#include "game.hpp"
// shiftPoints 1179
Value f16(Value dyno_6296, Value ratios_6297, Value redline_6298, Value limiter_6299) { Globals& G = *now_; if (missing(limiter_6299)) limiter_6299 = Value(1.0); 
Value out7_6300 = Value(array()); double top2_6301 = (num(redline_6298) * Jmin((num(limiter_6299) * 0.975), 1.02));
{ double g_6302 = 0.0;
for (; ({ double t119 = (g_6302 + 1.0); less(Value(t119), lengthOf(ratios_6297, SITE(72)), 0); }); (g_6302 = (g_6302 + 1.0))) {
{
double step3_6303 = ({ Value t120 = element(ratios_6297, (g_6302 + 1.0)); (num(t120) / num(element(ratios_6297, g_6302))); });
double best2_6304 = top2_6301;
{ double r_6305 = (num(redline_6298) * 0.5);
for (; (r_6305 < top2_6301); (void)(r_6305 = ({ double t121 = r_6305; (t121 + (num(redline_6298) * 0.005)); }))) {
if (({ Value t125 = ({ const Value t123[] = {get(dyno_6296, NM(28), SITE(73)), get(dyno_6296, NM(29), SITE(74)), Value(r_6305)}; call(G.at_108, undefined, t123, uint32_t(3)); }); less(t125, Value((num(({ const Value t124[] = {get(dyno_6296, NM(28), SITE(75)), get(dyno_6296, NM(29), SITE(76)), Value((r_6305 * step3_6303))}; call(G.at_108, undefined, t124, uint32_t(3)); })) * step3_6303)), 2); })) {
{
(void)(best2_6304 = r_6305);
break;
}
}
} }
(void)({ const Value t126 = out7_6300; ({ const Value t127[] = {Value(Jround(best2_6304))}; invoke(t126, NM(5), SITE(77), t127, uint32_t(1)); }); });
}
} }
return out7_6300;
}
// function 16845
Value w278(const Call& c) { (void)c;   const Value put5_8388 = c.fn->held_()[0]; Box* top2_8356 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_8537 = c.fn->held_()[2]; const Value high4_8374 = c.fn->held_()[3]; const Value humps_8372 = c.fn->held_()[4]; const double m3_8363 = num(c.fn->held_()[5]); const Value X_8361 = c.fn->held_()[6]; const Value E2_8369 = c.fn->held_()[7]; const Value H5_8367 = c.fn->held_()[8]; const Value G14_8368 = c.fn->held_()[9]; const Value c2_8343 = c.fn->held_()[10]; const Value items_8385 = c.fn->held_()[11];  Value o_8539 = c[0]; Value i_8540 = c[1]; 
return ({ Value t4371 = ({ Value t4363 = get(o_8539, NM(0), SITE(2777)); add(t4363, Value((num(get(o_8539, NM(11), SITE(2778))) / 2.0))); }); f271(TX(160), t4371, made(SHAPE(53), {Value((({ Value t4369 = get(o_8539, NM(0), SITE(2783)); less(t4369, top2_8356->v, 0); }) ? (num(lengthOf(({ const Value t4364 = pins2_8537; ({ const Value t4365[] = {Value(function(w279, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8356), 0)}, 2))}; invoke(t4364, NM(4), SITE(2779), t4365, uint32_t(1)); }); }), SITE(2780))) - num(i_8540)) : ({ Value t4368 = add(i_8540, Value(1.0)); (num(t4368) - num(lengthOf(({ const Value t4366 = pins2_8537; ({ const Value t4367[] = {Value(function(w280, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8356), 0)}, 2))}; invoke(t4366, NM(4), SITE(2781), t4367, uint32_t(1)); }); }), SITE(2782)))); }))), Value(Jround(num(element(f266(({ Value t4370 = get(o_8539, NM(0), SITE(2784)); add(t4370, Value((num(get(o_8539, NM(11), SITE(2785))) / 2.0))); }), humps_8372, m3_8363, X_8361, E2_8369, H5_8367, G14_8368), 0.0))))}), c2_8343, items_8385); });
}
// function 16958
Value w300(const Call& c) { (void)c;   const Value out7_8350 = c.fn->held_()[0]; const Value L2_8347 = c.fn->held_()[1]; const Value zones_8398 = c.fn->held_()[2];  Value q2_8609 = c[0]; Value i_8610 = c[1]; 
if ((equal(get(q2_8609, NM(18), SITE(2811)), TX(180)) || equal(get(q2_8609, NM(18), SITE(2812)), TX(5)))) {
(void)({ Value t4411 = get(q2_8609, NM(0), SITE(2813)); f299(t4411, ({ const Value t4410 = ({ Value t4407; t4407 = ({ const Value t4409 = ({ Value t4408 = get(out7_8350, NM(438), SITE(2814)); element(t4408, add(i_8610, Value(1.0))); }); if (t4409.none()) goto L4406; get(t4409, NM(0), SITE(2815)); }); L4406: t4407; }); !t4410.none() ? t4410 : L2_8347; }), 80.0, zones_8398); });
}
return undefined;
}
// function 16590
Value w320(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_8675 = c.fn->held_()[0]; const Value sum5_8676 = c.fn->held_()[1]; const Value out7_8677 = c.fn->held_()[2]; Box* s2_8678 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_8673 = c.fn->held_()[4];  const Value t4513 = listOf(c[0]); Value type_8683 = element(t4513, 0.0); Value i_8684 = c[1]; 
double L2_8685 = ({ double t4514 = (num(element(raw_8675, i_8684)) / num(sum5_8676)); (t4514 * G.J2_518); });
(void)({ const Value t4515 = out7_8677; ({ const Value t4516[] = {made(SHAPE(58), {type_8683, s2_8678->v, Value(L2_8685), i_8684, j_8673})}; invoke(t4515, NM(5), SITE(2907), t4516, uint32_t(1)); }); });
(void)(s2_8678->v = add(s2_8678->v, Value(L2_8685)));
return undefined;
}
// mirror3 17438
Value f407(Value c2_9036, Value k_9037, Value T4_9038, Value body3_9039, double w_9040, bool cab3_9041) { Globals& G = *now_; 
Value q2_9042 = (cab3_9041 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_553, k_9037));
if (!truthy(q2_9042)) {
return undefined;
}
const Value t5010 = listOf(q2_9042); Value x_9043 = element(t5010, 0.0); Value y_9044 = element(t5010, 1.0); Value t5011 = element(t5010, 2.0); if (t5011.undef()) t5011 = Value(0.0); Value big3_9045 = t5011;
(void)({ const Value t5013 = (truthy(big3_9045) ? ({ const Value t5012[] = {TX(219)}; call(T4_9038, undefined, t5012, uint32_t(1)); }) : body3_9039); set(c2_9036, NM(49), t5013, SITE(3282)); t5013; });
(void)({ const Value t5015 = ({ const Value t5014[] = {TX(220)}; call(T4_9038, undefined, t5014, uint32_t(1)); }); set(c2_9036, NM(131), t5015, SITE(3283)); t5015; });
(void)({ const double t5016 = (w_9040 * 0.8); set(c2_9036, NM(135), Value(t5016), SITE(3284)); t5016; });
(void)({ const Value t5017 = c2_9036; invoke(t5017, NM(132), SITE(3285), nullptr, uint32_t(0)); });
if (less(big3_9045, Value(1.0), 1)) {
{
(void)({ const Value t5018 = c2_9036; ({ const Value t5019[] = {Value((num(x_9043) - 0.04)), y_9044, Value(0.16), Value(0.5)}; invoke(t5018, NM(227), SITE(3286), t5019, uint32_t(4)); }); });
(void)({ const Value t5020 = c2_9036; ({ const Value t5021[] = {x_9043, add(y_9044, Value(0.56))}; invoke(t5020, NM(139), SITE(3287), t5021, uint32_t(2)); }); });
(void)({ const Value t5022 = c2_9036; ({ const Value t5023[] = {Value((num(x_9043) - 0.22)), add(y_9044, Value(0.6))}; invoke(t5022, NM(138), SITE(3288), t5023, uint32_t(2)); }); });
}
} else {
if (truthy(big3_9045)) {
(void)({ const Value t5024 = c2_9036; ({ const Value t5025[] = {Value((num(x_9043) - 0.1)), y_9044, Value(0.17), Value(0.3)}; invoke(t5024, NM(227), SITE(3289), t5025, uint32_t(4)); }); });
} else {
(void)({ const Value t5026 = c2_9036; ({ const Value t5027[] = {Value((num(x_9043) - 0.02)), add(y_9044, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU11_534)}; invoke(t5026, NM(133), SITE(3290), t5027, uint32_t(7)); }); });
}
}
(void)({ const Value t5028 = c2_9036; invoke(t5028, NM(134), SITE(3291), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = c2_9036; invoke(t5029, NM(136), SITE(3292), nullptr, uint32_t(0)); });
return undefined;
}
// function 21928
Value w473(const Call& c) { (void)c;     Value q2_9691 = c[0]; 
return element(q2_9691, 3.0);
}
// ln 22264
Value f495(Value p_9788, double W6_9789, Value col_9790, Value line8_9768, Value c2_9764, Value w_9765) { Globals& G = *now_; if (missing(col_9790)) col_9790 = line8_9768; 
(void)({ const Value t6939 = col_9790; set(c2_9764, NM(131), t6939, SITE(4779)); t6939; });
(void)({ const Value t6941 = ({ const Value t6940[] = {Value(W6_9789), w_9765}; call(G.max2_671, undefined, t6940, uint32_t(2)); }); set(c2_9764, NM(135), t6941, SITE(4780)); t6941; });
(void)({ const Value t6942 = c2_9764; invoke(t6942, NM(132), SITE(4781), nullptr, uint32_t(0)); });
(void)({ const Value t6943 = p_9788; ({ const Value t6944[] = {Value(function(w496, "", 2, {c2_9764}, 2))}; invoke(t6943, NM(12), SITE(4782), t6944, uint32_t(1)); }); });
(void)({ const Value t6945 = c2_9764; invoke(t6945, NM(136), SITE(4783), nullptr, uint32_t(0)); });
return undefined;
}
// wrench 22474
Value w547(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
return ({ Value t7174 = listed({listed({Value((num(x_9775) - 0.02)), Value((num(y_9776) - 0.03))}), listed({add(x_9775, Value(0.2)), add(y_9776, Value(0.1))})}); f495(t7174, 0.045, ({ const Value t7173[] = {TX(376)}; call(tint4_9767, undefined, t7173, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
}
// put5 24706
Value f651(Value l_10491, Box* c2_10419) { 
for (Walk t9994(l_10491); t9994.next();) { const Value t9995 = listOf(t9994.now()); Value p_10492 = element(t9995, 0.0); Value w_10493 = element(t9995, 1.0);
(void)f588(c2_10419->v, p_10492, w_10493);
}
return undefined;
}
// local 27986
Value f820(Value P14_11560) { Globals& G = *now_; 
Value E2_11561 = listed({TX(12), TX(19)}); Value EU_11562 = listed({TX(12)}); Value AL_11563 = listed({TX(19)}); Value NV3_11564 = listed({TX(11)}); Value FL_11565 = listed({TX(10)}); Value AS2_11566 = listed({TX(58)}); Value AF_11567 = listed({TX(57)}); Value JP_11568 = listed({TX(634)}); Value MO_11569 = listed({TX(40)});
(void)({ const Value t12814[] = {TX(649), Value(0.0), made(SHAPE(89), {E2_11561, TX(650), Value(4.6), Value(9.0)}), call(G.picnic_919, undefined, nullptr, uint32_t(0))}; call(P14_11560, undefined, t12814, uint32_t(4)); });
(void)({ const Value t12815[] = {TX(651), Value(0.0), made(SHAPE(90), {E2_11561, listed({TX(650), TX(49)}), Value(2.6)}), ({ const Value t12816[] = {listed({TX(16), TX(652), TX(653)}), listed({listed({TX(328), Value(2.0), Value(3.0), made(SHAPE(91), {TX(606), TX(654), Value((-30.0))})}), listed({TX(655), Value(8.0), Value(14.0), made(SHAPE(92), {TX(606)})}), listed({TX(656), Value(8.0), Value(14.0), made(SHAPE(92), {TX(657)})}), listed({TX(655), Value(6.0), Value(10.0), made(SHAPE(92), {TX(606)})})})}; call(G.steps_912, undefined, t12816, uint32_t(2)); })}; call(P14_11560, undefined, t12815, uint32_t(4)); });
(void)({ const Value t12817[] = {TX(658), Value(0.0), made(SHAPE(93), {listed({TX(12), TX(19), TX(11), TX(10), TX(58), TX(57), TX(634)}), TX(659), TX(17), Value(3.5), Value(10.0)}), ({ const Value t12818[] = {listed({TX(660), TX(653)}), listed({listed({TX(166), Value(3.0), Value(3.5), made(SHAPE(91), {TX(661), TX(662), Value((-22.0))})}), listed({TX(166), Value(3.0), Value(3.5), made(SHAPE(91), {TX(661), TX(662), Value((-22.0))})}), listed({TX(663), Value(2.0), Value(3.0)}), listed({TX(166), Value(3.0), Value(3.5), made(SHAPE(91), {TX(661), TX(662), Value((-22.0))})})})}; call(G.steps_912, undefined, t12818, uint32_t(2)); })}; call(P14_11560, undefined, t12817, uint32_t(4)); });
(void)({ const Value t12819[] = {TX(664), Value(0.0), made(SHAPE(94), {E2_11561, TX(49)}), ({ const Value t12820[] = {TX(665), listed({listed({TX(656), Value(10.0), Value(20.0), made(SHAPE(95), {TX(664), TX(666)})}), listed({TX(667), Value(1.5), Value(2.0)})}), made(SHAPE(96), {TX(668)})}; call(G.steps_912, undefined, t12820, uint32_t(3)); })}; call(P14_11560, undefined, t12819, uint32_t(4)); });
(void)({ const Value t12821[] = {TX(669), Value(0.0), made(SHAPE(97), {E2_11561, TX(49), TX(17)}), ({ const Value t12822[] = {listed({TX(670), TX(660), TX(653)}), listed({listed({TX(656), Value(9.0), Value(16.0), made(SHAPE(95), {TX(671), TX(672)})}), listed({TX(673), Value(1.5), Value(2.0), made(SHAPE(92), {TX(674)})}), listed({TX(655), Value(5.0), Value(8.0), made(SHAPE(92), {TX(675)})})}), made(SHAPE(96), {TX(668)})}; call(G.steps_912, undefined, t12822, uint32_t(3)); })}; call(P14_11560, undefined, t12821, uint32_t(4)); });
(void)({ const Value t12823[] = {TX(676), Value(1.0), made(SHAPE(90), {({ Arr* t12824 = array(2); spread(t12824, E2_11561); t12824->push(TX(10)); Value{t12824}; }), listed({TX(650), TX(659)}), Value(4.0)}), Value(function(w821, "", 1, {}, 0))}; call(P14_11560, undefined, t12823, uint32_t(4)); });
(void)({ const Value t12825[] = {TX(677), Value(1.0), made(SHAPE(90), {({ Arr* t12826 = array(2); spread(t12826, E2_11561); t12826->push(TX(57)); Value{t12826}; }), listed({TX(650), TX(659), TX(643)}), Value(4.0)}), Value(function(w822, "", 1, {}, 0))}; call(P14_11560, undefined, t12825, uint32_t(4)); });
(void)({ const Value t12827[] = {TX(678), Value(1.0), made(SHAPE(98), {({ Arr* t12828 = array(3); spread(t12828, E2_11561); t12828->push(TX(57)); t12828->push(TX(11)); Value{t12828}; }), listed({TX(659), TX(643)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w823, "", 1, {}, 0))}; call(P14_11560, undefined, t12827, uint32_t(4)); });
(void)({ const Value t12829[] = {TX(679), Value(0.0), made(SHAPE(99), {E2_11561, TX(49), TX(17), Value(true)}), Value(function(w831, "", 1, {}, 0))}; call(P14_11560, undefined, t12829, uint32_t(4)); });
(void)({ const Value t12830[] = {TX(300), Value(0.0), made(SHAPE(100), {E2_11561, TX(680), Value(1.0), TX(681)}), Value(function(w832, "", 1, {}, 0))}; call(P14_11560, undefined, t12830, uint32_t(4)); });
(void)({ const Value t12831[] = {TX(682), Value(0.0), made(SHAPE(101), {E2_11561, listed({TX(643), TX(650), TX(659)}), Value(1.0), Value(true)}), Value(function(w833, "", 1, {}, 0))}; call(P14_11560, undefined, t12831, uint32_t(4)); });
(void)({ const Value t12832[] = {TX(683), Value(0.0), made(SHAPE(89), {E2_11561, listed({TX(49), TX(650)}), Value(3.0), Value(14.0)}), Value(function(w838, "", 1, {}, 0))}; call(P14_11560, undefined, t12832, uint32_t(4)); });
(void)({ const Value t12833[] = {TX(684), Value(1.0), made(SHAPE(89), {EU_11562, TX(650), Value(4.0), Value(21.0)}), Value(function(w839, "", 1, {}, 0))}; call(P14_11560, undefined, t12833, uint32_t(4)); });
(void)({ const Value t12834[] = {TX(685), Value(0.0), made(SHAPE(90), {({ Arr* t12835 = array(3); spread(t12835, E2_11561); t12835->push(TX(11)); t12835->push(TX(10)); Value{t12835}; }), listed({TX(659), TX(49)}), Value(5.5)}), Value(function(w840, "", 1, {}, 0))}; call(P14_11560, undefined, t12834, uint32_t(4)); });
(void)({ const Value t12836[] = {TX(686), Value(1.0), made(SHAPE(90), {({ Arr* t12837 = array(2); spread(t12837, E2_11561); t12837->push(TX(57)); Value{t12837}; }), listed({TX(650), TX(643)}), Value(8.0)}), Value(function(w845, "", 1, {}, 0))}; call(P14_11560, undefined, t12836, uint32_t(4)); });
(void)({ const Value t12838[] = {TX(687), Value(0.0), made(SHAPE(102), {E2_11561, TX(659), Value(1.0), Value(true)}), ({ const Value t12839[] = {TX(665), listed({listed({TX(673), Value(6.0), Value(10.0), made(SHAPE(92), {TX(688)})}), listed({TX(689), Value(2.0), Value(4.0)}), listed({TX(673), Value(5.0), Value(8.0), made(SHAPE(92), {TX(688)})}), listed({TX(690), Value(1.5), Value(2.0), made(SHAPE(103), {TX(690)})})})}; call(G.steps_912, undefined, t12839, uint32_t(2)); })}; call(P14_11560, undefined, t12838, uint32_t(4)); });
(void)({ const Value t12840[] = {TX(691), Value(0.0), made(SHAPE(104), {E2_11561, TX(49), Value(5.0), Value(true), Value(3.4), Value(function(w848, "when", 1, {}, 2))}), ({ const Value t12841[] = {made(SHAPE(105), {made(SHAPE(106), {TX(692), TX(693), Value(1.0), listed({TX(692), TX(694)})}), TX(695), TX(606), TX(665)}), TX(655)}; call(G.stall_915, undefined, t12841, uint32_t(2)); })}; call(P14_11560, undefined, t12840, uint32_t(4)); });
(void)({ const Value t12842[] = {TX(696), Value(1.0), made(SHAPE(107), {({ Arr* t12843 = array(2); spread(t12843, E2_11561); t12843->push(TX(10)); Value{t12843}; }), TX(680), Value(1.0), Value(17.0), TX(681)}), Value(function(w849, "", 1, {}, 0))}; call(P14_11560, undefined, t12842, uint32_t(4)); });
(void)({ const Value t12844[] = {TX(697), Value(2.0), made(SHAPE(90), {E2_11561, listed({TX(650), TX(49)}), Value(4.0)}), ({ const Value t12845[] = {TX(698), made(SHAPE(108), {Value(0.8), TX(699)})}; call(G.oddPet_917, undefined, t12845, uint32_t(2)); })}; call(P14_11560, undefined, t12844, uint32_t(4)); });
(void)({ const Value t12846[] = {TX(700), Value(2.0), made(SHAPE(90), {E2_11561, TX(650), Value(4.0)}), ({ const Value t12847[] = {TX(701), made(SHAPE(109), {Value(0.6), TX(702), Value(1.0)})}; call(G.oddPet_917, undefined, t12847, uint32_t(2)); })}; call(P14_11560, undefined, t12846, uint32_t(4)); });
(void)({ const Value t12848[] = {TX(703), Value(1.0), made(SHAPE(110), {AL_11563, listed({TX(643), TX(650)}), Value(1.0)}), ({ const Value t12849[] = {TX(433), made(SHAPE(111), {Value(function(w855, "n", 1, {}, 2)), listed({TX(704), TX(705), TX(706)}), listed({TX(707), TX(433)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_913, undefined, t12849, uint32_t(2)); })}; call(P14_11560, undefined, t12848, uint32_t(4)); });
(void)({ const Value t12850[] = {TX(708), Value(1.0), made(SHAPE(112), {AL_11563, listed({TX(650), TX(659), TX(49)}), Value(4.0), Value(true)}), Value(function(w856, "", 1, {}, 0))}; call(P14_11560, undefined, t12850, uint32_t(4)); });
(void)({ const Value t12851[] = {TX(709), Value(0.0), made(SHAPE(90), {AL_11563, listed({TX(650), TX(659)}), Value(4.0)}), Value(function(w861, "", 1, {}, 0))}; call(P14_11560, undefined, t12851, uint32_t(4)); });
(void)({ const Value t12852[] = {TX(710), Value(0.0), made(SHAPE(113), {AL_11563, listed({TX(659), TX(49)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t12853[] = {Value(function(w867, "", 1, {}, 2)), listed({listed({TX(711), Value(3.0), Value(3.5)}), listed({TX(655), Value(6.0), Value(9.0), made(SHAPE(92), {TX(606)})}), listed({TX(712), Value(2.0), Value(3.0), made(SHAPE(103), {TX(713)})})}), made(SHAPE(114), {TX(611), Value(0.0)})}; call(G.steps_912, undefined, t12853, uint32_t(3)); })}; call(P14_11560, undefined, t12852, uint32_t(4)); });
(void)({ const Value t12854[] = {TX(714), Value(2.0), made(SHAPE(90), {AL_11563, listed({TX(650), TX(643)}), Value(6.0)}), Value(function(w868, "", 1, {}, 0))}; call(P14_11560, undefined, t12854, uint32_t(4)); });
(void)({ const Value t12855[] = {TX(715), Value(2.0), made(SHAPE(90), {AL_11563, listed({TX(650), TX(659)}), Value(3.0)}), ({ const Value t12856[] = {Value(function(w869, "", 1, {}, 2)), listed({listed({TX(716), Value(0.1), Value(0.2)}), listed({TX(717), Value(6.0), Value(9.0), made(SHAPE(115), {TX(718), Value((-14.0))})}), listed({TX(47), Value(3.0), Value(4.0)}), listed({TX(712), Value(2.0), Value(3.0), made(SHAPE(103), {TX(713)})})})}; call(G.steps_912, undefined, t12856, uint32_t(2)); })}; call(P14_11560, undefined, t12855, uint32_t(4)); });
(void)({ const Value t12857[] = {TX(719), Value(2.0), made(SHAPE(110), {AL_11563, listed({TX(659), TX(650)}), Value(1.0)}), ({ const Value t12858[] = {TX(461), made(SHAPE(116), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_913, undefined, t12858, uint32_t(2)); })}; call(P14_11560, undefined, t12857, uint32_t(4)); });
(void)({ const Value t12859[] = {TX(720), Value(1.0), made(SHAPE(117), {E2_11561, listed({TX(643), TX(650), TX(49)}), Value(1.0), Value(true), Value(true)}), Value(function(w870, "", 1, {}, 0))}; call(P14_11560, undefined, t12859, uint32_t(4)); });
(void)({ const Value t12860[] = {TX(721), Value(1.0), made(SHAPE(118), {E2_11561, listed({TX(650), TX(49)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t12861[] = {TX(722), made(SHAPE(119), {Value(0.25), listed({TX(723)}), Value(4.0)})}; call(G.beastBy_913, undefined, t12861, uint32_t(2)); })}; call(P14_11560, undefined, t12860, uint32_t(4)); });
(void)({ const Value t12862[] = {TX(724), Value(1.0), made(SHAPE(120), {TX(725), E2_11561, listed({TX(49), TX(650)}), Value(6.0), Value(3.0)}), ({ const Value t12863[] = {made(SHAPE(121), {TX(16), made(SHAPE(122), {Value(2.0), TX(726), TX(727), ({ 0.0; undefined; })}), TX(724), TX(728), Value(false), TX(724), TX(729)})}; call(G.busker_916, undefined, t12863, uint32_t(1)); })}; call(P14_11560, undefined, t12862, uint32_t(4)); });
(void)({ const Value t12864[] = {TX(730), Value(1.0), made(SHAPE(120), {TX(725), NV3_11564, listed({TX(49), TX(650)}), Value(6.5), Value(5.0)}), ({ const Value t12865[] = {made(SHAPE(123), {made(SHAPE(124), {Value(9.0), TX(731), Value(1.0), TX(397), TX(732), TX(733)}), TX(734), TX(735), TX(736), TX(737), Value(1.0)})}; call(G.busker_916, undefined, t12865, uint32_t(1)); })}; call(P14_11560, undefined, t12864, uint32_t(4)); });
(void)({ const Value t12866[] = {TX(738), Value(2.0), made(SHAPE(120), {TX(725), NV3_11564, listed({TX(49), TX(650)}), Value(7.0), Value(5.0)}), Value(function(w871, "", 1, {}, 0))}; call(P14_11560, undefined, t12866, uint32_t(4)); });
(void)({ const Value t12867[] = {TX(739), Value(1.0), made(SHAPE(125), {TX(725), NV3_11564, listed({TX(49), TX(650)}), Value(4.5)}), ({ const Value t12868[] = {made(SHAPE(126), {TX(740), made(SHAPE(92), {({ 0.0; undefined; })}), TX(741), TX(742), Value(false), TX(739), Value(30.0), Value(60.0)})}; call(G.busker_916, undefined, t12868, uint32_t(1)); })}; call(P14_11560, undefined, t12867, uint32_t(4)); });
(void)({ const Value t12869[] = {TX(740), Value(0.0), made(SHAPE(90), {NV3_11564, listed({TX(49), TX(659)}), Value(2.4)}), ({ const Value t12870[] = {TX(740), listed({listed({TX(743), Value(4.0), Value(7.0)}), listed({TX(744), Value(8.0), Value(16.0), made(SHAPE(92), {TX(745)})}), listed({TX(746), Value(1.0), Value(1.5)}), listed({TX(663), Value(3.0), Value(5.0)}), listed({TX(747), Value(0.5), Value(0.8), made(SHAPE(127), {TX(748), Value((-30.0)), Value(0.3)})})})}; call(G.steps_912, undefined, t12870, uint32_t(2)); })}; call(P14_11560, undefined, t12869, uint32_t(4)); });
(void)({ const Value t12871[] = {TX(749), Value(1.0), made(SHAPE(90), {NV3_11564, listed({TX(650), TX(643), TX(659)}), Value(5.0)}), Value(function(w882, "", 1, {}, 0))}; call(P14_11560, undefined, t12871, uint32_t(4)); });
(void)({ const Value t12872[] = {TX(750), Value(2.0), made(SHAPE(90), {NV3_11564, TX(650), Value(6.0)}), Value(function(w883, "", 1, {}, 0))}; call(P14_11560, undefined, t12872, uint32_t(4)); });
(void)({ const Value t12873[] = {TX(751), Value(1.0), made(SHAPE(110), {NV3_11564, listed({TX(650), TX(643), TX(659)}), Value(1.0)}), ({ const Value t12874[] = {TX(752), made(SHAPE(128), {Value(function(w884, "n", 1, {}, 2)), listed({TX(753)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(754), TX(755)})})}; call(G.beastBy_913, undefined, t12874, uint32_t(2)); })}; call(P14_11560, undefined, t12873, uint32_t(4)); });
(void)({ const Value t12875[] = {TX(756), Value(1.0), made(SHAPE(110), {NV3_11564, listed({TX(643), TX(650)}), Value(1.0)}), ({ const Value t12876[] = {TX(757), made(SHAPE(129), {Value(1.6), Value(2.0), listed({TX(757)}), Value((-20.0))})}; call(G.beastBy_913, undefined, t12876, uint32_t(2)); })}; call(P14_11560, undefined, t12875, uint32_t(4)); });
(void)({ const Value t12877[] = {TX(758), Value(1.0), made(SHAPE(110), {NV3_11564, listed({TX(659), TX(650), TX(643)}), Value(1.0)}), ({ const Value t12878[] = {TX(758), made(SHAPE(130), {Value(3.4), Value(2.0)})}; call(G.beastBy_913, undefined, t12878, uint32_t(2)); })}; call(P14_11560, undefined, t12877, uint32_t(4)); });
(void)({ const Value t12879[] = {TX(759), Value(2.0), made(SHAPE(89), {NV3_11564, listed({TX(650), TX(659)}), Value(4.0), Value(16.0)}), Value(function(w885, "", 1, {}, 0))}; call(P14_11560, undefined, t12879, uint32_t(4)); });
(void)({ const Value t12880[] = {TX(760), Value(0.0), made(SHAPE(131), {NV3_11564, listed({TX(659), TX(49)}), Value(function(w886, "when", 1, {}, 2))}), ({ const Value t12881[] = {TX(665), listed({listed({TX(761), Value(3.0), Value(5.0)}), listed({TX(673), Value(2.0), Value(3.0), made(SHAPE(92), {TX(762)})}), listed({TX(690), Value(1.5), Value(2.0), made(SHAPE(103), {TX(690)})}), listed({TX(667), Value(2.0), Value(3.0)})})}; call(G.steps_912, undefined, t12881, uint32_t(2)); })}; call(P14_11560, undefined, t12880, uint32_t(4)); });
(void)({ const Value t12882[] = {TX(763), Value(0.0), made(SHAPE(97), {NV3_11564, TX(49), TX(17)}), ({ const Value t12883[] = {listed({TX(670), TX(740), TX(653)}), listed({listed({TX(656), Value(8.0), Value(14.0), made(SHAPE(95), {TX(671), TX(764)})}), listed({TX(655), Value(5.0), Value(9.0), made(SHAPE(132), {TX(675), TX(765)})})}), made(SHAPE(96), {TX(668)})}; call(G.steps_912, undefined, t12883, uint32_t(3)); })}; call(P14_11560, undefined, t12882, uint32_t(4)); });
(void)({ const Value t12884[] = {TX(766), Value(0.0), made(SHAPE(90), {({ Arr* t12885 = array(2); spread(t12885, NV3_11564); t12885->push(TX(10)); Value{t12885}; }), TX(659), Value(4.0)}), Value(function(w887, "", 1, {}, 0))}; call(P14_11560, undefined, t12884, uint32_t(4)); });
(void)({ const Value t12886[] = {TX(767), Value(2.0), made(SHAPE(90), {NV3_11564, listed({TX(49), TX(650)}), Value(3.4)}), Value(function(w891, "", 1, {}, 0))}; call(P14_11560, undefined, t12886, uint32_t(4)); });
(void)({ const Value t12887[] = {TX(768), Value(1.0), made(SHAPE(90), {NV3_11564, listed({TX(650), TX(643)}), Value(3.0)}), ({ const Value t12888[] = {Value(function(w895, "", 1, {}, 2)), listed({listed({TX(769), Value(2.0), Value(3.0)}), listed({TX(770), Value(6.0), Value(10.0), made(SHAPE(92), {TX(729)})}), listed({TX(771), Value(1.5), Value(2.0)}), listed({TX(772), Value(2.0), Value(3.0), made(SHAPE(127), {TX(718), Value((-14.0)), Value(0.4)})}), listed({TX(773), Value(2.0), Value(3.0)})})}; call(G.steps_912, undefined, t12888, uint32_t(2)); })}; call(P14_11560, undefined, t12887, uint32_t(4)); });
(void)({ const Value t12889[] = {TX(774), Value(2.0), made(SHAPE(90), {NV3_11564, TX(49), Value(5.0)}), Value(function(w896, "", 1, {}, 0))}; call(P14_11560, undefined, t12889, uint32_t(4)); });
(void)({ const Value t12890[] = {TX(775), Value(1.0), made(SHAPE(133), {({ Arr* t12891 = array(4); spread(t12891, FL_11565); t12891->push(TX(11)); t12891->push(TX(58)); t12891->push(TX(57)); Value{t12891}; }), listed({TX(659), TX(49), TX(650)}), Value(24.0), Value(3.0)}), Value(function(w901, "", 1, {}, 0))}; call(P14_11560, undefined, t12890, uint32_t(4)); });
(void)({ const Value t12892[] = {TX(776), Value(0.0), made(SHAPE(134), {FL_11565, listed({TX(49), TX(659)}), Value(18.0)}), ({ const Value t12893[] = {Value(function(w902, "", 1, {}, 2)), listed({listed({TX(655), Value(7.0), Value(12.0), made(SHAPE(95), {TX(606), TX(777)})}), listed({TX(778), Value(3.0), Value(5.0)}), listed({TX(46), Value(5.0), Value(9.0), made(SHAPE(92), {TX(46)})})}), made(SHAPE(96), {TX(668)})}; call(G.steps_912, undefined, t12893, uint32_t(3)); })}; call(P14_11560, undefined, t12892, uint32_t(4)); });
(void)({ const Value t12894[] = {TX(779), Value(1.0), made(SHAPE(89), {FL_11565, listed({TX(650), TX(643)}), Value(7.0), Value(12.0)}), Value(function(w903, "", 1, {}, 0))}; call(P14_11560, undefined, t12894, uint32_t(4)); });
(void)({ const Value t12895[] = {TX(780), Value(1.0), made(SHAPE(110), {FL_11565, listed({TX(650), TX(643), TX(659)}), Value(1.0)}), ({ const Value t12896[] = {TX(780), made(SHAPE(135), {Value(function(w904, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_913, undefined, t12896, uint32_t(2)); })}; call(P14_11560, undefined, t12895, uint32_t(4)); });
(void)({ const Value t12897[] = {TX(781), Value(1.0), made(SHAPE(89), {({ Arr* t12898 = array(2); spread(t12898, FL_11565); t12898->push(TX(12)); Value{t12898}; }), listed({TX(49), TX(659)}), Value(4.0), Value(8.0)}), Value(function(w905, "", 1, {}, 0))}; call(P14_11560, undefined, t12897, uint32_t(4)); });
(void)({ const Value t12899[] = {TX(782), Value(1.0), made(SHAPE(136), {FL_11565, TX(659), Value(1.0), TX(17)}), ({ const Value t12900[] = {TX(783), made(SHAPE(137), {Value(1.0)})}; call(G.roofBird_914, undefined, t12900, uint32_t(2)); })}; call(P14_11560, undefined, t12899, uint32_t(4)); });
(void)({ const Value t12901[] = {TX(784), Value(0.0), made(SHAPE(138), {({ Arr* t12902 = array(2); spread(t12902, FL_11565); t12902->push(TX(12)); Value{t12902}; }), TX(659), Value(1.0), TX(17), Value(true)}), Value(function(w906, "", 1, {}, 0))}; call(P14_11560, undefined, t12901, uint32_t(4)); });
(void)({ const Value t12903[] = {TX(583), Value(1.0), made(SHAPE(139), {({ Arr* t12904 = array(2); spread(t12904, FL_11565); t12904->push(TX(58)); Value{t12904}; }), listed({TX(49), TX(650), TX(659)}), Value(1.0), Value(16.0)}), ({ const Value t12905[] = {TX(583), made(SHAPE(130), {Value(0.5), Value(5.0)})}; call(G.beastBy_913, undefined, t12905, uint32_t(2)); })}; call(P14_11560, undefined, t12903, uint32_t(4)); });
(void)({ const Value t12906[] = {TX(785), Value(0.0), made(SHAPE(101), {FL_11565, listed({TX(650), TX(659), TX(643)}), Value(1.0), Value(true)}), ({ const Value t12907[] = {TX(546), made(SHAPE(135), {Value(function(w907, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_913, undefined, t12907, uint32_t(2)); })}; call(P14_11560, undefined, t12906, uint32_t(4)); });
(void)({ const Value t12908[] = {TX(786), Value(1.0), made(SHAPE(120), {TX(725), FL_11565, listed({TX(49), TX(650)}), Value(6.0), Value(14.0)}), ({ const Value t12909[] = {made(SHAPE(140), {TX(653), made(SHAPE(141), {Value(2.0), TX(787), TX(788), Value(1.0), ({ 0.0; undefined; })}), TX(789), TX(790), TX(786), TX(791)})}; call(G.busker_916, undefined, t12909, uint32_t(1)); })}; call(P14_11560, undefined, t12908, uint32_t(4)); });
(void)({ const Value t12910[] = {TX(792), Value(1.0), made(SHAPE(120), {TX(725), FL_11565, listed({TX(49), TX(650)}), Value(5.5), Value(16.0)}), ({ const Value t12911[] = {made(SHAPE(140), {TX(699), made(SHAPE(142), {TX(793), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(734), TX(735), TX(792), TX(729)})}; call(G.busker_916, undefined, t12911, uint32_t(1)); })}; call(P14_11560, undefined, t12910, uint32_t(4)); });
(void)({ const Value t12912[] = {TX(794), Value(0.0), made(SHAPE(89), {FL_11565, listed({TX(659), TX(49)}), Value(3.0), Value(17.0)}), ({ const Value t12913[] = {Value(function(w908, "", 1, {}, 2)), listed({listed({TX(655), Value(6.0), Value(9.0), made(SHAPE(92), {TX(795)})}), listed({TX(796), Value(3.0), Value(5.0)}), listed({TX(797), Value(1.5), Value(2.0)})}), made(SHAPE(114), {TX(798), Value(0.0)})}; call(G.steps_912, undefined, t12913, uint32_t(3)); })}; call(P14_11560, undefined, t12912, uint32_t(4)); });
(void)({ const Value t12914[] = {TX(799), Value(0.0), made(SHAPE(143), {({ Arr* t12915 = array(3); spread(t12915, FL_11565); t12915->push(TX(11)); t12915->push(TX(12)); Value{t12915}; }), listed({TX(659), TX(49)}), Value(3.0), Value(1.0)}), Value(function(w909, "", 1, {}, 0))}; call(P14_11560, undefined, t12914, uint32_t(4)); });
(void)({ const Value t12916[] = {TX(800), Value(0.0), made(SHAPE(89), {FL_11565, listed({TX(49), TX(650)}), Value(4.0), Value(14.0)}), Value(function(w911, "", 1, {}, 0))}; call(P14_11560, undefined, t12916, uint32_t(4)); });
(void)({ const Value t12917[] = {TX(801), Value(1.0), made(SHAPE(89), {FL_11565, TX(650), Value(5.0), Value(14.0)}), Value(function(w919, "", 1, {}, 0))}; call(P14_11560, undefined, t12917, uint32_t(4)); });
(void)({ const Value t12918[] = {TX(802), Value(0.0), made(SHAPE(89), {FL_11565, listed({TX(659), TX(650)}), Value(3.0), Value(22.0)}), Value(function(w920, "", 1, {}, 0))}; call(P14_11560, undefined, t12918, uint32_t(4)); });
(void)({ const Value t12919[] = {TX(803), Value(2.0), made(SHAPE(90), {FL_11565, listed({TX(49), TX(659)}), Value(3.0)}), Value(function(w921, "", 1, {}, 0))}; call(P14_11560, undefined, t12919, uint32_t(4)); });
(void)({ const Value t12920[] = {TX(804), Value(1.0), made(SHAPE(89), {({ Arr* t12921 = array(3); spread(t12921, FL_11565); t12921->push(TX(11)); t12921->push(TX(57)); Value{t12921}; }), listed({TX(659), TX(650)}), Value(5.0), Value(14.0)}), Value(function(w922, "", 1, {}, 0))}; call(P14_11560, undefined, t12920, uint32_t(4)); });
(void)({ const Value t12922[] = {TX(805), Value(0.0), made(SHAPE(90), {FL_11565, TX(659), Value(3.0)}), ({ const Value t12923[] = {Value(function(w925, "", 1, {}, 2)), listed({listed({TX(452), Value(1.6), Value(2.0)}), listed({TX(45), Value(4.0), Value(6.0)}), listed({TX(772), Value(1.0), Value(1.5), made(SHAPE(144), {Value(0.3)})}), listed({TX(655), Value(5.0), Value(8.0), made(SHAPE(92), {TX(675)})})}), made(SHAPE(114), {TX(806), Value(0.0)})}; call(G.steps_912, undefined, t12923, uint32_t(3)); })}; call(P14_11560, undefined, t12922, uint32_t(4)); });
(void)({ const Value t12924[] = {TX(807), Value(0.0), made(SHAPE(145), {FL_11565, TX(49), TX(808), Value(3.0)}), Value(function(w926, "", 1, {}, 0))}; call(P14_11560, undefined, t12924, uint32_t(4)); });
(void)({ const Value t12925[] = {TX(809), Value(0.0), made(SHAPE(112), {AS2_11566, TX(49), Value(5.0), Value(true)}), ({ const Value t12926[] = {made(SHAPE(146), {made(SHAPE(147), {TX(810), Value(1.0), TX(811), listed({TX(812), TX(412), TX(390)})}), TX(813), TX(814)})}; call(G.stall_915, undefined, t12926, uint32_t(1)); })}; call(P14_11560, undefined, t12925, uint32_t(4)); });
(void)({ const Value t12927[] = {TX(815), Value(0.0), made(SHAPE(90), {AS2_11566, listed({TX(49), TX(659)}), Value(5.0)}), ({ const Value t12928[] = {made(SHAPE(148), {made(SHAPE(149), {TX(816), TX(817), listed({TX(818), TX(819), TX(390), TX(820)})}), TX(652), TX(821)})}; call(G.stall_915, undefined, t12928, uint32_t(1)); })}; call(P14_11560, undefined, t12927, uint32_t(4)); });
(void)({ const Value t12929[] = {TX(822), Value(0.0), made(SHAPE(89), {AS2_11566, TX(49), Value(5.0), Value(18.0)}), ({ const Value t12930[] = {made(SHAPE(150), {made(SHAPE(149), {TX(823), TX(824), listed({TX(825), TX(826)})}), TX(699), Value(function(w927, "guest", 1, {}, 2)), TX(606)}), TX(655)}; call(G.stall_915, undefined, t12930, uint32_t(2)); })}; call(P14_11560, undefined, t12929, uint32_t(4)); });
(void)({ const Value t12931[] = {TX(827), Value(1.0), made(SHAPE(143), {AS2_11566, listed({TX(659), TX(49), TX(643)}), Value(5.0), Value(1.0)}), Value(function(w928, "", 1, {}, 0))}; call(P14_11560, undefined, t12931, uint32_t(4)); });
(void)({ const Value t12932[] = {TX(828), Value(1.0), made(SHAPE(90), {AS2_11566, TX(659), Value(4.0)}), Value(function(w934, "", 1, {}, 0))}; call(P14_11560, undefined, t12932, uint32_t(4)); });
(void)({ const Value t12933[] = {TX(829), Value(1.0), made(SHAPE(90), {AS2_11566, listed({TX(49), TX(650)}), Value(5.0)}), Value(function(w939, "", 1, {}, 0))}; call(P14_11560, undefined, t12933, uint32_t(4)); });
(void)({ const Value t12934[] = {TX(830), Value(0.0), made(SHAPE(90), {AS2_11566, listed({TX(650), TX(643)}), Value(5.0)}), Value(function(w944, "", 1, {}, 0))}; call(P14_11560, undefined, t12934, uint32_t(4)); });
(void)({ const Value t12935[] = {TX(831), Value(1.0), made(SHAPE(90), {AS2_11566, listed({TX(49), TX(659)}), Value(5.0)}), Value(function(w949, "", 1, {}, 0))}; call(P14_11560, undefined, t12935, uint32_t(4)); });
(void)({ const Value t12936[] = {TX(832), Value(0.0), made(SHAPE(101), {AS2_11566, listed({TX(659), TX(49), TX(650)}), Value(1.0), Value(true)}), Value(function(w951, "", 1, {}, 0))}; call(P14_11560, undefined, t12936, uint32_t(4)); });
(void)({ const Value t12937[] = {TX(833), Value(0.0), made(SHAPE(90), {AS2_11566, listed({TX(49)}), Value(3.0)}), Value(function(w957, "", 1, {}, 0))}; call(P14_11560, undefined, t12937, uint32_t(4)); });
(void)({ const Value t12938[] = {TX(834), Value(1.0), made(SHAPE(90), {AS2_11566, listed({TX(650), TX(643)}), Value(5.0)}), Value(function(w958, "", 1, {}, 0))}; call(P14_11560, undefined, t12938, uint32_t(4)); });
(void)({ const Value t12939[] = {TX(835), Value(1.0), made(SHAPE(125), {TX(725), AS2_11566, listed({TX(49), TX(650)}), Value(5.0)}), ({ const Value t12940[] = {made(SHAPE(140), {TX(16), made(SHAPE(151), {Value(4.0), TX(731), ({ 0.0; undefined; })}), TX(836), TX(742), TX(835), TX(791)})}; call(G.busker_916, undefined, t12940, uint32_t(1)); })}; call(P14_11560, undefined, t12939, uint32_t(4)); });
(void)({ const Value t12941[] = {TX(837), Value(2.0), made(SHAPE(125), {TX(725), AS2_11566, listed({TX(49), TX(650)}), Value(6.0)}), ({ const Value t12942[] = {made(SHAPE(140), {TX(653), made(SHAPE(152), {TX(397), TX(838), ({ 0.0; undefined; })}), TX(839), TX(790), TX(837), TX(791)})}; call(G.busker_916, undefined, t12942, uint32_t(1)); })}; call(P14_11560, undefined, t12941, uint32_t(4)); });
(void)({ const Value t12943[] = {TX(840), Value(0.0), made(SHAPE(112), {AS2_11566, TX(659), Value(3.0), Value(true)}), ({ const Value t12944[] = {Value(function(w959, "", 1, {}, 2)), listed({listed({TX(46), Value(6.0), Value(10.0), made(SHAPE(92), {TX(46)})}), listed({TX(655), Value(6.0), Value(9.0), made(SHAPE(92), {TX(606)})}), listed({TX(711), Value(3.0), Value(3.5)})})}; call(G.steps_912, undefined, t12944, uint32_t(2)); })}; call(P14_11560, undefined, t12943, uint32_t(4)); });
(void)({ const Value t12945[] = {TX(841), Value(2.0), made(SHAPE(90), {AS2_11566, listed({TX(659), TX(650), TX(643)}), Value(7.0)}), Value(function(w960, "", 1, {}, 0))}; call(P14_11560, undefined, t12945, uint32_t(4)); });
(void)({ const Value t12946[] = {TX(842), Value(2.0), made(SHAPE(110), {AS2_11566, TX(680), Value(1.0)}), Value(function(w966, "", 1, {}, 0))}; call(P14_11560, undefined, t12946, uint32_t(4)); });
(void)({ const Value t12947[] = {TX(843), Value(0.0), made(SHAPE(90), {AS2_11566, listed({TX(49), TX(659)}), Value(3.0)}), Value(function(w968, "", 1, {}, 0))}; call(P14_11560, undefined, t12947, uint32_t(4)); });
(void)({ const Value t12948[] = {TX(844), Value(1.0), made(SHAPE(125), {TX(725), AF_11567, listed({TX(49), TX(650)}), Value(6.0)}), ({ const Value t12949[] = {made(SHAPE(140), {TX(653), made(SHAPE(153), {TX(694), TX(845)}), TX(790), TX(790), TX(844), TX(791)})}; call(G.busker_916, undefined, t12949, uint32_t(1)); })}; call(P14_11560, undefined, t12948, uint32_t(4)); });
(void)({ const Value t12950[] = {TX(846), Value(1.0), made(SHAPE(125), {TX(725), AF_11567, listed({TX(49), TX(650)}), Value(5.0)}), ({ const Value t12951[] = {made(SHAPE(154), {TX(16), made(SHAPE(92), {({ 0.0; undefined; })}), TX(235), TX(847), TX(846), Value((-15.0))})}; call(G.busker_916, undefined, t12951, uint32_t(1)); })}; call(P14_11560, undefined, t12950, uint32_t(4)); });
(void)({ const Value t12952[] = {TX(848), Value(2.0), made(SHAPE(125), {TX(725), AF_11567, listed({TX(49), TX(650)}), Value(7.0)}), Value(function(w969, "", 1, {}, 0))}; call(P14_11560, undefined, t12952, uint32_t(4)); });
(void)({ const Value t12953[] = {TX(849), Value(0.0), made(SHAPE(101), {AF_11567, listed({TX(659), TX(643), TX(49)}), Value(1.0), Value(true)}), Value(function(w975, "", 1, {}, 0))}; call(P14_11560, undefined, t12953, uint32_t(4)); });
(void)({ const Value t12954[] = {TX(850), Value(0.0), made(SHAPE(90), {AF_11567, listed({TX(49), TX(659)}), Value(5.0)}), Value(function(w976, "", 1, {}, 0))}; call(P14_11560, undefined, t12954, uint32_t(4)); });
(void)({ const Value t12955[] = {TX(851), Value(0.0), made(SHAPE(101), {AF_11567, listed({TX(659), TX(650), TX(643)}), Value(1.0), Value(true)}), ({ const Value t12956[] = {TX(852), made(SHAPE(155), {Value(function(w978, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(852)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_913, undefined, t12956, uint32_t(2)); })}; call(P14_11560, undefined, t12955, uint32_t(4)); });
(void)({ const Value t12957[] = {TX(853), Value(1.0), made(SHAPE(110), {AF_11567, listed({TX(650), TX(643), TX(659)}), Value(1.0)}), ({ const Value t12958[] = {TX(854), made(SHAPE(156), {Value(function(w979, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(855)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_913, undefined, t12958, uint32_t(2)); })}; call(P14_11560, undefined, t12957, uint32_t(4)); });
(void)({ const Value t12959[] = {TX(856), Value(1.0), made(SHAPE(110), {AF_11567, listed({TX(643), TX(650), TX(659)}), Value(1.0)}), Value(function(w980, "", 1, {}, 0))}; call(P14_11560, undefined, t12959, uint32_t(4)); });
(void)({ const Value t12960[] = {TX(857), Value(1.0), made(SHAPE(136), {AF_11567, TX(659), Value(1.0), TX(17)}), ({ const Value t12961[] = {TX(858), made(SHAPE(103), {listed({TX(859)})})}; call(G.roofBird_914, undefined, t12961, uint32_t(2)); })}; call(P14_11560, undefined, t12960, uint32_t(4)); });
(void)({ const Value t12962[] = {TX(860), Value(1.0), made(SHAPE(138), {AF_11567, TX(659), Value(1.0), TX(17), Value(true)}), ({ const Value t12963[] = {TX(861), made(SHAPE(137), {Value(1.0)})}; call(G.roofBird_914, undefined, t12963, uint32_t(2)); })}; call(P14_11560, undefined, t12962, uint32_t(4)); });
(void)({ const Value t12964[] = {TX(862), Value(1.0), made(SHAPE(136), {({ Arr* t12965 = array(2); spread(t12965, AF_11567); t12965->push(TX(11)); Value{t12965}; }), TX(659), Value(1.0), TX(17)}), ({ const Value t12966[] = {TX(863), made(SHAPE(137), {Value(1.0)})}; call(G.roofBird_914, undefined, t12966, uint32_t(2)); })}; call(P14_11560, undefined, t12964, uint32_t(4)); });
(void)({ const Value t12967[] = {TX(864), Value(1.0), made(SHAPE(110), {AF_11567, listed({TX(650), TX(643)}), Value(1.0)}), ({ const Value t12968[] = {TX(865), made(SHAPE(157), {Value(function(w982, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_913, undefined, t12968, uint32_t(2)); })}; call(P14_11560, undefined, t12967, uint32_t(4)); });
(void)({ const Value t12969[] = {TX(223), Value(0.0), made(SHAPE(90), {AF_11567, listed({TX(659), TX(49)}), Value(5.0)}), Value(function(w983, "", 1, {}, 0))}; call(P14_11560, undefined, t12969, uint32_t(4)); });
(void)({ const Value t12970[] = {TX(866), Value(0.0), made(SHAPE(112), {AF_11567, TX(659), Value(3.0), Value(true)}), ({ const Value t12971[] = {listed({TX(653), TX(660), TX(867)}), listed({listed({TX(166), Value(4.0), Value(7.0)}), listed({TX(673), Value(2.0), Value(3.0)}), listed({TX(166), Value(4.0), Value(6.0)}), listed({TX(663), Value(2.0), Value(3.0)})}), made(SHAPE(92), {TX(868)})}; call(G.steps_912, undefined, t12971, uint32_t(3)); })}; call(P14_11560, undefined, t12970, uint32_t(4)); });
(void)({ const Value t12972[] = {TX(869), Value(1.0), made(SHAPE(100), {AF_11567, TX(680), Value(1.0), TX(681)}), Value(function(w989, "", 1, {}, 0))}; call(P14_11560, undefined, t12972, uint32_t(4)); });
(void)({ const Value t12973[] = {TX(870), Value(1.0), made(SHAPE(90), {({ Arr* t12974 = array(2); spread(t12974, AF_11567); t12974->push(TX(58)); Value{t12974}; }), TX(49), Value(3.0)}), Value(function(w993, "", 1, {}, 0))}; call(P14_11560, undefined, t12973, uint32_t(4)); });
Value moonhop_11570 = Value(function(w994, "moonhop", 3, {}, 0));
Value CREW_11571 = made(SHAPE(158), {TX(871), TX(872), Value(1.0), TX(873), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_11572 = listed({TX(874), TX(875), TX(876), TX(877), TX(878)});
(void)({ const Value t12975[] = {TX(879), Value(0.0), made(SHAPE(159), {JP_11568, TX(659), TX(17), Value(3.4), Value(true)}), Value(function(w995, "", 1, {CREW_11571}, 0))}; call(P14_11560, undefined, t12975, uint32_t(4)); });
(void)({ const Value t12976[] = {TX(880), Value(0.0), made(SHAPE(159), {JP_11568, listed({TX(659), TX(49)}), TX(17), Value(3.4), Value(true)}), Value(function(w996, "", 1, {CREW_11571}, 0))}; call(P14_11560, undefined, t12976, uint32_t(4)); });
(void)({ const Value t12977[] = {TX(881), Value(0.0), made(SHAPE(160), {JP_11568, TX(49), Value(true), Value(1.0)}), Value(function(w997, "", 1, {}, 0))}; call(P14_11560, undefined, t12977, uint32_t(4)); });
(void)({ const Value t12978[] = {TX(882), Value(1.0), made(SHAPE(90), {JP_11568, listed({TX(49), TX(659)}), Value(3.0)}), Value(function(w998, "", 1, {}, 0))}; call(P14_11560, undefined, t12978, uint32_t(4)); });
(void)({ const Value t12979[] = {TX(883), Value(1.0), made(SHAPE(161), {Value(false), JP_11568, listed({TX(659), TX(650), TX(643)}), Value(4.6)}), Value(function(w999, "", 1, {}, 0))}; call(P14_11560, undefined, t12979, uint32_t(4)); });
(void)({ const Value t12980[] = {TX(884), Value(1.0), made(SHAPE(89), {JP_11568, TX(49), Value(3.0), Value(8.0)}), Value(function(w1005, "", 1, {KIMONO_11572}, 0))}; call(P14_11560, undefined, t12980, uint32_t(4)); });
(void)({ const Value t12981[] = {TX(885), Value(0.0), made(SHAPE(162), {JP_11568, TX(49), Value(3.4), Value(false)}), Value(function(w1007, "", 1, {}, 0))}; call(P14_11560, undefined, t12981, uint32_t(4)); });
(void)({ const Value t12982[] = {TX(886), Value(1.0), made(SHAPE(112), {JP_11568, listed({TX(49), TX(643)}), Value(2.4), Value(true)}), Value(function(w1012, "", 1, {}, 0))}; call(P14_11560, undefined, t12982, uint32_t(4)); });
(void)({ const Value t12983[] = {TX(887), Value(0.0), made(SHAPE(112), {JP_11568, listed({TX(49), TX(659)}), Value(3.0), Value(true)}), ({ const Value t12984[] = {listed({TX(660), TX(652), TX(888)}), listed({listed({TX(610), Value(9.0), Value(15.0), made(SHAPE(91), {TX(609), TX(610), Value((-25.0))})}), listed({TX(166), Value(2.0), Value(3.0)}), listed({TX(610), Value(6.0), Value(10.0), made(SHAPE(91), {TX(609), TX(610), Value((-26.0))})}), listed({TX(889), Value(1.7), Value(1.7)})}), made(SHAPE(163), {TX(668), TX(668)})}; call(G.steps_912, undefined, t12984, uint32_t(3)); })}; call(P14_11560, undefined, t12983, uint32_t(4)); });
(void)({ const Value t12985[] = {TX(890), Value(0.0), made(SHAPE(110), {JP_11568, listed({TX(49), TX(650), TX(643)}), Value(1.0)}), ({ const Value t12986[] = {TX(891), made(SHAPE(130), {Value(0.6), Value(7.0)})}; call(G.beastBy_913, undefined, t12986, uint32_t(2)); })}; call(P14_11560, undefined, t12985, uint32_t(4)); });
(void)({ const Value t12987[] = {TX(892), Value(0.0), made(SHAPE(164), {JP_11568, listed({TX(49), TX(643)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t12988[] = {listed({TX(670), TX(893), TX(660), TX(699)}), listed({listed({TX(656), Value(14.0), Value(24.0), made(SHAPE(91), {TX(813), TX(894), Value((-24.0))})}), listed({TX(47), Value(2.0), Value(3.0)}), listed({TX(655), Value(3.0), Value(5.0), made(SHAPE(92), {TX(606)})})}), made(SHAPE(96), {TX(668)})}; call(G.steps_912, undefined, t12988, uint32_t(3)); })}; call(P14_11560, undefined, t12987, uint32_t(4)); });
(void)({ const Value t12989[] = {TX(895), Value(0.0), made(SHAPE(165), {JP_11568, listed({TX(650), TX(643), TX(659)}), TX(18), Value(3.4), Value(false)}), Value(function(w1013, "", 1, {}, 0))}; call(P14_11560, undefined, t12989, uint32_t(4)); });
(void)({ const Value t12990[] = {TX(896), Value(0.0), made(SHAPE(166), {MO_11569, listed({TX(659), TX(650), TX(49)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1014, "", 1, {moonhop_11570}, 0))}; call(P14_11560, undefined, t12990, uint32_t(4)); });
(void)({ const Value t12991[] = {TX(897), Value(1.0), made(SHAPE(167), {MO_11569, TX(650), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1015, "", 1, {}, 0))}; call(P14_11560, undefined, t12991, uint32_t(4)); });
(void)({ const Value t12992[] = {TX(898), Value(1.0), made(SHAPE(167), {MO_11569, TX(650), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1016, "", 1, {}, 0))}; call(P14_11560, undefined, t12992, uint32_t(4)); });
(void)({ const Value t12993[] = {TX(899), Value(0.0), made(SHAPE(167), {MO_11569, listed({TX(650), TX(659), TX(643)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t12994[] = {TX(653), listed({listed({TX(770), Value(4.0), Value(7.0)}), listed({TX(900), Value(4.0), Value(6.0), made(SHAPE(92), {TX(235)})}), listed({TX(901), Value(4.0), Value(6.0), made(SHAPE(92), {TX(674)})}), listed({TX(452), Value(2.0), Value(3.0)})}), made(SHAPE(168), {made(SHAPE(169), {Value(0.8)})})}; call(G.steps_912, undefined, t12994, uint32_t(3)); })}; call(P14_11560, undefined, t12993, uint32_t(4)); });
(void)({ const Value t12995[] = {TX(902), Value(0.0), made(SHAPE(167), {MO_11569, listed({TX(49), TX(659)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1017, "", 1, {}, 0))}; call(P14_11560, undefined, t12995, uint32_t(4)); });
return undefined;
}
// function 28814
static Sleeper g960(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11864 = c[0]; 
Value o_11865 = ({ const Value t14758 = S37_11864; ({ const Value t14759[] = {({ Obj* t14760 = object(3); copyInto(t14760, ({ const Value t14761 = S37_11864; ({ const Value t14762[] = {TX(16)}; invoke(t14761, NM(877), SITE(9458), t14762, uint32_t(1)); }); })); t14760->put(NM(115), Value(6.0)); t14760->put(NM(116), TX(59)); Value{t14760}; }), TX(35)}; invoke(t14758, NM(888), SITE(9459), t14759, uint32_t(2)); }); });
(void)({ const Value t14763 = TX(915); set(o_11865, NM(10), t14763, SITE(9460)); t14763; });
Value l_11866 = Value(array());
{ double i_11867 = 0.0;
for (; (i_11867 < 9.0); (i_11867 = (i_11867 + 1.0))) {
(void)({ const Value t14765 = l_11866; ({ const Value t14766[] = {({ const Value t14767 = S37_11864; ({ const Value t14768[] = {TX(1011), null, made(SHAPE(196), {({ Value t14769 = add(get(o_11865, NM(0), SITE(9461)), Value(1.0)); add(t14769, Value((i_11867 * 0.42))); }), ({ double t14772 = (num(get(S37_11864, NM(74), SITE(9462))) - 0.1); add(Value(t14772), ({ const Value t14770 = S37_11864; ({ const Value t14771[] = {Value((-0.2)), Value(0.2)}; invoke(t14770, NM(86), SITE(9463), t14771, uint32_t(2)); }); })); }), TX(68), ({ const Value t14773 = S37_11864; ({ const Value t14774[] = {Value(0.9), Value(1.1)}; invoke(t14773, NM(86), SITE(9464), t14774, uint32_t(2)); }); })})}; invoke(t14767, NM(889), SITE(9465), t14768, uint32_t(3)); }); })}; invoke(t14765, NM(5), SITE(9466), t14766, uint32_t(1)); }); });
} }
(void)({ const Value t14775 = S37_11864; ({ const Value t14776[] = {TX(1012), Value((-18.0)), element(l_11866, 5.0)}; invoke(t14775, NM(870), SITE(9467), t14776, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14777 = S37_11864; ({ Arr* t14778 = array(2); t14778->push(({ const Value t14779 = o_11865; ({ const Value t14780[] = {Value((num(get(S37_11864, NM(0), SITE(9468))) - 3.0)), get(S37_11864, NM(74), SITE(9469)), made(SHAPE(169), {Value(0.8)})}; invoke(t14779, NM(886), SITE(9470), t14780, uint32_t(3)); }); })); spread(t14778, ({ const Value t14781 = l_11866; ({ const Value t14782[] = {Value(function(w961, "", 2, {S37_11864}, 2))}; invoke(t14781, NM(41), SITE(9471), t14782, uint32_t(1)); }); })); const Value t14778r = invoke(t14777, NM(232), SITE(9472), t14778->a, uint32_t(t14778->n)); keep(t14778); t14778r; }); })});
(void)(co_await Each{({ const Value t14783 = S37_11864; ({ Arr* t14784 = array(2); t14784->push(({ const Value t14785 = o_11865; ({ const Value t14786[] = {TX(716), Value(5.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t14785, NM(890), SITE(9473), t14786, uint32_t(3)); }); })); spread(t14784, ({ const Value t14787 = l_11866; ({ const Value t14788[] = {Value(function(w962, "", 1, {S37_11864}, 2))}; invoke(t14787, NM(41), SITE(9474), t14788, uint32_t(1)); }); })); const Value t14784r = invoke(t14783, NM(232), SITE(9475), t14784->a, uint32_t(t14784->n)); keep(t14784); t14784r; }); })});
(void)(co_await Each{({ const Value t14789 = S37_11864; ({ Arr* t14790 = array(2); spread(t14790, ({ const Value t14791 = l_11866; ({ const Value t14792[] = {Value(function(w964, "", 1, {S37_11864}, 2))}; invoke(t14791, NM(41), SITE(9476), t14792, uint32_t(1)); }); })); t14790->push(({ const Value t14793 = o_11865; ({ const Value t14794[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t14793, NM(892), SITE(9477), t14794, uint32_t(2)); }); })); const Value t14790r = invoke(t14789, NM(232), SITE(9478), t14790->a, uint32_t(t14790->n)); keep(t14790); t14790r; }); })});
co_return undefined;
}
Value w960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29814
static Sleeper g1102(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12172 = c[0]; 
Value a2_12173 = ({ const Value t16967 = S37_12172; ({ const Value t16968[] = {TX(665), TX(35)}; invoke(t16967, NM(888), SITE(10932), t16968, uint32_t(2)); }); }); Value b_12174 = ({ const Value t16969 = S37_12172; ({ const Value t16970[] = {TX(665), TX(32)}; invoke(t16969, NM(888), SITE(10933), t16970, uint32_t(2)); }); }); Value d_12175 = ({ const Value t16971 = S37_12172; ({ const Value t16972[] = {({ const Value t16973 = S37_12172; ({ const Value t16974[] = {TX(1115), TX(937), TX(495)}; invoke(t16973, NM(887), SITE(10934), t16974, uint32_t(3)); }); }), a2_12173}; invoke(t16971, NM(889), SITE(10935), t16972, uint32_t(2)); }); }); Value e_12176 = ({ const Value t16975 = S37_12172; ({ const Value t16976[] = {({ const Value t16977[] = {S37_12172}; call(G.breed_941, undefined, t16977, uint32_t(1)); }), b_12174}; invoke(t16975, NM(889), SITE(10936), t16976, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16978 = S37_12172; ({ const Value t16979[] = {({ const Value t16980 = a2_12173; ({ const Value t16981[] = {Value((num(get(S37_12172, NM(0), SITE(10937))) - 1.8)), get(S37_12172, NM(74), SITE(10938))}; invoke(t16980, NM(886), SITE(10939), t16981, uint32_t(2)); }); }), ({ const Value t16982 = b_12174; ({ const Value t16983[] = {add(get(S37_12172, NM(0), SITE(10940)), Value(1.8)), get(S37_12172, NM(74), SITE(10941))}; invoke(t16982, NM(886), SITE(10942), t16983, uint32_t(2)); }); })}; invoke(t16978, NM(232), SITE(10943), t16979, uint32_t(2)); }); })});
(void)({ const bool t16985 = ({ const bool t16984 = true; set(e_12176, NM(891), Value(t16984), SITE(10944)); t16984; }); set(d_12175, NM(891), Value(t16985), SITE(10945)); t16985; });
(void)({ const Value t16986 = S37_12172; ({ const Value t16987[] = {TX(1126), Value((-10.0)), d_12175}; invoke(t16986, NM(870), SITE(10946), t16987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16988 = S37_12172; ({ const Value t16989[] = {Value(1.6)}; invoke(t16988, NM(822), SITE(10947), t16989, uint32_t(1)); }); })});
(void)({ const Value t16990[] = {S37_12172, e_12176, Value((-10.0))}; call(G.bark_942, undefined, t16990, uint32_t(3)); });
(void)({ const bool t16991 = false; set(d_12175, NM(894), Value(t16991), SITE(10948)); t16991; });
(void)({ const bool t16992 = true; set(d_12175, NM(445), Value(t16992), SITE(10949)); t16992; });
(void)(co_await Each{({ const Value t16993 = d_12175; ({ const Value t16994[] = {Value((num(get(e_12176, NM(0), SITE(10950))) - 0.4)), Value((num(get(S37_12172, NM(74), SITE(10951))) - 0.1)), made(SHAPE(169), {Value(5.0)})}; invoke(t16993, NM(886), SITE(10952), t16994, uint32_t(3)); }); })});
(void)({ const Value t16995 = S37_12172; ({ const Value t16996[] = {TX(1071), Value((-6.0)), d_12175}; invoke(t16995, NM(870), SITE(10953), t16996, uint32_t(3)); }); });
Value f3_12177 = ({ const Value t16997 = S37_12172; ({ const Value t16998[] = {TX(1114), get(e_12176, NM(0), SITE(10954)), Value((num(get(S37_12172, NM(74), SITE(10955))) - 0.15))}; invoke(t16997, NM(895), SITE(10956), t16998, uint32_t(3)); }); }); Value x02_12178 = get(e_12176, NM(0), SITE(10957));
(void)({ const bool t16999 = false; set(e_12176, NM(894), Value(t16999), SITE(10958)); t16999; });
(void)({ const bool t17000 = true; set(e_12176, NM(445), Value(t17000), SITE(10959)); t17000; });
(void)({ const Value t17001 = S37_12172; ({ const Value t17002[] = {({ const Value t17003 = a2_12173; ({ const Value t17004[] = {Value((num(x02_12178) - 1.0)), get(S37_12172, NM(74), SITE(10960)), made(SHAPE(179), {Value(true)})}; invoke(t17003, NM(886), SITE(10961), t17004, uint32_t(3)); }); })}; invoke(t17001, NM(283), SITE(10962), t17002, uint32_t(1)); }); });
Value t_12179 = Value(0.0);
while (less(t_12179, Value(3.2), 0)) {
{
(void)(t_12179 = ({ Value t17005 = t_12179; add(t17005, (co_await Rest{undefined})); }));
(void)({ const double t17007 = ({ double t17006 = (num(x02_12178) - 0.25); (t17006 + (0.25 * std::sin((num(t_12179) * 13.0)))); }); set(d_12175, NM(0), Value(t17007), SITE(10963)); t17007; });
(void)({ const Value t17009 = ({ Value t17008 = add(x02_12178, Value(0.25)); add(t17008, Value((0.22 * std::sin(((num(t_12179) * 11.0) + 1.0))))); }); set(e_12176, NM(0), t17009, SITE(10964)); t17009; });
(void)({ const double t17010 = Jmax(0.0, (0.15 * std::sin((num(t_12179) * 19.0)))); set(d_12175, NM(603), Value(t17010), SITE(10965)); t17010; });
(void)({ const double t17011 = ((std::sin((num(t_12179) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_12175, NM(85), Value(t17011), SITE(10966)); t17011; });
(void)({ const double t17012 = (-num(get(d_12175, NM(85), SITE(10967)))); set(e_12176, NM(85), Value(t17012), SITE(10968)); t17012; });
if (less(t_12179, Value(1.0), 1)) {
{
(void)({ const Value t17014 = ({ const Value t17013 = TX(908); set(b_12174, NM(84), t17013, SITE(10969)); t17013; }); set(a2_12173, NM(84), t17014, SITE(10970)); t17014; });
}
}
}
}
(void)({ const double t17015 = 0.0; set(d_12175, NM(603), Value(t17015), SITE(10971)); t17015; });
(void)({ const bool t17016 = true; set(f3_12177, NM(896), Value(t17016), SITE(10972)); t17016; });
(void)({ const Value t17017 = S37_12172; ({ const Value t17018[] = {TX(1127), Value((-14.0)), e_12176}; invoke(t17017, NM(870), SITE(10973), t17018, uint32_t(3)); }); });
(void)({ const Value t17019 = S37_12172; ({ const Value t17020[] = {({ const Value t17021 = d_12175; ({ const Value t17022[] = {Value((num(x02_12178) - 2.0)), Value((num(get(S37_12172, NM(74), SITE(10974))) - 0.1)), made(SHAPE(169), {Value(2.0)})}; invoke(t17021, NM(886), SITE(10975), t17022, uint32_t(3)); }); })}; invoke(t17019, NM(283), SITE(10976), t17020, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17023 = e_12176; ({ const Value t17024[] = {add(x02_12178, Value(1.6)), Value((num(get(S37_12172, NM(74), SITE(10977))) - 0.1)), made(SHAPE(169), {Value(3.0)})}; invoke(t17023, NM(886), SITE(10978), t17024, uint32_t(3)); }); })});
(void)({ const Value t17025 = S37_12172; ({ const Value t17026[] = {TX(1034), Value((-12.0)), b_12174}; invoke(t17025, NM(870), SITE(10979), t17026, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17027 = S37_12172; ({ const Value t17028[] = {({ const Value t17029 = a2_12173; ({ const Value t17030[] = {TX(908), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17029, NM(890), SITE(10980), t17030, uint32_t(3)); }); }), ({ const Value t17031 = b_12174; ({ const Value t17032[] = {TX(770), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17031, NM(890), SITE(10981), t17032, uint32_t(3)); }); })}; invoke(t17027, NM(232), SITE(10982), t17028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17033 = S37_12172; ({ const Value t17034[] = {({ const Value t17035 = a2_12173; ({ const Value t17036[] = {TX(773), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17035, NM(890), SITE(10983), t17036, uint32_t(3)); }); }), ({ const Value t17037 = b_12174; ({ const Value t17038[] = {TX(904), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17037, NM(890), SITE(10984), t17038, uint32_t(3)); }); })}; invoke(t17033, NM(232), SITE(10985), t17034, uint32_t(2)); }); })});
(void)({ const bool t17042 = ({ const bool t17041 = ({ const bool t17040 = ({ const bool t17039 = false; set(e_12176, NM(891), Value(t17039), SITE(10986)); t17039; }); set(d_12175, NM(891), Value(t17040), SITE(10987)); t17040; }); set(e_12176, NM(445), Value(t17041), SITE(10988)); t17041; }); set(d_12175, NM(445), Value(t17042), SITE(10989)); t17042; });
(void)({ const bool t17044 = ({ const bool t17043 = true; set(e_12176, NM(894), Value(t17043), SITE(10990)); t17043; }); set(d_12175, NM(894), Value(t17044), SITE(10991)); t17044; });
(void)(co_await Each{({ const Value t17045 = S37_12172; ({ const Value t17046[] = {({ const Value t17047 = a2_12173; ({ const Value t17048[] = {Value((-1.0)), made(SHAPE(169), {Value(1.8)})}; invoke(t17047, NM(892), SITE(10992), t17048, uint32_t(2)); }); }), ({ const Value t17049 = b_12174; ({ const Value t17050[] = {Value(1.0)}; invoke(t17049, NM(892), SITE(10993), t17050, uint32_t(1)); }); })}; invoke(t17045, NM(232), SITE(10994), t17046, uint32_t(2)); }); })});
co_return undefined;
}
Value w1102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R3 31176
Value f1252(Value id_12572, double r_12573, Value o_12574, Value f3_12575, Value P14_12564) { 
return f1251(id_12572, r_12573, ({ Obj* t19759 = object(2); t19759->put(NM(6), TX(18)); copyInto(t19759, o_12574); Value{t19759}; }), f3_12575, P14_12564);
}
// function 31388
static Sleeper g1273(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12641 = c[0]; 
Value a2_12642 = ({ const Value t20243 = S37_12641; ({ const Value t20244[] = {({ const Value t20245 = S37_12641; ({ const Value t20246[] = {TX(702), TX(16), TX(653), TX(925)}; invoke(t20245, NM(887), SITE(13093), t20246, uint32_t(4)); }); }), TX(35)}; invoke(t20243, NM(888), SITE(13094), t20244, uint32_t(2)); }); }); Value b_12643 = ({ const Value t20247 = S37_12641; ({ const Value t20248[] = {({ const Value t20249 = S37_12641; ({ const Value t20250[] = {TX(867), TX(653)}; invoke(t20249, NM(887), SITE(13095), t20250, uint32_t(2)); }); }), TX(35)}; invoke(t20247, NM(888), SITE(13096), t20248, uint32_t(2)); }); });
(void)({ const Value t20252 = ({ const Value t20251 = ({ 0.0; undefined; }); set(b_12643, NM(10), t20251, SITE(13097)); t20251; }); set(a2_12642, NM(10), t20252, SITE(13098)); t20252; });
(void)({ const Value t20253 = b_12643; const Value t20255 = get(t20253, NM(0), SITE(13099)); const double t20256 = (num(t20255) - 1.0); set(t20253, NM(0), Value(t20256), SITE(13100)); t20256; });
(void)({ const Value t20257 = S37_12641; ({ const Value t20258[] = {({ const Value t20259 = b_12643; ({ const Value t20260[] = {Value((G.SCOPE_902 + 1.7)), Value(26.8), G.slow_932}; invoke(t20259, NM(886), SITE(13101), t20260, uint32_t(3)); }); })}; invoke(t20257, NM(283), SITE(13102), t20258, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20261 = a2_12642; ({ const Value t20262[] = {Value((G.SCOPE_902 - 0.55)), Value(27.35), G.slow_932}; invoke(t20261, NM(886), SITE(13103), t20262, uint32_t(3)); }); })});
(void)({ const double t20263 = 1.0; set(a2_12642, NM(85), Value(t20263), SITE(13104)); t20263; });
(void)(co_await Each{({ const Value t20264 = a2_12642; ({ const Value t20265[] = {TX(941), ({ const Value t20266 = S37_12641; ({ const Value t20267[] = {Value(9.0), Value(16.0)}; invoke(t20266, NM(86), SITE(13105), t20267, uint32_t(2)); }); })}; invoke(t20264, NM(890), SITE(13106), t20265, uint32_t(2)); }); })});
(void)({ const double t20268 = (-1.0); set(b_12643, NM(85), Value(t20268), SITE(13107)); t20268; });
(void)(co_await Each{({ const Value t20269 = S37_12641; ({ const Value t20270[] = {({ const Value t20271 = a2_12642; ({ const Value t20272[] = {TX(452), Value(2.6)}; invoke(t20271, NM(890), SITE(13108), t20272, uint32_t(2)); }); }), ({ const Value t20273 = b_12643; ({ const Value t20274[] = {TX(663), Value(2.6)}; invoke(t20273, NM(890), SITE(13109), t20274, uint32_t(2)); }); })}; invoke(t20269, NM(232), SITE(13110), t20270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20275 = a2_12642; ({ const Value t20276[] = {Value((G.SCOPE_902 + 0.9)), Value(26.4), G.slow_932}; invoke(t20275, NM(886), SITE(13111), t20276, uint32_t(3)); }); })});
(void)({ const Value t20277 = S37_12641; ({ const Value t20278[] = {({ const Value t20279 = a2_12642; ({ const Value t20280[] = {Value((G.SCOPE_902 + 2.2)), Value(26.6), G.slow_932}; invoke(t20279, NM(886), SITE(13112), t20280, uint32_t(3)); }); })}; invoke(t20277, NM(283), SITE(13113), t20278, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20281 = b_12643; ({ const Value t20282[] = {Value((G.SCOPE_902 - 0.55)), Value(27.3), G.slow_932}; invoke(t20281, NM(886), SITE(13114), t20282, uint32_t(3)); }); })});
(void)({ const double t20283 = 1.0; set(b_12643, NM(85), Value(t20283), SITE(13115)); t20283; });
(void)({ const double t20284 = 1.0; set(a2_12642, NM(85), Value(t20284), SITE(13116)); t20284; });
(void)(co_await Each{({ const Value t20285 = S37_12641; ({ const Value t20286[] = {({ const Value t20287 = b_12643; ({ const Value t20288[] = {TX(941), ({ const Value t20289 = S37_12641; ({ const Value t20290[] = {Value(7.0), Value(12.0)}; invoke(t20289, NM(86), SITE(13117), t20290, uint32_t(2)); }); })}; invoke(t20287, NM(890), SITE(13118), t20288, uint32_t(2)); }); }), ({ const Value t20291 = a2_12642; ({ const Value t20292[] = {TX(47), Value(8.0)}; invoke(t20291, NM(890), SITE(13119), t20292, uint32_t(2)); }); })}; invoke(t20285, NM(232), SITE(13120), t20286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20293 = S37_12641; ({ const Value t20294[] = {({ const Value t20295 = a2_12642; ({ const Value t20296[] = {Value((G.SCOPE_902 + 4.8)), Value(26.4), G.slow_932}; invoke(t20295, NM(886), SITE(13121), t20296, uint32_t(3)); }); }), ({ const Value t20297 = b_12643; ({ const Value t20298[] = {Value((G.SCOPE_902 + 3.9)), Value(26.5), G.slow_932}; invoke(t20297, NM(886), SITE(13122), t20298, uint32_t(3)); }); })}; invoke(t20293, NM(232), SITE(13123), t20294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20299[] = {S37_12641, a2_12642, b_12643, ({ const Value t20300 = S37_12641; ({ const Value t20301[] = {Value(8.0), Value(14.0)}; invoke(t20300, NM(86), SITE(13124), t20301, uint32_t(2)); }); })}; call(G.chat_5370, undefined, t20299, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20302 = S37_12641; ({ const Value t20303[] = {({ const Value t20304 = a2_12642; ({ const Value t20305[] = {TX(663), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20304, NM(890), SITE(13125), t20305, uint32_t(3)); }); }), ({ const Value t20306 = b_12643; ({ const Value t20307[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20306, NM(890), SITE(13126), t20307, uint32_t(3)); }); })}; invoke(t20302, NM(232), SITE(13127), t20303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20308 = S37_12641; ({ const Value t20309[] = {({ const Value t20310 = a2_12642; ({ const Value t20311[] = {Value(1.0), G.slow_932}; invoke(t20310, NM(892), SITE(13128), t20311, uint32_t(2)); }); }), ({ const Value t20312 = b_12643; ({ const Value t20313[] = {Value(1.0), G.slow_932}; invoke(t20312, NM(892), SITE(13129), t20313, uint32_t(2)); }); })}; invoke(t20308, NM(232), SITE(13130), t20309, uint32_t(2)); }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31469
Value w1284(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12666 = c.fn->held_()[0];  Value q2_12670 = c[0]; Value i_12671 = c[1]; 
return ({ const Value t20499[] = {S37_12666, q2_12670, Value(({ double t20500 = (num(get(q2_12670, NM(0), SITE(13245))) - 0.12); (t20500 - (num(i_12671) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_12671) * 0.01)))}; call(G.lob_5361, undefined, t20499, uint32_t(5)); });
}
// function 31723
Value w1307(const Call& c) { (void)c;     Value q2_12749 = c[0]; 
return get(q2_12749, NM(825), SITE(13545));
}
// function 33054
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12863 = c[0]; 
Value l_12864 = ({ const Value t21625[] = {S37_12863, listed({TX(653), TX(867), TX(660)}), Value(3.0), TX(35), Value(1.2)}; call(G.group4_949, undefined, t21625, uint32_t(5)); });
(void)(co_await Each{({ const Value t21626 = S37_12863; ({ Arr* t21627 = array(1); spread(t21627, ({ const Value t21628 = l_12864; ({ const Value t21629[] = {Value(function(w1337, "", 2, {S37_12863}, 2))}; invoke(t21628, NM(41), SITE(13973), t21629, uint32_t(1)); }); })); const Value t21627r = invoke(t21626, NM(232), SITE(13974), t21627->a, uint32_t(t21627->n)); keep(t21627); t21627r; }); })});
(void)(co_await Each{({ const Value t21630 = element(l_12864, 0.0); ({ const Value t21631[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21630, NM(890), SITE(13975), t21631, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21632 = S37_12863; ({ Arr* t21633 = array(1); spread(t21633, ({ const Value t21634 = l_12864; ({ const Value t21635[] = {Value(function(w1338, "", 1, {}, 2))}; invoke(t21634, NM(41), SITE(13976), t21635, uint32_t(1)); }); })); const Value t21633r = invoke(t21632, NM(232), SITE(13977), t21633->a, uint32_t(t21633->n)); keep(t21633); t21633r; }); })});
(void)(co_await Each{({ const Value t21636 = S37_12863; ({ const Value t21637[] = {({ const Value t21638 = element(l_12864, 0.0); ({ const Value t21639[] = {TX(452), Value(3.0)}; invoke(t21638, NM(890), SITE(13978), t21639, uint32_t(2)); }); }), ({ const Value t21640 = element(l_12864, 1.0); ({ const Value t21641[] = {TX(603), Value(5.0), made(SHAPE(92), {TX(607)})}; invoke(t21640, NM(890), SITE(13979), t21641, uint32_t(3)); }); }), ({ const Value t21642 = element(l_12864, 2.0); ({ const Value t21643[] = {TX(773), Value(3.0)}; invoke(t21642, NM(890), SITE(13980), t21643, uint32_t(2)); }); })}; invoke(t21636, NM(232), SITE(13981), t21637, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21644 = S37_12863; ({ Arr* t21645 = array(1); spread(t21645, ({ const Value t21646 = l_12864; ({ const Value t21647[] = {Value(function(w1339, "", 1, {}, 2))}; invoke(t21646, NM(41), SITE(13982), t21647, uint32_t(1)); }); })); const Value t21645r = invoke(t21644, NM(232), SITE(13983), t21645->a, uint32_t(t21645->n)); keep(t21645); t21645r; }); })});
(void)(co_await Each{({ const Value t21648[] = {S37_12863, element(l_12864, 0.0), element(l_12864, 1.0), Value(9.0)}; call(G.chat_5370, undefined, t21648, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21649 = S37_12863; ({ Arr* t21650 = array(1); spread(t21650, ({ const Value t21651 = l_12864; ({ const Value t21652[] = {Value(function(w1340, "", 1, {}, 2))}; invoke(t21651, NM(41), SITE(13984), t21652, uint32_t(1)); }); })); const Value t21650r = invoke(t21649, NM(232), SITE(13985), t21650->a, uint32_t(t21650->n)); keep(t21650); t21650r; }); })});
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33275
Value w1375(const Call& c) { (void)c;   const Value S37_12947 = c.fn->held_()[0];  Value a2_12955 = c[0]; 
return ({ const Value t22177 = a2_12955; ({ const Value t22178[] = {({ const Value t22179 = S37_12947; ({ const Value t22180[] = {TX(667), TX(712), TX(711)}; invoke(t22179, NM(887), SITE(14346), t22180, uint32_t(3)); }); }), Value(2.6)}; invoke(t22177, NM(890), SITE(14347), t22178, uint32_t(2)); }); });
}
// function 38251
Value w1483(const Call& c) { (void)c;     Value q2_13808 = c[0]; 
return element(q2_13808, 1.0);
}
// function 41210
Value w1552(const Call& c) { (void)c;   const Value k_14264 = c.fn->held_()[0];  Value f3_14265 = c[0]; 
return Value(equal(get(f3_14265, NM(9), SITE(16387)), k_14264));
}
// kits 41560
Value f1584(Value L2_14454, Value lv_14293, bool tiny_14304, Value o_14285, double fin2_14295, double fin_14294, bool bare6_14296, double W6_14305, Value ink_14299, Value ctx_14280, Value P14_14297, Value fill_14300, Value base9_14308, Value d_14287, Value tone3_14298, Value p_14288, Value inked2_14334, double u_14306, Value grey_14319, Value edge5_14313, Value sun_14302, Value lum2_14301, Value topL_14311, Value footL_14312, Value rgb8_14318, Value night10_14332) { Globals& G = *now_; 
if (!truthy(L2_14454)) {
return undefined;
}
for (Walk t25591(L2_14454); t25591.next();) { Value q2_14455 = t25591.now();
{
if (truthy(({ const Value t25595 = ({ const bool t25593 = less(get(q2_14455, NM(1084), SITE(16922)), lv_14293, 1); t25593 ? Value(t25593) : ({ const bool t25592 = tiny_14304; !t25592 ? Value(t25592) : get(q2_14455, NM(1084), SITE(16923)); }); }); truthy(t25595) ? t25595 : ({ const Value t25594 = get(o_14285, NM(1085), SITE(16924)); !truthy(t25594) ? t25594 : get(q2_14455, NM(387), SITE(16925)); }); }))) {
continue;
}
double al_14456 = (equal(get(q2_14455, NM(1084), SITE(16927)), Value(2.0)) ? fin2_14295 : (truthy(get(q2_14455, NM(1084), SITE(16926))) ? fin_14294 : 1.0));
if ((al_14456 <= 0.0)) {
continue;
}
if (bare6_14296) {
{
(void)f1560(Value((W6_14305 * 0.8)), Value(0.8), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25596 = ink_14299; set(ctx_14280, NM(131), t25596, SITE(16928)); t25596; });
(void)({ const Value t25597 = ctx_14280; ({ const Value t25598[] = {get(q2_14455, NM(571), SITE(16929))}; invoke(t25597, NM(136), SITE(16930), t25598, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_14455, NM(32), SITE(16931)))) {
{
if (!truthy(P14_14297)) {
{
if (!truthy(({ const Value t25599 = regex(TX(1498), ""); ({ const Value t25600[] = {get(q2_14455, NM(1054), SITE(16932))}; invoke(t25599, NM(186), SITE(16933), t25600, uint32_t(1)); }); }))) {
(void)f1561(get(q2_14455, NM(571), SITE(16934)), fill_14300, Value((W6_14305 * 0.7)), Value((0.6 * al_14456)), base9_14308, ctx_14280, P14_14297, grey_14319, edge5_14313, ink_14299, u_14306);
}
continue;
}
}
if (equal(get(q2_14455, NM(1054), SITE(16935)), TX(1424))) {
{
(void)f1576(get(q2_14455, NM(571), SITE(16936)), (W6_14305 * 0.8), (0.9 * al_14456), undefined, P14_14297, fill_14300, base9_14308, ctx_14280, o_14285, lv_14293, d_14287, edge5_14313, grey_14319, ink_14299, u_14306, sun_14302, lum2_14301, topL_14311, footL_14312, rgb8_14318);
continue;
}
}
if (equal(get(q2_14455, NM(1054), SITE(16937)), TX(1338))) {
{
(void)({ const double t25601 = (num(base9_14308) * al_14456); set(ctx_14280, NM(151), Value(t25601), SITE(16938)); t25601; });
(void)({ const Value t25602 = TX(1499); set(ctx_14280, NM(49), t25602, SITE(16939)); t25602; });
(void)({ const Value t25603 = ctx_14280; ({ const Value t25604[] = {get(q2_14455, NM(571), SITE(16940))}; invoke(t25603, NM(134), SITE(16941), t25604, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t25606 = ({ const bool t25605 = equal(element(get(q2_14455, NM(1054), SITE(16942)), 0.0), TX(1500)); !t25605 ? Value(t25605) : get(o_14285, NM(1003), SITE(16943)); }); !truthy(t25606) ? t25606 : get(d_14287, NM(233), SITE(16944)); }))) {
{
(void)({ const Value t25607 = ctx_14280; invoke(t25607, NM(54), SITE(16945), nullptr, uint32_t(0)); });
(void)({ const Value t25608 = base9_14308; set(ctx_14280, NM(151), t25608, SITE(16946)); t25608; });
(void)({ const Value t25612 = ({ const Value t25609[] = {({ const Value t25610 = get(q2_14455, NM(1054), SITE(16947)); ({ const Value t25611[] = {Value(1.0)}; invoke(t25610, NM(187), SITE(16948), t25611, uint32_t(1)); }); })}; call(tone3_14298, undefined, t25609, uint32_t(1)); }); set(ctx_14280, NM(49), t25612, SITE(16949)); t25612; });
(void)({ const Value t25613 = ctx_14280; ({ const Value t25614[] = {get(q2_14455, NM(571), SITE(16950))}; invoke(t25613, NM(134), SITE(16951), t25614, uint32_t(1)); }); });
(void)({ const Value t25615 = ctx_14280; ({ const Value t25616[] = {get(q2_14455, NM(571), SITE(16952))}; invoke(t25615, NM(254), SITE(16953), t25616, uint32_t(1)); }); });
Value m3_14461 = ({ Value t25617 = get(p_14288, NM(892), SITE(16954)); f1473(t25617, d_14287, Jmin(3.0, (1500.0 / num(get(d_14287, NM(11), SITE(16955))))), undefined, MISSING); });
if (truthy(m3_14461)) {
(void)f1572(m3_14461, 1.0, ctx_14280, base9_14308, o_14285, P14_14297, sun_14302, lum2_14301);
}
(void)({ const Value t25618 = ctx_14280; invoke(t25618, NM(61), SITE(16956), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_14455, NM(1054), SITE(16957)), 0.0), TX(1500))) {
{
(void)({ Value t25622 = get(q2_14455, NM(571), SITE(16958)); f1576(t25622, (W6_14305 * 0.5), (0.35 * al_14456), ({ const Value t25619[] = {({ const Value t25620 = get(q2_14455, NM(1054), SITE(16959)); ({ const Value t25621[] = {Value(1.0)}; invoke(t25620, NM(187), SITE(16960), t25621, uint32_t(1)); }); })}; call(tone3_14298, undefined, t25619, uint32_t(1)); }), P14_14297, fill_14300, base9_14308, ctx_14280, o_14285, lv_14293, d_14287, edge5_14313, grey_14319, ink_14299, u_14306, sun_14302, lum2_14301, topL_14311, footL_14312, rgb8_14318); });
continue;
}
}
if (equal(get(q2_14455, NM(1054), SITE(16961)), TX(1501))) {
{
if (truthy(get(P14_14297, NM(423), SITE(16962)))) {
(void)({ Value t25624 = get(q2_14455, NM(571), SITE(16963)); f1576(t25624, (W6_14305 * 0.8), (0.9 * al_14456), ({ const Value t25623[] = {get(P14_14297, NM(423), SITE(16964))}; call(tone3_14298, undefined, t25623, uint32_t(1)); }), P14_14297, fill_14300, base9_14308, ctx_14280, o_14285, lv_14293, d_14287, edge5_14313, grey_14319, ink_14299, u_14306, sun_14302, lum2_14301, topL_14311, footL_14312, rgb8_14318); });
}
continue;
}
}
if (equal(get(q2_14455, NM(1054), SITE(16965)), TX(1502))) {
{
(void)({ Value t25627 = get(q2_14455, NM(571), SITE(16966)); f1576(t25627, (W6_14305 * 0.8), (0.9 * al_14456), ({ const Value t25625[] = {({ const Value t25626 = get(P14_14297, NM(1025), SITE(16967)); truthy(t25626) ? t25626 : TX(204); })}; call(tone3_14298, undefined, t25625, uint32_t(1)); }), P14_14297, fill_14300, base9_14308, ctx_14280, o_14285, lv_14293, d_14287, edge5_14313, grey_14319, ink_14299, u_14306, sun_14302, lum2_14301, topL_14311, footL_14312, rgb8_14318); });
continue;
}
}
(void)({ const double t25629 = ({ double t25628 = (num(base9_14308) * al_14456); (t25628 * (equal(get(q2_14455, NM(1054), SITE(16968)), TX(1503)) ? 0.62 : 1.0)); }); set(ctx_14280, NM(151), Value(t25629), SITE(16969)); t25629; });
(void)({ const Value t25630 = f1582(get(q2_14455, NM(1054), SITE(16970)), q2_14455, night10_14332, ctx_14280, tone3_14298); set(ctx_14280, NM(49), t25630, SITE(16971)); t25630; });
(void)({ const Value t25631 = ctx_14280; ({ const Value t25632[] = {get(q2_14455, NM(571), SITE(16972))}; invoke(t25631, NM(134), SITE(16973), t25632, uint32_t(1)); }); });
(void)({ double t25633 = (W6_14305 * (equal(get(q2_14455, NM(1084), SITE(16974)), Value(2.0)) ? 0.5 : 0.65)); f1560(Value(t25633), Value(((equal(get(q2_14455, NM(1084), SITE(16975)), Value(2.0)) ? 0.6 : 0.8) * al_14456)), u_14306, ctx_14280, base9_14308); });
(void)({ const Value t25636 = (truthy(({ const Value t25634 = regex(TX(1505), ""); ({ const Value t25635[] = {get(q2_14455, NM(1054), SITE(16976))}; invoke(t25634, NM(186), SITE(16977), t25635, uint32_t(1)); }); })) ? inked2_14334 : TX(1504)); set(ctx_14280, NM(131), t25636, SITE(16978)); t25636; });
(void)({ const Value t25637 = ctx_14280; ({ const Value t25638[] = {get(q2_14455, NM(571), SITE(16979))}; invoke(t25637, NM(136), SITE(16980), t25638, uint32_t(1)); }); });
continue;
}
}
double px4_14457 = (num(get(q2_14455, NM(32), SITE(16981))) * u_14306); Value dark4_14458 = ({ const Value t25639 = regex(TX(1505), ""); ({ const Value t25640[] = {get(q2_14455, NM(1054), SITE(16982))}; invoke(t25639, NM(186), SITE(16983), t25640, uint32_t(1)); }); }); Value T4_14459 = ({ const Value t25650 = ({ Value t25642; t25642 = ({ const Value t25644 = ({ Value t25643 = G.STUFF_1104; element(t25643, get(q2_14455, NM(1054), SITE(16984))); }); if (t25644.none()) goto L25641; element(t25644, 1.0); }); L25641: t25642; }); truthy(t25650) ? t25650 : (equal(get(q2_14455, NM(1054), SITE(16991)), TX(1424)) ? (truthy(P14_14297) ? listed({({ const Value t25645[] = {get(P14_14297, NM(99), SITE(16985)), TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t25645, uint32_t(3)); }), ({ const Value t25646[] = {get(P14_14297, NM(99), SITE(16986)), TX(1476), Value(0.12)}; call(G.mix4_1122, undefined, t25646, uint32_t(3)); }), ({ const Value t25647[] = {get(P14_14297, NM(99), SITE(16987)), TX(252), Value(0.4)}; call(G.mix4_1122, undefined, t25647, uint32_t(3)); })}) : null) : listed({({ const Value t25648[] = {get(q2_14455, NM(1054), SITE(16988)), TX(1476), Value(0.5)}; call(G.mix4_1122, undefined, t25648, uint32_t(3)); }), get(q2_14455, NM(1054), SITE(16989)), ({ const Value t25649[] = {get(q2_14455, NM(1054), SITE(16990)), TX(252), Value(0.45)}; call(G.mix4_1122, undefined, t25649, uint32_t(3)); })})); });
(void)({ const Value t25651 = (truthy(get(q2_14455, NM(40), SITE(16992))) ? TX(70) : TX(647)); set(ctx_14280, NM(130), t25651, SITE(16993)); t25651; });
(void)({ const double t25652 = (num(base9_14308) * al_14456); set(ctx_14280, NM(151), Value(t25652), SITE(16994)); t25652; });
if (!truthy(P14_14297)) {
{
if ((px4_14457 > 2.2)) {
{
(void)({ const Value t25653 = ink_14299; set(ctx_14280, NM(131), t25653, SITE(16995)); t25653; });
(void)({ const Value t25654 = get(q2_14455, NM(32), SITE(16996)); set(ctx_14280, NM(135), t25654, SITE(16997)); t25654; });
(void)({ const Value t25655 = ctx_14280; ({ const Value t25656[] = {get(q2_14455, NM(571), SITE(16998))}; invoke(t25655, NM(136), SITE(16999), t25656, uint32_t(1)); }); });
(void)({ const Value t25657 = fill_14300; set(ctx_14280, NM(131), t25657, SITE(17000)); t25657; });
(void)({ const double t25658 = (num(get(q2_14455, NM(32), SITE(17001))) - (1.2 / u_14306)); set(ctx_14280, NM(135), Value(t25658), SITE(17002)); t25658; });
(void)({ const Value t25659 = ctx_14280; ({ const Value t25660[] = {get(q2_14455, NM(571), SITE(17003))}; invoke(t25659, NM(136), SITE(17004), t25660, uint32_t(1)); }); });
}
} else {
{
(void)f1560(Value(0.8), Value((0.6 * al_14456)), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25661 = ink_14299; set(ctx_14280, NM(131), t25661, SITE(17005)); t25661; });
(void)({ const Value t25662 = ctx_14280; ({ const Value t25663[] = {get(q2_14455, NM(571), SITE(17006))}; invoke(t25662, NM(136), SITE(17007), t25663, uint32_t(1)); }); });
}
}
(void)({ const Value t25664 = TX(70); set(ctx_14280, NM(130), t25664, SITE(17008)); t25664; });
continue;
}
}
if ((px4_14457 < 1.7)) {
{
(void)({ const Value t25666 = ({ const Value t25665[] = {element(T4_14459, 1.0)}; call(tone3_14298, undefined, t25665, uint32_t(1)); }); set(ctx_14280, NM(131), t25666, SITE(17009)); t25666; });
(void)({ const double t25667 = Jmax(num(get(q2_14455, NM(32), SITE(17010))), (0.55 / u_14306)); set(ctx_14280, NM(135), Value(t25667), SITE(17011)); t25667; });
(void)({ const Value t25668 = ctx_14280; ({ const Value t25669[] = {get(q2_14455, NM(571), SITE(17012))}; invoke(t25668, NM(136), SITE(17013), t25669, uint32_t(1)); }); });
(void)({ const Value t25670 = TX(70); set(ctx_14280, NM(130), t25670, SITE(17014)); t25670; });
continue;
}
}
(void)({ const Value t25672 = (truthy(dark4_14458) ? inked2_14334 : ({ const Value t25671[] = {TX(1474)}; call(tone3_14298, undefined, t25671, uint32_t(1)); })); set(ctx_14280, NM(131), t25672, SITE(17015)); t25672; });
(void)({ const Value t25673 = add(get(q2_14455, NM(32), SITE(17016)), Value(Jmin(0.5, (0.9 / u_14306)))); set(ctx_14280, NM(135), t25673, SITE(17017)); t25673; });
(void)({ const Value t25674 = ctx_14280; ({ const Value t25675[] = {get(q2_14455, NM(571), SITE(17018))}; invoke(t25674, NM(136), SITE(17019), t25675, uint32_t(1)); }); });
(void)({ const Value t25677 = ({ const Value t25676[] = {element(T4_14459, 0.0)}; call(tone3_14298, undefined, t25676, uint32_t(1)); }); set(ctx_14280, NM(131), t25677, SITE(17020)); t25677; });
(void)({ const Value t25678 = get(q2_14455, NM(32), SITE(17021)); set(ctx_14280, NM(135), t25678, SITE(17022)); t25678; });
(void)({ const Value t25679 = ctx_14280; ({ const Value t25680[] = {get(q2_14455, NM(571), SITE(17023))}; invoke(t25679, NM(136), SITE(17024), t25680, uint32_t(1)); }); });
double h4_14460 = (num(get(q2_14455, NM(32), SITE(17025))) * 0.13);
(void)({ const Value t25681 = ctx_14280; invoke(t25681, NM(54), SITE(17026), nullptr, uint32_t(0)); });
(void)({ const Value t25682 = ctx_14280; ({ const Value t25683[] = {Value((num(element(get(q2_14455, NM(86), SITE(17027)), 0.0)) * h4_14460)), Value((num(element(get(q2_14455, NM(86), SITE(17028)), 1.0)) * h4_14460))}; invoke(t25682, NM(153), SITE(17029), t25683, uint32_t(2)); }); });
(void)({ const Value t25685 = ({ const Value t25684[] = {element(T4_14459, 1.0)}; call(tone3_14298, undefined, t25684, uint32_t(1)); }); set(ctx_14280, NM(131), t25685, SITE(17030)); t25685; });
(void)({ const double t25686 = (num(get(q2_14455, NM(32), SITE(17031))) * 0.66); set(ctx_14280, NM(135), Value(t25686), SITE(17032)); t25686; });
(void)({ const Value t25687 = ctx_14280; ({ const Value t25688[] = {get(q2_14455, NM(571), SITE(17033))}; invoke(t25687, NM(136), SITE(17034), t25688, uint32_t(1)); }); });
if ((px4_14457 > 3.0)) {
{
(void)({ const Value t25689 = ctx_14280; ({ const Value t25690[] = {Value(((num(element(get(q2_14455, NM(86), SITE(17035)), 0.0)) * h4_14460) * 0.7)), Value(((num(element(get(q2_14455, NM(86), SITE(17036)), 1.0)) * h4_14460) * 0.7))}; invoke(t25689, NM(153), SITE(17037), t25690, uint32_t(2)); }); });
(void)({ const Value t25692 = ({ const Value t25691[] = {element(T4_14459, 2.0)}; call(tone3_14298, undefined, t25691, uint32_t(1)); }); set(ctx_14280, NM(131), t25692, SITE(17038)); t25692; });
(void)({ const double t25693 = (num(get(q2_14455, NM(32), SITE(17039))) * 0.24); set(ctx_14280, NM(135), Value(t25693), SITE(17040)); t25693; });
(void)({ const Value t25694 = ctx_14280; ({ const Value t25695[] = {get(q2_14455, NM(571), SITE(17041))}; invoke(t25694, NM(136), SITE(17042), t25695, uint32_t(1)); }); });
}
}
(void)({ const Value t25696 = ctx_14280; invoke(t25696, NM(61), SITE(17043), nullptr, uint32_t(0)); });
(void)({ const Value t25697 = TX(70); set(ctx_14280, NM(130), t25697, SITE(17044)); t25697; });
}
}
return undefined;
}
// function 42053
Value w1601(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_14545 = c.fn->held_()[0]; const double r_14542 = num(c.fn->held_()[1]); const Value base9_14308 = c.fn->held_()[2]; const Value ctx_14280 = c.fn->held_()[3]; const Value lv_14293 = c.fn->held_()[4]; const Value tone3_14298 = c.fn->held_()[5]; const Value line8_14549 = c.fn->held_()[6]; const bool fine_14550 = truthy(c.fn->held_()[7]); const Value P14_14297 = c.fn->held_()[8]; const double u_14306 = num(c.fn->held_()[9]);   
Value col_14570 = (truthy(get(m3_14545, NM(1042), SITE(17361))) ? TX(1532) : f1606(P14_14297));
(void)f1596(Value(r_14542), Value((r_14542 - num(get(m3_14545, NM(182), SITE(17362))))), ctx_14280);
(void)({ const Value t26178 = base9_14308; set(ctx_14280, NM(151), t26178, SITE(17363)); t26178; });
(void)({ const Value t26182 = f1597(listed({({ const Value t26179[] = {col_14570, TX(252), Value(0.55)}; call(G.mix4_1122, undefined, t26179, uint32_t(3)); }), col_14570, ({ const Value t26180[] = {col_14570, TX(1476), Value(0.45)}; call(G.mix4_1122, undefined, t26180, uint32_t(3)); }), ({ const Value t26181[] = {col_14570, TX(252), Value(0.1)}; call(G.mix4_1122, undefined, t26181, uint32_t(3)); })}), Value(r_14542), ctx_14280, tone3_14298); set(ctx_14280, NM(49), t26182, SITE(17364)); t26182; });
(void)({ const Value t26183 = ctx_14280; ({ const Value t26184[] = {TX(194)}; invoke(t26183, NM(134), SITE(17365), t26184, uint32_t(1)); }); });
if (truthy(({ const Value t26185 = get(m3_14545, NM(549), SITE(17366)); !truthy(t26185) ? t26185 : lv_14293; }))) {
{
(void)({ const Value t26186 = ctx_14280; invoke(t26186, NM(132), SITE(17367), nullptr, uint32_t(0)); });
(void)({ const Value t26187 = ctx_14280; ({ const Value t26188[] = {Value(0.0), Value(0.0), Value((r_14542 - 0.55)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26187, NM(146), SITE(17368), t26188, uint32_t(5)); }); });
(void)({ const double t26189 = 0.7; set(ctx_14280, NM(135), Value(t26189), SITE(17369)); t26189; });
(void)({ const Value t26191 = ({ const Value t26190[] = {get(m3_14545, NM(549), SITE(17370))}; call(tone3_14298, undefined, t26190, uint32_t(1)); }); set(ctx_14280, NM(131), t26191, SITE(17371)); t26191; });
(void)({ const Value t26192 = ctx_14280; invoke(t26192, NM(136), SITE(17372), nullptr, uint32_t(0)); });
(void)f1596(Value(r_14542), Value((r_14542 - num(get(m3_14545, NM(182), SITE(17373))))), ctx_14280);
}
}
(void)f1560(Value(0.7), Value(0.8), u_14306, ctx_14280, base9_14308);
(void)({ const Value t26195 = (less(({ const Value t26194[] = {col_14570}; call(G.lumOf_1130, undefined, t26194, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26193[] = {TX(1526)}; call(tone3_14298, undefined, t26193, uint32_t(1)); }) : line8_14549); set(ctx_14280, NM(131), t26195, SITE(17374)); t26195; });
(void)({ const Value t26196 = ctx_14280; invoke(t26196, NM(136), SITE(17375), nullptr, uint32_t(0)); });
(void)({ const Value t26197 = base9_14308; set(ctx_14280, NM(151), t26197, SITE(17376)); t26197; });
(void)({ const Value t26198 = ctx_14280; invoke(t26198, NM(132), SITE(17377), nullptr, uint32_t(0)); });
(void)({ const Value t26199 = ctx_14280; ({ const Value t26200[] = {Value(0.0), Value(0.0), get(m3_14545, NM(1043), SITE(17378)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26199, NM(146), SITE(17379), t26200, uint32_t(5)); }); });
(void)({ const Value t26203 = ({ Value t26202 = element(({ Value t26201 = G.STUFF_1104; element(t26201, get(m3_14545, NM(1044), SITE(17380))); }), 0.0); f1597(t26202, get(m3_14545, NM(1043), SITE(17381)), ctx_14280, tone3_14298); }); set(ctx_14280, NM(49), t26203, SITE(17382)); t26203; });
(void)({ const Value t26204 = ctx_14280; invoke(t26204, NM(134), SITE(17383), nullptr, uint32_t(0)); });
(void)f1560(Value(0.6), Value(0.8), u_14306, ctx_14280, base9_14308);
(void)({ const Value t26205 = line8_14549; set(ctx_14280, NM(131), t26205, SITE(17384)); t26205; });
(void)({ const Value t26206 = ctx_14280; invoke(t26206, NM(136), SITE(17385), nullptr, uint32_t(0)); });
if (fine_14550) {
{
(void)({ const Value t26207 = ctx_14280; invoke(t26207, NM(132), SITE(17386), nullptr, uint32_t(0)); });
(void)({ const Value t26208 = ctx_14280; ({ const Value t26209[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_14545, NM(1043), SITE(17387))) * 0.4))), Value(0.0), Value(G.TAU21_1091)}; invoke(t26208, NM(146), SITE(17388), t26209, uint32_t(5)); }); });
(void)({ const Value t26210 = base9_14308; set(ctx_14280, NM(151), t26210, SITE(17389)); t26210; });
(void)({ const Value t26212 = ({ const Value t26211[] = {TX(204)}; call(tone3_14298, undefined, t26211, uint32_t(1)); }); set(ctx_14280, NM(49), t26212, SITE(17390)); t26212; });
(void)({ const Value t26213 = ctx_14280; invoke(t26213, NM(134), SITE(17391), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 42775
Value w1646(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14710 = c.fn->held_()[0]; const Value c2_14689 = c.fn->held_()[1]; const Value m3_14700 = c.fn->held_()[2]; const Value PX_14693 = c.fn->held_()[3]; const Value z_14699 = c.fn->held_()[4]; const Value PY_14694 = c.fn->held_()[5]; const Value world_14695 = c.fn->held_()[6];  Value X_14886 = c[0]; Value t_14887 = c[1]; Value i_14888 = c[2]; 
double v_14889 = ({ double t26961 = (num(t_14887) - 0.8); (t26961 * Jpow(num(({ const Value t26960[] = {sd_14710, Value(1062.0), i_14888}; call(G.hash_29, undefined, t26960, uint32_t(3)); })), 1.6)); }); double r_14890 = (0.14 + (0.26 * num(({ const Value t26962[] = {sd_14710, Value(1063.0), i_14888}; call(G.hash_29, undefined, t26962, uint32_t(3)); })))); const Value t26963 = listOf(f1638(X_14886, Value(v_14889), PX_14693, z_14699, m3_14700, PY_14694, world_14695)); Value x_14891 = element(t26963, 0.0); Value y_14892 = element(t26963, 1.0);
{ double e_14893 = (-2.0);
for (; (e_14893 <= 2.0); (e_14893 = (e_14893 + 1.0))) {
{
(void)({ const Value t26965 = c2_14689; ({ const Value t26966[] = {add(x_14891, Value(((((e_14893 * 0.35) - 0.1) * r_14890) * num(m3_14700)))), y_14892}; invoke(t26965, NM(139), SITE(17786), t26966, uint32_t(2)); }); });
(void)({ const Value t26967 = c2_14689; ({ const Value t26968[] = {add(x_14891, Value((((e_14893 * 0.62) * r_14890) * num(m3_14700)))), Value((num(y_14892) - (((1.1 - ({ double t26969 = (0.16 * e_14893); (t26969 * e_14893); })) * r_14890) * num(m3_14700))))}; invoke(t26967, NM(138), SITE(17787), t26968, uint32_t(2)); }); });
(void)({ const Value t26970 = c2_14689; ({ const Value t26971[] = {add(x_14891, Value(((((e_14893 * 0.35) + 0.1) * r_14890) * num(m3_14700)))), y_14892}; invoke(t26970, NM(138), SITE(17788), t26971, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 43656
Value w1676(const Call& c) { (void)c;   const Value X_15120 = c.fn->held_()[0];  Value q2_15121 = c[0]; 
return Value((less(X_15120, get(q2_15121, NM(100), SITE(18118)), 3) && less(X_15120, get(q2_15121, NM(169), SITE(18119)), 0)));
}
// function 43804
Value w1696(const Call& c) { (void)c;   const Value z_15251 = c.fn->held_()[0]; const Value w_15252 = c.fn->held_()[1]; const Value noise3_15224 = c.fn->held_()[2]; const Value sd_15228 = c.fn->held_()[3];  Value X_15255 = c[0]; 
return ({ Value t27550 = add(z_15251, w_15252); add(t27550, Value((0.16 * num(({ const Value t27549[] = {sd_15228, Value((1750.0 + double(i32(num(z_15251)) | i32(0.0)))), Value((num(X_15255) / 19.0))}; call(noise3_15224, undefined, t27549, uint32_t(3)); }))))); });
}
// function 43809
Value w1698(const Call& c) { (void)c;   const Value z_15256 = c.fn->held_()[0];  Value X_15258 = c[0]; 
return add(z_15256, Value(0.16));
}
// retire 44916
Value f1779(Value can5_15919, Value g_15920) { Globals& G = *now_; 
if (truthy(({ const Value t28472 = can5_15919; !truthy(t28472) ? t28472 : get(can5_15919, NM(51), SITE(18637)); }))) {
{
Value q2_15921 = made(SHAPE(306), {can5_15919, g_15920, call(G.now2_1217, undefined, nullptr, uint32_t(0))});
(void)({ const Value t28473 = G.old_1215; ({ const Value t28474[] = {q2_15921}; invoke(t28473, NM(5), SITE(18638), t28474, uint32_t(1)); }); });
(void)(G.held3_1216 = ({ Value t28476 = G.held3_1216; add(t28476, ({ const Value t28475[] = {q2_15921}; call(G.size_1218, undefined, t28475, uint32_t(1)); })); }));
}
}
return undefined;
}
// function 46471
Value w1812(const Call& c) { (void)c;   const Value stop2_16514 = c.fn->held_()[0];   
return ({ const Value t29542 = stop2_16514; invoke(t29542, NM(1222), SITE(19318), nullptr, uint32_t(0)); });
}
// function 48802
Value w1851(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_16676 = c.fn->held_()[0]; const Value own__16674 = c.fn->held_()[1]; const Value sun9_16638 = c.fn->held_()[2]; const Value sun2_16637 = c.fn->held_()[3]; const Value L2_16646 = c.fn->held_()[4]; const Value az_16614 = c.fn->held_()[5]; const Value angle_16608 = c.fn->held_()[6]; const Value el2_16610 = c.fn->held_()[7]; const double fog_16626 = num(c.fn->held_()[8]); const Value deck3_16648 = c.fn->held_()[9]; const Value rain2_16616 = c.fn->held_()[10]; const double low9_16627 = num(c.fn->held_()[11]); const double cw_16679 = num(c.fn->held_()[12]); const Value mood_16655 = c.fn->held_()[13]; const Value half5_16611 = c.fn->held_()[14]; const double D9_16607 = num(c.fn->held_()[15]);  Value x_16839 = c[0]; Value ve_16840 = c[1]; Value lay2_16841 = c[2]; 
(void)f1837(x_16839, one7_16676, 0.0, own__16674, az_16614, angle_16608, D9_16607);
Value s2_16842 = f1838(0.0, ({ const Value t30228[] = {ve_16840, Value(0.5), Value(45.0)}; call(G.clamp_25, undefined, t30228, uint32_t(3)); }), one7_16676); Value src_16843 = (truthy(lay2_16841) ? sun9_16638 : sun2_16637); Value F6_16844 = element(get(L2_16646, NM(1211), SITE(19532)), lay2_16841);
double da_16845 = ({ double t30230 = std::fabs((num(az_16614) - num(({ const Value t30229[] = {x_16839}; call(angle_16608, undefined, t30229, uint32_t(1)); })))); Jmod(t30230, G.TAU28_1314); });
if ((da_16845 > M_PI)) {
(void)(da_16845 = ({ double t30231 = G.TAU28_1314; (t30231 - da_16845); }));
}
double c2_16846 = (0.5 + (0.5 * std::cos(da_16845))); double k_16847 = (num(F6_16844) * (0.24 + ((0.76 * c2_16846) * c2_16846))); Value day_2_16848 = ({ const Value t30232[] = {el2_16610, Value(1.0), Value(12.0)}; call(G.ease_28, undefined, t30232, uint32_t(3)); }); Value a1_16849 = ({ const Value t30233[] = {element(src_16843, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp_25, undefined, t30233, uint32_t(3)); }); Value b1_16850 = ({ const Value t30234[] = {element(src_16843, 2.0), Value(0.0), Value(0.11)}; call(G.clamp_25, undefined, t30234, uint32_t(3)); }); double fl_16851 = (1.0 - fog_16626);
double dusk4_16852 = (1.0 - num(day_2_16848)); Value under9_16853 = listed({Value(({ Value t30239 = ({ Value t30238 = element(s2_16842, 0.0); add(t30238, Value(((({ double t30237 = ({ double t30235 = (0.045 * num(day_2_16848)); (t30235 * (1.0 - (0.9 * num(deck3_16648)))); }); (t30237 - (((0.055 * dusk4_16852) * (1.0 - k_16847)) * num(({ const Value t30236[] = {el2_16610, Value((-7.0)), Value((-2.0))}; call(G.ease_28, undefined, t30236, uint32_t(3)); })))); }) + (0.075 * k_16847)) * fl_16851))); }); (num(t30239) - (0.05 * num(rain2_16616))); })), ({ const Value t30240[] = {Value((num(element(s2_16842, 1.0)) * 0.5)), Value((num(a1_16849) * 0.6)), Value(((0.72 * k_16847) * fl_16851))}; call(G.mix_26, undefined, t30240, uint32_t(3)); }), ({ const Value t30241[] = {Value(((num(element(s2_16842, 2.0)) * 0.5) - 0.004)), Value((num(b1_16850) * 0.56)), Value(((0.7 * k_16847) * fl_16851))}; call(G.mix_26, undefined, t30241, uint32_t(3)); })}); Value rim4_16854 = listed({({ Value t30244 = element(s2_16842, 0.0); add(t30244, Value((({ double t30243 = (({ double t30242 = (0.115 * num(day_2_16848)); (t30242 * (1.0 - (0.55 * num(deck3_16648)))); }) + (0.135 * k_16847)); (t30243 + (0.02 * num(get(L2_16646, NM(291), SITE(19533))))); }) * fl_16851))); }), ({ const Value t30245[] = {Value((num(element(s2_16842, 1.0)) * 0.4)), Value((num(a1_16849) * 0.7)), Value((((0.82 * k_16847) * fl_16851) + (((0.25 * num(day_2_16848)) * low9_16627) * fl_16851)))}; call(G.mix_26, undefined, t30245, uint32_t(3)); }), ({ const Value t30246[] = {Value((num(element(s2_16842, 2.0)) * 0.35)), Value((num(b1_16850) * 0.76)), Value((((0.82 * k_16847) * fl_16851) + (((0.25 * num(day_2_16848)) * low9_16627) * fl_16851)))}; call(G.mix_26, undefined, t30246, uint32_t(3)); })});
if ((cw_16679 < 0.01)) {
return listed({({ Arr* t30247 = array(1); spread(t30247, under9_16853); const Value t30247r = call(G.rgb2_1324, undefined, t30247->a, uint32_t(t30247->n)); keep(t30247); t30247r; }), ({ Arr* t30248 = array(1); spread(t30248, rim4_16854); const Value t30248r = call(G.rgb2_1324, undefined, t30248->a, uint32_t(t30248->n)); keep(t30248); t30248r; })});
}
double hu_16855 = (({ Value t30253 = ({ Value t30251 = ({ const Value t30249[] = {Value(4.0), Value((truthy(lay2_16841) ? 54.0 : 62.0)), ({ const Value t30250[] = {el2_16610, Value((truthy(lay2_16841) ? (-5.0) : (-3.0))), Value((truthy(lay2_16841) ? 3.0 : 4.0))}; call(G.ease_28, undefined, t30250, uint32_t(3)); })}; call(G.mix_26, undefined, t30249, uint32_t(3)); }); add(t30251, Value((8.0 * num(mood_16655)))); }); (num(t30253) - (12.0 * num(({ const Value t30252[] = {Value((-num(half5_16611))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t30252, uint32_t(3)); })))); }) * D9_16607); double C3_16856 = ((0.05 + (0.088 * k_16847)) * (truthy(lay2_16841) ? 0.82 : 1.0)); double g_16857 = (cw_16679 * num(({ const Value t30254[] = {Value(k_16847), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t30254, uint32_t(3)); }))); double l0_16858 = ((Jmax(num(element(s2_16842, 0.0)), 0.3) - 0.13) + (0.05 * k_16847)); Value l1_16859 = ({ const Value t30255[] = {element(s2_16842, 0.0), Value(Jmin(0.82, ({ Value t30257 = add(element(s2_16842, 0.0), Value(0.2)); Jmax(num(t30257), (0.6 + (0.1 * num(({ const Value t30256[] = {el2_16610, Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t30256, uint32_t(3)); }))))); }))), Value(k_16847)}; call(G.mix_26, undefined, t30255, uint32_t(3)); });
return listed({({ const Value t30258[] = {({ const Value t30259[] = {element(under9_16853, 0.0), Value(l0_16858), Value(g_16857)}; call(G.mix_26, undefined, t30259, uint32_t(3)); }), ({ const Value t30260[] = {element(under9_16853, 1.0), Value(((num(element(s2_16842, 1.0)) * 0.5) + 0.012)), Value(g_16857)}; call(G.mix_26, undefined, t30260, uint32_t(3)); }), ({ const Value t30261[] = {element(under9_16853, 2.0), Value(((num(element(s2_16842, 2.0)) * 0.35) - 0.022)), Value(g_16857)}; call(G.mix_26, undefined, t30261, uint32_t(3)); })}; call(G.rgb2_1324, undefined, t30258, uint32_t(3)); }), ({ const Value t30262[] = {({ const Value t30263[] = {element(rim4_16854, 0.0), l1_16859, Value(g_16857)}; call(G.mix_26, undefined, t30263, uint32_t(3)); }), ({ const Value t30264[] = {element(rim4_16854, 1.0), Value((C3_16856 * std::cos(hu_16855))), Value(g_16857)}; call(G.mix_26, undefined, t30264, uint32_t(3)); }), ({ const Value t30265[] = {element(rim4_16854, 2.0), Value((C3_16856 * std::sin(hu_16855))), Value(g_16857)}; call(G.mix_26, undefined, t30265, uint32_t(3)); })}; call(G.rgb2_1324, undefined, t30262, uint32_t(3)); })});
}
// lightning 49798
Value f1870(Value world_17108, Value land_17109, Value time_17110, Value here3_17111) { 
double often_17112 = (({ Value t30618 = get(here3_17111, NM(1170), SITE(19802)); !equal(t30618, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_17111, NM(1170), SITE(19798)))) : ((less(get(here3_17111, NM(69), SITE(19800)), Value(0.75), 0) || less(get(here3_17111, NM(70), SITE(19801)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_17111, NM(69), SITE(19799))) - 0.55))));
if ((often_17112 <= 0.0)) {
return null;
}
double n3_17113 = std::floor((num(time_17110) / 11.0));
if (less(f1871(1300.0, world_17108, n3_17113), Value(often_17112), 1)) {
return null;
}
double u_17115 = ({ double t30619 = (num(time_17110) - (n3_17113 * 11.0)); (t30619 - (9.0 * num(f1871(1301.0, world_17108, n3_17113)))); });
if (((u_17115 < 0.0) || (u_17115 > 0.55))) {
return null;
}
double dist_17116 = (700.0 + (7000.0 * Jpow(num(f1871(1302.0, world_17108, n3_17113)), 1.4)));
if (!equal(get(land_17109, NM(1301), SITE(19803)), Value(n3_17113))) {
{
(void)({ const double t30620 = n3_17113; set(land_17109, NM(1301), Value(t30620), SITE(19804)); t30620; });
(void)({ const Value t30623 = ({ const Value t30622 = land_17109; Value t30621 = get(t30622, NM(1299), SITE(19805)); if (!truthy(t30621)) { t30621 = Value(array()); set(t30622, NM(1299), t30621, SITE(19806)); } t30621; }); ({ const Value t30624[] = {made(SHAPE(331), {TX(1616), Value(dist_17116), Value(((num(f1871(1303.0, world_17108, n3_17113)) * 1.6) - 0.8))})}; invoke(t30623, NM(5), SITE(19807), t30624, uint32_t(1)); }); });
}
}
return made(SHAPE(332), {f1871(1303.0, world_17108, n3_17113), Value(dist_17116), Value((std::exp(((-u_17115) * 7.0)) * (((u_17115 > 0.12) && (u_17115 < 0.2)) ? 0.25 : 1.0))), Value(n3_17113)});
}
// sea 50298
bool f1885(Box* w_17123, Box* f3_17139, Value seaAt_17224, Box* s2_17141, Value world_17120, Box* L2_17171, Box* here3_17142, Box* c2_17118, Box* yh_17147, Box* bot_17148, Value box10_17119, Box* sunEl_17154, Box* right_17149, Box* k_17138, Box* pale2_17206, Box* view10_17152, Value st4_17121, Box* sky2_17153, Box* PX_17150, Box* PY_17151, Box* dz_17131, Box* time_17133, Box* WX_17172, Box* H0_17144, Box* carX_17145) { 
double wide4_17491 = (((num(w_17123->v) * 0.5) * 2400.0) / num(f3_17139->v)); Value own__17492 = seaAt_17224; Value mid6_17494 = ({ const Value t32227[] = {s2_17141->v}; call(own__17492, undefined, t32227, uint32_t(1)); }); Value R3_17495 = f1886(1.0, own__17492, s2_17141, wide4_17491); Value Q_17496 = f1886((-1.0), own__17492, s2_17141, wide4_17491);
if (((!truthy(mid6_17494) && equal(R3_17495, null)) && equal(Q_17496, null))) {
return false;
}
return f1887(world_17120, s2_17141, L2_17171, here3_17142, c2_17118, yh_17147, bot_17148, box10_17119, w_17123, sunEl_17154, right_17149, k_17138, pale2_17206, view10_17152, f3_17139, st4_17121, sky2_17153, PX_17150, PY_17151, dz_17131, time_17133, WX_17172, H0_17144, carX_17145);
}
// top2 52271
double f2007(Value X_18467, Value q2_18450, Value world_17120) { Globals& G = *now_; 
return (({ double t35113 = ({ Value t35112 = get(q2_18450, NM(401), SITE(22612)); (num(t35112) * num(({ const Value t35110[] = {Value(({ double t35111 = (num(X_18467) - num(get(q2_18450, NM(100), SITE(22613)))); Jmin(t35111, (num(get(q2_18450, NM(169), SITE(22614))) - num(X_18467))); })), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t35110, uint32_t(3)); }))); }); (t35113 * (1.0 + (0.3 * f2006(X_18467, MISSING, world_17120)))); }) + 0.15);
}
Value w2007(const Call& c) { (void)c; const Value q2_18450 = c.fn->held_()[0]; const Value world_17120 = c.fn->held_()[1]; return Value(f2007(c[0], q2_18450, world_17120)); }
// board9 52905
Value f2050(Value X_18717, Value z_18718, Value up6_18719, Value W6_18720, Value H5_18721, Value fill_18722, Value rim4_18723, Box* f3_17139, Box* dz_17131, Box* PX_17150, Box* PY_17151, Value world_17120, Box* smear_17212, Box* line8_17207, Box* c2_17118, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
double m3_18724 = (num(f3_17139->v) / num(add(z_18718, dz_17131->v))); Value x_18725 = f2094(X_18717, z_18718, carX_17145, s2_17141, f3_17139, dz_17131); double y_18726 = f2095(({ const Value t35708 = world_17120; ({ const Value t35709[] = {X_18717}; invoke(t35708, NM(338), SITE(22905), t35709, uint32_t(1)); }); }), z_18718, yh_17147, H0_17144, f3_17139, dz_17131); double blur3_18727 = ((num(smear_17212->v) * m3_18724) * 0.4);
(void)({ Value t35712 = c2_17118->v; ({ const Value t35711 = ({ const Value t35710[] = {line8_17207->v, Value(0.9)}; call(G.css_1312, undefined, t35710, uint32_t(2)); }); set(t35712, NM(131), t35711, SITE(22906)); t35711; }); });
(void)({ const double t35713 = Jmax(1.4, (0.07 * m3_18724)); set(c2_17118->v, NM(135), Value(t35713), SITE(22907)); t35713; });
(void)({ const Value t35714 = c2_17118->v; invoke(t35714, NM(132), SITE(22908), nullptr, uint32_t(0)); });
(void)({ const Value t35715 = c2_17118->v; ({ const Value t35716[] = {x_18725, Value(y_18726)}; invoke(t35715, NM(139), SITE(22909), t35716, uint32_t(2)); }); });
(void)({ const Value t35717 = c2_17118->v; ({ const Value t35718[] = {x_18725, Value((y_18726 - (num(up6_18719) * m3_18724)))}; invoke(t35717, NM(138), SITE(22910), t35718, uint32_t(2)); }); });
(void)({ const Value t35719 = c2_17118->v; invoke(t35719, NM(136), SITE(22911), nullptr, uint32_t(0)); });
(void)({ Value t35722 = c2_17118->v; ({ const double t35721 = (1.0 - (0.55 * num(({ const Value t35720[] = {Value((blur3_18727 / 22.0))}; call(G.clamp_25, undefined, t35720, uint32_t(1)); })))); set(t35722, NM(151), Value(t35721), SITE(22912)); t35721; }); });
(void)({ const Value t35723 = c2_17118->v; invoke(t35723, NM(132), SITE(22913), nullptr, uint32_t(0)); });
(void)({ const Value t35724 = c2_17118->v; ({ const Value t35725[] = {Value(((num(x_18725) - (num(W6_18720) / 2.0)) - (blur3_18727 / 2.0))), Value(((y_18726 - (num(up6_18719) * m3_18724)) - num(H5_18721))), add(W6_18720, Value(blur3_18727)), H5_18721}; invoke(t35724, NM(227), SITE(22914), t35725, uint32_t(4)); }); });
(void)({ const Value t35726 = fill_18722; set(c2_17118->v, NM(49), t35726, SITE(22915)); t35726; });
(void)({ const Value t35727 = c2_17118->v; invoke(t35727, NM(134), SITE(22916), nullptr, uint32_t(0)); });
(void)({ const Value t35728 = rim4_18723; set(c2_17118->v, NM(131), t35728, SITE(22917)); t35728; });
(void)({ const double t35729 = 1.0; set(c2_17118->v, NM(135), Value(t35729), SITE(22918)); t35729; });
(void)({ const Value t35730 = c2_17118->v; invoke(t35730, NM(136), SITE(22919), nullptr, uint32_t(0)); });
return listed({x_18725, Value(({ double t35731 = (y_18726 - (num(up6_18719) * m3_18724)); (t35731 - (num(H5_18721) / 2.0)); }))});
}
Value w2050(const Call& c) { (void)c; Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17120 = c.fn->held_()[4]; Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2050(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_17139, dz_17131, PX_17150, PY_17151, world_17120, smear_17212, line8_17207, c2_17118, carX_17145, s2_17141, yh_17147, H0_17144)); }
// still_ 49919
Value f2117(Value X_19132, Value paint4_19133, Box* c2_17118, Box* time_17133, Value st4_17121, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Value box10_17119, Box* right_17149, Value world_17120, Box* land_17136, Box* s2_17141, Box* v_17128, Box* vel_17127, Box* f3_17139, Box* k_17138, Box* dz_17131, Box* PX_17150, Box* PY_17151, Box* H0_17144, Box* yh_17147, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* L2_17171, Box* line8_17207, Box* pale2_17206, Box* white2_17165, Box* here3_17142, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* tone3_17211, Box* across2_17280, Box* airy2_17209, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218) { 
Box* K_19139 = box();
Value was_19134 = c2_17118->v; Value K0_19135 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218);
Box* moves_19136 = box(Value(false));
Value hold4_19137 = ({ const Value t36723 = global(NM(2), SITE(23533)); ({ const Value t36724[] = {Value(array()), made(SHAPE(391), {Value(array())})}; invoke(t36723, NM(400), SITE(23534), t36724, uint32_t(2)); }); }); K_19139->v = ({ Obj* t36725 = object(6); copyInto(t36725, K0_19135); t36725->put(NM(99), X_19132); t36725->put(NM(474), hold4_19137); t36725->put(NM(606), Value(function(w2120, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_19139), 0)}, 2))); accessor(t36725, NM(94), Value(function(w2121, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_19136), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0)}, 0)), false); t36725->put(NM(92), ({ const Value t36726 = global(NM(2), SITE(23535)); ({ const Value t36727[] = {st4_17121, made(SHAPE(333), {made(SHAPE(392), {Value(function(w2122, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_19136), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0)}, 0))})})}; invoke(t36726, NM(1454), SITE(23536), t36727, uint32_t(2)); }); })); Value{t36725}; });
for (Walk t36728(listed({TX(1705), TX(1671)})); t36728.next();) { Value q2_19149 = t36728.now();
(void)({ const Value t36729 = Value(function(w2123, "", 0, {hold4_19137, q2_19149}, 2)); put(K_19139->v, q2_19149, t36729); t36729; });
}
if (truthy(get(global(NM(1080), SITE(23537)), NM(1455), SITE(23538)))) {
for (Walk t36730(listed({TX(476), TX(32), TX(235), TX(1709), TX(1710)})); t36730.next();) { Value q2_19152 = t36730.now();
{
Value v2_19153 = element(K_19139->v, q2_19152);
(void)({ const Value t36731 = global(NM(2), SITE(23539)); ({ const Value t36732[] = {K_19139->v, q2_19152, made(SHAPE(392), {Value(function(w2125, "get", 0, {q2_19152, v2_19153}, 0))})}; invoke(t36731, NM(1456), SITE(23540), t36732, uint32_t(3)); }); });
}
}
}
for (Walk t36733(listed({TX(1711), TX(1712), TX(1713), TX(1714), TX(1715), TX(1716), TX(1649), TX(1717)})); t36733.next();) { Value q2_19156 = t36733.now();
(void)({ const Value t36734 = f2118(element(K0_19135, q2_19156), moves_19136); put(K_19139->v, q2_19156, t36734); t36734; });
}
(void)(c2_17118->v = X_19132);
{ Finally fin_36735([&] {
(void)(c2_17118->v = was_19134);
});
{
(void)({ const Value t36736[] = {K_19139->v}; call(paint4_19133, undefined, t36736, uint32_t(1)); });
}
}
return (truthy(moves_19136->v) ? null : hold4_19137);
}
Value w2117(const Call& c) { (void)c; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_17121 = c.fn->held_()[2]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17119 = c.fn->held_()[10]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17120 = c.fn->held_()[12]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[77].b); return Value(f2117(c[0], c[1], c2_17118, time_17133, st4_17121, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, world_17120, land_17136, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)); }
// coastOf 49986
Value f2133(double X_19189, Box* s2_17141, Box* coasts_17225) { 
if (less(Value(X_19189), s2_17141->v, 1)) {
{
{ Value i_19190 = lengthOf(get(coasts_17225->v, NM(156), SITE(23560)), SITE(23561));
for (; truthy(({ const double t36792 = num(i_19190); i_19190 = Value((t36792 - 1.0)); t36792; })); ) {
if (less(({ Value t36793 = get(coasts_17225->v, NM(156), SITE(23562)); element(t36793, i_19190); }), Value(X_19189), 0)) {
return (less(({ Value t36795 = get(coasts_17225->v, NM(156), SITE(23564)); element(t36795, i_19190); }), s2_17141->v, 1) ? ({ Value t36794 = get(coasts_17225->v, NM(156), SITE(23563)); element(t36794, i_19190); }) : null);
}
} }
}
} else {
for (Walk t36796(get(coasts_17225->v, NM(156), SITE(23565))); t36796.next();) { Value q2_19191 = t36796.now();
if (less(q2_19191, Value(X_19189), 1)) {
return (less(q2_19191, s2_17141->v, 0) ? q2_19191 : null);
}
}
}
return null;
}
// low9 52394
Value f2175(Value i_19395, Value V3_17250, Value N__17252, Value A3_17251, Box* PX_17150, Box* X02_17246, double dX_17245, Box* PY_17151, Value P14_17249, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { 
Value z_19396 = (less(element(V3_17250, i_19395), Value(1.0), 1) ? element(N__17252, i_19395) : Value((num(element(A3_17251, i_19395)) - 1.0)));
return listed({f2094(add(X02_17246->v, Value((num(i_19395) * dX_17245))), z_19396, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(Value(({ Value t37042 = element(P14_17249, i_19395); (num(t37042) - num((less(element(V3_17250, i_19395), Value(1.0), 1) ? element(V3_17250, i_19395) : Value(0.0)))); })), z_19396, yh_17147, H0_17144, f3_17139, dz_17131))});
}
// function 52506
Value w2180(const Call& c) { (void)c;   const Value RR__17327 = c.fn->held_()[0]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17119 = c.fn->held_()[9]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17120 = c.fn->held_()[11]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17121 = c.fn->held_()[13]; Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f1667(f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), RR__17327);
}
// X 53680
Value f2206(Value s2_19611, Value x_19570, double a2_19575, Value b_19576, Value w_19572) { 
return add(x_19570, Value((({ double t37388 = (num(s2_19611) - a2_19575); (t37388 / (num(b_19576) - a2_19575)); }) * num(w_19572))));
}
// at11 57032
Value f2273(Value x_20026, Value Y_20004, Value x02_20001, Value SP_20003, Value N8_20000) { Globals& G = *now_; 
return element(Y_20004, ({ const Value t38282[] = {Value(Jround(((num(x_20026) - num(x02_20001)) / num(SP_20003)))), Value(0.0), Value((num(N8_20000) - 1.0))}; call(G.clamp_25, undefined, t38282, uint32_t(3)); }));
}
// digger 63660
Value f2419(Value K_21026, Value P14_21027, double a2_21028, double b_21029, Value C3_21030) { Globals& G = *now_; 
double u_21031 = (0.5 + (0.5 * std::sin((num(get(K_21026, NM(94), SITE(25850))) * 1.2)))); double h4_21032 = 11.0; Value q2_21033 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t40405 = P14_21027; ({ const Value t40406[] = {listed({listed({Value((a2_21028 - 1.6)), Value(b_21029)}), listed({Value((a2_21028 - 1.4)), Value((b_21029 + 4.4))}), listed({Value((a2_21028 - 2.0)), Value((b_21029 + 7.4))}), listed({Value((a2_21028 + 2.0)), Value((b_21029 + 7.4))}), listed({Value((a2_21028 + 1.4)), Value((b_21029 + 4.4))}), listed({Value((a2_21028 + 1.6)), Value(b_21029)})}), q2_21033}; invoke(t40405, NM(203), SITE(25851), t40406, uint32_t(2)); }); });
(void)({ const Value t40407 = P14_21027; ({ const Value t40408[] = {Value(a2_21028), Value((b_21029 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t40407, NM(207), SITE(25852), t40408, uint32_t(4)); }); });
(void)({ const Value t40409 = P14_21027; ({ const Value t40410[] = {listed({listed({Value((a2_21028 - 2.4)), Value((b_21029 + 9.2))}), listed({Value((a2_21028 - 1.2)), Value((b_21029 + 9.6))}), listed({Value((a2_21028 - 1.0)), Value((b_21029 + 10.9))}), listed({Value((a2_21028 + 1.0)), Value((b_21029 + 10.9))}), listed({Value((a2_21028 + 1.2)), Value((b_21029 + 9.6))}), listed({Value((a2_21028 + 2.4)), Value((b_21029 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t40409, NM(203), SITE(25853), t40410, uint32_t(2)); }); });
double hx7_21034 = (a2_21028 + 4.4); double hy2_21035 = ((b_21029 + 5.0) + (3.0 * u_21031));
(void)({ const Value t40411[] = {K_21026, P14_21027, listed({listed({listed({Value((a2_21028 + 1.8)), Value((b_21029 + 7.0))}), listed({Value((a2_21028 + 3.4)), Value(((b_21029 + 6.0) + (1.4 * u_21031)))}), listed({Value(hx7_21034), Value(hy2_21035)})}), listed({listed({Value((a2_21028 - 1.8)), Value((b_21029 + 7.0))}), listed({Value((a2_21028 - 3.0)), Value((b_21029 + 5.0))}), listed({Value((a2_21028 - 1.4)), Value((b_21029 + 4.6))})})}), get(G.NEON2_1566, NM(864), SITE(25854)), Value(2.4)}; call(G.tube3_1571, undefined, t40411, uint32_t(5)); });
(void)({ const Value t40412 = P14_21027; ({ const Value t40413[] = {listed({listed({Value((hx7_21034 - 1.0)), Value(hy2_21035)}), listed({Value((hx7_21034 - 0.7)), Value((hy2_21035 - 0.5))}), listed({Value((hx7_21034 + 1.1)), Value((hy2_21035 - 0.5))}), listed({Value((hx7_21034 + 1.4)), Value(hy2_21035)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t40412, NM(203), SITE(25855), t40413, uint32_t(2)); }); });
{ double e_21036 = 0.0;
for (; (e_21036 < 4.0); (e_21036 = (e_21036 + 1.0))) {
(void)({ const Value t40415 = P14_21027; ({ const Value t40416[] = {Value(((hx7_21034 - 0.6) + (e_21036 * 0.5))), Value((hy2_21035 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t40417 = (num(get(K_21026, NM(94), SITE(25856))) * 3.0); (t40417 + e_21036); })))))}; invoke(t40415, NM(217), SITE(25857), t40416, uint32_t(5)); }); });
} }
(void)({ const Value t40418[] = {K_21026, P14_21027, listed({listed({listed({Value((a2_21028 - 1.6)), Value(b_21029)}), listed({Value((a2_21028 - 1.4)), Value((b_21029 + 4.4))}), listed({Value((a2_21028 - 2.0)), Value((b_21029 + 7.4))}), listed({Value((a2_21028 + 2.0)), Value((b_21029 + 7.4))}), listed({Value((a2_21028 + 1.4)), Value((b_21029 + 4.4))}), listed({Value((a2_21028 + 1.6)), Value(b_21029)})}), ({ const Value t40419[] = {Value(12.0), Value(function(w2420, "", 1, {Value(a2_21028), Value(b_21029)}, 2))}; call(G.ring_1768, undefined, t40419, uint32_t(2)); })}), C3_21030, Value(1.5)}; call(G.tube3_1571, undefined, t40418, uint32_t(5)); });
(void)({ h4_21032; undefined; });
return undefined;
}
// on13 63764
double f2433(double X_21136, Value K_21117) { 
return (equal(get(({ const Value t40654 = get(K_21117, NM(90), SITE(26059)); ({ const Value t40655[] = {Value(X_21136)}; invoke(t40654, NM(64), SITE(26060), t40655, uint32_t(1)); }); }), NM(67), SITE(26061)), TX(15)) ? 1.0 : 0.0);
}
// function 64502
Value w2451(const Call& c) { (void)c;   const Value x_21197 = c.fn->held_()[0]; const Value w_21198 = c.fn->held_()[1]; const Value h4_21199 = c.fn->held_()[2];  Value a2_21212 = c[0]; 
return listed({listed({add(x_21197, Value((num(a2_21212) * num(w_21198)))), Value(0.0)}), listed({add(x_21197, Value((num(a2_21212) * num(w_21198)))), Value((num(h4_21199) - 0.3))})});
}
// heaven2 66304
Value f2500(Value E2_21566) { Globals& G = *now_; 
const Value t41621 = E2_21566; needObject(t41621); Value c2_21567 = get(t41621, NM(99), SITE(26629)); Value css11_21568 = get(t41621, NM(188), SITE(26630)); Value mixc12_21569 = get(t41621, NM(189), SITE(26631)); Value L2_21570 = get(t41621, NM(190), SITE(26632)); Value box10_21571 = get(t41621, NM(204), SITE(26633)); Value right_21572 = get(t41621, NM(264), SITE(26634)); Value yh_21573 = get(t41621, NM(574), SITE(26635)); Value time_21574 = get(t41621, NM(94), SITE(26636)); Value here3_21575 = get(t41621, NM(91), SITE(26637)); Value world_21576 = get(t41621, NM(90), SITE(26638)); Value s2_21577 = get(t41621, NM(81), SITE(26639)); Value PX_21578 = get(t41621, NM(260), SITE(26640)); Value PY_21579 = get(t41621, NM(261), SITE(26641)); Value f3_21580 = get(t41621, NM(154), SITE(26642)); double on13_21581 = ({ double t41627 = ({ Value t41625 = ({ const Value t41622 = world_21576; ({ const Value t41623[] = {s2_21577, Value(function(w2501, "", 1, {}, 2))}; invoke(t41622, NM(266), SITE(26643), t41623, uint32_t(2)); }); }); (num(t41625) * (1.0 - (0.75 * num(({ const Value t41624[] = {get(here3_21575, NM(337), SITE(26644)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t41624, uint32_t(3)); }))))); }); (t41627 * (1.0 - num(({ const Value t41626[] = {get(here3_21575, NM(69), SITE(26645)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t41626, uint32_t(3)); })))); });
if ((on13_21581 < 0.03)) {
return undefined;
}
double z_21582 = 52000.0; double J4_21583 = 230000.0; double j_21584 = Jround(((num(s2_21577) - 4000.0) / J4_21583)); double X_21585 = (((j_21584 * J4_21583) + 4000.0) + (9000.0 * (num(({ const Value t41628[] = {get(world_21576, NM(72), SITE(26646)), Value(1820.0), Value(j_21584)}; call(G.hash_29, undefined, t41628, uint32_t(3)); })) - 0.5))); Value x_21586 = ({ const Value t41629[] = {Value(X_21585), Value(z_21582)}; call(PX_21578, undefined, t41629, uint32_t(2)); }); double m3_21587 = (num(f3_21580) / z_21582);
if ((less(x_21586, Value((num(get(box10_21571, NM(0), SITE(26647))) - 330.0)), 0) || less(x_21586, add(right_21572, Value(330.0)), 1))) {
return undefined;
}
Value base9_21588 = get(here3_21575, NM(338), SITE(26648)); Value rock2_21590 = ({ const Value t41630[] = {({ const Value t41631[] = {({ const Value t41632 = L2_21570; ({ const Value t41633[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t41632, NM(229), SITE(26649), t41633, uint32_t(1)); }); }), get(L2_21570, NM(238), SITE(26650)), Value((0.46 + (0.1 * num(get(L2_21570, NM(223), SITE(26651))))))}; call(mixc12_21569, undefined, t41631, uint32_t(3)); }), get(L2_21570, NM(62), SITE(26652)), Value((0.55 * (1.0 - num(get(L2_21570, NM(223), SITE(26653))))))}; call(mixc12_21569, undefined, t41630, uint32_t(3)); }); Value snow2_21591 = ({ const Value t41634[] = {({ const Value t41635[] = {get(L2_21570, NM(238), SITE(26654)), ({ const Value t41636 = L2_21570; ({ const Value t41637[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t41636, NM(229), SITE(26655), t41637, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L2_21570, NM(223), SITE(26656))))))}; call(mixc12_21569, undefined, t41635, uint32_t(3)); }), get(L2_21570, NM(280), SITE(26657)), Value((0.45 * num(get(L2_21570, NM(1280), SITE(26658)))))}; call(mixc12_21569, undefined, t41634, uint32_t(3)); });
(void)({ const Value t41638 = c2_21567; invoke(t41638, NM(54), SITE(26659), nullptr, uint32_t(0)); });
(void)({ const double t41639 = on13_21581; set(c2_21567, NM(151), Value(t41639), SITE(26660)); t41639; });
Value dome3_21593 = Value(array());
{ double e_21602 = 0.0;
for (; (e_21602 <= 44.0); (e_21602 = (e_21602 + 1.0))) {
{
double a2_21603 = ((-34.0) + ((e_21602 * 68.0) / 44.0)); double q2_21604 = std::fabs(a2_21603); Value h4_21605 = ((q2_21604 < 1.9) ? Value((5820.0 + (f2504(0.0, a2_21603, world_21576) * 0.6))) : ((q2_21604 < 7.0) ? ({ const Value t41641[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_21604 - 1.9) / 5.1), 0.86))}; call(G.mix_26, undefined, t41641, uint32_t(3)); }) : ({ const Value t41642[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_21604 - 7.0) / 27.0), 0.55))}; call(G.mix_26, undefined, t41642, uint32_t(3)); })));
(void)({ const Value t41643 = dome3_21593; ({ const Value t41644[] = {listed({Value(a2_21603), add(h4_21605, Value((f2504(1.0, a2_21603, world_21576) * ((q2_21604 < 2.0) ? 0.3 : 1.0))))})}; invoke(t41643, NM(5), SITE(26661), t41644, uint32_t(1)); }); });
}
} }
Value g_21594 = ({ const Value t41645 = c2_21567; ({ const Value t41646[] = {Value(0.0), ({ const Value t41647[] = {add(base9_21588, Value((4800.0 * 1.12))), Value(z_21582)}; call(PY_21579, undefined, t41647, uint32_t(2)); }), Value(0.0), yh_21573}; invoke(t41645, NM(225), SITE(26662), t41646, uint32_t(4)); }); });
(void)({ const Value t41648 = g_21594; ({ const Value t41649[] = {Value(0.0), ({ const Value t41650[] = {rock2_21590}; call(css11_21568, undefined, t41650, uint32_t(1)); })}; invoke(t41648, NM(226), SITE(26663), t41649, uint32_t(2)); }); });
(void)({ const Value t41651 = g_21594; ({ const Value t41652[] = {Value(0.55), ({ const Value t41653[] = {({ const Value t41654[] = {rock2_21590, get(L2_21570, NM(238), SITE(26664)), Value(0.35)}; call(mixc12_21569, undefined, t41654, uint32_t(3)); })}; call(css11_21568, undefined, t41653, uint32_t(1)); })}; invoke(t41651, NM(226), SITE(26665), t41652, uint32_t(2)); }); });
(void)({ const Value t41655 = g_21594; ({ const Value t41656[] = {Value(1.0), ({ const Value t41657[] = {get(L2_21570, NM(238), SITE(26666)), Value(0.0)}; call(css11_21568, undefined, t41657, uint32_t(2)); })}; invoke(t41655, NM(226), SITE(26667), t41656, uint32_t(2)); }); });
(void)({ const Value t41658 = g_21594; set(c2_21567, NM(49), t41658, SITE(26668)); t41658; });
(void)({ const Value t41659 = c2_21567; invoke(t41659, NM(132), SITE(26669), nullptr, uint32_t(0)); });
(void)f2502(({ Arr* t41660 = array(3); spread(t41660, dome3_21593); t41660->push(listed({Value(34.0), Value(900.0)})); t41660->push(listed({Value((-34.0)), Value(900.0)})); Value{t41660}; }), c2_21567, x_21586, m3_21587, PY_21579, base9_21588, z_21582);
(void)({ const Value t41661 = c2_21567; invoke(t41661, NM(137), SITE(26670), nullptr, uint32_t(0)); });
(void)({ const Value t41662 = c2_21567; invoke(t41662, NM(134), SITE(26671), nullptr, uint32_t(0)); });
(void)({ const Value t41663 = c2_21567; invoke(t41663, NM(132), SITE(26672), nullptr, uint32_t(0)); });
(void)f2502(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_21567, x_21586, m3_21587, PY_21579, base9_21588, z_21582);
(void)({ const Value t41664 = c2_21567; invoke(t41664, NM(137), SITE(26673), nullptr, uint32_t(0)); });
(void)({ const Value t41665 = c2_21567; invoke(t41665, NM(134), SITE(26674), nullptr, uint32_t(0)); });
(void)({ const Value t41666 = c2_21567; invoke(t41666, NM(132), SITE(26675), nullptr, uint32_t(0)); });
(void)f2502(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_21567, x_21586, m3_21587, PY_21579, base9_21588, z_21582);
(void)({ const Value t41667 = c2_21567; invoke(t41667, NM(137), SITE(26676), nullptr, uint32_t(0)); });
(void)({ const Value t41669 = ({ const Value t41668[] = {snow2_21591, Value(0.95)}; call(css11_21568, undefined, t41668, uint32_t(2)); }); set(c2_21567, NM(49), t41669, SITE(26677)); t41669; });
(void)({ const Value t41670 = c2_21567; invoke(t41670, NM(134), SITE(26678), nullptr, uint32_t(0)); });
(void)({ const Value t41671 = c2_21567; invoke(t41671, NM(132), SITE(26679), nullptr, uint32_t(0)); });
(void)f2502(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_21567, x_21586, m3_21587, PY_21579, base9_21588, z_21582);
(void)({ const Value t41672 = c2_21567; invoke(t41672, NM(137), SITE(26680), nullptr, uint32_t(0)); });
(void)({ const Value t41675 = ({ const Value t41673[] = {({ const Value t41674[] = {get(L2_21570, NM(62), SITE(26681)), get(L2_21570, NM(38), SITE(26682)), Value(0.4)}; call(mixc12_21569, undefined, t41674, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L2_21570, NM(222), SITE(26683)))))))}; call(css11_21568, undefined, t41673, uint32_t(2)); }); set(c2_21567, NM(49), t41675, SITE(26684)); t41675; });
(void)({ const Value t41676 = c2_21567; invoke(t41676, NM(134), SITE(26685), nullptr, uint32_t(0)); });
{ double e_21606 = 0.0;
for (; (e_21606 < 9.0); (e_21606 = (e_21606 + 1.0))) {
{
double a2_21607 = ({ double t41680 = ((-20.0) + (e_21606 * 5.0)); (t41680 + Jmod(({ double t41679 = (num(time_21574) * 0.02); (t41679 + (num(({ const Value t41678[] = {Value(e_21606), Value(5.0)}; call(G.hash_29, undefined, t41678, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_21608 = (3300.0 + (500.0 * num(({ const Value t41681[] = {Value(e_21606), Value(7.0)}; call(G.hash_29, undefined, t41681, uint32_t(2)); })))); Value X12_21609 = add(x_21586, Value(((a2_21607 * 1000.0) * m3_21587))); Value Y12_21610 = ({ const Value t41682[] = {add(base9_21588, Value(((h4_21608 - 1000.0) * 1.12))), Value(z_21582)}; call(PY_21579, undefined, t41682, uint32_t(2)); }); double w_21611 = (16.0 + (26.0 * num(({ const Value t41683[] = {Value(e_21606), Value(8.0)}; call(G.hash_29, undefined, t41683, uint32_t(2)); }))));
(void)({ const Value t41684 = c2_21567; invoke(t41684, NM(132), SITE(26686), nullptr, uint32_t(0)); });
(void)({ const Value t41685 = c2_21567; ({ const Value t41686[] = {X12_21609, Y12_21610, Value(w_21611), Value((1.8 + (2.0 * num(({ const Value t41687[] = {Value(e_21606), Value(9.0)}; call(G.hash_29, undefined, t41687, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t41685, NM(133), SITE(26687), t41686, uint32_t(7)); }); });
(void)({ const Value t41690 = ({ const Value t41688[] = {({ const Value t41689[] = {get(L2_21570, NM(238), SITE(26688)), G.WHITE10_1824, Value((0.5 * num(get(L2_21570, NM(223), SITE(26689)))))}; call(mixc12_21569, undefined, t41689, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_21575, NM(159), SITE(26690))))))}; call(css11_21568, undefined, t41688, uint32_t(2)); }); set(c2_21567, NM(49), t41690, SITE(26691)); t41690; });
(void)({ const Value t41691 = c2_21567; invoke(t41691, NM(134), SITE(26692), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41692 = c2_21567; invoke(t41692, NM(61), SITE(26693), nullptr, uint32_t(0)); });
return undefined;
}
Value w2500(const Call& c) { (void)c;  return Value(f2500(c[0])); }
// function 66410
Value w2509(const Call& c) { (void)c;   const Value c2_21619 = c.fn->held_()[0]; const Value PX_21623 = c.fn->held_()[1]; const Value PY_21624 = c.fn->held_()[2]; const Value world_21625 = c.fn->held_()[3];  const Value t41802 = listOf(c[0]); Value X_21666 = element(t41802, 0.0); Value z_21667 = element(t41802, 1.0); Value i_21668 = c[1]; 
return ({ const Value t41803 = c2_21619; const Value t41804 = element(t41803, (truthy(i_21668) ? TX(87) : TX(88))); ({ const Value t41805[] = {({ const Value t41806[] = {X_21666, z_21667}; call(PX_21623, undefined, t41806, uint32_t(2)); }), f2507(X_21666, z_21667, PY_21624, world_21625)}; call(t41804, t41803, t41805, uint32_t(2)); }); });
}
// backs 67227
Value f2544(Value K_21919, Value zr_21920, Value i0_21921, Value N8_21922, Value dx_21923, Value houses2_21924) { Globals& G = *now_; 
Value at11_21925 = element(made(SHAPE(422), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_21920);
if (!truthy(at11_21925)) {
return undefined;
}
const Value t42241 = listOf(at11_21925); Value z_21926 = element(t42241, 0.0); Value G14_21927 = element(t42241, 1.0); Value n3_21928 = element(t42241, 2.0); const Value t42242 = K_21919; needObject(t42242); Value world_21929 = get(t42242, NM(90), SITE(27039)); double m3_21930 = ({ Value t42243 = get(K_21919, NM(154), SITE(27040)); (num(t42243) / num(add(z_21926, get(K_21919, NM(249), SITE(27041))))); }); Value xl_21931 = ({ const Value t42244 = K_21919; ({ const Value t42245[] = {get(K_21919, NM(81), SITE(27042)), z_21926}; invoke(t42244, NM(260), SITE(27043), t42245, uint32_t(2)); }); }); double a2_21932 = (std::floor((({ Value t42246 = get(K_21919, NM(81), SITE(27044)); (num(t42246) - ((num(xl_21931) - num(get(get(K_21919, NM(204), SITE(27045)), NM(0), SITE(27046)))) / m3_21930)); }) / num(G14_21927))) - 1.0); double b_21933 = (std::ceil((num(({ Value t42247 = get(K_21919, NM(81), SITE(27047)); add(t42247, Value(((num(get(K_21919, NM(264), SITE(27048))) - num(xl_21931)) / m3_21930))); })) / num(G14_21927))) + 1.0); Value mat5_21934 = Value(function(w2545, "mat5", 1, {K_21919, z_21926}, 2)); Value ink_21935 = ({ const Value t42248 = K_21919; ({ const Value t42249[] = {get(K_21919, NM(195), SITE(27049)), Value(0.55)}; invoke(t42248, NM(188), SITE(27050), t42249, uint32_t(2)); }); });
(void)({ const double t42250 = 0.8; set(get(K_21919, NM(99), SITE(27051)), NM(135), Value(t42250), SITE(27052)); t42250; });
(void)({ const Value t42251 = ink_21935; set(get(K_21919, NM(99), SITE(27053)), NM(131), t42251, SITE(27054)); t42251; });
{ Box* i_21937 = box(Value(a2_21932));
for (bool t42252 = false;; t42252 = true) { if (t42252) { i_21937 = box(i_21937->v); (i_21937->v = Value((num(i_21937->v) + 1.0)));
 } if (!less(i_21937->v, Value(b_21933), 2)) break;
{
Value r_21938 = Value(function(w2546, "r", 1, {world_21929, n3_21928, Value(reinterpret_cast<uint64_t>(i_21937), 0)}, 2)); double X_21939 = (num(({ Value t42253 = i_21937->v; add(t42253, Value((0.6 * num(f2546(Value(0.0), world_21929, n3_21928, i_21937))))); })) * num(G14_21927)); Value look7_21940 = ({ Value t42256 = get(K_21919, NM(344), SITE(27055)); element(t42256, get(({ const Value t42254 = world_21929; ({ const Value t42255[] = {Value(X_21939)}; invoke(t42254, NM(64), SITE(27056), t42255, uint32_t(1)); }); }), NM(67), SITE(27057))); });
if (((!truthy(get(look7_21940, NM(1512), SITE(27058))) || !truthy(({ const Value t42257 = listed({TX(1838), TX(1839), ({ 0.0; undefined; })}); ({ const Value t42258[] = {get(look7_21940, NM(351), SITE(27059))}; invoke(t42257, NM(241), SITE(27060), t42258, uint32_t(1)); }); }))) || ({ Value t42259 = f2546(Value(1.0), world_21929, n3_21928, i_21937); less(t42259, Value((truthy(get(look7_21940, NM(351), SITE(27061))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t42266 = (!truthy(({ const Value t42260 = get(K_21919, NM(173), SITE(27062)); ({ const Value t42261[] = {Value(function(w2547, "", 1, {Value(X_21939)}, 2))}; invoke(t42260, NM(8), SITE(27063), t42261, uint32_t(1)); }); })) || !truthy(({ const Value t42262 = K_21919; ({ const Value t42263[] = {Value(X_21939), Value(20.0)}; invoke(t42262, NM(269), SITE(27064), t42263, uint32_t(2)); }); }))); t42266 ? Value(t42266) : ({ const Value t42264 = get(K_21919, NM(173), SITE(27065)); ({ const Value t42265[] = {Value(function(w2548, "", 1, {z_21926, Value(X_21939)}, 2))}; invoke(t42264, NM(8), SITE(27066), t42265, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_21941 = ({ const Value t42267[] = {K_21919, ({ const Value t42268 = K_21919; ({ const Value t42269[] = {Value(X_21939), z_21926}; invoke(t42268, NM(260), SITE(27067), t42269, uint32_t(2)); }); }), add(({ const Value t42270 = K_21919; ({ const Value t42271[] = {({ const Value t42272 = get(K_21919, NM(62), SITE(27068)); ({ const Value t42273[] = {Value((X_21939 + 4.0)), z_21926}; invoke(t42272, NM(6), SITE(27069), t42273, uint32_t(2)); }); }), z_21926}; invoke(t42270, NM(261), SITE(27070), t42271, uint32_t(2)); }); }), Value(2.0)), Value(m3_21930), ink_21935}; call(G.pen3_1569, undefined, t42267, uint32_t(5)); });
(void)({ const Value t42274[] = {K_21919, P14_21941, mat5_21934, get(look7_21940, NM(351), SITE(27071)), add(Value((double(i32(num(i_21937->v)) & i32(1023.0)) * 3.0)), n3_21928), r_21938}; call(houses2_21924, undefined, t42274, uint32_t(6)); });
}
} }
return undefined;
}
// tint4 67648
Value f2562(Value q2_22047, Value mixc12_22031, Value L2_22029, double air_22033) { 
return ({ const Value t42515[] = {({ const Value t42516[] = {({ const Value t42517 = L2_22029; ({ const Value t42518[] = {q2_22047}; invoke(t42517, NM(229), SITE(27226), t42518, uint32_t(1)); }); }), get(L2_22029, NM(238), SITE(27227)), Value(air_22033)}; call(mixc12_22031, undefined, t42516, uint32_t(3)); }), get(L2_22029, NM(62), SITE(27228)), Value((0.18 * (1.0 - num(get(L2_22029, NM(223), SITE(27229))))))}; call(mixc12_22031, undefined, t42515, uint32_t(3)); });
}
// out7 67655
Value f2563(Value c2_22028, Value l_22036) { 
(void)({ const Value t42519 = c2_22028; invoke(t42519, NM(132), SITE(27230), nullptr, uint32_t(0)); });
(void)({ const Value t42520 = l_22036; ({ const Value t42521[] = {Value(function(w2564, "", 2, {c2_22028}, 2))}; invoke(t42520, NM(12), SITE(27231), t42521, uint32_t(1)); }); });
(void)({ const Value t42522 = c2_22028; invoke(t42522, NM(137), SITE(27232), nullptr, uint32_t(0)); });
return undefined;
}
// isTea 67750
bool f2571(double X_22135, bool tea2_22119, Value world_22113) { 
return (tea2_22119 && less(({ const Value t42668 = world_22113; ({ const Value t42669[] = {Value(X_22135), Value(function(w2572, "", 1, {}, 2))}; invoke(t42668, NM(266), SITE(27315), t42669, uint32_t(2)); }); }), Value(0.5), 1));
}
// path4 68060
Value f2608(double up6_22394, Value c2_22386, Value N8_22377, Value i0_22376, Value dx_22379, Value x02_22378, Value SP_22380, Value Y_22381, double m3_22389, Value K_22373) { 
bool p_22395 = false;
(void)({ const Value t43172 = c2_22386; invoke(t43172, NM(132), SITE(27639), nullptr, uint32_t(0)); });
{ double i_22396 = 0.0;
for (; less(Value(i_22396), N8_22377, 0); (i_22396 = (i_22396 + 1.0))) {
{
if (!f2606((num(add(i0_22376, Value(i_22396))) * num(dx_22379)), K_22373)) {
{
(void)(p_22395 = false);
continue;
}
}
(void)({ const Value t43174 = c2_22386; const Value t43175 = element(t43174, (p_22395 ? TX(87) : TX(88))); ({ const Value t43176[] = {add(x02_22378, Value((i_22396 * num(SP_22380)))), Value((num(element(Y_22381, i_22396)) - (up6_22394 * m3_22389)))}; call(t43175, t43174, t43176, uint32_t(2)); }); });
(void)(p_22395 = true);
}
} }
return undefined;
}
// function 68086
Value w2611(const Call& c) { (void)c;     Value q2_22423 = c[0]; 
return ({ const Value t43306 = get(q2_22423, NM(1520), SITE(27720)); truthy(t43306) ? t43306 : Value(0.0); });
}
// function 70119
Value w2649(const Call& c) { (void)c;   const Value css11_22834 = c.fn->held_()[0]; const Value mixc12_22835 = c.fn->held_()[1]; const Value tone3_22836 = c.fn->held_()[2]; const Value z_22825 = c.fn->held_()[3]; const Value L2_22833 = c.fn->held_()[4];  Value q2_22842 = c[0]; 
return ({ const Value t44174[] = {({ const Value t44175[] = {({ const Value t44176[] = {z_22825, ({ const Value t44177 = L2_22833; ({ const Value t44178[] = {q2_22842}; invoke(t44177, NM(229), SITE(28224), t44178, uint32_t(1)); }); })}; call(tone3_22836, undefined, t44176, uint32_t(2)); }), get(L2_22833, NM(62), SITE(28225)), Value((0.1 + (0.42 * (1.0 - num(get(L2_22833, NM(223), SITE(28226)))))))}; call(mixc12_22835, undefined, t44175, uint32_t(3)); })}; call(css11_22834, undefined, t44174, uint32_t(1)); });
}
// either3 71845
Value f2701(Value k_23312, Value A3_23309, Value B8_23310) { 
return ({ const Value t45136 = element(A3_23309, k_23312); truthy(t45136) ? t45136 : element(B8_23310, k_23312); });
}
// pools 76162
Value f2755(Value K_23808, Value n3_23809, Value z_23810, Value i0_23811, Value N8_23812, Value dx_23813) { Globals& G = *now_; 
const Value t46230 = K_23808; needObject(t46230); Value c2_23814 = get(t46230, NM(99), SITE(29347)); Value css11_23815 = get(t46230, NM(188), SITE(29348)); Value mixc12_23816 = get(t46230, NM(189), SITE(29349)); Value L2_23817 = get(t46230, NM(190), SITE(29350)); Value world_23818 = get(t46230, NM(90), SITE(29351)); Value PX_23819 = get(t46230, NM(260), SITE(29352)); Value PY_23820 = get(t46230, NM(261), SITE(29353)); Value land_23821 = get(t46230, NM(62), SITE(29354)); Value f3_23822 = get(t46230, NM(154), SITE(29355)); Value dz_23823 = get(t46230, NM(249), SITE(29356)); Value G14_23824 = element(G.POOLS_2182, z_23810); double m3_23825 = (num(f3_23822) / num(add(z_23810, dz_23823))); double a2_23826 = (std::floor(((num(i0_23811) * num(dx_23813)) / num(G14_23824))) - 1.0); double b_23827 = (std::ceil(((num(add(i0_23811, N8_23812)) * num(dx_23813)) / num(G14_23824))) + 1.0); Value water5_23828 = (truthy(get(L2_23817, NM(287), SITE(29360))) ? ({ const Value t46231[] = {get(L2_23817, NM(238), SITE(29357)), get(L2_23817, NM(38), SITE(29358)), Value(0.3)}; call(mixc12_23816, undefined, t46231, uint32_t(3)); }) : get(L2_23817, NM(238), SITE(29359)));
{ Box* i_23829 = box(Value(a2_23826));
for (bool t46232 = false;; t46232 = true) { if (t46232) { i_23829 = box(i_23829->v); (i_23829->v = Value((num(i_23829->v) + 1.0)));
 } if (!less(i_23829->v, Value(b_23827), 2)) break;
{

if (less(f2756(0.0, world_23818, n3_23809, i_23829), Value(0.5), 1)) {
continue;
}
double X_23831 = (num(({ Value t46233 = i_23829->v; add(t46233, f2756(1.0, world_23818, n3_23809, i_23829)); })) * num(G14_23824));
if ((less(({ const Value t46234[] = {K_23808, Value(X_23831), TX(1903)}; call(G.share3_2178, undefined, t46234, uint32_t(3)); }), Value(0.8), 0) || (({ Value t46239 = ({ const Value t46235 = land_23821; ({ const Value t46236[] = {Value(X_23831), z_23810}; invoke(t46235, NM(6), SITE(29361), t46236, uint32_t(2)); }); }); Jmin(num(t46239), num(({ const Value t46237 = land_23821; ({ const Value t46238[] = {Value(X_23831), Value((num(z_23810) * 0.8))}; invoke(t46237, NM(6), SITE(29362), t46238, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_23832 = ({ const Value t46240[] = {({ Value t46243 = get(element(get(land_23821, NM(573), SITE(29363)), n3_23809), NM(155), SITE(29364)); element(t46243, ({ const Value t46241 = land_23821; ({ const Value t46242[] = {n3_23809, f3_23822, Value(Jround((X_23831 / num(dx_23813))))}; invoke(t46241, NM(1345), SITE(29365), t46242, uint32_t(3)); }); })); }), z_23810}; call(PY_23820, undefined, t46240, uint32_t(2)); }); double deep4_23833 = ({ Value t46246 = ({ const Value t46244[] = {Value(0.0), Value((num(z_23810) * 0.72))}; call(PY_23820, undefined, t46244, uint32_t(2)); }); (num(t46246) - num(({ const Value t46245[] = {Value(0.0), z_23810}; call(PY_23820, undefined, t46245, uint32_t(2)); }))); }); double w_23834 = ((num(G14_23824) * (0.22 + (0.3 * num(f2756(2.0, world_23818, n3_23809, i_23829))))) * m3_23825); double h4_23835 = Jmin((deep4_23833 * 0.34), (w_23834 * 0.12)); Value x_23836 = ({ const Value t46247[] = {Value(X_23831), z_23810}; call(PX_23819, undefined, t46247, uint32_t(2)); }); Value Y02_23837 = add(y_23832, Value((deep4_23833 * (0.3 + (0.35 * num(f2756(3.0, world_23818, n3_23809, i_23829)))))));
(void)({ const Value t46248 = c2_23814; invoke(t46248, NM(132), SITE(29366), nullptr, uint32_t(0)); });
(void)({ const Value t46249 = c2_23814; ({ const Value t46250[] = {x_23836, Y02_23837, Value(w_23834), Value(h4_23835), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46249, NM(133), SITE(29367), t46250, uint32_t(7)); }); });
(void)({ const Value t46251 = c2_23814; ({ const Value t46252[] = {add(x_23836, Value((w_23834 * (0.5 - num(f2756(4.0, world_23818, n3_23809, i_23829)))))), add(Y02_23837, Value((h4_23835 * 0.5))), Value((w_23834 * 0.62)), Value((h4_23835 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46251, NM(133), SITE(29368), t46252, uint32_t(7)); }); });
(void)({ const Value t46259 = ({ const Value t46253[] = {({ const Value t46254[] = {({ const Value t46255 = K_23808; ({ const Value t46256[] = {z_23810, ({ const Value t46257 = L2_23817; ({ const Value t46258[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t46257, NM(229), SITE(29369), t46258, uint32_t(1)); }); })}; invoke(t46255, NM(248), SITE(29370), t46256, uint32_t(2)); }); }), water5_23828, Value(0.35)}; call(mixc12_23816, undefined, t46254, uint32_t(3)); })}; call(css11_23815, undefined, t46253, uint32_t(1)); }); set(c2_23814, NM(49), t46259, SITE(29371)); t46259; });
(void)({ const Value t46260 = c2_23814; invoke(t46260, NM(134), SITE(29372), nullptr, uint32_t(0)); });
(void)({ const Value t46261 = c2_23814; invoke(t46261, NM(132), SITE(29373), nullptr, uint32_t(0)); });
(void)({ const Value t46262 = c2_23814; ({ const Value t46263[] = {x_23836, add(Y02_23837, Value((h4_23835 * 0.22))), Value((w_23834 * 0.95)), Value((h4_23835 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46262, NM(133), SITE(29374), t46263, uint32_t(7)); }); });
(void)({ const Value t46266 = ({ const Value t46264[] = {({ const Value t46265[] = {water5_23828, get(L2_23817, NM(62), SITE(29375)), Value(0.16)}; call(mixc12_23816, undefined, t46265, uint32_t(3)); })}; call(css11_23815, undefined, t46264, uint32_t(1)); }); set(c2_23814, NM(49), t46266, SITE(29376)); t46266; });
(void)({ const Value t46267 = c2_23814; invoke(t46267, NM(134), SITE(29377), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// visit3 81641
Value f2857(Value s2_24753, Value v_24754, Value len_24755, bool own8_24756, Value o_24757, Box* A3_24711, Value n3_24720, Value q2_24717, Value held6_24723, Value eager_24721, Value mine4_24722, Value under9_24725, Value asks_24724, Box* S37_24718) { Globals& G = *now_; 
double h4_24758 = (num(len_24755) / 2.0); double u2_24759 = std::fabs(num(v_24754)); Value far6_24760 = (own8_24756 ? ({ const Value t48590[] = {Value(u2_24759), Value(({ Value t48592 = get(A3_24711->v, NM(100), SITE(30677)); (num(t48592) * Jsign(num(({ const Value t48591 = v_24754; truthy(t48591) ? t48591 : Value(1.0); })))); }))}; call(G.reach2_2331, undefined, t48590, uint32_t(2)); }) : Value((((u2_24759 * 2.3) + ((u2_24759 * u2_24759) / 16.0)) + 17.0)));
{ double k_24761 = 0.0;
for (; less(Value(k_24761), n3_24720, 0); (k_24761 = (k_24761 + 1.0))) {
{
double d_24762 = (num(({ Value t48594 = get(q2_24717, NM(1547), SITE(30678)); element(t48594, k_24761); })) - num(s2_24753)); bool slow4_24763 = (u2_24759 < 0.7); Value dirs_24764 = (own8_24756 ? (slow4_24763 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_24754)))})) : listed({get(o_24757, NM(85), SITE(30679))}));
if ((std::fabs(d_24762) < (h4_24758 + ((own8_24756 || ((d_24762 * num(get(o_24757, NM(85), SITE(30680)))) < 0.0)) ? 1.6 : 0.3)))) {
{
(void)({ const double t48595 = 1.0; put(held6_24723, Value(k_24761), Value(t48595)); t48595; });
(void)({ const double t48596 = 0.0; put(eager_24721, Value(k_24761), Value(t48596)); t48596; });
if (own8_24756) {
(void)({ const double t48597 = 1.0; put(mine4_24722, Value(k_24761), Value(t48597)); t48597; });
} else {
(void)({ const Value t48598 = element(under9_24725, k_24761); ({ const Value t48599[] = {o_24757}; invoke(t48598, NM(432), SITE(30681), t48599, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t48600(dirs_24764); t48600.next();) { Value g_24766 = t48600.now();
{
double x_24767 = ((d_24762 * num(g_24766)) - h4_24758);
if (((x_24767 > 0.0) && less(Value(x_24767), (slow4_24763 ? Value((own8_24756 ? 9.0 : 22.0)) : far6_24760), 0))) {
{
double t_24768 = (own8_24756 ? (x_24767 / Jmax((u2_24759 + (Jmax(0.0, num(get(A3_24711->v, NM(100), SITE(30682)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_24759 * u2_24759) + (5.0 * x_24767))) - u2_24759) / 2.5));
if (own8_24756) {
{
(void)({ const double t48601 = 1.0; put(mine4_24722, Value(k_24761), Value(t48601)); t48601; });
(void)({ double t48603 = k_24761; ({ const double t48602 = Jmin(num(element(eager_24721, k_24761)), t_24768); put(eager_24721, Value(t48603), Value(t48602)); t48602; }); });
}
} else {
(void)({ const Value t48604 = asks_24724; ({ const Value t48605[] = {listed({Value(t_24768), Value(k_24761), o_24757})}; invoke(t48604, NM(5), SITE(30683), t48605, uint32_t(1)); }); });
}
}
}
}
}
double past_24765 = (std::fabs(d_24762) - h4_24758);
if (((own8_24756 && less(({ Value t48606 = get(S37_24718->v, NM(80), SITE(30684)); element(t48606, k_24761); }), Value(0.5), 1)) && ((past_24765 < 2.6) || ((u2_24759 < 2.0) && (past_24765 < 5.0))))) {
{
(void)({ const double t48607 = 1.0; put(mine4_24722, Value(k_24761), Value(t48607)); t48607; });
(void)({ double t48609 = k_24761; ({ const double t48608 = Jmin(num(element(eager_24721, k_24761)), 2.0); put(eager_24721, Value(t48609), Value(t48608)); t48608; }); });
}
}
}
} }
return undefined;
}
// since 81693
double f2860(Value o_24779, Value W6_24735, Value now3_24736) { 
return (truthy(({ const Value t48616 = W6_24735; ({ const Value t48617[] = {o_24779}; invoke(t48616, NM(10), SITE(30695), t48617, uint32_t(1)); }); })) ? (num(now3_24736) - num(({ const Value t48614 = W6_24735; ({ const Value t48615[] = {o_24779}; invoke(t48614, NM(147), SITE(30694), t48615, uint32_t(1)); }); }))) : 0.0);
}
// frame 83405
Value f2906(Value K_25085, Value Q_25086, Value z_25087, Value col_25088, Value lit6_25089) { Globals& G = *now_; 
if (truthy(get(K_25085, NM(1557), SITE(31042)))) {
return undefined;
}
const Value t49106 = K_25085; needObject(t49106); Value c2_25090 = get(t49106, NM(99), SITE(31043)); Value f3_25091 = get(t49106, NM(154), SITE(31044)); Value dz_25092 = get(t49106, NM(249), SITE(31045)); Value PX_25093 = get(t49106, NM(260), SITE(31046)); Value PY_25094 = get(t49106, NM(261), SITE(31047)); Value box10_25095 = get(t49106, NM(204), SITE(31048)); Value right_25096 = get(t49106, NM(264), SITE(31049)); double dx_25097 = ((7.0 * num(z_25087)) / num(f3_25091)); double i0_25098 = (std::floor((num(element(({ const Value t49107[] = {K_25085, z_25087}; call(G.span3_2414, undefined, t49107, uint32_t(2)); }), 0.0)) / dx_25097)) - 1.0); double n3_25099 = (std::ceil(({ double t49109 = (num(right_25096) - num(get(box10_25095, NM(0), SITE(31050)))); (t49109 / ({ double t49108 = (7.0 * num(z_25087)); (t49108 / num(add(z_25087, dz_25092))); })); })) + 3.0); double top2_25100 = (num(get(box10_25095, NM(33), SITE(31051))) - 6.0); Value ys_25101 = Value(array());
bool any2_25102 = false;
{ double i_25107 = 0.0;
for (; (i_25107 < n3_25099); (i_25107 = (i_25107 + 1.0))) {
{
double X_25108 = ((i0_25098 + i_25107) * dx_25097); Value y_25109 = ({ const Value t49111[] = {({ Value t49116 = ({ const Value t49112 = Q_25086; ({ const Value t49113[] = {Value(X_25108)}; invoke(t49112, NM(336), SITE(31052), t49113, uint32_t(1)); }); }); add(t49116, ({ const Value t49114 = Q_25086; ({ const Value t49115[] = {Value(X_25108), z_25087}; invoke(t49114, NM(209), SITE(31053), t49115, uint32_t(2)); }); })); }), z_25087}; call(PY_25094, undefined, t49111, uint32_t(2)); });
(void)({ const Value t49117 = ys_25101; ({ const Value t49118[] = {Value(Jmax(top2_25100, num(y_25109)))}; invoke(t49117, NM(5), SITE(31054), t49118, uint32_t(1)); }); });
if (less(y_25109, Value(top2_25100), 1)) {
(void)(any2_25102 = true);
}
}
} }
if (!any2_25102) {
return undefined;
}
Value bottom2_25104 = add(get(K_25085, NM(258), SITE(31055)), Value(4.0));

(void)({ const Value t49119 = c2_25090; invoke(t49119, NM(132), SITE(31056), nullptr, uint32_t(0)); });
(void)f2908(0.0, n3_25099, i0_25098, dx_25097, ys_25101, c2_25090, top2_25100, Q_25086, z_25087, bottom2_25104, PX_25093);
(void)({ const Value t49120 = c2_25090; ({ const Value t49121[] = {f2907((n3_25099 - 1.0), PX_25093, i0_25098, dx_25097, z_25087), Value((top2_25100 - 9.0))}; invoke(t49120, NM(138), SITE(31057), t49121, uint32_t(2)); }); });
(void)({ const Value t49122 = c2_25090; ({ const Value t49123[] = {f2907(0.0, PX_25093, i0_25098, dx_25097, z_25087), Value((top2_25100 - 9.0))}; invoke(t49122, NM(138), SITE(31058), t49123, uint32_t(2)); }); });
(void)({ const Value t49124 = c2_25090; invoke(t49124, NM(137), SITE(31059), nullptr, uint32_t(0)); });
(void)({ const Value t49127 = ({ const Value t49125 = K_25085; ({ const Value t49126[] = {lit6_25089}; invoke(t49125, NM(188), SITE(31060), t49126, uint32_t(1)); }); }); set(c2_25090, NM(49), t49127, SITE(31061)); t49127; });
(void)({ const Value t49128 = c2_25090; invoke(t49128, NM(134), SITE(31062), nullptr, uint32_t(0)); });
double d_25106 = (3.0 + (900.0 / num(add(z_25087, Value(60.0)))));
(void)({ const Value t49129 = c2_25090; invoke(t49129, NM(132), SITE(31063), nullptr, uint32_t(0)); });
(void)f2908(d_25106, n3_25099, i0_25098, dx_25097, ys_25101, c2_25090, top2_25100, Q_25086, z_25087, bottom2_25104, PX_25093);
(void)({ const Value t49130 = c2_25090; ({ const Value t49131[] = {f2907((n3_25099 - 1.0), PX_25093, i0_25098, dx_25097, z_25087), Value((top2_25100 - 9.0))}; invoke(t49130, NM(138), SITE(31064), t49131, uint32_t(2)); }); });
(void)({ const Value t49132 = c2_25090; ({ const Value t49133[] = {f2907(0.0, PX_25093, i0_25098, dx_25097, z_25087), Value((top2_25100 - 9.0))}; invoke(t49132, NM(138), SITE(31065), t49133, uint32_t(2)); }); });
(void)({ const Value t49134 = c2_25090; invoke(t49134, NM(137), SITE(31066), nullptr, uint32_t(0)); });
(void)({ const Value t49137 = ({ const Value t49135 = K_25085; ({ const Value t49136[] = {col_25088}; invoke(t49135, NM(188), SITE(31067), t49136, uint32_t(1)); }); }); set(c2_25090, NM(49), t49137, SITE(31068)); t49137; });
(void)({ const Value t49138 = c2_25090; invoke(t49138, NM(134), SITE(31069), nullptr, uint32_t(0)); });
(void)({ const Value t49139 = c2_25090; invoke(t49139, NM(132), SITE(31070), nullptr, uint32_t(0)); });
(void)f2908((d_25106 * 2.6), n3_25099, i0_25098, dx_25097, ys_25101, c2_25090, top2_25100, Q_25086, z_25087, bottom2_25104, PX_25093);
(void)({ const Value t49140 = c2_25090; ({ const Value t49141[] = {f2907((n3_25099 - 1.0), PX_25093, i0_25098, dx_25097, z_25087), Value((top2_25100 - 9.0))}; invoke(t49140, NM(138), SITE(31071), t49141, uint32_t(2)); }); });
(void)({ const Value t49142 = c2_25090; ({ const Value t49143[] = {f2907(0.0, PX_25093, i0_25098, dx_25097, z_25087), Value((top2_25100 - 9.0))}; invoke(t49142, NM(138), SITE(31072), t49143, uint32_t(2)); }); });
(void)({ const Value t49144 = c2_25090; invoke(t49144, NM(137), SITE(31073), nullptr, uint32_t(0)); });
(void)({ const Value t49149 = ({ const Value t49145 = K_25085; ({ const Value t49146[] = {({ const Value t49147 = K_25085; ({ const Value t49148[] = {col_25088, G.BLACK15_2412, Value(0.22)}; invoke(t49147, NM(189), SITE(31074), t49148, uint32_t(3)); }); })}; invoke(t49145, NM(188), SITE(31075), t49146, uint32_t(1)); }); }); set(c2_25090, NM(49), t49149, SITE(31076)); t49149; });
(void)({ const Value t49150 = c2_25090; invoke(t49150, NM(134), SITE(31077), nullptr, uint32_t(0)); });
(void)({ const Value t49151 = c2_25090; invoke(t49151, NM(132), SITE(31078), nullptr, uint32_t(0)); });
(void)f2908(0.0, n3_25099, i0_25098, dx_25097, ys_25101, c2_25090, top2_25100, Q_25086, z_25087, bottom2_25104, PX_25093);
(void)({ const Value t49156 = ({ const Value t49152 = K_25085; ({ const Value t49153[] = {({ const Value t49154 = K_25085; ({ const Value t49155[] = {lit6_25089, G.WHITE18_2411, Value(0.3)}; invoke(t49154, NM(189), SITE(31079), t49155, uint32_t(3)); }); }), Value(0.5)}; invoke(t49152, NM(188), SITE(31080), t49153, uint32_t(2)); }); }); set(c2_25090, NM(131), t49156, SITE(31081)); t49156; });
(void)({ const double t49157 = 0.9; set(c2_25090, NM(135), Value(t49157), SITE(31082)); t49157; });
(void)({ const Value t49158 = c2_25090; invoke(t49158, NM(136), SITE(31083), nullptr, uint32_t(0)); });
return undefined;
}
// function 83890
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25332 = c.fn->held_()[0]; const double X_25408 = num(c.fn->held_()[1]); const double z_25410 = num(c.fn->held_()[2]); const Value busy3_25327 = c.fn->held_()[3]; const Value time_25325 = c.fn->held_()[4]; const Value r_25407 = c.fn->held_()[5]; const Value K_25320 = c.fn->held_()[6]; const Value seen2_25330 = c.fn->held_()[7]; const Value Q_25321 = c.fn->held_()[8];   
(void)f2937(TX(1985), Value(X_25408), Value(z_25410), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2442, seen2_25330, K_25320, Q_25321);
if (less(busy3_25327, Value(0.4), 1)) {
{ double e_25420 = 0.0;
for (; (e_25420 < 3.0); (e_25420 = (e_25420 + 1.0))) {
{
double u_25421 = (std::sin(({ double t49895 = (num(time_25325) * (0.5 + (0.2 * num(({ const Value t49894[] = {Value((6.0 + e_25420))}; call(r_25407, undefined, t49894, uint32_t(1)); }))))); (t49895 + (e_25420 * 2.0)); })) * 2.6);
(void)f2919(K_25320, Value((X_25408 + u_25421)), Value((z_25410 - 0.3)), ({ Obj* t49896 = object(7); copyInto(t49896, f2916(Value(std::floor((num(({ const Value t49897[] = {Value((9.0 + e_25420))}; call(r_25407, undefined, t49897, uint32_t(1)); })) * 1000000.0))))); t49896->put(NM(107), Value(0.62)); t49896->put(NM(304), Value((e_25420 == 1.0))); t49896->put(NM(79), Value(Jmod(({ double t49898 = (num(time_25325) * 6.0); (t49898 + e_25420); }), 10000.0))); t49896->put(NM(85), Value(((std::cos(({ double t49900 = (num(time_25325) * (0.5 + (0.2 * num(({ const Value t49899[] = {Value((6.0 + e_25420))}; call(r_25407, undefined, t49899, uint32_t(1)); }))))); (t49900 + (e_25420 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t49896->put(NM(117), Value(0.0)); t49896->put(NM(1), Value(e_25420)); Value{t49896}; }), MISSING);
}
} }
}
return undefined;
}
// heap4 84100
Value f2992(Value K_25559, Value Q_25560, Value U2_25561, Value X_25562, Value i_25563) { Globals& G = *now_; 
if (truthy(get(K_25559, NM(1557), SITE(31727)))) {
return ({ const Value t50236[] = {K_25559, Q_25560, TX(1600), G.heap4_5678, X_25562, Value(55.0), i_25563, Value(22.0), Value(7.0)}; call(G.still4_2447, undefined, t50236, uint32_t(9)); });
}
double z_25564 = 55.0; const Value t50238 = listOf(({ const Value t50237[] = {K_25559, Q_25560, U2_25561, X_25562, Value(z_25564)}; call(G.spot3_2448, undefined, t50237, uint32_t(5)); })); Value P14_25565 = element(t50238, 0.0); Value m3_25566 = element(t50238, 1.0); Value t_25567 = element(t50238, 2.0); const Value t50239 = K_25559; needObject(t50239); Value time_25568 = get(t50239, NM(94), SITE(31728)); double u_25569 = Jmod(num(({ double t50241 = (num(time_25568) * 0.09); add(Value(t50241), ({ const Value t50240[] = {i_25563, Value(4.0)}; call(G.hash_29, undefined, t50240, uint32_t(2)); })); })), 1.0); Value reach5_25570 = ((u_25569 < 0.5) ? ({ const Value t50242[] = {Value(u_25569), Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t50242, uint32_t(3)); }) : Value((1.0 - num(({ const Value t50243[] = {Value(u_25569), Value(0.55), Value(0.92)}; call(G.ease_28, undefined, t50243, uint32_t(3)); }))))); bool full_25571 = ((u_25569 > 0.3) && (u_25569 < 0.88));
(void)({ const Value t50244 = P14_25565; ({ const Value t50245[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t50246[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_25567, undefined, t50246, uint32_t(1)); })}; invoke(t50244, NM(203), SITE(31729), t50245, uint32_t(2)); }); });
{ double e2_25575 = 0.0;
for (; (e2_25575 < 14.0); (e2_25575 = (e2_25575 + 1.0))) {
(void)({ const Value t50248 = P14_25565; ({ const Value t50249[] = {Value((1.8 + (6.4 * num(({ const Value t50250[] = {i_25563, Value(e2_25575)}; call(G.hash_29, undefined, t50250, uint32_t(2)); }))))), Value((0.2 + ({ double t50253 = (1.6 * num(({ const Value t50251[] = {i_25563, Value(e2_25575), Value(2.0)}; call(G.hash_29, undefined, t50251, uint32_t(3)); }))); (t50253 * (1.0 - (std::fabs((num(({ const Value t50252[] = {i_25563, Value(e2_25575)}; call(G.hash_29, undefined, t50252, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t50254[] = {i_25563, Value(e2_25575), Value(3.0)}; call(G.hash_29, undefined, t50254, uint32_t(3)); }))))), ({ const Value t50255[] = {(truthy(Jmod(e2_25575, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_25567, undefined, t50255, uint32_t(1)); }), Value(true)}; invoke(t50248, NM(207), SITE(31730), t50249, uint32_t(5)); }); });
} }
(void)({ const Value t50256 = P14_25565; ({ const Value t50257[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t50258[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_25567, undefined, t50258, uint32_t(1)); }), Value(true)}; invoke(t50256, NM(204), SITE(31731), t50257, uint32_t(6)); }); });
(void)({ const Value t50259 = P14_25565; ({ const Value t50260[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t50261[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_25567, undefined, t50261, uint32_t(1)); }), Value(true)}; invoke(t50259, NM(204), SITE(31732), t50260, uint32_t(6)); }); });
(void)({ const Value t50262 = P14_25565; ({ const Value t50263[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t50264[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_25567, undefined, t50264, uint32_t(1)); }), Value(true)}; invoke(t50262, NM(204), SITE(31733), t50263, uint32_t(6)); }); });
(void)({ const Value t50265 = P14_25565; ({ const Value t50266[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t50267 = K_25559; ({ const Value t50268[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t50267, NM(188), SITE(31734), t50268, uint32_t(2)); }); }), Value(true)}; invoke(t50265, NM(204), SITE(31735), t50266, uint32_t(6)); }); });
Value a2_25572 = ({ const Value t50269[] = {Value(1.15), Value(0.5), reach5_25570}; call(G.mix_26, undefined, t50269, uint32_t(3)); }); Value e_25573 = listed({Value(((-1.8) + (std::cos(num(a2_25572)) * 3.0))), Value((1.5 + (std::sin(num(a2_25572)) * 3.0)))}); Value q2_25574 = listed({({ Value t50271 = element(e_25573, 0.0); add(t50271, ({ const Value t50270[] = {Value(0.5), Value(2.0), reach5_25570}; call(G.mix_26, undefined, t50270, uint32_t(3)); })); }), Value(({ Value t50273 = element(e_25573, 1.0); (num(t50273) - num(({ const Value t50272[] = {Value(1.2), Value(2.2), reach5_25570}; call(G.mix_26, undefined, t50272, uint32_t(3)); }))); }))});
(void)({ const Value t50274 = P14_25565; ({ const Value t50275[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_25573, q2_25574})}), ({ const Value t50276[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_25567, undefined, t50276, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_25566))))}; invoke(t50274, NM(205), SITE(31736), t50275, uint32_t(3)); }); });
(void)({ const Value t50277 = P14_25565; ({ const Value t50278[] = {listed({listed({Value((num(element(q2_25574, 0.0)) - 0.5)), add(element(q2_25574, 1.0), Value(0.1))}), listed({Value((num(element(q2_25574, 0.0)) - 0.35)), Value((num(element(q2_25574, 1.0)) - 0.75))}), listed({add(element(q2_25574, 0.0), Value(0.5)), Value((num(element(q2_25574, 1.0)) - 0.8))}), listed({add(element(q2_25574, 0.0), Value(0.6)), element(q2_25574, 1.0)})}), ({ const Value t50279[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_25567, undefined, t50279, uint32_t(1)); })}; invoke(t50277, NM(203), SITE(31737), t50278, uint32_t(2)); }); });
if (full_25571) {
(void)({ const Value t50280 = P14_25565; ({ const Value t50281[] = {add(element(q2_25574, 0.0), Value(0.05)), add(element(q2_25574, 1.0), Value(0.05)), Value(0.4), ({ const Value t50282[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_25567, undefined, t50282, uint32_t(1)); }), Value(true)}; invoke(t50280, NM(207), SITE(31738), t50281, uint32_t(5)); }); });
}
(void)({ const Value t50283[] = {K_25559, P14_25565, Value(2.6), Value(0.8), Value(1.6), m3_25566, add(i_25563, Value(7.0)), Value(4.0)}; call(G.dusty_2449, undefined, t50283, uint32_t(8)); });
if (less(({ const Value t50284[] = {i_25563, Value(6.0)}; call(G.hash_29, undefined, t50284, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t50288 = (num(X_25562) - 6.2); f2919(K_25559, Value(t50288), Value((z_25564 - 0.1)), ({ Obj* t50285 = object(4); copyInto(t50285, ({ const Value t50286 = get(G.LOOKS2_2445, NM(1581), SITE(31739)); ({ const Value t50287[] = {Value(((num(i_25563) * 17.0) + 3.0))}; invoke(t50286, NM(351), SITE(31740), t50287, uint32_t(1)); }); })); t50285->put(NM(84), element(listed({TX(452), TX(743), TX(1998)}), Jmod(std::fabs(num(i_25563)), 3.0))); t50285->put(NM(85), Value(1.0)); t50285->put(NM(1), Value(double(i32(num(i_25563)) & i32(31.0)))); Value{t50285}; }), MISSING); });
}
return undefined;
}
Value w2992(const Call& c) { (void)c;  return Value(f2992(c[0], c[1], c[2], c[3], c[4])); }
// t 84194
Value f2999(Value q2_25637, Value K_25619) { 
return ({ const Value t50532 = K_25619; ({ const Value t50533[] = {({ const Value t50534 = K_25619; ({ const Value t50535[] = {({ const Value t50536 = get(K_25619, NM(190), SITE(31874)); ({ const Value t50537[] = {q2_25637}; invoke(t50536, NM(229), SITE(31875), t50537, uint32_t(1)); }); }), get(get(K_25619, NM(190), SITE(31876)), NM(62), SITE(31877)), Value(0.1)}; invoke(t50534, NM(189), SITE(31878), t50535, uint32_t(3)); }); })}; invoke(t50532, NM(188), SITE(31879), t50533, uint32_t(1)); }); });
}
// inside5 84219
Value f3000(Value K_25639, Value Q_25640) { Globals& G = *now_; 
const Value t50538 = Q_25640; needObject(t50538); Value h4_25641 = get(t50538, NM(155), SITE(31880)); const Value t50539 = K_25639; needObject(t50539); Value L2_25642 = get(t50539, NM(190), SITE(31881)); Value css11_25643 = get(t50539, NM(188), SITE(31882)); Value mixc12_25644 = get(t50539, NM(189), SITE(31883)); Value box10_25645 = get(t50539, NM(204), SITE(31884)); Value right_25646 = get(t50539, NM(264), SITE(31885)); Value bot_25647 = get(t50539, NM(258), SITE(31886)); Value yh_25648 = get(t50539, NM(574), SITE(31887)); Value c2_25649 = get(t50539, NM(99), SITE(31888)); Value time_25650 = get(t50539, NM(94), SITE(31889)); Value day17_25651 = ({ const Value t50540[] = {get(K_25639, NM(68), SITE(31890))}; call(G.lampDay_2415, undefined, t50540, uint32_t(1)); }); Value D9_25652 = get(h4_25641, NM(98), SITE(31891)); Value warm14_25655 = ({ Value t50541 = made(SHAPE(460), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t50541, get(h4_25641, NM(9), SITE(31892))); }); Value fog_25656 = ({ const Value t50542[] = {({ const Value t50543[] = {warm14_25655, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc12_25644, undefined, t50543, uint32_t(3)); }), warm14_25655, day17_25651}; call(mixc12_25644, undefined, t50542, uint32_t(3)); });
Value back4_25659 = ({ const Value t50544[] = {f3001(0.9, mixc12_25644, day17_25651), fog_25656, Value(0.5)}; call(mixc12_25644, undefined, t50544, uint32_t(3)); });
(void)({ const Value t50546 = ({ const Value t50545[] = {back4_25659}; call(css11_25643, undefined, t50545, uint32_t(1)); }); set(c2_25649, NM(49), t50546, SITE(31893)); t50546; });
(void)({ const Value t50547 = c2_25649; ({ const Value t50548[] = {get(box10_25645, NM(0), SITE(31894)), get(box10_25645, NM(33), SITE(31895)), Value((num(right_25646) - num(get(box10_25645, NM(0), SITE(31896))))), Value((num(bot_25647) - num(get(box10_25645, NM(33), SITE(31897)))))}; invoke(t50547, NM(235), SITE(31898), t50548, uint32_t(4)); }); });
(void)({ yh_25648; undefined; });
{
Value z_25667 = D9_25652; double T4_25668 = 150.0; const Value t50550 = listOf(({ const Value t50549[] = {K_25639, z_25667, Value(T4_25668)}; call(G.span3_2414, undefined, t50549, uint32_t(3)); })); Value x02_25669 = element(t50550, 0.0); Value x12_25670 = element(t50550, 1.0); double hi_25671 = Jmin(num(({ const Value t50551[] = {K_25639, z_25667}; call(G.up2_2427, undefined, t50551, uint32_t(2)); })), 240.0);
{ double i_25672 = std::floor((num(x02_25669) / T4_25668));
for (; ({ double t50553 = i_25672; (t50553 <= std::ceil((num(x12_25670) / T4_25668))); }); (i_25672 = (i_25672 + 1.0))) {
{
double v_25673 = std::floor((num(({ const Value t50554[] = {get(h4_25641, NM(72), SITE(31899)), Value(7500.0), Value(i_25672)}; call(G.hash_29, undefined, t50554, uint32_t(3)); })) * 4.0)); double X_25674 = ((i_25672 + 0.5) * T4_25668);
(void)({ const Value t50555[] = {K_25639, glue({TX(2002), get(h4_25641, NM(9), SITE(31900)), TX(470), get(h4_25641, NM(72), SITE(31901)), TX(470), Value(v_25673), TX(470), Value(hi_25671)}), Value((T4_25668 + 1.0)), Value((-4.0)), Value(hi_25671), ({ const Value t50556 = K_25639; ({ const Value t50557[] = {Value(X_25674), z_25667}; invoke(t50556, NM(260), SITE(31902), t50557, uint32_t(2)); }); }), ({ const Value t50558 = K_25639; ({ const Value t50559[] = {({ const Value t50560 = Q_25640; ({ const Value t50561[] = {Value(X_25674)}; invoke(t50560, NM(336), SITE(31903), t50561, uint32_t(1)); }); }), z_25667}; invoke(t50558, NM(261), SITE(31904), t50559, uint32_t(2)); }); }), Value(({ Value t50562 = get(K_25639, NM(154), SITE(31905)); (num(t50562) / num(add(z_25667, get(K_25639, NM(249), SITE(31906))))); })), Value(function(w3005, "", 1, {Value(T4_25668), h4_25641, Value(v_25673)}, 2))}; call(G.lay_5644, undefined, t50555, uint32_t(9)); });
}
} }
}
(void)({ Value t50565 = ({ const Value t50563[] = {f3001(0.8, mixc12_25644, day17_25651), fog_25656, Value(0.4)}; call(mixc12_25644, undefined, t50563, uint32_t(3)); }); f2906(K_25639, Q_25640, D9_25652, t50565, ({ const Value t50564[] = {f3002(0.8, mixc12_25644, day17_25651), fog_25656, Value(0.3)}; call(mixc12_25644, undefined, t50564, uint32_t(3)); })); });

if (equal(get(h4_25641, NM(9), SITE(31907)), TX(138))) {
{
{ double i_25678 = 0.0;
for (; (i_25678 < 3.0); (i_25678 = (i_25678 + 1.0))) {
(void)({ Value t50573 = ({ Value t50571 = get(h4_25641, NM(100), SITE(31908)); add(t50571, Value(({ double t50570 = ({ Value t50567 = get(h4_25641, NM(169), SITE(31909)); (num(t50567) - num(get(h4_25641, NM(100), SITE(31910)))); }); (t50570 * ({ double t50569 = (0.2 + (0.3 * i_25678)); (t50569 + (0.08 * num(({ const Value t50568[] = {get(h4_25641, NM(72), SITE(31911)), Value(i_25678)}; call(G.hash_29, undefined, t50568, uint32_t(2)); })))); })); }))); }); double t50574 = (num(D9_25652) - 6.0); f2914(K_25639, Q_25640, t50573, t50574, 22.0, 120.0, ({ Value t50572 = get(h4_25641, NM(72), SITE(31912)); add(t50572, Value(i_25678)); })); });
} }
(void)({ const Value t50575[] = {K_25639, fog_25656, Value(0.2)}; call(G.haze_2428, undefined, t50575, uint32_t(3)); });
(void)f2903(K_25639, Q_25640, Value(690.0), f3004(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f2902(K_25639, Q_25640, 690.0, made(SHAPE(461), {Value(330.0), Value(0.5)}));
(void)f2894(K_25639, Q_25640, Value(680.0), made(SHAPE(462), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f2899(K_25639, Q_25640, 624.0, made(SHAPE(463), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3006(620.0, 0.7, K_25639, Q_25640, mixc12_25644, fog_25656, day17_25651);
(void)f2909(K_25639, Q_25640, 600.0, 190.0, day17_25651, MISSING);
(void)({ const Value t50576[] = {K_25639, fog_25656, Value(0.16)}; call(G.haze_2428, undefined, t50576, uint32_t(3)); });
(void)f2903(K_25639, Q_25640, Value(500.0), f3004(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f2910(K_25639, Q_25640, Value(505.0), MISSING);
(void)f2894(K_25639, Q_25640, Value(480.0), made(SHAPE(462), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f2899(K_25639, Q_25640, 424.0, made(SHAPE(463), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f2911(K_25639, Q_25640, 430.0, 44.0, undefined);
(void)f3006(420.0, 0.5, K_25639, Q_25640, mixc12_25644, fog_25656, day17_25651);
(void)f2909(K_25639, Q_25640, 400.0, 170.0, day17_25651, MISSING);
(void)({ const Value t50577[] = {K_25639, fog_25656, Value(0.13)}; call(G.haze_2428, undefined, t50577, uint32_t(3)); });
(void)f2903(K_25639, Q_25640, Value(350.0), f3004(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f2902(K_25639, Q_25640, 345.0, made(SHAPE(461), {Value(260.0), Value(0.42)}));
(void)f2894(K_25639, Q_25640, Value(330.0), made(SHAPE(462), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f2899(K_25639, Q_25640, 294.0, made(SHAPE(463), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3006(290.0, 0.35, K_25639, Q_25640, mixc12_25644, fog_25656, day17_25651);
(void)f2909(K_25639, Q_25640, 270.0, 150.0, day17_25651, MISSING);
(void)({ const Value t50578[] = {K_25639, fog_25656, Value(0.1)}; call(G.haze_2428, undefined, t50578, uint32_t(3)); });
(void)f2903(K_25639, Q_25640, Value(235.0), f3004(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f2910(K_25639, Q_25640, Value(240.0), 0.7);
(void)f2894(K_25639, Q_25640, Value(220.0), made(SHAPE(462), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f2899(K_25639, Q_25640, 173.0, made(SHAPE(464), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3006(170.0, 0.22, K_25639, Q_25640, mixc12_25644, fog_25656, day17_25651);
(void)({ const Value t50579[] = {K_25639, fog_25656, Value(0.06)}; call(G.haze_2428, undefined, t50579, uint32_t(3)); });
(void)f2903(K_25639, Q_25640, Value(160.0), f3004(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f3009(K_25639, Q_25640, 150.0, 0.7);
(void)f2894(K_25639, Q_25640, Value(140.0), made(SHAPE(465), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f2911(K_25639, Q_25640, 112.0, 15.0, made(SHAPE(466), {Value(1.0)}));
(void)f2903(K_25639, Q_25640, Value(105.0), f3004(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f2910(K_25639, Q_25640, Value(104.0), 0.75);
(void)f2894(K_25639, Q_25640, Value(92.0), made(SHAPE(467), {TX(166), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3009(K_25639, Q_25640, 78.0, 0.6);
}
} else {
if (equal(get(h4_25641, NM(9), SITE(31913)), TX(167))) {
{
{ double i_25679 = 0.0;
for (; (i_25679 < 5.0); (i_25679 = (i_25679 + 1.0))) {
(void)({ Value t50589 = ({ Value t50585 = get(h4_25641, NM(100), SITE(31914)); add(t50585, Value(({ double t50584 = ({ Value t50581 = get(h4_25641, NM(169), SITE(31915)); (num(t50581) - num(get(h4_25641, NM(100), SITE(31916)))); }); (t50584 * ({ double t50583 = (0.1 + (0.2 * i_25679)); (t50583 + (0.08 * num(({ const Value t50582[] = {get(h4_25641, NM(72), SITE(31917)), Value(i_25679)}; call(G.hash_29, undefined, t50582, uint32_t(2)); })))); })); }))); }); double t50590 = (num(D9_25652) - 6.0); double t50591 = (10.0 + (16.0 * num(({ const Value t50586[] = {get(h4_25641, NM(72), SITE(31918)), Value(i_25679), Value(2.0)}; call(G.hash_29, undefined, t50586, uint32_t(3)); })))); double t50592 = (60.0 + (40.0 * num(({ const Value t50587[] = {get(h4_25641, NM(72), SITE(31919)), Value(i_25679), Value(3.0)}; call(G.hash_29, undefined, t50587, uint32_t(3)); })))); f2914(K_25639, Q_25640, t50589, t50590, t50591, t50592, ({ Value t50588 = get(h4_25641, NM(72), SITE(31920)); add(t50588, Value(i_25679)); })); });
} }
(void)({ const Value t50593[] = {K_25639, fog_25656, Value(0.2)}; call(G.haze_2428, undefined, t50593, uint32_t(3)); });
(void)f2903(K_25639, Q_25640, Value(600.0), f3004(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f2894(K_25639, Q_25640, Value(585.0), made(SHAPE(462), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f2899(K_25639, Q_25640, 544.0, made(SHAPE(463), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3006(540.0, 0.65, K_25639, Q_25640, mixc12_25644, fog_25656, day17_25651);
(void)f2909(K_25639, Q_25640, 520.0, 200.0, day17_25651, MISSING);
(void)({ const Value t50594[] = {K_25639, fog_25656, Value(0.12)}; call(G.haze_2428, undefined, t50594, uint32_t(3)); });
(void)f3009(K_25639, Q_25640, 500.0, 0.6);
(void)f3012(K_25639, Q_25640, day17_25651, fog_25656);
for (Walk t50595(listed({Value(330.0), Value(205.0)})); t50595.next();) { Value z_25680 = t50595.now();
{
(void)f3014(K_25639, Q_25640, z_25680, fog_25656);
(void)({ double t50596 = (num(z_25680) - 30.0); f3006(t50596, (num(z_25680) / 700.0), K_25639, Q_25640, mixc12_25644, fog_25656, day17_25651); });
(void)f2909(K_25639, Q_25640, (num(z_25680) - 40.0), 170.0, day17_25651, MISSING);
}
}
(void)f3018(K_25639, Q_25640, 255.0);
(void)f3020(K_25639, Q_25640);
(void)f3024(K_25639, Q_25640);
(void)f2903(K_25639, Q_25640, Value(62.0), f3003(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc12_25644, L2_25642), MISSING);
}
} else {
if (equal(get(h4_25641, NM(9), SITE(31921)), TX(1964))) {
{
(void)({ const Value t50597[] = {K_25639, fog_25656, Value(0.16)}; call(G.haze_2428, undefined, t50597, uint32_t(3)); });

(void)f2903(K_25639, Q_25640, Value(330.0), f3004(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f3007(325.0, 46.0, K_25639, Q_25640);
(void)f3008(300.0, 60.0, 26.0, 58.0, 0.8, K_25639, Q_25640);
(void)f2899(K_25639, Q_25640, 263.0, made(SHAPE(468), {TX(2003), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3006(260.0, 0.6, K_25639, Q_25640, mixc12_25644, fog_25656, day17_25651);
(void)({ const Value t50598[] = {K_25639, fog_25656, Value(0.12)}; call(G.haze_2428, undefined, t50598, uint32_t(3)); });
(void)f2903(K_25639, Q_25640, Value(215.0), f3004(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f3008(205.0, 52.0, 18.0, 46.0, 0.7, K_25639, Q_25640);
(void)f2911(K_25639, Q_25640, 180.0, 9.0, made(SHAPE(466), {Value(1.0)}));
(void)f3006(160.0, 0.4, K_25639, Q_25640, mixc12_25644, fog_25656, day17_25651);
(void)({ const Value t50599[] = {K_25639, fog_25656, Value(0.07)}; call(G.haze_2428, undefined, t50599, uint32_t(3)); });
(void)f2903(K_25639, Q_25640, Value(142.0), f3004(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f3007(140.0, 11.0, K_25639, Q_25640);
(void)f3025(K_25639, Q_25640, 120.0);
(void)f3008(108.0, 44.0, 8.0, 26.0, 0.6, K_25639, Q_25640);
(void)f2894(K_25639, Q_25640, Value(100.0), made(SHAPE(467), {TX(166), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f2903(K_25639, Q_25640, Value(84.0), f3003(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc12_25644, L2_25642), MISSING);
(void)f3008(72.0, 38.0, 3.0, 12.0, 0.6, K_25639, Q_25640);
(void)f3006(66.0, 0.15, K_25639, Q_25640, mixc12_25644, fog_25656, day17_25651);
}
} else {
{
(void)({ const Value t50600[] = {K_25639, fog_25656, Value(0.2)}; call(G.haze_2428, undefined, t50600, uint32_t(3)); });
(void)f2903(K_25639, Q_25640, Value(420.0), f3004(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f2894(K_25639, Q_25640, Value(410.0), made(SHAPE(465), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3006(360.0, 0.6, K_25639, Q_25640, mixc12_25644, fog_25656, day17_25651);
(void)f2909(K_25639, Q_25640, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_25651)))), 0.3);
(void)({ const Value t50601[] = {K_25639, fog_25656, Value(0.14)}; call(G.haze_2428, undefined, t50601, uint32_t(3)); });
(void)f2903(K_25639, Q_25640, Value(290.0), f3004(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f2894(K_25639, Q_25640, Value(280.0), made(SHAPE(465), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3026(K_25639, Q_25640, 240.0, 46.0);
(void)f3006(210.0, 0.35, K_25639, Q_25640, mixc12_25644, fog_25656, day17_25651);
(void)({ const Value t50602[] = {K_25639, fog_25656, Value(0.08)}; call(G.haze_2428, undefined, t50602, uint32_t(3)); });
(void)f2903(K_25639, Q_25640, Value(190.0), f3004(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc12_25644, fog_25656, L2_25642), MISSING);
(void)f2894(K_25639, Q_25640, Value(180.0), made(SHAPE(465), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3029(K_25639, Q_25640, 140.0);
(void)f2903(K_25639, Q_25640, Value(122.0), f3003(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc12_25644, L2_25642), MISSING);
(void)f2910(K_25639, Q_25640, Value(126.0), 0.5);
(void)f2894(K_25639, Q_25640, Value(104.0), made(SHAPE(465), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3026(K_25639, Q_25640, 88.0, 19.0);
(void)({ double t50605 = (Jround((num(get(K_25639, NM(81), SITE(31922))) / 70.0)) * 70.0); f2915(K_25639, t50605, 104.0, add(({ const Value t50603 = Q_25640; ({ const Value t50604[] = {get(K_25639, NM(81), SITE(31923))}; invoke(t50603, NM(336), SITE(31924), t50604, uint32_t(1)); }); }), Value(10.0)), 1.4, 5.0); });
}
}
}
}
if (truthy(get(K_25639, NM(1557), SITE(31925)))) {
return undefined;
}
(void)f2932(K_25639, Q_25640);
(void)({ Value t50607 = ({ const Value t50606[] = {f3001(0.0, mixc12_25644, day17_25651), G.BLACK15_2412, Value(0.12)}; call(mixc12_25644, undefined, t50606, uint32_t(3)); }); f2906(K_25639, Q_25640, Value(41.0), t50607, f3002(0.0, mixc12_25644, day17_25651)); });
return undefined;
}
// function 84919
Value w3073(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26137 = c.fn->held_()[0]; Box* X_26145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q_26144 = c.fn->held_()[2];   
return ({ const Value t51741[] = {K_26137, X_26145->v, Value(37.3), made(SHAPE(474), {({ const Value t51743 = ({ Value t51742 = made(SHAPE(475), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t51742, get(Q_26144, NM(9), SITE(32669))); }); truthy(t51743) ? t51743 : G.WARM17_2357; })})}; call(G.lampPost_2443, undefined, t51741, uint32_t(4)); });
}
// function 86976
Value w3167(const Call& c) { (void)c;   const double N8_26878 = num(c.fn->held_()[0]); const Value x_26874 = c.fn->held_()[1];  Value __26881 = c[0]; Value q2_26882 = c[1]; 
double u_26883 = (((num(q2_26882) / (N8_26878 - 1.0)) * 2.0) - 1.0);
return listed({add(x_26874, Value((u_26883 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_26883 * u_26883)))))});
}
// pet 87106
Value f3174(Value K_26930, Value X_26931, double z_26932, Value kind3_26933, double id_26934, Value o_26935) { Globals& G = *now_; if (missing(o_26935)) o_26935 = Value(object()); 
Value B8_26936 = element(G.BEASTS_772, kind3_26933); Value q2_26937 = ({ const Value t53449[] = {Value(id_26934)}; call(G.coat_852, undefined, t53449, uint32_t(1)); }); Value t_26938 = ({ const Value t53450[] = {K_26930}; call(G.tone__2580, undefined, t53450, uint32_t(1)); }); double m3_26939 = ({ Value t53451 = get(K_26930, NM(154), SITE(33679)); (num(t53451) / num(add(Value(z_26932), get(K_26930, NM(249), SITE(33680))))); }); Value l_26940 = ({ const Value t53452 = element(G.COATS_952, kind3_26933); truthy(t53452) ? t53452 : listed({TX(364)}); });
if (!truthy(({ const Value t53453[] = {B8_26936}; call(G.DRESS_851, undefined, t53453, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t53482 = get(K_26930, NM(99), SITE(33681)); Value t53483 = ({ const Value t53454 = K_26930; ({ const Value t53455[] = {X_26931, Value(z_26932)}; invoke(t53454, NM(260), SITE(33682), t53455, uint32_t(2)); }); }); double t53484 = ({ Value t53463 = add(({ const Value t53456 = K_26930; ({ const Value t53457[] = {((z_26932 < 52.0) ? ({ const Value t53458 = get(K_26930, NM(90), SITE(33683)); ({ const Value t53459[] = {X_26931}; invoke(t53458, NM(338), SITE(33684), t53459, uint32_t(1)); }); }) : ({ const Value t53460 = get(K_26930, NM(62), SITE(33685)); ({ const Value t53461[] = {X_26931, Value(z_26932)}; invoke(t53460, NM(6), SITE(33686), t53461, uint32_t(2)); }); })), Value(z_26932)}; invoke(t53456, NM(261), SITE(33687), t53457, uint32_t(2)); }); }), Value(1.0)); (num(t53463) - (num(({ const Value t53462 = get(o_26935, NM(603), SITE(33688)); truthy(t53462) ? t53462 : Value(0.0); })) * m3_26939)); }); f673(t53482, kind3_26933, t53483, Value(t53484), Value(m3_26939), ({ Obj* t53464 = object(8); t53464->put(NM(32), Value(0.75)); t53464->put(NM(195), ({ const Value t53465 = K_26930; ({ const Value t53466[] = {get(K_26930, NM(195), SITE(33689)), Value(0.7)}; invoke(t53465, NM(188), SITE(33690), t53466, uint32_t(2)); }); })); t53464->put(NM(720), Value(((num(get(K_26930, NM(94), SITE(33691))) * 5.0) + id_26934))); copyInto(t53464, o_26935); t53464->put(NM(134), ({ const Value t53467[] = {get(q2_26937, NM(199), SITE(33692))}; call(t_26938, undefined, t53467, uint32_t(1)); })); t53464->put(NM(281), ({ const Value t53468 = K_26930; ({ const Value t53469[] = {({ const Value t53470 = K_26930; ({ const Value t53471[] = {({ const Value t53472 = get(K_26930, NM(190), SITE(33693)); ({ const Value t53473[] = {({ const Value t53475 = ({ const Value t53474[] = {get(q2_26937, NM(199), SITE(33694))}; call(G.hx6_2581, undefined, t53474, uint32_t(1)); }); ({ const Value t53476[] = {Value(function(w3175, "", 1, {}, 2))}; invoke(t53475, NM(41), SITE(33695), t53476, uint32_t(1)); }); })}; invoke(t53472, NM(229), SITE(33696), t53473, uint32_t(1)); }); }), get(get(K_26930, NM(190), SITE(33697)), NM(62), SITE(33698)), Value((0.2 * num(get(get(K_26930, NM(190), SITE(33699)), NM(179), SITE(33700)))))}; invoke(t53470, NM(189), SITE(33701), t53471, uint32_t(3)); }); })}; invoke(t53468, NM(188), SITE(33702), t53469, uint32_t(1)); }); })); t53464->put(NM(515), ({ const Value t53477[] = {element(l_26940, Jmod(id_26934, num(lengthOf(l_26940, SITE(33703)))))}; call(t_26938, undefined, t53477, uint32_t(1)); })); t53464->put(NM(610), made(SHAPE(269), {({ const Value t53478[] = {get(q2_26937, NM(742), SITE(33704))}; call(t_26938, undefined, t53478, uint32_t(1)); }), ({ const Value t53479[] = {get(q2_26937, NM(119), SITE(33705))}; call(t_26938, undefined, t53479, uint32_t(1)); }), ({ const Value t53481 = get(q2_26937, NM(549), SITE(33706)); !truthy(t53481) ? t53481 : ({ const Value t53480[] = {get(q2_26937, NM(549), SITE(33707))}; call(t_26938, undefined, t53480, uint32_t(1)); }); })})); Value{t53464}; })); });
return undefined;
}
// skyline4 89344
Value f3277(Value K_27727, Value z_27728, Value i0_27729, Value N8_27730, Value x02_27731, Value dx_27732, Value SP_27733, Value Y_27734, Value key7_27735) { Globals& G = *now_; if (missing(key7_27735)) key7_27735 = TX(1638); 
const Value t54963 = K_27727; needObject(t54963); Value c2_27736 = get(t54963, NM(99), SITE(34674)); Value L2_27737 = get(t54963, NM(190), SITE(34675)); Value css11_27738 = get(t54963, NM(188), SITE(34676)); Value mixc12_27739 = get(t54963, NM(189), SITE(34677)); Value tone3_27740 = get(t54963, NM(248), SITE(34678)); Value world_27741 = get(t54963, NM(90), SITE(34679)); Value G14_27742 = element(G.GRID_2711, z_27728);
if (!truthy(G14_27742)) {
return undefined;
}
Value sd_27743 = get(world_27741, NM(72), SITE(34680)); double m3_27744 = ({ Value t54964 = get(K_27727, NM(154), SITE(34681)); (num(t54964) / num(add(z_27728, get(K_27727, NM(249), SITE(34682))))); }); Value air_27745 = ({ const Value t54965 = K_27727; ({ const Value t54966[] = {z_27728}; invoke(t54965, NM(256), SITE(34683), t54966, uint32_t(1)); }); }); double dim6_27746 = (0.06 + (0.5 * (1.0 - num(get(L2_27737, NM(223), SITE(34684)))))); double k_27747 = Jmax(0.35, (1.0 - num(air_27745))); double sun_27748 = ((std::sin(({ Value t54969 = get(get(get(K_27727, NM(287), SITE(34685)), NM(222), SITE(34686)), NM(293), SITE(34687)); (num(t54969) - (num(({ const Value t54967 = world_27741; ({ const Value t54968[] = {get(K_27727, NM(81), SITE(34688))}; invoke(t54967, NM(384), SITE(34689), t54968, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0));
double top2_27749 = (num(get(K_27727, NM(574), SITE(34690))) - 300.0); Value gl_27750 = ({ const Value t54970 = G.GLASS5_2710; ({ const Value t54971[] = {Value(function(w3278, "", 1, {c2_27736, Value(top2_27749), K_27727, mixc12_27739, tone3_27740, z_27728, L2_27737, Value(dim6_27746), css11_27738}, 2))}; invoke(t54970, NM(41), SITE(34691), t54971, uint32_t(1)); }); }); Value wall4_27751 = ({ const Value t54972 = G.BODY2_2709; ({ const Value t54973[] = {Value(function(w3279, "", 1, {css11_27738, mixc12_27739, tone3_27740, z_27728, L2_27737, Value(dim6_27746)}, 2))}; invoke(t54972, NM(41), SITE(34692), t54973, uint32_t(1)); }); }); Value side7_27752 = ({ const Value t54974 = G.BODY2_2709; ({ const Value t54975[] = {Value(function(w3280, "", 1, {css11_27738, mixc12_27739, tone3_27740, z_27728, L2_27737, Value(dim6_27746)}, 2))}; invoke(t54974, NM(41), SITE(34693), t54975, uint32_t(1)); }); }); Value dark4_27753 = ({ const Value t54976[] = {({ const Value t54977[] = {({ const Value t54978[] = {z_27728, ({ const Value t54979 = L2_27737; ({ const Value t54980[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t54979, NM(229), SITE(34694), t54980, uint32_t(1)); }); })}; call(tone3_27740, undefined, t54978, uint32_t(2)); }), get(L2_27737, NM(62), SITE(34695)), Value((dim6_27746 + 0.1))}; call(mixc12_27739, undefined, t54977, uint32_t(3)); })}; call(css11_27738, undefined, t54976, uint32_t(1)); }); Value beacon3_27754 = Value(array());
for (Walk t54981(({ const Value t54983 = element(f3270(K_27727, key7_27735), z_27728); truthy(t54983) ? t54983 : Value(array()); })); t54981.next();) { const Value t54982 = t54981.now(); needObject(t54982); Value r_27760 = get(t54982, NM(97), SITE(34696)); Value i_27761 = get(t54982, NM(78), SITE(34697)); Value X_27762 = get(t54982, NM(76), SITE(34698)); Value lk_27763 = get(t54982, NM(1603), SITE(34699)); Value w_27764 = get(t54982, NM(32), SITE(34700)); Value h4_27765 = get(t54982, NM(155), SITE(34701)); Value x_27766 = get(t54982, NM(0), SITE(34702)); Value W6_27767 = get(t54982, NM(736), SITE(34703)); Value H5_27768 = get(t54982, NM(176), SITE(34704)); Value y_27769 = get(t54982, NM(33), SITE(34705)); Value t_27770 = get(t54982, NM(93), SITE(34706)); Value glass3_27771 = get(t54982, NM(228), SITE(34707)); Value u_27772 = get(t54982, NM(818), SITE(34708)); Value kind3_27773 = get(t54982, NM(9), SITE(34709)); Value cw_27774 = get(t54982, NM(581), SITE(34710)); Value cr_27775 = get(t54982, NM(1604), SITE(34711)); Value form_27776 = get(t54982, NM(355), SITE(34712)); Value low9_27777 = get(t54982, NM(423), SITE(34713));
{
if (less(z_27728, Value(600.0), 0)) {
{
double D9_27783 = Jmin(num(w_27764), 20.0); Value l_27784 = (({ Value t54988 = add(x_27766, W6_27767); less(t54988, ({ const Value t54986 = K_27727; ({ const Value t54987[] = {get(K_27727, NM(81), SITE(34716)), z_27728}; invoke(t54986, NM(260), SITE(34717), t54987, uint32_t(2)); }); }), 0); }) ? add(x_27766, W6_27767) : (less(x_27766, ({ const Value t54984 = K_27727; ({ const Value t54985[] = {get(K_27727, NM(81), SITE(34714)), z_27728}; invoke(t54984, NM(260), SITE(34715), t54985, uint32_t(2)); }); }), 1) ? x_27766 : null));
if (!equal(l_27784, null)) {
{
Value x2_27785 = ({ const Value t54989 = K_27727; ({ const Value t54990[] = {add(X_27762, (equal(l_27784, x_27766) ? Value(0.0) : w_27764)), add(z_27728, Value(D9_27783))}; invoke(t54989, NM(260), SITE(34718), t54990, uint32_t(2)); }); }); double q2_27786 = ({ Value t54992 = add(z_27728, get(K_27727, NM(249), SITE(34719))); (num(t54992) / num(({ Value t54991 = add(z_27728, Value(D9_27783)); add(t54991, get(K_27727, NM(249), SITE(34720))); }))); }); Value y2_27787 = ({ Value t54993 = get(K_27727, NM(574), SITE(34721)); add(t54993, Value(((num(t_27770) - num(get(K_27727, NM(574), SITE(34722)))) * q2_27786))); });
(void)({ const Value t54994 = c2_27736; invoke(t54994, NM(132), SITE(34723), nullptr, uint32_t(0)); });
(void)({ const Value t54995 = c2_27736; ({ const Value t54996[] = {l_27784, t_27770}; invoke(t54995, NM(139), SITE(34724), t54996, uint32_t(2)); }); });
(void)({ const Value t54997 = c2_27736; ({ const Value t54998[] = {x2_27785, y2_27787}; invoke(t54997, NM(138), SITE(34725), t54998, uint32_t(2)); }); });
(void)({ const Value t54999 = c2_27736; ({ const Value t55000[] = {x2_27785, Value(Jmin(num(y_27769), num(add(low9_27777, Value(2.0)))))}; invoke(t54999, NM(138), SITE(34726), t55000, uint32_t(2)); }); });
(void)({ const Value t55001 = c2_27736; ({ const Value t55002[] = {l_27784, Value(Jmin(num(y_27769), num(add(low9_27777, Value(2.0)))))}; invoke(t55001, NM(138), SITE(34727), t55002, uint32_t(2)); }); });
(void)({ const Value t55003 = c2_27736; invoke(t55003, NM(137), SITE(34728), nullptr, uint32_t(0)); });
(void)({ const Value t55004 = ((((equal(l_27784, x_27766) ? (-1.0) : 1.0) == sun_27748) && less(get(L2_27737, NM(222), SITE(34729)), Value(0.3), 1)) ? element(wall4_27751, Jmod(num(add(u_27772, Value(5.0))), 7.0)) : element(side7_27752, u_27772)); set(c2_27736, NM(49), t55004, SITE(34730)); t55004; });
(void)({ const Value t55005 = c2_27736; invoke(t55005, NM(134), SITE(34731), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t55006 = (truthy(glass3_27771) ? element(gl_27750, Jmod(num(u_27772), 4.0)) : element(wall4_27751, u_27772)); set(c2_27736, NM(49), t55006, SITE(34732)); t55006; });
(void)({ const Value t55007 = c2_27736; invoke(t55007, NM(132), SITE(34733), nullptr, uint32_t(0)); });
Value a2_27778 = x_27766; Value b_27779 = W6_27767; Value tt_27780 = t_27770;
double foot7_27781 = Jmin(num(y_27769), num(add(low9_27777, Value(2.0)))); double Hs_27782 = (foot7_27781 - num(t_27770));
if (less(form_27776, Value(0.2), 0)) {
{
(void)({ const Value t55008 = c2_27736; ({ const Value t55009[] = {x_27766, Value(foot7_27781)}; invoke(t55008, NM(139), SITE(34734), t55009, uint32_t(2)); }); });
(void)({ const Value t55010 = c2_27736; ({ const Value t55011[] = {x_27766, add(t_27770, Value((10.0 * m3_27744)))}; invoke(t55010, NM(138), SITE(34735), t55011, uint32_t(2)); }); });
(void)({ const Value t55012 = c2_27736; ({ const Value t55013[] = {add(x_27766, Value((num(W6_27767) * 0.4))), t_27770}; invoke(t55012, NM(138), SITE(34736), t55013, uint32_t(2)); }); });
(void)({ const Value t55014 = c2_27736; ({ const Value t55015[] = {add(x_27766, W6_27767), t_27770}; invoke(t55014, NM(138), SITE(34737), t55015, uint32_t(2)); }); });
(void)({ const Value t55016 = c2_27736; ({ const Value t55017[] = {add(x_27766, W6_27767), Value(foot7_27781)}; invoke(t55016, NM(138), SITE(34738), t55017, uint32_t(2)); }); });
(void)({ const Value t55018 = c2_27736; invoke(t55018, NM(137), SITE(34739), nullptr, uint32_t(0)); });
}
} else {
if (less(form_27776, Value(0.42), 0)) {
{
(void)({ const Value t55019 = c2_27736; ({ const Value t55020[] = {x_27766, add(t_27770, Value((num(H5_27768) * 0.3))), W6_27767, Value(Jmax(0.0, (Hs_27782 - (num(H5_27768) * 0.3))))}; invoke(t55019, NM(227), SITE(34740), t55020, uint32_t(4)); }); });
(void)({ const Value t55021 = c2_27736; ({ const Value t55022[] = {add(x_27766, Value((num(W6_27767) * 0.14))), t_27770, Value((num(W6_27767) * 0.72)), Value((num(H5_27768) * 0.32))}; invoke(t55021, NM(227), SITE(34741), t55022, uint32_t(4)); }); });
}
} else {
if (less(form_27776, Value(0.56), 0)) {
{
double R3_27788 = (num(W6_27767) * 0.3);
(void)({ const Value t55023 = c2_27736; ({ const Value t55024[] = {x_27766, Value(foot7_27781)}; invoke(t55023, NM(139), SITE(34742), t55024, uint32_t(2)); }); });
(void)({ const Value t55025 = c2_27736; ({ const Value t55026[] = {x_27766, add(t_27770, Value(R3_27788))}; invoke(t55025, NM(138), SITE(34743), t55026, uint32_t(2)); }); });
(void)({ const Value t55027 = c2_27736; ({ const Value t55028[] = {x_27766, t_27770, add(x_27766, Value(R3_27788)), t_27770}; invoke(t55027, NM(322), SITE(34744), t55028, uint32_t(4)); }); });
(void)({ const Value t55029 = c2_27736; ({ const Value t55030[] = {Value((num(add(x_27766, W6_27767)) - R3_27788)), t_27770}; invoke(t55029, NM(138), SITE(34745), t55030, uint32_t(2)); }); });
(void)({ const Value t55031 = c2_27736; ({ const Value t55032[] = {add(x_27766, W6_27767), t_27770, add(x_27766, W6_27767), add(t_27770, Value(R3_27788))}; invoke(t55031, NM(322), SITE(34746), t55032, uint32_t(4)); }); });
(void)({ const Value t55033 = c2_27736; ({ const Value t55034[] = {add(x_27766, W6_27767), Value(foot7_27781)}; invoke(t55033, NM(138), SITE(34747), t55034, uint32_t(2)); }); });
(void)({ const Value t55035 = c2_27736; invoke(t55035, NM(137), SITE(34748), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t55036 = c2_27736; ({ const Value t55037[] = {x_27766, t_27770, W6_27767, Value(Jmax(1.0, Hs_27782))}; invoke(t55036, NM(227), SITE(34749), t55037, uint32_t(4)); }); });
}
}
}
if ((less(z_27728, Value(400.0), 1) || less(get(L2_27737, NM(179), SITE(34750)), Value(0.6), 1))) {
(void)({ const Value t55038[] = {Value(function(w3281, "", 0, {c2_27736}, 2))}; call(G.plain_308, undefined, t55038, uint32_t(1)); });
} else {
(void)({ const Value t55039 = c2_27736; invoke(t55039, NM(134), SITE(34751), nullptr, uint32_t(0)); });
}
if ((less(form_27776, Value(0.42), 0) && less(form_27776, Value(0.2), 3))) {
{
(void)(a2_27778 = add(x_27766, Value((num(W6_27767) * 0.14))));
(void)(b_27779 = Value((num(W6_27767) * 0.72)));
(void)(tt_27780 = t_27770);
}
}
(void)({ const Value t55040[] = {K_27727, kind3_27773, a2_27778, add(tt_27780, Value((2.0 * m3_27744))), b_27779, Value((({ double t55041 = (num(low9_27777) - num(tt_27780)); Jmin(t55041, (num(H5_27768) * ((less(form_27776, Value(0.42), 0) && less(form_27776, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_27744))), cw_27774, cr_27775, Value(({ double t55042 = ((truthy(glass3_27771) ? 0.85 : 0.75) * k_27747); (t55042 * (0.12 + (0.88 * num(get(L2_27737, NM(223), SITE(34752)))))); })), i_27761}; call(G.cover2_2705, undefined, t55040, uint32_t(10)); });
if ((less(form_27776, Value(0.42), 0) && less(form_27776, Value(0.2), 3))) {
(void)({ const Value t55043[] = {K_27727, kind3_27773, x_27766, add(t_27770, Value((num(H5_27768) * 0.3))), W6_27767, Value(({ double t55045 = ({ double t55044 = (num(low9_27777) - num(t_27770)); (t55044 - (num(H5_27768) * 0.3)); }); Jmin(t55045, (num(H5_27768) * 0.7)); })), cw_27774, cr_27775, Value(((0.8 * k_27747) * (0.12 + (0.88 * num(get(L2_27737, NM(223), SITE(34753))))))), add(i_27761, Value(1.0))}; call(G.cover2_2705, undefined, t55043, uint32_t(10)); });
}
(void)({ const Value t55046[] = {K_27727, a2_27778, add(tt_27780, Value((3.0 * m3_27744))), b_27779, Value(((num(low9_27777) - num(tt_27780)) - (3.0 * m3_27744))), cw_27774, cr_27775, add(Value((num(i_27761) * 7.0)), z_27728), Value((k_27747 * (truthy(glass3_27771) ? 0.9 : 0.8)))}; call(G.nightly_2708, undefined, t55046, uint32_t(9)); });
if ((m3_27744 > 0.8)) {
{
Value q2_27789 = ({ const Value t55047[] = {Value(8.0)}; call(r_27760, undefined, t55047, uint32_t(1)); });
if (less(q2_27789, Value(0.5), 0)) {
{
(void)({ const Value t55048 = dark4_27753; set(c2_27736, NM(49), t55048, SITE(34754)); t55048; });
(void)({ const Value t55049 = c2_27736; ({ const Value t55050[] = {add(x_27766, Value((num(W6_27767) * (0.2 + (0.3 * num(({ const Value t55051[] = {Value(9.0)}; call(r_27760, undefined, t55051, uint32_t(1)); }))))))), Value((num(t_27770) - (3.0 * m3_27744))), Value((num(W6_27767) * 0.3)), Value(((3.0 * m3_27744) + 0.5))}; invoke(t55049, NM(235), SITE(34755), t55050, uint32_t(4)); }); });
}
} else {
if ((less(q2_27789, Value(0.62), 0) && less(h4_27765, Value(60.0), 1))) {
{
(void)({ const Value t55052 = c2_27736; invoke(t55052, NM(132), SITE(34756), nullptr, uint32_t(0)); });
(void)({ const Value t55053 = c2_27736; ({ const Value t55054[] = {add(x_27766, Value((num(W6_27767) * 0.5))), t_27770}; invoke(t55053, NM(139), SITE(34757), t55054, uint32_t(2)); }); });
(void)({ const Value t55055 = c2_27736; ({ const Value t55056[] = {add(x_27766, Value((num(W6_27767) * 0.5))), Value((num(t_27770) - (13.0 * m3_27744)))}; invoke(t55055, NM(138), SITE(34758), t55056, uint32_t(2)); }); });
(void)({ const Value t55057 = c2_27736; ({ const Value t55058[] = {Value((num(add(x_27766, Value((num(W6_27767) * 0.5)))) - (4.0 * m3_27744))), Value((num(t_27770) - (10.0 * m3_27744)))}; invoke(t55057, NM(139), SITE(34759), t55058, uint32_t(2)); }); });
(void)({ const Value t55059 = c2_27736; ({ const Value t55060[] = {add(add(x_27766, Value((num(W6_27767) * 0.5))), Value((13.0 * m3_27744))), Value((num(t_27770) - (17.0 * m3_27744)))}; invoke(t55059, NM(138), SITE(34760), t55060, uint32_t(2)); }); });
(void)({ const Value t55066 = ({ const Value t55061[] = {({ const Value t55062[] = {({ const Value t55063[] = {z_27728, ({ const Value t55064 = L2_27737; ({ const Value t55065[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t55064, NM(229), SITE(34761), t55065, uint32_t(1)); }); })}; call(tone3_27740, undefined, t55063, uint32_t(2)); }), get(L2_27737, NM(62), SITE(34762)), Value(dim6_27746)}; call(mixc12_27739, undefined, t55062, uint32_t(3)); })}; call(css11_27738, undefined, t55061, uint32_t(1)); }); set(c2_27736, NM(131), t55066, SITE(34763)); t55066; });
(void)({ const double t55067 = Jmax(0.8, (0.5 * m3_27744)); set(c2_27736, NM(135), Value(t55067), SITE(34764)); t55067; });
(void)({ const Value t55068 = c2_27736; invoke(t55068, NM(136), SITE(34765), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_27765, Value(60.0), 0) && ({ Value t55070 = ({ const Value t55069[] = {Value(10.0)}; call(r_27760, undefined, t55069, uint32_t(1)); }); less(t55070, Value((equal(lk_27763, TX(1768)) ? 0.7 : 0.34)), 0); })) && (m3_27744 > 1.5))) {
{
Value col_27790 = ({ const Value t55071[] = {({ const Value t55072 = G.BAND_2626; ({ const Value t55073[] = {Value(0.0), Value(8.0)}; invoke(t55072, NM(187), SITE(34766), t55073, uint32_t(2)); }); }), ({ const Value t55074[] = {Value(11.0)}; call(r_27760, undefined, t55074, uint32_t(1)); })}; call(G.pickOf2_2694, undefined, t55071, uint32_t(2)); }); Value P14_27791 = ({ const Value t55075[] = {K_27727, x_27766, t_27770, Value(m3_27744)}; call(G.pen5_2630, undefined, t55075, uint32_t(4)); });
(void)({ const Value t55076[] = {K_27727, P14_27791, Value((num(w_27764) * 0.12)), Value(0.8), Value((num(w_27764) * 0.76)), Value(4.6), ({ const Value t55077[] = {({ Arr* t55078 = array(5); spread(t55078, get(G.WORD_2636, NM(1605), SITE(34767))); spread(t55078, ({ const Value t55079 = get(G.WORD_2636, NM(1606), SITE(34768)); ({ const Value t55080[] = {Value(0.0), Value(1.0)}; invoke(t55079, NM(187), SITE(34769), t55080, uint32_t(2)); }); })); t55078->push(TX(2071)); t55078->push(TX(2072)); t55078->push(TX(2073)); Value{t55078}; }), ({ const Value t55081[] = {Value(12.0)}; call(r_27760, undefined, t55081, uint32_t(1)); })}; call(G.pickOf2_2694, undefined, t55077, uint32_t(2)); }), (less(({ const Value t55082[] = {Value(13.0)}; call(r_27760, undefined, t55082, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_27790), made(SHAPE(508), {({ const Value t55083[] = {K_27727}; call(G.signOn_2695, undefined, t55083, uint32_t(1)); }), (less(({ const Value t55084[] = {Value(13.0)}; call(r_27760, undefined, t55084, uint32_t(1)); }), Value(0.4), 0) ? col_27790 : null), Value(false)})}; call(G.plate2_2645, undefined, t55076, uint32_t(9)); });
}
}
}
}
if ((less(h4_27765, Value(62.0), 1) && less(({ const Value t55085[] = {K_27727}; call(G.eve3_2639, undefined, t55085, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t55086 = beacon3_27754; ({ const Value t55087[] = {add(x_27766, Value((num(W6_27767) * 0.06))), t_27770, add(x_27766, Value((num(W6_27767) * 0.94))), t_27770}; invoke(t55086, NM(5), SITE(34770), t55087, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_27754, SITE(34771)))) {
{
double a2_27792 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_27727, NM(94), SITE(34772))) * 2.1)), z_27728))), 2.0))); Value q2_27793 = ({ const Value t55088[] = {Value((1.5 * m3_27744)), Value(0.7), Value(2.2)}; call(G.clamp_25, undefined, t55088, uint32_t(3)); });
(void)({ const Value t55089 = c2_27736; invoke(t55089, NM(132), SITE(34773), nullptr, uint32_t(0)); });
{ double i_27794 = 0.0;
for (; ({ double t55091 = i_27794; less(Value(t55091), lengthOf(beacon3_27754, SITE(34774)), 0); }); (void)(i_27794 = (i_27794 + 2.0))) {
(void)({ const Value t55092 = c2_27736; ({ const Value t55093[] = {Value(({ Value t55094 = element(beacon3_27754, i_27794); (num(t55094) - (num(q2_27793) / 2.0)); })), Value((num(element(beacon3_27754, (i_27794 + 1.0))) - num(q2_27793))), q2_27793, q2_27793}; invoke(t55092, NM(227), SITE(34775), t55093, uint32_t(4)); }); });
} }
(void)({ const Value t55097 = ({ const Value t55095[] = {G.RED12_2623, Value((num(({ const Value t55096[] = {K_27727}; call(G.eve3_2639, undefined, t55096, uint32_t(1)); })) * a2_27792))}; call(css11_27738, undefined, t55095, uint32_t(2)); }); set(c2_27736, NM(49), t55097, SITE(34776)); t55097; });
(void)({ const Value t55098 = c2_27736; invoke(t55098, NM(134), SITE(34777), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 89741
Value w3318(const Call& c) { (void)c;   const Value a2_28039 = c.fn->held_()[0]; const Value w_28040 = c.fn->held_()[1]; const double g_28049 = num(c.fn->held_()[2]);  Value __28057 = c[0]; Value e_28058 = c[1]; 
return listed({listed({({ Value t55862 = add(a2_28039, Value(1.0)); add(t55862, Value(({ double t55861 = (num(e_28058) * (num(w_28040) - 2.0)); (t55861 / Jround((num(w_28040) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t55864 = add(a2_28039, Value(1.0)); add(t55864, Value(({ double t55863 = (num(e_28058) * (num(w_28040) - 2.0)); (t55863 / Jround((num(w_28040) / 3.0))); }))); }), Value((g_28049 - 1.0))})});
}
// zn 89951
double f3340(Value X_28200, double Zn_28162, double H5_28164, Value a0_28187, Value b0_28188) { Globals& G = *now_; 
return (Zn_28162 + (5.5 * (1.0 - num(({ const Value t56318[] = {Value(f3339(X_28200, H5_28164, a0_28187, b0_28188)), Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t56318, uint32_t(3)); })))));
}
Value w3340(const Call& c) { (void)c; const double Zn_28162 = num(c.fn->held_()[0]); const double H5_28164 = num(c.fn->held_()[1]); const Value a0_28187 = c.fn->held_()[2]; const Value b0_28188 = c.fn->held_()[3]; return Value(f3340(c[0], Zn_28162, H5_28164, a0_28187, b0_28188)); }
// function 90306
Value w3372(const Call& c) { (void)c;   const Value PX_28445 = c.fn->held_()[0]; const Value K_28441 = c.fn->held_()[1];  const Value t56941 = listOf(c[0]); Value X_28455 = element(t56941, 0.0); 
Value x_28456 = ({ const Value t56942[] = {X_28455, Value(40.0)}; call(PX_28445, undefined, t56942, uint32_t(2)); });
return Value((less(x_28456, Value((num(get(get(K_28441, NM(204), SITE(35626)), NM(0), SITE(35627))) - 60.0)), 1) && less(x_28456, add(get(K_28441, NM(264), SITE(35628)), Value(60.0)), 0)));
}
// behindTown 90621
Value f3403(Value K_28641) { Globals& G = *now_; 
if (truthy(({ const Value t57390[] = {K_28641, listed({TX(2125)})}; call(G.looksAt_2741, undefined, t57390, uint32_t(2)); }))) {
(void)({ double t57391 = G.FZ_2692; Value t57392 = listed({TX(2125)}); f3264(K_28641, t57391, 13.0, t57392, Value(function(w3404, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t57393[] = {K_28641, listed({TX(1317)})}; call(G.looksAt_2741, undefined, t57393, uint32_t(2)); }))) {
(void)({ double t57394 = G.FZ_2692; Value t57395 = listed({TX(1317)}); f3264(K_28641, t57394, 9.4, t57395, Value(function(w3405, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t57396[] = {K_28641, listed({TX(139)})}; call(G.looksAt_2741, undefined, t57396, uint32_t(2)); }))) {
(void)({ double t57397 = G.FZ_2692; Value t57398 = listed({TX(139)}); f3264(K_28641, t57397, 15.0, t57398, Value(function(w3407, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// ferriswheel 91180
Value f3439(Value K_28975, Value i_28976, Value T4_28977) { Globals& G = *now_; 
Value P14_28978 = ({ const Value t58427[] = {K_28975, T4_28977}; call(G.at6_2743, undefined, t58427, uint32_t(2)); }); const Value t58428 = K_28975; needObject(t58428); Value c2_28979 = get(t58428, NM(99), SITE(36280)); Value L2_28980 = get(t58428, NM(190), SITE(36281)); double R3_28981 = 50.0; double cy_28982 = 62.0; Value q2_28983 = ({ const Value t58429 = T4_28977; ({ const Value t58430[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t58429, NM(197), SITE(36282), t58430, uint32_t(1)); }); }); double a0_28984 = (({ double t58431 = (num(get(K_28975, NM(94), SITE(36283))) * 0.0065); (t58431 * G.TAU50_2618); }) / 6.0); Value n3_28985 = ({ const Value t58432[] = {K_28975}; call(G.eve3_2639, undefined, t58432, uint32_t(1)); }); double W6_28986 = Jmax(1.0, (0.5 * num(get(P14_28978, NM(191), SITE(36284)))));
(void)({ const Value t58433[] = {K_28975, P14_28978, Value(78.0), T4_28977, get(i_28976, NM(72), SITE(36285))}; call(G.quay3_2756, undefined, t58433, uint32_t(5)); });
(void)({ const Value t58434 = P14_28978; ({ const Value t58435[] = {listed({listed({listed({Value(0.0), Value(cy_28982)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_28982)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_28982)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_28982)}), listed({Value(15.0), Value(0.0)})})}), q2_28983, Value(Jmax(1.4, (1.6 * num(get(P14_28978, NM(191), SITE(36286))))))}; invoke(t58434, NM(205), SITE(36287), t58435, uint32_t(3)); }); });
(void)({ const Value t58436 = c2_28979; invoke(t58436, NM(132), SITE(36288), nullptr, uint32_t(0)); });
(void)({ const Value t58437 = c2_28979; ({ const Value t58438[] = {({ const Value t58439 = P14_28978; ({ const Value t58440[] = {Value(0.0)}; invoke(t58439, NM(76), SITE(36289), t58440, uint32_t(1)); }); }), ({ const Value t58441 = P14_28978; ({ const Value t58442[] = {Value(cy_28982)}; invoke(t58441, NM(198), SITE(36290), t58442, uint32_t(1)); }); }), Value((R3_28981 * num(get(P14_28978, NM(191), SITE(36291))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t58437, NM(146), SITE(36292), t58438, uint32_t(5)); }); });
(void)({ const Value t58443 = c2_28979; ({ const Value t58444[] = {({ const Value t58445 = P14_28978; ({ const Value t58446[] = {Value((R3_28981 * 0.93))}; invoke(t58445, NM(76), SITE(36293), t58446, uint32_t(1)); }); }), ({ const Value t58447 = P14_28978; ({ const Value t58448[] = {Value(cy_28982)}; invoke(t58447, NM(198), SITE(36294), t58448, uint32_t(1)); }); })}; invoke(t58443, NM(139), SITE(36295), t58444, uint32_t(2)); }); });
(void)({ const Value t58449 = c2_28979; ({ const Value t58450[] = {({ const Value t58451 = P14_28978; ({ const Value t58452[] = {Value(0.0)}; invoke(t58451, NM(76), SITE(36296), t58452, uint32_t(1)); }); }), ({ const Value t58453 = P14_28978; ({ const Value t58454[] = {Value(cy_28982)}; invoke(t58453, NM(198), SITE(36297), t58454, uint32_t(1)); }); }), Value(((R3_28981 * 0.93) * num(get(P14_28978, NM(191), SITE(36298))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t58449, NM(146), SITE(36299), t58450, uint32_t(5)); }); });
{ double e_28987 = 0.0;
for (; (e_28987 < 24.0); (e_28987 = (e_28987 + 1.0))) {
{
double a2_28988 = (a0_28984 + (({ double t58456 = e_28987; (t58456 * G.TAU50_2618); }) / 24.0));
(void)({ const Value t58457 = c2_28979; ({ const Value t58458[] = {({ const Value t58459 = P14_28978; ({ const Value t58460[] = {Value(0.0)}; invoke(t58459, NM(76), SITE(36300), t58460, uint32_t(1)); }); }), ({ const Value t58461 = P14_28978; ({ const Value t58462[] = {Value(cy_28982)}; invoke(t58461, NM(198), SITE(36301), t58462, uint32_t(1)); }); })}; invoke(t58457, NM(139), SITE(36302), t58458, uint32_t(2)); }); });
(void)({ const Value t58463 = c2_28979; ({ const Value t58464[] = {({ const Value t58465 = P14_28978; ({ const Value t58466[] = {Value((std::cos(a2_28988) * R3_28981))}; invoke(t58465, NM(76), SITE(36303), t58466, uint32_t(1)); }); }), ({ const Value t58467 = P14_28978; ({ const Value t58468[] = {Value((cy_28982 + (std::sin(a2_28988) * R3_28981)))}; invoke(t58467, NM(198), SITE(36304), t58468, uint32_t(1)); }); })}; invoke(t58463, NM(138), SITE(36305), t58464, uint32_t(2)); }); });
}
} }
(void)({ const Value t58469 = q2_28983; set(c2_28979, NM(131), t58469, SITE(36306)); t58469; });
(void)({ const double t58470 = (W6_28986 * 0.9); set(c2_28979, NM(135), Value(t58470), SITE(36307)); t58470; });
(void)({ const Value t58471 = c2_28979; invoke(t58471, NM(136), SITE(36308), nullptr, uint32_t(0)); });
{ double e_28989 = 0.0;
for (; (e_28989 < 72.0); (e_28989 = (e_28989 + 1.0))) {
{
double a2_28990 = (a0_28984 + (({ double t58473 = e_28989; (t58473 * G.TAU50_2618); }) / 72.0));
(void)({ const Value t58474 = P14_28978; ({ const Value t58475[] = {Value((std::cos(a2_28990) * (R3_28981 + 2.0))), Value(((cy_28982 + (std::sin(a2_28990) * (R3_28981 + 2.0))) - 0.6)), Value(1.4), ({ const Value t58476 = T4_28977; ({ const Value t58477[] = {({ Value t58478 = G.BAND_2626; element(t58478, Jmod(e_28989, 6.0)); })}; invoke(t58476, NM(197), SITE(36309), t58477, uint32_t(1)); }); }), Value(false)}; invoke(t58474, NM(207), SITE(36310), t58475, uint32_t(5)); }); });
}
} }
if (less(n3_28985, Value(0.05), 1)) {
{
double k_28991 = std::floor((num(get(K_28975, NM(94), SITE(36311))) / 5.0)); Value cols_28992 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t58479 = c2_28979; invoke(t58479, NM(54), SITE(36312), nullptr, uint32_t(0)); });
(void)({ const Value t58480 = TX(283); set(c2_28979, NM(273), t58480, SITE(36313)); t58480; });
{ double ring5_28993 = 1.0;
for (; (ring5_28993 <= 6.0); (ring5_28993 = (ring5_28993 + 1.0))) {
{
(void)({ const Value t58482 = c2_28979; invoke(t58482, NM(132), SITE(36314), nullptr, uint32_t(0)); });
{ double e_28994 = 0.0;
for (; (e_28994 < 48.0); (e_28994 = (e_28994 + 1.0))) {
{
double a2_28995 = (a0_28984 + (({ double t58484 = e_28994; (t58484 * G.TAU50_2618); }) / 48.0)); double rr2_28996 = ((R3_28981 * ring5_28993) / 6.0);
(void)({ const Value t58485 = c2_28979; ({ const Value t58486[] = {Value((num(({ const Value t58487 = P14_28978; ({ const Value t58488[] = {Value((std::cos(a2_28995) * rr2_28996))}; invoke(t58487, NM(76), SITE(36315), t58488, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t58489 = P14_28978; ({ const Value t58490[] = {Value((cy_28982 + (std::sin(a2_28995) * rr2_28996)))}; invoke(t58489, NM(198), SITE(36316), t58490, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t58485, NM(227), SITE(36317), t58486, uint32_t(4)); }); });
}
} }
(void)({ const Value t58497 = ({ const Value t58491 = K_28975; ({ const Value t58492[] = {({ const Value t58493 = K_28975; ({ const Value t58494[] = {element(cols_28992, Jmod((k_28991 + ring5_28993), 5.0)), element(cols_28992, Jmod(((k_28991 + ring5_28993) + 1.0), 5.0)), ({ const Value t58495[] = {Value(Jmod((num(get(K_28975, NM(94), SITE(36318))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t58495, uint32_t(3)); })}; invoke(t58493, NM(189), SITE(36319), t58494, uint32_t(3)); }); }), Value((num(n3_28985) * (0.55 + (0.4 * std::sin(({ double t58496 = (num(get(K_28975, NM(94), SITE(36320))) * 1.4); (t58496 - (ring5_28993 * 0.9)); }))))))}; invoke(t58491, NM(188), SITE(36321), t58492, uint32_t(2)); }); }); set(c2_28979, NM(49), t58497, SITE(36322)); t58497; });
(void)({ const Value t58498 = c2_28979; invoke(t58498, NM(134), SITE(36323), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t58499 = c2_28979; invoke(t58499, NM(61), SITE(36324), nullptr, uint32_t(0)); });
(void)({ const Value t58500[] = {K_28975, ({ const Value t58501 = P14_28978; ({ const Value t58502[] = {Value(0.0)}; invoke(t58501, NM(76), SITE(36325), t58502, uint32_t(1)); }); }), ({ const Value t58503 = P14_28978; ({ const Value t58504[] = {Value(cy_28982)}; invoke(t58503, NM(198), SITE(36326), t58504, uint32_t(1)); }); }), Value(((R3_28981 * 1.2) * num(get(P14_28978, NM(191), SITE(36327))))), element(cols_28992, Jmod(k_28991, 5.0)), Value((0.3 * num(n3_28985)))}; call(G.glow2_1917, undefined, t58500, uint32_t(6)); });
}
}
(void)({ const Value t58505 = P14_28978; ({ const Value t58506[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t58507 = T4_28977; ({ const Value t58508[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t58507, NM(197), SITE(36328), t58508, uint32_t(1)); }); })}; invoke(t58505, NM(204), SITE(36329), t58506, uint32_t(5)); }); });
return undefined;
}
Value w3439(const Call& c) { (void)c;  return Value(f3439(c[0], c[1], c[2])); }
// function 93681
Value w3483(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29343 = c.fn->held_()[0]; const Value b_29344 = c.fn->held_()[1]; const Value n3_29345 = c.fn->held_()[2]; const Value yy_29342 = c.fn->held_()[3];  Value __29347 = c[0]; Value e_29348 = c[1]; 
return listed({({ const Value t59521[] = {a2_29343, b_29344, Value((num(e_29348) / (num(n3_29345) - 1.0)))}; call(G.mix_26, undefined, t59521, uint32_t(3)); }), yy_29342});
}
// face4 96189
Value f3556(double s0_29885, Value s1_29886, double y02_29887, double y12_29888, Value c2_29889, double k_29890, double f3_29891, double P14_29836, Value e_29881, Value L2_29815, Value a2_29819) { if (missing(f3_29891)) f3_29891 = (P14_29836 + (num(e_29881) * 0.285)); 
return (less(e_29881, Value(0.0), 0) ? ({ const Value t60379 = L2_29815; ({ const Value t60380[] = {({ const Value t60381[] = {s1_29886, Value(f3_29891), Value(y02_29887)}; call(a2_29819, undefined, t60381, uint32_t(3)); }), ({ const Value t60382[] = {Value(s0_29885), Value(f3_29891), Value(y02_29887)}; call(a2_29819, undefined, t60382, uint32_t(3)); }), ({ const Value t60383[] = {Value(s0_29885), Value(f3_29891), Value(y12_29888)}; call(a2_29819, undefined, t60383, uint32_t(3)); }), ({ const Value t60384[] = {s1_29886, Value(f3_29891), Value(y12_29888)}; call(a2_29819, undefined, t60384, uint32_t(3)); }), c2_29889, Value(k_29890)}; invoke(t60379, NM(1588), SITE(37249), t60380, uint32_t(6)); }); }) : ({ const Value t60385 = L2_29815; ({ const Value t60386[] = {({ const Value t60387[] = {Value(s0_29885), Value(f3_29891), Value(y02_29887)}; call(a2_29819, undefined, t60387, uint32_t(3)); }), ({ const Value t60388[] = {s1_29886, Value(f3_29891), Value(y02_29887)}; call(a2_29819, undefined, t60388, uint32_t(3)); }), ({ const Value t60389[] = {s1_29886, Value(f3_29891), Value(y12_29888)}; call(a2_29819, undefined, t60389, uint32_t(3)); }), ({ const Value t60390[] = {Value(s0_29885), Value(f3_29891), Value(y12_29888)}; call(a2_29819, undefined, t60390, uint32_t(3)); }), c2_29889, Value(k_29890)}; invoke(t60385, NM(1588), SITE(37250), t60386, uint32_t(6)); }); }));
}
// function 97965
Value w3582(const Call& c) { (void)c;     Value s2_30065 = c[0]; Value i_30066 = c[1]; 
return i_30066;
}
// function 98350
Value w3643(const Call& c) { (void)c;     Value q2_30365 = c[0]; 
return Value((Jround((num(get(q2_30365, NM(598), SITE(38330))) * 2.0)) / 2.0));
}
// hash3 99362
double f3760(double q2_31066) { 
double s2_31067 = (std::sin(((q2_31066 * 91.7) + 3.1)) * 43758.5453);
return (s2_31067 - std::floor(s2_31067));
}
// draw 101999
Value w3864(const Call& c) { (void)c;   const double tail3_31699 = num(c.fn->held_()[0]); const Value all6_31700 = c.fn->held_()[1];  Value c2_31702 = c[0]; Value k_31703 = c[1]; 
(void)({ const Value t63374 = c2_31702; invoke(t63374, NM(54), SITE(39612), nullptr, uint32_t(0)); });
(void)({ const Value t63375 = c2_31702; ({ const Value t63376[] = {Value((((-tail3_31699) * 100.0) * num(k_31703))), Value(0.0)}; invoke(t63375, NM(153), SITE(39613), t63376, uint32_t(2)); }); });
(void)({ const Value t63377 = all6_31700; ({ const Value t63378[] = {c2_31702, k_31703}; invoke(t63377, NM(271), SITE(39614), t63378, uint32_t(2)); }); });
(void)({ const Value t63379 = c2_31702; invoke(t63379, NM(61), SITE(39615), nullptr, uint32_t(0)); });
return undefined;
}
// inside 102061
Value w3881(const Call& c) { Globals& G = *now_; (void)c;   const double H5_31724 = num(c.fn->held_()[0]); const double k_31722 = num(c.fn->held_()[1]); const double W6_31723 = num(c.fn->held_()[2]); const Value d_31725 = c.fn->held_()[3];  Value y_31756 = c[0]; Value x_31757 = c[1]; Value dir_31758 = c[2]; 
double r_31759 = Jround(((H5_31724 - 2.0) - (num(y_31756) * k_31722)));
if (((r_31759 < 0.0) || (r_31759 >= H5_31724))) {
return x_31757;
}
{ double q2_31760 = 0.0;
for (; (q2_31760 < 18.0); (void)(q2_31760 = (q2_31760 + (1.0 / k_31722)))) {
{
Value i_31761 = ({ const Value t63457[] = {Value(Jround(((num(add(x_31757, Value((num(dir_31758) * q2_31760)))) * k_31722) + 4.0))), Value(0.0), Value((W6_31723 - 1.0))}; call(G.clamp_25, undefined, t63457, uint32_t(3)); });
if (less(element(d_31725, add(Value((r_31759 * W6_31723)), i_31761)), Value(150.0), 1)) {
return add(x_31757, Value((num(dir_31758) * q2_31760)));
}
}
} }
return x_31757;
}
// function 102491
Value w3970(const Call& c) { (void)c;   const Value q2_32207 = c.fn->held_()[0]; const Value ring5_32006 = c.fn->held_()[1]; const Value nor_32009 = c.fn->held_()[2];  const Value t64469 = listOf(c[0]); Value a2_32212 = element(t64469, 0.0); Value b_32213 = element(t64469, 1.0); 
return made(SHAPE(572), {({ const Value t64470[] = {element(element(ring5_32006, a2_32212), b_32213)}; call(q2_32207, undefined, t64470, uint32_t(1)); }), ({ const Value t64471[] = {element(element(nor_32009, a2_32212), b_32213)}; call(q2_32207, undefined, t64471, uint32_t(1)); })});
}
// ustail 105724
Value f4076(Value P14_32773, Value top2_32774, double w_32775) { Globals& G = *now_; if (missing(w_32775)) w_32775 = 124.0; 
(void)({ const Value t65378 = P14_32773; ({ const Value t65379[] = {({ const Value t65380[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_32774) - 12.0)), Value(1.0)}; call(G.bx_3162, undefined, t65380, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65378, NM(169), SITE(40579), t65379, uint32_t(2)); }); });
(void)({ const Value t65381 = P14_32773; ({ const Value t65382[] = {({ const Value t65383[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_32774) - 12.0)), Value(1.0)}; call(G.bx_3162, undefined, t65383, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t65381, NM(1709), SITE(40580), t65382, uint32_t(4)); }); });
(void)({ const Value t65384 = P14_32773; ({ const Value t65385[] = {({ const Value t65386[] = {Value(50.0), Value(50.0), Value(57.0), top2_32774}; call(G.bx_3162, undefined, t65386, uint32_t(4)); }), TX(2318)}; invoke(t65384, NM(169), SITE(40581), t65385, uint32_t(2)); }); });
(void)({ const Value t65387[] = {P14_32773, Value((num(top2_32774) - 14.0)), Value(w_32775), TX(2318)}; call(G.deck2_3246, undefined, t65387, uint32_t(4)); });
Value d_32776 = ({ const Value t65388[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3162, undefined, t65388, uint32_t(5)); });
(void)({ const Value t65389 = P14_32773; ({ const Value t65390[] = {d_32776, TX(2317)}; invoke(t65389, NM(154), SITE(40582), t65390, uint32_t(2)); }); });
(void)({ const Value t65391 = P14_32773; ({ const Value t65392[] = {d_32776, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t65391, NM(192), SITE(40583), t65392, uint32_t(4)); }); });
{ double x_32777 = 0.0;
for (; (x_32777 < 108.0); (void)(x_32777 = (x_32777 + 30.0))) {
{
(void)({ const Value t65394 = P14_32773; ({ const Value t65395[] = {({ const Value t65396[] = {Value(({ double t65397 = x_32777; (t65397 + (truthy(x_32777) ? 0.0 : 1.0)); })), Value(48.4), Value((x_32777 + 15.0)), Value(54.6)}; call(G.bx_3162, undefined, t65396, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t65394, NM(169), SITE(40584), t65395, uint32_t(2)); }); });
(void)({ const Value t65398 = P14_32773; ({ const Value t65399[] = {({ const Value t65400[] = {Value((x_32777 + 15.0)), Value(48.4), Value(Jmin((x_32777 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3162, undefined, t65400, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t65398, NM(169), SITE(40585), t65399, uint32_t(2)); }); });
}
} }
(void)({ const Value t65401 = P14_32773; ({ const Value t65402[] = {({ const Value t65403[] = {Value(62.0), Value((num(top2_32774) - 28.0)), Value(122.0), Value((num(top2_32774) - 12.0)), Value(2.0)}; call(G.bx_3162, undefined, t65403, uint32_t(5)); }), TX(2304)}; invoke(t65401, NM(169), SITE(40586), t65402, uint32_t(2)); }); });
for (Walk t65404(listed({listed({TX(23), Value(112.0)}), listed({TX(1711), Value(94.0)}), listed({TX(2329), Value(76.0)})})); t65404.next();) { const Value t65405 = listOf(t65404.now()); Value k_32778 = element(t65405, 0.0); Value x_32779 = element(t65405, 1.0);
{
(void)({ const Value t65406 = P14_32773; ({ const Value t65407[] = {k_32778, ({ const Value t65408[] = {x_32779, Value((num(top2_32774) - 20.0)), Value(6.0)}; call(G.ov_3163, undefined, t65408, uint32_t(3)); })}; invoke(t65406, NM(217), SITE(40587), t65407, uint32_t(2)); }); });
(void)({ const Value t65409 = P14_32773; ({ const Value t65410[] = {({ const Value t65411[] = {x_32779, Value((num(top2_32774) - 20.0)), Value(6.4)}; call(G.ov_3163, undefined, t65411, uint32_t(3)); }), Value(0.9), TX(1408), Value(0.8)}; invoke(t65409, NM(1709), SITE(40588), t65410, uint32_t(4)); }); });
}
}
for (Walk t65412(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t65412.next();) { Value x_32780 = t65412.now();
(void)({ const Value t65413 = P14_32773; ({ const Value t65414[] = {({ const Value t65415[] = {Value((num(x_32780) - 4.0)), Value((num(top2_32774) - 9.0)), add(x_32780, Value(4.0)), Value((num(top2_32774) - 5.0)), Value(1.0)}; call(G.bx_3162, undefined, t65415, uint32_t(5)); }), TX(22)}; invoke(t65413, NM(154), SITE(40589), t65414, uint32_t(2)); }); });
}
(void)({ const Value t65416 = P14_32773; ({ const Value t65417[] = {Value((-34.0)), Value((num(top2_32774) - 22.0)), Value(30.5), Value(14.0)}; invoke(t65416, NM(542), SITE(40590), t65417, uint32_t(4)); }); });
return undefined;
}
// function 120720
Value w4123(const Call& c) { (void)c;   const double X_32995 = num(c.fn->held_()[0]);  Value q2_33001 = c[0]; 
return Value((std::fabs((num(get(q2_33001, NM(81), SITE(40863))) - X_32995)) < 230.0));
}
// function 135561
Value w4239(const Call& c) { (void)c;   Box* n3_33793 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_33796 = c[0]; 
return Value((((((num(n3_33793->v) - num(g2_33796)) == 0.0) || ((num(n3_33793->v) - num(g2_33796)) == 3.0)) || ((num(n3_33793->v) - num(g2_33796)) == 4.0)) || ((num(n3_33793->v) - num(g2_33796)) > 5.0)));
}
// turned2 138665
double f4251(Value beta_33847, Value gamma_33848, Value angle_33849) { Globals& G = *now_; 
double b_33850 = (num(beta_33847) * G.RAD11_4109); double g_33851 = (num(gamma_33848) * G.RAD11_4109); double x_33852 = (std::cos(b_33850) * std::sin(g_33851)); double y_33853 = (-std::sin(b_33850)); double a2_33854 = (num(angle_33849) * G.RAD11_4109);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_33852 * std::cos(a2_33854)) - (y_33853 * std::sin(a2_33854)))))) / G.RAD11_4109);
}
// nearest 139126
Value f4253(Value from3_33858, Value list4_33859, Value dir_33860) { 
Value a2_33861 = ({ const Value t67797 = from3_33858; invoke(t67797, NM(36), SITE(41901), nullptr, uint32_t(0)); }); double ax2_33862 = (num(({ Value t67798 = get(a2_33861, NM(37), SITE(41902)); add(t67798, get(a2_33861, NM(264), SITE(41903))); })) / 2.0); double ay2_33863 = (num(({ Value t67799 = get(a2_33861, NM(38), SITE(41904)); add(t67799, get(a2_33861, NM(1756), SITE(41905))); })) / 2.0);
Value best2_33864 = null; double cost_33865 = 1000000000.0;
for (Walk t67800(list4_33859); t67800.next();) { Value e_33866 = t67800.now();
{
if (equal(e_33866, from3_33858)) {
continue;
}
Value b_33867 = ({ const Value t67801 = e_33866; invoke(t67801, NM(36), SITE(41906), nullptr, uint32_t(0)); }); double dx_33868 = ((num(({ Value t67802 = get(b_33867, NM(37), SITE(41907)); add(t67802, get(b_33867, NM(264), SITE(41908))); })) / 2.0) - ax2_33862); double dy_33869 = ((num(({ Value t67803 = get(b_33867, NM(38), SITE(41909)); add(t67803, get(b_33867, NM(1756), SITE(41910))); })) / 2.0) - ay2_33863); double gap3_33870 = (equal(dir_33860, TX(771)) ? ({ Value t67804 = get(a2_33861, NM(38), SITE(41911)); (num(t67804) - num(get(b_33867, NM(1756), SITE(41912)))); }) : (equal(dir_33860, TX(2547)) ? ({ Value t67805 = get(b_33867, NM(38), SITE(41913)); (num(t67805) - num(get(a2_33861, NM(1756), SITE(41914)))); }) : (equal(dir_33860, TX(35)) ? ({ Value t67806 = get(a2_33861, NM(37), SITE(41915)); (num(t67806) - num(get(b_33867, NM(264), SITE(41916)))); }) : ({ Value t67807 = get(b_33867, NM(37), SITE(41917)); (num(t67807) - num(get(a2_33861, NM(264), SITE(41918)))); }))));
if ((gap3_33870 < (-3.0))) {
continue;
}
double side7_33871 = ((equal(dir_33860, TX(771)) || equal(dir_33860, TX(2547))) ? ((Jmax(0.0, ({ double t67810 = ({ Value t67808 = get(a2_33861, NM(37), SITE(41919)); Jmax(num(t67808), num(get(b_33867, NM(37), SITE(41920)))); }); (t67810 - ({ Value t67809 = get(a2_33861, NM(264), SITE(41921)); Jmin(num(t67809), num(get(b_33867, NM(264), SITE(41922)))); })); })) * 2.0) + (std::fabs(dx_33868) * 0.2)) : ((Jmax(0.0, ({ double t67813 = ({ Value t67811 = get(a2_33861, NM(38), SITE(41923)); Jmax(num(t67811), num(get(b_33867, NM(38), SITE(41924)))); }); (t67813 - ({ Value t67812 = get(a2_33861, NM(1756), SITE(41925)); Jmin(num(t67812), num(get(b_33867, NM(1756), SITE(41926)))); })); })) * 6.0) + (std::fabs(dy_33869) * 0.3))); double c2_33872 = (Jmax(0.0, gap3_33870) + side7_33871);
if ((c2_33872 < cost_33865)) {
{
(void)(cost_33865 = c2_33872);
(void)(best2_33864 = e_33866);
}
}
}
}
return best2_33864;
}
// function 139791
Value w4288(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34060 = c.fn->held_()[0];  Value k_34066 = c[0]; 
return Value(({ Value t68170 = get(element(G.KITS_161, k_34066), NM(31), SITE(42372)); equal(t68170, get(c2_34060, NM(78), SITE(42373))); }));
}
// target 139392
Value f4313(Value k_34135, Value keep4_34136) { Globals& G = *now_; 
return (truthy(keep4_34136) ? get(element(G.KITS_161, k_34135), NM(1344), SITE(42566)) : get(element(G.KITS_161, k_34135), NM(897), SITE(42567)));
}
// function 139949
Value w4386(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34305 = c[0]; 
return ({ const Value t68832[] = {get(c2_34305, NM(78), SITE(43024))}; call(G.kitOf_163, undefined, t68832, uint32_t(1)); });
}
// finish 140763
Value f4470(Value s2_34628, Value car3_34629, Value what_34630, Value chance_34631, Value who4_34632) { Globals& G = *now_; 
Value c2_34633 = ({ Value t69865 = G.CARS3_4161; element(t69865, get(car3_34629, NM(78), SITE(43882))); }); Value f3_34634 = element(G.FAULTS_4177, what_34630); Value bad_34635 = ({ const Value t69866[] = {s2_34628, chance_34631}; call(G.hit_4157, undefined, t69866, uint32_t(2)); }); double top2_34636 = (truthy(bad_34635) ? 80.0 : 97.0);
Value t_34637 = TX(26);
Value g_34638 = ({ const Value t69872 = ({ Value t69868; t69868 = ({ const Value t69871 = ({ const Value t69869 = get(car3_34629, NM(1801), SITE(43883)); ({ const Value t69870[] = {Value(function(w4471, "", 1, {what_34630}, 2))}; invoke(t69869, NM(326), SITE(43884), t69870, uint32_t(1)); }); }); if (t69871.none()) goto L69867; get(t69871, NM(192), SITE(43885)); }); L69867: t69868; }); !t69872.none() ? t69872 : Value(1.0); });
if (truthy(({ const Value t69873 = listed({TX(2967), TX(2958), TX(2957)}); ({ const Value t69874[] = {what_34630}; invoke(t69873, NM(241), SITE(43886), t69874, uint32_t(1)); }); }))) {
(void)({ const double t69875 = 0.0; set(car3_34629, NM(1025), Value(t69875), SITE(43887)); t69875; });
}

if (truthy(f3_34634)) {
{
(void)({ const Value t69878 = ({ const Value t69876 = get(car3_34629, NM(1801), SITE(43888)); ({ const Value t69877[] = {Value(function(w4474, "", 1, {what_34630}, 2))}; invoke(t69876, NM(4), SITE(43889), t69877, uint32_t(1)); }); }); set(car3_34629, NM(1801), t69878, SITE(43890)); t69878; });
if (equal(what_34630, TX(2571))) {
(void)({ const double t69879 = top2_34636; set(car3_34629, NM(1808), Value(t69879), SITE(43891)); t69879; });
}
if (equal(what_34630, TX(1203))) {
(void)({ const double t69880 = top2_34636; set(car3_34629, NM(1810), Value(t69880), SITE(43892)); t69880; });
}
if (equal(what_34630, TX(2799))) {
(void)({ const double t69882 = Jround(({ Value t69881 = get(car3_34629, NM(1780), SITE(43893)); Jmax(num(t69881), (44.0 + (18.0 * num(g_34638)))); })); set(car3_34629, NM(1780), Value(t69882), SITE(43894)); t69882; });
}
(void)(t_34637 = glue({get(f3_34634, NM(18), SITE(43895)), TX(2968)}));
}
}
if (equal(what_34630, TX(2967))) {
{
(void)f4472(TX(2574), car3_34629);
(void)({ const double t69884 = Jround(({ Value t69883 = get(car3_34629, NM(1780), SITE(43896)); Jmax(num(t69883), (truthy(bad_34635) ? 66.0 : 80.0)); })); set(car3_34629, NM(1780), Value(t69884), SITE(43897)); t69884; });
if (!equal(get(c2_34633, NM(9), SITE(43898)), TX(1142))) {
(void)({ const double t69885 = Jmax(0.0, Jmin(num(get(car3_34629, NM(1463), SITE(43899))), 550.0)); set(car3_34629, NM(1463), Value(t69885), SITE(43900)); t69885; });
}
(void)(t_34637 = (equal(get(c2_34633, NM(9), SITE(43901)), TX(1142)) ? TX(2969) : TX(2970)));
}
}
if (equal(what_34630, TX(2958))) {
{
(void)f4472(TX(2574), car3_34629);
(void)({ const double t69886 = (truthy(bad_34635) ? 88.0 : 100.0); set(car3_34629, NM(1780), Value(t69886), SITE(43902)); t69886; });
(void)({ const double t69887 = (equal(get(c2_34633, NM(9), SITE(43903)), TX(1142)) ? 9999.0 : 0.0); set(car3_34629, NM(1463), Value(t69887), SITE(43904)); t69887; });
(void)({ const Value t69888 = null; set(car3_34629, NM(557), t69888, SITE(43905)); t69888; });
(void)(t_34637 = (equal(get(c2_34633, NM(9), SITE(43906)), TX(1142)) ? TX(2971) : TX(2972)));
}
}
if (equal(what_34630, TX(2957))) {
{
(void)f4472(TX(2574), car3_34629);
(void)eraseName(car3_34629, NM(1866));
(void)({ const Value t69889 = null; set(car3_34629, NM(557), t69889, SITE(43907)); t69889; });
(void)({ const double t69891 = Jround(num(({ const Value t69890[] = {s2_34628, Value(42.0), Value(78.0)}; call(G.between5_4156, undefined, t69890, uint32_t(3)); }))); set(car3_34629, NM(1780), Value(t69891), SITE(43908)); t69891; });
(void)({ const double t69892 = 9999.0; set(car3_34629, NM(1463), Value(t69892), SITE(43909)); t69892; });
if (truthy(({ const Value t69893[] = {s2_34628, Value(0.3)}; call(G.hit_4157, undefined, t69893, uint32_t(2)); }))) {
(void)({ const Value t69894 = get(car3_34629, NM(1801), SITE(43910)); ({ const Value t69895[] = {made(SHAPE(624), {({ const Value t69896[] = {s2_34628, (truthy(({ const Value t69897 = get(get(G.FAULTS_4177, NM(1712), SITE(43911)), NM(259), SITE(43912)); ({ const Value t69898[] = {({ const Value t69899[] = {get(car3_34629, NM(78), SITE(43913))}; call(G.engineOf_159, undefined, t69899, uint32_t(1)); })}; invoke(t69897, NM(241), SITE(43914), t69898, uint32_t(1)); }); })) ? listed({TX(2973), TX(2799)}) : listed({TX(2974), TX(2975), TX(744), TX(2799)}))}; call(G.pick4_4155, undefined, t69896, uint32_t(2)); }), Value(false)})}; invoke(t69894, NM(5), SITE(43915), t69895, uint32_t(1)); }); });
}
if (truthy(({ const Value t69900[] = {car3_34629, TX(2799)}; call(G.has6_4222, undefined, t69900, uint32_t(2)); }))) {
(void)({ const double t69901 = Jmin(num(get(car3_34629, NM(1780), SITE(43916))), 40.0); set(car3_34629, NM(1780), Value(t69901), SITE(43917)); t69901; });
}
(void)(t_34637 = TX(2976));
}
}
if (equal(what_34630, TX(235))) {
{
(void)f4472(TX(235), car3_34629);
(void)({ const double t69902 = top2_34636; set(car3_34629, NM(1800), Value(t69902), SITE(43918)); t69902; });
(void)(t_34637 = TX(2977));
}
}
if (equal(what_34630, TX(2551))) {
{
(void)f4472(TX(2734), car3_34629);
(void)({ const double t69903 = top2_34636; set(car3_34629, NM(1808), Value(t69903), SITE(43919)); t69903; });
(void)(t_34637 = TX(2978));
}
}
if (equal(what_34630, TX(2549))) {
{
(void)f4472(TX(2575), car3_34629);
(void)({ const double t69904 = top2_34636; set(car3_34629, NM(1810), Value(t69904), SITE(43920)); t69904; });
(void)(t_34637 = TX(2979));
}
}
if (equal(what_34630, TX(1430))) {
{
(void)({ const double t69907 = ({ Value t69906 = get(car3_34629, NM(31), SITE(43921)); Jmax(num(t69906), (truthy(({ const bool t69905 = equal(who4_34632, TX(2708)); t69905 ? Value(t69905) : bad_34635; })) ? 78.0 : 92.0)); }); set(car3_34629, NM(31), Value(t69907), SITE(43922)); t69907; });
(void)({ const Value t69910 = ({ const Value t69908 = get(car3_34629, NM(1801), SITE(43923)); ({ const Value t69909[] = {Value(function(w4475, "", 1, {}, 2))}; invoke(t69908, NM(4), SITE(43924), t69909, uint32_t(1)); }); }); set(car3_34629, NM(1801), t69910, SITE(43925)); t69910; });
(void)(t_34637 = TX(2980));
}
}
if (truthy(({ const Value t69911 = listed({TX(2967), TX(2958), TX(2957)}); ({ const Value t69912[] = {what_34630}; invoke(t69911, NM(241), SITE(43926), t69912, uint32_t(1)); }); }))) {
(void)({ const double t69913 = (equal(who4_34632, TX(2710)) ? 0.8 : ((equal(who4_34632, TX(2704)) && less(get(s2_34628, NM(1862), SITE(43927)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_34629, NM(1809), Value(t69913), SITE(43928)); t69913; });
}
if (truthy(bad_34635)) {
(void)({ const Value t69914 = get(car3_34629, NM(1801), SITE(43929)); ({ const Value t69915[] = {made(SHAPE(624), {TX(2981), Value(false)})}; invoke(t69914, NM(5), SITE(43930), t69915, uint32_t(1)); }); });
}
(void)({ const Value t69916[] = {s2_34628, who4_34632, get(car3_34629, NM(78), SITE(43931)), ({ const Value t69920 = ({ Value t69918; t69918 = ({ const Value t69919 = element(G.JOBS_4301, what_34630); if (t69919.none()) goto L69917; get(t69919, NM(18), SITE(43932)); }); L69917: t69918; }); truthy(t69920) ? t69920 : get(f3_34634, NM(18), SITE(43933)); }), ({ const Value t69921 = element(G.BENCH2_4303, what_34630); truthy(t69921) ? t69921 : listed({TX(2982)}); }), Value((5.0 + (3.0 * num(({ const Value t69922 = listed({TX(2958), TX(2957), TX(235), TX(1430)}); ({ const Value t69923[] = {what_34630}; invoke(t69922, NM(241), SITE(43934), t69923, uint32_t(1)); }); }))))), bad_34635}; call(G.show2_4304, undefined, t69916, uint32_t(7)); });
return t_34637;
}
// function 140768
Value w4473(const Call& c) { Globals& G = *now_; (void)c;   const Value p_34641 = c.fn->held_()[0];  Value x_34642 = c[0]; 
return Value(!equal(get(({ Value t69927 = G.FAULTS_4177; element(t69927, get(x_34642, NM(154), SITE(43939))); }), NM(1693), SITE(43940)), p_34641));
}
// function 143561
Value w4657(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35277 = c[0]; 
return ({ const Value t72228[] = {p2_35277}; call(G.radio_3755, undefined, t72228, uint32_t(1)); });
}
// function 143572
Value w4663(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35283 = c[0]; 
return ({ const Value t72240[] = {p3_35283, Value(5.0)}; call(G.lying2_3723, undefined, t72240, uint32_t(2)); });
}
// function 144465
Value w4726(const Call& c) { (void)c;   const Value c2_35514 = c.fn->held_()[0];  const Value t72722 = listOf(c[0]); Value t_35525 = element(t72722, 0.0); Value q2_35526 = element(t72722, 2.0); 
return listed({t_35525, ({ const Value t72723 = get(c2_35514, NM(1322), SITE(46436)); truthy(t72723) ? t72723 : get(c2_35514, NM(877), SITE(46437)); }), q2_35526});
}
// function 144953
Value w4779(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35611 = c.fn->held_()[0];  Value p2_35712 = c[0]; 
return ({ const Value t73191[] = {p2_35712, made(SHAPE(774), {get(s2_35611, NM(1717), SITE(46672))})}; call(G.under7_4470, undefined, t73191, uint32_t(2)); });
}
// inG 145712
bool f4836(Value a2_35937, Value y_35938, double E2_35934, double W6_35910) { 
return (less(y_35938, Value(E2_35934), 0) || less(y_35938, Value(((E2_35934 + (((W6_35910 / 2.0) - std::fabs((num(a2_35937) - (W6_35910 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 145927
Value w4864(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p3_36009 = c[0]; 
return ({ const Value t74091[] = {p3_36009, Value(0.16), ({ const Value t74092[] = {TX(3757)}; call(dim6_35898, undefined, t74092, uint32_t(1)); })}; call(G.spanner_3748, undefined, t74091, uint32_t(3)); });
}
// function 146410
Value w4872(const Call& c) { (void)c;   const Value w_36052 = c.fn->held_()[0]; const Value k_36049 = c.fn->held_()[1]; const double top2_36058 = num(c.fn->held_()[2]); const Value X_36050 = c.fn->held_()[3]; const Value P14_36046 = c.fn->held_()[4];  Value p2_36072 = c[0]; 
double L2_36073 = (num(w_36052) / num(k_36049)); double up6_36074 = (top2_36058 / num(k_36049));
{ double y_36075 = 0.2;
for (; (y_36075 < up6_36074); (void)(y_36075 = (y_36075 + 0.16))) {
(void)({ const Value t74311 = p2_36072; ({ const Value t74312[] = {listed({listed({Value(0.0), Value(y_36075)}), listed({Value(L2_36073), Value(y_36075)})}), TX(3926), Value(0.012)}; invoke(t74311, NM(156), SITE(47260), t74312, uint32_t(3)); }); });
} }
{ double a2_36076 = (Jmod((num(({ const Value t74314[] = {get(P14_36046, NM(99), SITE(47261))}; call(X_36050, undefined, t74314, uint32_t(1)); })) / num(k_36049)), 1.2) - 1.2);
for (; (a2_36076 < L2_36073); (void)(a2_36076 = (a2_36076 + 1.2))) {
{
(void)({ const Value t74315 = p2_36072; ({ const Value t74316[] = {Value(a2_36076), Value(0.1), Value(0.07), Value(up6_36074), TX(3927), Value(0.0)}; invoke(t74315, NM(97), SITE(47262), t74316, uint32_t(6)); }); });
(void)({ const Value t74317 = p2_36072; ({ const Value t74318[] = {listed({listed({Value((a2_36076 + 0.07)), Value((0.1 + (up6_36074 * 0.55)))}), listed({Value((a2_36076 + 0.6)), Value(0.1)})}), TX(3927), Value(0.05)}; invoke(t74317, NM(156), SITE(47263), t74318, uint32_t(3)); }); });
}
} }
{ double n3_36077 = 0.0;
for (; (n3_36077 < 5.0); (n3_36077 = (n3_36077 + 1.0))) {
(void)({ const Value t74320 = p2_36072; ({ const Value t74321[] = {Value(Jmod(((n3_36077 * 1.73) + 0.4), L2_36073)), Value((up6_36074 * (0.35 + (0.13 * Jmod(n3_36077, 4.0))))), Value(0.05), Value(0.012), TX(3928), Value(0.0)}; invoke(t74320, NM(97), SITE(47264), t74321, uint32_t(6)); }); });
} }
return undefined;
}
// function 147186
Value w4950(const Call& c) { Globals& G = *now_; (void)c;     Value i_36253 = c[0]; 
return listed({Value((std::cos(((num(i_36253) * num(G.TAU72_4580)) / 6.0)) * 0.024)), Value((std::sin(((num(i_36253) * num(G.TAU72_4580)) / 6.0)) * 0.024))});
}
// ribbon 148183
Value f5109(Value c2_36716, Value d_36717) { Globals& G = *now_; 
const Value t75767 = c2_36716; needObject(t75767); Value P14_36718 = get(t75767, NM(601), SITE(48130)); Value G14_36719 = get(t75767, NM(398), SITE(48131)); Value v_36720 = ({ const Value t75768[] = {d_36717}; call(G.kin2_4586, undefined, t75768, uint32_t(1)); }); Value who4_36721 = (truthy(v_36720) ? TX(2618) : TX(2599)); Value m3_36722 = f4986(G14_36719); Value X_36723 = add(get(G14_36719, NM(507), SITE(48132)), Value(0.45)); double c1_36724 = 4.6; double c22_36725 = 8.2; double len_36726 = (truthy(v_36720) ? 16.0 : 14.6); Value z_36727 = ({ const Value t75769[] = {who4_36721, add(X_36723, Value(0.7))}; construct(G.Way2_4423, t75769, uint32_t(2)); }); Value y_36728 = ({ const Value t75770[] = {TX(2704), add(X_36723, Value(0.02))}; construct(G.Way2_4423, t75770, uint32_t(2)); });
(void)({ const Value t75783 = ({ const Value t75781 = ({ const Value t75779 = ({ const Value t75777 = ({ const Value t75775 = ({ const Value t75773 = ({ const Value t75771 = z_36727; ({ const Value t75772[] = {Value(1.0)}; invoke(t75771, NM(613), SITE(48133), t75772, uint32_t(1)); }); }); ({ const Value t75774[] = {TX(48), Value(2.4)}; invoke(t75773, NM(890), SITE(48134), t75774, uint32_t(2)); }); }); ({ const Value t75776[] = {Value((-1.0))}; invoke(t75775, NM(613), SITE(48135), t75776, uint32_t(1)); }); }); ({ const Value t75778[] = {TX(45), Value(2.4)}; invoke(t75777, NM(890), SITE(48136), t75778, uint32_t(2)); }); }); ({ const Value t75780[] = {TX(48), Value(3.4)}; invoke(t75779, NM(890), SITE(48137), t75780, uint32_t(2)); }); }); ({ const Value t75782[] = {TX(45), Value(40.0)}; invoke(t75781, NM(890), SITE(48138), t75782, uint32_t(2)); }); }); invoke(t75783, NM(82), SITE(48139), nullptr, uint32_t(0)); });
(void)({ const Value t75796 = ({ const Value t75794 = ({ const Value t75792 = ({ const Value t75790 = ({ const Value t75788 = ({ const Value t75786 = ({ const Value t75784 = y_36728; ({ const Value t75785[] = {Value(1.0)}; invoke(t75784, NM(613), SITE(48140), t75785, uint32_t(1)); }); }); ({ const Value t75787[] = {TX(922), Value(2.4)}; invoke(t75786, NM(890), SITE(48141), t75787, uint32_t(2)); }); }); ({ const Value t75789[] = {Value((-1.0))}; invoke(t75788, NM(613), SITE(48142), t75789, uint32_t(1)); }); }); ({ const Value t75791[] = {TX(48), Value(3.0)}; invoke(t75790, NM(890), SITE(48143), t75791, uint32_t(2)); }); }); ({ const Value t75793[] = {TX(743), Value(5.0)}; invoke(t75792, NM(890), SITE(48144), t75793, uint32_t(2)); }); }); ({ const Value t75795[] = {TX(969), Value(40.0)}; invoke(t75794, NM(890), SITE(48145), t75795, uint32_t(2)); }); }); invoke(t75796, NM(82), SITE(48146), nullptr, uint32_t(0)); });
return made(SHAPE(806), {Value(len_36726), listed({Value(c1_36724), Value(c22_36725)}), (truthy(v_36720) ? listed({Value(9.2)}) : null), Value((len_36726 - 0.3)), Value(function(w5110, "view", 1, {Value(c1_36724), Value(c22_36725), v_36720, m3_36722, G14_36719, P14_36718}, 2)), (truthy(v_36720) ? listed({listed({Value(0.8), TX(2618), TX(4161)}), listed({Value(5.0), TX(2618), TX(4162)}), listed({Value(11.0), TX(2618), TX(4163)})}) : ({ Arr* t75797 = array(2); spread(t75797, (equal(get(d_36717, NM(107), SITE(48147)), TX(1268)) ? listed({listed({Value(0.8), TX(2599), TX(4164)})}) : Value(array()))); t75797->push(listed({Value(9.0), TX(2599), TX(4165)})); Value{t75797}; })), listed({listed({Value(0.1), TX(4114), Value(0.0), Value(0.5), Value((truthy(v_36720) ? 8.7 : len_36726))})}), Value(function(w5111, "at", 1, {v_36720, z_36727, y_36728, d_36717, Value(c22_36725), G14_36719, m3_36722, X_36723}, 0))});
}
// function 148524
Value w5172(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_36994 = truthy(c.fn->held_()[0]); const Value t_37003 = c.fn->held_()[1];  Value p2_37012 = c[0]; 
return (lift6_36994 ? ({ const Value t76339[] = {p2_37012, t_37003}; call(G.drainer_3772, undefined, t76339, uint32_t(2)); }) : ({ const Value t76340 = p2_37012; ({ const Value t76341[] = {Value((-0.23)), Value(0.0), Value(function(w5173, "", 1, {t_37003}, 2))}; invoke(t76340, NM(404), SITE(48486), t76341, uint32_t(3)); }); }));
}
// function 148771
Value w5232(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_37217 = c.fn->held_()[0]; const double u_37219 = num(c.fn->held_()[1]);  Value q2_37220 = c[0]; Value i_37221 = c[1]; 
return ({ const Value t76675[] = {element(all6_37217, i_37221), q2_37220, Value(u_37219)}; call(G.mix27_4636, undefined, t76675, uint32_t(3)); });
}
// function 151276
Value w5287(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37478 = c.fn->held_()[0]; const Value t_37490 = c.fn->held_()[1]; const Value in__37488 = c.fn->held_()[2]; const Value d_37477 = c.fn->held_()[3];  Value p_37499 = c[0]; 
return ({ const Value t77189[] = {p_37499, Value(({ double t77191 = (num(get(P14_37478, NM(99), SITE(49046))) - 0.1); (t77191 + (0.3 * num(({ const Value t77190[] = {t_37490, add(in__37488, Value(3.0)), add(in__37488, Value(3.6))}; call(G.S24_4726, undefined, t77190, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t77193 = ({ Value t77192 = listed({listed({TX(4281), TX(4282)}), listed({TX(4283), TX(4284)}), listed({TX(4285), TX(4286)})}); element(t77192, get(d_37477, NM(127), SITE(49047))); }); truthy(t77193) ? t77193 : listed({TX(4285), TX(4286)}); }), Value((-0.12))}; call(G.card_4732, undefined, t77189, uint32_t(6)); });
}
// function 151570
Value w5354(const Call& c) { (void)c;   const Value show3_37742 = c.fn->held_()[0];  Value c3_37748 = c[0]; 
return Value(({ Value t77610 = get(c3_37748, NM(1), SITE(49387)); equal(t77610, get(show3_37742, NM(1), SITE(49388))); }));
}
// screenful 157400
Value f5412() { Globals& G = *now_; 
Value k_37957 = (truthy(call(G.away2_5151, undefined, nullptr, uint32_t(0))) ? TX(26) : call(G.muchKey_5092, undefined, nullptr, uint32_t(0))); Value n3_37958 = (truthy(k_37957) ? element(get(G.S36_4984, NM(1003), SITE(50068)), k_37957) : Value(0.0)); Value hands_37959 = ({ const Value t78253 = get(G.body2_4958, NM(43), SITE(50069)); ({ const Value t78254[] = {TX(4362)}; invoke(t78253, NM(2207), SITE(50070), t78254, uint32_t(1)); }); }); Value see3_37960 = (truthy(({ const bool t78255 = !truthy(k_37957); t78255 ? Value(t78255) : hands_37959; })) ? Value(0.0) : (equal(n3_37958, Value(3.0)) ? Value(2.0) : get(get(G.S36_4984, NM(2221), SITE(50071)), NM(843), SITE(50072)))); Value bare6_37961 = ({ const bool t78263 = equal(see3_37960, Value(2.0)); !t78263 ? Value(t78263) : ({ const Value t78262 = ({ const bool t78256 = equal(n3_37958, Value(3.0)); t78256 ? Value(t78256) : get(G.flat8_5102, NM(2222), SITE(50073)); }); truthy(t78262) ? t78262 : ({ const Value t78261 = ({ const Value t78257 = get(G.body2_4958, NM(43), SITE(50074)); ({ const Value t78258[] = {TX(4428)}; invoke(t78257, NM(2207), SITE(50075), t78258, uint32_t(1)); }); }); !truthy(t78261) ? t78261 : Value(!truthy(({ const Value t78259 = get(G.body2_4958, NM(43), SITE(50076)); ({ const Value t78260[] = {TX(4429)}; invoke(t78259, NM(2207), SITE(50077), t78260, uint32_t(1)); }); }))); }); }); }); Value at11_37962 = add(add(add(add(add(n3_37958, TX(470)), see3_37960), TX(470)), k_37957), bare6_37961);
if (equal(get(G.screenful_6187, NM(6), SITE(50078)), at11_37962)) {
return undefined;
}
(void)({ const Value t78264 = at11_37962; set(G.screenful_6187, NM(6), t78264, SITE(50079)); t78264; });
(void)({ const Value t78265 = n3_37958; set(G.HUD_142, NM(1545), t78265, SITE(50080)); t78265; });
(void)({ const Value t78266 = n3_37958; set(get(G.body2_4958, NM(2223), SITE(50081)), NM(2224), t78266, SITE(50082)); t78266; });
(void)({ const Value t78267 = see3_37960; set(get(G.body2_4958, NM(2223), SITE(50083)), NM(1288), t78267, SITE(50084)); t78267; });
(void)({ const Value t78268 = get(G.body2_4958, NM(43), SITE(50085)); ({ const Value t78269[] = {TX(1569), bare6_37961}; invoke(t78268, NM(44), SITE(50086), t78269, uint32_t(2)); }); });
(void)({ Value t78272 = get(({ const Value t78270[] = {TX(4430)}; call(G.__4957, undefined, t78270, uint32_t(1)); }), NM(2225), SITE(50087)); ({ const Value t78271 = element(G.MUCH_5091, n3_37958); set(t78272, NM(2172), t78271, SITE(50088)); t78271; }); });
(void)({ const Value t78274 = ({ const Value t78273[] = {TX(4430)}; call(G.__4957, undefined, t78273, uint32_t(1)); }); ({ const Value t78275[] = {TX(4431), add(TX(4432), element(G.MUCH_5091, n3_37958))}; invoke(t78274, NM(2216), SITE(50089), t78275, uint32_t(2)); }); });
(void)({ Value t78278 = G.tour_5152; ({ const double t78277 = ({ const double t78276 = 0.0; set(G.strip3_4976, NM(2226), Value(t78276), SITE(50090)); t78276; }); set(t78278, NM(2226), Value(t78277), SITE(50091)); t78277; }); });
(void)({ Value t78281 = get(G.mini_4972, NM(81), SITE(50094)); ({ const bool t78280 = ({ const bool t78279 = true; set(get(G.tach_4970, NM(81), SITE(50092)), NM(2227), Value(t78279), SITE(50093)); t78279; }); set(t78281, NM(2227), Value(t78280), SITE(50095)); t78280; }); });
return undefined;
}
Value w5412(const Call& c) { (void)c;  return Value(f5412()); }
// learn 292
Value w5510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_38188 = c[0]; 
Value f3_38189 = get(self, NM(431), SITE(51698));
(void)({ const Value t79735 = f3_38189; ({ const Value t79736[] = {d_38188}; invoke(t79735, NM(5), SITE(51699), t79736, uint32_t(1)); }); });
if (less(lengthOf(f3_38189, SITE(51700)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_38190 = ({ const Value t79738 = ({ const Value t79737 = f3_38189; invoke(t79737, NM(187), SITE(51701), nullptr, uint32_t(0)); }); ({ const Value t79739[] = {Value(function(w5511, "", 2, {}, 2))}; invoke(t79738, NM(21), SITE(51702), t79739, uint32_t(1)); }); });
if (({ Value t79740 = lengthOf(f3_38189, SITE(51703)); less(t79740, Value(G.N_14), 1); })) {
(void)({ const Value t79741 = f3_38189; invoke(t79741, NM(200), SITE(51704), nullptr, uint32_t(0)); });
}
return element(l_38190, 1.0);
}
// draw 2017
Value w5701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_39147 = c[0]; Value ratios_39148 = c[1]; Value shiftAt_39149 = c[2]; Value trap_39150 = c[3]; 
Value x_39151 = ({ const Value t81803 = get(self, NM(81), SITE(53491)); invoke(t81803, NM(1193), SITE(53492), nullptr, uint32_t(0)); });
if (!truthy(x_39151)) {
return undefined;
}
const Value t81804 = get(self, NM(81), SITE(53493)); needObject(t81804); Value w_39152 = get(t81804, NM(32), SITE(53494)); Value h4_39153 = get(t81804, NM(155), SITE(53495)); double end_39154 = (num(trap_39150) * num(get(G.U_107, NM(107), SITE(53496)))); double foot7_39155 = 18.0; Value red_39156 = get(car3_39147, NM(1749), SITE(53497)); double vmax_39158 = (f5702(red_39156, element(ratios_39148, (num(lengthOf(ratios_39148, SITE(53498))) - 1.0))) * 1.04);
double step3_39161 = ((vmax_39158 > 160.0) ? 50.0 : 20.0);
{ double v_39167 = step3_39161;
for (; (v_39167 < vmax_39158); (void)(v_39167 = (v_39167 + step3_39161))) {
{
(void)({ const Value t81806 = TX(1469); set(x_39151, NM(49), t81806, SITE(53499)); t81806; });
(void)({ const Value t81807 = x_39151; ({ const Value t81808[] = {Value(f5703(v_39167, vmax_39158, w_39152)), Value(0.0), Value(1.0), Value((num(h4_39153) - foot7_39155))}; invoke(t81807, NM(235), SITE(53500), t81808, uint32_t(4)); }); });
(void)({ const Value t81809[] = {x_39151, Value(toStr(Value(v_39167))), Value(f5703(v_39167, vmax_39158, w_39152)), Value((num(h4_39153) - 4.0)), Value(11.0), get(G.C_113, NM(210), SITE(53501)), TX(34)}; call(G.label_132, undefined, t81809, uint32_t(7)); });
}
} }
(void)({ const Value t81810 = TX(4749); set(x_39151, NM(49), t81810, SITE(53502)); t81810; });
(void)({ const Value t81811 = x_39151; ({ const Value t81812[] = {Value(0.0), Value(f5704(red_39156, h4_39153, foot7_39155, red_39156)), w_39152, Value(1.0)}; invoke(t81811, NM(235), SITE(53503), t81812, uint32_t(4)); }); });
if (truthy(trap_39150)) {
{
(void)({ const Value t81813 = get(G.C_113, NM(867), SITE(53504)); set(x_39151, NM(49), t81813, SITE(53505)); t81813; });
(void)({ const Value t81814 = x_39151; ({ const Value t81815[] = {Value(f5703(Jmin(end_39154, vmax_39158), vmax_39158, w_39152)), Value(0.0), Value(1.0), Value((num(h4_39153) - foot7_39155))}; invoke(t81814, NM(235), SITE(53506), t81815, uint32_t(4)); }); });
(void)({ const Value t81816[] = {x_39151, TX(4751), Value((f5703(Jmin(end_39154, vmax_39158), vmax_39158, w_39152) - 4.0)), Value(((num(h4_39153) - foot7_39155) - 5.0)), Value(11.0), get(G.C_113, NM(59), SITE(53507)), TX(32)}; call(G.label_132, undefined, t81816, uint32_t(7)); });
}
}
Box* from3_39162 = box(Value(0.0));
(void)({ const Value t81817 = ratios_39148; ({ const Value t81818[] = {Value(function(w5705, "", 2, {shiftAt_39149, red_39156, ratios_39148, x_39151, Value(reinterpret_cast<uint64_t>(from3_39162), 0), Value(vmax_39158), w_39152, h4_39153, Value(foot7_39155)}, 2))}; invoke(t81817, NM(12), SITE(53508), t81818, uint32_t(1)); }); });
return undefined;
}
// paper2 2622
Value f5754(double x_39495, double y_39496, double r_39497, double k_39498, Value p_39489) { 
(void)({ const Value t82723 = p_39489; ({ const Value t82724[] = {Value(x_39495), Value(y_39496), Value((r_39497 + 1.6)), TX(4815)}; invoke(t82723, NM(207), SITE(54033), t82724, uint32_t(4)); }); });
(void)({ const Value t82725 = p_39489; ({ const Value t82726[] = {Value((x_39495 + k_39498)), Value((y_39496 - (k_39498 * 0.6))), Value(r_39497), ({ const Value t82727 = p_39489; ({ const Value t82728[] = {Value((x_39495 - r_39497)), Value((y_39496 - r_39497)), Value((x_39495 + r_39497)), Value((y_39496 + r_39497)), TX(5036), TX(5037)}; invoke(t82727, NM(1031), SITE(54034), t82728, uint32_t(6)); }); })}; invoke(t82725, NM(207), SITE(54035), t82726, uint32_t(4)); }); });
(void)({ const Value t82729 = p_39489; ({ const Value t82730[] = {Value((x_39495 + k_39498)), Value((y_39496 - (k_39498 * 0.6))), Value((r_39497 - 1.4)), Value(0.8), TX(5030)}; invoke(t82729, NM(306), SITE(54036), t82730, uint32_t(5)); }); });
return undefined;
}
// max 2676
Value w5756(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 3072
Value w5791(const Call& c) { (void)c;   const Value LEAN4_39189 = c.fn->held_()[0];  Value p_39763 = c[0]; Value S37_39764 = c[1]; Value D9_39765 = c[2]; 
Value W6_39766 = TX(3784);
(void)({ const Value t83332 = p_39763; ({ const Value t83333[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t83334 = p_39763; ({ const Value t83335[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5145), TX(5146), TX(5027)}; invoke(t83334, NM(1031), SITE(54404), t83335, uint32_t(7)); }); }), TX(4815), Value(1.4)}; invoke(t83332, NM(242), SITE(54405), t83333, uint32_t(5)); }); });
(void)({ const Value t83336 = p_39763; ({ const Value t83337[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1510), TX(5147), Value(1.2)}; invoke(t83336, NM(242), SITE(54406), t83337, uint32_t(5)); }); });
(void)({ const Value t83338 = p_39763; ({ const Value t83339[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(4789)}; invoke(t83338, NM(207), SITE(54407), t83339, uint32_t(4)); }); });
(void)({ const Value t83340 = p_39763; ({ const Value t83341[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t83342 = p_39763; ({ const Value t83343[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t83342, NM(1016), SITE(54408), t83343, uint32_t(3)); }); })}; invoke(t83340, NM(306), SITE(54409), t83341, uint32_t(5)); }); });
(void)({ const Value t83344 = p_39763; ({ const Value t83345[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5148)}; invoke(t83344, NM(306), SITE(54410), t83345, uint32_t(5)); }); });
(void)({ const Value t83346 = p_39763; ({ const Value t83347[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5149), TX(5119)}; invoke(t83346, NM(650), SITE(54411), t83347, uint32_t(5)); }); });
(void)({ const Value t83348 = p_39763; ({ const Value t83349[] = {S37_39764, get(S37_39764, NM(1067), SITE(54412)), get(S37_39764, NM(252), SITE(54413)), Value(86.0), Value(7.0), TX(5150)}; invoke(t83348, NM(869), SITE(54414), t83349, uint32_t(6)); }); });
(void)({ const Value t83350 = p_39763; ({ const Value t83351[] = {S37_39764, Value(86.0), made(SHAPE(1022), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W6_39766, TX(5151), W6_39766}), TX(4818)})}; invoke(t83350, NM(2433), SITE(54415), t83351, uint32_t(3)); }); });
(void)({ const Value t83352 = p_39763; ({ const Value t83353[] = {S37_39764, Value(64.0), Value(14.0), W6_39766, made(SHAPE(1023), {LEAN4_39189, TX(4802)})}; invoke(t83352, NM(2434), SITE(54416), t83353, uint32_t(5)); }); });
(void)({ const Value t83354 = p_39763; ({ const Value t83355[] = {add(add(TX(4805), get(S37_39764, NM(2435), SITE(54417))), TX(4819)), Value(0.0), Value((-44.0)), Value(7.0), TX(5151), made(SHAPE(1026), {Value(52.0)})}; invoke(t83354, NM(565), SITE(54418), t83355, uint32_t(6)); }); });
for (Walk t83356(listed({listed({Value((-122.0)), TX(4763)}), listed({Value(122.0), TX(4762)})})); t83356.next();) { const Value t83357 = listOf(t83356.now()); Value x_39767 = element(t83357, 0.0); Value n3_39768 = element(t83357, 1.0);
{
(void)({ const Value t83358 = p_39763; ({ const Value t83359[] = {Value((num(x_39767) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5124), TX(5152), Value(0.8)}; invoke(t83358, NM(204), SITE(54419), t83359, uint32_t(8)); }); });
(void)({ const Value t83360 = p_39763; ({ const Value t83361[] = {n3_39768, x_39767, Value(60.0), Value(6.6), TX(5151), made(SHAPE(1026), {Value(28.0)})}; invoke(t83360, NM(565), SITE(54420), t83361, uint32_t(6)); }); });
{ double i_39769 = 1.0;
for (; (i_39769 < 4.0); (i_39769 = (i_39769 + 1.0))) {
(void)({ const Value t83363 = p_39763; ({ const Value t83364[] = {TX(5152), Value(1.0), Value((num(x_39767) - 9.0)), Value(((-24.0) + (i_39769 * 18.5))), Value((num(x_39767) - 6.0)), Value(((-24.0) + (i_39769 * 18.5)))}; invoke(t83363, NM(195), SITE(54421), t83364, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 3536
Value w5829(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40045 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_40050 = c.fn->held_()[3]; const Value hub2_40051 = c.fn->held_()[4];  Value f3_40052 = c[0]; Value i_40053 = c[1]; 
const Value t84095 = listOf(element(get(self, NM(1121), SITE(54837)), i_40053)); Value X_40054 = element(t84095, 0.0); Value y_40055 = element(t84095, 1.0); Value r_40056 = element(t84095, 5.0); double q2_40057 = (num(r_40056) / 26.0);
(void)({ const Value t84096 = p_40045; ({ const Value t84097[] = {X_40054, y_40055, ({ const Value t84098[] = {Value(((-120.0) + (240.0 * num(({ const Value t84099[] = {f3_40052, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t84099, uint32_t(3)); })))))}; call(clk2_39174, undefined, t84098, uint32_t(1)); }), TX(4808), Value((22.0 * q2_40057)), Value(1.8), N8_40050, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t84096, NM(522), SITE(54838), t84097, uint32_t(9)); }); });
(void)({ const Value t84100 = p_40045; ({ const Value t84101[] = {X_40054, y_40055, Value((5.0 * q2_40057)), hub2_40051}; invoke(t84100, NM(207), SITE(54839), t84101, uint32_t(4)); }); });
(void)({ const Value t84102 = p_40045; ({ const Value t84103[] = {X_40054, y_40055, Value((5.0 * q2_40057)), Value(0.7), TX(5285)}; invoke(t84102, NM(306), SITE(54840), t84103, uint32_t(5)); }); });
return undefined;
}
// live 4055
Value w5880(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39180 = c.fn->held_()[0]; const Value water5_39179 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2]; const Value clamp50_39176 = c.fn->held_()[3]; const Value SANS3_39187 = c.fn->held_()[4]; const Value SOFT7_39191 = c.fn->held_()[5]; const Value U2_39185 = c.fn->held_()[6];  Value p_40413 = c[0]; Value S37_40414 = c[1]; Value D9_40415 = c[2]; Value v_40416 = c[3]; 
Value t_40417 = get(v_40416, NM(93), SITE(55269)); Value N8_40418 = TX(5373); Value hub2_40419 = TX(2480);
(void)({ const Value t84860 = listed({({ const Value t84858[] = {t_40417, D9_40415}; call(fuel2_39180, undefined, t84858, uint32_t(2)); }), ({ const Value t84859[] = {t_40417}; call(water5_39179, undefined, t84859, uint32_t(1)); })}); ({ const Value t84861[] = {Value(function(w5881, "", 2, {p_40413, clk2_39174, clamp50_39176, N8_40418, hub2_40419, self}, 2))}; invoke(t84860, NM(12), SITE(55270), t84861, uint32_t(1)); }); });
(void)({ const Value t84867 = listed({listed({TX(5103), ({ const Value t84862 = get(v_40416, NM(171), SITE(55271)); !truthy(t84862) ? t84862 : Value(!truthy(get(t_40417, NM(2178), SITE(55272)))); })}), listed({TX(5103), ({ const Value t84865 = ({ const Value t84863 = get(v_40416, NM(171), SITE(55273)); !truthy(t84863) ? t84863 : get(t_40417, NM(2178), SITE(55274)); }); !truthy(t84865) ? t84865 : Value(less(({ const Value t84864 = get(t_40417, NM(2421), SITE(55275)); truthy(t84864) ? t84864 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t84866 = get(v_40416, NM(171), SITE(55276)); !truthy(t84866) ? t84866 : Value(!!truthy(get(t_40417, NM(2447), SITE(55277)))); })}), listed({TX(5103), Value(!!truthy(get(t_40417, NM(522), SITE(55278))))})}); ({ const Value t84868[] = {Value(function(w5882, "", 2, {p_40413}, 2))}; invoke(t84867, NM(12), SITE(55279), t84868, uint32_t(1)); }); });
(void)f5707(p_40413, get(v_40416, NM(867), SITE(55280)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ const Value t84869 = p_40413; ({ const Value t84870[] = {get(v_40416, NM(57), SITE(55281)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t84871 = v_40416; ({ const Value t84872[] = {TX(5369), TX(5114)}; invoke(t84871, NM(196), SITE(55282), t84872, uint32_t(2)); }); }), ({ Obj* t84873 = object(2); copyInto(t84873, SANS3_39187); t84873->put(NM(2402), Value(14.0)); Value{t84873}; })}; invoke(t84869, NM(2432), SITE(55283), t84870, uint32_t(6)); }); });
for (Walk t84874(listed({listed({Value((-62.0)), ({ const Value t84876[] = {Value(((-110.0) + (220.0 * num(f5712(v_40416, 240.0, clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t84876, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t84877 = p_40413; ({ const Value t84878[] = {S37_40414, get(v_40416, NM(28), SITE(55284))}; invoke(t84877, NM(1353), SITE(55285), t84878, uint32_t(2)); }); })})})); t84874.next();) { const Value t84875 = listOf(t84874.now()); Value X_40428 = element(t84875, 0.0); Value w_40429 = element(t84875, 1.0);
{
(void)({ const Value t84879 = p_40413; ({ const Value t84880[] = {X_40428, Value(14.0), w_40429, TX(4837), Value(52.0), Value(2.6), N8_40418, Value(0.0)}; invoke(t84879, NM(522), SITE(55286), t84880, uint32_t(8)); }); });
(void)({ const Value t84881 = p_40413; ({ const Value t84882[] = {X_40428, Value(14.0), Value(10.5), hub2_40419}; invoke(t84881, NM(207), SITE(55287), t84882, uint32_t(4)); }); });
(void)({ const Value t84883 = p_40413; ({ const Value t84884[] = {X_40428, Value(14.0), Value(10.5), Value(0.8), TX(4991)}; invoke(t84883, NM(306), SITE(55288), t84884, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5703
Value w5983(const Call& c) { Globals& G = *now_; (void)c;     Value p_41044 = c[0]; Value S37_41045 = c[1]; Value D9_41046 = c[2]; Value v_41047 = c[3]; 
for (Walk t86473(listed({listed({Value((-35.0)), TX(5607), Value(less(get(get(v_41047, NM(93), SITE(56298)), NM(2421), SITE(56299)), Value(0.7), 0))}), listed({Value(35.0), TX(5608), Value(equal(get(v_41047, NM(57), SITE(56300)), TX(39)))})})); t86473.next();) { const Value t86474 = listOf(t86473.now()); Value px3_41048 = element(t86474, 0.0); Value c2_41049 = element(t86474, 1.0); Value on13_41050 = element(t86474, 2.0);
(void)({ const Value t86475 = p_41044; ({ const Value t86476[] = {px3_41048, Value(74.0), Value(6.0), c2_41049, ({ const Value t86477 = get(v_41047, NM(171), SITE(56301)); !truthy(t86477) ? t86477 : on13_41050; }), TX(3821)}; invoke(t86475, NM(217), SITE(56302), t86476, uint32_t(6)); }); });
}
(void)({ const Value t86478 = p_41044; ({ const Value t86479[] = {get(v_41047, NM(57), SITE(56303)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t86480 = v_41047; ({ const Value t86481[] = {TX(5601), TX(5609)}; invoke(t86480, NM(196), SITE(56304), t86481, uint32_t(2)); }); }), ({ Obj* t86482 = object(3); copyInto(t86482, G.DECO_185); t86482->put(NM(32), Value(0.6)); t86482->put(NM(2402), Value(14.0)); Value{t86482}; })}; invoke(t86478, NM(2432), SITE(56305), t86479, uint32_t(6)); }); });
(void)({ const Value t86483 = p_41044; ({ const Value t86484[] = {get(v_41047, NM(867), SITE(56306)), Value(10.5), Value(19.5), Value(12.0), TX(5601), ({ Obj* t86485 = object(4); copyInto(t86485, G.DECO_185); t86485->put(NM(32), Value(0.6)); t86485->put(NM(267), Value(0.34)); t86485->put(NM(2402), Value(29.0)); Value{t86485}; })}; invoke(t86483, NM(2432), SITE(56307), t86484, uint32_t(6)); }); });
(void)({ const Value t86486 = p_41044; ({ const Value t86487[] = {get(v_41047, NM(2441), SITE(56308)), Value(0.0), Value(35.0), Value(6.0), TX(5601), made(SHAPE(1028), {Value(1.0), Value(30.0)})}; invoke(t86486, NM(60), SITE(56309), t86487, uint32_t(6)); }); });
(void)({ const Value t86488 = p_41044; ({ const Value t86489[] = {Value(0.0), Value((-23.0)), ({ const Value t86490 = p_41044; ({ const Value t86491[] = {S37_41045, get(v_41047, NM(28), SITE(56310))}; invoke(t86490, NM(1353), SITE(56311), t86491, uint32_t(2)); }); }), TX(5404), Value(63.0), Value(6.4), TX(3736), Value(14.0)}; invoke(t86488, NM(522), SITE(56312), t86489, uint32_t(8)); }); });
(void)({ const Value t86492 = p_41044; ({ const Value t86493[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t86494 = p_41044; ({ const Value t86495[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t86494, NM(1016), SITE(56313), t86495, uint32_t(3)); }); })}; invoke(t86492, NM(207), SITE(56314), t86493, uint32_t(4)); }); });
return undefined;
}
// function 6536
Value w6059(const Call& c) { (void)c;   const Value p_41410 = c.fn->held_()[0]; const Value f3_41414 = c.fn->held_()[1]; const Value v_41413 = c.fn->held_()[2];  Value i_41417 = c[0]; Value q2_41418 = c[1]; 
return ({ const Value t87686 = p_41410; ({ const Value t87687[] = {Value(104.0), Value((80.0 - (num(i_41417) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t87688 = less(q2_41418, f3_41414, 0); t87688 ? Value(t87688) : get(v_41413, NM(186), SITE(57067)); })) ? TX(5822) : TX(5819))}; invoke(t87686, NM(227), SITE(57068), t87687, uint32_t(5)); }); });
}
// X 9359
Value f6238(Value a2_42180, Value x_42172, Value m3_42174, Value dir_42176) { 
return add(x_42172, Value(((num(a2_42180) * num(m3_42174)) * num(dir_42176))));
}
Value w6238(const Call& c) { (void)c; const Value x_42172 = c.fn->held_()[0]; const Value m3_42174 = c.fn->held_()[1]; const Value dir_42176 = c.fn->held_()[2]; return Value(f6238(c[0], x_42172, m3_42174, dir_42176)); }
// paintChurch 10238
Value w6313(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42675 = c[0]; Value kind3_42676 = c[1]; Value G14_42677 = c[2]; Value r_42678 = c[3]; Value seed2_42679 = c[4]; 
return ({ const Value t90678 = P14_42675; ({ const Value t90679[] = {Value(Jmax(0.0, ((num(G14_42677) - num(get(element(G.CHURCH_366, kind3_42676), NM(32), SITE(59196)))) / 2.0))), Value(function(w6314, "", 0, {kind3_42676, P14_42675, r_42678, seed2_42679}, 2))}; invoke(t90678, NM(200), SITE(59197), t90679, uint32_t(2)); }); });
}
// stone 10395
Value w6332(const Call& c) { Globals& G = *now_; (void)c;     Value k_42767 = c[0]; 
Value q2_42768 = ({ const Value t90878 = G.STONE_379; ({ const Value t90879[] = {Value(function(w6333, "", 1, {k_42767}, 2))}; invoke(t90878, NM(41), SITE(59325), t90879, uint32_t(1)); }); });
(void)({ const double t90880 = 1.0; set(q2_42768, NM(858), Value(t90880), SITE(59326)); t90880; });
return q2_42768;
}
// blocks 10506
Value w6336(const Call& c) { Globals& G = *now_; (void)c;     Value K_42782 = c[0]; Value l_42783 = c[1]; Value T4_42784 = c[2]; 
Value p_42785 = element(l_42783, 0.0); Value P14_42786 = f89(K_42782, made(SHAPE(29), {get(p_42785, NM(0), SITE(59346)), get(p_42785, NM(33), SITE(59347)), get(T4_42784, NM(191), SITE(59348)), ({ const Value t90913[] = {K_42782, get(T4_42784, NM(74), SITE(59349))}; call(G.matAt_381, undefined, t90913, uint32_t(2)); }), get(T4_42784, NM(196), SITE(59350)), get(T4_42784, NM(97), SITE(59351))}), undefined); Value k_42787 = ({ const Value t90914 = T4_42784; ({ const Value t90915[] = {Value(4.0)}; invoke(t90914, NM(97), SITE(59352), t90915, uint32_t(1)); }); }); Value church2_42788 = ({ const bool t90917 = !truthy(get(K_42782, NM(1556), SITE(59353))); !t90917 ? Value(t90917) : ({ const Value t90916[] = {K_42782, get(T4_42784, NM(74), SITE(59354)), get(T4_42784, NM(192), SITE(59355)), Value(104.0)}; call(G.kindAt_373, undefined, t90916, uint32_t(4)); }); });
if (truthy(church2_42788)) {
(void)({ const Value t90918[] = {P14_42786, church2_42788, Value(104.0), get(T4_42784, NM(97), SITE(59356)), Value(double(i32(num(get(T4_42784, NM(192), SITE(59357)))) & i32(511.0)))}; call(G.paintChurch_371, undefined, t90918, uint32_t(5)); });
} else {
if (less(k_42787, Value(0.1), 0)) {
{
(void)({ const Value t90919 = P14_42786; ({ const Value t90920[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t90919, NM(204), SITE(59358), t90920, uint32_t(5)); }); });
(void)({ const Value t90921 = P14_42786; ({ const Value t90922[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_42784, NM(192), SITE(59359)))) & i32(511.0))), made(SHAPE(1112), {Value(0.92)})}; invoke(t90921, NM(214), SITE(59360), t90922, uint32_t(10)); }); });
(void)({ const Value t90923 = P14_42786; ({ const Value t90924[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t90923, NM(217), SITE(59361), t90924, uint32_t(4)); }); });
}
} else {
{ Box* e_42789 = box(Value(0.0));
for (bool t90925 = false;; t90925 = true) { if (t90925) { e_42789 = box(e_42789->v); (e_42789->v = Value((num(e_42789->v) + 1.0)));
 } if (!less(e_42789->v, Value(4.0), 0)) break;
{
double a2_42791 = (num(e_42789->v) * 24.0); double H5_42792 = (17.0 + (7.0 * num(f6337(1.0, T4_42784, e_42789)))); Value q2_42793 = ({ Value t90926 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t90926, double(i32((num(f6337(2.0, T4_42784, e_42789)) * 4.0)) | i32(0.0))); });
(void)({ const Value t90927 = P14_42786; ({ const Value t90928[] = {Value(a2_42791), Value((-3.0)), Value(23.6), Value((H5_42792 + 3.0)), q2_42793}; invoke(t90927, NM(204), SITE(59362), t90928, uint32_t(5)); }); });
if (less(f6337(3.0, T4_42784, e_42789), Value(0.6), 0)) {
(void)({ const Value t90929 = P14_42786; ({ const Value t90930[] = {listed({listed({Value((a2_42791 - 0.4)), Value(H5_42792)}), listed({Value((a2_42791 + 3.0)), Value((H5_42792 + 5.0))}), listed({Value((a2_42791 + 20.6)), Value((H5_42792 + 5.0))}), listed({Value((a2_42791 + 24.0)), Value(H5_42792)})}), ({ const Value t90931 = P14_42786; ({ const Value t90932[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t90931, NM(209), SITE(59363), t90932, uint32_t(1)); }); })}; invoke(t90929, NM(203), SITE(59364), t90930, uint32_t(2)); }); });
}
(void)({ const Value t90933 = P14_42786; ({ const Value t90934[] = {Value((a2_42791 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H5_42792 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t90935 = (num(get(T4_42784, NM(192), SITE(59365))) * 5.0); add(Value(t90935), e_42789->v); }))) & i32(1023.0)))}; invoke(t90933, NM(214), SITE(59366), t90934, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// function 10958
Value w6376(const Call& c) { (void)c;   const Value K_43059 = c.fn->held_()[0];  Value q2_43060 = c[0]; 
return ({ const Value t91631 = K_43059; ({ const Value t91632[] = {({ const Value t91633 = K_43059; ({ const Value t91634[] = {({ const Value t91635 = get(K_43059, NM(190), SITE(59818)); ({ const Value t91636[] = {q2_43060}; invoke(t91635, NM(229), SITE(59819), t91636, uint32_t(1)); }); }), get(get(K_43059, NM(190), SITE(59820)), NM(62), SITE(59821)), Value(0.14)}; invoke(t91633, NM(189), SITE(59822), t91634, uint32_t(3)); }); })}; invoke(t91631, NM(188), SITE(59823), t91632, uint32_t(1)); }); });
}
// function 10959
Value w6379(const Call& c) { (void)c;   const Value s2_43062 = c.fn->held_()[0];  Value i_43063 = c[0]; 
return ({ const Value t91645[] = {({ const Value t91646 = s2_43062; ({ const Value t91647[] = {i_43063, add(i_43063, Value(2.0))}; invoke(t91646, NM(187), SITE(59832), t91647, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(59831)), undefined, t91645, uint32_t(2)); });
}
// soil 11414
double f6406(Value a3_43256, Value K_43236, Value i_43237, Value P14_43239) { 
return ({ Value t92154 = ({ const Value t92149 = get(K_43236, NM(62), SITE(60195)); ({ const Value t92150[] = {({ Value t92151 = get(i_43237, NM(81), SITE(60196)); add(t92151, Value((num(a3_43256) * num(get(P14_43239, NM(85), SITE(60197)))))); }), get(i_43237, NM(74), SITE(60198))}; invoke(t92149, NM(6), SITE(60199), t92150, uint32_t(2)); }); }); (num(t92154) - num(({ const Value t92152 = get(K_43236, NM(62), SITE(60200)); ({ const Value t92153[] = {get(i_43237, NM(81), SITE(60201)), get(i_43237, NM(74), SITE(60202))}; invoke(t92152, NM(6), SITE(60203), t92153, uint32_t(2)); }); }))); });
}
// function 11429
Value w6410(const Call& c) { (void)c;   const Value T4_43238 = c.fn->held_()[0]; const Value K_43236 = c.fn->held_()[1]; const Value i_43237 = c.fn->held_()[2]; const Value P14_43239 = c.fn->held_()[3];  Value q2_43266 = c[0]; 
return Value(({ double t92162 = (f6406(element(q2_43266, 0.0), K_43236, i_43237, P14_43239) + 4.0); Jmax(t92162, ({ Value t92161 = element(q2_43266, 1.0); (num(t92161) - ({ double t92160 = (24.0 + (74.0 * num(({ const Value t92158 = T4_43238; ({ const Value t92159[] = {Value(9.0), Value(Jround(num(element(q2_43266, 0.0))))}; invoke(t92158, NM(97), SITE(60205), t92159, uint32_t(2)); }); })))); (t92160 * num(get(K_43236, NM(300), SITE(60206)))); })); })); }));
}
// function 11583
Value w6431(const Call& c) { (void)c;   const Value r_43343 = c.fn->held_()[0];  Value q2_43382 = c[0]; 
return Value(({ double t92444 = (num(element(q2_43382, 1.0)) - 10.0); (t92444 - (11.0 * num(({ const Value t92443[] = {Value(60.0), Value(Jround(num(element(q2_43382, 0.0))))}; call(r_43343, undefined, t92443, uint32_t(2)); })))); }));
}
// fences 11689
Value w6435(const Call& c) { (void)c;     Value K_43425 = c[0]; Value i_43426 = c[1]; Value T4_43427 = c[2]; 
const Value t92539 = K_43425; needObject(t92539); Value c2_43428 = get(t92539, NM(99), SITE(60467)); const Value t92540 = T4_43427; needObject(t92540); Value m3_43429 = get(t92540, NM(191), SITE(60468)); Value X_43430 = get(t92540, NM(76), SITE(60469)); Value y_43431 = get(t92540, NM(33), SITE(60470)); double W6_43432 = 210.0;
(void)({ const Value t92541 = c2_43428; invoke(t92541, NM(132), SITE(60471), nullptr, uint32_t(0)); });
{ double e_43435 = 0.0;
for (; (e_43435 <= 30.0); (e_43435 = (e_43435 + 1.0))) {
{
double u_43436 = ((e_43435 / 15.0) - 1.0);
(void)({ const Value t92543 = c2_43428; ({ const Value t92544[] = {add(X_43430, Value(((u_43436 * W6_43432) * num(m3_43429)))), Value((num(y_43431) - ((f6436(u_43436, i_43426) - 2.0) * num(m3_43429))))}; invoke(t92543, NM(138), SITE(60472), t92544, uint32_t(2)); }); });
}
} }
(void)({ const Value t92545 = c2_43428; ({ const Value t92546[] = {add(X_43430, Value((W6_43432 * num(m3_43429)))), add(y_43431, Value((12.0 * num(m3_43429))))}; invoke(t92545, NM(138), SITE(60473), t92546, uint32_t(2)); }); });
(void)({ const Value t92547 = c2_43428; ({ const Value t92548[] = {Value((num(X_43430) - (W6_43432 * num(m3_43429)))), add(y_43431, Value((12.0 * num(m3_43429))))}; invoke(t92547, NM(138), SITE(60474), t92548, uint32_t(2)); }); });
(void)({ const Value t92549 = c2_43428; invoke(t92549, NM(137), SITE(60475), nullptr, uint32_t(0)); });
(void)({ const Value t92554 = ({ const Value t92550 = K_43425; ({ const Value t92551[] = {({ const Value t92552 = K_43425; ({ const Value t92553[] = {get(K_43425, NM(336), SITE(60476)), get(get(K_43425, NM(190), SITE(60477)), NM(238), SITE(60478)), get(T4_43427, NM(337), SITE(60479))}; invoke(t92552, NM(189), SITE(60480), t92553, uint32_t(3)); }); })}; invoke(t92550, NM(188), SITE(60481), t92551, uint32_t(1)); }); }); set(c2_43428, NM(49), t92554, SITE(60482)); t92554; });
(void)({ const Value t92555 = c2_43428; invoke(t92555, NM(134), SITE(60483), nullptr, uint32_t(0)); });
(void)({ const Value t92556 = get(T4_43427, NM(195), SITE(60484)); set(c2_43428, NM(131), t92556, SITE(60485)); t92556; });
(void)({ const double t92557 = 0.7; set(c2_43428, NM(135), Value(t92557), SITE(60486)); t92557; });
(void)({ const Value t92558 = c2_43428; invoke(t92558, NM(136), SITE(60487), nullptr, uint32_t(0)); });
(void)({ const Value t92559 = get(T4_43427, NM(195), SITE(60488)); set(c2_43428, NM(131), t92559, SITE(60489)); t92559; });
(void)({ const double t92560 = Jmax(0.7, (0.3 * num(m3_43429))); set(c2_43428, NM(135), Value(t92560), SITE(60490)); t92560; });
(void)({ const Value t92561 = c2_43428; invoke(t92561, NM(132), SITE(60491), nullptr, uint32_t(0)); });
{ double j_43437 = 0.0;
for (; (j_43437 < 7.0); (j_43437 = (j_43437 + 1.0))) {
{
double a2_43438 = ((num(({ const Value t92563 = T4_43427; ({ const Value t92564[] = {Value(1.0), Value(j_43437)}; invoke(t92563, NM(97), SITE(60492), t92564, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_43439 = add(X_43430, Value((a2_43438 * num(m3_43429)))); double Y02_43440 = (num(y_43431) - (({ double t92565 = (f6436(((a2_43438 + 12.0) / W6_43432), i_43426) - 8.0); Jmin(t92565, (10.0 + (j_43437 * 5.0))); }) * num(m3_43429)));
{ double e_43441 = 0.0;
for (; (e_43441 < 7.0); (e_43441 = (e_43441 + 1.0))) {
{
(void)({ const Value t92567 = c2_43428; ({ const Value t92568[] = {add(x_43439, Value(((e_43441 * 4.0) * num(m3_43429)))), Value(Y02_43440)}; invoke(t92567, NM(139), SITE(60493), t92568, uint32_t(2)); }); });
(void)({ const Value t92569 = c2_43428; ({ const Value t92570[] = {add(x_43439, Value((((e_43441 * 4.0) - 0.8) * num(m3_43429)))), Value((Y02_43440 - (3.6 * num(m3_43429))))}; invoke(t92569, NM(138), SITE(60494), t92570, uint32_t(2)); }); });
}
} }
for (Walk t92571(listed({Value(1.2), Value(2.4), Value(3.4)})); t92571.next();) { Value b_43442 = t92571.now();
{
(void)({ const Value t92572 = c2_43428; ({ const Value t92573[] = {Value((num(x_43439) - (0.8 * num(m3_43429)))), Value((Y02_43440 - (num(b_43442) * num(m3_43429))))}; invoke(t92572, NM(139), SITE(60495), t92573, uint32_t(2)); }); });
(void)({ const Value t92574 = c2_43428; ({ const Value t92575[] = {add(x_43439, Value((24.0 * num(m3_43429)))), Value((Y02_43440 - (num(b_43442) * num(m3_43429))))}; invoke(t92574, NM(138), SITE(60496), t92575, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t92582 = ({ const Value t92576 = K_43425; ({ const Value t92577[] = {({ const Value t92578 = K_43425; ({ const Value t92579[] = {({ const Value t92580 = get(K_43425, NM(190), SITE(60497)); ({ const Value t92581[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t92580, NM(229), SITE(60498), t92581, uint32_t(1)); }); }), get(get(K_43425, NM(190), SITE(60499)), NM(238), SITE(60500)), get(T4_43427, NM(337), SITE(60501))}; invoke(t92578, NM(189), SITE(60502), t92579, uint32_t(3)); }); })}; invoke(t92576, NM(188), SITE(60503), t92577, uint32_t(1)); }); }); set(c2_43428, NM(131), t92582, SITE(60504)); t92582; });
(void)({ const Value t92583 = c2_43428; invoke(t92583, NM(136), SITE(60505), nullptr, uint32_t(0)); });
return undefined;
}
// photo 12541
Value w6479(const Call& c) { Globals& G = *now_; (void)c;     Value K_43771 = c[0]; Value q2_43772 = c[1]; 
(void)({ const Value t93798 = K_43771; ({ const Value t93799[] = {get(q2_43772, NM(81), SITE(61438)), get(q2_43772, NM(74), SITE(61439)), ({ Obj* t93800 = object(4); copyInto(t93800, ({ const Value t93801 = K_43771; ({ const Value t93802[] = {get(q2_43772, NM(78), SITE(61440))}; invoke(t93801, NM(323), SITE(61441), t93802, uint32_t(1)); }); })); t93800->put(NM(10), TX(607)); t93800->put(NM(85), Value(1.0)); t93800->put(NM(115), Value(1.0)); Value{t93800}; })}; invoke(t93798, NM(96), SITE(61442), t93799, uint32_t(3)); }); });
(void)({ const Value t93803 = K_43771; ({ const Value t93804[] = {add(get(q2_43772, NM(81), SITE(61443)), Value(3.2)), get(q2_43772, NM(74), SITE(61444)), ({ Obj* t93805 = object(3); copyInto(t93805, ({ const Value t93806 = K_43771; ({ const Value t93807[] = {add(get(q2_43772, NM(78), SITE(61445)), Value(1.0))}; invoke(t93806, NM(323), SITE(61446), t93807, uint32_t(1)); }); })); t93805->put(NM(84), TX(940)); t93805->put(NM(85), Value((-1.0))); Value{t93805}; })}; invoke(t93803, NM(96), SITE(61447), t93804, uint32_t(3)); }); });
(void)({ const Value t93808 = K_43771; ({ const Value t93809[] = {add(get(q2_43772, NM(81), SITE(61448)), Value(4.0)), get(q2_43772, NM(74), SITE(61449)), ({ const Value t93810[] = {K_43771, add(get(q2_43772, NM(78), SITE(61450)), Value(2.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.kid_425, undefined, t93810, uint32_t(3)); })}; invoke(t93808, NM(96), SITE(61451), t93809, uint32_t(3)); }); });
(void)({ const Value t93811 = K_43771; ({ const Value t93812[] = {made(SHAPE(415), {({ Value t93813 = listed({TX(299), TX(1915), TX(1272), TX(6058)}); element(t93813, Jmod(std::fabs(num(get(q2_43772, NM(78), SITE(61452)))), 4.0)); }), Value((num(get(q2_43772, NM(81), SITE(61453))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6074), Value(0.0), Value(1.0), Value(true)}), get(q2_43772, NM(74), SITE(61454)), get(get(K_43771, NM(90), SITE(61455)), NM(338), SITE(61456))}; invoke(t93811, NM(1442), SITE(61457), t93812, uint32_t(3)); }); });
return undefined;
}
// elevated 13402
Value w6527(const Call& c) { Globals& G = *now_; (void)c;     Value K_44215 = c[0]; Value i_44216 = c[1]; Value T4_44217 = c[2]; 
Value P14_44218 = f89(K_44215, T4_44217, made(SHAPE(1115), {Value(1.0)})); Value g_44219 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W6_44220 = 190.0; Value l_44221 = Value(array()); Value z_44222 = get(i_44216, NM(74), SITE(62295));
{ double a2_44224 = (-W6_44220);
for (; (a2_44224 <= W6_44220); (void)(a2_44224 = (a2_44224 + 16.0))) {
(void)({ const Value t95147 = l_44221; ({ const Value t95148[] = {listed({listed({Value(a2_44224), Value(0.0)}), listed({Value(a2_44224), Value(5.2)})}), listed({listed({Value((a2_44224 - 2.4)), Value(5.2)}), listed({Value(a2_44224), Value(3.4)}), listed({Value((a2_44224 + 2.4)), Value(5.2)})})}; invoke(t95147, NM(5), SITE(62296), t95148, uint32_t(2)); }); });
} }
(void)({ const Value t95149 = P14_44218; ({ const Value t95150[] = {l_44221, g_44219, Value(Jmax(1.4, (0.5 * num(get(T4_44217, NM(191), SITE(62297))))))}; invoke(t95149, NM(205), SITE(62298), t95150, uint32_t(3)); }); });
Value x_44223 = ({ const Value t95151[] = {K_44215, Value(1500.0), Value(11.0), ({ const Value t95152 = T4_44217; ({ const Value t95153[] = {Value(1.0)}; invoke(t95152, NM(97), SITE(62299), t95153, uint32_t(1)); }); }), Value((less(({ const Value t95154 = T4_44217; ({ const Value t95155[] = {Value(2.0)}; invoke(t95154, NM(97), SITE(62300), t95155, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t95151, uint32_t(5)); });
{ double e_44225 = 0.0;
for (; (e_44225 < 6.0); (e_44225 = (e_44225 + 1.0))) {
{
Value a2_44226 = add(x_44223, Value(((e_44225 - 3.0) * 13.2)));
if ((std::fabs(num(a2_44226)) > (W6_44220 + 60.0))) {
continue;
}
(void)({ const Value t95157 = P14_44218; ({ const Value t95158[] = {a2_44226, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t95157, NM(204), SITE(62301), t95158, uint32_t(5)); }); });
(void)({ const Value t95159 = P14_44218; ({ const Value t95160[] = {add(a2_44226, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(408), {Value(1.0)})}; invoke(t95159, NM(214), SITE(62302), t95160, uint32_t(10)); }); });
(void)({ const Value t95161 = P14_44218; ({ const Value t95162[] = {a2_44226, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t95161, NM(204), SITE(62303), t95162, uint32_t(6)); }); });
(void)({ const Value t95163 = P14_44218; ({ const Value t95164[] = {add(a2_44226, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t95163, NM(208), SITE(62304), t95164, uint32_t(6)); }); });
}
} }
(void)({ const Value t95165 = P14_44218; ({ const Value t95166[] = {Value((-W6_44220)), Value(5.2), Value((W6_44220 * 2.0)), Value(1.7), g_44219}; invoke(t95165, NM(204), SITE(62305), t95166, uint32_t(5)); }); });
(void)({ const Value t95167 = P14_44218; ({ const Value t95168[] = {listed({listed({Value((-W6_44220)), Value(5.2)}), listed({Value(W6_44220), Value(5.2)})}), listed({listed({Value((-W6_44220)), Value(6.9)}), listed({Value(W6_44220), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t95167, NM(216), SITE(62306), t95168, uint32_t(5)); }); });
(void)({ z_44222; undefined; });
return undefined;
}
// function 13934
Value w6565(const Call& c) { Globals& G = *now_; (void)c;     Value K_44529 = c[0]; Value i_44530 = c[1]; Value T4_44531 = c[2]; 
double g_44532 = (num(({ const Value t96150 = K_44529; ({ const Value t96151[] = {Value(0.55), get(T4_44531, NM(191), SITE(62905))}; invoke(t96150, NM(349), SITE(62906), t96151, uint32_t(2)); }); })) * 1.15); Value B8_44533 = f89(K_44529, T4_44531, made(SHAPE(1145), {Value(g_44532)})); double up6_44534 = 30.0; double k_44535 = double(i32((num(({ const Value t96152 = T4_44531; ({ const Value t96153[] = {Value(1.0)}; invoke(t96152, NM(97), SITE(62907), t96153, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_44536 = (less(({ const Value t96154 = T4_44531; ({ const Value t96155[] = {Value(2.0)}; invoke(t96154, NM(97), SITE(62908), t96155, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_44537 = f89(K_44529, T4_44531, made(SHAPE(1149), {Value(g_44532), Value(up6_44534), Value(dir_44536)})); Value wall4_44538 = ({ Value t96158 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t96158, double(i32((num(({ const Value t96156 = T4_44531; ({ const Value t96157[] = {Value(3.0)}; invoke(t96156, NM(97), SITE(62909), t96157, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_44539 = ({ const Value t96159 = wall4_44538; ({ const Value t96160[] = {Value(function(w6566, "", 1, {}, 2))}; invoke(t96159, NM(41), SITE(62910), t96160, uint32_t(1)); }); }); Value roof4_44540 = (less(({ const Value t96161 = T4_44531; ({ const Value t96162[] = {Value(4.0)}; invoke(t96161, NM(97), SITE(62911), t96162, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_266 : G.SLATE_265);
(void)({ const Value t96163 = B8_44533; ({ const Value t96164[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_44534 + 1.0))}), listed({Value(44.0), Value((up6_44534 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_44531, NM(1106), SITE(62912))}; invoke(t96163, NM(203), SITE(62913), t96164, uint32_t(2)); }); });
(void)({ const Value t96165 = B8_44533; ({ const Value t96166[] = {listed({listed({Value(30.0), Value(up6_44534)}), listed({Value(44.0), Value((up6_44534 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t96165, NM(210), SITE(62914), t96166, uint32_t(2)); }); });
{ double e_44550 = 0.0;
for (; (e_44550 < 9.0); (e_44550 = (e_44550 + 1.0))) {
{
double a2_44551 = ({ double t96170 = ((-92.0) + (e_44550 * 23.0)); (t96170 + (9.0 * num(({ const Value t96168 = T4_44531; ({ const Value t96169[] = {Value(5.0), Value(e_44550)}; invoke(t96168, NM(97), SITE(62915), t96169, uint32_t(2)); }); })))); }); double b_44552 = ((std::fabs(a2_44551) < 44.0) ? (10.0 + (8.0 * num(({ const Value t96171 = T4_44531; ({ const Value t96172[] = {Value(6.0), Value(e_44550)}; invoke(t96171, NM(97), SITE(62916), t96172, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_44551) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t96173 = B8_44533; ({ const Value t96174[] = {Value(a2_44551), Value(b_44552), Value((9.0 + (6.0 * num(({ const Value t96175 = T4_44531; ({ const Value t96176[] = {Value(7.0), Value(e_44550)}; invoke(t96175, NM(97), SITE(62917), t96176, uint32_t(2)); }); }))))), (less(({ const Value t96177 = T4_44531; ({ const Value t96178[] = {Value(8.0), Value(e_44550)}; invoke(t96177, NM(97), SITE(62918), t96178, uint32_t(2)); }); }), Value(0.4), 0) ? TX(90) : TX(70)), Value(e_44550)}; invoke(t96173, NM(221), SITE(62919), t96174, uint32_t(5)); }); });
}
} }
(void)({ const Value t96179 = P14_44537; ({ const Value t96180[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t96179, NM(203), SITE(62920), t96180, uint32_t(2)); }); });
if ((k_44535 == 0.0)) {
{
(void)({ const Value t96181 = P14_44537; ({ const Value t96182[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_44539}; invoke(t96181, NM(215), SITE(62921), t96182, uint32_t(5)); }); });
(void)({ const Value t96183 = P14_44537; ({ const Value t96184[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t96185 = P14_44537; ({ const Value t96186[] = {roof4_44540}; invoke(t96185, NM(209), SITE(62922), t96186, uint32_t(1)); }); })}; invoke(t96183, NM(203), SITE(62923), t96184, uint32_t(2)); }); });
(void)({ const Value t96187 = P14_44537; ({ const Value t96188[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_44530, NM(72), SITE(62924))}; invoke(t96187, NM(214), SITE(62925), t96188, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t96189 = P14_44537; ({ const Value t96190[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_44535 == 1.0) ? 29.0 : 32.0)), shade8_44539}; invoke(t96189, NM(204), SITE(62926), t96190, uint32_t(5)); }); });
(void)({ const Value t96191 = P14_44537; ({ const Value t96192[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_44530, NM(72), SITE(62927))}; invoke(t96191, NM(214), SITE(62928), t96192, uint32_t(9)); }); });
if ((k_44535 == 1.0)) {
(void)({ const Value t96193 = P14_44537; ({ const Value t96194[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t96195 = P14_44537; ({ const Value t96196[] = {roof4_44540}; invoke(t96195, NM(209), SITE(62929), t96196, uint32_t(1)); }); })}; invoke(t96193, NM(203), SITE(62930), t96194, uint32_t(2)); }); });
} else {
{
(void)({ const Value t96197 = P14_44537; ({ const Value t96198[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_44539}; invoke(t96197, NM(204), SITE(62931), t96198, uint32_t(5)); }); });
(void)f6567((-7.8), 32.4, 12.6, shade8_44539, P14_44537, T4_44531, g_44532);
}
}
}
}
(void)({ const Value t96199 = P14_44537; ({ const Value t96200[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_44538, roof4_44540, Value(1.5)}; invoke(t96199, NM(123), SITE(62932), t96200, uint32_t(8)); }); });
(void)({ const Value t96201 = P14_44537; ({ const Value t96202[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_44530, NM(72), SITE(62933)), Value(1.0))}; invoke(t96201, NM(214), SITE(62934), t96202, uint32_t(9)); }); });
(void)({ const Value t96203 = P14_44537; ({ const Value t96204[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_44530, NM(72), SITE(62935)), Value(2.0))}; invoke(t96203, NM(214), SITE(62936), t96204, uint32_t(9)); }); });
(void)({ const Value t96205 = P14_44537; ({ const Value t96206[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_44538, roof4_44540, Value(1.0)}; invoke(t96205, NM(123), SITE(62937), t96206, uint32_t(8)); }); });
(void)({ const Value t96207 = P14_44537; ({ const Value t96208[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_44530, NM(72), SITE(62938)), Value(3.0))}; invoke(t96207, NM(214), SITE(62939), t96208, uint32_t(9)); }); });
(void)({ const Value t96209 = P14_44537; ({ const Value t96210[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_44538}; invoke(t96209, NM(204), SITE(62940), t96210, uint32_t(5)); }); });
(void)f6567((-38.0), 5.6, 80.0, wall4_44538, P14_44537, T4_44531, g_44532);
(void)({ const Value t96211 = P14_44537; ({ const Value t96212[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_44530, NM(72), SITE(62941)), Value(5.0)), made(SHAPE(1155), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t96211, NM(214), SITE(62942), t96212, uint32_t(10)); }); });
for (Walk t96213(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t96213.next();) { const Value t96214 = listOf(t96213.now()); Value a2_44553 = element(t96214, 0.0); Value h4_44554 = element(t96214, 1.0);
{
(void)({ const Value t96215 = P14_44537; ({ const Value t96216[] = {a2_44553, Value((-5.0)), Value(8.0), add(h4_44554, Value(5.0)), wall4_44538}; invoke(t96215, NM(215), SITE(62943), t96216, uint32_t(5)); }); });
(void)({ const Value t96217 = P14_44537; ({ const Value t96218[] = {listed({listed({Value((num(a2_44553) - 0.7)), Value((num(h4_44554) - 0.2))}), listed({add(a2_44553, Value(4.0)), add(h4_44554, Value(8.0))}), listed({add(a2_44553, Value(8.7)), Value((num(h4_44554) - 0.2))})}), ({ const Value t96219 = P14_44537; ({ const Value t96220[] = {roof4_44540}; invoke(t96219, NM(209), SITE(62944), t96220, uint32_t(1)); }); })}; invoke(t96217, NM(203), SITE(62945), t96218, uint32_t(2)); }); });
(void)({ const Value t96221 = P14_44537; ({ const Value t96222[] = {add(a2_44553, Value(3.3)), Value((num(h4_44554) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_44530, NM(72), SITE(62946)), a2_44553)}; invoke(t96221, NM(214), SITE(62947), t96222, uint32_t(9)); }); });
}
}
(void)({ const Value t96223 = P14_44537; ({ const Value t96224[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_44538}; invoke(t96223, NM(204), SITE(62948), t96224, uint32_t(5)); }); });
(void)({ const Value t96225 = P14_44537; ({ const Value t96226[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t96227 = P14_44537; ({ const Value t96228[] = {roof4_44540}; invoke(t96227, NM(209), SITE(62949), t96228, uint32_t(1)); }); })}; invoke(t96225, NM(203), SITE(62950), t96226, uint32_t(2)); }); });
(void)({ const Value t96229 = P14_44537; ({ const Value t96230[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t96229, NM(203), SITE(62951), t96230, uint32_t(2)); }); });
(void)({ const Value t96231 = P14_44537; ({ const Value t96232[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_44535)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_44535)})})}), get(P14_44537, NM(196), SITE(62952)), Value(0.9)}; invoke(t96231, NM(205), SITE(62953), t96232, uint32_t(3)); }); });
Value f3_44542 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_44535); double t_44543 = (num(get(K_44529, NM(94), SITE(62954))) * 2.6);
(void)({ const Value t96233 = P14_44537; ({ const Value t96234[] = {listed({listed({Value((-1.5)), f3_44542}), listed({Value(2.6), Value(((num(f3_44542) - 0.4) + (0.3 * std::sin(t_44543))))}), listed({Value(2.6), Value(((num(f3_44542) - 2.2) + (0.3 * std::sin(t_44543))))}), listed({Value((-1.5)), Value((num(f3_44542) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t96233, NM(203), SITE(62955), t96234, uint32_t(2)); }); });
(void)({ const Value t96235 = P14_44537; ({ const Value t96236[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t96235, NM(212), SITE(62956), t96236, uint32_t(3)); }); });
(void)({ const Value t96237 = P14_44537; ({ const Value t96238[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t96237, NM(212), SITE(62957), t96238, uint32_t(3)); }); });
(void)({ const Value t96239 = P14_44537; ({ const Value t96240[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t96239, NM(212), SITE(62958), t96240, uint32_t(3)); }); });
return undefined;
}
// function 15365
Value w6685(const Call& c) { (void)c;   const Value a2_45099 = c.fn->held_()[0]; const Value w_45100 = c.fn->held_()[1]; const Value b_45103 = c.fn->held_()[2]; const Value h4_45104 = c.fn->held_()[3];  Value __45105 = c[0]; Value e_45106 = c[1]; 
return listed({add(a2_45099, Value(((num(w_45100) * num(add(e_45106, Value(0.5)))) / 9.0))), add(b_45103, Value(({ double t97346 = (num(h4_45104) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_45106, Value(0.5)))) / 9.0))))); (t97346 * (truthy(double(i32(num(e_45106)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// farmshop 15727
Value w6716(const Call& c) { Globals& G = *now_; (void)c;     Value K_45312 = c[0]; Value q2_45313 = c[1]; Value T4_45314 = c[2]; 
Value P14_45315 = f89(K_45312, T4_45314, undefined);
(void)({ const Value t97896 = P14_45315; ({ const Value t97897[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_266, Value(0.5)}; invoke(t97896, NM(213), SITE(63971), t97897, uint32_t(8)); }); });
(void)({ const Value t97898 = P14_45315; ({ const Value t97899[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t97898, NM(204), SITE(63972), t97899, uint32_t(5)); }); });
(void)({ const Value t97900 = P14_45315; ({ const Value t97901[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_45313, NM(78), SITE(63973))}; invoke(t97900, NM(214), SITE(63974), t97901, uint32_t(9)); }); });
(void)({ const Value t97902 = P14_45315; ({ const Value t97903[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_45313, NM(78), SITE(63975)), Value(1.0))}; invoke(t97902, NM(214), SITE(63976), t97903, uint32_t(9)); }); });
(void)({ const Value t97904 = P14_45315; ({ const Value t97905[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t97904, NM(204), SITE(63977), t97905, uint32_t(5)); }); });
(void)({ const Value t97906 = P14_45315; ({ const Value t97907[] = {TX(6115), Value(0.0), Value(3.17), Value(0.56)}; invoke(t97906, NM(60), SITE(63978), t97907, uint32_t(4)); }); });
bool fall2_45316 = (less(({ const Value t97908[] = {K_45312}; call(G.doyOf_270, undefined, t97908, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t97909[] = {K_45312}; call(G.doyOf_270, undefined, t97909, uint32_t(1)); }), Value(325.0), 0));
{ double e_45317 = 0.0;
for (; (e_45317 < 5.0); (e_45317 = (e_45317 + 1.0))) {
if (fall2_45316) {
(void)({ const Value t97911 = P14_45315; ({ const Value t97912[] = {Value((3.7 + (e_45317 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t97913 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t97913, double(i32(e_45317) & i32(1.0))); })}; invoke(t97911, NM(208), SITE(63979), t97912, uint32_t(5)); }); });
} else {
if ((e_45317 < 3.0)) {
{
(void)({ const Value t97914 = P14_45315; ({ const Value t97915[] = {Value((3.4 + (e_45317 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t97914, NM(204), SITE(63980), t97915, uint32_t(5)); }); });
(void)({ const Value t97916[] = {({ Obj* t97917 = object(2); copyInto(t97917, P14_45315); t97917->put(NM(207), Value(function(w6717, "disc", 5, {P14_45315}, 2))); Value{t97917}; }), Value((3.52 + (e_45317 * 1.15))), Value(0.78), Value(6.0), ({ Value t97918 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t97918, e_45317); }), Value(0.11)}; call(G.heap_505, undefined, t97916, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t97919 = P14_45315; ({ const Value t97920[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t97919, NM(203), SITE(63981), t97920, uint32_t(2)); }); });
(void)({ const Value t97921 = P14_45315; ({ const Value t97922[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_45315, NM(196), SITE(63982)), Value(0.9)}; invoke(t97921, NM(205), SITE(63983), t97922, uint32_t(3)); }); });
if (truthy(({ const Value t97923[] = {K_45312}; call(G.out_496, undefined, t97923, uint32_t(1)); }))) {
{
(void)({ const Value t97924[] = {K_45312, q2_45313, Value(2.2), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one2_498, undefined, t97924, uint32_t(4)); });
if (less(({ const Value t97925 = T4_45314; ({ const Value t97926[] = {Value(3.0)}; invoke(t97925, NM(97), SITE(63984), t97926, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97927[] = {K_45312, q2_45313, Value((-4.8)), made(SHAPE(171), {Value(1.0)}), Value(2.0)}; call(G.one2_498, undefined, t97927, uint32_t(5)); });
}
}
}
return undefined;
}
// carriage 15868
Value w6726(const Call& c) { Globals& G = *now_; (void)c;     Value K_45389 = c[0]; Value q2_45390 = c[1]; Value T4_45391 = c[2]; 
if (!truthy(({ const Value t98130[] = {K_45389}; call(G.out_496, undefined, t98130, uint32_t(1)); }))) {
return undefined;
}
Value g_45392 = ({ const Value t98131[] = {K_45389, Value(90.0), Value(1.7), Value((num(({ const Value t98132 = T4_45391; ({ const Value t98133[] = {Value(1.0)}; invoke(t98132, NM(97), SITE(64130), t98133, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98131, uint32_t(4)); }); Value X_45393 = ({ Value t98134 = get(q2_45390, NM(81), SITE(64131)); add(t98134, get(g_45392, NM(0), SITE(64132))); }); Value d_45394 = get(g_45392, NM(85), SITE(64133)); const Value t98137 = listOf(({ const Value t98135 = T4_45391; ({ const Value t98136[] = {Value((num(X_45393) - (num(d_45394) * 3.8)))}; invoke(t98135, NM(6), SITE(64134), t98136, uint32_t(1)); }); })); Value x_45395 = element(t98137, 0.0); Value y_45396 = element(t98137, 1.0); Value P14_45397 = ({ Value t98139 = ({ Obj* t98138 = object(3); copyInto(t98138, T4_45391); t98138->put(NM(0), x_45395); t98138->put(NM(33), y_45396); Value{t98138}; }); f89(K_45389, t98139, made(SHAPE(171), {d_45394})); });
(void)({ const Value t98140 = K_45389; ({ const Value t98141[] = {TX(958), add(X_45393, Value((num(d_45394) * 0.4))), get(q2_45390, NM(74), SITE(64135)), made(SHAPE(383), {d_45394, Value(((num(get(g_45392, NM(1204), SITE(64136))) * 1.8) + 1.0)), TX(6122), get(K_45389, NM(94), SITE(64137))})}; invoke(t98140, NM(914), SITE(64138), t98141, uint32_t(4)); }); });
(void)({ const Value t98142 = K_45389; ({ const Value t98143[] = {TX(958), X_45393, get(q2_45390, NM(74), SITE(64139)), made(SHAPE(383), {d_45394, Value((num(get(g_45392, NM(1204), SITE(64140))) * 1.8)), TX(706), get(K_45389, NM(94), SITE(64141))})}; invoke(t98142, NM(914), SITE(64142), t98143, uint32_t(4)); }); });
for (Walk t98144(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t98144.next();) { const Value t98145 = listOf(t98144.now()); Value a2_45399 = element(t98145, 0.0); Value r_45400 = element(t98145, 1.0);
{
(void)({ const Value t98146 = P14_45397; ({ const Value t98147[] = {a2_45399, r_45400, r_45400, null}; invoke(t98146, NM(207), SITE(64143), t98147, uint32_t(4)); }); });
(void)({ const Value t98148 = P14_45397; ({ const Value t98149[] = {({ const Value t98150 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t98151[] = {Value(function(w6727, "", 1, {g_45392, r_45400, a2_45399}, 2))}; invoke(t98150, NM(41), SITE(64144), t98151, uint32_t(1)); }); }), get(P14_45397, NM(196), SITE(64145)), Value(0.7)}; invoke(t98148, NM(205), SITE(64146), t98149, uint32_t(3)); }); });
}
}
(void)({ const Value t98152 = P14_45397; ({ const Value t98153[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t98152, NM(203), SITE(64147), t98153, uint32_t(2)); }); });
(void)({ const Value t98154 = P14_45397; ({ const Value t98155[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_45397, NM(196), SITE(64148)), Value(1.1)}; invoke(t98154, NM(205), SITE(64149), t98155, uint32_t(3)); }); });
(void)({ const Value t98156 = P14_45397; ({ const Value t98157[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_45397, NM(196), SITE(64150)), Value(1.0)}; invoke(t98156, NM(205), SITE(64151), t98157, uint32_t(3)); }); });

(void)f6728((-1.5), made(SHAPE(789), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_45391, X_45393, d_45394, K_45389, P14_45397);
(void)f6728((-0.8), made(SHAPE(789), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_45391, X_45393, d_45394, K_45389, P14_45397);
(void)f6728(1.0, made(SHAPE(1175), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_45391, X_45393, d_45394, K_45389, P14_45397);
return undefined;
}
// wheelmonument 15907
Value w6731(const Call& c) { Globals& G = *now_; (void)c;     Value K_45415 = c[0]; Value q2_45416 = c[1]; Value T4_45417 = c[2]; 
Value P14_45418 = f89(K_45415, T4_45417, undefined); double R3_45419 = 4.6; Value q1_45420 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t98208 = T4_45417; ({ const Value t98209[] = {get(T4_45417, NM(0), SITE(64186)), get(T4_45417, NM(33), SITE(64187)), Value(4.0)}; invoke(t98208, NM(281), SITE(64188), t98209, uint32_t(3)); }); });
(void)({ const Value t98210 = P14_45418; ({ const Value t98211[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t98210, NM(204), SITE(64189), t98211, uint32_t(5)); }); });
(void)({ const Value t98212 = P14_45418; ({ const Value t98213[] = {Value(0.0), Value((R3_45419 + 0.7)), Value(R3_45419), null}; invoke(t98212, NM(207), SITE(64190), t98213, uint32_t(4)); }); });
(void)({ const Value t98214 = P14_45418; ({ const Value t98215[] = {Value(0.0), Value((R3_45419 + 0.7)), Value((R3_45419 * 0.86)), null}; invoke(t98214, NM(207), SITE(64191), t98215, uint32_t(4)); }); });
(void)({ const Value t98216 = P14_45418; ({ const Value t98217[] = {Value(0.0), Value((R3_45419 + 0.7)), Value(0.8), q1_45420}; invoke(t98216, NM(207), SITE(64192), t98217, uint32_t(4)); }); });
(void)({ const Value t98218 = P14_45418; ({ const Value t98219[] = {({ const Value t98220 = global(NM(126), SITE(64193)); ({ const Value t98221[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w6732, "", 2, {Value(R3_45419)}, 2))}; invoke(t98220, NM(127), SITE(64194), t98221, uint32_t(2)); }); }), q1_45420, Value(Jmax(1.4, (0.2 * num(get(T4_45417, NM(191), SITE(64195))))))}; invoke(t98218, NM(205), SITE(64196), t98219, uint32_t(3)); }); });
{ double e_45424 = 0.0;
for (; (e_45424 < 10.0); (e_45424 = (e_45424 + 1.0))) {
{
double u_45425 = ((({ double t98223 = e_45424; (t98223 * G.TAU6_260); }) / 10.0) + 0.3);
(void)({ const Value t98224 = P14_45418; ({ const Value t98225[] = {listed({listed({Value((std::cos(u_45425) * R3_45419)), Value(((R3_45419 + 0.7) + (std::sin(u_45425) * R3_45419)))}), listed({Value((std::cos(u_45425) * (R3_45419 + 1.1))), Value(((R3_45419 + 0.7) + (std::sin(u_45425) * (R3_45419 + 1.1))))}), listed({Value((std::cos((u_45425 + 0.22)) * (R3_45419 + 1.0))), Value(((R3_45419 + 0.7) + (std::sin((u_45425 + 0.22)) * (R3_45419 + 1.0))))}), listed({Value((std::cos((u_45425 + 0.24)) * R3_45419)), Value(((R3_45419 + 0.7) + (std::sin((u_45425 + 0.24)) * R3_45419)))})}), q1_45420}; invoke(t98224, NM(203), SITE(64197), t98225, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t98229 = ({ const Value t98226[] = {K_45415}; call(G.out_496, undefined, t98226, uint32_t(1)); }); !truthy(t98229) ? t98229 : Value(less(({ const Value t98227 = T4_45417; ({ const Value t98228[] = {Value(2.0)}; invoke(t98227, NM(97), SITE(64198), t98228, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t98230[] = {K_45415, q2_45416, Value(6.0), made(SHAPE(175), {Value((-1.0)), TX(607)})}; call(G.one2_498, undefined, t98230, uint32_t(4)); });
(void)({ const Value t98231 = K_45415; ({ const Value t98232[] = {Value((num(get(q2_45416, NM(81), SITE(64199))) - 2.4)), get(q2_45416, NM(74), SITE(64200)), ({ const Value t98233[] = {K_45415, add(get(q2_45416, NM(78), SITE(64201)), Value(2.0)), made(SHAPE(532), {TX(940)})}; call(G.kids_271, undefined, t98233, uint32_t(3)); })}; invoke(t98231, NM(96), SITE(64202), t98232, uint32_t(3)); }); });
}
}
return undefined;
}
// lanterns 16031
Value w6740(const Call& c) { Globals& G = *now_; (void)c;     Value K_45491 = c[0]; Value q2_45492 = c[1]; Value T4_45493 = c[2]; 
Value doy_45494 = ({ const Value t98464[] = {K_45491}; call(G.doyOf_270, undefined, t98464, uint32_t(1)); }); bool nov_45495 = (less(doy_45494, Value(304.0), 1) && less(doy_45494, Value(322.0), 0)); Value g_45496 = ({ const Value t98465[] = {K_45491, Value(60.0), Value(0.8), Value((num(({ const Value t98466 = T4_45493; ({ const Value t98467[] = {Value(1.0)}; invoke(t98466, NM(97), SITE(64343), t98467, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98465, uint32_t(4)); });
if ((!nov_45495 && !truthy(({ const Value t98468[] = {K_45491}; call(G.out_496, undefined, t98468, uint32_t(1)); })))) {
return undefined;
}
if ((nov_45495 && less(get(get(K_45491, NM(190), SITE(64344)), NM(321), SITE(64345)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_45497 = f89(K_45491, ({ Obj* t98469 = object(3); copyInto(t98469, T4_45493); t98469->put(NM(0), element(({ const Value t98470 = T4_45493; ({ const Value t98471[] = {({ Value t98472 = get(q2_45492, NM(81), SITE(64346)); add(t98472, get(g_45496, NM(0), SITE(64347))); })}; invoke(t98470, NM(6), SITE(64348), t98471, uint32_t(1)); }); }), 0.0)); t98469->put(NM(33), element(({ const Value t98473 = T4_45493; ({ const Value t98474[] = {({ Value t98475 = get(q2_45492, NM(81), SITE(64349)); add(t98475, get(g_45496, NM(0), SITE(64350))); })}; invoke(t98473, NM(6), SITE(64351), t98474, uint32_t(1)); }); }), 1.0)); Value{t98469}; }), undefined);
{ double e_45498 = 0.0;
for (; (e_45498 < 8.0); (e_45498 = (e_45498 + 1.0))) {
{
double a2_45499 = (({ double t98477 = (-num(get(g_45496, NM(85), SITE(64352)))); (t98477 * e_45498); }) * 1.05);
(void)({ const Value t98478 = K_45491; ({ const Value t98479[] = {add(({ Value t98480 = get(q2_45492, NM(81), SITE(64353)); add(t98480, get(g_45496, NM(0), SITE(64354))); }), Value(a2_45499)), get(q2_45492, NM(74), SITE(64355)), ((Jmod(e_45498, 4.0) == 0.0) ? ({ Obj* t98481 = object(3); copyInto(t98481, ({ const Value t98482 = K_45491; ({ const Value t98483[] = {({ Value t98484 = get(q2_45492, NM(78), SITE(64356)); add(t98484, Value(e_45498)); })}; invoke(t98482, NM(323), SITE(64357), t98483, uint32_t(1)); }); })); t98481->put(NM(79), Value(({ double t98485 = (num(get(g_45496, NM(1204), SITE(64358))) * 4.4); (t98485 + e_45498); }))); t98481->put(NM(85), get(g_45496, NM(85), SITE(64359))); Value{t98481}; }) : ({ const Value t98486[] = {K_45491, ({ Value t98487 = get(q2_45492, NM(78), SITE(64360)); add(t98487, Value(e_45498)); }), made(SHAPE(1180), {Value(({ double t98488 = (num(get(g_45496, NM(1204), SITE(64361))) * 6.0); (t98488 + e_45498); })), get(g_45496, NM(85), SITE(64362)), (nov_45495 ? ({ 0.0; undefined; }) : TX(60)), ({ Value t98489 = listed({TX(6045), TX(942), TX(6099)}); element(t98489, Jmod(e_45498, 3.0)); }), Value((nov_45495 ? 3.0 : 1.0)), ({ Value t98490 = listed({TX(6128), TX(224), TX(6129)}); element(t98490, Jmod(e_45498, 3.0)); })})}; call(G.kids_271, undefined, t98486, uint32_t(3)); }))}; invoke(t98478, NM(96), SITE(64363), t98479, uint32_t(3)); }); });
if (truthy(({ const bool t98491 = nov_45495; !t98491 ? Value(t98491) : Value(Jmod(e_45498, 4.0)); }))) {
{
double lx2_45500 = (a2_45499 + (num(get(g_45496, NM(85), SITE(64364))) * 0.5));
(void)({ const Value t98492 = P14_45497; ({ const Value t98493[] = {listed({listed({listed({Value((lx2_45500 - (num(get(g_45496, NM(85), SITE(64365))) * 0.2))), Value(0.9)}), listed({Value(lx2_45500), Value(1.25)}), listed({Value(lx2_45500), Value(1.0)})})}), get(P14_45497, NM(196), SITE(64366)), Value(0.7)}; invoke(t98492, NM(205), SITE(64367), t98493, uint32_t(3)); }); });
{
Value q1_45501 = ({ Value t98494 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t98494, Jmod(e_45498, 3.0)); }); Value on13_45502 = ({ const Value t98495 = get(K_45491, NM(190), SITE(64368)); ({ const Value t98496[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t98495, NM(171), SITE(64369), t98496, uint32_t(4)); }); });
(void)({ const Value t98497 = P14_45497; ({ const Value t98498[] = {Value(lx2_45500), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t98497, NM(219), SITE(64370), t98498, uint32_t(6)); }); });
(void)({ const Value t98499 = P14_45497; ({ const Value t98500[] = {Value(lx2_45500), Value(0.85), Value(0.17), (less(on13_45502, Value(0.02), 1) ? ({ const Value t98501 = K_45491; ({ const Value t98502[] = {({ const Value t98503 = K_45491; ({ const Value t98504[] = {({ const Value t98505 = get(K_45491, NM(190), SITE(64371)); ({ const Value t98506[] = {q1_45501}; invoke(t98505, NM(229), SITE(64372), t98506, uint32_t(1)); }); }), ({ const Value t98507 = K_45491; ({ const Value t98508[] = {q1_45501, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t98507, NM(189), SITE(64373), t98508, uint32_t(3)); }); }), on13_45502}; invoke(t98503, NM(189), SITE(64374), t98504, uint32_t(3)); }); })}; invoke(t98501, NM(188), SITE(64375), t98502, uint32_t(1)); }); }) : q1_45501), Value(false)}; invoke(t98499, NM(207), SITE(64376), t98500, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// species 16234
Value w6760(const Call& c) { (void)c;     Value r_45595 = c[0]; 
return (less(r_45595, Value(0.62), 0) ? listed({TX(70), Value(9.0), Value(16.0)}) : (less(r_45595, Value(0.78), 0) ? listed({TX(1628), Value(16.0), Value(25.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// function 17510
Value w6787(const Call& c) { (void)c;   const Value a2_45644 = c.fn->held_()[0]; const Value b_45645 = c.fn->held_()[1]; const Value n3_45646 = c.fn->held_()[2]; const Value y_45647 = c.fn->held_()[3];  Value __45648 = c[0]; Value i_45649 = c[1]; 
return listed({add(a2_45644, Value(({ double t98758 = ((num(b_45645) - num(a2_45644)) * num(i_45649)); (t98758 / (num(n3_45646) - 1.0)); }))), y_45647});
}
// honk 18379
Value w6829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45755 = c[0]; Value how_45756 = c[1]; Value why_45757 = c[2]; 
Value c2_45758 = ({ const Value t98985[] = {o_45755}; call(G.classOf_595, undefined, t98985, uint32_t(1)); });
if (truthy(({ const Value t98986 = G.SILENT_594; ({ const Value t98987[] = {get(o_45755, NM(107), SITE(64631))}; invoke(t98986, NM(10), SITE(64632), t98987, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_45759 = ({ const Value t98991 = ({ Value t98989; t98989 = ({ const Value t98990 = get(get(self, NM(1121), SITE(64633)), NM(1510), SITE(64634)); if (t98990.none()) goto L98988; element(t98990, c2_45758); }); L98988: t98989; }); truthy(t98991) ? t98991 : element(G.SETS_592, c2_45758); });
Value name_45760 = element(own8_45759, ({ Value t98992 = get(o_45755, NM(1), SITE(64635)); Jmod(num(t98992), num(lengthOf(own8_45759, SITE(64636)))); }));
if (({ Value t98993 = name_45760; equal(t98993, get(self, NM(1276), SITE(64637))); })) {
(void)(name_45760 = element(own8_45759, ({ Value t98994 = add(get(o_45755, NM(1), SITE(64638)), Value(1.0)); Jmod(num(t98994), num(lengthOf(own8_45759, SITE(64639)))); })));
}
if (({ Value t98995 = name_45760; equal(t98995, get(self, NM(1276), SITE(64640))); })) {
return Value(false);
}
if (truthy(({ const Value t98999 = ({ const bool t98998 = (equal(c2_45758, TX(1268)) && equal(how_45756, Value(G.LONG_600))); !t98998 ? Value(t98998) : ({ const Value t98996 = own8_45759; ({ const Value t98997[] = {TX(6155)}; invoke(t98996, NM(241), SITE(64641), t98997, uint32_t(1)); }); }); }); !truthy(t98999) ? t98999 : Value(!equal(get(self, NM(1276), SITE(64642)), TX(6155))); }))) {
(void)(name_45760 = TX(6155));
}
(void)({ const Value t99000 = name_45760; set(self, NM(1276), t99000, SITE(64643)); t99000; });
(void)({ Value t99003 = get(self, NM(2147), SITE(64645)); ({ const Value t99002 = add(({ const Value t99001 = element(get(self, NM(2147), SITE(64644)), why_45757); truthy(t99001) ? t99001 : Value(0.0); }), Value(1.0)); put(t99003, why_45757, t99002); t99002; }); });
(void)({ const Value t99004 = get(self, NM(798), SITE(64646)); ({ const Value t99005[] = {made(SHAPE(1186), {TX(293), ({ Value t99006 = G.number_590; element(t99006, name_45760); }), name_45760, how_45756, Value(({ Value t99007 = get(o_45755, NM(81), SITE(64647)); (num(t99007) - num(get(get(self, NM(798), SITE(64648)), NM(81), SITE(64649)))); })), ({ const Value t99008 = self; ({ const Value t99009[] = {o_45755}; invoke(t99008, NM(77), SITE(64650), t99009, uint32_t(1)); }); }), Value(({ Value t99010 = get(o_45755, NM(141), SITE(64651)); (num(t99010) * num(get(o_45755, NM(85), SITE(64652)))); })), why_45757}), Value(true)}; invoke(t99004, NM(5), SITE(64653), t99005, uint32_t(2)); }); });
return Value(true);
}
// badge 18995
Value w6876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45974 = c[0]; 
(void)({ const Value t99657 = global(NM(2), SITE(65341)); ({ const Value t99658[] = {o_45974, ({ const Value t99659[] = {get(get(self, NM(798), SITE(65342)), NM(798), SITE(65343))}; call(G.cop_622, undefined, t99659, uint32_t(1)); })}; invoke(t99657, NM(400), SITE(65344), t99658, uint32_t(2)); }); });
return undefined;
}
// near11 19399
double f6926(Value o_46229, Value M6_46202) { 
return (num(({ Value t100317 = get(o_46229, NM(11), SITE(66059)); add(t100317, get(M6_46202, NM(11), SITE(66060))); })) / 2.0);
}
// function 19572
Value w6940(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_46281 = c.fn->held_()[0]; Box* far6_46282 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_46283 = c[0]; Value i_46284 = c[1]; 
if (({ double t100453 = std::fabs((num(get(q2_46283, NM(81), SITE(66231))) - num(s2_46281))); (t100453 > std::fabs((num(get(({ Value t100452 = get(self, NM(156), SITE(66232)); element(t100452, far6_46282->v); }), NM(81), SITE(66233))) - num(s2_46281)))); })) {
(void)(far6_46282->v = i_46284);
}
return undefined;
}
// constructor 19825
Value w6970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46457 = c[0]; 
(void)({ const Value t100808 = T4_46457; set(self, NM(798), t100808, SITE(66530)); t100808; });
(void)({ const bool t100809 = false; set(self, NM(171), Value(t100809), SITE(66531)); t100809; });
(void)({ const double t100810 = 0.0; set(self, NM(156), Value(t100810), SITE(66532)); t100810; });
(void)({ const Value t100811 = null; set(self, NM(107), t100811, SITE(66533)); t100811; });
(void)({ const double t100812 = 1.0; set(self, NM(86), Value(t100812), SITE(66534)); t100812; });
(void)({ const Value t100813 = null; set(self, NM(524), t100813, SITE(66535)); t100813; });
(void)({ const Value t100814 = made(SHAPE(1217), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t100814, SITE(66536)); t100814; });
(void)({ const Value t100815 = null; set(self, NM(267), t100815, SITE(66537)); t100815; });
(void)({ const double t100816 = 0.0; set(self, NM(2078), Value(t100816), SITE(66538)); t100816; });
(void)({ const Value t100817 = null; set(self, NM(1276), t100817, SITE(66539)); t100817; });
(void)({ const Value t100819 = ({ const Value t100818[] = {T4_46457}; construct(G.Strips_638, t100818, uint32_t(1)); }); set(self, NM(616), t100819, SITE(66540)); t100819; });
(void)({ Value t100821 = get(self, NM(616), SITE(66541)); ({ const Value t100820 = Value(function(w6971, "", 1, {self}, 2)); set(t100821, NM(2383), t100820, SITE(66542)); t100820; }); });
(void)({ const Value t100823 = ({ const Value t100822[] = {Value((G.SEE_640 + 1.0))}; construct(global(NM(485), SITE(66543)), t100822, uint32_t(1)); }); set(self, NM(1405), t100823, SITE(66544)); t100823; });
(void)({ const Value t100824 = construct(global(NM(369), SITE(66545)), nullptr, uint32_t(0)); set(self, NM(2445), t100824, SITE(66546)); t100824; });
(void)({ const Value t100825 = null; set(self, NM(545), t100825, SITE(66547)); t100825; });
(void)({ const bool t100826 = false; set(self, NM(356), Value(t100826), SITE(66548)); t100826; });
(void)({ const double t100827 = 0.0; set(self, NM(2554), Value(t100827), SITE(66549)); t100827; });
(void)({ const Value t100828 = null; set(self, NM(1802), t100828, SITE(66550)); t100828; });
return self;
}
// call 21643
Value w7066(const Call& c) { Globals& G = *now_; (void)c;     Value t_47133 = c[0]; 
return made(SHAPE(1236), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t103000[] = {Value(0.0), ({ const Value t103001[] = {Value((num(t_47133) * 1.3))}; call(G.sin2_668, undefined, t103001, uint32_t(1)); })}; call(G.max2_671, undefined, t103000, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t103002[] = {Value((num(t_47133) * 0.6))}; call(G.sin2_668, undefined, t103002, uint32_t(1)); })))), Value(0.03)});
}
// need 26050
Value w7302(const Call& c) { Globals& G = *now_; (void)c;     Value len_47789 = c[0]; Value t104179 = c[1]; if (t104179.undef()) t104179 = Value(1.8); Value wid_47790 = t104179; 
Value k_47791 = add(add(Value(Jround((num(len_47789) * 5.0))), TX(183)), wid_47790);
Value n3_47792 = ({ const Value t104180 = G.need__838; ({ const Value t104181[] = {k_47791}; invoke(t104180, NM(147), SITE(69694), t104181, uint32_t(1)); }); });
if (({ Value t104182 = n3_47792; equal(t104182, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_47792 = Value(0.3));
for (; less(n3_47792, Value(6.0), 0); (void)(n3_47792 = add(n3_47792, Value(0.1)))) {
if (!truthy(get(({ Value t104186 = made(SHAPE(1282), {Value(0.0), get(G.STOP_527, NM(820), SITE(69695)), Value(0.0), len_47789, Value(0.0), wid_47790}); Value t104187 = get(G.YARD_816, NM(827), SITE(69696)); f685(t104186, t104187, Value(0.0), listed({made(SHAPE(1281), {({ const Value t104184[] = {add(({ double t104185 = (num(len_47789) / 2.0); add(Value(t104185), n3_47792); }), Value(2.2)), get(G.STOP_527, NM(820), SITE(69697)), Value(4.4), Value(1.8)}; call(G.box3_828, undefined, t104184, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(823), SITE(69698)))) {
break;
}
} }
(void)({ const Value t104188 = G.need__838; ({ const Value t104189[] = {k_47791, n3_47792}; invoke(t104188, NM(150), SITE(69699), t104189, uint32_t(2)); }); });
}
}
return n3_47792;
}
// function 31983
static Sleeper g7500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48436 = c[0]; 
Value a2_48437 = ({ const Value t106700 = S37_48436; ({ const Value t106701[] = {({ const Value t106702 = S37_48436; ({ const Value t106703[] = {TX(888), TX(660)}; invoke(t106702, NM(887), SITE(71840), t106703, uint32_t(2)); }); }), ({ const Value t106704 = S37_48436; ({ const Value t106705[] = {TX(35), TX(32)}; invoke(t106704, NM(887), SITE(71841), t106705, uint32_t(2)); }); })}; invoke(t106700, NM(888), SITE(71842), t106701, uint32_t(2)); }); }); Value c2_48438 = ({ const Value t106706 = S37_48436; ({ const Value t106707[] = {TX(6234), ({ Value t106708 = get(a2_48437, NM(0), SITE(71843)); add(t106708, Value((num(get(a2_48437, NM(85), SITE(71844))) * 0.5))); }), Value((num(get(S37_48436, NM(74), SITE(71845))) - 0.05)), made(SHAPE(871), {({ const Value t106709 = S37_48436; ({ const Value t106710[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106709, NM(887), SITE(71846), t106710, uint32_t(3)); }); })})}; invoke(t106706, NM(895), SITE(71847), t106707, uint32_t(4)); }); });
(void)({ const double t106711 = 1.0; set(a2_48437, NM(606), Value(t106711), SITE(71848)); t106711; });
Value push_48439 = Value(function(w7501, "push", 1, {a2_48437, S37_48436, c2_48438}, 0));
(void)({ const Value t106712 = S37_48436; ({ const Value t106713[] = {TX(1911), Value((-24.0)), a2_48437}; invoke(t106712, NM(870), SITE(71849), t106713, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106714[] = {Value((num(get(get(S37_48436, NM(897), SITE(71850)), NM(826), SITE(71851))) - 0.8))}; call(push_48439, undefined, t106714, uint32_t(1)); })});
(void)(co_await Each{({ const Value t106715 = a2_48437; ({ const Value t106716[] = {TX(663), Value(2.4)}; invoke(t106715, NM(890), SITE(71852), t106716, uint32_t(2)); }); })});
(void)({ const bool t106717 = true; set(c2_48438, NM(896), Value(t106717), SITE(71853)); t106717; });
(void)(co_await Each{({ const Value t106718 = a2_48437; invoke(t106718, NM(420), SITE(71854), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 33486
Value w7593(const Call& c) { Globals& G = *now_; (void)c;     Value L2_48717 = c[0]; Value x_48718 = c[1]; Value z_48719 = c[2]; 
return ({ const Value t108629 = ({ const Value t108627 = get(L2_48717, NM(815), SITE(73208)); !truthy(t108627) ? t108627 : Value(({ Value t108626 = ({ const Value t108625[] = {Value((num(x_48718) - num(get(get(L2_48717, NM(815), SITE(73209)), NM(0), SITE(73210)))))}; call(G.abs6_955, undefined, t108625, uint32_t(1)); }); less(t108626, Value(((num(get(get(L2_48717, NM(815), SITE(73211)), NM(11), SITE(73212))) / 2.0) + 0.22)), 0); })); }); !truthy(t108629) ? t108629 : Value(less(({ const Value t108628[] = {Value((num(z_48719) - num(get(get(L2_48717, NM(815), SITE(73213)), NM(74), SITE(73214)))))}; call(G.abs6_955, undefined, t108628, uint32_t(1)); }), Value(1.08), 0)); });
}
// through 33681
static Sleeper g7601(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_48759 = c[0]; 
const Value t108759 = self; needObject(t108759); Value S37_48760 = get(t108759, NM(616), SITE(73325)); Value D9_48761 = get(get(get(self, NM(839), SITE(73326)), NM(897), SITE(73327)), NM(826), SITE(73328)); Value X_48762 = add(D9_48761, Value(((Jmod(num(get(self, NM(1), SITE(73329))), 3.0) - 1.0) * 0.22))); Value step3_48763 = Value(function(w7602, "step3", 2, {}, 0)); Value R3_48764 = get(get(self, NM(839), SITE(73330)), NM(392), SITE(73331));
if (!truthy(into2_48759)) {
{
(void)({ const bool t108760 = false; set(self, NM(404), Value(t108760), SITE(73332)); t108760; });
(void)({ const double t108761 = 1.0; set(self, NM(945), Value(t108761), SITE(73333)); t108761; });
(void)({ const Value t108762 = X_48762; set(self, NM(0), t108762, SITE(73334)); t108762; });
(void)({ const double t108763 = 25.5; set(self, NM(74), Value(t108763), SITE(73335)); t108763; });
(void)({ const Value t108764 = self; invoke(t108764, NM(497), SITE(73336), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t108765 = S37_48760; ({ const Value t108766[] = {Value(2.6)}; invoke(t108765, NM(822), SITE(73337), t108766, uint32_t(1)); }); })});
}
}
(void)({ const double t108767 = 2.0; set(self, NM(945), Value(t108767), SITE(73338)); t108767; });
(void)(co_await Each{({ const Value t108768 = S37_48760; ({ const Value t108769[] = {Value(function(w7603, "", 0, {R3_48764}, 2)), Value(4.0)}; invoke(t108768, NM(903), SITE(73339), t108769, uint32_t(2)); }); })});
if (truthy(into2_48759)) {
{
(void)(co_await Each{({ const Value t108770[] = {self, Value(25.5)}; call(step3_48763, undefined, t108770, uint32_t(2)); })});
(void)({ const double t108771 = 1.0; set(self, NM(945), Value(t108771), SITE(73340)); t108771; });
(void)({ const Value t108772 = X_48762; set(self, NM(0), t108772, SITE(73341)); t108772; });
(void)({ const double t108773 = 1.0; set(self, NM(85), Value(t108773), SITE(73342)); t108773; });
(void)(co_await Each{({ const Value t108774 = S37_48760; ({ const Value t108775[] = {Value(function(w7604, "", 0, {R3_48764}, 2)), Value(6.0)}; invoke(t108774, NM(903), SITE(73343), t108775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108776 = S37_48760; ({ const Value t108777[] = {Value(2.6)}; invoke(t108776, NM(822), SITE(73344), t108777, uint32_t(1)); }); })});
(void)({ const bool t108778 = true; set(self, NM(404), Value(t108778), SITE(73345)); t108778; });
(void)({ const Value t108779 = D9_48761; set(self, NM(0), t108779, SITE(73346)); t108779; });
(void)({ const Value t108780 = get(G.IN_865, NM(330), SITE(73347)); set(self, NM(74), t108780, SITE(73348)); t108780; });
}
} else {
(void)(co_await Each{({ const Value t108781[] = {self, Value(24.35)}; call(step3_48763, undefined, t108781, uint32_t(2)); })});
}
(void)({ const double t108782 = 0.0; set(self, NM(945), Value(t108782), SITE(73349)); t108782; });
co_return undefined;
}
Value w7601(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7601(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34285
Value w7677(const Call& c) { (void)c;     Value t2_48998 = c[0]; 
return Value(!truthy(get(t2_48998, NM(1752), SITE(74111))));
}
// function 34411
Value w7705(const Call& c) { (void)c;   const Value H5_49056 = c.fn->held_()[0];  Value p_49069 = c[0]; 
return element(element(H5_49056, get(p_49069, NM(1), SITE(74340))), 0.0);
}
// handcart 34964
Value w7813(const Call& c) { Globals& G = *now_; (void)c;     Value K_49657 = c[0]; Value a2_49658 = c[1]; Value x_49659 = c[2]; Value y_49660 = c[3]; Value m3_49661 = c[4]; Value t_49662 = c[5]; Value line8_49663 = c[6]; 
Value P14_49664 = ({ const Value t110767[] = {K_49657, a2_49658, x_49659, y_49660, m3_49661, line8_49663}; call(G.pen2_997, undefined, t110767, uint32_t(6)); });
(void)({ const Value t110768 = P14_49664; ({ const Value t110769[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t110770[] = {TX(692)}; call(t_49662, undefined, t110770, uint32_t(1)); }), Value(0.045)}; invoke(t110768, NM(195), SITE(74924), t110769, uint32_t(3)); }); });
(void)({ const Value t110771[] = {P14_49664, t_49662, Value((-0.08)), Value(0.12)}; call(G.wheel2_998, undefined, t110771, uint32_t(4)); });
{ double i_49665 = 0.0;
for (; ({ double t110774 = i_49665; less(Value(t110774), ({ const Value t110773 = get(a2_49658, NM(86), SITE(74925)); truthy(t110773) ? t110773 : Value(3.0); }), 0); }); (i_49665 = (i_49665 + 1.0))) {
(void)({ const Value t110775 = P14_49664; ({ const Value t110776[] = {Value(((-0.08) + (i_49665 * 0.02))), Value((0.1 + (i_49665 * 0.31))), Value(0.4), Value(0.3), ({ const Value t110777[] = {({ Value t110778 = listed({TX(410), TX(998), TX(6320)}); element(t110778, Jmod(i_49665, 3.0)); })}; call(t_49662, undefined, t110777, uint32_t(1)); })}; invoke(t110775, NM(204), SITE(74926), t110776, uint32_t(5)); }); });
} }
return undefined;
}
// function 35882
Value w7856(const Call& c) { Globals& G = *now_; (void)c;     const Value t111671 = listOf(c[0]); Value w_49944 = element(t111671, 0.0); Value h4_49945 = element(t111671, 1.0); Value p_49946 = element(t111671, 2.0); Value col_49947 = element(t111671, 3.0); Value T4_49948 = element(t111671, 4.0); 
return listed({w_49944, h4_49945, ({ const Value t111672[] = {p_49946}; call(G.P8_1009, undefined, t111672, uint32_t(1)); }), col_49947, T4_49948});
}
// at 36605
Value w7892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t112010 = get(self, NM(524), SITE(75944)); element(t112010, (num(lengthOf(get(self, NM(524), SITE(75945)), SITE(75946))) - 1.0)); });
}
// panes2 41257
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value i_50486 = c[0]; 
return (truthy(get(element(G.D3_1098, i_50486), NM(228), SITE(76294))) ? made(SHAPE(1368), {get(f1538(i_50486), NM(228), SITE(76290)), ({ const Value t112706 = ({ const Value t112704 = Value(array()); ({ const Value t112705[] = {get(element(G.D3_1098, i_50486), NM(228), SITE(76291))}; invoke(t112704, NM(360), SITE(76292), t112705, uint32_t(1)); }); }); ({ const Value t112707[] = {Value(function(w7977, "", 1, {}, 2))}; invoke(t112706, NM(41), SITE(76293), t112707, uint32_t(1)); }); })}) : null);
}
// function 43580
Value w8108(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_51096 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_51097 = ({ const Value t113926 = ({ const Value t113924 = ({ const Value t113922 = ({ const Value t113920 = self; ({ const Value t113921[] = {j_51096->v}; invoke(t113920, NM(980), SITE(76943), t113921, uint32_t(1)); }); }); ({ const Value t113923[] = {Value(function(w8109, "", 1, {}, 2))}; invoke(t113922, NM(4), SITE(76944), t113923, uint32_t(1)); }); }); ({ const Value t113925[] = {Value(function(w8110, "", 1, {}, 2))}; invoke(t113924, NM(41), SITE(76945), t113925, uint32_t(1)); }); }); ({ const Value t113927[] = {Value(function(w8111, "", 2, {}, 2))}; invoke(t113926, NM(21), SITE(76946), t113927, uint32_t(1)); }); }); Value keep4_51098 = Value(array());
for (Walk t113928(l_51097); t113928.next();) { Value s3_51103 = t113928.now();
if ((!truthy(lengthOf(keep4_51098, SITE(76947))) || ((num(s3_51103) - num(({ const Value t113929 = keep4_51098; ({ const Value t113930[] = {Value((-1.0))}; invoke(t113929, NM(6), SITE(76948), t113930, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t113931 = keep4_51098; ({ const Value t113932[] = {s3_51103}; invoke(t113931, NM(5), SITE(76949), t113932, uint32_t(1)); }); });
}
}
return keep4_51098;
}
// function 44724
Value w8170(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51630 = c.fn->held_()[0]; const Value s1_51631 = c.fn->held_()[1]; const Value ph_51624 = c.fn->held_()[2]; const double ca_51627 = num(c.fn->held_()[3]); const double sa_51628 = num(c.fn->held_()[4]); const Value k_51629 = c.fn->held_()[5];  Value U2_51632 = c[0]; Value Z5_51633 = c[1]; Value lod_51634 = c[2]; 
Value m3_51635 = ({ const Value t114597[] = {add(Value((num(U2_51632) * 0.14)), s0_51630), ({ Value t114598 = add(Value((num(Z5_51633) * 0.14)), s1_51631); add(t114598, Value((num(ph_51624) * 0.004))); })}; call(G.fb_1196, undefined, t114597, uint32_t(2)); }); Value n3_51636 = ({ const Value t114599[] = {add(Value((num(U2_51632) * 0.8)), s1_51631), Value((num(Z5_51633) * 0.8))}; call(G.fb_1196, undefined, t114599, uint32_t(2)); }); double x_51637 = ({ double t114602 = ({ double t114601 = ({ double t114600 = (num(U2_51632) * ca_51627); (t114600 + (num(Z5_51633) * sa_51628)); }); (t114601 + (0.11 * num(m3_51635))); }); (t114602 + (0.02 * num(n3_51636))); }); double y_51638 = ({ double t114604 = ({ double t114603 = ((-num(U2_51632)) * sa_51628); (t114603 + (num(Z5_51633) * ca_51627)); }); (t114604 + (0.11 * num(m3_51635))); }); Value g_51639 = ({ const Value t114605[] = {add(Value(((x_51637 * num(k_51629)) * 0.15)), s0_51630), add(Value(((y_51638 * num(k_51629)) * 0.105)), s1_51631)}; call(G.wo_1197, undefined, t114605, uint32_t(2)); }); Value big3_51640 = ({ const Value t114606[] = {({ Value t114608 = ({ const Value t114607[] = {add(add(Value((num(U2_51632) * 0.15)), s1_51631), Value(0.3)), add(Value((num(Z5_51633) * 0.15)), s0_51630)}; call(G.fb_1196, undefined, t114607, uint32_t(2)); }); add(t114608, Value((0.22 * num(n3_51636)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_28, undefined, t114606, uint32_t(3)); }); double q2_51641 = ({ double t114610 = ({ double t114609 = (num(g_51639) - 0.55); (t114609 + (0.2 * num(n3_51636))); }); (t114610 + (0.16 * (num(big3_51640) - 0.6))); });
(void)(G.A_1198 = Value((num(({ const Value t114611[] = {Value(0.5), ({ const Value t114612[] = {Value(q2_51641), Value(0.0), Value(0.24)}; call(G.ease_28, undefined, t114612, uint32_t(3)); }), lod_51634}; call(G.mix_26, undefined, t114611, uint32_t(3)); })) * num(big3_51640))));
(void)(G.H2_1199 = Value((0.06 * q2_51641)));
(void)(G.O_1200 = Value((0.04 + ((0.62 * num(({ const Value t114613[] = {Value(q2_51641), Value(0.06), Value(0.46)}; call(G.ease_28, undefined, t114613, uint32_t(3)); }))) * num(lod_51634)))));
return undefined;
}
// function 45515
Value w8212(const Call& c) { (void)c;     Value __51883 = c[0]; Value i_51884 = c[1]; 
return Value((Jmod(num(i_51884), 32.0) == 0.0));
}
// function 46053
Value w8225(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_51972 = c[0]; Value s2_51973 = c[1]; Value t_51974 = c[2]; 
return ({ const Value t115347 = self; ({ const Value t115348[] = {o_51972, s2_51973, t_51974}; invoke(t115347, NM(465), SITE(77679), t115348, uint32_t(3)); }); });
}
// heavyOf 47569
Value w8343(const Call& c) { Globals& G = *now_; (void)c;     Value o_52602 = c[0]; 
return (({ Value t117576 = get(o_52602, NM(423), SITE(79511)); equal(t117576, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t117568[] = {Value(({ double t117575 = ({ double t117574 = ({ double t117573 = ({ double t117571 = (1.05 * num(({ const Value t117569[] = {Value(({ Value t117570 = get(o_52602, NM(69), SITE(79504)); (num(t117570) * (1.0 - num(get(o_52602, NM(856), SITE(79505))))); })), Value(0.2), Value(1.0)}; call(G.ease_28, undefined, t117569, uint32_t(3)); }))); (t117571 + (0.3 * num(get(o_52602, NM(423), SITE(79506))))); }); (t117573 + ({ double t117572 = (0.42 * num(get(o_52602, NM(1170), SITE(79507)))); (t117572 * (1.0 - num(get(o_52602, NM(1307), SITE(79508))))); })); }); (t117574 + (0.5 * num(get(o_52602, NM(1260), SITE(79509))))); }); (t117575 + (0.4 * num(get(o_52602, NM(1307), SITE(79510))))); }))}; call(G.clamp_25, undefined, t117568, uint32_t(1)); }));
}
// glass 47706
Value w8357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52692 = c[0]; 
Value key7_52693 = (truthy(get(o_52692, NM(1365), SITE(79702))) ? add(TX(1417), get(o_52692, NM(107), SITE(79699))) : ({ Value t117749 = get(o_52692, NM(107), SITE(79700)); add(t117749, ({ const Value t117748 = get(o_52692, NM(525), SITE(79701)); truthy(t117748) ? t117748 : TX(26); })); }));
Value g_52694 = ({ const Value t117750 = G.GLASS2_1301; ({ const Value t117751[] = {key7_52693}; invoke(t117750, NM(147), SITE(79703), t117751, uint32_t(1)); }); });
if (({ Value t117752 = g_52694; !equal(t117752, ({ 0.0; undefined; })); })) {
return g_52694;
}
(void)(g_52694 = null);
if (truthy(get(o_52692, NM(1365), SITE(79704)))) {
{
Value a2_52695 = ({ Value t117753 = G.ART_1119; element(t117753, get(o_52692, NM(107), SITE(79705))); });
if (truthy(a2_52695)) {
{
double mid6_52696 = (num(({ Value t117754 = get(a2_52695, NM(507), SITE(79706)); add(t117754, get(a2_52695, NM(509), SITE(79707))); })) / 2.0); Value P14_52697 = Value(array());
for (Walk t117755(({ const Value t117756 = Value(array()); ({ const Value t117757[] = {({ const Value t117758 = get(a2_52695, NM(228), SITE(79708)); truthy(t117758) ? t117758 : Value(array()); })}; invoke(t117756, NM(360), SITE(79709), t117757, uint32_t(1)); }); })); t117755.next();) { Value t_52698 = t117755.now();
(void)({ const Value t117759 = P14_52697; ({ const Value t117760[] = {({ const Value t117763 = ({ const Value t117761 = t_52698; ({ const Value t117762[] = {regex(TX(1382), "g")}; invoke(t117761, NM(1014), SITE(79710), t117762, uint32_t(1)); }); }); ({ const Value t117764[] = {Value(function(w8358, "", 1, {}, 2))}; invoke(t117763, NM(41), SITE(79711), t117764, uint32_t(1)); }); })}; invoke(t117759, NM(5), SITE(79712), t117760, uint32_t(1)); }); });
}
(void)(g_52694 = made(SHAPE(1427), {f1826(P14_52697, Value(mid6_52696)), listed({Value((num(get(get(a2_52695, NM(553), SITE(79713)), NM(0), SITE(79714))) - mid6_52696)), Value((num(get(get(a2_52695, NM(553), SITE(79715)), NM(33), SITE(79716))) - 0.12))}), listed({Value(((num(get(a2_52695, NM(507), SITE(79717))) - mid6_52696) - 0.12))})}));
}
}
}
} else {
{
Value q2_52701 = ({ Value t117765 = get(o_52692, NM(107), SITE(79718)); f418(t117765, get(o_52692, NM(525), SITE(79719))); }); Value F6_52702 = ({ Value t117767; t117767 = ({ const Value t117768 = q2_52701; if (t117768.none()) goto L117766; get(t117768, NM(330), SITE(79720)); }); L117766: t117767; }); Value last3_52703 = ({ Value t117770; t117770 = ({ Value t117772 = ({ const Value t117771 = q2_52701; if (t117771.none()) goto L117769; get(t117771, NM(506), SITE(79721)); }); element(t117772, (num(lengthOf(get(q2_52701, NM(506), SITE(79722)), SITE(79723))) - 1.0)); }); L117769: t117770; });
if (truthy(F6_52702)) {
{
Value P14_52704 = Value(array());
Value x_52705 = Value(0.0); Value y_52706 = Value(0.0);
for (Walk t117773(({ const Value t117776 = ({ const Value t117775 = get(F6_52702, NM(2493), SITE(79724)); truthy(t117775) ? t117775 : TX(26); }); ({ const Value t117777[] = {regex(TX(6205), "g")}; invoke(t117776, NM(2138), SITE(79725), t117777, uint32_t(1)); }); })); t117773.next();) { const Value t117774 = listOf(t117773.now()); Value k_52708 = element(t117774, 1.0); Value n3_52709 = element(t117774, 2.0);
{
Value v_52710 = ({ const Value t117781 = ({ const Value t117780 = ({ const Value t117778 = n3_52709; ({ const Value t117779[] = {regex(TX(6461), "g")}; invoke(t117778, NM(1014), SITE(79726), t117779, uint32_t(1)); }); }); truthy(t117780) ? t117780 : Value(array()); }); ({ const Value t117782[] = {global(NM(1012), SITE(79727))}; invoke(t117781, NM(41), SITE(79728), t117782, uint32_t(1)); }); });
if (equal(k_52708, TX(2295))) {
(void)({ const Value t117783 = P14_52704; ({ const Value t117784[] = {Value(array())}; invoke(t117783, NM(5), SITE(79729), t117784, uint32_t(1)); }); });
}
if (equal(k_52708, TX(1748))) {
(void)(x_52705 = element(v_52710, 0.0));
} else {
if (equal(k_52708, TX(2393))) {
(void)(y_52706 = element(v_52710, 0.0));
} else {
{
(void)(x_52705 = element(v_52710, (num(lengthOf(v_52710, SITE(79730))) - 2.0)));
(void)(y_52706 = element(v_52710, (num(lengthOf(v_52710, SITE(79731))) - 1.0)));
}
}
}
(void)({ Value t117786; t117786 = ({ const Value t117787 = element(P14_52704, (num(lengthOf(P14_52704, SITE(79732))) - 1.0)); if (t117787.none()) goto L117785; ({ const Value t117788[] = {listed({x_52705, y_52706})}; invoke(t117787, NM(5), SITE(79733), t117788, uint32_t(1)); }); }); L117785: t117786; });
}
}
Value off3_52707 = (!equal(last3_52703, F6_52702) ? element(get(F6_52702, NM(409), SITE(79734)), 0.0) : Value(0.0));
(void)(g_52694 = made(SHAPE(1427), {f1826(P14_52704, get(q2_52701, NM(523), SITE(79735))), ({ const Value t117790 = get(last3_52703, NM(509), SITE(79736)); !truthy(t117790) ? t117790 : listed({Value(({ Value t117789 = add(element(get(last3_52703, NM(509), SITE(79737)), 0.0), off3_52707); (num(t117789) - num(get(q2_52701, NM(523), SITE(79738)))); })), Value((num(element(get(last3_52703, NM(509), SITE(79739)), 1.0)) - 0.12))}); }), listed({Value((({ Value t117791 = get(F6_52702, NM(507), SITE(79740)); (num(t117791) - num(get(q2_52701, NM(523), SITE(79741)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t117792 = G.GLASS2_1301; ({ const Value t117793[] = {key7_52693, g_52694}; invoke(t117792, NM(150), SITE(79742), t117793, uint32_t(2)); }); });
return g_52694;
}
// sign 48053
Value w8386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53017 = c[0]; Value X_53018 = c[1]; 
const Value t118366 = K_53017; needObject(t118366); Value c2_53019 = get(t118366, NM(99), SITE(80230)); Value css11_53020 = get(t118366, NM(188), SITE(80231)); Value PX_53021 = get(t118366, NM(260), SITE(80232)); Value PY_53022 = get(t118366, NM(261), SITE(80233)); Value world_53023 = get(t118366, NM(90), SITE(80234)); Value f3_53024 = get(t118366, NM(154), SITE(80235)); Value dz_53025 = get(t118366, NM(249), SITE(80236)); Value L2_53026 = get(t118366, NM(190), SITE(80237)); Value WHITE30_53027 = get(t118366, NM(992), SITE(80238)); Value BLACK22_53028 = get(t118366, NM(993), SITE(80239)); double z_53029 = 26.6; double m3_53030 = (num(f3_53024) / num(add(Value(z_53029), dz_53025))); Value x_53031 = ({ const Value t118367[] = {X_53018, Value(z_53029)}; call(PX_53021, undefined, t118367, uint32_t(2)); }); Value y_53032 = ({ const Value t118368[] = {({ const Value t118369 = world_53023; ({ const Value t118370[] = {X_53018}; invoke(t118369, NM(338), SITE(80240), t118370, uint32_t(1)); }); }), Value(z_53029)}; call(PY_53022, undefined, t118368, uint32_t(2)); });
if ((less(x_53031, Value((num(get(get(K_53017, NM(204), SITE(80241)), NM(0), SITE(80242))) - 30.0)), 0) || less(x_53031, add(get(K_53017, NM(264), SITE(80243)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t118372 = ({ const Value t118371[] = {get(K_53017, NM(195), SITE(80244)), Value(0.9)}; call(css11_53020, undefined, t118371, uint32_t(2)); }); set(c2_53019, NM(131), t118372, SITE(80245)); t118372; });
(void)({ const double t118373 = 1.5; set(c2_53019, NM(135), Value(t118373), SITE(80246)); t118373; });
(void)({ const Value t118374 = c2_53019; invoke(t118374, NM(132), SITE(80247), nullptr, uint32_t(0)); });
(void)({ const Value t118375 = c2_53019; ({ const Value t118376[] = {x_53031, y_53032}; invoke(t118375, NM(139), SITE(80248), t118376, uint32_t(2)); }); });
(void)({ const Value t118377 = c2_53019; ({ const Value t118378[] = {x_53031, Value((num(y_53032) - (1.3 * m3_53030)))}; invoke(t118377, NM(138), SITE(80249), t118378, uint32_t(2)); }); });
(void)({ const Value t118379 = c2_53019; invoke(t118379, NM(136), SITE(80250), nullptr, uint32_t(0)); });
double r_53033 = (0.62 * m3_53030); double Y_53034 = (num(y_53032) - (1.75 * m3_53030)); double lum2_53035 = (0.45 + (0.55 * ({ Value t118380 = get(L2_53026, NM(223), SITE(80251)); Jmax(num(t118380), (truthy(get(K_53017, NM(218), SITE(80252))) ? 0.7 : 0.0)); })));
(void)({ const Value t118381 = TX(70); set(c2_53019, NM(129), t118381, SITE(80253)); t118381; });
(void)({ const Value t118382 = c2_53019; invoke(t118382, NM(132), SITE(80254), nullptr, uint32_t(0)); });
{ double i_53036 = 0.0;
for (; (i_53036 < 3.0); (i_53036 = (i_53036 + 1.0))) {
{
double a2_53037 = (((-M_PI) / 2.0) + (({ double t118384 = i_53036; (t118384 * G.TAU27_1296); }) / 3.0));
(void)({ const Value t118385 = c2_53019; const Value t118386 = element(t118385, (truthy(i_53036) ? TX(87) : TX(88))); ({ const Value t118387[] = {add(x_53031, Value((std::cos(a2_53037) * r_53033))), Value((Y_53034 + (std::sin(a2_53037) * r_53033)))}; call(t118386, t118385, t118387, uint32_t(2)); }); });
}
} }
(void)({ const Value t118388 = c2_53019; invoke(t118388, NM(137), SITE(80255), nullptr, uint32_t(0)); });
(void)({ const Value t118390 = ({ const Value t118389[] = {listed({Value((238.0 * lum2_53035)), Value((238.0 * lum2_53035)), Value((232.0 * lum2_53035))})}; call(css11_53020, undefined, t118389, uint32_t(1)); }); set(c2_53019, NM(49), t118390, SITE(80256)); t118390; });
(void)({ const Value t118391 = c2_53019; invoke(t118391, NM(134), SITE(80257), nullptr, uint32_t(0)); });
(void)({ const Value t118393 = ({ const Value t118392[] = {listed({Value((206.0 * lum2_53035)), Value((44.0 * lum2_53035)), Value((38.0 * lum2_53035))})}; call(css11_53020, undefined, t118392, uint32_t(1)); }); set(c2_53019, NM(131), t118393, SITE(80258)); t118393; });
(void)({ const double t118394 = (0.15 * m3_53030); set(c2_53019, NM(135), Value(t118394), SITE(80259)); t118394; });
(void)({ const Value t118395 = c2_53019; invoke(t118395, NM(136), SITE(80260), nullptr, uint32_t(0)); });
(void)({ const Value t118397 = ({ const Value t118396[] = {BLACK22_53028, Value(0.9)}; call(css11_53020, undefined, t118396, uint32_t(2)); }); set(c2_53019, NM(131), t118397, SITE(80261)); t118397; });
(void)({ const double t118398 = Jmax(1.0, (0.07 * m3_53030)); set(c2_53019, NM(135), Value(t118398), SITE(80262)); t118398; });
(void)({ const Value t118399 = c2_53019; invoke(t118399, NM(132), SITE(80263), nullptr, uint32_t(0)); });
for (Walk t118400(listed({Value(0.02), Value(0.2)})); t118400.next();) { Value e_53038 = t118400.now();
{
(void)({ const Value t118401 = c2_53019; ({ const Value t118402[] = {Value((num(x_53031) - (r_53033 * 0.42))), Value((Y_53034 + (r_53033 * num(e_53038))))}; invoke(t118401, NM(139), SITE(80264), t118402, uint32_t(2)); }); });
(void)({ const Value t118403 = c2_53019; ({ const Value t118404[] = {Value((num(x_53031) - (r_53033 * 0.2))), Value((Y_53034 + (r_53033 * (num(e_53038) - 0.14)))), x_53031, Value((Y_53034 + (r_53033 * num(e_53038))))}; invoke(t118403, NM(322), SITE(80265), t118404, uint32_t(4)); }); });
(void)({ const Value t118405 = c2_53019; ({ const Value t118406[] = {add(x_53031, Value((r_53033 * 0.2))), Value((Y_53034 + (r_53033 * num(add(e_53038, Value(0.14)))))), add(x_53031, Value((r_53033 * 0.42))), Value((Y_53034 + (r_53033 * num(e_53038))))}; invoke(t118405, NM(322), SITE(80266), t118406, uint32_t(4)); }); });
}
}
(void)({ const Value t118407 = c2_53019; invoke(t118407, NM(136), SITE(80267), nullptr, uint32_t(0)); });
return undefined;
}
// stones 48307
Value w8400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53293 = c[0]; Value A3_53294 = c[1]; 
const Value t118812 = K_53293; needObject(t118812); Value c2_53295 = get(t118812, NM(99), SITE(80609)); Value box10_53296 = get(t118812, NM(204), SITE(80610)); Value css11_53297 = get(t118812, NM(188), SITE(80611)); Value mixc12_53298 = get(t118812, NM(189), SITE(80612)); Value L2_53299 = get(t118812, NM(190), SITE(80613)); Value here3_53300 = get(t118812, NM(91), SITE(80614)); Value f3_53301 = get(t118812, NM(154), SITE(80615)); Value dz_53302 = get(t118812, NM(249), SITE(80616)); Value WHITE30_53303 = get(t118812, NM(992), SITE(80617)); Value PX_53304 = get(t118812, NM(260), SITE(80618)); Value PY_53305 = get(t118812, NM(261), SITE(80619)); Value world_53306 = get(t118812, NM(90), SITE(80620)); Value time_53307 = get(t118812, NM(94), SITE(80621)); Value h4_53308 = get(here3_53300, NM(1260), SITE(80622)); Value own8_53309 = ({ const Value t118813 = get(get(K_53293, NM(92), SITE(80623)), NM(141), SITE(80624)); truthy(t118813) ? t118813 : Value(0.0); }); Value speed_53310 = ({ Value t118816 = ({ const Value t118814 = self; ({ const Value t118815[] = {own8_53309}; invoke(t118814, NM(1094), SITE(80625), t118815, uint32_t(1)); }); }); add(t118816, get(here3_53300, NM(237), SITE(80626))); }); double climb_53311 = (num(own8_53309) * num(({ const Value t118817 = get(here3_53300, NM(364), SITE(80627)); truthy(t118817) ? t118817 : Value(0.0); }))); Value sky2_53312 = ({ const Value t118818 = self; ({ const Value t118819[] = {K_53293}; invoke(t118818, NM(2740), SITE(80628), t118819, uint32_t(1)); }); }); double big3_53313 = ({ double t118821 = std::sqrt((({ Value t118820 = get(box10_53296, NM(32), SITE(80629)); (num(t118820) * num(get(box10_53296, NM(155), SITE(80630)))); }) / 100000.0)); (t118821 * num(get(self, NM(863), SITE(80631)))); }); double fall2_53314 = 14.0; double fast_53315 = (fall2_53314 / 8.5); Value expo_53316 = ({ const Value t118822[] = {Value((1.15 * num(({ const Value t118823 = get(self, NM(925), SITE(80632)); truthy(t118823) ? t118823 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp_25, undefined, t118822, uint32_t(3)); }); Value ice_53317 = ({ const Value t118824[] = {get(L2_53299, NM(195), SITE(80633)), WHITE30_53303, Value(0.75)}; call(mixc12_53298, undefined, t118824, uint32_t(3)); });
(void)({ const Value t118825 = TX(70); set(c2_53295, NM(130), t118825, SITE(80634)); t118825; });
for (Walk t118826(listed({listed({Value(((120.0 * num(h4_53308)) * big3_53313)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_53308)) * big3_53313)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t118826.next();) { const Value t118827 = listOf(t118826.now()); Value n3_53321 = element(t118827, 0.0); Value z0_53322 = element(t118827, 1.0); Value z1_53323 = element(t118827, 2.0); Value w_53324 = element(t118827, 3.0); Value al_53325 = element(t118827, 4.0);
{
(void)({ const Value t118828 = c2_53295; invoke(t118828, NM(132), SITE(80635), nullptr, uint32_t(0)); });
double N8_53326 = Jround((num(n3_53321) * num(({ const Value t118829 = sky2_53312; ({ const Value t118830[] = {Value((num(add(z0_53322, z1_53323)) / 2.0))}; invoke(t118829, NM(1577), SITE(80636), t118830, uint32_t(1)); }); }))));
{ double i_53327 = 0.0;
for (; (i_53327 < N8_53326); (i_53327 = (i_53327 + 1.0))) {
{
double k_53328 = (0.75 + (0.5 * num(({ const Value t118832[] = {Value(63.0), Value(i_53327), z0_53322}; call(G.hash_29, undefined, t118832, uint32_t(3)); })))); Value p_53329 = ({ const Value t118833 = sky2_53312; ({ const Value t118834[] = {add(z0_53322, Value(({ double t118836 = (num(z1_53323) - num(z0_53322)); (t118836 * num(({ const Value t118835[] = {Value(61.0), Value(i_53327), z0_53322}; call(G.hash_29, undefined, t118835, uint32_t(3)); }))); }))), ({ const Value t118837[] = {Value(62.0), Value(i_53327), z0_53322}; call(G.hash_29, undefined, t118837, uint32_t(3)); }), add(add(Value((i_53327 * 200.0)), z0_53322), Value(13.0)), Value((fast_53315 * k_53328)), Value(0.0), Value(0.0)}; invoke(t118833, NM(6), SITE(80637), t118834, uint32_t(6)); }); });
if (!truthy(p_53329)) {
continue;
}
double dx_53330 = ({ double t118838 = (num(speed_53310) * num(expo_53316)); (t118838 * num(get(p_53329, NM(191), SITE(80638)))); }); double dy_53331 = ({ double t118839 = (((fall2_53314 * k_53328) + climb_53311) * num(expo_53316)); (t118839 * num(get(p_53329, NM(191), SITE(80639)))); }); Value l_53332 = ({ const Value t118840[] = {Value(dx_53330), Value(dy_53331), Value(34.0)}; call(G.cut_1295, undefined, t118840, uint32_t(3)); });
(void)({ const Value t118841 = c2_53295; ({ const Value t118842[] = {get(p_53329, NM(0), SITE(80640)), get(p_53329, NM(33), SITE(80641))}; invoke(t118841, NM(139), SITE(80642), t118842, uint32_t(2)); }); });
(void)({ const Value t118843 = c2_53295; ({ const Value t118844[] = {({ Value t118845 = get(p_53329, NM(0), SITE(80643)); add(t118845, Value((dx_53330 * num(l_53332)))); }), Value(({ Value t118846 = get(p_53329, NM(33), SITE(80644)); (num(t118846) - (dy_53331 * num(l_53332))); }))}; invoke(t118843, NM(138), SITE(80645), t118844, uint32_t(2)); }); });
}
} }
(void)({ const Value t118848 = ({ const Value t118847[] = {ice_53317, Value((num(al_53325) * (0.5 + (0.5 * num(get(L2_53299, NM(223), SITE(80646)))))))}; call(css11_53297, undefined, t118847, uint32_t(2)); }); set(c2_53295, NM(131), t118848, SITE(80647)); t118848; });
(void)({ const Value t118849 = w_53324; set(c2_53295, NM(135), t118849, SITE(80648)); t118849; });
(void)({ const Value t118850 = c2_53295; invoke(t118850, NM(136), SITE(80649), nullptr, uint32_t(0)); });
}
}
double P14_53318 = (((num(get(box10_53296, NM(32), SITE(80650))) * 62.0) / num(f3_53301)) + 6.0);
(void)({ const Value t118851 = c2_53295; invoke(t118851, NM(132), SITE(80651), nullptr, uint32_t(0)); });
{ double i_53336 = 0.0; double n3_53337 = Jround(({ double t118854 = ((90.0 * num(h4_53308)) * big3_53313); (t118854 * Jmax(1.0, (P14_53318 / ({ Value t118853 = get(K_53293, NM(89), SITE(80652)); (num(t118853) - num(get(K_53293, NM(88), SITE(80653)))); })))); }));
for (; (i_53336 < n3_53337); (i_53336 = (i_53336 + 1.0))) {
{
double top2_53338 = (0.06 + (0.42 * Jpow(num(({ const Value t118855[] = {Value(64.0), Value(i_53336)}; call(G.hash_29, undefined, t118855, uint32_t(2)); })), 2.0))); double T4_53339 = (2.0 * std::sqrt(((2.0 * top2_53338) / 9.81))); Value u_53340 = ({ double t118857 = (num(time_53307) / (T4_53339 + 0.25)); add(Value(t118857), ({ const Value t118856[] = {Value(65.0), Value(i_53336)}; call(G.hash_29, undefined, t118856, uint32_t(2)); })); }); double j_53341 = std::floor(num(u_53340)); double t_53342 = ((num(u_53340) - j_53341) * (T4_53339 + 0.25));
if ((t_53342 > T4_53339)) {
continue;
}
double z_53343 = (23.0 + (16.0 * num(({ const Value t118858[] = {Value(66.0), Value(i_53336), Value(j_53341)}; call(G.hash_29, undefined, t118858, uint32_t(3)); })))); Value X_53344 = ({ Value t118864 = ({ Value t118861 = get(K_53293, NM(88), SITE(80654)); add(t118861, Value(Jmod((Jmod(({ double t118860 = (num(({ const Value t118859[] = {Value(67.0), Value(i_53336), Value(j_53341)}; call(G.hash_29, undefined, t118859, uint32_t(3)); })) * P14_53318); (t118860 - num(get(K_53293, NM(88), SITE(80655)))); }), P14_53318) + P14_53318), P14_53318))); }); add(t118864, Value((({ double t118863 = (num(({ const Value t118862[] = {Value(68.0), Value(i_53336), Value(j_53341)}; call(G.hash_29, undefined, t118862, uint32_t(3)); })) - 0.5); (t118863 + (num(get(here3_53300, NM(237), SITE(80656))) * 0.04)); }) * t_53342))); }); double m3_53345 = (num(f3_53301) / num(add(Value(z_53343), dz_53302)));
(void)({ Value t118869 = ({ const Value t118865[] = {X_53344, Value(z_53343)}; call(PX_53304, undefined, t118865, uint32_t(2)); }); f8401(t118869, ({ const Value t118866[] = {Value((num(add(({ const Value t118867 = world_53306; ({ const Value t118868[] = {X_53344}; invoke(t118867, NM(338), SITE(80657), t118868, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_53338)) * t_53342)))) - ((4.905 * t_53342) * t_53342))), Value(z_53343)}; call(PY_53305, undefined, t118866, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_53345)), c2_53295); });
}
} }
Value B8_53320 = ({ Value t118870 = G.ART_1119; element(t118870, get(get(K_53293, NM(92), SITE(80658)), NM(9), SITE(80659))); });
if (truthy(({ const Value t118871 = B8_53320; !truthy(t118871) ? t118871 : Value(less(lengthOf(B8_53320, SITE(80660)), Value(2.9), 1)); }))) {
{ double i_53346 = 0.0; double n3_53347 = Jround((16.0 * num(h4_53308)));
for (; (i_53346 < n3_53347); (i_53346 = (i_53346 + 1.0))) {
{
double top2_53348 = (0.1 + (0.5 * num(({ const Value t118873[] = {Value(71.0), Value(i_53346)}; call(G.hash_29, undefined, t118873, uint32_t(2)); })))); double vy_53349 = std::sqrt(((2.0 * 9.81) * top2_53348)); double T4_53350 = (0.42 + (0.2 * num(({ const Value t118874[] = {Value(72.0), Value(i_53346)}; call(G.hash_29, undefined, t118874, uint32_t(2)); })))); Value u_53351 = ({ double t118876 = (num(time_53307) / T4_53350); add(Value(t118876), ({ const Value t118875[] = {Value(73.0), Value(i_53346)}; call(G.hash_29, undefined, t118875, uint32_t(2)); })); }); double j_53352 = std::floor(num(u_53351)); double t_53353 = ((num(u_53351) - j_53352) * T4_53350); double q2_53354 = (num(({ const Value t118877[] = {Value(74.0), Value(i_53346), Value(j_53352)}; call(G.hash_29, undefined, t118877, uint32_t(3)); })) - 0.5); double y_53355 = ({ Value t118879 = get(B8_53320, NM(338), SITE(80661)); (num(t118879) * num(((q2_53354 > 0.2) ? ({ const Value t118878[] = {Value(0.7), Value(0.56), Value(((q2_53354 - 0.2) / 0.3))}; call(G.mix_26, undefined, t118878, uint32_t(3)); }) : Value(((q2_53354 > 0.08) ? 0.84 : ((q2_53354 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t118886 = ({ Value t118884 = get(A3_53294, NM(1102), SITE(80662)); add(t118884, Value(({ double t118883 = ({ double t118882 = ({ double t118881 = (q2_53354 * num(get(A3_53294, NM(11), SITE(80663)))); (t118881 + (((num(({ const Value t118880[] = {Value(75.0), Value(i_53346), Value(j_53352)}; call(G.hash_29, undefined, t118880, uint32_t(3)); })) - 0.5) * 1.6) * t_53353)); }); (t118882 - (((num(speed_53310) * 0.35) * t_53353) * t_53353)); }); (t118883 * num(get(A3_53294, NM(815), SITE(80664)))); }))); }); double t118887 = ({ Value t118885 = get(A3_53294, NM(1375), SITE(80665)); (num(t118885) - (Jmax(0.0, ((y_53355 + (vy_53349 * t_53353)) - ((4.905 * t_53353) * t_53353))) * num(get(A3_53294, NM(815), SITE(80666))))); }); f8401(t118886, Value(t118887), Jmax(0.6, (0.015 * num(get(A3_53294, NM(815), SITE(80667))))), c2_53295); });
}
} }
}
(void)({ const Value t118889 = ({ const Value t118888[] = {ice_53317, Value((0.9 * (0.45 + (0.55 * num(get(L2_53299, NM(223), SITE(80668)))))))}; call(css11_53297, undefined, t118888, uint32_t(2)); }); set(c2_53295, NM(49), t118889, SITE(80669)); t118889; });
(void)({ const Value t118890 = c2_53295; invoke(t118890, NM(134), SITE(80670), nullptr, uint32_t(0)); });
(void)({ const Value t118891 = c2_53295; invoke(t118891, NM(132), SITE(80671), nullptr, uint32_t(0)); });
for (Walk t118892(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t118892.next();) { Value z_53356 = t118892.now();
{
double m3_53357 = (num(f3_53301) / num(add(z_53356, dz_53302))); double G14_53358 = 0.42;
if (less(get(K_53293, NM(343), SITE(80672)), Value(14.0), 1)) {
break;
}
{ double i_53359 = std::floor((num(get(K_53293, NM(88), SITE(80673))) / G14_53358));
for (; ({ double t118894 = i_53359; (t118894 <= (num(get(K_53293, NM(89), SITE(80674))) / G14_53358)); }); (i_53359 = (i_53359 + 1.0))) {
{
Value q2_53360 = ({ const Value t118895[] = {get(world_53306, NM(72), SITE(80675)), Value(double(i32((2150.0 + (num(z_53356) * 10.0))) | i32(0.0))), Value(i_53359)}; call(G.hash_29, undefined, t118895, uint32_t(3)); });
if (less(q2_53360, Value((0.75 * num(h4_53308))), 1)) {
continue;
}
double X_53361 = ({ double t118896 = (i_53359 * G14_53358); (t118896 + ((G14_53358 * num(q2_53360)) * 1.3)); }); double r_53362 = Jmax(0.45, (0.012 * m3_53357));
(void)({ const Value t118897 = c2_53295; ({ const Value t118898[] = {Value((num(({ const Value t118899[] = {Value(X_53361), z_53356}; call(PX_53304, undefined, t118899, uint32_t(2)); })) - r_53362)), Value((num(({ const Value t118900[] = {({ const Value t118901 = world_53306; ({ const Value t118902[] = {Value(X_53361)}; invoke(t118901, NM(338), SITE(80676), t118902, uint32_t(1)); }); }), add(z_53356, Value((0.8 * (num(({ const Value t118903[] = {get(world_53306, NM(72), SITE(80677)), Value(2151.0), Value(i_53359), z_53356}; call(G.hash_29, undefined, t118903, uint32_t(4)); })) - 0.5))))}; call(PY_53305, undefined, t118900, uint32_t(2)); })) - r_53362)), Value((2.0 * r_53362)), Value((1.6 * r_53362))}; invoke(t118897, NM(227), SITE(80678), t118898, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t118905 = ({ const Value t118904[] = {ice_53317, Value((0.55 * (0.45 + (0.55 * num(get(L2_53299, NM(223), SITE(80679)))))))}; call(css11_53297, undefined, t118904, uint32_t(2)); }); set(c2_53295, NM(49), t118905, SITE(80680)); t118905; });
(void)({ const Value t118906 = c2_53295; invoke(t118906, NM(134), SITE(80681), nullptr, uint32_t(0)); });
(void)({ const Value t118907 = TX(647); set(c2_53295, NM(130), t118907, SITE(80682)); t118907; });
return undefined;
}
// X 54768
Value w8612(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54686 = c.fn->held_()[0]; const double d_54687 = num(c.fn->held_()[1]); const Value sd_54688 = c.fn->held_()[2];  Value z_54689 = c[0]; 
return ({ Value t121965 = ({ Value t121961 = get(i_54686, NM(81), SITE(82544)); add(t121961, Value(((d_54687 * (num(z_54689) - 70.0)) * 0.1))); }); add(t121965, Value(({ double t121964 = (34.0 * std::sin(({ double t121962 = ((num(z_54689) - 70.0) / 150.0); (t121962 + Jmod(num(sd_54688), 6.0)); }))); (t121964 * num(({ const Value t121963[] = {Value(((num(z_54689) - 70.0) / 260.0))}; call(G.clamp_25, undefined, t121963, uint32_t(1)); }))); }))); });
}
// flat2 58373
Value w8968(const Call& c) { (void)c;     Value r_56394 = c[0]; Value rough_56395 = c[1]; 
return Value(function(w8969, "", 5, {rough_56395, r_56394}, 2));
}
// function 59430
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value e_56680 = c[0]; 
return ({ const Value t126720 = ({ const Value t126719[] = {e_56680}; call(G.warm7_1680, undefined, t126719, uint32_t(1)); }); !truthy(t126720) ? t126720 : Value(less(get(get(e_56680, NM(91), SITE(85512)), NM(70), SITE(85513)), Value(22.0), 1)); });
}
// sheepwagon 61033
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value K_57339 = c[0]; Value i_57340 = c[1]; Value T4_57341 = c[2]; 
Value P14_57342 = ({ const Value t128379[] = {K_57339, T4_57341}; call(G.kit3_1717, undefined, t128379, uint32_t(2)); });
(void)({ const Value t128380 = P14_57342; ({ const Value t128381[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t128380, NM(204), SITE(86489), t128381, uint32_t(5)); }); });
(void)({ const Value t128382 = P14_57342; ({ const Value t128383[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t128382, NM(203), SITE(86490), t128383, uint32_t(2)); }); });
(void)({ const Value t128384 = P14_57342; ({ const Value t128385[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t128384, NM(205), SITE(86491), t128385, uint32_t(3)); }); });
(void)({ const Value t128386 = P14_57342; ({ const Value t128387[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_57340, NM(72), SITE(86492)), made(SHAPE(408), {Value(1.0)})}; invoke(t128386, NM(214), SITE(86493), t128387, uint32_t(10)); }); });
for (Walk t128388(listed({Value((-1.6)), Value(1.6)})); t128388.next();) { Value a2_57343 = t128388.now();
{
(void)({ const Value t128389 = P14_57342; ({ const Value t128390[] = {a2_57343, Value(0.6), Value(0.6), null}; invoke(t128389, NM(207), SITE(86494), t128390, uint32_t(4)); }); });
(void)({ const Value t128391 = P14_57342; ({ const Value t128392[] = {({ const Value t128393 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t128394[] = {Value(function(w9173, "", 1, {a2_57343}, 2))}; invoke(t128393, NM(41), SITE(86495), t128394, uint32_t(1)); }); }), get(P14_57342, NM(196), SITE(86496)), Value(0.9)}; invoke(t128391, NM(205), SITE(86497), t128392, uint32_t(3)); }); });
}
}
(void)({ const Value t128395 = P14_57342; ({ const Value t128396[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_57342, NM(196), SITE(86498))}; invoke(t128395, NM(204), SITE(86499), t128396, uint32_t(5)); }); });
if (less(get(get(K_57339, NM(91), SITE(86500)), NM(70), SITE(86501)), Value(14.0), 0)) {
(void)({ const Value t128397 = P14_57342; ({ const Value t128398[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t128397, NM(220), SITE(86502), t128398, uint32_t(7)); }); });
}
(void)({ const Value t128399 = K_57339; ({ const Value t128400[] = {({ Obj* t128401 = object(4); copyInto(t128401, i_57340); t128401->put(NM(81), add(get(i_57340, NM(81), SITE(86503)), Value(22.0))); t128401->put(NM(78), get(i_57340, NM(72), SITE(86504))); t128401->put(NM(97), get(T4_57341, NM(97), SITE(86505))); Value{t128401}; }), TX(1218), made(SHAPE(1128), {Value(14.0), Value(22.0)})}; invoke(t128399, NM(1419), SITE(86506), t128400, uint32_t(3)); }); });
if (truthy(({ const Value t128402[] = {K_57339}; call(G.day6_1718, undefined, t128402, uint32_t(1)); }))) {
{
(void)({ const Value t128403 = K_57339; ({ const Value t128404[] = {Value((num(get(i_57340, NM(81), SITE(86507))) - 5.0)), get(i_57340, NM(74), SITE(86508)), ({ Obj* t128405 = object(4); copyInto(t128405, ({ const Value t128406 = K_57339; ({ const Value t128407[] = {get(i_57340, NM(72), SITE(86509))}; invoke(t128406, NM(323), SITE(86510), t128407, uint32_t(1)); }); })); t128405->put(NM(10), TX(915)); t128405->put(NM(115), Value(2.0)); t128405->put(NM(85), Value(1.0)); Value{t128405}; })}; invoke(t128403, NM(96), SITE(86511), t128404, uint32_t(3)); }); });
(void)({ const Value t128408 = K_57339; ({ const Value t128409[] = {TX(495), Value((num(get(i_57340, NM(81), SITE(86512))) - 3.6)), get(i_57340, NM(74), SITE(86513)), made(SHAPE(1500), {Value(1.0), TX(7014), Value((num(get(K_57339, NM(94), SITE(86514))) * 5.0))})}; invoke(t128408, NM(914), SITE(86515), t128409, uint32_t(4)); }); });
}
}
return undefined;
}
// walkers 61762
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value K_57841 = c[0]; Value q2_57842 = c[1]; Value n3_57843 = c[2]; Value wide4_57844 = c[3]; Value t129678 = c[4]; if (t129678.undef()) t129678 = Value(object()); Value o_57845 = t129678; 
{ Box* e_57846 = box(Value(0.0));
for (bool t129679 = false;; t129679 = true) { if (t129679) { e_57846 = box(e_57846->v); (e_57846->v = Value((num(e_57846->v) + 1.0)));
 } if (!less(e_57846->v, n3_57843, 0)) break;
(void)({ const Value t129680 = K_57841; ({ const Value t129681[] = {({ Obj* t129682 = object(3); copyInto(t129682, q2_57842); t129682->put(NM(81), ({ Value t129684 = get(q2_57842, NM(81), SITE(87287)); add(t129684, Value((({ Value t129683 = e_57846->v; (num(t129683) - ((num(n3_57843) - 1.0) / 2.0)); }) * num(wide4_57844)))); })); t129682->put(NM(97), Value(function(w9256, "r", 1, {q2_57842, Value(reinterpret_cast<uint64_t>(e_57846), 0)}, 2))); Value{t129682}; }), Value((6.0 + (9.0 * num(({ const Value t129685[] = {get(q2_57842, NM(78), SITE(87288)), e_57846->v, Value(3.0)}; call(G.hash_29, undefined, t129685, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t129686[] = {get(q2_57842, NM(78), SITE(87289)), e_57846->v, Value(4.0)}; call(G.hash_29, undefined, t129686, uint32_t(3)); }))))), ({ Obj* t129687 = object(2); copyInto(t129687, ({ const Value t129688 = K_57841; ({ const Value t129689[] = {({ double t129690 = (num(get(q2_57842, NM(78), SITE(87290))) * 5.0); add(Value(t129690), e_57846->v); })}; invoke(t129688, NM(323), SITE(87291), t129689, uint32_t(1)); }); })); copyInto(t129687, o_57845); Value{t129687}; }), (truthy(({ const bool t129691 = equal(e_57846->v, Value(0.0)); !t129691 ? Value(t129691) : get(o_57845, NM(1945), SITE(87292)); })) ? TX(495) : Value(0.0)), (less(({ const Value t129695[] = {get(q2_57842, NM(78), SITE(87295)), e_57846->v, Value(5.0)}; call(G.hash_29, undefined, t129695, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t129692 = K_57841; ({ const Value t129693[] = {add(({ double t129694 = (num(get(q2_57842, NM(78), SITE(87293))) * 5.0); add(Value(t129694), e_57846->v); }), Value(30.0))}; invoke(t129692, NM(323), SITE(87294), t129693, uint32_t(1)); }); }) : Value(0.0))}; invoke(t129680, NM(1444), SITE(87296), t129681, uint32_t(6)); }); });
} }
return undefined;
}
// prospector 62613
Value w9350(const Call& c) { Globals& G = *now_; (void)c;     Value K_58346 = c[0]; Value q2_58347 = c[1]; Value T4_58348 = c[2]; 
Value P14_58349 = f89(K_58346, T4_58348, undefined);
(void)({ const Value t130947[] = {P14_58349, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_1752, undefined, t130947, uint32_t(5)); });
(void)({ const Value t130948[] = {K_58346, P14_58349, Value((-4.6)), Value(1.4), get(q2_58347, NM(78), SITE(88075))}; call(G.creek_1746, undefined, t130948, uint32_t(5)); });
(void)({ const Value t130949[] = {K_58346, q2_58347, Value((-0.3)), made(SHAPE(1549), {TX(770), Value((-1.0)), Value(2.0), TX(6637), TX(7101)})}; call(G.doer_1745, undefined, t130949, uint32_t(4)); });
(void)({ const Value t130950 = P14_58349; ({ const Value t130951[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t130950, NM(203), SITE(88076), t130951, uint32_t(2)); }); });
(void)({ const Value t130952 = K_58346; ({ const Value t130953[] = {TX(752), add(get(q2_58347, NM(81), SITE(88077)), Value(2.4)), get(q2_58347, NM(74), SITE(88078)), made(SHAPE(1550), {Value(1.0), TX(7102), Value(0.3), get(K_58346, NM(94), SITE(88079))})}; invoke(t130952, NM(914), SITE(88080), t130953, uint32_t(4)); }); });
(void)({ const Value t130954 = P14_58349; ({ const Value t130955[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t130954, NM(204), SITE(88081), t130955, uint32_t(5)); }); });
(void)({ const Value t130956 = P14_58349; ({ const Value t130957[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_58349, NM(196), SITE(88082)), Value(1.0)}; invoke(t130956, NM(205), SITE(88083), t130957, uint32_t(3)); }); });
return undefined;
}
// sees 64697
Value w9544(const Call& c) { (void)c;     Value K_59358 = c[0]; Value X_59359 = c[1]; Value z_59360 = c[2]; 
Value x_59361 = ({ const Value t133138 = K_59358; ({ const Value t133139[] = {X_59359, z_59360}; invoke(t133138, NM(260), SITE(89284), t133139, uint32_t(2)); }); });
return Value((less(x_59361, Value((num(get(get(K_59358, NM(204), SITE(89285)), NM(0), SITE(89286))) - 60.0)), 1) && less(x_59361, add(get(K_59358, NM(264), SITE(89287)), Value(60.0)), 0)));
}
// ostriches 64793
Value w9569(const Call& c) { Globals& G = *now_; (void)c;     Value K_59450 = c[0]; Value q2_59451 = c[1]; Value T4_59452 = c[2]; 
if ((less(({ const Value t133231 = T4_59452; ({ const Value t133232[] = {Value(2.0)}; invoke(t133231, NM(97), SITE(89340), t133232, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_59450, NM(190), SITE(89341)), NM(223), SITE(89342)), Value(0.3), 1))) {
{
const Value t133236 = listOf(({ Value t133234 = listed({TX(856), TX(7183), TX(7183)}); Value t133235 = ({ const Value t133233[] = {T4_59452, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133233, uint32_t(4)); }); f2461(K_59450, q2_59451, T4_59452, t133234, t133235, 4.0, 9.0, 190.0, made(SHAPE(179), {Value(1.0)})); })); Value X_59453 = element(t133236, 0.0); Value dir_59454 = element(t133236, 1.0);
if (less(get(get(K_59450, NM(91), SITE(89343)), NM(463), SITE(89344)), Value(0.2), 0)) {
(void)({ const Value t133237 = K_59450; ({ const Value t133238[] = {Value((num(X_59453) - (num(dir_59454) * 1.0))), Value(function(w9570, "", 1, {q2_59451, K_59450}, 2)), get(q2_59451, NM(74), SITE(89345)), dir_59454, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t133237, NM(634), SITE(89346), t133238, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t133240 = listed({TX(856), TX(7183)}); f2459(K_59450, q2_59451, T4_59452, t133240, ({ const Value t133239[] = {T4_59452, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133239, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// function 64873
Value w9589(const Call& c) { (void)c;   const Value T4_59527 = c.fn->held_()[0];  Value o_59530 = c[0]; 
return ({ const Value t133384 = T4_59527; ({ const Value t133385[] = {o_59530}; invoke(t133384, NM(134), SITE(89439), t133385, uint32_t(1)); }); });
}
// function 65778
Value w9705(const Call& c) { (void)c;   const Value K_60142 = c.fn->held_()[0]; const Value i_60143 = c.fn->held_()[1];   
{ double j_60157 = 0.0;
for (; (j_60157 < 15.0); (j_60157 = (j_60157 + 1.0))) {
{
double u_60158 = ({ double t135360 = (num(get(K_60142, NM(94), SITE(90762))) * 0.05); (t135360 + (j_60157 * 1.3)); }); bool w_60159 = (Jmod(j_60157, 3.0) == 0.0); double X_60160 = (({ double t135361 = (num(get(i_60143, NM(81), SITE(90763))) - 19.0); (t135361 + (j_60157 * 2.6)); }) + (w_60159 ? (2.6 * std::sin(u_60158)) : 0.0));
(void)({ const Value t135362 = K_60142; ({ const Value t135363[] = {Value(X_60160), Value(({ double t135364 = (num(get(i_60143, NM(74), SITE(90764))) - 1.2); (t135364 - (0.4 * Jmod(j_60157, 3.0))); })), ({ Obj* t135365 = object(6); copyInto(t135365, ({ const Value t135366 = K_60142; ({ const Value t135367[] = {Value(Jmod(num(({ Value t135368 = get(i_60143, NM(72), SITE(90765)); add(t135368, Value(j_60157)); })), 97.0))}; invoke(t135366, NM(323), SITE(90766), t135367, uint32_t(1)); }); })); t135365->put(NM(85), Value(((std::cos(u_60158) > 0.0) ? 1.0 : (-1.0)))); t135365->put(NM(79), (w_60159 ? Value(((2.6 * std::sin(u_60158)) / 0.23)) : ({ 0.0; undefined; }))); t135365->put(NM(107), Value(((Jmod(j_60157, 6.0) == 5.0) ? 0.66 : 1.0))); t135365->put(NM(115), Value(((Jmod(j_60157, 4.0) == 1.0) ? 2.0 : 0.0))); t135365->put(NM(116), TX(1834)); Value{t135365}; })}; invoke(t135362, NM(96), SITE(90767), t135363, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 66845
Value w9796(const Call& c) { (void)c;   const Value P14_60570 = c.fn->held_()[0]; const Value mat5_60571 = c.fn->held_()[1];   
{ double e_60580 = 0.0;
for (; (e_60580 < 3.0); (e_60580 = (e_60580 + 1.0))) {
{
double x_60581 = (1.5 + (e_60580 * 0.62)); double h4_60582 = 1.05;
(void)({ const Value t136584 = P14_60570; ({ const Value t136585[] = {listed({listed({Value((x_60581 - 0.24)), Value(0.0)}), listed({Value((x_60581 - 0.3)), Value(0.6)}), listed({Value((x_60581 - 0.2)), Value(h4_60582)}), listed({Value((x_60581 + 0.2)), Value(h4_60582)}), listed({Value((x_60581 + 0.3)), Value(0.6)}), listed({Value((x_60581 + 0.24)), Value(0.0)})}), ({ const Value t136586[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_60571, undefined, t136586, uint32_t(1)); })}; invoke(t136584, NM(203), SITE(91542), t136585, uint32_t(2)); }); });
(void)({ const Value t136587 = P14_60570; ({ const Value t136588[] = {listed({listed({Value((x_60581 - 0.22)), Value((h4_60582 - 0.04))}), listed({Value((x_60581 - 0.1)), Value((h4_60582 + 0.2))}), listed({Value((x_60581 + 0.12)), Value((h4_60582 + 0.2))}), listed({Value((x_60581 + 0.22)), Value((h4_60582 - 0.04))})}), ({ const Value t136589[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_60571, undefined, t136589, uint32_t(1)); })}; invoke(t136587, NM(203), SITE(91543), t136588, uint32_t(2)); }); });
}
} }
return undefined;
}
// washing 68234
Value w9906(const Call& c) { Globals& G = *now_; (void)c;     Value K_61025 = c[0]; Value P14_61026 = c[1]; Value a2_61027 = c[2]; Value b_61028 = c[3]; Value h4_61029 = c[4]; Value seed2_61030 = c[5]; Value fill_61031 = c[6]; 
double n3_61032 = Jmax(3.0, double(i32(((num(b_61028) - num(a2_61027)) / 0.8)) | i32(0.0)));
(void)({ const Value t137662 = P14_61026; ({ const Value t137663[] = {listed({listed({listed({a2_61027, Value(0.0)}), listed({a2_61027, h4_61029})}), listed({listed({b_61028, Value(0.0)}), listed({b_61028, h4_61029})}), listed({listed({a2_61027, h4_61029}), listed({Value((num(add(a2_61027, b_61028)) / 2.0)), Value((num(h4_61029) - 0.2))}), listed({b_61028, h4_61029})})})}; invoke(t137662, NM(205), SITE(92155), t137663, uint32_t(1)); }); });
if (less(get(get(K_61025, NM(91), SITE(92156)), NM(69), SITE(92157)), Value(0.3), 1)) {
return undefined;
}
{ double e_61033 = 0.0;
for (; (e_61033 < n3_61032); (e_61033 = (e_61033 + 1.0))) {
{
Value x_61034 = ({ Value t137666 = add(a2_61027, Value(0.4)); add(t137666, Value((({ double t137665 = ((num(b_61028) - num(a2_61027)) - 0.8); (t137665 * e_61033); }) / n3_61032))); }); double s2_61035 = (0.06 * std::sin(({ double t137667 = (num(get(K_61025, NM(94), SITE(92158))) * 1.7); (t137667 + e_61033); })));
(void)({ const Value t137668 = P14_61026; ({ const Value t137669[] = {listed({listed({x_61034, Value((num(h4_61029) - 0.12))}), listed({add(x_61034, Value(0.5)), Value((num(h4_61029) - 0.12))}), listed({add(add(x_61034, Value(0.5)), Value(s2_61035)), Value(({ double t137671 = (num(h4_61029) - 0.8); (t137671 - (0.3 * num(({ const Value t137670[] = {seed2_61030, Value(e_61033)}; call(G.hash_29, undefined, t137670, uint32_t(2)); })))); }))}), listed({add(x_61034, Value(s2_61035)), Value(({ double t137673 = (num(h4_61029) - 0.8); (t137673 - (0.3 * num(({ const Value t137672[] = {seed2_61030, Value(e_61033)}; call(G.hash_29, undefined, t137672, uint32_t(2)); })))); }))})}), ({ const Value t137674[] = {({ Value t137676 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t137676, double(i32((num(({ const Value t137675[] = {seed2_61030, Value(e_61033), Value(3.0)}; call(G.hash_29, undefined, t137675, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_61031, undefined, t137674, uint32_t(1)); })}; invoke(t137668, NM(203), SITE(92159), t137669, uint32_t(2)); }); });
}
} }
return undefined;
}
// snow 73176
Value w10280(const Call& c) { (void)c;     Value d_63885 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_63885) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// species 73522
Value w10292(const Call& c) { (void)c;     Value r_63898 = c[0]; 
return (less(r_63898, Value(0.3), 0) ? listed({TX(1836), Value(6.0), Value(10.0)}) : (less(r_63898, Value(0.56), 0) ? listed({TX(7365), Value(2.6), Value(4.6)}) : (less(r_63898, Value(0.74), 0) ? listed({TX(7235), Value(9.0), Value(16.0)}) : (less(r_63898, Value(0.9), 0) ? listed({TX(1835), Value(6.0), Value(10.0)}) : listed({TX(77), Value(1.0), Value(2.2)})))));
}
// wat 74759
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value K_64134 = c[0]; Value i_64135 = c[1]; Value T4_64136 = c[2]; 
Value P14_64137 = ({ const Value t146445[] = {K_64134, T4_64136, i_64135}; call(G.P03_2110, undefined, t146445, uint32_t(3)); }); Value mat5_64138 = ({ const Value t146446[] = {K_64134}; call(G.near6_1913, undefined, t146446, uint32_t(1)); }); const Value t146447 = K_64134; needObject(t146447); Value L2_64139 = get(t146447, NM(190), SITE(97586)); Value gold_64140 = ({ const Value t146448[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_64138, undefined, t146448, uint32_t(1)); }); Value red_64141 = ({ const Value t146449[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_64138, undefined, t146449, uint32_t(1)); }); Value rim4_64142 = ({ const Value t146450[] = {listed({Value(84.0), Value(122.0), Value(92.0)})}; call(mat5_64138, undefined, t146450, uint32_t(1)); }); Value w_64143 = ({ const Value t146451[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_64138, undefined, t146451, uint32_t(1)); });
(void)({ const Value t146452 = P14_64137; ({ const Value t146453[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t146454[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_64138, undefined, t146454, uint32_t(1)); })}; invoke(t146452, NM(204), SITE(97587), t146453, uint32_t(5)); }); });
(void)({ const Value t146455 = P14_64137; ({ const Value t146456[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_64143}; invoke(t146455, NM(204), SITE(97588), t146456, uint32_t(5)); }); });
(void)({ const Value t146457 = P14_64137; ({ const Value t146458[] = {({ const Value t146461 = ({ const Value t146459 = global(NM(126), SITE(97589)); ({ const Value t146460[] = {made(SHAPE(9), {Value(21.0)}), Value(function(w10382, "", 2, {}, 2))}; invoke(t146459, NM(127), SITE(97590), t146460, uint32_t(2)); }); }); ({ const Value t146462[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t146461, NM(360), SITE(97591), t146462, uint32_t(1)); }); }), gold_64140, Value(1.4)}; invoke(t146457, NM(205), SITE(97592), t146458, uint32_t(3)); }); });
(void)({ const Value t146463 = P14_64137; ({ const Value t146464[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_64143}; invoke(t146463, NM(204), SITE(97593), t146464, uint32_t(5)); }); });
{ double e_64147 = 0.0;
for (; (e_64147 < 8.0); (e_64147 = (e_64147 + 1.0))) {
{
double x_64148 = ((-13.8) + (e_64147 * 3.94));
(void)({ const Value t146466 = P14_64137; ({ const Value t146467[] = {Value((x_64148 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_64140}; invoke(t146466, NM(204), SITE(97594), t146467, uint32_t(5)); }); });
(void)({ const Value t146468 = P14_64137; ({ const Value t146469[] = {listed({listed({Value((x_64148 - 0.7)), Value(8.9)}), listed({Value(x_64148), Value(7.7)}), listed({Value((x_64148 + 0.7)), Value(8.9)})}), gold_64140, Value(false)}; invoke(t146468, NM(203), SITE(97595), t146469, uint32_t(3)); }); });
}
} }
for (Walk t146470(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t146470.next();) { Value x_64149 = t146470.now();
{
(void)({ const Value t146471 = P14_64137; ({ const Value t146472[] = {Value((num(x_64149) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t146473[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_64138, undefined, t146473, uint32_t(1)); })}; invoke(t146471, NM(204), SITE(97596), t146472, uint32_t(5)); }); });
(void)({ const Value t146474 = P14_64137; ({ const Value t146475[] = {listed({listed({Value((num(x_64149) - 0.95)), Value(6.6)}), listed({x_64149, Value(8.2)}), listed({add(x_64149, Value(0.95)), Value(6.6)})}), gold_64140}; invoke(t146474, NM(203), SITE(97597), t146475, uint32_t(2)); }); });
}
}
(void)({ const Value t146476 = P14_64137; ({ const Value t146477[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t146478 = K_64134; ({ const Value t146479[] = {({ const Value t146480 = K_64134; ({ const Value t146481[] = {({ const Value t146482 = L2_64139; ({ const Value t146483[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t146482, NM(229), SITE(97598), t146483, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L2_64139, NM(179), SITE(97599)))))}; invoke(t146480, NM(189), SITE(97600), t146481, uint32_t(3)); }); })}; invoke(t146478, NM(188), SITE(97601), t146479, uint32_t(1)); }); })}; invoke(t146476, NM(204), SITE(97602), t146477, uint32_t(5)); }); });
(void)({ const Value t146484 = P14_64137; ({ const Value t146485[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_64140}; invoke(t146484, NM(203), SITE(97603), t146485, uint32_t(2)); }); });

(void)f10383(17.6, 8.6, 3.0, 0.55, P14_64137, red_64141, rim4_64142, T4_64136, gold_64140);
(void)f10383(14.0, 11.0, 3.2, 0.5, P14_64137, red_64141, rim4_64142, T4_64136, gold_64140);
(void)({ const Value t146486 = P14_64137; ({ const Value t146487[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_64140}; invoke(t146486, NM(203), SITE(97604), t146487, uint32_t(2)); }); });
(void)({ const Value t146488 = P14_64137; ({ const Value t146489[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_64141}; invoke(t146488, NM(203), SITE(97605), t146489, uint32_t(2)); }); });
(void)({ const Value t146490 = P14_64137; ({ const Value t146491[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_64140, Value(false)}; invoke(t146490, NM(203), SITE(97606), t146491, uint32_t(3)); }); });
for (Walk t146492(listed({Value((-1.0)), Value(1.0)})); t146492.next();) { Value d_64155 = t146492.now();
(void)({ const Value t146493 = P14_64137; ({ const Value t146494[] = {listed({listed({Value((num(d_64155) * 7.4)), Value(11.4)}), listed({Value((num(d_64155) * 8.8)), Value(11.6), Value((num(d_64155) * 9.1)), Value(13.6)})}), null, gold_64140, Value(Jmax(1.4, (0.24 * num(get(T4_64136, NM(191), SITE(97607))))))}; invoke(t146493, NM(456), SITE(97608), t146494, uint32_t(4)); }); });
}
(void)({ const Value t146495 = P14_64137; ({ const Value t146496[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_64140}; invoke(t146495, NM(203), SITE(97609), t146496, uint32_t(2)); }); });
if (less(get(L2_64139, NM(179), SITE(97610)), Value(0.02), 1)) {
{
(void)({ const Value t146497[] = {K_64134, ({ const Value t146498 = P14_64137; ({ const Value t146499[] = {Value(0.0)}; invoke(t146498, NM(76), SITE(97611), t146499, uint32_t(1)); }); }), ({ const Value t146500 = P14_64137; ({ const Value t146501[] = {Value(9.0)}; invoke(t146500, NM(198), SITE(97612), t146501, uint32_t(1)); }); }), Value((24.0 * num(get(T4_64136, NM(191), SITE(97613))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L2_64139, NM(179), SITE(97614)))))}; call(G.glow2_1917, undefined, t146497, uint32_t(6)); });
(void)({ const Value t146502[] = {K_64134, P14_64137, ({ const Value t146503 = global(NM(126), SITE(97615)); ({ const Value t146504[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10384, "", 2, {}, 2))}; invoke(t146503, NM(127), SITE(97616), t146504, uint32_t(2)); }); }), G.WARM10_1875, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t146502, uint32_t(6)); });
}
}
for (Walk t146505(listed({Value((-1.0)), Value(1.0)})); t146505.next();) { Value d_64158 = t146505.now();
{
(void)({ const Value t146506 = P14_64137; ({ const Value t146507[] = {listed({listed({listed({Value((num(d_64158) * 19.0)), Value(0.0)}), listed({Value((num(d_64158) * 19.0)), Value(8.0)})})}), gold_64140, Value(1.6)}; invoke(t146506, NM(205), SITE(97617), t146507, uint32_t(3)); }); });
(void)({ const Value t146508 = P14_64137; ({ const Value t146509[] = {listed({listed({Value((num(d_64158) * 19.0)), Value(8.0)}), listed({Value(((num(d_64158) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_64134, NM(94), SITE(97618))) * 2.6)))))}), listed({Value(((num(d_64158) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_64158) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_64158) * 19.0)), Value(5.6)})}), ({ const Value t146510[] = {(less(d_64158, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_64138, undefined, t146510, uint32_t(1)); })}; invoke(t146508, NM(203), SITE(97619), t146509, uint32_t(2)); }); });
}
}
if ((less(get(K_64134, NM(68), SITE(97620)), Value(5.5), 1) && less(get(K_64134, NM(68), SITE(97621)), Value(18.5), 0))) {
{ double e_64159 = 0.0;
for (; (e_64159 < 4.0); (e_64159 = (e_64159 + 1.0))) {
(void)({ const Value t146512 = K_64134; ({ const Value t146513[] = {Value(({ double t146514 = (num(get(i_64135, NM(81), SITE(97622))) - 6.0); (t146514 + (e_64159 * 3.4)); })), Value((num(get(i_64135, NM(74), SITE(97623))) - 1.2)), ({ Obj* t146515 = object(3); copyInto(t146515, ({ const Value t146516 = K_64134; ({ const Value t146517[] = {Value(double(i32(num(({ Value t146518 = get(i_64135, NM(72), SITE(97624)); add(t146518, Value(e_64159)); }))) & i32(4095.0)))}; invoke(t146516, NM(323), SITE(97625), t146517, uint32_t(1)); }); })); copyInto(t146515, ((e_64159 < 3.0) ? made(SHAPE(1659), {TX(7292), TX(7292), TX(7035)}) : Value(object()))); t146515->put(NM(85), Value((truthy(double(i32(e_64159) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t146515}; })}; invoke(t146512, NM(96), SITE(97626), t146513, uint32_t(3)); }); });
} }
}
return undefined;
}
// species 75346
Value w10425(const Call& c) { (void)c;     Value r_64287 = c[0]; 
return (less(r_64287, Value(0.34), 0) ? listed({TX(6750), Value(7.0), Value(13.0)}) : (less(r_64287, Value(0.62), 0) ? listed({TX(7391), Value(6.0), Value(12.0)}) : (less(r_64287, Value(0.8), 0) ? listed({TX(1017), Value(2.4), Value(4.4)}) : listed({TX(7393), Value(1.0), Value(2.4)}))));
}
// q2 76499
Value f10498(double v_64666, double x_64662, double y_64663) { 
double b_64667 = (M_PI * (1.0 - (v_64666 / 6.0)));
return listed({Value((x_64662 + (std::cos(b_64667) * 5.4))), Value(((y_64663 + 6.6) + (std::sin(b_64667) * 4.0)))});
}
// rocket2 76517
Value f10501(double y_64691, Value al_64692, Value c2_64671, Value P14_64677, Value T4_64670) { 
(void)({ const Value t147619 = c2_64671; invoke(t147619, NM(54), SITE(98245), nullptr, uint32_t(0)); });
(void)({ const Value t147620 = al_64692; set(c2_64671, NM(151), t147620, SITE(98246)); t147620; });
(void)({ const Value t147621 = P14_64677; ({ const Value t147622[] = {listed({listed({Value((-2.2)), Value(y_64691)}), listed({Value((-2.2)), Value((y_64691 + 26.0))}), listed({Value(0.0), Value((y_64691 + 32.0))}), listed({Value(2.2), Value((y_64691 + 26.0))}), listed({Value(2.2), Value(y_64691)})}), ({ const Value t147623 = T4_64670; ({ const Value t147624[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t147623, NM(197), SITE(98247), t147624, uint32_t(1)); }); })}; invoke(t147621, NM(203), SITE(98248), t147622, uint32_t(2)); }); });
(void)({ const Value t147625 = P14_64677; ({ const Value t147626[] = {listed({listed({Value((-4.0)), Value(y_64691)}), listed({Value((-4.0)), Value((y_64691 + 15.0))}), listed({Value((-3.1)), Value((y_64691 + 17.0))}), listed({Value((-2.2)), Value((y_64691 + 15.0))}), listed({Value((-2.2)), Value(y_64691)})}), ({ const Value t147627 = T4_64670; ({ const Value t147628[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t147627, NM(197), SITE(98249), t147628, uint32_t(1)); }); })}; invoke(t147625, NM(203), SITE(98250), t147626, uint32_t(2)); }); });
(void)({ const Value t147629 = P14_64677; ({ const Value t147630[] = {listed({listed({Value(4.0), Value(y_64691)}), listed({Value(4.0), Value((y_64691 + 15.0))}), listed({Value(3.1), Value((y_64691 + 17.0))}), listed({Value(2.2), Value((y_64691 + 15.0))}), listed({Value(2.2), Value(y_64691)})}), ({ const Value t147631 = T4_64670; ({ const Value t147632[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t147631, NM(197), SITE(98251), t147632, uint32_t(1)); }); })}; invoke(t147629, NM(203), SITE(98252), t147630, uint32_t(2)); }); });
(void)({ const Value t147633 = c2_64671; invoke(t147633, NM(61), SITE(98253), nullptr, uint32_t(0)); });
return undefined;
}
// ranch 76921
Value w10536(const Call& c) { Globals& G = *now_; (void)c;     Value K_64944 = c[0]; Value i_64945 = c[1]; Value T4_64946 = c[2]; 
const Value t148614 = T4_64946; needObject(t148614); Value r_64947 = get(t148614, NM(97), SITE(98829)); Value P14_64948 = ({ const Value t148615[] = {K_64944, i_64945, T4_64946}; call(G.begin_2153, undefined, t148615, uint32_t(3)); }); Value q2_64949 = ({ const Value t148616 = T4_64946; ({ const Value t148617[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t148616, NM(197), SITE(98830), t148617, uint32_t(1)); }); });
(void)({ const Value t148618 = P14_64948; ({ const Value t148619[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t148620 = T4_64946; ({ const Value t148621[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t148620, NM(197), SITE(98831), t148621, uint32_t(1)); }); })}; invoke(t148618, NM(204), SITE(98832), t148619, uint32_t(5)); }); });
(void)({ const Value t148622 = P14_64948; ({ const Value t148623[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t148624 = T4_64946; ({ const Value t148625[] = {element(G.TIN3_2151, 1.0)}; invoke(t148624, NM(197), SITE(98833), t148625, uint32_t(1)); }); })}; invoke(t148622, NM(203), SITE(98834), t148623, uint32_t(2)); }); });
(void)({ const Value t148626 = P14_64948; ({ const Value t148627[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t148628 = T4_64946; ({ const Value t148629[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t148628, NM(197), SITE(98835), t148629, uint32_t(1)); }); })}; invoke(t148626, NM(204), SITE(98836), t148627, uint32_t(5)); }); });
(void)({ const Value t148630 = P14_64948; ({ const Value t148631[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_64949, Value(1.0)}; invoke(t148630, NM(205), SITE(98837), t148631, uint32_t(3)); }); });
(void)({ const Value t148632 = P14_64948; ({ const Value t148633[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_64949}; invoke(t148632, NM(204), SITE(98838), t148633, uint32_t(5)); }); });
(void)({ const Value t148634 = P14_64948; ({ const Value t148635[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t148636 = T4_64946; ({ const Value t148637[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t148636, NM(197), SITE(98839), t148637, uint32_t(1)); }); })}; invoke(t148634, NM(203), SITE(98840), t148635, uint32_t(2)); }); });
(void)({ const Value t148638 = P14_64948; ({ const Value t148639[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t148640[] = {K_64944, ({ const Value t148641[] = {Value(1.0)}; call(r_64947, undefined, t148641, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148640, uint32_t(2)); })}; invoke(t148638, NM(204), SITE(98841), t148639, uint32_t(5)); }); });
(void)({ const Value t148642 = P14_64948; ({ const Value t148643[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t148644[] = {K_64944, ({ const Value t148645[] = {Value(2.0)}; call(r_64947, undefined, t148645, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148644, uint32_t(2)); })}; invoke(t148642, NM(204), SITE(98842), t148643, uint32_t(5)); }); });
(void)({ const Value t148646 = P14_64948; ({ const Value t148647[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t148648 = T4_64946; ({ const Value t148649[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t148648, NM(197), SITE(98843), t148649, uint32_t(1)); }); })}; invoke(t148646, NM(204), SITE(98844), t148647, uint32_t(5)); }); });
Value l_64950 = Value(array());
{ double x_64951 = (-34.0);
for (; (x_64951 <= 34.0); (void)(x_64951 = (x_64951 + 3.4))) {
(void)({ const Value t148651 = l_64950; ({ const Value t148652[] = {listed({listed({Value(x_64951), Value((-1.4))}), listed({Value(x_64951), Value(0.1)})})}; invoke(t148651, NM(5), SITE(98845), t148652, uint32_t(1)); }); });
} }
for (Walk t148653(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t148653.next();) { Value y_64952 = t148653.now();
(void)({ const Value t148654 = l_64950; ({ const Value t148655[] = {listed({listed({Value((-34.0)), y_64952}), listed({Value(34.0), y_64952})})}; invoke(t148654, NM(5), SITE(98846), t148655, uint32_t(1)); }); });
}
(void)({ const Value t148656 = P14_64948; ({ const Value t148657[] = {l_64950, q2_64949, Value(1.2)}; invoke(t148656, NM(205), SITE(98847), t148657, uint32_t(3)); }); });
if (less(get(get(K_64944, NM(190), SITE(98848)), NM(179), SITE(98849)), Value(0.7), 0)) {
{ double e_64953 = 0.0;
for (; (e_64953 < 4.0); (e_64953 = (e_64953 + 1.0))) {
(void)({ const Value t148659 = K_64944; ({ const Value t148660[] = {TX(958), Value(({ double t148663 = ({ double t148661 = (num(get(i_64945, NM(81), SITE(98850))) - 26.0); (t148661 + (e_64953 * 14.0)); }); (t148663 + (2.0 * std::sin(({ double t148662 = (num(get(K_64944, NM(94), SITE(98851))) * 0.05); (t148662 + e_64953); })))); })), Value((num(get(i_64945, NM(74), SITE(98852))) - 3.0)), made(SHAPE(1472), {Value((less(({ const Value t148664[] = {Value((10.0 + e_64953))}; call(r_64947, undefined, t148664, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t148665 = (num(get(K_64944, NM(94), SITE(98853))) * 0.2); (t148665 + (e_64953 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t148666 = listed({TX(6651), TX(6652), TX(6653), TX(7492)}); element(t148666, e_64953); }), TX(553), Value(({ double t148667 = (num(get(K_64944, NM(94), SITE(98854))) * 1.3); (t148667 + e_64953); }))})}; invoke(t148659, NM(914), SITE(98855), t148660, uint32_t(4)); }); });
} }
}
(void)({ Value t148670 = get(i_64945, NM(72), SITE(98856)); f2761(K_64944, P14_64948, Value(25.0), Value(12.0), t148670, ({ const Value t148668 = T4_64946; ({ const Value t148669[] = {listed({Value(82.0), Value(100.0), Value(64.0)})}; invoke(t148668, NM(197), SITE(98857), t148669, uint32_t(1)); }); }), TX(1907)); });
return undefined;
}
// boatforsale 77490
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_65368 = c[0]; Value q2_65369 = c[1]; Value T4_65370 = c[2]; 
Value P14_65371 = ({ const Value t149832[] = {K_65368, T4_65370}; call(G.small5_2154, undefined, t149832, uint32_t(2)); }); Value f3_65372 = get(T4_65370, NM(134), SITE(99593));
Value steel_65373 = ({ const Value t149833[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_65372, undefined, t149833, uint32_t(1)); });
(void)({ const Value t149834 = P14_65371; ({ const Value t149835[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_65373}; invoke(t149834, NM(204), SITE(99594), t149835, uint32_t(5)); }); });
(void)({ const Value t149836 = P14_65371; ({ const Value t149837[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_65373, Value(Jmax(1.4, (0.07 * num(get(P14_65371, NM(191), SITE(99595))))))}; invoke(t149836, NM(205), SITE(99596), t149837, uint32_t(3)); }); });
(void)({ const Value t149838[] = {K_65368, ({ const Value t149839[] = {K_65368, ({ const Value t149840 = P14_65371; ({ const Value t149841[] = {Value(0.0)}; invoke(t149840, NM(76), SITE(99597), t149841, uint32_t(1)); }); }), ({ const Value t149842 = P14_65371; ({ const Value t149843[] = {Value(0.62)}; invoke(t149842, NM(198), SITE(99598), t149843, uint32_t(1)); }); }), get(P14_65371, NM(191), SITE(99599)), get(P14_65371, NM(196), SITE(99600))}; call(G.pen4_1916, undefined, t149839, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t149844[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_65372, undefined, t149844, uint32_t(1)); }), made(SHAPE(470), {Value(0.9)})}; call(G.boat2_2140, undefined, t149838, uint32_t(6)); });
(void)({ const Value t149845 = P14_65371; ({ const Value t149846[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t149847[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_65372, undefined, t149847, uint32_t(1)); })}; invoke(t149845, NM(207), SITE(99601), t149846, uint32_t(4)); }); });
(void)({ const Value t149848 = P14_65371; ({ const Value t149849[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t149850[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_65372, undefined, t149850, uint32_t(1)); })}; invoke(t149848, NM(207), SITE(99602), t149849, uint32_t(4)); }); });
(void)({ const Value t149851 = P14_65371; ({ const Value t149852[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_65373}; invoke(t149851, NM(203), SITE(99603), t149852, uint32_t(2)); }); });
(void)({ const Value t149853 = P14_65371; ({ const Value t149854[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t149855[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_65372, undefined, t149855, uint32_t(1)); })}; invoke(t149853, NM(203), SITE(99604), t149854, uint32_t(2)); }); });
(void)({ const Value t149856 = P14_65371; ({ const Value t149857[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t149858[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_65372, undefined, t149858, uint32_t(1)); })}; invoke(t149856, NM(204), SITE(99605), t149857, uint32_t(5)); }); });
(void)({ const Value t149859 = P14_65371; ({ const Value t149860[] = {TX(7543), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t149861 = K_65368; ({ const Value t149862[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t149861, NM(188), SITE(99606), t149862, uint32_t(1)); }); })}; invoke(t149859, NM(60), SITE(99607), t149860, uint32_t(5)); }); });
return undefined;
}
// dryport 79488
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value K_66305 = c[0]; Value i_66306 = c[1]; Value T4_66307 = c[2]; 
Value P14_66308 = ({ const Value t152569[] = {K_66305, i_66306, T4_66307}; call(G.float_2155, undefined, t152569, uint32_t(3)); }); const Value t152570 = T4_66307; needObject(t152570); Value mat5_66309 = get(t152570, NM(197), SITE(101177)); Value m3_66310 = get(t152570, NM(191), SITE(101178)); Value con_66311 = ({ const Value t152571[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_66309, undefined, t152571, uint32_t(1)); });
(void)({ const Value t152572 = P14_66308; ({ const Value t152573[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t152574[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_66309, undefined, t152574, uint32_t(1)); })}; invoke(t152572, NM(204), SITE(101179), t152573, uint32_t(5)); }); });
for (Walk t152575(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t152575.next();) { const Value t152576 = listOf(t152575.now()); Value x_66314 = element(t152576, 0.0); Value w_66315 = element(t152576, 1.0);
{
(void)({ const Value t152577 = P14_66308; ({ const Value t152578[] = {listed({listed({Value((num(x_66314) - num(w_66315))), Value(3.2)}), listed({Value(((num(x_66314) - num(w_66315)) + 1.0)), Value(24.0), x_66314, Value(25.0)}), listed({Value((num(add(x_66314, w_66315)) - 1.0)), Value(24.0), add(x_66314, w_66315), Value(3.2)})}), con_66311}; invoke(t152577, NM(456), SITE(101180), t152578, uint32_t(2)); }); });
(void)({ const Value t152579 = P14_66308; ({ const Value t152580[] = {listed({listed({add(x_66314, Value((num(w_66315) * 0.3))), Value(3.2)}), listed({add(x_66314, Value((num(w_66315) * 0.55))), Value(23.0), x_66314, Value(25.0)}), listed({Value((num(add(x_66314, w_66315)) - 1.0)), Value(24.0), add(x_66314, w_66315), Value(3.2)})}), ({ const Value t152581[] = {K_66305, Value(0.1)}; call(G.dark2_2219, undefined, t152581, uint32_t(2)); }), Value(false)}; invoke(t152579, NM(456), SITE(101181), t152580, uint32_t(3)); }); });
(void)({ const Value t152582 = P14_66308; ({ const Value t152583[] = {Value((num(x_66314) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_66311}; invoke(t152582, NM(204), SITE(101182), t152583, uint32_t(5)); }); });
}
}
Value st4_66312 = ({ const Value t152584[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_66309, undefined, t152584, uint32_t(1)); });
(void)({ const Value t152585 = P14_66308; ({ const Value t152586[] = {({ Arr* t152587 = array(6); t152587->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t152587->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t152587->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t152587, ({ const Value t152588 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t152589[] = {Value(function(w10739, "", 1, {}, 2))}; invoke(t152588, NM(41), SITE(101183), t152589, uint32_t(1)); }); })); t152587->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t152587->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t152587}; }), st4_66312, Value(Jmax(1.4, (1.8 * num(m3_66310))))}; invoke(t152585, NM(205), SITE(101184), t152586, uint32_t(3)); }); });
Value S37_66313 = ({ const Value t152590[] = {K_66305, ({ const Value t152591 = K_66305; ({ const Value t152592[] = {add(get(i_66306, NM(81), SITE(101185)), Value(118.0)), Value((num(get(i_66306, NM(74), SITE(101186))) - 16.0))}; invoke(t152591, NM(260), SITE(101187), t152592, uint32_t(2)); }); }), ({ const Value t152593 = K_66305; ({ const Value t152594[] = {Value(0.0), Value((num(get(i_66306, NM(74), SITE(101188))) - 16.0))}; invoke(t152593, NM(261), SITE(101189), t152594, uint32_t(2)); }); }), Value(({ Value t152596 = get(K_66305, NM(154), SITE(101190)); (num(t152596) / num(({ double t152595 = (num(get(i_66306, NM(74), SITE(101191))) - 16.0); add(Value(t152595), get(K_66305, NM(249), SITE(101192))); }))); })), get(P14_66308, NM(196), SITE(101193))}; call(G.pen4_1916, undefined, t152590, uint32_t(5)); });
(void)({ const Value t152597 = S37_66313; ({ const Value t152598[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t152599[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_66309, undefined, t152599, uint32_t(1)); })}; invoke(t152597, NM(456), SITE(101194), t152598, uint32_t(2)); }); });
(void)({ const Value t152600 = S37_66313; ({ const Value t152601[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t152602[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_66309, undefined, t152602, uint32_t(1)); })}; invoke(t152600, NM(204), SITE(101195), t152601, uint32_t(5)); }); });
{ double e_66317 = 0.0;
for (; (e_66317 < 4.0); (e_66317 = (e_66317 + 1.0))) {
(void)({ const Value t152604 = S37_66313; ({ const Value t152605[] = {Value(((-40.0) + (e_66317 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t152606[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_66309, undefined, t152606, uint32_t(1)); })}; invoke(t152604, NM(204), SITE(101196), t152605, uint32_t(5)); }); });
} }
(void)({ const Value t152607[] = {K_66305, P14_66308, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t152607, uint32_t(6)); });
if (truthy(({ const Value t152608[] = {K_66305}; call(G.day13_2222, undefined, t152608, uint32_t(1)); }))) {
{ double e_66318 = 0.0;
for (; (e_66318 < 3.0); (e_66318 = (e_66318 + 1.0))) {
(void)({ Value t152616 = get(K_66305, NM(99), SITE(101197)); Value t152617 = ({ const Value t152610 = P14_66308; ({ const Value t152611[] = {Value((112.0 + (e_66318 * 2.0)))}; invoke(t152610, NM(76), SITE(101198), t152611, uint32_t(1)); }); }); Value t152618 = ({ const Value t152612 = P14_66308; ({ const Value t152613[] = {Value((17.0 - (e_66318 * 4.0)))}; invoke(t152612, NM(198), SITE(101199), t152613, uint32_t(1)); }); }); double t152619 = ((3.0 + e_66318) * num(m3_66310)); Value t152620 = ({ const Value t152614 = K_66305; ({ const Value t152615[] = {get(get(K_66305, NM(190), SITE(101200)), NM(238), SITE(101201)), G.WHITE16_2209, Value((0.5 * num(get(get(K_66305, NM(190), SITE(101202)), NM(223), SITE(101203)))))}; invoke(t152614, NM(189), SITE(101204), t152615, uint32_t(3)); }); }); f52(t152616, t152617, t152618, t152619, t152620, Value(0.22), Value(e_66318)); });
} }
}
return undefined;
}
// function 79497
Value w10739(const Call& c) { (void)c;     Value x_66316 = c[0]; 
return listed({listed({x_66316, Value(3.0)}), listed({x_66316, Value((less(x_66316, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// field 80422
Value w10834(const Call& c) { (void)c;   const Value K_66906 = c.fn->held_()[0]; const Value z_66909 = c.fn->held_()[1];  Value Q_66918 = c[0]; 
return ({ const Value t154464 = get(K_66906, NM(62), SITE(102204)); ({ const Value t154465[] = {Q_66918, z_66909}; invoke(t154464, NM(6), SITE(102205), t154465, uint32_t(2)); }); });
}
// r 80480
Value f10837(Value n3_66928, Value K_66920, Value i_66921) { Globals& G = *now_; 
return ({ const Value t154498[] = {get(get(K_66920, NM(90), SITE(102231)), NM(72), SITE(102232)), add(Value(2780.0), n3_66928), i_66921}; call(G.hash_29, undefined, t154498, uint32_t(3)); });
}
// species 81188
Value w10893(const Call& c) { (void)c;     Value r_67061 = c[0]; 
return (less(r_67061, Value(0.5), 0) ? listed({TX(1907), Value(9.0), Value(14.0)}) : (less(r_67061, Value(0.84), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : listed({TX(1906), Value(9.0), Value(13.0)})));
}
// function 81556
Value w10917(const Call& c) { (void)c;   const Value x_67104 = c.fn->held_()[0]; const Value d_67106 = c.fn->held_()[1];  Value __67107 = c[0]; Value i_67108 = c[1]; 
return add(x_67104, Value((num(i_67108) * num(d_67106))));
}
// function 81850
Value w10937(const Call& c) { (void)c;     Value q2_67172 = c[0]; 
return Value(equal(get(q2_67172, NM(9), SITE(102507)), TX(138)));
}
// r 82284
Value f10996(double i_67462, Value sd_67456) { Globals& G = *now_; 
return ({ const Value t155394[] = {sd_67456, Value(8.0), Value(i_67462)}; call(G.hash_29, undefined, t155394, uint32_t(3)); });
}
// r 82387
Value f11005(double q2_67544, Value sd_67528, Box* i_67531) { Globals& G = *now_; 
return ({ const Value t155547[] = {sd_67528, Value((40.0 + q2_67544)), i_67531->v}; call(G.hash_29, undefined, t155547, uint32_t(3)); });
}
// function 82764
Value w11051(const Call& c) { (void)c;     Value p_67783 = c[0]; Value i_67784 = c[1]; 
return (equal(i_67784, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_67783);
}
// clock 82921
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67880 = c[0]; 
(void)({ const Value t156321 = E2_67880; ({ const Value t156322[] = {TX(7724), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t156321, NM(421), SITE(103209), t156322, uint32_t(5)); }); });
Value h4_67881 = get(get(E2_67880, NM(956), SITE(103210)), NM(68), SITE(103211)); double y_67882 = 13.2; double a2_67883 = ((M_PI / 2.0) - ({ double t156323 = (num(h4_67881) / 12.0); (t156323 * G.TAU43_2375); })); double b_67884 = ((M_PI / 2.0) - ({ double t156324 = Jmod(num(h4_67881), 1.0); (t156324 * G.TAU43_2375); })); double m3_67885 = ({ Value t156326 = get(get(E2_67880, NM(956), SITE(103212)), NM(154), SITE(103213)); (num(t156326) / num(({ Value t156325 = add(get(E2_67880, NM(74), SITE(103214)), Value(1.6)); add(t156325, get(get(E2_67880, NM(956), SITE(103215)), NM(249), SITE(103216))); }))); }); Value P14_67886 = ({ const Value t156327[] = {get(E2_67880, NM(956), SITE(103217)), ({ const Value t156328 = get(E2_67880, NM(956), SITE(103218)); ({ const Value t156329[] = {get(E2_67880, NM(76), SITE(103219)), add(get(E2_67880, NM(74), SITE(103220)), Value(1.6))}; invoke(t156328, NM(260), SITE(103221), t156329, uint32_t(2)); }); }), ({ const Value t156330 = get(E2_67880, NM(956), SITE(103222)); ({ const Value t156331[] = {add(({ const Value t156332 = get(E2_67880, NM(1121), SITE(103223)); ({ const Value t156333[] = {get(E2_67880, NM(76), SITE(103224))}; invoke(t156332, NM(336), SITE(103225), t156333, uint32_t(1)); }); }), Value(0.3)), add(get(E2_67880, NM(74), SITE(103226)), Value(1.6))}; invoke(t156330, NM(261), SITE(103227), t156331, uint32_t(2)); }); }), Value(m3_67885), TX(258)}; call(G.pen4_1916, undefined, t156327, uint32_t(5)); });
(void)({ const Value t156334 = P14_67886; ({ const Value t156335[] = {listed({listed({listed({Value(0.0), Value(y_67882)}), listed({Value((std::cos(a2_67883) * 0.55)), Value((y_67882 + (std::sin(a2_67883) * 0.55)))})})}), TX(7725), Value(Jmax(1.3, (0.1 * m3_67885)))}; invoke(t156334, NM(205), SITE(103228), t156335, uint32_t(3)); }); });
(void)({ const Value t156336 = P14_67886; ({ const Value t156337[] = {listed({listed({listed({Value(0.0), Value(y_67882)}), listed({Value((std::cos(b_67884) * 0.84)), Value((y_67882 + (std::sin(b_67884) * 0.84)))})})}), TX(7725), Value(Jmax(1.0, (0.06 * m3_67885)))}; invoke(t156336, NM(205), SITE(103229), t156337, uint32_t(3)); }); });
if (less(get(E2_67880, NM(891), SITE(103230)), Value(0.5), 1)) {
{
(void)({ const Value t156338 = E2_67880; ({ const Value t156339[] = {Value(1.0), Value(2.6), made(SHAPE(2), {TX(603), Value((-1.0))})}; invoke(t156338, NM(877), SITE(103231), t156339, uint32_t(3)); }); });
(void)({ const Value t156340 = E2_67880; ({ const Value t156341[] = {Value(2.0), Value(3.3), made(SHAPE(2), {TX(452), Value((-1.0))})}; invoke(t156340, NM(877), SITE(103232), t156341, uint32_t(3)); }); });
}
}
return undefined;
}
// pickItem 83163
Value w11102(const Call& c) { (void)c;     Value sq_67987 = c[0]; Value r_67988 = c[1]; 
Value l_67989 = ({ const Value t156630 = get(sq_67987, NM(413), SITE(103445)); ({ const Value t156631[] = {Value(function(w11103, "", 1, {}, 2))}; invoke(t156630, NM(4), SITE(103446), t156631, uint32_t(1)); }); });
double q2_67990 = (num(r_67988) * num(({ const Value t156632 = l_67989; ({ const Value t156633[] = {Value(function(w11104, "", 2, {}, 2)), Value(0.0)}; invoke(t156632, NM(473), SITE(103447), t156633, uint32_t(2)); }); })));
for (Walk t156634(l_67989); t156634.next();) { Value e_67994 = t156634.now();
if (((q2_67990 = ({ double t156635 = q2_67990; (t156635 - num(element(e_67994, 1.0))); })) < 0.0)) {
return element(e_67994, 0.0);
}
}
return element(element(l_67989, 0.0), 0.0);
}
// ground 83311
Value w11127(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68048 = c.fn->held_()[0]; const Value d_68049 = c.fn->held_()[1];  Value X_68054 = c[0]; 
return Value((num(({ const Value t156704 = w_68048; ({ const Value t156705[] = {({ const Value t156706[] = {X_68054, get(d_68049, NM(81), SITE(103502)), get(d_68049, NM(82), SITE(103503))}; call(G.clamp_25, undefined, t156706, uint32_t(3)); })}; invoke(t156704, NM(338), SITE(103504), t156705, uint32_t(1)); }); })) - 0.35));
}
// function 83610
Value w11133(const Call& c) { Globals& G = *now_; (void)c;     Value k_68068 = c[0]; 
return element(G.BEASTS_772, k_68068);
}
// tone 85423
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value p_68217 = c[0]; 
return (less(p_68217, Value(0.5), 0) ? listed({({ const Value t156980[] = {element(G.RED11_2486, 0.0), element(G.AMBER_2361, 0.0), Value((num(p_68217) * 2.0))}; call(G.mix_26, undefined, t156980, uint32_t(3)); }), ({ const Value t156981[] = {element(G.RED11_2486, 1.0), element(G.AMBER_2361, 1.0), Value((num(p_68217) * 2.0))}; call(G.mix_26, undefined, t156981, uint32_t(3)); }), ({ const Value t156982[] = {element(G.RED11_2486, 2.0), element(G.AMBER_2361, 2.0), Value((num(p_68217) * 2.0))}; call(G.mix_26, undefined, t156982, uint32_t(3)); })}) : listed({({ const Value t156983[] = {element(G.AMBER_2361, 0.0), Value(255.0), Value(((num(p_68217) * 2.0) - 1.0))}; call(G.mix_26, undefined, t156983, uint32_t(3)); }), ({ const Value t156984[] = {element(G.AMBER_2361, 1.0), Value(240.0), Value(((num(p_68217) * 2.0) - 1.0))}; call(G.mix_26, undefined, t156984, uint32_t(3)); }), ({ const Value t156985[] = {element(G.AMBER_2361, 2.0), Value(214.0), Value(((num(p_68217) * 2.0) - 1.0))}; call(G.mix_26, undefined, t156985, uint32_t(3)); })}));
}
// kindOf4 86607
Value w11267(const Call& c) { (void)c;     Value i_68628 = c[0]; 
return ({ const Value t158127 = get(i_68628, NM(454), SITE(104363)); truthy(t158127) ? t158127 : TX(191); });
}
// pickOf 86608
Value w11268(const Call& c) { Globals& G = *now_; (void)c;     Value i_68629 = c[0]; Value l_68630 = c[1]; Value t158128 = c[2]; if (t158128.undef()) t158128 = Value(0.0); Value n3_68631 = t158128; 
return element(l_68630, std::floor(({ Value t158131 = ({ const Value t158129[] = {({ const Value t158130 = get(i_68629, NM(72), SITE(104364)); truthy(t158130) ? t158130 : Value(1.0); }), add(Value(8800.0), n3_68631)}; call(G.hash_29, undefined, t158129, uint32_t(2)); }); (num(t158131) * num(lengthOf(l_68630, SITE(104365)))); })));
}
// function 86756
Value w11277(const Call& c) { (void)c;     Value v_68723 = c[0]; 
return Value((num(v_68723) * 0.86));
}
// blinker 87413
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value K_68904 = c[0]; Value P14_68905 = c[1]; Value x_68906 = c[2]; Value y_68907 = c[3]; Value t158884 = c[4]; if (t158884.undef()) t158884 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_68908 = t158884; Value t158885 = c[5]; if (t158885.undef()) t158885 = Value(2.6); Value per_68909 = t158885; Value t158886 = c[6]; if (t158886.undef()) t158886 = Value(0.0); Value off3_68910 = t158886; 
double on__68911 = ((Jmod((num(add(get(K_68904, NM(94), SITE(104791)), off3_68910)) / num(per_68909)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t158887[] = {K_68904, P14_68905, x_68906, y_68907, col_68908, Value(on__68911)}; call(G.c4_2593, undefined, t158887, uint32_t(6)); });
return undefined;
}
// function 89279
Value w11496(const Call& c) { (void)c;     Value z_69914 = c[0]; 
return Value(double(i32(num(z_69914)) | i32(0.0)));
}
// low9 91474
double f11560(Value x_70269, Box* l_70261) { Globals& G = *now_; 
Value e_70270 = ({ const Value t161589[] = {Value(((num(x_70269) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp_25, undefined, t161589, uint32_t(3)); }); double n3_70271 = std::floor(num(e_70270));
return (({ double t161592 = ({ Value t161591 = ({ const Value t161590[] = {element(get(l_70261->v, NM(192), SITE(106212)), n3_70271), element(get(l_70261->v, NM(192), SITE(106213)), (n3_70271 + 1.0)), Value((num(e_70270) - n3_70271))}; call(G.mix_26, undefined, t161590, uint32_t(3)); }); (num(t161591) - (num(get(l_70261->v, NM(107), SITE(106214))) * num(x_70269))); }); (t161592 - num(get(l_70261->v, NM(603), SITE(106215)))); }) - 1.0);
}
Value w11560(const Call& c) { (void)c; Box* l_70261 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f11560(c[0], l_70261)); }
// bump 92579
Value w11664(const Call& c) { (void)c;     Value t_71019 = c[0]; Value m3_71020 = c[1]; Value w_71021 = c[2]; 
return Value(std::exp(({ double t163713 = (-Jpow((Jmod(((num(t_71019) - num(m3_71020)) + 36.0), 24.0) - 12.0), 2.0)); (t163713 / ((2.0 * num(w_71021)) * num(w_71021))); })));
}
// steamvent 93478
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value K_71673 = c[0]; Value q2_71674 = c[1]; Value T4_71675 = c[2]; 
Value P14_71676 = ({ const Value t165704[] = {K_71673, T4_71675}; call(G.at7_2782, undefined, t165704, uint32_t(2)); }); Value f3_71677 = ({ const Value t165705[] = {K_71673}; call(G.near6_1913, undefined, t165705, uint32_t(1)); });
(void)({ const Value t165706 = T4_71675; ({ const Value t165707[] = {get(T4_71675, NM(0), SITE(108447)), get(T4_71675, NM(33), SITE(108448)), Value(0.8)}; invoke(t165706, NM(281), SITE(108449), t165707, uint32_t(3)); }); });
(void)({ const Value t165708 = P14_71676; ({ const Value t165709[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t165710[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_71677, undefined, t165710, uint32_t(1)); })}; invoke(t165708, NM(204), SITE(108450), t165709, uint32_t(5)); }); });
(void)({ const Value t165711 = P14_71676; ({ const Value t165712[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t165713[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_71677, undefined, t165713, uint32_t(1)); }), Value(2.2)}; invoke(t165711, NM(205), SITE(108451), t165712, uint32_t(3)); }); });
{ double e_71678 = 0.0;
for (; (e_71678 < 3.0); (e_71678 = (e_71678 + 1.0))) {
(void)({ const Value t165715 = P14_71676; ({ const Value t165716[] = {Value(((-0.6) + (e_71678 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t165717[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_71677, undefined, t165717, uint32_t(1)); }), Value(false)}; invoke(t165715, NM(204), SITE(108452), t165716, uint32_t(6)); }); });
} }
(void)({ const Value t165718[] = {K_71673, P14_71676, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_71674, NM(78), SITE(108453))}; call(G.steam_2688, undefined, t165718, uint32_t(8)); });
return undefined;
}
// inside 94776
Value w11853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72016 = c[0]; Value o_72017 = c[1]; 
double u_72018 = ((num(s2_72016) - num(get(self, NM(324), SITE(108806)))) / 50.0); double i_72019 = std::floor(u_72018); double t_72020 = (u_72018 - i_72019); Value get_72021 = Value(function(w11854, "get", 1, {self}, 2)); Value a2_72022 = ({ const Value t166386[] = {Value(i_72019)}; call(get_72021, undefined, t166386, uint32_t(1)); }); Value b_72023 = ({ const Value t166387[] = {Value((i_72019 + 1.0))}; call(get_72021, undefined, t166387, uint32_t(1)); });
(void)({ const Value t166390 = ({ Value t166389 = element(a2_72022, 0.0); add(t166389, Value((({ Value t166388 = element(b_72023, 0.0); (num(t166388) - num(element(a2_72022, 0.0))); }) * t_72020))); }); set(o_72017, NM(2873), t166390, SITE(108807)); t166390; });
(void)({ const Value t166393 = ({ Value t166392 = element(a2_72022, 1.0); add(t166392, Value((({ Value t166391 = element(b_72023, 1.0); (num(t166391) - num(element(a2_72022, 1.0))); }) * t_72020))); }); set(o_72017, NM(1383), t166393, SITE(108808)); t166393; });
return o_72017;
}
// function 95026
Value w11867(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_72060 = c[0]; 
(void)({ const Value t166488 = ({ const Value t166487[] = {get(self, NM(32), SITE(108892))}; call(G.heavenOf_1258, undefined, t166487, uint32_t(1)); }); ({ const Value t166489[] = {K_72060}; invoke(t166488, NM(1193), SITE(108893), t166489, uint32_t(1)); }); });
return Value(1.0);
}
// function 97065
Value w12148(const Call& c) { (void)c;   const Value f3_73501 = c.fn->held_()[0];  Value q2_73504 = c[0]; 
return Value((({ Value t168676 = get(f3_73501, NM(81), SITE(110351)); less(t168676, Value((num(get(q2_73504, NM(100), SITE(110352))) - 0.05)), 1); }) && ({ Value t168677 = get(f3_73501, NM(81), SITE(110353)); less(t168677, add(get(q2_73504, NM(169), SITE(110354)), Value(0.05)), 0); })));
}
// at11 100197
double f12410(Value d2_74601, Value p_74586, Value side7_74587, Value e_74590) { Globals& G = *now_; 
return std::fabs(num(({ const Value t170568[] = {p_74586, Value((num(side7_74587) * num(add(e_74590, d2_74601))))}; call(G.bow2_2864, undefined, t170568, uint32_t(2)); })));
}
// function 100699
Value w12513(const Call& c) { (void)c;   const Value X_75168 = c.fn->held_()[0]; const Value r_75169 = c.fn->held_()[1];  Value q2_75171 = c[0]; 
return Value((less(X_75168, Value((num(get(q2_75171, NM(81), SITE(112894))) - num(r_75169))), 1) && less(X_75168, add(get(q2_75171, NM(82), SITE(112895)), r_75169), 0)));
}
// wrap 101245
Value w12593(const Call& c) { (void)c;     Value d_75694 = c[0]; 
return Value((num(d_75694) - ((2.0 * M_PI) * Jround(((num(d_75694) / 2.0) / M_PI)))));
}
// sheet5 101975
Value w12653(const Call& c) { (void)c;     Value w_75968 = c[0]; Value h4_75969 = c[1]; 
Value k_75970 = ({ const Value t173445 = global(NM(30), SITE(114678)); ({ const Value t173446[] = {TX(303)}; invoke(t173445, NM(591), SITE(114679), t173446, uint32_t(1)); }); });
(void)({ const Value t173447 = w_75968; set(k_75970, NM(51), t173447, SITE(114680)); t173447; });
(void)({ const Value t173448 = h4_75969; set(k_75970, NM(338), t173448, SITE(114681)); t173448; });
return ({ const Value t173449 = k_75970; ({ const Value t173450[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t173449, NM(592), SITE(114682), t173450, uint32_t(2)); }); });
}
// function 102724
Value w12669(const Call& c) { Globals& G = *now_; (void)c;   const Value p_76015 = c.fn->held_()[0]; const Value n3_76017 = c.fn->held_()[1]; Box* t_76016 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_76018 = c[0]; Value i_76019 = c[1]; 
Value a2_76020 = element(p_76015, Jmod((num(add(i_76019, n3_76017)) - 1.0), num(n3_76017))); Value b_76021 = element(p_76015, Jmod(num(add(i_76019, Value(1.0))), num(n3_76017)));
(void)(t_76016->v = ({ Value t173505 = t_76016->v; add(t173505, ({ Value t173504 = (truthy(i_76019) ? TX(1751) : TX(2295)); add(t173504, (truthy(element(q2_76018, 2.0)) ? glue({f12670(a2_76020, q2_76018), TX(8013), ({ const Value t173500[] = {element(q2_76018, 0.0)}; call(G.N4_3159, undefined, t173500, uint32_t(1)); }), TX(25), ({ const Value t173501[] = {element(q2_76018, 1.0)}; call(G.N4_3159, undefined, t173501, uint32_t(1)); }), TX(183), f12670(b_76021, q2_76018), TX(183)}) : glue({({ const Value t173502[] = {element(q2_76018, 0.0)}; call(G.N4_3159, undefined, t173502, uint32_t(1)); }), TX(25), ({ const Value t173503[] = {element(q2_76018, 1.0)}; call(G.N4_3159, undefined, t173503, uint32_t(1)); }), TX(183)}))); })); }));
return undefined;
}
// pan 102735
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value y02_76035 = c[0]; Value w0_76036 = c[1]; Value y12_76037 = c[2]; Value w1_76038 = c[3]; Value t173528 = c[4]; if (t173528.undef()) t173528 = Value(4.0); Value r_76039 = t173528; Value t173529 = c[5]; if (t173529.undef()) t173529 = Value(0.0); Value b0_76040 = t173529; Value t173530 = c[6]; if (t173530.undef()) t173530 = Value(0.0); Value b1_76041 = t173530; 
double l_76042 = ({ double t173531 = (num(w1_76038) - num(w0_76036)); Jhypot(t173531, (num(y12_76037) - num(y02_76035))); }); double k_76043 = (Jmin(num(r_76039), (l_76042 / 2.0)) / l_76042); Value X_76045 = f12674(w0_76036, w1_76038, k_76043); Value Y_76046 = f12674(y02_76035, y12_76037, k_76043); Value U2_76047 = f12674(w1_76038, w0_76036, k_76043); Value V3_76048 = f12674(y12_76037, y02_76035, k_76043); Value p_76049 = ({ const Value t173532[] = {Value((num(w0_76036) - num(r_76039)))}; call(G.N4_3159, undefined, t173532, uint32_t(1)); }); Value q2_76050 = ({ const Value t173533[] = {Value((num(w1_76038) - num(r_76039)))}; call(G.N4_3159, undefined, t173533, uint32_t(1)); });
return glue({TX(2295), Value((-num(p_76049))), TX(25), y02_76035, TX(2314), ({ const Value t173534[] = {add(y02_76035, Value((2.0 * num(b0_76040))))}; call(G.N4_3159, undefined, t173534, uint32_t(1)); }), TX(183), p_76049, TX(25), y02_76035, TX(8013), w0_76036, TX(25), y02_76035, TX(183), X_76045, TX(25), Y_76046, TX(2296), U2_76047, TX(25), V3_76048, TX(8013), w1_76038, TX(25), y12_76037, TX(183), q2_76050, TX(25), y12_76037, TX(2314), ({ const Value t173535[] = {add(y12_76037, Value((2.0 * num(b1_76041))))}; call(G.N4_3159, undefined, t173535, uint32_t(1)); }), TX(183), Value((-num(q2_76050))), TX(25), y12_76037, TX(8013), Value((-num(w1_76038))), TX(25), y12_76037, TX(183), Value((-num(U2_76047))), TX(25), V3_76048, TX(2296), Value((-num(X_76045))), TX(25), Y_76046, TX(8013), Value((-num(w0_76036))), TX(25), y02_76035, TX(183), Value((-num(p_76049))), TX(25), y02_76035, TX(2297)});
}
// function 104786
Value w12833(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76427 = c.fn->held_()[0];   
(void)({ const Value t175704[] = {P14_76427, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3173, undefined, t175704, uint32_t(5)); });
(void)f4025(P14_76427, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// face 106210
Value w12940(const Call& c) { (void)c;     Value P14_76695 = c[0]; 
(void)({ const Value t177041 = P14_76695; ({ const Value t177042[] = {TX(8236), TX(2349), Value(0.92)}; invoke(t177041, NM(154), SITE(115734), t177042, uint32_t(3)); }); });
(void)({ const Value t177043 = P14_76695; ({ const Value t177044[] = {TX(8237), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t177043, NM(154), SITE(115735), t177044, uint32_t(3)); }); });
return undefined;
}
// back 106937
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76847 = c[0]; 
(void)({ const Value t178054[] = {P14_76847, TX(23), ({ const Value t178055[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3162, undefined, t178055, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178054, uint32_t(3)); });
(void)({ const Value t178056[] = {P14_76847, TX(1711), ({ const Value t178057[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3162, undefined, t178057, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178056, uint32_t(3)); });
(void)({ const Value t178058 = P14_76847; ({ const Value t178059[] = {({ const Value t178060[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3162, undefined, t178060, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t178058, NM(156), SITE(116091), t178059, uint32_t(4)); }); });
(void)({ const Value t178061 = P14_76847; ({ const Value t178062[] = {({ const Value t178063[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3162, undefined, t178063, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t178061, NM(154), SITE(116092), t178062, uint32_t(3)); }); });
return undefined;
}
// function 107429
Value w13026(const Call& c) { (void)c;   const Value P14_76935 = c.fn->held_()[0];   
return f4074(P14_76935, 48.0, 60.0, 82.0);
}
// dash 111309
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77938 = c[0]; 
(void)({ const Value t186260[] = {P14_77938, Value((-1.0)), Value((-52.0)), Value((-76.0)), Value(130.0), Value(142.0)}; call(G.pillars_3332, undefined, t186260, uint32_t(6)); });
(void)({ const Value t186261 = P14_77938; ({ const Value t186262[] = {({ const Value t186263[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box5_3321, undefined, t186263, uint32_t(5)); }), TX(1408)}; invoke(t186261, NM(154), SITE(118840), t186262, uint32_t(2)); }); });
(void)({ const Value t186264 = P14_77938; ({ const Value t186265[] = {({ const Value t186266[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box5_3321, undefined, t186266, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t186264, NM(192), SITE(118841), t186265, uint32_t(4)); }); });
(void)({ const Value t186267 = P14_77938; ({ const Value t186268[] = {({ const Value t186269[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t186269, uint32_t(4)); }), TX(1408)}; invoke(t186267, NM(154), SITE(118842), t186268, uint32_t(2)); }); });
Value d_77939 = ({ const Value t186270[] = {TX(9815)}; call(G.shut_3318, undefined, t186270, uint32_t(1)); });
(void)({ const Value t186271 = P14_77938; ({ const Value t186272[] = {d_77939, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t186271, NM(154), SITE(118843), t186272, uint32_t(2)); }); });
(void)({ const Value t186273 = P14_77938; ({ const Value t186274[] = {d_77939, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t186273, NM(192), SITE(118844), t186274, uint32_t(4)); }); });
(void)({ const Value t186275 = P14_77938; ({ const Value t186276[] = {({ const Value t186277[] = {TX(9816)}; call(G.shut_3318, undefined, t186277, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t186275, NM(192), SITE(118845), t186276, uint32_t(4)); }); });
(void)({ const Value t186278[] = {P14_77938, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_3329, undefined, t186278, uint32_t(7)); });
(void)({ const Value t186279 = P14_77938; ({ const Value t186280[] = {({ const Value t186281[] = {TX(9817)}; call(G.shut_3318, undefined, t186281, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t186279, NM(154), SITE(118846), t186280, uint32_t(2)); }); });
(void)({ const Value t186282 = P14_77938; ({ const Value t186283[] = {({ const Value t186284[] = {TX(9818)}; call(G.run4_3319, undefined, t186284, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t186282, NM(156), SITE(118847), t186283, uint32_t(4)); }); });
(void)({ const Value t186285 = P14_77938; ({ const Value t186286[] = {({ const Value t186287[] = {TX(9819)}; call(G.shut_3318, undefined, t186287, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t186285, NM(192), SITE(118848), t186286, uint32_t(4)); }); });
(void)({ const Value t186288[] = {P14_77938, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_3329, undefined, t186288, uint32_t(7)); });
(void)({ const Value t186289 = P14_77938; ({ const Value t186290[] = {({ const Value t186291[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box5_3321, undefined, t186291, uint32_t(5)); }), TX(1408)}; invoke(t186289, NM(154), SITE(118849), t186290, uint32_t(2)); }); });
for (Walk t186292(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t186292.next();) { Value x_77940 = t186292.now();
(void)({ const Value t186293 = P14_77938; ({ const Value t186294[] = {({ const Value t186295[] = {x_77940, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_3321, undefined, t186295, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t186293, NM(154), SITE(118850), t186294, uint32_t(2)); }); });
}
(void)({ const Value t186296 = P14_77938; ({ const Value t186297[] = {TX(9820), Value(0.4), TX(2318), Value(0.8)}; invoke(t186296, NM(156), SITE(118851), t186297, uint32_t(4)); }); });
(void)({ const Value t186298 = P14_77938; ({ const Value t186299[] = {({ const Value t186300[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box5_3321, undefined, t186300, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t186298, NM(154), SITE(118852), t186299, uint32_t(3)); }); });
(void)({ const Value t186301 = P14_77938; ({ const Value t186302[] = {({ const Value t186303[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box5_3321, undefined, t186303, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t186301, NM(154), SITE(118853), t186302, uint32_t(2)); }); });
(void)({ const Value t186304 = P14_77938; ({ const Value t186305[] = {({ const Value t186306[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box5_3321, undefined, t186306, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t186304, NM(154), SITE(118854), t186305, uint32_t(3)); }); });
(void)({ const Value t186307 = P14_77938; ({ const Value t186308[] = {({ const Value t186309[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box5_3321, undefined, t186309, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t186307, NM(154), SITE(118855), t186308, uint32_t(2)); }); });
(void)({ const Value t186310 = P14_77938; ({ const Value t186311[] = {({ const Value t186312[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box5_3321, undefined, t186312, uint32_t(5)); }), TX(22), Value(0.9)}; invoke(t186310, NM(154), SITE(118856), t186311, uint32_t(3)); }); });
(void)({ const Value t186313 = P14_77938; ({ const Value t186314[] = {({ const Value t186315[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186315, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t186313, NM(154), SITE(118857), t186314, uint32_t(2)); }); });
(void)({ const Value t186316 = P14_77938; ({ const Value t186317[] = {({ const Value t186318[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186318, uint32_t(5)); }), Value(0.35), TX(2318), Value(0.5)}; invoke(t186316, NM(156), SITE(118858), t186317, uint32_t(4)); }); });
(void)({ const Value t186319 = P14_77938; ({ const Value t186320[] = {({ const Value t186321[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186321, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t186319, NM(154), SITE(118859), t186320, uint32_t(2)); }); });
(void)({ const Value t186322 = P14_77938; ({ const Value t186323[] = {({ const Value t186324[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186324, uint32_t(5)); }), Value(0.35), TX(2318), Value(0.5)}; invoke(t186322, NM(156), SITE(118860), t186323, uint32_t(4)); }); });
(void)({ const Value t186325[] = {P14_77938, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_3329, undefined, t186325, uint32_t(7)); });
return undefined;
}
// draw 112036
Value w13237(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78066 = c[0]; 
(void)({ const Value t187708[] = {P14_78066, TX(10057), Value(2.6), TX(2317)}; call(G.tube6_3343, undefined, t187708, uint32_t(4)); });
(void)({ const Value t187709[] = {P14_78066, ({ const Value t187710[] = {TX(10058)}; call(G.run4_3319, undefined, t187710, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3343, undefined, t187709, uint32_t(5)); });
(void)({ const Value t187711 = P14_78066; ({ const Value t187712[] = {({ const Value t187713[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box5_3321, undefined, t187713, uint32_t(5)); }), TX(1408)}; invoke(t187711, NM(169), SITE(119319), t187712, uint32_t(2)); }); });
(void)({ const Value t187714 = P14_78066; ({ const Value t187715[] = {({ const Value t187716[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3320, undefined, t187716, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t187714, NM(169), SITE(119320), t187715, uint32_t(3)); }); });
(void)({ const Value t187717[] = {P14_78066, TX(10059), Value(5.6), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187717, uint32_t(5)); });
(void)({ const Value t187718 = P14_78066; ({ const Value t187719[] = {({ const Value t187720[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box5_3321, undefined, t187720, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t187718, NM(169), SITE(119321), t187719, uint32_t(2)); }); });
return undefined;
}
// mesh 115740
Value w13401(const Call& c) { (void)c;     Value P14_79006 = c[0]; Value x02_79007 = c[1]; Value x12_79008 = c[2]; Value y02_79009 = c[3]; Value y12_79010 = c[4]; Value t194023 = c[5]; if (t194023.undef()) t194023 = Value(3.0); Value n3_79011 = t194023; Value t194024 = c[6]; if (t194024.undef()) t194024 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_79012 = t194024; Value t194025 = c[7]; if (t194025.undef()) t194025 = Value(0.55); Value a2_79013 = t194025; 
{ Box* x_79014 = box(Value((num(x02_79007) - (num(y12_79010) - num(y02_79009)))));
for (bool t194026 = false;; t194026 = true) { if (t194026) { x_79014 = box(x_79014->v); (void)(x_79014->v = add(x_79014->v, n3_79011));
 } if (!less(x_79014->v, x12_79008, 0)) break;
{

(void)f13402(y02_79009, y12_79010, x02_79007, x_79014, y12_79010, y02_79009, x12_79008, P14_79006, col_79012, a2_79013);
(void)f13402(y12_79010, y02_79009, x02_79007, x_79014, y12_79010, y02_79009, x12_79008, P14_79006, col_79012, a2_79013);
}
} }
return undefined;
}
// rear 117720
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79540 = c[0]; 
(void)({ const Value t197541 = P14_79540; ({ const Value t197542[] = {({ const Value t197543[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t197543, uint32_t(4)); }), TX(1408)}; invoke(t197541, NM(154), SITE(123103), t197542, uint32_t(2)); }); });
(void)({ const Value t197544 = P14_79540; ({ const Value t197545[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t197544, NM(513), SITE(123104), t197545, uint32_t(3)); }); });
(void)({ const Value t197546 = P14_79540; ({ const Value t197547[] = {({ const Value t197548[] = {G.E55r_3456}; call(G.half2_3316, undefined, t197548, uint32_t(1)); })}; invoke(t197546, NM(154), SITE(123105), t197547, uint32_t(1)); }); });
(void)({ const Value t197549 = P14_79540; ({ const Value t197550[] = {({ const Value t197551[] = {G.E55r_3456}; call(G.half2_3316, undefined, t197551, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t197549, NM(192), SITE(123106), t197550, uint32_t(4)); }); });
(void)({ const Value t197552[] = {P14_79540, get(get(P14_79540, NM(80), SITE(123107)), NM(1025), SITE(123108)), Value(function(w13467, "", 0, {P14_79540}, 2))}; call(G.dress5_3326, undefined, t197552, uint32_t(3)); });
(void)({ const Value t197553 = P14_79540; ({ const Value t197554[] = {({ const Value t197555[] = {TX(12028)}; call(G.half2_3316, undefined, t197555, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197553, NM(154), SITE(123109), t197554, uint32_t(2)); }); });
(void)({ const Value t197556 = P14_79540; ({ const Value t197557[] = {({ const Value t197558[] = {TX(12028)}; call(G.half2_3316, undefined, t197558, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.8), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t197556, NM(192), SITE(123110), t197557, uint32_t(4)); }); });
(void)({ const Value t197559 = P14_79540; ({ const Value t197560[] = {({ const Value t197561[] = {TX(12029)}; call(G.arch_3317, undefined, t197561, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t197559, NM(156), SITE(123111), t197560, uint32_t(4)); }); });
Value L2_79541 = ({ const Value t197562[] = {TX(12030)}; call(G.shut_3318, undefined, t197562, uint32_t(1)); });
(void)({ const Value t197563 = P14_79540; ({ const Value t197564[] = {L2_79541, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t197563, NM(169), SITE(123112), t197564, uint32_t(2)); }); });
(void)({ const Value t197565 = P14_79540; ({ const Value t197566[] = {TX(23), ({ const Value t197567[] = {TX(12031)}; call(G.shut_3318, undefined, t197567, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t197565, NM(217), SITE(123113), t197566, uint32_t(3)); }); });
(void)({ const Value t197568 = P14_79540; ({ const Value t197569[] = {TX(142), ({ const Value t197570[] = {TX(12032)}; call(G.shut_3318, undefined, t197570, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t197568, NM(217), SITE(123114), t197569, uint32_t(3)); }); });
(void)({ const Value t197571 = P14_79540; ({ const Value t197572[] = {TX(2329), ({ const Value t197573[] = {TX(12033)}; call(G.shut_3318, undefined, t197573, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t197571, NM(217), SITE(123115), t197572, uint32_t(3)); }); });
(void)({ const Value t197574 = P14_79540; ({ const Value t197575[] = {TX(1711), ({ const Value t197576[] = {TX(12034)}; call(G.shut_3318, undefined, t197576, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t197574, NM(217), SITE(123116), t197575, uint32_t(3)); }); });
(void)({ const Value t197577 = P14_79540; ({ const Value t197578[] = {TX(12035), Value(0.4), TX(1408), Value(0.7)}; invoke(t197577, NM(1709), SITE(123117), t197578, uint32_t(4)); }); });
for (Walk t197579(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t197579.next();) { Value y_79544 = t197579.now();
(void)({ const Value t197580 = P14_79540; ({ const Value t197581[] = {glue({TX(12036), y_79544, TX(12037)}), Value(0.22), TX(1408), Value(0.4)}; invoke(t197580, NM(1709), SITE(123118), t197581, uint32_t(4)); }); });
}
(void)({ const Value t197582 = P14_79540; ({ const Value t197583[] = {L2_79541, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t197582, NM(1710), SITE(123119), t197583, uint32_t(4)); }); });
(void)({ const Value t197584 = P14_79540; ({ const Value t197585[] = {({ const Value t197586[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box5_3321, undefined, t197586, uint32_t(5)); }), TX(1408), Value(0.9)}; invoke(t197584, NM(169), SITE(123120), t197585, uint32_t(3)); }); });
(void)({ const Value t197587 = P14_79540; ({ const Value t197588[] = {({ const Value t197589[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box5_3321, undefined, t197589, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t197587, NM(154), SITE(123121), t197588, uint32_t(3)); }); });
(void)({ const Value t197590 = P14_79540; ({ const Value t197591[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t197590, NM(542), SITE(123122), t197591, uint32_t(4)); }); });
(void)({ const Value t197592 = P14_79540; ({ const Value t197593[] = {({ const Value t197594[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box5_3321, undefined, t197594, uint32_t(5)); }), TX(1408)}; invoke(t197592, NM(169), SITE(123123), t197593, uint32_t(2)); }); });
(void)({ const Value t197595 = P14_79540; ({ const Value t197596[] = {({ const Value t197597[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box5_3321, undefined, t197597, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t197595, NM(1709), SITE(123124), t197596, uint32_t(4)); }); });
(void)({ const Value t197598[] = {P14_79540, get(get(P14_79540, NM(80), SITE(123125)), NM(1025), SITE(123126)), Value(function(w13468, "", 0, {P14_79540}, 2))}; call(G.dress5_3326, undefined, t197598, uint32_t(3)); });
(void)({ const Value t197599 = P14_79540; ({ const Value t197600[] = {({ const Value t197601[] = {TX(12038)}; call(G.arch_3317, undefined, t197601, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t197599, NM(156), SITE(123127), t197600, uint32_t(4)); }); });
(void)({ const Value t197602 = P14_79540; ({ const Value t197603[] = {({ const Value t197604[] = {TX(12039)}; call(G.arch_3317, undefined, t197604, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t197602, NM(156), SITE(123128), t197603, uint32_t(4)); }); });
(void)({ const Value t197605 = P14_79540; ({ const Value t197606[] = {({ const Value t197607[] = {TX(12040)}; call(G.half2_3316, undefined, t197607, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.86), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t197605, NM(192), SITE(123129), t197606, uint32_t(4)); }); });
(void)({ const Value t197608 = P14_79540; ({ const Value t197609[] = {({ const Value t197610[] = {TX(12041)}; call(G.half2_3316, undefined, t197610, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t197608, NM(154), SITE(123130), t197609, uint32_t(3)); }); });
(void)({ const Value t197611 = P14_79540; ({ const Value t197612[] = {({ const Value t197613[] = {TX(12042)}; call(G.arch_3317, undefined, t197613, uint32_t(1)); }), Value(0.4), TX(1339), Value(0.3)}; invoke(t197611, NM(156), SITE(123131), t197612, uint32_t(4)); }); });
(void)({ const Value t197614 = P14_79540; ({ const Value t197615[] = {({ const Value t197616[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box5_3321, undefined, t197616, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t197614, NM(154), SITE(123132), t197615, uint32_t(2)); }); });
(void)({ const Value t197617 = P14_79540; ({ const Value t197618[] = {({ const Value t197619[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box5_3321, undefined, t197619, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(2318), Value(0.3)})})}; invoke(t197617, NM(192), SITE(123133), t197618, uint32_t(4)); }); });
(void)({ const Value t197620 = P14_79540; ({ const Value t197621[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t197620, NM(709), SITE(123134), t197621, uint32_t(5)); }); });
(void)({ const Value t197622 = P14_79540; ({ const Value t197623[] = {({ const Value t197624[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box5_3321, undefined, t197624, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t197622, NM(169), SITE(123135), t197623, uint32_t(2)); }); });
(void)({ const Value t197625 = P14_79540; ({ const Value t197626[] = {({ const Value t197627[] = {TX(12043)}; call(G.run4_3319, undefined, t197627, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197625, NM(1709), SITE(123136), t197626, uint32_t(4)); }); });
return undefined;
}
// bonnet 118385
Value w13490(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79675 = c[0]; 
Value d_79676 = ({ const Value t198925[] = {TX(12290)}; call(G.shut_3318, undefined, t198925, uint32_t(1)); });
(void)({ const Value t198926 = P14_79675; ({ const Value t198927[] = {d_79676}; invoke(t198926, NM(154), SITE(123571), t198927, uint32_t(1)); }); });
(void)({ const Value t198928 = P14_79675; ({ const Value t198929[] = {d_79676, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198928, NM(192), SITE(123572), t198929, uint32_t(4)); }); });
(void)({ const Value t198930 = P14_79675; ({ const Value t198931[] = {({ const Value t198932[] = {TX(12291)}; call(G.run4_3319, undefined, t198932, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t198930, NM(156), SITE(123573), t198931, uint32_t(4)); }); });
(void)({ const Value t198933 = P14_79675; ({ const Value t198934[] = {({ const Value t198935[] = {TX(12292)}; call(G.run4_3319, undefined, t198935, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t198933, NM(156), SITE(123574), t198934, uint32_t(4)); }); });
return undefined;
}
// draw 119411
Value w13546(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80046 = c[0]; Value L2_80047 = c[1]; Value X_80048 = c[2]; 
const Value t200851 = listOf(({ const Value t200850[] = {P14_80046, L2_80047, X_80048, made(SHAPE(1897), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3483, undefined, t200850, uint32_t(4)); })); Value x_80049 = element(t200851, 0.0); Value y_80050 = element(t200851, 1.0);
(void)({ const Value t200852[] = {P14_80046, ({ const Value t200853[] = {Value((num(x_80049) * 0.84)), Value(0.0), Value((num(x_80049) * 0.52)), Value((num(y_80050) - 4.0))}; call(G.between4_3493, undefined, t200853, uint32_t(4)); }), Value(0.0), y_80050, Value(0.08)}; call(G.raise_3486, undefined, t200852, uint32_t(5)); });
(void)({ const Value t200854[] = {P14_80046, ({ const Value t200855[] = {Value((num(x_80049) * 0.84)), Value(0.0), Value((num(x_80049) * 0.52)), Value((num(y_80050) - 4.0))}; call(G.two5_3491, undefined, t200855, uint32_t(4)); }), Value(0.32)}; call(G.fold_3485, undefined, t200854, uint32_t(3)); });
(void)({ const Value t200856[] = {P14_80046, Value(19.0), Value(17.0), Value((num(L2_80047) * 0.36)), Value((num(L2_80047) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(1902), {Value(26.0), Value(5.0)})}; call(G.swell_3480, undefined, t200856, uint32_t(8)); });
Value q2_80051 = ({ const Value t200857[] = {Value((num(L2_80047) - 24.0))}; call(X_80048, undefined, t200857, uint32_t(1)); });
(void)({ const Value t200858[] = {P14_80046, Value((num(q2_80051) * 0.56)), Value((num(q2_80051) * 0.9)), Value((num(L2_80047) - 34.0)), Value((num(L2_80047) - 13.0))}; call(G.lid4_3489, undefined, t200858, uint32_t(5)); });
return undefined;
}
// draw 119513
Value w13559(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80114 = c[0]; Value L2_80115 = c[1]; Value X_80116 = c[2]; 
const Value t201030 = listOf(({ const Value t201029[] = {P14_80114, L2_80115, X_80116, made(SHAPE(1897), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3483, undefined, t201029, uint32_t(4)); })); Value x_80117 = element(t201030, 0.0); Value y_80118 = element(t201030, 1.0);
(void)({ const Value t201031[] = {P14_80114, ({ const Value t201032[] = {Value((num(x_80117) * 0.6)), Value(0.0), Value((num(x_80117) * 0.36)), y_80118}; call(G.between4_3493, undefined, t201032, uint32_t(4)); }), Value(0.0), y_80118, Value(0.07)}; call(G.raise_3486, undefined, t201031, uint32_t(5)); });
(void)({ const Value t201033[] = {P14_80114, ({ const Value t201034[] = {Value((num(x_80117) * 0.6)), Value(0.0), Value((num(x_80117) * 0.36)), y_80118}; call(G.two5_3491, undefined, t201034, uint32_t(4)); }), Value(0.36)}; call(G.fold_3485, undefined, t201033, uint32_t(3)); });
(void)({ const Value t201035[] = {P14_80114, Value((num(x_80117) * 0.3)), Value((num(L2_80115) * 0.36))}; call(G.jets_3490, undefined, t201035, uint32_t(3)); });
return undefined;
}
// r 121795
Value w13771(const Call& c) { Globals& G = *now_; (void)c;   const Value w_81267 = c.fn->held_()[0]; const Value v_81271 = c.fn->held_()[1];  Value n3_81273 = c[0]; 
return ({ const Value t204173[] = {get(w_81267, NM(72), SITE(126713)), add(Value(964.0), n3_81273), get(v_81271, NM(78), SITE(126714))}; call(G.hash_29, undefined, t204173, uint32_t(3)); });
}
// function 122361
Value w13828(const Call& c) { (void)c;   const Value s2_81573 = c.fn->held_()[0];  Value q2_81670 = c[0]; 
return ({ const Value t205376 = ({ const Value t205374 = get(q2_81670, NM(417), SITE(127793)); !truthy(t205374) ? t205374 : get(q2_81670, NM(93), SITE(127794)); }); !truthy(t205376) ? t205376 : Value(({ Value t205375 = get(q2_81670, NM(76), SITE(127795)); less(t205375, Value((num(s2_81573) - 20.0)), 1); })); });
}
// tone 122508
Value w13845(const Call& c) { (void)c;     Value q2_81709 = c[0]; 
return q2_81709;
}
// of2 122712
Value f13866(Value q2_81864, Value e_81848) { Globals& G = *now_; 
Value f3_81865 = f13863(q2_81864); Value M6_81866 = ({ const Value t205868[] = {get(q2_81864, NM(100), SITE(128277)), get(q2_81864, NM(143), SITE(128278)), get(q2_81864, NM(516), SITE(128279))}; call(G.turnOf2_3158, undefined, t205868, uint32_t(3)); });
return listed({listed({Value(({ double t205873 = ({ double t205872 = ({ Value t205870 = get(q2_81864, NM(0), SITE(128280)); (num(t205870) - ({ Value t205869 = element(M6_81866, 8.0); (num(t205869) * num(get(f3_81865, NM(74), SITE(128281)))); })); }); (t205872 + ({ Value t205871 = element(M6_81866, 4.0); (num(t205871) * num(get(f3_81865, NM(33), SITE(128282)))); })); }); (t205873 - num(element(e_81848, 0.0))); })), Value(({ double t205878 = ({ double t205877 = ({ Value t205875 = get(q2_81864, NM(33), SITE(128283)); (num(t205875) - ({ Value t205874 = element(M6_81866, 9.0); (num(t205874) * num(get(f3_81865, NM(74), SITE(128284)))); })); }); (t205877 + ({ Value t205876 = element(M6_81866, 5.0); (num(t205876) * num(get(f3_81865, NM(33), SITE(128285)))); })); }); (t205878 - num(element(e_81848, 1.0))); })), Value(({ double t205883 = ({ double t205882 = ({ Value t205880 = get(q2_81864, NM(74), SITE(128286)); (num(t205880) - ({ Value t205879 = element(M6_81866, 10.0); (num(t205879) * num(get(f3_81865, NM(74), SITE(128287)))); })); }); (t205882 + ({ Value t205881 = element(M6_81866, 6.0); (num(t205881) * num(get(f3_81865, NM(33), SITE(128288)))); })); }); (t205883 - num(element(e_81848, 2.0))); })), get(f3_81865, NM(0), SITE(128289))}), listed({Value(std::sin(num(get(q2_81864, NM(100), SITE(128290))))), Value((-num(element(M6_81866, 9.0)))), Value((-std::cos(num(get(q2_81864, NM(100), SITE(128291))))))})});
}
// function 123988
Value w14033(const Call& c) { (void)c;     Value a2_82730 = c[0]; 
return element(a2_82730, 1.0);
}
// speaker4 125213
Value w14109(const Call& c) { (void)c;     Value D9_82962 = c[0]; Value b_82963 = c[1]; Value h4_82964 = c[2]; Value r_82965 = c[3]; Value t209044 = c[4]; if (t209044.undef()) t209044 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82966 = t209044; 
(void)({ const Value t209045 = D9_82962; ({ const Value t209046[] = {({ const Value t209047 = D9_82962; ({ const Value t209048[] = {b_82963, h4_82964, r_82965}; invoke(t209047, NM(40), SITE(130378), t209048, uint32_t(3)); }); }), col_82966}; invoke(t209045, NM(154), SITE(130379), t209046, uint32_t(2)); }); });
(void)({ const Value t209049 = D9_82962; ({ const Value t209050[] = {({ const Value t209051 = D9_82962; ({ const Value t209052[] = {b_82963, h4_82964, r_82965}; invoke(t209051, NM(40), SITE(130380), t209052, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t209049, NM(306), SITE(130381), t209050, uint32_t(4)); }); });
(void)({ const Value t209053 = D9_82962; ({ const Value t209054[] = {({ const Value t209055 = D9_82962; ({ const Value t209056[] = {b_82963, h4_82964, Value((num(r_82965) * 0.72))}; invoke(t209055, NM(40), SITE(130382), t209056, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t209053, NM(306), SITE(130383), t209054, uint32_t(4)); }); });
return undefined;
}
// door 125313
Value w14114(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82984 = c[0]; 
Value I2_82985 = TX(12984);
(void)({ const Value t209154 = D9_82984; ({ const Value t209155[] = {I2_82985, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t209154, NM(154), SITE(130428), t209155, uint32_t(2)); }); });
(void)({ const Value t209156 = D9_82984; ({ const Value t209157[] = {I2_82985, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t209156, NM(306), SITE(130429), t209157, uint32_t(4)); }); });
for (Walk t209158(listed({Value(20.0), Value(36.0), Value(52.0)})); t209158.next();) { Value b_82986 = t209158.now();
(void)({ const Value t209159 = D9_82984; ({ const Value t209160[] = {listed({listed({b_82986, Value(8.6)}), listed({Value((num(b_82986) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t209159, NM(156), SITE(130430), t209160, uint32_t(4)); }); });
}
(void)({ const Value t209161 = D9_82984; ({ const Value t209162[] = {TX(12985), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t209161, NM(154), SITE(130431), t209162, uint32_t(4)); }); });
(void)({ const Value t209163 = D9_82984; ({ const Value t209164[] = {TX(12986), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t209163, NM(156), SITE(130432), t209164, uint32_t(5)); }); });
(void)({ const Value t209165 = D9_82984; ({ const Value t209166[] = {({ const Value t209167 = D9_82984; ({ const Value t209168[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t209167, NM(204), SITE(130433), t209168, uint32_t(5)); }); }), TX(1408)}; invoke(t209165, NM(154), SITE(130434), t209166, uint32_t(2)); }); });
(void)({ const Value t209169 = D9_82984; ({ const Value t209170[] = {({ const Value t209171 = D9_82984; ({ const Value t209172[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t209171, NM(204), SITE(130435), t209172, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209169, NM(154), SITE(130436), t209170, uint32_t(4)); }); });
(void)({ const Value t209173 = D9_82984; ({ const Value t209174[] = {TX(12987), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t209173, NM(156), SITE(130437), t209174, uint32_t(4)); }); });
(void)({ const Value t209175 = D9_82984; ({ const Value t209176[] = {TX(12988), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t209175, NM(154), SITE(130438), t209176, uint32_t(2)); }); });
(void)({ const Value t209177[] = {D9_82984, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_3665, undefined, t209177, uint32_t(4)); });
return undefined;
}
// hex8 125519
Value w14126(const Call& c) { (void)c;     Value s2_83019 = c[0]; 
Value q2_83020 = ({ const Value t209382 = regex(TX(12601), "i"); ({ const Value t209383[] = {({ const Value t209384 = s2_83019; truthy(t209384) ? t209384 : TX(26); })}; invoke(t209382, NM(3003), SITE(130551), t209383, uint32_t(1)); }); });
return (truthy(q2_83020) ? ({ const Value t209385 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t209386[] = {Value(function(w14127, "", 1, {q2_83020}, 2))}; invoke(t209385, NM(41), SITE(130552), t209386, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// clutch 126098
Value w14213(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_3736;
}
// turbo 126136
Value w14251(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_3737;
}
// clutch 126571
Value w14298(const Call& c) { (void)c;     Value p_83428 = c[0]; Value t210257 = c[1]; if (t210257.undef()) t210257 = Value(object()); Value s2_83429 = t210257; 
(void)({ const Value t210258 = p_83428; ({ const Value t210259[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_83429, NM(1313), SITE(131260))) ? TX(13039) : TX(3922))}; invoke(t210258, NM(586), SITE(131261), t210259, uint32_t(5)); }); });
(void)({ const Value t210260 = p_83428; ({ const Value t210261[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(2396)}; invoke(t210260, NM(586), SITE(131262), t210261, uint32_t(5)); }); });
for (Walk t210262(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t210262.next();) { Value a2_83430 = t210262.now();
(void)({ const Value t210263 = p_83428; ({ const Value t210264[] = {Value(0.008), a2_83430, Value(0.007), TX(3550), Value(0.0)}; invoke(t210263, NM(80), SITE(131263), t210264, uint32_t(5)); }); });
}
return undefined;
}
// hubclock 126864
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value p_83561 = c[0]; Value d_83562 = c[1]; Value t210745 = c[2]; if (t210745.undef()) t210745 = Value(object()); Value s2_83563 = t210745; 
(void)({ const Value t210746 = p_83561; ({ const Value t210747[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t210748 = p_83561; ({ const Value t210749[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(13120)}), listed({Value(0.5), TX(2467)}), listed({Value(1.0), TX(2455)})}; invoke(t210748, NM(192), SITE(131519), t210749, uint32_t(7)); }); })}; invoke(t210746, NM(80), SITE(131520), t210747, uint32_t(4)); }); });
(void)({ const Value t210750 = p_83561; ({ const Value t210751[] = {Value(0.0), Value(0.0), Value(0.14), TX(2275)}; invoke(t210750, NM(80), SITE(131521), t210751, uint32_t(4)); }); });
double h4_83564 = ({ double t210754 = Jmod(num(({ const Value t210752 = d_83562; invoke(t210752, NM(1272), SITE(131522), nullptr, uint32_t(0)); })), 12.0); (t210754 + (num(({ const Value t210753 = d_83562; invoke(t210753, NM(1273), SITE(131523), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_83565 = ({ const Value t210755 = d_83562; invoke(t210755, NM(1273), SITE(131524), nullptr, uint32_t(0)); });
{ double n3_83571 = 0.0;
for (; (n3_83571 < 12.0); (n3_83571 = (n3_83571 + 1.0))) {
(void)({ const Value t210757 = p_83561; ({ const Value t210758[] = {listed({listed({Value((std::sin((({ double t210759 = n3_83571; (t210759 * G.TAU58_3706); }) / 12.0)) * 0.115)), Value((std::cos((({ double t210760 = n3_83571; (t210760 * G.TAU58_3706); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t210761 = n3_83571; (t210761 * G.TAU58_3706); }) / 12.0)) * 0.13)), Value((std::cos((({ double t210762 = n3_83571; (t210762 * G.TAU58_3706); }) / 12.0)) * 0.13))})}), G.INK5_3710, Value(0.008)}; invoke(t210757, NM(156), SITE(131525), t210758, uint32_t(3)); }); });
} }
(void)f14336((h4_83564 / 12.0), 0.07, 0.014, undefined, p_83561);
(void)f14336((num(m3_83565) / 60.0), 0.105, 0.01, undefined, p_83561);
(void)({ double t210763 = (num(get(s2_83563, NM(1695), SITE(131526))) / 60.0); f14336(t210763, 0.11, 0.005, G.RED16_3721, p_83561); });
return undefined;
}
// packed 127361
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value p_83763 = c[0]; Value t211240 = c[1]; if (t211240.undef()) t211240 = Value(0.34); Value w_83764 = t211240; 
(void)({ const Value t211241 = p_83763; ({ const Value t211242[] = {Value(((-num(w_83764)) / 2.0)), Value(0.0), w_83764, Value((num(w_83764) * 0.72)), TX(13209), G.INK6_3779, Value(0.05)}; invoke(t211241, NM(97), SITE(131798), t211242, uint32_t(7)); }); });
(void)({ const Value t211243 = p_83763; ({ const Value t211244[] = {listed({listed({Value(((-num(w_83764)) / 2.0)), Value((num(w_83764) * 0.5))}), listed({Value((num(w_83764) / 2.0)), Value((num(w_83764) * 0.5))})}), TX(13233), Value(0.012)}; invoke(t211243, NM(156), SITE(131799), t211244, uint32_t(3)); }); });
for (Walk t211245(listed({Value((-0.28)), Value(0.28)})); t211245.next();) { Value a2_83765 = t211245.now();
(void)({ const Value t211246 = p_83763; ({ const Value t211247[] = {Value(((num(a2_83765) * num(w_83764)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_83764) * 0.72)), TX(13233), Value(0.0)}; invoke(t211246, NM(97), SITE(131800), t211247, uint32_t(6)); }); });
}
(void)({ const Value t211248 = p_83763; ({ const Value t211249[] = {Value(((-num(w_83764)) * 0.2)), Value((num(w_83764) * 0.16)), Value((num(w_83764) * 0.4)), Value((num(w_83764) * 0.2)), TX(4110), G.INK6_3779, Value(0.004)}; invoke(t211248, NM(97), SITE(131801), t211249, uint32_t(7)); }); });
(void)({ const Value t211250 = p_83763; ({ const Value t211251[] = {TX(13234), Value(0.0), Value((num(w_83764) * 0.2)), Value((num(w_83764) * 0.13)), TX(2399)}; invoke(t211250, NM(93), SITE(131802), t211251, uint32_t(5)); }); });
(void)({ const Value t211252 = p_83763; ({ const Value t211253[] = {glue({TX(2295), Value((num(w_83764) * 0.5)), TX(183), Value((num(w_83764) * 0.3)), TX(13235)}), Value(0.0), TX(2489), Value(0.012)}; invoke(t211252, NM(755), SITE(131803), t211253, uint32_t(4)); }); });
return undefined;
}
// stroll 128390
Value w14479(const Call& c) { (void)c;     Value by2_84077 = c[0]; 
return made(SHAPE(1992), {TX(49), by2_84077});
}
// wipe 128495
Value w14494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t212021 = 0.0; set(self, NM(29), Value(t212021), SITE(132288)); t212021; });
(void)({ const Value t212022 = get(self, NM(1122), SITE(132289)); ({ const Value t212023[] = {Value(0.0)}; invoke(t212022, NM(134), SITE(132290), t212023, uint32_t(1)); }); });
return undefined;
}
// see3 128802
Value f14522(double d_84298) { Globals& G = *now_; 
return ({ const Value t212764[] = {Value(d_84298), Value(0.4)}; call(G.turn3_3872, undefined, t212764, uint32_t(2)); });
}
// function 130196
Value w14605(const Call& c) { (void)c;   const Value q2_84961 = c.fn->held_()[0];  Value i_84962 = c[0]; 
return ({ const Value t214837[] = {({ const Value t214838 = element(q2_84961, 1.0); ({ const Value t214839[] = {i_84962, add(i_84962, Value(2.0))}; invoke(t214838, NM(187), SITE(134687), t214839, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134686)), undefined, t214837, uint32_t(2)); });
}
// car 130213
Value w14607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_84963 = c[0]; 
if (truthy(({ const Value t214855 = ({ const Value t214853 = get(self, NM(99), SITE(134699)); !truthy(t214853) ? t214853 : Value(({ Value t214852 = get(c2_84963, NM(1), SITE(134700)); !equal(t214852, ({ 0.0; undefined; })); })); }); !truthy(t214855) ? t214855 : Value(({ Value t214854 = get(get(self, NM(99), SITE(134701)), NM(1), SITE(134702)); equal(t214854, get(c2_84963, NM(1), SITE(134703))); })); }))) {
return undefined;
}
(void)({ const Value t214856 = c2_84963; set(self, NM(99), t214856, SITE(134704)); t214856; });
(void)({ const Value t214858 = ({ const Value t214857[] = {get(c2_84963, NM(990), SITE(134705))}; call(G.hex10_3901, undefined, t214857, uint32_t(1)); }); set(self, NM(229), t214858, SITE(134706)); t214858; });
return undefined;
}
// stop 130547
Value w14624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_85165 = get(self, NM(484), SITE(135246));
return Value((num(({ Value t215416 = get(f3_85165, NM(507), SITE(135247)); add(t215416, ({ const Value t215415 = ({ Value t215413; t215413 = ({ const Value t215414 = get(self, NM(1051), SITE(135248)); if (t215414.none()) goto L215412; get(t215414, NM(192), SITE(135249)); }); L215412: t215413; }); truthy(t215415) ? t215415 : Value(0.0); })); })) - 0.1));
}
// setCar 131154
Value w14677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85510 = c[0]; Value car3_85511 = c[1]; Value track3_85512 = c[2]; 
if (truthy(get(self, NM(3276), SITE(136037)))) {
(void)({ const double t216228 = 0.0; set(get(self, NM(3276), SITE(136038)), NM(86), Value(t216228), SITE(136039)); t216228; });
}
(void)({ const Value t216229 = i_85510; set(self, NM(78), t216229, SITE(136040)); t216229; });
(void)({ const Value t216230 = car3_85511; set(self, NM(898), t216230, SITE(136041)); t216230; });
(void)({ const Value t216231 = track3_85512; set(self, NM(1405), t216231, SITE(136042)); t216231; });
(void)({ const Value t216233 = ({ const Value t216232[] = {i_85510}; call(G.shape10_3918, undefined, t216232, uint32_t(1)); }); set(self, NM(9), t216233, SITE(136043)); t216233; });
(void)({ const double t216234 = 0.0; set(self, NM(2078), Value(t216234), SITE(136044)); t216234; });
(void)({ const Value t216235 = get(self, NM(2108), SITE(136045)); ({ const Value t216236[] = {i_85510, ({ Obj* t216237 = object(2); copyInto(t216237, car3_85511); t216237->put(NM(1405), track3_85512); Value{t216237}; })}; invoke(t216235, NM(2170), SITE(136046), t216236, uint32_t(2)); }); });
return undefined;
}
// function 131787
Value w14755(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_85771 = c.fn->held_()[0];  Value e_85772 = c[0]; 
Value b_85773 = ({ const Value t217091 = get(e_85772, NM(3301), SITE(136922)); ({ const Value t217092[] = {TX(13341)}; invoke(t217091, NM(3302), SITE(136923), t217092, uint32_t(1)); }); });
if (truthy(({ Value t217094; t217094 = get(({ const Value t217095 = b_85773; if (t217095.none()) goto L217093; get(t217095, NM(2223), SITE(136924)); }), NM(21), SITE(136925)); L217093: t217094; }))) {
{
(void)({ const Value t217096 = get(app_85771, NM(1479), SITE(136926)); ({ const Value t217097[] = {TX(13342), get(get(b_85773, NM(2223), SITE(136927)), NM(21), SITE(136928))}; invoke(t217096, NM(150), SITE(136929), t217097, uint32_t(2)); }); });
(void)({ const Value t217098 = self; ({ const Value t217099[] = {get(self, NM(78), SITE(136930))}; invoke(t217098, NM(425), SITE(136931), t217099, uint32_t(1)); }); });
}
} else {
if (truthy(b_85773)) {
{
(void)({ const Value t217100 = app_85771; ({ const Value t217101[] = {Value(num(get(get(b_85773, NM(2223), SITE(136932)), NM(78), SITE(136933))))}; invoke(t217100, NM(887), SITE(136934), t217101, uint32_t(1)); }); });
(void)({ const Value t217102 = self; ({ const Value t217103[] = {Value(num(get(get(b_85773, NM(2223), SITE(136935)), NM(78), SITE(136936))))}; invoke(t217102, NM(425), SITE(136937), t217103, uint32_t(1)); }); });
}
}
}
return undefined;
}
// dyno 131799
Value w14756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85774 = c[0]; Value t_85775 = c[1]; 
const Value t217104 = get(self, NM(3285), SITE(136938)); needObject(t217104); Value cars6_85776 = get(t217104, NM(1363), SITE(136939)); Value store5_85777 = get(t217104, NM(1479), SITE(136940)); Value s2_85778 = get(element(cars6_85776, i_85774), NM(1175), SITE(136941)); Value key7_85779 = glue({get(t_85775, NM(1803), SITE(136942)), TX(470), get(t_85775, NM(2160), SITE(136943))});
if ((equal(get(t_85775, NM(1803), SITE(136944)), Value(1.0)) && equal(get(t_85775, NM(2160), SITE(136945)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3285), SITE(136946)), NM(3303), SITE(136947)), NM(2184), SITE(136948)), NM(1983), SITE(136949)))) {
(void)({ const Value t217105 = store5_85777; ({ const Value t217106[] = {add(TX(13343), i_85774), null}; invoke(t217105, NM(150), SITE(136950), t217106, uint32_t(2)); }); });
}
(void)({ const Value t217107 = self; invoke(t217107, NM(3304), SITE(136951), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t217109; t217109 = ({ const Value t217112 = ({ const Value t217110 = store5_85777; ({ const Value t217111[] = {add(TX(13343), i_85774), null}; invoke(t217110, NM(147), SITE(136952), t217111, uint32_t(2)); }); }); if (t217112.none()) goto L217108; get(t217112, NM(167), SITE(136953)); }); L217108: t217109; }), key7_85779)) {
return undefined;
}
if (!truthy(get(self, NM(32), SITE(136954)))) {
{
(void)({ const Value t217115 = ({ const Value t217113[] = {({ const Value t217114[] = {TX(13344), TX(12613)}; construct(global(NM(3011), SITE(136955)), t217114, uint32_t(2)); }), made(SHAPE(1921), {TX(12614)})}; construct(global(NM(3012), SITE(136956)), t217113, uint32_t(2)); }); set(self, NM(32), t217115, SITE(136957)); t217115; });
(void)({ Value t217117 = get(self, NM(32), SITE(136958)); ({ const Value t217116 = Value(function(w14757, "", 1, {store5_85777, cars6_85776, self}, 2)); set(t217117, NM(3013), t217116, SITE(136959)); t217116; }); });
}
}
(void)({ const Value t217118 = key7_85779; set(self, NM(167), t217118, SITE(136960)); t217118; });
(void)({ const Value t217119 = get(self, NM(32), SITE(136961)); ({ const Value t217120[] = {made(SHAPE(2057), {i_85774, key7_85779, t_85775, get(s2_85778, NM(1748), SITE(136962)), get(s2_85778, NM(1749), SITE(136963))})}; invoke(t217119, NM(2302), SITE(136964), t217120, uint32_t(1)); }); });
return undefined;
}
// db 132275
Value w14811(const Call& c) { (void)c;     Value x_85945 = c[0]; 
return Value(Jpow(10.0, (num(x_85945) / 20.0)));
}
// function 133041
Value w14890(const Call& c) { (void)c;      
return null;
}
// function 133332
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value e_86303 = c[0]; 
return Value(({ double t219313 = ({ double t219311 = ({ Value t219308 = ({ Value t219306 = ({ const Value t219303[] = {e_86303, TX(1879), TX(6079)}; call(G.at9_3983, undefined, t219303, uint32_t(3)); }); add(t219306, Value(({ double t219305 = (0.4 * num(({ const Value t219304[] = {e_86303, TX(6082), TX(6078)}; call(G.at9_3983, undefined, t219304, uint32_t(3)); }))); (t219305 * num(get(e_86303, NM(1582), SITE(139062)))); }))); }); (num(t219308) * num(({ Value t219307 = get(e_86303, NM(292), SITE(139063)); add(t219307, Value((0.7 * num(get(e_86303, NM(3417), SITE(139064)))))); }))); }); (t219311 * num(({ const Value t219309 = e_86303; ({ const Value t219310[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t219309, NM(368), SITE(139065), t219310, uint32_t(3)); }); }))); }); (t219313 * num(({ const Value t219312[] = {get(e_86303, NM(70), SITE(139066)), Value(9.0), Value(14.0)}; call(G.up3_3981, undefined, t219312, uint32_t(3)); }))); }));
}
// function 133350
Value w14959(const Call& c) { Globals& G = *now_; (void)c;     Value e_86320 = c[0]; 
return Value((({ Value t219453 = ({ const Value t219450[] = {e_86320, TX(13508), TX(1765), TX(791)}; call(G.at9_3983, undefined, t219450, uint32_t(4)); }); (num(t219453) * num(({ const Value t219451 = e_86320; ({ const Value t219452[] = {Value(0.0), Value(6.0)}; invoke(t219451, NM(350), SITE(139134), t219452, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133721
Value w15254(const Call& c) { (void)c;     Value e_86623 = c[0]; 
return Value((({ Value t221363 = ({ const Value t221359 = e_86623; ({ const Value t221360[] = {TX(185), TX(13515), TX(97)}; invoke(t221359, NM(6), SITE(140080), t221360, uint32_t(3)); }); }); (num(t221363) * num(({ const Value t221361 = e_86623; ({ const Value t221362[] = {Value(0.0), Value(5.0)}; invoke(t221361, NM(350), SITE(140081), t221362, uint32_t(2)); }); }))); }) * 0.7));
}
// function 133737
Value w15283(const Call& c) { Globals& G = *now_; (void)c;     Value e_86652 = c[0]; 
return Value(({ double t221589 = ({ double t221587 = ({ Value t221584 = ({ Value t221581 = get(e_86652, NM(292), SITE(140201)); add(t221581, Value((0.6 * num(get(e_86652, NM(3417), SITE(140202)))))); }); (num(t221584) * num(({ const Value t221582 = e_86652; ({ const Value t221583[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t221582, NM(368), SITE(140203), t221583, uint32_t(3)); }); }))); }); (t221587 * num(({ const Value t221585 = e_86652; ({ const Value t221586[] = {TX(13183), TX(168), TX(44)}; invoke(t221585, NM(6), SITE(140204), t221586, uint32_t(3)); }); }))); }); (t221589 * num(({ const Value t221588[] = {get(e_86652, NM(70), SITE(140205)), Value(10.0), Value(16.0)}; call(G.up4_4003, undefined, t221588, uint32_t(3)); }))); }));
}
// hand5 137023
Value f15634(double u_88144, double l_88145, double w_88146, Value c2_88147, Value x_88136, Value a2_88137, Value b_88138, Value r_88139) { Globals& G = *now_; if (missing(c2_88147)) c2_88147 = G.INK8_4055; 
(void)({ const Value t226533 = c2_88147; set(x_88136, NM(131), t226533, SITE(144700)); t226533; });
(void)({ const double t226534 = w_88146; set(x_88136, NM(135), Value(t226534), SITE(144701)); t226534; });
(void)({ const Value t226535 = x_88136; invoke(t226535, NM(132), SITE(144702), nullptr, uint32_t(0)); });
(void)({ const Value t226536 = x_88136; ({ const Value t226537[] = {a2_88137, b_88138}; invoke(t226536, NM(139), SITE(144703), t226537, uint32_t(2)); }); });
(void)({ const Value t226538 = x_88136; ({ const Value t226539[] = {add(a2_88137, Value(((std::sin((u_88144 * G.TAU63_4053)) * l_88145) * num(r_88139)))), Value((num(b_88138) - ((std::cos((u_88144 * G.TAU63_4053)) * l_88145) * num(r_88139))))}; invoke(t226538, NM(138), SITE(144704), t226539, uint32_t(2)); }); });
(void)({ const Value t226540 = x_88136; invoke(t226540, NM(136), SITE(144705), nullptr, uint32_t(0)); });
return undefined;
}
// q_ 137357
double f15662(Value v_88376) { 
return (Jround((num(v_88376) / 10.0)) * 10.0);
}
Value w15662(const Call& c) { (void)c;  return Value(f15662(c[0])); }
// constructor 137751
Value w15691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t227561 = false; set(self, NM(171), Value(t227561), SITE(145708)); t227561; });
(void)({ const double t227562 = 0.0; set(self, NM(169), Value(t227562), SITE(145709)); t227562; });
(void)({ const Value t227563 = null; set(self, NM(1205), t227563, SITE(145710)); t227563; });
(void)({ const double t227564 = 0.0; set(self, NM(2381), Value(t227564), SITE(145711)); t227564; });
(void)({ const double t227565 = 0.0; set(self, NM(822), Value(t227565), SITE(145712)); t227565; });
(void)({ const double t227566 = 0.0; set(self, NM(93), Value(t227566), SITE(145713)); t227566; });
return self;
}
// cut 138164
Value w15736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(892), SITE(146234)))) {
(void)({ const Value t228008 = get(self, NM(839), SITE(146235)); ({ const Value t228009[] = {get(self, NM(892), SITE(146236))}; invoke(t228008, NM(82), SITE(146237), t228009, uint32_t(1)); }); });
}
return undefined;
}
// beat3 139192
Value w15853(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_89064 = c[0]; 
return Value((Jmod((num(get(self, NM(798), SITE(147841))) * num(f3_89064)), 1.0) < 0.5));
}
// The 139958
Value w15884(const Call& c) { Globals& G = *now_; (void)c;     Value i_89149 = c[0]; Value lent2_89150 = c[1]; 
return ({ const Value t229609 = ({ const bool t229607 = !truthy(lent2_89150); !t229607 ? Value(t229607) : ({ const Value t229606[] = {i_89149}; call(G.given_4168, undefined, t229606, uint32_t(1)); }); }); truthy(t229609) ? t229609 : add(TX(2762), ({ const Value t229608[] = {i_89149}; call(G.carName_4167, undefined, t229608, uint32_t(1)); })); });
}
// shiftPay 140195
Value w15934(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89243 = c[0]; 
return Value(({ double t229774 = G.SHIFT_4199; (t229774 + (5.0 * Jround((num(get(s2_89243, NM(18), SITE(148059))) * 0.3)))); }));
}
// show2 140759
Value w16075(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89401 = c[0]; Value place6_89402 = c[1]; Value i_89403 = c[2]; Value what_89404 = c[3]; Value parts3_89405 = c[4]; Value hours2_89406 = c[5]; Value t230085 = c[6]; if (t230085.undef()) t230085 = null; Value botched_89407 = t230085; 
(void)({ const Value t230087 = made(SHAPE(2240), {place6_89402, i_89403, what_89404, parts3_89405, Value(Jround(num(({ const Value t230086[] = {Value((3.0 + (num(hours2_89406) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp28_4146, undefined, t230086, uint32_t(3)); })))), botched_89407}); set(s2_89401, NM(1003), t230087, SITE(148296)); t230087; });
return undefined;
}
// shift 140837
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89417 = c[0]; 
(void)({ const Value t230100[] = {s2_89417}; call(G.free2_4308, undefined, t230100, uint32_t(1)); });
(void)({ const Value t230101[] = {Value(less(get(s2_89417, NM(1887), SITE(148306)), Value(3.0), 0)), TX(13914)}; call(G.need2_4307, undefined, t230101, uint32_t(2)); });
(void)({ const Value t230102[] = {s2_89417}; call(G.evening_4309, undefined, t230102, uint32_t(1)); });
({ const Value t230103 = s2_89417; const Value t230105 = get(t230103, NM(1887), SITE(148307)); const double t230106 = (num(t230105) + 1.0); set(t230103, NM(1887), Value(t230106), SITE(148308)); t230106; });
(void)f4391(s2_89417, ({ const Value t230107[] = {s2_89417}; call(G.shiftPay_4242, undefined, t230107, uint32_t(1)); }), TX(3321));
return undefined;
}
// function 141289
Value w16140(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89605 = c[0]; 
return Value((less(get(get(c3_89605, NM(1824), SITE(148988)), NM(37), SITE(148989)), Value(40.0), 1) && equal(get(({ Value t231061 = G.CARS3_4161; element(t231061, get(c3_89605, NM(78), SITE(148990))); }), NM(9), SITE(148991)), TX(2311))));
}
// price 141603
Value w16170(const Call& c) { (void)c;      
return Value(400.0);
}
// loanSizes 141614
Value w16182(const Call& c) { (void)c;     Value s2_89699 = c[0]; 
return ({ const Value t231260 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t231261[] = {Value(function(w16183, "", 1, {s2_89699}, 2))}; invoke(t231260, NM(4), SITE(149182), t231261, uint32_t(1)); }); });
}
// function 142733
Value w16284(const Call& c) { (void)c;   const Value o_89916 = c.fn->held_()[0];  Value x_89922 = c[0]; 
return Value((!truthy(get(o_89916, NM(2015), SITE(150017))) || !truthy(({ const Value t232036 = x_89922; ({ const Value t232037[] = {TX(14359)}; invoke(t232036, NM(325), SITE(150018), t232037, uint32_t(1)); }); }))));
}
// function 142733
Value w16285(const Call& c) { Globals& G = *now_; (void)c;     const Value t232038 = listOf(c[0]); Value n3_89923 = element(t232038, 0.0); Value v_89924 = element(t232038, 1.0); 
return listed({({ const Value t232039[] = {n3_89923}; call(G.cap2_4214, undefined, t232039, uint32_t(1)); }), ({ const Value t232040[] = {v_89924}; call(G.money_4150, undefined, t232040, uint32_t(1)); })});
}
// function 142746
Value w16297(const Call& c) { (void)c;     Value x_89947 = c[0]; 
return ({ const Value t232297 = ({ const Value t232296 = get(x_89947, NM(1784), SITE(150247)); truthy(t232296) ? t232296 : get(x_89947, NM(1763), SITE(150248)); }); truthy(t232297) ? t232297 : get(x_89947, NM(1941), SITE(150249)); });
}
// function 144254
Value w16530(const Call& c) { (void)c;     Value p2_90486 = c[0]; 
return ({ const Value t233775 = p2_90486; ({ const Value t233776[] = {Value((-0.21)), Value((-0.3)), Value(function(w16531, "", 1, {}, 2))}; invoke(t233775, NM(404), SITE(151988), t233776, uint32_t(3)); }); });
}
// under7 144696
Value w16613(const Call& c) { Globals& G = *now_; (void)c;     Value p_90618 = c[0]; Value t234098 = c[1]; if (t234098.undef()) t234098 = Value(object()); Value s2_90619 = t234098; 
(void)({ const Value t234099 = p_90618; ({ const Value t234100[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t234099, NM(281), SITE(152176), t234100, uint32_t(3)); }); });
(void)({ const Value t234101 = p_90618; ({ const Value t234102[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(13058)}; invoke(t234101, NM(97), SITE(152177), t234102, uint32_t(5)); }); });
for (Walk t234103(listed({Value(0.12), Value(0.62)})); t234103.next();) { Value a2_90621 = t234103.now();
(void)({ const Value t234104 = p_90618; ({ const Value t234105[] = {a2_90621, Value(0.05), Value(0.05), G.IRON_4459}; invoke(t234104, NM(80), SITE(152178), t234105, uint32_t(4)); }); });
}
Value c2_90620 = ({ const Value t234106 = get(s2_90619, NM(99), SITE(152179)); truthy(t234106) ? t234106 : TX(14681); });
(void)({ const Value t234107 = p_90618; ({ const Value t234108[] = {TX(14682), ({ const Value t234109 = p_90618; ({ const Value t234110[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(14683)}), listed({Value(1.0), c2_90620})}; invoke(t234109, NM(192), SITE(152180), t234110, uint32_t(6)); }); })}; invoke(t234107, NM(755), SITE(152181), t234108, uint32_t(2)); }); });
(void)({ const Value t234111[] = {p_90618, listed({TX(14684), TX(14685), TX(14686)})}; call(G.folds_4468, undefined, t234111, uint32_t(2)); });
if (truthy(get(s2_90619, NM(1717), SITE(152182)))) {
(void)({ const Value t234112 = p_90618; ({ const Value t234113[] = {Value(0.4), Value(0.4), Value(function(w16614, "", 1, {s2_90619}, 2)), Value((-0.05))}; invoke(t234112, NM(404), SITE(152183), t234113, uint32_t(4)); }); });
}
return undefined;
}
// function 145497
Value w16722(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90926 = c[0]; 
const Value t234835 = c2_90926; needObject(t234835); Value P14_90927 = get(t234835, NM(601), SITE(152726)); Value x_90928 = add(get(get(get(P14_90927, NM(6), SITE(152727)), NM(2070), SITE(152728)), NM(0), SITE(152729)), Value(0.1)); Value w_90929 = ({ const Value t234836[] = {TX(2709), get(P14_90927, NM(420), SITE(152730)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t234836, uint32_t(3)); });
(void)({ const Value t234839 = ({ const Value t234837 = w_90929; ({ const Value t234838[] = {x_90928, Value(1.0)}; invoke(t234837, NM(886), SITE(152731), t234838, uint32_t(2)); }); }); ({ const Value t234840[] = {Value(1.0)}; invoke(t234839, NM(613), SITE(152732), t234840, uint32_t(1)); }); });
Value t0_90930 = get(w_90929, NM(93), SITE(152733));
(void)({ const Value t234845 = ({ const Value t234843 = ({ const Value t234841 = w_90929; ({ const Value t234842[] = {TX(3795), Value(1.5), made(SHAPE(795), {made(SHAPE(844), {listed({Value(0.2), Value(0.24)})})})}; invoke(t234841, NM(890), SITE(152734), t234842, uint32_t(3)); }); }); ({ const Value t234844[] = {add(x_90928, Value(0.5)), Value(0.8)}; invoke(t234843, NM(886), SITE(152735), t234844, uint32_t(2)); }); }); ({ const Value t234846[] = {Value(1.0)}; invoke(t234845, NM(613), SITE(152736), t234846, uint32_t(1)); }); });
Value t2_90931 = get(w_90929, NM(93), SITE(152737));
(void)({ const Value t234851 = ({ const Value t234849 = ({ const Value t234847 = w_90929; ({ const Value t234848[] = {TX(3795), Value(1.5), made(SHAPE(795), {made(SHAPE(844), {listed({Value(0.2), Value(0.1)})})})}; invoke(t234847, NM(890), SITE(152738), t234848, uint32_t(3)); }); }); ({ const Value t234850[] = {add(x_90928, Value(0.95)), Value(0.8)}; invoke(t234849, NM(886), SITE(152739), t234850, uint32_t(2)); }); }); ({ const Value t234852[] = {Value(1.0)}; invoke(t234851, NM(613), SITE(152740), t234852, uint32_t(1)); }); });
Value t3_90932 = get(w_90929, NM(93), SITE(152741));
(void)({ const Value t234853 = w_90929; ({ const Value t234854[] = {TX(3795), Value(1.4), made(SHAPE(795), {made(SHAPE(844), {listed({Value(0.2), Value(0.3)})})})}; invoke(t234853, NM(890), SITE(152742), t234854, uint32_t(3)); }); });
Value t1_90933 = get(w_90929, NM(93), SITE(152743));
(void)({ const Value t234859 = ({ const Value t234857 = ({ const Value t234855 = w_90929; ({ const Value t234856[] = {TX(797), Value(1.6)}; invoke(t234855, NM(890), SITE(152744), t234856, uint32_t(2)); }); }); ({ const Value t234858[] = {get(P14_90927, NM(420), SITE(152745)), Value(1.0)}; invoke(t234857, NM(886), SITE(152746), t234858, uint32_t(2)); }); }); invoke(t234859, NM(82), SITE(152747), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_90929, NM(93), SITE(152748)), listed({listed({Value((num(t1_90933) - 3.2)), TX(2709), TX(14773)})}), ({ const Value t234860 = listed({add(t0_90930, Value(0.02)), add(t0_90930, Value(1.5)), t2_90931, add(t2_90931, Value(1.5)), t3_90932, t1_90933}); ({ const Value t234861[] = {Value(function(w16723, "", 2, {}, 2))}; invoke(t234860, NM(41), SITE(152749), t234861, uint32_t(1)); }); }), Value(function(w16724, "at", 1, {w_90929, t0_90930, t1_90933}, 2))});
}
// act 145586
Value w16760(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6083;
}
// function 146289
Value w16855(const Call& c) { (void)c;   const Value p_91147 = c.fn->held_()[0];  Value y_91149 = c[0]; Value z_91150 = c[1]; Value n3_91151 = c[2]; 
(void)({ const Value t235488 = p_91147; ({ const Value t235489[] = {Value(0.03), y_91149, Value(0.62), Value((num(z_91150) - 0.02)), TX(3892), TX(1481), Value(0.006)}; invoke(t235488, NM(97), SITE(153232), t235489, uint32_t(7)); }); });
(void)({ const Value t235490 = p_91147; ({ const Value t235491[] = {Value(0.06), Value((num(add(y_91149, z_91150)) - 0.05)), Value(0.56), Value(0.014), TX(2431), Value(0.0)}; invoke(t235490, NM(97), SITE(153233), t235491, uint32_t(6)); }); });
(void)({ const Value t235492 = p_91147; ({ const Value t235493[] = {({ Value t235494 = listed({TX(14852), TX(14853), TX(14854), TX(14855), TX(14856)}); element(t235494, (4.0 - num(n3_91151))); }), Value(0.34), add(y_91149, Value(0.02)), Value(0.034), TX(14857)}; invoke(t235492, NM(93), SITE(153234), t235493, uint32_t(5)); }); });
return add(y_91149, z_91150);
}
// overall 146356
Value w16864(const Call& c) { (void)c;     Value p_91169 = c[0]; Value s2_91170 = c[1]; 
(void)({ const Value t235602 = p_91169; ({ const Value t235603[] = {Value(0.28), Value(1.06), Value(0.02), TX(2467)}; invoke(t235602, NM(80), SITE(153286), t235603, uint32_t(4)); }); });
Value c2_91171 = (equal(get(s2_91170, NM(610), SITE(153288)), Value(2.0)) ? TX(3622) : (truthy(get(s2_91170, NM(610), SITE(153287))) ? TX(14880) : TX(3545))); Value e_91172 = (equal(get(s2_91170, NM(610), SITE(153290)), Value(2.0)) ? TX(3891) : (truthy(get(s2_91170, NM(610), SITE(153289))) ? TX(2431) : TX(14881)));
(void)({ const Value t235604 = p_91169; ({ const Value t235605[] = {TX(14882), ({ const Value t235606 = p_91169; ({ const Value t235607[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(14883)}), listed({Value(0.4), c2_91171}), listed({Value(1.0), TX(14884)})}; invoke(t235606, NM(192), SITE(153291), t235607, uint32_t(7)); }); })}; invoke(t235604, NM(755), SITE(153292), t235605, uint32_t(2)); }); });
(void)({ const Value t235608 = p_91169; ({ const Value t235609[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_91172, Value(0.01)}; invoke(t235608, NM(156), SITE(153293), t235609, uint32_t(3)); }); });
for (Walk t235610(listed({Value(0.12), Value(0.44)})); t235610.next();) { Value a2_91173 = t235610.now();
(void)({ const Value t235611 = p_91169; ({ const Value t235612[] = {listed({listed({a2_91173, Value(0.94)}), listed({Value((num(a2_91173) - (less(a2_91173, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_91172, Value(0.018)}; invoke(t235611, NM(156), SITE(153294), t235612, uint32_t(3)); }); });
}
if (equal(get(s2_91170, NM(610), SITE(153295)), Value(2.0))) {
(void)({ const Value t235613 = p_91169; ({ const Value t235614[] = {TX(14885), Value(0.19), Value(0.82), Value(0.045), e_91172}; invoke(t235613, NM(93), SITE(153296), t235614, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_91170, NM(610), SITE(153297)))) {
{
(void)({ const Value t235615 = p_91169; ({ const Value t235616[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2275), Value(0.0)}; invoke(t235615, NM(97), SITE(153298), t235616, uint32_t(6)); }); });
(void)({ const Value t235617 = p_91169; ({ const Value t235618[] = {TX(4160), Value(0.365), Value(0.762), Value(0.03), TX(3537)}; invoke(t235617, NM(93), SITE(153299), t235618, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 146737
Value w16877(const Call& c) { (void)c;     const Value t235718 = listOf(c[0]); Value k_91213 = element(t235718, 0.0); const Value t235719 = listOf(element(t235718, 1.0)); Value l_91214 = element(t235719, 0.0); Value f3_91215 = element(t235719, 1.0); 
return listed({add(TX(14898), k_91213), listed({l_91214, Value(function(w16878, "", 1, {f3_91215}, 2))})});
}
// fell 147656
Value w17061(const Call& c) { Globals& G = *now_; (void)c;     Value d_91691 = c[0]; 
return made(SHAPE(2375), {glue({(equal(get(d_91691, NM(107), SITE(154245)), TX(4094)) ? TX(15039) : ({ const Value t237063 = get(({ Value t237062 = G.DOOMED_162; element(t237062, get(d_91691, NM(107), SITE(154242))); }), NM(112), SITE(154243)); ({ const Value t237064[] = {regex(TX(15040), ""), TX(1502)}; invoke(t237063, NM(1497), SITE(154244), t237064, uint32_t(2)); }); })), TX(15041)}), (equal(get(d_91691, NM(2105), SITE(154249)), TX(2730)) ? listed({({ Obj* t237065 = object(6); copyInto(t237065, d_91691); t237065->put(NM(392), TX(2058)); t237065->put(NM(897), TX(3799)); t237065->put(NM(68), ({ const Value t237066 = get(d_91691, NM(68), SITE(154246)); !t237066.none() ? t237066 : Value(14.0); })); t237065->put(NM(463), Value(0.0)); t237065->put(NM(857), Value(function(w17062, "play", 1, {d_91691}, 2))); Value{t237065}; })}) : (equal(get(d_91691, NM(2105), SITE(154248)), TX(2610)) ? listed({({ Obj* t237067 = object(6); copyInto(t237067, d_91691); t237067->put(NM(392), TX(2058)); t237067->put(NM(897), TX(15042)); t237067->put(NM(68), Value(15.0)); t237067->put(NM(463), Value(0.0)); t237067->put(NM(857), Value(function(w17063, "play", 1, {d_91691}, 2))); Value{t237067}; })}) : listed({({ Obj* t237068 = object(5); copyInto(t237068, d_91691); t237068->put(NM(392), (equal(get(d_91691, NM(2105), SITE(154247)), TX(2556)) ? TX(2710) : TX(2058))); t237068->put(NM(897), TX(3064)); t237068->put(NM(68), Value(15.0)); t237068->put(NM(857), Value(function(w17064, "play", 1, {d_91691}, 2))); Value{t237068}; })})))});
}
// view 149153
Value w17143(const Call& c) { (void)c;   const Value P14_91897 = c.fn->held_()[0]; const double hole3_91899 = num(c.fn->held_()[1]); const Value a2_91898 = c.fn->held_()[2];  Value t_91903 = c[0]; 
return (less(t_91903, Value(1.5), 0) ? listed({Value((num(({ Value t237365 = get(P14_91897, NM(37), SITE(154438)); add(t237365, get(P14_91897, NM(264), SITE(154439))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_91903, Value(8.6), 0) ? listed({Value((num(f17142(t_91903, hole3_91899, a2_91898)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t237366 = get(P14_91897, NM(37), SITE(154440)); add(t237366, get(P14_91897, NM(264), SITE(154441))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 149210
Value w17162(const Call& c) { (void)c;     Value c2_91949 = c[0]; 
return ({ const Value t237480 = get(get(c2_91949, NM(398), SITE(154523)), NM(898), SITE(154524)); !truthy(t237480) ? t237480 : Value(less(get(get(c2_91949, NM(398), SITE(154525)), NM(11), SITE(154526)), Value(5.0), 0)); });
}
// function 149329
Value w17198(const Call& c) { (void)c;   const Value P14_92043 = c.fn->held_()[0];  Value __92055 = c[0]; Value i_92056 = c[1]; 
return listed({({ Value t237746 = add(get(P14_92043, NM(37), SITE(154756)), Value(0.1)); add(t237746, Value((num(i_92056) * 0.42))); }), Value(1.0), Value(double(i32(num(i_92056)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_92056))))});
}
// at 149372
Value w17211(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_92093 = c.fn->held_()[0]; const Value h4_92091 = c.fn->held_()[1]; const Value k_92090 = c.fn->held_()[2]; const double a2_92089 = num(c.fn->held_()[3]);  Value t_92094 = c[0]; 
Value f3_92095 = ({ const Value t237850[] = {Value(((num(t_92094) - num(t0_92093)) / 0.34))}; call(G.clamp40_4663, undefined, t237850, uint32_t(1)); }); double b_92096 = (less(t_92094, add(t0_92093, Value(0.34)), 1) ? ({ double t237851 = (std::fabs(std::sin((((num(t_92094) - num(t0_92093)) - 0.34) * 11.0))) * 0.16); (t237851 * std::exp(((-((num(t_92094) - num(t0_92093)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2363), {({ const Value t237852 = h4_92091; ({ const Value t237853[] = {t_92094}; invoke(t237852, NM(6), SITE(154833), t237853, uint32_t(1)); }); }), listed({({ const Value t237854 = k_92090; ({ const Value t237855[] = {t_92094}; invoke(t237854, NM(6), SITE(154834), t237855, uint32_t(1)); }); })}), (truthy(({ const Value t237856[] = {t_92094, t0_92093, add(t0_92093, Value(2.0))}; call(G.on9_4668, undefined, t237856, uint32_t(3)); })) ? listed({Value(function(w17212, "", 1, {Value(a2_92089), f3_92095, Value(b_92096)}, 2))}) : Value(array()))});
}
// function 149444
Value w17232(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92156 = c.fn->held_()[0]; const Value t0_92154 = c.fn->held_()[1]; const bool shut3_92158 = truthy(c.fn->held_()[2]);  Value p2_92160 = c[0]; 
return ({ const Value t238039[] = {p2_92160, made(SHAPE(2410), {Value((less(t_92156, Value((num(t0_92154) - 0.5)), 1) && !shut3_92158)), Value((less(t_92156, add(t0_92154, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_3769, undefined, t238039, uint32_t(2)); });
}
// function 149455
Value w17235(const Call& c) { (void)c;   const Value x_92163 = c.fn->held_()[0]; const Value t_92166 = c.fn->held_()[1];  Value p_92168 = c[0]; 
(void)({ const Value t238054 = p_92168; ({ const Value t238055[] = {Value((num(x_92163) - 0.38)), Value(1.02), Value(function(w17236, "", 1, {}, 2)), Value(0.35)}; invoke(t238054, NM(404), SITE(154996), t238055, uint32_t(4)); }); });
{ double n3_92170 = 0.0;
for (; (n3_92170 < 4.0); (n3_92170 = (n3_92170 + 1.0))) {
{
Value u_92171 = f45(t_92166, 2.4, n3_92170, Value(4.0), undefined);
(void)({ const Value t238057 = p_92168; ({ const Value t238058[] = {Value(({ double t238059 = (num(x_92163) - 0.56); (t238059 - (num(u_92171) * 0.04)); })), Value((1.06 - (num(u_92171) * 0.5))), Value(0.005), Value(0.014), TX(3438), Value(0.0)}; invoke(t238057, NM(586), SITE(154997), t238058, uint32_t(6)); }); });
}
} }
return undefined;
}
// constructor 149930
Value w17303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_92314 = c[0]; Value t238456 = c[1]; if (t238456.undef()) t238456 = TX(15112); Value folder_92315 = t238456; 
(void)({ const Value t238457 = station5_92314; set(self, NM(92), t238457, SITE(155343)); t238457; });
(void)({ const Value t238458 = folder_92315; set(self, NM(3702), t238458, SITE(155344)); t238458; });
(void)({ const Value t238459 = null; set(self, NM(3703), t238459, SITE(155345)); t238459; });
(void)({ const Value t238460 = construct(global(NM(369), SITE(155346)), nullptr, uint32_t(0)); set(self, NM(3704), t238460, SITE(155347)); t238460; });
(void)({ const Value t238461 = construct(global(NM(428), SITE(155348)), nullptr, uint32_t(0)); set(self, NM(1323), t238461, SITE(155349)); t238461; });
(void)({ const Value t238462 = Value(object()); set(self, NM(1416), t238462, SITE(155350)); t238462; });
(void)({ const Value t238463 = TX(2708); set(self, NM(392), t238463, SITE(155351)); t238463; });
(void)({ const Value t238464 = Value(object()); set(self, NM(1276), t238464, SITE(155352)); t238464; });
(void)({ const Value t238465 = construct(global(NM(428), SITE(155353)), nullptr, uint32_t(0)); set(self, NM(1690), t238465, SITE(155354)); t238465; });
(void)({ const Value t238466 = Value(array()); set(self, NM(1887), t238466, SITE(155355)); t238466; });
(void)({ const double t238467 = 0.0; set(self, NM(894), Value(t238467), SITE(155356)); t238467; });
(void)({ const double t238468 = 0.0; set(self, NM(1520), Value(t238468), SITE(155357)); t238468; });
(void)({ const Value t238469 = get(global(NM(39), SITE(155358)), NM(1275), SITE(155359)); set(self, NM(1274), t238469, SITE(155360)); t238469; });
(void)({ Value t238471; t238471 = ({ const Value t238472 = get(global(NM(1080), SITE(155361)), NM(30), SITE(155362)); if (t238472.none()) goto L238470; const Value t238473 = get(t238472, NM(2214), SITE(155363)); if (t238473.none()) goto L238470; ({ const Value t238474[] = {TX(4629), Value(function(w17304, "", 0, {self}, 2))}; call(t238473, t238472, t238474, uint32_t(2)); }); }); L238470: t238471; });
return self;
}
// function 150905
Value w17462(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_92778 = c.fn->held_()[0];  Value id_92786 = c[0]; 
Value l_92787 = element(G.BY_4661, id_92786);
if (truthy(l_92787)) {
(void)({ Value t240193 = get(self, NM(1956), SITE(157064)); ({ const Value t240192 = element(l_92787, 3.0); set(t240193, NM(2172), t240192, SITE(157065)); t240192; }); });
}
(void)({ Value t240195; t240195 = ({ const Value t240196 = app_92778; const Value t240197 = get(t240196, NM(2193), SITE(157066)); if (t240197.none()) goto L240194; ({ const Value t240198[] = {get(self, NM(331), SITE(157067)), id_92786}; call(t240197, t240196, t240198, uint32_t(2)); }); }); L240194: t240195; });
return undefined;
}
// spot4 151236
Value w17529(const Call& c) { (void)c;     Value P14_92958 = c[0]; 
return Value(({ Value t240648 = add(get(P14_92958, NM(97), SITE(157491)), Value(0.3)); Jmin(num(t240648), (num(get(P14_92958, NM(264), SITE(157492))) - 1.6)); }));
}
// wet5 151821
Value w17622(const Call& c) { Globals& G = *now_; (void)c;     Value p_93172 = c[0]; Value b_93173 = c[1]; Value top2_93174 = c[2]; Value c0_93175 = c[3]; Value c1_93176 = c[4]; Value R3_93177 = c[5]; Value t241152 = c[6]; if (t241152.undef()) t241152 = Value(9.0); Value n3_93178 = t241152; 
(void)({ const Value t241153 = p_93172; ({ const Value t241154[] = {element(b_93173, 0.0), Value(G.DEEP5_4784), Value(({ Value t241155 = element(b_93173, 1.0); (num(t241155) - num(element(b_93173, 0.0))); })), Value((num(top2_93174) - G.DEEP5_4784)), ({ const Value t241156 = p_93172; ({ const Value t241157[] = {Value(0.0), top2_93174, Value(0.0), Value(G.DEEP5_4784), listed({Value(0.0), c0_93175}), listed({Value(1.0), c1_93176})}; invoke(t241156, NM(192), SITE(157884), t241157, uint32_t(6)); }); }), Value(0.0)}; invoke(t241153, NM(97), SITE(157885), t241154, uint32_t(6)); }); });
{ double i_93179 = 0.0;
for (; ({ double t241160 = i_93179; (t241160 < (({ Value t241159 = element(b_93173, 1.0); (num(t241159) - num(element(b_93173, 0.0))); }) * num(n3_93178))); }); (i_93179 = (i_93179 + 1.0))) {
{
double y_93180 = (num(top2_93174) - ({ Value t241161 = call(R3_93177, undefined, nullptr, uint32_t(0)); (num(t241161) * (num(top2_93174) - G.DEEP5_4784)); })); double s2_93181 = (0.5 + ((num(top2_93174) - y_93180) * 0.5));
(void)({ const Value t241162 = p_93172; ({ const Value t241163[] = {({ const Value t241164[] = {element(b_93173, 0.0), element(b_93173, 1.0), call(R3_93177, undefined, nullptr, uint32_t(0))}; call(G.mix34_4778, undefined, t241164, uint32_t(3)); }), Value(y_93180), Value(((0.03 + (0.05 * num(call(R3_93177, undefined, nullptr, uint32_t(0))))) * s2_93181)), Value((0.012 * s2_93181)), (less(call(R3_93177, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15247) : TX(15248)), Value(0.0)}; invoke(t241162, NM(586), SITE(157886), t241163, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 153396
Value w17818(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_94084 = num(c.fn->held_()[0]); const double h4_94085 = num(c.fn->held_()[1]); const Value u_94082 = c.fn->held_()[2];  Value p_94119 = c[0]; 
(void)({ const Value t243572 = p_94119; ({ const Value t243573[] = {TX(15548), Value((((-w_94084) / 2.0) + 0.012)), Value(((h4_94085 / 2.0) - 0.036)), Value(0.036), TX(15549), TX(35)}; invoke(t243572, NM(93), SITE(159642), t243573, uint32_t(6)); }); });
(void)({ const Value t243574 = p_94119; ({ const Value t243575[] = {listed({listed({Value((((-w_94084) / 2.0) + 0.012)), Value(((h4_94085 / 2.0) - 0.043))}), listed({Value(((w_94084 / 2.0) - 0.012)), Value(((h4_94085 / 2.0) - 0.043))})}), TX(15350), Value(0.003)}; invoke(t243574, NM(156), SITE(159643), t243575, uint32_t(3)); }); });
(void)({ const Value t243576 = p_94119; ({ const Value t243577[] = {TX(15550), Value((((-w_94084) / 2.0) + 0.012)), Value(((h4_94085 / 2.0) - 0.065)), Value(0.0168), TX(15551), TX(35), Value(600.0)}; invoke(t243576, NM(93), SITE(159644), t243577, uint32_t(7)); }); });
{ double i_94120 = 0.0;
for (; (i_94120 < 6.0); (i_94120 = (i_94120 + 1.0))) {
(void)({ const Value t243579 = p_94119; ({ const Value t243580[] = {listed({listed({Value((((-w_94084) / 2.0) + 0.012)), Value((((h4_94085 / 2.0) - 0.078) - (i_94120 * 0.0105)))}), listed({Value((((w_94084 / 2.0) - 0.014) - (0.03 * num(({ const Value t243581[] = {Value(3.0), Value(i_94120)}; call(G.hash_29, undefined, t243581, uint32_t(2)); }))))), Value((((h4_94085 / 2.0) - 0.078) - (i_94120 * 0.0105)))})}), TX(15552), Value(0.0024)}; invoke(t243579, NM(156), SITE(159645), t243580, uint32_t(3)); }); });
} }
(void)({ const Value t243582 = p_94119; ({ const Value t243583[] = {listed({listed({Value((((-w_94084) / 2.0) + 0.02)), Value((((-h4_94085) / 2.0) + 0.024))}), listed({Value(((w_94084 / 2.0) - 0.02)), Value((((-h4_94085) / 2.0) + 0.024))})}), TX(15551), Value(0.0016)}; invoke(t243582, NM(156), SITE(159646), t243583, uint32_t(3)); }); });
(void)({ const Value t243584 = p_94119; ({ const Value t243585[] = {listed({listed({Value((((-w_94084) / 2.0) + 0.01)), Value((((-h4_94085) / 2.0) + 0.024))}), listed({Value((((-w_94084) / 2.0) + 0.016)), Value((((-h4_94085) / 2.0) + 0.034))})}), TX(15350), Value(0.002)}; invoke(t243584, NM(156), SITE(159647), t243585, uint32_t(3)); }); });
(void)({ const Value t243586 = p_94119; ({ const Value t243587[] = {listed({listed({Value((((-w_94084) / 2.0) + 0.016)), Value((((-h4_94085) / 2.0) + 0.024))}), listed({Value((((-w_94084) / 2.0) + 0.01)), Value((((-h4_94085) / 2.0) + 0.034))})}), TX(15350), Value(0.002)}; invoke(t243586, NM(156), SITE(159648), t243587, uint32_t(3)); }); });
(void)({ const Value t243588 = p_94119; ({ const Value t243589[] = {Value(0.004), Value((((-h4_94085) / 2.0) + 0.03)), Value(function(w17819, "", 1, {u_94082, self}, 2))}; invoke(t243588, NM(404), SITE(159649), t243589, uint32_t(3)); }); });
return undefined;
}
// function 154131
Value w17916(const Call& c) { (void)c;   const Value t_94433 = c.fn->held_()[0]; const Value P14_94434 = c.fn->held_()[1];  Value q2_94471 = c[0]; 
return listed({Value(({ double t244579 = (num(t_94433) - num(get(P14_94434, NM(1211), SITE(160355)))); (t244579 - num(element(q2_94471, 0.0))); })), q2_94471});
}
// bake 155607
Value w18152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_95192 = get(self, NM(399), SITE(161142)); Value W6_95193 = get(E2_95192, NM(32), SITE(161143)); const Value t246434 = listOf(({ const Value t246432 = self; ({ const Value t246433[] = {Value(G.HIGH11_4907), Value(0.0)}; invoke(t246432, NM(2293), SITE(161144), t246433, uint32_t(2)); }); })); Value b_95194 = element(t246434, 0.0); Value l_95195 = element(t246434, 1.0); Value x_95196 = ({ const Value t246435 = b_95194; ({ const Value t246436[] = {TX(304)}; invoke(t246435, NM(592), SITE(161145), t246436, uint32_t(1)); }); }); double M6_95197 = ({ const double t246437 = (num(get(get(self, NM(99), SITE(161146)), NM(51), SITE(161147))) / num(W6_95193)); set(self, NM(1122), Value(t246437), SITE(161148)); t246437; });
(void)({ const double t246440 = Jround(({ Value t246439 = get(get(self, NM(99), SITE(161149)), NM(338), SITE(161150)); (num(t246439) - (num(({ const Value t246438 = get(E2_95192, NM(423), SITE(161151)); !t246438.none() ? t246438 : Value(0.34); })) * M6_95197)); })); set(self, NM(598), Value(t246440), SITE(161152)); t246440; });
Value p_95198 = ({ const Value t246441[] = {x_95196, Value(M6_95197)}; construct(G.Pen8_4902, t246441, uint32_t(2)); }); double h4_95199 = ({ double t246443 = (num(get(get(self, NM(99), SITE(161153)), NM(338), SITE(161154))) / M6_95197); (t246443 - num(({ const Value t246442 = get(E2_95192, NM(423), SITE(161155)); !t246442.none() ? t246442 : Value(0.34); }))); });
if (truthy(get(E2_95192, NM(150), SITE(161156)))) {
{
const Value t246444 = listOf(get(E2_95192, NM(150), SITE(161157))); Value place6_95200 = element(t246444, 0.0); Value cx_95201 = element(t246444, 1.0); Value hour_95202 = element(t246444, 2.0); Value i_95203 = get(get(get(self, NM(755), SITE(161158)), NM(815), SITE(161159)), NM(78), SITE(161160)); Value P14_95204 = f4823(i_95203, Value(0.0), null, made(SHAPE(790), {place6_95200}));
if (truthy(get(E2_95192, NM(1192), SITE(161161)))) {
(void)eraseAt(get(P14_95204, NM(6), SITE(161162)), get(E2_95192, NM(1192), SITE(161163)));
}
(void)({ Value t246447 = made(SHAPE(2531), {Value(M6_95197), Value(function(w18153, "X", 1, {P14_95204, cx_95201, Value(M6_95197)}, 2)), get(self, NM(598), SITE(161164)), get(b_95194, NM(51), SITE(161165)), get(b_95194, NM(338), SITE(161166)), Value(({ Value t246445 = get(self, NM(598), SITE(161167)); (num(t246445) - (G.BACK5_4908 * M6_95197)); }))}); f4826(x_95196, t246447, P14_95204, made(SHAPE(2532), {hour_95202, Value((truthy(get(get(self, NM(755), SITE(161168)), NM(201), SITE(161169))) ? 2.0 : 0.0)), ({ const Value t246446 = get(get(self, NM(755), SITE(161170)), NM(1309), SITE(161171)); truthy(t246446) ? t246446 : TX(3777); }), Value(1.0)})); });
}
}
if (truthy(get(E2_95192, NM(949), SITE(161172)))) {
{
Value i_95206 = get(get(get(self, NM(755), SITE(161173)), NM(815), SITE(161174)), NM(78), SITE(161175)); Value q2_95207 = made(SHAPE(2533), {i_95206, get(get(self, NM(755), SITE(161176)), NM(420), SITE(161177)), get(get(self, NM(755), SITE(161178)), NM(1789), SITE(161179))}); Value P14_95208 = f4867(i_95206, Value(0.0), null, q2_95207);
(void)({ const double t246449 = ({ Value t246448 = get(P14_95208, NM(99), SITE(161180)); (num(t246448) - num(get(E2_95192, NM(949), SITE(161181)))); }); set(P14_95208, NM(37), Value(t246449), SITE(161182)); t246449; });
(void)({ const Value t246450 = add(get(P14_95208, NM(37), SITE(161183)), W6_95193); set(P14_95208, NM(264), t246450, SITE(161184)); t246450; });
(void)({ Value t246456 = made(SHAPE(2531), {Value(M6_95197), Value(function(w18154, "X", 1, {P14_95208, Value(M6_95197)}, 2)), get(self, NM(598), SITE(161185)), get(b_95194, NM(51), SITE(161186)), get(b_95194, NM(338), SITE(161187)), Value(({ Value t246451 = get(self, NM(598), SITE(161188)); (num(t246451) - (G.BACK5_4908 * M6_95197)); }))}); Value t246457 = ({ Obj* t246452 = object(4); t246452->put(NM(68), Value(15.0)); t246452->put(NM(463), Value(0.0)); t246452->put(NM(1309), ({ const Value t246453 = get(get(self, NM(755), SITE(161189)), NM(1309), SITE(161190)); truthy(t246453) ? t246453 : TX(3777); })); copyInto(t246452, ({ const Value t246454[] = {q2_95207, ({ const Value t246455 = get(get(self, NM(755), SITE(161191)), NM(72), SITE(161192)); truthy(t246455) ? t246455 : Value(0.0); })}; call(G.weeks2_4566, undefined, t246454, uint32_t(2)); })); Value{t246452}; }); f4871(x_95196, t246456, P14_95208, t246457, made(SHAPE(2064), {q2_95207})); });
}
}
if (truthy(get(E2_95192, NM(508), SITE(161193)))) {
(void)({ const Value t246458 = p_95198; ({ const Value t246459[] = {Value(0.0), get(self, NM(598), SITE(161194)), Value(function(w18155, "", 1, {E2_95192, W6_95193, Value(h4_95199)}, 2))}; invoke(t246458, NM(6), SITE(161195), t246459, uint32_t(3)); }); });
}
(void)({ const Value t246460 = self; ({ const Value t246461[] = {l_95195, Value(array())}; invoke(t246460, NM(217), SITE(161196), t246461, uint32_t(2)); }); });
return undefined;
}
// open 155758
Value w18187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246642 = ({ const Value t246640 = get(get(self, NM(3285), SITE(161342)), NM(1479), SITE(161343)); ({ const Value t246641[] = {TX(4415), null}; invoke(t246640, NM(147), SITE(161344), t246641, uint32_t(2)); }); }); set(self, NM(81), t246642, SITE(161345)); t246642; });
if (truthy(({ const Value t246644 = get(self, NM(81), SITE(161346)); !truthy(t246644) ? t246644 : Value(({ Value t246643 = get(get(self, NM(81), SITE(161347)), NM(141), SITE(161348)); !equal(t246643, Value(G.VERSION_4143)); })); }))) {
(void)({ const Value t246645 = f4569(get(self, NM(81), SITE(161349))); set(self, NM(81), t246645, SITE(161350)); t246645; });
}
if (truthy(get(self, NM(81), SITE(161351)))) {
(void)f4563(get(self, NM(81), SITE(161352)));
}
(void)({ const Value t246646 = self; invoke(t246646, NM(868), SITE(161353), nullptr, uint32_t(0)); });
(void)({ const Value t246647 = listed({TX(2716)}); set(self, NM(6), t246647, SITE(161354)); t246647; });
if (truthy(({ Value t246649; t246649 = ({ const Value t246651 = ({ const Value t246650 = get(self, NM(81), SITE(161355)); if (t246650.none()) goto L246648; get(t246650, NM(1899), SITE(161356)); }); if (t246651.none()) goto L246648; get(t246651, NM(1108), SITE(161357)); }); L246648: t246649; }))) {
{
(void)eraseName(get(get(self, NM(81), SITE(161358)), NM(1899), SITE(161359)), NM(1108));
(void)({ const Value t246653 = ({ Value t246652 = get(self, NM(81), SITE(161360)); f4521(t246652, made(SHAPE(2534), {null, Value(0.0)})); }); set(self, NM(81), t246653, SITE(161361)); t246653; });
(void)({ const Value t246654 = self; invoke(t246654, NM(54), SITE(161362), nullptr, uint32_t(0)); });
(void)({ const Value t246655 = TX(15940); set(self, NM(1476), t246655, SITE(161363)); t246655; });
}
}
(void)({ const Value t246656 = null; set(self, NM(265), t246656, SITE(161364)); t246656; });
(void)({ const Value t246657 = self; invoke(t246657, NM(1971), SITE(161365), nullptr, uint32_t(0)); });
(void)({ const Value t246658 = get(self, NM(3760), SITE(161366)); invoke(t246658, NM(901), SITE(161367), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(81), SITE(161368)))) {
(void)({ const Value t246659 = self; invoke(t246659, NM(1762), SITE(161369), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(484), SITE(161370)), NM(171), SITE(161371)))) {
(void)({ const Value t246660 = get(self, NM(484), SITE(161372)); invoke(t246660, NM(802), SITE(161373), nullptr, uint32_t(0)); });
}
(void)({ const Value t246661 = self; invoke(t246661, NM(271), SITE(161374), nullptr, uint32_t(0)); });
return undefined;
}
// quiet 155792
Value w18192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(171), SITE(161387)))) {
{
(void)({ const Value t246671 = null; set(self, NM(171), t246671, SITE(161388)); t246671; });
(void)({ Value t246673; t246673 = ({ const Value t246674 = get(self, NM(3285), SITE(161389)); const Value t246675 = get(t246674, NM(1859), SITE(161390)); if (t246675.none()) goto L246672; ({ const Value t246676[] = {null}; call(t246675, t246674, t246676, uint32_t(1)); }); }); L246672: t246673; });
}
}
return undefined;
}
// done 155986
Value w18215(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_95304 = c.fn->held_()[0]; const Value extra2_95308 = c.fn->held_()[1];  Value r_95311 = c[0]; 
Value was_95312 = get(self, NM(81), SITE(161688));
(void)({ const Value t246952 = ({ const Value t246950[] = {get(self, NM(81), SITE(161689)), TX(4173), get(c2_95304, NM(385), SITE(161690)), ({ Obj* t246951 = object(2); copyInto(t246951, r_95311); copyInto(t246951, extra2_95308); Value{t246951}; })}; call(G.act2_6012, undefined, t246950, uint32_t(4)); }); set(self, NM(81), t246952, SITE(161691)); t246952; });
(void)({ const Value t246953 = self; ({ const Value t246954[] = {was_95312}; invoke(t246953, NM(1980), SITE(161692), t246954, uint32_t(1)); }); });
(void)({ const Value t246955 = self; ({ const Value t246956[] = {TX(4173), was_95312, get(self, NM(81), SITE(161693))}; invoke(t246955, NM(1094), SITE(161694), t246956, uint32_t(3)); }); });
(void)({ const Value t246957 = self; invoke(t246957, NM(54), SITE(161695), nullptr, uint32_t(0)); });
return undefined;
}
// function 156079
Value w18224(const Call& c) { (void)c;   const Value s2_95329 = c.fn->held_()[0];  Value __95330 = c[0]; Value k_95331 = c[1]; 
return glue({TX(15969), (less(k_95331, get(s2_95329, NM(1849), SITE(161865)), 0) ? TX(2241) : TX(26)), TX(13339)});
}
// deal 156131
Value w18250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95390 = c[0]; 
return ({ const Value t247225[] = {get(self, NM(72), SITE(162025)), made(SHAPE(2547), {id_95390, ({ const Value t247230 = ({ Value t247227; t247227 = ({ const Value t247228 = get(self, NM(3285), SITE(162026)); const Value t247229 = get(t247228, NM(395), SITE(162027)); if (t247229.none()) goto L247226; call(t247229, t247228, nullptr, uint32_t(0)); }); L247226: t247227; }); !t247230.none() ? t247230 : Value(2.0); })})}; call(G.newCareer_5985, undefined, t247225, uint32_t(2)); });
}
// function 156272
Value w18330(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_95565 = c[0]; 
return ({ const Value t247743 = self; ({ const Value t247744[] = {g_95565}; invoke(t247743, NM(204), SITE(162557), t247744, uint32_t(1)); }); });
}
// warmth 156860
Value w18382(const Call& c) { (void)c;     Value t_95642 = c[0]; 
return Value((({ Value t248223 = get(t_95642, NM(2259), SITE(162982)); less(t248223, ({ const Value t248222 = get(t_95642, NM(2260), SITE(162983)); !t248222.none() ? t248222 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t248221 = get(t_95642, NM(2259), SITE(162980)); less(t248221, ({ const Value t248220 = get(t_95642, NM(3235), SITE(162981)); !t248220.none() ? t248220 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// ask 157580
Value w18494(const Call& c) { Globals& G = *now_; (void)c;     Value k_95735 = c[0]; Value name_95736 = c[1]; Value o_95737 = c[2]; Value on13_95738 = c[3]; Value t248664 = c[4]; if (t248664.undef()) t248664 = TX(26); Value note2_95739 = t248664; Value t248665 = c[5]; if (t248665.undef()) t248665 = TX(26); Value mark_95740 = t248665; 
return (truthy(({ const Value t248673[] = {k_95735}; call(G.fixed2_5115, undefined, t248673, uint32_t(1)); })) ? TX(26) : glue({TX(16281), mark_95740, TX(13357), name_95736, TX(4414), (truthy(note2_95739) ? glue({TX(16282), k_95735, TX(16283), name_95736, TX(16002), ({ const Value t248666 = G.shown2_5114; ({ const Value t248667[] = {k_95735}; invoke(t248666, NM(10), SITE(163428), t248667, uint32_t(1)); }); }), TX(16284)}) : TX(26)), TX(15989), (truthy(note2_95739) ? glue({TX(16285), k_95735, TX(13425), (truthy(({ const Value t248668 = G.shown2_5114; ({ const Value t248669[] = {k_95735}; invoke(t248668, NM(10), SITE(163429), t248669, uint32_t(1)); }); })) ? TX(26) : TX(4639)), TX(13432), note2_95739, TX(15956)}) : TX(26)), ({ const Value t248670[] = {k_95735, ({ const Value t248671 = o_95737; ({ const Value t248672[] = {Value(function(w18495, "", 2, {}, 2))}; invoke(t248671, NM(41), SITE(163430), t248672, uint32_t(1)); }); }), on13_95738}; call(G.pick6_5118, undefined, t248670, uint32_t(3)); })}));
}
// rumbleAsk 157641
Value w18536(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248916[] = {TX(16513), TX(16514), listed({listed({Value(0.0), TX(16383)}), listed({Value(2.0), TX(16515)}), listed({Value(1.0), TX(16312)}), listed({Value(3.0), TX(16516)})}), get(get(G.S36_4984, NM(2221), SITE(163702)), NM(3061), SITE(163703)), (truthy(get(G.pad_5175, NM(171), SITE(163704))) ? TX(26) : call(G.RUMBLES_5132, undefined, nullptr, uint32_t(0)))}; call(G.ask_5119, undefined, t248916, uint32_t(5)); }), (truthy(({ const Value t248919 = get(G.pad_5175, NM(171), SITE(163707)); !truthy(t248919) ? t248919 : get(get(G.S36_4984, NM(2221), SITE(163708)), NM(3061), SITE(163709)); })) ? glue({TX(16517), (truthy(({ const Value t248918 = get(G.rum_5174, NM(1952), SITE(163705)); truthy(t248918) ? t248918 : Value(equal(({ const Value t248917 = G.rum_5174; invoke(t248917, NM(642), SITE(163706), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(15955), call(G.RUMBLES_5132, undefined, nullptr, uint32_t(0)), TX(15956)}) : TX(26))}) : TX(26))});
}
// footwork 157656
Value w18549(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_95826 = call(G.feet2_5137, undefined, nullptr, uint32_t(0)); Value was_95827 = G.padFeet_5136;
if (equal(f3_95826, was_95827)) {
return undefined;
}
(void)({ const Value t249018 = G.pad_5175; invoke(t249018, NM(3581), SITE(163783), nullptr, uint32_t(0)); });
(void)f5436();
if (truthy(({ const Value t249019 = get(G.S36_4984, NM(2198), SITE(163784)); !truthy(t249019) ? t249019 : Value(!truthy(call(G.away2_5151, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t249020[] = {(equal(f3_95826, Value(2.0)) ? glue({TX(16613), ({ const Value t249021 = G.pad_5175; ({ const Value t249022[] = {TX(13812)}; invoke(t249021, NM(18), SITE(163785), t249022, uint32_t(1)); }); }), TX(16614)}) : (equal(f3_95826, Value(1.0)) ? glue({TX(16615), ({ const Value t249023 = G.pad_5175; ({ const Value t249024[] = {TX(13812)}; invoke(t249023, NM(18), SITE(163786), t249024, uint32_t(1)); }); }), TX(16616)}) : TX(26))), TX(26), Value(4200.0)}; call(G.say3_6180, undefined, t249020, uint32_t(3)); });
}
return undefined;
}
// function 158247
Value w18656(const Call& c) { (void)c;     Value e_95921 = c[0]; 
return ({ const Value t249568 = get(e_95921, NM(3800), SITE(164247)); !truthy(t249568) ? t249568 : lengthOf(({ const Value t249567 = e_95921; invoke(t249567, NM(3801), SITE(164248), nullptr, uint32_t(0)); }), SITE(164249)); });
}
// function 158323
Value w18693(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249644 = G.host3_4965; ({ const Value t249645[] = {TX(2809)}; invoke(t249644, NM(2174), SITE(164298), t249645, uint32_t(1)); }); });
}
// function 158832
Value w18721(const Call& c) { Globals& G = *now_; (void)c;   const Value k_95976 = c.fn->held_()[0];   
(void)({ const Value t249768 = k_95976; set(G.WARM_120, NM(107), t249768, SITE(164418)); t249768; });
return undefined;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f16, "tune.js:8 shiftPoints"},
{(const void*)w278, "road.js:129 function"},
{(const void*)w300, "road.js:154 function"},
{(const void*)w320, "road.js:28 function"},
{(const void*)f407, "roadfine.js:35 mirror3"},
{(const void*)w473, "figure.js:151 function"},
{(const void*)f495, "figure.js:187 ln"},
{(const void*)w547, "figure.js:197 wrench"},
{(const void*)f651, "wildkin.js:48 put5"},
{(const void*)f820, "stationlocal.js:41 local"},
{(const void*)g960, "stationlocal.js:131 function"}, {(const void*)w960, "stationlocal.js:131 function"},
{(const void*)g1102, "stationwild.js:48 function"}, {(const void*)w1102, "stationwild.js:48 function"},
{(const void*)f1252, "stationmoonrest.js:13 R3"},
{(const void*)g1273, "stationmoonrest.js:34 function"}, {(const void*)w1273, "stationmoonrest.js:34 function"},
{(const void*)w1284, "stationmoonrest.js:40 function"},
{(const void*)w1307, "stationplays.js:36 function"},
{(const void*)g1336, "stationmoon.js:20 function"}, {(const void*)w1336, "stationmoon.js:20 function"},
{(const void*)w1375, "stationmoon.js:33 function"},
{(const void*)w1483, "carpipes.js:24 function"},
{(const void*)w1552, "carart.js:1300 function"},
{(const void*)f1584, "carart.js:1378 kits"},
{(const void*)w1601, "carart.js:1416 function"},
{(const void*)w1646, "roadcut.js:46 function"},
{(const void*)w1676, "roadpaint.js:22 function"},
{(const void*)w1696, "roadpaint.js:48 function"},
{(const void*)w1698, "roadpaint.js:48 function"},
{(const void*)f1779, "leaf.js:6 retire"},
{(const void*)w1812, "weather.js:162 function"},
{(const void*)w1851, "light.js:128 function"},
{(const void*)f1870, "roadview.js:129 lightning"},
{(const void*)f1885, "roadview.js:230 sea"},
{(const void*)f2007, "roadview.js:503 top2"}, {(const void*)w2007, "roadview.js:503 top2"},
{(const void*)f2050, "roadview.js:602 board9"}, {(const void*)w2050, "roadview.js:602 board9"},
{(const void*)f2117, "roadview.js:172 still_"}, {(const void*)w2117, "roadview.js:172 still_"},
{(const void*)f2133, "roadview.js:180 coastOf"},
{(const void*)f2175, "roadview.js:524 low9"},
{(const void*)w2180, "roadview.js:538 function"},
{(const void*)f2206, "roadview.js:729 X"},
{(const void*)f2273, "nevadaview.js:110 at11"},
{(const void*)f2419, "nevadacity.js:141 digger"},
{(const void*)f2433, "nevadacity.js:160 on13"},
{(const void*)w2451, "africahouses.js:26 function"},
{(const void*)f2500, "africaview.js:128 heaven2"}, {(const void*)w2500, "africaview.js:128 heaven2"},
{(const void*)w2509, "africaview.js:141 function"},
{(const void*)f2544, "africamarket.js:89 backs"},
{(const void*)f2562, "asiaview.js:96 tint4"},
{(const void*)f2563, "asiaview.js:98 out7"},
{(const void*)f2571, "asiaview.js:115 isTea"},
{(const void*)f2608, "asiaview.js:162 path4"},
{(const void*)w2611, "asiaview.js:167 function"},
{(const void*)w2649, "asiaplaces.js:70 function"},
{(const void*)f2701, "africaplaces.js:58 either3"},
{(const void*)f2755, "floridaview.js:106 pools"},
{(const void*)f2857, "moonlock.js:43 visit3"},
{(const void*)f2860, "moonlock.js:51 since"},
{(const void*)f2906, "mooncity.js:45 frame"},
{(const void*)w2953, "mooncity.js:108 function"},
{(const void*)f2992, "mooncity.js:138 heap4"}, {(const void*)w2992, "mooncity.js:138 heap4"},
{(const void*)f2999, "mooncity.js:143 t"},
{(const void*)f3000, "mooncity.js:146 inside5"},
{(const void*)w3073, "mooncity.js:234 function"},
{(const void*)w3167, "moonrest.js:31 function"},
{(const void*)f3174, "dreamview.js:21 pet"},
{(const void*)f3277, "japantokyo.js:55 skyline4"},
{(const void*)w3318, "japantokyo.js:138 function"},
{(const void*)f3340, "japantokyo.js:173 zn"}, {(const void*)w3340, "japantokyo.js:173 zn"},
{(const void*)w3372, "japantokyo.js:218 function"},
{(const void*)f3403, "japantowns.js:38 behindTown"},
{(const void*)f3439, "japansights.js:79 ferriswheel"}, {(const void*)w3439, "japansights.js:79 ferriswheel"},
{(const void*)w3483, "japancars.js:28 function"},
{(const void*)f3556, "stop.js:39 face4"},
{(const void*)w3582, "form3.js:63 function"},
{(const void*)w3643, "form3.js:114 function"},
{(const void*)f3760, "loose.js:32 hash3"},
{(const void*)w3864, "solid.js:9 draw"},
{(const void*)w3881, "solid.js:19 inside"},
{(const void*)w3970, "solid.js:76 function"},
{(const void*)f4076, "traffic.js:442 ustail"},
{(const void*)w4123, "moonview.js:39 function"},
{(const void*)w4239, "radio.js:23 function"},
{(const void*)f4251, "tilt.js:5 turned2"},
{(const void*)f4253, "pad.js:66 nearest"},
{(const void*)w4288, "builder.js:111 function"},
{(const void*)f4313, "builder.js:15 target"},
{(const void*)w4386, "career.js:74 function"},
{(const void*)f4470, "career.js:493 finish"},
{(const void*)w4473, "career.js:494 function"},
{(const void*)w4657, "shoprudy.js:39 function"},
{(const void*)w4663, "shoprudy.js:39 function"},
{(const void*)w4726, "shopunder.js:33 function"},
{(const void*)w4779, "shopollie.js:72 function"},
{(const void*)f4836, "shopdrive.js:35 inG"},
{(const void*)w4864, "shopdrive.js:48 function"},
{(const void*)w4872, "shophome.js:48 function"},
{(const void*)w4950, "shopshed.js:26 function"},
{(const void*)f5109, "shopshed.js:292 ribbon"},
{(const void*)w5172, "shopacts.js:47 function"},
{(const void*)w5232, "shopacts.js:147 function"},
{(const void*)w5287, "shopdeal.js:77 function"},
{(const void*)w5354, "shopbig.js:68 function"},
{(const void*)f5412, "main.js:259 screenful"}, {(const void*)w5412, "main.js:259 screenful"},
{(const void*)w5510, "beat.js:11 learn"},
{(const void*)w5701, "draw.js:248 draw"},
{(const void*)f5754, "dials2.js:122 paper2"},
{(const void*)w5756, "dials2.js:130 max"},
{(const void*)w5791, "dials2.js:216 back"},
{(const void*)w5829, "dials2.js:319 function"},
{(const void*)w5880, "dials2.js:429 live"},
{(const void*)w5983, "dials.js:229 live"},
{(const void*)w6059, "dials.js:361 function"},
{(const void*)f6238, "germanyview.js:6 X"}, {(const void*)w6238, "germanyview.js:6 X"},
{(const void*)w6313, "germanchurches.js:54 paintChurch"},
{(const void*)w6332, "germanydom.js:21 stone"},
{(const void*)w6336, "germanydom.js:40 blocks"},
{(const void*)w6376, "alpsview.js:7 function"},
{(const void*)w6379, "alpsview.js:7 function"},
{(const void*)f6406, "alpsview.js:60 soil"},
{(const void*)w6410, "alpsview.js:61 function"},
{(const void*)w6431, "alpsview.js:82 function"},
{(const void*)w6435, "alpsview.js:95 fences"},
{(const void*)w6479, "alpsview.js:158 photo"},
{(const void*)w6527, "germanysights.js:92 elevated"},
{(const void*)w6565, "germanysights.js:160 function"},
{(const void*)w6685, "germanylittles.js:10 function"},
{(const void*)w6716, "germanylittles.js:71 farmshop"},
{(const void*)w6726, "germanylittles.js:91 carriage"},
{(const void*)w6731, "germanylittles.js:96 wheelmonument"},
{(const void*)w6740, "germanylittles.js:107 lanterns"},
{(const void*)w6760, "europe.js:29 species"},
{(const void*)w6787, "roadfine.js:44 function"},
{(const void*)w6829, "roadhorn.js:21 honk"},
{(const void*)w6876, "roadfast.js:53 badge"},
{(const void*)f6926, "roadclose.js:60 near11"},
{(const void*)w6940, "roadknown.js:9 function"},
{(const void*)w6970, "roadhand.js:10 constructor"},
{(const void*)w7066, "figure.js:15 call"},
{(const void*)w7302, "roadyard.js:49 need"},
{(const void*)g7500, "stationplays.js:75 function"}, {(const void*)w7500, "stationplays.js:75 function"},
{(const void*)w7593, "stationway.js:48 ours"},
{(const void*)g7601, "stationlife.js:45 through"}, {(const void*)w7601, "stationlife.js:45 through"},
{(const void*)w7677, "stationlife.js:142 function"},
{(const void*)w7705, "stationlife.js:174 function"},
{(const void*)w7813, "stationlife.js:257 handcart"},
{(const void*)w7856, "africabeasts.js:78 function"},
{(const void*)w7892, "carlines.js:69 at"},
{(const void*)w7976, "carart.js:1319 panes2"},
{(const void*)w8108, "roadage.js:156 function"},
{(const void*)w8170, "cloudpaint.js:165 function"},
{(const void*)w8212, "clouds.js:143 function"},
{(const void*)w8225, "weather.js:46 function"},
{(const void*)w8343, "weatherview.js:27 heavyOf"},
{(const void*)w8357, "weatherview.js:61 glass"},
{(const void*)w8386, "weatherview.js:115 sign"},
{(const void*)w8400, "weatherview.js:169 stones"},
{(const void*)w8612, "alpsvillage.js:30 X"},
{(const void*)w8968, "nevadaland.js:9 flat2"},
{(const void*)w9052, "nevadaregions.js:37 function"},
{(const void*)w9172, "nevadasights.js:104 sheepwagon"},
{(const void*)w9255, "nevadalittles.js:27 walkers"},
{(const void*)w9350, "nevadalittles.js:149 prospector"},
{(const void*)w9544, "africalittles.js:11 sees"},
{(const void*)w9569, "africalittles.js:38 ostriches"},
{(const void*)w9589, "africalittles.js:48 function"},
{(const void*)w9705, "africaview.js:57 function"},
{(const void*)w9796, "africamarket.js:21 function"},
{(const void*)w9906, "asiaview.js:195 washing"},
{(const void*)w10280, "africa.js:47 snow"},
{(const void*)w10292, "africa.js:86 species"},
{(const void*)w10381, "asiabazaar.js:71 wat"},
{(const void*)w10425, "asia.js:76 species"},
{(const void*)f10498, "floridaview.js:155 q2"},
{(const void*)f10501, "floridaview.js:158 rocket2"},
{(const void*)w10536, "floridaview.js:197 ranch"},
{(const void*)w10588, "floridaview.js:257 boatforsale"},
{(const void*)w10738, "floridaplaces.js:211 dryport"},
{(const void*)w10739, "floridaplaces.js:211 function"},
{(const void*)w10834, "floridacity.js:25 field"},
{(const void*)f10837, "floridacity.js:42 r"},
{(const void*)w10893, "florida.js:83 species"},
{(const void*)w10917, "moonlock.js:12 function"},
{(const void*)w10937, "moonplace.js:14 function"},
{(const void*)f10996, "moonstamp.js:68 r"},
{(const void*)f11005, "moonstamp.js:78 r"},
{(const void*)w11051, "moontown.js:60 function"},
{(const void*)w11074, "moontown.js:88 clock"},
{(const void*)w11102, "moontown.js:134 pickItem"},
{(const void*)w11127, "mooncity.js:16 ground"},
{(const void*)w11133, "mooncity.js:65 function"},
{(const void*)w11190, "moonlockview.js:10 tone"},
{(const void*)w11267, "moonstation.js:6 kindOf4"},
{(const void*)w11268, "moonstation.js:6 pickOf"},
{(const void*)w11277, "moonstation.js:52 function"},
{(const void*)w11320, "dreamview.js:97 blinker"},
{(const void*)w11496, "japantokyo.js:33 function"},
{(const void*)f11560, "japanplaces.js:23 low9"}, {(const void*)w11560, "japanplaces.js:23 low9"},
{(const void*)w11664, "japanlittles.js:40 bump"},
{(const void*)w11764, "japanlittles.js:143 steamvent"},
{(const void*)w11853, "track.js:20 inside"},
{(const void*)w11867, "stamps.js:15 function"},
{(const void*)w12148, "moon.js:127 function"},
{(const void*)f12410, "scene.js:51 at11"},
{(const void*)w12513, "scene.js:152 function"},
{(const void*)w12593, "sky.js:6 wrap"},
{(const void*)w12653, "solid.js:4 sheet5"},
{(const void*)w12669, "traffic.js:8 function"},
{(const void*)w12673, "traffic.js:12 pan"},
{(const void*)w12833, "traffic.js:316 function"},
{(const void*)w12940, "traffic.js:509 face"},
{(const void*)w12980, "traffic.js:596 back"},
{(const void*)w13026, "traffic.js:654 function"},
{(const void*)w13213, "young.js:480 dash"},
{(const void*)w13237, "young.js:689 draw"},
{(const void*)w13401, "cars3.js:18 mesh"},
{(const void*)w13466, "cars2.js:148 rear"},
{(const void*)w13490, "cars2.js:373 bonnet"},
{(const void*)w13546, "hoods.js:44 draw"},
{(const void*)w13559, "hoods.js:64 draw"},
{(const void*)w13771, "others.js:52 r"},
{(const void*)w13828, "view.js:55 function"},
{(const void*)w13845, "view.js:75 tone"},
{(const void*)f13866, "view.js:113 of2"},
{(const void*)w14033, "room.js:61 function"},
{(const void*)w14109, "cars2.js:2 speaker4"},
{(const void*)w14114, "cars2.js:27 door"},
{(const void*)w14126, "cab.js:5 hex8"},
{(const void*)w14213, "shopthings.js:1 clutch"},
{(const void*)w14251, "shopthings.js:1 turbo"},
{(const void*)w14298, "shopthings.js:85 clutch"},
{(const void*)w14335, "shopthings.js:120 hubclock"},
{(const void*)w14407, "shopwrecks.js:107 packed"},
{(const void*)w14479, "scene.js:250 stroll"},
{(const void*)w14494, "scene.js:278 wipe"},
{(const void*)f14522, "scene.js:383 see3"},
{(const void*)w14605, "crash.js:9 function"},
{(const void*)w14607, "crash.js:13 car"},
{(const void*)w14624, "crash.js:80 stop"},
{(const void*)w14677, "strip.js:13 setCar"},
{(const void*)w14755, "garage.js:22 function"},
{(const void*)w14756, "garage.js:25 dyno"},
{(const void*)w14811, "crowd.js:24 db"},
{(const void*)w14890, "crowd.js:260 function"},
{(const void*)w14942, "surroundlife.js:30 function"},
{(const void*)w14959, "surroundlife.js:48 function"},
{(const void*)w15254, "surround.js:148 function"},
{(const void*)w15283, "surround.js:165 function"},
{(const void*)f15634, "stage.js:160 hand5"},
{(const void*)f15662, "venue.js:63 q_"}, {(const void*)w15662, "venue.js:63 q_"},
{(const void*)w15691, "roadaid.js:40 constructor"},
{(const void*)w15736, "tour.js:68 cut"},
{(const void*)w15853, "rumble.js:17 beat3"},
{(const void*)w15884, "career.js:77 The"},
{(const void*)w15934, "career.js:228 shiftPay"},
{(const void*)w16075, "career.js:491 show2"},
{(const void*)w16082, "career.js:509 shift"},
{(const void*)w16140, "career.js:556 function"},
{(const void*)w16170, "career.js:594 price"},
{(const void*)w16182, "career.js:602 loanSizes"},
{(const void*)w16284, "career.js:916 function"},
{(const void*)w16285, "career.js:916 function"},
{(const void*)w16297, "career.js:920 function"},
{(const void*)w16530, "shopmarta.js:50 function"},
{(const void*)w16613, "shopollie.js:39 under7"},
{(const void*)w16722, "shopollie.js:183 function"},
{(const void*)w16760, "shophome.js:1 act"},
{(const void*)w16855, "shophome.js:31 function"},
{(const void*)w16864, "shophome.js:38 overall"},
{(const void*)w16877, "shophome.js:85 function"},
{(const void*)w17061, "shopshed.js:114 fell"},
{(const void*)w17143, "shoplife.js:20 view"},
{(const void*)w17162, "shoplife.js:23 function"},
{(const void*)w17198, "shoplife.js:35 function"},
{(const void*)w17211, "shoplife.js:38 at"},
{(const void*)w17232, "shoplife.js:45 function"},
{(const void*)w17235, "shoplife.js:46 function"},
{(const void*)w17303, "shopsound.js:20 constructor"},
{(const void*)w17462, "shopview.js:18 function"},
{(const void*)w17529, "shopdeal.js:58 spot4"},
{(const void*)w17622, "firstplaces.js:16 wet5"},
{(const void*)w17818, "firstevening.js:184 function"},
{(const void*)w17916, "lastweek.js:66 function"},
{(const void*)w18152, "weekcard.js:199 bake"},
{(const void*)w18187, "careerview.js:74 open"},
{(const void*)w18192, "careerview.js:79 quiet"},
{(const void*)w18215, "careerview.js:118 done"},
{(const void*)w18224, "careerview.js:135 function"},
{(const void*)w18250, "careerview.js:163 deal"},
{(const void*)w18330, "careerview.js:240 function"},
{(const void*)w18382, "main.js:152 warmth"},
{(const void*)w18494, "main.js:294 ask"},
{(const void*)w18536, "main.js:326 rumbleAsk"},
{(const void*)w18549, "main.js:337 footwork"},
{(const void*)w18656, "main.js:430 function"},
{(const void*)w18693, "main.js:439 function"},
{(const void*)w18721, "main.js:553 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
