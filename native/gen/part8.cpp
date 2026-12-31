#include "game.hpp"
// X 11115
Value f140(Value a2_8589, Value x_8577, Box* ox_8587, double m3_8575, Value dir_8576) { 
return add(x_8577, Value(((num(add(a2_8589, ox_8587->v)) * m3_8575) * num(dir_8576))));
}
Value w140(const Call& c) { (void)c; const Value x_8577 = c.fn->held_()[0]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_8575 = num(c.fn->held_()[2]); const Value dir_8576 = c.fn->held_()[3]; return Value(f140(c[0], x_8577, ox_8587, m3_8575, dir_8576)); }
// function 13318
Value w232(const Call& c) { (void)c;   const double mid5_9387 = num(c.fn->held_()[0]); const double o_9388 = num(c.fn->held_()[1]); const double b_9389 = num(c.fn->held_()[2]);  Value d_9402 = c[0]; 
return listed({Value((mid5_9387 + ((num(d_9402) * o_9388) * 0.56))), Value(b_9389), Value((o_9388 * 0.13)), Value(15.0)});
}
// function 18533
Value w317(const Call& c) { Globals& G = *now_; (void)c;   const double here3_10089 = num(c.fn->held_()[0]); const double w_10084 = num(c.fn->held_()[1]);  Value q2_10093 = c[0]; 
return ({ const Value t4524 = ({ const bool t4521 = equal(get(q2_10093, NM(57), SITE(2881)), TX(204)); !t4521 ? Value(t4521) : ({ Value t4520 = G.ROOM4_604; element(t4520, get(q2_10093, NM(116), SITE(2882))); }); }); !truthy(t4524) ? t4524 : Value(({ double t4523 = std::fabs(((here3_10089 + (w_10084 / 2.0)) - num(get(q2_10093, NM(78), SITE(2883))))); less(Value(t4523), add(({ Value t4522 = G.ROOM4_604; element(t4522, get(q2_10093, NM(116), SITE(2884))); }), Value((w_10084 / 2.0))), 0); })); });
}
// name 20628
Value w356(const Call& c) { (void)c;   const Value r_10176 = c.fn->held_()[0]; const Value c2_10174 = c.fn->held_()[1]; Box* NAMES14_10110 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f398(r_10176, get(c2_10174, NM(120), SITE(3286)), NAMES14_10110);
}
// tops2 20837
Value f443(Value a2_10653, Value b_10654, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
Value out10_10655 = Value(array());
Value c2_10656 = f436(a2_10653, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141);
{ double n3_10657 = 0.0;
for (; truthy(({ const bool t5504 = (n3_10657 < 9.0); !t5504 ? Value(t5504) : c2_10656; })); (n3_10657 = (n3_10657 + 1.0))) {
{
Value l_10658 = get(c2_10656, NM(492), SITE(3555));
{ double i_10659 = 0.0;
for (; ({ double t5506 = i_10659; less(Value(t5506), lengthOf(l_10658, SITE(3556)), 0); }); (i_10659 = (i_10659 + 1.0))) {
{
Value x02_10660 = ({ Value t5507 = get(c2_10656, NM(129), SITE(3557)); add(t5507, get(element(l_10658, i_10659), NM(7), SITE(3558))); }); Value x12_10661 = (({ double t5509 = (i_10659 + 1.0); less(Value(t5509), lengthOf(l_10658, SITE(3562)), 0); }) ? ({ Value t5508 = get(c2_10656, NM(129), SITE(3559)); add(t5508, get(element(l_10658, (i_10659 + 1.0)), NM(7), SITE(3560))); }) : get(c2_10656, NM(76), SITE(3561)));
if ((less(x12_10661, a2_10653, 2) || less(x02_10660, b_10654, 3))) {
continue;
}
Value made5_10662 = ({ const Value t5510 = get(element(l_10658, i_10659), NM(67), SITE(3563)); truthy(t5510) ? t5510 : (equal(get(element(l_10658, i_10659), NM(65), SITE(3564)), TX(227)) ? TX(227) : TX(30)); }); Value q2_10663 = ({ const Value t5511 = out10_10655; ({ const Value t5512[] = {Value((-1.0))}; invoke(t5511, NM(54), SITE(3565), t5512, uint32_t(1)); }); });
if (truthy(({ const Value t5514 = ({ const Value t5513 = q2_10663; !truthy(t5513) ? t5513 : Value(equal(get(q2_10663, NM(67), SITE(3566)), made5_10662)); }); !truthy(t5514) ? t5514 : Value(!equal(made5_10662, TX(33))); }))) {
(void)({ const Value t5515 = x12_10661; set(q2_10663, NM(127), t5515, SITE(3567)); t5515; });
} else {
(void)({ const Value t5516 = out10_10655; ({ const Value t5517[] = {made(SHAPE(71), {x02_10660, x12_10661, made5_10662, get(element(l_10658, i_10659), NM(65), SITE(3568)), get(element(l_10658, i_10659), NM(66), SITE(3569))})}; invoke(t5516, NM(2), SITE(3570), t5517, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_10656, NM(76), SITE(3571)), b_10654, 3)) {
break;
}
(void)(c2_10656 = f436(add(get(c2_10656, NM(76), SITE(3572)), Value(1.0)), here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141));
}
} }
return out10_10655;
}
Value w443(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f443(c[0], c[1], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// plate6 22553
Value f534(Value q2_11325, double W9_11283, double H6_11284, double s2_11279, double x02_11281, Value high4_11282) { 
Value c2_11326 = ({ const Value t6521 = global(NM(5), SITE(4100)); ({ const Value t6522[] = {TX(19)}; invoke(t6521, NM(41), SITE(4101), t6522, uint32_t(1)); }); });
(void)({ const double t6523 = W9_11283; set(c2_11326, NM(29), Value(t6523), SITE(4102)); t6523; });
(void)({ const double t6524 = H6_11284; set(c2_11326, NM(42), Value(t6524), SITE(4103)); t6524; });
Value x_11327 = ({ const Value t6525 = c2_11326; ({ const Value t6526[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t6525, NM(43), SITE(4104), t6526, uint32_t(2)); }); });
if (!truthy(q2_11325)) {
return ({ const Value t6527[] = {Value(((W9_11283 * H6_11284) * 4.0))}; construct(global(NM(591), SITE(4105)), t6527, uint32_t(1)); });
}
(void)({ const Value t6528 = x_11327; ({ const Value t6529[] = {Value(s2_11279), Value(0.0), Value(0.0), Value((-s2_11279)), Value(((-x02_11281) * s2_11279)), Value((num(high4_11282) * s2_11279))}; invoke(t6528, NM(568), SITE(4106), t6529, uint32_t(6)); }); });
(void)({ const Value t6530 = TX(291); set(x_11327, NM(27), t6530, SITE(4107)); t6530; });
(void)({ const Value t6531 = x_11327; ({ const Value t6532[] = {q2_11325}; invoke(t6531, NM(182), SITE(4108), t6532, uint32_t(1)); }); });
return get(({ const Value t6533 = x_11327; ({ const Value t6534[] = {Value(0.0), Value(0.0), Value(W9_11283), Value(H6_11284)}; invoke(t6533, NM(592), SITE(4109), t6534, uint32_t(4)); }); }), NM(587), SITE(4110));
}
// moto 26146
Value f599(Value st4_11901) { Globals& G = *now_; 
const Value t7511 = listOf(({ const Value t7509 = ({ const Value t7507 = ({ const Value t7505 = st4_11901; ({ const Value t7506[] = {Value(5.0)}; invoke(t7505, NM(232), SITE(4717), t7506, uint32_t(1)); }); }); ({ const Value t7508[] = {TX(334)}; invoke(t7507, NM(20), SITE(4718), t7508, uint32_t(1)); }); }); ({ const Value t7510[] = {Value(function(w600, "", 1, {}, 2))}; invoke(t7509, NM(16), SITE(4719), t7510, uint32_t(1)); }); })); Value a2_11902 = element(t7511, 0.0); Value rim4_11903 = element(t7511, 1.0); Value disc_11904 = element(t7511, 2.0); Value hub2_11905 = element(t7511, 3.0); Value laced_11906 = ({ const Value t7512 = a2_11902; ({ const Value t7513[] = {TX(345)}; invoke(t7512, NM(380), SITE(4720), t7513, uint32_t(1)); }); }); double n3_11907 = (truthy(laced_11906) ? num(element(({ const Value t7514 = a2_11902; ({ const Value t7515[] = {TX(231)}; invoke(t7514, NM(20), SITE(4721), t7515, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_11908 = construct(global(NM(397), SITE(4722)), nullptr, uint32_t(0)); Value hole5_11909 = construct(global(NM(397), SITE(4723)), nullptr, uint32_t(0)); const Value t7519 = listOf(({ const Value t7517 = ({ const Value t7516 = hub2_11905; truthy(t7516) ? t7516 : TX(346); }); ({ const Value t7518[] = {TX(1)}; invoke(t7517, NM(20), SITE(4724), t7518, uint32_t(1)); }); })); Value hr_11910 = element(t7519, 0.0); Value t7520 = element(t7519, 1.0); if (t7520.undef()) t7520 = TX(347); Value hm_11911 = t7520; Value p_11912 = construct(global(NM(397), SITE(4725)), nullptr, uint32_t(0)); Value q2_11913 = construct(global(NM(397), SITE(4726)), nullptr, uint32_t(0));
if (truthy(laced_11906)) {
{ double i_11915 = 0.0;
for (; (i_11915 < n3_11907); (i_11915 = (i_11915 + 1.0))) {
{
double t_11916 = (({ double t7522 = i_11915; (t7522 * G.TAU12_942); }) / n3_11907); double g_11917 = ((Jmod(i_11915, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_11918 = 0.2; double b_11919 = (t_11916 + (g_11917 * 0.98));
(void)({ const Value t7523 = p_11912; ({ const Value t7524[] = {Value((h4_11918 * std::cos(b_11919))), Value((h4_11918 * std::sin(b_11919)))}; invoke(t7523, NM(187), SITE(4727), t7524, uint32_t(2)); }); });
(void)({ const Value t7525 = p_11912; ({ const Value t7526[] = {Value((0.95 * std::cos(t_11916))), Value((0.95 * std::sin(t_11916)))}; invoke(t7525, NM(186), SITE(4728), t7526, uint32_t(2)); }); });
if ((Jmod(i_11915, 4.0) == 0.0)) {
{
(void)({ const Value t7527 = q2_11913; ({ const Value t7528[] = {Value((0.1 * std::cos(t_11916))), Value((0.1 * std::sin(t_11916)))}; invoke(t7527, NM(187), SITE(4729), t7528, uint32_t(2)); }); });
(void)({ const Value t7529 = q2_11913; ({ const Value t7530[] = {Value((0.95 * std::cos(t_11916))), Value((0.95 * std::sin(t_11916)))}; invoke(t7529, NM(186), SITE(4730), t7530, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t7531 = plate6_11908; ({ const Value t7532[] = {Value(1.0), Value(0.0)}; invoke(t7531, NM(187), SITE(4731), t7532, uint32_t(2)); }); });
(void)({ const Value t7533 = plate6_11908; ({ const Value t7534[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t7533, NM(196), SITE(4732), t7534, uint32_t(5)); }); });
(void)({ const Value t7535 = plate6_11908; invoke(t7535, NM(185), SITE(4733), nullptr, uint32_t(0)); });
(void)f574(plate6_11908, hole5_11909, element(({ const Value t7538 = ({ const Value t7536 = a2_11902; ({ const Value t7537[] = {Value(5.0)}; invoke(t7536, NM(232), SITE(4734), t7537, uint32_t(1)); }); }); ({ const Value t7539[] = {TX(333)}; invoke(t7538, NM(20), SITE(4735), t7539, uint32_t(1)); }); }), 0.0), Value(true));
(void)f574(p_11912, q2_11913, ({ const Value t7540 = a2_11902; ({ const Value t7541[] = {Value(5.0)}; invoke(t7540, NM(232), SITE(4736), t7541, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t7542 = global(NM(51), SITE(4737)); ({ const Value t7543[] = {listed({p_11912, q2_11913, Value(0.0)}), made(SHAPE(99), {made(SHAPE(100), {laced_11906, Value(n3_11907), plate6_11908, ({ const Value t7545 = ({ const Value t7544[] = {rim4_11903}; call(global(NM(259), SITE(4738)), undefined, t7544, uint32_t(1)); }); truthy(t7545) ? t7545 : Value(1.6); }), element(({ const Value t7547 = ({ const Value t7546 = rim4_11903; truthy(t7546) ? t7546 : TX(2); }); ({ const Value t7548[] = {TX(1)}; invoke(t7547, NM(20), SITE(4739), t7548, uint32_t(1)); }); }), 1.0), (truthy(disc_11904) ? ({ const Value t7551 = ({ const Value t7549 = disc_11904; ({ const Value t7550[] = {TX(1)}; invoke(t7549, NM(20), SITE(4740), t7550, uint32_t(1)); }); }); ({ const Value t7552[] = {global(NM(597), SITE(4741))}; invoke(t7551, NM(16), SITE(4742), t7552, uint32_t(1)); }); }) : null), Value(num(hr_11910)), hm_11911})})}; invoke(t7542, NM(454), SITE(4743), t7543, uint32_t(2)); }); });
}
// function 26229
Value w608(const Call& c) { (void)c;   const Value ax2_11952 = c.fn->held_()[0];  Value q2_11962 = c[0]; 
return ({ Obj* t7663 = object(2); copyInto(t7663, q2_11962); t7663->put(NM(254), f607(get(q2_11962, NM(274), SITE(4817)), ax2_11952)); Value{t7663}; });
}
// lower2 27956
Value f701(double e_12549, Value far7_12550, Value R5_12529, Value leg3_12535, Value sk_12533, Value foot8_12536, double turn6_12532, Value c2_12523, bool big3_12537, Value ink2_12526, double w_12527) { Globals& G = *now_; 
Value f3_12551 = f700(e_12549, R5_12529, turn6_12532); const Value t9712 = listOf(({ const Value t9711[] = {get(R5_12529, NM(723), SITE(6405)), listed({Value((num(element(f3_12551, 0.0)) - 0.03)), add(element(f3_12551, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb2_1017, undefined, t9711, uint32_t(5)); })); Value a2_12552 = element(t9712, 0.0); Value k_12553 = element(t9712, 1.0); Value b_12554 = element(t9712, 2.0);
(void)f699(listed({a2_12552, k_12553}), 0.13, leg3_12535, c2_12523, big3_12537, ink2_12526, w_12527);
(void)({ Value t9713 = listed({k_12553, b_12554}); f699(t9713, 0.1, (truthy(get(R5_12529, NM(305), SITE(6406))) ? sk_12533 : leg3_12535), c2_12523, big3_12537, ink2_12526, w_12527); });
(void)f699(listed({listed({Value((num(element(b_12554, 0.0)) - 0.03)), Value((num(element(b_12554, 1.0)) - 0.03))}), listed({add(element(b_12554, 0.0), Value(0.14)), Value((num(element(b_12554, 1.0)) - 0.04))})}), 0.07, foot8_12536, c2_12523, big3_12537, ink2_12526, w_12527);
(void)({ far7_12550; undefined; });
return undefined;
}
// function 28131
Value w705(const Call& c) { (void)c;     Value e_12581 = c[0]; 
return get(e_12581, NM(455), SITE(6429));
}
// function 29116
Value w733(const Call& c) { (void)c;     Value a2_12829 = c[0]; Value e_12830 = c[1]; 
return add(a2_12829, element(e_12830, 1.0));
}
// area5 33399
Value f778(Value p_13250, Value col_13251, Value ink2_13252, Value c2_13159, bool big3_13172, Value line9_13169, double w_13166, Value got_13186) { if (missing(ink2_13252)) ink2_13252 = Value(true); 
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11343 = c2_13159; invoke(t11343, NM(180), SITE(7734), nullptr, uint32_t(0)); });
(void)({ const Value t11344 = p_13250; ({ const Value t11345[] = {Value(function(w779, "", 2, {c2_13159}, 2))}; invoke(t11344, NM(21), SITE(7735), t11345, uint32_t(1)); }); });
(void)({ const Value t11346 = c2_13159; invoke(t11346, NM(185), SITE(7736), nullptr, uint32_t(0)); });
(void)({ const Value t11347 = col_13251; set(c2_13159, NM(27), t11347, SITE(7737)); t11347; });
(void)({ const Value t11348 = c2_13159; invoke(t11348, NM(182), SITE(7738), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11349 = ink2_13252; !truthy(t11349) ? t11349 : Value(big3_13172); }))) {
{
(void)({ const Value t11350 = line9_13169; set(c2_13159, NM(179), t11350, SITE(7739)); t11350; });
(void)({ const double t11351 = (0.8 * w_13166); set(c2_13159, NM(183), Value(t11351), SITE(7740)); t11351; });
(void)({ const Value t11352 = c2_13159; invoke(t11352, NM(184), SITE(7741), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w778(const Call& c) { (void)c; const Value c2_13159 = c.fn->held_()[0]; const bool big3_13172 = truthy(c.fn->held_()[1]); const Value line9_13169 = c.fn->held_()[2]; const double w_13166 = num(c.fn->held_()[3]); const Value got_13186 = c.fn->held_()[4]; return Value(f778(c[0], c[1], c[2], c2_13159, big3_13172, line9_13169, w_13166, got_13186)); }
// broom 33932
Value w824(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t11868 = listed({listed({Value((num(x_13335) - 0.06)), add(y_13336, Value(0.5))}), listed({add(x_13335, Value(0.16)), Value(0.06)})}); f796(t11868, 0.03, ({ const Value t11867[] = {TX(700)}; call(tint4_13327, undefined, t11867, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11869[] = {listed({listed({add(x_13335, Value(0.1)), Value(0.12)}), listed({add(x_13335, Value(0.2)), Value(0.12)}), listed({add(x_13335, Value(0.3)), Value(0.0)}), listed({add(x_13335, Value(0.06)), Value(0.0)})}), ({ const Value t11870[] = {TX(701)}; call(tint4_13327, undefined, t11870, uint32_t(1)); })}; call(area5_13330, undefined, t11869, uint32_t(2)); });
return undefined;
}
// function 34804
Value w908(const Call& c) { (void)c;     Value l_13635 = c[0]; 
return Value(!truthy(get(l_13635, NM(363), SITE(8568))));
}
// trunk3 35819
Value f944(Value a2_13810, Value b_13811, Value c2_13776, Value bx3_13808, Value ct_13817, Value st4_13818, double by3_13815) { 
Value A3_13919 = f936(a2_13810, Value(0.0), bx3_13808, ct_13817, st4_13818, by3_13815); Value Z6_13920 = f936(Value((-num(a2_13810))), Value(0.0), bx3_13808, ct_13817, st4_13818, by3_13815); Value t_13921 = f936(Value(0.0), Value((num(b_13811) * 1.32)), bx3_13808, ct_13817, st4_13818, by3_13815); Value u_13922 = f936(Value(0.0), Value(((-num(b_13811)) * 1.32)), bx3_13808, ct_13817, st4_13818, by3_13815); Value a1_13923 = f936(a2_13810, Value((num(b_13811) * 1.05)), bx3_13808, ct_13817, st4_13818, by3_13815); Value a22_13924 = ({ double t14475 = (-num(a2_13810)); f936(Value(t14475), Value((num(b_13811) * 0.75)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value a3_13925 = f936(a2_13810, Value(((-num(b_13811)) * 1.1)), bx3_13808, ct_13817, st4_13818, by3_13815); Value a4_13926 = ({ double t14476 = (-num(a2_13810)); f936(Value(t14476), Value(((-num(b_13811)) * 0.75)), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ t_13921; undefined; });
(void)({ u_13922; undefined; });
(void)({ const Value t14477 = c2_13776; ({ Arr* t14478 = array(1); spread(t14478, A3_13919); const Value t14478r = invoke(t14477, NM(187), SITE(9502), t14478->a, uint32_t(t14478->n)); keep(t14478); t14478r; }); });
(void)({ const Value t14479 = c2_13776; ({ Arr* t14480 = array(4); t14480->push(element(a1_13923, 0.0)); t14480->push(element(a1_13923, 1.0)); spread(t14480, ({ double t14481 = (num(a2_13810) * 0.3); f936(Value(t14481), Value((num(b_13811) * 1.1)), bx3_13808, ct_13817, st4_13818, by3_13815); })); spread(t14480, f936(Value(((-num(a2_13810)) * 0.1)), b_13811, bx3_13808, ct_13817, st4_13818, by3_13815)); const Value t14480r = invoke(t14479, NM(244), SITE(9503), t14480->a, uint32_t(t14480->n)); keep(t14480); t14480r; }); });
(void)({ const Value t14482 = c2_13776; ({ Arr* t14483 = array(4); spread(t14483, ({ double t14484 = ((-num(a2_13810)) * 0.5); f936(Value(t14484), Value((num(b_13811) * 0.9)), bx3_13808, ct_13817, st4_13818, by3_13815); })); t14483->push(element(a22_13924, 0.0)); t14483->push(element(a22_13924, 1.0)); spread(t14483, Z6_13920); const Value t14483r = invoke(t14482, NM(244), SITE(9504), t14483->a, uint32_t(t14483->n)); keep(t14483); t14483r; }); });
(void)({ const Value t14485 = c2_13776; ({ Arr* t14486 = array(4); t14486->push(element(a4_13926, 0.0)); t14486->push(element(a4_13926, 1.0)); spread(t14486, ({ double t14487 = ((-num(a2_13810)) * 0.4); f936(Value(t14487), Value(((-num(b_13811)) * 1.05)), bx3_13808, ct_13817, st4_13818, by3_13815); })); spread(t14486, ({ double t14488 = (num(a2_13810) * 0.1); f936(Value(t14488), Value((-num(b_13811))), bx3_13808, ct_13817, st4_13818, by3_13815); })); const Value t14486r = invoke(t14485, NM(244), SITE(9505), t14486->a, uint32_t(t14486->n)); keep(t14486); t14486r; }); });
(void)({ const Value t14489 = c2_13776; ({ Arr* t14490 = array(4); spread(t14490, ({ double t14491 = (num(a2_13810) * 0.55); f936(Value(t14491), Value((-num(b_13811))), bx3_13808, ct_13817, st4_13818, by3_13815); })); t14490->push(element(a3_13925, 0.0)); t14490->push(element(a3_13925, 1.0)); spread(t14490, A3_13919); const Value t14490r = invoke(t14489, NM(244), SITE(9506), t14490->a, uint32_t(t14490->n)); keep(t14490); t14490r; }); });
(void)({ const Value t14492 = c2_13776; invoke(t14492, NM(185), SITE(9507), nullptr, uint32_t(0)); });
return undefined;
}
// function 40381
static Sleeper g1174(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15373 = c[0]; 
Value l_15374 = ({ const Value t18523[] = {S37_15373, TX(1275), ({ const Value t18524 = S37_15373; ({ const Value t18525[] = {Value(3.0), Value(4.0)}; invoke(t18524, NM(1063), SITE(11984), t18525, uint32_t(2)); }); })}; call(G.group2_1475, undefined, t18523, uint32_t(3)); });
(void)(co_await Each{({ const Value t18526 = S37_15373; ({ Arr* t18527 = array(1); spread(t18527, ({ const Value t18528 = l_15374; ({ const Value t18529[] = {Value(function(w1175, "", 2, {S37_15373}, 2))}; invoke(t18528, NM(16), SITE(11985), t18529, uint32_t(1)); }); })); const Value t18527r = invoke(t18526, NM(300), SITE(11986), t18527->a, uint32_t(t18527->n)); keep(t18527); t18527r; }); })});
(void)({ const Value t18530 = l_15374; ({ const Value t18531[] = {Value(function(w1176, "", 2, {l_15374}, 2))}; invoke(t18530, NM(21), SITE(11987), t18531, uint32_t(1)); }); });
{ double r_15379 = 0.0;
for (; (r_15379 < 4.0); (r_15379 = (r_15379 + 1.0))) {
{
(void)(co_await Each{({ const Value t18533 = S37_15373; ({ Arr* t18534 = array(1); spread(t18534, ({ const Value t18535 = l_15374; ({ const Value t18536[] = {Value(function(w1177, "", 1, {S37_15373}, 2))}; invoke(t18535, NM(16), SITE(11988), t18536, uint32_t(1)); }); })); const Value t18534r = invoke(t18533, NM(300), SITE(11989), t18534->a, uint32_t(t18534->n)); keep(t18534); t18534r; }); })});
if (truthy(({ const Value t18537 = S37_15373; ({ const Value t18538[] = {Value(0.5)}; invoke(t18537, NM(254), SITE(11990), t18538, uint32_t(1)); }); }))) {
(void)({ const Value t18539 = S37_15373; ({ const Value t18540[] = {TX(1057), Value((-18.0)), element(l_15374, 0.0)}; invoke(t18539, NM(1048), SITE(11991), t18540, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t18543 = get(S37_15373, NM(994), SITE(11992)); !truthy(t18543) ? t18543 : ({ const Value t18541 = S37_15373; ({ const Value t18542[] = {Value(0.6)}; invoke(t18541, NM(254), SITE(11993), t18542, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t18544 = element(l_15374, 0.0); ({ const Value t18545[] = {TX(1138), Value(2.0), made(SHAPE(231), {Value((({ Value t18546 = get(get(S37_15373, NM(994), SITE(11994)), NM(7), SITE(11995)); less(t18546, get(element(l_15374, 0.0), NM(7), SITE(11996)), 0); }) ? (-1.0) : 1.0))})}; invoke(t18544, NM(1066), SITE(11997), t18545, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t18547 = S37_15373; ({ Arr* t18548 = array(1); spread(t18548, ({ const Value t18549 = l_15374; ({ const Value t18550[] = {Value(function(w1178, "", 1, {}, 2))}; invoke(t18549, NM(16), SITE(11998), t18550, uint32_t(1)); }); })); const Value t18548r = invoke(t18547, NM(300), SITE(11999), t18548->a, uint32_t(t18548->n)); keep(t18548); t18548r; }); })});
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40898
static Sleeper g1269(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15562 = c[0]; 
Value a2_15563 = ({ const Value t19613 = S37_15562; ({ const Value t19614[] = {TX(996), TX(13)}; invoke(t19613, NM(1064), SITE(12738), t19614, uint32_t(2)); }); }); Value T5_15564 = ({ const Value t19615 = S37_15562; ({ const Value t19616[] = {listed({TX(1360)}), listed({TX(1361)}), listed({TX(1362)})}; invoke(t19615, NM(1063), SITE(12739), t19616, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19617 = a2_15563; ({ const Value t19618[] = {get(S37_15562, NM(7), SITE(12740)), get(S37_15562, NM(139), SITE(12741))}; invoke(t19617, NM(1062), SITE(12742), t19618, uint32_t(2)); }); })});
Value c2_15565 = ({ const Value t19619 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19620[] = {Value(function(w1270, "", 1, {S37_15562}, 2))}; invoke(t19619, NM(16), SITE(12743), t19620, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19621 = a2_15563; ({ const Value t19622[] = {TX(212), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t19621, NM(1066), SITE(12744), t19622, uint32_t(3)); }); })});
(void)({ const Value t19623 = S37_15562; ({ const Value t19624[] = {TX(1363), Value((-14.0)), element(c2_15565, 1.0)}; invoke(t19623, NM(1048), SITE(12745), t19624, uint32_t(3)); }); });
Value l_15566 = ({ const Value t19625 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19626[] = {Value(function(w1271, "", 1, {S37_15562, T5_15564}, 2))}; invoke(t19625, NM(16), SITE(12746), t19626, uint32_t(1)); }); });
(void)({ const double t19627 = 1.0; set(element(c2_15565, 2.0), NM(1086), Value(t19627), SITE(12747)); t19627; });
(void)({ const double t19628 = 0.0; set(element(c2_15565, 2.0), NM(664), Value(t19628), SITE(12748)); t19628; });
(void)({ const Value t19629 = element(c2_15565, 2.0); const Value t19631 = get(t19629, NM(7), SITE(12749)); const Value t19632 = add(t19631, Value(0.9)); set(t19629, NM(7), t19632, SITE(12750)); t19632; });
(void)(co_await Each{({ const Value t19633 = S37_15562; ({ Arr* t19634 = array(2); t19634->push(({ const Value t19635 = a2_15563; ({ const Value t19636[] = {TX(1259), Value(1.4)}; invoke(t19635, NM(1066), SITE(12751), t19636, uint32_t(2)); }); })); spread(t19634, ({ const Value t19637 = l_15566; ({ const Value t19638[] = {Value(function(w1272, "", 2, {S37_15562}, 2))}; invoke(t19637, NM(16), SITE(12752), t19638, uint32_t(1)); }); })); const Value t19634r = invoke(t19633, NM(300), SITE(12753), t19634->a, uint32_t(t19634->n)); keep(t19634); t19634r; }); })});
for (Walk t19639(l_15566); t19639.next();) { Value h4_15571 = t19639.now();
{
(void)(co_await Each{({ const Value t19640 = a2_15563; ({ const Value t19641[] = {Value((num(get(h4_15571, NM(7), SITE(12754))) - 0.4)), get(S37_15562, NM(139), SITE(12755)), made(SHAPE(240), {Value(true)})}; invoke(t19640, NM(1062), SITE(12756), t19641, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19642 = a2_15563; ({ const Value t19643[] = {TX(212), Value(0.8)}; invoke(t19642, NM(1066), SITE(12757), t19643, uint32_t(2)); }); })});
if (truthy(({ const Value t19644 = S37_15562; ({ const Value t19645[] = {Value(0.6)}; invoke(t19644, NM(254), SITE(12758), t19645, uint32_t(1)); }); }))) {
{
(void)({ const Value t19646 = S37_15562; ({ const Value t19647[] = {TX(1363), Value((-16.0)), h4_15571}; invoke(t19646, NM(1048), SITE(12759), t19647, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19648 = h4_15571; ({ const Value t19649[] = {({ Value t19652 = get(h4_15571, NM(7), SITE(12760)); add(t19652, ({ const Value t19650 = S37_15562; ({ const Value t19651[] = {Value((-2.0)), Value(2.0)}; invoke(t19650, NM(146), SITE(12761), t19651, uint32_t(2)); }); })); }), get(h4_15571, NM(139), SITE(12762)), made(SHAPE(229), {Value(3.0)})}; invoke(t19648, NM(1062), SITE(12763), t19649, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19653 = a2_15563; ({ const Value t19654[] = {get(h4_15571, NM(7), SITE(12764)), get(S37_15562, NM(139), SITE(12765)), made(SHAPE(240), {Value(true)})}; invoke(t19653, NM(1062), SITE(12766), t19654, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19655 = a2_15563; ({ const Value t19656[] = {TX(1364), Value(0.8)}; invoke(t19655, NM(1066), SITE(12767), t19656, uint32_t(2)); }); })});
}
}
(void)({ const bool t19657 = true; set(h4_15571, NM(1070), Value(t19657), SITE(12768)); t19657; });
}
}
(void)(co_await Each{({ const Value t19658 = a2_15563; ({ const Value t19659[] = {get(S37_15562, NM(7), SITE(12769)), get(S37_15562, NM(139), SITE(12770))}; invoke(t19658, NM(1062), SITE(12771), t19659, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19660 = a2_15563; ({ const Value t19661[] = {TX(1006), Value(3.0)}; invoke(t19660, NM(1066), SITE(12772), t19661, uint32_t(2)); }); })});
(void)({ const Value t19662 = c2_15565; ({ const Value t19663[] = {Value(function(w1273, "", 1, {}, 2))}; invoke(t19662, NM(21), SITE(12773), t19663, uint32_t(1)); }); });
(void)({ const Value t19664 = TX(1261); set(a2_15563, NM(58), t19664, SITE(12774)); t19664; });
(void)({ const Value t19666 = ({ const Value t19665 = TX(1262); set(a2_15563, NM(487), t19665, SITE(12775)); t19665; }); set(a2_15563, NM(144), t19666, SITE(12776)); t19666; });
(void)(co_await Each{({ const Value t19667 = a2_15563; ({ const Value t19668[] = {Value((-1.0)), made(SHAPE(236), {Value(true)})}; invoke(t19667, NM(581), SITE(12777), t19668, uint32_t(2)); }); })});
co_return undefined;
}
Value w1269(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1269(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41161
Value w1319(const Call& c) { (void)c;   const Value S37_15659 = c.fn->held_()[0];  Value a2_15663 = c[0]; Value i_15664 = c[1]; 
return ({ const Value t20218 = a2_15663; ({ const Value t20219[] = {add(Value((num(get(S37_15659, NM(7), SITE(13167))) - 1.0)), i_15664), get(S37_15659, NM(139), SITE(13168))}; invoke(t20218, NM(1062), SITE(13169), t20219, uint32_t(2)); }); });
}
// function 43442
static Sleeper g1590(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16347 = c[0]; 
Value o_16348 = ({ const Value t25016 = S37_16347; ({ const Value t25017[] = {({ const Value t25018 = S37_16347; ({ const Value t25019[] = {TX(995), TX(1045), TX(1219)}; invoke(t25018, NM(1063), SITE(16349), t25019, uint32_t(3)); }); }), TX(13)}; invoke(t25016, NM(1064), SITE(16350), t25017, uint32_t(2)); }); }); Value c2_16349 = ({ const Value t25020 = S37_16347; ({ const Value t25021[] = {TX(1243), o_16348}; invoke(t25020, NM(1065), SITE(16351), t25021, uint32_t(2)); }); });
(void)({ const Value t25022 = ({ 0.0; undefined; }); set(o_16348, NM(58), t25022, SITE(16352)); t25022; });
(void)(co_await Each{({ const Value t25023 = o_16348; ({ const Value t25024[] = {get(S37_16347, NM(7), SITE(16353)), get(S37_16347, NM(139), SITE(16354)), G.slow2_1487}; invoke(t25023, NM(1062), SITE(16355), t25024, uint32_t(3)); }); })});
(void)({ const bool t25025 = true; set(c2_16349, NM(1067), Value(t25025), SITE(16356)); t25025; });
(void)({ const Value t25026 = TX(1599); set(c2_16349, NM(1087), t25026, SITE(16357)); t25026; });
(void)(co_await Each{({ const Value t25027 = o_16348; ({ const Value t25028[] = {TX(69), Value(4.0)}; invoke(t25027, NM(1066), SITE(16358), t25028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25029 = o_16348; ({ const Value t25030[] = {TX(67), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t25029, NM(1066), SITE(16359), t25030, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25031 = o_16348; ({ const Value t25032[] = {TX(1086), Value(4.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t25031, NM(1066), SITE(16360), t25032, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25033 = o_16348; ({ const Value t25034[] = {TX(68), ({ const Value t25035 = S37_16347; ({ const Value t25036[] = {Value(6.0), Value(12.0)}; invoke(t25035, NM(146), SITE(16361), t25036, uint32_t(2)); }); }), made(SHAPE(140), {TX(68)})}; invoke(t25033, NM(1066), SITE(16362), t25034, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25037 = o_16348; ({ const Value t25038[] = {TX(1112), Value(2.4), made(SHAPE(231), {Value((-1.0))})}; invoke(t25037, NM(1066), SITE(16363), t25038, uint32_t(3)); }); })});
(void)({ const Value t25039 = TX(1243); set(c2_16349, NM(1087), t25039, SITE(16364)); t25039; });
(void)({ const bool t25040 = false; set(c2_16349, NM(1067), Value(t25040), SITE(16365)); t25040; });
(void)(co_await Each{({ const Value t25041 = o_16348; ({ const Value t25042[] = {Value(1.0), G.slow2_1487}; invoke(t25041, NM(581), SITE(16366), t25042, uint32_t(2)); }); })});
co_return undefined;
}
Value w1590(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1590(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43949
Value w1640(const Call& c) { (void)c;   const Value S37_16498 = c.fn->held_()[0]; const Value t0_16510 = c.fn->held_()[1]; const Value T5_16509 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_16498, NM(153), SITE(17033))) - num(t0_16510))), T5_16509, 1));
}
// bought 43992
static Sleeper g1645(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16518 = c[0]; Value a2_16519 = c[1]; Value car3_16520 = c[2]; 
Value k_16521 = ({ const Value t26104 = S37_16518; ({ const Value t26105[] = {TX(949), TX(1619), TX(654), TX(1444), TX(66), TX(237), TX(949), TX(1016), TX(1620)}; invoke(t26104, NM(1063), SITE(17049), t26105, uint32_t(9)); }); });
if (equal(k_16521, TX(1619))) {
{
const Value t26107 = listOf(({ const Value t26106[] = {S37_16518}; call(G.snack_1501, undefined, t26106, uint32_t(1)); })); Value has10_16522 = element(t26107, 0.0); Value pose3_16523 = element(t26107, 1.0);
(void)({ const Value t26108 = has10_16522; set(a2_16519, NM(58), t26108, SITE(17050)); t26108; });
(void)({ const Value t26111 = ({ const Value t26109 = S37_16518; ({ const Value t26110[] = {TX(683), TX(761), TX(1176), TX(739)}; invoke(t26109, NM(1063), SITE(17051), t26110, uint32_t(4)); }); }); set(a2_16519, NM(171), t26111, SITE(17052)); t26111; });
if (truthy(({ const Value t26112 = S37_16518; ({ const Value t26113[] = {Value(0.6)}; invoke(t26112, NM(254), SITE(17053), t26113, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26114 = a2_16519; ({ const Value t26115[] = {pose3_16523, ({ const Value t26116 = S37_16518; ({ const Value t26117[] = {Value(5.0), Value(14.0)}; invoke(t26116, NM(146), SITE(17054), t26117, uint32_t(2)); }); })}; invoke(t26114, NM(1066), SITE(17055), t26115, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_16521, TX(949))) {
{
(void)({ const Value t26118 = TX(949); set(a2_16519, NM(58), t26118, SITE(17056)); t26118; });
(void)(co_await Each{({ const Value t26119 = a2_16519; ({ const Value t26120[] = {TX(998), ({ const Value t26121 = S37_16518; ({ const Value t26122[] = {Value(4.0), Value(12.0)}; invoke(t26121, NM(146), SITE(17057), t26122, uint32_t(2)); }); })}; invoke(t26119, NM(1066), SITE(17058), t26120, uint32_t(2)); }); })});
if (truthy(({ const Value t26123 = S37_16518; ({ const Value t26124[] = {Value(0.12)}; invoke(t26123, NM(254), SITE(17059), t26124, uint32_t(1)); }); }))) {
{
(void)({ const Value t26125 = S37_16518; ({ const Value t26126[] = {TX(1318), Value((-24.0)), a2_16519}; invoke(t26125, NM(1048), SITE(17060), t26126, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26127 = a2_16519; ({ const Value t26128[] = {TX(1010), Value(2.4)}; invoke(t26127, NM(1066), SITE(17061), t26128, uint32_t(2)); }); })});
(void)({ const Value t26129 = S37_16518; ({ const Value t26130[] = {TX(1327), add(get(a2_16519, NM(7), SITE(17062)), Value(0.2)), get(a2_16519, NM(139), SITE(17063)), Value(60.0), made(SHAPE(245), {Value(0.2)})}; invoke(t26129, NM(1075), SITE(17064), t26130, uint32_t(5)); }); });
(void)({ const Value t26131 = ({ 0.0; undefined; }); set(a2_16519, NM(58), t26131, SITE(17065)); t26131; });
}
}
}
} else {
if (equal(k_16521, TX(654))) {
(void)({ const double t26132 = 1.0; set(a2_16519, NM(167), Value(t26132), SITE(17066)); t26132; });
} else {
if (equal(k_16521, TX(1444))) {
{
(void)({ const Value t26133 = TX(1444); set(a2_16519, NM(58), t26133, SITE(17067)); t26133; });
}
} else {
if (equal(k_16521, TX(66))) {
(void)({ const Value t26134 = TX(1136); set(a2_16519, NM(58), t26134, SITE(17068)); t26134; });
} else {
if (equal(k_16521, TX(1016))) {
{
(void)({ const Value t26135 = TX(1016); set(a2_16519, NM(58), t26135, SITE(17069)); t26135; });
(void)(co_await Each{({ const Value t26136 = a2_16519; ({ const Value t26137[] = {TX(1258), ({ const Value t26138 = S37_16518; ({ const Value t26139[] = {Value(3.0), Value(7.0)}; invoke(t26138, NM(146), SITE(17070), t26139, uint32_t(2)); }); })}; invoke(t26136, NM(1066), SITE(17071), t26137, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t26142 = equal(k_16521, TX(1620)); !t26142 ? Value(t26142) : ({ const Value t26140 = S37_16518; ({ const Value t26141[] = {Value(0.4)}; invoke(t26140, NM(254), SITE(17072), t26141, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t26143 = TX(1620); set(a2_16519, NM(58), t26143, SITE(17073)); t26143; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t26144 = a2_16519; ({ const Value t26145[] = {add(get(car3_16520, NM(7), SITE(17074)), Value(0.3)), get(car3_16520, NM(115), SITE(17075)), made(SHAPE(236), {Value(false)})}; invoke(t26144, NM(1062), SITE(17076), t26145, uint32_t(3)); }); })});
(void)({ const Value t26146 = ({ 0.0; undefined; }); set(a2_16519, NM(58), t26146, SITE(17077)); t26146; });
(void)({ const double t26147 = 0.0; set(a2_16519, NM(167), Value(t26147), SITE(17078)); t26147; });
co_return undefined;
}
Value w1645(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1645(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45217
static Sleeper g1655(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16588 = c[0]; 
const Value t26551 = listOf(({ const Value t26550[] = {S37_16588, TX(996), Value(2.0)}; call(G.group5_1506, undefined, t26550, uint32_t(3)); })); Value a2_16589 = element(t26551, 0.0); Value b_16590 = element(t26551, 1.0); Value t_16591 = ({ const Value t26552 = S37_16588; ({ const Value t26553[] = {TX(1651), Value((num(get(S37_16588, NM(7), SITE(17333))) - 1.8)), get(S37_16588, NM(139), SITE(17334))}; invoke(t26552, NM(684), SITE(17335), t26553, uint32_t(3)); }); });
(void)({ const bool t26554 = true; set(t_16591, NM(1093), Value(t26554), SITE(17336)); t26554; });
(void)(co_await Each{({ const Value t26555 = a2_16589; ({ const Value t26556[] = {Value((num(get(S37_16588, NM(7), SITE(17337))) - 2.2)), get(S37_16588, NM(139), SITE(17338)), G.slow3_1505}; invoke(t26555, NM(1062), SITE(17339), t26556, uint32_t(3)); }); })});
(void)({ const bool t26557 = false; set(t_16591, NM(1093), Value(t26557), SITE(17340)); t26557; });
(void)({ const double t26558 = 1.0; set(a2_16589, NM(145), Value(t26558), SITE(17341)); t26558; });
(void)({ const Value t26559 = TX(1266); set(b_16590, NM(58), t26559, SITE(17342)); t26559; });
(void)({ const Value t26560 = S37_16588; ({ const Value t26561[] = {({ const Value t26562 = b_16590; ({ const Value t26563[] = {add(get(S37_16588, NM(7), SITE(17343)), Value(2.4)), get(S37_16588, NM(139), SITE(17344)), G.slow3_1505}; invoke(t26562, NM(1062), SITE(17345), t26563, uint32_t(3)); }); })}; invoke(t26560, NM(343), SITE(17346), t26561, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26564 = a2_16589; ({ const Value t26565[] = {TX(212), Value(5.0)}; invoke(t26564, NM(1066), SITE(17347), t26565, uint32_t(2)); }); })});
(void)({ const double t26566 = (-1.0); set(b_16590, NM(145), Value(t26566), SITE(17348)); t26566; });
{ double i_16592 = 0.0;
for (; ({ double t26570 = i_16592; less(Value(t26570), ({ const Value t26568 = S37_16588; ({ const Value t26569[] = {Value(2.0), Value(3.0)}; invoke(t26568, NM(1063), SITE(17349), t26569, uint32_t(2)); }); }), 0); }); (i_16592 = (i_16592 + 1.0))) {
{
(void)(co_await Each{({ const Value t26571 = S37_16588; ({ const Value t26572[] = {({ const Value t26573 = a2_16589; ({ const Value t26574[] = {TX(1292), ({ const Value t26575 = S37_16588; ({ const Value t26576[] = {Value(3.0), Value(5.0)}; invoke(t26575, NM(146), SITE(17350), t26576, uint32_t(2)); }); })}; invoke(t26573, NM(1066), SITE(17351), t26574, uint32_t(2)); }); }), ({ const Value t26577 = b_16590; ({ const Value t26578[] = {TX(1252), Value(4.0), made(SHAPE(140), {TX(1266)})}; invoke(t26577, NM(1066), SITE(17352), t26578, uint32_t(3)); }); })}; invoke(t26571, NM(300), SITE(17353), t26572, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26579 = a2_16589; ({ const Value t26580[] = {({ const Value t26581 = S37_16588; ({ const Value t26582[] = {TX(1291), TX(800)}; invoke(t26581, NM(1063), SITE(17354), t26582, uint32_t(2)); }); }), Value(1.4)}; invoke(t26579, NM(1066), SITE(17355), t26580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26583 = b_16590; ({ const Value t26584[] = {({ Value t26587 = get(b_16590, NM(7), SITE(17356)); add(t26587, ({ const Value t26585 = S37_16588; ({ const Value t26586[] = {Value((-0.5)), Value(0.6)}; invoke(t26585, NM(146), SITE(17357), t26586, uint32_t(2)); }); })); }), get(S37_16588, NM(139), SITE(17358)), G.slow3_1505}; invoke(t26583, NM(1062), SITE(17359), t26584, uint32_t(3)); }); })});
(void)({ const double t26588 = (-1.0); set(b_16590, NM(145), Value(t26588), SITE(17360)); t26588; });
}
} }
(void)(co_await Each{({ const Value t26589 = a2_16589; ({ const Value t26590[] = {TX(1253), Value(4.0), made(SHAPE(140), {TX(1016)})}; invoke(t26589, NM(1066), SITE(17361), t26590, uint32_t(3)); }); })});
(void)({ const bool t26591 = true; set(t_16591, NM(1070), Value(t26591), SITE(17362)); t26591; });
(void)(co_await Each{({ const Value t26592 = S37_16588; ({ const Value t26593[] = {({ const Value t26594 = a2_16589; ({ const Value t26595[] = {Value(1.0), G.slow3_1505}; invoke(t26594, NM(581), SITE(17363), t26595, uint32_t(2)); }); }), ({ const Value t26596 = b_16590; ({ const Value t26597[] = {Value(1.0), G.slow3_1505}; invoke(t26596, NM(581), SITE(17364), t26597, uint32_t(2)); }); })}; invoke(t26592, NM(300), SITE(17365), t26593, uint32_t(2)); }); })});
co_return undefined;
}
Value w1655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45473
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16687 = c[0]; 
Value g_16688 = ({ const Value t27176 = S37_16687; ({ const Value t27177[] = {TX(995), TX(13)}; invoke(t27176, NM(1064), SITE(17754), t27177, uint32_t(2)); }); }); Value l_16689 = ({ const Value t27178[] = {S37_16687, listed({TX(996), TX(1219), TX(40), TX(1042), TX(1245)}), Value(4.0)}; call(G.group5_1506, undefined, t27178, uint32_t(3)); });
(void)({ const Value t27179 = TX(1266); set(g_16688, NM(58), t27179, SITE(17755)); t27179; });
(void)({ const Value t27180 = l_16689; ({ const Value t27181[] = {Value(function(w1699, "", 1, {}, 2))}; invoke(t27180, NM(21), SITE(17756), t27181, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27182 = S37_16687; ({ Arr* t27183 = array(2); t27183->push(({ const Value t27184 = g_16688; ({ const Value t27185[] = {add(get(S37_16687, NM(7), SITE(17757)), Value(2.4)), get(S37_16687, NM(139), SITE(17758))}; invoke(t27184, NM(1062), SITE(17759), t27185, uint32_t(2)); }); })); spread(t27183, ({ const Value t27186 = l_16689; ({ const Value t27187[] = {Value(function(w1700, "", 2, {S37_16687}, 2))}; invoke(t27186, NM(16), SITE(17760), t27187, uint32_t(1)); }); })); const Value t27183r = invoke(t27182, NM(300), SITE(17761), t27183->a, uint32_t(t27183->n)); keep(t27183); t27183r; }); })});
(void)({ const double t27188 = (-1.0); set(g_16688, NM(145), Value(t27188), SITE(17762)); t27188; });
(void)(co_await Each{({ const Value t27189 = S37_16687; ({ Arr* t27190 = array(2); t27190->push(({ const Value t27191 = g_16688; ({ const Value t27192[] = {TX(361), Value(3.0)}; invoke(t27191, NM(1066), SITE(17763), t27192, uint32_t(2)); }); })); spread(t27190, ({ const Value t27193 = l_16689; ({ const Value t27194[] = {Value(function(w1701, "", 1, {}, 2))}; invoke(t27193, NM(16), SITE(17764), t27194, uint32_t(1)); }); })); const Value t27190r = invoke(t27189, NM(300), SITE(17765), t27190->a, uint32_t(t27190->n)); keep(t27190); t27190r; }); })});
(void)(co_await Each{({ const Value t27195 = S37_16687; ({ Arr* t27196 = array(2); t27196->push(({ const Value t27197 = g_16688; ({ const Value t27198[] = {TX(67), Value(7.0)}; invoke(t27197, NM(1066), SITE(17766), t27198, uint32_t(2)); }); })); spread(t27196, ({ const Value t27199 = l_16689; ({ const Value t27200[] = {Value(function(w1702, "", 2, {}, 2))}; invoke(t27199, NM(16), SITE(17767), t27200, uint32_t(1)); }); })); const Value t27196r = invoke(t27195, NM(300), SITE(17768), t27196->a, uint32_t(t27196->n)); keep(t27196); t27196r; }); })});
(void)(co_await Each{({ const Value t27201 = S37_16687; ({ Arr* t27202 = array(2); t27202->push(({ const Value t27203 = g_16688; ({ const Value t27204[] = {TX(800), Value(3.0)}; invoke(t27203, NM(1066), SITE(17769), t27204, uint32_t(2)); }); })); spread(t27202, ({ const Value t27205 = l_16689; ({ const Value t27206[] = {Value(function(w1703, "", 1, {S37_16687}, 2))}; invoke(t27205, NM(16), SITE(17770), t27206, uint32_t(1)); }); })); const Value t27202r = invoke(t27201, NM(300), SITE(17771), t27202->a, uint32_t(t27202->n)); keep(t27202); t27202r; }); })});
(void)(co_await Each{({ const Value t27207 = S37_16687; ({ Arr* t27208 = array(2); t27208->push(({ const Value t27209 = g_16688; ({ const Value t27210[] = {Value(1.0)}; invoke(t27209, NM(581), SITE(17772), t27210, uint32_t(1)); }); })); spread(t27208, ({ const Value t27211 = l_16689; ({ const Value t27212[] = {Value(function(w1704, "", 1, {}, 2))}; invoke(t27211, NM(16), SITE(17773), t27212, uint32_t(1)); }); })); const Value t27208r = invoke(t27207, NM(300), SITE(17774), t27208->a, uint32_t(t27208->n)); keep(t27208); t27208r; }); })});
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45632
Value w1726(const Call& c) { (void)c;   const Value P15_16739 = c.fn->held_()[0]; const Value l_16741 = c.fn->held_()[1];  Value x_16755 = c[0]; Value q2_16756 = c[1]; 
if (less(f1725(add(Value(50.0), q2_16756), P15_16739), Value(0.16), 3)) {
(void)({ Value t27447 = add(x_16755, Value((1.6 * (num(f1725(add(Value(80.0), q2_16756), P15_16739)) - 0.5)))); f1724(TX(572), t27447, Value((27.2 - (1.2 * num(f1725(add(Value(90.0), q2_16756), P15_16739))))), 0.22, 0.2, undefined, l_16741); });
}
return undefined;
}
// side7 45668
Value f1732(Value q2_16788) { Globals& G = *now_; 
return (less(q2_16788, Value((num(({ Value t27499 = get(G.H_1522, NM(126), SITE(17964)); add(t27499, get(G.H_1522, NM(127), SITE(17965))); })) / 2.0)), 0) ? get(G.H_1522, NM(126), SITE(17962)) : get(G.H_1522, NM(127), SITE(17963)));
}
// shift 48208
Value f1759(Value f3_17030, Value c2_16974, double bob_16993) { 
(void)({ const Value t28080 = c2_16974; invoke(t28080, NM(35), SITE(18492), nullptr, uint32_t(0)); });
if (truthy(bob_16993)) {
(void)({ const Value t28081 = c2_16974; ({ const Value t28082[] = {Value(0.0), Value(bob_16993)}; invoke(t28081, NM(201), SITE(18493), t28082, uint32_t(2)); }); });
}
(void)call(f3_17030, undefined, nullptr, uint32_t(0));
(void)({ const Value t28083 = c2_16974; invoke(t28083, NM(40), SITE(18494), nullptr, uint32_t(0)); });
return undefined;
}
// blown 55114
Value f1880(Value p_18378, Value s2_18379) { Globals& G = *now_; if (missing(s2_18379)) s2_18379 = Value(object()); 
(void)f1863(p_18378, Value(1.0), made(SHAPE(359), {Value(0.0), TX(1771)}));
double a2_18380 = (-0.36); Value t_18381 = ({ const Value t30678 = get(s2_18379, NM(153), SITE(20054)); truthy(t30678) ? t30678 : Value(0.0); }); Value on13_18382 = get(s2_18379, NM(362), SITE(20055));
{ double q2_18385 = 0.0;
for (; (q2_18385 < 4.0); (q2_18385 = (q2_18385 + 1.0))) {
{
double x_18386 = ((a2_18380 + 0.1) + (q2_18385 * 0.125));
(void)({ const Value t30680 = p_18378; ({ const Value t30681[] = {glue({TX(260), Value((x_18386 + 0.03)), TX(1732), Value((x_18386 + 0.02)), TX(1772), Value((x_18386 - 0.05)), TX(1773), Value((x_18386 - 0.13)), TX(1774), Value((x_18386 - 0.16)), TX(1775)}), Value(0.0), G.INK5_1829, Value(0.062)}; invoke(t30680, NM(248), SITE(20056), t30681, uint32_t(4)); }); });
(void)({ const Value t30682 = p_18378; ({ const Value t30683[] = {glue({TX(260), Value((x_18386 + 0.03)), TX(1732), Value((x_18386 + 0.02)), TX(1772), Value((x_18386 - 0.05)), TX(1773), Value((x_18386 - 0.13)), TX(1774), Value((x_18386 - 0.16)), TX(1775)}), Value(0.0), TX(1776), Value(0.046)}; invoke(t30682, NM(248), SITE(20057), t30683, uint32_t(4)); }); });
(void)({ const Value t30684 = p_18378; ({ const Value t30685[] = {Value((x_18386 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1777), G.INK5_1829, Value(0.003)}; invoke(t30684, NM(247), SITE(20058), t30685, uint32_t(7)); }); });
if (truthy(({ const Value t30687 = on13_18382; !truthy(t30687) ? t30687 : Value((std::sin(({ double t30686 = (num(t_18381) * 40.0); (t30686 + (q2_18385 * 9.0)); })) > 0.1)); }))) {
{
double h4_18387 = (0.1 + (0.09 * std::fabs(std::sin(({ double t30688 = (num(t_18381) * 53.0); (t30688 + (q2_18385 * 5.0)); })))));
(void)({ const Value t30689 = p_18378; ({ const Value t30690[] = {glue({TX(260), Value((x_18386 - 0.185)), TX(1778), Value((x_18386 - 0.2)), TX(231), Value((0.45 + (h4_18387 * 0.6))), TX(231), Value((x_18386 - 0.19)), TX(231), Value((0.45 + h4_18387)), TX(462), Value((x_18386 - 0.15)), TX(231), Value((0.45 + (h4_18387 * 0.6))), TX(231), Value((x_18386 - 0.14)), TX(1779)}), TX(1780), Value(0.0)}; invoke(t30689, NM(248), SITE(20059), t30690, uint32_t(3)); }); });
(void)({ const Value t30691 = p_18378; ({ const Value t30692[] = {glue({TX(260), Value((x_18386 - 0.175)), TX(1778), Value((x_18386 - 0.18)), TX(231), Value((0.45 + (h4_18387 * 0.4))), TX(231), Value((x_18386 - 0.175)), TX(231), Value((0.45 + (h4_18387 * 0.6))), TX(462), Value((x_18386 - 0.155)), TX(231), Value((0.45 + (h4_18387 * 0.4))), TX(231), Value((x_18386 - 0.15)), TX(1779)}), TX(1781), Value(0.0)}; invoke(t30691, NM(248), SITE(20060), t30692, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t30693 = p_18378; ({ const Value t30694[] = {Value((a2_18380 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t30695 = p_18378; ({ const Value t30696[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1713)}), listed({Value(0.6), TX(1782)}), listed({Value(1.0), TX(1783)})}; invoke(t30695, NM(266), SITE(20061), t30696, uint32_t(7)); }); }), G.INK5_1829, Value(0.025)}; invoke(t30693, NM(158), SITE(20062), t30694, uint32_t(7)); }); });
{ double e_18388 = 0.0;
for (; (e_18388 < 8.0); (e_18388 = (e_18388 + 1.0))) {
(void)({ const Value t30698 = p_18378; ({ const Value t30699[] = {listed({listed({Value(((a2_18380 + 0.1) + (e_18388 * 0.062))), Value(0.515)}), listed({Value(((a2_18380 + 0.1) + (e_18388 * 0.062))), Value(0.685)})}), TX(1784), Value(0.009)}; invoke(t30698, NM(204), SITE(20063), t30699, uint32_t(3)); }); });
} }
(void)({ const Value t30700 = p_18378; ({ const Value t30701[] = {Value((a2_18380 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1723)}; invoke(t30700, NM(158), SITE(20064), t30701, uint32_t(5)); }); });
(void)({ const Value t30702 = p_18378; ({ const Value t30703[] = {glue({TX(260), Value((a2_18380 + 0.14)), TX(1785), Value((a2_18380 + 0.12)), TX(1786), Value((a2_18380 + 0.3)), TX(1787), Value((a2_18380 + 0.56)), TX(1788), Value((a2_18380 + 0.58)), TX(1789)}), TX(1715), G.INK5_1829, Value(0.012)}; invoke(t30702, NM(248), SITE(20065), t30703, uint32_t(4)); }); });
(void)({ const Value t30704 = p_18378; ({ const Value t30705[] = {glue({TX(260), Value((a2_18380 + 0.16)), TX(1790), Value((a2_18380 + 0.16)), TX(1791), Value((a2_18380 + 0.3)), TX(1792)}), Value(0.0), TX(1793), Value(0.012)}; invoke(t30704, NM(248), SITE(20066), t30705, uint32_t(4)); }); });
(void)({ const Value t30706 = p_18378; ({ const Value t30707[] = {Value((a2_18380 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1722)}; invoke(t30706, NM(158), SITE(20067), t30707, uint32_t(5)); }); });
for (Walk t30708(listed({Value(0.795), Value(0.855), Value(0.915)})); t30708.next();) { Value y_18389 = t30708.now();
(void)({ const Value t30709 = p_18378; ({ const Value t30710[] = {Value((a2_18380 + 0.562)), y_18389, Value(0.021), TX(1747), G.INK5_1829, Value(0.003)}; invoke(t30709, NM(143), SITE(20068), t30710, uint32_t(6)); }); });
}
(void)({ const Value t30711 = p_18378; ({ const Value t30712[] = {listed({listed({Value((a2_18380 + 0.54)), Value(0.752)}), listed({Value((a2_18380 + 0.67)), Value(0.752)}), listed({Value((a2_18380 + 0.585)), Value(0.79)})}), TX(1794), TX(1795), Value(0.004)}; invoke(t30711, NM(254), SITE(20069), t30712, uint32_t(4)); }); });
for (Walk t30713(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t30713.next();) { const Value t30714 = listOf(t30713.now()); Value x_18390 = element(t30714, 0.0); Value y_18391 = element(t30714, 1.0);
(void)({ const Value t30715 = p_18378; ({ const Value t30716[] = {add(Value(a2_18380), x_18390), y_18391, Value(0.003), TX(1795), Value(0.0)}; invoke(t30715, NM(143), SITE(20070), t30716, uint32_t(5)); }); });
}
double b_18383 = 0.385;
(void)({ const Value t30717 = p_18378; ({ const Value t30718[] = {Value((b_18383 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1796), G.INK5_1829, Value(0.035)}; invoke(t30717, NM(158), SITE(20071), t30718, uint32_t(7)); }); });
{ double y_18392 = 0.16;
for (; (y_18392 < 0.61); (void)(y_18392 = (y_18392 + 0.03))) {
(void)({ const Value t30720 = p_18378; ({ const Value t30721[] = {listed({listed({Value((b_18383 - 0.018)), Value(({ double t30722 = y_18392; (t30722 + (truthy(on13_18382) ? Jmod((num(t_18381) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_18383 + 0.048)), Value(({ double t30723 = y_18392; (t30723 + (truthy(on13_18382) ? Jmod((num(t_18381) * 3.0), 0.03) : 0.0)); }))})}), TX(1797), Value(0.007)}; invoke(t30720, NM(204), SITE(20072), t30721, uint32_t(3)); }); });
} }
for (Walk t30724(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t30724.next();) { const Value t30725 = listOf(t30724.now()); Value y_18393 = element(t30725, 0.0); Value r_18394 = element(t30725, 1.0);
(void)({ const Value t30726 = p_18378; ({ const Value t30727[] = {Value((b_18383 - 0.03)), Value((num(y_18393) - num(r_18394))), Value(0.09), Value((num(r_18394) * 2.0)), TX(1747), G.INK5_1829, Value(0.015)}; invoke(t30726, NM(158), SITE(20073), t30727, uint32_t(7)); }); });
}
if (!equal(get(s2_18379, NM(1315), SITE(20074)), Value(0.0))) {
(void)({ const Value t30728 = p_18378; ({ const Value t30729[] = {Value((b_18383 + 0.03)), Value(0.42), Value(function(w1881, "", 1, {}, 2))}; invoke(t30728, NM(458), SITE(20075), t30729, uint32_t(3)); }); });
}
(void)({ const Value t30730 = p_18378; ({ const Value t30731[] = {Value((a2_18380 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1762), Value(0.0)}; invoke(t30730, NM(158), SITE(20076), t30731, uint32_t(6)); }); });
Value R5_18384 = ({ const Value t30732[] = {Value(8.0)}; call(G.rng_1830, undefined, t30732, uint32_t(1)); });
{ double n3_18397 = 0.0;
for (; (n3_18397 < 12.0); (n3_18397 = (n3_18397 + 1.0))) {
{
double x_18398 = ((a2_18380 + 0.06) + (num(call(R5_18384, undefined, nullptr, uint32_t(0))) * 0.5)); double y_18399 = (0.275 + (num(call(R5_18384, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t30734 = p_18378; ({ const Value t30735[] = {listed({listed({Value(x_18398), Value(y_18399)}), listed({Value(((x_18398 + 0.02) + (num(call(R5_18384, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_18399 + ((num(call(R5_18384, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1798), Value(0.0025)}; invoke(t30734, NM(204), SITE(20077), t30735, uint32_t(3)); }); });
}
} }
(void)({ const Value t30736[] = {p_18378, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1837, undefined, t30736, uint32_t(3)); });
(void)({ const Value t30737 = p_18378; ({ const Value t30738[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1751), Value(0.0), Value(0.008)}; invoke(t30737, NM(158), SITE(20078), t30738, uint32_t(7)); }); });
(void)({ const Value t30739 = p_18378; ({ const Value t30740[] = {TX(1799), Value(0.0), TX(1751), Value(0.007)}; invoke(t30739, NM(248), SITE(20079), t30740, uint32_t(4)); }); });
if ((({ Value t30741 = get(p_18378, NM(164), SITE(20080)); (num(t30741) * num(get(G.Pen2_1764, NM(139), SITE(20081)))); }) > 190.0)) {
(void)({ const Value t30742 = p_18378; ({ const Value t30743[] = {TX(1800), Value((-0.025)), Value(0.132), Value(0.034), TX(1754), TX(11), Value(600.0)}; invoke(t30742, NM(153), SITE(20082), t30743, uint32_t(7)); }); });
}
return undefined;
}
Value w1880(const Call& c) { (void)c;  return Value(f1880(c[0], c[1])); }
// function 59212
Value w2107(const Call& c) { (void)c;   const double lit7_20357 = num(c.fn->held_()[0]);  Value v2_20390 = c[0]; 
return Value((num(v2_20390) * lit7_20357));
}
// glowOver 59424
Value f2128(double sun_20567, double all6_20568, Box* c2_19900, Value box10_19901, Box* right_19935, Box* w_19905, Box* sunX_19942, Box* L3_19957) { Globals& G = *now_; 
Value g_20569 = ({ const Value t35558 = c2_19900->v; ({ const Value t35559[] = {get(box10_19901, NM(7), SITE(22934)), Value(0.0), right_19935->v, Value(0.0)}; invoke(t35558, NM(295), SITE(22935), t35559, uint32_t(4)); }); });
{ double i_20570 = 0.0;
for (; (i_20570 <= 6.0); (i_20570 = (i_20570 + 1.0))) {
{
double u_20571 = (i_20570 / 6.0); double d_20572 = ({ double t35562 = (num(({ Value t35561 = get(box10_19901, NM(7), SITE(22936)); add(t35561, Value((num(w_19905->v) * u_20571))); })) - num(sunX_19942->v)); (t35562 / (num(w_19905->v) * 0.42)); }); double n3_20573 = (std::exp(((-d_20572) * d_20572)) * num(get(L3_19957->v, NM(1363), SITE(22937))));
(void)({ const Value t35563 = g_20569; ({ const Value t35564[] = {Value(u_20571), ({ const Value t35565[] = {({ const Value t35566[] = {({ const Value t35567 = L3_19957->v; ({ const Value t35568[] = {Value(u_20571)}; invoke(t35567, NM(374), SITE(22938), t35568, uint32_t(1)); }); }), get(L3_19957->v, NM(262), SITE(22939)), Value((0.7 * n3_20573))}; call(G.mixc2_1897, undefined, t35566, uint32_t(3)); }), Value(((all6_20568 * num(get(L3_19957->v, NM(783), SITE(22940)))) + (sun_20567 * n3_20573)))}; call(G.css2_1896, undefined, t35565, uint32_t(2)); })}; invoke(t35563, NM(45), SITE(22941), t35564, uint32_t(2)); }); });
}
} }
return g_20569;
}
// wires 60242
Value f2207(double z_21139, bool pole2_21140, Value world_19902, Box* s2_19923, Box* right_19935, Box* carX_19931, Box* dz_19913, Box* f3_19921, Value box10_19901, Box* tone3_20000, Box* L3_19957, Box* airy2_19998, Box* smear_20001, Value st4_19903, Box* PX_19936, Box* RG_19914, Box* land2_19918, Box* PY_19937, Box* c2_19900, Box* ground5_19993, Box* here3_19928, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
if (truthy(get(get(world_19902, NM(79), SITE(23677)), NM(996), SITE(23678)))) {
return undefined;
}
Value w0_21141 = ({ const Value t36890 = world_19902; ({ const Value t36891[] = {s2_19923->v}; invoke(t36890, NM(435), SITE(23679), t36891, uint32_t(1)); }); }); Value w1_21142 = ({ const Value t36892 = world_19902; ({ const Value t36893[] = {add(s2_19923->v, Value((({ double t36894 = (num(right_19935->v) - num(carX_19931->v)); (t36894 * num(add(Value(z_21139), dz_19913->v))); }) / num(f3_19921->v))))}; invoke(t36892, NM(435), SITE(23680), t36893, uint32_t(1)); }); }); Value use_21143 = ({ const Value t36895 = listed({w0_21141, w1_21142}); ({ const Value t36896[] = {Value(function(w2208, "", 1, {Value(pole2_21140)}, 2))}; invoke(t36895, NM(381), SITE(23681), t36896, uint32_t(1)); }); });
if (!truthy(use_21143)) {
return undefined;
}
double gap3_21144 = (pole2_21140 ? 46.0 : 300.0); double m3_21145 = (num(f3_19921->v) / num(add(Value(z_21139), dz_19913->v))); double tall2_21146 = (pole2_21140 ? 8.5 : 44.0); double i0_21147 = (std::floor(((num(s2_19923->v) - ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(23682)))) / m3_21145)) / gap3_21144)) - 1.0); double i1_21148 = (std::ceil((num(add(s2_19923->v, Value(((num(right_19935->v) - num(carX_19931->v)) / m3_21145)))) / gap3_21144)) + 1.0); Value col_21149 = ({ const Value t36897[] = {({ const Value t36898[] = {({ const Value t36899[] = {f2385(Value(z_21139), ({ const Value t36900 = L3_19957->v; ({ const Value t36901[] = {(pole2_21140 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t36900, NM(297), SITE(23683), t36901, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23684)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23685))))))}; call(G.mixc2_1897, undefined, t36899, uint32_t(3)); }), get(L3_19957->v, NM(303), SITE(23686)), Value((f2383(Value(z_21139), st4_19903, here3_19928) * 0.5))}; call(G.mixc2_1897, undefined, t36898, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t36902[] = {Value(((num(smear_20001->v) * m3_21145) / 10.0))}; call(G.clamp4_256, undefined, t36902, uint32_t(1)); }))))))}; call(G.css2_1896, undefined, t36897, uint32_t(2)); });

(void)({ const Value t36903 = col_21149; set(c2_19900->v, NM(179), t36903, SITE(23687)); t36903; });
(void)({ const double t36904 = (pole2_21140 ? 1.1 : 0.8); set(c2_19900->v, NM(183), Value(t36904), SITE(23688)); t36904; });
{ double i_21161 = i0_21147; Value o_21162 = f2210((i0_21147 - 1.0), world_19902, gap3_21144, PX_19936, z_21139, RG_19914, st4_19903, land2_19918, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, pole2_21140, yh_19933, H0_19930); Value a2_21163 = f2210(i0_21147, world_19902, gap3_21144, PX_19936, z_21139, RG_19914, st4_19903, land2_19918, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, pole2_21140, yh_19933, H0_19930); Value b_21164 = undefined;
for (; (i_21161 < i1_21148); (i_21161 = (i_21161 + 1.0)), (void)(o_21162 = a2_21163), (void)(a2_21163 = b_21164)) {
{
(void)(b_21164 = f2210((i_21161 + 1.0), world_19902, gap3_21144, PX_19936, z_21139, RG_19914, st4_19903, land2_19918, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, pole2_21140, yh_19933, H0_19930));
if ((!truthy(element(a2_21163, 3.0)) || (!truthy(element(o_21162, 3.0)) && !truthy(element(b_21164, 3.0))))) {
continue;
}
double A4_21165 = (tall2_21146 * m3_21145);
(void)({ const Value t36906 = c2_19900->v; invoke(t36906, NM(180), SITE(23689), nullptr, uint32_t(0)); });
if (pole2_21140) {
{
(void)({ const Value t36907 = c2_19900->v; ({ const Value t36908[] = {element(a2_21163, 0.0), element(a2_21163, 1.0)}; invoke(t36907, NM(187), SITE(23690), t36908, uint32_t(2)); }); });
(void)({ const Value t36909 = c2_19900->v; ({ const Value t36910[] = {element(a2_21163, 0.0), Value((num(element(a2_21163, 1.0)) - A4_21165))}; invoke(t36909, NM(186), SITE(23691), t36910, uint32_t(2)); }); });
(void)({ const Value t36911 = c2_19900->v; ({ const Value t36912[] = {Value((num(element(a2_21163, 0.0)) - 3.5)), Value((num(element(a2_21163, 1.0)) - (A4_21165 * 0.93)))}; invoke(t36911, NM(187), SITE(23692), t36912, uint32_t(2)); }); });
(void)({ const Value t36913 = c2_19900->v; ({ const Value t36914[] = {add(element(a2_21163, 0.0), Value(3.5)), Value((num(element(a2_21163, 1.0)) - (A4_21165 * 0.93)))}; invoke(t36913, NM(186), SITE(23693), t36914, uint32_t(2)); }); });
}
} else {
{
double u_21166 = (A4_21165 / 44.0);
(void)({ const Value t36915 = c2_19900->v; ({ const Value t36916[] = {Value((num(element(a2_21163, 0.0)) - (3.4 * u_21166))), add(element(a2_21163, 1.0), Value(2.0))}; invoke(t36915, NM(187), SITE(23694), t36916, uint32_t(2)); }); });
(void)({ const Value t36917 = c2_19900->v; ({ const Value t36918[] = {Value((num(element(a2_21163, 0.0)) - (0.7 * u_21166))), Value((num(element(a2_21163, 1.0)) - (30.0 * u_21166)))}; invoke(t36917, NM(186), SITE(23695), t36918, uint32_t(2)); }); });
(void)({ const Value t36919 = c2_19900->v; ({ const Value t36920[] = {element(a2_21163, 0.0), Value((num(element(a2_21163, 1.0)) - (44.0 * u_21166)))}; invoke(t36919, NM(186), SITE(23696), t36920, uint32_t(2)); }); });
(void)({ const Value t36921 = c2_19900->v; ({ const Value t36922[] = {add(element(a2_21163, 0.0), Value((0.7 * u_21166))), Value((num(element(a2_21163, 1.0)) - (30.0 * u_21166)))}; invoke(t36921, NM(186), SITE(23697), t36922, uint32_t(2)); }); });
(void)({ const Value t36923 = c2_19900->v; ({ const Value t36924[] = {add(element(a2_21163, 0.0), Value((3.4 * u_21166))), add(element(a2_21163, 1.0), Value(2.0))}; invoke(t36923, NM(186), SITE(23698), t36924, uint32_t(2)); }); });
for (Walk t36925(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t36925.next();) { const Value t36926 = listOf(t36925.now()); Value y_21167 = element(t36926, 0.0); Value q2_21168 = element(t36926, 1.0);
{
(void)({ const Value t36927 = c2_19900->v; ({ const Value t36928[] = {Value(({ Value t36929 = element(a2_21163, 0.0); (num(t36929) - (num(q2_21168) * u_21166)); })), Value(({ Value t36930 = element(a2_21163, 1.0); (num(t36930) - (num(y_21167) * u_21166)); }))}; invoke(t36927, NM(187), SITE(23699), t36928, uint32_t(2)); }); });
(void)({ const Value t36931 = c2_19900->v; ({ const Value t36932[] = {({ Value t36933 = element(a2_21163, 0.0); add(t36933, Value((num(q2_21168) * u_21166))); }), Value(({ Value t36934 = element(a2_21163, 1.0); (num(t36934) - (num(y_21167) * u_21166)); }))}; invoke(t36931, NM(186), SITE(23700), t36932, uint32_t(2)); }); });
}
}
{ double e_21169 = 0.0;
for (; (e_21169 < 4.0); (e_21169 = (e_21169 + 1.0))) {
{
double y02_21170 = (e_21169 * 7.4); double y12_21171 = (y02_21170 + 7.4);
(void)({ const Value t36936 = c2_19900->v; ({ const Value t36937[] = {Value(({ Value t36938 = element(a2_21163, 0.0); (num(t36938) - (f2211(y02_21170) * u_21166)); })), Value((num(element(a2_21163, 1.0)) - (y02_21170 * u_21166)))}; invoke(t36936, NM(187), SITE(23701), t36937, uint32_t(2)); }); });
(void)({ const Value t36939 = c2_19900->v; ({ const Value t36940[] = {({ Value t36941 = element(a2_21163, 0.0); add(t36941, Value((f2211(y12_21171) * u_21166))); }), Value((num(element(a2_21163, 1.0)) - (y12_21171 * u_21166)))}; invoke(t36939, NM(186), SITE(23702), t36940, uint32_t(2)); }); });
(void)({ const Value t36942 = c2_19900->v; ({ const Value t36943[] = {({ Value t36944 = element(a2_21163, 0.0); add(t36944, Value((f2211(y02_21170) * u_21166))); }), Value((num(element(a2_21163, 1.0)) - (y02_21170 * u_21166)))}; invoke(t36942, NM(187), SITE(23703), t36943, uint32_t(2)); }); });
(void)({ const Value t36945 = c2_19900->v; ({ const Value t36946[] = {Value(({ Value t36947 = element(a2_21163, 0.0); (num(t36947) - (f2211(y12_21171) * u_21166)); })), Value((num(element(a2_21163, 1.0)) - (y12_21171 * u_21166)))}; invoke(t36945, NM(186), SITE(23704), t36946, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t36948 = c2_19900->v; invoke(t36948, NM(184), SITE(23705), nullptr, uint32_t(0)); });
if (!truthy(element(b_21164, 3.0))) {
continue;
}
(void)({ const Value t36949 = c2_19900->v; invoke(t36949, NM(35), SITE(23706), nullptr, uint32_t(0)); });
(void)({ const double t36950 = 0.55; set(c2_19900->v, NM(30), Value(t36950), SITE(23707)); t36950; });
(void)({ const double t36951 = 0.7; set(c2_19900->v, NM(183), Value(t36951), SITE(23708)); t36951; });
(void)({ const Value t36952 = c2_19900->v; invoke(t36952, NM(180), SITE(23709), nullptr, uint32_t(0)); });
for (Walk t36953((pole2_21140 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t36953.next();) { Value y_21174 = t36953.now();
{
double sag_21175 = ((pole2_21140 ? 0.5 : 7.5) * m3_21145); double ya_21176 = ({ Value t36954 = element(a2_21163, 1.0); (num(t36954) - (A4_21165 * num(y_21174))); }); double yb_21177 = ({ Value t36955 = element(b_21164, 1.0); (num(t36955) - (A4_21165 * num(y_21174))); });
(void)({ const Value t36956 = c2_19900->v; ({ const Value t36957[] = {element(a2_21163, 0.0), Value(ya_21176)}; invoke(t36956, NM(187), SITE(23710), t36957, uint32_t(2)); }); });
(void)({ const Value t36958 = c2_19900->v; ({ const Value t36959[] = {Value((num(({ Value t36960 = element(a2_21163, 0.0); add(t36960, element(b_21164, 0.0)); })) / 2.0)), Value((((ya_21176 + yb_21177) / 2.0) + (2.0 * sag_21175))), element(b_21164, 0.0), Value(yb_21177)}; invoke(t36958, NM(243), SITE(23711), t36959, uint32_t(4)); }); });
}
}
(void)({ const Value t36961 = c2_19900->v; invoke(t36961, NM(184), SITE(23712), nullptr, uint32_t(0)); });
(void)({ const Value t36962 = c2_19900->v; invoke(t36962, NM(40), SITE(23713), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// laneTxt 61839
Value f2310(Value t_21890, Value x_21891, Value y_21892, Value col_21893, Value size2_21894, Value w2_21895, Box* c2_19900) { Globals& G = *now_; 
(void)({ Value t39129 = c2_19900->v; ({ const Value t39128 = ({ const Value t39127[] = {size2_21894, w2_21895}; call(G.F_31, undefined, t39127, uint32_t(2)); }); set(t39129, NM(26), t39128, SITE(24949)); t39128; }); });
(void)({ const Value t39130 = TX(11); set(c2_19900->v, NM(31), t39130, SITE(24950)); t39130; });
(void)({ const Value t39131 = col_21893; set(c2_19900->v, NM(27), t39131, SITE(24951)); t39131; });
(void)({ const Value t39132 = c2_19900->v; ({ const Value t39133[] = {t_21890, x_21891, y_21892}; invoke(t39132, NM(33), SITE(24952), t39133, uint32_t(3)); }); });
(void)({ const Value t39134 = TX(13); set(c2_19900->v, NM(31), t39134, SITE(24953)); t39134; });
return undefined;
}
Value w2310(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2310(c[0], c[1], c[2], c[3], c[4], c[5], c2_19900)); }
// curb2 62258
Value f2345(Value rested_20105, Box* X02_20035, Box* X12_20036, Box* near13_20044, Box* f3_19921, Box* dz_19913, Box* smear_20001, Box* PX_19936, Box* PY_19937, Value world_19902, Box* L3_19957, Box* line9_19996, Box* c2_19900, Value box10_19901, Box* glare2_19974, Box* land2_19918, Box* white2_19951, Box* here3_19928, Box* bare6_19948, Box* autumn2_19947, Box* sunEl_19940, Box* doy_19946, Box* rests_19904, Box* airy2_19998, Box* tone3_20000, Box* SOFT9_19960, Box* herd_20115, Box* time_19915, Box* dust2_20116, Box* veh_20157, Box* turn6_19917, Box* blinkOn_20117, Box* folk3_20111, Box* looks_20110, Box* RG_19914, Box* v_19910, Box* s2_19923, Box* frost_19990, Box* LEAFS2_19985, Box* stroll2_20112, Box* carX_19931, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* right_19935, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* pale2_19995, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* ride6_20155, Box* lives_20107, Box* animal_20113, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007, Box* WX_19958, Box* note2_20005, Box* gone__19916, Box* snowy7_19989, Box* mo_19907, Box* need3_19965, Box* facing_19944, Box* w_19905) { Globals& G = *now_; 
for (Walk t39766(({ double t39767 = (num(X02_20035->v) - 20.0); f2229(Value(t39767), add(X12_20036->v, Value(20.0)), Value(1.0), land2_19918, L3_19957, white2_19951, here3_19928, bare6_19948, autumn2_19947, sunEl_19940, doy_19946); })); t39766.next();) { Value q2_22103 = t39766.now();
if (truthy(({ const bool t39769 = ({ Value t39768 = get(q2_22103, NM(706), SITE(25389)); equal(t39768, get(G.BAY_1318, NM(1501), SITE(25390))); }); !t39769 ? Value(t39769) : f2464(get(q2_22103, NM(78), SITE(25391)), near13_20044); }))) {
(void)f2235(({ Obj* t39770 = object(2); copyInto(t39770, q2_22103); t39770->put(NM(139), Value(({ Value t39771 = f2409(get(q2_22103, NM(78), SITE(25392)), world_19902); (num(t39771) - num(get(G.BAY_1318, NM(1501), SITE(25393)))); }))); Value{t39770}; }), rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
}
for (Walk t39772(near13_20044->v); t39772.next();) { Value t_22104 = t39772.now();
if ((equal(get(t_22104, NM(57), SITE(25394)), TX(61)) && !truthy(get(t_22104, NM(125), SITE(25395))))) {
{ Box* X_22105 = box(Value((std::ceil((({ Value t39775 = ({ const Value t39774[] = {t_22104, near13_20044->v, Value(20.0)}; call(G.begins_376, undefined, t39774, uint32_t(3)); }); Jmax(num(t39775), (num(X02_20035->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t39773 = false;; t39773 = true) { if (t39773) { X_22105 = box(X_22105->v); (void)(X_22105->v = add(X_22105->v, Value(70.0)));
 } if (!({ Value t39777 = X_22105->v; less(t39777, Value(({ double t39776 = (num(get(t_22104, NM(76), SITE(25396))) - 20.0); Jmin(t39776, num(add(X12_20036->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t39778 = near13_20044->v; ({ const Value t39779[] = {Value(function(w2346, "", 1, {Value(reinterpret_cast<uint64_t>(X_22105), 0)}, 2))}; invoke(t39778, NM(56), SITE(25397), t39779, uint32_t(1)); }); }))) {
continue;
}
double z_22106 = (num(f2409(X_22105->v, world_19902)) - 1.3); double m3_22107 = (num(f3_19921->v) / num(add(Value(z_22106), dz_19913->v))); double soft9_22108 = ((num(smear_20001->v) * m3_22107) * 0.35); double q2_22109 = (1.0 / (1.0 + (soft9_22108 / 14.0))); Value x_22110 = f2364(X_22105->v, Value(z_22106), carX_19931, s2_19923, f3_19921, dz_19913); double y_22111 = f2365(({ const Value t39780 = world_19902; ({ const Value t39781[] = {X_22105->v}; invoke(t39780, NM(42), SITE(25398), t39781, uint32_t(1)); }); }), Value(z_22106), yh_19933, H0_19930, f3_19921, dz_19913); double top3_22112 = (y_22111 - (8.0 * m3_22107)); Value on13_22113 = ({ const Value t39782[] = {L3_19957->v, ({ const Value t39783[] = {get(world_19902, NM(137), SITE(25399)), Value(1400.0), Value(Jround((num(X_22105->v) / 35.0)))}; call(G.hash_260, undefined, t39783, uint32_t(3)); })}; call(G.street_1935, undefined, t39782, uint32_t(2)); });
(void)({ Value t39787 = c2_19900->v; ({ const Value t39786 = ({ const Value t39784[] = {({ const Value t39785[] = {line9_19996->v, G.WHITE9_1972, Value(0.1)}; call(G.mixc2_1897, undefined, t39785, uint32_t(3)); }), Value((0.85 * q2_22109))}; call(G.css2_1896, undefined, t39784, uint32_t(2)); }); set(t39787, NM(179), t39786, SITE(25400)); t39786; }); });
(void)({ const double t39788 = (Jmax(1.5, (0.13 * m3_22107)) + (soft9_22108 * 0.3)); set(c2_19900->v, NM(183), Value(t39788), SITE(25401)); t39788; });
(void)({ const Value t39789 = c2_19900->v; invoke(t39789, NM(180), SITE(25402), nullptr, uint32_t(0)); });
(void)({ const Value t39790 = c2_19900->v; ({ const Value t39791[] = {x_22110, Value(y_22111)}; invoke(t39790, NM(187), SITE(25403), t39791, uint32_t(2)); }); });
(void)({ const Value t39792 = c2_19900->v; ({ const Value t39793[] = {x_22110, Value((top3_22112 + 1.0))}; invoke(t39792, NM(186), SITE(25404), t39793, uint32_t(2)); }); });
(void)({ const Value t39794 = c2_19900->v; invoke(t39794, NM(184), SITE(25405), nullptr, uint32_t(0)); });
if ((top3_22112 < (num(get(box10_19901, NM(8), SITE(25406))) - 4.0))) {
continue;
}
(void)({ Value t39800 = c2_19900->v; ({ const Value t39799 = ({ const Value t39795[] = {({ const Value t39796[] = {line9_19996->v, ({ const Value t39797[] = {G.WARM10_1971, G.WHITE9_1972, Value(0.35)}; call(G.mixc2_1897, undefined, t39797, uint32_t(3)); }), on13_22113}; call(G.mixc2_1897, undefined, t39796, uint32_t(3)); }), ({ const Value t39798[] = {Value(q2_22109), Value((0.45 + (0.55 * q2_22109))), on13_22113}; call(G.mix3_257, undefined, t39798, uint32_t(3)); })}; call(G.css2_1896, undefined, t39795, uint32_t(2)); }); set(t39800, NM(27), t39799, SITE(25407)); t39799; }); });
(void)({ const Value t39801 = c2_19900->v; ({ const Value t39802[] = {Value(((num(x_22110) - (0.7 * m3_22107)) - (soft9_22108 / 2.0))), Value(top3_22112), Value(((1.4 * m3_22107) + soft9_22108)), Value(2.8)}; invoke(t39801, NM(46), SITE(25408), t39802, uint32_t(4)); }); });
if (less(on13_22113, Value(0.01), 1)) {
(void)({ Value t39804 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39805 = G.WARM10_1971; f2072(t39804, x_22110, top3_22112, (7.0 * m3_22107), t39805, (({ double t39803 = (0.6 * num(on13_22113)); (t39803 * (0.12 + (0.88 * num(glare2_19974->v)))); }) * q2_22109)); });
}
}
} }
}
}
return undefined;
}
// verge5 62275
Value f2347(Value R02_22115, Value world_19902, Value V5_20039, Box* X02_20035, double dX_20034, double M7_20037, Value bridges_20045, Box* tunnels_20046, Box* near13_20044, Box* smear_20001, Box* RG_19914, Box* stop2_20048, Box* s2_19923, Value off3_19911, Box* bare6_19948, Box* frost_19990, Box* L3_19957, Box* dry6_19991, Box* now4_19982, Box* ground5_19993, Box* carX_19931, Value box10_19901, Box* dz_19913, Box* f3_19921, Box* right_19935, Box* bot_19934, Box* yh_19933, Box* PY_19937, Box* c2_19900, Box* PX_19936, Value N__20041, Value edge5_20122, Value back5_20123, Value P15_20038, Box* line9_19996, Box* eye4_19929, Box* WX_19958, Box* pale2_19995, Box* white2_19951, Box* autumn2_19947, Box* rock3_19994, Box* LEAFS2_19985, Box* stations_20047, Box* doy_19946, Box* here3_19928, Box* snowy7_19989, Box* H0_19930, Box* tone3_20000, Box* airy2_19998, Value st4_19903, Value rested_20105, Box* X12_20036, Box* glare2_19974, Box* land2_19918, Box* sunEl_19940, Box* rests_19904, Box* SOFT9_19960, Box* herd_20115, Box* time_19915, Box* dust2_20116, Box* veh_20157, Box* turn6_19917, Box* blinkOn_20117, Box* folk3_20111, Box* looks_20110, Box* v_19910, Box* stroll2_20112, Box* keep4_20011, Box* big3_20004, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* vel_19909, Box* k_19920, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* ride6_20155, Box* lives_20107, Box* animal_20113, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007, Box* note2_20005, Box* gone__19916, Box* mo_19907, Box* need3_19965, Box* facing_19944, Box* w_19905) { Globals& G = *now_; 
Value q2_22117 = ({ const Value t39810[] = {Value(((num(smear_20001->v) - 0.35) / 1.1))}; call(G.clamp4_256, undefined, t39810, uint32_t(1)); }); Value RR_22118 = element(RG_19914->v, R02_22115); bool town2_22119 = (!!truthy(get(RR_22118, NM(130), SITE(25416))) && !truthy(get(RR_22118, NM(474), SITE(25417)))); Value open__22120 = (truthy(({ const bool t39811 = town2_22119; !t39811 ? Value(t39811) : stop2_20048->v; })) ? add(get(G.STOP_813, NM(131), SITE(25418)), Value(40.0)) : Value(0.0)); bool dryland_22122 = !!truthy(get(RR_22118, NM(509), SITE(25419))); bool stony_22123 = ((!!truthy(get(RR_22118, NM(1462), SITE(25420))) || dryland_22122) || !!truthy(get(RR_22118, NM(1309), SITE(25421)))); double zA_22124 = ((num(f2409(s2_19923->v, world_19902)) - 0.9) - num(off3_19911)); double summer3_22125 = (1.0 - num(bare6_19948->v)); bool mow_22126 = ((equal(get(get(world_19902, NM(79), SITE(25422)), NM(50), SITE(25423)), TX(43)) || equal(get(get(world_19902, NM(79), SITE(25424)), NM(50), SITE(25425)), TX(36))) && !stony_22123);
Value leaf4_22127 = f2381(f2376(({ const Value t39812 = L3_19957->v; ({ const Value t39813[] = {f2382(({ const Value t39814 = f2377(get(RR_22118, NM(1447), SITE(25426)), doy_19946); truthy(t39814) ? t39814 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19902, bare6_19948, doy_19946, here3_19928)}; invoke(t39812, NM(297), SITE(25427), t39813, uint32_t(1)); }); }), L3_19957), undefined, snowy7_19989, white2_19951); Value lo_22128 = ({ const Value t39815[] = {leaf4_22127, ground5_19993->v, Value(0.35)}; call(G.mixc2_1897, undefined, t39815, uint32_t(3)); }); Value blade_22129 = Value(array());
if (town2_22119) {
{
if (truthy(open__22120)) {
{
Value zt_22156 = add(f2409(s2_19923->v, world_19902), Value(1.0)); double zl_22157 = (Jmax(3.0, ({ double t39816 = (4.6 * num(f3_19921->v)); (t39816 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); })) - num(dz_19913->v)); double y_22158 = (f2365(({ const Value t39817 = world_19902; ({ const Value t39818[] = {s2_19923->v}; invoke(t39817, NM(42), SITE(25428), t39818, uint32_t(1)); }); }), zt_22156, yh_19933, H0_19930, f3_19921, dz_19913) - 30.0);
(void)({ const Value t39819 = c2_19900->v; invoke(t39819, NM(35), SITE(25429), nullptr, uint32_t(0)); });
(void)({ const Value t39820 = c2_19900->v; invoke(t39820, NM(180), SITE(25430), nullptr, uint32_t(0)); });
if ((({ Value t39821 = f2364(Value((num(get(stop2_20048->v, NM(78), SITE(25431))) - num(open__22120))), zt_22156, carX_19931, s2_19923, f3_19921, dz_19913); less(t39821, get(box10_19901, NM(7), SITE(25432)), 1); }) || ({ Value t39822 = f2364(Value((num(get(stop2_20048->v, NM(78), SITE(25433))) - num(open__22120))), Value(zl_22157), carX_19931, s2_19923, f3_19921, dz_19913); less(t39822, get(box10_19901, NM(7), SITE(25434)), 1); }))) {
(void)f2351(Value((num(get(stop2_20048->v, NM(78), SITE(25435))) - num(open__22120))), (-1.0), c2_19900, box10_19901, right_19935, y_22158, PX_19936, zt_22156, PY_19937, world_19902, zl_22157, bot_19934, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
if ((less(f2364(add(get(stop2_20048->v, NM(78), SITE(25436)), open__22120), zt_22156, carX_19931, s2_19923, f3_19921, dz_19913), right_19935->v, 0) || less(f2364(add(get(stop2_20048->v, NM(78), SITE(25437)), open__22120), Value(zl_22157), carX_19931, s2_19923, f3_19921, dz_19913), right_19935->v, 0))) {
(void)f2351(add(get(stop2_20048->v, NM(78), SITE(25438)), open__22120), 1.0, c2_19900, box10_19901, right_19935, y_22158, PX_19936, zt_22156, PY_19937, world_19902, zl_22157, bot_19934, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
(void)({ const Value t39823 = c2_19900->v; invoke(t39823, NM(317), SITE(25439), nullptr, uint32_t(0)); });
}
}
Value E2_22146 = ({ const Value t39825 = G.drawRoad_6729; Value t39824 = get(t39825, NM(1502), SITE(25440)); if (!truthy(t39824)) { t39824 = ({ const Value t39826[] = {Value(400.0)}; construct(global(NM(540), SITE(25442)), t39826, uint32_t(1)); }); set(t39825, NM(1502), t39824, SITE(25441)); } t39824; }); Value E3_22147 = ({ const Value t39828 = G.drawRoad_6729; Value t39827 = get(t39828, NM(1503), SITE(25443)); if (!truthy(t39827)) { t39827 = ({ const Value t39829[] = {Value(400.0)}; construct(global(NM(540), SITE(25445)), t39829, uint32_t(1)); }); set(t39828, NM(1503), t39827, SITE(25444)); } t39827; }); double z2_22148 = (zA_22124 + 0.3); double zb_22149 = (Jmax(3.0, ({ double t39830 = (4.6 * num(f3_19921->v)); (t39830 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); })) - num(dz_19913->v)); Value own__22150 = f2377(({ const Value t39831 = get(RR_22118, NM(1454), SITE(25446)); !t39831.none() ? t39831 : get(get(world_19902, NM(79), SITE(25447)), NM(1454), SITE(25448)); }), doy_19946); Value floor__22151 = (truthy(({ const Value t39832 = global(NM(175), SITE(25449)); ({ const Value t39833[] = {own__22150}; invoke(t39832, NM(1504), SITE(25450), t39833, uint32_t(1)); }); })) ? own__22150 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_22152 = (({ Value t39838 = ({ const Value t39834 = global(NM(14), SITE(25451)); ({ Arr* t39835 = array(1); spread(t39835, floor__22151); const Value t39835r = invoke(t39834, NM(251), SITE(25452), t39835->a, uint32_t(t39835->n)); keep(t39835); t39835r; }); }); (num(t39838) - num(({ const Value t39836 = global(NM(14), SITE(25453)); ({ Arr* t39837 = array(1); spread(t39837, floor__22151); const Value t39837r = invoke(t39836, NM(252), SITE(25454), t39837->a, uint32_t(t39837->n)); keep(t39837); t39837r; }); }))); }) < 34.0);
{ double i_22162 = 0.0;
for (; (i_22162 <= M7_20037); (i_22162 = (i_22162 + 1.0))) {
{
(void)({ double t39841 = i_22162; ({ const double t39840 = (num(element(N__20041, i_22162)) - 0.6); put(E2_22146, Value(t39841), Value(t39840)); t39840; }); });
(void)({ double t39843 = i_22162; ({ const double t39842 = (num(element(N__20041, i_22162)) - 1.1); put(E3_22147, Value(t39843), Value(t39842)); t39842; }); });
}
} }
(void)({ const Value t39844 = c2_19900->v; invoke(t39844, NM(180), SITE(25455), nullptr, uint32_t(0)); });
(void)f2448(E2_22146, Value(0.12), M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)f2449(E3_22147, undefined, M7_20037, c2_19900, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)({ const Value t39845 = c2_19900->v; invoke(t39845, NM(185), SITE(25456), nullptr, uint32_t(0)); });
(void)({ Value t39850 = c2_19900->v; ({ const Value t39849 = ({ const Value t39846[] = {({ const Value t39847 = L3_19957->v; ({ const Value t39848[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t39847, NM(297), SITE(25457), t39848, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t39846, uint32_t(1)); }); set(t39850, NM(27), t39849, SITE(25458)); t39849; }); });
(void)({ const Value t39851 = c2_19900->v; invoke(t39851, NM(182), SITE(25459), nullptr, uint32_t(0)); });
(void)({ const Value t39852 = c2_19900->v; invoke(t39852, NM(180), SITE(25460), nullptr, uint32_t(0)); });
(void)f2448(E3_22147, Value(0.12), M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
{ double i_22163 = M7_20037;
for (; (i_22163 >= 0.0); (i_22163 = (i_22163 - 1.0))) {
(void)({ const Value t39854 = c2_19900->v; ({ const Value t39855[] = {f2364(add(X02_20035->v, Value((i_22163 * dX_20034))), Value(zb_22149), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(element(P15_20038, i_22163), Value(0.12)), Value(zb_22149), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t39854, NM(186), SITE(25461), t39855, uint32_t(2)); }); });
} }
(void)({ const Value t39856 = c2_19900->v; invoke(t39856, NM(185), SITE(25462), nullptr, uint32_t(0)); });
(void)({ Value t39863 = c2_19900->v; ({ const Value t39862 = ({ const Value t39857[] = {f2381(({ const Value t39858 = L3_19957->v; ({ const Value t39859[] = {({ const Value t39860 = floor__22151; ({ const Value t39861[] = {Value(function(w2352, "", 1, {}, 2))}; invoke(t39860, NM(16), SITE(25463), t39861, uint32_t(1)); }); })}; invoke(t39858, NM(297), SITE(25464), t39859, uint32_t(1)); }); }), Value(0.6), snowy7_19989, white2_19951)}; call(G.css2_1896, undefined, t39857, uint32_t(1)); }); set(t39863, NM(27), t39862, SITE(25465)); t39862; }); });
(void)({ const Value t39864 = c2_19900->v; invoke(t39864, NM(182), SITE(25466), nullptr, uint32_t(0)); });
const Value t39865 = listOf(f2350(z2_22148, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a3_22153 = element(t39865, 0.0); Value b2_22154 = element(t39865, 1.0);
double j_22155 = (1.0 - num(({ const Value t39866[] = {Value(((num(smear_20001->v) - 0.3) / 0.3))}; call(G.clamp4_256, undefined, t39866, uint32_t(1)); })));
if (slabs2_22152) {
{
(void)({ const Value t39867 = c2_19900->v; invoke(t39867, NM(180), SITE(25467), nullptr, uint32_t(0)); });
{ double e_22165 = 1.0;
for (; (e_22165 < 6.0); (e_22165 = (e_22165 + 1.0))) {
{
double zl_22166 = ((z2_22148 - 0.5) - (e_22165 * 1.5));
if ((zl_22166 < zb_22149)) {
break;
}
{ double i_22167 = 0.0;
for (; (i_22167 <= M7_20037); (i_22167 = (i_22167 + 1.0))) {
(void)({ const Value t39870 = c2_19900->v; const Value t39871 = element(t39870, (truthy(i_22167) ? TX(116) : TX(117))); ({ const Value t39872[] = {f2364(add(X02_20035->v, Value((i_22167 * dX_20034))), Value(zl_22166), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(element(P15_20038, i_22167), Value(0.12)), Value(zl_22166), yh_19933, H0_19930, f3_19921, dz_19913))}; call(t39871, t39870, t39872, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t39876 = c2_19900->v; ({ const Value t39875 = ({ const Value t39873[] = {({ const Value t39874[] = {line9_19996->v, G.BLACK7_1975, Value(0.4)}; call(G.mixc2_1897, undefined, t39874, uint32_t(3)); }), Value(0.3)}; call(G.css2_1896, undefined, t39873, uint32_t(2)); }); set(t39876, NM(179), t39875, SITE(25468)); t39875; }); });
(void)({ const double t39877 = 0.8; set(c2_19900->v, NM(183), Value(t39877), SITE(25469)); t39877; });
(void)({ const Value t39878 = c2_19900->v; invoke(t39878, NM(184), SITE(25470), nullptr, uint32_t(0)); });
}
}
if ((slabs2_22152 && (j_22155 > 0.05))) {
{
double to2_22168 = Jmax(zb_22149, (z2_22148 - 8.0));
(void)({ const Value t39879 = c2_19900->v; invoke(t39879, NM(180), SITE(25471), nullptr, uint32_t(0)); });
{ double X_22169 = (std::floor((num(a3_22153) / 1.5)) * 1.5);
for (; less(Value(X_22169), b2_22154, 0); (void)(X_22169 = (X_22169 + 1.5))) {
{
(void)({ const Value t39881 = c2_19900->v; ({ const Value t39882[] = {f2364(Value(X_22169), Value((z2_22148 - 0.5)), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(({ const Value t39883 = world_19902; ({ const Value t39884[] = {Value(X_22169)}; invoke(t39883, NM(42), SITE(25472), t39884, uint32_t(1)); }); }), Value(0.12)), Value((z2_22148 - 0.5)), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t39881, NM(187), SITE(25473), t39882, uint32_t(2)); }); });
(void)({ const Value t39885 = c2_19900->v; ({ const Value t39886[] = {f2364(Value(X_22169), Value(to2_22168), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(({ const Value t39887 = world_19902; ({ const Value t39888[] = {Value(X_22169)}; invoke(t39887, NM(42), SITE(25474), t39888, uint32_t(1)); }); }), Value(0.12)), Value(to2_22168), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t39885, NM(186), SITE(25475), t39886, uint32_t(2)); }); });
}
} }
(void)({ Value t39892 = c2_19900->v; ({ const Value t39891 = ({ const Value t39889[] = {({ const Value t39890[] = {line9_19996->v, G.BLACK7_1975, Value(0.4)}; call(G.mixc2_1897, undefined, t39890, uint32_t(3)); }), Value((0.45 * j_22155))}; call(G.css2_1896, undefined, t39889, uint32_t(2)); }); set(t39892, NM(179), t39891, SITE(25476)); t39891; }); });
(void)({ const double t39893 = 0.8; set(c2_19900->v, NM(183), Value(t39893), SITE(25477)); t39893; });
(void)({ const Value t39894 = c2_19900->v; invoke(t39894, NM(184), SITE(25478), nullptr, uint32_t(0)); });
}
}
if (truthy(open__22120)) {
(void)({ const Value t39895 = c2_19900->v; invoke(t39895, NM(40), SITE(25479), nullptr, uint32_t(0)); });
}
}
}
if (town2_22119) {
(void)({ double t39898 = (num(f2409(s2_19923->v, world_19902)) - 0.1); double t39899 = ({ double t39897 = (7.0 - num(dz_19913->v)); Jmax(t39897, (({ double t39896 = (4.6 * num(f3_19921->v)); (t39896 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); }) - num(dz_19913->v))); }); Value t39900 = get(world_19902, NM(42), SITE(25480)); f2136(Value(t39898), Value(t39899), t39900, get(world_19902, NM(42), SITE(25481)), near13_20044, box10_19901, right_19935, c2_19900, tone3_20000, line9_19996, L3_19957, airy2_19998, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, frost_19990, snowy7_19989, white2_19951, ground5_19993, st4_19903, here3_19928); });
}
if (town2_22119) {
(void)f2345(rested_20105, X02_20035, X12_20036, near13_20044, f3_19921, dz_19913, smear_20001, PX_19936, PY_19937, world_19902, L3_19957, line9_19996, c2_19900, box10_19901, glare2_19974, land2_19918, white2_19951, here3_19928, bare6_19948, autumn2_19947, sunEl_19940, doy_19946, rests_19904, airy2_19998, tone3_20000, SOFT9_19960, herd_20115, time_19915, dust2_20116, veh_20157, turn6_19917, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, carX_19931, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, vel_19909, k_19920, bot_19934, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, thick_19976, win3_19979, hour_19975, dew_20003, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, ride6_20155, lives_20107, animal_20113, headlamp_20159, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
double z0_22131 = zA_22124; double zMin_22132 = Jmax(8.5, (({ double t39901 = (num(eye4_19929->v) * num(f3_19921->v)); (t39901 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); }) - 1.0));
if (truthy(({ const bool t39902 = !town2_22119; t39902 ? Value(t39902) : open__22120; }))) {
{ double e_22171 = 0.0;
for (; (e_22171 < 12.0); (e_22171 = (e_22171 + 1.0))) {
{
double z2_22172 = f2353(e_22171, z0_22131); double m4_22173 = (num(f3_19921->v) / num(add(Value(z2_22172), dz_19913->v))); const Value t39904 = listOf(f2350(z2_22172, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a3_22174 = element(t39904, 0.0); Value b2_22175 = element(t39904, 1.0);
if ((less(add(Value(z2_22172), dz_19913->v), Value(zMin_22132), 0) || (less(add(Value(z2_22172), dz_19913->v), Value(19.0), 0) && less(dz_19913->v, Value(0.0), 1)))) {
continue;
}
double gap3_22176 = ((dryland_22122 ? 2.2 : (stony_22123 ? 1.0 : 0.62)) * ((e_22171 > 4.0) ? 0.82 : 1.0)); double i0_22177 = std::floor((num(a3_22174) / gap3_22176)); double i1_22178 = std::ceil((num(b2_22175) / gap3_22176));
if ((less(q2_22117, Value(0.97), 0) && !truthy(get(RR_22118, NM(1309), SITE(25482))))) {
{
for (Walk t39905(listed({Value(0.0), Value(1.0)})); t39905.next();) { Value two8_22179 = t39905.now();
{
(void)({ const Value t39906 = c2_19900->v; invoke(t39906, NM(180), SITE(25483), nullptr, uint32_t(0)); });
{ double i_22180 = i0_22177;
for (; (i_22180 <= i1_22178); (i_22180 = (i_22180 + 1.0))) {
{
Value r_22181 = ({ const Value t39908[] = {get(world_19902, NM(137), SITE(25484)), Value((700.0 + e_22171)), Value(i_22180)}; call(G.hash_260, undefined, t39908, uint32_t(3)); }); double some2_22182 = (dryland_22122 ? 0.5 : (stony_22123 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t39909[] = {get(world_19902, NM(137), SITE(25485)), Value((704.0 + e_22171)), Value(i_22180)}; call(G.hash_260, undefined, t39909, uint32_t(3)); }), Value(0.5), 0))), two8_22179) || less(r_22181, Value(some2_22182), 1)) || ((mow_22126 && (e_22171 > 2.0)) && less(({ const Value t39910[] = {get(world_19902, NM(137), SITE(25486)), Value((708.0 + e_22171)), Value(i_22180)}; call(G.hash_260, undefined, t39910, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_22183 = (({ double t39911 = i_22180; (t39911 + (num(r_22181) / some2_22182)); }) * gap3_22176);
if (f2348(X_22183, z2_22172, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048)) {
continue;
}
double zi_22184 = ((e_22171 > 2.0) ? (z2_22172 * (1.0 - (0.11 * num(({ const Value t39912[] = {get(world_19902, NM(137), SITE(25487)), Value(703.0), Value(i_22180)}; call(G.hash_260, undefined, t39912, uint32_t(3)); }))))) : z2_22172); Value x_22185 = f2364(Value(X_22183), Value(zi_22184), carX_19931, s2_19923, f3_19921, dz_19913); double y_22186 = (f2365(({ const Value t39913 = world_19902; ({ const Value t39914[] = {Value(X_22183)}; invoke(t39913, NM(42), SITE(25488), t39914, uint32_t(1)); }); }), Value(zi_22184), yh_19933, H0_19930, f3_19921, dz_19913) + 1.5); double t_22187 = (((0.12 + (0.34 * Jpow(num(({ const Value t39915[] = {get(world_19902, NM(137), SITE(25489)), Value((706.0 + e_22171)), Value(i_22180)}; call(G.hash_260, undefined, t39915, uint32_t(3)); })), 1.6))) * m4_22173) * (dryland_22122 ? 1.2 : 1.0)); double sway2_22188 = ({ double t39918 = (truthy(WX_19958->v) ? (num(({ const Value t39916 = WX_19958->v; ({ const Value t39917[] = {Value(X_22183), Value(i_22180)}; invoke(t39916, NM(1447), SITE(25490), t39917, uint32_t(2)); }); })) * t_22187) : 0.0); (t39918 - (num(q2_22117) * 10.0)); }); double nb_22189 = (3.0 + double(i32((i_22180 * 7.0)) & i32(3.0)));
{ double j_22190 = 0.0;
for (; (j_22190 < nb_22189); (j_22190 = (j_22190 + 1.0))) {
{
Value u_22191 = ({ const Value t39920[] = {Value(i_22180), Value(j_22190), Value(e_22171)}; call(G.hash_260, undefined, t39920, uint32_t(3)); }); Value X13_22192 = add(x_22185, Value(((((num(u_22191) - 0.5) * gap3_22176) * m4_22173) * 0.7))); double T6_22193 = (t_22187 * (0.55 + (0.6 * num(({ const Value t39921[] = {Value(i_22180), Value(j_22190), Value(9.0)}; call(G.hash_260, undefined, t39921, uint32_t(3)); })))));
(void)({ const Value t39922 = c2_19900->v; ({ const Value t39923[] = {X13_22192, Value(y_22186)}; invoke(t39922, NM(187), SITE(25491), t39923, uint32_t(2)); }); });
(void)({ const Value t39924 = c2_19900->v; ({ const Value t39925[] = {X13_22192, Value((y_22186 - (T6_22193 * 0.7))), ({ Value t39926 = add(X13_22192, Value(sway2_22188)); add(t39926, Value(((num(u_22191) - 0.5) * 5.0))); }), Value((y_22186 - T6_22193))}; invoke(t39924, NM(243), SITE(25492), t39925, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t39931 = c2_19900->v; ({ const Value t39930 = ({ const Value t39927[] = {(truthy(two8_22179) ? leaf4_22127 : ({ const Value t39928[] = {leaf4_22127, (truthy(double(i32(e_22171) & i32(1.0))) ? G.BLACK7_1975 : pale2_19995->v), Value((truthy(double(i32(e_22171) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc2_1897, undefined, t39928, uint32_t(3)); })), Value(({ double t39929 = (0.6 + (0.3 * num(get(L3_19957->v, NM(293), SITE(25493))))); (t39929 * (1.0 - num(q2_22117))); }))}; call(G.css2_1896, undefined, t39927, uint32_t(2)); }); set(t39931, NM(179), t39930, SITE(25494)); t39930; }); });
(void)({ const double t39932 = 1.0; set(c2_19900->v, NM(183), Value(t39932), SITE(25495)); t39932; });
(void)({ const Value t39933 = c2_19900->v; invoke(t39933, NM(184), SITE(25496), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_22117, Value(0.03), 1)) {
{
(void)({ const Value t39934 = c2_19900->v; invoke(t39934, NM(180), SITE(25497), nullptr, uint32_t(0)); });
double g2_22194 = (gap3_22176 * 2.2);
{ double i_22195 = std::floor(((num(a3_22174) - num(smear_20001->v)) / g2_22194));
for (; ({ double t39936 = i_22195; (t39936 <= ((num(b2_22175) / g2_22194) + 1.0)); }); (i_22195 = (i_22195 + 1.0))) {
{
Value r_22196 = ({ const Value t39937[] = {get(world_19902, NM(137), SITE(25498)), Value((712.0 + e_22171)), Value(i_22195)}; call(G.hash_260, undefined, t39937, uint32_t(3)); });
if (less(r_22196, Value(0.8), 1)) {
continue;
}
double X_22197 = (({ double t39938 = i_22195; (t39938 + (num(r_22196) / 0.8)); }) * g2_22194);
if (f2348(X_22197, z2_22172, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048)) {
continue;
}
double y_22198 = ({ double t39942 = f2365(({ const Value t39939 = world_19902; ({ const Value t39940[] = {Value(X_22197)}; invoke(t39939, NM(42), SITE(25499), t39940, uint32_t(1)); }); }), Value(z2_22172), yh_19933, H0_19930, f3_19921, dz_19913); (t39942 - ((0.08 + (0.3 * num(({ const Value t39941[] = {get(world_19902, NM(137), SITE(25500)), Value((718.0 + e_22171)), Value(i_22195)}; call(G.hash_260, undefined, t39941, uint32_t(3)); })))) * m4_22173)); }); double W9_22199 = (num(smear_20001->v) * (0.5 + (0.72 * num(({ const Value t39943[] = {get(world_19902, NM(137), SITE(25501)), Value((719.0 + e_22171)), Value(i_22195)}; call(G.hash_260, undefined, t39943, uint32_t(3)); })))));
(void)({ const Value t39944 = c2_19900->v; ({ const Value t39945[] = {f2364(Value((X_22197 - W9_22199)), Value(z2_22172), carX_19931, s2_19923, f3_19921, dz_19913), Value((y_22198 - (({ Value t39950 = ({ const Value t39946 = world_19902; ({ const Value t39947[] = {Value((X_22197 - W9_22199))}; invoke(t39946, NM(42), SITE(25502), t39947, uint32_t(1)); }); }); (num(t39950) - num(({ const Value t39948 = world_19902; ({ const Value t39949[] = {Value(X_22197)}; invoke(t39948, NM(42), SITE(25503), t39949, uint32_t(1)); }); }))); }) * m4_22173)))}; invoke(t39944, NM(187), SITE(25504), t39945, uint32_t(2)); }); });
(void)({ const Value t39951 = c2_19900->v; ({ const Value t39952[] = {f2364(Value((X_22197 + W9_22199)), Value(z2_22172), carX_19931, s2_19923, f3_19921, dz_19913), Value((y_22198 - (({ Value t39957 = ({ const Value t39953 = world_19902; ({ const Value t39954[] = {Value((X_22197 + W9_22199))}; invoke(t39953, NM(42), SITE(25505), t39954, uint32_t(1)); }); }); (num(t39957) - num(({ const Value t39955 = world_19902; ({ const Value t39956[] = {Value(X_22197)}; invoke(t39955, NM(42), SITE(25506), t39956, uint32_t(1)); }); }))); }) * m4_22173)))}; invoke(t39951, NM(186), SITE(25507), t39952, uint32_t(2)); }); });
}
} }
(void)({ Value t39961 = c2_19900->v; ({ const Value t39960 = ({ const Value t39958[] = {(truthy(double(i32(e_22171) & i32(1.0))) ? leaf4_22127 : lo_22128), Value(({ double t39959 = (0.62 * num(q2_22117)); (t39959 * (0.4 + (0.6 * Jmax(num(get(L3_19957->v, NM(293), SITE(25508))), 0.35)))); }))}; call(G.css2_1896, undefined, t39958, uint32_t(2)); }); set(t39961, NM(179), t39960, SITE(25509)); t39960; }); });
(void)({ const double t39962 = 1.5; set(c2_19900->v, NM(183), Value(t39962), SITE(25510)); t39962; });
(void)({ const Value t39963 = c2_19900->v; invoke(t39963, NM(184), SITE(25511), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t39971 = ({ const Value t39970 = ({ const Value t39969 = ({ const Value t39968 = ({ const Value t39967 = ({ const Value t39966 = ({ const Value t39965 = ({ const bool t39964 = !town2_22119; t39964 ? Value(t39964) : open__22120; }); !truthy(t39965) ? t39965 : Value(!dryland_22122); }); !truthy(t39966) ? t39966 : Value(!truthy(get(RR_22118, NM(1309), SITE(25512)))); }); !truthy(t39967) ? t39967 : Value(less(white2_19951->v, Value(0.15), 0)); }); !truthy(t39968) ? t39968 : Value((summer3_22125 > 0.3)); }); !truthy(t39969) ? t39969 : Value(less(autumn2_19947->v, Value(0.7), 0)); }); !truthy(t39970) ? t39970 : Value(less(q2_22117, Value(0.55), 0)); }); !truthy(t39971) ? t39971 : Value(less(get(L3_19957->v, NM(224), SITE(25513)), Value(0.99), 0)); }))) {
{
Value cols3_22200 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_22201 = 0.0;
for (; (e_22201 < 9.0); (e_22201 = (e_22201 + 1.0))) {
{
double z2_22202 = ((e_22201 < 3.0) ? ((zA_22124 - 1.0) - (e_22201 * 2.0)) : (f2353((e_22201 + 2.0), z0_22131) - 0.3));
if (less(add(Value(z2_22202), dz_19913->v), Value(zMin_22132), 0)) {
break;
}
double m4_22203 = (num(f3_19921->v) / num(add(Value(z2_22202), dz_19913->v))); const Value t39973 = listOf(f2350(z2_22202, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a3_22204 = element(t39973, 0.0); Value b2_22205 = element(t39973, 1.0);
{ double i_22206 = std::floor((num(a3_22204) / 1.3));
for (; ({ double t39975 = i_22206; (t39975 < (num(b2_22205) / 1.3)); }); (i_22206 = (i_22206 + 1.0))) {
{
Value r_22207 = ({ const Value t39976[] = {get(world_19902, NM(137), SITE(25514)), Value((724.0 + e_22201)), Value(i_22206)}; call(G.hash_260, undefined, t39976, uint32_t(3)); }); double X_22208 = (num(add(Value(i_22206), r_22207)) * 1.3);
if ((less(r_22207, Value(({ double t39979 = (0.1 + (0.4 * num(({ const Value t39977[] = {get(world_19902, NM(137), SITE(25515)), Value(727.0), Value((X_22208 / 60.0))}; call(G.noise_261, undefined, t39977, uint32_t(3)); })))); (t39979 * num(({ const Value t39978 = get(RR_22118, NM(1328), SITE(25516)); !t39978.none() ? t39978 : Value(1.0); }))); })), 1) || f2348(X_22208, z2_22202, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048))) {
continue;
}
(void)({ Value t39989 = c2_19900->v; ({ const Value t39988 = ({ const Value t39980[] = {({ const Value t39981 = L3_19957->v; ({ const Value t39982[] = {element(cols3_22200, double(i32(num(({ double t39985 = ((num(({ const Value t39983[] = {get(world_19902, NM(137), SITE(25517)), Value(728.0), Value((X_22208 / 90.0))}; call(G.noise_261, undefined, t39983, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t39985), ({ const Value t39984[] = {get(world_19902, NM(137), SITE(25518)), Value(729.0), Value(i_22206)}; call(G.hash_260, undefined, t39984, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t39981, NM(297), SITE(25519), t39982, uint32_t(1)); }); }), Value(({ double t39987 = (0.9 * (1.0 - (num(q2_22117) / 0.55))); (t39987 * (1.0 - num(({ const Value t39986[] = {get(L3_19957->v, NM(224), SITE(25520)), Value(0.4), Value(0.99)}; call(G.ease_259, undefined, t39986, uint32_t(3)); })))); }))}; call(G.css2_1896, undefined, t39980, uint32_t(2)); }); set(t39989, NM(27), t39988, SITE(25521)); t39988; }); });
Value x_22209 = f2364(Value(X_22208), Value(z2_22202), carX_19931, s2_19923, f3_19921, dz_19913); double y_22210 = f2365(({ const Value t39990 = world_19902; ({ const Value t39991[] = {Value(X_22208)}; invoke(t39990, NM(42), SITE(25522), t39991, uint32_t(1)); }); }), Value(z2_22202), yh_19933, H0_19930, f3_19921, dz_19913); double up6_22211 = ((0.22 + (((e_22201 < 3.0) ? 0.4 : 0.2) * num(r_22207))) * m4_22203);
if (((m4_22203 > 16.0) && less(q2_22117, Value(0.3), 0))) {
{
(void)({ const Value t39992 = c2_19900->v; invoke(t39992, NM(180), SITE(25523), nullptr, uint32_t(0)); });
(void)({ const Value t39993 = c2_19900->v; ({ const Value t39994[] = {add(x_22209, Value(((num(r_22207) - 0.3) * 5.0))), Value(y_22210)}; invoke(t39993, NM(187), SITE(25524), t39994, uint32_t(2)); }); });
(void)({ const Value t39995 = c2_19900->v; ({ const Value t39996[] = {x_22209, Value((y_22210 - (up6_22211 * 0.5))), x_22209, Value((y_22210 - up6_22211))}; invoke(t39995, NM(243), SITE(25525), t39996, uint32_t(4)); }); });
(void)({ Value t39999 = c2_19900->v; ({ const Value t39998 = ({ const Value t39997[] = {lo_22128, Value(0.8)}; call(G.css2_1896, undefined, t39997, uint32_t(2)); }); set(t39999, NM(179), t39998, SITE(25526)); t39998; }); });
(void)({ const double t40000 = 1.0; set(c2_19900->v, NM(183), Value(t40000), SITE(25527)); t40000; });
(void)({ const Value t40001 = c2_19900->v; invoke(t40001, NM(184), SITE(25528), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40002 = c2_19900->v; invoke(t40002, NM(180), SITE(25529), nullptr, uint32_t(0)); });
(void)({ const Value t40003 = c2_19900->v; ({ const Value t40004[] = {x_22209, Value((y_22210 - up6_22211)), Value(Jmax(1.3, (0.055 * m4_22203))), Value(0.0), Value(G.TAU34_1959)}; invoke(t40003, NM(196), SITE(25530), t40004, uint32_t(5)); }); });
(void)({ const Value t40005 = c2_19900->v; invoke(t40005, NM(182), SITE(25531), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t40007 = stony_22123; !t40007 ? Value(t40007) : ({ const bool t40006 = !town2_22119; t40006 ? Value(t40006) : open__22120; }); }))) {
{
Value tops2_22212 = Value(array());
(void)({ const Value t40008 = c2_19900->v; invoke(t40008, NM(180), SITE(25532), nullptr, uint32_t(0)); });
{ double e_22213 = 0.0;
for (; (e_22213 < 7.0); (e_22213 = (e_22213 + 1.0))) {
{
double z2_22214 = ((e_22213 < 3.0) ? ((zA_22124 - 0.6) - (e_22213 * 2.1)) : (f2353((e_22213 + 3.0), z0_22131) - 0.5));
if (less(add(Value(z2_22214), dz_19913->v), Value(zMin_22132), 0)) {
break;
}
double m4_22215 = (num(f3_19921->v) / num(add(Value(z2_22214), dz_19913->v))); const Value t40010 = listOf(f2350(z2_22214, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a3_22216 = element(t40010, 0.0); Value b2_22217 = element(t40010, 1.0);
{ double i_22218 = std::floor((num(a3_22216) / 2.3));
for (; ({ double t40012 = i_22218; (t40012 < (num(b2_22217) / 2.3)); }); (i_22218 = (i_22218 + 1.0))) {
{
Value r_22219 = ({ const Value t40013[] = {get(world_19902, NM(137), SITE(25533)), Value((734.0 + e_22213)), Value(i_22218)}; call(G.hash_260, undefined, t40013, uint32_t(3)); }); double X_22220 = (num(add(Value(i_22218), r_22219)) * 2.3);
if ((less(r_22219, Value(0.45), 1) || f2348(X_22220, z2_22214, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048))) {
continue;
}
Value x_22221 = f2364(Value(X_22220), Value(z2_22214), carX_19931, s2_19923, f3_19921, dz_19913); double y_22222 = (f2365(({ const Value t40014 = world_19902; ({ const Value t40015[] = {Value(X_22220)}; invoke(t40014, NM(42), SITE(25534), t40015, uint32_t(1)); }); }), Value(z2_22214), yh_19933, H0_19930, f3_19921, dz_19913) + 1.0); double u_22223 = (((0.12 + (((0.8 * num(r_22219)) * num(r_22219)) * 2.0)) * m4_22215) * 0.6); double W9_22224 = (u_22223 + ((num(smear_20001->v) * m4_22215) * 0.25));
if ((u_22223 > 1.0)) {
(void)({ const Value t40016 = tops2_22212; ({ const Value t40017[] = {x_22221, Value(y_22222), Value(u_22223), Value(W9_22224)}; invoke(t40016, NM(2), SITE(25535), t40017, uint32_t(4)); }); });
}
(void)({ const Value t40018 = c2_19900->v; ({ const Value t40019[] = {Value((num(x_22221) - W9_22224)), Value(y_22222)}; invoke(t40018, NM(187), SITE(25536), t40019, uint32_t(2)); }); });
(void)({ const Value t40020 = c2_19900->v; ({ const Value t40021[] = {Value((num(x_22221) - (W9_22224 * 0.6))), Value((y_22222 - (u_22223 * 0.75)))}; invoke(t40020, NM(186), SITE(25537), t40021, uint32_t(2)); }); });
(void)({ const Value t40022 = c2_19900->v; ({ const Value t40023[] = {add(x_22221, Value((W9_22224 * 0.3))), Value((y_22222 - (u_22223 * 0.9)))}; invoke(t40022, NM(186), SITE(25538), t40023, uint32_t(2)); }); });
(void)({ const Value t40024 = c2_19900->v; ({ const Value t40025[] = {add(x_22221, Value(W9_22224)), Value((y_22222 - (u_22223 * 0.2)))}; invoke(t40024, NM(186), SITE(25539), t40025, uint32_t(2)); }); });
(void)({ const Value t40026 = c2_19900->v; ({ const Value t40027[] = {add(x_22221, Value((W9_22224 * 0.9))), Value(y_22222)}; invoke(t40026, NM(186), SITE(25540), t40027, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t40031 = c2_19900->v; ({ const Value t40030 = ({ const Value t40028[] = {({ const Value t40029[] = {rock3_19994->v, G.BLACK7_1975, Value(0.16)}; call(G.mixc2_1897, undefined, t40029, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_22117))))}; call(G.css2_1896, undefined, t40028, uint32_t(2)); }); set(t40031, NM(27), t40030, SITE(25541)); t40030; }); });
(void)({ const Value t40032 = c2_19900->v; invoke(t40032, NM(182), SITE(25542), nullptr, uint32_t(0)); });
(void)({ Value t40035 = c2_19900->v; ({ const Value t40034 = ({ const Value t40033[] = {line9_19996->v, Value((0.35 * (1.0 - num(q2_22117))))}; call(G.css2_1896, undefined, t40033, uint32_t(2)); }); set(t40035, NM(179), t40034, SITE(25543)); t40034; }); });
(void)({ const double t40036 = 0.8; set(c2_19900->v, NM(183), Value(t40036), SITE(25544)); t40036; });
(void)({ const Value t40037 = c2_19900->v; invoke(t40037, NM(184), SITE(25545), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_22212, SITE(25546)))) {
{
(void)({ const Value t40038 = c2_19900->v; invoke(t40038, NM(180), SITE(25547), nullptr, uint32_t(0)); });
{ double i_22225 = 0.0;
for (; ({ double t40040 = i_22225; less(Value(t40040), lengthOf(tops2_22212, SITE(25548)), 0); }); (void)(i_22225 = (i_22225 + 4.0))) {
{
Value x_22226 = element(tops2_22212, i_22225); Value y_22227 = element(tops2_22212, (i_22225 + 1.0)); Value u_22228 = element(tops2_22212, (i_22225 + 2.0)); Value W9_22229 = element(tops2_22212, (i_22225 + 3.0));
(void)({ const Value t40041 = c2_19900->v; ({ const Value t40042[] = {Value((num(x_22226) - (num(W9_22229) * 0.6))), Value((num(y_22227) - (num(u_22228) * 0.75)))}; invoke(t40041, NM(187), SITE(25549), t40042, uint32_t(2)); }); });
(void)({ const Value t40043 = c2_19900->v; ({ const Value t40044[] = {add(x_22226, Value((num(W9_22229) * 0.3))), Value((num(y_22227) - (num(u_22228) * 0.9)))}; invoke(t40043, NM(186), SITE(25550), t40044, uint32_t(2)); }); });
(void)({ const Value t40045 = c2_19900->v; ({ const Value t40046[] = {add(x_22226, W9_22229), Value((num(y_22227) - (num(u_22228) * 0.2)))}; invoke(t40045, NM(186), SITE(25551), t40046, uint32_t(2)); }); });
(void)({ const Value t40047 = c2_19900->v; ({ const Value t40048[] = {add(x_22226, Value((num(W9_22229) * 0.25))), Value((num(y_22227) - (num(u_22228) * 0.52)))}; invoke(t40047, NM(186), SITE(25552), t40048, uint32_t(2)); }); });
(void)({ const Value t40049 = c2_19900->v; ({ const Value t40050[] = {Value((num(x_22226) - (num(W9_22229) * 0.55))), Value((num(y_22227) - (num(u_22228) * 0.5)))}; invoke(t40049, NM(186), SITE(25553), t40050, uint32_t(2)); }); });
(void)({ const Value t40051 = c2_19900->v; invoke(t40051, NM(185), SITE(25554), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t40055 = c2_19900->v; ({ const Value t40054 = ({ const Value t40052[] = {({ const Value t40053[] = {rock3_19994->v, pale2_19995->v, Value((0.13 + (0.15 * num(get(L3_19957->v, NM(293), SITE(25555))))))}; call(G.mixc2_1897, undefined, t40053, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_22117))))}; call(G.css2_1896, undefined, t40052, uint32_t(2)); }); set(t40055, NM(27), t40054, SITE(25556)); t40054; }); });
(void)({ const Value t40056 = c2_19900->v; invoke(t40056, NM(182), SITE(25557), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t40058 = ({ const Value t40057 = get(RR_22118, NM(218), SITE(25558)); !truthy(t40057) ? t40057 : Value(!town2_22119); }); !truthy(t40058) ? t40058 : Value(less(q2_22117, Value(0.97), 0)); }))) {
for (Walk t40059(get(RR_22118, NM(218), SITE(25559))); t40059.next();) { const Value t40060 = listOf(t40059.now()); Value name_22230 = element(t40060, 0.0); Value lo2_22231 = element(t40060, 1.0); Value hi_22232 = element(t40060, 2.0); Value share9_22233 = element(t40060, 3.0); Value col_22234 = element(t40060, 4.0);
{
Value G18_22235 = element(G.SHAPES2_2002, name_22230); Value C6_22236 = ({ const Value t40062 = ({ const Value t40061 = f2377(col_22234, doy_19946); truthy(t40061) ? t40061 : element(LEAFS2_19985->v, name_22230); }); truthy(t40062) ? t40062 : get(LEAFS2_19985->v, NM(1035), SITE(25560)); });
{ double e_22237 = 3.0;
for (; (e_22237 < 12.0); (e_22237 = (e_22237 + 1.0))) {
{
double z2_22238 = (f2353(e_22237, z0_22131) - 0.7); double m4_22239 = (num(f3_19921->v) / num(add(Value(z2_22238), dz_19913->v))); const Value t40064 = listOf(f2350(z2_22238, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a3_22240 = element(t40064, 0.0); Value b2_22241 = element(t40064, 1.0); double gap3_22242 = 3.1; double grow3_22243 = Jmin(1.0, ((num(add(Value(z2_22238), dz_19913->v)) - zMin_22132) / 0.8));
if ((grow3_22243 <= 0.0)) {
break;
}
(void)({ const Value t40065 = c2_19900->v; invoke(t40065, NM(180), SITE(25561), nullptr, uint32_t(0)); });
{ double i_22244 = std::floor(((num(a3_22240) - (num(hi_22232) * 1.5)) / gap3_22242));
for (; ({ double t40067 = i_22244; (t40067 <= (num(add(b2_22241, Value((num(hi_22232) * 1.5)))) / gap3_22242)); }); (i_22244 = (i_22244 + 1.0))) {
{
Value r_22245 = ({ const Value t40068[] = {get(world_19902, NM(137), SITE(25562)), Value(({ double t40069 = (760.0 + e_22237); (t40069 + (num(lo2_22231) * 90.0)); })), Value(i_22244)}; call(G.hash_260, undefined, t40068, uint32_t(3)); });
if (less(r_22245, Value((num(share9_22233) * ((0.35 + (1.3 * num(({ const Value t40070[] = {get(world_19902, NM(137), SITE(25563)), Value(758.0), Value(({ double t40071 = (i_22244 / 9.0); (t40071 + (e_22237 * 3.3)); }))}; call(G.noise_261, undefined, t40070, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_22246 = (({ double t40072 = i_22244; (t40072 + (num(r_22245) / num(share9_22233))); }) * gap3_22242);
if (f2348(X_22246, z2_22238, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048)) {
continue;
}
double zi_22247 = (z2_22238 * (1.0 - (0.1 * num(({ const Value t40073[] = {get(world_19902, NM(137), SITE(25564)), Value(759.0), Value(i_22244)}; call(G.hash_260, undefined, t40073, uint32_t(3)); }))))); double T6_22248 = (num(({ const Value t40074[] = {lo2_22231, hi_22232, ({ const Value t40075[] = {get(world_19902, NM(137), SITE(25565)), Value((757.0 + e_22237)), Value(i_22244)}; call(G.hash_260, undefined, t40075, uint32_t(3)); })}; call(G.mix3_257, undefined, t40074, uint32_t(3)); })) * m4_22239);
if (truthy(WX_19958->v)) {
{
(void)({ const double t40076 = m4_22239; set(WX_19958->v, NM(1417), Value(t40076), SITE(25566)); t40076; });
(void)({ const Value t40077 = f2364(s2_19923->v, Value(zi_22247), carX_19931, s2_19923, f3_19921, dz_19913); set(WX_19958->v, NM(620), t40077, SITE(25567)); t40077; });
(void)(G.BEND_2011 = ({ const Value t40078 = WX_19958->v; ({ const Value t40079[] = {f2364(Value(X_22246), Value(zi_22247), carX_19931, s2_19923, f3_19921, dz_19913), Value(i_22244), name_22230}; invoke(t40078, NM(465), SITE(25568), t40079, uint32_t(3)); }); }));
}
}
(void)({ const Value t40080[] = {c2_19900->v, ({ const Value t40084 = ({ const bool t40082 = (T6_22248 < 44.0); !t40082 ? Value(t40082) : get(element(G18_22235, double(i32(({ double t40081 = (i_22244 * 3.0); (t40081 + e_22237); })) & i32(3.0))), NM(620), SITE(25569)); }); truthy(t40084) ? t40084 : element(G18_22235, double(i32(({ double t40083 = (i_22244 * 3.0); (t40083 + e_22237); })) & i32(3.0))); }), f2364(Value(X_22246), Value(zi_22247), carX_19931, s2_19923, f3_19921, dz_19913), Value((f2365(({ const Value t40085 = world_19902; ({ const Value t40086[] = {Value(X_22246)}; invoke(t40085, NM(42), SITE(25570), t40086, uint32_t(1)); }); }), Value(zi_22247), yh_19933, H0_19930, f3_19921, dz_19913) + 2.0)), Value((T6_22248 * grow3_22243)), Value((1.15 + (((num(smear_20001->v) * m4_22239) * 0.3) / T6_22248)))}; call(G.poly_2012, undefined, t40080, uint32_t(6)); });
}
} }
(void)({ Value t40092 = c2_19900->v; ({ const Value t40091 = ({ const Value t40087[] = {({ const Value t40088[] = {f2381(({ const Value t40089 = L3_19957->v; ({ const Value t40090[] = {C6_22236}; invoke(t40089, NM(297), SITE(25571), t40090, uint32_t(1)); }); }), Value(0.8), snowy7_19989, white2_19951), get(L3_19957->v, NM(79), SITE(25572)), Value((0.3 * (1.0 - num(get(L3_19957->v, NM(293), SITE(25573))))))}; call(G.mixc2_1897, undefined, t40088, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_22117))))}; call(G.css2_1896, undefined, t40087, uint32_t(2)); }); set(t40092, NM(27), t40091, SITE(25574)); t40091; }); });
(void)({ const Value t40093 = c2_19900->v; invoke(t40093, NM(182), SITE(25575), nullptr, uint32_t(0)); });
if ((less(q2_22117, Value(0.5), 0) && !truthy(get(G18_22235, NM(305), SITE(25576))))) {
{
(void)({ Value t40096 = c2_19900->v; ({ const Value t40095 = ({ const Value t40094[] = {line9_19996->v, Value((0.3 * (1.0 - (2.0 * num(q2_22117)))))}; call(G.css2_1896, undefined, t40094, uint32_t(2)); }); set(t40096, NM(179), t40095, SITE(25577)); t40095; }); });
(void)({ const double t40097 = 0.8; set(c2_19900->v, NM(183), Value(t40097), SITE(25578)); t40097; });
(void)({ const Value t40098 = c2_19900->v; invoke(t40098, NM(184), SITE(25579), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2011 = Value(0.0));
}
} }
}
}
}
double G17_22134 = 340.0; double z_22135 = Jmin((zA_22124 - 3.6), (21.6 - num(off3_19911))); double m3_22136 = (num(f3_19921->v) / num(add(Value(z_22135), dz_19913->v))); const Value t40099 = listOf(f2350(z_22135, s2_19923, carX_19931, box10_19901, dz_19913, f3_19921, right_19935)); Value a2_22137 = element(t40099, 0.0); Value b_22138 = element(t40099, 1.0);
{ Box* j_22249 = box(Value(std::floor((num(a2_22137) / G17_22134))));
for (bool t40100 = false;; t40100 = true) { if (t40100) { j_22249 = box(j_22249->v); (j_22249->v = Value((num(j_22249->v) + 1.0)));
 } if (!({ Value t40101 = j_22249->v; less(t40101, Value(std::floor((num(b_22138) / G17_22134))), 2); })) break;
{
Value r_22250 = ({ const Value t40102[] = {get(world_19902, NM(137), SITE(25580)), Value(740.0), j_22249->v}; call(G.hash_260, undefined, t40102, uint32_t(3)); }); Value RF_22251 = element(RG_19914->v, get(({ const Value t40103 = world_19902; ({ const Value t40104[] = {Value((num(add(j_22249->v, Value(0.5))) * G17_22134)), Value(12.0)}; invoke(t40103, NM(54), SITE(25581), t40104, uint32_t(2)); }); }), NM(404), SITE(25582))); bool dryland2_22252 = !!truthy(get(RF_22251, NM(509), SITE(25583)));
if (truthy(({ const Value t40111 = ({ const Value t40108 = ({ const Value t40106 = ({ const Value t40105 = get(RF_22251, NM(130), SITE(25584)); !truthy(t40105) ? t40105 : Value(!truthy(get(RF_22251, NM(474), SITE(25585)))); }); truthy(t40106) ? t40106 : Value(town2_22119); }); truthy(t40108) ? t40108 : Value(less(r_22250, ({ const Value t40107 = get(RF_22251, NM(1505), SITE(25586)); !t40107.none() ? t40107 : Value((dryland2_22252 ? 0.55 : (less(get(RF_22251, NM(250), SITE(25587)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t40111) ? t40111 : ({ const Value t40109 = stations_20047->v; ({ const Value t40110[] = {Value(function(w2354, "", 1, {Value(reinterpret_cast<uint64_t>(j_22249), 0), Value(G17_22134)}, 2))}; invoke(t40109, NM(56), SITE(25588), t40110, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_22253 = (truthy(get(RF_22251, NM(1462), SITE(25589))) ? (less(r_22250, Value(0.3), 0) ? TX(1409) : TX(1934)) : ((dryland2_22252 || less(r_22250, Value(0.36), 0)) ? TX(339) : TX(1934))); Value runs5_22255 = Value(array());
{
double A4_22258 = ((num(j_22249->v) * G17_22134) + 12.0); double B14_22259 = ({ double t40113 = (((num(j_22249->v) * G17_22134) + G17_22134) - 12.0); (t40113 - (90.0 * num(({ const Value t40112[] = {get(world_19902, NM(137), SITE(25590)), Value(741.0), j_22249->v}; call(G.hash_260, undefined, t40112, uint32_t(3)); })))); });
Value from3_22260 = null;
{ double X_22261 = A4_22258;
for (; (X_22261 < (B14_22259 + 12.0)); (void)(X_22261 = (X_22261 + 12.0))) {
{
bool ok2_22262 = ((((X_22261 + 12.0) <= B14_22259) && !f2348(X_22261, MISSING, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048)) && !f2348((X_22261 + 12.0), MISSING, world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, town2_22119, near13_20044, open__22120, stop2_20048));
if ((ok2_22262 && equal(from3_22260, null))) {
(void)(from3_22260 = Value(X_22261));
}
if ((!ok2_22262 && !equal(from3_22260, null))) {
{
double g_22263 = (equal(kind3_22253, TX(1409)) ? 0.0 : (equal(kind3_22253, TX(339)) ? 3.2 : 2.4)); Value A5_22264 = (truthy(g_22263) ? Value((std::ceil((num(from3_22260) / g_22263)) * g_22263)) : from3_22260); double B15_22265 = (truthy(g_22263) ? (std::floor((X_22261 / g_22263)) * g_22263) : X_22261);
if ((less(Value(B15_22265), a2_22137, 1) && less(A5_22264, b_22138, 0))) {
(void)({ const Value t40115 = runs5_22255; ({ const Value t40116[] = {listed({Value(Jmax(num(A5_22264), num(a2_22137))), Value(Jmin(B15_22265, num(b_22138))), A5_22264, Value(B15_22265)})}; invoke(t40115, NM(2), SITE(25591), t40116, uint32_t(1)); }); });
}
(void)(from3_22260 = null);
}
}
}
} }
}
for (Walk t40117(runs5_22255); t40117.next();) { const Value t40118 = listOf(t40117.now()); Value xa_22266 = element(t40118, 0.0); Value xb_22267 = element(t40118, 1.0); Value A4_22268 = element(t40118, 2.0); Value B14_22269 = element(t40118, 3.0);
{
if (((num(xb_22267) - num(xa_22266)) < 0.1)) {
continue;
}
double n3_22270 = Jmax(2.0, std::ceil(((num(xb_22267) - num(xa_22266)) / 3.0)));
if (equal(kind3_22253, TX(1409))) {
{
Value XS_22281 = Value(array());
{
Value X_22289 = xa_22266;
while (less(X_22289, xb_22267, 0)) {
{
(void)({ const Value t40119 = XS_22281; ({ const Value t40120[] = {X_22289}; invoke(t40119, NM(2), SITE(25592), t40120, uint32_t(1)); }); });
double st5_22290 = ((std::floor(((num(X_22289) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_22117, Value(0.6), 0) && less(Value(st5_22290), xb_22267, 0))) {
(void)({ const Value t40121 = XS_22281; ({ const Value t40122[] = {Value((st5_22290 - 0.05))}; invoke(t40121, NM(2), SITE(25593), t40122, uint32_t(1)); }); });
}
(void)(X_22289 = (less(q2_22117, Value(0.6), 0) ? Value(st5_22290) : add(X_22289, Value(1.86))));
}
}
(void)({ const Value t40123 = XS_22281; ({ const Value t40124[] = {xb_22267}; invoke(t40123, NM(2), SITE(25594), t40124, uint32_t(1)); }); });
}

(void)({ const Value t40125 = c2_19900->v; invoke(t40125, NM(180), SITE(25595), nullptr, uint32_t(0)); });
(void)({ const Value t40126 = XS_22281; ({ const Value t40127[] = {Value(function(w2361, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), world_19902, q2_22117, A4_22268, B14_22269, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(z_22135), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(m3_22136), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t40126, NM(21), SITE(25596), t40127, uint32_t(1)); }); });
{ double i_22299 = (num(lengthOf(XS_22281, SITE(25597))) - 1.0);
for (; (i_22299 >= 0.0); (i_22299 = (i_22299 - 1.0))) {
{
const Value t40129 = listOf(f2359(element(XS_22281, i_22299), Value(0.0), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); Value x_22300 = element(t40129, 0.0); Value y_22301 = element(t40129, 1.0);
(void)({ const Value t40130 = c2_19900->v; ({ const Value t40131[] = {x_22300, add(y_22301, Value(2.0))}; invoke(t40130, NM(186), SITE(25598), t40131, uint32_t(2)); }); });
}
} }
(void)({ const Value t40132 = c2_19900->v; invoke(t40132, NM(185), SITE(25599), nullptr, uint32_t(0)); });
(void)({ Value t40136 = c2_19900->v; ({ const Value t40135 = ({ const Value t40133[] = {({ const Value t40134[] = {rock3_19994->v, G.BLACK7_1975, Value(0.1)}; call(G.mixc2_1897, undefined, t40134, uint32_t(3)); })}; call(G.css2_1896, undefined, t40133, uint32_t(1)); }); set(t40136, NM(27), t40135, SITE(25600)); t40135; }); });
(void)({ const Value t40137 = c2_19900->v; invoke(t40137, NM(182), SITE(25601), nullptr, uint32_t(0)); });
(void)({ const Value t40138 = c2_19900->v; invoke(t40138, NM(180), SITE(25602), nullptr, uint32_t(0)); });
(void)({ const Value t40139 = XS_22281; ({ const Value t40140[] = {Value(function(w2362, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), world_19902, q2_22117, A4_22268, B14_22269, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(z_22135), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(m3_22136), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t40139, NM(21), SITE(25603), t40140, uint32_t(1)); }); });
(void)({ Value t40145 = c2_19900->v; ({ const Value t40144 = ({ const Value t40141[] = {(less(white2_19951->v, Value(0.3), 1) ? ({ const Value t40142[] = {get(L3_19957->v, NM(79), SITE(25604)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_19957->v, NM(293), SITE(25605))))))}; call(G.mixc2_1897, undefined, t40142, uint32_t(3)); }) : ({ const Value t40143[] = {rock3_19994->v, pale2_19995->v, Value((0.16 + (0.16 * num(get(L3_19957->v, NM(293), SITE(25606))))))}; call(G.mixc2_1897, undefined, t40143, uint32_t(3)); })), Value(0.9)}; call(G.css2_1896, undefined, t40141, uint32_t(2)); }); set(t40145, NM(179), t40144, SITE(25607)); t40144; }); });
(void)({ Value t40147 = c2_19900->v; ({ const double t40146 = Jmax(1.0, ((less(white2_19951->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_22136)); set(t40147, NM(183), Value(t40146), SITE(25608)); t40146; }); });
(void)({ const Value t40148 = c2_19900->v; invoke(t40148, NM(184), SITE(25609), nullptr, uint32_t(0)); });
(void)f2360(0.2, ({ const Value t40149[] = {rock3_19994->v, G.BLACK7_1975, Value(0.5)}; call(G.mixc2_1897, undefined, t40149, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_22136)), c2_19900, XS_22281, world_19902, q2_22117, A4_22268, B14_22269, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)f2360(0.44, ({ const Value t40150[] = {rock3_19994->v, G.BLACK7_1975, Value(0.45)}; call(G.mixc2_1897, undefined, t40150, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_22136)), c2_19900, XS_22281, world_19902, q2_22117, A4_22268, B14_22269, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
if (less(q2_22117, Value(0.2), 1)) {
{
(void)({ Value t40152 = ({ const Value t40151[] = {rock3_19994->v, G.BLACK7_1975, Value(0.3)}; call(G.mixc2_1897, undefined, t40151, uint32_t(3)); }); f2360(0.1, t40152, (0.5 * num(q2_22117)), (0.06 * m3_22136), c2_19900, XS_22281, world_19902, q2_22117, A4_22268, B14_22269, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930); });
(void)({ Value t40154 = ({ const Value t40153[] = {rock3_19994->v, pale2_19995->v, Value(0.2)}; call(G.mixc2_1897, undefined, t40153, uint32_t(3)); }); f2360(0.32, t40154, (0.4 * num(q2_22117)), (0.08 * m3_22136), c2_19900, XS_22281, world_19902, q2_22117, A4_22268, B14_22269, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930); });
(void)({ Value t40156 = ({ const Value t40155[] = {rock3_19994->v, G.BLACK7_1975, Value(0.24)}; call(G.mixc2_1897, undefined, t40155, uint32_t(3)); }); f2360(0.55, t40156, (0.5 * num(q2_22117)), (0.05 * m3_22136), c2_19900, XS_22281, world_19902, q2_22117, A4_22268, B14_22269, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930); });
}
}
if (less(q2_22117, Value(0.8), 0)) {
{
(void)({ const Value t40157 = c2_19900->v; invoke(t40157, NM(180), SITE(25610), nullptr, uint32_t(0)); });
{ double i_22304 = std::floor((num(xa_22266) / 0.62));
for (; ({ double t40159 = i_22304; (t40159 < (num(xb_22267) / 0.62)); }); (i_22304 = (i_22304 + 1.0))) {
{ double e_22305 = 0.0;
for (; (e_22305 < 3.0); (e_22305 = (e_22305 + 1.0))) {
{
double X_22306 = (({ double t40163 = ({ double t40161 = i_22304; (t40161 + (0.5 * double(i32(e_22305) & i32(1.0)))); }); (t40163 + (0.3 * num(({ const Value t40162[] = {get(world_19902, NM(137), SITE(25611)), Value((744.0 + e_22305)), Value(i_22304)}; call(G.hash_260, undefined, t40162, uint32_t(3)); })))); }) * 0.62); Value u_22307 = ({ Value t40164 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t40164, e_22305); }); double t_22308 = f2358(Value(X_22306), world_19902, q2_22117, A4_22268, B14_22269);
if ((less(Value(X_22306), xa_22266, 0) || less(Value(t_22308), add(u_22307, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t40165 = c2_19900->v; ({ Arr* t40166 = array(1); spread(t40166, f2359(Value(X_22306), u_22307, PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); const Value t40166r = invoke(t40165, NM(187), SITE(25612), t40166->a, uint32_t(t40166->n)); keep(t40166); t40166r; }); });
(void)({ const Value t40167 = c2_19900->v; ({ Arr* t40168 = array(1); spread(t40168, f2359(Value((X_22306 + 0.05)), Value(Jmin(t_22308, num(add(u_22307, Value(((e_22305 == 1.0) ? 0.24 : 0.2)))))), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); const Value t40168r = invoke(t40167, NM(186), SITE(25613), t40168->a, uint32_t(t40168->n)); keep(t40168); t40168r; }); });
}
} }
} }
(void)({ Value t40172 = c2_19900->v; ({ const Value t40171 = ({ const Value t40169[] = {({ const Value t40170[] = {rock3_19994->v, G.BLACK7_1975, Value(0.6)}; call(G.mixc2_1897, undefined, t40170, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_22117))))}; call(G.css2_1896, undefined, t40169, uint32_t(2)); }); set(t40172, NM(179), t40171, SITE(25614)); t40171; }); });
(void)({ const double t40173 = 1.0; set(c2_19900->v, NM(183), Value(t40173), SITE(25615)); t40173; });
(void)({ const Value t40174 = c2_19900->v; invoke(t40174, NM(184), SITE(25616), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40175 = c2_19900->v; invoke(t40175, NM(180), SITE(25617), nullptr, uint32_t(0)); });
for (Walk t40176(listed({listed({A4_22268, Value(1.0)}), listed({B14_22269, Value((-1.0))})})); t40176.next();) { const Value t40177 = listOf(t40176.now()); Value E2_22309 = element(t40177, 0.0); Value d_22310 = element(t40177, 1.0);
{ double e_22311 = 0.0;
for (; (e_22311 < 7.0); (e_22311 = (e_22311 + 1.0))) {
{
Value X_22312 = add(E2_22309, Value((num(d_22310) * ((9.0 * num(({ const Value t40179[] = {get(world_19902, NM(137), SITE(25618)), Value(747.0), Value(e_22311)}; call(G.hash_260, undefined, t40179, uint32_t(3)); }))) - 2.2)))); double u_22313 = (0.1 + (0.16 * num(({ const Value t40180[] = {get(world_19902, NM(137), SITE(25619)), Value(748.0), Value(e_22311)}; call(G.hash_260, undefined, t40180, uint32_t(3)); })))); double w2_22314 = ((u_22313 * 1.5) + (num(smear_20001->v) * 0.25));
if ((less(X_22312, Value((num(xa_22266) - 3.0)), 0) || less(X_22312, add(xb_22267, Value(3.0)), 1))) {
continue;
}
const Value t40181 = listOf(f2359(X_22312, Value(0.0), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); Value x_22315 = element(t40181, 0.0); Value y_22316 = element(t40181, 1.0);
(void)({ const Value t40182 = c2_19900->v; ({ const Value t40183[] = {Value((num(x_22315) - (w2_22314 * m3_22136))), add(y_22316, Value(2.0))}; invoke(t40182, NM(187), SITE(25620), t40183, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_19900->v; ({ const Value t40185[] = {Value((num(x_22315) - (u_22313 * m3_22136))), Value((num(y_22316) - ((u_22313 * m3_22136) * 0.8)))}; invoke(t40184, NM(186), SITE(25621), t40185, uint32_t(2)); }); });
(void)({ const Value t40186 = c2_19900->v; ({ const Value t40187[] = {add(x_22315, Value(((u_22313 * 0.5) * m3_22136))), Value((num(y_22316) - (u_22313 * m3_22136)))}; invoke(t40186, NM(186), SITE(25622), t40187, uint32_t(2)); }); });
(void)({ const Value t40188 = c2_19900->v; ({ const Value t40189[] = {add(x_22315, Value((w2_22314 * m3_22136))), add(y_22316, Value(2.0))}; invoke(t40188, NM(186), SITE(25623), t40189, uint32_t(2)); }); });
}
} }
}
(void)({ Value t40193 = c2_19900->v; ({ const Value t40192 = ({ const Value t40190[] = {({ const Value t40191[] = {rock3_19994->v, G.BLACK7_1975, Value(0.04)}; call(G.mixc2_1897, undefined, t40191, uint32_t(3)); })}; call(G.css2_1896, undefined, t40190, uint32_t(1)); }); set(t40193, NM(27), t40192, SITE(25624)); t40192; }); });
(void)({ const Value t40194 = c2_19900->v; invoke(t40194, NM(182), SITE(25625), nullptr, uint32_t(0)); });
}
} else {
{
Value wood4_22317 = ({ const Value t40195 = L3_19957->v; ({ const Value t40196[] = {(equal(kind3_22253, TX(339)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t40195, NM(297), SITE(25626), t40196, uint32_t(1)); }); }); double gap3_22318 = (equal(kind3_22253, TX(339)) ? 3.2 : 2.4); double W9_22319 = ((equal(kind3_22253, TX(339)) ? 0.08 : 0.12) * m3_22136); double sm_22320 = ((num(smear_20001->v) * m3_22136) * 0.12);
if (equal(kind3_22253, TX(339))) {
for (Walk t40197(listed({Value(0.35), Value(0.62), Value(0.88)})); t40197.next();) { Value u_22321 = t40197.now();
(void)f2356(u_22321, Jmax(0.8, (0.028 * m3_22136)), ({ const Value t40198 = L3_19957->v; ({ const Value t40199[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t40198, NM(297), SITE(25627), t40199, uint32_t(1)); }); }), 0.7, c2_19900, n3_22270, xa_22266, xb_22267, PX_19936, z_22135, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
}
} else {
for (Walk t40200(listed({Value(0.42), Value(0.8)})); t40200.next();) { Value u_22322 = t40200.now();
(void)f2356(u_22322, (0.11 * m3_22136), wood4_22317, 0.95, c2_19900, n3_22270, xa_22266, xb_22267, PX_19936, z_22135, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
}
}
(void)({ const Value t40201 = c2_19900->v; invoke(t40201, NM(180), SITE(25628), nullptr, uint32_t(0)); });
{ double X_22323 = (std::ceil(((num(xa_22266) / gap3_22318) - 0.001)) * gap3_22318);
for (; ({ double t40203 = X_22323; less(Value(t40203), add(xb_22267, Value(0.01)), 0); }); (void)(X_22323 = (X_22323 + gap3_22318))) {
{
Value x_22324 = f2364(Value(X_22323), Value(z_22135), carX_19931, s2_19923, f3_19921, dz_19913); double y_22325 = f2365(Value(f2355(Value(X_22323), world_19902)), Value(z_22135), yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ const Value t40204 = c2_19900->v; ({ const Value t40205[] = {Value(((num(x_22324) - (W9_22319 / 2.0)) - (sm_22320 / 2.0))), Value((y_22325 - (0.98 * m3_22136))), Value((W9_22319 + sm_22320)), Value(((0.98 * m3_22136) + 2.0))}; invoke(t40204, NM(245), SITE(25629), t40205, uint32_t(4)); }); });
}
} }
(void)({ Value t40208 = c2_19900->v; ({ const Value t40207 = ({ const Value t40206[] = {wood4_22317, Value(Jmax(0.7, (W9_22319 / (W9_22319 + (sm_22320 * 0.8)))))}; call(G.css2_1896, undefined, t40206, uint32_t(2)); }); set(t40208, NM(27), t40207, SITE(25630)); t40207; }); });
(void)({ const Value t40209 = c2_19900->v; invoke(t40209, NM(182), SITE(25631), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// h4 63944
Value f2518(double n3_23032, Value i_22983, Box* j_23020) { Globals& G = *now_; 
return ({ const Value t41381[] = {get(i_22983, NM(137), SITE(26454)), j_23020->v, Value(n3_23032)}; call(G.hash_260, undefined, t41381, uint32_t(3)); });
}
// function 66264
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   const double X_23434 = num(c.fn->held_()[0]);  Value q2_23435 = c[0]; Value i_23436 = c[1]; 
return Value(Jmin(num(q2_23435), num(({ const Value t42108[] = {Value(({ double t42110 = (num(get(i_23436, NM(78), SITE(26954))) - X_23434); Jmax(t42110, (X_23434 - num(({ const Value t42109 = get(i_23436, NM(76), SITE(26955)); truthy(t42109) ? t42109 : get(i_23436, NM(78), SITE(26956)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_259, undefined, t42108, uint32_t(3)); }))));
}
// roof5 67936
Value f2638(Value q2_23892, Value K_23873, Value css12_23879, Value mixc17_23880, Value o_23877, Value L3_23881) { 
return (less(get(K_23873, NM(358), SITE(27511)), Value(0.3), 1) ? f2637(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881) : ({ const Value t43057[] = {({ const Value t43058[] = {({ const Value t43059 = K_23873; ({ const Value t43060[] = {get(o_23877, NM(139), SITE(27506)), ({ const Value t43061 = L3_23881; ({ const Value t43062[] = {q2_23892}; invoke(t43061, NM(405), SITE(27507), t43062, uint32_t(1)); }); })}; invoke(t43059, NM(313), SITE(27508), t43060, uint32_t(2)); }); }), get(L3_23881, NM(79), SITE(27509)), Value((0.5 * (1.0 - num(get(L3_23881, NM(293), SITE(27510))))))}; call(mixc17_23880, undefined, t43058, uint32_t(3)); })}; call(css12_23879, undefined, t43057, uint32_t(1)); }));
}
// function 76440
Value w2844(const Call& c) { (void)c;   const Value K_25221 = c.fn->held_()[0]; const Value X_25227 = c.fn->held_()[1]; const Value i_25225 = c.fn->held_()[2];   
{ double j_25273 = 0.0;
for (; (j_25273 < 4.0); (j_25273 = (j_25273 + 1.0))) {
(void)({ const Value t46106 = K_25221; ({ const Value t46107[] = {({ Value t46108 = add(X_25227, Value(2.0)); add(t46108, Value((j_25273 * 1.5))); }), Value(59.4), ({ Obj* t46109 = object(4); copyInto(t46109, ({ const Value t46110 = K_25221; ({ const Value t46111[] = {Value(double(i32(num(add(i_25225, Value(j_25273)))) & i32(1023.0)))}; invoke(t46110, NM(379), SITE(29345), t46111, uint32_t(1)); }); })); t46109->put(NM(144), (truthy(double(i32(j_25273) & i32(1.0))) ? TX(1197) : TX(70))); t46109->put(NM(718), TX(1261)); t46109->put(NM(145), Value((truthy(double(i32(j_25273) & i32(1.0))) ? (-1.0) : 1.0))); Value{t46109}; })}; invoke(t46106, NM(157), SITE(29346), t46107, uint32_t(3)); }); });
} }
return undefined;
}
// function 77181
Value w2881(const Call& c) { (void)c;     Value q2_25560 = c[0]; 
return element(q2_25560, 1.0);
}
// over13 85606
Value f3060(Value K_27270, Value n3_27271, Value z_27272, Value i0_27273, Value N8_27274, Value x02_27275, Value dx_27276, Value SP_27277, Value Y_27278) { Globals& G = *now_; 
if (truthy(({ const Value t50264[] = {K_27270, TX(233)}; call(G.either_2782, undefined, t50264, uint32_t(2)); }))) {
{
if (equal(z_27272, Value(3600.0))) {
(void)f3038(K_27270);
}
if (truthy(({ const Value t50268 = ({ const Value t50267 = ({ const Value t50265[] = {K_27270, TX(2118)}; call(G.either_2782, undefined, t50265, uint32_t(2)); }); truthy(t50267) ? t50267 : ({ const Value t50266[] = {K_27270, TX(2119)}; call(G.either_2782, undefined, t50266, uint32_t(2)); }); }); !truthy(t50268) ? t50268 : element(G.WALL2_2784, z_27272); }))) {
(void)f3040(K_27270, n3_27271, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278);
}
if (truthy(({ const bool t50272 = (equal(z_27272, Value(95.0)) || equal(z_27272, Value(68.0))); !t50272 ? Value(t50272) : ({ const Value t50271 = get(({ Value t50269 = get(K_27270, NM(400), SITE(31728)); element(t50269, get(K_27270, NM(401), SITE(31729))); }), NM(1330), SITE(31730)); truthy(t50271) ? t50271 : get(({ Value t50270 = get(K_27270, NM(400), SITE(31731)); element(t50270, get(K_27270, NM(403), SITE(31732))); }), NM(1330), SITE(31733)); }); }))) {
(void)f2898(K_27270, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278, G.SAND2_2755);
}
if (truthy(({ const bool t50274 = equal(z_27272, Value(95.0)); !t50274 ? Value(t50274) : ({ const Value t50273[] = {K_27270, TX(2118)}; call(G.either_2782, undefined, t50273, uint32_t(2)); }); }))) {
(void)f3045(K_27270);
}
}
}
if (truthy(({ const bool t50278 = (equal(z_27272, Value(3600.0)) || equal(z_27272, Value(7500.0))); !t50278 ? Value(t50278) : ({ const Value t50277 = ({ const Value t50275[] = {K_27270, TX(2069)}; call(G.either_2782, undefined, t50275, uint32_t(2)); }); truthy(t50277) ? t50277 : ({ const Value t50276[] = {K_27270, TX(61)}; call(G.either_2782, undefined, t50276, uint32_t(2)); }); }); }))) {
(void)f3042(K_27270, n3_27271, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278);
}
if (truthy(({ const Value t50279[] = {K_27270, TX(2121)}; call(G.either_2782, undefined, t50279, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2785, z_27272))) {
(void)f3053(K_27270, n3_27271, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278);
}
if (truthy(element(G.POOLS_2787, z_27272))) {
(void)f3055(K_27270, n3_27271, z_27272, i0_27273, N8_27274, dx_27276);
}
if (truthy(element(G.BLADES_2786, z_27272))) {
(void)f3057(K_27270, n3_27271, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278);
}
if (equal(z_27272, Value(68.0))) {
(void)f3048(K_27270);
}
}
}
if (truthy(({ const Value t50281 = ({ const Value t50280[] = {K_27270, TX(2122)}; call(G.either_2782, undefined, t50280, uint32_t(2)); }); !truthy(t50281) ? t50281 : element(G.ROWS_2_2788, z_27272); }))) {
(void)f3058(K_27270, n3_27271, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278);
}
return undefined;
}
Value w3060(const Call& c) { (void)c;  return Value(f3060(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// fly2 90868
Value w3144(const Call& c) { Globals& G = *now_; (void)c;     Value world_28012 = c[0]; Value who3_28013 = c[1]; Value X_28014 = c[2]; Value v_28015 = c[3]; Value t_28016 = c[4]; const Value t52064 = c[5]; needObject(t52064); Value t52065 = get(t52064, NM(3), SITE(32617)); if (t52065.undef()) t52065 = Value(90.0); Value most2_28017 = t52065; Value t52066 = get(t52064, NM(249), SITE(32618)); if (t52066.undef()) t52066 = Value(function(w3145, "much2", 0, {}, 2)); Value much2_28018 = t52066; Value t52067 = get(t52064, NM(653), SITE(32619)); if (t52067.undef()) t52067 = Value(40.0); Value back5_28019 = t52067; Value r_28020 = get(t52064, NM(158), SITE(32620)); 
Value all6_28021 = ({ const Value t52068 = G.flights_2913; ({ const Value t52069[] = {world_28012}; invoke(t52068, NM(197), SITE(32621), t52069, uint32_t(1)); }); });
if (!truthy(all6_28021)) {
(void)({ const Value t52070 = G.flights_2913; ({ const Value t52071[] = {world_28012, (all6_28021 = construct(global(NM(423), SITE(32622)), nullptr, uint32_t(0)))}; invoke(t52070, NM(200), SITE(32623), t52071, uint32_t(2)); }); });
}
if (less(get(all6_28021, NM(198), SITE(32624)), Value(60.0), 1)) {
{
for (Walk t52072(all6_28021); t52072.next();) { const Value t52073 = listOf(t52072.now()); Value k_28025 = element(t52073, 0.0); Value q2_28026 = element(t52073, 1.0);
if ((std::fabs((num(t_28016) - num(get(q2_28026, NM(153), SITE(32625))))) > 4.0)) {
(void)({ const Value t52074 = all6_28021; ({ const Value t52075[] = {k_28025}; invoke(t52074, NM(528), SITE(32626), t52075, uint32_t(1)); }); });
}
}
}
}
Value f3_28022 = ({ const Value t52076 = all6_28021; ({ const Value t52077[] = {who3_28013}; invoke(t52076, NM(197), SITE(32627), t52077, uint32_t(1)); }); });
double dt_28023 = (truthy(f3_28022) ? (num(t_28016) - num(get(f3_28022, NM(153), SITE(32628)))) : 0.0); double run9_28024 = (truthy(f3_28022) ? (num(X_28014) - num(get(f3_28022, NM(114), SITE(32629)))) : 0.0);
if ((((!truthy(f3_28022) || (dt_28023 < 0.0)) || (dt_28023 > 0.5)) || (std::fabs(run9_28024) > (40.0 + std::fabs(num(v_28015)))))) {
{
(void)({ const Value t52078 = all6_28021; ({ const Value t52079[] = {who3_28013, (f3_28022 = ({ const Value t52080[] = {X_28014, t_28016}; call(G.fresh_2914, undefined, t52080, uint32_t(2)); }))}; invoke(t52078, NM(200), SITE(32630), t52079, uint32_t(2)); }); });
return get(f3_28022, NM(204), SITE(32631));
}
}
if ((dt_28023 > 0.0)) {
{
if ((std::fabs(num(v_28015)) > 3.0)) {
{
double s2_28027 = ({ const double t52081 = Jsign(run9_28024); truthy(t52081) ? t52081 : 1.0; }); double n0_28028 = std::floor(({ double t52082 = (num(get(f3_28022, NM(114), SITE(32632))) * s2_28027); (t52082 / G.STEP8_2916); })); double n12_28029 = std::floor(({ double t52083 = (num(X_28014) * s2_28027); (t52083 / G.STEP8_2916); })); double first3_28030 = Jmax((n0_28028 + 1.0), (n12_28029 - num(most2_28017)));
{ double i_28031 = first3_28030;
for (; (i_28031 <= n12_28029); (i_28031 = (i_28031 + 1.0))) {
{
double at15_28032 = (({ double t52085 = i_28031; (t52085 * G.STEP8_2916); }) * s2_28027); double u_28033 = Jmin(1.0, Jmax(0.0, ({ double t52087 = (at15_28032 - num(get(f3_28022, NM(114), SITE(32633)))); (t52087 / ({ const double t52086 = run9_28024; truthy(t52086) ? t52086 : 1.0; })); }))); double id_28034 = ({ const Value t52088 = f3_28022; const double t52090 = num(get(t52088, NM(146), SITE(32634))); const double t52091 = (t52090 + 1.0); set(t52088, NM(146), Value(t52091), SITE(32635)); t52090; });
if (({ Value t52094 = ({ const Value t52092[] = {Value(id_28034), Value(1.0)}; call(r_28020, undefined, t52092, uint32_t(2)); }); less(t52094, ({ const Value t52093[] = {Value(at15_28032)}; call(much2_28018, undefined, t52093, uint32_t(1)); }), 1); })) {
continue;
}
double a2_28035 = (0.04 + (0.32 * Jpow(num(({ const Value t52095[] = {Value(id_28034), Value(2.0)}; call(r_28020, undefined, t52095, uint32_t(2)); })), 2.0))); double k_28036 = (std::fabs(num(v_28015)) * (0.45 + (0.55 * num(({ const Value t52096[] = {Value(id_28034), Value(3.0)}; call(r_28020, undefined, t52096, uint32_t(2)); })))));
(void)({ const Value t52097 = get(f3_28022, NM(204), SITE(32636)); ({ const Value t52098[] = {made(SHAPE(482), {Value(at15_28032), add(get(f3_28022, NM(153), SITE(32637)), Value((u_28033 * dt_28023))), Value(((s2_28027 * k_28036) * (1.0 - std::cos(a2_28035)))), Value((k_28036 * std::sin(a2_28035))), ({ const Value t52099[] = {Value(id_28034), Value(4.0)}; call(r_28020, undefined, t52099, uint32_t(2)); }), Value(id_28034)})}; invoke(t52097, NM(2), SITE(32638), t52098, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t52100 = X_28014; set(f3_28022, NM(114), t52100, SITE(32639)); t52100; });
(void)({ const Value t52101 = t_28016; set(f3_28022, NM(153), t52101, SITE(32640)); t52101; });
(void)({ Value t52105 = f3_28022; ({ const Value t52104 = ({ const Value t52102 = get(f3_28022, NM(204), SITE(32641)); ({ const Value t52103[] = {Value(function(w3146, "", 1, {t_28016, X_28014, back5_28019}, 2))}; invoke(t52102, NM(53), SITE(32642), t52103, uint32_t(1)); }); }); set(t52105, NM(204), t52104, SITE(32643)); t52104; }); });
if (less(lengthOf(get(f3_28022, NM(204), SITE(32644)), SITE(32645)), most2_28017, 1)) {
(void)({ const Value t52106 = get(f3_28022, NM(204), SITE(32646)); ({ const Value t52107[] = {Value(0.0), Value((num(lengthOf(get(f3_28022, NM(204), SITE(32647)), SITE(32648))) - num(most2_28017)))}; invoke(t52106, NM(344), SITE(32649), t52107, uint32_t(2)); }); });
}
}
}
return get(f3_28022, NM(204), SITE(32650));
}
// house4 93010
Value f3227(Value B13_28642, double w_28643, double h4_28644, double sd_28645, bool rock3_28646, Value n3_28647) { Globals& G = *now_; if (missing(n3_28647)) n3_28647 = Value(0.0); 
Value st4_28649 = ({ Value t53435 = listed({element(G.STONE3_2969, 0.0), element(G.STONE3_2969, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t53435, double(i32((num(f3228(1.0, sd_28645)) * 6.0)) | i32(0.0))); }); Value what_28650 = ({ const Value t53436[] = {G.SHOPS2_3040, n3_28647}; call(G.nameAt_2995, undefined, t53436, uint32_t(2)); }); double a2_28651 = ((-w_28643) / 2.0); double g_28652 = 4.1; Value tint4_28653 = ({ Value t53437 = listed({G.WARM20_2962, G.WARM20_2962, G.COOL2_2963, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t53437, double(i32((num(f3228(3.0, sd_28645)) * 4.0)) | i32(0.0))); }); Value sign4_28654 = ({ Value t53438 = listed({G.TEAL_2965, G.ROSE_2964, G.AMBER_2966, G.WARM20_2962, G.VIOLET_2967, G.COOL2_2963}); element(t53438, double(i32((num(f3228(4.0, sd_28645)) * 6.0)) | i32(0.0))); }); double floors2_28655 = Jround(((h4_28644 - g_28652) / 3.3));
if (less(f3228(5.0, sd_28645), Value(0.3), 0)) {
(void)({ const Value t53439 = B13_28642; ({ const Value t53440[] = {listed({listed({Value(a2_28651), Value(0.0)}), listed({Value(a2_28651), Value((h4_28644 - 3.0))}), listed({Value(a2_28651), Value(h4_28644), Value((a2_28651 + 3.0)), Value(h4_28644)}), listed({Value(((-a2_28651) - 3.0)), Value(h4_28644)}), listed({Value((-a2_28651)), Value(h4_28644), Value((-a2_28651)), Value((h4_28644 - 3.0))}), listed({Value((-a2_28651)), Value(0.0)})}), st4_28649}; invoke(t53439, NM(275), SITE(33630), t53440, uint32_t(2)); }); });
} else {
(void)({ const Value t53441 = B13_28642; ({ const Value t53442[] = {Value(a2_28651), Value(0.0), Value(w_28643), Value(h4_28644), st4_28649}; invoke(t53441, NM(113), SITE(33631), t53442, uint32_t(5)); }); });
}
(void)({ const Value t53443 = B13_28642; ({ const Value t53444[] = {Value((a2_28651 + 0.5)), Value(0.35), Value((w_28643 - 1.0)), Value((g_28652 - 1.0)), ({ const Value t53445 = B13_28642; ({ const Value t53446[] = {tint4_28653, Value(1.0), Value(0.42)}; invoke(t53445, NM(132), SITE(33632), t53446, uint32_t(3)); }); }), Value(0.6)}; invoke(t53443, NM(113), SITE(33633), t53444, uint32_t(6)); }); });
{ double e_28657 = 0.0;
for (; (e_28657 < 3.0); (e_28657 = (e_28657 + 1.0))) {
{
double y_28658 = (0.75 + (e_28657 * 0.72)); double X02_28659 = (a2_28651 + 1.0); double n4_28660 = std::floor(((w_28643 * 0.42) / 0.42));
(void)({ const Value t53448 = B13_28642; ({ const Value t53449[] = {Value(X02_28659), Value((y_28658 - 0.1)), Value((n4_28660 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t53448, NM(113), SITE(33634), t53449, uint32_t(6)); }); });
{ double i_28661 = 0.0;
for (; (i_28661 < n4_28660); (i_28661 = (i_28661 + 1.0))) {
{
if (less(({ const Value t53451[] = {Value(sd_28645), Value(81.0), Value(i_28661), Value(e_28657)}; call(G.hash_260, undefined, t53451, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_28662 = ({ Value t53453 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t53453, double(i32((num(({ const Value t53452[] = {Value(sd_28645), Value(82.0), Value(i_28661), Value(e_28657)}; call(G.hash_260, undefined, t53452, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t53454 = B13_28642; ({ const Value t53455[] = {Value(((X02_28659 + (i_28661 * 0.42)) + 0.04)), Value(y_28658), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t53456[] = {Value(sd_28645), Value(83.0), Value(i_28661), Value(e_28657)}; call(G.hash_260, undefined, t53456, uint32_t(4)); }))))), (truthy(get(B13_28642, NM(146), SITE(33635))) ? ({ const Value t53457[] = {listed({Value(((num(element(q2_28662, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_28662, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_28662, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3042, undefined, t53457, uint32_t(1)); }) : q2_28662), Value(0.0)}; invoke(t53454, NM(113), SITE(33636), t53455, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t53458 = B13_28642; ({ const Value t53459[] = {Value((w_28643 * 0.08)), Value(0.35), Value((w_28643 * 0.22)), Value(1.05), (truthy(get(B13_28642, NM(146), SITE(33637))) ? ({ const Value t53460[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3042, undefined, t53460, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t53458, NM(113), SITE(33638), t53459, uint32_t(6)); }); });
{ double i_28663 = 0.0;
for (; (i_28663 < 4.0); (i_28663 = (i_28663 + 1.0))) {
{
double x_28664 = ((a2_28651 + 1.5) + ((i_28663 * (w_28643 - 3.0)) / 3.0));
(void)({ const Value t53462 = B13_28642; ({ const Value t53463[] = {listed({listed({Value(x_28664), Value((g_28652 - 0.7))}), listed({Value(x_28664), Value((g_28652 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t53462, NM(49), SITE(33639), t53463, uint32_t(3)); }); });
(void)({ const Value t53464 = B13_28642; ({ const Value t53465[] = {Value(x_28664), Value((g_28652 - 1.4)), Value(0.22), ({ const Value t53466 = B13_28642; ({ const Value t53467[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t53466, NM(132), SITE(33640), t53467, uint32_t(3)); }); })}; invoke(t53464, NM(262), SITE(33641), t53465, uint32_t(4)); }); });
if (truthy(get(B13_28642, NM(146), SITE(33642)))) {
(void)({ const Value t53468 = B13_28642; ({ const Value t53469[] = {Value(x_28664), Value((g_28652 - 1.4)), Value(2.2), tint4_28653, Value(0.5)}; invoke(t53468, NM(240), SITE(33643), t53469, uint32_t(5)); }); });
}
}
} }
{ double x_28665 = (a2_28651 + 0.5);
for (; (x_28665 <= ((-a2_28651) - 0.4)); (void)(x_28665 = (x_28665 + ((w_28643 - 1.0) / 4.0)))) {
(void)({ const Value t53471 = B13_28642; ({ const Value t53472[] = {listed({listed({Value(x_28665), Value(0.35)}), listed({Value(x_28665), Value((g_28652 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t53471, NM(49), SITE(33644), t53472, uint32_t(3)); }); });
} }
(void)({ const Value t53473 = B13_28642; ({ const Value t53474[] = {Value(((-a2_28651) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t53475 = B13_28642; ({ const Value t53476[] = {tint4_28653, Value(1.0), Value(0.5)}; invoke(t53475, NM(132), SITE(33645), t53476, uint32_t(3)); }); }), Value(0.7)}; invoke(t53473, NM(113), SITE(33646), t53474, uint32_t(6)); }); });
(void)({ const Value t53477 = B13_28642; ({ const Value t53478[] = {Value(a2_28651), Value((g_28652 - 0.7)), Value(w_28643), Value(0.75), (less(f3228(6.0, sd_28645), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t53479 = sign4_28654; ({ const Value t53480[] = {Value(function(w3229, "", 1, {}, 2))}; invoke(t53479, NM(16), SITE(33647), t53480, uint32_t(1)); }); })), Value(0.4)}; invoke(t53477, NM(113), SITE(33648), t53478, uint32_t(6)); }); });
(void)({ const Value t53481 = B13_28642; ({ const Value t53482[] = {what_28650, Value((a2_28651 + (w_28643 * 0.36))), Value((g_28652 - 0.55)), Value(0.66), (truthy(get(B13_28642, NM(146), SITE(33650))) ? ({ const Value t53483 = sign4_28654; ({ const Value t53484[] = {Value(function(w3230, "", 1, {}, 2))}; invoke(t53483, NM(16), SITE(33649), t53484, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t53481, NM(39), SITE(33651), t53482, uint32_t(5)); }); });
if (less(f3228(7.0, sd_28645), Value(0.5), 0)) {
(void)({ const Value t53485 = B13_28642; ({ const Value t53486[] = {listed({listed({Value((a2_28651 + 0.3)), Value((g_28652 - 0.7))}), listed({Value(((a2_28651 - 0.2) + 0.3)), Value((g_28652 - 1.4))}), listed({Value((a2_28651 + (w_28643 * 0.62))), Value((g_28652 - 1.4))}), listed({Value((a2_28651 + (w_28643 * 0.6))), Value((g_28652 - 0.7))})}), ({ Value t53487 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t53487, double(i32((num(f3228(8.0, sd_28645)) * 3.0)) | i32(0.0))); })}; invoke(t53485, NM(275), SITE(33652), t53486, uint32_t(2)); }); });
}
{ double f3_28668 = 0.0;
for (; (f3_28668 < floors2_28655); (f3_28668 = (f3_28668 + 1.0))) {
{
double y_28669 = ((g_28652 + 0.5) + (f3_28668 * 3.3)); Value k_28670 = f3228((20.0 + f3_28668), sd_28645);
(void)({ const Value t53489 = B13_28642; ({ const Value t53490[] = {Value((a2_28651 + 0.5)), Value(((-a2_28651) - 0.5)), Value(y_28669), Value((y_28669 + 2.7)), Value((2.2 + (1.2 * num(f3228(9.0, sd_28645))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_28645 + (f3_28668 * 5.0))), Value((rock3_28646 ? 0.72 : 0.56))}; invoke(t53489, NM(1643), SITE(33653), t53490, uint32_t(10)); }); });
if (less(k_28670, Value(0.62), 0)) {
{
double X_28671 = (a2_28651 + (w_28643 * (0.06 + (0.3 * num(f3228((30.0 + f3_28668), sd_28645)))))); double W9_28672 = (w_28643 * (0.3 + (0.4 * num(f3228((40.0 + f3_28668), sd_28645)))));
(void)({ const Value t53491 = B13_28642; ({ const Value t53492[] = {Value(X_28671), Value((y_28669 - 0.35)), Value(W9_28672), Value(0.22), element(G.STONE3_2969, 2.0), Value(0.5)}; invoke(t53491, NM(113), SITE(33654), t53492, uint32_t(6)); }); });
(void)({ const Value t53493 = B13_28642; ({ const Value t53494[] = {listed({listed({Value(X_28671), Value((y_28669 + 0.65))}), listed({Value((X_28671 + W9_28672)), Value((y_28669 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t53493, NM(49), SITE(33655), t53494, uint32_t(3)); }); });
{ double e_28673 = 0.0;
for (; (e_28673 <= W9_28672); (void)(e_28673 = (e_28673 + 0.5))) {
(void)({ const Value t53496 = B13_28642; ({ const Value t53497[] = {listed({listed({Value((X_28671 + e_28673)), Value((y_28669 - 0.2))}), listed({Value((X_28671 + e_28673)), Value((y_28669 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t53496, NM(49), SITE(33656), t53497, uint32_t(4)); }); });
} }
if (less(k_28670, Value(0.34), 0)) {
(void)({ const Value t53498 = B13_28642; ({ const Value t53499[] = {Value((X_28671 + 0.1)), Value((y_28669 - 0.15)), Value((W9_28672 * 0.6)), Value(0.8), Value((sd_28645 + f3_28668))}; invoke(t53498, NM(72), SITE(33657), t53499, uint32_t(5)); }); });
} else {
if (less(k_28670, Value(0.5), 0)) {
{
(void)({ const Value t53500 = B13_28642; ({ const Value t53501[] = {listed({listed({Value((X_28671 + 0.3)), Value((y_28669 + 1.5))}), listed({Value(((X_28671 + W9_28672) - 0.3)), Value((y_28669 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t53500, NM(49), SITE(33658), t53501, uint32_t(3)); }); });
{ double e_28674 = 0.0;
for (; (e_28674 < ((W9_28672 / 0.7) - 1.0)); (e_28674 = (e_28674 + 1.0))) {
{
Value q2_28675 = ({ Value t53504 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t53504, double(i32((num(({ const Value t53503[] = {Value(sd_28645), Value(84.0), Value(e_28674), Value(f3_28668)}; call(G.hash_260, undefined, t53503, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t53505 = B13_28642; ({ const Value t53506[] = {Value(((X_28671 + 0.5) + (e_28674 * 0.7))), Value((y_28669 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_28674) & i32(1.0))))), q2_28675, Value(0.0)}; invoke(t53505, NM(113), SITE(33659), t53506, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3228(10.0, sd_28645), Value(0.6), 0)) {
(void)({ const Value t53507 = B13_28642; ({ const Value t53508[] = {Value(a2_28651), Value(h4_28644), Value(w_28643), Value(1.5), Value(sd_28645)}; invoke(t53507, NM(72), SITE(33660), t53508, uint32_t(5)); }); });
} else {
{
(void)({ const Value t53509 = B13_28642; ({ const Value t53510[] = {Value((a2_28651 + 1.0)), Value(h4_28644), Value(2.0), Value(1.4), element(G.METAL2_2970, 0.0)}; invoke(t53509, NM(113), SITE(33661), t53510, uint32_t(5)); }); });
(void)({ const Value t53511 = B13_28642; ({ const Value t53512[] = {listed({listed({Value(((-a2_28651) - 2.0)), Value(h4_28644)}), listed({Value(((-a2_28651) - 2.0)), Value((h4_28644 + 4.0))})}), null}; invoke(t53511, NM(49), SITE(33662), t53512, uint32_t(2)); }); });
}
}
if (less(f3228(11.0, sd_28645), Value(0.4), 0)) {
{
(void)({ const Value t53513 = B13_28642; ({ const Value t53514[] = {Value(((-a2_28651) - 1.1)), Value((g_28652 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_28644 - g_28652) - 2.0))), (truthy(get(B13_28642, NM(146), SITE(33664))) ? ({ const Value t53515[] = {({ const Value t53516 = sign4_28654; ({ const Value t53517[] = {Value(function(w3231, "", 1, {}, 2))}; invoke(t53516, NM(16), SITE(33663), t53517, uint32_t(1)); }); })}; call(G.css32_3042, undefined, t53515, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t53513, NM(113), SITE(33665), t53514, uint32_t(6)); }); });
{ double e_28677 = 0.0;
for (; (e_28677 < 3.0); (e_28677 = (e_28677 + 1.0))) {
(void)({ const Value t53519 = B13_28642; ({ const Value t53520[] = {Value(((-a2_28651) - 0.7)), Value(((g_28652 + 1.7) + (e_28677 * 1.4))), Value(0.26), ({ const Value t53521 = B13_28642; ({ const Value t53522[] = {sign4_28654, Value(1.0), Value(0.7)}; invoke(t53521, NM(132), SITE(33666), t53522, uint32_t(3)); }); })}; invoke(t53519, NM(262), SITE(33667), t53520, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B13_28642, NM(146), SITE(33668)))) {
(void)({ const Value t53523 = B13_28642; ({ const Value t53524[] = {Value(0.0), Value(0.4), Value((w_28643 * 0.6)), tint4_28653, Value(0.22)}; invoke(t53523, NM(240), SITE(33669), t53524, uint32_t(5)); }); });
}
return undefined;
}
// t 93312
Value f3271(Value q2_28821, Value K_28813) { 
return ({ const Value t53901 = K_28813; ({ const Value t53902[] = {({ const Value t53903 = K_28813; ({ const Value t53904[] = {({ const Value t53905 = get(K_28813, NM(192), SITE(33891)); ({ const Value t53906[] = {q2_28821}; invoke(t53905, NM(297), SITE(33892), t53906, uint32_t(1)); }); }), get(get(K_28813, NM(192), SITE(33893)), NM(79), SITE(33894)), Value(0.1)}; invoke(t53903, NM(264), SITE(33895), t53904, uint32_t(3)); }); })}; invoke(t53901, NM(263), SITE(33896), t53902, uint32_t(1)); }); });
}
// r 93728
Value f3313(double n3_29085, Value Q6_29065, double z_29078, Box* i_29081) { Globals& G = *now_; 
return ({ const Value t54622[] = {get(Q6_29065, NM(137), SITE(34262)), Value((7120.0 + n3_29085)), Value(z_29078), i_29081->v}; call(G.hash_260, undefined, t54622, uint32_t(4)); });
}
// overDome 94225
Value f3358(Value K_29445, Value n3_29446, Value z_29447, Value z2_29448) { Globals& G = *now_; 
Value list5_29449 = ({ const Value t55522[] = {get(K_29445, NM(150), SITE(34834)), Value((num(get(K_29445, NM(78), SITE(34835))) - 3200.0)), add(get(K_29445, NM(78), SITE(34836)), Value(3200.0))}; call(G.domesNear_2955, undefined, t55522, uint32_t(3)); });
if (!truthy(lengthOf(list5_29449, SITE(34837)))) {
return undefined;
}
const Value t55523 = K_29445; needObject(t55523); Value L3_29450 = get(t55523, NM(192), SITE(34838)); Value P15_29451 = Value(function(w3359, "P15", 1, {K_29445, L3_29450}, 2));
for (Walk t55524(list5_29449); t55524.next();) { Value d_29453 = t55524.now();
{
Value Q6_29454 = ({ const Value t55525[] = {get(K_29445, NM(150), SITE(34839)), d_29453}; call(G.domePlace_3027, undefined, t55525, uint32_t(2)); }); const Value t55528 = listOf(({ const Value t55526[] = {K_29445, Value(Jmin(num(z_29447), num(({ Value t55527 = get(d_29453, NM(1659), SITE(34840)); add(t55527, get(d_29453, NM(121), SITE(34841))); })))), Value(0.0)}; call(G.span3_3019, undefined, t55526, uint32_t(3)); })); Value x02_29455 = element(t55528, 0.0); Value x12_29456 = element(t55528, 1.0);
if ((({ Value t55530 = ({ Value t55529 = get(d_29453, NM(613), SITE(34842)); add(t55529, get(d_29453, NM(121), SITE(34843))); }); less(t55530, Value((num(x02_29455) - 200.0)), 0); }) || ({ double t55532 = ({ Value t55531 = get(d_29453, NM(613), SITE(34844)); (num(t55531) - num(get(d_29453, NM(121), SITE(34845)))); }); less(Value(t55532), add(x12_29456, Value(200.0)), 1); }))) {
continue;
}
Value far7_29457 = ({ Value t55533 = get(d_29453, NM(1659), SITE(34846)); add(t55533, get(d_29453, NM(121), SITE(34847))); });
if ((less(z_29447, far7_29457, 1) && less(z2_29448, far7_29457, 2))) {
(void)f3348(K_29445, Q6_29454, TX(348));
}
(void)f3357(K_29445, Q6_29454, far7_29457, z_29447, z2_29448, P15_29451);
}
}
return undefined;
}
// span 94306
Value w3377(const Call& c) { (void)c;   const Value a2_29509 = c.fn->held_()[0]; const Value b_29510 = c.fn->held_()[1];  Value z_29517 = c[0]; Value pad3_29518 = c[1]; 
return listed({Value((num(a2_29509) - num(pad3_29518))), add(b_29510, pad3_29518)});
}
// h4 94620
Value f3407(double i_29731, Value C6_29704) { Globals& G = *now_; 
return ({ const Value t56001[] = {get(C6_29704, NM(50), SITE(35198)), Value(i_29731)}; call(G.hash_260, undefined, t56001, uint32_t(2)); });
}
// gateFace 95467
Value f3451(Value B13_30146, double w_30147, double h4_30148, Value inner2_30149) { Globals& G = *now_; 
Value face5_30150 = ({ const Value t56950 = (truthy(inner2_30149) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t56951[] = {Value(function(w3452, "", 1, {}, 2))}; invoke(t56950, NM(16), SITE(35717), t56951, uint32_t(1)); }); }); double x_30151 = ((-w_30147) / 2.0);
for (Walk t56952(listed({Value(0.0), Value(1.0)})); t56952.next();) { Value e_30153 = t56952.now();
{
double y_30154 = ((num(e_30153) * h4_30148) / 2.0);
(void)({ const Value t56953 = B13_30146; ({ const Value t56954[] = {Value(x_30151), Value(y_30154), Value(w_30147), Value((h4_30148 / 2.0)), face5_30150, Value(0.0)}; invoke(t56953, NM(113), SITE(35718), t56954, uint32_t(6)); }); });
for (Walk t56955(listed({Value(0.9), Value(1.5), Value(2.1)})); t56955.next();) { Value r_30155 = t56955.now();
(void)({ const Value t56956 = B13_30146; ({ const Value t56957[] = {Value(x_30151), (truthy(e_30153) ? add(add(Value(y_30154), r_30155), Value(0.2)) : Value((((y_30154 + (h4_30148 / 2.0)) - num(r_30155)) - 0.4))), Value(w_30147), Value(0.14), ({ const Value t56958 = face5_30150; ({ const Value t56959[] = {Value(function(w3453, "", 1, {}, 2))}; invoke(t56958, NM(16), SITE(35719), t56959, uint32_t(1)); }); }), Value(0.0)}; invoke(t56956, NM(113), SITE(35720), t56957, uint32_t(6)); }); });
}
{ double u_30157 = 1.0;
for (; (u_30157 < 6.0); (u_30157 = (u_30157 + 1.0))) {
(void)({ const Value t56961 = B13_30146; ({ const Value t56962[] = {Value(((x_30151 + ((w_30147 * u_30157) / 6.0)) - 0.03)), Value(y_30154), Value(0.06), Value((h4_30148 / 2.0)), ({ const Value t56963 = face5_30150; ({ const Value t56964[] = {Value(function(w3454, "", 1, {}, 2))}; invoke(t56963, NM(16), SITE(35721), t56964, uint32_t(1)); }); }), Value(0.0)}; invoke(t56961, NM(113), SITE(35722), t56962, uint32_t(6)); }); });
} }
(void)({ const Value t56965[] = {B13_30146, Value(x_30151), Value((truthy(e_30153) ? (y_30154 + 0.3) : ((y_30154 + (h4_30148 / 2.0)) - 0.75))), Value(w_30147), Value(0.45)}; call(G.hazard_3105, undefined, t56965, uint32_t(5)); });
(void)({ const Value t56966 = B13_30146; ({ const Value t56967[] = {Value(x_30151), Value((truthy(e_30153) ? y_30154 : ((y_30154 + (h4_30148 / 2.0)) - 0.16))), Value(w_30147), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t56966, NM(113), SITE(35723), t56967, uint32_t(6)); }); });
}
}
return undefined;
}
// own9 97283
double f3514(double j_30624, Value K_30607) { Globals& G = *now_; 
return double(i32((num(({ const Value t57995[] = {get(get(K_30607, NM(150), SITE(36368)), NM(137), SITE(36369)), Value(3701.0), Value(j_30624)}; call(G.hash_260, undefined, t57995, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// parking 99309
Value f3638(Value K_31534, Value P15_31535, double a2_31536, double w_31537, double s2_31538, Value X_31539) { Globals& G = *now_; 
Value f3_31540 = ({ const Value t60069[] = {K_31534}; call(G.near6_2510, undefined, t60069, uint32_t(1)); });
(void)({ const Value t60070 = P15_31535; ({ const Value t60071[] = {Value(a2_31536), Value(0.0), Value(w_31537), Value(0.06), ({ const Value t60072[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_31540, undefined, t60072, uint32_t(1)); }), Value(false)}; invoke(t60070, NM(113), SITE(37465), t60071, uint32_t(6)); }); });
(void)({ const Value t60073 = P15_31535; ({ const Value t60074[] = {listed({listed({listed({Value(a2_31536), Value(0.0)}), listed({Value(a2_31536), Value(1.6)}), listed({Value((a2_31536 + w_31537)), Value(1.6)}), listed({Value((a2_31536 + w_31537)), Value(0.0)})}), listed({listed({Value(a2_31536), Value(0.8)}), listed({Value((a2_31536 + w_31537)), Value(0.8)})})}), ({ const Value t60075[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_31540, undefined, t60075, uint32_t(1)); }), Value(1.0)}; invoke(t60073, NM(276), SITE(37466), t60074, uint32_t(3)); }); });
double n3_31541 = Jmax(1.0, double(i32((w_31537 / 4.6)) | i32(0.0)));
{ double e_31542 = 0.0;
for (; (e_31542 < n3_31541); (e_31542 = (e_31542 + 1.0))) {
if (less(({ const Value t60077[] = {Value(s2_31538), Value(e_31542), Value(5.0)}; call(G.hash_260, undefined, t60077, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t60078 = K_31534; ({ const Value t60079[] = {made(SHAPE(504), {({ Value t60081 = listed({TX(2324), TX(2325), TX(2327), TX(2038), TX(2328)}); element(t60081, double(i32((num(({ const Value t60080[] = {Value(s2_31538), Value(e_31542)}; call(G.hash_260, undefined, t60080, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_31538 + e_31542)), ({ Value t60082 = add(X_31539, Value(a2_31536)); add(t60082, Value((((e_31542 + 0.5) * w_31537) / n3_31541))); }), Value((less(({ const Value t60083[] = {Value(s2_31538), Value(e_31542), Value(2.0)}; call(G.hash_260, undefined, t60083, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t60085 = get(get(get(get(K_31534, NM(150), SITE(37467)), NM(79), SITE(37468)), NM(748), SITE(37469)), NM(297), SITE(37470)); element(t60085, double(i32((num(({ const Value t60084[] = {Value(s2_31538), Value(e_31542), Value(3.0)}; call(G.hash_260, undefined, t60084, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3295 - 0.3)), Value(function(w3639, "", 1, {K_31534}, 2))}; invoke(t60078, NM(1513), SITE(37471), t60079, uint32_t(3)); }); });
}
} }
(void)({ const Value t60086 = P15_31535; ({ const Value t60087[] = {listed({listed({listed({Value((a2_31536 + 0.6)), Value(0.0)}), listed({Value((a2_31536 + 0.6)), Value(5.4)})})}), ({ const Value t60088[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_31540, undefined, t60088, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_31535, NM(265), SITE(37472))))))}; invoke(t60086, NM(276), SITE(37473), t60087, uint32_t(3)); }); });
(void)({ const Value t60089[] = {K_31534, P15_31535, Value((a2_31536 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(379), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3248, undefined, t60089, uint32_t(9)); });
(void)({ const Value t60090[] = {K_31534, P15_31535, Value((a2_31536 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2329), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(556), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate4_3248, undefined, t60090, uint32_t(9)); });
(void)f3600(K_31534, P15_31535, Value(((a2_31536 + w_31537) - 1.6)), Value(s2_31538), MISSING);
return undefined;
}
// old2 105431
Value f3913(Value sc_33757, Value L3_33758, Value out10_33759) { Globals& G = *now_; 
Value w_33760 = get(sc_33757, NM(4), SITE(39942));
if (truthy(({ const bool t64855 = !equal(get(get(w_33760, NM(79), SITE(39943)), NM(50), SITE(39944)), TX(34)); t64855 ? Value(t64855) : get(w_33760, NM(123), SITE(39945)); }))) {
return undefined;
}
double G17_33761 = 13.0; double deck4_33762 = 4.6; double O2_33763 = (-74.0); double half6_33764 = 3.0; Value col_33765 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C6_33766 = construct(global(NM(423), SITE(39946)), nullptr, uint32_t(0));
for (Walk t64856(({ const Value t64857 = w_33760; ({ const Value t64858[] = {get(out10_33759, NM(78), SITE(39947)), ({ Value t64859 = get(out10_33759, NM(78), SITE(39948)); add(t64859, get(out10_33759, NM(59), SITE(39949))); }), TX(65)}; invoke(t64857, NM(75), SITE(39950), t64858, uint32_t(3)); }); })); t64856.next();) { Value b_33779 = t64856.now();
{
if (((!truthy(get(b_33779, NM(399), SITE(39951))) || !less(get(b_33779, NM(59), SITE(39952)), Value(1450.0), 1)) || ({ Value t64860 = get(b_33779, NM(76), SITE(39953)); less(t64860, get(out10_33759, NM(78), SITE(39954)), 0); }))) {
continue;
}
Value gone2_33780 = ({ Value t64863 = get(b_33779, NM(78), SITE(39955)); add(t64863, Value(({ Value t64862 = get(b_33779, NM(59), SITE(39956)); (num(t64862) * (0.38 + (0.24 * num(({ const Value t64861[] = {Value(double(i32(num(get(b_33779, NM(78), SITE(39957)))) | i32(0.0))), Value(9.0)}; call(G.hash_260, undefined, t64861, uint32_t(2)); }))))); }))); });
{ double i_33783 = std::ceil((num(get(out10_33759, NM(78), SITE(39958))) / G17_33761));
for (; ({ double t64866 = (i_33783 * G17_33761); less(Value(t64866), ({ Value t64865 = get(out10_33759, NM(78), SITE(39959)); add(t64865, get(out10_33759, NM(59), SITE(39960))); }), 0); }); (i_33783 = (i_33783 + 1.0))) {
{
double X_33784 = (i_33783 * G17_33761);
if ((less(Value(X_33784), add(get(b_33779, NM(78), SITE(39961)), Value(40.0)), 0) || (X_33784 > (num(get(b_33779, NM(76), SITE(39962))) - 40.0)))) {
continue;
}
double top3_33785 = (f3916(X_33784, gone2_33780, G17_33761) ? 2.0 : (deck4_33762 - 0.9));
(void)({ Value t64867 = f3914(Value((X_33784 - 0.75)), Value((O2_33763 + half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64868 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 + half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64869 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); f3915(t64867, t64868, t64869, f3914(Value((X_33784 - 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759), Value(0.78), L3_33758, col_33765); });
(void)({ Value t64870 = f3914(Value((X_33784 - 0.75)), Value((O2_33763 - half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64871 = f3914(Value((X_33784 - 0.75)), Value((O2_33763 + half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64872 = f3914(Value((X_33784 - 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); f3915(t64870, t64871, t64872, f3914(Value((X_33784 - 0.75)), Value((O2_33763 - half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759), Value(0.66), L3_33758, col_33765); });
(void)({ Value t64873 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 - half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64874 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 + half6_33764)), Value((-2.0)), C6_33766, sc_33757, out10_33759); Value t64875 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); f3915(t64873, t64874, t64875, f3914(Value((X_33784 + 0.75)), Value((O2_33763 - half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759), Value(0.66), L3_33758, col_33765); });
(void)({ Value t64876 = f3914(Value((X_33784 - 0.75)), Value((O2_33763 - half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); Value t64877 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 - half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); Value t64878 = f3914(Value((X_33784 + 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759); f3915(t64876, t64877, t64878, f3914(Value((X_33784 - 0.75)), Value((O2_33763 + half6_33764)), Value(top3_33785), C6_33766, sc_33757, out10_33759), Value(0.95), L3_33758, col_33765); });
double a2_33786 = X_33784; double c2_33787 = (X_33784 + G17_33761);
if (((f3916(a2_33786, gone2_33780, G17_33761) || f3916(c2_33787, gone2_33780, G17_33761)) || (c2_33787 > (num(get(b_33779, NM(76), SITE(39963))) - 40.0)))) {
continue;
}
for (Walk t64879(listed({listed({Value(((O2_33763 + half6_33764) + 0.2)), Value(0.9)}), listed({Value(((O2_33763 - half6_33764) - 0.2)), Value(0.8)})})); t64879.next();) { const Value t64880 = listOf(t64879.now()); Value o_33788 = element(t64880, 0.0); Value k_33789 = element(t64880, 1.0);
(void)({ Value t64881 = f3914(Value(a2_33786), o_33788, Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759); Value t64882 = f3914(Value(c2_33787), o_33788, Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759); Value t64883 = f3914(Value(c2_33787), o_33788, Value(deck4_33762), C6_33766, sc_33757, out10_33759); f3915(t64881, t64882, t64883, f3914(Value(a2_33786), o_33788, Value(deck4_33762), C6_33766, sc_33757, out10_33759), k_33789, L3_33758, col_33765); });
}
(void)({ Value t64884 = f3914(Value(a2_33786), Value(((O2_33763 - half6_33764) - 0.2)), Value(deck4_33762), C6_33766, sc_33757, out10_33759); Value t64885 = f3914(Value(c2_33787), Value(((O2_33763 - half6_33764) - 0.2)), Value(deck4_33762), C6_33766, sc_33757, out10_33759); Value t64886 = f3914(Value(c2_33787), Value(((O2_33763 + half6_33764) + 0.2)), Value(deck4_33762), C6_33766, sc_33757, out10_33759); f3915(t64884, t64885, t64886, f3914(Value(a2_33786), Value(((O2_33763 + half6_33764) + 0.2)), Value(deck4_33762), C6_33766, sc_33757, out10_33759), Value(1.02), L3_33758, col_33765); });
(void)({ Value t64887 = f3914(Value(a2_33786), Value((O2_33763 - half6_33764)), Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759); Value t64888 = f3914(Value(c2_33787), Value((O2_33763 - half6_33764)), Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759); Value t64889 = f3914(Value(c2_33787), Value((O2_33763 + half6_33764)), Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759); f3915(t64887, t64888, t64889, f3914(Value(a2_33786), Value((O2_33763 + half6_33764)), Value((deck4_33762 - 1.0)), C6_33766, sc_33757, out10_33759), Value(0.5), L3_33758, col_33765); });
for (Walk t64890(listed({Value((O2_33763 + half6_33764)), Value((O2_33763 - half6_33764))})); t64890.next();) { Value o_33790 = t64890.now();
{
for (Walk t64891(listed({Value(0.55), Value(1.0)})); t64891.next();) { Value y_33791 = t64891.now();
(void)({ const Value t64892 = L3_33758; ({ const Value t64893[] = {f3914(Value(a2_33786), o_33790, Value((num(add(Value(deck4_33762), y_33791)) - 0.05)), C6_33766, sc_33757, out10_33759), f3914(Value(c2_33787), o_33790, Value((num(add(Value(deck4_33762), y_33791)) - 0.05)), C6_33766, sc_33757, out10_33759), f3914(Value(c2_33787), o_33790, add(add(Value(deck4_33762), y_33791), Value(0.04)), C6_33766, sc_33757, out10_33759), f3914(Value(a2_33786), o_33790, add(add(Value(deck4_33762), y_33791), Value(0.04)), C6_33766, sc_33757, out10_33759), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t64892, NM(1663), SITE(39964), t64893, uint32_t(6)); }); });
}
for (Walk t64894(listed({Value(a2_33786), Value((a2_33786 + (G17_33761 / 2.0)))})); t64894.next();) { Value X2_33792 = t64894.now();
(void)({ const Value t64895 = L3_33758; ({ const Value t64896[] = {f3914(Value((num(X2_33792) - 0.05)), o_33790, Value(deck4_33762), C6_33766, sc_33757, out10_33759), f3914(add(X2_33792, Value(0.05)), o_33790, Value(deck4_33762), C6_33766, sc_33757, out10_33759), f3914(add(X2_33792, Value(0.05)), o_33790, Value((deck4_33762 + 1.1)), C6_33766, sc_33757, out10_33759), f3914(Value((num(X2_33792) - 0.05)), o_33790, Value((deck4_33762 + 1.1)), C6_33766, sc_33757, out10_33759), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t64895, NM(1663), SITE(39965), t64896, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 106587
Value w4052(const Call& c) { (void)c;   const Value out10_34516 = c.fn->held_()[0];  Value p2_34574 = c[0]; Value o_34575 = c[1]; Value y2_34576 = c[2]; 
return f4040(p2_34574, o_34575, (num(y2_34576) - num(get(p2_34574, NM(221), SITE(41071)))), out10_34516);
}
// function 107407
Value w4104(const Call& c) { (void)c;     Value v_35042 = c[0]; 
return Value((num(v_35042) / 255.0));
}
// poly2 107544
Value f4119(Value p_35183, Value col_35184, Value L3_35147) { 
return ({ const Value t67308 = L3_35147; ({ const Value t67309[] = {listed({Value(2.0), p_35183, Value(0.0), col_35184})}; invoke(t67308, NM(2), SITE(41550), t67309, uint32_t(1)); }); });
}
// frost 110577
Value f4246(Value q2_36206, Value sc_36177) { 
return ({ const Value t68849 = sc_36177; ({ const Value t68850[] = {q2_36206}; invoke(t68849, NM(310), SITE(42191), t68850, uint32_t(1)); }); });
}
// function 112258
Value w4256(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_36300 = c.fn->held_()[0];  Value q2_36308 = c[0]; 
if (truthy(({ const Value t69128 = get(H6_36300, NM(371), SITE(42492)); !truthy(t69128) ? t69128 : Value((({ Value t69126 = get(q2_36308, NM(255), SITE(42493)); less(t69126, add(get(H6_36300, NM(371), SITE(42494)), Value(1.0)), 1); }) || ({ Value t69127 = get(q2_36308, NM(256), SITE(42495)); less(t69127, Value(((-num(get(H6_36300, NM(371), SITE(42496)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t69130 = ({ Value t69129 = get(q2_36308, NM(256), SITE(42497)); (num(t69129) - num(get(q2_36308, NM(255), SITE(42498)))); }); set(q2_36308, NM(4), Value(t69130), SITE(42499)); t69130; });
(void)({ const double t69132 = ({ Value t69131 = get(q2_36308, NM(258), SITE(42500)); (num(t69131) - num(get(q2_36308, NM(257), SITE(42501)))); }); set(q2_36308, NM(203), Value(t69132), SITE(42502)); t69132; });
(void)({ const Value t69135 = ({ const Value t69133[] = {({ const Value t69134[] = {get(q2_36308, NM(254), SITE(42503))}; call(G.area4_3788, undefined, t69134, uint32_t(1)); })}; call(G.abs10_3787, undefined, t69133, uint32_t(1)); }); set(q2_36308, NM(766), t69135, SITE(42504)); t69135; });
(void)({ const double t69138 = ({ Value t69137 = get(q2_36308, NM(766), SITE(42505)); (num(t69137) / Jmax(0.01, ({ Value t69136 = get(q2_36308, NM(4), SITE(42506)); (num(t69136) * num(get(q2_36308, NM(203), SITE(42507)))); }))); }); set(q2_36308, NM(182), Value(t69138), SITE(42508)); t69138; });
return Value((less(get(q2_36308, NM(4), SITE(42509)), Value(0.3), 1) && less(get(q2_36308, NM(203), SITE(42510)), Value(0.3), 1)));
}
// function 112752
Value w4295(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_36476 = c.fn->held_()[0];  Value q2_36488 = c[0]; 
return Value(less(({ const Value t69609[] = {Value((num(get(q2_36488, NM(203), SITE(43096))) - num(h4_36476)))}; call(G.abs10_3787, undefined, t69609, uint32_t(1)); }), Value(0.5), 0));
}
// function 112859
Value w4332(const Call& c) { (void)c;     Value a2_36661 = c[0]; Value b_36662 = c[1]; 
return Value((num(a2_36661) - num(b_36662)));
}
// function 113223
Value w4403(const Call& c) { (void)c;     Value s2_37053 = c[0]; 
return get(s2_37053, NM(127), SITE(43770));
}
// function 113287
Value w4408(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37083 = c.fn->held_()[0]; const Value a2_37081 = c.fn->held_()[1]; const Value b_37082 = c.fn->held_()[2];  Value l_37089 = c[0]; 
return Value(((({ Value t70464 = element(l_37089, 1.0); less(t70464, Value((num(y_37083) - 0.12)), 0); }) && ({ Value t70465 = element(l_37089, 3.0); less(t70465, add(y_37083, Value(0.12)), 1); })) && ({ Value t70467 = ({ const Value t70466[] = {element(l_37089, 0.0), element(l_37089, 2.0), a2_37081, b_37082}; call(G.cross3_3796, undefined, t70466, uint32_t(4)); }); less(t70467, Value((0.8 * (num(b_37082) - num(a2_37081)))), 1); })));
}
// p 114873
Value f4529(double q2_37812, double k_37813, double X_37803, Value o_37804, double r_37806, Value y_37805, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { 
return ({ Value t71996 = add(o_37804, Value(((std::cos(q2_37812) * r_37806) * k_37813))); f4535(Value(X_37803), t71996, add(y_37805, Value(((std::sin(q2_37812) * r_37806) * k_37813))), out10_37722, cache2_37727, sc_37720, S03_37724); });
}
// state4 115334
double f4597(double i_38304, double i0_38291, double i1_38292, Value list5_38290, double G17_38286) { Globals& G = *now_; 
return (((i_38304 < i0_38291) || (i_38304 >= i1_38292)) ? 0.0 : (truthy(({ const Value t72740[] = {list5_38290, Value(((i_38304 + 0.5) * G17_38286)), Value(13.0)}; call(G.clear_377, undefined, t72740, uint32_t(3)); })) ? 2.0 : 1.0));
}
// lev 115569
Value f4648(Value p_38601, Value sc_38537) { Globals& G = *now_; 
return add(({ const Value t73111[] = {sc_38537, get(p_38601, NM(78), SITE(45579))}; call(G.levelOf_3949, undefined, t73111, uint32_t(2)); }), Value(0.02));
}
// function 115584
Value w4654(const Call& c) { Globals& G = *now_; (void)c;   const Value k_38633 = c.fn->held_()[0]; const Value mid5_38624 = c.fn->held_()[1]; const double at0_38626 = num(c.fn->held_()[2]); const Value side7_38616 = c.fn->held_()[3]; const double z_38615 = num(c.fn->held_()[4]);  const Value t73128 = listOf(c[0]); Value p_38637 = element(t73128, 0.0); Value u_38638 = element(t73128, 1.0); Value v_38639 = element(t73128, 2.0); 
return listed({(equal(k_38633, Value(1.0)) ? p_38637 : ({ const Value t73129 = p_38637; ({ const Value t73130[] = {Value(function(w4655, "", 2, {mid5_38624, k_38633}, 2))}; invoke(t73129, NM(16), SITE(45589), t73130, uint32_t(1)); }); })), listed({({ const Value t73131[] = {Value(at0_38626), u_38638, k_38633}; call(G.mix3_257, undefined, t73131, uint32_t(3)); }), ({ const Value t73132[] = {Value((num(side7_38616) * z_38615)), v_38639, k_38633}; call(G.mix3_257, undefined, t73132, uint32_t(3)); })})});
}
// function 115584
Value w4655(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_38624 = c.fn->held_()[0]; const Value k_38633 = c.fn->held_()[1];  Value q2_38640 = c[0]; Value e_38641 = c[1]; 
return ({ Value t73134 = ({ const Value t73133[] = {element(mid5_38624, e_38641), q2_38640, k_38633}; call(G.mix3_257, undefined, t73133, uint32_t(3)); }); add(t73134, Value((equal(e_38641, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 118675
Value w4692(const Call& c) { (void)c;   const Value z_38838 = c.fn->held_()[0]; const double d_38839 = num(c.fn->held_()[1]); Box* y_38844 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_38746 = c.fn->held_()[3]; const Value high4_38745 = c.fn->held_()[4]; const Value S37_38744 = c.fn->held_()[5];  Value e_38845 = c[0]; 
return Value(({ Value t73465 = f4678(add(z_38838, Value(((d_38839 * num(e_38845)) * 0.6))), A3_38746); f4677(t73465, f4679(y_38844->v, A3_38746), high4_38745, S37_38744); }));
}
// function 118758
Value w4702(const Call& c) { (void)c;     Value v_38931 = c[0]; 
return Value((equal(v_38931, null) ? 0.0 : 1.0));
}
// print 153058
Value f5153(Value x_41704, Value X_41705, double y_41706, Value k_41707, Value d_41708, Value wet7_41709, Value col_41710) { if (missing(col_41710)) col_41710 = TX(2796); 
double h4_41711 = Jmax(1.05, (0.026 * num(k_41707)));
(void)({ const Value t78880 = x_41704; invoke(t78880, NM(35), SITE(48882), nullptr, uint32_t(0)); });
(void)({ const Value t78881 = x_41704; ({ const Value t78882[] = {X_41705, Value(y_41706)}; invoke(t78881, NM(201), SITE(48883), t78882, uint32_t(2)); }); });
(void)({ const Value t78883 = x_41704; ({ const Value t78884[] = {Value((num(d_41708) * num(k_41707))), Value(h4_41711)}; invoke(t78883, NM(176), SITE(48884), t78884, uint32_t(2)); }); });
(void)({ const Value t78885 = glue({TX(94), col_41710, TX(1), Value((0.88 * num(wet7_41709))), TX(22)}); set(x_41704, NM(27), t78885, SITE(48885)); t78885; });
(void)({ const Value t78886 = x_41704; invoke(t78886, NM(180), SITE(48886), nullptr, uint32_t(0)); });
(void)({ const Value t78887 = x_41704; ({ const Value t78888[] = {Value((-0.035)), Value((-0.55))}; invoke(t78887, NM(187), SITE(48887), t78888, uint32_t(2)); }); });
(void)({ const Value t78889 = x_41704; ({ const Value t78890[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t78889, NM(244), SITE(48888), t78890, uint32_t(6)); }); });
(void)({ const Value t78891 = x_41704; ({ const Value t78892[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t78891, NM(244), SITE(48889), t78892, uint32_t(6)); }); });
(void)({ const Value t78893 = x_41704; ({ const Value t78894[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t78893, NM(243), SITE(48890), t78894, uint32_t(4)); }); });
(void)({ const Value t78895 = x_41704; invoke(t78895, NM(185), SITE(48891), nullptr, uint32_t(0)); });
(void)({ const Value t78896 = x_41704; ({ const Value t78897[] = {Value((-0.075)), Value((-0.6))}; invoke(t78896, NM(187), SITE(48892), t78897, uint32_t(2)); }); });
(void)({ const Value t78898 = x_41704; ({ const Value t78899[] = {Value((-0.075)), Value(0.6)}; invoke(t78898, NM(186), SITE(48893), t78899, uint32_t(2)); }); });
(void)({ const Value t78900 = x_41704; ({ const Value t78901[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t78900, NM(243), SITE(48894), t78901, uint32_t(4)); }); });
(void)({ const Value t78902 = x_41704; ({ const Value t78903[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t78902, NM(243), SITE(48895), t78903, uint32_t(4)); }); });
(void)({ const Value t78904 = x_41704; invoke(t78904, NM(182), SITE(48896), nullptr, uint32_t(0)); });
(void)({ const Value t78905 = x_41704; invoke(t78905, NM(40), SITE(48897), nullptr, uint32_t(0)); });
return undefined;
}
// function 158383
Value w5165(const Call& c) { (void)c;   const Value x_41870 = c.fn->held_()[0];  Value y_41871 = c[0]; 
return Value(({ Value t79047 = get(y_41871, NM(202), SITE(49043)); equal(t79047, get(x_41870, NM(202), SITE(49044))); }));
}
// function 158750
Value w5191(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41947 = c.fn->held_()[0]; const Value s2_41946 = c.fn->held_()[1];  Value k2_41954 = c[0]; 
return ({ const bool t79308 = ({ Value t79307 = get(element(G.KITS_122, k2_41954), NM(6), SITE(49353)); equal(t79307, get(c2_41947, NM(141), SITE(49354))); }); !t79308 ? Value(t79308) : element(f5218(s2_41946), k2_41954); });
}
// joining 159777
Value f5289(Value w_42221, Box* SPARE_42203, Box* TELL_42202, Box* FIXED_42204) { Globals& G = *now_; 
{ double k_42222 = 0.0;
for (; ({ double t79997 = k_42222; less(Value(t79997), lengthOf(SPARE_42203->v, SITE(50025)), 2); }); (k_42222 = (k_42222 + 1.0))) {
{
Value gone2_42223 = ({ const Value t80000 = ({ const Value t79998 = SPARE_42203->v; ({ const Value t79999[] = {Value(0.0), Value(k_42222)}; invoke(t79998, NM(232), SITE(50026), t79999, uint32_t(2)); }); }); ({ const Value t80001[] = {Value(function(w5290, "", 1, {}, 2))}; invoke(t80000, NM(501), SITE(50027), t80001, uint32_t(1)); }); }); Value plan9_42224 = Value(object());
Value at15_42225 = w_42221; double room8_42226 = 2.0; bool ok2_42227 = true;
for (Walk t80002(G.ORDER2_5040); t80002.next();) { Value id_42229 = t80002.now();
{
Value c2_42230 = element(G.SCENES_5039, id_42229);
if (truthy(({ const bool t80005 = less(get(c2_42230, NM(146), SITE(50028)), Value(17.0), 1); t80005 ? Value(t80005) : ({ const Value t80003 = gone2_42223; ({ const Value t80004[] = {id_42229}; invoke(t80003, NM(306), SITE(50029), t80004, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_42229, TX(3049))) {
{
(void)({ const Value t80006 = get(plan9_42224, NM(1621), SITE(50030)); set(plan9_42224, NM(2071), t80006, SITE(50031)); t80006; });
continue;
}
}
if (truthy(({ const Value t80009 = ({ const Value t80007 = TELL_42202->v; ({ const Value t80008[] = {id_42229}; invoke(t80007, NM(306), SITE(50032), t80008, uint32_t(1)); }); }); !truthy(t80009) ? t80009 : Value(!equal(id_42229, element(TELL_42202->v, 0.0))); }))) {
{
(void)({ const Value t80010 = element(plan9_42224, element(TELL_42202->v, 0.0)); put(plan9_42224, id_42229, t80010); t80010; });
continue;
}
}
if (!truthy(room8_42226)) {
{
(at15_42225 = Value((num(at15_42225) + 1.0)));
(void)(room8_42226 = 2.0);
}
}
if (({ Value t80011 = get(c2_42230, NM(146), SITE(50033)); less(t80011, at15_42225, 1); })) {
{
(void)(at15_42225 = get(c2_42230, NM(146), SITE(50034)));
(void)(room8_42226 = 2.0);
}
}
(room8_42226 = (room8_42226 - 1.0));
(void)({ const Value t80012 = at15_42225; put(plan9_42224, id_42229, t80012); t80012; });
if (truthy(({ const bool t80015 = less(at15_42225, Value(17.0), 1); t80015 ? Value(t80015) : ({ const Value t80014 = element(FIXED_42204->v, id_42229); !truthy(t80014) ? t80014 : Value(({ Value t80013 = at15_42225; !equal(t80013, element(FIXED_42204->v, id_42229)); })); }); }))) {
(void)(ok2_42227 = false);
}
}
}
if ((ok2_42227 && !({ Value t80016 = get(plan9_42224, NM(2072), SITE(50035)); less(t80016, Value((num(get(plan9_42224, NM(2073), SITE(50036))) - 3.0)), 1); }))) {
return made(SHAPE(780), {plan9_42224, gone2_42223});
}
}
} }
return null;
}
// function 160496
Value w5360(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42480 = c.fn->held_()[0];  Value f4_42484 = c[0]; 
return ({ const Value t80684 = ({ const Value t80682 = ({ const Value t80679 = element(G.BEGINS_5098, f4_42484); !truthy(t80679) ? t80679 : Value(!truthy(({ const Value t80678[] = {car3_42480, f4_42484}; call(G.has8_5141, undefined, t80678, uint32_t(2)); }))); }); !truthy(t80682) ? t80682 : Value(({ Value t80681 = element(car3_42480, ({ Value t80680 = G.FIELD5_5099; element(t80680, get(element(G.FAULTS_5092, f4_42484), NM(1849), SITE(50614))); })); less(t80681, element(G.BEGINS_5098, f4_42484), 0); })); }); !truthy(t80684) ? t80684 : Value(less(element(car3_42480, ({ Value t80683 = G.FIELD5_5099; element(t80683, get(element(G.FAULTS_5092, f4_42484), NM(1849), SITE(50615))); })), Value(0.0), 1)); });
}
// function 162056
Value w5449(const Call& c) { (void)c;     Value x_42788 = c[0]; 
return get(x_42788, NM(146), SITE(51711));
}
// function 162890
Value w5533(const Call& c) { (void)c;   const Value car3_43091 = c.fn->held_()[0];  Value l_43094 = c[0]; 
return f5532(get(l_43094, NM(1072), SITE(53157)));
}
// function 163913
Value w5602(const Call& c) { (void)c;   const Value w_43349 = c.fn->held_()[0]; const Value k_43346 = c.fn->held_()[1]; const double top3_43354 = num(c.fn->held_()[2]); const Value X_43347 = c.fn->held_()[3]; const Value P15_43344 = c.fn->held_()[4];  Value p2_43371 = c[0]; 
double L3_43372 = (num(w_43349) / num(k_43346)); double up6_43373 = (top3_43354 / num(k_43346));
{ double a2_43374 = (Jmod((num(({ const Value t83994[] = {get(P15_43344, NM(160), SITE(53714))}; call(X_43347, undefined, t83994, uint32_t(1)); })) / num(k_43346)), 1.4) - 1.4);
for (; (a2_43374 < L3_43372); (void)(a2_43374 = (a2_43374 + 1.4))) {
{
(void)({ const Value t83995 = p2_43371; ({ const Value t83996[] = {Value(a2_43374), Value(0.0), Value(0.1), Value(up6_43373), TX(3888), Value(0.0)}; invoke(t83995, NM(158), SITE(53715), t83996, uint32_t(6)); }); });
if ((up6_43373 > 0.5)) {
(void)({ const Value t83997 = p2_43371; ({ const Value t83998[] = {listed({listed({Value((a2_43374 + 0.05)), Value(0.0)}), listed({Value((a2_43374 + 0.75)), Value(Jmin(up6_43373, 0.75))}), listed({Value((a2_43374 + 1.45)), Value(0.0)})}), TX(3889), Value(0.05)}; invoke(t83997, NM(204), SITE(53716), t83998, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t83999 = p2_43371; ({ const Value t84000[] = {Value(0.0), Value(0.0), Value(L3_43372), Value(0.1), TX(3890)}; invoke(t83999, NM(158), SITE(53717), t84000, uint32_t(5)); }); });
return undefined;
}
// function 164087
Value w5652(const Call& c) { (void)c;     Value p3_43467 = c[0]; 
(void)({ const Value t84215 = p3_43467; ({ const Value t84216[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3955)}; invoke(t84215, NM(254), SITE(53831), t84216, uint32_t(2)); }); });
(void)({ const Value t84217 = p3_43467; ({ const Value t84218[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1783), Value(0.01)}; invoke(t84217, NM(196), SITE(53832), t84218, uint32_t(7)); }); });
return undefined;
}
// function 166341
Value w5829(const Call& c) { (void)c;     Value p3_44138 = c[0]; 
(void)({ const Value t85892 = p3_44138; ({ const Value t85893[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4190)}; invoke(t85892, NM(158), SITE(54771), t85893, uint32_t(5)); }); });
(void)({ const Value t85894 = p3_44138; ({ const Value t85895[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4190)}; invoke(t85894, NM(158), SITE(54772), t85895, uint32_t(5)); }); });
(void)({ const Value t85896 = p3_44138; ({ const Value t85897[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4233), Value(0.0)}; invoke(t85896, NM(158), SITE(54773), t85897, uint32_t(6)); }); });
return undefined;
}
// function 166855
Value w5842(const Call& c) { (void)c;   const Value w_44186 = c.fn->held_()[0]; const Value k_44183 = c.fn->held_()[1]; const double top3_44192 = num(c.fn->held_()[2]); const Value X_44184 = c.fn->held_()[3]; const Value P15_44180 = c.fn->held_()[4];  Value p2_44206 = c[0]; 
double L3_44207 = (num(w_44186) / num(k_44183)); double up6_44208 = (top3_44192 / num(k_44183));
{ double y_44209 = 0.2;
for (; (y_44209 < up6_44208); (void)(y_44209 = (y_44209 + 0.16))) {
(void)({ const Value t86166 = p2_44206; ({ const Value t86167[] = {listed({listed({Value(0.0), Value(y_44209)}), listed({Value(L3_44207), Value(y_44209)})}), TX(4279), Value(0.012)}; invoke(t86166, NM(204), SITE(54934), t86167, uint32_t(3)); }); });
} }
{ double a2_44210 = (Jmod((num(({ const Value t86169[] = {get(P15_44180, NM(160), SITE(54935))}; call(X_44184, undefined, t86169, uint32_t(1)); })) / num(k_44183)), 1.2) - 1.2);
for (; (a2_44210 < L3_44207); (void)(a2_44210 = (a2_44210 + 1.2))) {
{
(void)({ const Value t86170 = p2_44206; ({ const Value t86171[] = {Value(a2_44210), Value(0.1), Value(0.07), Value(up6_44208), TX(4280), Value(0.0)}; invoke(t86170, NM(158), SITE(54936), t86171, uint32_t(6)); }); });
(void)({ const Value t86172 = p2_44206; ({ const Value t86173[] = {listed({listed({Value((a2_44210 + 0.07)), Value((0.1 + (up6_44208 * 0.55)))}), listed({Value((a2_44210 + 0.6)), Value(0.1)})}), TX(4280), Value(0.05)}; invoke(t86172, NM(204), SITE(54937), t86173, uint32_t(3)); }); });
}
} }
{ double n3_44211 = 0.0;
for (; (n3_44211 < 5.0); (n3_44211 = (n3_44211 + 1.0))) {
(void)({ const Value t86175 = p2_44206; ({ const Value t86176[] = {Value(Jmod(((n3_44211 * 1.73) + 0.4), L3_44207)), Value((up6_44208 * (0.35 + (0.13 * Jmod(n3_44211, 4.0))))), Value(0.05), Value(0.012), TX(4281), Value(0.0)}; invoke(t86175, NM(158), SITE(54938), t86176, uint32_t(6)); }); });
} }
return undefined;
}
// function 166948
Value w5849(const Call& c) { (void)c;     Value p2_44228 = c[0]; 
(void)({ const Value t86239 = p2_44228; ({ const Value t86240[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4302), Value(0.02)}; invoke(t86239, NM(285), SITE(54969), t86240, uint32_t(3)); }); });
(void)({ const Value t86241 = p2_44228; ({ const Value t86242[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4303)}; invoke(t86241, NM(143), SITE(54970), t86242, uint32_t(4)); }); });
(void)({ const Value t86243 = p2_44228; ({ const Value t86244[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4304), Value(0.005)}; invoke(t86243, NM(204), SITE(54971), t86244, uint32_t(3)); }); });
return undefined;
}
// function 167382
Value w5908(const Call& c) { (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p3_44338 = c[0]; 
(void)({ const Value t86597 = p3_44338; ({ const Value t86598[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(924), {Value(1.0)})}; invoke(t86597, NM(1072), SITE(55170), t86598, uint32_t(5)); }); });
(void)({ const Value t86599 = p3_44338; ({ const Value t86600[] = {Value(0.0), Value(0.07), Value(function(w5909, "", 1, {t_44317}, 2)), Value(0.0), Value(0.7)}; invoke(t86599, NM(458), SITE(55171), t86600, uint32_t(5)); }); });
return undefined;
}
// function 168140
Value w5936(const Call& c) { (void)c;     Value p2_44435 = c[0]; 
return f5917(p2_44435, undefined);
}
// function 168410
Value w6003(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44617 = c.fn->held_()[0]; const Value X_44609 = c.fn->held_()[1];  Value p_44631 = c[0]; 
if (less(t_44617, Value(12.0), 1)) {
(void)({ const Value t87257[] = {p_44631, Value(((num(X_44609) - 0.3) - 0.27)), Value((less(t_44617, Value(14.4), 1) ? 1.12 : 1.32)), t_44617}; call(G.baked_5577, undefined, t87257, uint32_t(4)); });
}
return undefined;
}
// function 171550
Value w6242(const Call& c) { (void)c;     Value m4_45558 = c[0]; 
return listed({Value((num(element(m4_45558, 1.0)) / 100.0)), Value((num(element(m4_45558, 2.0)) / 100.0))});
}
// function 171722
Value w6257(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45612 = c.fn->held_()[0]; const Value t_45624 = c.fn->held_()[1]; const Value in__45622 = c.fn->held_()[2]; const Value d_45611 = c.fn->held_()[3];  Value p_45633 = c[0]; 
return ({ const Value t89050[] = {p_45633, Value(({ double t89052 = (num(get(P15_45612, NM(160), SITE(56723))) - 0.1); (t89052 + (0.3 * num(({ const Value t89051[] = {t_45624, add(in__45622, Value(3.0)), add(in__45622, Value(3.6))}; call(G.S24_5687, undefined, t89051, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t89054 = ({ Value t89053 = listed({listed({TX(4631), TX(4632)}), listed({TX(4633), TX(4634)}), listed({TX(4635), TX(4636)})}); element(t89053, get(d_45611, NM(131), SITE(56724))); }); truthy(t89054) ? t89054 : listed({TX(4635), TX(4636)}); }), Value((-0.12))}; call(G.card2_5693, undefined, t89050, uint32_t(6)); });
}
// setRule 181494
Value f6415(Value k_46252, Value v_46253) { Globals& G = *now_; 
if (truthy(({ const Value t90647 = get(G.S36_6039, NM(1847), SITE(58214)); !truthy(t90647) ? t90647 : Value(!truthy(({ const Value t90645 = G.OURS3_6232; ({ const Value t90646[] = {k_46252}; invoke(t90645, NM(306), SITE(58215), t90646, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_46252, TX(60)) && equal(get(G.S36_6039, NM(1158), SITE(58216)), TX(39)))) {
{
if ((!truthy(v_46253) || equal(v_46253, call(G.boxNow_6115, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t90648 = v_46253; set(G.S36_6039, NM(2434), t90648, SITE(58217)); t90648; });
(void)({ const Value t90649 = G.store4_4778; ({ const Value t90650[] = {TX(4897), v_46253}; invoke(t90649, NM(200), SITE(58218), t90650, uint32_t(2)); }); });
if (truthy(get(G.S36_6039, NM(1847), SITE(58219)))) {
{
(void)f6382();
(void)f6422();
}
} else {
(void)f6413(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_6039, NM(2396), SITE(58220)), k_46252), v_46253)) {
return undefined;
}
(void)({ const Value t90651 = v_46253; put(get(G.S36_6039, NM(2396), SITE(58221)), k_46252, t90651); t90651; });
if (truthy(({ const Value t90654 = ({ const Value t90652 = G.TASTE_4410; ({ const Value t90653[] = {k_46252}; invoke(t90652, NM(306), SITE(58222), t90653, uint32_t(1)); }); }); !truthy(t90654) ? t90654 : Value(!equal(k_46252, TX(840))); }))) {
{
(void)({ const Value t90655 = G.store4_4778; ({ const Value t90656[] = {TX(4896), (truthy(get(G.S36_6039, NM(1847), SITE(58228))) ? ({ Value t90659 = get(G.runs4_6338, NM(1416), SITE(58225)); ({ const Value t90658 = ({ Obj* t90657 = object(2); copyInto(t90657, get(get(G.runs4_6338, NM(1416), SITE(58223)), NM(2396), SITE(58224))); { const Name k_ = nameOf(k_46252); t90657->put(k_, v_46253); } Value{t90657}; }); set(t90659, NM(2396), t90658, SITE(58226)); t90658; }); }) : get(G.S36_6039, NM(2396), SITE(58227)))}; invoke(t90655, NM(200), SITE(58229), t90656, uint32_t(2)); }); });
if ((!truthy(v_46253) && equal(k_46252, TX(4898)))) {
(void)({ const Value t90660[] = {Value(false)}; call(G.hand6_6135, undefined, t90660, uint32_t(1)); });
}
(void)f6382();
(void)f6422();
return undefined;
}
}
(void)f6413(undefined);
return undefined;
}
Value w6415(const Call& c) { (void)c;  return Value(f6415(c[0], c[1])); }
// F 149
Value w6501(const Call& c) { (void)c;     Value px3_46458 = c[0]; Value t92010 = c[1]; if (t92010.undef()) t92010 = Value(500.0); Value w_46459 = t92010; 
return glue({w_46459, TX(231), px3_46458, TX(5111)});
}
// thirsty 719
Value w6568(const Call& c) { (void)c;     Value t_46664 = c[0]; Value car3_46665 = c[1]; 
return Value(!!truthy(({ const Value t92644 = get(t_46664, NM(2542), SITE(60369)); !t92644.none() ? t92644 : Value(({ Value t92643 = get(t_46664, NM(2447), SITE(60370)); less(t92643, Value(Jmax(0.4, (num(({ const Value t92642 = ({ Value t92640; t92640 = ({ const Value t92641 = get(car3_46665, NM(548), SITE(60371)); if (t92641.none()) goto L92639; get(t92641, NM(251), SITE(60372)); }); L92639: t92640; }); truthy(t92642) ? t92642 : Value(60.0); })) * 0.04))), 0); })); })));
}
// ownOf 760
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46693 = c[0]; Value t_46694 = c[1]; Value calm2_46695 = c[2]; Value but_46696 = c[3]; 
Value L3_46697 = ({ const Value t92705 = ({ const Value t92703 = ({ const Value t92702[] = {car3_46693}; call(G.suits_79, undefined, t92702, uint32_t(1)); }); ({ const Value t92704[] = {Value(function(w6575, "", 1, {but_46696}, 2))}; invoke(t92703, NM(53), SITE(60416), t92704, uint32_t(1)); }); }); ({ const Value t92706[] = {Value(function(w6576, "", 1, {t_46694, calm2_46695}, 2))}; invoke(t92705, NM(16), SITE(60417), t92706, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_66, NM(1108), SITE(60418)), NM(564), SITE(60419)))) {
(void)({ double t92708 = Jmin(num(lengthOf(L3_46697, SITE(60422))), 1.0); ({ const Value t92707 = get(get(G.HUD_66, NM(1108), SITE(60420)), NM(564), SITE(60421)); put(L3_46697, Value(t92708), t92707); t92707; }); });
}
return L3_46697;
}
// function 1086
Value w6632(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46910 = c.fn->held_()[0]; const Value cw_46916 = c.fn->held_()[1]; const double ch2_46917 = num(c.fn->held_()[2]); const Value row7_46915 = c.fn->held_()[3]; const Value h4_46913 = c.fn->held_()[4]; const double L3_46914 = num(c.fn->held_()[5]); const Value w_46912 = c.fn->held_()[6]; const double y02_46918 = num(c.fn->held_()[7]);  Value c2_46944 = c[0]; Value i_46945 = c[1]; 
if (!truthy(({ const Value t93210 = G.RUN_83; ({ const Value t93211[] = {element(c2_46944, 0.0)}; invoke(t93210, NM(306), SITE(60886), t93211, uint32_t(1)); }); }))) {
{
const Value t93212 = listOf(f6626(i_46945, row7_46915, cw_46916, h4_46913, ch2_46917, L3_46914, w_46912, y02_46918)); Value px3_46946 = element(t93212, 0.0); Value py2_46947 = element(t93212, 1.0);
(void)({ const Value t93213 = x_46910; ({ const Value t93214[] = {Value((num(px3_46946) - 2.0)), py2_46947, add(cw_46916, Value(4.0)), Value(ch2_46917)}; invoke(t93213, NM(46), SITE(60887), t93214, uint32_t(4)); }); });
}
}
return undefined;
}
// max 1664
Value w6705(const Call& c) { (void)c;     Value r_47374 = c[0]; 
return Value(((std::ceil(((num(r_47374) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// function 1678
Value w6707(const Call& c) { (void)c;   const Value p_47375 = c.fn->held_()[0]; const Value names6_47377 = c.fn->held_()[1];  const Value t94091 = listOf(c[0]); Value x_47378 = element(t94091, 0.0); Value y_47379 = element(t94091, 1.0); Value i_47380 = c[1]; 
(void)({ const Value t94092 = p_47375; ({ const Value t94093[] = {x_47378, y_47379, Value(22.5), TX(5287)}; invoke(t94092, NM(262), SITE(61558), t94093, uint32_t(4)); }); });
(void)({ const Value t94094 = p_47375; ({ const Value t94095[] = {x_47378, y_47379, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1175), {Value(4.0), element(names6_47377, i_47380), TX(5347), Value(1.3), TX(5335), Value(6.8), Value(0.56)})}; invoke(t94094, NM(93), SITE(61559), t94095, uint32_t(6)); }); });
return undefined;
}
// max 2291
Value w6749(const Call& c) { (void)c;      
return Value(9000.0);
}
// point 4754
Value w6931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48941 = c[0]; Value py2_48942 = c[1]; Value r_48943 = c[2]; Value a0_48944 = c[3]; Value a1_48945 = c[4]; Value f3_48946 = c[5]; Value c2_48947 = c[6]; Value t97693 = c[7]; if (t97693.undef()) t97693 = Value(0.09); Value w_48948 = t97693; Value t97694 = c[8]; if (t97694.undef()) t97694 = Value(object()); Value o_48949 = t97694; 
(void)({ const Value t97695 = self; ({ const Value t97696[] = {px3_48941, py2_48942, ({ const Value t97697[] = {({ const Value t97698[] = {a0_48944, a1_48945, ({ const Value t97699[] = {f3_48946, Value((-0.02)), Value(1.02)}; call(G.clamp2_128, undefined, t97699, uint32_t(3)); })}; call(G.mix_130, undefined, t97698, uint32_t(3)); })}; call(G.clk_129, undefined, t97697, uint32_t(1)); }), ({ const Value t97700 = get(o_48949, NM(164), SITE(63725)); truthy(t97700) ? t97700 : TX(5273); }), Value((num(r_48943) * 0.76)), Value(((num(r_48943) * num(w_48948)) * 1.5)), c2_48947, Value((num(r_48943) * 0.16)), made(SHAPE(1177), {Value(less(r_48943, Value(24.0), 0))})}; invoke(t97695, NM(681), SITE(63726), t97696, uint32_t(9)); }); });
(void)({ const Value t97701 = self; ({ const Value t97702[] = {px3_48941, py2_48942, Value((num(r_48943) * 0.13)), ({ const Value t97703 = get(o_48949, NM(633), SITE(63727)); truthy(t97703) ? t97703 : TX(5404); })}; invoke(t97701, NM(262), SITE(63728), t97702, uint32_t(4)); }); });
return undefined;
}
// back 5023
Value w6976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49104 = c[0]; Value S37_49105 = c[1]; 
Value H6_49106 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t98086 = p_49104; ({ const Value t98087[] = {H6_49106, Value(5.0), TX(5665), TX(5932), Value(1.6)}; invoke(t98086, NM(307), SITE(63970), t98087, uint32_t(5)); }); });
(void)({ const Value t98088 = p_49104; ({ const Value t98089[] = {({ const Value t98090 = H6_49106; ({ const Value t98091[] = {Value(function(w6977, "", 2, {}, 2))}; invoke(t98090, NM(16), SITE(63971), t98091, uint32_t(1)); }); }), Value(4.0), ({ const Value t98092 = p_49104; ({ const Value t98093[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5933), TX(3849)}; invoke(t98092, NM(618), SITE(63972), t98093, uint32_t(6)); }); })}; invoke(t98088, NM(307), SITE(63973), t98089, uint32_t(3)); }); });
(void)({ const Value t98094 = self; ({ const Value t98095[] = {p_49104, S37_49105, Value(function(w6978, "", 2, {S37_49105}, 2))}; invoke(t98094, NM(1082), SITE(63974), t98095, uint32_t(3)); }); });
(void)({ const Value t98096 = p_49104; ({ const Value t98097[] = {S37_49105, Value(91.0), Value(12.5), TX(5934), made(SHAPE(1163), {({ Obj* t98098 = object(2); copyInto(t98098, G.SQUARE_161); t98098->put(NM(2559), Value(0.16)); Value{t98098}; }), TX(5935)})}; invoke(t98096, NM(2584), SITE(63975), t98097, uint32_t(5)); }); });
(void)({ const Value t98099 = p_49104; ({ const Value t98100[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5936)}; invoke(t98099, NM(307), SITE(63976), t98100, uint32_t(3)); }); });
(void)({ const Value t98101 = p_49104; ({ const Value t98102[] = {add(TX(5937), get(S37_49105, NM(2585), SITE(63977))), Value(0.0), Value(45.5), Value(7.5), TX(4232), made(SHAPE(1106), {Value(1.0)})}; invoke(t98101, NM(109), SITE(63978), t98102, uint32_t(6)); }); });
(void)({ const Value t98103 = p_49104; ({ const Value t98104[] = {TX(5345), Value((-100.0)), Value(71.0), Value(7.0), TX(5938), made(SHAPE(1210), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t98103, NM(109), SITE(63979), t98104, uint32_t(6)); }); });
return undefined;
}
// live 5216
Value w6993(const Call& c) { Globals& G = *now_; (void)c;     Value p_49195 = c[0]; Value S37_49196 = c[1]; Value D10_49197 = c[2]; Value v_49198 = c[3]; 
(void)({ const Value t98389 = p_49195; ({ const Value t98390[] = {get(v_49198, NM(38), SITE(64170)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t98391 = v_49198; ({ const Value t98392[] = {TX(5999), TX(6000)}; invoke(t98391, NM(269), SITE(64171), t98392, uint32_t(2)); }); }), TX(6001), made(SHAPE(1166), {Value(18.0)})}; invoke(t98389, NM(2589), SITE(64172), t98390, uint32_t(7)); }); });
(void)({ const Value t98393 = p_49195; ({ const Value t98394[] = {get(v_49198, NM(1045), SITE(64173)), Value((-31.0)), Value(60.5), Value(14.5), TX(5999), TX(6001), made(SHAPE(1167), {Value(3.0), Value(33.0)})}; invoke(t98393, NM(2589), SITE(64174), t98394, uint32_t(7)); }); });
(void)({ const Value t98395 = p_49195; ({ const Value t98396[] = {get(v_49198, NM(2590), SITE(64175)), Value((-31.0)), Value(72.8), Value(6.4), TX(6002), made(SHAPE(1168), {Value(1.0), Value(33.0)})}; invoke(t98395, NM(39), SITE(64176), t98396, uint32_t(6)); }); });
(void)({ const Value t98397 = p_49195; ({ const Value t98398[] = {Value((-44.0)), Value(0.0), ({ const Value t98399 = p_49195; ({ const Value t98400[] = {S37_49196, get(v_49198, NM(0), SITE(64177))}; invoke(t98399, NM(1425), SITE(64178), t98400, uint32_t(2)); }); }), TX(5273), Value(86.0), Value(5.6), TX(6003), Value(0.0)}; invoke(t98397, NM(681), SITE(64179), t98398, uint32_t(8)); }); });
(void)({ const Value t98401 = p_49195; ({ const Value t98402[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5255)}; invoke(t98401, NM(262), SITE(64180), t98402, uint32_t(4)); }); });
(void)({ const Value t98403 = p_49195; ({ const Value t98404[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6004)}; invoke(t98403, NM(48), SITE(64181), t98404, uint32_t(5)); }); });
(void)({ const Value t98405 = p_49195; ({ const Value t98406[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98407[] = {get(v_49198, NM(153), SITE(64182)), D10_49197}; call(G.press_150, undefined, t98407, uint32_t(2)); }), TX(6003)}; invoke(t98405, NM(2588), SITE(64183), t98406, uint32_t(7)); }); });
(void)({ const Value t98408 = p_49195; ({ const Value t98409[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98410[] = {get(v_49198, NM(153), SITE(64184))}; call(G.water_148, undefined, t98410, uint32_t(1)); }), TX(6003)}; invoke(t98408, NM(2588), SITE(64185), t98409, uint32_t(7)); }); });
(void)({ const Value t98411 = p_49195; ({ const Value t98412[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98413[] = {get(v_49198, NM(153), SITE(64186))}; call(G.oilP_146, undefined, t98413, uint32_t(1)); }), TX(6003)}; invoke(t98411, NM(2588), SITE(64187), t98412, uint32_t(7)); }); });
return undefined;
}
// function 6586
Value w7121(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49808 = c.fn->held_()[0]; const Value S37_49806 = c.fn->held_()[1]; const Value p_49805 = c.fn->held_()[2];  Value i_49810 = c[0]; Value f4_49811 = c[1]; 
if (truthy(({ const Value t100436 = v_49808; ({ const Value t100437[] = {Value((num(f4_49811) * num(get(S37_49806, NM(251), SITE(65479)))))}; invoke(t100436, NM(225), SITE(65480), t100437, uint32_t(1)); }); }))) {
(void)({ const Value t100438 = self; ({ const Value t100439[] = {p_49805, f4_49811, (({ double t100440 = (num(f4_49811) * num(get(S37_49806, NM(251), SITE(65481)))); less(Value(t100440), get(S37_49806, NM(24), SITE(65482)), 3); }) ? TX(6372) : TX(6373))}; invoke(t100438, NM(1639), SITE(65483), t100439, uint32_t(3)); }); });
}
return undefined;
}
// live 6629
Value w7125(const Call& c) { Globals& G = *now_; (void)c;     Value p_49825 = c[0]; Value S37_49826 = c[1]; Value D10_49827 = c[2]; Value v_49828 = c[3]; 
if (!truthy(get(v_49828, NM(132), SITE(65517)))) {
return undefined;
}
Value G17_49829 = TX(6385); Value g_49830 = TX(6383); Value t_49831 = get(v_49828, NM(153), SITE(65518)); Value f3_49832 = (truthy(get(v_49828, NM(231), SITE(65521))) ? Value(1.0) : ({ const Value t100478[] = {Value(({ Value t100479 = get(v_49828, NM(0), SITE(65519)); (num(t100479) / num(get(S37_49826, NM(251), SITE(65520)))); }))}; call(G.clamp2_128, undefined, t100478, uint32_t(1)); }));
(void)({ const Value t100480 = p_49825; ({ const Value t100481[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_49832)))), Value(22.0), Value((108.0 * num(f3_49832))), G17_49829}; invoke(t100480, NM(245), SITE(65522), t100481, uint32_t(5)); }); });
(void)({ const Value t100482 = p_49825; ({ const Value t100483[] = {get(v_49828, NM(1045), SITE(65523)), Value(31.0), Value((-22.0)), Value(38.0), G17_49829, Value(0.0), made(SHAPE(1239), {Value(60.0), Value(0.1)})}; invoke(t100482, NM(2589), SITE(65524), t100483, uint32_t(7)); }); });
(void)({ const Value t100484 = p_49825; ({ const Value t100485[] = {get(v_49828, NM(2590), SITE(65525)), Value(28.0), Value(9.0), Value(9.4), g_49830, made(SHAPE(1236), {TX(5716)})}; invoke(t100484, NM(39), SITE(65526), t100485, uint32_t(6)); }); });
(void)({ const Value t100486 = p_49825; ({ const Value t100487[] = {get(v_49828, NM(38), SITE(65527)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t100488 = v_49828; ({ const Value t100489[] = {G17_49829, TX(6386)}; invoke(t100488, NM(269), SITE(65528), t100489, uint32_t(2)); }); }), Value(0.0), made(SHAPE(814), {Value(0.11)})}; invoke(t100486, NM(2589), SITE(65529), t100487, uint32_t(7)); }); });

(void)f7126((-115.0), listed({listed({TX(3907), Value(toStr(Value(Jround(num(({ const Value t100490 = G.U_21; ({ const Value t100491[] = {TX(5037), get(t_49831, NM(2392), SITE(65530))}; invoke(t100490, NM(329), SITE(65531), t100491, uint32_t(2)); }); })))))), ({ const Value t100492[] = {t_49831}; call(G.oilT_147, undefined, t100492, uint32_t(1)); })}), listed({({ const Value t100495 = ({ const Value t100493 = G.U_21; ({ const Value t100494[] = {TX(5121)}; invoke(t100493, NM(65), SITE(65532), t100494, uint32_t(1)); }); }); invoke(t100495, NM(1601), SITE(65533), nullptr, uint32_t(0)); }), ({ const Value t100499 = ({ const Value t100496 = G.U_21; ({ const Value t100497[] = {TX(5121), ({ const Value t100498 = get(t_49831, NM(2541), SITE(65534)); truthy(t100498) ? t100498 : Value(0.0); })}; invoke(t100496, NM(329), SITE(65535), t100497, uint32_t(2)); }); }); ({ const Value t100500[] = {({ const Value t100501 = G.U_21; ({ const Value t100502[] = {TX(5121), Value(1.0)}; invoke(t100501, NM(2507), SITE(65536), t100502, uint32_t(2)); }); })}; invoke(t100499, NM(195), SITE(65537), t100500, uint32_t(1)); }); }), ({ const Value t100503[] = {t_49831}; call(G.oilP_146, undefined, t100503, uint32_t(1)); })}), listed({TX(5230), Value(toStr(Value(Jround(num(({ const Value t100504 = G.U_21; ({ const Value t100505[] = {TX(5037), get(t_49831, NM(2540), SITE(65538))}; invoke(t100504, NM(329), SITE(65539), t100505, uint32_t(2)); }); })))))), ({ const Value t100506[] = {t_49831}; call(G.water_148, undefined, t100506, uint32_t(1)); })}), listed({TX(5226), Value(toStr(Value(Jround((100.0 * num(({ const Value t100507[] = {t_49831, D10_49827}; call(G.fuel_149, undefined, t100507, uint32_t(2)); }))))))), ({ const Value t100508[] = {t_49831, D10_49827}; call(G.fuel_149, undefined, t100508, uint32_t(2)); })})}), p_49825, g_49830, G17_49829);
(void)f7126(115.0, listed({listed({TX(5268), Value(toStr(get(v_49828, NM(2610), SITE(65540)))), f3_49832}), listed({(equal(get(get(D10_49827, NM(1072), SITE(65541)), NM(2099), SITE(65542)), TX(1203)) ? TX(6387) : TX(5240)), Value(toStr(Value(Jround((100.0 * num(({ const Value t100509[] = {({ const Value t100510[] = {t_49831, D10_49827}; call(G.press_150, undefined, t100510, uint32_t(2)); })}; call(G.clamp2_128, undefined, t100509, uint32_t(1)); }))))))), ({ const Value t100511[] = {t_49831, D10_49827}; call(G.press_150, undefined, t100511, uint32_t(2)); })}), listed({TX(133), Value(toStr(Value(Jround((100.0 * num(({ const Value t100512 = get(t_49831, NM(722), SITE(65543)); truthy(t100512) ? t100512 : Value(0.0); }))))))), ({ const Value t100513 = get(t_49831, NM(722), SITE(65544)); truthy(t100513) ? t100513 : Value(0.0); })}), listed({TX(6388), Value(toStr(Value(Jround(num(({ const Value t100514 = G.U_21; ({ const Value t100515[] = {TX(5037), ({ const Value t100516 = get(t_49831, NM(2465), SITE(65545)); truthy(t100516) ? t100516 : Value(20.0); })}; invoke(t100514, NM(329), SITE(65546), t100515, uint32_t(2)); }); })))))), Value(((num(({ const Value t100517 = get(t_49831, NM(2465), SITE(65547)); truthy(t100517) ? t100517 : Value(20.0); })) - 20.0) / 130.0))})}), p_49825, g_49830, G17_49829);
return undefined;
}
// X 7561
double f7222(double i_50339, double n3_50333) { 
return ((-13.2) + ((i_50339 / n3_50333) * 26.4));
}
// function 7639
Value w7229(const Call& c) { Globals& G = *now_; (void)c;   const Value v_50373 = c.fn->held_()[0]; const Value p_50372 = c.fn->held_()[1];  const Value t101695 = listOf(c[0]); Value n3_50375 = element(t101695, 0.0); Value f3_50376 = element(t101695, 1.0); Value i_50377 = c[1]; 
bool hot3_50378 = ((equal(i_50377, Value(2.0)) && less(get(v_50373, NM(1509), SITE(66711)), Value(112.0), 1)) || (equal(i_50377, Value(1.0)) && less(get(v_50373, NM(2392), SITE(66712)), Value(135.0), 1)));
(void)({ const Value t101696 = p_50372; ({ const Value t101697[] = {n3_50375, Value((-7.4)), Value(((-2.6) + (num(i_50377) * 2.6))), Value(1.1), TX(6470), TX(13)}; invoke(t101696, NM(2626), SITE(66713), t101697, uint32_t(6)); }); });
(void)({ const Value t101698[] = {p_50372, Value((-0.8)), Value(((-3.0) + (num(i_50377) * 2.6))), Value(8.2), Value(0.9), f3_50376, (hot3_50378 ? TX(6438) : element(listed({TX(6471), TX(6472), TX(6473)}), i_50377))}; call(G.bar_206, undefined, t101698, uint32_t(7)); });
return undefined;
}
// function 7893
Value w7264(const Call& c) { (void)c;     Value c3_50486 = c[0]; 
return Value((equal(get(c3_50486, NM(164), SITE(66923)), TX(5199)) && less(get(c3_50486, NM(158), SITE(66924)), Value(7.4), 3)));
}
// function 8511
Value w7339(const Call& c) { (void)c;      
return undefined;
}
// noon 9598
Value w7450(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_319;
}
// transform 11742
Value w7571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51864 = c[0]; Value b_51865 = c[1]; Value d_51866 = c[2]; Value e_51867 = c[3]; Value x_51868 = c[4]; Value y_51869 = c[5]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)(G.kx_482 = Value((num(G.kx_482) * Jhypot(num(a2_51864), num(b_51865)))));
(void)(G.ky_483 = Value((num(G.ky_483) * Jhypot(num(d_51866), num(e_51867)))));
(void)({ const Value t104769 = get(G.P2_472, NM(1536), SITE(69336)); ({ const Value t104770[] = {self, a2_51864, b_51865, d_51866, e_51867, x_51868, y_51869}; invoke(t104769, NM(237), SITE(69337), t104770, uint32_t(7)); }); });
return undefined;
}
// species 13892
Value w7747(const Call& c) { (void)c;     Value r_52912 = c[0]; 
return (less(r_52912, Value(0.8), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// near 14007
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value x_52946 = c[0]; 
return ({ const Value t107443[] = {Value(5.4), Value(7.0), Value((num(add(x_52946, Value(19.0))) / 35.0))}; call(G.mix3_257, undefined, t107443, uint32_t(3)); });
}
// far 14008
Value w7770(const Call& c) { Globals& G = *now_; (void)c;     Value x_52947 = c[0]; 
return (less(x_52947, Value((-10.4)), 0) ? ({ const Value t107444[] = {Value(5.7), Value(19.4), Value((num(add(x_52947, Value(19.0))) / 8.6))}; call(G.mix3_257, undefined, t107444, uint32_t(3)); }) : Value(19.4));
}
// shop 14364
Value w7843(const Call& c) { Globals& G = *now_; (void)c;     Value K_53233 = c[0]; Value i_53234 = c[1]; Value B13_53235 = c[2]; Value T5_53236 = c[3]; 
Value P15_53237 = get(T5_53236, NM(794), SITE(71610));
(void)({ const Value t108233 = B13_53235; ({ const Value t108234[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t108235[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_53237, undefined, t108235, uint32_t(1)); })}; invoke(t108233, NM(245), SITE(71611), t108234, uint32_t(5)); }); });
(void)({ const Value t108236 = B13_53235; ({ const Value t108237[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t108238[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_53237, undefined, t108238, uint32_t(1)); })}; invoke(t108236, NM(245), SITE(71612), t108237, uint32_t(5)); }); });
{ double e_53238 = 0.0;
for (; (e_53238 < 5.0); (e_53238 = (e_53238 + 1.0))) {
(void)({ const Value t108240 = B13_53235; ({ const Value t108241[] = {Value((1.7 + (e_53238 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t108242 = K_53233; ({ const Value t108243[] = {({ const Value t108244 = K_53233; ({ const Value t108245[] = {({ const Value t108246[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_53237, undefined, t108246, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K_53233, NM(192), SITE(71613)), NM(224), SITE(71614)))))}; invoke(t108244, NM(264), SITE(71615), t108245, uint32_t(3)); }); })}; invoke(t108242, NM(263), SITE(71616), t108243, uint32_t(1)); }); }), Value(false)}; invoke(t108240, NM(245), SITE(71617), t108241, uint32_t(6)); }); });
} }
(void)({ const Value t108247 = B13_53235; ({ const Value t108248[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t108249[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_53237, undefined, t108249, uint32_t(1)); })}; invoke(t108247, NM(245), SITE(71618), t108248, uint32_t(5)); }); });
(void)({ const Value t108250 = B13_53235; ({ const Value t108251[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t108252[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_53237, undefined, t108252, uint32_t(1)); })}; invoke(t108250, NM(245), SITE(71619), t108251, uint32_t(5)); }); });
if (less(get(B13_53235, NM(265), SITE(71620)), Value(6.0), 1)) {
(void)({ const Value t108253 = B13_53235; ({ const Value t108254[] = {({ const Value t108255 = global(NM(175), SITE(71621)); ({ const Value t108256[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w7844, "", 2, {}, 2))}; invoke(t108255, NM(131), SITE(71622), t108256, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t108253, NM(276), SITE(71623), t108254, uint32_t(3)); }); });
}
(void)({ const Value t108257 = T5_53236; ({ const Value t108258[] = {B13_53235}; invoke(t108257, NM(446), SITE(71624), t108258, uint32_t(1)); }); });
(void)({ const Value t108259[] = {K_53233, B13_53235, T5_53236, TX(136), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_667, undefined, t108259, uint32_t(9)); });
for (Walk t108260(listed({Value((-8.8)), Value(8.05)})); t108260.next();) { Value x_53241 = t108260.now();
{
(void)({ const Value t108261 = B13_53235; ({ const Value t108262[] = {Value((num(x_53241) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t108263[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_53237, undefined, t108263, uint32_t(1)); })}; invoke(t108261, NM(245), SITE(71625), t108262, uint32_t(5)); }); });
(void)({ const Value t108264 = B13_53235; ({ const Value t108265[] = {x_53241, Value(0.9), Value(0.42), ({ const Value t108266[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_53237, undefined, t108266, uint32_t(1)); })}; invoke(t108264, NM(262), SITE(71626), t108265, uint32_t(4)); }); });
}
}
return undefined;
}
// band 15860
Value w7955(const Call& c) { Globals& G = *now_; (void)c;     Value K_53925 = c[0]; Value q2_53926 = c[1]; Value T5_53927 = c[2]; 
const Value t110197 = K_53925; needObject(t110197); Value c2_53928 = get(t110197, NM(160), SITE(73020)); const Value t110198 = T5_53927; needObject(t110198); Value m3_53929 = get(t110198, NM(265), SITE(73021));
{ double j_53930 = 0.0;
for (; (j_53930 < 9.0); (j_53930 = (j_53930 + 1.0))) {
{
Value X_53931 = ({ Value t110200 = get(q2_53926, NM(78), SITE(73022)); add(t110200, Value(((j_53930 - 4.0) * 1.35))); }); const Value t110203 = listOf(({ const Value t110201 = T5_53927; ({ const Value t110202[] = {X_53931}; invoke(t110201, NM(54), SITE(73023), t110202, uint32_t(1)); }); })); Value x_53932 = element(t110203, 0.0); Value y_53933 = element(t110203, 1.0);
(void)({ const Value t110204 = K_53925; ({ const Value t110205[] = {X_53931, get(q2_53926, NM(139), SITE(73024)), made(SHAPE(1321), {TX(6676), TX(6677), Value(2.0), TX(6678), Value(1.0), TX(949)})}; invoke(t110204, NM(157), SITE(73025), t110205, uint32_t(3)); }); });
(void)({ const Value t110209 = ({ const Value t110208 = ({ const Value t110206 = T5_53927; ({ const Value t110207[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t110206, NM(182), SITE(73026), t110207, uint32_t(1)); }); }); set(c2_53928, NM(27), t110208, SITE(73027)); t110208; }); set(c2_53928, NM(179), t110209, SITE(73028)); t110209; });
if ((Jmod(j_53930, 4.0) == 3.0)) {
{
(void)({ const Value t110212 = ({ const Value t110210 = T5_53927; ({ const Value t110211[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t110210, NM(182), SITE(73029), t110211, uint32_t(1)); }); }); set(c2_53928, NM(27), t110212, SITE(73030)); t110212; });
(void)({ const Value t110213 = c2_53928; invoke(t110213, NM(180), SITE(73031), nullptr, uint32_t(0)); });
(void)({ const Value t110214 = c2_53928; ({ const Value t110215[] = {add(x_53932, Value((0.4 * num(m3_53929)))), Value((num(y_53933) - (1.05 * num(m3_53929)))), Value((0.2 * num(m3_53929))), Value((0.42 * num(m3_53929))), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110214, NM(181), SITE(73032), t110215, uint32_t(7)); }); });
(void)({ const Value t110216 = c2_53928; invoke(t110216, NM(182), SITE(73033), nullptr, uint32_t(0)); });
(void)({ const Value t110217 = get(T5_53927, NM(269), SITE(73034)); set(c2_53928, NM(179), t110217, SITE(73035)); t110217; });
(void)({ const double t110218 = 0.7; set(c2_53928, NM(183), Value(t110218), SITE(73036)); t110218; });
(void)({ const Value t110219 = c2_53928; invoke(t110219, NM(184), SITE(73037), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t110220 = Jmax(1.0, (0.07 * num(m3_53929))); set(c2_53928, NM(183), Value(t110220), SITE(73038)); t110220; });
(void)({ const Value t110221 = c2_53928; invoke(t110221, NM(180), SITE(73039), nullptr, uint32_t(0)); });
(void)({ const Value t110222 = c2_53928; ({ const Value t110223[] = {add(x_53932, Value((0.16 * num(m3_53929)))), Value((num(y_53933) - (1.5 * num(m3_53929))))}; invoke(t110222, NM(187), SITE(73040), t110223, uint32_t(2)); }); });
(void)({ const Value t110224 = c2_53928; ({ const Value t110225[] = {add(x_53932, Value((0.7 * num(m3_53929)))), Value((num(y_53933) - (1.46 * num(m3_53929))))}; invoke(t110224, NM(186), SITE(73041), t110225, uint32_t(2)); }); });
(void)({ const Value t110226 = c2_53928; invoke(t110226, NM(184), SITE(73042), nullptr, uint32_t(0)); });
(void)({ const Value t110227 = c2_53928; invoke(t110227, NM(180), SITE(73043), nullptr, uint32_t(0)); });
(void)({ const Value t110228 = c2_53928; ({ const Value t110229[] = {add(x_53932, Value((0.66 * num(m3_53929)))), Value((num(y_53933) - (1.47 * num(m3_53929))))}; invoke(t110228, NM(187), SITE(73044), t110229, uint32_t(2)); }); });
(void)({ const Value t110230 = c2_53928; ({ const Value t110231[] = {add(x_53932, Value((0.92 * num(m3_53929)))), Value((num(y_53933) - (1.64 * num(m3_53929))))}; invoke(t110230, NM(186), SITE(73045), t110231, uint32_t(2)); }); });
(void)({ const Value t110232 = c2_53928; ({ const Value t110233[] = {add(x_53932, Value((0.92 * num(m3_53929)))), Value((num(y_53933) - (1.3 * num(m3_53929))))}; invoke(t110232, NM(186), SITE(73046), t110233, uint32_t(2)); }); });
(void)({ const Value t110234 = c2_53928; invoke(t110234, NM(182), SITE(73047), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t110235 = K_53925; ({ const Value t110236[] = {add(get(q2_53926, NM(78), SITE(73048)), Value(7.4)), get(q2_53926, NM(139), SITE(73049)), ({ Obj* t110237 = object(5); copyInto(t110237, ({ const Value t110238 = K_53925; ({ const Value t110239[] = {get(q2_53926, NM(141), SITE(73050))}; invoke(t110238, NM(379), SITE(73051), t110239, uint32_t(1)); }); })); t110237->put(NM(144), TX(1291)); t110237->put(NM(145), Value((-1.0))); t110237->put(NM(104), Value(2.0)); t110237->put(NM(105), TX(6678)); Value{t110237}; })}; invoke(t110235, NM(157), SITE(73052), t110236, uint32_t(3)); }); });
return undefined;
}
// postbox 16028
Value w7963(const Call& c) { (void)c;     Value K_53998 = c[0]; Value q2_53999 = c[1]; Value T5_54000 = c[2]; 
const Value t110517 = K_53998; needObject(t110517); Value c2_54001 = get(t110517, NM(160), SITE(73257)); const Value t110518 = T5_54000; needObject(t110518); Value x_54002 = get(t110518, NM(7), SITE(73258)); Value y_54003 = get(t110518, NM(8), SITE(73259)); Value m3_54004 = get(t110518, NM(265), SITE(73260));
(void)({ const Value t110521 = ({ const Value t110519 = T5_54000; ({ const Value t110520[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t110519, NM(182), SITE(73261), t110520, uint32_t(1)); }); }); set(c2_54001, NM(27), t110521, SITE(73262)); t110521; });
(void)({ const Value t110522 = get(T5_54000, NM(269), SITE(73263)); set(c2_54001, NM(179), t110522, SITE(73264)); t110522; });
(void)({ const double t110523 = 0.9; set(c2_54001, NM(183), Value(t110523), SITE(73265)); t110523; });
(void)({ const Value t110524 = c2_54001; invoke(t110524, NM(180), SITE(73266), nullptr, uint32_t(0)); });
(void)({ const Value t110525 = c2_54001; ({ const Value t110526[] = {Value((num(x_54002) - (0.3 * num(m3_54004)))), Value((num(y_54003) - (1.5 * num(m3_54004)))), Value((0.6 * num(m3_54004))), Value((0.8 * num(m3_54004)))}; invoke(t110525, NM(245), SITE(73267), t110526, uint32_t(4)); }); });
(void)({ const Value t110527 = c2_54001; invoke(t110527, NM(182), SITE(73268), nullptr, uint32_t(0)); });
(void)({ const Value t110528 = c2_54001; invoke(t110528, NM(184), SITE(73269), nullptr, uint32_t(0)); });
(void)({ const Value t110529 = c2_54001; invoke(t110529, NM(180), SITE(73270), nullptr, uint32_t(0)); });
(void)({ const Value t110530 = c2_54001; ({ const Value t110531[] = {x_54002, Value((num(y_54003) - (0.7 * num(m3_54004))))}; invoke(t110530, NM(187), SITE(73271), t110531, uint32_t(2)); }); });
(void)({ const Value t110532 = c2_54001; ({ const Value t110533[] = {x_54002, y_54003}; invoke(t110532, NM(186), SITE(73272), t110533, uint32_t(2)); }); });
(void)({ const Value t110534 = c2_54001; ({ const Value t110535[] = {Value((num(x_54002) - (0.2 * num(m3_54004)))), Value((num(y_54003) - (1.32 * num(m3_54004))))}; invoke(t110534, NM(187), SITE(73273), t110535, uint32_t(2)); }); });
(void)({ const Value t110536 = c2_54001; ({ const Value t110537[] = {add(x_54002, Value((0.2 * num(m3_54004)))), Value((num(y_54003) - (1.32 * num(m3_54004))))}; invoke(t110536, NM(186), SITE(73274), t110537, uint32_t(2)); }); });
(void)({ const Value t110538 = c2_54001; invoke(t110538, NM(184), SITE(73275), nullptr, uint32_t(0)); });
if (less(m3_54004, Value(5.0), 1)) {
{
(void)({ const Value t110541 = ({ const Value t110539 = T5_54000; ({ const Value t110540[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t110539, NM(182), SITE(73276), t110540, uint32_t(1)); }); }); set(c2_54001, NM(27), t110541, SITE(73277)); t110541; });
(void)({ const Value t110542 = c2_54001; ({ const Value t110543[] = {Value((num(x_54002) - (0.16 * num(m3_54004)))), Value((num(y_54003) - (1.14 * num(m3_54004)))), Value((0.32 * num(m3_54004))), Value((0.22 * num(m3_54004)))}; invoke(t110542, NM(46), SITE(73278), t110543, uint32_t(4)); }); });
}
}
(void)({ const Value t110544 = K_53998; ({ const Value t110545[] = {add(get(q2_53999, NM(78), SITE(73279)), Value(1.1)), get(q2_53999, NM(139), SITE(73280)), ({ Obj* t110546 = object(3); copyInto(t110546, ({ const Value t110547 = K_53998; ({ const Value t110548[] = {get(q2_53999, NM(141), SITE(73281))}; invoke(t110547, NM(379), SITE(73282), t110548, uint32_t(1)); }); })); t110546->put(NM(145), Value((-1.0))); t110546->put(NM(144), TX(107)); Value{t110546}; })}; invoke(t110544, NM(157), SITE(73283), t110545, uint32_t(3)); }); });
return undefined;
}
// abbey 16972
Value w8012(const Call& c) { Globals& G = *now_; (void)c;     Value K_54415 = c[0]; Value i_54416 = c[1]; Value T5_54417 = c[2]; 
Value P15_54418 = f139(K_54415, T5_54417, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t111734 = T5_54417; ({ const Value t111735[] = {Value(1.0)}; invoke(t111734, NM(158), SITE(74082), t111735, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54419 = element(listed({(less(({ const Value t111736 = T5_54417; ({ const Value t111737[] = {Value(2.0)}; invoke(t111736, NM(158), SITE(74083), t111737, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_54420 = (less(({ const Value t111738 = T5_54417; ({ const Value t111739[] = {Value(3.0)}; invoke(t111738, NM(158), SITE(74084), t111739, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_714 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t111740 = P15_54418; ({ const Value t111741[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall5_54419, G.TILE_464, Value(3.0)}; invoke(t111740, NM(96), SITE(74085), t111741, uint32_t(8)); }); });
(void)({ const Value t111742 = P15_54418; ({ const Value t111743[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_54416, NM(137), SITE(74086))}; invoke(t111742, NM(284), SITE(74087), t111743, uint32_t(9)); }); });
(void)({ const Value t111744 = P15_54418; ({ const Value t111745[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall5_54419, G.TILE_464, Value(3.0)}; invoke(t111744, NM(96), SITE(74088), t111745, uint32_t(8)); }); });
(void)({ const Value t111746 = P15_54418; ({ const Value t111747[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_54416, NM(137), SITE(74089)), Value(1.0))}; invoke(t111746, NM(284), SITE(74090), t111747, uint32_t(9)); }); });
(void)({ const Value t111748 = P15_54418; ({ const Value t111749[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall5_54419, G.TILE_464, Value(0.0)}; invoke(t111748, NM(96), SITE(74091), t111749, uint32_t(8)); }); });
for (Walk t111750(listed({Value((-13.0)), Value(14.0)})); t111750.next();) { Value a2_54421 = t111750.now();
{
(void)({ const Value t111751 = P15_54418; ({ const Value t111752[] = {a2_54421, Value(0.0), Value(9.0), Value(38.0), wall5_54419}; invoke(t111751, NM(113), SITE(74092), t111752, uint32_t(5)); }); });
(void)({ const Value t111753 = P15_54418; ({ const Value t111754[] = {listed({listed({listed({Value((num(a2_54421) - 0.4)), Value(21.0)}), listed({add(a2_54421, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_54421) - 0.4)), Value(31.0)}), listed({add(a2_54421, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54417, NM(265), SITE(74093))))))}; invoke(t111753, NM(276), SITE(74094), t111754, uint32_t(3)); }); });
(void)({ const Value t111755 = P15_54418; ({ const Value t111756[] = {listed({listed({Value((num(a2_54421) - 0.6)), Value(38.0)}), listed({Value((num(a2_54421) - 0.8)), Value(41.0)}), listed({add(a2_54421, Value(1.4)), Value(46.0)}), listed({add(a2_54421, Value(3.0)), Value(47.6)}), listed({add(a2_54421, Value(3.0)), Value(50.0)}), listed({add(a2_54421, Value(4.5)), Value(56.0)}), listed({add(a2_54421, Value(6.0)), Value(50.0)}), listed({add(a2_54421, Value(6.0)), Value(47.6)}), listed({add(a2_54421, Value(7.6)), Value(46.0)}), listed({add(a2_54421, Value(9.8)), Value(41.0)}), listed({add(a2_54421, Value(9.6)), Value(38.0)})}), cap4_54420}; invoke(t111755, NM(275), SITE(74095), t111756, uint32_t(2)); }); });
(void)({ const Value t111757 = P15_54418; ({ const Value t111758[] = {add(a2_54421, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_54416, NM(137), SITE(74096)), a2_54421), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t111757, NM(284), SITE(74097), t111758, uint32_t(10)); }); });
(void)({ const Value t111759 = P15_54418; ({ const Value t111760[] = {add(a2_54421, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t111759, NM(262), SITE(74098), t111760, uint32_t(5)); }); });
}
}
(void)({ const Value t111761 = P15_54418; ({ const Value t111762[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall5_54419}; invoke(t111761, NM(275), SITE(74099), t111762, uint32_t(2)); }); });
(void)({ const Value t111763 = P15_54418; ({ const Value t111764[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t111763, NM(113), SITE(74100), t111764, uint32_t(5)); }); });
(void)({ const Value t111765 = P15_54418; ({ const Value t111766[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_54416, NM(137), SITE(74101)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t111765, NM(284), SITE(74102), t111766, uint32_t(10)); }); });
(void)({ const Value t111767 = P15_54418; ({ const Value t111768[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t111767, NM(282), SITE(74103), t111768, uint32_t(3)); }); });
(void)({ const Value t111769 = P15_54418; ({ const Value t111770[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t111769, NM(282), SITE(74104), t111770, uint32_t(3)); }); });
(void)({ const Value t111771 = P15_54418; ({ const Value t111772[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t111771, NM(282), SITE(74105), t111772, uint32_t(3)); }); });
return undefined;
}
// hall 18076
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55121 = c[0]; Value r_55122 = c[1]; Value s2_55123 = c[2]; 
(void)({ const Value t113775 = P15_55121; ({ const Value t113776[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t113778 = G.BRICKS_733; element(t113778, double(i32((num(({ const Value t113777[] = {Value(2.0)}; call(r_55122, undefined, t113777, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t113775, NM(113), SITE(75262), t113776, uint32_t(5)); }); });
(void)({ const Value t113779 = P15_55121; ({ const Value t113780[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_55123, made(SHAPE(452), {Value(1.0), Value(0.4)})}; invoke(t113779, NM(284), SITE(75263), t113780, uint32_t(10)); }); });
(void)({ const Value t113781 = P15_55121; ({ const Value t113782[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t113781, NM(113), SITE(75264), t113782, uint32_t(5)); }); });
if (less(({ const Value t113783[] = {Value(3.0)}; call(r_55122, undefined, t113783, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t113784 = P15_55121; ({ const Value t113785[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_55121, NM(265), SITE(75265))))))}; invoke(t113784, NM(276), SITE(75266), t113785, uint32_t(3)); }); });
(void)({ const Value t113786 = P15_55121; ({ const Value t113787[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t113786, NM(262), SITE(75267), t113787, uint32_t(4)); }); });
(void)({ const Value t113788 = P15_55121; ({ const Value t113789[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t113788, NM(276), SITE(75268), t113789, uint32_t(3)); }); });
}
} else {
(void)({ const Value t113790 = P15_55121; ({ const Value t113791[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t113790, NM(285), SITE(75269), t113791, uint32_t(6)); }); });
}
return undefined;
}
// r 18571
Value w8138(const Call& c) { (void)c;   const Value h4_55286 = c.fn->held_()[0];   
return h4_55286;
}
// function 19687
Value w8231(const Call& c) { Globals& G = *now_; (void)c;   const double R5_55722 = num(c.fn->held_()[0]);  Value __55724 = c[0]; Value e_55725 = c[1]; 
double u_55726 = ((num(e_55725) * G.TAU7_458) / 10.0);
return listed({listed({Value(((-std::cos(u_55726)) * R5_55722)), Value(((R5_55722 + 0.7) - (std::sin(u_55726) * R5_55722)))}), listed({Value((std::cos(u_55726) * R5_55722)), Value(((R5_55722 + 0.7) + (std::sin(u_55726) * R5_55722)))})});
}
// dockAt 21035
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value i_55935 = c[0]; Value n3_55936 = c[1]; 
return ({ Value t115665 = get(i_55935, NM(78), SITE(76470)); add(t115665, Value(({ double t115664 = (num(n3_55936) - ((num(get(G.STOP_813, NM(1022), SITE(76471))) - 1.0) / 2.0)); (t115664 * num(get(G.STOP_813, NM(330), SITE(76472)))); }))); });
}
// from 21565
Value w8332(const Call& c) { (void)c;     Value dx_56123 = c[0]; Value dy_56124 = c[1]; Value k_56125 = c[2]; Value c2_56126 = c[3]; 
double l_56127 = ({ const double t115960 = Jhypot(num(dx_56123), num(dy_56124)); truthy(t115960) ? t115960 : 1.0; });
return made(SHAPE(433), {Value((num(dx_56123) / l_56127)), Value((num(dy_56124) / l_56127)), k_56125, c2_56126});
}
// function 21628
Value w8334(const Call& c) { (void)c;   const Value i_56128 = c.fn->held_()[0];  Value t_56129 = c[0]; 
Value m3_56130 = ({ const Value t115973 = t_56129; ({ const Value t115974[] = {regex(TX(6778), "")}; invoke(t115973, NM(598), SITE(76573), t115974, uint32_t(1)); }); });
if (!truthy(m3_56130)) {
throw Thrown{({ const Value t115975[] = {add(add(add(TX(6779), i_56128), TX(2837)), t_56129)}; call(global(NM(1528), SITE(76574)), undefined, t115975, uint32_t(1)); })};
}
return listed({element(m3_56130, 2.0), made(SHAPE(1370), {(truthy(element(m3_56130, 1.0)) ? TX(237) : (equal(element(m3_56130, 3.0), TX(324)) ? TX(6780) : (equal(element(m3_56130, 3.0), TX(850)) ? TX(6781) : TX(380)))), Value(({ double t115976 = (truthy(element(m3_56130, 4.0)) ? num(element(m3_56130, 4.0)) : 1.0); (t115976 * (equal(element(m3_56130, 3.0), TX(306)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_56130, 3.0), TX(331)))})});
}
// other 23094
Value w8383(const Call& c) { Globals& G = *now_; (void)c;     Value i_56364 = c[0]; Value t116368 = c[1]; if (t116368.undef()) t116368 = Value(0.0); Value id_56365 = t116368; Value t116369 = c[2]; if (t116369.undef()) t116369 = ({ const Value t116370[] = {i_56364}; call(G.worn_924, undefined, t116370, uint32_t(1)); }); Value not_56366 = t116369; 
Value l_56367 = element(G.PAINTS_912, i_56364); Value own9_56368 = ({ Value t116372; t116372 = ({ const Value t116373 = element(G.KNOWN2_927, id_56365); if (t116373.none()) goto L116371; element(t116373, i_56364); }); L116371: t116372; });
if (!looseEqual(own9_56368, null)) {
return element(l_56367, own9_56368);
}
double n3_56369 = ({ double t116375 = std::fabs((({ double t116374 = (num(id_56365) * 7.0); (t116374 + (num(i_56364) * 3.0)); }) + 1.0)); Jmod(t116375, num(lengthOf(l_56367, SITE(76762)))); });
if (equal(element(l_56367, n3_56369), not_56366)) {
(void)(n3_56369 = ({ double t116376 = (n3_56369 + 1.0); Jmod(t116376, num(lengthOf(l_56367, SITE(76763)))); }));
}
return element(l_56367, n3_56369);
}
// arc 26125
Value w8410(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_56457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56453 = c.fn->held_()[2]; const Value B13_56455 = c.fn->held_()[3]; const Value P15_56456 = c.fn->held_()[4];  Value x_56484 = c[0]; Value y_56485 = c[1]; Value r_56486 = c[2]; Value a3_56487 = c[3]; Value b2_56488 = c[4]; Value cc_56489 = c[5]; 
double d_56490 = (num(b2_56488) - num(a3_56487));
if (truthy(({ const Value t116605 = cc_56489; !truthy(t116605) ? t116605 : Value((d_56490 > 0.0)); }))) {
(void)(d_56490 = ({ double t116606 = d_56490; (t116606 - G.TAU12_942); }));
}
if ((!truthy(cc_56489) && (d_56490 < 0.0))) {
(void)(d_56490 = ({ double t116607 = d_56490; (t116607 + G.TAU12_942); }));
}
{ double i_56491 = 0.0;
for (; (i_56491 <= 8.0); (i_56491 = (i_56491 + 1.0))) {
(void)({ Value t116613 = ({ Value t116610 = add(x_56484, ox_56457->v); add(t116610, Value((num(r_56486) * std::cos(num(add(a3_56487, Value((({ double t116609 = d_56490; (t116609 * i_56491); }) / 8.0)))))))); }); f8405(t116613, ({ Value t116612 = add(y_56485, oy_56458->v); add(t116612, Value((num(r_56486) * std::sin(num(add(a3_56487, Value((({ double t116611 = d_56490; (t116611 * i_56491); }) / 8.0)))))))); }), B13_56455, P15_56456); });
} }
(void)({ const Value t116614 = p_56453; ({ const Value t116615[] = {add(x_56484, ox_56457->v), add(y_56485, oy_56458->v), r_56486, a3_56487, b2_56488, cc_56489}; invoke(t116614, NM(196), SITE(76863), t116615, uint32_t(6)); }); });
return undefined;
}
// rgba 28526
Value w8500(const Call& c) { (void)c;     Value c2_56720 = c[0]; Value a2_56721 = c[1]; 
return glue({TX(94), element(c2_56720, 0.0), TX(1), element(c2_56720, 1.0), TX(1), element(c2_56720, 2.0), TX(1), ({ const Value t117123 = Value(Jmax(0.0, Jmin(1.0, num(a2_56721)))); ({ const Value t117124[] = {Value(3.0)}; invoke(t117123, NM(195), SITE(77154), t117124, uint32_t(1)); }); }), TX(22)});
}
// function 29873
Value w8609(const Call& c) { (void)c;   const Value s2_57166 = c.fn->held_()[0];  Value o_57167 = c[0]; 
return ({ const Value t118349 = ({ const Value t118347 = ({ const bool t118345 = (less(get(o_57167, NM(145), SITE(78475)), Value(0.0), 1) && !truthy(get(o_57167, NM(553), SITE(78476)))); !t118345 ? Value(t118345) : ({ const Value t118344 = get(o_57167, NM(549), SITE(78477)); truthy(t118344) ? t118344 : Value(less(get(o_57167, NM(54), SITE(78478)), Value(0.3), 1)); }); }); !truthy(t118347) ? t118347 : Value(({ Value t118346 = get(o_57167, NM(78), SITE(78479)); less(t118346, Value((num(s2_57166) - 220.0)), 1); })); }); !truthy(t118349) ? t118349 : Value(({ Value t118348 = get(o_57167, NM(78), SITE(78480)); less(t118348, add(s2_57166, Value(300.0)), 0); })); });
}
// claim 30638
Value w8683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57580 = c[0]; Value t_57581 = c[1]; Value me_57582 = c[2]; Value W9_57583 = c[3]; 
Value l_57584 = ({ const Value t119276 = self; ({ const Value t119277[] = {o_57580, t_57581, me_57582, W9_57583}; invoke(t119276, NM(75), SITE(79386), t119277, uint32_t(4)); }); }); Value E2_57585 = ({ const Value t119278 = self; ({ const Value t119279[] = {o_57580, W9_57583}; invoke(t119278, NM(1342), SITE(79387), t119279, uint32_t(2)); }); }); Value wrong_57586 = ({ const Value t119280 = l_57584; ({ const Value t119281[] = {Value(function(w8684, "", 1, {o_57580, E2_57585, self}, 2))}; invoke(t119280, NM(53), SITE(79388), t119281, uint32_t(1)); }); });
for (Walk t119282(wrong_57586); t119282.next();) { Value e_57588 = t119282.now();
{
Value rest5_57589 = ({ const Value t119283 = l_57584; ({ const Value t119284[] = {Value(function(w8685, "", 1, {e_57588}, 2))}; invoke(t119283, NM(53), SITE(79389), t119284, uint32_t(1)); }); }); Value r_57590 = ({ const Value t119285 = self; ({ const Value t119286[] = {o_57580, t_57581, me_57582, W9_57583, rest5_57589}; invoke(t119285, NM(381), SITE(79390), t119286, uint32_t(5)); }); });
if (truthy(({ const Value t119288 = ({ const bool t119287 = !truthy(r_57590); t119287 ? Value(t119287) : get(r_57590, NM(2834), SITE(79391)); }); truthy(t119288) ? t119288 : Value(less(get(r_57590, NM(1001), SITE(79392)), Value(0.0), 1)); }))) {
continue;
}
Value q2_57591 = get(e_57588, NM(726), SITE(79393)); Value h4_57592 = ({ const Value t119289[] = {o_57580}; call(G.halfOf_1136, undefined, t119289, uint32_t(1)); }); Value L3_57593 = ({ const Value t119290 = self; ({ const Value t119291[] = {q2_57591, W9_57583, o_57580}; invoke(t119290, NM(1121), SITE(79394), t119291, uint32_t(3)); }); }); Value u_57594 = ({ Value t119293; t119293 = ({ const Value t119294 = self; const Value t119295 = get(t119294, NM(2509), SITE(79395)); if (t119295.none()) goto L119292; ({ const Value t119296[] = {q2_57591}; call(t119295, t119294, t119296, uint32_t(1)); }); }); L119292: t119293; });
if (truthy(u_57594)) {
(void)({ const Value t119297 = L3_57593; ({ const Value t119298[] = {u_57594}; invoke(t119297, NM(2), SITE(79396), t119298, uint32_t(1)); }); });
}
Value m3_57595 = Value(function(w8686, "m3", 1, {r_57590, o_57580, h4_57592, self}, 2)); Value way3_57597 = ({ const Value t119299 = self; ({ const Value t119300[] = {q2_57591, Value(function(w8688, "", 0, {q2_57591, e_57588, m3_57595, W9_57583, h4_57592, L3_57593, o_57580, self}, 2))}; invoke(t119299, NM(415), SITE(79397), t119300, uint32_t(2)); }); });
if (truthy(({ const Value t119301 = way3_57597; !truthy(t119301) ? t119301 : Value(!less(get(way3_57597, NM(1001), SITE(79398)), Value(0.0), 1)); }))) {
return ({ Obj* t119302 = object(4); copyInto(t119302, r_57590); t119302->put(NM(343), q2_57591); t119302->put(NM(534), get(way3_57597, NM(139), SITE(79399))); t119302->put(NM(111), way3_57597); Value{t119302}; });
}
}
}
return null;
}
// word 30806
Value w8702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_57638 = c[0]; Value t119472 = c[1]; if (t119472.undef()) t119472 = TX(9); Value right_57639 = t119472; 
if (((({ Value t119473 = get(self, NM(1222), SITE(79579)); !equal(t119473, ({ 0.0; undefined; })); }) && (({ Value t119474 = get(get(self, NM(562), SITE(79580)), NM(154), SITE(79581)); (num(t119474) - num(get(self, NM(1222), SITE(79582)))); }) < 2.0)) && ({ Value t119475 = get(get(self, NM(562), SITE(79583)), NM(154), SITE(79584)); less(t119475, get(self, NM(1222), SITE(79585)), 3); }))) {
return listed({TX(6895), TX(2)});
}
if (!truthy(get(self, NM(132), SITE(79586)))) {
return null;
}
if (truthy(get(self, NM(410), SITE(79587)))) {
return listed({glue({TX(6896)}), TX(2826)});
}
if ((!equal(get(self, NM(741), SITE(79588)), null) && less(get(self, NM(741), SITE(79589)), Value(0.0), 1))) {
return listed({glue({TX(6897), ({ const Value t119476[] = {get(self, NM(741), SITE(79590))}; call(far7_57638, undefined, t119476, uint32_t(1)); }), TX(6898), (truthy(right_57639) ? glue({TX(3391), right_57639}) : TX(6899))}), (equal(get(self, NM(164), SITE(79591)), null) ? TX(5039) : TX(2826))});
}
return null;
}
// ask 31964
Value w8802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_58241 = c[0]; 
Value H6_58242 = get(self, NM(681), SITE(81530));
if (truthy(get(H6_58242, NM(132), SITE(81531)))) {
{
return ({ const Value t121314 = H6_58242; ({ const Value t121315[] = {side7_58241}; invoke(t121314, NM(547), SITE(81532), t121315, uint32_t(1)); }); });
}
}
if (less(side7_58241, Value(0.0), 0)) {
{
Value N8_58243 = get(self, NM(1432), SITE(81533)); Value out10_58244 = ({ const Value t121317 = ({ const Value t121316 = get(self, NM(12), SITE(81534)); truthy(t121316) ? t121316 : Value(less(get(self, NM(1062), SITE(81535)), Value(0.0), 1)); }); truthy(t121317) ? t121317 : Value(less(get(self, NM(581), SITE(81536)), Value(0.5), 1)); }); Value busy3_58245 = ({ const bool t121320 = less(N8_58243, Value(2.0), 0); !t121320 ? Value(t121320) : ({ const Value t121318 = get(self, NM(204), SITE(81537)); ({ const Value t121319[] = {Value(function(w8803, "", 1, {self}, 2))}; invoke(t121318, NM(56), SITE(81538), t121319, uint32_t(1)); }); }); });
if (truthy((less(N8_58243, Value(2.0), 0) ? ({ const Value t121321 = out10_58244; truthy(t121321) ? t121321 : Value(!truthy(busy3_58245)); }) : out10_58244))) {
{
(void)({ const Value t121322 = N8_58243; set(H6_58242, NM(146), t121322, SITE(81539)); t121322; });
(void)({ const double t121325 = (less(N8_58243, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t121324 = (num(N8_58243) - 1.0); Jmin(t121324, Jround(({ Value t121323 = get(self, NM(581), SITE(81540)); Jmax(num(t121323), num(get(self, NM(564), SITE(81541)))); }))); }))); set(H6_58242, NM(549), Value(t121325), SITE(81542)); t121325; });
Value ok2_58247 = ({ const Value t121326 = H6_58242; ({ const Value t121327[] = {Value((-1.0))}; invoke(t121326, NM(547), SITE(81543), t121327, uint32_t(1)); }); });
if (truthy(ok2_58247)) {
{
(void)({ const bool t121329 = ({ const bool t121328 = true; set(H6_58242, NM(132), Value(t121328), SITE(81544)); t121328; }); set(self, NM(1799), Value(t121329), SITE(81545)); t121329; });
(void)({ const bool t121330 = false; set(self, NM(12), Value(t121330), SITE(81546)); t121330; });
(void)({ const double t121331 = 0.0; set(self, NM(1062), Value(t121331), SITE(81547)); t121331; });
return Value(true);
}
}
if (less(N8_58243, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1432), SITE(81548)), Value(1.0), 1)) {
(void)({ const bool t121332 = less(side7_58241, Value(0.0), 0); set(self, NM(12), Value(t121332), SITE(81549)); t121332; });
} else {
{
(void)({ const bool t121333 = false; set(self, NM(12), Value(t121333), SITE(81550)); t121333; });
(void)({ const double t121334 = (less(side7_58241, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1062), Value(t121334), SITE(81551)); t121334; });
(void)({ const double t121335 = (less(side7_58241, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1058), Value(t121335), SITE(81552)); t121335; });
}
}
return Value(true);
}
// ease3 33048
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value x_58555 = c[0]; Value a2_58556 = c[1]; Value b_58557 = c[2]; 
Value u_58558 = ({ const Value t122543[] = {Value(({ double t122544 = (num(x_58555) - num(a2_58556)); (t122544 / (num(b_58557) - num(a2_58556))); }))}; call(G.lim_1200, undefined, t122543, uint32_t(1)); });
return Value(({ double t122545 = (num(u_58558) * num(u_58558)); (t122545 * (3.0 - (2.0 * num(u_58558)))); }));
}
// smoke 33083
Value w8850(const Call& c) { Globals& G = *now_; (void)c;     Value t_58585 = c[0]; 
Value u_58586 = ({ const Value t122594[] = {t_58585, Value(6.5), Value(0.9)}; call(G.tog_1203, undefined, t122594, uint32_t(3)); });
return made(SHAPE(646), {({ const Value t122595[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_58586}; call(G.mid2_1204, undefined, t122595, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// drum 33173
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value t_58641 = c[0]; 
return made(SHAPE(1451), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t122693[] = {Value(0.0), ({ const Value t122694[] = {Value((num(t_58641) * 13.0))}; call(G.sin2_1192, undefined, t122694, uint32_t(1)); })}; call(G.max2_1195, undefined, t122693, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t122695[] = {Value(0.0), ({ const Value t122696[] = {Value(((num(t_58641) * 13.0) + 2.4))}; call(G.sin2_1192, undefined, t122696, uint32_t(1)); })}; call(G.max2_1195, undefined, t122695, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t122697[] = {Value((num(t_58641) * 6.5))}; call(G.sin2_1192, undefined, t122697, uint32_t(1)); }))))});
}
// ohno 33182
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value t_58648 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t122711[] = {Value((num(t_58648) * 2.5))}; call(G.sin2_1192, undefined, t122711, uint32_t(1)); }))))), Value((-0.1))});
}
// weld 33268
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value t_58710 = c[0]; 
return made(SHAPE(1451), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t122806[] = {Value((num(t_58710) * 21.0))}; call(G.sin2_1192, undefined, t122806, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// width 37580
Value w9078(const Call& c) { Globals& G = *now_; (void)c;     Value o_59230 = c[0]; 
return ({ const Value t123751 = o_59230; Value t123750 = get(t123751, NM(2898), SITE(83660)); if (t123750.none()) { t123750 = ({ const Value t123753 = ({ Value t123752 = G.WIDTH_1358; element(t123752, get(o_59230, NM(164), SITE(83662))); }); truthy(t123753) ? t123753 : Value((less(get(o_59230, NM(59), SITE(83665)), Value(2.7), 0) ? 0.8 : (less(get(o_59230, NM(59), SITE(83664)), Value(5.4), 0) ? 1.8 : (less(get(o_59230, NM(59), SITE(83663)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t123751, NM(2898), t123750, SITE(83661)); } t123750; });
}
// P15 39023
Value f9183(Value q2_59697, Value mixc17_59694, Value L3_59695) { Globals& G = *now_; 
Value o_59698 = ({ const Value t125186[] = {({ const Value t125187 = L3_59695; ({ const Value t125188[] = {q2_59697}; invoke(t125187, NM(297), SITE(84560), t125188, uint32_t(1)); }); }), get(L3_59695, NM(79), SITE(84561)), Value(0.12)}; call(mixc17_59694, undefined, t125186, uint32_t(3)); });
return (less(get(L3_59695, NM(224), SITE(84563)), Value(0.01), 1) ? ({ const Value t125189[] = {o_59698, ({ const Value t125190[] = {q2_59697}; call(G.lampOn_1422, undefined, t125190, uint32_t(1)); }), Value((0.42 * num(get(L3_59695, NM(224), SITE(84562)))))}; call(mixc17_59694, undefined, t125189, uint32_t(3)); }) : o_59698);
}
Value w9183(const Call& c) { (void)c; const Value mixc17_59694 = c.fn->held_()[0]; const Value L3_59695 = c.fn->held_()[1]; return Value(f9183(c[0], mixc17_59694, L3_59695)); }
// flat2 39120
Value w9187(const Call& c) { (void)c;     Value h4_59703 = c[0]; Value th2_59704 = c[1]; Value t125196 = c[2]; if (t125196.undef()) t125196 = Value(17.0); Value w_59705 = t125196; Value t125197 = c[3]; if (t125197.undef()) t125197 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_59706 = t125197; 
return Value(function(w9188, "", 5, {w_59705, th2_59704, q2_59706}, 2));
}
// function 39734
Value w9253(const Call& c) { Globals& G = *now_; (void)c;   const Value b_59974 = c.fn->held_()[0]; const Value u_59975 = c.fn->held_()[1];  Value v_59976 = c[0]; Value q2_59977 = c[1]; 
return add(v_59976, Value(({ double t126216 = (num(element(b_59974, q2_59977)) - num(v_59976)); (t126216 * num(({ const Value t126215[] = {u_59975}; call(G.clamp4_256, undefined, t126215, uint32_t(1)); }))); })));
}
// function 40050
static Sleeper g9268(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_60038 = c.fn->held_()[0]; const Value o_60039 = c.fn->held_()[1]; Value S37_60040 = c[0]; 
Value s2_60041 = ({ const Value t126400 = S37_60040; ({ const Value t126401[] = {Value((-1.0)), Value(1.0)}; invoke(t126400, NM(1063), SITE(85661), t126401, uint32_t(2)); }); }); Value X_60042 = ({ const Value t126402 = Value(function(w9269, "", 1, {S37_60040}, 2)); ({ const Value t126403[] = {Value(({ Value t126413 = ({ const Value t126407 = ({ Value t126405; t126405 = ({ const Value t126406 = get(get(S37_60040, NM(1071), SITE(85662)), NM(219), SITE(85663)); if (t126406.none()) goto L126404; element(t126406, 0.0); }); L126404: t126405; }); !t126407.none() ? t126407 : Value((-12.0)); }); Jmax(num(t126413), ({ Value t126412 = ({ const Value t126411 = ({ Value t126409; t126409 = ({ const Value t126410 = get(get(S37_60040, NM(1071), SITE(85664)), NM(219), SITE(85665)); if (t126410.none()) goto L126408; element(t126410, 1.0); }); L126408: t126409; }); !t126411.none() ? t126411 : Value(12.0); }); Jmin(num(t126412), num(get(S37_60040, NM(7), SITE(85666)))); })); }))}; call(t126402, undefined, t126403, uint32_t(1)); }); }); Value y_60043 = ({ const Value t126419 = ({ Value t126415; t126415 = ({ const Value t126416 = get(S37_60040, NM(1071), SITE(85667)); const Value t126417 = get(t126416, NM(279), SITE(85668)); if (t126417.none()) goto L126414; ({ const Value t126418[] = {X_60042}; call(t126417, t126416, t126418, uint32_t(1)); }); }); L126414: t126415; }); !t126419.none() ? t126419 : Value(5.45); }); Value b_60044 = ({ const Value t126420 = S37_60040; ({ const Value t126421[] = {kind3_60038, null, made(SHAPE(1509), {Value((num(X_60042) - (num(s2_60041) * 15.0))), Value(14.25), add(y_60043, ({ const Value t126422 = S37_60040; ({ const Value t126423[] = {Value(2.5), Value(6.0)}; invoke(t126422, NM(146), SITE(85669), t126423, uint32_t(2)); }); })), s2_60041, ({ const Value t126424 = get(o_60039, NM(164), SITE(85670)); truthy(t126424) ? t126424 : Value(1.0); }), Value(0.02)})}; invoke(t126420, NM(1065), SITE(85671), t126421, uint32_t(3)); }); });
(void)({ const bool t126425 = true; set(S37_60040, NM(326), Value(t126425), SITE(85672)); t126425; });
(void)(co_await Each{({ const Value t126426 = b_60044; ({ const Value t126427[] = {X_60042, y_60043, made(SHAPE(302), {Value(true)})}; invoke(t126426, NM(1081), SITE(85673), t126427, uint32_t(3)); }); })});
Value T5_60045 = ({ const Value t126428 = S37_60040; ({ const Value t126429[] = {Value(18.0), Value(55.0)}; invoke(t126428, NM(146), SITE(85674), t126429, uint32_t(2)); }); });
{ double t_60047 = 0.0;
for (; less(Value(t_60047), T5_60045, 0); (void)(t_60047 = (t_60047 + 4.0))) {
{
if ((t_60047 > 13.0)) {
(void)({ const bool t126431 = false; set(S37_60040, NM(326), Value(t126431), SITE(85675)); t126431; });
}
if (truthy(({ const Value t126434 = ({ const Value t126432 = S37_60040; ({ const Value t126433[] = {Value(0.35)}; invoke(t126432, NM(254), SITE(85676), t126433, uint32_t(1)); }); }); !truthy(t126434) ? t126434 : get(o_60039, NM(1048), SITE(85677)); }))) {
(void)({ const Value t126435 = S37_60040; ({ const Value t126436[] = {({ const Value t126437 = S37_60040; ({ const Value t126438[] = {get(o_60039, NM(1048), SITE(85678))}; invoke(t126437, NM(1063), SITE(85679), t126438, uint32_t(1)); }); }), ({ const Value t126439 = get(o_60039, NM(1049), SITE(85680)); truthy(t126439) ? t126439 : Value((-16.0)); }), b_60044}; invoke(t126435, NM(1048), SITE(85681), t126436, uint32_t(3)); }); });
}
if (truthy(({ const Value t126440 = S37_60040; ({ const Value t126441[] = {Value(0.3)}; invoke(t126440, NM(254), SITE(85682), t126441, uint32_t(1)); }); }))) {
(void)({ const double t126442 = (-num(get(b_60044, NM(145), SITE(85683)))); set(b_60044, NM(145), Value(t126442), SITE(85684)); t126442; });
}
(void)({ const double t126445 = (truthy(({ const Value t126443 = S37_60040; ({ const Value t126444[] = {Value(0.3)}; invoke(t126443, NM(254), SITE(85685), t126444, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_60044, NM(916), Value(t126445), SITE(85686)); t126445; });
(void)(co_await Each{({ const Value t126446 = S37_60040; ({ const Value t126447[] = {({ const Value t126448 = S37_60040; ({ const Value t126449[] = {Value(2.0), Value(5.0)}; invoke(t126448, NM(146), SITE(85687), t126449, uint32_t(2)); }); })}; invoke(t126446, NM(1001), SITE(85688), t126447, uint32_t(1)); }); })});
if (truthy(({ const Value t126450 = get(get(S37_60040, NM(577), SITE(85689)), NM(939), SITE(85690)); truthy(t126450) ? t126450 : Value(less(get(get(S37_60040, NM(577), SITE(85691)), NM(1088), SITE(85692)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t126451 = S37_60040; ({ const Value t126452[] = {Value(0.06)}; invoke(t126451, NM(254), SITE(85693), t126452, uint32_t(1)); }); }))) {
(void)({ const Value t126453 = S37_60040; ({ const Value t126454[] = {TX(1327), get(b_60044, NM(7), SITE(85694)), Value(14.0), Value(60.0), made(SHAPE(245), {Value(0.08)})}; invoke(t126453, NM(1075), SITE(85695), t126454, uint32_t(5)); }); });
}
}
} }
(void)({ const double t126455 = 0.0; set(b_60044, NM(916), Value(t126455), SITE(85696)); t126455; });
(void)(co_await Each{({ const Value t126456 = b_60044; ({ const Value t126457[] = {({ Value t126460 = get(b_60044, NM(7), SITE(85697)); add(t126460, Value((num(({ const Value t126458 = S37_60040; ({ const Value t126459[] = {Value((-1.0)), Value(1.0)}; invoke(t126458, NM(1063), SITE(85698), t126459, uint32_t(2)); }); })) * 17.0))); }), add(y_60043, ({ const Value t126461 = S37_60040; ({ const Value t126462[] = {Value(3.0), Value(7.0)}; invoke(t126461, NM(146), SITE(85699), t126462, uint32_t(2)); }); })), made(SHAPE(303), {Value(false)})}; invoke(t126456, NM(1081), SITE(85700), t126457, uint32_t(3)); }); })});
(void)({ const bool t126463 = true; set(b_60044, NM(1070), Value(t126463), SITE(85701)); t126463; });
co_return undefined;
}
Value w9268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40201
Value w9292(const Call& c) { (void)c;   const Value S37_60103 = c.fn->held_()[0]; const Value who3_60104 = c.fn->held_()[1]; const Value from3_60106 = c.fn->held_()[2]; const Value gap3_60107 = c.fn->held_()[3];  Value __60108 = c[0]; Value i_60109 = c[1]; 
Value a2_60110 = ({ const Value t126812 = S37_60103; ({ const Value t126813[] = {(truthy(({ const Value t126817 = global(NM(175), SITE(85954)); ({ const Value t126818[] = {who3_60104}; invoke(t126817, NM(1504), SITE(85955), t126818, uint32_t(1)); }); })) ? ({ const Value t126814 = S37_60103; ({ const Value t126815[] = {who3_60104}; invoke(t126814, NM(1063), SITE(85953), t126815, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_60104)), TX(125)) ? ({ const Value t126816[] = {S37_60103, i_60109}; call(who3_60104, undefined, t126816, uint32_t(2)); }) : who3_60104)), from3_60106}; invoke(t126812, NM(1064), SITE(85956), t126813, uint32_t(2)); }); });
(void)({ const Value t126819 = a2_60110; const Value t126821 = get(t126819, NM(7), SITE(85957)); const double t126822 = (num(t126821) - ((num(get(a2_60110, NM(145), SITE(85958))) * num(i_60109)) * num(gap3_60107))); set(t126819, NM(7), Value(t126822), SITE(85959)); t126822; });
return a2_60110;
}
// when 44933
Value w9393(const Call& c) { (void)c;     Value N8_60389 = c[0]; 
return Value(less(get(N8_60389, NM(358), SITE(87248)), Value(0.25), 1));
}
// cap 46640
Value w9523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_60809 = get(self, NM(2120), SITE(88674));
return (!truthy(M7_60809) ? Value(1.0) : (truthy(get(M7_60809, NM(915), SITE(88676))) ? Value(1.0) : get(M7_60809, NM(3), SITE(88675))));
}
// alone 46865
Value w9578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61004 = c[0]; Value a2_61005 = c[1]; 
Value P15_61006 = get(self, NM(1071), SITE(89087));
if (!truthy(P15_61006)) {
return undefined;
}
(void)({ Value t130747 = ({ Obj* t130734 = object(2); copyInto(t130734, K_61004); t130734->put(NM(1015), self); Value{t130734}; }); Value t130748 = ({ const Value t130735 = K_61004; ({ const Value t130736[] = {({ Value t130737 = get(P15_61006, NM(78), SITE(89088)); add(t130737, get(a2_61005, NM(7), SITE(89089))); }), get(a2_61005, NM(139), SITE(89090))}; invoke(t130735, NM(323), SITE(89091), t130736, uint32_t(2)); }); }); Value t130749 = ({ const Value t130738 = K_61004; ({ const Value t130739[] = {({ Value t130744 = ({ const Value t130740 = get(K_61004, NM(150), SITE(89092)); ({ const Value t130741[] = {({ Value t130742 = get(P15_61006, NM(78), SITE(89093)); add(t130742, get(a2_61005, NM(7), SITE(89094))); })}; invoke(t130740, NM(42), SITE(89095), t130741, uint32_t(1)); }); }); add(t130744, ({ const Value t130743 = get(a2_61005, NM(664), SITE(89096)); truthy(t130743) ? t130743 : Value(0.0); })); }), get(a2_61005, NM(139), SITE(89097))}; invoke(t130738, NM(324), SITE(89098), t130739, uint32_t(2)); }); }); f1747(t130747, a2_61005, t130748, t130749, ({ Value t130746 = get(K_61004, NM(202), SITE(89099)); (num(t130746) / num(({ Value t130745 = get(a2_61005, NM(139), SITE(89100)); add(t130745, get(K_61004, NM(314), SITE(89101))); }))); })); });
return undefined;
}
// plant 49013
Value w9779(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1817;
}
// function 49331
Value w9859(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value area5_62025 = c.fn->held_()[3]; const Value w_62017 = c.fn->held_()[4]; const bool fresh4_62040 = truthy(c.fn->held_()[5]); const Value D10_62042 = c.fn->held_()[6]; const Value free4_62027 = c.fn->held_()[7]; const Value N8_62020 = c.fn->held_()[8]; const Value out10_62016 = c.fn->held_()[9];  Value h4_62157 = c[0]; 
double l_62158 = (16.0 + (55.0 * num(({ const Value t133061[] = {Value(0.0)}; call(h4_62157, undefined, t133061, uint32_t(1)); })))); double X_62159 = (S03_62019 + (({ Value t133063 = ({ const Value t133062[] = {Value(1.0)}; call(h4_62157, undefined, t133062, uint32_t(1)); }); (num(t133063) * G.CELL7_1594); }) * 0.5)); double c2_62160 = f9847(Value(X_62159), ({ const Value t133064[] = {Value(2.0)}; call(h4_62157, undefined, t133064, uint32_t(1)); }), w_62017); double o_62161 = (c2_62160 + ((num(({ const Value t133065[] = {Value(3.0)}; call(h4_62157, undefined, t133065, uint32_t(1)); })) - 0.5) * 1.9)); double u_62162 = (0.28 + (0.18 * num(({ const Value t133066[] = {Value(4.0)}; call(h4_62157, undefined, t133066, uint32_t(1)); })))); Value f3_62163 = f9853(Value((num(({ const Value t133067[] = {Value(5.0)}; call(h4_62157, undefined, t133067, uint32_t(1)); })) * 0.8)), fresh4_62040, D10_62042);
if ((!truthy(f9854(Value(X_62159), Value((X_62159 + l_62158)), free4_62027, N8_62020)) || equal(({ const Value t133068 = self; ({ const Value t133069[] = {Value(X_62159), Value(1.0), Value(0.0)}; invoke(t133068, NM(549), SITE(90685), t133069, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_62164 = add(Value(2.0), ({ const Value t133070[] = {Value((l_62158 / 10.0))}; call(G.floor4_1599, undefined, t133070, uint32_t(1)); })); Value up6_62165 = Value(array()); Value back5_62166 = Value(array());
{ double i_62167 = 0.0;
for (; less(Value(i_62167), n3_62164, 2); (i_62167 = (i_62167 + 1.0))) {
{
double s2_62168 = (X_62159 + ((l_62158 * i_62167) / num(n3_62164)));
(void)({ const Value t133072 = up6_62165; ({ const Value t133073[] = {listed({Value(s2_62168), Value((o_62161 - u_62162))})}; invoke(t133072, NM(2), SITE(90686), t133073, uint32_t(1)); }); });
(void)({ const Value t133074 = back5_62166; ({ const Value t133075[] = {listed({Value(s2_62168), Value((o_62161 + u_62162))})}; invoke(t133074, NM(1116), SITE(90687), t133075, uint32_t(1)); }); });
}
} }
(void)({ Value t133077 = ({ Arr* t133076 = array(2); spread(t133076, up6_62165); spread(t133076, back5_62166); Value{t133076}; }); f9837(t133077, f3_62163, made(SHAPE(1578), {Value(0.7), Value(l_62158)}), out10_62016); });
return undefined;
}
// fall 50092
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62793 = c[0]; Value seed2_62794 = c[1]; Value ph_62795 = c[2]; 
Value r_62796 = ({ const Value t134040[] = {seed2_62794, Value(20.0)}; call(G.dice3_1638, undefined, t134040, uint32_t(2)); }); double d_62797 = ({ call(r_62796, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_62798 = (num(W9_62793) * num(((d_62797 > 0.0) ? ({ const Value t134041[] = {Value(0.5), Value(0.62)}; call(r_62796, undefined, t134041, uint32_t(2)); }) : ({ const Value t134042[] = {Value(0.38), Value(0.5)}; call(r_62796, undefined, t134042, uint32_t(2)); })))); double wide4_62799 = (num(W9_62793) * num(({ const Value t134043[] = {Value(0.16), Value(0.23)}; call(r_62796, undefined, t134043, uint32_t(2)); }))); Value top3_62800 = ({ const Value t134044[] = {Value(0.72), Value(0.84)}; call(r_62796, undefined, t134044, uint32_t(2)); }); Value long4_62801 = ({ const Value t134045[] = {Value(0.46), Value(0.62)}; call(r_62796, undefined, t134045, uint32_t(2)); }); Value slant_62802 = ({ const Value t134046[] = {Value(0.5), Value(0.95)}; call(r_62796, undefined, t134046, uint32_t(2)); }); Value s2_62803 = ({ const Value t134047[] = {Value(0.0), Value(9.0)}; call(r_62796, undefined, t134047, uint32_t(2)); });
return Value(function(w9945, "", 2, {s2_62803, ph_62795, top3_62800, long4_62801, Value(x02_62798), Value(d_62797), slant_62802, Value(wide4_62799)}, 2));
}
// when 52229
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63490 = c[0]; 
return ({ const Value t135878[] = {get(q2_63490, NM(152), SITE(92374)), Value(0.4), Value(0.8)}; call(G.ease_259, undefined, t135878, uint32_t(3)); });
}
// awning 52239
Value w10071(const Call& c) { (void)c;     Value c2_63498 = c[0]; Value r_63499 = c[1]; Value h4_63500 = c[2]; 
(void)({ const Value t135890 = c2_63498; invoke(t135890, NM(180), SITE(92384), nullptr, uint32_t(0)); });
(void)({ const Value t135891 = c2_63498; ({ const Value t135892[] = {Value((-num(r_63499))), Value(0.0)}; invoke(t135891, NM(187), SITE(92385), t135892, uint32_t(2)); }); });
(void)({ const Value t135893 = c2_63498; ({ const Value t135894[] = {Value(((-num(r_63499)) * 0.8)), h4_63500, Value(0.0), h4_63500}; invoke(t135893, NM(243), SITE(92386), t135894, uint32_t(4)); }); });
(void)({ const Value t135895 = c2_63498; ({ const Value t135896[] = {Value((num(r_63499) * 0.8)), h4_63500, r_63499, Value(0.0)}; invoke(t135895, NM(243), SITE(92387), t135896, uint32_t(4)); }); });
{ double i_63501 = 3.0;
for (; (i_63501 >= 0.0); (i_63501 = (i_63501 - 1.0))) {
{
double x_63502 = ({ double t135898 = (-num(r_63499)); (t135898 + ((i_63501 * num(r_63499)) / 2.0)); });
(void)({ const Value t135899 = c2_63498; ({ const Value t135900[] = {Value((x_63502 + (num(r_63499) / 4.0))), Value((num(h4_63500) * 0.22)), Value(x_63502), Value(0.0)}; invoke(t135899, NM(243), SITE(92388), t135900, uint32_t(4)); }); });
}
} }
(void)({ const Value t135901 = c2_63498; invoke(t135901, NM(185), SITE(92389), nullptr, uint32_t(0)); });
return undefined;
}
// umbrella 52346
Value w10080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63558 = c[0]; Value e_63559 = c[1]; Value c2_63560 = c[2]; Value P15_63561 = c[3]; Value t_63562 = c[4]; 
Value g_63563 = ({ const Value t136068[] = {({ Value t136069 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t136069, double(i32((num(get(e_63559, NM(1132), SITE(92572))) * 4.0)) | i32(0.0))); })}; call(P15_63561, undefined, t136068, uint32_t(1)); });
(void)({ const Value t136070 = c2_63560; ({ const Value t136071[] = {Value(({ double t136072 = ((num(t_63562) * num(get(e_63559, NM(685), SITE(92573)))) * 0.7); (t136072 + (0.6 * std::sin((num(t_63562) * 3.0)))); }))}; invoke(t136070, NM(650), SITE(92574), t136071, uint32_t(1)); }); });
(void)({ const Value t136073 = self; ({ const Value t136074[] = {c2_63560, g_63563, Value(0.0)}; invoke(t136073, NM(494), SITE(92575), t136074, uint32_t(3)); }); });
return undefined;
}
// h 52614
Value w10097(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63653 = c.fn->held_()[0]; const Value i_63650 = c.fn->held_()[1];  Value n3_63659 = c[0]; 
return ({ const Value t136466[] = {S37_63653, add(Value(1310.0), n3_63659), i_63650}; call(G.hash_260, undefined, t136466, uint32_t(3)); });
}
// function 53114
Value w10142(const Call& c) { (void)c;   const double d_63892 = num(c.fn->held_()[0]); const double k_63893 = num(c.fn->held_()[1]); const double m3_63865 = num(c.fn->held_()[2]); const Value K_63855 = c.fn->held_()[3]; const Value q2_63856 = c.fn->held_()[4]; const Value time_63862 = c.fn->held_()[5]; const Value z_63864 = c.fn->held_()[6]; const double slim4_63871 = num(c.fn->held_()[7]); const double H6_63867 = num(c.fn->held_()[8]); const double tip2_63870 = num(c.fn->held_()[9]); const Value G17_63866 = c.fn->held_()[10];  Value h4_63894 = c[0]; 
return listed({({ Value t137320 = f10137(h4_63894, K_63855, q2_63856, time_63862, z_63864); add(t137320, Value((((d_63892 * k_63893) * f10139(h4_63894, q2_63856, slim4_63871, H6_63867, time_63862, tip2_63870)) * m3_63865))); }), f10138(h4_63894, K_63855, G17_63866, z_63864)});
}
// sky 53333
Value w10157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63993 = c[0]; 
const Value t137489 = K_63993; needObject(t137489); Value c2_63994 = get(t137489, NM(160), SITE(93655)); Value box10_63995 = get(t137489, NM(113), SITE(93656)); Value right_63996 = get(t137489, NM(327), SITE(93657)); Value css12_63997 = get(t137489, NM(263), SITE(93658)); Value mixc17_63998 = get(t137489, NM(264), SITE(93659)); Value L3_63999 = get(t137489, NM(192), SITE(93660)); Value yh_64000 = get(t137489, NM(776), SITE(93661)); Value s2_64001 = get(t137489, NM(78), SITE(93662)); Value here3_64002 = get(t137489, NM(151), SITE(93663)); double H6_64003 = (num(yh_64000) - num(get(box10_63995, NM(8), SITE(93664)))); double hide_64004 = ({ double t137493 = (0.96 * num(get(self, NM(984), SITE(93665)))); double t137494 = (0.8 * num(({ const Value t137490[] = {get(self, NM(3014), SITE(93666)), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t137490, uint32_t(3)); }))); double t137495 = (0.97 * num(({ const Value t137491[] = {get(here3_64002, NM(210), SITE(93667)), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t137491, uint32_t(3)); }))); Jmax(Jmax(Jmax(t137493, t137494), t137495), (0.5 * num(({ const Value t137492[] = {get(here3_64002, NM(134), SITE(93668)), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t137492, uint32_t(3)); })))); });
if ((hide_64004 > 0.02)) {
{
Value g_64006 = ({ const Value t137496 = c2_63994; ({ const Value t137497[] = {Value(0.0), get(box10_63995, NM(8), SITE(93669)), Value(0.0), add(yh_64000, Value(2.0))}; invoke(t137496, NM(295), SITE(93670), t137497, uint32_t(4)); }); });
(void)({ const Value t137498 = g_64006; ({ const Value t137499[] = {Value(0.0), ({ const Value t137500[] = {get(L3_63999, NM(13), SITE(93671)), Value(hide_64004)}; call(css12_63997, undefined, t137500, uint32_t(2)); })}; invoke(t137498, NM(45), SITE(93672), t137499, uint32_t(2)); }); });
(void)({ const Value t137501 = g_64006; ({ const Value t137502[] = {Value(1.0), ({ const Value t137503[] = {get(L3_63999, NM(303), SITE(93673)), Value(hide_64004)}; call(css12_63997, undefined, t137503, uint32_t(2)); })}; invoke(t137501, NM(45), SITE(93674), t137502, uint32_t(2)); }); });
(void)({ const Value t137504 = g_64006; set(c2_63994, NM(27), t137504, SITE(93675)); t137504; });
(void)({ const Value t137505 = c2_63994; ({ const Value t137506[] = {get(box10_63995, NM(7), SITE(93676)), get(box10_63995, NM(8), SITE(93677)), Value((num(right_63996) - num(get(box10_63995, NM(7), SITE(93678))))), Value((H6_64003 + 2.0))}; invoke(t137505, NM(46), SITE(93679), t137506, uint32_t(4)); }); });
}
}
double h4_64005 = ({ double t137508 = ({ Value t137507 = get(self, NM(755), SITE(93680)); (num(t137507) * (1.0 - num(get(self, NM(984), SITE(93681))))); }); (t137508 * (1.0 - num(get(here3_64002, NM(210), SITE(93682))))); });
if ((h4_64005 > 0.04)) {
for (Walk t137509(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t137509.next();) { const Value t137510 = listOf(t137509.now()); Value e_64007 = element(t137510, 0.0); Value low9_64008 = element(t137510, 1.0); Value sc_64009 = element(t137510, 2.0); Value al_64010 = element(t137510, 3.0); Value sp_64011 = element(t137510, 4.0);
{
Value y02_64012 = ({ Value t137511 = get(box10_63995, NM(8), SITE(93683)); add(t137511, Value(((H6_64003 * num(low9_64008)) * (0.55 + (0.45 * h4_64005))))); }); double off3_64013 = ({ double t137513 = ({ double t137512 = ((num(s2_64001) * 0.05) * num(sp_64011)); (t137512 - ((num(get(self, NM(1228), SITE(93684))) * 1.6) * num(sp_64011))); }); (t137513 + (900.0 * num(e_64007))); }); Value col_64014 = ({ const Value t137514[] = {({ const Value t137515[] = {get(L3_63999, NM(13), SITE(93685)), get(L3_63999, NM(79), SITE(93686)), Value((0.3 + (0.12 * num(e_64007))))}; call(mixc17_63998, undefined, t137515, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_63999, NM(293), SITE(93687)))))}; call(mixc17_63998, undefined, t137514, uint32_t(3)); }); Value g_64015 = ({ const Value t137516 = c2_63994; ({ const Value t137517[] = {Value(0.0), get(box10_63995, NM(8), SITE(93688)), Value(0.0), add(y02_64012, Value(34.0))}; invoke(t137516, NM(295), SITE(93689), t137517, uint32_t(4)); }); });
(void)({ const Value t137518 = g_64015; ({ const Value t137519[] = {Value(0.0), ({ const Value t137520[] = {col_64014, Value((num(al_64010) * h4_64005))}; call(css12_63997, undefined, t137520, uint32_t(2)); })}; invoke(t137518, NM(45), SITE(93690), t137519, uint32_t(2)); }); });
(void)({ const Value t137521 = g_64015; ({ const Value t137522[] = {Value(0.62), ({ const Value t137523[] = {col_64014, Value(((num(al_64010) * h4_64005) * 0.9))}; call(css12_63997, undefined, t137523, uint32_t(2)); })}; invoke(t137521, NM(45), SITE(93691), t137522, uint32_t(2)); }); });
(void)({ const Value t137524 = g_64015; ({ const Value t137525[] = {Value(1.0), ({ const Value t137526[] = {col_64014, Value(0.0)}; call(css12_63997, undefined, t137526, uint32_t(2)); })}; invoke(t137524, NM(45), SITE(93692), t137525, uint32_t(2)); }); });
(void)({ const Value t137527 = g_64015; set(c2_63994, NM(27), t137527, SITE(93693)); t137527; });
(void)({ const Value t137528 = c2_63994; invoke(t137528, NM(180), SITE(93694), nullptr, uint32_t(0)); });
double x02_64016 = ({ double t137529 = (num(get(box10_63995, NM(7), SITE(93695))) - 12.0); (t137529 - Jmod((Jmod(num(add(get(box10_63995, NM(7), SITE(93696)), Value(off3_64013))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t137530 = c2_63994; ({ const Value t137531[] = {Value(x02_64016), get(box10_63995, NM(8), SITE(93697))}; invoke(t137530, NM(187), SITE(93698), t137531, uint32_t(2)); }); });
{ double x_64017 = x02_64016;
for (; ({ double t137533 = x_64017; less(Value(t137533), add(right_63996, Value(12.0)), 2); }); (void)(x_64017 = (x_64017 + 12.0))) {
{
double u_64018 = ((x_64017 + off3_64013) / num(sc_64009));
(void)({ const Value t137534 = c2_63994; ({ const Value t137535[] = {Value(x_64017), Value(({ double t137541 = ({ double t137539 = ({ double t137537 = (num(y02_64012) - 14.0); (t137537 + (34.0 * std::fabs(num(({ const Value t137536[] = {Value(61.0), e_64007, Value(u_64018)}; call(G.noise_261, undefined, t137536, uint32_t(3)); }))))); }); (t137539 + (15.0 * std::fabs(num(({ const Value t137538[] = {Value(62.0), e_64007, Value((u_64018 * 2.7))}; call(G.noise_261, undefined, t137538, uint32_t(3)); }))))); }); (t137541 + (4.0 * num(({ const Value t137540[] = {Value(63.0), e_64007, Value((u_64018 * 7.0))}; call(G.noise_261, undefined, t137540, uint32_t(3)); })))); }))}; invoke(t137534, NM(186), SITE(93699), t137535, uint32_t(2)); }); });
}
} }
(void)({ const Value t137542 = c2_63994; ({ const Value t137543[] = {add(right_63996, Value(12.0)), get(box10_63995, NM(8), SITE(93700))}; invoke(t137542, NM(186), SITE(93701), t137543, uint32_t(2)); }); });
(void)({ const Value t137544 = c2_63994; invoke(t137544, NM(185), SITE(93702), nullptr, uint32_t(0)); });
(void)({ const Value t137545 = c2_63994; invoke(t137545, NM(182), SITE(93703), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t137546 = self; ({ const Value t137547[] = {K_63993}; invoke(t137546, NM(1405), SITE(93704), t137547, uint32_t(1)); }); });
return undefined;
}
// function 53547
Value w10179(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64173 = c[0]; 
return element(get(R5_64118, NM(1426), SITE(94007)), i_64173);
}
// sunk 53678
Value w10186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64303 = c[0]; Value A3_64304 = c[1]; 
const Value t138066 = K_64303; needObject(t138066); Value c2_64305 = get(t138066, NM(160), SITE(94147)); Value css12_64306 = get(t138066, NM(263), SITE(94148)); Value mixc17_64307 = get(t138066, NM(264), SITE(94149)); Value L3_64308 = get(t138066, NM(192), SITE(94150)); Value PX_64309 = get(t138066, NM(323), SITE(94151)); Value PY_64310 = get(t138066, NM(324), SITE(94152)); Value WHITE34_64311 = get(t138066, NM(1162), SITE(94153)); Value time_64312 = get(t138066, NM(154), SITE(94154));
for (Walk t138067(({ const Value t138068 = get(self, NM(1893), SITE(94155)); truthy(t138068) ? t138068 : Value(array()); })); t138067.next();) { Value q2_64313 = t138067.now();
{
if (((({ Value t138070 = ({ Value t138069 = get(K_64303, NM(994), SITE(94156)); add(t138069, get(A3_64304, NM(59), SITE(94157))); }); less(t138070, get(q2_64313, NM(131), SITE(94158)), 0); }) || ({ double t138072 = ({ Value t138071 = get(K_64303, NM(994), SITE(94159)); (num(t138071) - num(get(A3_64304, NM(59), SITE(94160)))); }); less(Value(t138072), get(q2_64313, NM(534), SITE(94161)), 1); })) || (({ Value t138075 = get(q2_64313, NM(13), SITE(94162)); (num(t138075) - num(({ const Value t138073 = get(self, NM(4), SITE(94163)); ({ const Value t138074[] = {get(K_64303, NM(994), SITE(94164))}; invoke(t138073, NM(42), SITE(94165), t138074, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_64314 = (num(get(A3_64304, NM(1441), SITE(94166))) - 1.0); Value y02_64315 = ({ const Value t138076[] = {get(q2_64313, NM(13), SITE(94167)), Value(z_64314)}; call(PY_64310, undefined, t138076, uint32_t(2)); }); Value y12_64316 = ({ const Value t138077[] = {get(q2_64313, NM(13), SITE(94168)), Value(24.5)}; call(PY_64310, undefined, t138077, uint32_t(2)); }); Value g_64317 = ({ const Value t138078 = c2_64305; ({ const Value t138079[] = {Value(0.0), y02_64315, Value(0.0), y12_64316}; invoke(t138078, NM(295), SITE(94169), t138079, uint32_t(4)); }); }); Value mud_64318 = ({ const Value t138080[] = {({ const Value t138081 = L3_64308; ({ const Value t138082[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t138081, NM(297), SITE(94170), t138082, uint32_t(1)); }); }), get(L3_64308, NM(303), SITE(94171)), Value(0.42)}; call(mixc17_64307, undefined, t138080, uint32_t(3)); }); double a2_64319 = ({ Value t138083 = get(K_64303, NM(148), SITE(94172)); Jmax(num(t138083), num(get(q2_64313, NM(131), SITE(94173)))); }); double b_64320 = ({ Value t138084 = get(K_64303, NM(149), SITE(94174)); Jmin(num(t138084), num(get(q2_64313, NM(534), SITE(94175)))); });
(void)({ const Value t138085 = g_64317; ({ const Value t138086[] = {Value(0.0), ({ const Value t138087[] = {mud_64318, Value(0.92)}; call(css12_64306, undefined, t138087, uint32_t(2)); })}; invoke(t138085, NM(45), SITE(94176), t138086, uint32_t(2)); }); });
(void)({ const Value t138088 = g_64317; ({ const Value t138089[] = {Value(1.0), ({ const Value t138090[] = {mud_64318, Value(0.0)}; call(css12_64306, undefined, t138090, uint32_t(2)); })}; invoke(t138088, NM(45), SITE(94177), t138089, uint32_t(2)); }); });
(void)({ const Value t138091 = g_64317; set(c2_64305, NM(27), t138091, SITE(94178)); t138091; });
(void)({ const Value t138092 = c2_64305; invoke(t138092, NM(180), SITE(94179), nullptr, uint32_t(0)); });
(void)({ const Value t138093 = c2_64305; ({ const Value t138094[] = {({ const Value t138095[] = {Value(a2_64319), Value(z_64314)}; call(PX_64309, undefined, t138095, uint32_t(2)); }), ({ const Value t138096[] = {get(q2_64313, NM(13), SITE(94180)), Value(z_64314)}; call(PY_64310, undefined, t138096, uint32_t(2)); })}; invoke(t138093, NM(187), SITE(94181), t138094, uint32_t(2)); }); });
for (Walk t138097(((b_64320 > a2_64319) ? ({ const Value t138098 = K_64303; ({ const Value t138099[] = {Value(a2_64319), Value(b_64320), Value(1.2)}; invoke(t138098, NM(394), SITE(94182), t138099, uint32_t(3)); }); }) : Value(array()))); t138097.next();) { Value X2_64324 = t138097.now();
{
(void)({ const Value t138100 = c2_64305; ({ const Value t138101[] = {({ const Value t138102[] = {X2_64324, Value(z_64314)}; call(PX_64309, undefined, t138102, uint32_t(2)); }), add(y02_64315, Value((0.7 * std::sin(({ double t138103 = (num(X2_64324) * 1.3); (t138103 + (num(time_64312) * 3.0)); })))))}; invoke(t138100, NM(186), SITE(94183), t138101, uint32_t(2)); }); });
}
}
(void)({ const Value t138104 = c2_64305; ({ const Value t138105[] = {({ const Value t138106[] = {Value(b_64320), Value(24.5)}; call(PX_64309, undefined, t138106, uint32_t(2)); }), y12_64316}; invoke(t138104, NM(186), SITE(94184), t138105, uint32_t(2)); }); });
(void)({ const Value t138107 = c2_64305; ({ const Value t138108[] = {({ const Value t138109[] = {Value(a2_64319), Value(24.5)}; call(PX_64309, undefined, t138109, uint32_t(2)); }), y12_64316}; invoke(t138107, NM(186), SITE(94185), t138108, uint32_t(2)); }); });
(void)({ const Value t138110 = c2_64305; invoke(t138110, NM(185), SITE(94186), nullptr, uint32_t(0)); });
(void)({ const Value t138111 = c2_64305; invoke(t138111, NM(182), SITE(94187), nullptr, uint32_t(0)); });
(void)({ const Value t138114 = ({ const Value t138112[] = {({ const Value t138113[] = {get(L3_64308, NM(303), SITE(94188)), WHITE34_64311, Value(0.5)}; call(mixc17_64307, undefined, t138113, uint32_t(3)); }), Value(0.5)}; call(css12_64306, undefined, t138112, uint32_t(2)); }); set(c2_64305, NM(179), t138114, SITE(94189)); t138114; });
(void)({ const double t138115 = 0.9; set(c2_64305, NM(183), Value(t138115), SITE(94190)); t138115; });
(void)({ const Value t138116 = c2_64305; invoke(t138116, NM(180), SITE(94191), nullptr, uint32_t(0)); });
Value m3_64321 = get(A3_64304, NM(994), SITE(94192)); Value v_64322 = ({ const Value t138117[] = {Value((num(get(K_64303, NM(188), SITE(94193))) / 12.0))}; call(G.clamp4_256, undefined, t138117, uint32_t(1)); }); Value X_64323 = ({ Value t138118 = get(A3_64304, NM(1223), SITE(94194)); add(t138118, Value(((num(get(A3_64304, NM(59), SITE(94195))) * 0.5) * num(m3_64321)))); });
(void)({ const Value t138119 = c2_64305; ({ const Value t138120[] = {add(X_64323, Value((((6.0 * num(v_64322)) * num(m3_64321)) * 0.3))), Value((num(y02_64315) - 1.0))}; invoke(t138119, NM(187), SITE(94196), t138120, uint32_t(2)); }); });
(void)({ const Value t138121 = c2_64305; ({ const Value t138122[] = {X_64323, add(y02_64315, Value(1.0)), Value((num(X_64323) - ((num(get(A3_64304, NM(59), SITE(94197))) * num(m3_64321)) * 1.1))), ({ Value t138123 = add(y02_64315, Value(3.0)); add(t138123, Value((5.0 * num(v_64322)))); })}; invoke(t138121, NM(243), SITE(94198), t138122, uint32_t(4)); }); });
(void)({ const Value t138124 = c2_64305; invoke(t138124, NM(184), SITE(94199), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// field 54185
Value w10215(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// function 54640
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65038 = c[0]; 
{ double n3_65039 = 0.0;
for (; (n3_65039 < 4.0); (n3_65039 = (n3_65039 + 1.0))) {
(void)({ const Value t139370 = p3_65038; ({ const Value t139371[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t139372 = n3_65039; (t139372 * G.TAU29_1756); }) / 4.0)) * 0.11)), Value((std::sin((({ double t139373 = n3_65039; (t139373 * G.TAU29_1756); }) / 4.0)) * 0.11))})}), TX(1715), Value(0.02)}; invoke(t139370, NM(204), SITE(95148), t139371, uint32_t(3)); }); });
} }
return undefined;
}
// mug 54705
Value w10272(const Call& c) { Globals& G = *now_; (void)c;     Value p_65062 = c[0]; Value t139473 = c[1]; if (t139473.undef()) t139473 = Value(object()); Value s2_65063 = t139473; 
(void)({ const Value t139474 = p_65062; ({ const Value t139475[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t139476 = get(s2_65063, NM(160), SITE(95197)); truthy(t139476) ? t139476 : TX(3926); }), Value(1.0), Value(0.008)}; invoke(t139474, NM(158), SITE(95198), t139475, uint32_t(7)); }); });
if (!equal(get(s2_65063, NM(2332), SITE(95199)), Value(0.0))) {
(void)({ const Value t139477 = p_65062; ({ const Value t139478[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t139479 = get(s2_65063, NM(160), SITE(95200)); truthy(t139479) ? t139479 : TX(3926); }), Value(0.014)}; invoke(t139477, NM(196), SITE(95201), t139478, uint32_t(7)); }); });
}
if (truthy(get(s2_65063, NM(317), SITE(95202)))) {
{
(void)({ const Value t139480 = p_65062; ({ const Value t139481[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t139482 = get(s2_65063, NM(160), SITE(95203)); truthy(t139482) ? t139482 : TX(3926); }), Value(0.014)}; invoke(t139480, NM(196), SITE(95204), t139481, uint32_t(7)); }); });
for (Walk t139483(listed({Value(0.017), Value(0.08)})); t139483.next();) { Value y_65064 = t139483.now();
{
(void)({ const Value t139484 = p_65062; ({ const Value t139485[] = {listed({listed({Value((-0.043)), y_65064}), listed({Value(0.05), y_65064})}), TX(527), Value(0.011)}; invoke(t139484, NM(204), SITE(95205), t139485, uint32_t(3)); }); });
(void)({ const Value t139486 = p_65062; ({ const Value t139487[] = {listed({listed({Value((-0.042)), add(y_65064, Value(0.002))}), listed({Value(0.05), add(y_65064, Value(0.002))})}), TX(3828), Value(0.005)}; invoke(t139486, NM(204), SITE(95206), t139487, uint32_t(3)); }); });
(void)({ const Value t139488 = p_65062; ({ const Value t139489[] = {Value((-0.014)), Value((num(y_65064) - 0.008)), Value(0.028), Value(0.016), TX(1747), Value(0.8)}; invoke(t139488, NM(158), SITE(95207), t139489, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_65063, NM(2254), SITE(95208)))) {
(void)({ const Value t139490 = p_65062; ({ const Value t139491[] = {TX(7182), Value(0.0), Value(0.035), Value(0.03), G.RED7_1771}; invoke(t139490, NM(153), SITE(95209), t139491, uint32_t(5)); }); });
}
return undefined;
}
// function 55004
Value w10325(const Call& c) { (void)c;   const Value p_65207 = c.fn->held_()[0]; const Value r_65209 = c.fn->held_()[1];  const Value t139949 = listOf(c[0]); Value x_65210 = element(t139949, 0.0); Value y_65211 = element(t139949, 1.0); Value n3_65212 = c[1]; 
return ({ const Value t139950 = p_65207; ({ const Value t139951[] = {x_65210, y_65211, Value(function(w10326, "", 1, {n3_65212, r_65209}, 2))}; invoke(t139950, NM(458), SITE(95465), t139951, uint32_t(3)); }); });
}
// function 55161
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65226 = c[0]; 
return ({ const Value t139989[] = {p2_65226}; call(G.gearbox_1785, undefined, t139989, uint32_t(1)); });
}
// function 55228
Value w10353(const Call& c) { (void)c;   const double L3_65292 = num(c.fn->held_()[0]); const Value R5_65290 = c.fn->held_()[1]; const bool late3_65293 = truthy(c.fn->held_()[2]);  Value p2_65298 = c[0]; 
{ double a2_65299 = (-0.3);
for (; (a2_65299 < (L3_65292 + 0.4)); (void)(a2_65299 = (a2_65299 + 0.55))) {
(void)({ const Value t140112 = p2_65298; ({ const Value t140113[] = {Value(a2_65299), Value((0.12 + (num(call(R5_65290, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f10352(TX(7340), TX(7341), late3_65293), Value(0.0)}; invoke(t140112, NM(143), SITE(95568), t140113, uint32_t(5)); }); });
} }
(void)({ const Value t140114 = p2_65298; ({ const Value t140115[] = {Value(0.0), Value(0.0), Value(L3_65292), Value(0.2), f10352(TX(7342), TX(7343), late3_65293), Value(0.0)}; invoke(t140114, NM(158), SITE(95569), t140115, uint32_t(6)); }); });
for (Walk t140116(listed({listed({Value(0.5), TX(7344), TX(7345)}), listed({Value(1.35), TX(1824), TX(2)}), listed({Value(2.2), TX(4668), TX(7346)})})); t140116.next();) { const Value t140117 = listOf(t140116.now()); Value a2_65300 = element(t140117, 0.0); Value c2_65301 = element(t140117, 1.0); Value t_65302 = element(t140117, 2.0);
(void)({ const Value t140118 = p2_65298; ({ const Value t140119[] = {a2_65300, Value(0.18), Value(function(w10354, "", 1, {c2_65301, t_65302, Value(late3_65293)}, 2))}; invoke(t140118, NM(458), SITE(95570), t140119, uint32_t(3)); }); });
}
(void)({ const Value t140120 = p2_65298; ({ const Value t140121[] = {Value((L3_65292 * 0.56)), Value(0.2), Value(function(w10355, "", 1, {Value(late3_65293)}, 2))}; invoke(t140120, NM(458), SITE(95571), t140121, uint32_t(3)); }); });
(void)({ const Value t140122 = p2_65298; ({ const Value t140123[] = {Value((L3_65292 - 0.75)), Value(0.2), Value(function(w10356, "", 1, {}, 2))}; invoke(t140122, NM(458), SITE(95572), t140123, uint32_t(3)); }); });
{ double a2_65306 = 0.0;
for (; (a2_65306 < L3_65292); (void)(a2_65306 = (a2_65306 + 0.28))) {
{
Value c2_65307 = ({ Value t140125 = listed({TX(7344), TX(4741), TX(4668)}); element(t140125, Jmod(Jround((a2_65306 / 0.28)), 3.0)); });
(void)({ const Value t140126 = p2_65298; ({ const Value t140127[] = {listed({listed({Value(a2_65306), Value((1.52 + (0.05 * std::sin((a2_65306 * 2.0)))))}), listed({Value((a2_65306 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_65306 * 2.0)))))}), listed({Value((a2_65306 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_65306 * 2.0)))))})}), f10352(c2_65307, TX(7347), late3_65293), Value(0.0)}; invoke(t140126, NM(254), SITE(95573), t140127, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 55401
Value w10374(const Call& c) { (void)c;     Value n3_65368 = c[0]; 
return made(SHAPE(93), {Value((2.44 + (num(n3_65368) * 0.228))), Value(1.02)});
}
// stubs 55403
Value w10376(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65370 = c[0]; 
return Value(!!truthy(({ const Value t140293 = element(G.OUT2_1851, place9_65370); !truthy(t140293) ? t140293 : ({ Value t140292 = G.STUBS_1856; element(t140292, element(element(G.OUT2_1851, place9_65370), 0.0)); }); })));
}
// un 56676
Value w10417(const Call& c) { (void)c;     Value s2_65622 = c[0]; Value r_65623 = c[1]; 
Value b_65624 = ({ const Value t140718[] = {s2_65622}; call(global(NM(3033), SITE(96010)), undefined, t140718, uint32_t(1)); }); Value n3_65625 = lengthOf(r_65623, SITE(96011)); Value f3_65626 = ({ const Value t140719[] = {lengthOf(b_65624, SITE(96012))}; construct(global(NM(540), SITE(96013)), t140719, uint32_t(1)); });
{ double i_65627 = 0.0;
for (; ({ double t140721 = i_65627; less(Value(t140721), lengthOf(b_65624, SITE(96014)), 0); }); (i_65627 = (i_65627 + 1.0))) {
{
const Value t140722 = listOf(element(r_65623, Jmod(i_65627, num(n3_65625)))); Value lo_65628 = element(t140722, 0.0); Value hi_65629 = element(t140722, 1.0);
(void)({ double t140727 = i_65627; ({ const Value t140726 = add(lo_65628, Value((({ double t140725 = (num(hi_65629) - num(lo_65628)); (t140725 * num(({ const Value t140723 = b_65624; ({ const Value t140724[] = {Value(i_65627)}; invoke(t140723, NM(172), SITE(96015), t140724, uint32_t(1)); }); }))); }) / 255.0))); put(f3_65626, Value(t140727), t140726); t140726; }); });
}
} }
return f3_65626;
}
// L3 57693
double f10474(double q2_65890, double T03_65884) { 
return ((T03_65884 + 1.0) + Jmin(5.0, Jmax(0.0, q2_65890)));
}
// valley 57723
Value w10477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65906 = c[0]; Value z_65907 = c[1]; Value t141330 = c[2]; if (t141330.undef()) t141330 = Value(0.0); Value side7_65908 = t141330; 
Value d_65909 = (truthy(get(get(get(self, NM(4), SITE(96316)), NM(79), SITE(96317)), NM(159), SITE(96318))) ? ({ const Value t141331 = self; ({ const Value t141332[] = {X_65906, z_65907}; invoke(t141331, NM(3042), SITE(96315), t141332, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(124), SITE(96319)))) {
return d_65909;
}
Value w_65910 = get(self, NM(4), SITE(96320));
if ((({ Value t141333 = get(self, NM(2716), SITE(96321)); equal(t141333, ({ 0.0; undefined; })); }) || (std::fabs((num(X_65906) - num(get(self, NM(2716), SITE(96322))))) > 2000.0))) {
{
(void)({ const Value t141334 = X_65906; set(self, NM(2716), t141334, SITE(96323)); t141334; });
(void)({ const Value t141337 = ({ const Value t141335 = w_65910; ({ const Value t141336[] = {Value((num(X_65906) - 5200.0)), add(X_65906, Value(5200.0)), TX(65)}; invoke(t141335, NM(75), SITE(96324), t141336, uint32_t(3)); }); }); set(self, NM(1418), t141337, SITE(96325)); t141337; });
}
}
for (Walk t141338(get(self, NM(1418), SITE(96326))); t141338.next();) { Value b_65911 = t141338.now();
{
if (truthy(get(b_65911, NM(399), SITE(96327)))) {
{
if (less(z_65907, Value(2600.0), 1)) {
continue;
}
double e2_65921 = ({ double t141339 = (num(X_65906) - num(get(b_65911, NM(78), SITE(96328)))); Jmin(t141339, (num(get(b_65911, NM(76), SITE(96329))) - num(X_65906))); });
if ((e2_65921 > 0.0)) {
(void)(d_65909 = Value(({ Value t141345 = d_65909; Jmax(num(t141345), ({ double t141344 = ({ Value t141342 = get(b_65911, NM(480), SITE(96330)); Jmax(num(t141342), num(add(({ const Value t141340 = w_65910; ({ const Value t141341[] = {X_65906}; invoke(t141340, NM(42), SITE(96331), t141341, uint32_t(1)); }); }), Value(2.5)))); }); (t141344 * num(({ const Value t141343[] = {Value(e2_65921), Value(0.0), Value(34.0)}; call(G.ease_259, undefined, t141343, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_65907, Value(2600.0), 1)) {
continue;
}
Value f3_65912 = ({ const Value t141346 = self; ({ const Value t141347[] = {b_65911, X_65906, z_65907, side7_65908}; invoke(t141346, NM(3043), SITE(96332), t141347, uint32_t(4)); }); });
if (less(f3_65912, Value(0.0), 2)) {
continue;
}
double e_65913 = ({ double t141348 = (num(X_65906) - num(get(b_65911, NM(78), SITE(96333)))); Jmin(t141348, (num(get(b_65911, NM(76), SITE(96334))) - num(X_65906))); }); double off3_65914 = Jmax(0.0, (num(z_65907) - (less(side7_65908, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_65915 = get(w_65910, NM(137), SITE(96335)); Value free4_65916 = ({ const Value t141349[] = {Value(off3_65914), Value(5.0), Value(13.0)}; call(G.ease_259, undefined, t141349, uint32_t(3)); }); Value rib_65918 = ((off3_65914 > 3.5) ? ({ Value t141352 = ({ const Value t141350[] = {sd_65915, add(Value(2651.0), side7_65908), Value((num(add(X_65906, Value((0.3 * off3_65914)))) / 31.0))}; call(G.noise_261, undefined, t141350, uint32_t(3)); }); add(t141352, Value((0.45 * num(({ const Value t141351[] = {sd_65915, add(Value(2654.0), side7_65908), Value(((num(X_65906) - (0.4 * off3_65914)) / 13.0))}; call(G.noise_261, undefined, t141351, uint32_t(3)); }))))); }) : Value(0.0)); double toe_65919 = (3.5 + (4.0 * num(({ const Value t141353[] = {rib_65918, Value((-0.05)), Value(0.7)}; call(G.ease_259, undefined, t141353, uint32_t(3)); })))); double most2_65920 = ({ double t141364 = ({ double t141358 = (Jmax(0.0, (off3_65914 - toe_65919)) * ({ double t141356 = (1.3 - (0.22 * num(({ const Value t141354[] = {rib_65918, Value(0.0), Value(0.8)}; call(G.clamp4_256, undefined, t141354, uint32_t(3)); })))); (t141356 - (0.55 * num(({ const Value t141355[] = {rib_65918, Value((-0.8)), Value(0.0)}; call(G.clamp4_256, undefined, t141355, uint32_t(3)); })))); })); (t141358 + ((e_65913 > 0.0) ? (1.2 * (1.0 - num(({ const Value t141357[] = {Value(off3_65914), Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t141357, uint32_t(3)); })))) : 0.0)); }); (t141364 + ({ double t141363 = f10478(((e_65913 + (num(free4_65916) * (({ double t141361 = (7.0 * num(({ const Value t141359[] = {sd_65915, add(Value(2657.0), side7_65908), Value((num(z_65907) / 19.0))}; call(G.noise_261, undefined, t141359, uint32_t(3)); }))); (t141361 + (3.0 * num(({ const Value t141360[] = {sd_65915, add(Value(2660.0), side7_65908), Value((num(z_65907) / 7.0))}; call(G.noise_261, undefined, t141360, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_65916); (t141363 * num(({ const Value t141362[] = {Value(2.4), Value(2.0), free4_65916}; call(G.mix3_257, undefined, t141362, uint32_t(3)); }))); })); });
(void)(d_65909 = Value(({ Value t141367 = d_65909; Jmax(num(t141367), Jmin(most2_65920, ({ double t141366 = (num(get(b_65911, NM(480), SITE(96336))) * num(f3_65912)); (t141366 * (1.0 - num(({ const Value t141365[] = {z_65907, Value(500.0), Value(2600.0)}; call(G.ease_259, undefined, t141365, uint32_t(3)); })))); }))); })));
}
}
return d_65909;
}
// dyke 57771
Value w10482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65951 = c[0]; 
return ({ const Value t141403[] = {({ const Value t141404[] = {get(get(self, NM(4), SITE(96373)), NM(137), SITE(96374)), Value(625.0), Value((num(X_65951) / 2100.0))}; call(G.noise_261, undefined, t141404, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_259, undefined, t141403, uint32_t(3)); });
}
// tan 57909
Value w10495(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_66033 = c.fn->held_()[0]; const Value H6_66048 = c.fn->held_()[1];  Value q2_66052 = c[0]; 
return Value(((num(({ const Value t141667 = self; ({ const Value t141668[] = {get(i_66033, NM(78), SITE(96579)), q2_66052}; invoke(t141667, NM(54), SITE(96580), t141668, uint32_t(2)); }); })) - num(H6_66048)) / num(q2_66052)));
}
// skijump 63569
Value w10596(const Call& c) { Globals& G = *now_; (void)c;     Value K_66764 = c[0]; Value i_66765 = c[1]; Value T5_66766 = c[2]; 
Value g_66767 = ({ const Value t143360 = K_66764; ({ const Value t143361[] = {Value(0.5), get(T5_66766, NM(265), SITE(97506))}; invoke(t143360, NM(34), SITE(97507), t143361, uint32_t(2)); }); }); Value P15_66768 = f139(K_66764, T5_66766, made(SHAPE(1332), {g_66767, Value((less(({ const Value t143362 = T5_66766; ({ const Value t143363[] = {Value(1.0)}; invoke(t143362, NM(158), SITE(97508), t143363, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__66769 = ({ const Value t143364 = K_66764; ({ const Value t143365[] = {(less(get(K_66764, NM(358), SITE(97516)), Value(0.3), 1) ? ({ const Value t143366 = K_66764; ({ const Value t143367[] = {get(get(K_66764, NM(192), SITE(97509)), NM(79), SITE(97510)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_66764, NM(192), SITE(97511)), NM(293), SITE(97512))))))}; invoke(t143366, NM(264), SITE(97513), t143367, uint32_t(3)); }); }) : ({ const Value t143368 = get(K_66764, NM(192), SITE(97514)); ({ const Value t143369[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t143368, NM(297), SITE(97515), t143369, uint32_t(1)); }); }))}; invoke(t143364, NM(263), SITE(97517), t143365, uint32_t(1)); }); });
(void)({ const Value t143370 = P15_66768; ({ const Value t143371[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t143372[] = {K_66764, get(i_66765, NM(139), SITE(97518)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__690, undefined, t143372, uint32_t(3)); })}; invoke(t143370, NM(275), SITE(97519), t143371, uint32_t(2)); }); });
(void)({ const Value t143373 = P15_66768; ({ const Value t143374[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t143373, NM(275), SITE(97520), t143374, uint32_t(2)); }); });
(void)({ const Value t143375 = P15_66768; ({ const Value t143376[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__66769}; invoke(t143375, NM(275), SITE(97521), t143376, uint32_t(2)); }); });
(void)({ const Value t143377 = P15_66768; ({ const Value t143378[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t143377, NM(113), SITE(97522), t143378, uint32_t(5)); }); });
(void)({ const Value t143379 = P15_66768; ({ const Value t143380[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t143379, NM(275), SITE(97523), t143380, uint32_t(2)); }); });
(void)({ const Value t143381 = P15_66768; ({ const Value t143382[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_66765, NM(137), SITE(97524)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t143381, NM(284), SITE(97525), t143382, uint32_t(10)); }); });
(void)({ const Value t143383 = P15_66768; ({ const Value t143384[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t143383, NM(275), SITE(97526), t143384, uint32_t(2)); }); });
(void)({ const Value t143385 = P15_66768; ({ const Value t143386[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_66768, NM(265), SITE(97527))))))}; invoke(t143385, NM(276), SITE(97528), t143386, uint32_t(3)); }); });
(void)({ const Value t143387 = P15_66768; ({ const Value t143388[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t143387, NM(287), SITE(97529), t143388, uint32_t(4)); }); });
(void)({ const Value t143389 = P15_66768; ({ const Value t143390[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_460, Value(0.3)}; invoke(t143389, NM(289), SITE(97530), t143390, uint32_t(5)); }); });
if ((less(get(K_66764, NM(358), SITE(97531)), Value(0.4), 1) && less(get(get(K_66764, NM(192), SITE(97532)), NM(378), SITE(97533)), Value((-6.0)), 1))) {
{
double u_66770 = Jmod(num(({ double t143393 = (num(get(K_66764, NM(154), SITE(97534))) / 9.0); add(Value(t143393), ({ const Value t143391 = T5_66766; ({ const Value t143392[] = {Value(6.0)}; invoke(t143391, NM(158), SITE(97535), t143392, uint32_t(1)); }); })); })), 1.0); Value v_66771 = ({ const Value t143394[] = {Value((u_66770 / 0.5))}; call(G.clamp4_256, undefined, t143394, uint32_t(1)); });
if ((u_66770 < 0.5)) {
{
Value a2_66772 = ({ const Value t143395[] = {Value(118.0), Value(20.0), v_66771}; call(G.mix3_257, undefined, t143395, uint32_t(3)); }); Value b_66773 = (less(v_66771, Value(0.45), 0) ? ({ const Value t143396[] = {Value(112.0), Value(60.0), Value((num(v_66771) / 0.45))}; call(G.mix3_257, undefined, t143396, uint32_t(3)); }) : ({ const Value t143397[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_66771) - 0.45) / 0.55), 1.4))}; call(G.mix3_257, undefined, t143397, uint32_t(3)); }));
(void)({ const Value t143398 = P15_66768; ({ const Value t143399[] = {a2_66772, b_66773, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t143398, NM(113), SITE(97536), t143399, uint32_t(6)); }); });
(void)({ const Value t143400 = P15_66768; ({ const Value t143401[] = {listed({listed({listed({Value((num(a2_66772) - 2.6)), Value((num(b_66773) - 0.2))}), listed({add(a2_66772, Value(2.0)), add(b_66773, Value(0.7))})})}), get(P15_66768, NM(269), SITE(97537)), Value(1.0)}; invoke(t143400, NM(276), SITE(97538), t143401, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 63689
Value w10604(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66831 = c.fn->held_()[0]; const Value K_66830 = c.fn->held_()[1];  Value q2_66840 = c[0]; 
return Value(Jmax(4.0, ({ Value t143622 = element(q2_66840, 1.0); (num(t143622) - ({ double t143621 = ({ double t143620 = (14.0 + (56.0 * num(({ const Value t143619[] = {get(i_66831, NM(137), SITE(97713)), Value(Jround(num(element(q2_66840, 0.0)))), Value(9.0)}; call(G.hash_260, undefined, t143619, uint32_t(3)); })))); (t143620 * num(get(K_66830, NM(358), SITE(97714)))); }); (t143621 * ((std::fabs(num(element(q2_66840, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// function 63722
Value w10606(const Call& c) { (void)c;   const double a2_66859 = num(c.fn->held_()[0]); const double W9_66860 = num(c.fn->held_()[1]); Box* e_66858 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_66861 = c[0]; 
return listed({listed({Value((a2_66859 + ((W9_66860 * num(add(q2_66861, Value(0.5)))) / 4.0))), Value(((num(e_66858->v) * 13.0) - 3.0))}), listed({Value((a2_66859 + ((W9_66860 * num(add(q2_66861, Value(0.5)))) / 4.0))), Value(((num(e_66858->v) * 13.0) + 9.0))})});
}
// w 63867
Value w10638(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66990 = c.fn->held_()[0];  Value z_66992 = c[0]; 
return Value(({ double t143927 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_66992) / 90.0)), sd_66990))))); (t143927 - (10.0 * num(({ const Value t143926[] = {Value(((num(z_66992) - 90.0) / 160.0))}; call(G.clamp4_256, undefined, t143926, uint32_t(1)); })))); }));
}
// foot3 63970
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value K_67003 = c[0]; Value i_67004 = c[1]; 
double z_67005 = 66.0; Value sd_67006 = get(i_67004, NM(137), SITE(97952)); Value P15_67007 = ({ const Value t143980[] = {K_67003, get(i_67004, NM(78), SITE(97953)), Value(z_67005), sd_67006}; call(G.at4_2057, undefined, t143980, uint32_t(4)); });
if (truthy(({ const Value t143981[] = {K_67003}; call(G.snowy_2058, undefined, t143981, uint32_t(1)); }))) {
{
(void)({ const Value t143982 = P15_67007; ({ const Value t143983[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t143982, NM(113), SITE(97954), t143983, uint32_t(5)); }); });
(void)({ const Value t143984 = P15_67007; ({ const Value t143985[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t143986 = P15_67007; ({ const Value t143987[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t143986, NM(279), SITE(97955), t143987, uint32_t(1)); }); })}; invoke(t143984, NM(275), SITE(97956), t143985, uint32_t(2)); }); });
(void)({ const Value t143988 = P15_67007; ({ const Value t143989[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t143990 = K_67003; ({ const Value t143991[] = {({ const Value t143992 = K_67003; ({ const Value t143993[] = {({ const Value t143994 = get(K_67003, NM(192), SITE(97957)); ({ const Value t143995[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t143994, NM(297), SITE(97958), t143995, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t143996 = get(K_67003, NM(192), SITE(97959)); ({ const Value t143997[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t143996, NM(132), SITE(97960), t143997, uint32_t(4)); }); }))))}; invoke(t143992, NM(264), SITE(97961), t143993, uint32_t(3)); }); })}; invoke(t143990, NM(263), SITE(97962), t143991, uint32_t(1)); }); })}; invoke(t143988, NM(113), SITE(97963), t143989, uint32_t(5)); }); });
(void)({ const Value t143998 = P15_67007; ({ const Value t143999[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED9_2052}; invoke(t143998, NM(113), SITE(97964), t143999, uint32_t(5)); }); });
(void)({ const Value t144000 = P15_67007; ({ const Value t144001[] = {TX(7389), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t144000, NM(39), SITE(97965), t144001, uint32_t(4)); }); });
(void)({ const Value t144002 = P15_67007; ({ const Value t144003[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t144002, NM(275), SITE(97966), t144003, uint32_t(2)); }); });
(void)({ const Value t144004 = P15_67007; ({ const Value t144005[] = {({ Arr* t144006 = array(2); t144006->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t144006, ({ const Value t144007 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t144008[] = {Value(function(w10644, "", 1, {}, 2))}; invoke(t144007, NM(16), SITE(97967), t144008, uint32_t(1)); }); })); Value{t144006}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t144004, NM(276), SITE(97968), t144005, uint32_t(3)); }); });
if (truthy(({ const Value t144010 = ({ const Value t144009[] = {K_67003}; call(G.out3_2059, undefined, t144009, uint32_t(1)); }); !truthy(t144010) ? t144010 : Value(less(get(get(K_67003, NM(192), SITE(97969)), NM(378), SITE(97970)), Value((-3.0)), 1)); }))) {
{
{ double e_67012 = 0.0;
for (; (e_67012 < 6.0); (e_67012 = (e_67012 + 1.0))) {
{
double u_67013 = Jmod(({ double t144014 = ((num(get(K_67003, NM(154), SITE(97971))) * 0.6) / 26.0); (t144014 + (({ double t144013 = e_67012; (t144013 + (0.7 * num(({ const Value t144012[] = {sd_67006, Value(e_67012), Value(41.0)}; call(G.hash_260, undefined, t144012, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_67014 = ((-20.0) + (26.0 * u_67013)); double y_67015 = (0.5 + (2.1 * u_67013)); double w_67016 = (1.1 * num(get(P15_67007, NM(265), SITE(97972))));
(void)({ const Value t144015[] = {K_67003, ({ const Value t144016 = P15_67007; ({ const Value t144017[] = {Value(x_67014)}; invoke(t144016, NM(114), SITE(97973), t144017, uint32_t(1)); }); }), ({ const Value t144018 = P15_67007; ({ const Value t144019[] = {Value(y_67015)}; invoke(t144018, NM(271), SITE(97974), t144019, uint32_t(1)); }); }), Value(w_67016), Value(0.0), ({ const Value t144020 = K_67003; ({ const Value t144021[] = {({ const Value t144022 = get(K_67003, NM(192), SITE(97975)); ({ const Value t144023[] = {({ const Value t144024[] = {({ Value t144025 = G.SUITS2_2055; element(t144025, Jmod(num(add(Value((e_67012 * 2.0)), sd_67006)), 9.0)); })}; call(G.hex4_2073, undefined, t144024, uint32_t(1)); })}; invoke(t144022, NM(297), SITE(97976), t144023, uint32_t(1)); }); })}; invoke(t144020, NM(263), SITE(97977), t144021, uint32_t(1)); }); })}; call(G.rider3_2072, undefined, t144015, uint32_t(6)); });
}
} }
Value g_67011 = ({ const Value t144026[] = {K_67003, Value(9.0), Value(0.8), Value((num(f10643(1.0, sd_67006)) * 2.0))}; call(G.toFro_467, undefined, t144026, uint32_t(4)); });
{ double e_67017 = 0.0;
for (; (e_67017 < 6.0); (e_67017 = (e_67017 + 1.0))) {
{
double x_67018 = ({ Value t144029 = add(Value(20.0), get(g_67011, NM(7), SITE(97978))); (num(t144029) - (({ Value t144028 = get(g_67011, NM(145), SITE(97979)); (num(t144028) * e_67017); }) * 1.9)); });
(void)({ const Value t144030[] = {K_67003, ({ const Value t144031 = P15_67007; ({ const Value t144032[] = {Value(x_67018)}; invoke(t144031, NM(114), SITE(97980), t144032, uint32_t(1)); }); }), ({ const Value t144033 = P15_67007; ({ const Value t144034[] = {Value((-0.3))}; invoke(t144033, NM(271), SITE(97981), t144034, uint32_t(1)); }); }), Value(({ double t144035 = (truthy(e_67017) ? 1.12 : 1.76); (t144035 * num(get(P15_67007, NM(265), SITE(97982)))); })), Value((0.5 * std::sin(({ double t144036 = (num(get(K_67003, NM(154), SITE(97983))) * 1.4); (t144036 + e_67017); })))), ({ const Value t144037 = K_67003; ({ const Value t144038[] = {({ const Value t144039 = get(K_67003, NM(192), SITE(97984)); ({ const Value t144040[] = {(truthy(e_67017) ? ({ const Value t144041[] = {({ Value t144042 = G.SUITS2_2055; element(t144042, Jmod(num(add(Value(e_67017), sd_67006)), 9.0)); })}; call(G.hex4_2073, undefined, t144041, uint32_t(1)); }) : G.RED9_2052)}; invoke(t144039, NM(297), SITE(97985), t144040, uint32_t(1)); }); })}; invoke(t144037, NM(263), SITE(97986), t144038, uint32_t(1)); }); })}; call(G.rider3_2072, undefined, t144030, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t144043 = P15_67007; ({ const Value t144044[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t144043, NM(285), SITE(97987), t144044, uint32_t(5)); }); });
(void)({ const Value t144045 = P15_67007; ({ const Value t144046[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t144045, NM(277), SITE(97988), t144046, uint32_t(6)); }); });
(void)({ const Value t144047 = P15_67007; ({ const Value t144048[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t144047, NM(262), SITE(97989), t144048, uint32_t(4)); }); });
if ((less(get(get(K_67003, NM(151), SITE(97990)), NM(135), SITE(97991)), Value((-1.5)), 0) && (less(get(get(K_67003, NM(192), SITE(97992)), NM(224), SITE(97993)), Value(0.2), 1) || less(f10643(2.0, sd_67006), Value(0.4), 0)))) {
{ double e_67019 = 0.0;
for (; (e_67019 < 16.0); (e_67019 = (e_67019 + 1.0))) {
{
Value u_67020 = ({ Value t144050 = get(K_67003, NM(154), SITE(97994)); f61(t144050, 0.32, e_67019, Value(16.0), sd_67006); });
(void)({ Value t144059 = get(K_67003, NM(160), SITE(97995)); Value t144060 = ({ const Value t144051 = P15_67007; ({ const Value t144052[] = {Value((37.0 - (13.0 * num(u_67020))))}; invoke(t144051, NM(114), SITE(97996), t144052, uint32_t(1)); }); }); Value t144061 = ({ const Value t144053 = P15_67007; ({ const Value t144054[] = {Value(({ double t144055 = (2.6 + (5.2 * num(u_67020))); (t144055 - ((5.4 * num(u_67020)) * num(u_67020))); }))}; invoke(t144053, NM(271), SITE(97997), t144054, uint32_t(1)); }); }); double t144062 = ({ double t144056 = (0.5 + (2.6 * num(u_67020))); (t144056 * num(get(P15_67007, NM(265), SITE(97998)))); }); Value t144063 = ({ const Value t144057 = K_67003; ({ const Value t144058[] = {get(get(K_67003, NM(192), SITE(97999)), NM(303), SITE(98000)), G.WHITE2_459, Value(0.5)}; invoke(t144057, NM(264), SITE(98001), t144058, uint32_t(3)); }); }); double t144064 = (0.3 * (1.0 - num(u_67020))); f69(t144059, t144060, t144061, t144062, t144063, Value(t144064), Value(e_67019)); });
}
} }
}
for (Walk t144065(listed({Value(27.0), Value(31.6)})); t144065.next();) { Value a2_67021 = t144065.now();
{
(void)({ const Value t144066 = P15_67007; ({ const Value t144067[] = {listed({listed({listed({a2_67021, Value(0.9)}), listed({add(a2_67021, Value(3.6)), Value(0.9)})}), listed({listed({a2_67021, Value(0.0)}), listed({a2_67021, Value(0.9)})}), listed({listed({add(a2_67021, Value(3.6)), Value(0.0)}), listed({add(a2_67021, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t144066, NM(276), SITE(98002), t144067, uint32_t(3)); }); });
(void)({ const Value t144068 = P15_67007; ({ const Value t144069[] = {({ const Value t144070 = global(NM(175), SITE(98003)); ({ const Value t144071[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w10645, "", 2, {a2_67021}, 2))}; invoke(t144070, NM(131), SITE(98004), t144071, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t144068, NM(276), SITE(98005), t144069, uint32_t(3)); }); });
(void)({ const Value t144072 = P15_67007; ({ const Value t144073[] = {({ const Value t144074 = global(NM(175), SITE(98006)); ({ const Value t144075[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w10646, "", 2, {a2_67021}, 2))}; invoke(t144074, NM(131), SITE(98007), t144075, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t144072, NM(276), SITE(98008), t144073, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t144076 = P15_67007; ({ const Value t144077[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t144076, NM(113), SITE(98009), t144077, uint32_t(5)); }); });
(void)({ const Value t144078 = P15_67007; ({ const Value t144079[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t144080 = P15_67007; ({ const Value t144081[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t144080, NM(279), SITE(98010), t144081, uint32_t(1)); }); })}; invoke(t144078, NM(275), SITE(98011), t144079, uint32_t(2)); }); });
(void)({ const Value t144082 = P15_67007; ({ const Value t144083[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t144084 = K_67003; ({ const Value t144085[] = {({ const Value t144086 = K_67003; ({ const Value t144087[] = {({ const Value t144088 = get(K_67003, NM(192), SITE(98012)); ({ const Value t144089[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t144088, NM(297), SITE(98013), t144089, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t144090 = get(K_67003, NM(192), SITE(98014)); ({ const Value t144091[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t144090, NM(132), SITE(98015), t144091, uint32_t(4)); }); }))))}; invoke(t144086, NM(264), SITE(98016), t144087, uint32_t(3)); }); })}; invoke(t144084, NM(263), SITE(98017), t144085, uint32_t(1)); }); })}; invoke(t144082, NM(113), SITE(98018), t144083, uint32_t(5)); }); });
(void)({ const Value t144092 = P15_67007; ({ const Value t144093[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t144092, NM(113), SITE(98019), t144093, uint32_t(5)); }); });
(void)({ const Value t144094 = P15_67007; ({ const Value t144095[] = {TX(7390), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t144094, NM(39), SITE(98020), t144095, uint32_t(4)); }); });
(void)({ const Value t144096 = P15_67007; ({ const Value t144097[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t144096, NM(275), SITE(98021), t144097, uint32_t(2)); }); });
(void)({ const Value t144098 = P15_67007; ({ const Value t144099[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_67007, NM(269), SITE(98022)), Value(1.0)}; invoke(t144098, NM(276), SITE(98023), t144099, uint32_t(3)); }); });
(void)({ const Value t144100 = P15_67007; ({ const Value t144101[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t144100, NM(276), SITE(98024), t144101, uint32_t(3)); }); });
for (Walk t144102(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t144102.next();) { const Value t144103 = listOf(t144102.now()); Value b_67026 = element(t144103, 0.0); Value d_67027 = element(t144103, 1.0);
(void)({ const Value t144104 = P15_67007; ({ const Value t144105[] = {listed({listed({Value(14.0), b_67026}), listed({Value(14.0), add(b_67026, Value(0.36))}), listed({Value((14.0 + (num(d_67027) * 1.5))), add(b_67026, Value(0.36))}), listed({Value((14.0 + (num(d_67027) * 1.8))), add(b_67026, Value(0.18))}), listed({Value((14.0 + (num(d_67027) * 1.5))), b_67026})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t144104, NM(275), SITE(98025), t144105, uint32_t(2)); }); });
}
if (truthy(({ const Value t144106[] = {K_67003}; call(G.out3_2059, undefined, t144106, uint32_t(1)); }))) {
{ double e_67028 = 0.0;
for (; (e_67028 < 8.0); (e_67028 = (e_67028 + 1.0))) {
{
Value v_67029 = ({ const Value t144108[] = {K_67003, Value(13.0), Value(1.25), Value((num(f10643((e_67028 + 30.0), sd_67006)) * 2.0))}; call(G.toFro_467, undefined, t144108, uint32_t(4)); }); Value x_67030 = ({ double t144109 = ((-16.0) + (e_67028 * 6.0)); add(Value(t144109), (truthy(Jmod(e_67028, 3.0)) ? get(v_67029, NM(7), SITE(98026)) : Value(0.0))); });
(void)({ const Value t144110 = K_67003; ({ const Value t144111[] = {add(get(i_67004, NM(78), SITE(98027)), x_67030), Value((z_67005 - 1.0)), ({ Obj* t144112 = object(6); copyInto(t144112, ({ const Value t144113 = K_67003; ({ const Value t144114[] = {Value(double(i32(num(add(sd_67006, Value((e_67028 * 3.0))))) & i32(4095.0)))}; invoke(t144113, NM(379), SITE(98028), t144114, uint32_t(1)); }); })); t144112->put(NM(145), get(v_67029, NM(145), SITE(98029))); t144112->put(NM(142), (truthy(Jmod(e_67028, 3.0)) ? Value(((num(get(v_67029, NM(111), SITE(98030))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t144112->put(NM(58), ((Jmod(e_67028, 3.0) == 1.0) ? TX(945) : ({ 0.0; undefined; }))); t144112->put(NM(169), (truthy(double(i32(e_67028) & i32(1.0))) ? ({ Value t144115 = G.SUITS2_2055; element(t144115, Jmod(e_67028, 9.0)); }) : ({ 0.0; undefined; }))); t144112->put(NM(104), Value(((Jmod(e_67028, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t144112}; })}; invoke(t144110, NM(157), SITE(98031), t144111, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// function 64051
Value w10654(const Call& c) { (void)c;   const Value c2_67035 = c.fn->held_()[0]; const Value x_67057 = c.fn->held_()[1]; const double d_67036 = num(c.fn->held_()[2]); const double m3_67059 = num(c.fn->held_()[3]); const Value y_67058 = c.fn->held_()[4];  const Value t144216 = listOf(c[0]); Value a2_67063 = element(t144216, 0.0); Value b_67064 = element(t144216, 1.0); Value e_67065 = c[1]; 
return ({ const Value t144217 = c2_67035; const Value t144218 = element(t144217, (truthy(e_67065) ? TX(116) : TX(117))); ({ const Value t144219[] = {add(x_67057, Value(((d_67036 * num(a2_67063)) * m3_67059))), Value((num(y_67058) - (num(b_67064) * m3_67059)))}; call(t144218, t144217, t144219, uint32_t(2)); }); });
}
// r 64417
Value f10707(Value n3_67321, Value o_67310) { Globals& G = *now_; 
return ({ const Value t144715[] = {get(o_67310, NM(137), SITE(98384)), n3_67321}; call(G.hash_260, undefined, t144715, uint32_t(2)); });
}
Value w10707(const Call& c) { (void)c; const Value o_67310 = c.fn->held_()[0]; return Value(f10707(c[0], o_67310)); }
// function 64427
Value w10710(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67313 = c.fn->held_()[0]; const double H6_67314 = num(c.fn->held_()[1]); const double rise_67317 = num(c.fn->held_()[2]);  Value e_67328 = c[0]; 
return listed({listed({Value(({ double t144716 = (num(w_67313) / 2.0); (t144716 - (0.75 * std::cos(((num(e_67328) * G.TAU7_458) / 6.0)))); })), Value(((H6_67314 + (rise_67317 * 0.3)) - (0.75 * std::sin(((num(e_67328) * G.TAU7_458) / 6.0)))))}), listed({Value(({ double t144717 = (num(w_67313) / 2.0); (t144717 + (0.75 * std::cos(((num(e_67328) * G.TAU7_458) / 6.0)))); })), Value(((H6_67314 + (rise_67317 * 0.3)) + (0.75 * std::sin(((num(e_67328) * G.TAU7_458) / 6.0)))))})});
}
// kerbstones 65179
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value K_67628 = c[0]; Value q2_67629 = c[1]; Value T5_67630 = c[2]; 
Value P15_67631 = f139(K_67628, T5_67630, undefined);
{ double e_67632 = 0.0;
for (; (e_67632 < 12.0); (e_67632 = (e_67632 + 1.0))) {
{
const Value t145279 = listOf(({ const Value t145276 = T5_67630; ({ const Value t145277[] = {({ Value t145278 = get(q2_67629, NM(78), SITE(98751)); add(t145278, Value(((e_67632 - 5.5) * 3.2))); })}; invoke(t145276, NM(54), SITE(98752), t145277, uint32_t(1)); }); })); Value x_67633 = element(t145279, 0.0); Value y_67634 = element(t145279, 1.0); Value Q6_67635 = f139(K_67628, ({ Obj* t145280 = object(3); copyInto(t145280, T5_67630); t145280->put(NM(7), x_67633); t145280->put(NM(8), y_67634); Value{t145280}; }), undefined); double h4_67636 = (0.75 + (0.2 * num(({ const Value t145281[] = {get(q2_67629, NM(141), SITE(98753)), Value(e_67632)}; call(G.hash_260, undefined, t145281, uint32_t(2)); }))));
(void)({ const Value t145282 = Q6_67635; ({ const Value t145283[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_67636 * 0.8))}), listed({Value((-0.1)), Value(h4_67636)}), listed({Value(0.12), Value((h4_67636 * 0.98))}), listed({Value(0.22), Value((h4_67636 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145282, NM(275), SITE(98754), t145283, uint32_t(2)); }); });
if (less(get(K_67628, NM(358), SITE(98755)), Value(0.3), 1)) {
(void)({ const Value t145284 = Q6_67635; ({ const Value t145285[] = {Value((-0.2)), Value((h4_67636 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t145284, NM(113), SITE(98756), t145285, uint32_t(6)); }); });
}
}
} }
(void)({ P15_67631; undefined; });
return undefined;
}
// sagebush 65901
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67956 = c[0]; 
Value m3_67957 = Value(array()); double n3_67958 = (4.0 + double(i32((num(({ const Value t145924[] = {s2_67956, Value(70.0)}; call(G.hash_260, undefined, t145924, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_67959 = 0.0;
for (; (i_67959 < n3_67958); (i_67959 = (i_67959 + 1.0))) {
{
double u_67960 = ((((i_67959 + 0.5) / n3_67958) * 2.0) - 1.0); double r_67961 = ((0.22 + (0.11 * num(({ const Value t145926[] = {s2_67956, Value(71.0), Value(i_67959)}; call(G.hash_260, undefined, t145926, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_67960)))); double x_67962 = (u_67960 * 0.6);
(void)({ const Value t145927 = m3_67957; ({ const Value t145928[] = {({ const Value t145929[] = {Value(0.0), Value(0.0), Value((x_67962 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2173, undefined, t145929, uint32_t(6)); })}; invoke(t145927, NM(2), SITE(99128), t145928, uint32_t(1)); }); });
(void)({ const Value t145930 = m3_67957; ({ const Value t145931[] = {({ const Value t145932[] = {add(s2_67956, Value(i_67959)), Value(x_67962), Value(((0.32 + ((0.24 * (1.0 - (u_67960 * u_67960))) * num(({ const Value t145933[] = {s2_67956, Value(72.0), Value(i_67959)}; call(G.hash_260, undefined, t145933, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_67960))))), Value(r_67961), Value(17.0)}; call(G.head3_2180, undefined, t145932, uint32_t(5)); }), ({ const Value t145934[] = {add(add(s2_67956, Value(i_67959)), Value(9.0)), Value(((x_67962 * 0.8) + 0.1)), Value(0.2), Value((r_67961 * 0.8)), Value(13.0)}; call(G.head3_2180, undefined, t145934, uint32_t(5)); })}; invoke(t145930, NM(2), SITE(99129), t145931, uint32_t(2)); }); });
}
} }
return ({ const Value t145935[] = {({ const Value t145936[] = {m3_67957}; call(G.many_2171, undefined, t145936, uint32_t(1)); }), Value(0.85)}; call(G.low3_2172, undefined, t145935, uint32_t(2)); });
}
// function 66419
Value w10891(const Call& c) { (void)c;   const Value r_68050 = c.fn->held_()[0];  Value q2_68062 = c[0]; Value e_68063 = c[1]; 
return Value(less(({ const Value t146197[] = {add(Value(30.0), e_68063)}; call(r_68050, undefined, t146197, uint32_t(1)); }), Value(0.75), 0));
}
// function 66715
Value w10907(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68204 = c.fn->held_()[0]; const Value i_68205 = c.fn->held_()[1];   
return ({ const Value t146859[] = {K_68204, i_68205, Value((-7.8)), Value((num(get(i_68205, NM(139), SITE(99647))) - 1.0)), Value((31.0 + Jmod(num(get(i_68205, NM(137), SITE(99648))), 60.0))), made(SHAPE(1348), {TX(1197), TX(2055)})}; call(G.people2_2199, undefined, t146859, uint32_t(6)); });
}
// cross 67111
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value K_68525 = c[0]; Value q2_68526 = c[1]; Value T5_68527 = c[2]; 
Value P15_68528 = ({ const Value t147815[] = {K_68525, q2_68526, T5_68527}; call(G.straight_2202, undefined, t147815, uint32_t(3)); }); Value w_68529 = ({ const Value t147816 = T5_68527; ({ const Value t147817[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t147816, NM(182), SITE(100332), t147817, uint32_t(1)); }); });
(void)({ const Value t147818 = P15_68528; ({ const Value t147819[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_68529}; invoke(t147818, NM(113), SITE(100333), t147819, uint32_t(5)); }); });
(void)({ const Value t147820 = P15_68528; ({ const Value t147821[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_68529}; invoke(t147820, NM(113), SITE(100334), t147821, uint32_t(5)); }); });
for (Walk t147822(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t147822.next();) { const Value t147823 = listOf(t147822.now()); Value a2_68530 = element(t147823, 0.0); Value b_68531 = element(t147823, 1.0); Value col_68532 = element(t147823, 2.0);
(void)({ const Value t147824 = P15_68528; ({ const Value t147825[] = {a2_68530, b_68531, Value(0.07), ({ const Value t147826 = T5_68527; ({ const Value t147827[] = {col_68532}; invoke(t147826, NM(182), SITE(100335), t147827, uint32_t(1)); }); })}; invoke(t147824, NM(262), SITE(100336), t147825, uint32_t(4)); }); });
}
return undefined;
}
// function 67301
Value w10982(const Call& c) { (void)c;   const Value k_68659 = c.fn->held_()[0];  Value q2_68665 = c[0]; 
return Value(equal(q2_68665, k_68659));
}
// set5 67590
Value w11016(const Call& c) { (void)c;     Value n3_68812 = c[0]; Value f3_68813 = c[1]; 
return ({ const Value t148468 = global(NM(175), SITE(100725)); ({ const Value t148469[] = {made(SHAPE(12), {n3_68812}), Value(function(w11017, "", 2, {f3_68813}, 2))}; invoke(t148468, NM(131), SITE(100726), t148469, uint32_t(2)); }); });
}
// warm8 68427
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value e_69022 = c[0]; 
return ({ const Value t148803 = ({ const Value t148802[] = {e_69022}; call(G.dry_2278, undefined, t148802, uint32_t(1)); }); !truthy(t148803) ? t148803 : Value(less(get(get(e_69022, NM(151), SITE(100920)), NM(135), SITE(100921)), Value(14.0), 1)); });
}
// y 69920
double f11183(double a2_69552) { 
return ((22.0 + (13.0 * std::sin((a2_69552 * 0.09)))) + (6.0 * std::sin((a2_69552 * 0.21))));
}
// function 70252
Value w11211(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69718 = c.fn->held_()[0]; const Value T5_69720 = c.fn->held_()[1]; const Value i_69719 = c.fn->held_()[2];   
Value P15_69721 = ({ const Value t150498[] = {K_69718, T5_69720}; call(G.kit3_2317, undefined, t150498, uint32_t(2)); }); Value log_69722 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t150499 = P15_69721; ({ const Value t150500[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_69722, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t150499, NM(96), SITE(101927), t150500, uint32_t(9)); }); });
(void)({ const Value t150501 = P15_69721; ({ const Value t150502[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_69722, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t150501, NM(283), SITE(101928), t150502, uint32_t(8)); }); });
(void)({ const Value t150503 = P15_69721; ({ const Value t150504[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t150505 = K_69718; ({ const Value t150506[] = {({ const Value t150507 = K_69718; ({ const Value t150508[] = {({ const Value t150509 = get(K_69718, NM(192), SITE(101929)); ({ const Value t150510[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t150509, NM(297), SITE(101930), t150510, uint32_t(1)); }); }), G.WARM4_460, Value((0.85 * num(({ const Value t150511 = get(K_69718, NM(192), SITE(101931)); ({ const Value t150512[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t150511, NM(132), SITE(101932), t150512, uint32_t(4)); }); }))))}; invoke(t150507, NM(264), SITE(101933), t150508, uint32_t(3)); }); })}; invoke(t150505, NM(263), SITE(101934), t150506, uint32_t(1)); }); })}; invoke(t150503, NM(275), SITE(101935), t150504, uint32_t(2)); }); });
(void)({ const Value t150513 = P15_69721; ({ const Value t150514[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_69722, Value(1.4)}; invoke(t150513, NM(276), SITE(101936), t150514, uint32_t(3)); }); });
(void)({ const Value t150515 = P15_69721; ({ const Value t150516[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t150515, NM(113), SITE(101937), t150516, uint32_t(5)); }); });
(void)({ const Value t150517 = P15_69721; ({ const Value t150518[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_69719, NM(137), SITE(101938))}; invoke(t150517, NM(284), SITE(101939), t150518, uint32_t(9)); }); });
(void)({ const Value t150519 = P15_69721; ({ const Value t150520[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t150519, NM(290), SITE(101940), t150520, uint32_t(7)); }); });
(void)({ const Value t150521 = P15_69721; ({ const Value t150522[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t150521, NM(276), SITE(101941), t150522, uint32_t(3)); }); });
for (Walk t150523(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t150523.next();) { const Value t150524 = listOf(t150523.now()); Value a2_69723 = element(t150524, 0.0); Value h4_69724 = element(t150524, 1.0);
(void)({ const Value t150525 = P15_69721; ({ const Value t150526[] = {a2_69723, Value((-1.0)), h4_69724, TX(119), Value(double(i32(num(a2_69723)) & i32(7.0)))}; invoke(t150525, NM(291), SITE(101942), t150526, uint32_t(5)); }); });
}
return undefined;
}
// function 70358
Value w11219(const Call& c) { Globals& G = *now_; (void)c;   const double w_69767 = num(c.fn->held_()[0]);  Value __69775 = c[0]; Value e_69776 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_69767 + ((num(e_69776) * G.TAU7_458) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_69767 + ((num(e_69776) * G.TAU7_458) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_69767 + ((num(e_69776) * G.TAU7_458) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_69767 + ((num(e_69776) * G.TAU7_458) / 12.0))))))})});
}
// bale 70742
Value f11256(double a2_70028, double b_70029, double w_70030, double H6_70031, Value P15_70025) { 
(void)({ const Value t151382 = P15_70025; ({ const Value t151383[] = {Value(a2_70028), Value(b_70029), Value(w_70030), Value(H6_70031), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t151382, NM(113), SITE(102428), t151383, uint32_t(5)); }); });
Value l_70032 = Value(array());
{ double y_70033 = (b_70029 + 1.2);
for (; (y_70033 < (b_70029 + H6_70031)); (void)(y_70033 = (y_70033 + 1.2))) {
(void)({ const Value t151385 = l_70032; ({ const Value t151386[] = {listed({listed({Value(a2_70028), Value(y_70033)}), listed({Value((a2_70028 + w_70030)), Value(y_70033)})})}; invoke(t151385, NM(2), SITE(102429), t151386, uint32_t(1)); }); });
} }
{ double x_70034 = (a2_70028 + 2.4);
for (; (x_70034 < (a2_70028 + w_70030)); (void)(x_70034 = (x_70034 + 2.4))) {
(void)({ const Value t151388 = l_70032; ({ const Value t151389[] = {listed({listed({Value(x_70034), Value(b_70029)}), listed({Value(x_70034), Value((b_70029 + H6_70031))})})}; invoke(t151388, NM(2), SITE(102430), t151389, uint32_t(1)); }); });
} }
(void)({ const Value t151390 = P15_70025; ({ const Value t151391[] = {l_70032, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t151390, NM(276), SITE(102431), t151391, uint32_t(3)); }); });
return undefined;
}
// saltphoto 71012
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value K_70241 = c[0]; Value q2_70242 = c[1]; Value T5_70243 = c[2]; 
(void)({ const Value t151874[] = {K_70241, q2_70242, Value((-2.6)), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one4_2343, undefined, t151874, uint32_t(4)); });
(void)({ const Value t151875[] = {K_70241, q2_70242, Value(1.0), made(SHAPE(1349), {TX(1291), Value((-1.0)), Value(2.0), TX(6744)}), Value(1.0)}; call(G.one4_2343, undefined, t151875, uint32_t(5)); });
(void)({ const Value t151876[] = {K_70241, q2_70242, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t151877 = (num(get(K_70241, NM(154), SITE(102773))) * 0.4); add(Value(t151877), get(q2_70242, NM(141), SITE(102774))); }))) > 0.4) ? TX(1291) : TX(70)), Value((-1.0))}), Value(2.0)}; call(G.one4_2343, undefined, t151876, uint32_t(5)); });
(void)({ const Value t151878[] = {K_70241, q2_70242, Value(9.0), TX(2131), Value(4.8), ({ Value t151879 = G.PAINT2_2347; element(t151879, Jmod(std::fabs(num(get(q2_70242, NM(141), SITE(102775)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2348, undefined, t151878, uint32_t(7)); });
return undefined;
}
// canyonwalk 71196
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value K_70344 = c[0]; Value q2_70345 = c[1]; Value T5_70346 = c[2]; 
(void)({ const Value t152126[] = {K_70344, q2_70345, Value(2.0), Value(7.0), made(SHAPE(1726), {TX(81), Value(2.0), TX(7657)})}; call(G.walkers_2357, undefined, t152126, uint32_t(5)); });
return undefined;
}
// behind3 72918
Value w11484(const Call& c) { (void)c;     Value K_71361 = c[0]; 
(void)f2701(K_71361);
(void)f2721(K_71361);
return undefined;
}
// h4 73557
Value f11527(double n4_71551, Value s2_71545) { Globals& G = *now_; 
return ({ const Value t155010[] = {s2_71545, Value(n4_71551)}; call(G.hash_260, undefined, t155010, uint32_t(2)); });
}
// plantain 73659
Value w11558(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155128[] = {Value(5.0), G.banana_2407}; call(G.set6_2392, undefined, t155128, uint32_t(2)); });
}
// giraffes 74017
Value w11601(const Call& c) { Globals& G = *now_; (void)c;     Value K_71816 = c[0]; Value q2_71817 = c[1]; Value T5_71818 = c[2]; 
Value n3_71819 = ({ const Value t155360[] = {T5_71818, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2437, undefined, t155360, uint32_t(4)); });
if (less(({ const Value t155361 = T5_71818; ({ const Value t155362[] = {Value(3.0)}; invoke(t155361, NM(158), SITE(104786), t155362, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2760(K_71816, q2_71817, T5_71818, TX(1671), n3_71819, 6.5, 1.3, 120.0, made(SHAPE(1776), {Value(function(w11602, "each", 1, {}, 2))}));
} else {
(void)({ double t155363 = (7.0 * num(n3_71819)); f2758(K_71816, q2_71817, T5_71818, TX(1671), n3_71819, t155363, made(SHAPE(1781), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// function 74894
Value w11732(const Call& c) { (void)c;     Value __72466 = c[0]; Value e_72467 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_72467) * 1.07))), Value((truthy(double(i32(num(e_72467)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_72467) * 1.07))), Value((truthy(double(i32(num(e_72467)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// dome3 75181
Value f11756(double x_72638, double y_72639, double r_72640, Value P15_72631, Value g_72633) { 
Value l_72641 = Value(array());
{ double e_72642 = 0.0;
for (; (e_72642 <= 12.0); (e_72642 = (e_72642 + 1.0))) {
{
double a2_72643 = (M_PI * (1.0 - (e_72642 / 12.0)));
(void)({ const Value t157854 = l_72641; ({ const Value t157855[] = {listed({Value((x_72638 + ((std::cos(a2_72643) * r_72640) * (1.0 + ((0.12 * std::sin((a2_72643 * 2.0))) * Jsign(std::cos(a2_72643))))))), Value(((y_72639 + ((std::sin(a2_72643) * r_72640) * 1.1)) + ((e_72642 == 6.0) ? (r_72640 * 0.3) : 0.0)))})}; invoke(t157854, NM(2), SITE(106465), t157855, uint32_t(1)); }); });
}
} }
(void)({ const Value t157856 = P15_72631; ({ const Value t157857[] = {l_72641, g_72633}; invoke(t157856, NM(275), SITE(106466), t157857, uint32_t(2)); }); });
return undefined;
}
// shipwreck 75292
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value K_72715 = c[0]; Value i_72716 = c[1]; Value T03_72717 = c[2]; 
if (!truthy(({ const Value t158079[] = {K_72715, i_72716, Value((-46.0)), Value(46.0)}; call(G.wide2_2457, undefined, t158079, uint32_t(4)); }))) {
return undefined;
}
Value T5_72718 = ({ const Value t158080[] = {K_72715, i_72716, T03_72717, Value(12.0)}; call(G.shoreline_2468, undefined, t158080, uint32_t(4)); }); Value y_72719 = ({ Value t158083 = ({ const Value t158081 = K_72715; ({ const Value t158082[] = {Value((-0.4)), get(T5_72718, NM(139), SITE(106589))}; invoke(t158081, NM(324), SITE(106590), t158082, uint32_t(2)); }); }); add(t158083, Value((0.6 * std::sin(num(get(K_72715, NM(154), SITE(106591))))))); }); Value P15_72720 = ({ const Value t158084[] = {K_72715, get(T5_72718, NM(114), SITE(106592)), y_72719, get(T5_72718, NM(265), SITE(106593)), get(T5_72718, NM(49), SITE(106594))}; call(G.pen4_2165, undefined, t158084, uint32_t(5)); }); Value rust2_72721 = ({ const Value t158085 = T5_72718; ({ const Value t158086[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t158085, NM(270), SITE(106595), t158086, uint32_t(1)); }); }); Value dark5_72722 = ({ const Value t158087 = T5_72718; ({ const Value t158088[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t158087, NM(270), SITE(106596), t158088, uint32_t(1)); }); });
(void)({ const Value t158089 = P15_72720; ({ const Value t158090[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_72721}; invoke(t158089, NM(275), SITE(106597), t158090, uint32_t(2)); }); });
(void)({ const Value t158091 = P15_72720; ({ const Value t158092[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t158093 = T5_72718; ({ const Value t158094[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t158093, NM(270), SITE(106598), t158094, uint32_t(1)); }); })}; invoke(t158091, NM(275), SITE(106599), t158092, uint32_t(2)); }); });
(void)({ const Value t158095 = P15_72720; ({ const Value t158096[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T5_72718, NM(49), SITE(106600)), Value(1.0)}; invoke(t158095, NM(276), SITE(106601), t158096, uint32_t(3)); }); });
(void)({ const Value t158097 = P15_72720; ({ const Value t158098[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_72721}; invoke(t158097, NM(275), SITE(106602), t158098, uint32_t(2)); }); });
(void)({ const Value t158099 = P15_72720; ({ const Value t158100[] = {({ const Value t158101 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t158102[] = {Value(function(w11768, "", 1, {}, 2))}; invoke(t158101, NM(16), SITE(106603), t158102, uint32_t(1)); }); }), dark5_72722, Value(Jmax(1.0, (0.5 * num(get(P15_72720, NM(265), SITE(106604))))))}; invoke(t158099, NM(276), SITE(106605), t158100, uint32_t(3)); }); });
for (Walk t158103(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t158103.next();) { const Value t158104 = listOf(t158103.now()); Value a2_72724 = element(t158104, 0.0); Value b_72725 = element(t158104, 1.0); Value w_72726 = element(t158104, 2.0); Value h4_72727 = element(t158104, 3.0);
(void)({ const Value t158105 = P15_72720; ({ const Value t158106[] = {listed({listed({a2_72724, b_72725}), listed({add(a2_72724, Value(0.8)), add(b_72725, h4_72727)}), listed({add(a2_72724, w_72726), add(b_72725, Value((num(h4_72727) * 0.8)))}), listed({add(a2_72724, Value((num(w_72726) * 0.9))), Value((num(b_72725) - 0.4))})}), dark5_72722, Value(false)}; invoke(t158105, NM(275), SITE(106606), t158106, uint32_t(3)); }); });
}
{ double e_72728 = 0.0;
for (; (e_72728 < 8.0); (e_72728 = (e_72728 + 1.0))) {
{
const Value t158109 = listOf(({ Value t158108 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t158108, e_72728); })); Value a2_72729 = element(t158109, 0.0); Value b_72730 = element(t158109, 1.0);
(void)({ const Value t158110 = P15_72720; ({ const Value t158111[] = {a2_72729, add(b_72730, Value(0.35)), Value(0.32), ({ const Value t158112 = T5_72718; ({ const Value t158113[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t158112, NM(270), SITE(106607), t158113, uint32_t(1)); }); })}; invoke(t158110, NM(262), SITE(106608), t158111, uint32_t(4)); }); });
}
} }
(void)({ Value t158117 = get(K_72715, NM(160), SITE(106612)); ({ const Value t158116 = ({ const Value t158114 = K_72715; ({ const Value t158115[] = {G.WHITE11_2424, Value((0.55 * (0.35 + (0.65 * num(get(get(K_72715, NM(192), SITE(106609)), NM(293), SITE(106610)))))))}; invoke(t158114, NM(263), SITE(106611), t158115, uint32_t(2)); }); }); set(t158117, NM(179), t158116, SITE(106613)); t158116; }); });
(void)({ Value t158119 = get(K_72715, NM(160), SITE(106615)); ({ const double t158118 = Jmax(1.4, (0.5 * num(get(T5_72718, NM(265), SITE(106614))))); set(t158119, NM(183), Value(t158118), SITE(106616)); t158118; }); });
(void)({ const Value t158120 = get(K_72715, NM(160), SITE(106617)); invoke(t158120, NM(180), SITE(106618), nullptr, uint32_t(0)); });
{ double e_72731 = 0.0;
for (; (e_72731 <= 16.0); (e_72731 = (e_72731 + 1.0))) {
{
double a2_72732 = ((-38.0) + (e_72731 * 4.6));
(void)({ const Value t158122 = get(K_72715, NM(160), SITE(106619)); ({ const Value t158123[] = {({ const Value t158124 = P15_72720; ({ const Value t158125[] = {Value(a2_72732)}; invoke(t158124, NM(114), SITE(106620), t158125, uint32_t(1)); }); }), ({ const Value t158126 = P15_72720; ({ const Value t158127[] = {Value((0.5 + (0.7 * std::sin(({ double t158128 = (num(get(K_72715, NM(154), SITE(106621))) * 1.2); (t158128 + (e_72731 * 1.4)); })))))}; invoke(t158126, NM(271), SITE(106622), t158127, uint32_t(1)); }); })}; invoke(t158122, NM(186), SITE(106623), t158123, uint32_t(2)); }); });
}
} }
(void)({ const Value t158129 = get(K_72715, NM(160), SITE(106624)); invoke(t158129, NM(184), SITE(106625), nullptr, uint32_t(0)); });
return undefined;
}
// function 75845
Value w11796(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value c2_72849 = c.fn->held_()[1]; const Value i_72844 = c.fn->held_()[2];  Value X_72862 = c[0]; Value z_72863 = c[1]; Value o_72864 = c[2]; 
return f11795(X_72862, z_72863, Value(function(w11797, "", 0, {K_72843, X_72862, z_72863, o_72864}, 2)), c2_72849, K_72843, i_72844);
}
// hens 76121
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72981 = c[0]; 
const Value t158809 = S37_72981; needObject(t158809); Value P15_72982 = get(t158809, NM(794), SITE(107040)); Value mat5_72983 = get(t158809, NM(270), SITE(107041)); Value K_72984 = get(t158809, NM(1130), SITE(107042)); Value cane2_72985 = ({ const Value t158810[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_72983, undefined, t158810, uint32_t(1)); });
(void)({ const Value t158811[] = {S37_72981, Value(0.2), ({ const Value t158812 = S37_72981; ({ const Value t158813[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158812, NM(1063), SITE(107043), t158813, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t158811, uint32_t(3)); });
(void)({ const Value t158814 = S37_72981; ({ const Value t158815[] = {Value(function(w11840, "", 0, {P15_72982, K_72984, S37_72981, cane2_72985, mat5_72983}, 2))}; invoke(t158814, NM(585), SITE(107044), t158815, uint32_t(1)); }); });
(void)({ const Value t158816[] = {S37_72981, Value(0.6)}; call(G.seller_2491, undefined, t158816, uint32_t(2)); });
(void)({ const Value t158817[] = {S37_72981, listed({Value((-2.4))})}; call(G.buyers_2492, undefined, t158817, uint32_t(2)); });
return undefined;
}
// function 76304
Value w11865(const Call& c) { (void)c;   const Value S37_73061 = c.fn->held_()[0];   
{ double e_73065 = 0.0;
for (; (e_73065 < 3.0); (e_73065 = (e_73065 + 1.0))) {
(void)({ double t159125 = ((-1.1) + (e_73065 * 1.0)); Value t159126 = ((e_73065 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2822(S37_73061, t159125, 0.94, 0.98, 0.46, t159126, 5.0, (e_73065 * 11.0)); });
} }
(void)({ const Value t159127 = S37_73061; ({ const Value t159128[] = {Value(2.6), made(SHAPE(1830), {Value(0.0), Value((-1.0))})}; invoke(t159127, NM(157), SITE(107228), t159128, uint32_t(2)); }); });
return undefined;
}
// banana2 76707
Value w11919(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73304 = c[0]; 
Value m3_73305 = Value(array()); double n3_73306 = (2.0 + double(i32((num(({ const Value t159625[] = {s2_73304, Value(1.0)}; call(G.hash_260, undefined, t159625, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_73308 = 0.0;
for (; (q2_73308 < n3_73306); (q2_73308 = (q2_73308 + 1.0))) {
{
double x_73309 = ((q2_73308 - ((n3_73306 - 1.0) / 2.0)) * 0.3); double h4_73310 = (0.42 + (0.16 * num(({ const Value t159627[] = {s2_73304, Value(q2_73308), Value(2.0)}; call(G.hash_260, undefined, t159627, uint32_t(3)); }))));
(void)({ const Value t159628 = m3_73305; ({ const Value t159629[] = {({ const Value t159630[] = {Value((x_73309 * 0.7)), Value(0.0), Value(x_73309), Value(h4_73310), Value(0.05), Value(0.035)}; call(G.stick3_2524, undefined, t159630, uint32_t(6)); })}; invoke(t159628, NM(2), SITE(107517), t159629, uint32_t(1)); }); });
{ double i_73311 = 0.0;
for (; (i_73311 < 6.0); (i_73311 = (i_73311 + 1.0))) {
{
Value a2_73312 = ({ Value t159634 = ({ const Value t159632[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_73311 / 5.0))}; call(G.mix3_257, undefined, t159632, uint32_t(3)); }); add(t159634, Value((0.2 * (num(({ const Value t159633[] = {s2_73304, Value(q2_73308), Value(i_73311)}; call(G.hash_260, undefined, t159633, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t159635 = m3_73305; ({ const Value t159636[] = {({ const Value t159637[] = {Value(x_73309), Value(h4_73310), a2_73312, Value((0.42 + (0.12 * num(({ const Value t159638[] = {s2_73304, Value(i_73311), Value((q2_73308 + 5.0))}; call(G.hash_260, undefined, t159638, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_73312)))))), Value(0.1), Value(0.0)}; call(G.frond_2528, undefined, t159637, uint32_t(7)); })}; invoke(t159635, NM(2), SITE(107518), t159636, uint32_t(1)); }); });
}
} }
}
} }
Value g_73307 = ({ const Value t159639[] = {m3_73305}; call(G.many3_2523, undefined, t159639, uint32_t(1)); });
(void)({ const Value t159640 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_73307, NM(363), t159640, SITE(107519)); t159640; });
return g_73307;
}
// street2 77543
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value K_73519 = c[0]; Value i_73520 = c[1]; Value T5_73521 = c[2]; Value w_73522 = c[3]; Value t160022 = c[4]; if (t160022.undef()) t160022 = Value(1.0); Value dir_73523 = t160022; 
Value y_73524 = (truthy(({ const Value t160030 = get(({ const Value t160028 = get(K_73519, NM(150), SITE(107709)); ({ const Value t160029[] = {get(i_73520, NM(78), SITE(107710)), Value(12.0)}; invoke(t160028, NM(54), SITE(107711), t160029, uint32_t(2)); }); }), NM(130), SITE(107712)); !truthy(t160030) ? t160030 : Value(less(get(i_73520, NM(139), SITE(107713)), Value(90.0), 0)); })) ? Value(({ Value t160027 = get(T5_73521, NM(8), SITE(107702)); Jmin(num(t160027), num(({ const Value t160023 = K_73519; ({ const Value t160024[] = {({ const Value t160025 = get(K_73519, NM(150), SITE(107703)); ({ const Value t160026[] = {get(i_73520, NM(78), SITE(107704))}; invoke(t160025, NM(42), SITE(107705), t160026, uint32_t(1)); }); }), get(i_73520, NM(139), SITE(107706))}; invoke(t160023, NM(324), SITE(107707), t160024, uint32_t(2)); }); }))); })) : get(T5_73521, NM(8), SITE(107708))); Value P15_73525 = ({ const Value t160031[] = {K_73519, get(T5_73521, NM(114), SITE(107714)), add(y_73524, Value(1.0)), get(T5_73521, NM(265), SITE(107715)), get(T5_73521, NM(49), SITE(107716)), dir_73523}; call(G.pen5_2513, undefined, t160031, uint32_t(6)); });
if (less(y_73524, Value((num(get(T5_73521, NM(8), SITE(107717))) - 1.0)), 0)) {
(void)({ const Value t160032 = P15_73525; ({ const Value t160033[] = {Value((-num(w_73522))), Value((-7.0)), Value((num(w_73522) * 2.0)), Value(7.05), ({ const Value t160035 = ({ const Value t160034[] = {K_73519}; call(G.near6_2510, undefined, t160034, uint32_t(1)); }); ({ const Value t160036[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t160035, undefined, t160036, uint32_t(1)); }); }), Value(false)}; invoke(t160032, NM(113), SITE(107718), t160033, uint32_t(6)); }); });
}
return P15_73525;
}
// longhouses 77685
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value K_73628 = c[0]; Value i_73629 = c[1]; Value T5_73630 = c[2]; 
const Value t160340 = T5_73630; needObject(t160340); Value r_73631 = get(t160340, NM(158), SITE(107914)); Value P15_73632 = ({ const Value t160341[] = {K_73628, get(T5_73630, NM(114), SITE(107915)), add(get(T5_73630, NM(8), SITE(107916)), Value(1.0)), get(T5_73630, NM(265), SITE(107917)), get(T5_73630, NM(49), SITE(107918))}; call(G.pen5_2513, undefined, t160341, uint32_t(5)); }); double n3_73633 = (2.0 + double(i32((num(({ const Value t160342[] = {Value(1.0)}; call(r_73631, undefined, t160342, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t160343 = 0.9; set(get(K_73628, NM(160), SITE(107919)), NM(183), Value(t160343), SITE(107920)); t160343; });
{ double j_73634 = 0.0;
for (; (j_73634 < n3_73633); (j_73634 = (j_73634 + 1.0))) {
{
double a2_73635 = ({ double t160346 = ((j_73634 - (n3_73633 / 2.0)) * 17.0); (t160346 + (5.0 * num(({ const Value t160345[] = {Value((4.0 + j_73634))}; call(r_73631, undefined, t160345, uint32_t(1)); })))); }); double w_73636 = (9.0 + (4.0 * num(({ const Value t160347[] = {Value((8.0 + j_73634))}; call(r_73631, undefined, t160347, uint32_t(1)); })))); double up6_73637 = 1.7; double y_73638 = (1.5 * double(i32(j_73634) & i32(1.0))); Value wood4_73639 = ({ const Value t160348 = T5_73630; ({ const Value t160349[] = {({ Value t160351 = G.TEAK_2556; element(t160351, double(i32((num(({ const Value t160350[] = {Value((12.0 + j_73634))}; call(r_73631, undefined, t160350, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t160348, NM(270), SITE(107921), t160349, uint32_t(1)); }); }); Value l_73640 = Value(array());
{ double e_73641 = 0.0;
for (; (e_73641 <= 5.0); (e_73641 = (e_73641 + 1.0))) {
(void)({ const Value t160353 = l_73640; ({ const Value t160354[] = {listed({listed({Value((a2_73635 + ((w_73636 * e_73641) / 5.0))), Value((y_73638 - 1.0))}), listed({Value((a2_73635 + ((w_73636 * e_73641) / 5.0))), Value((y_73638 + up6_73637))})})}; invoke(t160353, NM(2), SITE(107922), t160354, uint32_t(1)); }); });
} }
(void)({ const Value t160355 = P15_73632; ({ const Value t160356[] = {l_73640, ({ const Value t160357 = T5_73630; ({ const Value t160358[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t160357, NM(270), SITE(107923), t160358, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_73630, NM(265), SITE(107924))))))}; invoke(t160355, NM(276), SITE(107925), t160356, uint32_t(3)); }); });
(void)({ const Value t160359 = P15_73632; ({ const Value t160360[] = {Value(a2_73635), Value((y_73638 + up6_73637)), Value(w_73636), Value(2.1), wood4_73639}; invoke(t160359, NM(113), SITE(107926), t160360, uint32_t(5)); }); });
(void)({ const Value t160361 = P15_73632; ({ const Value t160362[] = {Value((a2_73635 + (w_73636 * 0.4))), Value((y_73638 + up6_73637)), Value(0.9), Value(1.7), ({ const Value t160363[] = {K_73628, ({ const Value t160364[] = {Value((16.0 + j_73634))}; call(r_73631, undefined, t160364, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t160363, uint32_t(3)); })}; invoke(t160361, NM(113), SITE(107927), t160362, uint32_t(5)); }); });
(void)({ const Value t160365 = P15_73632; ({ const Value t160366[] = {listed({listed({Value((a2_73635 - 1.5)), Value(((y_73638 + up6_73637) + 1.3))}), listed({Value((a2_73635 + 1.1)), Value(((y_73638 + up6_73637) + 4.9))}), listed({Value(((a2_73635 + w_73636) - 1.1)), Value(((y_73638 + up6_73637) + 4.9))}), listed({Value(((a2_73635 + w_73636) + 1.5)), Value(((y_73638 + up6_73637) + 1.3))})}), ({ const Value t160367 = T5_73630; ({ const Value t160368[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t160367, NM(270), SITE(107928), t160368, uint32_t(1)); }); })}; invoke(t160365, NM(275), SITE(107929), t160366, uint32_t(2)); }); });
if (less(get(T5_73630, NM(265), SITE(107930)), Value(2.2), 1)) {
(void)({ const Value t160369 = P15_73632; ({ const Value t160370[] = {({ const Value t160371 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t160372[] = {Value(function(w11979, "", 1, {Value(a2_73635), Value(w_73636), Value(y_73638), Value(up6_73637)}, 2))}; invoke(t160371, NM(16), SITE(107931), t160372, uint32_t(1)); }); }), ({ const Value t160373 = K_73628; ({ const Value t160374[] = {G.BLACK11_2505, Value(0.16)}; invoke(t160373, NM(263), SITE(107932), t160374, uint32_t(2)); }); }), Value(0.6)}; invoke(t160369, NM(276), SITE(107933), t160370, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// dhowyard 81916
Value w12262(const Call& c) { Globals& G = *now_; (void)c;     Value K_75899 = c[0]; Value i_75900 = c[1]; Value T5_75901 = c[2]; 
Value P15_75902 = ({ const Value t166978[] = {K_75899, T5_75901, ({ const Value t166979[] = {T5_75901}; call(G.flip_2630, undefined, t166979, uint32_t(1)); }), Value(2.0)}; call(G.P02_2627, undefined, t166978, uint32_t(4)); }); Value wood4_75903 = ({ const Value t166980 = T5_75901; ({ const Value t166981[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t166980, NM(270), SITE(112035), t166981, uint32_t(1)); }); }); Value rib_75904 = ({ const Value t166982 = T5_75901; ({ const Value t166983[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t166982, NM(270), SITE(112036), t166983, uint32_t(1)); }); });
(void)({ const Value t166984 = P15_75902; ({ const Value t166985[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_75903}; invoke(t166984, NM(513), SITE(112037), t166985, uint32_t(2)); }); });
(void)({ const Value t166986 = P15_75902; ({ const Value t166987[] = {({ const Value t166988 = global(NM(175), SITE(112038)); ({ const Value t166989[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12263, "", 2, {}, 2))}; invoke(t166988, NM(131), SITE(112039), t166989, uint32_t(2)); }); }), rib_75904, Value(Jmax(1.2, (0.2 * num(get(T5_75901, NM(265), SITE(112040))))))}; invoke(t166986, NM(276), SITE(112041), t166987, uint32_t(3)); }); });
(void)({ const Value t166990 = P15_75902; ({ const Value t166991[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t166992[] = {K_75899, Value(0.24)}; call(G.shade6_2629, undefined, t166992, uint32_t(2)); }), Value(0.8)}; invoke(t166990, NM(276), SITE(112042), t166991, uint32_t(3)); }); });
(void)({ const Value t166993 = P15_75902; ({ const Value t166994[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t166995 = T5_75901; ({ const Value t166996[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t166995, NM(270), SITE(112043), t166996, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_75901, NM(265), SITE(112044))))))}; invoke(t166993, NM(276), SITE(112045), t166994, uint32_t(3)); }); });
(void)({ const Value t166997[] = {K_75899, ({ const Value t166998[] = {K_75899, get(i_75900, NM(137), SITE(112046))}; call(G.day10_2419, undefined, t166998, uint32_t(2)); }), Value(function(w12264, "", 0, {K_75899, i_75900}, 2))}; call(G.show_2421, undefined, t166997, uint32_t(3)); });
(void)({ Value t166999 = add(get(i_75900, NM(78), SITE(112047)), Value(17.0)); Value t167000 = add(get(i_75900, NM(139), SITE(112048)), Value(1.0)); f2757(K_75899, TX(2123), t166999, t167000, Value(11.0), Value(2.0), get(T5_75901, NM(270), SITE(112049)), undefined, undefined); });
(void)({ double t167001 = (num(get(i_75900, NM(78), SITE(112050))) - 15.0); Value t167002 = add(get(i_75900, NM(139), SITE(112051)), Value(1.0)); f2757(K_75899, TX(2123), Value(t167001), t167002, Value(9.0), Value(4.0), get(T5_75901, NM(270), SITE(112052)), undefined, undefined); });
(void)({ const Value t167003 = P15_75902; ({ const Value t167004[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_75904, Value(Jmax(1.4, (0.3 * num(get(T5_75901, NM(265), SITE(112053))))))}; invoke(t167003, NM(276), SITE(112054), t167004, uint32_t(3)); }); });
return undefined;
}
// snowline 83585
Value w12377(const Call& c) { Globals& G = *now_; (void)c;     Value d_76405 = c[0]; 
return Value(((less(d_76405, Value(150.0), 1) && less(d_76405, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t168154[] = {Value(std::fabs((num(d_76405) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_259, undefined, t168154, uint32_t(3)); })))) : 9000.0));
}
// isTown 83939
Value w12419(const Call& c) { Globals& G = *now_; (void)c;     Value K_76523 = c[0]; Value X_76524 = c[1]; Value t168564 = c[2]; if (t168564.undef()) t168564 = Value(45.0); Value e_76525 = t168564; 
return ({ const Value t168565[] = {K_76523, Value((num(X_76524) - Jmax(0.0, (num(e_76525) - 61.0)))), add(X_76524, Value(Jmax(0.0, (num(e_76525) - 86.0))))}; call(G.homeAt_374, undefined, t168565, uint32_t(3)); });
}
// function 84251
Value w12472(const Call& c) { Globals& G = *now_; (void)c;     Value e_76754 = c[0]; 
return ({ const Value t169034 = ({ const Value t169033[] = {e_76754}; call(G.day12_2720, undefined, t169033, uint32_t(1)); }); !truthy(t169034) ? t169034 : Value(less(get(get(e_76754, NM(151), SITE(113206)), NM(520), SITE(113207)), Value(0.1), 0)); });
}
// beachcart 86620
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K_77667 = c[0]; Value q2_77668 = c[1]; Value T5_77669 = c[2]; 
Value P15_77670 = ({ const Value t171674[] = {K_77667, T5_77669}; call(G.small6_2759, undefined, t171674, uint32_t(2)); }); Value f3_77671 = get(T5_77669, NM(182), SITE(114757)); const Value t171675 = T5_77669; needObject(t171675); Value r_77672 = get(t171675, NM(158), SITE(114758));
(void)({ const Value t171676[] = {K_77667, P15_77670, Value(0.2), Value(3.0), ({ const Value t171677[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_77671, undefined, t171677, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2795, undefined, t171676, uint32_t(6)); });
(void)({ const Value t171678 = P15_77670; ({ const Value t171679[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t171680[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_77671, undefined, t171680, uint32_t(1)); })}; invoke(t171678, NM(113), SITE(114759), t171679, uint32_t(5)); }); });
(void)({ const Value t171681 = P15_77670; ({ const Value t171682[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t171683[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_77671, undefined, t171683, uint32_t(1)); }), Value(false)}; invoke(t171681, NM(113), SITE(114760), t171682, uint32_t(6)); }); });
(void)({ const Value t171684 = P15_77670; ({ const Value t171685[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t171686[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_77671, undefined, t171686, uint32_t(1)); })}; invoke(t171684, NM(262), SITE(114761), t171685, uint32_t(4)); }); });
(void)({ const Value t171687 = P15_77670; ({ const Value t171688[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t171689[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_77671, undefined, t171689, uint32_t(1)); })}; invoke(t171687, NM(262), SITE(114762), t171688, uint32_t(4)); }); });
(void)({ const Value t171690 = P15_77670; ({ const Value t171691[] = {({ Value t171693 = listed({TX(8462), TX(8463), TX(8464)}); element(t171693, double(i32((num(({ const Value t171692[] = {Value(1.0)}; call(r_77672, undefined, t171692, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t171694 = K_77667; ({ const Value t171695[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t171694, NM(263), SITE(114763), t171695, uint32_t(1)); }); })}; invoke(t171690, NM(39), SITE(114764), t171691, uint32_t(5)); }); });
(void)({ const Value t171696 = K_77667; ({ const Value t171697[] = {Value((num(get(q2_77668, NM(78), SITE(114765))) - 2.2)), get(q2_77668, NM(139), SITE(114766)), ({ Obj* t171698 = object(3); copyInto(t171698, ({ const Value t171699 = K_77667; ({ const Value t171700[] = {get(q2_77668, NM(141), SITE(114767))}; invoke(t171699, NM(379), SITE(114768), t171700, uint32_t(1)); }); })); t171698->put(NM(104), Value(2.0)); t171698->put(NM(105), TX(8263)); Value{t171698}; })}; invoke(t171696, NM(157), SITE(114769), t171697, uint32_t(3)); }); });
(void)({ const Value t171701[] = {K_77667, add(get(q2_77668, NM(78), SITE(114770)), Value(2.4)), get(q2_77668, NM(139), SITE(114771)), add(get(q2_77668, NM(141), SITE(114772)), Value(7.0)), made(SHAPE(1714), {Value(0.7), Value((-1.0))})}; call(G.swim_2765, undefined, t171701, uint32_t(5)); });
return undefined;
}
// panthersign 86936
Value w12667(const Call& c) { Globals& G = *now_; (void)c;     Value K_77931 = c[0]; Value q2_77932 = c[1]; Value T5_77933 = c[2]; 
Value P15_77934 = ({ const Value t172404[] = {K_77931, T5_77933}; call(G.small6_2759, undefined, t172404, uint32_t(2)); });
(void)({ const Value t172405 = P15_77934; ({ const Value t172406[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t172407 = T5_77933; ({ const Value t172408[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t172407, NM(182), SITE(115273), t172408, uint32_t(1)); }); }), Value(1.7)}; invoke(t172405, NM(276), SITE(115274), t172406, uint32_t(3)); }); });
(void)({ const Value t172409 = P15_77934; ({ const Value t172410[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t172411 = T5_77933; ({ const Value t172412[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t172411, NM(182), SITE(115275), t172412, uint32_t(1)); }); })}; invoke(t172409, NM(275), SITE(115276), t172410, uint32_t(2)); }); });
(void)({ const Value t172413 = P15_77934; ({ const Value t172414[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t172415 = K_77931; ({ const Value t172416[] = {G.BLACK14_2749, Value(0.9)}; invoke(t172415, NM(263), SITE(115277), t172416, uint32_t(2)); }); }), Value(false)}; invoke(t172413, NM(513), SITE(115278), t172414, uint32_t(3)); }); });
(void)({ const Value t172417 = P15_77934; ({ const Value t172418[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t172419 = T5_77933; ({ const Value t172420[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t172419, NM(182), SITE(115279), t172420, uint32_t(1)); }); })}; invoke(t172417, NM(113), SITE(115280), t172418, uint32_t(5)); }); });
(void)({ const Value t172421 = P15_77934; ({ const Value t172422[] = {TX(8494), Value(0.0), Value(1.14), Value(0.24), ({ const Value t172423 = K_77931; ({ const Value t172424[] = {G.BLACK14_2749}; invoke(t172423, NM(263), SITE(115281), t172424, uint32_t(1)); }); })}; invoke(t172421, NM(39), SITE(115282), t172422, uint32_t(5)); }); });
return undefined;
}
// function 88255
Value w12744(const Call& c) { (void)c;   const double W9_78372 = num(c.fn->held_()[0]);  Value __78377 = c[0]; Value e_78378 = c[1]; 
double x_78379 = (((-W9_78372) + 8.0) + ((num(e_78378) * ((W9_78372 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_78379), Value(2.0)}), listed({Value((x_78379 * 1.02)), Value((26.0 - (Jpow((x_78379 / W9_78372), 2.0) * 7.0)))})});
}
// function 88307
Value w12751(const Call& c) { Globals& G = *now_; (void)c;     Value __78416 = c[0]; Value e_78417 = c[1]; 
double a2_78418 = ({ double t173726 = (num(e_78417) / 10.0); (t173726 * G.TAU44_2813); });
return listed({listed({Value(((-14.0) + (std::cos(a2_78418) * 1.3))), Value((2.0 + (std::sin(a2_78418) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_78418) * 1.65))), Value((2.0 + (std::sin(a2_78418) * 1.65)))})});
}
// oysterdock 88577
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value K_78572 = c[0]; Value i_78573 = c[1]; Value T5_78574 = c[2]; 
Value F7_78575 = ({ const Value t174262[] = {K_78572, i_78573, T5_78574}; call(G.float_2760, undefined, t174262, uint32_t(3)); }); Value P15_78576 = ({ const Value t174263[] = {K_78572, ({ const Value t174264 = F7_78575; ({ const Value t174265[] = {Value(0.0)}; invoke(t174264, NM(114), SITE(116334), t174265, uint32_t(1)); }); }), ({ const Value t174266 = F7_78575; ({ const Value t174267[] = {Value(1.2)}; invoke(t174266, NM(271), SITE(116335), t174267, uint32_t(1)); }); }), get(F7_78575, NM(265), SITE(116336)), get(T5_78574, NM(49), SITE(116337))}; call(G.pen5_2513, undefined, t174263, uint32_t(5)); }); const Value t174268 = T5_78574; needObject(t174268); Value mat5_78577 = get(t174268, NM(270), SITE(116338)); Value r_78578 = get(t174268, NM(158), SITE(116339)); Value wood4_78579 = ({ const Value t174269[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_78577, undefined, t174269, uint32_t(1)); }); Value Q6_78580 = ({ const Value t174270[] = {K_78572, i_78573, T5_78574, add(get(i_78573, NM(139), SITE(116340)), Value(6.0))}; call(G.float_2760, undefined, t174270, uint32_t(4)); });
(void)({ const Value t174271 = P15_78576; ({ const Value t174272[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_78579}; invoke(t174271, NM(113), SITE(116341), t174272, uint32_t(5)); }); });
(void)({ const Value t174273 = P15_78576; ({ const Value t174274[] = {({ const Value t174275[] = {P15_78576, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2862, undefined, t174275, uint32_t(6)); }), wood4_78579, Value(Jmax(1.3, (0.24 * num(get(P15_78576, NM(265), SITE(116342))))))}; invoke(t174273, NM(276), SITE(116343), t174274, uint32_t(3)); }); });
(void)({ const Value t174276[] = {K_78572, P15_78576, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t174277[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_78577, undefined, t174277, uint32_t(1)); }), ({ const Value t174278[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_78577, undefined, t174278, uint32_t(1)); }), Value(double(i32(num(get(i_78573, NM(137), SITE(116344)))) & i32(1023.0))), made(SHAPE(1886), {Value(3.0), Value(2.0)})}; call(G.cabin_2861, undefined, t174276, uint32_t(10)); });
(void)({ const Value t174279 = P15_78576; ({ const Value t174280[] = {({ Value t174281 = listed({TX(8531), TX(8532), TX(8533)}); element(t174281, Jmod(num(get(i_78573, NM(137), SITE(116345))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t174282[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_78577, undefined, t174282, uint32_t(1)); })}; invoke(t174279, NM(39), SITE(116346), t174280, uint32_t(5)); }); });
(void)({ const Value t174283 = P15_78576; ({ const Value t174284[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t174285[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_78577, undefined, t174285, uint32_t(1)); })}; invoke(t174283, NM(275), SITE(116347), t174284, uint32_t(2)); }); });
{ double e_78581 = 0.0;
for (; (e_78581 < 14.0); (e_78581 = (e_78581 + 1.0))) {
(void)({ const Value t174287 = P15_78576; ({ const Value t174288[] = {Value(((-2.6) + (7.0 * num(({ const Value t174289[] = {Value(e_78581)}; call(r_78578, undefined, t174289, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t174290[] = {Value((e_78581 + 20.0))}; call(r_78578, undefined, t174290, uint32_t(1)); }))))), Value(0.2), ({ const Value t174291[] = {(truthy(double(i32(e_78581) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_78577, undefined, t174291, uint32_t(1)); }), Value(false)}; invoke(t174287, NM(262), SITE(116348), t174288, uint32_t(5)); }); });
} }
{ double e_78582 = 0.0;
for (; (e_78582 < 3.0); (e_78582 = (e_78582 + 1.0))) {
{
double x_78583 = (10.0 + (e_78582 * 9.0)); double b_78584 = (0.06 * std::sin(num(({ Value t174293 = get(K_78572, NM(154), SITE(116349)); add(t174293, Value((e_78582 * 2.0))); })))); Value B13_78585 = ({ const Value t174294[] = {K_78572, ({ const Value t174295 = Q6_78580; ({ const Value t174296[] = {Value(0.0)}; invoke(t174295, NM(114), SITE(116350), t174296, uint32_t(1)); }); }), ({ const Value t174297 = Q6_78580; ({ const Value t174298[] = {Value(b_78584)}; invoke(t174297, NM(271), SITE(116351), t174298, uint32_t(1)); }); }), get(Q6_78580, NM(265), SITE(116352)), get(Q6_78580, NM(269), SITE(116353))}; call(G.pen5_2513, undefined, t174294, uint32_t(5)); });
(void)({ const Value t174299[] = {K_78572, B13_78585, Value(x_78583), Value(6.6), ({ const Value t174300[] = {(truthy(double(i32(e_78582) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_78577, undefined, t174300, uint32_t(1)); }), made(SHAPE(517), {Value(0.6)})}; call(G.boat2_2745, undefined, t174299, uint32_t(6)); });
(void)({ const Value t174301 = B13_78585; ({ const Value t174302[] = {Value((x_78583 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t174303[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_78577, undefined, t174303, uint32_t(1)); })}; invoke(t174301, NM(113), SITE(116354), t174302, uint32_t(5)); }); });
if (truthy(({ const bool t174305 = !(e_78582 == 1.0); !t174305 ? Value(t174305) : ({ const Value t174304[] = {K_78572}; call(G.day13_2827, undefined, t174304, uint32_t(1)); }); }))) {
{
(void)({ const Value t174306[] = {K_78572, B13_78585, Value((x_78583 - 1.6)), Value(0.7), ({ const Value t174307[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_78577, undefined, t174307, uint32_t(1)); }), ({ const Value t174308[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78577, undefined, t174308, uint32_t(1)); }), Value(0.0)}; call(G.body_2832, undefined, t174306, uint32_t(7)); });
double s2_78586 = (0.4 * std::sin(({ double t174309 = (num(get(K_78572, NM(154), SITE(116355))) * 1.4); (t174309 + e_78582); })));
(void)({ const Value t174310 = B13_78585; ({ const Value t174311[] = {listed({listed({listed({Value((x_78583 - 1.5)), Value(1.6)}), listed({Value((x_78583 - 4.6)), Value(((-0.3) + (s2_78586 * 0.2)))})}), listed({listed({Value((x_78583 - 1.7)), Value((3.6 + s2_78586))}), listed({Value((x_78583 - 3.9)), Value((-0.3))})})}), ({ const Value t174312[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_78577, undefined, t174312, uint32_t(1)); }), Value(1.2)}; invoke(t174310, NM(276), SITE(116356), t174311, uint32_t(3)); }); });
}
} else {
(void)({ const Value t174313 = B13_78585; ({ const Value t174314[] = {listed({listed({listed({Value((x_78583 - 3.0)), Value(1.0)}), listed({Value((x_78583 + 1.0)), Value(3.4)})})}), ({ const Value t174315[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_78577, undefined, t174315, uint32_t(1)); }), Value(1.2)}; invoke(t174313, NM(276), SITE(116357), t174314, uint32_t(3)); }); });
}
}
} }
for (Walk t174316(listed({Value(7.0), Value(13.0)})); t174316.next();) { Value a2_78587 = t174316.now();
(void)({ const Value t174317 = K_78572; ({ const Value t174318[] = {TX(1124), add(get(i_78573, NM(78), SITE(116358)), a2_78587), get(i_78573, NM(139), SITE(116359)), made(SHAPE(1873), {({ const Value t174319 = P15_78576; ({ const Value t174320[] = {Value(1.05)}; invoke(t174319, NM(271), SITE(116360), t174320, uint32_t(1)); }); }), Value(1.0), TX(8482)})}; invoke(t174317, NM(1087), SITE(116361), t174318, uint32_t(4)); }); });
}
(void)({ const Value t174321[] = {K_78572, P15_78576, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t174321, uint32_t(6)); });
return undefined;
}
// function 88761
Value w12787(const Call& c) { (void)c;     Value __78716 = c[0]; Value k_78717 = c[1]; 
return listed({Value(((-7.6) + (num(k_78717) * 0.66))), Value((truthy(double(i32(num(k_78717)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 88829
Value w12803(const Call& c) { (void)c;   const double x02_78760 = num(c.fn->held_()[0]);  Value __78782 = c[0]; Value e_78783 = c[1]; 
return Value((num(add(Value(std::ceil((x02_78760 / 45.0))), e_78783)) * 45.0));
}
// function 89548
Value w12877(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79294 = c.fn->held_()[0]; const Value q2_79295 = c.fn->held_()[1]; const double dir_79297 = num(c.fn->held_()[2]); const Value u_79298 = c.fn->held_()[3]; const Value T5_79296 = c.fn->held_()[4]; const Value f3_79300 = c.fn->held_()[5];   
const Value t176576 = listOf(({ const Value t176574[] = {K_79294, ({ Value t176575 = get(q2_79295, NM(78), SITE(117591)); add(t176575, Value((dir_79297 * num(u_79298)))); }), get(q2_79295, NM(139), SITE(117592))}; call(G.foot4_2560, undefined, t176574, uint32_t(3)); })); Value x_79301 = element(t176576, 0.0); Value y_79302 = element(t176576, 1.0); Value m3_79303 = element(t176576, 2.0); Value P15_79304 = ({ const Value t176577[] = {K_79294, x_79301, y_79302, m3_79303, get(T5_79296, NM(269), SITE(117593)), Value(dir_79297)}; call(G.pen5_2513, undefined, t176577, uint32_t(6)); }); Value c0_79305 = ({ const Value t176578[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_79300, undefined, t176578, uint32_t(1)); }); double w_79306 = (num(u_79298) * 3.4);
(void)({ const double t176579 = 0.9; set(get(K_79294, NM(160), SITE(117594)), NM(183), Value(t176579), SITE(117595)); t176579; });
for (Walk t176580(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t176580.next();) { const Value t176581 = listOf(t176580.now()); Value a__79307 = element(t176581, 0.0); Value ph_79308 = element(t176581, 1.0); Value far7_79309 = element(t176581, 2.0);
{
double s2_79310 = (0.16 * std::sin(num(add(Value(w_79306), ph_79308))));
(void)({ const Value t176582 = P15_79304; ({ const Value t176583[] = {listed({listed({listed({a__79307, Value(0.5)}), listed({add(a__79307, Value(s2_79310)), Value(0.06)}), listed({add(add(a__79307, Value(s2_79310)), Value(0.1)), Value(0.04)})})}), (truthy(far7_79309) ? ({ const Value t176584[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_79300, undefined, t176584, uint32_t(1)); }) : c0_79305), Value(Jmax(2.0, (0.22 * num(m3_79303))))}; invoke(t176582, NM(276), SITE(117596), t176583, uint32_t(3)); }); });
}
}
(void)({ const Value t176585 = P15_79304; ({ const Value t176586[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_79305}; invoke(t176585, NM(513), SITE(117597), t176586, uint32_t(2)); }); });
(void)({ const Value t176587 = P15_79304; ({ const Value t176588[] = {Value(0.82), Value(0.8), Value(0.2), c0_79305}; invoke(t176587, NM(262), SITE(117598), t176588, uint32_t(4)); }); });
(void)({ const Value t176589 = P15_79304; ({ const Value t176590[] = {Value(0.74), Value(0.98), Value(0.07), c0_79305, Value(false)}; invoke(t176589, NM(262), SITE(117599), t176590, uint32_t(5)); }); });
(void)({ const Value t176591 = P15_79304; ({ const Value t176592[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t176593[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_79300, undefined, t176593, uint32_t(1)); })}; invoke(t176591, NM(275), SITE(117600), t176592, uint32_t(2)); }); });
return undefined;
}
// function 90099
Value w12934(const Call& c) { (void)c;     Value e_79517 = c[0]; 
return Value(less(get(get(e_79517, NM(151), SITE(117858)), NM(134), SITE(117859)), Value(0.3), 0));
}
// species 90298
Value w12945(const Call& c) { (void)c;     Value r_79528 = c[0]; 
return (less(r_79528, Value(0.6), 0) ? listed({TX(8581), Value(13.0), Value(23.0)}) : (less(r_79528, Value(0.8), 0) ? listed({TX(2134), Value(6.0), Value(11.0)}) : (less(r_79528, Value(0.92), 0) ? listed({TX(2125), Value(8.0), Value(13.0)}) : listed({TX(8547), Value(9.0), Value(16.0)}))));
}
// function 90912
Value w12985(const Call& c) { (void)c;   const Value x_79587 = c.fn->held_()[0]; const Value d_79589 = c.fn->held_()[1];  Value __79590 = c[0]; Value i_79591 = c[1]; 
return add(x_79587, Value((num(i_79591) * num(d_79589))));
}
// step2 91462
Value w13043(const Call& c) { (void)c;     Value q2_79839 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_79839)) / std::log(1.22)) - 0.02))));
}
// cloth2 92207
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80312 = c[0]; Value w_80313 = c[1]; 
const Value t178541 = E2_80312; needObject(t178541); Value K_80314 = get(t178541, NM(1130), SITE(118649)); Value P15_80315 = get(t178541, NM(794), SITE(118650)); Value t_80316 = get(t178541, NM(153), SITE(118651)); Value C6_80317 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_80318 = 0.0;
for (; ({ double t178543 = i_80318; (t178543 < ((num(w_80313) / 0.75) - 1.0)); }); (i_80318 = (i_80318 + 1.0))) {
{
double x_80319 = ({ double t178544 = (((-num(w_80313)) / 2.0) + 0.5); (t178544 + (i_80318 * 0.75)); }); double s2_80320 = (0.06 * std::sin(({ double t178545 = (num(t_80316) * 1.1); (t178545 + (i_80318 * 0.8)); }))); double h4_80321 = (0.7 + (0.5 * num(({ const Value t178546[] = {Value(i_80318), Value(5.0)}; call(G.hash_260, undefined, t178546, uint32_t(2)); })))); double y_80322 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_80319) / num(w_80313)), 2.0))));
(void)({ const Value t178547 = P15_80315; ({ const Value t178548[] = {listed({listed({Value(x_80319), Value(y_80322)}), listed({Value((x_80319 + 0.56)), Value(y_80322)}), listed({Value(((x_80319 + 0.54) + s2_80320)), Value((y_80322 - h4_80321))}), listed({Value(((x_80319 + 0.02) + s2_80320)), Value((y_80322 - h4_80321))})}), ({ const Value t178549 = E2_80312; ({ const Value t178550[] = {element(C6_80317, ((Jmod(num(({ double t178552 = (i_80318 * 3.0); add(Value(t178552), get(E2_80312, NM(141), SITE(118653))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t178551 = (i_80318 * 3.0); add(Value(t178551), get(E2_80312, NM(141), SITE(118652))); }))), 5.0)))}; invoke(t178549, NM(194), SITE(118654), t178550, uint32_t(1)); }); }), Value(true)}; invoke(t178547, NM(275), SITE(118655), t178548, uint32_t(3)); }); });
}
} }
return undefined;
}
// ball3 92214
Value w13132(const Call& c) { (void)c;     Value E2_80323 = c[0]; Value x_80324 = c[1]; Value y_80325 = c[2]; Value t178553 = c[3]; if (t178553.undef()) t178553 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_80326 = t178553; Value t178554 = c[4]; if (t178554.undef()) t178554 = Value(0.11); Value R5_80327 = t178554; 
return ({ const Value t178555 = get(E2_80323, NM(794), SITE(118656)); ({ const Value t178556[] = {x_80324, y_80325, R5_80327, ({ const Value t178557 = E2_80323; ({ const Value t178558[] = {q2_80326}; invoke(t178557, NM(194), SITE(118657), t178558, uint32_t(1)); }); }), Value(true)}; invoke(t178555, NM(262), SITE(118658), t178556, uint32_t(5)); }); });
}
// mixc4 92630
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80478 = c[0]; Value b_80479 = c[1]; Value t_80480 = c[2]; 
return listed({({ const Value t178982[] = {element(a2_80478, 0.0), element(b_80479, 0.0), t_80480}; call(G.mix3_257, undefined, t178982, uint32_t(3)); }), ({ const Value t178983[] = {element(a2_80478, 1.0), element(b_80479, 1.0), t_80480}; call(G.mix3_257, undefined, t178983, uint32_t(3)); }), ({ const Value t178984[] = {element(a2_80478, 2.0), element(b_80479, 2.0), t_80480}; call(G.mix3_257, undefined, t178984, uint32_t(3)); })});
}
// vine 95954
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value K_81130 = c[0]; Value P15_81131 = c[1]; Value x_81132 = c[2]; Value y_81133 = c[3]; Value l_81134 = c[4]; Value sd_81135 = c[5]; Value mat5_81136 = c[6]; 
const Value t180508 = K_81130; needObject(t180508); Value c2_81137 = get(t180508, NM(160), SITE(119900));
(void)({ const Value t180511 = ({ const Value t180509[] = {({ Value t180510 = G.LEAF4_3139; element(t180510, Jmod(num(sd_81135), 3.0)); })}; call(mat5_81136, undefined, t180509, uint32_t(1)); }); set(c2_81137, NM(27), t180511, SITE(119901)); t180511; });
(void)({ const Value t180512 = c2_81137; invoke(t180512, NM(180), SITE(119902), nullptr, uint32_t(0)); });
{ double e_81138 = 0.0;
for (; ({ double t180514 = e_81138; (t180514 < (num(l_81134) / 0.24)); }); (e_81138 = (e_81138 + 1.0))) {
{
Value u_81139 = add(x_81132, Value((0.12 * std::sin(num(add(Value((e_81138 * 1.3)), sd_81135)))))); double v_81140 = (num(y_81133) - (e_81138 * 0.24)); double r_81141 = (0.15 - (0.02 * double(i32(e_81138) & i32(1.0))));
(void)({ const Value t180515 = c2_81137; ({ const Value t180516[] = {({ Value t180519 = ({ const Value t180517 = P15_81131; ({ const Value t180518[] = {u_81139}; invoke(t180517, NM(114), SITE(119903), t180518, uint32_t(1)); }); }); add(t180519, Value((r_81141 * num(get(P15_81131, NM(265), SITE(119904)))))); }), ({ const Value t180520 = P15_81131; ({ const Value t180521[] = {Value(v_81140)}; invoke(t180520, NM(271), SITE(119905), t180521, uint32_t(1)); }); })}; invoke(t180515, NM(187), SITE(119906), t180516, uint32_t(2)); }); });
(void)({ const Value t180522 = c2_81137; ({ const Value t180523[] = {({ const Value t180524 = P15_81131; ({ const Value t180525[] = {u_81139}; invoke(t180524, NM(114), SITE(119907), t180525, uint32_t(1)); }); }), ({ const Value t180526 = P15_81131; ({ const Value t180527[] = {Value(v_81140)}; invoke(t180526, NM(271), SITE(119908), t180527, uint32_t(1)); }); }), Value((r_81141 * num(get(P15_81131, NM(265), SITE(119909))))), Value(0.0), Value(G.TAU51_3131)}; invoke(t180522, NM(196), SITE(119910), t180523, uint32_t(5)); }); });
}
} }
(void)({ const Value t180528 = c2_81137; invoke(t180528, NM(182), SITE(119911), nullptr, uint32_t(0)); });
return undefined;
}
// function 96240
Value w13365(const Call& c) { Globals& G = *now_; (void)c;   const Value l_81325 = c.fn->held_()[0];  Value x_81326 = c[0]; 
double o_81327 = 0.0; bool busy3_81328 = false;
for (Walk t181147(l_81325); t181147.next();) { Value a2_81329 = t181147.now();
{
if (truthy(({ const Value t181150 = ({ const Value t181149 = ({ const Value t181148 = get(a2_81329, NM(1078), SITE(120231)); truthy(t181148) ? t181148 : get(a2_81329, NM(1087), SITE(120232)); }); truthy(t181149) ? t181149 : get(a2_81329, NM(1070), SITE(120233)); }); truthy(t181150) ? t181150 : Value(less(get(a2_81329, NM(139), SITE(120234)), Value(22.0), 0)); }))) {
continue;
}
double d_81330 = std::fabs((num(get(a2_81329, NM(7), SITE(120235))) - num(x_81326)));
if (truthy(({ const Value t181151 = get(a2_81329, NM(1093), SITE(120236)); !truthy(t181151) ? t181151 : Value((d_81330 < 1.2)); }))) {
(void)(busy3_81328 = true);
} else {
if (!truthy(get(a2_81329, NM(1093), SITE(120237)))) {
(void)(o_81327 = ({ double t181153 = o_81327; Jmax(t181153, num(({ const Value t181152[] = {Value(((1.7 - d_81330) - (Jmax(0.0, (24.6 - num(get(a2_81329, NM(139), SITE(120238))))) * 0.8)))}; call(G.clamp4_256, undefined, t181152, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t181154[] = {Value(o_81327), Value(0.1), Value(0.9)}; call(G.ease_259, undefined, t181154, uint32_t(3)); }), Value(busy3_81328)});
}
// function 96845
Value w13398(const Call& c) { (void)c;   const double W9_81447 = num(c.fn->held_()[0]);  Value __81452 = c[0]; Value e_81453 = c[1]; 
double x_81454 = ((-W9_81447) + (((2.0 * W9_81447) * num(e_81453)) / 30.0));
return listed({Value(x_81454), Value(f13397(x_81454, W9_81447))});
}
// tex 98597
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value K_82357 = c[0]; Value kind3_82358 = c[1]; Value px3_82359 = c[2]; 
Value key7_82360 = ({ Value t183240 = add(kind3_82358, px3_82359); add(t183240, Value(equal(get(get(K_82357, NM(160), SITE(121385)), NM(339), SITE(121386)), Value(true)))); });
if (isIn(key7_82360, G.TEX_3305)) {
return element(G.TEX_3305, key7_82360);
}
Value o_82361 = ({ const Value t183241[] = {Value((16.0 * num(px3_82359))), Value((32.0 * num(px3_82359)))}; call(G.can3_3306, undefined, t183241, uint32_t(2)); }); Value g_82362 = ({ Value t183243; t183243 = ({ const Value t183244 = o_82361; if (t183244.none()) goto L183242; const Value t183245 = get(t183244, NM(43), SITE(121387)); if (t183245.none()) goto L183242; ({ const Value t183246[] = {TX(20)}; call(t183245, t183244, t183246, uint32_t(1)); }); }); L183242: t183243; });
if ((!truthy(g_82362) || !truthy(get(get(K_82357, NM(160), SITE(121388)), NM(3034), SITE(121389))))) {
return ({ const Value t183247 = null; put(G.TEX_3305, key7_82360, t183247); t183247; });
}

{ double e_82367 = 0.0;
for (; (e_82367 < 32.0); (e_82367 = (e_82367 + 1.0))) {
{ double k_82368 = 0.0;
for (; (k_82368 < 16.0); (k_82368 = (k_82368 + 1.0))) {
{
Value v_82369 = ({ double t183250 = e_82367; f13563(t183250, k_82368, 1.0); }); double x_82370 = (k_82368 * num(px3_82359)); double y_82371 = (e_82367 * num(px3_82359));
if (equal(kind3_82358, TX(2283))) {
{
(void)({ const Value t183251 = glue({TX(94), Value(double(i32((30.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(2709)}); set(g_82362, NM(27), t183251, SITE(121390)); t183251; });
(void)({ const Value t183252 = g_82362; ({ const Value t183253[] = {Value((x_82370 + (num(px3_82359) * 0.2))), Value((y_82371 + (num(px3_82359) * 0.24))), Value((num(px3_82359) * 0.6)), Value((num(px3_82359) * 0.54))}; invoke(t183252, NM(46), SITE(121391), t183253, uint32_t(4)); }); });
}
} else {
if (equal(kind3_82358, TX(2284))) {
{
(void)({ const Value t183254 = glue({TX(94), Value(double(i32((34.0 + (34.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_82369)))) | i32(0.0))), TX(8734)}); set(g_82362, NM(27), t183254, SITE(121392)); t183254; });
(void)({ const Value t183255 = g_82362; ({ const Value t183256[] = {Value(x_82370), Value((y_82371 + (num(px3_82359) * 0.3))), px3_82359, Value((num(px3_82359) * 0.5))}; invoke(t183255, NM(46), SITE(121393), t183256, uint32_t(4)); }); });
if (less(px3_82359, Value(7.0), 1)) {
{
(void)({ const Value t183257 = TX(8735); set(g_82362, NM(27), t183257, SITE(121394)); t183257; });
(void)({ const Value t183258 = g_82362; ({ const Value t183259[] = {Value(x_82370), Value((y_82371 + (num(px3_82359) * 0.3))), Value((num(px3_82359) * 0.06)), Value((num(px3_82359) * 0.5))}; invoke(t183258, NM(46), SITE(121395), t183259, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_82358, TX(2282))) {
{
(void)({ const Value t183260 = (less(v_82369, Value(0.5), 0) ? glue({TX(8736), Value((0.05 + (0.2 * num(v_82369)))), TX(22)}) : glue({TX(8737), Value((0.12 * (num(v_82369) - 0.5))), TX(22)})); set(g_82362, NM(27), t183260, SITE(121396)); t183260; });
(void)({ const Value t183261 = g_82362; ({ const Value t183262[] = {Value(x_82370), Value(y_82371), px3_82359, px3_82359}; invoke(t183261, NM(46), SITE(121397), t183262, uint32_t(4)); }); });
(void)({ const Value t183263 = TX(8738); set(g_82362, NM(27), t183263, SITE(121398)); t183263; });
(void)({ const Value t183264 = g_82362; ({ const Value t183265[] = {Value(x_82370), Value(y_82371), Value(Jmax(0.6, (num(px3_82359) * 0.07))), px3_82359}; invoke(t183264, NM(46), SITE(121399), t183265, uint32_t(4)); }); });
(void)({ const Value t183266 = g_82362; ({ const Value t183267[] = {Value(x_82370), Value((y_82371 + (num(px3_82359) * 0.82))), px3_82359, Value((num(px3_82359) * 0.18))}; invoke(t183266, NM(46), SITE(121400), t183267, uint32_t(4)); }); });
}
} else {
if (equal(kind3_82358, TX(2285))) {
{
(void)({ const Value t183268 = TX(8739); set(g_82362, NM(27), t183268, SITE(121401)); t183268; });
(void)({ const Value t183269 = g_82362; ({ const Value t183270[] = {Value((x_82370 + (num(px3_82359) * 0.05))), Value((y_82371 + (num(px3_82359) * 0.1))), Value((num(px3_82359) * 0.9)), Value((num(px3_82359) * 0.5))}; invoke(t183269, NM(46), SITE(121402), t183270, uint32_t(4)); }); });
(void)({ const Value t183271 = glue({TX(94), Value(double(i32((200.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_82369)))) | i32(0.0))), TX(2650)}); set(g_82362, NM(27), t183271, SITE(121403)); t183271; });
(void)({ const Value t183272 = g_82362; ({ const Value t183273[] = {Value((x_82370 + (num(px3_82359) * 0.02))), Value((y_82371 + (num(px3_82359) * 0.56))), Value((num(px3_82359) * 0.96)), Value((num(px3_82359) * 0.3))}; invoke(t183272, NM(46), SITE(121404), t183273, uint32_t(4)); }); });
if (less(v_82369, Value(0.16), 0)) {
{
(void)({ const Value t183275 = ({ Value t183274 = listed({TX(8740), TX(8741), TX(8742)}); element(t183274, Jmod(k_82368, 3.0)); }); set(g_82362, NM(27), t183275, SITE(121405)); t183275; });
(void)({ const Value t183276 = g_82362; ({ const Value t183277[] = {Value((x_82370 + (num(px3_82359) * 0.2))), Value((y_82371 + (num(px3_82359) * 0.5))), Value((num(px3_82359) * 0.5)), Value((num(px3_82359) * 0.24))}; invoke(t183276, NM(46), SITE(121406), t183277, uint32_t(4)); }); });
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
return ({ Value t183281 = G.TEX_3305; ({ const Value t183280 = ({ const Value t183278 = get(K_82357, NM(160), SITE(121407)); ({ const Value t183279[] = {o_82361, TX(7383)}; invoke(t183278, NM(3034), SITE(121408), t183279, uint32_t(2)); }); }); put(t183281, key7_82360, t183280); t183280; }); });
}
// koiriver 100934
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value K_82838 = c[0]; Value i_82839 = c[1]; Value T5_82840 = c[2]; 
Value P15_82841 = ({ const Value t184199[] = {K_82838, T5_82840}; call(G.at7_3349, undefined, t184199, uint32_t(2)); }); Value f3_82842 = ({ const Value t184200[] = {K_82838}; call(G.near6_2510, undefined, t184200, uint32_t(1)); }); Value s2_82843 = get(i_82839, NM(137), SITE(121861));
(void)({ const Value t184201 = P15_82841; ({ const Value t184202[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t184203[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_82842, undefined, t184203, uint32_t(1)); })}; invoke(t184201, NM(275), SITE(121862), t184202, uint32_t(2)); }); });
(void)({ const Value t184204 = P15_82841; ({ const Value t184205[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t184206[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_82842, undefined, t184206, uint32_t(1)); }), Value(false)}; invoke(t184204, NM(113), SITE(121863), t184205, uint32_t(6)); }); });
{ double e_82845 = 0.0;
for (; (e_82845 < 13.0); (e_82845 = (e_82845 + 1.0))) {
(void)({ const Value t184208[] = {K_82838, P15_82841, Value(({ double t184211 = ((-64.0) + (e_82845 * 10.6)); (t184211 + (2.0 * num(({ const Value t184209 = T5_82840; ({ const Value t184210[] = {Value(e_82845)}; invoke(t184209, NM(158), SITE(121864), t184210, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t184212 = T5_82840; ({ const Value t184213[] = {Value((20.0 + e_82845))}; invoke(t184212, NM(158), SITE(121865), t184213, uint32_t(1)); }); }))))), TX(1701), ({ const Value t184214[] = {add(s2_82843, Value(e_82845)), Value(6.0)}; call(G.mod2_3296, undefined, t184214, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3283, undefined, t184208, uint32_t(8)); });
} }
Value d_82844 = ({ const Value t184215[] = {K_82838}; call(G.dayOf2_3230, undefined, t184215, uint32_t(1)); });
if (truthy(({ const Value t184216 = G.WHEN_3235; ({ const Value t184217[] = {d_82844}; invoke(t184216, NM(1690), SITE(121866), t184217, uint32_t(1)); }); }))) {
{
Value w_82846 = ({ const Value t184218[] = {Value((num(({ const Value t184219 = get(get(K_82838, NM(151), SITE(121867)), NM(302), SITE(121868)); truthy(t184219) ? t184219 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_256, undefined, t184218, uint32_t(3)); });
(void)({ const Value t184220 = P15_82841; ({ const Value t184221[] = {({ const Value t184222 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t184223[] = {Value(function(w13643, "", 1, {}, 2))}; invoke(t184222, NM(16), SITE(121869), t184223, uint32_t(1)); }); }), ({ const Value t184224[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_82842, undefined, t184224, uint32_t(1)); }), Value(1.6)}; invoke(t184220, NM(276), SITE(121870), t184221, uint32_t(3)); }); });
Value l_82847 = Value(array());
{ Box* q2_82849 = box(Value(0.0));
for (bool t184225 = false;; t184225 = true) { if (t184225) { q2_82849 = box(q2_82849->v); (q2_82849->v = Value((num(q2_82849->v) + 1.0)));
 } if (!less(q2_82849->v, Value(2.0), 0)) break;
{

(void)({ const Value t184226 = l_82847; ({ const Value t184227[] = {({ const Value t184228 = global(NM(175), SITE(121871)); ({ const Value t184229[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13645, "", 2, {Value(reinterpret_cast<uint64_t>(q2_82849), 0)}, 2))}; invoke(t184228, NM(131), SITE(121872), t184229, uint32_t(2)); }); })}; invoke(t184226, NM(2), SITE(121873), t184227, uint32_t(1)); }); });
{ double e_82854 = 0.0;
for (; (e_82854 < 17.0); (e_82854 = (e_82854 + 1.0))) {
{
double u_82855 = ((e_82854 + 0.5) / 17.0); double x_82856 = ((-66.0) + (132.0 * u_82855)); double y_82857 = f13644(u_82855, q2_82849); double Ln_82858 = 3.2; double a2_82859 = ({ double t184233 = ((-(1.0 - num(w_82846))) * 1.1); (t184233 + (0.16 * std::sin(num(({ double t184232 = ({ double t184231 = (num(get(K_82838, NM(154), SITE(121874))) * 2.0); (t184231 + (e_82854 * 1.7)); }); add(Value(t184232), q2_82849->v); }))))); });
double ex_82860 = (x_82856 + (std::cos(a2_82859) * Ln_82858)); double ey_82861 = ((y_82857 - 0.3) + (std::sin(a2_82859) * Ln_82858));
(void)({ const Value t184234 = P15_82841; ({ const Value t184235[] = {listed({listed({Value(x_82856), Value(y_82857)}), listed({({ const Value t184236[] = {Value(x_82856), Value(ex_82860), Value(0.6)}; call(G.mix3_257, undefined, t184236, uint32_t(3)); }), add(({ const Value t184237[] = {Value(y_82857), Value(ey_82861), Value(0.6)}; call(G.mix3_257, undefined, t184237, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_82860), Value((ey_82861 + 0.4))}), listed({({ const Value t184238[] = {Value(x_82856), Value(ex_82860), Value(0.94)}; call(G.mix3_257, undefined, t184238, uint32_t(3)); }), Value(ey_82861)}), listed({Value(ex_82860), Value((ey_82861 - 0.4))}), listed({({ const Value t184239[] = {Value(x_82856), Value(ex_82860), Value(0.6)}; call(G.mix3_257, undefined, t184239, uint32_t(3)); }), Value((num(({ const Value t184240[] = {Value(y_82857), Value(ey_82861), Value(0.6)}; call(G.mix3_257, undefined, t184240, uint32_t(3)); })) - 0.45))}), listed({Value(x_82856), Value((y_82857 - 0.7))})}), ({ const Value t184241[] = {({ Value t184243 = G.BAND_3229; element(t184243, Jmod(({ double t184242 = (e_82854 * 3.0); (t184242 + (num(q2_82849->v) * 2.0)); }), 8.0)); })}; call(f3_82842, undefined, t184241, uint32_t(1)); }), Value(less(get(P15_82841, NM(265), SITE(121875)), Value(4.0), 1))}; invoke(t184234, NM(275), SITE(121876), t184235, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t184244 = P15_82841; ({ const Value t184245[] = {l_82847, get(T5_82840, NM(49), SITE(121877)), Value(0.8)}; invoke(t184244, NM(276), SITE(121878), t184245, uint32_t(3)); }); });
}
}
if ((less(({ const Value t184246 = G.WHEN_3235; ({ const Value t184247[] = {d_82844}; invoke(t184246, NM(3139), SITE(121879), t184247, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_82838, NM(192), SITE(121880)), NM(293), SITE(121881)), Value(0.4), 1))) {
(void)({ const Value t184248[] = {K_82838, get(i_82839, NM(78), SITE(121882)), get(i_82839, NM(139), SITE(121883)), Value(6.0), s2_82843, Value(70.0), made(SHAPE(1971), {Value(1.0)})}; call(G.crowd_3351, undefined, t184248, uint32_t(7)); });
}
return undefined;
}
// seatorii 101259
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value K_83088 = c[0]; Value i_83089 = c[1]; Value T5_83090 = c[2]; 
Value P15_83091 = ({ const Value t184922[] = {K_83088, get(T5_83090, NM(114), SITE(122217)), ({ const Value t184923 = K_83088; ({ const Value t184924[] = {Value(0.0), get(i_83089, NM(139), SITE(122218))}; invoke(t184923, NM(324), SITE(122219), t184924, uint32_t(2)); }); }), get(T5_83090, NM(265), SITE(122220)), get(T5_83090, NM(49), SITE(122221))}; call(G.pen6_3233, undefined, t184922, uint32_t(5)); });
for (Walk t184925(listed({Value((-1.0)), Value(1.0)})); t184925.next();) { Value d_83092 = t184925.now();
(void)({ const Value t184926 = P15_83091; ({ const Value t184927[] = {listed({listed({listed({Value((num(d_83092) * 7.0)), Value(0.0)}), listed({Value((num(d_83092) * 6.1)), Value(6.0)})})}), ({ const Value t184928 = T5_83090; ({ const Value t184929[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t184928, NM(270), SITE(122222), t184929, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_83091, NM(265), SITE(122223))))))}; invoke(t184926, NM(276), SITE(122224), t184927, uint32_t(3)); }); });
}
(void)({ const Value t184930[] = {K_83088, P15_83091, Value(0.0), Value(16.0), G.VERM_3227, made(SHAPE(1975), {null, Value(1.0)})}; call(G.torii_3253, undefined, t184930, uint32_t(6)); });
(void)({ const Value t184931[] = {K_83088, P15_83091, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3371, undefined, t184931, uint32_t(4)); });
if (less(({ const Value t184932[] = {K_83088}; call(G.eve3_3242, undefined, t184932, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t184933[] = {K_83088, P15_83091, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3247, undefined, t184933, uint32_t(8)); });
}
return undefined;
}
// skihill 101557
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value K_83296 = c[0]; Value i_83297 = c[1]; Value T5_83298 = c[2]; 
Value P15_83299 = ({ const Value t185600[] = {K_83296, T5_83298}; call(G.at7_3349, undefined, t185600, uint32_t(2)); }); Value q2_83300 = get(T5_83298, NM(270), SITE(122590)); bool white2_83301 = less(get(K_83296, NM(358), SITE(122591)), Value(0.3), 1); Value s2_83302 = get(i_83297, NM(137), SITE(122592)); Value col_83303 = ({ const Value t185601 = K_83296; ({ const Value t185602[] = {({ const Value t185603 = K_83296; ({ const Value t185604[] = {get(i_83297, NM(139), SITE(122593)), ({ const Value t185605 = get(K_83296, NM(192), SITE(122594)); ({ const Value t185606[] = {(white2_83301 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t185605, NM(297), SITE(122595), t185606, uint32_t(1)); }); })}; invoke(t185603, NM(313), SITE(122596), t185604, uint32_t(2)); }); })}; invoke(t185601, NM(263), SITE(122597), t185602, uint32_t(1)); }); }); Value out10_83305 = Value(array());
{ double e_83309 = 0.0;
for (; (e_83309 <= 30.0); (e_83309 = (e_83309 + 1.0))) {
(void)({ const Value t185608 = out10_83305; ({ const Value t185609[] = {listed({Value(((-100.0) + (e_83309 * 6.6))), Value(f13703(((-100.0) + (e_83309 * 6.6))))})}; invoke(t185608, NM(2), SITE(122598), t185609, uint32_t(1)); }); });
} }
(void)({ const Value t185610 = P15_83299; ({ const Value t185611[] = {({ Arr* t185612 = array(3); t185612->push(listed({Value((-100.0)), Value((-6.0))})); spread(t185612, out10_83305); t185612->push(listed({Value(98.0), Value((-6.0))})); Value{t185612}; }), ({ const Value t185613[] = {(white2_83301 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_83300, undefined, t185613, uint32_t(1)); }), Value(false)}; invoke(t185610, NM(275), SITE(122599), t185611, uint32_t(3)); }); });
{ double y_83310 = 0.0;
for (; (y_83310 < 5.0); (y_83310 = (y_83310 + 1.0))) {
{ double e_83311 = 0.0;
for (; (e_83311 < 38.0); (e_83311 = (e_83311 + 1.0))) {
{
double x_83312 = ({ double t185616 = ((-96.0) + (e_83311 * 5.0)); (t185616 + (2.4 * double(i32(y_83310) & i32(1.0)))); }); double h4_83313 = ({ double t185617 = f13703(x_83312); (t185617 * (1.0 - (y_83310 * 0.2))); });
if ((h4_83313 > 3.0)) {
(void)({ const Value t185618[] = {K_83296, P15_83299, Value(x_83312), Value((9.0 + (4.0 * num(({ const Value t185619[] = {s2_83302, Value(e_83311), Value(y_83310)}; call(G.hash_260, undefined, t185619, uint32_t(3)); }))))), (less(({ const Value t185620[] = {s2_83302, Value(e_83311), Value((y_83310 + 9.0))}; call(G.hash_260, undefined, t185620, uint32_t(3)); }), Value(0.7), 0) ? TX(2401) : TX(8728)), ({ const Value t185621[] = {Value(({ double t185622 = e_83311; (t185622 + y_83310); })), Value(6.0)}; call(G.mod2_3296, undefined, t185621, uint32_t(2)); }), (white2_83301 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_83313 - 3.0))}; call(G.grow2_3283, undefined, t185618, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t185623 = P15_83299; ({ const Value t185624[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_83303, Value(false)}; invoke(t185623, NM(275), SITE(122600), t185624, uint32_t(3)); }); });
(void)({ const Value t185625 = P15_83299; ({ const Value t185626[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_83303, Value(false)}; invoke(t185625, NM(275), SITE(122601), t185626, uint32_t(3)); }); });
Value l_83306 = Value(array()); double n3_83307 = 7.0;
{ double e_83314 = 0.0;
for (; (e_83314 <= n3_83307); (e_83314 = (e_83314 + 1.0))) {
{
double u_83315 = (e_83314 / n3_83307);
(void)({ const Value t185628 = l_83306; ({ const Value t185629[] = {listed({listed({Value(((-30.0) + (25.0 * u_83315))), Value(((62.0 * u_83315) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_83315))), Value(((62.0 * u_83315) + 6.0))})})}; invoke(t185628, NM(2), SITE(122602), t185629, uint32_t(1)); }); });
}
} }
(void)({ const Value t185630 = P15_83299; ({ const Value t185631[] = {l_83306, ({ const Value t185632[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_83300, undefined, t185632, uint32_t(1)); }), Value(1.0)}; invoke(t185630, NM(276), SITE(122603), t185631, uint32_t(3)); }); });
(void)({ const Value t185633 = P15_83299; ({ const Value t185634[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T5_83298, NM(49), SITE(122604)), Value(0.7)}; invoke(t185633, NM(276), SITE(122605), t185634, uint32_t(3)); }); });
{ double e_83316 = 0.0;
for (; (e_83316 < 9.0); (e_83316 = (e_83316 + 1.0))) {
{
double u_83317 = Jmod(({ double t185636 = (num(get(K_83296, NM(154), SITE(122606))) * 0.008); (t185636 + (e_83316 / 9.0)); }), 1.0);
(void)({ const Value t185637 = P15_83299; ({ const Value t185638[] = {Value(((-31.0) + (25.0 * u_83317))), Value(((62.0 * u_83317) + 2.4)), Value(1.8), Value(1.4), ({ const Value t185639[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_83300, undefined, t185639, uint32_t(1)); }), Value(false)}; invoke(t185637, NM(113), SITE(122607), t185638, uint32_t(6)); }); });
}
} }
(void)({ const Value t185640 = P15_83299; ({ const Value t185641[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t185642[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_83300, undefined, t185642, uint32_t(1)); })}; invoke(t185640, NM(113), SITE(122608), t185641, uint32_t(5)); }); });
(void)({ const Value t185643 = P15_83299; ({ const Value t185644[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t185645[] = {(white2_83301 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_83300, undefined, t185645, uint32_t(1)); })}; invoke(t185643, NM(275), SITE(122609), t185644, uint32_t(2)); }); });
if ((white2_83301 && less(get(get(K_83296, NM(192), SITE(122610)), NM(293), SITE(122611)), Value(0.3), 1))) {
{ double e_83318 = 0.0;
for (; (e_83318 < 14.0); (e_83318 = (e_83318 + 1.0))) {
{
const Value t185648 = listOf(({ Value t185647 = get(K_83296, NM(154), SITE(122612)); f62(t185647, Value(0.022), Value(e_83318), Value(47.0)); })); Value u_83319 = element(t185648, 0.0); Value r_83320 = element(t185648, 1.0); double a2_83321 = ({ double t185649 = (num(u_83319) * 10.0); Jmin(Jmin(1.0, t185649), ((1.0 - num(u_83319)) * 10.0)); });
(void)({ const Value t185650 = P15_83299; ({ const Value t185651[] = {({ Value t185658 = ({ const Value t185652[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t185653[] = {Value(1.0)}; call(r_83320, undefined, t185653, uint32_t(1)); }))))), u_83319}; call(G.mix3_257, undefined, t185652, uint32_t(3)); }); add(t185658, Value(({ double t185657 = (2.5 + (3.0 * num(({ const Value t185654[] = {Value(2.0)}; call(r_83320, undefined, t185654, uint32_t(1)); })))); (t185657 * std::sin(({ double t185656 = (num(u_83319) * (24.0 + (12.0 * num(({ const Value t185655[] = {Value(3.0)}; call(r_83320, undefined, t185655, uint32_t(1)); }))))); (t185656 + e_83318); }))); }))); }), Value((58.0 - (56.0 * num(u_83319)))), Value(0.7), ({ const Value t185659 = K_83296; ({ const Value t185660[] = {({ const Value t185661 = K_83296; ({ const Value t185662[] = {get(({ const Value t185663 = K_83296; ({ const Value t185664[] = {Value(e_83318)}; invoke(t185663, NM(379), SITE(122613), t185664, uint32_t(1)); }); }), NM(92), SITE(122614))}; invoke(t185661, NM(1511), SITE(122615), t185662, uint32_t(1)); }); }), Value(a2_83321)}; invoke(t185659, NM(263), SITE(122616), t185660, uint32_t(2)); }); }), Value(false)}; invoke(t185650, NM(262), SITE(122617), t185651, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t185665[] = {K_83296}; call(G.eve3_3242, undefined, t185665, uint32_t(1)); }), Value(0.2), 1) && white2_83301) && less(({ const Value t185666[] = {K_83296}; call(G.hourOf_3231, undefined, t185666, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t185667[] = {K_83296}; call(G.hourOf_3231, undefined, t185667, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_83322 = 0.0;
for (; (e_83322 < 7.0); (e_83322 = (e_83322 + 1.0))) {
(void)({ const Value t185669 = T5_83298; ({ const Value t185670[] = {({ const Value t185671 = P15_83299; ({ const Value t185672[] = {Value(((-28.0) + (4.0 * e_83322)))}; invoke(t185671, NM(114), SITE(122618), t185672, uint32_t(1)); }); }), ({ const Value t185673 = P15_83299; ({ const Value t185674[] = {Value((6.0 + (9.0 * e_83322)))}; invoke(t185673, NM(271), SITE(122619), t185674, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t185669, NM(225), SITE(122620), t185670, uint32_t(4)); }); });
} }
}
return undefined;
}
// frogs 102233
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value K_83708 = c[0]; Value q2_83709 = c[1]; Value T5_83710 = c[2]; 
const Value t186719 = K_83708; needObject(t186719); Value c2_83711 = get(t186719, NM(160), SITE(123185)); Value L3_83712 = get(t186719, NM(192), SITE(123186));
{ double e_83713 = 0.0;
for (; (e_83713 < 5.0); (e_83713 = (e_83713 + 1.0))) {
{
Value u_83714 = ({ Value t186721 = get(K_83708, NM(154), SITE(123187)); double t186722 = e_83713; f61(t186721, 0.35, t186722, Value(5.0), get(q2_83709, NM(141), SITE(123188))); }); Value m3_83715 = get(T5_83710, NM(265), SITE(123189)); const Value t186727 = listOf(({ const Value t186723 = T5_83710; ({ const Value t186724[] = {({ Value t186726 = get(q2_83709, NM(78), SITE(123190)); add(t186726, Value(((num(({ const Value t186725[] = {get(q2_83709, NM(141), SITE(123191)), Value(e_83713)}; call(G.hash_260, undefined, t186725, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t186723, NM(54), SITE(123192), t186724, uint32_t(1)); }); })); Value x_83716 = element(t186727, 0.0); Value y_83717 = element(t186727, 1.0);
(void)({ const Value t186732 = ({ const Value t186728 = K_83708; ({ const Value t186729[] = {({ const Value t186730 = K_83708; ({ const Value t186731[] = {get(L3_83712, NM(303), SITE(123193)), G.WHITE24_3222, Value(0.3)}; invoke(t186730, NM(264), SITE(123194), t186731, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_83714))))}; invoke(t186728, NM(263), SITE(123195), t186729, uint32_t(2)); }); }); set(c2_83711, NM(179), t186732, SITE(123196)); t186732; });
(void)({ const double t186733 = 0.8; set(c2_83711, NM(183), Value(t186733), SITE(123197)); t186733; });
(void)({ const Value t186734 = c2_83711; invoke(t186734, NM(180), SITE(123198), nullptr, uint32_t(0)); });
(void)({ const Value t186735 = c2_83711; ({ const Value t186736[] = {x_83716, y_83717, Value(((0.1 + (0.6 * num(u_83714))) * num(m3_83715))), Value(((0.02 + (0.09 * num(u_83714))) * num(m3_83715))), Value(0.0), Value(0.0), Value(G.TAU53_3221)}; invoke(t186735, NM(181), SITE(123199), t186736, uint32_t(7)); }); });
(void)({ const Value t186737 = c2_83711; invoke(t186737, NM(184), SITE(123200), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// crows 102256
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value K_83728 = c[0]; Value q2_83729 = c[1]; Value T5_83730 = c[2]; 
Value P15_83731 = ({ const Value t186760[] = {K_83728, T5_83730}; call(G.at8_3388, undefined, t186760, uint32_t(2)); }); double n3_83732 = (3.0 + double(i32((num(({ const Value t186761 = T5_83730; ({ const Value t186762[] = {Value(1.0)}; invoke(t186761, NM(158), SITE(123216), t186762, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_83733 = ({ const Value t186764 = ({ const Value t186763[] = {K_83728}; call(G.near6_2510, undefined, t186763, uint32_t(1)); }); ({ const Value t186765[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t186764, undefined, t186765, uint32_t(1)); }); });
{ double e_83734 = 0.0;
for (; (e_83734 < n3_83732); (e_83734 = (e_83734 + 1.0))) {
{
Value u_83735 = ({ double t186768 = (num(get(K_83728, NM(154), SITE(123217))) * 0.13); add(Value(t186768), ({ const Value t186767[] = {get(q2_83729, NM(141), SITE(123218)), Value(e_83734)}; call(G.hash_260, undefined, t186767, uint32_t(2)); })); }); double hop2_83736 = (Jpow(Jmax(0.0, std::sin(((num(u_83735) * G.TAU53_3221) * 3.0))), 8.0) * 0.16);
(void)({ const Value t186769[] = {P15_83731, Value((((num(({ const Value t186770[] = {get(q2_83729, NM(141), SITE(123219)), Value(e_83734), Value(2.0)}; call(G.hash_260, undefined, t186770, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_83735))))), Value((less(({ const Value t186771[] = {get(q2_83729, NM(141), SITE(123220)), Value(e_83734), Value(3.0)}; call(G.hash_260, undefined, t186771, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_83733, Value(hop2_83736)}; call(G.crowBird_3403, undefined, t186769, uint32_t(5)); });
}
} }
return undefined;
}
// cyclepark 102361
Value w13783(const Call& c) { Globals& G = *now_; (void)c;     Value K_83817 = c[0]; Value q2_83818 = c[1]; Value T5_83819 = c[2]; 
Value P15_83820 = ({ const Value t187006[] = {K_83817, T5_83819}; call(G.at8_3388, undefined, t187006, uint32_t(2)); }); Value f3_83821 = ({ const Value t187007[] = {K_83817}; call(G.near6_2510, undefined, t187007, uint32_t(1)); }); double n3_83822 = 7.0; const Value t187008 = K_83817; needObject(t187008); Value c2_83823 = get(t187008, NM(160), SITE(123366));
(void)({ const Value t187009 = T5_83819; ({ const Value t187010[] = {get(T5_83819, NM(7), SITE(123367)), get(T5_83819, NM(8), SITE(123368)), Value(2.6)}; invoke(t187009, NM(341), SITE(123369), t187010, uint32_t(3)); }); });
{ double e_83824 = 0.0;
for (; (e_83824 < n3_83822); (e_83824 = (e_83824 + 1.0))) {
{
double a2_83825 = ((e_83824 - (n3_83822 / 2.0)) * 0.8); Value col_83826 = ({ const Value t187012[] = {({ Value t187015 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t187015, ({ const Value t187013[] = {({ Value t187014 = get(q2_83818, NM(141), SITE(123370)); add(t187014, Value(e_83824)); }), Value(5.0)}; call(G.mod2_3296, undefined, t187013, uint32_t(2)); })); })}; call(f3_83821, undefined, t187012, uint32_t(1)); });
(void)({ const Value t187016 = c2_83823; invoke(t187016, NM(180), SITE(123371), nullptr, uint32_t(0)); });
for (Walk t187017(listed({Value((-0.28)), Value(0.28)})); t187017.next();) { Value w_83827 = t187017.now();
{
(void)({ const Value t187018 = c2_83823; ({ const Value t187019[] = {({ Value t187022 = ({ const Value t187020 = P15_83820; ({ const Value t187021[] = {add(Value(a2_83825), w_83827)}; invoke(t187020, NM(114), SITE(123372), t187021, uint32_t(1)); }); }); add(t187022, Value((0.2 * num(get(P15_83820, NM(265), SITE(123373)))))); }), ({ const Value t187023 = P15_83820; ({ const Value t187024[] = {Value(0.33)}; invoke(t187023, NM(271), SITE(123374), t187024, uint32_t(1)); }); })}; invoke(t187018, NM(187), SITE(123375), t187019, uint32_t(2)); }); });
(void)({ const Value t187025 = c2_83823; ({ const Value t187026[] = {({ const Value t187027 = P15_83820; ({ const Value t187028[] = {add(Value(a2_83825), w_83827)}; invoke(t187027, NM(114), SITE(123376), t187028, uint32_t(1)); }); }), ({ const Value t187029 = P15_83820; ({ const Value t187030[] = {Value(0.33)}; invoke(t187029, NM(271), SITE(123377), t187030, uint32_t(1)); }); }), Value((0.2 * num(get(P15_83820, NM(265), SITE(123378))))), Value((0.33 * num(get(P15_83820, NM(265), SITE(123379))))), Value(0.0), Value(0.0), Value(G.TAU53_3221)}; invoke(t187025, NM(181), SITE(123380), t187026, uint32_t(7)); }); });
}
}
(void)({ const Value t187032 = ({ const Value t187031[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_83821, undefined, t187031, uint32_t(1)); }); set(c2_83823, NM(179), t187032, SITE(123381)); t187032; });
(void)({ const double t187033 = 1.0; set(c2_83823, NM(183), Value(t187033), SITE(123382)); t187033; });
(void)({ const Value t187034 = c2_83823; invoke(t187034, NM(184), SITE(123383), nullptr, uint32_t(0)); });
(void)({ const Value t187035 = P15_83820; ({ const Value t187036[] = {listed({listed({listed({Value((a2_83825 - 0.28)), Value(0.33)}), listed({Value((a2_83825 - 0.1)), Value(0.74)}), listed({Value((a2_83825 + 0.22)), Value(0.74)}), listed({Value((a2_83825 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_83825 + 0.2)), Value(0.74)}), listed({Value((a2_83825 + 0.18)), Value(1.02)}), listed({Value((a2_83825 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_83825 - 0.12)), Value(0.74)}), listed({Value((a2_83825 - 0.14)), Value(0.92)}), listed({Value((a2_83825 - 0.24)), Value(0.92)})})}), col_83826, Value(1.3)}; invoke(t187035, NM(276), SITE(123384), t187036, uint32_t(3)); }); });
(void)({ const Value t187037 = P15_83820; ({ const Value t187038[] = {Value((a2_83825 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t187039[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_83821, undefined, t187039, uint32_t(1)); }), Value(false)}; invoke(t187037, NM(113), SITE(123385), t187038, uint32_t(6)); }); });
}
} }
return undefined;
}
// monkeys 102772
Value w13828(const Call& c) { (void)c;     Value K_84113 = c[0]; Value q2_84114 = c[1]; Value T5_84115 = c[2]; 
double n3_84116 = (3.0 + double(i32((num(({ const Value t187940 = T5_84115; ({ const Value t187941[] = {Value(1.0)}; invoke(t187940, NM(158), SITE(123906), t187941, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_84117 = 0.0;
for (; (j_84117 < n3_84116); (j_84117 = (j_84117 + 1.0))) {
{
bool go4_84118 = less(({ const Value t187943 = T5_84115; ({ const Value t187944[] = {Value((3.0 + j_84117))}; invoke(t187943, NM(158), SITE(123907), t187944, uint32_t(1)); }); }), Value(0.3), 0); double u_84119 = ({ double t187945 = (num(get(K_84113, NM(154), SITE(123908))) * 0.27); (t187945 + (j_84117 * 2.0)); });
(void)({ const Value t187946 = K_84113; ({ const Value t187947[] = {(go4_84118 ? TX(8877) : TX(906)), add(({ Value t187948 = get(q2_84114, NM(78), SITE(123909)); add(t187948, Value(((j_84117 - (n3_84116 / 2.0)) * 1.3))); }), Value((go4_84118 ? (std::sin(u_84119) * 2.4) : 0.0))), get(q2_84114, NM(139), SITE(123910)), made(SHAPE(1987), {Value((go4_84118 ? ((std::cos(u_84119) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t187949 = T5_84115; ({ const Value t187950[] = {Value((9.0 + j_84117))}; invoke(t187949, NM(158), SITE(123911), t187950, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_84118 ? Value(((((std::sin(u_84119) * 2.4) * ((std::cos(u_84119) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t187952 = (num(({ const Value t187951 = get(q2_84114, NM(141), SITE(123912)); truthy(t187951) ? t187951 : Value(1.0); })) * 7.0); (t187952 + j_84117); })), Value((go4_84118 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t187953 = (num(get(K_84113, NM(154), SITE(123913))) * 0.17); (t187953 + (j_84117 * 2.0)); })) * 5.0) - 2.0))))), TX(8794), TX(8795), Value(((j_84117 == 2.0) ? 0.6 : 1.0))})}; invoke(t187946, NM(1087), SITE(123914), t187947, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 103141
Value w13868(const Call& c) { (void)c;   const Value P15_84333 = c.fn->held_()[0]; const Value K_84328 = c.fn->held_()[1]; const Value T5_84331 = c.fn->held_()[2];  const Value t188529 = listOf(c[0]); Value t_84339 = element(t188529, 0.0); Value p_84340 = element(t188529, 1.0); Value q2_84341 = element(t188529, 2.0); Value lit7_84342 = element(t188529, 3.0); Value e_84343 = c[1]; 
double y_84344 = (4.9 - (num(e_84343) * 1.14));
(void)({ const Value t188530 = P15_84333; ({ const Value t188531[] = {Value((-1.7)), Value(y_84344), Value(3.4), Value(1.06), f13866(listed({Value(24.0), Value(26.0), Value(30.0)}), K_84328, T5_84331)}; invoke(t188530, NM(113), SITE(124224), t188531, uint32_t(5)); }); });
(void)({ const Value t188532 = P15_84333; ({ const Value t188533[] = {t_84339, Value((-1.55)), Value((y_84344 + 0.34)), Value(0.32), ({ const Value t188534 = K_84328; ({ const Value t188535[] = {q2_84341, Value(1.0)}; invoke(t188534, NM(263), SITE(124225), t188535, uint32_t(2)); }); }), TX(13)}; invoke(t188532, NM(39), SITE(124226), t188533, uint32_t(6)); }); });
(void)({ const Value t188536 = P15_84333; ({ const Value t188537[] = {f13867(p_84340), Value(1.55), Value((y_84344 + 0.18)), Value(0.78), ({ const Value t188538 = K_84328; ({ const Value t188539[] = {lit7_84342, Value(0.98)}; invoke(t188538, NM(263), SITE(124227), t188539, uint32_t(2)); }); }), TX(9)}; invoke(t188536, NM(39), SITE(124228), t188537, uint32_t(6)); }); });
return undefined;
}
// hue3 104379
Value w13961(const Call& c) { (void)c;   const Value K_84706 = c.fn->held_()[0]; const Value at15_84633 = c.fn->held_()[1];  Value q2_84709 = c[0]; 
return ({ const Value t189088 = K_84706; ({ const Value t189089[] = {({ const Value t189090 = K_84706; ({ const Value t189091[] = {get(at15_84633, NM(139), SITE(124579)), ({ const Value t189092 = get(K_84706, NM(192), SITE(124580)); ({ const Value t189093[] = {q2_84709}; invoke(t189092, NM(297), SITE(124581), t189093, uint32_t(1)); }); })}; invoke(t189090, NM(313), SITE(124582), t189091, uint32_t(2)); }); }), get(get(K_84706, NM(192), SITE(124583)), NM(79), SITE(124584)), Value((0.5 * (1.0 - num(get(get(K_84706, NM(192), SITE(124585)), NM(293), SITE(124586))))))}; invoke(t189088, NM(264), SITE(124587), t189089, uint32_t(3)); }); });
}
// E_ 105627
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84960 = c[0]; Value K_84961 = c[1]; 
return ({ const Value t189487 = K_84961; Value t189486 = get(t189487, NM(453), SITE(124931)); if (t189486.none()) { t189486 = (less(get(K_84961, NM(158), SITE(124934)), Value(0.02), 1) ? ({ const Value t189488[] = {({ const Value t189489[] = {sc_84960, K_84961}; call(G.S_2_3556, undefined, t189489, uint32_t(2)); }), ({ const Value t189490[] = {sc_84960, K_84961}; call(G.R__3554, undefined, t189490, uint32_t(2)); }), get(K_84961, NM(158), SITE(124933))}; call(G.mixc6_3535, undefined, t189488, uint32_t(3)); }) : ({ const Value t189491[] = {sc_84960, K_84961}; call(G.S_2_3556, undefined, t189491, uint32_t(2)); })); set(t189487, NM(453), t189486, SITE(124932)); } t189486; });
}
// lodge 105918
Value w14049(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85016 = c[0]; Value sc_85017 = c[1]; Value L3_85018 = c[2]; Value i_85019 = c[3]; 
const Value t189567 = T5_85016; needObject(t189567); Value a2_85020 = get(t189567, NM(126), SITE(124958)); Value box10_85021 = get(t189567, NM(113), SITE(124959)); Value m3_85022 = get(i_85019, NM(78), SITE(124960)); Value M7_85023 = get(G.THATCH2_644, NM(620), SITE(124961)); Value R5_85024 = get(G.THATCH2_644, NM(220), SITE(124962)); Value reed3_85025 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood4_85028 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r_85036 = 0.0;
for (; (r_85036 < 2.0); (r_85036 = (r_85036 + 1.0))) {
{
const Value t189569 = listOf(element(R5_85024, r_85036)); Value x02_85037 = element(t189569, 0.0); Value o0_85038 = element(t189569, 1.0); Value y02_85039 = element(t189569, 2.0); const Value t189570 = listOf(element(R5_85024, (r_85036 + 1.0))); Value x12_85040 = element(t189570, 0.0); Value o1_85041 = element(t189570, 1.0); Value y12_85042 = element(t189570, 2.0); double N8_85043 = 6.0;
for (Walk t189571(listed({Value((-1.0)), Value(1.0)})); t189571.next();) { Value e_85044 = t189571.now();
{
{ double n3_85045 = 0.0;
for (; (n3_85045 < N8_85043); (n3_85045 = (n3_85045 + 1.0))) {
{
double u_85046 = (((n3_85045 / N8_85043) * 2.0) - 1.0); double v_85047 = ((((n3_85045 + 1.0) / N8_85043) * 2.0) - 1.0); Value c2_85048 = f14050(({ const Value t189573[] = {reed3_85025, Value(({ double t189576 = f14051(({ double t189575 = ({ double t189574 = n3_85045; (t189574 + (r_85036 * 7.0)); }); (t189575 + (less(e_85044, Value(0.0), 1) ? 3.0 : 0.0)); })); (t189576 * (less(e_85044, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3568, undefined, t189573, uint32_t(2)); }), sc_85017);
(void)({ const Value t189577 = L3_85018; ({ const Value t189578[] = {({ const Value t189579[] = {add(m3_85022, Value((u_85046 * num(x02_85037)))), add(M7_85023, Value((num(e_85044) * num(o0_85038)))), y02_85039}; call(a2_85020, undefined, t189579, uint32_t(3)); }), ({ const Value t189580[] = {add(m3_85022, Value((v_85047 * num(x02_85037)))), add(M7_85023, Value((num(e_85044) * num(o0_85038)))), y02_85039}; call(a2_85020, undefined, t189580, uint32_t(3)); }), ({ const Value t189581[] = {add(m3_85022, Value((v_85047 * num(x12_85040)))), add(M7_85023, Value((num(e_85044) * num(o1_85041)))), y12_85042}; call(a2_85020, undefined, t189581, uint32_t(3)); }), ({ const Value t189582[] = {add(m3_85022, Value((u_85046 * num(x12_85040)))), add(M7_85023, Value((num(e_85044) * num(o1_85041)))), y12_85042}; call(a2_85020, undefined, t189582, uint32_t(3)); }), c2_85048, Value(3.0)}; invoke(t189577, NM(1663), SITE(124963), t189578, uint32_t(6)); }); });
}
} }
{ double n3_85049 = 0.0;
for (; (n3_85049 < 3.0); (n3_85049 = (n3_85049 + 1.0))) {
{
double u_85050 = (((n3_85049 / 3.0) * 2.0) - 1.0); double v_85051 = ((((n3_85049 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t189584 = L3_85018; ({ const Value t189585[] = {({ const Value t189586[] = {add(m3_85022, Value((num(e_85044) * num(x02_85037)))), add(M7_85023, Value((u_85050 * num(o0_85038)))), y02_85039}; call(a2_85020, undefined, t189586, uint32_t(3)); }), ({ const Value t189587[] = {add(m3_85022, Value((num(e_85044) * num(x02_85037)))), add(M7_85023, Value((v_85051 * num(o0_85038)))), y02_85039}; call(a2_85020, undefined, t189587, uint32_t(3)); }), ({ const Value t189588[] = {add(m3_85022, Value((num(e_85044) * num(x12_85040)))), add(M7_85023, Value((v_85051 * num(o1_85041)))), y12_85042}; call(a2_85020, undefined, t189588, uint32_t(3)); }), ({ const Value t189589[] = {add(m3_85022, Value((num(e_85044) * num(x12_85040)))), add(M7_85023, Value((u_85050 * num(o1_85041)))), y12_85042}; call(a2_85020, undefined, t189589, uint32_t(3)); }), f14050(({ const Value t189590[] = {reed3_85025, Value(({ double t189592 = f14051((({ double t189591 = n3_85049; (t189591 + (r_85036 * 5.0)); }) + 2.0)); (t189592 * (less(e_85044, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim4_3568, undefined, t189590, uint32_t(2)); }), sc_85017), Value(3.0)}; invoke(t189584, NM(1663), SITE(124964), t189585, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t189593 = listOf(element(R5_85024, 0.0)); Value x_85029 = element(t189593, 0.0); Value o_85030 = element(t189593, 1.0); Value y_85031 = element(t189593, 2.0); double f3_85032 = (num(y_85031) - 0.34); Value d_85033 = listed({listed({Value((-num(x_85029))), Value((-num(o_85030)))}), listed({x_85029, Value((-num(o_85030)))}), listed({x_85029, o_85030}), listed({Value((-num(x_85029))), o_85030})});
{ double n3_85052 = 0.0;
for (; (n3_85052 < 4.0); (n3_85052 = (n3_85052 + 1.0))) {
{
Value p_85053 = element(d_85033, n3_85052); Value q2_85054 = element(d_85033, Jmod((n3_85052 + 1.0), 4.0));
(void)({ const Value t189595 = L3_85018; ({ const Value t189596[] = {({ const Value t189597[] = {add(m3_85022, element(p_85053, 0.0)), add(M7_85023, element(p_85053, 1.0)), Value(f3_85032)}; call(a2_85020, undefined, t189597, uint32_t(3)); }), ({ const Value t189598[] = {add(m3_85022, element(q2_85054, 0.0)), add(M7_85023, element(q2_85054, 1.0)), Value(f3_85032)}; call(a2_85020, undefined, t189598, uint32_t(3)); }), ({ const Value t189599[] = {add(m3_85022, element(q2_85054, 0.0)), add(M7_85023, element(q2_85054, 1.0)), y_85031}; call(a2_85020, undefined, t189599, uint32_t(3)); }), ({ const Value t189600[] = {add(m3_85022, element(p_85053, 0.0)), add(M7_85023, element(p_85053, 1.0)), y_85031}; call(a2_85020, undefined, t189600, uint32_t(3)); }), ({ const Value t189601[] = {reed3_85025, Value((truthy(double(i32(n3_85052) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim4_3568, undefined, t189601, uint32_t(2)); }), Value(3.0)}; invoke(t189595, NM(1663), SITE(124965), t189596, uint32_t(6)); }); });
}
} }
(void)({ const Value t189602[] = {T5_85016, L3_85018, m3_85022, listed({listed({x_85029, Value((num(M7_85023) - num(o_85030)))}), listed({x_85029, add(M7_85023, o_85030)}), listed({Value((-num(x_85029))), add(M7_85023, o_85030)}), listed({Value((-num(x_85029))), Value((num(M7_85023) - num(o_85030)))})}), Value(function(w14052, "", 0, {Value(f3_85032)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_85029))), x_85029, Value((num(M7_85023) - num(o_85030))), add(M7_85023, o_85030)}), Value(10.0)}; call(G.soffit_3573, undefined, t189602, uint32_t(8)); });
(void)({ const Value t189603[] = {Value(((num(m3_85022) - num(element(element(R5_85024, 2.0), 0.0))) - 0.3)), add(add(m3_85022, element(element(R5_85024, 2.0), 0.0)), Value(0.3)), Value((num(M7_85023) - 0.5)), add(M7_85023, Value(0.5)), Value((num(element(element(R5_85024, 2.0), 2.0)) - 0.3)), add(element(element(R5_85024, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box10_85021, undefined, t189603, uint32_t(7)); });
for (Walk t189604(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t189604.next();) { Value s2_85055 = t189604.now();
{
(void)({ const Value t189605[] = {Value((num(add(m3_85022, s2_85055)) - 0.16)), add(add(m3_85022, s2_85055), Value(0.16)), Value((G.P13_3567 - 0.16)), Value((G.P13_3567 + 0.16)), Value(0.15), Value(f3_85032), wood4_85028}; call(box10_85021, undefined, t189605, uint32_t(7)); });
for (Walk t189606(listed({Value((-1.0)), Value(1.0)})); t189606.next();) { Value e_85056 = t189606.now();
(void)({ const Value t189607[] = {L3_85018, a2_85020, listed({add(m3_85022, s2_85055), Value(G.P13_3567), Value(2.6)}), listed({add(m3_85022, s2_85055), Value(({ double t189608 = G.P13_3567; (t189608 + (num(e_85056) * 1.7)); })), Value(f3_85032)}), Value(0.07), wood4_85028}; call(G.strut_3571, undefined, t189607, uint32_t(6)); });
}
}
}
return Value(f3_85032);
}
// head6 106079
Value f14077(double d_85257, double k_85258, Value a2_85202, double s2_85215, double o_85216, Value g_85217, Value red_85208, Value L3_85200) { Globals& G = *now_; 
Value c2_85260 = ({ const Value t189945[] = {red_85208, Value(k_85258)}; call(G.dim4_3568, undefined, t189945, uint32_t(2)); }); Value l_85261 = listed({f14078(1.5, 10.6, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078(1.5, 12.2, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078((-1.6), 12.2, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078((-1.6), 10.6, a2_85202, s2_85215, d_85257, o_85216, g_85217)});
(void)({ const Value t189946 = L3_85200; ({ Arr* t189947 = array(3); spread(t189947, ((k_85258 == 1.0) ? ({ const Value t189948 = l_85261; invoke(t189948, NM(222), SITE(125153), nullptr, uint32_t(0)); }) : l_85261)); t189947->push(c2_85260); t189947->push(Value(3.0)); const Value t189947r = invoke(t189946, NM(1663), SITE(125154), t189947->a, uint32_t(t189947->n)); keep(t189947); t189947r; }); });
Value t_85262 = listed({f14078((-1.6), 9.9, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078((-1.6), 12.9, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078((-3.6), 11.4, a2_85202, s2_85215, d_85257, o_85216, g_85217), f14078((-3.6), 11.4, a2_85202, s2_85215, d_85257, o_85216, g_85217)});
(void)({ const Value t189949 = L3_85200; ({ Arr* t189950 = array(3); spread(t189950, ((k_85258 == 1.0) ? t_85262 : listed({element(t_85262, 1.0), element(t_85262, 0.0), element(t_85262, 2.0), element(t_85262, 3.0)}))); t189950->push(c2_85260); t189950->push(Value(3.0)); const Value t189950r = invoke(t189949, NM(1663), SITE(125155), t189950->a, uint32_t(t189950->n)); keep(t189950); t189950r; }); });
return undefined;
}
// sh3 106693
Value f14132(Value q2_85516, double k_85517) { 
return ({ const Value t190431 = q2_85516; ({ const Value t190432[] = {Value(function(w14133, "", 1, {Value(k_85517)}, 2))}; invoke(t190431, NM(16), SITE(125433), t190432, uint32_t(1)); }); });
}
// function 108114
Value w14220(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_86088 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_86089 = restArgs(c, 0); 
return ({ Arr* t191153 = array(3); t191153->push(i_86088->v); t191153->push(Value((670.0 + (less(get(self, NM(78), SITE(125864)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t191153, q2_86089); const Value t191153r = call(G.hash_260, undefined, t191153->a, uint32_t(t191153->n)); keep(t191153); t191153r; });
}
// tractor 108418
Value w14246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86314 = c[0]; Value d_86315 = c[1]; Value c2_86316 = c[2]; 
(void)({ const Value t191636 = self; ({ const Value t191637[] = {X_86314, d_86315}; invoke(t191636, NM(54), SITE(126069), t191637, uint32_t(2)); }); });
Value D10_86317 = add(d_86315, Value(1.6));
(void)({ const Value t191638 = self; ({ const Value t191639[] = {add(X_86314, Value(1.1)), add(X_86314, Value(2.9)), add(d_86315, Value(0.5)), Value((num(D10_86317) - 0.5)), Value(0.75), Value(1.35), c2_86316}; invoke(t191638, NM(113), SITE(126070), t191639, uint32_t(7)); }); });
(void)({ const Value t191640 = self; ({ const Value t191641[] = {add(X_86314, Value(2.9)), add(X_86314, Value(2.95)), Value(0.8), Value(1.3), add(d_86315, Value(0.5)), get(G.C2_3670, NM(1758), SITE(126071))}; invoke(t191640, NM(367), SITE(126072), t191641, uint32_t(6)); }); });
(void)({ const Value t191642 = self; ({ const Value t191643[] = {add(X_86314, Value(2.3)), add(d_86315, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3670, NM(224), SITE(126073))}; invoke(t191642, NM(489), SITE(126074), t191643, uint32_t(6)); }); });
(void)({ const Value t191644 = self; ({ const Value t191645[] = {add(X_86314, Value(0.1)), add(X_86314, Value(1.1)), add(d_86315, Value(0.35)), Value((num(D10_86317) - 0.35)), Value(0.8), Value(1.0), ({ const Value t191646[] = {c2_86316, Value(0.8)}; call(G.dim8_3669, undefined, t191646, uint32_t(2)); })}; invoke(t191644, NM(113), SITE(126075), t191645, uint32_t(7)); }); });
(void)({ const Value t191647 = self; ({ const Value t191648[] = {add(X_86314, Value(0.3)), add(X_86314, Value(0.75)), add(d_86315, Value(0.6)), Value((num(D10_86317) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3670, NM(224), SITE(126076))}; invoke(t191647, NM(113), SITE(126077), t191648, uint32_t(7)); }); });
(void)({ const Value t191649 = self; ({ const Value t191650[] = {add(X_86314, Value(1.1)), Value(1.35), add(d_86315, Value(0.8)), add(X_86314, Value(0.85)), Value(1.65), add(d_86315, Value(0.8)), Value(0.05), get(G.C2_3670, NM(224), SITE(126078))}; invoke(t191649, NM(741), SITE(126079), t191650, uint32_t(8)); }); });
(void)({ const Value t191651 = self; ({ const Value t191652[] = {add(X_86314, Value(0.5)), Value(0.78), Value(0.78), d_86315, get(G.C2_3670, NM(905), SITE(126080))}; invoke(t191651, NM(262), SITE(126081), t191652, uint32_t(5)); }); });
(void)({ const Value t191653 = self; ({ const Value t191654[] = {add(X_86314, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_86315) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t191653, NM(262), SITE(126082), t191654, uint32_t(5)); }); });
(void)({ const Value t191655 = self; ({ const Value t191656[] = {add(X_86314, Value(2.6)), Value(0.42), Value(0.42), add(d_86315, Value(0.1)), get(G.C2_3670, NM(905), SITE(126083))}; invoke(t191655, NM(262), SITE(126084), t191656, uint32_t(5)); }); });
(void)({ const Value t191657 = self; ({ const Value t191658[] = {add(X_86314, Value(2.6)), Value(0.42), Value(0.22), add(d_86315, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t191657, NM(262), SITE(126085), t191658, uint32_t(5)); }); });
(void)({ const Value t191659 = self; ({ const Value t191660[] = {Value((num(X_86314) - 0.05)), add(X_86314, Value(1.05)), Value((num(d_86315) - 0.02)), add(d_86315, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t191661[] = {c2_86316, Value(0.92)}; call(G.dim8_3669, undefined, t191661, uint32_t(2)); })}; invoke(t191659, NM(113), SITE(126086), t191660, uint32_t(7)); }); });
return undefined;
}
// function 108690
Value w14284(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86453 = c.fn->held_()[0];  Value X_86555 = c[0]; Value i_86556 = c[1]; Value h4_86557 = c[2]; 
double top3_86558 = ({ double t192068 = (0.35 + (0.5 * std::fabs(std::sin((num(X_86555) * 0.9))))); (t192068 + (0.1 * num(({ const Value t192067[] = {Value(1.0)}; call(h4_86557, undefined, t192067, uint32_t(1)); })))); }); Value c2_86559 = ({ const Value t192069[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_86557, undefined, nullptr, uint32_t(0))))))}; call(G.dim8_3669, undefined, t192069, uint32_t(2)); });
(void)f14268(X_86555, add(X_86555, Value(1.5)), 0.1, 0.5, 0.0, top3_86558, c2_86559, Value(1.0), K_86453);
{ double y_86560 = 0.15;
for (; (y_86560 < (top3_86558 - 0.04)); (void)(y_86560 = (y_86560 + 0.16))) {
(void)({ const Value t192071 = K_86453; ({ const Value t192072[] = {X_86555, add(X_86555, Value(1.5)), Value(y_86560), Value((y_86560 + 0.02)), Value(0.085), ({ const Value t192073[] = {c2_86559, Value(0.7)}; call(G.dim8_3669, undefined, t192073, uint32_t(2)); })}; invoke(t192071, NM(367), SITE(126246), t192072, uint32_t(6)); }); });
} }
{ double e_86561 = 0.0;
for (; (e_86561 < 3.0); (e_86561 = (e_86561 + 1.0))) {
(void)({ const Value t192075 = K_86453; ({ const Value t192076[] = {({ Value t192077 = add(X_86555, Value(0.15)); add(t192077, Value((e_86561 * 0.5))); }), ({ Value t192078 = add(X_86555, Value(0.17)); add(t192078, Value((e_86561 * 0.5))); }), Value(0.0), Value(top3_86558), Value(0.085), ({ const Value t192079[] = {c2_86559, Value(0.74)}; call(G.dim8_3669, undefined, t192079, uint32_t(2)); })}; invoke(t192075, NM(367), SITE(126247), t192076, uint32_t(6)); }); });
} }
if (less(({ const Value t192080[] = {Value(2.0)}; call(h4_86557, undefined, t192080, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_86562 = 0.0;
for (; (e_86562 < 3.0); (e_86562 = (e_86562 + 1.0))) {
(void)({ const Value t192082 = K_86453; ({ const Value t192083[] = {({ Value t192084 = add(X_86555, Value(0.2)); add(t192084, Value((e_86562 * 0.3))); }), ({ Value t192085 = add(X_86555, Value(0.42)); add(t192085, Value((e_86562 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_86562))), ({ const Value t192086[] = {c2_86559, Value(1.1)}; call(G.dim8_3669, undefined, t192086, uint32_t(2)); })}; invoke(t192082, NM(113), SITE(126248), t192083, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 108697
Value w14286(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value bam_86458 = c.fn->held_()[1];  Value X_86565 = c[0]; Value i_86566 = c[1]; Value h4_86567 = c[2]; 
Value c2_86568 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_86569 = add(X_86565, Value(1.9));
(void)f14269(X_86565, 0.22, 1.5, 0.04, K_86453, bam_86458);
{ double e_86570 = 0.0;
for (; (e_86570 < 4.0); (e_86570 = (e_86570 + 1.0))) {
{
Value u_86571 = add(X_86565, Value((e_86570 * 0.475))); double y_86572 = (0.12 + (0.06 * std::sin((num(u_86571) * 2.1))));
(void)({ const Value t192088 = K_86453; ({ const Value t192089[] = {listed({listed({u_86571, Value(y_86572), Value((0.2 + (0.05 * double(i32(e_86570) & i32(1.0)))))}), listed({add(u_86571, Value(0.475)), Value((y_86572 + 0.02)), Value((0.25 - (0.05 * double(i32(e_86570) & i32(1.0)))))}), listed({add(u_86571, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_86570) & i32(1.0)))))}), listed({u_86571, Value(1.2), Value((0.2 + (0.05 * double(i32(e_86570) & i32(1.0)))))})}), element(c2_86568, Jmod(({ double t192090 = (num(i_86566) * 4.0); (t192090 + e_86570); }), 4.0))}; invoke(t192088, NM(801), SITE(126249), t192089, uint32_t(2)); }); });
}
} }
(void)({ const Value t192091 = K_86453; ({ const Value t192092[] = {X_86565, E2_86569, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t192091, NM(367), SITE(126250), t192092, uint32_t(6)); }); });
return undefined;
}
// r 110173
Value w14354(const Call& c) { Globals& G = *now_; (void)c;   const Value w_86934 = c.fn->held_()[0]; const Value v_86941 = c.fn->held_()[1];  Value n4_86945 = c[0]; 
return ({ const Value t193524[] = {get(w_86934, NM(137), SITE(127036)), add(Value(964.0), n4_86945), get(v_86941, NM(141), SITE(127037))}; call(G.hash_260, undefined, t193524, uint32_t(3)); });
}
// ground5 110903
Value f14410(Value p_87151, Value side7_87152, Value d_87153, Value sc_87129) { 
return (less(d_87153, Value(0.5), 0) ? Value((num(get(p_87151, NM(221), SITE(127349))) - 0.02)) : ({ const Value t193970 = sc_87129; ({ const Value t193971[] = {p_87151, side7_87152, add((less(side7_87152, Value(0.0), 0) ? get(p_87151, NM(1698), SITE(127350)) : get(p_87151, NM(1699), SITE(127351))), d_87153), get(p_87151, NM(78), SITE(127352))}; invoke(t193970, NM(1203), SITE(127353), t193971, uint32_t(4)); }); }));
}
// function 111248
Value w14479(const Call& c) { (void)c;     Value f3_87492 = c[0]; 
return add(get(f3_87492, NM(1714), SITE(127711)), Value(0.8));
}
// function 111325
Value w14496(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_87553 = c.fn->held_()[0]; const Value F7_87558 = c.fn->held_()[1]; const Value s2_87582 = c.fn->held_()[2]; const Value side7_87579 = c.fn->held_()[3];  Value v_87583 = c[0]; 
return ({ const Value t194703 = self; ({ const Value t194704[] = {h4_87553, ({ const Value t194705[] = {s2_87582}; call(F7_87558, undefined, t194705, uint32_t(1)); }), Value((num(side7_87579) * num(({ const Value t194706 = v_87583; truthy(t194706) ? t194706 : Value(0.01); }))))}; invoke(t194703, NM(279), SITE(127807), t194704, uint32_t(3)); }); });
}
// function 111468
Value w14526(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_87720 = c.fn->held_()[0]; const Value S110_87721 = c.fn->held_()[1]; const Value F7_87713 = c.fn->held_()[2]; const Value r0_87728 = c.fn->held_()[3]; const Value L3_87712 = c.fn->held_()[4]; const Value pt_87714 = c.fn->held_()[5]; const double l0_87727 = num(c.fn->held_()[6]); const double H6_87724 = num(c.fn->held_()[7]); const Value fine_87718 = c.fn->held_()[8]; const Value sc_87711 = c.fn->held_()[9]; const Value at15_87729 = c.fn->held_()[10]; const bool glass3_87726 = truthy(c.fn->held_()[11]); const Value q2_87710 = c.fn->held_()[12];  Value g_87777 = c[0]; Value n3_87778 = c[1]; 
if ((less(g_87777, S03_87720, 0) || less(g_87777, S110_87721, 3))) {
return undefined;
}
Value f3_87779 = ({ const Value t194840[] = {Value((num(g_87777) - 0.6))}; call(F7_87713, undefined, t194840, uint32_t(1)); }); Value e_87780 = ({ const Value t194841[] = {add(g_87777, Value(0.6))}; call(F7_87713, undefined, t194841, uint32_t(1)); }); double jl_87781 = (-7.7); Value jr_87782 = add(get(f3_87779, NM(1714), SITE(127875)), Value(0.7)); double G17_87783 = 5.6; Value c2_87784 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_87785 = f14512(f3_87779);
for (Walk t194842(listed({listed({f3_87779, Value(1.0)}), listed({e_87780, Value(0.94)})})); t194842.next();) { const Value t194843 = listOf(t194842.now()); Value p_87787 = element(t194843, 0.0); Value s2_87788 = element(t194843, 1.0);
{

(void)f14527(Value(l0_87727), Value(jl_87781), 0.0, H6_87724, c2_87784, L3_87712, pt_87714, p_87787, s2_87788);
(void)f14527(jr_87782, rr2_87785, 0.0, H6_87724, c2_87784, L3_87712, pt_87714, p_87787, s2_87788);
(void)f14527(Value(jl_87781), jr_87782, G17_87783, H6_87724, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_87712, pt_87714, p_87787, s2_87788);
}
}
for (Walk t194844(listed({listed({Value(jl_87781), Value(0.0), Value(jl_87781), Value(G17_87783), Value(0.7)}), listed({jr_87782, Value(0.0), jr_87782, Value(G17_87783), Value(0.62)}), listed({Value(jl_87781), Value(G17_87783), jr_87782, Value(G17_87783), Value(0.42)})})); t194844.next();) { const Value t194845 = listOf(t194844.now()); Value x02_87795 = element(t194845, 0.0); Value y02_87796 = element(t194845, 1.0); Value x12_87797 = element(t194845, 2.0); Value y12_87798 = element(t194845, 3.0); Value s2_87799 = element(t194845, 4.0);
(void)({ const Value t194846 = L3_87712; ({ const Value t194847[] = {({ const Value t194848[] = {f3_87779, x02_87795, y02_87796}; call(pt_87714, undefined, t194848, uint32_t(3)); }), ({ const Value t194849[] = {e_87780, x02_87795, y02_87796}; call(pt_87714, undefined, t194849, uint32_t(3)); }), ({ const Value t194850[] = {e_87780, x12_87797, y12_87798}; call(pt_87714, undefined, t194850, uint32_t(3)); }), ({ const Value t194851[] = {f3_87779, x12_87797, y12_87798}; call(pt_87714, undefined, t194851, uint32_t(3)); }), ({ const Value t194852[] = {c2_87784, s2_87799}; call(G.dim10_3767, undefined, t194852, uint32_t(2)); }), Value(18.0)}; invoke(t194846, NM(1663), SITE(127876), t194847, uint32_t(6)); }); });
}

(void)f14528((-0.9), 0.9, jl_87781, jr_87782, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F7_87713, g_87777, L3_87712, pt_87714);
(void)f14528((-0.33), 0.33, jl_87781, jr_87782, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F7_87713, g_87777, L3_87712, pt_87714);
if (truthy(fine_87718)) {
{
{ double x_87808 = jl_87781;
for (; ({ double t194854 = x_87808; (t194854 < (num(jr_87782) - 0.3)); }); (void)(x_87808 = (x_87808 + 1.2))) {
{
(void)({ double t194855 = x_87808; double t194856 = Jmin(num(jr_87782), (x_87808 + 0.6)); f14528((-0.9), (-0.5), t194855, Value(t194856), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F7_87713, g_87777, L3_87712, pt_87714); });
(void)({ double t194857 = Jmin(num(jr_87782), (x_87808 + 0.6)); double t194858 = Jmin(num(jr_87782), (x_87808 + 1.2)); f14528(0.5, 0.9, t194857, Value(t194858), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F7_87713, g_87777, L3_87712, pt_87714); });
}
} }
}
}
(void)({ const Value t194859 = sc_87711; ({ const Value t194860[] = {L3_87712, ({ const Value t194861[] = {Value((num(g_87777) - 0.98))}; call(F7_87713, undefined, t194861, uint32_t(1)); }), at15_87729, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t194859, NM(1031), SITE(127877), t194860, uint32_t(10)); }); });
(void)({ const Value t194862 = sc_87711; ({ const Value t194863[] = {L3_87712, ({ const Value t194864[] = {Value((num(g_87777) - 0.9))}; call(F7_87713, undefined, t194864, uint32_t(1)); }), at15_87729, Value((num(jr_87782) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t194862, NM(1031), SITE(127878), t194863, uint32_t(10)); }); });
if (glass3_87726) {
{
double h1_87809 = 9.9; double lo_87810 = (-8.85); Value ro_87811 = add(get(f3_87779, NM(1714), SITE(127879)), Value(1.85)); Value p_87812 = ({ const Value t194865[] = {Value((num(g_87777) - 1.5))}; call(F7_87713, undefined, t194865, uint32_t(1)); }); Value r_87813 = ({ const Value t194866[] = {add(g_87777, Value(1.5))}; call(F7_87713, undefined, t194866, uint32_t(1)); }); Value W9_87814 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t194867(listed({p_87812, r_87813})); t194867.next();) { Value m3_87819 = t194867.now();
{
(void)({ Value t194868 = listed({m3_87819, Value(lo_87810), Value(7.6)}); f14529(t194868, listed({m3_87819, ro_87811}), W9_87814, L3_87712, pt_87714, h1_87809); });
(void)({ const Value t194869 = L3_87712; ({ const Value t194870[] = {({ const Value t194871[] = {m3_87819, Value(lo_87810), Value((-1.6))}; call(pt_87714, undefined, t194871, uint32_t(3)); }), ({ const Value t194872[] = {m3_87819, Value((lo_87810 + 0.32)), Value((-1.6))}; call(pt_87714, undefined, t194872, uint32_t(3)); }), ({ const Value t194873[] = {m3_87819, Value((lo_87810 + 0.32)), Value(7.7)}; call(pt_87714, undefined, t194873, uint32_t(3)); }), ({ const Value t194874[] = {m3_87819, Value(lo_87810), Value(7.7)}; call(pt_87714, undefined, t194874, uint32_t(3)); }), W9_87814, Value(3.0)}; invoke(t194869, NM(1663), SITE(127880), t194870, uint32_t(6)); }); });
(void)({ const Value t194875 = L3_87712; ({ const Value t194876[] = {({ const Value t194877[] = {m3_87819, Value((num(ro_87811) - 0.32)), Value((-1.6))}; call(pt_87714, undefined, t194877, uint32_t(3)); }), ({ const Value t194878[] = {m3_87819, ro_87811, Value((-1.6))}; call(pt_87714, undefined, t194878, uint32_t(3)); }), ({ const Value t194879[] = {m3_87819, ro_87811, Value(7.7)}; call(pt_87714, undefined, t194879, uint32_t(3)); }), ({ const Value t194880[] = {m3_87819, Value((num(ro_87811) - 0.32)), Value(7.7)}; call(pt_87714, undefined, t194880, uint32_t(3)); }), W9_87814, Value(3.0)}; invoke(t194875, NM(1663), SITE(127881), t194876, uint32_t(6)); }); });
}
}
(void)({ Value t194882 = listed({p_87812, Value(lo_87810), Value((-1.6))}); Value t194883 = listed({r_87813, Value(lo_87810)}); f14529(t194882, t194883, ({ const Value t194881[] = {W9_87814, Value(0.84)}; call(G.dim10_3767, undefined, t194881, uint32_t(2)); }), L3_87712, pt_87714, h1_87809); });
(void)({ Value t194885 = listed({p_87812, ro_87811, Value((-1.6))}); Value t194886 = listed({r_87813, ro_87811}); f14529(t194885, t194886, ({ const Value t194884[] = {W9_87814, Value(0.74)}; call(G.dim10_3767, undefined, t194884, uint32_t(2)); }), L3_87712, pt_87714, h1_87809); });
(void)({ const Value t194887 = L3_87712; ({ const Value t194888[] = {({ const Value t194889[] = {p_87812, Value(lo_87810), Value(h1_87809)}; call(pt_87714, undefined, t194889, uint32_t(3)); }), ({ const Value t194890[] = {p_87812, ro_87811, Value(h1_87809)}; call(pt_87714, undefined, t194890, uint32_t(3)); }), ({ const Value t194891[] = {r_87813, ro_87811, Value(h1_87809)}; call(pt_87714, undefined, t194891, uint32_t(3)); }), ({ const Value t194892[] = {r_87813, Value(lo_87810), Value(h1_87809)}; call(pt_87714, undefined, t194892, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t194887, NM(1663), SITE(127882), t194888, uint32_t(6)); }); });
for (Walk t194893(listed({p_87812, r_87813})); t194893.next();) { Value m3_87820 = t194893.now();
{
Value m22_87821 = ({ const Value t194894[] = {({ Value t194895 = get(m3_87820, NM(78), SITE(127883)); add(t194895, Value((equal(m3_87820, p_87812) ? (-0.03) : 0.03))); })}; call(F7_87713, undefined, t194894, uint32_t(1)); });
(void)({ const Value t194896 = L3_87712; ({ const Value t194897[] = {({ const Value t194898[] = {m22_87821, Value(lo_87810), Value(7.95)}; call(pt_87714, undefined, t194898, uint32_t(3)); }), ({ const Value t194899[] = {m22_87821, ro_87811, Value(7.95)}; call(pt_87714, undefined, t194899, uint32_t(3)); }), ({ const Value t194900[] = {m22_87821, ro_87811, Value(8.25)}; call(pt_87714, undefined, t194900, uint32_t(3)); }), ({ const Value t194901[] = {m22_87821, Value(lo_87810), Value(8.25)}; call(pt_87714, undefined, t194901, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t194896, NM(1663), SITE(127884), t194897, uint32_t(6)); }); });
}
}
if ((({ Value t194902 = get(q2_87710, NM(115), SITE(127885)); equal(t194902, Value((truthy(n3_87778) ? (-1.0) : 1.0))); }) && (equal(n3_87778, Value(0.0)) || equal(n3_87778, Value((num(lengthOf(get(q2_87710, NM(1622), SITE(127886)), SITE(127887))) - 1.0)))))) {
{
Value s2_87822 = (truthy(n3_87778) ? r_87813 : p_87812);
(void)({ const Value t194903 = sc_87711; ({ const Value t194904[] = {L3_87712, s2_87822, at15_87729, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_87809), Value(3.0)}; invoke(t194903, NM(1031), SITE(127888), t194904, uint32_t(10)); }); });
(void)({ const Value t194905 = sc_87711; ({ const Value t194906[] = {L3_87712, s2_87822, at15_87729, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_87809), Value(3.0)}; invoke(t194905, NM(1031), SITE(127889), t194906, uint32_t(10)); }); });
(void)({ const Value t194907 = L3_87712; ({ const Value t194908[] = {({ const Value t194909[] = {s2_87822, Value((-5.8)), Value(10.2)}; call(pt_87714, undefined, t194909, uint32_t(3)); }), ({ const Value t194910[] = {s2_87822, Value(0.6), Value(10.2)}; call(pt_87714, undefined, t194910, uint32_t(3)); }), ({ const Value t194911[] = {s2_87822, Value(0.6), Value(11.25)}; call(pt_87714, undefined, t194911, uint32_t(3)); }), ({ const Value t194912[] = {s2_87822, Value((-5.8)), Value(11.25)}; call(pt_87714, undefined, t194912, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t194907, NM(1663), SITE(127890), t194908, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// one9 111534
Value f14541(Value p_87885) { 
double l_87886 = num(({ const Value t195036 = ({ const Value t195034 = global(NM(14), SITE(127965)); ({ Arr* t195035 = array(1); spread(t195035, p_87885); const Value t195035r = invoke(t195034, NM(1789), SITE(127966), t195035->a, uint32_t(t195035->n)); keep(t195035); t195035r; }); }); truthy(t195036) ? t195036 : Value(1.0); }));
return ({ const Value t195037 = p_87885; ({ const Value t195038[] = {Value(function(w14542, "", 1, {Value(l_87886)}, 2))}; invoke(t195037, NM(16), SITE(127967), t195038, uint32_t(1)); }); });
}
// function 112048
Value w14663(const Call& c) { (void)c;     Value e_88455 = c[0]; 
return Value((({ Value t195781 = element(e_88455, 1.0); (num(t195781) - num(element(e_88455, 0.0))); }) > 1.8));
}
// green3 112253
Value w14703(const Call& c) { (void)c;     Value c2_88673 = c[0]; 
return ({ const Value t196065 = ({ const Value t196063 = c2_88673; !truthy(t196063) ? t196063 : Value(({ Value t196062 = element(c2_88673, 1.0); less(t196062, Value((num(element(c2_88673, 0.0)) * 1.06)), 1); })); }); !truthy(t196065) ? t196065 : Value(({ Value t196064 = element(c2_88673, 1.0); less(t196064, Value((num(element(c2_88673, 2.0)) * 1.12)), 1); })); });
}
// between3 113919
Value w14783(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88859 = c[0]; Value b_88860 = c[1]; 
return add(a2_88859, Value(({ double t196399 = (num(b_88860) - num(a2_88859)); (t196399 * num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)))); })));
}
// florida 115462
Value w14826(const Call& c) { (void)c;     Value R5_89073 = c[0]; 
return (truthy(get(R5_89073, NM(1607), SITE(129500))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// stake 115941
Value w14882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89252 = c[0]; Value side7_89253 = c[1]; Value o_89254 = c[2]; 
double O2_89255 = Jround(num(o_89254)); double k_89256 = (((num(i_89252) * 4096.0) + O2_89255) * num(side7_89253)); Value M7_89257 = ({ const Value t197452 = self; Value t197451 = get(t197452, NM(3258), SITE(129881)); if (t197451.none()) { t197451 = construct(global(NM(423), SITE(129883)), nullptr, uint32_t(0)); set(t197452, NM(3258), t197451, SITE(129882)); } t197451; });
Value v_89258 = ({ const Value t197453 = M7_89257; ({ const Value t197454[] = {Value(k_89256)}; invoke(t197453, NM(197), SITE(129884), t197454, uint32_t(1)); }); });
if (({ Value t197455 = v_89258; equal(t197455, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89257, NM(198), SITE(129885)), Value(6000.0), 1)) {
(void)({ const Value t197456 = M7_89257; invoke(t197456, NM(199), SITE(129886), nullptr, uint32_t(0)); });
}
Value p_89259 = ({ const Value t197457 = self; ({ const Value t197458[] = {i_89252}; invoke(t197457, NM(3259), SITE(129887), t197458, uint32_t(1)); }); }); Value c2_89260 = ({ const Value t197459 = get(self, NM(153), SITE(129888)); ({ const Value t197460[] = {Value((num(i_89252) * 40.0)), ({ const Value t197461[] = {p_89259, Value((num(side7_89253) * O2_89255))}; call(G.bow2_3475, undefined, t197461, uint32_t(2)); })}; invoke(t197459, NM(975), SITE(129889), t197460, uint32_t(2)); }); });
(void)({ const Value t197462 = M7_89257; ({ const Value t197463[] = {Value(k_89256), (v_89258 = listed({({ const Value t197464 = self; ({ const Value t197465[] = {p_89259, side7_89253, Value(O2_89255), ({ const Value t197466 = self; ({ const Value t197467[] = {p_89259, Value((num(side7_89253) * O2_89255))}; invoke(t197466, NM(1707), SITE(129890), t197467, uint32_t(2)); }); })}; invoke(t197464, NM(1385), SITE(129891), t197465, uint32_t(4)); }); }), element(c2_89260, 0.0), element(c2_89260, 2.0), null, null}))}; invoke(t197462, NM(200), SITE(129892), t197463, uint32_t(2)); }); });
}
}
return v_89258;
}
// W9 117076
Value f15078(Value X_90325, double k_90326, Value side7_90224) { Globals& G = *now_; 
return listed({({ const Value t199542[] = {X_90325}; call(G.toFro3_3986, undefined, t199542, uint32_t(1)); }), Value((num(side7_90224) * (3.0 + (3.4 * k_90326))))});
}
// paint 118000
Value w15197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91195 = c[0]; 
Value m3_91196 = ({ const Value t201355 = self; ({ const Value t201356[] = {q2_91195}; invoke(t201355, NM(3306), SITE(133638), t201356, uint32_t(1)); }); });
Value r_91197 = undefined;
do {
(void)(r_91197 = ({ const Value t201357 = m3_91196; invoke(t201357, NM(526), SITE(133639), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_91197, NM(1004), SITE(133640))));
return get(r_91197, NM(527), SITE(133641));
}
// grad 118456
Value w15239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91402 = c[0]; Value g_91403 = c[1]; Value stops2_91404 = c[2]; 
for (Walk t202024(stops2_91404); t202024.next();) { const Value t202025 = listOf(t202024.now()); Value t_91405 = element(t202025, 0.0); Value col_91406 = element(t202025, 1.0); Value t202026 = element(t202025, 2.0); if (t202026.undef()) t202026 = Value(1.0); Value a2_91407 = t202026;
(void)({ const Value t202027 = g_91403; ({ const Value t202028[] = {t_91405, ({ const Value t202029 = self; ({ const Value t202030[] = {col_91406, a2_91407}; invoke(t202029, NM(263), SITE(134345), t202030, uint32_t(2)); }); })}; invoke(t202027, NM(45), SITE(134346), t202028, uint32_t(2)); }); });
}
(void)({ const Value t202031 = g_91403; set(get(self, NM(160), SITE(134347)), NM(27), t202031, SITE(134348)); t202031; });
(void)({ const Value t202032 = get(self, NM(160), SITE(134349)); ({ const Value t202033[] = {p_91402}; invoke(t202032, NM(182), SITE(134350), t202033, uint32_t(1)); }); });
return undefined;
}
// back 120486
Value w15341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91730 = c[0]; 
(void)({ const Value t202869 = P15_91730; ({ const Value t202870[] = {TX(9054), Value(0.5), TX(2576), Value(0.7)}; invoke(t202869, NM(204), SITE(134670), t202870, uint32_t(4)); }); });
(void)({ const Value t202871[] = {P15_91730, TX(9055)}; call(G.line5_4048, undefined, t202871, uint32_t(2)); });
(void)({ const Value t202872 = P15_91730; ({ const Value t202873[] = {({ const Value t202874[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_4027, undefined, t202874, uint32_t(5)); }), Value(0.7), TX(2603), Value(0.8)}; invoke(t202872, NM(204), SITE(134671), t202873, uint32_t(4)); }); });
(void)({ const Value t202875[] = {P15_91730, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(9056), Value(false), Value(2.2)}; call(G.lam_7252, undefined, t202875, uint32_t(5)); });
(void)({ const Value t202876 = P15_91730; ({ const Value t202877[] = {TX(362), ({ const Value t202878[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx2_4025, undefined, t202878, uint32_t(5)); })}; invoke(t202876, NM(287), SITE(134672), t202877, uint32_t(2)); }); });
return undefined;
}
// first 120825
Value w15364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91801 = c[0]; Value back5_91802 = c[1]; 
double x_91803 = (truthy(back5_91802) ? 1.0 : (-1.0));
(void)({ const Value t203220 = P15_91801; ({ const Value t203221[] = {({ const Value t203222[] = {Value(Jmin((76.0 * x_91803), (101.0 * x_91803))), Value(244.0), Value(Jmax((76.0 * x_91803), (101.0 * x_91803))), Value(257.0), Value(3.0)}; call(G.bx2_4025, undefined, t203222, uint32_t(5)); }), TX(2619)}; invoke(t203220, NM(202), SITE(134770), t203221, uint32_t(2)); }); });
(void)({ const Value t203223 = P15_91801; ({ const Value t203224[] = {({ const Value t203225[] = {Value(Jmin((76.0 * x_91803), (101.0 * x_91803))), Value(244.0), Value(Jmax((76.0 * x_91803), (101.0 * x_91803))), Value(257.0), Value(3.0)}; call(G.bx2_4025, undefined, t203225, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t203223, NM(204), SITE(134771), t203224, uint32_t(4)); }); });
return undefined;
}
// nose 120924
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91830 = c[0]; 
(void)({ const Value t203345 = P15_91830; ({ const Value t203346[] = {({ const Value t203347[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t203347, uint32_t(7)); }), TX(289), Value(0.25)}; invoke(t203345, NM(202), SITE(134802), t203346, uint32_t(3)); }); });
(void)({ Value t203348 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4930(P15_91830, t203348, made(SHAPE(2123), {Value(0.0)})); });
(void)({ const Value t203349 = P15_91830; ({ const Value t203350[] = {TX(9084), Value(2.6), TX(242), Value(1.0)}; invoke(t203349, NM(204), SITE(134803), t203350, uint32_t(4)); }); });
(void)({ const Value t203351[] = {P15_91830, Value(201.0), Value(104.0)}; call(G.wipe2_4042, undefined, t203351, uint32_t(3)); });
(void)({ const Value t203352 = P15_91830; ({ const Value t203353[] = {TX(9085), Value(0.7), TX(2576), Value(0.7)}; invoke(t203352, NM(204), SITE(134804), t203353, uint32_t(4)); }); });
Value d_91831 = ({ const Value t203354[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_4027, undefined, t203354, uint32_t(7)); });
(void)({ const Value t203355[] = {P15_91830, d_91831, Value(96.0), Value(128.0)}; call(G.hole2_4050, undefined, t203355, uint32_t(4)); });
(void)({ const Value t203356[] = {P15_91830, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2603), Value(0.7), Value(1.4)}; call(G.slats_4049, undefined, t203356, uint32_t(9)); });
(void)({ const Value t203357 = P15_91830; ({ const Value t203358[] = {d_91831, Value(1.6), TX(363), Value(0.8)}; invoke(t203357, NM(204), SITE(134805), t203358, uint32_t(4)); }); });
for (Walk t203359(listed({Value(82.0), Value(102.0)})); t203359.next();) { Value x_91832 = t203359.now();
{
(void)({ const Value t203360 = P15_91830; ({ const Value t203361[] = {TX(212), ({ const Value t203362[] = {Value((num(x_91832) - 8.0)), Value(98.0), add(x_91832, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx2_4025, undefined, t203362, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t203360, NM(287), SITE(134806), t203361, uint32_t(3)); }); });
(void)({ const Value t203363 = P15_91830; ({ const Value t203364[] = {({ const Value t203365[] = {Value((num(x_91832) - 8.0)), Value(98.0), add(x_91832, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx2_4025, undefined, t203365, uint32_t(5)); }), Value(1.2), TX(363), Value(1.0)}; invoke(t203363, NM(570), SITE(134807), t203364, uint32_t(4)); }); });
}
}
(void)({ const Value t203366 = P15_91830; ({ const Value t203367[] = {TX(1937), ({ const Value t203368[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx2_4025, undefined, t203368, uint32_t(5)); })}; invoke(t203366, NM(287), SITE(134808), t203367, uint32_t(2)); }); });
(void)({ const Value t203369 = P15_91830; ({ const Value t203370[] = {({ const Value t203371[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx2_4025, undefined, t203371, uint32_t(5)); }), TX(2581)}; invoke(t203369, NM(127), SITE(134809), t203370, uint32_t(2)); }); });
(void)({ const Value t203372[] = {P15_91830, Value(48.0), Value(72.0), TX(387), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7255, undefined, t203372, uint32_t(7)); });
(void)({ const Value t203373 = P15_91830; ({ const Value t203374[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t203373, NM(631), SITE(134810), t203374, uint32_t(4)); }); });
for (Walk t203375(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t203375.next();) { Value x_91833 = t203375.now();
(void)({ const Value t203376 = P15_91830; ({ const Value t203377[] = {({ const Value t203378[] = {Value((num(x_91833) - 3.0)), Value(352.0), add(x_91833, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx2_4025, undefined, t203378, uint32_t(5)); }), TX(365)}; invoke(t203376, NM(202), SITE(134811), t203377, uint32_t(2)); }); });
}
(void)({ const Value t203379 = P15_91830; ({ const Value t203380[] = {({ const Value t203381[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx2_4025, undefined, t203381, uint32_t(5)); }), TX(365)}; invoke(t203379, NM(127), SITE(134812), t203380, uint32_t(2)); }); });
return undefined;
}
// nose 121952
Value w15448(const Call& c) { (void)c;   const Value q2_91986 = c.fn->held_()[0];  Value P15_91987 = c[0]; 
(void)({ Value t204524 = get(q2_91986, NM(78), SITE(135129)); f4934(P15_91987, t204524, get(q2_91986, NM(2590), SITE(135130))); });
return undefined;
}
// rim3 130910
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94123 = c[0]; Value r_94124 = c[1]; Value t_94125 = c[2]; Value t219495 = c[3]; if (t219495.undef()) t219495 = TX(10898); Value col_94126 = t219495; Value t219496 = c[4]; if (t219496.undef()) t219496 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit7_94127 = t219496; 
Value e_94128 = ({ const Value t219497[] = {Value(0.0), Value(0.0), r_94124}; call(G.el_4267, undefined, t219497, uint32_t(3)); });
(void)({ const Value t219498 = P15_94123; ({ const Value t219499[] = {e_94128, t_94125, col_94126, Value(1.0)}; invoke(t219498, NM(204), SITE(140372), t219499, uint32_t(4)); }); });
(void)({ const Value t219500 = P15_94123; ({ const Value t219501[] = {({ const Value t219502[] = {Value(0.0), Value(0.0), Value((num(r_94124) - (num(t_94125) * 0.32)))}; call(G.el_4267, undefined, t219502, uint32_t(3)); }), Value((num(t_94125) * 0.3)), TX(242), Value(0.5)}; invoke(t219500, NM(204), SITE(140373), t219501, uint32_t(4)); }); });
(void)({ const Value t219503 = P15_94123; ({ const Value t219504[] = {glue({TX(260), Value(((-num(r_94124)) * 0.82)), TX(1), Value(({ double t219505 = (num(r_94124) * 0.57); (t219505 + (num(t_94125) * 0.2)); })), TX(6762), add(r_94124, Value((num(t_94125) * 0.2))), TX(1), add(r_94124, Value((num(t_94125) * 0.2))), TX(6921), Value((num(r_94124) * 0.82)), TX(1), Value(({ double t219506 = (num(r_94124) * 0.57); (t219506 + (num(t_94125) * 0.2)); }))}), Value((num(t_94125) * 0.22)), lit7_94127, Value(0.55)}; invoke(t219503, NM(204), SITE(140374), t219504, uint32_t(4)); }); });
return undefined;
}
// pump 132609
Value w15999(const Call& c) { (void)c;     Value t_94489 = c[0]; 
return Value(!!truthy(get(t_94489, NM(2542), SITE(141516))));
}
// rear 132917
Value w16021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94614 = c[0]; 
Value D10_94615 = ({ const Value t222877[] = {G.B37_4302}; call(G.sym_4232, undefined, t222877, uint32_t(1)); });
(void)({ const Value t222878 = P15_94614; ({ const Value t222879[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t222878, NM(719), SITE(141682), t222879, uint32_t(3)); }); });
(void)({ const Value t222880[] = {P15_94614, Value(118.0), Value(14.0), Value(30.0)}; call(G.under9_4238, undefined, t222880, uint32_t(4)); });
Value X_94616 = TX(12346);
(void)({ const Value t222881 = P15_94614; ({ const Value t222882[] = {X_94616, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2603)})})}; invoke(t222881, NM(266), SITE(141683), t222882, uint32_t(4)); }); });
(void)({ const Value t222883 = P15_94614; ({ const Value t222884[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t222883, NM(898), SITE(141684), t222884, uint32_t(5)); }); });
(void)({ const Value t222885 = P15_94614; ({ const Value t222886[] = {D10_94615}; invoke(t222885, NM(202), SITE(141685), t222886, uint32_t(1)); }); });
(void)({ const Value t222887[] = {P15_94614, D10_94615, Value(83.2), Value(30.0), Value(133.0)}; call(G.round12_4236, undefined, t222887, uint32_t(5)); });
(void)({ const Value t222888 = P15_94614; ({ const Value t222889[] = {TX(12347), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t222888, NM(127), SITE(141686), t222889, uint32_t(3)); }); });
Value V5_94617 = TX(12348);
(void)({ const Value t222890 = P15_94614; ({ const Value t222891[] = {V5_94617, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222890, NM(127), SITE(141687), t222891, uint32_t(2)); }); });
for (Walk t222892(listed({Value(87.0), Value(89.6), Value(92.2)})); t222892.next();) { Value y_94623 = t222892.now();
(void)({ const Value t222893 = P15_94614; ({ const Value t222894[] = {glue({TX(12349), y_94623, TX(241), Value((69.4 - ((num(y_94623) - 87.0) * 0.56))), TX(1), y_94623}), Value(0.5), TX(242), Value(0.9)}; invoke(t222893, NM(570), SITE(141688), t222894, uint32_t(4)); }); });
}
(void)({ const Value t222895 = P15_94614; ({ const Value t222896[] = {V5_94617, Value(0.35), TX(2576), Value(0.7)}; invoke(t222895, NM(570), SITE(141689), t222896, uint32_t(4)); }); });
(void)({ const Value t222897 = P15_94614; ({ const Value t222898[] = {TX(12350), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.6), TX(356), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t222897, NM(1869), SITE(141690), t222898, uint32_t(4)); }); });
(void)({ const Value t222899 = P15_94614; ({ const Value t222900[] = {TX(12351), Value(0.5), TX(2576), Value(0.8)}; invoke(t222899, NM(570), SITE(141691), t222900, uint32_t(4)); }); });
(void)({ const Value t222901 = P15_94614; ({ const Value t222902[] = {TX(12352), Value(0.5), TX(2576), Value(0.7)}; invoke(t222901, NM(204), SITE(141692), t222902, uint32_t(4)); }); });
Value W9_94618 = TX(12353);
(void)({ const Value t222903[] = {P15_94614, W9_94618, TX(12354), Value(100.0), Value(125.0)}; call(G.pane7_4239, undefined, t222903, uint32_t(5)); });
(void)({ const Value t222904 = P15_94614; ({ const Value t222905[] = {W9_94618, Value(0.5), TX(2581), Value(0.8)}; invoke(t222904, NM(204), SITE(141693), t222905, uint32_t(4)); }); });
{ double y_94624 = 103.0;
for (; (y_94624 < 124.0); (void)(y_94624 = (y_94624 + 3.0))) {
(void)({ const Value t222907 = P15_94614; ({ const Value t222908[] = {glue({TX(12355), Value(y_94624), TX(2600), Value((y_94624 + 1.4)), TX(12356), Value(y_94624)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t222907, NM(204), SITE(141694), t222908, uint32_t(4)); }); });
} }
Value L3_94619 = TX(12357);
(void)({ const Value t222909 = P15_94614; ({ const Value t222910[] = {L3_94619, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t222909, NM(266), SITE(141695), t222910, uint32_t(4)); }); });
(void)({ const Value t222911 = P15_94614; ({ const Value t222912[] = {TX(12358), Value(0.35), TX(289), Value(0.7)}; invoke(t222911, NM(204), SITE(141696), t222912, uint32_t(4)); }); });
(void)({ const Value t222913 = P15_94614; ({ const Value t222914[] = {TX(12359), Value(0.55), TX(2576), Value(0.85)}; invoke(t222913, NM(204), SITE(141697), t222914, uint32_t(4)); }); });
(void)({ const Value t222915 = P15_94614; ({ const Value t222916[] = {({ const Value t222917[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_4234, undefined, t222917, uint32_t(4)); }), TX(2619)}; invoke(t222915, NM(202), SITE(141698), t222916, uint32_t(2)); }); });
(void)({ const Value t222918 = P15_94614; ({ const Value t222919[] = {({ const Value t222920[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_4234, undefined, t222920, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t222918, NM(202), SITE(141699), t222919, uint32_t(2)); }); });
(void)({ const Value t222921 = P15_94614; ({ const Value t222922[] = {({ const Value t222923[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4234, undefined, t222923, uint32_t(3)); }), TX(242)}; invoke(t222921, NM(202), SITE(141700), t222922, uint32_t(2)); }); });
(void)({ const Value t222924 = P15_94614; ({ const Value t222925[] = {({ const Value t222926[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4234, undefined, t222926, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.8)}; invoke(t222924, NM(204), SITE(141701), t222925, uint32_t(4)); }); });
(void)({ const Value t222927 = P15_94614; ({ const Value t222928[] = {({ const Value t222929[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_4235, undefined, t222929, uint32_t(5)); }), TX(2619), Value(0.9)}; invoke(t222927, NM(202), SITE(141702), t222928, uint32_t(3)); }); });
(void)({ const Value t222930 = P15_94614; ({ const Value t222931[] = {({ const Value t222932[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_4235, undefined, t222932, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t222930, NM(202), SITE(141703), t222931, uint32_t(2)); }); });
(void)({ const Value t222933 = P15_94614; ({ const Value t222934[] = {TX(12360), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t222933, NM(266), SITE(141704), t222934, uint32_t(4)); }); });
Value R5_94620 = TX(12361);
(void)({ const Value t222935 = P15_94614; ({ const Value t222936[] = {R5_94620, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(0.7), TX(356), Value(0.26)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t222935, NM(266), SITE(141705), t222936, uint32_t(4)); }); });
(void)({ const Value t222937 = P15_94614; ({ const Value t222938[] = {TX(12362), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t222937, NM(1869), SITE(141706), t222938, uint32_t(4)); }); });
(void)({ const Value t222939 = P15_94614; ({ const Value t222940[] = {R5_94620, Value(0.35), TX(2576), Value(0.5)}; invoke(t222939, NM(204), SITE(141707), t222940, uint32_t(4)); }); });
(void)({ const Value t222941 = P15_94614; ({ const Value t222942[] = {({ const Value t222943[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_4235, undefined, t222943, uint32_t(5)); }), TX(242)}; invoke(t222941, NM(202), SITE(141708), t222942, uint32_t(2)); }); });
Value T5_94621 = TX(12363);
(void)({ const Value t222944 = P15_94614; ({ const Value t222945[] = {T5_94621, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t222944, NM(127), SITE(141709), t222945, uint32_t(2)); }); });
(void)({ const Value t222946 = P15_94614; ({ const Value t222947[] = {T5_94621, Value(0.4), TX(2576), Value(0.8)}; invoke(t222946, NM(570), SITE(141710), t222947, uint32_t(4)); }); });
(void)({ const Value t222948 = P15_94614; ({ const Value t222949[] = {TX(47), TX(12364), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t222948, NM(287), SITE(141711), t222949, uint32_t(3)); }); });
(void)({ const Value t222950 = P15_94614; ({ const Value t222951[] = {TX(12365), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t222950, NM(127), SITE(141712), t222951, uint32_t(3)); }); });
for (Walk t222952(listed({Value(44.8), Value(57.6)})); t222952.next();) { Value x_94625 = t222952.now();
(void)({ const Value t222953 = P15_94614; ({ const Value t222954[] = {glue({TX(260), x_94625, TX(12366), x_94625, TX(12367)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t222953, NM(570), SITE(141713), t222954, uint32_t(4)); }); });
}
{ double y_94626 = 70.0;
for (; (y_94626 < 78.0); (void)(y_94626 = (y_94626 + 1.3))) {
(void)({ const Value t222956 = P15_94614; ({ const Value t222957[] = {glue({TX(12368), Value(y_94626), TX(241), Value((70.0 - (Jmax(0.0, (y_94626 - 70.0)) * 0.95))), TX(1), Value(y_94626)}), Value(0.2), TX(242), Value(0.35)}; invoke(t222956, NM(570), SITE(141714), t222957, uint32_t(4)); }); });
} }
(void)({ const Value t222958 = P15_94614; ({ const Value t222959[] = {TX(1937), TX(12369), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t222958, NM(287), SITE(141715), t222959, uint32_t(3)); }); });
(void)({ const Value t222960 = P15_94614; ({ const Value t222961[] = {TX(2595), TX(12370), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t222960, NM(287), SITE(141716), t222961, uint32_t(3)); }); });
(void)({ const Value t222962 = P15_94614; ({ const Value t222963[] = {TX(12371), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(242), Value(0.24)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t222962, NM(1869), SITE(141717), t222963, uint32_t(4)); }); });
(void)({ const Value t222964 = P15_94614; ({ const Value t222965[] = {TX(12372), Value(0.7), TX(242), Value(0.9)}; invoke(t222964, NM(570), SITE(141718), t222965, uint32_t(4)); }); });
(void)({ const Value t222966 = P15_94614; ({ const Value t222967[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t222966, NM(631), SITE(141719), t222967, uint32_t(4)); }); });
(void)({ const Value t222968 = P15_94614; ({ const Value t222969[] = {TX(12373), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t222968, NM(266), SITE(141720), t222969, uint32_t(4)); }); });
Value U2_94622 = ({ const Value t222970[] = {TX(12374)}; call(G.sym_4232, undefined, t222970, uint32_t(1)); });
(void)({ const Value t222971 = P15_94614; ({ const Value t222972[] = {U2_94622, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t222971, NM(202), SITE(141721), t222972, uint32_t(2)); }); });
(void)({ const Value t222973 = P15_94614; ({ const Value t222974[] = {U2_94622, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.3), TX(242), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t222973, NM(266), SITE(141722), t222974, uint32_t(4)); }); });
(void)({ const Value t222975 = P15_94614; ({ const Value t222976[] = {TX(12375), Value(0.5), TX(242), Value(0.9)}; invoke(t222975, NM(204), SITE(141723), t222976, uint32_t(4)); }); });
(void)({ const Value t222977 = P15_94614; ({ const Value t222978[] = {TX(12376), Value(0.4), TX(2619), Value(0.55)}; invoke(t222977, NM(204), SITE(141724), t222978, uint32_t(4)); }); });
(void)({ const Value t222979 = P15_94614; ({ const Value t222980[] = {TX(12377), Value(0.9), TX(242), Value(0.95)}; invoke(t222979, NM(204), SITE(141725), t222980, uint32_t(4)); }); });
(void)({ const Value t222981 = P15_94614; ({ const Value t222982[] = {TX(12378), Value(0.4), TX(2603), Value(0.8)}; invoke(t222981, NM(204), SITE(141726), t222982, uint32_t(4)); }); });
(void)({ const Value t222983 = P15_94614; ({ const Value t222984[] = {TX(12379), TX(242), Value(0.45)}; invoke(t222983, NM(127), SITE(141727), t222984, uint32_t(3)); }); });
(void)({ const Value t222985 = P15_94614; ({ const Value t222986[] = {TX(12380), Value(0.35), TX(2603), Value(0.55)}; invoke(t222985, NM(570), SITE(141728), t222986, uint32_t(4)); }); });
(void)({ const Value t222987 = P15_94614; ({ const Value t222988[] = {U2_94622, Value(0.35), TX(2576), Value(0.8)}; invoke(t222987, NM(204), SITE(141729), t222988, uint32_t(4)); }); });
(void)({ const Value t222989 = P15_94614; ({ const Value t222990[] = {({ const Value t222991[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_4235, undefined, t222991, uint32_t(5)); }), TX(242)}; invoke(t222989, NM(127), SITE(141730), t222990, uint32_t(2)); }); });
return undefined;
}
// draw 134010
Value w16052(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94919 = c[0]; 
(void)({ const Value t224832 = P15_94919; ({ const Value t224833[] = {({ const Value t224834[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_4234, undefined, t224834, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t224832, NM(204), SITE(142453), t224833, uint32_t(4)); }); });
(void)({ const Value t224835 = P15_94919; ({ const Value t224836[] = {({ const Value t224837[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4234, undefined, t224837, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t224835, NM(204), SITE(142454), t224836, uint32_t(4)); }); });
(void)({ const Value t224838 = P15_94919; ({ const Value t224839[] = {({ const Value t224840[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_4234, undefined, t224840, uint32_t(3)); }), Value(0.5), TX(242), Value(0.9)}; invoke(t224838, NM(204), SITE(142455), t224839, uint32_t(4)); }); });
{ double i_94920 = 0.0;
for (; (i_94920 < 52.0); (i_94920 = (i_94920 + 1.0))) {
{
double a2_94921 = (i_94920 * 0.1208);
(void)({ const Value t224842 = P15_94919; ({ const Value t224843[] = {glue({TX(260), ({ const Value t224844 = Value((14.9 * std::cos(a2_94921))); ({ const Value t224845[] = {Value(2.0)}; invoke(t224844, NM(195), SITE(142456), t224845, uint32_t(1)); }); }), TX(1), ({ const Value t224846 = Value((14.9 * std::sin(a2_94921))); ({ const Value t224847[] = {Value(2.0)}; invoke(t224846, NM(195), SITE(142457), t224847, uint32_t(1)); }); }), TX(241), ({ const Value t224848 = Value((15.5 * std::cos(a2_94921))); ({ const Value t224849[] = {Value(2.0)}; invoke(t224848, NM(195), SITE(142458), t224849, uint32_t(1)); }); }), TX(1), ({ const Value t224850 = Value((15.5 * std::sin(a2_94921))); ({ const Value t224851[] = {Value(2.0)}; invoke(t224850, NM(195), SITE(142459), t224851, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t224842, NM(204), SITE(142460), t224843, uint32_t(4)); }); });
}
} }
for (Walk t224852(listed({Value(4.0), Value(176.0), Value(270.0)})); t224852.next();) { Value a2_94922 = t224852.now();
{
double c2_94923 = std::cos(((num(a2_94922) * M_PI) / 180.0)); double s2_94924 = std::sin(((num(a2_94922) * M_PI) / 180.0)); Value S37_94926 = glue({TX(260), f16053(4.0, 3.4, c2_94923, s2_94924), TX(241), f16053(10.0, 2.3, c2_94923, s2_94924), TX(241), f16053(15.0, 2.8, c2_94923, s2_94924), TX(241), f16053(15.0, (-2.8), c2_94923, s2_94924), TX(241), f16053(10.0, (-2.3), c2_94923, s2_94924), TX(241), f16053(4.0, (-3.4), c2_94923, s2_94924), TX(262)});
(void)({ const Value t224853 = P15_94919; ({ const Value t224854[] = {S37_94926, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t224853, NM(202), SITE(142461), t224854, uint32_t(2)); }); });
(void)({ const Value t224855 = P15_94919; ({ const Value t224856[] = {S37_94926, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t224855, NM(204), SITE(142462), t224856, uint32_t(4)); }); });
(void)({ const Value t224857 = P15_94919; ({ const Value t224858[] = {glue({TX(260), f16053(8.0, 1.0, c2_94923, s2_94924), TX(241), f16053(13.4, 1.3, c2_94923, s2_94924), TX(241), f16053(13.4, (-1.3), c2_94923, s2_94924), TX(241), f16053(8.0, (-1.0), c2_94923, s2_94924), TX(262)}), TX(242)}; invoke(t224857, NM(202), SITE(142463), t224858, uint32_t(2)); }); });
}
}
(void)({ const Value t224859 = P15_94919; ({ const Value t224860[] = {({ const Value t224861[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4234, undefined, t224861, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t224859, NM(202), SITE(142464), t224860, uint32_t(2)); }); });
(void)({ const Value t224862 = P15_94919; ({ const Value t224863[] = {({ const Value t224864[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4234, undefined, t224864, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t224862, NM(266), SITE(142465), t224863, uint32_t(4)); }); });
(void)({ const Value t224865 = P15_94919; ({ const Value t224866[] = {({ const Value t224867[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4234, undefined, t224867, uint32_t(3)); }), Value(0.4), TX(242), Value(0.9)}; invoke(t224865, NM(204), SITE(142466), t224866, uint32_t(4)); }); });
(void)({ const Value t224868 = P15_94919; ({ const Value t224869[] = {({ const Value t224870[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4235, undefined, t224870, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t224868, NM(202), SITE(142467), t224869, uint32_t(2)); }); });
(void)({ const Value t224871 = P15_94919; ({ const Value t224872[] = {({ const Value t224873[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4235, undefined, t224873, uint32_t(5)); }), Value(0.2), TX(2619), Value(0.7)}; invoke(t224871, NM(204), SITE(142468), t224872, uint32_t(4)); }); });
return undefined;
}
// rear 135362
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95206 = c[0]; 
(void)({ const Value t227424 = P15_95206; ({ const Value t227425[] = {({ const Value t227426[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_4186, undefined, t227426, uint32_t(4)); }), TX(242)}; invoke(t227424, NM(202), SITE(143350), t227425, uint32_t(2)); }); });
(void)({ const Value t227427 = P15_95206; ({ const Value t227428[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t227427, NM(719), SITE(143351), t227428, uint32_t(3)); }); });
(void)({ const Value t227429[] = {P15_95206, ({ const Value t227430[] = {G.E54r_4329}; call(G.half2_4181, undefined, t227430, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_4188, undefined, t227429, uint32_t(6)); });
Value T5_95207 = ({ const Value t227431[] = {TX(13215)}; call(G.half2_4181, undefined, t227431, uint32_t(1)); });
(void)({ const Value t227432 = P15_95206; ({ const Value t227433[] = {T5_95207, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227432, NM(202), SITE(143352), t227433, uint32_t(2)); }); });
(void)({ const Value t227434 = P15_95206; ({ const Value t227435[] = {T5_95207, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t227434, NM(266), SITE(143353), t227435, uint32_t(4)); }); });
(void)({ const Value t227436[] = {P15_95206, ({ const Value t227437[] = {TX(13216)}; call(G.half2_4181, undefined, t227437, uint32_t(1)); }), ({ const Value t227438[] = {TX(13217)}; call(G.half2_4181, undefined, t227438, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane6_4190, undefined, t227436, uint32_t(5)); });
for (Walk t227439(listed({Value(96.0), Value(101.0), Value(106.0)})); t227439.next();) { Value y_95211 = t227439.now();
(void)({ const Value t227440 = P15_95206; ({ const Value t227441[] = {({ const Value t227442[] = {glue({TX(9606), add(y_95211, Value(0.3)), TX(231), Value((66.0 - ((num(y_95211) - 80.0) * 0.74))), TX(1), y_95211})}; call(G.arch2_4182, undefined, t227442, uint32_t(1)); }), Value(0.2), TX(2603), Value(0.3)}; invoke(t227440, NM(204), SITE(143354), t227441, uint32_t(4)); }); });
}
Value H6_95208 = ({ const Value t227443[] = {TX(13218)}; call(G.half2_4181, undefined, t227443, uint32_t(1)); });
(void)({ const Value t227444 = P15_95206; ({ const Value t227445[] = {H6_95208, TX(1850)}; invoke(t227444, NM(202), SITE(143355), t227445, uint32_t(2)); }); });
(void)({ const Value t227446 = P15_95206; ({ const Value t227447[] = {({ const Value t227448[] = {TX(13219)}; call(G.half2_4181, undefined, t227448, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(387), Value(0.9)})})}; invoke(t227446, NM(266), SITE(143356), t227447, uint32_t(4)); }); });
(void)({ const Value t227449 = P15_95206; ({ const Value t227450[] = {H6_95208, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t227449, NM(266), SITE(143357), t227450, uint32_t(4)); }); });
Value W9_95209 = ({ const Value t227451[] = {TX(13220)}; call(G.half2_4181, undefined, t227451, uint32_t(1)); });
(void)({ const Value t227452 = P15_95206; ({ const Value t227453[] = {W9_95209}; invoke(t227452, NM(202), SITE(143358), t227453, uint32_t(1)); }); });
(void)({ const Value t227454 = P15_95206; ({ const Value t227455[] = {W9_95209, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.55), TX(356), Value(0.1)}), listed({Value(0.8), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(1.0)})})}; invoke(t227454, NM(266), SITE(143359), t227455, uint32_t(4)); }); });
(void)({ const Value t227456 = P15_95206; ({ const Value t227457[] = {({ const Value t227458[] = {TX(13221)}; call(G.half2_4181, undefined, t227458, uint32_t(1)); }), Value(0.5), TX(242), Value(0.85)}; invoke(t227456, NM(204), SITE(143360), t227457, uint32_t(4)); }); });
(void)({ const Value t227459 = P15_95206; ({ const Value t227460[] = {({ const Value t227461[] = {TX(13222)}; call(G.arch2_4182, undefined, t227461, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t227459, NM(204), SITE(143361), t227460, uint32_t(4)); }); });
Value B13_95210 = ({ const Value t227462[] = {TX(13223)}; call(G.half2_4181, undefined, t227462, uint32_t(1)); });
(void)({ const Value t227463 = P15_95206; ({ const Value t227464[] = {B13_95210, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t227463, NM(202), SITE(143362), t227464, uint32_t(2)); }); });
(void)({ const Value t227465 = P15_95206; ({ const Value t227466[] = {TX(192), ({ const Value t227467[] = {TX(13224)}; call(G.shut_4183, undefined, t227467, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t227465, NM(287), SITE(143363), t227466, uint32_t(3)); }); });
(void)({ const Value t227468 = P15_95206; ({ const Value t227469[] = {TX(192), ({ const Value t227470[] = {TX(13225)}; call(G.shut_4183, undefined, t227470, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t227468, NM(287), SITE(143364), t227469, uint32_t(3)); }); });
(void)({ const Value t227471 = P15_95206; ({ const Value t227472[] = {TX(47), ({ const Value t227473[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_4186, undefined, t227473, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t227471, NM(287), SITE(143365), t227472, uint32_t(3)); }); });
(void)({ const Value t227474 = P15_95206; ({ const Value t227475[] = {TX(1937), ({ const Value t227476[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_4186, undefined, t227476, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t227474, NM(287), SITE(143366), t227475, uint32_t(3)); }); });
(void)({ const Value t227477 = P15_95206; ({ const Value t227478[] = {TX(2595), ({ const Value t227479[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_4186, undefined, t227479, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t227477, NM(287), SITE(143367), t227478, uint32_t(3)); }); });
(void)({ const Value t227480 = P15_95206; ({ const Value t227481[] = {({ const Value t227482[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4186, undefined, t227482, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t227480, NM(202), SITE(143368), t227481, uint32_t(2)); }); });
(void)({ const Value t227483 = P15_95206; ({ const Value t227484[] = {({ const Value t227485[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4186, undefined, t227485, uint32_t(5)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t227483, NM(204), SITE(143369), t227484, uint32_t(4)); }); });
for (Walk t227486(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t227486.next();) { Value x_95212 = t227486.now();
(void)({ const Value t227487 = P15_95206; ({ const Value t227488[] = {glue({TX(260), x_95212, TX(13226)}), Value(0.6), TX(242), Value(0.85)}; invoke(t227487, NM(570), SITE(143370), t227488, uint32_t(4)); }); });
}
for (Walk t227489(listed({Value(71.0), Value(73.8), Value(76.6)})); t227489.next();) { Value y_95213 = t227489.now();
(void)({ const Value t227490 = P15_95206; ({ const Value t227491[] = {glue({TX(13227), y_95213, TX(13104)}), Value(0.22), TX(242), Value(0.45)}; invoke(t227490, NM(570), SITE(143371), t227491, uint32_t(4)); }); });
}
(void)({ const Value t227492 = P15_95206; ({ const Value t227493[] = {B13_95210, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.4), TX(263), Value(0.0)}), listed({Value(0.62), TX(263), Value(0.22)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t227492, NM(266), SITE(143372), t227493, uint32_t(4)); }); });
(void)({ const Value t227494 = P15_95206; ({ const Value t227495[] = {({ const Value t227496[] = {TX(13228)}; call(G.half2_4181, undefined, t227496, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t227494, NM(204), SITE(143373), t227495, uint32_t(4)); }); });
(void)({ const Value t227497 = P15_95206; ({ const Value t227498[] = {({ const Value t227499[] = {TX(13229)}; call(G.half2_4181, undefined, t227499, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(289), Value(0.28)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t227497, NM(266), SITE(143374), t227498, uint32_t(4)); }); });
(void)({ const Value t227500 = P15_95206; ({ const Value t227501[] = {({ const Value t227502[] = {TX(13230)}; call(G.arch2_4182, undefined, t227502, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.8)}; invoke(t227500, NM(204), SITE(143375), t227501, uint32_t(4)); }); });
(void)({ const Value t227503 = P15_95206; ({ const Value t227504[] = {({ const Value t227505[] = {TX(13231)}; call(G.half2_4181, undefined, t227505, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.42)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t227503, NM(266), SITE(143376), t227504, uint32_t(4)); }); });
(void)({ const Value t227506 = P15_95206; ({ const Value t227507[] = {({ const Value t227508[] = {TX(13232)}; call(G.half2_4181, undefined, t227508, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t227506, NM(266), SITE(143377), t227507, uint32_t(4)); }); });
(void)({ const Value t227509 = P15_95206; ({ const Value t227510[] = {({ const Value t227511[] = {TX(13233)}; call(G.half2_4181, undefined, t227511, uint32_t(1)); }), TX(242)}; invoke(t227509, NM(202), SITE(143378), t227510, uint32_t(2)); }); });
(void)({ const Value t227512 = P15_95206; ({ const Value t227513[] = {({ const Value t227514[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_4186, undefined, t227514, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t227512, NM(266), SITE(143379), t227513, uint32_t(4)); }); });
(void)({ const Value t227515 = P15_95206; ({ const Value t227516[] = {({ const Value t227517[] = {TX(13234)}; call(G.arch2_4182, undefined, t227517, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t227515, NM(204), SITE(143380), t227516, uint32_t(4)); }); });
(void)({ const Value t227518 = P15_95206; ({ const Value t227519[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t227518, NM(898), SITE(143381), t227519, uint32_t(4)); }); });
(void)({ const Value t227520 = P15_95206; ({ const Value t227521[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t227520, NM(631), SITE(143382), t227521, uint32_t(4)); }); });
(void)({ const Value t227522 = P15_95206; ({ const Value t227523[] = {({ const Value t227524[] = {TX(13235)}; call(G.run4_4184, undefined, t227524, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t227522, NM(570), SITE(143383), t227523, uint32_t(4)); }); });
return undefined;
}
// function 136822
Value w16235(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95919 = c.fn->held_()[0];  Value a2_95922 = c[0]; Value p_95923 = c[1]; 
return ({ const Value t229980[] = {a2_95922, p_95923, Value((1.0 / num(m3_95919)))}; call(G.add9_4374, undefined, t229980, uint32_t(3)); });
}
// function 136876
Value w16258(const Call& c) { (void)c;   const double k_96015 = num(c.fn->held_()[0]); const Value z_96014 = c.fn->held_()[1]; const Value d_96004 = c.fn->held_()[2]; const double C6_96005 = num(c.fn->held_()[3]); const double S37_96006 = num(c.fn->held_()[4]);  const Value t230098 = listOf(c[0]); Value a3_96016 = element(t230098, 0.0); Value b2_96017 = element(t230098, 1.0); 
return ({ double t230099 = (num(a3_96016) * k_96015); f16256(t230099, (less(b2_96017, Value(0.0), 0) ? b2_96017 : Value((num(b2_96017) * k_96015))), z_96014, d_96004, C6_96005, S37_96006); });
}
// face5 137860
Value f16378(Value y_96506, Value z_96507, Value w0_96508, Value w1_96509, Value c2_96510, Value q2_96511, double o_96512, Value L3_96469, double g_96491, double back5_96479, Value C6_96474, Value U2_96472, Value V5_96473) { if (missing(o_96512)) o_96512 = 0.0; 
return ({ const Value t231280 = L3_96469; ({ const Value t231281[] = {f16376((g_96491 + (back5_96479 * o_96512)), y_96506, Value((-num(w0_96508))), C6_96474, U2_96472, V5_96473), f16376((g_96491 + (back5_96479 * o_96512)), y_96506, w0_96508, C6_96474, U2_96472, V5_96473), f16376((g_96491 + (back5_96479 * o_96512)), z_96507, w1_96509, C6_96474, U2_96472, V5_96473), f16376((g_96491 + (back5_96479 * o_96512)), z_96507, Value((-num(w1_96509))), C6_96474, U2_96472, V5_96473), c2_96510, q2_96511}; invoke(t231280, NM(1663), SITE(145310), t231281, uint32_t(6)); }); });
}
// constructor 137909
Value w16380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96516 = c[0]; 
(void)({ const Value t231282 = A3_96516; set(self, NM(1425), t231282, SITE(145311)); t231282; });
(void)({ const Value t231283 = get(A3_96516, NM(339), SITE(145312)); set(self, NM(339), t231283, SITE(145313)); t231283; });
(void)({ const Value t231284 = get(A3_96516, NM(4), SITE(145314)); set(self, NM(4), t231284, SITE(145315)); t231284; });
(void)({ const Value t231285 = TX(2); set(self, NM(214), t231285, SITE(145316)); t231285; });
(void)({ const Value t231286 = null; set(self, NM(1338), t231286, SITE(145317)); t231286; });
(void)({ const Value t231288 = ({ const Value t231287[] = {Value(24000.0)}; construct(global(NM(540), SITE(145318)), t231287, uint32_t(1)); }); set(self, NM(1125), t231288, SITE(145319)); t231288; });
(void)({ const Value t231289 = construct(global(NM(423), SITE(145320)), nullptr, uint32_t(0)); set(self, NM(261), t231289, SITE(145321)); t231289; });
(void)({ const Value t231290 = Value(array()); set(self, NM(75), t231290, SITE(145322)); t231290; });
return self;
}
// pools 138262
Value w16416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96757 = c[0]; Value K_96758 = c[1]; Value s2_96759 = c[2]; 
Value dark5_96760 = ({ const Value t231842 = get(get(K_96758, NM(192), SITE(145709)), NM(224), SITE(145710)); truthy(t231842) ? t231842 : Value(0.0); });
if (truthy(({ const bool t231847 = less(dark5_96760, Value(0.06), 0); t231847 ? Value(t231847) : ({ const bool t231846 = !truthy(get(A3_96757, NM(351), SITE(145711))); !t231846 ? Value(t231846) : ({ const Value t231845 = get(K_96758, NM(155), SITE(145712)); truthy(t231845) ? t231845 : Value((!truthy(({ const Value t231843[] = {get(A3_96757, NM(4), SITE(145713)), add(s2_96759, Value(60.0))}; call(G.glowOf2_384, undefined, t231843, uint32_t(2)); })) && !truthy(({ const Value t231844[] = {get(A3_96757, NM(4), SITE(145714)), s2_96759}; call(G.glowOf2_384, undefined, t231844, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_96761 = (truthy(get(A3_96757, NM(351), SITE(145717))) ? ({ Value t231848 = get(A3_96757, NM(4), SITE(145715)); double t231849 = (num(s2_96759) - 4.0); f4997(t231848, t231849, add(s2_96759, Value(260.0))); }) : ({ Value t231850 = get(A3_96757, NM(4), SITE(145716)); double t231851 = (num(s2_96759) - 4.0); f45(t231850, t231851, add(s2_96759, Value(260.0))); }));
if (!truthy(lengthOf(l_96761, SITE(145718)))) {
return undefined;
}
const Value t231852 = self; needObject(t231852); Value gl_96762 = get(t231852, NM(339), SITE(145719)); Value g_96763 = get(gl_96762, NM(266), SITE(145720)); Value w_96764 = get(A3_96757, NM(4), SITE(145721)); const Value t231853 = A3_96757; needObject(t231853); Value T5_96765 = get(t231853, NM(1471), SITE(145722)); Value eye4_96766 = get(t231853, NM(954), SITE(145723)); Value F7_96767 = ({ const Value t231855 = self; Value t231854 = get(t231855, NM(247), SITE(145724)); if (!truthy(t231854)) { t231854 = ({ const Value t231856[] = {Value((54.0 * 96.0))}; construct(global(NM(540), SITE(145726)), t231856, uint32_t(1)); }); set(t231855, NM(247), t231854, SITE(145725)); } t231854; });
Box* n3_96768 = box(Value(0.0));

for (Walk t231857(l_96761); t231857.next();) { Value q2_96780 = t231857.now();
{
if (less(n3_96768->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t231858(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t231858.next();) { const Value t231859 = listOf(t231858.now()); Value u_96781 = element(t231859, 0.0); Value v_96782 = element(t231859, 1.0);
(void)({ Value t231862 = ({ Value t231860 = get(q2_96780, NM(114), SITE(145727)); add(t231860, Value((num(u_96781) * num(get(q2_96780, NM(158), SITE(145728)))))); }); Value t231863 = ({ Value t231861 = get(q2_96780, NM(143), SITE(145729)); add(t231861, Value((num(v_96782) * num(get(q2_96780, NM(159), SITE(145730)))))); }); Value t231864 = get(q2_96780, NM(160), SITE(145731)); f16417(t231862, t231863, u_96781, v_96782, t231864, get(q2_96780, NM(126), SITE(145732)), T5_96765, n3_96768, eye4_96766, F7_96767, w_96764, dark5_96760); });
}
}
}
Value cull_96770 = ({ const Value t231865 = g_96763; ({ const Value t231866[] = {get(g_96763, NM(3373), SITE(145733))}; invoke(t231865, NM(3374), SITE(145734), t231866, uint32_t(1)); }); });
(void)({ const Value t231867 = g_96763; ({ const Value t231868[] = {get(g_96763, NM(3373), SITE(145735))}; invoke(t231867, NM(1899), SITE(145736), t231868, uint32_t(1)); }); });
(void)({ const Value t231869 = g_96763; ({ const Value t231870[] = {Value(false)}; invoke(t231869, NM(1738), SITE(145737), t231870, uint32_t(1)); }); });
(void)({ const Value t231871 = g_96763; ({ const Value t231872[] = {get(g_96763, NM(3330), SITE(145738)), get(g_96763, NM(3375), SITE(145739))}; invoke(t231871, NM(3376), SITE(145740), t231872, uint32_t(2)); }); });
(void)({ const Value t231873 = gl_96762; ({ const Value t231874[] = {TX(13527)}; invoke(t231873, NM(760), SITE(145741), t231874, uint32_t(1)); }); });
(void)({ const Value t231875 = g_96763; ({ const Value t231876[] = {element(get(get(get(get(gl_96762, NM(254), SITE(145742)), NM(240), SITE(145743)), NM(569), SITE(145744)), NM(54), SITE(145745)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t231875, NM(1739), SITE(145746), t231876, uint32_t(4)); }); });
(void)({ const Value t231877 = gl_96762; ({ const Value t231878[] = {TX(13527), F7_96767, Value((num(n3_96768->v) * 9.0))}; invoke(t231877, NM(942), SITE(145747), t231878, uint32_t(3)); }); });
(void)({ const Value t231879 = g_96763; ({ const Value t231880[] = {Value(true)}; invoke(t231879, NM(1738), SITE(145748), t231880, uint32_t(1)); }); });
(void)({ const Value t231881 = g_96763; ({ const Value t231882[] = {get(g_96763, NM(3330), SITE(145749)), get(g_96763, NM(3331), SITE(145750))}; invoke(t231881, NM(3376), SITE(145751), t231882, uint32_t(2)); }); });
if (truthy(cull_96770)) {
(void)({ const Value t231883 = g_96763; ({ const Value t231884[] = {get(g_96763, NM(3373), SITE(145752))}; invoke(t231883, NM(1737), SITE(145753), t231884, uint32_t(1)); }); });
}
(void)({ const Value t231885 = gl_96762; ({ const Value t231886[] = {TX(2495)}; invoke(t231885, NM(760), SITE(145754), t231886, uint32_t(1)); }); });
return undefined;
}
// spotOf 138425
Value w16425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96853 = c[0]; 
bool far7_96854 = less(get(a2_96853, NM(139), SITE(145960)), Value(22.7), 1);
if (equal(get(get(self, NM(54), SITE(145961)), NM(57), SITE(145962)), TX(42))) {
return (far7_96854 ? listed({get(a2_96853, NM(7), SITE(145963)), ((({ Value t232134 = get(a2_96853, NM(7), SITE(145967)); less(t232134, Value((num(get(G.WC_1448, NM(126), SITE(145968))) - 0.1)), 1); }) && ({ Value t232135 = get(a2_96853, NM(7), SITE(145969)); less(t232135, add(get(G.WC_1448, NM(127), SITE(145970)), Value(0.1)), 0); })) ? ({ const Value t232133[] = {get(a2_96853, NM(139), SITE(145964)), Value((num(get(G.WC_1448, NM(139), SITE(145965))) - 0.35))}; call(G.min11_4442, undefined, t232133, uint32_t(2)); }) : get(a2_96853, NM(139), SITE(145966)))}) : listed({get(a2_96853, NM(7), SITE(145971)), Value((30.0 - num(get(a2_96853, NM(139), SITE(145972)))))}));
}
return (far7_96854 ? listed({Value((-num(get(a2_96853, NM(7), SITE(145973))))), ({ const Value t232136[] = {Value((G.SHOP2_3739 - 0.35)), add(get(a2_96853, NM(139), SITE(145974)), Value(2.9))}; call(G.min11_4442, undefined, t232136, uint32_t(2)); })}) : listed({get(a2_96853, NM(7), SITE(145975)), ({ const Value t232137[] = {Value((G.SHOP2_3739 - 0.35)), Value(({ double t232145 = (30.0 - num(get(a2_96853, NM(139), SITE(145976)))); (t232145 + ({ Value t232144 = ({ const Value t232138 = self; ({ const Value t232139[] = {get(a2_96853, NM(7), SITE(145977))}; invoke(t232138, NM(1468), SITE(145978), t232139, uint32_t(1)); }); }); (num(t232144) * num(({ const Value t232140[] = {Value(1.0), ({ const Value t232141[] = {Value(0.0), Value((({ Value t232143 = add(({ const Value t232142[] = {get(a2_96853, NM(7), SITE(145979))}; call(G.verge_1356, undefined, t232142, uint32_t(1)); }), Value(1.6)); (num(t232143) - num(get(a2_96853, NM(139), SITE(145980)))); }) / 1.6))}; call(G.max11_4443, undefined, t232141, uint32_t(2)); })}; call(G.min11_4442, undefined, t232140, uint32_t(2)); }))); })); }))}; call(G.min11_4442, undefined, t232137, uint32_t(2)); })}));
}
// keyOf 139329
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value o_97087 = c[0]; Value land2_97088 = c[1]; 
return (truthy(get(o_97087, NM(1433), SITE(146506))) ? ({ const Value t232751 = o_97087; Value t232750 = get(t232751, NM(3401), SITE(146498)); if (!truthy(t232750)) { t232750 = ({ const Value t232752 = Value(function(w16463, "", 1, {o_97087}, 2)); ({ const Value t232753[] = {({ const Value t232755 = o_97087; Value t232754 = get(t232755, NM(1160), SITE(146500)); if (!truthy(t232754)) { t232754 = ({ const Value t232756[] = {get(o_97087, NM(164), SITE(146502)), ({ const Value t232757 = get(o_97087, NM(50), SITE(146503)); truthy(t232757) ? t232757 : Value(0.0); })}; call(G.other_928, undefined, t232756, uint32_t(2)); }); set(t232755, NM(1160), t232754, SITE(146501)); } t232754; })}; call(t232752, undefined, t232753, uint32_t(1)); }); }); set(t232751, NM(3401), t232750, SITE(146499)); } t232750; }) : ({ const Value t232759 = o_97087; Value t232758 = get(t232759, NM(3401), SITE(146504)); if (!truthy(t232758)) { t232758 = ({ const Value t232760[] = {o_97087, land2_97088}; call(G.specOf_4389, undefined, t232760, uint32_t(2)); }); set(t232759, NM(3401), t232758, SITE(146505)); } t232758; }));
}
// put5 140128
Value w16521(const Call& c) { (void)c;     Value o_97502 = c[0]; Value k_97503 = c[1]; 
double g_97504 = (num(({ Value t233792 = ({ Value t233791 = element(o_97502, 0.0); add(t233791, element(o_97502, 1.0)); }); add(t233792, element(o_97502, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_97502, 0.0)) * 0.9) + (g_97504 * 0.1)) * num(k_97503)) * 0.99) + 5.0)), Value(((((num(element(o_97502, 1.0)) * 0.9) + (g_97504 * 0.1)) * num(k_97503)) + 6.0)), Value((((((num(element(o_97502, 2.0)) * 0.9) + (g_97504 * 0.1)) * num(k_97503)) * 0.97) + 6.0))});
}
// now4 140594
Value f16578(Value i_97770, Value gl_97653, Value lit7_97692) { 
return ({ const Value t234910 = gl_97653; ({ const Value t234911[] = {TX(3074), (truthy(({ const Value t234917 = get(i_97770, NM(225), SITE(148464)); !truthy(t234917) ? t234917 : Value(less(element(get(i_97770, NM(225), SITE(148465)), 0.0), Value(0.0), 3)); })) ? ({ const Value t234915 = listed({Value(({ Value t234912 = element(lit7_97692, 0.0); (num(t234912) / Jmax(0.04, num(element(get(i_97770, NM(225), SITE(148460)), 0.0)))); })), Value(({ Value t234913 = element(lit7_97692, 1.0); (num(t234913) / Jmax(0.04, num(element(get(i_97770, NM(225), SITE(148461)), 1.0)))); })), Value(({ Value t234914 = element(lit7_97692, 2.0); (num(t234914) / Jmax(0.04, num(element(get(i_97770, NM(225), SITE(148462)), 2.0)))); }))}); ({ const Value t234916[] = {Value(function(w16579, "", 1, {}, 2))}; invoke(t234915, NM(16), SITE(148463), t234916, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t234910, NM(200), SITE(148466), t234911, uint32_t(2)); }); });
}
// function 140661
Value w16590(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_97648 = c.fn->held_()[0]; const Value lit7_97692 = c.fn->held_()[1];   
return f4034(self, st4_97648, lit7_97692);
}
// stir 140842
Value w16608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97862 = c[0]; Value L3_97863 = c[1]; Value st4_97864 = c[2]; Value s2_97865 = c[3]; Value side7_97866 = c[4]; Value wind_97867 = c[5]; Value time_97868 = c[6]; 
Value C6_97869 = get(self, NM(2954), SITE(148696)); Value T5_97870 = get(self, NM(1471), SITE(148697)); Value W9_97871 = get(self, NM(4), SITE(148698)); Value here3_97872 = get(K_97862, NM(151), SITE(148699)); Value O2_97873 = get(self, NM(1121), SITE(148700)); Value D10_97874 = ({ const Value t235169[] = {W9_97871}; call(G.dustOf_1871, undefined, t235169, uint32_t(1)); });
(void)({ const Value t235170 = C6_97869; ({ const Value t235171[] = {self}; invoke(t235170, NM(1224), SITE(148701), t235171, uint32_t(1)); }); });
(void)({ const Value t235172 = D10_97874; ({ const Value t235173[] = {K_97862, get(O2_97873, NM(562), SITE(148702)), made(SHAPE(404), {s2_97865, ({ const Value t235174 = get(st4_97864, NM(188), SITE(148703)); truthy(t235174) ? t235174 : Value(0.0); }), Value((30.0 - num(side7_97866))), ({ const Value t235175 = get(st4_97864, NM(59), SITE(148704)); truthy(t235175) ? t235175 : Value(4.5); }), Value(less(({ const Value t235176 = get(st4_97864, NM(706), SITE(148705)); truthy(t235176) ? t235176 : Value(0.0); }), Value(0.4), 1)), get(K_97862, NM(358), SITE(148706)), ({ const Value t235177 = get(st4_97864, NM(147), SITE(148707)); truthy(t235177) ? t235177 : Value(0.0); })})}; invoke(t235172, NM(424), SITE(148708), t235173, uint32_t(3)); }); });
for (Walk t235178(get(D10_97874, NM(204), SITE(148709))); t235178.next();) { Value p_97880 = t235178.now();
{
if (equal(get(p_97880, NM(57), SITE(148710)), TX(1090))) {
continue;
}
Value q2_97881 = ({ const Value t235179 = T5_97870; ({ const Value t235180[] = {get(p_97880, NM(114), SITE(148711)), Value(object())}; invoke(t235179, NM(54), SITE(148712), t235180, uint32_t(2)); }); }); double l_97882 = (30.0 - num(get(p_97880, NM(139), SITE(148713)))); Value x_97883 = ({ Value t235181 = get(q2_97881, NM(7), SITE(148714)); add(t235181, Value((std::cos(num(get(q2_97881, NM(126), SITE(148715)))) * l_97882))); }); Value z_97884 = ({ Value t235182 = get(q2_97881, NM(139), SITE(148716)); add(t235182, Value((std::sin(num(get(q2_97881, NM(126), SITE(148717)))) * l_97882))); }); double u_97885 = ({ Value t235183 = get(p_97880, NM(153), SITE(148718)); (num(t235183) / num(get(p_97880, NM(76), SITE(148719)))); });
if (truthy(get(p_97880, NM(1344), SITE(148720)))) {
(void)({ const Value t235184 = C6_97869; ({ const Value t235185[] = {x_97883, ({ Value t235186 = get(q2_97881, NM(8), SITE(148721)); add(t235186, get(p_97880, NM(203), SITE(148722))); }), z_97884, Value(Jmax(0.03, (num(get(p_97880, NM(158), SITE(148723))) * 1.5))), ({ const Value t235187 = K_97862; ({ const Value t235188[] = {get(p_97880, NM(194), SITE(148724)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t235187, NM(264), SITE(148725), t235188, uint32_t(3)); }); }), Value(0.95)}; invoke(t235184, NM(864), SITE(148726), t235185, uint32_t(6)); }); });
} else {
if (equal(get(p_97880, NM(57), SITE(148727)), TX(7382))) {
{
double deep4_97886 = ({ double t235191 = ({ double t235189 = (num(x_97883) - num(element(get(self, NM(954), SITE(148728)), 0.0))); (t235189 * num(element(get(self, NM(1733), SITE(148729)), 0.0))); }); (t235191 + ({ double t235190 = (num(z_97884) - num(element(get(self, NM(954), SITE(148730)), 2.0))); (t235190 * num(element(get(self, NM(1733), SITE(148731)), 2.0))); })); });
(void)({ const Value t235192 = C6_97869; ({ const Value t235193[] = {x_97883, ({ Value t235195 = get(q2_97881, NM(8), SITE(148732)); add(t235195, Value(({ Value t235194 = get(p_97880, NM(203), SITE(148733)); Jmax(num(t235194), (num(get(p_97880, NM(158), SITE(148734))) * 0.55)); }))); }), z_97884, Value((num(get(p_97880, NM(158), SITE(148735))) * 1.25)), get(p_97880, NM(194), SITE(148736)), Value(({ double t235201 = (({ Value t235196 = get(p_97880, NM(164), SITE(148737)); (num(t235196) * Jmin(1.0, (num(get(p_97880, NM(153), SITE(148738))) * 30.0))); }) * Jpow((1.0 - u_97885), 1.2)); (t235201 * (less(get(p_97880, NM(158), SITE(148739)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t235197[] = {Value(((deep4_97886 - 5.0) / 14.0))}; call(G.clamp4_256, undefined, t235197, uint32_t(1)); })))) : ({ Value t235200 = ({ const Value t235198[] = {Value(((deep4_97886 - 0.9) / 0.9))}; call(G.clamp4_256, undefined, t235198, uint32_t(1)); }); (num(t235200) / Jmax(0.05, num(({ const Value t235199[] = {Value(((deep4_97886 - 0.6) / 2.4))}; call(G.clamp4_256, undefined, t235199, uint32_t(1)); })))); }))); }))}; invoke(t235192, NM(864), SITE(148740), t235193, uint32_t(6)); }); });
}
} else {
(void)({ const Value t235202 = C6_97869; ({ const Value t235203[] = {x_97883, ({ Value t235205 = ({ Value t235204 = get(q2_97881, NM(8), SITE(148741)); add(t235204, get(p_97880, NM(203), SITE(148742))); }); add(t235205, Value((num(get(p_97880, NM(158), SITE(148743))) * 0.4))); }), z_97884, Value((num(get(p_97880, NM(158), SITE(148744))) * 1.1)), get(p_97880, NM(194), SITE(148745)), Value((({ Value t235206 = get(p_97880, NM(164), SITE(148746)); (num(t235206) * Jmin(1.0, (num(get(p_97880, NM(153), SITE(148747))) * 14.0))); }) * Jpow((1.0 - u_97885), 1.3)))}; invoke(t235202, NM(864), SITE(148748), t235203, uint32_t(6)); }); });
}
}
}
}
for (Walk t235207(({ const Value t235209 = get(st4_97864, NM(3447), SITE(148749)); truthy(t235209) ? t235209 : Value(array()); })); t235207.next();) { const Value t235208 = listOf(t235207.now()); Value w_97887 = element(t235208, 0.0); Value q2_97888 = element(t235208, 1.0);
{
(void)({ const Value t235210 = w_97887; ({ const Value t235211[] = {self, q2_97888, L3_97863}; invoke(t235210, NM(290), SITE(148750), t235211, uint32_t(3)); }); });
(void)({ const Value t235212 = w_97887; ({ const Value t235213[] = {self, q2_97888, L3_97863}; invoke(t235212, NM(1055), SITE(148751), t235213, uint32_t(3)); }); });
}
}
double wet7_97875 = ({ Value t235218 = ({ const Value t235214[] = {({ const Value t235215 = get(here3_97872, NM(520), SITE(148752)); truthy(t235215) ? t235215 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t235214, uint32_t(3)); }); (num(t235218) * (1.0 - num(({ const Value t235216[] = {({ const Value t235217 = get(here3_97872, NM(1307), SITE(148753)); truthy(t235217) ? t235217 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t235216, uint32_t(3)); })))); }); Value snow2_97876 = ({ const Value t235219[] = {({ const Value t235220 = get(here3_97872, NM(1307), SITE(148754)); truthy(t235220) ? t235220 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t235219, uint32_t(3)); }); Value sand3_97877 = ({ const Value t235221 = get(here3_97872, NM(821), SITE(148755)); truthy(t235221) ? t235221 : Value(0.0); }); double much2_97878 = (truthy(({ const Value t235222 = get(here3_97872, NM(482), SITE(148756)); truthy(t235222) ? t235222 : get(here3_97872, NM(279), SITE(148757)); })) ? (0.2 * wet7_97875) : Jmax(Jmax(wet7_97875, num(snow2_97876)), (0.7 * num(sand3_97877)))); double dry6_97879 = (truthy(({ const bool t235228 = ((!truthy(get(here3_97872, NM(482), SITE(148758))) && !truthy(get(here3_97872, NM(279), SITE(148759)))) && less(({ const Value t235223 = get(here3_97872, NM(520), SITE(148760)); truthy(t235223) ? t235223 : Value(0.0); }), Value(0.1), 0)); !t235228 ? Value(t235228) : ({ Value t235225; t235225 = ({ const Value t235227 = ({ Value t235226 = get(K_97862, NM(400), SITE(148761)); element(t235226, get(here3_97872, NM(404), SITE(148762))); }); if (t235227.none()) goto L235224; get(t235227, NM(509), SITE(148763)); }); L235224: t235225; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t235229 = (much2_97878 > 0.04); t235229 ? Value(t235229) : Value(dry6_97879); }))) {
{
Value col_97889 = ((much2_97878 <= 0.04) ? ({ const Value t235230 = L3_97863; ({ const Value t235231[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t235230, NM(297), SITE(148764), t235231, uint32_t(1)); }); }) : ((less(snow2_97876, Value(wet7_97875), 3) && less(snow2_97876, sand3_97877, 3)) ? ({ const Value t235232 = K_97862; ({ const Value t235233[] = {get(L3_97863, NM(303), SITE(148765)), ({ const Value t235234 = L3_97863; ({ const Value t235235[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t235234, NM(297), SITE(148766), t235235, uint32_t(1)); }); }), Value(0.6)}; invoke(t235232, NM(264), SITE(148767), t235233, uint32_t(3)); }); }) : (less(sand3_97877, Value(wet7_97875), 1) ? ({ const Value t235236 = L3_97863; ({ const Value t235237[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t235236, NM(297), SITE(148768), t235237, uint32_t(1)); }); }) : ({ const Value t235238 = K_97862; ({ const Value t235239[] = {get(L3_97863, NM(303), SITE(148769)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_97863, NM(293), SITE(148770))))))}; invoke(t235238, NM(264), SITE(148771), t235239, uint32_t(3)); }); }))));
for (Walk t235240((truthy(get(O2_97873, NM(994), SITE(148775))) ? ({ Arr* t235241 = array(2); spread(t235241, get(O2_97873, NM(204), SITE(148772))); t235241->push(get(O2_97873, NM(994), SITE(148773))); Value{t235241}; }) : get(O2_97873, NM(204), SITE(148774)))); t235240.next();) { Value q2_97890 = t235240.now();
{
Value o_97891 = get(q2_97890, NM(143), SITE(148776)); Value v_97892 = (truthy(o_97891) ? Value(({ Value t235242 = get(o_97891, NM(188), SITE(148777)); (num(t235242) * num(get(o_97891, NM(145), SITE(148778)))); })) : ({ const Value t235243 = get(st4_97864, NM(188), SITE(148779)); truthy(t235243) ? t235243 : Value(0.0); }));
if (truthy(({ const bool t235247 = (((std::fabs(num(v_97892)) < 6.0) || less(get(q2_97890, NM(248), SITE(148780)), Value(190.0), 1)) || less(get(q2_97890, NM(248), SITE(148781)), Value((-30.0)), 0)); t235247 ? Value(t235247) : ({ Value t235245; t235245 = ({ const Value t235246 = o_97891; if (t235246.none()) goto L235244; get(t235246, NM(553), SITE(148782)); }); L235244: t235245; }); }))) {
continue;
}
Value big3_97893 = ({ const Value t235248 = o_97891; !truthy(t235248) ? t235248 : Value(less(get(get(q2_97890, NM(254), SITE(148783)), NM(203), SITE(148784)), Value(2.3), 1)); });
if (((much2_97878 <= 0.04) && !truthy(big3_97893))) {
continue;
}
(void)({ const Value t235249 = C6_97869; ({ const Value t235250[] = {Value(0.0), listed({get(q2_97890, NM(7), SITE(148785)), get(q2_97890, NM(8), SITE(148786)), get(q2_97890, NM(139), SITE(148787))}), listed({Value((std::sin(num(get(({ const Value t235251 = T5_97870; ({ const Value t235252[] = {add(s2_97865, get(q2_97890, NM(248), SITE(148788))), Value(object())}; invoke(t235251, NM(54), SITE(148789), t235252, uint32_t(2)); }); }), NM(126), SITE(148790)))) * num(v_97892))), Value(0.0), Value(((-std::cos(num(get(({ const Value t235253 = T5_97870; ({ const Value t235254[] = {add(s2_97865, get(q2_97890, NM(248), SITE(148791))), Value(object())}; invoke(t235253, NM(54), SITE(148792), t235254, uint32_t(2)); }); }), NM(126), SITE(148793))))) * num(v_97892)))}), made(SHAPE(2241), {get(get(q2_97890, NM(254), SITE(148794)), NM(59), SITE(148795)), get(get(q2_97890, NM(254), SITE(148796)), NM(4), SITE(148797)), Value(({ double t235257 = ({ double t235256 = Jmax(much2_97878, (truthy(big3_97893) ? dry6_97879 : 0.0)); (t235256 * num(({ const Value t235255[] = {Value(std::fabs(num(v_97892))), Value(7.0), Value(26.0)}; call(G.ease_259, undefined, t235255, uint32_t(3)); }))); }); (t235257 * (truthy(o_97891) ? 1.0 : 0.55)); })), col_97889, time_97868, wind_97867, Value((truthy(big3_97893) ? ((much2_97878 > 0.04) ? 2.1 : 0.35) : (truthy(o_97891) ? 0.85 : 0.5))), Value((truthy(o_97891) ? ({ double t235258 = Jmod(double(i32(num(get(o_97891, NM(50), SITE(148798)))) | i32(0.0)), 97.0); (t235258 + (num(get(q2_97890, NM(146), SITE(148799))) * 7.0)); }) : 3.0))})}; invoke(t235249, NM(1496), SITE(148800), t235250, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t235259 = self; ({ const Value t235260[] = {TX(13580), Value(function(w16609, "", 0, {C6_97869, K_97862, L3_97863, s2_97865, time_97868, self}, 2))}; invoke(t235259, NM(328), SITE(148801), t235260, uint32_t(2)); }); });
(void)({ const Value t235261 = C6_97869; ({ const Value t235262[] = {get(self, NM(339), SITE(148802))}; invoke(t235261, NM(334), SITE(148803), t235262, uint32_t(1)); }); });
return undefined;
}
// door 142319
Value w16748(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98637 = c[0]; 
(void)({ const Value t237433 = D10_98637; ({ const Value t237434[] = {({ const Value t237435 = D10_98637; ({ const Value t237436[] = {Value(0.0), Value(60.0)}; invoke(t237435, NM(1205), SITE(150045), t237436, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.55), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.08)})})}; invoke(t237433, NM(266), SITE(150046), t237434, uint32_t(2)); }); });
(void)({ const Value t237437 = D10_98637; ({ const Value t237438[] = {TX(13586), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t237437, NM(204), SITE(150047), t237438, uint32_t(4)); }); });
Value I2_98638 = TX(13737);
(void)({ const Value t237439 = D10_98637; ({ const Value t237440[] = {I2_98638, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t237439, NM(202), SITE(150048), t237440, uint32_t(2)); }); });
(void)({ const Value t237441 = D10_98637; ({ const Value t237442[] = {I2_98638, listed({listed({Value(0.0), TX(242), Value(0.62)}), listed({Value(0.7), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t237441, NM(266), SITE(150049), t237442, uint32_t(2)); }); });
(void)({ const Value t237443 = D10_98637; ({ const Value t237444[] = {I2_98638, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t237443, NM(48), SITE(150050), t237444, uint32_t(4)); }); });
(void)({ const Value t237445 = D10_98637; ({ const Value t237446[] = {({ const Value t237447 = D10_98637; ({ const Value t237448[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t237447, NM(113), SITE(150051), t237448, uint32_t(5)); }); }), TX(242)}; invoke(t237445, NM(202), SITE(150052), t237446, uint32_t(2)); }); });
(void)({ const Value t237449 = D10_98637; ({ const Value t237450[] = {({ const Value t237451 = D10_98637; ({ const Value t237452[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t237451, NM(113), SITE(150053), t237452, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t237449, NM(48), SITE(150054), t237450, uint32_t(4)); }); });
(void)({ const Value t237453 = D10_98637; ({ const Value t237454[] = {({ const Value t237455 = D10_98637; ({ const Value t237456[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t237455, NM(113), SITE(150055), t237456, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t237453, NM(202), SITE(150056), t237454, uint32_t(4)); }); });
for (Walk t237457(listed({Value(22.0), Value(24.4)})); t237457.next();) { Value h4_98639 = t237457.now();
(void)({ const Value t237458 = D10_98637; ({ const Value t237459[] = {listed({listed({Value(22.0), h4_98639}), listed({Value(60.0), h4_98639})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t237458, NM(204), SITE(150057), t237459, uint32_t(4)); }); });
}
(void)({ const Value t237460[] = {D10_98637, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4582, undefined, t237460, uint32_t(6)); });
return undefined;
}
// css 143046
Value w16802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98798 = c[0]; Value t238250 = c[1]; if (t238250.undef()) t238250 = Value(1.0); Value a2_98799 = t238250; 
Value v_98800 = (equal(Value(kindOf(q2_98798)), TX(112)) ? element(get(self, NM(164), SITE(150465)), q2_98798) : q2_98798);
if (!truthy(v_98800)) {
throw Thrown{({ const Value t238251[] = {add(TX(8996), q2_98798)}; call(global(NM(1528), SITE(150466)), undefined, t238251, uint32_t(1)); })};
}
return glue({TX(94), ({ const Value t238254 = ({ const Value t238252 = self; ({ const Value t238253[] = {v_98800}; invoke(t238252, NM(313), SITE(150467), t238253, uint32_t(1)); }); }); ({ const Value t238255[] = {Value(function(w16803, "", 1, {}, 2))}; invoke(t238254, NM(16), SITE(150468), t238255, uint32_t(1)); }); }), TX(1), a2_98799, TX(22)});
}
// mix13 143876
Value w16867(const Call& c) { (void)c;     Value a2_99169 = c[0]; Value b_99170 = c[1]; Value f3_99171 = c[2]; 
return add(a2_99169, Value(((num(b_99170) - num(a2_99169)) * num(f3_99171))));
}
// broken 145404
Value w16986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99727 = c[0]; Value dt_99728 = c[1]; Value v_99729 = c[2]; 
Value g_99730 = get(self, NM(3236), SITE(152680)); Value x_99731 = get(self, NM(255), SITE(152681)); Value e_99732 = add(x_99731, get(get(self, NM(160), SITE(152682)), NM(1996), SITE(152683))); Value c2_99733 = get(self, NM(2060), SITE(152684));
if (truthy(get(self, NM(2099), SITE(152685)))) {
{
Value b_99735 = get(self, NM(2099), SITE(152686));
(void)({ const Value t241031 = b_99735; const Value t241033 = get(t241031, NM(153), SITE(152687)); const Value t241034 = add(t241033, dt_99728); set(t241031, NM(153), t241034, SITE(152688)); t241034; });
double s3_99736 = std::exp(({ double t241035 = (-num(get(b_99735, NM(153), SITE(152689)))); (t241035 * (equal(get(b_99735, NM(1158), SITE(152690)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_99736 > 0.04)) {
{ Value n3_99737 = ({ const Value t241037 = self; ({ const Value t241038[] = {Value(0.0), Value(((equal(get(b_99735, NM(1158), SITE(152691)), Value(3.0)) ? 12.0 : 34.0) * s3_99736)), dt_99728}; invoke(t241037, NM(2876), SITE(152692), t241038, uint32_t(3)); }); });
for (; truthy(({ const double t241039 = num(n3_99737); n3_99737 = Value((t241039 - 1.0)); t241039; })); ) {
(void)({ const Value t241040 = self; ({ const Value t241041[] = {Value((less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_99732, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t241043 = get(g_99730, NM(455), SITE(152693)); (num(t241043) * num(({ const Value t241042[] = {Value(0.3), Value(0.7)}; call(G.between3_3856, undefined, t241042, uint32_t(2)); }))); })), Value(({ double t241044 = (num(v_99729) * 0.8); (t241044 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t241045[] = {Value(0.6), Value(1.8)}; call(G.between3_3856, undefined, t241045, uint32_t(2)); }), ({ const Value t241046[] = {Value(1.2), Value(2.6)}; call(G.between3_3856, undefined, t241046, uint32_t(2)); }), Value((0.8 + (s3_99736 * 0.5)))}; invoke(t241040, NM(946), SITE(152694), t241041, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_99735, NM(1158), SITE(152695)), Value(1.0)) && less(v_99729, Value(2.0), 1)) && less(get(b_99735, NM(153), SITE(152696)), Value(0.15), 1)) && less(get(b_99735, NM(153), SITE(152697)), Value(2.6), 0)) && ({ Value t241047 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); less(t241047, Value(((16.0 * std::exp(((-num(get(b_99735, NM(153), SITE(152698)))) * 0.9))) * num(dt_99728))), 0); }))) {
(void)({ const Value t241048 = self; ({ const Value t241049[] = {get(G.BIT_3862, NM(3238), SITE(152699)), e_99732, Value(0.25), Value((num(v_99729) * num(({ const Value t241050[] = {Value(0.7), Value(1.0)}; call(G.between3_3856, undefined, t241050, uint32_t(2)); })))), ({ const Value t241051[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3856, undefined, t241051, uint32_t(2)); }), ({ const Value t241052[] = {Value(0.02), Value(0.05)}; call(G.between3_3856, undefined, t241052, uint32_t(2)); }), Value(0.03)}; invoke(t241048, NM(3237), SITE(152700), t241049, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2271), SITE(152701)), Value(0.0), 1) && less(v_99729, Value(0.5), 1))) {
{
(void)({ const Value t241055 = ({ const Value t241053 = self; ({ const Value t241054[] = {get(self, NM(3543), SITE(152702)), e_99732, Value((0.35 + (0.5 * num(get(self, NM(2271), SITE(152703)))))), Value(1.0)}; invoke(t241053, NM(912), SITE(152704), t241054, uint32_t(4)); }); }); set(self, NM(3543), t241055, SITE(152705)); t241055; });
(void)({ const double t241057 = Jmax(0.0, ({ Value t241056 = get(self, NM(2271), SITE(152706)); (num(t241056) - (num(dt_99728) * 0.12)); })); set(self, NM(2271), Value(t241057), SITE(152707)); t241057; });
if ((less(get(self, NM(2271), SITE(152708)), Value(0.3), 1) && ({ Value t241058 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); less(t241058, Value((num(dt_99728) * 20.0)), 0); }))) {
(void)({ const Value t241059 = self; ({ const Value t241060[] = {Value(3.0), Value((num(e_99732) - 0.5)), Value(0.1), Value((num(v_99729) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t241059, NM(946), SITE(152709), t241060, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(113), SITE(152710)))) {
{
Value b_99738 = get(self, NM(113), SITE(152711));
(void)({ const Value t241061 = b_99738; const Value t241063 = get(t241061, NM(153), SITE(152712)); const Value t241064 = add(t241063, dt_99728); set(t241061, NM(153), t241064, SITE(152713)); t241064; });
if ((((equal(get(b_99738, NM(1158), SITE(152714)), Value(2.0)) && !truthy(get(b_99738, NM(3555), SITE(152715)))) && less(get(b_99738, NM(153), SITE(152716)), Value(3.0), 0)) && less(v_99729, Value(1.5), 1))) {
{
double a2_99739 = (num(get(self, NM(154), SITE(152717))) * 26.0);
(void)({ const double t241065 = (0.06 + (0.1 * std::fabs(std::sin(a2_99739)))); set(b_99738, NM(8), Value(t241065), SITE(152718)); t241065; });
if ((std::sin(a2_99739) < 0.3)) {
{ Value n3_99740 = ({ const Value t241067 = self; ({ const Value t241068[] = {Value(1.0), Value(90.0), dt_99728}; invoke(t241067, NM(2876), SITE(152719), t241068, uint32_t(3)); }); });
for (; truthy(({ const double t241069 = num(n3_99740); n3_99740 = Value((t241069 - 1.0)); t241069; })); ) {
(void)({ const Value t241070 = self; ({ const Value t241071[] = {add(x_99731, Value((num(get(self, NM(701), SITE(152720))) * 0.62))), Value(0.03), Value((num(v_99729) * num(({ const Value t241072[] = {Value(0.5), Value(0.9)}; call(G.between3_3856, undefined, t241072, uint32_t(2)); })))), ({ const Value t241073[] = {Value(0.5), Value(3.2)}; call(G.between3_3856, undefined, t241073, uint32_t(2)); }), ({ const Value t241074[] = {Value(0.2), Value(0.5)}; call(G.between3_3856, undefined, t241074, uint32_t(2)); })}; invoke(t241070, NM(3241), SITE(152721), t241071, uint32_t(5)); }); });
} }
}
(void)({ const Value t241077 = ({ const Value t241075 = self; ({ const Value t241076[] = {get(self, NM(1873), SITE(152722)), add(x_99731, Value((num(get(self, NM(701), SITE(152723))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t241075, NM(912), SITE(152724), t241076, uint32_t(4)); }); }); set(self, NM(1873), t241077, SITE(152725)); t241077; });
}
} else {
(void)({ const double t241078 = 0.05; set(b_99738, NM(8), Value(t241078), SITE(152726)); t241078; });
}
}
}
if (less(get(self, NM(3530), SITE(152727)), Value(0.0), 1)) {
{
(void)({ const Value t241079 = self; const Value t241081 = get(t241079, NM(3530), SITE(152728)); const double t241082 = (num(t241081) - (num(dt_99728) * 0.5)); set(t241079, NM(3530), Value(t241082), SITE(152729)); t241082; });
{ Value n3_99741 = ({ const Value t241084 = self; ({ const Value t241085[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3530), SITE(152730)))))), dt_99728}; invoke(t241084, NM(2876), SITE(152731), t241085, uint32_t(3)); }); });
for (; truthy(({ const double t241086 = num(n3_99741); n3_99741 = Value((t241086 - 1.0)); t241086; })); ) {
(void)({ const Value t241087 = self; ({ const Value t241088[] = {Value((less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t241090 = add(x_99731, Value(({ Value t241089 = get(self, NM(701), SITE(152732)); (num(t241089) * (equal(get(self, NM(1925), SITE(152733)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t241090, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t241091 = (num(v_99729) * 0.7); (t241091 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t241092[] = {Value(0.1), Value(0.9)}; call(G.between3_3856, undefined, t241092, uint32_t(2)); }), ({ const Value t241093[] = {Value(1.2), Value(2.2)}; call(G.between3_3856, undefined, t241093, uint32_t(2)); }), Value(1.1)}; invoke(t241087, NM(946), SITE(152734), t241088, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2149), SITE(152735)))) {
{
Value b_99742 = get(self, NM(2149), SITE(152736));
(void)({ const Value t241094 = b_99742; const Value t241096 = get(t241094, NM(153), SITE(152737)); const Value t241097 = add(t241096, dt_99728); set(t241094, NM(153), t241097, SITE(152738)); t241097; });
if ((less(v_99729, Value(1.5), 1) && !truthy(c2_99733))) {
{
Value wx_99743 = add(x_99731, (truthy(get(b_99742, NM(54), SITE(152741))) ? get(g_99730, NM(387), SITE(152739)) : get(g_99730, NM(727), SITE(152740))));
{ Value n3_99744 = ({ const Value t241099 = self; ({ const Value t241100[] = {Value(2.0), Value((num(({ const Value t241101[] = {Value((num(v_99729) / 25.0))}; call(G.clamp19_4647, undefined, t241101, uint32_t(1)); })) * 70.0)), dt_99728}; invoke(t241099, NM(2876), SITE(152742), t241100, uint32_t(3)); }); });
for (; truthy(({ const double t241102 = num(n3_99744); n3_99744 = Value((t241102 - 1.0)); t241102; })); ) {
(void)({ const Value t241103 = self; ({ const Value t241104[] = {Value((num(wx_99743) - 0.05)), Value(0.03), Value((num(v_99729) * num(({ const Value t241105[] = {Value(0.4), Value(0.85)}; call(G.between3_3856, undefined, t241105, uint32_t(2)); })))), ({ const Value t241106[] = {Value(0.4), Value(4.0)}; call(G.between3_3856, undefined, t241106, uint32_t(2)); }), ({ const Value t241107[] = {Value(0.2), Value(0.55)}; call(G.between3_3856, undefined, t241107, uint32_t(2)); })}; invoke(t241103, NM(3241), SITE(152743), t241104, uint32_t(5)); }); });
} }
if (({ Value t241109 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); less(t241109, Value(((num(dt_99728) * num(({ const Value t241108[] = {Value((num(v_99729) / 15.0))}; call(G.clamp19_4647, undefined, t241108, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t241110 = self; ({ const Value t241111[] = {get(G.BIT_3862, NM(1205), SITE(152744)), wx_99743, Value(0.3), Value((num(v_99729) * num(({ const Value t241112[] = {Value(0.4), Value(0.9)}; call(G.between3_3856, undefined, t241112, uint32_t(2)); })))), ({ const Value t241113[] = {Value(1.0), Value(4.0)}; call(G.between3_3856, undefined, t241113, uint32_t(2)); }), ({ const Value t241114[] = {Value(0.06), Value(0.26)}; call(G.between3_3856, undefined, t241114, uint32_t(2)); }), Value(0.045)}; invoke(t241110, NM(3237), SITE(152745), t241111, uint32_t(7)); }); });
}
{ Value n3_99745 = ({ const Value t241116 = self; ({ const Value t241117[] = {Value(3.0), Value(14.0), dt_99728}; invoke(t241116, NM(2876), SITE(152746), t241117, uint32_t(3)); }); });
for (; truthy(({ const double t241118 = num(n3_99745); n3_99745 = Value((t241118 - 1.0)); t241118; })); ) {
(void)({ const Value t241119 = self; ({ const Value t241120[] = {Value(0.0), wx_99743, Value(0.08), Value((num(v_99729) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t241119, NM(946), SITE(152747), t241120, uint32_t(7)); }); });
} }
(void)({ const Value t241123 = ({ const Value t241121 = self; ({ const Value t241122[] = {get(self, NM(3542), SITE(152748)), wx_99743, Value(0.7), Value(2.0)}; invoke(t241121, NM(912), SITE(152749), t241122, uint32_t(4)); }); }); set(self, NM(3542), t241123, SITE(152750)); t241123; });
}
}
}
}
if (less(get(self, NM(3528), SITE(152751)), Value(0.0), 3)) {
{
(void)({ const Value t241124 = self; const Value t241126 = get(t241124, NM(3528), SITE(152752)); const Value t241127 = add(t241126, dt_99728); set(t241124, NM(3528), t241127, SITE(152753)); t241127; });
double s3_99746 = std::exp(((-num(get(self, NM(3528), SITE(152754)))) * 0.3));
if (((s3_99746 > 0.08) && less(get(t_99727, NM(2391), SITE(152755)), Value(0.0), 1))) {
{ Value n3_99747 = ({ const Value t241129 = self; ({ const Value t241130[] = {Value(6.0), Value((42.0 * s3_99746)), dt_99728}; invoke(t241129, NM(2876), SITE(152756), t241130, uint32_t(3)); }); });
for (; truthy(({ const double t241131 = num(n3_99747); n3_99747 = Value((t241131 - 1.0)); t241131; })); ) {
(void)({ const Value t241132 = self; ({ const Value t241133[] = {Value(3.0), Value((1.6 + s3_99746)), Value(1.1), Value(1.3)}; invoke(t241132, NM(3552), SITE(152757), t241133, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_99727, NM(2540), SITE(152758)), Value(114.0), 1) && !truthy(({ const Value t241134 = G.AIR_4; ({ const Value t241135[] = {get(self, NM(141), SITE(152759))}; invoke(t241134, NM(58), SITE(152760), t241135, uint32_t(1)); }); }))) && !truthy(c2_99733))) {
{ Value n3_99748 = ({ const Value t241137 = self; ({ const Value t241138[] = {Value(6.0), Value((10.0 + ((num(get(t_99727, NM(2540), SITE(152761))) - 114.0) * 2.0))), dt_99728}; invoke(t241137, NM(2876), SITE(152762), t241138, uint32_t(3)); }); });
for (; truthy(({ const double t241139 = num(n3_99748); n3_99748 = Value((t241139 - 1.0)); t241139; })); ) {
(void)({ const Value t241140 = self; ({ const Value t241141[] = {Value(1.0), add(x_99731, (({ Value t241142 = get(get(self, NM(160), SITE(152766)), NM(1996), SITE(152767)); less(t241142, Value((num(get(self, NM(701), SITE(152768))) * 0.45)), 1); }) ? Value((num(get(g_99730, NM(716), SITE(152763))) - 0.35)) : get(get(self, NM(160), SITE(152764)), NM(1996), SITE(152765)))), Value((num(get(g_99730, NM(455), SITE(152769))) * 0.55)), add(v_99729, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t241143[] = {Value(1.5), Value(3.0)}; call(G.between3_3856, undefined, t241143, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t241140, NM(946), SITE(152770), t241141, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1055), SITE(152771)), Value(0.0), 1)) {
{
(void)({ const Value t241144 = self; const Value t241146 = get(t241144, NM(1055), SITE(152772)); const double t241147 = (num(t241146) - (num(dt_99728) * 0.3)); set(t241144, NM(1055), Value(t241147), SITE(152773)); t241147; });
{ Value n3_99749 = ({ const Value t241149 = self; ({ const Value t241150[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1055), SITE(152774)))))), dt_99728}; invoke(t241149, NM(2876), SITE(152775), t241150, uint32_t(3)); }); });
for (; truthy(({ const double t241151 = num(n3_99749); n3_99749 = Value((t241151 - 1.0)); t241151; })); ) {
(void)({ const Value t241152 = self; ({ const Value t241153[] = {Value((less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_99732, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_99730, NM(455), SITE(152776))) * 0.6)), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t241154[] = {Value(1.5), Value(3.0)}; call(G.between3_3856, undefined, t241154, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t241152, NM(946), SITE(152777), t241153, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3539), SITE(152778)))) {
(void)({ const Value t241156 = ({ const Value t241155 = get(t_99727, NM(1241), SITE(152779)); truthy(t241155) ? t241155 : Value(0.0); }); set(self, NM(1355), t241156, SITE(152780)); t241156; });
}
double s2_99734 = ({ const double t241160 = ({ Value t241159 = ({ const Value t241157 = get(t_99727, NM(1241), SITE(152781)); truthy(t241157) ? t241157 : Value(0.0); }); Jmin(num(t241159), ({ Value t241158 = get(self, NM(1355), SITE(152782)); (num(t241158) * (1.0 - num(get(self, NM(3539), SITE(152783))))); })); }); set(self, NM(1241), Value(t241160), SITE(152784)); t241160; });
if ((s2_99734 > 0.02)) {
{
{ Value n3_99750 = ({ const Value t241162 = self; ({ const Value t241163[] = {Value(7.0), Value((8.0 + (34.0 * s2_99734))), dt_99728}; invoke(t241162, NM(2876), SITE(152785), t241163, uint32_t(3)); }); });
for (; truthy(({ const double t241164 = num(n3_99750); n3_99750 = Value((t241164 - 1.0)); t241164; })); ) {
(void)({ const Value t241165 = self; ({ const Value t241166[] = {Value(2.0), add(e_99732, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_99734))))), Value((num(get(g_99730, NM(455), SITE(152786))) * (0.5 + (0.4 * s2_99734)))), Value(({ double t241167 = (num(v_99729) * 0.6); (t241167 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t241168[] = {Value(1.6), Value(3.2)}; call(G.between3_3856, undefined, t241168, uint32_t(2)); }), ({ const Value t241169[] = {Value(1.6), Value(3.0)}; call(G.between3_3856, undefined, t241169, uint32_t(2)); }), Value((0.7 + s2_99734))}; invoke(t241165, NM(946), SITE(152787), t241166, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(853), SITE(152788))) && less(v_99729, Value(0.5), 0)) && less(get(t_99727, NM(1820), SITE(152789)), Value(4.0), 3))) {
(void)({ const Value t241170 = self; ({ const Value t241171[] = {x_99731}; invoke(t241170, NM(3562), SITE(152790), t241171, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t241177 = ({ const bool t241172 = less(get(self, NM(3539), SITE(152791)), Value(0.9), 1); !t241172 ? Value(t241172) : get(self, NM(853), SITE(152792)); }); !truthy(t241177) ? t241177 : Value(less(({ const Value t241173 = self; const Value t241175 = get(t241173, NM(3538), SITE(152793)); const Value t241176 = add(t241175, dt_99728); set(t241173, NM(3538), t241176, SITE(152794)); t241176; }), Value(14.0), 0)); }))) {
{ Value n3_99751 = ({ const Value t241179 = self; ({ const Value t241180[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3538), SITE(152795)))) / 4.5)))), dt_99728}; invoke(t241179, NM(2876), SITE(152796), t241180, uint32_t(3)); }); });
for (; truthy(({ const double t241181 = num(n3_99751); n3_99751 = Value((t241181 - 1.0)); t241181; })); ) {
(void)({ const Value t241182 = self; ({ const Value t241183[] = {Value(1.0), add(e_99732, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_99730, NM(455), SITE(152797))) * 0.6)), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t241184[] = {Value(0.8), Value(1.6)}; call(G.between3_3856, undefined, t241184, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t241182, NM(946), SITE(152798), t241183, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// constructor 146582
Value w17057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242685 = ({ Obj* t242684 = object(1); copyInto(t242684, G.REST2_4728); Value{t242684}; }); set(self, NM(254), t242685, SITE(154164)); t242685; });
(void)({ const double t242686 = (-1.0); set(self, NM(153), Value(t242686), SITE(154165)); t242686; });
(void)({ const Value t242687 = TX(2); set(self, NM(57), t242687, SITE(154166)); t242687; });
(void)({ const Value t242688 = null; set(self, NM(539), t242688, SITE(154167)); t242688; });
(void)({ const Value t242690 = ({ const Value t242689[] = {Value(340.0)}; construct(global(NM(540), SITE(154168)), t242689, uint32_t(1)); }); set(self, NM(549), t242690, SITE(154169)); t242690; });
(void)({ const bool t242691 = false; set(self, NM(511), Value(t242691), SITE(154170)); t242691; });
(void)({ const Value t242692 = Value(array()); set(self, NM(3598), t242692, SITE(154171)); t242692; });
(void)({ const double t242693 = 0.0; set(self, NM(1241), Value(t242693), SITE(154172)); t242693; });
(void)({ const double t242694 = 0.0; set(self, NM(705), Value(t242694), SITE(154173)); t242694; });
(void)({ const Value t242695 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(137), t242695, SITE(154174)); t242695; });
return self;
}
// P15 147003
Value f17082(double u_100599, double v_100600, double w_100601, Value E12_100602, Value E2_100603, Value E32_100604, double dx_100574, double dy_100575, double dz_100576) { 
return listed({Value(({ double t243413 = ({ double t243412 = (dx_100574 + (num(element(E12_100602, 0.0)) * u_100599)); (t243412 + (num(element(E2_100603, 0.0)) * v_100600)); }); (t243413 + (num(element(E32_100604, 0.0)) * w_100601)); })), Value(({ double t243415 = ({ double t243414 = (dy_100575 + (num(element(E12_100602, 1.0)) * u_100599)); (t243414 + (num(element(E2_100603, 1.0)) * v_100600)); }); (t243415 + (num(element(E32_100604, 1.0)) * w_100601)); })), Value(({ double t243417 = ({ double t243416 = (dz_100576 + (num(element(E12_100602, 2.0)) * u_100599)); (t243416 + (num(element(E2_100603, 2.0)) * v_100600)); }); (t243417 + (num(element(E32_100604, 2.0)) * w_100601)); }))});
}
// function 148345
Value w17196(const Call& c) { (void)c;     Value c2_101227 = c[0]; 
return Value(equal(get(get(c2_101227, NM(1205), SITE(156791)), NM(3647), SITE(156792)), Value(6.0)));
}
// function 148848
Value w17281(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245975 = self; ({ const Value t245976[] = {get(self, NM(141), SITE(157445)), get(self, NM(153), SITE(157446))}; invoke(t245975, NM(2003), SITE(157447), t245976, uint32_t(2)); }); });
}
// m3 148975
double f17296(double p_101456, double q2_101457) { 
return (((p_101456 > 0.0) && (q2_101457 > 0.0)) ? Jmin(Jmin(((p_101456 + q2_101457) / 2.0), (3.0 * p_101456)), (3.0 * q2_101457)) : 0.0);
}
// function 149984
Value w17391(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_101737 = c[0]; 
return ({ const Value t247353 = b_101737; !truthy(t247353) ? t247353 : ({ const Value t247352[] = {Value(function(w17392, "", 2, {b_101737, self}, 2))}; construct(global(NM(3029), SITE(158756)), t247352, uint32_t(1)); }); });
}
// function 150187
Value w17438(const Call& c) { (void)c;     Value e_101836 = c[0]; 
return Value(({ double t247841 = ({ double t247840 = ({ Value t247837 = ({ const Value t247833 = e_101836; ({ const Value t247834[] = {TX(1934)}; invoke(t247833, NM(54), SITE(159127), t247834, uint32_t(1)); }); }); (num(t247837) * num(({ const Value t247835 = e_101836; ({ const Value t247836[] = {Value(0.0), Value(5.0)}; invoke(t247835, NM(405), SITE(159128), t247836, uint32_t(2)); }); }))); }); (t247840 * (0.35 + (0.4 * num(({ const Value t247838 = e_101836; ({ const Value t247839[] = {Value(255.0), Value(310.0)}; invoke(t247838, NM(422), SITE(159129), t247839, uint32_t(2)); }); }))))); }); (t247841 * double(less(get(e_101836, NM(203), SITE(159130)), Value(1700.0), 0))); }));
}
// function 150390
Value w17620(const Call& c) { (void)c;     Value e_102021 = c[0]; 
return Value(1.0);
}
// function 150458
Value w17639(const Call& c) { (void)c;     Value e_102045 = c[0]; 
return Value((({ double t249104 = ({ Value t249101 = ({ const Value t249097 = e_102045; ({ const Value t249098[] = {TX(1934), TX(1882), TX(61), TX(14139)}; invoke(t249097, NM(54), SITE(159716), t249098, uint32_t(4)); }); }); (num(t249101) * num(({ const Value t249099 = e_102045; ({ const Value t249100[] = {Value((-3.0)), Value(2.0)}; invoke(t249099, NM(405), SITE(159717), t249100, uint32_t(2)); }); }))); }); (t249104 * num(({ const Value t249102 = e_102045; ({ const Value t249103[] = {Value(55.0), Value(250.0)}; invoke(t249102, NM(422), SITE(159718), t249103, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150484
Value w17665(const Call& c) { (void)c;     Value e_102071 = c[0]; 
return Value(({ double t249313 = ({ double t249312 = ({ Value t249309 = ({ const Value t249305 = e_102071; ({ const Value t249306[] = {TX(14144), TX(1882)}; invoke(t249305, NM(54), SITE(159822), t249306, uint32_t(2)); }); }); (num(t249309) * num(({ const Value t249307 = e_102071; ({ const Value t249308[] = {Value(1.0), Value(8.0)}; invoke(t249307, NM(405), SITE(159823), t249308, uint32_t(2)); }); }))); }); (t249312 * num(({ const Value t249310 = e_102071; ({ const Value t249311[] = {Value(150.0), Value(270.0)}; invoke(t249310, NM(422), SITE(159824), t249311, uint32_t(2)); }); }))); }); (t249313 * (truthy(get(e_102071, NM(1794), SITE(159825))) ? 0.02 : 0.09)); }));
}
// function 150547
Value w17723(const Call& c) { (void)c;     Value e_102129 = c[0]; 
return Value((({ Value t249679 = ({ const Value t249676 = e_102129; ({ const Value t249677[] = {TX(61), TX(214)}; invoke(t249676, NM(54), SITE(160036), t249677, uint32_t(2)); }); }); (num(t249679) * num(({ Value t249678 = get(e_102129, NM(293), SITE(160037)); add(t249678, get(e_102129, NM(3774), SITE(160038))); }))); }) * 0.4));
}
// function 150560
Value w17735(const Call& c) { (void)c;     Value e_102141 = c[0]; 
return Value(({ double t249777 = ({ double t249775 = (0.15 + (0.8 * num(({ const Value t249771 = e_102141; ({ const Value t249772[] = {Value(1500.0)}; invoke(t249771, NM(218), SITE(160086), t249772, uint32_t(1)); }); })))); (t249775 * num(({ const Value t249773 = e_102141; ({ const Value t249774[] = {TX(214), TX(61), TX(3405)}; invoke(t249773, NM(54), SITE(160087), t249774, uint32_t(3)); }); }))); }); (t249777 * ({ double t249776 = (0.5 + (0.6 * num(get(e_102141, NM(3774), SITE(160088))))); (t249776 + (0.3 * num(get(e_102141, NM(352), SITE(160089))))); })); }));
}
// function 150570
Value w17744(const Call& c) { (void)c;     Value e_102150 = c[0]; 
return Value((({ Value t249836 = ({ const Value t249832 = e_102150; ({ const Value t249833[] = {TX(233), TX(14151), TX(61)}; invoke(t249832, NM(54), SITE(160119), t249833, uint32_t(3)); }); }); (num(t249836) * num(({ const Value t249834 = e_102150; ({ const Value t249835[] = {Value(0.0), Value(5.0)}; invoke(t249834, NM(405), SITE(160120), t249835, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150581
Value w17756(const Call& c) { (void)c;     Value e_102162 = c[0]; 
return Value((truthy(({ const Value t249930 = e_102162; ({ const Value t249931[] = {TX(187)}; invoke(t249930, NM(54), SITE(160172), t249931, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 150585
Value w17769(const Call& c) { (void)c;     Value e_102175 = c[0]; 
return ({ const Value t250024 = e_102175; ({ const Value t250025[] = {TX(233)}; invoke(t250024, NM(54), SITE(160223), t250025, uint32_t(1)); }); });
}
// function 151181
Value w17852(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102455 = c.fn->held_()[0];  const Value t251212 = listOf(c[0]); Value k_102475 = element(t251212, 0.0); Value L3_102476 = element(t251212, 1.0); Value f3_102477 = element(t251212, 2.0); 
return listed({k_102475, L3_102476, Value(({ Value t251219 = ({ const Value t251213[] = {({ const Value t251214[] = {e_102455}; call(f3_102477, undefined, t251214, uint32_t(1)); })}; call(G.lim4_4849, undefined, t251213, uint32_t(1)); }); (num(t251219) * (equal(k_102475, TX(1139)) ? 1.0 : ({ double t251218 = ({ double t251217 = (1.0 - num(({ const Value t251215[] = {Value((num(get(e_102455, NM(302), SITE(161305))) / 14.0))}; call(G.lim4_4849, undefined, t251215, uint32_t(1)); }))); (t251217 * ((((less(get(e_102455, NM(134), SITE(161307)), Value(0.1), 1) && !equal(k_102475, TX(14220))) && !equal(k_102475, TX(14221))) && !equal(k_102475, TX(14222))) ? (1.0 - (0.85 * num(({ const Value t251216[] = {Value((num(get(e_102455, NM(134), SITE(161306))) * 2.0))}; call(G.lim4_4849, undefined, t251216, uint32_t(1)); })))) : 1.0)); }); (t251218 * (1.0 - num(get(e_102455, NM(995), SITE(161308))))); }))); }))});
}
// function 151496
Value w17888(const Call& c) { (void)c;   const Value name_102610 = c.fn->held_()[0];  Value k_102612 = c[0]; 
return ({ const bool t251737 = equal(k_102612, name_102610); t251737 ? Value(t251737) : ({ const Value t251736 = ({ const Value t251730 = k_102612; ({ const Value t251731[] = {name_102610}; invoke(t251730, NM(380), SITE(161790), t251731, uint32_t(1)); }); }); !truthy(t251736) ? t251736 : ({ const Value t251732 = regex(TX(14231), ""); ({ const Value t251733[] = {({ const Value t251734 = k_102612; ({ const Value t251735[] = {lengthOf(name_102610, SITE(161791))}; invoke(t251734, NM(232), SITE(161792), t251735, uint32_t(1)); }); })}; invoke(t251732, NM(231), SITE(161793), t251733, uint32_t(1)); }); }); }); });
}
// function 151687
Value w17907(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0];  Value a2_102685 = c[0]; Value b_102686 = c[1]; 
return Value(({ Value t252010 = element(element(H6_102668, b_102686), 1.0); (num(t252010) - num(element(element(H6_102668, a2_102685), 1.0))); }));
}
// function 151830
Value w17926(const Call& c) { (void)c;     Value r_102739 = c[0]; 
return (truthy(get(r_102739, NM(1251), SITE(162263))) ? ({ const Value t252211 = r_102739; invoke(t252211, NM(3740), SITE(162262), nullptr, uint32_t(0)); }) : null);
}
// gain2 152270
Value f17967(Value c2_102922) { 
Value g2_102956 = ({ const Value t252895 = c2_102922; invoke(t252895, NM(3753), SITE(162918), nullptr, uint32_t(0)); });
(void)({ const double t252896 = 0.0; set(get(g2_102956, NM(790), SITE(162919)), NM(527), Value(t252896), SITE(162920)); t252896; });
return g2_102956;
}
// side7 152544
Value f17997(Value n4_103063, Value p_103064, Value c2_103048) { 
if (!truthy(get(c2_103048, NM(3763), SITE(163298)))) {
return n4_103063;
}
Value s2_103065 = ({ const Value t253266 = c2_103048; invoke(t253266, NM(3763), SITE(163299), nullptr, uint32_t(0)); });
(void)({ const Value t253267 = p_103064; set(get(s2_103065, NM(896), SITE(163300)), NM(527), t253267, SITE(163301)); t253267; });
(void)({ const Value t253268 = n4_103063; ({ const Value t253269[] = {s2_103065}; invoke(t253268, NM(3745), SITE(163302), t253269, uint32_t(1)); }); });
return s2_103065;
}
// second 152657
Value w18010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253367 = ({ const Value t253365 = global(NM(51), SITE(163393)); ({ const Value t253366[] = {get(self, NM(577), SITE(163394))}; invoke(t253365, NM(469), SITE(163395), t253366, uint32_t(1)); }); }); ({ const Value t253368[] = {Value(function(w18011, "", 1, {}, 2))}; invoke(t253367, NM(381), SITE(163396), t253368, uint32_t(1)); }); });
}
// take3 152730
static Sleeper g18026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_103134 = c.fn->held_()[0]; Box* first3_103136 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_103141 = c[0]; Value file2_103142 = c[1]; Value clips2_103143 = c[2]; Value rate_103144 = c[3]; 
Value raw_103145 = (co_await Wait{({ const Value t253539 = ({ const Value t253538[] = {f18025(file2_103142)}; call(global(NM(1244), SITE(163531)), undefined, t253538, uint32_t(1)); }); ({ const Value t253540[] = {Value(function(w18027, "", 1, {file2_103142}, 2))}; invoke(t253539, NM(1255), SITE(163532), t253540, uint32_t(1)); }); })});
if (!truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_103146 = Value(object());
if (truthy(first3_103136->v)) {
(void)({ const Value t253541 = Value(object()); set(self, NM(188), t253541, SITE(163533)); t253541; });
}
Value g_103147 = ({ const Value t253543 = get(self, NM(188), SITE(163534)); const Value t253544 = who3_103141; Value t253542 = element(t253543, t253544); if (!truthy(t253542)) { t253542 = Value(object()); put(t253543, t253544, t253542); } t253542; });
for (Walk t253545(clips2_103143); t253545.next();) { const Value t253546 = listOf(t253545.now()); Value id_103149 = element(t253546, 0.0); const Value t253547 = listOf(element(t253546, 1.0)); Value s2_103150 = element(t253547, 0.0); Value len2_103151 = element(t253547, 1.0); Value t253548 = element(t253547, 2.0); if (t253548.undef()) t253548 = Value(1.0); Value rank_103152 = t253548; Value t253549 = element(t253547, 3.0); if (t253549.undef()) t253549 = TX(2455); Value mood_103153 = t253549; Value t253550 = element(t253547, 4.0); if (t253550.undef()) t253550 = Value(0.2); Value wild3_103154 = t253550; Value t253551 = element(t253547, 5.0); if (t253551.undef()) t253551 = Value(0.0); Value part2_103155 = t253551;
{
Value dot3_103156 = ({ const Value t253552 = id_103149; ({ const Value t253553[] = {TX(2873)}; invoke(t253552, NM(582), SITE(163535), t253553, uint32_t(1)); }); }); Value grp_103157 = (less(dot3_103156, Value(0.0), 1) ? ({ const Value t253554 = id_103149; ({ const Value t253555[] = {Value(0.0), dot3_103156}; invoke(t253554, NM(232), SITE(163536), t253555, uint32_t(2)); }); }) : id_103149);
(void)({ Value t253557 = add(add(who3_103141, TX(129)), id_103149); ({ const Value t253556 = listed({s2_103150, len2_103151}); put(map_103146, t253557, t253556); t253556; }); });
(void)({ const Value t253561 = ({ const Value t253559 = g_103147; const Value t253560 = grp_103157; Value t253558 = element(t253559, t253560); if (!truthy(t253558)) { t253558 = Value(array()); put(t253559, t253560, t253558); } t253558; }); ({ const Value t253562[] = {made(SHAPE(2430), {add(add(who3_103141, TX(129)), id_103149), id_103149, len2_103151, mood_103153, wild3_103154, rank_103152, Value(!truthy(part2_103155))})}; invoke(t253561, NM(2), SITE(163537), t253562, uint32_t(1)); }); });
}
}
(void)({ const Value t253563 = get(self, NM(203), SITE(163538)); ({ const Value t253564[] = {TX(14254), made(SHAPE(2431), {get(raw_103145, NM(3864), SITE(163539)), map_103146, rate_103144, first3_103136->v})}; invoke(t253563, NM(2387), SITE(163540), t253564, uint32_t(2)); }); });
(void)(first3_103136->v = Value(false));
co_return undefined;
}
Value w18026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// says 153314
Value w18133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103469 = c[0]; Value w_103470 = c[1]; 
Value T5_103471 = get(self, NM(2357), SITE(164352));
if (truthy(T5_103471)) {
(void)({ Value t254458 = get(T5_103471, NM(78), SITE(164353)); Value t254459 = ({ const Value t254452 = get(self, NM(188), SITE(164354)); ({ const Value t254453[] = {get(get(self, NM(1692), SITE(164355)), NM(7), SITE(164356))}; invoke(t254452, NM(114), SITE(164357), t254453, uint32_t(1)); }); }); double t254460 = ({ Value t254454 = get(get(self, NM(188), SITE(164358)), NM(8), SITE(164359)); (num(t254454) - (1.92 * num(get(get(self, NM(188), SITE(164360)), NM(164), SITE(164361))))); }); f5150(x_103469, t254458, t254459, t254460, w_103470, ({ Value t254457 = ({ const Value t254455[] = {Value((num(get(T5_103471, NM(153), SITE(164362))) * 4.0))}; call(G.clamp23_4905, undefined, t254455, uint32_t(1)); }); (num(t254457) * num(({ const Value t254456[] = {Value(((3.4 - num(get(T5_103471, NM(153), SITE(164363)))) * 6.0))}; call(G.clamp23_4905, undefined, t254456, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// stop2 155596
Value w18342(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_104714 = c.fn->held_()[0]; const Value foot8_104709 = c.fn->held_()[1];   
(void)({ const Value t257874 = self; invoke(t257874, NM(199), SITE(167246), nullptr, uint32_t(0)); });
return ((less(again4_104714, Value(0.0), 1) && less(foot8_104709, Value(0.05), 0)) ? made(SHAPE(2475), {Value(0.0), Value(0.0), Value(false), listed({TX(4804)}), again4_104714}) : null);
}
// floor 156568
Value w18436(const Call& c) { (void)c;   const Value f3_105044 = c.fn->held_()[0];   
return Value((truthy(get(f3_105044, NM(2050), SITE(169650))) ? 0.797 : 0.715));
}
// pic2 157302
Value w18510(const Call& c) { (void)c;     Value n3_105461 = c[0]; Value name_105462 = c[1]; Value t260263 = c[2]; if (t260263.undef()) t260263 = TX(2); Value more8_105463 = t260263; 
return glue({TX(14442), n3_105461, TX(14443), (truthy(name_105462) ? glue({TX(14444), name_105462, TX(14445)}) : TX(2)), more8_105463, TX(14446)});
}
// function 157343
Value w18525(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_105487 = c.fn->held_()[0];   
return ({ const Value t260378 = self; ({ const Value t260379[] = {(equal(get(get(b_105487, NM(80), SITE(170097)), NM(204), SITE(170098)), TX(2)) ? null : Value(num(get(get(b_105487, NM(80), SITE(170095)), NM(204), SITE(170096)))))}; invoke(t260378, NM(981), SITE(170099), t260379, uint32_t(1)); }); });
}
// turn 157408
Value w18535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105508 = c[0]; 
if (less(add(get(self, NM(1985), SITE(170167)), d_105508), Value(0.0), 0)) {
return undefined;
}
if (({ Value t260428 = add(get(self, NM(1985), SITE(170168)), d_105508); less(t260428, Value(G.PAGES_4992), 3); })) {
return undefined;
}
(void)({ const Value t260429 = self; ({ const Value t260430[] = {add(get(self, NM(1985), SITE(170169)), d_105508)}; invoke(t260429, NM(1062), SITE(170170), t260430, uint32_t(1)); }); });
return undefined;
}
// function 159715
Value w18885(const Call& c) { (void)c;     Value x_106096 = c[0]; 
return get(get(x_106096, NM(202), SITE(171368)), NM(2083), SITE(171369));
}
// odoCurve 160278
Value w18971(const Call& c) { Globals& G = *now_; (void)c;     Value i_106239 = c[0]; Value km_106240 = c[1]; 
Value c2_106241 = element(G.CARS4_5070, i_106239); double f3_106242 = (less(get(c2_106241, NM(422), SITE(171514)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_106242 + ((1.0 - f3_106242) * std::exp(({ double t261772 = (-num(km_106240)); (t261772 / num(({ const Value t261771 = ({ Value t261770 = made(SHAPE(2542), {Value(900000.0), Value(40000.0)}); element(t261770, get(c2_106241, NM(57), SITE(171515))); }); truthy(t261771) ? t261771 : Value(100000.0); }))); })))));
}
// function 160366
Value w19007(const Call& c) { (void)c;   const Value id_106320 = c.fn->held_()[0];  Value c2_106321 = c[0]; 
return Value(({ Value t261920 = get(c2_106321, NM(50), SITE(171623)); equal(t261920, Value(num(id_106320))); }));
}
// nameOf 160410
Value w19013(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106331 = c[0]; Value id_106332 = c[1]; 
return ({ const Value t261943 = ({ Value t261941; t261941 = ({ const Value t261942 = element(G.RIVALS_5123, id_106332); if (t261942.none()) goto L261940; get(t261942, NM(146), SITE(171638)); }); L261940: t261941; }); truthy(t261943) ? t261943 : id_106332; });
}
// function 161071
Value w19183(const Call& c) { (void)c;   const Value id_106532 = c.fn->held_()[0];  Value x_106534 = c[0]; 
return Value(({ Value t262340 = get(x_106534, NM(50), SITE(171941)); equal(t262340, Value(num(id_106532))); }));
}
// skyText 161898
Value w19292(const Call& c) { (void)c;     Value e_106837 = c[0]; 
return (equal(({ Value t263540; t263540 = ({ const Value t263541 = get(e_106837, NM(347), SITE(172859)); if (t263541.none()) goto L263539; get(t263541, NM(134), SITE(172860)); }); L263539: t263540; }), TX(3302)) ? TX(15881) : (equal(({ Value t263537; t263537 = ({ const Value t263538 = get(e_106837, NM(347), SITE(172857)); if (t263538.none()) goto L263536; get(t263538, NM(134), SITE(172858)); }); L263536: t263537; }), TX(3303)) ? TX(15882) : TX(2)));
}
// carOf 161903
Value w19295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106843 = c[0]; 
Value e_106844 = get(s2_106843, NM(2113), SITE(172872));
return (equal(get(e_106844, NM(2176), SITE(172876)), TX(3361)) ? get(s2_106843, NM(2105), SITE(172873)) : ({ const Value t263561 = get(e_106844, NM(1054), SITE(172874)); truthy(t263561) ? t263561 : ({ const Value t263560[] = {s2_106843, get(e_106844, NM(2176), SITE(172875))}; call(G.own8_5174, undefined, t263560, uint32_t(2)); }); }));
}
// factors 163462
Value w19541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107355 = get(get(get(self, NM(3636), SITE(174969)), NM(766), SITE(174970)), NM(1847), SITE(174971)); Value d_107356 = (truthy(({ const Value t265536 = ({ const Value t265535 = r_107355; !truthy(t265535) ? t265535 : Value(!truthy(get(r_107355, NM(439), SITE(174974)))); }); !truthy(t265536) ? t265536 : get(get(r_107355, NM(362), SITE(174975)), NM(2061), SITE(174976)); })) ? ({ const Value t265533 = self; ({ const Value t265534[] = {get(r_107355, NM(362), SITE(174972))}; invoke(t265533, NM(1001), SITE(174973), t265534, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_107355) ? listed({listed({Value(52.0), get(get(r_107355, NM(1072), SITE(174977)), NM(1434), SITE(174978))}), listed({Value(53.0), get(get(r_107355, NM(1072), SITE(174979)), NM(487), SITE(174980))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_107356))))}), listed({Value(76.0), ({ const Value t265537 = get(get(r_107355, NM(1072), SITE(174981)), NM(939), SITE(174982)); truthy(t265537) ? t265537 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// lampOf2 164105
Value w19580(const Call& c) { Globals& G = *now_; (void)c;     Value t_107440 = c[0]; Value s2_107441 = c[1]; 
return listed({({ const Value t265738 = get(s2_107441, NM(4039), SITE(175262)); !t265738.none() ? t265738 : ({ const Value t265737[] = {t_107440}; call(G.dying_5353, undefined, t265737, uint32_t(1)); }); }), ({ const Value t265739 = get(s2_107441, NM(4040), SITE(175263)); !t265739.none() ? t265739 : Value(1.0); })});
}
// function 164107
Value w19583(const Call& c) { (void)c;     Value p2_107444 = c[0]; 
(void)({ const Value t265746 = p2_107444; ({ const Value t265747[] = {Value((-0.37)), Value((-0.28)), Value(function(w19584, "", 1, {}, 2))}; invoke(t265746, NM(458), SITE(175269), t265747, uint32_t(3)); }); });
(void)({ const Value t265748 = p2_107444; ({ const Value t265749[] = {Value(0.0), Value(0.0), Value(0.012), TX(1771)}; invoke(t265748, NM(143), SITE(175270), t265749, uint32_t(4)); }); });
return undefined;
}
// function 164144
Value w19591(const Call& c) { (void)c;     Value c2_107468 = c[0]; 
return ({ const Value t265807 = c2_107468; ({ const Value t265808[] = {TX(3861), Value(function(w19592, "", 1, {c2_107468}, 2))}; invoke(t265807, NM(2286), SITE(175330), t265808, uint32_t(2)); }); });
}
// haul3 165816
Value w19838(const Call& c) { (void)c;     Value m3_108086 = c[0]; Value x_108087 = c[1]; Value t_108088 = c[2]; 
return ({ double t267306 = (1.42 + (0.24 * std::sin((num(t_108088) * 7.0)))); f5680(m3_108086, x_108087, Value(t267306), made(SHAPE(987), {Value(1.0), Value((-0.26))})); });
}
// function 165934
Value w19865(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108139 = c[0]; 
const Value t267458 = c2_108139; needObject(t267458); Value P15_108140 = get(t267458, NM(794), SITE(176686)); double x_108141 = (num(get(P15_108140, NM(1720), SITE(176687))) - 0.5); Value w_108142 = ({ const Value t267459[] = {TX(2957), get(P15_108140, NM(476), SITE(176688))}; construct(G.Way2_5384, t267459, uint32_t(2)); });
(void)({ const Value t267462 = ({ const Value t267460 = w_108142; ({ const Value t267461[] = {Value(x_108141), Value(1.05)}; invoke(t267460, NM(1062), SITE(176689), t267461, uint32_t(2)); }); }); ({ const Value t267463[] = {Value(1.0)}; invoke(t267462, NM(801), SITE(176690), t267463, uint32_t(1)); }); });
Value t0_108143 = get(w_108142, NM(153), SITE(176691));
(void)({ const Value t267474 = ({ const Value t267472 = ({ const Value t267470 = ({ const Value t267468 = ({ const Value t267466 = ({ const Value t267464 = w_108142; ({ const Value t267465[] = {TX(361), Value(1.6), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t267464, NM(1066), SITE(176692), t267465, uint32_t(3)); }); }); ({ const Value t267467[] = {TX(1478), Value(0.5)}; invoke(t267466, NM(1066), SITE(176693), t267467, uint32_t(2)); }); }); ({ const Value t267469[] = {TX(348), Value(1.6)}; invoke(t267468, NM(1066), SITE(176694), t267469, uint32_t(2)); }); }); ({ const Value t267471[] = {TX(1086), Value(1.8), made(SHAPE(927), {made(SHAPE(951), {Value((-0.4))})})}; invoke(t267470, NM(1066), SITE(176695), t267471, uint32_t(3)); }); }); ({ const Value t267473[] = {get(P15_108140, NM(476), SITE(176696)), Value(1.05)}; invoke(t267472, NM(1062), SITE(176697), t267473, uint32_t(2)); }); }); invoke(t267474, NM(76), SITE(176698), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108142, NM(153), SITE(176699)), listed({listed({add(t0_108143, Value(1.1)), TX(2957), TX(16593)})}), listed({listed({add(t0_108143, Value(1.6)), TX(4471), Value(0.0), Value(0.8), add(t0_108143, Value(3.2))})}), Value(function(w19866, "at", 1, {w_108142, t0_108143, Value(x_108141)}, 2))});
}
// talk 167390
Value w20060(const Call& c) { (void)c;     Value a2_108519 = c[0]; 
return ({ Obj* t268582 = object(3); copyInto(t268582, a2_108519); t268582->put(NM(276), ({ const Value t268585 = ({ const Value t268583 = get(a2_108519, NM(276), SITE(177550)); ({ const Value t268584[] = {Value(function(w20061, "", 1, {}, 2))}; invoke(t268583, NM(53), SITE(177551), t268584, uint32_t(1)); }); }); ({ const Value t268586[] = {Value(function(w20062, "", 1, {}, 2))}; invoke(t268585, NM(16), SITE(177552), t268586, uint32_t(1)); }); })); t268582->put(NM(54), Value(function(w20063, "at", 1, {a2_108519}, 2))); Value{t268582}; });
}
// function 167509
Value w20097(const Call& c) { (void)c;   const Value P15_108607 = c.fn->held_()[0];  Value p_108613 = c[0]; 
return ({ const Value t268868 = p_108613; ({ const Value t268869[] = {get(P15_108607, NM(287), SITE(177740)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t268868, NM(240), SITE(177741), t268869, uint32_t(5)); }); });
}
// lift 167561
Value w20122(const Call& c) { (void)c;      
return undefined;
}
// view 169599
Value w20289(const Call& c) { (void)c;   const Value P15_109118 = c.fn->held_()[0]; const double hole5_109120 = num(c.fn->held_()[1]); const Value a2_109119 = c.fn->held_()[2];  Value t_109124 = c[0]; 
return (less(t_109124, Value(1.5), 0) ? listed({Value((num(({ Value t270012 = get(P15_109118, NM(12), SITE(178416)); add(t270012, get(P15_109118, NM(327), SITE(178417))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_109124, Value(8.6), 0) ? listed({Value((num(f20288(t_109124, hole5_109120, a2_109119)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t270013 = get(P15_109118, NM(12), SITE(178418)); add(t270013, get(P15_109118, NM(327), SITE(178419))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// wetOf 169970
Value w20414(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_109434 = c[0]; Value w_109435 = c[1]; 
double r_109436 = Jmod(std::fabs((std::sin(((num(stamp3_109434) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_109437 = ({ const Value t270779[] = {w_109435}; call(G.season4_5636, undefined, t270779, uint32_t(1)); });
return Value((equal(z_109437, TX(4132)) ? ((r_109436 < 0.3) ? 2.0 : ((r_109436 < 0.45) ? 1.0 : ((r_109436 < 0.55) ? 3.0 : 0.0))) : (equal(z_109437, TX(4134)) ? ((r_109436 < 0.14) ? 1.0 : 0.0) : ((r_109436 < 0.34) ? 1.0 : ((r_109436 < 0.44) ? 3.0 : 0.0)))));
}
// function 170452
Value w20465(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_109546 = c.fn->held_()[0];  Value k_109573 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t271236[] = {I2_109546, k_109573}; call(G.takes_5664, undefined, t271236, uint32_t(2)); }), SITE(179444))));
}
// function 170698
Value w20492(const Call& c) { (void)c;   const Value x_109663 = c.fn->held_()[0];   
(void)eraseName(x_109663, NM(33));
return undefined;
}
// still 171204
Value w20574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109909 = c[0]; Value w_109910 = c[1]; Value h4_109911 = c[2]; Value d_109912 = c[3]; Value z_109913 = c[4]; Value ox_109914 = c[5]; Value oy_109915 = c[6]; Value s2_109916 = c[7]; Value a2_109917 = c[8]; 
Value key7_109918 = ({ const Value t272599 = listed({get(self, NM(446), SITE(180786)), get(s2_109916, NM(2248), SITE(180787)), get(s2_109916, NM(2252), SITE(180788)), get(s2_109916, NM(113), SITE(180789)), get(s2_109916, NM(2251), SITE(180790)), get(s2_109916, NM(2260), SITE(180791)), get(s2_109916, NM(1898), SITE(180792)), get(s2_109916, NM(2246), SITE(180793)), get(s2_109916, NM(2249), SITE(180794)), ({ Value t272588; t272588 = ({ const Value t272589 = get(s2_109916, NM(2247), SITE(180795)); if (t272589.none()) goto L272587; get(t272589, NM(2332), SITE(180796)); }); L272587: t272588; }), ({ Value t272591; t272591 = ({ const Value t272592 = get(s2_109916, NM(2247), SITE(180797)); if (t272592.none()) goto L272590; get(t272592, NM(317), SITE(180798)); }); L272590: t272591; }), ({ Value t272594; t272594 = ({ const Value t272596 = ({ Value t272595 = G.PLACE5_5584; element(t272595, get(self, NM(446), SITE(180799))); }); if (t272596.none()) goto L272593; const Value t272597 = get(t272596, NM(214), SITE(180800)); if (t272597.none()) goto L272593; ({ const Value t272598[] = {s2_109916}; call(t272597, t272596, t272598, uint32_t(1)); }); }); L272593: t272594; })}); invoke(t272599, NM(17), SITE(180801), nullptr, uint32_t(0)); }); Value make6_109919 = Value(function(w20575, "make6", 3, {w_109910, d_109912, h4_109911, s2_109916, self}, 2));
if (!equal(get(get(self, NM(3959), SITE(180802)), NM(214), SITE(180803)), key7_109918)) {
(void)({ const Value t272600 = made(SHAPE(2755), {key7_109918}); set(self, NM(3959), t272600, SITE(180804)); t272600; });
}
if (!truthy(get(get(self, NM(3959), SITE(180805)), NM(138), SITE(180806)))) {
(void)({ Value t272603 = get(self, NM(3959), SITE(180807)); ({ const Value t272602 = ({ const Value t272601[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_109919, undefined, t272601, uint32_t(3)); }); set(t272603, NM(138), t272602, SITE(180808)); t272602; }); });
}
if (equal(z_109913, Value(1.0))) {
{
(void)({ const Value t272604 = x_109909; ({ const Value t272605[] = {get(get(self, NM(3959), SITE(180809)), NM(138), SITE(180810)), Value(0.0), Value(0.0), w_109910, h4_109911}; invoke(t272604, NM(47), SITE(180811), t272605, uint32_t(5)); }); });
return undefined;
}
}
Value at15_109920 = ({ const Value t272606 = listed({z_109913, ox_109914, oy_109915}); invoke(t272606, NM(17), SITE(180812), nullptr, uint32_t(0)); });
if (truthy(({ const Value t272607 = get(get(self, NM(1380), SITE(180813)), NM(553), SITE(180814)); !truthy(t272607) ? t272607 : Value(!equal(get(get(self, NM(3959), SITE(180815)), NM(54), SITE(180816)), at15_109920)); }))) {
{
(void)({ Value t272610 = get(self, NM(3959), SITE(180817)); ({ const Value t272609 = ({ const Value t272608[] = {z_109913, ox_109914, oy_109915}; call(make6_109919, undefined, t272608, uint32_t(3)); }); set(t272610, NM(218), t272609, SITE(180818)); t272609; }); });
(void)({ const Value t272611 = at15_109920; set(get(self, NM(3959), SITE(180819)), NM(54), t272611, SITE(180820)); t272611; });
}
}
if (truthy(({ const bool t272612 = equal(get(get(self, NM(3959), SITE(180821)), NM(54), SITE(180822)), at15_109920); !t272612 ? Value(t272612) : get(get(self, NM(1380), SITE(180823)), NM(553), SITE(180824)); }))) {
(void)({ const Value t272613 = x_109909; ({ const Value t272614[] = {get(get(self, NM(3959), SITE(180825)), NM(218), SITE(180826)), Value(0.0), Value(0.0), w_109910, h4_109911}; invoke(t272613, NM(47), SITE(180827), t272614, uint32_t(5)); }); });
} else {
(void)({ const Value t272615 = x_109909; ({ const Value t272616[] = {get(get(self, NM(3959), SITE(180828)), NM(138), SITE(180829)), ox_109914, oy_109915, Value((num(w_109910) * num(z_109913))), Value((num(h4_109911) * num(z_109913)))}; invoke(t272615, NM(47), SITE(180830), t272616, uint32_t(5)); }); });
}
return undefined;
}
// function 171283
Value w20588(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109981 = c[0]; 
return ({ const Value t272763[] = {p3_109981, TX(16968)}; call(G.brick_1825, undefined, t272763, uint32_t(2)); });
}
// function 171350
Value w20607(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_110000 = c.fn->held_()[0];  Value id_110008 = c[0]; 
Value l_110009 = element(G.BY_5622, id_110008);
if (truthy(l_110009)) {
(void)({ Value t272845 = get(self, NM(2166), SITE(181049)); ({ const Value t272844 = element(l_110009, 3.0); set(t272845, NM(84), t272844, SITE(181050)); t272844; }); });
}
(void)({ Value t272847; t272847 = ({ const Value t272848 = app_110000; const Value t272849 = get(t272848, NM(2357), SITE(181051)); if (t272849.none()) goto L272846; ({ const Value t272850[] = {get(self, NM(388), SITE(181052)), id_110008}; call(t272849, t272848, t272850, uint32_t(2)); }); }); L272846: t272847; });
return undefined;
}
// shows 171366
Value w20610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110012 = c[0]; 
return ({ const Value t272871 = ({ const bool t272870 = equal(({ Value t272865; t272865 = ({ const Value t272866 = v_110012; if (t272866.none()) goto L272864; get(t272866, NM(2033), SITE(181068)); }); L272864: t272865; }), TX(223)); t272870 ? Value(t272870) : ({ Value t272868; t272868 = ({ const Value t272869 = v_110012; if (t272869.none()) goto L272867; get(t272869, NM(446), SITE(181069)); }); L272867: t272868; }); }); !truthy(t272871) ? t272871 : Value(!looseEqual(get(v_110012, NM(141), SITE(181070)), null)); });
}
// engine 172185
Value w20750(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_110349 = c.fn->held_()[0];  Value on13_110350 = c[0]; 
(void)({ const Value t273733 = ({ const Value t273732 = get(self, NM(2214), SITE(181824)); truthy(t273732) ? t273732 : on13_110350; }); set(self, NM(2214), t273733, SITE(181825)); t273733; });
(void)({ Value t273735; t273735 = ({ const Value t273736 = get(self, NM(3636), SITE(181826)); const Value t273737 = get(t273736, NM(2047), SITE(181827)); if (t273737.none()) goto L273734; ({ const Value t273738[] = {(truthy(on13_110350) ? ({ const Value t273744 = ({ const Value t273743 = ({ Value t273740; t273740 = ({ const Value t273741 = q2_110349; const Value t273742 = get(t273741, NM(2353), SITE(181828)); if (t273742.none()) goto L273739; call(t273742, t273741, nullptr, uint32_t(0)); }); L273739: t273740; }); truthy(t273743) ? t273743 : get(get(self, NM(202), SITE(181829)), NM(2353), SITE(181830)); }); truthy(t273744) ? t273744 : null; }) : null)}; call(t273737, t273736, t273738, uint32_t(1)); }); }); L273734: t273735; });
return undefined;
}
// X 172570
Value w20801(const Call& c) { (void)c;   const double K_110592 = num(c.fn->held_()[0]);  Value m3_110593 = c[0]; 
return Value((num(m3_110593) * K_110592));
}
// out10 172620
Value f20805(Value b_110620, double n3_110621, double big3_110622, Value col_110623, double al_110624, Value life_110625, Value t_110603, Value ex_110607, Value p_110600) { Globals& G = *now_; 
double a2_110626 = (num(t_110603) - num(b_110620));
if (((a2_110626 <= 0.0) || less(Value(a2_110626), life_110625, 1))) {
return undefined;
}
double q2_110627 = (a2_110626 / num(life_110625)); double s2_110628 = (1.0 - std::exp(((-a2_110626) * 1.9))); double X_110629 = (({ double t274314 = (num(get(ex_110607, NM(7), SITE(182108))) - 0.05); (t274314 - (((big3_110622 * 1.15) * s2_110628) * (0.7 + (0.5 * num(({ const Value t274313[] = {Value(9.0), Value(n3_110621)}; call(G.hash_260, undefined, t274313, uint32_t(2)); })))))); }) - (0.1 * a2_110626)); Value Y_110630 = add(({ Value t274316 = get(ex_110607, NM(8), SITE(182109)); add(t274316, Value(((0.16 + (0.3 * num(({ const Value t274315[] = {Value(8.0), Value(n3_110621)}; call(G.hash_260, undefined, t274315, uint32_t(2)); })))) * a2_110626))); }), Value((0.05 * std::sin(((a2_110626 * 2.0) + n3_110621))))); double g_110631 = f20804(X_110629, Y_110630);
(void)({ const Value t274317[] = {p_110600, Value(X_110629), Value(Jmax(num(Y_110630), 0.05)), Value(((0.05 + ((big3_110622 * 0.5) * std::sqrt(q2_110627))) * (0.7 + (0.5 * num(({ const Value t274318[] = {Value(7.0), Value(n3_110621)}; call(G.hash_260, undefined, t274318, uint32_t(2)); })))))), ({ const Value t274319 = col_110623; ({ const Value t274320[] = {Value(function(w20806, "", 1, {Value(g_110631)}, 2))}; invoke(t274319, NM(16), SITE(182110), t274320, uint32_t(1)); }); }), Value(((al_110624 * Jmin(1.0, (a2_110626 * 9.0))) * Jpow((1.0 - q2_110627), 1.1))), Value(n3_110621)}; call(G.smoke4_5753, undefined, t274317, uint32_t(7)); });
return undefined;
}
// end 172654
Value w20813(const Call& c) { (void)c;     Value l_110654 = c[0]; 
return ({ Value t274343 = get(({ const Value t274339 = l_110654; ({ const Value t274340[] = {Value((-1.0))}; invoke(t274339, NM(54), SITE(182123), t274340, uint32_t(1)); }); }), NM(265), SITE(182124)); add(t274343, Value((num(lengthOf(get(({ const Value t274341 = l_110654; ({ const Value t274342[] = {Value((-1.0))}; invoke(t274341, NM(54), SITE(182125), t274342, uint32_t(1)); }); }), NM(1425), SITE(182126)), SITE(182127))) / 2.0))); });
}
// function 173090
Value w20876(const Call& c) { (void)c;      
return Value(0.0);
}
// paper 173861
Value w20964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_111322 = equal(get(self, NM(132), SITE(183663)), TX(3085)); Value t_111323 = (on13_111322 ? get(self, NM(153), SITE(183664)) : Value(0.0)); Value u_111324 = (!looseEqual(get(self, NM(1350), SITE(183666)), null) ? ({ const Value t276234[] = {get(self, NM(1350), SITE(183665)), Value(0.05), Value(0.95)}; call(G.st2_5799, undefined, t276234, uint32_t(3)); }) : Value(0.0)); Value k_111325 = get(get(self, NM(192), SITE(183667)), NM(164), SITE(183668)); double w_111326 = 0.15; double h4_111327 = 0.196;
(void)({ const Value t276235 = self; ({ const Value t276236[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t276235, NM(4133), SITE(183669), t276236, uint32_t(6)); }); });
Value sheet10_111328 = Value(function(w20965, "sheet10", 4, {Value(w_111326), Value(h4_111327), self}, 2));
(void)({ const Value t276237[] = {Value(0.05), TX(17359), Value(0.0)}; call(sheet10_111328, undefined, t276237, uint32_t(3)); });
(void)({ const Value t276238[] = {Value((-0.035)), TX(17360), Value(0.002), Value(function(w20968, "", 1, {Value(w_111326), Value(h4_111327), u_111324, self}, 2))}; call(sheet10_111328, undefined, t276238, uint32_t(4)); });
double c2_111329 = std::cos((-0.035)); double s2_111330 = std::sin((-0.035)); Value q2_111331 = ({ const Value t276239 = get(self, NM(269), SITE(183670)); truthy(t276239) ? t276239 : listed({Value(0.0), Value(0.0)}); }); Value px3_111332 = add(element(q2_111331, 0.0), Value(0.004)); double py2_111333 = ((num(element(q2_111331, 1.0)) - (h4_111327 / 2.0)) + 0.03); double over23_111334 = (!looseEqual(get(self, NM(1350), SITE(183671)), null) ? 0.003 : 0.014); Value tip2_111335 = listed({Value((((num(px3_111332) * c2_111329) - (py2_111333 * s2_111330)) - 0.012)), Value(((num(px3_111332) * s2_111330) + (py2_111333 * c2_111329))), Value(over23_111334)}); Value end_111336 = listed({add(element(tip2_111335, 0.0), Value(0.055)), add(element(tip2_111335, 1.0), Value(0.03)), Value((0.115 + over23_111334))}); Value up6_111337 = (on13_111322 ? ({ const Value t276240[] = {t_111323, Value(0.15), Value(0.55)}; call(G.st2_5799, undefined, t276240, uint32_t(3)); }) : Value(0.0)); Value A3_111338 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B13_111339 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_111341 = f20970(A3_111338, tip2_111335, up6_111337); Value b_111342 = f20970(B13_111339, end_111336, up6_111337); Value P15_111343 = Value(function(w20972, "P15", 1, {self}, 2)); Value x_111344 = get(self, NM(7), SITE(183672)); const Value t276242 = listOf(({ const Value t276241[] = {a2_111341}; call(P15_111343, undefined, t276241, uint32_t(1)); })); Value x02_111345 = element(t276242, 0.0); Value y02_111346 = element(t276242, 1.0); const Value t276244 = listOf(({ const Value t276243[] = {b_111342}; call(P15_111343, undefined, t276243, uint32_t(1)); })); Value x12_111347 = element(t276244, 0.0); Value y12_111348 = element(t276244, 1.0); const Value t276246 = listOf(({ const Value t276245[] = {listed({element(a2_111341, 0.0), element(a2_111341, 1.0), Value(0.0)})}; call(P15_111343, undefined, t276245, uint32_t(1)); })); Value g0_111349 = element(t276246, 0.0); Value h0_111350 = element(t276246, 1.0); const Value t276250 = listOf(({ const Value t276247[] = {listed({({ Value t276248 = add(element(b_111342, 0.0), Value(0.012)); add(t276248, Value((0.02 * num(up6_111337)))); }), Value(({ Value t276249 = element(b_111342, 1.0); (num(t276249) - (0.02 * num(up6_111337))); })), Value(0.0)})}; call(P15_111343, undefined, t276247, uint32_t(1)); })); Value g1_111351 = element(t276250, 0.0); Value h1_111352 = element(t276250, 1.0);
(void)({ const Value t276251 = TX(91); set(x_111344, NM(178), t276251, SITE(183673)); t276251; });
(void)({ const Value t276252 = TX(17361); set(x_111344, NM(179), t276252, SITE(183674)); t276252; });
(void)({ const double t276253 = (0.009 * num(k_111325)); set(x_111344, NM(183), Value(t276253), SITE(183675)); t276253; });
(void)({ const Value t276254 = x_111344; invoke(t276254, NM(180), SITE(183676), nullptr, uint32_t(0)); });
(void)({ const Value t276255 = x_111344; ({ const Value t276256[] = {add(g0_111349, Value(1.0)), add(h0_111350, Value(1.0))}; invoke(t276255, NM(187), SITE(183677), t276256, uint32_t(2)); }); });
(void)({ const Value t276257 = x_111344; ({ const Value t276258[] = {add(g1_111351, Value(1.0)), add(h1_111352, Value(1.0))}; invoke(t276257, NM(186), SITE(183678), t276258, uint32_t(2)); }); });
(void)({ const Value t276259 = x_111344; invoke(t276259, NM(184), SITE(183679), nullptr, uint32_t(0)); });

(void)({ const Value t276260 = TX(320); set(x_111344, NM(178), t276260, SITE(183680)); t276260; });
(void)f20974(0.0, 0.12, 0.0065, G.INK18_5795, x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)f20974(0.02, 0.12, 0.004, TX(3922), x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)({ const Value t276261 = TX(91); set(x_111344, NM(178), t276261, SITE(183681)); t276261; });
(void)f20974(0.13, 0.97, 0.0135, G.INK18_5795, x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)f20974(0.13, 0.97, 0.0105, TX(17362), x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)f20974(0.16, 0.94, 0.003, TX(17363), x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)({ const Value t276262 = TX(320); set(x_111344, NM(178), t276262, SITE(183682)); t276262; });
(void)f20974(0.5, 0.54, 0.0125, TX(3922), x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
(void)f20974(0.58, 0.92, 0.003, TX(3922), x_111344, k_111325, x02_111345, x12_111347, y02_111346, y12_111348);
return undefined;
}
// function 174481
Value w21049(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_111596 = c.fn->held_()[0]; const double f3_111600 = num(c.fn->held_()[1]); const double g_111601 = num(c.fn->held_()[2]); const Value y02_111597 = c.fn->held_()[3]; const Value w_111598 = c.fn->held_()[4]; const Value h4_111599 = c.fn->held_()[5];  Value p2_111603 = c[0]; 
(void)({ const Value t276985 = p2_111603; ({ const Value t276986[] = {Value((((num(a2_111596) - f3_111600) - g_111601) + 0.006)), Value((((num(y02_111597) - f3_111600) - g_111601) - 0.008)), add(w_111598, Value((2.0 * (f3_111600 + g_111601)))), add(h4_111599, Value((2.0 * (f3_111600 + g_111601)))), TX(17451), Value(0.0)}; invoke(t276985, NM(158), SITE(184241), t276986, uint32_t(6)); }); });
(void)({ const Value t276987 = p2_111603; ({ const Value t276988[] = {Value(((num(a2_111596) - f3_111600) - g_111601)), Value((num(y02_111597) - f3_111600)), add(w_111598, Value((2.0 * (f3_111600 + g_111601)))), add(add(h4_111599, Value((2.0 * f3_111600))), Value(g_111601)), TX(17270), G.INK20_5846, Value(0.0), Value(0.002)}; invoke(t276987, NM(158), SITE(184242), t276988, uint32_t(8)); }); });
(void)({ const Value t276989 = p2_111603; ({ const Value t276990[] = {Value((num(a2_111596) - g_111601)), Value((num(y02_111597) - g_111601)), add(w_111598, Value((2.0 * g_111601))), add(h4_111599, Value((2.0 * g_111601))), TX(17271), G.INK20_5846, Value(0.0), Value(0.002)}; invoke(t276989, NM(158), SITE(184243), t276990, uint32_t(8)); }); });
(void)({ const Value t276991 = p2_111603; ({ const Value t276992[] = {Value((num(a2_111596) - g_111601)), add(add(y02_111597, h4_111599), Value((g_111601 * 0.6))), add(w_111598, Value((2.0 * g_111601))), Value((g_111601 * 0.4)), TX(17274), Value(0.0)}; invoke(t276991, NM(158), SITE(184244), t276992, uint32_t(6)); }); });
(void)({ const Value t276993 = p2_111603; ({ const Value t276994[] = {add(add(a2_111596, w_111598), Value((g_111601 * 0.25))), add(y02_111597, Value((num(h4_111599) * 0.46))), Value((g_111601 * 0.5)), Value(0.03), TX(17208), G.INK20_5846, Value(0.0), Value(0.0014)}; invoke(t276993, NM(158), SITE(184245), t276994, uint32_t(8)); }); });
(void)({ const Value t276995 = p2_111603; ({ const Value t276996[] = {add(add(a2_111596, w_111598), Value((g_111601 * 0.3))), Value((num(add(y02_111597, Value((num(h4_111599) * 0.46)))) - 0.045)), Value((g_111601 * 0.36)), Value(0.055), TX(498), G.INK20_5846, Value(0.003), Value(0.0014)}; invoke(t276995, NM(158), SITE(184246), t276996, uint32_t(8)); }); });
(void)({ const Value t276997 = p2_111603; ({ const Value t276998[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17414), Value(0.0)}; invoke(t276997, NM(158), SITE(184247), t276998, uint32_t(6)); }); });
(void)({ const Value t276999 = self; ({ const Value t277000[] = {p2_111603}; invoke(t276999, NM(1775), SITE(184248), t277000, uint32_t(1)); }); });
(void)({ const Value t277001 = self; ({ const Value t277002[] = {p2_111603}; invoke(t277001, NM(4132), SITE(184249), t277002, uint32_t(1)); }); });
(void)({ const Value t277003 = p2_111603; ({ const Value t277004[] = {element(G.NAIL_5855, 0.0), element(G.NAIL_5855, 1.0), Value(0.005), TX(7154), G.INK20_5846, Value(0.0014)}; invoke(t277003, NM(143), SITE(184250), t277004, uint32_t(6)); }); });
(void)({ const Value t277005 = p2_111603; ({ const Value t277006[] = {Value((((num(a2_111596) - f3_111600) - g_111601) - 0.012)), Value((((num(y02_111597) - f3_111600) - g_111601) - 0.006)), add(add(w_111598, Value((2.0 * (f3_111600 + g_111601)))), Value(0.024)), Value(0.02), TX(17273), G.INK20_5846, Value(0.002), Value(0.0018)}; invoke(t277005, NM(158), SITE(184251), t277006, uint32_t(8)); }); });
(void)({ const Value t277007 = p2_111603; ({ const Value t277008[] = {Value(0.66), Value(0.0), Value(function(w21050, "", 1, {}, 2))}; invoke(t277007, NM(458), SITE(184252), t277008, uint32_t(3)); }); });
return undefined;
}
// live 175181
Value w21141(const Call& c) { Globals& G = *now_; (void)c;     Value p_112046 = c[0]; Value t_112047 = c[1]; 
double f3_112048 = ({ double t278007 = (0.05 * num(({ const Value t278006[] = {Value((num(t_112047) * 2.3))}; call(G.sin9_5873, undefined, t278006, uint32_t(1)); }))); (t278007 * (less(t_112047, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t278008 = p_112046; ({ const Value t278009[] = {Value(2.13), Value(0.96), Value(function(w21142, "", 1, {Value(f3_112048)}, 2)), Value((-0.02))}; invoke(t278008, NM(458), SITE(184735), t278009, uint32_t(4)); }); });
(void)({ const Value t278010[] = {p_112046, t_112047, TX(2952), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t278011 = object(3); t278011->put(NM(145), Value((-1.0))); t278011->put(NM(144), (less(t_112047, Value(4.0), 0) ? TX(70) : TX(800))); copyInto(t278011, (less(t_112047, Value(4.0), 1) ? made(SHAPE(927), {made(SHAPE(2663), {listed({({ const Value t278012[] = {Value(0.1), Value(0.5), ({ const Value t278013[] = {t_112047, Value(4.0), Value(4.5)}; call(G.st3_5825, undefined, t278013, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278012, uint32_t(3)); }), ({ const Value t278014[] = {Value((-0.4)), Value((-0.22)), ({ const Value t278015[] = {t_112047, Value(4.0), Value(4.5)}; call(G.st3_5825, undefined, t278015, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278014, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t278011}; })}; call(G.walk4_5879, undefined, t278010, uint32_t(5)); });
return undefined;
}
// function 175562
Value w21210(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112206 = c.fn->held_()[0];  Value p3_112213 = c[0]; 
return ({ const Value t278429[] = {p3_112213, made(SHAPE(2832), {t_112206, TX(1197), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1814, undefined, t278429, uint32_t(2)); });
}
// live 175675
Value w21228(const Call& c) { Globals& G = *now_; (void)c;     Value p_112261 = c[0]; Value t_112262 = c[1]; 
bool kick_112263 = less(t_112262, Value(6.0), 0); double u_112264 = num(({ const Value t278574 = global(NM(14), SITE(184961)); ({ Arr* t278575 = array(2); t278575->push(Value(0.0)); spread(t278575, ({ const Value t278576 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t278577[] = {Value(function(w21229, "", 1, {t_112262}, 2))}; invoke(t278576, NM(16), SITE(184962), t278577, uint32_t(1)); }); })); const Value t278575r = invoke(t278574, NM(251), SITE(184963), t278575->a, uint32_t(t278575->n)); keep(t278575); t278575r; }); }));
(void)({ const Value t278578 = p_112261; ({ const Value t278579[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t278578, NM(341), SITE(184964), t278579, uint32_t(3)); }); });
(void)({ const Value t278580 = p_112261; ({ const Value t278581[] = {Value(3.5), Value(0.0), Value(function(w21230, "", 1, {}, 2))}; invoke(t278580, NM(458), SITE(184965), t278581, uint32_t(3)); }); });
(void)({ const Value t278582 = p_112261; ({ const Value t278583[] = {Value(0.0), Value(((-0.02) * u_112264)), Value(function(w21231, "", 1, {}, 2))}; invoke(t278582, NM(458), SITE(184966), t278583, uint32_t(3)); }); });
if ((less(t_112262, Value(4.7), 1) && less(t_112262, Value(6.4), 0))) {
(void)({ const Value t278584[] = {p_112261, t_112262, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t278585[] = {t_112262, Value(5.6), Value(6.4)}; call(G.st3_5825, undefined, t278585, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5885, undefined, t278584, uint32_t(11)); });
}
(void)({ const Value t278586 = p_112261; ({ const Value t278587[] = {Value(1.5), Value(0.0), Value(function(w21232, "", 1, {}, 2))}; invoke(t278586, NM(458), SITE(184967), t278587, uint32_t(3)); }); });
(void)({ const Value t278588 = p_112261; ({ const Value t278589[] = {Value(0.62), Value(0.0), Value(function(w21233, "", 1, {}, 2))}; invoke(t278588, NM(458), SITE(184968), t278589, uint32_t(3)); }); });
if (kick_112263) {
(void)({ const Value t278590[] = {p_112261, Value(2.72), TX(3032), made(SHAPE(2836), {t_112262, made(SHAPE(2837), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_112264))), Value((0.92 - (0.12 * u_112264))), Value((0.03 * (1.0 - u_112264))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_112264)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_112264)))})})}; call(G.man2_5878, undefined, t278590, uint32_t(4)); });
} else {
(void)({ const Value t278591[] = {p_112261, Value(2.2), TX(3032), made(SHAPE(2836), {t_112262, made(SHAPE(1451), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5878, undefined, t278591, uint32_t(4)); });
}
if (!kick_112263) {
(void)({ const Value t278592 = p_112261; ({ const Value t278593[] = {Value(2.0), Value(0.0), Value(function(w21234, "", 1, {}, 2))}; invoke(t278592, NM(458), SITE(184969), t278593, uint32_t(3)); }); });
}
return undefined;
}
// function 175676
Value w21229(const Call& c) { (void)c;   const Value t_112262 = c.fn->held_()[0];  Value a2_112265 = c[0]; 
return Value(((less(t_112262, Value((num(a2_112265) - 0.25)), 1) && less(t_112262, add(a2_112265, Value(0.5)), 0)) ? (1.0 - ({ double t278594 = std::fabs((num(t_112262) - num(a2_112265))); (t278594 * (less(t_112262, a2_112265, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// live 175944
Value w21272(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112365 = c.fn->held_()[0]; const bool T5_112366 = truthy(c.fn->held_()[1]); const Value y02_112368 = c.fn->held_()[2]; const Value draw4_112367 = c.fn->held_()[3]; const Value big3_112369 = c.fn->held_()[4]; const double foot8_112372 = num(c.fn->held_()[5]); const Value bw_112370 = c.fn->held_()[6]; const Value bh_112371 = c.fn->held_()[7];  Value p_112382 = c[0]; Value t_112383 = c[1]; 
(void)({ const Value t278968 = p_112382; ({ const Value t278969[] = {Value(3.3), Value(0.0), Value(function(w21273, "", 1, {q2_112365, Value(T5_112366), y02_112368, draw4_112367, big3_112369, t_112383, Value(foot8_112372), bw_112370, bh_112371}, 2))}; invoke(t278968, NM(458), SITE(185096), t278969, uint32_t(3)); }); });
(void)({ const Value t278970[] = {p_112382, Value(4.75), TX(2848), ({ Obj* t278971 = object(3); t278971->put(NM(153), t_112383); t278971->put(NM(145), Value((-1.0))); copyInto(t278971, (T5_112366 ? ({ Obj* t278972 = object(2); t278972->put(NM(144), (less(t_112383, Value(3.0), 0) ? TX(1273) : TX(800))); copyInto(t278972, (less(t_112383, Value(3.0), 3) ? made(SHAPE(927), {made(SHAPE(1444), {listed({({ const Value t278973[] = {Value(0.2), Value(0.52), ({ const Value t278974[] = {t_112383, Value(3.0), Value(3.5)}; call(G.st3_5825, undefined, t278974, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278973, uint32_t(3)); }), ({ const Value t278975[] = {Value((-0.22)), Value((-0.26)), ({ const Value t278976[] = {t_112383, Value(3.0), Value(3.5)}; call(G.st3_5825, undefined, t278976, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278975, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t278972}; }) : (less(t_112383, Value(4.4), 0) ? made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t278977[] = {Value(((num(t_112383) - 2.4) / 2.0))}; call(G.clamp52_5869, undefined, t278977, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(578), {TX(1273)})))); Value{t278971}; })}; call(G.man2_5878, undefined, t278970, uint32_t(4)); });
(void)({ const Value t278978[] = {p_112382, Value(1.95), TX(2952), made(SHAPE(1088), {add(t_112383, Value(1.0)), TX(69)})}; call(G.man2_5878, undefined, t278978, uint32_t(4)); });
return undefined;
}
// LOOK7 176454
Value w21323(const Call& c) { Globals& G = *now_; (void)c;     Value who3_112528 = c[0]; 
return ({ const Value t279311 = ({ const Value t279310 = ({ const Value t279309 = ({ const Value t279308 = element(G.OWN10_5929, who3_112528); truthy(t279308) ? t279308 : element(made(SHAPE(2848), {get(G.LOOKS5_5630, NM(4138), SITE(185336)), get(G.LOOKS5_5630, NM(86), SITE(185337)), get(G.LOOKS5_5630, NM(2163), SITE(185338))}), who3_112528); }); truthy(t279309) ? t279309 : element(G.WHO2_5877, who3_112528); }); truthy(t279310) ? t279310 : element(G.LOOKS5_5630, who3_112528); }); truthy(t279311) ? t279311 : get(G.LOOKS5_5630, NM(1054), SITE(185339)); });
}
// lamppost 176530
Value w21338(const Call& c) { (void)c;     Value p_112608 = c[0]; Value a2_112609 = c[1]; Value y_112610 = c[2]; Value h4_112611 = c[3]; 
(void)({ const Value t279441 = p_112608; ({ const Value t279442[] = {listed({listed({a2_112609, y_112610}), listed({a2_112609, add(y_112610, h4_112611)}), listed({add(a2_112609, Value(0.5)), add(add(y_112610, h4_112611), Value(0.1))})}), TX(1723), Value(0.06)}; invoke(t279441, NM(285), SITE(185392), t279442, uint32_t(3)); }); });
(void)({ const Value t279443 = p_112608; ({ const Value t279444[] = {add(a2_112609, Value(0.36)), add(add(y_112610, h4_112611), Value(0.02)), Value(0.34), Value(0.1), TX(5669)}; invoke(t279443, NM(158), SITE(185393), t279444, uint32_t(5)); }); });
(void)({ const Value t279445 = p_112608; ({ const Value t279446[] = {add(a2_112609, Value(0.4)), add(y_112610, h4_112611), Value(0.26), Value(0.03), TX(17775), Value(0.0)}; invoke(t279445, NM(158), SITE(185394), t279446, uint32_t(6)); }); });
return undefined;
}
// live 177375
Value w21491(const Call& c) { Globals& G = *now_; (void)c;     Value p_113017 = c[0]; Value t_113018 = c[1]; Value q2_113019 = c[2]; 
(void)({ const Value t280669 = p_113017; ({ const Value t280670[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t280669, NM(341), SITE(185939), t280670, uint32_t(4)); }); });
(void)({ const Value t280671 = p_113017; ({ const Value t280672[] = {TX(18002), TX(18003), G.INK22_5923}; invoke(t280671, NM(248), SITE(185940), t280672, uint32_t(3)); }); });
(void)({ const Value t280673 = q2_113019; ({ const Value t280674[] = {p_113017, t_113018, TX(3045), Value(2.3), made(SHAPE(2887), {TX(1546), TX(1546), Value(1.0), Value(0.0)})}; invoke(t280673, NM(2055), SITE(185941), t280674, uint32_t(5)); }); });
double b_113020 = (0.008 * num(({ const Value t280675[] = {Value((num(t_113018) * 1.3))}; call(G.sin11_5926, undefined, t280675, uint32_t(1)); })));
(void)({ const Value t280676 = p_113017; ({ const Value t280677[] = {glue({TX(18004), Value((0.3 + b_113020)), TX(18005), Value((0.33 + b_113020)), TX(18006), Value((0.3 + b_113020)), TX(18007)}), TX(4685)}; invoke(t280676, NM(248), SITE(185942), t280677, uint32_t(2)); }); });
for (Walk t280678(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t280678.next();) { Value a2_113021 = t280678.now();
(void)({ const Value t280679 = p_113017; ({ const Value t280680[] = {listed({listed({a2_113021, Value((0.3 - ((num(a2_113021) - 2.05) * 0.08)))}), listed({add(a2_113021, Value(0.07)), Value(0.02)})}), TX(18008), Value(0.012)}; invoke(t280679, NM(204), SITE(185943), t280680, uint32_t(3)); }); });
}
(void)({ const Value t280681 = p_113017; ({ const Value t280682[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1747), Value(0.02)}; invoke(t280681, NM(204), SITE(185944), t280682, uint32_t(3)); }); });
if (truthy(({ const Value t280683 = q2_113019; ({ const Value t280684[] = {TX(3406), TX(3045)}; invoke(t280683, NM(4140), SITE(185945), t280684, uint32_t(2)); }); }))) {
{
(void)({ const Value t280685 = p_113017; ({ const Value t280686[] = {Value(1.32), Value(0.0), Value(function(w21492, "", 1, {}, 2))}; invoke(t280685, NM(458), SITE(185946), t280686, uint32_t(3)); }); });
}
}
return undefined;
}
// live 178470
Value w21700(const Call& c) { Globals& G = *now_; (void)c;     Value p_113658 = c[0]; Value t_113659 = c[1]; Value q3_113660 = c[2]; 
double j_113661 = (truthy(get(q3_113660, NM(553), SITE(186681))) ? 0.0 : ({ double t282280 = (std::fabs(num(({ const Value t282278[] = {Value((num(t_113659) * 7.0))}; call(G.sin11_5926, undefined, t282278, uint32_t(1)); }))) * 0.012); (t282280 * (0.6 + (0.4 * num(({ const Value t282279[] = {Value((num(t_113659) * 0.9))}; call(G.sin11_5926, undefined, t282279, uint32_t(1)); }))))); }));
(void)({ double t282284 = ((num(({ const Value t282281[] = {q3_113660, Value(1.2)}; call(G.pit2_5970, undefined, t282281, uint32_t(2)); })) - 0.12) + j_113661); f6342(p_113658, TX(2528), 0.54, Value(t282284), 1.2, made(SHAPE(2934), {t_113659, TX(1252), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4747), TX(4747), Value(function(w21701, "what", 1, {}, 2)), TX(4720), ((Jmod(num(t_113659), 5.0) < 3.0) ? TX(4700) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t282282 = q3_113660; ({ const Value t282283[] = {TX(2528), t_113659}; invoke(t282282, NM(2357), SITE(186682), t282283, uint32_t(2)); }); }), Value(!truthy(get(q3_113660, NM(553), SITE(186683)))), Value(0.0)})); });
(void)({ const Value t282285 = p_113658; ({ const Value t282286[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_113660, NM(221), SITE(186684))) * 0.16)), TX(18124), G.INK22_5923, Value(0.0), Value(0.005)}; invoke(t282285, NM(158), SITE(186685), t282286, uint32_t(8)); }); });
(void)({ const Value t282287 = p_113658; ({ const Value t282288[] = {Value((-0.1)), Value(((num(get(q3_113660, NM(221), SITE(186686))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5616), Value(0.0)}; invoke(t282287, NM(158), SITE(186687), t282288, uint32_t(6)); }); });
return undefined;
}
// put 178829
Value w21756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_113838 = c[0]; Value S37_113839 = c[1]; 
Value x_113840 = ({ const Value t282795 = get(self, NM(3636), SITE(187096)); invoke(t282795, NM(2070), SITE(187097), nullptr, uint32_t(0)); });
(void)({ const Value t282796 = art2_113838; ({ const Value t282797[] = {made(SHAPE(2944), {({ const Value t282798 = listed({get(S37_113839, NM(50), SITE(187098)), get(S37_113839, NM(200), SITE(187099)), get(get(x_113840, NM(78), SITE(187100)), NM(137), SITE(187101)), get(x_113840, NM(146), SITE(187102)), get(get(get(x_113840, NM(78), SITE(187103)), NM(2062), SITE(187104)), NM(76), SITE(187105))}); invoke(t282798, NM(17), SITE(187106), nullptr, uint32_t(0)); }), get(S37_113839, NM(200), SITE(187107)), get(S37_113839, NM(50), SITE(187108)), get(x_113840, NM(146), SITE(187109)), ({ const Value t282799 = self; ({ const Value t282800[] = {S37_113839}; invoke(t282799, NM(696), SITE(187110), t282800, uint32_t(1)); }); }), x_113840, ({ const Value t282801 = get(self, NM(3636), SITE(187111)); invoke(t282801, NM(994), SITE(187112), nullptr, uint32_t(0)); }), get(S37_113839, NM(82), SITE(187113))})}; invoke(t282796, NM(477), SITE(187114), t282797, uint32_t(1)); }); });
return undefined;
}
// count 178941
Value w21773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113868 = c[0]; 
Value l_113869 = ({ const Value t282970 = get(self, NM(3636), SITE(187319)); ({ const Value t282971[] = {get(self, NM(50), SITE(187320)), k_113868}; invoke(t282970, NM(1365), SITE(187321), t282971, uint32_t(2)); }); });
(void)({ const bool t282972 = true; set(self, NM(2409), Value(t282972), SITE(187322)); t282972; });
(void)({ const bool t282973 = true; set(get(self, NM(7), SITE(187323)), NM(1093), Value(t282973), SITE(187324)); t282973; });
(void)({ const Value t282974 = get(self, NM(276), SITE(187325)); ({ Arr* t282975 = array(1); spread(t282975, l_113869); const Value t282975r = invoke(t282974, NM(2), SITE(187326), t282975->a, uint32_t(t282975->n)); keep(t282975); t282975r; }); });
(void)({ const Value t282976 = l_113869; set(self, NM(1652), t282976, SITE(187327)); t282976; });
(void)({ const Value t282977 = get(self, NM(200), SITE(187328)); set(self, NM(54), t282977, SITE(187329)); t282977; });
for (Walk t282978(({ const Value t282979 = self; ({ const Value t282980[] = {made(SHAPE(2945), {Value(array())}), get(self, NM(200), SITE(187330)), l_113869, get(self, NM(200), SITE(187331))}; invoke(t282979, NM(696), SITE(187332), t282980, uint32_t(4)); }); })); t282978.next();) { Value q2_113870 = t282978.now();
(void)({ const Value t282981 = get(get(self, NM(1433), SITE(187333)), NM(586), SITE(187334)); ({ const Value t282982[] = {q2_113870}; invoke(t282981, NM(241), SITE(187335), t282982, uint32_t(1)); }); });
}
(void)({ const Value t282983 = get(self, NM(3636), SITE(187336)); ({ const Value t282984[] = {get(self, NM(50), SITE(187337)), k_113868}; invoke(t282983, NM(1004), SITE(187338), t282984, uint32_t(2)); }); });
return undefined;
}
// function 179231
Value w21826(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t283449; t283449 = ({ const Value t283450 = get(G.Runs_5336, NM(577), SITE(187820)); if (t283450.none()) goto L283448; ({ const Value t283451[] = {Value(0.0)}; invoke(t283450, NM(2753), SITE(187821), t283451, uint32_t(1)); }); }); L283448: t283449; });
}
// function 181660
Value w22251(const Call& c) { (void)c;     Value c2_114631 = c[0]; 
return glue({TX(13963), ({ const Value t286113 = c2_114631; ({ const Value t286114[] = {Value(0.0)}; invoke(t286113, NM(172), SITE(190458), t286114, uint32_t(1)); }); }), TX(322)});
}
// function 181671
Value w22259(const Call& c) { Globals& G = *now_; (void)c;     const Value t286174 = listOf(c[0]); Value k_114646 = element(t286174, 0.0); Value n3_114647 = element(t286174, 1.0); 
return glue({TX(18821), (equal(G.openK_6248, k_114646) ? TX(18720) : TX(2)), TX(18822), k_114646, TX(14062), n3_114647, TX(2837), f22257(k_114646), TX(18787), n3_114647, TX(18823), f22257(k_114646), TX(18455)});
}
// function 181869
Value w22344(const Call& c) { Globals& G = *now_; (void)c;     Value k_114758 = c[0]; 
return Value(({ Value t286687 = element(get(G.S36_6039, NM(2427), SITE(190938)), k_114758); equal(t286687, element(G.CONTROLS_6037, k_114758)); }));
}
// function 182179
Value w22379(const Call& c) { (void)c;     Value e_114802 = c[0]; 
if (equal(get(get(e_114802, NM(3658), SITE(191219)), NM(50), SITE(191220)), TX(19175))) {
(void)({ const Value t287032 = TX(2); set(get(e_114802, NM(3658), SITE(191221)), NM(4193), t287032, SITE(191222)); t287032; });
}
return undefined;
}
// open 182416
Value w22425(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114833 = c[0]; 
if (!truthy(get(G.S36_6039, NM(2406), SITE(191333)))) {
return Value(false);
}
(void)({ const Value t287121 = G.host3_6020; ({ const Value t287122[] = {f6227(TX(2920), ({ const Value t287126 = ({ Value t287124; t287124 = ({ const Value t287125 = get(G.host3_6020, NM(2070), SITE(191334)); if (t287125.none()) goto L287123; get(t287125, NM(3854), SITE(191335)); }); L287123: t287124; }); truthy(t287126) ? t287126 : Value(48000.0); }), undefined)}; invoke(t287121, NM(1422), SITE(191336), t287122, uint32_t(1)); }); });
if (truthy(({ const Value t287127 = G.runs4_6338; ({ const Value t287128[] = {car3_114833, null, Value(true)}; invoke(t287127, NM(2047), SITE(191337), t287128, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t287129 = G.host3_6020; ({ const Value t287130[] = {null}; invoke(t287129, NM(1422), SITE(191338), t287130, uint32_t(1)); }); });
return Value(false);
}
// lower 182836
Value w22510(const Call& c) { Globals& G = *now_; (void)c;     Value t_114898 = c[0]; Value am_114899 = c[1]; 
Value r_114900 = (truthy(get(G.S36_6039, NM(1812), SITE(191558))) ? TX(19218) : TX(19219));
return (truthy(am_114899) ? (less(get(t_114898, NM(38), SITE(191559)), Value(0.0), 1) ? TX(19220) : r_114900) : (truthy(({ const Value t287453 = call(G.pro_6117, undefined, nullptr, uint32_t(0)); !truthy(t287453) ? t287453 : Value(less(get(t_114898, NM(38), SITE(191562)), Value(0.0), 0)); })) ? TX(4918) : (truthy(({ const Value t287452 = G.downFoot_6196; !truthy(t287452) ? t287452 : Value(G.byDown_6122); })) ? TX(19221) : (truthy(({ const bool t287451 = equal(get(t_114898, NM(38), SITE(191561)), Value(1.0)); t287451 ? Value(t287451) : ({ const Value t287450[] = {t_114898}; call(G.noBack_6193, undefined, t287450, uint32_t(1)); }); })) ? TX(19220) : (less(get(t_114898, NM(38), SITE(191560)), Value(1.0), 0) ? r_114900 : TX(19117))))));
}
// function 183640
Value w22546(const Call& c) { (void)c;     Value r_114953 = c[0]; 
return ({ const Value t287654[] = {r_114953, Value(0.0)}; call(global(NM(579), SITE(191820)), undefined, t287654, uint32_t(2)); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f140, "germanykit.js:7 X"}, {(const void*)w140, "germanykit.js:7 X"},
{(const void*)w232, "germanydom.js:16 function"},
{(const void*)w317, "germanyland.js:154 function"},
{(const void*)w356, "road.js:135 name"},
{(const void*)f443, "road.js:188 tops2"}, {(const void*)w443, "road.js:188 tops2"},
{(const void*)f534, "bodylight.js:23 plate6"},
{(const void*)f599, "carart.js:1275 moto"},
{(const void*)w608, "carart.js:1297 function"},
{(const void*)f701, "roadfine.js:66 lower2"},
{(const void*)w705, "roadcars.js:72 function"},
{(const void*)w733, "roaddrivers.js:69 function"},
{(const void*)f778, "figure.js:159 area5"}, {(const void*)w778, "figure.js:159 area5"},
{(const void*)w824, "figure.js:210 broom"},
{(const void*)w908, "fauna.js:182 function"},
{(const void*)f944, "fauna.js:294 trunk3"},
{(const void*)g1174, "stationlocal.js:61 function"}, {(const void*)w1174, "stationlocal.js:61 function"},
{(const void*)g1269, "stationlocal.js:124 function"}, {(const void*)w1269, "stationlocal.js:124 function"},
{(const void*)w1319, "stationlocal.js:149 function"},
{(const void*)g1590, "stationmoonrest.js:18 function"}, {(const void*)w1590, "stationmoonrest.js:18 function"},
{(const void*)w1640, "stationplays.js:39 function"},
{(const void*)g1645, "stationplays.js:46 bought"}, {(const void*)w1645, "stationplays.js:46 bought"},
{(const void*)g1655, "stationmoon.js:15 function"}, {(const void*)w1655, "stationmoon.js:15 function"},
{(const void*)g1698, "stationmoon.js:31 function"}, {(const void*)w1698, "stationmoon.js:31 function"},
{(const void*)w1726, "stationway.js:22 function"},
{(const void*)f1732, "stationway.js:30 side7"},
{(const void*)f1759, "africabeasts.js:94 shift"},
{(const void*)f1880, "shopwrecks.js:46 blown"}, {(const void*)w1880, "shopwrecks.js:46 blown"},
{(const void*)w2107, "roadview.js:365 function"},
{(const void*)f2128, "roadview.js:390 glowOver"},
{(const void*)f2207, "roadview.js:513 wires"},
{(const void*)f2310, "roadview.js:722 laneTxt"}, {(const void*)w2310, "roadview.js:722 laneTxt"},
{(const void*)f2345, "roadview.js:801 curb2"},
{(const void*)f2347, "roadview.js:806 verge5"},
{(const void*)f2518, "alpsvillage.js:42 h4"},
{(const void*)w2580, "nevadaview.js:131 function"},
{(const void*)f2638, "nevadaland.js:90 roof5"},
{(const void*)w2844, "africamarket.js:68 function"},
{(const void*)w2881, "asiaview.js:135 function"},
{(const void*)f3060, "floridaview.js:120 over13"}, {(const void*)w3060, "floridaview.js:120 over13"},
{(const void*)w3144, "grains.js:7 fly2"},
{(const void*)f3227, "mooncity.js:78 house4"},
{(const void*)f3271, "mooncity.js:116 t"},
{(const void*)f3313, "mooncity.js:175 r"},
{(const void*)f3358, "mooncity.js:223 overDome"},
{(const void*)w3377, "mooncity.js:247 span"},
{(const void*)f3407, "moonsky.js:68 h4"},
{(const void*)f3451, "moonlockview.js:127 gateFace"},
{(const void*)f3514, "dreamview.js:174 own9"},
{(const void*)f3638, "japantokyo.js:167 parking"},
{(const void*)f3913, "bridges.js:52 old2"},
{(const void*)w4052, "gallery.js:21 function"},
{(const void*)w4104, "borewall.js:52 function"},
{(const void*)f4119, "fans.js:32 poly2"},
{(const void*)f4246, "stop.js:61 frost"},
{(const void*)w4256, "form3.js:17 function"},
{(const void*)w4295, "form3.js:102 function"},
{(const void*)w4332, "form3.js:158 function"},
{(const void*)w4403, "form3.js:202 function"},
{(const void*)w4408, "form3.js:206 function"},
{(const void*)f4529, "meet.js:61 p"},
{(const void*)f4597, "tokyo.js:15 state4"},
{(const void*)f4648, "wetland.js:13 lev"},
{(const void*)w4654, "wetland.js:17 function"},
{(const void*)w4655, "wetland.js:17 function"},
{(const void*)w4692, "skin.js:26 function"},
{(const void*)w4702, "skin.js:35 function"},
{(const void*)f5153, "stage.js:18 print"},
{(const void*)w5165, "builder.js:23 function"},
{(const void*)w5191, "builder.js:104 function"},
{(const void*)f5289, "story.js:541 joining"},
{(const void*)w5360, "career.js:324 function"},
{(const void*)w5449, "career.js:716 function"},
{(const void*)w5533, "career.js:905 function"},
{(const void*)w5602, "shoprudy.js:25 function"},
{(const void*)w5652, "shoprudy.js:53 function"},
{(const void*)w5829, "shopdrive.js:48 function"},
{(const void*)w5842, "shophome.js:48 function"},
{(const void*)w5849, "shophome.js:52 function"},
{(const void*)w5908, "shophome.js:116 function"},
{(const void*)w5936, "shopshed.js:130 function"},
{(const void*)w6003, "shopshed.js:219 function"},
{(const void*)w6242, "shopdeal.js:26 function"},
{(const void*)w6257, "shopdeal.js:77 function"},
{(const void*)f6415, "main.js:338 setRule"}, {(const void*)w6415, "main.js:338 setRule"},
{(const void*)w6501, "draw.js:6 F"},
{(const void*)w6568, "draw.js:193 thirsty"},
{(const void*)w6574, "draw.js:204 ownOf"},
{(const void*)w6632, "draw.js:285 function"},
{(const void*)w6705, "dials2.js:52 max"},
{(const void*)w6707, "dials2.js:56 function"},
{(const void*)w6749, "dials2.js:175 max"},
{(const void*)w6931, "dials.js:125 point"},
{(const void*)w6976, "dials.js:189 back"},
{(const void*)w6993, "dials.js:229 live"},
{(const void*)w7121, "dials.js:446 function"},
{(const void*)w7125, "dials.js:452 live"},
{(const void*)f7222, "clocks.js:95 X"},
{(const void*)w7229, "clocks.js:121 function"},
{(const void*)w7264, "clocks.js:223 function"},
{(const void*)w7339, "report.js:20 function"},
{(const void*)w7450, "shelter.js:17 noon"},
{(const void*)w7571, "form.js:44 transform"},
{(const void*)w7747, "germanydom.js:105 species"},
{(const void*)w7769, "pumproofs.js:28 near"},
{(const void*)w7770, "pumproofs.js:28 far"},
{(const void*)w7843, "germanystation.js:76 shop"},
{(const void*)w7955, "alpsview.js:151 band"},
{(const void*)w7963, "alpsview.js:159 postbox"},
{(const void*)w8012, "germanysights.js:79 abbey"},
{(const void*)w8099, "germanyland.js:50 hall"},
{(const void*)w8138, "germanyland.js:162 r"},
{(const void*)w8231, "germanylittles.js:96 function"},
{(const void*)w8282, "road.js:258 dockAt"},
{(const void*)w8332, "edgelight.js:7 from"},
{(const void*)w8334, "carlines.js:66 function"},
{(const void*)w8383, "paint.js:104 other"},
{(const void*)w8410, "carart.js:1269 arc"},
{(const void*)w8500, "roadcars.js:137 rgba"},
{(const void*)w8609, "roadclose.js:46 function"},
{(const void*)w8683, "roadroom.js:66 claim"},
{(const void*)w8702, "roadhand.js:35 word"},
{(const void*)w8802, "traffic.js:118 ask"},
{(const void*)w8831, "figure.js:5 ease3"},
{(const void*)w8850, "figure.js:27 smoke"},
{(const void*)w8888, "figure.js:66 drum"},
{(const void*)w8894, "figure.js:72 ohno"},
{(const void*)w8952, "figure.js:131 weld"},
{(const void*)w9078, "roadyard.js:21 width"},
{(const void*)f9183, "roadstop.js:48 P15"}, {(const void*)w9183, "roadstop.js:48 P15"},
{(const void*)w9187, "roadstop.js:74 flat2"},
{(const void*)w9253, "restplace.js:33 function"},
{(const void*)g9268, "stationlocal.js:16 function"}, {(const void*)w9268, "stationlocal.js:16 function"},
{(const void*)w9292, "stationlocal.js:40 function"},
{(const void*)w9393, "stationplays.js:118 when"},
{(const void*)w9523, "stationlife.js:165 cap"},
{(const void*)w9578, "stationlife.js:222 alone"},
{(const void*)w9779, "shopthings.js:1 plant"},
{(const void*)w9859, "roadage.js:114 function"},
{(const void*)w9944, "cloudpaint.js:147 fall"},
{(const void*)w10063, "wild.js:14 when"},
{(const void*)w10071, "wild.js:24 awning"},
{(const void*)w10080, "wild.js:52 umbrella"},
{(const void*)w10097, "wild.js:77 h"},
{(const void*)w10142, "wild.js:146 function"},
{(const void*)w10157, "weatherview.js:51 sky"},
{(const void*)w10179, "weatherview.js:89 function"},
{(const void*)w10186, "weatherview.js:110 sunk"},
{(const void*)w10215, "shopthings.js:18 field"},
{(const void*)w10264, "shopthings.js:95 function"},
{(const void*)w10272, "shopthings.js:104 mug"},
{(const void*)w10325, "shopwrecks.js:8 function"},
{(const void*)w10330, "shopwrecks.js:62 function"},
{(const void*)w10353, "shopwrecks.js:86 function"},
{(const void*)w10374, "outside.js:10 function"},
{(const void*)w10376, "outside.js:12 stubs"},
{(const void*)w10417, "skytable.js:5 un"},
{(const void*)f10474, "roadview.js:55 L3"},
{(const void*)w10477, "roadview.js:63 valley"},
{(const void*)w10482, "roadview.js:79 dyke"},
{(const void*)w10495, "roadview.js:116 tan"},
{(const void*)w10596, "alpssights.js:87 skijump"},
{(const void*)w10604, "alpssights.js:100 function"},
{(const void*)w10606, "alpssights.js:102 function"},
{(const void*)w10638, "alpsvillage.js:30 w"},
{(const void*)w10642, "alpsvillage.js:49 foot3"},
{(const void*)w10654, "alpsvillage.js:69 function"},
{(const void*)f10707, "alpsland.js:70 r"}, {(const void*)w10707, "alpsland.js:70 r"},
{(const void*)w10710, "alpsland.js:70 function"},
{(const void*)w10786, "alpslittles.js:66 kerbstones"},
{(const void*)w10863, "nevadaview.js:38 sagebush"},
{(const void*)w10891, "nevadaview.js:167 function"},
{(const void*)w10907, "nevadaview.js:213 function"},
{(const void*)w10963, "nevadaview.js:282 cross"},
{(const void*)w10982, "nevadaview.js:312 function"},
{(const void*)w11016, "nevadaland.js:26 set5"},
{(const void*)w11073, "nevadaregions.js:6 warm8"},
{(const void*)f11183, "nevadasights.js:68 y"},
{(const void*)w11211, "nevadasights.js:102 function"},
{(const void*)w11219, "nevadasights.js:112 function"},
{(const void*)f11256, "nevadasights.js:155 bale"},
{(const void*)w11298, "nevadalittles.js:34 saltphoto"},
{(const void*)w11319, "nevadalittles.js:64 canyonwalk"},
{(const void*)w11484, "nevadacity.js:145 behind3"},
{(const void*)f11527, "africaplants.js:20 h4"},
{(const void*)w11558, "africaplants.js:32 plantain"},
{(const void*)w11601, "africalittles.js:34 giraffes"},
{(const void*)w11732, "africaview.js:46 function"},
{(const void*)f11756, "africaview.js:67 dome3"},
{(const void*)w11767, "africaview.js:79 shipwreck"},
{(const void*)w11796, "stalls.js:18 function"},
{(const void*)w11839, "africamarket.js:23 hens"},
{(const void*)w11865, "africamarket.js:41 function"},
{(const void*)w11919, "asiaview.js:44 banana2"},
{(const void*)w11969, "asiaview.js:206 street2"},
{(const void*)w11978, "asiaview.js:235 longhouses"},
{(const void*)w12262, "africaplaces.js:172 dhowyard"},
{(const void*)w12377, "africa.js:169 snowline"},
{(const void*)w12419, "asiabazaar.js:40 isTown"},
{(const void*)w12472, "asia.js:25 function"},
{(const void*)w12629, "floridaview.js:234 beachcart"},
{(const void*)w12667, "floridaview.js:273 panthersign"},
{(const void*)w12744, "floridaplaces.js:156 function"},
{(const void*)w12751, "floridaplaces.js:161 function"},
{(const void*)w12773, "floridaplaces.js:185 oysterdock"},
{(const void*)w12787, "floridaplaces.js:202 function"},
{(const void*)w12803, "floridaplaces.js:209 function"},
{(const void*)w12877, "floridaplaces.js:290 function"},
{(const void*)w12934, "florida.js:36 function"},
{(const void*)w12945, "florida.js:58 species"},
{(const void*)w12985, "moonlock.js:12 function"},
{(const void*)w13043, "moonstamp.js:35 step2"},
{(const void*)w13131, "moontown.js:74 cloth2"},
{(const void*)w13132, "moontown.js:75 ball3"},
{(const void*)w13173, "mooncity.js:5 mixc4"},
{(const void*)w13338, "moonstation.js:16 vine"},
{(const void*)w13365, "moonrest.js:11 function"},
{(const void*)w13398, "dreamview.js:111 function"},
{(const void*)w13562, "japantokyo.js:26 tex"},
{(const void*)w13642, "japanplaces.js:33 koiriver"},
{(const void*)w13673, "japanplaces.js:59 seatorii"},
{(const void*)w13702, "japanplaces.js:85 skihill"},
{(const void*)w13769, "japanlittles.js:73 frogs"},
{(const void*)w13771, "japanlittles.js:75 crows"},
{(const void*)w13783, "japanlittles.js:87 cyclepark"},
{(const void*)w13828, "japanlittles.js:132 monkeys"},
{(const void*)w13868, "japancars.js:44 function"},
{(const void*)w13961, "stamps.js:24 hue3"},
{(const void*)w14038, "earth.js:51 E_"},
{(const void*)w14049, "roofs.js:16 lodge"},
{(const void*)f14077, "roofs.js:64 head6"},
{(const void*)f14132, "rails.js:28 sh3"},
{(const void*)w14220, "sites.js:69 function"},
{(const void*)w14246, "sites.js:109 tractor"},
{(const void*)w14284, "sites.js:146 function"},
{(const void*)w14286, "sites.js:147 function"},
{(const void*)w14354, "alive.js:13 r"},
{(const void*)f14410, "close.js:24 ground5"},
{(const void*)w14479, "moon.js:74 function"},
{(const void*)w14496, "moon.js:91 function"},
{(const void*)w14526, "moon.js:116 function"},
{(const void*)f14541, "moon.js:130 one9"},
{(const void*)w14663, "moon.js:211 function"},
{(const void*)w14703, "form3.js:11 green3"},
{(const void*)w14783, "loose.js:5 between3"},
{(const void*)w14826, "skyline.js:5 florida"},
{(const void*)w14882, "scene.js:77 stake"},
{(const void*)f15078, "scene.js:293 W9"},
{(const void*)w15197, "sky.js:11 paint"},
{(const void*)w15239, "pen.js:29 grad"},
{(const void*)w15341, "traffic.js:141 back"},
{(const void*)w15364, "traffic.js:194 first"},
{(const void*)w15372, "traffic.js:217 nose"},
{(const void*)w15448, "traffic.js:344 nose"},
{(const void*)w15936, "icons.js:27 rim3"},
{(const void*)w15999, "tells.js:5 pump"},
{(const void*)w16021, "cars3.js:106 rear"},
{(const void*)w16052, "cars3.js:396 draw"},
{(const void*)w16099, "cars2.js:395 rear"},
{(const void*)w16235, "out.js:21 function"},
{(const void*)w16258, "out.js:45 function"},
{(const void*)f16378, "moonview.js:23 face5"},
{(const void*)w16380, "moonview.js:44 constructor"},
{(const void*)w16416, "folk.js:14 pools"},
{(const void*)w16425, "yard.js:16 spotOf"},
{(const void*)w16462, "others.js:16 keyOf"},
{(const void*)w16521, "hall.js:3 put5"},
{(const void*)f16578, "view.js:73 now4"},
{(const void*)w16590, "view.js:78 function"},
{(const void*)w16608, "view.js:110 stir"},
{(const void*)w16748, "icons.js:28 door"},
{(const void*)w16802, "cab.js:28 css"},
{(const void*)w16867, "scene.js:15 mix13"},
{(const void*)w16986, "scene.js:468 broken"},
{(const void*)w17057, "crash.js:12 constructor"},
{(const void*)f17082, "crash.js:95 P15"},
{(const void*)w17196, "order.js:4 function"},
{(const void*)w17281, "garage.js:81 function"},
{(const void*)f17296, "rival.js:6 m3"},
{(const void*)w17391, "crowd.js:278 function"},
{(const void*)w17438, "surroundlife.js:36 function"},
{(const void*)w17620, "surroundlife.js:210 function"},
{(const void*)w17639, "surround.js:38 function"},
{(const void*)w17665, "surround.js:64 function"},
{(const void*)w17723, "surround.js:125 function"},
{(const void*)w17735, "surround.js:138 function"},
{(const void*)w17744, "surround.js:148 function"},
{(const void*)w17756, "surround.js:160 function"},
{(const void*)w17769, "surround.js:164 function"},
{(const void*)w17852, "surround.js:288 function"},
{(const void*)w17888, "station.js:85 function"},
{(const void*)w17907, "station.js:127 function"},
{(const void*)w17926, "station.js:153 function"},
{(const void*)f17967, "station.js:226 gain2"},
{(const void*)f17997, "radio.js:53 side7"},
{(const void*)w18010, "announcer.js:31 second"},
{(const void*)g18026, "announcer.js:56 take3"}, {(const void*)w18026, "announcer.js:56 take3"},
{(const void*)w18133, "stage.js:72 says"},
{(const void*)w18342, "roadaid.js:65 stop2"},
{(const void*)w18436, "tour.js:192 floor"},
{(const void*)w18510, "hello.js:19 pic2"},
{(const void*)w18525, "hello.js:31 function"},
{(const void*)w18535, "hello.js:40 turn"},
{(const void*)w18885, "story.js:486 function"},
{(const void*)w18971, "career.js:206 odoCurve"},
{(const void*)w19007, "career.js:249 function"},
{(const void*)w19013, "career.js:274 nameOf"},
{(const void*)w19183, "career.js:553 function"},
{(const void*)w19292, "career.js:666 skyText"},
{(const void*)w19295, "career.js:670 carOf"},
{(const void*)w19541, "careerrun.js:83 factors"},
{(const void*)w19580, "shoprudy.js:59 lampOf2"},
{(const void*)w19583, "shoprudy.js:61 function"},
{(const void*)w19591, "shoprudy.js:65 function"},
{(const void*)w19838, "shopollie.js:149 haul3"},
{(const void*)w19865, "shopollie.js:182 function"},
{(const void*)w20060, "shophome.js:122 talk"},
{(const void*)w20097, "shophome.js:138 function"},
{(const void*)w20122, "shopshed.js:5 lift"},
{(const void*)w20289, "shoplife.js:20 view"},
{(const void*)w20414, "shoplife.js:68 wetOf"},
{(const void*)w20465, "shopsound.js:33 function"},
{(const void*)w20492, "shop.js:14 function"},
{(const void*)w20574, "shop.js:101 still"},
{(const void*)w20588, "shop.js:112 function"},
{(const void*)w20607, "shopview.js:18 function"},
{(const void*)w20610, "shopview.js:21 shows"},
{(const void*)w20750, "shopfilm.js:44 engine"},
{(const void*)w20801, "firstplaces.js:80 X"},
{(const void*)f20805, "firstplaces.js:92 out10"},
{(const void*)w20813, "firstplaces.js:103 end"},
{(const void*)w20876, "firstevening.js:45 function"},
{(const void*)w20964, "firstevening.js:185 paper"},
{(const void*)w21049, "lastweek.js:30 function"},
{(const void*)w21141, "weekcard.js:95 live"},
{(const void*)w21210, "weekcard.js:138 function"},
{(const void*)w21228, "weekcard.js:150 live"},
{(const void*)w21229, "weekcard.js:150 function"},
{(const void*)w21272, "weekcard.js:182 live"},
{(const void*)w21323, "storyart.js:18 LOOK7"},
{(const void*)w21338, "storyart.js:33 lamppost"},
{(const void*)w21491, "storyart.js:131 live"},
{(const void*)w21700, "storyart.js:223 live"},
{(const void*)w21756, "storyview.js:33 put"},
{(const void*)w21773, "storyview.js:64 count"},
{(const void*)w21826, "careerview.js:104 function"},
{(const void*)w22251, "main.js:387 function"},
{(const void*)w22259, "main.js:395 function"},
{(const void*)w22344, "main.js:452 function"},
{(const void*)w22379, "main.js:492 function"},
{(const void*)w22425, "main.js:529 open"},
{(const void*)w22510, "main.js:594 lower"},
{(const void*)w22546, "dyno.worker.js:8 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
