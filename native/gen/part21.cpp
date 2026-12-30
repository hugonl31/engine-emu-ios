#include "game.hpp"
// r 10760
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8210 = c.fn->held_()[0]; Box* g_8213 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8228 = c[0]; 
return ({ const Value t1771[] = {sd_8210, add(Value(1651.0), q2_8228), g_8213->v}; call(G.hash_224, undefined, t1771, uint32_t(3)); });
}
// function 17048
Value w286(const Call& c) { (void)c;   const double a2_9310 = num(c.fn->held_()[0]); const double g0_9260 = num(c.fn->held_()[1]); Box* f3_9309 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9261 = num(c.fn->held_()[3]);  Value e_9311 = c[0]; 
return listed({listed({Value(((a2_9310 + 0.1) + (num(e_9311) * 0.457))), Value(((g0_9260 + ((num(f3_9309->v) - 1.0) * f0_9261)) + 0.2))}), listed({Value(((a2_9310 + 0.1) + (num(e_9311) * 0.457))), Value(((g0_9260 + ((num(f3_9309->v) - 1.0) * f0_9261)) + 1.15))})});
}
// fuel 19270
Value w334(const Call& c) { (void)c;   const Value taken_9531 = c.fn->held_()[0]; const Value put6_9533 = c.fn->held_()[1]; const Value r_9490 = c.fn->held_()[2]; const Value c2_9488 = c.fn->held_()[3]; Box* NAMES13_9425 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_9530 = c.fn->held_()[5];  Value x2_9691 = c[0]; Value over21_9692 = c[1]; 
(void)({ const Value t4910 = taken_9531; ({ const Value t4911[] = {listed({Value((num(x2_9691) - 1100.0)), add(x2_9691, Value(350.0))})}; invoke(t4910, NM(2), SITE(3064), t4911, uint32_t(1)); }); });
(void)f323(TX(40), x2_9691, made(SHAPE(60), {f367(r_9490, get(c2_9488, NM(89), SITE(3065)), NAMES13_9425), TX(193), over21_9692, Value(std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t4912 = r_9490; ({ const Value t4913[] = {Value((-0.05)), Value(0.05)}; invoke(t4912, NM(431), SITE(3066), t4913, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_9488, items_9530);
return undefined;
}
// function 19005
Value w369(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9820 = c.fn->held_()[1]; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_9821 = element(JOURNEYS_9424->v, f366(j_9820, JOURNEYS_9424, seed2_9420)); Value raw_9822 = ({ const Value t5036 = list6_9821; ({ const Value t5037[] = {Value(function(w370, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_9420), 0), j_9820}, 2))}; invoke(t5036, NM(16), SITE(3175), t5037, uint32_t(1)); }); }); Value sum5_9823 = ({ const Value t5038 = raw_9822; ({ const Value t5039[] = {Value(function(w371, "", 2, {}, 2))}; invoke(t5038, NM(498), SITE(3176), t5039, uint32_t(1)); }); }); Value out10_9824 = Value(array());
Box* s2_9825 = box(Value((num(j_9820) * G.J2_662)));
(void)({ const Value t5040 = list6_9821; ({ const Value t5041[] = {Value(function(w372, "", 2, {raw_9822, sum5_9823, out10_9824, Value(reinterpret_cast<uint64_t>(s2_9825), 0), j_9820}, 2))}; invoke(t5040, NM(21), SITE(3177), t5041, uint32_t(1)); }); });
(void)({ Value t5045 = element(out10_9824, (num(lengthOf(out10_9824, SITE(3180))) - 1.0)); ({ const double t5044 = ({ double t5043 = ({ Value t5042 = add(j_9820, Value(1.0)); (num(t5042) * G.J2_662); }); (t5043 - num(get(element(out10_9824, (num(lengthOf(out10_9824, SITE(3178))) - 1.0)), NM(98), SITE(3179)))); }); set(t5045, NM(171), Value(t5044), SITE(3181)); t5044; }); });
return out10_9824;
}
// room8 19033
double f386(Value c2_9866, Box* REG_9423) { 
Value R3_9867 = element(REG_9423->v, get(c2_9866, NM(89), SITE(3222)));
return (truthy(get(R3_9867, NM(417), SITE(3227))) ? 1000000000.0 : ({ double t5106 = ((num((truthy(get(R3_9867, NM(414), SITE(3225))) ? Value(Jmin(num(get(R3_9867, NM(288), SITE(3223))), 4.5)) : get(R3_9867, NM(288), SITE(3224)))) / 100.0) * 0.7); (t5106 * Jmax(200.0, (num(get(c2_9866, NM(171), SITE(3226))) - 1300.0))); }));
}
// moved2 19048
Value f397(Value j_9884, Value key7_9885, Value before2_9886, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { 
Value c2_9887 = f396(j_9884, key7_9885, seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424);
if (!truthy(c2_9887)) {
return null;
}
Value p_9888 = ({ const Value t5126 = before2_9886; ({ const Value t5127[] = {global(NM(501), SITE(3239))}; invoke(t5126, NM(52), SITE(3240), t5127, uint32_t(1)); }); }); Value ok2_9889 = Value(function(w398, "ok2", 1, {p_9888}, 2));
return (truthy(f398(c2_9887, p_9888)) ? c2_9887 : ({ const Value t5130 = ({ const Value t5128 = f393(j_9884, key7_9885, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420); ({ const Value t5129[] = {ok2_9889}; invoke(t5128, NM(355), SITE(3241), t5129, uint32_t(1)); }); }); truthy(t5130) ? t5130 : null; }));
}
// function 19051
Value w399(const Call& c) { (void)c;   const Value q2_9890 = c.fn->held_()[0];  Value o_9891 = c[0]; 
return Value((({ double t5134 = ({ Value t5133 = get(q2_9890, NM(98), SITE(3243)); (num(t5133) - num(get(o_9891, NM(98), SITE(3244)))); }); (t5134 - num(get(o_9891, NM(171), SITE(3245)))); }) > 120000.0));
}
// at14 20004
Value f466(double e_10245, Value R3_10227, double turn5_10229) { Globals& G = *now_; 
return (truthy(get(R3_10227, NM(544), SITE(3728))) ? listed({({ Value t5791 = element(get(R3_10227, NM(544), SITE(3723)), 0.0); add(t5791, Value(({ Value t5790 = ({ const Value t5789[] = {Value((turn5_10229 + e_10245))}; call(G.cos_689, undefined, t5789, uint32_t(1)); }); (num(t5790) * num(element(get(R3_10227, NM(544), SITE(3724)), 2.0))); }))); }), ({ Value t5794 = element(get(R3_10227, NM(544), SITE(3725)), 1.0); add(t5794, Value(({ Value t5793 = ({ const Value t5792[] = {Value((turn5_10229 + e_10245))}; call(G.sin_688, undefined, t5792, uint32_t(1)); }); (num(t5793) * num(element(get(R3_10227, NM(544), SITE(3726)), 2.0))); }))); })}) : get(R3_10227, NM(188), SITE(3727)));
}
// peak 24494
Value f508(Value sd_10584, Value n3_10585, Value i_10586, Value R3_10587, Value dx_10588) { Globals& G = *now_; 
double X_10590 = (Jround((({ Value t6634 = ({ Value t6633 = add(i_10586, Value(0.22)); add(t6633, Value((0.56 * num(f509(0.0, sd_10584, n3_10585, i_10586))))); }); (num(t6634) * num(get(R3_10587, NM(303), SITE(4479)))); }) / num(dx_10588))) * num(dx_10588)); Value kind3_10591 = ((!truthy(get(R3_10587, NM(15), SITE(4482))) && less(f509(6.0, sd_10584, n3_10585, i_10586), Value(0.07), 0)) ? TX(314) : ((!truthy(get(R3_10587, NM(15), SITE(4481))) && less(f509(6.0, sd_10584, n3_10585, i_10586), Value(0.17), 0)) ? TX(315) : (truthy(({ const Value t6635 = get(R3_10587, NM(15), SITE(4480)); !truthy(t6635) ? t6635 : Value(less(f509(6.0, sd_10584, n3_10585, i_10586), Value(0.5), 0)); })) ? TX(316) : TX(2))));
return made(SHAPE(83), {Value(X_10590), ({ Value t6637 = ({ const Value t6636[] = {get(R3_10587, NM(450), SITE(4483)), get(R3_10587, NM(428), SITE(4484)), Value(Jpow(num(f509(1.0, sd_10584, n3_10585, i_10586)), 1.15))}; call(G.mix3_221, undefined, t6636, uint32_t(3)); }); add(t6637, Value((equal(kind3_10591, TX(315)) ? 260.0 : 0.0))); }), Value(({ double t6640 = ({ Value t6639 = get(R3_10587, NM(303), SITE(4485)); (num(t6639) * num(({ const Value t6638[] = {Value(0.62), Value(1.02), f509(2.0, sd_10584, n3_10585, i_10586)}; call(G.mix3_221, undefined, t6638, uint32_t(3)); }))); }); (t6640 * (equal(kind3_10591, TX(315)) ? 0.8 : 1.0)); })), Value(({ double t6643 = ({ Value t6642 = get(R3_10587, NM(303), SITE(4486)); (num(t6642) * num(({ const Value t6641[] = {Value(0.62), Value(1.02), f509(3.0, sd_10584, n3_10585, i_10586)}; call(G.mix3_221, undefined, t6641, uint32_t(3)); }))); }); (t6643 * (equal(kind3_10591, TX(315)) ? 0.72 : 1.0)); })), (equal(kind3_10591, TX(315)) ? Value(0.72) : (truthy(get(R3_10587, NM(15), SITE(4487))) ? Value(1.5) : ({ const Value t6644[] = {Value(0.82), Value(1.05), f509(4.0, sd_10584, n3_10585, i_10586)}; call(G.mix3_221, undefined, t6644, uint32_t(3)); }))), kind3_10591, i_10586, f509(5.0, sd_10584, n3_10585, i_10586)});
}
// book 25730
Value w594(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value it_10986 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
return ({ double t7926 = (num(x_10984) - 0.02); f555(Value(t7926), Value((num(y_10985) - 0.04)), 0.14, 0.18, it_10986, undefined, area5_10979); });
}
// function 26710
Value w679(const Call& c) { (void)c;   const Value face4_11139 = c.fn->held_()[0]; Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11071 = c.fn->held_()[2];   
if (!truthy(face4_11139)) {
(void)({ const Value t9134 = c2_11065->v; ({ const Value t9135[] = {get(q2_11071, NM(200), SITE(5915))}; invoke(t9134, NM(163), SITE(5916), t9135, uint32_t(1)); }); });
}
return undefined;
}
// g 28570
Value w736(const Call& c) { (void)c;   const Value c2_11807 = c.fn->held_()[0];  Value i_11883 = c[0]; Value p_11884 = restArgs(c, 1); 
return ({ const Value t11450 = c2_11807; const Value t11451 = element(t11450, i_11883); ({ Arr* t11452 = array(1); spread(t11452, ({ const Value t11453 = p_11884; invoke(t11453, NM(634), SITE(7261), nullptr, uint32_t(0)); })); const Value t11452r = call(t11451, t11450, t11452->a, uint32_t(t11452->n)); keep(t11452); t11452r; }); });
}
// gravel 29329
Value f752(Value K_12028, Value i_12029, Value XS_12030) { Globals& G = *now_; 
const Value t11850 = K_12028; needObject(t11850); Value c2_12031 = get(t11850, NM(128), SITE(7589)); Value world_12032 = get(t11850, NM(119), SITE(7590)); Value css12_12033 = get(t11850, NM(233), SITE(7591)); Value mixc16_12034 = get(t11850, NM(234), SITE(7592)); Value L3_12035 = get(t11850, NM(171), SITE(7593)); Value PX_12036 = get(t11850, NM(296), SITE(7594)); Value PY_12037 = get(t11850, NM(297), SITE(7595)); Value g_12038 = ({ const Value t11854 = ({ Value t11852; t11852 = ({ const Value t11853 = get(get(world_12032, NM(78), SITE(7596)), NM(522), SITE(7597)); if (t11853.none()) goto L11851; get(t11853, NM(466), SITE(7598)); }); L11851: t11852; }); truthy(t11854) ? t11854 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_12039 = ({ const Value t11855[] = {({ const Value t11856 = L3_12035; ({ const Value t11857[] = {g_12038}; invoke(t11856, NM(267), SITE(7599), t11857, uint32_t(1)); }); }), get(L3_12035, NM(78), SITE(7600)), Value(0.35)}; call(mixc16_12034, undefined, t11855, uint32_t(3)); });
for (Walk t11858(listed({Value((-1.0)), Value(1.0)})); t11858.next();) { Value side7_12040 = t11858.now();
{
Value l_12041 = ({ const Value t11859 = XS_12030; ({ const Value t11860[] = {Value(function(w753, "", 1, {i_12029, side7_12040}, 2))}; invoke(t11859, NM(52), SITE(7601), t11860, uint32_t(1)); }); });
if (less(lengthOf(l_12041, SITE(7602)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11861 = c2_12031; invoke(t11861, NM(159), SITE(7603), nullptr, uint32_t(0)); });
for (Walk t11862(l_12041); t11862.next();) { Value X_12043 = t11862.now();
(void)({ const Value t11863 = c2_12031; ({ const Value t11864[] = {({ const Value t11865[] = {X_12043, add(({ const Value t11866[] = {Value((num(X_12043) - num(get(i_12029, NM(77), SITE(7604)))))}; call(G.tarmac_1007, undefined, t11866, uint32_t(1)); }), Value(0.4))}; call(PX_12036, undefined, t11865, uint32_t(2)); }), ({ const Value t11867[] = {({ const Value t11868 = world_12032; ({ const Value t11869[] = {X_12043}; invoke(t11868, NM(40), SITE(7605), t11869, uint32_t(1)); }); }), add(({ const Value t11870[] = {Value((num(X_12043) - num(get(i_12029, NM(77), SITE(7606)))))}; call(G.tarmac_1007, undefined, t11870, uint32_t(1)); }), Value(0.4))}; call(PY_12037, undefined, t11867, uint32_t(2)); })}; invoke(t11863, NM(165), SITE(7607), t11864, uint32_t(2)); }); });
}
for (Walk t11871(({ const Value t11872 = l_12041; invoke(t11872, NM(201), SITE(7608), nullptr, uint32_t(0)); })); t11871.next();) { Value X_12044 = t11871.now();
(void)({ const Value t11873 = c2_12031; ({ const Value t11874[] = {({ const Value t11875[] = {X_12044, ({ const Value t11876[] = {Value((num(X_12044) - num(get(i_12029, NM(77), SITE(7609)))))}; call(G.verge_1008, undefined, t11876, uint32_t(1)); })}; call(PX_12036, undefined, t11875, uint32_t(2)); }), ({ const Value t11877[] = {({ const Value t11878 = world_12032; ({ const Value t11879[] = {X_12044}; invoke(t11878, NM(40), SITE(7610), t11879, uint32_t(1)); }); }), ({ const Value t11880[] = {Value((num(X_12044) - num(get(i_12029, NM(77), SITE(7611)))))}; call(G.verge_1008, undefined, t11880, uint32_t(1)); })}; call(PY_12037, undefined, t11877, uint32_t(2)); })}; invoke(t11873, NM(165), SITE(7612), t11874, uint32_t(2)); }); });
}
(void)({ const Value t11881 = c2_12031; invoke(t11881, NM(164), SITE(7613), nullptr, uint32_t(0)); });
(void)({ const Value t11886 = ({ const Value t11882[] = {(less(get(K_12028, NM(332), SITE(7616)), Value(0.3), 1) ? ({ const Value t11883[] = {q2_12039, ({ const Value t11884 = L3_12035; ({ const Value t11885[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11884, NM(267), SITE(7614), t11885, uint32_t(1)); }); }), Value((0.8 * num(get(K_12028, NM(332), SITE(7615)))))}; call(mixc16_12034, undefined, t11883, uint32_t(3)); }) : q2_12039)}; call(css12_12033, undefined, t11882, uint32_t(1)); }); set(c2_12031, NM(25), t11886, SITE(7617)); t11886; });
(void)({ const Value t11887[] = {Value(function(w754, "", 0, {c2_12031}, 2))}; call(G.plain_438, undefined, t11887, uint32_t(1)); });
}
}
return undefined;
}
// function 29579
Value w764(const Call& c) { (void)c;     Value u_12139 = c[0]; 
return Value(!equal(get(u_12139, NM(135), SITE(7770)), TX(638)));
}
// function 30012
Value w793(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12155 = c.fn->held_()[0]; const Value p_12160 = c.fn->held_()[1]; const Value css12_12157 = c.fn->held_()[2]; const Value I2_12172 = c.fn->held_()[3]; const Value T4_12150 = c.fn->held_()[4]; const Value n3_12162 = c.fn->held_()[5];   
Value V3_12297 = ({ const Value t12644[] = {add(get(G.IN_1049, NM(359), SITE(8081)), Value(0.28))}; call(box10_12155, undefined, t12644, uint32_t(1)); });
(void)({ const Value t12645 = V3_12297; ({ const Value t12646[] = {Value((num(get(p_12160, NM(828), SITE(8082))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f772(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12645, NM(214), SITE(8083), t12646, uint32_t(5)); }); });
(void)({ const Value t12647 = V3_12297; ({ const Value t12648[] = {Value((num(get(p_12160, NM(828), SITE(8084))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f772(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12647, NM(214), SITE(8085), t12648, uint32_t(6)); }); });
(void)({ const Value t12649 = V3_12297; ({ const Value t12650[] = {Value((num(get(p_12160, NM(828), SITE(8086))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f772(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12649, NM(214), SITE(8087), t12650, uint32_t(6)); }); });
return undefined;
}
// function 30197
Value w815(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12407 = c.fn->held_()[0];  const Value t12814 = listOf(c[0]); Value x_12436 = element(t12814, 0.0); Value y_12437 = element(t12814, 1.0); Value q2_12438 = c[1]; 
return ({ const Value t12815 = c2_12407; const Value t12816 = element(t12815, (truthy(q2_12438) ? TX(102) : TX(103))); ({ const Value t12817[] = {({ const Value t12818 = self; ({ const Value t12819[] = {x_12436}; invoke(t12818, NM(83), SITE(8209), t12819, uint32_t(1)); }); }), ({ const Value t12820 = self; ({ const Value t12821[] = {y_12437}; invoke(t12820, NM(241), SITE(8210), t12821, uint32_t(1)); }); })}; call(t12816, t12815, t12817, uint32_t(2)); }); });
}
// warm15 30945
Value f857(Value a2_12658, Value css12_12623, Value n3_12634) { if (missing(a2_12658)) a2_12658 = Value(1.0); 
return ({ const Value t13302[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12634))) * num(a2_12658)))}; call(css12_12623, undefined, t13302, uint32_t(2)); });
}
Value w857(const Call& c) { (void)c; const Value css12_12623 = c.fn->held_()[0]; const Value n3_12634 = c.fn->held_()[1]; return Value(f857(c[0], css12_12623, n3_12634)); }
// function 30991
Value w874(const Call& c) { Globals& G = *now_; (void)c;   const Value r_12633 = c.fn->held_()[0]; const Value look7_12631 = c.fn->held_()[1]; const Value kinds4_12638 = c.fn->held_()[2]; const Value K_12619 = c.fn->held_()[3]; const Value i_12620 = c.fn->held_()[4]; const Value box10_12629 = c.fn->held_()[5]; const Value out10_12630 = c.fn->held_()[6]; const Value c2_12621 = c.fn->held_()[7]; const Value ink_12628 = c.fn->held_()[8];  Value x_12691 = c[0]; Value q2_12692 = c[1]; 
if (({ Value t13397 = f850(add(Value(50.0), q2_12692), i_12620); less(t13397, ({ const Value t13396 = get(look7_12631, NM(893), SITE(8597)); truthy(t13396) ? t13396 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t13399 = listOf(element(kinds4_12638, double(i32(({ Value t13398 = f850(add(Value(60.0), q2_12692), i_12620); (num(t13398) * num(lengthOf(kinds4_12638, SITE(8598)))); })) | i32(0.0)))); Value name_12693 = element(t13399, 0.0); Value lo_12694 = element(t13399, 1.0); Value hi_12695 = element(t13399, 2.0); Value h4_12696 = ({ const Value t13400[] = {({ const Value t13401[] = {lo_12694, hi_12695, f850(add(Value(70.0), q2_12692), i_12620)}; call(G.mix3_221, undefined, t13401, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_220, undefined, t13400, uint32_t(3)); }); Value X_12697 = add(x_12691, Value((1.6 * (num(f850(add(Value(80.0), q2_12692), i_12620)) - 0.5)))); double z_12698 = (27.2 - (1.2 * num(f850(add(Value(90.0), q2_12692), i_12620))));
double e_12699 = (num(h4_12696) * num(({ const Value t13402[] = {get(K_12619, NM(275), SITE(8599)), name_12693}; call(G.reach3_1096, undefined, t13402, uint32_t(2)); })));
(void)({ Value t13403 = add(TX(256), q2_12692); double t13404 = (num(X_12697) - e_12699); Value t13405 = add(X_12697, Value(e_12699)); double t13406 = (num(h4_12696) * 1.25); f853(t13403, Value(z_12698), t13404, t13405, t13406, Value(function(w875, "", 2, {name_12693, X_12697, h4_12696, q2_12692, i_12620}, 2)), MISSING, box10_12629, out10_12630, c2_12621, K_12619, i_12620, ink_12628); });
return undefined;
}
// local 31399
Value f895(Value P14_12836) { Globals& G = *now_; 
Value E2_12837 = listed({TX(35), TX(42)}); Value EU_12838 = listed({TX(35)}); Value AL_12839 = listed({TX(42)}); Value NV3_12840 = listed({TX(34)}); Value FL_12841 = listed({TX(33)}); Value AS2_12842 = listed({TX(70)}); Value AF_12843 = listed({TX(53)}); Value JP_12844 = listed({TX(653)}); Value MO_12845 = listed({TX(55)});
(void)({ const Value t13701[] = {TX(668), Value(0.0), made(SHAPE(101), {E2_12837, TX(669), Value(4.6), Value(9.0)}), call(G.picnic_1106, undefined, nullptr, uint32_t(0))}; call(P14_12836, undefined, t13701, uint32_t(4)); });
(void)({ const Value t13702[] = {TX(670), Value(0.0), made(SHAPE(102), {E2_12837, listed({TX(669), TX(62)}), Value(2.6)}), ({ const Value t13703[] = {listed({TX(39), TX(671), TX(672)}), listed({listed({TX(346), Value(2.0), Value(3.0), made(SHAPE(103), {TX(623), TX(673), Value((-30.0))})}), listed({TX(674), Value(8.0), Value(14.0), made(SHAPE(104), {TX(623)})}), listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(104), {TX(676)})}), listed({TX(674), Value(6.0), Value(10.0), made(SHAPE(104), {TX(623)})})})}; call(G.steps_1099, undefined, t13703, uint32_t(2)); })}; call(P14_12836, undefined, t13702, uint32_t(4)); });
(void)({ const Value t13704[] = {TX(677), Value(0.0), made(SHAPE(105), {listed({TX(35), TX(42), TX(34), TX(33), TX(70), TX(53), TX(653)}), TX(678), TX(40), Value(3.5), Value(10.0)}), ({ const Value t13705[] = {listed({TX(679), TX(672)}), listed({listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(682), Value(2.0), Value(3.0)}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})})})}; call(G.steps_1099, undefined, t13705, uint32_t(2)); })}; call(P14_12836, undefined, t13704, uint32_t(4)); });
(void)({ const Value t13706[] = {TX(683), Value(0.0), made(SHAPE(106), {E2_12837, TX(62)}), ({ const Value t13707[] = {TX(684), listed({listed({TX(675), Value(10.0), Value(20.0), made(SHAPE(107), {TX(683), TX(685)})}), listed({TX(686), Value(1.5), Value(2.0)})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13707, uint32_t(3)); })}; call(P14_12836, undefined, t13706, uint32_t(4)); });
(void)({ const Value t13708[] = {TX(688), Value(0.0), made(SHAPE(109), {E2_12837, TX(62), TX(40)}), ({ const Value t13709[] = {listed({TX(689), TX(679), TX(672)}), listed({listed({TX(675), Value(9.0), Value(16.0), made(SHAPE(107), {TX(690), TX(691)})}), listed({TX(692), Value(1.5), Value(2.0), made(SHAPE(104), {TX(693)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13709, uint32_t(3)); })}; call(P14_12836, undefined, t13708, uint32_t(4)); });
(void)({ const Value t13710[] = {TX(695), Value(1.0), made(SHAPE(102), {({ Arr* t13711 = array(2); spread(t13711, E2_12837); t13711->push(TX(33)); Value{t13711}; }), listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w896, "", 1, {}, 0))}; call(P14_12836, undefined, t13710, uint32_t(4)); });
(void)({ const Value t13712[] = {TX(696), Value(1.0), made(SHAPE(102), {({ Arr* t13713 = array(2); spread(t13713, E2_12837); t13713->push(TX(53)); Value{t13713}; }), listed({TX(669), TX(678), TX(662)}), Value(4.0)}), Value(function(w897, "", 1, {}, 0))}; call(P14_12836, undefined, t13712, uint32_t(4)); });
(void)({ const Value t13714[] = {TX(697), Value(1.0), made(SHAPE(110), {({ Arr* t13715 = array(3); spread(t13715, E2_12837); t13715->push(TX(53)); t13715->push(TX(34)); Value{t13715}; }), listed({TX(678), TX(662)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w898, "", 1, {}, 0))}; call(P14_12836, undefined, t13714, uint32_t(4)); });
(void)({ const Value t13716[] = {TX(698), Value(0.0), made(SHAPE(111), {E2_12837, TX(62), TX(40), Value(true)}), Value(function(w906, "", 1, {}, 0))}; call(P14_12836, undefined, t13716, uint32_t(4)); });
(void)({ const Value t13717[] = {TX(313), Value(0.0), made(SHAPE(112), {E2_12837, TX(699), Value(1.0), TX(700)}), Value(function(w907, "", 1, {}, 0))}; call(P14_12836, undefined, t13717, uint32_t(4)); });
(void)({ const Value t13718[] = {TX(701), Value(0.0), made(SHAPE(113), {E2_12837, listed({TX(662), TX(669), TX(678)}), Value(1.0), Value(true)}), Value(function(w908, "", 1, {}, 0))}; call(P14_12836, undefined, t13718, uint32_t(4)); });
(void)({ const Value t13719[] = {TX(702), Value(0.0), made(SHAPE(101), {E2_12837, listed({TX(62), TX(669)}), Value(3.0), Value(14.0)}), Value(function(w913, "", 1, {}, 0))}; call(P14_12836, undefined, t13719, uint32_t(4)); });
(void)({ const Value t13720[] = {TX(703), Value(1.0), made(SHAPE(101), {EU_12838, TX(669), Value(4.0), Value(21.0)}), Value(function(w914, "", 1, {}, 0))}; call(P14_12836, undefined, t13720, uint32_t(4)); });
(void)({ const Value t13721[] = {TX(704), Value(0.0), made(SHAPE(102), {({ Arr* t13722 = array(3); spread(t13722, E2_12837); t13722->push(TX(34)); t13722->push(TX(33)); Value{t13722}; }), listed({TX(678), TX(62)}), Value(5.5)}), Value(function(w915, "", 1, {}, 0))}; call(P14_12836, undefined, t13721, uint32_t(4)); });
(void)({ const Value t13723[] = {TX(705), Value(1.0), made(SHAPE(102), {({ Arr* t13724 = array(2); spread(t13724, E2_12837); t13724->push(TX(53)); Value{t13724}; }), listed({TX(669), TX(662)}), Value(8.0)}), Value(function(w920, "", 1, {}, 0))}; call(P14_12836, undefined, t13723, uint32_t(4)); });
(void)({ const Value t13725[] = {TX(706), Value(0.0), made(SHAPE(114), {E2_12837, TX(678), Value(1.0), Value(true)}), ({ const Value t13726[] = {TX(684), listed({listed({TX(692), Value(6.0), Value(10.0), made(SHAPE(104), {TX(707)})}), listed({TX(708), Value(2.0), Value(4.0)}), listed({TX(692), Value(5.0), Value(8.0), made(SHAPE(104), {TX(707)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})})})}; call(G.steps_1099, undefined, t13726, uint32_t(2)); })}; call(P14_12836, undefined, t13725, uint32_t(4)); });
(void)({ const Value t13727[] = {TX(710), Value(0.0), made(SHAPE(116), {E2_12837, TX(62), Value(5.0), Value(true), Value(3.4), Value(function(w923, "when", 1, {}, 2))}), ({ const Value t13728[] = {made(SHAPE(117), {made(SHAPE(118), {TX(711), TX(712), Value(1.0), listed({TX(711), TX(713)})}), TX(714), TX(623), TX(684)}), TX(674)}; call(G.stall_1102, undefined, t13728, uint32_t(2)); })}; call(P14_12836, undefined, t13727, uint32_t(4)); });
(void)({ const Value t13729[] = {TX(715), Value(1.0), made(SHAPE(119), {({ Arr* t13730 = array(2); spread(t13730, E2_12837); t13730->push(TX(33)); Value{t13730}; }), TX(699), Value(1.0), Value(17.0), TX(700)}), Value(function(w924, "", 1, {}, 0))}; call(P14_12836, undefined, t13729, uint32_t(4)); });
(void)({ const Value t13731[] = {TX(716), Value(2.0), made(SHAPE(102), {E2_12837, listed({TX(669), TX(62)}), Value(4.0)}), ({ const Value t13732[] = {TX(717), made(SHAPE(120), {Value(0.8), TX(718)})}; call(G.oddPet_1104, undefined, t13732, uint32_t(2)); })}; call(P14_12836, undefined, t13731, uint32_t(4)); });
(void)({ const Value t13733[] = {TX(719), Value(2.0), made(SHAPE(102), {E2_12837, TX(669), Value(4.0)}), ({ const Value t13734[] = {TX(720), made(SHAPE(121), {Value(0.6), TX(721), Value(1.0)})}; call(G.oddPet_1104, undefined, t13734, uint32_t(2)); })}; call(P14_12836, undefined, t13733, uint32_t(4)); });
(void)({ const Value t13735[] = {TX(722), Value(1.0), made(SHAPE(122), {AL_12839, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13736[] = {TX(451), made(SHAPE(123), {Value(function(w930, "n", 1, {}, 2)), listed({TX(723), TX(724), TX(725)}), listed({TX(726), TX(451)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1100, undefined, t13736, uint32_t(2)); })}; call(P14_12836, undefined, t13735, uint32_t(4)); });
(void)({ const Value t13737[] = {TX(727), Value(1.0), made(SHAPE(124), {AL_12839, listed({TX(669), TX(678), TX(62)}), Value(4.0), Value(true)}), Value(function(w931, "", 1, {}, 0))}; call(P14_12836, undefined, t13737, uint32_t(4)); });
(void)({ const Value t13738[] = {TX(728), Value(0.0), made(SHAPE(102), {AL_12839, listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w936, "", 1, {}, 0))}; call(P14_12836, undefined, t13738, uint32_t(4)); });
(void)({ const Value t13739[] = {TX(729), Value(0.0), made(SHAPE(125), {AL_12839, listed({TX(678), TX(62)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t13740[] = {Value(function(w942, "", 1, {}, 2)), listed({listed({TX(730), Value(3.0), Value(3.5)}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})}), made(SHAPE(126), {TX(628), Value(0.0)})}; call(G.steps_1099, undefined, t13740, uint32_t(3)); })}; call(P14_12836, undefined, t13739, uint32_t(4)); });
(void)({ const Value t13741[] = {TX(733), Value(2.0), made(SHAPE(102), {AL_12839, listed({TX(669), TX(662)}), Value(6.0)}), Value(function(w943, "", 1, {}, 0))}; call(P14_12836, undefined, t13741, uint32_t(4)); });
(void)({ const Value t13742[] = {TX(734), Value(2.0), made(SHAPE(102), {AL_12839, listed({TX(669), TX(678)}), Value(3.0)}), ({ const Value t13743[] = {Value(function(w944, "", 1, {}, 2)), listed({listed({TX(735), Value(0.1), Value(0.2)}), listed({TX(736), Value(6.0), Value(9.0), made(SHAPE(127), {TX(737), Value((-14.0))})}), listed({TX(60), Value(3.0), Value(4.0)}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})})}; call(G.steps_1099, undefined, t13743, uint32_t(2)); })}; call(P14_12836, undefined, t13742, uint32_t(4)); });
(void)({ const Value t13744[] = {TX(738), Value(2.0), made(SHAPE(122), {AL_12839, listed({TX(678), TX(669)}), Value(1.0)}), ({ const Value t13745[] = {TX(479), made(SHAPE(128), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1100, undefined, t13745, uint32_t(2)); })}; call(P14_12836, undefined, t13744, uint32_t(4)); });
(void)({ const Value t13746[] = {TX(739), Value(1.0), made(SHAPE(129), {E2_12837, listed({TX(662), TX(669), TX(62)}), Value(1.0), Value(true), Value(true)}), Value(function(w945, "", 1, {}, 0))}; call(P14_12836, undefined, t13746, uint32_t(4)); });
(void)({ const Value t13747[] = {TX(740), Value(1.0), made(SHAPE(130), {E2_12837, listed({TX(669), TX(62)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t13748[] = {TX(741), made(SHAPE(131), {Value(0.25), listed({TX(742)}), Value(4.0)})}; call(G.beastBy_1100, undefined, t13748, uint32_t(2)); })}; call(P14_12836, undefined, t13747, uint32_t(4)); });
(void)({ const Value t13749[] = {TX(743), Value(1.0), made(SHAPE(132), {TX(744), E2_12837, listed({TX(62), TX(669)}), Value(6.0), Value(3.0)}), ({ const Value t13750[] = {made(SHAPE(133), {TX(39), made(SHAPE(134), {Value(2.0), TX(745), TX(746), ({ 0.0; undefined; })}), TX(743), TX(747), Value(false), TX(743), TX(748)})}; call(G.busker_1103, undefined, t13750, uint32_t(1)); })}; call(P14_12836, undefined, t13749, uint32_t(4)); });
(void)({ const Value t13751[] = {TX(749), Value(1.0), made(SHAPE(132), {TX(744), NV3_12840, listed({TX(62), TX(669)}), Value(6.5), Value(5.0)}), ({ const Value t13752[] = {made(SHAPE(135), {made(SHAPE(136), {Value(9.0), TX(750), Value(1.0), TX(415), TX(751), TX(752)}), TX(753), TX(754), TX(755), TX(756), Value(1.0)})}; call(G.busker_1103, undefined, t13752, uint32_t(1)); })}; call(P14_12836, undefined, t13751, uint32_t(4)); });
(void)({ const Value t13753[] = {TX(757), Value(2.0), made(SHAPE(132), {TX(744), NV3_12840, listed({TX(62), TX(669)}), Value(7.0), Value(5.0)}), Value(function(w946, "", 1, {}, 0))}; call(P14_12836, undefined, t13753, uint32_t(4)); });
(void)({ const Value t13754[] = {TX(758), Value(1.0), made(SHAPE(137), {TX(744), NV3_12840, listed({TX(62), TX(669)}), Value(4.5)}), ({ const Value t13755[] = {made(SHAPE(138), {TX(759), made(SHAPE(104), {({ 0.0; undefined; })}), TX(760), TX(761), Value(false), TX(758), Value(30.0), Value(60.0)})}; call(G.busker_1103, undefined, t13755, uint32_t(1)); })}; call(P14_12836, undefined, t13754, uint32_t(4)); });
(void)({ const Value t13756[] = {TX(759), Value(0.0), made(SHAPE(102), {NV3_12840, listed({TX(62), TX(678)}), Value(2.4)}), ({ const Value t13757[] = {TX(759), listed({listed({TX(762), Value(4.0), Value(7.0)}), listed({TX(763), Value(8.0), Value(16.0), made(SHAPE(104), {TX(764)})}), listed({TX(765), Value(1.0), Value(1.5)}), listed({TX(682), Value(3.0), Value(5.0)}), listed({TX(766), Value(0.5), Value(0.8), made(SHAPE(139), {TX(767), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1099, undefined, t13757, uint32_t(2)); })}; call(P14_12836, undefined, t13756, uint32_t(4)); });
(void)({ const Value t13758[] = {TX(768), Value(1.0), made(SHAPE(102), {NV3_12840, listed({TX(669), TX(662), TX(678)}), Value(5.0)}), Value(function(w957, "", 1, {}, 0))}; call(P14_12836, undefined, t13758, uint32_t(4)); });
(void)({ const Value t13759[] = {TX(769), Value(2.0), made(SHAPE(102), {NV3_12840, TX(669), Value(6.0)}), Value(function(w958, "", 1, {}, 0))}; call(P14_12836, undefined, t13759, uint32_t(4)); });
(void)({ const Value t13760[] = {TX(770), Value(1.0), made(SHAPE(122), {NV3_12840, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13761[] = {TX(771), made(SHAPE(140), {Value(function(w959, "n", 1, {}, 2)), listed({TX(772)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(773), TX(774)})})}; call(G.beastBy_1100, undefined, t13761, uint32_t(2)); })}; call(P14_12836, undefined, t13760, uint32_t(4)); });
(void)({ const Value t13762[] = {TX(775), Value(1.0), made(SHAPE(122), {NV3_12840, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13763[] = {TX(776), made(SHAPE(141), {Value(1.6), Value(2.0), listed({TX(776)}), Value((-20.0))})}; call(G.beastBy_1100, undefined, t13763, uint32_t(2)); })}; call(P14_12836, undefined, t13762, uint32_t(4)); });
(void)({ const Value t13764[] = {TX(777), Value(1.0), made(SHAPE(122), {NV3_12840, listed({TX(678), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13765[] = {TX(777), made(SHAPE(142), {Value(3.4), Value(2.0)})}; call(G.beastBy_1100, undefined, t13765, uint32_t(2)); })}; call(P14_12836, undefined, t13764, uint32_t(4)); });
(void)({ const Value t13766[] = {TX(778), Value(2.0), made(SHAPE(101), {NV3_12840, listed({TX(669), TX(678)}), Value(4.0), Value(16.0)}), Value(function(w960, "", 1, {}, 0))}; call(P14_12836, undefined, t13766, uint32_t(4)); });
(void)({ const Value t13767[] = {TX(779), Value(0.0), made(SHAPE(143), {NV3_12840, listed({TX(678), TX(62)}), Value(function(w961, "when", 1, {}, 2))}), ({ const Value t13768[] = {TX(684), listed({listed({TX(780), Value(3.0), Value(5.0)}), listed({TX(692), Value(2.0), Value(3.0), made(SHAPE(104), {TX(781)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})}), listed({TX(686), Value(2.0), Value(3.0)})})}; call(G.steps_1099, undefined, t13768, uint32_t(2)); })}; call(P14_12836, undefined, t13767, uint32_t(4)); });
(void)({ const Value t13769[] = {TX(782), Value(0.0), made(SHAPE(109), {NV3_12840, TX(62), TX(40)}), ({ const Value t13770[] = {listed({TX(689), TX(759), TX(672)}), listed({listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(107), {TX(690), TX(783)})}), listed({TX(674), Value(5.0), Value(9.0), made(SHAPE(144), {TX(694), TX(784)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13770, uint32_t(3)); })}; call(P14_12836, undefined, t13769, uint32_t(4)); });
(void)({ const Value t13771[] = {TX(785), Value(0.0), made(SHAPE(102), {({ Arr* t13772 = array(2); spread(t13772, NV3_12840); t13772->push(TX(33)); Value{t13772}; }), TX(678), Value(4.0)}), Value(function(w962, "", 1, {}, 0))}; call(P14_12836, undefined, t13771, uint32_t(4)); });
(void)({ const Value t13773[] = {TX(786), Value(2.0), made(SHAPE(102), {NV3_12840, listed({TX(62), TX(669)}), Value(3.4)}), Value(function(w966, "", 1, {}, 0))}; call(P14_12836, undefined, t13773, uint32_t(4)); });
(void)({ const Value t13774[] = {TX(787), Value(1.0), made(SHAPE(102), {NV3_12840, listed({TX(669), TX(662)}), Value(3.0)}), ({ const Value t13775[] = {Value(function(w970, "", 1, {}, 2)), listed({listed({TX(788), Value(2.0), Value(3.0)}), listed({TX(789), Value(6.0), Value(10.0), made(SHAPE(104), {TX(748)})}), listed({TX(790), Value(1.5), Value(2.0)}), listed({TX(791), Value(2.0), Value(3.0), made(SHAPE(139), {TX(737), Value((-14.0)), Value(0.4)})}), listed({TX(792), Value(2.0), Value(3.0)})})}; call(G.steps_1099, undefined, t13775, uint32_t(2)); })}; call(P14_12836, undefined, t13774, uint32_t(4)); });
(void)({ const Value t13776[] = {TX(793), Value(2.0), made(SHAPE(102), {NV3_12840, TX(62), Value(5.0)}), Value(function(w971, "", 1, {}, 0))}; call(P14_12836, undefined, t13776, uint32_t(4)); });
(void)({ const Value t13777[] = {TX(794), Value(1.0), made(SHAPE(145), {({ Arr* t13778 = array(4); spread(t13778, FL_12841); t13778->push(TX(34)); t13778->push(TX(70)); t13778->push(TX(53)); Value{t13778}; }), listed({TX(678), TX(62), TX(669)}), Value(24.0), Value(3.0)}), Value(function(w976, "", 1, {}, 0))}; call(P14_12836, undefined, t13777, uint32_t(4)); });
(void)({ const Value t13779[] = {TX(795), Value(0.0), made(SHAPE(146), {FL_12841, listed({TX(62), TX(678)}), Value(18.0)}), ({ const Value t13780[] = {Value(function(w977, "", 1, {}, 2)), listed({listed({TX(674), Value(7.0), Value(12.0), made(SHAPE(107), {TX(623), TX(796)})}), listed({TX(797), Value(3.0), Value(5.0)}), listed({TX(59), Value(5.0), Value(9.0), made(SHAPE(104), {TX(59)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13780, uint32_t(3)); })}; call(P14_12836, undefined, t13779, uint32_t(4)); });
(void)({ const Value t13781[] = {TX(798), Value(1.0), made(SHAPE(101), {FL_12841, listed({TX(669), TX(662)}), Value(7.0), Value(12.0)}), Value(function(w978, "", 1, {}, 0))}; call(P14_12836, undefined, t13781, uint32_t(4)); });
(void)({ const Value t13782[] = {TX(799), Value(1.0), made(SHAPE(122), {FL_12841, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13783[] = {TX(799), made(SHAPE(147), {Value(function(w979, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1100, undefined, t13783, uint32_t(2)); })}; call(P14_12836, undefined, t13782, uint32_t(4)); });
(void)({ const Value t13784[] = {TX(800), Value(1.0), made(SHAPE(101), {({ Arr* t13785 = array(2); spread(t13785, FL_12841); t13785->push(TX(35)); Value{t13785}; }), listed({TX(62), TX(678)}), Value(4.0), Value(8.0)}), Value(function(w980, "", 1, {}, 0))}; call(P14_12836, undefined, t13784, uint32_t(4)); });
(void)({ const Value t13786[] = {TX(801), Value(1.0), made(SHAPE(148), {FL_12841, TX(678), Value(1.0), TX(40)}), ({ const Value t13787[] = {TX(802), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1101, undefined, t13787, uint32_t(2)); })}; call(P14_12836, undefined, t13786, uint32_t(4)); });
(void)({ const Value t13788[] = {TX(803), Value(0.0), made(SHAPE(150), {({ Arr* t13789 = array(2); spread(t13789, FL_12841); t13789->push(TX(35)); Value{t13789}; }), TX(678), Value(1.0), TX(40), Value(true)}), Value(function(w981, "", 1, {}, 0))}; call(P14_12836, undefined, t13788, uint32_t(4)); });
(void)({ const Value t13790[] = {TX(600), Value(1.0), made(SHAPE(151), {({ Arr* t13791 = array(2); spread(t13791, FL_12841); t13791->push(TX(70)); Value{t13791}; }), listed({TX(62), TX(669), TX(678)}), Value(1.0), Value(16.0)}), ({ const Value t13792[] = {TX(600), made(SHAPE(142), {Value(0.5), Value(5.0)})}; call(G.beastBy_1100, undefined, t13792, uint32_t(2)); })}; call(P14_12836, undefined, t13790, uint32_t(4)); });
(void)({ const Value t13793[] = {TX(804), Value(0.0), made(SHAPE(113), {FL_12841, listed({TX(669), TX(678), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13794[] = {TX(563), made(SHAPE(147), {Value(function(w982, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1100, undefined, t13794, uint32_t(2)); })}; call(P14_12836, undefined, t13793, uint32_t(4)); });
(void)({ const Value t13795[] = {TX(805), Value(1.0), made(SHAPE(132), {TX(744), FL_12841, listed({TX(62), TX(669)}), Value(6.0), Value(14.0)}), ({ const Value t13796[] = {made(SHAPE(152), {TX(672), made(SHAPE(153), {Value(2.0), TX(806), TX(807), Value(1.0), ({ 0.0; undefined; })}), TX(808), TX(809), TX(805), TX(810)})}; call(G.busker_1103, undefined, t13796, uint32_t(1)); })}; call(P14_12836, undefined, t13795, uint32_t(4)); });
(void)({ const Value t13797[] = {TX(811), Value(1.0), made(SHAPE(132), {TX(744), FL_12841, listed({TX(62), TX(669)}), Value(5.5), Value(16.0)}), ({ const Value t13798[] = {made(SHAPE(152), {TX(718), made(SHAPE(154), {TX(812), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(753), TX(754), TX(811), TX(748)})}; call(G.busker_1103, undefined, t13798, uint32_t(1)); })}; call(P14_12836, undefined, t13797, uint32_t(4)); });
(void)({ const Value t13799[] = {TX(813), Value(0.0), made(SHAPE(101), {FL_12841, listed({TX(678), TX(62)}), Value(3.0), Value(17.0)}), ({ const Value t13800[] = {Value(function(w983, "", 1, {}, 2)), listed({listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(814)})}), listed({TX(815), Value(3.0), Value(5.0)}), listed({TX(816), Value(1.5), Value(2.0)})}), made(SHAPE(126), {TX(817), Value(0.0)})}; call(G.steps_1099, undefined, t13800, uint32_t(3)); })}; call(P14_12836, undefined, t13799, uint32_t(4)); });
(void)({ const Value t13801[] = {TX(818), Value(0.0), made(SHAPE(155), {({ Arr* t13802 = array(3); spread(t13802, FL_12841); t13802->push(TX(34)); t13802->push(TX(35)); Value{t13802}; }), listed({TX(678), TX(62)}), Value(3.0), Value(1.0)}), Value(function(w984, "", 1, {}, 0))}; call(P14_12836, undefined, t13801, uint32_t(4)); });
(void)({ const Value t13803[] = {TX(819), Value(0.0), made(SHAPE(101), {FL_12841, listed({TX(62), TX(669)}), Value(4.0), Value(14.0)}), Value(function(w986, "", 1, {}, 0))}; call(P14_12836, undefined, t13803, uint32_t(4)); });
(void)({ const Value t13804[] = {TX(820), Value(1.0), made(SHAPE(101), {FL_12841, TX(669), Value(5.0), Value(14.0)}), Value(function(w994, "", 1, {}, 0))}; call(P14_12836, undefined, t13804, uint32_t(4)); });
(void)({ const Value t13805[] = {TX(821), Value(0.0), made(SHAPE(101), {FL_12841, listed({TX(678), TX(669)}), Value(3.0), Value(22.0)}), Value(function(w995, "", 1, {}, 0))}; call(P14_12836, undefined, t13805, uint32_t(4)); });
(void)({ const Value t13806[] = {TX(822), Value(2.0), made(SHAPE(102), {FL_12841, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w996, "", 1, {}, 0))}; call(P14_12836, undefined, t13806, uint32_t(4)); });
(void)({ const Value t13807[] = {TX(823), Value(1.0), made(SHAPE(101), {({ Arr* t13808 = array(3); spread(t13808, FL_12841); t13808->push(TX(34)); t13808->push(TX(53)); Value{t13808}; }), listed({TX(678), TX(669)}), Value(5.0), Value(14.0)}), Value(function(w997, "", 1, {}, 0))}; call(P14_12836, undefined, t13807, uint32_t(4)); });
(void)({ const Value t13809[] = {TX(824), Value(0.0), made(SHAPE(102), {FL_12841, TX(678), Value(3.0)}), ({ const Value t13810[] = {Value(function(w1000, "", 1, {}, 2)), listed({listed({TX(470), Value(1.6), Value(2.0)}), listed({TX(58), Value(4.0), Value(6.0)}), listed({TX(791), Value(1.0), Value(1.5), made(SHAPE(156), {Value(0.3)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(126), {TX(825), Value(0.0)})}; call(G.steps_1099, undefined, t13810, uint32_t(3)); })}; call(P14_12836, undefined, t13809, uint32_t(4)); });
(void)({ const Value t13811[] = {TX(826), Value(0.0), made(SHAPE(157), {FL_12841, TX(62), TX(827), Value(3.0)}), Value(function(w1001, "", 1, {}, 0))}; call(P14_12836, undefined, t13811, uint32_t(4)); });
(void)({ const Value t13812[] = {TX(828), Value(0.0), made(SHAPE(124), {AS2_12842, TX(62), Value(5.0), Value(true)}), ({ const Value t13813[] = {made(SHAPE(158), {made(SHAPE(159), {TX(829), Value(1.0), TX(830), listed({TX(831), TX(430), TX(408)})}), TX(832), TX(833)})}; call(G.stall_1102, undefined, t13813, uint32_t(1)); })}; call(P14_12836, undefined, t13812, uint32_t(4)); });
(void)({ const Value t13814[] = {TX(834), Value(0.0), made(SHAPE(102), {AS2_12842, listed({TX(62), TX(678)}), Value(5.0)}), ({ const Value t13815[] = {made(SHAPE(160), {made(SHAPE(161), {TX(835), TX(836), listed({TX(837), TX(838), TX(408), TX(839)})}), TX(671), TX(840)})}; call(G.stall_1102, undefined, t13815, uint32_t(1)); })}; call(P14_12836, undefined, t13814, uint32_t(4)); });
(void)({ const Value t13816[] = {TX(841), Value(0.0), made(SHAPE(101), {AS2_12842, TX(62), Value(5.0), Value(18.0)}), ({ const Value t13817[] = {made(SHAPE(162), {made(SHAPE(161), {TX(842), TX(843), listed({TX(844), TX(845)})}), TX(718), Value(function(w1002, "guest", 1, {}, 2)), TX(623)}), TX(674)}; call(G.stall_1102, undefined, t13817, uint32_t(2)); })}; call(P14_12836, undefined, t13816, uint32_t(4)); });
(void)({ const Value t13818[] = {TX(846), Value(1.0), made(SHAPE(155), {AS2_12842, listed({TX(678), TX(62), TX(662)}), Value(5.0), Value(1.0)}), Value(function(w1003, "", 1, {}, 0))}; call(P14_12836, undefined, t13818, uint32_t(4)); });
(void)({ const Value t13819[] = {TX(847), Value(1.0), made(SHAPE(102), {AS2_12842, TX(678), Value(4.0)}), Value(function(w1009, "", 1, {}, 0))}; call(P14_12836, undefined, t13819, uint32_t(4)); });
(void)({ const Value t13820[] = {TX(848), Value(1.0), made(SHAPE(102), {AS2_12842, listed({TX(62), TX(669)}), Value(5.0)}), Value(function(w1014, "", 1, {}, 0))}; call(P14_12836, undefined, t13820, uint32_t(4)); });
(void)({ const Value t13821[] = {TX(849), Value(0.0), made(SHAPE(102), {AS2_12842, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1019, "", 1, {}, 0))}; call(P14_12836, undefined, t13821, uint32_t(4)); });
(void)({ const Value t13822[] = {TX(850), Value(1.0), made(SHAPE(102), {AS2_12842, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1024, "", 1, {}, 0))}; call(P14_12836, undefined, t13822, uint32_t(4)); });
(void)({ const Value t13823[] = {TX(851), Value(0.0), made(SHAPE(113), {AS2_12842, listed({TX(678), TX(62), TX(669)}), Value(1.0), Value(true)}), Value(function(w1026, "", 1, {}, 0))}; call(P14_12836, undefined, t13823, uint32_t(4)); });
(void)({ const Value t13824[] = {TX(852), Value(0.0), made(SHAPE(102), {AS2_12842, listed({TX(62)}), Value(3.0)}), Value(function(w1032, "", 1, {}, 0))}; call(P14_12836, undefined, t13824, uint32_t(4)); });
(void)({ const Value t13825[] = {TX(853), Value(1.0), made(SHAPE(102), {AS2_12842, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1033, "", 1, {}, 0))}; call(P14_12836, undefined, t13825, uint32_t(4)); });
(void)({ const Value t13826[] = {TX(854), Value(1.0), made(SHAPE(137), {TX(744), AS2_12842, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13827[] = {made(SHAPE(152), {TX(39), made(SHAPE(163), {Value(4.0), TX(750), ({ 0.0; undefined; })}), TX(855), TX(761), TX(854), TX(810)})}; call(G.busker_1103, undefined, t13827, uint32_t(1)); })}; call(P14_12836, undefined, t13826, uint32_t(4)); });
(void)({ const Value t13828[] = {TX(856), Value(2.0), made(SHAPE(137), {TX(744), AS2_12842, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13829[] = {made(SHAPE(152), {TX(672), made(SHAPE(164), {TX(415), TX(857), ({ 0.0; undefined; })}), TX(858), TX(809), TX(856), TX(810)})}; call(G.busker_1103, undefined, t13829, uint32_t(1)); })}; call(P14_12836, undefined, t13828, uint32_t(4)); });
(void)({ const Value t13830[] = {TX(859), Value(0.0), made(SHAPE(124), {AS2_12842, TX(678), Value(3.0), Value(true)}), ({ const Value t13831[] = {Value(function(w1034, "", 1, {}, 2)), listed({listed({TX(59), Value(6.0), Value(10.0), made(SHAPE(104), {TX(59)})}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(730), Value(3.0), Value(3.5)})})}; call(G.steps_1099, undefined, t13831, uint32_t(2)); })}; call(P14_12836, undefined, t13830, uint32_t(4)); });
(void)({ const Value t13832[] = {TX(860), Value(2.0), made(SHAPE(102), {AS2_12842, listed({TX(678), TX(669), TX(662)}), Value(7.0)}), Value(function(w1035, "", 1, {}, 0))}; call(P14_12836, undefined, t13832, uint32_t(4)); });
(void)({ const Value t13833[] = {TX(861), Value(2.0), made(SHAPE(122), {AS2_12842, TX(699), Value(1.0)}), Value(function(w1041, "", 1, {}, 0))}; call(P14_12836, undefined, t13833, uint32_t(4)); });
(void)({ const Value t13834[] = {TX(862), Value(0.0), made(SHAPE(102), {AS2_12842, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1043, "", 1, {}, 0))}; call(P14_12836, undefined, t13834, uint32_t(4)); });
(void)({ const Value t13835[] = {TX(863), Value(1.0), made(SHAPE(137), {TX(744), AF_12843, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13836[] = {made(SHAPE(152), {TX(672), made(SHAPE(165), {TX(713), TX(864)}), TX(809), TX(809), TX(863), TX(810)})}; call(G.busker_1103, undefined, t13836, uint32_t(1)); })}; call(P14_12836, undefined, t13835, uint32_t(4)); });
(void)({ const Value t13837[] = {TX(865), Value(1.0), made(SHAPE(137), {TX(744), AF_12843, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13838[] = {made(SHAPE(166), {TX(39), made(SHAPE(104), {({ 0.0; undefined; })}), TX(51), TX(866), TX(865), Value((-15.0))})}; call(G.busker_1103, undefined, t13838, uint32_t(1)); })}; call(P14_12836, undefined, t13837, uint32_t(4)); });
(void)({ const Value t13839[] = {TX(867), Value(2.0), made(SHAPE(137), {TX(744), AF_12843, listed({TX(62), TX(669)}), Value(7.0)}), Value(function(w1044, "", 1, {}, 0))}; call(P14_12836, undefined, t13839, uint32_t(4)); });
(void)({ const Value t13840[] = {TX(868), Value(0.0), made(SHAPE(113), {AF_12843, listed({TX(678), TX(662), TX(62)}), Value(1.0), Value(true)}), Value(function(w1050, "", 1, {}, 0))}; call(P14_12836, undefined, t13840, uint32_t(4)); });
(void)({ const Value t13841[] = {TX(869), Value(0.0), made(SHAPE(102), {AF_12843, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1051, "", 1, {}, 0))}; call(P14_12836, undefined, t13841, uint32_t(4)); });
(void)({ const Value t13842[] = {TX(870), Value(0.0), made(SHAPE(113), {AF_12843, listed({TX(678), TX(669), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13843[] = {TX(871), made(SHAPE(167), {Value(function(w1053, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(871)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1100, undefined, t13843, uint32_t(2)); })}; call(P14_12836, undefined, t13842, uint32_t(4)); });
(void)({ const Value t13844[] = {TX(872), Value(1.0), made(SHAPE(122), {AF_12843, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13845[] = {TX(873), made(SHAPE(168), {Value(function(w1054, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(874)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1100, undefined, t13845, uint32_t(2)); })}; call(P14_12836, undefined, t13844, uint32_t(4)); });
(void)({ const Value t13846[] = {TX(875), Value(1.0), made(SHAPE(122), {AF_12843, listed({TX(662), TX(669), TX(678)}), Value(1.0)}), Value(function(w1055, "", 1, {}, 0))}; call(P14_12836, undefined, t13846, uint32_t(4)); });
(void)({ const Value t13847[] = {TX(876), Value(1.0), made(SHAPE(148), {AF_12843, TX(678), Value(1.0), TX(40)}), ({ const Value t13848[] = {TX(877), made(SHAPE(115), {listed({TX(878)})})}; call(G.roofBird_1101, undefined, t13848, uint32_t(2)); })}; call(P14_12836, undefined, t13847, uint32_t(4)); });
(void)({ const Value t13849[] = {TX(879), Value(1.0), made(SHAPE(150), {AF_12843, TX(678), Value(1.0), TX(40), Value(true)}), ({ const Value t13850[] = {TX(880), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1101, undefined, t13850, uint32_t(2)); })}; call(P14_12836, undefined, t13849, uint32_t(4)); });
(void)({ const Value t13851[] = {TX(881), Value(1.0), made(SHAPE(148), {({ Arr* t13852 = array(2); spread(t13852, AF_12843); t13852->push(TX(34)); Value{t13852}; }), TX(678), Value(1.0), TX(40)}), ({ const Value t13853[] = {TX(882), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1101, undefined, t13853, uint32_t(2)); })}; call(P14_12836, undefined, t13851, uint32_t(4)); });
(void)({ const Value t13854[] = {TX(883), Value(1.0), made(SHAPE(122), {AF_12843, listed({TX(669), TX(662)}), Value(1.0)}), ({ const Value t13855[] = {TX(884), made(SHAPE(169), {Value(function(w1057, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1100, undefined, t13855, uint32_t(2)); })}; call(P14_12836, undefined, t13854, uint32_t(4)); });
(void)({ const Value t13856[] = {TX(237), Value(0.0), made(SHAPE(102), {AF_12843, listed({TX(678), TX(62)}), Value(5.0)}), Value(function(w1058, "", 1, {}, 0))}; call(P14_12836, undefined, t13856, uint32_t(4)); });
(void)({ const Value t13857[] = {TX(885), Value(0.0), made(SHAPE(124), {AF_12843, TX(678), Value(3.0), Value(true)}), ({ const Value t13858[] = {listed({TX(672), TX(679), TX(886)}), listed({listed({TX(180), Value(4.0), Value(7.0)}), listed({TX(692), Value(2.0), Value(3.0)}), listed({TX(180), Value(4.0), Value(6.0)}), listed({TX(682), Value(2.0), Value(3.0)})}), made(SHAPE(104), {TX(887)})}; call(G.steps_1099, undefined, t13858, uint32_t(3)); })}; call(P14_12836, undefined, t13857, uint32_t(4)); });
(void)({ const Value t13859[] = {TX(888), Value(1.0), made(SHAPE(112), {AF_12843, TX(699), Value(1.0), TX(700)}), Value(function(w1064, "", 1, {}, 0))}; call(P14_12836, undefined, t13859, uint32_t(4)); });
(void)({ const Value t13860[] = {TX(889), Value(1.0), made(SHAPE(102), {({ Arr* t13861 = array(2); spread(t13861, AF_12843); t13861->push(TX(70)); Value{t13861}; }), TX(62), Value(3.0)}), Value(function(w1068, "", 1, {}, 0))}; call(P14_12836, undefined, t13860, uint32_t(4)); });
Value moonhop_12846 = Value(function(w1069, "moonhop", 3, {}, 0));
Value CREW_12847 = made(SHAPE(170), {TX(890), TX(891), Value(1.0), TX(892), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_12848 = listed({TX(893), TX(894), TX(895), TX(896), TX(897)});
(void)({ const Value t13862[] = {TX(898), Value(0.0), made(SHAPE(171), {JP_12844, TX(678), TX(40), Value(3.4), Value(true)}), Value(function(w1070, "", 1, {CREW_12847}, 0))}; call(P14_12836, undefined, t13862, uint32_t(4)); });
(void)({ const Value t13863[] = {TX(899), Value(0.0), made(SHAPE(171), {JP_12844, listed({TX(678), TX(62)}), TX(40), Value(3.4), Value(true)}), Value(function(w1071, "", 1, {CREW_12847}, 0))}; call(P14_12836, undefined, t13863, uint32_t(4)); });
(void)({ const Value t13864[] = {TX(900), Value(0.0), made(SHAPE(172), {JP_12844, TX(62), Value(true), Value(1.0)}), Value(function(w1072, "", 1, {}, 0))}; call(P14_12836, undefined, t13864, uint32_t(4)); });
(void)({ const Value t13865[] = {TX(901), Value(1.0), made(SHAPE(102), {JP_12844, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1073, "", 1, {}, 0))}; call(P14_12836, undefined, t13865, uint32_t(4)); });
(void)({ const Value t13866[] = {TX(902), Value(1.0), made(SHAPE(173), {Value(false), JP_12844, listed({TX(678), TX(669), TX(662)}), Value(4.6)}), Value(function(w1074, "", 1, {}, 0))}; call(P14_12836, undefined, t13866, uint32_t(4)); });
(void)({ const Value t13867[] = {TX(903), Value(1.0), made(SHAPE(101), {JP_12844, TX(62), Value(3.0), Value(8.0)}), Value(function(w1080, "", 1, {KIMONO_12848}, 0))}; call(P14_12836, undefined, t13867, uint32_t(4)); });
(void)({ const Value t13868[] = {TX(904), Value(0.0), made(SHAPE(174), {JP_12844, TX(62), Value(3.4), Value(false)}), Value(function(w1082, "", 1, {}, 0))}; call(P14_12836, undefined, t13868, uint32_t(4)); });
(void)({ const Value t13869[] = {TX(905), Value(1.0), made(SHAPE(124), {JP_12844, listed({TX(62), TX(662)}), Value(2.4), Value(true)}), Value(function(w1087, "", 1, {}, 0))}; call(P14_12836, undefined, t13869, uint32_t(4)); });
(void)({ const Value t13870[] = {TX(906), Value(0.0), made(SHAPE(124), {JP_12844, listed({TX(62), TX(678)}), Value(3.0), Value(true)}), ({ const Value t13871[] = {listed({TX(679), TX(671), TX(907)}), listed({listed({TX(627), Value(9.0), Value(15.0), made(SHAPE(103), {TX(626), TX(627), Value((-25.0))})}), listed({TX(180), Value(2.0), Value(3.0)}), listed({TX(627), Value(6.0), Value(10.0), made(SHAPE(103), {TX(626), TX(627), Value((-26.0))})}), listed({TX(908), Value(1.7), Value(1.7)})}), made(SHAPE(175), {TX(687), TX(687)})}; call(G.steps_1099, undefined, t13871, uint32_t(3)); })}; call(P14_12836, undefined, t13870, uint32_t(4)); });
(void)({ const Value t13872[] = {TX(909), Value(0.0), made(SHAPE(122), {JP_12844, listed({TX(62), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13873[] = {TX(910), made(SHAPE(142), {Value(0.6), Value(7.0)})}; call(G.beastBy_1100, undefined, t13873, uint32_t(2)); })}; call(P14_12836, undefined, t13872, uint32_t(4)); });
(void)({ const Value t13874[] = {TX(911), Value(0.0), made(SHAPE(176), {JP_12844, listed({TX(62), TX(662)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t13875[] = {listed({TX(689), TX(912), TX(679), TX(718)}), listed({listed({TX(675), Value(14.0), Value(24.0), made(SHAPE(103), {TX(832), TX(913), Value((-24.0))})}), listed({TX(60), Value(2.0), Value(3.0)}), listed({TX(674), Value(3.0), Value(5.0), made(SHAPE(104), {TX(623)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13875, uint32_t(3)); })}; call(P14_12836, undefined, t13874, uint32_t(4)); });
(void)({ const Value t13876[] = {TX(914), Value(0.0), made(SHAPE(177), {JP_12844, listed({TX(669), TX(662), TX(678)}), TX(41), Value(3.4), Value(false)}), Value(function(w1088, "", 1, {}, 0))}; call(P14_12836, undefined, t13876, uint32_t(4)); });
(void)({ const Value t13877[] = {TX(915), Value(0.0), made(SHAPE(178), {MO_12845, listed({TX(678), TX(669), TX(62)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1089, "", 1, {moonhop_12846}, 0))}; call(P14_12836, undefined, t13877, uint32_t(4)); });
(void)({ const Value t13878[] = {TX(916), Value(1.0), made(SHAPE(179), {MO_12845, TX(669), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1090, "", 1, {}, 0))}; call(P14_12836, undefined, t13878, uint32_t(4)); });
(void)({ const Value t13879[] = {TX(917), Value(1.0), made(SHAPE(179), {MO_12845, TX(669), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1091, "", 1, {}, 0))}; call(P14_12836, undefined, t13879, uint32_t(4)); });
(void)({ const Value t13880[] = {TX(918), Value(0.0), made(SHAPE(179), {MO_12845, listed({TX(669), TX(678), TX(662)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t13881[] = {TX(672), listed({listed({TX(789), Value(4.0), Value(7.0)}), listed({TX(919), Value(4.0), Value(6.0), made(SHAPE(104), {TX(51)})}), listed({TX(920), Value(4.0), Value(6.0), made(SHAPE(104), {TX(693)})}), listed({TX(470), Value(2.0), Value(3.0)})}), made(SHAPE(180), {made(SHAPE(181), {Value(0.8)})})}; call(G.steps_1099, undefined, t13881, uint32_t(3)); })}; call(P14_12836, undefined, t13880, uint32_t(4)); });
(void)({ const Value t13882[] = {TX(921), Value(0.0), made(SHAPE(179), {MO_12845, listed({TX(62), TX(678)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1092, "", 1, {}, 0))}; call(P14_12836, undefined, t13882, uint32_t(4)); });
return undefined;
}
// function 31584
Value w919(const Call& c) { (void)c;     Value a2_12907 = c[0]; 
return ({ const Value t14291 = a2_12907; ({ const Value t14292[] = {Value(1.0)}; invoke(t14291, NM(922), SITE(9073), t14292, uint32_t(1)); }); });
}
// guest 32072
Value w1002(const Call& c) { (void)c;     Value S37_13075 = c[0]; 
return TX(718);
}
// function 32086
static Sleeper g1009(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13085 = c[0]; 
Value a2_13086 = ({ const Value t15344 = S37_13085; ({ const Value t15345[] = {TX(672), TX(12)}; invoke(t15344, NM(918), SITE(9799), t15345, uint32_t(2)); }); }); Value T4_13087 = ({ const Value t15346 = S37_13085; ({ const Value t15347[] = {listed({TX(1028)}), listed({TX(1029)}), listed({TX(1030)})}; invoke(t15346, NM(917), SITE(9800), t15347, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15348 = a2_13086; ({ const Value t15349[] = {get(S37_13085, NM(7), SITE(9801)), get(S37_13085, NM(108), SITE(9802))}; invoke(t15348, NM(916), SITE(9803), t15349, uint32_t(2)); }); })});
Value c2_13088 = ({ const Value t15350 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15351[] = {Value(function(w1010, "", 1, {S37_13085}, 2))}; invoke(t15350, NM(16), SITE(9804), t15351, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15352 = a2_13086; ({ const Value t15353[] = {TX(180), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t15352, NM(920), SITE(9805), t15353, uint32_t(3)); }); })});
(void)({ const Value t15354 = S37_13085; ({ const Value t15355[] = {TX(1031), Value((-14.0)), element(c2_13088, 1.0)}; invoke(t15354, NM(900), SITE(9806), t15355, uint32_t(3)); }); });
Value l_13089 = ({ const Value t15356 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15357[] = {Value(function(w1011, "", 1, {S37_13085, T4_13087}, 2))}; invoke(t15356, NM(16), SITE(9807), t15357, uint32_t(1)); }); });
(void)({ const double t15358 = 1.0; set(element(c2_13088, 2.0), NM(943), Value(t15358), SITE(9808)); t15358; });
(void)({ const double t15359 = 0.0; set(element(c2_13088, 2.0), NM(632), Value(t15359), SITE(9809)); t15359; });
(void)({ const Value t15360 = element(c2_13088, 2.0); const Value t15362 = get(t15360, NM(7), SITE(9810)); const Value t15363 = add(t15362, Value(0.9)); set(t15360, NM(7), t15363, SITE(9811)); t15363; });
(void)(co_await Each{({ const Value t15364 = S37_13085; ({ Arr* t15365 = array(2); t15365->push(({ const Value t15366 = a2_13086; ({ const Value t15367[] = {TX(926), Value(1.4)}; invoke(t15366, NM(920), SITE(9812), t15367, uint32_t(2)); }); })); spread(t15365, ({ const Value t15368 = l_13089; ({ const Value t15369[] = {Value(function(w1012, "", 2, {S37_13085}, 2))}; invoke(t15368, NM(16), SITE(9813), t15369, uint32_t(1)); }); })); const Value t15365r = invoke(t15364, NM(270), SITE(9814), t15365->a, uint32_t(t15365->n)); keep(t15365); t15365r; }); })});
for (Walk t15370(l_13089); t15370.next();) { Value h4_13094 = t15370.now();
{
(void)(co_await Each{({ const Value t15371 = a2_13086; ({ const Value t15372[] = {Value((num(get(h4_13094, NM(7), SITE(9815))) - 0.4)), get(S37_13085, NM(108), SITE(9816)), made(SHAPE(191), {Value(true)})}; invoke(t15371, NM(916), SITE(9817), t15372, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15373 = a2_13086; ({ const Value t15374[] = {TX(180), Value(0.8)}; invoke(t15373, NM(920), SITE(9818), t15374, uint32_t(2)); }); })});
if (truthy(({ const Value t15375 = S37_13085; ({ const Value t15376[] = {Value(0.6)}; invoke(t15375, NM(221), SITE(9819), t15376, uint32_t(1)); }); }))) {
{
(void)({ const Value t15377 = S37_13085; ({ const Value t15378[] = {TX(1031), Value((-16.0)), h4_13094}; invoke(t15377, NM(900), SITE(9820), t15378, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15379 = h4_13094; ({ const Value t15380[] = {({ Value t15383 = get(h4_13094, NM(7), SITE(9821)); add(t15383, ({ const Value t15381 = S37_13085; ({ const Value t15382[] = {Value((-2.0)), Value(2.0)}; invoke(t15381, NM(115), SITE(9822), t15382, uint32_t(2)); }); })); }), get(h4_13094, NM(108), SITE(9823)), made(SHAPE(181), {Value(3.0)})}; invoke(t15379, NM(916), SITE(9824), t15380, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15384 = a2_13086; ({ const Value t15385[] = {get(h4_13094, NM(7), SITE(9825)), get(S37_13085, NM(108), SITE(9826)), made(SHAPE(191), {Value(true)})}; invoke(t15384, NM(916), SITE(9827), t15385, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15386 = a2_13086; ({ const Value t15387[] = {TX(1032), Value(0.8)}; invoke(t15386, NM(920), SITE(9828), t15387, uint32_t(2)); }); })});
}
}
(void)({ const bool t15388 = true; set(h4_13094, NM(926), Value(t15388), SITE(9829)); t15388; });
}
}
(void)(co_await Each{({ const Value t15389 = a2_13086; ({ const Value t15390[] = {get(S37_13085, NM(7), SITE(9830)), get(S37_13085, NM(108), SITE(9831))}; invoke(t15389, NM(916), SITE(9832), t15390, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15391 = a2_13086; ({ const Value t15392[] = {TX(682), Value(3.0)}; invoke(t15391, NM(920), SITE(9833), t15392, uint32_t(2)); }); })});
(void)({ const Value t15393 = c2_13088; ({ const Value t15394[] = {Value(function(w1013, "", 1, {}, 2))}; invoke(t15393, NM(21), SITE(9834), t15394, uint32_t(1)); }); });
(void)({ const Value t15395 = TX(928); set(a2_13086, NM(57), t15395, SITE(9835)); t15395; });
(void)({ const Value t15397 = ({ const Value t15396 = TX(929); set(a2_13086, NM(458), t15396, SITE(9836)); t15396; }); set(a2_13086, NM(113), t15397, SITE(9837)); t15397; });
(void)(co_await Each{({ const Value t15398 = a2_13086; ({ const Value t15399[] = {Value((-1.0)), made(SHAPE(204), {Value(true)})}; invoke(t15398, NM(922), SITE(9838), t15399, uint32_t(2)); }); })});
co_return undefined;
}
Value w1009(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1009(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32178
Value w1029(const Call& c) { (void)c;     Value c2_13126 = c[0]; 
return Value(({ const double t15563 = 0.0; set(c2_13126, NM(758), Value(t15563), SITE(9951)); t15563; }));
}
// function 32489
Value w1081(const Call& c) { (void)c;   const Value S37_13234 = c.fn->held_()[0]; const Value KIMONO_12848 = c.fn->held_()[1];  Value i_13236 = c[0]; 
return ({ const Value t16297 = S37_13234; ({ const Value t16298[] = {({ const Value t16299 = S37_13234; ({ const Value t16300[] = {TX(886), made(SHAPE(211), {element(KIMONO_12848, Jmod(num(({ double t16303 = (num(i_13236) * 2.0); add(Value(t16303), ({ const Value t16301 = S37_13234; ({ const Value t16302[] = {Value(0.0), Value(1.0)}; invoke(t16301, NM(917), SITE(10445), t16302, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_12848, Jmod(num(({ double t16306 = (num(i_13236) * 2.0); add(Value(t16306), ({ const Value t16304 = S37_13234; ({ const Value t16305[] = {Value(0.0), Value(1.0)}; invoke(t16304, NM(917), SITE(10446), t16305, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t16299, NM(907), SITE(10447), t16300, uint32_t(2)); }); }), TX(12)}; invoke(t16297, NM(918), SITE(10448), t16298, uint32_t(2)); }); });
}
// panic 32594
static Sleeper g1094(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13265 = c[0]; Value t16455 = c[1]; if (t16455.undef()) t16455 = Value(2.0); Value n3_13266 = t16455; 
{ Box* i_13267 = box(Value(0.0));
for (bool t16456 = false;; t16456 = true) { if (t16456) { i_13267 = box(i_13267->v); (i_13267->v = Value((num(i_13267->v) + 1.0)));
 } if (!less(i_13267->v, n3_13266, 0)) break;
(void)({ const Value t16457 = S37_13265; ({ const Value t16458[] = {({ const Value t16459 = Value(function(w1095, "", 0, {S37_13265, Value(reinterpret_cast<uint64_t>(i_13267), 0)}, 0)); call(t16459, undefined, nullptr, uint32_t(0)); })}; invoke(t16457, NM(317), SITE(10544), t16458, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1094(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1094(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33081
Value w1163(const Call& c) { (void)c;   const Value n3_13408 = c.fn->held_()[0]; const Value l_13409 = c.fn->held_()[1];  Value a2_13425 = c[0]; 
(void)({ const double t17721 = 0.0; set(a2_13425, NM(458), Value(t17721), SITE(11389)); t17721; });
(void)({ const Value t17722 = ((equal(n3_13408, Value(1.0)) || !equal(a2_13425, element(l_13409, 0.0))) ? TX(1142) : TX(1138)); set(a2_13425, NM(57), t17722, SITE(11390)); t17722; });
return undefined;
}
// function 34127
static Sleeper g1273(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13680 = c[0]; 
Value l_13681 = listed({({ const Value t19661 = S37_13680; ({ const Value t19662[] = {({ const Value t19663 = S37_13680; ({ const Value t19664[] = {TX(672), TX(39), TX(886)}; invoke(t19663, NM(917), SITE(12694), t19664, uint32_t(3)); }); }), ({ const Value t19665 = S37_13680; ({ const Value t19666[] = {TX(12), TX(9)}; invoke(t19665, NM(917), SITE(12695), t19666, uint32_t(2)); }); })}; invoke(t19661, NM(918), SITE(12696), t19662, uint32_t(2)); }); }), ({ const Value t19667 = S37_13680; ({ const Value t19668[] = {({ const Value t19669 = S37_13680; ({ const Value t19670[] = {TX(886), TX(671), TX(718)}; invoke(t19669, NM(917), SITE(12697), t19670, uint32_t(3)); }); }), TX(12)}; invoke(t19667, NM(918), SITE(12698), t19668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19671 = S37_13680; ({ const Value t19672[] = {({ const Value t19673 = element(l_13681, 0.0); ({ const Value t19674[] = {Value((num(get(S37_13680, NM(7), SITE(12699))) - 0.4)), get(S37_13680, NM(108), SITE(12700))}; invoke(t19673, NM(916), SITE(12701), t19674, uint32_t(2)); }); }), ({ const Value t19675 = element(l_13681, 1.0); ({ const Value t19676[] = {add(get(S37_13680, NM(7), SITE(12702)), Value(0.5)), get(S37_13680, NM(108), SITE(12703))}; invoke(t19675, NM(916), SITE(12704), t19676, uint32_t(2)); }); })}; invoke(t19671, NM(270), SITE(12705), t19672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19677 = S37_13680; ({ const Value t19678[] = {({ const Value t19679 = element(l_13681, 0.0); ({ const Value t19680[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19679, NM(920), SITE(12706), t19680, uint32_t(3)); }); }), ({ const Value t19681 = element(l_13681, 1.0); ({ const Value t19682[] = {TX(762), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19681, NM(920), SITE(12707), t19682, uint32_t(3)); }); })}; invoke(t19677, NM(270), SITE(12708), t19678, uint32_t(2)); }); })});
(void)({ const Value t19683 = S37_13680; ({ const Value t19684[] = {TX(1212), Value((-26.0)), element(l_13681, 1.0), Value(1.0)}; invoke(t19683, NM(900), SITE(12709), t19684, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19685 = S37_13680; ({ const Value t19686[] = {({ const Value t19687 = element(l_13681, 0.0); ({ const Value t19688[] = {TX(730), Value(3.4)}; invoke(t19687, NM(920), SITE(12710), t19688, uint32_t(2)); }); }), ({ const Value t19689 = element(l_13681, 1.0); ({ const Value t19690[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(624)})}; invoke(t19689, NM(920), SITE(12711), t19690, uint32_t(3)); }); })}; invoke(t19685, NM(270), SITE(12712), t19686, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19691[] = {S37_13680, element(l_13681, 0.0), element(l_13681, 1.0), ({ const Value t19692 = S37_13680; ({ const Value t19693[] = {Value(8.0), Value(20.0)}; invoke(t19692, NM(115), SITE(12713), t19693, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t19691, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19694 = S37_13680; ({ Arr* t19695 = array(1); spread(t19695, ({ const Value t19696 = l_13681; ({ const Value t19697[] = {Value(function(w1274, "", 1, {}, 2))}; invoke(t19696, NM(16), SITE(12714), t19697, uint32_t(1)); }); })); const Value t19695r = invoke(t19694, NM(270), SITE(12715), t19695->a, uint32_t(t19695->n)); keep(t19695); t19695r; }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34258
Value w1291(const Call& c) { (void)c;   const Value S37_13726 = c.fn->held_()[0];  Value a2_13732 = c[0]; Value i_13733 = c[1]; 
return ({ const Value t20003 = S37_13726; ({ const Value t20004[] = {TX(1226), get(a2_13732, NM(7), SITE(12910)), Value((num(get(S37_13726, NM(108), SITE(12911))) - 0.04)), made(SHAPE(257), {(truthy(i_13733) ? TX(829) : TX(940)), ({ const Value t20005 = S37_13726; ({ const Value t20006[] = {Value(0.6)}; invoke(t20005, NM(221), SITE(12912), t20006, uint32_t(1)); }); })})}; invoke(t20003, NM(925), SITE(12913), t20004, uint32_t(4)); }); });
}
// function 34705
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13886 = c[0]; 
Value T4_13887 = ({ const Value t20909 = get(S37_13886, NM(871), SITE(13518)); ({ const Value t20910[] = {S37_13886, get(S37_13886, NM(7), SITE(13519))}; invoke(t20909, NM(957), SITE(13520), t20910, uint32_t(2)); }); });
if (!truthy(T4_13887)) {
co_return undefined;
}
Value a2_13888 = ({ const Value t20911 = S37_13886; ({ const Value t20912[] = {({ const Value t20913 = S37_13886; ({ const Value t20914[] = {TX(672), TX(912), TX(718)}; invoke(t20913, NM(917), SITE(13521), t20914, uint32_t(3)); }); }), TX(12)}; invoke(t20911, NM(918), SITE(13522), t20912, uint32_t(2)); }); }); Value b_13889 = ({ const Value t20915 = S37_13886; ({ const Value t20916[] = {TX(886), TX(12)}; invoke(t20915, NM(918), SITE(13523), t20916, uint32_t(2)); }); }); const Value t20918 = listOf(({ const Value t20917[] = {T4_13887}; call(G.seats_1113, undefined, t20917, uint32_t(1)); })); Value p_13890 = element(t20918, 0.0); Value q2_13891 = element(t20918, 1.0);
(void)({ const Value t20920 = ({ const Value t20919 = ({ 0.0; undefined; }); set(b_13889, NM(57), t20919, SITE(13524)); t20919; }); set(a2_13888, NM(57), t20920, SITE(13525)); t20920; });
(void)({ const Value t20921 = b_13889; const Value t20923 = get(t20921, NM(7), SITE(13526)); const double t20924 = (num(t20923) - 0.9); set(t20921, NM(7), Value(t20924), SITE(13527)); t20924; });
(void)(co_await Each{({ const Value t20925 = S37_13886; ({ const Value t20926[] = {({ const Value t20927 = a2_13888; ({ const Value t20928[] = {element(p_13890, 0.0), element(p_13890, 1.0), G.slow2_1119}; invoke(t20927, NM(916), SITE(13528), t20928, uint32_t(3)); }); }), ({ const Value t20929 = b_13889; ({ const Value t20930[] = {element(q2_13891, 0.0), element(q2_13891, 1.0), G.slow2_1119}; invoke(t20929, NM(916), SITE(13529), t20930, uint32_t(3)); }); })}; invoke(t20925, NM(270), SITE(13530), t20926, uint32_t(2)); }); })});
(void)({ const Value t20931 = element(p_13890, 2.0); set(a2_13888, NM(114), t20931, SITE(13531)); t20931; });
(void)({ const Value t20932 = element(q2_13891, 2.0); set(b_13889, NM(114), t20932, SITE(13532)); t20932; });
(void)({ const Value t20936 = ({ const Value t20935 = ({ const Value t20934 = ({ const Value t20933 = TX(866); set(b_13889, NM(113), t20933, SITE(13533)); t20933; }); set(b_13889, NM(458), t20934, SITE(13534)); t20934; }); set(a2_13888, NM(113), t20935, SITE(13535)); t20935; }); set(a2_13888, NM(458), t20936, SITE(13536)); t20936; });
(void)(co_await Each{({ const Value t20937 = S37_13886; ({ const Value t20938[] = {({ const Value t20939 = a2_13888; ({ const Value t20940[] = {TX(1009), Value(8.0), made(SHAPE(104), {TX(694)})}; invoke(t20939, NM(920), SITE(13537), t20940, uint32_t(3)); }); }), ({ const Value t20941 = b_13889; ({ const Value t20942[] = {TX(1166), Value(8.0), made(SHAPE(104), {TX(676)})}; invoke(t20941, NM(920), SITE(13538), t20942, uint32_t(3)); }); })}; invoke(t20937, NM(270), SITE(13539), t20938, uint32_t(2)); }); })});
Value k_13892 = ({ const Value t20943 = S37_13886; ({ const Value t20944[] = {TX(1271), add(get(a2_13888, NM(7), SITE(13540)), Value(0.3)), Value((G.TZ_1082 - 0.1)), made(SHAPE(247), {Value(1.1)})}; invoke(t20943, NM(925), SITE(13541), t20944, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20945 = a2_13888; ({ const Value t20946[] = {TX(1010), Value(0.5), made(SHAPE(183), {Value(1.0)})}; invoke(t20945, NM(920), SITE(13542), t20946, uint32_t(3)); }); })});
(void)({ const Value t20947 = S37_13886; ({ const Value t20948[] = {({ const Value t20949 = b_13889; ({ const Value t20950[] = {TX(866), Value(6.0)}; invoke(t20949, NM(920), SITE(13543), t20950, uint32_t(2)); }); })}; invoke(t20947, NM(317), SITE(13544), t20948, uint32_t(1)); }); });
double to_13893 = ({ double t20951 = (num(element(get(S37_13886, NM(322), SITE(13545)), 1.0)) - 1.0); Jmin(t20951, (G.BIN_1085 + 4.5)); });
(void)(co_await Each{({ const Value t20952[] = {S37_13886, k_13892, Value(to_13893), Value(0.0), Value(1.4)}; call(G.lob_6064, undefined, t20952, uint32_t(5)); })});
(void)({ const Value t20953 = S37_13886; ({ const Value t20954[] = {TX(1034), Value((-20.0)), b_13889}; invoke(t20953, NM(900), SITE(13546), t20954, uint32_t(3)); }); });
(void)({ const double t20955 = 0.0; set(a2_13888, NM(458), Value(t20955), SITE(13547)); t20955; });
(void)({ const Value t20956 = S37_13886; ({ const Value t20957[] = {({ const Value t20958 = b_13889; ({ const Value t20959[] = {TX(1010), Value(6.0)}; invoke(t20958, NM(920), SITE(13548), t20959, uint32_t(2)); }); })}; invoke(t20956, NM(317), SITE(13549), t20957, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20960 = a2_13888; ({ const Value t20961[] = {TX(926), Value(1.6)}; invoke(t20960, NM(920), SITE(13550), t20961, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20962 = a2_13888; ({ const Value t20963[] = {Value((to_13893 - 0.3)), Value(24.3), G.slow2_1119}; invoke(t20962, NM(916), SITE(13551), t20963, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20964 = a2_13888; ({ const Value t20965[] = {TX(180), Value(1.6)}; invoke(t20964, NM(920), SITE(13552), t20965, uint32_t(2)); }); })});
(void)({ const bool t20966 = true; set(k_13892, NM(926), Value(t20966), SITE(13553)); t20966; });
(void)({ const Value t20967 = TX(694); set(a2_13888, NM(57), t20967, SITE(13554)); t20967; });
(void)(co_await Each{({ const Value t20968 = a2_13888; ({ const Value t20969[] = {Value((G.BIN_1085 - 0.2)), Value(24.2), G.slow2_1119}; invoke(t20968, NM(916), SITE(13555), t20969, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20970 = a2_13888; ({ const Value t20971[] = {TX(180), Value(1.6)}; invoke(t20970, NM(920), SITE(13556), t20971, uint32_t(2)); }); })});
(void)({ const Value t20972 = ({ 0.0; undefined; }); set(a2_13888, NM(57), t20972, SITE(13557)); t20972; });
(void)(co_await Each{({ const Value t20973 = a2_13888; ({ const Value t20974[] = {TX(816), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t20973, NM(920), SITE(13558), t20974, uint32_t(3)); }); })});
(void)({ const double t20975 = 0.0; set(b_13889, NM(458), Value(t20975), SITE(13559)); t20975; });
(void)(co_await Each{({ const Value t20976 = S37_13886; ({ const Value t20977[] = {({ const Value t20978 = a2_13888; ({ const Value t20979[] = {Value(1.0), G.slow2_1119}; invoke(t20978, NM(922), SITE(13560), t20979, uint32_t(2)); }); }), ({ const Value t20980 = b_13889; ({ const Value t20981[] = {Value(1.0), G.slow2_1119}; invoke(t20980, NM(922), SITE(13561), t20981, uint32_t(2)); }); })}; invoke(t20976, NM(270), SITE(13562), t20977, uint32_t(2)); }); })});
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34854
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13932 = c[0]; 
Value l_13933 = ({ const Value t21293[] = {S37_13932, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group3_1121, undefined, t21293, uint32_t(3)); });
(void)(co_await Each{({ const Value t21294 = S37_13932; ({ Arr* t21295 = array(1); spread(t21295, ({ const Value t21296 = l_13933; ({ const Value t21297[] = {Value(function(w1355, "", 2, {S37_13932}, 2))}; invoke(t21296, NM(16), SITE(13745), t21297, uint32_t(1)); }); })); const Value t21295r = invoke(t21294, NM(270), SITE(13746), t21295->a, uint32_t(t21295->n)); keep(t21295); t21295r; }); })});
{ double r_13937 = 0.0;
for (; (r_13937 < 4.0); (r_13937 = (r_13937 + 1.0))) {
{
Value at14_13938 = ({ Value t21301 = get(S37_13932, NM(7), SITE(13747)); add(t21301, ({ const Value t21299 = S37_13932; ({ const Value t21300[] = {Value((-2.2)), Value(2.2)}; invoke(t21299, NM(115), SITE(13748), t21300, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21302 = S37_13932; ({ Arr* t21303 = array(1); spread(t21303, ({ const Value t21304 = l_13933; ({ const Value t21305[] = {Value(function(w1356, "", 2, {S37_13932, at14_13938}, 2))}; invoke(t21304, NM(16), SITE(13749), t21305, uint32_t(1)); }); })); const Value t21303r = invoke(t21302, NM(270), SITE(13750), t21303->a, uint32_t(t21303->n)); keep(t21303); t21303r; }); })});
if (truthy(({ const Value t21306 = S37_13932; ({ const Value t21307[] = {Value(0.5)}; invoke(t21306, NM(221), SITE(13751), t21307, uint32_t(1)); }); }))) {
(void)({ const Value t21308 = S37_13932; ({ const Value t21309[] = {TX(958), Value((-21.0)), element(l_13933, Jmod(r_13937, 3.0))}; invoke(t21308, NM(900), SITE(13752), t21309, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t21310 = S37_13932; ({ const Value t21311[] = {({ const Value t21312 = element(l_13933, Jmod(r_13937, 3.0)); ({ const Value t21313[] = {TX(791), Value(1.4)}; invoke(t21312, NM(920), SITE(13753), t21313, uint32_t(2)); }); }), ({ const Value t21314 = element(l_13933, Jmod((r_13937 + 1.0), 3.0)); ({ const Value t21315[] = {TX(731), Value(1.4)}; invoke(t21314, NM(920), SITE(13754), t21315, uint32_t(2)); }); })}; invoke(t21310, NM(270), SITE(13755), t21311, uint32_t(2)); }); })});
}
} }
Value m3_13934 = ({ const Value t21316 = S37_13932; ({ const Value t21317[] = {TX(886), TX(12)}; invoke(t21316, NM(918), SITE(13756), t21317, uint32_t(2)); }); });
(void)({ const Value t21318 = ({ 0.0; undefined; }); set(m3_13934, NM(57), t21318, SITE(13757)); t21318; });
(void)(co_await Each{({ const Value t21319 = m3_13934; ({ const Value t21320[] = {Value((num(get(S37_13932, NM(7), SITE(13758))) - 4.0)), get(S37_13932, NM(108), SITE(13759)), G.slow2_1119}; invoke(t21319, NM(916), SITE(13760), t21320, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21321 = m3_13934; ({ const Value t21322[] = {TX(959), Value(1.8)}; invoke(t21321, NM(920), SITE(13761), t21322, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21323 = S37_13932; ({ Arr* t21324 = array(2); t21324->push(({ const Value t21325 = m3_13934; ({ const Value t21326[] = {Value((-1.0)), G.slow2_1119}; invoke(t21325, NM(922), SITE(13762), t21326, uint32_t(2)); }); })); spread(t21324, ({ const Value t21327 = l_13933; ({ const Value t21328[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t21327, NM(16), SITE(13763), t21328, uint32_t(1)); }); })); const Value t21324r = invoke(t21323, NM(270), SITE(13764), t21324->a, uint32_t(t21324->n)); keep(t21324); t21324r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36575
static Sleeper g1429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14174 = c[0]; 
Value a2_14175 = ({ const Value t22778 = S37_14174; ({ const Value t22779[] = {TX(1277), Value((num(element(get(S37_14174, NM(322), SITE(14716)), 0.0)) - 2.0)), get(S37_14174, NM(108), SITE(14717)), made(SHAPE(183), {Value(1.0)})}; invoke(t22778, NM(925), SITE(14718), t22779, uint32_t(4)); }); }); Value b_14176 = ({ const Value t22780 = S37_14174; ({ const Value t22781[] = {TX(1277), add(element(get(S37_14174, NM(322), SITE(14719)), 1.0), Value(2.0)), add(get(S37_14174, NM(108), SITE(14720)), Value(0.06)), made(SHAPE(267), {Value((-1.0)), TX(1328)})}; invoke(t22780, NM(925), SITE(14721), t22781, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22782 = S37_14174; ({ const Value t22783[] = {({ const Value t22784 = S37_14174; ({ const Value t22785[] = {a2_14175, Value((num(get(S37_14174, NM(7), SITE(14722))) - 0.55)), Value(1.3)}; invoke(t22784, NM(967), SITE(14723), t22785, uint32_t(3)); }); }), ({ const Value t22786 = S37_14174; ({ const Value t22787[] = {b_14176, add(get(S37_14174, NM(7), SITE(14724)), Value(0.55)), Value(1.3)}; invoke(t22786, NM(967), SITE(14725), t22787, uint32_t(3)); }); })}; invoke(t22782, NM(270), SITE(14726), t22783, uint32_t(2)); }); })});
{ double i_14177 = 0.0;
for (; ({ double t22791 = i_14177; less(Value(t22791), ({ const Value t22789 = S37_14174; ({ const Value t22790[] = {Value(2.0), Value(3.0)}; invoke(t22789, NM(917), SITE(14727), t22790, uint32_t(2)); }); }), 0); }); (i_14177 = (i_14177 + 1.0))) {
{
(void)(co_await Each{({ const Value t22792 = S37_14174; ({ const Value t22793[] = {Value(0.7)}; invoke(t22792, NM(854), SITE(14728), t22793, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22794 = S37_14174; ({ const Value t22795[] = {({ const Value t22796 = S37_14174; ({ const Value t22797[] = {a2_14175, Value((num(get(S37_14174, NM(7), SITE(14729))) - 0.8)), Value(0.8), Value(true)}; invoke(t22796, NM(967), SITE(14730), t22797, uint32_t(4)); }); }), ({ const Value t22798 = S37_14174; ({ const Value t22799[] = {b_14176, add(get(S37_14174, NM(7), SITE(14731)), Value(0.8)), Value(0.8), Value(true)}; invoke(t22798, NM(967), SITE(14732), t22799, uint32_t(4)); }); })}; invoke(t22794, NM(270), SITE(14733), t22795, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22800 = S37_14174; ({ const Value t22801[] = {Value(0.5)}; invoke(t22800, NM(854), SITE(14734), t22801, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22802 = S37_14174; ({ const Value t22803[] = {({ const Value t22804 = S37_14174; ({ const Value t22805[] = {a2_14175, Value((num(get(S37_14174, NM(7), SITE(14735))) - 0.5)), Value(0.8)}; invoke(t22804, NM(967), SITE(14736), t22805, uint32_t(3)); }); }), ({ const Value t22806 = S37_14174; ({ const Value t22807[] = {b_14176, add(get(S37_14174, NM(7), SITE(14737)), Value(0.5)), Value(0.8)}; invoke(t22806, NM(967), SITE(14738), t22807, uint32_t(3)); }); })}; invoke(t22802, NM(270), SITE(14739), t22803, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22808 = S37_14174; ({ const Value t22809[] = {Value(1.4)}; invoke(t22808, NM(854), SITE(14740), t22809, uint32_t(1)); }); })});
(void)({ const double t22810 = (num(get(S37_14174, NM(108), SITE(14741))) - 0.2); set(b_14176, NM(108), Value(t22810), SITE(14742)); t22810; });
(void)(co_await Each{({ const Value t22811 = S37_14174; ({ const Value t22812[] = {b_14176, Value((num(element(get(S37_14174, NM(322), SITE(14743)), 0.0)) - 2.0)), Value(1.3)}; invoke(t22811, NM(967), SITE(14744), t22812, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22813 = S37_14174; ({ const Value t22814[] = {Value(0.4)}; invoke(t22813, NM(854), SITE(14745), t22814, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22815 = S37_14174; ({ const Value t22816[] = {a2_14175, add(element(get(S37_14174, NM(322), SITE(14746)), 1.0), Value(2.0)), Value(1.3)}; invoke(t22815, NM(967), SITE(14747), t22816, uint32_t(3)); }); })});
(void)({ const bool t22818 = ({ const bool t22817 = true; set(b_14176, NM(926), Value(t22817), SITE(14748)); t22817; }); set(a2_14175, NM(926), Value(t22818), SITE(14749)); t22818; });
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 38649
Value f1493(Value K_14448, Value g_14449) { Globals& G = *now_; 
const Value t23606 = K_14448; needObject(t23606); Value c2_14450 = get(t23606, NM(128), SITE(15343)); Value PX_14451 = get(t23606, NM(296), SITE(15344)); Value PY_14452 = get(t23606, NM(297), SITE(15345)); Value css12_14453 = get(t23606, NM(233), SITE(15346)); Value mixc16_14454 = get(t23606, NM(234), SITE(15347)); Value L3_14455 = get(t23606, NM(171), SITE(15348)); Value f3_14456 = get(t23606, NM(181), SITE(15349)); Value dz_14457 = get(t23606, NM(285), SITE(15350)); Value time_14458 = get(t23606, NM(123), SITE(15351)); Value q2_14459 = get(g_14449, NM(986), SITE(15352)); double m3_14460 = (num(f3_14456) / num(add(get(g_14449, NM(108), SITE(15353)), dz_14457))); double air_14461 = (1.0 - std::exp(({ double t23607 = ((-3.912) * num(get(g_14449, NM(108), SITE(15354)))); (t23607 / num(get(get(K_14448, NM(120), SITE(15355)), NM(184), SITE(15356)))); }))); Value col_14462 = Value(function(w1494, "col", 1, {css12_14453, mixc16_14454, L3_14455, Value(air_14461)}, 2));
if (truthy(get(q2_14459, NM(987), SITE(15357)))) {
{
{ double i_14467 = 0.0;
for (; ({ double t23609 = i_14467; less(Value(t23609), get(g_14449, NM(115), SITE(15358)), 0); }); (i_14467 = (i_14467 + 1.0))) {
{
Value a2_14468 = ({ Value t23610 = get(g_14449, NM(95), SITE(15359)); add(t23610, Value((i_14467 * 2.1))); }); Value x_14469 = ({ const Value t23611[] = {({ Value t23613 = f1495(i_14467, g_14449, q2_14459); add(t23613, Value(({ double t23612 = (std::cos(num(a2_14468)) * num(get(g_14449, NM(90), SITE(15360)))); (t23612 * num(get(g_14449, NM(128), SITE(15361)))); }))); }), get(g_14449, NM(108), SITE(15362))}; call(PX_14451, undefined, t23611, uint32_t(2)); }); Value y_14470 = ({ const Value t23614[] = {({ Value t23618 = get(g_14449, NM(200), SITE(15363)); add(t23618, Value((({ double t23617 = (num(({ const Value t23615[] = {get(g_14449, NM(49), SITE(15364)), Value(i_14467), Value(2.0)}; call(G.hash_224, undefined, t23615, uint32_t(3)); })) - 0.5); (t23617 * num(({ const Value t23616 = get(q2_14459, NM(456), SITE(15365)); truthy(t23616) ? t23616 : Value(0.0); }))); }) * 0.3))); }), get(g_14449, NM(108), SITE(15366))}; call(PY_14452, undefined, t23614, uint32_t(2)); }); Value dir_14471 = (less(get(g_14449, NM(128), SITE(15370)), Value(0.5), 1) ? Value(({ double t23619 = ((((-std::sin(num(a2_14468))) * num(get(g_14449, NM(530), SITE(15367)))) >= 0.0) ? 1.0 : (-1.0)); (t23619 * (less(get(g_14449, NM(114), SITE(15368)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_14449, NM(114), SITE(15369)));
(void)({ const Value t23620 = G.CRAFT_1192; const Value t23621 = element(t23620, get(q2_14459, NM(987), SITE(15371))); ({ const Value t23622[] = {c2_14450, x_14469, y_14470, Value(m3_14460), dir_14471, made(SHAPE(283), {add(time_14458, Value(i_14467)), col_14462, ({ const Value t23623[] = {({ const Value t23624[] = {({ const Value t23625[] = {get(K_14448, NM(48), SITE(15372)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_14454, undefined, t23625, uint32_t(3)); }), get(L3_14455, NM(274), SITE(15373)), Value((air_14461 * 0.8))}; call(mixc16_14454, undefined, t23624, uint32_t(3)); }), Value(0.9)}; call(css12_14453, undefined, t23623, uint32_t(2)); }), get(L3_14455, NM(203), SITE(15374)), Value((num(get(g_14449, NM(128), SITE(15375))) * std::fabs(std::cos(num(a2_14468))))), ({ const Value t23626[] = {get(g_14449, NM(49), SITE(15376)), Value(i_14467), Value(3.0)}; call(G.hash_224, undefined, t23626, uint32_t(3)); }), css12_14453})}; call(t23621, t23620, t23622, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t23627 = c2_14450; invoke(t23627, NM(159), SITE(15377), nullptr, uint32_t(0)); });
double R3_14464 = ({ double t23628 = (num(get(q2_14459, NM(126), SITE(15378))) * m3_14460); (t23628 * (less(get(g_14449, NM(108), SITE(15379)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_14472 = 0.0;
for (; ({ double t23630 = i_14472; less(Value(t23630), get(g_14449, NM(115), SITE(15380)), 0); }); (i_14472 = (i_14472 + 1.0))) {
{
Value x_14473 = undefined; Value y_14474 = undefined; double bank7_14475 = 0.0; Value way3_14476 = get(g_14449, NM(114), SITE(15381));
Value h1_14477 = ({ const Value t23631[] = {get(g_14449, NM(49), SITE(15382)), Value(i_14472)}; call(G.hash_224, undefined, t23631, uint32_t(2)); }); Value h22_14478 = ({ const Value t23632[] = {get(g_14449, NM(49), SITE(15383)), Value(i_14472), Value(2.0)}; call(G.hash_224, undefined, t23632, uint32_t(3)); }); Value t_14479 = ({ Value t23633 = get(g_14449, NM(122), SITE(15384)); add(t23633, Value((num(h22_14478) * 9.0))); });
if (truthy(({ const Value t23634 = get(q2_14459, NM(819), SITE(15385)); truthy(t23634) ? t23634 : get(q2_14459, NM(48), SITE(15386)); }))) {
{
double e_14482 = double(i32((i_14472 + 1.0)) >> (u32(1.0) & 31)); double s2_14483 = (truthy(double(i32(i_14472) & i32(1.0))) ? 1.0 : (-1.0)); double far7_14484 = (truthy(get(q2_14459, NM(48), SITE(15387))) ? i_14472 : e_14482);
(void)(x_14473 = ({ const Value t23635[] = {Value(({ Value t23638 = get(g_14449, NM(83), SITE(15388)); (num(t23638) - ({ double t23637 = ({ double t23636 = ((num(get(g_14449, NM(114), SITE(15389))) * far7_14484) * 2.1); (t23636 * num(get(q2_14459, NM(126), SITE(15390)))); }); (t23637 * (truthy(get(q2_14459, NM(48), SITE(15391))) ? 1.3 : 1.25)); })); })), get(g_14449, NM(108), SITE(15392))}; call(PX_14451, undefined, t23635, uint32_t(2)); }));
(void)(y_14474 = ({ const Value t23639[] = {({ Value t23643 = get(g_14449, NM(200), SITE(15393)); add(t23643, Value((truthy(get(q2_14459, NM(48), SITE(15395))) ? (0.5 * std::sin(({ double t23640 = (num(time_14458) * 0.9); (t23640 - (i_14472 * 0.5)); }))) : ({ double t23642 = ((((s2_14483 * e_14482) * 0.42) * num(get(q2_14459, NM(126), SITE(15394)))) * 1.6); (t23642 + (0.25 * std::sin(({ double t23641 = (num(time_14458) * 0.8); (t23641 + i_14472); })))); })))); }), get(g_14449, NM(108), SITE(15396))}; call(PY_14452, undefined, t23639, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_14459, NM(989), SITE(15397)))) {
{
Value a2_14485 = ({ Value t23644 = get(g_14449, NM(95), SITE(15398)); add(t23644, Value((num(h1_14477) * 6.0))); });
(void)(x_14473 = ({ const Value t23645[] = {({ Value t23649 = ({ double t23647 = ({ Value t23646 = f1495(i_14472, g_14449, q2_14459); (num(t23646) * (less(get(g_14449, NM(115), SITE(15399)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t23647), (less(get(g_14449, NM(115), SITE(15401)), Value(1.0), 1) ? Value(0.0) : get(g_14449, NM(83), SITE(15400)))); }); add(t23649, Value(({ double t23648 = (std::cos(num(a2_14485)) * num(get(g_14449, NM(90), SITE(15402)))); (t23648 * num(get(g_14449, NM(128), SITE(15403)))); }))); }), get(g_14449, NM(108), SITE(15404))}; call(PX_14451, undefined, t23645, uint32_t(2)); }));
(void)(y_14474 = ({ const Value t23650[] = {({ Value t23653 = ({ Value t23651 = get(g_14449, NM(200), SITE(15405)); add(t23651, Value((i_14472 * 5.0))); }); add(t23653, Value(({ double t23652 = ((std::sin(num(a2_14485)) * num(get(g_14449, NM(90), SITE(15406)))) * 0.16); (t23652 * num(get(g_14449, NM(128), SITE(15407)))); }))); }), get(g_14449, NM(108), SITE(15408))}; call(PY_14452, undefined, t23650, uint32_t(2)); }));
(void)(bank7_14475 = (((-std::sin(num(a2_14485))) * num(get(g_14449, NM(128), SITE(15409)))) * 0.9));
(void)(way3_14476 = ({ const Value t23654[] = {get(g_14449, NM(114), SITE(15410)), Value(({ const double t23655 = ((-std::sin(num(a2_14485))) * num(get(g_14449, NM(530), SITE(15411)))); truthy(t23655) ? t23655 : 0.01; })), get(g_14449, NM(128), SITE(15412))}; call(G.mix3_221, undefined, t23654, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_14459, NM(186), SITE(15413)))) {
{
double a2_14486 = (num(h1_14477) * 6.28); double r_14487 = ({ double t23656 = (std::sqrt(num(h22_14478)) * num(get(q2_14459, NM(456), SITE(15414)))); (t23656 * (1.0 + (0.3 * std::sin((num(get(g_14449, NM(122), SITE(15415))) * 0.5))))); });
(void)(x_14473 = ({ const Value t23657[] = {({ Value t23658 = get(g_14449, NM(83), SITE(15416)); add(t23658, Value(((std::cos((a2_14486 + (num(get(g_14449, NM(122), SITE(15417))) * 0.15))) * r_14487) * 1.5))); }), get(g_14449, NM(108), SITE(15418))}; call(PX_14451, undefined, t23657, uint32_t(2)); }));
(void)(y_14474 = ({ const Value t23659[] = {({ Value t23663 = ({ Value t23660 = get(g_14449, NM(200), SITE(15419)); add(t23660, Value(((std::sin((a2_14486 + (num(get(g_14449, NM(122), SITE(15420))) * 0.15))) * r_14487) * 0.35))); }); add(t23663, Value(({ Value t23662 = get(q2_14459, NM(152), SITE(15421)); (num(t23662) * std::sin(({ double t23661 = (num(get(g_14449, NM(122), SITE(15422))) * 0.6); (t23661 + ((std::cos((a2_14486 + (num(get(g_14449, NM(122), SITE(15423))) * 0.15))) * r_14487) * 0.05)); }))); }))); }), get(g_14449, NM(108), SITE(15424))}; call(PY_14452, undefined, t23659, uint32_t(2)); }));
}
} else {
{
(void)(x_14473 = ({ const Value t23664[] = {({ Value t23665 = f1495(i_14472, g_14449, q2_14459); add(t23665, Value((3.0 * std::sin((num(t_14479) * 0.7))))); }), get(g_14449, NM(108), SITE(15425))}; call(PX_14451, undefined, t23664, uint32_t(2)); }));
(void)(y_14474 = ({ const Value t23666[] = {({ Value t23672 = ({ Value t23669 = get(g_14449, NM(200), SITE(15426)); add(t23669, Value((({ double t23668 = (num(({ const Value t23667[] = {get(g_14449, NM(49), SITE(15427)), Value(i_14472), Value(3.0)}; call(G.hash_224, undefined, t23667, uint32_t(3)); })) - 0.5); (t23668 * num(get(q2_14459, NM(456), SITE(15428)))); }) * 0.35))); }); add(t23672, Value(({ Value t23671 = get(q2_14459, NM(152), SITE(15429)); (num(t23671) * std::sin(((num(t_14479) * num(({ const Value t23670 = get(q2_14459, NM(363), SITE(15430)); truthy(t23670) ? t23670 : Value(0.5); }))) * 1.7))); }))); }), get(g_14449, NM(108), SITE(15431))}; call(PY_14452, undefined, t23666, uint32_t(2)); }));
(void)(bank7_14475 = (truthy(get(q2_14459, NM(363), SITE(15433))) ? (0.5 * std::cos(((num(t_14479) * num(get(q2_14459, NM(363), SITE(15432)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_14480 = (less(get(q2_14459, NM(990), SITE(15437)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_14459, NM(990), SITE(15436)), Value(0.0), 2) ? Value(1.0) : ({ const Value t23673[] = {Value(std::sin(({ double t23674 = (num(t_14479) * 0.8); (t23674 + (num(h1_14477) * 6.0)); }))), Value(((num(get(q2_14459, NM(990), SITE(15434))) * 2.0) - 1.18)), Value(((num(get(q2_14459, NM(990), SITE(15435))) * 2.0) - 0.82))}; call(G.ease_223, undefined, t23673, uint32_t(3)); }))); bool glide_14481 = less(beats2_14480, Value(0.5), 0);
if ((R3_14464 < 1.6)) {
{
(void)({ const Value t23675 = c2_14450; ({ const Value t23676[] = {Value((num(x_14473) - R3_14464)), Value(({ Value t23677 = y_14474; (num(t23677) - (glide_14481 ? 0.0 : ((std::sin((num(t_14479) * num(get(q2_14459, NM(818), SITE(15438))))) * R3_14464) * 0.5))); }))}; invoke(t23675, NM(166), SITE(15439), t23676, uint32_t(2)); }); });
(void)({ const Value t23678 = c2_14450; ({ const Value t23679[] = {x_14473, y_14474}; invoke(t23678, NM(165), SITE(15440), t23679, uint32_t(2)); }); });
(void)({ const Value t23680 = c2_14450; ({ const Value t23681[] = {add(x_14473, Value(R3_14464)), Value(({ Value t23682 = y_14474; (num(t23682) - (glide_14481 ? 0.0 : ((std::sin((num(t_14479) * num(get(q2_14459, NM(818), SITE(15441))))) * R3_14464) * 0.5))); }))}; invoke(t23680, NM(165), SITE(15442), t23681, uint32_t(2)); }); });
}
} else {
(void)({ Value t23684 = x_14473; Value t23685 = y_14474; double t23686 = (num(t_14479) * num(({ const Value t23683 = get(q2_14459, NM(818), SITE(15443)); truthy(t23683) ? t23683 : Value(16.0); }))); double t23687 = bank7_14475; Value t23688 = get(q2_14459, NM(578), SITE(15444)); Value t23689 = way3_14476; f741(c2_14450, t23684, t23685, Value(R3_14464), Value(t23686), beats2_14480, Value(t23687), t23688, t23689, get(q2_14459, NM(991), SITE(15445))); });
}
}
} }
(void)({ const Value t23691 = ({ const Value t23690 = f1494(get(q2_14459, NM(173), SITE(15446)), css12_14453, mixc16_14454, L3_14455, air_14461); set(c2_14450, NM(25), t23690, SITE(15447)); t23690; }); set(c2_14450, NM(158), t23691, SITE(15448)); t23691; });
if ((R3_14464 > 3.0)) {
(void)({ const Value t23692 = c2_14450; invoke(t23692, NM(161), SITE(15449), nullptr, uint32_t(0)); });
}
(void)({ const Value t23695 = ((R3_14464 > 3.0) ? ({ const Value t23693[] = {Value((R3_14464 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_220, undefined, t23693, uint32_t(3)); }) : ({ const Value t23694[] = {Value((R3_14464 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_220, undefined, t23694, uint32_t(3)); })); set(c2_14450, NM(162), t23695, SITE(15450)); t23695; });
(void)({ const Value t23697 = ({ const Value t23696 = TX(82); set(c2_14450, NM(156), t23696, SITE(15451)); t23696; }); set(c2_14450, NM(157), t23697, SITE(15452)); t23697; });
(void)({ const Value t23698 = c2_14450; invoke(t23698, NM(163), SITE(15453), nullptr, uint32_t(0)); });
(void)({ const Value t23699 = TX(666); set(c2_14450, NM(157), t23699, SITE(15454)); t23699; });
(void)({ const Value t23700 = TX(1342); set(c2_14450, NM(156), t23700, SITE(15455)); t23700; });
return undefined;
}
// function 40091
Value w1523(const Call& c) { (void)c;   const Value f3_14658 = c.fn->held_()[0]; const Value x_14659 = c.fn->held_()[1]; const Value y_14660 = c.fn->held_()[2];  Value q2_14662 = c[0]; 
return Value(((((({ Value t24270 = get(q2_14662, NM(135), SITE(16015)); (num(t24270) * num(get(f3_14658, NM(135), SITE(16016)))); }) > 0.0) && ({ Value t24271 = get(q2_14662, NM(1023), SITE(16017)); equal(t24271, get(f3_14658, NM(1023), SITE(16018))); })) && (std::fabs((num(element(({ Value t24272 = get(q2_14662, NM(171), SITE(16019)); element(t24272, (num(lengthOf(get(q2_14662, NM(171), SITE(16020)), SITE(16021))) - 1.0)); }), 0.0)) - num(x_14659))) < 26.0)) && (std::fabs((num(element(({ Value t24273 = get(q2_14662, NM(171), SITE(16022)); element(t24273, (num(lengthOf(get(q2_14662, NM(171), SITE(16023)), SITE(16024))) - 1.0)); }), 1.0)) - num(y_14660))) < 5.0)));
}
// Y 40968
double f1542(double r_14875, Value high4_14829, double cm_14832) { 
return (num(high4_14829) - (r_14875 * cm_14832));
}
// spokes 44390
Value f1603(Value st4_15399) { Globals& G = *now_; 
if (truthy(({ const Value t25581 = st4_15399; ({ const Value t25582[] = {TX(1288)}; invoke(t25581, NM(354), SITE(16765), t25582, uint32_t(1)); }); }))) {
return f1606(st4_15399);
}
const Value t25585 = listOf(({ const Value t25583 = st4_15399; ({ const Value t25584[] = {TX(197)}; invoke(t25583, NM(20), SITE(16766), t25584, uint32_t(1)); }); })); Value kind3_15400 = element(t25585, 0.0); Value v_15401 = tail(t25585, 1); Value a2_15402 = ({ const Value t25586 = v_15401; ({ const Value t25587[] = {global(NM(1041), SITE(16767))}; invoke(t25586, NM(16), SITE(16768), t25587, uint32_t(1)); }); }); Value p_15403 = construct(global(NM(369), SITE(16769)), nullptr, uint32_t(0)); Value q2_15404 = construct(global(NM(369), SITE(16770)), nullptr, uint32_t(0));
if (equal(kind3_15400, TX(1399))) {
{
const Value t25588 = listOf(a2_15402); Value n3_15417 = element(t25588, 0.0); Value w0_15418 = element(t25588, 1.0); Value w1_15419 = element(t25588, 2.0); Value t25589 = element(t25588, 3.0); if (t25589.undef()) t25589 = Value(0.0); Value twin_15420 = t25589;
{ double i_15421 = 0.0;
for (; less(Value(i_15421), n3_15417, 0); (i_15421 = (i_15421 + 1.0))) {
{
double t_15422 = (({ double t25591 = i_15421; (t25591 * G.TAU22_1284); }) / num(n3_15417));
for (Walk t25592((truthy(twin_15420) ? listed({Value((-num(twin_15420))), twin_15420}) : listed({Value(0.0)}))); t25592.next();) { Value o_15423 = t25592.now();
{
(void)({ double t25593 = ((num(o_15423) * 0.4) - num(w0_15418)); f1604(p_15403, t_15422, 0.2, Value(t25593), Value(0.95), Value((num(o_15423) - num(w1_15419)))); });
(void)({ Value t25594 = add(Value((num(o_15423) * 0.4)), w0_15418); f1604(p_15403, t_15422, 0.2, t25594, Value(0.95), add(o_15423, w1_15419)); });
}
}
(void)f1604(q2_15404, t_15422, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_15400, TX(1400))) {
{
const Value t25595 = listOf(a2_15402); Value n3_15424 = element(t25595, 0.0); Value t25596 = element(t25595, 1.0); if (t25596.undef()) t25596 = Value(0.0); Value lean5_15425 = t25596;
{ double i_15426 = 0.0;
for (; less(Value(i_15426), n3_15424, 0); (i_15426 = (i_15426 + 1.0))) {
{
double t_15427 = (({ double t25598 = i_15426; (t25598 * G.TAU22_1284); }) / num(n3_15424));
(void)f1604(p_15403, t_15427, 0.22, Value(0.0), Value(0.95), lean5_15425);
if (((Jmod(i_15426, 2.0) == 0.0) || less(n3_15424, Value(9.0), 0))) {
(void)f1604(q2_15404, t_15427, 0.2, Value(0.0), Value(0.95), lean5_15425);
}
}
} }
}
}
if (equal(kind3_15400, TX(1401))) {
{
const Value t25599 = listOf(a2_15402); Value n3_15428 = element(t25599, 0.0); Value t25600 = element(t25599, 1.0); if (t25600.undef()) t25600 = Value(0.98); Value R3_15429 = t25600;
if (less(R3_15429, Value(0.98), 0)) {
{
(void)({ const Value t25601 = p_15403; ({ const Value t25602[] = {R3_15429, Value(0.0)}; invoke(t25601, NM(166), SITE(16771), t25602, uint32_t(2)); }); });
(void)({ const Value t25603 = p_15403; ({ const Value t25604[] = {Value(0.0), Value(0.0), R3_15429, Value(0.0), Value(G.TAU22_1284)}; invoke(t25603, NM(175), SITE(16772), t25604, uint32_t(5)); }); });
}
}
{ double i_15430 = 0.0;
for (; less(Value(i_15430), n3_15428, 0); (i_15430 = (i_15430 + 1.0))) {
{
double t_15431 = (({ double t25606 = i_15430; (t25606 * G.TAU22_1284); }) / num(n3_15428));
(void)({ double t25607 = (truthy(Jmod(i_15430, 2.0)) ? 0.13 : (-0.13)); f1604(p_15403, t_15431, 0.13, Value(t25607), R3_15429, Value((truthy(Jmod(i_15430, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_15430, 4.0) == 0.0)) {
(void)f1604(q2_15404, t_15431, 0.1, Value(0.0), R3_15429, Value(0.0));
}
}
} }
return ({ const Value t25608 = global(NM(50), SITE(16773)); ({ const Value t25609[] = {listed({p_15403, q2_15404}), made(SHAPE(303), {R3_15429})}; invoke(t25608, NM(427), SITE(16774), t25609, uint32_t(2)); }); });
}
}
if (equal(kind3_15400, TX(1402))) {
{
const Value t25610 = listOf(a2_15402); Value n3_15432 = element(t25610, 0.0); Value r_15433 = element(t25610, 1.0); Value h4_15434 = element(t25610, 2.0); Value ring6_15435 = element(t25610, 3.0);
if (truthy(ring6_15435)) {
{
(void)({ const Value t25611 = p_15403; ({ const Value t25612[] = {ring6_15435, Value(0.0)}; invoke(t25611, NM(166), SITE(16775), t25612, uint32_t(2)); }); });
(void)({ const Value t25613 = p_15403; ({ const Value t25614[] = {Value(0.0), Value(0.0), ring6_15435, Value(0.0), Value(G.TAU22_1284)}; invoke(t25613, NM(175), SITE(16776), t25614, uint32_t(5)); }); });
}
}
{ double i_15436 = 0.0;
for (; less(Value(i_15436), n3_15432, 0); (i_15436 = (i_15436 + 1.0))) {
{
double t_15437 = (({ double t25616 = i_15436; (t25616 * G.TAU22_1284); }) / num(n3_15432));
(void)({ const Value t25617 = p_15403; ({ const Value t25618[] = {add(Value((num(r_15433) * std::cos(t_15437))), h4_15434), Value((num(r_15433) * std::sin(t_15437)))}; invoke(t25617, NM(166), SITE(16777), t25618, uint32_t(2)); }); });
(void)({ const Value t25619 = p_15403; ({ const Value t25620[] = {Value((num(r_15433) * std::cos(t_15437))), Value((num(r_15433) * std::sin(t_15437))), h4_15434, Value(0.0), Value(G.TAU22_1284)}; invoke(t25619, NM(175), SITE(16778), t25620, uint32_t(5)); }); });
if ((Jmod(i_15436, 2.0) == 0.0)) {
(void)({ double t25621 = (num(r_15433) - num(h4_15434)); f1604(q2_15404, t_15437, t25621, Value(0.0), add(r_15433, h4_15434), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_15400, TX(1403))) {
{
(void)f1581(p_15403, q2_15404, ({ const Value t25622 = st4_15399; ({ const Value t25623[] = {Value(4.0)}; invoke(t25622, NM(211), SITE(16779), t25623, uint32_t(1)); }); }), undefined);
Value plate5_15438 = construct(global(NM(369), SITE(16780)), nullptr, uint32_t(0)); Value hole5_15439 = construct(global(NM(369), SITE(16781)), nullptr, uint32_t(0));
(void)({ const Value t25624 = plate5_15438; ({ const Value t25625[] = {Value(1.0), Value(0.0)}; invoke(t25624, NM(166), SITE(16782), t25625, uint32_t(2)); }); });
(void)({ const Value t25626 = plate5_15438; ({ const Value t25627[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t25626, NM(175), SITE(16783), t25627, uint32_t(5)); }); });
(void)({ const Value t25628 = plate5_15438; invoke(t25628, NM(164), SITE(16784), nullptr, uint32_t(0)); });
(void)f1581(plate5_15438, hole5_15439, element(({ const Value t25631 = ({ const Value t25629 = st4_15399; ({ const Value t25630[] = {Value(4.0)}; invoke(t25629, NM(211), SITE(16785), t25630, uint32_t(1)); }); }); ({ const Value t25632[] = {TX(488)}; invoke(t25631, NM(20), SITE(16786), t25632, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_15403, q2_15404, Value(1.0), plate5_15438});
}
}
if (equal(kind3_15400, TX(205))) {
return f1590(({ const Value t25633 = st4_15399; ({ const Value t25634[] = {Value(5.0)}; invoke(t25633, NM(211), SITE(16787), t25634, uint32_t(1)); }); }));
}
if (equal(kind3_15400, TX(1404))) {
{
const Value t25635 = listOf(a2_15402); Value n3_15440 = element(t25635, 0.0); Value lean5_15441 = element(t25635, 1.0); Value wide4_15442 = element(t25635, 2.0); Value X_15443 = construct(global(NM(369), SITE(16788)), nullptr, uint32_t(0));
{ double i_15444 = 0.0;
for (; less(Value(i_15444), n3_15440, 0); (i_15444 = (i_15444 + 1.0))) {
for (Walk t25637(listed({Value((-num(lean5_15441))), lean5_15441})); t25637.next();) { Value g_15445 = t25637.now();
{
double t_15446 = (({ double t25638 = i_15444; (t25638 * G.TAU22_1284); }) / num(n3_15440));
(void)({ const Value t25639 = X_15443; ({ const Value t25640[] = {Value((0.26 * std::cos(t_15446))), Value((0.26 * std::sin(t_15446)))}; invoke(t25639, NM(166), SITE(16789), t25640, uint32_t(2)); }); });
(void)({ const Value t25641 = X_15443; ({ const Value t25642[] = {Value((0.9 * std::cos(num(add(Value(t_15446), g_15445))))), Value((0.9 * std::sin(num(add(Value(t_15446), g_15445)))))}; invoke(t25641, NM(165), SITE(16790), t25642, uint32_t(2)); }); });
if ((Jmod(i_15444, 2.0) == 0.0)) {
{
(void)({ const Value t25643 = q2_15404; ({ const Value t25644[] = {Value((0.2 * std::cos(t_15446))), Value((0.2 * std::sin(t_15446)))}; invoke(t25643, NM(166), SITE(16791), t25644, uint32_t(2)); }); });
(void)({ const Value t25645 = q2_15404; ({ const Value t25646[] = {Value((0.92 * std::cos(num(add(Value(t_15446), g_15445))))), Value((0.92 * std::sin(num(add(Value(t_15446), g_15445)))))}; invoke(t25645, NM(165), SITE(16792), t25646, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_15443, q2_15404, Value(1.0), null, wide4_15442});
}
}
if (equal(kind3_15400, TX(1405))) {
{
(void)({ const Value t25647 = p_15403; ({ const Value t25648[] = {Value(0.55), Value(0.0)}; invoke(t25647, NM(166), SITE(16793), t25648, uint32_t(2)); }); });
(void)({ const Value t25649 = p_15403; ({ const Value t25650[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU22_1284)}; invoke(t25649, NM(175), SITE(16794), t25650, uint32_t(5)); }); });
(void)f1604(p_15403, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1604(p_15403, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1604(q2_15404, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_15400, TX(1406))) {
{
{ double i_15447 = 0.0;
for (; (i_15447 < 3.0); (i_15447 = (i_15447 + 1.0))) {
(void)f1604(p_15403, (({ double t25652 = i_15447; (t25652 * G.TAU22_1284); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1604(q2_15404, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t25653 = p_15403; ({ const Value t25654[] = {Value(0.17), Value(0.0)}; invoke(t25653, NM(166), SITE(16795), t25654, uint32_t(2)); }); });
(void)({ const Value t25655 = p_15403; ({ const Value t25656[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU22_1284)}; invoke(t25655, NM(175), SITE(16796), t25656, uint32_t(5)); }); });
return listed({p_15403, q2_15404, Value((equal(kind3_15400, TX(1402)) ? (truthy(element(a2_15402, 3.0)) ? 2.0 : (less(element(a2_15402, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// function 44597
Value w1612(const Call& c) { (void)c;   const Value p_15472 = c.fn->held_()[0]; const double H6_15475 = num(c.fn->held_()[1]); const Value q2_15470 = c.fn->held_()[2];  const Value t25750 = listOf(c[0]); Value x_15488 = element(t25750, 0.0); Value y_15489 = element(t25750, 1.0); Value r_15490 = element(t25750, 2.0); Value i_15491 = c[1]; 
return ({ const Value t25751 = p_15472; ({ const Value t25752[] = {add(x_15488, Value((num(r_15490) * std::cos((f1611(i_15491, q2_15470) + H6_15475))))), add(y_15489, Value((num(r_15490) * std::sin((f1611(i_15491, q2_15470) + H6_15475)))))}; invoke(t25751, NM(165), SITE(16841), t25752, uint32_t(2)); }); });
}
// function 44640
Value w1620(const Call& c) { (void)c;     Value e_15523 = c[0]; 
return element(e_15523, 0.0);
}
// function 50162
Value w1764(const Call& c) { (void)c;   const double top2_16986 = num(c.fn->held_()[0]);  Value p_16991 = c[0]; 
return Value(less(element(p_16991, 1.0), Value((top2_16986 - 0.14)), 1));
}
// band5 52327
Value f1791(Value Yb_17165, Value thick_17166, Value paint4_17167, Value c2_17125, Value pts3_17134, Value m3_17136) { 
(void)({ const Value t29894 = c2_17125; invoke(t29894, NM(159), SITE(19425), nullptr, uint32_t(0)); });
(void)({ const Value t29895 = pts3_17134; ({ const Value t29896[] = {Value(function(w1792, "", 2, {c2_17125, Yb_17165}, 2))}; invoke(t29895, NM(21), SITE(19426), t29896, uint32_t(1)); }); });
{ Value i_17170 = lengthOf(pts3_17134, SITE(19427));
for (; truthy(({ const double t29898 = num(i_17170); i_17170 = Value((t29898 - 1.0)); t29898; })); ) {
(void)({ const Value t29899 = c2_17125; ({ const Value t29900[] = {element(element(pts3_17134, i_17170), 0.0), ({ Value t29903 = ({ const Value t29901[] = {element(pts3_17134, i_17170)}; call(Yb_17165, undefined, t29901, uint32_t(1)); }); add(t29903, Value((num(({ const Value t29902[] = {element(element(pts3_17134, i_17170), 3.0)}; call(thick_17166, undefined, t29902, uint32_t(1)); })) * num(m3_17136)))); })}; invoke(t29899, NM(165), SITE(19428), t29900, uint32_t(2)); }); });
} }
(void)({ const Value t29904 = c2_17125; invoke(t29904, NM(164), SITE(19429), nullptr, uint32_t(0)); });
(void)({ const Value t29905 = paint4_17167; set(c2_17125, NM(25), t29905, SITE(19430)); t29905; });
(void)({ const Value t29906 = c2_17125; invoke(t29906, NM(161), SITE(19431), nullptr, uint32_t(0)); });
return undefined;
}
// function 52634
Value w1828(const Call& c) { (void)c;   const Value c2_17356 = c.fn->held_()[0];  Value p_17455 = c[0]; Value x_17456 = c[1]; Value y_17457 = c[2]; Value k_17458 = c[3]; 
if (equal(get(p_17455, NM(135), SITE(19567)), TX(1743))) {
(void)f1826(p_17455, x_17456, y_17457, k_17458, (0.05 * num(k_17458)), 1.0, c2_17356);
}
return undefined;
}
// pole2 53375
Value f1929(Value z_17973, Value X_17974, double high4_17975, double arm3_17976, Value out10_17949, Value f3_17958, Value dz_17959, Value PX_17951, Value PY_17952, Value world_17953, Value mixc16_17955, Value L3_17956, Value kind3_17964, Value smear_17963, Value css12_17954, Value c2_17950, Value BLACK22_17960, Value now4_17969) { 
return ({ const Value t30952 = out10_17949; ({ const Value t30953[] = {listed({z_17973, Value(function(w1930, "", 0, {f3_17958, z_17973, dz_17959, PX_17951, X_17974, PY_17952, world_17953, mixc16_17955, L3_17956, kind3_17964, smear_17963, css12_17954, c2_17950, Value(high4_17975), Value(arm3_17976), BLACK22_17960, now4_17969}, 2))})}; invoke(t30952, NM(2), SITE(20159), t30953, uint32_t(1)); }); });
}
// end 56116
Value f2018(double q2_19206, Value b_19198, double lean5_19199, Box* land_18584, Box* PX_18602, Box* PY_18603, Box* WX_18624, Box* f3_18587, Box* dz_18579, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
Value z_19207 = element(G.Z3_1693, q2_19206); double X_19208 = ({ double t34316 = (num(({ Value t34315 = get(b_19198, NM(77), SITE(22098)); add(t34315, get(b_19198, NM(75), SITE(22099))); })) / 2.0); (t34316 + (num(z_19207) * lean5_19199)); });
return (({ Value t34322 = ({ const Value t34320 = land_18584->v; ({ const Value t34321[] = {Value(X_19208), z_19207}; invoke(t34320, NM(306), SITE(22102), t34321, uint32_t(2)); }); }); less(t34322, Value((num(get(b_19198, NM(451), SITE(22103))) * 0.45)), 0); }) ? null : listed({f2216(Value(X_19208), z_19207, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(add(element(({ const Value t34317 = land_18584->v; ({ const Value t34318[] = {Value(X_19208), z_19207, Value((700.0 + q2_19206))}; invoke(t34317, NM(40), SITE(22100), t34318, uint32_t(3)); }); }), 0.0), Value(0.5)), z_19207, yh_18599, H0_18596, f3_18587, dz_18579)), Value(({ double t34319 = ((8.0 * num((truthy(WX_18624->v) ? get(WX_18624->v, NM(1410), SITE(22101)) : Value(1.0)))) * num(f3_18587->v)); (t34319 / num(add(z_19207, dz_18579->v))); }))}));
}
// z 57882
double f2135(Value X_20084, Value world_18568) { 
return (num(f2259(X_20084, world_18568)) - 0.02);
}
// ride5 58417
Value f2176(Value o_20378, Value z_20379, Value H6_20380, Value world_18568, Box* f3_18587, Box* dz_18579, Box* PX_18602, Value box10_18567, Box* right_18601, Box* PY_18603, Box* vel_18575, Box* headlamp_18818, Box* glare_18640, Box* thick_18642, Box* c2_18566, Box* L3_18623, Box* time_18581, Box* own8_18574, Box* mo_18573, Box* veh_18816, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596, Box* need3_18631, Box* bore2_18630, Box* SOFT8_18626, Box* onGround_18629, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* land_18584, Box* v_18576, Box* k_18586, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* line8_18661, Box* pale2_18660, Box* white2_18617, Box* here3_18594, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* tone3_18665, Box* across2_18736, Box* airy2_18663, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* near13_18708, Box* clearOf_18715, Box* kit__18672, Box* eye4_18595, Box* note2_18670, Box* rests_18570, Box* facing_18610, Box* w_18571) { Globals& G = *now_; if (missing(H6_20380)) H6_20380 = get(world_18568, NM(40), SITE(24084)); 
double m3_20381 = (num(f3_18587->v) / num(add(z_20379, dz_18579->v))); Value x_20382 = f2216(get(o_20378, NM(77), SITE(24085)), z_20379, carX_18597, s2_18589, f3_18587, dz_18579); double W8_20383 = (num(get(o_20378, NM(58), SITE(24086))) * m3_20381);
if ((less(x_20382, Value(({ Value t37683 = get(box10_18567, NM(7), SITE(24087)); (num(t37683) - (truthy(get(o_20378, NM(575), SITE(24088))) ? (9.0 * m3_20381) : W8_20383)); })), 0) || less(x_20382, add(right_18601->v, Value((truthy(get(o_20378, NM(575), SITE(24089))) ? (9.0 * m3_20381) : W8_20383))), 1))) {
return undefined;
}
double y_20384 = f2217(({ const Value t37684[] = {get(o_20378, NM(77), SITE(24090))}; call(H6_20380, undefined, t37684, uint32_t(1)); }), z_20379, yh_18599, H0_18596, f3_18587, dz_18579); double rel_20385 = ((std::fabs((num(vel_18575->v) - ({ Value t37685 = get(o_20378, NM(114), SITE(24091)); (num(t37685) * num(get(o_20378, NM(167), SITE(24092)))); }))) * 0.012) * m3_20381); double a2_20386 = (1.0 / (1.0 + (rel_20385 / 30.0))); Value beam2_20387 = ((f2226(o_20378) || (less(get(o_20378, NM(122), SITE(24093)), Value(2.0), 1) && !truthy(get(o_20378, NM(926), SITE(24094))))) ? Value(0.0) : f2227(o_20378, L3_18623, world_18568, need3_18631));
if (less(beam2_20387, Value(0.01), 1)) {
(void)({ Value t37690 = add(x_20382, Value(((({ Value t37686 = get(o_20378, NM(114), SITE(24095)); (num(t37686) * num(get(o_20378, NM(58), SITE(24096)))); }) * 0.48) * m3_20381))); Value t37691 = get(o_20378, NM(114), SITE(24097)); double t37692 = (({ double t37687 = (0.035 * (0.1 + (0.9 * num(glare_18640->v)))); (t37687 + (0.26 * num(thick_18642->v))); }) * num(beam2_20387)); f2191(t37690, Value(y_20384), Value(m3_20381), t37691, Value(t37692), Value(20.0), z_20379, ({ Value t37689 = get(o_20378, NM(77), SITE(24098)); add(t37689, Value((({ Value t37688 = get(o_20378, NM(114), SITE(24099)); (num(t37688) * num(get(o_20378, NM(58), SITE(24100)))); }) * 0.48))); }), H6_20380, world_18568, PY_18603, yh_18599, H0_18596, f3_18587, dz_18579, c2_18566); });
}
(void)f2171(x_20382, y_20384, W8_20383, z_20379, get(o_20378, NM(114), SITE(24101)), f3_18587, dz_18579, world_18568, L3_18623, bore2_18630, SOFT8_18626, onGround_18629, s2_18589, carX_18597, PX_18602, PY_18603, c2_18566, yh_18599, H0_18596);
(void)({ Value t37697 = c2_18566->v; double t37698 = std::atan((({ Value t37695 = ({ const Value t37693[] = {add(get(o_20378, NM(77), SITE(24102)), Value(1.0))}; call(H6_20380, undefined, t37693, uint32_t(1)); }); (num(t37695) - num(({ const Value t37694[] = {Value((num(get(o_20378, NM(77), SITE(24103))) - 1.0))}; call(H6_20380, undefined, t37694, uint32_t(1)); }))); }) / 2.0)); Value t37699 = get(L3_18623->v, NM(203), SITE(24104)); f490(t37697, o_20378, x_20382, y_20384, m3_20381, t37698, t37699, time_18581->v, ((less(get(o_20378, NM(114), SITE(24105)), Value(0.0), 1) && less(get(o_20378, NM(77), SITE(24106)), own8_18574->v, 1)) && ({ Value t37696 = get(o_20378, NM(77), SITE(24107)); less(t37696, add(own8_18574->v, Value(50.0)), 0); }))); });
(void)({ Value t37701; t37701 = ({ const Value t37702 = mo_18573->v; if (t37702.none()) goto L37700; ({ const Value t37703[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), o_20378, x_20382, Value(y_20384), Value(m3_20381), Value(less(beam2_20387, Value(0.3), 1))}; invoke(t37702, NM(1454), SITE(24108), t37703, uint32_t(6)); }); }); L37700: t37701; });
(void)({ Value t37705; t37705 = ({ const Value t37706 = get(world_18568, NM(78), SITE(24109)); const Value t37707 = get(t37706, NM(1455), SITE(24110)); if (t37707.none()) goto L37704; ({ const Value t37708[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), o_20378, x_20382, Value(y_20384), Value(m3_20381), z_20379}; call(t37707, t37706, t37708, uint32_t(6)); }); }); L37704: t37705; });
if ((std::fabs(num(({ const Value t37709 = get(o_20378, NM(1190), SITE(24111)); truthy(t37709) ? t37709 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t37710 = c2_18566->v; invoke(t37710, NM(31), SITE(24112), nullptr, uint32_t(0)); });
(void)({ Value t37711 = get(o_20378, NM(114), SITE(24113)); Value t37712 = get(o_20378, NM(1190), SITE(24114)); Value t37713 = get(o_20378, NM(167), SITE(24115)); f2175(t37711, t37712, t37713, x_20382, y_20384, get(o_20378, NM(58), SITE(24116)), c2_18566, eye4_18595); });
(void)f2178(o_20378, z_20379, H6_20380, Value(less(beam2_20387, Value(0.5), 1)), note2_18670, c2_18566, rests_18570, f3_18587, dz_18579, world_18568, tone3_18665, L3_18623, airy2_18663, pale2_18660, time_18581, PX_18602, PY_18603, mo_18573, need3_18631, carX_18597, s2_18589, yh_18599, H0_18596, facing_18610, sunX_18608, w_18571, near13_18708, st4_18569, keep4_18676, big3_18669, turn5_18583, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, land_18584, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, line8_18661, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672);
(void)({ const Value t37714 = c2_18566->v; invoke(t37714, NM(38), SITE(24117), nullptr, uint32_t(0)); });
}
} else {
(void)f2178(o_20378, z_20379, H6_20380, Value(less(beam2_20387, Value(0.5), 1)), note2_18670, c2_18566, rests_18570, f3_18587, dz_18579, world_18568, tone3_18665, L3_18623, airy2_18663, pale2_18660, time_18581, PX_18602, PY_18603, mo_18573, need3_18631, carX_18597, s2_18589, yh_18599, H0_18596, facing_18610, sunX_18608, w_18571, near13_18708, st4_18569, keep4_18676, big3_18669, turn5_18583, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, land_18584, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, line8_18661, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672);
}
if (less(beam2_20387, Value(0.01), 1)) {
(void)({ Value t37717 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); Value t37718 = add(x_20382, Value(((({ Value t37715 = get(o_20378, NM(114), SITE(24118)); (num(t37715) * num(get(o_20378, NM(58), SITE(24119)))); }) * 0.47) * m3_20381))); Value t37719 = G.LAMP2_1701; f1964(t37717, t37718, (y_20384 - (0.66 * m3_20381)), (4.2 * m3_20381), t37719, ({ double t37716 = (0.8 * num(beam2_20387)); (t37716 * (0.2 + (0.8 * num(glare_18640->v)))); })); });
}
if ((rel_20385 > 7.0)) {
{
(void)({ Value t37727 = c2_18566->v; ({ const Value t37726 = ({ const Value t37720[] = {({ const Value t37721[] = {({ const Value t37722 = L3_18623->v; ({ const Value t37723[] = {({ const Value t37724[] = {({ const Value t37725 = get(o_20378, NM(267), SITE(24120)); truthy(t37725) ? t37725 : TX(1848); })}; call(G.hex3_1624, undefined, t37724, uint32_t(1)); })}; invoke(t37722, NM(267), SITE(24121), t37723, uint32_t(1)); }); }), get(L3_18623->v, NM(274), SITE(24122)), Value(0.35)}; call(G.mixc2_1626, undefined, t37721, uint32_t(3)); }), Value((0.3 * (1.0 - a2_20386)))}; call(G.css2_1625, undefined, t37720, uint32_t(2)); }); set(t37727, NM(158), t37726, SITE(24123)); t37726; }); });
(void)({ const double t37728 = 1.0; set(c2_18566->v, NM(162), Value(t37728), SITE(24124)); t37728; });
(void)({ const Value t37729 = c2_18566->v; invoke(t37729, NM(159), SITE(24125), nullptr, uint32_t(0)); });
for (Walk t37730(listed({Value(0.35), Value(0.8)})); t37730.next();) { Value e_20388 = t37730.now();
{
(void)({ const Value t37731 = c2_18566->v; ({ const Value t37732[] = {Value(((num(x_20382) - (W8_20383 / 2.0)) - rel_20385)), Value((y_20384 - (num(e_20388) * m3_20381)))}; invoke(t37731, NM(166), SITE(24126), t37732, uint32_t(2)); }); });
(void)({ const Value t37733 = c2_18566->v; ({ const Value t37734[] = {Value((num(x_20382) - (W8_20383 / 2.0))), Value((y_20384 - (num(e_20388) * m3_20381)))}; invoke(t37733, NM(165), SITE(24127), t37734, uint32_t(2)); }); });
(void)({ const Value t37735 = c2_18566->v; ({ const Value t37736[] = {add(x_20382, Value((W8_20383 / 2.0))), Value((y_20384 - (num(e_20388) * m3_20381)))}; invoke(t37735, NM(166), SITE(24128), t37736, uint32_t(2)); }); });
(void)({ const Value t37737 = c2_18566->v; ({ const Value t37738[] = {add(add(x_20382, Value((W8_20383 / 2.0))), Value(rel_20385)), Value((y_20384 - (num(e_20388) * m3_20381)))}; invoke(t37737, NM(165), SITE(24129), t37738, uint32_t(2)); }); });
}
}
(void)({ const Value t37739 = c2_18566->v; invoke(t37739, NM(163), SITE(24130), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2176(const Call& c) { (void)c; const Value world_18568 = c.fn->held_()[0]; Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18567 = c.fn->held_()[4]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18573 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_18631 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_18630 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT8_18626 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_18629 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18569 = c.fn->held_()[25]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_18595 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_18670 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_18570 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_18610 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_18571 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2176(c[0], c[1], c[2], world_18568, f3_18587, dz_18579, PX_18602, box10_18567, right_18601, PY_18603, vel_18575, headlamp_18818, glare_18640, thick_18642, c2_18566, L3_18623, time_18581, own8_18574, mo_18573, veh_18816, carX_18597, s2_18589, yh_18599, H0_18596, need3_18631, bore2_18630, SOFT8_18626, onGround_18629, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, land_18584, v_18576, k_18586, bot_18600, X02_18700, X12_18701, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, near13_18708, clearOf_18715, kit__18672, eye4_18595, note2_18670, rests_18570, facing_18610, w_18571)); }
// skip 58645
bool f2200(double X_20518, double z2_20519, Value world_18568, Value V3_18704, Box* X02_18700, double dX_18699, double M7_18702, Value bridges_18709, Box* tunnels_18710, bool town2_20499, Box* near13_18708, Value open__20500, Box* stop2_18712) { Globals& G = *now_; if (missing(z2_20519)) z2_20519 = 0.0; 
if (truthy(({ const Value t38437 = ({ const bool t38434 = (f2201(X_20518, town2_20499, open__20500, stop2_18712) || (z2_20519 > (num(f2266(X_20518, stop2_18712)) - 0.5))); t38434 ? Value(t38434) : ({ Value t38430; t38430 = ({ const Value t38431 = get(world_18568, NM(78), SITE(24525)); const Value t38432 = get(t38431, NM(884), SITE(24526)); if (t38432.none()) goto L38429; ({ const Value t38433[] = {world_18568, Value(X_20518)}; call(t38432, t38431, t38433, uint32_t(2)); }); }); L38429: t38430; }); }); truthy(t38437) ? t38437 : ({ const Value t38436 = get(get(world_18568, NM(78), SITE(24527)), NM(127), SITE(24528)); !truthy(t38436) ? t38436 : Value(less(element(V3_18704, ({ const Value t38435[] = {Value(Jround(((X_20518 - num(X02_18700->v)) / dX_18699))), Value(0.0), Value(M7_18702)}; call(G.clamp4_220, undefined, t38435, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t38438(bridges_18709); t38438.next();) { Value b2_20520 = t38438.now();
if (((X_20518 > (num(get(b2_20520, NM(77), SITE(24529))) - 1.0)) && less(Value(X_20518), add(get(b2_20520, NM(75), SITE(24530)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t38439(tunnels_18710->v); t38439.next();) { Value t_20521 = t38439.now();
if (((X_20518 > (num(get(t_20521, NM(77), SITE(24531))) - 8.0)) && less(Value(X_20518), add(get(t_20521, NM(75), SITE(24532)), Value(8.0)), 0))) {
return true;
}
}
if (town2_20499) {
{
for (Walk t38440(near13_18708->v); t38440.next();) { Value i_20522 = t38440.now();
if ((equal(get(i_20522, NM(56), SITE(24533)), TX(196)) && (std::fabs((X_20518 - num(get(i_20522, NM(77), SITE(24534))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// function 58914
Value w2214(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18568 = c.fn->held_()[1]; const Value q2_20497 = c.fn->held_()[2]; const Value A4_20647 = c.fn->held_()[3]; const Value B13_20648 = c.fn->held_()[4]; Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20514 = num(c.fn->held_()[6]); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20515 = num(c.fn->held_()[8]); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20681 = c[0]; Value i_20682 = c[1]; 
return ({ const Value t38499 = c2_18566->v; const Value t38500 = element(t38499, (truthy(({ const Value t38501 = i_20682; !truthy(t38501) ? t38501 : Value((f2210(X_20681, world_18568, q2_20497, A4_20647, B13_20648) > 0.0)); })) ? TX(102) : TX(103))); ({ Arr* t38502 = array(1); spread(t38502, f2211(X_20681, Value(f2210(X_20681, world_18568, q2_20497, A4_20647, B13_20648)), PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596)); const Value t38502r = call(t38500, t38499, t38502->a, uint32_t(t38502->n)); keep(t38502); t38502r; }); });
}
// outline3 62302
Value f2403(Value c2_21555, Value Q2_21568, Value o_21554, Value y_21551) { 
(void)({ const Value t39987 = c2_21555; invoke(t39987, NM(159), SITE(25620), nullptr, uint32_t(0)); });
(void)({ const Value t39988 = Q2_21568; ({ const Value t39989[] = {Value(function(w2404, "", 2, {c2_21555}, 2))}; invoke(t39988, NM(21), SITE(25621), t39989, uint32_t(1)); }); });
(void)({ const Value t39990 = c2_21555; ({ const Value t39991[] = {({ Value t39995 = element(({ const Value t39992 = Q2_21568; ({ const Value t39993[] = {Value((-1.0))}; invoke(t39992, NM(53), SITE(25622), t39993, uint32_t(1)); }); }), 0.0); add(t39995, ({ const Value t39994 = get(o_21554, NM(1115), SITE(25623)); truthy(t39994) ? t39994 : Value(0.0); })); }), ({ Value t39997 = add(y_21551, Value(5.0)); add(t39997, ({ const Value t39996 = get(o_21554, NM(1115), SITE(25624)); truthy(t39996) ? t39996 : Value(0.0); })); })}; invoke(t39990, NM(165), SITE(25625), t39991, uint32_t(2)); }); });
(void)({ const Value t39998 = c2_21555; ({ const Value t39999[] = {Value(({ Value t40001 = element(element(Q2_21568, 0.0), 0.0); (num(t40001) - num(({ const Value t40000 = get(o_21554, NM(1115), SITE(25626)); truthy(t40000) ? t40000 : Value(0.0); }))); })), ({ Value t40003 = add(y_21551, Value(5.0)); add(t40003, ({ const Value t40002 = get(o_21554, NM(1115), SITE(25627)); truthy(t40002) ? t40002 : Value(0.0); })); })}; invoke(t39998, NM(165), SITE(25628), t39999, uint32_t(2)); }); });
(void)({ const Value t40004 = c2_21555; invoke(t40004, NM(164), SITE(25629), nullptr, uint32_t(0)); });
return undefined;
}
// r 64105
Value f2473(double q2_22149, Value sd_22131, Box* g_22140, Value n3_22121) { Globals& G = *now_; 
return ({ const Value t41070[] = {sd_22131, Value((1800.0 + q2_22149)), g_22140->v, n3_22121}; call(G.hash_224, undefined, t41070, uint32_t(4)); });
}
// r 69283
Value w2586(const Call& c) { (void)c;      
return Value(0.0);
}
// function 69287
Value w2589(const Call& c) { (void)c;   const Value K_22851 = c.fn->held_()[0];  Value X_22878 = c[0]; 
return listed({Value((num(X_22878) - num(get(K_22851, NM(77), SITE(27272))))), Value(({ double t42696 = f2587(X_22878, K_22851); (t42696 + f2585(X_22878, K_22851)); }))});
}
// rider5 69937
Value f2591(Value P14_22891, double roll4_22892, Value o_22893, Value tint4_22894, Value load_22895) { 

(void)f2592(M_PI, ({ const Value t42698[] = {get(o_22893, NM(131), SITE(27274))}; call(tint4_22894, undefined, t42698, uint32_t(1)); }), roll4_22892, P14_22891, tint4_22894);
(void)({ Value t42700; t42700 = ({ const Value t42701 = load_22895; if (t42701.none()) goto L42699; ({ const Value t42702[] = {P14_22891}; call(t42701, undefined, t42702, uint32_t(1)); }); }); L42699: t42700; });
(void)({ const Value t42703 = P14_22891; ({ const Value t42704[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t42705[] = {get(o_22893, NM(130), SITE(27275))}; call(tint4_22894, undefined, t42705, uint32_t(1)); })}; invoke(t42703, NM(245), SITE(27276), t42704, uint32_t(2)); }); });
(void)f2592(0.0, ({ const Value t42706[] = {get(o_22893, NM(131), SITE(27277))}; call(tint4_22894, undefined, t42706, uint32_t(1)); }), roll4_22892, P14_22891, tint4_22894);
(void)({ const Value t42707 = P14_22891; ({ const Value t42708[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t42709[] = {get(o_22893, NM(130), SITE(27278))}; call(tint4_22894, undefined, t42709, uint32_t(1)); }), Value((0.09 * num(get(P14_22891, NM(235), SITE(27279)))))}; invoke(t42707, NM(246), SITE(27280), t42708, uint32_t(3)); }); });
(void)({ const Value t42710 = P14_22891; ({ const Value t42711[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t42712[] = {get(o_22893, NM(133), SITE(27281))}; call(tint4_22894, undefined, t42712, uint32_t(1)); })}; invoke(t42710, NM(231), SITE(27282), t42711, uint32_t(4)); }); });
(void)({ const Value t42713 = P14_22891; ({ const Value t42714[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t42715[] = {({ const Value t42716 = get(o_22893, NM(132), SITE(27283)); truthy(t42716) ? t42716 : TX(1967); })}; call(tint4_22894, undefined, t42715, uint32_t(1)); }), Value(false)}; invoke(t42713, NM(245), SITE(27284), t42714, uint32_t(3)); }); });
return undefined;
}
// plant3 70065
Value f2606(Value K_22983, Value name_22984, Value X_22985, Value z_22986, Value h4_22987, Value i_22988, Value mat5_22989, Value wood4_22990, Value y_22991) { Globals& G = *now_; 
Value l_22992 = element(get(K_22983, NM(275), SITE(27376)), name_22984); Value g_22993 = ({ Value t42921; t42921 = ({ const Value t42922 = l_22992; if (t42922.none()) goto L42920; element(t42922, Jmod(std::floor(num(i_22988)), num(lengthOf(l_22992, SITE(27377))))); }); L42920: t42921; });
if (!truthy(g_22993)) {
return undefined;
}
Value was_22994 = ({ const Value t42923[] = {Value(true)}; call(G.still2_388, undefined, t42923, uint32_t(1)); }); const Value t42924 = K_22983; needObject(t42924); Value c2_22995 = get(t42924, NM(128), SITE(27378)); Value x_22996 = ({ const Value t42925 = K_22983; ({ const Value t42926[] = {X_22985, z_22986}; invoke(t42925, NM(296), SITE(27379), t42926, uint32_t(2)); }); }); double m3_22997 = (({ Value t42927 = get(K_22983, NM(181), SITE(27380)); (num(t42927) / num(add(z_22986, get(K_22983, NM(285), SITE(27381))))); }) * num(h4_22987)); Value Y_22998 = ({ const Value t42929 = y_22991; !t42929.none() ? t42929 : ({ const Value t42928[] = {K_22983, X_22985, z_22986}; call(G.floor5_2151, undefined, t42928, uint32_t(3)); }); });
if (truthy(get(g_22993, NM(618), SITE(27382)))) {
{
(void)({ const Value t42930 = c2_22995; invoke(t42930, NM(159), SITE(27383), nullptr, uint32_t(0)); });
for (Walk t42931(get(g_22993, NM(618), SITE(27384))); t42931.next();) { Value q2_22999 = t42931.now();
(void)({ const Value t42932 = K_22983; ({ const Value t42933[] = {c2_22995, q2_22999, x_22996, Y_22998, Value(m3_22997)}; invoke(t42932, NM(278), SITE(27385), t42933, uint32_t(5)); }); });
}
(void)({ const Value t42937 = ({ const Value t42934[] = {({ const Value t42936 = ({ const Value t42935 = wood4_22990; truthy(t42935) ? t42935 : element(get(get(get(K_22983, NM(119), SITE(27386)), NM(78), SITE(27387)), NM(896), SITE(27388)), name_22984); }); truthy(t42936) ? t42936 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_22989, undefined, t42934, uint32_t(1)); }); set(c2_22995, NM(25), t42937, SITE(27389)); t42937; });
(void)({ const Value t42938 = c2_22995; invoke(t42938, NM(161), SITE(27390), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42939 = c2_22995; invoke(t42939, NM(159), SITE(27391), nullptr, uint32_t(0)); });
(void)({ const Value t42940[] = {c2_22995, x_22996, Y_22998, Value(m3_22997), g_22993}; call(G.grown_389, undefined, t42940, uint32_t(5)); });
(void)({ const Value t42941 = K_22983; ({ const Value t42942[] = {c2_22995, g_22993, x_22996, Y_22998, Value(m3_22997)}; invoke(t42941, NM(278), SITE(27392), t42942, uint32_t(5)); }); });
(void)({ const Value t42943 = get(K_22983, NM(239), SITE(27393)); set(c2_22995, NM(158), t42943, SITE(27394)); t42943; });
(void)({ const double t42944 = 1.4; set(c2_22995, NM(162), Value(t42944), SITE(27395)); t42944; });
(void)({ const Value t42945 = c2_22995; invoke(t42945, NM(31), SITE(27396), nullptr, uint32_t(0)); });
(void)({ const Value t42946 = c2_22995; const Value t42948 = get(t42946, NM(45), SITE(27397)); const double t42949 = (num(t42948) * 0.5); set(t42946, NM(45), Value(t42949), SITE(27398)); t42949; });
(void)({ const Value t42950 = c2_22995; invoke(t42950, NM(163), SITE(27399), nullptr, uint32_t(0)); });
(void)({ const Value t42951 = c2_22995; invoke(t42951, NM(38), SITE(27400), nullptr, uint32_t(0)); });
(void)({ const Value t42954 = ({ const Value t42952[] = {({ const Value t42953 = element(get(get(get(K_22983, NM(119), SITE(27401)), NM(78), SITE(27402)), NM(849), SITE(27403)), name_22984); truthy(t42953) ? t42953 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_22989, undefined, t42952, uint32_t(1)); }); set(c2_22995, NM(25), t42954, SITE(27404)); t42954; });
(void)({ const Value t42955 = c2_22995; invoke(t42955, NM(161), SITE(27405), nullptr, uint32_t(0)); });
if (truthy(({ const Value t42956 = get(g_22993, NM(208), SITE(27406)); !truthy(t42956) ? t42956 : Value((m3_22997 > 12.0)); }))) {
{
(void)({ const Value t42957 = c2_22995; invoke(t42957, NM(159), SITE(27407), nullptr, uint32_t(0)); });
for (Walk t42958(get(g_22993, NM(208), SITE(27408))); t42958.next();) { Value q2_23000 = t42958.now();
if (less(lengthOf(q2_23000, SITE(27409)), Value(14.0), 0)) {
{
const Value t42959 = listOf(element(q2_23000, 0.0)); Value a2_23001 = element(t42959, 0.0); Value b_23002 = element(t42959, 1.0); double n3_23003 = double(i32(num(lengthOf(q2_23000, SITE(27410)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t42960 = element(element(q2_23000, 1.0), 0.0); (num(t42960) - num(element(element(q2_23000, (num(lengthOf(q2_23000, SITE(27411))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t42961 = element(element(q2_23000, 1.0), 1.0); (num(t42961) - num(element(element(q2_23000, (num(lengthOf(q2_23000, SITE(27412))) - 1.0)), 1.0))); })) < 0.02)) && (n3_23003 > 4.0))) {
{
(void)({ const Value t42962 = c2_22995; ({ const Value t42963[] = {add(x_22996, Value((num(a2_23001) * m3_22997))), Value((num(Y_22998) - (num(b_23002) * m3_22997)))}; invoke(t42962, NM(166), SITE(27413), t42963, uint32_t(2)); }); });
{ double e_23004 = 1.0;
for (; (e_23004 <= n3_23003); (e_23004 = (e_23004 + 1.0))) {
(void)({ const Value t42965 = c2_22995; ({ const Value t42966[] = {add(x_22996, Value((num(element(element(q2_23000, e_23004), 0.0)) * m3_22997))), Value((num(Y_22998) - (num(element(element(q2_23000, e_23004), 1.0)) * m3_22997)))}; invoke(t42965, NM(165), SITE(27414), t42966, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t42969 = ({ const Value t42967 = K_22983; ({ const Value t42968[] = {G.BLACK9_2148, Value(0.22)}; invoke(t42967, NM(233), SITE(27415), t42968, uint32_t(2)); }); }); set(c2_22995, NM(158), t42969, SITE(27416)); t42969; });
(void)({ const double t42970 = 1.0; set(c2_22995, NM(162), Value(t42970), SITE(27417)); t42970; });
(void)({ const Value t42971 = c2_22995; invoke(t42971, NM(163), SITE(27418), nullptr, uint32_t(0)); });
(void)({ const Value t42972 = c2_22995; invoke(t42972, NM(31), SITE(27419), nullptr, uint32_t(0)); });
(void)({ const Value t42973 = c2_22995; invoke(t42973, NM(290), SITE(27420), nullptr, uint32_t(0)); });
(void)({ const Value t42976 = ({ const Value t42974 = K_22983; ({ const Value t42975[] = {G.BLACK9_2148, Value(0.13)}; invoke(t42974, NM(233), SITE(27421), t42975, uint32_t(2)); }); }); set(c2_22995, NM(25), t42976, SITE(27422)); t42976; });
for (Walk t42977(get(g_22993, NM(208), SITE(27423))); t42977.next();) { Value q2_23005 = t42977.now();
{
double lo_23006 = 9.0; double hi_23007 = (-9.0); double l2_23008 = 9.0; double r_23009 = (-9.0); double A3_23010 = 0.0;
{ double e_23011 = 0.0;
for (; ({ double t42979 = e_23011; less(Value(t42979), lengthOf(q2_23005, SITE(27424)), 0); }); (e_23011 = (e_23011 + 1.0))) {
{
const Value t42980 = listOf(element(q2_23005, e_23011)); Value a2_23012 = element(t42980, 0.0); Value b_23013 = element(t42980, 1.0); const Value t42982 = listOf(element(q2_23005, ({ double t42981 = (e_23011 + 1.0); Jmod(t42981, num(lengthOf(q2_23005, SITE(27425)))); }))); Value u_23014 = element(t42982, 0.0); Value v_23015 = element(t42982, 1.0);
(void)(A3_23010 = ({ double t42984 = A3_23010; (t42984 + ({ double t42983 = (num(a2_23012) * num(v_23015)); (t42983 - (num(u_23014) * num(b_23013))); })); }));
(void)(lo_23006 = Jmin(lo_23006, num(b_23013)));
(void)(hi_23007 = Jmax(hi_23007, num(b_23013)));
(void)(l2_23008 = Jmin(l2_23008, num(a2_23012)));
(void)(r_23009 = Jmax(r_23009, num(a2_23012)));
}
} }
if ((((({ double t42985 = r_23009; (t42985 - l2_23008); }) < 0.09) || (({ double t42986 = hi_23007; (t42986 - lo_23006); }) < 0.05)) || ({ double t42990 = std::fabs(A3_23010); (t42990 < (({ double t42989 = ({ double t42987 = r_23009; (t42987 - l2_23008); }); (t42989 * ({ double t42988 = hi_23007; (t42988 - lo_23006); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t42991 = c2_22995; invoke(t42991, NM(159), SITE(27426), nullptr, uint32_t(0)); });
(void)({ const Value t42992 = c2_22995; ({ const Value t42993[] = {add(x_22996, Value(((({ double t42994 = l2_23008; (t42994 + r_23009); }) / 2.0) * m3_22997))), Value((num(Y_22998) - (({ double t42996 = lo_23006; (t42996 + (({ double t42995 = hi_23007; (t42995 - lo_23006); }) * 0.12)); }) * m3_22997))), Value(((({ double t42997 = r_23009; (t42997 - l2_23008); }) * 0.5) * m3_22997)), Value(((({ double t42998 = hi_23007; (t42998 - lo_23006); }) * 0.3) * m3_22997)), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t42992, NM(160), SITE(27427), t42993, uint32_t(7)); }); });
(void)({ const Value t42999 = c2_22995; invoke(t42999, NM(161), SITE(27428), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43000 = c2_22995; invoke(t43000, NM(38), SITE(27429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43001[] = {was_22994}; call(G.still2_388, undefined, t43001, uint32_t(1)); });
return undefined;
}
// function 70822
Value w2620(const Call& c) { (void)c;   const Value T4_23113 = c.fn->held_()[0];  Value o_23120 = c[0]; 
return ({ const Value t43190 = T4_23113; ({ const Value t43191[] = {o_23120}; invoke(t43190, NM(161), SITE(27543), t43191, uint32_t(1)); }); });
}
// r 71658
Value f2634(Value n3_23183, Value world_23161, Box* i_23178) { Globals& G = *now_; 
return ({ const Value t43368[] = {get(world_23161, NM(106), SITE(27637)), add(Value(2200.0), n3_23183), i_23178->v}; call(G.hash_224, undefined, t43368, uint32_t(3)); });
}
Value w2634(const Call& c) { (void)c; const Value world_23161 = c.fn->held_()[0]; Box* i_23178 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2634(c[0], world_23161, i_23178)); }
// r 72144
Value f2664(Value n3_23483, double i_23470) { Globals& G = *now_; 
return ({ const Value t43967[] = {Value(i_23470), add(Value(8800.0), n3_23483)}; call(G.hash_224, undefined, t43967, uint32_t(2)); });
}
Value w2664(const Call& c) { (void)c; const double i_23470 = num(c.fn->held_()[0]); return Value(f2664(c[0], i_23470)); }
// railway 75987
Value f2823(Value K_24818, Value t_24819) { Globals& G = *now_; 
const Value t46849 = K_24818; needObject(t46849); Value c2_24820 = get(t46849, NM(128), SITE(29684)); Value L3_24821 = get(t46849, NM(171), SITE(29685)); Value css12_24822 = get(t46849, NM(233), SITE(29686)); Value world_24823 = get(t46849, NM(119), SITE(29687)); Value PX_24824 = get(t46849, NM(296), SITE(29688)); Value PY_24825 = get(t46849, NM(297), SITE(29689)); Value f3_24826 = get(t46849, NM(181), SITE(29690)); Value dz_24827 = get(t46849, NM(285), SITE(29691)); Value time_24828 = get(t46849, NM(123), SITE(29692)); double z_24829 = 57.0; double m3_24830 = (num(f3_24826) / num(add(Value(z_24829), dz_24827))); Value a2_24831 = add(get(t_24819, NM(77), SITE(29693)), Value(170.0)); double b_24832 = (num(get(t_24819, NM(75), SITE(29694))) - 190.0); double len2_24833 = (b_24832 - num(a2_24831)); Value mat5_24834 = ({ const Value t46850[] = {K_24818}; call(G.near6_2235, undefined, t46850, uint32_t(1)); }); Value ink_24835 = ({ const Value t46851 = K_24818; ({ const Value t46852[] = {get(K_24818, NM(48), SITE(29695)), Value(0.7)}; invoke(t46851, NM(233), SITE(29696), t46852, uint32_t(2)); }); }); Value con_24836 = ({ const Value t46853[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_24834, undefined, t46853, uint32_t(1)); }); Value dk_24837 = ({ const Value t46854[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_24834, undefined, t46854, uint32_t(1)); }); double x02_24839 = Jmax(num(a2_24831), (num(get(K_24818, NM(117), SITE(29697))) - 40.0)); double x12_24840 = Jmin(b_24832, num(add(get(K_24818, NM(118), SITE(29698)), Value(40.0))));
if ((x12_24840 < x02_24839)) {
return undefined;
}
(void)({ const double t46855 = 0.9; set(c2_24820, NM(162), Value(t46855), SITE(29699)); t46855; });
{ double i_24848 = std::ceil(((x02_24839 - 30.0) / 30.0));
for (; (i_24848 <= ((x12_24840 + 30.0) / 30.0)); (i_24848 = (i_24848 + 1.0))) {
{
double X_24849 = (i_24848 * 30.0);
if ((less(Value(X_24849), a2_24831, 0) || (X_24849 > b_24832))) {
continue;
}
Value P14_24850 = ({ const Value t46857[] = {K_24818, ({ const Value t46858[] = {Value(X_24849), Value(z_24829)}; call(PX_24824, undefined, t46858, uint32_t(2)); }), add(({ const Value t46859[] = {({ const Value t46860 = world_24823; ({ const Value t46861[] = {Value(X_24849)}; invoke(t46860, NM(40), SITE(29700), t46861, uint32_t(1)); }); }), Value(z_24829)}; call(PY_24825, undefined, t46859, uint32_t(2)); }), Value(1.0)), Value(m3_24830), ink_24835}; call(G.pen5_2238, undefined, t46857, uint32_t(5)); });
(void)({ const Value t46862 = P14_24850; ({ const Value t46863[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2331 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2331 - 1.6))}), listed({Value(2.6), Value((G.DECK_2331 - 1.6))}), listed({Value(0.8), Value((G.DECK_2331 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_24836}; invoke(t46862, NM(245), SITE(29701), t46863, uint32_t(2)); }); });
if (less(({ const Value t46864[] = {get(world_24823, NM(106), SITE(29702)), Value(2470.0), Value(i_24848)}; call(G.hash_224, undefined, t46864, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t46865 = P14_24850; ({ const Value t46866[] = {({ const Value t46867[] = {Value(double(i32(i_24848) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2252, undefined, t46867, uint32_t(7)); }), ({ const Value t46868[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_24834, undefined, t46868, uint32_t(1)); }), Value(false)}; invoke(t46865, NM(245), SITE(29703), t46866, uint32_t(3)); }); });
}
}
} }
double n3_24841 = 4.0; double car3_24842 = 21.6; double cycle_24843 = (2.0 * ((len2_24833 / 14.0) + 26.0)); double way3_24844 = ((len2_24833 - 90.0) / 14.0);
for (Walk t46869(listed({Value(0.0), Value(1.0)})); t46869.next();) { Value k2_24851 = t46869.now();
{
double u_24852 = Jmod((Jmod(num(add(time_24828, Value(((num(k2_24851) * cycle_24843) * 0.47)))), cycle_24843) + cycle_24843), cycle_24843); double half5_24853 = (cycle_24843 / 2.0); double v_24854 = ((u_24852 < half5_24853) ? u_24852 : (u_24852 - half5_24853)); double dir_24855 = ((u_24852 < half5_24853) ? 1.0 : (-1.0)); Value p_24856 = ({ const Value t46870[] = {Value(v_24854), Value(13.0), Value((13.0 + way3_24844))}; call(G.ease_223, undefined, t46870, uint32_t(3)); }); Value X_24857 = ({ Value t46871 = add(a2_24831, Value(45.0)); add(t46871, Value((num(((dir_24855 > 0.0) ? p_24856 : Value((1.0 - num(p_24856))))) * (len2_24833 - 90.0)))); }); Value q2_24858 = (truthy(k2_24851) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_24859 = 0.0;
for (; (e_24859 < n3_24841); (e_24859 = (e_24859 + 1.0))) {
{
Value Xc_24860 = add(X_24857, Value(((dir_24855 * (1.5 - e_24859)) * (car3_24842 + 0.5)))); Value x_24861 = ({ const Value t46873[] = {Xc_24860, Value(z_24829)}; call(PX_24824, undefined, t46873, uint32_t(2)); });
if ((less(x_24861, Value((num(get(get(K_24818, NM(82), SITE(29704)), NM(7), SITE(29705))) - (car3_24842 * m3_24830))), 0) || less(x_24861, add(get(K_24818, NM(300), SITE(29706)), Value((car3_24842 * m3_24830))), 1))) {
continue;
}
Value P14_24862 = ({ const Value t46874[] = {K_24818, x_24861, Value(({ double t46875 = f2824(Xc_24860, PY_24825, world_24823, z_24829, m3_24830); (t46875 - ((0.5 + (num(k2_24851) * 0.2)) * m3_24830)); })), Value(m3_24830), ink_24835, Value(dir_24855)}; call(G.pen5_2238, undefined, t46874, uint32_t(6)); });
(void)({ const Value t46876 = P14_24862; ({ const Value t46877[] = {Value(((-car3_24842) / 2.0)), Value(0.3), Value(car3_24842), Value(3.1), ({ const Value t46878[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_24834, undefined, t46878, uint32_t(1)); })}; invoke(t46876, NM(82), SITE(29707), t46877, uint32_t(5)); }); });
(void)({ const Value t46879 = P14_24862; ({ const Value t46880[] = {Value(((-car3_24842) / 2.0)), Value(0.5), Value(car3_24842), Value(0.5), ({ const Value t46881[] = {q2_24858}; call(mat5_24834, undefined, t46881, uint32_t(1)); }), Value(false)}; invoke(t46879, NM(82), SITE(29708), t46880, uint32_t(6)); }); });
if (!truthy(e_24859)) {
(void)({ const Value t46882 = P14_24862; ({ const Value t46883[] = {listed({listed({Value(((car3_24842 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_24842 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_24842 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_24842 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t46884[] = {q2_24858}; call(mat5_24834, undefined, t46884, uint32_t(1)); })}; invoke(t46882, NM(245), SITE(29709), t46883, uint32_t(2)); }); });
}
Value w_24863 = ({ const Value t46885 = K_24818; ({ const Value t46886[] = {({ const Value t46887 = K_24818; ({ const Value t46888[] = {({ const Value t46889 = L3_24821; ({ const Value t46890[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t46889, NM(267), SITE(29710), t46890, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_24821, NM(203), SITE(29711)))))}; invoke(t46887, NM(234), SITE(29712), t46888, uint32_t(3)); }); })}; invoke(t46885, NM(233), SITE(29713), t46886, uint32_t(1)); }); });
(void)({ const Value t46891 = c2_24820; invoke(t46891, NM(159), SITE(29714), nullptr, uint32_t(0)); });
{ double j_24864 = 0.0;
for (; (j_24864 < 7.0); (j_24864 = (j_24864 + 1.0))) {
(void)({ const Value t46893 = c2_24820; ({ const Value t46894[] = {Value((num(({ const Value t46895 = P14_24862; ({ const Value t46896[] = {Value(((((-car3_24842) / 2.0) + 1.0) + (j_24864 * 2.9)))}; invoke(t46895, NM(83), SITE(29715), t46896, uint32_t(1)); }); })) - ((dir_24855 < 0.0) ? (2.1 * m3_24830) : 0.0))), ({ const Value t46897 = P14_24862; ({ const Value t46898[] = {Value(2.8)}; invoke(t46897, NM(241), SITE(29716), t46898, uint32_t(1)); }); }), Value((2.1 * m3_24830)), Value((1.35 * m3_24830))}; invoke(t46893, NM(214), SITE(29717), t46894, uint32_t(4)); }); });
} }
(void)({ const Value t46899 = w_24863; set(c2_24820, NM(25), t46899, SITE(29718)); t46899; });
(void)({ const Value t46900 = c2_24820; invoke(t46900, NM(161), SITE(29719), nullptr, uint32_t(0)); });
if ((less(get(L3_24821, NM(203), SITE(29720)), Value(0.01), 1) && !truthy(e_24859))) {
(void)({ const Value t46901[] = {K_24818, ({ const Value t46902 = P14_24862; ({ const Value t46903[] = {Value((car3_24842 / 2.0))}; invoke(t46902, NM(83), SITE(29721), t46903, uint32_t(1)); }); }), ({ const Value t46904 = P14_24862; ({ const Value t46905[] = {Value(1.0)}; invoke(t46904, NM(241), SITE(29722), t46905, uint32_t(1)); }); }), Value((3.0 * m3_24830)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_24821, NM(203), SITE(29723)))))}; call(G.glow2_2239, undefined, t46901, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t46906 = c2_24820; invoke(t46906, NM(159), SITE(29724), nullptr, uint32_t(0)); });
Value l_24845 = Value(array());
{ double X_24865 = x02_24839;
for (; (X_24865 < x12_24840); (void)(X_24865 = (X_24865 + 12.0))) {
(void)({ const Value t46908 = l_24845; ({ const Value t46909[] = {Value(X_24865)}; invoke(t46908, NM(2), SITE(29725), t46909, uint32_t(1)); }); });
} }
(void)({ const Value t46910 = l_24845; ({ const Value t46911[] = {Value(x12_24840)}; invoke(t46910, NM(2), SITE(29726), t46911, uint32_t(1)); }); });
(void)({ const Value t46912 = l_24845; ({ const Value t46913[] = {Value(function(w2825, "", 2, {c2_24820, PX_24824, Value(z_24829), Value(m3_24830), PY_24825, world_24823}, 2))}; invoke(t46912, NM(21), SITE(29727), t46913, uint32_t(1)); }); });
for (Walk t46914(({ const Value t46916 = ({ const Value t46915 = l_24845; invoke(t46915, NM(211), SITE(29728), nullptr, uint32_t(0)); }); invoke(t46916, NM(201), SITE(29729), nullptr, uint32_t(0)); })); t46914.next();) { Value X_24868 = t46914.now();
(void)({ const Value t46917 = c2_24820; ({ const Value t46918[] = {({ const Value t46919[] = {X_24868, Value(z_24829)}; call(PX_24824, undefined, t46919, uint32_t(2)); }), Value((f2824(X_24868, PY_24825, world_24823, z_24829, m3_24830) + (1.7 * m3_24830)))}; invoke(t46917, NM(165), SITE(29730), t46918, uint32_t(2)); }); });
}
(void)({ const Value t46920 = c2_24820; invoke(t46920, NM(164), SITE(29731), nullptr, uint32_t(0)); });
(void)({ const Value t46921 = con_24836; set(c2_24820, NM(25), t46921, SITE(29732)); t46921; });
(void)({ const Value t46922 = c2_24820; invoke(t46922, NM(161), SITE(29733), nullptr, uint32_t(0)); });
(void)({ const Value t46923 = ink_24835; set(c2_24820, NM(158), t46923, SITE(29734)); t46923; });
(void)({ const Value t46924 = c2_24820; invoke(t46924, NM(163), SITE(29735), nullptr, uint32_t(0)); });
(void)({ const Value t46925 = c2_24820; invoke(t46925, NM(159), SITE(29736), nullptr, uint32_t(0)); });
(void)({ const Value t46926 = l_24845; ({ const Value t46927[] = {Value(function(w2826, "", 2, {c2_24820, PX_24824, Value(z_24829), Value(m3_24830), PY_24825, world_24823}, 2))}; invoke(t46926, NM(21), SITE(29737), t46927, uint32_t(1)); }); });
(void)({ const Value t46929 = ({ const Value t46928[] = {K_24818, Value(0.3)}; call(G.shade5_2310, undefined, t46928, uint32_t(2)); }); set(c2_24820, NM(158), t46929, SITE(29738)); t46929; });
(void)({ const Value t46930 = c2_24820; invoke(t46930, NM(163), SITE(29739), nullptr, uint32_t(0)); });
double k_24846 = Jmax(2.0, (Jround((len2_24833 / 1100.0)) + 1.0));
{ double i_24871 = 0.0;
for (; (i_24871 < k_24846); (i_24871 = (i_24871 + 1.0))) {
{
Value X_24872 = ({ Value t46933 = add(a2_24831, Value((G.STOPS_2332 / 2.0))); add(t46933, Value((({ double t46932 = (len2_24833 - G.STOPS_2332); (t46932 * i_24871); }) / (k_24846 - 1.0)))); }); Value x_24873 = ({ const Value t46934[] = {X_24872, Value(z_24829)}; call(PX_24824, undefined, t46934, uint32_t(2)); }); double h4_24874 = (G.STOPS_2332 / 2.0);
if ((less(x_24873, Value((num(get(get(K_24818, NM(82), SITE(29740)), NM(7), SITE(29741))) - (h4_24874 * m3_24830))), 0) || less(x_24873, add(get(K_24818, NM(300), SITE(29742)), Value((h4_24874 * m3_24830))), 1))) {
continue;
}
Value P14_24875 = ({ const Value t46935[] = {K_24818, x_24873, ({ const Value t46936[] = {({ const Value t46937 = world_24823; ({ const Value t46938[] = {X_24872}; invoke(t46937, NM(40), SITE(29743), t46938, uint32_t(1)); }); }), Value(z_24829)}; call(PY_24825, undefined, t46936, uint32_t(2)); }), Value(m3_24830), ink_24835}; call(G.pen5_2238, undefined, t46935, uint32_t(5)); }); double D9_24876 = G.DECK_2331;
(void)({ const Value t46939 = P14_24875; ({ const Value t46940[] = {Value((-h4_24874)), Value((D9_24876 - 1.8)), Value(G.STOPS_2332), Value(3.0), ({ const Value t46941[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_24834, undefined, t46941, uint32_t(1)); })}; invoke(t46939, NM(82), SITE(29744), t46940, uint32_t(5)); }); });
(void)({ const Value t46942 = P14_24875; ({ const Value t46943[] = {listed({listed({Value(((-h4_24874) - 1.0)), Value((D9_24876 + 5.4))}), listed({Value(((-h4_24874) * 0.5)), Value((D9_24876 + 7.6)), Value(0.0), Value((D9_24876 + 7.6))}), listed({Value((h4_24874 * 0.5)), Value((D9_24876 + 7.6)), Value((h4_24874 + 1.0)), Value((D9_24876 + 5.4))}), listed({Value((h4_24874 * 0.5)), Value((D9_24876 + 6.7)), Value(0.0), Value((D9_24876 + 6.7))}), listed({Value(((-h4_24874) * 0.5)), Value((D9_24876 + 6.7)), Value(((-h4_24874) - 1.0)), Value((D9_24876 + 5.4))})}), ({ const Value t46944[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_24834, undefined, t46944, uint32_t(1)); })}; invoke(t46942, NM(481), SITE(29745), t46943, uint32_t(2)); }); });
(void)({ const Value t46945 = P14_24875; ({ const Value t46946[] = {({ const Value t46947 = global(NM(154), SITE(29746)); ({ const Value t46948[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2827, "", 2, {Value(h4_24874), Value(D9_24876)}, 2))}; invoke(t46947, NM(100), SITE(29747), t46948, uint32_t(2)); }); }), ({ const Value t46949[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_24834, undefined, t46949, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_24830)))}; invoke(t46945, NM(246), SITE(29748), t46946, uint32_t(3)); }); });
(void)({ const Value t46950 = P14_24875; ({ const Value t46951[] = {Value((-6.0)), Value((D9_24876 - 0.9)), Value(12.0), Value(1.4), ({ const Value t46952[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_24834, undefined, t46952, uint32_t(1)); })}; invoke(t46950, NM(82), SITE(29749), t46951, uint32_t(5)); }); });
(void)({ const Value t46953 = P14_24875; ({ const Value t46954[] = {({ Value t46956 = listed({TX(2015), TX(2016), TX(2017), TX(2018), TX(2019)}); element(t46956, Jmod(({ double t46955 = i_24871; (t46955 + std::floor((num(get(t_24819, NM(77), SITE(29750))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_24876 - 0.62)), Value(0.85), ({ const Value t46957[] = {G.WHITE13_2305, Value(0.95)}; call(css12_24822, undefined, t46957, uint32_t(2)); })}; invoke(t46953, NM(37), SITE(29751), t46954, uint32_t(5)); }); });
for (Walk t46958(listed({Value((-1.0)), Value(1.0)})); t46958.next();) { Value d_24879 = t46958.now();
{
(void)({ const Value t46959 = P14_24875; ({ const Value t46960[] = {listed({listed({Value(((num(d_24879) * h4_24874) * 0.72)), Value((D9_24876 - 1.8))}), listed({Value((num(d_24879) * ((h4_24874 * 0.72) + 2.4))), Value((D9_24876 - 1.8))}), listed({Value((num(d_24879) * ((h4_24874 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_24879) * ((h4_24874 * 0.72) - 12.4))), Value(0.0)})}), dk_24837}; invoke(t46959, NM(245), SITE(29752), t46960, uint32_t(2)); }); });
}
}
if (less(get(L3_24821, NM(203), SITE(29753)), Value(0.01), 1)) {
(void)({ const Value t46961[] = {K_24818, P14_24875, ({ const Value t46962 = global(NM(154), SITE(29754)); ({ const Value t46963[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2828, "", 2, {Value(h4_24874), Value(D9_24876)}, 2))}; invoke(t46962, NM(100), SITE(29755), t46963, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t46961, uint32_t(6)); });
}
{ double e_24882 = 0.0;
for (; (e_24882 < 5.0); (e_24882 = (e_24882 + 1.0))) {
if (less(({ const Value t46965[] = {Value(i_24871), Value(e_24882), Value(double(i32(num(get(t_24819, NM(77), SITE(29756)))) | i32(0.0)))}; call(G.hash_224, undefined, t46965, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t46966 = P14_24875; ({ const Value t46967[] = {listed({listed({listed({Value((((-h4_24874) + 8.0) + (e_24882 * 10.0))), Value((D9_24876 + 1.2))}), listed({Value((((-h4_24874) + 8.0) + (e_24882 * 10.0))), Value((D9_24876 + 2.4))})})}), ({ const Value t46968[] = {({ Value t46969 = G.FRUIT3_2291; element(t46969, e_24882); })}; call(mat5_24834, undefined, t46968, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_24830)))}; invoke(t46966, NM(246), SITE(29757), t46967, uint32_t(3)); }); });
(void)({ const Value t46970 = P14_24875; ({ const Value t46971[] = {Value((((-h4_24874) + 8.0) + (e_24882 * 10.0))), Value((D9_24876 + 2.6)), Value(0.14), ({ const Value t46972[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_24834, undefined, t46972, uint32_t(1)); }), Value(false)}; invoke(t46970, NM(231), SITE(29758), t46971, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 76020
Value w2825(const Call& c) { (void)c;   const Value c2_24820 = c.fn->held_()[0]; const Value PX_24824 = c.fn->held_()[1]; const double z_24829 = num(c.fn->held_()[2]); const double m3_24830 = num(c.fn->held_()[3]); const Value PY_24825 = c.fn->held_()[4]; const Value world_24823 = c.fn->held_()[5];  Value X_24866 = c[0]; Value i_24867 = c[1]; 
return ({ const Value t46977 = c2_24820; const Value t46978 = element(t46977, (truthy(i_24867) ? TX(102) : TX(103))); ({ const Value t46979[] = {({ const Value t46980[] = {X_24866, Value(z_24829)}; call(PX_24824, undefined, t46980, uint32_t(2)); }), Value((f2824(X_24866, PY_24825, world_24823, z_24829, m3_24830) - (1.1 * m3_24830)))}; call(t46978, t46977, t46979, uint32_t(2)); }); });
}
// function 77296
Value w2841(const Call& c) { (void)c;   const Value world_24966 = c.fn->held_()[0]; const Value K_24953 = c.fn->held_()[1];  Value q2_24982 = c[0]; 
return Value((less(f2840(q2_24982, world_24966, K_24953), Value(6000.0), 0) ? 1.0 : 0.0));
}
// function 84316
Value w2983(const Call& c) { (void)c;   const Value K_26330 = c.fn->held_()[0];  Value q2_26333 = c[0]; 
return Value(((equal(get(q2_26333, NM(56), SITE(31390)), TX(52)) && ({ double t50014 = (num(get(q2_26333, NM(77), SITE(31391))) - 700.0); less(Value(t50014), get(K_26330, NM(77), SITE(31392)), 0); })) && ({ Value t50015 = add(get(q2_26333, NM(75), SITE(31393)), Value(700.0)); less(t50015, get(K_26330, NM(77), SITE(31394)), 1); })));
}
// P14 87373
Value f3017(Value i_26609, Value lo_26523, Value q2_26494, Value hi_26524, Box* S37_26495) { 
return (less(i_26609, Value(0.0), 0) ? lo_26523 : (less(i_26609, get(q2_26494, NM(1583), SITE(31949)), 3) ? hi_26524 : element(get(S37_26495->v, NM(221), SITE(31948)), i_26609)));
}
// walkers2 89214
Value f3074(Value K_27043, Value Q2_27044, double z_27045, double v_27046, double G16_27047, double share6_27048, double key7_27049, Value o_27050) { Globals& G = *now_; if (missing(o_27050)) o_27050 = Value(object()); 
if (truthy(get(K_27043, NM(1592), SITE(32560)))) {
return undefined;
}
const Value t51686 = K_27043; needObject(t51686); Value time_27051 = get(t51686, NM(123), SITE(32561)); const Value t51688 = listOf(({ const Value t51687[] = {K_27043, Value(z_27045), Value(3.0)}; call(G.span3_2737, undefined, t51687, uint32_t(3)); })); Value x02_27052 = element(t51688, 0.0); Value x12_27053 = element(t51688, 1.0); double off3_27054 = (v_27046 * num(time_27051)); double dir_27055 = Jsign(v_27046);
{ Box* i_27056 = box(Value((std::floor(((num(x02_27052) - off3_27054) / G16_27047)) - 1.0)));
for (bool t51689 = false;; t51689 = true) { if (t51689) { i_27056 = box(i_27056->v); (i_27056->v = Value((num(i_27056->v) + 1.0)));
 } if (!({ Value t51690 = i_27056->v; less(t51690, Value((std::ceil(((num(x12_27053) - off3_27054) / G16_27047)) + 1.0)), 2); })) break;
{
Value r_27057 = Value(function(w3075, "r", 1, {Q2_27044, Value(key7_27049), Value(reinterpret_cast<uint64_t>(i_27056), 0)}, 2));
if (less(f3075(Value(0.0), Q2_27044, key7_27049, i_27056), Value(share6_27048), 1)) {
continue;
}
double X_27058 = ((num(({ Value t51691 = i_27056->v; add(t51691, Value((0.8 * num(f3075(Value(1.0), Q2_27044, key7_27049, i_27056))))); })) * G16_27047) + off3_27054); double end_27059 = ({ double t51696 = (X_27058 - num(({ const Value t51692 = Q2_27044; ({ const Value t51693[] = {Value(z_27045)}; invoke(t51692, NM(95), SITE(32562), t51693, uint32_t(1)); }); }))); Jmin(t51696, (num(({ const Value t51694 = Q2_27044; ({ const Value t51695[] = {Value(z_27045)}; invoke(t51694, NM(96), SITE(32563), t51695, uint32_t(1)); }); })) - X_27058)); }); Value a2_27060 = ({ const Value t51697[] = {Value(end_27059), Value(8.0), Value(18.0)}; call(G.ease_223, undefined, t51697, uint32_t(3)); });
if (less(a2_27060, Value(0.0), 2)) {
continue;
}
double id_27061 = std::floor((num(f3075(Value(2.0), Q2_27044, key7_27049, i_27056)) * 1000000.0)); Value L3_27062 = (truthy(get(o_27050, NM(91), SITE(32565))) ? ({ const Value t51698 = o_27050; ({ const Value t51699[] = {Value(id_27061), r_27057}; invoke(t51698, NM(91), SITE(32564), t51699, uint32_t(2)); }); }) : f3065(Value(id_27061))); double w_27063 = ({ double t51702 = ((({ double t51700 = (num(time_27051) * std::fabs(v_27046)); (t51700 + (40.0 * num(f3075(Value(3.0), Q2_27044, key7_27049, i_27056)))); }) / 0.72) * M_PI); (t51702 / num(({ const Value t51701 = get(L3_27062, NM(135), SITE(32566)); truthy(t51701) ? t51701 : Value(1.0); }))); }); Value was_27064 = get(get(K_27043, NM(128), SITE(32567)), NM(45), SITE(32568));
(void)({ Value t51704 = get(K_27043, NM(128), SITE(32569)); ({ const double t51703 = (num(was_27064) * num(a2_27060)); set(t51704, NM(45), Value(t51703), SITE(32570)); t51703; }); });
if (({ Value t51706 = f3075(Value(4.0), Q2_27044, key7_27049, i_27056); less(t51706, ({ const Value t51705 = get(o_27050, NM(1601), SITE(32571)); !t51705.none() ? t51705 : Value(0.3); }), 0); })) {
{
Value M7_27066 = (truthy(get(o_27050, NM(91), SITE(32573))) ? ({ const Value t51707 = o_27050; ({ const Value t51708[] = {Value((id_27061 + 7.0)), r_27057}; invoke(t51707, NM(91), SITE(32572), t51708, uint32_t(2)); }); }) : f3065(Value((id_27061 + 7.0))));
(void)({ double t51710 = (X_27058 - (dir_27055 * (0.8 + (0.3 * num(f3075(Value(5.0), Q2_27044, key7_27049, i_27056)))))); f3068(K_27043, Value(t51710), Value((z_27045 + 0.35)), ({ Obj* t51709 = object(4); copyInto(t51709, M7_27066); t51709->put(NM(111), Value(((w_27063 / 0.97) + 1.0))); t51709->put(NM(114), Value(dir_27055)); t51709->put(NM(49), Value(id_27061)); Value{t51709}; }), MISSING); });
}
}
(void)f3068(K_27043, Value(X_27058), Value(z_27045), ({ Obj* t51711 = object(5); copyInto(t51711, L3_27062); t51711->put(NM(111), Value(w_27063)); t51711->put(NM(114), Value(dir_27055)); t51711->put(NM(49), Value(id_27061)); t51711->put(NM(336), get(o_27050, NM(336), SITE(32574))); Value{t51711}; }), MISSING);
if (({ Value t51713 = f3075(Value(6.0), Q2_27044, key7_27049, i_27056); less(t51713, ({ const Value t51712 = get(o_27050, NM(1602), SITE(32575)); !t51712.none() ? t51712 : Value(0.12); }), 0); })) {
(void)f3070(K_27043, (X_27058 + (dir_27055 * 1.3)), (z_27045 - 0.1), dir_27055, w_27063, f3075(Value(7.0), Q2_27044, key7_27049, i_27056));
}
(void)({ const Value t51714 = was_27064; set(get(K_27043, NM(128), SITE(32576)), NM(45), t51714, SITE(32577)); t51714; });
}
} }
return undefined;
}
// want 90390
bool f3204(Value p_27827, Value pass2_27788, Value K_27786, double Zc_27797, Value G16_27796) { 
return (equal(pass2_27788, TX(662)) ? (!f3199(p_27827, K_27786, Zc_27797, G16_27796) && less(element(p_27827, 1.0), Value(36.0), 1)) : (equal(pass2_27788, TX(664)) ? (f3199(p_27827, K_27786, Zc_27797, G16_27796) && less(element(p_27827, 1.0), Value(36.0), 1)) : less(element(p_27827, 1.0), Value(36.0), 2)));
}
// function 90409
Value w3205(const Call& c) { (void)c;   const Value q2_27842 = c.fn->held_()[0];  Value v_27853 = c[0]; Value i2_27854 = c[1]; 
return Value((num(add(v_27853, element(q2_27842, i2_27854))) / 2.0));
}
// P14 90457
Value f3208(Value q2_27877, Value K_27870, Value L3_27875) { 
return ({ const Value t53815 = K_27870; ({ const Value t53816[] = {({ const Value t53817 = L3_27875; ({ const Value t53818[] = {q2_27877}; invoke(t53817, NM(267), SITE(33797), t53818, uint32_t(1)); }); }), get(L3_27875, NM(78), SITE(33798)), Value(0.12)}; invoke(t53815, NM(234), SITE(33799), t53816, uint32_t(3)); }); });
}
Value w3208(const Call& c) { (void)c; const Value K_27870 = c.fn->held_()[0]; const Value L3_27875 = c.fn->held_()[1]; return Value(f3208(c[0], K_27870, L3_27875)); }
// at14 90489
double f3214(double n3_27911, Box* i_27902, Value Q2_27897) { 
return Jmod(({ double t53889 = f3213(num(i_27902->v), n3_27911, Q2_27897); (t53889 + (({ double t53888 = f3213(num(i_27902->v), n3_27911, Q2_27897); (t53888 == f3213((num(i_27902->v) - 1.0), n3_27911, Q2_27897)); }) ? 1.0 : 0.0)); }), n3_27911);
}
// nearGlass 90502
Value f3219(Value K_27916) { Globals& G = *now_; 
Value t_27917 = ({ const Value t53897[] = {get(K_27916, NM(119), SITE(33874)), get(K_27916, NM(77), SITE(33875))}; call(G.underAt_2662, undefined, t53897, uint32_t(2)); });
if (truthy(t_27917)) {
{
for (Walk t53898(get(t_27917, NM(76), SITE(33876))); t53898.next();) { Value h4_27918 = t53898.now();
if ((({ Value t53899 = get(h4_27918, NM(96), SITE(33877)); less(t53899, get(K_27916, NM(117), SITE(33878)), 1); }) && ({ Value t53900 = get(h4_27918, NM(95), SITE(33879)); less(t53900, get(K_27916, NM(118), SITE(33880)), 0); }))) {
(void)f3211(K_27916, ({ const Value t53901[] = {get(K_27916, NM(119), SITE(33881)), h4_27918}; call(G.hallPlace_2744, undefined, t53901, uint32_t(2)); }));
}
}
}
}
for (Walk t53902(({ const Value t53903[] = {get(K_27916, NM(119), SITE(33882)), get(K_27916, NM(117), SITE(33883)), get(K_27916, NM(118), SITE(33884))}; call(G.domesNear_2673, undefined, t53903, uint32_t(3)); })); t53902.next();) { Value d_27919 = t53902.now();
(void)f3211(K_27916, ({ const Value t53904[] = {get(K_27916, NM(119), SITE(33885)), d_27919}; call(G.domePlace_2745, undefined, t53904, uint32_t(2)); }));
}
for (Walk t53905(({ const Value t53906[] = {get(K_27916, NM(119), SITE(33886)), Value((num(get(K_27916, NM(77), SITE(33887))) - 60.0)), add(get(K_27916, NM(77), SITE(33888)), Value(60.0))}; call(G.domesNear_2673, undefined, t53906, uint32_t(3)); })); t53905.next();) { Value d_27920 = t53905.now();
(void)f3197(K_27916, ({ const Value t53907[] = {get(K_27916, NM(119), SITE(33889)), d_27920}; call(G.domePlace_2745, undefined, t53907, uint32_t(2)); }), TX(678));
}
return undefined;
}
// streetPieces 90510
Value f3220(Value K_27921) { Globals& G = *now_; 
Value out10_27922 = Value(array()); const Value t53908 = K_27921; needObject(t53908); Value X02_27923 = get(t53908, NM(117), SITE(33890)); Value X12_27924 = get(t53908, NM(118), SITE(33891)); Value world_27925 = get(t53908, NM(119), SITE(33892));
Value t_27927 = ({ const Value t53909[] = {world_27925, get(K_27921, NM(77), SITE(33893))}; call(G.underAt_2662, undefined, t53909, uint32_t(2)); });
if (truthy(t_27927)) {
{
for (Walk t53910(get(t_27927, NM(76), SITE(33894))); t53910.next();) { Value h4_27930 = t53910.now();
if ((less(get(h4_27930, NM(96), SITE(33895)), X02_27923, 1) && less(get(h4_27930, NM(95), SITE(33896)), X12_27924, 0))) {
(void)f3221(({ const Value t53911[] = {world_27925, h4_27930}; call(G.hallPlace_2744, undefined, t53911, uint32_t(2)); }), X02_27923, X12_27924, world_27925, out10_27922, K_27921);
}
}
}
}
for (Walk t53912(({ const Value t53913[] = {world_27925, X02_27923, X12_27924}; call(G.domesNear_2673, undefined, t53913, uint32_t(3)); })); t53912.next();) { Value d_27931 = t53912.now();
(void)f3221(({ const Value t53914[] = {world_27925, d_27931}; call(G.domePlace_2745, undefined, t53914, uint32_t(2)); }), X02_27923, X12_27924, world_27925, out10_27922, K_27921);
}
return out10_27922;
}
// at14 90912
Value f3258(Value az_28203, double h4_28204, Value turn5_28164, Value v0_28197) { 
return ({ const Value t54422[] = {add(v0_28197, az_28203), Value(h4_28204)}; call(turn5_28164, undefined, t54422, uint32_t(2)); });
}
// h4 94656
Value f3402(double e_29360, Value R3_29328, Value land_29322, Value n3_29309, Value K_29308, Value i0_29311) { 
return ({ Value t56985 = get(R3_29328, NM(182), SITE(35751)); element(t56985, ({ const Value t56983 = land_29322; ({ const Value t56984[] = {n3_29309, get(K_29308, NM(181), SITE(35752)), add(i0_29311, Value(e_29360))}; invoke(t56983, NM(1378), SITE(35753), t56984, uint32_t(3)); }); })); });
}
// bigferry 96883
Value f3601(Value K_30854, Value i_30855, Value T4_30856) { Globals& G = *now_; 
const Value t60866 = listOf(({ const Value t60862[] = {({ Value t60865 = get(K_30854, NM(123), SITE(37640)); add(t60865, Value((500.0 * num(({ const Value t60863 = T4_30856; ({ const Value t60864[] = {Value(1.0)}; invoke(t60863, NM(126), SITE(37641), t60864, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2033, undefined, t60862, uint32_t(4)); })); Value u_30857 = element(t60866, 0.0); Value off3_30858 = element(t60866, 1.0); Value h4_30859 = element(t60866, 2.0); Value z_30860 = add(get(i_30855, NM(108), SITE(37642)), off3_30858); Value P14_30861 = ({ const Value t60867[] = {K_30854, ({ const Value t60868 = K_30854; ({ const Value t60869[] = {add(get(i_30855, NM(77), SITE(37643)), u_30857), z_30860}; invoke(t60868, NM(296), SITE(37644), t60869, uint32_t(2)); }); }), ({ const Value t60870 = K_30854; ({ const Value t60871[] = {Value(0.0), z_30860}; invoke(t60870, NM(297), SITE(37645), t60871, uint32_t(2)); }); }), Value(({ Value t60872 = get(K_30854, NM(181), SITE(37646)); (num(t60872) / num(add(z_30860, get(K_30854, NM(285), SITE(37647))))); })), get(T4_30856, NM(48), SITE(37648)), ({ const Value t60873[] = {h4_30859, Value(0.2)}; call(G.broad_2035, undefined, t60873, uint32_t(2)); })}; call(G.pen6_2953, undefined, t60867, uint32_t(6)); }); Value q2_30862 = get(T4_30856, NM(240), SITE(37649)); const Value t60874 = K_30854; needObject(t60874); Value L3_30863 = get(t60874, NM(171), SITE(37650));
if ((({ Value t60878 = ({ const Value t60875 = P14_30861; ({ const Value t60876[] = {Value(0.0)}; invoke(t60875, NM(83), SITE(37651), t60876, uint32_t(1)); }); }); less(t60878, Value(({ Value t60877 = get(get(K_30854, NM(82), SITE(37652)), NM(7), SITE(37653)); (num(t60877) - (160.0 * num(get(P14_30861, NM(235), SITE(37654))))); })), 0); }) || ({ Value t60882 = ({ const Value t60879 = P14_30861; ({ const Value t60880[] = {Value(0.0)}; invoke(t60879, NM(83), SITE(37655), t60880, uint32_t(1)); }); }); less(t60882, ({ Value t60881 = get(K_30854, NM(300), SITE(37656)); add(t60881, Value((160.0 * num(get(P14_30861, NM(235), SITE(37657)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t60883 = P14_30861; ({ const Value t60884[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t60885[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_30862, undefined, t60885, uint32_t(1)); })}; invoke(t60883, NM(245), SITE(37658), t60884, uint32_t(2)); }); });
(void)({ const Value t60886 = P14_30861; ({ const Value t60887[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t60888[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_30862, undefined, t60888, uint32_t(1)); })}; invoke(t60886, NM(245), SITE(37659), t60887, uint32_t(2)); }); });
(void)({ const Value t60889 = P14_30861; ({ const Value t60890[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t60891[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30862, undefined, t60891, uint32_t(1)); })}; invoke(t60889, NM(82), SITE(37660), t60890, uint32_t(5)); }); });
(void)({ const Value t60892 = P14_30861; ({ const Value t60893[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t60894[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30862, undefined, t60894, uint32_t(1)); })}; invoke(t60892, NM(82), SITE(37661), t60893, uint32_t(5)); }); });
(void)({ const Value t60895 = P14_30861; ({ const Value t60896[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t60897[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30862, undefined, t60897, uint32_t(1)); })}; invoke(t60895, NM(82), SITE(37662), t60896, uint32_t(5)); }); });
(void)({ const Value t60898 = P14_30861; ({ const Value t60899[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t60900[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_30862, undefined, t60900, uint32_t(1)); })}; invoke(t60898, NM(82), SITE(37663), t60899, uint32_t(5)); }); });
(void)({ const Value t60901 = P14_30861; ({ const Value t60902[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t60903[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_30862, undefined, t60903, uint32_t(1)); }), Value(false)}; invoke(t60901, NM(82), SITE(37664), t60902, uint32_t(6)); }); });
(void)({ const Value t60904[] = {K_30854, P14_30861, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_30855, NM(106), SITE(37665)), made(SHAPE(531), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_2969, undefined, t60904, uint32_t(10)); });
(void)({ const Value t60905 = P14_30861; ({ const Value t60906[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t60907[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_30862, undefined, t60907, uint32_t(1)); }), Value(false)}; invoke(t60905, NM(82), SITE(37666), t60906, uint32_t(6)); }); });
if (less(({ const Value t60908[] = {K_30854}; call(G.eve3_2962, undefined, t60908, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t60909 = P14_30861; ({ const Value t60910[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t60911 = K_30854; ({ const Value t60912[] = {({ const Value t60913 = K_30854; ({ const Value t60914[] = {get(L3_30863, NM(274), SITE(37667)), G.WHITE23_2942, Value(0.5)}; invoke(t60913, NM(234), SITE(37668), t60914, uint32_t(3)); }); }), Value(0.4)}; invoke(t60911, NM(233), SITE(37669), t60912, uint32_t(2)); }); }), Value(false)}; invoke(t60909, NM(245), SITE(37670), t60910, uint32_t(3)); }); });
}
(void)({ const Value t60915[] = {K_30854, P14_30861, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_30855, NM(106), SITE(37671)), ({ const Value t60916 = K_30854; ({ const Value t60917[] = {get(L3_30863, NM(274), SITE(37672)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t60916, NM(234), SITE(37673), t60917, uint32_t(3)); }); })}; call(G.steam_3011, undefined, t60915, uint32_t(9)); });
return undefined;
}
Value w3601(const Call& c) { (void)c;  return Value(f3601(c[0], c[1], c[2])); }
// farwall 98007
Value f3624(Value K_31007) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61307 = get(K_31007, NM(372), SITE(37862)); element(t61307, get(K_31007, NM(373), SITE(37863))); }), NM(1143), SITE(37864))) && !truthy(get(({ Value t61308 = get(K_31007, NM(372), SITE(37865)); element(t61308, get(K_31007, NM(375), SITE(37866))); }), NM(1143), SITE(37867))))) {
return undefined;
}
const Value t61309 = K_31007; needObject(t61309); Value L3_31008 = get(t61309, NM(171), SITE(37868)); Value css12_31009 = get(t61309, NM(233), SITE(37869)); Value mixc16_31010 = get(t61309, NM(234), SITE(37870)); Value f3_31011 = get(t61309, NM(181), SITE(37871)); Value dz_31012 = get(t61309, NM(285), SITE(37872)); Value PX_31013 = get(t61309, NM(296), SITE(37873)); Value PY_31014 = get(t61309, NM(297), SITE(37874)); Value world_31015 = get(t61309, NM(119), SITE(37875)); Value c2_31016 = get(t61309, NM(128), SITE(37876)); Value z_31017 = add(get(K_31007, NM(1470), SITE(37877)), Value(0.7)); double m3_31018 = (num(f3_31011) / num(add(z_31017, dz_31012))); Value F6_31019 = ({ const Value t61310[] = {K_31007}; call(G.near6_2235, undefined, t61310, uint32_t(1)); }); double thin2_31020 = (1.0 - (0.8 * num(({ const Value t61311[] = {Value(((num(get(K_31007, NM(370), SITE(37878))) * m3_31018) / 14.0))}; call(G.clamp4_220, undefined, t61311, uint32_t(1)); }))));
for (Walk t61312(({ const Value t61314[] = {K_31007, Value(10.0), Value(function(w3625, "", 1, {K_31007}, 2))}; call(G.runs2_3101, undefined, t61314, uint32_t(3)); })); t61312.next();) { const Value t61313 = listOf(t61312.now()); Value a2_31022 = element(t61313, 0.0); Value b_31023 = element(t61313, 1.0);
{
(void)({ const Value t61315[] = {K_31007, a2_31022, b_31023, z_31017, Value((-0.2)), Value(1.05), ({ const Value t61316[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_31019, undefined, t61316, uint32_t(1)); })}; call(G.band2_3102, undefined, t61315, uint32_t(7)); });
(void)({ const Value t61317[] = {K_31007, a2_31022, b_31023, z_31017, Value(0.93), Value(1.05), ({ const Value t61318[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_31019, undefined, t61318, uint32_t(1)); })}; call(G.band2_3102, undefined, t61317, uint32_t(7)); });
for (Walk t61319(({ const Value t61321[] = {K_31007, Value(10.0), Value(function(w3626, "", 1, {a2_31022, b_31023, world_31015}, 2))}; call(G.runs2_3101, undefined, t61321, uint32_t(3)); })); t61319.next();) { const Value t61320 = listOf(t61319.now()); Value p_31025 = element(t61320, 0.0); Value q2_31026 = element(t61320, 1.0);
{
bool clear2_31027 = less(({ const Value t61322[] = {get(world_31015, NM(106), SITE(37879)), Value(4812.0), Value(std::floor((num(p_31025) / 400.0)))}; call(G.hash_224, undefined, t61322, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t61323[] = {K_31007, p_31025, q2_31026, z_31017, Value(1.05), Value(3.1), (clear2_31027 ? ({ const Value t61324[] = {({ const Value t61325[] = {({ const Value t61326 = L3_31008; ({ const Value t61327[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t61326, NM(267), SITE(37880), t61327, uint32_t(1)); }); }), get(L3_31008, NM(274), SITE(37881)), Value(0.5)}; call(mixc16_31010, undefined, t61325, uint32_t(3)); }), Value(0.34)}; call(css12_31009, undefined, t61324, uint32_t(2)); }) : ({ const Value t61328[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_31019, undefined, t61328, uint32_t(1)); }))}; call(G.band2_3102, undefined, t61323, uint32_t(7)); });
if (!clear2_31027) {
(void)({ const Value t61329[] = {K_31007, p_31025, q2_31026, z_31017, Value(1.7), Value(1.86), ({ const Value t61330[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_31019, undefined, t61330, uint32_t(1)); })}; call(G.band2_3102, undefined, t61329, uint32_t(7)); });
}
(void)({ const Value t61331[] = {K_31007, p_31025, q2_31026, z_31017, Value(4.0), Value(1.05), Value(3.15), ({ const Value t61332[] = {({ const Value t61333[] = {({ const Value t61334 = L3_31008; ({ const Value t61335[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t61334, NM(267), SITE(37882), t61335, uint32_t(1)); }); }), get(L3_31008, NM(78), SITE(37883)), Value(0.2)}; call(mixc16_31010, undefined, t61333, uint32_t(3)); }), Value((0.75 * thin2_31020))}; call(css12_31009, undefined, t61332, uint32_t(2)); }), Value(1.1)}; call(G.posts_3103, undefined, t61331, uint32_t(9)); });
(void)({ const Value t61336[] = {K_31007, p_31025, q2_31026, z_31017, Value(3.05), Value(3.2), ({ const Value t61337[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_31019, undefined, t61337, uint32_t(1)); })}; call(G.band2_3102, undefined, t61336, uint32_t(7)); });
}
}
(void)({ const Value t61338[] = {K_31007, a2_31022, b_31023, z_31017, Value(8.0), Value(0.0), Value(0.95), ({ const Value t61339[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_31020))}; call(css12_31009, undefined, t61339, uint32_t(2)); }), Value(1.0)}; call(G.posts_3103, undefined, t61338, uint32_t(9)); });
{ double X_31028 = (std::ceil((num(a2_31022) / 40.0)) * 40.0);
for (; less(Value(X_31028), b_31023, 0); (void)(X_31028 = (X_31028 + 40.0))) {
{
Value x_31029 = ({ const Value t61341[] = {Value(X_31028), z_31017}; call(PX_31013, undefined, t61341, uint32_t(2)); }); Value y_31030 = ({ const Value t61342[] = {add(({ const Value t61343 = world_31015; ({ const Value t61344[] = {Value(X_31028)}; invoke(t61343, NM(40), SITE(37884), t61344, uint32_t(1)); }); }), Value(9.4)), z_31017}; call(PY_31014, undefined, t61342, uint32_t(2)); });
(void)({ const Value t61345 = c2_31016; invoke(t61345, NM(159), SITE(37885), nullptr, uint32_t(0)); });
(void)({ const Value t61346 = c2_31016; ({ const Value t61347[] = {x_31029, ({ const Value t61348[] = {add(({ const Value t61349 = world_31015; ({ const Value t61350[] = {Value(X_31028)}; invoke(t61349, NM(40), SITE(37886), t61350, uint32_t(1)); }); }), Value(1.0)), z_31017}; call(PY_31014, undefined, t61348, uint32_t(2)); })}; invoke(t61346, NM(166), SITE(37887), t61347, uint32_t(2)); }); });
(void)({ const Value t61351 = c2_31016; ({ const Value t61352[] = {x_31029, y_31030}; invoke(t61351, NM(165), SITE(37888), t61352, uint32_t(2)); }); });
(void)({ const Value t61353 = c2_31016; ({ const Value t61354[] = {x_31029, Value((num(y_31030) - (0.7 * m3_31018))), add(x_31029, Value((1.9 * m3_31018))), Value((num(y_31030) - (0.8 * m3_31018)))}; invoke(t61353, NM(212), SITE(37889), t61354, uint32_t(4)); }); });
(void)({ const Value t61356 = ({ const Value t61355[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_31019, undefined, t61355, uint32_t(1)); }); set(c2_31016, NM(158), t61356, SITE(37890)); t61356; });
(void)({ const double t61357 = 1.5; set(c2_31016, NM(162), Value(t61357), SITE(37891)); t61357; });
(void)({ const Value t61358 = c2_31016; invoke(t61358, NM(163), SITE(37892), nullptr, uint32_t(0)); });
(void)({ const Value t61364 = ({ const Value t61359[] = {({ const Value t61360[] = {({ const Value t61361 = L3_31008; ({ const Value t61362[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t61361, NM(267), SITE(37893), t61362, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t61363[] = {K_31007}; call(G.eve3_2962, undefined, t61363, uint32_t(1)); })}; call(mixc16_31010, undefined, t61360, uint32_t(3)); })}; call(css12_31009, undefined, t61359, uint32_t(1)); }); set(c2_31016, NM(25), t61364, SITE(37894)); t61364; });
(void)({ const Value t61365 = c2_31016; ({ const Value t61366[] = {add(x_31029, Value((1.5 * m3_31018))), Value((num(y_31030) - (0.92 * m3_31018))), Value((1.1 * m3_31018)), Value((0.2 * m3_31018))}; invoke(t61365, NM(44), SITE(37895), t61366, uint32_t(4)); }); });
if (less(({ const Value t61367[] = {K_31007}; call(G.eve3_2962, undefined, t61367, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61368[] = {K_31007, add(x_31029, Value((2.0 * m3_31018))), Value((num(y_31030) - (0.7 * m3_31018))), Value((3.6 * m3_31018)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t61369[] = {K_31007}; call(G.eve3_2962, undefined, t61369, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t61368, uint32_t(6)); });
}
}
} }
if (less(({ const Value t61370[] = {K_31007}; call(G.eve3_2962, undefined, t61370, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_31031 = (std::ceil((num(a2_31022) / 8.0)) * 8.0);
for (; less(Value(X_31031), b_31023, 0); (void)(X_31031 = (X_31031 + 8.0))) {
{
(void)({ const Value t61374 = ({ const Value t61372[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t61373[] = {K_31007}; call(G.eve3_2962, undefined, t61373, uint32_t(1)); }))) * thin2_31020))}; call(css12_31009, undefined, t61372, uint32_t(2)); }); set(c2_31016, NM(25), t61374, SITE(37896)); t61374; });
(void)({ const Value t61375 = c2_31016; ({ const Value t61376[] = {Value((num(({ const Value t61377[] = {Value(X_31031), z_31017}; call(PX_31013, undefined, t61377, uint32_t(2)); })) - 1.0)), ({ const Value t61378[] = {add(({ const Value t61379 = world_31015; ({ const Value t61380[] = {Value(X_31031)}; invoke(t61379, NM(40), SITE(37897), t61380, uint32_t(1)); }); }), Value(0.8)), z_31017}; call(PY_31014, undefined, t61378, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t61375, NM(44), SITE(37898), t61376, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// over16 99402
Value f3642(Value K_31174, Value n3_31175, Value z_31176, Value i0_31177, Value N8_31178, Value x02_31179, Value dx_31180, Value SP_31181, Value Y_31182) { Globals& G = *now_; 
Value A3_31183 = ({ Value t61755 = get(K_31174, NM(372), SITE(38120)); element(t61755, get(K_31174, NM(373), SITE(38121))); }); Value B12_31184 = ({ Value t61756 = get(K_31174, NM(372), SITE(38122)); element(t61756, get(K_31174, NM(375), SITE(38123))); });
(void)({ const Value t61757[] = {Value(function(w3644, "", 0, {z_31176, K_31174, n3_31175, i0_31177, N8_31178, x02_31179, dx_31180, SP_31181, Y_31182, A3_31183, B12_31184}, 2))}; call(G.plain_438, undefined, t61757, uint32_t(1)); });
(void)f3540(K_31174, n3_31175, z_31176, i0_31177, N8_31178, x02_31179, dx_31180, SP_31181, Y_31182);
if (truthy(({ const Value t61758 = f3643(TX(1992), A3_31183, B12_31184); !truthy(t61758) ? t61758 : Value(((equal(z_31176, Value(3600.0)) || equal(z_31176, Value(1800.0))) || equal(z_31176, Value(480.0)))); }))) {
(void)f3411(K_31174, n3_31175, z_31176, i0_31177, N8_31178, x02_31179, dx_31180, SP_31181, Y_31182);
}
return undefined;
}
Value w3642(const Call& c) { (void)c;  return Value(f3642(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// rows2 100918
Value f3654(Value sc_31277, Value X_31278, Value z_31279, Value n3_31280, Value side7_31281) { Globals& G = *now_; 
Value w_31282 = get(sc_31277, NM(4), SITE(38163)); Value id_31283 = get(get(w_31282, NM(78), SITE(38164)), NM(49), SITE(38165)); Value sd_31284 = get(w_31282, NM(106), SITE(38166)); double o_31285 = (less(side7_31281, Value(0.0), 1) ? 700000.0 : 0.0); Value Q2_31286 = element(G.Z4_3199, n3_31280);
if ((((!equal(id_31283, TX(653)) && !equal(id_31283, TX(70))) || less(Q2_31286, Value(3600.0), 1)) || less(Q2_31286, Value(68.0), 0))) {
return null;
}
if (equal(id_31283, TX(653))) {
{
if (less(Q2_31286, Value(900.0), 1)) {
return null;
}
Value a2_31290 = ({ const Value t61897 = w_31282; ({ const Value t61898[] = {X_31278, Value(function(w3655, "", 1, {}, 2))}; invoke(t61897, NM(302), SITE(38167), t61898, uint32_t(2)); }); });
if ((less(a2_31290, Value(0.5), 0) || less(({ const Value t61899[] = {({ Value t61902 = ({ const Value t61900[] = {sd_31284, add(Value(3500.0), n3_31280), Value(({ Value t61901 = add(X_31278, Value(o_31285)); (num(t61901) / (90.0 + (num(Q2_31286) * 0.5))); }))}; call(G.noise_225, undefined, t61900, uint32_t(3)); }); add(t61902, Value((num(a2_31290) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_223, undefined, t61899, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_31291 = get(sc_31277, NM(333), SITE(38168)); double f3_31292 = ({ Value t61905 = ({ const Value t61903[] = {d_31291, Value(104.0), Value(114.0)}; call(G.ease_223, undefined, t61903, uint32_t(3)); }); (num(t61905) * (1.0 - num(({ const Value t61904[] = {d_31291, Value(124.0), Value(136.0)}; call(G.ease_223, undefined, t61904, uint32_t(3)); })))); });
return made(SHAPE(566), {f742(({ const Value t61906[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_31292))}; call(G.mixc5_3201, undefined, t61906, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q2_31286) / 90.0)))});
}
}
if (less(({ const Value t61907 = w_31282; ({ const Value t61908[] = {X_31278, Value(function(w3656, "", 1, {}, 2))}; invoke(t61907, NM(302), SITE(38169), t61908, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_31287 = less(({ const Value t61909 = w_31282; ({ const Value t61910[] = {X_31278, Value(function(w3657, "", 1, {}, 2))}; invoke(t61909, NM(302), SITE(38170), t61910, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t61911[] = {sd_31284, Value(1950.0), Value(({ double t61913 = ({ Value t61912 = add(X_31278, Value(o_31285)); (num(t61912) / num(add(Value(700.0), Q2_31286))); }); (t61913 + (num(n3_31280) * 1.7)); }))}; call(G.noise_225, undefined, t61911, uint32_t(3)); }), Value((tea2_31287 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_31288 = (tea2_31287 ? TX(1985) : element(f2700(get(sc_31277, NM(333), SITE(38171)), Value(1.0)), 0.0)); Value c2_31289 = (equal(k_31288, TX(1985)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_31288, TX(57)) || equal(k_31288, TX(36))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_31288, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_31288, TX(1983)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(567), {c2_31289, Value(1.0), Value((num(element(G.RISE3_3206, Q2_31286)) * (tea2_31287 ? 0.62 : 1.0))), Value(1.0)});
}
// function 100978
Value w3669(const Call& c) { (void)c;   const double M7_31367 = num(c.fn->held_()[0]); const double wide4_31359 = num(c.fn->held_()[1]); const Value k_31377 = c.fn->held_()[2]; const Value e_31378 = c.fn->held_()[3]; const double h4_31358 = num(c.fn->held_()[4]); const Value u_31376 = c.fn->held_()[5]; const Value put6_31362 = c.fn->held_()[6]; const Value q2_31363 = c.fn->held_()[7]; const Value side7_31357 = c.fn->held_()[8]; const double d0_31364 = num(c.fn->held_()[9]); const Value y02_31365 = c.fn->held_()[10]; const double lean5_31368 = num(c.fn->held_()[11]); const Value seed2_31360 = c.fn->held_()[12];  Value __31379 = c[0]; Value i_31380 = c[1]; 
double a2_31381 = ((num(i_31380) / M7_31367) * 6.2832); double b_31382 = ({ double t62014 = ((wide4_31359 / 2.0) * num(k_31377)); (t62014 * (0.8 + (0.4 * num(f3667(add(Value(5.0), e_31378), i_31380, seed2_31360))))); }); double y_31383 = (h4_31358 * num(add(u_31376, Value((truthy(({ const Value t62015 = e_31378; !truthy(t62015) ? t62015 : Value(less(e_31378, Value(5.0), 0)); })) ? (0.07 * (num(f3667(add(Value(12.0), e_31378), i_31380, seed2_31360)) - 0.5)) : 0.0)))));
return ({ const Value t62016[] = {q2_31363, Value(((num(side7_31357) * num(add((less(side7_31357, Value(0.0), 0) ? get(q2_31363, NM(1662), SITE(38214)) : get(q2_31363, NM(1663), SITE(38215))), Value(d0_31364)))) + (b_31382 * std::sin(a2_31381)))), Value(((num(y02_31365) - (truthy(e_31378) ? 0.0 : 6.0)) + y_31383)), Value(((b_31382 * std::cos(a2_31381)) + (((lean5_31368 * num(u_31376)) * wide4_31359) * 0.5)))}; call(put6_31362, undefined, t62016, uint32_t(4)); });
}
// css12 102489
Value f3800(Value v_32492, Value tone3_32453) { 
const Value t63716 = listOf(({ const Value t63715[] = {v_32492}; call(tone3_32453, undefined, t63715, uint32_t(1)); })); Value r_32493 = element(t63716, 0.0); Value g_32494 = element(t63716, 1.0); Value b_32495 = element(t63716, 2.0);
return glue({TX(2404), Value(double(i32(num(r_32493)) | i32(0.0))), TX(1), Value(double(i32(num(g_32494)) | i32(0.0))), TX(1), Value(double(i32(num(b_32495)) | i32(0.0))), TX(21)});
}
// function 107540
Value w3966(const Call& c) { (void)c;     Value a2_33625 = c[0]; Value b_33626 = c[1]; 
return Value((num(a2_33625) - num(b_33626)));
}
// function 109898
Value w4230(const Call& c) { Globals& G = *now_; (void)c;     Value v_35220 = c[0]; 
return ({ const Value t68571[] = {v_35220, Value(0.12), Value(1.0)}; call(G.clamp4_220, undefined, t68571, uint32_t(3)); });
}
// W8 110258
Value f4299(Value p_35623, Value z_35624, Value S03_35567) { 
return listed({Value((num(({ double t69129 = Jmod(num(S03_35567), 4000.0); add(Value(t69129), get(p_35623, NM(77), SITE(42832))); })) - num(S03_35567))), z_35624});
}
// function 112729
Value w4321(const Call& c) { (void)c;     Value q2_35750 = c[0]; 
return Value(less(q2_35750, Value(0.0), 3));
}
// function 112737
Value w4324(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35754 = c.fn->held_()[0]; const double k_35757 = num(c.fn->held_()[1]);  Value e_35759 = c[0]; Value j_35760 = c[1]; 
return ({ const Value t69218[] = {e_35759, element(get(r_35754, NM(221), SITE(42879)), j_35760), Value(k_35757)}; call(G.mix3_221, undefined, t69218, uint32_t(3)); });
}
// f3 113373
Value w4445(const Call& c) { (void)c;   const double tw_36105 = num(c.fn->held_()[0]); const double kE_36107 = num(c.fn->held_()[1]); const double S37_36095 = num(c.fn->held_()[2]); const double sideY_36104 = num(c.fn->held_()[3]); const double th2_36106 = num(c.fn->held_()[4]); const double TT_36097 = num(c.fn->held_()[5]);  Value p_36450 = c[0]; 
return ({ Value t70800 = element(p_36450, 0.0); f4419(t70800, element(p_36450, 1.0), Value(0.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); });
}
// function 113470
Value w4468(const Call& c) { (void)c;   const Value base10_36335 = c.fn->held_()[0];  Value __36533 = c[0]; Value i_36534 = c[1]; 
return add(base10_36335, i_36534);
}
// flip4 113517
Value f4480(Value p_36585) { 
return listed({Value((-num(element(p_36585, 0.0)))), element(p_36585, 1.0), element(p_36585, 2.0)});
}
Value w4480(const Call& c) { (void)c;  return Value(f4480(c[0])); }
// plain_ 113580
Value f4497(Value q2_36700, Value put6_36140, Value V3_36139, Value len2_36101) { 
for (Walk t71010(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71010.next();) { Value e_36701 = t71010.now();
(void)({ Value t71011 = element(element(q2_36700, e_36701), 0.0); Value t71012 = listed({Value(0.0), Value(0.0)}); f4420(t71011, t71012, Value(1.0), Value(0.0), element(element(q2_36700, e_36701), 1.0), V3_36139, len2_36101); });
}
return undefined;
}
// run9 118901
Value f4622(double i_37400, Value side7_37401, Value shut3_37391, Value p_37390, Value n3_37392) { 
Value a2_37402 = f4620((i_37400 - 1.0), shut3_37391, p_37390, n3_37392); Value b_37403 = f4620(i_37400, shut3_37391, p_37390, n3_37392); Value c2_37404 = f4620((i_37400 + 1.0), shut3_37391, p_37390, n3_37392);
if (truthy(({ const Value t72313 = ({ const Value t72312 = get(b_37403, NM(1305), SITE(44421)); truthy(t72312) ? t72312 : Value(!truthy(a2_37402)); }); truthy(t72313) ? t72313 : Value(!truthy(c2_37404)); }))) {
return null;
}
double u_37405 = f4621(a2_37402, b_37403); double v_37406 = f4621(b_37403, c2_37404); double x_37407 = (({ Value t72314 = get(c2_37404, NM(7), SITE(44422)); (num(t72314) - num(get(a2_37402, NM(7), SITE(44423)))); }) / (u_37405 + v_37406)); double y_37408 = (({ Value t72315 = get(c2_37404, NM(8), SITE(44424)); (num(t72315) - num(get(a2_37402, NM(8), SITE(44425)))); }) / (u_37405 + v_37406));
return listed({Value(x_37407), Value(y_37408)});
}
// function 136539
Value w4687(const Call& c) { (void)c;     const Value t73048 = listOf(c[0]); Value x_37807 = element(t73048, 0.0); Value y_37808 = element(t73048, 1.0); Value n3_37809 = c[1]; 
return ({ Value t73054 = add(({ Value t73051 = (truthy(n3_37809) ? TX(1894) : TX(1643)); add(t73051, ({ const Value t73049 = x_37807; ({ const Value t73050[] = {Value(2.0)}; invoke(t73049, NM(174), SITE(44958), t73050, uint32_t(1)); }); })); }), TX(1)); add(t73054, ({ const Value t73052 = y_37808; ({ const Value t73053[] = {Value(2.0)}; invoke(t73052, NM(174), SITE(44959), t73053, uint32_t(1)); }); })); });
}
// function 137141
Value w4697(const Call& c) { (void)c;   const Value k_37851 = c.fn->held_()[0];  Value n3_37852 = c[0]; 
return Value((num(n3_37852) * num(k_37851)));
}
// bone 138009
Value f4706(Value ax2_37967, Value ay2_37968, Value bx2_37969, Value by3_37970, Value l1_37971, Value l2_37972, Value side7_37973) { Globals& G = *now_; 
double dx_37974 = (num(bx2_37969) - num(ax2_37967)); double dy_37975 = (num(by3_37970) - num(ay2_37968)); double d_37976 = ({ double t73322 = dx_37974; Jhypot(t73322, dy_37975); });
double top2_37977 = (num(add(l1_37971, l2_37972)) - 0.003);
if ((d_37976 > top2_37977)) {
{
double f3_37980 = (top2_37977 / d_37976);
(void)(dx_37974 = (dx_37974 * f3_37980));
(void)(dy_37975 = (dy_37975 * f3_37980));
(void)(d_37976 = top2_37977);
}
}
if ((d_37976 < 0.08)) {
{
(void)(d_37976 = 0.08);
(void)(dy_37975 = (-d_37976));
(void)(dx_37974 = 0.0);
}
}
double a2_37978 = ({ double t73326 = ({ double t73325 = ({ double t73323 = (num(l1_37971) * num(l1_37971)); (t73323 - (num(l2_37972) * num(l2_37972))); }); (t73325 + ({ double t73324 = d_37976; (t73324 * d_37976); })); }); (t73326 / (2.0 * d_37976)); }); double h4_37979 = (std::sqrt(Jmax(0.0, ((num(l1_37971) * num(l1_37971)) - (a2_37978 * a2_37978)))) * num(side7_37973));
(void)({ Value t73330 = G.J3_4248; ({ const Value t73329 = add(ax2_37967, Value(({ double t73328 = ({ double t73327 = (dx_37974 * a2_37978); (t73327 - (dy_37975 * h4_37979)); }); (t73328 / d_37976); }))); put(t73330, Value(0.0), t73329); t73329; }); });
(void)({ Value t73334 = G.J3_4248; ({ const Value t73333 = add(ay2_37968, Value(({ double t73332 = ({ double t73331 = (dy_37975 * a2_37978); (t73331 + (dx_37974 * h4_37979)); }); (t73332 / d_37976); }))); put(t73334, Value(1.0), t73333); t73333; }); });
(void)({ Value t73336 = G.J3_4248; ({ const Value t73335 = add(ax2_37967, Value(dx_37974)); put(t73336, Value(2.0), t73335); t73335; }); });
(void)({ Value t73338 = G.J3_4248; ({ const Value t73337 = add(ay2_37968, Value(dy_37975)); put(t73338, Value(3.0), t73337); t73337; }); });
return undefined;
}
Value w4706(const Call& c) { (void)c;  return Value(f4706(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// heard 150959
Value f4859(Value s2_38809) { 
return ({ const Value t75080 = get(get(s2_38809, NM(1920), SITE(46528)), NM(1871), SITE(46529)); truthy(t75080) ? t75080 : Value(object()); });
}
// fall2 152270
Value f4927(Value x_38962, Value k_38963, Value D9_38964) { 
if (equal(k_38963, TX(2950))) {
return undefined;
}
(void)({ Value t75523 = get(x_38962, NM(181), SITE(46924)); ({ const Value t75522 = (truthy(get(get(x_38962, NM(181), SITE(46922)), NM(74), SITE(46923))) ? TX(2951) : TX(2952)); set(t75523, NM(1976), t75522, SITE(46925)); t75522; }); });
(void)({ const Value t75524 = D9_38964; ({ const Value t75525[] = {get(x_38962, NM(77), SITE(46926)), TX(2953), Value((truthy(get(get(x_38962, NM(181), SITE(46927)), NM(74), SITE(46928))) ? 2.0 : 0.0))}; invoke(t75524, NM(922), SITE(46929), t75525, uint32_t(3)); }); });
return undefined;
}
// function 153144
Value w5010(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39274 = c.fn->held_()[0]; const Value now4_39276 = c.fn->held_()[1]; const Value car3_39275 = c.fn->held_()[2];  Value id2_39283 = c[0]; 
return Value((((!truthy(({ const Value t76340 = get(s2_39274, NM(1929), SITE(47619)); ({ const Value t76341[] = {Value(function(w5011, "", 1, {id2_39283}, 2))}; invoke(t76340, NM(55), SITE(47620), t76341, uint32_t(1)); }); })) && less(get(element(get(s2_39274, NM(1945), SITE(47621)), id2_39283), NM(2039), SITE(47622)), now4_39276, 2)) && less(get(element(get(s2_39274, NM(1945), SITE(47623)), id2_39283), NM(2014), SITE(47624)), Value(50.0), 3)) && (std::fabs(({ double t76344 = ({ Value t76343 = element(get(({ Value t76342 = G.T3_4615; element(t76342, get(element(G.RIVALS_4663, id2_39283), NM(110), SITE(47625))); }), NM(1855), SITE(47626)), 0.0); (num(t76343) * num(get(element(G.RIVALS_4663, id2_39283), NM(852), SITE(47627)))); }); (t76344 - f4984(car3_39275, Value(0.0), undefined)); })) < 1.6)));
}
// function 153180
Value w5022(const Call& c) { (void)c;     Value x_39325 = c[0]; 
return element(x_39325, 0.0);
}
// function 153365
Value w5040(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39376 = c.fn->held_()[0];  Value i_39382 = c[0]; 
return Value(less(get(element(G.CARS4_4610, i_39382), NM(1942), SITE(48001)), t_39376, 2));
}
// function 153374
Value w5047(const Call& c) { (void)c;     Value h4_39391 = c[0]; 
return Value(less(get(h4_39391, NM(263), SITE(48014)), Value(90.0), 2));
}
// function 154542
Value w5079(const Call& c) { (void)c;   const Value out10_39525 = c.fn->held_()[0];  Value g_39526 = c[0]; Value k_39527 = c[1]; 
return ({ const Value t77173 = out10_39525; ({ const Value t77174[] = {add(TX(3278), k_39527)}; invoke(t77173, NM(2), SITE(48371), t77174, uint32_t(1)); }); });
}
// simOf 154761
Value f5112(Value s2_39627, Value car3_39628) { Globals& G = *now_; 
Value c2_39629 = ({ Value t77567 = G.CARS4_4610; element(t77567, get(car3_39628, NM(110), SITE(48781))); }); Value t_39630 = ({ Value t77568 = G.TYRES2_4629; element(t77568, get(get(car3_39628, NM(1693), SITE(48782)), NM(56), SITE(48783))); }); Value o_39631 = ({ Value t77573 = G.TYRES2_4629; element(t77573, ({ const Value t77572 = ({ Value t77570; t77570 = ({ const Value t77571 = c2_39629; if (t77571.none()) goto L77569; get(t77571, NM(94), SITE(48784)); }); L77569: t77570; }); truthy(t77572) ? t77572 : TX(3020); })); }); Value f3_39632 = get(car3_39628, NM(1906), SITE(48785));
return made(SHAPE(793), {get(car3_39628, NM(110), SITE(48786)), ({ const Value t77574[] = {get(car3_39628, NM(110), SITE(48787)), ({ const Value t77581 = ({ const Value t77578 = get(car3_39628, NM(1946), SITE(48788)); truthy(t77578) ? t77578 : ({ Value t77576; t77576 = ({ const Value t77577 = get(s2_39627, NM(2030), SITE(48789)); if (t77577.none()) goto L77575; get(t77577, NM(60), SITE(48790)); }); L77575: t77576; }); }); truthy(t77581) ? t77581 : Value(!truthy(({ const Value t77579 = get(s2_39627, NM(1389), SITE(48791)); ({ const Value t77580[] = {Value(function(w5113, "", 1, {car3_39628}, 2))}; invoke(t77579, NM(55), SITE(48792), t77580, uint32_t(1)); }); }))); })}; call(G.ours2_4619, undefined, t77574, uint32_t(2)); }), ({ const Value t77582[] = {car3_39628}; call(G.coatOf_4689, undefined, t77582, uint32_t(1)); }), ({ const Value t77583[] = {car3_39628}; call(G.hornOf_4727, undefined, t77583, uint32_t(1)); }), ({ const Value t77584 = get(car3_39628, NM(441), SITE(48793)); !t77584.none() ? t77584 : null; }), Value(Jround(num(get(car3_39628, NM(1834), SITE(48794))))), Value(Jround(num(get(car3_39628, NM(1841), SITE(48795))))), Value((less(get(car3_39628, NM(1915), SITE(48796)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_39628, NM(1693), SITE(48797)), NM(12), SITE(48798))))), Value(Jround(num(get(car3_39628, NM(1913), SITE(48799))))), ({ const Value t77585[] = {Value(({ double t77593 = ({ double t77588 = (1.0 - (0.06 * (1.0 - (num(get(car3_39628, NM(1834), SITE(48800))) / 100.0)))); (t77588 * num(({ const Value t77586 = f3_39632; ({ const Value t77587[] = {Value(function(w5114, "", 2, {}, 2)), Value(1.0)}; invoke(t77586, NM(498), SITE(48801), t77587, uint32_t(2)); }); }))); }); (t77593 / Jpow(({ Value t77592 = ({ const Value t77589[] = {car3_39628}; call(G.mixPace_4694, undefined, t77589, uint32_t(1)); }); (num(t77592) * (1.0 - ({ double t77591 = G.TRIM2_4734; (t77591 * num(({ const Value t77590 = get(car3_39628, NM(1054), SITE(48802)); truthy(t77590) ? t77590 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4597, undefined, t77585, uint32_t(1)); }), Value((truthy(({ const Value t77594[] = {car3_39628, TX(2749)}; call(G.has7_4681, undefined, t77594, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_39628, NM(1913), SITE(48803)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_39628, NM(585), SITE(48808))) ? (truthy(get(get(car3_39628, NM(585), SITE(48806)), NM(1213), SITE(48807))) ? get(get(car3_39628, NM(585), SITE(48804)), NM(135), SITE(48805)) : TX(3316)) : TX(3317)), ({ const Value t77595[] = {Value(({ double t77598 = ({ double t77597 = ({ Value t77596 = get(t_39630, NM(639), SITE(48809)); (num(t77596) / num(get(o_39631, NM(639), SITE(48810)))); }); (t77597 * (less(get(get(car3_39628, NM(1693), SITE(48811)), NM(12), SITE(48812)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t77598 * (truthy(get(get(car3_39628, NM(531), SITE(48813)), NM(299), SITE(48814))) ? 1.06 : 1.0)); }))}; call(G.r3_4597, undefined, t77595, uint32_t(1)); }), Value((less(get(get(car3_39628, NM(1693), SITE(48815)), NM(12), SITE(48816)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t77607 = get(get(car3_39628, NM(1693), SITE(48820)), NM(56), SITE(48821)); equal(t77607, ({ const Value t77606 = ({ Value t77604; t77604 = ({ const Value t77605 = c2_39629; if (t77605.none()) goto L77603; get(t77605, NM(94), SITE(48822)); }); L77603: t77604; }); truthy(t77606) ? t77606 : TX(3020); })); }) ? Value(0.0) : ({ Value t77602 = made(SHAPE(794), {Value((equal(({ Value t77600; t77600 = ({ const Value t77601 = c2_39629; if (t77601.none()) goto L77599; get(t77601, NM(94), SITE(48817)); }); L77599: t77600; }), TX(3008)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t77602, get(get(car3_39628, NM(1693), SITE(48818)), NM(56), SITE(48819))); })), Value((truthy(get(get(car3_39628, NM(531), SITE(48823)), NM(299), SITE(48824))) ? 1.2 : 1.0)), ({ const Value t77608[] = {Value(({ double t77610 = ({ Value t77609 = get(t_39630, NM(13), SITE(48825)); (num(t77609) / num(get(o_39631, NM(13), SITE(48826)))); }); (t77610 * (truthy(get(get(car3_39628, NM(531), SITE(48827)), NM(299), SITE(48828))) ? 0.98 : 1.0)); }))}; call(G.r3_4597, undefined, t77608, uint32_t(1)); }), get(t_39630, NM(508), SITE(48829)), ({ const Value t77611 = f3_39632; ({ const Value t77612[] = {Value(function(w5115, "", 1, {}, 2))}; invoke(t77611, NM(16), SITE(48830), t77612, uint32_t(1)); }); }), ({ const Value t77613[] = {car3_39628}; call(G.setting_4696, undefined, t77613, uint32_t(1)); }), ({ Obj* t77614 = object(4); t77614->put(NM(2046), Value(0.0)); t77614->put(NM(1908), Value(1.0)); copyInto(t77614, get(car3_39628, NM(179), SITE(48831))); copyInto(t77614, (less(get(car3_39628, NM(673), SITE(48832)), Value(0.0), 1) ? Value(object()) : made(SHAPE(795), {Value(0.0)}))); Value{t77614}; }), ({ Value t77615 = made(SHAPE(796), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t77615, get(get(car3_39628, NM(1693), SITE(48833)), NM(56), SITE(48834))); }), made(SHAPE(797), {Value((truthy(({ const Value t77616[] = {car3_39628, TX(3019)}; call(G.has7_4681, undefined, t77616, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_39628, NM(1834), SITE(48835)))) : Jround(num(get(car3_39628, NM(1834), SITE(48836))))))}), ({ const Value t77617[] = {car3_39628}; call(G.tuneLimits_4825, undefined, t77617, uint32_t(1)); })});
}
Value w5112(const Call& c) { (void)c;  return Value(f5112(c[0], c[1])); }
// function 155464
Value w5171(const Call& c) { Globals& G = *now_; (void)c;     Value n3_39865 = c[0]; 
return (equal(n3_39865, TX(2873)) ? n3_39865 : add(TX(3313), ({ const Value t78756[] = {Value(23.0)}; call(G.carName_4616, undefined, t78756, uint32_t(1)); })));
}
// function 156361
Value w5232(const Call& c) { (void)c;   const Value d_40040 = c.fn->held_()[0];  Value q2_40052 = c[0]; 
return Value(double(i32((num(q2_40052) * (0.22 + (0.78 * num(d_40040))))) | i32(0.0)));
}
// function 157168
Value w5316(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40345 = c[0]; 
return ({ const Value t79967 = p2_40345; ({ const Value t79968[] = {get(G.FIRES_1510, NM(2181), SITE(50938)), Value(0.42), Value(0.9), Value(0.045), TX(3904)}; invoke(t79967, NM(122), SITE(50939), t79968, uint32_t(5)); }); });
}
// function 157175
Value w5318(const Call& c) { (void)c;   const Value u_40347 = c.fn->held_()[0];  Value p2_40349 = c[0]; 
(void)({ const Value t79980 = p2_40349; ({ const Value t79981[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t79982 = p2_40349; ({ const Value t79983[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1636)}), listed({Value(1.0), TX(1632)})}; invoke(t79982, NM(236), SITE(50945), t79983, uint32_t(6)); }); })}; invoke(t79980, NM(126), SITE(50946), t79981, uint32_t(5)); }); });
{ double n3_40350 = 0.0;
for (; (n3_40350 < 6.0); (n3_40350 = (n3_40350 + 1.0))) {
{
(void)({ const Value t79985 = p2_40349; ({ const Value t79986[] = {Value(((-0.27) + (n3_40350 * 0.105))), Value(0.1), Value(0.016), TX(1636), Value(0.0)}; invoke(t79985, NM(112), SITE(50947), t79986, uint32_t(5)); }); });
if (less(u_40347, Value(0.3), 0)) {
(void)({ const Value t79987 = p2_40349; ({ const Value t79988[] = {Value(((-0.31) + (n3_40350 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3772), Value(0.0)}; invoke(t79987, NM(126), SITE(50948), t79988, uint32_t(6)); }); });
}
}
} }
if (less(u_40347, Value(0.15), 1)) {
(void)({ const Value t79989 = p2_40349; ({ const Value t79990[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1629)}; invoke(t79989, NM(221), SITE(50949), t79990, uint32_t(2)); }); });
}
if (less(u_40347, Value(0.3), 1)) {
(void)({ const Value t79991 = p2_40349; ({ const Value t79992[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1661)}; invoke(t79991, NM(126), SITE(50950), t79992, uint32_t(5)); }); });
}
if (less(u_40347, Value(0.45), 1)) {
{ double n3_40351 = 0.0;
for (; (n3_40351 < 6.0); (n3_40351 = (n3_40351 + 1.0))) {
(void)({ const Value t79994 = p2_40349; ({ const Value t79995[] = {glue({TX(1643), Value(((-0.28) + (n3_40351 * 0.105))), TX(3908), Value(((-0.27) + (n3_40351 * 0.105))), TX(1647), Value(((-0.2) + (n3_40351 * 0.08))), TX(3909)}), Value(0.0), TX(3910), Value(0.03)}; invoke(t79994, NM(217), SITE(50951), t79995, uint32_t(4)); }); });
} }
}
if (less(u_40347, Value(0.6), 1)) {
(void)({ const Value t79996 = p2_40349; ({ const Value t79997[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3902), Value(1.0), Value(0.025)}; invoke(t79996, NM(126), SITE(50952), t79997, uint32_t(7)); }); });
}
if (less(u_40347, Value(0.72), 1)) {
{ double n3_40352 = 0.0;
for (; (n3_40352 < 6.0); (n3_40352 = (n3_40352 + 1.0))) {
(void)({ const Value t79999 = p2_40349; ({ const Value t80000[] = {Value(((-0.27) + (n3_40352 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3772), Value(0.0)}; invoke(t79999, NM(126), SITE(50953), t80000, uint32_t(6)); }); });
} }
}
if (less(u_40347, Value(0.85), 1)) {
{
(void)({ const Value t80001 = p2_40349; ({ const Value t80002[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1636)}; invoke(t80001, NM(112), SITE(50954), t80002, uint32_t(4)); }); });
(void)({ const Value t80003 = p2_40349; ({ const Value t80004[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1636)}; invoke(t80003, NM(112), SITE(50955), t80004, uint32_t(4)); }); });
(void)({ const Value t80005 = p2_40349; ({ const Value t80006[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1637), Value(0.014)}; invoke(t80005, NM(183), SITE(50956), t80006, uint32_t(3)); }); });
}
}
return undefined;
}
// at14 157538
Value f5349(Value t_40481, double T1_40479, Value y02_40474, double y12_40475, bool swap3_40470, Value X_40473, double end_40476, Value c2_40464, double mx_40477, Value up6_40472, Value i1_40468, Value i2_40469) { Globals& G = *now_; 
bool old3_40482 = less(t_40481, Value(T1_40479), 0); Value y_40483 = (old3_40482 ? ({ const Value t80201[] = {y02_40474, Value(y12_40475), ({ const Value t80202[] = {t_40481, Value(0.9), Value(2.1)}; call(G.S16_4930, undefined, t80202, uint32_t(3)); })}; call(G.mix21_4927, undefined, t80201, uint32_t(3)); }) : ({ const Value t80203[] = {Value(y12_40475), y02_40474, Value((num(({ Value t80208 = ({ Value t80206 = ({ const Value t80204[] = {t_40481, Value(5.14), Value(5.5)}; call(G.S16_4930, undefined, t80204, uint32_t(3)); }); add(t80206, ({ const Value t80205[] = {t_40481, Value(5.6), Value(5.96)}; call(G.S16_4930, undefined, t80205, uint32_t(3)); })); }); add(t80208, ({ const Value t80207[] = {t_40481, Value(6.06), Value(6.42)}; call(G.S16_4930, undefined, t80207, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_4927, undefined, t80203, uint32_t(3)); })); Value u_40484 = (old3_40482 ? ({ const Value t80209[] = {t_40481, Value(2.3), Value((swap3_40470 ? 3.6 : 4.5))}; call(G.S16_4930, undefined, t80209, uint32_t(3)); }) : Value((1.0 - num(({ const Value t80210[] = {t_40481, Value(3.8), Value(5.0)}; call(G.S16_4930, undefined, t80210, uint32_t(3)); }))))); Value x_40485 = ({ const Value t80211[] = {X_40473, Value(end_40476), u_40484}; call(G.mix21_4927, undefined, t80211, uint32_t(3)); }); bool bolts2_40486 = (old3_40482 ? less(t_40481, Value(0.85), 0) : less(t_40481, Value(6.7), 1)); Value m3_40487 = (bolts2_40486 ? ({ const Value t80212[] = {t_40481, get(c2_40464, NM(907), SITE(51078)), Value(((num(X_40473) - 0.1) + 0.72)), Value(1.0), made(SHAPE(104), {TX(3925)})}; call(G.lies2_4937, undefined, t80212, uint32_t(5)); }) : made(SHAPE(851), {get(c2_40464, NM(907), SITE(51079)), Value((mx_40477 - 0.02)), Value(1.0), t_40481, TX(3927)}));
if (bolts2_40486) {
(void)({ const Value t80213[] = {m3_40487, add(X_40473, Value(0.1)), Value(({ double t80215 = Jmin(num(add(y02_40474, Value(0.03))), 0.69); (t80215 + (0.03 * num(({ const Value t80214[] = {(old3_40482 ? t_40481 : Value(Jmin(num(t_40481), 7.9))), Value((old3_40482 ? 0.02 : 6.72))}; call(G.swing2_4918, undefined, t80214, uint32_t(2)); })))); }))}; call(G.reach5_4933, undefined, t80213, uint32_t(3)); });
} else {
(void)({ double t80216 = Jmin((num(x_40485) - 0.5), (mx_40477 + 0.62)); f5321(m3_40487, Value(t80216), Value(0.36), made(SHAPE(852), {Value(1.0)})); });
}
double j_40488 = ((bolts2_40486 || (!old3_40482 && less(y_40483, Value((num(y02_40474) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t80217 = object(5); t80217->put(NM(928), made(SHAPE(247), {up6_40472})); t80217->put(NM(2185), listed({m3_40487})); t80217->put(NM(450), (bolts2_40486 ? listed({({ const Value t80218[] = {add(X_40473, Value(0.62)), Value(1.0)}; call(G.board7_4934, undefined, t80218, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_40484, Value(0.02), 1) ? TX(664) : TX(495))); t80217->put(k_, listed({Value(function(w5350, "", 1, {x_40485, y_40483, Value(old3_40482), i1_40468, i2_40469}, 2))})); } t80217->put(NM(2194), Value(j_40488)); Value{t80217}; });
}
Value w5349(const Call& c) { (void)c; const double T1_40479 = num(c.fn->held_()[0]); const Value y02_40474 = c.fn->held_()[1]; const double y12_40475 = num(c.fn->held_()[2]); const bool swap3_40470 = truthy(c.fn->held_()[3]); const Value X_40473 = c.fn->held_()[4]; const double end_40476 = num(c.fn->held_()[5]); const Value c2_40464 = c.fn->held_()[6]; const double mx_40477 = num(c.fn->held_()[7]); const Value up6_40472 = c.fn->held_()[8]; const Value i1_40468 = c.fn->held_()[9]; const Value i2_40469 = c.fn->held_()[10]; return Value(f5349(c[0], T1_40479, y02_40474, y12_40475, swap3_40470, X_40473, end_40476, c2_40464, mx_40477, up6_40472, i1_40468, i2_40469)); }
// function 157908
Value w5377(const Call& c) { (void)c;     Value p2_40591 = c[0]; 
(void)({ const Value t80465 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(3996)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3834)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(3997)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(3998)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(3999)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4000)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4001)})}); ({ const Value t80466[] = {Value(function(w5378, "", 2, {p2_40591}, 2))}; invoke(t80465, NM(21), SITE(51212), t80466, uint32_t(1)); }); });
return undefined;
}
// idle2 158339
Value f5407(Value t_40668, Value P14_40669, Value s2_40670) { 
Value l_40671 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4066)})}), listed({TX(925), made(SHAPE(104), {TX(693)})}), listed({TX(762)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(60)}), listed({TX(1054)}), listed({TX(988)})}); double q2_40672 = (num(t_40668) / 7.4); double i_40673 = std::floor(q2_40672); const Value t80725 = listOf(element(l_40671, ({ Value t80724 = add(Value((i_40673 * 3.0)), ({ const Value t80723 = get(s2_40670, NM(115), SITE(51321)); truthy(t80723) ? t80723 : Value(0.0); })); Jmod(num(t80724), num(lengthOf(l_40671, SITE(51322)))); }))); Value pose3_40674 = element(t80725, 0.0); Value o_40675 = element(t80725, 1.0);
return ({ Obj* t80726 = object(6); t80726->put(NM(907), TX(2878)); t80726->put(NM(7), get(P14_40669, NM(447), SITE(51323))); t80726->put(NM(113), pose3_40674); t80726->put(NM(122), Value(((q2_40672 - i_40673) * 7.4))); t80726->put(NM(114), Value(1.0)); copyInto(t80726, o_40675); Value{t80726}; });
}
Value w5407(const Call& c) { (void)c;  return Value(f5407(c[0], c[1], c[2])); }
// function 158928
Value w5468(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p2_40909 = c[0]; 
for (Walk t81417(listed({Value(0.04), Value(2.12)})); t81417.next();) { Value a2_40910 = t81417.now();
(void)({ const Value t81418 = p2_40909; ({ const Value t81419[] = {a2_40910, Value(0.0), Value(0.05), Value(2.05), ({ const Value t81420[] = {TX(1661)}; call(dim12_40808, undefined, t81420, uint32_t(1)); })}; invoke(t81418, NM(126), SITE(51690), t81419, uint32_t(5)); }); });
}
(void)({ const Value t81421 = p2_40909; ({ const Value t81422[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t81423[] = {TX(4155)}; call(dim12_40808, undefined, t81423, uint32_t(1)); })}; invoke(t81421, NM(221), SITE(51691), t81422, uint32_t(2)); }); });
{ double a2_40911 = (-0.1);
for (; (a2_40911 < 2.2); (void)(a2_40911 = (a2_40911 + 0.3))) {
(void)({ const Value t81425 = p2_40909; ({ const Value t81426[] = {listed({listed({Value(a2_40911), Value(1.98)}), listed({Value((a2_40911 + 0.3)), Value(1.98)}), listed({Value((a2_40911 + 0.15)), Value(1.84)})}), ({ const Value t81427[] = {TX(4155)}; call(dim12_40808, undefined, t81427, uint32_t(1)); }), G.INK11_5012, Value(0.008)}; invoke(t81425, NM(221), SITE(51692), t81426, uint32_t(4)); }); });
} }
(void)({ const Value t81428 = p2_40909; ({ const Value t81429[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t81430[] = {TX(4156)}; call(dim12_40808, undefined, t81430, uint32_t(1)); })}; invoke(t81428, NM(126), SITE(51693), t81429, uint32_t(5)); }); });
for (Walk t81431(listed({Value(0.45), Value(1.6)})); t81431.next();) { Value a2_40912 = t81431.now();
(void)({ const Value t81432 = p2_40909; ({ const Value t81433[] = {listed({listed({a2_40912, Value(0.0)}), listed({a2_40912, Value(0.72)})}), ({ const Value t81434[] = {TX(1636)}; call(dim12_40808, undefined, t81434, uint32_t(1)); }), Value(0.03)}; invoke(t81432, NM(183), SITE(51694), t81433, uint32_t(3)); }); });
}
(void)({ const Value t81435 = p2_40909; ({ const Value t81436[] = {Value(1.2), Value(0.77), Value(function(w5469, "", 1, {}, 2))}; invoke(t81435, NM(431), SITE(51695), t81436, uint32_t(3)); }); });
(void)({ const Value t81437 = p2_40909; ({ const Value t81438[] = {Value(0.8), Value(0.77), Value(function(w5470, "", 1, {}, 2))}; invoke(t81437, NM(431), SITE(51696), t81438, uint32_t(3)); }); });
(void)({ const Value t81439 = p2_40909; ({ const Value t81440[] = {Value(1.75), Value(0.31), Value(function(w5471, "", 1, {dim12_40808}, 2))}; invoke(t81439, NM(431), SITE(51697), t81440, uint32_t(3)); }); });
return undefined;
}
// silence 160966
Value f5631(Value c2_41366, Value d_41367) { 
const Value t82753 = c2_41366; needObject(t82753); Value P14_41368 = get(t82753, NM(630), SITE(52431)); Value G16_41369 = get(t82753, NM(425), SITE(52432)); bool v_41370 = equal(get(d_41367, NM(135), SITE(52433)), TX(4373)); Value X_41371 = ({ Value t82754 = get(G16_41369, NM(532), SITE(52434)); add(t82754, Value((equal(get(d_41367, NM(135), SITE(52435)), TX(2578)) ? 0.95 : 0.45))); }); bool hall5_41372 = equal(get(c2_41366, NM(419), SITE(52436)), TX(2879)); double len2_41373 = 7.5; bool mute_41374 = (v_41370 || equal(get(d_41367, NM(135), SITE(52437)), TX(2578)));
return made(SHAPE(902), {Value(len2_41373), Value((mute_41374 ? 0.0 : (len2_41373 - 0.1))), (mute_41374 ? null : listed({Value(0.62)})), (equal(get(d_41367, NM(135), SITE(52441)), TX(4387)) ? listed({Value((num(add(add(Value((num(get(G16_41369, NM(534), SITE(52438))) - 1.1)), X_41371), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_41372 ? listed({Value((num(add(add(get(G16_41369, NM(534), SITE(52439)), X_41371), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G16_41369, NM(534), SITE(52440)), X_41371), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5632, "at", 1, {X_41371, Value(v_41370), d_41367, G16_41369}, 2))});
}
// function 160999
Value w5641(const Call& c) { (void)c;   const Value G16_41384 = c.fn->held_()[0];  Value p_41402 = c[0]; 
return ({ const Value t82796 = p_41402; ({ const Value t82797[] = {add(get(G16_41384, NM(532), SITE(52460)), Value(0.1)), Value(1.36), Value(function(w5642, "", 1, {}, 2))}; invoke(t82796, NM(431), SITE(52461), t82797, uint32_t(3)); }); });
}
// at 161133
Value w5696(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41548 = c.fn->held_()[0]; const Value G16_41549 = c.fn->held_()[1]; const double hit2_41550 = num(c.fn->held_()[2]); const Value d_41554 = c.fn->held_()[3];  Value t_41558 = c[0]; 
double dx_41559 = f5693(t_41558, hit2_41550); Value a2_41560 = ({ Value t83051 = listed({listed({Value(0.0), add(get(P14_41548, NM(300), SITE(52653)), Value(0.4)), TX(61)}), listed({Value(3.0), add(get(P14_41548, NM(300), SITE(52654)), Value(0.4)), TX(61)}), listed({Value(5.4), add(get(G16_41549, NM(532), SITE(52655)), Value(0.85)), TX(762)}), listed({Value(8.0), add(get(G16_41549, NM(532), SITE(52656)), Value(0.85)), TX(925)})}); f5320(t_41558, TX(2614), t83051, made(SHAPE(183), {Value((-1.0))})); }); Value b_41561 = ({ Value t83052 = listed({listed({Value(0.0), add(get(P14_41548, NM(300), SITE(52657)), Value(1.1)), TX(61)}), listed({Value(3.4), add(get(P14_41548, NM(300), SITE(52658)), Value(1.1)), TX(61)}), listed({Value(6.2), add(get(G16_41549, NM(532), SITE(52659)), Value(1.45)), TX(4357)})}); f5320(t_41558, TX(4412), t83052, made(SHAPE(183), {Value((-1.0))})); }); Value r_41562 = ({ Value t83053 = listed({listed({Value(0.0), Value((num(get(P14_41548, NM(12), SITE(52660))) - 0.6)), TX(61)}), listed({Value(5.8), Value((num(get(P14_41548, NM(12), SITE(52661))) - 0.6)), TX(61)}), listed({Value(7.2), Value((num(get(G16_41549, NM(534), SITE(52662))) - 1.35)), TX(762)})}); f5320(t_41558, TX(2769), t83053, made(SHAPE(183), {Value(1.0)})); }); double q2_41563 = (1.0 - std::exp(((-Jmax(0.0, (num(t_41558) - hit2_41550))) * 2.4)));
Value w_41564 = ({ const Value t83054[] = {Value(((num(t_41558) - hit2_41550) / 0.9))}; call(G.clamp38_5079, undefined, t83054, uint32_t(1)); });
return made(SHAPE(919), {made(SHAPE(925), {Value(dx_41559), Value(({ double t83055 = ((-0.09) * num(w_41564)); (t83055 * (1.0 - num(w_41564))); })), Value((dx_41559 / 0.4)), Value((dx_41559 / 0.4)), Value(0.0), Value(false), Value((less(t_41558, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t83058 = listed({({ const Value t83056 = d_41554; ({ const Value t83057[] = {t_41558}; invoke(t83056, NM(53), SITE(52663), t83057, uint32_t(1)); }); }), a2_41560, b_41561, r_41562}); ({ const Value t83059[] = {Value(function(w5697, "", 1, {P14_41548}, 2))}; invoke(t83058, NM(52), SITE(52664), t83059, uint32_t(1)); }); }), listed({Value(function(w5698, "", 1, {P14_41548, t_41558, Value(hit2_41550)}, 2))}), listed({Value(function(w5699, "", 1, {P14_41548, t_41558, Value(dx_41559), G16_41549, Value(hit2_41550), Value(q2_41563)}, 2))}), Value(function(w5702, "fx", 2, {Value(hit2_41550), t_41558}, 2))});
}
// function 161172
Value w5708(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_41588 = truthy(c.fn->held_()[0]); const double s2_41589 = num(c.fn->held_()[1]); const Value t_41587 = c.fn->held_()[2];  Value p2_41601 = c[0]; 
return ({ const Value t83111[] = {p2_41601, Value((second2_41588 && (s2_41589 > 3.7))), t_41587}; call(G.wreck2_5096, undefined, t83111, uint32_t(3)); });
}
// function 161523
Value w5770(const Call& c) { Globals& G = *now_; (void)c;   const Value x_41869 = c.fn->held_()[0]; const Value y_41870 = c.fn->held_()[1]; const double u_41868 = num(c.fn->held_()[2]); const Value t_41867 = c.fn->held_()[3]; const Value f3_41871 = c.fn->held_()[4];  Value p_41873 = c[0]; 
(void)({ const Value t83650[] = {p_41873, x_41869, y_41870, Value((0.5 + (0.5 * u_41868)))}; call(G.caliper_1503, undefined, t83650, uint32_t(4)); });
if (less(t_41867, Value(1.4), 1)) {
for (Walk t83651(listed({Value(0.0), Value(1.0)})); t83651.next();) { Value n3_41874 = t83651.now();
(void)({ const Value t83652 = p_41873; ({ const Value t83653[] = {Value(({ double t83655 = (num(x_41869) - 0.02); (t83655 + ({ double t83654 = (num(n3_41874) * 0.07); (t83654 * num(add(Value(1.0), f3_41871))); })); })), ({ const Value t83656[] = {Value((num(y_41870) - 0.04)), Value(0.0), Value((num(f3_41871) * num(f3_41871)))}; call(G.mix27_5137, undefined, t83656, uint32_t(3)); }), Value(0.045), Value((less(f3_41871, Value(1.0), 0) ? 0.03 : 0.008)), TX(4494), Value(0.6)}; invoke(t83652, NM(126), SITE(53041), t83653, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83657[] = {t_41867, Value(2.0), Value(2.6)}; call(G.on8_5142, undefined, t83657, uint32_t(3)); }))) {
(void)({ const Value t83658 = p_41873; ({ const Value t83659[] = {({ const Value t83660[] = {add(x_41869, Value(0.12)), Value((num(x_41869) - 0.02)), ({ const Value t83661[] = {t_41867, Value(2.0), Value(2.5)}; call(G.S21_5141, undefined, t83661, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83660, uint32_t(3)); }), Value((num(y_41870) - 0.02)), Value(0.04), Value(0.045), TX(4495), Value(0.8)}; invoke(t83658, NM(126), SITE(53042), t83659, uint32_t(6)); }); });
}
return undefined;
}
// idle4 162589
Value f5867(Value room8_42225, double t_42226, Value P14_42227, Value s2_42228) { Globals& G = *now_; if (missing(s2_42228)) s2_42228 = Value(object()); 
if (truthy(element(G.OWN9_5122, room8_42225))) {
return ({ const Value t84286 = ({ Value t84282; t84282 = ({ const Value t84283 = element(G.OWN9_5122, room8_42225); const Value t84284 = get(t84283, NM(1858), SITE(53383)); if (t84284.none()) goto L84281; ({ const Value t84285[] = {Value(t_42226), P14_42227, s2_42228}; call(t84284, t84283, t84285, uint32_t(3)); }); }); L84281: t84282; }); truthy(t84286) ? t84286 : null; });
}
Value l_42229 = (equal(room8_42225, TX(2877)) ? listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(3849)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(60)}), listed({TX(1054)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(1217)})}) : listed({listed({TX(941)}), listed({TX(61), made(SHAPE(996), {TX(93), listed({Value(0.24), Value((-0.24))})})}), listed({TX(762)}), listed({TX(621), made(SHAPE(107), {TX(623), TX(2619)})}), listed({TX(470), made(SHAPE(997), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(920), made(SHAPE(107), {TX(4308), TX(420)})})})); double q2_42230 = (t_42226 / 7.4); double i_42231 = std::floor(q2_42230); const Value t84289 = listOf(element(l_42229, ({ Value t84288 = add(Value((i_42231 * 3.0)), ({ const Value t84287 = get(s2_42228, NM(115), SITE(53384)); truthy(t84287) ? t84287 : Value(0.0); })); Jmod(num(t84288), num(lengthOf(l_42229, SITE(53385)))); }))); Value pose3_42232 = element(t84289, 0.0); Value o_42233 = element(t84289, 1.0);
return ({ Obj* t84290 = object(6); t84290->put(NM(907), room8_42225); t84290->put(NM(7), get(P14_42227, NM(447), SITE(53386))); t84290->put(NM(113), pose3_42232); t84290->put(NM(122), Value(((q2_42230 - i_42231) * 7.4))); t84290->put(NM(114), Value((equal(room8_42225, TX(2877)) ? 1.0 : (-1.0)))); copyInto(t84290, o_42233); Value{t84290}; });
}
// filmOf2 164402
Value f5914(Value a2_42478, Value s2_42479, Value n3_42480, Value coat3_42481) { Globals& G = *now_; 
Value l_42482 = ({ const Value t84727 = get(s2_42479, NM(1727), SITE(53756)); ({ const Value t84728[] = {Value(function(w5915, "", 1, {n3_42480}, 2))}; invoke(t84727, NM(355), SITE(53757), t84728, uint32_t(1)); }); }); Value said_42483 = ({ const Value t84734 = ({ Value t84730; t84730 = ({ const Value t84733 = ({ const Value t84731 = get(n3_42480, NM(2031), SITE(53758)); ({ const Value t84732[] = {Value((-1.0))}; invoke(t84731, NM(53), SITE(53759), t84732, uint32_t(1)); }); }); if (t84733.none()) goto L84729; get(t84733, NM(122), SITE(53760)); }); L84729: t84730; }); truthy(t84734) ? t84734 : TX(2); });
if (equal(a2_42478, TX(4577))) {
{
Value q2_42487 = ({ const Value t84735 = get(n3_42480, NM(1727), SITE(53761)); ({ const Value t84736[] = {Value(function(w5917, "", 1, {s2_42479}, 2))}; invoke(t84735, NM(355), SITE(53762), t84736, uint32_t(1)); }); }); Value o_42488 = ({ const Value t84739 = q2_42487; !truthy(t84739) ? t84739 : ({ const Value t84737 = get(s2_42479, NM(1727), SITE(53763)); ({ const Value t84738[] = {Value(function(w5919, "", 1, {q2_42487}, 2))}; invoke(t84737, NM(355), SITE(53764), t84738, uint32_t(1)); }); }); });
if (truthy(q2_42487)) {
return made(SHAPE(934), {TX(4577), ({ Obj* t84740 = object(2); copyInto(t84740, ({ const Value t84741[] = {n3_42480, q2_42487, coat3_42481}; call(G.dataOf_5247, undefined, t84741, uint32_t(3)); })); t84740->put(NM(75), (({ Value t84742 = get(q2_42487, NM(517), SITE(53765)); less(t84742, get(o_42488, NM(517), SITE(53766)), 0); }) ? TX(4556) : TX(3155))); Value{t84740}; })});
}
if (truthy(l_42482)) {
return made(SHAPE(934), {TX(4577), ({ Obj* t84743 = object(2); copyInto(t84743, ({ const Value t84744[] = {n3_42480, l_42482, coat3_42481}; call(G.dataOf_5247, undefined, t84744, uint32_t(3)); })); t84743->put(NM(75), (truthy(({ const Value t84745 = regex(TX(4578), ""); ({ const Value t84746[] = {said_42483}; invoke(t84745, NM(210), SITE(53767), t84746, uint32_t(1)); }); })) ? TX(4550) : TX(4551))); Value{t84743}; })});
}
}
}
if (truthy(({ const Value t84752 = ({ const Value t84749 = ({ const Value t84747 = listed({TX(4579), TX(4580)}); ({ const Value t84748[] = {a2_42478}; invoke(t84747, NM(277), SITE(53768), t84748, uint32_t(1)); }); }); !truthy(t84749) ? t84749 : l_42482; }); !truthy(t84752) ? t84752 : ({ const Value t84750 = get(n3_42480, NM(1389), SITE(53769)); ({ const Value t84751[] = {Value(function(w5920, "", 1, {l_42482}, 2))}; invoke(t84750, NM(55), SITE(53770), t84751, uint32_t(1)); }); }); }))) {
return made(SHAPE(934), {TX(4579), ({ Obj* t84753 = object(2); copyInto(t84753, ({ const Value t84754[] = {n3_42480, l_42482, coat3_42481}; call(G.dataOf_5247, undefined, t84754, uint32_t(3)); })); t84753->put(NM(340), Value((equal(a2_42478, TX(4580)) ? 1.0 : 0.0))); Value{t84753}; })});
}
Value gone2_42484 = ({ const Value t84755 = get(s2_42479, NM(1389), SITE(53771)); ({ const Value t84756[] = {Value(function(w5921, "", 1, {n3_42480}, 2))}; invoke(t84755, NM(355), SITE(53772), t84756, uint32_t(1)); }); });
if (truthy(({ const Value t84760 = ({ const Value t84757 = gone2_42484; !truthy(t84757) ? t84757 : Value(!truthy(get(gone2_42484, NM(1923), SITE(53773)))); }); !truthy(t84760) ? t84760 : ({ const bool t84759 = equal(a2_42478, TX(4581)); t84759 ? Value(t84759) : ({ const bool t84758 = equal(a2_42478, TX(2885)); !t84758 ? Value(t84758) : get(gone2_42484, NM(1953), SITE(53774)); }); }); }))) {
{
Value t_42495 = ({ const Value t84765 = ({ const Value t84763 = ({ const Value t84761 = get(n3_42480, NM(2031), SITE(53775)); ({ const Value t84762[] = {Value(function(w5923, "", 1, {}, 2))}; invoke(t84761, NM(16), SITE(53776), t84762, uint32_t(1)); }); }); ({ const Value t84764[] = {TX(1864)}; invoke(t84763, NM(17), SITE(53777), t84764, uint32_t(1)); }); }); ({ const Value t84766[] = {Value((-1600.0))}; invoke(t84765, NM(211), SITE(53778), t84766, uint32_t(1)); }); });
return made(SHAPE(934), {TX(3569), made(SHAPE(1009), {get(gone2_42484, NM(110), SITE(53779)), ({ const Value t84767[] = {gone2_42484}; call(coat3_42481, undefined, t84767, uint32_t(1)); }), ({ const Value t84768[] = {gone2_42484}; call(G.marks4_5229, undefined, t84768, uint32_t(1)); }), get(n3_42480, NM(1895), SITE(53780)), ({ double t84769 = ((num(get(n3_42480, NM(395), SITE(53781))) - 1.0) * 20.0); add(Value(t84769), get(n3_42480, NM(1895), SITE(53782))); }), (equal(a2_42478, TX(4581)) ? TX(4568) : (truthy(({ const Value t84772 = regex(TX(4584), ""); ({ const Value t84773[] = {t_42495}; invoke(t84772, NM(210), SITE(53784), t84773, uint32_t(1)); }); })) ? TX(721) : (truthy(({ const Value t84770 = regex(TX(4583), ""); ({ const Value t84771[] = {t_42495}; invoke(t84770, NM(210), SITE(53783), t84771, uint32_t(1)); }); })) ? TX(3896) : TX(4582))))})});
}
}
return null;
}
// book 164500
Value f5948(Value c2_42591, Value d_42592) { Globals& G = *now_; 
const Value t84887 = c2_42591; needObject(t84887); Value P14_42593 = get(t84887, NM(630), SITE(53869)); Value G16_42594 = get(t84887, NM(425), SITE(53870)); Value a2_42595 = ({ const Value t84888[] = {P14_42593, Value(1.6)}; call(G.spot5_5259, undefined, t84888, uint32_t(2)); }); double len2_42596 = 10.6; double A3_42597 = 3.5; double B12_42598 = 7.2; Value view10_42599 = listed({Value((num(add(add(get(G16_42594, NM(534), SITE(53871)), a2_42595), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(881), {Value(len2_42596), listed({Value(A3_42597), Value(B12_42598)}), Value(function(w5949, "view", 1, {Value(A3_42597), Value(B12_42598), P14_42593, view10_42599}, 2)), listed({listed({Value(0.5), TX(4417), TX(4595)})}), listed({listed({Value((B12_42598 + 0.5)), TX(984), Value(0.0), Value(0.7)})}), Value(function(w5950, "at", 1, {a2_42595, Value(B12_42598), Value(A3_42597), d_42592, P14_42593}, 0))});
}
Value w5948(const Call& c) { (void)c;  return Value(f5948(c[0], c[1])); }
// peaks 421
Value w6150(const Call& c) { (void)c;     Value d_43264 = c[0]; 
return ({ const Value t87736 = listed({Value(0.0), Value(1.0)}); ({ const Value t87737[] = {Value(function(w6151, "", 1, {d_43264}, 2))}; invoke(t87736, NM(16), SITE(56869), t87737, uint32_t(1)); }); });
}
// stoop 634
Value w6180(const Call& c) { Globals& G = *now_; (void)c;     Value race_43386 = c[0]; 
Value B12_43387 = get(get(global(NM(5), SITE(57054)), NM(6), SITE(57055)), NM(18), SITE(57056));
return (((!truthy(get(G.upright_59, NM(2362), SITE(57062))) || !truthy(({ const Value t87956 = B12_43387; ({ const Value t87957[] = {TX(1743)}; invoke(t87956, NM(2342), SITE(57063), t87957, uint32_t(1)); }); }))) || !truthy(({ const Value t87958 = B12_43387; ({ const Value t87959[] = {TX(4817)}; invoke(t87958, NM(2342), SITE(57064), t87959, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_63, NM(218), SITE(57061)), Value(2.0), 1) ? Value((truthy(({ const Value t87953 = B12_43387; ({ const Value t87954[] = {TX(4811)}; invoke(t87953, NM(2342), SITE(57058), t87954, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(57057)), Value(680.0), 2) ? 140.0 : 0.0))) : (truthy(race_43386) ? Value((truthy(get(G.HUD_63, NM(218), SITE(57059))) ? 190.0 : 82.0)) : ({ Value t87955 = listed({Value(0.0), Value(126.0), Value(188.0)}); element(t87955, get(G.HUD_63, NM(218), SITE(57060))); }))));
}
// function 2587
Value w6379(const Call& c) { (void)c;     Value q2_44575 = c[0]; 
return listed({element(q2_44575, 0.0), element(q2_44575, 1.0), add(element(q2_44575, 5.0), Value(2.0))});
}
// alias 3208
Value w6439(const Call& c) { Globals& G = *now_; (void)c;     Value t_44990 = c[0]; 
for (Keys t91789(G.ROWS_86); t91789.next();) { Value i_44991 = t91789.now();
if (({ Value t91790 = element(t_44990, element(element(G.ROWS_86, i_44991), 0.0)); !equal(t91790, ({ 0.0; undefined; })); })) {
(void)({ const Value t91791 = global(NM(50), SITE(59485)); ({ const Value t91792[] = {t_44990, i_44991, made(SHAPE(1146), {element(t_44990, element(element(G.ROWS_86, i_44991), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t91791, NM(1487), SITE(59486), t91792, uint32_t(3)); }); });
}
}
return t_44990;
}
// function 4024
Value w6467(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45168 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45169 = c.fn->held_()[1]; const Value py2_45170 = c.fn->held_()[2]; const Value h4_45171 = c.fn->held_()[3]; const Value on13_45172 = c.fn->held_()[4]; const Value o_45174 = c.fn->held_()[5];   
return ({ const Value t92092 = self; ({ const Value t92093[] = {s2_45168->v, px3_45169, py2_45170, h4_45171, on13_45172, null, o_45174}; invoke(t92092, NM(1066), SITE(59688), t92093, uint32_t(7)); }); });
}
// win 4137
Value w6477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45251 = restArgs(c, 0); 
if (!truthy(get(self, NM(2098), SITE(59756)))) {
(void)({ const Value t92189 = self; ({ Arr* t92190 = array(1); spread(t92190, q2_45251); const Value t92190r = invoke(t92189, NM(82), SITE(59757), t92190->a, uint32_t(t92190->n)); keep(t92190); t92190r; }); });
}
return undefined;
}
// function 6613
Value w6730(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[14];  const Value x_46437 = c.fn->held_()[0]; const Value quiet4_46446 = c.fn->held_()[1]; const Value D9_46438 = c.fn->held_()[2]; const Value S37_46439 = c.fn->held_()[3]; const Value t_46434 = c.fn->held_()[4]; const Value o_46435 = c.fn->held_()[5]; const double rpm_46462 = num(c.fn->held_()[6]); const bool on13_46448 = truthy(c.fn->held_()[7]); const Value L3_46447 = c.fn->held_()[8]; const Value v_46469 = c.fn->held_()[9]; const double first3_46457 = num(c.fn->held_()[10]); const Value last4_46456 = c.fn->held_()[11]; const Value said_46471 = c.fn->held_()[12]; const Value lit6_46470 = c.fn->held_()[13];  Value k_46493 = c[0]; Value i_46494 = c[1]; 
Value p_46495 = ({ const Value t95849[] = {x_46437, k_46493}; construct(G.Pen_107, t95849, uint32_t(2)); });
(void)({ const Value t95850 = get(self, NM(937), SITE(62276)); set(p_46495, NM(295), t95850, SITE(62277)); t95850; });
(void)({ const Value t95851 = quiet4_46446; set(p_46495, NM(2098), t95851, SITE(62278)); t95851; });
if (!truthy(i_46494)) {
(void)({ const Value t95852 = self; ({ const Value t95853[] = {p_46495, D9_46438, S37_46439, t_46434, o_46435, Value(rpm_46462), Value(on13_46448), Value((truthy(get(element(get(L3_46447, NM(2541), SITE(62281)), 0.0), NM(126), SITE(62282))) ? (num(get(element(get(L3_46447, NM(2541), SITE(62279)), 0.0), NM(126), SITE(62280))) / num(k_46493)) : 0.0))}; invoke(t95852, NM(1010), SITE(62283), t95853, uint32_t(8)); }); });
} else {
(void)({ const double t95854 = 0.0; set(v_46469, NM(2410), Value(t95854), SITE(62284)); t95854; });
}
(void)({ const bool t95855 = (first3_46457 < 0.5); set(p_46495, NM(326), Value(t95855), SITE(62285)); t95855; });
(void)({ const Value t95856 = (((less(last4_46456, Value(0.97), 0) && !truthy(get(D9_46438, NM(1949), SITE(62286)))) && !truthy(get(D9_46438, NM(2532), SITE(62287)))) ? Value(array()) : null); set(p_46495, NM(94), t95856, SITE(62288)); t95856; });
Value f3_46496 = element(get(L3_46447, NM(2541), SITE(62289)), i_46494);
if (truthy(said_46471)) {
{
(void)({ const double t95858 = (truthy(get(f3_46496, NM(126), SITE(62292))) ? (({ Value t95857 = get(f3_46496, NM(235), SITE(62290)); (num(t95857) - num(get(f3_46496, NM(7), SITE(62291)))); }) / num(k_46493)) : 0.0); set(said_46471, NM(7), Value(t95858), SITE(62293)); t95858; });
(void)({ const double t95860 = (truthy(get(f3_46496, NM(126), SITE(62296))) ? (({ Value t95859 = get(f3_46496, NM(128), SITE(62294)); (num(t95859) - num(get(f3_46496, NM(8), SITE(62295)))); }) / num(k_46493)) : 0.0); set(said_46471, NM(8), Value(t95860), SITE(62297)); t95860; });
(void)({ const double t95861 = (truthy(get(f3_46496, NM(126), SITE(62299))) ? (num(get(f3_46496, NM(126), SITE(62298))) / num(k_46493)) : 999.0); set(said_46471, NM(126), Value(t95861), SITE(62300)); t95861; });
}
}
(void)({ const Value t95862 = said_46471; set(p_46495, NM(517), t95862, SITE(62301)); t95862; });
(void)({ const Value t95863 = get(D9_46438, NM(787), SITE(62302)); ({ const Value t95864[] = {D9_46438, p_46495, S37_46439, self, v_46469}; invoke(t95863, NM(226), SITE(62303), t95864, uint32_t(5)); }); });
(void)({ const Value t95865 = null; set(p_46495, NM(517), t95865, SITE(62304)); t95865; });
(void)({ Value t95867; t95867 = ({ const Value t95868 = get(D9_46438, NM(359), SITE(62305)); if (t95868.none()) goto L95866; ({ const Value t95869[] = {D9_46438, p_46495, S37_46439, self}; invoke(t95868, NM(226), SITE(62306), t95869, uint32_t(4)); }); }); L95866: t95867; });
(void)({ const Value t95870 = get(p_46495, NM(94), SITE(62307)); put(lit6_46470, i_46494, t95870); t95870; });
(void)({ const Value t95871 = null; set(p_46495, NM(94), t95871, SITE(62308)); t95871; });
return undefined;
}
// function 6901
Value w6759(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46644 = c.fn->held_()[0]; const Value q2_46645 = c.fn->held_()[1]; const Value f3_46643 = c.fn->held_()[2];  Value i_46646 = c[0]; 
return ({ const Value t96179[] = {element(p_46644, i_46646), element(q2_46645, i_46646), f3_46643}; call(G.mix2_149, undefined, t96179, uint32_t(3)); });
}
// v 6917
Value w6765(const Call& c) { (void)c;     Value t_46653 = c[0]; 
return Value((truthy(get(t_46653, NM(2317), SITE(62628))) ? 0.55 : 0.0));
}
// on 7215
Value w6796(const Call& c) { Globals& G = *now_; (void)c;     Value p_46803 = c[0]; Value v_46804 = c[1]; 
(void)({ const Value t96407 = p_46803; ({ const Value t96408[] = {get(v_46804, NM(897), SITE(62809)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(265)}; invoke(t96407, NM(2435), SITE(62810), t96408, uint32_t(5)); }); });
(void)({ const Value t96409 = p_46803; ({ const Value t96410[] = {get(G.U_21, NM(115), SITE(62811)), Value((-1.2)), Value(3.2), Value(1.2), TX(6357)}; invoke(t96409, NM(2549), SITE(62812), t96410, uint32_t(5)); }); });
(void)({ const Value t96411 = p_46803; ({ const Value t96412[] = {get(v_46804, NM(35), SITE(62813)), Value(7.4), Value((-0.6)), Value(3.2), TX(265)}; invoke(t96411, NM(2435), SITE(62814), t96412, uint32_t(5)); }); });
return undefined;
}
// lamp 8919
Value w7000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47671 = c[0]; Value x_47672 = c[1]; Value y_47673 = c[2]; Value m3_47674 = c[3]; Value col_47675 = c[4]; Value t98596 = c[5]; if (t98596.undef()) t98596 = Value(1.0); Value a2_47676 = t98596; 
if (!truthy(get(self, NM(1455), SITE(64814)))) {
return undefined;
}
double l_47677 = Jmin(60.0, ((({ double t98597 = std::fabs(num(get(K_47671, NM(1400), SITE(64815)))); (t98597 * num(get(self, NM(1455), SITE(64816)))); }) * num(m3_47674)) * 0.45));
if ((l_47677 > 4.0)) {
for (Walk t98598(listed({Value((-1.0)), Value(1.0)})); t98598.next();) { Value d_47678 = t98598.now();
(void)({ const Value t98599 = self; ({ const Value t98600[] = {get(K_47671, NM(128), SITE(64817)), get(K_47671, NM(233), SITE(64818)), x_47672, y_47673, Value((num(d_47678) * l_47677)), col_47675, Value(({ double t98601 = (0.3 * num(a2_47676)); (t98601 * num(get(get(K_47671, NM(171), SITE(64819)), NM(203), SITE(64820)))); })), Value(1.8)}; invoke(t98599, NM(48), SITE(64821), t98600, uint32_t(8)); }); });
}
}
return undefined;
}
// turn 9529
Value w7037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_47945 = c[0]; Value rate_47946 = c[1]; 
Value q2_47947 = ({ const Value t99017 = get(self, NM(235), SITE(65184)); ({ const Value t99018[] = {key7_47945}; invoke(t99017, NM(176), SITE(65185), t99018, uint32_t(1)); }); });
if (!truthy(q2_47947)) {
{
double h4_47948 = 0.0;
for (Walk t99019(Value(toStr(key7_47945))); t99019.next();) { Value c2_47949 = t99019.now();
(void)(h4_47948 = double(i32(num(({ double t99022 = (h4_47948 * 31.0); add(Value(t99022), ({ const Value t99020 = c2_47949; ({ const Value t99021[] = {Value(0.0)}; invoke(t99020, NM(150), SITE(65186), t99021, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t99023 = get(self, NM(235), SITE(65187)); ({ const Value t99024[] = {key7_47945, (q2_47947 = made(SHAPE(1221), {Value((num(({ const Value t99025[] = {Value(h4_47948), Value(7.0)}; call(G.hash_224, undefined, t99025, uint32_t(2)); })) * 500.0)), get(self, NM(115), SITE(65188))}))}; invoke(t99023, NM(179), SITE(65189), t99024, uint32_t(2)); }); });
}
}
if (({ Value t99026 = get(q2_47947, NM(115), SITE(65190)); !equal(t99026, get(self, NM(115), SITE(65191))); })) {
{
(void)({ const Value t99027 = q2_47947; const Value t99029 = get(t99027, NM(77), SITE(65192)); const Value t99030 = add(t99029, Value((num(rate_47946) * num(get(self, NM(2410), SITE(65193)))))); set(t99027, NM(77), t99030, SITE(65194)); t99030; });
(void)({ Value t99032 = q2_47947; ({ const Value t99031 = get(self, NM(115), SITE(65195)); set(t99032, NM(115), t99031, SITE(65196)); t99031; }); });
}
}
return get(q2_47947, NM(77), SITE(65197));
}
// view 11347
Value w7134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48343 = c[0]; Value z_48344 = c[1]; 
if (((({ Value t99625 = get(self, NM(95), SITE(65648)); equal(t99625, ({ 0.0; undefined; })); }) || less(X_48343, get(self, NM(95), SITE(65649)), 0)) || less(X_48343, get(self, NM(96), SITE(65650)), 1))) {
(void)({ const Value t99626 = self; ({ const Value t99627[] = {X_48343, X_48343}; invoke(t99626, NM(74), SITE(65651), t99627, uint32_t(2)); }); });
}
for (Walk t99628(get(self, NM(183), SITE(65652))); t99628.next();) { Value b_48345 = t99628.now();
if ((less(z_48344, get(b_48345, NM(197), SITE(65653)), 0) && ({ double t99630 = std::fabs((num(X_48343) - num(get(b_48345, NM(77), SITE(65654))))); (t99630 < ({ double t99629 = (num(get(b_48345, NM(345), SITE(65655))) * 0.92); (t99629 + (num(z_48344) * 0.42)); })); }))) {
return Value((less(get(b_48345, NM(197), SITE(65656)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// roughOf 11367
Value w7138(const Call& c) { (void)c;     Value K_48350 = c[0]; 
return ({ const Value t99638 = K_48350; Value t99637 = get(t99638, NM(2656), SITE(65660)); if (t99637.none()) { t99637 = ({ Value t99639 = get(K_48350, NM(120), SITE(65662)); f171(t99639, get(get(K_48350, NM(121), SITE(65663)), NM(122), SITE(65664))); }); set(t99638, NM(2656), t99637, SITE(65661)); } t99637; });
}
// function 11931
Value w7171(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_48595 = c.fn->held_()[0]; const Value b_48596 = c.fn->held_()[1]; const Value go4_48589 = c.fn->held_()[2];  Value q2_48599 = c[0]; 
return ({ const Value t100333[] = {element(a2_48595, q2_48599), element(b_48596, q2_48599), go4_48589}; call(G.mix3_221, undefined, t100333, uint32_t(3)); });
}
// at14 11972
Value f7186(Value u_48688, Value v_48689, Value L1_48673, Value R1_48674, Value l2_48675, Value r22_48676, Value ya_48677, Value yb_48678, Value yc_48679, Value yd_48680) { Globals& G = *now_; 
return listed({({ const Value t100537[] = {({ const Value t100538[] = {L1_48673, R1_48674, u_48688}; call(G.mix3_221, undefined, t100538, uint32_t(3)); }), ({ const Value t100539[] = {l2_48675, r22_48676, u_48688}; call(G.mix3_221, undefined, t100539, uint32_t(3)); }), v_48689}; call(G.mix3_221, undefined, t100537, uint32_t(3)); }), ({ const Value t100540[] = {({ const Value t100541[] = {ya_48677, yb_48678, u_48688}; call(G.mix3_221, undefined, t100541, uint32_t(3)); }), ({ const Value t100542[] = {yc_48679, yd_48680, u_48688}; call(G.mix3_221, undefined, t100542, uint32_t(3)); }), v_48689}; call(G.mix3_221, undefined, t100540, uint32_t(3)); })});
}
// tri 12240
Value w7197(const Call& c) { (void)c;     Value P14_48749 = c[0]; Value a2_48750 = c[1]; Value b_48751 = c[2]; Value w_48752 = c[3]; Value h4_48753 = c[4]; Value q2_48754 = c[5]; Value t100625 = c[6]; if (t100625.undef()) t100625 = Value(0.5); Value ov3_48755 = t100625; 
return ({ const Value t100626 = P14_48749; ({ const Value t100627[] = {listed({listed({Value((num(a2_48750) - num(ov3_48755))), Value((num(b_48751) - 0.3))}), listed({add(a2_48750, Value((num(w_48752) / 2.0))), add(b_48751, h4_48753)}), listed({add(add(a2_48750, w_48752), ov3_48755), Value((num(b_48751) - 0.3))})}), ({ const Value t100628 = P14_48749; ({ const Value t100629[] = {q2_48754}; invoke(t100628, NM(249), SITE(66340), t100629, uint32_t(1)); }); })}; invoke(t100626, NM(245), SITE(66341), t100627, uint32_t(2)); }); });
}
// function 12642
Value w7239(const Call& c) { (void)c;   const Value k_48955 = c.fn->held_()[0];  Value v_48957 = c[0]; 
return Value((num(v_48957) * num(k_48955)));
}
// hex 13205
Value w7284(const Call& c) { (void)c;     Value s2_49250 = c[0]; 
return ({ const Value t101966 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t101967[] = {Value(function(w7285, "", 1, {s2_49250}, 2))}; invoke(t101966, NM(16), SITE(67129), t101967, uint32_t(1)); }); });
}
// alphut 13510
Value w7299(const Call& c) { Globals& G = *now_; (void)c;     Value K_49328 = c[0]; Value i_49329 = c[1]; Value T4_49330 = c[2]; 
Value w_49331 = ({ const Value t102085[] = {K_49328, get(T4_49330, NM(83), SITE(67219)), add(get(T4_49330, NM(8), SITE(67220)), Value(1.0)), get(T4_49330, NM(235), SITE(67221)), get(i_49329, NM(106), SITE(67222)), get(T4_49330, NM(240), SITE(67223)), Value(less(({ const Value t102086 = T4_49330; ({ const Value t102087[] = {Value(1.0)}; invoke(t102086, NM(126), SITE(67224), t102087, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_549, undefined, t102085, uint32_t(7)); });
if (less(({ const Value t102088 = T4_49330; ({ const Value t102089[] = {Value(2.0)}; invoke(t102088, NM(126), SITE(67225), t102089, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t102090[] = {K_49328, ({ Value t102092 = get(T4_49330, NM(83), SITE(67226)); add(t102092, Value(({ Value t102091 = add(w_49331, Value(5.0)); (num(t102091) * num(get(T4_49330, NM(235), SITE(67227)))); }))); }), add(get(T4_49330, NM(8), SITE(67228)), Value(1.0)), Value((num(get(T4_49330, NM(235), SITE(67229))) * 0.8)), add(get(i_49329, NM(106), SITE(67230)), Value(3.0)), get(T4_49330, NM(240), SITE(67231)), Value(less(({ const Value t102093 = T4_49330; ({ const Value t102094[] = {Value(1.0)}; invoke(t102093, NM(126), SITE(67232), t102094, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_549, undefined, t102090, uint32_t(7)); });
}
if (less(({ const Value t102095 = T4_49330; ({ const Value t102096[] = {Value(3.0)}; invoke(t102095, NM(126), SITE(67233), t102096, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t102097[] = {K_49328, ({ Value t102099 = get(T4_49330, NM(83), SITE(67234)); add(t102099, Value(({ double t102098 = (num(w_49331) * 0.7); (t102098 * num(get(T4_49330, NM(235), SITE(67235)))); }))); }), Value(({ Value t102100 = get(T4_49330, NM(8), SITE(67236)); (num(t102100) - (4.6 * num(get(T4_49330, NM(235), SITE(67237))))); })), get(T4_49330, NM(235), SITE(67238)), ({ const Value t102101 = T4_49330; ({ const Value t102102[] = {Value(4.0)}; invoke(t102101, NM(126), SITE(67239), t102102, uint32_t(1)); }); })}; call(G.smoke_548, undefined, t102097, uint32_t(5)); });
}
if ((less(({ const Value t102103 = T4_49330; ({ const Value t102104[] = {Value(5.0)}; invoke(t102103, NM(126), SITE(67240), t102104, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_49330, NM(235), SITE(67241)), Value(0.8), 1))) {
(void)({ double t102106 = ({ Value t102105 = get(T4_49330, NM(83), SITE(67242)); (num(t102105) - (2.5 * num(get(T4_49330, NM(235), SITE(67243))))); }); Value t102107 = get(T4_49330, NM(8), SITE(67244)); Value t102108 = get(T4_49330, NM(235), SITE(67245)); f230(K_49328, Value(t102106), t102107, t102108, 6.0, get(i_49329, NM(106), SITE(67246))); });
}
return undefined;
}
// redtrain 13586
Value w7307(const Call& c) { Globals& G = *now_; (void)c;     Value K_49381 = c[0]; Value i_49382 = c[1]; Value T4_49383 = c[2]; 
const Value t102246 = K_49381; needObject(t102246); Value c2_49384 = get(t102246, NM(128), SITE(67341)); Value css12_49385 = get(t102246, NM(233), SITE(67342)); Value L3_49386 = get(t102246, NM(171), SITE(67343)); const Value t102247 = T4_49383; needObject(t102247); Value m3_49387 = get(t102247, NM(235), SITE(67344)); Value r_49388 = get(t102247, NM(126), SITE(67345)); Value z_49389 = get(i_49382, NM(108), SITE(67346)); const Value t102248 = f63(i_49382, get(K_49381, NM(123), SITE(67347))); needObject(t102248); Value X02_49390 = get(t102248, NM(7), SITE(67348)); Value dir_49391 = get(t102248, NM(114), SITE(67349)); Value n3_49392 = get(t102248, NM(115), SITE(67350)); double va_49393 = (num(get(i_49382, NM(77), SITE(67351))) - 75.0); Value vb_49394 = add(get(i_49382, NM(77), SITE(67352)), Value(75.0)); Value deck4_49395 = add(({ const Value t102249 = get(K_49381, NM(78), SITE(67353)); ({ const Value t102250[] = {get(i_49382, NM(77), SITE(67354)), z_49389}; invoke(t102249, NM(53), SITE(67355), t102250, uint32_t(2)); }); }), Value(13.0));
for (Walk t102251(listed({Value((-1.0)), Value(1.0)})); t102251.next();) { Value d_49402 = t102251.now();
{
Value A3_49403 = ({ Value t102252 = get(i_49382, NM(77), SITE(67356)); add(t102252, Value((num(d_49402) * 74.0))); });
if ((({ double t102254 = ({ Value t102253 = element(f7309(A3_49403, Value(0.0), K_49381, z_49389), 0.0); Jmax(num(t102253), num(element(f7309(add(A3_49403, Value((num(d_49402) * 152.0))), Value(0.0), K_49381, z_49389), 0.0))); }); less(Value(t102254), get(get(K_49381, NM(82), SITE(67357)), NM(7), SITE(67358)), 0); }) || ({ double t102256 = ({ Value t102255 = element(f7309(A3_49403, Value(0.0), K_49381, z_49389), 0.0); Jmin(num(t102255), num(element(f7309(add(A3_49403, Value((num(d_49402) * 152.0))), Value(0.0), K_49381, z_49389), 0.0))); }); less(Value(t102256), get(K_49381, NM(300), SITE(67359)), 1); }))) {
continue;
}
(void)({ const Value t102257 = c2_49384; invoke(t102257, NM(159), SITE(67360), nullptr, uint32_t(0)); });
{ double e_49404 = 0.0;
for (; (e_49404 <= 12.0); (e_49404 = (e_49404 + 1.0))) {
(void)({ const Value t102259 = c2_49384; ({ Arr* t102260 = array(1); spread(t102260, ({ Value t102261 = add(A3_49403, Value(((num(d_49402) * e_49404) * 12.7))); f7309(t102261, f7308(add(A3_49403, Value(((num(d_49402) * e_49404) * 12.7))), i_49382, K_49381, z_49389, deck4_49395), K_49381, z_49389); })); const Value t102260r = invoke(t102259, NM(165), SITE(67361), t102260->a, uint32_t(t102260->n)); keep(t102260); t102260r; }); });
} }
{ double e_49405 = 12.0;
for (; (e_49405 >= 0.0); (e_49405 = (e_49405 - 1.0))) {
(void)({ const Value t102263 = c2_49384; ({ Arr* t102264 = array(1); spread(t102264, ({ Value t102267 = add(A3_49403, Value(((num(d_49402) * e_49405) * 12.7))); f7309(t102267, Value((num(({ const Value t102265 = get(K_49381, NM(78), SITE(67362)); ({ const Value t102266[] = {add(A3_49403, Value(((num(d_49402) * e_49405) * 12.7))), z_49389}; invoke(t102265, NM(53), SITE(67363), t102266, uint32_t(2)); }); })) - 1.5)), K_49381, z_49389); })); const Value t102264r = invoke(t102263, NM(165), SITE(67364), t102264->a, uint32_t(t102264->n)); keep(t102264); t102264r; }); });
} }
(void)({ const Value t102268 = c2_49384; invoke(t102268, NM(164), SITE(67365), nullptr, uint32_t(0)); });
(void)({ const Value t102269 = get(T4_49383, NM(1286), SITE(67366)); set(c2_49384, NM(25), t102269, SITE(67367)); t102269; });
(void)({ const Value t102270 = c2_49384; invoke(t102270, NM(161), SITE(67368), nullptr, uint32_t(0)); });
}
}
if ((({ Value t102271 = element(f7309(vb_49394, Value(0.0), K_49381, z_49389), 0.0); less(t102271, Value((num(get(get(K_49381, NM(82), SITE(67369)), NM(7), SITE(67370))) - 20.0)), 1); }) && ({ Value t102272 = element(f7309(Value(va_49393), Value(0.0), K_49381, z_49389), 0.0); less(t102272, add(get(K_49381, NM(300), SITE(67371)), Value(20.0)), 0); }))) {
{
(void)({ const Value t102273 = c2_49384; invoke(t102273, NM(159), SITE(67372), nullptr, uint32_t(0)); });
(void)({ const Value t102274 = c2_49384; ({ Arr* t102275 = array(1); spread(t102275, f7309(Value(va_49393), deck4_49395, K_49381, z_49389)); const Value t102275r = invoke(t102274, NM(166), SITE(67373), t102275->a, uint32_t(t102275->n)); keep(t102275); t102275r; }); });
(void)({ const Value t102276 = c2_49384; ({ Arr* t102277 = array(1); spread(t102277, f7309(vb_49394, deck4_49395, K_49381, z_49389)); const Value t102277r = invoke(t102276, NM(165), SITE(67374), t102277->a, uint32_t(t102277->n)); keep(t102277); t102277r; }); });
(void)({ const Value t102278 = c2_49384; ({ Arr* t102279 = array(1); spread(t102279, f7309(vb_49394, Value((num(deck4_49395) - 1.4)), K_49381, z_49389)); const Value t102279r = invoke(t102278, NM(165), SITE(67375), t102279->a, uint32_t(t102279->n)); keep(t102279); t102279r; }); });
{ double e_49406 = 6.0;
for (; (e_49406 >= 0.0); (e_49406 = (e_49406 - 1.0))) {
{
double a2_49407 = (va_49393 + (((e_49406 + 0.5) * 150.0) / 7.0));
(void)({ const Value t102281 = c2_49384; ({ Arr* t102282 = array(1); spread(t102282, f7309(Value((a2_49407 + 8.6)), Value((num(deck4_49395) - 8.0)), K_49381, z_49389)); const Value t102282r = invoke(t102281, NM(165), SITE(67376), t102282->a, uint32_t(t102282->n)); keep(t102282); t102282r; }); });
(void)({ const Value t102283 = c2_49384; ({ Arr* t102284 = array(1); spread(t102284, f7309(Value((a2_49407 + 8.6)), Value(f7310((a2_49407 + 8.6), K_49381, z_49389)), K_49381, z_49389)); const Value t102284r = invoke(t102283, NM(165), SITE(67377), t102284->a, uint32_t(t102284->n)); keep(t102284); t102284r; }); });
(void)({ const Value t102285 = c2_49384; ({ Arr* t102286 = array(1); spread(t102286, f7309(Value((a2_49407 + 8.6)), Value((num(deck4_49395) - 8.0)), K_49381, z_49389)); const Value t102286r = invoke(t102285, NM(165), SITE(67378), t102286->a, uint32_t(t102286->n)); keep(t102286); t102286r; }); });
const Value t102287 = listOf(f7309(Value(a2_49407), Value((num(deck4_49395) - 8.0)), K_49381, z_49389)); Value x12_49409 = element(t102287, 0.0); Value y12_49410 = element(t102287, 1.0);
(void)({ const Value t102288 = c2_49384; ({ const Value t102289[] = {x12_49409, y12_49410, Value((8.6 * num(m3_49387))), Value(0.0), Value(M_PI), Value(true)}; invoke(t102288, NM(175), SITE(67379), t102289, uint32_t(6)); }); });
(void)({ const Value t102290 = c2_49384; ({ Arr* t102291 = array(1); spread(t102291, f7309(Value((a2_49407 - 8.6)), Value(f7310((a2_49407 - 8.6), K_49381, z_49389)), K_49381, z_49389)); const Value t102291r = invoke(t102290, NM(165), SITE(67380), t102291->a, uint32_t(t102291->n)); keep(t102291); t102291r; }); });
(void)({ const Value t102292 = c2_49384; ({ Arr* t102293 = array(1); spread(t102293, f7309(Value((a2_49407 - 10.7)), Value(f7310((a2_49407 - 10.0), K_49381, z_49389)), K_49381, z_49389)); const Value t102293r = invoke(t102292, NM(165), SITE(67381), t102293->a, uint32_t(t102293->n)); keep(t102293); t102293r; }); });
if (truthy(e_49406)) {
(void)({ const Value t102294 = c2_49384; ({ Arr* t102295 = array(1); spread(t102295, f7309(Value((a2_49407 - 12.8)), Value(f7310((a2_49407 - 12.0), K_49381, z_49389)), K_49381, z_49389)); const Value t102295r = invoke(t102294, NM(165), SITE(67382), t102295->a, uint32_t(t102295->n)); keep(t102295); t102295r; }); });
}
}
} }
(void)({ const Value t102296 = c2_49384; ({ Arr* t102297 = array(1); spread(t102297, f7309(Value(va_49393), Value((num(deck4_49395) - 1.4)), K_49381, z_49389)); const Value t102297r = invoke(t102296, NM(165), SITE(67383), t102297->a, uint32_t(t102297->n)); keep(t102297); t102297r; }); });
(void)({ const Value t102298 = c2_49384; invoke(t102298, NM(164), SITE(67384), nullptr, uint32_t(0)); });
(void)({ const Value t102301 = ({ const Value t102299 = T4_49383; ({ const Value t102300[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t102299, NM(240), SITE(67385), t102300, uint32_t(1)); }); }); set(c2_49384, NM(25), t102301, SITE(67386)); t102301; });
(void)({ const Value t102302 = c2_49384; invoke(t102302, NM(161), SITE(67387), nullptr, uint32_t(0)); });
(void)({ const Value t102303 = get(T4_49383, NM(48), SITE(67388)); set(c2_49384, NM(158), t102303, SITE(67389)); t102303; });
(void)({ const double t102304 = 0.7; set(c2_49384, NM(162), Value(t102304), SITE(67390)); t102304; });
(void)({ const Value t102305 = c2_49384; invoke(t102305, NM(163), SITE(67391), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102306 = c2_49384; invoke(t102306, NM(159), SITE(67392), nullptr, uint32_t(0)); });
{ double X_49412 = ({ double t102309 = (num(get(i_49382, NM(77), SITE(67393))) - 900.0); Jmax(t102309, ({ Value t102308 = get(K_49381, NM(117), SITE(67394)); (num(t102308) - ((900.0 * num(z_49389)) / 420.0)); })); });
for (; ({ double t102310 = X_49412; less(Value(t102310), add(get(i_49382, NM(77), SITE(67395)), Value(900.0)), 0); }); (void)(X_49412 = (X_49412 + 30.0))) {
{
const Value t102312 = listOf(({ double t102311 = X_49412; f7309(Value(t102311), f7308(Value(X_49412), i_49382, K_49381, z_49389, deck4_49395), K_49381, z_49389); })); Value x_49413 = element(t102312, 0.0); Value y_49414 = element(t102312, 1.0);
if ((less(x_49413, Value((num(get(get(K_49381, NM(82), SITE(67396)), NM(7), SITE(67397))) - 40.0)), 0) || less(x_49413, add(get(K_49381, NM(300), SITE(67398)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t102313 = c2_49384; ({ const Value t102314[] = {x_49413, y_49414}; invoke(t102313, NM(165), SITE(67399), t102314, uint32_t(2)); }); });
}
} }
(void)({ const Value t102318 = ({ const Value t102315[] = {({ const Value t102316 = K_49381; ({ const Value t102317[] = {get(get(K_49381, NM(171), SITE(67400)), NM(48), SITE(67401)), get(L3_49386, NM(274), SITE(67402)), get(T4_49383, NM(365), SITE(67403))}; invoke(t102316, NM(234), SITE(67404), t102317, uint32_t(3)); }); }), Value(0.5)}; call(css12_49385, undefined, t102315, uint32_t(2)); }); set(c2_49384, NM(158), t102318, SITE(67405)); t102318; });
(void)({ const double t102319 = 0.8; set(c2_49384, NM(162), Value(t102319), SITE(67406)); t102319; });
(void)({ const Value t102320 = c2_49384; invoke(t102320, NM(163), SITE(67407), nullptr, uint32_t(0)); });
{ double j_49415 = 0.0;
for (; less(Value(j_49415), n3_49392, 0); (j_49415 = (j_49415 + 1.0))) {
{
double wx_49416 = (num(X02_49390) - ((num(dir_49391) * j_49415) * 17.4)); Value a2_49417 = f7309(Value((wx_49416 - 8.3)), f7308(Value((wx_49416 - 8.3)), i_49382, K_49381, z_49389, deck4_49395), K_49381, z_49389); Value b_49418 = f7309(Value((wx_49416 + 8.3)), f7308(Value((wx_49416 + 8.3)), i_49382, K_49381, z_49389, deck4_49395), K_49381, z_49389); double q2_49419 = (1.0 - num(({ const Value t102322[] = {Value(std::fabs((wx_49416 - num(get(i_49382, NM(77), SITE(67408)))))), Value(1900.0), Value(2250.0)}; call(G.ease_223, undefined, t102322, uint32_t(3)); })));
if ((((q2_49419 <= 0.0) || ({ double t102324 = ({ Value t102323 = element(a2_49417, 0.0); Jmax(num(t102323), num(element(b_49418, 0.0))); }); less(Value(t102324), get(get(K_49381, NM(82), SITE(67409)), NM(7), SITE(67410)), 0); })) || ({ double t102326 = ({ Value t102325 = element(a2_49417, 0.0); Jmin(num(t102325), num(element(b_49418, 0.0))); }); less(Value(t102326), get(K_49381, NM(300), SITE(67411)), 1); }))) {
continue;
}
(void)({ const Value t102327 = c2_49384; invoke(t102327, NM(31), SITE(67412), nullptr, uint32_t(0)); });
(void)({ const Value t102328 = c2_49384; const Value t102330 = get(t102328, NM(45), SITE(67413)); const double t102331 = (num(t102330) * q2_49419); set(t102328, NM(45), Value(t102331), SITE(67414)); t102331; });
(void)({ const Value t102332 = c2_49384; ({ const Value t102333[] = {Value((num(({ Value t102334 = element(a2_49417, 0.0); add(t102334, element(b_49418, 0.0)); })) / 2.0)), Value((num(({ Value t102335 = element(a2_49417, 1.0); add(t102335, element(b_49418, 1.0)); })) / 2.0))}; invoke(t102332, NM(180), SITE(67415), t102333, uint32_t(2)); }); });
(void)({ const Value t102336 = c2_49384; ({ const Value t102337[] = {Value(({ double t102340 = ({ Value t102338 = element(b_49418, 1.0); (num(t102338) - num(element(a2_49417, 1.0))); }); std::atan2(t102340, ({ Value t102339 = element(b_49418, 0.0); (num(t102339) - num(element(a2_49417, 0.0))); })); }))}; invoke(t102336, NM(553), SITE(67416), t102337, uint32_t(1)); }); });
double W8_49420 = (16.6 * num(m3_49387)); double h4_49421 = (3.5 * num(m3_49387));
(void)({ const Value t102343 = ({ const Value t102341 = T4_49383; ({ const Value t102342[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t102341, NM(240), SITE(67417), t102342, uint32_t(1)); }); }); set(c2_49384, NM(25), t102343, SITE(67418)); t102343; });
(void)({ const Value t102344 = get(T4_49383, NM(48), SITE(67419)); set(c2_49384, NM(158), t102344, SITE(67420)); t102344; });
(void)({ const double t102345 = 0.7; set(c2_49384, NM(162), Value(t102345), SITE(67421)); t102345; });
(void)({ const Value t102346 = c2_49384; invoke(t102346, NM(159), SITE(67422), nullptr, uint32_t(0)); });
(void)({ const Value t102347 = c2_49384; ({ const Value t102348[] = {Value(((-W8_49420) / 2.0)), Value(((-h4_49421) - (0.4 * num(m3_49387)))), Value(W8_49420), Value(h4_49421)}; invoke(t102347, NM(214), SITE(67423), t102348, uint32_t(4)); }); });
(void)({ const Value t102349 = c2_49384; invoke(t102349, NM(161), SITE(67424), nullptr, uint32_t(0)); });
(void)({ const Value t102350 = c2_49384; invoke(t102350, NM(163), SITE(67425), nullptr, uint32_t(0)); });
(void)({ const Value t102355 = ({ const Value t102351[] = {({ const Value t102352[] = {K_49381, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t102353 = L3_49386; ({ const Value t102354[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t102353, NM(101), SITE(67426), t102354, uint32_t(4)); }); }))))}; call(G.lamp_546, undefined, t102352, uint32_t(3)); })}; call(css12_49385, undefined, t102351, uint32_t(1)); }); set(c2_49384, NM(25), t102355, SITE(67427)); t102355; });
double g_49422 = Jmax(3.0, double(i32((W8_49420 / 3.2)) | i32(0.0)));
{ double e_49423 = 0.0;
for (; (e_49423 < Jmin(g_49422, 7.0)); (e_49423 = (e_49423 + 1.0))) {
(void)({ const Value t102357 = c2_49384; ({ const Value t102358[] = {Value((((-W8_49420) * 0.44) + (((e_49423 * W8_49420) * 0.88) / Jmin(g_49422, 7.0)))), Value(((-h4_49421) * 0.86)), Value((((W8_49420 * 0.88) / Jmin(g_49422, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_49421 * 0.36)))}; invoke(t102357, NM(44), SITE(67428), t102358, uint32_t(4)); }); });
} }
if (!truthy(j_49415)) {
{
(void)({ const Value t102360 = ({ const Value t102359[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_49386, NM(203), SITE(67429))))))}; call(css12_49385, undefined, t102359, uint32_t(2)); }); set(c2_49384, NM(25), t102360, SITE(67430)); t102360; });
(void)({ const Value t102361 = c2_49384; ({ const Value t102362[] = {Value((((num(dir_49391) * W8_49420) / 2.0) - 1.0)), Value(((-h4_49421) * 0.4)), Value(2.0), Value(1.6)}; invoke(t102361, NM(44), SITE(67431), t102362, uint32_t(4)); }); });
}
}
(void)({ const Value t102363 = c2_49384; invoke(t102363, NM(38), SITE(67432), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// inPit 17261
Value w7555(const Call& c) { Globals& G = *now_; (void)c;     Value K_51214 = c[0]; Value i_51215 = c[1]; 
return Value(({ Value t107590 = ({ const Value t107587[] = {get(get(K_51214, NM(119), SITE(70867)), NM(106), SITE(70868)), get(i_51215, NM(77), SITE(70869))}; call(G.pit_586, undefined, t107587, uint32_t(2)); }); (num(t107590) * num(({ const Value t107588 = get(K_51214, NM(119), SITE(70870)); ({ const Value t107589[] = {get(i_51215, NM(77), SITE(70871)), Value(function(w7556, "", 1, {}, 2))}; invoke(t107588, NM(302), SITE(70872), t107589, uint32_t(2)); }); }))); }));
}
// warm3 17768
Value w7588(const Call& c) { (void)c;     Value K_51275 = c[0]; 
return Value(less(get(get(K_51275, NM(120), SITE(70944)), NM(104), SITE(70945)), Value(11.0), 1));
}
// inside3 17789
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51318 = c[0]; Value K_51319 = c[1]; Value a2_51320 = c[2]; Value b_51321 = c[3]; Value w_51322 = c[4]; Value h4_51323 = c[5]; Value i_51324 = c[6]; 

{ double r_51328 = 0.0;
for (; (r_51328 < 2.0); (r_51328 = (r_51328 + 1.0))) {
{
Value y_51329 = add(b_51321, Value((num(h4_51323) * (0.38 + (0.32 * r_51328)))));
(void)({ const Value t107707 = P14_51318; ({ const Value t107708[] = {add(a2_51320, Value(0.1)), y_51329, Value((num(w_51322) - 0.2)), Value(0.05), f7598(listed({Value(104.0), Value(92.0), Value(80.0)}), K_51319), Value(false)}; invoke(t107707, NM(82), SITE(70971), t107708, uint32_t(6)); }); });
{ double e_51330 = 0.0;
for (; ({ double t107710 = e_51330; (t107710 < ((num(w_51322) / 0.26) - 1.0)); }); (e_51330 = (e_51330 + 1.0))) {
if (less(({ const Value t107711[] = {i_51324, Value(r_51328), Value(e_51330)}; call(G.hash_224, undefined, t107711, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t107712 = P14_51318; ({ const Value t107713[] = {({ Value t107714 = add(a2_51320, Value(0.16)); add(t107714, Value((e_51330 * 0.26))); }), add(y_51329, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t107715[] = {i_51324, Value(e_51330), Value((r_51328 + 3.0))}; call(G.hash_224, undefined, t107715, uint32_t(3)); }))))), Value((num(h4_51323) * (0.1 + (0.12 * num(({ const Value t107716[] = {i_51324, Value(e_51330), Value((r_51328 + 5.0))}; call(G.hash_224, undefined, t107716, uint32_t(3)); })))))), f7598(({ Value t107718 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t107718, double(i32((num(({ const Value t107717[] = {i_51324, Value(e_51330), Value((r_51328 + 7.0))}; call(G.hash_224, undefined, t107717, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_51319), Value(false)}; invoke(t107712, NM(82), SITE(70972), t107713, uint32_t(6)); }); });
}
} }
}
} }
Value X_51326 = add(a2_51320, Value((num(w_51322) * (0.3 + (0.4 * num(({ const Value t107719[] = {i_51324, Value(9.0)}; call(G.hash_224, undefined, t107719, uint32_t(2)); })))))));
(void)({ const Value t107720 = P14_51318; ({ const Value t107721[] = {listed({listed({Value((num(X_51326) - 0.27)), b_51321}), listed({Value((num(X_51326) - 0.24)), add(b_51321, Value((num(h4_51323) * 0.42)))}), listed({Value((num(X_51326) - 0.08)), add(b_51321, Value((num(h4_51323) * 0.52)))}), listed({add(X_51326, Value(0.08)), add(b_51321, Value((num(h4_51323) * 0.52)))}), listed({add(X_51326, Value(0.24)), add(b_51321, Value((num(h4_51323) * 0.42)))}), listed({add(X_51326, Value(0.27)), b_51321})}), f7598(listed({Value(214.0), Value(210.0), Value(200.0)}), K_51319), Value(false)}; invoke(t107720, NM(245), SITE(70973), t107721, uint32_t(3)); }); });
(void)({ const Value t107722 = P14_51318; ({ const Value t107723[] = {X_51326, add(add(b_51321, Value((num(h4_51323) * 0.52))), Value(0.13)), Value(0.13), f7598(listed({Value(176.0), Value(134.0), Value(110.0)}), K_51319), Value(false)}; invoke(t107722, NM(231), SITE(70974), t107723, uint32_t(5)); }); });
return undefined;
}
// species 18864
Value w7677(const Call& c) { (void)c;     Value r_51810 = c[0]; Value d_51811 = c[1]; 
return (less(r_51810, Value(0.34), 0) ? listed({TX(108), Value(1.8), Value(5.5)}) : (less(r_51810, Value(0.56), 0) ? listed({TX(6568), Value(8.0), Value(15.0)}) : (less(r_51810, Value(0.72), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : listed({TX(88), Value(0.6), Value(1.8)}))));
}
// limb 19977
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51863 = c[0]; Value b_51864 = c[1]; Value p_51865 = c[2]; Value q2_51866 = c[3]; Value s2_51867 = c[4]; 
double dx_51868 = ({ Value t109123 = element(b_51864, 0.0); (num(t109123) - num(element(a2_51863, 0.0))); }); double dy_51869 = ({ Value t109124 = element(b_51864, 1.0); (num(t109124) - num(element(a2_51863, 1.0))); }); Value d_51870 = ({ const Value t109125[] = {({ const Value t109127 = ({ const Value t109126[] = {Value(dx_51868), Value(dy_51869)}; call(G.hypot_686, undefined, t109126, uint32_t(2)); }); truthy(t109127) ? t109127 : Value(0.000001); }), Value((num(add(p_51865, q2_51866)) * 0.999))}; call(G.min_684, undefined, t109125, uint32_t(2)); }); Value D9_51871 = ({ const Value t109129 = ({ const Value t109128[] = {Value(dx_51868), Value(dy_51869)}; call(G.hypot_686, undefined, t109128, uint32_t(2)); }); truthy(t109129) ? t109129 : Value(0.000001); }); double u_51872 = ({ double t109132 = ({ double t109131 = ({ double t109130 = (num(p_51865) * num(p_51865)); (t109130 - (num(q2_51866) * num(q2_51866))); }); (t109131 + (num(d_51870) * num(d_51870))); }); (t109132 / (2.0 * num(d_51870))); }); Value v_51873 = ({ const Value t109133[] = {({ const Value t109134[] = {Value(0.0), Value(((num(p_51865) * num(p_51865)) - (u_51872 * u_51872)))}; call(G.max_685, undefined, t109134, uint32_t(2)); })}; call(G.sqrt_687, undefined, t109133, uint32_t(1)); });
return listed({a2_51863, listed({Value(({ Value t109136 = ({ Value t109135 = element(a2_51863, 0.0); add(t109135, Value(((dx_51868 / num(D9_51871)) * u_51872))); }); (num(t109136) - (((dy_51869 / num(D9_51871)) * num(v_51873)) * num(s2_51867))); })), ({ Value t109138 = ({ Value t109137 = element(a2_51863, 1.0); add(t109137, Value(((dy_51869 / num(D9_51871)) * u_51872))); }); add(t109138, Value((((dx_51868 / num(D9_51871)) * num(v_51873)) * num(s2_51867)))); })}), listed({({ Value t109139 = element(a2_51863, 0.0); add(t109139, Value(((dx_51868 / num(D9_51871)) * num(d_51870)))); }), ({ Value t109140 = element(a2_51863, 1.0); add(t109140, Value(((dy_51869 / num(D9_51871)) * num(d_51870)))); })})});
}
// function 20113
Value w7710(const Call& c) { (void)c;     Value i_51887 = c[0]; 
return glue({TX(1643), Value(((-10.8) + (num(i_51887) * 0.61))), TX(6638)});
}
// honk 20823
Value w7743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51968 = c[0]; Value how_51969 = c[1]; Value why_51970 = c[2]; 
Value c2_51971 = ({ const Value t109349[] = {o_51968}; call(G.classOf_744, undefined, t109349, uint32_t(1)); });
if (truthy(({ const Value t109350 = G.SILENT_743; ({ const Value t109351[] = {get(o_51968, NM(135), SITE(71960))}; invoke(t109350, NM(57), SITE(71961), t109351, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_51972 = ({ const Value t109355 = ({ Value t109353; t109353 = ({ const Value t109354 = get(get(self, NM(1152), SITE(71962)), NM(1546), SITE(71963)); if (t109354.none()) goto L109352; element(t109354, c2_51971); }); L109352: t109353; }); truthy(t109355) ? t109355 : element(G.SETS_741, c2_51971); });
Value name_51973 = element(own8_51972, ({ Value t109356 = get(o_51968, NM(49), SITE(71964)); Jmod(num(t109356), num(lengthOf(own8_51972, SITE(71965)))); }));
if (({ Value t109357 = name_51973; equal(t109357, get(self, NM(1269), SITE(71966))); })) {
(void)(name_51973 = element(own8_51972, ({ Value t109358 = add(get(o_51968, NM(49), SITE(71967)), Value(1.0)); Jmod(num(t109358), num(lengthOf(own8_51972, SITE(71968)))); })));
}
if (({ Value t109359 = name_51973; equal(t109359, get(self, NM(1269), SITE(71969))); })) {
return Value(false);
}
if (truthy(({ const Value t109363 = ({ const bool t109362 = (equal(c2_51971, TX(1285)) && equal(how_51969, Value(G.LONG_749))); !t109362 ? Value(t109362) : ({ const Value t109360 = own8_51972; ({ const Value t109361[] = {TX(6645)}; invoke(t109360, NM(277), SITE(71970), t109361, uint32_t(1)); }); }); }); !truthy(t109363) ? t109363 : Value(!equal(get(self, NM(1269), SITE(71971)), TX(6645))); }))) {
(void)(name_51973 = TX(6645));
}
(void)({ const Value t109364 = name_51973; set(self, NM(1269), t109364, SITE(71972)); t109364; });
(void)({ Value t109367 = get(self, NM(2273), SITE(71974)); ({ const Value t109366 = add(({ const Value t109365 = element(get(self, NM(2273), SITE(71973)), why_51970); truthy(t109365) ? t109365 : Value(0.0); }), Value(1.0)); put(t109367, why_51970, t109366); t109366; }); });
(void)({ const Value t109368 = get(self, NM(828), SITE(71975)); ({ const Value t109369[] = {made(SHAPE(1307), {TX(306), ({ Value t109370 = G.number_739; element(t109370, name_51973); }), name_51973, how_51969, Value(({ Value t109371 = get(o_51968, NM(77), SITE(71976)); (num(t109371) - num(get(get(self, NM(828), SITE(71977)), NM(77), SITE(71978)))); })), ({ const Value t109372 = self; ({ const Value t109373[] = {o_51968}; invoke(t109372, NM(84), SITE(71979), t109373, uint32_t(1)); }); }), Value(({ Value t109374 = get(o_51968, NM(167), SITE(71980)); (num(t109374) * num(get(o_51968, NM(114), SITE(71981)))); })), why_51970}), Value(true)}; invoke(t109368, NM(2), SITE(71982), t109369, uint32_t(2)); }); });
return Value(true);
}
// drive 21187
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value o_52060 = c[0]; 
return Value(({ double t109646 = ({ double t109644 = ({ double t109642 = (num(get(o_52060, NM(591), SITE(72274))) / 5.0); Jmax(t109642, G.CRAWL_765); }); Jmin(t109644, ({ Value t109643 = get(o_52060, NM(591), SITE(72275)); (num(t109643) / Jmax(0.8, num(get(o_52060, NM(167), SITE(72276))))); })); }); (t109646 * (1.0 - Jpow(({ Value t109645 = get(o_52060, NM(167), SITE(72277)); (num(t109645) / num(get(o_52060, NM(13), SITE(72278)))); }), 3.0))); }));
}
// function 21420
Value w7788(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_52159 = c.fn->held_()[0]; const Value e_52158 = c.fn->held_()[1]; const Value S37_52157 = c.fn->held_()[2];  Value o_52183 = c[0]; 
(void)({ const Value t110014 = self; ({ const Value t110015[] = {o_52183, k0_52159, e_52158, S37_52157}; invoke(t110014, NM(1440), SITE(72663), t110015, uint32_t(4)); }); });
(void)({ const Value t110016 = TX(6656); set(o_52183, NM(1192), t110016, SITE(72664)); t110016; });
(void)({ const bool t110017 = true; set(o_52183, NM(2695), Value(t110017), SITE(72665)); t110017; });
return undefined;
}
// far7 21544
double f7804(Value o_52250) { Globals& G = *now_; 
return (truthy(get(o_52250, NM(575), SITE(72897))) ? G.WAIL_771 : G.RANGE_770);
}
// lean 22226
Value w7871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_52569 = c[0]; 
Value T4_52570 = get(self, NM(828), SITE(73767)); Value me_52571 = ({ const Value t111021[] = {T4_52570}; call(G.mine_788, undefined, t111021, uint32_t(1)); }); Value v_52572 = get(T4_52570, NM(167), SITE(73768));
Box* need3_52573 = box(Value(0.0)); Box* when_52574 = box(Value(9.0)); Box* who4_52575 = box(null);
if (less(v_52572, Value(3.0), 1)) {
for (Walk t111022(get(T4_52570, NM(183), SITE(73769))); t111022.next();) { Value o_52580 = t111022.now();
{
if (truthy(get(o_52580, NM(523), SITE(73770)))) {
continue;
}
double u_52581 = (num(v_52572) - ({ Value t111023 = get(o_52580, NM(167), SITE(73771)); (num(t111023) * num(get(o_52580, NM(114), SITE(73772)))); })); double d_52582 = ({ Value t111024 = get(o_52580, NM(77), SITE(73773)); (num(t111024) - num(get(T4_52570, NM(77), SITE(73774)))); }); double far7_52583 = (less(get(o_52580, NM(114), SITE(73775)), Value(0.0), 1) ? G.SOON2_792 : 1.7);
if ((((u_52581 < 0.5) || (d_52582 < ({ double t111025 = ((-num(get(o_52580, NM(58), SITE(73776)))) / 2.0); (t111025 - num(get(me_52571, NM(182), SITE(73777)))); }))) || (({ double t111026 = (d_52582 - (num(get(o_52580, NM(58), SITE(73778))) / 2.0)); (t111026 - num(get(me_52571, NM(182), SITE(73779)))); }) > (u_52581 * far7_52583)))) {
continue;
}
(void)({ const Value t111027 = f503(T4_52570, o_52580, G.B_793); ({ const Value t111028[] = {Value(function(w7872, "", 2, {me_52571, Value(u_52581), Value(far7_52583), o_52580, want_52569, T4_52570, Value(reinterpret_cast<uint64_t>(when_52574), 0), Value(reinterpret_cast<uint64_t>(need3_52573), 0), Value(reinterpret_cast<uint64_t>(who4_52575), 0), self}, 2))}; invoke(t111027, NM(21), SITE(73780), t111028, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_52575->v)) {
{
if ((({ const Value t111029 = self; const Value t111031 = get(t111029, NM(869), SITE(73781)); const double t111032 = (num(t111031) - num(get(T4_52570, NM(2749), SITE(73782)))); set(t111029, NM(869), Value(t111032), SITE(73783)); t111032; }) < 0.0)) {
(void)({ const double t111033 = 0.0; set(self, NM(2696), Value(t111033), SITE(73784)); t111033; });
}
}
} else {
{
(void)({ const Value t111034 = who4_52575->v; set(self, NM(907), t111034, SITE(73785)); t111034; });
if (!truthy(get(self, NM(2696), SITE(73786)))) {
({ const Value t111035 = self; const Value t111037 = get(t111035, NM(2746), SITE(73787)); const double t111038 = (num(t111037) + 1.0); set(t111035, NM(2746), Value(t111038), SITE(73788)); t111038; });
}
(void)({ const Value t111039 = need3_52573->v; set(self, NM(2696), t111039, SITE(73789)); t111039; });
(void)({ const double t111040 = 0.25; set(self, NM(869), Value(t111040), SITE(73790)); t111040; });
(void)({ const bool t111041 = true; set(T4_52570, NM(947), Value(t111041), SITE(73791)); t111041; });
}
}
if (!truthy(get(self, NM(2696), SITE(73792)))) {
return want_52569;
}
const Value t111044 = listOf(({ const Value t111042 = self; ({ const Value t111043[] = {(less(when_52574->v, Value(9.0), 0) ? add(when_52574->v, Value(0.1)) : Value(0.3))}; invoke(t111042, NM(419), SITE(73793), t111043, uint32_t(1)); }); })); Value lo_52576 = element(t111044, 0.0); Value hi_52577 = element(t111044, 1.0); Value y_52578 = ({ const Value t111045[] = {({ Value t111049 = (less(when_52574->v, Value(9.0), 0) ? ({ const Value t111046 = self; ({ const Value t111047[] = {when_52574->v}; invoke(t111046, NM(105), SITE(73794), t111047, uint32_t(1)); }); }) : Value((-num(({ const Value t111048[] = {get(T4_52570, NM(467), SITE(73795)), want_52569}; call(G.oursAt_236, undefined, t111048, uint32_t(2)); }))))); add(t111049, get(self, NM(2696), SITE(73796))); }), lo_52576, hi_52577}; call(G.clamp4_220, undefined, t111045, uint32_t(3)); }); double a2_52579 = ({ double t111050 = (-num(y_52578)); (t111050 / G.LANE2_790); });
return ((a2_52579 < 0.0) ? Value(((-num(y_52578)) / 2.4)) : ({ const Value t111051 = get(T4_52570, NM(549), SITE(73797)); ({ const Value t111052[] = {Value(a2_52579)}; invoke(t111051, NM(922), SITE(73798), t111052, uint32_t(1)); }); }));
}
// step 22259
Value w7873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52593 = c[0]; Value off3_52594 = c[1]; 
Value T4_52595 = get(self, NM(828), SITE(73819));
if (truthy(({ const Value t111069 = off3_52594; truthy(t111069) ? t111069 : Value(less(dt_52593, Value(0.0), 2)); }))) {
return undefined;
}
Value me_52596 = ({ const Value t111070[] = {T4_52595}; call(G.mine_788, undefined, t111070, uint32_t(1)); });
for (Walk t111071(get(T4_52595, NM(183), SITE(73820))); t111071.next();) { Value o_52597 = t111071.now();
{
if (truthy(({ const Value t111075 = get(o_52597, NM(523), SITE(73821)); truthy(t111075) ? t111075 : Value(({ double t111074 = std::fabs(({ Value t111072 = get(o_52597, NM(77), SITE(73822)); (num(t111072) - num(get(T4_52595, NM(77), SITE(73823)))); })); (t111074 > (({ double t111073 = (num(get(o_52597, NM(58), SITE(73824))) / 2.0); (t111073 + (num(get(T4_52595, NM(58), SITE(73825))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_52598 = f503(T4_52595, o_52597, G.B_793);
{ double n3_52599 = 0.0;
for (; ({ double t111077 = n3_52599; less(Value(t111077), lengthOf(l_52598, SITE(73826)), 0); }); (n3_52599 = (n3_52599 + 1.0))) {
{
Value x_52600 = ({ Value t111078 = me_52596; f505(t111078, element(l_52598, n3_52599)); });
if ((!truthy(x_52600) || less(get(x_52600, NM(127), SITE(73827)), Value(0.0), 2))) {
continue;
}
double u_52601 = ({ Value t111080 = get(T4_52595, NM(167), SITE(73828)); (num(t111080) - ({ Value t111079 = get(o_52597, NM(167), SITE(73829)); (num(t111079) * num(get(o_52597, NM(114), SITE(73830)))); })); }); double weight_52602 = (truthy(({ const Value t111083 = G.HEAVY2_795; ({ const Value t111084[] = {get(T4_52595, NM(56), SITE(73836))}; invoke(t111083, NM(57), SITE(73837), t111084, uint32_t(1)); }); })) ? (truthy(get(o_52597, NM(590), SITE(73831))) ? 0.5 : 0.12) : (truthy(({ const Value t111081 = G.LIGHT_796; ({ const Value t111082[] = {get(T4_52595, NM(56), SITE(73834))}; invoke(t111081, NM(57), SITE(73835), t111082, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_52597, NM(590), SITE(73833))) ? 0.85 : (less(get(o_52597, NM(58), SITE(73832)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_52603 = (-num(get(x_52600, NM(84), SITE(73838))));
if (truthy(({ const Value t111089 = ({ const Value t111087 = ({ const bool t111086 = ((less(get(o_52597, NM(114), SITE(73839)), Value(0.0), 1) && ({ double t111085 = n3_52599; (t111085 == (num(lengthOf(l_52598, SITE(73840))) - 1.0)); })) && less(get(x_52600, NM(127), SITE(73841)), Value(0.45), 1)); !t111086 ? Value(t111086) : get(x_52600, NM(359), SITE(73842)); }); !truthy(t111087) ? t111087 : Value((u_52601 > 0.0)); }); !truthy(t111089) ? t111089 : Value(({ Value t111088 = get(x_52600, NM(151), SITE(73843)); less(t111088, Value((1.2 + ((u_52601 * num(dt_52593)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t111091 = o_52597; Value t111090 = get(t111091, NM(2750), SITE(73844)); if (t111090.none()) { t111090 = get(o_52597, NM(167), SITE(73846)); set(t111091, NM(2750), t111090, SITE(73845)); } t111090; });
(void)({ const double t111094 = ({ Value t111093 = add(get(T4_52595, NM(167), SITE(73847)), Value(0.6)); Jmin(num(t111093), num(add(({ Value t111092 = get(o_52597, NM(167), SITE(73848)); add(t111092, Value((60.0 * num(dt_52593)))); }), Value((u_52601 * 0.5))))); }); set(o_52597, NM(167), Value(t111094), SITE(73849)); t111094; });
(void)({ const Value t111095 = o_52597; const Value t111097 = get(t111095, NM(77), SITE(73850)); const Value t111098 = add(t111097, Value(({ Value t111099 = get(x_52600, NM(151), SITE(73851)); Jmin(num(t111099), (16.0 * num(dt_52593))); }))); set(t111095, NM(77), t111098, SITE(73852)); t111098; });
}
}
double part_52604 = ({ Value t111100 = get(x_52600, NM(127), SITE(73853)); Jmin(num(t111100), (7.0 * num(dt_52593))); }); double ours3_52605 = Jmin((part_52604 * weight_52602), (5.5 * num(dt_52593))); Value y_52606 = add(get(me_52596, NM(8), SITE(73854)), Value((side7_52603 * ours3_52605))); double a2_52607 = ({ double t111101 = (-num(y_52606)); (t111101 / G.LANE2_790); });
const Value t111104 = listOf(({ const Value t111102 = self; ({ const Value t111103[] = {Value(0.0)}; invoke(t111102, NM(419), SITE(73855), t111103, uint32_t(1)); }); })); Value lo_52608 = element(t111104, 0.0); Value hi_52609 = element(t111104, 1.0); bool free4_52610 = ((side7_52603 > 0.0) ? less(y_52606, add(hi_52609, Value(0.05)), 2) : less(y_52606, Value((num(lo_52608) - 0.05)), 3));
if (free4_52610) {
{
(void)({ const Value t111107 = ((a2_52607 < 0.0) ? Value(((-num(y_52606)) / 2.4)) : ({ const Value t111105 = get(T4_52595, NM(549), SITE(73856)); ({ const Value t111106[] = {Value(a2_52607)}; invoke(t111105, NM(922), SITE(73857), t111106, uint32_t(1)); }); })); set(T4_52595, NM(922), t111107, SITE(73858)); t111107; });
if (((num(get(T4_52595, NM(1459), SITE(73859))) * (-side7_52603)) < 0.0)) {
(void)({ const Value t111108 = T4_52595; const Value t111110 = get(t111108, NM(1459), SITE(73860)); const double t111111 = (num(t111110) * 0.3); set(t111108, NM(1459), Value(t111111), SITE(73861)); t111111; });
}
(void)(me_52596 = ({ const Value t111112[] = {T4_52595}; call(G.mine_788, undefined, t111112, uint32_t(1)); }));
}
}
double his2_52611 = (part_52604 - (free4_52610 ? ours3_52605 : 0.0));
{
double s2_52612 = ((-side7_52603) * his2_52611);
if (truthy(n3_52599)) {
{
Value g_52613 = get(o_52597, NM(605), SITE(73862)); double L3_52614 = (num(get(element(l_52598, n3_52599), NM(182), SITE(73863))) * 2.0);
if (truthy(g_52613)) {
{
(void)({ const Value t111113 = g_52613; const Value t111115 = get(t111113, NM(534), SITE(73864)); const Value t111116 = add(t111115, Value((s2_52612 * num(get(o_52597, NM(114), SITE(73865)))))); set(t111113, NM(534), t111116, SITE(73866)); t111116; });
(void)({ const Value t111117 = g_52613; const Value t111119 = get(t111117, NM(600), SITE(73867)); const double t111120 = (num(t111119) - ((s2_52612 * num(get(o_52597, NM(114), SITE(73868)))) / (L3_52614 * 0.75))); set(t111117, NM(600), Value(t111120), SITE(73869)); t111120; });
(void)({ const Value t111122 = ({ const Value t111121 = get(g_52613, NM(604), SITE(73870)); !t111121.none() ? t111121 : Value(0.0); }); set(g_52613, NM(604), t111122, SITE(73871)); t111122; });
}
}
}
} else {
{
double k_52615 = (({ Value t111127 = ({ const Value t111123 = get(T4_52595, NM(4), SITE(73872)); ({ const Value t111124[] = {get(o_52597, NM(77), SITE(73873)), add(get(o_52597, NM(53), SITE(73874)), Value(0.01)), get(o_52597, NM(114), SITE(73875))}; invoke(t111123, NM(108), SITE(73876), t111124, uint32_t(3)); }); }); (num(t111127) - num(({ const Value t111125 = get(T4_52595, NM(4), SITE(73877)); ({ const Value t111126[] = {get(o_52597, NM(77), SITE(73878)), get(o_52597, NM(53), SITE(73879)), get(o_52597, NM(114), SITE(73880))}; invoke(t111125, NM(108), SITE(73881), t111126, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t111128 = o_52597; const Value t111130 = get(t111128, NM(53), SITE(73882)); const Value t111131 = add(t111130, Value(((-s2_52612) / ({ const double t111132 = k_52615; truthy(t111132) ? t111132 : 3.7; })))); set(t111128, NM(53), t111131, SITE(73883)); t111131; });
}
}
}
if ((({ Value t111134 = get(T4_52595, NM(123), SITE(73884)); (num(t111134) - num(({ const Value t111133 = get(o_52597, NM(856), SITE(73885)); !t111133.none() ? t111133 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_52616 = ({ const Value t111135[] = {Value(({ double t111137 = (0.12 + (std::fabs(u_52601) * (truthy(({ const Value t111136 = get(x_52600, NM(359), SITE(73886)); !truthy(t111136) ? t111136 : Value(less(get(x_52600, NM(127), SITE(73887)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t111137 + (num(get(x_52600, NM(127), SITE(73888))) * 0.5)); }))}; call(G.clamp4_220, undefined, t111135, uint32_t(1)); });
({ const Value t111138 = self; const Value t111140 = get(t111138, NM(2273), SITE(73889)); const double t111141 = (num(t111140) + 1.0); set(t111138, NM(2273), Value(t111141), SITE(73890)); t111141; });
(void)({ const Value t111142 = made(SHAPE(1333), {hard_52616, Value(side7_52603), Value(std::fabs(u_52601)), o_52597}); set(self, NM(1700), t111142, SITE(73891)); t111142; });
(void)({ const double t111143 = ((-side7_52603) * num(hard_52616)); set(o_52597, NM(2751), Value(t111143), SITE(73892)); t111143; });
}
}
(void)({ const Value t111144 = get(T4_52595, NM(123), SITE(73893)); set(o_52597, NM(856), t111144, SITE(73894)); t111144; });
}
} }
}
}
return undefined;
}
// function 22931
Value w7944(const Call& c) { (void)c;   const Value o_52984 = c.fn->held_()[0]; const Value a2_52989 = c.fn->held_()[1]; const Value z_52990 = c.fn->held_()[2]; const Value h4_52988 = c.fn->held_()[3];  Value e2_52997 = c[0]; 
return Value(((({ Value t112023 = get(get(e2_52997, NM(551), SITE(74750)), NM(114), SITE(74751)); !equal(t112023, get(o_52984, NM(114), SITE(74752))); }) && !(({ double t112024 = (Jmin(num(a2_52989), num(z_52990)) - num(h4_52988)); less(Value(t112024), add(get(e2_52997, NM(96), SITE(74753)), Value(0.05)), 1); }) || ({ Value t112025 = add(Value(Jmax(num(a2_52989), num(z_52990))), h4_52988); less(t112025, Value((num(get(e2_52997, NM(95), SITE(74754))) - 0.05)), 0); }))) && !(({ double t112026 = (num(a2_52989) - num(h4_52988)); less(Value(t112026), get(e2_52997, NM(96), SITE(74755)), 1); }) || ({ Value t112027 = add(a2_52989, h4_52988); less(t112027, get(e2_52997, NM(95), SITE(74756)), 0); }))));
}
// read 24973
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value t_53797 = c[0]; 
return made(SHAPE(1363), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t114659[] = {Value((num(t_53797) * 0.7))}; call(G.sin2_844, undefined, t114659, uint32_t(1)); })))))});
}
// downdog 24992
Value w8131(const Call& c) { (void)c;      
return made(SHAPE(1370), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// function 28686
Value w8215(const Call& c) { (void)c;   const double X_54087 = num(c.fn->held_()[0]); const double Y_54088 = num(c.fn->held_()[1]);  Value p_54092 = c[0]; 
return Value(({ double t115150 = (num(element(p_54092, 0.0)) - X_54087); Jhypot(t115150, (num(element(p_54092, 1.0)) - Y_54088)); }));
}
// tracks 29232
Value w8256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54283 = c[0]; 
Value R3_54284 = get(({ const Value t115502 = get(self, NM(4), SITE(78100)); ({ const Value t115503[] = {X_54283}; invoke(t115502, NM(87), SITE(78101), t115503, uint32_t(1)); }); }), NM(90), SITE(78102));
return Value(!!truthy(({ Value t115505; t115505 = ({ const Value t115506 = get(R3_54284, NM(1131), SITE(78103)); if (t115506.none()) goto L115504; ({ const Value t115507[] = {Value(function(w8257, "", 1, {self}, 2))}; invoke(t115506, NM(55), SITE(78104), t115507, uint32_t(1)); }); }); L115504: t115505; })));
}
// edge 29325
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value d_54354 = c[0]; Value side7_54355 = c[1]; 
return Value((30.0 - num(({ const Value t115661[] = {({ Value t115665 = ({ const Value t115662[] = {d_54354, get(G.STOP_672, NM(852), SITE(78194))}; call(G.lat_1005, undefined, t115662, uint32_t(2)); }); add(t115665, Value((2.2 * (({ Value t115664 = ({ const Value t115663[] = {d_54354}; call(G.abs4_992, undefined, t115663, uint32_t(1)); }); less(t115664, Value((num(get(G.STOP_672, NM(100), SITE(78195))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t115666[] = {d_54354, add(get(G.STOP_672, NM(852), SITE(78196)), side7_54355)}; call(G.lat_1005, undefined, t115666, uint32_t(2)); })}; call(G.max5_996, undefined, t115661, uint32_t(2)); }))));
}
// function 35367
static Sleeper g8483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55026 = c[0]; 
Value a2_55027 = ({ const Value t118186 = S37_55026; ({ const Value t118187[] = {TX(907), TX(687)}; invoke(t118186, NM(918), SITE(80329), t118187, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118188 = a2_55027; ({ const Value t118189[] = {get(S37_55026, NM(7), SITE(80330)), get(S37_55026, NM(108), SITE(80331))}; invoke(t118188, NM(916), SITE(80332), t118189, uint32_t(2)); }); })});
Value b_55028 = ({ const Value t118190 = S37_55026; ({ const Value t118191[] = {TX(930), add(get(S37_55026, NM(7), SITE(80333)), Value(0.7)), Value((num(get(S37_55026, NM(108), SITE(80334))) - 0.05))}; invoke(t118190, NM(925), SITE(80335), t118191, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118192 = a2_55027; ({ const Value t118193[] = {TX(180), Value(3.0)}; invoke(t118192, NM(920), SITE(80336), t118193, uint32_t(2)); }); })});
(void)({ const double t118194 = 1.0; set(a2_55027, NM(145), Value(t118194), SITE(80337)); t118194; });
(void)({ const Value t118195 = TX(75); set(a2_55027, NM(146), t118195, SITE(80338)); t118195; });
(void)(co_await Each{({ const Value t118196 = a2_55027; ({ const Value t118197[] = {TX(60), Value(1.2)}; invoke(t118196, NM(920), SITE(80339), t118197, uint32_t(2)); }); })});
if (truthy(({ const Value t118198 = S37_55026; ({ const Value t118199[] = {Value(0.25)}; invoke(t118198, NM(221), SITE(80340), t118199, uint32_t(1)); }); }))) {
{
(void)({ const Value t118200 = S37_55026; ({ const Value t118201[] = {TX(967), Value((-14.0)), b_55028}; invoke(t118200, NM(900), SITE(80341), t118201, uint32_t(3)); }); });
(void)({ const double t118202 = 1.0; set(b_55028, NM(943), Value(t118202), SITE(80342)); t118202; });
(void)(co_await Each{({ const Value t118203 = a2_55027; ({ const Value t118204[] = {TX(926), Value(2.0)}; invoke(t118203, NM(920), SITE(80343), t118204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118205 = a2_55027; ({ const Value t118206[] = {TX(788), Value(3.0)}; invoke(t118205, NM(920), SITE(80344), t118206, uint32_t(2)); }); })});
(void)({ const double t118207 = 0.0; set(b_55028, NM(943), Value(t118207), SITE(80345)); t118207; });
}
}
(void)(co_await Each{({ const Value t118208 = a2_55027; invoke(t118208, NM(922), SITE(80346), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 37763
Value w8675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_55627 = get(self, NM(1267), SITE(82752));
(void)({ const Value t121274 = self; Value t121273 = get(t121274, NM(494), SITE(82753)); if (!truthy(t121273)) { t121273 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_55627, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_55627, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_55627, undefined, nullptr, uint32_t(0))))))}); set(t121274, NM(494), t121273, SITE(82754)); } t121273; });
(void)({ const double t121275 = (5.0 + (12.0 * num(call(R3_55627, undefined, nullptr, uint32_t(0))))); set(self, NM(303), Value(t121275), SITE(82755)); t121275; });
(void)({ const Value t121276 = null; set(self, NM(2037), t121276, SITE(82756)); t121276; });
Value P14_55628 = get(self, NM(927), SITE(82757));
(void)({ const Value t121279 = (equal(get(P14_55628, NM(56), SITE(82759)), TX(41)) ? ({ const Value t121277 = G.TABLES_1080; ({ const Value t121278[] = {Value(function(w8676, "", 1, {}, 2))}; invoke(t121277, NM(16), SITE(82758), t121278, uint32_t(1)); }); }) : Value(array())); set(self, NM(1544), t121279, SITE(82760)); t121279; });
if (truthy(get(P14_55628, NM(419), SITE(82761)))) {
{
(void)({ const Value t121282 = ({ const Value t121280[] = {self, get(P14_55628, NM(419), SITE(82762)), ({ const Value t121281 = get(P14_55628, NM(106), SITE(82763)); truthy(t121281) ? t121281 : Value(1.0); })}; construct(G.Room_1051, t121280, uint32_t(3)); }); set(self, NM(419), t121282, SITE(82764)); t121282; });
Value S37_55631 = ({ const Value t121284 = ({ const Value t121283[] = {self, made(SHAPE(1463), {TX(1136), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(P14_55628, NM(859), SITE(82765)), Value(24.0)})}; construct(G.Scene_1176, t121283, uint32_t(3)); }); set(self, NM(2847), t121284, SITE(82766)); t121284; });
(void)({ const Value t121285 = S37_55631; ({ const Value t121286[] = {({ const Value t121287 = get(self, NM(419), SITE(82767)); ({ const Value t121288[] = {S37_55631}; invoke(t121287, NM(1186), SITE(82768), t121288, uint32_t(1)); }); })}; invoke(t121285, NM(317), SITE(82769), t121286, uint32_t(1)); }); });
}
}
Value E2_55629 = get(self, NM(480), SITE(82770));
if (({ Value t121289 = call(R3_55627, undefined, nullptr, uint32_t(0)); less(t121289, Value((0.5 + (0.45 * num(E2_55629)))), 0); })) {
(void)({ const Value t121290 = self; invoke(t121290, NM(1314), SITE(82771), nullptr, uint32_t(0)); });
}
if (({ Value t121291 = call(R3_55627, undefined, nullptr, uint32_t(0)); less(t121291, Value(((0.4 * num(E2_55629)) - 0.1)), 0); })) {
(void)({ const Value t121292 = self; invoke(t121292, NM(1314), SITE(82772), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 38014
Value w8731(const Call& c) { (void)c;   const Value P14_55828 = c.fn->held_()[0]; const Value a2_55827 = c.fn->held_()[1];  Value K_55829 = c[0]; 
Value X_55830 = ({ Value t121753 = get(P14_55828, NM(77), SITE(83184)); add(t121753, get(a2_55827, NM(7), SITE(83185))); }); double m3_55831 = ({ Value t121755 = get(K_55829, NM(181), SITE(83186)); (num(t121755) / num(({ Value t121754 = get(a2_55827, NM(108), SITE(83187)); add(t121754, get(K_55829, NM(285), SITE(83188))); }))); });
return listed({get(a2_55827, NM(108), SITE(83189)), Value(function(w8732, "", 0, {K_55829, a2_55827, X_55830, Value(m3_55831)}, 2))});
}
// flowers 38343
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value K_56219 = c[0]; Value a2_56220 = c[1]; Value x_56221 = c[2]; Value y_56222 = c[3]; Value m3_56223 = c[4]; Value t_56224 = c[5]; 
Value P14_56225 = ({ const Value t122255[] = {K_56219, a2_56220, x_56221, y_56222, m3_56223}; call(G.pen2_1184, undefined, t122255, uint32_t(5)); });
{ double i_56226 = 0.0;
for (; (i_56226 < 6.0); (i_56226 = (i_56226 + 1.0))) {
{
(void)({ const Value t122257 = P14_56225; ({ const Value t122258[] = {listed({listed({Value(((i_56226 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_56226 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t122259[] = {TX(387)}; call(t_56224, undefined, t122259, uint32_t(1)); }), Value(0.015)}; invoke(t122257, NM(48), SITE(83447), t122258, uint32_t(3)); }); });
(void)({ const Value t122260 = P14_56225; ({ const Value t122261[] = {Value(((i_56226 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t122262[] = {({ Value t122263 = listed({TX(388), TX(389), TX(6806)}); element(t122263, Jmod(i_56226, 3.0)); })}; call(t_56224, undefined, t122262, uint32_t(1)); }), Value(false)}; invoke(t122260, NM(231), SITE(83448), t122261, uint32_t(5)); }); });
}
} }
return undefined;
}
// rnd 38580
Value w8820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t122624[] = {get(get(self, NM(4), SITE(83661)), NM(106), SITE(83662)), Value(830.0), Value(({ const Value t122625 = self; const Value t122627 = get(t122625, NM(115), SITE(83663)); const double t122628 = (num(t122627) + 1.0); set(t122625, NM(115), Value(t122628), SITE(83664)); t122628; }))}; call(G.hash_224, undefined, t122624, uint32_t(3)); });
}
// blink 38974
Value w8836(const Call& c) { (void)c;     Value c2_56513 = c[0]; Value x_56514 = c[1]; Value y_56515 = c[2]; Value o_56516 = c[3]; 
if ((Jmod(num(get(o_56516, NM(123), SITE(84126))), 1.1) < 0.12)) {
{
(void)({ const Value t123200 = ({ const Value t123198 = o_56516; ({ const Value t123199[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_56516, NM(203), SITE(84127))}; invoke(t123198, NM(233), SITE(84128), t123199, uint32_t(2)); }); }); set(c2_56513, NM(25), t123200, SITE(84129)); t123200; });
(void)({ const Value t123201 = c2_56513; ({ const Value t123202[] = {Value((num(x_56514) - 1.0)), add(y_56515, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t123201, NM(44), SITE(84130), t123202, uint32_t(4)); }); });
}
}
return undefined;
}
// a2 39682
Value f8846(Value v_56572, double s2_56573, Value f3_56567, Value n3_56569) { if (missing(s2_56573)) s2_56573 = 1.0; 
return ({ const Value t123280[] = {listed({Value(((num(element(v_56572, 0.0)) * num(n3_56569)) * s2_56573)), Value(((num(element(v_56572, 1.0)) * num(n3_56569)) * s2_56573)), Value(((num(element(v_56572, 2.0)) * num(n3_56569)) * s2_56573))})}; call(f3_56567, undefined, t123280, uint32_t(1)); });
}
// begin 39753
Value w8855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56597 = c[0]; 
Value w_56598 = get(self, NM(4), SITE(84229)); Value e_56600 = made(SHAPE(1480), {get(self, NM(203), SITE(84230)), ({ const Value t123332 = get(self, NM(120), SITE(84231)); truthy(t123332) ? t123332 : made(SHAPE(1481), {Value(0.0)}); }), get(self, NM(333), SITE(84232))}); Value l_56601 = ({ const Value t123334 = ({ Value t123333 = get(get(w_56598, NM(78), SITE(84233)), NM(2725), SITE(84234)); element(t123333, get(p_56597, NM(376), SITE(84235))); }); ({ const Value t123335[] = {Value(function(w8857, "", 1, {e_56600}, 2))}; invoke(t123334, NM(52), SITE(84236), t123335, uint32_t(1)); }); }); Value sum5_56602 = ({ const Value t123336 = l_56601; ({ const Value t123337[] = {Value(function(w8858, "", 2, {}, 2)), Value(0.0)}; invoke(t123336, NM(498), SITE(84237), t123337, uint32_t(2)); }); });
if (!truthy(sum5_56602)) {
return null;
}
double r_56603 = (num(f8856(0.0, MISSING, w_56598, p_56597)) * num(sum5_56602)); Value k_56604 = element(({ const Value t123338 = l_56601; ({ const Value t123339[] = {Value((-1.0))}; invoke(t123338, NM(53), SITE(84238), t123339, uint32_t(1)); }); }), 0.0);
for (Walk t123340(l_56601); t123340.next();) { Value q2_56615 = t123340.now();
if (((r_56603 = ({ double t123341 = r_56603; (t123341 - num(element(q2_56615, 1.0))); })) < 0.0)) {
{
(void)(k_56604 = element(q2_56615, 0.0));
break;
}
}
}
Value K_56605 = ({ const Value t123343 = ({ Value t123342 = G.KIND8_1215; element(t123342, k_56604); }); truthy(t123343) ? t123343 : get(G.KIND8_1215, NM(2852), SITE(84239)); }); double n3_56606 = double(i32(num(({ Value t123346 = element(get(K_56605, NM(115), SITE(84240)), 0.0); add(t123346, Value(({ Value t123345 = f8856(1.0, MISSING, w_56598, p_56597); (num(t123345) * (({ Value t123344 = element(get(K_56605, NM(115), SITE(84241)), 1.0); (num(t123344) - num(element(get(K_56605, NM(115), SITE(84242)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_56607 = (less(f8856(2.0, MISSING, w_56598, p_56597), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_56608 = ({ Obj* t123347 = object(9); copyInto(t123347, p_56597); t123347->put(NM(135), k_56604); t123347->put(NM(986), K_56605); t123347->put(NM(115), Value(n3_56606)); t123347->put(NM(100), Value(from3_56607)); t123347->put(NM(122), Value(0.0)); t123347->put(NM(1993), Value(0.0)); t123347->put(NM(1992), Value(false)); t123347->put(NM(183), Value(array())); Value{t123347}; }); double wide4_56609 = Jmin(20.0, (n3_56606 * num(get(K_56605, NM(303), SITE(84243)))));
(void)({ const double t123348 = ((wide4_56609 / 2.0) + 2.0); set(g_56608, NM(345), Value(t123348), SITE(84244)); t123348; });
{ double j_56616 = 0.0;
for (; (j_56616 < n3_56606); (j_56616 = (j_56616 + 1.0))) {
{
Value small11_56617 = ({ const Value t123351 = ({ const Value t123350 = get(K_56605, NM(832), SITE(84245)); !truthy(t123350) ? t123350 : Value((n3_56606 > 2.0)); }); !truthy(t123351) ? t123351 : Value(((j_56616 == 1.0) || (j_56616 == 4.0))); }); double z0_56618 = ((from3_56607 > 0.0) ? (39.5 + (5.0 * num(f8856(3.0, j_56616, w_56598, p_56597)))) : (26.0 - (1.6 * num(f8856(3.0, j_56616, w_56598, p_56597))))); double post2_56619 = ((Jmod(j_56616, 5.0) == 4.0) ? z0_56618 : (28.6 + (6.6 * Jmod(num(({ double t123352 = (j_56616 * 0.618); add(Value(t123352), f8856(4.0, MISSING, w_56598, p_56597)); })), 1.0)))); double out10_56620 = (41.5 + (6.0 * num(f8856(5.0, j_56616, w_56598, p_56597)))); Value base10_56621 = (truthy(small11_56617) ? get(K_56605, NM(832), SITE(84246)) : k_56604);
(void)({ const Value t123353 = get(g_56608, NM(183), SITE(84247)); ({ const Value t123354[] = {made(SHAPE(1482), {Value(j_56616), base10_56621, ({ Value t123357 = ({ Value t123355 = get(p_56597, NM(77), SITE(84248)); add(t123355, Value(((((j_56616 + 0.5) / n3_56606) - 0.5) * wide4_56609))); }); add(t123357, Value((({ double t123356 = (num(f8856(6.0, j_56616, w_56598, p_56597)) - 0.5); (t123356 * num(get(K_56605, NM(303), SITE(84249)))); }) * 0.6))); }), Value(z0_56618), Value(post2_56619), Value(out10_56620), Value((less(f8856(7.0, j_56616, w_56598, p_56597), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f8856(8.0, j_56616, w_56598, p_56597)))), Value((1.0 + (5.5 * num(f8856(9.0, j_56616, w_56598, p_56597))))), Value(({ double t123359 = ({ double t123358 = (3.0 + ((11.0 * j_56616) / n3_56606)); (t123358 + (2.0 * num(f8856(10.0, j_56616, w_56598, p_56597)))); }); (t123359 * num(get(K_56605, NM(757), SITE(84250)))); })), f8856(11.0, j_56616, w_56598, p_56597), Value((0.92 + (0.14 * num(f8856(12.0, j_56616, w_56598, p_56597))))), f8856(13.0, MISSING, w_56598, p_56597), Value(0.0), TX(6670), Value(0.0)})}; invoke(t123353, NM(2), SITE(84251), t123354, uint32_t(1)); }); });
}
} }
if (truthy(get(K_56605, NM(635), SITE(84252)))) {
(void)({ const Value t123361 = made(SHAPE(1483), {Value((({ Value t123360 = get(p_56597, NM(77), SITE(84253)); (num(t123360) - num(get(g_56608, NM(345), SITE(84254)))); }) - 0.5)), Value(((from3_56607 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_56597, NM(115), SITE(84255))}); set(g_56608, NM(1656), t123361, SITE(84256)); t123361; });
}
return g_56608;
}
// function 41556
Value w8929(const Call& c) { (void)c;     Value q2_56967 = c[0]; 
return ({ const Value t124021 = q2_56967; invoke(t124021, NM(1054), SITE(84718), nullptr, uint32_t(0)); });
}
// box 46131
Value w9036(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1539;
}
// function 46431
Value w9145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_57359 = num(c.fn->held_()[0]); const Value someLane_57373 = c.fn->held_()[1]; const Value on13_57382 = c.fn->held_()[2]; const Value k0_57374 = c.fn->held_()[3]; const Value area5_57365 = c.fn->held_()[4]; const Value w_57357 = c.fn->held_()[5]; const Value free4_57367 = c.fn->held_()[6]; const Value N8_57360 = c.fn->held_()[7]; const Value out10_57356 = c.fn->held_()[8];  Value h4_57439 = c[0]; 
double X_57440 = (S03_57359 + (5.0 * num(({ const Value t124992[] = {Value((10.0 * num(({ const Value t124993[] = {Value(0.0)}; call(h4_57439, undefined, t124993, uint32_t(1)); }))))}; call(G.floor4_1342, undefined, t124992, uint32_t(1)); })))); double o_57441 = f9142(Value(X_57440), ({ const Value t124994[] = {Value(1.0)}; call(h4_57439, undefined, t124994, uint32_t(1)); }), w_57357);
if ((!truthy(f9144(Value(X_57440), Value((X_57440 + 5.0)), free4_57367, N8_57360)) || ({ Value t124997 = get(({ const Value t124995 = self; ({ const Value t124996[] = {Value(X_57440)}; invoke(t124995, NM(91), SITE(85280), t124996, uint32_t(1)); }); }), NM(66), SITE(85281)); !equal(t124997, get(k0_57374, NM(66), SITE(85282))); }))) {
return undefined;
}
double n3_57442 = (less(({ const Value t124998[] = {Value(2.0)}; call(h4_57439, undefined, t124998, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__57443 = ({ const Value t124999[] = {Value(3.0)}; call(h4_57439, undefined, t124999, uint32_t(1)); });
(void)({ Value t125000 = listed({listed({Value((X_57440 + 0.05)), Value((o_57441 - 1.8))}), listed({Value(((X_57440 + (5.0 * n3_57442)) - 0.05)), Value((o_57441 - 1.8))}), listed({Value(((X_57440 + (5.0 * n3_57442)) - 0.05)), Value((o_57441 + 1.8))}), listed({Value((X_57440 + 0.05)), Value((o_57441 + 1.8))})}); Value t125001 = (less(new__57443, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__57443, Value(0.7), 0) ? 1.1 : 0.9))); f9132(t125000, t125001, made(SHAPE(1510), {Value((less(new__57443, Value(0.34), 0) ? 0.5 : 0.25))}), out10_57356); });
return undefined;
}
// function 46592
Value w9173(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_57600 = c.fn->held_()[0]; const Value near13_57605 = c.fn->held_()[1]; const Value far7_57606 = c.fn->held_()[2]; const Value dirt2_57607 = c.fn->held_()[3]; const Value area5_57603 = c.fn->held_()[4]; const Value j_57599 = c.fn->held_()[5];  Value h4_57621 = c[0]; Value i_57622 = c[1]; 
Value X_57623 = add(S03_57600, Value(({ Value t125334 = ({ const Value t125333[] = {Value(0.0)}; call(h4_57621, undefined, t125333, uint32_t(1)); }); (num(t125334) * G.CELL7_1338); }))); Value o_57624 = ({ Value t125338 = listed({add(({ const Value t125335[] = {X_57623}; call(near13_57605, undefined, t125335, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t125336[] = {X_57623}; call(far7_57606, undefined, t125336, uint32_t(1)); })) - 0.6))}); element(t125338, double(i32((num(({ const Value t125337[] = {Value(1.0)}; call(h4_57621, undefined, t125337, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t125339[] = {X_57623}; call(dirt2_57607, undefined, t125339, uint32_t(1)); }))) {
{ double e_57625 = 0.0;
for (; (e_57625 < 3.0); (e_57625 = (e_57625 + 1.0))) {
(void)({ const Value t125341[] = {({ const Value t125342 = self; ({ const Value t125343[] = {add(X_57623, Value(({ double t125345 = (e_57625 - 1.0); (t125345 * (0.5 + (1.2 * num(({ const Value t125344[] = {Value(2.0)}; call(h4_57621, undefined, t125344, uint32_t(1)); }))))); }))), add(o_57624, Value(((num(({ const Value t125346 = self; ({ const Value t125347[] = {Value(210.0), add(Value((num(j_57599) * 8.0)), i_57622), Value(e_57625)}; invoke(t125346, NM(182), SITE(85351), t125347, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t125348 = self; ({ const Value t125349[] = {Value(211.0), add(Value((num(j_57599) * 8.0)), i_57622), Value(e_57625)}; invoke(t125348, NM(182), SITE(85352), t125349, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t125351 = ({ double t125350 = (num(j_57599) * 64.0); (t125350 + (num(i_57622) * 4.0)); }); (t125351 + e_57625); }))}; invoke(t125342, NM(1789), SITE(85353), t125343, uint32_t(5)); }); }), Value((truthy(double(i32(e_57625) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(196), {Value(0.3)})}; call(area5_57603, undefined, t125341, uint32_t(3)); });
} }
}
return undefined;
}
// function 47119
Value w9222(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_57983 = c.fn->held_()[0]; const Value ph_57978 = c.fn->held_()[1]; const Value l_57980 = c.fn->held_()[2];  Value x_57985 = c[0]; Value y_57986 = c[1]; 
Value m3_57987 = ({ const Value t125889[] = {add(Value((num(x_57985) * 0.1)), q0_57983), Value(({ double t125890 = (num(y_57986) * 0.1); (t125890 + (num(ph_57978) * 0.008)); }))}; call(G.fb_1376, undefined, t125889, uint32_t(2)); }); Value m22_57988 = ({ const Value t125891[] = {Value((num(x_57985) * 0.5)), add(Value((num(y_57986) * 0.5)), q0_57983)}; call(G.fb_1376, undefined, t125891, uint32_t(2)); });
double a2_57989 = 0.0;
for (Walk t125892(l_57980); t125892.next();) { const Value t125893 = listOf(t125892.now()); Value cx_57990 = element(t125893, 0.0); Value cy_57991 = element(t125893, 1.0); Value L3_57992 = element(t125893, 2.0); Value w_57993 = element(t125893, 3.0); Value an2_57994 = element(t125893, 4.0); Value bow4_57995 = element(t125893, 5.0); Value k_57996 = element(t125893, 6.0); Value s2_57997 = element(t125893, 7.0); Value fan3_57998 = element(t125893, 8.0);
{
double dx_57999 = (num(x_57985) - num(cx_57990)); double dy_58000 = (num(y_57986) - num(cy_57991)); double c2_58001 = std::cos(num(an2_57994)); double q2_58002 = std::sin(num(an2_57994)); double u_58003 = (((dx_57999 * c2_58001) + (dy_58000 * q2_58002)) / num(L3_57992));
if (((u_58003 < (-1.2)) || (u_58003 > 1.2))) {
continue;
}
double v_58004 = ({ double t125895 = ({ double t125894 = ((((-dx_57999) * q2_58002) + (dy_58000 * c2_58001)) - (((num(bow4_57995) * num(w_57993)) * 1.6) * ((u_58003 * u_58003) - 0.3))); (t125894 + (0.05 * num(m3_57987))); }); (t125895 / (num(w_57993) * (1.0 + (num(fan3_57998) * u_58003)))); });
if (((v_58004 < (-2.4)) || (v_58004 > 2.4))) {
continue;
}
Value th2_58005 = ({ const Value t125896[] = {add(Value((u_58003 * 0.055)), s2_57997), Value(((v_58004 * 0.16) + (num(s2_57997) * 0.7)))}; call(G.fb_1376, undefined, t125896, uint32_t(2)); }); Value t2_58006 = ({ const Value t125897[] = {Value(((u_58003 * 0.08) - num(s2_57997))), Value(((v_58004 * 0.46) + (0.012 * num(m22_57988))))}; call(G.fb_1376, undefined, t125897, uint32_t(2)); }); Value t3_58007 = ({ const Value t125898[] = {add(Value((u_58003 * 0.13)), s2_57997), Value(((v_58004 * 1.05) + (0.02 * num(m22_57988))))}; call(G.fb_1376, undefined, t125898, uint32_t(2)); }); double e_58008 = (std::exp((((-v_58004) * v_58004) * 1.3)) * (1.0 - num(({ const Value t125899[] = {Value(({ double t125900 = (std::fabs(u_58003) + (0.5 * num(th2_58005))); (t125900 + (0.35 * num(m22_57988))); })), Value(0.3), Value(1.0)}; call(G.ease_223, undefined, t125899, uint32_t(3)); }))));
(void)(a2_57989 = ({ double t125906 = a2_57989; (t125906 + ({ double t125905 = (e_58008 * num(k_57996)); (t125905 * num(({ const Value t125901[] = {Value(({ double t125904 = ({ double t125903 = ({ double t125902 = (0.3 + (1.15 * num(th2_58005))); (t125902 + (0.85 * num(t2_58006))); }); (t125903 + (0.5 * num(t3_58007))); }); (t125904 + (0.35 * num(m22_57988))); }))}; call(G.clamp4_220, undefined, t125901, uint32_t(1)); }))); })); }));
}
}
(void)(a2_57989 = (1.0 - std::exp(((-1.7) * a2_57989))));
(void)(G.A_1378 = Value(a2_57989));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.22 * (1.0 - a2_57989))));
return undefined;
}
// constructor 50176
Value w9420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_59147 = c[0]; 
(void)({ const Value t129152 = world_59147; set(self, NM(4), t129152, SITE(88014)); t129152; });
(void)({ const Value t129153 = null; set(self, NM(123), t129153, SITE(88015)); t129153; });
(void)({ const double t129154 = 0.0; set(self, NM(1190), Value(t129154), SITE(88016)); t129154; });
(void)({ const double t129155 = 0.0; set(self, NM(1924), Value(t129155), SITE(88017)); t129155; });
(void)({ const double t129156 = 0.0; set(self, NM(2927), Value(t129156), SITE(88018)); t129156; });
(void)({ const double t129157 = 0.0; set(self, NM(525), Value(t129157), SITE(88019)); t129157; });
(void)({ const double t129158 = 1.0; set(self, NM(893), Value(t129158), SITE(88020)); t129158; });
(void)({ const Value t129160 = ({ const Value t129159[] = {self}; construct(G.Wild_1473, t129159, uint32_t(1)); }); set(self, NM(1039), t129160, SITE(88021)); t129160; });
(void)({ const Value t129161 = G.soft3_6147; set(self, NM(855), t129161, SITE(88022)); t129161; });
return self;
}
// glass 50311
Value w9433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59236 = c[0]; 
Value key7_59237 = (truthy(get(o_59236, NM(1391), SITE(88204))) ? add(TX(1433), get(o_59236, NM(135), SITE(88201))) : ({ Value t129324 = get(o_59236, NM(135), SITE(88202)); add(t129324, ({ const Value t129323 = get(o_59236, NM(552), SITE(88203)); truthy(t129323) ? t129323 : TX(2); })); }));
Value g_59238 = ({ const Value t129325 = G.GLASS3_1482; ({ const Value t129326[] = {key7_59237}; invoke(t129325, NM(176), SITE(88205), t129326, uint32_t(1)); }); });
if (({ Value t129327 = g_59238; !equal(t129327, ({ 0.0; undefined; })); })) {
return g_59238;
}
(void)(g_59238 = null);
if (truthy(get(o_59236, NM(1391), SITE(88206)))) {
{
Value a2_59239 = ({ Value t129328 = G.ART_1313; element(t129328, get(o_59236, NM(135), SITE(88207))); });
if (truthy(a2_59239)) {
{
double mid5_59240 = (num(({ Value t129329 = get(a2_59239, NM(532), SITE(88208)); add(t129329, get(a2_59239, NM(534), SITE(88209))); })) / 2.0); Value P14_59241 = Value(array());
for (Walk t129330(({ const Value t129331 = Value(array()); ({ const Value t129332[] = {({ const Value t129333 = get(a2_59239, NM(266), SITE(88210)); truthy(t129333) ? t129333 : Value(array()); })}; invoke(t129331, NM(386), SITE(88211), t129332, uint32_t(1)); }); })); t129330.next();) { Value t_59242 = t129330.now();
(void)({ const Value t129334 = P14_59241; ({ const Value t129335[] = {({ const Value t129338 = ({ const Value t129336 = t_59242; ({ const Value t129337[] = {regex(TX(1398), "g")}; invoke(t129336, NM(1043), SITE(88212), t129337, uint32_t(1)); }); }); ({ const Value t129339[] = {Value(function(w9434, "", 1, {}, 2))}; invoke(t129338, NM(16), SITE(88213), t129339, uint32_t(1)); }); })}; invoke(t129334, NM(2), SITE(88214), t129335, uint32_t(1)); }); });
}
(void)(g_59238 = made(SHAPE(1557), {f1761(P14_59241, Value(mid5_59240)), listed({Value((num(get(get(a2_59239, NM(581), SITE(88215)), NM(7), SITE(88216))) - mid5_59240)), Value((num(get(get(a2_59239, NM(581), SITE(88217)), NM(8), SITE(88218))) - 0.12))}), listed({Value(((num(get(a2_59239, NM(532), SITE(88219))) - mid5_59240) - 0.12))})}));
}
}
}
} else {
{
Value q2_59245 = ({ Value t129340 = get(o_59236, NM(135), SITE(88220)); f470(t129340, get(o_59236, NM(552), SITE(88221))); }); Value F6_59246 = ({ Value t129342; t129342 = ({ const Value t129343 = q2_59245; if (t129343.none()) goto L129341; get(t129343, NM(359), SITE(88222)); }); L129341: t129342; }); Value last4_59247 = ({ Value t129345; t129345 = ({ Value t129347 = ({ const Value t129346 = q2_59245; if (t129346.none()) goto L129344; get(t129346, NM(531), SITE(88223)); }); element(t129347, (num(lengthOf(get(q2_59245, NM(531), SITE(88224)), SITE(88225))) - 1.0)); }); L129344: t129345; });
if (truthy(F6_59246)) {
{
Value P14_59248 = Value(array());
Value x_59249 = Value(0.0); Value y_59250 = Value(0.0);
for (Walk t129348(({ const Value t129351 = ({ const Value t129350 = get(F6_59246, NM(2675), SITE(88226)); truthy(t129350) ? t129350 : TX(2); }); ({ const Value t129352[] = {regex(TX(6694), "g")}; invoke(t129351, NM(2264), SITE(88227), t129352, uint32_t(1)); }); })); t129348.next();) { const Value t129349 = listOf(t129348.now()); Value k_59252 = element(t129349, 1.0); Value n3_59253 = element(t129349, 2.0);
{
Value v_59254 = ({ const Value t129356 = ({ const Value t129355 = ({ const Value t129353 = n3_59253; ({ const Value t129354[] = {regex(TX(6961), "g")}; invoke(t129353, NM(1043), SITE(88228), t129354, uint32_t(1)); }); }); truthy(t129355) ? t129355 : Value(array()); }); ({ const Value t129357[] = {global(NM(1041), SITE(88229))}; invoke(t129356, NM(16), SITE(88230), t129357, uint32_t(1)); }); });
if (equal(k_59252, TX(1643))) {
(void)({ const Value t129358 = P14_59248; ({ const Value t129359[] = {Value(array())}; invoke(t129358, NM(2), SITE(88231), t129359, uint32_t(1)); }); });
}
if (equal(k_59252, TX(1891))) {
(void)(x_59249 = element(v_59254, 0.0));
} else {
if (equal(k_59252, TX(1622))) {
(void)(y_59250 = element(v_59254, 0.0));
} else {
{
(void)(x_59249 = element(v_59254, (num(lengthOf(v_59254, SITE(88232))) - 2.0)));
(void)(y_59250 = element(v_59254, (num(lengthOf(v_59254, SITE(88233))) - 1.0)));
}
}
}
(void)({ Value t129361; t129361 = ({ const Value t129362 = element(P14_59248, (num(lengthOf(P14_59248, SITE(88234))) - 1.0)); if (t129362.none()) goto L129360; ({ const Value t129363[] = {listed({x_59249, y_59250})}; invoke(t129362, NM(2), SITE(88235), t129363, uint32_t(1)); }); }); L129360: t129361; });
}
}
Value off3_59251 = (!equal(last4_59247, F6_59246) ? element(get(F6_59246, NM(436), SITE(88236)), 0.0) : Value(0.0));
(void)(g_59238 = made(SHAPE(1557), {f1761(P14_59248, get(q2_59245, NM(550), SITE(88237))), ({ const Value t129365 = get(last4_59247, NM(534), SITE(88238)); !truthy(t129365) ? t129365 : listed({Value(({ Value t129364 = add(element(get(last4_59247, NM(534), SITE(88239)), 0.0), off3_59251); (num(t129364) - num(get(q2_59245, NM(550), SITE(88240)))); })), Value((num(element(get(last4_59247, NM(534), SITE(88241)), 1.0)) - 0.12))}); }), listed({Value((({ Value t129366 = get(F6_59246, NM(532), SITE(88242)); (num(t129366) - num(get(q2_59245, NM(550), SITE(88243)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t129367 = G.GLASS3_1482; ({ const Value t129368[] = {key7_59237, g_59238}; invoke(t129367, NM(179), SITE(88244), t129368, uint32_t(2)); }); });
return g_59238;
}
// hubclock 51730
Value w9560(const Call& c) { Globals& G = *now_; (void)c;     Value p_60301 = c[0]; Value d_60302 = c[1]; Value t131433 = c[2]; if (t131433.undef()) t131433 = Value(object()); Value s2_60303 = t131433; 
(void)({ const Value t131434 = p_60301; ({ const Value t131435[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t131436 = p_60301; ({ const Value t131437[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7074)}), listed({Value(0.5), TX(1697)}), listed({Value(1.0), TX(1685)})}; invoke(t131436, NM(236), SITE(89752), t131437, uint32_t(7)); }); })}; invoke(t131434, NM(112), SITE(89753), t131435, uint32_t(4)); }); });
(void)({ const Value t131438 = p_60301; ({ const Value t131439[] = {Value(0.0), Value(0.0), Value(0.14), TX(2445)}; invoke(t131438, NM(112), SITE(89754), t131439, uint32_t(4)); }); });
double h4_60304 = ({ double t131442 = Jmod(num(({ const Value t131440 = d_60302; invoke(t131440, NM(1265), SITE(89755), nullptr, uint32_t(0)); })), 12.0); (t131442 + (num(({ const Value t131441 = d_60302; invoke(t131441, NM(1266), SITE(89756), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_60305 = ({ const Value t131443 = d_60302; invoke(t131443, NM(1266), SITE(89757), nullptr, uint32_t(0)); });
{ double n3_60311 = 0.0;
for (; (n3_60311 < 12.0); (n3_60311 = (n3_60311 + 1.0))) {
(void)({ const Value t131445 = p_60301; ({ const Value t131446[] = {listed({listed({Value((std::sin((({ double t131447 = n3_60311; (t131447 * G.TAU28_1485); }) / 12.0)) * 0.115)), Value((std::cos((({ double t131448 = n3_60311; (t131448 * G.TAU28_1485); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t131449 = n3_60311; (t131449 * G.TAU28_1485); }) / 12.0)) * 0.13)), Value((std::cos((({ double t131450 = n3_60311; (t131450 * G.TAU28_1485); }) / 12.0)) * 0.13))})}), G.INK3_1489, Value(0.008)}; invoke(t131445, NM(183), SITE(89758), t131446, uint32_t(3)); }); });
} }
(void)f9561((h4_60304 / 12.0), 0.07, 0.014, undefined, p_60301);
(void)f9561((num(m3_60305) / 60.0), 0.105, 0.01, undefined, p_60301);
(void)({ double t131451 = (num(get(s2_60303, NM(1785), SITE(89759))) / 60.0); f9561(t131451, 0.11, 0.005, G.RED6_1500, p_60301); });
return undefined;
}
// soilWet 53135
Value w9680(const Call& c) { (void)c;     Value w_60770 = c[0]; 
return Value(equal(get(get(w_60770, NM(78), SITE(90402)), NM(49), SITE(90403)), TX(70)));
}
// get 54050
Value w9716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60907 = c[0]; 
double i_60908 = 0.0; bool same_60909 = !!truthy(get(self, NM(171), SITE(90458)));
for (Keys t132644(G.STEP6_1673); t132644.next();) { Value k_60911 = t132644.now();
{
Value v_60912 = element(q2_60907, k_60911);
if (equal(v_60912, ({ 0.0; undefined; }))) {
{
(i_60908 = (i_60908 + 1.0));
continue;
}
}
if (!(({ double t132646 = std::fabs((num(v_60912) - num(({ Value t132645 = get(self, NM(193), SITE(90459)); element(t132645, i_60908); })))); (t132646 * num(element(G.STEP6_1673, k_60911))); }) < 1.0)) {
{
(void)(same_60909 = false);
}
}
(i_60908 = (i_60908 + 1.0));
}
}
double s2_60910 = (std::log(Jmax(30.0, num(({ const Value t132647 = get(q2_60907, NM(184), SITE(90460)); !t132647.none() ? t132647 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_60910 - num(({ Value t132648 = get(self, NM(193), SITE(90461)); element(t132648, i_60908); })))) < 1.0)) {
(void)(same_60909 = false);
}
if ((({ Value t132650 = ({ Value t132649 = get(self, NM(193), SITE(90462)); element(t132649, (i_60908 + 1.0)); }); !equal(t132650, get(q2_60907, NM(106), SITE(90463))); }) || ({ Value t132652 = ({ Value t132651 = get(self, NM(193), SITE(90464)); element(t132651, (i_60908 + 2.0)); }); !equal(t132652, get(q2_60907, NM(438), SITE(90465))); }))) {
(void)(same_60909 = false);
}
if (same_60909) {
return get(self, NM(171), SITE(90466));
}
(void)(i_60908 = 0.0);
for (Keys t132653(G.STEP6_1673); t132653.next();) { Value k_60913 = t132653.now();
(void)({ Value t132656 = get(self, NM(193), SITE(90467)); double t132657 = ({ const double t132654 = i_60908; i_60908 = (t132654 + 1.0); t132654; }); ({ const Value t132655 = element(q2_60907, k_60913); put(t132656, Value(t132657), t132655); t132655; }); });
}
(void)({ Value t132659 = get(self, NM(193), SITE(90468)); ({ const double t132658 = s2_60910; put(t132659, Value(i_60908), Value(t132658)); t132658; }); });
(void)({ Value t132661 = get(self, NM(193), SITE(90470)); double t132662 = (i_60908 + 1.0); ({ const Value t132660 = get(q2_60907, NM(106), SITE(90469)); put(t132661, Value(t132662), t132660); t132660; }); });
(void)({ Value t132664 = get(self, NM(193), SITE(90472)); double t132665 = (i_60908 + 2.0); ({ const Value t132663 = get(q2_60907, NM(438), SITE(90471)); put(t132664, Value(t132665), t132663); t132663; }); });
(void)({ const Value t132667 = f1933(({ Obj* t132666 = object(2); copyInto(t132666, q2_60907); t132666->put(NM(1319), get(self, NM(1319), SITE(90473))); Value{t132666}; })); set(self, NM(171), t132667, SITE(90474)); t132667; });
(void)({ Value t132673 = get(self, NM(171), SITE(90477)); ({ const double t132672 = ({ const Value t132668 = self; const Value t132670 = get(t132668, NM(115), SITE(90475)); const double t132671 = (num(t132670) + 1.0); set(t132668, NM(115), Value(t132671), SITE(90476)); t132671; }); set(t132673, NM(115), Value(t132672), SITE(90478)); t132672; }); });
return get(self, NM(171), SITE(90479));
}
// LANDS 59242
Value w9798(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_3184;
}
// function 59296
Value w9806(const Call& c) { (void)c;   const Value h4_61402 = c.fn->held_()[0]; const Value a2_61400 = c.fn->held_()[1]; const double lean5_61404 = num(c.fn->held_()[2]); const Value b_61401 = c.fn->held_()[3];  Value __61410 = c[0]; Value e_61411 = c[1]; 
double u_61412 = ({ Value t133698 = add(e_61411, Value(0.6)); (num(t133698) / (num(h4_61402) * 2.2)); }); Value x_61413 = add(a2_61400, Value((lean5_61404 * u_61412))); double w_61414 = (0.24 - (0.08 * u_61412));
return listed({listed({Value((num(x_61413) - w_61414)), add(add(b_61401, Value((num(h4_61402) * u_61412))), Value(0.05))}), listed({x_61413, Value((num(add(b_61401, Value((num(h4_61402) * u_61412)))) - 0.05))}), listed({add(x_61413, Value(w_61414)), add(add(b_61401, Value((num(h4_61402) * u_61412))), Value(0.05))})});
}
// cliffabbey 60022
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value K_61878 = c[0]; Value i_61879 = c[1]; Value T4_61880 = c[2]; 
Value g_61881 = ({ const Value t135030 = K_61878; ({ const Value t135031[] = {Value(0.55), get(T4_61880, NM(235), SITE(91974))}; invoke(t135030, NM(30), SITE(91975), t135031, uint32_t(2)); }); }); Value P14_61882 = f126(K_61878, T4_61880, made(SHAPE(1270), {g_61881, Value((less(({ const Value t135032 = T4_61880; ({ const Value t135033[] = {Value(1.0)}; invoke(t135032, NM(126), SITE(91976), t135033, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_61883 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_61886 = 0.0;
for (; (e_61886 <= 30.0); (e_61886 = (e_61886 + 1.0))) {
{
double u_61887 = (e_61886 / 30.0);
(void)({ const Value t135035 = l_61883; ({ const Value t135036[] = {listed({Value((((-140.0) + (280.0 * u_61887)) + (5.0 * (num(({ const Value t135037[] = {get(i_61879, NM(106), SITE(91977)), Value(e_61886), Value(5.0)}; call(G.hash_224, undefined, t135037, uint32_t(3)); })) - 0.5)))), Value(({ double t135040 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_61887))))) + (30.0 * num(({ const Value t135038[] = {get(i_61879, NM(106), SITE(91978)), Value(4.0), Value((u_61887 * 6.0))}; call(G.noise_225, undefined, t135038, uint32_t(3)); })))); (t135040 + (13.0 * (num(({ const Value t135039[] = {get(i_61879, NM(106), SITE(91979)), Value(e_61886)}; call(G.hash_224, undefined, t135039, uint32_t(2)); })) - 0.5))); }))})}; invoke(t135035, NM(2), SITE(91980), t135036, uint32_t(1)); }); });
}
} }
(void)({ const Value t135041 = l_61883; ({ const Value t135042[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t135041, NM(2), SITE(91981), t135042, uint32_t(1)); }); });
(void)({ const Value t135043 = P14_61882; ({ const Value t135044[] = {l_61883, ({ const Value t135045 = K_61878; ({ const Value t135046[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t135045, NM(281), SITE(91982), t135046, uint32_t(2)); }); })}; invoke(t135043, NM(245), SITE(91983), t135044, uint32_t(2)); }); });
if (less(get(K_61878, NM(332), SITE(91984)), Value(0.3), 1)) {
(void)({ const Value t135047[] = {K_61878, P14_61882, ({ const Value t135048 = l_61883; ({ const Value t135049[] = {Value(2.0), Value((-2.0))}; invoke(t135048, NM(211), SITE(91985), t135049, uint32_t(2)); }); }), Value(function(w9859, "", 1, {i_61879, K_61878}, 2))}; call(G.cap_552, undefined, t135047, uint32_t(4)); });
}
Value v_61884 = Value(array());
{ double e_61889 = 0.0;
for (; (e_61889 < 16.0); (e_61889 = (e_61889 + 1.0))) {
{
double a2_61890 = ({ double t135052 = ((-110.0) + (e_61889 * 15.0)); (t135052 + (8.0 * num(({ const Value t135051[] = {get(i_61879, NM(106), SITE(91986)), Value(e_61889), Value(6.0)}; call(G.hash_224, undefined, t135051, uint32_t(3)); })))); }); double j_61891 = (Jround((((a2_61890 + 140.0) / 280.0) * 30.0)) + 1.0); double b_61892 = ({ double t135054 = (num(element(element(l_61883, j_61891), 1.0)) - 8.0); Jmin(t135054, (66.0 + (80.0 * num(({ const Value t135053[] = {get(i_61879, NM(106), SITE(91987)), Value(e_61889), Value(2.0)}; call(G.hash_224, undefined, t135053, uint32_t(3)); }))))); }); double d_61893 = (14.0 + (18.0 * num(({ const Value t135055[] = {get(i_61879, NM(106), SITE(91988)), Value(e_61889), Value(7.0)}; call(G.hash_224, undefined, t135055, uint32_t(3)); }))));
if ((((a2_61890 < (-58.0)) || (a2_61890 > 60.0)) || ((b_61892 - d_61893) > 78.0))) {
(void)({ const Value t135056 = v_61884; ({ const Value t135057[] = {listed({listed({Value(a2_61890), Value(b_61892)}), listed({Value((a2_61890 + 1.5)), Value((b_61892 - (d_61893 * 0.5)))}), listed({Value(((a2_61890 + (6.0 * num(({ const Value t135058[] = {get(i_61879, NM(106), SITE(91989)), Value(e_61889), Value(8.0)}; call(G.hash_224, undefined, t135058, uint32_t(3)); })))) - 1.0)), Value((b_61892 - d_61893))})})}; invoke(t135056, NM(2), SITE(91990), t135057, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t135059 = P14_61882; ({ const Value t135060[] = {v_61884, ({ const Value t135061 = K_61878; ({ const Value t135062[] = {G.BLACK2_393, Value(0.28)}; invoke(t135061, NM(233), SITE(91991), t135062, uint32_t(2)); }); }), Value(0.8)}; invoke(t135059, NM(246), SITE(91992), t135060, uint32_t(3)); }); });
Value w_61885 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t135063 = P14_61882; ({ const Value t135064[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_61885}; invoke(t135063, NM(82), SITE(91993), t135064, uint32_t(5)); }); });
(void)({ const Value t135065 = P14_61882; ({ const Value t135066[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_61879, NM(106), SITE(91994))}; invoke(t135065, NM(254), SITE(91995), t135066, uint32_t(9)); }); });
(void)({ const Value t135067 = P14_61882; ({ const Value t135068[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t135069 = P14_61882; ({ const Value t135070[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t135069, NM(249), SITE(91996), t135070, uint32_t(1)); }); })}; invoke(t135067, NM(245), SITE(91997), t135068, uint32_t(2)); }); });
(void)({ const Value t135071[] = {P14_61882, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_61879, NM(106), SITE(91998)), Value(1.0), w_61885}; call(G.bell3_1773, undefined, t135071, uint32_t(8)); });
(void)({ const Value t135072 = P14_61882; ({ const Value t135073[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t135072, NM(245), SITE(91999), t135073, uint32_t(2)); }); });
(void)({ const Value t135074 = P14_61882; ({ const Value t135075[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t135074, NM(246), SITE(92000), t135075, uint32_t(3)); }); });
(void)({ const Value t135076 = P14_61882; ({ const Value t135077[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t135076, NM(252), SITE(92001), t135077, uint32_t(3)); }); });
{ double e_61894 = 0.0;
for (; (e_61894 < 14.0); (e_61894 = (e_61894 + 1.0))) {
(void)({ const Value t135079 = P14_61882; ({ const Value t135080[] = {Value(((-136.0) + (e_61894 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t135081 = T4_61880; ({ const Value t135082[] = {Value(8.0), Value(e_61894)}; invoke(t135081, NM(126), SITE(92002), t135082, uint32_t(2)); }); }))))), TX(105), Value(e_61894)}; invoke(t135079, NM(261), SITE(92003), t135080, uint32_t(5)); }); });
} }
return undefined;
}
// sailboats 60085
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value K_61918 = c[0]; Value i_61919 = c[1]; Value T4_61920 = c[2]; 
(void)({ const Value t135155 = get(K_61918, NM(128), SITE(92043)); invoke(t135155, NM(31), SITE(92044), nullptr, uint32_t(0)); });
(void)({ const Value t135156 = G.sights2_577; ({ const Value t135157[] = {K_61918, i_61919, T4_61920}; invoke(t135156, NM(2968), SITE(92045), t135157, uint32_t(3)); }); });
(void)({ const Value t135158 = get(K_61918, NM(128), SITE(92046)); invoke(t135158, NM(38), SITE(92047), nullptr, uint32_t(0)); });
return undefined;
}
// function 62737
Value w10142(const Call& c) { (void)c;   const Value r_63084 = c.fn->held_()[0];  Value q2_63096 = c[0]; Value e_63097 = c[1]; 
return Value(less(({ const Value t137622[] = {add(Value(30.0), e_63097)}; call(r_63084, undefined, t137622, uint32_t(1)); }), Value(0.75), 0));
}
// snowy5 64722
Value w10323(const Call& c) { Globals& G = *now_; (void)c;     Value e_64045 = c[0]; 
return ({ const bool t140182 = less(get(e_64045, NM(332), SITE(95167)), Value(0.4), 1); !t140182 ? Value(t140182) : ({ const Value t140181[] = {e_64045}; call(G.day4_1997, undefined, t140181, uint32_t(1)); }); });
}
// river 65265
Value w10350(const Call& c) { Globals& G = *now_; (void)c;     Value X_64106 = c[0]; Value z_64107 = c[1]; Value base10_64108 = c[2]; Value k_64109 = c[3]; Value sd_64110 = c[4]; 
if (less(z_64107, Value(50.0), 0)) {
return base10_64108;
}
Value B12_64111 = ({ const Value t140264[] = {sd_64110, X_64106}; call(G.BANK4_2019, undefined, t140264, uint32_t(2)); });
if (less(z_64107, Value(60.0), 0)) {
return Value(({ double t140266 = (G.RIVER_2011 + 2.2); (t140266 + (0.5 * num(({ const Value t140265[] = {sd_64110, k_64109, Value((num(X_64106) / 30.0))}; call(G.noise_225, undefined, t140265, uint32_t(3)); })))); }));
}
if (less(z_64107, Value(72.0), 0)) {
return Value((G.RIVER_2011 + 0.7));
}
if (less(z_64107, B12_64111, 0)) {
return Value((G.RIVER_2011 - 3.0));
}
if (less(z_64107, Value(300.0), 0)) {
{
Value on13_64116 = ({ const Value t140267[] = {Value((num(z_64107) - num(B12_64111))), Value(0.0), Value(24.0)}; call(G.ease_223, undefined, t140267, uint32_t(3)); });
return Value(({ double t140271 = ({ double t140268 = (G.RIVER_2011 - 3.0); (t140268 + (6.0 * num(on13_64116))); }); (t140271 + (({ double t140270 = ((5.0 * (num(z_64107) - num(B12_64111))) / 40.0); (t140270 + (5.0 * num(({ const Value t140269[] = {sd_64110, k_64109, Value((num(X_64106) / 120.0))}; call(G.noise_225, undefined, t140269, uint32_t(3)); })))); }) * num(on13_64116))); }));
}
}
if (less(z_64107, Value(600.0), 0)) {
{
double q3_64117 = ({ double t140274 = (num(({ const Value t140272[] = {sd_64110, Value(1990.0), Value((num(X_64106) / 380.0))}; call(G.ridge3_2015, undefined, t140272, uint32_t(3)); })) * 0.7); (t140274 + (0.3 * num(({ const Value t140273[] = {sd_64110, Value(1991.0), Value((num(X_64106) / 110.0))}; call(G.ridge3_2015, undefined, t140273, uint32_t(3)); })))); });
return Value(({ double t140276 = (G.RIVER_2011 + 8.0); (t140276 + (100.0 * num(({ const Value t140275[] = {Value(q3_64117), Value(0.45), Value(0.95)}; call(G.ease_223, undefined, t140275, uint32_t(3)); })))); }));
}
}
double w_64112 = ((num(z_64107) * 0.5) + 260.0); double q2_64113 = ({ double t140281 = ({ double t140279 = (num(({ const Value t140277[] = {sd_64110, add(Value(1992.0), k_64109), Value((num(X_64106) / w_64112))}; call(G.ridge3_2015, undefined, t140277, uint32_t(3)); })) * 0.62); (t140279 + (0.34 * num(({ const Value t140278[] = {sd_64110, add(Value(1994.0), k_64109), Value((num(X_64106) / (w_64112 * 0.36)))}; call(G.ridge3_2015, undefined, t140278, uint32_t(3)); })))); }); (t140281 + (0.08 * num(({ const Value t140280[] = {sd_64110, add(Value(1996.0), k_64109), Value((num(X_64106) / (w_64112 * 0.1)))}; call(G.noise_225, undefined, t140280, uint32_t(3)); })))); }); const Value t140282 = listOf((less(z_64107, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_64107, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_64107, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_64107, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_64114 = element(t140282, 0.0); Value up6_64115 = element(t140282, 1.0);
return ({ Value t140285 = ({ const Value t140283[] = {add(lo_64114, Value((num(up6_64115) * q2_64113)))}; call(G.strat_2014, undefined, t140283, uint32_t(1)); }); add(t140285, ({ const Value t140284[] = {z_64107}; call(G.dip_2016, undefined, t140284, uint32_t(1)); })); });
}
// function 65780
Value w10390(const Call& c) { (void)c;   const Value R3_64274 = c.fn->held_()[0];  Value p_64280 = c[0]; 
return ({ Arr* t140528 = array(1); spread(t140528, p_64280); const Value t140528r = call(R3_64274, undefined, t140528->a, uint32_t(t140528->n)); keep(t140528); t140528r; });
}
// function 66065
Value w10420(const Call& c) { (void)c;     Value v_64478 = c[0]; 
return Value((num(v_64478) * 0.93));
}
// y 66198
double f10430(double a2_64561) { 
return ((22.0 + (13.0 * std::sin((a2_64561 * 0.09)))) + (6.0 * std::sin((a2_64561 * 0.21))));
}
// function 66628
Value w10465(const Call& c) { (void)c;   const Value b_64780 = c.fn->held_()[0];  Value __64781 = c[0]; Value e_64782 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_64782) * 3.0))), Value((equal(b_64780, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_64782) * 3.0))), add(b_64780, Value(0.9))})});
}
// granitecape 66693
Value w10471(const Call& c) { Globals& G = *now_; (void)c;     Value K_64816 = c[0]; Value i_64817 = c[1]; Value T4_64818 = c[2]; 
Value o_64819 = ({ const Value t142122[] = {K_64816, i_64817, T4_64818, Value(10.0)}; call(G.across_1766, undefined, t142122, uint32_t(4)); });
if (!truthy(o_64819)) {
return undefined;
}
Value P14_64820 = ({ const Value t142123[] = {K_64816, get(o_64819, NM(828), SITE(96343)), made(SHAPE(1270), {Value(Jmax(1.0, (0.85 / num(get(get(o_64819, NM(828), SITE(96344)), NM(235), SITE(96345)))))), Value((less(({ const Value t142124 = T4_64818; ({ const Value t142125[] = {Value(1.0)}; invoke(t142124, NM(126), SITE(96346), t142125, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142123, uint32_t(3)); }); Value s2_64821 = get(i_64817, NM(106), SITE(96347));
(void)({ const Value t142126 = P14_64820; ({ const Value t142127[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t142126, NM(245), SITE(96348), t142127, uint32_t(2)); }); });
{ double e_64822 = 0.0;
for (; (e_64822 < 16.0); (e_64822 = (e_64822 + 1.0))) {
(void)({ const Value t142129[] = {K_64816, P14_64820, Value(({ double t142131 = ((-70.0) + (e_64822 * 9.0)); (t142131 + (4.0 * num(({ const Value t142130[] = {s2_64821, Value(e_64822)}; call(G.hash_224, undefined, t142130, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t142133 = (9.0 * num(({ const Value t142132[] = {s2_64821, Value(e_64822), Value(1.0)}; call(G.hash_224, undefined, t142132, uint32_t(3)); }))); (t142133 * std::sin(((M_PI * e_64822) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t142134[] = {s2_64821, Value(e_64822), Value(2.0)}; call(G.hash_224, undefined, t142134, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t142135[] = {s2_64821, Value(e_64822), Value(3.0)}; call(G.hash_224, undefined, t142135, uint32_t(3)); }))))), add(s2_64821, Value(e_64822)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2050, undefined, t142129, uint32_t(8)); });
} }
{ double e_64823 = 0.0;
for (; (e_64823 < 8.0); (e_64823 = (e_64823 + 1.0))) {
(void)({ const Value t142137 = P14_64820; ({ const Value t142138[] = {Value(((-40.0) + (e_64823 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_64823 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t142139[] = {s2_64821, Value(e_64823), Value(4.0)}; call(G.hash_224, undefined, t142139, uint32_t(3)); }))))), TX(105), Value(e_64823)}; invoke(t142137, NM(261), SITE(96349), t142138, uint32_t(5)); }); });
} }
(void)({ const Value t142140[] = {K_64816, P14_64820, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_403, undefined, t142140, uint32_t(6)); });
return undefined;
}
// mudspires 66916
Value w10493(const Call& c) { Globals& G = *now_; (void)c;     Value K_64962 = c[0]; Value i_64963 = c[1]; Value T4_64964 = c[2]; 
Value P14_64965 = ({ const Value t142520[] = {K_64962, T4_64964}; call(G.kit3_2039, undefined, t142520, uint32_t(2)); }); Value s2_64966 = get(i_64963, NM(106), SITE(96543));
for (Walk t142521(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t142521.next();) { const Value t142522 = listOf(t142521.now()); Value a2_64967 = element(t142522, 0.0); Value h4_64968 = element(t142522, 1.0); Value w_64969 = element(t142522, 2.0); Value e_64970 = element(t142522, 3.0);
{
Value l_64971 = listed({listed({Value((num(a2_64967) - (num(w_64969) * 0.72))), Value((-2.0))})}); Value c2_64972 = get(K_64962, NM(128), SITE(96544)); double n3_64973 = 7.0; double q0_64974 = (((num(({ const Value t142523[] = {s2_64966, e_64970}; call(G.hash_224, undefined, t142523, uint32_t(2)); })) - 0.5) * 0.2) * num(w_64969));
{ double q2_64976 = 0.0;
for (; (q2_64976 <= n3_64973); (q2_64976 = (q2_64976 + 1.0))) {
(void)({ const Value t142525 = l_64971; ({ const Value t142526[] = {listed({Value(({ Value t142529 = add(a2_64967, Value(((q0_64974 * q2_64976) / n3_64973))); (num(t142529) - ({ double t142528 = (num(w_64969) * (0.62 - (0.55 * Jpow((q2_64976 / n3_64973), 1.25)))); (t142528 * (0.93 + (0.16 * num(({ const Value t142527[] = {s2_64966, e_64970, Value(q2_64976)}; call(G.hash_224, undefined, t142527, uint32_t(3)); }))))); })); })), Value((num(h4_64968) * (q2_64976 / n3_64973)))})}; invoke(t142525, NM(2), SITE(96545), t142526, uint32_t(1)); }); });
} }
{ double q2_64977 = n3_64973;
for (; (q2_64977 >= 0.0); (q2_64977 = (q2_64977 - 1.0))) {
(void)({ const Value t142531 = l_64971; ({ const Value t142532[] = {listed({({ Value t142535 = add(a2_64967, Value(((q0_64974 * q2_64977) / n3_64973))); add(t142535, Value(({ double t142534 = (num(w_64969) * (0.62 - (0.55 * Jpow((q2_64977 / n3_64973), 1.25)))); (t142534 * (0.93 + (0.16 * num(({ const Value t142533[] = {s2_64966, e_64970, Value((q2_64977 + 20.0))}; call(G.hash_224, undefined, t142533, uint32_t(3)); }))))); }))); }), Value(({ double t142537 = (num(h4_64968) * (q2_64977 / n3_64973)); (t142537 * (0.97 + (0.05 * num(({ const Value t142536[] = {s2_64966, Value(q2_64977)}; call(G.hash_224, undefined, t142536, uint32_t(2)); }))))); }))})}; invoke(t142531, NM(2), SITE(96546), t142532, uint32_t(1)); }); });
} }
(void)({ const Value t142538 = l_64971; ({ const Value t142539[] = {listed({add(a2_64967, Value((num(w_64969) * 0.72))), Value((-2.0))})}; invoke(t142538, NM(2), SITE(96547), t142539, uint32_t(1)); }); });
(void)({ const Value t142540 = P14_64965; ({ const Value t142541[] = {l_64971, ({ const Value t142542 = K_64962; ({ const Value t142543[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t142542, NM(281), SITE(96548), t142543, uint32_t(2)); }); })}; invoke(t142540, NM(245), SITE(96549), t142541, uint32_t(2)); }); });
(void)({ const Value t142544 = c2_64972; invoke(t142544, NM(31), SITE(96550), nullptr, uint32_t(0)); });
(void)({ const Value t142545 = P14_64965; ({ const Value t142546[] = {l_64971}; invoke(t142545, NM(244), SITE(96551), t142546, uint32_t(1)); }); });
(void)({ const Value t142547 = c2_64972; invoke(t142547, NM(290), SITE(96552), nullptr, uint32_t(0)); });
{ double q2_64978 = 0.0;
for (; (q2_64978 < 5.0); (q2_64978 = (q2_64978 + 1.0))) {
{
double y_64979 = (num(h4_64968) * ({ double t142550 = (q2_64978 * 0.19); (t142550 + (0.07 * num(({ const Value t142549[] = {s2_64966, Value(q2_64978)}; call(G.hash_224, undefined, t142549, uint32_t(2)); })))); })); double y2_64980 = (y_64979 + (num(h4_64968) * (0.04 + (0.07 * num(({ const Value t142551[] = {s2_64966, e_64970, Value((q2_64978 + 40.0))}; call(G.hash_224, undefined, t142551, uint32_t(3)); }))))));
(void)({ const Value t142552 = P14_64965; ({ const Value t142553[] = {listed({listed({Value((num(a2_64967) - num(w_64969))), Value(y_64979)}), listed({Value((num(a2_64967) - (num(w_64969) * 0.2))), Value((y_64979 + 0.3))}), listed({add(a2_64967, Value((num(w_64969) * 0.3))), Value((y_64979 - 0.2))}), listed({add(a2_64967, w_64969), Value((y_64979 + 0.2))}), listed({add(a2_64967, w_64969), Value(y2_64980)}), listed({a2_64967, Value((y2_64980 + 0.4))}), listed({Value((num(a2_64967) - num(w_64969))), Value(y2_64980)})}), ({ const Value t142554 = K_64962; ({ const Value t142555[] = {({ const Value t142556 = get(K_64962, NM(171), SITE(96553)); ({ const Value t142557[] = {({ Value t142558 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t142558, double(i32(num(add(Value(q2_64978), e_64970))) & i32(3.0))); })}; invoke(t142556, NM(267), SITE(96554), t142557, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_64962, NM(171), SITE(96555)), NM(263), SITE(96556)))))))}; invoke(t142554, NM(233), SITE(96557), t142555, uint32_t(2)); }); }), Value(false)}; invoke(t142552, NM(245), SITE(96558), t142553, uint32_t(3)); }); });
}
} }
(void)({ const Value t142559 = P14_64965; ({ const Value t142560[] = {listed({listed({add(add(a2_64967, Value((num(w_64969) * 0.06))), Value(q0_64974)), Value((num(h4_64968) * 1.1))}), listed({add(a2_64967, w_64969), Value((num(h4_64968) * 1.1))}), listed({add(a2_64967, w_64969), Value((-2.0))}), listed({add(a2_64967, Value((num(w_64969) * 0.16))), Value((-2.0))}), listed({add(a2_64967, Value((num(w_64969) * 0.22))), Value((num(h4_64968) * 0.3))})}), Value(0.15)}; invoke(t142559, NM(250), SITE(96559), t142560, uint32_t(2)); }); });
(void)({ const Value t142561 = c2_64972; invoke(t142561, NM(38), SITE(96560), nullptr, uint32_t(0)); });
Value p_64975 = Value(array());
{ double q2_64981 = 0.0;
for (; (q2_64981 < 6.0); (q2_64981 = (q2_64981 + 1.0))) {
{
double u_64982 = ({ double t142564 = ((q2_64981 - 2.5) / 3.0); (t142564 + (0.2 * (num(({ const Value t142563[] = {s2_64966, e_64970, Value((q2_64981 + 60.0))}; call(G.hash_224, undefined, t142563, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t142565 = p_64975; ({ const Value t142566[] = {listed({listed({({ Value t142567 = add(a2_64967, Value(q0_64974)); add(t142567, Value(((u_64982 * num(w_64969)) * 0.06))); }), Value((num(h4_64968) * 0.88))}), listed({({ Value t142568 = add(a2_64967, Value((q0_64974 * 0.5))); add(t142568, Value(((u_64982 * num(w_64969)) * 0.32))); }), Value((num(h4_64968) * 0.44))}), listed({add(a2_64967, Value(((u_64982 * num(w_64969)) * 0.55))), Value(0.0)})})}; invoke(t142565, NM(2), SITE(96561), t142566, uint32_t(1)); }); });
}
} }
(void)({ const Value t142569 = P14_64965; ({ const Value t142570[] = {p_64975, ({ const Value t142571 = K_64962; ({ const Value t142572[] = {get(get(K_64962, NM(171), SITE(96562)), NM(78), SITE(96563)), Value(0.24)}; invoke(t142571, NM(233), SITE(96564), t142572, uint32_t(2)); }); }), Value(0.8)}; invoke(t142569, NM(246), SITE(96565), t142570, uint32_t(3)); }); });
if ((equal(e_64970, Value(2.0)) || equal(e_64970, Value(1.0)))) {
(void)({ const Value t142573[] = {K_64962, P14_64965, add(a2_64967, Value(q0_64974)), Value((num(h4_64968) - 0.5)), Value((num(w_64969) * 0.16)), Value((num(h4_64968) * 0.1)), add(s2_64966, e_64970), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2050, undefined, t142573, uint32_t(8)); });
}
}
}
return undefined;
}
// goldcar 67667
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_65463 = c[0]; Value q2_65464 = c[1]; Value T4_65465 = c[2]; 
Value P14_65466 = f126(K_65463, T4_65465, made(SHAPE(183), {Value((less(({ const Value t143738 = T4_65465; ({ const Value t143739[] = {Value(1.0)}; invoke(t143738, NM(126), SITE(97351), t143739, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143740 = T4_65465; ({ const Value t143741[] = {get(T4_65465, NM(7), SITE(97352)), get(T4_65465, NM(8), SITE(97353)), Value(2.4)}; invoke(t143740, NM(315), SITE(97354), t143741, uint32_t(3)); }); });
(void)({ const Value t143742 = P14_65466; ({ const Value t143743[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t143742, NM(245), SITE(97355), t143743, uint32_t(2)); }); });
(void)({ const Value t143744 = P14_65466; ({ const Value t143745[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t143744, NM(245), SITE(97356), t143745, uint32_t(2)); }); });
for (Walk t143746(listed({Value((-1.4)), Value(1.4)})); t143746.next();) { Value a2_65467 = t143746.now();
(void)({ const Value t143747 = P14_65466; ({ const Value t143748[] = {a2_65467, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143747, NM(231), SITE(97357), t143748, uint32_t(4)); }); });
}
{ double e_65468 = 0.0;
for (; (e_65468 < 5.0); (e_65468 = (e_65468 + 1.0))) {
(void)({ const Value t143750[] = {K_65463, q2_65464, Value(((e_65468 < 3.0) ? ((-4.4) + (e_65468 * 0.8)) : (1.2 + (e_65468 * 0.8)))), made(SHAPE(1672), {Value(((e_65468 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_65468) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; })), ((e_65468 == 2.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65468)}; call(G.one4_2065, undefined, t143750, uint32_t(5)); });
} }
return undefined;
}
// function 70389
Value w10876(const Call& c) { (void)c;   const Value T4_66922 = c.fn->held_()[0];  Value o_66925 = c[0]; 
return ({ const Value t146892 = T4_66922; ({ const Value t146893[] = {o_66925}; invoke(t146892, NM(161), SITE(99136), t146893, uint32_t(1)); }); });
}
// deadpan 71486
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value K_67665 = c[0]; Value i_67666 = c[1]; Value T4_67667 = c[2]; 
if (!truthy(({ const Value t149244[] = {K_67665, i_67666, Value((-46.0)), Value(46.0)}; call(G.wide2_2179, undefined, t149244, uint32_t(4)); }))) {
return undefined;
}
const Value t149245 = K_67665; needObject(t149245); Value c2_67668 = get(t149245, NM(128), SITE(100720));
(void)({ const Value t149246 = c2_67668; invoke(t149246, NM(159), SITE(100721), nullptr, uint32_t(0)); });
(void)({ const Value t149247 = c2_67668; ({ const Value t149248[] = {get(T4_67667, NM(83), SITE(100722)), add(get(T4_67667, NM(8), SITE(100723)), Value(1.0)), Value((46.0 * num(get(T4_67667, NM(235), SITE(100724))))), Value(Jmax(3.0, (1.3 * num(get(T4_67667, NM(235), SITE(100725)))))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t149247, NM(160), SITE(100726), t149248, uint32_t(7)); }); });
(void)({ const Value t149251 = ({ const Value t149249 = T4_67667; ({ const Value t149250[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t149249, NM(240), SITE(100727), t149250, uint32_t(1)); }); }); set(c2_67668, NM(25), t149251, SITE(100728)); t149251; });
(void)({ const Value t149252 = c2_67668; invoke(t149252, NM(161), SITE(100729), nullptr, uint32_t(0)); });
{ Box* e_67669 = box(Value(0.0));
for (bool t149253 = false;; t149253 = true) { if (t149253) { e_67669 = box(e_67669->v); (e_67669->v = Value((num(e_67669->v) + 1.0)));
 } if (!less(e_67669->v, Value(7.0), 0)) break;
{
Value P14_67670 = ({ const Value t149254[] = {K_67665, i_67666, T4_67667, Value(({ double t149257 = ((-38.0) + (num(e_67669->v) * 12.0)); (t149257 + (8.0 * num(({ const Value t149255 = T4_67667; ({ const Value t149256[] = {e_67669->v}; invoke(t149255, NM(126), SITE(100730), t149256, uint32_t(1)); }); })))); }))}; call(G.at5_2178, undefined, t149254, uint32_t(4)); }); double h4_67672 = ({ double t149259 = (3.0 + ({ double t149258 = (4.4 * num(f11007(1.0, i_67666, e_67669))); (t149258 * num(f11007(1.0, i_67666, e_67669))); })); (t149259 + (1.2 * num(f11007(2.0, i_67666, e_67669)))); }); double d_67673 = (less(f11007(3.0, i_67666, e_67669), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_67674 = ({ const Value t149260 = T4_67667; ({ const Value t149261[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t149260, NM(240), SITE(100731), t149261, uint32_t(1)); }); }); double lean5_67675 = ((num(f11007(4.0, i_67666, e_67669)) - 0.5) * 1.5); Value l_67676 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_67675 * 0.3) + (0.2 * d_67673))), Value((h4_67672 * 0.4))}), listed({Value(((lean5_67675 * 0.8) - (0.2 * d_67673))), Value((h4_67672 * 0.74))}), listed({Value(lean5_67675), Value(h4_67672)})})});
{ double b_67678 = 0.0; double nb_67679 = (2.0 + double(i32((num(f11007(5.0, i_67666, e_67669)) * 4.0)) | i32(0.0)));
for (; (b_67678 < nb_67679); (b_67678 = (b_67678 + 1.0))) {
{
double o_67680 = (truthy(double(i32(b_67678) & i32(1.0))) ? (-d_67673) : d_67673); double y02_67681 = (h4_67672 * ({ double t149263 = (0.34 + (0.13 * b_67678)); (t149263 + (0.08 * num(f11007((10.0 + b_67678), i_67666, e_67669)))); })); double x02_67682 = (lean5_67675 * Jpow((y02_67681 / h4_67672), 1.3)); double r12_67683 = ({ double t149264 = (0.9 + (1.5 * num(f11007((20.0 + b_67678), i_67666, e_67669)))); (t149264 * (1.0 - (0.1 * b_67678))); }); double up6_67684 = (h4_67672 * (0.1 + (0.24 * num(f11007((30.0 + b_67678), i_67666, e_67669)))));
(void)({ const Value t149265 = l_67676; ({ const Value t149266[] = {listed({listed({Value(x02_67682), Value(y02_67681)}), listed({Value((x02_67682 + ((o_67680 * r12_67683) * 0.55))), Value((y02_67681 + (up6_67684 * 0.35)))}), listed({Value((x02_67682 + (o_67680 * r12_67683))), Value((y02_67681 + up6_67684))})})}; invoke(t149265, NM(2), SITE(100732), t149266, uint32_t(1)); }); });
if (less(f11007((40.0 + b_67678), i_67666, e_67669), Value(0.6), 0)) {
(void)({ const Value t149267 = l_67676; ({ const Value t149268[] = {listed({listed({Value((x02_67682 + ((o_67680 * r12_67683) * 0.55))), Value((y02_67681 + (up6_67684 * 0.35)))}), listed({Value((x02_67682 + ((o_67680 * r12_67683) * 1.35))), Value((y02_67681 + (up6_67684 * 0.45)))})})}; invoke(t149267, NM(2), SITE(100733), t149268, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t149269 = P14_67670; ({ const Value t149270[] = {listed({element(l_67676, 0.0)}), w_67674, Value(Jmax(1.6, ({ double t149271 = (0.2 + (0.16 * num(f11007(6.0, i_67666, e_67669)))); (t149271 * num(get(P14_67670, NM(235), SITE(100734)))); })))}; invoke(t149269, NM(246), SITE(100735), t149270, uint32_t(3)); }); });
(void)({ const Value t149272 = P14_67670; ({ const Value t149273[] = {({ const Value t149274 = l_67676; ({ const Value t149275[] = {Value(1.0)}; invoke(t149274, NM(211), SITE(100736), t149275, uint32_t(1)); }); }), w_67674, Value(Jmax(1.1, (0.15 * num(get(P14_67670, NM(235), SITE(100737))))))}; invoke(t149272, NM(246), SITE(100738), t149273, uint32_t(3)); }); });
if (less(f11007(7.0, i_67666, e_67669), Value(0.3), 0)) {
(void)({ const Value t149276 = P14_67670; ({ const Value t149277[] = {listed({listed({listed({Value((2.2 * d_67673)), Value(0.15)}), listed({Value((4.6 * d_67673)), Value(0.3)}), listed({Value((5.4 * d_67673)), Value(0.9)})})}), w_67674, Value(Jmax(1.2, (0.2 * num(get(P14_67670, NM(235), SITE(100739))))))}; invoke(t149276, NM(246), SITE(100740), t149277, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t149278 = T4_67667; ({ const Value t149279[] = {Value(3.0)}; invoke(t149278, NM(126), SITE(100741), t149279, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t149280[] = {K_67665, ({ const Value t149281[] = {K_67665, get(i_67666, NM(106), SITE(100742)), Value(0.0)}; call(G.day10_2141, undefined, t149281, uint32_t(3)); }), Value(function(w11008, "", 0, {K_67665, i_67666}, 2))}; call(G.show_2143, undefined, t149280, uint32_t(3)); });
}
return undefined;
}
// hens 72389
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67978 = c[0]; 
const Value t150103 = S37_67978; needObject(t150103); Value P14_67979 = get(t150103, NM(630), SITE(101248)); Value mat5_67980 = get(t150103, NM(240), SITE(101249)); Value K_67981 = get(t150103, NM(986), SITE(101250)); Value cane2_67982 = ({ const Value t150104[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_67980, undefined, t150104, uint32_t(1)); });
(void)({ const Value t150105[] = {S37_67978, Value(0.2), ({ const Value t150106 = S37_67978; ({ const Value t150107[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150106, NM(917), SITE(101251), t150107, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150105, uint32_t(3)); });
(void)({ const Value t150108 = S37_67978; ({ const Value t150109[] = {Value(function(w11086, "", 0, {P14_67979, K_67981, S37_67978, cane2_67982, mat5_67980}, 2))}; invoke(t150108, NM(1032), SITE(101252), t150109, uint32_t(1)); }); });
(void)({ const Value t150110[] = {S37_67978, Value(0.6)}; call(G.seller_2215, undefined, t150110, uint32_t(2)); });
(void)({ const Value t150111[] = {S37_67978, listed({Value((-2.4))})}; call(G.buyers_2216, undefined, t150111, uint32_t(2)); });
return undefined;
}
// banana2 72975
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68298 = c[0]; 
Value m3_68299 = Value(array()); double n3_68300 = (2.0 + double(i32((num(({ const Value t150910[] = {s2_68298, Value(1.0)}; call(G.hash_224, undefined, t150910, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_68302 = 0.0;
for (; (q2_68302 < n3_68300); (q2_68302 = (q2_68302 + 1.0))) {
{
double x_68303 = ((q2_68302 - ((n3_68300 - 1.0) / 2.0)) * 0.3); double h4_68304 = (0.42 + (0.16 * num(({ const Value t150912[] = {s2_68298, Value(q2_68302), Value(2.0)}; call(G.hash_224, undefined, t150912, uint32_t(3)); }))));
(void)({ const Value t150913 = m3_68299; ({ const Value t150914[] = {({ const Value t150915[] = {Value((x_68303 * 0.7)), Value(0.0), Value(x_68303), Value(h4_68304), Value(0.05), Value(0.035)}; call(G.stick3_2249, undefined, t150915, uint32_t(6)); })}; invoke(t150913, NM(2), SITE(101721), t150914, uint32_t(1)); }); });
{ double i_68305 = 0.0;
for (; (i_68305 < 6.0); (i_68305 = (i_68305 + 1.0))) {
{
Value a2_68306 = ({ Value t150919 = ({ const Value t150917[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_68305 / 5.0))}; call(G.mix3_221, undefined, t150917, uint32_t(3)); }); add(t150919, Value((0.2 * (num(({ const Value t150918[] = {s2_68298, Value(q2_68302), Value(i_68305)}; call(G.hash_224, undefined, t150918, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t150920 = m3_68299; ({ const Value t150921[] = {({ const Value t150922[] = {Value(x_68303), Value(h4_68304), a2_68306, Value((0.42 + (0.12 * num(({ const Value t150923[] = {s2_68298, Value(i_68305), Value((q2_68302 + 5.0))}; call(G.hash_224, undefined, t150923, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_68306)))))), Value(0.1), Value(0.0)}; call(G.frond_2253, undefined, t150922, uint32_t(7)); })}; invoke(t150920, NM(2), SITE(101722), t150921, uint32_t(1)); }); });
}
} }
}
} }
Value g_68301 = ({ const Value t150924[] = {m3_68299}; call(G.many3_2248, undefined, t150924, uint32_t(1)); });
(void)({ const Value t150925 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_68301, NM(337), t150925, SITE(101723)); t150925; });
return g_68301;
}
// karaoke 74336
Value w11231(const Call& c) { Globals& G = *now_; (void)c;     Value K_68840 = c[0]; Value i_68841 = c[1]; Value T4_68842 = c[2]; 
const Value t152493 = T4_68842; needObject(t152493); Value r_68843 = get(t152493, NM(126), SITE(102718)); Value P14_68844 = ({ const Value t152494[] = {K_68840, i_68841, T4_68842, Value(12.0)}; call(G.street2_2287, undefined, t152494, uint32_t(4)); }); Value mat5_68845 = ({ const Value t152495[] = {K_68840}; call(G.near6_2235, undefined, t152495, uint32_t(1)); }); const Value t152496 = K_68840; needObject(t152496); Value c2_68846 = get(t152496, NM(128), SITE(102719)); Value L3_68847 = get(t152496, NM(171), SITE(102720)); double a0_68848 = (num(get(K_68840, NM(123), SITE(102721))) * 1.4);
(void)({ const double t152497 = 0.9; set(c2_68846, NM(162), Value(t152497), SITE(102722)); t152497; });
(void)({ const Value t152498 = P14_68844; ({ const Value t152499[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t152500[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_68845, undefined, t152500, uint32_t(1)); })}; invoke(t152498, NM(82), SITE(102723), t152499, uint32_t(5)); }); });
{ double y_68849 = 0.0;
for (; (y_68849 < 4.0); (y_68849 = (y_68849 + 1.0))) {
{ double e_68850 = 0.0;
for (; (e_68850 < 5.0); (e_68850 = (e_68850 + 1.0))) {
{
Value q2_68851 = ({ Value t152505 = G.NEON3_2233; element(t152505, ({ Value t152504 = G.COLS3_2234; element(t152504, Jmod((({ double t152503 = e_68850; (t152503 + y_68849); }) + std::floor(a0_68848)), 7.0)); })); });
(void)({ const Value t152506 = P14_68844; ({ const Value t152507[] = {Value(((-6.2) + (e_68850 * 2.6))), Value((3.8 + (y_68849 * 2.7))), Value(2.0), Value(1.8), ({ const Value t152508 = K_68840; ({ const Value t152509[] = {({ const Value t152510 = K_68840; ({ const Value t152511[] = {({ const Value t152512 = L3_68847; ({ const Value t152513[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t152512, NM(267), SITE(102724), t152513, uint32_t(1)); }); }), q2_68851, Value(({ double t152516 = (0.35 + (0.5 * num(({ const Value t152514[] = {Value(e_68850), Value(y_68849), Value(std::floor(a0_68848))}; call(G.hash_224, undefined, t152514, uint32_t(3)); })))); (t152516 * num(({ const Value t152515[] = {get(L3_68847, NM(203), SITE(102725)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t152515, uint32_t(3)); }))); }))}; invoke(t152510, NM(234), SITE(102726), t152511, uint32_t(3)); }); })}; invoke(t152508, NM(233), SITE(102727), t152509, uint32_t(1)); }); }), Value(false)}; invoke(t152506, NM(82), SITE(102728), t152507, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t152517 = P14_68844; ({ const Value t152518[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t152519 = K_68840; ({ const Value t152520[] = {({ const Value t152521 = K_68840; ({ const Value t152522[] = {({ const Value t152523 = L3_68847; ({ const Value t152524[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t152523, NM(267), SITE(102729), t152524, uint32_t(1)); }); }), get(G.NEON3_2233, NM(805), SITE(102730)), Value((0.5 * num(get(L3_68847, NM(203), SITE(102731)))))}; invoke(t152521, NM(234), SITE(102732), t152522, uint32_t(3)); }); })}; invoke(t152519, NM(233), SITE(102733), t152520, uint32_t(1)); }); })}; invoke(t152517, NM(82), SITE(102734), t152518, uint32_t(5)); }); });
(void)({ const Value t152525 = P14_68844; ({ const Value t152526[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t152527[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_68845, undefined, t152527, uint32_t(1)); }), Value(0.9)}; invoke(t152525, NM(246), SITE(102735), t152526, uint32_t(3)); }); });
for (Walk t152528(listed({Value((-1.0)), Value(1.0)})); t152528.next();) { Value d_68852 = t152528.now();
(void)({ const Value t152529 = P14_68844; ({ const Value t152530[] = {Value(((num(d_68852) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t152531 = K_68840; ({ const Value t152532[] = {({ const Value t152533 = K_68840; ({ const Value t152534[] = {({ const Value t152535 = L3_68847; ({ const Value t152536[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t152535, NM(267), SITE(102736), t152536, uint32_t(1)); }); }), G.WARM12_2229, Value((0.6 * num(get(L3_68847, NM(203), SITE(102737)))))}; invoke(t152533, NM(234), SITE(102738), t152534, uint32_t(3)); }); })}; invoke(t152531, NM(233), SITE(102739), t152532, uint32_t(1)); }); })}; invoke(t152529, NM(82), SITE(102740), t152530, uint32_t(5)); }); });
}
(void)({ const Value t152537 = P14_68844; ({ const Value t152538[] = {({ const Value t152539 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t152540[] = {Value(function(w11232, "", 1, {}, 2))}; invoke(t152539, NM(16), SITE(102741), t152540, uint32_t(1)); }); }), ({ const Value t152541[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_68845, undefined, t152541, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_68842, NM(235), SITE(102742))))))}; invoke(t152537, NM(246), SITE(102743), t152538, uint32_t(3)); }); });
(void)({ const Value t152542[] = {K_68840, P14_68844, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2233, NM(3018), SITE(102744)), Value(1.6)}; call(G.tube4_2240, undefined, t152542, uint32_t(5)); });
(void)({ const Value t152543[] = {K_68840, P14_68844, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2233, NM(1535), SITE(102745)), Value(1.4)}; call(G.tube4_2240, undefined, t152543, uint32_t(5)); });
(void)({ const Value t152544 = P14_68844; ({ const Value t152545[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t152546[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_68845, undefined, t152546, uint32_t(1)); })}; invoke(t152544, NM(82), SITE(102746), t152545, uint32_t(5)); }); });
(void)({ const Value t152547[] = {K_68840, P14_68844, TX(8031), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2233, NM(805), SITE(102747)), Value(1.0)}; call(G.neonText2_2241, undefined, t152547, uint32_t(8)); });
(void)({ const Value t152548[] = {K_68840, ({ const Value t152549 = P14_68844; ({ const Value t152550[] = {Value(0.0)}; invoke(t152549, NM(83), SITE(102748), t152550, uint32_t(1)); }); }), ({ const Value t152551 = P14_68844; ({ const Value t152552[] = {Value(9.0)}; invoke(t152551, NM(241), SITE(102749), t152552, uint32_t(1)); }); }), Value((16.0 * num(get(T4_68842, NM(235), SITE(102750))))), get(G.NEON3_2233, NM(3018), SITE(102751)), Value((0.3 * num(get(L3_68847, NM(203), SITE(102752)))))}; call(G.glow2_2239, undefined, t152548, uint32_t(6)); });
{ double e_68854 = 0.0;
for (; (e_68854 < 6.0); (e_68854 = (e_68854 + 1.0))) {
(void)({ const Value t152554 = K_68840; ({ const Value t152555[] = {made(SHAPE(1767), {TX(1160), Value(({ double t152557 = ({ double t152556 = (num(get(i_68841, NM(77), SITE(102753))) - 9.0); (t152556 + (e_68854 * 1.1)); }); (t152557 - ((e_68854 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t152558 = listed({TX(7972), TX(7976), TX(8032), TX(8033), TX(8034), TX(8035)}); element(t152558, e_68854); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_68841, NM(108), SITE(102754))) - 2.0)), (truthy(get(({ const Value t152559 = get(K_68840, NM(119), SITE(102757)); ({ const Value t152560[] = {get(i_68841, NM(77), SITE(102758)), Value(12.0)}; invoke(t152559, NM(53), SITE(102759), t152560, uint32_t(2)); }); }), NM(99), SITE(102760))) ? get(get(K_68840, NM(119), SITE(102755)), NM(40), SITE(102756)) : Value(function(w11233, "", 1, {K_68840, i_68841}, 2)))}; invoke(t152554, NM(1473), SITE(102761), t152555, uint32_t(3)); }); });
} }
(void)({ r_68843; undefined; });
return undefined;
}
// treefern 75441
Value w11311(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69465 = c[0]; 
Value m3_69466 = listed({({ const Value t154272[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2249, undefined, t154272, uint32_t(6)); })});
{ double i_69468 = 0.0;
for (; (i_69468 < 9.0); (i_69468 = (i_69468 + 1.0))) {
{
Value a2_69469 = ({ Value t154276 = ({ const Value t154274[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_69468 / 8.0))}; call(G.mix3_221, undefined, t154274, uint32_t(3)); }); add(t154276, Value((0.12 * (num(({ const Value t154275[] = {s2_69465, Value(i_69468)}; call(G.hash_224, undefined, t154275, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154277 = m3_69466; ({ const Value t154278[] = {({ const Value t154279[] = {Value(0.0), Value(0.72), a2_69469, Value((0.44 + (0.08 * num(({ const Value t154280[] = {s2_69465, Value(i_69468), Value(2.0)}; call(G.hash_224, undefined, t154280, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_69469)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2253, undefined, t154279, uint32_t(7)); })}; invoke(t154277, NM(2), SITE(103963), t154278, uint32_t(1)); }); });
}
} }
Value g_69467 = ({ const Value t154281[] = {m3_69466}; call(G.many3_2248, undefined, t154281, uint32_t(1)); });
(void)({ const Value t154282 = element(m3_69466, 0.0); set(g_69467, NM(209), t154282, SITE(103964)); t154282; });
return g_69467;
}
// rainbow 76370
Value w11351(const Call& c) { Globals& G = *now_; (void)c;     Value K_69761 = c[0]; Value i_69762 = c[1]; Value T4_69763 = c[2]; 
const Value t155161 = T4_69763; needObject(t155161); Value r_69764 = get(t155161, NM(126), SITE(104448)); Value P14_69765 = ({ const Value t155162[] = {K_69761, T4_69763, Value((less(({ const Value t155163[] = {Value(1.0)}; call(r_69764, undefined, t155163, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2309, undefined, t155162, uint32_t(4)); }); const Value t155164 = K_69761; needObject(t155164); Value L3_69766 = get(t155164, NM(171), SITE(104449)); double rows3_69767 = 6.0; Value PAL_69768 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_69769 = Value(array());
(void)({ const Value t155165 = P14_69765; ({ const Value t155166[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t155167 = T4_69763; ({ const Value t155168[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t155167, NM(240), SITE(104450), t155168, uint32_t(1)); }); })}; invoke(t155165, NM(481), SITE(104451), t155166, uint32_t(2)); }); });
{ Box* y_69770 = box(Value((rows3_69767 - 1.0)));
for (bool t155169 = false;; t155169 = true) { if (t155169) { y_69770 = box(y_69770->v); (y_69770->v = Value((num(y_69770->v) - 1.0)));
 } if (!less(y_69770->v, Value(0.0), 3)) break;
{
double w_69771 = (38.0 - (num(y_69770->v) * 4.6));
{ Box* a2_69772 = box(Value(((-w_69771) + (2.0 * num(({ const Value t155173[] = {add(y_69770->v, Value(2.0))}; call(r_69764, undefined, t155173, uint32_t(1)); }))))));
for (bool t155172 = false;; t155172 = true) { if (t155172) { a2_69772 = box(a2_69772->v); (void)(a2_69772->v = ({ Value t155171 = a2_69772->v; add(t155171, Value((5.4 + (1.8 * num(({ const Value t155170[] = {get(i_69762, NM(106), SITE(104452)), y_69770->v, Value(double(i32(num(a2_69772->v)) | i32(0.0)))}; call(G.hash_224, undefined, t155170, uint32_t(3)); })))))); }));
 } if (!less(a2_69772->v, Value((w_69771 - 4.0)), 0)) break;
{
double b_69774 = (({ double t155174 = (num(y_69770->v) * 4.1); (t155174 + (0.8 * num(f11352(1.0, i_69762, y_69770, a2_69772)))); }) - 1.0); double ww_69775 = (4.4 + (1.4 * num(f11352(2.0, i_69762, y_69770, a2_69772)))); double h4_69776 = (less(f11352(3.0, i_69762, y_69770, a2_69772), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t155175 = P14_69765; ({ const Value t155176[] = {a2_69772->v, Value(b_69774), Value(ww_69775), Value(h4_69776), ({ const Value t155177 = T4_69763; ({ const Value t155178[] = {element(PAL_69768, double(i32((num(f11352(4.0, i_69762, y_69770, a2_69772)) * 9.0)) | i32(0.0)))}; invoke(t155177, NM(240), SITE(104453), t155178, uint32_t(1)); }); })}; invoke(t155175, NM(82), SITE(104454), t155176, uint32_t(5)); }); });
if (less(f11352(5.0, i_69762, y_69770, a2_69772), Value(0.6), 0)) {
(void)({ const Value t155179 = P14_69765; ({ const Value t155180[] = {listed({listed({Value((num(a2_69772->v) - 0.4)), Value(((b_69774 + h4_69776) - 0.1))}), listed({add(a2_69772->v, Value(0.5)), Value(((b_69774 + h4_69776) + 1.3))}), listed({Value((num(add(a2_69772->v, Value(ww_69775))) - 0.5)), Value(((b_69774 + h4_69776) + 1.3))}), listed({add(add(a2_69772->v, Value(ww_69775)), Value(0.4)), Value(((b_69774 + h4_69776) - 0.1))})}), ({ const Value t155181 = T4_69763; ({ const Value t155182[] = {({ Value t155183 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t155183, double(i32((num(f11352(6.0, i_69762, y_69770, a2_69772)) * 3.0)) | i32(0.0))); })}; invoke(t155181, NM(240), SITE(104455), t155182, uint32_t(1)); }); })}; invoke(t155179, NM(245), SITE(104456), t155180, uint32_t(2)); }); });
} else {
(void)({ const Value t155184 = P14_69765; ({ const Value t155185[] = {Value((num(a2_69772->v) - 0.1)), Value((b_69774 + h4_69776)), Value((ww_69775 + 0.2)), Value(0.4), ({ const Value t155186 = T4_69763; ({ const Value t155187[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t155186, NM(240), SITE(104457), t155187, uint32_t(1)); }); })}; invoke(t155184, NM(82), SITE(104458), t155185, uint32_t(5)); }); });
}
(void)({ const Value t155188 = P14_69765; ({ const Value t155189[] = {add(a2_69772->v, Value(0.6)), Value(((b_69774 + 0.5) + ((h4_69776 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t155190[] = {K_69761, f11352(7.0, i_69762, y_69770, a2_69772), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t155190, uint32_t(3)); })}; invoke(t155188, NM(82), SITE(104459), t155189, uint32_t(5)); }); });
(void)({ const Value t155191 = P14_69765; ({ const Value t155192[] = {Value((num(add(a2_69772->v, Value(ww_69775))) - 1.8)), Value((b_69774 + 0.5)), Value(1.0), Value(((h4_69776 > 4.0) ? 1.2 : 1.9)), ({ const Value t155193[] = {K_69761, f11352(8.0, i_69762, y_69770, a2_69772), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t155193, uint32_t(3)); })}; invoke(t155191, NM(82), SITE(104460), t155192, uint32_t(5)); }); });
if (less(f11352(9.0, i_69762, y_69770, a2_69772), Value(0.16), 0)) {
(void)({ const Value t155194 = P14_69765; ({ const Value t155195[] = {({ const Value t155196[] = {Value(double(i32((num(a2_69772->v) * 3.0)) | i32(0.0))), add(add(a2_69772->v, Value(ww_69775)), Value(0.6)), Value((b_69774 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2252, undefined, t155196, uint32_t(7)); }), ({ const Value t155197 = T4_69763; ({ const Value t155198[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t155197, NM(240), SITE(104461), t155198, uint32_t(1)); }); })}; invoke(t155194, NM(245), SITE(104462), t155195, uint32_t(2)); }); });
}
if (less(f11352(10.0, i_69762, y_69770, a2_69772), Value(0.3), 0)) {
(void)({ const Value t155199 = l_69769; ({ const Value t155200[] = {listed({add(a2_69772->v, Value((ww_69775 * 0.5))), Value(((b_69774 + h4_69776) - 0.4))})}; invoke(t155199, NM(2), SITE(104463), t155200, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t155201 = P14_69765; ({ const Value t155202[] = {listed({listed({listed({Value(((-3.0) + (num(y_69770->v) * 0.8))), Value(((num(y_69770->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_69770->v) * 0.8))), Value(((num(y_69770->v) * 4.1) + 2.1))})})}), ({ const Value t155203 = T4_69763; ({ const Value t155204[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t155203, NM(240), SITE(104464), t155204, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_69763, NM(235), SITE(104465))))))}; invoke(t155201, NM(246), SITE(104466), t155202, uint32_t(3)); }); });
}
} }
if (less(get(L3_69766, NM(203), SITE(104467)), Value(0.01), 1)) {
(void)({ const Value t155205[] = {K_69761, P14_69765, l_69769, G.WARM13_2306, Value(0.9), Value(2.4)}; call(G.lampRow_2289, undefined, t155205, uint32_t(6)); });
}
return undefined;
}
// function 78426
Value w11519(const Call& c) { (void)c;   const double n3_71010 = num(c.fn->held_()[0]); const Value K_71004 = c.fn->held_()[1]; const Value q2_71005 = c.fn->held_()[2]; const double dir_71007 = num(c.fn->held_()[3]); const Value u_71008 = c.fn->held_()[4]; const Value S37_71011 = c.fn->held_()[5];   
{ double j_71012 = 0.0;
for (; (j_71012 < n3_71010); (j_71012 = (j_71012 + 1.0))) {
(void)({ const Value t158767 = K_71004; ({ const Value t158768[] = {({ Value t158769 = get(q2_71005, NM(77), SITE(106584)); add(t158769, Value((dir_71007 * (num(u_71008) - (j_71012 * 1.5))))); }), ({ Value t158770 = get(q2_71005, NM(108), SITE(106585)); add(t158770, Value((double(i32(j_71012) & i32(1.0)) * 0.8))); }), ({ Obj* t158771 = object(7); copyInto(t158771, ({ const Value t158772 = K_71004; ({ const Value t158773[] = {({ Value t158774 = get(q2_71005, NM(110), SITE(106586)); add(t158774, Value(j_71012)); })}; invoke(t158772, NM(353), SITE(106587), t158773, uint32_t(1)); }); })); t158771->put(NM(130), element(S37_71011, Jmod(double(i32(num(({ Value t158775 = get(q2_71005, NM(110), SITE(106588)); add(t158775, Value(j_71012)); }))) & i32(255.0)), 5.0))); t158771->put(NM(131), TX(979)); t158771->put(NM(114), Value(dir_71007)); t158771->put(NM(111), Value(({ double t158776 = (num(u_71008) * 2.4); (t158776 + (j_71012 * 0.6)); }))); t158771->put(NM(336), Value(true)); t158771->put(NM(135), Value(0.98)); Value{t158771}; })}; invoke(t158767, NM(125), SITE(106589), t158768, uint32_t(3)); }); });
} }
return undefined;
}
// function 78643
Value w11553(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_71186 = c.fn->held_()[0]; const Value lift6_71187 = c.fn->held_()[1]; const Value low9_71185 = c.fn->held_()[2];  Value X_71188 = c[0]; Value z_71189 = c[1]; Value base10_71190 = c[2]; Value k_71191 = c[3]; Value sd_71192 = c[4]; 
Value n3_71193 = ({ const Value t159211[] = {sd_71192, k_71191, X_71188, z_71189}; call(G.roll2_2390, undefined, t159211, uint32_t(4)); }); double off3_71194 = Jmax(0.0, (num(z_71189) - 45.0));
double h4_71195 = (num(({ Value t159215 = add(base10_71190, Value(({ double t159213 = (num(({ const Value t159212[] = {Value(off3_71194), Value(10.0), Value(160.0)}; call(G.ease_223, undefined, t159212, uint32_t(3)); })) * num(bumps_71186)); (t159213 * ((num(n3_71193) * 1.6) - 0.2)); }))); add(t159215, Value(({ double t159214 = (off3_71194 * num(lift6_71187)); (t159214 * (0.5 + (0.8 * num(n3_71193)))); }))); })) - (Jmin(num(z_71189), 2600.0) * 0.0008));
if (less(z_71189, Value(9000.0), 1)) {
{
double r_71196 = (1.0 - std::fabs(num(({ const Value t159216[] = {sd_71192, add(k_71191, Value(100.0)), Value((num(X_71188) / ((num(z_71189) * 0.16) + 900.0)))}; call(G.noise_225, undefined, t159216, uint32_t(3)); })))); Value on13_71197 = ({ const Value t159217[] = {({ const Value t159218[] = {sd_71192, add(k_71191, Value(160.0)), Value((num(X_71188) / 21000.0))}; call(G.noise_225, undefined, t159218, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_223, undefined, t159217, uint32_t(3)); });
(void)(h4_71195 = ({ double t159220 = h4_71195; (t159220 + ({ double t159219 = ((num(low9_71185) * (less(z_71189, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_71197)); (t159219 * ((0.22 + (0.78 * Jpow(r_71196, 3.0))) + (0.14 * num(n3_71193)))); })); }));
}
}
return Value(h4_71195);
}
// species 78870
Value w11573(const Call& c) { (void)c;     Value r_71291 = c[0]; 
return (less(r_71291, Value(0.22), 0) ? listed({TX(1972), Value(5.0), Value(11.0)}) : (less(r_71291, Value(0.4), 0) ? listed({TX(2037), Value(2.0), Value(4.6)}) : (less(r_71291, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.7), Value(1.6)}))));
}
// function 80423
Value w11678(const Call& c) { (void)c;     Value e_71591 = c[0]; 
return Value(less(get(e_71591, NM(203), SITE(107365)), Value(0.4), 1));
}
// function 82251
Value w11802(const Call& c) { (void)c;     Value x_72195 = c[0]; 
return listed({listed({x_72195, Value(2.3)}), listed({add(x_72195, Value(0.3)), Value(3.4)}), listed({x_72195, Value(4.3)})});
}
// jogger 82963
Value w11861(const Call& c) { Globals& G = *now_; (void)c;     Value K_72685 = c[0]; Value q2_72686 = c[1]; Value T4_72687 = c[2]; 
const Value t163103 = listOf(({ const Value t163099[] = {({ Value t163102 = get(K_72685, NM(123), SITE(109102)); add(t163102, Value((num(({ const Value t163100 = T4_72687; ({ const Value t163101[] = {Value(2.0)}; invoke(t163100, NM(126), SITE(109103), t163101, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2509, undefined, t163099, uint32_t(3)); })); Value at14_72688 = element(t163103, 0.0); Value dir_72689 = element(t163103, 1.0);
(void)({ const Value t163104[] = {K_72685, add(get(q2_72686, NM(77), SITE(109104)), at14_72688), get(q2_72686, NM(108), SITE(109105)), get(q2_72686, NM(110), SITE(109106)), made(SHAPE(1811), {Value(0.0), Value(1.0), ({ Value t163105 = listed({TX(8286), TX(8287), TX(8288)}); element(t163105, Jmod(double(u32(num(get(q2_72686, NM(110), SITE(109107)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8283), TX(2097), dir_72689, Value((num(get(K_72685, NM(123), SITE(109108))) * 9.5)), Value(1.0)})}; call(G.swim_2483, undefined, t163104, uint32_t(5)); });
return undefined;
}
// regatta 84411
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value K_73228 = c[0]; Value i_73229 = c[1]; Value T4_73230 = c[2]; 
const Value t164550 = T4_73230; needObject(t164550); Value r_73231 = get(t164550, NM(126), SITE(110036)); double w_73232 = (num(get(K_73228, NM(123), SITE(110037))) * 1.1);
{ double e_73233 = 8.0;
for (; (e_73233 >= 0.0); (e_73233 = (e_73233 - 1.0))) {
{
const Value t164555 = listOf(({ const Value t164552[] = {Value(({ double t164554 = (w_73232 + (num(({ const Value t164553[] = {Value(e_73233)}; call(r_73231, undefined, t164553, uint32_t(1)); })) * 60.0)); (t164554 + (e_73233 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2033, undefined, t164552, uint32_t(4)); })); Value u_73234 = element(t164555, 0.0); Value off3_73235 = element(t164555, 1.0); Value turned3_73236 = element(t164555, 2.0); Value z_73237 = add(({ Value t164556 = get(i_73229, NM(108), SITE(110038)); add(t164556, Value((e_73233 * 14.0))); }), off3_73235); double cl_73238 = (1.0 - num(({ const Value t164557[] = {get(get(K_73228, NM(171), SITE(110039)), NM(203), SITE(110040)), Value(0.55), Value(0.9)}; call(G.ease_223, undefined, t164557, uint32_t(3)); }))); double m3_73239 = ({ Value t164558 = get(K_73228, NM(181), SITE(110041)); (num(t164558) / num(add(z_73237, get(K_73228, NM(285), SITE(110042))))); });
if ((cl_73238 < 0.02)) {
continue;
}
Value P14_73240 = ({ const Value t164559[] = {K_73228, ({ const Value t164560 = K_73228; ({ const Value t164561[] = {add(get(i_73229, NM(77), SITE(110043)), u_73234), z_73237}; invoke(t164560, NM(296), SITE(110044), t164561, uint32_t(2)); }); }), ({ const Value t164562 = K_73228; ({ const Value t164563[] = {Value((0.1 * std::sin(num(({ Value t164564 = get(K_73228, NM(123), SITE(110045)); add(t164564, Value(e_73233)); }))))), z_73237}; invoke(t164562, NM(297), SITE(110046), t164563, uint32_t(2)); }); }), Value(m3_73239), get(T4_73230, NM(48), SITE(110047)), ({ const Value t164565[] = {turned3_73236, Value(0.3)}; call(G.broad_2035, undefined, t164565, uint32_t(2)); })}; call(G.pen5_2238, undefined, t164559, uint32_t(6)); }); const Value t164566 = K_73228; needObject(t164566); Value c2_73241 = get(t164566, NM(128), SITE(110048)); double h4_73242 = (9.0 + (3.0 * num(({ const Value t164567[] = {Value((20.0 + e_73233))}; call(r_73231, undefined, t164567, uint32_t(1)); })))); double lean5_73243 = (0.16 + (0.05 * std::sin(({ double t164568 = (num(get(K_73228, NM(123), SITE(110049))) * 0.5); (t164568 + e_73233); })))); Value f3_73244 = get(T4_73230, NM(240), SITE(110050)); Value g0_73245 = get(c2_73241, NM(45), SITE(110051));
(void)({ const double t164569 = (num(g0_73245) * cl_73238); set(c2_73241, NM(45), Value(t164569), SITE(110052)); t164569; });

(void)({ const Value t164570[] = {K_73228, P14_73240, Value(0.0), Value(7.4), ({ const Value t164571[] = {(truthy(Jmod(e_73233, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t164572 = G.TRIMS_2578; element(t164572, Jmod(e_73233, 5.0)); }))}; call(f3_73244, undefined, t164571, uint32_t(1)); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2463, undefined, t164570, uint32_t(6)); });
(void)({ const Value t164573 = P14_73240; ({ const Value t164574[] = {listed({f11959(0.2, 1.0, lean5_73243), f11959(0.2, h4_73242, lean5_73243), f11959((-3.2), 1.2, lean5_73243)}), ({ const Value t164575[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_73244, undefined, t164575, uint32_t(1)); })}; invoke(t164573, NM(245), SITE(110053), t164574, uint32_t(2)); }); });
(void)({ const Value t164576 = P14_73240; ({ const Value t164577[] = {listed({f11959(0.6, (h4_73242 * 0.86), lean5_73243), f11959(3.6, 0.9, lean5_73243), f11959(0.8, 1.0, lean5_73243)}), ({ const Value t164578[] = {(truthy(Jmod(e_73233, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t164580 = G.TRIMS_2578; element(t164580, Jmod(num(({ double t164579 = e_73233; add(Value(t164579), get(i_73229, NM(106), SITE(110054))); })), 5.0)); }))}; call(f3_73244, undefined, t164578, uint32_t(1)); })}; invoke(t164576, NM(245), SITE(110055), t164577, uint32_t(2)); }); });
(void)({ const Value t164581 = P14_73240; ({ const Value t164582[] = {listed({listed({f11959(0.4, 0.6, lean5_73243), f11959(0.4, (h4_73242 + 0.4), lean5_73243)})}), ({ const Value t164583[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_73244, undefined, t164583, uint32_t(1)); }), Value(1.0)}; invoke(t164581, NM(246), SITE(110056), t164582, uint32_t(3)); }); });
(void)({ const Value t164584[] = {K_73228, P14_73240, Value((-2.2)), Value(0.8), ({ const Value t164585[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_73244, undefined, t164585, uint32_t(1)); }), ({ const Value t164586[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_73244, undefined, t164586, uint32_t(1)); })}; call(G.body_2550, undefined, t164584, uint32_t(6)); });
(void)({ const Value t164587 = g0_73245; set(c2_73241, NM(45), t164587, SITE(110057)); t164587; });
}
} }
return undefined;
}
// function 86418
Value w12157(const Call& c) { Globals& G = *now_; (void)c;     Value e_74435 = c[0]; 
return ({ const Value t168220 = ({ const Value t168219[] = {e_74435}; call(G.day15_2615, undefined, t168219, uint32_t(1)); }); !truthy(t168220) ? t168220 : Value(less(get(get(e_74435, NM(120), SITE(112030)), NM(104), SITE(112031)), Value(14.0), 1)); });
}
// twin 87828
Value w12276(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74813 = c[0]; Value w_74814 = c[1]; Value h4_74815 = c[2]; Value sd_74816 = c[3]; 
Value st4_74818 = ({ Value t168811 = G.STONE3_2687; element(t168811, Jmod(num(add(sd_74816, Value(1.0))), 5.0)); }); double W8_74819 = (num(w_74814) * 0.36); double k_74820 = (0.78 + (0.18 * num(f12277(1.0, sd_74816))));
for (Walk t168812(listed({listed({Value(((-num(w_74814)) * 0.32)), h4_74815, st4_74818}), listed({Value((num(w_74814) * 0.32)), Value((num(h4_74815) * k_74820)), ({ const Value t168814[] = {st4_74818, element(G.METAL2_2688, 0.0), Value(0.4)}; call(G.mixc3_2679, undefined, t168814, uint32_t(3)); })})})); t168812.next();) { const Value t168813 = listOf(t168812.now()); Value x_74822 = element(t168813, 0.0); Value hh_74823 = element(t168813, 1.0); Value q2_74824 = element(t168813, 2.0);
{
(void)({ const Value t168815 = B12_74813; ({ const Value t168816[] = {Value((num(x_74822) - (W8_74819 / 2.0))), Value(0.0), Value(W8_74819), hh_74823, q2_74824}; invoke(t168815, NM(82), SITE(112457), t168816, uint32_t(5)); }); });
(void)({ const Value t168817 = B12_74813; ({ const Value t168818[] = {Value(((num(x_74822) - (W8_74819 / 2.0)) + 0.8)), Value((num(add(x_74822, Value((W8_74819 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_74823) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74816, Value(double(i32(num(x_74822)) | i32(0.0))))}; invoke(t168817, NM(1603), SITE(112458), t168818, uint32_t(9)); }); });
(void)({ const Value t168819 = B12_74813; ({ const Value t168820[] = {Value((num(x_74822) - (W8_74819 / 2.0))), Value(0.0), Value(W8_74819), hh_74823, Value(0.26)}; invoke(t168819, NM(15), SITE(112459), t168820, uint32_t(5)); }); });
(void)({ const Value t168821 = B12_74813; ({ const Value t168822[] = {Value((num(x_74822) - (W8_74819 / 2.0))), hh_74823, Value(W8_74819), Value(2.0), add(sd_74816, Value(4.0))}; invoke(t168821, NM(71), SITE(112460), t168822, uint32_t(5)); }); });
}
}
{ double y_74825 = (22.0 + (12.0 * num(f12277(2.0, sd_74816))));
for (; ({ double t168825 = y_74825; (t168825 < ((num(h4_74815) * k_74820) - 8.0)); }); (void)(y_74825 = ({ double t168823 = y_74825; (t168823 + (30.0 + (14.0 * num(f12277(double(i32(y_74825) | i32(0.0)), sd_74816))))); }))) {
{
(void)({ const Value t168826 = B12_74813; ({ const Value t168827[] = {Value(((-num(w_74814)) * 0.16)), Value(y_74825), Value((num(w_74814) * 0.32)), Value(4.0), element(G.STONE3_2687, 2.0)}; invoke(t168826, NM(82), SITE(112461), t168827, uint32_t(5)); }); });
(void)({ const Value t168828 = B12_74813; ({ const Value t168829[] = {Value(((-num(w_74814)) * 0.16)), Value((y_74825 + 1.0)), Value((num(w_74814) * 0.32)), Value(1.7), ({ const Value t168830 = B12_74813; ({ const Value t168831[] = {G.WARM18_2680, Value(0.95), Value(0.35)}; invoke(t168830, NM(101), SITE(112462), t168831, uint32_t(3)); }); }), Value(0.0)}; invoke(t168828, NM(82), SITE(112463), t168829, uint32_t(6)); }); });
(void)({ const Value t168832 = B12_74813; ({ const Value t168833[] = {Value(((-num(w_74814)) * 0.15)), Value((y_74825 + 4.0)), Value((num(w_74814) * 0.3)), Value(1.4), sd_74816}; invoke(t168832, NM(71), SITE(112464), t168833, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 88039
Value w12302(const Call& c) { (void)c;   const Value k_74982 = c.fn->held_()[0];  Value v_74983 = c[0]; 
return Value(((num(v_74983) * num(k_74982)) + 14.0));
}
// class 88578
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75308 = c[0]; 
if ((!truthy(get(E2_75308, NM(263), SITE(112984))) || less(get(E2_75308, NM(921), SITE(112985)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t169930 = E2_75308; ({ const Value t169931[] = {Value(1.0), Value((-2.2)), made(SHAPE(1836), {TX(470), Value(1.0), Value(0.0)})}; invoke(t169930, NM(907), SITE(112986), t169931, uint32_t(3)); }); });
{ double k_75309 = 0.0;
for (; (k_75309 < 6.0); (k_75309 = (k_75309 + 1.0))) {
(void)({ const Value t169933[] = {E2_75308, Value((2.0 + k_75309)), Value(((-0.8) + (k_75309 * 0.62))), made(SHAPE(1846), {({ Value t169934 = listed({TX(60), TX(790), TX(58), TX(60), TX(790), TX(920)}); element(t169934, k_75309); }), Value((-1.0)), TX(837)})}; call(G.kid2_2726, undefined, t169933, uint32_t(4)); });
} }
return undefined;
}
// ground 90530
Value w12462(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75559 = c.fn->held_()[0]; const Value s2_75565 = c.fn->held_()[1]; const Value q2_75560 = c.fn->held_()[2]; const Value sum5_75564 = c.fn->held_()[3];  Value X_75579 = c[0]; 
return Value((num(({ const Value t170441 = w_75559; ({ const Value t170442[] = {({ const Value t170443[] = {Value(f12455(X_75579, sum5_75564)), get(q2_75560, NM(77), SITE(113372)), get(q2_75560, NM(75), SITE(113373))}; call(G.clamp4_220, undefined, t170443, uint32_t(3)); })}; invoke(t170441, NM(40), SITE(113374), t170442, uint32_t(1)); }); })) - 0.35));
}
// rock 92403
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K_76140 = c[0]; Value i_76141 = c[1]; Value B12_76142 = c[2]; Value T4_76143 = c[3]; Value P14_76144 = c[4]; Value mat5_76145 = c[5]; Value F6_76146 = c[6]; 
const Value t172095 = K_76140; needObject(t172095); Value c2_76147 = get(t172095, NM(128), SITE(114277)); Value L3_76148 = get(t172095, NM(171), SITE(114278)); double y_76149 = 5.4;
for (Walk t172096(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t172096.next();) { Value x_76150 = t172096.now();
(void)({ const Value t172097 = P14_76144; ({ const Value t172098[] = {listed({listed({listed({x_76150, Value((y_76149 + 0.4))}), listed({x_76150, Value((y_76149 + 60.0))})})}), ({ const Value t172099[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_76145, undefined, t172099, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_76144, NM(235), SITE(114279))))))}; invoke(t172097, NM(246), SITE(114280), t172098, uint32_t(3)); }); });
}
for (Walk t172100(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t172100.next();) { Value x_76151 = t172100.now();
{
(void)({ const Value t172102 = ({ const Value t172101[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_76145, undefined, t172101, uint32_t(1)); }); set(c2_76147, NM(158), t172102, SITE(114281)); t172102; });
(void)({ const double t172103 = Jmax(1.0, (0.14 * num(get(P14_76144, NM(235), SITE(114282))))); set(c2_76147, NM(162), Value(t172103), SITE(114283)); t172103; });
(void)({ const Value t172104 = c2_76147; invoke(t172104, NM(159), SITE(114284), nullptr, uint32_t(0)); });
(void)({ const Value t172105 = c2_76147; ({ const Value t172106[] = {({ const Value t172107 = B12_76142; ({ const Value t172108[] = {x_76151}; invoke(t172107, NM(83), SITE(114285), t172108, uint32_t(1)); }); }), ({ const Value t172109 = B12_76142; ({ const Value t172110[] = {Value(y_76149)}; invoke(t172109, NM(241), SITE(114286), t172110, uint32_t(1)); }); })}; invoke(t172105, NM(166), SITE(114287), t172106, uint32_t(2)); }); });
(void)({ const Value t172111 = c2_76147; ({ const Value t172112[] = {({ const Value t172113 = F6_76146; ({ const Value t172114[] = {x_76151}; invoke(t172113, NM(83), SITE(114288), t172114, uint32_t(1)); }); }), ({ const Value t172115 = F6_76146; ({ const Value t172116[] = {Value(y_76149)}; invoke(t172115, NM(241), SITE(114289), t172116, uint32_t(1)); }); })}; invoke(t172111, NM(165), SITE(114290), t172112, uint32_t(2)); }); });
(void)({ const Value t172117 = c2_76147; invoke(t172117, NM(163), SITE(114291), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t172118 = P14_76144; ({ const Value t172119[] = {({ Arr* t172120 = array(3); t172120->push(listed({listed({Value((-14.0)), Value((y_76149 + 0.5))}), listed({Value(14.0), Value((y_76149 + 0.5))})})); t172120->push(listed({listed({Value((-14.0)), Value(y_76149)}), listed({Value(14.0), Value(y_76149)})})); spread(t172120, ({ const Value t172121 = global(NM(154), SITE(114292)); ({ const Value t172122[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w12568, "", 2, {Value(y_76149)}, 2))}; invoke(t172121, NM(100), SITE(114293), t172122, uint32_t(2)); }); })); Value{t172120}; }), ({ const Value t172123[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76145, undefined, t172123, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_76144, NM(235), SITE(114294))))))}; invoke(t172118, NM(246), SITE(114295), t172119, uint32_t(3)); }); });
{ double e_76154 = (-3.0);
for (; (e_76154 <= 3.0); (e_76154 = (e_76154 + 1.0))) {
{
double x_76155 = (e_76154 * 4.0);
(void)({ const Value t172125 = P14_76144; ({ const Value t172126[] = {Value((x_76155 - 0.9)), Value((y_76149 - 0.28)), Value(1.8), Value(0.24), ({ const Value t172127[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_76145, undefined, t172127, uint32_t(1)); })}; invoke(t172125, NM(82), SITE(114296), t172126, uint32_t(5)); }); });
(void)({ const Value t172130 = ({ const Value t172128 = K_76140; ({ const Value t172129[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t172128, NM(233), SITE(114297), t172129, uint32_t(2)); }); }); set(c2_76147, NM(25), t172130, SITE(114298)); t172130; });
(void)({ const Value t172131 = c2_76147; ({ const Value t172132[] = {({ const Value t172133 = P14_76144; ({ const Value t172134[] = {Value((x_76155 - 0.8))}; invoke(t172133, NM(83), SITE(114299), t172134, uint32_t(1)); }); }), ({ const Value t172135 = P14_76144; ({ const Value t172136[] = {Value((y_76149 - 0.28))}; invoke(t172135, NM(241), SITE(114300), t172136, uint32_t(1)); }); }), Value((1.6 * num(get(P14_76144, NM(235), SITE(114301))))), Value(Jmax(1.4, (0.07 * num(get(P14_76144, NM(235), SITE(114302))))))}; invoke(t172131, NM(44), SITE(114303), t172132, uint32_t(4)); }); });
(void)({ const Value t172137[] = {K_76140, ({ const Value t172138 = P14_76144; ({ const Value t172139[] = {Value(x_76155)}; invoke(t172138, NM(83), SITE(114304), t172139, uint32_t(1)); }); }), ({ const Value t172140 = P14_76144; ({ const Value t172141[] = {Value((y_76149 - 0.4))}; invoke(t172140, NM(241), SITE(114305), t172141, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76144, NM(235), SITE(114306))))), G.WARM19_2853, Value((0.1 + (0.2 * num(get(L3_76148, NM(203), SITE(114307))))))}; call(G.glow2_2239, undefined, t172137, uint32_t(6)); });
}
} }
(void)({ const Value t172142[] = {K_76140, P14_76144, Value((-13.7)), Value(y_76149), Value(2.6), Value(3.0), mat5_76145}; call(G.vine_2868, undefined, t172142, uint32_t(7)); });
(void)({ const Value t172143[] = {K_76140, P14_76144, Value(13.4), Value(y_76149), Value(1.7), Value(5.0), mat5_76145}; call(G.vine_2868, undefined, t172143, uint32_t(7)); });
return undefined;
}
// small8 92679
Value w12590(const Call& c) { Globals& G = *now_; (void)c;     Value K_76258 = c[0]; Value T4_76259 = c[1]; 
(void)({ const double t172339 = 0.9; set(get(K_76258, NM(128), SITE(114431)), NM(162), Value(t172339), SITE(114432)); t172339; });
return ({ const Value t172340[] = {K_76258, get(T4_76259, NM(7), SITE(114433)), get(T4_76259, NM(8), SITE(114434)), get(T4_76259, NM(235), SITE(114435)), get(T4_76259, NM(239), SITE(114436))}; call(G.pen5_2238, undefined, t172340, uint32_t(5)); });
}
// lit5 94002
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value K_76801 = c[0]; Value q2_76802 = c[1]; Value t173590 = c[2]; if (t173590.undef()) t173590 = Value(1.0); Value on13_76803 = t173590; Value t173591 = c[3]; if (t173591.undef()) t173591 = Value(1.0); Value a2_76804 = t173591; 
const Value t173592 = K_76801; needObject(t173592); Value L3_76805 = get(t173592, NM(171), SITE(115183)); Value n3_76806 = ({ const Value t173593[] = {Value((num(({ const Value t173594[] = {K_76801}; call(G.eve3_2962, undefined, t173594, uint32_t(1)); })) * num(on13_76803)))}; call(G.clamp4_220, undefined, t173593, uint32_t(1)); });
return ({ const Value t173595 = K_76801; ({ const Value t173596[] = {({ const Value t173597 = K_76801; ({ const Value t173598[] = {({ const Value t173599 = K_76801; ({ const Value t173600[] = {({ const Value t173601 = L3_76805; ({ const Value t173602[] = {q2_76802}; invoke(t173601, NM(267), SITE(115184), t173602, uint32_t(1)); }); }), get(L3_76805, NM(78), SITE(115185)), Value(0.1)}; invoke(t173599, NM(234), SITE(115186), t173600, uint32_t(3)); }); }), ({ const Value t173603 = K_76801; ({ const Value t173604[] = {q2_76802, G.WHITE23_2942, Value(0.16)}; invoke(t173603, NM(234), SITE(115187), t173604, uint32_t(3)); }); }), n3_76806}; invoke(t173597, NM(234), SITE(115188), t173598, uint32_t(3)); }); }), a2_76804}; invoke(t173595, NM(233), SITE(115189), t173596, uint32_t(2)); }); });
}
// torii 94116
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value K_76923 = c[0]; Value P14_76924 = c[1]; Value x_76925 = c[2]; Value h4_76926 = c[3]; Value t173826 = c[4]; if (t173826.undef()) t173826 = G.VERM_2947; Value q2_76927 = t173826; Value t173827 = c[5]; if (t173827.undef()) t173827 = Value(object()); Value o_76928 = t173827; 
Value f3_76929 = ({ const Value t173829 = get(o_76928, NM(161), SITE(115305)); truthy(t173829) ? t173829 : ({ const Value t173828[] = {K_76923}; call(G.near6_2235, undefined, t173828, uint32_t(1)); }); }); Value col_76930 = ({ const Value t173830[] = {q2_76927}; call(f3_76929, undefined, t173830, uint32_t(1)); }); Value dk_76931 = ({ const Value t173831[] = {((equal(get(o_76928, NM(188), SITE(115307)), Value(1.0)) || !truthy(get(o_76928, NM(188), SITE(115308)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_76928, NM(188), SITE(115306)))}; call(f3_76929, undefined, t173831, uint32_t(1)); }); double s2_76932 = (num(h4_76926) * 0.36); double w_76933 = (num(h4_76926) * 0.042); double W8_76934 = (num(h4_76926) * 0.66); double y_76935 = (num(h4_76926) * 0.9); Value P210_76936 = P14_76924;

(void)({ const Value t173832 = P14_76924; ({ const Value t173833[] = {Value(({ double t173834 = (num(x_76925) - s2_76932); (t173834 - (num(h4_76926) * 0.1)); })), Value((num(h4_76926) * 0.7)), Value(((s2_76932 + (num(h4_76926) * 0.1)) * 2.0)), Value((num(h4_76926) * 0.056)), col_76930}; invoke(t173832, NM(82), SITE(115309), t173833, uint32_t(5)); }); });
(void)f12722((-1.0), P210_76936, x_76925, s2_76932, w_76933, y_76935, col_76930);
(void)f12722(1.0, P210_76936, x_76925, s2_76932, w_76933, y_76935, col_76930);
(void)({ const Value t173835 = P14_76924; ({ const Value t173836[] = {Value((num(x_76925) - (num(h4_76926) * 0.03))), Value((num(h4_76926) * 0.75)), Value((num(h4_76926) * 0.06)), Value((num(h4_76926) * 0.14)), col_76930}; invoke(t173835, NM(82), SITE(115310), t173836, uint32_t(5)); }); });
(void)({ const Value t173837 = P14_76924; ({ const Value t173838[] = {Value((num(x_76925) - (W8_76934 * 0.9))), Value((num(h4_76926) * 0.88)), Value((W8_76934 * 1.8)), Value((num(h4_76926) * 0.046)), col_76930}; invoke(t173837, NM(82), SITE(115311), t173838, uint32_t(5)); }); });
(void)({ const Value t173839 = P14_76924; ({ const Value t173840[] = {listed({listed({Value((num(x_76925) - W8_76934)), Value(({ double t173841 = (num(h4_76926) * 0.965); (t173841 + (num(h4_76926) * 0.03)); }))}), listed({Value((num(x_76925) - (W8_76934 * 0.5))), Value((num(h4_76926) * 0.925)), x_76925, Value((num(h4_76926) * 0.925))}), listed({add(x_76925, Value((W8_76934 * 0.5))), Value((num(h4_76926) * 0.925)), add(x_76925, Value(W8_76934)), Value(({ double t173842 = (num(h4_76926) * 0.965); (t173842 + (num(h4_76926) * 0.03)); }))}), listed({add(x_76925, Value((W8_76934 * 1.02))), Value(({ double t173843 = (num(h4_76926) * 1.02); (t173843 + (num(h4_76926) * 0.02)); }))}), listed({add(x_76925, Value((W8_76934 * 0.5))), Value((num(h4_76926) * 0.985)), x_76925, Value((num(h4_76926) * 0.985))}), listed({Value((num(x_76925) - (W8_76934 * 0.5))), Value((num(h4_76926) * 0.985)), Value((num(x_76925) - (W8_76934 * 1.02))), Value(({ double t173844 = (num(h4_76926) * 1.02); (t173844 + (num(h4_76926) * 0.02)); }))})}), (truthy(get(o_76928, NM(889), SITE(115312))) ? col_76930 : dk_76931)}; invoke(t173839, NM(481), SITE(115313), t173840, uint32_t(2)); }); });
if (!truthy(get(o_76928, NM(889), SITE(115314)))) {
for (Walk t173845(listed({Value((-1.0)), Value(1.0)})); t173845.next();) { Value d_76939 = t173845.now();
(void)({ const Value t173846 = P14_76924; ({ const Value t173847[] = {Value((num(add(x_76925, Value((num(d_76939) * s2_76932)))) - (w_76933 * 1.15))), Value(0.0), Value((w_76933 * 2.3)), Value((num(h4_76926) * 0.075)), dk_76931}; invoke(t173846, NM(82), SITE(115315), t173847, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t173848 = get(o_76928, NM(64), SITE(115316)); !truthy(t173848) ? t173848 : Value(((num(h4_76926) * num(get(P14_76924, NM(235), SITE(115317)))) > 34.0)); }))) {
{
(void)({ const Value t173849 = P14_76924; ({ const Value t173850[] = {Value((num(x_76925) - (num(h4_76926) * 0.055))), Value((num(h4_76926) * 0.745)), Value((num(h4_76926) * 0.11)), Value((num(h4_76926) * 0.15)), ({ const Value t173851[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_76929, undefined, t173851, uint32_t(1)); })}; invoke(t173849, NM(82), SITE(115318), t173850, uint32_t(5)); }); });
(void)({ const Value t173852[] = {K_76923, P14_76924, get(o_76928, NM(64), SITE(115319)), x_76925, Value((num(h4_76926) * 0.89)), Value((num(h4_76926) * 0.065)), ({ const Value t173853 = K_76923; ({ const Value t173854[] = {({ const Value t173855 = get(K_76923, NM(171), SITE(115320)); ({ const Value t173856[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t173855, NM(267), SITE(115321), t173856, uint32_t(1)); }); })}; invoke(t173853, NM(233), SITE(115322), t173854, uint32_t(1)); }); })}; call(G.down2_2961, undefined, t173852, uint32_t(7)); });
}
}
if (truthy(get(o_76928, NM(1653), SITE(115323)))) {
(void)({ const Value t173857[] = {K_76923, P14_76924, Value((num(x_76925) - s2_76932)), add(x_76925, Value(s2_76932)), Value((num(h4_76926) * 0.7)), Value((num(h4_76926) * 0.06))}; call(G.rope_2974, undefined, t173857, uint32_t(6)); });
}
return undefined;
}
// bays 96046
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value K_77455 = c[0]; Value P14_77456 = c[1]; Value x_77457 = c[2]; Value w_77458 = c[3]; Value b_77459 = c[4]; Value h4_77460 = c[5]; Value n3_77461 = c[6]; Value red_77462 = c[7]; Value s2_77463 = c[8]; Value t174668 = c[9]; if (t174668.undef()) t174668 = Value(1.0); Value open11_77464 = t174668; 
Value f3_77465 = ({ const Value t174669[] = {K_77455}; call(G.near6_2235, undefined, t174669, uint32_t(1)); }); Value wood4_77466 = ({ const Value t174670[] = {(truthy(red_77462) ? G.VERM_2947 : element(G.WOOD4_3058, 1.0))}; call(f3_77465, undefined, t174670, uint32_t(1)); }); double W8_77467 = (num(w_77458) / num(n3_77461));
(void)({ const Value t174671 = P14_77456; ({ const Value t174672[] = {Value((num(x_77457) - (num(w_77458) / 2.0))), b_77459, w_77458, h4_77460, ({ const Value t174673[] = {G.PLASTER3_3059}; call(f3_77465, undefined, t174673, uint32_t(1)); })}; invoke(t174671, NM(82), SITE(115671), t174672, uint32_t(5)); }); });
{ double e_77468 = 0.0;
for (; less(Value(e_77468), n3_77461, 0); (e_77468 = (e_77468 + 1.0))) {
{
double a2_77469 = ({ double t174675 = (num(x_77457) - (num(w_77458) / 2.0)); (t174675 + (e_77468 * W8_77467)); }); bool mid5_77470 = less(Value(std::fabs(({ double t174676 = e_77468; (t174676 - ((num(n3_77461) - 1.0) / 2.0)); }))), open11_77464, 2);
if (mid5_77470) {
(void)({ const Value t174677[] = {K_77455, P14_77456, Value((a2_77469 + 0.1)), b_77459, Value((W8_77467 - 0.2)), Value((num(h4_77460) * 0.72)), Value(4.0), s2_77463, wood4_77466}; call(G.shoji_3061, undefined, t174677, uint32_t(9)); });
} else {
{
(void)({ const Value t174678 = P14_77456; ({ const Value t174679[] = {Value((a2_77469 + 0.1)), b_77459, Value((W8_77467 - 0.2)), Value((num(h4_77460) * 0.34)), ({ const Value t174680[] = {(truthy(red_77462) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_77465, undefined, t174680, uint32_t(1)); })}; invoke(t174678, NM(82), SITE(115672), t174679, uint32_t(5)); }); });
if (less(get(P14_77456, NM(235), SITE(115673)), Value(3.0), 1)) {
(void)({ const Value t174681 = P14_77456; ({ const Value t174682[] = {({ const Value t174683 = global(NM(154), SITE(115674)); ({ const Value t174684[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12823, "", 2, {Value(a2_77469), Value(W8_77467), b_77459, h4_77460}, 2))}; invoke(t174683, NM(100), SITE(115675), t174684, uint32_t(2)); }); }), ({ const Value t174685[] = {(truthy(red_77462) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_77465, undefined, t174685, uint32_t(1)); }), Value(1.0)}; invoke(t174681, NM(246), SITE(115676), t174682, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t174686 = P14_77456; ({ const Value t174687[] = {({ const Value t174688 = global(NM(154), SITE(115677)); ({ const Value t174689[] = {made(SHAPE(11), {add(n3_77461, Value(1.0))}), Value(function(w12824, "", 2, {x_77457, w_77458, Value(W8_77467), b_77459, h4_77460}, 2))}; invoke(t174688, NM(100), SITE(115678), t174689, uint32_t(2)); }); }), wood4_77466, Value(Jmax(1.2, (0.34 * num(get(P14_77456, NM(235), SITE(115679))))))}; invoke(t174686, NM(246), SITE(115680), t174687, uint32_t(3)); }); });
(void)({ const Value t174690 = P14_77456; ({ const Value t174691[] = {Value(((num(x_77457) - (num(w_77458) / 2.0)) - 0.2)), add(b_77459, Value((num(h4_77460) * 0.74))), add(w_77458, Value(0.4)), Value(0.26), wood4_77466, Value(false)}; invoke(t174690, NM(82), SITE(115681), t174691, uint32_t(6)); }); });
(void)({ const Value t174692 = P14_77456; ({ const Value t174693[] = {Value(((num(x_77457) - (num(w_77458) / 2.0)) - 0.2)), Value((num(add(b_77459, h4_77460)) - 0.3)), add(w_77458, Value(0.4)), Value(0.3), wood4_77466, Value(false)}; invoke(t174692, NM(82), SITE(115682), t174693, uint32_t(6)); }); });
return undefined;
}
// function 98564
Value w12992(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78662 = c.fn->held_()[0]; const Value q2_78663 = c.fn->held_()[1]; const Value T4_78664 = c.fn->held_()[2];  Value X_78665 = c[0]; Value j_78666 = c[1]; Value dir_78667 = c[2]; Value u_78668 = c[3]; 
(void)({ Value t178031 = get(q2_78663, NM(108), SITE(117455)); Value t178032 = add(get(q2_78663, NM(110), SITE(117456)), j_78666); f3634(K_78662, X_78665, t178031, t178032, made(SHAPE(1913), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_78667, add(({ const Value t178030[] = {u_78668}; call(G.step3_3113, undefined, t178030, uint32_t(1)); }), j_78666), made(SHAPE(104), {TX(934)})})); });
Value P14_78669 = ({ const Value t178033[] = {K_78662, ({ const Value t178034 = K_78662; ({ const Value t178035[] = {X_78665, get(q2_78663, NM(108), SITE(117457))}; invoke(t178034, NM(296), SITE(117458), t178035, uint32_t(2)); }); }), ({ const Value t178036 = K_78662; ({ const Value t178037[] = {({ const Value t178038 = get(K_78662, NM(119), SITE(117459)); ({ const Value t178039[] = {X_78665}; invoke(t178038, NM(40), SITE(117460), t178039, uint32_t(1)); }); }), get(q2_78663, NM(108), SITE(117461))}; invoke(t178036, NM(297), SITE(117462), t178037, uint32_t(2)); }); }), get(T4_78664, NM(235), SITE(117463)), get(T4_78664, NM(239), SITE(117464)), dir_78667}; call(G.pen6_2953, undefined, t178033, uint32_t(6)); });
(void)({ const Value t178040 = P14_78669; ({ const Value t178041[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t178043 = ({ const Value t178042[] = {K_78662}; call(G.near6_2235, undefined, t178042, uint32_t(1)); }); ({ const Value t178044[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t178043, undefined, t178044, uint32_t(1)); }); })}; invoke(t178040, NM(245), SITE(117465), t178041, uint32_t(2)); }); });
(void)({ const Value t178045 = P14_78669; ({ const Value t178046[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t178048 = ({ const Value t178047[] = {K_78662}; call(G.near6_2235, undefined, t178047, uint32_t(1)); }); ({ const Value t178049[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t178048, undefined, t178049, uint32_t(1)); }); }), Value(false)}; invoke(t178045, NM(82), SITE(117466), t178046, uint32_t(6)); }); });
return undefined;
}
// postbox 98689
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value K_78767 = c[0]; Value q2_78768 = c[1]; Value T4_78769 = c[2]; 
Value P14_78770 = ({ const Value t178347[] = {K_78767, T4_78769}; call(G.at7_3108, undefined, t178347, uint32_t(2)); }); Value f3_78771 = ({ const Value t178348[] = {K_78767}; call(G.near6_2235, undefined, t178348, uint32_t(1)); }); Value old3_78772 = ({ const bool t178355 = less(({ const Value t178349 = T4_78769; ({ const Value t178350[] = {Value(1.0)}; invoke(t178349, NM(126), SITE(117641), t178350, uint32_t(1)); }); }), Value(0.4), 0); t178355 ? Value(t178355) : ({ const Value t178351 = listed({TX(1333), TX(157), TX(2292)}); ({ const Value t178352[] = {get(get(({ const Value t178353 = get(K_78767, NM(119), SITE(117642)); ({ const Value t178354[] = {get(q2_78768, NM(77), SITE(117643))}; invoke(t178353, NM(87), SITE(117644), t178354, uint32_t(1)); }); }), NM(90), SITE(117645)), NM(91), SITE(117646))}; invoke(t178351, NM(277), SITE(117647), t178352, uint32_t(1)); }); }); });
(void)({ const Value t178356 = T4_78769; ({ const Value t178357[] = {get(T4_78769, NM(7), SITE(117648)), get(T4_78769, NM(8), SITE(117649)), Value(0.4)}; invoke(t178356, NM(315), SITE(117650), t178357, uint32_t(3)); }); });
if (truthy(old3_78772)) {
{
(void)({ const Value t178358 = P14_78770; ({ const Value t178359[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t178360[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_78771, undefined, t178360, uint32_t(1)); })}; invoke(t178358, NM(82), SITE(117651), t178359, uint32_t(5)); }); });
(void)({ const Value t178361 = P14_78770; ({ const Value t178362[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t178363[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78771, undefined, t178363, uint32_t(1)); })}; invoke(t178361, NM(82), SITE(117652), t178362, uint32_t(5)); }); });
(void)({ const Value t178364 = P14_78770; ({ const Value t178365[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t178366[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78771, undefined, t178366, uint32_t(1)); })}; invoke(t178364, NM(481), SITE(117653), t178365, uint32_t(2)); }); });
(void)({ const Value t178367 = P14_78770; ({ const Value t178368[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t178369[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78771, undefined, t178369, uint32_t(1)); }), Value(false)}; invoke(t178367, NM(82), SITE(117654), t178368, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t178370 = P14_78770; ({ const Value t178371[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t178372[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_78771, undefined, t178372, uint32_t(1)); })}; invoke(t178370, NM(82), SITE(117655), t178371, uint32_t(5)); }); });
(void)({ const Value t178373 = P14_78770; ({ const Value t178374[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t178375[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_78771, undefined, t178375, uint32_t(1)); })}; invoke(t178373, NM(82), SITE(117656), t178374, uint32_t(5)); }); });
(void)({ const Value t178376 = P14_78770; ({ const Value t178377[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t178378[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78771, undefined, t178378, uint32_t(1)); }), Value(false)}; invoke(t178376, NM(82), SITE(117657), t178377, uint32_t(6)); }); });
}
}
(void)({ const Value t178379 = P14_78770; ({ const Value t178380[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t178381[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_78771, undefined, t178381, uint32_t(1)); }), Value(1.0)}; invoke(t178379, NM(246), SITE(117658), t178380, uint32_t(3)); }); });
return undefined;
}
// ama 98922
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value K_78928 = c[0]; Value q2_78929 = c[1]; Value T4_78930 = c[2]; 
Value P14_78931 = ({ const Value t178855[] = {K_78928, T4_78930}; call(G.at7_3108, undefined, t178855, uint32_t(2)); }); Value f3_78932 = ({ const Value t178856[] = {K_78928}; call(G.near6_2235, undefined, t178856, uint32_t(1)); });
(void)({ const Value t178857 = T4_78930; ({ const Value t178858[] = {get(T4_78930, NM(7), SITE(117969)), get(T4_78930, NM(8), SITE(117970)), Value(2.0)}; invoke(t178857, NM(315), SITE(117971), t178858, uint32_t(3)); }); });
(void)({ const Value t178859[] = {K_78928, P14_78931, Value(0.0), get(q2_78929, NM(110), SITE(117972))}; call(G.fire3_3094, undefined, t178859, uint32_t(4)); });
for (Walk t178860(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t178860.next();) { const Value t178861 = listOf(t178860.now()); Value a2_78933 = element(t178861, 0.0); Value d_78934 = element(t178861, 1.0);
(void)({ const Value t178862 = K_78928; ({ const Value t178863[] = {add(get(q2_78929, NM(77), SITE(117973)), a2_78933), get(q2_78929, NM(108), SITE(117974)), ({ Obj* t178864 = object(7); copyInto(t178864, ({ const Value t178865 = K_78928; ({ const Value t178866[] = {Value(double(i32(num(({ Value t178867 = get(q2_78929, NM(110), SITE(117975)); add(t178867, Value((num(a2_78933) * 10.0))); }))) | i32(0.0)))}; invoke(t178865, NM(353), SITE(117976), t178866, uint32_t(1)); }); })); t178864->put(NM(130), TX(7871)); t178864->put(NM(131), TX(7871)); t178864->put(NM(132), TX(7871)); t178864->put(NM(113), TX(866)); t178864->put(NM(538), TX(928)); t178864->put(NM(114), d_78934); Value{t178864}; })}; invoke(t178862, NM(125), SITE(117977), t178863, uint32_t(3)); }); });
}
(void)({ const Value t178868 = P14_78931; ({ const Value t178869[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t178870[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_78932, undefined, t178870, uint32_t(1)); })}; invoke(t178868, NM(82), SITE(117978), t178869, uint32_t(5)); }); });
(void)({ const Value t178871 = P14_78931; ({ const Value t178872[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t178873[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_78932, undefined, t178873, uint32_t(1)); })}; invoke(t178871, NM(231), SITE(117979), t178872, uint32_t(4)); }); });
(void)({ const Value t178874[] = {K_78928, P14_78931, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_78929, NM(110), SITE(117980)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3011, undefined, t178874, uint32_t(9)); });
return undefined;
}
// species 100035
Value w13128(const Call& c) { (void)c;     Value r_79379 = c[0]; 
return (less(r_79379, Value(0.74), 0) ? listed({TX(2254), Value(5.0), Value(12.0)}) : (less(r_79379, Value(0.88), 0) ? listed({TX(2261), Value(5.0), Value(9.0)}) : listed({TX(8537), Value(5.0), Value(9.0)})));
}
// room 100390
Value w13144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_79420 = c[0]; Value after_79421 = c[1]; 
for (Walk t179914(listed({TX(6715), TX(3689), TX(6688), TX(8704)})); t179914.next();) { Value k_79422 = t179914.now();
{
Value b_79423 = ({ const Value t179915[] = {add(add(lengthOf(element(self, k_79422), SITE(118491)), before2_79420), after_79421)}; construct(global(NM(424), SITE(118492)), t179915, uint32_t(1)); });
(void)({ const Value t179916 = b_79423; ({ const Value t179917[] = {element(self, k_79422), before2_79420}; invoke(t179916, NM(179), SITE(118493), t179917, uint32_t(2)); }); });
(void)({ const Value t179918 = b_79423; put(self, k_79422, t179918); t179918; });
}
}
(void)({ const Value t179919 = self; const Value t179921 = get(t179919, NM(112), SITE(118494)); const Value t179922 = add(t179921, before2_79420); set(t179919, NM(112), t179922, SITE(118495)); t179922; });
return undefined;
}
// sheet 100479
Value w13154(const Call& c) { (void)c;     Value w_79470 = c[0]; Value h4_79471 = c[1]; 
Value k_79472 = ({ const Value t179993 = global(NM(5), SITE(118557)); ({ const Value t179994[] = {TX(18)}; invoke(t179993, NM(39), SITE(118558), t179994, uint32_t(1)); }); });
(void)({ const Value t179995 = w_79470; set(k_79472, NM(27), t179995, SITE(118559)); t179995; });
(void)({ const Value t179996 = h4_79471; set(k_79472, NM(40), t179996, SITE(118560)); t179996; });
return ({ const Value t179997 = k_79472; ({ const Value t179998[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t179997, NM(41), SITE(118561), t179998, uint32_t(2)); }); });
}
// ladder 103340
Value w13347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80591 = c[0]; Value d_80592 = c[1]; Value h4_80593 = c[2]; Value t181839 = c[3]; if (t181839.undef()) t181839 = add(d_80592, Value(0.7)); Value D9_80594 = t181839; 
for (Walk t181840(listed({Value(0.0), Value(0.42)})); t181840.next();) { Value e_80595 = t181840.now();
(void)({ const Value t181841 = self; ({ const Value t181842[] = {add(X_80591, e_80595), Value(0.0), d_80592, add(add(X_80591, e_80595), Value(0.12)), h4_80593, D9_80594, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181841, NM(573), SITE(119708), t181842, uint32_t(8)); }); });
}
{ double i_80596 = 1.0;
for (; ({ double t181844 = i_80596; (t181844 < (num(h4_80593) / 0.32)); }); (i_80596 = (i_80596 + 1.0))) {
{
double u_80597 = ((i_80596 * 0.32) / num(h4_80593));
(void)({ const Value t181845 = self; ({ const Value t181846[] = {add(X_80591, Value((u_80597 * 0.12))), Value((i_80596 * 0.32)), Value((num(add(d_80592, Value(((num(D9_80594) - num(d_80592)) * u_80597)))) - 0.02)), add(add(X_80591, Value(0.42)), Value((u_80597 * 0.12))), Value((i_80596 * 0.32)), Value((num(add(d_80592, Value(((num(D9_80594) - num(d_80592)) * u_80597)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t181845, NM(573), SITE(119709), t181846, uint32_t(8)); }); });
}
} }
return undefined;
}
// horns 103348
Value w13348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80598 = c[0]; Value d_80599 = c[1]; Value t181847 = c[2]; if (t181847.undef()) t181847 = Value(4.6); Value h4_80600 = t181847; Value t181848 = c[3]; if (t181848.undef()) t181848 = Value(2.0); Value n3_80601 = t181848; 
(void)({ const Value t181849 = self; ({ const Value t181850[] = {X_80598, d_80599}; invoke(t181849, NM(53), SITE(119710), t181850, uint32_t(2)); }); });
(void)({ const Value t181851 = self; ({ const Value t181852[] = {X_80598, d_80599, Value(0.0), h4_80600, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t181851, NM(460), SITE(119711), t181852, uint32_t(6)); }); });
{ double i_80602 = 0.0;
for (; less(Value(i_80602), n3_80601, 0); (i_80602 = (i_80602 + 1.0))) {
{
double e_80603 = (truthy(double(i32(i_80602) & i32(1.0))) ? 1.0 : (-1.0)); double y_80604 = ({ double t181854 = (num(h4_80600) - 0.35); (t181854 - (i_80602 * 0.42)); });
(void)({ const Value t181855 = self; ({ const Value t181856[] = {listed({listed({X_80598, Value((y_80604 - 0.09)), d_80599}), listed({add(X_80598, Value((e_80603 * 0.75))), Value((y_80604 - 0.34)), Value((num(d_80599) - 0.35))}), listed({add(X_80598, Value((e_80603 * 0.75))), Value((y_80604 + 0.34)), Value((num(d_80599) - 0.35))}), listed({X_80598, Value((y_80604 + 0.09)), d_80599})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t181855, NM(641), SITE(119712), t181856, uint32_t(2)); }); });
(void)({ const Value t181857 = self; ({ const Value t181858[] = {add(X_80598, Value((e_80603 * 0.76))), Value(y_80604), Value(0.35), Value((num(d_80599) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t181857, NM(231), SITE(119713), t181858, uint32_t(5)); }); });
if (truthy(get(self, NM(1698), SITE(119714)))) {
(void)({ const Value t181859 = self; ({ const Value t181860[] = {add(X_80598, Value((e_80603 * 0.77))), Value((num(d_80599) - 0.7)), Value((num(d_80599) - 0.02)), Value((y_80604 - 0.33)), Value((y_80604 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t181859, NM(84), SITE(119715), t181860, uint32_t(6)); }); });
}
(void)({ const Value t181861 = self; ({ const Value t181862[] = {Value((num(add(X_80598, Value((e_80603 * 0.02)))) - 0.1)), add(add(X_80598, Value((e_80603 * 0.02))), Value(0.1)), Value((num(d_80599) - 0.1)), add(d_80599, Value(0.1)), Value((y_80604 - 0.14)), Value((y_80604 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t181861, NM(82), SITE(119716), t181862, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 103620
Value w13384(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80748 = c.fn->held_()[0]; const Value bam_80753 = c.fn->held_()[1];  Value X_80833 = c[0]; Value i_80834 = c[1]; Value h4_80835 = c[2]; 
(void)({ double t182279 = (1.15 + (0.35 * num(call(h4_80835, undefined, nullptr, uint32_t(0))))); f13373(X_80833, 0.2, t182279, (0.1 * (num(({ const Value t182278[] = {Value(1.0)}; call(h4_80835, undefined, t182278, uint32_t(1)); })) - 0.5)), K_80748, bam_80753); });
Value E2_80836 = add(X_80833, Value(2.3));
for (Walk t182280(listed({Value(0.42), Value(0.86)})); t182280.next();) { Value y_80837 = t182280.now();
{
(void)({ const Value t182281 = K_80748; ({ const Value t182282[] = {Value((num(X_80833) - 0.15)), add(y_80837, Value((0.08 * (num(({ const Value t182283[] = {Value(2.0), y_80837}; call(h4_80835, undefined, t182283, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_80836, Value(0.12)), add(y_80837, Value((0.1 * (num(({ const Value t182284[] = {Value(3.0), y_80837}; call(h4_80835, undefined, t182284, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t182285[] = {bam_80753, Value((0.84 + (0.2 * num(({ const Value t182286[] = {Value(4.0), y_80837}; call(h4_80835, undefined, t182286, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182285, uint32_t(2)); })}; invoke(t182281, NM(573), SITE(119895), t182282, uint32_t(8)); }); });
}
}
if (less(({ const Value t182287[] = {Value(5.0)}; call(h4_80835, undefined, t182287, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t182288 = K_80748; ({ const Value t182289[] = {X_80833, Value(0.1), Value(0.13), E2_80836, Value(0.82), Value(0.13), Value(0.05), ({ const Value t182290[] = {bam_80753, Value(0.8)}; call(G.dim6_3304, undefined, t182290, uint32_t(2)); })}; invoke(t182288, NM(573), SITE(119896), t182289, uint32_t(8)); }); });
}
for (Walk t182291(listed({Value(0.42), Value(0.86)})); t182291.next();) { Value y_80838 = t182291.now();
(void)({ const Value t182292 = K_80748; ({ const Value t182293[] = {Value((num(X_80833) - 0.06)), add(X_80833, Value(0.07)), Value((num(y_80838) - 0.04)), add(y_80838, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t182292, NM(341), SITE(119897), t182293, uint32_t(6)); }); });
}
if (less(({ const Value t182294[] = {Value(6.0)}; call(h4_80835, undefined, t182294, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t182295 = K_80748; ({ const Value t182296[] = {listed({listed({add(X_80833, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_80833, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_80833, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_80833, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t182297 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t182297, Jmod(num(i_80834), 3.0)); })}; invoke(t182295, NM(641), SITE(119898), t182296, uint32_t(2)); }); });
}
return undefined;
}
// up 103755
Value w13401(const Call& c) { (void)c;     Value X_80935 = c[0]; 
return (less(X_80935, Value(170.0), 0) ? TX(8741) : TX(2402));
}
// function 104394
Value w13440(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81136 = c.fn->held_()[0]; const Value K_81128 = c.fn->held_()[1]; const Value wallc_81132 = c.fn->held_()[2];  Value x_81145 = c[0]; Value i_81146 = c[1]; Value h4_81147 = c[2]; 
if (less(x_81145, end_81136, 1)) {
return undefined;
}
for (Walk t183552(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t183552.next();) { const Value t183553 = listOf(t183552.now()); Value d0_81148 = element(t183553, 0.0); Value d1_81149 = element(t183553, 1.0);
{
Value y_81150 = get(get(K_81128, NM(1743), SITE(120540)), NM(249), SITE(120541));
(void)({ const Value t183554 = K_81128; ({ const Value t183555[] = {x_81145, add(x_81145, Value(8.0)), d0_81148, d1_81149, y_81150, y_81150, ({ const Value t183556[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim6_3304, undefined, t183556, uint32_t(2)); })}; invoke(t183554, NM(418), SITE(120542), t183555, uint32_t(7)); }); });
(void)({ const Value t183557 = K_81128; ({ const Value t183558[] = {Value((num(x_81145) - 0.2)), add(x_81145, Value(0.2)), d0_81148, d1_81149, Value((num(y_81150) - 0.3)), Value((num(y_81150) - 0.3)), ({ const Value t183559[] = {wallc_81132, Value(0.5)}; call(G.dim6_3304, undefined, t183559, uint32_t(2)); })}; invoke(t183557, NM(418), SITE(120543), t183558, uint32_t(7)); }); });
}
}
(void)({ const Value t183560 = K_81128; ({ const Value t183561[] = {Value((num(x_81145) - 0.2)), add(x_81145, Value(0.2)), Value((num(get(get(K_81128, NM(1743), SITE(120544)), NM(249), SITE(120545))) - 0.3)), get(get(K_81128, NM(1743), SITE(120546)), NM(249), SITE(120547)), Value(0.0), ({ const Value t183562[] = {wallc_81132, Value(0.8)}; call(G.dim6_3304, undefined, t183562, uint32_t(2)); })}; invoke(t183560, NM(341), SITE(120548), t183561, uint32_t(6)); }); });
for (Walk t183563(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t183563.next();) { const Value t183564 = listOf(t183563.now()); Value d_81151 = element(t183564, 0.0); Value long5_81152 = element(t183564, 1.0);
{
bool on13_81153 = less(({ const Value t183565[] = {d_81151}; call(h4_81147, undefined, t183565, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t183566 = K_81128; ({ const Value t183567[] = {Value((num(add(x_81145, Value(4.0))) - num(long5_81152))), add(add(x_81145, Value(4.0)), long5_81152), d_81151, add(d_81151, Value(0.16)), Value((num(get(get(K_81128, NM(1743), SITE(120549)), NM(249), SITE(120550))) - 0.2)), Value((num(get(get(K_81128, NM(1743), SITE(120551)), NM(249), SITE(120552))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t183566, NM(82), SITE(120553), t183567, uint32_t(7)); }); });
(void)({ const Value t183568 = K_81128; ({ const Value t183569[] = {Value((num(add(x_81145, Value(4.0))) - num(long5_81152))), add(add(x_81145, Value(4.0)), long5_81152), d_81151, add(d_81151, Value(0.16)), Value((num(get(get(K_81128, NM(1743), SITE(120554)), NM(249), SITE(120555))) - 0.21)), Value((num(get(get(K_81128, NM(1743), SITE(120556)), NM(249), SITE(120557))) - 0.21)), (on13_81153 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81153 ? 2.0 : 3.0))}; invoke(t183568, NM(418), SITE(120558), t183569, uint32_t(8)); }); });
(void)({ const Value t183570 = K_81128; ({ const Value t183571[] = {Value((num(add(x_81145, Value(4.0))) - num(long5_81152))), add(add(x_81145, Value(4.0)), long5_81152), Value((num(get(get(K_81128, NM(1743), SITE(120559)), NM(249), SITE(120560))) - 0.2)), Value((num(get(get(K_81128, NM(1743), SITE(120561)), NM(249), SITE(120562))) - 0.12)), Value((num(d_81151) - 0.01)), (on13_81153 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81153 ? 2.0 : 3.0))}; invoke(t183570, NM(341), SITE(120563), t183571, uint32_t(7)); }); });
if ((on13_81153 && (Jmod(num(i_81146), 2.0) == 0.0))) {
(void)({ const Value t183572 = get(K_81128, NM(258), SITE(120564)); ({ const Value t183573[] = {made(SHAPE(1956), {add(x_81145, Value(4.0)), d_81151, Value((num(get(get(K_81128, NM(1743), SITE(120565)), NM(249), SITE(120566))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(1957), {Value(1.0)})})}; invoke(t183572, NM(2), SITE(120567), t183573, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t183574[] = {Value(3.0)}; call(h4_81147, undefined, t183574, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t183575 = get(K_81128, NM(258), SITE(120568)); ({ const Value t183576[] = {made(SHAPE(1958), {add(x_81145, Value(2.0)), Value((-3.45)), Value((num(get(get(K_81128, NM(1743), SITE(120569)), NM(249), SITE(120570))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(1959), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t183575, NM(2), SITE(120571), t183576, uint32_t(1)); }); });
}
return undefined;
}
// a2 105159
Value f13463(Value s2_81267, Value o_81268, Value h4_81269, Value sc_81260, Value out10_81263, Value at14_81262) { 
Value p_81270 = ({ const Value t183775 = sc_81260; ({ const Value t183776[] = {s2_81267, out10_81263}; invoke(t183775, NM(173), SITE(120702), t183776, uint32_t(2)); }); });
return ({ const Value t183777[] = {p_81270, o_81268, add(get(p_81270, NM(200), SITE(120703)), h4_81269)}; call(at14_81262, undefined, t183777, uint32_t(3)); });
}
Value w13463(const Call& c) { (void)c; const Value sc_81260 = c.fn->held_()[0]; const Value out10_81263 = c.fn->held_()[1]; const Value at14_81262 = c.fn->held_()[2]; return Value(f13463(c[0], c[1], c[2], sc_81260, out10_81263, at14_81262)); }
// L3 105854
Value w13534(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_81585 = c.fn->held_()[0]; const Value h4_81582 = c.fn->held_()[1]; const Value s2_81586 = c.fn->held_()[2]; const Value f3_81583 = c.fn->held_()[3];  Value l_81591 = c[0]; 
double side7_81592 = (less(l_81591, Value(0.0), 0) ? (-1.0) : 1.0); Value Q2_81593 = ({ const Value t184369[] = {w_81585, h4_81582, Value(side7_81592)}; call(G.place32_2779, undefined, t184369, uint32_t(3)); });
return ({ const Value t184370 = Q2_81593; ({ const Value t184371[] = {((side7_81592 < 0.0) ? s2_81586 : Value((num(({ Value t184372 = get(h4_81582, NM(95), SITE(121161)); add(t184372, get(h4_81582, NM(96), SITE(121162))); })) - num(s2_81586)))), Value(Jmax(30.0, num(({ const Value t184373 = self; ({ const Value t184374[] = {Value(side7_81592), f3_81583, l_81591}; invoke(t184373, NM(3131), SITE(121163), t184374, uint32_t(3)); }); }))))}; invoke(t184370, NM(249), SITE(121164), t184371, uint32_t(2)); }); });
}
// function 106074
Value w13588(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_81842 = c.fn->held_()[0]; const Value h4_81824 = c.fn->held_()[1]; const Value F6_81829 = c.fn->held_()[2]; const Value side7_81850 = c.fn->held_()[3];  Value s2_81853 = c[0]; 
return ({ const Value t184913 = lats_81842; ({ const Value t184914[] = {Value(function(w13589, "", 1, {h4_81824, F6_81829, s2_81853, side7_81850, self}, 2))}; invoke(t184913, NM(16), SITE(121438), t184914, uint32_t(1)); }); });
}
// grow3 106119
Value f13598(Value p_81932, double i_81933, Value P14_81896) { Globals& G = *now_; 
double e_81934 = (M_PI * num(({ const Value t184954[] = {Value(((i_81933 - 1.0) / (num(lengthOf(P14_81896, SITE(121448))) - 3.0)))}; call(G.clamp4_220, undefined, t184954, uint32_t(1)); })));
return listed({Value((num(element(p_81932, 0.0)) - (0.7 * std::cos(e_81934)))), add(element(p_81932, 1.0), Value((0.7 * std::sin(e_81934))))});
}
// P14 106506
Value f13718(Value e_82514, double r_82515, double u_82516, Value pt_82502, Value f3_82510, Value o_82511) { 
Value p_82517 = ({ const Value t185650[] = {f3_82510, add(o_82511, Value(((std::sin(num(e_82514)) * r_82515) * 0.5))), Value(u_82516)}; call(pt_82502, undefined, t185650, uint32_t(3)); }); double d_82518 = (std::cos(num(e_82514)) * r_82515);
return listed({({ Value t185651 = element(p_82517, 0.0); add(t185651, Value((num(get(f3_82510, NM(115), SITE(121883))) * d_82518))); }), element(p_82517, 1.0), Value(({ Value t185652 = element(p_82517, 2.0); (num(t185652) - (num(get(f3_82510, NM(128), SITE(121884))) * d_82518)); }))});
}
// gather 106904
Value w13771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_82813 = construct(global(NM(396), SITE(122382)), nullptr, uint32_t(0)); Value q2_82814 = get(self, NM(551), SITE(122383));
(void)({ const Value t186139 = f3297(q2_82814); set(self, NM(3149), t186139, SITE(122384)); t186139; });
(void)({ const Value t186141 = ({ const Value t186140[] = {q2_82814}; call(G.lockFolk_2836, undefined, t186140, uint32_t(1)); }); set(self, NM(2185), t186141, SITE(122385)); t186141; });
for (Walk t186142(get(self, NM(3149), SITE(122386))); t186142.next();) { Value e_82824 = t186142.now();
(void)({ Value t186143 = get(e_82824, NM(193), SITE(122387)); f13772(t186143, 12.0, 0.0, 6.2, 33.0, get(e_82824, NM(267), SITE(122388)), undefined, D9_82813); });
}
for (Walk t186144(get(self, NM(2185), SITE(122389))); t186144.next();) { Value e_82825 = t186144.now();
(void)({ Value t186145 = get(e_82825, NM(193), SITE(122390)); f13772(t186145, 2.4, 0.1, 2.5, 58.0, get(e_82825, NM(267), SITE(122391)), undefined, D9_82813); });
}
if (equal(get(q2_82814, NM(56), SITE(122392)), TX(1410))) {
{ Box* i_82826 = box(Value(0.0));
for (bool t186146 = false;; t186146 = true) { if (t186146) { i_82826 = box(i_82826->v); (i_82826->v = Value((num(i_82826->v) + 1.0)));
 } if (!less(i_82826->v, Value(6.0), 0)) break;
(void)({ Value t186147 = add(TX(8772), i_82826->v); f13772(t186147, 12.0, 0.0, 3.2, 13.0, Value(function(w13773, "", 1, {Value(reinterpret_cast<uint64_t>(i_82826), 0)}, 2)), Value(true), D9_82813); });
} }
}

(void)f13772(TX(8773), 6.4, 0.0, 1.05, 44.0, f13774(6.4, 1.05, ({ const Value t186148 = get(q2_82814, NM(64), SITE(122393)); invoke(t186148, NM(1561), SITE(122394), nullptr, uint32_t(0)); }), undefined), undefined, D9_82813);
(void)f13772(TX(8774), 3.6, 0.0, 0.52, 60.0, f13774(3.6, 0.52, (truthy(get(q2_82814, NM(84), SITE(122395))) ? TX(8775) : TX(8776)), undefined), undefined, D9_82813);
(void)({ const Value t186149 = get(q2_82814, NM(1582), SITE(122396)); ({ const Value t186150[] = {Value(function(w13776, "", 2, {D9_82813}, 2))}; invoke(t186149, NM(21), SITE(122397), t186150, uint32_t(1)); }); });
return D9_82813;
}
// F6 106923
Value f13778(Value s2_82848, Value sc_82835, Value out10_82836) { 
return ({ const Value t186204 = sc_82835; ({ const Value t186205[] = {s2_82848, out10_82836}; invoke(t186204, NM(173), SITE(122442), t186205, uint32_t(2)); }); });
}
// hintOf 108058
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value what_83074 = c[0]; 
return ({ const Value t186528 = element(G.HINT_3213, what_83074); truthy(t186528) ? t186528 : Value(object()); });
}
// near11 109366
Value w13903(const Call& c) { (void)c;     Value w_83280 = c[0]; Value X_83281 = c[1]; 
return Value((less(X_83281, Value((num(get(get(w_83280, NM(92), SITE(123049)), NM(77), SITE(123050))) - 420.0)), 1) && less(X_83281, add(({ Value t187112 = get(get(w_83280, NM(92), SITE(123051)), NM(77), SITE(123052)); add(t187112, get(get(w_83280, NM(92), SITE(123053)), NM(75), SITE(123054))); }), Value(500.0)), 0)));
}
// both 110653
Value w13972(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_83559 = c.fn->held_()[0]; const Value t_83561 = c.fn->held_()[1]; const Value b_83560 = c.fn->held_()[2];  Value k_83570 = c[0]; 
Value p_83571 = ({ const Value t187715 = self; ({ const Value t187716[] = {element(element(get(get(self, NM(78), SITE(123584)), NM(372), SITE(123585)), a2_83559), k_83570)}; invoke(t187715, NM(937), SITE(123586), t187716, uint32_t(1)); }); }); Value q2_83572 = ((less(t_83561, Value(0.002), 1) && !equal(a2_83559, b_83560)) ? ({ const Value t187717 = self; ({ const Value t187718[] = {element(element(get(get(self, NM(78), SITE(123587)), NM(372), SITE(123588)), b_83560), k_83570)}; invoke(t187717, NM(937), SITE(123589), t187718, uint32_t(1)); }); }) : p_83571);
return (truthy(({ const Value t187721 = p_83571; !truthy(t187721) ? t187721 : q2_83572; })) ? ({ const Value t187719[] = {p_83571, q2_83572, t_83561}; call(G.mixc10_3572, undefined, t187719, uint32_t(3)); }) : ({ const Value t187720 = p_83571; truthy(t187720) ? t187720 : q2_83572; }));
}
// function 110712
Value w13993(const Call& c) { (void)c;     Value a2_83672 = c[0]; Value b_83673 = c[1]; 
return Value(({ Value t188181 = get(a2_83672, NM(77), SITE(124026)); (num(t188181) - num(get(b_83673, NM(77), SITE(124027)))); }));
}
// function 110927
Value w14036(const Call& c) { (void)c;   const Value at14_83647 = c.fn->held_()[0]; const Value oy_83627 = c.fn->held_()[1];  Value p_83846 = c[0]; Value o_83847 = c[1]; Value h4_83848 = c[2]; Value along3_83849 = c[3]; 
Value q2_83850 = f13994(p_83846, o_83847, h4_83848, oy_83627);
return listed({({ Value t188326 = element(q2_83850, 0.0); add(t188326, Value((num(get(p_83846, NM(115), SITE(124203))) * num(along3_83849)))); }), element(q2_83850, 1.0), Value(({ Value t188327 = element(q2_83850, 2.0); (num(t188327) - (num(get(p_83846, NM(128), SITE(124204))) * num(along3_83849))); }))});
}
// dim12 111194
Value f14089(Value c2_84110, double k_84111) { 
return ({ const Value t188924 = c2_84110; ({ const Value t188925[] = {Value(function(w14090, "", 1, {Value(k_84111)}, 2))}; invoke(t188924, NM(16), SITE(124677), t188925, uint32_t(1)); }); });
}
// function 111316
Value w14120(const Call& c) { (void)c;   const Value X_84262 = c.fn->held_()[0]; const Value side7_84249 = c.fn->held_()[1]; const Value z_84252 = c.fn->held_()[2];  Value q3_84288 = c[0]; 
return Value(((((std::fabs((num(X_84262) - num(get(q3_84288, NM(77), SITE(124852))))) < 24.0) && less(side7_84249, Value(0.0), 1)) && less(z_84252, Value(110.0), 0)) && equal(get(q3_84288, NM(56), SITE(124853)), TX(40))));
}
// row 111960
Value w14203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84922 = c[0]; Value out10_84923 = c[1]; Value solid3_84924 = c[2]; 
Value c2_84925 = get(i_84922, NM(1726), SITE(126309)); Value V3_84926 = Value(array()); double n3_84927 = 5.0; double W8_84928 = 50.0; Value off3_84929 = ({ const Value t190385 = get(i_84922, NM(852), SITE(126310)); truthy(t190385) ? t190385 : Value(11.0); }); Value kw_84930 = ({ const Value t190386 = get(i_84922, NM(1288), SITE(126311)); truthy(t190386) ? t190386 : Value(3.0); }); Value bodies7_84931 = solid3_84924;
Value u_84933 = Value(function(w14205, "u", 1, {c2_84925}, 2)); Value L3_84934 = ({ const Value t190387[] = {Value(120.0)}; construct(G.Heap_3585, t190387, uint32_t(1)); });
if (!truthy(bodies7_84931)) {
{ double j_84937 = 0.0;
for (; (j_84937 < n3_84927); (j_84937 = (j_84937 + 1.0))) {
{
Value a2_84938 = ({ const Value t190389 = self; ({ const Value t190390[] = {({ Value t190391 = get(i_84922, NM(83), SITE(126312)); add(t190391, Value(((W8_84928 * j_84937) / n3_84927))); }), out10_84923}; invoke(t190389, NM(173), SITE(126313), t190390, uint32_t(2)); }); }); Value b_84939 = ({ const Value t190392 = self; ({ const Value t190393[] = {({ Value t190394 = get(i_84922, NM(83), SITE(126314)); add(t190394, Value(((W8_84928 * (j_84937 + 1.0)) / n3_84927))); }), out10_84923}; invoke(t190392, NM(173), SITE(126315), t190393, uint32_t(2)); }); }); double ma_84940 = ((-25.0) + ((W8_84928 * j_84937) / n3_84927)); double mb_84941 = ((-25.0) + ((W8_84928 * (j_84937 + 1.0)) / n3_84927)); double ua_84942 = (less(get(i_84922, NM(84), SITE(126316)), Value(0.0), 0) ? f14205(Value(ma_84940), c2_84925) : f14205(Value((-ma_84940)), c2_84925)); double ub_84943 = (less(get(i_84922, NM(84), SITE(126317)), Value(0.0), 0) ? f14205(Value(mb_84941), c2_84925) : f14205(Value((-mb_84941)), c2_84925));
if (truthy(({ const bool t190400 = ((Jmax(ua_84942, ub_84943) < 0.0) || (Jmin(ua_84942, ub_84943) > 1.0)); t190400 ? Value(t190400) : ({ const Value t190399 = get(i_84922, NM(97), SITE(126318)); !truthy(t190399) ? t190399 : Value(({ double t190398 = std::fabs((less(get(i_84922, NM(84), SITE(126323)), Value(0.0), 0) ? (((ma_84940 + mb_84941) / 2.0) - (num(({ Value t190395 = element(get(i_84922, NM(97), SITE(126319)), 0.0); add(t190395, element(get(i_84922, NM(97), SITE(126320)), 1.0)); })) / 2.0)) : (((ma_84940 + mb_84941) / 2.0) + (num(({ Value t190396 = element(get(i_84922, NM(97), SITE(126321)), 0.0); add(t190396, element(get(i_84922, NM(97), SITE(126322)), 1.0)); })) / 2.0)))); (t190398 > (({ Value t190397 = element(get(i_84922, NM(97), SITE(126324)), 1.0); (num(t190397) - num(element(get(i_84922, NM(97), SITE(126325)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t190401 = V3_84926; ({ Arr* t190402 = array(18); spread(t190402, f14206(a2_84938, get(c2_84925, NM(224), SITE(126326)), out10_84923, i_84922, off3_84929)); t190402->push(Value(ua_84942)); t190402->push(Value(1.0)); spread(t190402, f14206(b_84939, get(c2_84925, NM(224), SITE(126327)), out10_84923, i_84922, off3_84929)); t190402->push(Value(ub_84943)); t190402->push(Value(1.0)); spread(t190402, f14206(b_84939, get(c2_84925, NM(225), SITE(126328)), out10_84923, i_84922, off3_84929)); t190402->push(Value(ub_84943)); t190402->push(Value(0.0)); spread(t190402, f14206(a2_84938, get(c2_84925, NM(224), SITE(126329)), out10_84923, i_84922, off3_84929)); t190402->push(Value(ua_84942)); t190402->push(Value(1.0)); spread(t190402, f14206(b_84939, get(c2_84925, NM(225), SITE(126330)), out10_84923, i_84922, off3_84929)); t190402->push(Value(ub_84943)); t190402->push(Value(0.0)); spread(t190402, f14206(a2_84938, get(c2_84925, NM(225), SITE(126331)), out10_84923, i_84922, off3_84929)); t190402->push(Value(ua_84942)); t190402->push(Value(0.0)); const Value t190402r = invoke(t190401, NM(2), SITE(126332), t190402->a, uint32_t(t190402->n)); keep(t190402); t190402r; }); });
double w_84945 = ({ Value t190407 = ({ const Value t190403 = self; ({ const Value t190404[] = {a2_84938, f14204(a2_84938, i_84922, off3_84929)}; invoke(t190403, NM(2164), SITE(126333), t190404, uint32_t(2)); }); }); Jmin(num(t190407), num(({ const Value t190405 = self; ({ const Value t190406[] = {b_84939, f14204(b_84939, i_84922, off3_84929)}; invoke(t190405, NM(2164), SITE(126334), t190406, uint32_t(2)); }); }))); });
if ((w_84945 < (-0.04))) {
{
Value A3_84948 = f14206(a2_84938, Value(0.0), out10_84923, i_84922, off3_84929); Value B12_84949 = f14206(b_84939, Value(0.0), out10_84923, i_84922, off3_84929);
(void)({ const Value t190408 = self; ({ const Value t190409[] = {V3_84926, element(A3_84948, 0.0), element(A3_84948, 2.0), Value(ua_84942), element(B12_84949, 0.0), element(B12_84949, 2.0), Value(ub_84943), element(A3_84948, 1.0), ({ Value t190410 = element(A3_84948, 1.0); add(t190410, get(c2_84925, NM(224), SITE(126335))); }), Value((w_84945 - 0.2)), c2_84925}; invoke(t190408, NM(131), SITE(126336), t190409, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_84931)) {
{
Value sg_84950 = get(i_84922, NM(84), SITE(126337)); Value q2_84951 = ({ const Value t190411 = self; ({ const Value t190412[] = {add(get(i_84922, NM(83), SITE(126338)), Value(25.0)), out10_84923}; invoke(t190411, NM(173), SITE(126339), t190412, uint32_t(2)); }); }); Value g_84952 = ({ const Value t190413[] = {Value((({ Value t190418 = ({ const Value t190414 = get(self, NM(4), SITE(126340)); ({ const Value t190415[] = {add(get(i_84922, NM(83), SITE(126341)), Value(31.0))}; invoke(t190414, NM(40), SITE(126342), t190415, uint32_t(1)); }); }); (num(t190418) - num(({ const Value t190416 = get(self, NM(4), SITE(126343)); ({ const Value t190417[] = {add(get(i_84922, NM(83), SITE(126344)), Value(19.0))}; invoke(t190416, NM(40), SITE(126345), t190417, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t190413, uint32_t(3)); });
(void)({ const Value t190419 = self; ({ const Value t190420[] = {i_84922, Value(function(w14207, "", 2, {i_84922, sg_84950, out10_84923, off3_84929, self}, 2)), Value(25.0), listed({Value((num(get(q2_84951, NM(115), SITE(126346))) * num(g_84952))), Value(((-num(get(q2_84951, NM(128), SITE(126347)))) * num(g_84952)))}), Value(10.0), u_84933}; invoke(t190419, NM(3200), SITE(126348), t190420, uint32_t(6)); }); });
}
}
if (truthy(bodies7_84931)) {
return undefined;
}
if (truthy(lengthOf(V3_84926, SITE(126349)))) {
(void)({ const Value t190424 = ({ const Value t190421 = get(self, NM(312), SITE(126350)); ({ const Value t190422[] = {TX(2420), ({ const Value t190423[] = {V3_84926}; construct(global(NM(510), SITE(126351)), t190423, uint32_t(1)); })}; invoke(t190421, NM(1730), SITE(126352), t190422, uint32_t(2)); }); }); set(i_84922, NM(235), t190424, SITE(126353)); t190424; });
}
if (truthy(get(i_84922, NM(641), SITE(126354)))) {
return undefined;
}
for (Walk t190425(({ const Value t190427 = get(c2_84925, NM(341), SITE(126355)); truthy(t190427) ? t190427 : Value(array()); })); t190425.next();) { const Value t190426 = listOf(t190425.now()); Value m3_84957 = element(t190426, 0.0); Value h4_84958 = element(t190426, 1.0); Value q2_84959 = element(t190426, 2.0); Value s2_84960 = element(t190426, 3.0); Value q0_84961 = element(t190426, 4.0);
{
bool face4_84962 = (less(get(i_84922, NM(84), SITE(126356)), Value(0.0), 0) ? less(s2_84960, Value(0.0), 1) : less(s2_84960, Value(0.0), 0)); Value X_84963 = ({ Value t190428 = add(get(i_84922, NM(83), SITE(126357)), Value(25.0)); add(t190428, (less(get(i_84922, NM(84), SITE(126358)), Value(0.0), 0) ? m3_84957 : Value((-num(m3_84957))))); });
if (((!face4_84962 || less(X_84963, get(i_84922, NM(83), SITE(126359)), 0)) || less(X_84963, add(get(i_84922, NM(83), SITE(126360)), Value(50.0)), 1))) {
continue;
}
Value p_84964 = ({ const Value t190429 = self; ({ const Value t190430[] = {X_84963, out10_84923}; invoke(t190429, NM(173), SITE(126361), t190430, uint32_t(2)); }); }); Value o_84965 = f14204(p_84964, i_84922, off3_84929); Value o2_84966 = add(o_84965, Value((num(get(i_84922, NM(84), SITE(126362))) * 10.0))); Value eave_84970 = (less(h4_84958, Value(4.0), 1) ? Value((num(h4_84958) - 0.35)) : h4_84958);
if (less(h4_84958, Value(4.0), 1)) {
{
(void)f14210(Value((-0.5)), Value(2.9), f14209(({ const Value t190431 = q0_84961; truthy(t190431) ? t190431 : q2_84959; }), 0.82), i_84922, L3_84934, o2_84966, o_84965, kw_84930, p_84964, out10_84923);
(void)f14210(Value(2.9), eave_84970, f14209(q2_84959, 0.82), i_84922, L3_84934, o2_84966, o_84965, kw_84930, p_84964, out10_84923);
(void)f14210(eave_84970, h4_84958, f14209(q2_84959, 0.5), i_84922, L3_84934, o2_84966, o_84965, kw_84930, p_84964, out10_84923);
}
} else {
(void)f14210(Value((-0.5)), h4_84958, f14209(q2_84959, 0.82), i_84922, L3_84934, o2_84966, o_84965, kw_84930, p_84964, out10_84923);
}
if (less(h4_84958, Value(5.0), 1)) {
{
Value P14_84978 = ({ const Value t190432 = self; ({ const Value t190433[] = {Value((num(X_84963) - 0.05)), out10_84923}; invoke(t190432, NM(173), SITE(126363), t190433, uint32_t(2)); }); }); Value O2_84979 = f14204(P14_84978, i_84922, off3_84929); Value W22_84980 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_84985 = 1.0;
for (; less(Value(((f3_84985 * 3.0) + 2.4)), h4_84958, 0); (f3_84985 = (f3_84985 + 1.0))) {
for (Walk t190435(listed({Value(2.2), Value(6.2)})); t190435.next();) { Value v_84986 = t190435.now();
if (less(({ const Value t190436[] = {Value(double(i32(num(X_84963)) | i32(0.0))), Value(f3_84985), v_84986}; call(G.hash_224, undefined, t190436, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_84922, NM(84), SITE(126364)), Value(0.0), 0)) { (void)({ const Value t190437 = L3_84934; ({ const Value t190438[] = {({ Value t190439 = add(v_84986, Value(1.3)); f14211(t190439, ((f3_84985 * 3.0) + 0.6), P14_84978, O2_84979, i_84922, out10_84923); }), f14211(v_84986, ((f3_84985 * 3.0) + 0.6), P14_84978, O2_84979, i_84922, out10_84923), f14211(v_84986, ((f3_84985 * 3.0) + 2.0), P14_84978, O2_84979, i_84922, out10_84923), ({ Value t190440 = add(v_84986, Value(1.3)); f14211(t190440, ((f3_84985 * 3.0) + 2.0), P14_84978, O2_84979, i_84922, out10_84923); }), W22_84980, kw_84930}; invoke(t190437, NM(1623), SITE(126365), t190438, uint32_t(6)); }); });
 } else { (void)({ const Value t190441 = L3_84934; ({ const Value t190442[] = {f14211(v_84986, ((f3_84985 * 3.0) + 0.6), P14_84978, O2_84979, i_84922, out10_84923), ({ Value t190443 = add(v_84986, Value(1.3)); f14211(t190443, ((f3_84985 * 3.0) + 0.6), P14_84978, O2_84979, i_84922, out10_84923); }), ({ Value t190444 = add(v_84986, Value(1.3)); f14211(t190444, ((f3_84985 * 3.0) + 2.0), P14_84978, O2_84979, i_84922, out10_84923); }), f14211(v_84986, ((f3_84985 * 3.0) + 2.0), P14_84978, O2_84979, i_84922, out10_84923), W22_84980, kw_84930}; invoke(t190441, NM(1623), SITE(126366), t190442, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_84934, NM(115), SITE(126367)))) {
(void)({ const Value t190448 = ({ const Value t190445 = get(self, NM(312), SITE(126368)); ({ const Value t190446[] = {TX(1763), ({ const Value t190447 = L3_84934; invoke(t190447, NM(626), SITE(126369), nullptr, uint32_t(0)); })}; invoke(t190445, NM(1730), SITE(126370), t190446, uint32_t(2)); }); }); set(i_84922, NM(253), t190448, SITE(126371)); t190448; });
}
return undefined;
}
// lid 115570
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85761 = c[0]; 
for (Walk t193280(listed({Value(98.0), Value(128.0), Value(158.0)})); t193280.next();) { Value y_85762 = t193280.now();
{
(void)({ const Value t193281 = P14_85761; ({ const Value t193282[] = {({ const Value t193283[] = {Value((-122.0)), y_85762, Value(122.0), add(y_85762, Value(5.0))}; call(G.bx_3625, undefined, t193283, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193281, NM(181), SITE(127926), t193282, uint32_t(2)); }); });
}
}
return undefined;
}
// first 116236
Value w14493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85874 = c[0]; 
(void)({ const Value t194006[] = {P14_85874, Value(118.0), Value(122.0)}; call(G.deck3_3709, undefined, t194006, uint32_t(3)); });
return undefined;
}
// back 117454
Value w14586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86101 = c[0]; 
(void)({ const Value t195244 = P14_86101; ({ const Value t195245[] = {({ const Value t195246[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3625, undefined, t195246, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195244, NM(181), SITE(128514), t195245, uint32_t(2)); }); });
(void)({ const Value t195247 = P14_86101; ({ const Value t195248[] = {TX(9041), Value(0.7), TX(2498), Value(0.6)}; invoke(t195247, NM(183), SITE(128515), t195248, uint32_t(4)); }); });
Value e_86102 = ({ const Value t195249[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3624, undefined, t195249, uint32_t(6)); });
(void)({ const Value t195250 = P14_86101; ({ const Value t195251[] = {({ const Value t195252[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3625, undefined, t195252, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195250, NM(181), SITE(128516), t195251, uint32_t(2)); }); });
(void)({ const Value t195253 = P14_86101; ({ const Value t195254[] = {e_86102, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195253, NM(181), SITE(128517), t195254, uint32_t(2)); }); });
(void)({ const Value t195255 = P14_86101; ({ const Value t195256[] = {e_86102, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195255, NM(236), SITE(128518), t195256, uint32_t(4)); }); });
(void)({ const Value t195257 = P14_86101; ({ const Value t195258[] = {e_86102, Value(0.6), TX(1424), Value(0.8)}; invoke(t195257, NM(183), SITE(128519), t195258, uint32_t(4)); }); });
(void)({ const Value t195259 = P14_86101; ({ const Value t195260[] = {({ const Value t195261[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3625, undefined, t195261, uint32_t(4)); }), TX(2542), Value(0.6)}; invoke(t195259, NM(181), SITE(128520), t195260, uint32_t(3)); }); });
(void)({ const Value t195262 = P14_86101; ({ const Value t195263[] = {({ const Value t195264[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3624, undefined, t195264, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195262, NM(181), SITE(128521), t195263, uint32_t(2)); }); });
{ double i_86103 = 0.0;
for (; (i_86103 < 3.0); (i_86103 = (i_86103 + 1.0))) {
{
double a2_86104 = ((i_86103 * 2.094) + 0.5);
(void)({ const Value t195266 = P14_86101; ({ const Value t195267[] = {({ const Value t195268[] = {Value((9.0 * std::cos(a2_86104))), Value((72.0 + (9.0 * std::sin(a2_86104)))), Value(8.0), Value(5.6)}; call(G.ov_3626, undefined, t195268, uint32_t(4)); }), TX(2524)}; invoke(t195266, NM(181), SITE(128522), t195267, uint32_t(2)); }); });
}
} }
(void)({ const Value t195269 = P14_86101; ({ const Value t195270[] = {({ const Value t195271[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3626, undefined, t195271, uint32_t(3)); }), TX(2503)}; invoke(t195269, NM(181), SITE(128523), t195270, uint32_t(2)); }); });
(void)({ const Value t195272 = P14_86101; ({ const Value t195273[] = {({ const Value t195274[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3625, undefined, t195274, uint32_t(5)); }), TX(2503)}; invoke(t195272, NM(181), SITE(128524), t195273, uint32_t(2)); }); });
(void)({ const Value t195275[] = {P14_86101, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9021), Value(false), Value(1.4)}; call(G.lam_6667, undefined, t195275, uint32_t(5)); });
(void)({ const Value t195276 = P14_86101; ({ const Value t195277[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t195276, NM(570), SITE(128525), t195277, uint32_t(4)); }); });
for (Walk t195278(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t195278.next();) { Value x_86105 = t195278.now();
(void)({ const Value t195279 = P14_86101; ({ const Value t195280[] = {({ const Value t195281[] = {Value((num(x_86105) - 4.0)), Value(38.0), add(x_86105, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3625, undefined, t195281, uint32_t(5)); }), TX(45)}; invoke(t195279, NM(181), SITE(128526), t195280, uint32_t(2)); }); });
}
return undefined;
}
// key7 120520
Value f14757(double x_86793, double y_86794, Value c2_86795, Value P14_86782) { Globals& G = *now_; 
(void)({ const Value t200320 = P14_86782; ({ const Value t200321[] = {({ const Value t200322[] = {Value(x_86793), Value(y_86794), Value(1.15)}; call(G.ring3_3757, undefined, t200322, uint32_t(3)); }), TX(1424)}; invoke(t200320, NM(181), SITE(130238), t200321, uint32_t(2)); }); });
(void)({ const Value t200323 = P14_86782; ({ const Value t200324[] = {({ const Value t200325[] = {Value(x_86793), Value(y_86794), Value(0.9)}; call(G.ring3_3757, undefined, t200325, uint32_t(3)); }), c2_86795}; invoke(t200323, NM(181), SITE(130239), t200324, uint32_t(2)); }); });
return undefined;
}
// form 126814
Value w15038(const Call& c) { (void)c;     Value x_88357 = c[0]; Value y_88358 = c[1]; Value w_88359 = c[2]; Value h4_88360 = c[3]; 
double c2_88361 = (Jmin(num(w_88359), num(h4_88360)) * 0.24);
return glue({TX(1643), Value(((num(x_88357) - (num(w_88359) / 2.0)) + c2_88361)), TX(1), Value((num(y_88358) - (num(h4_88360) / 2.0))), TX(2499), Value((num(w_88359) - (2.0 * c2_88361))), TX(2545), Value(c2_88361), TX(1), Value(c2_88361), TX(2500), Value((num(h4_88360) - (2.0 * c2_88361))), TX(2545), Value((-c2_88361)), TX(1), Value(c2_88361), TX(2499), Value(((2.0 * c2_88361) - num(w_88359))), TX(2545), Value((-c2_88361)), TX(1), Value((-c2_88361)), TX(2500), Value(((2.0 * c2_88361) - num(h4_88360))), TX(2496)});
}
// dash 129517
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89056 = c[0]; 
(void)({ const Value t216876 = P14_89056; ({ const Value t216877[] = {({ const Value t216878[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_3784, undefined, t216878, uint32_t(5)); }), TX(1424)}; invoke(t216876, NM(181), SITE(136284), t216877, uint32_t(2)); }); });
(void)({ const Value t216879 = P14_89056; ({ const Value t216880[] = {({ const Value t216881[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_3784, undefined, t216881, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216879, NM(236), SITE(136285), t216880, uint32_t(4)); }); });
(void)({ const Value t216882 = P14_89056; ({ const Value t216883[] = {({ const Value t216884[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3784, undefined, t216884, uint32_t(4)); }), TX(1424)}; invoke(t216882, NM(181), SITE(136286), t216883, uint32_t(2)); }); });
Value T4_89057 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_89058 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_89059 = ({ const Value t216885[] = {TX(13063)}; call(G.shut_3781, undefined, t216885, uint32_t(1)); });
(void)({ const Value t216886 = P14_89056; ({ const Value t216887[] = {d_89059, K_89058}; invoke(t216886, NM(181), SITE(136287), t216887, uint32_t(2)); }); });
(void)({ const Value t216888 = P14_89056; ({ const Value t216889[] = {d_89059, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t216888, NM(236), SITE(136288), t216889, uint32_t(4)); }); });
for (Walk t216890(listed({Value(58.0), Value(78.0), Value(98.0)})); t216890.next();) { Value x_89063 = t216890.now();
{
(void)({ const Value t216891 = P14_89056; ({ const Value t216892[] = {({ const Value t216893[] = {x_89063, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_3784, undefined, t216893, uint32_t(5)); }), TX(1424)}; invoke(t216891, NM(181), SITE(136289), t216892, uint32_t(2)); }); });
(void)({ const Value t216894 = P14_89056; ({ const Value t216895[] = {glue({TX(1643), x_89063, TX(13064), add(x_89063, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t216894, NM(183), SITE(136290), t216895, uint32_t(4)); }); });
}
}
Value L3_89060 = ({ const Value t216896[] = {TX(13065)}; call(G.shut_3781, undefined, t216896, uint32_t(1)); });
(void)({ const Value t216897 = P14_89056; ({ const Value t216898[] = {L3_89060, T4_89057}; invoke(t216897, NM(181), SITE(136291), t216898, uint32_t(2)); }); });
(void)({ const Value t216899 = P14_89056; ({ const Value t216900[] = {L3_89060, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t216899, NM(236), SITE(136292), t216900, uint32_t(4)); }); });
(void)({ const Value t216901 = P14_89056; ({ const Value t216902[] = {({ const Value t216903[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_3784, undefined, t216903, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216901, NM(183), SITE(136293), t216902, uint32_t(4)); }); });
(void)({ const Value t216904 = P14_89056; ({ const Value t216905[] = {TX(13066), Value(0.5), TX(1424), Value(0.7)}; invoke(t216904, NM(183), SITE(136294), t216905, uint32_t(4)); }); });
(void)({ const Value t216906[] = {P14_89056, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_3792, undefined, t216906, uint32_t(7)); });
(void)({ const Value t216907 = P14_89056; ({ const Value t216908[] = {({ const Value t216909[] = {TX(13067)}; call(G.shut_3781, undefined, t216909, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t216907, NM(181), SITE(136295), t216908, uint32_t(2)); }); });
(void)({ const Value t216910 = P14_89056; ({ const Value t216911[] = {({ const Value t216912[] = {TX(13068)}; call(G.shut_3781, undefined, t216912, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t216910, NM(181), SITE(136296), t216911, uint32_t(2)); }); });
(void)({ const Value t216913 = P14_89056; ({ const Value t216914[] = {({ const Value t216915[] = {TX(13069)}; call(G.shut_3781, undefined, t216915, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_89057})})}; invoke(t216913, NM(236), SITE(136297), t216914, uint32_t(4)); }); });
(void)({ const Value t216916[] = {P14_89056, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_3792, undefined, t216916, uint32_t(7)); });
Value H6_89061 = ({ const Value t216917[] = {TX(13070)}; call(G.shut_3781, undefined, t216917, uint32_t(1)); });
(void)({ const Value t216918 = P14_89056; ({ const Value t216919[] = {H6_89061, K_89058}; invoke(t216918, NM(181), SITE(136298), t216919, uint32_t(2)); }); });
(void)({ const Value t216920 = P14_89056; ({ const Value t216921[] = {H6_89061, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t216920, NM(236), SITE(136299), t216921, uint32_t(4)); }); });
(void)({ const Value t216922 = P14_89056; ({ const Value t216923[] = {({ const Value t216924[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3784, undefined, t216924, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216922, NM(181), SITE(136300), t216923, uint32_t(2)); }); });
(void)({ const Value t216925 = P14_89056; ({ const Value t216926[] = {({ const Value t216927[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_3784, undefined, t216927, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t216925, NM(183), SITE(136301), t216926, uint32_t(4)); }); });
(void)({ const Value t216928 = P14_89056; ({ const Value t216929[] = {({ const Value t216930[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3784, undefined, t216930, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216928, NM(183), SITE(136302), t216929, uint32_t(4)); }); });
(void)({ const Value t216931 = P14_89056; ({ const Value t216932[] = {({ const Value t216933[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3784, undefined, t216933, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216931, NM(181), SITE(136303), t216932, uint32_t(2)); }); });
(void)({ const Value t216934 = P14_89056; ({ const Value t216935[] = {({ const Value t216936[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3784, undefined, t216936, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216934, NM(181), SITE(136304), t216935, uint32_t(2)); }); });
for (Walk t216937(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t216937.next();) { const Value t216938 = listOf(t216937.now()); Value x_89064 = element(t216938, 0.0); Value c2_89065 = element(t216938, 1.0);
(void)({ const Value t216939 = P14_89056; ({ const Value t216940[] = {({ const Value t216941[] = {x_89064, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_3784, undefined, t216941, uint32_t(5)); }), c2_89065, Value(0.75)}; invoke(t216939, NM(181), SITE(136305), t216940, uint32_t(3)); }); });
}
(void)({ const Value t216942 = P14_89056; ({ const Value t216943[] = {({ const Value t216944[] = {TX(13071)}; call(G.shut_3781, undefined, t216944, uint32_t(1)); }), T4_89057}; invoke(t216942, NM(181), SITE(136306), t216943, uint32_t(2)); }); });
(void)({ const Value t216945 = P14_89056; ({ const Value t216946[] = {({ const Value t216947[] = {TX(13071)}; call(G.shut_3781, undefined, t216947, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t216945, NM(236), SITE(136307), t216946, uint32_t(4)); }); });
for (Walk t216948(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t216948.next();) { const Value t216949 = listOf(t216948.now()); Value k_89066 = element(t216949, 0.0); Value c2_89067 = element(t216949, 1.0);
(void)({ const Value t216950 = P14_89056; ({ const Value t216951[] = {({ const Value t216952[] = {k_89066, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_3784, undefined, t216952, uint32_t(5)); }), c2_89067}; invoke(t216950, NM(181), SITE(136308), t216951, uint32_t(2)); }); });
}
(void)({ const Value t216953 = P14_89056; ({ const Value t216954[] = {({ const Value t216955[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t216955, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216953, NM(181), SITE(136309), t216954, uint32_t(2)); }); });
(void)({ const Value t216956 = P14_89056; ({ const Value t216957[] = {({ const Value t216958[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t216958, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t216956, NM(181), SITE(136310), t216957, uint32_t(3)); }); });
for (Walk t216959(listed({Value(50.6), Value(65.4)})); t216959.next();) { Value x_89068 = t216959.now();
(void)({ const Value t216960 = P14_89056; ({ const Value t216961[] = {({ const Value t216962[] = {x_89068, Value((-41.4)), Value(1.3)}; call(G.ov2_3783, undefined, t216962, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t216960, NM(181), SITE(136311), t216961, uint32_t(2)); }); });
}
Value C5_89062 = ({ const Value t216963[] = {TX(13072)}; call(G.shut_3781, undefined, t216963, uint32_t(1)); });
(void)({ const Value t216964 = P14_89056; ({ const Value t216965[] = {C5_89062, T4_89057}; invoke(t216964, NM(181), SITE(136312), t216965, uint32_t(2)); }); });
(void)({ const Value t216966 = P14_89056; ({ const Value t216967[] = {C5_89062, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216966, NM(236), SITE(136313), t216967, uint32_t(4)); }); });
(void)({ const Value t216968 = P14_89056; ({ const Value t216969[] = {({ const Value t216970[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_3784, undefined, t216970, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t216968, NM(181), SITE(136314), t216969, uint32_t(2)); }); });
{ double k_89069 = 0.0;
for (; (k_89069 < 5.0); (k_89069 = (k_89069 + 1.0))) {
(void)({ const Value t216972 = P14_89056; ({ const Value t216973[] = {({ const Value t216974[] = {Value((49.8 + (k_89069 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_3784, undefined, t216974, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t216972, NM(181), SITE(136315), t216973, uint32_t(2)); }); });
} }
(void)({ const Value t216975 = P14_89056; ({ const Value t216976[] = {({ const Value t216977[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3783, undefined, t216977, uint32_t(4)); }), TX(2524)}; invoke(t216975, NM(181), SITE(136316), t216976, uint32_t(2)); }); });
(void)({ const Value t216978 = P14_89056; ({ const Value t216979[] = {({ const Value t216980[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3783, undefined, t216980, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216978, NM(183), SITE(136317), t216979, uint32_t(4)); }); });
for (Walk t216981(listed({Value(52.4), Value(56.0), Value(59.6)})); t216981.next();) { Value x_89070 = t216981.now();
(void)({ const Value t216982 = P14_89056; ({ const Value t216983[] = {glue({TX(1643), x_89070, TX(13073)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t216982, NM(183), SITE(136318), t216983, uint32_t(4)); }); });
}
(void)({ const Value t216984 = P14_89056; ({ const Value t216985[] = {TX(13074), Value(0.9), TX(1424), Value(1.0)}; invoke(t216984, NM(183), SITE(136319), t216985, uint32_t(4)); }); });
(void)({ const Value t216986 = P14_89056; ({ const Value t216987[] = {TX(13075), Value(1.1), TX(1423), Value(1.0)}; invoke(t216986, NM(183), SITE(136320), t216987, uint32_t(4)); }); });
(void)({ const Value t216988 = P14_89056; ({ const Value t216989[] = {({ const Value t216990[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3783, undefined, t216990, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t216988, NM(236), SITE(136321), t216989, uint32_t(4)); }); });
return undefined;
}
// rear 129593
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89075 = c[0]; 
(void)({ const Value t217015 = P14_89075; ({ const Value t217016[] = {({ const Value t217017[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_3784, undefined, t217017, uint32_t(4)); }), TX(1424)}; invoke(t217015, NM(181), SITE(136329), t217016, uint32_t(2)); }); });
(void)({ const Value t217018 = P14_89075; ({ const Value t217019[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t217018, NM(539), SITE(136330), t217019, uint32_t(3)); }); });
(void)({ const Value t217020[] = {P14_89075, ({ const Value t217021[] = {G.E54r_3927}; call(G.half2_3779, undefined, t217021, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3786, undefined, t217020, uint32_t(6)); });
Value T4_89076 = ({ const Value t217022[] = {TX(13077)}; call(G.half2_3779, undefined, t217022, uint32_t(1)); });
(void)({ const Value t217023 = P14_89075; ({ const Value t217024[] = {T4_89076, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217023, NM(181), SITE(136331), t217024, uint32_t(2)); }); });
(void)({ const Value t217025 = P14_89075; ({ const Value t217026[] = {T4_89076, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t217025, NM(236), SITE(136332), t217026, uint32_t(4)); }); });
(void)({ const Value t217027[] = {P14_89075, ({ const Value t217028[] = {TX(13078)}; call(G.half2_3779, undefined, t217028, uint32_t(1)); }), ({ const Value t217029[] = {TX(13079)}; call(G.half2_3779, undefined, t217029, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3788, undefined, t217027, uint32_t(5)); });
for (Walk t217030(listed({Value((-30.0)), Value(30.0)})); t217030.next();) { Value x_89080 = t217030.now();
(void)({ const Value t217031 = P14_89075; ({ const Value t217032[] = {({ const Value t217033[] = {glue({Value((num(x_89080) - 9.0)), TX(13080), Value((num(x_89080) - 8.0)), TX(13081), Value((num(x_89080) - 5.0)), TX(13082), add(x_89080, Value(5.0)), TX(13082), add(x_89080, Value(8.0)), TX(13081), add(x_89080, Value(9.0)), TX(13083)})}; call(G.shut_3781, undefined, t217033, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t217031, NM(96), SITE(136333), t217032, uint32_t(3)); }); });
}
for (Walk t217034(listed({Value(96.0), Value(101.0), Value(106.0)})); t217034.next();) { Value y_89081 = t217034.now();
(void)({ const Value t217035 = P14_89075; ({ const Value t217036[] = {({ const Value t217037[] = {glue({TX(9419), add(y_89081, Value(0.3)), TX(197), Value((66.0 - ((num(y_89081) - 80.0) * 0.74))), TX(1), y_89081})}; call(G.arch2_3780, undefined, t217037, uint32_t(1)); }), Value(0.2), TX(2525), Value(0.3)}; invoke(t217035, NM(183), SITE(136334), t217036, uint32_t(4)); }); });
}
Value H6_89077 = ({ const Value t217038[] = {TX(13084)}; call(G.half2_3779, undefined, t217038, uint32_t(1)); });
(void)({ const Value t217039 = P14_89075; ({ const Value t217040[] = {H6_89077, TX(1766)}; invoke(t217039, NM(181), SITE(136335), t217040, uint32_t(2)); }); });
(void)({ const Value t217041 = P14_89075; ({ const Value t217042[] = {({ const Value t217043[] = {TX(13085)}; call(G.half2_3779, undefined, t217043, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1446), Value(0.9)})})}; invoke(t217041, NM(236), SITE(136336), t217042, uint32_t(4)); }); });
(void)({ const Value t217044 = P14_89075; ({ const Value t217045[] = {H6_89077, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t217044, NM(236), SITE(136337), t217045, uint32_t(4)); }); });
Value W8_89078 = ({ const Value t217046[] = {TX(13086)}; call(G.half2_3779, undefined, t217046, uint32_t(1)); });
(void)({ const Value t217047 = P14_89075; ({ const Value t217048[] = {W8_89078}; invoke(t217047, NM(181), SITE(136338), t217048, uint32_t(1)); }); });
(void)({ const Value t217049 = P14_89075; ({ const Value t217050[] = {W8_89078, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(1.0)})})}; invoke(t217049, NM(236), SITE(136339), t217050, uint32_t(4)); }); });
(void)({ const Value t217051 = P14_89075; ({ const Value t217052[] = {({ const Value t217053[] = {TX(13087)}; call(G.half2_3779, undefined, t217053, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.85)}; invoke(t217051, NM(183), SITE(136340), t217052, uint32_t(4)); }); });
(void)({ const Value t217054 = P14_89075; ({ const Value t217055[] = {({ const Value t217056[] = {TX(13088)}; call(G.arch2_3780, undefined, t217056, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t217054, NM(183), SITE(136341), t217055, uint32_t(4)); }); });
Value B12_89079 = ({ const Value t217057[] = {TX(13089)}; call(G.half2_3779, undefined, t217057, uint32_t(1)); });
(void)({ const Value t217058 = P14_89075; ({ const Value t217059[] = {B12_89079, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t217058, NM(181), SITE(136342), t217059, uint32_t(2)); }); });
(void)({ const Value t217060 = P14_89075; ({ const Value t217061[] = {TX(160), ({ const Value t217062[] = {TX(13090)}; call(G.shut_3781, undefined, t217062, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t217060, NM(257), SITE(136343), t217061, uint32_t(3)); }); });
(void)({ const Value t217063 = P14_89075; ({ const Value t217064[] = {TX(160), ({ const Value t217065[] = {TX(13091)}; call(G.shut_3781, undefined, t217065, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t217063, NM(257), SITE(136344), t217064, uint32_t(3)); }); });
(void)({ const Value t217066 = P14_89075; ({ const Value t217067[] = {TX(46), ({ const Value t217068[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217068, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t217066, NM(257), SITE(136345), t217067, uint32_t(3)); }); });
(void)({ const Value t217069 = P14_89075; ({ const Value t217070[] = {TX(1857), ({ const Value t217071[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217071, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t217069, NM(257), SITE(136346), t217070, uint32_t(3)); }); });
(void)({ const Value t217072 = P14_89075; ({ const Value t217073[] = {TX(2517), ({ const Value t217074[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217074, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t217072, NM(257), SITE(136347), t217073, uint32_t(3)); }); });
(void)({ const Value t217075 = P14_89075; ({ const Value t217076[] = {({ const Value t217077[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217077, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t217075, NM(181), SITE(136348), t217076, uint32_t(2)); }); });
(void)({ const Value t217078 = P14_89075; ({ const Value t217079[] = {({ const Value t217080[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217080, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t217078, NM(183), SITE(136349), t217079, uint32_t(4)); }); });
for (Walk t217081(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t217081.next();) { Value x_89082 = t217081.now();
(void)({ const Value t217082 = P14_89075; ({ const Value t217083[] = {glue({TX(1643), x_89082, TX(13092)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t217082, NM(1799), SITE(136350), t217083, uint32_t(4)); }); });
}
for (Walk t217084(listed({Value(71.0), Value(73.8), Value(76.6)})); t217084.next();) { Value y_89083 = t217084.now();
(void)({ const Value t217085 = P14_89075; ({ const Value t217086[] = {glue({TX(13093), y_89083, TX(12959)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t217085, NM(1799), SITE(136351), t217086, uint32_t(4)); }); });
}
(void)({ const Value t217087 = P14_89075; ({ const Value t217088[] = {B12_89079, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(0.62), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t217087, NM(236), SITE(136352), t217088, uint32_t(4)); }); });
(void)({ const Value t217089 = P14_89075; ({ const Value t217090[] = {({ const Value t217091[] = {TX(13094)}; call(G.half2_3779, undefined, t217091, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217089, NM(183), SITE(136353), t217090, uint32_t(4)); }); });
(void)({ const Value t217092 = P14_89075; ({ const Value t217093[] = {({ const Value t217094[] = {TX(13095)}; call(G.half2_3779, undefined, t217094, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t217092, NM(236), SITE(136354), t217093, uint32_t(4)); }); });
(void)({ const Value t217095 = P14_89075; ({ const Value t217096[] = {({ const Value t217097[] = {TX(13096)}; call(G.arch2_3780, undefined, t217097, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.8)}; invoke(t217095, NM(183), SITE(136355), t217096, uint32_t(4)); }); });
(void)({ const Value t217098 = P14_89075; ({ const Value t217099[] = {({ const Value t217100[] = {TX(13097)}; call(G.half2_3779, undefined, t217100, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217098, NM(236), SITE(136356), t217099, uint32_t(4)); }); });
(void)({ const Value t217101 = P14_89075; ({ const Value t217102[] = {({ const Value t217103[] = {TX(13098)}; call(G.half2_3779, undefined, t217103, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t217101, NM(236), SITE(136357), t217102, uint32_t(4)); }); });
(void)({ const Value t217104 = P14_89075; ({ const Value t217105[] = {({ const Value t217106[] = {TX(13099)}; call(G.half2_3779, undefined, t217106, uint32_t(1)); }), TX(1424)}; invoke(t217104, NM(181), SITE(136358), t217105, uint32_t(2)); }); });
(void)({ const Value t217107 = P14_89075; ({ const Value t217108[] = {({ const Value t217109[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_3784, undefined, t217109, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t217107, NM(236), SITE(136359), t217108, uint32_t(4)); }); });
(void)({ const Value t217110 = P14_89075; ({ const Value t217111[] = {({ const Value t217112[] = {TX(13100)}; call(G.arch2_3780, undefined, t217112, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t217110, NM(183), SITE(136360), t217111, uint32_t(4)); }); });
(void)({ const Value t217113 = P14_89075; ({ const Value t217114[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t217113, NM(740), SITE(136361), t217114, uint32_t(4)); }); });
(void)({ const Value t217115 = P14_89075; ({ const Value t217116[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t217115, NM(570), SITE(136362), t217116, uint32_t(4)); }); });
(void)({ const Value t217117 = P14_89075; ({ const Value t217118[] = {({ const Value t217119[] = {TX(13101)}; call(G.run4_3782, undefined, t217119, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.6)}; invoke(t217117, NM(1799), SITE(136363), t217118, uint32_t(4)); }); });
return undefined;
}
// dash 130346
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89269 = c[0]; 
Value W8_89270 = ({ const Value t218409[] = {TX(13344)}; call(G.half2_3779, undefined, t218409, uint32_t(1)); });
(void)({ const Value t218410 = P14_89269; ({ const Value t218411[] = {W8_89270, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t218410, NM(181), SITE(136838), t218411, uint32_t(3)); }); });
(void)({ const Value t218412 = P14_89269; ({ const Value t218413[] = {W8_89270, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t218412, NM(236), SITE(136839), t218413, uint32_t(4)); }); });
(void)({ const Value t218414 = P14_89269; ({ const Value t218415[] = {({ const Value t218416[] = {TX(13345)}; call(G.run4_3782, undefined, t218416, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t218414, NM(183), SITE(136840), t218415, uint32_t(4)); }); });
(void)({ const Value t218417 = P14_89269; ({ const Value t218418[] = {({ const Value t218419[] = {TX(13346)}; call(G.run4_3782, undefined, t218419, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.1)}; invoke(t218417, NM(183), SITE(136841), t218418, uint32_t(4)); }); });
Value R3_89271 = ({ const Value t218420[] = {TX(13347)}; call(G.half2_3779, undefined, t218420, uint32_t(1)); });
(void)({ const Value t218421 = P14_89269; ({ const Value t218422[] = {R3_89271, TX(1446)}; invoke(t218421, NM(181), SITE(136842), t218422, uint32_t(2)); }); });
(void)({ const Value t218423 = P14_89269; ({ const Value t218424[] = {R3_89271, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218423, NM(236), SITE(136843), t218424, uint32_t(4)); }); });
{ double x_89274 = 3.0;
for (; (x_89274 < 34.0); (void)(x_89274 = (x_89274 + 3.1))) {
for (Walk t218426(listed({Value(1.0), Value((-1.0))})); t218426.next();) { Value s2_89275 = t218426.now();
(void)({ const Value t218427 = P14_89269; ({ const Value t218428[] = {({ const Value t218429[] = {Value((num(s2_89275) * x_89274)), Value(((-18.5) - (Jpow((x_89274 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3783, undefined, t218429, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t218427, NM(181), SITE(136844), t218428, uint32_t(3)); }); });
}
} }
Value I2_89272 = ({ const Value t218430[] = {TX(13348)}; call(G.half2_3779, undefined, t218430, uint32_t(1)); });
(void)({ const Value t218431 = P14_89269; ({ const Value t218432[] = {I2_89272, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t218431, NM(181), SITE(136845), t218432, uint32_t(2)); }); });
(void)({ const Value t218433 = P14_89269; ({ const Value t218434[] = {I2_89272, Value(1.1), TX(1424), Value(0.85)}; invoke(t218433, NM(183), SITE(136846), t218434, uint32_t(4)); }); });
(void)({ const Value t218435 = P14_89269; ({ const Value t218436[] = {I2_89272, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t218435, NM(236), SITE(136847), t218436, uint32_t(4)); }); });
Value D9_89273 = ({ const Value t218437[] = {TX(13349)}; call(G.half2_3779, undefined, t218437, uint32_t(1)); });
(void)({ const Value t218438 = P14_89269; ({ const Value t218439[] = {D9_89273, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t218438, NM(181), SITE(136848), t218439, uint32_t(2)); }); });
(void)({ const Value t218440 = P14_89269; ({ const Value t218441[] = {D9_89273, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t218440, NM(236), SITE(136849), t218441, uint32_t(4)); }); });
(void)({ const Value t218442 = P14_89269; ({ const Value t218443[] = {D9_89273, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t218442, NM(183), SITE(136850), t218443, uint32_t(4)); }); });
(void)({ const Value t218444[] = {P14_89269, Value(10.6), Value((-34.0))}; call(G.flick2_3939, undefined, t218444, uint32_t(3)); });
(void)({ const Value t218445[] = {P14_89269, Value((-10.6)), Value((-34.0))}; call(G.flick2_3939, undefined, t218445, uint32_t(3)); });
(void)({ const Value t218446 = P14_89269; ({ const Value t218447[] = {({ const Value t218448[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3783, undefined, t218448, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t218446, NM(181), SITE(136851), t218447, uint32_t(2)); }); });
(void)({ const Value t218449[] = {P14_89269, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3938, undefined, t218449, uint32_t(5)); });
(void)({ const Value t218450 = P14_89269; ({ const Value t218451[] = {TX(13350), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218450, NM(183), SITE(136852), t218451, uint32_t(4)); }); });
(void)({ const Value t218452 = P14_89269; ({ const Value t218453[] = {TX(13351), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218452, NM(183), SITE(136853), t218453, uint32_t(4)); }); });
(void)({ const Value t218454 = P14_89269; ({ const Value t218455[] = {TX(13352), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218454, NM(183), SITE(136854), t218455, uint32_t(4)); }); });
(void)({ const Value t218456 = P14_89269; ({ const Value t218457[] = {({ const Value t218458[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3783, undefined, t218458, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218456, NM(181), SITE(136855), t218457, uint32_t(2)); }); });
(void)({ const Value t218459 = P14_89269; ({ const Value t218460[] = {({ const Value t218461[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3783, undefined, t218461, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t218459, NM(181), SITE(136856), t218460, uint32_t(3)); }); });
return undefined;
}
// draw 130572
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89462 = c[0]; Value L3_89463 = c[1]; Value X_89464 = c[2]; 
const Value t218831 = listOf(({ const Value t218830[] = {P14_89462, L3_89463, X_89464, made(SHAPE(2082), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3953, undefined, t218830, uint32_t(4)); })); Value x_89465 = element(t218831, 0.0); Value y_89466 = element(t218831, 1.0);
(void)({ const Value t218832[] = {P14_89462, ({ const Value t218833[] = {Value((num(x_89465) * 0.84)), Value(0.0), Value((num(x_89465) * 0.52)), Value((num(y_89466) - 4.0))}; call(G.between4_3964, undefined, t218833, uint32_t(4)); }), Value(0.0), y_89466, Value(0.08)}; call(G.raise_3956, undefined, t218832, uint32_t(5)); });
(void)({ const Value t218834[] = {P14_89462, ({ const Value t218835[] = {Value((num(x_89465) * 0.84)), Value(0.0), Value((num(x_89465) * 0.52)), Value((num(y_89466) - 4.0))}; call(G.two5_3962, undefined, t218835, uint32_t(4)); }), Value(0.32)}; call(G.fold_3955, undefined, t218834, uint32_t(3)); });
(void)({ const Value t218836[] = {P14_89462, Value(19.0), Value(17.0), Value((num(L3_89463) * 0.36)), Value((num(L3_89463) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2090), {Value(26.0), Value(5.0)})}; call(G.swell_3950, undefined, t218836, uint32_t(8)); });
Value q2_89467 = ({ const Value t218837[] = {Value((num(L3_89463) - 24.0))}; call(X_89464, undefined, t218837, uint32_t(1)); });
(void)({ const Value t218838[] = {P14_89462, Value((num(q2_89467) * 0.56)), Value((num(q2_89467) * 0.9)), Value((num(L3_89463) - 34.0)), Value((num(L3_89463) - 13.0))}; call(G.lid4_3960, undefined, t218838, uint32_t(5)); });
return undefined;
}
// draw 130756
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89589 = c[0]; Value L3_89590 = c[1]; Value X_89591 = c[2]; 
const Value t219128 = listOf(({ const Value t219127[] = {P14_89589, L3_89590, X_89591, made(SHAPE(2082), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219127, uint32_t(4)); })); Value x_89592 = element(t219128, 0.0); Value y_89593 = element(t219128, 1.0);
(void)({ const Value t219129[] = {P14_89589, ({ const Value t219130[] = {Value((num(x_89592) * 1.1)), Value(0.0), Value((num(x_89592) * 0.92)), y_89593, Value(3.0)}; call(G.between4_3964, undefined, t219130, uint32_t(5)); }), Value(0.0), y_89593, Value(0.07)}; call(G.raise_3956, undefined, t219129, uint32_t(5)); });
(void)({ const Value t219131[] = {P14_89589, ({ const Value t219132[] = {Value((num(x_89592) * 1.4)), Value(0.0), Value((num(x_89592) * 1.34)), y_89593, Value(5.0)}; call(G.two5_3962, undefined, t219132, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3955, undefined, t219131, uint32_t(4)); });
(void)({ const Value t219133[] = {P14_89589, Value((num(x_89592) * 1.42)), Value((num(x_89592) * 1.4)), Value(0.0), add(L3_89590, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2078), {Value(5.0)})}; call(G.wing2_3951, undefined, t219133, uint32_t(8)); });
(void)({ const Value t219134[] = {P14_89589, Value((num(x_89592) * 0.62)), Value((num(x_89592) * 0.42)), Value(0.0), Value((num(L3_89590) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(2093), {Value(14.0)})}; call(G.swell_3950, undefined, t219134, uint32_t(8)); });
Value D9_89594 = glue({TX(1643), ({ const Value t219135[] = {Value(((-num(x_89592)) * 0.6))}; call(G.N5_3949, undefined, t219135, uint32_t(1)); }), TX(13356), ({ const Value t219136[] = {Value(((-num(x_89592)) * 0.445))}; call(G.N5_3949, undefined, t219136, uint32_t(1)); }), TX(1), ({ const Value t219137[] = {Value((num(L3_89590) * 0.258))}; call(G.N5_3949, undefined, t219137, uint32_t(1)); }), TX(8810), ({ const Value t219138[] = {Value(((-num(x_89592)) * 0.42))}; call(G.N5_3949, undefined, t219138, uint32_t(1)); }), TX(1), ({ const Value t219139[] = {Value((num(L3_89590) * 0.3))}; call(G.N5_3949, undefined, t219139, uint32_t(1)); }), TX(197), ({ const Value t219140[] = {Value(((-num(x_89592)) * 0.34))}; call(G.N5_3949, undefined, t219140, uint32_t(1)); }), TX(1), ({ const Value t219141[] = {Value((num(L3_89590) * 0.305))}; call(G.N5_3949, undefined, t219141, uint32_t(1)); }), TX(2521), ({ const Value t219142[] = {Value((num(L3_89590) * 0.324))}; call(G.N5_3949, undefined, t219142, uint32_t(1)); }), TX(197), ({ const Value t219143[] = {Value((num(x_89592) * 0.34))}; call(G.N5_3949, undefined, t219143, uint32_t(1)); }), TX(1), ({ const Value t219144[] = {Value((num(L3_89590) * 0.305))}; call(G.N5_3949, undefined, t219144, uint32_t(1)); }), TX(8810), ({ const Value t219145[] = {Value((num(x_89592) * 0.42))}; call(G.N5_3949, undefined, t219145, uint32_t(1)); }), TX(1), ({ const Value t219146[] = {Value((num(L3_89590) * 0.3))}; call(G.N5_3949, undefined, t219146, uint32_t(1)); }), TX(197), ({ const Value t219147[] = {Value((num(x_89592) * 0.445))}; call(G.N5_3949, undefined, t219147, uint32_t(1)); }), TX(1), ({ const Value t219148[] = {Value((num(L3_89590) * 0.258))}; call(G.N5_3949, undefined, t219148, uint32_t(1)); }), TX(2495), ({ const Value t219149[] = {Value((num(x_89592) * 0.6))}; call(G.N5_3949, undefined, t219149, uint32_t(1)); }), TX(13357)});
(void)({ const Value t219150 = P14_89589; ({ const Value t219151[] = {add(D9_89594, TX(2496)), Value(3.0), Value((num(L3_89590) * 0.32)), listed({listed({Value(0.0), TX(1424), Value(0.85)}), listed({Value(0.35), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t219150, NM(236), SITE(136995), t219151, uint32_t(4)); }); });
(void)({ const Value t219152 = P14_89589; ({ const Value t219153[] = {D9_89594, Value(0.4), TX(1424), Value(0.34)}; invoke(t219152, NM(183), SITE(136996), t219153, uint32_t(4)); }); });
return undefined;
}
// lean3 131520
Value w15340(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220060; t220060 = ({ const Value t220061 = G.spare2_3990; if (t220061.none()) goto L220059; invoke(t220061, NM(3256), SITE(137553), nullptr, uint32_t(0)); }); L220059: t220060; });
(void)({ Value t220063; t220063 = ({ const Value t220064 = G.spare22_3991; if (t220064.none()) goto L220062; invoke(t220064, NM(3256), SITE(137554), nullptr, uint32_t(0)); }); L220062: t220063; });
(void)(G.spare2_3990 = (G.spare22_3991 = null));
return undefined;
}
// A_ 132035
Value w15396(const Call& c) { (void)c;     Value K_90267 = c[0]; Value X_90268 = c[1]; 
return ({ const Value t220711 = get(K_90267, NM(119), SITE(138176)); ({ const Value t220712[] = {X_90268}; invoke(t220711, NM(40), SITE(138177), t220712, uint32_t(1)); }); });
}
// stamp 133977
Value w15557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_91330 = c[0]; 
(void)({ const Value t223298 = ({ const Value t223297[] = {get(self, NM(4), SITE(140372))}; call(G.heavenOf_1438, undefined, t223297, uint32_t(1)); }); ({ const Value t223299[] = {K_91330}; invoke(t223298, NM(1186), SITE(140373), t223299, uint32_t(1)); }); });
return K_91330;
}
// function 134388
Value w15604(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91454 = c.fn->held_()[0]; const Value K_91488 = c.fn->held_()[1]; const Value L3_91489 = c.fn->held_()[2];   
return f4207(self, st4_91454, K_91488, L3_91489);
}
// function 134715
Value w15634(const Call& c) { (void)c;     Value l2_91813 = c[0]; 
return Value(equal(get(l2_91813, NM(56), SITE(141767)), TX(180)));
}
// add10 134768
Value f15641(double e_91852, Value col_91853, Value c2_91838) { 
{ double i_91854 = 0.0;
for (; (i_91854 < 3.0); (i_91854 = (i_91854 + 1.0))) {
(void)({ const Value t224893 = c2_91838; const Value t224894 = Value(i_91854); const Value t224895 = element(t224893, t224894); const Value t224896 = add(t224895, Value((e_91852 * num(element(col_91853, i_91854))))); put(t224893, t224894, t224896); t224896; });
} }
return undefined;
}
// also 135617
Value w15728(const Call& c) { (void)c;     Value P14_92257 = c[0]; Value near13_92258 = c[1]; Value far7_92259 = c[2]; 
(void)({ const Value t226102 = P14_92257; ({ const Value t226103[] = {({ const Value t226104 = far7_92259; ({ const Value t226105[] = {TX(13540)}; invoke(t226104, NM(221), SITE(142439), t226105, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t226102, NM(181), SITE(142440), t226103, uint32_t(2)); }); });
(void)({ const Value t226106 = P14_92257; ({ const Value t226107[] = {({ const Value t226108 = far7_92259; ({ const Value t226109[] = {TX(13541)}; invoke(t226108, NM(221), SITE(142441), t226109, uint32_t(1)); }); }), TX(1424)}; invoke(t226106, NM(181), SITE(142442), t226107, uint32_t(2)); }); });
{ double y_92260 = (-26.4);
for (; (y_92260 > (-33.0)); (void)(y_92260 = (y_92260 - 1.8))) {
(void)({ const Value t226111 = P14_92257; ({ const Value t226112[] = {({ const Value t226113 = far7_92259; ({ const Value t226114[] = {listed({listed({Value(69.0), Value(y_92260)}), listed({Value(76.2), Value((y_92260 - 0.4))})}), Value(false)}; invoke(t226113, NM(221), SITE(142443), t226114, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t226111, NM(183), SITE(142444), t226112, uint32_t(4)); }); });
} }
return undefined;
}
// tube7 135773
Value f15739(Value t_92287, double w_92288, Value P14_92275, Value D9_92274) { 
(void)({ const Value t226314 = P14_92275; ({ const Value t226315[] = {({ const Value t226316 = D9_92274; ({ const Value t226317[] = {t_92287, Value(false)}; invoke(t226316, NM(221), SITE(142544), t226317, uint32_t(2)); }); }), Value((w_92288 + 0.7)), TX(1424), Value(0.6)}; invoke(t226314, NM(183), SITE(142545), t226315, uint32_t(4)); }); });
(void)({ const Value t226318 = P14_92275; ({ const Value t226319[] = {({ const Value t226320 = D9_92274; ({ const Value t226321[] = {t_92287, Value(false)}; invoke(t226320, NM(221), SITE(142546), t226321, uint32_t(2)); }); }), Value(w_92288), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t226318, NM(183), SITE(142547), t226319, uint32_t(4)); }); });
(void)({ const Value t226322 = P14_92275; ({ const Value t226323[] = {({ const Value t226324 = D9_92274; ({ const Value t226325[] = {({ const Value t226326 = t_92287; ({ const Value t226327[] = {Value(function(w15740, "", 1, {Value(w_92288)}, 2))}; invoke(t226326, NM(16), SITE(142548), t226327, uint32_t(1)); }); }), Value(false)}; invoke(t226324, NM(221), SITE(142549), t226325, uint32_t(2)); }); }), Value((w_92288 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t226322, NM(183), SITE(142550), t226323, uint32_t(4)); }); });
return undefined;
}
// upright2 136581
Value w15788(const Call& c) { (void)c;     Value box10_92443 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t227288 = get(box10_92443, NM(182), SITE(143021)); less(t227288, get(box10_92443, NM(4), SITE(143022)), 1); }) : ({ Value t227289 = global(NM(10), SITE(143023)); less(t227289, global(NM(9), SITE(143024)), 1); })));
}
// pickup 137776
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value o_92984 = c[0]; Value u_92985 = c[1]; Value d_92986 = c[2]; 
double s2_92987 = std::sin((num(({ const Value t228505[] = {Value((num(u_92985) / num(d_92986)))}; call(G.clamp18_4203, undefined, t228505, uint32_t(1)); })) * M_PI));
(void)({ const Value t228506[] = {o_92984, Value((G.STAND2_4225 - (0.36 * s2_92987))), Value((52.0 * s2_92987)), Value((20.0 * s2_92987)), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228506, uint32_t(6)); });
(void)({ const Value t228508 = ({ const Value t228507[] = {Value(0.05), Value(0.3), Value(s2_92987)}; call(G.mix13_4204, undefined, t228507, uint32_t(3)); }); put(o_92984, Value(9.0), t228508); t228508; });
(void)({ const Value t228510 = ({ const Value t228509[] = {Value(0.03), Value(0.36), Value(s2_92987)}; call(G.mix13_4204, undefined, t228509, uint32_t(3)); }); put(o_92984, Value(11.0), t228510); t228510; });
return undefined;
}
// Y 139599
double f16019(Value m3_93720, Value y_93712, Value k_93713) { 
return (num(y_93712) - (num(m3_93720) * num(k_93713)));
}
// panelled 139656
Value w16021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93725 = c[0]; Value ox_93726 = c[1]; Value y_93727 = c[2]; Value k_93728 = c[3]; 
Value q2_93729 = get(self, NM(849), SITE(146208)); Value up6_93730 = get(q2_93729, NM(632), SITE(146209)); double a2_93731 = ({ double t231096 = ({ Value t231095 = get(self, NM(3422), SITE(146210)); (num(t231095) * (truthy(up6_93730) ? 58.0 : 64.0)); }); (t231096 * G.D5_4199); }); double C1_93732 = std::cos(a2_93731); double S110_93733 = std::sin(a2_93731); Value hx7_93734 = add(ox_93726, Value((num(get(q2_93729, NM(1822), SITE(146211))) * num(k_93728)))); double hy2_93735 = (num(y_93727) - ((truthy(up6_93730) ? (num(get(q2_93729, NM(652), SITE(146212))) - 0.12) : (num(({ Value t231097 = get(q2_93729, NM(528), SITE(146213)); add(t231097, get(q2_93729, NM(652), SITE(146214))); })) / 2.0)) * num(k_93728))); double g_93736 = (1.0 + (0.05 * S110_93733));
Box* m3_93737 = box(undefined);
if (truthy(up6_93730)) {
{
double s2_93743 = (0.82 + (0.18 * C1_93732));
(void)(m3_93737->v = listed({Value((C1_93732 * s2_93743)), Value((S110_93733 * s2_93743)), Value((-S110_93733)), Value(C1_93732), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_93737->v = listed({Value(C1_93732), Value(0.0), Value(0.0), Value(g_93736), Value(0.0), Value(0.0)}));
}
(void)({ Value t231100 = m3_93737->v; ({ const double t231099 = ({ double t231098 = (num(hx7_93734) - (num(element(m3_93737->v, 0.0)) * num(hx7_93734))); (t231098 - (num(element(m3_93737->v, 2.0)) * hy2_93735)); }); put(t231100, Value(4.0), Value(t231099)); t231099; }); });
(void)({ Value t231103 = m3_93737->v; ({ const double t231102 = ({ double t231101 = (hy2_93735 - (num(element(m3_93737->v, 1.0)) * num(hx7_93734))); (t231101 - (num(element(m3_93737->v, 3.0)) * hy2_93735)); }); put(t231103, Value(5.0), Value(t231102)); t231102; }); });
Value T4_93738 = Value(function(w16022, "T4", 1, {ox_93726, k_93728, y_93727, Value(reinterpret_cast<uint64_t>(m3_93737), 0)}, 2)); Value l_93739 = ({ const Value t231104 = get(q2_93729, NM(183), SITE(146215)); ({ const Value t231105[] = {T4_93738}; invoke(t231104, NM(16), SITE(146216), t231105, uint32_t(1)); }); }); Value r_93740 = ({ const Value t231106 = get(q2_93729, NM(126), SITE(146217)); ({ const Value t231107[] = {T4_93738}; invoke(t231106, NM(16), SITE(146218), t231107, uint32_t(1)); }); });
(void)({ const Value t231108 = x_93725; invoke(t231108, NM(31), SITE(146219), nullptr, uint32_t(0)); });
(void)({ const Value t231109 = TX(82); set(x_93725, NM(156), t231109, SITE(146220)); t231109; });
if (less(get(self, NM(943), SITE(146221)), Value(0.0), 1)) {
{
double f3_93749 = Jpow(Jmin(1.0, (num(get(self, NM(943), SITE(146222))) / 0.5)), 2.0); double z_93750 = (1.0 - (0.86 * f3_93749));
(void)({ const Value t231110 = x_93725; ({ const Value t231111[] = {Value((((-0.12) * f3_93749) * num(k_93728))), Value(({ double t231112 = (num(add(y_93727, Value((0.03 * num(k_93728))))) * (1.0 - z_93750)); (t231112 + (((num(get(q2_93729, NM(528), SITE(146223))) * num(k_93728)) * f3_93749) * z_93750)); }))}; invoke(t231110, NM(180), SITE(146224), t231111, uint32_t(2)); }); });
(void)({ const Value t231113 = x_93725; ({ const Value t231114[] = {Value(1.0), Value(z_93750)}; invoke(t231113, NM(155), SITE(146225), t231114, uint32_t(2)); }); });
}
}
if ((!truthy(up6_93730) && (S110_93733 > 0.1))) {
{
Value n3_93751 = ({ const Value t231115 = get(q2_93729, NM(183), SITE(146226)); ({ const Value t231116[] = {Value(function(w16024, "", 1, {q2_93729}, 2))}; invoke(t231115, NM(500), SITE(146227), t231116, uint32_t(1)); }); }); Value e_93752 = (less(n3_93751, Value(0.0), 0) ? lengthOf(l_93739, SITE(146228)) : n3_93751); double w_93753 = ((0.12 * S110_93733) * num(k_93728)); double f3_93754 = ((0.045 * S110_93733) * num(k_93728));
(void)({ const Value t231117 = x_93725; invoke(t231117, NM(159), SITE(146229), nullptr, uint32_t(0)); });
{ double i_93760 = 0.0;
for (; less(Value(i_93760), e_93752, 0); (i_93760 = (i_93760 + 1.0))) {
(void)({ const Value t231119 = x_93725; ({ const Value t231120[] = {element(element(l_93739, i_93760), 0.0), element(element(l_93739, i_93760), 1.0)}; invoke(t231119, NM(165), SITE(146230), t231120, uint32_t(2)); }); });
} }
{ Value i_93761 = e_93752;
for (; truthy(({ const double t231122 = num(i_93761); i_93761 = Value((t231122 - 1.0)); t231122; })); ) {
(void)({ const Value t231123 = x_93725; ({ const Value t231124[] = {Value((num(element(element(l_93739, i_93761), 0.0)) - w_93753)), element(element(l_93739, i_93761), 1.0)}; invoke(t231123, NM(165), SITE(146231), t231124, uint32_t(2)); }); });
} }
(void)({ const Value t231125 = x_93725; invoke(t231125, NM(164), SITE(146232), nullptr, uint32_t(0)); });
(void)({ const Value t231127 = ({ const Value t231126 = get(self, NM(1019), SITE(146233)); truthy(t231126) ? t231126 : G.FILL2_4201; }); set(x_93725, NM(25), t231127, SITE(146234)); t231127; });
(void)({ const Value t231128 = x_93725; invoke(t231128, NM(161), SITE(146235), nullptr, uint32_t(0)); });
(void)({ const Value t231129 = TX(13743); set(x_93725, NM(25), t231129, SITE(146236)); t231129; });
(void)({ const Value t231130 = x_93725; invoke(t231130, NM(161), SITE(146237), nullptr, uint32_t(0)); });
(void)({ const Value t231132 = ({ const Value t231131 = self; invoke(t231131, NM(484), SITE(146238), nullptr, uint32_t(0)); }); set(x_93725, NM(158), t231132, SITE(146239)); t231132; });
(void)({ const double t231133 = 1.0; set(x_93725, NM(162), Value(t231133), SITE(146240)); t231133; });
(void)({ const Value t231134 = x_93725; invoke(t231134, NM(163), SITE(146241), nullptr, uint32_t(0)); });
if (less(e_93752, lengthOf(l_93739, SITE(146242)), 0)) {
{
(void)({ const Value t231135 = x_93725; invoke(t231135, NM(159), SITE(146243), nullptr, uint32_t(0)); });
{ double i_93762 = (num(e_93752) - 1.0);
for (; ({ double t231137 = i_93762; less(Value(t231137), lengthOf(l_93739, SITE(146244)), 0); }); (i_93762 = (i_93762 + 1.0))) {
(void)({ const Value t231138 = x_93725; ({ const Value t231139[] = {element(element(l_93739, i_93762), 0.0), element(element(l_93739, i_93762), 1.0)}; invoke(t231138, NM(165), SITE(146245), t231139, uint32_t(2)); }); });
} }
{ Value i_93763 = lengthOf(l_93739, SITE(146246));
for (; ({ double t231142 = ({ const double t231141 = num(i_93763); i_93763 = Value((t231141 - 1.0)); t231141; }); (t231142 > (num(e_93752) - 1.0)); }); ) {
(void)({ const Value t231143 = x_93725; ({ const Value t231144[] = {Value((num(element(element(l_93739, i_93763), 0.0)) - f3_93754)), element(element(l_93739, i_93763), 1.0)}; invoke(t231143, NM(165), SITE(146247), t231144, uint32_t(2)); }); });
} }
(void)({ const Value t231145 = x_93725; invoke(t231145, NM(164), SITE(146248), nullptr, uint32_t(0)); });
(void)({ const Value t231146 = TX(2622); set(x_93725, NM(25), t231146, SITE(146249)); t231146; });
(void)({ const Value t231147 = x_93725; invoke(t231147, NM(161), SITE(146250), nullptr, uint32_t(0)); });
(void)({ const Value t231148 = x_93725; invoke(t231148, NM(163), SITE(146251), nullptr, uint32_t(0)); });
}
}
Value lh_93755 = ({ const Value t231149[] = {get(q2_93729, NM(528), SITE(146252)), get(q2_93729, NM(652), SITE(146253)), Value(0.58)}; call(G.mix13_4204, undefined, t231149, uint32_t(3)); }); double li_93756 = Jmax(1.0, num(({ const Value t231150 = get(q2_93729, NM(183), SITE(146254)); ({ const Value t231151[] = {Value(function(w16025, "", 1, {lh_93755}, 2))}; invoke(t231150, NM(500), SITE(146255), t231151, uint32_t(1)); }); }))); Value lu_93757 = ({ const Value t231152[] = {Value(({ double t231155 = (num(lh_93755) - num(element(element(get(q2_93729, NM(183), SITE(146256)), (li_93756 - 1.0)), 1.0))); (t231155 / ({ const double t231154 = ({ Value t231153 = element(element(get(q2_93729, NM(183), SITE(146257)), li_93756), 1.0); (num(t231153) - num(element(element(get(q2_93729, NM(183), SITE(146258)), (li_93756 - 1.0)), 1.0))); }); truthy(t231154) ? t231154 : 1.0; })); }))}; call(G.clamp18_4203, undefined, t231152, uint32_t(1)); }); Value s2_93758 = listed({({ const Value t231156[] = {element(element(l_93739, (li_93756 - 1.0)), 0.0), element(element(l_93739, li_93756), 0.0), lu_93757}; call(G.mix13_4204, undefined, t231156, uint32_t(3)); }), ({ const Value t231157[] = {element(element(l_93739, (li_93756 - 1.0)), 1.0), element(element(l_93739, li_93756), 1.0), lu_93757}; call(G.mix13_4204, undefined, t231157, uint32_t(3)); })});
(void)({ const Value t231158 = TX(13744); set(x_93725, NM(25), t231158, SITE(146259)); t231158; });
(void)({ const Value t231159 = x_93725; ({ const Value t231160[] = {Value((num(element(s2_93758, 0.0)) - (w_93753 * 0.68))), Value(({ Value t231161 = element(s2_93758, 1.0); (num(t231161) - (0.045 * num(k_93728))); })), Value((w_93753 * 0.36)), Value((0.09 * num(k_93728)))}; invoke(t231159, NM(44), SITE(146260), t231160, uint32_t(4)); }); });
}
}
(void)({ const Value t231162 = x_93725; invoke(t231162, NM(31), SITE(146261), nullptr, uint32_t(0)); });
(void)f16023(x_93725, l_93739, r_93740);
(void)({ const Value t231163 = x_93725; invoke(t231163, NM(290), SITE(146262), nullptr, uint32_t(0)); });
(void)({ const Value t231164 = x_93725; ({ Arr* t231165 = array(1); spread(t231165, m3_93737->v); const Value t231165r = invoke(t231164, NM(1496), SITE(146263), t231165->a, uint32_t(t231165->n)); keep(t231165); t231165r; }); });
Value o_93742 = ({ Obj* t231166 = object(3); copyInto(t231166, get(self, NM(2301), SITE(146264))); t231166->put(NM(1100), Value(false)); t231166->put(NM(1085), Value(0.0)); Value{t231166}; });
(void)f1633(x_93725, get(self, NM(110), SITE(146265)), ox_93726, y_93727, k_93728, o_93742);
(void)({ const Value t231167 = x_93725; invoke(t231167, NM(38), SITE(146266), nullptr, uint32_t(0)); });
(void)f16023(x_93725, l_93739, r_93740);
(void)({ const Value t231168 = glue({TX(13745), Value((0.2 * S110_93733)), TX(21)}); set(x_93725, NM(25), t231168, SITE(146267)); t231168; });
(void)({ const Value t231169 = x_93725; invoke(t231169, NM(161), SITE(146268), nullptr, uint32_t(0)); });
(void)({ const Value t231171 = ({ const Value t231170 = self; invoke(t231170, NM(484), SITE(146269), nullptr, uint32_t(0)); }); set(x_93725, NM(158), t231171, SITE(146270)); t231171; });
(void)({ const double t231172 = 1.2; set(x_93725, NM(162), Value(t231172), SITE(146271)); t231172; });
(void)({ const Value t231173 = x_93725; invoke(t231173, NM(163), SITE(146272), nullptr, uint32_t(0)); });
(void)({ const Value t231174 = x_93725; invoke(t231174, NM(38), SITE(146273), nullptr, uint32_t(0)); });
return undefined;
}
// roof 141021
Value w16131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94491 = c[0]; Value r_94492 = c[1]; 
return (truthy(get(self, NM(2401), SITE(147839))) ? ({ const Value t232960 = ({ const Value t232959 = get(get(self, NM(1448), SITE(147836)), NM(798), SITE(147837)); truthy(t232959) ? t232959 : Value(array()); }); ({ const Value t232961[] = {Value(function(w16132, "", 2, {l_94491, r_94492}, 2)), Value(9999.0)}; invoke(t232960, NM(498), SITE(147838), t232961, uint32_t(2)); }); }) : Value(9999.0));
}
// car 142183
Value w16257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t234572 = get(self, NM(3520), SITE(149471)); ({ const Value t234573[] = {get(self, NM(110), SITE(149472)), TX(38)}; invoke(t234572, NM(3549), SITE(149473), t234573, uint32_t(2)); }); });
}
// again 142307
Value w16280(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234884 = self; invoke(t234884, NM(84), SITE(149799), nullptr, uint32_t(0)); });
}
// wetShare 142404
Value w16292(const Call& c) { Globals& G = *now_; (void)c;     Value v_95065 = c[0]; Value h4_95066 = c[1]; 
double mm_95067 = Jmin(60.0, num(h4_95066)); double vf_95068 = (22.2 * Jpow((Jmax(mm_95067, 0.3) / 7.0), (-0.259))); double swim2_95069 = ({ Value t234966 = ({ const Value t234964[] = {Value(mm_95067), Value(0.6), Value(1.8)}; call(G.ease_223, undefined, t234964, uint32_t(3)); }); (num(t234966) * num(({ const Value t234965[] = {v_95065, Value((0.66 * vf_95068)), Value((1.21 * vf_95068))}; call(G.ease_223, undefined, t234965, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_95067)) * Jmin(num(v_95065), 36.0)) / 36.0)) * (1.0 - ({ double t234968 = (0.09 * num(({ const Value t234967[] = {Value(mm_95067), Value(1.0), Value(2.5)}; call(G.ease_223, undefined, t234967, uint32_t(3)); }))); (t234968 * Jmin(1.0, (num(v_95065) / 14.0))); }))) * (1.0 - (0.9 * swim2_95069))));
}
// function 143545
Value w16402(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_95396 = c.fn->held_()[0]; const Value m3_95395 = c.fn->held_()[1];  Value buf2_95398 = c[0]; 
(void)({ const bool t236375 = false; set(b_95396, NM(854), Value(t236375), SITE(151250)); t236375; });
if (truthy(({ const Value t236380 = ({ const Value t236378 = ({ const bool t236376 = !truthy(buf2_95398); t236376 ? Value(t236376) : get(b_95396, NM(2127), SITE(151251)); }); truthy(t236378) ? t236378 : Value(!truthy(({ const Value t236377 = self; invoke(t236377, NM(3623), SITE(151252), nullptr, uint32_t(0)); }))); }); truthy(t236380) ? t236380 : Value(({ Value t236379 = get(self, NM(1986), SITE(151253)); !equal(t236379, get(get(self, NM(182), SITE(151254)), NM(1986), SITE(151255))); })); }))) {
{
(void)({ const bool t236381 = true; set(b_95396, NM(2127), Value(t236381), SITE(151256)); t236381; });
return undefined;
}
}
Value c2_95399 = get(self, NM(1986), SITE(151257)); Value s2_95400 = ({ const Value t236382 = c2_95399; invoke(t236382, NM(3642), SITE(151258), nullptr, uint32_t(0)); }); Value g_95401 = ({ const Value t236383 = c2_95399; invoke(t236383, NM(3637), SITE(151259), nullptr, uint32_t(0)); });
(void)({ const Value t236384 = buf2_95398; set(s2_95400, NM(1659), t236384, SITE(151260)); t236384; });
(void)({ const bool t236385 = true; set(s2_95400, NM(935), Value(t236385), SITE(151261)); t236385; });
(void)({ const Value t236386 = element(get(m3_95395, NM(935), SITE(151262)), 0.0); set(s2_95400, NM(3651), t236386, SITE(151263)); t236386; });
(void)({ const Value t236387 = element(get(m3_95395, NM(935), SITE(151264)), 1.0); set(s2_95400, NM(3652), t236387, SITE(151265)); t236387; });
(void)({ const double t236388 = 0.0; set(get(g_95401, NM(624), SITE(151266)), NM(495), Value(t236388), SITE(151267)); t236388; });
(void)({ const Value t236389 = s2_95400; ({ const Value t236390[] = {g_95401}; invoke(t236389, NM(3629), SITE(151268), t236390, uint32_t(1)); }); });
(void)({ const Value t236391 = g_95401; ({ const Value t236392[] = {(equal(get(buf2_95398, NM(3648), SITE(151271)), Value(1.0)) ? get(self, NM(299), SITE(151269)) : get(self, NM(533), SITE(151270)))}; invoke(t236391, NM(3629), SITE(151272), t236392, uint32_t(1)); }); });
(void)({ const Value t236393 = Value(function(w16403, "", 0, {g_95401, s2_95400}, 2)); set(s2_95400, NM(3649), t236393, SITE(151273)); t236393; });
(void)({ const Value t236394 = s2_95400; ({ const Value t236395[] = {Value(0.0), ({ Value t236399 = element(get(m3_95395, NM(935), SITE(151274)), 0.0); add(t236399, Value(({ Value t236398 = ({ const Value t236396 = self; invoke(t236396, NM(1267), SITE(151275), nullptr, uint32_t(0)); }); (num(t236398) * ({ Value t236397 = element(get(m3_95395, NM(935), SITE(151276)), 1.0); (num(t236397) - num(element(get(m3_95395, NM(935), SITE(151277)), 0.0))); })); }))); })}; invoke(t236394, NM(930), SITE(151278), t236395, uint32_t(2)); }); });
(void)({ const Value t236400 = s2_95400; set(b_95396, NM(843), t236400, SITE(151279)); t236400; });
(void)({ const Value t236401 = g_95401; set(b_95396, NM(624), t236401, SITE(151280)); t236401; });
return undefined;
}
// lim3 143644
Value w16408(const Call& c) { (void)c;     Value x_95425 = c[0]; Value t236523 = c[1]; if (t236523.undef()) t236523 = Value(0.0); Value a2_95426 = t236523; Value t236524 = c[2]; if (t236524.undef()) t236524 = Value(1.0); Value b_95427 = t236524; 
return (less(x_95425, a2_95426, 0) ? a2_95426 : (less(x_95425, b_95427, 1) ? b_95427 : x_95425));
}
// function 143676
Value w16433(const Call& c) { Globals& G = *now_; (void)c;     Value e_95461 = c[0]; 
return Value(({ double t236705 = ({ double t236704 = ({ double t236702 = ({ Value t236699 = ({ const Value t236697[] = {e_95461, TX(13994), TX(13997)}; call(G.at12_4388, undefined, t236697, uint32_t(3)); }); (num(t236699) * num(({ Value t236698 = get(e_95461, NM(326), SITE(151489)); add(t236698, Value((0.7 * num(get(e_95461, NM(3658), SITE(151490)))))); }))); }); (t236702 * num(({ const Value t236700 = e_95461; ({ const Value t236701[] = {Value(105.0), Value(190.0)}; invoke(t236700, NM(395), SITE(151491), t236701, uint32_t(2)); }); }))); }); (t236704 * num(({ const Value t236703[] = {get(e_95461, NM(104), SITE(151492)), Value(8.0), Value(13.0)}; call(G.up3_4386, undefined, t236703, uint32_t(3)); }))); }); (t236705 * (truthy(get(e_95461, NM(1326), SITE(151493))) ? 1.5 : 0.9)); }));
}
// function 143732
Value w16485(const Call& c) { Globals& G = *now_; (void)c;     Value e_95513 = c[0]; 
return Value((({ Value t237101 = ({ const Value t237098[] = {e_95513, TX(14015), TX(1903), TX(14016), TX(14017)}; call(G.at12_4388, undefined, t237098, uint32_t(5)); }); (num(t237101) * num(({ const Value t237099 = e_95513; ({ const Value t237100[] = {Value(0.0), Value(5.0)}; invoke(t237099, NM(377), SITE(151681), t237100, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143741
Value w16494(const Call& c) { Globals& G = *now_; (void)c;     Value e_95522 = c[0]; 
return Value((({ double t237154 = ({ Value t237151 = ({ Value t237148 = ({ const Value t237146[] = {e_95522, TX(1903), TX(14015), TX(7981), TX(14018)}; call(G.at12_4388, undefined, t237146, uint32_t(5)); }); add(t237148, Value((0.5 * num(({ const Value t237147[] = {e_95522, TX(14016), TX(52)}; call(G.at12_4388, undefined, t237147, uint32_t(3)); }))))); }); (num(t237151) * num(({ const Value t237149 = e_95522; ({ const Value t237150[] = {Value((-1.0)), Value(4.0)}; invoke(t237149, NM(377), SITE(151704), t237150, uint32_t(2)); }); }))); }); (t237154 * num(({ const Value t237152 = e_95522; ({ const Value t237153[] = {Value(235.0), Value(95.0)}; invoke(t237152, NM(395), SITE(151705), t237153, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143983
Value w16670(const Call& c) { (void)c;     Value e_95706 = c[0]; 
return Value(({ double t238269 = ({ double t238268 = ({ Value t238265 = ({ const Value t238261 = e_95706; ({ const Value t238262[] = {TX(1854), TX(1799)}; invoke(t238261, NM(53), SITE(152228), t238262, uint32_t(2)); }); }); (num(t238265) * num(({ const Value t238263 = e_95706; ({ const Value t238264[] = {Value(4.0), Value(9.0)}; invoke(t238263, NM(377), SITE(152229), t238264, uint32_t(2)); }); }))); }); (t238268 * num(({ const Value t238266 = e_95706; ({ const Value t238267[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t238266, NM(395), SITE(152230), t238267, uint32_t(3)); }); }))); }); (t238269 * (truthy(get(e_95706, NM(3660), SITE(152231))) ? 0.0 : 0.55)); }));
}
// function 144025
Value w16709(const Call& c) { (void)c;     Value e_95745 = c[0]; 
return Value((({ Value t238520 = ({ const Value t238516 = e_95745; ({ const Value t238517[] = {TX(182), TX(1799), TX(7985)}; invoke(t238516, NM(53), SITE(152371), t238517, uint32_t(3)); }); }); (num(t238520) * num(({ const Value t238518 = e_95745; ({ const Value t238519[] = {Value((-1.0)), Value(4.0)}; invoke(t238518, NM(377), SITE(152372), t238519, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144082
Value w16775(const Call& c) { Globals& G = *now_; (void)c;     Value e_95811 = c[0]; 
return Value(({ double t238992 = ({ double t238990 = ({ Value t238987 = ({ Value t238984 = get(e_95811, NM(326), SITE(152633)); add(t238984, Value((0.6 * num(get(e_95811, NM(3658), SITE(152634)))))); }); (num(t238987) * num(({ const Value t238985 = e_95811; ({ const Value t238986[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t238985, NM(395), SITE(152635), t238986, uint32_t(3)); }); }))); }); (t238990 * num(({ const Value t238988 = e_95811; ({ const Value t238989[] = {TX(3327), TX(182), TX(57)}; invoke(t238988, NM(53), SITE(152636), t238989, uint32_t(3)); }); }))); }); (t238992 * num(({ const Value t238991[] = {get(e_95811, NM(104), SITE(152637)), Value(10.0), Value(16.0)}; call(G.up4_4408, undefined, t238991, uint32_t(3)); }))); }));
}
// between 144131
Value w16785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t239065 = listOf(c[0]); Value a2_95823 = element(t239065, 0.0); Value b_95824 = element(t239065, 1.0); 
return add(a2_95823, Value(({ double t239067 = (num(b_95824) - num(a2_95823)); (t239067 * num(({ const Value t239066 = self; invoke(t239066, NM(1267), SITE(152704), nullptr, uint32_t(0)); }))); })));
}
// near 144183
Value w16792(const Call& c) { (void)c;   const Value S37_95839 = c.fn->held_()[0];  Value r_95854 = c[0]; 
return Value((truthy(({ const Value t239198 = S37_95839; ({ const Value t239199[] = {r_95854}; invoke(t239198, NM(447), SITE(152792), t239199, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 144192
Value w16795(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_95856 = c.fn->held_()[0]; const Value r_95857 = c.fn->held_()[1];  Value i_95858 = c[0]; 
return Value((equal(get(i_95858, NM(85), SITE(152796)), what_95856) && less(Value(({ double t239207 = ({ Value t239206 = get(i_95858, NM(77), SITE(152797)); (num(t239206) - num(get(self, NM(1752), SITE(152798)))); }); Jhypot(t239207, num(get(i_95858, NM(108), SITE(152799)))); })), r_95857, 0)));
}
// function 144278
Value w16801(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_95883 = c[0]; 
return ({ const Value t239358 = ({ Value t239356 = G.HOUSES_4416; element(t239356, get(i_95883, NM(85), SITE(152947))); }); !truthy(t239358) ? t239358 : Value((std::fabs(({ Value t239357 = get(i_95883, NM(77), SITE(152948)); (num(t239357) - num(get(self, NM(1752), SITE(152949)))); })) < 2600.0)); });
}
// at 146169
static Sleeper g17015(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_96738 = c[0]; 
if ((equal(id_96738, get(self, NM(927), SITE(155804))) || !truthy(id_96738))) {
co_return undefined;
}
(void)({ const Value t242309 = id_96738; set(self, NM(927), t242309, SITE(155805)); t242309; });
Value all6_96739 = (co_await Wait{({ const Value t242311 = self; Value t242310 = get(t242311, NM(957), SITE(155806)); if (!truthy(t242310)) { t242310 = ({ const Value t242316 = ({ const Value t242314 = ({ const Value t242312[] = {({ const Value t242313[] = {TX(14118), TX(13384)}; construct(global(NM(3253), SITE(155809)), t242313, uint32_t(2)); })}; call(global(NM(1206), SITE(155808)), undefined, t242312, uint32_t(1)); }); ({ const Value t242315[] = {Value(function(w17016, "", 1, {}, 2))}; invoke(t242314, NM(1217), SITE(155810), t242315, uint32_t(1)); }); }); ({ const Value t242317[] = {Value(function(w17017, "", 0, {}, 2))}; invoke(t242316, NM(2592), SITE(155811), t242317, uint32_t(1)); }); }); set(t242311, NM(957), t242310, SITE(155807)); } t242310; })});
if (!equal(get(self, NM(927), SITE(155812)), id_96738)) {
co_return undefined;
}
Value was_96740 = get(self, NM(630), SITE(155813)); Value d_96741 = element(all6_96739, id_96738);
(void)({ const Value t242318 = null; set(self, NM(630), t242318, SITE(155814)); t242318; });
if (truthy(d_96741)) {
{
Value V3_96743 = Value(object());
for (Walk t242319(({ const Value t242325 = global(NM(50), SITE(155815)); ({ const Value t242326[] = {get(d_96741, NM(246), SITE(155816))}; invoke(t242325, NM(51), SITE(155817), t242326, uint32_t(1)); }); })); t242319.next();) { const Value t242320 = listOf(t242319.now()); Value name_96744 = element(t242320, 0.0); const Value t242321 = listOf(element(t242320, 1.0)); Value text2_96745 = element(t242321, 0.0); Value t242322 = element(t242321, 1.0); if (t242322.undef()) t242322 = Value(0.0); Value rank_96746 = t242322; Value t242323 = element(t242321, 2.0); if (t242323.undef()) t242323 = TX(2382); Value mood_96747 = t242323; Value t242324 = element(t242321, 3.0); if (t242324.undef()) t242324 = Value(0.2); Value wild3_96748 = t242324; Value when_96749 = element(t242321, 4.0);
(void)({ const Value t242334 = ({ const Value t242328 = V3_96743; const Value t242329 = ({ const Value t242330 = name_96744; ({ const Value t242331[] = {Value(0.0), ({ const Value t242332 = name_96744; ({ const Value t242333[] = {TX(2794)}; invoke(t242332, NM(1029), SITE(155818), t242333, uint32_t(1)); }); })}; invoke(t242330, NM(211), SITE(155819), t242331, uint32_t(2)); }); }); Value t242327 = element(t242328, t242329); if (!truthy(t242327)) { t242327 = Value(array()); put(t242328, t242329, t242327); } t242327; }); ({ const Value t242335[] = {made(SHAPE(2348), {add(add(id_96738, TX(115)), name_96744), name_96744, text2_96745, Value(Jmax(2.2, (num(lengthOf(text2_96745, SITE(155820))) / 17.0))), Value(true), rank_96746, mood_96747, wild3_96748, when_96749})}; invoke(t242334, NM(2), SITE(155821), t242335, uint32_t(1)); }); });
}
(void)({ const Value t242336 = made(SHAPE(2349), {id_96738, Value(!!truthy(get(d_96741, NM(94), SITE(155822)))), get(d_96741, NM(1355), SITE(155823)), V3_96743}); set(self, NM(630), t242336, SITE(155824)); t242336; });
}
}
(void)({ const bool t242338 = !!truthy(({ const Value t242337 = get(self, NM(630), SITE(155825)); truthy(t242337) ? t242337 : was_96740; })); set(self, NM(548), Value(t242338), SITE(155826)); t242338; });
if (truthy(get(self, NM(2333), SITE(155827)))) {
{
if (truthy(({ const Value t242345 = ({ Value t242340; t242340 = ({ const Value t242341 = get(self, NM(630), SITE(155828)); if (t242341.none()) goto L242339; get(t242341, NM(94), SITE(155829)); }); L242339: t242340; }); truthy(t242345) ? t242345 : ({ Value t242343; t242343 = ({ const Value t242344 = was_96740; if (t242344.none()) goto L242342; get(t242344, NM(94), SITE(155830)); }); L242342: t242343; }); }))) {
{
(void)({ const Value t242346 = self; invoke(t242346, NM(2374), SITE(155831), nullptr, uint32_t(0)); });
(void)({ const Value t242347 = self; invoke(t242347, NM(567), SITE(155832), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(630), SITE(155833)))) {
(void)({ Value t242349; t242349 = ({ const Value t242350 = self; const Value t242351 = get(t242350, NM(147), SITE(155834)); if (t242351.none()) goto L242348; call(t242351, t242350, nullptr, uint32_t(0)); }); L242348: t242349; });
}
}
}
}
co_return undefined;
}
Value w17015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146249
Value w17033(const Call& c) { (void)c;   const Value files_96794 = c.fn->held_()[0]; const Value n3_96801 = c.fn->held_()[1];  Value e_96802 = c[0]; 
return ({ const Value t242531 = global(NM(2276), SITE(155955)); ({ const Value t242532[] = {TX(14120), element(files_96794, n3_96801), e_96802}; invoke(t242531, NM(36), SITE(155956), t242532, uint32_t(3)); }); });
}
// busy 146351
Value w17066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t242711 = ({ const Value t242710 = global(NM(1026), SITE(156073)); invoke(t242710, NM(937), SITE(156074), nullptr, uint32_t(0)); }); less(t242711, get(self, NM(933), SITE(156075)), 0); }));
}
// function 146486
Value w17108(const Call& c) { (void)c;     Value l_96996 = c[0]; 
return ({ const Value t243044 = l_96996; ({ const Value t243045[] = {Value(function(w17109, "", 1, {}, 2))}; invoke(t243044, NM(16), SITE(156326), t243045, uint32_t(1)); }); });
}
// function 146492
Value w17113(const Call& c) { (void)c;     Value x_97004 = c[0]; 
return (equal(Value(kindOf(x_97004)), TX(1754)) ? x_97004 : ({ Obj* t243058 = object(2); copyInto(t243058, x_97004); t243058->put(NM(2326), Value(0.63)); Value{t243058}; }));
}
// sweeps 146796
Value w17133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_97088 = c[0]; 
Value B12_97089 = get(get(self, NM(1983), SITE(156713)), NM(796), SITE(156714));
{ double i_97090 = 0.0;
for (; ({ double t243367 = i_97090; less(Value(t243367), lengthOf(B12_97089, SITE(156715)), 0); }); (void)(i_97090 = (i_97090 + 11.0))) {
if (((less(element(B12_97089, (i_97090 + 9.0)), Value(0.0), 1) && less(element(B12_97089, (i_97090 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t243368 = element(B12_97089, i_97090); (num(t243368) - num(get(m3_97088, NM(7), SITE(156716)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t243371 = i_97090; ({ const double t243370 = ({ double t243369 = (num(get(m3_97088, NM(7), SITE(156717))) - 0.5); (t243369 - (chance() * 0.16)); }); put(B12_97089, Value(t243371), Value(t243370)); t243370; }); });
(void)({ double t243373 = (i_97090 + 1.0); ({ const double t243372 = (0.02 + (chance() * 0.1)); put(B12_97089, Value(t243373), Value(t243372)); t243372; }); });
(void)({ const double t243374 = 3.0; put(B12_97089, Value((i_97090 + 9.0)), Value(t243374)); t243374; });
}
}
} }
return undefined;
}
// function 147524
Value w17175(const Call& c) { (void)c;   const Value b_97383 = c.fn->held_()[0]; const Value l_97379 = c.fn->held_()[1]; const Value k_97375 = c.fn->held_()[2]; const double y_97380 = num(c.fn->held_()[3]); const double R3_97381 = num(c.fn->held_()[4]); const Value hair_97397 = c.fn->held_()[5];  Value f3_97398 = c[0]; Value pace5_97399 = c[1]; Value r_97400 = c[2]; 
double q2_97401 = ((num(({ const Value t244321[] = {Value(10.0)}; call(r_97400, undefined, t244321, uint32_t(1)); })) * 2.0) - 1.0); double L3_97402 = ({ double t244323 = Jmax(0.012, (((9.0 * num(b_97383)) * num(pace5_97399)) * 0.021)); (t244323 * (0.6 + (0.8 * num(({ const Value t244322[] = {Value(11.0)}; call(r_97400, undefined, t244322, uint32_t(1)); }))))); }); double X02_97403 = (0.1 + (num(f3_97398) * 1.15)); double a2_97404 = (num(l_97379) - (X02_97403 * num(k_97375))); double y02_97405 = ({ double t244328 = ({ double t244324 = (y_97380 + ((q2_97401 * R3_97381) * (0.82 + (0.28 * num(f3_97398))))); (t244324 - ((((num(f3_97398) * num(f3_97398)) * 0.1) * num(k_97375)) * (1.0 - q2_97401))); }); (t244328 + ({ double t244327 = (0.012 * num(k_97375)); (t244327 * std::sin(({ double t244326 = (num(f3_97398) * 9.0); (t244326 + (num(({ const Value t244325[] = {Value(12.0)}; call(r_97400, undefined, t244325, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_97406 = (((((q2_97401 * R3_97381) * 0.28) - ((((2.0 * num(f3_97398)) * 0.1) * num(k_97375)) * (1.0 - q2_97401))) / 1.15) * L3_97402); double s2_97407 = ({ double t244330 = (num(b_97383) * std::sin((M_PI * num(f3_97398)))); (t244330 * (0.35 + (0.65 * num(({ const Value t244329[] = {Value(13.0)}; call(r_97400, undefined, t244329, uint32_t(1)); }))))); });
(void)({ const Value t244331 = element(hair_97397, Jmin(2.0, double(i32((s2_97407 * 3.0)) | i32(0.0)))); ({ const Value t244332[] = {Value(a2_97404), Value(y02_97405), Value((L3_97402 * num(k_97375))), Value(dy_97406)}; invoke(t244331, NM(2), SITE(157413), t244332, uint32_t(4)); }); });
return undefined;
}
// front 148578
Value w17307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_98153 = c[0]; Value Y_98154 = c[1]; Value k_98155 = c[2]; Value len2_98156 = c[3]; Value t246119 = c[4]; if (t246119.undef()) t246119 = Value(0.0); Value lamps3_98157 = t246119; 
Value K_98158 = get(self, NM(986), SITE(158922));
if (!truthy(K_98158)) {
return undefined;
}
(void)({ const Value t246120 = self; invoke(t246120, NM(314), SITE(158923), nullptr, uint32_t(0)); });
(void)({ const Value t246121 = get(self, NM(322), SITE(158924)); ({ const Value t246122[] = {K_98158, made(SHAPE(2391), {X_98153, Y_98154, k_98155, len2_98156, lamps3_98157, Value(array()), Value(function(w17308, "laneZ", 0, {}, 2))})}; invoke(t246121, NM(359), SITE(158925), t246122, uint32_t(2)); }); });
return undefined;
}
// constructor 148636
Value w17315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_98180 = c[0]; 
(void)({ const Value t246170 = world_98180; set(self, NM(4), t246170, SITE(159010)); t246170; });
(void)({ const double t246171 = 0.0; set(self, NM(852), Value(t246171), SITE(159011)); t246171; });
(void)({ const double t246172 = 0.0; set(self, NM(88), Value(t246172), SITE(159012)); t246172; });
(void)({ const double t246173 = 0.0; set(self, NM(851), Value(t246173), SITE(159013)); t246173; });
(void)({ const double t246174 = 0.0; set(self, NM(603), Value(t246174), SITE(159014)); t246174; });
(void)({ const double t246175 = 0.0; set(self, NM(1286), Value(t246175), SITE(159015)); t246175; });
(void)({ const Value t246176 = construct(G.Aside_1026, nullptr, uint32_t(0)); set(self, NM(2228), t246176, SITE(159016)); t246176; });
(void)({ const bool t246177 = false; set(self, NM(431), Value(t246177), SITE(159017)); t246177; });
(void)({ const bool t246178 = false; set(self, NM(1184), Value(t246178), SITE(159018)); t246178; });
(void)({ const bool t246179 = false; set(self, NM(363), Value(t246179), SITE(159019)); t246179; });
(void)({ const bool t246180 = false; set(self, NM(1198), Value(t246180), SITE(159020)); t246180; });
(void)({ const bool t246181 = false; set(self, NM(2866), Value(t246181), SITE(159021)); t246181; });
(void)({ const Value t246182 = null; set(self, NM(494), t246182, SITE(159022)); t246182; });
(void)({ const double t246183 = 0.0; set(self, NM(122), Value(t246183), SITE(159023)); t246183; });
(void)({ const Value t246184 = null; set(self, NM(1269), t246184, SITE(159024)); t246184; });
(void)({ const Value t246185 = made(SHAPE(2393), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246185, SITE(159025)); t246185; });
return self;
}
// fresh 149141
Value w17348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246807 = Value(object()); set(self, NM(2034), t246807, SITE(159641)); t246807; });
return undefined;
}
// arrow 149767
Value w17410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98556 = c[0]; Value w_98557 = c[1]; Value y_98558 = c[2]; 
if (!equal(({ const Value t247674 = ({ Value t247671; t247671 = ({ const Value t247673 = get(({ const Value t247672 = get(self, NM(3520), SITE(160718)); invoke(t247672, NM(3802), SITE(160719), nullptr, uint32_t(0)); }), NM(2323), SITE(160720)); if (t247673.none()) goto L247670; get(t247673, NM(79), SITE(160721)); }); L247670: t247671; }); !t247674.none() ? t247674 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_98559 = get(self, NM(881), SITE(160722)); Value f3_98560 = get(self, NM(441), SITE(160723)); Value on13_98561 = ({ const Value t247676 = ({ const Value t247675 = get(D9_98559, NM(363), SITE(160724)); !truthy(t247675) ? t247675 : Value(!truthy(get(D9_98559, NM(431), SITE(160725)))); }); !truthy(t247676) ? t247676 : get(f3_98560, NM(522), SITE(160726)); });
(void)({ const Value t247681 = ({ Value t247680 = ({ const Value t247677 = get(self, NM(3816), SITE(160727)); truthy(t247677) ? t247677 : Value(0.0); }); add(t247680, Value((({ double t247679 = (truthy(on13_98561) ? 1.0 : 0.0); (t247679 - num(({ const Value t247678 = get(self, NM(3816), SITE(160728)); truthy(t247678) ? t247678 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3816), t247681, SITE(160729)); t247681; });
if (less(get(self, NM(3816), SITE(160730)), Value(0.03), 0)) {
return undefined;
}
bool lit6_98562 = (Jmod((num(get(self, NM(123), SITE(160731))) * 1.45), 1.0) < 0.55); double X_98563 = Jround((num(w_98557) / 2.0)); double Y_98564 = Jround(num(y_98558));
(void)({ const Value t247682 = x_98556; invoke(t247682, NM(31), SITE(160732), nullptr, uint32_t(0)); });
(void)({ const double t247683 = (num(get(self, NM(3816), SITE(160733))) * 0.6); set(x_98556, NM(45), Value(t247683), SITE(160734)); t247683; });
(void)({ const Value t247684 = TX(14244); set(x_98556, NM(25), t247684, SITE(160735)); t247684; });
(void)({ const Value t247685 = x_98556; invoke(t247685, NM(159), SITE(160736), nullptr, uint32_t(0)); });
(void)({ const Value t247686 = x_98556; ({ const Value t247687[] = {Value((X_98563 + 4.0)), Value(Y_98564), Value(14.0), Value(0.0), Value(7.0)}; invoke(t247686, NM(175), SITE(160737), t247687, uint32_t(5)); }); });
(void)({ const Value t247688 = x_98556; invoke(t247688, NM(161), SITE(160738), nullptr, uint32_t(0)); });
(void)({ const double t247689 = (num(get(self, NM(3816), SITE(160739))) * (lit6_98562 ? 1.0 : 0.25)); set(x_98556, NM(45), Value(t247689), SITE(160740)); t247689; });
(void)({ const Value t247690 = TX(14245); set(x_98556, NM(25), t247690, SITE(160741)); t247690; });
(void)({ const Value t247691 = x_98556; invoke(t247691, NM(159), SITE(160742), nullptr, uint32_t(0)); });
(void)({ const Value t247692 = x_98556; ({ const Value t247693[] = {Value((X_98563 + 13.0)), Value(Y_98564)}; invoke(t247692, NM(166), SITE(160743), t247693, uint32_t(2)); }); });
(void)({ const Value t247694 = x_98556; ({ const Value t247695[] = {Value((X_98563 + 4.0)), Value((Y_98564 - 7.0))}; invoke(t247694, NM(165), SITE(160744), t247695, uint32_t(2)); }); });
(void)({ const Value t247696 = x_98556; ({ const Value t247697[] = {Value((X_98563 + 4.0)), Value((Y_98564 - 3.0))}; invoke(t247696, NM(165), SITE(160745), t247697, uint32_t(2)); }); });
(void)({ const Value t247698 = x_98556; ({ const Value t247699[] = {Value((X_98563 - 5.0)), Value((Y_98564 - 3.0))}; invoke(t247698, NM(165), SITE(160746), t247699, uint32_t(2)); }); });
(void)({ const Value t247700 = x_98556; ({ const Value t247701[] = {Value((X_98563 - 5.0)), Value((Y_98564 + 3.0))}; invoke(t247700, NM(165), SITE(160747), t247701, uint32_t(2)); }); });
(void)({ const Value t247702 = x_98556; ({ const Value t247703[] = {Value((X_98563 + 4.0)), Value((Y_98564 + 3.0))}; invoke(t247702, NM(165), SITE(160748), t247703, uint32_t(2)); }); });
(void)({ const Value t247704 = x_98556; ({ const Value t247705[] = {Value((X_98563 + 4.0)), Value((Y_98564 + 7.0))}; invoke(t247704, NM(165), SITE(160749), t247705, uint32_t(2)); }); });
(void)({ const Value t247706 = x_98556; invoke(t247706, NM(164), SITE(160750), nullptr, uint32_t(0)); });
(void)({ const Value t247707 = x_98556; invoke(t247707, NM(161), SITE(160751), nullptr, uint32_t(0)); });
(void)({ const Value t247708 = x_98556; invoke(t247708, NM(38), SITE(160752), nullptr, uint32_t(0)); });
return undefined;
}
// log 151781
Value w17643(const Call& c) { (void)c;     Value x_99127 = c[0]; Value k_99128 = c[1]; 
return (equal(k_99128, TX(2958)) ? TX(14780) : glue({TX(14781), element(made(SHAPE(2440), {TX(14782), TX(14783), TX(14784)}), k_99128)}));
}
// none 152240
Value w17779(const Call& c) { (void)c;      
return TX(15296);
}
// isRival 153002
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value id_99505 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4663, id_99505)));
}
// labour 153070
Value w17944(const Call& c) { (void)c;     Value car3_99543 = c[0]; 
return Value((less(({ const Value t249756 = get(car3_99543, NM(1967), SITE(162885)); truthy(t249756) ? t249756 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t249755 = get(car3_99543, NM(1967), SITE(162884)); truthy(t249755) ? t249755 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// function 153493
Value w18003(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99633 = c.fn->held_()[0];  Value c3_99635 = c[0]; 
return ({ const Value t249935 = ({ const Value t249934[] = {s2_99633, c3_99635}; call(G.fit_4778, undefined, t249934, uint32_t(2)); }); !truthy(t249935) ? t249935 : Value((f4983(c3_99635) > 1200.0)); });
}
// title 153499
Value w18010(const Call& c) { (void)c;      
return TX(15375);
}
// ok 153514
Value w18052(const Call& c) { (void)c;     Value s2_99665 = c[0]; 
return Value((less(get(s2_99665, NM(1895), SITE(163066)), Value(3.0), 1) && looseEqual(get(get(s2_99665, NM(1920), SITE(163067)), NM(2072), SITE(163068)), null)));
}
// function 155597
Value w18278(const Call& c) { (void)c;     Value c2_100168 = c[0]; 
return ({ const Value t251689 = get(c2_100168, NM(1909), SITE(164491)); !truthy(t251689) ? t251689 : Value(less(get(get(c2_100168, NM(1909), SITE(164492)), NM(12), SITE(164493)), Value(0.0), 1)); });
}
// function 155757
Value w18383(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100368 = c.fn->held_()[0];  Value f3_100378 = c[0]; 
return get(({ const Value t252780[] = {f3_100378, get(c2_100368, NM(110), SITE(165601))}; call(G.faultOf_4642, undefined, t252780, uint32_t(2)); }), NM(128), SITE(165602));
}
// thing 155809
Value w18406(const Call& c) { (void)c;     Value s2_100415 = c[0]; Value n3_100416 = c[1]; Value t_100417 = c[2]; 
(void)({ const Value t252893 = ({ const Value t252892 = get(s2_100415, NM(1978), SITE(165711)); Value t252891 = get(t252892, NM(1359), SITE(165709)); if (!truthy(t252891)) { t252891 = Value(array()); set(t252892, NM(1359), t252891, SITE(165710)); } t252891; }); ({ const Value t252894[] = {made(SHAPE(1201), {n3_100416, t_100417})}; invoke(t252893, NM(2), SITE(165712), t252894, uint32_t(1)); }); });
return undefined;
}
// function 155812
Value w18408(const Call& c) { (void)c;   const Value n3_100419 = c.fn->held_()[0];  Value x_100420 = c[0]; 
return Value(!equal(get(x_100420, NM(115), SITE(165718)), n3_100419));
}
// function 155819
Value w18417(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100432 = c[0]; 
return (G.LANDS6_4869 = ({ const Value t252915 = get(m3_100432, NM(3894), SITE(165726)); truthy(t252915) ? t252915 : Value(array()); }));
}
// h2 155821
Value w18420(const Call& c) { (void)c;     Value s2_100435 = c[0]; 
return ({ const Value t252920 = Value(toStr(({ const Value t252919 = s2_100435; !t252919.none() ? t252919 : TX(2); }))); ({ const Value t252921[] = {regex(TX(13822), "g"), Value(function(w18421, "", 1, {}, 2))}; invoke(t252920, NM(1534), SITE(165728), t252921, uint32_t(2)); }); });
}
// lands 155886
Value w18433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS6_4869, SITE(165847))) ? ({ const Value t253023 = G.LANDS6_4869; ({ const Value t253024[] = {Value(function(w18434, "", 1, {}, 2))}; invoke(t253023, NM(16), SITE(165846), t253024, uint32_t(1)); }); }) : listed({TX(35)}));
}
// hit2 155989
Value w18448(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_100505 = c.fn->held_()[0];  Value k_100520 = c[0]; 
if (truthy(({ const Value t253235 = get(r_100505, NM(1897), SITE(166113)); ({ const Value t253236[] = {k_100520}; invoke(t253235, NM(57), SITE(166114), t253236, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t253237 = get(r_100505, NM(1897), SITE(166115)); ({ const Value t253238[] = {k_100520}; invoke(t253237, NM(232), SITE(166116), t253238, uint32_t(1)); }); });
Value x_100521 = ({ Value t253240; t253240 = ({ const Value t253241 = get(get(r_100505, NM(1612), SITE(166117)), NM(1935), SITE(166118)); if (t253241.none()) goto L253239; ({ const Value t253242[] = {Value(function(w18449, "", 1, {k_100520}, 2))}; invoke(t253241, NM(355), SITE(166119), t253242, uint32_t(1)); }); }); L253239: t253240; });
if (truthy(x_100521)) {
{
(void)({ const bool t253243 = true; set(x_100521, NM(2337), Value(t253243), SITE(166120)); t253243; });
(void)({ const Value t253244 = get(self, NM(3520), SITE(166121)); ({ const Value t253245[] = {get(x_100521, NM(122), SITE(166122)), TX(4960), Value(6000.0)}; invoke(t253244, NM(965), SITE(166123), t253245, uint32_t(3)); }); });
}
}
return undefined;
}
// off3 156121
Value f18468(Value e_100593, Value d_100594) { 
return (looseEqual(e_100593, null) ? TX(3414) : glue({(less(e_100593, d_100594, 0) ? TX(4789) : TX(4788)), ({ const Value t253425 = Value(std::fabs((num(e_100593) - num(d_100594)))); ({ const Value t253426[] = {Value(3.0)}; invoke(t253425, NM(174), SITE(166400), t253426, uint32_t(1)); }); })}));
}
// function 156794
Value w18528(const Call& c) { (void)c;   const Value c2_100684 = c.fn->held_()[0];  Value p_100690 = c[0]; 
double f3_100691 = std::fabs(std::sin((num(get(c2_100684, NM(122), SITE(166662))) * 31.0)));
(void)({ const Value t253647 = p_100690; ({ const Value t253648[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_100691) + 0.003)), TX(4032), Value(0.0)}; invoke(t253647, NM(216), SITE(166663), t253648, uint32_t(6)); }); });
(void)({ const Value t253649 = p_100690; ({ const Value t253650[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_100691) + 0.003)), TX(4032), Value(0.0)}; invoke(t253649, NM(216), SITE(166664), t253650, uint32_t(6)); }); });
(void)({ const Value t253651 = p_100690; ({ const Value t253652[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16204), Value(0.0)}; invoke(t253651, NM(126), SITE(166665), t253652, uint32_t(6)); }); });
return undefined;
}
// function 157195
Value w18564(const Call& c) { (void)c;     Value c2_100831 = c[0]; 
Value w_100832 = get(get(c2_100831, NM(1490), SITE(167010)), NM(341), SITE(167011));
(void)({ const Value t254047 = get(c2_100831, NM(1490), SITE(167012)); ({ Arr* t254048 = array(3); t254048->push(get(c2_100831, NM(7), SITE(167013))); t254048->push(made(SHAPE(2564), {({ const Value t254049 = get(get(c2_100831, NM(77), SITE(167014)), NM(0), SITE(167015)); truthy(t254049) ? t254049 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_100831, NM(77), SITE(167016)), NM(336), SITE(167017))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t254048, w_100832); const Value t254048r = invoke(t254047, NM(1949), SITE(167018), t254048->a, uint32_t(t254048->n)); keep(t254048); t254048r; }); });
const Value t254050 = listOf(w_100832); Value a2_100833 = element(t254050, 0.0); Value b_100834 = element(t254050, 1.0); Value W8_100835 = element(t254050, 2.0); Value H6_100836 = element(t254050, 3.0); double u_100837 = (Jmod(num(get(c2_100831, NM(122), SITE(167019))), 9.0) / 7.0);
if (truthy(get(get(c2_100831, NM(77), SITE(167020)), NM(3917), SITE(167021)))) {
{
(void)({ const Value t254051 = TX(16227); set(get(c2_100831, NM(7), SITE(167022)), NM(25), t254051, SITE(167023)); t254051; });
(void)({ const Value t254052 = get(c2_100831, NM(7), SITE(167024)); ({ const Value t254053[] = {add(a2_100833, Value(3.0)), add(b_100834, Value(3.0)), Value((num(W8_100835) - 6.0)), Value(17.0)}; invoke(t254052, NM(44), SITE(167025), t254053, uint32_t(4)); }); });
(void)({ const Value t254054 = get(c2_100831, NM(221), SITE(167026)); ({ const Value t254055[] = {add(a2_100833, Value((num(W8_100835) / 2.0))), add(b_100834, Value(15.0)), Value(function(w18565, "", 1, {c2_100831}, 2))}; invoke(t254054, NM(53), SITE(167027), t254055, uint32_t(3)); }); });
}
}
if ((u_100837 < 1.0)) {
{
(void)({ const Value t254056 = TX(16228); set(get(c2_100831, NM(7), SITE(167028)), NM(25), t254056, SITE(167029)); t254056; });
(void)({ const Value t254057 = get(c2_100831, NM(7), SITE(167030)); ({ const Value t254058[] = {({ Value t254059 = add(a2_100833, Value(6.0)); add(t254059, Value(((num(W8_100835) - 12.0) * u_100837))); }), add(b_100834, Value(22.0)), Value(1.4), Value((num(H6_100836) - 36.0))}; invoke(t254057, NM(44), SITE(167031), t254058, uint32_t(4)); }); });
}
}
return undefined;
}
// under 157425
Value w18640(const Call& c) { Globals& G = *now_; (void)c;      
return G.under8_4971;
}
// function 157760
Value w18676(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101022 = c.fn->held_()[0]; const Value f3_101024 = c.fn->held_()[1]; const Value d_101025 = c.fn->held_()[2]; const Value s2_101023 = c.fn->held_()[3]; const double ear_101027 = num(c.fn->held_()[4]);  Value p2_101031 = c[0]; 
return ({ const Value t254534[] = {p2_101031, t_101022, f3_101024, d_101025, get(s2_101023, NM(632), SITE(167387)), Value(ear_101027)}; call(G.face3_4973, undefined, t254534, uint32_t(6)); });
}
// function 158266
Value w18732(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101183 = c.fn->held_()[0]; const Value a2_101184 = c.fn->held_()[1]; const Value t_101185 = c.fn->held_()[2]; const Value pull2_101186 = c.fn->held_()[3]; const Value side7_101187 = c.fn->held_()[4];  Value p2_101188 = c[0]; 
return ({ const Value t254925[] = {p2_101188, hook_101183, a2_101184, t_101185, pull2_101186, side7_101187}; call(G.blockAt_4988, undefined, t254925, uint32_t(6)); });
}
// function 158403
Value w18748(const Call& c) { Globals& G = *now_; (void)c;   const Value y_101251 = c.fn->held_()[0]; const Value H6_101253 = c.fn->held_()[1]; const Value i_101250 = c.fn->held_()[2]; const Value G16_101249 = c.fn->held_()[3]; const Value x_101252 = c.fn->held_()[4]; const Value t_101254 = c.fn->held_()[5]; const Value pull2_101255 = c.fn->held_()[6]; const Value d_101257 = c.fn->held_()[7]; const Value s2_101256 = c.fn->held_()[8];  Value p_101258 = c[0]; 
Value h4_101259 = add(add(y_101251, H6_101253), Value(0.3)); const Value t255044 = listOf(({ const Value t255042[] = {({ const Value t255043 = i_101250; !t255043.none() ? t255043 : get(G16_101249, NM(110), SITE(167792)); })}; call(G.engineSize_1513, undefined, t255042, uint32_t(1)); })); Value W8_101260 = element(t255044, 0.0);
(void)({ const Value t255045 = p_101258; ({ const Value t255046[] = {x_101252, Value(G.BEAM2_4954), Value(function(w18749, "", 1, {i_101250, h4_101259, t_101254, pull2_101255, d_101257}, 2))}; invoke(t255045, NM(431), SITE(167793), t255046, uint32_t(3)); }); });
if (equal(i_101250, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t255047(listed({Value((-1.0)), Value(1.0)})); t255047.next();) { Value q2_101262 = t255047.now();
(void)({ const Value t255048[] = {p_101258, listed({x_101252, Value((num(h4_101259) - 0.02))}), listed({add(x_101252, Value(((num(q2_101262) * num(W8_101260)) * 0.28))), Value((num(add(y_101251, H6_101253)) - 0.02))})}; call(G.chain_1520, undefined, t255048, uint32_t(3)); });
}
(void)({ const Value t255049 = p_101258; ({ const Value t255050[] = {x_101252, y_101251, Value(function(w18750, "", 1, {i_101250, s2_101256}, 2)), ({ const Value t255051 = get(s2_101256, NM(2211), SITE(167794)); truthy(t255051) ? t255051 : Value(0.0); })}; invoke(t255049, NM(431), SITE(167795), t255050, uint32_t(4)); }); });
return undefined;
}
// function 158603
Value w18803(const Call& c) { (void)c;     Value c2_101373 = c[0]; 
return Value((less(get(c2_101373, NM(102), SITE(168036)), Value(1.0), 3) && less(get(c2_101373, NM(102), SITE(168037)), Value(4.0), 0)));
}
// on5 159182
Value w18891(const Call& c) { (void)c;     Value t_101495 = c[0]; Value a2_101496 = c[1]; Value b_101497 = c[2]; 
return Value((less(t_101495, a2_101496, 3) && less(t_101495, b_101497, 0)));
}
// function 160786
Value w19135(const Call& c) { (void)c;     Value p3_102110 = c[0]; 
return f5558(p3_102110, made(SHAPE(2609), {Value(0.0)}));
}
// function 160870
Value w19143(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102134 = c[0]; 
(void)({ const Value t257540 = p3_102134; ({ const Value t257541[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4436), G.INK13_5082, Value(0.06)}; invoke(t257540, NM(126), SITE(169487), t257541, uint32_t(7)); }); });
(void)({ const Value t257542 = p3_102134; ({ const Value t257543[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1710)}; invoke(t257542, NM(126), SITE(169488), t257543, uint32_t(5)); }); });
(void)({ const Value t257544 = p3_102134; ({ const Value t257545[] = {TX(16649), Value(0.0), TX(1710), Value(0.022)}; invoke(t257544, NM(217), SITE(169489), t257545, uint32_t(4)); }); });
(void)({ const Value t257546 = p3_102134; ({ const Value t257547[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4388), G.INK13_5082, Value(0.004)}; invoke(t257546, NM(126), SITE(169490), t257547, uint32_t(7)); }); });
(void)({ const Value t257548 = p3_102134; ({ const Value t257549[] = {TX(16650), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1710)}; invoke(t257548, NM(122), SITE(169491), t257549, uint32_t(5)); }); });
return undefined;
}
// stream5 161763
Value w19174(const Call& c) { (void)c;     Value x_102238 = c[0]; Value X_102239 = c[1]; Value Y_102240 = c[2]; Value k_102241 = c[3]; Value t_102242 = c[4]; Value high4_102243 = c[5]; 
(void)({ const Value t257698 = TX(82); set(x_102238, NM(157), t257698, SITE(169590)); t257698; });
{ double i_102244 = 0.0;
for (; (i_102244 < 26.0); (i_102244 = (i_102244 + 1.0))) {
{
const Value t257700 = listOf(f59(t_102242, Value(5.0), Value(i_102244), Value(7.0))); Value u_102245 = element(t257700, 0.0); Value r_102246 = element(t257700, 1.0); double v_102247 = (1.1 + (1.5 * num(({ const Value t257701[] = {Value(1.0)}; call(r_102246, undefined, t257701, uint32_t(1)); })))); double h4_102248 = (0.1 + (0.5 * num(({ const Value t257702[] = {Value(2.0)}; call(r_102246, undefined, t257702, uint32_t(1)); })))); double a2_102249 = ((v_102247 * num(u_102245)) * 0.75); double b_102250 = ({ double t257703 = ((h4_102248 * num(u_102245)) * 0.6); (t257703 - (((1.1 * num(u_102245)) * num(u_102245)) * 0.5)); });
if ((b_102250 < (-num(high4_102243)))) {
continue;
}
(void)({ const Value t257704 = glue({TX(1480), Value(double(i32((225.0 - (95.0 * num(u_102245)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_102245)))) | i32(0.0))), TX(1), Value((1.0 - num(u_102245))), TX(21)}); set(x_102238, NM(158), t257704, SITE(169591)); t257704; });
(void)({ const double t257705 = Jmax(1.0, (0.009 * num(k_102241))); set(x_102238, NM(162), Value(t257705), SITE(169592)); t257705; });
(void)({ const Value t257706 = x_102238; invoke(t257706, NM(159), SITE(169593), nullptr, uint32_t(0)); });
(void)({ const Value t257707 = x_102238; ({ const Value t257708[] = {add(X_102239, Value((a2_102249 * num(k_102241)))), Value((num(Y_102240) - (b_102250 * num(k_102241))))}; invoke(t257707, NM(166), SITE(169594), t257708, uint32_t(2)); }); });
(void)({ const Value t257709 = x_102238; ({ const Value t257710[] = {add(X_102239, Value(((a2_102249 + (0.09 * v_102247)) * num(k_102241)))), Value((num(Y_102240) - ((b_102250 + ((h4_102248 - (1.8 * num(u_102245))) * 0.05)) * num(k_102241))))}; invoke(t257709, NM(165), SITE(169595), t257710, uint32_t(2)); }); });
(void)({ const Value t257711 = x_102238; invoke(t257711, NM(163), SITE(169596), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 162257
Value w19224(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102352 = c[0]; 
const Value t257887 = c2_102352; needObject(t257887); Value P14_102353 = get(t257887, NM(630), SITE(169725)); Value x02_102354 = add(get(P14_102353, NM(126), SITE(169726)), Value(0.72)); Value x12_102355 = add(get(P14_102353, NM(126), SITE(169727)), Value(1.12)); Value w_102356 = ({ const Value t257888[] = {TX(2877), get(P14_102353, NM(447), SITE(169728))}; construct(G.Way2_4924, t257888, uint32_t(2)); });
(void)({ const Value t257899 = ({ const Value t257897 = ({ const Value t257895 = ({ const Value t257893 = ({ const Value t257891 = ({ const Value t257889 = w_102356; ({ const Value t257890[] = {TX(61), Value(3.0)}; invoke(t257889, NM(920), SITE(169729), t257890, uint32_t(2)); }); }); ({ const Value t257892[] = {add(get(P14_102353, NM(126), SITE(169730)), Value(0.1))}; invoke(t257891, NM(916), SITE(169731), t257892, uint32_t(1)); }); }); ({ const Value t257894[] = {Value(1.0)}; invoke(t257893, NM(641), SITE(169732), t257894, uint32_t(1)); }); }); ({ const Value t257896[] = {TX(762), Value(2.6)}; invoke(t257895, NM(920), SITE(169733), t257896, uint32_t(2)); }); }); ({ const Value t257898[] = {get(P14_102353, NM(447), SITE(169734))}; invoke(t257897, NM(916), SITE(169735), t257898, uint32_t(1)); }); }); invoke(t257899, NM(75), SITE(169736), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {add(get(w_102356, NM(122), SITE(169737)), Value(0.5)), listed({listed({Value(4.2), TX(2877), TX(513)})}), listed({listed({Value(5.2), TX(1146), Value(0.0), Value(0.85)})}), Value(function(w19225, "at", 1, {w_102356, x02_102354, x12_102355}, 0))});
}
// function 162398
Value w19265(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102477 = c[0]; 
const Value t258204 = c2_102477; needObject(t258204); Value P14_102478 = get(t258204, NM(630), SITE(169992)); Value w_102479 = ({ const Value t258205[] = {TX(2879), get(P14_102478, NM(447), SITE(169993))}; construct(G.Way2_4924, t258205, uint32_t(2)); });
(void)({ const Value t258214 = ({ const Value t258212 = ({ const Value t258210 = ({ const Value t258208 = ({ const Value t258206 = w_102479; ({ const Value t258207[] = {Value((-1.0))}; invoke(t258206, NM(641), SITE(169994), t258207, uint32_t(1)); }); }); ({ const Value t258209[] = {TX(61), Value(3.0)}; invoke(t258208, NM(920), SITE(169995), t258209, uint32_t(2)); }); }); ({ const Value t258211[] = {TX(61), Value(1.2), made(SHAPE(879), {made(SHAPE(903), {Value(0.5)})})}; invoke(t258210, NM(920), SITE(169996), t258211, uint32_t(3)); }); }); ({ const Value t258213[] = {TX(762), Value(2.6), made(SHAPE(879), {made(SHAPE(903), {Value(0.4)})})}; invoke(t258212, NM(920), SITE(169997), t258213, uint32_t(3)); }); }); invoke(t258214, NM(75), SITE(169998), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {Value(10.0), listed({listed({Value(4.4), TX(2879), TX(16685)})}), Value(array()), Value(function(w19266, "at", 1, {P14_102478, w_102479}, 0))});
}
// play 163112
Value w19388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102790 = c[0]; Value t259080 = c[1]; if (t259080.undef()) t259080 = Value(0.0); Value dB_102791 = t259080; Value t259081 = c[2]; if (t259081.undef()) t259081 = Value(0.5); Value at14_102792 = t259081; Value t259082 = c[3]; if (t259082.undef()) t259082 = Value(function(w19389, "due2", 0, {}, 2)); Value due2_102793 = t259082; Value t259083 = c[4]; if (t259083.undef()) t259083 = null; Value end_102794 = t259083; Value t259084 = c[5]; if (t259084.undef()) t259084 = Value(object()); Value o_102795 = t259084; 
Value c2_102796 = get(self, NM(1986), SITE(170726));
if ((!truthy(c2_102796) || !truthy(get(self, NM(624), SITE(170727))))) {
return null;
}
Value mine5_102797 = ({ const Value t259085[] = {({ const Value t259086 = get(self, NM(3958), SITE(170728)); truthy(t259086) ? t259086 : Value(object()); }), k_102790}; call(G.takes_5204, undefined, t259085, uint32_t(2)); }); Value all6_102798 = ({ const Value t259089 = (truthy(lengthOf(mine5_102797, SITE(170731))) ? mine5_102797 : ({ const Value t259087[] = {({ const Value t259088 = get(get(self, NM(121), SITE(170729)), NM(3571), SITE(170730)); truthy(t259088) ? t259088 : Value(object()); }), k_102790}; call(G.takes_5204, undefined, t259087, uint32_t(2)); })); ({ const Value t259090[] = {Value(function(w19390, "", 1, {self}, 2))}; invoke(t259089, NM(52), SITE(170732), t259090, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_102798, SITE(170733)))) {
return null;
}
Value n3_102799 = element(all6_102798, double(i32(({ Value t259092 = ({ const Value t259091 = self; invoke(t259091, NM(1267), SITE(170734), nullptr, uint32_t(0)); }); (num(t259092) * num(lengthOf(all6_102798, SITE(170735)))); })) | i32(0.0)));
if ((less(lengthOf(all6_102798, SITE(170736)), Value(1.0), 1) && ({ Value t259093 = n3_102799; equal(t259093, element(get(self, NM(1269), SITE(170737)), k_102790)); }))) {
(void)(n3_102799 = element(all6_102798, ({ Value t259096 = add(({ const Value t259094 = all6_102798; ({ const Value t259095[] = {n3_102799}; invoke(t259094, NM(357), SITE(170738), t259095, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t259096), num(lengthOf(all6_102798, SITE(170739)))); })));
}
(void)({ Value t259098 = get(self, NM(1269), SITE(170740)); ({ const Value t259097 = n3_102799; put(t259098, k_102790, t259097); t259097; }); });
Value q2_102800 = ({ const Value t259099 = self; ({ const Value t259100[] = {n3_102799}; invoke(t259099, NM(3962), SITE(170741), t259100, uint32_t(1)); }); }); Value v_102801 = made(SHAPE(2649), {k_102790, n3_102799, q2_102800, due2_102793, end_102794, o_102795, ({ const Value t259101[] = {add(Value(({ Value t259103 = ({ const Value t259102 = element(G.LEVEL10_5199, k_102790); !t259102.none() ? t259102 : Value((-34.0)); }); (num(t259103) - num(get(q2_102800, NM(183), SITE(170742)))); })), dB_102791)}; call(G.db4_5194, undefined, t259101, uint32_t(1)); }), ({ const Value t259104[] = {Value(((num(at14_102792) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5195, undefined, t259104, uint32_t(3)); }), ({ const Value t259105 = element(G.SOFT6_5203, k_102790); truthy(t259105) ? t259105 : Value(0.03); })});
(void)({ const Value t259106 = self; ({ const Value t259107[] = {c2_102796, v_102801}; invoke(t259106, NM(1186), SITE(170743), t259107, uint32_t(2)); }); });
(void)({ const Value t259108 = get(self, NM(1356), SITE(170744)); ({ const Value t259109[] = {v_102801}; invoke(t259108, NM(232), SITE(170745), t259109, uint32_t(1)); }); });
return v_102801;
}
// function 163487
Value w19429(const Call& c) { (void)c;   const Value q2_102912 = c.fn->held_()[0]; const Value now4_102909 = c.fn->held_()[1];   
return Value(({ Value t259696 = element(q2_102912, 4.0); (num(t259696) - num(call(now4_102909, undefined, nullptr, uint32_t(0)))); }));
}
// buy 164398
Value w19605(const Call& c) { Globals& G = *now_; (void)c;     Value d_103395 = c[0]; 
return made(SHAPE(2606), {TX(15254), listed({({ const Value t261088[] = {d_103395, Value(function(w19606, "", 1, {d_103395}, 2)), Value(16.2)}; call(G.scene2_5240, undefined, t261088, uint32_t(3)); })})});
}
// function 165581
Value w19773(const Call& c) { (void)c;     Value q2_104008 = c[0]; 
return element(q2_104008, 1.0);
}
// veil 166118
Value w19823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_104215 = c[0]; Value V3_104216 = c[1]; 
double a2_104217 = (1.0 - std::fabs(((num(m3_104215) * 2.0) - 1.0)));
(void)({ Value t263389 = get(self, NM(7), SITE(174433)); ({ const Value t263388 = glue({TX(17066), ({ const Value t263386 = Value(a2_104217); ({ const Value t263387[] = {Value(3.0)}; invoke(t263386, NM(174), SITE(174432), t263387, uint32_t(1)); }); }), TX(21)}); set(t263389, NM(25), t263388, SITE(174434)); t263388; }); });
(void)({ const Value t263390 = get(self, NM(7), SITE(174435)); ({ const Value t263391[] = {get(V3_104216, NM(7), SITE(174436)), get(V3_104216, NM(8), SITE(174437)), get(V3_104216, NM(4), SITE(174438)), get(V3_104216, NM(182), SITE(174439))}; invoke(t263390, NM(44), SITE(174440), t263391, uint32_t(4)); }); });
return undefined;
}
// heap 166383
Value w19855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104421 = c[0]; 
const Value t263849 = self; needObject(t263849); Value L3_104422 = get(t263849, NM(171), SITE(174814)); Value w_104423 = get(t263849, NM(4), SITE(174815)); Value low9_104424 = get(t263849, NM(450), SITE(174816)); Value k_104425 = get(L3_104422, NM(135), SITE(174817));
if (truthy(low9_104424)) {
return listed({Value(({ double t263850 = (num(w_104423) / 2.0); (t263850 + (((num(s2_104421) - 2.0) * 0.168) * num(k_104425))); })), add(({ Value t263856 = ({ Value t263852 = get(L3_104422, NM(828), SITE(174818)); add(t263852, Value(({ double t263851 = (0.036 * num(k_104425)); (t263851 * G.F5_5340); }))); }); add(t263856, Value((0.5 * ({ double t263855 = ({ Value t263853 = get(L3_104422, NM(13), SITE(174819)); (num(t263853) - num(get(L3_104422, NM(828), SITE(174820)))); }); (t263855 - ({ double t263854 = (0.066 * num(k_104425)); (t263854 * G.F5_5340); })); })))); }), Value(4.0))});
}
bool back5_104426 = less(s2_104421, Value(3.0), 0);
return (back5_104426 ? listed({Value(({ double t263857 = (num(w_104423) * 0.585); (t263857 + (((num(s2_104421) - 1.0) * 0.16) * num(k_104425))); })), add(({ Value t263859 = get(L3_104422, NM(828), SITE(174821)); add(t263859, Value(({ double t263858 = (0.045 * num(k_104425)); (t263858 * G.F5_5340); }))); }), Value(6.0))}) : listed({Value(({ double t263860 = (num(w_104423) * 0.585); (t263860 + (((num(s2_104421) - 3.5) * 0.16) * num(k_104425))); })), ({ Value t263864 = add(({ Value t263862 = get(L3_104422, NM(828), SITE(174822)); add(t263862, Value(({ double t263861 = (0.045 * num(k_104425)); (t263861 * G.F5_5340); }))); }), Value(8.0)); add(t263864, Value(({ double t263863 = (0.078 * num(k_104425)); (t263863 * G.F5_5340); }))); })}));
}
// live 167779
Value w20054(const Call& c) { Globals& G = *now_; (void)c;     Value p_105219 = c[0]; Value t_105220 = c[1]; 
double f3_105221 = ({ double t265755 = (0.05 * num(({ const Value t265754[] = {Value((num(t_105220) * 2.3))}; call(G.sin9_5413, undefined, t265754, uint32_t(1)); }))); (t265755 * (less(t_105220, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t265756 = p_105219; ({ const Value t265757[] = {Value(2.13), Value(0.96), Value(function(w20055, "", 1, {Value(f3_105221)}, 2)), Value((-0.02))}; invoke(t265756, NM(431), SITE(175938), t265757, uint32_t(4)); }); });
(void)({ const Value t265758[] = {p_105219, t_105220, TX(2873), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t265759 = object(3); t265759->put(NM(114), Value((-1.0))); t265759->put(NM(113), (less(t_105220, Value(4.0), 0) ? TX(61) : TX(470))); copyInto(t265759, (less(t_105220, Value(4.0), 1) ? made(SHAPE(879), {made(SHAPE(2577), {listed({({ const Value t265760[] = {Value(0.1), Value(0.5), ({ const Value t265761[] = {t_105220, Value(4.0), Value(4.5)}; call(G.st3_5365, undefined, t265761, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265760, uint32_t(3)); }), ({ const Value t265762[] = {Value((-0.4)), Value((-0.22)), ({ const Value t265763[] = {t_105220, Value(4.0), Value(4.5)}; call(G.st3_5365, undefined, t265763, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265762, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t265759}; })}; call(G.walk3_5419, undefined, t265758, uint32_t(5)); });
return undefined;
}
// tower5 169146
Value w20254(const Call& c) { (void)c;     Value p_105800 = c[0]; Value a2_105801 = c[1]; Value y_105802 = c[2]; Value s2_105803 = c[3]; Value t267224 = c[4]; if (t267224.undef()) t267224 = Value(object()); Value o_105804 = t267224; 
return ({ const Value t267225 = p_105800; ({ const Value t267226[] = {a2_105801, y_105802, Value(function(w20255, "", 1, {o_105804}, 2)), Value(0.0), s2_105803}; invoke(t267225, NM(431), SITE(176606), t267226, uint32_t(5)); }); });
}
// back 169720
Value w20359(const Call& c) { Globals& G = *now_; (void)c;     Value p_106084 = c[0]; Value w_106085 = c[1]; Value h4_106086 = c[2]; 
(void)({ const Value t268068[] = {p_106084, w_106085, h4_106086, made(SHAPE(2787), {listed({TX(17707), TX(17708)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5500, undefined, t268068, uint32_t(4)); });
(void)({ const Value t268069[] = {p_106084, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; call(G.rail2_5476, undefined, t268069, uint32_t(5)); });
(void)({ const Value t268070[] = {p_106084, w_106085, Value(0.02), TX(17709), TX(17710), Value(90.0)}; call(G.grass2_5471, undefined, t268070, uint32_t(6)); });
return undefined;
}
// slipOf 170394
Value w20463(const Call& c) { (void)c;     Value p_106365 = c[0]; Value a2_106366 = c[1]; Value b_106367 = c[2]; Value rot_106368 = c[3]; Value f3_106369 = c[4]; 
return ({ const Value t268920 = p_106365; ({ const Value t268921[] = {a2_106366, b_106367, Value(function(w20464, "", 1, {f3_106369}, 2)), rot_106368}; invoke(t268920, NM(431), SITE(177375), t268921, uint32_t(4)); }); });
}
// carlaface 170436
Value w20476(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106405 = c[0]; 
return ({ const Value t268988[] = {Value(1.24), Value(0.0), Value(function(w20477, "", 3, {q2_106405}, 2)), made(SHAPE(2819), {(equal(get(q2_106405, NM(917), SITE(177404)), TX(2950)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_106405, NM(917), SITE(177405)), TX(2950)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(17797), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w20478, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t268988, uint32_t(4)); });
}
// constructor 171641
Value w20707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107067 = c[0]; Value app_107068 = c[1]; 
(void)({ const Value t270802 = el2_107067; set(self, NM(324), t270802, SITE(178611)); t270802; });
(void)({ const Value t270803 = app_107068; set(self, NM(3520), t270803, SITE(178612)); t270803; });
(void)({ Value t270805 = ({ const Value t270804 = get(app_107068, NM(270), SITE(178613)); truthy(t270804) ? t270804 : get(app_107068, NM(1389), SITE(178614)); }); f4968(t270805, get(app_107068, NM(3988), SITE(178615))); });
(void)({ const Value t270806[] = {G.own6_4342}; call(G.useNames_4618, undefined, t270806, uint32_t(1)); });
(void)({ const Value t270813 = ({ const Value t270811 = ({ const Value t270809 = ({ const Value t270807[] = {({ const Value t270808[] = {TX(18103), TX(13384)}; construct(global(NM(3253), SITE(178617)), t270808, uint32_t(2)); })}; call(global(NM(1206), SITE(178616)), undefined, t270807, uint32_t(1)); }); ({ const Value t270810[] = {Value(function(w20708, "", 1, {}, 2))}; invoke(t270809, NM(1217), SITE(178618), t270810, uint32_t(1)); }); }); ({ const Value t270812[] = {Value(function(w20709, "", 1, {}, 2))}; invoke(t270811, NM(1217), SITE(178619), t270812, uint32_t(1)); }); }); ({ const Value t270814[] = {Value(function(w20710, "", 0, {}, 2))}; invoke(t270813, NM(2592), SITE(178620), t270814, uint32_t(1)); }); });
(void)({ const Value t270815 = listed({TX(2885)}); set(self, NM(53), t270815, SITE(178621)); t270815; });
(void)({ const Value t270816 = Value(object()); set(self, NM(1823), t270816, SITE(178622)); t270816; });
if (!truthy(({ const Value t270817 = global(NM(5), SITE(178623)); ({ const Value t270818[] = {TX(18104)}; invoke(t270817, NM(4019), SITE(178624), t270818, uint32_t(1)); }); }))) {
{
Value s2_107071 = ({ const Value t270819 = global(NM(5), SITE(178625)); ({ const Value t270820[] = {TX(18105)}; invoke(t270819, NM(39), SITE(178626), t270820, uint32_t(1)); }); });
(void)({ const Value t270821 = TX(18104); set(s2_107071, NM(49), t270821, SITE(178627)); t270821; });
(void)({ const Value t270829 = ({ Value t270828 = ({ Value t270827 = ({ Value t270826 = ({ Value t270825 = ({ Value t270824 = ({ Value t270823 = ({ Value t270822 = G.CSS8_5541; add(t270822, G.CSS_5219); }); add(t270823, G.CSS2_5270); }); add(t270824, G.CSS3_5344); }); add(t270825, G.CSS4_5376); }); add(t270826, G.CSS5_5401); }); add(t270827, G.CSS6_5415); }); add(t270828, G.CSS7_5529); }); set(s2_107071, NM(2312), t270829, SITE(178628)); t270829; });
(void)({ const Value t270830 = get(global(NM(5), SITE(178629)), NM(541), SITE(178630)); ({ const Value t270831[] = {s2_107071}; invoke(t270830, NM(2343), SITE(178631), t270831, uint32_t(1)); }); });
}
}
(void)({ const Value t270833 = ({ const Value t270832[] = {app_107068}; construct(G.ShopView_5221, t270832, uint32_t(1)); }); set(self, NM(360), t270833, SITE(178632)); t270833; });
(void)({ const Value t270835 = ({ const Value t270834[] = {app_107068, el2_107067, get(get(self, NM(360), SITE(178633)), NM(900), SITE(178634))}; construct(G.FilmView_5273, t270834, uint32_t(3)); }); set(self, NM(509), t270835, SITE(178635)); t270835; });
(void)({ const Value t270838 = ({ const Value t270836[] = {({ Obj* t270837 = object(3); copyInto(t270837, app_107068); t270837->put(NM(230), G.h3_5539); t270837->put(NM(900), get(get(self, NM(360), SITE(178636)), NM(900), SITE(178637))); Value{t270837}; }), Value(function(w20711, "", 1, {self}, 2))}; construct(G.FirstEvening_5358, t270836, uint32_t(2)); }); set(self, NM(4020), t270838, SITE(178638)); t270838; });
(void)({ const Value t270841 = ({ const Value t270839[] = {({ Obj* t270840 = object(2); copyInto(t270840, app_107068); t270840->put(NM(900), get(get(self, NM(360), SITE(178639)), NM(900), SITE(178640))); Value{t270840}; })}; construct(G.LastWeek_5405, t270839, uint32_t(1)); }); set(self, NM(75), t270841, SITE(178641)); t270841; });
(void)({ const Value t270844 = ({ const Value t270842[] = {({ Obj* t270843 = object(2); copyInto(t270843, app_107068); t270843->put(NM(900), get(get(self, NM(360), SITE(178642)), NM(900), SITE(178643))); Value{t270843}; })}; construct(G.WeekCard_5447, t270842, uint32_t(1)); }); set(self, NM(937), t270844, SITE(178644)); t270844; });
(void)({ const Value t270847 = ({ const Value t270845[] = {({ Obj* t270846 = object(3); copyInto(t270846, app_107068); t270846->put(NM(900), get(get(self, NM(360), SITE(178645)), NM(900), SITE(178646))); t270846->put(NM(2273), Value(function(w20712, "count", 1, {el2_107067}, 2))); Value{t270846}; })}; construct(G.Tin_5383, t270845, uint32_t(1)); }); set(self, NM(1739), t270847, SITE(178647)); t270847; });
(void)({ const Value t270850 = ({ const Value t270848[] = {el2_107067, ({ Obj* t270849 = object(9); copyInto(t270849, app_107068); t270849->put(NM(230), G.h3_5539); t270849->put(NM(900), get(get(self, NM(360), SITE(178648)), NM(900), SITE(178649))); t270849->put(NM(1986), Value(function(w20713, "ctx", 0, {self}, 2))); t270849->put(NM(844), Value(function(w20714, "me", 0, {self}, 2))); t270849->put(NM(1983), Value(function(w20715, "scene", 1, {self}, 2))); t270849->put(NM(1326), Value(function(w20716, "after", 2, {self}, 2))); t270849->put(NM(858), Value(function(w20717, "done", 2, {self}, 2))); t270849->put(NM(2269), Value(function(w20718, "closed", 0, {self}, 2))); Value{t270849}; })}; construct(G.StoryView_5531, t270848, uint32_t(2)); }); set(self, NM(2337), t270850, SITE(178650)); t270850; });
(void)({ const Value t270851 = get(el2_107067, NM(18), SITE(178651)); ({ const Value t270852[] = {TX(4524)}; invoke(t270851, NM(232), SITE(178652), t270852, uint32_t(1)); }); });
(void)({ const Value t270853 = el2_107067; ({ const Value t270854[] = {TX(4401), Value(function(w20719, "", 1, {self}, 2))}; invoke(t270853, NM(2351), SITE(178653), t270854, uint32_t(2)); }); });
(void)({ const Value t270855[] = {TX(18106), Value(function(w20720, "", 0, {el2_107067, self}, 2))}; call(global(NM(2351), SITE(178654)), undefined, t270855, uint32_t(2)); });
for (Walk t270856(listed({TX(4803), TX(4805), TX(4806), TX(18107)})); t270856.next();) { Value n3_107083 = t270856.now();
(void)({ const Value t270857 = el2_107067; ({ const Value t270858[] = {n3_107083, Value(function(w20721, "", 1, {n3_107083, app_107068}, 2)), Value(true)}; invoke(t270857, NM(2351), SITE(178655), t270858, uint32_t(3)); }); });
}
return self;
}
// function 171687
Value w20721(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107083 = c.fn->held_()[0]; const Value app_107068 = c.fn->held_()[1];  Value e_107084 = c[0]; 
Value b_107085 = ({ Value t270894; t270894 = ({ const Value t270895 = get(e_107084, NM(3542), SITE(178686)); const Value t270896 = get(t270895, NM(3543), SITE(178687)); if (t270896.none()) goto L270893; ({ const Value t270897[] = {TX(18110)}; call(t270896, t270895, t270897, uint32_t(1)); }); }); L270893: t270894; });
if (truthy(({ const Value t270898 = b_107085; truthy(t270898) ? t270898 : Value(!equal(n3_107083, TX(4803))); }))) {
(void)({ Value t270900; t270900 = ({ const Value t270901 = app_107068; const Value t270902 = get(t270901, NM(4023), SITE(178688)); if (t270902.none()) goto L270899; ({ const Value t270903[] = {Value(equal(n3_107083, TX(4803)))}; call(t270902, t270901, t270903, uint32_t(1)); }); }); L270899: t270900; });
}
Value o_107086 = ({ Value t270905; t270905 = ({ const Value t270906 = get(e_107084, NM(3542), SITE(178689)); const Value t270907 = get(t270906, NM(3543), SITE(178690)); if (t270907.none()) goto L270904; ({ const Value t270908[] = {TX(18111)}; call(t270907, t270906, t270908, uint32_t(1)); }); }); L270904: t270905; });
if (truthy(({ const Value t270909 = o_107086; truthy(t270909) ? t270909 : Value(!equal(n3_107083, TX(4803))); }))) {
(void)({ Value t270911; t270911 = ({ const Value t270912 = get(G.Runs_4876, NM(937), SITE(178691)); if (t270912.none()) goto L270910; ({ const Value t270913[] = {Value((equal(n3_107083, TX(4803)) ? num(get(get(o_107086, NM(2359), SITE(178692)), NM(784), SITE(178693))) : 0.0))}; invoke(t270912, NM(2679), SITE(178694), t270913, uint32_t(1)); }); }); L270910: t270911; });
}
return undefined;
}
// hall4 172323
Value w20896(const Call& c) { (void)c;     Value t272393 = c[0]; if (t272393.undef()) t272393 = TX(2); Value where_107458 = t272393; 
return (truthy(({ const Value t272396 = regex(TX(18384), ""); ({ const Value t272397[] = {where_107458}; invoke(t272396, NM(210), SITE(180288), t272397, uint32_t(1)); }); })) ? TX(2879) : (truthy(({ const Value t272394 = regex(TX(18383), ""); ({ const Value t272395[] = {where_107458}; invoke(t272394, NM(210), SITE(180287), t272395, uint32_t(1)); }); })) ? TX(2877) : TX(2841)));
}
// function 172452
Value w20920(const Call& c) { Globals& G = *now_; (void)c;     Value o_107501 = c[0]; 
if (!looseEqual(get(o_107501, NM(2429), SITE(180365)), null)) {
{
(void)({ const Value t272500 = o_107501; Value t272499 = get(t272500, NM(863), SITE(180366)); if (t272499.none()) { t272499 = get(o_107501, NM(2429), SITE(180368)); set(t272500, NM(863), t272499, SITE(180367)); } t272499; });
(void)eraseName(o_107501, NM(2429));
}
}
return ({ Obj* t272501 = object(2); copyInto(t272501, G.DISPLAY_5576); copyInto(t272501, o_107501); Value{t272501}; });
}
// stays 173276
Value w20987(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107609 = G.maybe_5643;
if (!truthy(m3_107609)) {
return undefined;
}
(void)(G.maybe_5643 = null);
(void)(G.late2_5644 = null);
(void)({ const Value t273051[] = {get(m3_107609, NM(122), SITE(180889))}; call(global(NM(1212), SITE(180888)), undefined, t273051, uint32_t(1)); });
(void)({ const Value t273052 = G.eaten_5642; ({ const Value t273053[] = {get(get(m3_107609, NM(216), SITE(180890)), NM(2355), SITE(180891))}; invoke(t273052, NM(232), SITE(180892), t273053, uint32_t(1)); }); });
(void)({ const Value t273054 = get(get(m3_107609, NM(96), SITE(180893)), NM(18), SITE(180894)); ({ const Value t273055[] = {TX(2951)}; invoke(t273054, NM(2372), SITE(180895), t273055, uint32_t(1)); }); });
(void)({ const Value t273056[] = {get(m3_107609, NM(504), SITE(180896)), get(m3_107609, NM(216), SITE(180897))}; call(G.handTo_5640, undefined, t273056, uint32_t(2)); });
return undefined;
}
// nightOf 173558
Value w21023(const Call& c) { Globals& G = *now_; (void)c;     Value i_107644 = c[0]; 
Value q2_107645 = ({ Value t273268; t273268 = ({ const Value t273269 = G.panels_5695; if (t273269.none()) goto L273267; element(t273269, i_107644); }); L273267: t273268; }); Value c2_107646 = ({ const Value t273275 = ({ Value t273271; t273271 = ({ const Value t273273 = ({ const Value t273272 = q2_107645; if (t273272.none()) goto L273270; get(t273272, NM(74), SITE(181130)); }); ({ const Value t273274[] = {Value(function(w21024, "", 1, {}, 2))}; invoke(t273273, NM(355), SITE(181131), t273274, uint32_t(1)); }); }); L273270: t273271; }); truthy(t273275) ? t273275 : q2_107645; });
return made(SHAPE(2894), {({ const Value t273283 = (({ Value t273282 = ({ Value t273280; t273280 = ({ const Value t273281 = c2_107646; if (t273281.none()) goto L273279; get(t273281, NM(115), SITE(181134)); }); L273279: t273280; }); equal(t273282, ({ 0.0; undefined; })); }) ? ({ Value t273277; t273277 = ({ const Value t273278 = q2_107645; if (t273278.none()) goto L273276; get(t273278, NM(115), SITE(181132)); }); L273276: t273277; }) : get(c2_107646, NM(115), SITE(181133))); truthy(t273283) ? t273283 : null; }), ({ const Value t273293 = ({ const Value t273292 = ({ Value t273285; t273285 = ({ const Value t273287 = ({ const Value t273286 = c2_107646; if (t273286.none()) goto L273284; get(t273286, NM(2553), SITE(181135)); }); if (t273287.none()) goto L273284; element(t273287, 0.0); }); L273284: t273285; }); truthy(t273292) ? t273292 : ({ Value t273289; t273289 = ({ const Value t273291 = ({ const Value t273290 = q2_107645; if (t273290.none()) goto L273288; get(t273290, NM(2553), SITE(181136)); }); if (t273291.none()) goto L273288; element(t273291, 0.0); }); L273288: t273289; }); }); truthy(t273293) ? t273293 : null; })});
}
// function 173782
Value w21071(const Call& c) { (void)c;      
return undefined;
}
// function 174110
Value w21132(const Call& c) { Globals& G = *now_; (void)c;     Value l_107735 = c[0]; Value n3_107736 = c[1]; 
return glue({TX(18577), n3_107736, TX(4833), (equal(n3_107736, get(G.S36_5579, NM(422), SITE(181593))) ? TX(2415) : TX(2)), TX(18061), get(l_107735, NM(64), SITE(181594)), (truthy(({ const bool t273728 = equal(n3_107736, get(G.S36_5579, NM(422), SITE(181595))); !t273728 ? Value(t273728) : lengthOf(({ const Value t273727[] = {n3_107736, call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t273727, uint32_t(2)); }), SITE(181596)); })) ? TX(18578) : TX(2)), TX(14307), get(l_107735, NM(48), SITE(181597)), TX(18195)});
}
// put5 174190
Value w21180(const Call& c) { Globals& G = *now_; (void)c;     Value o_107817 = c[0]; 
for (Walk t274054(({ const Value t274056 = global(NM(50), SITE(181894)); ({ const Value t274057[] = {o_107817}; invoke(t274056, NM(51), SITE(181895), t274057, uint32_t(1)); }); })); t274054.next();) { const Value t274055 = listOf(t274054.now()); Value k_107818 = element(t274055, 0.0); Value v_107819 = element(t274055, 1.0);
{
(void)({ const Value t274058 = v_107819; put(G.S36_5579, k_107818, t274058); t274058; });
(void)({ const Value t274059 = G.store4_4336; ({ const Value t274060[] = {k_107818, v_107819}; invoke(t274059, NM(179), SITE(181896), t274060, uint32_t(2)); }); });
}
}
return undefined;
}
// function 174326
Value w21218(const Call& c) { Globals& G = *now_; (void)c;     const Value t274399 = listOf(c[0]); Value a2_107856 = element(t274399, 0.0); Value c2_107857 = element(t274399, 1.0); 
return listed({a2_107856, ({ const Value t274403 = ({ const Value t274401 = ({ const Value t274400[] = {c2_107857}; call(G.codes_4546, undefined, t274400, uint32_t(1)); }); ({ const Value t274402[] = {Value(function(w21219, "", 1, {}, 2))}; invoke(t274401, NM(52), SITE(182175), t274402, uint32_t(1)); }); }); invoke(t274403, NM(17), SITE(182176), nullptr, uint32_t(0)); })});
}
// talk 174726
Value w21276(const Call& c) { Globals& G = *now_; (void)c;     Value st4_107897 = c[0]; Value id_107898 = c[1]; 
return f5874(get(G.host3_5560, NM(1986), SITE(182309)), st4_107897, id_107898);
}
// tell 174726
Value w21279(const Call& c) { (void)c;     Value g_107900 = c[0]; 
return f6074(g_107900, undefined, undefined);
}
// function 175706
Value w21372(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274874 = G.tour_5823; invoke(t274874, NM(508), SITE(182659), nullptr, uint32_t(0)); });
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)w163, "germanykit.js:65 r"},
{(const void*)w286, "germanyland.js:128 function"},
{(const void*)w334, "road.js:131 fuel"},
{(const void*)w369, "road.js:26 function"},
{(const void*)f386, "road.js:43 room8"},
{(const void*)f397, "road.js:50 moved2"},
{(const void*)w399, "road.js:50 function"},
{(const void*)f466, "roadfine.js:65 at14"},
{(const void*)f508, "massif.js:7 peak"},
{(const void*)w594, "figure.js:211 book"},
{(const void*)w679, "fauna.js:195 function"},
{(const void*)w736, "wildkin.js:132 g"},
{(const void*)f752, "roadyard.js:17 gravel"},
{(const void*)w764, "stationroom.js:15 function"},
{(const void*)w793, "stationroom.js:99 function"},
{(const void*)w815, "roadstop.js:36 function"},
{(const void*)f857, "restplace.js:38 warm15"}, {(const void*)w857, "restplace.js:38 warm15"},
{(const void*)w874, "restplace.js:50 function"},
{(const void*)f895, "stationlocal.js:41 local"},
{(const void*)w919, "stationlocal.js:60 function"},
{(const void*)w1002, "stationlocal.js:119 guest"},
{(const void*)g1009, "stationlocal.js:121 function"}, {(const void*)w1009, "stationlocal.js:121 function"},
{(const void*)w1029, "stationlocal.js:125 function"},
{(const void*)w1081, "stationlocal.js:160 function"},
{(const void*)g1094, "stationwild.js:10 panic"}, {(const void*)w1094, "stationwild.js:10 panic"},
{(const void*)w1163, "stationwild.js:39 function"},
{(const void*)g1273, "stationrest.js:56 function"}, {(const void*)w1273, "stationrest.js:56 function"},
{(const void*)w1291, "stationrest.js:63 function"},
{(const void*)g1335, "stationmoonrest.js:25 function"}, {(const void*)w1335, "stationmoonrest.js:25 function"},
{(const void*)g1354, "stationmoonrest.js:38 function"}, {(const void*)w1354, "stationmoonrest.js:38 function"},
{(const void*)g1429, "stationmoon.js:28 function"}, {(const void*)w1429, "stationmoon.js:28 function"},
{(const void*)f1493, "roadsky.js:53 fly"},
{(const void*)w1523, "carlines.js:79 function"},
{(const void*)f1542, "bodylight.js:24 Y"},
{(const void*)f1603, "carart.js:1241 spokes"},
{(const void*)w1612, "carart.js:1290 function"},
{(const void*)w1620, "carart.js:1297 function"},
{(const void*)w1764, "weatherview.js:22 function"},
{(const void*)f1791, "roadcut.js:17 band5"},
{(const void*)w1828, "groundwork.js:19 function"},
{(const void*)f1929, "roadpaint.js:106 pole2"},
{(const void*)f2018, "roadview.js:362 end"},
{(const void*)f2135, "roadview.js:600 z"},
{(const void*)f2176, "roadview.js:667 ride5"}, {(const void*)w2176, "roadview.js:667 ride5"},
{(const void*)f2200, "roadview.js:724 skip"},
{(const void*)w2214, "roadview.js:743 function"},
{(const void*)f2403, "nevadaview.js:77 outline3"},
{(const void*)f2473, "nevadaland.js:63 r"},
{(const void*)w2586, "nevadacity.js:160 r"},
{(const void*)w2589, "nevadacity.js:161 function"},
{(const void*)f2591, "rider.js:3 rider5"},
{(const void*)f2606, "africahouses.js:36 plant3"},
{(const void*)w2620, "africalittles.js:106 function"},
{(const void*)f2634, "africaview.js:97 r"}, {(const void*)w2634, "africaview.js:97 r"},
{(const void*)f2664, "stalls.js:27 r"}, {(const void*)w2664, "stalls.js:27 r"},
{(const void*)f2823, "asiaplaces.js:128 railway"},
{(const void*)w2825, "asiaplaces.js:133 function"},
{(const void*)w2841, "africaplaces.js:42 function"},
{(const void*)w2983, "floridaplaces.js:133 function"},
{(const void*)f3017, "moonlock.js:72 P14"},
{(const void*)f3074, "mooncity.js:70 walkers2"},
{(const void*)f3204, "mooncity.js:214 want"},
{(const void*)w3205, "mooncity.js:217 function"},
{(const void*)f3208, "mooncity.js:224 P14"}, {(const void*)w3208, "mooncity.js:224 P14"},
{(const void*)f3214, "mooncity.js:231 at14"},
{(const void*)f3219, "mooncity.js:232 nearGlass"},
{(const void*)f3220, "mooncity.js:234 streetPieces"},
{(const void*)f3258, "moonsky.js:77 at14"},
{(const void*)f3402, "japankit.js:170 h4"},
{(const void*)f3601, "japansights.js:85 bigferry"}, {(const void*)w3601, "japansights.js:85 bigferry"},
{(const void*)f3624, "japanroad.js:14 farwall"},
{(const void*)f3642, "japanview.js:9 over16"}, {(const void*)w3642, "japanview.js:9 over16"},
{(const void*)f3654, "coarse.js:20 rows2"},
{(const void*)w3669, "coarse.js:46 function"},
{(const void*)f3800, "fans.js:31 css12"},
{(const void*)w3966, "form3.js:139 function"},
{(const void*)w4230, "meet.js:129 function"},
{(const void*)f4299, "wetland.js:13 W8"},
{(const void*)w4321, "skin.js:15 function"},
{(const void*)w4324, "skin.js:15 function"},
{(const void*)w4445, "solid.js:68 f3"},
{(const void*)w4468, "solid.js:76 function"},
{(const void*)f4480, "solid.js:82 flip4"}, {(const void*)w4480, "solid.js:82 flip4"},
{(const void*)f4497, "solid.js:96 plain_"},
{(const void*)f4622, "eight.js:7 run9"},
{(const void*)w4687, "sides.js:10 function"},
{(const void*)w4697, "fork.js:14 function"},
{(const void*)f4706, "scene.js:196 bone"}, {(const void*)w4706, "scene.js:196 bone"},
{(const void*)f4859, "builder.js:14 heard"},
{(const void*)f4927, "story.js:452 fall2"},
{(const void*)w5010, "career.js:359 function"},
{(const void*)w5022, "career.js:369 function"},
{(const void*)w5040, "career.js:421 function"},
{(const void*)w5047, "career.js:425 function"},
{(const void*)w5079, "career.js:689 function"},
{(const void*)f5112, "career.js:745 simOf"}, {(const void*)w5112, "career.js:745 simOf"},
{(const void*)w5171, "career.js:900 function"},
{(const void*)w5232, "shopyard.js:7 function"},
{(const void*)w5316, "shopmarta.js:23 function"},
{(const void*)w5318, "shopmarta.js:27 function"},
{(const void*)f5349, "shopunder.js:46 at14"}, {(const void*)w5349, "shopunder.js:46 at14"},
{(const void*)w5377, "shopollie.js:66 function"},
{(const void*)f5407, "shopollie.js:127 idle2"}, {(const void*)w5407, "shopollie.js:127 idle2"},
{(const void*)w5468, "shopdrive.js:48 function"},
{(const void*)f5631, "shopshed.js:206 silence"},
{(const void*)w5641, "shopshed.js:219 function"},
{(const void*)w5696, "shopshed.js:269 at"},
{(const void*)w5708, "shopshed.js:280 function"},
{(const void*)w5770, "shopacts.js:31 function"},
{(const void*)f5867, "shoplife.js:77 idle4"},
{(const void*)f5914, "shopdeal.js:111 filmOf2"},
{(const void*)f5948, "shopbig.js:40 book"}, {(const void*)w5948, "shopbig.js:40 book"},
{(const void*)w6150, "draw.js:82 peaks"},
{(const void*)w6180, "draw.js:163 stoop"},
{(const void*)w6379, "dials2.js:323 function"},
{(const void*)w6439, "swaps.js:9 alias"},
{(const void*)w6467, "dials.js:66 function"},
{(const void*)w6477, "dials.js:82 win"},
{(const void*)w6730, "dials.js:540 function"},
{(const void*)w6759, "clocks.js:8 function"},
{(const void*)w6765, "clocks.js:21 v"},
{(const void*)w6796, "clocks.js:135 on"},
{(const void*)w7000, "motion.js:103 lamp"},
{(const void*)w7037, "flow.js:22 turn"},
{(const void*)w7134, "water.js:85 view"},
{(const void*)w7138, "waterface.js:6 roughOf"},
{(const void*)w7171, "germanyview.js:86 function"},
{(const void*)f7186, "germanyview.js:93 at14"},
{(const void*)w7197, "germanchurches.js:6 tri"},
{(const void*)w7239, "germanydom.js:21 function"},
{(const void*)w7284, "alpsview.js:7 hex"},
{(const void*)w7299, "alpsview.js:40 alphut"},
{(const void*)w7307, "alpsview.js:50 redtrain"},
{(const void*)w7555, "germanyland.js:166 inPit"},
{(const void*)w7588, "germanylittles.js:4 warm3"},
{(const void*)w7597, "germanylittles.js:12 inside3"},
{(const void*)w7677, "europe.js:62 species"},
{(const void*)w7702, "roadfine.js:56 limb"},
{(const void*)w7710, "roadcars.js:18 function"},
{(const void*)w7743, "roadhorn.js:21 honk"},
{(const void*)w7764, "roaddrivers.js:77 drive"},
{(const void*)w7788, "roadfast.js:50 function"},
{(const void*)f7804, "roadfast.js:76 far7"},
{(const void*)w7871, "roadsolid.js:50 lean"},
{(const void*)w7873, "roadsolid.js:56 step"},
{(const void*)w7944, "roadhand.js:82 function"},
{(const void*)w8118, "figure.js:94 read"},
{(const void*)w8131, "figure.js:107 downdog"},
{(const void*)w8215, "roadbeasts.js:31 function"},
{(const void*)w8256, "roadside.js:78 tracks"},
{(const void*)w8276, "roadyard.js:13 edge"},
{(const void*)g8483, "stationplays.js:73 function"}, {(const void*)w8483, "stationplays.js:73 function"},
{(const void*)w8675, "stationlife.js:158 start"},
{(const void*)w8731, "stationlife.js:219 function"},
{(const void*)w8794, "stationlife.js:262 flowers"},
{(const void*)w8820, "roadsky.js:32 rnd"},
{(const void*)w8836, "roadsky.js:79 blink"},
{(const void*)f8846, "africabeasts.js:121 a2"},
{(const void*)w8855, "roadherd.js:21 begin"},
{(const void*)w8929, "carvents.js:37 function"},
{(const void*)w9036, "shopthings.js:1 box"},
{(const void*)w9145, "roadage.js:103 function"},
{(const void*)w9173, "roadage.js:143 function"},
{(const void*)w9222, "cloudpaint.js:139 function"},
{(const void*)w9420, "weatherview.js:29 constructor"},
{(const void*)w9433, "weatherview.js:61 glass"},
{(const void*)w9560, "shopthings.js:120 hubclock"},
{(const void*)w9680, "roadpaint.js:52 soilWet"},
{(const void*)w9716, "light.js:187 get"},
{(const void*)w9798, "index.js:1 LANDS"},
{(const void*)w9806, "alpssights.js:13 function"},
{(const void*)w9858, "alpssights.js:100 cliffabbey"},
{(const void*)w9863, "alpssights.js:105 sailboats"},
{(const void*)w10142, "nevadaview.js:166 function"},
{(const void*)w10323, "nevadaregions.js:6 snowy5"},
{(const void*)w10350, "nevadacanyon.js:21 river"},
{(const void*)w10390, "nevadasights.js:22 function"},
{(const void*)w10420, "nevadasights.js:55 function"},
{(const void*)f10430, "nevadasights.js:68 y"},
{(const void*)w10465, "nevadasights.js:112 function"},
{(const void*)w10471, "nevadasights.js:119 granitecape"},
{(const void*)w10493, "nevadasights.js:144 mudspires"},
{(const void*)w10583, "nevadalittles.js:90 goldcar"},
{(const void*)w10876, "africalittles.js:48 function"},
{(const void*)w11006, "africaview.js:70 deadpan"},
{(const void*)w11085, "africamarket.js:23 hens"},
{(const void*)w11164, "asiaview.js:44 banana2"},
{(const void*)w11231, "asiaview.js:287 karaoke"},
{(const void*)w11311, "asiaplaces.js:17 treefern"},
{(const void*)w11351, "asiaplaces.js:181 rainbow"},
{(const void*)w11519, "africaplaces.js:209 function"},
{(const void*)w11553, "africa.js:14 function"},
{(const void*)w11573, "africa.js:60 species"},
{(const void*)w11678, "asiabazaar.js:80 function"},
{(const void*)w11802, "floridaview.js:176 function"},
{(const void*)w11861, "floridaview.js:246 jogger"},
{(const void*)w11958, "floridaplaces.js:149 regatta"},
{(const void*)w12157, "florida.js:46 function"},
{(const void*)w12276, "moonstamp.js:62 twin"},
{(const void*)w12302, "moontown.js:13 function"},
{(const void*)w12369, "moontown.js:97 class"},
{(const void*)w12462, "mooncity.js:242 ground"},
{(const void*)w12567, "moonstation.js:64 rock"},
{(const void*)w12590, "dreamview.js:8 small8"},
{(const void*)w12707, "japankit.js:45 lit5"},
{(const void*)w12721, "japankit.js:73 torii"},
{(const void*)w12822, "japantowns.js:12 bays"},
{(const void*)w12992, "japanlittles.js:80 function"},
{(const void*)w13008, "japanlittles.js:93 postbox"},
{(const void*)w13032, "japanlittles.js:119 ama"},
{(const void*)w13128, "japan.js:77 species"},
{(const void*)w13144, "track.js:21 room"},
{(const void*)w13154, "stamps.js:5 sheet"},
{(const void*)w13347, "sites.js:104 ladder"},
{(const void*)w13348, "sites.js:106 horns"},
{(const void*)w13384, "sites.js:144 function"},
{(const void*)w13401, "sites.js:171 up"},
{(const void*)w13440, "sites.js:256 function"},
{(const void*)f13463, "stop.js:12 a2"}, {(const void*)w13463, "stop.js:12 a2"},
{(const void*)w13534, "moon.js:39 L3"},
{(const void*)w13588, "moon.js:91 function"},
{(const void*)f13598, "moon.js:98 grow3"},
{(const void*)f13718, "moon.js:163 P14"},
{(const void*)w13771, "moon.js:233 gather"},
{(const void*)f13778, "moon.js:238 F6"},
{(const void*)w13834, "houses.js:9 hintOf"},
{(const void*)w13903, "meet.js:14 near11"},
{(const void*)w13972, "scene.js:83 both"},
{(const void*)w13993, "scene.js:103 function"},
{(const void*)w14036, "scene.js:125 function"},
{(const void*)f14089, "scene.js:177 dim12"},
{(const void*)w14120, "scene.js:197 function"},
{(const void*)w14203, "scene.js:323 row"},
{(const void*)w14436, "traffic.js:272 lid"},
{(const void*)w14493, "traffic.js:362 first"},
{(const void*)w14586, "traffic.js:516 back"},
{(const void*)f14757, "eight.js:577 key7"},
{(const void*)w15038, "tells.js:6 form"},
{(const void*)w15133, "cars2.js:374 dash"},
{(const void*)w15135, "cars2.js:396 rear"},
{(const void*)w15165, "groupc.js:192 dash"},
{(const void*)w15198, "hoods.js:51 draw"},
{(const void*)w15221, "hoods.js:83 draw"},
{(const void*)w15340, "mirror.js:8 lean3"},
{(const void*)w15396, "herd.js:40 A_"},
{(const void*)w15557, "view.js:9 stamp"},
{(const void*)w15604, "view.js:73 function"},
{(const void*)w15634, "view.js:136 function"},
{(const void*)f15641, "view.js:146 add10"},
{(const void*)w15728, "eight.js:19 also"},
{(const void*)f15739, "eight.js:76 tube7"},
{(const void*)w15788, "cab.js:9 upright2"},
{(const void*)w15914, "scene.js:149 pickup"},
{(const void*)f16019, "scene.js:588 Y"},
{(const void*)w16021, "scene.js:593 panelled"},
{(const void*)w16131, "ride.js:50 roof"},
{(const void*)w16257, "garage.js:43 car"},
{(const void*)w16280, "garage.js:75 again"},
{(const void*)w16292, "ground.js:22 wetShare"},
{(const void*)w16402, "crowd.js:290 function"},
{(const void*)w16408, "surroundlife.js:6 lim3"},
{(const void*)w16433, "surroundlife.js:29 function"},
{(const void*)w16485, "surroundlife.js:84 function"},
{(const void*)w16494, "surroundlife.js:93 function"},
{(const void*)w16670, "surround.js:67 function"},
{(const void*)w16709, "surround.js:108 function"},
{(const void*)w16775, "surround.js:165 function"},
{(const void*)w16785, "surround.js:178 between"},
{(const void*)w16792, "surround.js:186 near"},
{(const void*)w16795, "surround.js:189 function"},
{(const void*)w16801, "surround.js:210 function"},
{(const void*)g17015, "announcer.js:38 at"}, {(const void*)w17015, "announcer.js:38 at"},
{(const void*)w17033, "announcer.js:62 function"},
{(const void*)w17066, "announcer.js:86 busy"},
{(const void*)w17108, "announcer.js:126 function"},
{(const void*)w17113, "announcer.js:128 function"},
{(const void*)w17133, "stage.js:67 sweeps"},
{(const void*)w17175, "stage.js:156 function"},
{(const void*)w17307, "venue.js:180 front"},
{(const void*)w17315, "roaddock.js:19 constructor"},
{(const void*)w17348, "roadfeel.js:8 fresh"},
{(const void*)w17410, "tour.js:126 arrow"},
{(const void*)w17643, "story.js:222 log"},
{(const void*)w17779, "story.js:437 none"},
{(const void*)w17923, "career.js:274 isRival"},
{(const void*)w17944, "career.js:313 labour"},
{(const void*)w18003, "career.js:482 function"},
{(const void*)w18010, "career.js:486 title"},
{(const void*)w18052, "career.js:498 ok"},
{(const void*)w18278, "career.js:967 function"},
{(const void*)w18383, "career.js:1044 function"},
{(const void*)w18406, "career.js:1064 thing"},
{(const void*)w18408, "career.js:1064 function"},
{(const void*)w18417, "careerrun.js:6 function"},
{(const void*)w18420, "careerrun.js:7 h2"},
{(const void*)w18433, "careerrun.js:36 lands"},
{(const void*)w18448, "careerrun.js:62 hit2"},
{(const void*)f18468, "careerrun.js:105 off3"},
{(const void*)w18528, "shoprudy.js:73 function"},
{(const void*)w18564, "shopmarta.js:33 function"},
{(const void*)w18640, "shopollie.js:1 under"},
{(const void*)w18676, "shopollie.js:43 function"},
{(const void*)w18732, "shopollie.js:115 function"},
{(const void*)w18748, "shopollie.js:148 function"},
{(const void*)w18803, "shopollie.js:191 function"},
{(const void*)w18891, "shophome.js:5 on5"},
{(const void*)w19135, "shopshed.js:156 function"},
{(const void*)w19143, "shopshed.js:177 function"},
{(const void*)w19174, "shopacts.js:127 stream5"},
{(const void*)w19224, "shoplife.js:25 function"},
{(const void*)w19265, "shoplife.js:37 function"},
{(const void*)w19388, "shopsound.js:45 play"},
{(const void*)w19429, "shop.js:47 function"},
{(const void*)w19605, "shopdeal.js:106 buy"},
{(const void*)w19773, "firstevening.js:26 function"},
{(const void*)w19823, "firstevening.js:125 veil"},
{(const void*)w19855, "firstevening.js:172 heap"},
{(const void*)w20054, "weekcard.js:95 live"},
{(const void*)w20254, "storyart.js:36 tower5"},
{(const void*)w20359, "storyart.js:110 back"},
{(const void*)w20463, "storyart.js:167 slipOf"},
{(const void*)w20476, "storyart.js:175 carlaface"},
{(const void*)w20707, "careerview.js:68 constructor"},
{(const void*)w20721, "careerview.js:72 function"},
{(const void*)w20896, "storyvoice.js:13 hall4"},
{(const void*)w20920, "main.js:33 function"},
{(const void*)w20987, "main.js:226 stays"},
{(const void*)w21023, "main.js:270 nightOf"},
{(const void*)w21071, "main.js:299 function"},
{(const void*)w21132, "main.js:364 function"},
{(const void*)w21180, "main.js:400 put5"},
{(const void*)w21218, "main.js:424 function"},
{(const void*)w21276, "main.js:478 talk"},
{(const void*)w21279, "main.js:478 tell"},
{(const void*)w21372, "main.js:661 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
