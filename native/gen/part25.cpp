#include "game.hpp"
// hull 7999
Value f69(Value p_6949) { 
(void)({ const Value t631 = p_6949; ({ const Value t632[] = {Value(function(w70, "", 2, {}, 2))}; invoke(t631, NM(21), SITE(534), t632, uint32_t(1)); }); });

return ({ Arr* t633 = array(2); spread(t633, f72(p_6949)); spread(t633, f72(({ const Value t635 = ({ Arr* t634 = array(1); spread(t634, p_6949); Value{t634}; }); invoke(t635, NM(187), SITE(535), nullptr, uint32_t(0)); }))); Value{t633}; });
}
// half5 8001
Value f72(Value l_6957) { 
Value r_6958 = Value(array());
for (Walk t646(l_6957); t646.next();) { Value q2_6959 = t646.now();
{
while ((less(lengthOf(r_6958, SITE(536)), Value(1.0), 1) && (({ Value t647 = element(r_6958, (num(lengthOf(r_6958, SITE(537))) - 2.0)); f71(t647, element(r_6958, (num(lengthOf(r_6958, SITE(538))) - 1.0)), q2_6959); }) <= 0.0))) {
(void)({ const Value t648 = r_6958; invoke(t648, NM(188), SITE(539), nullptr, uint32_t(0)); });
}
(void)({ const Value t649 = r_6958; ({ const Value t650[] = {q2_6959}; invoke(t649, NM(5), SITE(540), t650, uint32_t(1)); }); });
}
}
(void)({ const Value t651 = r_6958; invoke(t651, NM(188), SITE(541), nullptr, uint32_t(0)); });
return r_6958;
}
// function 9956
Value w161(const Call& c) { (void)c;     Value R3_7840 = c[0]; 
return Value((truthy(get(R3_7840, NM(17), SITE(1473))) ? 1.0 : 0.0));
}
// at14 11973
Value w213(const Call& c) { (void)c;   const Value a2_8243 = c.fn->held_()[0]; const double d_8199 = num(c.fn->held_()[1]); const Value m3_8195 = c.fn->held_()[2];  Value q2_8247 = c[0]; Value h4_8248 = c[1]; 
return listed({({ Value t3110 = element(a2_8243, 0.0); add(t3110, Value(((d_8199 * num(q2_8247)) * num(m3_8195)))); }), Value(({ Value t3111 = element(a2_8243, 1.0); (num(t3111) - (num(h4_8248) * num(m3_8195))); }))});
}
// man4 12972
Value f228(double x_8385, double q2_8386, double up6_8387, Value P14_8350, Value a2_8351, Value b_8352, Value seed2_8356, Value K_8349, Value L2_8358, double on13_8360) { Globals& G = *now_; if (missing(up6_8387)) up6_8387 = 0.5; 
double t_8388 = (1.6 + (0.16 * num(f223(q2_8386, 3.0, seed2_8356)))); double y_8389 = (-0.35);
(void)({ Value t3426; t3426 = ({ const Value t3427 = P14_8350; const Value t3428 = get(t3427, NM(215), SITE(2192)); if (t3428.none()) goto L3425; ({ const Value t3429[] = {add(a2_8351, Value(x_8385)), add(add(b_8352, Value(y_8389)), Value(t_8388)), Value(0.125), f224(G.SKIN2_448, up6_8387, K_8349, L2_8358, on13_8360), Value(false)}; call(t3428, t3427, t3429, uint32_t(5)); }); }); L3425: t3426; });
if (!truthy(get(P14_8350, NM(215), SITE(2193)))) {
(void)f227((x_8385 - 0.11), ((y_8389 + t_8388) - 0.12), Value(0.22), 0.24, G.SKIN2_448, up6_8387, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
}
(void)f227((x_8385 - 0.22), (y_8389 + 0.72), Value(0.44), (t_8388 - 0.88), ({ Value t3430 = G.CLOTH_444; element(t3430, double(i32((num(f223(q2_8386, 4.0, seed2_8356)) * 6.0)) | i32(0.0))); }), up6_8387, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
(void)f227((x_8385 - 0.16), Jmax(0.0, y_8389), Value(0.32), (0.72 - Jmax(0.0, (-y_8389))), G.DARK2_447, up6_8387, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
return undefined;
}
// r 14879
Value w247(const Call& c) { Globals& G = *now_; (void)c;   const Value o_8509 = c.fn->held_()[0];  Value n3_8541 = c[0]; 
return ({ const Value t3855[] = {get(o_8509, NM(86), SITE(2452)), n3_8541}; call(G.hash_29, undefined, t3855, uint32_t(2)); });
}
// function 14959
Value w252(const Call& c) { (void)c;   const double a2_8570 = num(c.fn->held_()[0]); const double g0_8520 = num(c.fn->held_()[1]); Box* f3_8569 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_8521 = num(c.fn->held_()[3]);  Value e_8571 = c[0]; 
return listed({listed({Value(((a2_8570 + 0.1) + (num(e_8571) * 0.457))), Value(((g0_8520 + ((num(f3_8569->v) - 1.0) * f0_8521)) + 0.2))}), listed({Value(((a2_8570 + 0.1) + (num(e_8571) * 0.457))), Value(((g0_8520 + ((num(f3_8569->v) - 1.0) * f0_8521)) + 1.15))})});
}
// function 15064
Value w261(const Call& c) { Globals& G = *now_; (void)c;   const double here3_8642 = num(c.fn->held_()[0]); const double w_8638 = num(c.fn->held_()[1]);  Value q2_8646 = c[0]; 
return ({ const Value t3984 = ({ const bool t3981 = equal(get(q2_8646, NM(9), SITE(2522)), TX(165)); !t3981 ? Value(t3981) : ({ Value t3980 = G.ROOM4_419; element(t3980, get(q2_8646, NM(149), SITE(2523))); }); }); !truthy(t3984) ? t3984 : Value(({ double t3983 = std::fabs(((here3_8642 + (w_8638 / 2.0)) - num(get(q2_8646, NM(64), SITE(2524))))); less(Value(t3983), add(({ Value t3982 = G.ROOM4_419; element(t3982, get(q2_8646, NM(149), SITE(2525))); }), Value((w_8638 / 2.0))), 0); })); });
}
// name 17152
Value w296(const Call& c) { (void)c;   const Value r_8728 = c.fn->held_()[0]; const Value c2_8726 = c.fn->held_()[1]; Box* NAMES13_8663 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f330(r_8728, get(c2_8726, NM(68), SITE(2904)), NAMES13_8663);
}
// tops2 17346
Value f375(Value a2_9166, Value b_9167, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
Value out8_9168 = Value(array());
Value c2_9169 = f368(a2_9166, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694);
{ double n3_9170 = 0.0;
for (; truthy(({ const bool t4910 = (n3_9170 < 9.0); !t4910 ? Value(t4910) : c2_9169; })); (n3_9170 = (n3_9170 + 1.0))) {
{
Value l_9171 = get(c2_9169, NM(443), SITE(3148));
{ double i_9172 = 0.0;
for (; ({ double t4912 = i_9172; less(Value(t4912), lengthOf(l_9171, SITE(3149)), 0); }); (i_9172 = (i_9172 + 1.0))) {
{
Value x02_9173 = ({ Value t4913 = get(c2_9169, NM(78), SITE(3150)); add(t4913, get(element(l_9171, i_9172), NM(0), SITE(3151))); }); Value x12_9174 = (({ double t4915 = (i_9172 + 1.0); less(Value(t4915), lengthOf(l_9171, SITE(3155)), 0); }) ? ({ Value t4914 = get(c2_9169, NM(78), SITE(3152)); add(t4914, get(element(l_9171, (i_9172 + 1.0)), NM(0), SITE(3153))); }) : get(c2_9169, NM(65), SITE(3154)));
if ((less(x12_9174, a2_9166, 2) || less(x02_9173, b_9167, 3))) {
continue;
}
Value made5_9175 = ({ const Value t4916 = get(element(l_9171, i_9172), NM(20), SITE(3156)); truthy(t4916) ? t4916 : (equal(get(element(l_9171, i_9172), NM(18), SITE(3157)), TX(187)) ? TX(187) : TX(6)); }); Value q2_9176 = ({ const Value t4917 = out8_9168; ({ const Value t4918[] = {Value((-1.0))}; invoke(t4917, NM(6), SITE(3158), t4918, uint32_t(1)); }); });
if (truthy(({ const Value t4920 = ({ const Value t4919 = q2_9176; !truthy(t4919) ? t4919 : Value(equal(get(q2_9176, NM(20), SITE(3159)), made5_9175)); }); !truthy(t4920) ? t4920 : Value(!equal(made5_9175, TX(9))); }))) {
(void)({ const Value t4921 = x12_9174; set(q2_9176, NM(76), t4921, SITE(3160)); t4921; });
} else {
(void)({ const Value t4922 = out8_9168; ({ const Value t4923[] = {made(SHAPE(62), {x02_9173, x12_9174, made5_9175, get(element(l_9171, i_9172), NM(18), SITE(3161)), get(element(l_9171, i_9172), NM(19), SITE(3162))})}; invoke(t4922, NM(5), SITE(3163), t4923, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_9169, NM(65), SITE(3164)), b_9167, 3)) {
break;
}
(void)(c2_9169 = f368(add(get(c2_9169, NM(65), SITE(3165)), Value(1.0)), here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694));
}
} }
return out8_9168;
}
Value w375(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f375(c[0], c[1], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// sky2 17405
Value f384(Value s2_9211, Value t_9212, Box* seed2_8658, Box* of2_8712, Box* day0_8666, Box* blend3_8702, Box* REG_8661, Box* find2_8698, Box* EDGE6_8701, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
Value q2_9213 = ({ double t4976 = ({ double t4975 = (num(({ const Value t4971[] = {seed2_8658->v, Value(71.0), Value((({ double t4972 = (num(s2_9211) / 52000.0); (t4972 + (num(t_9212) * 0.21)); }) + 500.0))}; call(G.noise_30, undefined, t4971, uint32_t(3)); })) * 0.72); (t4975 + (num(({ const Value t4973[] = {seed2_8658->v, Value(72.0), Value((({ double t4974 = (num(s2_9211) / 17000.0); (t4974 - (num(t_9212) * 0.33)); }) + 900.0))}; call(G.noise_30, undefined, t4973, uint32_t(3)); })) * 0.28)); }); add(Value(t4976), f383(s2_9211, Value(function(w385, "", 1, {Value(reinterpret_cast<uint64_t>(day0_8666), 0), t_9212}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); });
return made(SHAPE(64), {({ const Value t4977[] = {q2_9213, Value((-0.35)), Value(0.45)}; call(G.ease_28, undefined, t4977, uint32_t(3)); }), ({ const Value t4978[] = {q2_9213, Value(0.42), Value(0.72)}; call(G.ease_28, undefined, t4978, uint32_t(3)); }), ({ const Value t4979[] = {q2_9213, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t4979, uint32_t(3)); }), ({ double t4985 = ({ Value t4984 = ({ const Value t4980[] = {Value(({ Value t4983 = ({ const Value t4981[] = {seed2_8658->v, Value(73.0), Value(({ double t4982 = (num(s2_9211) / 38000.0); (t4982 + (num(t_9212) * 0.11)); }))}; call(G.noise_30, undefined, t4981, uint32_t(3)); }); (num(t4983) - (0.25 * num(q2_9213))); })), Value(0.25), Value(0.85)}; call(G.ease_28, undefined, t4980, uint32_t(3)); }); (num(t4984) * (1.0 - num(f383(s2_9211, Value(function(w386, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)))); }); add(Value(t4985), f383(s2_9211, Value(function(w387, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); })});
}
Value w384(const Call& c) { (void)c; Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of2_8712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_8666 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend3_8702 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f384(c[0], c[1], seed2_8658, of2_8712, day0_8666, blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694)); }
// massif 21938
Value f474(Value K_9845, double n3_9846, Value z_9847, Value row7_9848, double i0_9849, double N8_9850, Value x02_9851, double SP_9852, Value Y_9853, Value bot_9854) { Globals& G = *now_; 
const Value t6350 = K_9845; needObject(t6350); Value c2_9855 = get(t6350, NM(110), SITE(4320)); Value css11_9856 = get(t6350, NM(198), SITE(4321)); Value mixc14_9857 = get(t6350, NM(199), SITE(4322)); Value L2_9858 = get(t6350, NM(154), SITE(4323)); Value world_9859 = get(t6350, NM(101), SITE(4324)); Value M7_9860 = get(get(world_9859, NM(63), SITE(4325)), NM(585), SITE(4326)); Value R3_9861 = get(row7_9848, NM(69), SITE(4327)); double g_9862 = ({ double t6352 = ({ Value t6351 = get(R3_9861, NM(201), SITE(4328)); (num(t6351) * num(get(K_9845, NM(166), SITE(4329)))); }); (t6352 / num(add(z_9847, get(K_9845, NM(257), SITE(4330))))); }); Value sd_9863 = get(world_9859, NM(86), SITE(4331)); Value air_9866 = ({ const Value t6353[] = {Value(({ double t6361 = (num(({ const Value t6354 = K_9845; ({ const Value t6355[] = {Value(({ double t6358 = (num(z_9847) * num(({ const Value t6356 = get(M7_9860, NM(161), SITE(4332)); truthy(t6356) ? t6356 : Value(0.5); }))); (t6358 * (1.0 - (0.55 * num(({ const Value t6357[] = {get(get(K_9845, NM(102), SITE(4333)), NM(344), SITE(4334)), Value(1100.0), Value(2100.0)}; call(G.ease_28, undefined, t6357, uint32_t(3)); }))))); }))}; invoke(t6354, NM(264), SITE(4335), t6355, uint32_t(1)); }); })) * 0.9); (t6361 + ({ double t6360 = (0.08 + (0.1 * num(get(L2_9858, NM(231), SITE(4336))))); (t6360 * num(({ const Value t6359[] = {z_9847, Value(1000.0), Value(20000.0)}; call(G.ease_28, undefined, t6359, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t6353, uint32_t(1)); });
Value snow2_9869 = get(K_9845, NM(209), SITE(4337)); double cap3_9870 = Jmin(num(snow2_9869), num(({ const Value t6362 = get(get(world_9859, NM(63), SITE(4338)), NM(589), SITE(4339)); truthy(t6362) ? t6362 : Value(9000000000.0); }))); Value rockc_9871 = (truthy(get(M7_9860, NM(315), SITE(4342))) ? ({ const Value t6363 = M7_9860; ({ const Value t6364[] = {({ const Value t6365[] = {sd_9863, Value(1300.0), Value(std::floor((num(get(K_9845, NM(64), SITE(4340))) / 30000.0)))}; call(G.hash_29, undefined, t6365, uint32_t(3)); })}; invoke(t6363, NM(315), SITE(4341), t6364, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_9872 = ({ const Value t6366[] = {({ const Value t6367[] = {get(L2_9858, NM(63), SITE(4343)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t6368 = (0.22 + (0.16 * num(get(L2_9858, NM(299), SITE(4344))))); (t6368 + (0.62 * num(get(L2_9858, NM(231), SITE(4345))))); }))}; call(mixc14_9857, undefined, t6367, uint32_t(3)); }), get(L2_9858, NM(312), SITE(4346)), Value((num(air_9866) * 0.8))}; call(mixc14_9857, undefined, t6366, uint32_t(3)); }); double low9_9873 = (num(get(get(get(K_9845, NM(295), SITE(4347)), NM(230), SITE(4348)), NM(298), SITE(4349))) / 0.01745); double glow3_9874 = ({ Value t6378 = get(L2_9858, NM(590), SITE(4350)); (num(t6378) * num(({ const Value t6369[] = {Value(0.64), Value(1.0), ({ const Value t6370[] = {Value(std::fabs(({ double t6377 = std::sin((({ Value t6373 = get(get(get(K_9845, NM(295), SITE(4351)), NM(230), SITE(4352)), NM(301), SITE(4353)); (num(t6373) - num(({ const Value t6371 = world_9859; ({ const Value t6372[] = {get(K_9845, NM(64), SITE(4354))}; invoke(t6371, NM(390), SITE(4355), t6372, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t6377, std::cos((({ Value t6376 = get(get(get(K_9845, NM(295), SITE(4356)), NM(230), SITE(4357)), NM(301), SITE(4358)); (num(t6376) - num(({ const Value t6374 = world_9859; ({ const Value t6375[] = {get(K_9845, NM(64), SITE(4359))}; invoke(t6374, NM(390), SITE(4360), t6375, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_28, undefined, t6370, uint32_t(3)); })}; call(G.mix_26, undefined, t6369, uint32_t(3)); }))); }); double rimG_9875 = (num(get(L2_9858, NM(590), SITE(4361))) - glow3_9874); Value fire4_9876 = get(L2_9858, NM(591), SITE(4362)); Value line8_9877 = ({ const Value t6379[] = {Value((num(get(M7_9860, NM(229), SITE(4363))) - 900.0)), add(get(R3_9861, NM(407), SITE(4364)), Value(250.0)), ({ const Value t6380[] = {Value((-low9_9873)), Value((-4.5)), Value(4.4)}; call(G.ease_28, undefined, t6380, uint32_t(3)); })}; call(G.mix_26, undefined, t6379, uint32_t(3)); });
(void)f478(c2_9855, Y_9853, N8_9850, bot_9854, x02_9851, SP_9852);
(void)({ const Value t6382 = ({ const Value t6381[] = {f477(rockc_9871, mixc14_9857, L2_9858, air_9866)}; call(css11_9856, undefined, t6381, uint32_t(1)); }); set(c2_9855, NM(49), t6382, SITE(4365)); t6382; });
(void)({ const Value t6383 = c2_9855; invoke(t6383, NM(143), SITE(4366), nullptr, uint32_t(0)); });

if (less(snow2_9869, Value(900.0), 1)) {
{
if (!equal(get(M7_9860, NM(592), SITE(4367)), Value(false))) {
(void)({ Value t6384 = add(get(M7_9860, NM(229), SITE(4368)), Value(420.0)); f480(t6384, 190.0, 1320.0, f477(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc14_9857, L2_9858, air_9866), MISSING, bot_9854, K_9845, c2_9855, N8_9850, i0_9849, sd_9863, n3_9846, Y_9853, SP_9852, css11_9856, g_9862, x02_9851); });
}
(void)({ Value t6386 = add(get(M7_9860, NM(229), SITE(4369)), Value(190.0)); f480(t6386, 170.0, 1350.0, f477(({ const Value t6385 = get(M7_9860, NM(593), SITE(4370)); truthy(t6385) ? t6385 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc14_9857, L2_9858, air_9866), MISSING, bot_9854, K_9845, c2_9855, N8_9850, i0_9849, sd_9863, n3_9846, Y_9853, SP_9852, css11_9856, g_9862, x02_9851); });
}
}
if (less(get(R3_9861, NM(407), SITE(4371)), Value((cap3_9870 - 200.0)), 1)) {
{
(void)({ const Value t6387 = c2_9855; invoke(t6387, NM(141), SITE(4372), nullptr, uint32_t(0)); });
(void)({ const Value t6388 = c2_9855; ({ const Value t6389[] = {f476(0.0, x02_9851, SP_9852), element(Y_9853, 0.0)}; invoke(t6388, NM(148), SITE(4373), t6389, uint32_t(2)); }); });
{ double i_9915 = 1.0;
for (; (i_9915 < N8_9850); (i_9915 = (i_9915 + 1.0))) {
(void)({ const Value t6391 = c2_9855; ({ const Value t6392[] = {f476(i_9915, x02_9851, SP_9852), element(Y_9853, i_9915)}; invoke(t6391, NM(147), SITE(4374), t6392, uint32_t(2)); }); });
} }
bool deep4_9914 = less(snow2_9869, Value(1700.0), 0);
{ double i_9916 = (N8_9850 - 1.0);
for (; (i_9916 >= 0.0); (i_9916 = (i_9916 - 1.0))) {
{
double j_9917 = (i0_9849 + i_9916); double l_9918 = f475(Value(({ double t6396 = (cap3_9870 + (170.0 * num(({ const Value t6394[] = {sd_9863, Value((1380.0 + n3_9846)), Value((j_9917 / 5.1))}; call(G.noise_30, undefined, t6394, uint32_t(3)); })))); (t6396 + ((num(({ const Value t6395[] = {sd_9863, Value((1400.0 + n3_9846)), Value(j_9917)}; call(G.hash_29, undefined, t6395, uint32_t(3)); })) - 0.55) * (deep4_9914 ? 160.0 : 420.0))); })), K_9845, g_9862);
(void)({ const Value t6397 = c2_9855; ({ const Value t6398[] = {f476(i_9916, x02_9851, SP_9852), Value(({ Value t6399 = element(Y_9853, i_9916); Jmax(num(t6399), (deep4_9914 ? l_9918 : Jmin(l_9918, num(add(element(Y_9853, i_9916), Value(30.0)))))); }))}; invoke(t6397, NM(147), SITE(4375), t6398, uint32_t(2)); }); });
}
} }
(void)({ const Value t6400 = c2_9855; invoke(t6400, NM(146), SITE(4376), nullptr, uint32_t(0)); });
(void)({ const Value t6407 = ({ const Value t6401[] = {({ const Value t6402[] = {({ const Value t6403[] = {white2_9872, ({ const Value t6404[] = {({ const Value t6405 = L2_9858; ({ const Value t6406[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t6405, NM(289), SITE(4377), t6406, uint32_t(1)); }); }), get(L2_9858, NM(312), SITE(4378)), air_9866}; call(mixc14_9857, undefined, t6404, uint32_t(3)); }), Value((0.5 * num(get(L2_9858, NM(594), SITE(4379)))))}; call(mixc14_9857, undefined, t6403, uint32_t(3)); }), get(L2_9858, NM(246), SITE(4380)), Value((0.2 * num(get(L2_9858, NM(594), SITE(4381)))))}; call(mixc14_9857, undefined, t6402, uint32_t(3)); }), Value(0.96)}; call(css11_9856, undefined, t6401, uint32_t(2)); }); set(c2_9855, NM(49), t6407, SITE(4382)); t6407; });
(void)({ const Value t6408 = c2_9855; invoke(t6408, NM(143), SITE(4383), nullptr, uint32_t(0)); });
if ((glow3_9874 > 0.002)) {
{
(void)({ const Value t6409 = f479(((0.8 * glow3_9874) * (1.0 - (0.45 * num(air_9866)))), undefined, fire4_9876, line8_9877, c2_9855, css11_9856, K_9845, g_9862); set(c2_9855, NM(49), t6409, SITE(4384)); t6409; });
(void)({ const Value t6410 = c2_9855; invoke(t6410, NM(143), SITE(4385), nullptr, uint32_t(0)); });
}
}
if ((rimG_9875 > 0.01)) {
{
Value q2_9919 = ({ const Value t6411 = c2_9855; ({ const Value t6412[] = {get(get(K_9845, NM(212), SITE(4386)), NM(0), SITE(4387)), Value(0.0), get(K_9845, NM(272), SITE(4388)), Value(0.0)}; invoke(t6411, NM(233), SITE(4389), t6412, uint32_t(4)); }); }); Value col_9920 = ({ const Value t6413[] = {({ const Value t6414 = L2_9858; ({ const Value t6415[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t6414, NM(289), SITE(4390), t6415, uint32_t(1)); }); }), get(L2_9858, NM(312), SITE(4391)), Value((0.25 + (0.5 * num(air_9866))))}; call(mixc14_9857, undefined, t6413, uint32_t(3)); });
{ double i_9921 = 0.0;
for (; (i_9921 <= 8.0); (i_9921 = (i_9921 + 1.0))) {
{
double d2_9922 = (({ double t6420 = ({ Value t6418 = ({ const Value t6417[] = {get(get(K_9845, NM(212), SITE(4392)), NM(0), SITE(4393)), get(K_9845, NM(272), SITE(4394)), Value((i_9921 / 8.0))}; call(G.mix_26, undefined, t6417, uint32_t(3)); }); (num(t6418) - num(get(K_9845, NM(595), SITE(4395)))); }); (t6420 / ({ Value t6419 = get(K_9845, NM(272), SITE(4396)); (num(t6419) - num(get(get(K_9845, NM(212), SITE(4397)), NM(0), SITE(4398)))); })); }) / 0.26);
(void)({ const Value t6421 = q2_9919; ({ const Value t6422[] = {Value((i_9921 / 8.0)), ({ const Value t6423[] = {col_9920, Value((Jmin(0.62, (1.9 * rimG_9875)) * std::exp(((-d2_9922) * d2_9922))))}; call(css11_9856, undefined, t6423, uint32_t(2)); })}; invoke(t6421, NM(234), SITE(4399), t6422, uint32_t(2)); }); });
}
} }
(void)({ const Value t6424 = q2_9919; set(c2_9855, NM(49), t6424, SITE(4400)); t6424; });
(void)({ const Value t6425 = c2_9855; invoke(t6425, NM(143), SITE(4401), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow3_9874 > 0.002)) {
{
(void)f478(c2_9855, Y_9853, N8_9850, bot_9854, x02_9851, SP_9852);
(void)({ const Value t6426 = f479(((glow3_9874 * 0.27) * (1.0 - (0.5 * num(air_9866)))), undefined, fire4_9876, line8_9877, c2_9855, css11_9856, K_9845, g_9862); set(c2_9855, NM(49), t6426, SITE(4402)); t6426; });
(void)({ const Value t6427 = c2_9855; invoke(t6427, NM(143), SITE(4403), nullptr, uint32_t(0)); });
}
}
double d_9880 = ({ Value t6430 = get(get(get(K_9845, NM(295), SITE(4404)), NM(230), SITE(4405)), NM(301), SITE(4406)); (num(t6430) - (num(({ const Value t6428 = world_9859; ({ const Value t6429[] = {get(K_9845, NM(64), SITE(4407))}; invoke(t6428, NM(390), SITE(4408), t6429, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_9881 = ((std::sin(d_9880) >= 0.0) ? (-1.0) : 1.0); double hard_9882 = ({ double t6432 = ({ double t6431 = (0.22 + ((0.78 * num(get(L2_9858, NM(230), SITE(4409)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_9880)))))); (t6431 * (0.25 + (0.75 * num(get(L2_9858, NM(231), SITE(4410)))))); }); Jmax(t6432, (0.95 * num(get(L2_9858, NM(590), SITE(4411))))); }); Value dark4_9883 = ({ const Value t6433[] = {({ const Value t6434[] = {get(L2_9858, NM(63), SITE(4412)), get(L2_9858, NM(38), SITE(4413)), Value(0.35)}; call(mixc14_9857, undefined, t6434, uint32_t(3)); }), get(L2_9858, NM(312), SITE(4414)), air_9866}; call(mixc14_9857, undefined, t6433, uint32_t(3)); }); Value S110_9884 = Value(array()); Value G15_9885 = get(R3_9861, NM(275), SITE(4415)); double a2_9886 = (std::floor(((i0_9849 * num(get(row7_9848, NM(202), SITE(4416)))) / num(G15_9885))) - 1.0); double b_9887 = (std::ceil((((i0_9849 + N8_9850) * num(get(row7_9848, NM(202), SITE(4417)))) / num(G15_9885))) + 1.0);
(void)({ const Value t6435 = c2_9855; invoke(t6435, NM(141), SITE(4418), nullptr, uint32_t(0)); });
{ double e_9923 = a2_9886;
for (; (e_9923 <= b_9887); (e_9923 = (e_9923 + 1.0))) {
{
Value p_9924 = ({ const Value t6437 = row7_9848; ({ const Value t6438[] = {Value(e_9923)}; invoke(t6437, NM(399), SITE(4419), t6438, uint32_t(1)); }); }); double j_9925 = (Jround(({ Value t6439 = get(p_9924, NM(90), SITE(4420)); (num(t6439) / num(get(row7_9848, NM(202), SITE(4421)))); })) - i0_9849);
if (((j_9925 < 1.0) || (j_9925 > (N8_9850 - 2.0)))) {
{
if (((j_9925 < (-14.0)) || (j_9925 > (N8_9850 + 14.0)))) {
continue;
}
}
}
Value px3_9926 = f476(j_9925, x02_9851, SP_9852); double py2_9927 = ({ Value t6443 = get(K_9845, NM(587), SITE(4422)); (num(t6443) - (({ Value t6442 = ({ const Value t6440 = row7_9848; ({ const Value t6441[] = {Value((i0_9849 + j_9925))}; invoke(t6440, NM(6), SITE(4423), t6441, uint32_t(1)); }); }); (num(t6442) - num(get(K_9845, NM(588), SITE(4424)))); }) * g_9862)); }); double len_9928 = Jmax(9.0, ({ double t6445 = ((({ Value t6444 = get(p_9924, NM(167), SITE(4425)); (num(t6444) - num(get(R3_9861, NM(173), SITE(4426)))); }) * g_9862) * 0.8); Jmin(t6445, (num(bot_9854) - py2_9927)); })); double w_9929 = (({ Value t6446 = ((side7_9881 < 0.0) ? get(p_9924, NM(168), SITE(4427)) : get(p_9924, NM(108), SITE(4428))); (num(t6446) / num(get(row7_9848, NM(202), SITE(4429)))); }) * SP_9852);
double end_9930 = 1.0;
double reach6_9931 = Jmax(2.0, Jround(((w_9929 * 0.62) / SP_9852)));
(void)({ const Value t6447 = c2_9855; ({ const Value t6448[] = {px3_9926, Value(py2_9927)}; invoke(t6447, NM(148), SITE(4430), t6448, uint32_t(2)); }); });
while (((end_9930 < reach6_9931) && ({ double t6449 = f481((end_9930 + 1.0), K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862); (t6449 >= (f481(end_9930, K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862) - 1.2)); }))) {
{
(void)({ const Value t6450 = c2_9855; ({ const Value t6451[] = {add(px3_9926, Value(((side7_9881 * end_9930) * SP_9852))), Value(f481(end_9930, K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862))}; invoke(t6450, NM(147), SITE(4431), t6451, uint32_t(2)); }); });
(end_9930 = (end_9930 + 1.0));
}
}
(void)({ const Value t6452 = c2_9855; ({ const Value t6453[] = {add(px3_9926, Value(((side7_9881 * end_9930) * SP_9852))), Value(f481(end_9930, K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862))}; invoke(t6452, NM(147), SITE(4432), t6453, uint32_t(2)); }); });
(void)({ const Value t6454 = c2_9855; ({ const Value t6455[] = {add(px3_9926, Value((((side7_9881 * end_9930) * SP_9852) * 0.86))), Value((f481(end_9930, K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862) + (len_9928 * 0.34)))}; invoke(t6454, NM(147), SITE(4433), t6455, uint32_t(2)); }); });
double lean5_9933 = (((num(({ const Value t6456[] = {sd_9863, Value((1420.0 + n3_9846)), Value(e_9923)}; call(G.hash_29, undefined, t6456, uint32_t(3)); })) - 0.5) * w_9929) * 0.34);
{ double q2_9935 = 5.0;
for (; (q2_9935 >= 1.0); (q2_9935 = (q2_9935 - 1.0))) {
{
double u_9936 = (q2_9935 / 5.0);
(void)({ const Value t6458 = c2_9855; ({ const Value t6459[] = {add(({ Value t6460 = add(px3_9926, Value((lean5_9933 * u_9936))); add(t6460, Value((((side7_9881 * (truthy(double(i32(q2_9935) & i32(1.0))) ? 0.05 : (-0.03))) * w_9929) * (1.2 - u_9936)))); }), Value((((side7_9881 * w_9929) * 0.1) * u_9936))), Value((py2_9927 + ((len_9928 * u_9936) * (0.93 + (0.1 * num(({ const Value t6461[] = {sd_9863, Value((1430.0 + q2_9935)), Value(e_9923)}; call(G.hash_29, undefined, t6461, uint32_t(3)); })))))))}; invoke(t6458, NM(147), SITE(4434), t6459, uint32_t(2)); }); });
}
} }
(void)({ const Value t6462 = c2_9855; invoke(t6462, NM(146), SITE(4435), nullptr, uint32_t(0)); });
(void)({ const Value t6463 = S110_9884; ({ const Value t6464[] = {px3_9926, Value(py2_9927), Value(len_9928), Value(w_9929), Value(lean5_9933), Value(e_9923), Value(f481(2.0, K_9845, row7_9848, i0_9849, j_9925, side7_9881, g_9862))}; invoke(t6463, NM(5), SITE(4436), t6464, uint32_t(7)); }); });
}
} }
(void)({ const Value t6466 = ({ const Value t6465[] = {dark4_9883, Value((0.62 * hard_9882))}; call(css11_9856, undefined, t6465, uint32_t(2)); }); set(c2_9855, NM(49), t6466, SITE(4437)); t6466; });
(void)({ const Value t6467 = c2_9855; invoke(t6467, NM(143), SITE(4438), nullptr, uint32_t(0)); });
if (less(z_9847, Value(20000.0), 0)) {
{
(void)({ const Value t6468 = c2_9855; invoke(t6468, NM(141), SITE(4439), nullptr, uint32_t(0)); });
{ double i_9937 = 0.0;
for (; ({ double t6470 = i_9937; less(Value(t6470), lengthOf(S110_9884, SITE(4440)), 0); }); (void)(i_9937 = (i_9937 + 7.0))) {
{
const Value t6473 = listOf(({ const Value t6471 = S110_9884; ({ const Value t6472[] = {Value(i_9937), Value((i_9937 + 7.0))}; invoke(t6471, NM(197), SITE(4441), t6472, uint32_t(2)); }); })); Value px3_9938 = element(t6473, 0.0); Value py2_9939 = element(t6473, 1.0); Value len_9940 = element(t6473, 2.0); Value w_9941 = element(t6473, 3.0); Value lean5_9942 = element(t6473, 4.0); Value e_9943 = element(t6473, 5.0);
{ double q2_9944 = 0.0;
for (; (q2_9944 < 5.0); (q2_9944 = (q2_9944 + 1.0))) {
{
Value r_9945 = ({ const Value t6475[] = {sd_9863, Value((1440.0 + q2_9944)), e_9943, Value(n3_9846)}; call(G.hash_29, undefined, t6475, uint32_t(4)); }); double o_9946 = ({ double t6476 = (((q2_9944 - 2.0) * num(w_9941)) * 0.17); (t6476 + (((num(r_9945) - 0.5) * num(w_9941)) * 0.08)); }); double k_9947 = Jround(((num(add(px3_9938, Value(o_9946))) - num(x02_9851)) / SP_9852));
if ((((k_9947 < 1.0) || (k_9947 > (N8_9850 - 2.0))) || !truthy(q2_9944))) {
continue;
}
double Y02_9948 = ({ double t6477 = (Jmax(num(element(Y_9853, k_9947)), num(py2_9939)) + 1.0); (t6477 + (3.0 * num(r_9945))); }); double l_9949 = (num(len_9940) * (0.22 + (0.3 * num(r_9945)))); double s1_9950 = ((Jsign((o_9946 + 0.01)) * 0.16) * l_9949);
(void)({ const Value t6478 = c2_9855; ({ const Value t6479[] = {add(px3_9938, Value(o_9946)), Value(Y02_9948)}; invoke(t6478, NM(148), SITE(4442), t6479, uint32_t(2)); }); });
(void)({ const Value t6480 = c2_9855; ({ const Value t6481[] = {add(add(add(px3_9938, Value(o_9946)), Value(s1_9950)), Value(((l_9949 * 0.1) * side7_9881))), Value((Y02_9948 + (l_9949 * 0.55)))}; invoke(t6480, NM(147), SITE(4443), t6481, uint32_t(2)); }); });
(void)({ const Value t6482 = c2_9855; ({ const Value t6483[] = {add(add(px3_9938, Value(o_9946)), Value((s1_9950 * 1.6))), Value((Y02_9948 + l_9949))}; invoke(t6482, NM(147), SITE(4444), t6483, uint32_t(2)); }); });
(void)({ const Value t6484 = c2_9855; ({ const Value t6485[] = {add(add(add(px3_9938, Value(o_9946)), Value((s1_9950 * 1.1))), Value(((side7_9881 * l_9949) * 0.3))), Value((Y02_9948 + (l_9949 * 0.62)))}; invoke(t6484, NM(147), SITE(4445), t6485, uint32_t(2)); }); });
(void)({ const Value t6486 = c2_9855; invoke(t6486, NM(146), SITE(4446), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6488 = ({ const Value t6487[] = {dark4_9883, Value((0.42 * hard_9882))}; call(css11_9856, undefined, t6487, uint32_t(2)); }); set(c2_9855, NM(49), t6488, SITE(4447)); t6488; });
(void)({ const Value t6489 = c2_9855; invoke(t6489, NM(143), SITE(4448), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_9869, Value(2400.0), 0) && less(z_9847, Value(20000.0), 0))) {
{
(void)({ const Value t6490 = c2_9855; invoke(t6490, NM(141), SITE(4449), nullptr, uint32_t(0)); });
{ double i_9951 = 0.0;
for (; ({ double t6492 = i_9951; less(Value(t6492), lengthOf(S110_9884, SITE(4450)), 0); }); (void)(i_9951 = (i_9951 + 7.0))) {
{
const Value t6495 = listOf(({ const Value t6493 = S110_9884; ({ const Value t6494[] = {Value(i_9951), Value((i_9951 + 7.0))}; invoke(t6493, NM(197), SITE(4451), t6494, uint32_t(2)); }); })); Value px3_9952 = element(t6495, 0.0); Value py2_9953 = element(t6495, 1.0); Value len_9954 = element(t6495, 2.0); Value w_9955 = element(t6495, 3.0); Value e_9956 = element(t6495, 5.0);
{ double q2_9957 = 0.0;
for (; (q2_9957 < 7.0); (q2_9957 = (q2_9957 + 1.0))) {
{
Value r_9958 = ({ const Value t6497[] = {sd_9863, Value((1460.0 + q2_9957)), e_9956, Value(n3_9846)}; call(G.hash_29, undefined, t6497, uint32_t(4)); }); double o_9959 = ({ double t6498 = ((((num(r_9958) - 0.42) * num(w_9955)) * 0.5) * side7_9881); (t6498 + (((q2_9957 - 3.0) * num(w_9955)) * 0.1)); }); double k_9960 = Jround(((num(add(px3_9952, Value(o_9959))) - num(x02_9851)) / SP_9852));
if (((k_9960 < 1.0) || (k_9960 > (N8_9850 - 2.0)))) {
continue;
}
Value h22_9961 = ({ const Value t6499[] = {sd_9863, Value((1470.0 + q2_9957)), e_9956, Value(n3_9846)}; call(G.hash_29, undefined, t6499, uint32_t(4)); }); double Y02_9962 = ({ double t6500 = Jmax(num(element(Y_9853, k_9960)), num(py2_9953)); (t6500 + (num(len_9954) * (0.05 + (0.3 * num(h22_9961))))); }); double l_9963 = (num(len_9954) * (0.16 + (0.26 * num(r_9958)))); double a3_9964 = (Jsign((o_9959 + 0.01)) * (0.25 + (0.5 * num(h22_9961)))); double b2_9965 = (0.8 + (1.5 * num(({ const Value t6501[] = {sd_9863, Value((1475.0 + q2_9957)), e_9956, Value(n3_9846)}; call(G.hash_29, undefined, t6501, uint32_t(4)); })))); Value x_9966 = add(px3_9952, Value(o_9959));
(void)({ const Value t6502 = c2_9855; ({ const Value t6503[] = {x_9966, Value(Y02_9962)}; invoke(t6502, NM(148), SITE(4452), t6503, uint32_t(2)); }); });
(void)({ const Value t6504 = c2_9855; ({ const Value t6505[] = {add(add(x_9966, Value(((a3_9964 * l_9963) * 0.45))), Value(b2_9965)), Value((Y02_9962 + (l_9963 * 0.4)))}; invoke(t6504, NM(147), SITE(4453), t6505, uint32_t(2)); }); });
(void)({ const Value t6506 = c2_9855; ({ const Value t6507[] = {add(add(x_9966, Value(((a3_9964 * l_9963) * 0.5))), Value((b2_9965 * 0.3))), Value((Y02_9962 + (l_9963 * 0.62)))}; invoke(t6506, NM(147), SITE(4454), t6507, uint32_t(2)); }); });
(void)({ const Value t6508 = c2_9855; ({ const Value t6509[] = {add(add(x_9966, Value(((a3_9964 * l_9963) * 0.95))), Value((b2_9965 * 0.6))), Value((Y02_9962 + l_9963))}; invoke(t6508, NM(147), SITE(4455), t6509, uint32_t(2)); }); });
(void)({ const Value t6510 = c2_9855; ({ const Value t6511[] = {Value((num(add(x_9966, Value(((a3_9964 * l_9963) * 0.42)))) - (b2_9965 * 0.5))), Value((Y02_9962 + (l_9963 * 0.72)))}; invoke(t6510, NM(147), SITE(4456), t6511, uint32_t(2)); }); });
(void)({ const Value t6512 = c2_9855; ({ const Value t6513[] = {Value((num(add(x_9966, Value(((a3_9964 * l_9963) * 0.2)))) - (b2_9965 * 0.4))), Value((Y02_9962 + (l_9963 * 0.35)))}; invoke(t6512, NM(147), SITE(4457), t6513, uint32_t(2)); }); });
(void)({ const Value t6514 = c2_9855; invoke(t6514, NM(146), SITE(4458), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6516 = ({ const Value t6515[] = {f477(rockc_9871, mixc14_9857, L2_9858, air_9866), Value(0.8)}; call(css11_9856, undefined, t6515, uint32_t(2)); }); set(c2_9855, NM(49), t6516, SITE(4459)); t6516; });
(void)({ const Value t6517 = c2_9855; invoke(t6517, NM(143), SITE(4460), nullptr, uint32_t(0)); });
}
}
if (less(z_9847, Value(12000.0), 0)) {
{
Value w_9967 = ({ const Value t6518 = get(M7_9860, NM(596), SITE(4461)); truthy(t6518) ? t6518 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t6520 = get(M7_9860, NM(229), SITE(4462)); f480(t6520, 150.0, 1500.0, f477((less(snow2_9869, Value(1500.0), 0) ? ({ const Value t6519[] = {w_9967, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc14_9857, undefined, t6519, uint32_t(3)); }) : w_9967), mixc14_9857, L2_9858, air_9866), 0.42, bot_9854, K_9845, c2_9855, N8_9850, i0_9849, sd_9863, n3_9846, Y_9853, SP_9852, css11_9856, g_9862, x02_9851); });
}
}
(void)({ const Value t6521 = c2_9855; invoke(t6521, NM(141), SITE(4463), nullptr, uint32_t(0)); });
(void)({ const Value t6522 = c2_9855; ({ const Value t6523[] = {f476(0.0, x02_9851, SP_9852), element(Y_9853, 0.0)}; invoke(t6522, NM(148), SITE(4464), t6523, uint32_t(2)); }); });
{ double i_9968 = 1.0;
for (; (i_9968 < N8_9850); (i_9968 = (i_9968 + 1.0))) {
(void)({ const Value t6525 = c2_9855; ({ const Value t6526[] = {f476(i_9968, x02_9851, SP_9852), element(Y_9853, i_9968)}; invoke(t6525, NM(147), SITE(4465), t6526, uint32_t(2)); }); });
} }
(void)({ const Value t6529 = ({ const Value t6527[] = {({ const Value t6528[] = {get(K_9845, NM(204), SITE(4466)), get(L2_9858, NM(312), SITE(4467)), Value(Jmin(0.9, num(add(air_9866, Value(0.08)))))}; call(mixc14_9857, undefined, t6528, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L2_9858, NM(189), SITE(4468))))))}; call(css11_9856, undefined, t6527, uint32_t(2)); }); set(c2_9855, NM(140), t6529, SITE(4469)); t6529; });
(void)({ const double t6530 = 0.8; set(c2_9855, NM(144), Value(t6530), SITE(4470)); t6530; });
(void)({ const Value t6531 = c2_9855; invoke(t6531, NM(145), SITE(4471), nullptr, uint32_t(0)); });
if (((rimG_9875 > 0.01) && less(get(R3_9861, NM(407), SITE(4472)), Value((cap3_9870 - 200.0)), 1))) {
{
Value q2_9969 = ({ const Value t6532 = c2_9855; ({ const Value t6533[] = {get(get(K_9845, NM(212), SITE(4473)), NM(0), SITE(4474)), Value(0.0), get(K_9845, NM(272), SITE(4475)), Value(0.0)}; invoke(t6532, NM(233), SITE(4476), t6533, uint32_t(4)); }); });
{ double i_9970 = 0.0;
for (; (i_9970 <= 6.0); (i_9970 = (i_9970 + 1.0))) {
{
double d2_9971 = (({ double t6538 = ({ Value t6536 = ({ const Value t6535[] = {get(get(K_9845, NM(212), SITE(4477)), NM(0), SITE(4478)), get(K_9845, NM(272), SITE(4479)), Value((i_9970 / 6.0))}; call(G.mix_26, undefined, t6535, uint32_t(3)); }); (num(t6536) - num(get(K_9845, NM(595), SITE(4480)))); }); (t6538 / ({ Value t6537 = get(K_9845, NM(272), SITE(4481)); (num(t6537) - num(get(get(K_9845, NM(212), SITE(4482)), NM(0), SITE(4483)))); })); }) / 0.38);
(void)({ const Value t6539 = q2_9969; ({ const Value t6540[] = {Value((i_9970 / 6.0)), ({ const Value t6541[] = {({ const Value t6542[] = {fire4_9876, get(L2_9858, NM(215), SITE(4484)), Value(0.6)}; call(mixc14_9857, undefined, t6542, uint32_t(3)); }), Value((((2.0 * rimG_9875) * (1.0 - (0.4 * num(air_9866)))) * (0.12 + (0.88 * std::exp(((-d2_9971) * d2_9971))))))}; call(css11_9856, undefined, t6541, uint32_t(2)); })}; invoke(t6539, NM(234), SITE(4485), t6540, uint32_t(2)); }); });
}
} }
(void)({ const Value t6543 = q2_9969; set(c2_9855, NM(140), t6543, SITE(4486)); t6543; });
(void)({ const double t6544 = 1.2; set(c2_9855, NM(144), Value(t6544), SITE(4487)); t6544; });
(void)({ const Value t6545 = c2_9855; invoke(t6545, NM(145), SITE(4488), nullptr, uint32_t(0)); });
}
}
{
double y02_9972 = Jmin(num(bot_9854), ({ double t6546 = f475(Value((num(get(M7_9860, NM(229), SITE(4489))) - 300.0)), K_9845, g_9862); Jmax(t6546, (num(get(K_9845, NM(587), SITE(4490))) - 14.0)); })); double y12_9973 = Jmax((y02_9972 + 10.0), num(add(get(K_9845, NM(587), SITE(4491)), Value(6.0)))); Value q2_9974 = ({ const Value t6547 = c2_9855; ({ const Value t6548[] = {Value(0.0), Value(y02_9972), Value(0.0), Value(y12_9973)}; invoke(t6547, NM(233), SITE(4492), t6548, uint32_t(4)); }); }); double a3_9975 = ({ Value t6551 = ({ const Value t6549[] = {Value(({ double t6550 = (0.1 + (0.5 * num(air_9866))); (t6550 + (0.4 * num(get(get(K_9845, NM(102), SITE(4493)), NM(343), SITE(4494))))); }))}; call(G.clamp_25, undefined, t6549, uint32_t(1)); }); (num(t6551) * (less(z_9847, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t6552 = q2_9974; ({ const Value t6553[] = {Value(0.0), ({ const Value t6554[] = {get(L2_9858, NM(312), SITE(4495)), Value(0.0)}; call(css11_9856, undefined, t6554, uint32_t(2)); })}; invoke(t6552, NM(234), SITE(4496), t6553, uint32_t(2)); }); });
(void)({ const Value t6555 = q2_9974; ({ const Value t6556[] = {Value(1.0), ({ const Value t6557[] = {get(L2_9858, NM(312), SITE(4497)), Value(a3_9975)}; call(css11_9856, undefined, t6557, uint32_t(2)); })}; invoke(t6555, NM(234), SITE(4498), t6556, uint32_t(2)); }); });
(void)f478(c2_9855, Y_9853, N8_9850, bot_9854, x02_9851, SP_9852);
(void)({ const Value t6558 = q2_9974; set(c2_9855, NM(49), t6558, SITE(4499)); t6558; });
(void)({ const Value t6559 = c2_9855; invoke(t6559, NM(143), SITE(4500), nullptr, uint32_t(0)); });
}
double day17_9888 = std::floor(num(({ Value t6560 = get(world_9859, NM(327), SITE(4501)); add(t6560, Value((num(get(get(K_9845, NM(103), SITE(4502)), NM(104), SITE(4503))) / 24.0))); }))); bool calm2_9889 = (({ Value t6562 = ({ const Value t6561[] = {sd_9863, Value(1520.0), Value(day17_9888)}; call(G.hash_29, undefined, t6561, uint32_t(3)); }); less(t6562, Value((less(snow2_9869, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_9845, NM(102), SITE(4504)), NM(171), SITE(4505)), Value(0.55), 0));
if (((calm2_9889 && less(get(get(K_9845, NM(102), SITE(4506)), NM(344), SITE(4507)), Value(1500.0), 1)) && less(z_9847, Value(20000.0), 0))) {
{
double l_9976 = f475(Value(1180.0), K_9845, g_9862); Value f3_9977 = ({ const Value t6563[] = {get(get(K_9845, NM(102), SITE(4508)), NM(344), SITE(4509)), Value(1500.0), Value(1720.0)}; call(G.ease_28, undefined, t6563, uint32_t(3)); });
if (less(Value(l_9976), bot_9854, 0)) {
{
(void)({ const Value t6564 = c2_9855; invoke(t6564, NM(141), SITE(4510), nullptr, uint32_t(0)); });
(void)({ const Value t6565 = c2_9855; ({ const Value t6566[] = {f476(0.0, x02_9851, SP_9852), bot_9854}; invoke(t6565, NM(148), SITE(4511), t6566, uint32_t(2)); }); });
{ double i_9978 = 0.0;
for (; (i_9978 < N8_9850); (i_9978 = (i_9978 + 1.0))) {
{
double j_9979 = (i0_9849 + i_9978);
(void)({ const Value t6568 = c2_9855; ({ const Value t6569[] = {f476(i_9978, x02_9851, SP_9852), Value(({ double t6572 = (l_9976 - (1.6 * num(({ const Value t6570[] = {sd_9863, Value((1530.0 + n3_9846)), Value((j_9979 / 3.7))}; call(G.noise_30, undefined, t6570, uint32_t(3)); })))); (t6572 - (2.4 * num(({ const Value t6571[] = {sd_9863, Value((1534.0 + n3_9846)), Value((j_9979 / 13.0))}; call(G.noise_30, undefined, t6571, uint32_t(3)); })))); }))}; invoke(t6568, NM(147), SITE(4512), t6569, uint32_t(2)); }); });
}
} }
(void)({ const Value t6573 = c2_9855; ({ const Value t6574[] = {f476((N8_9850 - 1.0), x02_9851, SP_9852), bot_9854}; invoke(t6573, NM(147), SITE(4513), t6574, uint32_t(2)); }); });
(void)({ const Value t6575 = c2_9855; invoke(t6575, NM(146), SITE(4514), nullptr, uint32_t(0)); });
(void)({ const Value t6579 = ({ const Value t6576[] = {({ const Value t6577[] = {get(L2_9858, NM(312), SITE(4515)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t6578 = (0.18 + (0.5 * num(get(L2_9858, NM(231), SITE(4516))))); (t6578 + (0.1 * num(get(L2_9858, NM(299), SITE(4517))))); }))}; call(mixc14_9857, undefined, t6577, uint32_t(3)); }), Value((0.8 * num(f3_9977)))}; call(css11_9856, undefined, t6576, uint32_t(2)); }); set(c2_9855, NM(49), t6579, SITE(4518)); t6579; });
(void)({ const Value t6580 = c2_9855; invoke(t6580, NM(143), SITE(4519), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L2_9858, NM(328), SITE(4520)), Value(1.0), 0) && less(z_9847, Value(12000.0), 0))) {
{
{ double e_9980 = a2_9886;
for (; (e_9980 <= b_9887); (e_9980 = (e_9980 + 1.0))) {
if (less(({ const Value t6582[] = {sd_9863, Value((1540.0 + n3_9846)), Value(e_9980)}; call(G.hash_29, undefined, t6582, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_9981 = (std::floor(({ double t6586 = ({ double t6584 = (num(({ const Value t6583[] = {sd_9863, Value((1541.0 + n3_9846)), Value(e_9980)}; call(G.hash_29, undefined, t6583, uint32_t(3)); })) * num(G15_9885)); (t6584 / num(get(row7_9848, NM(202), SITE(4521)))); }); (t6586 + ({ double t6585 = (e_9980 * num(G15_9885)); (t6585 / num(get(row7_9848, NM(202), SITE(4522)))); })); })) - i0_9849);
if (((j_9981 < 1.0) || (j_9981 > (N8_9850 - 2.0)))) {
continue;
}
Value q2_9982 = ({ Value t6588 = add(element(Y_9853, j_9981), Value(4.0)); add(t6588, Value((9.0 * num(({ const Value t6587[] = {sd_9863, Value((1542.0 + n3_9846)), Value(e_9980)}; call(G.hash_29, undefined, t6587, uint32_t(3)); }))))); });
if (less(q2_9982, add(get(K_9845, NM(587), SITE(4523)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t6593 = ({ const Value t6589[] = {get(K_9845, NM(597), SITE(4524)), Value((0.8 * num(({ const Value t6590 = L2_9858; ({ const Value t6591[] = {({ const Value t6592[] = {sd_9863, Value((1545.0 + n3_9846)), Value(e_9980)}; call(G.hash_29, undefined, t6592, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t6590, NM(81), SITE(4525), t6591, uint32_t(4)); }); }))))}; call(css11_9856, undefined, t6589, uint32_t(2)); }); set(c2_9855, NM(49), t6593, SITE(4526)); t6593; });
(void)({ const Value t6594 = c2_9855; ({ const Value t6595[] = {f476(j_9981, x02_9851, SP_9852), q2_9982, Value(1.3), Value(1.3)}; invoke(t6594, NM(243), SITE(4527), t6595, uint32_t(4)); }); });
if ((less(snow2_9869, Value(1500.0), 0) && less(({ const Value t6596[] = {sd_9863, Value(1543.0), Value(e_9980), Value(n3_9846)}; call(G.hash_29, undefined, t6596, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_9983 = Jmod(num(({ double t6598 = (num(get(K_9845, NM(105), SITE(4528))) * 0.012); add(Value(t6598), ({ const Value t6597[] = {sd_9863, Value(1544.0), Value(e_9980)}; call(G.hash_29, undefined, t6597, uint32_t(3)); })); })), 1.0); double v_9984 = ((u_9983 < 0.5) ? (u_9983 * 2.0) : (2.0 - (u_9983 * 2.0)));
(void)({ const Value t6600 = ({ const Value t6599[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L2_9858, NM(300), SITE(4529)))))}; call(css11_9856, undefined, t6599, uint32_t(2)); }); set(c2_9855, NM(49), t6600, SITE(4530)); t6600; });
(void)({ const Value t6601 = c2_9855; ({ const Value t6602[] = {add(add(f476(j_9981, x02_9851, SP_9852), Value(12.0)), Value((16.0 * v_9984))), Value((num(add(q2_9982, Value(8.0))) - (9.0 * v_9984))), Value(1.8), Value(1.3)}; invoke(t6601, NM(243), SITE(4531), t6602, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// jack 23066
Value w572(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7556 = listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(0.3)), Value(0.1)})}); f516(t7556, 0.03, ({ const Value t7555[] = {TX(391)}; call(tint4_10197, undefined, t7555, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// harp 23155
Value w596(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7677 = (num(x_10205) - 0.1); double t7678 = (num(y_10206) - 0.02); f515(Value(t7677), Value(t7678), 0.11, 0.045, ({ const Value t7676[] = {TX(384)}; call(tint4_10197, undefined, t7676, uint32_t(1)); }), undefined, area5_10200); });
}
// function 23912
Value w632(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10543 = c.fn->held_()[1]; const Value Y_10544 = c.fn->held_()[2]; const Value a2_10545 = c.fn->held_()[3]; const Value b_10546 = c.fn->held_()[4]; const Value pale2_10307 = c.fn->held_()[5]; const bool near13_10295 = truthy(c.fn->held_()[6]);   
(void)({ const Value t8644 = c2_10279->v; invoke(t8644, NM(141), SITE(5586), nullptr, uint32_t(0)); });
(void)({ const Value t8645 = c2_10279->v; ({ const Value t8646[] = {X_10543, Y_10544, a2_10545, b_10546, Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8645, NM(142), SITE(5587), t8646, uint32_t(7)); }); });
(void)({ Value t8649 = c2_10279->v; ({ const Value t8648 = ({ const Value t8647[] = {pale2_10307, TX(482), Value(0.6)}; call(G.blend2_742, undefined, t8647, uint32_t(3)); }); set(t8649, NM(49), t8648, SITE(5588)); t8648; }); });
(void)({ const Value t8650 = c2_10279->v; invoke(t8650, NM(143), SITE(5589), nullptr, uint32_t(0)); });
if (near13_10295) {
{
(void)({ const Value t8651 = c2_10279->v; invoke(t8651, NM(141), SITE(5590), nullptr, uint32_t(0)); });
(void)({ const Value t8652 = c2_10279->v; ({ const Value t8653[] = {Value((num(X_10543) - 0.03)), Value((num(Y_10544) - (num(b_10546) * 0.8)))}; invoke(t8652, NM(148), SITE(5591), t8653, uint32_t(2)); }); });
(void)({ const Value t8654 = c2_10279->v; ({ const Value t8655[] = {Value((num(X_10543) - 0.03)), Value((num(Y_10544) - (num(b_10546) * 1.35)))}; invoke(t8654, NM(147), SITE(5592), t8655, uint32_t(2)); }); });
(void)({ const Value t8656 = c2_10279->v; ({ const Value t8657[] = {add(X_10543, Value(0.05)), Value((num(Y_10544) - (num(b_10546) * 0.8)))}; invoke(t8656, NM(148), SITE(5593), t8657, uint32_t(2)); }); });
(void)({ const Value t8658 = c2_10279->v; ({ const Value t8659[] = {add(X_10543, Value(0.055)), Value((num(Y_10544) - (num(b_10546) * 1.3)))}; invoke(t8658, NM(147), SITE(5594), t8659, uint32_t(2)); }); });
(void)({ Value t8661 = c2_10279->v; ({ const Value t8660 = get(c2_10279->v, NM(49), SITE(5595)); set(t8661, NM(140), t8660, SITE(5596)); t8660; }); });
(void)({ const double t8662 = 0.028; set(c2_10279->v, NM(144), Value(t8662), SITE(5597)); t8662; });
(void)({ const Value t8663 = c2_10279->v; invoke(t8663, NM(145), SITE(5598), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26821
Value w722(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_11328 = c.fn->held_()[0];  Value q2_11354 = c[0]; Value u_11355 = c[1]; 
return ((!truthy(q2_11354) || (({ Value t11647 = ({ const Value t11645[] = {Value((num(get(u_11355, NM(0), SITE(7472))) - num(D9_11328)))}; call(G.abs5_904, undefined, t11645, uint32_t(1)); }); less(t11647, ({ const Value t11646[] = {Value((num(get(q2_11354, NM(0), SITE(7473))) - num(D9_11328)))}; call(G.abs5_904, undefined, t11646, uint32_t(1)); }), 1); }) && less(({ const Value t11648[] = {Value((num(({ Value t11649 = get(u_11355, NM(0), SITE(7474)); add(t11649, Value((num(get(u_11355, NM(30), SITE(7475))) / 2.0))); })) - num(D9_11328)))}; call(G.abs5_904, undefined, t11648, uint32_t(1)); }), Value(6.5), 0))) ? u_11355 : q2_11354);
}
// dark4 28249
Value f833(Value q2_11937, Value mixc14_11916, Value L2_11917) { 
return ({ const Value t13030[] = {q2_11937, get(L2_11917, NM(63), SITE(8373)), Value((0.5 * (1.0 - num(get(L2_11917, NM(231), SITE(8374))))))}; call(mixc14_11916, undefined, t13030, uint32_t(3)); });
}
// fill 28280
Value f836(Value list4_11959, Value col_11960, double al_11961, Value c2_11914, Value K_11908, Value X_11922, Value Y_11923, double T4_11919, Value css11_11915) { if (missing(al_11961)) al_11961 = 1.0; 
if ((!truthy(({ Value t13047; t13047 = ({ const Value t13048 = list4_11959; if (t13048.none()) goto L13046; lengthOf(t13048, SITE(8378)); }); L13046: t13047; })) || (al_11961 < 0.02))) {
return undefined;
}
(void)({ const Value t13049 = c2_11914; invoke(t13049, NM(141), SITE(8379), nullptr, uint32_t(0)); });
for (Walk t13050(list4_11959); t13050.next();) { Value q2_11962 = t13050.now();
(void)({ const Value t13051 = K_11908; ({ const Value t13052[] = {c2_11914, q2_11962, X_11922, Y_11923, Value(T4_11919)}; invoke(t13051, NM(250), SITE(8380), t13052, uint32_t(5)); }); });
}
(void)({ const Value t13054 = ({ const Value t13053[] = {col_11960, Value(al_11961)}; call(css11_11915, undefined, t13053, uint32_t(2)); }); set(c2_11914, NM(49), t13054, SITE(8381)); t13054; });
(void)({ const Value t13055 = c2_11914; invoke(t13055, NM(143), SITE(8382), nullptr, uint32_t(0)); });
return undefined;
}
// function 29060
Value w928(const Call& c) { (void)c;   const Value S37_12199 = c.fn->held_()[0];  Value b_12205 = c[0]; 
return ({ const Value t14367 = b_12205; ({ const Value t14368[] = {({ const Value t14369 = S37_12199; ({ const Value t14370[] = {TX(781), TX(964), TX(610)}; invoke(t14369, NM(899), SITE(9121), t14370, uint32_t(3)); }); }), Value(7.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t14367, NM(902), SITE(9122), t14368, uint32_t(3)); }); });
}
// function 30197
Value w1094(const Call& c) { (void)c;     Value a2_12570 = c[0]; 
return Value(({ const double t16886 = 0.0; set(a2_12570, NM(438), Value(t16886), SITE(10815)); t16886; }));
}
// function 30292
static Sleeper g1114(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12595 = c.fn->held_()[0]; const Value i_12614 = c.fn->held_()[1]; const Value a2_12613 = c.fn->held_()[2]; const Value D9_12597 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17228 = S37_12595; ({ const Value t17229[] = {Value((num(i_12614) * 0.5))}; invoke(t17228, NM(835), SITE(11050), t17229, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17230 = a2_12613; ({ const Value t17231[] = {D9_12597, get(G.Z_986, NM(317), SITE(11051)), made(SHAPE(185), {Value(true)})}; invoke(t17230, NM(898), SITE(11052), t17231, uint32_t(3)); }); })});
if (truthy(get(get(S37_12595, NM(852), SITE(11053)), NM(398), SITE(11054)))) {
(void)(co_await Each{({ const Value t17232 = a2_12613; ({ const Value t17233[] = {Value(({ Value t17234 = get(get(get(get(S37_12595, NM(852), SITE(11055)), NM(398), SITE(11056)), NM(584), SITE(11057)), NM(841), SITE(11058)); (num(t17234) - ((num(get(get(get(get(S37_12595, NM(852), SITE(11059)), NM(398), SITE(11060)), NM(584), SITE(11061)), NM(64), SITE(11062))) * num(i_12614)) * 0.8)); })), Value(26.4), made(SHAPE(233), {Value(true), Value(true)})}; invoke(t17232, NM(898), SITE(11063), t17233, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1114(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1114(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30740
static Sleeper g1151(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12699 = c.fn->held_()[0]; const Value S37_12687 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18014 = b_12699; ({ const Value t18015[] = {Value((num(element(get(S37_12687, NM(296), SITE(11619)), 0.0)) - 3.0)), get(b_12699, NM(88), SITE(11620)), made(SHAPE(175), {Value(4.0)})}; invoke(t18014, NM(898), SITE(11621), t18015, uint32_t(3)); }); })});
(void)({ const bool t18016 = true; set(b_12699, NM(908), Value(t18016), SITE(11622)); t18016; });
co_return undefined;
}
Value w1151(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1151(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 31175
Value f1201(Value P14_12802) { Globals& G = *now_; 
Value R3_12803 = made(SHAPE(242), {TX(18)}); Value HOT3_12804 = listed({TX(11), TX(10), TX(41), TX(60)}); Value EU_12805 = listed({TX(12), TX(19)});
(void)({ const Value t18740[] = {TX(1158), Value(0.0), ({ Obj* t18741 = object(3); copyInto(t18741, R3_12803); t18741->put(NM(881), TX(653)); t18741->put(NM(84), Value(5.0)); Value{t18741}; }), ({ const Value t18742[] = {made(SHAPE(243), {listed({TX(662), TX(876), TX(934), TX(711), TX(708)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_976, undefined, t18742, uint32_t(1)); })}; call(P14_12802, undefined, t18740, uint32_t(4)); });
(void)({ const Value t18743[] = {TX(1159), Value(0.0), ({ Obj* t18744 = object(3); copyInto(t18744, R3_12803); t18744->put(NM(881), TX(653)); t18744->put(NM(84), Value(3.0)); Value{t18744}; }), ({ const Value t18745[] = {made(SHAPE(244), {listed({TX(16), TX(661), TX(662), TX(876)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_976, undefined, t18745, uint32_t(1)); })}; call(P14_12802, undefined, t18743, uint32_t(4)); });
(void)({ const Value t18746[] = {TX(1160), Value(0.0), ({ Obj* t18747 = object(3); copyInto(t18747, R3_12803); t18747->put(NM(881), TX(653)); t18747->put(NM(84), Value(0.0)); Value{t18747}; }), ({ const Value t18748[] = {made(SHAPE(245), {listed({TX(679), TX(669)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(32)})}; call(G.meal_976, undefined, t18748, uint32_t(1)); })}; call(P14_12802, undefined, t18746, uint32_t(4)); });
(void)({ const Value t18749[] = {TX(1161), Value(0.0), ({ Obj* t18750 = object(3); copyInto(t18750, R3_12803); t18750->put(NM(881), TX(653)); t18750->put(NM(84), Value(0.0)); Value{t18750}; }), ({ const Value t18751[] = {made(SHAPE(244), {listed({TX(669), TX(977)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_976, undefined, t18751, uint32_t(1)); })}; call(P14_12802, undefined, t18749, uint32_t(4)); });
(void)({ const Value t18752[] = {TX(1162), Value(0.0), ({ Obj* t18753 = object(3); copyInto(t18753, R3_12803); t18753->put(NM(881), TX(653)); t18753->put(NM(84), Value(12.0)); Value{t18753}; }), ({ const Value t18754[] = {made(SHAPE(246), {listed({TX(933)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(999), TX(684)}), listed({TX(999), TX(613)}), listed({TX(1156), TX(666), TX(1157)})})})}; call(G.meal_976, undefined, t18754, uint32_t(1)); })}; call(P14_12802, undefined, t18752, uint32_t(4)); });
(void)({ const Value t18755[] = {TX(1163), Value(0.0), ({ Obj* t18756 = object(3); copyInto(t18756, R3_12803); t18756->put(NM(881), TX(653)); t18756->put(NM(84), Value(10.0)); Value{t18756}; }), ({ const Value t18757[] = {made(SHAPE(246), {listed({TX(708)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1156), TX(666), TX(1157)}), listed({TX(999), TX(684)}), listed({TX(856), TX(49)})})})}; call(G.meal_976, undefined, t18757, uint32_t(1)); })}; call(P14_12802, undefined, t18755, uint32_t(4)); });
(void)({ const Value t18758[] = {TX(1164), Value(1.0), ({ Obj* t18759 = object(3); copyInto(t18759, R3_12803); t18759->put(NM(881), TX(653)); t18759->put(NM(84), Value(10.0)); Value{t18759}; }), ({ const Value t18760[] = {made(SHAPE(247), {listed({TX(16), TX(661), TX(662)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1000), TX(683)}), listed({TX(856), TX(683)}), listed({TX(856), ({ 0.0; undefined; })})}), Value(function(w1202, "each", 2, {}, 0))})}; call(G.meal_976, undefined, t18760, uint32_t(1)); })}; call(P14_12802, undefined, t18758, uint32_t(4)); });
(void)({ const Value t18761[] = {TX(1165), Value(0.0), ({ Obj* t18762 = object(3); copyInto(t18762, R3_12803); t18762->put(NM(881), TX(653)); t18762->put(NM(84), Value(4.0)); Value{t18762}; }), ({ const Value t18763[] = {made(SHAPE(248), {listed({Value(1.0), Value(2.0)}), Value(function(w1203, "each", 3, {}, 0))})}; call(G.meal_976, undefined, t18763, uint32_t(1)); })}; call(P14_12802, undefined, t18761, uint32_t(4)); });
(void)({ const Value t18764[] = {TX(1166), Value(0.0), ({ Obj* t18765 = object(4); copyInto(t18765, R3_12803); t18765->put(NM(881), TX(652)); t18765->put(NM(884), Value(1.0)); t18765->put(NM(468), Value(true)); Value{t18765}; }), Value(function(w1207, "", 1, {}, 0))}; call(P14_12802, undefined, t18764, uint32_t(4)); });
(void)({ const Value t18766[] = {TX(1167), Value(0.0), ({ Obj* t18767 = object(5); copyInto(t18767, R3_12803); t18767->put(NM(881), TX(689)); t18767->put(NM(884), Value(1.0)); t18767->put(NM(468), Value(true)); t18767->put(NM(887), Value(function(w1208, "when", 2, {}, 2))); Value{t18767}; }), Value(function(w1209, "", 1, {}, 0))}; call(P14_12802, undefined, t18766, uint32_t(4)); });
(void)({ const Value t18768[] = {TX(1168), Value(0.0), ({ Obj* t18769 = object(4); copyInto(t18769, R3_12803); t18769->put(NM(881), TX(689)); t18769->put(NM(30), Value(3.0)); t18769->put(NM(84), Value(9.0)); Value{t18769}; }), Value(function(w1210, "", 1, {}, 0))}; call(P14_12802, undefined, t18768, uint32_t(4)); });
(void)({ const Value t18770[] = {TX(1169), Value(0.0), ({ Obj* t18771 = object(4); copyInto(t18771, R3_12803); t18771->put(NM(945), get(G.WC_944, NM(76), SITE(12147))); t18771->put(NM(881), TX(52)); t18771->put(NM(884), Value(1.0)); Value{t18771}; }), Value(function(w1212, "", 1, {}, 0))}; call(P14_12802, undefined, t18770, uint32_t(4)); });
(void)({ const Value t18772[] = {TX(1170), Value(0.0), ({ Obj* t18773 = object(5); copyInto(t18773, R3_12803); t18773->put(NM(945), Value((num(get(G.WC_944, NM(839), SITE(12148))) - 2.0))); t18773->put(NM(881), TX(52)); t18773->put(NM(884), Value(1.0)); t18773->put(NM(468), Value(true)); Value{t18773}; }), Value(function(w1213, "", 1, {}, 0))}; call(P14_12802, undefined, t18772, uint32_t(4)); });
(void)({ const Value t18774[] = {TX(1171), Value(0.0), ({ Obj* t18775 = object(5); copyInto(t18775, R3_12803); t18775->put(NM(945), get(G.WC_944, NM(839), SITE(12149))); t18775->put(NM(881), TX(52)); t18775->put(NM(884), Value(1.0)); t18775->put(NM(468), Value(true)); Value{t18775}; }), Value(function(w1218, "", 1, {}, 0))}; call(P14_12802, undefined, t18774, uint32_t(4)); });
(void)({ const Value t18776[] = {TX(1172), Value(2.0), ({ Obj* t18777 = object(5); copyInto(t18777, R3_12803); t18777->put(NM(945), get(G.WC_944, NM(839), SITE(12150))); t18777->put(NM(881), TX(52)); t18777->put(NM(884), Value(1.0)); t18777->put(NM(468), Value(true)); Value{t18777}; }), Value(function(w1219, "", 1, {}, 0))}; call(P14_12802, undefined, t18776, uint32_t(4)); });
(void)({ const Value t18778[] = {TX(1173), Value(0.0), ({ Obj* t18779 = object(5); copyInto(t18779, R3_12803); t18779->put(NM(945), Value(G.BOARD_947)); t18779->put(NM(881), TX(52)); t18779->put(NM(884), Value(1.0)); t18779->put(NM(468), Value(true)); Value{t18779}; }), Value(function(w1220, "", 1, {}, 0))}; call(P14_12802, undefined, t18778, uint32_t(4)); });
(void)({ const Value t18780[] = {TX(1174), Value(0.0), ({ Obj* t18781 = object(5); copyInto(t18781, R3_12803); t18781->put(NM(945), Value(G.SCOPE_948)); t18781->put(NM(881), TX(652)); t18781->put(NM(884), Value(1.0)); t18781->put(NM(929), listed({TX(43)})); Value{t18781}; }), Value(function(w1226, "", 1, {}, 0))}; call(P14_12802, undefined, t18780, uint32_t(4)); });
(void)({ const Value t18782[] = {TX(1175), Value(0.0), ({ Obj* t18783 = object(3); copyInto(t18783, R3_12803); t18783->put(NM(881), TX(652)); t18783->put(NM(30), Value(3.0)); Value{t18783}; }), Value(function(w1227, "", 1, {}, 0))}; call(P14_12802, undefined, t18782, uint32_t(4)); });
(void)({ const Value t18784[] = {TX(1176), Value(0.0), ({ Obj* t18785 = object(4); copyInto(t18785, R3_12803); t18785->put(NM(881), listed({TX(652), TX(659)})); t18785->put(NM(30), Value(3.4)); t18785->put(NM(84), Value(15.0)); Value{t18785}; }), Value(function(w1229, "", 1, {}, 0))}; call(P14_12802, undefined, t18784, uint32_t(4)); });
(void)({ const Value t18786[] = {TX(1177), Value(0.0), ({ Obj* t18787 = object(4); copyInto(t18787, R3_12803); t18787->put(NM(881), TX(652)); t18787->put(NM(30), Value(4.4)); t18787->put(NM(84), Value(7.0)); Value{t18787}; }), Value(function(w1230, "", 1, {}, 0))}; call(P14_12802, undefined, t18786, uint32_t(4)); });
(void)({ const Value t18788[] = {TX(1178), Value(0.0), ({ Obj* t18789 = object(4); copyInto(t18789, R3_12803); t18789->put(NM(881), TX(652)); t18789->put(NM(30), Value(7.0)); t18789->put(NM(84), Value(8.0)); Value{t18789}; }), Value(function(w1236, "", 1, {}, 0))}; call(P14_12802, undefined, t18788, uint32_t(4)); });
(void)({ const Value t18790[] = {TX(1179), Value(0.0), ({ Obj* t18791 = object(4); copyInto(t18791, R3_12803); t18791->put(NM(881), TX(652)); t18791->put(NM(30), Value(8.0)); t18791->put(NM(84), Value(12.0)); Value{t18791}; }), Value(function(w1239, "", 1, {}, 0))}; call(P14_12802, undefined, t18790, uint32_t(4)); });
(void)({ const Value t18792[] = {TX(1180), Value(0.0), ({ Obj* t18793 = object(3); copyInto(t18793, R3_12803); t18793->put(NM(881), TX(652)); t18793->put(NM(30), Value(7.0)); Value{t18793}; }), Value(function(w1240, "", 1, {}, 0))}; call(P14_12802, undefined, t18792, uint32_t(4)); });
(void)({ const Value t18794[] = {TX(1181), Value(0.0), ({ Obj* t18795 = object(4); copyInto(t18795, R3_12803); t18795->put(NM(881), TX(52)); t18795->put(NM(30), Value(3.0)); t18795->put(NM(84), Value(4.0)); Value{t18795}; }), Value(function(w1241, "", 1, {}, 0))}; call(P14_12802, undefined, t18794, uint32_t(4)); });
(void)({ const Value t18796[] = {TX(1182), Value(0.0), ({ Obj* t18797 = object(4); copyInto(t18797, R3_12803); t18797->put(NM(881), TX(659)); t18797->put(NM(30), Value(4.0)); t18797->put(NM(84), Value(9.0)); Value{t18797}; }), Value(function(w1243, "", 1, {}, 0))}; call(P14_12802, undefined, t18796, uint32_t(4)); });
(void)({ const Value t18798[] = {TX(1183), Value(1.0), ({ Obj* t18799 = object(4); copyInto(t18799, R3_12803); t18799->put(NM(881), listed({TX(659), TX(652)})); t18799->put(NM(30), Value(4.0)); t18799->put(NM(84), Value(7.0)); Value{t18799}; }), Value(function(w1253, "", 1, {}, 0))}; call(P14_12802, undefined, t18798, uint32_t(4)); });
(void)({ const Value t18800[] = {TX(1184), Value(1.0), ({ Obj* t18801 = object(4); t18801->put(NM(885), TX(734)); copyInto(t18801, R3_12803); t18801->put(NM(881), TX(653)); t18801->put(NM(84), Value(12.0)); Value{t18801}; }), Value(function(w1254, "", 1, {}, 0))}; call(P14_12802, undefined, t18800, uint32_t(4)); });
(void)({ const Value t18802[] = {TX(1185), Value(1.0), ({ Obj* t18803 = object(5); copyInto(t18803, R3_12803); t18803->put(NM(881), TX(652)); t18803->put(NM(30), Value(3.0)); t18803->put(NM(84), Value(12.0)); t18803->put(NM(189), Value(false)); Value{t18803}; }), Value(function(w1255, "", 1, {}, 0))}; call(P14_12802, undefined, t18802, uint32_t(4)); });
(void)({ const Value t18804[] = {TX(1186), Value(1.0), ({ Obj* t18805 = object(4); copyInto(t18805, R3_12803); t18805->put(NM(881), TX(652)); t18805->put(NM(30), Value(2.6)); t18805->put(NM(189), Value(false)); Value{t18805}; }), Value(function(w1257, "", 1, {}, 0))}; call(P14_12802, undefined, t18804, uint32_t(4)); });
(void)({ const Value t18806[] = {TX(1187), Value(2.0), ({ Obj* t18807 = object(5); copyInto(t18807, R3_12803); t18807->put(NM(881), TX(652)); t18807->put(NM(30), Value(3.0)); t18807->put(NM(84), Value(23.0)); t18807->put(NM(880), HOT3_12804); Value{t18807}; }), Value(function(w1258, "", 1, {}, 0))}; call(P14_12802, undefined, t18806, uint32_t(4)); });
(void)({ const Value t18808[] = {TX(1188), Value(2.0), ({ Obj* t18809 = object(5); copyInto(t18809, R3_12803); t18809->put(NM(881), listed({TX(52), TX(659)})); t18809->put(NM(30), Value(3.0)); t18809->put(NM(84), Value(13.0)); t18809->put(NM(189), Value(false)); Value{t18809}; }), Value(function(w1259, "", 1, {}, 0))}; call(P14_12802, undefined, t18808, uint32_t(4)); });
(void)({ const Value t18810[] = {TX(1189), Value(2.0), ({ Obj* t18811 = object(3); copyInto(t18811, R3_12803); t18811->put(NM(881), TX(653)); t18811->put(NM(84), Value(3.0)); Value{t18811}; }), Value(function(w1260, "", 1, {}, 0))}; call(P14_12802, undefined, t18810, uint32_t(4)); });
(void)({ const Value t18812[] = {TX(1190), Value(2.0), ({ Obj* t18813 = object(6); t18813->put(NM(885), TX(734)); copyInto(t18813, R3_12803); t18813->put(NM(880), listed({TX(12), TX(19), TX(11), TX(10)})); t18813->put(NM(881), TX(652)); t18813->put(NM(30), Value(6.0)); t18813->put(NM(84), Value(6.0)); Value{t18813}; }), Value(function(w1261, "", 1, {}, 0))}; call(P14_12802, undefined, t18812, uint32_t(4)); });
(void)({ const Value t18814[] = {TX(1191), Value(2.0), ({ Obj* t18815 = object(5); copyInto(t18815, R3_12803); t18815->put(NM(881), TX(653)); t18815->put(NM(84), Value(2.0)); t18815->put(NM(189), Value(false)); t18815->put(NM(880), ({ Arr* t18816 = array(3); spread(t18816, EU_12805); t18816->push(TX(41)); t18816->push(TX(11)); Value{t18816}; })); Value{t18815}; }), Value(function(w1268, "", 1, {}, 0))}; call(P14_12802, undefined, t18814, uint32_t(4)); });
(void)({ const Value t18817[] = {TX(1192), Value(2.0), ({ Obj* t18818 = object(5); copyInto(t18818, R3_12803); t18818->put(NM(881), TX(652)); t18818->put(NM(30), Value(6.0)); t18818->put(NM(880), ({ Arr* t18819 = array(2); spread(t18819, EU_12805); t18819->push(TX(41)); Value{t18819}; })); t18818->put(NM(189), Value(false)); Value{t18818}; }), Value(function(w1271, "", 1, {}, 0))}; call(P14_12802, undefined, t18817, uint32_t(4)); });
(void)({ const Value t18820[] = {TX(1193), Value(0.0), ({ Obj* t18821 = object(3); copyInto(t18821, R3_12803); t18821->put(NM(881), TX(659)); t18821->put(NM(30), Value(2.6)); Value{t18821}; }), Value(function(w1276, "", 1, {}, 0))}; call(P14_12802, undefined, t18820, uint32_t(4)); });
return undefined;
}
// function 31440
static Sleeper g1240(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12911 = c[0]; 
Value o_12912 = ({ const Value t19396 = S37_12911; ({ const Value t19397[] = {TX(674), TX(35)}; invoke(t19396, NM(900), SITE(12514), t19397, uint32_t(2)); }); }); Value d_12913 = ({ const Value t19398 = S37_12911; ({ const Value t19399[] = {({ const Value t19400[] = {S37_12911}; call(G.breed_989, undefined, t19400, uint32_t(1)); }), o_12912, made(SHAPE(178), {Value(false)})}; invoke(t19398, NM(901), SITE(12515), t19399, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19401 = o_12912; ({ const Value t19402[] = {Value((num(get(S37_12911, NM(0), SITE(12516))) - 2.0)), get(S37_12911, NM(88), SITE(12517))}; invoke(t19401, NM(898), SITE(12518), t19402, uint32_t(2)); }); })});
(void)({ const bool t19403 = true; set(d_12913, NM(903), Value(t19403), SITE(12519)); t19403; });
(void)({ const Value t19404 = TX(752); set(o_12912, NM(95), t19404, SITE(12520)); t19404; });
{ double i_12914 = 0.0;
for (; (i_12914 < 4.0); (i_12914 = (i_12914 + 1.0))) {
{
(void)(co_await Each{({ const Value t19406 = d_12913; ({ const Value t19407[] = {({ Value t19410 = get(S37_12911, NM(0), SITE(12521)); add(t19410, ({ const Value t19408 = S37_12911; ({ const Value t19409[] = {Value((-3.0)), Value(4.0)}; invoke(t19408, NM(97), SITE(12522), t19409, uint32_t(2)); }); })); }), ({ Value t19413 = get(S37_12911, NM(88), SITE(12523)); add(t19413, ({ const Value t19411 = S37_12911; ({ const Value t19412[] = {Value((-0.3)), Value(0.3)}; invoke(t19411, NM(97), SITE(12524), t19412, uint32_t(2)); }); })); }), made(SHAPE(175), {({ const Value t19414 = S37_12911; ({ const Value t19415[] = {Value(2.5), Value(5.0)}; invoke(t19414, NM(97), SITE(12525), t19415, uint32_t(2)); }); })})}; invoke(t19406, NM(898), SITE(12526), t19407, uint32_t(3)); }); })});
if (truthy(({ const Value t19416 = S37_12911; ({ const Value t19417[] = {Value(0.5)}; invoke(t19416, NM(584), SITE(12527), t19417, uint32_t(1)); }); }))) {
(void)({ const Value t19418[] = {S37_12911, d_12913, Value((-17.0))}; call(G.bark_990, undefined, t19418, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19419[] = {S37_12911, d_12913, Value(1.0)}; call(G.sniff_5573, undefined, t19419, uint32_t(3)); })});
(void)({ const bool t19420 = true; set(d_12913, NM(903), Value(t19420), SITE(12528)); t19420; });
}
} }
(void)({ const Value t19421 = S37_12911; ({ const Value t19422[] = {TX(1210), Value((-20.0)), o_12912}; invoke(t19421, NM(882), SITE(12529), t19422, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19423 = o_12912; ({ const Value t19424[] = {TX(779), Value(1.4)}; invoke(t19423, NM(902), SITE(12530), t19424, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19425 = d_12913; ({ const Value t19426[] = {add(get(o_12912, NM(0), SITE(12531)), Value(0.7)), Value((num(get(S37_12911, NM(88), SITE(12532))) - 0.1)), made(SHAPE(175), {Value(5.0)})}; invoke(t19425, NM(898), SITE(12533), t19426, uint32_t(3)); }); })});
(void)({ const bool t19427 = false; set(d_12913, NM(903), Value(t19427), SITE(12534)); t19427; });
(void)(co_await Each{({ const Value t19428 = o_12912; ({ const Value t19429[] = {TX(1106), Value(1.4)}; invoke(t19428, NM(902), SITE(12535), t19429, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19430 = o_12912; ({ const Value t19431[] = {Value((-1.0))}; invoke(t19430, NM(904), SITE(12536), t19431, uint32_t(1)); }); })});
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31978
static Sleeper g1291(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13090 = c[0]; 
Value a2_13091 = ({ const Value t20518 = S37_13090; ({ const Value t20519[] = {TX(674), ({ const Value t20520 = S37_13090; ({ const Value t20521[] = {TX(35), TX(32)}; invoke(t20520, NM(899), SITE(13259), t20521, uint32_t(2)); }); })}; invoke(t20518, NM(900), SITE(13260), t20519, uint32_t(2)); }); });
(void)({ const Value t20522 = ({ 0.0; undefined; }); set(a2_13091, NM(10), t20522, SITE(13261)); t20522; });
(void)(co_await Each{({ const Value t20523 = a2_13091; ({ const Value t20524[] = {({ Value t20527 = get(G.WC_944, NM(839), SITE(13262)); add(t20527, Value((num(({ const Value t20525 = S37_13090; ({ const Value t20526[] = {Value((-1.0)), Value(1.0)}; invoke(t20525, NM(899), SITE(13263), t20526, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow_980}; invoke(t20523, NM(898), SITE(13264), t20524, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20528[] = {S37_13090, a2_13091}; call(G.toilet_5568, undefined, t20528, uint32_t(2)); })});
if (truthy(({ const Value t20529 = S37_13090; ({ const Value t20530[] = {Value(0.4)}; invoke(t20529, NM(584), SITE(13265), t20530, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20531 = a2_13091; ({ const Value t20532[] = {TX(720), Value(3.0)}; invoke(t20531, NM(902), SITE(13266), t20532, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20533 = a2_13091; ({ const Value t20534[] = {Value(0.0), G.slow_980}; invoke(t20533, NM(904), SITE(13267), t20534, uint32_t(2)); }); })});
co_return undefined;
}
Value w1291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 32272
static Sleeper g1330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13187 = c[0]; Value a2_13188 = c[1]; Value secs_13189 = c[2]; 
if (equal(({ Value t21184; t21184 = ({ const Value t21186 = ({ const Value t21185 = get(S37_13187, NM(852), SITE(13673)); if (t21185.none()) goto L21183; get(t21185, NM(919), SITE(13674)); }); if (t21186.none()) goto L21183; get(t21186, NM(63), SITE(13675)); }); L21183: t21184; }), TX(43))) {
{
(void)(co_await Each{({ const Value t21187 = a2_13188; ({ const Value t21188[] = {TX(664), secs_13189, made(SHAPE(98), {TX(613)})}; invoke(t21187, NM(902), SITE(13676), t21188, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t21189 = S37_13187; ({ const Value t21190[] = {TX(290), Value((-28.0)), a2_13188}; invoke(t21189, NM(882), SITE(13677), t21190, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21191 = a2_13188; ({ const Value t21192[] = {TX(753), secs_13189, made(SHAPE(98), {TX(754)})}; invoke(t21191, NM(902), SITE(13678), t21192, uint32_t(3)); }); })});
if (truthy(({ const Value t21193 = S37_13187; ({ const Value t21194[] = {Value(0.25)}; invoke(t21193, NM(584), SITE(13679), t21194, uint32_t(1)); }); }))) {
{
(void)({ const Value t21195 = S37_13187; ({ const Value t21196[] = {TX(699), Value((-20.0)), a2_13188}; invoke(t21195, NM(882), SITE(13680), t21196, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21197 = a2_13188; ({ const Value t21198[] = {TX(699), Value(1.6)}; invoke(t21197, NM(902), SITE(13681), t21198, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21199 = a2_13188; ({ const Value t21200[] = {TX(755), Value(0.9)}; invoke(t21199, NM(902), SITE(13682), t21200, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33642
static Sleeper g1356(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13310 = c[0]; 
Value l_13311 = ({ const Value t21905[] = {S37_13310, listed({TX(934), TX(711)}), Value(3.0)}; call(G.group4_997, undefined, t21905, uint32_t(3)); }); Value m3_13312 = ({ const Value t21906 = S37_13310; ({ const Value t21907[] = {TX(876), TX(35)}; invoke(t21906, NM(900), SITE(14130), t21907, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21908 = S37_13310; ({ Arr* t21909 = array(2); t21909->push(({ const Value t21910 = m3_13312; ({ const Value t21911[] = {Value((num(get(S37_13310, NM(0), SITE(14131))) - 3.2)), get(S37_13310, NM(88), SITE(14132)), G.slow2_996}; invoke(t21910, NM(898), SITE(14133), t21911, uint32_t(3)); }); })); spread(t21909, ({ const Value t21912 = l_13311; ({ const Value t21913[] = {Value(function(w1357, "", 2, {S37_13310}, 2))}; invoke(t21912, NM(41), SITE(14134), t21913, uint32_t(1)); }); })); const Value t21909r = invoke(t21908, NM(240), SITE(14135), t21909->a, uint32_t(t21909->n)); keep(t21909); t21909r; }); })});
(void)({ const double t21914 = 1.0; set(m3_13312, NM(96), Value(t21914), SITE(14136)); t21914; });
Value far6_13313 = ({ const Value t21915 = l_13311; ({ const Value t21916[] = {Value(function(w1358, "", 2, {S37_13310}, 2))}; invoke(t21915, NM(41), SITE(14137), t21916, uint32_t(1)); }); });
for (Walk t21917(far6_13313); t21917.next();) { const Value t21918 = listOf(t21917.now()); Value a2_13319 = element(t21918, 0.0); Value x_13320 = element(t21918, 1.0);
{
(void)(co_await Each{({ const Value t21919[] = {S37_13310, a2_13319, x_13320, Value(0.5)}; call(G.bound_5586, undefined, t21919, uint32_t(4)); })});
(void)({ const double t21920 = (-1.0); set(a2_13319, NM(96), Value(t21920), SITE(14138)); t21920; });
(void)(co_await Each{({ const Value t21921 = a2_13319; ({ const Value t21922[] = {TX(781), Value(1.4)}; invoke(t21921, NM(902), SITE(14139), t21922, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21923 = m3_13312; ({ const Value t21924[] = {TX(964), Value(2.0)}; invoke(t21923, NM(902), SITE(14140), t21924, uint32_t(2)); }); })});
const Value t21927 = listOf(element(({ const Value t21925 = far6_13313; ({ const Value t21926[] = {Value(function(w1359, "", 2, {}, 2))}; invoke(t21925, NM(21), SITE(14141), t21926, uint32_t(1)); }); }), 0.0)); Value w_13314 = element(t21927, 0.0);
(void)(co_await Each{({ const Value t21928 = S37_13310; ({ const Value t21929[] = {({ const Value t21930 = w_13314; ({ const Value t21931[] = {TX(780), Value(2.4)}; invoke(t21930, NM(902), SITE(14142), t21931, uint32_t(2)); }); }), ({ const Value t21932 = m3_13312; ({ const Value t21933[] = {TX(806), Value(2.0)}; invoke(t21932, NM(902), SITE(14143), t21933, uint32_t(2)); }); })}; invoke(t21928, NM(240), SITE(14144), t21929, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21934 = S37_13310; ({ Arr* t21935 = array(2); t21935->push(({ const Value t21936 = m3_13312; ({ const Value t21937[] = {Value(1.0), G.slow2_996}; invoke(t21936, NM(904), SITE(14145), t21937, uint32_t(2)); }); })); spread(t21935, ({ const Value t21938 = l_13311; ({ const Value t21939[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21938, NM(41), SITE(14146), t21939, uint32_t(1)); }); })); const Value t21935r = invoke(t21934, NM(240), SITE(14147), t21935->a, uint32_t(t21935->n)); keep(t21935); t21935r; }); })});
co_return undefined;
}
Value w1356(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1356(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 49372
Value w1756(const Call& c) { (void)c;   const double w_16387 = num(c.fn->held_()[0]); const Value c2_16291 = c.fn->held_()[1]; const Value PX_16295 = c.fn->held_()[2]; const Value z_16301 = c.fn->held_()[3]; const Value m3_16302 = c.fn->held_()[4]; const Value PY_16296 = c.fn->held_()[5]; const Value world_16297 = c.fn->held_()[6];  const Value t29394 = listOf(c[0]); Value x_16391 = element(t29394, 0.0); Value v_16392 = element(t29394, 1.0); Value e_16393 = c[1]; 
Value g_16394 = f1749(Value((num(x_16391) - ((w_16387 * num(e_16393)) / 4.0))), v_16392, PX_16295, z_16301, m3_16302, PY_16296, world_16297);
(void)({ const Value t29395 = c2_16291; const Value t29396 = element(t29395, (truthy(e_16393) ? TX(89) : TX(90))); ({ const Value t29397[] = {element(g_16394, 0.0), element(g_16394, 1.0)}; call(t29396, t29395, t29397, uint32_t(2)); }); });
return undefined;
}
// bare6 49606
Value f1776(Value p_16606, Value x_16607, Value y_16608, Value k_16609, double d_16610, double g_16611, Value c2_16522) { 
double w_16612 = (((0.8 + (1.7 * num(get(p_16606, NM(333), SITE(19181))))) * num(k_16609)) * g_16611); double h4_16613 = (w_16612 * 0.2);
(void)({ const Value t29622 = c2_16522; ({ const Value t29623[] = {Value((num(x_16607) - w_16612)), add(y_16608, Value(d_16610))}; invoke(t29622, NM(148), SITE(19182), t29623, uint32_t(2)); }); });
(void)({ const Value t29624 = c2_16522; ({ const Value t29625[] = {Value((num(x_16607) - (w_16612 * 0.5))), Value((num(add(y_16608, Value(d_16610))) - h4_16613))}; invoke(t29624, NM(147), SITE(19183), t29625, uint32_t(2)); }); });
(void)({ const Value t29626 = c2_16522; ({ const Value t29627[] = {add(x_16607, Value((w_16612 * 0.2))), Value((num(add(y_16608, Value(d_16610))) - (h4_16613 * 0.8)))}; invoke(t29626, NM(147), SITE(19184), t29627, uint32_t(2)); }); });
(void)({ const Value t29628 = c2_16522; ({ const Value t29629[] = {add(x_16607, Value((w_16612 * 0.95))), Value((num(add(y_16608, Value(d_16610))) - (h4_16613 * 0.1)))}; invoke(t29628, NM(147), SITE(19185), t29629, uint32_t(2)); }); });
(void)({ const Value t29630 = c2_16522; ({ const Value t29631[] = {add(x_16607, Value((w_16612 * 0.5))), add(add(y_16608, Value(d_16610)), Value((h4_16613 * 0.8)))}; invoke(t29630, NM(147), SITE(19186), t29631, uint32_t(2)); }); });
(void)({ const Value t29632 = c2_16522; ({ const Value t29633[] = {Value((num(x_16607) - (w_16612 * 0.35))), add(add(y_16608, Value(d_16610)), Value(h4_16613))}; invoke(t29632, NM(147), SITE(19187), t29633, uint32_t(2)); }); });
(void)({ const Value t29634 = c2_16522; invoke(t29634, NM(146), SITE(19188), nullptr, uint32_t(0)); });
return undefined;
}
// col 49898
Value f1790(Value q2_16704, Value K_16676) { Globals& G = *now_; 
return ({ const Value t29859[] = {K_16676, q2_16704}; call(G.tarCol_1451, undefined, t29859, uint32_t(2)); });
}
// wash4 49909
Value f1797(Value l_16724, Value q2_16725, Value c2_16678, Value K_16676, Value R3_16677, Value PX_16679, Value css11_16682, double shown3_16692, Value parts3_16699) { Globals& G = *now_; 
Value k_16726 = f1795(Value((num(({ Value t29867 = get(q2_16725, NM(75), SITE(19411)); add(t29867, get(q2_16725, NM(76), SITE(19412))); })) / 2.0)), parts3_16699); Value C4_16727 = f1790(({ const Value t29868 = get(k_16726, NM(263), SITE(19413)); ({ const Value t29869[] = {Value(function(w1798, "", 2, {q2_16725}, 2))}; invoke(t29868, NM(41), SITE(19414), t29869, uint32_t(1)); }); }), K_16676);
(void)({ const Value t29870 = c2_16678; invoke(t29870, NM(141), SITE(19415), nullptr, uint32_t(0)); });
for (Walk t29871(l_16724); t29871.next();) { Value e_16730 = t29871.now();
(void)({ const Value t29872[] = {K_16676, R3_16677, get(e_16730, NM(75), SITE(19416)), get(e_16730, NM(76), SITE(19417)), get(e_16730, NM(1278), SITE(19418)), get(e_16730, NM(1276), SITE(19419))}; call(G.piece_1453, undefined, t29872, uint32_t(6)); });
}
if (({ Value t29873 = get(q2_16725, NM(1275), SITE(19420)); !equal(t29873, ({ 0.0; undefined; })); })) {
{
Value x02_16731 = ({ const Value t29874[] = {get(q2_16725, NM(584), SITE(19421)), Value(30.0)}; call(PX_16679, undefined, t29874, uint32_t(2)); }); Value x12_16732 = ({ const Value t29875[] = {get(q2_16725, NM(108), SITE(19422)), Value(30.0)}; call(PX_16679, undefined, t29875, uint32_t(2)); }); Value g_16733 = ({ const Value t29876 = c2_16678; ({ const Value t29877[] = {x02_16731, Value(0.0), x12_16732, Value(0.0)}; invoke(t29876, NM(233), SITE(19423), t29877, uint32_t(4)); }); });
(void)({ const Value t29878 = g_16733; ({ const Value t29879[] = {Value(0.0), ({ const Value t29880[] = {C4_16727, Value(((0.9 * num(get(q2_16725, NM(1275), SITE(19424)))) * shown3_16692))}; call(css11_16682, undefined, t29880, uint32_t(2)); })}; invoke(t29878, NM(234), SITE(19425), t29879, uint32_t(2)); }); });
(void)({ const Value t29881 = g_16733; ({ const Value t29882[] = {Value(1.0), ({ const Value t29883[] = {C4_16727, Value(((0.9 * num(get(q2_16725, NM(1279), SITE(19426)))) * shown3_16692))}; call(css11_16682, undefined, t29883, uint32_t(2)); })}; invoke(t29881, NM(234), SITE(19427), t29882, uint32_t(2)); }); });
(void)({ const Value t29884 = g_16733; set(c2_16678, NM(49), t29884, SITE(19428)); t29884; });
}
} else {
(void)({ const Value t29886 = ({ const Value t29885[] = {C4_16727, Value(shown3_16692)}; call(css11_16682, undefined, t29885, uint32_t(2)); }); set(c2_16678, NM(49), t29886, SITE(19429)); t29886; });
}
(void)({ const Value t29887 = c2_16678; invoke(t29887, NM(143), SITE(19430), nullptr, uint32_t(0)); });
return undefined;
}
// ends4 50032
double f1813(Value X_16843, double w_16844, Value t_16811) { 
return Jmin(1.0, Jmax(0.0, (({ double t30053 = (num(X_16843) - num(get(t_16811, NM(75), SITE(19523)))); Jmin(t30053, (num(get(t_16811, NM(76), SITE(19524))) - num(X_16843))); }) / w_16844)));
}
// mid6 50171
double f1844(Value q2_16992) { Globals& G = *now_; 
return ({ double t30252 = ({ double t30251 = G.OURS_33; (t30251 + ({ double t30250 = G.LANE_32; (t30250 * (num(get(q2_16992, NM(97), SITE(19650))) - 0.5)); })); }); (t30252 + (num(get(q2_16992, NM(1289), SITE(19651))) / 2.0)); });
}
Value w1844(const Call& c) { (void)c;  return Value(f1844(c[0])); }
// col 50720
Value f1888(Value x_17360, Value out8_17361, double o_17362, Value SL__17363, Value az_17204, Value angle_17198, double D9_17197) { Globals& G = *now_; if (missing(SL__17363)) SL__17363 = G.SL_1500; 
double da_17364 = ({ double t31004 = std::fabs((num(az_17204) - num(({ const Value t31003[] = {x_17360}; call(angle_17198, undefined, t31003, uint32_t(1)); })))); Jmod(t31004, G.TAU30_1469); });
if ((da_17364 > M_PI)) {
(void)(da_17364 = ({ double t31005 = G.TAU30_1469; (t31005 - da_17364); }));
}
Value i_17365 = ({ const Value t31006[] = {G.VA_1461, Value((da_17364 / D9_17197)), G.W4_1482}; call(G.near4_1481, undefined, t31006, uint32_t(3)); });
{ double v_17366 = 0.0;
for (; ({ double t31008 = v_17366; less(Value(t31008), G.NV_1472, 0); }); (v_17366 = (v_17366 + 1.0))) {
{
double l_17367 = 0.0; double a2_17368 = 0.0; double b_17369 = 0.0;
{ double k_17370 = 0.0;
for (; (k_17370 < 4.0); (k_17370 = (k_17370 + 1.0))) {
{
Value w_17371 = ({ Value t31010 = G.W4_1482; element(t31010, k_17370); });
if (!truthy(w_17371)) {
continue;
}
double j_17372 = (({ double t31012 = (num(add(Value(({ double t31011 = v_17366; (t31011 * num(G.NA_1473)); })), i_17365)) - 1.0); (t31012 + k_17370); }) * 3.0);
(void)(l_17367 = ({ double t31013 = l_17367; (t31013 + (num(w_17371) * num(element(SL__17363, j_17372)))); }));
(void)(a2_17368 = ({ double t31014 = a2_17368; (t31014 + (num(w_17371) * num(element(SL__17363, (j_17372 + 1.0))))); }));
(void)(b_17369 = ({ double t31015 = b_17369; (t31015 + (num(w_17371) * num(element(SL__17363, (j_17372 + 2.0))))); }));
}
} }
(void)({ double t31017 = (o_17362 + (v_17366 * 3.0)); ({ const double t31016 = l_17367; put(out8_17361, Value(t31017), Value(t31016)); t31016; }); });
(void)({ double t31019 = ((o_17362 + (v_17366 * 3.0)) + 1.0); ({ const double t31018 = a2_17368; put(out8_17361, Value(t31019), Value(t31018)); t31018; }); });
(void)({ double t31021 = ((o_17362 + (v_17366 * 3.0)) + 2.0); ({ const double t31020 = b_17369; put(out8_17361, Value(t31021), Value(t31020)); t31020; }); });
}
} }
return undefined;
}
// clod 52785
Value f1945(Box* RG_17728, Box* rt_17768, Box* ra_17766, Box* rb_17767, Value world_17716, Box* frost_17801, Box* L2_17771, Box* dry6_17802, Box* now3_17793, Box* bare6_17762, Box* carX_17745, Value rill_17792, Box* ground4_17804, Box* rock3_17805, Box* here3_17742, Box* autumn2_17761, Box* doy_17760, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; 
Value R3_18172 = element(RG_17728->v, (less(rt_17768->v, Value(0.5), 0) ? ra_17766->v : rb_17767->v)); Value id_18173 = (less(rt_17768->v, Value(0.5), 0) ? ra_17766->v : rb_17767->v); Value so_18174 = ({ const Value t33284[] = {get(get(world_17716, NM(63), SITE(21519)), NM(1), SITE(21520)), id_18173}; call(G.soilOf2_1435, undefined, t33284, uint32_t(2)); }); Value leaf4_18175 = f2170(({ const Value t33285 = L2_17771->v; ({ const Value t33286[] = {f2171(({ const Value t33287 = f2166(get(R3_18172, NM(1389), SITE(21521)), doy_17760); truthy(t33287) ? t33287 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17716, bare6_17762)}; invoke(t33285, NM(237), SITE(21522), t33286, uint32_t(1)); }); }), undefined, snowy7_17800, white2_17765); double warm14_18176 = (1.0 - num(bare6_17762->v));
return made(SHAPE(378), {carX_17745->v, rill_17792, ground4_17804->v, f2170(rock3_17805->v, Value(0.3), snowy7_17800, white2_17765), f2170(({ const Value t33288 = L2_17771->v; ({ const Value t33289[] = {({ const Value t33292 = so_18174; truthy(t33292) ? t33292 : (truthy(({ const Value t33291 = ({ const Value t33290 = get(R3_18172, NM(458), SITE(21524)); truthy(t33290) ? t33290 : get(R3_18172, NM(1390), SITE(21525)); }); truthy(t33291) ? t33291 : get(R3_18172, NM(1391), SITE(21526)); })) ? get(R3_18172, NM(315), SITE(21523)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t33288, NM(237), SITE(21527), t33289, uint32_t(1)); }); }), Value(0.4), snowy7_17800, white2_17765), ({ const Value t33293[] = {leaf4_18175, ground4_17804->v, Value(0.3)}; call(G.mixc_1468, undefined, t33293, uint32_t(3)); }), (truthy(({ const Value t33294 = get(R3_18172, NM(458), SITE(21528)); truthy(t33294) ? t33294 : get(R3_18172, NM(1390), SITE(21529)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_18172, NM(458), SITE(21531))) ? 0.55 : (truthy(get(R3_18172, NM(1391), SITE(21530))) ? 0.3 : 0.62))), ({ const Value t33295[] = {Value((num(({ const Value t33296 = get(here3_17742->v, NM(293), SITE(21532)); truthy(t33296) ? t33296 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t33295, uint32_t(3)); }), ((((warm14_18176 > 0.3) && less(autumn2_17761->v, Value(0.7), 0)) && !truthy(get(R3_18172, NM(1391), SITE(21534)))) ? (truthy(get(R3_18172, NM(458), SITE(21533))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// function 52961
Value w1964(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33622 = c2_17714->v; invoke(t33622, NM(143), SITE(21680), nullptr, uint32_t(0)); });
}
// tall 54693
double f2075(Value X_19158, Value g_19148, double m3_19152) { 
return ((0.78 * num(({ const Value t36140 = g_19148; ({ const Value t36141[] = {X_19158}; invoke(t36140, NM(616), SITE(23150), t36141, uint32_t(1)); }); }))) * m3_19152);
}
// function 52478
Value w2217(const Call& c) { (void)c;     Value p_19937 = c[0]; Value q2_19938 = c[1]; 
return Value(({ Value t37989 = get(q2_19938, NM(88), SITE(24254)); (num(t37989) - num(get(p_19937, NM(88), SITE(24255)))); }));
}
// outline3 59004
Value f2329(Value c2_20536, Value Q_20549, Value o_20535, Value y_20532) { 
(void)({ const Value t39122 = c2_20536; invoke(t39122, NM(141), SITE(25092), nullptr, uint32_t(0)); });
(void)({ const Value t39123 = Q_20549; ({ const Value t39124[] = {Value(function(w2330, "", 2, {c2_20536}, 2))}; invoke(t39123, NM(12), SITE(25093), t39124, uint32_t(1)); }); });
(void)({ const Value t39125 = c2_20536; ({ const Value t39126[] = {({ Value t39130 = element(({ const Value t39127 = Q_20549; ({ const Value t39128[] = {Value((-1.0))}; invoke(t39127, NM(6), SITE(25094), t39128, uint32_t(1)); }); }), 0.0); add(t39130, ({ const Value t39129 = get(o_20535, NM(1098), SITE(25095)); truthy(t39129) ? t39129 : Value(0.0); })); }), ({ Value t39132 = add(y_20532, Value(5.0)); add(t39132, ({ const Value t39131 = get(o_20535, NM(1098), SITE(25096)); truthy(t39131) ? t39131 : Value(0.0); })); })}; invoke(t39125, NM(147), SITE(25097), t39126, uint32_t(2)); }); });
(void)({ const Value t39133 = c2_20536; ({ const Value t39134[] = {Value(({ Value t39136 = element(element(Q_20549, 0.0), 0.0); (num(t39136) - num(({ const Value t39135 = get(o_20535, NM(1098), SITE(25098)); truthy(t39135) ? t39135 : Value(0.0); }))); })), ({ Value t39138 = add(y_20532, Value(5.0)); add(t39138, ({ const Value t39137 = get(o_20535, NM(1098), SITE(25099)); truthy(t39137) ? t39137 : Value(0.0); })); })}; invoke(t39133, NM(147), SITE(25100), t39134, uint32_t(2)); }); });
(void)({ const Value t39139 = c2_20536; invoke(t39139, NM(146), SITE(25101), nullptr, uint32_t(0)); });
return undefined;
}
// suburbFronts 61318
Value f2452(Value K_21439) { Globals& G = *now_; 
Value L2_21440 = get(K_21439, NM(154), SITE(26100));
(void)({ const Value t40846[] = {K_21439, TX(1890), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2453, "", 7, {L2_21440}, 2))}; call(G.cells2_1826, undefined, t40846, uint32_t(6)); });
return undefined;
}
// function 65924
Value w2498(const Call& c) { Globals& G = *now_; (void)c;   Box* g_21770 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_21775 = num(c.fn->held_()[1]); const double W8_21773 = num(c.fn->held_()[2]);  Value K3_21792 = c[0]; Value P15_21793 = c[1]; 
return f2497(K3_21792, P15_21793, ({ const Value t41666[] = {K3_21792, Value(double(i32(num(g_21770->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1814, undefined, t41666, uint32_t(3)); }), H6_21775, W8_21773);
}
// r 69907
Value f2634(Value e_22774, Value sd_22763, Value n3_22749, Box* i_22767) { Globals& G = *now_; 
return ({ const Value t43653[] = {sd_22763, add(Value((1920.0 + (num(n3_22749) * 20.0))), e_22774), i_22767->v}; call(G.hash_29, undefined, t43653, uint32_t(3)); });
}
Value w2634(const Call& c) { (void)c; const Value sd_22763 = c.fn->held_()[0]; const Value n3_22749 = c.fn->held_()[1]; Box* i_22767 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2634(c[0], sd_22763, n3_22749, i_22767)); }
// flush2 69948
Value f2642(Box* run9_22830, Value i0_22786, Value dx_22789, Value sd_22804, Box* j_22829, Value z_22785, Value d0_22805, bool tea2_22802, Value world_22796, Value G15_22806) { Globals& G = *now_; 
if (less(lengthOf(run9_22830->v, SITE(27936)), Value(2.0), 1)) {
{
double X_22835 = (num(add(i0_22786, element(element(run9_22830->v, 0.0), 2.0))) * num(dx_22789)); Value k_22836 = (f2638(X_22835, tea2_22802, world_22796) ? (less(({ const Value t43765[] = {sd_22804, Value(1953.0), Value(double(i32(num(j_22829->v)) >> (u32(2.0) & 31))), Value(std::floor((X_22835 / ((num(z_22785) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t43765, uint32_t(4)); }), Value(0.3), 0) ? TX(1154) : TX(1969)) : element(f2616(add(d0_22805, Value(((num(({ const Value t43766[] = {sd_22804, Value(1953.0), j_22829->v, Value(std::floor((X_22835 / ((num(z_22785) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t43766, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2641(k_22836, run9_22830->v, G15_22806);
}
}
(void)(run9_22830->v = Value(array()));
return undefined;
}
// function 70085
Value w2655(const Call& c) { (void)c;   const double m3_22915 = num(c.fn->held_()[0]);  Value q2_22941 = c[0]; 
return Value(({ Value t44061 = element(q2_22941, 1.0); (num(t44061) - (num(element(q2_22941, 2.0)) * m3_22915)); }));
}
// function 72561
Value w2734(const Call& c) { (void)c;   const double a2_23712 = num(c.fn->held_()[0]); const double w_23711 = num(c.fn->held_()[1]); const double top2_23710 = num(c.fn->held_()[2]);  Value __23715 = c[0]; Value e_23716 = c[1]; 
return listed({listed({Value((a2_23712 + ((w_23711 * num(add(e_23716, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_23712 + ((w_23711 * num(add(e_23716, Value(1.0)))) / 6.0))), Value(top2_23710)})});
}
// lev 78257
Value f2811(Value X_24432, Value K_24409, Value world_24416) { 
return ({ Value t47210 = ({ Value t47205; t47205 = ({ const Value t47207 = get(({ Value t47206 = get(K_24409, NM(351), SITE(29867)); element(t47206, get(K_24409, NM(352), SITE(29868))); }), NM(400), SITE(29869)); if (t47207.none()) goto L47204; get(t47207, NM(401), SITE(29870)); }); L47204: t47205; }); add(t47210, Value(Jmax(0.0, (num(({ const Value t47208 = world_24416; ({ const Value t47209[] = {X_24432}; invoke(t47208, NM(344), SITE(29871), t47209, uint32_t(1)); }); })) - 5.5)))); });
}
// dress2 79947
Value f2828(Value K_24634, Value o_24635, Value z_24636, Value H6_24637) { Globals& G = *now_; 
if ((f2321(K_24634, o_24635, z_24636, H6_24637) || !truthy(({ const Value t47600 = G.DRESSED2_2363; ({ const Value t47601[] = {get(o_24635, NM(117), SITE(30127))}; invoke(t47600, NM(10), SITE(30128), t47601, uint32_t(1)); }); })))) {
return undefined;
}
const Value t47602 = K_24634; needObject(t47602); Value L2_24638 = get(t47602, NM(154), SITE(30129)); double id_24639 = std::fabs(num(({ const Value t47603 = get(o_24635, NM(1), SITE(30130)); truthy(t47603) ? t47603 : Value(0.0); })));
if (equal(get(o_24635, NM(117), SITE(30131)), TX(2035))) {
(void)f2829(1.0, Value(function(w2832, "", 3, {Value(id_24639)}, 2)), K_24634, o_24635, z_24636, H6_24637);
} else {
if (equal(get(o_24635, NM(117), SITE(30132)), TX(2036))) {
(void)f2829(1.0, Value(function(w2833, "", 3, {}, 2)), K_24634, o_24635, z_24636, H6_24637);
} else {
(void)f2829(0.0, Value(function(w2834, "", 3, {o_24635, Value(id_24639), L2_24638, z_24636, K_24634}, 2)), K_24634, o_24635, z_24636, H6_24637);
}
}
return undefined;
}
Value w2828(const Call& c) { (void)c;  return Value(f2828(c[0], c[1], c[2], c[3])); }
// function 85378
Value w2943(const Call& c) { Globals& G = *now_; (void)c;   const Value k_25601 = c.fn->held_()[0]; const Value w_25604 = c.fn->held_()[1]; const Value h4_25605 = c.fn->held_()[2]; const Value sd_25606 = c.fn->held_()[3];  Value B12_25607 = c[0]; 
return ({ const Value t49872 = G.S10_2560; const Value t49873 = element(t49872, k_25601); ({ const Value t49874[] = {B12_25607, w_25604, h4_25605, sd_25606}; call(t49873, t49872, t49874, uint32_t(4)); }); });
}
// y 85571
Value f2964(double X_25759, Value K_25746, Value Q_25747, double drop3_25750, Value z_25748) { 
return ({ const Value t50196 = K_25746; ({ const Value t50197[] = {Value((num(({ const Value t50198 = Q_25747; ({ const Value t50199[] = {Value(X_25759)}; invoke(t50198, NM(342), SITE(31628), t50199, uint32_t(1)); }); })) - drop3_25750)), z_25748}; invoke(t50196, NM(269), SITE(31629), t50197, uint32_t(2)); }); });
}
// q2 85760
Value f2978(Value l_25903, double i_25904, Value id_25896) { 
return element(l_25903, double(i32(({ Value t50528 = f2977(i_25904, id_25896); (num(t50528) * num(lengthOf(l_25903, SITE(31844)))); })) | i32(0.0)));
}
// function 86103
Value w3019(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const double S37_26012 = num(c.fn->held_()[2]); const Value st4_25998 = c.fn->held_()[3];   
return f2985(K_25996, Q_25997, 39.7, (-2.9), 90.0, (0.5 * S37_26012), 4.0, ({ Obj* t51025 = object(4); copyInto(t51025, st4_25998); t51025->put(NM(311), Value(true)); t51025->put(NM(1583), Value(0.2)); t51025->put(NM(1584), Value(0.1)); Value{t51025}; }));
}
// function 86998
Value w3116(const Call& c) { (void)c;   const Value q2_26734 = c.fn->held_()[0];  Value v_26745 = c[0]; Value i2_26746 = c[1]; 
return Value((num(add(v_26745, element(q2_26734, i2_26746))) / 2.0));
}
// at14 87497
Value f3169(Value az_27091, double h4_27092, Value turn4_27052, Value v0_27085) { 
return ({ const Value t53326[] = {add(v0_27085, az_27091), Value(h4_27092)}; call(turn4_27052, undefined, t53326, uint32_t(2)); });
}
// kerb 88112
Value f3195(Value K_27333, Value q2_27334) { Globals& G = *now_; 
const Value t53855 = K_27333; needObject(t53855); Value c2_27335 = get(t53855, NM(110), SITE(33860)); Value PX_27336 = get(t53855, NM(268), SITE(33861)); Value PY_27337 = get(t53855, NM(269), SITE(33862)); Value f3_27338 = get(t53855, NM(166), SITE(33863)); Value dz_27339 = get(t53855, NM(257), SITE(33864)); double a2_27341 = ({ Value t53856 = get(q2_27334, NM(75), SITE(33865)); Jmax(num(t53856), (num(get(K_27333, NM(99), SITE(33866))) - 3.0)); }); double b_27342 = ({ Value t53857 = get(q2_27334, NM(76), SITE(33867)); Jmin(num(t53857), num(add(get(K_27333, NM(100), SITE(33868)), Value(3.0)))); });
if ((b_27342 <= a2_27341)) {
return undefined;
}
(void)({ double t53860 = (num(G.Z0_2642) - 0.1); f3197(t53860, 0.0, Value(26.9), 0.0, ({ const Value t53858[] = {K_27333, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t53859[] = {K_27333}; call(G.soft5_2651, undefined, t53859, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53858, uint32_t(3)); }), c2_27335, PX_27336, a2_27341, PY_27337, b_27342, K_27333); });
(void)f3197(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t53861[] = {K_27333, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit3_2652, undefined, t53861, uint32_t(3)); }), c2_27335, PX_27336, a2_27341, PY_27337, b_27342, K_27333);
(void)({ const Value t53862 = c2_27335; invoke(t53862, NM(141), SITE(33869), nullptr, uint32_t(0)); });
{ double X_27352 = std::ceil(a2_27341);
for (; (X_27352 < b_27342); (void)(X_27352 = (X_27352 + 1.0))) {
{
(void)({ const Value t53864 = c2_27335; ({ const Value t53865[] = {({ const Value t53866[] = {Value(X_27352), Value(28.0)}; call(PX_27336, undefined, t53866, uint32_t(2)); }), ({ const Value t53867[] = {f3196(X_27352, K_27333), Value(28.0)}; call(PY_27337, undefined, t53867, uint32_t(2)); })}; invoke(t53864, NM(148), SITE(33870), t53865, uint32_t(2)); }); });
(void)({ const Value t53868 = c2_27335; ({ const Value t53869[] = {({ const Value t53870[] = {Value((X_27352 + 0.6)), Value(27.0)}; call(PX_27336, undefined, t53870, uint32_t(2)); }), ({ const Value t53871[] = {f3196(X_27352, K_27333), Value(27.0)}; call(PY_27337, undefined, t53871, uint32_t(2)); })}; invoke(t53868, NM(147), SITE(33871), t53869, uint32_t(2)); }); });
}
} }
(void)({ const Value t53875 = ({ const Value t53872 = K_27333; ({ const Value t53873[] = {G.BLACK17_2647, Value((0.35 * (1.0 - (0.8 * num(({ const Value t53874[] = {get(K_27333, NM(349), SITE(33872))}; call(G.clamp_25, undefined, t53874, uint32_t(1)); }))))))}; invoke(t53872, NM(198), SITE(33873), t53873, uint32_t(2)); }); }); set(c2_27335, NM(140), t53875, SITE(33874)); t53875; });
(void)({ const double t53876 = 1.0; set(c2_27335, NM(144), Value(t53876), SITE(33875)); t53876; });
(void)({ const Value t53877 = c2_27335; invoke(t53877, NM(145), SITE(33876), nullptr, uint32_t(0)); });
(void)({ Value t53880 = G.Z1_2643; f3197(36.3, 0.22, t53880, 0.22, ({ const Value t53878[] = {K_27333, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t53879[] = {K_27333}; call(G.soft5_2651, undefined, t53879, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53878, uint32_t(3)); }), c2_27335, PX_27336, a2_27341, PY_27337, b_27342, K_27333); });
(void)f3197(36.3, 0.0, Value(36.3), 0.22, ({ const Value t53881[] = {K_27333, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t53882[] = {K_27333}; call(G.soft5_2651, undefined, t53882, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53881, uint32_t(3)); }), c2_27335, PX_27336, a2_27341, PY_27337, b_27342, K_27333);
double m3_27344 = (num(f3_27338) / num(add(Value(36.4), dz_27339))); double calm2_27345 = (1.0 - (0.8 * num(({ const Value t53883[] = {get(K_27333, NM(349), SITE(33877))}; call(G.clamp_25, undefined, t53883, uint32_t(1)); }))));
(void)({ const Value t53884 = c2_27335; invoke(t53884, NM(141), SITE(33878), nullptr, uint32_t(0)); });
for (Walk t53885(listed({Value(0.8), Value(1.25)})); t53885.next();) { Value h4_27353 = t53885.now();
{
(void)({ const Value t53886 = c2_27335; ({ const Value t53887[] = {({ const Value t53888[] = {Value(a2_27341), Value(36.4)}; call(PX_27336, undefined, t53888, uint32_t(2)); }), ({ const Value t53889[] = {add(f3196(a2_27341, K_27333), h4_27353), Value(36.4)}; call(PY_27337, undefined, t53889, uint32_t(2)); })}; invoke(t53886, NM(148), SITE(33879), t53887, uint32_t(2)); }); });
(void)({ const Value t53890 = c2_27335; ({ const Value t53891[] = {({ const Value t53892[] = {Value(b_27342), Value(36.4)}; call(PX_27336, undefined, t53892, uint32_t(2)); }), ({ const Value t53893[] = {add(f3196(b_27342, K_27333), h4_27353), Value(36.4)}; call(PY_27337, undefined, t53893, uint32_t(2)); })}; invoke(t53890, NM(147), SITE(33880), t53891, uint32_t(2)); }); });
}
}
{ double X_27354 = (std::ceil((a2_27341 / 2.4)) * 2.4);
for (; (X_27354 < b_27342); (void)(X_27354 = (X_27354 + 2.4))) {
{
(void)({ const Value t53895 = c2_27335; ({ const Value t53896[] = {({ const Value t53897[] = {Value(X_27354), Value(36.4)}; call(PX_27336, undefined, t53897, uint32_t(2)); }), ({ const Value t53898[] = {add(f3196(X_27354, K_27333), Value(0.2)), Value(36.4)}; call(PY_27337, undefined, t53898, uint32_t(2)); })}; invoke(t53895, NM(148), SITE(33881), t53896, uint32_t(2)); }); });
(void)({ const Value t53899 = c2_27335; ({ const Value t53900[] = {({ const Value t53901[] = {Value(X_27354), Value(36.4)}; call(PX_27336, undefined, t53901, uint32_t(2)); }), ({ const Value t53902[] = {add(f3196(X_27354, K_27333), Value(1.25)), Value(36.4)}; call(PY_27337, undefined, t53902, uint32_t(2)); })}; invoke(t53899, NM(147), SITE(33882), t53900, uint32_t(2)); }); });
}
} }
(void)({ const Value t53905 = ({ const Value t53903[] = {K_27333, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t53904[] = {K_27333}; call(G.soft5_2651, undefined, t53904, uint32_t(1)); })))), null, Value((0.8 * calm2_27345))}; call(G.lit3_2652, undefined, t53903, uint32_t(5)); }); set(c2_27335, NM(140), t53905, SITE(33883)); t53905; });
(void)({ const double t53906 = Jmax(1.0, (0.05 * m3_27344)); set(c2_27335, NM(144), Value(t53906), SITE(33884)); t53906; });
(void)({ const Value t53907 = c2_27335; invoke(t53907, NM(145), SITE(33885), nullptr, uint32_t(0)); });
return undefined;
}
// el2 89425
Value f3249(double k_27746, double ox_27747, double oy_27748, Value c2_27720, Value l_27730) { Globals& G = *now_; 
(void)({ const Value t54793 = c2_27720; invoke(t54793, NM(141), SITE(34451), nullptr, uint32_t(0)); });
for (Walk t54794(l_27730); t54794.next();) { const Value t54795 = listOf(t54794.now()); Value x_27749 = element(t54795, 0.0); Value y_27750 = element(t54795, 1.0); Value rx_27751 = element(t54795, 2.0); Value ry_27752 = element(t54795, 3.0);
{
(void)({ const Value t54796 = c2_27720; ({ const Value t54797[] = {({ Value t54798 = add(x_27749, Value((ox_27747 * num(rx_27751)))); add(t54798, Value((num(rx_27751) * k_27746))); }), add(y_27750, Value((oy_27748 * num(ry_27752))))}; invoke(t54796, NM(148), SITE(34452), t54797, uint32_t(2)); }); });
(void)({ const Value t54799 = c2_27720; ({ const Value t54800[] = {add(x_27749, Value((ox_27747 * num(rx_27751)))), add(y_27750, Value((oy_27748 * num(ry_27752)))), Value((num(rx_27751) * k_27746)), Value((num(ry_27752) * k_27746)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t54799, NM(142), SITE(34453), t54800, uint32_t(7)); }); });
}
}
return undefined;
}
// wood4 91189
Value f3308(double e_28212, Value W__28189, Value world_28179) { 
Value v_28213 = ({ const Value t55828 = W__28189; ({ const Value t55829[] = {Value(e_28212)}; invoke(t55828, NM(159), SITE(35083), t55829, uint32_t(1)); }); });
if (({ Value t55830 = v_28213; equal(t55830, ({ 0.0; undefined; })); })) {
(void)({ const Value t55831 = W__28189; ({ const Value t55832[] = {Value(e_28212), (v_28213 = ({ const Value t55833 = world_28179; ({ const Value t55834[] = {Value((e_28212 * 160.0)), Value(function(w3309, "", 1, {}, 2))}; invoke(t55833, NM(274), SITE(35084), t55834, uint32_t(2)); }); }))}; invoke(t55831, NM(162), SITE(35085), t55832, uint32_t(2)); }); });
}
return v_28213;
}
// function 91191
Value w3309(const Call& c) { (void)c;     Value q2_28214 = c[0]; 
return ({ const Value t55835 = get(q2_28214, NM(878), SITE(35086)); truthy(t55835) ? t55835 : Value(0.0); });
}
// function 91350
Value w3325(const Call& c) { (void)c;   const double a2_28322 = num(c.fn->held_()[0]);  Value __28328 = c[0]; Value e_28329 = c[1]; 
return add(Value(a2_28322), e_28329);
}
// function 92059
Value w3386(const Call& c) { (void)c;     Value v_28799 = c[0]; 
return Value((num(v_28799) * 0.74));
}
// function 93489
Value w3514(const Call& c) { (void)c;   const Value a2_29762 = c.fn->held_()[0];  Value e_29766 = c[0]; 
return listed({listed({add(a2_29762, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_29766)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_29762, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_29766)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// lo 97905
double f3618(Value p_30546) { 
return ((-num(get(p_30546, NM(1646), SITE(37788)))) - 0.5);
}
Value w3618(const Call& c) { (void)c;  return Value(f3618(c[0])); }
// high4 98407
double f3640(Value o_30677, Value B12_30633, double mid6_30646, double wide4_30647) { Globals& G = *now_; 
return ({ double t61511 = (G.TOP5_3087 + 0.75); (t61511 + (truthy(({ const Value t61510 = get(B12_30633, NM(602), SITE(37902)); !truthy(t61510) ? t61510 : Value((std::fabs((num(o_30677) - mid6_30646)) < Jmin((wide4_30647 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// layout2 99744
Value f3703(Value site_31129, Value n3_31130, Value s2_31131, Value finish2_31132) { Globals& G = *now_; 
Value K_31133 = ({ const Value t62119[] = {n3_31130, s2_31131, site_31129}; construct(G.Kit_3132, t62119, uint32_t(3)); }); Value X_31134 = get(K_31133, NM(90), SITE(38227)); double near13_31135 = (less(X_31134, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t62120[] = {Value((num(X_31134) / Jmax(230.0, (num(finish2_31132) * 0.7))))}; call(G.clamp_25, undefined, t62120, uint32_t(1)); })), 0.8))));
(void)({ const Value t62121 = finish2_31132; set(K_31133, NM(255), t62121, SITE(38228)); t62121; });
if (truthy(({ const Value t62122 = get(site_31129, NM(1669), SITE(38229)); truthy(t62122) ? t62122 : Value(less(n3_31130, Value((-2.0)), 0)); }))) {
return K_31133;
}
if (less(X_31134, add(finish2_31132, Value(420.0)), 0)) {
{
(void)({ const Value t62123 = K_31133; ({ const Value t62124[] = {add(X_31134, Value(12.0)), Value(0.0)}; invoke(t62123, NM(6), SITE(38230), t62124, uint32_t(2)); }); });
Value up6_31136 = ({ const Value t62125 = site_31129; ({ const Value t62126[] = {X_31134}; invoke(t62125, NM(616), SITE(38231), t62126, uint32_t(1)); }); });
(void)({ const bool t62127 = equal(up6_31136, TX(2367)); set(K_31133, NM(350), Value(t62127), SITE(38232)); t62127; });
(void)({ const Value t62128 = G.FENCE_3133; const Value t62129 = element(t62128, up6_31136); ({ const Value t62130[] = {K_31133, Value((num(X_31134) - 4.0)), add(X_31134, Value(30.0))}; call(t62129, t62128, t62130, uint32_t(3)); }); });
(void)({ const Value t62131 = K_31133; ({ const Value t62132[] = {X_31134, Value(1.0)}; invoke(t62131, NM(6), SITE(38233), t62132, uint32_t(2)); }); });
if ((less(X_31134, Value((-40.0)), 1) && less(X_31134, add(finish2_31132, Value(130.0)), 0))) {
(void)({ const Value t62133 = site_31129; ({ const Value t62134[] = {K_31133, X_31134, ({ const Value t62135[] = {Value((near13_31135 * (less(X_31134, add(finish2_31132, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp_25, undefined, t62135, uint32_t(1)); }), s2_31131}; invoke(t62133, NM(428), SITE(38234), t62134, uint32_t(4)); }); });
}
}
}
return K_31133;
}
// function 99793
Value w3712(const Call& c) { (void)c;   const Value out8_31140 = c.fn->held_()[0]; const Value L2_31141 = c.fn->held_()[1]; const Value R3_31142 = c.fn->held_()[2];  Value i_31184 = c[0]; Value X_31185 = c[1]; Value h4_31186 = c[2]; 
if (less(({ const Value t62202[] = {Value(0.0)}; call(h4_31186, undefined, t62202, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t62203 = out8_31140; ({ const Value t62204[] = {made(SHAPE(577), {listed({listed({X_31185, L2_31141}), listed({add(X_31185, Value(0.5)), add(Value((-3.0)), ({ const Value t62205[] = {Value(1.0)}; call(h4_31186, undefined, t62205, uint32_t(1)); }))}), listed({add(X_31185, Value(0.2)), R3_31142})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t62203, NM(5), SITE(38247), t62204, uint32_t(1)); }); });
}
return undefined;
}
// function 101748
Value w3764(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_31592 = c.fn->held_()[0];  Value q2_31599 = c[0]; 
if (truthy(({ const Value t63056 = get(H6_31592, NM(321), SITE(38747)); !truthy(t63056) ? t63056 : Value((({ Value t63054 = get(q2_31599, NM(304), SITE(38748)); less(t63054, add(get(H6_31592, NM(321), SITE(38749)), Value(1.0)), 1); }) || ({ Value t63055 = get(q2_31599, NM(610), SITE(38750)); less(t63055, Value(((-num(get(H6_31592, NM(321), SITE(38751)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t63058 = ({ Value t63057 = get(q2_31599, NM(610), SITE(38752)); (num(t63057) - num(get(q2_31599, NM(304), SITE(38753)))); }); set(q2_31599, NM(30), Value(t63058), SITE(38754)); t63058; });
(void)({ const double t63060 = ({ Value t63059 = get(q2_31599, NM(612), SITE(38755)); (num(t63059) - num(get(q2_31599, NM(611), SITE(38756)))); }); set(q2_31599, NM(167), Value(t63060), SITE(38757)); t63060; });
(void)({ const Value t63063 = ({ const Value t63061[] = {({ const Value t63062[] = {get(q2_31599, NM(584), SITE(38758))}; call(G.area4_3212, undefined, t63062, uint32_t(1)); })}; call(G.abs10_3211, undefined, t63061, uint32_t(1)); }); set(q2_31599, NM(575), t63063, SITE(38759)); t63063; });
(void)({ const double t63066 = ({ Value t63065 = get(q2_31599, NM(575), SITE(38760)); (num(t63065) / Jmax(0.01, ({ Value t63064 = get(q2_31599, NM(30), SITE(38761)); (num(t63064) * num(get(q2_31599, NM(167), SITE(38762)))); }))); }); set(q2_31599, NM(143), Value(t63066), SITE(38763)); t63066; });
return Value((less(get(q2_31599, NM(30), SITE(38764)), Value(0.3), 1) && less(get(q2_31599, NM(167), SITE(38765)), Value(0.3), 1)));
}
// function 101846
Value w3772(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31625 = c.fn->held_()[0];  Value s2_31636 = c[0]; 
return Value((((({ Value t63158 = ({ const Value t63157[] = {get(q2_31625, NM(304), SITE(38909)), get(q2_31625, NM(610), SITE(38910)), Value((num(get(s2_31636, NM(304), SITE(38911))) - 0.3)), add(get(s2_31636, NM(610), SITE(38912)), Value(0.3))}; call(G.cross3_3220, undefined, t63157, uint32_t(4)); }); less(t63158, Value((0.55 * num(get(q2_31625, NM(30), SITE(38913))))), 1); }) && ({ Value t63159 = get(q2_31625, NM(611), SITE(38914)); less(t63159, add((truthy(get(s2_31636, NM(217), SITE(38918))) ? get(get(s2_31636, NM(217), SITE(38915)), NM(612), SITE(38916)) : get(s2_31636, NM(612), SITE(38917))), Value(0.45)), 0); })) && ({ Value t63160 = get(q2_31625, NM(611), SITE(38919)); less(t63160, Value((num(get(s2_31636, NM(611), SITE(38920))) - 0.3)), 1); })) && !truthy(get(s2_31636, NM(547), SITE(38921)))));
}
// function 102089
Value w3791(const Call& c) { (void)c;     Value q2_31734 = c[0]; 
return get(q2_31734, NM(76), SITE(39264));
}
// skin3 102339
Value f3836(Value p_31965, Value b_31966, Value n3_31967, Value c2_31968, Value U2_31765, Box* over21_31793, Value f3_31753, Value s2_31775, Value V3_31757, Box* at14_31781) { Globals& G = *now_; 
Value l_31969 = ({ const Value t63861[] = {p_31965}; call(G.pieces2_3230, undefined, t63861, uint32_t(1)); }); Value gone2_31970 = Value(array());
for (Walk t63862(f3835(b_31966, over21_31793, f3_31753, s2_31775)); t63862.next();) { Value q2_31972 = t63862.now();
{
const Value t63864 = listOf(({ const Value t63863[] = {l_31969, q2_31972}; call(G.without2_3229, undefined, t63863, uint32_t(2)); })); Value a2_31973 = element(t63864, 0.0); Value g_31974 = element(t63864, 1.0);
(void)(l_31969 = a2_31973);
(void)({ const Value t63865 = gone2_31970; ({ Arr* t63866 = array(1); spread(t63866, g_31974); const Value t63866r = invoke(t63865, NM(5), SITE(39570), t63866->a, uint32_t(t63866->n)); keep(t63866); t63866r; }); });
}
}
Value z_31971 = Value(function(w3837, "z", 1, {b_31966}, 2));
for (Walk t63867(l_31969); t63867.next();) { Value q2_31976 = t63867.now();
(void)({ Value t63870 = ({ const Value t63868 = q2_31976; ({ const Value t63869[] = {z_31971}; invoke(t63868, NM(41), SITE(39571), t63869, uint32_t(1)); }); }); f3834(t63870, G.SKIN7_3234, c2_31968, n3_31967, U2_31765, undefined, V3_31757, at14_31781); });
}
for (Walk t63871(gone2_31970); t63871.next();) { Value q2_31977 = t63871.now();
(void)({ Value t63874 = ({ const Value t63872 = q2_31977; ({ const Value t63873[] = {z_31971}; invoke(t63872, NM(41), SITE(39572), t63873, uint32_t(1)); }); }); f3834(t63874, G.PLAIN4_3237, c2_31968, n3_31967, undefined, undefined, V3_31757, at14_31781); });
}
return undefined;
}
// up6 102829
Value f3919(Value s2_32425, Value lots_32404, Value drawn_32396, Value ground4_32395, Value off3_32394, Value sg_32398, Value M7_32399, Value cols_32400, Value sc_32390, Value out8_32392) { 
Value u_32426 = s2_32425;
while (truthy(get(u_32426, NM(1271), SITE(40065)))) {
(void)(u_32426 = get(u_32426, NM(1271), SITE(40066)));
}
return f3918(Value((num(({ Value t64432 = get(u_32426, NM(304), SITE(40067)); add(t64432, get(u_32426, NM(610), SITE(40068))); })) / 2.0)), lots_32404, drawn_32396, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392);
}
// r 104280
Value f4076(double e_33414, Value sd_33302, bool swamp2_33406, Value n3_33405, double j_33408) { Globals& G = *now_; 
return ({ const Value t66002[] = {sd_33302, Value((((swamp2_33406 ? 1750.0 : 1730.0) + e_33414) + (num(n3_33405) * 7.0))), Value(j_33408)}; call(G.hash_29, undefined, t66002, uint32_t(3)); });
}
// at14 106336
Value f4081(Value l_33459, Value y_33460, Value base9_33446, double N8_33450) { Globals& G = *now_; 
Value i_33461 = ({ const Value t66024[] = {Value((num(y_33460) - num(base9_33446))), Value(0.0), Value((N8_33450 - 1.0))}; call(G.clamp_25, undefined, t66024, uint32_t(3)); }); double a2_33462 = std::floor(num(i_33461));
return ({ const Value t66025[] = {element(l_33459, a2_33462), element(l_33459, Jmin((N8_33450 - 1.0), (a2_33462 + 1.0))), Value((num(i_33461) - a2_33462))}; call(G.mix_26, undefined, t66025, uint32_t(3)); });
}
// function 106414
Value w4109(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_33577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_33572 = c.fn->held_()[1]; const Value l_33570 = c.fn->held_()[2]; const Value e_33576 = c.fn->held_()[3];  Value v_33578 = c[0]; Value i_33579 = c[1]; 
while ((({ Value t66306 = h4_33577->v; less(t66306, Value((num(lengthOf(have2_33572, SITE(41206))) - 1.0)), 0); }) && less(element(have2_33572, add(h4_33577->v, Value(1.0))), i_33579, 2))) {
(h4_33577->v = Value((num(h4_33577->v) + 1.0)));
}
Value a2_33580 = element(have2_33572, h4_33577->v); Value b_33581 = element(have2_33572, ({ double t66307 = (num(lengthOf(have2_33572, SITE(41207))) - 1.0); Jmin(t66307, num(add(h4_33577->v, Value(1.0)))); }));
return ((less(i_33579, a2_33580, 2) || equal(a2_33580, b_33581)) ? element(element(l_33570, a2_33580), e_33576) : ({ const Value t66308[] = {element(element(l_33570, a2_33580), e_33576), element(element(l_33570, b_33581), e_33576), Value(({ double t66309 = (num(i_33579) - num(a2_33580)); (t66309 / (num(b_33581) - num(a2_33580))); }))}; call(G.mix_26, undefined, t66308, uint32_t(3)); }));
}
// function 106566
Value w4128(const Call& c) { (void)c;   const Value A3_33729 = c.fn->held_()[0];  Value a2_33730 = c[0]; 
return made(SHAPE(618), {Value((({ Value t66357 = get(a2_33730, NM(0), SITE(41251)); (num(t66357) - num(get(A3_33729, NM(514), SITE(41252)))); }) * 100.0)), Value((num(get(a2_33730, NM(108), SITE(41253))) * 100.0))});
}
// uH 106760
Value f4170(Value p_33906, Value xH_33851, double kH_33850, double S37_33823, double yH_33852, double zH_33848, double TT_33825) { 
return listed({Value((num(add(xH_33851, Value((num(element(p_33906, 0.0)) * kH_33850)))) / S37_33823)), Value(((yH_33852 - ((num(element(p_33906, 2.0)) - zH_33848) * kH_33850)) / TT_33825))});
}
Value w4170(const Call& c) { (void)c; const Value xH_33851 = c.fn->held_()[0]; const double kH_33850 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double yH_33852 = num(c.fn->held_()[3]); const double zH_33848 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]); return Value(f4170(c[0], xH_33851, kH_33850, S37_33823, yH_33852, zH_33848, TT_33825)); }
// function 107302
Value w4292(const Call& c) { (void)c;     Value v_34600 = c[0]; 
return Value((num(v_34600) / 255.0));
}
// at14 107408
Value f4305(double u_34640, double v_34641, Value a2_34623, Value b_34624, Value d_34626, Value c2_34625) { Globals& G = *now_; 
return listed({({ const Value t67734[] = {({ const Value t67735[] = {element(a2_34623, 0.0), element(b_34624, 0.0), Value(u_34640)}; call(G.I_3411, undefined, t67735, uint32_t(3)); }), ({ const Value t67736[] = {element(d_34626, 0.0), element(c2_34625, 0.0), Value(u_34640)}; call(G.I_3411, undefined, t67736, uint32_t(3)); }), Value(v_34641)}; call(G.I_3411, undefined, t67734, uint32_t(3)); }), ({ const Value t67737[] = {({ const Value t67738[] = {element(a2_34623, 1.0), element(b_34624, 1.0), Value(u_34640)}; call(G.I_3411, undefined, t67738, uint32_t(3)); }), ({ const Value t67739[] = {element(d_34626, 1.0), element(c2_34625, 1.0), Value(u_34640)}; call(G.I_3411, undefined, t67739, uint32_t(3)); }), Value(v_34641)}; call(G.I_3411, undefined, t67737, uint32_t(3)); })});
}
// function 107539
Value w4321(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34702 = c.fn->held_()[0]; const Value v_34703 = c.fn->held_()[1]; const double at14_34707 = num(c.fn->held_()[2]);   
(void)({ const Value t67965[] = {P14_34702, Value((num(element(v_34703, 1.0)) * 0.47)), add(element(v_34703, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3424, undefined, t67965, uint32_t(5)); });
(void)f4299(P14_34702, Value(at14_34707), ({ const Value t67966[] = {element(v_34703, 0.0), element(v_34703, 2.0), Value(0.56)}; call(G.I_3411, undefined, t67966, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// sheet7 134305
Value w4446(const Call& c) { Globals& G = *now_; (void)c;     Value x_35505 = c[0]; Value w_35506 = c[1]; const Value t69776 = c[2]; needObject(t69776); Value k_35507 = get(t69776, NM(117), SITE(42980)); Value cx_35508 = get(t69776, NM(1039), SITE(42981)); Value cy_35509 = get(t69776, NM(1038), SITE(42982)); Value mid6_35510 = get(t69776, NM(528), SITE(42983)); Value light4_35511 = get(t69776, NM(241), SITE(42984)); 
Value f3_35512 = get(get(w_35506, NM(584), SITE(42985)), NM(1776), SITE(42986));
if (less(f3_35512, Value(0.08), 0)) {
return undefined;
}
Value s2_35513 = get(w_35506, NM(86), SITE(42987)); double up6_35514 = (num(f3_35512) * 24.0); double y02_35515 = (-19.0); double N8_35516 = 7.0; double half5_35517 = 62.0; Value top2_35518 = Value(array()); Value c2_35519 = get(w_35506, NM(237), SITE(42988)); Value P14_35520 = Value(function(w4447, "P14", 2, {cx_35508, k_35507, cy_35509}, 2));
{ double i_35527 = 0.0;
for (; (i_35527 <= N8_35516); (i_35527 = (i_35527 + 1.0))) {
{
double u_35528 = (((i_35527 / N8_35516) * 2.0) - 1.0);
(void)({ const Value t69778 = top2_35518; ({ const Value t69779[] = {listed({add(mid6_35510, Value(((u_35528 * half5_35517) * (1.0 - (0.1 * num(f3_35512)))))), Value(({ double t69782 = (y02_35515 + ((up6_35514 * (1.0 - ((0.55 * u_35528) * u_35528))) * (0.82 + (0.3 * num(({ const Value t69780[] = {Value(({ double t69781 = i_35527; (t69781 + (num(element(s2_35513, 5.0)) * 50.0)); }))}; call(G.rand_4065, undefined, t69780, uint32_t(1)); })))))); (t69782 + (((num(element(s2_35513, 0.0)) * u_35528) * 5.0) * num(f3_35512))); }))})}; invoke(t69778, NM(5), SITE(42989), t69779, uint32_t(1)); }); });
}
} }
Value fold2_35522 = ({ const Value t69783 = top2_35518; ({ const Value t69784[] = {Value(function(w4450, "", 2, {mid6_35510, s2_35513, Value(y02_35515)}, 2))}; invoke(t69783, NM(41), SITE(42990), t69784, uint32_t(1)); }); });
(void)({ const Value t69785 = TX(72); set(x_35505, NM(138), t69785, SITE(42991)); t69785; });
{ double i_35532 = 0.0;
for (; (i_35532 < N8_35516); (i_35532 = (i_35532 + 1.0))) {
{
Value n3_35534 = ({ const Value t69787[] = {Value(({ double t69788 = (i_35532 * 7.0); (t69788 + (num(element(s2_35513, 5.0)) * 20.0)); }))}; call(G.rand_4065, undefined, t69787, uint32_t(1)); });
(void)({ Value t69789 = listed({element(top2_35518, i_35532), element(top2_35518, (i_35532 + 1.0)), element(fold2_35522, (i_35532 + 1.0)), element(fold2_35522, i_35532)}); f4451(t69789, (0.62 + (0.34 * num(n3_35534))), x_35505, P14_35520, light4_35511, c2_35519); });
(void)({ Value t69791 = listed({element(fold2_35522, i_35532), element(fold2_35522, (i_35532 + 1.0)), listed({element(element(top2_35518, (i_35532 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_35518, i_35532), 0.0), Value((-40.0))})}); f4451(t69791, (0.34 + (0.22 * num(({ const Value t69790[] = {Value(((i_35532 * 11.0) + 3.0))}; call(G.rand_4065, undefined, t69790, uint32_t(1)); })))), x_35505, P14_35520, light4_35511, c2_35519); });
}
} }
(void)({ const Value t69792 = TX(2546); set(x_35505, NM(140), t69792, SITE(42992)); t69792; });
(void)({ const double t69793 = Jmax(1.0, (0.28 * num(k_35507))); set(x_35505, NM(144), Value(t69793), SITE(42993)); t69793; });
(void)({ const Value t69794 = x_35505; invoke(t69794, NM(141), SITE(42994), nullptr, uint32_t(0)); });
(void)({ const Value t69795 = top2_35518; ({ const Value t69796[] = {Value(function(w4453, "", 2, {x_35505, P14_35520}, 2))}; invoke(t69795, NM(12), SITE(42995), t69796, uint32_t(1)); }); });
(void)({ const Value t69797 = x_35505; invoke(t69797, NM(145), SITE(42996), nullptr, uint32_t(0)); });
(void)({ const double t69798 = Jmax(0.8, (0.18 * num(k_35507))); set(x_35505, NM(144), Value(t69798), SITE(42997)); t69798; });
(void)({ const Value t69799 = x_35505; invoke(t69799, NM(141), SITE(42998), nullptr, uint32_t(0)); });
(void)({ const Value t69800 = fold2_35522; ({ const Value t69801[] = {Value(function(w4454, "", 2, {x_35505, P14_35520}, 2))}; invoke(t69800, NM(12), SITE(42999), t69801, uint32_t(1)); }); });
{ double i_35543 = 1.0;
for (; (i_35543 < N8_35516); (i_35543 = (i_35543 + 1.0))) {
if (truthy(Jmod(i_35543, 2.0))) {
{
(void)({ const Value t69803 = x_35505; ({ Arr* t69804 = array(1); spread(t69804, ({ Arr* t69805 = array(1); spread(t69805, element(top2_35518, i_35543)); const Value t69805r = call(P14_35520, undefined, t69805->a, uint32_t(t69805->n)); keep(t69805); t69805r; })); const Value t69804r = invoke(t69803, NM(148), SITE(43000), t69804->a, uint32_t(t69804->n)); keep(t69804); t69804r; }); });
(void)({ const Value t69806 = x_35505; ({ Arr* t69807 = array(1); spread(t69807, ({ Arr* t69808 = array(1); spread(t69808, element(fold2_35522, i_35543)); const Value t69808r = call(P14_35520, undefined, t69808->a, uint32_t(t69808->n)); keep(t69808); t69808r; })); const Value t69807r = invoke(t69806, NM(147), SITE(43001), t69807->a, uint32_t(t69807->n)); keep(t69807); t69807r; }); });
}
}
} }
(void)({ const Value t69809 = x_35505; invoke(t69809, NM(145), SITE(43002), nullptr, uint32_t(0)); });
(void)({ const Value t69811 = ({ const Value t69810[] = {f4448(1.25, light4_35511, c2_35519), Value(0.8)}; call(G.css7_4070, undefined, t69810, uint32_t(2)); }); set(x_35505, NM(140), t69811, SITE(43003)); t69811; });
(void)({ const double t69812 = Jmax(0.7, (0.16 * num(k_35507))); set(x_35505, NM(144), Value(t69812), SITE(43004)); t69812; });
(void)({ const Value t69813 = x_35505; invoke(t69813, NM(141), SITE(43005), nullptr, uint32_t(0)); });
(void)({ const Value t69814 = top2_35518; ({ const Value t69815[] = {Value(function(w4455, "", 2, {x_35505, P14_35520}, 2))}; invoke(t69814, NM(12), SITE(43006), t69815, uint32_t(1)); }); });
(void)({ const Value t69816 = x_35505; invoke(t69816, NM(145), SITE(43007), nullptr, uint32_t(0)); });
return undefined;
}
// function 134411
Value w4461(const Call& c) { (void)c;     Value v_35619 = c[0]; 
return Value(((num(v_35619) * 0.98) + 6.0));
}
// function 135141
Value w4469(const Call& c) { (void)c;     Value a2_35644 = c[0]; Value b_35645 = c[1]; 
return Value(({ Value t70050 = get(b_35645, NM(1779), SITE(43110)); (num(t70050) - num(get(a2_35644, NM(1779), SITE(43111)))); }));
}
// function 135141
Value w4471(const Call& c) { (void)c;   const Value k_35646 = c.fn->held_()[0];  Value a2_35647 = c[0]; Value b_35648 = c[1]; 
return Value(({ const double t70053 = ({ Value t70051 = element(a2_35647, k_35646); (num(t70051) - num(element(b_35648, k_35646))); }); truthy(t70053) ? t70053 : ({ Value t70052 = get(a2_35647, NM(1779), SITE(43112)); (num(t70052) - num(get(b_35648, NM(1779), SITE(43113)))); }); }));
}
// dnf 144189
Value f4670(Value x_36437) { 
return ({ const bool t71835 = looseEqual(get(x_36437, NM(1954), SITE(44729)), null); t71835 ? Value(t71835) : get(x_36437, NM(904), SITE(44730)); });
}
// function 144736
Value w4743(const Call& c) { (void)c;   const Value what_36683 = c.fn->held_()[0];  Value x_36696 = c[0]; 
return Value(!equal(get(x_36696, NM(166), SITE(45453)), what_36683));
}
// function 146318
Value w4811(const Call& c) { (void)c;     Value x_36958 = c[0]; 
return ({ const Value t73896 = regex(TX(3262), ""); ({ const Value t73897[] = {x_36958}; invoke(t73896, NM(196), SITE(46732), t73897, uint32_t(1)); }); });
}
// at14 147549
Value f4906(Value id_37311, Value P14_37275) { 
return element(get(P14_37275, NM(6), SITE(47596)), id_37311);
}
// function 148506
Value w4997(const Call& c) { (void)c;   const Value c2_37579 = c.fn->held_()[0];  const Value t75535 = listOf(c[0]); Value t_37590 = element(t75535, 0.0); Value q2_37591 = element(t75535, 2.0); 
return listed({t_37590, ({ const Value t75536 = get(c2_37579, NM(1340), SITE(47981)); truthy(t75536) ? t75536 : get(c2_37579, NM(889), SITE(47982)); }), q2_37591});
}
// function 148531
Value w5004(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37615 = c[0]; 
return ({ const Value t75590[] = {p2_37615}; call(G.silencer_1359, undefined, t75590, uint32_t(1)); });
}
// at 148555
Value w5016(const Call& c) { (void)c;   const Value at14_37635 = c.fn->held_()[0]; const Value a2_37633 = c.fn->held_()[1]; const Value c2_37619 = c.fn->held_()[2]; const double T1_37634 = num(c.fn->held_()[3]); const Value y02_37629 = c.fn->held_()[4]; const double y12_37630 = num(c.fn->held_()[5]); const bool swap3_37625 = truthy(c.fn->held_()[6]); const Value X_37628 = c.fn->held_()[7]; const double end_37631 = num(c.fn->held_()[8]); const double mx_37632 = num(c.fn->held_()[9]); const Value up6_37627 = c.fn->held_()[10]; const Value i1_37623 = c.fn->held_()[11]; const Value i2_37624 = c.fn->held_()[12];  Value t_37651 = c[0]; 
if (less(t_37651, Value(8.7), 0)) {
return f5009(t_37651, T1_37634, y02_37629, y12_37630, swap3_37625, X_37628, end_37631, c2_37619, mx_37632, up6_37627, i1_37623, i2_37624);
}
Value q2_37652 = ({ const Value t75639 = a2_37633; ({ const Value t75640[] = {t_37651}; invoke(t75639, NM(6), SITE(48032), t75640, uint32_t(1)); }); });
for (Walk t75641(get(q2_37652, NM(2084), SITE(48033))); t75641.next();) { Value m3_37653 = t75641.now();
if (equal(get(m3_37653, NM(889), SITE(48034)), TX(2726))) {
(void)({ const Value t75642 = get(c2_37619, NM(889), SITE(48035)); set(m3_37653, NM(889), t75642, SITE(48036)); t75642; });
}
}
return q2_37652;
}
// function 149367
Value w5076(const Call& c) { (void)c;     Value p2_37853 = c[0]; 
return ({ const Value t76174 = p2_37853; ({ const Value t76175[] = {Value(0.98), Value(0.735), Value(function(w5077, "", 1, {}, 2))}; invoke(t76174, NM(410), SITE(48315), t76175, uint32_t(3)); }); });
}
// function 149731
Value w5099(const Call& c) { (void)c;   const double L2_37966 = num(c.fn->held_()[0]); const Value dim10_37963 = c.fn->held_()[1]; const bool sn_37967 = truthy(c.fn->held_()[2]); const Value d_37962 = c.fn->held_()[3]; const Value R3_37960 = c.fn->held_()[4]; const Value hz_37968 = c.fn->held_()[5];  Value p2_37978 = c[0]; 
Value roofs_37979 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(3846)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(3847)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(3848)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(3846)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(3847)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(3848)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(3846)})});
for (Walk t76449(roofs_37979); t76449.next();) { const Value t76450 = listOf(t76449.now()); Value a2_37981 = element(t76450, 0.0); Value b_37982 = element(t76450, 1.0); Value z_37983 = element(t76450, 2.0); Value c2_37984 = element(t76450, 3.0);
if (less(a2_37981, Value(L2_37966), 0)) {
{
(void)({ const Value t76451 = p2_37978; ({ const Value t76452[] = {a2_37981, Value(0.0), b_37982, Value((num(z_37983) * 0.62)), ({ const Value t76453[] = {c2_37984}; call(dim10_37963, undefined, t76453, uint32_t(1)); }), Value(0.0)}; invoke(t76451, NM(108), SITE(48477), t76452, uint32_t(6)); }); });
(void)({ const Value t76454 = p2_37978; ({ const Value t76455[] = {listed({listed({Value((num(a2_37981) - 0.1)), Value((num(z_37983) * 0.62))}), listed({add(a2_37981, Value((num(b_37982) * 0.5))), z_37983}), listed({add(add(a2_37981, b_37982), Value(0.1)), Value((num(z_37983) * 0.62))})}), ({ const Value t76456[] = {(sn_37967 ? TX(3849) : TX(3850))}; call(dim10_37963, undefined, t76456, uint32_t(1)); }), Value(0.0)}; invoke(t76454, NM(584), SITE(48478), t76455, uint32_t(3)); }); });
{ double n3_37985 = 0.0;
for (; (n3_37985 < 2.0); (n3_37985 = (n3_37985 + 1.0))) {
(void)({ const Value t76458 = p2_37978; ({ const Value t76459[] = {({ Value t76461 = add(a2_37981, Value(0.2)); add(t76461, Value(({ double t76460 = n3_37985; (t76460 * (num(b_37982) - 0.65)); }))); }), Value((num(z_37983) * 0.3)), Value(0.22), Value(0.26), ((less(d_37962, Value(0.5), 0) && less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3517) : ({ const Value t76462[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim10_37963, undefined, t76462, uint32_t(1)); })), Value(0.0)}; invoke(t76458, NM(108), SITE(48479), t76459, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_37980 = (equal(hz_37968, TX(3807)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_37968, TX(3808)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_37968, TX(3805)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_37986 = 0.0;
for (; (a2_37986 < L2_37966); (void)(a2_37986 = (a2_37986 + 0.16))) {
{
double y_37987 = ({ double t76464 = (0.88 + (0.05 * std::sin((a2_37986 * 9.0)))); (t76464 + (0.04 * num(call(R3_37960, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t76465 = p2_37978; ({ const Value t76466[] = {Value(a2_37986), Value((y_37987 - 0.1)), Value(0.14), ({ const Value t76467[] = {({ const Value t76468 = leaf4_37980; ({ const Value t76469[] = {Value(function(w5100, "", 1, {R3_37960}, 2))}; invoke(t76468, NM(41), SITE(48480), t76469, uint32_t(1)); }); })}; call(dim10_37963, undefined, t76467, uint32_t(1)); }), Value(0.0)}; invoke(t76465, NM(94), SITE(48481), t76466, uint32_t(5)); }); });
}
} }
(void)({ const Value t76470 = p2_37978; ({ const Value t76471[] = {Value(0.0), Value(0.0), Value(L2_37966), Value(0.82), ({ const Value t76472[] = {({ const Value t76473 = leaf4_37980; ({ const Value t76474[] = {Value(function(w5101, "", 1, {}, 2))}; invoke(t76473, NM(41), SITE(48482), t76474, uint32_t(1)); }); })}; call(dim10_37963, undefined, t76472, uint32_t(1)); }), Value(0.0)}; invoke(t76470, NM(108), SITE(48483), t76471, uint32_t(6)); }); });
{ double n3_37990 = 0.0;
for (; (n3_37990 < (L2_37966 * 12.0)); (n3_37990 = (n3_37990 + 1.0))) {
(void)({ const Value t76476 = p2_37978; ({ const Value t76477[] = {Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * L2_37966)), Value((0.1 + (num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_37960, undefined, nullptr, uint32_t(0)))))), ({ const Value t76478[] = {({ const Value t76479 = leaf4_37980; ({ const Value t76480[] = {Value(function(w5102, "", 1, {R3_37960}, 2))}; invoke(t76479, NM(41), SITE(48484), t76480, uint32_t(1)); }); })}; call(dim10_37963, undefined, t76478, uint32_t(1)); }), Value(0.0)}; invoke(t76476, NM(94), SITE(48485), t76477, uint32_t(5)); }); });
} }
if (sn_37967) {
{ double a2_37992 = 0.0;
for (; (a2_37992 < L2_37966); (void)(a2_37992 = (a2_37992 + 0.16))) {
(void)({ const Value t76482 = p2_37978; ({ const Value t76483[] = {Value(a2_37992), Value((0.86 + (0.05 * std::sin((a2_37992 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t76484[] = {TX(3816)}; call(dim10_37963, undefined, t76484, uint32_t(1)); }), Value(0.0)}; invoke(t76482, NM(599), SITE(48486), t76483, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 149752
Value w5106(const Call& c) { Globals& G = *now_; (void)c;   const double W8_37975 = num(c.fn->held_()[0]); const Value dim10_37963 = c.fn->held_()[1]; const Value D9_37961 = c.fn->held_()[2]; const Value R3_37960 = c.fn->held_()[3]; const bool sn_37967 = truthy(c.fn->held_()[4]); const Value d_37962 = c.fn->held_()[5];  Value p2_37998 = c[0]; 
double E2_37999 = 2.62; double top2_38000 = (E2_37999 + (W8_37975 * 0.36));
(void)({ const Value t76491 = p2_37998; ({ const Value t76492[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W8_37975), Value(0.0)}), listed({Value(W8_37975), Value(E2_37999)}), listed({Value((W8_37975 / 2.0)), Value(top2_38000)}), listed({Value(0.0), Value(E2_37999)})}), ({ const Value t76493[] = {get(D9_37961, NM(317), SITE(48492))}; call(dim10_37963, undefined, t76493, uint32_t(1)); })}; invoke(t76491, NM(584), SITE(48493), t76492, uint32_t(2)); }); });
(void)({ const Value t76494 = get(p2_37998, NM(0), SITE(48494)); invoke(t76494, NM(54), SITE(48495), nullptr, uint32_t(0)); });
(void)({ const Value t76495 = get(p2_37998, NM(0), SITE(48496)); invoke(t76495, NM(141), SITE(48497), nullptr, uint32_t(0)); });
(void)({ const Value t76496 = get(p2_37998, NM(0), SITE(48498)); ({ const Value t76497[] = {Value(0.0), Value(0.0)}; invoke(t76496, NM(148), SITE(48499), t76497, uint32_t(2)); }); });
(void)({ const Value t76498 = get(p2_37998, NM(0), SITE(48500)); ({ const Value t76499[] = {Value(W8_37975), Value(0.0)}; invoke(t76498, NM(147), SITE(48501), t76499, uint32_t(2)); }); });
(void)({ const Value t76500 = get(p2_37998, NM(0), SITE(48502)); ({ const Value t76501[] = {Value(W8_37975), Value(E2_37999)}; invoke(t76500, NM(147), SITE(48503), t76501, uint32_t(2)); }); });
(void)({ const Value t76502 = get(p2_37998, NM(0), SITE(48504)); ({ const Value t76503[] = {Value((W8_37975 / 2.0)), Value(top2_38000)}; invoke(t76502, NM(147), SITE(48505), t76503, uint32_t(2)); }); });
(void)({ const Value t76504 = get(p2_37998, NM(0), SITE(48506)); ({ const Value t76505[] = {Value(0.0), Value(E2_37999)}; invoke(t76504, NM(147), SITE(48507), t76505, uint32_t(2)); }); });
(void)({ const Value t76506 = get(p2_37998, NM(0), SITE(48508)); invoke(t76506, NM(146), SITE(48509), nullptr, uint32_t(0)); });
(void)({ const Value t76507 = get(p2_37998, NM(0), SITE(48510)); invoke(t76507, NM(262), SITE(48511), nullptr, uint32_t(0)); });
if (truthy(get(D9_37961, NM(2114), SITE(48512)))) {
{
{ double r_38004 = 0.0;
for (; (r_38004 < 58.0); (r_38004 = (r_38004 + 1.0))) {
{ double c2_38005 = (-1.0);
for (; (c2_38005 < (W8_37975 / 0.22)); (c2_38005 = (c2_38005 + 1.0))) {
if (less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_38006 = ({ double t76510 = (c2_38005 * 0.22); (t76510 + (truthy(double(i32(r_38004) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_38007 = ({ const Value t76511[] = {Value(q2_38006), Value(0.0), Value(W8_37975)}; call(G.clamp36_4700, undefined, t76511, uint32_t(3)); }); Value e_38008 = ({ const Value t76512[] = {Value((q2_38006 + 0.21)), Value(0.0), Value(W8_37975)}; call(G.clamp36_4700, undefined, t76512, uint32_t(3)); });
if (less(e_38008, l_38007, 1)) {
(void)({ const Value t76513 = p2_37998; ({ const Value t76514[] = {l_38007, Value((r_38004 * 0.075)), Value((num(e_38008) - num(l_38007))), Value(0.068), ({ const Value t76515[] = {({ const Value t76516[] = {({ const Value t76517[] = {get(D9_37961, NM(317), SITE(48513))}; call(G.hex11_4710, undefined, t76517, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc13_4708, undefined, t76516, uint32_t(3)); })}; call(dim10_37963, undefined, t76515, uint32_t(1)); }), Value(0.0)}; invoke(t76513, NM(108), SITE(48514), t76514, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_38009 = 0.0;
for (; (n3_38009 < (W8_37975 * 300.0)); (n3_38009 = (n3_38009 + 1.0))) {
(void)({ const Value t76519 = p2_37998; ({ const Value t76520[] = {Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * W8_37975)), Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t76521[] = {({ const Value t76522[] = {({ const Value t76523[] = {get(D9_37961, NM(317), SITE(48515))}; call(G.hex11_4710, undefined, t76523, uint32_t(1)); }), (less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc13_4708, undefined, t76522, uint32_t(3)); }), Value(0.6)}; call(dim10_37963, undefined, t76521, uint32_t(2)); }), Value(0.0)}; invoke(t76519, NM(108), SITE(48516), t76520, uint32_t(6)); }); });
} }
}
(void)({ const Value t76524 = p2_37998; ({ const Value t76525[] = {Value(0.0), Value(0.0), Value(W8_37975), Value(0.26), ({ const Value t76526[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim10_37963, undefined, t76526, uint32_t(1)); })}; invoke(t76524, NM(108), SITE(48517), t76525, uint32_t(5)); }); });
(void)({ const Value t76527 = get(p2_37998, NM(0), SITE(48518)); invoke(t76527, NM(61), SITE(48519), nullptr, uint32_t(0)); });
(void)({ const Value t76528 = p2_37998; ({ const Value t76529[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_37999), ({ const Value t76530[] = {get(D9_37961, NM(1037), SITE(48520))}; call(dim10_37963, undefined, t76530, uint32_t(1)); }), Value(0.0)}; invoke(t76528, NM(108), SITE(48521), t76529, uint32_t(6)); }); });
(void)({ const Value t76531 = p2_37998; ({ const Value t76532[] = {Value((W8_37975 - 0.05)), Value(0.0), Value(0.08), Value(E2_37999), ({ const Value t76533[] = {get(D9_37961, NM(1037), SITE(48522))}; call(dim10_37963, undefined, t76533, uint32_t(1)); }), Value(0.0)}; invoke(t76531, NM(108), SITE(48523), t76532, uint32_t(6)); }); });
for (Walk t76534(listed({Value(0.0), Value(1.0)})); t76534.next();) { Value u_38010 = t76534.now();
{

(void)({ const Value t76535 = p2_37998; ({ const Value t76536[] = {listed({listed({Value(f5108((-0.32), u_38010, W8_37975)), Value((E2_37999 - 0.26))}), listed({Value(f5108((W8_37975 / 2.0), u_38010, W8_37975)), Value((top2_38000 + 0.06))}), listed({Value(f5108((W8_37975 / 2.0), u_38010, W8_37975)), Value((top2_38000 + 0.3))}), listed({Value(f5108((-0.32), u_38010, W8_37975)), Value((E2_37999 - 0.02))})}), ({ const Value t76537[] = {get(D9_37961, NM(1037), SITE(48524))}; call(dim10_37963, undefined, t76537, uint32_t(1)); })}; invoke(t76535, NM(584), SITE(48525), t76536, uint32_t(2)); }); });
(void)({ const Value t76538 = p2_37998; ({ const Value t76539[] = {listed({listed({Value(f5108((-0.36), u_38010, W8_37975)), Value((E2_37999 - 0.03))}), listed({Value(f5108((W8_37975 / 2.0), u_38010, W8_37975)), Value((top2_38000 + 0.29))}), listed({Value(f5108((W8_37975 / 2.0), u_38010, W8_37975)), Value((top2_38000 + 0.4))}), listed({Value(f5108((-0.4), u_38010, W8_37975)), Value((E2_37999 + 0.05))})}), ({ const Value t76540[] = {(sn_37967 ? TX(3816) : ({ const Value t76541 = get(D9_37961, NM(217), SITE(48526)); truthy(t76541) ? t76541 : TX(3851); }))}; call(dim10_37963, undefined, t76540, uint32_t(1)); })}; invoke(t76538, NM(584), SITE(48527), t76539, uint32_t(2)); }); });
}
}
(void)({ const Value t76542 = p2_37998; ({ const Value t76543[] = {listed({listed({Value((W8_37975 - 0.26)), Value(0.1)}), listed({Value((W8_37975 - 0.26)), Value((E2_37999 - 0.1))}), listed({Value((W8_37975 + 0.16)), Value((E2_37999 - 0.02))})}), ({ const Value t76544[] = {TX(3852)}; call(dim10_37963, undefined, t76544, uint32_t(1)); }), Value(0.07)}; invoke(t76542, NM(223), SITE(48528), t76543, uint32_t(3)); }); });
(void)({ const Value t76545 = p2_37998; ({ const Value t76546[] = {listed({listed({Value((W8_37975 - 0.26)), Value(0.12)}), listed({Value((W8_37975 - 0.1)), Value(0.04)})}), ({ const Value t76547[] = {TX(3852)}; call(dim10_37963, undefined, t76547, uint32_t(1)); }), Value(0.07)}; invoke(t76545, NM(223), SITE(48529), t76546, uint32_t(3)); }); });
for (Walk t76548(listed({Value(0.8), Value(2.0)})); t76548.next();) { Value y_38013 = t76548.now();
(void)({ const Value t76549 = p2_37998; ({ const Value t76550[] = {Value((W8_37975 - 0.31)), y_38013, Value(0.1), Value(0.04), ({ const Value t76551[] = {TX(3853)}; call(dim10_37963, undefined, t76551, uint32_t(1)); }), Value(0.0)}; invoke(t76549, NM(108), SITE(48530), t76550, uint32_t(6)); }); });
}
(void)({ const Value t76552 = p2_37998; ({ const Value t76553[] = {Value((W8_37975 / 2.0)), Value(3.05), Value(function(w5109, "", 1, {dim10_37963, D9_37961, d_37962}, 2))}; invoke(t76552, NM(410), SITE(48531), t76553, uint32_t(3)); }); });
return undefined;
}
// function 152255
Value w5392(const Call& c) { (void)c;   const Value d1_38812 = c.fn->held_()[0]; const Value d0_38811 = c.fn->held_()[1];  Value q2_38818 = c[0]; 
return Value(({ Value t78724 = get(q2_38818, NM(1), SITE(49760)); equal(t78724, ({ Value t78721; t78721 = ({ const Value t78723 = ({ const Value t78722 = d1_38812; truthy(t78722) ? t78722 : d0_38811; }); if (t78723.none()) goto L78720; get(t78723, NM(1), SITE(49761)); }); L78720: t78721; })); }));
}
// painter 152292
Value f5396(Value who4_38839, Value q2_38840, Value t_38841, double v_38842, Value more7_38843) { Globals& G = *now_; 
Value m3_38844 = ({ Obj* t78733 = object(9); t78733->put(NM(889), who4_38839); t78733->put(NM(0), Value(((({ Value t78734 = get(q2_38840, NM(0), SITE(49780)); (num(t78734) - G.GAP4_4821); }) - 0.115) - 0.42))); t78733->put(NM(96), Value(1.0)); t78733->put(NM(95), TX(756)); t78733->put(NM(104), t_38841); t78733->put(NM(10), TX(4206)); t78733->put(NM(93), Value((num(get(q2_38840, NM(0), SITE(49781))) / 0.42))); t78733->put(NM(615), Value((truthy(get(q2_38840, NM(616), SITE(49782))) ? 0.0 : 0.58))); copyInto(t78733, more7_38843); Value{t78733}; });
(void)({ const Value t78735 = made(SHAPE(898), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_38840, NM(616), SITE(49783))) ? 0.06 : 1.15)), Value((truthy(get(q2_38840, NM(616), SITE(49784))) ? 0.0 : (-0.35)))}); set(m3_38844, NM(614), t78735, SITE(49785)); t78735; });
double h4_38845 = ((truthy(get(q2_38840, NM(616), SITE(49786))) ? 0.9 : 0.58) - 0.01); double a2_38846 = ((num(get(get(m3_38844, NM(614), SITE(49787)), NM(620), SITE(49788))) * 0.6) + 0.04); Value k_38847 = ({ const Value t78739 = ({ Value t78737; t78737 = ({ const Value t78738 = more7_38843; if (t78738.none()) goto L78736; get(t78738, NM(117), SITE(49789)); }); L78736: t78737; }); truthy(t78739) ? t78739 : Value(1.0); }); double sx_38848 = (std::sin(a2_38846) * 0.52); double sy_38849 = (h4_38845 + (std::cos(a2_38846) * 0.52));
(void)({ Value t78743 = get(m3_38844, NM(614), SITE(49793)); ({ const Value t78742 = listed({Value(((({ double t78741 = (({ Value t78740 = get(q2_38840, NM(0), SITE(49790)); (num(t78740) - G.GAP4_4821); }) - 0.115); (t78741 - num(get(m3_38844, NM(0), SITE(49791)))); }) / num(k_38847)) - sx_38848)), Value((((num(get(q2_38840, NM(33), SITE(49792))) - 0.03) / num(k_38847)) - sy_38849))}); set(t78743, NM(69), t78742, SITE(49794)); t78742; }); });
return m3_38844;
}
// at 152634
Value w5460(const Call& c) { Globals& G = *now_; (void)c;   const double y02_39124 = num(c.fn->held_()[0]); const Value clear2_39125 = c.fn->held_()[1]; const Value c2_39122 = c.fn->held_()[2]; const Value G15_39123 = c.fn->held_()[3]; const Value d_39126 = c.fn->held_()[4]; const Value i_39127 = c.fn->held_()[5];  Value t_39128 = c[0]; 
Value y_39129 = ({ const Value t79237[] = {Value(y02_39124), clear2_39125, ({ const Value t79238[] = {t_39128, Value(0.25), Value(2.5)}; call(G.S21_4831, undefined, t79238, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79237, uint32_t(3)); }); double dx_39130 = (1.05 * num(({ const Value t79239[] = {t_39128, Value(2.9), Value(4.3)}; call(G.S21_4831, undefined, t79239, uint32_t(3)); }))); Value h4_39131 = f5455(c2_39122, G15_39123, y_39129, dx_39130, (less(t_39128, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_39128) * 9.0)))) : 0.0)); double swing3_39132 = (less(t_39128, Value(2.9), 1) ? ({ double t79240 = (0.05 * std::sin(((num(t_39128) - 2.9) * 5.0))); (t79240 * std::exp(((-(num(t_39128) - 2.9)) * 0.7))); }) : 0.0); Value m3_39133 = ({ Value t79244 = get(c2_39122, NM(889), SITE(50079)); Value t79245 = listed({listed({Value(0.0), ({ Value t79243 = get(h4_39131, NM(90), SITE(50080)); add(t79243, Value((num(d_39126) * num(({ const Value t79241[] = {Value(0.72), Value(0.62), ({ const Value t79242[] = {t_39128, Value(2.5), Value(2.9)}; call(G.S21_4831, undefined, t79242, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79241, uint32_t(3)); }))))); }), (less(t_39128, Value(2.6), 0) ? TX(197) : TX(917))})}); f4980(t_39128, t79244, t79245, made(SHAPE(177), {Value((-num(d_39126)))})); });
if (less(t_39128, Value(2.6), 0)) {
(void)({ Value t79247 = ({ Value t79246 = get(h4_39131, NM(90), SITE(50081)); add(t79246, Value((num(d_39126) * 0.42))); }); f4981(m3_39133, t79247, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_39128) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t79248 = ((less(t_39128, Value(2.9), 1) && less(t_39128, Value(4.3), 0)) ? Value(((-num(t_39128)) * 6.0)) : ({ 0.0; undefined; })); set(m3_39133, NM(93), t79248, SITE(50082)); t79248; });
if (less(t_39128, Value(4.4), 1)) {
{
(void)({ const Value t79249 = TX(752); set(m3_39133, NM(95), t79249, SITE(50083)); t79249; });
}
}
}
}
return made(SHAPE(933), {made(SHAPE(825), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(787)}), listed({m3_39133}), listed({Value(function(w5461, "", 1, {h4_39131, i_39127, Value(swing3_39132), c2_39122}, 2))}), Value(less(y_39129, Value((num(clear2_39125) - 0.02)), 0))});
}
// function 152661
Value w5466(const Call& c) { (void)c;   const bool engine3_39141 = truthy(c.fn->held_()[0]); const Value G15_39137 = c.fn->held_()[1]; const double down5_39149 = num(c.fn->held_()[2]);  Value p2_39157 = c[0]; 
return (engine3_39141 ? ({ Value t79278 = get(G15_39137, NM(92), SITE(50102)); f1717(p2_39157, t79278, made(SHAPE(792), {Value(0.0)})); }) : ({ const Value t79279 = p2_39157; ({ const Value t79280[] = {Value(0.0), Value(0.0), Value(function(w5467, "", 1, {G15_39137, Value(down5_39149)}, 2)), Value(0.0), get(G15_39137, NM(2073), SITE(50103)), Value(1.0)}; invoke(t79279, NM(410), SITE(50104), t79280, uint32_t(6)); }); }));
}
// function 160462
Value w5647(const Call& c) { (void)c;   const Value d_39902 = c.fn->held_()[0];  Value r_39909 = c[0]; Value k_39910 = c[1]; 
return Value((((num(element(get(d_39902, NM(29), SITE(51088)), k_39910)) * num(r_39909)) * M_PI) / 30000.0));
}
// endTrial 160612
Value f5660(Value stop2_39934) { Globals& G = *now_; 
if (!truthy(G.trial_5198)) {
return undefined;
}
(void)({ const Value t80781[] = {G.trial_5198}; call(global(NM(2228), SITE(51320)), undefined, t80781, uint32_t(1)); });
(void)(G.trial_5198 = Value(0.0));
(void)({ const Value t80782 = G.host3_5156; ({ const Value t80783[] = {TX(1134), made(SHAPE(58), {Value(false)})}; invoke(t80782, NM(2207), SITE(51321), t80783, uint32_t(2)); }); });
(void)({ const Value t80784 = G.host3_5156; ({ const Value t80785[] = {TX(4386), made(SHAPE(999), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80784, NM(2207), SITE(51322), t80785, uint32_t(2)); }); });
if (truthy(stop2_39934)) {
(void)({ const Value t80786 = G.host3_5156; ({ const Value t80787[] = {TX(4384), made(SHAPE(58), {Value(false)})}; invoke(t80786, NM(2207), SITE(51323), t80787, uint32_t(2)); }); });
}
return undefined;
}
// function 162957
Value w5719(const Call& c) { Globals& G = *now_; (void)c;   Box* t_40146 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t82141 = G.tour_5348; ({ const Value t82142[] = {t_40146->v}; invoke(t82141, NM(279), SITE(52865), t82142, uint32_t(1)); }); });
}
// end 1434
Value w5883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_40840 = get(G.CHIP_126, NM(255), SITE(54370));
if (equal(({ Value t83856; t83856 = ({ const Value t83857 = F6_40840; if (t83857.none()) goto L83855; get(t83857, NM(2086), SITE(54371)); }); L83855: t83856; }), self)) {
(void)({ const Value t83858 = F6_40840; invoke(t83858, NM(65), SITE(54372), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 1496
Value w5887(const Call& c) { (void)c;   const Value a2_40850 = c.fn->held_()[0]; Box* l_40848 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_40851 = c[0]; Value i_40852 = c[1]; 
if (equal(q2_40851, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_40853 = ({ const Value t83902 = element(a2_40850, (num(i_40852) - 1.0)); !t83902.none() ? t83902 : q2_40851; }); Value r_40854 = ({ const Value t83903 = element(a2_40850, add(i_40852, Value(1.0))); !t83903.none() ? t83903 : q2_40851; });
(void)({ Value t83905 = l_40848->v; ({ const double t83904 = (num(add(add(p_40853, Value((2.0 * num(q2_40851)))), r_40854)) / 4.0); put(t83905, i_40852, Value(t83904)); t83904; }); });
return undefined;
}
// part 2466
Value f6016(double m3_41483, Value n3_41484, double hot3_41485, Value clk2_41242, Value p_41475, Value W8_41478, Value dim10_41479) { 
{ double k_41487 = 0.0;
for (; (k_41487 <= 4.0); (k_41487 = (k_41487 + 1.0))) {
{
Value w2_41488 = ({ const Value t85317[] = {Value(((m3_41483 - 34.0) + (k_41487 * 17.0)))}; call(clk2_41242, undefined, t85317, uint32_t(1)); }); double c2_41489 = std::cos(num(w2_41488)); double s2_41490 = std::sin(num(w2_41488));
(void)({ const Value t85318 = p_41475; ({ const Value t85319[] = {((k_41487 == hot3_41485) ? TX(5004) : W8_41478), Value((truthy(Jmod(k_41487, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_41489 * 37.0))), Value(((-38.0) + (s2_41490 * 37.0))), Value(((-108.0) + (c2_41489 * 31.5))), Value(((-38.0) + (s2_41490 * 31.5)))}; invoke(t85318, NM(204), SITE(55480), t85319, uint32_t(6)); }); });
}
} }
Value w_41486 = ({ const Value t85320[] = {Value(m3_41483)}; call(clk2_41242, undefined, t85320, uint32_t(1)); });
(void)({ const Value t85321 = p_41475; ({ const Value t85322[] = {n3_41484, Value(((-108.0) + (std::cos(num(w_41486)) * 17.0))), Value(((-38.0) + (std::sin(num(w_41486)) * 17.0))), Value(6.6), dim10_41479, made(SHAPE(1079), {Value(5.2), Value(20.0)})}; invoke(t85321, NM(570), SITE(55481), t85322, uint32_t(6)); }); });
return undefined;
}
// back 2573
Value w6023(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_41255 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41531 = c[0]; Value S37_41532 = c[1]; Value D9_41533 = c[2]; 
Value I2_41534 = get(self, NM(2462), SITE(55554)); Value dim10_41535 = TX(5038);
(void)({ const Value t85445 = p_41531; ({ const Value t85446[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(4843), TX(5039), Value(1.4)}; invoke(t85445, NM(250), SITE(55555), t85446, uint32_t(5)); }); });
for (Walk t85447(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t85447.next();) { const Value t85448 = listOf(t85447.now()); Value x_41536 = element(t85448, 0.0); Value y_41537 = element(t85448, 1.0); Value r_41538 = element(t85448, 2.0);
{
(void)({ const Value t85449 = p_41531; ({ const Value t85450[] = {x_41536, y_41537, r_41538, ({ const Value t85451 = p_41531; ({ const Value t85452[] = {x_41536, Value((num(y_41537) - num(r_41538))), x_41536, add(y_41537, r_41538), TX(5040), TX(5041), TX(5042)}; invoke(t85451, NM(1043), SITE(55556), t85452, uint32_t(7)); }); })}; invoke(t85449, NM(215), SITE(55557), t85450, uint32_t(4)); }); });
(void)({ const Value t85453 = p_41531; ({ const Value t85454[] = {x_41536, y_41537, Value((num(r_41538) - 3.0)), TX(4999)}; invoke(t85453, NM(215), SITE(55558), t85454, uint32_t(4)); }); });
(void)({ const Value t85455 = p_41531; ({ const Value t85456[] = {x_41536, y_41537, Value((num(r_41538) - 4.0)), TX(5043), TX(5044)}; invoke(t85455, NM(661), SITE(55559), t85456, uint32_t(5)); }); });
}
}
(void)({ const Value t85457 = p_41531; ({ const Value t85458[] = {S37_41532, Value(57.0), made(SHAPE(1067), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_41534, I2_41534, I2_41534}), TX(5045)})}; invoke(t85457, NM(2465), SITE(55560), t85458, uint32_t(3)); }); });
(void)({ const Value t85459 = p_41531; ({ const Value t85460[] = {S37_41532, get(S37_41532, NM(1079), SITE(55561)), get(S37_41532, NM(260), SITE(55562)), Value(54.5), Value(5.6), TX(4882)}; invoke(t85459, NM(881), SITE(55563), t85460, uint32_t(6)); }); });
(void)({ const Value t85461 = p_41531; ({ const Value t85462[] = {S37_41532, Value(39.0), Value(13.0), I2_41534, made(SHAPE(1068), {SANS3_41255, TX(5046)})}; invoke(t85461, NM(2466), SITE(55564), t85462, uint32_t(5)); }); });
(void)({ const Value t85463 = p_41531; ({ const Value t85464[] = {add(add(TX(4834), get(S37_41532, NM(2467), SITE(55565))), TX(4848)), Value(0.0), Value((-52.0)), Value(6.8), dim10_41535, made(SHAPE(1071), {Value(34.0)})}; invoke(t85463, NM(570), SITE(55566), t85464, uint32_t(6)); }); });
(void)({ double t85465 = f5980(D9_41533); f5986(p_41531, 105.0, (-36.0), 42.0, t85465, made(SHAPE(1077), {I2_41534, Value((-128.0)), Value(128.0)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t85466 = p_41531; ({ const Value t85467[] = {get(U2_41253, NM(97), SITE(55567)), Value(105.0), Value((-21.0)), Value(7.0), dim10_41535, made(SHAPE(102), {Value(5.6)})}; invoke(t85466, NM(570), SITE(55568), t85467, uint32_t(6)); }); });
for (Walk t85468(listed({Value((-1.0)), Value(1.0)})); t85468.next();) { Value m3_41539 = t85468.now();
{ double i_41540 = 0.0;
for (; (i_41540 <= 4.0); (i_41540 = (i_41540 + 1.0))) {
{
Value a2_41541 = ({ const Value t85470[] = {Value((less(m3_41539, Value(0.0), 1) ? (40.0 + (i_41540 * 25.0)) : (320.0 - (i_41540 * 25.0))))}; call(clk2_41242, undefined, t85470, uint32_t(1)); }); double c2_41542 = std::cos(num(a2_41541)); double s2_41543 = std::sin(num(a2_41541));
(void)({ const Value t85471 = p_41531; ({ const Value t85472[] = {((less(m3_41539, Value(0.0), 1) ? (i_41540 == 0.0) : (i_41540 == 4.0)) ? TX(5045) : I2_41534), Value((truthy(Jmod(i_41540, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_41542 * 39.0))), Value(((-36.0) + (s2_41543 * 39.0))), Value(((-105.0) + (c2_41542 * 32.0))), Value(((-36.0) + (s2_41543 * 32.0)))}; invoke(t85471, NM(204), SITE(55569), t85472, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t85473 = p_41531; ({ const Value t85474[] = {TX(4791), Value((-117.0)), Value((-12.0)), Value(6.4), dim10_41535, made(SHAPE(1079), {Value(5.4), Value(22.0)})}; invoke(t85473, NM(570), SITE(55570), t85474, uint32_t(6)); }); });
(void)({ const Value t85475 = p_41531; ({ const Value t85476[] = {TX(4794), Value((-92.0)), Value((-12.0)), Value(6.4), dim10_41535, made(SHAPE(102), {Value(5.4)})}; invoke(t85475, NM(570), SITE(55571), t85476, uint32_t(6)); }); });
(void)({ const Value t85477 = p_41531; ({ const Value t85478[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(4945), TX(5047), Value(1.2)}; invoke(t85477, NM(250), SITE(55572), t85478, uint32_t(5)); }); });
for (Walk t85479(listed({listed({Value((-70.0)), TX(3581)}), listed({Value(0.0), TX(26)}), listed({Value(70.0), TX(4789)})})); t85479.next();) { const Value t85480 = listOf(t85479.now()); Value x_41544 = element(t85480, 0.0); Value n3_41545 = element(t85480, 1.0);
{
(void)({ const Value t85481 = p_41531; ({ const Value t85482[] = {x_41544, Value(67.0), Value(28.5), TX(4844)}; invoke(t85481, NM(215), SITE(55573), t85482, uint32_t(4)); }); });
(void)({ const Value t85483 = p_41531; ({ const Value t85484[] = {x_41544, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1089), {Value((truthy(n3_41545) ? 4.0 : 0.0)), TX(26), TX(4938), Value(1.7), listed({TX(5043), TX(5044)}), (truthy(n3_41545) ? I2_41534 : TX(1433))})}; invoke(t85483, NM(1114), SITE(55574), t85484, uint32_t(6)); }); });
if (truthy(n3_41545)) {
(void)({ const Value t85485 = p_41531; ({ const Value t85486[] = {n3_41545, x_41544, Value(80.0), Value(6.8), dim10_41535, made(SHAPE(102), {Value(5.4)})}; invoke(t85485, NM(570), SITE(55575), t85486, uint32_t(6)); }); });
}
}
}
(void)({ const Value t85487 = p_41531; ({ const Value t85488[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5048), TX(5049), Value(0.8)}; invoke(t85487, NM(212), SITE(55576), t85488, uint32_t(8)); }); });
return undefined;
}
// live 3000
Value w6054(const Call& c) { (void)c;   const Value num22_41251 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value DIN3_41254 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value water5_41247 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value clk2_41242 = c.fn->held_()[6];  Value p_41764 = c[0]; Value S37_41765 = c[1]; Value D9_41766 = c[2]; Value v_41767 = c[3]; 
Value t_41768 = get(v_41767, NM(104), SITE(55917)); bool hot3_41769 = ({ Value t86065 = get(v_41767, NM(28), SITE(55918)); less(t86065, get(S37_41765, NM(1079), SITE(55919)), 1); }); Value W8_41770 = TX(5160);
if (truthy(({ const Value t86066 = get(v_41767, NM(81), SITE(55920)); !truthy(t86066) ? t86066 : Value(less(get(v_41767, NM(28), SITE(55921)), Value(30.0), 1)); }))) {
(void)({ const Value t86067 = p_41764; ({ const Value t86068[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_41769 ? TX(5161) : TX(4233)), ({ const Value t86069 = p_41764; ({ const Value t86070[] = {S37_41765, Value(0.0)}; invoke(t86069, NM(1369), SITE(55922), t86070, uint32_t(2)); }); }), ({ const Value t86071 = p_41764; ({ const Value t86072[] = {S37_41765, Value(({ Value t86073 = get(v_41767, NM(28), SITE(55923)); Jmin(num(t86073), num(get(S37_41765, NM(260), SITE(55924)))); }))}; invoke(t86071, NM(1369), SITE(55925), t86072, uint32_t(2)); }); })}; invoke(t86067, NM(313), SITE(55926), t86068, uint32_t(7)); }); });
}
{
Value w_41771 = ({ const Value t86074 = p_41764; ({ const Value t86075[] = {S37_41765, Value(({ Value t86076 = get(v_41767, NM(28), SITE(55927)); Jmin(num(t86076), num(get(S37_41765, NM(260), SITE(55928)))); }))}; invoke(t86074, NM(1369), SITE(55929), t86075, uint32_t(2)); }); }); double c2_41772 = std::cos(num(w_41771)); double s2_41773 = std::sin(num(w_41771));
if (truthy(get(v_41767, NM(81), SITE(55930)))) {
(void)({ const Value t86077 = p_41764; ({ const Value t86078[] = {TX(5161), Value(3.2), Value((38.0 + (c2_41772 * 58.0))), Value((s2_41773 * 58.0)), Value((38.0 + (c2_41772 * 89.0))), Value((s2_41773 * 89.0))}; invoke(t86077, NM(204), SITE(55931), t86078, uint32_t(6)); }); });
}
}
if (truthy(get(v_41767, NM(81), SITE(55932)))) {
{
(void)({ const Value t86079[] = {p_41764, get(v_41767, NM(879), SITE(55933)), Value(38.0), Value((-8.0)), Value(34.0), W8_41770, Value(82.0)}; call(num22_41251, undefined, t86079, uint32_t(7)); });
(void)({ const Value t86080 = p_41764; ({ const Value t86081[] = {get(U2_41253, NM(97), SITE(55934)), Value(38.0), Value(18.0), Value(8.6), TX(5157), made(SHAPE(102), {Value(5.0)})}; invoke(t86080, NM(570), SITE(55935), t86081, uint32_t(6)); }); });
(void)({ const Value t86082 = p_41764; ({ const Value t86083[] = {get(v_41767, NM(57), SITE(55936)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t86084 = v_41767; ({ const Value t86085[] = {TX(4847), TX(3642)}; invoke(t86084, NM(205), SITE(55937), t86085, uint32_t(2)); }); }), ({ Obj* t86086 = object(2); copyInto(t86086, DIN3_41254); t86086->put(NM(2435), Value(24.0)); Value{t86086}; })}; invoke(t86082, NM(2464), SITE(55938), t86083, uint32_t(6)); }); });
(void)({ const Value t86089 = listed({listed({Value(4.0), ({ const Value t86087[] = {t_41768, D9_41766}; call(fuel2_41248, undefined, t86087, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t86088[] = {t_41768}; call(water5_41247, undefined, t86088, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t86090[] = {Value(function(w6055, "", 1, {p_41764, clamp51_41244, W8_41770}, 2))}; invoke(t86089, NM(12), SITE(55939), t86090, uint32_t(1)); }); });
}
}
{
Value w_41778 = ({ const Value t86091[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t86092[] = {({ const Value t86093 = get(t_41768, NM(1840), SITE(55940)); !t86093.none() ? t86093 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp51_41244, undefined, t86092, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_41242, undefined, t86091, uint32_t(1)); });
(void)({ const Value t86094 = p_41764; ({ const Value t86095[] = {Value((-100.0)), Value((-8.0)), w_41778, TX(4837), Value(27.0), Value(3.0), TX(5162), Value(6.0)}; invoke(t86094, NM(527), SITE(55941), t86095, uint32_t(8)); }); });
(void)({ const Value t86096 = p_41764; ({ const Value t86097[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1520)}; invoke(t86096, NM(215), SITE(55942), t86097, uint32_t(4)); }); });
(void)({ const Value t86098 = p_41764; ({ const Value t86099[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(4956)}; invoke(t86098, NM(313), SITE(55943), t86099, uint32_t(5)); }); });
}
return undefined;
}
// max 3225
Value w6073(const Call& c) { (void)c;      
return Value(10000.0);
}
// has8 4888
double f6176(Value k_42655, Value ch2_42646) { Globals& G = *now_; 
return (truthy(({ Value t88037; t88037 = ({ const Value t88038 = element(G.STAR_176, ch2_42646); if (t88038.none()) goto L88036; ({ const Value t88039[] = {k_42655}; invoke(t88038, NM(249), SITE(57066), t88039, uint32_t(1)); }); }); L88036: t88037; })) ? 1.0 : 0.0);
}
// band 5828
Value w6260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43131 = c[0]; Value f0_43132 = c[1]; Value f1_43133 = c[2]; Value c2_43134 = c[3]; 
Value x_43135 = get(p_43131, NM(0), SITE(57933));
if (less(f1_43133, f0_43132, 2)) {
return undefined;
}
(void)({ const Value t89399 = x_43135; invoke(t89399, NM(141), SITE(57934), nullptr, uint32_t(0)); });
double n3_43136 = Jmax(2.0, std::ceil(((num(f1_43133) - num(f0_43132)) * 34.0)));
{ double i_43137 = 0.0;
for (; (i_43137 <= n3_43136); (i_43137 = (i_43137 + 1.0))) {
{
Value f3_43138 = ({ const Value t89401[] = {f0_43132, f1_43133, Value((i_43137 / n3_43136))}; call(G.mix2_171, undefined, t89401, uint32_t(3)); });
(void)({ const Value t89402 = x_43135; ({ const Value t89403[] = {({ const Value t89404 = self; ({ const Value t89405[] = {f3_43138}; invoke(t89404, NM(90), SITE(57935), t89405, uint32_t(1)); }); }), ({ const Value t89406 = self; ({ const Value t89407[] = {f3_43138}; invoke(t89406, NM(38), SITE(57936), t89407, uint32_t(1)); }); })}; invoke(t89402, NM(147), SITE(57937), t89403, uint32_t(2)); }); });
}
} }
{ double i_43139 = n3_43136;
for (; (i_43139 >= 0.0); (i_43139 = (i_43139 - 1.0))) {
{
Value f3_43140 = ({ const Value t89409[] = {f0_43132, f1_43133, Value((i_43139 / n3_43136))}; call(G.mix2_171, undefined, t89409, uint32_t(3)); });
(void)({ const Value t89410 = x_43135; ({ const Value t89411[] = {Value((num(({ const Value t89412 = self; ({ const Value t89413[] = {f3_43140}; invoke(t89412, NM(90), SITE(57938), t89413, uint32_t(1)); }); })) - 3.0)), ({ Value t89417 = add(({ const Value t89414 = self; ({ const Value t89415[] = {f3_43140}; invoke(t89414, NM(38), SITE(57939), t89415, uint32_t(1)); }); }), Value(11.0)); add(t89417, Value((9.0 * num(({ const Value t89416[] = {Value((num(f3_43140) * 3.0))}; call(G.clamp3_169, undefined, t89416, uint32_t(1)); }))))); })}; invoke(t89410, NM(147), SITE(57940), t89411, uint32_t(2)); }); });
}
} }
(void)({ const Value t89418 = x_43135; invoke(t89418, NM(146), SITE(57941), nullptr, uint32_t(0)); });
(void)({ const Value t89419 = c2_43134; set(x_43135, NM(49), t89419, SITE(57942)); t89419; });
(void)({ const Value t89420 = x_43135; invoke(t89420, NM(143), SITE(57943), nullptr, uint32_t(0)); });
return undefined;
}
// lookOf 7365
Value w6408(const Call& c) { Globals& G = *now_; (void)c;     Value w_43872 = c[0]; Value X_43873 = c[1]; 
Value M7_43874 = ({ const Value t91603 = w_43872; Value t91602 = get(t91603, NM(2497), SITE(59511)); if (!truthy(t91602)) { t91602 = construct(global(NM(375), SITE(59513)), nullptr, uint32_t(0)); set(t91603, NM(2497), t91602, SITE(59512)); } t91602; }); Value q2_43875 = ({ const Value t91604 = w_43872; ({ const Value t91605[] = {X_43873}; invoke(t91604, NM(66), SITE(59514), t91605, uint32_t(1)); }); }); Value key7_43876 = get(q2_43875, NM(78), SITE(59515));
Value e_43877 = ({ const Value t91606 = M7_43874; ({ const Value t91607[] = {key7_43876}; invoke(t91606, NM(159), SITE(59516), t91607, uint32_t(1)); }); });
if (!truthy(e_43877)) {
{
Value a2_43878 = get(({ const Value t91608 = w_43872; ({ const Value t91609[] = {Value((num(get(q2_43875, NM(78), SITE(59517))) - 5.0))}; invoke(t91608, NM(66), SITE(59518), t91609, uint32_t(1)); }); }), NM(69), SITE(59519)); Value b_43879 = get(({ const Value t91610 = w_43872; ({ const Value t91611[] = {add(get(q2_43875, NM(65), SITE(59520)), Value(5.0))}; invoke(t91610, NM(66), SITE(59521), t91611, uint32_t(1)); }); }), NM(69), SITE(59522));
(void)({ const Value t91612 = M7_43874; ({ const Value t91613[] = {key7_43876, (e_43877 = made(SHAPE(1146), {get(get(q2_43875, NM(69), SITE(59523)), NM(70), SITE(59524)), ({ Value t91614 = get(q2_43875, NM(78), SITE(59525)); add(t91614, Value((truthy(get(a2_43878, NM(70), SITE(59526))) ? 0.0 : G.OPEN_207))); }), Value(({ Value t91615 = get(q2_43875, NM(65), SITE(59527)); (num(t91615) - (truthy(get(b_43879, NM(70), SITE(59528))) ? 0.0 : G.OPEN_207)); })), get(q2_43875, NM(78), SITE(59529)), get(q2_43875, NM(65), SITE(59530)), Value((num(({ Value t91616 = get(q2_43875, NM(78), SITE(59531)); add(t91616, get(q2_43875, NM(65), SITE(59532))); })) / 2.0)), get(q2_43875, NM(69), SITE(59533)), get(get(q2_43875, NM(69), SITE(59534)), NM(1126), SITE(59535)), Value(!!truthy(get(a2_43878, NM(70), SITE(59536)))), Value(!!truthy(get(b_43879, NM(70), SITE(59537))))}))}; invoke(t91612, NM(162), SITE(59538), t91613, uint32_t(2)); }); });
if (less(get(M7_43874, NM(160), SITE(59539)), Value(60.0), 1)) {
(void)({ const Value t91617 = M7_43874; ({ const Value t91618[] = {get(({ const Value t91620 = ({ const Value t91619 = M7_43874; invoke(t91619, NM(421), SITE(59540), nullptr, uint32_t(0)); }); invoke(t91620, NM(474), SITE(59541), nullptr, uint32_t(0)); }), NM(475), SITE(59542))}; invoke(t91617, NM(476), SITE(59543), t91618, uint32_t(1)); }); });
}
}
}
return ((less(X_43873, get(e_43877, NM(75), SITE(59544)), 1) && less(X_43873, get(e_43877, NM(76), SITE(59545)), 0)) ? e_43877 : null);
}
// function 9199
Value w6501(const Call& c) { (void)c;   const Value l_44200 = c.fn->held_()[0];  Value q2_44208 = c[0]; Value n3_44209 = c[1]; 
return Value(!truthy(({ const Value t92101 = l_44200; ({ const Value t92102[] = {Value(function(w6502, "", 2, {n3_44209, q2_44208}, 2))}; invoke(t92101, NM(8), SITE(59904), t92102, uint32_t(1)); }); })));
}
// VINES 9837
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value doy_44497 = c[0]; 
Value go4_44498 = ({ const Value t92887[] = {doy_44497, Value(268.0), Value(292.0)}; call(G.ease_28, undefined, t92887, uint32_t(3)); }); Value off3_44499 = ({ const Value t92888[] = {doy_44497, Value(312.0), Value(326.0)}; call(G.ease_28, undefined, t92888, uint32_t(3)); }); double up6_44500 = ({ Value t92890 = ({ const Value t92889[] = {doy_44497, Value(112.0), Value(150.0)}; call(G.ease_28, undefined, t92889, uint32_t(3)); }); (num(t92890) * (1.0 - num(off3_44499))); }); Value l_44501 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_44502 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w6543, "", 1, {l_44501, g_44502, go4_44498, Value(up6_44500)}, 2));
}
// oldmarket 10973
Value w6649(const Call& c) { Globals& G = *now_; (void)c;     Value K_45134 = c[0]; Value i_45135 = c[1]; Value T4_45136 = c[2]; 
Value P14_45137 = f92(K_45134, T4_45136, undefined); Value doy_45138 = ({ const Value t94425[] = {K_45134}; call(G.doyOf_283, undefined, t94425, uint32_t(1)); });
double a2_45139 = (-31.0);
{ double e_45143 = 0.0;
for (; (e_45143 < 8.0); (e_45143 = (e_45143 + 1.0))) {
{
double w_45144 = (6.6 + (2.0 * num(({ const Value t94427[] = {get(i_45135, NM(86), SITE(61385)), Value(e_45143), Value(1.0)}; call(G.hash_29, undefined, t94427, uint32_t(3)); }))));
(void)({ double t94432 = a2_45139; double t94433 = (14.0 + (4.5 * num(({ const Value t94428[] = {get(i_45135, NM(86), SITE(61386)), Value(e_45143), Value(2.0)}; call(G.hash_29, undefined, t94428, uint32_t(3)); })))); Value t94434 = ({ Value t94430 = G.TINTS_402; element(t94430, Jmod(num(({ double t94429 = (e_45143 * 4.0); add(Value(t94429), get(i_45135, NM(86), SITE(61387))); })), 9.0)); }); double t94435 = double(i32(num(({ Value t94431 = get(i_45135, NM(86), SITE(61388)); add(t94431, Value((e_45143 * 5.0))); }))) & i32(4095.0)); f190(P14_45137, t94432, w_45144, t94433, t94434, t94435, get(P14_45137, NM(200), SITE(61389))); });
(void)({ const Value t94436 = P14_45137; ({ const Value t94437[] = {Value((a2_45139 + 0.5)), Value(0.1), Value((w_45144 - 1.0)), Value(2.7), ({ const Value t94438 = K_45134; ({ const Value t94439[] = {({ const Value t94440 = K_45134; ({ const Value t94441[] = {({ const Value t94442 = get(K_45134, NM(154), SITE(61390)); ({ const Value t94443[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t94442, NM(237), SITE(61391), t94443, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t94444 = get(K_45134, NM(154), SITE(61392)); ({ const Value t94445[] = {Value((0.3 + (0.05 * e_45143))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t94444, NM(81), SITE(61393), t94445, uint32_t(4)); }); }))))}; invoke(t94440, NM(199), SITE(61394), t94441, uint32_t(3)); }); })}; invoke(t94438, NM(198), SITE(61395), t94439, uint32_t(1)); }); })}; invoke(t94436, NM(212), SITE(61396), t94437, uint32_t(5)); }); });
(void)({ const Value t94446 = P14_45137; ({ const Value t94447[] = {Value((a2_45139 + 0.2)), Value(2.7), Value((w_45144 - 0.4)), Value(1.15), ({ Value t94448 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t94448, Jmod(e_45143, 4.0)); })}; invoke(t94446, NM(212), SITE(61397), t94447, uint32_t(5)); }); });
(void)({ const Value t94449 = P14_45137; ({ const Value t94450[] = {({ Value t94452 = listed({TX(6018), TX(6019), TX(640), TX(6020), TX(135), TX(6021), TX(6022), TX(6023)}); element(t94452, Jmod(num(({ double t94451 = e_45143; add(Value(t94451), get(i_45135, NM(86), SITE(61398))); })), 8.0)); }), Value((a2_45139 + (w_45144 / 2.0))), Value(2.88), Value(1.06)}; invoke(t94449, NM(60), SITE(61399), t94450, uint32_t(4)); }); });
(void)(a2_45139 = (a2_45139 + w_45144));
}
} }
double fz_45140 = (num(get(i_45135, NM(88), SITE(61400))) - 4.0); Value F6_45141 = f92(K_45134, ({ Obj* t94453 = object(4); copyInto(t94453, T4_45136); t94453->put(NM(90), ({ const Value t94454 = K_45134; ({ const Value t94455[] = {add(get(i_45135, NM(64), SITE(61401)), Value(2.0)), Value(fz_45140)}; invoke(t94454, NM(268), SITE(61402), t94455, uint32_t(2)); }); })); t94453->put(NM(33), add(({ const Value t94456 = K_45134; ({ const Value t94457[] = {({ const Value t94458 = get(K_45134, NM(101), SITE(61403)); ({ const Value t94459[] = {get(i_45135, NM(64), SITE(61404))}; invoke(t94458, NM(344), SITE(61405), t94459, uint32_t(1)); }); }), Value(fz_45140)}; invoke(t94456, NM(269), SITE(61406), t94457, uint32_t(2)); }); }), Value(1.0))); t94453->put(NM(200), Value(({ Value t94460 = get(K_45134, NM(166), SITE(61407)); (num(t94460) / num(add(Value(fz_45140), get(K_45134, NM(257), SITE(61408))))); }))); Value{t94453}; }), undefined);
(void)({ const Value t94461 = F6_45141; ({ const Value t94462[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t94461, NM(212), SITE(61409), t94462, uint32_t(5)); }); });
(void)({ const Value t94463 = F6_45141; ({ const Value t94464[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t94463, NM(223), SITE(61410), t94464, uint32_t(5)); }); });
(void)({ const Value t94465 = F6_45141; ({ const Value t94466[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t94465, NM(215), SITE(61411), t94466, uint32_t(4)); }); });
if (less(get(get(K_45134, NM(102), SITE(61412)), NM(84), SITE(61413)), Value(2.0), 1)) {
for (Walk t94467(listed({Value((-1.0)), Value(1.0)})); t94467.next();) { Value d_45145 = t94467.now();
{
(void)({ const Value t94468 = get(F6_45141, NM(110), SITE(61414)); invoke(t94468, NM(141), SITE(61415), nullptr, uint32_t(0)); });
(void)({ const Value t94469 = get(F6_45141, NM(110), SITE(61416)); ({ const Value t94470[] = {({ const Value t94471 = F6_45141; ({ const Value t94472[] = {Value((num(d_45145) * 0.4))}; invoke(t94471, NM(90), SITE(61417), t94472, uint32_t(1)); }); }), ({ const Value t94473 = F6_45141; ({ const Value t94474[] = {Value(3.4)}; invoke(t94473, NM(207), SITE(61418), t94474, uint32_t(1)); }); })}; invoke(t94469, NM(148), SITE(61419), t94470, uint32_t(2)); }); });
(void)({ const Value t94475 = get(F6_45141, NM(110), SITE(61420)); ({ const Value t94476[] = {({ const Value t94477 = F6_45141; ({ const Value t94478[] = {Value((num(d_45145) * 1.6))}; invoke(t94477, NM(90), SITE(61421), t94478, uint32_t(1)); }); }), ({ const Value t94479 = F6_45141; ({ const Value t94480[] = {Value(3.8)}; invoke(t94479, NM(207), SITE(61422), t94480, uint32_t(1)); }); }), ({ const Value t94481 = F6_45141; ({ const Value t94482[] = {Value((num(d_45145) * 1.9))}; invoke(t94481, NM(90), SITE(61423), t94482, uint32_t(1)); }); }), ({ const Value t94483 = F6_45141; ({ const Value t94484[] = {Value(0.9)}; invoke(t94483, NM(207), SITE(61424), t94484, uint32_t(1)); }); })}; invoke(t94475, NM(329), SITE(61425), t94476, uint32_t(4)); }); });
(void)({ Value t94490 = get(F6_45141, NM(110), SITE(61430)); ({ const Value t94489 = ({ const Value t94485 = K_45134; ({ const Value t94486[] = {({ const Value t94487 = K_45134; ({ const Value t94488[] = {get(get(K_45134, NM(154), SITE(61426)), NM(246), SITE(61427)), G.WHITE2_274, Value(0.5)}; invoke(t94487, NM(199), SITE(61428), t94488, uint32_t(3)); }); }), Value(0.7)}; invoke(t94485, NM(198), SITE(61429), t94486, uint32_t(2)); }); }); set(t94490, NM(140), t94489, SITE(61431)); t94489; }); });
(void)({ const double t94491 = 1.1; set(get(F6_45141, NM(110), SITE(61432)), NM(144), Value(t94491), SITE(61433)); t94491; });
(void)({ const Value t94492 = get(F6_45141, NM(110), SITE(61434)); invoke(t94492, NM(145), SITE(61435), nullptr, uint32_t(0)); });
}
}
}
bool mad_45142 = (less(doy_45138, Value(38.0), 1) && less(doy_45138, Value(62.0), 0));
if (mad_45142) {
{ double e_45146 = 0.0;
for (; (e_45146 < 18.0); (e_45146 = (e_45146 + 1.0))) {
{
double u_45147 = ({ double t94494 = (num(get(K_45134, NM(105), SITE(61436))) * 0.8); (t94494 + e_45146); });
(void)({ const Value t94495 = K_45134; ({ const Value t94496[] = {Value(({ double t94497 = (num(get(i_45135, NM(64), SITE(61437))) - 24.0); (t94497 + (e_45146 * 2.8)); })), Value((fz_45140 - (0.6 * Jmod(e_45146, 2.0)))), made(SHAPE(1163), {({ Value t94498 = listed({TX(6024), TX(6025), TX(6026), TX(6027), TX(6028), TX(6029)}); element(t94498, Jmod(e_45146, 6.0)); }), ({ Value t94499 = listed({TX(6026), TX(6024), TX(6025)}); element(t94499, Jmod(e_45146, 3.0)); }), TX(6030), Value((((Jmod(e_45146, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_45146, 3.0) + 1.0))), ({ Value t94500 = listed({TX(6025), TX(6026), TX(6024)}); element(t94500, Jmod((e_45146 + 1.0), 3.0)); }), ((std::sin(u_45147) > 0.0) ? TX(949) : TX(51)), Value((truthy(double(i32(e_45146) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t94495, NM(107), SITE(61438), t94496, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_45134, NM(102), SITE(61439)), NM(84), SITE(61440)), Value(9.0), 1) && less(get(get(K_45134, NM(102), SITE(61441)), NM(83), SITE(61442)), Value(0.2), 0)) && less(get(get(K_45134, NM(154), SITE(61443)), NM(328), SITE(61444)), Value((-14.0)), 1))) {
{ double e_45148 = 0.0;
for (; (e_45148 < 5.0); (e_45148 = (e_45148 + 1.0))) {
{
Value x_45149 = ({ Value t94502 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t94502, e_45148); }); Value U2_45150 = F6_45141;
(void)({ const Value t94503 = U2_45150; ({ const Value t94504[] = {listed({listed({listed({Value((num(x_45149) - 2.0)), Value(0.0)}), listed({Value((num(x_45149) - 2.0)), Value(2.5)})})}), get(P14_45137, NM(205), SITE(61445)), Value(1.1)}; invoke(t94503, NM(213), SITE(61446), t94504, uint32_t(3)); }); });
(void)({ const Value t94505 = U2_45150; ({ const Value t94506[] = {listed({listed({Value((num(x_45149) - 3.6)), Value(2.2)}), listed({Value((num(x_45149) - 2.0)), Value(3.0)}), listed({Value((num(x_45149) - 0.4)), Value(2.2)})}), ({ Value t94507 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t94507, Jmod(e_45148, 3.0)); })}; invoke(t94505, NM(211), SITE(61447), t94506, uint32_t(2)); }); });
(void)({ const Value t94508 = U2_45150; ({ const Value t94509[] = {Value((num(x_45149) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t94508, NM(212), SITE(61448), t94509, uint32_t(5)); }); });
(void)({ const Value t94510[] = {K_45134, ({ Obj* t94511 = object(2); copyInto(t94511, i_45135); t94511->put(NM(64), add(add(get(i_45135, NM(64), SITE(61449)), Value(2.0)), x_45149)); Value{t94511}; }), Value((fz_45140 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1164), {TX(856), TX(1034), Value(1.0), TX(613)})}), listed({Value((-1.0)), made(SHAPE(1165), {TX(856), TX(1034), Value((-1.0))}), Value(7.0)})})}; call(G.people_408, undefined, t94510, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t94512[] = {K_45134, i_45135, Value(fz_45140), listed({listed({Value((-12.0)), made(SHAPE(1162), {Value(1.0), Value((num(get(K_45134, NM(105), SITE(61450))) * 5.0))})}), listed({Value(8.0), made(SHAPE(547), {TX(51)})}), listed({Value(14.0), made(SHAPE(547), {TX(49)})})})}; call(G.people_408, undefined, t94512, uint32_t(4)); });
}
}
(void)({ const Value t94513 = P14_45137; ({ const Value t94514[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM3_275, Value(0.28)}; invoke(t94513, NM(227), SITE(61451), t94514, uint32_t(5)); }); });
(void)({ const Value t94515 = P14_45137; ({ const Value t94516[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM3_275, Value(0.28)}; invoke(t94515, NM(227), SITE(61452), t94516, uint32_t(5)); }); });
return undefined;
}
// calves 12011
Value w6720(const Call& c) { (void)c;     Value K_45556 = c[0]; Value q2_45557 = c[1]; 
(void)({ const Value t95510 = K_45556; ({ const Value t95511[] = {q2_45557, TX(6060), made(SHAPE(916), {Value(4.0)})}; invoke(t95510, NM(1429), SITE(62167), t95511, uint32_t(3)); }); });
return undefined;
}
// digger 13713
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     Value K_46326 = c[0]; Value i_46327 = c[1]; Value T4_46328 = c[2]; 
Value P14_46329 = f92(K_46326, T4_46328, made(SHAPE(177), {Value((less(({ const Value t98070 = T4_46328; ({ const Value t98071[] = {Value(1.0)}; invoke(t98070, NM(108), SITE(63948), t98071, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_46330 = ({ Value t98074 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t98074, double(i32((num(({ const Value t98072 = T4_46328; ({ const Value t98073[] = {Value(2.0)}; invoke(t98072, NM(108), SITE(63949), t98073, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_46331 = Jmax(1.7, (3.0 * num(get(T4_46328, NM(200), SITE(63950))))); double sw_46332 = (5.0 * std::sin(num(({ double t98075 = (num(get(K_46326, NM(105), SITE(63951))) * 0.03); add(Value(t98075), get(i_46327, NM(86), SITE(63952))); })))); double t_46333 = (num(get(K_46326, NM(105), SITE(63953))) * 0.3);
for (Walk t98076(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t98076.next();) { Value a3_46337 = t98076.now();
(void)({ const Value t98077 = P14_46329; ({ const Value t98078[] = {a3_46337, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t98077, NM(212), SITE(63954), t98078, uint32_t(5)); }); });
}
(void)({ const Value t98079 = P14_46329; ({ const Value t98080[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_46330}; invoke(t98079, NM(212), SITE(63955), t98080, uint32_t(5)); }); });
(void)({ const Value t98081 = P14_46329; ({ const Value t98082[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_46330}; invoke(t98081, NM(212), SITE(63956), t98082, uint32_t(5)); }); });
(void)({ const Value t98083 = P14_46329; ({ const Value t98084[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_46327, NM(86), SITE(63957)), made(SHAPE(423), {Value(1.0)})}; invoke(t98083, NM(222), SITE(63958), t98084, uint32_t(10)); }); });
(void)({ const Value t98085 = P14_46329; ({ const Value t98086[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_46332))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_46332 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_46330, Value(Jmax(1.0, (1.1 * num(get(T4_46328, NM(200), SITE(63959))))))}; invoke(t98085, NM(213), SITE(63960), t98086, uint32_t(3)); }); });
(void)({ const Value t98087 = P14_46329; ({ const Value t98088[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_46332))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_46332))})}), Value(14.0), q2_46330, Value((w_46331 * 0.5))}; invoke(t98087, NM(224), SITE(63961), t98088, uint32_t(5)); }); });
(void)({ const Value t98089 = P14_46329; ({ const Value t98090[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_46332)), Value(2.6), q2_46330}; invoke(t98089, NM(214), SITE(63962), t98090, uint32_t(6)); }); });
(void)({ const Value t98091 = P14_46329; ({ const Value t98092[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_46330, Value((w_46331 * 0.5))}; invoke(t98091, NM(224), SITE(63963), t98092, uint32_t(5)); }); });
(void)({ const Value t98093 = P14_46329; ({ const Value t98094[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t98093, NM(212), SITE(63964), t98094, uint32_t(5)); }); });
(void)({ const Value t98095 = P14_46329; ({ const Value t98096[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_46330}; invoke(t98095, NM(214), SITE(63965), t98096, uint32_t(6)); }); });
(void)({ const Value t98097 = P14_46329; ({ const Value t98098[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_46330, Value((w_46331 * 0.4))}; invoke(t98097, NM(224), SITE(63966), t98098, uint32_t(5)); }); });
double a2_46334 = (-96.0); double b_46335 = (14.0 + sw_46332);
(void)({ const Value t98099 = P14_46329; ({ const Value t98100[] = {Value(a2_46334), Value(b_46335), Value(10.5), null}; invoke(t98099, NM(215), SITE(63967), t98100, uint32_t(4)); }); });
(void)({ const Value t98101 = P14_46329; ({ const Value t98102[] = {Value(a2_46334), Value(b_46335), Value(7.6), q2_46330}; invoke(t98101, NM(215), SITE(63968), t98102, uint32_t(4)); }); });
Value l_46336 = Value(array());
{ double e_46338 = 0.0;
for (; (e_46338 < 14.0); (e_46338 = (e_46338 + 1.0))) {
{
double u_46339 = (t_46333 + (({ double t98104 = e_46338; (t98104 * G.TAU6_273); }) / 14.0));
(void)({ const Value t98105 = l_46336; ({ const Value t98106[] = {listed({listed({Value((a2_46334 + (std::cos(u_46339) * 7.6))), Value((b_46335 + (std::sin(u_46339) * 7.6)))}), listed({Value((a2_46334 + (std::cos(u_46339) * 11.4))), Value((b_46335 + (std::sin(u_46339) * 11.4)))}), listed({Value((a2_46334 + (std::cos((u_46339 + 0.2)) * 11.2))), Value((b_46335 + (std::sin((u_46339 + 0.2)) * 11.2)))})})}; invoke(t98105, NM(5), SITE(63969), t98106, uint32_t(1)); }); });
}
} }
(void)({ const Value t98107 = P14_46329; ({ const Value t98108[] = {l_46336, q2_46330, Value(Jmax(1.0, (1.1 * num(get(T4_46328, NM(200), SITE(63970))))))}; invoke(t98107, NM(213), SITE(63971), t98108, uint32_t(3)); }); });
(void)({ const Value t98109 = P14_46329; ({ const Value t98110[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t98109, NM(225), SITE(63972), t98110, uint32_t(4)); }); });
for (Walk t98111(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t98111.next();) { const Value t98112 = listOf(t98111.now()); Value u_46340 = element(t98112, 0.0); Value v_46341 = element(t98112, 1.0);
(void)({ const Value t98113 = P14_46329; ({ const Value t98114[] = {u_46340, v_46341, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t98113, NM(225), SITE(63973), t98114, uint32_t(5)); }); });
}
(void)({ const Value t98115 = P14_46329; ({ const Value t98116[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t98115, NM(227), SITE(63974), t98116, uint32_t(5)); }); });
(void)({ const Value t98117 = P14_46329; ({ const Value t98118[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_46327, NM(86), SITE(63975)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t98117, NM(211), SITE(63976), t98118, uint32_t(2)); }); });
if (less(get(get(K_46326, NM(102), SITE(63977)), NM(468), SITE(63978)), Value(0.3), 0)) {
{ double e_46342 = 0.0;
for (; (e_46342 < 4.0); (e_46342 = (e_46342 + 1.0))) {
(void)({ const Value t98120 = P14_46329; ({ const Value t98121[] = {Value(((a2_46334 - 4.0) + (e_46342 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t98120, NM(228), SITE(63979), t98121, uint32_t(8)); }); });
} }
}
return undefined;
}
// farmstead 14120
Value w6837(const Call& c) { Globals& G = *now_; (void)c;     Value K_46569 = c[0]; Value i_46570 = c[1]; Value T4_46571 = c[2]; 
double k_46572 = double(i32((num(({ const Value t98818 = T4_46571; ({ const Value t98819[] = {Value(1.0)}; invoke(t98818, NM(108), SITE(64397), t98819, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_46573 = f92(K_46569, T4_46571, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t98820 = T4_46571; ({ const Value t98821[] = {Value(2.0)}; invoke(t98820, NM(108), SITE(64398), t98821, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_46574 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_46572);
(void)({ const Value t98822 = P14_46573; ({ const Value t98823[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_279, Value(((k_46572 == 1.0) ? 2.0 : 0.0))}; invoke(t98822, NM(133), SITE(64399), t98823, uint32_t(8)); }); });
(void)({ const Value t98824 = P14_46573; ({ const Value t98825[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t98824, NM(212), SITE(64400), t98825, uint32_t(5)); }); });
(void)({ const Value t98826 = P14_46573; ({ const Value t98827[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t98826, NM(212), SITE(64401), t98827, uint32_t(5)); }); });
(void)({ const Value t98828 = P14_46573; ({ const Value t98829[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_46574, G.TILE_279}; invoke(t98828, NM(221), SITE(64402), t98829, uint32_t(7)); }); });
(void)({ const Value t98830 = P14_46573; ({ const Value t98831[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_46570, NM(86), SITE(64403)), made(SHAPE(27), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t98830, NM(222), SITE(64404), t98831, uint32_t(10)); }); });
(void)({ const Value t98832 = P14_46573; ({ const Value t98833[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t98832, NM(133), SITE(64405), t98833, uint32_t(8)); }); });
if (less(({ const Value t98834 = T4_46571; ({ const Value t98835[] = {Value(3.0)}; invoke(t98834, NM(108), SITE(64406), t98835, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t98836 = P14_46573; ({ const Value t98837[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t98836, NM(223), SITE(64407), t98837, uint32_t(5)); }); });
(void)({ const Value t98838 = P14_46573; ({ const Value t98839[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t98838, NM(216), SITE(64408), t98839, uint32_t(5)); }); });
}
}
(void)({ const Value t98840 = P14_46573; ({ const Value t98841[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(72), Value(Jmod(num(get(i_46570, NM(86), SITE(64409))), 5.0))}; invoke(t98840, NM(229), SITE(64410), t98841, uint32_t(5)); }); });
if ((k_46572 == 0.0)) {
{
(void)({ const Value t98842 = P14_46573; ({ const Value t98843[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t98842, NM(211), SITE(64411), t98843, uint32_t(2)); }); });
}
}
return undefined;
}
// function 14138
Value w6838(const Call& c) { Globals& G = *now_; (void)c;     Value K_46575 = c[0]; Value i_46576 = c[1]; Value T4_46577 = c[2]; 
if (less(({ const Value t98844 = get(K_46575, NM(63), SITE(64412)); ({ const Value t98845[] = {get(i_46576, NM(64), SITE(64413)), get(i_46576, NM(88), SITE(64414))}; invoke(t98844, NM(6), SITE(64415), t98845, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_46578 = f92(K_46575, T4_46577, made(SHAPE(765), {({ const Value t98846 = K_46575; ({ const Value t98847[] = {Value(0.8), get(T4_46577, NM(200), SITE(64416))}; invoke(t98846, NM(356), SITE(64417), t98847, uint32_t(2)); }); })})); Value w_46579 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_46580 = ({ const Value t98848 = get(K_46575, NM(154), SITE(64418)); ({ const Value t98849[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t98848, NM(81), SITE(64419), t98849, uint32_t(4)); }); });
(void)({ const Value t98850 = P14_46578; ({ const Value t98851[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t98850, NM(212), SITE(64420), t98851, uint32_t(5)); }); });
(void)({ const Value t98852 = P14_46578; ({ const Value t98853[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t98852, NM(212), SITE(64421), t98853, uint32_t(5)); }); });
(void)({ const Value t98854 = P14_46578; ({ const Value t98855[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t98854, NM(212), SITE(64422), t98855, uint32_t(5)); }); });
(void)({ const Value t98856 = P14_46578; ({ const Value t98857[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_46579, Value(5.4)}; invoke(t98856, NM(223), SITE(64423), t98857, uint32_t(6)); }); });
(void)({ const Value t98858 = P14_46578; ({ const Value t98859[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t98858, NM(212), SITE(64424), t98859, uint32_t(5)); }); });
(void)({ const Value t98860 = P14_46578; ({ const Value t98861[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t98862 = K_46575; ({ const Value t98863[] = {({ const Value t98864 = K_46575; ({ const Value t98865[] = {({ const Value t98866 = get(K_46575, NM(154), SITE(64425)); ({ const Value t98867[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t98866, NM(237), SITE(64426), t98867, uint32_t(1)); }); }), G.WARM3_275, on13_46580}; invoke(t98864, NM(199), SITE(64427), t98865, uint32_t(3)); }); })}; invoke(t98862, NM(198), SITE(64428), t98863, uint32_t(1)); }); })}; invoke(t98860, NM(212), SITE(64429), t98861, uint32_t(5)); }); });
(void)({ const Value t98868 = P14_46578; ({ const Value t98869[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t98868, NM(211), SITE(64430), t98869, uint32_t(2)); }); });
(void)({ const Value t98870 = P14_46578; ({ const Value t98871[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_279, Value(1.0)}; invoke(t98870, NM(133), SITE(64431), t98871, uint32_t(8)); }); });
(void)({ const Value t98872 = P14_46578; ({ const Value t98873[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_46576, NM(86), SITE(64432))}; invoke(t98872, NM(222), SITE(64433), t98873, uint32_t(9)); }); });
if (less(on13_46580, Value(0.02), 1)) {
{
Value a2_46581 = ({ double t98875 = (({ Value t98874 = get(K_46575, NM(105), SITE(64434)); (num(t98874) * G.TAU6_273); }) / 12.0); add(Value(t98875), get(i_46576, NM(86), SITE(64435))); });
for (Walk t98876(listed({Value(0.0), Value(M_PI)})); t98876.next();) { Value q2_46582 = t98876.now();
{
double u_46583 = std::cos(num(add(a2_46581, q2_46582))); double len_46584 = ((150.0 * std::fabs(u_46583)) + 6.0); Value x_46585 = ({ const Value t98877 = P14_46578; ({ const Value t98878[] = {Value(7.7)}; invoke(t98877, NM(90), SITE(64436), t98878, uint32_t(1)); }); }); Value y_46586 = ({ const Value t98879 = P14_46578; ({ const Value t98880[] = {Value(29.4)}; invoke(t98879, NM(207), SITE(64437), t98880, uint32_t(1)); }); }); Value g_46587 = ({ const Value t98881 = get(K_46575, NM(110), SITE(64438)); ({ const Value t98882[] = {x_46585, Value(0.0), add(x_46585, Value((Jsign(u_46583) * len_46584))), Value(0.0)}; invoke(t98881, NM(233), SITE(64439), t98882, uint32_t(4)); }); });
(void)({ const Value t98883 = g_46587; ({ const Value t98884[] = {Value(0.0), ({ const Value t98885 = K_46575; ({ const Value t98886[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_46580)))}; invoke(t98885, NM(198), SITE(64440), t98886, uint32_t(2)); }); })}; invoke(t98883, NM(234), SITE(64441), t98884, uint32_t(2)); }); });
(void)({ const Value t98887 = g_46587; ({ const Value t98888[] = {Value(1.0), ({ const Value t98889 = K_46575; ({ const Value t98890[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t98889, NM(198), SITE(64442), t98890, uint32_t(2)); }); })}; invoke(t98887, NM(234), SITE(64443), t98888, uint32_t(2)); }); });
(void)({ const Value t98891 = g_46587; set(get(K_46575, NM(110), SITE(64444)), NM(49), t98891, SITE(64445)); t98891; });
(void)({ const Value t98892 = get(K_46575, NM(110), SITE(64446)); invoke(t98892, NM(141), SITE(64447), nullptr, uint32_t(0)); });
(void)({ const Value t98893 = get(K_46575, NM(110), SITE(64448)); ({ const Value t98894[] = {x_46585, y_46586}; invoke(t98893, NM(148), SITE(64449), t98894, uint32_t(2)); }); });
(void)({ const Value t98895 = get(K_46575, NM(110), SITE(64450)); ({ const Value t98896[] = {add(x_46585, Value((Jsign(u_46583) * len_46584))), Value((num(y_46586) - 5.0))}; invoke(t98895, NM(147), SITE(64451), t98896, uint32_t(2)); }); });
(void)({ const Value t98897 = get(K_46575, NM(110), SITE(64452)); ({ const Value t98898[] = {add(x_46585, Value((Jsign(u_46583) * len_46584))), add(y_46586, Value(5.0))}; invoke(t98897, NM(147), SITE(64453), t98898, uint32_t(2)); }); });
(void)({ const Value t98899 = get(K_46575, NM(110), SITE(64454)); invoke(t98899, NM(143), SITE(64455), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98900 = P14_46578; ({ const Value t98901[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t98900, NM(227), SITE(64456), t98901, uint32_t(6)); }); });
}
}
return undefined;
}
// kirk 14170
Value w6840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46590 = c[0]; Value k_46591 = c[1]; Value wall4_46592 = c[2]; Value roof4_46593 = c[3]; 
double h4_46594 = (13.0 + (Jmod(num(k_46591), 5.0) * 1.4)); double w_46595 = 5.6; double t_46596 = Jmod(num(k_46591), 4.0);
(void)({ const Value t98904 = P14_46590; ({ const Value t98905[] = {Value((w_46595 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_46592, roof4_46593, Value(1.6)}; invoke(t98904, NM(133), SITE(64461), t98905, uint32_t(8)); }); });
(void)({ const Value t98906 = P14_46590; ({ const Value t98907[] = {Value((w_46595 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_46591, made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t98906, NM(222), SITE(64462), t98907, uint32_t(10)); }); });
(void)({ const Value t98908 = P14_46590; ({ const Value t98909[] = {Value(0.0), Value((-1.0)), Value(w_46595), Value((h4_46594 + 1.0)), wall4_46592}; invoke(t98908, NM(212), SITE(64463), t98909, uint32_t(5)); }); });
(void)({ const Value t98910 = P14_46590; ({ const Value t98911[] = {Value(1.9), Value((h4_46594 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_46591, Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t98910, NM(222), SITE(64464), t98911, uint32_t(10)); }); });
(void)({ const Value t98912 = P14_46590; ({ const Value t98913[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t98912, NM(212), SITE(64465), t98913, uint32_t(6)); }); });
if ((t_46596 == 0.0)) {
(void)({ const Value t98914 = P14_46590; ({ const Value t98915[] = {listed({listed({Value((-0.4)), Value((h4_46594 - 0.2))}), listed({Value((w_46595 / 2.0)), Value((h4_46594 + 14.0))}), listed({Value((w_46595 + 0.4)), Value((h4_46594 - 0.2))})}), ({ const Value t98916 = P14_46590; ({ const Value t98917[] = {G.SLATE_278}; invoke(t98916, NM(217), SITE(64466), t98917, uint32_t(1)); }); })}; invoke(t98914, NM(211), SITE(64467), t98915, uint32_t(2)); }); });
} else {
if ((t_46596 == 1.0)) {
(void)({ const Value t98918 = P14_46590; ({ const Value t98919[] = {listed({listed({Value((-0.4)), Value((h4_46594 - 0.2))}), listed({Value(0.5), Value((h4_46594 + 2.0))}), listed({Value((-0.1)), Value((h4_46594 + 4.0))}), listed({Value(1.6), Value((h4_46594 + 6.4))}), listed({Value((w_46595 / 2.0)), Value((h4_46594 + 10.0))}), listed({Value((w_46595 - 1.6)), Value((h4_46594 + 6.4))}), listed({Value((w_46595 + 0.1)), Value((h4_46594 + 4.0))}), listed({Value((w_46595 - 0.5)), Value((h4_46594 + 2.0))}), listed({Value((w_46595 + 0.4)), Value((h4_46594 - 0.2))})}), ({ const Value t98920 = P14_46590; ({ const Value t98921[] = {G.COPPER2_458}; invoke(t98920, NM(217), SITE(64468), t98921, uint32_t(1)); }); })}; invoke(t98918, NM(211), SITE(64469), t98919, uint32_t(2)); }); });
} else {
if ((t_46596 == 2.0)) {
{
(void)({ const Value t98922 = P14_46590; ({ const Value t98923[] = {listed({listed({Value(0.0), Value((h4_46594 - 0.1))}), listed({Value((w_46595 / 2.0)), Value((h4_46594 + 5.0))}), listed({Value(w_46595), Value((h4_46594 - 0.1))})}), wall4_46592}; invoke(t98922, NM(211), SITE(64470), t98923, uint32_t(2)); }); });
(void)({ const Value t98924 = P14_46590; ({ const Value t98925[] = {listed({listed({Value((-0.5)), Value((h4_46594 - 0.6))}), listed({Value((w_46595 / 2.0)), Value((h4_46594 + 5.6))}), listed({Value((w_46595 + 0.5)), Value((h4_46594 - 0.6))}), listed({Value((w_46595 + 0.5)), Value(h4_46594)}), listed({Value((w_46595 / 2.0)), Value((h4_46594 + 6.4))}), listed({Value((-0.5)), Value(h4_46594)})}), ({ const Value t98926 = P14_46590; ({ const Value t98927[] = {roof4_46593}; invoke(t98926, NM(217), SITE(64471), t98927, uint32_t(1)); }); })}; invoke(t98924, NM(211), SITE(64472), t98925, uint32_t(2)); }); });
}
} else {
(void)({ const Value t98928 = P14_46590; ({ const Value t98929[] = {listed({listed({Value((-0.5)), Value((h4_46594 - 0.2))}), listed({Value(1.2), Value((h4_46594 + 4.0))}), listed({Value((w_46595 / 2.0)), Value((h4_46594 + 12.0))}), listed({Value((w_46595 - 1.2)), Value((h4_46594 + 4.0))}), listed({Value((w_46595 + 0.5)), Value((h4_46594 - 0.2))})}), ({ const Value t98930 = P14_46590; ({ const Value t98931[] = {roof4_46593}; invoke(t98930, NM(217), SITE(64473), t98931, uint32_t(1)); }); })}; invoke(t98928, NM(211), SITE(64474), t98929, uint32_t(2)); }); });
}
}
}
Value top2_46597 = add(Value(h4_46594), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_46596));
(void)({ const Value t98932 = P14_46590; ({ const Value t98933[] = {listed({listed({listed({Value((w_46595 / 2.0)), top2_46597}), listed({Value((w_46595 / 2.0)), add(top2_46597, Value(1.8))})}), listed({listed({Value(((w_46595 / 2.0) - 0.5)), add(top2_46597, Value(1.2))}), listed({Value(((w_46595 / 2.0) + 0.5)), add(top2_46597, Value(1.2))})})}), get(P14_46590, NM(205), SITE(64475)), Value(0.9)}; invoke(t98932, NM(213), SITE(64476), t98933, uint32_t(3)); }); });
if (less(get(P14_46590, NM(200), SITE(64477)), Value(0.9), 1)) {
{
(void)({ const Value t98934 = P14_46590; ({ const Value t98935[] = {Value((w_46595 / 2.0)), Value((h4_46594 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t98934, NM(215), SITE(64478), t98935, uint32_t(4)); }); });
}
}
(void)({ const Value t98936 = P14_46590; ({ const Value t98937[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_46594)}), listed({Value(w_46595), Value(h4_46594)}), listed({Value(w_46595), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t98936, NM(220), SITE(64479), t98937, uint32_t(3)); }); });
return undefined;
}
// avenue 14519
Value w6876(const Call& c) { Globals& G = *now_; (void)c;     Value K_46853 = c[0]; Value l_46854 = c[1]; Value T4_46855 = c[2]; 
const Value t99590 = K_46853; needObject(t99590); Value c2_46856 = get(t99590, NM(110), SITE(64835)); Value css11_46857 = get(t99590, NM(198), SITE(64836)); Value mixc14_46858 = get(t99590, NM(199), SITE(64837)); Value L2_46859 = get(t99590, NM(154), SITE(64838)); const Value t99591 = T4_46855; needObject(t99591); Value m3_46860 = get(t99591, NM(200), SITE(64839)); bool naked_46861 = less(get(K_46853, NM(248), SITE(64840)), Value(0.5), 1);
for (Walk t99592(l_46854); t99592.next();) { Value p_46862 = t99592.now();
{
double h4_46863 = ((13.0 + (4.0 * num(get(p_46862, NM(167), SITE(64841))))) * num(m3_46860)); Value sh3_46864 = ({ Value t99594 = get(get(K_46853, NM(247), SITE(64842)), NM(40), SITE(64843)); element(t99594, double(i32(({ double t99593 = (num(get(p_46862, NM(92), SITE(64844))) * 5.0); (t99593 + double(i32((num(get(p_46862, NM(167), SITE(64845))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_46861) {
{
(void)({ const Value t99601 = ({ const Value t99595[] = {({ const Value t99596[] = {({ const Value t99597 = K_46853; ({ const Value t99598[] = {get(T4_46855, NM(88), SITE(64846)), ({ const Value t99599 = L2_46859; ({ const Value t99600[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t99599, NM(237), SITE(64847), t99600, uint32_t(1)); }); })}; invoke(t99597, NM(256), SITE(64848), t99598, uint32_t(2)); }); }), get(L2_46859, NM(63), SITE(64849)), Value((0.4 * (1.0 - num(get(L2_46859, NM(231), SITE(64850))))))}; call(mixc14_46858, undefined, t99596, uint32_t(3)); })}; call(css11_46857, undefined, t99595, uint32_t(1)); }); set(c2_46856, NM(140), t99601, SITE(64851)); t99601; });
(void)({ const Value t99602 = TX(72); set(c2_46856, NM(139), t99602, SITE(64852)); t99602; });
for (Walk t99603(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t99603.next();) { const Value t99604 = listOf(t99603.now()); Value lo_46867 = element(t99604, 0.0); Value hi_46868 = element(t99604, 1.0); Value thick_46869 = element(t99604, 2.0);
{
(void)({ const Value t99605 = c2_46856; invoke(t99605, NM(141), SITE(64853), nullptr, uint32_t(0)); });
for (Walk t99606(({ Value t99608 = get(get(K_46853, NM(247), SITE(64854)), NM(248), SITE(64855)); element(t99608, Jmod((Jmod(num(get(p_46862, NM(92), SITE(64856))), 6.0) + 6.0), 6.0)); })); t99606.next();) { const Value t99607 = listOf(t99606.now()); Value a2_46870 = element(t99607, 0.0); Value b_46871 = element(t99607, 1.0); Value e_46872 = element(t99607, 2.0); Value g_46873 = element(t99607, 3.0); Value deep4_46874 = element(t99607, 4.0);
if ((less(deep4_46874, lo_46867, 3) && less(deep4_46874, hi_46868, 2))) {
{
(void)({ const Value t99609 = c2_46856; ({ const Value t99610[] = {({ Value t99611 = get(p_46862, NM(0), SITE(64857)); add(t99611, Value((num(a2_46870) * h4_46863))); }), Value(({ Value t99612 = get(p_46862, NM(33), SITE(64858)); (num(t99612) - (num(b_46871) * h4_46863)); }))}; invoke(t99609, NM(148), SITE(64859), t99610, uint32_t(2)); }); });
(void)({ const Value t99613 = c2_46856; ({ const Value t99614[] = {({ Value t99615 = get(p_46862, NM(0), SITE(64860)); add(t99615, Value((num(e_46872) * h4_46863))); }), Value(({ Value t99616 = get(p_46862, NM(33), SITE(64861)); (num(t99616) - (num(g_46873) * h4_46863)); }))}; invoke(t99613, NM(147), SITE(64862), t99614, uint32_t(2)); }); });
}
}
}
(void)({ const double t99617 = Jmax(1.0, (num(thick_46869) * num(m3_46860))); set(c2_46856, NM(144), Value(t99617), SITE(64863)); t99617; });
(void)({ const Value t99618 = c2_46856; invoke(t99618, NM(145), SITE(64864), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99619 = TX(656); set(c2_46856, NM(139), t99619, SITE(64865)); t99619; });
}
} else {
{
(void)({ const Value t99620 = c2_46856; invoke(t99620, NM(141), SITE(64866), nullptr, uint32_t(0)); });
(void)({ const Value t99621 = K_46853; ({ const Value t99622[] = {c2_46856, sh3_46864, get(p_46862, NM(0), SITE(64867)), get(p_46862, NM(33), SITE(64868)), Value(h4_46863)}; invoke(t99621, NM(250), SITE(64869), t99622, uint32_t(5)); }); });
(void)({ const Value t99631 = ({ const Value t99623[] = {({ const Value t99624[] = {({ const Value t99625 = K_46853; ({ const Value t99626[] = {get(T4_46855, NM(88), SITE(64870)), ({ const Value t99627 = L2_46859; ({ const Value t99628[] = {({ const Value t99629[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t99630 = get(K_46853, NM(252), SITE(64871)); (num(t99630) * (0.5 + (0.5 * num(get(p_46862, NM(167), SITE(64872)))))); }))}; call(mixc14_46858, undefined, t99629, uint32_t(3)); })}; invoke(t99627, NM(237), SITE(64873), t99628, uint32_t(1)); }); })}; invoke(t99625, NM(256), SITE(64874), t99626, uint32_t(2)); }); }), get(L2_46859, NM(63), SITE(64875)), Value((0.45 * (1.0 - num(get(L2_46859, NM(231), SITE(64876))))))}; call(mixc14_46858, undefined, t99624, uint32_t(3)); })}; call(css11_46857, undefined, t99623, uint32_t(1)); }); set(c2_46856, NM(49), t99631, SITE(64877)); t99631; });
(void)({ const Value t99632 = c2_46856; invoke(t99632, NM(143), SITE(64878), nullptr, uint32_t(0)); });
(void)({ const Value t99633 = get(T4_46855, NM(205), SITE(64879)); set(c2_46856, NM(140), t99633, SITE(64880)); t99633; });
(void)({ const double t99634 = 0.7; set(c2_46856, NM(144), Value(t99634), SITE(64881)); t99634; });
(void)({ const Value t99635 = c2_46856; invoke(t99635, NM(54), SITE(64882), nullptr, uint32_t(0)); });
(void)({ const Value t99636 = c2_46856; const Value t99638 = get(t99636, NM(163), SITE(64883)); const double t99639 = (num(t99638) * 0.45); set(t99636, NM(163), Value(t99639), SITE(64884)); t99639; });
(void)({ const Value t99640 = c2_46856; invoke(t99640, NM(145), SITE(64885), nullptr, uint32_t(0)); });
(void)({ const Value t99641 = c2_46856; invoke(t99641, NM(61), SITE(64886), nullptr, uint32_t(0)); });
(void)({ const Value t99642 = c2_46856; invoke(t99642, NM(141), SITE(64887), nullptr, uint32_t(0)); });
(void)({ const Value t99643 = K_46853; ({ const Value t99644[] = {c2_46856, sh3_46864, Value((num(get(p_46862, NM(0), SITE(64888))) - (0.02 * h4_46863))), Value((num(get(p_46862, NM(33), SITE(64889))) - (0.26 * h4_46863))), Value((h4_46863 * 0.66))}; invoke(t99643, NM(250), SITE(64890), t99644, uint32_t(5)); }); });
(void)({ const Value t99646 = ({ const Value t99645[] = {G.WHITE2_274, Value((0.055 * num(get(L2_46859, NM(231), SITE(64891)))))}; call(css11_46857, undefined, t99645, uint32_t(2)); }); set(c2_46856, NM(49), t99646, SITE(64892)); t99646; });
(void)({ const Value t99647 = c2_46856; invoke(t99647, NM(143), SITE(64893), nullptr, uint32_t(0)); });
}
}
double w_46865 = (0.34 * num(m3_46860));
(void)({ const Value t99650 = ({ const Value t99648 = T4_46855; ({ const Value t99649[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t99648, NM(143), SITE(64894), t99649, uint32_t(1)); }); }); set(c2_46856, NM(49), t99650, SITE(64895)); t99650; });

(void)f6877(0.0, 4.2, w_46865, c2_46856, p_46862, m3_46860);
(void)({ const Value t99653 = ({ const Value t99651 = T4_46855; ({ const Value t99652[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t99651, NM(143), SITE(64896), t99652, uint32_t(1)); }); }); set(c2_46856, NM(49), t99653, SITE(64897)); t99653; });
(void)f6877(0.4, 1.9, w_46865, c2_46856, p_46862, m3_46860);
}
}
return undefined;
}
// on13 14717
double f6907(Value X_47016, Value sd_46999, Value K_46990) { Globals& G = *now_; 
return ({ Value t99963 = ({ const Value t99960[] = {sd_46999, X_47016}; call(G.pit_469, undefined, t99960, uint32_t(2)); }); (num(t99963) * num(({ const Value t99961 = get(K_46990, NM(101), SITE(65080)); ({ const Value t99962[] = {X_47016, Value(function(w6908, "", 1, {}, 2))}; invoke(t99961, NM(274), SITE(65081), t99962, uint32_t(2)); }); }))); });
}
Value w6907(const Call& c) { (void)c; const Value sd_46999 = c.fn->held_()[0]; const Value K_46990 = c.fn->held_()[1]; return Value(f6907(c[0], sd_46999, K_46990)); }
// fountain 15097
Value w6919(const Call& c) { Globals& G = *now_; (void)c;     Value K_47084 = c[0]; Value X_47085 = c[1]; Value z_47086 = c[2]; Value h4_47087 = c[3]; 
double m3_47088 = ({ Value t100017 = get(K_47084, NM(166), SITE(65107)); (num(t100017) / num(add(z_47086, get(K_47084, NM(257), SITE(65108))))); }); Value P14_47089 = f92(K_47084, made(SHAPE(31), {({ const Value t100018 = K_47084; ({ const Value t100019[] = {X_47085, z_47086}; invoke(t100018, NM(268), SITE(65109), t100019, uint32_t(2)); }); }), add(({ const Value t100020 = K_47084; ({ const Value t100021[] = {({ const Value t100022 = get(K_47084, NM(101), SITE(65110)); ({ const Value t100023[] = {X_47085}; invoke(t100022, NM(344), SITE(65111), t100023, uint32_t(1)); }); }), z_47086}; invoke(t100020, NM(269), SITE(65112), t100021, uint32_t(2)); }); }), Value(2.0)), Value(m3_47088), ({ const Value t100024[] = {K_47084}; call(G.near_345, undefined, t100024, uint32_t(1)); }), get(K_47084, NM(205), SITE(65113)), Value(function(w6920, "r", 0, {h4_47087}, 2))}), undefined);
(void)({ const Value t100025 = P14_47089; ({ const Value t100026[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t100025, NM(212), SITE(65114), t100026, uint32_t(5)); }); });
(void)({ const Value t100027 = P14_47089; ({ const Value t100028[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t100027, NM(223), SITE(65115), t100028, uint32_t(5)); }); });
(void)({ const Value t100029 = P14_47089; ({ const Value t100030[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t100029, NM(212), SITE(65116), t100030, uint32_t(5)); }); });
(void)({ const Value t100031 = P14_47089; ({ const Value t100032[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_47088)))}; invoke(t100031, NM(213), SITE(65117), t100032, uint32_t(3)); }); });
(void)({ const Value t100033 = P14_47089; ({ const Value t100034[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t100033, NM(211), SITE(65118), t100034, uint32_t(2)); }); });
(void)({ const Value t100035 = P14_47089; ({ const Value t100036[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t100035, NM(211), SITE(65119), t100036, uint32_t(2)); }); });
(void)({ const Value t100037 = P14_47089; ({ const Value t100038[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t100037, NM(215), SITE(65120), t100038, uint32_t(4)); }); });
if (less(get(get(K_47084, NM(102), SITE(65121)), NM(84), SITE(65122)), Value(1.0), 1)) {
for (Walk t100039(listed({Value((-1.0)), Value(1.0)})); t100039.next();) { Value d_47090 = t100039.now();
{
(void)({ const Value t100040 = get(P14_47089, NM(110), SITE(65123)); invoke(t100040, NM(141), SITE(65124), nullptr, uint32_t(0)); });
(void)({ const Value t100041 = get(P14_47089, NM(110), SITE(65125)); ({ const Value t100042[] = {({ const Value t100043 = P14_47089; ({ const Value t100044[] = {Value((num(d_47090) * 0.5))}; invoke(t100043, NM(90), SITE(65126), t100044, uint32_t(1)); }); }), ({ const Value t100045 = P14_47089; ({ const Value t100046[] = {Value(3.6)}; invoke(t100045, NM(207), SITE(65127), t100046, uint32_t(1)); }); })}; invoke(t100041, NM(148), SITE(65128), t100042, uint32_t(2)); }); });
(void)({ const Value t100047 = get(P14_47089, NM(110), SITE(65129)); ({ const Value t100048[] = {({ const Value t100049 = P14_47089; ({ const Value t100050[] = {Value((num(d_47090) * 1.7))}; invoke(t100049, NM(90), SITE(65130), t100050, uint32_t(1)); }); }), ({ const Value t100051 = P14_47089; ({ const Value t100052[] = {Value(3.8)}; invoke(t100051, NM(207), SITE(65131), t100052, uint32_t(1)); }); }), ({ const Value t100053 = P14_47089; ({ const Value t100054[] = {Value((num(d_47090) * 2.1))}; invoke(t100053, NM(90), SITE(65132), t100054, uint32_t(1)); }); }), ({ const Value t100055 = P14_47089; ({ const Value t100056[] = {Value(1.1)}; invoke(t100055, NM(207), SITE(65133), t100056, uint32_t(1)); }); })}; invoke(t100047, NM(329), SITE(65134), t100048, uint32_t(4)); }); });
(void)({ Value t100062 = get(P14_47089, NM(110), SITE(65139)); ({ const Value t100061 = ({ const Value t100057 = K_47084; ({ const Value t100058[] = {({ const Value t100059 = K_47084; ({ const Value t100060[] = {get(get(K_47084, NM(154), SITE(65135)), NM(246), SITE(65136)), G.WHITE2_274, Value(0.5)}; invoke(t100059, NM(199), SITE(65137), t100060, uint32_t(3)); }); }), Value(0.7)}; invoke(t100057, NM(198), SITE(65138), t100058, uint32_t(2)); }); }); set(t100062, NM(140), t100061, SITE(65140)); t100061; }); });
(void)({ const double t100063 = 1.2; set(get(P14_47089, NM(110), SITE(65141)), NM(144), Value(t100063), SITE(65142)); t100063; });
(void)({ const Value t100064 = get(P14_47089, NM(110), SITE(65143)); invoke(t100064, NM(145), SITE(65144), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 16175
Value w7008(const Call& c) { Globals& G = *now_; (void)c;   const Value g_47496 = c.fn->held_()[0]; const Value r_47504 = c.fn->held_()[1]; const Value a2_47503 = c.fn->held_()[2];  Value e_47505 = c[0]; 
double u_47506 = ({ double t101057 = ((num(get(g_47496, NM(1180), SITE(65796))) / num(r_47504)) * (-1.0)); (t101057 + ((num(e_47505) * G.TAU6_273) / 6.0)); });
return listed({listed({Value((num(a2_47503) - (std::cos(u_47506) * num(r_47504)))), Value((num(r_47504) - (std::sin(u_47506) * num(r_47504))))}), listed({add(a2_47503, Value((std::cos(u_47506) * num(r_47504)))), add(r_47504, Value((std::sin(u_47506) * num(r_47504))))})});
}
// function 16277
Value w7019(const Call& c) { (void)c;     Value __47569 = c[0]; Value e_47570 = c[1]; 
return listed({Value(((-7.0) + ((num(e_47570) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_47570) * 0.525)))))});
}
// roadworks 16351
Value w7022(const Call& c) { (void)c;     Value K_47607 = c[0]; Value q2_47608 = c[1]; Value T4_47609 = c[2]; 
Value P14_47610 = f92(K_47607, T4_47609, undefined);
{ double e_47611 = 0.0;
for (; (e_47611 < 7.0); (e_47611 = (e_47611 + 1.0))) {
{
double a2_47612 = ((-8.0) + (e_47611 * 2.6));
(void)({ const Value t101409 = P14_47610; ({ const Value t101410[] = {listed({listed({Value((a2_47612 - 0.24)), Value(0.0)}), listed({Value((a2_47612 - 0.06)), Value(0.7)}), listed({Value((a2_47612 + 0.06)), Value(0.7)}), listed({Value((a2_47612 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t101409, NM(211), SITE(66021), t101410, uint32_t(2)); }); });
(void)({ const Value t101411 = P14_47610; ({ const Value t101412[] = {Value((a2_47612 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t101411, NM(212), SITE(66022), t101412, uint32_t(6)); }); });
}
} }
(void)({ const Value t101413 = P14_47610; ({ const Value t101414[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t101413, NM(211), SITE(66023), t101414, uint32_t(2)); }); });
(void)({ const Value t101415 = P14_47610; ({ const Value t101416[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t101415, NM(212), SITE(66024), t101416, uint32_t(5)); }); });
(void)({ const Value t101417 = P14_47610; ({ const Value t101418[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t101417, NM(215), SITE(66025), t101418, uint32_t(4)); }); });
(void)({ const Value t101419 = P14_47610; ({ const Value t101420[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t101419, NM(215), SITE(66026), t101420, uint32_t(4)); }); });
(void)({ const Value t101421 = P14_47610; ({ const Value t101422[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_47610, NM(205), SITE(66027)), Value(1.4)}; invoke(t101421, NM(213), SITE(66028), t101422, uint32_t(3)); }); });
if (less(get(get(K_47607, NM(154), SITE(66029)), NM(328), SITE(66030)), Value((-3.0)), 1)) {
{ double e_47613 = 0.0;
for (; (e_47613 < 3.0); (e_47613 = (e_47613 + 1.0))) {
(void)({ const Value t101424 = K_47607; ({ const Value t101425[] = {Value(({ double t101426 = (num(get(q2_47608, NM(64), SITE(66031))) - 6.0); (t101426 + (e_47613 * 3.1)); })), get(q2_47608, NM(88), SITE(66032)), ({ Obj* t101427 = object(8); copyInto(t101427, ({ const Value t101428 = K_47607; ({ const Value t101429[] = {({ Value t101430 = get(q2_47608, NM(92), SITE(66033)); add(t101430, Value(e_47613)); })}; invoke(t101428, NM(330), SITE(66034), t101429, uint32_t(1)); }); })); t101427->put(NM(112), TX(6158)); t101427->put(NM(113), TX(6158)); t101427->put(NM(125), Value(4.0)); t101427->put(NM(126), TX(6159)); t101427->put(NM(95), ({ Value t101431 = listed({TX(615), TX(51), TX(615)}); element(t101431, e_47613); })); t101427->put(NM(10), ({ Value t101432 = listed({TX(616), TX(613), TX(924)}); element(t101432, e_47613); })); t101427->put(NM(96), Value((truthy(double(i32(e_47613) & i32(1.0))) ? (-1.0) : 1.0))); Value{t101427}; })}; invoke(t101424, NM(107), SITE(66035), t101425, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_47607, NM(105), SITE(66036))) * 6.0)) > 0.0)) {
(void)({ const Value t101433 = P14_47610; ({ const Value t101434[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t101433, NM(225), SITE(66037), t101434, uint32_t(6)); }); });
}
return undefined;
}
// function 19412
Value w7177(const Call& c) { (void)c;     Value q2_48155 = c[0]; 
return Value(!truthy(get(q2_48155, NM(552), SITE(67227))));
}
// react 20802
Value w7306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48888 = c[0]; Value s2_48889 = c[1]; Value v_48890 = c[2]; Value N8_48891 = c[3]; 
Value T4_48892 = get(self, NM(809), SITE(69087)); Value me_48893 = ({ const Value t104560 = self; ({ const Value t104561[] = {get(T4_48892, NM(904), SITE(69088))}; invoke(t104560, NM(33), SITE(69089), t104561, uint32_t(1)); }); }); Value goal_48894 = ({ const Value t104562 = self; ({ const Value t104563[] = {get(self, NM(498), SITE(69090))}; invoke(t104562, NM(33), SITE(69091), t104563, uint32_t(1)); }); });
(void)({ const double t104564 = Jmax(0.0, (num(get(self, NM(2112), SITE(69092))) - num(dt_48888))); set(self, NM(2112), Value(t104564), SITE(69093)); t104564; });
for (Walk t104565(get(T4_48892, NM(168), SITE(69094))); t104565.next();) { Value o_48897 = t104565.now();
if (((less(get(o_48897, NM(2609), SITE(69095)), Value(0.0), 1) && less(get(o_48897, NM(96), SITE(69096)), Value(0.0), 1)) && !truthy(get(o_48897, NM(502), SITE(69097))))) {
{
for (Walk t104566(get(T4_48892, NM(168), SITE(69098))); t104566.next();) { Value q2_48898 = t104566.now();
if (((((((!equal(q2_48898, o_48897) && less(get(q2_48898, NM(96), SITE(69099)), Value(0.0), 1)) && !truthy(get(q2_48898, NM(502), SITE(69100)))) && ({ Value t104567 = get(q2_48898, NM(64), SITE(69101)); less(t104567, get(o_48897, NM(64), SITE(69102)), 1); })) && (std::fabs(({ Value t104568 = get(q2_48898, NM(6), SITE(69103)); (num(t104568) - num(get(o_48897, NM(6), SITE(69104)))); })) < 0.58)) && ({ double t104573 = ({ double t104571 = ({ Value t104569 = get(q2_48898, NM(64), SITE(69105)); (num(t104569) - num(get(o_48897, NM(64), SITE(69106)))); }); (t104571 - (num(({ Value t104570 = get(q2_48898, NM(11), SITE(69107)); add(t104570, get(o_48897, NM(11), SITE(69108))); })) / 2.0)); }); (t104573 < (5.0 + (Jmax(0.0, ({ Value t104572 = get(o_48897, NM(150), SITE(69109)); (num(t104572) - num(get(q2_48898, NM(150), SITE(69110)))); })) * 2.4))); })) && !less(get(q2_48898, NM(2609), SITE(69111)), Value(0.3), 1))) {
(void)({ const Value t104574 = add(get(o_48897, NM(2609), SITE(69112)), Value(0.4)); set(q2_48898, NM(2609), t104574, SITE(69113)); t104574; });
}
}
}
}
}
bool shut3_48895 = (equal(N8_48891, Value(1.0)) && !truthy(({ const Value t104575 = self; ({ const Value t104576[] = {add(s2_48889, Value((num(v_48890) * 1.5)))}; invoke(t104575, NM(59), SITE(69114), t104576, uint32_t(1)); }); })));
bool shoved_48896 = false;
for (Walk t104577(get(T4_48892, NM(168), SITE(69115))); t104577.next();) { Value o_48899 = t104577.now();
{
if (truthy(({ const Value t104579 = get(o_48899, NM(502), SITE(69116)); truthy(t104579) ? t104579 : ({ const Value t104578 = get(o_48899, NM(552), SITE(69117)); !truthy(t104578) ? t104578 : Value(less(get(o_48899, NM(96), SITE(69118)), Value(0.0), 1)); }); }))) {
continue;
}
double d_48900 = (num(get(o_48899, NM(64), SITE(69119))) - num(s2_48889)); double half5_48901 = (num(({ Value t104580 = get(o_48899, NM(11), SITE(69120)); add(t104580, get(T4_48892, NM(11), SITE(69121))); })) / 2.0); double g_48902 = (std::fabs(d_48900) - half5_48901);
if ((g_48902 > 700.0)) {
continue;
}
Value NEAR3_48903 = ({ const Value t104581 = self; ({ const Value t104582[] = {o_48899}; invoke(t104581, NM(183), SITE(69122), t104582, uint32_t(1)); }); });
if (less(get(o_48899, NM(96), SITE(69123)), Value(0.0), 1)) {
{
double lat2_48904 = std::fabs((num(get(o_48899, NM(6), SITE(69124))) - num(me_48893))); bool path4_48905 = less(Value(Jmin(lat2_48904, std::fabs((num(get(o_48899, NM(6), SITE(69125))) - num(goal_48894))))), NEAR3_48903, 0); double rel_48906 = (num(v_48890) - num(get(o_48899, NM(150), SITE(69126))));
if (!path4_48905) {
{
(void)({ const double t104583 = 0.0; set(o_48899, NM(2609), Value(t104583), SITE(69127)); t104583; });
if (({ Value t104584 = get(o_48899, NM(2603), SITE(69128)); !equal(t104584, ({ 0.0; undefined; })); })) {
{
(void)({ const double t104587 = ({ Value t104586 = get(o_48899, NM(2603), SITE(69129)); Jmax(num(t104586), ({ Value t104585 = get(o_48899, NM(150), SITE(69130)); (num(t104585) - (((d_48900 < 0.0) ? 22.0 : 10.0) * num(dt_48888))); })); }); set(o_48899, NM(150), Value(t104587), SITE(69131)); t104587; });
if (({ Value t104588 = get(o_48899, NM(150), SITE(69132)); less(t104588, get(o_48899, NM(2603), SITE(69133)), 2); })) {
(void)({ const Value t104589 = ({ 0.0; undefined; }); set(o_48899, NM(2603), t104589, SITE(69134)); t104589; });
}
}
}
}
}
if (((((({ Value t104590 = get(o_48899, NM(2577), SITE(69135)); !equal(t104590, ({ 0.0; undefined; })); }) && (d_48900 > 0.0)) && less(Value(lat2_48904), add(NEAR3_48903, Value(0.1)), 0)) && less(get(o_48899, NM(150), SITE(69136)), Value(9.0), 0)) && (rel_48906 > 3.0))) {
(void)({ const Value t104591 = o_48899; const Value t104593 = get(t104591, NM(150), SITE(69137)); const Value t104594 = add(t104593, Value(((((g_48902 > 14.0) || (lat2_48904 > 0.3)) ? 9.0 : 4.0) * num(dt_48888)))); set(t104591, NM(150), t104594, SITE(69138)); t104594; });
}
if (less(get(o_48899, NM(2609), SITE(69139)), Value(0.0), 1)) {
{
(void)({ const Value t104595 = o_48899; const Value t104597 = get(t104595, NM(2609), SITE(69140)); const double t104598 = (num(t104597) - num(dt_48888)); set(t104595, NM(2609), Value(t104598), SITE(69141)); t104598; });
if (({ Value t104599 = get(o_48899, NM(150), SITE(69142)); less(t104599, add(v_48890, Value(3.0)), 0); })) {
(void)({ const Value t104600 = o_48899; const Value t104602 = get(t104600, NM(150), SITE(69143)); const Value t104603 = add(t104602, Value(((shut3_48895 ? 11.0 : 6.5) * num(dt_48888)))); set(t104600, NM(150), t104603, SITE(69144)); t104603; });
}
}
}
double t_48907 = ((g_48902 < 0.0) ? 0.0 : ((rel_48906 > 0.3) ? (g_48902 / rel_48906) : 99.0)); double far6_48908 = Jmin(1.5, ((2.0 * half5_48901) / Jmax(1.0, rel_48906)));
if (((({ Value t104604 = get(o_48899, NM(2577), SITE(69145)); !equal(t104604, ({ 0.0; undefined; })); }) && (d_48900 > (-half5_48901))) && (t_48907 < 2.8))) {
{
Value B12_48909 = ({ const Value t104605 = self; ({ const Value t104606[] = {Value(t_48907), Value((t_48907 + far6_48908)), o_48899}; invoke(t104605, NM(1150), SITE(69146), t104606, uint32_t(3)); }); }); Value z_48910 = ({ const Value t104607 = get(T4_48892, NM(30), SITE(69147)); ({ const Value t104608[] = {get(o_48899, NM(64), SITE(69148)), get(o_48899, NM(2577), SITE(69149)), Value(1.0)}; invoke(t104607, NM(88), SITE(69150), t104608, uint32_t(3)); }); });
if (truthy(({ const Value t104612 = ({ const Value t104609 = self; ({ const Value t104610[] = {o_48899, B12_48909, z_48910, Value(0.05)}; invoke(t104609, NM(2621), SITE(69151), t104610, uint32_t(4)); }); }); !truthy(t104612) ? t104612 : Value(!({ Value t104611 = get(o_48899, NM(1616), SITE(69152)); less(t104611, get(T4_48892, NM(105), SITE(69153)), 1); })); }))) {
{
Value r_48911 = ({ const Value t104613 = self; ({ const Value t104614[] = {o_48899, Value(t_48907), B12_48909, Value(Jmin(9.0, ((t_48907 + far6_48908) + 1.5)))}; invoke(t104613, NM(1180), SITE(69154), t104614, uint32_t(4)); }); });
if (truthy(r_48911)) {
{
(void)({ const Value t104615 = add(get(T4_48892, NM(105), SITE(69155)), Value(0.25)); set(o_48899, NM(1616), t104615, SITE(69156)); t104615; });
(void)({ const Value t104616 = self; ({ const Value t104617[] = {o_48899, r_48911, Value(t_48907), (truthy(get(r_48911, NM(833), SITE(69157))) ? TX(6208) : TX(940))}; invoke(t104616, NM(2619), SITE(69158), t104617, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t104618 = get(o_48899, NM(2577), SITE(69159)); !equal(t104618, ({ 0.0; undefined; })); }) && ({ Value t104619 = get(o_48899, NM(2577), SITE(69160)); less(t104619, Value((num(get(get(T4_48892, NM(447), SITE(69161)), NM(97), SITE(69162))) - 0.7)), 1); }))) {
(void)({ const Value t104620 = self; ({ const Value t104621[] = {o_48899, me_48893}; invoke(t104620, NM(411), SITE(69163), t104621, uint32_t(2)); }); });
}
if (({ Value t104622 = get(o_48899, NM(2577), SITE(69164)); !equal(t104622, ({ 0.0; undefined; })); })) {
{
if (((((g_48902 > 1.0) && ({ Value t104623 = get(o_48899, NM(2578), SITE(69165)); less(t104623, get(T4_48892, NM(105), SITE(69166)), 1); })) && equal(({ Value t104625; t104625 = ({ const Value t104626 = get(get(T4_48892, NM(812), SITE(69167)), NM(2268), SITE(69168)); if (t104626.none()) goto L104624; get(t104626, NM(1283), SITE(69169)); }); L104624: t104625; }), o_48899)) && ({ Value t104627 = get(o_48899, NM(6), SITE(69170)); less(t104627, add(get(get(T4_48892, NM(447), SITE(69171)), NM(97), SITE(69172)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_48900 > ((-half5_48901) - 1.0)) && ((d_48900 < (half5_48901 + 5.0)) || ((rel_48906 > 0.0) && (t_48907 < 2.6)))) || (less(v_48890, Value((-0.3)), 0) && (d_48900 < (half5_48901 + 2.0))))) {
(void)({ const Value t104628 = get(T4_48892, NM(812), SITE(69173)); ({ const Value t104629[] = {o_48899, get(o_48899, NM(2577), SITE(69174)), Value(0.7), Value(true)}; invoke(t104628, NM(1935), SITE(69175), t104629, uint32_t(4)); }); });
} else {
(void)({ const Value t104630 = self; ({ const Value t104631[] = {o_48899}; invoke(t104630, NM(426), SITE(69176), t104631, uint32_t(1)); }); });
}
}
}
if (((((d_48900 < 0.0) && path4_48905) && less(v_48890, Value((-0.3)), 0)) && ({ Value t104632 = get(o_48899, NM(2577), SITE(69177)); equal(t104632, ({ 0.0; undefined; })); }))) {
{
double u_48912 = (num(get(o_48899, NM(150), SITE(69178))) - num(v_48890)); double tb_48913 = (g_48902 / Jmax(0.5, u_48912));
if (less(Value(tb_48913), add(Value(4.0), ({ const Value t104633[] = {o_48899}; call(G.tailOf_665, undefined, t104633, uint32_t(1)); })), 0)) {
(void)({ const Value t104634 = self; ({ const Value t104635[] = {o_48899, Value(tb_48913), ({ const Value t104636 = self; ({ const Value t104637[] = {Value(Jmin(tb_48913, 4.0)), Value((tb_48913 + ((2.0 * half5_48901) / Jmax(1.0, u_48912)))), o_48899}; invoke(t104636, NM(1150), SITE(69179), t104637, uint32_t(3)); }); }), Value(g_48902), Value(u_48912)}; invoke(t104634, NM(2622), SITE(69180), t104635, uint32_t(5)); }); });
}
}
}
if ((((d_48900 > 0.0) && path4_48905) && less(v_48890, Value(2.0), 1))) {
{
if ((t_48907 < 2.2)) {
(void)({ const bool t104638 = true; set(T4_48892, NM(928), Value(t104638), SITE(69181)); t104638; });
}
if ((((less(N8_48891, Value(1.0), 1) && less(get(o_48899, NM(498), SITE(69182)), Value(0.0), 1)) && less(Value(t_48907), ({ const Value t104639 = self; ({ const Value t104640[] = {o_48899}; invoke(t104639, NM(1624), SITE(69183), t104640, uint32_t(1)); }); }), 0)) && ({ Value t104641 = get(o_48899, NM(2623), SITE(69184)); equal(t104641, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t104643 = less(({ const Value t104642 = T4_48892; invoke(t104642, NM(1250), SITE(69185), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_48899, NM(2623), Value(t104643), SITE(69186)); t104643; });
if (truthy(get(o_48899, NM(2623), SITE(69187)))) {
{
(void)({ const double t104644 = 4.0; set(o_48899, NM(2545), Value(t104644), SITE(69188)); t104644; });
(void)({ const double t104645 = 0.0; set(o_48899, NM(2546), Value(t104645), SITE(69189)); t104645; });
}
}
}
}
if ((((less(Value(t_48907), ({ Value t104647 = add(Value(3.2), ({ const Value t104646[] = {o_48899}; call(G.tailOf_665, undefined, t104646, uint32_t(1)); })); add(t104647, Value((less(get(o_48899, NM(11), SITE(69190)), Value(7.0), 1) ? G.SOONER_681 : 0.0))); }), 0) || ((g_48902 < 1.6) && (rel_48906 > (-0.4)))) && ({ Value t104648 = get(o_48899, NM(2577), SITE(69191)); equal(t104648, ({ 0.0; undefined; })); })) && !(less(get(o_48899, NM(2609), SITE(69192)), Value(0.0), 1) && (rel_48906 < 9.0)))) {
{
Value B12_48914 = ({ const Value t104649 = self; ({ const Value t104650[] = {Value(Jmin(t_48907, 4.0)), Value((t_48907 + far6_48908)), o_48899}; invoke(t104649, NM(1150), SITE(69193), t104650, uint32_t(3)); }); });
if (truthy(({ const Value t104651 = self; ({ const Value t104652[] = {o_48899, B12_48914}; invoke(t104651, NM(2621), SITE(69194), t104652, uint32_t(2)); }); }))) {
(void)({ const Value t104653 = self; ({ const Value t104654[] = {o_48899, v_48890, N8_48891, Value(t_48907), B12_48914, Value(rel_48906)}; invoke(t104653, NM(2607), SITE(69195), t104654, uint32_t(6)); }); });
}
}
}
if (((lat2_48904 < (num(NEAR3_48903) - 0.06)) && (g_48902 < 0.9))) {
{
(void)({ const Value t104656 = o_48899; Value t104655 = get(t104656, NM(2603), SITE(69196)); if (t104655.none()) { t104655 = get(o_48899, NM(150), SITE(69198)); set(t104656, NM(2603), t104655, SITE(69197)); } t104655; });
(void)({ const double t104658 = ({ Value t104657 = get(o_48899, NM(150), SITE(69199)); Jmax(num(t104657), num(add(v_48890, Value(1.2)))); }); set(o_48899, NM(150), Value(t104658), SITE(69200)); t104658; });
(void)({ const double t104662 = ({ Value t104661 = get(o_48899, NM(64), SITE(69201)); Jmax(num(t104661), ({ Value t104660 = add(add(s2_48889, Value(half5_48901)), Value(0.9)); Jmin(num(t104660), num(({ Value t104659 = get(o_48899, NM(64), SITE(69202)); add(t104659, Value((9.0 * num(dt_48888)))); }))); })); }); set(o_48899, NM(64), Value(t104662), SITE(69203)); t104662; });
(void)(shoved_48896 = true);
}
}
}
} else {
if ((((((d_48900 < 0.0) && less(Value(lat2_48904), NEAR3_48903, 0)) && ({ Value t104663 = get(o_48899, NM(150), SITE(69204)); less(t104663, add(v_48890, Value(0.5)), 1); })) && ((g_48902 / (num(get(o_48899, NM(150), SITE(69205))) - num(v_48890))) < 1.5)) && !({ Value t104664 = get(o_48899, NM(447), SITE(69206)); less(t104664, get(T4_48892, NM(105), SITE(69207)), 1); }))) {
{
(void)({ const Value t104665 = add(get(T4_48892, NM(105), SITE(69208)), Value(5.0)); set(o_48899, NM(447), t104665, SITE(69209)); t104665; });
({ const Value t104666 = get(self, NM(2180), SITE(69210)); const Value t104668 = get(t104666, NM(77), SITE(69211)); const double t104669 = (num(t104668) + 1.0); set(t104666, NM(77), Value(t104669), SITE(69212)); t104669; });
(void)({ const Value t104670 = self; ({ const Value t104671[] = {o_48899, Value(((rel_48906 < (-8.0)) ? G.LONG_626 : G.DOUBLE_627)), TX(6210)}; invoke(t104670, NM(2015), SITE(69213), t104671, uint32_t(3)); }); });
}
}
}
if (((((((g_48902 < 0.6) && (lat2_48904 > 0.02)) && (lat2_48904 < 1.3)) && less(Value(std::fabs((num(goal_48894) - num(get(o_48899, NM(6), SITE(69214)))))), NEAR3_48903, 0)) && ({ double t104672 = Jsign((num(goal_48894) - num(me_48893))); (t104672 == Jsign((num(get(o_48899, NM(6), SITE(69215))) - num(me_48893)))); })) && !({ Value t104673 = get(o_48899, NM(2617), SITE(69216)); less(t104673, get(T4_48892, NM(105), SITE(69217)), 1); }))) {
{
(void)({ const Value t104674 = add(get(T4_48892, NM(105), SITE(69218)), Value(2.0)); set(o_48899, NM(2617), t104674, SITE(69219)); t104674; });
({ const Value t104675 = get(self, NM(2180), SITE(69220)); const Value t104677 = get(t104675, NM(2610), SITE(69221)); const double t104678 = (num(t104677) + 1.0); set(t104675, NM(2610), Value(t104678), SITE(69222)); t104678; });
(void)({ const double t104679 = 1.0; set(self, NM(2112), Value(t104679), SITE(69223)); t104679; });
(void)({ const Value t104680 = TX(737); set(self, NM(1252), t104680, SITE(69224)); t104680; });
(void)({ const Value t104681 = self; ({ const Value t104682[] = {o_48899, Value(G.LONG_626), TX(6205), Value(0.05)}; invoke(t104681, NM(2015), SITE(69225), t104682, uint32_t(4)); }); });
double up6_48915 = (less(goal_48894, me_48893, 1) ? 1.0 : (-1.0)); Value h4_48916 = ({ const Value t104683[] = {T4_48892}; call(G.halfOf_674, undefined, t104683, uint32_t(1)); }); double z0_48917 = ({ double t104684 = G.OURS_33; (t104684 + (G.LANE_32 * num(goal_48894))); }); Value r_48918 = ({ const Value t104685 = get(self, NM(575), SITE(69226)); ({ const Value t104686[] = {o_48899, Value(0.35), made(SHAPE(1263), {Value((z0_48917 - num(h4_48916))), add(Value(z0_48917), h4_48916)}), Value(2.5)}; invoke(t104685, NM(332), SITE(69227), t104686, uint32_t(4)); }); });
if (truthy(({ const Value t104690 = r_48918; !truthy(t104690) ? t104690 : Value(((({ Value t104689 = get(r_48918, NM(88), SITE(69228)); (num(t104689) - num(({ const Value t104687 = get(self, NM(575), SITE(69229)); ({ const Value t104688[] = {o_48899}; invoke(t104687, NM(88), SITE(69230), t104688, uint32_t(1)); }); }))); }) * up6_48915) > 0.0)); }))) {
(void)({ const Value t104691 = self; ({ const Value t104692[] = {o_48899, r_48918, Value(0.35), TX(940)}; invoke(t104691, NM(2619), SITE(69231), t104692, uint32_t(4)); }); });
} else {
(void)({ const double t104693 = ((d_48900 > 0.0) ? 1.0 : (-1.0)); set(o_48899, NM(2624), Value(t104693), SITE(69232)); t104693; });
}
}
}
if (truthy(get(o_48899, NM(2624), SITE(69233)))) {
{
if (((g_48902 > 1.6) || ((lat2_48904 > 1.3) && (std::fabs((num(goal_48894) - num(get(o_48899, NM(6), SITE(69234))))) > 1.0)))) {
(void)({ const double t104694 = 0.0; set(o_48899, NM(2624), Value(t104694), SITE(69235)); t104694; });
} else {
if (less(get(o_48899, NM(2624), SITE(69236)), Value(0.0), 1)) {
(void)({ const Value t104695 = o_48899; const Value t104697 = get(t104695, NM(150), SITE(69237)); const Value t104698 = add(t104697, Value((8.0 * num(dt_48888)))); set(t104695, NM(150), t104698, SITE(69238)); t104698; });
} else {
(void)({ const double t104700 = Jmax(0.0, ({ Value t104699 = get(o_48899, NM(150), SITE(69239)); (num(t104699) - (8.0 * num(dt_48888))); })); set(o_48899, NM(150), Value(t104700), SITE(69240)); t104700; });
}
}
}
}
}
} else {
(void)({ const Value t104701 = self; ({ const Value t104702[] = {o_48899, dt_48888, s2_48889, v_48890, Value(d_48900), Value(half5_48901)}; invoke(t104701, NM(2625), SITE(69241), t104702, uint32_t(6)); }); });
}
}
}
if (shoved_48896) {
{
Value l_48919 = ({ const Value t104705 = ({ const Value t104703 = get(T4_48892, NM(168), SITE(69242)); ({ const Value t104704[] = {Value(function(w7307, "", 1, {s2_48889, me_48893}, 2))}; invoke(t104703, NM(4), SITE(69243), t104704, uint32_t(1)); }); }); ({ const Value t104706[] = {Value(function(w7308, "", 2, {}, 2))}; invoke(t104705, NM(21), SITE(69244), t104706, uint32_t(1)); }); });
{ double i_48923 = 1.0;
for (; ({ double t104708 = i_48923; less(Value(t104708), lengthOf(l_48919, SITE(69245)), 0); }); (i_48923 = (i_48923 + 1.0))) {
{
Value p_48924 = element(l_48919, (i_48923 - 1.0)); Value q2_48925 = element(l_48919, i_48923); Value need3_48926 = add(({ Value t104710 = get(p_48924, NM(64), SITE(69246)); add(t104710, Value((num(({ Value t104709 = get(p_48924, NM(11), SITE(69247)); add(t104709, get(q2_48925, NM(11), SITE(69248))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_48925, NM(64), SITE(69249)), need3_48926, 0)) {
{
(void)({ const double t104712 = Jmin(num(need3_48926), num(({ Value t104711 = get(q2_48925, NM(64), SITE(69250)); add(t104711, Value((9.0 * num(dt_48888)))); }))); set(q2_48925, NM(64), Value(t104712), SITE(69251)); t104712; });
(void)({ const Value t104714 = q2_48925; Value t104713 = get(t104714, NM(2603), SITE(69252)); if (t104713.none()) { t104713 = get(q2_48925, NM(150), SITE(69254)); set(t104714, NM(2603), t104713, SITE(69253)); } t104713; });
(void)({ const double t104716 = ({ Value t104715 = get(q2_48925, NM(150), SITE(69255)); Jmax(num(t104715), num(get(p_48924, NM(150), SITE(69256)))); }); set(q2_48925, NM(150), Value(t104716), SITE(69257)); t104716; });
(void)({ const double t104718 = Jmax(num(({ const Value t104717 = get(q2_48925, NM(2609), SITE(69258)); truthy(t104717) ? t104717 : Value(0.0); })), 1.0); set(q2_48925, NM(2609), Value(t104718), SITE(69259)); t104718; });
}
}
}
} }
}
}
return undefined;
}
// pick 21032
Value w7318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48963 = c[0]; 
Value e_48964 = ({ const Value t104902 = self; ({ const Value t104903[] = {p_48963}; invoke(t104902, NM(2627), SITE(69459), t104903, uint32_t(1)); }); });
if (truthy(({ const bool t104904 = equal(element(e_48964, 0.0), TX(306)); !t104904 ? Value(t104904) : get(get(self, NM(809), SITE(69460)), NM(563), SITE(69461)); }))) {
(void)(e_48964 = ({ Arr* t104905 = array(2); t104905->push(element(({ const Value t104906[] = {({ const Value t104907 = get(get(get(self, NM(809), SITE(69462)), NM(563), SITE(69463)), NM(1375), SITE(69464)); ({ const Value t104908[] = {Value(function(w7319, "", 1, {self}, 2))}; invoke(t104907, NM(4), SITE(69465), t104908, uint32_t(1)); }); }), ({ const Value t104909 = self; invoke(t104909, NM(1250), SITE(69466), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t104906, uint32_t(2)); }), 0.0)); spread(t104905, ({ const Value t104910 = e_48964; ({ const Value t104911[] = {Value(1.0)}; invoke(t104910, NM(197), SITE(69467), t104911, uint32_t(1)); }); })); Value{t104905}; }));
}
return (truthy(({ const bool t104918 = equal(Value(kindOf(element(e_48964, 0.0))), TX(1736)); t104918 ? Value(t104918) : ({ const Value t104917[] = {element(e_48964, 0.0)}; call(G.isCar_604, undefined, t104917, uint32_t(1)); }); })) ? e_48964 : ({ Arr* t104912 = array(2); t104912->push(({ const Value t104914 = ({ Value t104913 = G.STAND_638; element(t104913, element(e_48964, 0.0)); }); truthy(t104914) ? t104914 : TX(1943); })); spread(t104912, ({ const Value t104915 = e_48964; ({ const Value t104916[] = {Value(1.0)}; invoke(t104915, NM(197), SITE(69468), t104916, uint32_t(1)); }); })); Value{t104912}; }));
}
// macaqueWalk 25891
Value w7530(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49727 = c[0]; Value x_49728 = c[1]; Value y_49729 = c[2]; Value m3_49730 = c[3]; Value o_49731 = c[4]; 
return f670(c2_49727, x_49728, y_49729, m3_49730, o_49731, get(G.KINDS3_798, NM(2641), SITE(71278)), 1.0);
}
// lin 26240
Value w7546(const Call& c) { (void)c;     Value v_49780 = c[0]; 
(void)(v_49780 = Value((num(v_49780) / 255.0)));
return Value((less(v_49780, Value(0.04045), 2) ? (num(v_49780) / 12.92) : Jpow((num(add(v_49780, Value(0.055))) / 1.055), 2.4)));
}
// function 26506
Value w7585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_49952 = c.fn->held_()[0]; const Value side7_49951 = c.fn->held_()[1]; const Value n3_49950 = c.fn->held_()[2];   
Value w_49953 = get(self, NM(30), SITE(71594)); double G15_49954 = (truthy(town2_49952) ? G.TOWN_833 : G.SPOT_839);
{ double i_49958 = 0.0;
for (; ({ double t107259 = i_49958; (t107259 < (truthy(town2_49952) ? 2.0 : 4.0)); }); (i_49958 = (i_49958 + 1.0))) {
{
double X_49959 = Jround((num(({ Value t107260 = add(n3_49950, Value(0.1)); add(t107260, Value((0.8 * num(f7586(1.0, i_49958, w_49953, side7_49951, town2_49952, n3_49950))))); })) * G15_49954));
if (truthy(town2_49952)) {
(void)(X_49959 = ((std::floor((X_49959 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_49952) ? ({ const Value t107261 = self; ({ const Value t107262[] = {Value(X_49959), side7_49951}; invoke(t107261, NM(1442), SITE(71595), t107262, uint32_t(2)); }); }) : ({ const Value t107263 = self; ({ const Value t107264[] = {Value(X_49959), side7_49951}; invoke(t107263, NM(2598), SITE(71596), t107264, uint32_t(2)); }); })))) {
continue;
}
Value R3_49960 = get(({ const Value t107265 = w_49953; ({ const Value t107266[] = {Value(X_49959)}; invoke(t107265, NM(66), SITE(71597), t107266, uint32_t(1)); }); }), NM(69), SITE(71598)); Value r_49961 = (truthy(town2_49952) ? Value(8.0) : ({ Value t107267 = get(G.BAY_832, NM(321), SITE(71599)); add(t107267, get(G.BAY_832, NM(311), SITE(71600))); })); Value o_49962 = made(SHAPE(1326), {Value(X_49959), Value((X_49959 - num(r_49961))), add(Value(X_49959), r_49961), side7_49951, Value(!!truthy(town2_49952)), Value((equal(({ const Value t107268 = w_49953; ({ const Value t107269[] = {Value(X_49959)}; invoke(t107268, NM(20), SITE(71601), t107269, uint32_t(1)); }); }), TX(6)) && ({ Value t107270 = f7586(2.0, MISSING, w_49953, side7_49951, town2_49952, n3_49950); less(t107270, Value((truthy(get(R3_49960, NM(458), SITE(71602))) ? 0.15 : 0.5)), 0); }))), null}); Value l_49963 = ({ const Value t107276 = ({ Arr* t107271 = array(2); spread(t107271, ({ const Value t107272 = get(R3_49960, NM(1114), SITE(71603)); truthy(t107272) ? t107272 : Value(array()); })); spread(t107271, ({ const Value t107274 = ({ const Value t107273 = get(R3_49960, NM(1413), SITE(71604)); truthy(t107273) ? t107273 : Value(array()); }); ({ const Value t107275[] = {Value(function(w7587, "", 1, {}, 2))}; invoke(t107274, NM(41), SITE(71605), t107275, uint32_t(1)); }); })); Value{t107271}; }); ({ const Value t107277[] = {Value(function(w7588, "", 1, {self}, 2))}; invoke(t107276, NM(4), SITE(71606), t107277, uint32_t(1)); }); }); Value sum5_49964 = ({ const Value t107278 = l_49963; ({ const Value t107279[] = {Value(function(w7589, "", 2, {}, 2)), Value(0.0)}; invoke(t107278, NM(478), SITE(71607), t107279, uint32_t(2)); }); });
if ((less(sum5_49964, Value(0.0), 1) && ({ Value t107280 = f7586(3.0, MISSING, w_49953, side7_49951, town2_49952, n3_49950); less(t107280, Value((truthy(town2_49952) ? 0.5 : 0.3)), 0); }))) {
{
double u_49969 = (num(f7586(4.0, MISSING, w_49953, side7_49951, town2_49952, n3_49950)) * num(sum5_49964)); Value p_49970 = element(l_49963, 0.0);
for (Walk t107281(l_49963); t107281.next();) { Value q3_49973 = t107281.now();
if (((u_49969 = ({ double t107283 = u_49969; (t107283 - num(({ const Value t107282[] = {q3_49973}; call(G.much_851, undefined, t107282, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_49970 = q3_49973);
break;
}
}
}
double id_49971 = ({ double t107285 = ({ double t107284 = (700000.0 + (double(i32(num(n3_49950)) & i32(262143.0)) * 4.0)); (t107284 + (less(side7_49951, Value(0.0), 1) ? 1.0 : 0.0)); }); (t107285 + (truthy(town2_49952) ? 2.0 : 0.0)); }); Value q2_49972 = ({ const Value t107286 = w_49953; ({ const Value t107287[] = {Value(X_49959)}; invoke(t107286, NM(98), SITE(71608), t107287, uint32_t(1)); }); });
(void)({ const Value t107292 = made(SHAPE(1327), {Value(X_49959), (less(side7_49951, Value(0.0), 0) ? ({ Value t107291 = ({ Value t107290 = add(({ const Value t107288 = w_49953; ({ const Value t107289[] = {Value(X_49959), Value((-num(get(q2_49972, NM(200), SITE(71609))))), Value((-1.0))}; invoke(t107288, NM(88), SITE(71610), t107289, uint32_t(3)); }); }), Value(1.9)); add(t107290, get(q2_49972, NM(312), SITE(71611))); }); add(t107291, (truthy(town2_49952) ? get(G.BAY_832, NM(1442), SITE(71612)) : get(G.BAY_832, NM(833), SITE(71613)))); }) : Value(37.4)), element(p_49970, 0.0), Value(id_49971), Value(function(w7590, "r", 1, {w_49953, Value(id_49971)}, 2)), element(p_49970, 5.0), side7_49951, (truthy(town2_49952) ? get(G.BAY_832, NM(1442), SITE(71614)) : get(G.BAY_832, NM(833), SITE(71615)))}); set(o_49962, NM(529), t107292, SITE(71616)); t107292; });
}
}
if (truthy(({ const bool t107293 = !truthy(town2_49952); t107293 ? Value(t107293) : get(o_49962, NM(529), SITE(71617)); }))) {
return o_49962;
}
}
} }
return null;
}
// come 27746
Value w7689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_50272 = ((equal(get(get(self, NM(92), SITE(72427)), NM(9), SITE(72428)), TX(18)) || less(({ const Value t108336 = self; invoke(t108336, NM(108), SITE(72429), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1098) : TX(6226)); Value land_50273 = get(get(get(self, NM(30), SITE(72430)), NM(63), SITE(72431)), NM(560), SITE(72432)); Value g_50274 = ({ const Value t108337 = self; ({ const Value t108338[] = {made(SHAPE(239), {lane3_50272, element(({ const Value t108339[] = {({ const Value t108348 = ({ const Value t108347 = ({ const Value t108346 = ({ const Value t108345 = ({ Value t108341; t108341 = ({ const Value t108342 = get(get(self, NM(30), SITE(72433)), NM(63), SITE(72434)); const Value t108343 = get(t108342, NM(865), SITE(72435)); if (t108343.none()) goto L108340; ({ const Value t108344[] = {get(self, NM(30), SITE(72436)), get(get(self, NM(92), SITE(72437)), NM(64), SITE(72438))}; call(t108343, t108342, t108344, uint32_t(2)); }); }); L108340: t108341; }); !truthy(t108345) ? t108345 : get(land_50273, NM(1671), SITE(72439)); }); truthy(t108346) ? t108346 : get(land_50273, NM(1382), SITE(72440)); }); truthy(t108347) ? t108347 : G.KINDS4_934; }); ({ const Value t108349[] = {Value(function(w7690, "", 1, {}, 2))}; invoke(t108348, NM(4), SITE(72441), t108349, uint32_t(1)); }); }), ({ const Value t108350 = self; invoke(t108350, NM(108), SITE(72442), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t108339, uint32_t(2)); }), 0.0)})}; invoke(t108337, NM(2652), SITE(72443), t108338, uint32_t(1)); }); });
if (truthy(g_50274)) {
(void)({ const bool t108352 = ({ const bool t108351 = true; set(g_50274, NM(479), Value(t108351), SITE(72444)); t108351; }); set(g_50274, NM(1254), Value(t108352), SITE(72445)); t108352; });
}
return g_50274;
}
// function 27900
Value w7713(const Call& c) { (void)c;   const Value q2_50392 = c.fn->held_()[0];  Value e_50394 = c[0]; 
return Value(!equal(e_50394, q2_50392));
}
// paintOf 28087
Value w7730(const Call& c) { (void)c;     Value K_50450 = c[0]; 
return Value(function(w7731, "", 1, {K_50450}, 2));
}
// meal 31107
Value w7779(const Call& c) { (void)c;     Value t109614 = c[0]; if (t109614.undef()) t109614 = Value(object()); Value o_50606 = t109614; 
return Value(function(w7780, "", 1, {o_50606}, 0));
}
// function 32542
static Sleeper g7800(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50657 = c[0]; 
Value a2_50658 = ({ const Value t109793 = S37_50657; ({ const Value t109794[] = {TX(674), ({ const Value t109795 = S37_50657; ({ const Value t109796[] = {TX(35), TX(32)}; invoke(t109795, NM(899), SITE(73732), t109796, uint32_t(2)); }); })}; invoke(t109793, NM(900), SITE(73733), t109794, uint32_t(2)); }); });
if (truthy(({ const Value t109797 = S37_50657; ({ const Value t109798[] = {Value(0.5)}; invoke(t109797, NM(584), SITE(73734), t109798, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109799 = a2_50658; ({ const Value t109800[] = {get(S37_50657, NM(0), SITE(73735))}; invoke(t109799, NM(898), SITE(73736), t109800, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t109801[] = {S37_50657, a2_50658, ({ const Value t109802 = S37_50657; ({ const Value t109803[] = {Value(3.0), Value(9.0)}; invoke(t109802, NM(97), SITE(73737), t109803, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t109801, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t109804 = a2_50658; ({ const Value t109805[] = {Value((equal(get(a2_50658, NM(80), SITE(73738)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t109804, NM(904), SITE(73739), t109805, uint32_t(1)); }); })});
co_return undefined;
}
Value w7800(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7800(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33257
Value w7861(const Call& c) { (void)c;   const Value S37_50828 = c.fn->held_()[0];  Value g_50845 = c[0]; 
return ({ const Value t111233 = S37_50828; ({ const Value t111234[] = {g_50845}; invoke(t111233, NM(291), SITE(74748), t111234, uint32_t(1)); }); });
}
// look 34390
Value w7915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_51020 = c[0]; 
Value X_51021 = (equal(Value(kindOf(at14_51020)), TX(1736)) ? at14_51020 : ({ Value t112063; t112063 = ({ const Value t112064 = at14_51020; if (t112064.none()) goto L112062; get(t112064, NM(0), SITE(75381)); }); L112062: t112063; }));
if ((!equal(X_51021, ({ 0.0; undefined; })) && less(({ const Value t112065[] = {Value((num(X_51021) - num(get(self, NM(0), SITE(75382)))))}; call(G.abs7_1023, undefined, t112065, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t112066 = (less(X_51021, get(self, NM(0), SITE(75383)), 0) ? (-1.0) : 1.0); set(self, NM(96), Value(t112066), SITE(75384)); t112066; });
}
return self;
}
// function 35103
Value w8026(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51349 = c.fn->held_()[0]; const Value h4_51353 = c.fn->held_()[1]; const Value z_51350 = c.fn->held_()[2];  Value s2_51354 = c[0]; 
return Value(((!equal(get(s2_51354, NM(18), SITE(76415)), TX(1322)) && ({ Value t113175 = ({ const Value t113174[] = {Value((num(get(s2_51354, NM(0), SITE(76416))) - num(x_51349)))}; call(G.abs7_1023, undefined, t113174, uint32_t(1)); }); less(t113175, add(get(s2_51354, NM(30), SITE(76417)), h4_51353), 0); })) && ({ Value t113177 = ({ const Value t113176[] = {Value((num(get(s2_51354, NM(88), SITE(76418))) - num(z_51350)))}; call(G.abs7_1023, undefined, t113176, uint32_t(1)); }); less(t113177, add(get(s2_51354, NM(766), SITE(76419)), Value(0.22)), 0); })));
}
// HAT 41767
Value w8272(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t115883 = G.hat_1157; if (t115883.none()) { t115883 = ({ const Value t115884[] = {TX(6450)}; call(G.make3_1151, undefined, t115884, uint32_t(1)); }); G.hat_1157 = t115883; } t115883; });
}
// laptop 43259
Value w8355(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1391;
}
// throwN 43487
Value w8430(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_52915 = num(c.fn->held_()[0]); const Value j_52908 = c.fn->held_()[1];  Value rate2_52959 = c[0]; Value e_52960 = c[1]; Value f3_52961 = c[2]; 
double u_52962 = (((num(rate2_52959) * G.CELL7_1181) / 100.0) * busy3_52915); Value n3_52963 = ({ const Value t116454[] = {add(Value(u_52962), ({ const Value t116455 = self; ({ const Value t116456[] = {add(Value(60.0), e_52960), j_52908}; invoke(t116455, NM(167), SITE(78601), t116456, uint32_t(2)); }); }))}; call(G.floor4_1185, undefined, t116454, uint32_t(1)); });
{ Box* i_52964 = box(Value(0.0));
for (bool t116457 = false;; t116457 = true) { if (t116457) { i_52964 = box(i_52964->v); (i_52964->v = Value((num(i_52964->v) + 1.0)));
 } if (!({ Value t116459 = i_52964->v; less(t116459, ({ const Value t116458[] = {n3_52963, Value(6.0)}; call(G.min9_1187, undefined, t116458, uint32_t(2)); }), 0); })) break;
(void)({ const Value t116460[] = {Value(function(w8431, "", 1, {e_52960, j_52908, Value(reinterpret_cast<uint64_t>(i_52964), 0), self}, 2)), i_52964->v}; call(f3_52961, undefined, t116460, uint32_t(2)); });
} }
return undefined;
}
// function 43565
Value w8441(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52912 = num(c.fn->held_()[0]); const Value someLane_52926 = c.fn->held_()[1]; const Value on13_52935 = c.fn->held_()[2]; const Value area5_52918 = c.fn->held_()[3]; const Value j_52908 = c.fn->held_()[4]; const Value D9_52932 = c.fn->held_()[5]; const Value w_52910 = c.fn->held_()[6]; const Value free4_52920 = c.fn->held_()[7]; const Value N8_52913 = c.fn->held_()[8]; const Value out8_52909 = c.fn->held_()[9];  Value h4_53035 = c[0]; 
double X_53036 = (S03_52912 + ({ Value t116549 = ({ const Value t116548[] = {Value(0.0)}; call(h4_53035, undefined, t116548, uint32_t(1)); }); (num(t116549) * G.CELL7_1181); })); double o_53037 = ({ double t116555 = f8433(Value(X_53036), ({ const Value t116550[] = {Value(1.0)}; call(h4_53035, undefined, t116550, uint32_t(1)); }), w_52910); (t116555 + ({ double t116554 = ({ double t116552 = (less(({ const Value t116551[] = {Value(2.0)}; call(h4_53035, undefined, t116551, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t116552 * G.TRACK_60); }); (t116554 * (0.7 + (0.6 * num(({ const Value t116553[] = {Value(3.0)}; call(h4_53035, undefined, t116553, uint32_t(1)); }))))); })); }); double n3_53038 = (less(({ const Value t116556[] = {Value(4.0)}; call(h4_53035, undefined, t116556, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f8435(Value((X_53036 - 3.0)), Value((X_53036 + 5.0)), free4_52920, N8_52913))) {
{ double e_53039 = 0.0;
for (; (e_53039 < n3_53038); (e_53039 = (e_53039 + 1.0))) {
(void)({ Value t116572 = ({ const Value t116558 = self; ({ const Value t116559[] = {Value((X_53036 + ({ double t116561 = e_53039; (t116561 * (1.0 + (1.5 * num(({ const Value t116560[] = {Value(5.0)}; call(h4_53035, undefined, t116560, uint32_t(1)); }))))); }))), Value((o_53037 + (({ double t116563 = e_53039; (t116563 * (num(({ const Value t116562[] = {Value(6.0)}; call(h4_53035, undefined, t116562, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t116565 = (0.42 * num(({ const Value t116564[] = {Value(7.0)}; call(h4_53035, undefined, t116564, uint32_t(1)); }))); (t116565 / (1.0 + e_53039)); }))), Value((0.75 + (0.6 * num(({ const Value t116566[] = {Value(8.0)}; call(h4_53035, undefined, t116566, uint32_t(1)); }))))), ({ double t116570 = ({ double t116567 = (num(j_52908) * 7.0); (t116567 + (e_53039 * 3.0)); }); add(Value(t116570), ({ const Value t116568[] = {Value((num(({ const Value t116569[] = {Value(9.0)}; call(h4_53035, undefined, t116569, uint32_t(1)); })) * 900.0))}; call(G.floor4_1185, undefined, t116568, uint32_t(1)); })); })}; invoke(t116558, NM(1743), SITE(78619), t116559, uint32_t(5)); }); }); Value t116573 = add(D9_52932, Value((0.14 * num(({ const Value t116571[] = {Value(10.0)}; call(h4_53035, undefined, t116571, uint32_t(1)); }))))); f8423(t116572, t116573, made(SHAPE(1429), {Value(1.0), Value(0.8)}), out8_52909); });
} }
}
return undefined;
}
// function 46633
Value w8656(const Call& c) { (void)c;   const Value P14_54377 = c.fn->held_()[0]; const Value c2_54372 = c.fn->held_()[1]; const double side7_54390 = num(c.fn->held_()[2]); const Value fallen_54389 = c.fn->held_()[3]; const Value st4_54380 = c.fn->held_()[4]; const bool white2_54387 = truthy(c.fn->held_()[5]); const Value snow2_54388 = c.fn->held_()[6];   
(void)({ const Value t119765 = ({ const Value t119764[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_54377, undefined, t119764, uint32_t(1)); }); set(c2_54372, NM(49), t119765, SITE(80640)); t119765; });
(void)({ const Value t119766 = c2_54372; invoke(t119766, NM(54), SITE(80641), nullptr, uint32_t(0)); });
(void)({ const Value t119767 = c2_54372; ({ const Value t119768[] = {Value(({ double t119769 = (side7_54390 * num(fallen_54389)); (t119769 * (less(st4_54380, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t119767, NM(531), SITE(80642), t119768, uint32_t(1)); }); });
(void)({ const Value t119770 = c2_54372; invoke(t119770, NM(141), SITE(80643), nullptr, uint32_t(0)); });
(void)({ const Value t119771 = c2_54372; ({ const Value t119772[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t119771, NM(235), SITE(80644), t119772, uint32_t(4)); }); });
(void)({ const Value t119773 = c2_54372; ({ const Value t119774[] = {Value(0.0), Value(0.66)}; invoke(t119773, NM(148), SITE(80645), t119774, uint32_t(2)); }); });
(void)({ const Value t119775 = c2_54372; ({ const Value t119776[] = {Value(0.0), Value(0.0)}; invoke(t119775, NM(147), SITE(80646), t119776, uint32_t(2)); }); });
(void)({ const Value t119777 = c2_54372; ({ const Value t119778[] = {Value((-0.3)), Value(0.0)}; invoke(t119777, NM(148), SITE(80647), t119778, uint32_t(2)); }); });
(void)({ const Value t119779 = c2_54372; ({ const Value t119780[] = {Value(0.3), Value(0.0)}; invoke(t119779, NM(147), SITE(80648), t119780, uint32_t(2)); }); });
(void)({ const Value t119781 = c2_54372; invoke(t119781, NM(143), SITE(80649), nullptr, uint32_t(0)); });
(void)({ const Value t119782 = c2_54372; invoke(t119782, NM(145), SITE(80650), nullptr, uint32_t(0)); });
(void)({ const Value t119783 = c2_54372; invoke(t119783, NM(61), SITE(80651), nullptr, uint32_t(0)); });
if (white2_54387) {
{
(void)({ const Value t119784 = snow2_54388; set(c2_54372, NM(49), t119784, SITE(80652)); t119784; });
(void)({ const Value t119785 = c2_54372; invoke(t119785, NM(141), SITE(80653), nullptr, uint32_t(0)); });
(void)({ const Value t119786 = c2_54372; ({ const Value t119787[] = {Value((-0.55)), Value(0.73)}; invoke(t119786, NM(148), SITE(80654), t119787, uint32_t(2)); }); });
(void)({ const Value t119788 = c2_54372; ({ const Value t119789[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t119788, NM(329), SITE(80655), t119789, uint32_t(4)); }); });
(void)({ const Value t119790 = c2_54372; invoke(t119790, NM(143), SITE(80656), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 47069
Value w8693(const Call& c) { (void)c;   const Value c2_54557 = c.fn->held_()[0];  Value p_54629 = c[0]; Value i_54630 = c[1]; 
return ({ const Value t120499 = c2_54557; const Value t120500 = element(t120499, (truthy(i_54630) ? TX(89) : TX(90))); ({ const Value t120501[] = {element(p_54629, 0.0), element(p_54629, 1.0)}; call(t120500, t120499, t120501, uint32_t(2)); }); });
}
// function 48162
Value w8779(const Call& c) { (void)c;   const Value q2_55583 = c.fn->held_()[0];  const Value t122089 = listOf(c[0]); Value u_55584 = element(t122089, 0.0); Value v_55585 = element(t122089, 1.0); 
return ({ const Value t122090 = q2_55583; ({ const Value t122091[] = {u_55584, v_55585}; invoke(t122090, NM(234), SITE(82586), t122091, uint32_t(2)); }); });
}
// function 49097
Value w8902(const Call& c) { Globals& G = *now_; (void)c;   const bool late_55969 = truthy(c.fn->held_()[0]);  Value p3_55980 = c[0]; 
(void)({ const Value t123207 = p3_55980; ({ const Value t123208[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1618), Value(0.03)}; invoke(t123207, NM(168), SITE(83216), t123208, uint32_t(3)); }); });
(void)({ const Value t123209 = p3_55980; ({ const Value t123210[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1618), Value(0.03)}; invoke(t123209, NM(168), SITE(83217), t123210, uint32_t(3)); }); });
(void)({ const Value t123211 = p3_55980; ({ const Value t123212[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f8899(TX(6716), TX(6717), late_55969), G.INK4_1400, Value(0.01)}; invoke(t123211, NM(108), SITE(83218), t123212, uint32_t(7)); }); });
(void)({ const Value t123213 = p3_55980; ({ const Value t123214[] = {TX(6718), Value(0.0), Value(0.89), Value(0.25), TX(6719)}; invoke(t123213, NM(104), SITE(83219), t123214, uint32_t(5)); }); });
return undefined;
}
// swing 51016
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_56388 = c[0]; Value view10_56389 = c[1]; 
return ({ Obj* t123979 = object(4); copyInto(t123979, sky2_56388); t123979->put(NM(230), ({ Obj* t123980 = object(3); copyInto(t123980, get(sky2_56388, NM(230), SITE(83667))); t123980->put(NM(1602), get(get(sky2_56388, NM(230), SITE(83668)), NM(301), SITE(83669))); t123980->put(NM(301), add(view10_56389, ({ const Value t123981[] = {Value((num(get(get(sky2_56388, NM(230), SITE(83670)), NM(301), SITE(83671))) - num(view10_56389)))}; call(G.squeeze_1517, undefined, t123981, uint32_t(1)); }))); Value{t123980}; })); t123979->put(NM(299), ({ Obj* t123982 = object(2); copyInto(t123982, get(sky2_56388, NM(299), SITE(83672))); t123982->put(NM(301), add(view10_56389, ({ const Value t123983[] = {Value((num(get(get(sky2_56388, NM(299), SITE(83673)), NM(301), SITE(83674))) - num(view10_56389)))}; call(G.squeeze_1517, undefined, t123983, uint32_t(1)); }))); Value{t123982}; })); t123979->put(NM(493), ({ Value t123985; t123985 = ({ const Value t123986 = get(sky2_56388, NM(493), SITE(83675)); if (t123986.none()) goto L123984; ({ const Value t123987[] = {Value(function(w8991, "", 1, {view10_56389}, 2))}; invoke(t123986, NM(41), SITE(83676), t123987, uint32_t(1)); }); }); L123984: t123985; })); Value{t123979}; });
}
// brink 51419
Value w9013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56475 = c[0]; Value z_56476 = c[1]; 
if (less(z_56476, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_56477 = get(self, NM(30), SITE(83876)); Value RG_56478 = get(self, NM(351), SITE(83877)); Value c2_56479 = ({ const Value t124194 = w_56477; ({ const Value t124195[] = {X_56475}; invoke(t124194, NM(66), SITE(83878), t124195, uint32_t(1)); }); }); double left_56480 = (num(X_56475) - num(get(c2_56479, NM(78), SITE(83879)))); double right_56481 = (num(get(c2_56479, NM(65), SITE(83880))) - num(X_56475)); bool own8_56482 = !!truthy(get(element(RG_56478, get(c2_56479, NM(68), SITE(83881))), NM(109), SITE(83882)));
if ((Jmin(left_56480, right_56481) > 2400.0)) {
return Value((own8_56482 ? 10000.0 : 0.0));
}
bool l_56483 = (left_56480 < right_56481); double d_56484 = (l_56483 ? left_56480 : right_56481); Value o_56485 = ({ const Value t124196 = w_56477; ({ const Value t124197[] = {(l_56483 ? Value((num(get(c2_56479, NM(78), SITE(83883))) - 1.0)) : add(get(c2_56479, NM(65), SITE(83884)), Value(1.0)))}; invoke(t124196, NM(66), SITE(83885), t124197, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_56478, get(o_56485, NM(68), SITE(83886))), NM(109), SITE(83887))) == own8_56482)) {
return Value((own8_56482 ? 10000.0 : 0.0));
}
double id_56486 = Jround(num((l_56483 ? get(c2_56479, NM(78), SITE(83888)) : get(c2_56479, NM(65), SITE(83889))))); Value sd_56487 = get(w_56477, NM(86), SITE(83890)); double e_56488 = ({ double t124204 = ({ double t124201 = (((own8_56482 ? d_56484 : (-d_56484)) - 46.0) - (26.0 * num(({ const Value t124198[] = {sd_56487, Value(1700.0), Value((id_56486 + (num(z_56476) / 60.0)))}; call(G.noise_30, undefined, t124198, uint32_t(3)); })))); (t124201 - ({ double t124200 = (num(z_56476) * 0.3); (t124200 * num(({ const Value t124199[] = {sd_56487, Value(1701.0), Value((id_56486 + (std::log(num(z_56476)) * 2.3)))}; call(G.noise_30, undefined, t124199, uint32_t(3)); }))); })); }); (t124204 - ({ double t124203 = Jmin(9.0, (num(z_56476) * 0.06)); (t124203 * num(({ const Value t124202[] = {sd_56487, Value(1702.0), Value((num(X_56475) / (3.0 + (num(z_56476) * 0.04))))}; call(G.noise_30, undefined, t124202, uint32_t(3)); }))); })); });
return Value(((e_56488 <= 0.0) ? 0.0 : ({ double t124206 = Jmax(500.0, (num(z_56476) * 1.6)); (t124206 * num(({ const Value t124205[] = {Value(e_56488), Value(0.0), Value((40.0 + (num(z_56476) * 0.1)))}; call(G.ease_28, undefined, t124205, uint32_t(3)); }))); })));
}
// wake3 56001
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value K_56842 = c[0]; Value P14_56843 = c[1]; Value a2_56844 = c[2]; Value len_56845 = c[3]; 
return ({ const Value t124918 = P14_56843; ({ const Value t124919[] = {listed({listed({listed({a2_56844, Value(0.1)}), listed({Value((num(a2_56844) - num(len_56845))), Value((-0.2))})}), listed({listed({Value((num(a2_56844) - (num(len_56845) * 0.1))), Value((-0.35))}), listed({Value((num(a2_56844) - (num(len_56845) * 0.8))), Value((-0.6))})})}), ({ const Value t124920 = K_56842; ({ const Value t124921[] = {({ const Value t124922 = K_56842; ({ const Value t124923[] = {get(get(K_56842, NM(154), SITE(84312)), NM(204), SITE(84313)), G.WHITE2_274, Value((0.5 * num(get(get(K_56842, NM(154), SITE(84314)), NM(231), SITE(84315)))))}; invoke(t124922, NM(199), SITE(84316), t124923, uint32_t(3)); }); }), Value(0.4)}; invoke(t124920, NM(198), SITE(84317), t124921, uint32_t(2)); }); }), Value(0.9)}; invoke(t124918, NM(213), SITE(84318), t124919, uint32_t(3)); }); });
}
// tower2 56070
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value K_56921 = c[0]; Value P14_56922 = c[1]; Value a2_56923 = c[2]; Value w_56924 = c[3]; Value h4_56925 = c[4]; Value s2_56926 = c[5]; Value t125045 = c[6]; if (t125045.undef()) t125045 = G.PALE2_1607; Value col_56927 = t125045; Value t125046 = c[7]; if (t125046.undef()) t125046 = Value((-14.0)); Value low9_56928 = t125046; 
double n3_56929 = 9.0; Value L2_56930 = Value(array()); Value R__56931 = Value(array());
{ double e_56936 = 0.0;
for (; (e_56936 <= n3_56929); (e_56936 = (e_56936 + 1.0))) {
{
double u_56937 = (e_56936 / n3_56929); double t_56938 = (1.0 - (0.42 * Jpow(u_56937, 1.6)));
(void)({ const Value t125048 = L2_56930; ({ const Value t125049[] = {listed({Value((num(a2_56923) - (num(w_56924) * ((0.5 * t_56938) + (0.07 * (num(({ const Value t125050[] = {s2_56926, Value(e_56936)}; call(G.hash_29, undefined, t125050, uint32_t(2)); })) - 0.4)))))), Value((num(h4_56925) * u_56937))})}; invoke(t125048, NM(5), SITE(84373), t125049, uint32_t(1)); }); });
(void)({ const Value t125051 = R__56931; ({ const Value t125052[] = {listed({add(a2_56923, Value((num(w_56924) * ((0.5 * t_56938) + (0.07 * (num(({ const Value t125053[] = {s2_56926, Value(e_56936), Value(1.0)}; call(G.hash_29, undefined, t125053, uint32_t(3)); })) - 0.4)))))), Value((num(h4_56925) * u_56937))})}; invoke(t125051, NM(5), SITE(84374), t125052, uint32_t(1)); }); });
}
} }
Value top2_56932 = listed({listed({Value((num(a2_56923) - (num(w_56924) * 0.2))), Value((num(h4_56925) * 1.03))}), listed({Value((num(a2_56923) - (num(w_56924) * 0.06))), Value((num(h4_56925) * (1.06 + (0.06 * num(({ const Value t125054[] = {s2_56926, Value(7.0)}; call(G.hash_29, undefined, t125054, uint32_t(2)); }))))))}), listed({add(a2_56923, Value((num(w_56924) * 0.08))), Value((num(h4_56925) * 1.02))}), listed({add(a2_56923, Value((num(w_56924) * 0.2))), Value((num(h4_56925) * 1.045))})});
(void)({ const Value t125055 = P14_56922; ({ const Value t125056[] = {({ Arr* t125057 = array(5); t125057->push(listed({Value((num(a2_56923) - (num(w_56924) * 0.62))), low9_56928})); spread(t125057, L2_56930); spread(t125057, top2_56932); spread(t125057, ({ const Value t125058 = R__56931; invoke(t125058, NM(187), SITE(84375), nullptr, uint32_t(0)); })); t125057->push(listed({add(a2_56923, Value((num(w_56924) * 0.64))), low9_56928})); Value{t125057}; }), ({ const Value t125059 = K_56921; ({ const Value t125060[] = {col_56927, Value(0.22)}; invoke(t125059, NM(253), SITE(84376), t125060, uint32_t(2)); }); })}; invoke(t125055, NM(211), SITE(84377), t125056, uint32_t(2)); }); });
(void)({ const Value t125061 = P14_56922; ({ const Value t125062[] = {({ Arr* t125063 = array(5); t125063->push(listed({add(a2_56923, Value((num(w_56924) * 0.06))), Value((num(h4_56925) * 1.02))})); spread(t125063, ({ const Value t125064 = R__56931; ({ const Value t125065[] = {Value(function(w9085, "", 1, {}, 2))}; invoke(t125064, NM(41), SITE(84378), t125065, uint32_t(1)); }); })); t125063->push(listed({add(a2_56923, Value((num(w_56924) * 0.64))), low9_56928})); t125063->push(listed({add(a2_56923, Value((num(w_56924) * 0.1))), low9_56928})); t125063->push(listed({add(a2_56923, Value((num(w_56924) * 0.16))), Value((num(h4_56925) * 0.4))})); Value{t125063}; }), Value(0.2)}; invoke(t125061, NM(218), SITE(84379), t125062, uint32_t(2)); }); });
Value q2_56933 = Value(array());
{ double e_56941 = 1.0;
for (; (e_56941 < 8.0); (e_56941 = (e_56941 + 1.0))) {
{
double u_56942 = (e_56941 / 8.0); double k_56943 = (0.4 * (1.0 - (0.4 * u_56942)));
(void)({ const Value t125067 = q2_56933; ({ const Value t125068[] = {listed({listed({Value((num(a2_56923) - (num(w_56924) * k_56943))), Value((num(h4_56925) * u_56942))}), listed({Value((num(a2_56923) - ((num(w_56924) * k_56943) * 0.2))), Value((num(h4_56925) * (u_56942 + 0.012)))}), listed({add(a2_56923, Value(({ double t125070 = (num(w_56924) * k_56943); (t125070 * num(({ const Value t125069[] = {s2_56926, Value(e_56941), Value(3.0)}; call(G.hash_29, undefined, t125069, uint32_t(3)); }))); }))), Value((num(h4_56925) * (u_56942 - 0.01)))})})}; invoke(t125067, NM(5), SITE(84380), t125068, uint32_t(1)); }); });
}
} }
(void)({ const Value t125071 = P14_56922; ({ const Value t125072[] = {q2_56933, ({ const Value t125073 = K_56921; ({ const Value t125074[] = {(less(get(K_56921, NM(307), SITE(84381)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t125073, NM(198), SITE(84382), t125074, uint32_t(2)); }); }), Value(0.9)}; invoke(t125071, NM(213), SITE(84383), t125072, uint32_t(3)); }); });
Value v_56934 = Value(array());
{ double e_56944 = 0.0;
for (; (e_56944 < 5.0); (e_56944 = (e_56944 + 1.0))) {
{
Value x_56945 = add(a2_56923, Value(((num(w_56924) * (num(({ const Value t125076[] = {s2_56926, Value(e_56944), Value(5.0)}; call(G.hash_29, undefined, t125076, uint32_t(3)); })) - 0.5)) * 0.7))); double y_56946 = (num(h4_56925) * (0.35 + (0.55 * num(({ const Value t125077[] = {s2_56926, Value(e_56944), Value(6.0)}; call(G.hash_29, undefined, t125077, uint32_t(3)); })))));
(void)({ const Value t125078 = v_56934; ({ const Value t125079[] = {listed({listed({x_56945, Value(y_56946)}), listed({add(x_56945, Value((num(w_56924) * 0.03))), Value((y_56946 - (num(h4_56925) * 0.16)))}), listed({Value((num(x_56945) - (num(w_56924) * 0.01))), Value((y_56946 - (num(h4_56925) * 0.3)))})})}; invoke(t125078, NM(5), SITE(84384), t125079, uint32_t(1)); }); });
}
} }
(void)({ const Value t125080 = P14_56922; ({ const Value t125081[] = {v_56934, ({ const Value t125082 = K_56921; ({ const Value t125083[] = {G.BLACK2_276, Value(0.3)}; invoke(t125082, NM(198), SITE(84385), t125083, uint32_t(2)); }); }), Value(0.8)}; invoke(t125080, NM(213), SITE(84386), t125081, uint32_t(3)); }); });
Value f3_56935 = ({ const Value t125084 = get(get(K_56921, NM(154), SITE(84387)), NM(590), SITE(84388)); truthy(t125084) ? t125084 : Value(0.0); });
if (less(f3_56935, Value(0.05), 1)) {
{
(void)({ const Value t125085 = P14_56922; ({ const Value t125086[] = {({ Arr* t125087 = array(5); t125087->push(listed({Value((num(a2_56923) - (num(w_56924) * 0.5))), Value((num(h4_56925) * 0.2))})); spread(t125087, ({ const Value t125088 = L2_56930; ({ const Value t125089[] = {Value(2.0)}; invoke(t125088, NM(197), SITE(84389), t125089, uint32_t(1)); }); })); spread(t125087, top2_56932); t125087->push(listed({add(a2_56923, Value((num(w_56924) * 0.3))), Value((num(h4_56925) * 0.9))})); t125087->push(listed({add(a2_56923, Value((num(w_56924) * 0.1))), Value((num(h4_56925) * 0.2))})); Value{t125087}; })}; invoke(t125085, NM(210), SITE(84390), t125086, uint32_t(1)); }); });
(void)({ Value t125093 = get(K_56921, NM(110), SITE(84392)); ({ const Value t125092 = ({ const Value t125090 = K_56921; ({ const Value t125091[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_56935)))}; invoke(t125090, NM(198), SITE(84391), t125091, uint32_t(2)); }); }); set(t125093, NM(49), t125092, SITE(84393)); t125092; }); });
(void)({ const Value t125094 = get(K_56921, NM(110), SITE(84394)); invoke(t125094, NM(143), SITE(84395), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// romanchurch 56160
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value K_56981 = c[0]; Value i_56982 = c[1]; Value T4_56983 = c[2]; 
Value P14_56984 = ({ const Value t125201[] = {K_56981, T4_56983, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t125202 = T4_56983; ({ const Value t125203[] = {Value(1.0)}; invoke(t125202, NM(108), SITE(84444), t125203, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1614, undefined, t125201, uint32_t(3)); }); Value q2_56985 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t125204 = P14_56984; ({ const Value t125205[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_56985, G.TERRA_1605, Value(0.0)}; invoke(t125204, NM(133), SITE(84445), t125205, uint32_t(8)); }); });
(void)({ const Value t125206 = P14_56984; ({ const Value t125207[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_56982, NM(86), SITE(84446)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t125206, NM(222), SITE(84447), t125207, uint32_t(10)); }); });
(void)({ const Value t125208 = P14_56984; ({ const Value t125209[] = {listed({({ const Value t125210 = global(NM(136), SITE(84448)); ({ const Value t125211[] = {made(SHAPE(10), {Value(21.0)}), Value(function(w9090, "", 2, {}, 2))}; invoke(t125210, NM(80), SITE(84449), t125211, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t125208, NM(213), SITE(84450), t125209, uint32_t(3)); }); });
(void)({ const Value t125212 = P14_56984; ({ const Value t125213[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_56985}; invoke(t125212, NM(211), SITE(84451), t125213, uint32_t(2)); }); });
(void)({ const Value t125214[] = {P14_56984, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t125215 = T4_56983; ({ const Value t125216[] = {Value(2.0)}; invoke(t125215, NM(108), SITE(84452), t125216, uint32_t(1)); }); }))))), Value(5.4), get(i_56982, NM(86), SITE(84453)), Value((less(({ const Value t125217 = T4_56983; ({ const Value t125218[] = {Value(3.0)}; invoke(t125217, NM(108), SITE(84454), t125218, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_56985}; call(G.bell3_1616, undefined, t125214, uint32_t(8)); });
(void)({ const Value t125219 = P14_56984; ({ const Value t125220[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t125219, NM(211), SITE(84455), t125220, uint32_t(2)); }); });
(void)({ const Value t125221 = P14_56984; ({ const Value t125222[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t125221, NM(220), SITE(84456), t125222, uint32_t(3)); }); });
for (Walk t125223(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t125223.next();) { Value a2_56988 = t125223.now();
if (less(get(get(K_56981, NM(102), SITE(84457)), NM(344), SITE(84458)), Value(900.0), 0)) {
(void)({ const Value t125224[] = {P14_56984, a2_56988, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t125225[] = {get(i_56982, NM(86), SITE(84459)), a2_56988}; call(G.hash_29, undefined, t125225, uint32_t(2)); }))))), Value(double(i32(num(a2_56988)) & i32(3.0)))}; call(G.cypress_1612, undefined, t125224, uint32_t(5)); });
} else {
(void)({ const Value t125226 = P14_56984; ({ const Value t125227[] = {a2_56988, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t125228[] = {get(i_56982, NM(86), SITE(84460)), a2_56988}; call(G.hash_29, undefined, t125228, uint32_t(2)); }))))), TX(92), Value(double(i32(num(a2_56988)) & i32(3.0)))}; invoke(t125226, NM(229), SITE(84461), t125227, uint32_t(5)); }); });
}
}
return undefined;
}
// watercastle 56250
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value K_57019 = c[0]; Value i_57020 = c[1]; Value T4_57021 = c[2]; 
Value R3_57022 = ({ const Value t125365[] = {K_57019}; call(G.river3_1603, undefined, t125365, uint32_t(1)); });
if (!truthy(R3_57022)) {
return undefined;
}
Value B12_57023 = ({ const Value t125366[] = {get(K_57019, NM(101), SITE(84549)), get(i_57020, NM(64), SITE(84550))}; call(G.far2_358, undefined, t125366, uint32_t(2)); }); Value z_57024 = ({ const Value t125367[] = {Value((150.0 + (230.0 * num(({ const Value t125368 = T4_57021; ({ const Value t125369[] = {Value(6.0)}; invoke(t125368, NM(108), SITE(84551), t125369, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B12_57023) - 60.0)))}; call(G.clamp_25, undefined, t125367, uint32_t(3)); });
if ((less(B12_57023, Value(200.0), 0) || ({ Value t125372 = ({ const Value t125370 = get(K_57019, NM(63), SITE(84552)); ({ const Value t125371[] = {get(i_57020, NM(64), SITE(84553)), z_57024}; invoke(t125370, NM(6), SITE(84554), t125371, uint32_t(2)); }); }); less(t125372, Value((num(get(R3_57022, NM(401), SITE(84555))) - 0.6)), 1); }))) {
return undefined;
}
double m3_57025 = ({ Value t125373 = get(K_57019, NM(166), SITE(84556)); (num(t125373) / num(add(z_57024, get(K_57019, NM(257), SITE(84557))))); }); Value P14_57026 = ({ Value t125381 = ({ Obj* t125374 = object(4); copyInto(t125374, T4_57021); t125374->put(NM(90), ({ const Value t125375 = K_57019; ({ const Value t125376[] = {get(i_57020, NM(64), SITE(84558)), z_57024}; invoke(t125375, NM(268), SITE(84559), t125376, uint32_t(2)); }); })); t125374->put(NM(33), ({ const Value t125377 = K_57019; ({ const Value t125378[] = {get(R3_57022, NM(401), SITE(84560)), z_57024}; invoke(t125377, NM(269), SITE(84561), t125378, uint32_t(2)); }); })); t125374->put(NM(200), Value(m3_57025)); Value{t125374}; }); f92(K_57019, t125381, made(SHAPE(177), {Value((less(({ const Value t125379 = T4_57021; ({ const Value t125380[] = {Value(1.0)}; invoke(t125379, NM(108), SITE(84562), t125380, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_57027 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_57028 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t125382 = P14_57026; ({ const Value t125383[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1606}; invoke(t125382, NM(211), SITE(84563), t125383, uint32_t(2)); }); });
(void)({ const Value t125384 = P14_57026; ({ const Value t125385[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_57027}; invoke(t125384, NM(212), SITE(84564), t125385, uint32_t(5)); }); });
(void)({ const Value t125386 = P14_57026; ({ const Value t125387[] = {listed({({ const Value t125388 = global(NM(136), SITE(84565)); ({ const Value t125389[] = {made(SHAPE(10), {Value(67.0)}), Value(function(w9096, "", 2, {}, 2))}; invoke(t125388, NM(80), SITE(84566), t125389, uint32_t(2)); }); })}), s2_57027, Value(Jmax(1.0, (0.7 * m3_57025)))}; invoke(t125386, NM(213), SITE(84567), t125387, uint32_t(3)); }); });
(void)({ const Value t125390 = P14_57026; ({ const Value t125391[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_57020, NM(86), SITE(84568)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t125390, NM(222), SITE(84569), t125391, uint32_t(10)); }); });
(void)({ const Value t125392 = P14_57026; ({ const Value t125393[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_57020, NM(86), SITE(84570)), Value(5.0)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t125392, NM(222), SITE(84571), t125393, uint32_t(10)); }); });
(void)({ const Value t125394 = P14_57026; ({ const Value t125395[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_57020, NM(86), SITE(84572)), Value(6.0)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t125394, NM(222), SITE(84573), t125395, uint32_t(10)); }); });
for (Walk t125396(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t125396.next();) { const Value t125397 = listOf(t125396.now()); Value a2_57031 = element(t125397, 0.0); Value w_57032 = element(t125397, 1.0); Value h4_57033 = element(t125397, 2.0);
{
(void)({ const Value t125398 = P14_57026; ({ const Value t125399[] = {a2_57031, Value(1.0), w_57032, h4_57033, s2_57027}; invoke(t125398, NM(223), SITE(84574), t125399, uint32_t(5)); }); });
(void)({ const Value t125400 = P14_57026; ({ const Value t125401[] = {listed({listed({Value((num(a2_57031) - 1.0)), add(h4_57033, Value(1.0))}), listed({add(a2_57031, Value((num(w_57032) / 2.0))), add(h4_57033, Value(9.0))}), listed({add(add(a2_57031, w_57032), Value(1.0)), add(h4_57033, Value(1.0))})}), ({ const Value t125402 = P14_57026; ({ const Value t125403[] = {tile_57028}; invoke(t125402, NM(217), SITE(84575), t125403, uint32_t(1)); }); })}; invoke(t125400, NM(211), SITE(84576), t125401, uint32_t(2)); }); });
}
}
(void)({ const Value t125404 = P14_57026; ({ const Value t125405[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_57027}; invoke(t125404, NM(212), SITE(84577), t125405, uint32_t(5)); }); });
(void)({ const Value t125406 = P14_57026; ({ const Value t125407[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t125408 = P14_57026; ({ const Value t125409[] = {tile_57028}; invoke(t125408, NM(217), SITE(84578), t125409, uint32_t(1)); }); })}; invoke(t125406, NM(211), SITE(84579), t125407, uint32_t(2)); }); });
(void)({ const Value t125410 = P14_57026; ({ const Value t125411[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_57027, tile_57028, Value(2.0), Value(0.6)}; invoke(t125410, NM(133), SITE(84580), t125411, uint32_t(9)); }); });
(void)({ const Value t125412 = P14_57026; ({ const Value t125413[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_57027, tile_57028, Value(1.0), Value(0.6)}; invoke(t125412, NM(133), SITE(84581), t125413, uint32_t(9)); }); });
for (Walk t125414(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t125414.next();) { const Value t125415 = listOf(t125414.now()); Value a2_57034 = element(t125415, 0.0); Value b_57035 = element(t125415, 1.0);
(void)({ const Value t125416 = P14_57026; ({ const Value t125417[] = {a2_57034, b_57035, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_57020, NM(86), SITE(84582)), a2_57034), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t125416, NM(222), SITE(84583), t125417, uint32_t(10)); }); });
}
(void)({ const Value t125418 = P14_57026; ({ const Value t125419[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_57020, NM(86), SITE(84584)), Value(2.0))}; invoke(t125418, NM(222), SITE(84585), t125419, uint32_t(9)); }); });
(void)({ const Value t125420 = P14_57026; ({ const Value t125421[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_57025)))}; invoke(t125420, NM(213), SITE(84586), t125421, uint32_t(3)); }); });
(void)({ const Value t125422 = P14_57026; ({ const Value t125423[] = {({ const Value t125424 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t125425[] = {Value(function(w9097, "", 1, {}, 2))}; invoke(t125424, NM(41), SITE(84587), t125425, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_57025)))}; invoke(t125422, NM(213), SITE(84588), t125423, uint32_t(3)); }); });
(void)({ const Value t125426 = P14_57026; ({ const Value t125427[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t125426, NM(211), SITE(84589), t125427, uint32_t(2)); }); });
(void)({ const Value t125428 = P14_57026; ({ const Value t125429[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t125428, NM(220), SITE(84590), t125429, uint32_t(3)); }); });
(void)({ const Value t125430 = P14_57026; ({ const Value t125431[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_57026, NM(205), SITE(84591)), Value(0.9)}; invoke(t125430, NM(213), SITE(84592), t125431, uint32_t(3)); }); });
(void)({ const Value t125432 = P14_57026; ({ const Value t125433[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t125432, NM(211), SITE(84593), t125433, uint32_t(3)); }); });
(void)({ const Value t125434[] = {K_57019, P14_57026, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_286, undefined, t125434, uint32_t(5)); });
return undefined;
}
// function 56273
Value w9097(const Call& c) { (void)c;     Value e_57036 = c[0]; 
return listed({listed({Value((64.0 + (num(e_57036) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_57036) * 5.0))), Value((-1.0))})});
}
// passdogs 58197
Value w9306(const Call& c) { Globals& G = *now_; (void)c;     Value K_58103 = c[0]; Value q2_58104 = c[1]; Value T4_58105 = c[2]; 
if (!truthy(({ const Value t127964[] = {K_58103}; call(G.out4_1694, undefined, t127964, uint32_t(1)); }))) {
return undefined;
}
Value g_58106 = ({ const Value t127965[] = {K_58103, Value(24.0), Value(0.9), Value((num(({ const Value t127966 = T4_58105; ({ const Value t127967[] = {Value(1.0)}; invoke(t127966, NM(108), SITE(86176), t127967, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t127965, uint32_t(4)); });
(void)({ const Value t127968[] = {K_58103, q2_58104, get(g_58106, NM(0), SITE(86177)), made(SHAPE(1511), {Value((num(get(g_58106, NM(1180), SITE(86178))) * 4.4)), get(g_58106, NM(96), SITE(86179)), Value(2.0), TX(1800), TX(2103), TX(2103)})}; call(G.one3_1697, undefined, t127968, uint32_t(4)); });
for (Walk t127969(listed({Value(1.6), Value(3.0)})); t127969.next();) { Value e_58107 = t127969.now();
{
(void)({ const Value t127970 = K_58103; ({ const Value t127971[] = {TX(502), ({ Value t127973 = ({ Value t127972 = get(q2_58104, NM(64), SITE(86180)); add(t127972, get(g_58106, NM(0), SITE(86181))); }); add(t127973, Value((num(get(g_58106, NM(96), SITE(86182))) * num(e_58107)))); }), get(q2_58104, NM(88), SITE(86183)), made(SHAPE(1228), {get(g_58106, NM(96), SITE(86184)), add(Value((num(get(g_58106, NM(1180), SITE(86185))) * 3.0)), e_58107), (less(e_58107, Value(2.0), 1) ? TX(6900) : TX(6901)), Value(1.35), Value((num(get(K_58103, NM(105), SITE(86186))) * 4.0))})}; invoke(t127970, NM(926), SITE(86187), t127971, uint32_t(4)); }); });
}
}
return undefined;
}
// cypress 58595
Value w9337(const Call& c) { (void)c;     Value set7_58217 = c[0]; Value h4_58218 = c[1]; Value S37_58219 = c[2]; 
return ({ const Value t128190[] = {Value(4.0), Value(function(w9338, "", 1, {h4_58218}, 2))}; call(set7_58217, undefined, t128190, uint32_t(2)); });
}
// function 59405
Value w9406(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58499 = c.fn->held_()[0]; const Value i_58500 = c.fn->held_()[1]; const Value r_58502 = c.fn->held_()[2];   
return ({ const Value t128785[] = {K_58499, i_58500, Value((-0.6)), Value((num(get(i_58500, NM(88), SITE(86638))) - 5.0)), Value(Jmod(num(get(i_58500, NM(86), SITE(86639))), 97.0)), made(SHAPE(547), {(less(({ const Value t128786[] = {Value(7.0)}; call(r_58502, undefined, t128786, uint32_t(1)); }), Value(0.5), 0) ? TX(49) : TX(51))})}; call(G.people2_1764, undefined, t128785, uint32_t(6)); });
}
// mat5 60502
Value f9511(Value q2_59170, Value K_59158, Value T4_59161) { 
return ({ const Value t131004 = K_59158; ({ const Value t131005[] = {({ const Value t131006 = T4_59161; ({ const Value t131007[] = {q2_59170}; invoke(t131006, NM(614), SITE(88107), t131007, uint32_t(1)); }); })}; invoke(t131004, NM(198), SITE(88108), t131005, uint32_t(1)); }); });
}
// palmtree 60618
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59311 = c[0]; 
double lean5_59312 = ((num(({ const Value t131127[] = {s2_59311, Value(1.0)}; call(G.hash_29, undefined, t131127, uint32_t(2)); })) - 0.5) * 0.06); Value m3_59313 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_59312 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_59312 - 0.009)), Value(0.9)}), listed({Value((lean5_59312 + 0.009)), Value(0.9)}), listed({Value(((lean5_59312 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t131128[] = {s2_59311, Value(lean5_59312), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1796, undefined, t131128, uint32_t(7)); })});
{ double e_59315 = 0.0;
for (; (e_59315 < 13.0); (e_59315 = (e_59315 + 1.0))) {
{
double a2_59316 = ((-2.05) + ((4.1 * e_59315) / 12.0)); double L2_59317 = (0.115 * (0.86 + (0.28 * num(({ const Value t131130[] = {s2_59311, Value(e_59315), Value(4.0)}; call(G.hash_29, undefined, t131130, uint32_t(3)); }))))); double x_59318 = (lean5_59312 + (std::sin(a2_59316) * L2_59317)); double y_59319 = (0.915 + ((std::cos(a2_59316) * L2_59317) * 0.8));
(void)({ const Value t131131 = m3_59313; ({ const Value t131132[] = {listed({listed({Value(lean5_59312), Value(0.925)}), listed({add(({ const Value t131133[] = {Value(lean5_59312), Value(x_59318), Value(0.55)}; call(G.mix_26, undefined, t131133, uint32_t(3)); }), Value(0.012)), add(({ const Value t131134[] = {Value(0.925), Value(y_59319), Value(0.5)}; call(G.mix_26, undefined, t131134, uint32_t(3)); }), Value(0.016))}), listed({Value(x_59318), Value(y_59319)}), listed({Value((num(({ const Value t131135[] = {Value(lean5_59312), Value(x_59318), Value(0.55)}; call(G.mix_26, undefined, t131135, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t131136[] = {Value(0.925), Value(y_59319), Value(0.5)}; call(G.mix_26, undefined, t131136, uint32_t(3)); })) - 0.012))})})}; invoke(t131131, NM(5), SITE(88129), t131132, uint32_t(1)); }); });
}
} }
Value g_59314 = ({ const Value t131137[] = {m3_59313}; call(G.group5_1798, undefined, t131137, uint32_t(1)); });
(void)({ const Value t131138 = listed({element(m3_59313, 0.0)}); set(g_59314, NM(596), t131138, SITE(88130)); t131138; });
return g_59314;
}
// function 60886
Value w9555(const Call& c) { (void)c;     Value R3_59356 = c[0]; 
return Value((truthy(get(R3_59356, NM(313), SITE(88150))) ? 1.0 : 0.0));
}
// function 62356
Value w9642(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59606 = c.fn->held_()[0]; const Value i_59607 = c.fn->held_()[1]; const Value z_59608 = c.fn->held_()[2];  const Value t131549 = listOf(c[0]); Value d_59610 = element(t131549, 0.0); Value o_59611 = element(t131549, 1.0); Value e_59612 = c[1]; 
if (equal(get(o_59611, NM(95), SITE(88382)), TX(856))) {
(void)({ const Value t131550[] = {K_59606, add(get(i_59607, NM(64), SITE(88383)), d_59610), z_59608, ({ const Value t131551 = get(o_59611, NM(96), SITE(88384)); truthy(t131551) ? t131551 : Value(1.0); }), add(get(i_59607, NM(86), SITE(88385)), e_59612)}; call(G.chair_1899, undefined, t131550, uint32_t(5)); });
}
(void)({ const Value t131552 = K_59606; ({ const Value t131553[] = {add(get(i_59607, NM(64), SITE(88386)), d_59610), z_59608, ({ Obj* t131554 = object(2); copyInto(t131554, ({ const Value t131555 = K_59606; ({ const Value t131556[] = {({ Value t131557 = get(i_59607, NM(86), SITE(88387)); add(t131557, Value((num(e_59612) * 7.0))); })}; invoke(t131555, NM(330), SITE(88388), t131556, uint32_t(1)); }); })); copyInto(t131554, o_59611); Value{t131554}; })}; invoke(t131552, NM(107), SITE(88389), t131553, uint32_t(3)); }); });
return undefined;
}
// umbrella3 63886
Value w9798(const Call& c) { (void)c;     Value P14_60608 = c[0]; Value a2_60609 = c[1]; Value h4_60610 = c[2]; Value w_60611 = c[3]; Value q2_60612 = c[4]; 
(void)({ const Value t134311 = P14_60608; ({ const Value t134312[] = {listed({listed({listed({a2_60609, Value(0.0)}), listed({a2_60609, h4_60610})})}), get(P14_60608, NM(205), SITE(90064)), Value(1.0)}; invoke(t134311, NM(213), SITE(90065), t134312, uint32_t(3)); }); });
(void)({ const Value t134313 = P14_60608; ({ const Value t134314[] = {listed({listed({Value((num(a2_60609) - num(w_60611))), Value((num(h4_60610) - 0.5))}), listed({Value((num(a2_60609) - (num(w_60611) * 0.5))), Value((num(h4_60610) - 0.05))}), listed({a2_60609, add(h4_60610, Value(0.15))}), listed({add(a2_60609, Value((num(w_60611) * 0.5))), Value((num(h4_60610) - 0.05))}), listed({add(a2_60609, w_60611), Value((num(h4_60610) - 0.5))})}), q2_60612}; invoke(t134313, NM(211), SITE(90066), t134314, uint32_t(2)); }); });
return undefined;
}
// balloons 64191
Value w9836(const Call& c) { Globals& G = *now_; (void)c;     Value K_60809 = c[0]; Value q2_60810 = c[1]; Value T4_60811 = c[2]; 
Value h0_60812 = get(K_60809, NM(82), SITE(90365)); double calm2_60813 = ({ double t134771 = ({ Value t134767 = ({ const Value t134765[] = {h0_60812, Value(5.0), Value(5.6)}; call(G.ease_28, undefined, t134765, uint32_t(3)); }); (num(t134767) * (1.0 - num(({ const Value t134766[] = {h0_60812, Value(10.0), Value(11.0)}; call(G.ease_28, undefined, t134766, uint32_t(3)); })))); }); (t134771 + ({ Value t134770 = ({ const Value t134768[] = {h0_60812, Value(16.4), Value(17.2)}; call(G.ease_28, undefined, t134768, uint32_t(3)); }); (num(t134770) * (1.0 - num(({ const Value t134769[] = {h0_60812, Value(20.0), Value(20.8)}; call(G.ease_28, undefined, t134769, uint32_t(3)); })))); })); });
if ((calm2_60813 < 0.03)) {
return undefined;
}
(void)({ const Value t134772 = get(K_60809, NM(110), SITE(90366)); const Value t134774 = get(t134772, NM(163), SITE(90367)); const double t134775 = (num(t134774) * calm2_60813); set(t134772, NM(163), Value(t134775), SITE(90368)); t134775; });
Value P14_60814 = f92(K_60809, T4_60811, undefined); Value t_60815 = get(K_60809, NM(105), SITE(90369));
{ Box* e_60816 = box(Value(0.0));
for (bool t134776 = false;; t134776 = true) { if (t134776) { e_60816 = box(e_60816->v); (e_60816->v = Value((num(e_60816->v) + 1.0)));
 } if (!less(e_60816->v, Value(6.0), 0)) break;
{
double a2_60818 = ({ double t134778 = ((-110.0) + (220.0 * num(f9837(1.0, q2_60810, e_60816)))); (t134778 + (9.0 * std::sin(num(({ double t134777 = (num(t_60815) * 0.03); add(Value(t134777), e_60816->v); }))))); }); double b_60819 = ({ double t134780 = (22.0 + (70.0 * num(f9837(2.0, q2_60810, e_60816)))); (t134780 + (3.0 * std::sin(({ double t134779 = (num(t_60815) * 0.08); (t134779 + (num(e_60816->v) * 2.0)); })))); }); double r_60820 = (7.6 + (2.0 * num(f9837(3.0, q2_60810, e_60816)))); Value c1_60821 = ({ Value t134781 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t134781, e_60816->v); }); Value c2_60822 = ({ Value t134782 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t134782, Jmod(num(e_60816->v), 3.0)); });
Value L2_60823 = Value(array());
{ double k_60826 = 0.0;
for (; (k_60826 <= 14.0); (k_60826 = (k_60826 + 1.0))) {
{
double u_60827 = ((-0.62) + (((M_PI + 1.24) * k_60826) / 14.0));
(void)({ const Value t134784 = L2_60823; ({ const Value t134785[] = {listed({Value((a2_60818 + (r_60820 * std::cos(u_60827)))), Value((b_60819 + ((r_60820 * 1.04) * std::sin(u_60827))))})}; invoke(t134784, NM(5), SITE(90370), t134785, uint32_t(1)); }); });
}
} }
(void)({ const Value t134786 = L2_60823; ({ const Value t134787[] = {listed({Value((a2_60818 - (r_60820 * 0.16))), Value((b_60819 - (r_60820 * 1.28)))}), listed({Value((a2_60818 + (r_60820 * 0.16))), Value((b_60819 - (r_60820 * 1.28)))})}; invoke(t134786, NM(5), SITE(90371), t134787, uint32_t(2)); }); });
(void)({ const Value t134788 = P14_60814; ({ const Value t134789[] = {L2_60823, c1_60821}; invoke(t134788, NM(211), SITE(90372), t134789, uint32_t(2)); }); });
(void)({ const Value t134790 = P14_60814; ({ const Value t134791[] = {listed({listed({Value((a2_60818 - (r_60820 * 0.36))), Value((b_60819 + (r_60820 * 0.96)))}), listed({Value((a2_60818 + (r_60820 * 0.36))), Value((b_60819 + (r_60820 * 0.96)))}), listed({Value((a2_60818 + (r_60820 * 0.44))), Value(b_60819)}), listed({Value((a2_60818 + (r_60820 * 0.08))), Value((b_60819 - (r_60820 * 1.26)))}), listed({Value((a2_60818 - (r_60820 * 0.08))), Value((b_60819 - (r_60820 * 1.26)))}), listed({Value((a2_60818 - (r_60820 * 0.44))), Value(b_60819)})}), c2_60822, Value(false)}; invoke(t134790, NM(211), SITE(90373), t134791, uint32_t(3)); }); });
(void)({ const Value t134792 = P14_60814; ({ const Value t134793[] = {listed({listed({Value((a2_60818 + (r_60820 * 0.4))), Value((b_60819 + (r_60820 * 0.9)))}), listed({Value((a2_60818 + r_60820)), Value(b_60819)}), listed({Value((a2_60818 + (r_60820 * 0.7))), Value((b_60819 - (r_60820 * 0.6)))}), listed({Value((a2_60818 + (r_60820 * 0.16))), Value((b_60819 - (r_60820 * 1.28)))}), listed({Value((a2_60818 + (r_60820 * 0.7))), Value(b_60819)})}), Value(0.16)}; invoke(t134792, NM(218), SITE(90374), t134793, uint32_t(2)); }); });
(void)({ const Value t134794 = P14_60814; ({ const Value t134795[] = {listed({listed({listed({Value((a2_60818 - 0.8)), Value((b_60819 - (r_60820 * 1.26)))}), listed({Value((a2_60818 - 0.6)), Value((b_60819 - (r_60820 * 1.7)))})}), listed({listed({Value((a2_60818 + 0.8)), Value((b_60819 - (r_60820 * 1.26)))}), listed({Value((a2_60818 + 0.6)), Value((b_60819 - (r_60820 * 1.7)))})})}), get(P14_60814, NM(205), SITE(90375)), Value(0.7)}; invoke(t134794, NM(213), SITE(90376), t134795, uint32_t(3)); }); });
(void)({ const Value t134796 = P14_60814; ({ const Value t134797[] = {Value((a2_60818 - 0.8)), Value(((b_60819 - (r_60820 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t134796, NM(212), SITE(90377), t134797, uint32_t(5)); }); });
double on13_60824 = (Jmax(0.0, (std::sin(({ double t134798 = (num(t_60815) * 0.5); (t134798 + (num(e_60816->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_60824 > 0.02)) {
(void)({ const Value t134799 = P14_60814; ({ const Value t134800[] = {Value(a2_60818), Value((b_60819 - (r_60820 * 1.1))), Value((r_60820 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_60824) * (0.4 + (0.6 * num(get(get(K_60809, NM(154), SITE(90378)), NM(189), SITE(90379)))))))}; invoke(t134799, NM(227), SITE(90380), t134800, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// beachchairs 64587
Value w9878(const Call& c) { Globals& G = *now_; (void)c;     Value K_61046 = c[0]; Value q2_61047 = c[1]; Value T4_61048 = c[2]; 
if (!truthy(({ const Value t135378[] = {K_61046, q2_61047}; call(G.byWater_1900, undefined, t135378, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t135379[] = {K_61046}; call(G.day7_1904, undefined, t135379, uint32_t(1)); })) || less(get(get(K_61046, NM(102), SITE(90737)), NM(83), SITE(90738)), Value(0.3), 1))) {
return undefined;
}
Value P14_61049 = f92(K_61046, T4_61048, undefined);
{ double e_61050 = 0.0;
for (; (e_61050 < 4.0); (e_61050 = (e_61050 + 1.0))) {
{
double a2_61051 = ((-4.0) + (e_61050 * 2.2));
(void)({ const Value t135381 = P14_61049; ({ const Value t135382[] = {listed({listed({listed({Value((a2_61051 - 0.44)), Value(0.42)}), listed({Value((a2_61051 + 0.26)), Value(0.34)}), listed({Value((a2_61051 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_61051 - 0.4)), Value(0.0)}), listed({Value((a2_61051 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_61051 + 0.3)), Value(0.0)}), listed({Value((a2_61051 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_61051 - 0.44)), Value(0.66)}), listed({Value((a2_61051 + 0.38)), Value(0.62)})})}), ({ Value t135383 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t135383, double(i32(e_61050) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_61048, NM(200), SITE(90739))))))}; invoke(t135381, NM(213), SITE(90740), t135382, uint32_t(3)); }); });
if (!(e_61050 == 2.0)) {
(void)({ const Value t135384[] = {K_61046, q2_61047, Value((a2_61051 + 0.06)), made(SHAPE(1595), {({ Value t135385 = listed({TX(1001), TX(856), TX(856), TX(999)}); element(t135385, e_61050); }), ((e_61050 == 3.0) ? TX(804) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_61050) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_61050)}; call(G.doer_1907, undefined, t135384, uint32_t(5)); });
}
}
} }
return undefined;
}
// canalpalace 65365
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value K_61543 = c[0]; Value i_61544 = c[1]; Value T4_61545 = c[2]; 
Value P14_61546 = ({ const Value t136643[] = {K_61543, T4_61545}; call(G.kit4_1921, undefined, t136643, uint32_t(2)); }); Value d_61547 = get(get(K_61543, NM(154), SITE(91515)), NM(189), SITE(91516)); Value W8_61548 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_61549 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t136644 = P14_61546; ({ const Value t136645[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t136644, NM(212), SITE(91517), t136645, uint32_t(5)); }); });
(void)({ const Value t136646 = P14_61546; ({ const Value t136647[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_61544, NM(86), SITE(91518))}; invoke(t136646, NM(222), SITE(91519), t136647, uint32_t(9)); }); });
(void)({ const Value t136648 = P14_61546; ({ const Value t136649[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t136648, NM(212), SITE(91520), t136649, uint32_t(5)); }); });
(void)({ const Value t136650[] = {K_61543, P14_61546, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_1926, undefined, t136650, uint32_t(5)); });
(void)({ const Value t136651 = P14_61546; ({ const Value t136652[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_61549}; invoke(t136651, NM(212), SITE(91521), t136652, uint32_t(5)); }); });
(void)({ const Value t136653 = P14_61546; ({ const Value t136654[] = {({ const Value t136655 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t136656[] = {Value(function(w9964, "", 1, {}, 2))}; invoke(t136655, NM(41), SITE(91522), t136656, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t136653, NM(213), SITE(91523), t136654, uint32_t(3)); }); });
(void)({ const Value t136657 = P14_61546; ({ const Value t136658[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W8_61548}; invoke(t136657, NM(212), SITE(91524), t136658, uint32_t(5)); }); });
{ double e_61554 = 0.0;
for (; (e_61554 < 4.0); (e_61554 = (e_61554 + 1.0))) {
(void)({ const Value t136660 = P14_61546; ({ const Value t136661[] = {listed({listed({Value((37.0 + (e_61554 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_61554 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_61554 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_61554 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_61554 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t136660, NM(211), SITE(91525), t136661, uint32_t(3)); }); });
} }
(void)({ const Value t136662 = P14_61546; ({ const Value t136663[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W8_61548}; invoke(t136662, NM(212), SITE(91526), t136663, uint32_t(5)); }); });
(void)({ const Value t136664 = P14_61546; ({ const Value t136665[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t136666 = P14_61546; ({ const Value t136667[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t136666, NM(217), SITE(91527), t136667, uint32_t(1)); }); })}; invoke(t136664, NM(211), SITE(91528), t136665, uint32_t(2)); }); });
(void)({ const Value t136668[] = {K_61543, P14_61546, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_1926, undefined, t136668, uint32_t(5)); });
(void)({ const Value t136669 = P14_61546; ({ const Value t136670[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W8_61548}; invoke(t136669, NM(212), SITE(91529), t136670, uint32_t(5)); }); });
(void)({ const Value t136671 = P14_61546; ({ const Value t136672[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t136671, NM(212), SITE(91530), t136672, uint32_t(5)); }); });
{ double e_61555 = 0.0;
for (; (e_61555 < 13.0); (e_61555 = (e_61555 + 1.0))) {
{
double a2_61556 = ((-32.6) + (e_61555 * 4.7));
(void)({ const Value t136674 = P14_61546; ({ const Value t136675[] = {listed({listed({Value(a2_61556), Value(1.0)}), listed({Value(a2_61556), Value(5.4)}), listed({Value((a2_61556 + 1.7)), Value(7.6)}), listed({Value((a2_61556 + 3.4)), Value(5.4)}), listed({Value((a2_61556 + 3.4)), Value(1.0)})}), ({ const Value t136676 = K_61543; ({ const Value t136677[] = {({ const Value t136678 = K_61543; ({ const Value t136679[] = {({ const Value t136680 = get(K_61543, NM(154), SITE(91531)); ({ const Value t136681[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t136680, NM(237), SITE(91532), t136681, uint32_t(1)); }); }), G.WARM3_275, Value((0.74 * num(({ const Value t136682 = get(K_61543, NM(154), SITE(91533)); ({ const Value t136683[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t136682, NM(81), SITE(91534), t136683, uint32_t(4)); }); }))))}; invoke(t136678, NM(199), SITE(91535), t136679, uint32_t(3)); }); })}; invoke(t136676, NM(198), SITE(91536), t136677, uint32_t(1)); }); }), Value(false)}; invoke(t136674, NM(211), SITE(91537), t136675, uint32_t(3)); }); });
if (truthy(Jmod(e_61555, 2.0))) {
(void)({ const Value t136684 = P14_61546; ({ const Value t136685[] = {listed({listed({Value((a2_61556 + 0.4)), Value(11.0)}), listed({Value((a2_61556 + 0.4)), Value(14.4)}), listed({Value((a2_61556 + 1.7)), Value(16.4)}), listed({Value((a2_61556 + 3.0)), Value(14.4)}), listed({Value((a2_61556 + 3.0)), Value(11.0)})}), ({ const Value t136686 = K_61543; ({ const Value t136687[] = {({ const Value t136688 = K_61543; ({ const Value t136689[] = {({ const Value t136690 = get(K_61543, NM(154), SITE(91538)); ({ const Value t136691[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t136690, NM(237), SITE(91539), t136691, uint32_t(1)); }); }), G.WARM3_275, Value((0.6 * num(({ const Value t136692 = get(K_61543, NM(154), SITE(91540)); ({ const Value t136693[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t136692, NM(81), SITE(91541), t136693, uint32_t(4)); }); }))))}; invoke(t136688, NM(199), SITE(91542), t136689, uint32_t(3)); }); })}; invoke(t136686, NM(198), SITE(91543), t136687, uint32_t(1)); }); })}; invoke(t136684, NM(211), SITE(91544), t136685, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t136694 = P14_61546; ({ const Value t136695[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t136694, NM(213), SITE(91545), t136695, uint32_t(3)); }); });
{ double e_61557 = 0.0;
for (; (e_61557 < 21.0); (e_61557 = (e_61557 + 1.0))) {
(void)({ const Value t136697 = P14_61546; ({ const Value t136698[] = {listed({listed({Value(((-34.0) + (e_61557 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_61557 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_61557 * 3.0))), Value(19.0)})}), W8_61548, Value(false)}; invoke(t136697, NM(211), SITE(91546), t136698, uint32_t(3)); }); });
} }
(void)({ const Value t136699[] = {K_61543, P14_61546, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_1926, undefined, t136699, uint32_t(5)); });
(void)({ const Value t136700[] = {K_61543, P14_61546, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_1931, undefined, t136700, uint32_t(5)); });
(void)({ const Value t136701 = P14_61546; ({ const Value t136702[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W8_61548}; invoke(t136701, NM(211), SITE(91547), t136702, uint32_t(2)); }); });
(void)({ const Value t136703 = P14_61546; ({ const Value t136704[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W8_61548}; invoke(t136703, NM(212), SITE(91548), t136704, uint32_t(5)); }); });
{ double e_61558 = 0.0;
for (; (e_61558 < 3.0); (e_61558 = (e_61558 + 1.0))) {
(void)({ const Value t136706 = P14_61546; ({ const Value t136707[] = {listed({listed({Value((8.8 + (e_61558 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_61558 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_61558 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_61558 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_61558 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t136706, NM(211), SITE(91549), t136707, uint32_t(3)); }); });
} }
(void)({ const Value t136708 = P14_61546; ({ const Value t136709[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t136710 = P14_61546; ({ const Value t136711[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t136710, NM(217), SITE(91550), t136711, uint32_t(1)); }); })}; invoke(t136708, NM(211), SITE(91551), t136709, uint32_t(2)); }); });
{ double e_61559 = 0.0;
for (; (e_61559 < 8.0); (e_61559 = (e_61559 + 1.0))) {
(void)({ const Value t136713 = P14_61546; ({ const Value t136714[] = {listed({listed({listed({Value(((-46.0) + (e_61559 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_61559 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_61559) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t136713, NM(213), SITE(91552), t136714, uint32_t(3)); }); });
} }
Value g_61550 = ({ const Value t136715[] = {K_61543, Value(30.0), Value(0.8), Value((num(({ const Value t136716 = T4_61545; ({ const Value t136717[] = {Value(4.0)}; invoke(t136716, NM(108), SITE(91553), t136717, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t136715, uint32_t(4)); }); double x_61551 = ((-8.0) + (num(get(g_61550, NM(0), SITE(91554))) * 0.8)); Value s2_61552 = ({ const Value t136718 = get(g_61550, NM(96), SITE(91555)); truthy(t136718) ? t136718 : Value(1.0); });
(void)({ const Value t136719 = P14_61546; ({ const Value t136720[] = {listed({listed({Value((x_61551 - (5.6 * num(s2_61552)))), Value(2.0)}), listed({Value((x_61551 - (5.0 * num(s2_61552)))), Value(0.9)}), listed({Value((x_61551 + (4.6 * num(s2_61552)))), Value(0.9)}), listed({Value((x_61551 + (5.8 * num(s2_61552)))), Value(2.6)}), listed({Value((x_61551 + (5.2 * num(s2_61552)))), Value(1.5)}), listed({Value((x_61551 - (4.6 * num(s2_61552)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t136719, NM(211), SITE(91556), t136720, uint32_t(2)); }); });
if (truthy(({ const bool t136722 = less(get(P14_61546, NM(200), SITE(91557)), Value(1.6), 1); !t136722 ? Value(t136722) : ({ const Value t136721[] = {K_61543}; call(G.day8_1922, undefined, t136721, uint32_t(1)); }); }))) {
{
(void)({ const Value t136723 = K_61543; ({ const Value t136724[] = {({ Value t136726 = get(i_61544, NM(64), SITE(91558)); add(t136726, Value(({ double t136725 = (x_61551 - (4.2 * num(s2_61552))); (t136725 * num(get(P14_61546, NM(96), SITE(91559)))); }))); }), Value((num(get(i_61544, NM(88), SITE(91560))) - 1.0)), made(SHAPE(1572), {s2_61552, TX(7350), TX(7405), Value(2.0), TX(6154)})}; invoke(t136723, NM(107), SITE(91561), t136724, uint32_t(3)); }); });
}
}
(void)({ const Value t136727[] = {K_61543, i_61544, Value((num(get(i_61544, NM(88), SITE(91562))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value((-28.0)), made(SHAPE(177), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(177), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1208), {Value(1.0), TX(949)})})})}; call(G.people4_1924, undefined, t136727, uint32_t(4)); });
for (Walk t136728(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t136728.next();) { Value a2_61560 = t136728.now();
(void)({ const Value t136729[] = {P14_61546, a2_61560, Value(0.0), Value(11.0), Value(double(i32(num(a2_61560)) & i32(15.0)))}; call(G.palm_1613, undefined, t136729, uint32_t(5)); });
}
return undefined;
}
// warthogs 66956
Value w10115(const Call& c) { (void)c;     Value K_62252 = c[0]; Value q2_62253 = c[1]; Value T4_62254 = c[2]; 
double t_62255 = Jmod(num(({ double t137933 = (num(get(K_62252, NM(105), SITE(92164))) * 0.06); add(Value(t137933), ({ const Value t137931 = T4_62254; ({ const Value t137932[] = {Value(1.0)}; invoke(t137931, NM(108), SITE(92165), t137932, uint32_t(1)); }); })); })), 1.0);
if ((t_62255 < 0.42)) {
(void)({ Value t137935 = ({ Obj* t137934 = object(2); copyInto(t137934, q2_62253); t137934->put(NM(64), get(q2_62253, NM(64), SITE(92166))); Value{t137934}; }); Value t137936 = made(SHAPE(1624), {Value(function(w10116, "r", 1, {T4_62254}, 2))}); f2529(K_62252, t137935, t137936, TX(863), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1625), {Value(1.0), Value(function(w10117, "each", 1, {}, 2))})); });
} else {
(void)f2527(K_62252, q2_62253, T4_62254, TX(863), Value(3.0), 5.0, made(SHAPE(1626), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// flatWater 67549
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value K_62706 = c[0]; Value i_62707 = c[1]; Value a2_62708 = c[2]; Value b_62709 = c[3]; Value z0_62710 = c[4]; Value z1_62711 = c[5]; Value y_62712 = c[6]; Value t139168 = c[7]; if (t139168.undef()) t139168 = Value(0.92); Value al_62713 = t139168; 
const Value t139169 = K_62706; needObject(t139169); Value c2_62714 = get(t139169, NM(110), SITE(92946)); Value L2_62715 = get(t139169, NM(154), SITE(92947)); Value PX_62716 = get(t139169, NM(268), SITE(92948)); Value PY_62717 = get(t139169, NM(269), SITE(92949)); Value h4_62718 = ({ const Value t139172 = y_62712; !t139172.none() ? t139172 : ({ const Value t139170 = get(K_62706, NM(63), SITE(92950)); ({ const Value t139171[] = {get(i_62707, NM(64), SITE(92951)), get(i_62707, NM(88), SITE(92952))}; invoke(t139170, NM(6), SITE(92953), t139171, uint32_t(2)); }); }); });
(void)({ const Value t139173 = c2_62714; invoke(t139173, NM(141), SITE(92954), nullptr, uint32_t(0)); });
{ double e_62719 = 0.0;
for (; (e_62719 <= 14.0); (e_62719 = (e_62719 + 1.0))) {
(void)({ const Value t139175 = c2_62714; ({ const Value t139176[] = {({ const Value t139177[] = {({ Value t139179 = get(i_62707, NM(64), SITE(92955)); add(t139179, ({ const Value t139178[] = {a2_62708, b_62709, Value((e_62719 / 14.0))}; call(G.mix_26, undefined, t139178, uint32_t(3)); })); }), ({ const Value t139180[] = {Value((num(add(z0_62710, z1_62711)) / 2.0)), z1_62711, Value(std::sin(((e_62719 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t139180, uint32_t(3)); })}; call(PX_62716, undefined, t139177, uint32_t(2)); }), ({ const Value t139181[] = {h4_62718, ({ const Value t139182[] = {Value((num(add(z0_62710, z1_62711)) / 2.0)), z1_62711, Value(std::sin(((e_62719 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t139182, uint32_t(3)); })}; call(PY_62717, undefined, t139181, uint32_t(2)); })}; invoke(t139175, NM(147), SITE(92956), t139176, uint32_t(2)); }); });
} }
{ double e_62720 = 14.0;
for (; (e_62720 >= 0.0); (e_62720 = (e_62720 - 1.0))) {
{
Value z_62721 = ({ const Value t139184[] = {Value((num(add(z0_62710, z1_62711)) / 2.0)), z0_62710, Value(std::sin(((e_62720 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t139184, uint32_t(3)); });
(void)({ const Value t139185 = c2_62714; ({ const Value t139186[] = {({ const Value t139187[] = {({ Value t139189 = get(i_62707, NM(64), SITE(92957)); add(t139189, ({ const Value t139188[] = {a2_62708, b_62709, Value((e_62720 / 14.0))}; call(G.mix_26, undefined, t139188, uint32_t(3)); })); }), z_62721}; call(PX_62716, undefined, t139187, uint32_t(2)); }), ({ const Value t139190[] = {h4_62718, z_62721}; call(PY_62717, undefined, t139190, uint32_t(2)); })}; invoke(t139185, NM(147), SITE(92958), t139186, uint32_t(2)); }); });
}
} }
(void)({ const Value t139191 = c2_62714; invoke(t139191, NM(146), SITE(92959), nullptr, uint32_t(0)); });
(void)({ const Value t139196 = ({ const Value t139192 = K_62706; ({ const Value t139193[] = {({ const Value t139194 = K_62706; ({ const Value t139195[] = {get(L2_62715, NM(246), SITE(92960)), get(L2_62715, NM(38), SITE(92961)), Value(0.42)}; invoke(t139194, NM(199), SITE(92962), t139195, uint32_t(3)); }); }), al_62713}; invoke(t139192, NM(198), SITE(92963), t139193, uint32_t(2)); }); }); set(c2_62714, NM(49), t139196, SITE(92964)); t139196; });
(void)({ const Value t139197 = c2_62714; invoke(t139197, NM(143), SITE(92965), nullptr, uint32_t(0)); });
return undefined;
}
// function 67583
Value w10210(const Call& c) { (void)c;   const double k_62734 = num(c.fn->held_()[0]);  Value q2_62740 = c[0]; 
return (({ double t139249 = std::fabs((num(element(q2_62740, 0.0)) - k_62734)); (t139249 < (num(element(q2_62740, 2.0)) * 0.5)); }) ? ({ Value t139248 = element(q2_62740, 1.0); add(t139248, Value(({ double t139247 = ((num(element(q2_62740, 2.0)) * 0.8) * 0.9); (t139247 * std::sqrt((1.0 - Jpow(({ double t139246 = (num(element(q2_62740, 0.0)) - k_62734); (t139246 / num(element(q2_62740, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// function 69161
Value w10370(const Call& c) { (void)c;   const Value P14_63463 = c.fn->held_()[0]; const Value mat5_63464 = c.fn->held_()[1]; const Value S37_63462 = c.fn->held_()[2];   
(void)({ const Value t141554 = P14_63463; ({ const Value t141555[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t141556[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_63464, undefined, t141556, uint32_t(1)); }), Value(false)}; invoke(t141554, NM(212), SITE(94534), t141555, uint32_t(6)); }); });
{ double e_63466 = 0.0;
for (; (e_63466 < 8.0); (e_63466 = (e_63466 + 1.0))) {
{
double x_63467 = ((-1.45) + (e_63466 * 0.41)); Value q2_63468 = ({ Value t141559 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t141559, Jmod(num(({ double t141558 = e_63466; add(Value(t141558), get(S37_63462, NM(92), SITE(94535))); })), 3.0)); });
(void)({ const Value t141560 = P14_63463; ({ const Value t141561[] = {listed({listed({Value((x_63467 - 0.19)), Value(0.82)}), listed({Value((x_63467 - 0.05)), Value(0.92)}), listed({Value((x_63467 + 0.12)), Value(0.84)}), listed({Value((x_63467 + 0.2)), Value(0.92)}), listed({Value((x_63467 + 0.2)), Value(0.76)}), listed({Value((x_63467 + 0.12)), Value(0.8)}), listed({Value((x_63467 - 0.05)), Value(0.75)})}), ({ const Value t141562[] = {q2_63468}; call(mat5_63464, undefined, t141562, uint32_t(1)); })}; invoke(t141560, NM(211), SITE(94536), t141561, uint32_t(2)); }); });
}
} }
(void)f2592(S37_63462, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// function 69244
Value w10380(const Call& c) { (void)c;   const Value P14_63495 = c.fn->held_()[0]; const Value mat5_63496 = c.fn->held_()[1]; const Value S37_63494 = c.fn->held_()[2];   
(void)({ const Value t141676 = P14_63495; ({ const Value t141677[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t141678[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_63496, undefined, t141678, uint32_t(1)); })}; invoke(t141676, NM(211), SITE(94599), t141677, uint32_t(2)); }); });
if (truthy(get(S37_63494, NM(356), SITE(94600)))) {
(void)({ const Value t141679 = P14_63495; ({ const Value t141680[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t141681[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_63496, undefined, t141681, uint32_t(1)); }), Value(1.1)}; invoke(t141679, NM(213), SITE(94601), t141680, uint32_t(3)); }); });
}
return undefined;
}
// frond 69579
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value x_63684 = c[0]; Value y_63685 = c[1]; Value a2_63686 = c[2]; Value len_63687 = c[3]; Value drop3_63688 = c[4]; Value w_63689 = c[5]; Value t142066 = c[6]; if (t142066.undef()) t142066 = Value(4.0); Value cut3_63690 = t142066; 
Value up6_63691 = Value(array()); Value lo_63692 = Value(array()); double n3_63693 = (truthy(G.FINE_2090) ? 7.0 : 3.0);
{ double i_63694 = 0.0;
for (; (i_63694 <= n3_63693); (i_63694 = (i_63694 + 1.0))) {
{
double u_63695 = (i_63694 / n3_63693); Value px3_63696 = add(x_63684, Value(((std::cos(num(a2_63686)) * num(len_63687)) * u_63695))); double py2_63697 = ({ Value t142068 = add(y_63685, Value(((std::sin(num(a2_63686)) * num(len_63687)) * u_63695))); (num(t142068) - ((num(drop3_63688) * u_63695) * u_63695)); }); double k_63698 = (num(w_63689) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_63695 * 0.95))))));
(void)({ const Value t142069 = up6_63691; ({ const Value t142070[] = {listed({px3_63696, Value((py2_63697 + (k_63698 * 0.35)))})}; invoke(t142069, NM(5), SITE(94839), t142070, uint32_t(1)); }); });
(void)({ const Value t142071 = lo_63692; ({ const Value t142072[] = {listed({px3_63696, Value((py2_63697 - (k_63698 * (truthy(({ const Value t142073 = cut3_63690; !truthy(t142073) ? t142073 : Value(Jmod(i_63694, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t142071, NM(5), SITE(94840), t142072, uint32_t(1)); }); });
}
} }
return ({ Arr* t142074 = array(2); spread(t142074, up6_63691); spread(t142074, ({ const Value t142075 = lo_63692; invoke(t142075, NM(187), SITE(94841), nullptr, uint32_t(0)); })); Value{t142074}; });
}
// tw 70650
Value f10477(double a2_64036, double w_64037, double h4_64038, double u_64039, Value r_64028, Value P14_64030, Value st4_64031, Value K_64025, Value T4_64027) { Globals& G = *now_; 
Value l_64040 = listed({listed({Value((a2_64036 - w_64037)), Value(0.0)})}); double n3_64041 = 6.0;
{ double e_64043 = 0.0;
for (; (e_64043 <= n3_64041); (e_64043 = (e_64043 + 1.0))) {
{
double v_64044 = (e_64043 / n3_64041); double x_64045 = ((w_64037 * Jpow((1.0 - v_64044), 0.55)) * (1.0 - (0.06 * num(({ const Value t142972[] = {Value((u_64039 + e_64043))}; call(r_64028, undefined, t142972, uint32_t(1)); })))));
(void)({ const Value t142973 = l_64040; ({ const Value t142974[] = {listed({Value(((a2_64036 - x_64045) - 0.25)), Value(((h4_64038 * (0.3 + (0.7 * v_64044))) - 0.5))}), listed({Value((a2_64036 - x_64045)), Value((h4_64038 * (0.3 + (0.7 * v_64044))))})}; invoke(t142973, NM(5), SITE(95372), t142974, uint32_t(2)); }); });
}
} }
{ double e_64046 = n3_64041;
for (; (e_64046 >= 0.0); (e_64046 = (e_64046 - 1.0))) {
{
double v_64047 = (e_64046 / n3_64041); double x_64048 = ((w_64037 * Jpow((1.0 - v_64047), 0.55)) * (1.0 - (0.06 * num(({ const Value t142976[] = {Value(((u_64039 + 9.0) + e_64046))}; call(r_64028, undefined, t142976, uint32_t(1)); })))));
(void)({ const Value t142977 = l_64040; ({ const Value t142978[] = {listed({Value((a2_64036 + x_64048)), Value((h4_64038 * (0.3 + (0.7 * v_64047))))}), listed({Value(((a2_64036 + x_64048) + 0.25)), Value(((h4_64038 * (0.3 + (0.7 * v_64047))) - 0.5))})}; invoke(t142977, NM(5), SITE(95373), t142978, uint32_t(2)); }); });
}
} }
(void)({ const Value t142979 = l_64040; ({ const Value t142980[] = {listed({Value((a2_64036 + w_64037)), Value(0.0)})}; invoke(t142979, NM(5), SITE(95374), t142980, uint32_t(1)); }); });
(void)({ const Value t142981 = P14_64030; ({ const Value t142982[] = {l_64040, st4_64031}; invoke(t142981, NM(211), SITE(95375), t142982, uint32_t(2)); }); });
Value b_64042 = Value(array());
{ double e_64049 = 1.0;
for (; (e_64049 < 9.0); (e_64049 = (e_64049 + 1.0))) {
(void)({ const Value t142984 = b_64042; ({ const Value t142985[] = {listed({listed({Value((a2_64036 - ((w_64037 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_64049 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_64038 * e_64049) / 9.0))}), listed({Value((a2_64036 + ((w_64037 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_64049 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_64038 * e_64049) / 9.0))})})}; invoke(t142984, NM(5), SITE(95376), t142985, uint32_t(1)); }); });
} }
(void)({ const Value t142986 = P14_64030; ({ const Value t142987[] = {b_64042, ({ const Value t142988 = K_64025; ({ const Value t142989[] = {G.BLACK11_2070, Value(0.2)}; invoke(t142988, NM(198), SITE(95377), t142989, uint32_t(2)); }); }), Value(0.7)}; invoke(t142986, NM(213), SITE(95378), t142987, uint32_t(3)); }); });
if (((h4_64038 > 11.0) && less(get(T4_64027, NM(200), SITE(95379)), Value(1.6), 1))) {
{
(void)({ const Value t142990 = P14_64030; ({ const Value t142991[] = {listed({listed({Value((a2_64036 - 1.5)), Value((h4_64038 * 0.62))}), listed({Value((a2_64036 - 1.0)), Value((h4_64038 * 0.56)), Value((a2_64036 - 0.5)), Value((h4_64038 * 0.6))})}), null, ({ const Value t142992 = K_64025; ({ const Value t142993[] = {G.BLACK11_2070, Value(0.5)}; invoke(t142992, NM(198), SITE(95380), t142993, uint32_t(2)); }); })}; invoke(t142990, NM(461), SITE(95381), t142991, uint32_t(3)); }); });
(void)({ const Value t142994 = P14_64030; ({ const Value t142995[] = {listed({listed({Value((a2_64036 + 0.5)), Value((h4_64038 * 0.6))}), listed({Value((a2_64036 + 1.0)), Value((h4_64038 * 0.56)), Value((a2_64036 + 1.5)), Value((h4_64038 * 0.62))})}), null, ({ const Value t142996 = K_64025; ({ const Value t142997[] = {G.BLACK11_2070, Value(0.5)}; invoke(t142996, NM(198), SITE(95382), t142997, uint32_t(2)); }); })}; invoke(t142994, NM(461), SITE(95383), t142995, uint32_t(3)); }); });
(void)({ const Value t142998 = P14_64030; ({ const Value t142999[] = {listed({listed({Value((a2_64036 - 1.1)), Value((h4_64038 * 0.45))}), listed({Value(a2_64036), Value((h4_64038 * 0.41)), Value((a2_64036 + 1.1)), Value((h4_64038 * 0.45))})}), null, ({ const Value t143000 = K_64025; ({ const Value t143001[] = {G.BLACK11_2070, Value(0.5)}; invoke(t143000, NM(198), SITE(95384), t143001, uint32_t(2)); }); })}; invoke(t142998, NM(461), SITE(95385), t142999, uint32_t(3)); }); });
(void)({ const Value t143002 = P14_64030; ({ const Value t143003[] = {listed({listed({listed({Value((a2_64036 - 0.1)), Value((h4_64038 * 0.58))}), listed({Value((a2_64036 - 0.35)), Value((h4_64038 * 0.5))}), listed({Value((a2_64036 + 0.3)), Value((h4_64038 * 0.5))})})}), ({ const Value t143004 = K_64025; ({ const Value t143005[] = {G.BLACK11_2070, Value(0.4)}; invoke(t143004, NM(198), SITE(95386), t143005, uint32_t(2)); }); }), Value(0.8)}; invoke(t143002, NM(213), SITE(95387), t143003, uint32_t(3)); }); });
}
}
return undefined;
}
// PT 72046
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_64859 = c[0]; Value i_64860 = c[1]; Value T4_64861 = c[2]; 
(void)({ const double t145442 = 0.9; set(get(K_64859, NM(110), SITE(97071)), NM(144), Value(t145442), SITE(97072)); t145442; });
return ({ const Value t145443[] = {K_64859, get(T4_64861, NM(90), SITE(97073)), add(({ const Value t145444 = K_64859; ({ const Value t145445[] = {({ const Value t145446 = get(K_64859, NM(101), SITE(97074)); ({ const Value t145447[] = {get(i_64860, NM(64), SITE(97075))}; invoke(t145446, NM(344), SITE(97076), t145447, uint32_t(1)); }); }), get(i_64860, NM(88), SITE(97077))}; invoke(t145444, NM(269), SITE(97078), t145445, uint32_t(2)); }); }), Value(2.0)), get(T4_64861, NM(200), SITE(97079)), get(T4_64861, NM(204), SITE(97080))}; call(G.pen5_2078, undefined, t145443, uint32_t(5)); });
}
// ridge4 73833
Value w10690(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65777 = c[0]; Value k_65778 = c[1]; Value x_65779 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t148074[] = {sd_65777, k_65778, x_65779}; call(G.noise_30, undefined, t148074, uint32_t(3)); })))));
}
// berg 73875
Value w10700(const Call& c) { Globals& G = *now_; (void)c;     Value X_65843 = c[0]; Value z_65844 = c[1]; Value base9_65845 = c[2]; Value k_65846 = c[3]; Value sd_65847 = c[4]; 
Value n3_65848 = ({ const Value t148154[] = {sd_65847, k_65846, X_65843, z_65844}; call(G.roll_2193, undefined, t148154, uint32_t(4)); }); double off3_65849 = Jmax(0.0, (num(z_65844) - 45.0)); Value a2_65850 = ({ const Value t148155[] = {sd_65847, k_65846, Value((num(X_65843) / ((num(z_65844) * 0.3) + 420.0)))}; call(G.ridge4_2194, undefined, t148155, uint32_t(3)); }); Value low9_65851 = ({ Value t148157 = add(base9_65845, Value(((num(({ const Value t148156[] = {Value(off3_65849), Value(10.0), Value(260.0)}; call(G.ease_28, undefined, t148156, uint32_t(3)); })) * 9.0) * num(n3_65848)))); add(t148157, Value(((Jmin(off3_65849, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_65850)))), n3_65848))))); });
if (less(z_65844, Value(2600.0), 0)) {
return low9_65851;
}
Value cut3_65852 = ({ const Value t148158[] = {sd_65847, add(k_65846, Value(300.0)), Value((num(X_65843) / ((num(z_65844) * 0.07) + 260.0)))}; call(G.noise_30, undefined, t148158, uint32_t(3)); }); double top2_65853 = (less(z_65844, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_65851, ({ const Value t148159[] = {Value((150.0 * num(a2_65850))), Value((top2_65853 * ({ double t148164 = ({ double t148162 = (0.8 + (0.16 * num(({ const Value t148160[] = {cut3_65852, Value((-0.2)), Value(0.1)}; call(G.ease_28, undefined, t148160, uint32_t(3)); })))); (t148162 + (0.12 * num(({ const Value t148161[] = {cut3_65852, Value(0.24), Value(0.38)}; call(G.ease_28, undefined, t148161, uint32_t(3)); })))); }); (t148164 - (0.3 * num(({ const Value t148163[] = {Value((-num(cut3_65852))), Value(0.28), Value(0.5)}; call(G.ease_28, undefined, t148163, uint32_t(3)); })))); }))), ({ const Value t148165[] = {Value(std::log(num(z_65844))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_28, undefined, t148165, uint32_t(3)); })}; call(G.mix_26, undefined, t148159, uint32_t(3)); }));
}
// wins 74073
Value w10701(const Call& c) { Globals& G = *now_; (void)c;     Value K_65854 = c[0]; Value P14_65855 = c[1]; Value a2_65856 = c[2]; Value w_65857 = c[3]; Value y_65858 = c[4]; Value n3_65859 = c[5]; Value h4_65860 = c[6]; Value r_65861 = c[7]; Value k0_65862 = c[8]; Value sh3_65863 = c[9]; Value arch4_65864 = c[10]; 
{ double e_65865 = 0.0;
for (; less(Value(e_65865), n3_65859, 0); (e_65865 = (e_65865 + 1.0))) {
{
Value x_65866 = add(a2_65856, Value(((num(w_65857) * (e_65865 + 0.5)) / num(n3_65859)))); Value q2_65867 = ({ const Value t148167[] = {add(k0_65862, Value(e_65865))}; call(r_65861, undefined, t148167, uint32_t(1)); });
if (truthy(arch4_65864)) {
(void)({ const Value t148168 = P14_65855; ({ const Value t148169[] = {listed({listed({Value((num(x_65866) - 0.42)), y_65858}), listed({Value((num(x_65866) - 0.42)), add(y_65858, Value((num(h4_65860) * 0.6)))}), listed({Value((num(x_65866) - 0.5)), add(y_65858, Value((num(h4_65860) * 0.95))), x_65866, add(y_65858, h4_65860)}), listed({add(x_65866, Value(0.5)), add(y_65858, Value((num(h4_65860) * 0.95))), add(x_65866, Value(0.42)), add(y_65858, Value((num(h4_65860) * 0.6)))}), listed({add(x_65866, Value(0.42)), y_65858})}), (less(q2_65867, Value(0.7), 0) ? ({ const Value t148170[] = {K_65854, q2_65867}; call(G.pane3_2077, undefined, t148170, uint32_t(2)); }) : sh3_65863)}; invoke(t148168, NM(461), SITE(98657), t148169, uint32_t(2)); }); });
} else {
(void)({ const Value t148171 = P14_65855; ({ const Value t148172[] = {Value((num(x_65866) - 0.42)), y_65858, Value(0.84), h4_65860, (less(q2_65867, Value(0.7), 0) ? ({ const Value t148173[] = {K_65854, q2_65867}; call(G.pane3_2077, undefined, t148173, uint32_t(2)); }) : sh3_65863)}; invoke(t148171, NM(212), SITE(98658), t148172, uint32_t(5)); }); });
}
if (truthy(({ const Value t148175 = ({ const bool t148174 = less(get(P14_65855, NM(200), SITE(98659)), Value(4.0), 1); !t148174 ? Value(t148174) : sh3_65863; }); !truthy(t148175) ? t148175 : Value(!truthy(arch4_65864)); }))) {
{
(void)({ const Value t148176 = P14_65855; ({ const Value t148177[] = {Value((num(x_65866) - 0.84)), y_65858, Value(0.4), h4_65860, sh3_65863}; invoke(t148176, NM(212), SITE(98660), t148177, uint32_t(5)); }); });
(void)({ const Value t148178 = P14_65855; ({ const Value t148179[] = {add(x_65866, Value(0.44)), y_65858, Value(0.4), h4_65860, sh3_65863}; invoke(t148178, NM(212), SITE(98661), t148179, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 74448
Value w10721(const Call& c) { (void)c;     Value __66000 = c[0]; Value e_66001 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_66001) * 2.0)))}), listed({Value(((-134.0) + (num(e_66001) * 13.0))), Value(15.0)})});
}
// capeGreen 75284
Value w10824(const Call& c) { Globals& G = *now_; (void)c;     Value d_66690 = c[0]; 
return Value(({ Value t150494 = ({ const Value t150492[] = {d_66690, Value(110.0), Value(165.0)}; call(G.ease_28, undefined, t150492, uint32_t(3)); }); (num(t150494) * (1.0 - num(({ const Value t150493[] = {d_66690, Value(285.0), Value(330.0)}; call(G.ease_28, undefined, t150493, uint32_t(3)); })))); }));
}
// species 76134
Value w10858(const Call& c) { (void)c;     Value r_66730 = c[0]; Value d_66731 = c[1]; 
return (less(d_66731, Value(5.0), 0) ? (less(r_66730, Value(0.66), 0) ? listed({TX(7622), Value(7.0), Value(14.0)}) : (less(r_66730, Value(0.82), 0) ? listed({TX(7510), Value(3.0), Value(6.0)}) : listed({TX(79), Value(1.0), Value(2.4)}))) : (less(r_66730, Value(0.3), 0) ? listed({TX(1792), Value(0.6), Value(1.4)}) : (less(r_66730, Value(0.5), 0) ? listed({TX(7622), Value(6.0), Value(12.0)}) : (less(r_66730, Value(0.8), 0) ? listed({TX(97), Value(0.5), Value(2.0)}) : listed({TX(7510), Value(3.0), Value(5.0)})))));
}
// dry 76255
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value d_66735 = c[0]; 
return Value(((0.2 * num(({ const Value t150518[] = {d_66735}; call(G.rainNorth_2241, undefined, t150518, uint32_t(1)); }))) - 0.4));
}
// doyOf2 80307
Value w11189(const Call& c) { (void)c;     Value K_68458 = c[0]; 
return Value(Jmod(num(({ Value t155397 = get(get(K_68458, NM(101), SITE(103012)), NM(327), SITE(103013)); add(t155397, Value((num(get(get(K_68458, NM(103), SITE(103014)), NM(104), SITE(103015))) / 24.0))); })), 365.0));
}
// function 81194
Value w11240(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68773 = c.fn->held_()[0]; const Value P14_68776 = c.fn->held_()[1];  Value l_68784 = c[0]; Value e_68785 = c[1]; 
return ({ const Value t156221[] = {K_68773, P14_68776, l_68784, Value(0.0), Value((17.6 - (num(e_68785) * 1.9))), Value(1.6), get(G.NEON3_2073, NM(786), SITE(103446))}; call(G.neonText2_2081, undefined, t156221, uint32_t(7)); });
}
// wallart 81204
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K_68789 = c[0]; Value i_68790 = c[1]; Value T4_68791 = c[2]; 
Value P14_68792 = ({ const Value t156222[] = {K_68789, i_68790, T4_68791}; call(G.PT3_2380, undefined, t156222, uint32_t(3)); }); Value mat5_68793 = ({ const Value t156223[] = {K_68789}; call(G.near6_2075, undefined, t156223, uint32_t(1)); }); double k_68794 = Jmod(num(get(i_68790, NM(86), SITE(103447))), 3.0); Value bg_68795 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_68794);
(void)({ const Value t156224 = P14_68792; ({ const Value t156225[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t156226[] = {bg_68795}; call(mat5_68793, undefined, t156226, uint32_t(1)); })}; invoke(t156224, NM(212), SITE(103448), t156225, uint32_t(5)); }); });
(void)({ const Value t156227 = P14_68792; ({ const Value t156228[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t156229[] = {G.CREAM3_2378}; call(mat5_68793, undefined, t156229, uint32_t(1)); })}; invoke(t156227, NM(212), SITE(103449), t156228, uint32_t(5)); }); });

(void)({ const Value t156230 = P14_68792; ({ Arr* t156231 = array(2); t156231->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t156231, f11243(({ const Value t156232 = K_68789; ({ const Value t156233[] = {bg_68795, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t156232, NM(199), SITE(103450), t156233, uint32_t(3)); }); }), false, mat5_68793)); const Value t156231r = invoke(t156230, NM(211), SITE(103451), t156231->a, uint32_t(t156231->n)); keep(t156231); t156231r; }); });
(void)({ const Value t156234 = P14_68792; ({ Arr* t156235 = array(4); t156235->push(Value(12.0)); t156235->push(Value(4.6)); t156235->push(Value(1.7)); spread(t156235, f11243(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_68793)); const Value t156235r = invoke(t156234, NM(215), SITE(103452), t156235->a, uint32_t(t156235->n)); keep(t156235); t156235r; }); });
for (Walk t156236(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t156236.next();) { const Value t156237 = listOf(t156236.now()); Value x_68799 = element(t156237, 0.0); Value h4_68800 = element(t156237, 1.0);
(void)({ double t156239 = double(i32(num(add(get(i_68790, NM(86), SITE(103453)), x_68799))) & i32(1023.0)); f2823(K_68789, P14_68792, x_68799, h4_68800, Value(t156239), ({ const Value t156238[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_68793, undefined, t156238, uint32_t(1)); }), undefined); });
}
(void)({ const Value t156240 = P14_68792; ({ Arr* t156241 = array(4); t156241->push(Value((-4.4))); t156241->push(Value(5.2)); t156241->push(Value(1.0)); spread(t156241, f11243(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_68793)); const Value t156241r = invoke(t156240, NM(215), SITE(103454), t156241->a, uint32_t(t156241->n)); keep(t156241); t156241r; }); });
(void)({ const Value t156242 = P14_68792; ({ Arr* t156243 = array(2); t156243->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t156243, f11243(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_68793)); const Value t156243r = invoke(t156242, NM(211), SITE(103455), t156243->a, uint32_t(t156243->n)); keep(t156243); t156243r; }); });
(void)({ const Value t156244 = P14_68792; ({ Arr* t156245 = array(2); t156245->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t156245, f11243(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_68793)); const Value t156245r = invoke(t156244, NM(211), SITE(103456), t156245->a, uint32_t(t156245->n)); keep(t156245); t156245r; }); });
(void)({ const Value t156246 = P14_68792; ({ Arr* t156247 = array(2); t156247->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t156247, f11243(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_68793)); const Value t156247r = invoke(t156246, NM(211), SITE(103457), t156247->a, uint32_t(t156247->n)); keep(t156247); t156247r; }); });
(void)({ const Value t156248 = P14_68792; ({ const Value t156249[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t156250[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_68793, undefined, t156250, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_68792, NM(200), SITE(103458))))))}; invoke(t156248, NM(213), SITE(103459), t156249, uint32_t(3)); }); });
{ double e_68801 = 0.0;
for (; (e_68801 < 3.0); (e_68801 = (e_68801 + 1.0))) {
{
double x_68802 = (5.0 + (e_68801 * 2.3)); double y_68803 = (1.2 + (double(i32(e_68801) & i32(1.0)) * 0.8));
(void)({ const Value t156252 = P14_68792; ({ Arr* t156253 = array(2); t156253->push(listed({listed({Value((x_68802 - 1.0)), Value(y_68803)}), listed({Value(x_68802), Value((y_68803 + 0.9)), Value((x_68802 + 1.0)), Value(y_68803)}), listed({Value(x_68802), Value((y_68803 - 0.7)), Value((x_68802 - 1.0)), Value(y_68803)})})); spread(t156253, f11243(({ Value t156254 = G.LOUD_2413; element(t156254, Jmod((e_68801 + k_68794), 8.0)); }), false, mat5_68793)); const Value t156253r = invoke(t156252, NM(461), SITE(103460), t156253->a, uint32_t(t156253->n)); keep(t156253); t156253r; }); });
(void)({ const Value t156255 = P14_68792; ({ Arr* t156256 = array(2); t156256->push(listed({listed({Value((x_68802 - 0.9)), Value(y_68803)}), listed({Value((x_68802 - 1.6)), Value((y_68803 + 0.5))}), listed({Value((x_68802 - 1.6)), Value((y_68803 - 0.4))})})); spread(t156256, f11243(({ Value t156257 = G.LOUD_2413; element(t156257, Jmod((e_68801 + k_68794), 8.0)); }), false, mat5_68793)); const Value t156256r = invoke(t156255, NM(211), SITE(103461), t156256->a, uint32_t(t156256->n)); keep(t156256); t156256r; }); });
}
} }
if (truthy(({ const Value t156258[] = {K_68789}; call(G.day13_2384, undefined, t156258, uint32_t(1)); }))) {
{
(void)({ const Value t156259 = P14_68792; ({ const Value t156260[] = {({ Arr* t156261 = array(3); t156261->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t156261->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t156261, ({ const Value t156262 = global(NM(136), SITE(103462)); ({ const Value t156263[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11244, "", 2, {}, 2))}; invoke(t156262, NM(80), SITE(103463), t156263, uint32_t(2)); }); })); Value{t156261}; }), ({ const Value t156264[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_68793, undefined, t156264, uint32_t(1)); }), Value(1.2)}; invoke(t156259, NM(213), SITE(103464), t156260, uint32_t(3)); }); });
(void)({ const Value t156265[] = {K_68789, P14_68792, Value(18.8), Value(3.2), ({ const Value t156266[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_68793, undefined, t156266, uint32_t(1)); }), ({ const Value t156267[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_68793, undefined, t156267, uint32_t(1)); }), Value(0.0)}; call(G.body_2389, undefined, t156265, uint32_t(7)); });
}
}
(void)({ const Value t156268 = P14_68792; ({ const Value t156269[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t156270[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_68793, undefined, t156270, uint32_t(1)); }), Value(false)}; invoke(t156268, NM(212), SITE(103465), t156269, uint32_t(6)); }); });
return undefined;
}
// function 81621
Value w11276(const Call& c) { (void)c;   const double H6_69073 = num(c.fn->held_()[0]);  Value __69078 = c[0]; Value e_69079 = c[1]; 
return listed({listed({f11274((num(e_69079) * 5.0), H6_69073), Value((num(e_69079) * 5.0))}), listed({Value((-num(f11274(((num(e_69079) * 5.0) + 5.0), H6_69073)))), Value(((num(e_69079) * 5.0) + 5.0))})});
}
// row3 83738
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value x_69920 = c[0]; Value n3_69921 = c[1]; Value t159496 = c[2]; if (t159496.undef()) t159496 = Value(G.ROOM9_2475); Value d_69922 = t159496; 
return ({ const Value t159497 = global(NM(136), SITE(105255)); ({ const Value t159498[] = {made(SHAPE(10), {add(n3_69921, Value(1.0))}), Value(function(w11468, "", 2, {x_69920, d_69922}, 2))}; invoke(t159497, NM(80), SITE(105256), t159498, uint32_t(2)); }); });
}
// stack 84432
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70245 = c[0]; Value w_70246 = c[1]; Value h4_70247 = c[2]; Value sd_70248 = c[3]; 
double n3_70249 = Jmax(2.0, Jround((num(h4_70247) / 10.0))); double hh_70250 = (num(h4_70247) / n3_70249);
{ Box* i_70251 = box(Value(0.0));
for (bool t160043 = false;; t160043 = true) { if (t160043) { i_70251 = box(i_70251->v); (i_70251->v = Value((num(i_70251->v) + 1.0)));
 } if (!less(i_70251->v, Value(n3_70249), 0)) break;
{
double W8_70253 = (num(w_70246) * (0.66 + (0.3 * num(f11543(1.0, sd_70248, i_70251))))); double x_70254 = ({ double t160044 = (num(w_70246) - W8_70253); (t160044 * (num(f11543(2.0, sd_70248, i_70251)) - 0.5)); }); Value q2_70255 = ({ Value t160045 = listed({element(G.STONE3_2526, 0.0), element(G.STONE3_2526, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2526, 4.0)}); element(t160045, double(i32((num(f11543(3.0, sd_70248, i_70251)) * 5.0)) | i32(0.0))); });
(void)({ const Value t160046 = B12_70245; ({ const Value t160047[] = {Value((x_70254 - (W8_70253 / 2.0))), Value((num(i_70251->v) * hh_70250)), Value(W8_70253), Value((hh_70250 - 0.7)), q2_70255}; invoke(t160046, NM(212), SITE(105603), t160047, uint32_t(5)); }); });
(void)({ const Value t160048 = B12_70245; ({ const Value t160049[] = {Value(((x_70254 - (W8_70253 / 2.0)) + 0.7)), Value(((x_70254 + (W8_70253 / 2.0)) - 0.7)), Value(((num(i_70251->v) * hh_70250) + 0.8)), Value(((num(add(i_70251->v, Value(1.0))) * hh_70250) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_70248, i_70251->v), Value(0.66)}; invoke(t160048, NM(1585), SITE(105604), t160049, uint32_t(10)); }); });
if (less(f11543(4.0, sd_70248, i_70251), Value(0.7), 0)) {
(void)({ const Value t160050 = B12_70245; ({ const Value t160051[] = {Value((x_70254 - (W8_70253 / 2.0))), Value(((num(add(i_70251->v, Value(1.0))) * hh_70250) - 0.8)), Value((W8_70253 * (0.4 + (0.6 * num(f11543(5.0, sd_70248, i_70251)))))), Value(1.5), add(sd_70248, i_70251->v)}; invoke(t160050, NM(25), SITE(105605), t160051, uint32_t(5)); }); });
}
if (less(f11543(6.0, sd_70248, i_70251), Value(0.3), 0)) {
(void)({ const Value t160052 = B12_70245; ({ const Value t160053[] = {Value((x_70254 + (W8_70253 * 0.2))), Value(((num(i_70251->v) * hh_70250) + 1.0)), Value((W8_70253 * 0.2)), Value((hh_70250 - 3.0)), ({ const Value t160054 = B12_70245; ({ const Value t160055[] = {G.ROSE_2521, Value(0.5), Value(0.3)}; invoke(t160054, NM(81), SITE(105606), t160055, uint32_t(3)); }); }), Value(0.0)}; invoke(t160052, NM(212), SITE(105607), t160053, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t160056[] = {B12_70245, Value((num(w_70246) * 0.5)), h4_70247, sd_70248}; call(G.roofing_2535, undefined, t160056, uint32_t(4)); });
return undefined;
}
// function 84646
Value w11571(const Call& c) { (void)c;     Value p_70427 = c[0]; 
return element(p_70427, 1.0);
}
// sport 84855
Value w11589(const Call& c) { (void)c;     Value r_70556 = c[0]; 
return Value((8.0 + (2.4 * num(r_70556))));
}
// line 84888
Value w11593(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70571 = c[0]; Value w_70572 = c[1]; 
for (Walk t160710(listed({Value((-1.0)), Value(1.0)})); t160710.next();) { Value s2_70573 = t160710.now();
{
(void)({ const Value t160711 = B12_70571; ({ const Value t160712[] = {listed({listed({Value(((num(s2_70573) * num(w_70572)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_70573) * num(w_70572)) / 2.0)), Value(2.1)})}), G.POST_2559, Value(0.1)}; invoke(t160711, NM(204), SITE(105864), t160712, uint32_t(3)); }); });
(void)({ const Value t160713 = B12_70571; ({ const Value t160714[] = {listed({listed({Value((((num(s2_70573) * num(w_70572)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_70573) * num(w_70572)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2559, Value(0.08)}; invoke(t160713, NM(204), SITE(105865), t160714, uint32_t(3)); }); });
}
}
(void)({ const Value t160715 = B12_70571; ({ const Value t160716[] = {listed({listed({Value(((-num(w_70572)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_70572) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t160715, NM(204), SITE(105866), t160716, uint32_t(3)); }); });
return undefined;
}
// function 85452
Value w11658(const Call& c) { (void)c;   const Value s2_70814 = c.fn->held_()[0];  Value i_70815 = c[0]; 
return ({ const Value t161360[] = {({ const Value t161361 = s2_70814; ({ const Value t161362[] = {i_70815, add(i_70815, Value(2.0))}; invoke(t161361, NM(197), SITE(106279), t161362, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(106278)), undefined, t161360, uint32_t(2)); });
}
// mat5 89062
Value f11838(Value q2_71613, Value K_71607, Value T4_71610) { 
return ({ const Value t163443 = K_71607; ({ const Value t163444[] = {({ const Value t163445 = T4_71610; ({ const Value t163446[] = {q2_71613}; invoke(t163445, NM(614), SITE(107497), t163446, uint32_t(1)); }); })}; invoke(t163443, NM(198), SITE(107498), t163444, uint32_t(1)); }); });
}
Value w11838(const Call& c) { (void)c; const Value K_71607 = c.fn->held_()[0]; const Value T4_71610 = c.fn->held_()[1]; return Value(f11838(c[0], K_71607, T4_71610)); }
// behind5 89449
Value w11866(const Call& c) { (void)c;     Value K_71710 = c[0]; 
(void)f3120(K_71710);
(void)f3174(K_71710);
return undefined;
}
// bigdome 89840
Value w11894(const Call& c) { Globals& G = *now_; (void)c;     Value K_71891 = c[0]; Value i_71892 = c[1]; Value T4_71893 = c[2]; 
Value P14_71894 = ({ const Value t164106[] = {K_71891, i_71892, T4_71893}; call(G.begin2_2736, undefined, t164106, uint32_t(3)); }); Value mat5_71895 = ({ const Value t164107[] = {K_71891, T4_71893}; call(G.matOf_2753, undefined, t164107, uint32_t(2)); }); const Value t164108 = K_71891; needObject(t164108); Value c2_71896 = get(t164108, NM(110), SITE(107894)); Value L2_71897 = get(t164108, NM(154), SITE(107895)); double R3_71898 = 52.0; Value r_71899 = get(T4_71893, NM(108), SITE(107896));
(void)f3256(K_71891, P14_71894, Value(0.0), Value(R3_71898), made(SHAPE(1794), {mat5_71895, get(i_71892, NM(86), SITE(107897)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_71900 = 0.0;
for (; (e_71900 < 7.0); (e_71900 = (e_71900 + 1.0))) {
{
double x_71901 = ({ double t164111 = ((e_71900 - 3.0) * 12.0); (t164111 + (4.0 * (num(({ const Value t164110[] = {Value(e_71900)}; call(r_71899, undefined, t164110, uint32_t(1)); })) - 0.5))); }); double h4_71902 = (12.0 + ({ double t164113 = (20.0 * num(({ const Value t164112[] = {Value((e_71900 + 9.0))}; call(r_71899, undefined, t164112, uint32_t(1)); }))); (t164113 * (1.0 - (std::fabs((e_71900 - 3.0)) / 4.4))); })); double w_71903 = (3.4 + (2.0 * num(({ const Value t164114[] = {Value((e_71900 + 20.0))}; call(r_71899, undefined, t164114, uint32_t(1)); }))));
(void)({ const Value t164115 = P14_71894; ({ const Value t164116[] = {Value((x_71901 - w_71903)), Value(1.0), Value((2.0 * w_71903)), Value(h4_71902), ({ const Value t164117[] = {({ Value t164118 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t164118, Jmod(e_71900, 3.0)); })}; call(mat5_71895, undefined, t164117, uint32_t(1)); })}; invoke(t164115, NM(212), SITE(107898), t164116, uint32_t(5)); }); });
if (less(get(P14_71894, NM(200), SITE(107899)), Value(0.7), 1)) {
{ double y_71904 = 3.0;
for (; (y_71904 < (h4_71902 - 1.0)); (void)(y_71904 = (y_71904 + 3.4))) {
{ double q2_71905 = (-1.0);
for (; (q2_71905 <= 1.0); (q2_71905 = (q2_71905 + 1.0))) {
{
(void)({ const Value t164124 = ({ const Value t164121[] = {K_71891, ({ const Value t164122[] = {({ Value t164123 = get(i_71892, NM(86), SITE(107900)); add(t164123, Value(e_71900)); }), Value(double(i32(y_71904) | i32(0.0))), Value((q2_71905 + 2.0))}; call(G.hash_29, undefined, t164122, uint32_t(3)); })}; call(G.pane3_2077, undefined, t164121, uint32_t(2)); }); set(c2_71896, NM(49), t164124, SITE(107901)); t164124; });
(void)({ const Value t164125 = c2_71896; ({ const Value t164126[] = {({ const Value t164127 = P14_71894; ({ const Value t164128[] = {Value(((x_71901 + ((q2_71905 * w_71903) * 0.6)) - 0.7))}; invoke(t164127, NM(90), SITE(107902), t164128, uint32_t(1)); }); }), ({ const Value t164129 = P14_71894; ({ const Value t164130[] = {Value((y_71904 + 1.8))}; invoke(t164129, NM(207), SITE(107903), t164130, uint32_t(1)); }); }), Value((1.4 * num(get(P14_71894, NM(200), SITE(107904))))), Value((1.7 * num(get(P14_71894, NM(200), SITE(107905)))))}; invoke(t164125, NM(243), SITE(107906), t164126, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t164131(listed({Value(((-R3_71898) - 15.0)), Value((R3_71898 + 15.0))})); t164131.next();) { Value x_71906 = t164131.now();
(void)f3256(K_71891, P14_71894, x_71906, Value(13.0), made(SHAPE(1795), {mat5_71895, add(get(i_71892, NM(86), SITE(107907)), x_71906), Value(0.66)}));
}
return undefined;
}
// season3 90868
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_72521 = c[0]; Value d_72522 = c[1]; 
double k_72523 = Jround((num(d_72522) * 2.0));
if ((!equal(get(G.season3_2841, NM(117), SITE(108525)), Value(k_72523)) || !equal(get(G.season3_2841, NM(168), SITE(108526)), leaf4_72521))) {
{
(void)({ const double t165313 = k_72523; set(G.season3_2841, NM(117), Value(t165313), SITE(108527)); t165313; });
(void)({ const Value t165314 = leaf4_72521; set(G.season3_2841, NM(168), t165314, SITE(108528)); t165314; });
Value l2_72525 = ({ Value t165317 = G.season3_2841; ({ const Value t165316 = ({ Obj* t165315 = object(1); copyInto(t165315, leaf4_72521); Value{t165315}; }); set(t165317, NM(150), t165316, SITE(108529)); t165316; }); }); Value spring2_72527 = ({ const Value t165318[] = {d_72522, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_2793, undefined, t165318, uint32_t(5)); });
for (Walk t165319(listed({TX(2277), TX(2244), TX(2230), TX(2340), TX(8064), TX(2297)})); t165319.next();) { Value n3_72531 = t165319.now();
(void)({ Value t165320 = listed({Value(152.0), Value(173.0), Value(108.0)}); f12015(n3_72531, t165320, Value((0.5 * num(spring2_72527))), l2_72525); });
}
(void)({ Value t165322 = listed({Value(155.0), Value(159.0), Value(98.0)}); f12015(TX(8065), t165322, Value((0.4 * num(({ const Value t165321[] = {d_72522, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_2793, undefined, t165321, uint32_t(5)); })))), l2_72525); });
(void)({ Value t165324 = listed({Value(150.0), Value(159.0), Value(98.0)}); f12015(TX(2245), t165324, Value((0.45 * num(({ const Value t165323[] = {d_72522, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_2793, undefined, t165323, uint32_t(5)); })))), l2_72525); });
(void)({ Value t165326 = listed({Value(186.0), Value(96.0), Value(60.0)}); f12015(TX(2297), t165326, Value((0.8 * num(({ const Value t165325[] = {d_72522, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_2793, undefined, t165325, uint32_t(5)); })))), l2_72525); });
(void)({ Value t165329 = listed({Value(238.0), Value(206.0), Value(212.0)}); f12015(TX(2297), t165329, ({ const Value t165327 = G.WHEN_2794; ({ const Value t165328[] = {d_72522}; invoke(t165327, NM(2882), SITE(108530), t165328, uint32_t(1)); }); }), l2_72525); });
(void)({ Value t165332 = listed({Value(204.0), Value(62.0), Value(38.0)}); f12015(TX(2277), t165332, Value((0.94 * num(({ const Value t165330 = G.WHEN_2794; ({ const Value t165331[] = {d_72522}; invoke(t165330, NM(2883), SITE(108531), t165331, uint32_t(1)); }); })))), l2_72525); });
(void)({ Value t165335 = listed({Value(186.0), Value(112.0), Value(56.0)}); f12015(TX(2244), t165335, ({ const Value t165333 = G.WHEN_2794; ({ const Value t165334[] = {d_72522}; invoke(t165333, NM(596), SITE(108532), t165334, uint32_t(1)); }); }), l2_72525); });
(void)({ Value t165338 = listed({Value(180.0), Value(122.0), Value(58.0)}); f12015(TX(8064), t165338, Value((0.9 * num(({ const Value t165336 = G.WHEN_2794; ({ const Value t165337[] = {d_72522}; invoke(t165336, NM(596), SITE(108533), t165337, uint32_t(1)); }); })))), l2_72525); });
(void)({ Value t165341 = listed({Value(230.0), Value(186.0), Value(52.0)}); f12015(TX(2230), t165341, ({ const Value t165339 = G.WHEN_2794; ({ const Value t165340[] = {d_72522}; invoke(t165339, NM(2884), SITE(108534), t165340, uint32_t(1)); }); }), l2_72525); });
(void)({ Value t165343 = listed({Value(196.0), Value(104.0), Value(50.0)}); f12015(TX(2340), t165343, Value((0.8 * num(({ const Value t165342[] = {d_72522, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_2793, undefined, t165342, uint32_t(5)); })))), l2_72525); });
(void)({ Value t165346 = listed({Value(212.0), Value(196.0), Value(154.0)}); f12015(TX(8066), t165346, ({ const Value t165344 = G.WHEN_2794; ({ const Value t165345[] = {d_72522}; invoke(t165344, NM(2885), SITE(108535), t165345, uint32_t(1)); }); }), l2_72525); });
(void)({ Value t165349 = listed({Value(176.0), Value(158.0), Value(112.0)}); f12015(TX(8066), t165349, ({ const Value t165347 = G.WHEN_2794; ({ const Value t165348[] = {d_72522}; invoke(t165347, NM(248), SITE(108536), t165348, uint32_t(1)); }); }), l2_72525); });
(void)({ Value t165351 = listed({Value(144.0), Value(168.0), Value(102.0)}); f12015(TX(82), t165351, Value((0.8 * num(({ const Value t165350[] = {d_72522, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_2793, undefined, t165350, uint32_t(5)); })))), l2_72525); });
(void)({ Value t165354 = listed({Value(206.0), Value(44.0), Value(40.0)}); f12015(TX(8067), t165354, ({ const Value t165352 = G.WHEN_2794; ({ const Value t165353[] = {d_72522}; invoke(t165352, NM(2886), SITE(108537), t165353, uint32_t(1)); }); }), l2_72525); });
(void)({ Value t165357 = listed({Value(112.0), Value(128.0), Value(190.0)}); f12015(TX(8068), t165357, Value((0.8 * num(({ const Value t165355 = G.WHEN_2794; ({ const Value t165356[] = {d_72522}; invoke(t165355, NM(2887), SITE(108538), t165356, uint32_t(1)); }); })))), l2_72525); });
for (Keys t165358(G.HELD_2834); t165358.next();) { Value n3_72532 = t165358.now();
{
bool off3_72533 = (equal(n3_72532, TX(2297)) ? (less(d_72522, Value(80.0), 0) || less(d_72522, Value(344.0), 1)) : (equal(n3_72532, TX(2277)) ? (less(d_72522, Value(90.0), 0) || less(d_72522, Value(353.0), 1)) : (equal(n3_72532, TX(2230)) ? (less(d_72522, Value(96.0), 0) || less(d_72522, Value(346.0), 1)) : (less(d_72522, Value(94.0), 0) || less(d_72522, Value(341.0), 1)))));
if (off3_72533) {
(void)({ const Value t165359 = G.BARE_2840; put(l2_72525, n3_72532, t165359); t165359; });
}
}
}
}
}
Value l_72524 = get(G.season3_2841, NM(150), SITE(108539));
if (truthy(G.POOL3_2835)) {
for (Keys t165360(G.HELD_2834); t165360.next();) { Value n3_72534 = t165360.now();
(void)({ Value t165364 = G.POOL3_2835; ({ const Value t165363 = ({ Value t165362 = element(G.HELD_2834, n3_72534); element(t165362, (({ Value t165361 = element(l_72524, n3_72534); equal(t165361, G.BARE_2840); }) ? 1.0 : 0.0)); }); put(t165364, n3_72534, t165363); t165363; }); });
}
}
return l_72524;
}
// steam 91317
Value w12026(const Call& c) { Globals& G = *now_; (void)c;     Value K_72587 = c[0]; Value P14_72588 = c[1]; Value a2_72589 = c[2]; Value b_72590 = c[3]; Value w_72591 = c[4]; Value h4_72592 = c[5]; Value t165477 = c[6]; if (t165477.undef()) t165477 = Value(1.0); Value k_72593 = t165477; Value t165478 = c[7]; if (t165478.undef()) t165478 = Value(0.0); Value seed2_72594 = t165478; Value t165479 = c[8]; if (t165479.undef()) t165479 = null; Value q2_72595 = t165479; 
const Value t165480 = K_72587; needObject(t165480); Value c2_72596 = get(t165480, NM(110), SITE(108605)); double n3_72597 = 8.0; Value wind_72598 = ({ const Value t165481[] = {Value((num(({ const Value t165486 = ({ const Value t165485 = ({ Value t165483; t165483 = ({ const Value t165484 = get(get(K_72587, NM(102), SITE(108606)), NM(245), SITE(108607)); if (t165484.none()) goto L165482; get(t165484, NM(879), SITE(108608)); }); L165482: t165483; }); !t165485.none() ? t165485 : get(get(K_72587, NM(102), SITE(108609)), NM(245), SITE(108610)); }); !t165486.none() ? t165486 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp_25, undefined, t165481, uint32_t(3)); }); Value col_72599 = ({ const Value t165489 = q2_72595; truthy(t165489) ? t165489 : ({ const Value t165487 = K_72587; ({ const Value t165488[] = {get(get(K_72587, NM(154), SITE(108611)), NM(246), SITE(108612)), G.WHITE23_2781, Value((0.25 + (0.5 * num(get(get(K_72587, NM(154), SITE(108613)), NM(231), SITE(108614))))))}; invoke(t165487, NM(199), SITE(108615), t165488, uint32_t(3)); }); }); });
if (((num(w_72591) * num(get(P14_72588, NM(200), SITE(108616)))) < 0.8)) {
return undefined;
}
{ double e_72600 = 0.0;
for (; (e_72600 < n3_72597); (e_72600 = (e_72600 + 1.0))) {
{
Value u_72601 = ({ Value t165491 = get(K_72587, NM(105), SITE(108617)); double t165492 = e_72600; f47(t165491, 0.09, t165492, Value(n3_72597), Value((num(seed2_72594) * 0.37))); }); double al_72602 = ({ double t165495 = ({ double t165493 = (0.34 * num(k_72593)); (t165493 * Jpow((1.0 - num(u_72601)), 1.4)); }); (t165495 * num(({ const Value t165494[] = {u_72601, Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t165494, uint32_t(3)); }))); });
if ((al_72602 < 0.01)) {
continue;
}
double r_72603 = ({ double t165496 = (num(w_72591) * (0.5 + (1.5 * num(u_72601)))); (t165496 * num(get(P14_72588, NM(200), SITE(108618)))); }); Value x_72604 = ({ const Value t165497 = P14_72588; ({ const Value t165498[] = {({ Value t165503 = ({ Value t165500 = add(a2_72589, Value((((num(({ const Value t165499[] = {seed2_72594, Value(e_72600)}; call(G.hash_29, undefined, t165499, uint32_t(2)); })) - 0.5) * num(w_72591)) * 0.5))); add(t165500, Value((((num(u_72601) * num(u_72601)) * num(h4_72592)) * num(wind_72598)))); }); add(t165503, Value(({ double t165502 = (0.3 * num(w_72591)); (t165502 * std::sin(({ double t165501 = (num(u_72601) * 5.0); (t165501 + e_72600); }))); }))); })}; invoke(t165497, NM(90), SITE(108619), t165498, uint32_t(1)); }); }); Value y_72605 = ({ const Value t165504 = P14_72588; ({ const Value t165505[] = {add(b_72590, Value((num(u_72601) * num(h4_72592))))}; invoke(t165504, NM(207), SITE(108620), t165505, uint32_t(1)); }); }); Value g_72606 = ({ const Value t165506 = c2_72596; ({ const Value t165507[] = {x_72604, y_72605, Value(0.0), x_72604, y_72605, Value(r_72603)}; invoke(t165506, NM(244), SITE(108621), t165507, uint32_t(6)); }); });
(void)({ const Value t165508 = g_72606; ({ const Value t165509[] = {Value(0.0), ({ const Value t165510 = K_72587; ({ const Value t165511[] = {col_72599, Value(al_72602)}; invoke(t165510, NM(198), SITE(108622), t165511, uint32_t(2)); }); })}; invoke(t165508, NM(234), SITE(108623), t165509, uint32_t(2)); }); });
(void)({ const Value t165512 = g_72606; ({ const Value t165513[] = {Value(0.5), ({ const Value t165514 = K_72587; ({ const Value t165515[] = {col_72599, Value((al_72602 * 0.55))}; invoke(t165514, NM(198), SITE(108624), t165515, uint32_t(2)); }); })}; invoke(t165512, NM(234), SITE(108625), t165513, uint32_t(2)); }); });
(void)({ const Value t165516 = g_72606; ({ const Value t165517[] = {Value(1.0), ({ const Value t165518 = K_72587; ({ const Value t165519[] = {col_72599, Value(0.0)}; invoke(t165518, NM(198), SITE(108626), t165519, uint32_t(2)); }); })}; invoke(t165516, NM(234), SITE(108627), t165517, uint32_t(2)); }); });
(void)({ const Value t165520 = g_72606; set(c2_72596, NM(49), t165520, SITE(108628)); t165520; });
(void)({ const Value t165521 = c2_72596; ({ const Value t165522[] = {Value((num(x_72604) - r_72603)), Value((num(y_72605) - r_72603)), Value((2.0 * r_72603)), Value((2.0 * r_72603))}; invoke(t165521, NM(243), SITE(108629), t165522, uint32_t(4)); }); });
}
} }
return undefined;
}
// storehouse 92812
Value w12089(const Call& c) { Globals& G = *now_; (void)c;     Value K_72903 = c[0]; Value P14_72904 = c[1]; Value a2_72905 = c[2]; Value w_72906 = c[3]; Value s2_72907 = c[4]; 
Value f3_72908 = ({ const Value t165898[] = {K_72903}; call(G.near6_2075, undefined, t165898, uint32_t(1)); });
(void)({ const Value t165899 = P14_72904; ({ const Value t165900[] = {a2_72905, Value(0.0), w_72906, Value(5.6), ({ const Value t165901[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_72908, undefined, t165901, uint32_t(1)); })}; invoke(t165899, NM(212), SITE(108802), t165900, uint32_t(5)); }); });
(void)({ const Value t165902 = P14_72904; ({ const Value t165903[] = {a2_72905, Value(0.0), w_72906, Value(1.9), ({ const Value t165904[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_72908, undefined, t165904, uint32_t(1)); })}; invoke(t165902, NM(212), SITE(108803), t165903, uint32_t(5)); }); });
if (less(get(P14_72904, NM(200), SITE(108804)), Value(4.0), 1)) {
{
Value l_72909 = Value(array());
{ double e_72910 = (-3.0);
for (; ({ double t165906 = e_72910; (t165906 < ((num(w_72906) / 0.8) + 1.0)); }); (e_72910 = (e_72910 + 1.0))) {
(void)({ const Value t165907 = l_72909; ({ const Value t165908[] = {listed({listed({({ const Value t165909[] = {add(a2_72905, Value((e_72910 * 0.8))), a2_72905, add(a2_72905, w_72906)}; call(G.clamp_25, undefined, t165909, uint32_t(3)); }), ({ const Value t165910[] = {Value((num(a2_72905) - num(add(a2_72905, Value((e_72910 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t165910, uint32_t(3)); })}), listed({({ const Value t165911[] = {add(add(a2_72905, Value((e_72910 * 0.8))), Value(1.9)), a2_72905, add(a2_72905, w_72906)}; call(G.clamp_25, undefined, t165911, uint32_t(3)); }), ({ const Value t165912[] = {Value(({ Value t165913 = add(a2_72905, w_72906); (num(t165913) - num(add(a2_72905, Value((e_72910 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t165912, uint32_t(3)); })})}), listed({listed({({ const Value t165914[] = {add(a2_72905, Value((e_72910 * 0.8))), a2_72905, add(a2_72905, w_72906)}; call(G.clamp_25, undefined, t165914, uint32_t(3)); }), ({ const Value t165915[] = {Value((1.9 - Jmax(0.0, ((-e_72910) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t165915, uint32_t(3)); })}), listed({({ const Value t165916[] = {add(add(a2_72905, Value((e_72910 * 0.8))), Value(1.9)), a2_72905, add(a2_72905, w_72906)}; call(G.clamp_25, undefined, t165916, uint32_t(3)); }), ({ const Value t165917[] = {Value((1.9 - ({ Value t165918 = add(a2_72905, w_72906); (num(t165918) - num(add(a2_72905, Value((e_72910 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t165917, uint32_t(3)); })})})}; invoke(t165907, NM(5), SITE(108805), t165908, uint32_t(2)); }); });
} }
(void)({ const Value t165919 = P14_72904; ({ const Value t165920[] = {l_72909, ({ const Value t165921[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_72908, undefined, t165921, uint32_t(1)); }), Value(1.0)}; invoke(t165919, NM(213), SITE(108806), t165920, uint32_t(3)); }); });
}
}
(void)({ const Value t165922 = P14_72904; ({ const Value t165923[] = {add(a2_72905, Value((num(w_72906) * 0.38))), Value(0.0), Value((num(w_72906) * 0.24)), Value(2.6), ({ const Value t165924[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_72908, undefined, t165924, uint32_t(1)); })}; invoke(t165922, NM(212), SITE(108807), t165923, uint32_t(5)); }); });
(void)({ const Value t165925 = P14_72904; ({ const Value t165926[] = {add(a2_72905, Value((num(w_72906) * 0.42))), Value(3.6), Value((num(w_72906) * 0.16)), Value(0.9), ({ const Value t165927[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_72908, undefined, t165927, uint32_t(1)); })}; invoke(t165925, NM(212), SITE(108808), t165926, uint32_t(5)); }); });
(void)({ const Value t165928 = P14_72904; ({ const Value t165929[] = {add(a2_72905, Value((num(w_72906) * 0.32))), Value(3.5), Value((num(w_72906) * 0.09)), Value(1.1), ({ const Value t165930[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_72908, undefined, t165930, uint32_t(1)); })}; invoke(t165928, NM(212), SITE(108809), t165929, uint32_t(5)); }); });
(void)({ const Value t165931 = P14_72904; ({ const Value t165932[] = {add(a2_72905, Value((num(w_72906) * 0.59))), Value(3.5), Value((num(w_72906) * 0.09)), Value(1.1), ({ const Value t165933[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_72908, undefined, t165933, uint32_t(1)); })}; invoke(t165931, NM(212), SITE(108810), t165932, uint32_t(5)); }); });
(void)({ const Value t165934[] = {K_72903, P14_72904, add(a2_72905, Value((num(w_72906) / 2.0))), w_72906, Value(5.5), Value(2.0), ({ const Value t165935[] = {({ Value t165937 = G.TILE5_2894; element(t165937, ({ const Value t165936[] = {s2_72907, Value(3.0)}; call(G.mod2_2855, undefined, t165936, uint32_t(2)); })); })}; call(f3_72908, undefined, t165935, uint32_t(1)); }), made(SHAPE(1809), {TX(146), Value(0.5)})}; call(G.roof2_2810, undefined, t165934, uint32_t(8)); });
return undefined;
}
// mast3 94715
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value K_73805 = c[0]; Value P14_73806 = c[1]; Value a2_73807 = c[2]; Value h4_73808 = c[3]; 
return ({ const Value t168378 = P14_73806; ({ const Value t168379[] = {listed({listed({listed({a2_73807, Value(0.0)}), listed({a2_73807, h4_73808})})}), ({ const Value t168381 = ({ const Value t168380[] = {K_73805}; call(G.near6_2075, undefined, t168380, uint32_t(1)); }); ({ const Value t168382[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t168381, undefined, t168382, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_73806, NM(200), SITE(110084))))))}; invoke(t168378, NM(213), SITE(110085), t168379, uint32_t(3)); }); });
}
// salarymen 95124
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value K_74102 = c[0]; Value q2_74103 = c[1]; Value T4_74104 = c[2]; 
bool eve6_74105 = less(({ const Value t169267[] = {K_74102}; call(G.hourOf_2790, undefined, t169267, uint32_t(1)); }), Value(18.0), 1); double n3_74106 = 3.0;
{ double j_74107 = 0.0;
for (; (j_74107 < n3_74106); (j_74107 = (j_74107 + 1.0))) {
{
double s2_74108 = ({ double t169269 = (num(get(q2_74103, NM(92), SITE(110594))) * 5.0); (t169269 + j_74107); }); double dir_74109 = (less(({ const Value t169270 = T4_74104; ({ const Value t169271[] = {Value(1.0)}; invoke(t169270, NM(108), SITE(110595), t169271, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t169276 = listOf(({ const Value t169272[] = {get(K_74102, NM(105), SITE(110596)), Value((eve6_74105 ? 1.0 : 1.5)), Value(50.0), Value(({ double t169275 = (num(({ const Value t169273 = T4_74104; ({ const Value t169274[] = {Value(2.0)}; invoke(t169273, NM(108), SITE(110597), t169274, uint32_t(1)); }); })) * 50.0); (t169275 + (j_74107 * (eve6_74105 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_2852, undefined, t169272, uint32_t(5)); })); Value u_74110 = element(t169276, 0.0); Value a2_74111 = element(t169276, 1.0); Value g_74112 = get(get(K_74102, NM(110), SITE(110598)), NM(163), SITE(110599));
if (less(a2_74111, Value(0.02), 0)) {
continue;
}
(void)({ Value t169278 = get(K_74102, NM(110), SITE(110600)); ({ const double t169277 = (num(g_74112) * num(a2_74111)); set(t169278, NM(163), Value(t169277), SITE(110601)); t169277; }); });
Value X_74113 = ({ Value t169279 = get(q2_74103, NM(64), SITE(110602)); add(t169279, Value((dir_74109 * num(u_74110)))); });
(void)({ const Value t169280 = K_74102; ({ const Value t169281[] = {X_74113, ({ Value t169282 = get(q2_74103, NM(88), SITE(110603)); add(t169282, Value((0.2 * j_74107))); }), ({ Obj* t169283 = object(5); copyInto(t169283, ({ const Value t169284 = K_74102; ({ const Value t169285[] = {Value(s2_74108)}; invoke(t169284, NM(330), SITE(110604), t169285, uint32_t(1)); }); })); t169283->put(NM(112), ({ Value t169286 = listed({TX(8169), TX(8170), TX(8171)}); element(t169286, j_74107); })); t169283->put(NM(113), ({ Value t169287 = listed({TX(8169), TX(8170), TX(8171)}); element(t169287, j_74107); })); t169283->put(NM(96), Value(dir_74109)); t169283->put(NM(93), ({ Value t169289 = ({ const Value t169288[] = {u_74110}; call(G.step3_2950, undefined, t169288, uint32_t(1)); }); add(t169289, Value(j_74107)); })); Value{t169283}; })}; invoke(t169280, NM(107), SITE(110605), t169281, uint32_t(3)); }); });
Value P14_74114 = ({ const Value t169290[] = {K_74102, ({ const Value t169291 = K_74102; ({ const Value t169292[] = {X_74113, get(q2_74103, NM(88), SITE(110606))}; invoke(t169291, NM(268), SITE(110607), t169292, uint32_t(2)); }); }), ({ const Value t169293 = K_74102; ({ const Value t169294[] = {({ const Value t169295 = get(K_74102, NM(101), SITE(110608)); ({ const Value t169296[] = {X_74113}; invoke(t169295, NM(344), SITE(110609), t169296, uint32_t(1)); }); }), get(q2_74103, NM(88), SITE(110610))}; invoke(t169293, NM(269), SITE(110611), t169294, uint32_t(2)); }); }), get(T4_74104, NM(200), SITE(110612)), null, Value(dir_74109)}; call(G.pen6_2792, undefined, t169290, uint32_t(6)); });
(void)({ const Value t169297 = P14_74114; ({ const Value t169298[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t169300 = ({ const Value t169299[] = {K_74102}; call(G.near6_2075, undefined, t169299, uint32_t(1)); }); ({ const Value t169301[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t169300, undefined, t169301, uint32_t(1)); }); }), Value(false)}; invoke(t169297, NM(212), SITE(110613), t169298, uint32_t(6)); }); });
(void)({ const Value t169302 = g_74112; set(get(K_74102, NM(110), SITE(110614)), NM(163), t169302, SITE(110615)); t169302; });
}
} }
return undefined;
}
// clip 97344
Value w12441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_74985 = c[0]; 
for (Walk t171392(({ Arr* t171393 = array(2); t171393->push(get(self, NM(70), SITE(111846))); spread(t171393, ({ const Value t171397 = ({ Value t171395; t171395 = ({ const Value t171396 = get(self, NM(2326), SITE(111847)); if (t171396.none()) goto L171394; invoke(t171396, NM(1277), SITE(111848), nullptr, uint32_t(0)); }); L171394: t171395; }); truthy(t171397) ? t171397 : Value(array()); })); Value{t171393}; })); t171392.next();) { Value c2_74986 = t171392.now();
if (truthy(on13_74985)) {
(void)({ const Value t171398 = Value(function(w12442, "", 0, {}, 2)); set(c2_74986, NM(262), t171398, SITE(111849)); t171398; });
} else {
(void)eraseName(c2_74986, NM(262));
}
}
return undefined;
}
// function 98007
Value w12476(const Call& c) { (void)c;   const Value c2_75115 = c.fn->held_()[0];  Value i_75123 = c[0]; 
return ({ const Value t171644 = get(c2_75115, NM(2917), SITE(112060)); ({ const Value t171645[] = {i_75123, Value(4.6)}; invoke(t171644, NM(1471), SITE(112061), t171645, uint32_t(2)); }); });
}
// metro 98151
Value w12499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_75273 = c[0]; const Value t171869 = c[1]; needObject(t171869); Value h4_75274 = get(t171869, NM(167), SITE(112244)); Value o_75275 = get(t171869, NM(94), SITE(112245)); Value T4_75276 = c[2]; Value E2_75277 = c[3]; Value s2_75278 = c[4]; Value time_75279 = c[5]; 
for (Walk t171870(listed({Value(0.0), Value(1.0)})); t171870.next();) { Value k_75280 = t171870.now();
{
Value t_75281 = ({ Value t171871 = get(l_75273, NM(75), SITE(112246)); f54(t171871, get(l_75273, NM(76), SITE(112247)), k_75280, time_75279); });
if (!truthy(t_75281)) {
continue;
}

(void)({ const Value t171872 = get(t_75281, NM(156), SITE(112248)); set(self, NM(542), t171872, SITE(112249)); t171872; });
{ double j_75291 = 0.0;
for (; ({ double t171874 = j_75291; less(Value(t171874), get(G.METRO_238, NM(155), SITE(112250)), 0); }); (j_75291 = (j_75291 + 1.0))) {
{
Value X_75292 = ({ Value t171877 = get(t_75281, NM(0), SITE(112251)); add(t171877, Value(({ double t171876 = ((less(get(t_75281, NM(96), SITE(112253)), Value(0.0), 1) ? ({ double t171875 = (num(get(G.METRO_238, NM(155), SITE(112252))) - 1.0); (t171875 - j_75291); }) : j_75291) + 0.5); (t171876 * num(get(G.METRO_238, NM(154), SITE(112254)))); }))); });
if ((less(X_75292, Value((num(s2_75278) - 60.0)), 0) || less(X_75292, add(s2_75278, Value(1900.0)), 1))) {
continue;
}
Value f3_75293 = f12500(add(X_75292, Value((num(get(t_75281, NM(96), SITE(112255))) * 9.85))), h4_75274, o_75275, l_75273, T4_75276, k_75280, E2_75277); Value b_75294 = f12500(Value((num(X_75292) - (num(get(t_75281, NM(96), SITE(112256))) * 9.85))), h4_75274, o_75275, l_75273, T4_75276, k_75280, E2_75277);
if (truthy(({ const Value t171878 = f3_75293; !truthy(t171878) ? t171878 : b_75294; }))) {
(void)({ const Value t171879 = self; ({ const Value t171880[] = {TX(8236), Value(j_75291), get(G.METRO_238, NM(155), SITE(112257)), f3_75293, b_75294, Value(function(w12501, "", 0, {}, 2)), Value((num(X_75292) - num(s2_75278))), Value(0.0)}; invoke(t171879, NM(2519), SITE(112258), t171880, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// side7 98173
Value f12508(Value u0_75336, Value u1_75337, double y02_75338, double y12_75339, double w2_75340, Value c3_75341, double k_75342, double e_75343, Value L2_75303, double near13_75311, Value m3_75308, Value U2_75306, Value V3_75307) { if (missing(k_75342)) k_75342 = 3.0; if (missing(e_75343)) e_75343 = 0.0; 
return ({ const Value t171969 = L2_75303; ({ const Value t171970[] = {f12505(u0_75336, Value(y02_75338), Value((near13_75311 * (w2_75340 + e_75343))), m3_75308, U2_75306, V3_75307), f12505(u1_75337, Value(y02_75338), Value((near13_75311 * (w2_75340 + e_75343))), m3_75308, U2_75306, V3_75307), f12505(u1_75337, Value(y12_75339), Value((near13_75311 * (w2_75340 + e_75343))), m3_75308, U2_75306, V3_75307), f12505(u0_75336, Value(y12_75339), Value((near13_75311 * (w2_75340 + e_75343))), m3_75308, U2_75306, V3_75307), c3_75341, Value(k_75342)}; invoke(t171969, NM(1605), SITE(112283), t171970, uint32_t(6)); }); });
}
// car 98952
Value w12547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75563 = c[0]; Value d_75564 = c[1]; Value c2_75565 = c[2]; Value t172164 = c[3]; if (t172164.undef()) t172164 = Value(0.0); Value kind3_75566 = t172164; 
(void)({ const Value t172165 = self; ({ const Value t172166[] = {X_75563, d_75564}; invoke(t172165, NM(6), SITE(112405), t172166, uint32_t(2)); }); });
Value D9_75567 = add(d_75564, Value(1.75)); double L2_75568 = 4.3; double y_75569 = 0.88; double h4_75570 = 1.42; double a2_75571 = (truthy(kind3_75566) ? 0.15 : 0.75); double b_75572 = (truthy(kind3_75566) ? 2.9 : 3.15);
(void)({ const Value t172167 = self; ({ const Value t172168[] = {X_75563, add(X_75563, Value(L2_75568)), d_75564, D9_75567, Value(0.3), Value(y_75569), c2_75565}; invoke(t172167, NM(212), SITE(112406), t172168, uint32_t(7)); }); });
(void)({ const Value t172169 = self; ({ const Value t172170[] = {listed({listed({add(X_75563, Value(a2_75571)), Value(y_75569), add(d_75564, Value(0.08))}), listed({add(X_75563, Value(b_75572)), Value(y_75569), add(d_75564, Value(0.08))}), listed({Value((num(add(X_75563, Value(b_75572))) - 0.75)), Value(h4_75570), add(d_75564, Value(0.2))}), listed({add(add(X_75563, Value(a2_75571)), Value(0.45)), Value(h4_75570), add(d_75564, Value(0.2))})}), get(G.C2_3128, NM(236), SITE(112407))}; invoke(t172169, NM(625), SITE(112408), t172170, uint32_t(2)); }); });
(void)({ const Value t172171 = self; ({ const Value t172172[] = {add(add(X_75563, Value(a2_75571)), Value(0.45)), Value((num(add(X_75563, Value(b_75572))) - 0.75)), add(d_75564, Value(0.2)), Value((num(D9_75567) - 0.2)), Value(h4_75570), Value(h4_75570), c2_75565}; invoke(t172171, NM(397), SITE(112409), t172172, uint32_t(7)); }); });
(void)({ const Value t172173 = self; ({ const Value t172174[] = {listed({listed({add(X_75563, Value(b_75572)), Value(y_75569), add(d_75564, Value(0.08))}), listed({add(X_75563, Value(b_75572)), Value(y_75569), Value((num(D9_75567) - 0.08))}), listed({Value((num(add(X_75563, Value(b_75572))) - 0.75)), Value(h4_75570), Value((num(D9_75567) - 0.2))}), listed({Value((num(add(X_75563, Value(b_75572))) - 0.75)), Value(h4_75570), add(d_75564, Value(0.2))})}), get(G.C2_3128, NM(236), SITE(112410))}; invoke(t172173, NM(625), SITE(112411), t172174, uint32_t(2)); }); });
(void)({ const Value t172175 = self; ({ const Value t172176[] = {listed({listed({add(X_75563, Value(a2_75571)), Value(y_75569), add(d_75564, Value(0.08))}), listed({add(X_75563, Value(a2_75571)), Value(y_75569), Value((num(D9_75567) - 0.08))}), listed({add(add(X_75563, Value(a2_75571)), Value(0.45)), Value(h4_75570), Value((num(D9_75567) - 0.2))}), listed({add(add(X_75563, Value(a2_75571)), Value(0.45)), Value(h4_75570), add(d_75564, Value(0.2))})}), get(G.C2_3128, NM(236), SITE(112412))}; invoke(t172175, NM(625), SITE(112413), t172176, uint32_t(2)); }); });
(void)({ const Value t172177 = self; ({ const Value t172178[] = {listed({add(X_75563, Value(0.85)), Value((num(add(X_75563, Value(L2_75568))) - 0.85))}), Value((num(d_75564) - 0.03)), Value(0.32)}; invoke(t172177, NM(1414), SITE(112414), t172178, uint32_t(3)); }); });
return undefined;
}
// steps 99100
Value w12565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75682 = c[0]; Value w_75683 = c[1]; Value d_75684 = c[2]; Value rows3_75685 = c[3]; Value t172417 = c[4]; if (t172417.undef()) t172417 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_75686 = t172417; 
(void)({ const Value t172418 = self; ({ const Value t172419[] = {add(X_75682, Value((num(w_75683) / 2.0))), d_75684}; invoke(t172418, NM(6), SITE(112541), t172419, uint32_t(2)); }); });
{ double r_75689 = 0.0;
for (; less(Value(r_75689), rows3_75685, 0); (r_75689 = (r_75689 + 1.0))) {
{
double y2_75690 = (0.55 + (r_75689 * 0.42)); Value e2_75691 = add(d_75684, Value((r_75689 * 0.8)));
(void)({ const Value t172421 = self; ({ const Value t172422[] = {X_75682, add(X_75682, w_75683), Value((y2_75690 - 0.09)), Value(y2_75690), e2_75691, c2_75686}; invoke(t172421, NM(317), SITE(112542), t172422, uint32_t(6)); }); });
(void)({ const Value t172423 = self; ({ const Value t172424[] = {X_75682, add(X_75682, w_75683), e2_75691, add(e2_75691, Value(0.34)), Value(y2_75690), Value(y2_75690), ({ const Value t172425[] = {c2_75686, Value(1.08)}; call(G.dim5_3127, undefined, t172425, uint32_t(2)); })}; invoke(t172423, NM(397), SITE(112543), t172424, uint32_t(7)); }); });
(void)({ const Value t172426 = self; ({ const Value t172427[] = {X_75682, add(X_75682, w_75683), Value((y2_75690 - 0.42)), Value((y2_75690 - 0.09)), add(e2_75691, Value(0.3)), ({ const Value t172428[] = {get(G.C2_3128, NM(189), SITE(112544)), Value(1.15)}; call(G.dim5_3127, undefined, t172428, uint32_t(2)); })}; invoke(t172426, NM(317), SITE(112545), t172427, uint32_t(6)); }); });
(void)({ const Value t172429 = self; ({ const Value t172430[] = {add(X_75682, Value(0.2)), Value((num(add(X_75682, w_75683)) - 0.2)), add(e2_75691, Value(0.16)), Value(y2_75690)}; invoke(t172429, NM(2924), SITE(112546), t172430, uint32_t(4)); }); });
}
} }
double y_75687 = (0.55 + ((num(rows3_75685) - 1.0) * 0.42)); Value e_75688 = add(d_75684, Value((num(rows3_75685) * 0.8)));
{ double i_75692 = 0.0;
for (; (i_75692 <= 3.0); (i_75692 = (i_75692 + 1.0))) {
{
Value q2_75693 = add(X_75682, Value(((num(w_75683) * i_75692) / 3.0)));
(void)({ const Value t172432 = self; ({ const Value t172433[] = {Value((num(q2_75693) - 0.03)), Value(0.0), d_75684, add(q2_75693, Value(0.03)), Value(y_75687), e_75688, Value(0.05), get(G.C2_3128, NM(1667), SITE(112547))}; invoke(t172432, NM(550), SITE(112548), t172433, uint32_t(8)); }); });
(void)({ const Value t172434 = self; ({ const Value t172435[] = {q2_75693, e_75688, Value(0.0), Value((y_75687 + 1.0)), Value(0.06), get(G.C2_3128, NM(1667), SITE(112549))}; invoke(t172434, NM(440), SITE(112550), t172435, uint32_t(6)); }); });
}
} }
(void)({ const Value t172436 = self; ({ const Value t172437[] = {X_75682, add(X_75682, w_75683), Value((y_75687 + 0.95)), Value((y_75687 + 1.0)), e_75688, get(G.C2_3128, NM(1667), SITE(112551))}; invoke(t172436, NM(317), SITE(112552), t172437, uint32_t(6)); }); });
(void)({ const Value t172438 = self; ({ const Value t172439[] = {X_75682, add(X_75682, w_75683), Value((y_75687 + 0.5)), Value((y_75687 + 0.54)), e_75688, get(G.C2_3128, NM(1667), SITE(112553))}; invoke(t172438, NM(317), SITE(112554), t172439, uint32_t(6)); }); });
return undefined;
}
// function 100793
Value w12727(const Call& c) { (void)c;     Value f3_76421 = c[0]; 
return add(get(f3_76421, NM(1650), SITE(113678)), Value(1.36));
}
// stopNear 100826
Value f12734(Value s2_76467, Value stops2_76462) { 
return ({ const Value t174382 = stops2_76462; ({ const Value t174383[] = {Value(function(w12735, "", 1, {s2_76467}, 2))}; invoke(t174382, NM(8), SITE(113752), t174383, uint32_t(1)); }); });
}
Value w12734(const Call& c) { (void)c; const Value stops2_76462 = c.fn->held_()[0]; return Value(f12734(c[0], stops2_76462)); }
// function 100828
Value w12738(const Call& c) { (void)c;   const Value lats_76461 = c.fn->held_()[0]; const Value R3_76470 = c.fn->held_()[1]; const Value l_76459 = c.fn->held_()[2]; const Value h4_76443 = c.fn->held_()[3]; const Value side7_76469 = c.fn->held_()[4]; const Value base9_76457 = c.fn->held_()[5];  Value s2_76474 = c[0]; Value i_76475 = c[1]; 
return ({ const Value t174391 = lats_76461; ({ const Value t174392[] = {Value(function(w12739, "", 2, {R3_76470, i_76475, lats_76461, l_76459, h4_76443, s2_76474, side7_76469, base9_76457}, 2))}; invoke(t174391, NM(41), SITE(113757), t174392, uint32_t(1)); }); });
}
// function 101138
Value w12806(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_76910 = c.fn->held_()[0]; const Value flat9_76911 = c.fn->held_()[1]; const Value X2_76909 = c.fn->held_()[2];  Value K_76912 = c[0]; 
(void)({ const Value t174848 = get(get(K_76912, NM(154), SITE(114016)), NM(189), SITE(114017)); set(self, NM(189), t174848, SITE(114018)); t174848; });
(void)f3142(({ Obj* t174849 = object(2); copyInto(t174849, K_76912); t174849->put(NM(101), ({ Obj* t174850 = object(2); copyInto(t174850, get(K_76912, NM(101), SITE(114019))); t174850->put(NM(344), Value(function(w12807, "height", 0, {g_76910}, 2))); Value{t174850}; })); Value{t174849}; }), flat9_76911, X2_76909, 50.0);
return undefined;
}
// avenue 101216
Value w12848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// P14 101305
Value f12877(double e_77224, double r_77225, double u_77226, Value pt_77219, Value f3_77220, Value o_77221, Value Q_77209, Value wd_77213) { 
Value p_77227 = ({ const Value t175192[] = {f3_77220, add(add(o_77221, Value((num(get(Q_77209, NM(91), SITE(114243))) * 9.0))), Value(((std::sin(e_77224) * r_77225) * 24.0))), Value(u_77226)}; call(pt_77219, undefined, t175192, uint32_t(3)); }); double d_77228 = (((std::cos(e_77224) * r_77225) * num(wd_77213)) * 1.15);
return listed({({ Value t175193 = element(p_77227, 0.0); add(t175193, Value((num(get(f3_77220, NM(97), SITE(114244))) * d_77228))); }), element(p_77227, 1.0), Value(({ Value t175194 = element(p_77227, 2.0); (num(t175194) - (num(get(f3_77220, NM(110), SITE(114245))) * d_77228)); }))});
}
// barrier 102907
Value w12981(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_6129;
}
// lights 102914
Value w12988(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_6132;
}
// near11 103514
Value w13026(const Call& c) { (void)c;     Value w_77830 = c[0]; Value X_77831 = c[1]; 
return Value((less(X_77831, Value((num(get(get(w_77830, NM(71), SITE(115142)), NM(64), SITE(115143))) - 420.0)), 1) && less(X_77831, add(({ Value t176347 = get(get(w_77830, NM(71), SITE(115144)), NM(64), SITE(115145)); add(t176347, get(get(w_77830, NM(71), SITE(115146)), NM(65), SITE(115147))); }), Value(500.0)), 0)));
}
// asia 104163
Value w13045(const Call& c) { Globals& G = *now_; (void)c;     Value K_77887 = c[0]; Value n3_77888 = c[1]; Value l_77889 = restArgs(c, 2); 
return ({ Arr* t176428 = array(2); t176428->push(K_77887); spread(t176428, l_77889); const Value t176428r = call(G.skyline3_5792, undefined, t176428->a, uint32_t(t176428->n)); keep(t176428); t176428r; });
}
// data 104389
Value w13061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t176525[] = {get(self, NM(76), SITE(115301)), Value(0.0), Value((num(get(self, NM(97), SITE(115302))) * 24.0))}; construct(global(NM(1118), SITE(115303)), t176525, uint32_t(3)); });
}
// function 104631
Value w13110(const Call& c) { (void)c;     Value t_78162 = c[0]; 
return listed({Value((num(get(t_78162, NM(64), SITE(115977))) - 0.01)), add(get(t_78162, NM(64), SITE(115978)), Value(0.01)), Value((num(get(t_78162, NM(65), SITE(115979))) - 0.01)), add(get(t_78162, NM(65), SITE(115980)), Value(0.01))});
}
// function 104685
Value w13118(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_78180 = c.fn->held_()[0]; const Value side7_78179 = c.fn->held_()[1]; const Value at14_78138 = c.fn->held_()[2]; const Value oy_78118 = c.fn->held_()[3];  Value p_78194 = c[0]; Value i_78195 = c[1]; 
Value l_78196 = element(col_78180, i_78195); Value q2_78197 = element(l_78196, (num(lengthOf(l_78196, SITE(116043))) - 1.0)); Value e_78198 = (less(side7_78179, Value(0.0), 0) ? get(p_78194, NM(1646), SITE(116044)) : get(p_78194, NM(1647), SITE(116045))); double o02_78199 = std::fabs(num(({ const Value t177327[] = {p_78194, Value((num(side7_78179) * num(add(e_78198, get(q2_78197, NM(766), SITE(116046))))))}; call(G.bow2_3027, undefined, t177327, uint32_t(2)); }))); Value u0_78200 = ({ const Value t177328[] = {Value((num(add(e_78198, get(q2_78197, NM(766), SITE(116047)))) - o02_78199)), Value(60.0), Value(700.0)}; call(G.ease_28, undefined, t177328, uint32_t(3)); }); Value deep4_78201 = (!equal(get(q2_78197, NM(468), SITE(116055)), null) ? get(q2_78197, NM(167), SITE(116048)) : ({ const Value t177329[] = {get(q2_78197, NM(167), SITE(116049)), Value(({ Value t177332 = get(q2_78197, NM(167), SITE(116050)); Jmin(num(t177332), num((truthy(get(self, NM(299), SITE(116054))) ? Value((num(get(p_78194, NM(186), SITE(116051))) - 30.0)) : ({ const Value t177330 = self; ({ const Value t177331[] = {get(p_78194, NM(64), SITE(116052))}; invoke(t177330, NM(2990), SITE(116053), t177331, uint32_t(1)); }); })))); })), u0_78200}; call(G.mix_26, undefined, t177329, uint32_t(3)); }));
(void)({ const Value t177333 = l_78196; ({ const Value t177334[] = {({ Obj* t177335 = object(5); copyInto(t177335, q2_78197); t177335->put(NM(584), f13112(p_78194, Value((num(side7_78179) * num(add(e_78198, get(q2_78197, NM(766), SITE(116056)))))), deep4_78201, oy_78118)); t177335->put(NM(167), deep4_78201); t177335->put(NM(766), add(get(q2_78197, NM(766), SITE(116057)), Value(1.0))); t177335->put(NM(1042), Value(0.0)); Value{t177335}; })}; invoke(t177333, NM(5), SITE(116058), t177334, uint32_t(1)); }); });
for (Walk t177336(listed({Value(4900.0), Value(7200.0)})); t177336.next();) { Value d_78202 = t177336.now();
{
double u_78203 = (1.0 - num(({ const Value t177337[] = {Value(((std::fabs(num(({ const Value t177338[] = {p_78194, Value((num(side7_78179) * num(add(e_78198, d_78202))))}; call(G.bow2_3027, undefined, t177338, uint32_t(2)); }))) - o02_78199) / 900.0))}; call(G.clamp_25, undefined, t177337, uint32_t(1)); }))); Value h4_78204 = (!equal(get(q2_78197, NM(468), SITE(116063)), null) ? get(q2_78197, NM(167), SITE(116059)) : Value(Jmin(num(deep4_78201), num(({ const Value t177339[] = {Value(({ double t177340 = (num(get(p_78194, NM(186), SITE(116060))) - 30.0); Jmin(t177340, num(get(q2_78197, NM(167), SITE(116061)))); })), get(q2_78197, NM(167), SITE(116062)), Value(u_78203)}; call(G.mix_26, undefined, t177339, uint32_t(3)); }))))); double o_78205 = (num(side7_78179) * num(add(e_78198, d_78202)));
(void)({ const Value t177341 = l_78196; ({ const Value t177342[] = {({ Obj* t177343 = object(5); copyInto(t177343, q2_78197); t177343->put(NM(584), (less(u0_78200, Value(0.02), 1) ? listed({({ Value t177344 = get(p_78194, NM(0), SITE(116064)); add(t177344, Value((num(get(p_78194, NM(110), SITE(116065))) * o_78205))); }), Value((num(h4_78204) - num(oy_78118))), ({ Value t177345 = get(p_78194, NM(88), SITE(116066)); add(t177345, Value((num(get(p_78194, NM(97), SITE(116067))) * o_78205))); })}) : f13112(p_78194, Value(o_78205), h4_78204, oy_78118))); t177343->put(NM(167), h4_78204); t177343->put(NM(766), d_78202); t177343->put(NM(1042), Value(({ Value t177346 = get(q2_78197, NM(1042), SITE(116068)); (num(t177346) * (((u_78203 > 0.0) && less(u0_78200, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t177343}; })}; invoke(t177341, NM(5), SITE(116069), t177342, uint32_t(1)); }); });
}
}
return undefined;
}
// function 104776
Value w13133(const Call& c) { (void)c;   const double s0_78221 = num(c.fn->held_()[0]); const double S03_78115 = num(c.fn->held_()[1]);  Value e_78268 = c[0]; 
return listed({Value(({ double t177357 = (num(add(Value(s0_78221), get(e_78268, NM(64), SITE(116091)))) - S03_78115); (t177357 + (0.35 * num(get(e_78268, NM(88), SITE(116092))))); })), get(e_78268, NM(167), SITE(116093))});
}
// function 104884
Value w13169(const Call& c) { (void)c;     Value i_78366 = c[0]; 
return Value((equal(get(i_78366, NM(9), SITE(116236)), TX(40)) && !truthy(get(i_78366, NM(74), SITE(116237)))));
}
// function 105157
Value w13228(const Call& c) { (void)c;   const Value X_78686 = c.fn->held_()[0];  Value q3_78712 = c[0]; 
return Value((less(X_78686, add(get(q3_78712, NM(64), SITE(116705)), Value(60.0)), 1) && less(X_78686, Value((num(get(q3_78712, NM(65), SITE(116706))) - 60.0)), 0)));
}
// along 105509
Value w13275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79016 = c[0]; Value out8_79017 = c[1]; 
Value c2_79018 = get(i_79016, NM(1690), SITE(117516)); double n3_79019 = Jmax(1.0, std::ceil((({ Value t178749 = get(c2_79018, NM(610), SITE(117517)); (num(t178749) - num(get(c2_79018, NM(304), SITE(117518)))); }) / 40.0))); Value V3_79020 = Value(array()); bool wet6_79021 = !equal(({ const Value t178750 = self; ({ const Value t178751[] = {get(i_79016, NM(90), SITE(117519)), ({ const Value t178752 = self; ({ const Value t178753[] = {({ const Value t178754 = self; ({ const Value t178755[] = {get(i_79016, NM(90), SITE(117520)), out8_79017}; invoke(t178754, NM(156), SITE(117521), t178755, uint32_t(2)); }); }), get(i_79016, NM(373), SITE(117522))}; invoke(t178752, NM(2920), SITE(117523), t178753, uint32_t(2)); }); }), Value((num(get(i_79016, NM(173), SITE(117524))) - 3.0))}; invoke(t178750, NM(1450), SITE(117525), t178751, uint32_t(3)); }); }), null); Value at14_79022 = Value(function(w13276, "at14", 1, {Value(n3_79019), i_79016, c2_79018, out8_79017, Value(wet6_79021), self}, 2)); Value y02_79023 = ({ double t178757 = ({ Value t178756 = get(i_79016, NM(173), SITE(117526)); (num(t178756) - num(get(out8_79017, NM(33), SITE(117527)))); }); add(Value(t178757), get(c2_79018, NM(611), SITE(117528))); }); Value y12_79024 = ({ double t178759 = ({ Value t178758 = get(i_79016, NM(173), SITE(117529)); (num(t178758) - num(get(out8_79017, NM(33), SITE(117530)))); }); add(Value(t178759), get(c2_79018, NM(612), SITE(117531))); });
Value a2_79025 = ({ const Value t178760[] = {Value(0.0)}; call(at14_79022, undefined, t178760, uint32_t(1)); });
{ double e_79034 = 1.0;
for (; (e_79034 <= n3_79019); (e_79034 = (e_79034 + 1.0))) {
{
Value b_79035 = ({ const Value t178762[] = {Value(e_79034)}; call(at14_79022, undefined, t178762, uint32_t(1)); });
(void)({ const Value t178763 = V3_79020; ({ const Value t178764[] = {get(a2_79025, NM(0), SITE(117532)), y02_79023, get(a2_79025, NM(88), SITE(117533)), get(a2_79025, NM(832), SITE(117534)), Value(0.995), get(b_79035, NM(0), SITE(117535)), y02_79023, get(b_79035, NM(88), SITE(117536)), get(b_79035, NM(832), SITE(117537)), Value(0.995), get(b_79035, NM(0), SITE(117538)), y12_79024, get(b_79035, NM(88), SITE(117539)), get(b_79035, NM(832), SITE(117540)), Value(0.0), get(a2_79025, NM(0), SITE(117541)), y02_79023, get(a2_79025, NM(88), SITE(117542)), get(a2_79025, NM(832), SITE(117543)), Value(0.995), get(b_79035, NM(0), SITE(117544)), y12_79024, get(b_79035, NM(88), SITE(117545)), get(b_79035, NM(832), SITE(117546)), Value(0.0), get(a2_79025, NM(0), SITE(117547)), y12_79024, get(a2_79025, NM(88), SITE(117548)), get(a2_79025, NM(832), SITE(117549)), Value(0.0)}; invoke(t178763, NM(5), SITE(117550), t178764, uint32_t(30)); }); });
if ((less(get(a2_79025, NM(429), SITE(117551)), Value((-0.1)), 0) || less(get(b_79035, NM(429), SITE(117552)), Value((-0.1)), 0))) {
(void)({ const Value t178765 = V3_79020; ({ const Value t178766[] = {get(a2_79025, NM(0), SITE(117553)), add(y02_79023, get(a2_79025, NM(429), SITE(117554))), get(a2_79025, NM(88), SITE(117555)), get(a2_79025, NM(832), SITE(117556)), Value(0.995), get(b_79035, NM(0), SITE(117557)), add(y02_79023, get(b_79035, NM(429), SITE(117558))), get(b_79035, NM(88), SITE(117559)), get(b_79035, NM(832), SITE(117560)), Value(0.995), get(b_79035, NM(0), SITE(117561)), y02_79023, get(b_79035, NM(88), SITE(117562)), get(b_79035, NM(832), SITE(117563)), Value(0.99), get(a2_79025, NM(0), SITE(117564)), add(y02_79023, get(a2_79025, NM(429), SITE(117565))), get(a2_79025, NM(88), SITE(117566)), get(a2_79025, NM(832), SITE(117567)), Value(0.995), get(b_79035, NM(0), SITE(117568)), y02_79023, get(b_79035, NM(88), SITE(117569)), get(b_79035, NM(832), SITE(117570)), Value(0.99), get(a2_79025, NM(0), SITE(117571)), y02_79023, get(a2_79025, NM(88), SITE(117572)), get(a2_79025, NM(832), SITE(117573)), Value(0.99)}; invoke(t178765, NM(5), SITE(117574), t178766, uint32_t(30)); }); });
}
(void)(a2_79025 = b_79035);
}
} }
(void)({ const Value t178770 = ({ const Value t178767 = get(self, NM(286), SITE(117575)); ({ const Value t178768[] = {TX(2382), ({ const Value t178769[] = {V3_79020}; construct(global(NM(490), SITE(117576)), t178769, uint32_t(1)); })}; invoke(t178767, NM(1694), SITE(117577), t178768, uint32_t(2)); }); }); set(i_79016, NM(200), t178770, SITE(117578)); t178770; });
return undefined;
}
// at14 105581
Value w13291(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out8_79128 = c.fn->held_()[0]; const double Y02_79143 = num(c.fn->held_()[1]); const Value up6_79142 = c.fn->held_()[2];  Value X_79152 = c[0]; Value l_79153 = c[1]; 
Value p_79154 = ({ const Value t178970 = self; ({ const Value t178971[] = {X_79152, out8_79128}; invoke(t178970, NM(156), SITE(117753), t178971, uint32_t(2)); }); }); Value o_79155 = ({ const Value t178972[] = {p_79154, l_79153}; call(G.bow2_3027, undefined, t178972, uint32_t(2)); });
return listed({({ Value t178973 = get(p_79154, NM(0), SITE(117754)); add(t178973, Value((num(get(p_79154, NM(110), SITE(117755))) * num(o_79155)))); }), ({ Value t178974 = get(p_79154, NM(88), SITE(117756)); add(t178974, Value((num(get(p_79154, NM(97), SITE(117757))) * num(o_79155)))); }), add(Value(Y02_79143), ({ const Value t178975[] = {X_79152}; call(up6_79142, undefined, t178975, uint32_t(1)); }))});
}
// sec 107350
Value w13402(const Call& c) { (void)c;     Value p_79728 = restArgs(c, 0); 
Value o_79729 = Value(array());
(void)({ const Value t180192 = p_79728; ({ const Value t180193[] = {Value(function(w13403, "", 2, {p_79728, o_79729}, 2))}; invoke(t180192, NM(12), SITE(118880), t180193, uint32_t(1)); }); });
return o_79729;
}
// nose 107816
Value w13436(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79825 = c[0]; 
(void)({ Value t180534 = ({ const Value t180533[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3412, undefined, t180533, uint32_t(4)); }); f4310(P14_79825, t180534, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180535 = P14_79825; ({ const Value t180536[] = {({ const Value t180537[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3414, undefined, t180537, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.7)}; invoke(t180535, NM(1753), SITE(118984), t180536, uint32_t(4)); }); });
(void)({ const Value t180538 = P14_79825; ({ const Value t180539[] = {TX(1838), ({ const Value t180540[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3412, undefined, t180540, uint32_t(4)); })}; invoke(t180538, NM(225), SITE(118985), t180539, uint32_t(2)); }); });
Value d_79826 = ({ const Value t180541[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_3415, undefined, t180541, uint32_t(7)); });
(void)({ const Value t180542[] = {P14_79825, d_79826, Value(55.0), Value(67.0)}; call(G.hole2_3438, undefined, t180542, uint32_t(4)); });
{ double x_79827 = 4.0;
for (; (x_79827 < 38.0); (void)(x_79827 = (x_79827 + 5.0))) {
(void)({ const Value t180544 = P14_79825; ({ const Value t180545[] = {glue({TX(1625), Value(x_79827), TX(8336), Value((x_79827 + 1.2)), TX(8337)}), Value(0.7), TX(2466), Value(0.6)}; invoke(t180544, NM(1753), SITE(118986), t180545, uint32_t(4)); }); });
} }
(void)({ const Value t180546 = P14_79825; ({ const Value t180547[] = {d_79826, Value(1.1), TX(2466), Value(0.85)}; invoke(t180546, NM(168), SITE(118987), t180547, uint32_t(4)); }); });
(void)({ const Value t180548[] = {P14_79825, ({ const Value t180549[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3415, undefined, t180549, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3438, undefined, t180548, uint32_t(4)); });
(void)({ const Value t180550 = P14_79825; ({ const Value t180551[] = {({ const Value t180552[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3414, undefined, t180552, uint32_t(4)); }), TX(1414)}; invoke(t180550, NM(76), SITE(118988), t180551, uint32_t(2)); }); });
(void)f4322(P14_79825, 70.0, 32.0, 3.4);
return undefined;
}
// nose 108076
Value w13458(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79870 = c[0]; 
(void)({ Value t180778 = ({ const Value t180777[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3412, undefined, t180777, uint32_t(4)); }); f4310(P14_79870, t180778, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t180779 = P14_79870; ({ const Value t180780[] = {({ const Value t180781[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3414, undefined, t180781, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.8)}; invoke(t180779, NM(1753), SITE(119060), t180780, uint32_t(4)); }); });
(void)({ const Value t180782 = P14_79870; ({ const Value t180783[] = {TX(1838), ({ const Value t180784[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3412, undefined, t180784, uint32_t(4)); })}; invoke(t180782, NM(225), SITE(119061), t180783, uint32_t(2)); }); });
Value d_79871 = ({ const Value t180785[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180785, uint32_t(7)); });
(void)({ const Value t180786[] = {P14_79870, d_79871, Value(58.0), Value(72.0)}; call(G.hole2_3438, undefined, t180786, uint32_t(4)); });
(void)({ const Value t180787[] = {P14_79870, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2466), Value(0.6)}; call(G.slats_3437, undefined, t180787, uint32_t(8)); });
(void)({ const Value t180788 = P14_79870; ({ const Value t180789[] = {d_79871, Value(1.2), TX(1413), Value(0.8)}; invoke(t180788, NM(168), SITE(119062), t180789, uint32_t(4)); }); });
(void)({ const Value t180790[] = {P14_79870, ({ const Value t180791[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_3415, undefined, t180791, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3438, undefined, t180790, uint32_t(4)); });
(void)({ const Value t180792 = P14_79870; ({ const Value t180793[] = {({ const Value t180794[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3414, undefined, t180794, uint32_t(3)); }), G.RDD_3449}; invoke(t180792, NM(76), SITE(119063), t180793, uint32_t(2)); }); });
(void)({ const Value t180795 = P14_79870; ({ const Value t180796[] = {({ const Value t180797[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3414, undefined, t180797, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.9)}; invoke(t180795, NM(1753), SITE(119064), t180796, uint32_t(4)); }); });
return undefined;
}
// nose 109053
Value w13527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80054 = c[0]; 
(void)({ const Value t181919 = P14_80054; ({ const Value t181920[] = {({ const Value t181921[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3413, undefined, t181921, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181919, NM(166), SITE(119371), t181920, uint32_t(2)); }); });
(void)({ const Value t181922 = P14_80054; ({ const Value t181923[] = {({ const Value t181924[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3413, undefined, t181924, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1436), Value(0.35)}), listed({Value(1.0), TX(1436), Value(0.35)})})}; invoke(t181922, NM(201), SITE(119372), t181923, uint32_t(4)); }); });
for (Walk t181925(listed({listed({TX(148), Value(88.0)}), listed({TX(1838), Value(64.0)})})); t181925.next();) { const Value t181926 = listOf(t181925.now()); Value k_80057 = element(t181926, 0.0); Value x_80058 = element(t181926, 1.0);
{
(void)({ const Value t181927 = P14_80054; ({ const Value t181928[] = {({ const Value t181929[] = {x_80058, Value(280.0), Value(11.6)}; call(G.ov_3414, undefined, t181929, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181927, NM(76), SITE(119373), t181928, uint32_t(2)); }); });
(void)({ const Value t181930 = P14_80054; ({ const Value t181931[] = {({ const Value t181932[] = {x_80058, Value(280.0), Value(9.0)}; call(G.ov_3414, undefined, t181932, uint32_t(3)); }), (equal(k_80057, TX(148)) ? TX(22) : TX(1416))}; invoke(t181930, NM(76), SITE(119374), t181931, uint32_t(2)); }); });
(void)({ const Value t181933 = P14_80054; ({ const Value t181934[] = {({ const Value t181935[] = {x_80058, Value(280.0), Value(9.0)}; call(G.ov_3414, undefined, t181935, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t181933, NM(1754), SITE(119375), t181934, uint32_t(4)); }); });
}
}
(void)({ const Value t181936 = P14_80054; ({ const Value t181937[] = {({ const Value t181938[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t181938, uint32_t(7)); }), TX(1406), Value(0.35)}; invoke(t181936, NM(166), SITE(119376), t181937, uint32_t(3)); }); });
(void)({ Value t181939 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4330(P14_80054, t181939, TX(35), made(SHAPE(1930), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t181940 = P14_80054; ({ const Value t181941[] = {TX(8429), Value(3.0), TX(1414), Value(1.0)}; invoke(t181940, NM(168), SITE(119377), t181941, uint32_t(4)); }); });
Value m3_80055 = ({ const Value t181942[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3412, undefined, t181942, uint32_t(10)); });
(void)({ const Value t181943 = P14_80054; ({ const Value t181944[] = {m3_80055}; invoke(t181943, NM(166), SITE(119378), t181944, uint32_t(1)); }); });
(void)({ const Value t181945 = P14_80054; ({ const Value t181946[] = {m3_80055, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3421, Value(0.5)}), listed({Value(0.35), G.SH_3421, Value(0.0)}), listed({Value(0.75), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t181945, NM(201), SITE(119379), t181946, uint32_t(4)); }); });
(void)({ const Value t181947 = P14_80054; ({ const Value t181948[] = {m3_80055, Value(0.7), TX(2429), Value(0.7)}; invoke(t181947, NM(168), SITE(119380), t181948, uint32_t(4)); }); });
(void)({ const Value t181949 = P14_80054; ({ const Value t181950[] = {TX(8430), Value(0.5), TX(2429), Value(0.6)}; invoke(t181949, NM(1753), SITE(119381), t181950, uint32_t(4)); }); });
Value g_80056 = ({ const Value t181951[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3413, undefined, t181951, uint32_t(5)); });
(void)({ const Value t181952[] = {P14_80054, g_80056, Value(88.0), Value(146.0)}; call(G.hole2_3438, undefined, t181952, uint32_t(4)); });
(void)({ const Value t181953[] = {P14_80054, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2448), Value(0.7), Value(1.6)}; call(G.slats_3437, undefined, t181953, uint32_t(9)); });
(void)({ const Value t181954 = P14_80054; ({ const Value t181955[] = {g_80056, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t181954, NM(168), SITE(119382), t181955, uint32_t(4)); }); });
(void)f4309(P14_80054, TX(173), Value(68.0), 114.0, 10.0, TX(2434), undefined);
(void)({ const Value t181956 = P14_80054; ({ const Value t181957[] = {TX(1838), ({ const Value t181958[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3413, undefined, t181958, uint32_t(5)); })}; invoke(t181956, NM(225), SITE(119383), t181957, uint32_t(2)); }); });
(void)({ const Value t181959 = P14_80054; ({ const Value t181960[] = {({ const Value t181961[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3413, undefined, t181961, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181959, NM(166), SITE(119384), t181960, uint32_t(2)); }); });
(void)({ const Value t181962 = P14_80054; ({ const Value t181963[] = {({ const Value t181964[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3413, undefined, t181964, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.8), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t181962, NM(201), SITE(119385), t181963, uint32_t(4)); }); });
(void)({ const Value t181965 = P14_80054; ({ const Value t181966[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t181965, NM(547), SITE(119386), t181966, uint32_t(4)); }); });
(void)({ const Value t181967 = P14_80054; ({ const Value t181968[] = {TX(8431), Value(2.0), TX(2434), Value(1.0)}; invoke(t181967, NM(1753), SITE(119387), t181968, uint32_t(4)); }); });
(void)({ const Value t181969 = P14_80054; ({ const Value t181970[] = {({ const Value t181971[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3414, undefined, t181971, uint32_t(4)); }), TX(2434)}; invoke(t181969, NM(76), SITE(119388), t181970, uint32_t(2)); }); });
return undefined;
}
// function 109393
Value w13559(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80101 = c.fn->held_()[0];   
(void)({ const Value t182355 = P14_80101; ({ const Value t182356[] = {({ const Value t182357[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3413, undefined, t182357, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1414), Value(0.65)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t182355, NM(201), SITE(119491), t182356, uint32_t(4)); }); });
return undefined;
}
// first 110496
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80304 = c[0]; 
(void)({ const Value t183304[] = {P14_80304, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3504, undefined, t183304, uint32_t(4)); });
return undefined;
}
// trunk2 111003
Value w13680(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80413 = c[0]; Value y02_80414 = c[1]; Value y12_80415 = c[2]; Value x02_80416 = c[3]; Value x12_80417 = c[4]; Value col_80418 = c[5]; 
Value d_80419 = glue({TX(1625), Value((-num(x02_80416))), TX(25), y02_80414, TX(2442), Value(((-num(x02_80416)) * 0.9)), TX(25), ({ const Value t183917[] = {y02_80414, y12_80415, Value(0.35)}; call(G.I_3411, undefined, t183917, uint32_t(3)); }), TX(190), Value(((-num(x12_80417)) * 0.86)), TX(25), ({ const Value t183918[] = {y02_80414, y12_80415, Value(0.5)}; call(G.I_3411, undefined, t183918, uint32_t(3)); }), TX(190), Value((-num(x12_80417))), TX(25), Value((num(y12_80415) - 9.0)), TX(2442), Value(((-num(x12_80417)) * 0.96)), TX(25), Value((num(y12_80415) - 1.0)), TX(190), Value(((-num(x12_80417)) * 0.5)), TX(25), add(y12_80415, Value(2.0)), TX(2474), add(y12_80415, Value(4.0)), TX(2442), Value((num(x12_80417) * 0.5)), TX(25), add(y12_80415, Value(2.0)), TX(190), Value((num(x12_80417) * 0.96)), TX(25), Value((num(y12_80415) - 1.0)), TX(190), x12_80417, TX(25), Value((num(y12_80415) - 9.0)), TX(2442), Value((num(x12_80417) * 0.86)), TX(25), ({ const Value t183919[] = {y02_80414, y12_80415, Value(0.5)}; call(G.I_3411, undefined, t183919, uint32_t(3)); }), TX(190), Value((num(x02_80416) * 0.9)), TX(25), ({ const Value t183920[] = {y02_80414, y12_80415, Value(0.35)}; call(G.I_3411, undefined, t183920, uint32_t(3)); }), TX(190), x02_80416, TX(25), y02_80414, TX(2427)});
(void)({ const Value t183921 = P14_80413; ({ const Value t183922[] = {d_80419, col_80418}; invoke(t183921, NM(166), SITE(119974), t183922, uint32_t(2)); }); });
(void)({ const Value t183923 = P14_80413; ({ const Value t183924[] = {d_80419, y02_80414, add(y12_80415, Value(4.0)), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.5), TX(1414), Value(0.08)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t183923, NM(201), SITE(119975), t183924, uint32_t(4)); }); });
(void)({ const Value t183925 = P14_80413; ({ const Value t183926[] = {d_80419, Value((-num(x12_80417))), x12_80417, listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.25), TX(1414), Value(0.0)}), listed({Value(0.75), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.34)})})}; invoke(t183925, NM(1752), SITE(119976), t183926, uint32_t(4)); }); });
return d_80419;
}
// crowd2 111309
Value w13694(const Call& c) { (void)c;     Value P14_80470 = c[0]; Value l_80471 = c[1]; Value t184392 = c[2]; if (t184392.undef()) t184392 = Value(0.9); Value s2_80472 = t184392; 
return ({ const Value t184393 = l_80471; ({ const Value t184394[] = {Value(function(w13695, "", 1, {P14_80470, s2_80472}, 2))}; invoke(t184393, NM(12), SITE(120147), t184394, uint32_t(1)); }); });
}
// mooncar 111479
Value w13703(const Call& c) { (void)c;     Value q2_80508 = c[0]; 
return f4324(({ Obj* t184657 = object(4); t184657->put(NM(117), Value(0.7)); t184657->put(NM(636), Value(100.0)); copyInto(t184657, q2_80508); t184657->put(NM(1594), ({ Obj* t184658 = object(2); t184658->put(NM(1015), listed({TX(7503), TX(8602)})); copyInto(t184658, ({ const Value t184659 = get(q2_80508, NM(1594), SITE(120236)); truthy(t184659) ? t184659 : Value(object()); })); Value{t184658}; })); Value{t184657}; }));
}
// function 111581
Value w13710(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80524 = c.fn->held_()[0];   
(void)({ const Value t184775[] = {P14_80524, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3424, undefined, t184775, uint32_t(4)); });
(void)f4299(P14_80524, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// front 113437
Value w13829(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80944 = c[0]; 
(void)({ const Value t187795 = P14_80944; ({ const Value t187796[] = {({ const Value t187797[] = {TX(9155)}; call(G.s_3542, undefined, t187797, uint32_t(1)); }), TX(1406)}; invoke(t187795, NM(76), SITE(121270), t187796, uint32_t(2)); }); });
(void)({ const Value t187798 = P14_80944; ({ const Value t187799[] = {({ const Value t187800[] = {TX(9156)}; call(G.m_3543, undefined, t187800, uint32_t(1)); }), TX(1406)}; invoke(t187798, NM(166), SITE(121271), t187799, uint32_t(2)); }); });
Value B12_80945 = ({ const Value t187801[] = {G.S72_3553, TX(9157)}; call(G.hull4_3544, undefined, t187801, uint32_t(2)); });
(void)({ const Value t187802 = P14_80944; ({ const Value t187803[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t187802, NM(518), SITE(121272), t187803, uint32_t(3)); }); });
(void)({ const Value t187804 = P14_80944; ({ const Value t187805[] = {({ const Value t187806[] = {TX(9158)}; call(G.m_3543, undefined, t187806, uint32_t(1)); }), TX(1414)}; invoke(t187804, NM(166), SITE(121273), t187805, uint32_t(2)); }); });
(void)({ const Value t187807 = P14_80944; ({ const Value t187808[] = {B12_80945}; invoke(t187807, NM(166), SITE(121274), t187808, uint32_t(1)); }); });
(void)({ const Value t187809[] = {P14_80944, B12_80945, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3547, undefined, t187809, uint32_t(6)); });
(void)({ const Value t187810 = P14_80944; ({ const Value t187811[] = {({ const Value t187812[] = {TX(9159)}; call(G.m_3543, undefined, t187812, uint32_t(1)); }), TX(1414)}; invoke(t187810, NM(166), SITE(121275), t187811, uint32_t(2)); }); });
(void)({ const Value t187813 = P14_80944; ({ const Value t187814[] = {({ const Value t187815[] = {TX(9160)}; call(G.m_3543, undefined, t187815, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t187813, NM(201), SITE(121276), t187814, uint32_t(4)); }); });
(void)({ const Value t187816 = P14_80944; ({ const Value t187817[] = {({ const Value t187818[] = {TX(9161)}; call(G.s_3542, undefined, t187818, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t187816, NM(1753), SITE(121277), t187817, uint32_t(4)); }); });
(void)({ const Value t187819 = P14_80944; ({ const Value t187820[] = {({ const Value t187821[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_3546, undefined, t187821, uint32_t(5)); }), TX(1414), Value(0.55)}; invoke(t187819, NM(166), SITE(121278), t187820, uint32_t(3)); }); });
(void)({ const Value t187822 = P14_80944; ({ const Value t187823[] = {({ const Value t187824[] = {TX(9162)}; call(G.s_3542, undefined, t187824, uint32_t(1)); }), Value(0.6), TX(1414), Value(0.85)}; invoke(t187822, NM(168), SITE(121279), t187823, uint32_t(4)); }); });
(void)({ const Value t187825 = P14_80944; ({ const Value t187826[] = {({ const Value t187827[] = {TX(9163)}; call(G.s_3542, undefined, t187827, uint32_t(1)); }), Value(0.6), TX(1414), Value(0.85)}; invoke(t187825, NM(168), SITE(121280), t187826, uint32_t(4)); }); });
Value K_80946 = ({ const Value t187828[] = {TX(9164)}; call(G.m_3543, undefined, t187828, uint32_t(1)); });
(void)({ const Value t187829 = P14_80944; ({ const Value t187830[] = {K_80946, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.14)}), listed({Value(0.35), TX(1345), Value(0.04)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t187829, NM(201), SITE(121281), t187830, uint32_t(4)); }); });
(void)({ const Value t187831 = P14_80944; ({ const Value t187832[] = {({ const Value t187833[] = {TX(9165)}; call(G.s_3542, undefined, t187833, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.5), TX(1406), Value(0.07)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t187831, NM(1754), SITE(121282), t187832, uint32_t(4)); }); });
(void)({ const Value t187834 = P14_80944; ({ const Value t187835[] = {({ const Value t187836[] = {TX(9166)}; call(G.s_3542, undefined, t187836, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t187834, NM(1753), SITE(121283), t187835, uint32_t(4)); }); });
(void)({ const Value t187837 = P14_80944; ({ const Value t187838[] = {TX(9167), Value(0.5), TX(2429), Value(0.85)}; invoke(t187837, NM(168), SITE(121284), t187838, uint32_t(4)); }); });
(void)({ const Value t187839 = P14_80944; ({ const Value t187840[] = {({ const Value t187841[] = {TX(9168)}; call(G.s_3542, undefined, t187841, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.52)})})}; invoke(t187839, NM(1754), SITE(121285), t187840, uint32_t(4)); }); });
Value L2_80947 = ({ const Value t187842[] = {TX(9169)}; call(G.s_3542, undefined, t187842, uint32_t(1)); });
(void)({ const Value t187843 = P14_80944; ({ const Value t187844[] = {L2_80947, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t187843, NM(76), SITE(121286), t187844, uint32_t(2)); }); });
(void)({ const Value t187845 = P14_80944; ({ const Value t187846[] = {L2_80947, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t187845, NM(1754), SITE(121287), t187846, uint32_t(4)); }); });
(void)({ const Value t187847 = P14_80944; ({ const Value t187848[] = {L2_80947, Value(0.8), TX(1414), Value(0.95)}; invoke(t187847, NM(1753), SITE(121288), t187848, uint32_t(4)); }); });
{ double x_80951 = 38.0;
for (; (x_80951 < 64.0); (void)(x_80951 = (x_80951 + 2.2))) {
(void)({ const Value t187850 = P14_80944; ({ const Value t187851[] = {glue({TX(1625), Value(x_80951), TX(9170), Value((x_80951 + 0.3)), TX(9171)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t187850, NM(1753), SITE(121289), t187851, uint32_t(4)); }); });
} }
(void)({ const Value t187852 = P14_80944; ({ const Value t187853[] = {({ const Value t187854[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3545, undefined, t187854, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t187852, NM(76), SITE(121290), t187853, uint32_t(2)); }); });
(void)({ const Value t187855 = P14_80944; ({ const Value t187856[] = {({ const Value t187857[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3545, undefined, t187857, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.6)}; invoke(t187855, NM(1753), SITE(121291), t187856, uint32_t(4)); }); });
(void)({ const Value t187858 = P14_80944; ({ const Value t187859[] = {TX(8301), ({ const Value t187860[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3545, undefined, t187860, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t187858, NM(225), SITE(121292), t187859, uint32_t(3)); }); });
{ double x_80952 = 38.0;
for (; (x_80952 < 49.0); (void)(x_80952 = (x_80952 + 1.6))) {
{
double h4_80953 = std::sqrt((46.0 - Jpow((x_80952 - 43.0), 2.0)));
(void)({ const Value t187862 = P14_80944; ({ const Value t187863[] = {glue({TX(1625), Value(x_80952), TX(25), Value((58.8 - h4_80953)), TX(9068), Value((58.8 + h4_80953))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t187862, NM(1753), SITE(121293), t187863, uint32_t(4)); }); });
}
} }
(void)({ const Value t187864 = P14_80944; ({ const Value t187865[] = {({ const Value t187866[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3545, undefined, t187866, uint32_t(3)); }), TX(1414)}; invoke(t187864, NM(76), SITE(121294), t187865, uint32_t(2)); }); });
(void)({ const Value t187867 = P14_80944; ({ const Value t187868[] = {TX(173), ({ const Value t187869[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3545, undefined, t187869, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t187867, NM(225), SITE(121295), t187868, uint32_t(3)); }); });
(void)({ const Value t187870 = P14_80944; ({ const Value t187871[] = {({ const Value t187872[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3545, undefined, t187872, uint32_t(3)); }), Value(0.5), TX(1413), Value(0.7)}; invoke(t187870, NM(1753), SITE(121296), t187871, uint32_t(4)); }); });
(void)({ const Value t187873 = P14_80944; ({ const Value t187874[] = {({ const Value t187875[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3545, undefined, t187875, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t187873, NM(76), SITE(121297), t187874, uint32_t(2)); }); });
(void)({ const Value t187876 = P14_80944; ({ const Value t187877[] = {({ const Value t187878[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3545, undefined, t187878, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.6)}; invoke(t187876, NM(1753), SITE(121298), t187877, uint32_t(4)); }); });
(void)({ const Value t187879 = P14_80944; ({ const Value t187880[] = {TX(173), ({ const Value t187881[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3545, undefined, t187881, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t187879, NM(225), SITE(121299), t187880, uint32_t(3)); }); });
(void)({ const Value t187882 = P14_80944; ({ const Value t187883[] = {({ const Value t187884[] = {TX(9172)}; call(G.s_3542, undefined, t187884, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.65)}; invoke(t187882, NM(1753), SITE(121300), t187883, uint32_t(4)); }); });
(void)({ const Value t187885[] = {P14_80944, B12_80945, Value(40.0), Value(51.0), TX(1345), Value(0.42)}; call(G.band3_3548, undefined, t187885, uint32_t(6)); });
Value U2_80948 = ({ const Value t187886[] = {TX(9173)}; call(G.s_3542, undefined, t187886, uint32_t(1)); });
(void)({ const Value t187887 = P14_80944; ({ const Value t187888[] = {U2_80948, TX(1414)}; invoke(t187887, NM(76), SITE(121301), t187888, uint32_t(2)); }); });
(void)({ const Value t187889 = P14_80944; ({ const Value t187890[] = {U2_80948, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1414), Value(0.0)})})}; invoke(t187889, NM(1754), SITE(121302), t187890, uint32_t(4)); }); });
(void)({ const Value t187891 = P14_80944; ({ const Value t187892[] = {U2_80948, Value(0.4), TX(2429), Value(0.7)}; invoke(t187891, NM(1753), SITE(121303), t187892, uint32_t(4)); }); });
(void)({ const Value t187893 = P14_80944; ({ const Value t187894[] = {({ const Value t187895[] = {TX(9174)}; call(G.s_3542, undefined, t187895, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t187893, NM(76), SITE(121304), t187894, uint32_t(2)); }); });
(void)({ const Value t187896 = P14_80944; ({ const Value t187897[] = {TX(1838), ({ const Value t187898[] = {TX(9175)}; call(G.s_3542, undefined, t187898, uint32_t(1)); })}; invoke(t187896, NM(225), SITE(121305), t187897, uint32_t(2)); }); });
{ double i_80954 = 0.0;
for (; (i_80954 < 5.0); (i_80954 = (i_80954 + 1.0))) {
(void)({ const Value t187900 = P14_80944; ({ const Value t187901[] = {glue({TX(1625), Value((62.4 + (i_80954 * 1.5))), TX(9176)}), Value(0.2), TX(1414), Value(0.3)}; invoke(t187900, NM(1753), SITE(121306), t187901, uint32_t(4)); }); });
} }
(void)({ const Value t187902 = P14_80944; ({ const Value t187903[] = {({ const Value t187904[] = {TX(9174)}; call(G.s_3542, undefined, t187904, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t187902, NM(1753), SITE(121307), t187903, uint32_t(4)); }); });
Value M7_80949 = ({ const Value t187905[] = {TX(9177)}; call(G.m_3543, undefined, t187905, uint32_t(1)); });
(void)({ const Value t187906 = P14_80944; ({ const Value t187907[] = {M7_80949, TX(1414)}; invoke(t187906, NM(166), SITE(121308), t187907, uint32_t(2)); }); });
(void)({ const Value t187908 = P14_80944; ({ const Value t187909[] = {({ const Value t187910[] = {TX(9178)}; call(G.s_3542, undefined, t187910, uint32_t(1)); })}; invoke(t187908, NM(76), SITE(121309), t187909, uint32_t(1)); }); });
(void)({ const Value t187911 = P14_80944; ({ const Value t187912[] = {({ const Value t187913[] = {TX(9178)}; call(G.s_3542, undefined, t187913, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t187911, NM(1754), SITE(121310), t187912, uint32_t(4)); }); });
(void)({ const Value t187914 = P14_80944; ({ const Value t187915[] = {({ const Value t187916[] = {TX(9179)}; call(G.m_3543, undefined, t187916, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t187914, NM(201), SITE(121311), t187915, uint32_t(4)); }); });
{ double y_80955 = 28.2;
for (; (y_80955 < 36.4); (void)(y_80955 = (y_80955 + 1.3))) {
(void)({ const Value t187918 = P14_80944; ({ const Value t187919[] = {glue({TX(9180), Value(y_80955), TX(9181)}), Value(0.25), TX(1414), Value(0.7)}; invoke(t187918, NM(168), SITE(121312), t187919, uint32_t(4)); }); });
} }
(void)({ const Value t187920 = P14_80944; ({ const Value t187921[] = {M7_80949, Value(0.4), TX(2429), Value(0.8)}; invoke(t187920, NM(168), SITE(121313), t187921, uint32_t(4)); }); });
(void)({ const Value t187922[] = {P14_80944, B12_80945, Value(19.0), Value(25.0), TX(1345), Value(0.34)}; call(G.band3_3548, undefined, t187922, uint32_t(6)); });
(void)({ const Value t187923 = P14_80944; ({ const Value t187924[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t187923, NM(547), SITE(121314), t187924, uint32_t(4)); }); });
Value E2_80950 = ({ const Value t187925[] = {TX(9182)}; call(G.m_3543, undefined, t187925, uint32_t(1)); });
(void)({ const Value t187926 = P14_80944; ({ const Value t187927[] = {E2_80950, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t187926, NM(166), SITE(121315), t187927, uint32_t(2)); }); });
(void)({ const Value t187928 = P14_80944; ({ const Value t187929[] = {E2_80950, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t187928, NM(201), SITE(121316), t187929, uint32_t(4)); }); });
(void)({ const Value t187930 = P14_80944; ({ const Value t187931[] = {({ const Value t187932[] = {TX(9183)}; call(G.s_3542, undefined, t187932, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t187930, NM(168), SITE(121317), t187931, uint32_t(4)); }); });
return undefined;
}
// bonnet 116017
Value w13941(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81615 = c[0]; 
Value b_81616 = ({ const Value t193134[] = {TX(10145)}; call(G.shut_3569, undefined, t193134, uint32_t(1)); });
(void)({ const Value t193135 = P14_81615; ({ const Value t193136[] = {b_81616, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t193135, NM(201), SITE(123079), t193136, uint32_t(4)); }); });
(void)({ const Value t193137 = P14_81615; ({ const Value t193138[] = {({ const Value t193139[] = {TX(10146)}; call(G.run4_3570, undefined, t193139, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t193137, NM(168), SITE(123080), t193138, uint32_t(4)); }); });
(void)({ const Value t193140 = P14_81615; ({ const Value t193141[] = {({ const Value t193142[] = {TX(10147)}; call(G.run4_3570, undefined, t193142, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t193140, NM(168), SITE(123081), t193141, uint32_t(4)); }); });
(void)({ const Value t193143 = P14_81615; ({ const Value t193144[] = {({ const Value t193145[] = {TX(10148)}; call(G.run4_3570, undefined, t193145, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t193143, NM(168), SITE(123082), t193144, uint32_t(4)); }); });
return undefined;
}
// rear 116628
Value w13962(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81729 = c[0]; 
(void)({ const Value t194301[] = {P14_81729, ({ const Value t194302[] = {TX(10337)}; call(G.run4_3570, undefined, t194302, uint32_t(1)); }), Value(2.1), TX(2447)}; call(G.tube6_3593, undefined, t194301, uint32_t(4)); });
(void)({ const Value t194303[] = {P14_81729, TX(10338), Value(3.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194303, uint32_t(5)); });
(void)({ const Value t194304 = P14_81729; ({ const Value t194305[] = {({ const Value t194306[] = {TX(10339)}; call(G.run4_3570, undefined, t194306, uint32_t(1)); }), Value(0.9), TX(2447), Value(1.0)}; invoke(t194304, NM(1753), SITE(123469), t194305, uint32_t(4)); }); });
(void)({ const Value t194307 = P14_81729; ({ const Value t194308[] = {({ const Value t194309[] = {TX(10340)}; call(G.half2_3567, undefined, t194309, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t194307, NM(166), SITE(123470), t194308, uint32_t(2)); }); });
Value t_81730 = ({ const Value t194310[] = {TX(10341)}; call(G.half2_3567, undefined, t194310, uint32_t(1)); });
(void)({ const Value t194311 = P14_81729; ({ const Value t194312[] = {t_81730}; invoke(t194311, NM(166), SITE(123471), t194312, uint32_t(1)); }); });
(void)({ const Value t194313 = P14_81729; ({ const Value t194314[] = {t_81730, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(1.0), TX(1748), Value(0.1)})})}; invoke(t194313, NM(201), SITE(123472), t194314, uint32_t(4)); }); });
(void)({ const Value t194315 = P14_81729; ({ const Value t194316[] = {TX(10342), Value(2.0), TX(2447), Value(1.0)}; invoke(t194315, NM(1753), SITE(123473), t194316, uint32_t(4)); }); });
(void)({ const Value t194317[] = {P14_81729, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194317, uint32_t(3)); });
(void)({ const Value t194318[] = {P14_81729, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t194318, uint32_t(2)); });
(void)({ const Value t194319[] = {P14_81729, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3585, undefined, t194319, uint32_t(2)); });
(void)({ const Value t194320[] = {P14_81729, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194320, uint32_t(3)); });
(void)({ const Value t194321[] = {P14_81729, Value(154.0)}; call(G.hat2_3588, undefined, t194321, uint32_t(2)); });
(void)({ const Value t194322[] = {P14_81729, ({ const Value t194323[] = {TX(10343)}; call(G.half2_3567, undefined, t194323, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3586, undefined, t194322, uint32_t(4)); });
(void)({ const Value t194324 = P14_81729; ({ const Value t194325[] = {({ const Value t194326[] = {TX(10344)}; call(G.shut_3569, undefined, t194326, uint32_t(1)); }), TX(1557)}; invoke(t194324, NM(76), SITE(123474), t194325, uint32_t(2)); }); });
(void)({ const Value t194327 = P14_81729; ({ const Value t194328[] = {({ const Value t194329[] = {TX(10344)}; call(G.shut_3569, undefined, t194329, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t194327, NM(1754), SITE(123475), t194328, uint32_t(4)); }); });
(void)({ const Value t194330 = P14_81729; ({ const Value t194331[] = {({ const Value t194332[] = {TX(10344)}; call(G.shut_3569, undefined, t194332, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t194330, NM(1753), SITE(123476), t194331, uint32_t(4)); }); });
(void)({ const Value t194333 = P14_81729; ({ const Value t194334[] = {({ const Value t194335[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3571, undefined, t194335, uint32_t(3)); }), TX(2447)}; invoke(t194333, NM(166), SITE(123477), t194334, uint32_t(2)); }); });
(void)({ const Value t194336 = P14_81729; ({ const Value t194337[] = {({ const Value t194338[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3571, undefined, t194338, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t194336, NM(201), SITE(123478), t194337, uint32_t(4)); }); });
(void)({ const Value t194339 = P14_81729; ({ const Value t194340[] = {({ const Value t194341[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3571, undefined, t194341, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t194339, NM(168), SITE(123479), t194340, uint32_t(4)); }); });
(void)({ const Value t194342 = P14_81729; ({ const Value t194343[] = {({ const Value t194344[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3571, undefined, t194344, uint32_t(3)); }), TX(1414)}; invoke(t194342, NM(166), SITE(123480), t194343, uint32_t(2)); }); });
(void)({ const Value t194345 = P14_81729; ({ const Value t194346[] = {({ const Value t194347[] = {TX(10345)}; call(G.shut_3569, undefined, t194347, uint32_t(1)); }), TX(2466)}; invoke(t194345, NM(76), SITE(123481), t194346, uint32_t(2)); }); });
(void)({ const Value t194348 = P14_81729; ({ const Value t194349[] = {({ const Value t194350[] = {TX(10345)}; call(G.shut_3569, undefined, t194350, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t194348, NM(1754), SITE(123482), t194349, uint32_t(4)); }); });
(void)({ const Value t194351 = P14_81729; ({ const Value t194352[] = {({ const Value t194353[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3571, undefined, t194353, uint32_t(3)); }), TX(2447)}; invoke(t194351, NM(76), SITE(123483), t194352, uint32_t(2)); }); });
(void)({ const Value t194354 = P14_81729; ({ const Value t194355[] = {({ const Value t194356[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_3572, undefined, t194356, uint32_t(5)); }), TX(2447)}; invoke(t194354, NM(166), SITE(123484), t194355, uint32_t(2)); }); });
(void)({ const Value t194357[] = {P14_81729, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3592, undefined, t194357, uint32_t(4)); });
(void)({ const Value t194358 = P14_81729; ({ const Value t194359[] = {({ const Value t194360[] = {TX(10346)}; call(G.half2_3567, undefined, t194360, uint32_t(1)); }), ({ const Value t194361[] = {P14_81729}; call(G.second_3594, undefined, t194361, uint32_t(1)); })}; invoke(t194358, NM(166), SITE(123485), t194359, uint32_t(2)); }); });
Value b_81731 = ({ const Value t194362[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_3572, undefined, t194362, uint32_t(5)); });
(void)({ const Value t194363 = P14_81729; ({ const Value t194364[] = {b_81731, ({ const Value t194365[] = {P14_81729}; call(G.second_3594, undefined, t194365, uint32_t(1)); })}; invoke(t194363, NM(166), SITE(123486), t194364, uint32_t(2)); }); });
(void)({ const Value t194366 = P14_81729; ({ const Value t194367[] = {b_81731, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194366, NM(201), SITE(123487), t194367, uint32_t(4)); }); });
(void)({ const Value t194368 = P14_81729; ({ const Value t194369[] = {b_81731, Value(0.4), TX(1414), Value(0.6)}; invoke(t194368, NM(168), SITE(123488), t194369, uint32_t(4)); }); });
(void)({ const Value t194370 = P14_81729; ({ const Value t194371[] = {TX(10347), Value(0.35), TX(1414), Value(0.5)}; invoke(t194370, NM(168), SITE(123489), t194371, uint32_t(4)); }); });
Value g_81732 = ({ const Value t194372[] = {TX(10348)}; call(G.half2_3567, undefined, t194372, uint32_t(1)); });
(void)({ const Value t194373 = P14_81729; ({ const Value t194374[] = {g_81732}; invoke(t194373, NM(166), SITE(123490), t194374, uint32_t(1)); }); });
(void)({ const Value t194375 = P14_81729; ({ const Value t194376[] = {g_81732, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1748), Value(0.9)}), listed({Value(0.24), TX(1748), Value(0.5)}), listed({Value(0.3), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t194375, NM(201), SITE(123491), t194376, uint32_t(4)); }); });
(void)({ const Value t194377 = P14_81729; ({ const Value t194378[] = {g_81732, Value(0.4), TX(2429), Value(0.7)}; invoke(t194377, NM(168), SITE(123492), t194378, uint32_t(4)); }); });
(void)({ const Value t194379 = P14_81729; ({ const Value t194380[] = {TX(23), ({ const Value t194381[] = {TX(10349)}; call(G.shut_3569, undefined, t194381, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t194379, NM(225), SITE(123493), t194380, uint32_t(3)); }); });
return undefined;
}
// shell3 118510
Value w14050(const Call& c) { (void)c;     Value P14_82216 = c[0]; Value d_82217 = c[1]; Value hw_82218 = c[2]; Value h4_82219 = c[3]; Value t197472 = c[4]; if (t197472.undef()) t197472 = Value(object()); const Value t197473 = t197472; needObject(t197473); Value t197474 = get(t197473, NM(599), SITE(124706)); if (t197474.undef()) t197474 = Value(0.16); Value e_82220 = t197474; Value t197475 = get(t197473, NM(91), SITE(124707)); if (t197475.undef()) t197475 = Value(0.5); Value side7_82221 = t197475; Value t197476 = get(t197473, NM(1035), SITE(124708)); if (t197476.undef()) t197476 = Value(0.42); Value lo_82222 = t197476; Value t197477 = get(t197473, NM(38), SITE(124709)); if (t197477.undef()) t197477 = Value(0.28); Value top2_82223 = t197477; 
(void)({ const Value t197478 = P14_82216; ({ const Value t197479[] = {d_82217}; invoke(t197478, NM(166), SITE(124710), t197479, uint32_t(1)); }); });
(void)({ const Value t197480 = P14_82216; ({ const Value t197481[] = {d_82217, Value((-num(hw_82218))), hw_82218, listed({listed({Value(0.0), TX(1748), side7_82221}), listed({e_82220, TX(1748), Value(0.0)}), listed({Value((1.0 - num(e_82220))), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), side7_82221})})}; invoke(t197480, NM(1752), SITE(124711), t197481, uint32_t(4)); }); });
(void)({ const Value t197482 = P14_82216; ({ const Value t197483[] = {d_82217, Value(0.0), Value((num(h4_82219) * num(lo_82222))), listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(0.45), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.0)})})}; invoke(t197482, NM(201), SITE(124712), t197483, uint32_t(4)); }); });
(void)({ const Value t197484 = P14_82216; ({ const Value t197485[] = {d_82217, Value((num(h4_82219) * 0.5)), h4_82219, listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), top2_82223})})}; invoke(t197484, NM(201), SITE(124713), t197485, uint32_t(4)); }); });
(void)({ const Value t197486 = P14_82216; ({ const Value t197487[] = {d_82217, Value(0.5), TX(2429), Value(0.5)}; invoke(t197486, NM(168), SITE(124714), t197487, uint32_t(4)); }); });
return undefined;
}
// p 120949
Value f14150(Value r_82863, double t_82864, double c2_82859, double s2_82860) { 
return glue({({ const Value t201793 = Value(((num(r_82863) * c2_82859) - (t_82864 * s2_82860))); ({ const Value t201794[] = {Value(2.0)}; invoke(t201793, NM(157), SITE(126381), t201794, uint32_t(1)); }); }), TX(25), ({ const Value t201795 = Value(((num(r_82863) * s2_82860) + (t_82864 * c2_82859))); ({ const Value t201796[] = {Value(2.0)}; invoke(t201795, NM(157), SITE(126382), t201796, uint32_t(1)); }); })});
}
// rear 120976
Value w14151(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82871 = c[0]; 
Value D9_82872 = ({ const Value t201797[] = {G.B39_3686}; call(G.sym_3618, undefined, t201797, uint32_t(1)); });
(void)({ const Value t201798 = P14_82871; ({ const Value t201799[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t201798, NM(518), SITE(126383), t201799, uint32_t(3)); }); });
(void)({ const Value t201800[] = {P14_82871, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3624, undefined, t201800, uint32_t(4)); });
(void)({ const Value t201801 = P14_82871; ({ const Value t201802[] = {D9_82872}; invoke(t201801, NM(166), SITE(126384), t201802, uint32_t(1)); }); });
(void)({ const Value t201803[] = {P14_82871, D9_82872, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3622, undefined, t201803, uint32_t(5)); });
(void)({ const Value t201804[] = {P14_82871, D9_82872, Value(52.0), Value(60.0), Value(66.0), TX(1345), Value(0.5)}; call(G.band4_3623, undefined, t201804, uint32_t(7)); });
(void)({ const Value t201805[] = {P14_82871, D9_82872, Value(32.0), Value(38.0), Value(43.0), TX(1345), Value(0.22)}; call(G.band4_3623, undefined, t201805, uint32_t(7)); });
Value W8_82873 = TX(11849);
(void)({ const Value t201806[] = {P14_82871, W8_82873, TX(11850), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3625, undefined, t201806, uint32_t(6)); });
{ double y_82878 = 109.0;
for (; (y_82878 < 133.0); (void)(y_82878 = (y_82878 + 2.0))) {
(void)({ const Value t201808 = P14_82871; ({ const Value t201809[] = {glue({TX(1625), Value((-(56.4 - ((y_82878 - 109.0) * 0.37)))), TX(25), Value(y_82878), TX(2444), Value((y_82878 - 1.4)), TX(190), Value((56.4 - ((y_82878 - 109.0) * 0.37))), TX(25), Value(y_82878)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t201808, NM(168), SITE(126385), t201809, uint32_t(4)); }); });
} }
(void)({ const Value t201810 = P14_82871; ({ const Value t201811[] = {TX(11851), Value(0.4), TX(2429), Value(0.35)}; invoke(t201810, NM(1753), SITE(126386), t201811, uint32_t(4)); }); });
(void)({ const Value t201812 = P14_82871; ({ const Value t201813[] = {TX(11852), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t201812, NM(201), SITE(126387), t201813, uint32_t(4)); }); });
Value K_82874 = TX(11853);
(void)({ const Value t201814 = P14_82871; ({ const Value t201815[] = {TX(11854), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.06)})})}; invoke(t201814, NM(201), SITE(126388), t201815, uint32_t(4)); }); });
(void)({ const Value t201816 = P14_82871; ({ const Value t201817[] = {TX(11855), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1406), Value(0.05)}), listed({Value(0.7), TX(1406), Value(0.16)}), listed({Value(1.0), TX(1748), Value(0.34)})})}; invoke(t201816, NM(201), SITE(126389), t201817, uint32_t(4)); }); });
(void)({ const Value t201818 = P14_82871; ({ const Value t201819[] = {K_82874, Value(0.55), TX(2429), Value(0.85)}; invoke(t201818, NM(1753), SITE(126390), t201819, uint32_t(4)); }); });
(void)({ const Value t201820 = P14_82871; ({ const Value t201821[] = {TX(11856), Value(0.35), TX(2429), Value(0.4)}; invoke(t201820, NM(168), SITE(126391), t201821, uint32_t(4)); }); });
(void)({ const Value t201822 = P14_82871; ({ const Value t201823[] = {({ const Value t201824[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3620, undefined, t201824, uint32_t(3)); }), TX(1406)}; invoke(t201822, NM(166), SITE(126392), t201823, uint32_t(2)); }); });
(void)({ const Value t201825 = P14_82871; ({ const Value t201826[] = {({ const Value t201827[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3620, undefined, t201827, uint32_t(3)); }), TX(2466)}; invoke(t201825, NM(166), SITE(126393), t201826, uint32_t(2)); }); });
(void)({ const Value t201828 = P14_82871; ({ const Value t201829[] = {({ const Value t201830[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_3621, undefined, t201830, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t201828, NM(166), SITE(126394), t201829, uint32_t(3)); }); });
Value L2_82875 = TX(11857);
(void)({ const Value t201831 = P14_82871; ({ const Value t201832[] = {L2_82875, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t201831, NM(76), SITE(126395), t201832, uint32_t(2)); }); });
(void)({ const Value t201833 = P14_82871; ({ const Value t201834[] = {TX(23), TX(11858), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t201833, NM(225), SITE(126396), t201834, uint32_t(3)); }); });
(void)({ const Value t201835 = P14_82871; ({ const Value t201836[] = {TX(1838), TX(11859), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t201835, NM(225), SITE(126397), t201836, uint32_t(3)); }); });
(void)({ const Value t201837 = P14_82871; ({ const Value t201838[] = {TX(2459), TX(11860), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t201837, NM(225), SITE(126398), t201838, uint32_t(3)); }); });
{ double y_82879 = 75.0;
for (; (y_82879 < 84.0); (void)(y_82879 = (y_82879 + 1.4))) {
(void)({ const Value t201840 = P14_82871; ({ const Value t201841[] = {glue({TX(1625), Value((47.0 + ((y_82879 - 73.0) * 0.4))), TX(25), Value(y_82879), TX(11861), Value((y_82879 + 1.0))}), Value(0.2), TX(1414), Value(0.35)}; invoke(t201840, NM(1753), SITE(126399), t201841, uint32_t(4)); }); });
} }
(void)({ const Value t201842 = P14_82871; ({ const Value t201843[] = {L2_82875, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t201842, NM(1754), SITE(126400), t201843, uint32_t(4)); }); });
(void)({ const Value t201844 = P14_82871; ({ const Value t201845[] = {L2_82875, Value(0.5), TX(2429), Value(0.85)}; invoke(t201844, NM(1753), SITE(126401), t201845, uint32_t(4)); }); });
(void)({ const Value t201846 = P14_82871; ({ const Value t201847[] = {TX(11862), Value(0.5), TX(2429), Value(0.7)}; invoke(t201846, NM(1753), SITE(126402), t201847, uint32_t(4)); }); });
(void)({ const Value t201848 = P14_82871; ({ const Value t201849[] = {TX(11863), Value(0.4), TX(2429), Value(0.5)}; invoke(t201848, NM(1753), SITE(126403), t201849, uint32_t(4)); }); });
(void)({ const Value t201850 = P14_82871; ({ const Value t201851[] = {TX(11864), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t201850, NM(1754), SITE(126404), t201851, uint32_t(4)); }); });
Value N8_82876 = TX(11865);
(void)({ const Value t201852 = P14_82871; ({ const Value t201853[] = {N8_82876, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t201852, NM(201), SITE(126405), t201853, uint32_t(4)); }); });
(void)({ const Value t201854 = P14_82871; ({ const Value t201855[] = {TX(11866), Value(0.4), TX(2429), Value(0.6)}; invoke(t201854, NM(168), SITE(126406), t201855, uint32_t(4)); }); });
(void)({ const Value t201856 = P14_82871; ({ const Value t201857[] = {({ const Value t201858[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_3621, undefined, t201858, uint32_t(5)); }), TX(1414)}; invoke(t201856, NM(166), SITE(126407), t201857, uint32_t(2)); }); });
for (Walk t201859(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t201859.next();) { Value x_82880 = t201859.now();
(void)({ const Value t201860 = P14_82871; ({ const Value t201861[] = {({ const Value t201862[] = {x_82880, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_3621, undefined, t201862, uint32_t(4)); }), TX(1406)}; invoke(t201860, NM(166), SITE(126408), t201861, uint32_t(2)); }); });
}
(void)({ const Value t201863 = P14_82871; ({ const Value t201864[] = {TX(11867), Value(0.35), TX(2429), Value(0.45)}; invoke(t201863, NM(168), SITE(126409), t201864, uint32_t(4)); }); });
(void)({ const Value t201865 = P14_82871; ({ const Value t201866[] = {TX(11868), Value(0.4), TX(2429), Value(0.45)}; invoke(t201865, NM(1753), SITE(126410), t201866, uint32_t(4)); }); });
(void)({ const Value t201867 = P14_82871; ({ const Value t201868[] = {TX(11869), Value(0.5), TX(1748), Value(0.8)}; invoke(t201867, NM(168), SITE(126411), t201868, uint32_t(4)); }); });
(void)({ const Value t201869 = P14_82871; ({ const Value t201870[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t201869, NM(547), SITE(126412), t201870, uint32_t(4)); }); });
(void)({ const Value t201871 = P14_82871; ({ const Value t201872[] = {TX(11870), TX(1414)}; invoke(t201871, NM(166), SITE(126413), t201872, uint32_t(2)); }); });
(void)({ const Value t201873 = P14_82871; ({ const Value t201874[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t201873, NM(720), SITE(126414), t201874, uint32_t(5)); }); });
Value G15_82877 = TX(11871);
(void)({ const Value t201875 = P14_82871; ({ const Value t201876[] = {({ const Value t201877[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_3621, undefined, t201877, uint32_t(4)); }), TX(1406)}; invoke(t201875, NM(166), SITE(126415), t201876, uint32_t(2)); }); });
(void)({ const Value t201878 = P14_82871; ({ const Value t201879[] = {G15_82877}; invoke(t201878, NM(166), SITE(126416), t201879, uint32_t(1)); }); });
(void)({ const Value t201880 = P14_82871; ({ const Value t201881[] = {G15_82877, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.6), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t201880, NM(201), SITE(126417), t201881, uint32_t(4)); }); });
(void)({ const Value t201882 = P14_82871; ({ const Value t201883[] = {G15_82877, Value(0.4), TX(2429), Value(0.65)}; invoke(t201882, NM(168), SITE(126418), t201883, uint32_t(4)); }); });
(void)({ const Value t201884 = P14_82871; ({ const Value t201885[] = {TX(1411), TX(11872)}; invoke(t201884, NM(225), SITE(126419), t201885, uint32_t(2)); }); });
if (!truthy(get(get(P14_82871, NM(94), SITE(126420)), NM(958), SITE(126421)))) {
{
Value U2_82881 = TX(11873); Value T4_82882 = TX(11874);
(void)({ const Value t201886 = P14_82871; ({ const Value t201887[] = {T4_82882}; invoke(t201886, NM(166), SITE(126422), t201887, uint32_t(1)); }); });
(void)({ const Value t201888 = P14_82871; ({ const Value t201889[] = {T4_82882, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t201888, NM(201), SITE(126423), t201889, uint32_t(4)); }); });
(void)({ const Value t201890 = P14_82871; ({ const Value t201891[] = {T4_82882, Value(0.35), TX(2429), Value(0.6)}; invoke(t201890, NM(168), SITE(126424), t201891, uint32_t(4)); }); });
(void)({ const Value t201892 = P14_82871; ({ const Value t201893[] = {U2_82881}; invoke(t201892, NM(76), SITE(126425), t201893, uint32_t(1)); }); });
(void)({ const Value t201894 = P14_82871; ({ const Value t201895[] = {U2_82881, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.35)})})}; invoke(t201894, NM(1754), SITE(126426), t201895, uint32_t(4)); }); });
(void)({ const Value t201896 = P14_82871; ({ const Value t201897[] = {TX(11875), Value(0.3), TX(2429), Value(0.35)}; invoke(t201896, NM(1753), SITE(126427), t201897, uint32_t(4)); }); });
(void)({ const Value t201898 = P14_82871; ({ const Value t201899[] = {U2_82881, Value(0.4), TX(2429), Value(0.65)}; invoke(t201898, NM(1753), SITE(126428), t201899, uint32_t(4)); }); });
}
}
return undefined;
}
// function 121851
Value w14177(const Call& c) { (void)c;   const Value s2_83111 = c.fn->held_()[0];  const Value t203351 = listOf(c[0]); Value x_83115 = element(t203351, 0.0); Value y_83116 = element(t203351, 1.0); 
return glue({Value((num(s2_83111) * num(x_83115))), TX(25), y_83116});
}
// Ride 125224
Value w14441(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4079;
}
// stands2 126420
Value w14537(const Call& c) { (void)c;     Value o_85063 = c[0]; Value H6_85064 = c[1]; 
return (truthy(get(o_85063, NM(1377), SITE(130641))) ? listed({made(SHAPE(2006), {get(o_85063, NM(64), SITE(130633)), ({ const Value t210628[] = {get(o_85063, NM(64), SITE(130634))}; call(H6_85064, undefined, t210628, uint32_t(1)); }), Value(std::atan((({ Value t210631 = ({ const Value t210629[] = {add(get(o_85063, NM(64), SITE(130635)), Value(1.0))}; call(H6_85064, undefined, t210629, uint32_t(1)); }); (num(t210631) - num(({ const Value t210630[] = {Value((num(get(o_85063, NM(64), SITE(130636))) - 1.0))}; call(H6_85064, undefined, t210630, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t210633 = get(o_85063, NM(117), SITE(130637)); Value t210634 = get(o_85063, NM(530), SITE(130638)); Value t210635 = get(o_85063, NM(64), SITE(130639)); f435(t210633, t210634, t210635, ({ const Value t210632 = get(o_85063, NM(96), SITE(130640)); truthy(t210632) ? t210632 : Value(1.0); }), H6_85064); }));
}
// constructor 126730
Value w14572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211320 = ({ const Value t211319[] = {Value(60000.0)}; construct(global(NM(490), SITE(131289)), t211319, uint32_t(1)); }); set(self, NM(75), t211320, SITE(131290)); t211320; });
(void)({ const double t211321 = 0.0; set(self, NM(97), Value(t211321), SITE(131291)); t211321; });
(void)({ const Value t211322 = construct(global(NM(375), SITE(131292)), nullptr, uint32_t(0)); set(self, NM(59), t211322, SITE(131293)); t211322; });
return self;
}
// oil 127639
Value w14679(const Call& c) { (void)c;     Value p_85874 = c[0]; Value x_85875 = c[1]; Value y_85876 = c[2]; Value h4_85877 = c[3]; Value c2_85878 = c[4]; Value w_85879 = c[5]; 
double q2_85880 = (num(h4_85877) / 2.0);
(void)({ const Value t212961 = p_85874; ({ const Value t212962[] = {c2_85878, w_85879, Value((num(x_85875) - q2_85880)), Value((num(y_85876) - (q2_85880 * 0.3))), Value((num(x_85875) - (q2_85880 * 0.6))), Value((num(y_85876) - (q2_85880 * 0.1))), Value((num(x_85875) - (q2_85880 * 0.6))), add(y_85876, Value((q2_85880 * 0.55))), add(x_85875, Value((q2_85880 * 0.35))), add(y_85876, Value((q2_85880 * 0.55))), add(x_85875, Value(q2_85880)), Value((num(y_85876) - (q2_85880 * 0.35))), add(x_85875, Value((q2_85880 * 0.45))), Value((num(y_85876) - (q2_85880 * 0.1))), Value((num(x_85875) - (q2_85880 * 0.6))), Value((num(y_85876) - (q2_85880 * 0.1)))}; invoke(t212961, NM(204), SITE(132766), t212962, uint32_t(16)); }); });
(void)({ const Value t212963 = p_85874; ({ const Value t212964[] = {c2_85878, w_85879, Value((num(x_85875) - (q2_85880 * 0.1))), Value((num(y_85876) - (q2_85880 * 0.1))), Value((num(x_85875) - (q2_85880 * 0.1))), Value((num(y_85876) - (q2_85880 * 0.45)))}; invoke(t212963, NM(204), SITE(132767), t212964, uint32_t(6)); }); });
(void)({ const Value t212965 = p_85874; ({ const Value t212966[] = {c2_85878, w_85879, Value((num(x_85875) - (q2_85880 * 0.35))), Value((num(y_85876) - (q2_85880 * 0.45))), add(x_85875, Value((q2_85880 * 0.15))), Value((num(y_85876) - (q2_85880 * 0.45)))}; invoke(t212965, NM(204), SITE(132768), t212966, uint32_t(6)); }); });
(void)({ const Value t212967 = p_85874; ({ const Value t212968[] = {add(x_85875, Value(q2_85880)), add(y_85876, Value((q2_85880 * 0.15))), Value((q2_85880 * 0.14)), c2_85878}; invoke(t212967, NM(215), SITE(132769), t212968, uint32_t(4)); }); });
return undefined;
}
// on 127934
Value w14704(const Call& c) { Globals& G = *now_; (void)c;     Value p_86013 = c[0]; Value v_86014 = c[1]; 
(void)({ const Value t213183 = p_86013; ({ const Value t213184[] = {get(v_86014, NM(879), SITE(132951)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(259)}; invoke(t213183, NM(2415), SITE(132952), t213184, uint32_t(5)); }); });
(void)({ const Value t213185 = p_86013; ({ const Value t213186[] = {get(G.U_107, NM(97), SITE(132953)), Value((-1.2)), Value(3.2), Value(1.2), TX(12963)}; invoke(t213185, NM(3092), SITE(132954), t213186, uint32_t(5)); }); });
(void)({ const Value t213187 = p_86013; ({ const Value t213188[] = {get(v_86014, NM(57), SITE(132955)), Value(7.4), Value((-0.6)), Value(3.2), TX(259)}; invoke(t213187, NM(2415), SITE(132956), t213188, uint32_t(5)); }); });
return undefined;
}
// paint 128208
Value w14738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_86134 = c[0]; const Value t213422 = c[1]; needObject(t213422); Value tone3_86135 = get(t213422, NM(256), SITE(133178)); Value t213423 = get(t213422, NM(288), SITE(133179)); if (t213423.undef()) t213423 = Value(0.0); Value glow3_86136 = t213423; Value t213424 = get(t213422, NM(81), SITE(133180)); if (t213424.undef()) t213424 = Value(1.0); Value on13_86137 = t213424; Value kc_86138 = get(t213422, NM(3175), SITE(133181)); Value k_86139 = get(t213422, NM(117), SITE(133182)); Value hid_86140 = get(t213422, NM(1683), SITE(133183)); 
Value p_86141 = get(self, NM(584), SITE(133184));
(void)({ const Value t213425 = x_86134; set(p_86141, NM(0), t213425, SITE(133185)); t213425; });
(void)({ const Value t213426 = k_86139; set(p_86141, NM(117), t213426, SITE(133186)); t213426; });
(void)({ const Value t213427 = kc_86138; set(p_86141, NM(3175), t213427, SITE(133187)); t213427; });
(void)({ const Value t213428 = self; invoke(t213428, NM(843), SITE(133188), nullptr, uint32_t(0)); });
Value ink_86143 = Value(function(w14741, "ink", 3, {tone3_86135, glow3_86136}, 2));
(void)({ const Value t213429 = Value(array()); set(self, NM(1179), t213429, SITE(133189)); t213429; });
for (Walk t213430(get(self, NM(154), SITE(133190))); t213430.next();) { Value c2_86153 = t213430.now();
{
if (truthy(({ Value t213432; t213432 = ({ const Value t213433 = hid_86140; if (t213433.none()) goto L213431; ({ const Value t213434[] = {c2_86153}; call(t213433, undefined, t213434, uint32_t(1)); }); }); L213431: t213432; }))) {
continue;
}
if (truthy(get(c2_86153, NM(518), SITE(133191)))) {
{
(void)({ const Value t213438 = listed({f14741(({ const Value t213435 = get(c2_86153, NM(833), SITE(133192)); truthy(t213435) ? t213435 : TX(203); }), undefined, undefined, tone3_86135, glow3_86136), ({ Value t213437 = ({ const Value t213436 = get(c2_86153, NM(1485), SITE(133193)); truthy(t213436) ? t213436 : TX(203); }); f14741(t213437, get(c2_86153, NM(1485), SITE(133194)), undefined, tone3_86135, glow3_86136); })}); set(c2_86153, NM(1164), t213438, SITE(133195)); t213438; });
continue;
}
}
const Value t213439 = c2_86153; needObject(t213439); Value X_86154 = get(t213439, NM(0), SITE(133196)); Value Y_86155 = get(t213439, NM(207), SITE(133197)); Value r_86156 = get(t213439, NM(108), SITE(133198)); Value I2_86157 = ({ const Value t213441 = ({ Value t213440 = get(c2_86153, NM(205), SITE(133199)); f14741(t213440, get(c2_86153, NM(97), SITE(133200)), undefined, tone3_86135, glow3_86136); }); set(c2_86153, NM(2462), t213441, SITE(133201)); t213441; }); Value N8_86158 = ({ const Value t213442 = get(c2_86153, NM(97), SITE(133202)); truthy(t213442) ? t213442 : (truthy(get(c2_86153, NM(3178), SITE(133204))) ? null : get(c2_86153, NM(205), SITE(133203))); }); Value F6_86159 = get(c2_86153, NM(3178), SITE(133205));
(void)({ const Value t213446 = listed({({ Value t213444 = get(c2_86153, NM(3179), SITE(133206)); f14741(t213444, (truthy(glow3_86136) ? ({ const Value t213443 = get(c2_86153, NM(3180), SITE(133207)); truthy(t213443) ? t213443 : get(c2_86153, NM(3179), SITE(133208)); }) : null), undefined, tone3_86135, glow3_86136); }), f14741((truthy(({ const Value t213445 = get(c2_86153, NM(3178), SITE(133209)); truthy(t213445) ? t213445 : Value(equal(get(c2_86153, NM(3179), SITE(133210)), TX(5073))); })) ? TX(238) : TX(3866)), undefined, undefined, tone3_86135, glow3_86136), I2_86157}); set(c2_86153, NM(1164), t213446, SITE(133211)); t213446; });
Value face4_86160 = Value(function(w14742, "face4", 2, {x_86134, X_86154, Y_86155, r_86156, ink_86143, F6_86159, tone3_86135, glow3_86136}, 2));
if (equal(get(c2_86153, NM(117), SITE(133212)), TX(12987))) {
{
if (!equal(get(c2_86153, NM(1485), SITE(133213)), Value(0.0))) {
{
(void)({ const Value t213447 = p_86141; ({ const Value t213448[] = {Value((num(X_86154) - (num(get(c2_86153, NM(30), SITE(133214))) / 2.0))), Value((num(Y_86155) - (num(get(c2_86153, NM(167), SITE(133215))) / 2.0))), get(c2_86153, NM(30), SITE(133216)), get(c2_86153, NM(167), SITE(133217)), Value(0.5), (truthy(get(c2_86153, NM(1485), SITE(133222))) ? (truthy(on13_86137) ? ({ Value t213450 = get(c2_86153, NM(1485), SITE(133218)); f14741(t213450, ({ const Value t213449 = get(c2_86153, NM(3181), SITE(133219)); truthy(t213449) ? t213449 : get(c2_86153, NM(1485), SITE(133220)); }), undefined, tone3_86135, glow3_86136); }) : f14741(get(c2_86153, NM(833), SITE(133221)), undefined, undefined, tone3_86135, glow3_86136)) : f14741(TX(5506), undefined, undefined, tone3_86135, glow3_86136))}; invoke(t213447, NM(212), SITE(133223), t213448, uint32_t(6)); }); });
(void)({ Value t213452 = get(p_86141, NM(0), SITE(133224)); ({ const Value t213451 = f14741(TX(12989), undefined, undefined, tone3_86135, glow3_86136); set(t213452, NM(140), t213451, SITE(133225)); t213451; }); });
(void)({ const double t213453 = 0.15; set(get(p_86141, NM(0), SITE(133226)), NM(144), Value(t213453), SITE(133227)); t213453; });
(void)({ const Value t213454 = get(p_86141, NM(0), SITE(133228)); invoke(t213454, NM(145), SITE(133229), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_86153, NM(117), SITE(133230)), TX(12988))) {
{
(void)({ const Value t213455 = self; ({ const Value t213456[] = {p_86141, c2_86153, ink_86143, on13_86137}; invoke(t213455, NM(2496), SITE(133231), t213456, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_86153, NM(212), SITE(133232)))) {
{
(void)({ const Value t213457 = p_86141; ({ const Value t213458[] = {Value((num(X_86154) - (num(element(get(c2_86153, NM(212), SITE(133233)), 0.0)) / 2.0))), Value((num(Y_86155) - (num(element(get(c2_86153, NM(212), SITE(133234)), 1.0)) / 2.0))), element(get(c2_86153, NM(212), SITE(133235)), 0.0), element(get(c2_86153, NM(212), SITE(133236)), 1.0), Value(0.5), ({ Value t213462 = element(get(c2_86153, NM(110), SITE(133237)), 1.0); f14741(t213462, ({ Value t213460; t213460 = ({ const Value t213461 = F6_86159; if (t213461.none()) goto L213459; element(t213461, 1.0); }); L213459: t213460; }), undefined, tone3_86135, glow3_86136); })}; invoke(t213457, NM(212), SITE(133238), t213458, uint32_t(6)); }); });
(void)({ const Value t213463 = f14741(TX(5215), undefined, undefined, tone3_86135, glow3_86136); set(x_86134, NM(140), t213463, SITE(133239)); t213463; });
(void)({ const double t213464 = 0.15; set(x_86134, NM(144), Value(t213464), SITE(133240)); t213464; });
(void)({ const Value t213465 = x_86134; invoke(t213465, NM(145), SITE(133241), nullptr, uint32_t(0)); });
(void)({ const Value t213466 = x_86134; invoke(t213466, NM(54), SITE(133242), nullptr, uint32_t(0)); });
(void)({ const Value t213467 = p_86141; ({ const Value t213468[] = {listed({Value((num(X_86154) - (num(element(get(c2_86153, NM(212), SITE(133243)), 0.0)) / 2.0))), Value((num(Y_86155) - (num(element(get(c2_86153, NM(212), SITE(133244)), 1.0)) / 2.0))), add(X_86154, Value((num(element(get(c2_86153, NM(212), SITE(133245)), 0.0)) / 2.0))), Value((num(Y_86155) - (num(element(get(c2_86153, NM(212), SITE(133246)), 1.0)) / 2.0))), add(X_86154, Value((num(element(get(c2_86153, NM(212), SITE(133247)), 0.0)) / 2.0))), add(Y_86155, Value((num(element(get(c2_86153, NM(212), SITE(133248)), 1.0)) / 2.0))), Value((num(X_86154) - (num(element(get(c2_86153, NM(212), SITE(133249)), 0.0)) / 2.0))), add(Y_86155, Value((num(element(get(c2_86153, NM(212), SITE(133250)), 1.0)) / 2.0)))})}; invoke(t213467, NM(210), SITE(133251), t213468, uint32_t(1)); }); });
(void)({ const Value t213469 = x_86134; invoke(t213469, NM(262), SITE(133252), nullptr, uint32_t(0)); });
(void)({ const Value t213470 = self; ({ const Value t213471[] = {p_86141, c2_86153, ink_86143}; invoke(t213470, NM(137), SITE(133253), t213471, uint32_t(3)); }); });
(void)({ const Value t213472 = x_86134; invoke(t213472, NM(61), SITE(133254), nullptr, uint32_t(0)); });
if (((num(kc_86138) * num(element(get(c2_86153, NM(212), SITE(133255)), 1.0))) > 15.0)) {
(void)({ const Value t213473 = self; ({ const Value t213474[] = {p_86141, c2_86153, ink_86143}; invoke(t213473, NM(3182), SITE(133256), t213474, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_86153, NM(248), SITE(133257))) && !truthy(get(c2_86153, NM(1147), SITE(133258))))) {
{
if (equal(get(c2_86153, NM(192), SITE(133259)), TX(1413))) {
{
Value g_86164 = ({ const Value t213475 = x_86134; ({ const Value t213476[] = {Value((num(X_86154) - (num(r_86156) * 0.6))), Value((num(Y_86155) - num(r_86156))), add(X_86154, Value((num(r_86156) * 0.6))), add(Y_86155, r_86156)}; invoke(t213475, NM(233), SITE(133260), t213476, uint32_t(4)); }); });
(void)({ const Value t213477 = listed({listed({Value(0.0), TX(12990)}), listed({Value(0.24), TX(5157)}), listed({Value(0.45), TX(5224)}), listed({Value(0.6), TX(5629)}), listed({Value(0.8), TX(12991)}), listed({Value(1.0), TX(12992)})}); ({ const Value t213478[] = {Value(function(w14743, "", 1, {g_86164, ink_86143, tone3_86135, glow3_86136}, 2))}; invoke(t213477, NM(12), SITE(133261), t213478, uint32_t(1)); }); });
(void)({ const Value t213479 = p_86141; ({ const Value t213480[] = {X_86154, Y_86155, Value((num(r_86156) * 1.12)), g_86164}; invoke(t213479, NM(215), SITE(133262), t213480, uint32_t(4)); }); });
(void)({ const Value t213481 = p_86141; ({ const Value t213482[] = {X_86154, Y_86155, Value((num(r_86156) * 1.02)), f14741(TX(4844), undefined, undefined, tone3_86135, glow3_86136)}; invoke(t213481, NM(215), SITE(133263), t213482, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_86153, NM(192), SITE(133264)), TX(2447)) || equal(get(c2_86153, NM(192), SITE(133265)), TX(7032)))) {
{
Value g_86167 = ({ const Value t213483 = x_86134; ({ const Value t213484[] = {X_86154, Value((num(Y_86155) - num(r_86156))), X_86154, add(Y_86155, r_86156)}; invoke(t213483, NM(233), SITE(133266), t213484, uint32_t(4)); }); });
(void)({ const Value t213485 = listed({listed({Value(0.0), TX(12993)}), listed({Value(0.5), TX(4824)}), listed({Value(1.0), TX(12994)})}); ({ const Value t213486[] = {Value(function(w14744, "", 1, {g_86167, ink_86143, tone3_86135, glow3_86136}, 2))}; invoke(t213485, NM(12), SITE(133267), t213486, uint32_t(1)); }); });
(void)({ const Value t213487 = p_86141; ({ const Value t213488[] = {X_86154, Y_86155, Value((num(r_86156) * (equal(get(c2_86153, NM(192), SITE(133268)), TX(7032)) ? 1.045 : 1.07))), g_86167}; invoke(t213487, NM(215), SITE(133269), t213488, uint32_t(4)); }); });
(void)({ const Value t213489 = p_86141; ({ const Value t213490[] = {X_86154, Y_86155, Value((num(r_86156) * 0.995)), f14741(TX(4827), undefined, undefined, tone3_86135, glow3_86136)}; invoke(t213489, NM(215), SITE(133270), t213490, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_86153, NM(192), SITE(133271)), TX(1414))) {
{
(void)({ const Value t213491 = p_86141; ({ const Value t213492[] = {X_86154, Y_86155, Value((num(r_86156) * 1.06)), f14741(TX(4827), undefined, undefined, tone3_86135, glow3_86136)}; invoke(t213491, NM(215), SITE(133272), t213492, uint32_t(4)); }); });
(void)({ const Value t213493 = p_86141; ({ const Value t213494[] = {X_86154, Y_86155, Value((num(r_86156) * 1.045)), Value((num(r_86156) * 0.025)), f14741(TX(5021), undefined, undefined, tone3_86135, glow3_86136)}; invoke(t213493, NM(313), SITE(133273), t213494, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_86153, NM(192), SITE(133274)), TX(12995))) {
{
(void)({ const Value t213495 = p_86141; ({ const Value t213496[] = {X_86154, Y_86155, Value((num(r_86156) * 1.05)), f14741(TX(4827), undefined, undefined, tone3_86135, glow3_86136)}; invoke(t213495, NM(215), SITE(133275), t213496, uint32_t(4)); }); });
(void)({ const Value t213497 = p_86141; ({ const Value t213498[] = {X_86154, Y_86155, Value((num(r_86156) * 1.03)), Value(({ double t213499 = (num(r_86156) * 0.03); Jmax(t213499, (0.8 / num(kc_86138))); })), f14741(TX(12996), undefined, undefined, tone3_86135, glow3_86136)}; invoke(t213497, NM(313), SITE(133276), t213498, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t213500 = p_86141; ({ const Value t213501[] = {X_86154, Y_86155, r_86156, ({ Arr* t213502 = array(1); spread(t213502, get(c2_86153, NM(110), SITE(133277))); const Value t213502r = call(face4_86160, undefined, t213502->a, uint32_t(t213502->n)); keep(t213502); t213502r; })}; invoke(t213500, NM(215), SITE(133278), t213501, uint32_t(4)); }); });
if (equal(get(c2_86153, NM(192), SITE(133279)), TX(501))) {
(void)({ const Value t213503 = p_86141; ({ const Value t213504[] = {X_86154, Y_86155, r_86156, Value(Jmax(0.14, (0.7 / num(kc_86138)))), f14741(TX(12997), undefined, undefined, tone3_86135, glow3_86136)}; invoke(t213503, NM(313), SITE(133280), t213504, uint32_t(5)); }); });
}
if (truthy(get(c2_86153, NM(321), SITE(133281)))) {
{
(void)({ const Value t213505 = x_86134; invoke(t213505, NM(54), SITE(133282), nullptr, uint32_t(0)); });
(void)({ const Value t213506 = x_86134; invoke(t213506, NM(141), SITE(133283), nullptr, uint32_t(0)); });
(void)({ const Value t213507 = x_86134; ({ const Value t213508[] = {X_86154, Y_86155, Value((num(r_86156) * 0.97)), Value(0.0), Value(G.TAU58_3862)}; invoke(t213507, NM(158), SITE(133284), t213508, uint32_t(5)); }); });
(void)({ const Value t213509 = x_86134; invoke(t213509, NM(262), SITE(133285), nullptr, uint32_t(0)); });
(void)({ const Value t213510 = p_86141; ({ const Value t213511[] = {Value((num(X_86154) - num(r_86156))), add(Y_86155, Value((num(r_86156) * 0.25))), Value((2.0 * num(r_86156))), r_86156, f14741(get(c2_86153, NM(321), SITE(133286)), undefined, undefined, tone3_86135, glow3_86136)}; invoke(t213510, NM(235), SITE(133287), t213511, uint32_t(5)); }); });
(void)({ const Value t213512 = x_86134; invoke(t213512, NM(61), SITE(133288), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_86153, NM(117), SITE(133289)), TX(12951))) {
{
{ double i_86171 = 0.0;
for (; (i_86171 < 12.0); (i_86171 = (i_86171 + 1.0))) {
{
double a2_86172 = (({ double t213514 = i_86171; (t213514 * G.TAU58_3862); }) / 12.0); double C4_86173 = std::cos(a2_86172); double s2_86174 = std::sin(a2_86172); double w_86175 = ({ double t213515 = (num(r_86156) * (truthy(Jmod(i_86171, 3.0)) ? 0.035 : 0.06)); Jmax(t213515, (0.7 / num(kc_86138))); });
(void)({ const Value t213516 = p_86141; ({ const Value t213517[] = {I2_86157, Value(w_86175), add(X_86154, Value(((C4_86173 * num(r_86156)) * 0.92))), add(Y_86155, Value(((s2_86174 * num(r_86156)) * 0.92))), add(X_86154, Value(({ double t213518 = (C4_86173 * num(r_86156)); (t213518 * (truthy(Jmod(i_86171, 3.0)) ? 0.8 : 0.72)); }))), add(Y_86155, Value(({ double t213519 = (s2_86174 * num(r_86156)); (t213519 * (truthy(Jmod(i_86171, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t213516, NM(204), SITE(133290), t213517, uint32_t(6)); }); });
}
} }
double h4_86170 = (5.2 / num(kc_86138));
if ((h4_86170 < (num(r_86156) * 0.34))) {
for (Walk t213520(listed({listed({TX(12998), Value((-90.0))}), listed({TX(7298), Value(0.0)}), listed({TX(4811), Value(90.0)}), listed({TX(36), Value(180.0)})})); t213520.next();) { const Value t213521 = listOf(t213520.now()); Value s2_86176 = element(t213521, 0.0); Value a2_86177 = element(t213521, 1.0);
(void)({ const Value t213522 = self; ({ const Value t213523[] = {p_86141, s2_86176, add(X_86154, Value(({ double t213524 = std::cos(((num(a2_86177) * M_PI) / 180.0)); (t213524 * ((num(r_86156) * 0.7) - (h4_86170 * 0.55))); }))), add(Y_86155, Value(({ double t213525 = std::sin(((num(a2_86177) * M_PI) / 180.0)); (t213525 * ((num(r_86156) * 0.7) - (h4_86170 * 0.55))); }))), Value(h4_86170), I2_86157, get(c2_86153, NM(103), SITE(133291))}; invoke(t213522, NM(3183), SITE(133292), t213523, uint32_t(7)); }); });
}
}
(void)({ const Value t213526 = self; ({ const Value t213527[] = {x_86134, c2_86153}; invoke(t213526, NM(430), SITE(133293), t213527, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_86153, NM(117), SITE(133294)), TX(799))) {
continue;
}
if (truthy(get(c2_86153, NM(1889), SITE(133295)))) {
(void)({ const Value t213528 = self; ({ const Value t213529[] = {p_86141, c2_86153, ink_86143, on13_86137}; invoke(t213528, NM(1956), SITE(133296), t213529, uint32_t(4)); }); });
} else {
{
(void)({ const Value t213530 = self; ({ const Value t213531[] = {p_86141, c2_86153, ink_86143}; invoke(t213530, NM(137), SITE(133297), t213531, uint32_t(3)); }); });
(void)({ const Value t213532 = self; ({ const Value t213533[] = {p_86141, c2_86153, ink_86143}; invoke(t213532, NM(3182), SITE(133298), t213533, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_86153, NM(248), SITE(133299))) && !truthy(get(c2_86153, NM(1147), SITE(133300)))) && !equal(get(c2_86153, NM(192), SITE(133301)), TX(501)))) {
(void)({ const Value t213534 = self; ({ const Value t213535[] = {x_86134, c2_86153}; invoke(t213534, NM(430), SITE(133302), t213535, uint32_t(2)); }); });
}
}
}
return undefined;
}
// at14 128356
Value w14750(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_86189 = c.fn->held_()[0]; Box* h4_86211 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_86201 = num(c.fn->held_()[2]); const Value r_86194 = c.fn->held_()[3]; const Value X_86192 = c.fn->held_()[4]; const Value Y_86193 = c.fn->held_()[5]; const Value far6_86214 = c.fn->held_()[6];  Value v_86236 = c[0]; 
Value s2_86237 = Value(toStr(Value(Jround((num(v_86236) / num(get(c2_86189, NM(2475), SITE(133437)))))))); Value a2_86238 = ({ const Value t213703 = self; ({ const Value t213704[] = {c2_86189, v_86236}; invoke(t213703, NM(3184), SITE(133438), t213704, uint32_t(2)); }); }); double C4_86239 = std::cos(num(a2_86238)); double q2_86240 = std::sin(num(a2_86238)); double wd_86241 = f14749(s2_86237, far6_86214, c2_86189, h4_86211); double ext_86242 = Jmin(((wd_86241 / 2.0) / Jmax(0.001, std::fabs(C4_86239))), ((num(h4_86211->v) / 2.0) / Jmax(0.001, std::fabs(q2_86240)))); double R3_86243 = ({ double t213706 = (ro_86201 - (num(r_86194) * 0.165)); (t213706 - num(({ const Value t213705[] = {Value(ext_86242), Value((Jhypot(wd_86241, num(h4_86211->v)) / 2.0)), Value(0.35)}; call(G.mix10_3864, undefined, t213705, uint32_t(3)); }))); });
return listed({s2_86237, add(X_86192, Value((C4_86239 * R3_86243))), add(Y_86193, Value((q2_86240 * R3_86243))), Value(wd_86241), v_86236});
}
// after 129523
Value w14859(const Call& c) { (void)c;     Value D9_86767 = c[0]; Value P14_86768 = c[1]; Value far6_86769 = c[2]; 
if (truthy(get(D9_86767, NM(248), SITE(134457)))) {
return undefined;
}
double m3_86770 = (truthy(far6_86769) ? 28.0 : 0.0); Value F6_86771 = ({ const Value t215353 = D9_86767; ({ const Value t215354[] = {({ const Value t215355 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t215356[] = {Value(function(w14860, "", 1, {Value(m3_86770)}, 2))}; invoke(t215355, NM(41), SITE(134458), t215356, uint32_t(1)); }); })}; invoke(t215353, NM(584), SITE(134459), t215354, uint32_t(1)); }); });
(void)({ const Value t215357 = P14_86768; ({ const Value t215358[] = {F6_86771, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215357, NM(166), SITE(134460), t215358, uint32_t(2)); }); });
(void)({ const Value t215359 = P14_86768; ({ const Value t215360[] = {F6_86771, Value((num(get(D9_86767, NM(64), SITE(134461))) * (42.0 + m3_86770))), Value((num(get(D9_86767, NM(64), SITE(134462))) * (62.0 + m3_86770))), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t215359, NM(1752), SITE(134463), t215360, uint32_t(4)); }); });
(void)({ const Value t215361 = P14_86768; ({ const Value t215362[] = {({ const Value t215363 = D9_86767; ({ const Value t215364[] = {listed({listed({Value((50.0 + m3_86770)), Value(46.0)}), listed({Value((45.0 + m3_86770)), Value(24.0)}), listed({Value((42.0 + m3_86770)), Value(6.0)}), listed({Value((42.0 + m3_86770)), Value((-8.0))}), listed({Value((46.0 + m3_86770)), Value((-16.0))})}), Value(false)}; invoke(t215363, NM(584), SITE(134464), t215364, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t215361, NM(168), SITE(134465), t215362, uint32_t(4)); }); });
for (Walk t215365(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t215365.next();) { const Value t215366 = listOf(t215365.now()); Value x_86776 = element(t215366, 0.0); Value y_86777 = element(t215366, 1.0);
(void)({ const Value t215367 = P14_86768; ({ const Value t215368[] = {({ const Value t215369 = D9_86767; ({ const Value t215370[] = {({ const Value t215373 = ({ const Value t215371 = D9_86767; ({ const Value t215372[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t215371, NM(40), SITE(134466), t215372, uint32_t(3)); }); }); ({ const Value t215374[] = {Value(function(w14861, "", 1, {x_86776, Value(m3_86770), y_86777}, 2))}; invoke(t215373, NM(41), SITE(134467), t215374, uint32_t(1)); }); })}; invoke(t215369, NM(584), SITE(134468), t215370, uint32_t(1)); }); }), TX(2466)}; invoke(t215367, NM(166), SITE(134469), t215368, uint32_t(2)); }); });
}
if (truthy(far6_86769)) {
return undefined;
}

(void)f14862(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_86768, D9_86767);
(void)f14862(listed({({ const Value t215375 = D9_86767; ({ const Value t215376[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t215375, NM(6), SITE(134470), t215376, uint32_t(3)); }); }), ({ const Value t215377 = D9_86767; ({ const Value t215378[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t215377, NM(6), SITE(134471), t215378, uint32_t(3)); }); })}), 3.4, P14_86768, D9_86767);
(void)f14862(listed({({ const Value t215379 = D9_86767; ({ const Value t215380[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t215379, NM(6), SITE(134472), t215380, uint32_t(3)); }); }), ({ const Value t215381 = D9_86767; ({ const Value t215382[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t215381, NM(6), SITE(134473), t215382, uint32_t(3)); }); })}), 3.2, P14_86768, D9_86767);
return undefined;
}
// rest 132516
Value w15096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87758 = c[0]; 
bool fun_87759 = less(get(self, NM(401), SITE(136747)), Value(1.0), 1);
if ((less(get(t_87758, NM(1817), SITE(136748)), Value(0.0), 2) || less(get(t_87758, NM(1187), SITE(136749)), Value(0.03), 1))) {
return ({ const Value t218695 = self; ({ const Value t218696[] = {TX(1100), t_87758}; invoke(t218695, NM(2753), SITE(136750), t218696, uint32_t(2)); }); });
}
if (less(get(t_87758, NM(1837), SITE(136751)), Value(0.0), 2)) {
return ({ const Value t218697 = self; ({ const Value t218698[] = {TX(242), t_87758}; invoke(t218697, NM(2753), SITE(136752), t218698, uint32_t(2)); }); });
}
if (less(get(t_87758, NM(1974), SITE(136753)), Value(0.0), 1)) {
return ({ const Value t218699 = self; ({ const Value t218700[] = {TX(6276), t_87758}; invoke(t218699, NM(2753), SITE(136754), t218700, uint32_t(2)); }); });
}
if (truthy(({ const Value t218701 = get(self, NM(326), SITE(136755)); truthy(t218701) ? t218701 : Value(less(get(t_87758, NM(2275), SITE(136756)), Value(0.0), 2)); }))) {
return ({ const Value t218702 = self; ({ const Value t218703[] = {TX(13302), t_87758}; invoke(t218702, NM(2753), SITE(136757), t218703, uint32_t(2)); }); });
}
if (truthy(get(self, NM(1943), SITE(136758)))) {
(void)({ const Value t218704 = made(SHAPE(2064), {Value(0.0), TX(13290)}); set(self, NM(3235), t218704, SITE(136759)); t218704; });
} else {
if (((less(get(self, NM(3249), SITE(136760)), Value(2.5), 0) && fun_87759) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t218705 = self; ({ const Value t218706[] = {TX(4627), t_87758}; invoke(t218705, NM(2753), SITE(136761), t218706, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t218708 = fun_87759; !t218708 ? Value(t218708) : ({ const Value t218707 = get(self, NM(1940), SITE(136762)); truthy(t218707) ? t218707 : Value(less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t218709 = made(SHAPE(2064), {Value(0.0), TX(949)}); set(self, NM(3235), t218709, SITE(136763)); t218709; });
}
}
}
return undefined;
}
// tyres 132550
Value w15098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87780 = c[0]; Value dt_87781 = c[1]; Value v_87782 = c[2]; Value w_87783 = c[3]; 
Value g_87784 = get(self, NM(2975), SITE(136826)); Value x_87785 = get(self, NM(304), SITE(136827)); double spin_87786 = Jmax(0.0, (num(w_87783) - num(v_87782))); bool slick_87787 = less(get(t_87780, NM(3288), SITE(136828)), Value(100.0), 0); Value warm14_87788 = ({ const Value t218779[] = {Value(((num(({ const Value t218780 = get(t_87780, NM(2292), SITE(136829)); !t218780.none() ? t218780 : Value(60.0); })) - (slick_87787 ? 28.0 : 45.0)) / (slick_87787 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_3983, undefined, t218779, uint32_t(3)); }); Value ax2_87789 = (equal(get(self, NM(1997), SITE(136832)), Value(1.0)) ? get(g_87784, NM(336), SITE(136830)) : get(g_87784, NM(530), SITE(136831))); Value lock2_87790 = ({ const Value t218781 = get(t_87780, NM(957), SITE(136833)); truthy(t218781) ? t218781 : Value(0.0); }); bool moving_87791 = (less(v_87782, Value(1.2), 1) && !truthy(get(self, NM(2039), SITE(136834)))); Value u_87792 = get(self, NM(573), SITE(136835));
(void)({ const double t218782 = ((less(lock2_87790, Value(0.3), 1) && moving_87791) ? 2.0 : (((spin_87786 > 1.2) && !equal(get(self, NM(1997), SITE(136836)), Value(1.0))) ? 1.0 : 0.0)); put(u_87792, Value(0.0), Value(t218782)); t218782; });
(void)({ const double t218783 = ((less(lock2_87790, Value(0.3), 1) && moving_87791) ? 2.0 : (((spin_87786 > 1.2) && less(get(self, NM(1997), SITE(136837)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_87792, Value(1.0), Value(t218783)); t218783; });
if (((spin_87786 > 1.2) && !truthy(get(self, NM(2039), SITE(136838))))) {
{
double p_87793 = (num(({ const Value t218784[] = {Value((spin_87786 / 14.0))}; call(G.clamp18_3983, undefined, t218784, uint32_t(1)); })) * num(warm14_87788));
{ Value n3_87794 = ({ const Value t218786 = self; ({ const Value t218787[] = {Value(1.0), Value((8.0 + (44.0 * p_87793))), dt_87781}; invoke(t218786, NM(2632), SITE(136839), t218787, uint32_t(3)); }); });
for (; truthy(({ const double t218788 = num(n3_87794); n3_87794 = Value((t218788 - 1.0)); t218788; })); ) {
{
Value f3_87795 = ((equal(get(self, NM(1997), SITE(136841)), Value(2.0)) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_87784, NM(336), SITE(136840)) : ax2_87789);
(void)({ const Value t218789 = self; ({ const Value t218790[] = {Value(0.0), Value(({ double t218791 = (num(add(x_87785, f3_87795)) - 0.15); (t218791 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_87782) - (spin_87786 * num(({ const Value t218792[] = {Value(0.05), Value(0.16)}; call(G.between3_3274, undefined, t218792, uint32_t(2)); }))))), ({ const Value t218793[] = {Value(0.1), Value(0.5)}; call(G.between3_3274, undefined, t218793, uint32_t(2)); }), ({ const Value t218794[] = {Value(1.0), Value((1.5 + (2.6 * p_87793)))}; call(G.between3_3274, undefined, t218794, uint32_t(2)); }), Value((0.55 + (0.75 * p_87793)))}; invoke(t218789, NM(773), SITE(136842), t218790, uint32_t(7)); }); });
}
} }
if (((less(v_87782, Value(1.0), 0) && !truthy(get(self, NM(13), SITE(136843)))) && less(get(t_87780, NM(2292), SITE(136844)), Value((slick_87787 ? 40.0 : 60.0)), 0))) {
{ Value n3_87796 = ({ const Value t218796 = self; ({ const Value t218797[] = {Value(2.0), Value(10.0), dt_87781}; invoke(t218796, NM(2632), SITE(136845), t218797, uint32_t(3)); }); });
for (; truthy(({ const double t218798 = num(n3_87796); n3_87796 = Value((t218798 - 1.0)); t218798; })); ) {
(void)({ const Value t218799 = self; ({ const Value t218800[] = {Value(7.0), Value((num(add(x_87785, ax2_87789)) - 0.3)), Value(0.05), Value(((-spin_87786) * 0.2)), ({ const Value t218801[] = {Value(0.5), Value(1.6)}; call(G.between3_3274, undefined, t218801, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t218799, NM(773), SITE(136846), t218800, uint32_t(7)); }); });
} }
}
(void)({ const Value t218805 = ({ const Value t218802 = self; ({ const Value t218803[] = {get(self, NM(3253), SITE(136847)), add(x_87785, ax2_87789), ({ const Value t218804[] = {Value((0.25 + (p_87793 * 0.8)))}; call(G.clamp18_3983, undefined, t218804, uint32_t(1)); }), Value(0.0)}; invoke(t218802, NM(734), SITE(136848), t218803, uint32_t(4)); }); }); set(self, NM(3253), t218805, SITE(136849)); t218805; });
}
} else {
if ((!moving_87791 || less(lock2_87790, Value(0.3), 0))) {
(void)({ const double t218806 = (-1.0); set(self, NM(3253), Value(t218806), SITE(136850)); t218806; });
}
}
if ((less(lock2_87790, Value(0.3), 1) && moving_87791)) {
{
double p_87797 = ({ Value t218809 = ({ const Value t218807[] = {Value((num(v_87782) / 30.0))}; call(G.clamp18_3983, undefined, t218807, uint32_t(1)); }); (num(t218809) * num(({ const Value t218808[] = {lock2_87790}; call(G.clamp18_3983, undefined, t218808, uint32_t(1)); }))); });
{ Value n3_87798 = ({ const Value t218811 = self; ({ const Value t218812[] = {Value(3.0), Value((14.0 + (46.0 * p_87797))), dt_87781}; invoke(t218811, NM(2632), SITE(136851), t218812, uint32_t(3)); }); });
for (; truthy(({ const double t218813 = num(n3_87798); n3_87798 = Value((t218813 - 1.0)); t218813; })); ) {
(void)({ const Value t218814 = self; ({ const Value t218815[] = {Value(0.0), Value((num(add(x_87785, (less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_87784, NM(336), SITE(136852)) : get(g_87784, NM(530), SITE(136853))))) - 0.1)), Value(0.05), Value((num(v_87782) * num(({ const Value t218816[] = {Value(0.25), Value(0.6)}; call(G.between3_3274, undefined, t218816, uint32_t(2)); })))), ({ const Value t218817[] = {Value(0.1), Value(0.5)}; call(G.between3_3274, undefined, t218817, uint32_t(2)); }), ({ const Value t218818[] = {Value(0.9), Value(2.3)}; call(G.between3_3274, undefined, t218818, uint32_t(2)); }), Value((0.5 + (0.55 * p_87797)))}; invoke(t218814, NM(773), SITE(136854), t218815, uint32_t(7)); }); });
} }
(void)({ const Value t218822 = ({ const Value t218819 = self; ({ const Value t218820[] = {get(self, NM(3252), SITE(136855)), add(x_87785, get(g_87784, NM(336), SITE(136856))), ({ const Value t218821[] = {Value((0.3 + (0.6 * p_87797)))}; call(G.clamp18_3983, undefined, t218821, uint32_t(1)); }), Value(0.0)}; invoke(t218819, NM(734), SITE(136857), t218820, uint32_t(4)); }); }); set(self, NM(3252), t218822, SITE(136858)); t218822; });
(void)({ const Value t218826 = ({ const Value t218823 = self; ({ const Value t218824[] = {get(self, NM(3253), SITE(136859)), add(x_87785, get(g_87784, NM(530), SITE(136860))), ({ const Value t218825[] = {Value((0.2 + (0.5 * p_87797)))}; call(G.clamp18_3983, undefined, t218825, uint32_t(1)); }), Value(0.0)}; invoke(t218823, NM(734), SITE(136861), t218824, uint32_t(4)); }); }); set(self, NM(3253), t218826, SITE(136862)); t218826; });
}
} else {
(void)({ const double t218827 = (-1.0); set(self, NM(3252), Value(t218827), SITE(136863)); t218827; });
}
if (truthy(({ const Value t218829 = ({ const Value t218828 = get(self, NM(13), SITE(136864)); !truthy(t218828) ? t218828 : Value(less(v_87782, Value(4.0), 1)); }); !truthy(t218829) ? t218829 : Value(!truthy(get(self, NM(2039), SITE(136865)))); }))) {
{ Value n3_87799 = ({ const Value t218831 = self; ({ const Value t218832[] = {Value(4.0), Value((10.0 + (26.0 * num(({ const Value t218833[] = {Value((num(v_87782) / 45.0))}; call(G.clamp18_3983, undefined, t218833, uint32_t(1)); }))))), dt_87781}; invoke(t218831, NM(2632), SITE(136866), t218832, uint32_t(3)); }); });
for (; truthy(({ const double t218834 = num(n3_87799); n3_87799 = Value((t218834 - 1.0)); t218834; })); ) {
(void)({ const Value t218835 = self; ({ const Value t218836[] = {Value(5.0), Value((num(add(x_87785, (less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_87784, NM(336), SITE(136867)) : get(g_87784, NM(530), SITE(136868))))) - 0.3)), Value(0.05), Value((num(v_87782) * num(({ const Value t218837[] = {Value(0.15), Value(0.4)}; call(G.between3_3274, undefined, t218837, uint32_t(2)); })))), ({ const Value t218838[] = {Value(0.2), Value(1.0)}; call(G.between3_3274, undefined, t218838, uint32_t(2)); }), ({ const Value t218839[] = {Value(0.9), Value(1.9)}; call(G.between3_3274, undefined, t218839, uint32_t(2)); }), ({ const Value t218840[] = {Value(0.6), Value(1.3)}; call(G.between3_3274, undefined, t218840, uint32_t(2)); })}; invoke(t218835, NM(773), SITE(136869), t218836, uint32_t(7)); }); });
} }
} else {
if ((less(v_87782, Value(22.0), 1) && !truthy(get(self, NM(3289), SITE(136870))))) {
{ Value n3_87800 = ({ const Value t218842 = self; ({ const Value t218843[] = {Value(4.0), Value(({ Value t218845 = ({ const Value t218844[] = {Value(((num(v_87782) - 22.0) / 50.0))}; call(G.clamp18_3983, undefined, t218844, uint32_t(1)); }); (num(t218845) * (equal(get(self, NM(9), SITE(136871)), TX(1275)) ? 9.0 : 4.0)); })), dt_87781}; invoke(t218842, NM(2632), SITE(136872), t218843, uint32_t(3)); }); });
for (; truthy(({ const double t218846 = num(n3_87800); n3_87800 = Value((t218846 - 1.0)); t218846; })); ) {
(void)({ const Value t218847 = self; ({ const Value t218848[] = {Value(5.0), Value((num(add(x_87785, get(g_87784, NM(530), SITE(136873)))) - 0.3)), Value(0.04), Value((num(v_87782) * 0.45)), Value((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t218849[] = {Value(0.5), Value(0.9)}; call(G.between3_3274, undefined, t218849, uint32_t(2)); }), Value(0.55)}; invoke(t218847, NM(773), SITE(136874), t218848, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// behind 132781
Value w15107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87887 = c[0]; Value v_87888 = c[1]; 
if ((!truthy(get(self, NM(401), SITE(137243))) || !truthy(get(self, NM(2975), SITE(137244))))) {
return undefined;
}
Value y_87889 = get(v_87888, NM(33), SITE(137245)); Value X_87890 = get(v_87888, NM(90), SITE(137246)); Value M7_87891 = get(self, NM(1283), SITE(137247));
(void)({ const Value t219243 = x_87887; invoke(t219243, NM(54), SITE(137248), nullptr, uint32_t(0)); });
(void)({ const Value t219244 = TX(656); set(x_87887, NM(139), t219244, SITE(137249)); t219244; });
(void)({ const Value t219245 = TX(72); set(x_87887, NM(138), t219245, SITE(137250)); t219245; });
{ double i_87892 = 0.0;
for (; ({ double t219247 = i_87892; (t219247 < (G.NM3_3279 * 4.0)); }); (void)(i_87892 = (i_87892 + 4.0))) {
if (truthy(element(M7_87891, (i_87892 + 3.0)))) {
{
Value a2_87893 = ({ const Value t219248[] = {element(M7_87891, i_87892)}; call(X_87890, undefined, t219248, uint32_t(1)); }); Value b_87894 = ({ const Value t219249[] = {element(M7_87891, (i_87892 + 1.0))}; call(X_87890, undefined, t219249, uint32_t(1)); });
if ((less(b_87894, Value(0.0), 0) || less(a2_87893, get(v_87888, NM(30), SITE(137251)), 1))) {
continue;
}
bool oil3_87895 = equal(element(M7_87891, (i_87892 + 3.0)), Value(2.0));
(void)({ const Value t219250 = element(M7_87891, (i_87892 + 2.0)); set(x_87887, NM(163), t219250, SITE(137252)); t219250; });
(void)({ const Value t219255 = (truthy(get(self, NM(256), SITE(137254))) ? ({ const Value t219251 = self; ({ const Value t219252[] = {({ Value t219253 = G.MARKR_4057; element(t219253, (num(element(M7_87891, (i_87892 + 3.0))) - 1.0)); })}; invoke(t219251, NM(256), SITE(137253), t219252, uint32_t(1)); }); }) : ({ Value t219254 = G.MARK2_4056; element(t219254, (num(element(M7_87891, (i_87892 + 3.0))) - 1.0)); })); set(x_87887, NM(49), t219255, SITE(137255)); t219255; });
(void)({ const Value t219256 = x_87887; ({ const Value t219257[] = {a2_87893, add(y_87889, Value((oil3_87895 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_87894) - num(a2_87893)))), Value((oil3_87895 ? 1.5 : 2.0))}; invoke(t219256, NM(243), SITE(137256), t219257, uint32_t(4)); }); });
}
}
} }
(void)({ const double t219258 = 1.0; set(x_87887, NM(163), Value(t219258), SITE(137257)); t219258; });
if (truthy(get(self, NM(65), SITE(137258)))) {
{
Value p_87896 = ({ const Value t219259[] = {get(self, NM(65), SITE(137259))}; call(X_87890, undefined, t219259, uint32_t(1)); });
if ((less(p_87896, add(get(v_87888, NM(30), SITE(137260)), Value(20.0)), 0) && less(p_87896, Value((-400.0)), 1))) {
(void)({ const Value t219260 = self; ({ const Value t219261[] = {x_87887, v_87888, p_87896}; invoke(t219260, NM(317), SITE(137261), t219261, uint32_t(3)); }); });
}
if ((less(get(self, NM(512), SITE(137262)), Value(25.0), 0) && less(get(get(self, NM(919), SITE(137263)), NM(1717), SITE(137264)), Value(3.0), 0))) {
(void)({ const Value t219262 = self; ({ const Value t219263[] = {x_87887, v_87888}; invoke(t219262, NM(214), SITE(137265), t219263, uint32_t(2)); }); });
}
}
}
(void)({ const Value t219264 = self; ({ const Value t219265[] = {x_87887, v_87888}; invoke(t219264, NM(3201), SITE(137266), t219265, uint32_t(2)); }); });
(void)({ const Value t219266 = self; ({ const Value t219267[] = {x_87887, v_87888}; invoke(t219266, NM(1658), SITE(137267), t219267, uint32_t(2)); }); });
(void)({ const Value t219268 = self; ({ const Value t219269[] = {x_87887, v_87888, Value(0.0)}; invoke(t219268, NM(2775), SITE(137268), t219269, uint32_t(3)); }); });
{ double i_87897 = 0.0;
for (; ({ double t219271 = i_87897; less(Value(t219271), lengthOf(get(self, NM(111), SITE(137269)), SITE(137270)), 0); }); (i_87897 = (i_87897 + 1.0))) {
if (!truthy(get(({ Value t219272 = get(self, NM(111), SITE(137271)); element(t219272, i_87897); }), NM(2443), SITE(137272)))) {
(void)({ const Value t219273 = self; ({ const Value t219274[] = {x_87887, v_87888, ({ Value t219275 = get(self, NM(111), SITE(137273)); element(t219275, i_87897); })}; invoke(t219273, NM(831), SITE(137274), t219274, uint32_t(3)); }); });
}
} }
(void)({ const Value t219276 = x_87887; invoke(t219276, NM(61), SITE(137275), nullptr, uint32_t(0)); });
return undefined;
}
// function 133311
Value w15130(const Call& c) { (void)c;   const Value lh_88163 = c.fn->held_()[0];  Value p_88172 = c[0]; 
return Value(less(element(p_88172, 1.0), lh_88163, 3));
}
// blaze 134282
Value w15196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88781 = c[0]; Value q2_88782 = c[1]; Value time_88783 = c[2]; Value in__88784 = c[3]; 
Value f3_88785 = get(self, NM(1187), SITE(139257));
if (less(f3_88785, Value(0.02), 0)) {
return undefined;
}
double m3_88786 = 70.0; double W8_88787 = 256.0; double H6_88788 = 256.0;
(void)({ const Value t221493 = self; ({ const Value t221494[] = {A3_88781, TX(4775), Value(W8_88787), Value(H6_88788), Value(m3_88786), Value(function(w15197, "", 1, {Value(W8_88787), Value(H6_88788), Value(m3_88786), f3_88785, time_88783, self}, 2)), ({ const Value t221495 = self; ({ const Value t221496[] = {A3_88781, q2_88782, ({ const Value t221497 = self; invoke(t221497, NM(1817), SITE(139258), nullptr, uint32_t(0)); }), get(get(self, NM(584), SITE(139259)), NM(91), SITE(139260)), Value((({ Value t221502 = get(get(self, NM(110), SITE(139261)), NM(167), SITE(139262)); (num(t221502) * (0.52 - (0.2 * num(({ const Value t221501 = ({ Value t221499; t221499 = ({ const Value t221500 = get(get(self, NM(489), SITE(139263)), NM(2039), SITE(139264)); if (t221500.none()) goto L221498; get(t221500, NM(2721), SITE(139265)); }); L221498: t221499; }); truthy(t221501) ? t221501 : Value(0.0); }))))); }) - (4.0 / m3_88786)))}; invoke(t221495, NM(6), SITE(139266), t221496, uint32_t(5)); }); }), null, ({ const Value t221503 = in__88784; truthy(t221503) ? t221503 : Value(true); })}; invoke(t221493, NM(1690), SITE(139267), t221494, uint32_t(9)); }); });
return undefined;
}
// function 135493
Value w15349(const Call& c) { (void)c;   const Value open10_89269 = c.fn->held_()[0];  Value __89290 = c[0]; Value g_89291 = c[1]; 
return ({ Value t223131 = add(TX(1346), g_89291); f15345(t223131, add(TX(13482), add(g_89291, Value(1.0))), 0.7, Value(1.4), 0.01, TX(26), open10_89269); });
}
// smoke 136305
Value w15415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89466 = c[0]; Value dt_89467 = c[1]; Value then_89468 = c[2]; 
Value n3_89469 = get(self, NM(919), SITE(141809)); bool on13_89470 = ((({ Value t223955 = ({ const Value t223953 = get(t_89466, NM(2399), SITE(141810)); truthy(t223953) ? t223953 : Value(0.0); }); (num(t223955) - num(({ const Value t223954 = get(t_89466, NM(1777), SITE(141811)); truthy(t223954) ? t223954 : Value(0.0); }))); }) > 22.0) && less(({ const Value t223956 = get(t_89466, NM(2397), SITE(141812)); truthy(t223956) ? t223956 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t223958 = (on13_89470 ? add(get(n3_89469, NM(1299), SITE(141813)), dt_89467) : Value(Jmax(0.0, ({ Value t223957 = get(n3_89469, NM(1299), SITE(141814)); (num(t223957) - (3.0 * num(dt_89467))); })))); set(n3_89469, NM(1299), t223958, SITE(141815)); t223958; });
if ((less(get(n3_89469, NM(1299), SITE(141816)), Value(0.9), 1) && !truthy(get(n3_89469, NM(3426), SITE(141817))))) {
{
(void)({ const bool t223959 = true; set(n3_89469, NM(3426), Value(t223959), SITE(141818)); t223959; });
(void)call(then_89468, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_89469, NM(1299), SITE(141819)), Value(0.0))) {
(void)({ const bool t223960 = false; set(n3_89469, NM(3426), Value(t223960), SITE(141820)); t223960; });
}
return Value(on13_89470);
}
// function 136487
Value w15437(const Call& c) { (void)c;     Value a2_89553 = c[0]; Value b_89554 = c[1]; 
return add(a2_89553, b_89554);
}
// function 136900
Value w15527(const Call& c) { Globals& G = *now_; (void)c;     Value e_89757 = c[0]; 
return Value((({ Value t225216 = ({ const Value t225213[] = {e_89757, TX(13557), TX(1892), TX(800)}; call(G.at11_4146, undefined, t225213, uint32_t(4)); }); (num(t225216) * num(({ const Value t225214 = e_89757; ({ const Value t225215[] = {Value(0.0), Value(6.0)}; invoke(t225214, NM(357), SITE(142893), t225215, uint32_t(2)); }); }))); }) * 0.6));
}
// function 136948
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value e_89802 = c[0]; 
return Value((({ Value t225524 = ({ Value t225521 = ({ const Value t225519[] = {e_89802, TX(1887)}; call(G.at11_4146, undefined, t225519, uint32_t(2)); }); add(t225521, Value((0.6 * num(({ const Value t225520[] = {e_89802, TX(7512), TX(13572), TX(13569), TX(7508)}; call(G.at11_4146, undefined, t225520, uint32_t(5)); }))))); }); (num(t225524) * num(({ Value t225523 = ({ Value t225522 = get(e_89802, NM(231), SITE(143034)); add(t225522, get(e_89802, NM(3473), SITE(143035))); }); add(t225523, Value((0.35 * num(get(e_89802, NM(300), SITE(143036)))))); }))); }) * 0.7));
}
// function 137170
Value w15728(const Call& c) { (void)c;     Value e_89966 = c[0]; 
return Value((({ double t226487 = ({ Value t226485 = ({ const Value t226481 = e_89966; ({ const Value t226482[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t226481, NM(374), SITE(143479), t226482, uint32_t(3)); }); }); (num(t226485) * num(({ const Value t226483 = e_89966; ({ const Value t226484[] = {TX(198), TX(13551), TX(1781)}; invoke(t226483, NM(6), SITE(143480), t226484, uint32_t(3)); }); }))); }); (t226487 * num(({ Value t226486 = get(e_89966, NM(231), SITE(143481)); add(t226486, get(e_89966, NM(3473), SITE(143482))); }))); }) * 0.7));
}
// function 137265
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value e_90055 = c[0]; 
return Value(({ double t227097 = ({ double t227094 = ({ Value t227092 = ({ const Value t227088 = e_90055; ({ const Value t227089[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t227088, NM(374), SITE(143823), t227089, uint32_t(3)); }); }); (num(t227092) * num(({ const Value t227090 = e_90055; ({ const Value t227091[] = {TX(175)}; invoke(t227090, NM(6), SITE(143824), t227091, uint32_t(1)); }); }))); }); (t227094 * num(({ const Value t227093[] = {get(e_90055, NM(245), SITE(143825)), Value(0.8), Value(2.5)}; call(G.up4_4166, undefined, t227093, uint32_t(3)); }))); }); (t227097 * num(({ Value t227096 = ({ Value t227095 = get(e_90055, NM(231), SITE(143826)); add(t227095, get(e_90055, NM(3473), SITE(143827))); }); add(t227096, Value((0.4 * num(get(e_90055, NM(300), SITE(143828)))))); }))); }));
}
// function 137268
Value w15819(const Call& c) { (void)c;     Value e_90057 = c[0]; 
return Value((({ Value t227107 = ({ const Value t227103 = e_90057; ({ const Value t227104[] = {TX(192), TX(13564)}; invoke(t227103, NM(6), SITE(143831), t227104, uint32_t(2)); }); }); (num(t227107) * num(({ const Value t227105 = e_90057; ({ const Value t227106[] = {Value(1.0), Value(6.0)}; invoke(t227105, NM(357), SITE(143832), t227106, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137882
Value w15930(const Call& c) { Globals& G = *now_; (void)c;   const Value e_90365 = c.fn->held_()[0];  const Value t228502 = listOf(c[0]); Value k_90385 = element(t228502, 0.0); Value L2_90386 = element(t228502, 1.0); Value f3_90387 = element(t228502, 2.0); 
return listed({k_90385, L2_90386, Value(({ Value t228509 = ({ const Value t228503[] = {({ const Value t228504[] = {e_90365}; call(f3_90387, undefined, t228504, uint32_t(1)); })}; call(G.lim4_4165, undefined, t228503, uint32_t(1)); }); (num(t228509) * (equal(k_90385, TX(807)) ? 1.0 : ({ double t228508 = ({ double t228507 = (1.0 - num(({ const Value t228505[] = {Value((num(get(e_90365, NM(245), SITE(145025))) / 14.0))}; call(G.lim4_4165, undefined, t228505, uint32_t(1)); }))); (t228507 * ((((less(get(e_90365, NM(83), SITE(145027)), Value(0.1), 1) && !equal(k_90385, TX(13641))) && !equal(k_90385, TX(13642))) && !equal(k_90385, TX(13643))) ? (1.0 - (0.85 * num(({ const Value t228506[] = {Value((num(get(e_90365, NM(83), SITE(145026))) * 2.0))}; call(G.lim4_4165, undefined, t228506, uint32_t(1)); })))) : 1.0)); }); (t228508 * (1.0 - num(get(e_90365, NM(826), SITE(145028))))); }))); }))});
}
// stop 138021
Value w15946(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_90431 = c[0]; Value s2_90432 = c[1]; 
return ({ const Value t228649 = self; ({ const Value t228650[] = {v_90431, s2_90432}; invoke(t228649, NM(893), SITE(145188), t228650, uint32_t(2)); }); });
}
// function 139402
Value w16096(const Call& c) { (void)c;   Box* g_91043 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_91057 = c[0]; 
return Value(({ Value t230742 = get(c3_91057, NM(18), SITE(147161)); equal(t230742, g_91043->v); }));
}
// function 139514
Value w16135(const Call& c) { (void)c;     Value x_91149 = c[0]; 
return (equal(Value(kindOf(x_91149)), TX(88)) ? add(TX(6657), x_91149) : x_91149);
}
// q_ 141170
double f16275(Value v_91960) { 
return (Jround((num(v_91960) / 10.0)) * 10.0);
}
Value w16275(const Call& c) { (void)c;  return Value(f16275(c[0])); }
// function 141268
Value w16287(const Call& c) { (void)c;   const Value n3_92046 = c.fn->held_()[0];  Value q2_92050 = c[0]; 
double X_92051 = num(({ const Value t233398 = global(NM(39), SITE(149438)); ({ Arr* t233399 = array(1); spread(t233399, ({ const Value t233401 = ({ const Value t233400 = get(q2_92050, NM(584), SITE(149439)); truthy(t233400) ? t233400 : get(q2_92050, NM(168), SITE(149440)); }); ({ const Value t233402[] = {Value(function(w16288, "", 1, {}, 2))}; invoke(t233401, NM(41), SITE(149441), t233402, uint32_t(1)); }); })); const Value t233399r = invoke(t233398, NM(259), SITE(149442), t233399->a, uint32_t(t233399->n)); keep(t233399); t233399r; }); }));
return Value(((X_92051 >= (num(n3_92046) * 50.0)) && (X_92051 < ((num(n3_92046) * 50.0) + 50.0))));
}
// wish 141342
Value w16299(const Call& c) { (void)c;     Value D9_92091 = c[0]; Value side7_92092 = c[1]; Value over21_92093 = c[2]; Value hand5_92094 = c[3]; 
if (truthy(({ const bool t233476 = !truthy(D9_92091); t233476 ? Value(t233476) : get(D9_92091, NM(410), SITE(149538)); }))) {
return null;
}
if (truthy(({ const bool t233477 = less(side7_92092, Value(0.0), 0); !t233477 ? Value(t233477) : get(D9_92091, NM(341), SITE(149539)); }))) {
return Value(true);
}
if ((less(side7_92092, Value(0.0), 1) && !truthy(over21_92093))) {
{
if ((!truthy(get(D9_92091, NM(341), SITE(149540))) && (equal(get(get(D9_92091, NM(420), SITE(149541)), NM(499), SITE(149542)), TX(198)) || equal(get(get(D9_92091, NM(420), SITE(149543)), NM(499), SITE(149544)), TX(199))))) {
return Value(true);
}
if (truthy(({ const Value t233478 = get(D9_92091, NM(341), SITE(149545)); truthy(t233478) ? t233478 : hand5_92094; }))) {
return Value(false);
}
}
}
return null;
}
// beat3 143144
Value w16483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_92779 = c[0]; 
return Value((Jmod((num(get(self, NM(809), SITE(152142))) * num(f3_92779)), 1.0) < 0.5));
}
// an 143810
Value w16501(const Call& c) { Globals& G = *now_; (void)c;     Value v_92826 = c[0]; 
return (looseEqual(v_92826, null) ? TX(3371) : ({ Value t235937 = (truthy(({ const Value t235933 = regex(TX(13882), ""); ({ const Value t235934[] = {({ const Value t235935[] = {v_92826}; call(G.sec4_4335, undefined, t235935, uint32_t(1)); })}; invoke(t235933, NM(196), SITE(152213), t235934, uint32_t(1)); }); })) ? TX(13880) : TX(13881)); add(t235937, ({ const Value t235936[] = {v_92826}; call(G.sec4_4335, undefined, t235936, uint32_t(1)); })); }));
}
// ok 144681
Value w16697(const Call& c) { (void)c;     Value s2_93118 = c[0]; 
return Value(less(get(s2_93118, NM(864), SITE(152593)), Value(900.0), 1));
}
// ok 144684
Value w16703(const Call& c) { (void)c;      
return Value(true);
}
// function 144853
Value w16728(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93167 = c.fn->held_()[0];  Value f3_93174 = c[0]; 
return Value((({ Value t236598 = get(element(G.FAULTS_4360, f3_93174), NM(505), SITE(152704)); (num(t236598) * num(({ const Value t236597 = element(b_93167, get(element(G.FAULTS_4360, f3_93174), NM(1736), SITE(152705))); truthy(t236597) ? t236597 : Value(0.0); }))); }) * 0.5));
}
// bottle 145123
Value w16758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93278 = c[0]; Value id_93279 = c[1]; 
(void)({ const Value t237019[] = {s2_93278}; call(G.free2_4494, undefined, t237019, uint32_t(1)); });
Value c2_93280 = ({ const Value t237020[] = {s2_93278, id_93279}; call(G.own7_4430, undefined, t237020, uint32_t(2)); });
(void)({ const Value t237021[] = {({ const Value t237025 = ({ Value t237023; t237023 = get(({ const Value t237024 = c2_93280; if (t237024.none()) goto L237022; get(t237024, NM(511), SITE(153003)); }), NM(1953), SITE(153004)); L237022: t237023; }); !truthy(t237025) ? t237025 : Value(less(get(c2_93280, NM(654), SITE(153005)), Value(5.0), 0)); }), TX(14045)}; call(G.need2_4493, undefined, t237021, uint32_t(2)); });
(void)({ const Value t237026[] = {s2_93278, Value(90.0)}; call(G.cash_4496, undefined, t237026, uint32_t(2)); });
(void)f4660(s2_93278, Value((-90.0)), TX(2767));
(void)({ const double t237027 = 5.0; set(c2_93280, NM(654), Value(t237027), SITE(153006)); t237027; });
return undefined;
}
// function 146798
Value w16976(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93737 = c.fn->held_()[0];  Value h4_93748 = c[0]; Value k2_93749 = c[1]; 
return listed({({ const Value t238943[] = {({ const Value t238944[] = {get(h4_93748, NM(92), SITE(154867))}; call(G.carName_4350, undefined, t238944, uint32_t(1)); }), listed({TX(3069), k2_93749, Value(0.0)}), made(SHAPE(684), {get(h4_93748, NM(231), SITE(154868)), glue({TX(2672), ({ const Value t238945[] = {Value((num(element(get(({ Value t238946 = G.T3_4349; element(t238946, get(h4_93748, NM(92), SITE(154869))); }), NM(1811), SITE(154870)), 2.0)) * 1.012))}; call(G.sec4_4335, undefined, t238945, uint32_t(1)); }), TX(14555), ({ const Value t238947[] = {get(h4_93748, NM(1927), SITE(154871))}; call(G.money_4333, undefined, t238947, uint32_t(1)); }), TX(2645), (less(get(({ Value t238948 = G.CARS4_4344; element(t238948, get(h4_93748, NM(92), SITE(154872))); }), NM(1914), SITE(154873)), Value(60000.0), 1) ? TX(14556) : TX(26))}), ((({ Value t238952 = get(get(s2_93737, NM(1852), SITE(154878)), NM(3693), SITE(154879)); less(t238952, ({ const Value t238951[] = {s2_93737}; call(G.stamp2_4429, undefined, t238951, uint32_t(1)); }), 1); }) && less(get(({ Value t238953 = G.CARS4_4344; element(t238953, get(h4_93748, NM(92), SITE(154880))); }), NM(1914), SITE(154881)), Value(20000.0), 3)) ? TX(14132) : ((less(get(({ Value t238949 = G.CARS4_4344; element(t238949, get(h4_93748, NM(92), SITE(154874))); }), NM(1914), SITE(154875)), Value(60000.0), 1) && ({ Value t238950 = get(s2_93737, NM(864), SITE(154876)); less(t238950, add(get(h4_93748, NM(231), SITE(154877)), Value(2500.0)), 0); })) ? TX(14557) : TX(26)))})}; call(G.ch_4550, undefined, t238943, uint32_t(3)); }), ({ const Value t238954[] = {glue({({ const Value t238955[] = {get(h4_93748, NM(92), SITE(154882))}; call(G.carName_4350, undefined, t238955, uint32_t(1)); }), TX(14558)}), listed({TX(3069), k2_93749, Value(1.0)}), made(SHAPE(684), {({ Value t238957 = get(h4_93748, NM(231), SITE(154883)); add(t238957, ({ const Value t238956[] = {Value((num(get(h4_93748, NM(231), SITE(154884))) * 0.45))}; call(G.round52_4334, undefined, t238956, uint32_t(1)); })); }), glue({TX(14559), ({ const Value t238958[] = {({ const Value t238959[] = {Value((num(get(h4_93748, NM(1927), SITE(154885))) * 0.3))}; call(G.round52_4334, undefined, t238959, uint32_t(1)); })}; call(G.money_4333, undefined, t238958, uint32_t(1)); }), TX(2645)}), ((({ Value t238963 = get(get(s2_93737, NM(1852), SITE(154890)), NM(3693), SITE(154891)); less(t238963, ({ const Value t238962[] = {s2_93737}; call(G.stamp2_4429, undefined, t238962, uint32_t(1)); }), 1); }) && less(get(({ Value t238964 = G.CARS4_4344; element(t238964, get(h4_93748, NM(92), SITE(154892))); }), NM(1914), SITE(154893)), Value(20000.0), 3)) ? TX(14132) : ((less(get(({ Value t238960 = G.CARS4_4344; element(t238960, get(h4_93748, NM(92), SITE(154886))); }), NM(1914), SITE(154887)), Value(60000.0), 1) && ({ Value t238961 = get(s2_93737, NM(864), SITE(154888)); less(t238961, Value(((num(get(h4_93748, NM(231), SITE(154889))) * 1.45) + 2500.0)), 0); })) ? TX(14557) : TX(26)))})}; call(G.ch_4550, undefined, t238954, uint32_t(3)); })});
}
// function 146800
Value w16979(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93752 = c[0]; 
return get(element(G.FAULTS_4360, f3_93752), NM(18), SITE(154895));
}
// run 146845
Value w17006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t239076; t239076 = ({ const Value t239077 = get(get(get(self, NM(3339), SITE(154999)), NM(575), SITE(155000)), NM(2191), SITE(155001)); if (t239077.none()) goto L239075; get(t239077, NM(311), SITE(155002)); }); L239075: t239076; });
}
// place 146875
Value w17010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_93805 = c[0]; 
Value t_93806 = ({ const Value t239118 = get(self, NM(3339), SITE(155064)); invoke(t239118, NM(3332), SITE(155065), nullptr, uint32_t(0)); }); Value v_93807 = ({ Value t239120; t239120 = ({ const Value t239121 = get(self, NM(3339), SITE(155066)); const Value t239122 = get(t239121, NM(3331), SITE(155067)); if (t239122.none()) goto L239119; call(t239122, t239121, nullptr, uint32_t(0)); }); L239119: t239120; }); Value k_93808 = get(self, NM(1362), SITE(155068));
if (!truthy(v_93807)) {
return undefined;
}
(void)({ const Value t239123 = t_93806; invoke(t239123, NM(350), SITE(155069), nullptr, uint32_t(0)); });
(void)({ const Value t239124 = made(SHAPE(2389), {get(get(t_93806, NM(162), SITE(155070)), NM(389), SITE(155071)), get(t_93806, NM(82), SITE(155072)), get(get(t_93806, NM(2140), SITE(155073)), NM(919), SITE(155074))}); set(k_93808, NM(295), t239124, SITE(155075)); t239124; });
if (truthy(({ const Value t239130 = ({ const Value t239128 = ({ Value t239126; t239126 = ({ const Value t239127 = get(run9_93805, NM(909), SITE(155076)); if (t239127.none()) goto L239125; get(t239127, NM(63), SITE(155077)); }); L239125: t239126; }); !truthy(t239128) ? t239128 : Value(less(lengthOf(G.LANDS6_4559, SITE(155078)), Value(1.0), 1)); }); !truthy(t239130) ? t239130 : Value(({ Value t239129 = get(self, NM(63), SITE(155079)); !equal(t239129, get(get(run9_93805, NM(909), SITE(155080)), NM(63), SITE(155081))); })); }))) {
{
Value n4_93812 = ({ const Value t239131 = G.LANDS6_4559; ({ const Value t239132[] = {Value(function(w17011, "", 1, {run9_93805}, 2))}; invoke(t239131, NM(480), SITE(155082), t239132, uint32_t(1)); }); }); Value was_93813 = get(get(t_93806, NM(162), SITE(155083)), NM(63), SITE(155084));
if (less(n4_93812, Value(0.0), 3)) {
{
(void)({ const Value t239133 = made(SHAPE(58), {was_93813}); set(k_93808, NM(63), t239133, SITE(155085)); t239133; });
(void)({ const Value t239134 = self; ({ const Value t239135[] = {(equal(Value(kindOf(was_93813)), TX(1736)) ? n4_93812 : get(element(G.LANDS6_4559, n4_93812), NM(1), SITE(155086)))}; invoke(t239134, NM(3705), SITE(155087), t239135, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t239136 = v_93807; ({ const Value t239137[] = {({ const Value t239141 = ({ Value t239139; t239139 = ({ const Value t239140 = get(run9_93805, NM(909), SITE(155088)); if (t239140.none()) goto L239138; get(t239140, NM(1702), SITE(155089)); }); L239138: t239139; }); truthy(t239141) ? t239141 : null; })}; invoke(t239136, NM(1702), SITE(155090), t239137, uint32_t(1)); }); });
(void)({ const bool t239142 = !!truthy(get(run9_93805, NM(2026), SITE(155091))); set(v_93807, NM(2026), Value(t239142), SITE(155092)); t239142; });
if (!truthy(get(run9_93805, NM(295), SITE(155093)))) {
return undefined;
}
(void)({ const Value t239143 = t_93806; invoke(t239143, NM(350), SITE(155094), nullptr, uint32_t(0)); });
Value warm14_93809 = get(({ const Value t239144 = get(t_93806, NM(101), SITE(155095)); ({ const Value t239145[] = {get(t_93806, NM(1716), SITE(155096)), Value(14.0)}; invoke(t239144, NM(6), SITE(155097), t239145, uint32_t(2)); }); }), NM(84), SITE(155098)); Value w_93810 = ((equal(get(get(run9_93805, NM(295), SITE(155101)), NM(30), SITE(155102)), TX(3009)) && !less(warm14_93809, Value(16.0), 1)) ? TX(3005) : get(get(run9_93805, NM(295), SITE(155099)), NM(30), SITE(155100))); Value n3_93811 = ({ const Value t239146 = G.WEATHERS_1283; ({ const Value t239147[] = {w_93810}; invoke(t239146, NM(334), SITE(155103), t239147, uint32_t(1)); }); });
if (less(n3_93811, Value(0.0), 3)) {
{
(void)({ const Value t239148 = t_93806; ({ const Value t239149[] = {TX(13754), n3_93811}; invoke(t239148, NM(427), SITE(155104), t239149, uint32_t(2)); }); });
(void)({ const Value t239150 = get(t_93806, NM(2140), SITE(155105)); ({ const Value t239151[] = {n3_93811, Value(true)}; invoke(t239150, NM(427), SITE(155106), t239151, uint32_t(2)); }); });
}
}
(void)({ const Value t239152 = get(get(run9_93805, NM(295), SITE(155107)), NM(167), SITE(155108)); set(t_93806, NM(82), t239152, SITE(155109)); t239152; });
return undefined;
}
// at 149598
Value w17379(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94714 = c.fn->held_()[0]; const Value t0_94715 = c.fn->held_()[1];  Value t_94716 = c[0]; 
return made(SHAPE(2428), {({ const Value t241505 = w_94714; ({ const Value t241506[] = {t_94716}; invoke(t241505, NM(6), SITE(157280), t241506, uint32_t(1)); }); }), made(SHAPE(2429), {TX(3695), ({ const Value t241507[] = {t_94716, add(t0_94715, Value(0.6)), add(t0_94715, Value(5.0))}; call(G.on4_4637, undefined, t241507, uint32_t(3)); })})});
}
// function 150043
Value w17444(const Call& c) { (void)c;     Value c2_94751 = c[0]; 
return ({ const Value t241574 = c2_94751; ({ const Value t241575[] = {TX(3831), Value(function(w17445, "", 1, {c2_94751}, 2))}; invoke(t241574, NM(2107), SITE(157351), t241575, uint32_t(2)); }); });
}
// things17 150178
Value w17468(const Call& c) { (void)c;      
return Value(array());
}
// cold2 150277
Value w17485(const Call& c) { Globals& G = *now_; (void)c;     Value p_94867 = c[0]; Value t_94868 = c[1]; Value t241883 = c[2]; if (t241883.undef()) t241883 = Value(object()); Value s2_94869 = t241883; 
(void)({ const Value t241884 = p_94867; ({ const Value t241885[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t241884, NM(289), SITE(157621), t241885, uint32_t(3)); }); });
(void)({ const Value t241886 = p_94867; ({ const Value t241887[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t241888 = p_94867; ({ const Value t241889[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(14889)}), listed({Value(0.35), TX(14890)}), listed({Value(1.0), TX(14891)})}; invoke(t241888, NM(201), SITE(157622), t241889, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t241886, NM(108), SITE(157623), t241887, uint32_t(7)); }); });
(void)({ const Value t241890 = p_94867; ({ const Value t241891[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_4723, Value(0.01)}; invoke(t241890, NM(168), SITE(157624), t241891, uint32_t(3)); }); });
for (Walk t241892(listed({Value(0.62), Value(0.92)})); t241892.next();) { Value y_94870 = t241892.now();
(void)({ const Value t241893 = p_94867; ({ const Value t241894[] = {Value(0.05), y_94870, Value(0.025), Value(0.16), TX(3975), Value(1.0), Value(0.01)}; invoke(t241893, NM(108), SITE(157625), t241894, uint32_t(7)); }); });
}
if (truthy(get(s2_94869, NM(350), SITE(157626)))) {
{
(void)({ const Value t241895 = p_94867; ({ const Value t241896[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(14892), Value(1.0), Value(0.01)}; invoke(t241895, NM(108), SITE(157627), t241896, uint32_t(7)); }); });
(void)({ const Value t241897 = p_94867; ({ const Value t241898[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t241897, NM(288), SITE(157628), t241898, uint32_t(5)); }); });
for (Walk t241899(listed({Value(0.3), Value(0.55)})); t241899.next();) { Value y_94871 = t241899.now();
(void)({ const Value t241900 = p_94867; ({ const Value t241901[] = {listed({listed({Value(0.04), y_94871}), listed({Value(0.51), y_94871})}), TX(3789), Value(0.008)}; invoke(t241900, NM(168), SITE(157629), t241901, uint32_t(3)); }); });
}
(void)({ const Value t241902 = p_94867; ({ const Value t241903[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3567)}; invoke(t241902, NM(108), SITE(157630), t241903, uint32_t(5)); }); });
(void)({ const Value t241904 = p_94867; ({ const Value t241905[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(14893)}; invoke(t241904, NM(108), SITE(157631), t241905, uint32_t(5)); }); });
(void)({ const Value t241906 = p_94867; ({ const Value t241907[] = {Value(0.36), Value(0.55), Value(function(w17486, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t241906, NM(410), SITE(157632), t241907, uint32_t(5)); }); });
(void)({ const Value t241908 = p_94867; ({ const Value t241909[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(3922)}; invoke(t241908, NM(108), SITE(157633), t241909, uint32_t(5)); }); });
(void)({ const Value t241910 = p_94867; ({ const Value t241911[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(14894), Value(1.0), Value(0.01)}; invoke(t241910, NM(108), SITE(157634), t241911, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t241912 = p_94867; ({ const Value t241913[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4075), TX(3511), Value(0.0), Value(0.004)}; invoke(t241912, NM(108), SITE(157635), t241913, uint32_t(8)); }); });
(void)({ const Value t241914 = listed({TX(14895), TX(7976), TX(14896), TX(14897)}); ({ const Value t241915[] = {Value(function(w17487, "", 2, {p_94867}, 2))}; invoke(t241914, NM(12), SITE(157636), t241915, uint32_t(1)); }); });
(void)({ const Value t241916 = p_94867; ({ const Value t241917[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(3990), Value(0.005)}; invoke(t241916, NM(168), SITE(157637), t241917, uint32_t(3)); }); });
(void)({ const Value t241918 = p_94867; ({ const Value t241919[] = {Value(0.27), Value(0.775), Value(0.014), TX(3641)}; invoke(t241918, NM(94), SITE(157638), t241919, uint32_t(4)); }); });
(void)({ const Value t241920 = listed({listed({TX(1717), Value(0.36), Value(1.12), TX(1604)}), listed({TX(3641), Value(0.3), Value(1.06), TX(4804)}), listed({TX(3981), Value(0.42), Value(1.02), TX(1386)})}); ({ const Value t241921[] = {Value(function(w17488, "", 1, {p_94867}, 2))}; invoke(t241920, NM(12), SITE(157639), t241921, uint32_t(1)); }); });
(void)({ const Value t241922 = p_94867; ({ const Value t241923[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(14898), TX(3922), Value(0.0), Value(0.012)}; invoke(t241922, NM(108), SITE(157640), t241923, uint32_t(8)); }); });
(void)({ const Value t241924 = p_94867; ({ const Value t241925[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(837), {Value(1.0)})}; invoke(t241924, NM(910), SITE(157641), t241925, uint32_t(5)); }); });
(void)({ const Value t241926 = p_94867; ({ const Value t241927[] = {Value(0.18), Value(0.335), Value(0.012), TX(14899)}; invoke(t241926, NM(94), SITE(157642), t241927, uint32_t(4)); }); });
return undefined;
}
// under8 150321
Value w17491(const Call& c) { (void)c;     Value p_94885 = c[0]; 
return ({ const Value t241962 = listed({listed({Value(0.5), TX(3813), TX(14903)}), listed({Value(0.72), TX(14904), TX(14905)}), listed({Value(0.94), TX(3918), TX(14906)})}); ({ const Value t241963[] = {Value(function(w17492, "", 2, {p_94885}, 2))}; invoke(t241962, NM(12), SITE(157658), t241963, uint32_t(1)); }); });
}
// function 150813
Value w17525(const Call& c) { (void)c;   const Value t_94979 = c.fn->held_()[0];  Value p_94983 = c[0]; 
double f3_94984 = (0.5 + (0.5 * std::sin((num(t_94979) * 40.0))));
(void)({ const Value t242271 = p_94983; ({ const Value t242272[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_94984) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(14959), Value(0.0)}; invoke(t242271, NM(584), SITE(157838), t242272, uint32_t(3)); }); });
(void)({ const Value t242273 = p_94983; ({ const Value t242274[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_94984) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(14959), Value(0.0)}; invoke(t242273, NM(584), SITE(157839), t242274, uint32_t(3)); }); });
return undefined;
}
// function 151037
Value w17567(const Call& c) { (void)c;     Value p2_95078 = c[0]; 
for (Walk t242531(listed({Value((-0.12)), Value(0.12)})); t242531.next();) { Value a2_95079 = t242531.now();
(void)({ const Value t242532 = p2_95078; ({ const Value t242533[] = {listed({listed({Value((-1.05)), a2_95079}), listed({Value(1.05), a2_95079})}), TX(4052), Value(0.03)}; invoke(t242532, NM(223), SITE(158068), t242533, uint32_t(3)); }); });
}
{ double n3_95080 = 0.0;
for (; (n3_95080 < 8.0); (n3_95080 = (n3_95080 + 1.0))) {
(void)({ const Value t242535 = p2_95078; ({ const Value t242536[] = {Value(((-0.9) + (n3_95080 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1679)}; invoke(t242535, NM(108), SITE(158069), t242536, uint32_t(5)); }); });
} }
return undefined;
}
// function 151893
Value w17727(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95485 = c[0]; 
(void)({ const Value t243673 = p3_95485; ({ const Value t243674[] = {TX(15113), TX(15114), G.INK14_4772, Value(0.012)}; invoke(t243673, NM(766), SITE(158749), t243674, uint32_t(4)); }); });
{ double n3_95486 = 0.0;
for (; (n3_95486 < 9.0); (n3_95486 = (n3_95486 + 1.0))) {
(void)({ const Value t243676 = p3_95485; ({ const Value t243677[] = {listed({listed({Value(((-0.5) + (n3_95486 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_95486 * 0.112))), Value(0.14)})}), TX(15115), Value(0.012)}; invoke(t243676, NM(168), SITE(158750), t243677, uint32_t(3)); }); });
} }
return undefined;
}
// fumes2 151981
Value w17731(const Call& c) { (void)c;     Value x_95502 = c[0]; Value V3_95503 = c[1]; Value G15_95504 = c[2]; Value t_95505 = c[3]; Value a2_95506 = c[4]; Value t243688 = c[5]; if (t243688.undef()) t243688 = Value(0.0); Value dx_95507 = t243688; 
{ double q2_95508 = 0.0;
for (; (q2_95508 < 9.0); (q2_95508 = (q2_95508 + 1.0))) {
{
Value f3_95509 = f47(t_95505, 0.42, q2_95508, Value(9.0), undefined);
(void)({ Value t243698 = ({ const Value t243690 = V3_95503; ({ const Value t243691[] = {Value(({ Value t243693 = ({ Value t243692 = add(Value((num(get(G15_95504, NM(512), SITE(158754))) - 0.1)), dx_95507); add(t243692, Value((0.14 * std::sin((q2_95508 * 5.0))))); }); (num(t243693) - (num(f3_95509) * 0.3)); }))}; invoke(t243690, NM(90), SITE(158755), t243691, uint32_t(1)); }); }); double t243699 = ({ Value t243696 = get(V3_95503, NM(33), SITE(158756)); (num(t243696) - ({ double t243695 = ({ double t243694 = (0.5 + (Jmod(q2_95508, 4.0) * 0.24)); (t243694 + (num(f3_95509) * 0.9)); }); (t243695 * num(get(V3_95503, NM(117), SITE(158757)))); })); }); double t243700 = ({ double t243697 = (0.07 + (num(f3_95509) * 0.3)); (t243697 * num(get(V3_95503, NM(117), SITE(158758)))); }); Value t243701 = (truthy(double(i32(q2_95508) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t243702 = (num(a2_95506) * (1.0 - num(f3_95509))); f55(x_95502, t243698, Value(t243699), t243700, t243701, Value(t243702), Value(q2_95508)); });
}
} }
return undefined;
}
// function 153541
Value w17891(const Call& c) { (void)c;      
return Value(1.0);
}
// function 154913
Value w18090(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96493 = c.fn->held_()[0];  Value p2_96520 = c[0]; 
(void)({ const Value t246636 = p2_96520; ({ const Value t246637[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t246636, NM(288), SITE(161460), t246637, uint32_t(6)); }); });
(void)({ const Value t246638[] = {p2_96520, made(SHAPE(2513), {t_96493, Value(1.0), Value(1.0)})}; call(G.robot_1389, undefined, t246638, uint32_t(2)); });
return undefined;
}
// back 155214
Value w18151(const Call& c) { (void)c;     Value p_96660 = c[0]; Value P14_96661 = c[1]; 
(void)({ const Value t247061 = p_96660; ({ const Value t247062[] = {add(get(P14_96661, NM(108), SITE(161867)), Value(0.1)), Value(0.02), Value(function(w18152, "", 1, {}, 2))}; invoke(t247061, NM(410), SITE(161868), t247062, uint32_t(3)); }); });
return undefined;
}
// S35 155423
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value t_96745 = c[0]; Value a2_96746 = c[1]; Value b_96747 = c[2]; 
return ({ const Value t247186[] = {Value(({ double t247187 = (num(t_96745) - num(a2_96746)); (t247187 / (num(b_96747) - num(a2_96746))); }))}; call(G.ease22_4941, undefined, t247186, uint32_t(1)); });
}
// puff2 155425
Value w18192(const Call& c) { (void)c;     Value x_96751 = c[0]; Value X_96752 = c[1]; Value Y_96753 = c[2]; Value r_96754 = c[3]; Value col_96755 = c[4]; Value a2_96756 = c[5]; 
Value G15_96757 = ({ const Value t247188 = x_96751; ({ const Value t247189[] = {X_96752, Y_96753, Value(0.0), X_96752, Y_96753, Value(Jmax(1.0, num(r_96754)))}; invoke(t247188, NM(244), SITE(161973), t247189, uint32_t(6)); }); });
(void)({ const Value t247190 = G15_96757; ({ const Value t247191[] = {Value(0.0), glue({TX(75), element(col_96755, 0.0), TX(25), element(col_96755, 1.0), TX(25), element(col_96755, 2.0), TX(25), a2_96756, TX(76)})}; invoke(t247190, NM(234), SITE(161974), t247191, uint32_t(2)); }); });
(void)({ const Value t247192 = G15_96757; ({ const Value t247193[] = {Value(1.0), glue({TX(75), element(col_96755, 0.0), TX(25), element(col_96755, 1.0), TX(25), element(col_96755, 2.0), TX(248)})}; invoke(t247192, NM(234), SITE(161975), t247193, uint32_t(2)); }); });
(void)({ const Value t247194 = G15_96757; set(x_96751, NM(49), t247194, SITE(161976)); t247194; });
(void)({ const Value t247195 = x_96751; ({ const Value t247196[] = {Value((num(X_96752) - num(r_96754))), Value((num(Y_96753) - num(r_96754))), Value((2.0 * num(r_96754))), Value((2.0 * num(r_96754)))}; invoke(t247195, NM(243), SITE(161977), t247196, uint32_t(4)); }); });
return undefined;
}
// function 155756
Value w18238(const Call& c) { (void)c;   const Value q2_96855 = c.fn->held_()[0];  Value c2_96857 = c[0]; 
return Value(({ Value t247517 = get(c2_96857, NM(92), SITE(162213)); equal(t247517, get(q2_96855, NM(92), SITE(162214))); }));
}
// spots 156237
Value w18303(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97162 = c[0]; 
return ({ const Value t248155 = get(c2_97162, NM(766), SITE(162544)); Value t248154 = get(t248155, NM(779), SITE(162542)); if (!truthy(t248154)) { t248154 = ({ const Value t248156[] = {get(c2_97162, NM(766), SITE(162545))}; call(G.place6_5007, undefined, t248156, uint32_t(1)); }); set(t248155, NM(779), t248154, SITE(162543)); } t248154; });
}
// hand3 156607
Value w18358(const Call& c) { (void)c;     Value p_97361 = c[0]; Value s2_97362 = c[1]; Value a2_97363 = c[2]; Value b_97364 = c[3]; Value z_97365 = c[4]; Value col_97366 = c[5]; Value w_97367 = c[6]; 
return ({ const Value t248732 = ({ Arr* t248731 = array(1); spread(t248731, s2_97362); Value{t248731}; }); ({ const Value t248733[] = {Value(function(w18359, "", 2, {p_97361, a2_97363, z_97365, b_97364, col_97366, w_97367}, 2))}; invoke(t248732, NM(12), SITE(162905), t248733, uint32_t(1)); }); });
}
// goal 156891
Value w18387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249125 = self; needObject(t249125); Value w_97442 = get(t249125, NM(30), SITE(163311)); Value L2_97443 = get(t249125, NM(154), SITE(163312)); Value low9_97444 = get(t249125, NM(429), SITE(163313)); Value on13_97445 = get(t249125, NM(81), SITE(163314)); Value t_97446 = get(self, NM(104), SITE(163315)); Value P14_97448 = get(L2_97443, NM(2523), SITE(163316)); Value rest5_97449 = made(SHAPE(2543), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_97445)) {
return rest5_97449;
}
if (truthy(low9_97444)) {
return ({ Obj* t249126 = object(2); copyInto(t249126, rest5_97449); t249126->put(NM(832), Value(1.0)); Value{t249126}; });
}
if ((equal(on13_97445, TX(2809)) && less(t_97446, Value((G.RING2_5035 - 1.1)), 1))) {
{
if (less(t_97446, Value((num(get(G.END_5033, NM(1887), SITE(163317))) - 1.1)), 1)) {
return rest5_97449;
}
Value c2_97455 = get(L2_97443, NM(1101), SITE(163318)); double s2_97456 = ({ double t249127 = (num(w_97442) * 0.6); (t249127 / num(get(c2_97455, NM(30), SITE(163319)))); });
Value g_97457 = ({ Value t249130 = ({ Value t249128 = get(c2_97455, NM(0), SITE(163320)); add(t249128, Value((num(get(c2_97455, NM(30), SITE(163321))) / 2.0))); }); Value t249131 = ({ Value t249129 = get(c2_97455, NM(33), SITE(163322)); add(t249129, Value((num(get(c2_97455, NM(30), SITE(163323))) * 0.71))); }); double t249132 = (num(w_97442) / 2.0); f18388(Value(s2_97456), t249130, t249131, t249132, (num(get(L2_97443, NM(809), SITE(163324))) * 0.53)); });
return ({ Obj* t249133 = object(3); copyInto(t249133, g_97457); t249133->put(NM(0), Value(({ Value t249134 = get(g_97457, NM(0), SITE(163325)); Jmax(num(t249134), (num(w_97442) - (num(w_97442) * s2_97456))); }))); t249133->put(NM(832), Value(1.0)); Value{t249133}; });
}
}
return ({ Obj* t249135 = object(2); copyInto(t249135, ({ Value t249138 = get(L2_97443, NM(5), SITE(163326)); Value t249139 = ({ Value t249136 = get(P14_97448, NM(0), SITE(163327)); add(t249136, Value((num(get(P14_97448, NM(30), SITE(163328))) / 2.0))); }); Value t249140 = ({ Value t249137 = get(P14_97448, NM(33), SITE(163329)); add(t249137, get(P14_97448, NM(167), SITE(163330))); }); double t249141 = (num(w_97442) / 2.0); f18388(t249138, t249139, t249140, t249141, (num(get(L2_97443, NM(809), SITE(163331))) - 16.0)); })); t249135->put(NM(832), Value(1.0)); Value{t249135}; });
}
// shine 158298
Value w18569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_98284 = c[0]; 
return (less(u_98284, Value(0.0), 0) ? Value(0.0) : ({ const Value t251188 = global(NM(39), SITE(164883)); ({ Arr* t251189 = array(2); t251189->push(Value(0.0)); spread(t251189, ({ const Value t251190 = G.FIRE_5091; ({ const Value t251191[] = {Value(function(w18570, "", 1, {u_98284}, 2))}; invoke(t251190, NM(41), SITE(164884), t251191, uint32_t(1)); }); })); const Value t251189r = invoke(t251188, NM(260), SITE(164885), t251189->a, uint32_t(t251189->n)); keep(t251189); t251189r; }); }));
}
// function 158345
Value w18574(const Call& c) { (void)c;   const Value q2_98296 = c.fn->held_()[0];  Value x_98297 = c[0]; Value k_98298 = c[1]; 
return f486(x_98297, Value(0.0), Value(0.0), k_98298, q2_98296);
}
// splash 158372
Value w18580(const Call& c) { (void)c;     Value p_98331 = c[0]; Value t_98332 = c[1]; Value w_98333 = c[2]; Value n3_98334 = c[3]; Value t251261 = c[4]; if (t251261.undef()) t251261 = Value(5.0); Value seed2_98335 = t251261; 
{ double i_98336 = 0.0;
for (; less(Value(i_98336), n3_98334, 0); (i_98336 = (i_98336 + 1.0))) {
{
const Value t251263 = listOf(f48(t_98332, Value(2.1), Value(i_98336), seed2_98335)); Value u_98337 = element(t251263, 0.0); Value r_98338 = element(t251263, 1.0);
(void)({ const Value t251264 = p_98331; ({ const Value t251265[] = {Value((num(({ const Value t251266[] = {Value(1.0)}; call(r_98338, undefined, t251266, uint32_t(1)); })) * num(w_98333))), Value(((-0.02) - (0.24 * num(({ const Value t251267[] = {Value(2.0)}; call(r_98338, undefined, t251267, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_98337)))), Value((0.004 + (0.012 * num(u_98337)))), Value(0.0), glue({TX(15712), Value((0.42 * (1.0 - num(u_98337)))), TX(76)}), Value(0.006)}; invoke(t251264, NM(599), SITE(164921), t251265, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 159406
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98840 = c[0]; 
(void)({ const Value t252636 = p2_98840; ({ const Value t252637[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15926), G.INK21_5095, Value(0.01)}; invoke(t252636, NM(108), SITE(165437), t252637, uint32_t(7)); }); });
(void)({ const Value t252638 = p2_98840; ({ const Value t252639[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3908), G.INK21_5095, Value(0.008)}; invoke(t252638, NM(108), SITE(165438), t252639, uint32_t(7)); }); });
return undefined;
}
// X 159657
Value w18792(const Call& c) { (void)c;   const Value P14_98949 = c.fn->held_()[0]; const Value cx_98946 = c.fn->held_()[1]; const double M7_98942 = num(c.fn->held_()[2]);  Value a2_98950 = c[0]; 
return Value((num(add(Value((num(a2_98950) - num(get(P14_98949, NM(110), SITE(165635))))), cx_98946)) * M7_98942));
}
// function 159888
Value w18837(const Call& c) { (void)c;   const double id_99021 = num(c.fn->held_()[0]);  Value l_99026 = c[0]; 
return Value(equal(get(l_99026, NM(1), SITE(165934)), Value(id_99021)));
}
// words 160139
Value w18878(const Call& c) { (void)c;     Value k_99111 = c[0]; 
return ({ Value t253667 = ({ const Value t253664 = element(k_99111, 0.0); invoke(t253664, NM(1542), SITE(166404), nullptr, uint32_t(0)); }); add(t253667, ({ const Value t253665 = k_99111; ({ const Value t253666[] = {Value(1.0)}; invoke(t253665, NM(197), SITE(166405), t253666, uint32_t(1)); }); })); });
}
// function 160158
Value w18884(const Call& c) { Globals& G = *now_; (void)c;     Value x_99121 = c[0]; 
return glue({TX(16050), (truthy(get(x_99121, NM(838), SITE(166446))) ? TX(3120) : (truthy(get(x_99121, NM(919), SITE(166445))) ? TX(4593) : TX(26))), TX(16051), (truthy(get(x_99121, NM(838), SITE(166448))) ? TX(3120) : (truthy(get(x_99121, NM(919), SITE(166447))) ? TX(4532) : TX(16052))), TX(4440), (truthy(get(x_99121, NM(838), SITE(166450))) ? TX(16053) : (truthy(get(x_99121, NM(919), SITE(166449))) ? TX(16054) : TX(16055))), TX(16041), ({ const Value t253703[] = {get(x_99121, NM(18), SITE(166451))}; call(G.h3_5140, undefined, t253703, uint32_t(1)); }), TX(15495), (truthy(get(x_99121, NM(838), SITE(166453))) ? TX(26) : ({ const Value t253704[] = {get(x_99121, NM(272), SITE(166452))}; call(G.h3_5140, undefined, t253704, uint32_t(1)); })), TX(16056)});
}
// line 160246
Value w18930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99213 = c[0]; 
Value r_99214 = get(v_99213, NM(311), SITE(166749)); Value t_99215 = get(r_99214, NM(2003), SITE(166750)); Value me_99216 = get(get(r_99214, NM(910), SITE(166751)), NM(92), SITE(166752)); Value side7_99217 = Value(function(w18931, "side7", 5, {r_99214}, 2));
double lead_99218 = (truthy(t_99215) ? ({ Value t254027 = get(get(r_99214, NM(835), SITE(166753)), NM(1961), SITE(166754)); (num(t254027) - num(get(get(r_99214, NM(835), SITE(166755)), NM(2003), SITE(166756)))); }) : 0.0);
bool help_99220 = (!truthy(t_99215) && !truthy(({ const Value t254028 = self; invoke(t254028, NM(1800), SITE(166757), nullptr, uint32_t(0)); })));
return made(SHAPE(2620), {(truthy(t_99215) ? TX(14342) : (help_99220 ? TX(16114) : TX(14362))), get(get(get(self, NM(64), SITE(166758)), NM(1934), SITE(166759)), NM(18), SITE(166760)), glue({(help_99220 ? TX(26) : ({ const Value t254029 = self; invoke(t254029, NM(1976), SITE(166761), nullptr, uint32_t(0)); })), (truthy(t_99215) ? glue({TX(16115), ({ const Value t254030[] = {get(r_99214, NM(910), SITE(166762)), TX(2835), get(r_99214, NM(1956), SITE(166763)), ((lead_99218 > 0.0) ? glue({TX(16116), ({ const Value t254031 = Value(lead_99218); ({ const Value t254032[] = {Value(2.0)}; invoke(t254031, NM(157), SITE(166764), t254032, uint32_t(1)); }); }), TX(16117)}) : ((lead_99218 < 0.0) ? glue({TX(16118), ({ const Value t254033 = Value((-lead_99218)); ({ const Value t254034[] = {Value(2.0)}; invoke(t254033, NM(157), SITE(166765), t254034, uint32_t(1)); }); }), TX(16119)}) : TX(16120))), get(get(r_99214, NM(910), SITE(166766)), NM(18), SITE(166767))}; call(side7_99217, undefined, t254030, uint32_t(5)); }), ({ const Value t254035[] = {made(SHAPE(2622), {get(t_99215, NM(92), SITE(166768)), get(t_99215, NM(18), SITE(166769))}), get(t_99215, NM(18), SITE(166770)), get(t_99215, NM(1956), SITE(166771)), ({ Value t254036 = get(get(r_99214, NM(835), SITE(166772)), NM(2003), SITE(166773)); f18932(t254036, get(get(r_99214, NM(835), SITE(166774)), NM(1961), SITE(166775)), lead_99218); }), ({ const Value t254037[] = {get(t_99215, NM(92), SITE(166776))}; call(G.carName_4350, undefined, t254037, uint32_t(1)); })}; call(side7_99217, undefined, t254035, uint32_t(5)); }), TX(4426)}) : (help_99220 ? glue({TX(16121), ({ const Value t254038[] = {get(r_99214, NM(910), SITE(166777))}; call(G.pic_5133, undefined, t254038, uint32_t(1)); }), TX(4426), ({ const Value t254039 = self; ({ const Value t254040[] = {r_99214}; invoke(t254039, NM(602), SITE(166778), t254040, uint32_t(1)); }); }), TX(16088), ({ const Value t254041[] = {({ const Value t254042[] = {get(self, NM(64), SITE(166779)), r_99214}; call(G.briefing_4546, undefined, t254042, uint32_t(2)); })}; call(G.h3_5140, undefined, t254041, uint32_t(1)); }), TX(16103)}) : glue({TX(16122), ({ const Value t254043[] = {get(r_99214, NM(910), SITE(166780))}; call(G.pic_5133, undefined, t254043, uint32_t(1)); }), TX(4426)}))), (help_99220 ? TX(26) : glue({TX(16088), ({ const Value t254044[] = {({ const Value t254045[] = {get(self, NM(64), SITE(166781)), r_99214}; call(G.briefing_4546, undefined, t254045, uint32_t(2)); })}; call(G.h3_5140, undefined, t254044, uint32_t(1)); }), TX(4474)})), (truthy(t_99215) ? ({ const Value t254046 = self; invoke(t254046, NM(2283), SITE(166782), nullptr, uint32_t(0)); }) : TX(26))}), TX(16123)});
}
// under9 160438
Value w18988(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_5175, NM(2191), SITE(167150))) ? TX(26) : ({ const Value t254409 = ({ Value t254407; t254407 = get(({ const Value t254408 = G.place7_5176; if (t254408.none()) goto L254406; get(t254408, NM(342), SITE(167148)); }), NM(179), SITE(167149)); L254406: t254407; }); truthy(t254409) ? t254409 : TX(26); }));
}
// ask 160549
static Sleeper g19000(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t254473 = get(global(NM(31), SITE(167224)), NM(931), SITE(167225)); truthy(t254473) ? t254473 : get(self, NM(2555), SITE(167226)); }))) {
co_return undefined;
}
{ bool t254476 = false; Value t254475; try {
Value r_99357 = (co_await Wait{({ const Value t254477[] = {TX(4665), made(SHAPE(2630), {TX(4676)})}; call(global(NM(1189), SITE(167227)), undefined, t254477, uint32_t(2)); })});
if (!truthy(get(r_99357, NM(1196), SITE(167228)))) {
co_return undefined;
}
const Value t254479 = (co_await Wait{({ const Value t254478 = r_99357; invoke(t254478, NM(1197), SITE(167229), nullptr, uint32_t(0)); })}); needObject(t254479); Value v_99358 = get(t254479, NM(150), SITE(167230));
if (!truthy(v_99358)) {
co_return undefined;
}
if (equal(get(self, NM(150), SITE(167231)), null)) {
(void)({ const Value t254480 = v_99358; set(self, NM(150), t254480, SITE(167232)); t254480; });
} else {
if (!equal(v_99358, get(self, NM(150), SITE(167233)))) {
(void)({ const bool t254481 = true; set(self, NM(2555), Value(t254481), SITE(167234)); t254481; });
}
}
}
 catch (Thrown& t254474) { t254476 = true; t254475 = t254474.v; } if (t254476) { 
} }
co_return undefined;
}
Value w19000(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19000(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// road 161672
Value w19158(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16435), (truthy(get(G.tour_5348, NM(2268), SITE(168042))) ? glue({TX(16436), (truthy(get(G.tour_5348, NM(2299), SITE(168040))) ? TX(35) : TX(32)), TX(16437), (truthy(get(G.tour_5348, NM(2299), SITE(168041))) ? TX(35) : TX(32)), TX(16438)}) : TX(16439)), TX(16013), (truthy(call(G.burnHow_5190, undefined, nullptr, uint32_t(0))) ? glue({TX(16012), call(G.burnHow_5190, undefined, nullptr, uint32_t(0)), TX(16013)}) : TX(26)), (truthy(get(G.S36_5175, NM(2191), SITE(168047))) ? TX(26) : ({ const Value t255326[] = {TX(16376), TX(16377), G.LANDS5_4281, get(get(G.tour_5348, NM(162), SITE(168043)), NM(63), SITE(168044)), ({ Value t255327 = G.LINES5_4282; element(t255327, get(get(G.tour_5348, NM(162), SITE(168045)), NM(63), SITE(168046))); })}; call(G.ask_5314, undefined, t255326, uint32_t(5)); })), (truthy(get(G.S36_5175, NM(2191), SITE(168051))) ? TX(26) : glue({TX(16440), ({ const Value t255328[] = {TX(16441), ({ const Value t255330 = ({ Value t255329 = G.GO3_4283; element(t255329, get(get(G.tour_5348, NM(162), SITE(168048)), NM(63), SITE(168049))); }); ({ const Value t255331[] = {Value(function(w19159, "", 1, {}, 2))}; invoke(t255330, NM(41), SITE(168050), t255331, uint32_t(1)); }); }), null}; call(G.pick6_5313, undefined, t255328, uint32_t(3)); })})), ({ const Value t255332[] = {TX(16374), TX(16375), G.DENSITY_5336, get(get(G.tour_5348, NM(162), SITE(168052)), NM(560), SITE(168053))}; call(G.ask_5314, undefined, t255332, uint32_t(4)); }), ({ const Value t255333[] = {TX(16442), TX(16443), listed({TX(16444), TX(16445), TX(16446)}), get(get(G.tour_5348, NM(162), SITE(168054)), NM(377), SITE(168055)), TX(16447)}; call(G.ask_5314, undefined, t255333, uint32_t(5)); }), (truthy(get(G.S36_5175, NM(2191), SITE(168056))) ? TX(26) : TX(16448))});
}
// sound 161750
Value w19200(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255584[] = {made(SHAPE(2634), {({ Obj* t255585 = object(1); copyInto(t255585, G.MIX2_5171); Value{t255585}; }), Value(0.9), Value(0.0), ({ Obj* t255586 = object(1); copyInto(t255586, G.TALKS_5174); Value{t255586}; }), Value(0.0)})}; call(G.put4_5335, undefined, t255584, uint32_t(1)); });
(void)({ const Value t255587 = G.pa_5157; ({ const Value t255588[] = {get(G.S36_5175, NM(2225), SITE(168270))}; invoke(t255587, NM(2263), SITE(168271), t255588, uint32_t(1)); }); });
(void)f5656();
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f69, "shadows.js:40 hull"},
{(const void*)f72, "shadows.js:40 half5"},
{(const void*)w161, "germanyview.js:106 function"},
{(const void*)w213, "alpsview.js:114 at14"},
{(const void*)f228, "window.js:11 man4"},
{(const void*)w247, "germanyland.js:114 r"},
{(const void*)w252, "germanyland.js:128 function"},
{(const void*)w261, "germanyland.js:146 function"},
{(const void*)w296, "road.js:131 name"},
{(const void*)f375, "road.js:179 tops2"}, {(const void*)w375, "road.js:179 tops2"},
{(const void*)f384, "road.js:190 sky2"}, {(const void*)w384, "road.js:190 sky2"},
{(const void*)f474, "massif.js:21 massif"},
{(const void*)w572, "figure.js:197 jack"},
{(const void*)w596, "figure.js:200 harp"},
{(const void*)w632, "fauna.js:192 function"},
{(const void*)w722, "stationroom.js:15 function"},
{(const void*)f833, "restplace.js:59 dark4"},
{(const void*)f836, "restplace.js:62 fill"},
{(const void*)w928, "stationlocal.js:94 function"},
{(const void*)w1094, "stationwild.js:30 function"},
{(const void*)g1114, "stationwild.js:39 function"}, {(const void*)w1114, "stationwild.js:39 function"},
{(const void*)g1151, "stationwild.js:55 function"}, {(const void*)w1151, "stationwild.js:55 function"},
{(const void*)f1201, "stationrest.js:39 resting"},
{(const void*)g1240, "stationrest.js:61 function"}, {(const void*)w1240, "stationrest.js:61 function"},
{(const void*)g1291, "stationmoonrest.js:29 function"}, {(const void*)w1291, "stationmoonrest.js:29 function"},
{(const void*)g1330, "stationplays.js:21 smoker"}, {(const void*)w1330, "stationplays.js:21 smoker"},
{(const void*)g1356, "stationmoon.js:17 function"}, {(const void*)w1356, "stationmoon.js:17 function"},
{(const void*)w1756, "roadcut.js:30 function"},
{(const void*)f1776, "groundwork.js:18 bare6"},
{(const void*)f1790, "roadpaint.js:16 col"},
{(const void*)f1797, "roadpaint.js:22 wash4"},
{(const void*)f1813, "roadpaint.js:46 ends4"},
{(const void*)f1844, "roadpaint.js:71 mid6"}, {(const void*)w1844, "roadpaint.js:71 mid6"},
{(const void*)f1888, "light.js:103 col"},
{(const void*)f1945, "roadview.js:318 clod"},
{(const void*)w1964, "roadview.js:344 function"},
{(const void*)f2075, "roadview.js:573 tall"},
{(const void*)w2217, "roadview.js:268 function"},
{(const void*)f2329, "nevadaview.js:77 outline3"},
{(const void*)f2452, "nevadaland.js:169 suburbFronts"},
{(const void*)w2498, "nevadacity.js:155 function"},
{(const void*)f2634, "asiaview.js:109 r"}, {(const void*)w2634, "asiaview.js:109 r"},
{(const void*)f2642, "asiaview.js:118 flush2"},
{(const void*)w2655, "asiaview.js:137 function"},
{(const void*)w2734, "asiaplaces.js:117 function"},
{(const void*)f2811, "floridaview.js:91 lev"},
{(const void*)f2828, "floridaview.js:301 dress2"}, {(const void*)w2828, "floridaview.js:301 dress2"},
{(const void*)w2943, "moontown.js:142 function"},
{(const void*)f2964, "mooncity.js:42 y"},
{(const void*)f2978, "mooncity.js:62 q2"},
{(const void*)w3019, "mooncity.js:110 function"},
{(const void*)w3116, "mooncity.js:217 function"},
{(const void*)f3169, "moonsky.js:77 at14"},
{(const void*)f3195, "moonlockview.js:95 kerb"},
{(const void*)f3249, "dreamview.js:50 el2"},
{(const void*)f3308, "japankit.js:168 wood4"},
{(const void*)w3309, "japankit.js:168 function"},
{(const void*)w3325, "japantokyo.js:15 function"},
{(const void*)w3386, "japantokyo.js:160 function"},
{(const void*)w3514, "japansights.js:90 function"},
{(const void*)f3618, "gallery.js:15 lo"}, {(const void*)w3618, "gallery.js:15 lo"},
{(const void*)f3640, "portal.js:34 high4"},
{(const void*)f3703, "sites.js:148 layout2"},
{(const void*)w3712, "sites.js:158 function"},
{(const void*)w3764, "form3.js:15 function"},
{(const void*)w3772, "form3.js:29 function"},
{(const void*)w3791, "form3.js:78 function"},
{(const void*)f3836, "form3.js:106 skin3"},
{(const void*)f3919, "houses.js:33 up6"},
{(const void*)f4076, "wetland.js:20 r"},
{(const void*)f4081, "skin.js:10 at14"},
{(const void*)w4109, "skin.js:22 function"},
{(const void*)w4128, "solid.js:8 function"},
{(const void*)f4170, "solid.js:39 uH"}, {(const void*)w4170, "solid.js:39 uH"},
{(const void*)w4292, "solid.js:131 function"},
{(const void*)f4305, "traffic.js:27 at14"},
{(const void*)w4321, "traffic.js:57 function"},
{(const void*)w4446, "crash.js:128 sheet7"},
{(const void*)w4461, "crash.js:143 function"},
{(const void*)w4469, "order.js:10 function"},
{(const void*)w4471, "order.js:10 function"},
{(const void*)f4670, "career.js:249 dnf"},
{(const void*)w4743, "career.js:499 function"},
{(const void*)w4811, "career.js:792 function"},
{(const void*)f4906, "shoprudy.js:30 at14"},
{(const void*)w4997, "shopunder.js:33 function"},
{(const void*)w5004, "shopunder.js:39 function"},
{(const void*)w5016, "shopunder.js:49 at"},
{(const void*)w5076, "shopollie.js:132 function"},
{(const void*)w5099, "shopdrive.js:31 function"},
{(const void*)w5106, "shopdrive.js:35 function"},
{(const void*)w5392, "shopshed.js:301 function"},
{(const void*)f5396, "shoppaint.js:18 painter"},
{(const void*)w5460, "shopacts.js:65 at"},
{(const void*)w5466, "shopacts.js:76 function"},
{(const void*)w5647, "main.js:45 function"},
{(const void*)f5660, "main.js:92 endTrial"},
{(const void*)w5719, "main.js:572 function"},
{(const void*)w5883, "draw.js:57 end"},
{(const void*)w5887, "draw.js:79 function"},
{(const void*)f6016, "dials2.js:91 part"},
{(const void*)w6023, "dials2.js:109 back"},
{(const void*)w6054, "dials2.js:199 live"},
{(const void*)w6073, "dials2.js:250 max"},
{(const void*)f6176, "dials.js:52 has8"},
{(const void*)w6260, "dials.js:236 band"},
{(const void*)w6408, "built.js:11 lookOf"},
{(const void*)w6501, "water.js:64 function"},
{(const void*)w6542, "germanyview.js:86 VINES"},
{(const void*)w6649, "germanydom.js:93 oldmarket"},
{(const void*)w6720, "alpsview.js:123 calves"},
{(const void*)w6809, "germanysights.js:95 digger"},
{(const void*)w6837, "germanysights.js:137 farmstead"},
{(const void*)w6838, "germanysights.js:139 function"},
{(const void*)w6840, "germanysights.js:143 kirk"},
{(const void*)w6876, "germanyland.js:36 avenue"},
{(const void*)f6907, "germanyland.js:70 on13"}, {(const void*)w6907, "germanyland.js:70 on13"},
{(const void*)w6919, "germanyland.js:153 fountain"},
{(const void*)w7008, "germanylittles.js:91 function"},
{(const void*)w7019, "germanylittles.js:103 function"},
{(const void*)w7022, "germanylittles.js:109 roadworks"},
{(const void*)w7177, "roadfast.js:77 function"},
{(const void*)w7306, "roadhand.js:97 react"},
{(const void*)w7318, "traffic.js:23 pick"},
{(const void*)w7530, "wildkin.js:137 macaqueWalk"},
{(const void*)w7546, "nature.js:6 lin"},
{(const void*)w7585, "roadside.js:84 function"},
{(const void*)w7689, "roadstop.js:121 come"},
{(const void*)w7713, "roadstop.js:159 function"},
{(const void*)w7730, "restplace.js:15 paintOf"},
{(const void*)w7779, "stationrest.js:28 meal"},
{(const void*)g7800, "stationplays.js:68 function"}, {(const void*)w7800, "stationplays.js:68 function"},
{(const void*)w7861, "stationplays.js:106 function"},
{(const void*)w7915, "stationlife.js:50 look"},
{(const void*)w8026, "stationlife.js:187 function"},
{(const void*)w8272, "carart.js:1283 HAT"},
{(const void*)w8355, "shopthings.js:1 laptop"},
{(const void*)w8430, "roadage.js:91 throwN"},
{(const void*)w8441, "roadage.js:113 function"},
{(const void*)w8656, "wild.js:91 function"},
{(const void*)w8693, "wild.js:152 function"},
{(const void*)w8779, "shopthings.js:33 function"},
{(const void*)w8902, "shopwrecks.js:88 function"},
{(const void*)w8990, "light.js:188 swing"},
{(const void*)w9013, "roadview.js:51 brink"},
{(const void*)w9075, "alpssights.js:8 wake3"},
{(const void*)w9084, "alpssights.js:24 tower2"},
{(const void*)w9089, "alpssights.js:33 romanchurch"},
{(const void*)w9095, "alpssights.js:42 watercastle"},
{(const void*)w9097, "alpssights.js:42 function"},
{(const void*)w9306, "alpslittles.js:64 passdogs"},
{(const void*)w9337, "alps.js:65 cypress"},
{(const void*)w9406, "nevadaview.js:159 function"},
{(const void*)f9511, "nevadaview.js:343 mat5"},
{(const void*)w9540, "nevadaland.js:29 palmtree"},
{(const void*)w9555, "nevadaland.js:74 function"},
{(const void*)w9642, "nevadasights.js:7 function"},
{(const void*)w9798, "nevadalittles.js:21 umbrella3"},
{(const void*)w9836, "nevadalittles.js:74 balloons"},
{(const void*)w9878, "nevadalittles.js:125 beachchairs"},
{(const void*)w9963, "nevadacity.js:56 canalpalace"},
{(const void*)w10115, "africalittles.js:36 warthogs"},
{(const void*)w10207, "africaview.js:12 flatWater"},
{(const void*)w10210, "africaview.js:17 function"},
{(const void*)w10370, "africamarket.js:37 function"},
{(const void*)w10380, "africamarket.js:44 function"},
{(const void*)w10425, "asiaview.js:40 frond"},
{(const void*)f10477, "asiaview.js:237 tw"},
{(const void*)w10570, "asiaplaces.js:8 PT"},
{(const void*)w10690, "africaplaces.js:17 ridge4"},
{(const void*)w10700, "africaplaces.js:30 berg"},
{(const void*)w10701, "africaplaces.js:78 wins"},
{(const void*)w10721, "africaplaces.js:134 function"},
{(const void*)w10824, "africa.js:32 capeGreen"},
{(const void*)w10858, "africa.js:137 species"},
{(const void*)w10862, "africa.js:152 dry"},
{(const void*)w11189, "floridaplaces.js:9 doyOf2"},
{(const void*)w11240, "floridaplaces.js:165 function"},
{(const void*)w11242, "floridaplaces.js:167 wallart"},
{(const void*)w11276, "floridaplaces.js:206 function"},
{(const void*)w11467, "moonlock.js:12 row3"},
{(const void*)w11542, "moonstamp.js:64 stack"},
{(const void*)w11571, "moontown.js:16 function"},
{(const void*)w11589, "moontown.js:45 sport"},
{(const void*)w11593, "moontown.js:52 line"},
{(const void*)w11658, "mooncity.js:5 function"},
{(const void*)f11838, "moonstation.js:71 mat5"}, {(const void*)w11838, "moonstation.js:71 mat5"},
{(const void*)w11866, "dreamview.js:52 behind5"},
{(const void*)w11894, "dreamview.js:122 bigdome"},
{(const void*)w12014, "japankit.js:110 season3"},
{(const void*)w12026, "japankit.js:184 steam"},
{(const void*)w12089, "japantowns.js:43 storehouse"},
{(const void*)w12211, "japanlittles.js:30 mast3"},
{(const void*)w12257, "japanlittles.js:84 salarymen"},
{(const void*)w12441, "stamps.js:37 clip"},
{(const void*)w12476, "rails.js:19 function"},
{(const void*)w12499, "rails.js:68 metro"},
{(const void*)f12508, "rails.js:76 side7"},
{(const void*)w12547, "sites.js:34 car"},
{(const void*)w12565, "sites.js:56 steps"},
{(const void*)w12727, "moon.js:69 function"},
{(const void*)f12734, "moon.js:77 stopNear"}, {(const void*)w12734, "moon.js:77 stopNear"},
{(const void*)w12738, "moon.js:79 function"},
{(const void*)w12806, "moon.js:138 function"},
{(const void*)w12848, "moon.js:148 avenue"},
{(const void*)f12877, "moon.js:158 P14"},
{(const void*)w12981, "meet.js:1 barrier"},
{(const void*)w12988, "meet.js:1 lights"},
{(const void*)w13026, "meet.js:14 near11"},
{(const void*)w13045, "skyline.js:8 asia"},
{(const void*)w13061, "scene.js:21 data"},
{(const void*)w13110, "scene.js:80 function"},
{(const void*)w13118, "scene.js:87 function"},
{(const void*)w13133, "scene.js:91 function"},
{(const void*)w13169, "scene.js:112 function"},
{(const void*)w13228, "scene.js:167 function"},
{(const void*)w13275, "scene.js:231 along"},
{(const void*)w13291, "scene.js:252 at14"},
{(const void*)w13402, "traffic.js:14 sec"},
{(const void*)w13436, "traffic.js:102 nose"},
{(const void*)w13458, "traffic.js:143 nose"},
{(const void*)w13527, "traffic.js:275 nose"},
{(const void*)w13559, "traffic.js:316 function"},
{(const void*)w13637, "traffic.js:469 first"},
{(const void*)w13680, "traffic.js:537 trunk2"},
{(const void*)w13694, "traffic.js:567 crowd2"},
{(const void*)w13703, "traffic.js:587 mooncar"},
{(const void*)w13710, "traffic.js:600 function"},
{(const void*)w13829, "eight.js:406 front"},
{(const void*)w13941, "young.js:524 bonnet"},
{(const void*)w13962, "young.js:691 rear"},
{(const void*)w14050, "icons.js:9 shell3"},
{(const void*)f14150, "cars3.js:215 p"},
{(const void*)w14151, "cars3.js:222 rear"},
{(const void*)w14177, "cars3.js:458 function"},
{(const void*)w14441, "ride.js:1 Ride"},
{(const void*)w14537, "others.js:12 stands2"},
{(const void*)w14572, "fall.js:31 constructor"},
{(const void*)w14679, "clocks.js:36 oil"},
{(const void*)w14704, "clocks.js:140 on"},
{(const void*)w14738, "clocks.js:236 paint"},
{(const void*)w14750, "clocks.js:268 at14"},
{(const void*)w14859, "eight.js:74 after"},
{(const void*)w15096, "scene.js:423 rest"},
{(const void*)w15098, "scene.js:436 tyres"},
{(const void*)w15107, "scene.js:512 behind"},
{(const void*)w15130, "scene.js:594 function"},
{(const void*)w15196, "crash.js:120 blaze"},
{(const void*)w15349, "garage.js:60 function"},
{(const void*)w15415, "crowd.js:173 smoke"},
{(const void*)w15437, "crowd.js:231 function"},
{(const void*)w15527, "surroundlife.js:48 function"},
{(const void*)w15572, "surroundlife.js:95 function"},
{(const void*)w15728, "surround.js:49 function"},
{(const void*)w15817, "surround.js:142 function"},
{(const void*)w15819, "surround.js:145 function"},
{(const void*)w15930, "surround.js:288 function"},
{(const void*)w15946, "station.js:37 stop"},
{(const void*)w16096, "announcer.js:48 function"},
{(const void*)w16135, "announcer.js:89 function"},
{(const void*)f16275, "venue.js:98 q_"}, {(const void*)w16275, "venue.js:98 q_"},
{(const void*)w16287, "venue.js:115 function"},
{(const void*)w16299, "roaddock.js:17 wish"},
{(const void*)w16483, "rumble.js:17 beat3"},
{(const void*)w16501, "career.js:16 an"},
{(const void*)w16697, "career.js:467 ok"},
{(const void*)w16703, "career.js:468 ok"},
{(const void*)w16728, "career.js:520 function"},
{(const void*)w16758, "career.js:545 bottle"},
{(const void*)w16976, "career.js:964 function"},
{(const void*)w16979, "career.js:965 function"},
{(const void*)w17006, "careerrun.js:19 run"},
{(const void*)w17010, "careerrun.js:30 place"},
{(const void*)w17379, "shopollie.js:188 at"},
{(const void*)w17444, "shopdrive.js:59 function"},
{(const void*)w17468, "shopdrive.js:69 things17"},
{(const void*)w17485, "shophome.js:27 cold2"},
{(const void*)w17491, "shophome.js:30 under8"},
{(const void*)w17525, "shophome.js:90 function"},
{(const void*)w17567, "shophome.js:131 function"},
{(const void*)w17727, "shopshed.js:178 function"},
{(const void*)w17731, "shopshed.js:211 fumes2"},
{(const void*)w17891, "shoplife.js:55 function"},
{(const void*)w18090, "shop.js:117 function"},
{(const void*)w18151, "shopdeal.js:43 back"},
{(const void*)w18190, "shopbig.js:4 S35"},
{(const void*)w18192, "shopbig.js:5 puff2"},
{(const void*)w18238, "shopfilm.js:43 function"},
{(const void*)w18303, "firstplaces.js:103 spots"},
{(const void*)w18358, "firstevening.js:32 hand3"},
{(const void*)w18387, "firstevening.js:86 goal"},
{(const void*)w18569, "lastweek.js:91 shine"},
{(const void*)w18574, "weekcard.js:24 function"},
{(const void*)w18580, "weekcard.js:29 splash"},
{(const void*)w18748, "weekcard.js:168 function"},
{(const void*)w18792, "weekcard.js:201 X"},
{(const void*)w18837, "careerview.js:91 function"},
{(const void*)w18878, "careerview.js:145 words"},
{(const void*)w18884, "careerview.js:156 function"},
{(const void*)w18930, "careerview.js:197 line"},
{(const void*)w18988, "main.js:34 under9"},
{(const void*)g19000, "main.js:78 ask"}, {(const void*)w19000, "main.js:78 ask"},
{(const void*)w19158, "main.js:312 road"},
{(const void*)w19200, "main.js:349 sound"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
