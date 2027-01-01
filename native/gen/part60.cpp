#include "game.hpp"
// inside 9604
double f25(Value w_8323, Value s2_8324) { Globals& G = *now_; 
double k_8325 = 0.0;
for (Walk t251(({ const Value t252 = w_8323; ({ const Value t253[] = {Value((num(s2_8324) - 20.0)), add(s2_8324, Value(20.0)), TX(48)}; invoke(t252, NM(75), SITE(161), t253, uint32_t(3)); }); })); t251.next();) { Value t_8326 = t251.now();
if (!truthy(get(t_8326, NM(77), SITE(162)))) {
(void)(k_8325 = ({ double t257 = k_8325; Jmax(t257, ({ Value t256 = ({ const Value t254[] = {Value((num(s2_8324) - num(get(t_8326, NM(78), SITE(163))))), Value((-1.0)), Value(15.0)}; call(G.ease_263, undefined, t254, uint32_t(3)); }); (num(t256) * (1.0 - num(({ const Value t255[] = {Value((num(s2_8324) - num(get(t_8326, NM(76), SITE(164))))), Value((-15.0)), Value(1.0)}; call(G.ease_263, undefined, t255, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_8323, NM(79), SITE(165)), NM(50), SITE(166)), TX(43)) && (k_8325 < 0.4))) {
for (Walk t258(({ const Value t259 = w_8323; ({ const Value t260[] = {Value((num(s2_8324) - 20.0)), add(s2_8324, Value(20.0)), TX(49)}; invoke(t259, NM(75), SITE(167), t260, uint32_t(3)); }); })); t258.next();) { Value g_8327 = t258.now();
(void)(k_8325 = ({ double t264 = k_8325; Jmax(t264, ({ double t263 = (0.4 * num(({ const Value t261[] = {Value((num(s2_8324) - num(get(g_8327, NM(78), SITE(168))))), Value((-1.0)), Value(9.0)}; call(G.ease_263, undefined, t261, uint32_t(3)); }))); (t263 * (1.0 - num(({ const Value t262[] = {Value((num(s2_8324) - num(get(g_8327, NM(76), SITE(169))))), Value((-9.0)), Value(1.0)}; call(G.ease_263, undefined, t262, uint32_t(3)); })))); })); }));
}
}
return k_8325;
}
// h4 10055
Value f51(Value e_8503, Value n3_8492, Value land2_8491) { Globals& G = *now_; 
return ({ const Value t568[] = {add(Value(5300.0), e_8503), n3_8492, ({ double t571 = (num(lengthOf(get(land2_8491, NM(50), SITE(449)), SITE(450))) * 7.0); add(Value(t571), ({ const Value t569 = get(land2_8491, NM(50), SITE(451)); ({ const Value t570[] = {Value(1.0)}; invoke(t569, NM(172), SITE(452), t570, uint32_t(1)); }); })); })}; call(G.hash_264, undefined, t568, uint32_t(3)); });
}
Value w51(const Call& c) { (void)c; const Value n3_8492 = c.fn->held_()[0]; const Value land2_8491 = c.fn->held_()[1]; return Value(f51(c[0], n3_8492, land2_8491)); }
// lie 10515
Value f78(Value D10_8680, Value ground7_8681, Value X_8682, Value H6_8683, Value z_8684, double T6_8685, Value prof_8686, double near14_8687, double reach9_8688, Value memo2_8689, double k_8690, double soft9_8691, double foot8_8692) { Globals& G = *now_; if (missing(reach9_8688)) reach9_8688 = 1000000000.0; if (missing(memo2_8689)) memo2_8689 = Value(object()); if (missing(k_8690)) k_8690 = 1.0; if (missing(soft9_8691)) soft9_8691 = 0.0; if (missing(foot8_8692)) foot8_8692 = 0.0; 
double ex_8693 = (num(get(D10_8680, NM(7), SITE(608))) * T6_8685); double ez_8694 = (num(get(D10_8680, NM(139), SITE(609))) * T6_8685);
double tl_8695 = 1.0;
if (less(add(z_8684, Value(ez_8694)), Value(near14_8687), 0)) {
(void)(tl_8695 = Jmax(0.02, ((num(z_8684) - near14_8687) / (-ez_8694))));
}
if (((std::fabs(ez_8694) * tl_8695) > reach9_8688)) {
(void)(tl_8695 = (reach9_8688 / std::fabs(ez_8694)));
}
if ((({ Value t765 = get(memo2_8689, NM(214), SITE(610)); !equal(t765, get(D10_8680, NM(214), SITE(611))); }) || (std::fabs(({ Value t766 = get(memo2_8689, NM(215), SITE(612)); (num(t766) - tl_8695); })) > 0.08))) {
{
(void)({ const Value t767 = get(D10_8680, NM(214), SITE(613)); set(memo2_8689, NM(214), t767, SITE(614)); t767; });
(void)({ const double t768 = tl_8695; set(memo2_8689, NM(215), Value(t768), SITE(615)); t768; });
(void)({ const Value t770 = ({ const Value t769[] = {add(X_8682, Value(((ex_8693 * tl_8695) / 2.0))), add(z_8684, Value(((ez_8694 * tl_8695) / 2.0)))}; call(ground7_8681, undefined, t769, uint32_t(2)); }); set(memo2_8689, NM(126), t770, SITE(616)); t770; });
(void)({ const Value t772 = ({ const Value t771[] = {add(X_8682, Value((ex_8693 * tl_8695))), add(z_8684, Value((ez_8694 * tl_8695)))}; call(ground7_8681, undefined, t771, uint32_t(2)); }); set(memo2_8689, NM(127), t772, SITE(617)); t772; });
}
}
double t0_8696 = tl_8695; double ray_8697 = (T6_8685 * Jhypot(1.0, num(get(D10_8680, NM(204), SITE(618)))));
(void)(tl_8695 = Jmax(0.05, ({ double t774 = tl_8695; (t774 + Jmax((-0.3), ({ double t773 = f79(tl_8695, foot8_8692, soft9_8691, ray_8697); (t773 / Jmax(0.3, (num(get(D10_8680, NM(204), SITE(619))) * T6_8685))); }))); })));
if ((less(add(z_8684, Value((ez_8694 * tl_8695))), Value(near14_8687), 0) && (ez_8694 < 0.0))) {
(void)(tl_8695 = Jmax(0.02, ((num(z_8684) - near14_8687) / (-ez_8694))));
}
Value L5_8700 = Value(array()); Value R5_8701 = Value(array());
double last4_8702 = 0.0;
{ double i_8706 = 0.0;
for (; ({ double t776 = i_8706; less(Value(t776), lengthOf(G.LEVELS_430, SITE(620)), 0); }); (i_8706 = (i_8706 + 1.0))) {
{
double u_8707 = ({ Value t778 = ({ Value t777 = G.LEVELS_430; element(t777, i_8706); }); Jmin(num(t778), tl_8695); }); double w_8708 = Jmax(0.0, ({ double t779 = ((num(element(prof_8686, i_8706)) * T6_8685) * k_8690); (t779 + f79(u_8707, foot8_8692, soft9_8691, ray_8697)); })); Value y_8709 = f80(u_8707, t0_8696, H6_8683, memo2_8689);
(void)({ const Value t780 = L5_8700; ({ const Value t781[] = {Value(({ Value t782 = add(X_8682, Value((ex_8693 * u_8707))); (num(t782) - (num(get(D10_8680, NM(212), SITE(621))) * w_8708)); })), y_8709, Value(Jmax(near14_8687, ({ Value t783 = add(z_8684, Value((ez_8694 * u_8707))); (num(t783) - (num(get(D10_8680, NM(213), SITE(622))) * w_8708)); })))}; invoke(t780, NM(2), SITE(623), t781, uint32_t(3)); }); });
(void)({ const Value t784 = R5_8701; ({ const Value t785[] = {listed({({ Value t786 = add(X_8682, Value((ex_8693 * u_8707))); add(t786, Value((num(get(D10_8680, NM(212), SITE(624))) * w_8708))); }), y_8709, Value(Jmax(near14_8687, num(({ Value t787 = add(z_8684, Value((ez_8694 * u_8707))); add(t787, Value((num(get(D10_8680, NM(213), SITE(625))) * w_8708))); }))))})}; invoke(t784, NM(2), SITE(626), t785, uint32_t(1)); }); });
(void)(last4_8702 = u_8707);
if (({ Value t789 = ({ Value t788 = G.LEVELS_430; element(t788, i_8706); }); less(t789, Value(tl_8695), 3); })) {
break;
}
}
} }
if (({ double t790 = last4_8702; (t790 < tl_8695); })) {
(void)({ const Value t791 = L5_8700; ({ const Value t792[] = {add(X_8682, Value((ex_8693 * tl_8695))), f80(tl_8695, t0_8696, H6_8683, memo2_8689), add(z_8684, Value((ez_8694 * tl_8695)))}; invoke(t791, NM(2), SITE(627), t792, uint32_t(3)); }); });
}
{ double i_8710 = (num(lengthOf(R5_8701, SITE(628))) - 1.0);
for (; (i_8710 >= 0.0); (i_8710 = (i_8710 - 1.0))) {
(void)({ const Value t794 = L5_8700; ({ Arr* t795 = array(1); spread(t795, element(R5_8701, i_8710)); const Value t795r = invoke(t794, NM(2), SITE(629), t795->a, uint32_t(t795->n)); keep(t795); t795r; }); });
} }
(void)({ const Value t796 = add(z_8684, Value(Jmin(0.0, (ez_8694 * tl_8695)))); set(L5_8700, NM(76), t796, SITE(630)); t796; });
return L5_8700;
}
// onThings 10915
Value f106(Value c2_8952, Value f3_8953) { 
Value O2_8954 = ({ const Value t1105 = global(NM(51), SITE(777)); ({ const Value t1106[] = {c2_8952}; invoke(t1105, NM(233), SITE(778), t1106, uint32_t(1)); }); }); Value was_8955 = Value(object()); Value soft9_8956 = construct(global(NM(234), SITE(779)), nullptr, uint32_t(0));

Value glows_8959 = Value(function(w110, "glows", 1, {soft9_8956}, 2));
(void)f107(TX(106), Value(function(w111, "", 0, {O2_8954, soft9_8956}, 0)), c2_8952, was_8955);
(void)f108(TX(107), glows_8959, c2_8952, O2_8954, was_8955);
(void)f108(TX(108), glows_8959, c2_8952, O2_8954, was_8955);
(void)f108(TX(109), Value(function(w113, "", 2, {}, 2)), c2_8952, O2_8954, was_8955);
{ Finally fin_1107([&] {
for (Walk t1108(listed({TX(106), TX(107), TX(108), TX(109)})); t1108.next();) { Value k_8976 = t1108.now();
if (isIn(k_8976, was_8955)) {
(void)({ const Value t1109 = element(was_8955, k_8976); put(c2_8952, k_8976, t1109); t1109; });
} else {
(void)eraseAt(c2_8952, k_8976);
}
}
});
{
(void)call(f3_8953, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// trend 20519
Value w340(const Call& c) { (void)c;   Box* top3_10788 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_10780 = c.fn->held_()[1]; Box* peak3_10787 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_10845 = c.fn->held_()[3]; const Value Hb_10781 = c.fn->held_()[4];  Value x2_10850 = c[0]; 
return (less(x2_10850, top3_10788->v, 0) ? f338(x2_10850, Ha_10780, peak3_10787, top3_10788, run9_10845) : f339(x2_10850, Hb_10781, peak3_10787, top3_10788, run9_10845));
}
// function 20698
Value w364(const Call& c) { (void)c;   const Value high4_10806 = c.fn->held_()[0]; Box* a2_10977 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_10804 = c.fn->held_()[2]; const double m3_10795 = num(c.fn->held_()[3]); const Value X_10793 = c.fn->held_()[4]; const Value E2_10801 = c.fn->held_()[5]; const Value H6_10799 = c.fn->held_()[6]; const Value G21_10800 = c.fn->held_()[7];  Value u_10979 = c[0]; 
return Value(std::fabs(num(element(f351(add(a2_10977->v, u_10979), humps_10804, m3_10795, X_10793, E2_10801, H6_10799, G21_10800), 1.0))));
}
// function 20862
Value w402(const Call& c) { (void)c;     Value i_11093 = c[0]; 
return Value((equal(get(i_11093, NM(57), SITE(3393)), TX(204)) && equal(get(i_11093, NM(116), SITE(3394)), TX(233))));
}
// keep4 20432
Value f408(Value map_11128, Value k_11129, Value make6_11130, double max12_11131) { 
Value v_11132 = ({ const Value t5402 = map_11128; ({ const Value t5403[] = {k_11129}; invoke(t5402, NM(197), SITE(3454), t5403, uint32_t(1)); }); });
if (!truthy(v_11132)) {
{
if (less(get(map_11128, NM(198), SITE(3455)), Value(max12_11131), 3)) {
(void)({ const Value t5404 = map_11128; ({ const Value t5405[] = {get(({ const Value t5407 = ({ const Value t5406 = map_11128; invoke(t5406, NM(479), SITE(3456), nullptr, uint32_t(0)); }); invoke(t5407, NM(535), SITE(3457), nullptr, uint32_t(0)); }), NM(536), SITE(3458))}; invoke(t5404, NM(537), SITE(3459), t5405, uint32_t(1)); }); });
}
(void)({ const Value t5408 = map_11128; ({ const Value t5409[] = {k_11129, (v_11132 = ({ const Value t5410[] = {k_11129}; call(make6_11130, undefined, t5410, uint32_t(1)); }))}; invoke(t5408, NM(200), SITE(3460), t5409, uint32_t(2)); }); });
}
}
return v_11132;
}
// z 21087
Value w487(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_10754 = c.fn->held_()[0]; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_11364 = c[0]; Value at19_11365 = c[1]; Value t5725 = c[2]; if (t5725.undef()) t5725 = Value(1.0); Value dir_11366 = t5725; 
return ({ const Value t5726[] = {f456(s2_11364, find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742, land2_10708, REG_10709), at19_11365, dir_11366}; call(G.zOf_276, undefined, t5726, uint32_t(3)); });
}
// n3 21513
Value f512(double x_11587, double z_11588, double c2_11581, double s2_11580) { 
return listed({Value(((x_11587 * c2_11581) + (z_11588 * s2_11580))), Value(0.0), Value(((z_11588 * c2_11581) - (x_11587 * s2_11580)))});
}
// parts3 23278
Value f562(Value J4_12092, Value o_12093) { Globals& G = *now_; if (missing(o_12093)) o_12093 = Value(object()); 
Value top3_12094 = ({ const Value t6782 = get(o_12093, NM(13), SITE(4260)); truthy(t6782) ? t6782 : Value(!truthy(lengthOf(get(J4_12092, NM(98), SITE(4261)), SITE(4262)))); }); Value l_12095 = Value(array()); const Value t6784 = listOf(({ const Value t6783[] = {J4_12092}; call(G.TORSO_961, undefined, t6783, uint32_t(1)); })); Value hips2_12096 = element(t6784, 0.0); Value back6_12097 = element(t6784, 1.0);
if (!truthy(top3_12094)) {
(void)f563(1.0, l_12095, hips2_12096, J4_12092, o_12093);
}
(void)f564(1.0, undefined, J4_12092, l_12095);
if (!truthy(top3_12094)) {
(void)f563(0.0, l_12095, hips2_12096, J4_12092, o_12093);
}
(void)({ const Value t6785 = l_12095; ({ const Value t6786[] = {made(SHAPE(91), {TX(296), listed({({ const Value t6787[] = {({ const Value t6788[] = {get(J4_12092, NM(615), SITE(4263)), get(J4_12092, NM(616), SITE(4264)), Value((-0.05))}; call(G.at3_954, undefined, t6788, uint32_t(3)); }), Value(6.0), Value(6.4)}; call(G.st_955, undefined, t6787, uint32_t(3)); }), ({ const Value t6789[] = {({ const Value t6790[] = {get(J4_12092, NM(615), SITE(4265)), get(J4_12092, NM(616), SITE(4266)), Value(0.62)}; call(G.at3_954, undefined, t6790, uint32_t(3)); }), Value(5.2), Value(5.4)}; call(G.st_955, undefined, t6789, uint32_t(3)); })})}), made(SHAPE(92), {TX(297), Value(1.0), (truthy(top3_12094) ? ({ const Value t6791 = back6_12097; ({ const Value t6792[] = {Value(1.0)}; invoke(t6791, NM(232), SITE(4267), t6792, uint32_t(1)); }); }) : back6_12097)})}; invoke(t6785, NM(2), SITE(4268), t6786, uint32_t(2)); }); });
(void)f564(0.0, get(o_12093, NM(627), SITE(4269)), J4_12092, l_12095);
return l_12095;
}
// leg3 23279
Value f563(double n3_12100, Value l_12095, Value hips2_12096, Value J4_12092, Value o_12093) { Globals& G = *now_; 
if (!truthy(n3_12100)) {
(void)({ const Value t6793 = l_12095; ({ const Value t6794[] = {made(SHAPE(93), {TX(298), Value(n3_12100), Value(1.0), hips2_12096})}; invoke(t6793, NM(2), SITE(4270), t6794, uint32_t(1)); }); });
}
(void)({ const Value t6795 = l_12095; ({ const Value t6796[] = {made(SHAPE(94), {TX(298), Value(n3_12100), ({ const Value t6797[] = {element(get(J4_12092, NM(98), SITE(4271)), n3_12100)}; call(G.LEG_958, undefined, t6797, uint32_t(1)); })})}; invoke(t6795, NM(2), SITE(4272), t6796, uint32_t(1)); }); });
if (!truthy(get(o_12093, NM(163), SITE(4273)))) {
(void)({ const Value t6798 = l_12095; ({ const Value t6799[] = {made(SHAPE(94), {TX(299), Value(n3_12100), ({ const Value t6800[] = {element(get(J4_12092, NM(98), SITE(4274)), n3_12100)}; call(G.SHAFT_959, undefined, t6800, uint32_t(1)); })})}; invoke(t6798, NM(2), SITE(4275), t6799, uint32_t(1)); }); });
}
(void)({ const Value t6801 = l_12095; ({ const Value t6802[] = {made(SHAPE(95), {TX(299), Value(n3_12100), Value(1.0), ({ const Value t6803[] = {element(get(J4_12092, NM(98), SITE(4276)), n3_12100)}; call(G.FOOT_960, undefined, t6803, uint32_t(1)); })})}; invoke(t6801, NM(2), SITE(4277), t6802, uint32_t(1)); }); });
return undefined;
}
// function 26272
Value w616(const Call& c) { (void)c;   const Value items_12442 = c.fn->held_()[0];  Value t_12485 = c[0]; Value i_12486 = c[1]; 
if (!truthy(get(t_12485, NM(132), SITE(4732)))) {
return undefined;
}
Value a2_12487 = element(items_12442, (num(i_12486) - 1.0)); Value z_12488 = element(items_12442, (num(i_12486) - 2.0));
double h4_12489 = (truthy(get(a2_12487, NM(580), SITE(4738))) ? std::atan2((-1.0), 0.0) : ({ double t7468 = ({ double t7467 = ({ Value t7465 = get(a2_12487, NM(8), SITE(4733)); (num(t7465) - num(get(z_12488, NM(8), SITE(4734)))); }); std::atan2(t7467, ({ Value t7466 = get(a2_12487, NM(7), SITE(4735)); (num(t7466) - num(get(z_12488, NM(7), SITE(4736)))); })); }); (t7468 + (2.0 * std::atan(num(get(a2_12487, NM(127), SITE(4737)))))); }));
double q2_12490 = (({ double t7471 = ({ Value t7469 = get(t_12485, NM(8), SITE(4739)); (num(t7469) - num(get(a2_12487, NM(8), SITE(4740)))); }); std::atan2(t7471, ({ Value t7470 = get(t_12485, NM(7), SITE(4741)); (num(t7470) - num(get(a2_12487, NM(7), SITE(4742)))); })); }) - h4_12489);
(void)(q2_12490 = ({ double t7472 = std::sin(q2_12490); std::atan2(t7472, std::cos(q2_12490)); }));
(void)({ const double t7473 = std::tan((q2_12490 / 2.0)); set(t_12485, NM(127), Value(t7473), SITE(4743)); t7473; });
return undefined;
}
// turned3 27484
Value f710(double x2_13087, double y2_13088, double r_13089, Value L5_13090, Value ctx_12832, Value tone3_12850) { 
Value z_13091 = ({ const Value t9278 = ctx_12832; ({ const Value t9279[] = {Value(x2_13087), Value(y2_13088), Value(0.0), Value(x2_13087), Value(y2_13088), Value(r_13089)}; invoke(t9278, NM(44), SITE(6097), t9279, uint32_t(6)); }); });
(void)({ const Value t9280 = L5_13090; ({ const Value t9281[] = {Value(function(w711, "", 1, {z_13091, tone3_12850}, 2))}; invoke(t9280, NM(21), SITE(6098), t9281, uint32_t(1)); }); });
return z_13091;
}
// ring7 27582
Value f714(Value a3_13125, Value b_13126, Value ctx_12832) { Globals& G = *now_; 
(void)({ const Value t9335 = ctx_12832; invoke(t9335, NM(180), SITE(6140), nullptr, uint32_t(0)); });
(void)({ const Value t9336 = ctx_12832; ({ const Value t9337[] = {Value(0.0), Value(0.0), a3_13125, Value(0.0), Value(G.TAU12_997)}; invoke(t9336, NM(196), SITE(6141), t9337, uint32_t(5)); }); });
(void)({ const Value t9338 = ctx_12832; ({ const Value t9339[] = {b_13126, Value(0.0)}; invoke(t9338, NM(187), SITE(6142), t9339, uint32_t(2)); }); });
(void)({ const Value t9340 = ctx_12832; ({ const Value t9341[] = {Value(0.0), Value(0.0), b_13126, Value(0.0), Value(G.TAU12_997)}; invoke(t9340, NM(196), SITE(6143), t9341, uint32_t(5)); }); });
return undefined;
}
// function 28597
Value w756(const Call& c) { (void)c;   const Value Ha_13430 = c.fn->held_()[0]; const double g3_13433 = num(c.fn->held_()[1]); const Value Xa_13429 = c.fn->held_()[2];  Value X_13434 = c[0]; 
return add(Ha_13430, Value((g3_13433 * (num(X_13434) - num(Xa_13429)))));
}
// caps 34741
Value f820(Value l2_14098, double more8_14099, double least_14100, Value c2_14035) { Globals& G = *now_; 
(void)({ const Value t11759 = c2_14035; invoke(t11759, NM(180), SITE(7982), nullptr, uint32_t(0)); });
for (Walk t11760(l2_14098); t11760.next();) { const Value t11761 = listOf(t11760.now()); Value p_14101 = element(t11761, 0.0); Value T6_14102 = element(t11761, 1.0);
{
double r_14103 = (num(({ const Value t11762[] = {add(T6_14102, Value(more8_14099)), Value(least_14100)}; call(G.max2_1302, undefined, t11762, uint32_t(2)); })) / 2.0);
{ double i_14104 = 0.0;
for (; ({ double t11765 = i_14104; less(Value(t11765), ({ const Value t11764[] = {Value(1.0), Value((num(lengthOf(p_14101, SITE(7983))) - 1.0))}; call(G.max2_1302, undefined, t11764, uint32_t(2)); }), 0); }); (i_14104 = (i_14104 + 1.0))) {
{
const Value t11766 = listOf(element(p_14101, i_14104)); Value x02_14105 = element(t11766, 0.0); Value y02_14106 = element(t11766, 1.0); const Value t11768 = listOf(({ const Value t11767 = element(p_14101, (i_14104 + 1.0)); truthy(t11767) ? t11767 : element(p_14101, i_14104); })); Value x12_14107 = element(t11768, 0.0); Value y12_14108 = element(t11768, 1.0); double t2_14109 = ({ double t11769 = (num(y12_14108) - num(y02_14106)); std::atan2(t11769, (num(x12_14107) - num(x02_14105))); });
(void)({ const Value t11770 = c2_14035; ({ const Value t11771[] = {add(x12_14107, Value((r_14103 * num(({ const Value t11772[] = {Value(t2_14109)}; call(G.sin2_1299, undefined, t11772, uint32_t(1)); }))))), Value((num(y12_14108) - (r_14103 * num(({ const Value t11773[] = {Value(t2_14109)}; call(G.cos2_1300, undefined, t11773, uint32_t(1)); })))))}; invoke(t11770, NM(187), SITE(7984), t11771, uint32_t(2)); }); });
(void)({ const Value t11774 = c2_14035; ({ const Value t11775[] = {x12_14107, y12_14108, Value(r_14103), Value((t2_14109 - (num(G.PI3_1304) / 2.0))), Value((t2_14109 + (num(G.PI3_1304) / 2.0)))}; invoke(t11774, NM(196), SITE(7985), t11775, uint32_t(5)); }); });
(void)({ const Value t11776 = c2_14035; ({ const Value t11777[] = {x02_14105, y02_14106, Value(r_14103), Value((t2_14109 + (num(G.PI3_1304) / 2.0))), Value((t2_14109 + (num(G.PI3_1304) * 1.5)))}; invoke(t11776, NM(196), SITE(7986), t11777, uint32_t(5)); }); });
(void)({ const Value t11778 = c2_14035; invoke(t11778, NM(185), SITE(7987), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// g 38201
Value w1028(const Call& c) { (void)c;   const Value c2_15034 = c.fn->held_()[0];  Value i_15110 = c[0]; Value p_15111 = restArgs(c, 1); 
return ({ const Value t15905 = c2_15034; const Value t15906 = element(t15905, i_15110); ({ Arr* t15907 = array(1); spread(t15907, ({ const Value t15908 = p_15111; invoke(t15908, NM(582), SITE(10272), nullptr, uint32_t(0)); })); const Value t15907r = call(t15906, t15905, t15907->a, uint32_t(t15907->n)); keep(t15907); t15907r; }); });
}
// drive2 39012
Value f1048(Value q2_15282, Value U2_15283, Value ds_15284, Value v_15285, Value len3_15286, Value soft9_15287, Value tightest_15288) { Globals& G = *now_; if (missing(soft9_15287)) soft9_15287 = Value(2.5); if (missing(tightest_15288)) tightest_15288 = ({ const Value t16377[] = {len3_15286}; call(G.tight_1474, undefined, t16377, uint32_t(1)); }); 
double e_15289 = (G.BACK2_1473 * num(len3_15286)); double ru_15290 = ({ Value t16379 = get(q2_15282, NM(578), SITE(10664)); (num(t16379) - (e_15289 * num(({ const Value t16378[] = {get(q2_15282, NM(805), SITE(10665))}; call(G.sin5_1450, undefined, t16378, uint32_t(1)); })))); }); double rs_15291 = ({ Value t16381 = get(q2_15282, NM(78), SITE(10666)); (num(t16381) - (e_15289 * num(({ const Value t16380[] = {get(q2_15282, NM(805), SITE(10667))}; call(G.cos5_1451, undefined, t16380, uint32_t(1)); })))); }); Value R5_15292 = (less(v_15285, Value(3.3), 0) ? tightest_15288 : ({ const Value t16382[] = {tightest_15288, Value(((num(v_15285) * num(v_15285)) / num(soft9_15287)))}; call(G.max5_1453, undefined, t16382, uint32_t(2)); })); double E2_15293 = (num(U2_15283) - ru_15290);
Value turn7_15294 = undefined;
if (less(ds_15284, Value(0.0), 1)) {
{
Value ahead3_15296 = ({ const Value t16383[] = {Value(({ double t16386 = (0.8 * num(len3_15286)); (t16386 * num(({ const Value t16384[] = {Value(1.0), Value((num(tightest_15288) / num(({ const Value t16385[] = {len3_15286}; call(G.tight_1474, undefined, t16385, uint32_t(1)); }))))}; call(G.min5_1452, undefined, t16384, uint32_t(2)); }))); })), Value((less(v_15285, Value(4.0), 1) ? (num(v_15285) * 1.1) : 0.0))}; call(G.max5_1453, undefined, t16383, uint32_t(2)); }); double a2_15297 = ({ double t16392 = std::atan2(E2_15293, num(({ const Value t16387[] = {({ const Value t16388[] = {Value(0.2), Value(({ double t16391 = (num(ahead3_15296) * num(ahead3_15296)); (t16391 - Jpow(num(({ const Value t16389[] = {({ const Value t16390[] = {Value(E2_15293)}; call(G.abs4_1449, undefined, t16390, uint32_t(1)); }), Value((0.9 * num(ahead3_15296)))}; call(G.min5_1452, undefined, t16389, uint32_t(2)); })), 2.0)); }))}; call(G.max5_1453, undefined, t16388, uint32_t(2)); })}; call(G.sqrt4_1455, undefined, t16387, uint32_t(1)); }))); (t16392 - num(get(q2_15282, NM(805), SITE(10668)))); });
(void)(turn7_15294 = ({ const Value t16393[] = {Value(((-num(ds_15284)) / num(R5_15292))), ({ const Value t16394[] = {Value((num(ds_15284) / num(R5_15292))), Value((({ double t16398 = (2.0 * num(({ const Value t16395[] = {Value(a2_15297)}; call(G.sin5_1450, undefined, t16395, uint32_t(1)); }))); (t16398 / num(({ const Value t16396[] = {ahead3_15296, ({ const Value t16397[] = {Value(E2_15293)}; call(G.abs4_1449, undefined, t16397, uint32_t(1)); })}; call(G.max5_1453, undefined, t16396, uint32_t(2)); }))); }) * num(ds_15284)))}; call(G.min5_1452, undefined, t16394, uint32_t(2)); })}; call(G.max5_1453, undefined, t16393, uint32_t(2)); }));
}
} else {
{
Value most2_15298 = (less(({ const Value t16404[] = {Value(E2_15293)}; call(G.abs4_1449, undefined, t16404, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t16399[] = {Value(0.6), ({ const Value t16400[] = {({ const Value t16401[] = {Value(0.5), Value((1.0 - ({ Value t16403 = ({ const Value t16402[] = {Value(E2_15293)}; call(G.abs4_1449, undefined, t16402, uint32_t(1)); }); (num(t16403) / (num(R5_15292) * 1.3)); })))}; call(G.max5_1453, undefined, t16401, uint32_t(2)); })}; call(G.acos_1454, undefined, t16400, uint32_t(1)); })}; call(G.min5_1452, undefined, t16399, uint32_t(2)); })); double want_15299 = ((-num(({ const Value t16405[] = {Value(E2_15293)}; call(G.sign_1456, undefined, t16405, uint32_t(1)); }))) * num(most2_15298));
(void)(turn7_15294 = ({ const Value t16406[] = {Value((num(ds_15284) / num(R5_15292))), ({ const Value t16407[] = {Value(((-num(ds_15284)) / num(R5_15292))), Value((want_15299 - num(get(q2_15282, NM(805), SITE(10669)))))}; call(G.min5_1452, undefined, t16407, uint32_t(2)); })}; call(G.max5_1453, undefined, t16406, uint32_t(2)); }));
}
}
(void)({ const Value t16408 = q2_15282; const Value t16410 = get(t16408, NM(805), SITE(10670)); const Value t16411 = add(t16410, turn7_15294); set(t16408, NM(805), t16411, SITE(10671)); t16411; });
bool done2_15295 = (less(({ const Value t16412[] = {Value(E2_15293)}; call(G.abs4_1449, undefined, t16412, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t16413[] = {get(q2_15282, NM(805), SITE(10672))}; call(G.abs4_1449, undefined, t16413, uint32_t(1)); }), Value(0.02), 0));
if (done2_15295) {
(void)({ const double t16414 = 0.0; set(q2_15282, NM(805), Value(t16414), SITE(10673)); t16414; });
}
(void)({ const double t16417 = (rs_15291 + ({ Value t16416 = add(ds_15284, Value(e_15289)); (num(t16416) * num(({ const Value t16415[] = {get(q2_15282, NM(805), SITE(10674))}; call(G.cos5_1451, undefined, t16415, uint32_t(1)); }))); })); set(q2_15282, NM(78), Value(t16417), SITE(10675)); t16417; });
(void)({ const Value t16420 = (done2_15295 ? U2_15283 : Value((ru_15290 + ({ Value t16419 = add(ds_15284, Value(e_15289)); (num(t16419) * num(({ const Value t16418[] = {get(q2_15282, NM(805), SITE(10676))}; call(G.sin5_1450, undefined, t16418, uint32_t(1)); }))); })))); set(q2_15282, NM(578), t16420, SITE(10677)); t16420; });
return q2_15282;
}
// E2 40240
Value f1096(Value x_15603, double h4_15604, Value N9_15563) { 
return listed({({ const Value t17268 = N9_15563; ({ const Value t17269[] = {x_15603}; invoke(t17268, NM(114), SITE(11231), t17269, uint32_t(1)); }); }), ({ const Value t17270 = N9_15563; ({ const Value t17271[] = {Value(h4_15604)}; invoke(t17270, NM(271), SITE(11232), t17271, uint32_t(1)); }); })});
}
// function 41095
Value w1147(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_15888 = c.fn->held_()[0]; const Value z_15895 = c.fn->held_()[1]; const Value i_15889 = c.fn->held_()[2]; const Value s2_15891 = c.fn->held_()[3]; const Value x_15897 = c.fn->held_()[4]; const double px3_15899 = num(c.fn->held_()[5]); const Value ahead3_15893 = c.fn->held_()[6]; const Value car3_15896 = c.fn->held_()[7]; const Value near14_15898 = c.fn->held_()[8]; const Value c2_15894 = c.fn->held_()[9]; const Value me_15890 = c.fn->held_()[10];   
double m3_15900 = ({ Value t17816 = get(K2_15888, NM(202), SITE(11597)); (num(t17816) / num(add(z_15895, get(K2_15888, NM(314), SITE(11598))))); }); Value sx_15902 = add(Value((num(s2_15891) - num(get(i_15889, NM(78), SITE(11599))))), x_15897); Value a2_15903 = f1148(Value((px3_15899 + 0.4)), 1.4, get(G.AT2_1533, NM(1054), SITE(11600)), K2_15888, i_15889); Value b_15904 = (truthy(ahead3_15893) ? f1148(add(sx_15902, Value(0.98)), 0.9, z_15895, K2_15888, i_15889) : f1148(add(sx_15902, Value(0.1)), 0.86, car3_15896, K2_15888, i_15889)); Value mid5_15905 = (truthy(ahead3_15893) ? f1148(add(sx_15902, Value(0.1)), (-0.35), z_15895, K2_15888, i_15889) : ({ double t17817 = (num(add(Value(px3_15899), sx_15902)) / 2.0); f1148(Value(t17817), 0.15, add(z_15895, Value((less(z_15895, Value(18.2), 1) ? (-0.05) : 0.05))), K2_15888, i_15889); }));
if (truthy(ahead3_15893)) {
{
Value q2_15912 = f1148(Value(((num(sx_15902) - 0.55) - num(near14_15898))), 1.3, z_15895, K2_15888, i_15889);
(void)({ const Value t17818 = element(q2_15912, 0.0); put(a2_15903, Value(0.0), t17818); t17818; });
(void)({ const Value t17819 = element(q2_15912, 1.0); put(a2_15903, Value(1.0), t17819); t17819; });
}
}
(void)({ const Value t17822 = ({ const Value t17820 = K2_15888; ({ const Value t17821[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t17820, NM(263), SITE(11601), t17821, uint32_t(1)); }); }); set(c2_15894, NM(179), t17822, SITE(11602)); t17822; });
(void)({ const double t17823 = Jmax(1.2, (0.07 * m3_15900)); set(c2_15894, NM(183), Value(t17823), SITE(11603)); t17823; });
if (equal(get(me_15890, NM(559), SITE(11604)), TX(107))) {
{
(void)({ const Value t17824 = c2_15894; invoke(t17824, NM(180), SITE(11605), nullptr, uint32_t(0)); });
(void)({ const Value t17825 = c2_15894; ({ Arr* t17826 = array(1); spread(t17826, a2_15903); const Value t17826r = invoke(t17825, NM(187), SITE(11606), t17826->a, uint32_t(t17826->n)); keep(t17826); t17826r; }); });
(void)({ const Value t17827 = c2_15894; ({ Arr* t17828 = array(2); spread(t17828, mid5_15905); spread(t17828, b_15904); const Value t17828r = invoke(t17827, NM(243), SITE(11607), t17828->a, uint32_t(t17828->n)); keep(t17828); t17828r; }); });
(void)({ const Value t17829 = c2_15894; invoke(t17829, NM(184), SITE(11608), nullptr, uint32_t(0)); });
}
}
const Value t17830 = listOf(f1148(add(sx_15902, Value(0.55)), 0.0, z_15895, K2_15888, i_15889)); Value X_15906 = element(t17830, 0.0); Value Y_15907 = element(t17830, 1.0); Value tint4_15908 = Value(function(w1149, "tint4", 1, {K2_15888}, 2));
(void)f815(c2_15894, X_15906, Y_15907, Value(m3_15900), ({ Obj* t17831 = object(7); t17831->put(NM(144), (equal(get(me_15890, NM(559), SITE(11609)), TX(107)) ? TX(107) : TX(69))); t17831->put(NM(145), Value((truthy(ahead3_15893) ? 1.0 : (-1.0)))); t17831->put(NM(154), get(K2_15888, NM(154), SITE(11610))); copyInto(t17831, G.DRIVER_1558); copyInto(t17831, ((equal(get(get(get(K2_15888, NM(150), SITE(11611)), NM(79), SITE(11612)), NM(50), SITE(11613)), TX(64)) && !truthy(({ const Value t17834 = get(get(K2_15888, NM(150), SITE(11614)), NM(79), SITE(11615)); ({ const Value t17835[] = {get(K2_15888, NM(150), SITE(11616)), get(i_15889, NM(78), SITE(11617))}; invoke(t17834, NM(385), SITE(11618), t17835, uint32_t(2)); }); }))) ? ({ const Value t17832[] = {K2_15888, ({ Obj* t17833 = object(2); copyInto(t17833, G.DRIVER_1558); t17833->put(NM(57), TX(986)); Value{t17833}; })}; call(G.outfit_1501, undefined, t17832, uint32_t(2)); }) : Value(0.0))); t17831->put(NM(318), tint4_15908); t17831->put(NM(49), ({ const Value t17836 = K2_15888; ({ const Value t17837[] = {({ const Value t17838 = K2_15888; ({ const Value t17839[] = {get(K2_15888, NM(49), SITE(11619)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t17838, NM(264), SITE(11620), t17839, uint32_t(3)); }); }), Value(0.85)}; invoke(t17836, NM(263), SITE(11621), t17837, uint32_t(2)); }); })); Value{t17831}; }));
return undefined;
}
// function 41937
Value w1244(const Call& c) { (void)c;     Value a2_16289 = c[0]; 
return Value(({ const double t19175 = (-1.0); set(a2_16289, NM(145), Value(t19175), SITE(12381)); t19175; }));
}
// function 42655
static Sleeper g1375(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16548 = c.fn->held_()[0]; const Value v_16545 = c.fn->held_()[1]; Box* i_16547 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_16544 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20727 = a2_16548; ({ const Value t20728[] = {Value(({ double t20729 = (num(get(v_16545, NM(7), SITE(13465))) - 2.6); (t20729 + (num(i_16547->v) * 1.05)); })), Value((num(get(v_16545, NM(115), SITE(13466))) - 0.1))}; invoke(t20727, NM(1089), SITE(13467), t20728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20730 = a2_16548; ({ const Value t20731[] = {({ const Value t20732 = S37_16544; ({ const Value t20733[] = {TX(1082), TX(1411), TX(68), TX(67)}; invoke(t20732, NM(1090), SITE(13468), t20733, uint32_t(4)); }); }), ({ const Value t20734 = S37_16544; ({ const Value t20735[] = {Value(6.0), Value(10.0)}; invoke(t20734, NM(146), SITE(13469), t20735, uint32_t(2)); }); }), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t20730, NM(1093), SITE(13470), t20731, uint32_t(3)); }); })});
if ((Jmod(num(i_16547->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t20736 = a2_16548; ({ const Value t20737[] = {({ const Value t20738 = S37_16544; ({ const Value t20739[] = {Value(6.0), Value(10.0)}; invoke(t20738, NM(146), SITE(13471), t20739, uint32_t(2)); }); })}; invoke(t20736, NM(388), SITE(13472), t20737, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t20740[] = {S37_16544, a2_16548, ({ const Value t20741 = S37_16544; ({ const Value t20742[] = {Value(4.0), Value(9.0)}; invoke(t20741, NM(146), SITE(13473), t20742, uint32_t(2)); }); })}; call(G.idle_7137, undefined, t20740, uint32_t(3)); })});
co_return undefined;
}
Value w1375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 42887
static Sleeper g1407(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16623 = c[0]; Value c2_16624 = c[1]; Value l_16625 = c[2]; Value v_16626 = c[3]; 
(void)(co_await Each{({ const Value t21195 = S37_16623; ({ Arr* t21196 = array(2); spread(t21196, ({ const Value t21197 = l_16625; ({ const Value t21198[] = {Value(function(w1408, "", 2, {S37_16623, v_16626}, 2))}; invoke(t21197, NM(16), SITE(13763), t21198, uint32_t(1)); }); })); t21196->push(({ const Value t21199 = Value(function(w1410, "", 0, {c2_16624, v_16626}, 0)); call(t21199, undefined, nullptr, uint32_t(0)); })); const Value t21196r = invoke(t21195, NM(300), SITE(13764), t21196->a, uint32_t(t21196->n)); keep(t21196); t21196r; }); })});
(void)({ const Value t21200 = S37_16623; ({ const Value t21201[] = {TX(1423), Value((-12.0)), v_16626}; invoke(t21200, NM(1075), SITE(13765), t21201, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21202 = c2_16624; ({ const Value t21203[] = {TX(1087), Value(3.5), made(SHAPE(169), {TX(68)})}; invoke(t21202, NM(1093), SITE(13766), t21203, uint32_t(3)); }); })});
(void)({ const Value t21204 = S37_16623; ({ const Value t21205[] = {TX(1424), Value((-18.0)), c2_16624}; invoke(t21204, NM(1075), SITE(13767), t21205, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21206 = v_16626; ({ const Value t21207[] = {c2_16624, Value(0.2)}; invoke(t21206, NM(1100), SITE(13768), t21207, uint32_t(2)); }); })});
(void)({ const Value t21208 = v_16626; invoke(t21208, NM(1101), SITE(13769), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21209 = S37_16623; ({ const Value t21210[] = {Value(1.4)}; invoke(t21209, NM(1030), SITE(13770), t21210, uint32_t(1)); }); })});
if (!truthy(get(v_16626, NM(73), SITE(13771)))) {
(void)({ const Value t21212 = ({ const Value t21211[] = {S37_16623, TX(1419), v_16626, made(SHAPE(291), {Value(1.5)})}; call(G.ride3_1593, undefined, t21211, uint32_t(4)); }); set(v_16626, NM(73), t21212, SITE(13772)); t21212; });
}
(void)({ const Value t21213 = S37_16623; ({ const Value t21214[] = {TX(1089), Value((-12.0)), v_16626}; invoke(t21213, NM(1075), SITE(13773), t21214, uint32_t(3)); }); });
(void)({ const Value t21215 = v_16626; invoke(t21215, NM(1102), SITE(13774), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42982
Value w1425(const Call& c) { (void)c;   const Value S37_16651 = c.fn->held_()[0];  Value b_16657 = c[0]; 
return ({ const Value t21507 = b_16657; ({ const Value t21508[] = {({ const Value t21509 = S37_16651; ({ const Value t21510[] = {TX(1332), TX(69), TX(1308)}; invoke(t21509, NM(1090), SITE(13934), t21510, uint32_t(3)); }); }), Value(8.0)}; invoke(t21507, NM(1093), SITE(13935), t21508, uint32_t(2)); }); });
}
// function 43349
Value w1472(const Call& c) { (void)c;     Value a2_16776 = c[0]; 
return Value(({ const bool t22417 = true; set(a2_16776, NM(1120), Value(t22417), SITE(14575)); t22417; }));
}
// function 43489
static Sleeper g1486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16793 = c.fn->held_()[0]; const Value c2_16797 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22548 = a2_16793; ({ const Value t22549[] = {Value((num(get(c2_16797, NM(7), SITE(14670))) - 0.6)), get(c2_16797, NM(115), SITE(14671))}; invoke(t22548, NM(1089), SITE(14672), t22549, uint32_t(2)); }); })});
(void)({ const bool t22550 = true; set(a2_16793, NM(1097), Value(t22550), SITE(14673)); t22550; });
co_return undefined;
}
Value w1486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43820
static Sleeper g1515(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16866 = c[0]; 
Value D10_16867 = ({ const Value t23256[] = {S37_16866}; call(G.door_1591, undefined, t23256, uint32_t(1)); }); Value g_16868 = ({ const Value t23257 = S37_16866; ({ const Value t23258[] = {TX(1354), null, made(SHAPE(277), {Value((num(element(get(S37_16866, NM(348), SITE(15172)), 0.0)) - 3.0)), get(G.Z_1607, NM(142), SITE(15173)), Value(1.15), Value(3.0)})}; invoke(t23257, NM(1092), SITE(15174), t23258, uint32_t(3)); }); });
(void)({ const double t23259 = 1.0; set(g_16868, NM(145), Value(t23259), SITE(15175)); t23259; });
(void)({ const Value t23260 = S37_16866; ({ const Value t23261[] = {({ const Value t23262 = g_16868; ({ const Value t23263[] = {Value((num(D10_16867) - 2.2)), get(G.Z_1607, NM(142), SITE(15176)), made(SHAPE(258), {Value(0.8)})}; invoke(t23262, NM(1089), SITE(15177), t23263, uint32_t(3)); }); })}; invoke(t23260, NM(343), SITE(15178), t23261, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23264 = S37_16866; ({ const Value t23265[] = {Value(6.0)}; invoke(t23264, NM(1030), SITE(15179), t23265, uint32_t(1)); }); })});
Value a2_16869 = ({ const Value t23266 = S37_16866; ({ const Value t23267[] = {TX(1035), TX(254)}; invoke(t23266, NM(1091), SITE(15180), t23267, uint32_t(2)); }); });
(void)({ const Value t23268 = TX(977); set(a2_16869, NM(58), t23268, SITE(15181)); t23268; });
(void)(co_await Each{({ const Value t23269 = a2_16869; ({ const Value t23270[] = {D10_16867, get(G.Z_1607, NM(142), SITE(15182))}; invoke(t23269, NM(1089), SITE(15183), t23270, uint32_t(2)); }); })});
(void)({ const double t23271 = (-1.0); set(a2_16869, NM(145), Value(t23271), SITE(15184)); t23271; });
(void)(co_await Each{({ const Value t23272 = a2_16869; ({ const Value t23273[] = {TX(1025), Value(4.0), made(SHAPE(169), {TX(977)})}; invoke(t23272, NM(1093), SITE(15185), t23273, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23274 = S37_16866; ({ const Value t23275[] = {Value(function(w1516, "", 0, {g_16868}, 2)), Value(40.0)}; invoke(t23274, NM(1104), SITE(15186), t23275, uint32_t(2)); }); })});
(void)({ const Value t23276 = S37_16866; ({ const Value t23277[] = {TX(1354), Value((-8.0)), g_16868}; invoke(t23276, NM(1075), SITE(15187), t23277, uint32_t(3)); }); });
(void)({ const Value t23278 = ({ 0.0; undefined; }); set(a2_16869, NM(58), t23278, SITE(15188)); t23278; });
(void)({ const Value t23279 = S37_16866; ({ const Value t23280[] = {TX(1344), Value((-8.0)), a2_16869}; invoke(t23279, NM(1075), SITE(15189), t23280, uint32_t(3)); }); });
(void)({ const Value t23281 = TX(1308); set(a2_16869, NM(144), t23281, SITE(15190)); t23281; });
(void)(co_await Each{({ const Value t23282 = S37_16866; ({ const Value t23283[] = {Value(0.8)}; invoke(t23282, NM(1030), SITE(15191), t23283, uint32_t(1)); }); })});
if (truthy(get(get(S37_16866, NM(1044), SITE(15192)), NM(430), SITE(15193)))) {
(void)({ const Value t23284 = S37_16866; ({ const Value t23285[] = {({ const Value t23286 = Value(function(w1517, "", 0, {a2_16869, D10_16867}, 0)); call(t23286, undefined, nullptr, uint32_t(0)); })}; invoke(t23284, NM(343), SITE(15194), t23285, uint32_t(1)); }); });
} else {
(void)({ const bool t23287 = true; set(a2_16869, NM(1120), Value(t23287), SITE(15195)); t23287; });
}
(void)({ const Value t23288 = S37_16866; ({ const Value t23289[] = {TX(1493), Value((-12.0)), a2_16869}; invoke(t23288, NM(1075), SITE(15196), t23289, uint32_t(3)); }); });
Value l_16870 = listed({({ const Value t23290 = S37_16866; ({ const Value t23291[] = {TX(1035), TX(9)}; invoke(t23290, NM(1091), SITE(15197), t23291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23292 = element(l_16870, 0.0); ({ const Value t23293[] = {add(D10_16867, Value(4.0)), get(G.Z_1607, NM(142), SITE(15198))}; invoke(t23292, NM(1089), SITE(15199), t23293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23294 = element(l_16870, 0.0); ({ const Value t23295[] = {TX(974), Value(4.0), made(SHAPE(286), {TX(68), Value((-1.0))})}; invoke(t23294, NM(1093), SITE(15200), t23295, uint32_t(3)); }); })});
Value w_16871 = ({ const Value t23296 = S37_16866; ({ const Value t23297[] = {({ Obj* t23298 = object(6); copyInto(t23298, ({ const Value t23299 = S37_16866; ({ const Value t23300[] = {TX(1023)}; invoke(t23299, NM(731), SITE(15201), t23300, uint32_t(1)); }); })); t23298->put(NM(92), TX(1510)); t23298->put(NM(98), TX(1511)); t23298->put(NM(104), Value(2.0)); t23298->put(NM(105), TX(1511)); t23298->put(NM(165), Value(1.0)); Value{t23298}; }), TX(13)}; invoke(t23296, NM(1091), SITE(15202), t23297, uint32_t(2)); }); });
(void)({ const Value t23301 = TX(258); set(w_16871, NM(58), t23301, SITE(15203)); t23301; });
(void)(co_await Each{({ const Value t23302 = w_16871; ({ const Value t23303[] = {Value((num(get(g_16868, NM(7), SITE(15204))) - 2.4)), get(G.Z_1607, NM(142), SITE(15205))}; invoke(t23302, NM(1089), SITE(15206), t23303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23304 = w_16871; ({ const Value t23305[] = {TX(1139), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t23304, NM(1093), SITE(15207), t23305, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23306 = w_16871; ({ const Value t23307[] = {TX(1287), Value(4.0), made(SHAPE(260), {Value(1.0)})}; invoke(t23306, NM(1093), SITE(15208), t23307, uint32_t(3)); }); })});
(void)({ const Value t23308 = S37_16866; ({ const Value t23309[] = {TX(1502), Value((-12.0)), g_16868}; invoke(t23308, NM(1075), SITE(15209), t23309, uint32_t(3)); }); });
(void)({ const double t23310 = (-1.0); set(g_16868, NM(145), Value(t23310), SITE(15210)); t23310; });
(void)(co_await Each{({ const Value t23311 = S37_16866; ({ const Value t23312[] = {({ const Value t23313 = w_16871; ({ const Value t23314[] = {Value((num(element(get(S37_16866, NM(348), SITE(15211)), 0.0)) - 4.0)), get(G.Z_1607, NM(142), SITE(15212)), made(SHAPE(258), {Value(0.9)})}; invoke(t23313, NM(1089), SITE(15213), t23314, uint32_t(3)); }); }), ({ const Value t23315 = Value(function(w1518, "", 0, {S37_16866, g_16868}, 0)); call(t23315, undefined, nullptr, uint32_t(0)); })}; invoke(t23311, NM(300), SITE(15214), t23312, uint32_t(2)); }); })});
(void)({ const bool t23317 = ({ const bool t23316 = true; set(w_16871, NM(1097), Value(t23316), SITE(15215)); t23316; }); set(g_16868, NM(1097), Value(t23317), SITE(15216)); t23317; });
(void)({ const bool t23318 = false; set(a2_16869, NM(1120), Value(t23318), SITE(15217)); t23318; });
(void)({ const double t23319 = 0.0; set(a2_16869, NM(496), Value(t23319), SITE(15218)); t23319; });
(void)(co_await Each{({ const Value t23320 = a2_16869; ({ const Value t23321[] = {add(D10_16867, Value(0.6)), get(G.Z_1607, NM(142), SITE(15219))}; invoke(t23320, NM(1089), SITE(15220), t23321, uint32_t(2)); }); })});
(void)({ const Value t23322 = S37_16866; ({ const Value t23323[] = {TX(1323), Value((-14.0)), a2_16869}; invoke(t23322, NM(1075), SITE(15221), t23323, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23324 = S37_16866; ({ const Value t23325[] = {({ const Value t23326 = a2_16869; ({ const Value t23327[] = {TX(1332), Value(3.0)}; invoke(t23326, NM(1093), SITE(15222), t23327, uint32_t(2)); }); }), ({ const Value t23328 = element(l_16870, 0.0); ({ const Value t23329[] = {TX(1165), Value(2.0)}; invoke(t23328, NM(1093), SITE(15223), t23329, uint32_t(2)); }); })}; invoke(t23324, NM(300), SITE(15224), t23325, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23330 = S37_16866; ({ const Value t23331[] = {({ const Value t23332 = a2_16869; ({ const Value t23333[] = {Value(1.0)}; invoke(t23332, NM(590), SITE(15225), t23333, uint32_t(1)); }); }), ({ const Value t23334 = element(l_16870, 0.0); ({ const Value t23335[] = {Value(1.0)}; invoke(t23334, NM(590), SITE(15226), t23335, uint32_t(1)); }); })}; invoke(t23330, NM(300), SITE(15227), t23331, uint32_t(2)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44020
static Sleeper g1538(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16913 = c[0]; 
Value b_16914 = ({ const Value t23643 = S37_16913; ({ const Value t23644[] = {TX(1463), null, made(SHAPE(318), {Value((num(element(get(S37_16913, NM(348), SITE(15454)), 0.0)) - 3.0)), get(S37_16913, NM(139), SITE(15455)), Value(3.0)})}; invoke(t23643, NM(1092), SITE(15456), t23644, uint32_t(3)); }); }); Value k_16915 = ({ const Value t23645 = S37_16913; ({ const Value t23646[] = {TX(1303), TX(13)}; invoke(t23645, NM(1091), SITE(15457), t23646, uint32_t(2)); }); });
(void)({ const Value t23647 = k_16915; const Value t23649 = get(t23647, NM(7), SITE(15458)); const double t23650 = (num(t23649) - 5.0); set(t23647, NM(7), Value(t23650), SITE(15459)); t23650; });
(void)({ const Value t23651 = TX(1293); set(k_16915, NM(58), t23651, SITE(15460)); t23651; });
(void)({ const Value t23652 = S37_16913; ({ const Value t23653[] = {TX(809), Value((-12.0)), b_16914}; invoke(t23652, NM(1075), SITE(15461), t23653, uint32_t(3)); }); });
(void)({ const Value t23654 = S37_16913; ({ const Value t23655[] = {({ const Value t23656 = k_16915; ({ const Value t23657[] = {Value((num(get(S37_16913, NM(7), SITE(15462))) - 3.0)), get(S37_16913, NM(139), SITE(15463)), made(SHAPE(269), {Value(true)})}; invoke(t23656, NM(1089), SITE(15464), t23657, uint32_t(3)); }); })}; invoke(t23654, NM(343), SITE(15465), t23655, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23658 = b_16914; ({ const Value t23659[] = {get(S37_16913, NM(7), SITE(15466)), get(S37_16913, NM(139), SITE(15467)), made(SHAPE(258), {Value(1.6)})}; invoke(t23658, NM(1089), SITE(15468), t23659, uint32_t(3)); }); })});
(void)({ const double t23660 = 1.0; set(b_16914, NM(950), Value(t23660), SITE(15469)); t23660; });
Value a2_16916 = ({ const Value t23661 = S37_16913; ({ const Value t23662[] = {TX(1267), TX(9)}; invoke(t23661, NM(1091), SITE(15470), t23662, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23663 = a2_16916; ({ const Value t23664[] = {add(get(S37_16913, NM(7), SITE(15471)), Value(3.0)), get(S37_16913, NM(139), SITE(15472))}; invoke(t23663, NM(1089), SITE(15473), t23664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23665 = a2_16916; ({ const Value t23666[] = {TX(1286), Value(2.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t23665, NM(1093), SITE(15474), t23666, uint32_t(3)); }); })});
(void)({ const double t23667 = 0.0; set(b_16914, NM(950), Value(t23667), SITE(15475)); t23667; });
Value p_16917 = ({ const Value t23668 = S37_16913; ({ const Value t23669[] = {TX(29), Value((num(get(b_16914, NM(7), SITE(15476))) - 1.2)), get(S37_16913, NM(139), SITE(15477)), Value(200.0), made(SHAPE(274), {Value(2.6)})}; invoke(t23668, NM(1102), SITE(15478), t23669, uint32_t(5)); }); });
(void)({ p_16917; undefined; });
(void)({ const Value t23670 = S37_16913; ({ const Value t23671[] = {TX(1316), Value((-14.0)), k_16915}; invoke(t23670, NM(1075), SITE(15479), t23671, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23672 = S37_16913; ({ const Value t23673[] = {({ const Value t23674 = a2_16916; ({ const Value t23675[] = {TX(1283), Value(3.0)}; invoke(t23674, NM(1093), SITE(15480), t23675, uint32_t(2)); }); }), ({ const Value t23676 = k_16915; ({ const Value t23677[] = {TX(1141), Value(3.0)}; invoke(t23676, NM(1093), SITE(15481), t23677, uint32_t(2)); }); })}; invoke(t23672, NM(300), SITE(15482), t23673, uint32_t(2)); }); })});
(void)({ const Value t23678 = S37_16913; ({ const Value t23679[] = {({ const Value t23680 = a2_16916; ({ const Value t23681[] = {Value(1.0)}; invoke(t23680, NM(590), SITE(15483), t23681, uint32_t(1)); }); })}; invoke(t23678, NM(343), SITE(15484), t23679, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23682 = S37_16913; ({ const Value t23683[] = {({ const Value t23684 = Value(function(w1539, "", 0, {b_16914, S37_16913}, 0)); call(t23684, undefined, nullptr, uint32_t(0)); }), ({ const Value t23685 = Value(function(w1540, "", 0, {S37_16913, k_16915}, 0)); call(t23685, undefined, nullptr, uint32_t(0)); })}; invoke(t23682, NM(300), SITE(15485), t23683, uint32_t(2)); }); })});
co_return undefined;
}
Value w1538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44237
Value w1560(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16971 = c.fn->held_()[0]; const Value k_16974 = c.fn->held_()[1]; const Value T6_16973 = c.fn->held_()[2];  Value i_16976 = c[0]; 
return ({ const Value t24016 = S37_16971; ({ const Value t24017[] = {k_16974, null, made(SHAPE(262), {({ Value t24018 = add(get(T6_16973, NM(7), SITE(15666)), Value(2.4)); add(t24018, Value((num(i_16976) * 0.5))); }), Value(({ double t24019 = (G.TZ_1562 - 0.5); (t24019 + (num(i_16976) * 0.12)); })), Value((equal(k_16974, TX(1355)) ? 0.8 : 0.85))})}; invoke(t24016, NM(1092), SITE(15667), t24017, uint32_t(3)); }); });
}
// function 44486
static Sleeper g1596(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17073 = c[0]; 
Value o_17074 = ({ const Value t24577 = S37_17073; ({ const Value t24578[] = {TX(1035), TX(13)}; invoke(t24577, NM(1091), SITE(16015), t24578, uint32_t(2)); }); }); Value d_17075 = ({ const Value t24579 = S37_17073; ({ const Value t24580[] = {({ const Value t24581[] = {S37_17073}; call(G.breed_1610, undefined, t24581, uint32_t(1)); }), o_17074, made(SHAPE(261), {Value(false)})}; invoke(t24579, NM(1092), SITE(16016), t24580, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24582 = o_17074; ({ const Value t24583[] = {Value((num(get(S37_17073, NM(7), SITE(16017))) - 2.0)), get(S37_17073, NM(139), SITE(16018))}; invoke(t24582, NM(1089), SITE(16019), t24583, uint32_t(2)); }); })});
(void)({ const bool t24584 = true; set(d_17075, NM(1094), Value(t24584), SITE(16020)); t24584; });
(void)({ const Value t24585 = TX(1113); set(o_17074, NM(144), t24585, SITE(16021)); t24585; });
{ double i_17076 = 0.0;
for (; (i_17076 < 4.0); (i_17076 = (i_17076 + 1.0))) {
{
(void)(co_await Each{({ const Value t24587 = d_17075; ({ const Value t24588[] = {({ Value t24591 = get(S37_17073, NM(7), SITE(16022)); add(t24591, ({ const Value t24589 = S37_17073; ({ const Value t24590[] = {Value((-3.0)), Value(4.0)}; invoke(t24589, NM(146), SITE(16023), t24590, uint32_t(2)); }); })); }), ({ Value t24594 = get(S37_17073, NM(139), SITE(16024)); add(t24594, ({ const Value t24592 = S37_17073; ({ const Value t24593[] = {Value((-0.3)), Value(0.3)}; invoke(t24592, NM(146), SITE(16025), t24593, uint32_t(2)); }); })); }), made(SHAPE(258), {({ const Value t24595 = S37_17073; ({ const Value t24596[] = {Value(2.5), Value(5.0)}; invoke(t24595, NM(146), SITE(16026), t24596, uint32_t(2)); }); })})}; invoke(t24587, NM(1089), SITE(16027), t24588, uint32_t(3)); }); })});
if (truthy(({ const Value t24597 = S37_17073; ({ const Value t24598[] = {Value(0.5)}; invoke(t24597, NM(254), SITE(16028), t24598, uint32_t(1)); }); }))) {
(void)({ const Value t24599[] = {S37_17073, d_17075, Value((-17.0))}; call(G.bark_1611, undefined, t24599, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t24600[] = {S37_17073, d_17075, Value(1.0)}; call(G.sniff_7132, undefined, t24600, uint32_t(3)); })});
(void)({ const bool t24601 = true; set(d_17075, NM(1094), Value(t24601), SITE(16029)); t24601; });
}
} }
(void)({ const Value t24602 = S37_17073; ({ const Value t24603[] = {TX(1576), Value((-20.0)), o_17074}; invoke(t24602, NM(1075), SITE(16030), t24603, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24604 = o_17074; ({ const Value t24605[] = {TX(1139), Value(1.4)}; invoke(t24604, NM(1093), SITE(16031), t24605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24606 = d_17075; ({ const Value t24607[] = {add(get(o_17074, NM(7), SITE(16032)), Value(0.7)), Value((num(get(S37_17073, NM(139), SITE(16033))) - 0.1)), made(SHAPE(258), {Value(5.0)})}; invoke(t24606, NM(1089), SITE(16034), t24607, uint32_t(3)); }); })});
(void)({ const bool t24608 = false; set(d_17075, NM(1094), Value(t24608), SITE(16035)); t24608; });
(void)(co_await Each{({ const Value t24609 = o_17074; ({ const Value t24610[] = {TX(1473), Value(1.4)}; invoke(t24609, NM(1093), SITE(16036), t24610, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24611 = o_17074; ({ const Value t24612[] = {Value((-1.0))}; invoke(t24611, NM(590), SITE(16037), t24612, uint32_t(1)); }); })});
co_return undefined;
}
Value w1596(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1596(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44578
static Sleeper g1610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17103 = c[0]; 
Value T6_17104 = ({ const Value t24764 = get(S37_17103, NM(1044), SITE(16145)); ({ const Value t24765[] = {S37_17103, get(S37_17103, NM(7), SITE(16146))}; invoke(t24764, NM(1127), SITE(16147), t24765, uint32_t(2)); }); });
if (!truthy(T6_17104)) {
co_return undefined;
}
const Value t24767 = listOf(({ const Value t24766[] = {T6_17104}; call(G.seats2_1595, undefined, t24766, uint32_t(1)); })); Value p_17105 = element(t24767, 0.0); Value q2_17106 = element(t24767, 1.0); Value a2_17107 = ({ const Value t24768 = S37_17103; ({ const Value t24769[] = {({ const Value t24770 = S37_17103; ({ const Value t24771[] = {TX(1069), TX(1023)}; invoke(t24770, NM(1090), SITE(16148), t24771, uint32_t(2)); }); }), TX(13)}; invoke(t24768, NM(1091), SITE(16149), t24769, uint32_t(2)); }); }); Value b_17108 = ({ const Value t24772 = S37_17103; ({ const Value t24773[] = {TX(1246), TX(13)}; invoke(t24772, NM(1091), SITE(16150), t24773, uint32_t(2)); }); });
(void)({ const Value t24774 = b_17108; const Value t24776 = get(t24774, NM(7), SITE(16151)); const double t24777 = (num(t24776) - 0.9); set(t24774, NM(7), Value(t24777), SITE(16152)); t24777; });
(void)(co_await Each{({ const Value t24778 = S37_17103; ({ const Value t24779[] = {({ const Value t24780 = a2_17107; ({ const Value t24781[] = {element(p_17105, 0.0), element(p_17105, 1.0)}; invoke(t24780, NM(1089), SITE(16153), t24781, uint32_t(2)); }); }), ({ const Value t24782 = b_17108; ({ const Value t24783[] = {element(q2_17106, 0.0), element(q2_17106, 1.0)}; invoke(t24782, NM(1089), SITE(16154), t24783, uint32_t(2)); }); })}; invoke(t24778, NM(300), SITE(16155), t24779, uint32_t(2)); }); })});
(void)({ const Value t24784 = element(p_17105, 2.0); set(a2_17107, NM(145), t24784, SITE(16156)); t24784; });
(void)({ const Value t24785 = element(q2_17106, 2.0); set(b_17108, NM(145), t24785, SITE(16157)); t24785; });
(void)({ const Value t24787 = ({ const Value t24786 = TX(1105); set(a2_17107, NM(144), t24786, SITE(16158)); t24786; }); set(a2_17107, NM(496), t24787, SITE(16159)); t24787; });
(void)({ const Value t24788 = TX(1104); set(a2_17107, NM(58), t24788, SITE(16160)); t24788; });
(void)({ const Value t24790 = ({ const Value t24789 = TX(1224); set(b_17108, NM(144), t24789, SITE(16161)); t24789; }); set(b_17108, NM(496), t24790, SITE(16162)); t24790; });
Value off3_17109 = ({ const Value t24791 = S37_17103; ({ const Value t24792[] = {TX(1104), a2_17107, Value((-19.0))}; invoke(t24791, NM(1106), SITE(16163), t24792, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24793 = b_17108; ({ const Value t24794[] = {TX(1368), Value(8.0)}; invoke(t24793, NM(1093), SITE(16164), t24794, uint32_t(2)); }); })});
Value c2_17110 = ({ const Value t24795 = S37_17103; ({ const Value t24796[] = {TX(1035), TX(9)}; invoke(t24795, NM(1091), SITE(16165), t24796, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24797 = c2_17110; ({ const Value t24798[] = {add(get(T6_17104, NM(7), SITE(16166)), Value(2.4)), Value(24.0)}; invoke(t24797, NM(1089), SITE(16167), t24798, uint32_t(2)); }); })});
(void)({ const double t24799 = (-1.0); set(c2_17110, NM(145), Value(t24799), SITE(16168)); t24799; });
(void)(co_await Each{({ const Value t24800 = c2_17110; ({ const Value t24801[] = {TX(1332), Value(6.0)}; invoke(t24800, NM(1093), SITE(16169), t24801, uint32_t(2)); }); })});
if (truthy(({ const Value t24802 = S37_17103; ({ const Value t24803[] = {Value(0.6)}; invoke(t24802, NM(254), SITE(16170), t24803, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24804 = c2_17110; ({ const Value t24805[] = {TX(1331), Value(9.0)}; invoke(t24804, NM(1093), SITE(16171), t24805, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t24806 = c2_17110; ({ const Value t24807[] = {TX(1165), Value(1.6)}; invoke(t24806, NM(1093), SITE(16172), t24807, uint32_t(2)); }); })});
(void)({ const Value t24808 = S37_17103; ({ const Value t24809[] = {({ const Value t24810 = c2_17110; ({ const Value t24811[] = {Value(1.0)}; invoke(t24810, NM(590), SITE(16173), t24811, uint32_t(1)); }); })}; invoke(t24808, NM(343), SITE(16174), t24809, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24812 = b_17108; ({ const Value t24813[] = {TX(1224), ({ const Value t24814 = S37_17103; ({ const Value t24815[] = {Value(12.0), Value(26.0)}; invoke(t24814, NM(146), SITE(16175), t24815, uint32_t(2)); }); })}; invoke(t24812, NM(1093), SITE(16176), t24813, uint32_t(2)); }); })});
(void)call(off3_17109, undefined, nullptr, uint32_t(0));
(void)({ const Value t24816 = ({ 0.0; undefined; }); set(a2_17107, NM(58), t24816, SITE(16177)); t24816; });
(void)({ const double t24818 = ({ const double t24817 = 0.0; set(b_17108, NM(496), Value(t24817), SITE(16178)); t24817; }); set(a2_17107, NM(496), Value(t24818), SITE(16179)); t24818; });
(void)({ const Value t24819 = S37_17103; ({ const Value t24820[] = {TX(1323), Value((-24.0)), b_17108}; invoke(t24819, NM(1075), SITE(16180), t24820, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24821 = S37_17103; ({ const Value t24822[] = {({ const Value t24823 = a2_17107; ({ const Value t24824[] = {TX(1082), Value(2.0)}; invoke(t24823, NM(1093), SITE(16181), t24824, uint32_t(2)); }); }), ({ const Value t24825 = b_17108; ({ const Value t24826[] = {TX(1332), Value(2.0)}; invoke(t24825, NM(1093), SITE(16182), t24826, uint32_t(2)); }); })}; invoke(t24821, NM(300), SITE(16183), t24822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24827 = S37_17103; ({ const Value t24828[] = {({ const Value t24829 = a2_17107; ({ const Value t24830[] = {Value((-1.0))}; invoke(t24829, NM(590), SITE(16184), t24830, uint32_t(1)); }); }), ({ const Value t24831 = b_17108; ({ const Value t24832[] = {Value((-1.0))}; invoke(t24831, NM(590), SITE(16185), t24832, uint32_t(1)); }); })}; invoke(t24827, NM(300), SITE(16186), t24828, uint32_t(2)); }); })});
co_return undefined;
}
Value w1610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// plane 57073
Value f1940(Value p_19370, Value s2_19371) { Globals& G = *now_; if (missing(s2_19371)) s2_19371 = Value(object()); 
(void)({ const Value t31426 = p_19370; ({ const Value t31427[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t31426, NM(341), SITE(20560), t31427, uint32_t(3)); }); });
(void)({ const Value t31428 = p_19370; ({ const Value t31429[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t31430 = p_19370; ({ const Value t31431[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1769)}), listed({Value(0.42), TX(1831)}), listed({Value(0.5), G.NAVY_1958}), listed({Value(1.0), TX(1832)})}; invoke(t31430, NM(266), SITE(20561), t31431, uint32_t(8)); }); })}; invoke(t31428, NM(254), SITE(20562), t31429, uint32_t(2)); }); });
(void)({ const Value t31432 = p_19370; ({ const Value t31433[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1958}; invoke(t31432, NM(254), SITE(20563), t31433, uint32_t(2)); }); });
(void)({ const Value t31434 = p_19370; ({ const Value t31435[] = {TX(1833), TX(1834), G.INK5_1952, Value(0.03)}; invoke(t31434, NM(248), SITE(20564), t31435, uint32_t(4)); }); });
(void)({ const Value t31436 = p_19370; ({ const Value t31437[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1835), Value(0.04)}; invoke(t31436, NM(204), SITE(20565), t31437, uint32_t(3)); }); });
(void)({ const Value t31438 = p_19370; ({ const Value t31439[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1835), Value(0.04)}; invoke(t31438, NM(204), SITE(20566), t31439, uint32_t(3)); }); });
if (truthy(get(s2_19371, NM(399), SITE(20567)))) {
(void)({ const Value t31440 = p_19370; ({ const Value t31441[] = {TX(1836), TX(1837), G.INK5_1952, Value(0.02)}; invoke(t31440, NM(248), SITE(20568), t31441, uint32_t(4)); }); });
}
if (!truthy(get(s2_19371, NM(305), SITE(20569)))) {
{
(void)({ const Value t31442 = p_19370; ({ const Value t31443[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t31444 = p_19370; ({ const Value t31445[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1838)}), listed({Value(0.5), TX(1839)}), listed({Value(1.0), TX(1840)})}; invoke(t31444, NM(266), SITE(20570), t31445, uint32_t(7)); }); }), G.INK5_1952, Value(0.16)}; invoke(t31442, NM(158), SITE(20571), t31443, uint32_t(7)); }); });
(void)({ const Value t31446 = p_19370; ({ const Value t31447[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(552), G.INK5_1952, Value(0.05)}; invoke(t31446, NM(158), SITE(20572), t31447, uint32_t(7)); }); });
(void)({ const Value t31448 = p_19370; ({ const Value t31449[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1746), Value(0.0)}; invoke(t31448, NM(158), SITE(20573), t31449, uint32_t(6)); }); });
{ double n3_19372 = 0.0;
for (; (n3_19372 < 5.0); (n3_19372 = (n3_19372 + 1.0))) {
(void)({ const Value t31451 = p_19370; ({ const Value t31452[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_19372 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_19372 * 0.24)))})}), TX(1841), Value(0.008)}; invoke(t31451, NM(204), SITE(20574), t31452, uint32_t(3)); }); });
} }
(void)({ const Value t31453 = p_19370; ({ const Value t31454[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1766)}; invoke(t31453, NM(247), SITE(20575), t31454, uint32_t(5)); }); });
for (Walk t31455(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t31455.next();) { const Value t31456 = listOf(t31455.now()); Value a2_19373 = element(t31456, 0.0); Value b_19374 = element(t31456, 1.0); Value c2_19375 = element(t31456, 2.0);
(void)({ const Value t31457 = p_19370; ({ const Value t31458[] = {glue({TX(1842), Value((0.75 + ((num(a2_19373) * num(b_19374)) * 0.5))), TX(235), Value((num(c2_19375) * 0.3)), TX(235), Value((0.75 + ((num(a2_19373) * num(b_19374)) * 0.62))), TX(480), c2_19375, TX(235), Value((0.75 + ((num(a2_19373) * num(b_19374)) * 0.7))), TX(235), Value((num(c2_19375) - 0.08)), TX(235), Value((0.75 + ((num(a2_19373) * num(b_19374)) * 0.62))), TX(480), Value((num(c2_19375) * 0.4)), TX(235), Value((0.75 + ((num(a2_19373) * num(b_19374)) * 0.45))), TX(1843)}), TX(1746), G.INK5_1952, Value(0.008)}; invoke(t31457, NM(248), SITE(20576), t31458, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t31459 = p_19370; ({ const Value t31460[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1783)}; invoke(t31459, NM(254), SITE(20577), t31460, uint32_t(2)); }); });
for (Walk t31461(listed({listed({Value(0.4), TX(1786)}), listed({Value(0.75), TX(1844)}), listed({Value(1.05), TX(1845)}), listed({Value(0.95), TX(1820)})})); t31461.next();) { const Value t31462 = listOf(t31461.now()); Value y_19376 = element(t31462, 0.0); Value c2_19377 = element(t31462, 1.0);
(void)({ const Value t31463 = p_19370; ({ const Value t31464[] = {glue({TX(1846), y_19376, TX(1847)}), Value(0.0), c2_19377, Value(0.022)}; invoke(t31463, NM(248), SITE(20578), t31464, uint32_t(4)); }); });
}
}
}
(void)({ const Value t31465 = p_19370; ({ const Value t31466[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1839)}; invoke(t31465, NM(254), SITE(20579), t31466, uint32_t(2)); }); });
(void)({ const Value t31467 = p_19370; ({ const Value t31468[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1838)}; invoke(t31467, NM(254), SITE(20580), t31468, uint32_t(2)); }); });
(void)({ const Value t31469 = p_19370; ({ const Value t31470[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1848), Value(0.0)}; invoke(t31469, NM(143), SITE(20581), t31470, uint32_t(5)); }); });
(void)({ const Value t31471 = p_19370; ({ const Value t31472[] = {TX(1849), Value((-5.3)), Value(0.72), Value(0.42), TX(1850)}; invoke(t31471, NM(153), SITE(20582), t31472, uint32_t(5)); }); });
(void)({ const Value t31473 = p_19370; ({ const Value t31474[] = {TX(1851), Value((-3.2)), Value(1.24), Value(0.12), TX(1848)}; invoke(t31473, NM(153), SITE(20583), t31474, uint32_t(5)); }); });
return undefined;
}
Value w1940(const Call& c) { (void)c;  return Value(f1940(c[0], c[1])); }
// fill 57528
Value f1977(Value col_19689, double al_19690, Value fn_19691, Value c2_19621, Value l_19654, Value css12_19622, Value tone3_19639, Value z_19618) { Globals& G = *now_; 
if ((al_19690 < 0.015)) {
return undefined;
}
(void)({ const Value t32016 = c2_19621; invoke(t32016, NM(180), SITE(20840), nullptr, uint32_t(0)); });
for (Walk t32017(l_19654); t32017.next();) { Value q2_19692 = t32017.now();
(void)({ Arr* t32018 = array(1); spread(t32018, q2_19692); const Value t32018r = call(fn_19691, undefined, t32018->a, uint32_t(t32018->n)); keep(t32018); t32018r; });
}
(void)({ const Value t32022 = ({ const Value t32019[] = {({ const Value t32020[] = {z_19618, col_19689}; call(tone3_19639, undefined, t32020, uint32_t(2)); }), ({ const Value t32021[] = {Value(al_19690)}; call(G.clamp4_260, undefined, t32021, uint32_t(1)); })}; call(css12_19622, undefined, t32019, uint32_t(2)); }); set(c2_19621, NM(27), t32022, SITE(20841)); t32022; });
(void)({ const Value t32023 = c2_19621; invoke(t32023, NM(182), SITE(20842), nullptr, uint32_t(0)); });
return undefined;
}
// loose3 58300
Value f2039(Value q2_20104, Value S37_20016) { 
return ({ const Value t32730 = ({ const Value t32728 = get(S37_20016, NM(72), SITE(21368)); !truthy(t32728) ? t32728 : Value(less(get(q2_20104, NM(433), SITE(21369)), Value(0.3), 0)); }); !truthy(t32730) ? t32730 : Value(less(({ Value t32729 = get(q2_20104, NM(146), SITE(21370)); add(t32729, get(q2_20104, NM(265), SITE(21371))); }), Value(2.1), 0)); });
}
Value w2039(const Call& c) { (void)c; const Value S37_20016 = c.fn->held_()[0]; return Value(f2039(c[0], S37_20016)); }
// grass4 58379
bool f2079(Value q2_20182) { 
return (less(get(q2_20182, NM(544), SITE(21412)), Value(0.55), 1) && less(get(q2_20182, NM(1385), SITE(21413)), Value(3.4), 1));
}
Value w2079(const Call& c) { (void)c;  return Value(f2079(c[0])); }
// tar5 61720
Value f2174(Value X_21126, double l_21127, Value o_21128, double w_21129, Value v_21130, Value h4_21131, double seam_21132, Value out10_21055) { if (missing(seam_21132)) seam_21132 = 0.5; 
bool whole3_21133 = (l_21127 > 9.0); double n3_21134 = (whole3_21133 ? 1.0 : ((l_21127 > 3.0) ? 3.0 : 2.0)); Value f3_21135 = listed({v_21130, Value((num(v_21130) * 0.99)), Value((num(v_21130) * 0.965))}); double e_21136 = (0.5 * (num(({ const Value t34503[] = {Value(90.0)}; call(h4_21131, undefined, t34503, uint32_t(1)); })) - 0.5)); Value at18_21137 = listed({Value(0.0)});
{ double k_21141 = 1.0;
for (; (k_21141 < n3_21134); (k_21141 = (k_21141 + 1.0))) {
(void)({ const Value t34505 = at18_21137; ({ const Value t34506[] = {Value(((l_21127 * ({ double t34508 = k_21141; (t34508 + (0.5 * (num(({ const Value t34507[] = {Value(91.0), Value(k_21141)}; call(h4_21131, undefined, t34507, uint32_t(2)); })) - 0.5))); })) / n3_21134))}; invoke(t34505, NM(2), SITE(22177), t34506, uint32_t(1)); }); });
} }
(void)({ const Value t34509 = at18_21137; ({ const Value t34510[] = {Value(l_21127)}; invoke(t34509, NM(2), SITE(22178), t34510, uint32_t(1)); }); });
Value up6_21139 = ({ const Value t34511 = at18_21137; ({ const Value t34512[] = {Value(function(w2176, "", 2, {X_21126, Value(n3_21134), Value(e_21136), o_21128, Value(whole3_21133), h4_21131, Value(w_21129)}, 2))}; invoke(t34511, NM(16), SITE(22179), t34512, uint32_t(1)); }); }); Value low9_21140 = ({ const Value t34513 = at18_21137; ({ const Value t34514[] = {Value(function(w2177, "", 2, {X_21126, Value(n3_21134), Value(e_21136), h4_21131, o_21128, Value(w_21129), Value(whole3_21133)}, 2))}; invoke(t34513, NM(16), SITE(22180), t34514, uint32_t(1)); }); });
{ double k_21148 = 0.0;
for (; (k_21148 < n3_21134); (k_21148 = (k_21148 + 1.0))) {
{
(void)({ const Value t34516 = out10_21055; ({ const Value t34517[] = {made(SHAPE(408), {listed({element(up6_21139, k_21148), element(up6_21139, (k_21148 + 1.0)), element(low9_21140, (k_21148 + 1.0)), element(low9_21140, k_21148)}), f3_21135, Value(1.0)})}; invoke(t34516, NM(2), SITE(22181), t34517, uint32_t(1)); }); });
if (!whole3_21133) {
{
(void)f2171(listed({element(up6_21139, k_21148), element(up6_21139, (k_21148 + 1.0))}), 0.06, seam_21132, 2.0, out10_21055);
(void)f2171(listed({element(low9_21140, (k_21148 + 1.0)), element(low9_21140, k_21148)}), 0.06, seam_21132, 2.0, out10_21055);
}
}
}
} }
(void)f2171(listed({element(up6_21139, n3_21134), element(low9_21140, n3_21134)}), 0.06, seam_21132, 2.0, out10_21055);
(void)f2171(listed({element(low9_21140, 0.0), element(up6_21139, 0.0)}), 0.06, seam_21132, 2.0, out10_21055);
return undefined;
}
// band7 64066
Value f2285(double u0_22276, double u1_22277, double k2_22278, Box* c2_21661, Value runs5_22241, Value x02_22191, Box* SP_21763, Value Y2_22192, Box* land2_21679, double i0_22189, double dx_22188, Value z_22187, double M_2_22250, Value world_21663, double n3_22186, Value way4_22240, Value from3_22195, Box* PX_21697, Value z2_22203, Box* PY_21698, Value R5_22196, Box* f3_21682, Value R22_22205, double dx2_22204, double G21_22247, Box* carX_21692, Box* s2_21684, Box* dz_21674, Box* yh_21694, Box* H0_21691, Box* bot_21695) { if (missing(k2_22278)) k2_22278 = 0.0; 
(void)({ const Value t37334 = c2_21661->v; invoke(t37334, NM(180), SITE(23891), nullptr, uint32_t(0)); });
for (Walk t37335(runs5_22241); t37335.next();) { const Value t37336 = listOf(t37335.now()); Value p_22279 = element(t37336, 0.0); Value q2_22280 = element(t37336, 1.0);
{
{ Value j_22282 = p_22279;
for (; less(j_22282, q2_22280, 2); (j_22282 = Value((num(j_22282) + 1.0)))) {
{
const Value t37339 = listOf((truthy(u0_22276) ? f2283(j_22282, u0_22276, i0_22189, dx_22188, way4_22240, from3_22195, world_21663, n3_22186, x02_22191, SP_21763, PX_21697, z2_22203, Y2_22192, PY_21698, R5_22196, land2_21679, f3_21682, z_22187, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691) : listed({add(x02_22191, Value(({ Value t37338 = j_22282; (num(t37338) * num(SP_21763->v)); }))), element(Y2_22192, j_22282)}))); Value x_22283 = element(t37339, 0.0); Value y_22284 = element(t37339, 1.0);
if (equal(j_22282, p_22279)) { (void)({ const Value t37340 = c2_21661->v; ({ const Value t37341[] = {x_22283, y_22284}; invoke(t37340, NM(187), SITE(23892), t37341, uint32_t(2)); }); });
 } else { (void)({ const Value t37342 = c2_21661->v; ({ const Value t37343[] = {x_22283, y_22284}; invoke(t37342, NM(186), SITE(23893), t37343, uint32_t(2)); }); });
 }
}
} }

(void)f2286(q2_22280, 1.0, false, k2_22278, u0_22276, x02_22191, SP_21763, Y2_22192, u1_22277, land2_21679, i0_22189, dx_22188, z_22187, M_2_22250, c2_21661, world_21663, n3_22186, way4_22240, from3_22195, PX_21697, z2_22203, PY_21698, R5_22196, f3_21682, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691, bot_21695);
{ Value j_22297 = q2_22280;
for (; less(j_22297, p_22279, 3); (j_22297 = Value((num(j_22297) - 1.0)))) {
(void)({ const Value t37345 = c2_21661->v; ({ Arr* t37346 = array(1); spread(t37346, f2284(j_22297, u1_22277, k2_22278, R5_22196, land2_21679, n3_22186, f3_21682, i0_22189, way4_22240, dx_22188, M_2_22250, world_21663, bot_21695, z_22187, from3_22195, x02_22191, SP_21763, PX_21697, z2_22203, Y2_22192, PY_21698, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691)); const Value t37346r = invoke(t37345, NM(186), SITE(23894), t37346->a, uint32_t(t37346->n)); keep(t37346); t37346r; }); });
} }
(void)f2286(p_22279, (-1.0), true, k2_22278, u0_22276, x02_22191, SP_21763, Y2_22192, u1_22277, land2_21679, i0_22189, dx_22188, z_22187, M_2_22250, c2_21661, world_21663, n3_22186, way4_22240, from3_22195, PX_21697, z2_22203, PY_21698, R5_22196, f3_21682, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691, bot_21695);
(void)({ const Value t37347 = c2_21661->v; invoke(t37347, NM(185), SITE(23895), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64216
Value w2301(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t37516 = c2_21661->v; invoke(t37516, NM(182), SITE(23998), nullptr, uint32_t(0)); });
}
// function 64684
Value w2344(const Call& c) { (void)c;     Value a2_22704 = c[0]; Value q2_22705 = c[1]; 
return Value(Jmax(num(a2_22704), num(lengthOf(get(q2_22705, NM(220), SITE(24397)), SITE(24398)))));
}
// tone 65787
Value w2414(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23265 = c.fn->held_()[1]; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_21664 = c.fn->held_()[5]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_23276 = c[0]; 
return ({ const Value t40011[] = {({ const Value t40012[] = {f2549(z_23265, ({ const Value t40013 = L5_21718->v; ({ const Value t40014[] = {v2_23276}; invoke(t40013, NM(297), SITE(25417), t40014, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(25418)), Value((0.35 * num(get(L5_21718->v, NM(224), SITE(25419)))))}; call(G.mixc2_2024, undefined, t40012, uint32_t(3)); })}; call(G.css2_2023, undefined, t40011, uint32_t(1)); });
}
// function 66304
Value w2456(const Call& c) { (void)c;     Value q2_23506 = c[0]; 
return q2_23506;
}
// slew 66764
Value f2487(Value dir_23753, Value side8_23754, Value v__23755, Value x_23756, double y_23757, Value long4_23758, Box* c2_21661, Box* eye5_21690) { Globals& G = *now_; if (missing(long4_23758)) long4_23758 = Value(4.5); 
double a2_23759 = ({ Value t41279 = ({ const Value t41278[] = {Value((num(side8_23754) / Jmax(9.0, std::fabs(num(v__23755))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_260, undefined, t41278, uint32_t(3)); }); (num(t41279) * Jmin(1.0, (5.0 / num(long4_23758)))); });
if ((std::fabs(a2_23759) < 0.01)) {
return undefined;
}
(void)({ const Value t41280 = c2_21661->v; ({ const Value t41281[] = {x_23756, Value(y_23757)}; invoke(t41280, NM(201), SITE(26161), t41281, uint32_t(2)); }); });
(void)({ const Value t41282 = c2_21661->v; ({ const Value t41283[] = {Value((((((-num(dir_23753)) * a2_23759) * num(eye5_21690->v)) / 30.0) * 1.2))}; invoke(t41282, NM(629), SITE(26162), t41283, uint32_t(1)); }); });
(void)({ const Value t41284 = c2_21661->v; ({ const Value t41285[] = {Value(std::cos(a2_23759)), Value(1.0)}; invoke(t41284, NM(176), SITE(26163), t41285, uint32_t(2)); }); });
(void)({ const Value t41286 = c2_21661->v; ({ const Value t41287[] = {Value((-num(x_23756))), Value((-y_23757))}; invoke(t41286, NM(201), SITE(26164), t41287, uint32_t(2)); }); });
return undefined;
}
// veh_ 66822
Value f2492(Value o_23787, Value z_23788, Value H6_23789, Value beam2_23790, Box* f3_21682, Box* dz_21674, Value world_21663, Box* tone3_21761, Box* L5_21718, Box* airy2_21759, Box* pale2_21756, Box* time_21676, Box* c2_21661, Box* PX_21697, Box* PY_21698, Box* mo_21668, Box* need3_21726, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691, Box* facing_21705, Box* sunX_21703, Box* w_21666, Box* near14_21805, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Value box11_21662, Box* right2_21696, Box* land2_21679, Box* v_21671, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* line10_21757, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; if (missing(beam2_23790)) beam2_23790 = Value(less(f2539(o_23787, L5_21718, world_21663, need3_21726), Value(0.5), 1)); 
double m3_23791 = (num(f3_21682->v) / num(add(z_23788, dz_21674->v))); double kin6_23792 = (less(z_23788, Value(52.0), 1) ? 0.0 : f25(world_21663, get(o_23787, NM(78), SITE(26234)))); Value own__23794 = f2493(get(o_23787, NM(297), SITE(26235)), kin6_23792, tone3_21761, z_23788, L5_21718, o_23787, ground7_21754, airy2_21759, st6_21664, here3_21689); Value ink2_23796 = ({ const Value t41378[] = {f2494(({ const Value t41379[] = {own__23794, f2493(TX(522), kin6_23792, tone3_21761, z_23788, L5_21718, o_23787, ground7_21754, airy2_21759, st6_21664, here3_21689)}; call(G.edgeOf_2217, undefined, t41379, uint32_t(2)); }), L5_21718, z_23788, airy2_21759, st6_21664, here3_21689), Value(0.95)}; call(G.css2_2023, undefined, t41378, uint32_t(2)); }); Value metal_23797 = ({ const Value t41380[] = {f2494(({ const Value t41381[] = {f2493(TX(516), kin6_23792, tone3_21761, z_23788, L5_21718, o_23787, ground7_21754, airy2_21759, st6_21664, here3_21689), G.WHITE11_2166, Value((0.22 * num(get(L5_21718->v, NM(293), SITE(26236)))))}; call(G.mixc2_2024, undefined, t41381, uint32_t(3)); }), L5_21718, z_23788, airy2_21759, st6_21664, here3_21689), Value(0.9)}; call(G.css2_2023, undefined, t41380, uint32_t(2)); }); Value foot8_23798 = ({ const Value t41382[] = {f2494(({ const Value t41383[] = {own__23794, G.BLACK8_2169, Value(0.72)}; call(G.mixc2_2024, undefined, t41383, uint32_t(3)); }), L5_21718, z_23788, airy2_21759, st6_21664, here3_21689), Value(0.95)}; call(G.css2_2023, undefined, t41382, uint32_t(2)); }); Value pen7_23799 = ({ const Value t41384[] = {f2494(({ const Value t41385[] = {({ const Value t41386[] = {pale2_21756->v, G.WHITE11_2166, Value(0.3)}; call(G.mixc2_2024, undefined, t41386, uint32_t(3)); }), get(L5_21718->v, NM(79), SITE(26237)), Value((0.5 * num(get(L5_21718->v, NM(224), SITE(26238)))))}; call(G.mixc2_2024, undefined, t41385, uint32_t(3)); }), L5_21718, z_23788, airy2_21759, st6_21664, here3_21689), Value(0.95)}; call(G.css2_2023, undefined, t41384, uint32_t(2)); }); Value body3_23800 = ({ const Value t41387[] = {own__23794}; call(G.css2_2023, undefined, t41387, uint32_t(1)); }); bool on13_23801 = less(get(o_23787, NM(704), SITE(26239)), Value(0.3), 1); Value wink_23802 = ({ const Value t41390 = get(o_23787, NM(777), SITE(26240)); truthy(t41390) ? t41390 : ({ const Value t41389 = get(o_23787, NM(407), SITE(26241)); !truthy(t41389) ? t41389 : Value((Jmod(num(add(time_21676->v, Value((num(({ const Value t41388 = get(o_23787, NM(50), SITE(26242)); truthy(t41388) ? t41388 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_23803 = ({ const Value t41391 = get(o_23787, NM(709), SITE(26243)); !truthy(t41391) ? t41391 : Value((Jmod((num(time_21676->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_23787, NM(1505), SITE(26244)))) {
{
Value q2_23812 = ({ Value t41392 = G.ART_1027; element(t41392, get(o_23787, NM(164), SITE(26245))); }); Value x_23813 = f2528(get(o_23787, NM(78), SITE(26246)), z_23788, carX_21692, s2_21684, f3_21682, dz_21674); double y_23814 = f2529(({ const Value t41393[] = {get(o_23787, NM(78), SITE(26247))}; call(H6_23789, undefined, t41393, uint32_t(1)); }), z_23788, yh_21694, H0_21691, f3_21682, dz_21674); double g_23815 = (({ Value t41396 = ({ const Value t41394[] = {add(get(o_23787, NM(78), SITE(26248)), Value(1.0))}; call(H6_23789, undefined, t41394, uint32_t(1)); }); (num(t41396) - num(({ const Value t41395[] = {Value((num(get(o_23787, NM(78), SITE(26249))) - 1.0))}; call(H6_23789, undefined, t41395, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t41397 = c2_21661->v; invoke(t41397, NM(35), SITE(26250), nullptr, uint32_t(0)); });
(void)({ const Value t41398 = c2_21661->v; ({ const Value t41399[] = {x_23813, Value(y_23814)}; invoke(t41398, NM(201), SITE(26251), t41399, uint32_t(2)); }); });
(void)({ const Value t41400 = c2_21661->v; ({ const Value t41401[] = {Value((-std::atan(g_23815)))}; invoke(t41400, NM(629), SITE(26252), t41401, uint32_t(1)); }); });
double sh3_23816 = ((({ double t41403 = (-num(get(o_23787, NM(145), SITE(26253)))); (t41403 * num(({ Value t41402 = get(q2_23812, NM(752), SITE(26254)); add(t41402, get(q2_23812, NM(703), SITE(26255))); }))); }) / 2.0) * m3_23791);
(void)({ Value t41407 = c2_21661->v; Value t41408 = get(o_23787, NM(164), SITE(26256)); f1941(t41407, t41408, Value(sh3_23816), Value(0.0), Value(m3_23791), made(SHAPE(475), {get(o_23787, NM(145), SITE(26257)), ({ Value t41405; t41405 = ({ const Value t41406 = get(o_23787, NM(1185), SITE(26258)); if (t41406.none()) goto L41404; get(t41406, NM(160), SITE(26259)); }); L41404: t41405; })})); });
(void)({ Value t41418 = c2_21661->v; Value t41419 = get(o_23787, NM(164), SITE(26260)); f675(t41418, t41419, Value(sh3_23816), Value(0.0), Value(m3_23791), made(SHAPE(476), {get(o_23787, NM(145), SITE(26261)), f2489(get(o_23787, NM(78), SITE(26262)), x_23813, undefined, world_21663, L5_21718, facing_21705, sunX_21703, w_21666, near14_21805), pen7_23799, ({ const Value t41410 = o_23787; Value t41409 = get(t41410, NM(1185), SITE(26263)); if (!truthy(t41409)) { t41409 = ({ const Value t41411[] = {get(o_23787, NM(164), SITE(26265)), ({ const Value t41412 = get(o_23787, NM(50), SITE(26266)); truthy(t41412) ? t41412 : Value(0.0); })}; call(G.other_939, undefined, t41411, uint32_t(2)); }); set(t41410, NM(1185), t41409, SITE(26264)); } t41409; }), Value(function(w2497, "tone", 1, {Value(kin6_23792), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), z_23788, Value(reinterpret_cast<uint64_t>(L5_21718), 0), o_23787, Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2)), Value(({ Value t41414 = get(o_23787, NM(574), SITE(26267)); (num(t41414) / num(({ const Value t41413 = get(element(get(q2_23812, NM(597), SITE(26268)), 0.0), NM(158), SITE(26269)); truthy(t41413) ? t41413 : Value(0.33); }))); })), (truthy(mo_21668->v) ? ({ const Value t41415 = mo_21668->v; ({ const Value t41416[] = {get(o_23787, NM(188), SITE(26270)), get(element(get(q2_23812, NM(597), SITE(26271)), 0.0), NM(158), SITE(26272))}; invoke(t41415, NM(1567), SITE(26273), t41416, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t41417 = beam2_23790; truthy(t41417) ? t41417 : flash4_23803; }), Value(on13_23801), Value(!truthy(get(o_23787, NM(757), SITE(26274)))), Value(1.0)})); });
if (truthy(wink_23802)) {
for (Walk t41420(listed({get(q2_23812, NM(752), SITE(26275)), get(q2_23812, NM(703), SITE(26276))})); t41420.next();) { Value e_23818 = t41420.now();
{
double X_23819 = ({ double t41421 = (sh3_23816 + ((num(get(o_23787, NM(145), SITE(26277))) * num(e_23818)) * m3_23791)); (t41421 - (num((less(e_23818, Value(0.0), 1) ? get(o_23787, NM(145), SITE(26278)) : Value((-num(get(o_23787, NM(145), SITE(26279))))))) * 2.0)); });
(void)f757(c2_21661->v, Value(X_23819), Value(((-0.68) * m3_23791)), Jmax((0.22 * m3_23791), 6.0), TX(596));
(void)({ const Value t41422 = TX(597); set(c2_21661->v, NM(27), t41422, SITE(26280)); t41422; });
(void)({ const Value t41423 = c2_21661->v; ({ const Value t41424[] = {Value((X_23819 - 1.5)), Value((((-0.68) * m3_23791) - 1.4)), Value(3.0), Value(2.8)}; invoke(t41423, NM(46), SITE(26281), t41424, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_23803)) {
{
(void)({ Value t41427 = c2_21661->v; f757(t41427, Value(({ double t41426 = (sh3_23816 + (({ Value t41425 = get(o_23787, NM(145), SITE(26282)); (num(t41425) * num(get(q2_23812, NM(752), SITE(26283)))); }) * m3_23791)); (t41426 - num(get(o_23787, NM(145), SITE(26284)))); })), Value(((-0.7) * m3_23791)), Jmax((0.55 * m3_23791), 13.0), TX(598)); });
(void)({ const Value t41428 = TX(398); set(c2_21661->v, NM(27), t41428, SITE(26285)); t41428; });
(void)({ const Value t41429 = c2_21661->v; ({ const Value t41430[] = {Value(({ double t41432 = ((sh3_23816 + (({ Value t41431 = get(o_23787, NM(145), SITE(26286)); (num(t41431) * num(get(q2_23812, NM(752), SITE(26287)))); }) * m3_23791)) - 2.0); (t41432 - num(get(o_23787, NM(145), SITE(26288)))); })), Value(((-0.72) * m3_23791)), Value(4.0), Value(4.0)}; invoke(t41429, NM(46), SITE(26289), t41430, uint32_t(4)); }); });
}
}
(void)({ const Value t41433 = c2_21661->v; invoke(t41433, NM(40), SITE(26290), nullptr, uint32_t(0)); });
(void)f2495(q2_23812, c2_21661, o_23787, PX_21697, z_23788, PY_21698, H6_23789, m3_23791, L5_21718, time_21676, ink2_23796, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, kin6_23792, tone3_21761, ground7_21754, airy2_21759, st6_21664, here3_21689);
return undefined;
}
}
Value T_2_23805 = (less(z_23788, Value(52.0), 1) ? null : ({ Value t41434 = get(o_23787, NM(78), SITE(26291)); f2489(t41434, f2528(get(o_23787, NM(78), SITE(26292)), z_23788, carX_21692, s2_21684, f3_21682, dz_21674), undefined, world_21663, L5_21718, facing_21705, sunX_21703, w_21666, near14_21805); }));
(void)({ Value t41446 = c2_21661->v; Value t41447 = ({ Obj* t41435 = object(19); copyInto(t41435, o_23787); t41435->put(NM(347), ({ const Value t41438 = ({ const Value t41436 = f2494(f2493(TX(1995), kin6_23792, tone3_21761, z_23788, L5_21718, o_23787, ground7_21754, airy2_21759, st6_21664, here3_21689), L5_21718, z_23788, airy2_21759, st6_21664, here3_21689); ({ const Value t41437[] = {Value(function(w2499, "", 1, {}, 2))}; invoke(t41436, NM(16), SITE(26293), t41437, uint32_t(1)); }); }); ({ const Value t41439[] = {TX(1)}; invoke(t41438, NM(17), SITE(26294), t41439, uint32_t(1)); }); })); t41435->put(NM(768), f2498(own__23794, T_2_23805, L5_21718, z_23788, airy2_21759, st6_21664, here3_21689, kin6_23792, tone3_21761, o_23787, ground7_21754)); t41435->put(NM(769), (truthy(get(o_23787, NM(1103), SITE(26296))) ? f2498(f2493(get(o_23787, NM(1103), SITE(26295)), kin6_23792, tone3_21761, z_23788, L5_21718, o_23787, ground7_21754, airy2_21759, st6_21664, here3_21689), T_2_23805, L5_21718, z_23788, airy2_21759, st6_21664, here3_21689, kin6_23792, tone3_21761, o_23787, ground7_21754) : null)); t41435->put(NM(352), get(L5_21718->v, NM(224), SITE(26297))); t41435->put(NM(313), Value(function(w2500, "tone", 1, {Value(kin6_23792), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), z_23788, Value(reinterpret_cast<uint64_t>(L5_21718), 0), o_23787, Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2))); t41435->put(NM(49), ink2_23796); t41435->put(NM(765), metal_23797); t41435->put(NM(209), foot8_23798); t41435->put(NM(182), body3_23800); t41435->put(NM(767), ({ const Value t41440[] = {f2493(({ const Value t41441 = get(o_23787, NM(1103), SITE(26298)); truthy(t41441) ? t41441 : get(o_23787, NM(297), SITE(26299)); }), kin6_23792, tone3_21761, z_23788, L5_21718, o_23787, ground7_21754, airy2_21759, st6_21664, here3_21689)}; call(G.css2_2023, undefined, t41440, uint32_t(1)); })); t41435->put(NM(224), ({ const Value t41442[] = {({ const Value t41443[] = {({ const Value t41444 = L5_21718->v; ({ const Value t41445[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t41444, NM(297), SITE(26300), t41445, uint32_t(1)); }); }), G.BLACK8_2169, Value(0.3)}; call(G.mixc2_2024, undefined, t41443, uint32_t(3)); })}; call(G.css2_2023, undefined, t41442, uint32_t(1)); })); t41435->put(NM(4), Value((less(z_23788, Value(52.0), 1) ? 0.8 : 1.1))); t41435->put(NM(277), beam2_23790); t41435->put(NM(704), Value(on13_23801)); t41435->put(NM(709), flash4_23803); t41435->put(NM(777), wink_23802); t41435->put(NM(720), Value((std::fabs(num(get(o_23787, NM(188), SITE(26301)))) * 0.03))); t41435->put(NM(154), time_21676->v); Value{t41435}; }); Value t41448 = Value(function(w2501, "", 1, {Value(reinterpret_cast<uint64_t>(PX_21697), 0), z_23788, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0)}, 2)); f758(t41446, t41447, t41448, Value(function(w2502, "", 1, {Value(reinterpret_cast<uint64_t>(PY_21698), 0), z_23788, Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0)}, 2)), m3_23791, H6_23789); });
(void)f2495(null, c2_21661, o_23787, PX_21697, z_23788, PY_21698, H6_23789, m3_23791, L5_21718, time_21676, ink2_23796, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, kin6_23792, tone3_21761, ground7_21754, airy2_21759, st6_21664, here3_21689);
(void)({ Value t41450; t41450 = ({ const Value t41451 = get(world_21663, NM(79), SITE(26302)); const Value t41452 = get(t41451, NM(1553), SITE(26303)); if (t41452.none()) goto L41449; ({ const Value t41453[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), o_23787, z_23788, H6_23789}; call(t41452, t41451, t41453, uint32_t(4)); }); }); L41449: t41450; });
return undefined;
}
// go4 63099
Value f2563(Value K2_24162, Value paint4_24159, Value mk_24160) { 
return ({ const Value t42199[] = {K2_24162, ({ Value t42201; t42201 = ({ const Value t42202 = mk_24160; if (t42202.none()) goto L42200; ({ const Value t42203[] = {K2_24162}; call(t42202, undefined, t42203, uint32_t(1)); }); }); L42200: t42201; })}; call(paint4_24159, undefined, t42199, uint32_t(2)); });
}
// function 67334
Value w2643(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_24558 = c.fn->held_()[0]; const Value reach9_24551 = c.fn->held_()[1];  Value q2_24581 = c[0]; const Value t42674 = listOf(c[1]); Value p2_24582 = element(t42674, 0.0); Value r_24583 = element(t42674, 1.0); Value e_24584 = element(t42674, 2.0); 
return add(q2_24581, Value((num(e_24584) * num(({ const Value t42675[] = {Value((1.15 - ({ double t42676 = std::fabs((num(p2_24582) - num(mid5_24558))); (t42676 / (0.45 * num(add(r_24583, reach9_24551)))); })))}; call(G.clamp4_260, undefined, t42675, uint32_t(1)); })))));
}
// boards12 72047
Value f2761(double a2_25300, double b_25301, double h0_25302, double h1_25303, bool all6_25295, Value P15_25284, Value K2_25283) { Globals& G = *now_; 
if (!all6_25295) {
return undefined;
}
Value l_25304 = Value(array());
{ double y_25305 = (h0_25302 + 0.4);
for (; (y_25305 < h1_25303); (void)(y_25305 = (y_25305 + 0.5))) {
(void)({ const Value t44331 = l_25304; ({ const Value t44332[] = {listed({listed({Value(a2_25300), Value(y_25305)}), listed({Value(b_25301), Value(y_25305)})})}; invoke(t44331, NM(2), SITE(28136), t44332, uint32_t(1)); }); });
} }
(void)({ const Value t44333 = P15_25284; ({ const Value t44334[] = {l_25304, ({ const Value t44335 = K2_25283; ({ const Value t44336[] = {G.BLACK9_2354, Value(0.13)}; invoke(t44335, NM(263), SITE(28137), t44336, uint32_t(2)); }); }), Value(0.6)}; invoke(t44333, NM(276), SITE(28138), t44334, uint32_t(3)); }); });
return undefined;
}
// rounds 72509
Value f2787(Value K2_25482, Value n3_25483, Value z_25484, Value i0_25485, Value N9_25486, Value x02_25487, Value dx_25488, Value SP_25489, Value Y_25490) { Globals& G = *now_; 
const Value t44594 = K2_25482; needObject(t44594); Value c2_25491 = get(t44594, NM(160), SITE(28307)); Value css12_25492 = get(t44594, NM(263), SITE(28308)); Value L5_25493 = get(t44594, NM(192), SITE(28309)); Value sd_25494 = get(get(K2_25482, NM(150), SITE(28310)), NM(137), SITE(28311)); Value z2_25495 = element(made(SHAPE(496), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_25484); Value G21_25496 = element(made(SHAPE(496), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_25484);
if (!truthy(z2_25495)) {
return undefined;
}
Value on13_25497 = ({ const Value t44595[] = {K2_25482, TX(2042)}; call(G.share3_2425, undefined, t44595, uint32_t(2)); }); double zc_25498 = (num(add(z_25484, z2_25495)) / 2.0); double m3_25499 = ({ Value t44596 = get(K2_25482, NM(202), SITE(28312)); (num(t44596) / num(add(Value(zc_25498), get(K2_25482, NM(314), SITE(28313))))); }); Value green4_25500 = ({ const Value t44597[] = {({ double t44598 = (num(get(get(K2_25482, NM(152), SITE(28314)), NM(153), SITE(28315))) / 24.0); add(Value(t44598), get(get(K2_25482, NM(150), SITE(28316)), NM(377), SITE(28317))); }), Value(90.0), Value(130.0)}; call(G.ease_263, undefined, t44597, uint32_t(3)); });
(void)({ green4_25500; undefined; });
{ Box* j_25501 = box(Value((std::floor(((num(i0_25485) * num(dx_25488)) / num(G21_25496))) - 1.0)));
for (bool t44599 = false;; t44599 = true) { if (t44599) { j_25501 = box(j_25501->v); (j_25501->v = Value((num(j_25501->v) + 1.0)));
 } if (!({ Value t44600 = j_25501->v; less(t44600, Value((std::ceil(((num(add(i0_25485, N9_25486)) * num(dx_25488)) / num(G21_25496))) + 1.0)), 2); })) break;
{
double X_25503 = (num(({ Value t44601 = add(j_25501->v, Value(0.5)); add(t44601, Value((0.3 * (num(f2788(1.0, sd_25494, j_25501, n3_25483)) - 0.5)))); })) * num(G21_25496));
if ((less(f2788(0.0, sd_25494, j_25501, n3_25483), Value(0.74), 1) || less(({ const Value t44602[] = {Value(X_25503)}; call(on13_25497, undefined, t44602, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R5_25504 = (num(G21_25496) * 0.42); Value x_25505 = ({ const Value t44603 = K2_25482; ({ const Value t44604[] = {Value(X_25503), Value(zc_25498)}; invoke(t44603, NM(323), SITE(28318), t44604, uint32_t(2)); }); }); Value y02_25506 = ({ const Value t44605 = K2_25482; ({ const Value t44606[] = {({ const Value t44607 = get(K2_25482, NM(79), SITE(28319)); ({ const Value t44608[] = {Value(X_25503), z_25484}; invoke(t44607, NM(54), SITE(28320), t44608, uint32_t(2)); }); }), z_25484}; invoke(t44605, NM(324), SITE(28321), t44606, uint32_t(2)); }); }); Value y12_25507 = ({ const Value t44609 = K2_25482; ({ const Value t44610[] = {({ const Value t44611 = get(K2_25482, NM(79), SITE(28322)); ({ const Value t44612[] = {Value(X_25503), z2_25495}; invoke(t44611, NM(54), SITE(28323), t44612, uint32_t(2)); }); }), z2_25495}; invoke(t44609, NM(324), SITE(28324), t44610, uint32_t(2)); }); }); double ry_25508 = Jmax(1.2, ((num(y12_25507) - num(y02_25506)) * 0.44)); double y_25509 = (num(add(y02_25506, y12_25507)) / 2.0);
if ((({ Value t44613 = add(x_25505, Value((R5_25504 * m3_25499))); less(t44613, get(get(K2_25482, NM(113), SITE(28325)), NM(7), SITE(28326)), 0); }) || ({ double t44614 = (num(x_25505) - (R5_25504 * m3_25499)); less(Value(t44614), get(K2_25482, NM(327), SITE(28327)), 1); }))) {
continue;
}
Value q2_25510 = ({ Value t44615 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t44615, double(i32((num(f2788(2.0, sd_25494, j_25501, n3_25483)) * 4.0)) | i32(0.0))); });
(void)({ const Value t44616 = c2_25491; invoke(t44616, NM(35), SITE(28328), nullptr, uint32_t(0)); });
(void)({ const Value t44617 = c2_25491; invoke(t44617, NM(180), SITE(28329), nullptr, uint32_t(0)); });
(void)({ const Value t44618 = c2_25491; ({ const Value t44619[] = {x_25505, Value(y_25509), Value((R5_25504 * m3_25499)), Value(ry_25508), Value(0.0), Value(0.0), Value(G.TAU7_464)}; invoke(t44618, NM(181), SITE(28330), t44619, uint32_t(7)); }); });
(void)({ const Value t44627 = ({ const Value t44620[] = {({ const Value t44621 = K2_25482; ({ const Value t44622[] = {Value(zc_25498), ({ const Value t44623 = K2_25482; ({ const Value t44624[] = {({ const Value t44625 = L5_25493; ({ const Value t44626[] = {q2_25510}; invoke(t44625, NM(297), SITE(28331), t44626, uint32_t(1)); }); }), Value(0.8)}; invoke(t44623, NM(310), SITE(28332), t44624, uint32_t(2)); }); })}; invoke(t44621, NM(313), SITE(28333), t44622, uint32_t(2)); }); }), Value(0.9)}; call(css12_25492, undefined, t44620, uint32_t(2)); }); set(c2_25491, NM(27), t44627, SITE(28334)); t44627; });
(void)({ const Value t44628 = c2_25491; invoke(t44628, NM(182), SITE(28335), nullptr, uint32_t(0)); });
if ((less(f2788(3.0, sd_25494, j_25501, n3_25483), Value(0.5), 0) && (ry_25508 > 3.0))) {
{
(void)({ const Value t44629 = c2_25491; invoke(t44629, NM(317), SITE(28336), nullptr, uint32_t(0)); });
(void)({ const Value t44630 = c2_25491; invoke(t44630, NM(180), SITE(28337), nullptr, uint32_t(0)); });
{ double e_25512 = 1.0;
for (; (e_25512 < 6.0); (e_25512 = (e_25512 + 1.0))) {
{
double yy_25513 = ((y_25509 - ry_25508) + (((2.0 * ry_25508) * e_25512) / 6.0));
(void)({ const Value t44632 = c2_25491; ({ const Value t44633[] = {Value((num(x_25505) - (R5_25504 * m3_25499))), Value(yy_25513), Value(((2.0 * R5_25504) * m3_25499)), Value(Jmax(0.7, (ry_25508 * 0.12)))}; invoke(t44632, NM(245), SITE(28338), t44633, uint32_t(4)); }); });
}
} }
(void)({ const Value t44641 = ({ const Value t44634[] = {({ const Value t44635 = K2_25482; ({ const Value t44636[] = {Value(zc_25498), ({ const Value t44637 = K2_25482; ({ const Value t44638[] = {({ const Value t44639 = L5_25493; ({ const Value t44640[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t44639, NM(297), SITE(28339), t44640, uint32_t(1)); }); }), Value(0.8)}; invoke(t44637, NM(310), SITE(28340), t44638, uint32_t(2)); }); })}; invoke(t44635, NM(313), SITE(28341), t44636, uint32_t(2)); }); }), Value(0.5)}; call(css12_25492, undefined, t44634, uint32_t(2)); }); set(c2_25491, NM(27), t44641, SITE(28342)); t44641; });
(void)({ const Value t44642 = c2_25491; invoke(t44642, NM(182), SITE(28343), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44643 = c2_25491; invoke(t44643, NM(40), SITE(28344), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 72581
Value w2793(const Call& c) { (void)c;   const Value d_25570 = c.fn->held_()[0];  Value i_25574 = c[0]; 
return Value(less(element(d_25570, i_25574), Value(0.03), 1));
}
// function 73136
Value w2854(const Call& c) { (void)c;   const double X_25911 = num(c.fn->held_()[0]); const double G21_25905 = num(c.fn->held_()[1]);  Value q2_25915 = c[0]; 
return Value((((equal(get(q2_25915, NM(57), SITE(28841)), TX(204)) && less(get(q2_25915, NM(139), SITE(28842)), Value(210.0), 0)) && ((X_25911 + G21_25905) > (num(get(q2_25915, NM(78), SITE(28843))) - 46.0))) && less(Value(X_25911), add(get(q2_25915, NM(78), SITE(28844)), Value(60.0)), 0)));
}
// tank2 78488
Value f2917(Value K2_26342, Value P15_26343, Value mat5_26344, double x_26345, double up6_26346) { Globals& G = *now_; if (missing(up6_26346)) up6_26346 = 1.6; 
(void)({ const Value t46489 = P15_26343; ({ const Value t46490[] = {listed({listed({listed({Value((x_26345 - 0.7)), Value(0.0)}), listed({Value((x_26345 - 0.6)), Value(up6_26346)})}), listed({listed({Value((x_26345 + 0.7)), Value(0.0)}), listed({Value((x_26345 + 0.6)), Value(up6_26346)})}), listed({listed({Value((x_26345 - 0.7)), Value(0.1)}), listed({Value((x_26345 + 0.6)), Value(up6_26346)})})}), ({ const Value t46491[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_26344, undefined, t46491, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_26343, NM(265), SITE(29443))))))}; invoke(t46489, NM(276), SITE(29444), t46490, uint32_t(3)); }); });
(void)({ const Value t46492 = P15_26343; ({ const Value t46493[] = {listed({listed({Value((x_26345 - 0.8)), Value(up6_26346)}), listed({Value((x_26345 - 0.8)), Value((up6_26346 + 1.5))}), listed({Value((x_26345 - 0.5)), Value((up6_26346 + 1.8))}), listed({Value((x_26345 + 0.5)), Value((up6_26346 + 1.8))}), listed({Value((x_26345 + 0.8)), Value((up6_26346 + 1.5))}), listed({Value((x_26345 + 0.8)), Value(up6_26346)})}), ({ const Value t46494[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_26344, undefined, t46494, uint32_t(1)); })}; invoke(t46492, NM(275), SITE(29445), t46493, uint32_t(2)); }); });
if (truthy(({ const Value t46495[] = {P15_26343}; call(G.all2_2625, undefined, t46495, uint32_t(1)); }))) {
(void)({ const Value t46496 = P15_26343; ({ const Value t46497[] = {listed({listed({listed({Value((x_26345 - 0.8)), Value((up6_26346 + 0.5))}), listed({Value((x_26345 + 0.8)), Value((up6_26346 + 0.5))})}), listed({listed({Value((x_26345 - 0.8)), Value((up6_26346 + 1.0))}), listed({Value((x_26345 + 0.8)), Value((up6_26346 + 1.0))})})}), ({ const Value t46498 = K2_26342; ({ const Value t46499[] = {G.BLACK10_2620, Value(0.2)}; invoke(t46498, NM(263), SITE(29446), t46499, uint32_t(2)); }); }), Value(0.7)}; invoke(t46496, NM(276), SITE(29447), t46497, uint32_t(3)); }); });
}
return undefined;
}
// over10 80205
Value f2962(Value K2_26644, Value n3_26645, Value z_26646, Value i0_26647, Value N9_26648, Value x02_26649, Value dx_26650, Value SP_26651, Value Y_26652) { Globals& G = *now_; 
if ((equal(z_26646, Value(480.0)) && (less(({ Value t47155; t47155 = ({ const Value t47157 = get(({ Value t47156 = get(K2_26644, NM(400), SITE(29843)); element(t47156, get(K2_26644, NM(401), SITE(29844))); }), NM(464), SITE(29845)); if (t47157.none()) goto L47154; get(t47157, NM(465), SITE(29846)); }); L47154: t47155; }), Value(1.0), 1) || less(({ Value t47159; t47159 = ({ const Value t47161 = get(({ Value t47160 = get(K2_26644, NM(400), SITE(29847)); element(t47160, get(K2_26644, NM(403), SITE(29848))); }), NM(464), SITE(29849)); if (t47161.none()) goto L47158; get(t47161, NM(465), SITE(29850)); }); L47158: t47159; }), Value(1.0), 1)))) {
(void)f2956(K2_26644);
}
Value A3_26653 = ({ Value t47162 = get(K2_26644, NM(400), SITE(29851)); element(t47162, get(K2_26644, NM(401), SITE(29852))); }); Value B13_26654 = ({ Value t47163 = get(K2_26644, NM(400), SITE(29853)); element(t47163, get(K2_26644, NM(403), SITE(29854))); }); const Value t47164 = K2_26644; needObject(t47164); Value c2_26655 = get(t47164, NM(160), SITE(29855)); Value css12_26656 = get(t47164, NM(263), SITE(29856)); Value mixc17_26657 = get(t47164, NM(264), SITE(29857)); Value L5_26658 = get(t47164, NM(192), SITE(29858)); Value sharp_26659 = ({ const Value t47165[] = {({ const Value t47166 = get(A3_26653, NM(1651), SITE(29859)); truthy(t47166) ? t47166 : Value(0.0); }), ({ const Value t47167 = get(B13_26654, NM(1651), SITE(29860)); truthy(t47167) ? t47167 : Value(0.0); }), ({ const Value t47168 = get(K2_26644, NM(1578), SITE(29861)); truthy(t47168) ? t47168 : Value(0.0); })}; call(G.mix3_261, undefined, t47165, uint32_t(3)); }); Value tables_26660 = ({ const Value t47169[] = {({ const Value t47170 = get(A3_26653, NM(1652), SITE(29862)); truthy(t47170) ? t47170 : Value(0.0); }), ({ const Value t47171 = get(B13_26654, NM(1652), SITE(29863)); truthy(t47171) ? t47171 : Value(0.0); }), ({ const Value t47172 = get(K2_26644, NM(1578), SITE(29864)); truthy(t47172) ? t47172 : Value(0.0); })}; call(G.mix3_261, undefined, t47169, uint32_t(3)); }); Value air_26661 = ({ const Value t47173 = K2_26644; ({ const Value t47174[] = {z_26646}; invoke(t47173, NM(319), SITE(29865), t47174, uint32_t(1)); }); }); Value sun_26662 = ({ const Value t47175[] = {Value(0.35), Value(1.0), ({ const Value t47176[] = {get(L5_26658, NM(292), SITE(29866)), Value(0.01), Value(0.12)}; call(G.ease_263, undefined, t47176, uint32_t(3)); })}; call(G.mix3_261, undefined, t47175, uint32_t(3)); });
if ((less(sharp_26659, Value(0.05), 1) && less(z_26646, Value(200.0), 1))) {
{
double M7_26663 = 100.0; Value R5_26664 = ({ Value t47178; t47178 = ({ const Value t47179 = get(get(K2_26644, NM(79), SITE(29867)), NM(813), SITE(29868)); if (t47179.none()) goto L47177; element(t47179, n3_26645); }); L47177: t47178; }); Value lv_26665 = ({ const Value t47187 = ({ const Value t47186 = ({ Value t47181; t47181 = ({ const Value t47182 = get(A3_26653, NM(464), SITE(29869)); if (t47182.none()) goto L47180; get(t47182, NM(465), SITE(29870)); }); L47180: t47181; }); truthy(t47186) ? t47186 : ({ Value t47184; t47184 = ({ const Value t47185 = get(B13_26654, NM(464), SITE(29871)); if (t47185.none()) goto L47183; get(t47185, NM(465), SITE(29872)); }); L47183: t47184; }); }); truthy(t47187) ? t47187 : Value(0.0); }); Value V5_26666 = ({ const Value t47189 = G.over10_7321; Value t47188 = get(t47189, NM(188), SITE(29873)); if (!truthy(t47188)) { t47188 = ({ const Value t47190[] = {Value(1200.0)}; construct(global(NM(549), SITE(29875)), t47190, uint32_t(1)); }); set(t47189, NM(188), t47188, SITE(29874)); } t47188; });
{ double k_26670 = ((-2.0) * M7_26663);
for (; ({ double t47192 = k_26670; less(Value(t47192), add(add(N9_26648, Value(M7_26663)), Value(1.0)), 2); }); (k_26670 = (k_26670 + 1.0))) {
if (((k_26670 >= 0.0) && less(Value(k_26670), N9_26648, 0))) {
(void)({ double t47194 = (k_26670 + (2.0 * M7_26663)); ({ const Value t47193 = element(Y_26652, k_26670); put(V5_26666, Value(t47194), t47193); t47193; }); });
} else {
if (!truthy(R5_26664)) {
(void)({ double t47196 = (k_26670 + (2.0 * M7_26663)); ({ const Value t47195 = element(Y_26652, ((k_26670 < 0.0) ? 0.0 : (num(N9_26648) - 1.0))); put(V5_26666, Value(t47196), t47195); t47195; }); });
} else {
{
Value q2_26671 = ({ const Value t47197 = get(K2_26644, NM(79), SITE(29876)); ({ const Value t47198[] = {n3_26645, get(K2_26644, NM(202), SITE(29877)), add(i0_26647, Value(k_26670))}; invoke(t47197, NM(1436), SITE(29878), t47198, uint32_t(3)); }); });
(void)({ double t47203 = (k_26670 + (2.0 * M7_26663)); ({ const Value t47202 = ({ const Value t47199 = K2_26644; ({ const Value t47200[] = {(truthy(element(get(R5_26664, NM(497), SITE(29882)), q2_26671)) ? Value(({ Value t47201 = element(get(R5_26664, NM(203), SITE(29879)), q2_26671); Jmax(num(t47201), num((less(element(get(R5_26664, NM(497), SITE(29880)), q2_26671), Value(1.0), 1) ? lv_26665 : Value(0.0)))); })) : element(get(R5_26664, NM(203), SITE(29881)), q2_26671)), z_26646}; invoke(t47199, NM(324), SITE(29883), t47200, uint32_t(2)); }); }); put(V5_26666, Value(t47203), t47202); t47202; }); });
}
}
}
} }
double from3_26668 = 0.0;
while (((from3_26668 > (-M7_26663)) && !({ Value t47204 = f2963(from3_26668, V5_26666, M7_26663); less(t47204, Value((num(f2963((from3_26668 - 1.0), V5_26666, M7_26663)) - 0.3)), 0); }))) {
(from3_26668 = (from3_26668 - 1.0));
}
if ((from3_26668 == (-M7_26663))) {
(void)(from3_26668 = ((-Jmod((Jmod(num(i0_26647), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t47205 = c2_26655; invoke(t47205, NM(180), SITE(29884), nullptr, uint32_t(0)); });
{ double i_26672 = from3_26668;
for (; ({ double t47207 = i_26672; less(Value(t47207), add(N9_26648, Value(3.0)), 0); }); (i_26672 = (i_26672 + 1.0))) {
{
if (!(({ Value t47208 = f2963(i_26672, V5_26666, M7_26663); less(t47208, f2963((i_26672 - 1.0), V5_26666, M7_26663), 0); }) && ({ Value t47209 = f2963(i_26672, V5_26666, M7_26663); less(t47209, f2963((i_26672 + 1.0), V5_26666, M7_26663), 2); }))) {
continue;
}
double e_26673 = i_26672; Value top3_26674 = f2963(i_26672, V5_26666, M7_26663);
while ((({ double t47210 = e_26673; less(Value(t47210), add(N9_26648, Value(M7_26663)), 0); }) && ({ Value t47211 = f2963((e_26673 + 1.0), V5_26666, M7_26663); less(t47211, Value((num(f2963(e_26673, V5_26666, M7_26663)) - 0.3)), 3); }))) {
(e_26673 = (e_26673 + 1.0));
}
double fall3_26675 = (num(f2963(e_26673, V5_26666, M7_26663)) - num(top3_26674));
if (((fall3_26675 < 3.0) || (e_26673 < (-1.0)))) {
{
(void)(i_26672 = ({ double t47212 = i_26672; Jmax(t47212, e_26673); }));
continue;
}
}
Value x_26676 = add(x02_26649, Value((i_26672 * num(SP_26651)))); Value xe_26677 = add(x02_26649, Value((e_26673 * num(SP_26651))));
(void)({ const Value t47213 = c2_26655; ({ const Value t47214[] = {x_26676, top3_26674}; invoke(t47213, NM(187), SITE(29885), t47214, uint32_t(2)); }); });
{ double q2_26679 = (i_26672 + 1.0);
for (; ({ double t47216 = q2_26679; (t47216 <= e_26673); }); (q2_26679 = (q2_26679 + 1.0))) {
(void)({ const Value t47217 = c2_26655; ({ const Value t47218[] = {add(x02_26649, Value((q2_26679 * num(SP_26651)))), f2963(q2_26679, V5_26666, M7_26663)}; invoke(t47217, NM(186), SITE(29886), t47218, uint32_t(2)); }); });
} }
double lean5_26678 = (({ double t47220 = (num(({ const Value t47219[] = {get(get(K2_26644, NM(150), SITE(29887)), NM(137), SITE(29888)), add(Value(1801.0), n3_26645), add(i0_26647, Value(i_26672))}; call(G.hash_264, undefined, t47219, uint32_t(3)); })) - 0.35); (t47220 * (num(xe_26677) - num(x_26676))); }) * 0.7);
(void)({ const Value t47221 = c2_26655; ({ const Value t47222[] = {({ const Value t47223[] = {x_26676, xe_26677, Value(0.72)}; call(G.mix3_261, undefined, t47223, uint32_t(3)); }), add(f2963(e_26673, V5_26666, M7_26663), Value((fall3_26675 * 0.16))), add(x_26676, Value(lean5_26678)), add(top3_26674, Value((fall3_26675 * 0.9))), add(x_26676, Value((lean5_26678 * 0.4))), add(top3_26674, Value((fall3_26675 * 0.45)))}; invoke(t47221, NM(244), SITE(29889), t47222, uint32_t(6)); }); });
(void)({ const Value t47224 = c2_26655; ({ const Value t47225[] = {Value((num(x_26676) - ((num(xe_26677) - num(x_26676)) * 0.06))), add(top3_26674, Value((fall3_26675 * 0.2))), x_26676, top3_26674}; invoke(t47224, NM(243), SITE(29890), t47225, uint32_t(4)); }); });
(void)(i_26672 = e_26673);
}
} }
(void)({ const Value t47230 = ({ const Value t47226[] = {({ const Value t47227[] = {({ const Value t47228[] = {get(L5_26658, NM(79), SITE(29891)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc17_26657, undefined, t47228, uint32_t(3)); }), get(L5_26658, NM(303), SITE(29892)), Value((num(air_26661) * 0.7))}; call(mixc17_26657, undefined, t47227, uint32_t(3)); }), Value(({ double t47229 = ((0.42 * num(sharp_26659)) * num(sun_26662)); (t47229 * (0.3 + (0.7 * num(get(L5_26658, NM(293), SITE(29893)))))); }))}; call(css12_26656, undefined, t47226, uint32_t(2)); }); set(c2_26655, NM(27), t47230, SITE(29894)); t47230; });
(void)({ const Value t47231 = c2_26655; invoke(t47231, NM(182), SITE(29895), nullptr, uint32_t(0)); });
if (less(z_26646, Value(2700.0), 0)) {
{
(void)({ const Value t47232 = c2_26655; invoke(t47232, NM(180), SITE(29896), nullptr, uint32_t(0)); });
{ double i_26680 = 1.0;
for (; ({ double t47234 = i_26680; (t47234 < (num(N9_26648) - 1.0)); }); (i_26680 = (i_26680 + 1.0))) {
if ((({ Value t47235 = element(Y_26652, i_26680); less(t47235, element(Y_26652, (i_26680 - 1.0)), 0); }) || ({ Value t47236 = element(Y_26652, i_26680); less(t47236, element(Y_26652, (i_26680 + 1.0)), 0); }))) {
{
(void)({ const Value t47237 = c2_26655; ({ const Value t47238[] = {add(x02_26649, Value(((i_26680 - 0.5) * num(SP_26651)))), Value((num(({ Value t47239 = element(Y_26652, i_26680); add(t47239, element(Y_26652, (i_26680 - 1.0))); })) / 2.0))}; invoke(t47237, NM(187), SITE(29897), t47238, uint32_t(2)); }); });
(void)({ const Value t47240 = c2_26655; ({ const Value t47241[] = {add(x02_26649, Value((i_26680 * num(SP_26651)))), element(Y_26652, i_26680)}; invoke(t47240, NM(186), SITE(29898), t47241, uint32_t(2)); }); });
(void)({ const Value t47242 = c2_26655; ({ const Value t47243[] = {add(x02_26649, Value(((i_26680 + 0.5) * num(SP_26651)))), Value((num(({ Value t47244 = element(Y_26652, i_26680); add(t47244, element(Y_26652, (i_26680 + 1.0))); })) / 2.0))}; invoke(t47242, NM(186), SITE(29899), t47243, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t47249 = ({ const Value t47245[] = {({ const Value t47246[] = {G.WARM12_2619, G.WHITE13_2618, Value(0.4)}; call(mixc17_26657, undefined, t47246, uint32_t(3)); }), Value(({ double t47248 = ({ double t47247 = ((0.25 * num(sharp_26659)) * num(sun_26662)); (t47247 * num(get(L5_26658, NM(293), SITE(29900)))); }); (t47248 * (1.0 - num(air_26661))); }))}; call(css12_26656, undefined, t47245, uint32_t(2)); }); set(c2_26655, NM(179), t47249, SITE(29901)); t47249; });
(void)({ const double t47250 = 1.0; set(c2_26655, NM(183), Value(t47250), SITE(29902)); t47250; });
(void)({ const Value t47251 = c2_26655; invoke(t47251, NM(184), SITE(29903), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_26660, Value(0.05), 1) && less(z_26646, Value(1300.0), 1))) {
{
double m3_26681 = ({ Value t47252 = get(K2_26644, NM(202), SITE(29904)); (num(t47252) / num(add(z_26646, get(K2_26644, NM(314), SITE(29905))))); }); Value base11_26682 = ({ Value t47255 = ({ const Value t47253 = get(K2_26644, NM(150), SITE(29906)); ({ const Value t47254[] = {get(K2_26644, NM(78), SITE(29907))}; invoke(t47253, NM(42), SITE(29908), t47254, uint32_t(1)); }); }); add(t47255, Value((Jmin((num(z_26646) - 45.0), 5000.0) * 0.004))); }); double sheet10_26683 = (less(z_26646, Value(2600.0), 0) ? 120.0 : (less(z_26646, Value(5000.0), 0) ? 190.0 : (less(z_26646, Value(9000.0), 0) ? 330.0 : (less(z_26646, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_26684 = ({ const Value t47256[] = {({ const Value t47257[] = {get(L5_26658, NM(79), SITE(29909)), ({ const Value t47258 = L5_26658; ({ const Value t47259[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t47258, NM(297), SITE(29910), t47259, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_26657, undefined, t47257, uint32_t(3)); }), get(L5_26658, NM(303), SITE(29911)), Value((num(air_26661) * 0.75))}; call(mixc17_26657, undefined, t47256, uint32_t(3)); }); Value F7_26685 = ({ const Value t47260[] = {Value(0.65), Value(0.3), get(L5_26658, NM(352), SITE(29912))}; call(G.mix3_261, undefined, t47260, uint32_t(3)); });
Value T_2_26686 = ({ const Value t47261[] = {N9_26648}; construct(global(NM(549), SITE(29913)), t47261, uint32_t(1)); });
{ double i_26689 = 0.0;
for (; less(Value(i_26689), N9_26648, 0); (i_26689 = (i_26689 + 1.0))) {
(void)({ double t47266 = i_26689; ({ const double t47265 = ((num(({ const Value t47263 = get(K2_26644, NM(79), SITE(29914)); ({ const Value t47264[] = {Value((num(add(i0_26647, Value(i_26689))) * num(dx_26650))), z_26646}; invoke(t47263, NM(54), SITE(29915), t47264, uint32_t(2)); }); })) - num(base11_26682)) / sheet10_26683); put(T_2_26686, Value(t47266), Value(t47265)); t47265; }); });
} }

(void)({ const Value t47267 = c2_26655; invoke(t47267, NM(180), SITE(29916), nullptr, uint32_t(0)); });
Value cr_26688 = Value(array());
{ double i_26691 = 0.0;
for (; less(Value(i_26691), N9_26648, 0); (i_26691 = (i_26691 + 1.0))) {
{
if (less(f2964(i_26691, T_2_26686), Value(0.84), 2)) {
continue;
}
double e_26692 = i_26691;
while ((({ double t47269 = e_26692; (t47269 < (num(N9_26648) - 1.0)); }) && less(f2964((e_26692 + 1.0), T_2_26686), Value(0.84), 1))) {
(e_26692 = (e_26692 + 1.0));
}
double h4_26693 = Jmax(2.0, ((0.34 * sheet10_26683) * m3_26681)); Value u_26696 = ({ double t47270 = i_26691; f2966(t47270, (i_26691 - 1.0), N9_26648, T_2_26686); }); Value v_26697 = ({ double t47271 = e_26692; f2966(t47271, (e_26692 + 1.0), N9_26648, T_2_26686); }); Value P15_26699 = ({ double t47272 = i_26691; f2967(t47272, (i_26691 - 1.0), u_26696, x02_26649, SP_26651, Y_26652, K2_26644, n3_26645, i0_26647); }); Value Q6_26700 = ({ double t47273 = e_26692; f2967(t47273, (e_26692 + 1.0), v_26697, x02_26649, SP_26651, Y_26652, K2_26644, n3_26645, i0_26647); });
(void)({ const Value t47274 = c2_26655; ({ const Value t47275[] = {Value(({ Value t47276 = element(P15_26699, 0.0); (num(t47276) - (0.4 * num(SP_26651))); })), ({ Value t47277 = element(P15_26699, 1.0); add(t47277, Value((h4_26693 * num(element(P15_26699, 2.0))))); })}; invoke(t47274, NM(187), SITE(29917), t47275, uint32_t(2)); }); });
(void)({ const Value t47278 = c2_26655; ({ const Value t47279[] = {element(P15_26699, 0.0), element(P15_26699, 1.0)}; invoke(t47278, NM(186), SITE(29918), t47279, uint32_t(2)); }); });
{ double q2_26707 = i_26691;
for (; ({ double t47281 = q2_26707; (t47281 <= e_26692); }); (q2_26707 = (q2_26707 + 1.0))) {
(void)({ const Value t47282 = c2_26655; ({ const Value t47283[] = {add(x02_26649, Value((q2_26707 * num(SP_26651)))), element(Y_26652, q2_26707)}; invoke(t47282, NM(186), SITE(29919), t47283, uint32_t(2)); }); });
} }
(void)({ const Value t47284 = c2_26655; ({ const Value t47285[] = {element(Q6_26700, 0.0), element(Q6_26700, 1.0)}; invoke(t47284, NM(186), SITE(29920), t47285, uint32_t(2)); }); });
(void)({ const Value t47286 = c2_26655; ({ const Value t47287[] = {({ Value t47288 = element(Q6_26700, 0.0); add(t47288, Value((0.4 * num(SP_26651)))); }), ({ Value t47289 = element(Q6_26700, 1.0); add(t47289, Value((h4_26693 * num(element(Q6_26700, 2.0))))); })}; invoke(t47286, NM(186), SITE(29921), t47287, uint32_t(2)); }); });
{ double q2_26708 = e_26692;
for (; ({ double t47291 = q2_26708; (t47291 >= i_26691); }); (q2_26708 = (q2_26708 - 1.0))) {
(void)({ const Value t47292 = c2_26655; ({ const Value t47293[] = {add(x02_26649, Value((q2_26708 * num(SP_26651)))), ({ Value t47294 = element(Y_26652, q2_26708); add(t47294, Value((h4_26693 * f2965(q2_26708, K2_26644, n3_26645, i0_26647)))); })}; invoke(t47292, NM(186), SITE(29922), t47293, uint32_t(2)); }); });
} }
(void)({ const Value t47295 = c2_26655; invoke(t47295, NM(185), SITE(29923), nullptr, uint32_t(0)); });
{ double q2_26709 = i_26691;
for (; ({ double t47297 = q2_26709; (t47297 <= e_26692); }); (q2_26709 = (q2_26709 + 1.0))) {
if (less(({ const Value t47298[] = {get(get(K2_26644, NM(150), SITE(29924)), NM(137), SITE(29925)), add(Value(1812.0), n3_26645), add(i0_26647, Value(q2_26709))}; call(G.hash_264, undefined, t47298, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t47299 = cr_26688; ({ const Value t47300[] = {listed({add(x02_26649, Value((q2_26709 * num(SP_26651)))), element(Y_26652, q2_26709), Value((h4_26693 * ({ Value t47305 = (truthy(({ const bool t47302 = ({ double t47301 = q2_26709; (t47301 == i_26691); }); !t47302 ? Value(t47302) : Value(i_26691); })) ? u_26696 : Value(1.0)); Jmin(num(t47305), num(((({ double t47303 = q2_26709; (t47303 == e_26692); }) && ({ double t47304 = e_26692; (t47304 < (num(N9_26648) - 1.0)); })) ? v_26697 : Value(1.0)))); })))})}; invoke(t47299, NM(2), SITE(29926), t47300, uint32_t(1)); }); });
}
} }
(void)(i_26691 = e_26692);
}
} }
(void)({ const Value t47307 = ({ const Value t47306[] = {dark5_26684, Value((num(F7_26685) * num(tables_26660)))}; call(css12_26656, undefined, t47306, uint32_t(2)); }); set(c2_26655, NM(27), t47307, SITE(29927)); t47307; });
(void)({ const Value t47308 = c2_26655; invoke(t47308, NM(182), SITE(29928), nullptr, uint32_t(0)); });
if (less(z_26646, Value(9000.0), 0)) {
{
(void)({ const Value t47309 = c2_26655; invoke(t47309, NM(180), SITE(29929), nullptr, uint32_t(0)); });
for (Walk t47310(cr_26688); t47310.next();) { const Value t47311 = listOf(t47310.now()); Value x_26710 = element(t47311, 0.0); Value y_26711 = element(t47311, 1.0); Value h4_26712 = element(t47311, 2.0);
{
(void)({ const Value t47312 = c2_26655; ({ const Value t47313[] = {x_26710, add(y_26711, Value((num(h4_26712) * 0.2)))}; invoke(t47312, NM(187), SITE(29930), t47313, uint32_t(2)); }); });
(void)({ const Value t47314 = c2_26655; ({ const Value t47315[] = {add(x_26710, Value(1.0)), add(y_26711, Value((num(h4_26712) * 0.9)))}; invoke(t47314, NM(186), SITE(29931), t47315, uint32_t(2)); }); });
}
}
(void)({ const Value t47318 = ({ const Value t47316[] = {({ const Value t47317[] = {dark5_26684, G.BLACK10_2620, Value(0.4)}; call(mixc17_26657, undefined, t47317, uint32_t(3)); }), Value((0.5 * num(tables_26660)))}; call(css12_26656, undefined, t47316, uint32_t(2)); }); set(c2_26655, NM(179), t47318, SITE(29932)); t47318; });
(void)({ const double t47319 = 0.8; set(c2_26655, NM(183), Value(t47319), SITE(29933)); t47319; });
(void)({ const Value t47320 = c2_26655; invoke(t47320, NM(184), SITE(29934), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47321 = c2_26655; invoke(t47321, NM(180), SITE(29935), nullptr, uint32_t(0)); });
{ double i_26713 = 1.0;
for (; less(Value(i_26713), N9_26648, 0); (i_26713 = (i_26713 + 1.0))) {
for (Walk t47323(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t47323.next();) { const Value t47324 = listOf(t47323.now()); Value u_26714 = element(t47324, 0.0); Value t_26715 = element(t47324, 1.0);
{
Value a2_26716 = f2964(i_26713, T_2_26686); Value b_26717 = f2964((i_26713 - 1.0), T_2_26686);
if ((less(a2_26716, add(u_26714, Value(0.05)), 1) && less(b_26717, add(u_26714, Value(0.05)), 1))) {
{
(void)({ const Value t47325 = c2_26655; ({ const Value t47326[] = {add(x02_26649, Value(((i_26713 - 1.0) * num(SP_26651)))), ({ Value t47327 = element(Y_26652, (i_26713 - 1.0)); add(t47327, Value((((num(b_26717) - num(u_26714)) * sheet10_26683) * m3_26681))); })}; invoke(t47325, NM(187), SITE(29936), t47326, uint32_t(2)); }); });
(void)({ const Value t47328 = c2_26655; ({ const Value t47329[] = {add(x02_26649, Value((i_26713 * num(SP_26651)))), ({ Value t47330 = element(Y_26652, i_26713); add(t47330, Value((((num(a2_26716) - num(u_26714)) * sheet10_26683) * m3_26681))); })}; invoke(t47328, NM(186), SITE(29937), t47329, uint32_t(2)); }); });
}
}
(void)({ t_26715; undefined; });
}
}
} }
(void)({ const Value t47333 = ({ const Value t47331[] = {dark5_26684, Value(({ double t47332 = (0.3 * num(tables_26660)); (t47332 * (1.0 - num(air_26661))); }))}; call(css12_26656, undefined, t47331, uint32_t(2)); }); set(c2_26655, NM(179), t47333, SITE(29938)); t47333; });
(void)({ const double t47334 = Jmax(0.8, (5.0 * m3_26681)); set(c2_26655, NM(183), Value(t47334), SITE(29939)); t47334; });
(void)({ const Value t47335 = c2_26655; invoke(t47335, NM(184), SITE(29940), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2962(const Call& c) { (void)c;  return Value(f2962(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 81912
Value w3045(const Call& c) { (void)c;   const Value c2_27229 = c.fn->held_()[0];  Value p_27294 = c[0]; Value i_27295 = c[1]; 
return ({ const Value t48410 = c2_27229; const Value t48411 = element(t48410, (truthy(i_27295) ? TX(116) : TX(117))); ({ const Value t48412[] = {element(p_27294, 0.0), element(p_27294, 1.0)}; call(t48411, t48410, t48412, uint32_t(2)); }); });
}
// ring7 92347
Value f3261(double k_29274, Value c2_29256, Box* i_29270, Value PX_29261, Value q2_29271, Value PY_29262, Value H6_29272) { Globals& G = *now_; 
(void)({ const Value t52635 = c2_29256; invoke(t52635, NM(180), SITE(33006), nullptr, uint32_t(0)); });
{ double e_29275 = 0.0;
for (; (e_29275 <= 40.0); (e_29275 = (e_29275 + 1.0))) {
{
double g_29276 = ({ double t52637 = (e_29275 / 40.0); (t52637 * G.TAU45_3007); }); double w_29277 = ({ double t52638 = (1.0 + (0.1 * std::sin(num(add(Value((g_29276 * 3.0)), i_29270->v))))); (t52638 + (0.06 * std::sin(((g_29276 * 5.0) + (num(i_29270->v) * 2.0))))); }); Value z_29278 = ({ const Value t52639[] = {Value((63.2 + (((6.2 * k_29274) * w_29277) * std::sin(g_29276)))), Value(57.0), Value(71.0)}; call(G.clamp4_260, undefined, t52639, uint32_t(3)); });
(void)({ const Value t52640 = c2_29256; const Value t52641 = element(t52640, (truthy(e_29275) ? TX(116) : TX(117))); ({ const Value t52642[] = {({ const Value t52643[] = {({ Value t52644 = element(q2_29271, 0.0); add(t52644, Value((((num(element(q2_29271, 1.0)) * k_29274) * w_29277) * std::cos(g_29276)))); }), z_29278}; call(PX_29261, undefined, t52643, uint32_t(2)); }), ({ const Value t52645[] = {H6_29272, z_29278}; call(PY_29262, undefined, t52645, uint32_t(2)); })}; call(t52641, t52640, t52642, uint32_t(2)); }); });
}
} }
(void)({ const Value t52646 = c2_29256; invoke(t52646, NM(185), SITE(33007), nullptr, uint32_t(0)); });
return undefined;
}
// callehouse 92723
Value f3288(Value K2_29579, Value P15_29580, Value r_29581, Value mat5_29582, Value i_29583, Value W9_29584, Value X_29585) { Globals& G = *now_; 
const Value t53310 = K2_29579; needObject(t53310); Value L5_29586 = get(t53310, NM(192), SITE(33309)); Value w_29587 = add(W9_29584, Value(0.03)); double kind3_29588 = double(i32((num(({ const Value t53311[] = {Value(1.0)}; call(r_29581, undefined, t53311, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_29589 = ({ Value t53313 = G.LOUD_3050; element(t53313, double(i32((num(({ const Value t53312[] = {Value(2.0)}; call(r_29581, undefined, t53312, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall6_29590 = ({ const Value t53314[] = {wall0_29589}; call(mat5_29582, undefined, t53314, uint32_t(1)); }); Value trim_29591 = ({ const Value t53315[] = {G.CREAM5_3015}; call(mat5_29582, undefined, t53315, uint32_t(1)); }); Value q2_29592 = ({ const Value t53316[] = {({ Value t53320 = G.LOUD_3050; element(t53320, Jmod(double(i32(({ double t53319 = ((num(({ const Value t53317[] = {Value(2.0)}; call(r_29581, undefined, t53317, uint32_t(1)); })) * 8.0) + 2.0); (t53319 + (3.0 * num(({ const Value t53318[] = {Value(3.0)}; call(r_29581, undefined, t53318, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_29582, undefined, t53316, uint32_t(1)); }); Value name_29593 = ({ Value t53321 = G.TIENDA_3051; element(t53321, Jmod(double(i32((num(i_29583) * 7.0)) & i32(1023.0)), 10.0)); }); bool big4_29594 = less(get(P15_29580, NM(265), SITE(33310)), Value(4.0), 1); bool open11_29595 = (less(get(get(K2_29579, NM(152), SITE(33311)), NM(153), SITE(33312)), Value(6.0), 1) && less(get(get(K2_29579, NM(152), SITE(33313)), NM(153), SITE(33314)), Value(23.0), 0)); double h4_29596 = ((kind3_29588 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t53322[] = {Value(4.0)}; call(r_29581, undefined, t53322, uint32_t(1)); })))));
(void)({ const Value t53323 = P15_29580; ({ const Value t53324[] = {Value(0.0), Value(0.0), w_29587, Value(h4_29596), wall6_29590}; invoke(t53323, NM(113), SITE(33315), t53324, uint32_t(5)); }); });
if ((kind3_29588 == 0.0)) {
{
(void)({ const Value t53325 = P15_29580; ({ const Value t53326[] = {listed({listed({Value((num(w_29587) * 0.2)), Value(h4_29596)}), listed({Value((num(w_29587) * 0.28)), Value((h4_29596 + 1.4))}), listed({Value((num(w_29587) * 0.72)), Value((h4_29596 + 1.4))}), listed({Value((num(w_29587) * 0.8)), Value(h4_29596)})}), wall6_29590}; invoke(t53325, NM(275), SITE(33316), t53326, uint32_t(2)); }); });
(void)({ const Value t53327 = P15_29580; ({ const Value t53328[] = {Value((-0.1)), Value((h4_29596 - 0.1)), add(w_29587, Value(0.2)), Value(0.3), trim_29591}; invoke(t53327, NM(113), SITE(33317), t53328, uint32_t(5)); }); });
}
} else {
if ((kind3_29588 == 2.0)) {
{
(void)({ const Value t53329 = P15_29580; ({ const Value t53330[] = {listed({listed({Value((-0.3)), Value((h4_29596 - 0.2))}), listed({Value((-0.1)), Value((h4_29596 + 0.9))}), listed({add(w_29587, Value(0.1)), Value((h4_29596 + 0.9))}), listed({add(w_29587, Value(0.3)), Value((h4_29596 - 0.2))})}), ({ const Value t53331[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_29582, undefined, t53331, uint32_t(1)); })}; invoke(t53329, NM(275), SITE(33318), t53330, uint32_t(2)); }); });
}
} else {
(void)({ const Value t53332 = P15_29580; ({ const Value t53333[] = {Value((-0.15)), Value(h4_29596), add(w_29587, Value(0.3)), Value(0.45), trim_29591}; invoke(t53332, NM(113), SITE(33319), t53333, uint32_t(5)); }); });
}
}
Value front6_29597 = ({ const Value t53334 = K2_29579; ({ const Value t53335[] = {({ const Value t53336 = K2_29579; ({ const Value t53337[] = {({ const Value t53338 = L5_29586; ({ const Value t53339[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t53338, NM(297), SITE(33320), t53339, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L5_29586, NM(224), SITE(33321)))) * (open11_29595 ? 1.0 : 0.15)))}; invoke(t53336, NM(264), SITE(33322), t53337, uint32_t(3)); }); })}; invoke(t53334, NM(263), SITE(33323), t53335, uint32_t(1)); }); });
(void)({ const Value t53340 = P15_29580; ({ const Value t53341[] = {Value(0.5), Value(0.1), Value((num(w_29587) - 1.0)), Value(2.5), front6_29597}; invoke(t53340, NM(113), SITE(33324), t53341, uint32_t(5)); }); });
(void)({ const Value t53342 = P15_29580; ({ const Value t53343[] = {Value((num(w_29587) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall6_29590, Value(false)}; invoke(t53342, NM(113), SITE(33325), t53343, uint32_t(6)); }); });
double a2_29598 = 0.7; double b_29599 = ((num(w_29587) * 0.4) - 0.4);
if (less(({ const Value t53344[] = {Value(5.0)}; call(r_29581, undefined, t53344, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t53345 = P15_29580; ({ const Value t53346[] = {Value(a2_29598), Value(0.1), Value(b_29599), Value(1.05), ({ const Value t53347[] = {({ Value t53348 = G.LOUD_3050; element(t53348, double(i32(num(i_29583)) & i32(7.0))); })}; call(mat5_29582, undefined, t53347, uint32_t(1)); })}; invoke(t53345, NM(113), SITE(33326), t53346, uint32_t(5)); }); });
(void)({ const Value t53349 = P15_29580; ({ const Value t53350[] = {Value((a2_29598 - 0.15)), Value(1.1), Value((b_29599 + 0.3)), Value(0.14), trim_29591}; invoke(t53349, NM(113), SITE(33327), t53350, uint32_t(5)); }); });
if (big4_29594) {
{ double e_29602 = 0.0;
for (; (e_29602 < 4.0); (e_29602 = (e_29602 + 1.0))) {
(void)({ const Value t53352 = P15_29580; ({ const Value t53353[] = {Value(((a2_29598 + 0.3) + ((e_29602 * b_29599) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t53354[] = {(truthy(double(i32(e_29602) & i32(1.0))) ? G.CREAM5_3015 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_29582, undefined, t53354, uint32_t(1)); }), Value(false)}; invoke(t53352, NM(113), SITE(33328), t53353, uint32_t(6)); }); });
} }
}
if (open11_29595) {
{
(void)({ const Value t53355[] = {K2_29579, add(add(X_29585, Value(a2_29598)), Value((b_29599 * 0.3))), i_29583, made(SHAPE(264), {Value(1.0), TX(977)})}; call(G.person2_3049, undefined, t53355, uint32_t(4)); });
if (less(({ const Value t53356[] = {Value(6.0)}; call(r_29581, undefined, t53356, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t53357[] = {K2_29579, add(add(X_29585, Value(a2_29598)), Value((b_29599 * 0.9))), add(i_29583, Value(1.0)), made(SHAPE(260), {Value((-1.0))})}; call(G.person2_3049, undefined, t53357, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t53358 = P15_29580; ({ const Value t53359[] = {Value((a2_29598 + 0.2)), Value(0.3), Value((b_29599 - 0.4)), Value(1.9), ({ const Value t53360[] = {K2_29579, ({ const Value t53361[] = {Value(7.0)}; call(r_29581, undefined, t53361, uint32_t(1)); })}; call(G.glass_3024, undefined, t53360, uint32_t(2)); })}; invoke(t53358, NM(113), SITE(33329), t53359, uint32_t(5)); }); });
}
if (big4_29594) {
{
Value g_29603 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_29604 = (num(w_29587) * 0.48); double ww_29605 = ((num(w_29587) - 0.7) - x02_29604);
if (truthy(({ const Value t53362 = regex(TX(2222), ""); ({ const Value t53363[] = {name_29593}; invoke(t53362, NM(231), SITE(33330), t53363, uint32_t(1)); }); }))) {
{ double e_29606 = 0.0;
for (; (e_29606 < 3.0); (e_29606 = (e_29606 + 1.0))) {
{
double x_29607 = (x02_29604 + ((e_29606 * ww_29605) / 3.0)); double q3_29608 = ((ww_29605 / 3.0) - 0.14);
(void)({ const Value t53365 = P15_29580; ({ const Value t53366[] = {Value(x_29607), Value(0.1), Value(q3_29608), Value(0.55), ({ const Value t53367[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_29582, undefined, t53367, uint32_t(1)); })}; invoke(t53365, NM(113), SITE(33331), t53366, uint32_t(5)); }); });
{ double v_29609 = 0.0;
for (; (v_29609 < 7.0); (v_29609 = (v_29609 + 1.0))) {
(void)({ const Value t53369 = P15_29580; ({ const Value t53370[] = {Value(({ double t53371 = ((x_29607 + 0.12) + ((Jmod(v_29609, 4.0) * (q3_29608 - 0.24)) / 3.0)); (t53371 + ((v_29609 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_29609 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t53372[] = {element(g_29603, Jmod(double(i32(num(add(Value(e_29606), i_29583))) & i32(1023.0)), 5.0))}; call(mat5_29582, undefined, t53372, uint32_t(1)); }), Value(false)}; invoke(t53369, NM(262), SITE(33332), t53370, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_29610 = 0.0;
for (; (y2_29610 < 3.0); (y2_29610 = (y2_29610 + 1.0))) {
{
(void)({ const Value t53374 = P15_29580; ({ const Value t53375[] = {Value(x02_29604), Value((0.5 + (y2_29610 * 0.6))), Value(ww_29605), Value(0.06), ({ const Value t53376[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_29582, undefined, t53376, uint32_t(1)); }), Value(false)}; invoke(t53374, NM(113), SITE(33333), t53375, uint32_t(6)); }); });
{ double e_29611 = 0.0;
for (; (e_29611 < 7.0); (e_29611 = (e_29611 + 1.0))) {
if (less(({ const Value t53378[] = {i_29583, Value(y2_29610), Value(e_29611)}; call(G.hash_264, undefined, t53378, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t53379 = P15_29580; ({ const Value t53380[] = {Value(((x02_29604 + 0.08) + ((e_29611 * ww_29605) / 7.0))), Value((0.56 + (y2_29610 * 0.6))), Value(((ww_29605 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t53381[] = {Value(e_29611), Value(y2_29610), i_29583}; call(G.hash_264, undefined, t53381, uint32_t(3)); }))))), ({ const Value t53382[] = {({ const Value t53384 = element(g_29603, Jmod(double(i32(num(add(Value(({ double t53383 = (e_29611 * 2.0); (t53383 + y2_29610); })), i_29583))) & i32(1023.0)), 5.0)); ({ const Value t53385[] = {Value(function(w3289, "", 1, {}, 2))}; invoke(t53384, NM(16), SITE(33334), t53385, uint32_t(1)); }); })}; call(mat5_29582, undefined, t53382, uint32_t(1)); }), Value(false)}; invoke(t53379, NM(113), SITE(33335), t53380, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t53386 = P15_29580; ({ const Value t53387[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_29587, Value(0.1)), Value(2.35)}), listed({Value((num(w_29587) - 0.2)), Value(2.9)})}), q2_29592}; invoke(t53386, NM(275), SITE(33336), t53387, uint32_t(2)); }); });
if (big4_29594) {
(void)({ const Value t53388 = P15_29580; ({ const Value t53389[] = {({ const Value t53390 = global(NM(175), SITE(33337)); ({ const Value t53391[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3290, "", 2, {w_29587}, 2))}; invoke(t53390, NM(131), SITE(33338), t53391, uint32_t(2)); }); }), trim_29591, Value(1.0)}; invoke(t53388, NM(276), SITE(33339), t53389, uint32_t(3)); }); });
}
double y_29600 = ((kind3_29588 == 1.0) ? 3.0 : (h4_29596 - 1.1)); Value lit8_29601 = ({ const Value t53392[] = {get(L5_29586, NM(224), SITE(33340)), Value(0.02), Value(0.5)}; call(G.ease_263, undefined, t53392, uint32_t(3)); });
if (less(({ const Value t53393[] = {Value(8.0)}; call(r_29581, undefined, t53393, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t53394[] = {K2_29579, P15_29580, name_29593, Value((num(w_29587) / 2.0)), Value(y_29600), Value(0.85), ({ const Value t53395 = K2_29579; ({ const Value t53396[] = {(less(({ Value t53398 = ({ Value t53397 = element(wall0_29589, 0.0); add(t53397, element(wall0_29589, 1.0)); }); add(t53398, element(wall0_29589, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t53401 = G.NEON3_2702; element(t53401, ({ Value t53400 = listed({TX(2205), TX(2203), TX(2126), TX(46)}); element(t53400, double(i32((num(({ const Value t53399[] = {Value(9.0)}; call(r_29581, undefined, t53399, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t53402[] = {get(L5_29586, NM(224), SITE(33341)), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t53402, uint32_t(3)); })}; invoke(t53395, NM(264), SITE(33342), t53396, uint32_t(3)); }); }), Value((open11_29595 ? 1.0 : 0.3))}; call(G.neonText2_2710, undefined, t53394, uint32_t(8)); });
 } else { (void)({ const Value t53403 = P15_29580; ({ const Value t53404[] = {name_29593, Value((num(w_29587) / 2.0)), Value(y_29600), Value(0.8), ({ const Value t53405 = K2_29579; ({ const Value t53406[] = {({ const Value t53407 = K2_29579; ({ const Value t53408[] = {({ const Value t53409 = L5_29586; ({ const Value t53410[] = {(less(({ Value t53412 = ({ Value t53411 = element(wall0_29589, 0.0); add(t53411, element(wall0_29589, 1.0)); }); add(t53412, element(wall0_29589, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t53409, NM(297), SITE(33343), t53410, uint32_t(1)); }); }), G.WARM18_3009, Value((0.3 * num(lit8_29601)))}; invoke(t53407, NM(264), SITE(33344), t53408, uint32_t(3)); }); })}; invoke(t53405, NM(263), SITE(33345), t53406, uint32_t(1)); }); })}; invoke(t53403, NM(39), SITE(33346), t53404, uint32_t(5)); }); });
 }
if ((kind3_29588 == 1.0)) {
{
for (Walk t53413(listed({Value(0.12), Value(0.42), Value(0.72)})); t53413.next();) { Value u_29615 = t53413.now();
{
(void)({ const Value t53414 = P15_29580; ({ const Value t53415[] = {Value((num(w_29587) * num(u_29615))), Value(4.3), Value((num(w_29587) * 0.16)), Value(2.0), ({ const Value t53416[] = {K2_29579, ({ const Value t53417[] = {i_29583, Value(double(i32((num(u_29615) * 9.0)) | i32(0.0)))}; call(G.hash_264, undefined, t53417, uint32_t(2)); })}; call(G.pane3_2706, undefined, t53416, uint32_t(2)); })}; invoke(t53414, NM(113), SITE(33347), t53415, uint32_t(5)); }); });
}
}
(void)({ const Value t53418 = P15_29580; ({ const Value t53419[] = {Value((-0.2)), Value(4.0), add(w_29587, Value(0.4)), Value(0.2), trim_29591}; invoke(t53418, NM(113), SITE(33348), t53419, uint32_t(5)); }); });
(void)({ const Value t53420 = P15_29580; ({ const Value t53421[] = {({ Arr* t53422 = array(2); t53422->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_29587, Value(0.1)), Value(5.0)})})); spread(t53422, ({ const Value t53423 = global(NM(175), SITE(33349)); ({ const Value t53424[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3291, "", 2, {w_29587}, 2))}; invoke(t53423, NM(131), SITE(33350), t53424, uint32_t(2)); }); })); Value{t53422}; }), ({ const Value t53425[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_29582, undefined, t53425, uint32_t(1)); }), Value(1.0)}; invoke(t53420, NM(276), SITE(33351), t53421, uint32_t(3)); }); });
if (less(({ const Value t53426[] = {Value(10.0)}; call(r_29581, undefined, t53426, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t53427 = P15_29580; ({ const Value t53428[] = {listed({listed({listed({Value((num(w_29587) * 0.26)), Value(5.86)}), listed({Value((num(w_29587) * 0.5)), Value(5.76)}), listed({Value((num(w_29587) * 0.72)), Value(5.86)})})}), ({ const Value t53429[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_29582, undefined, t53429, uint32_t(1)); }), Value(0.8)}; invoke(t53427, NM(276), SITE(33352), t53428, uint32_t(3)); }); });
(void)({ const Value t53430 = P15_29580; ({ const Value t53431[] = {Value((num(w_29587) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t53432[] = {({ Value t53434 = G.LOUD_3050; element(t53434, double(i32((num(({ const Value t53433[] = {Value(11.0)}; call(r_29581, undefined, t53433, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_29582, undefined, t53432, uint32_t(1)); }), Value(false)}; invoke(t53430, NM(113), SITE(33353), t53431, uint32_t(6)); }); });
(void)({ const Value t53435 = P15_29580; ({ const Value t53436[] = {Value(((num(w_29587) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t53437[] = {G.CREAM5_3015}; call(mat5_29582, undefined, t53437, uint32_t(1)); }), Value(false)}; invoke(t53435, NM(113), SITE(33354), t53436, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t53438[] = {Value(12.0)}; call(r_29581, undefined, t53438, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3292(P15_29580, mat5_29582, add(w_29587, Value(0.1)), 1.9, i_29583);
} else {
if (less(({ const Value t53439[] = {Value(12.0)}; call(r_29581, undefined, t53439, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t53443 = (7.0 + (3.0 * num(({ const Value t53440[] = {Value(13.0)}; call(r_29581, undefined, t53440, uint32_t(1)); })))); Value t53444 = ({ const Value t53441[] = {G.LEAF2_3012}; call(mat5_29582, undefined, t53441, uint32_t(1)); }); f3226(K2_29579, P15_29580, w_29587, Value(t53443), i_29583, t53444, (less(({ const Value t53442[] = {Value(14.0)}; call(r_29581, undefined, t53442, uint32_t(1)); }), Value(0.5), 0) ? TX(2187) : TX(2186))); });
}
}
return undefined;
}
Value w3288(const Call& c) { (void)c;  return Value(f3288(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 95736
Value w3316(const Call& c) { (void)c;   const Value id_29833 = c.fn->held_()[0];  Value q2_29834 = c[0]; 
return Value(equal(get(q2_29834, NM(50), SITE(33927)), id_29833));
}
// seen2 97878
bool f3399(Value X_30462, Value z_30463, Value pad3_30464, Value K2_30444, Value Q6_30445) { if (missing(pad3_30464)) pad3_30464 = Value(9.0); 
Value x_30465 = ({ const Value t55468 = K2_30444; ({ const Value t55469[] = {X_30462, z_30463}; invoke(t55468, NM(323), SITE(34734), t55469, uint32_t(2)); }); });
return (((less(x_30465, Value(({ Value t55471 = get(get(K2_30444, NM(113), SITE(34735)), NM(7), SITE(34736)); (num(t55471) - ({ double t55470 = (num(pad3_30464) * num(get(K2_30444, NM(202), SITE(34737)))); (t55470 / num(add(z_30463, get(K2_30444, NM(314), SITE(34738))))); })); })), 1) && less(x_30465, ({ Value t55473 = get(K2_30444, NM(327), SITE(34739)); add(t55473, Value(({ double t55472 = (num(pad3_30464) * num(get(K2_30444, NM(202), SITE(34740)))); (t55472 / num(add(z_30463, get(K2_30444, NM(314), SITE(34741))))); }))); }), 0)) && less(X_30462, add(({ const Value t55474 = Q6_30445; ({ const Value t55475[] = {z_30463}; invoke(t55474, NM(126), SITE(34742), t55475, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_30462, Value((num(({ const Value t55476 = Q6_30445; ({ const Value t55477[] = {z_30463}; invoke(t55476, NM(127), SITE(34743), t55477, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3399(const Call& c) { (void)c; const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1]; return Value(f3399(c[0], c[1], c[2], K2_30444, Q6_30445)); }
// function 97965
Value w3410(const Call& c) { (void)c;   Box* e_30527 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_30525 = c.fn->held_()[1];  Value B13_30529 = c[0]; 
return f3437(B13_30529, (equal(e_30527->v, Value(0.0)) ? 1.0 : (equal(e_30527->v, Value(2.0)) ? (-1.0) : 0.0)), j_30525);
}
// function 98298
Value w3463(const Call& c) { Globals& G = *now_; (void)c;   const double z_30745 = num(c.fn->held_()[0]); const double d_30746 = num(c.fn->held_()[1]);  Value k_30753 = c[0]; Value q2_30754 = c[1]; 
return f3462(k_30753, ({ Obj* t56265 = object(2); copyInto(t56265, q2_30754); t56265->put(NM(137), Value(G.LUCKY_3245)); Value{t56265}; }), z_30745, d_30746, 0.0, 1000000000.0);
}
// function 103142
Value w3719(const Call& c) { (void)c;   const Value z_32636 = c.fn->held_()[0];  Value q2_32690 = c[0]; 
return listed({get(q2_32690, NM(78), SITE(37745)), Value((60.0 + (num(z_32636) * 0.14)))});
}
// function 103689
Value w3761(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33040 = c.fn->held_()[0]; const double w_33041 = num(c.fn->held_()[1]); const Value s2_33043 = c.fn->held_()[2];  Value K3_33061 = c[0]; Value P16_33062 = c[1]; 
return ({ const Value t61315[] = {K3_33061, P16_33062, add(a2_33040, Value((w_33041 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t61316[] = {listed({TX(2373), TX(2351), TX(2374)}), ({ const Value t61317[] = {s2_33043, Value(9.0)}; call(G.hash_264, undefined, t61317, uint32_t(2)); })}; call(G.pickOf3_3491, undefined, t61316, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3449, undefined, t61315, uint32_t(10)); });
}
// flats_ 103826
Value f3773(Value K2_33155, Value P15_33156, Value a2_33157, Value w_33158, Value s2_33159, Value X_33160, Value fl_33161, Value Z6_33162) { Globals& G = *now_; if (missing(Z6_33162)) Z6_33162 = Value(G.FZ_3489); 
const Value t61464 = K2_33155; needObject(t61464); Value L5_33163 = get(t61464, NM(192), SITE(38271)); Value f3_33164 = ({ const Value t61465[] = {K2_33155}; call(G.near6_2704, undefined, t61465, uint32_t(1)); }); double h4_33166 = 2.95; double g_33167 = 3.6; double top3_33168 = (g_33167 + (num(fl_33161) * h4_33166)); Value ti_33169 = ({ Value t61466 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t61466, double(i32((num(f3774(1.0, s2_33159)) * 5.0)) | i32(0.0))); }); double n3_33170 = Jmax(2.0, double(i32((num(w_33158) / 3.4)) | i32(0.0))); bool fine2_33171 = ((less(get(get(K2_33155, NM(151), SITE(38272)), NM(134), SITE(38273)), Value(0.05), 0) && less(get(L5_33163, NM(293), SITE(38274)), Value(0.4), 1)) && less(({ const Value t61467[] = {K2_33155}; call(G.hourOf_3425, undefined, t61467, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t61468[] = {K2_33155, P15_33156, X_33160, a2_33157, w_33158, Value(top3_33168), Z6_33162, Value(11.0), ({ const Value t61469[] = {({ const Value t61470 = ti_33169; ({ const Value t61471[] = {Value(function(w3775, "", 1, {}, 2))}; invoke(t61470, NM(16), SITE(38275), t61471, uint32_t(1)); }); })}; call(f3_33164, undefined, t61469, uint32_t(1)); })}; call(G.flank2_3497, undefined, t61468, uint32_t(9)); });
(void)({ const Value t61472 = P15_33156; ({ const Value t61473[] = {a2_33157, Value(0.0), w_33158, Value(top3_33168), ({ const Value t61474[] = {ti_33169}; call(f3_33164, undefined, t61474, uint32_t(1)); })}; invoke(t61472, NM(113), SITE(38276), t61473, uint32_t(5)); }); });
(void)({ const Value t61475[] = {K2_33155, P15_33156, add(a2_33157, Value(0.2)), Value(g_33167), Value((num(w_33158) - 0.4)), Value((num(fl_33161) * h4_33166)), Value((n3_33170 * 2.0)), fl_33161, s2_33159, made(SHAPE(603), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3443, undefined, t61475, uint32_t(10)); });
Value rail4_33172 = ({ const Value t61476[] = {({ const Value t61477 = ti_33169; ({ const Value t61478[] = {Value(function(w3776, "", 1, {}, 2))}; invoke(t61477, NM(16), SITE(38277), t61478, uint32_t(1)); }); })}; call(f3_33164, undefined, t61476, uint32_t(1)); });
{ double e_33176 = 0.0;
for (; less(Value(e_33176), fl_33161, 0); (e_33176 = (e_33176 + 1.0))) {
{
(void)({ const Value t61480 = P15_33156; ({ const Value t61481[] = {add(a2_33157, Value(0.1)), Value(((g_33167 + (e_33176 * h4_33166)) + 0.08)), Value((num(w_33158) - 0.2)), Value(0.92), rail4_33172, Value(false)}; invoke(t61480, NM(113), SITE(38278), t61481, uint32_t(6)); }); });
if (less(get(P15_33156, NM(265), SITE(38279)), Value(5.0), 1)) {
{ double k_33177 = 0.0;
for (; (k_33177 < n3_33170); (k_33177 = (k_33177 + 1.0))) {
{
Value v_33178 = ({ const Value t61483[] = {s2_33159, Value(e_33176), Value((k_33177 + 9.0))}; call(G.hash_264, undefined, t61483, uint32_t(3)); });
if ((fine2_33171 && less(v_33178, Value(0.22), 0))) {
(void)({ const Value t61484 = P15_33156; ({ const Value t61485[] = {({ Value t61486 = add(a2_33157, Value(0.4)); add(t61486, Value(((k_33177 * num(w_33158)) / n3_33170))); }), Value(((g_33167 + (e_33176 * h4_33166)) + 0.2)), Value(((num(w_33158) / n3_33170) * 0.5)), Value(0.9), ({ const Value t61487[] = {({ const Value t61488[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_33178) * 4.5))}; call(G.pickOf3_3491, undefined, t61488, uint32_t(2)); })}; call(f3_33164, undefined, t61487, uint32_t(1)); }), Value(false)}; invoke(t61484, NM(113), SITE(38280), t61485, uint32_t(6)); }); });
} else {
if (less(v_33178, Value(0.8), 1)) {
(void)({ const Value t61489 = P15_33156; ({ const Value t61490[] = {({ Value t61491 = add(a2_33157, Value(0.3)); add(t61491, Value((((k_33177 + 0.6) * num(w_33158)) / n3_33170))); }), Value(((g_33167 + (e_33176 * h4_33166)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t61492[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_33164, undefined, t61492, uint32_t(1)); }), Value(false)}; invoke(t61489, NM(113), SITE(38281), t61490, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t61493 = P15_33156; ({ const Value t61494[] = {({ const Value t61497 = ({ const Value t61495 = global(NM(175), SITE(38282)); ({ const Value t61496[] = {made(SHAPE(12), {Value((n3_33170 + 1.0))}), Value(function(w3777, "", 2, {a2_33157, w_33158, Value(n3_33170), Value(g_33167), Value(top3_33168)}, 2))}; invoke(t61495, NM(131), SITE(38283), t61496, uint32_t(2)); }); }); ({ const Value t61498[] = {({ const Value t61499 = global(NM(175), SITE(38284)); ({ const Value t61500[] = {made(SHAPE(12), {fl_33161}), Value(function(w3778, "", 2, {a2_33157, Value(g_33167), Value(h4_33166), w_33158}, 2))}; invoke(t61499, NM(131), SITE(38285), t61500, uint32_t(2)); }); })}; invoke(t61497, NM(413), SITE(38286), t61498, uint32_t(1)); }); }), ({ const Value t61501[] = {K2_33155, Value(0.22)}; call(G.shade8_3444, undefined, t61501, uint32_t(2)); }), Value(0.7)}; invoke(t61493, NM(276), SITE(38287), t61494, uint32_t(3)); }); });
(void)({ const Value t61502 = P15_33156; ({ const Value t61503[] = {Value((num(a2_33157) - 0.05)), Value(top3_33168), add(w_33158, Value(0.1)), Value(0.5), ({ const Value t61504[] = {({ const Value t61505 = ti_33169; ({ const Value t61506[] = {Value(function(w3779, "", 1, {}, 2))}; invoke(t61505, NM(16), SITE(38288), t61506, uint32_t(1)); }); })}; call(f3_33164, undefined, t61504, uint32_t(1)); })}; invoke(t61502, NM(113), SITE(38289), t61503, uint32_t(5)); }); });
if (less(f3774(2.0, s2_33159), Value(0.5), 0)) {
(void)({ const Value t61507 = P15_33156; ({ const Value t61508[] = {add(a2_33157, Value((num(w_33158) * 0.3))), Value((top3_33168 + 0.5)), Value(2.6), Value(2.1), ({ const Value t61509[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_33164, undefined, t61509, uint32_t(1)); })}; invoke(t61507, NM(113), SITE(38290), t61508, uint32_t(5)); }); });
}
if (less(f3774(3.0, s2_33159), Value(0.5), 0)) {
{
(void)({ Value t61510 = add(a2_33157, Value(0.2)); double t61511 = (num(w_33158) * 0.5); f3757(K2_33155, P15_33156, t61510, t61511, g_33167, add(s2_33159, Value(5.0)), X_33160, undefined); });
(void)({ const Value t61512 = P15_33156; ({ const Value t61513[] = {add(a2_33157, Value((num(w_33158) * 0.56))), Value(0.0), Value((num(w_33158) * 0.4)), Value((g_33167 - 0.6)), ({ const Value t61514 = K2_33155; ({ const Value t61515[] = {({ const Value t61516 = K2_33155; ({ const Value t61517[] = {({ const Value t61518 = L5_33163; ({ const Value t61519[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t61518, NM(297), SITE(38291), t61519, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t61520[] = {K2_33155}; call(G.eve3_3436, undefined, t61520, uint32_t(1)); }))))}; invoke(t61516, NM(264), SITE(38292), t61517, uint32_t(3)); }); })}; invoke(t61514, NM(263), SITE(38293), t61515, uint32_t(1)); }); })}; invoke(t61512, NM(113), SITE(38294), t61513, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61521 = P15_33156; ({ const Value t61522[] = {add(a2_33157, Value(0.2)), Value(0.0), Value((num(w_33158) - 0.4)), Value((g_33167 - 0.3)), ({ const Value t61523[] = {({ const Value t61524 = ti_33169; ({ const Value t61525[] = {Value(function(w3780, "", 1, {}, 2))}; invoke(t61524, NM(16), SITE(38295), t61525, uint32_t(1)); }); })}; call(f3_33164, undefined, t61523, uint32_t(1)); })}; invoke(t61521, NM(113), SITE(38296), t61522, uint32_t(5)); }); });
(void)({ const Value t61526 = P15_33156; ({ const Value t61527[] = {add(a2_33157, Value((num(w_33158) * 0.4))), Value(0.0), Value((num(w_33158) * 0.2)), Value(2.5), ({ const Value t61528 = K2_33155; ({ const Value t61529[] = {({ const Value t61530 = K2_33155; ({ const Value t61531[] = {({ const Value t61532 = L5_33163; ({ const Value t61533[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t61532, NM(297), SITE(38297), t61533, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t61534[] = {K2_33155}; call(G.eve3_3436, undefined, t61534, uint32_t(1)); }))))}; invoke(t61530, NM(264), SITE(38298), t61531, uint32_t(3)); }); })}; invoke(t61528, NM(263), SITE(38299), t61529, uint32_t(1)); }); })}; invoke(t61526, NM(113), SITE(38300), t61527, uint32_t(5)); }); });
{ double e_33185 = 0.0;
for (; (e_33185 < 3.0); (e_33185 = (e_33185 + 1.0))) {
(void)({ const Value t61536 = P15_33156; ({ const Value t61537[] = {({ const Value t61538[] = {Value(({ double t61539 = (num(s2_33159) * 3.0); (t61539 + e_33185); })), add(a2_33157, Value((num(w_33158) * (0.1 + (0.12 * e_33185))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t61538, uint32_t(7)); }), ({ const Value t61540[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_33164, undefined, t61540, uint32_t(1)); }), Value(false)}; invoke(t61536, NM(275), SITE(38301), t61537, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3773(const Call& c) { (void)c;  return Value(f3773(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 104851
Value w3881(const Call& c) { (void)c;   const double a2_33827 = num(c.fn->held_()[0]); const double w_33828 = num(c.fn->held_()[1]);  Value __33845 = c[0]; Value e_33846 = c[1]; 
return listed({listed({Value(((a2_33827 + 0.3) + ((num(e_33846) * (w_33828 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_33827 + 0.3) + ((num(e_33846) * (w_33828 - 0.6)) / 8.0))), Value(2.6)})});
}
// function 109663
Value w3970(const Call& c) { (void)c;     Value q2_34621 = c[0]; 
return Value((truthy(get(q2_34621, NM(1660), SITE(40153))) ? 1.0 : 0.0));
}
// rock2 109718
Value f3980(Value sc_34686, Value L5_34687, Value out10_34688, double X_34689, double z_34690, Value side8_34691, double h4_34692, double wide4_34693, Value seed2_34694, bool sea_34695, Value put7_34696) { Globals& G = *now_; 
Value q2_34697 = ({ const Value t65484 = sc_34686; ({ const Value t65485[] = {Value(X_34689), out10_34688}; invoke(t65484, NM(194), SITE(40188), t65485, uint32_t(2)); }); }); double d0_34698 = ((z_34690 - 30.0) - num((less(side8_34691, Value(0.0), 0) ? get(q2_34697, NM(1764), SITE(40189)) : Value((-num(get(q2_34697, NM(1765), SITE(40190)))))))); Value y02_34699 = (sea_34695 ? Value(0.0) : ({ const Value t65486 = sc_34686; ({ const Value t65487[] = {q2_34697, side8_34691, add((less(side8_34691, Value(0.0), 0) ? get(q2_34697, NM(1764), SITE(40191)) : get(q2_34697, NM(1765), SITE(40192))), Value(d0_34698)), Value(X_34689)}; invoke(t65486, NM(1228), SITE(40193), t65487, uint32_t(4)); }); })); double M7_34701 = 9.0; double lean5_34702 = ((num(f3981(Value(2.0), undefined, seed2_34694)) - 0.5) * 0.3); Value R5_34703 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_34704 = ({ const Value t65488 = R5_34703; ({ const Value t65489[] = {Value(function(w3982, "", 2, {Value(M7_34701), Value(wide4_34693), Value(h4_34692), put7_34696, q2_34697, side8_34691, Value(d0_34698), y02_34699, Value(lean5_34702), seed2_34694}, 2))}; invoke(t65488, NM(16), SITE(40194), t65489, uint32_t(1)); }); });
Value green4_34705 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_34706 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_34707 = (sea_34695 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_34718 = box(Value(0.0));
for (bool t65490 = false;; t65490 = true) { if (t65490) { e_34718 = box(e_34718->v); (e_34718->v = Value((num(e_34718->v) + 1.0)));
 } if (!({ Value t65491 = e_34718->v; less(t65491, Value((num(lengthOf(R5_34703, SITE(40195))) - 1.0)), 0); })) break;
{ Box* i_34719 = box(Value(0.0));
for (bool t65492 = false;; t65492 = true) { if (t65492) { i_34719 = box(i_34719->v); (i_34719->v = Value((num(i_34719->v) + 1.0)));
 } if (!less(i_34719->v, Value(M7_34701), 0)) break;
{
double k_34720 = Jmod(num(add(i_34719->v, Value(1.0))), M7_34701); double t_34721 = ((num(add(i_34719->v, Value(0.5))) / M7_34701) * 6.2832); Value wall6_34722 = ((equal(e_34718->v, Value(1.0)) || equal(e_34718->v, Value(2.0))) ? ({ const Value t65493[] = {Value(({ double t65497 = ({ double t65496 = ({ double t65494 = (0.54 + (0.34 * std::sin((t_34721 + (6.28 * num(f3981(Value(20.0), undefined, seed2_34694))))))); (t65494 + (0.26 * std::sin(((2.0 * t_34721) + (6.28 * num(f3981(Value(21.0), undefined, seed2_34694))))))); }); (t65496 + (0.16 * (num(({ Value t65495 = add(Value(22.0), e_34718->v); f3981(t65495, i_34719->v, seed2_34694); })) - 0.5))); }); (t65497 - ((num(e_34718->v) - 1.0) * 0.17)); }))}; call(G.clamp4_260, undefined, t65493, uint32_t(1)); }) : Value((equal(e_34718->v, Value(3.0)) ? (0.1 * num(f3981(Value(26.0), i_34719->v, seed2_34694))) : 0.0))); bool bare6_34723 = less(wall6_34722, Value(0.5), 1); double sun_34724 = (0.84 + (0.22 * std::cos((((num(add(i_34719->v, Value(0.5))) / M7_34701) * 6.2832) + 1.9)))); Value c2_34725 = ({ const Value t65500 = (equal(e_34718->v, Value(0.0)) ? low9_34707 : ({ const Value t65498[] = {green4_34705, pale2_34706, ({ const Value t65499[] = {wall6_34722, Value(0.24), Value(0.62)}; call(G.ease_263, undefined, t65499, uint32_t(3)); })}; call(G.mixc5_3692, undefined, t65498, uint32_t(3)); })); ({ const Value t65501[] = {Value(function(w3984, "", 1, {Value(sun_34724), Value(reinterpret_cast<uint64_t>(e_34718), 0), Value(reinterpret_cast<uint64_t>(i_34719), 0), seed2_34694}, 2))}; invoke(t65500, NM(16), SITE(40196), t65501, uint32_t(1)); }); });
(void)({ const Value t65502 = L5_34687; ({ const Value t65503[] = {({ Value t65504 = element(P15_34704, e_34718->v); element(t65504, i_34719->v); }), element(element(P15_34704, e_34718->v), k_34720), element(element(P15_34704, add(e_34718->v, Value(1.0))), k_34720), ({ Value t65505 = element(P15_34704, add(e_34718->v, Value(1.0))); element(t65505, i_34719->v); }), c2_34725, Value((bare6_34723 ? 16.0 : 4.0)), ({ Value t65506 = i_34719->v; f3985(num(t65506), (h4_34692 * num(element(element(R5_34703, e_34718->v), 0.0))), wide4_34693, seed2_34694); }), ({ Value t65507 = add(i_34719->v, Value(1.0)); f3985(num(t65507), (h4_34692 * num(element(element(R5_34703, e_34718->v), 0.0))), wide4_34693, seed2_34694); }), ({ Value t65508 = add(i_34719->v, Value(1.0)); f3985(num(t65508), (h4_34692 * num(element(element(R5_34703, add(e_34718->v, Value(1.0))), 0.0))), wide4_34693, seed2_34694); }), ({ Value t65509 = i_34719->v; f3985(num(t65509), (h4_34692 * num(element(element(R5_34703, add(e_34718->v, Value(1.0))), 0.0))), wide4_34693, seed2_34694); })}; invoke(t65502, NM(1437), SITE(40197), t65503, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 109739
Value w3989(const Call& c) { (void)c;     Value v2_34745 = c[0]; 
return Value((num(v2_34745) * 1.14));
}
// function 110265
Value w4065(const Call& c) { (void)c;     Value v_35470 = c[0]; Value i_35471 = c[1]; 
return Value((num(v_35470) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_35471))));
}
// function 110617
Value w4128(const Call& c) { (void)c;   const double sg_35792 = num(c.fn->held_()[0]); const double m3_35794 = num(c.fn->held_()[1]);  Value v_35798 = c[0]; 
return Value((0.5 + (((0.49 * sg_35792) * num(v_35798)) / m3_35794)));
}
// function 110771
Value w4173(const Call& c) { (void)c;     Value l_36001 = c[0]; 
return element(l_36001, (num(lengthOf(l_36001, SITE(41738))) - 2.0));
}
// function 115291
Value w4430(const Call& c) { (void)c;   const Value q2_37948 = c.fn->held_()[0];  Value y2_37968 = c[0]; Value i_37969 = c[1]; Value l_37970 = c[2]; 
return Value((!truthy(i_37969) || ({ double t71086 = (num(y2_37968) - num(element(l_37970, (num(i_37969) - 1.0)))); (t71086 > ((num(get(q2_37948, NM(203), SITE(44095))) * 0.012) + 0.02)); })));
}
// sheet 115877
Value w4525(const Call& c) { (void)c;   const Value at18_38514 = c.fn->held_()[0]; const Value ex_38512 = c.fn->held_()[1]; const Value eb_38513 = c.fn->held_()[2];  Value x_38519 = c[0]; Value b_38520 = c[1]; 
return f4523(x_38519, Value(0.0), b_38520, ex_38512, eb_38513);
}
// street7 115879
Value f4526(Value sc_38521, Value i_38522, Value out10_38523, Value W9_38524, Value off3_38525, Value ground7_38526, Value drawn2_38527) { 
Value f3_38528 = get(i_38522, NM(409), SITE(44662)); Value sg_38529 = get(i_38522, NM(115), SITE(44663)); Value M7_38530 = ({ Value t71785 = get(i_38522, NM(114), SITE(44664)); add(t71785, Value((num(W9_38524) / 2.0))); }); Value cols3_38531 = construct(global(NM(439), SITE(44665)), nullptr, uint32_t(0)); Value at18_38533 = Value(function(w4528, "at18", 2, {off3_38525, sg_38529, cols3_38531, sc_38521, M7_38530, out10_38523}, 2));
(void)f4507(f3_38528);
Value lots_38535 = construct(global(NM(439), SITE(44666)), nullptr, uint32_t(0)); Value mid5_38537 = construct(global(NM(439), SITE(44667)), nullptr, uint32_t(0));
for (Walk t71786(get(f3_38528, NM(204), SITE(44668))); t71786.next();) { Value s2_38555 = t71786.now();
if (!truthy(get(s2_38555, NM(1048), SITE(44669)))) {
{
Value e_38556 = ({ const Value t71787 = mid5_38537; ({ const Value t71788[] = {get(s2_38555, NM(1274), SITE(44670))}; invoke(t71787, NM(197), SITE(44671), t71788, uint32_t(1)); }); });
if (!truthy(e_38556)) {
(void)({ const Value t71789 = mid5_38537; ({ const Value t71790[] = {get(s2_38555, NM(1274), SITE(44672)), listed({get(s2_38555, NM(255), SITE(44673)), get(s2_38555, NM(256), SITE(44674))})}; invoke(t71789, NM(200), SITE(44675), t71790, uint32_t(2)); }); });
} else {
{
(void)({ const double t71792 = ({ Value t71791 = element(e_38556, 0.0); Jmin(num(t71791), num(get(s2_38555, NM(255), SITE(44676)))); }); put(e_38556, Value(0.0), Value(t71792)); t71792; });
(void)({ const double t71794 = ({ Value t71793 = element(e_38556, 1.0); Jmax(num(t71793), num(get(s2_38555, NM(256), SITE(44677)))); }); put(e_38556, Value(1.0), Value(t71794)); t71794; });
}
}
}
}
}

Value p0_38540 = f4527(Value(0.0), cols3_38531, sc_38521, M7_38530, sg_38529, out10_38523); Value side8_38541 = listed({get(p0_38540, NM(160), SITE(44678)), get(p0_38540, NM(146), SITE(44679))});
return made(SHAPE(678), {Value(std::fabs(num(({ const Value t71795[] = {p0_38540}; call(off3_38525, undefined, t71795, uint32_t(1)); })))), listed({Value(((-num(W9_38524)) / 2.0)), Value((num(W9_38524) / 2.0))}), side8_38541, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t71796 = (-num(sg_38529)); (t71796 * num(get(p0_38540, NM(146), SITE(44680)))); })), Value((num(sg_38529) * num(get(p0_38540, NM(160), SITE(44681)))))}), listed({Value((num(sg_38529) * num(get(p0_38540, NM(160), SITE(44682))))), Value((num(sg_38529) * num(get(p0_38540, NM(146), SITE(44683)))))}), Value(function(w4533, "body", 1, {at18_38533, out10_38523, sg_38529, lots_38535, drawn2_38527, ground7_38526, off3_38525, M7_38530, cols3_38531, sc_38521}, 2)), at18_38533, Value(function(w4535, "sheet", 2, {at18_38533, out10_38523, off3_38525, sg_38529, cols3_38531, sc_38521, M7_38530, lots_38535, drawn2_38527, ground7_38526}, 2))});
}
// stand5 116669
Value f4575(Value K2_38857, Value l_38858) { Globals& G = *now_; 
if (less(get(K2_38857, NM(78), SITE(45126)), Value(0.0), 1)) {
{
if (equal(get(K2_38857, NM(146), SITE(45127)), Value((-1.0)))) {
(void)({ Value t72364 = get(K2_38857, NM(202), SITE(45130)); ({ const double t72363 = ({ const double t72362 = 0.0; set(get(K2_38857, NM(157), SITE(45128)), NM(55), Value(t72362), SITE(45129)); t72362; }); set(t72364, NM(55), Value(t72363), SITE(45131)); t72363; }); });
}
return undefined;
}
}
for (Walk t72365(l_38858); t72365.next();) { Value q2_38859 = t72365.now();
if (({ double t72367 = std::floor(({ Value t72366 = add(get(q2_38859, NM(114), SITE(45132)), Value(5.0)); (num(t72366) / G.G9_2105); })); equal(Value(t72367), get(K2_38857, NM(146), SITE(45133))); })) {
{
Value i0_38860 = lengthOf(get(K2_38857, NM(202), SITE(45134)), SITE(45135));
(void)({ const Value t72368 = q2_38859; ({ const Value t72369[] = {K2_38857, q2_38859}; invoke(t72368, NM(486), SITE(45136), t72369, uint32_t(2)); }); });
if (truthy(get(q2_38859, NM(391), SITE(45137)))) {
(void)({ Value t72370 = get(q2_38859, NM(114), SITE(45138)); f4576(K2_38857, i0_38860, t72370, get(q2_38859, NM(248), SITE(45139)), (-0.95)); });
}
}
}
}
return undefined;
}
// arches2 117765
Value f4693(Value sc_39585, Value L5_39586, Value at18_39587, Value out10_39588, Value q2_39589, Value V5_39590) { Globals& G = *now_; 
Value w_39591 = get(sc_39585, NM(4), SITE(46048)); double G21_39592 = 9.0; Value H6_39593 = get(G.METRO_409, NM(471), SITE(46049)); Value S03_39594 = get(out10_39588, NM(78), SITE(46050)); Value S110_39595 = add(S03_39594, get(out10_39588, NM(59), SITE(46051))); Value list5_39596 = get(out10_39588, NM(75), SITE(46052)); double i0_39597 = std::ceil(((num(get(q2_39589, NM(126), SITE(46053))) / G21_39592) - 0.5)); double i1_39598 = (std::floor(((num(get(q2_39589, NM(127), SITE(46054))) / G21_39592) - 0.5)) + 1.0); Value F7_39600 = Value(function(w4695, "F7", 1, {}, 2)); Value B13_39601 = Value(function(w4696, "B13", 1, {F7_39600}, 2));

double x02_39603 = Jmax(num(S03_39594), (i0_39597 * G21_39592)); double x12_39604 = Jmin(num(S110_39595), (i1_39598 * G21_39592));
if (((x12_39604 - x02_39603) < 0.5)) {
return undefined;
}
Value P15_39605 = ({ const Value t73793[] = {sc_39585, out10_39588, Value(x02_39603), Value(x12_39604)}; call(G.cuts_4105, undefined, t73793, uint32_t(4)); });
{ double e_39623 = 0.0;
for (; ({ double t73795 = (e_39623 + 1.0); less(Value(t73795), lengthOf(P15_39605, SITE(46055)), 0); }); (e_39623 = (e_39623 + 1.0))) {
{
Value a2_39624 = element(P15_39605, e_39623); Value b_39625 = element(P15_39605, (e_39623 + 1.0));
(void)({ Value t73796 = G.LEDGE_4098; f4697(a2_39624, b_39625, t73796, F7_39600, Value((num(H6_39593) - 0.5)), 0.3, H6_39593, 0.3, L5_39586, at18_39587); });
(void)({ Value t73798 = ({ const Value t73797[] = {G.LEDGE_4098, Value(0.55)}; call(G.sh_4103, undefined, t73797, uint32_t(2)); }); double t73799 = (num(H6_39593) - 0.5); f4697(a2_39624, b_39625, t73798, F7_39600, Value(t73799), (-0.1), Value((num(H6_39593) - 0.5)), 0.3, L5_39586, at18_39587); });
(void)({ Value t73800 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t73801 = add(H6_39593, Value(0.02)); Value t73802 = add(H6_39593, Value(0.02)); f4697(a2_39624, b_39625, t73800, F7_39600, t73801, 0.3, t73802, (-G.WIDE12_4094), L5_39586, at18_39587); });
(void)({ Value t73804 = ({ const Value t73803[] = {G.LEDGE_4098, Value(0.7)}; call(G.sh_4103, undefined, t73803, uint32_t(2)); }); f4697(a2_39624, b_39625, t73804, B13_39601, H6_39593, 0.0, add(H6_39593, Value(1.1)), 0.0, L5_39586, at18_39587); });
(void)({ Value t73806 = ({ const Value t73805[] = {G.BRICK2_4097, Value(0.7)}; call(G.sh_4103, undefined, t73805, uint32_t(2)); }); f4697(a2_39624, b_39625, t73806, B13_39601, Value((num(H6_39593) - 1.4)), 0.0, H6_39593, 0.0, L5_39586, at18_39587); });
}
} }
{ double i_39626 = (std::floor((x02_39603 / G21_39592)) - 1.0);
for (; ((i_39626 * G21_39592) < x12_39604); (i_39626 = (i_39626 + 1.0))) {
{
double s2_39627 = f4694(i_39626, i0_39597, i1_39598, list5_39596, G21_39592); double was_39628 = f4694((i_39626 - 1.0), i0_39597, i1_39598, list5_39596, G21_39592); double X_39629 = (i_39626 * G21_39592);
if ((((less(Value(X_39629), S03_39594, 3) && less(Value(X_39629), S110_39595, 0)) && !(s2_39627 == was_39628)) && ((s2_39627 == 2.0) || (was_39628 == 2.0)))) {
{
Value p_39634 = ({ const Value t73808 = sc_39585; ({ const Value t73809[] = {Value(X_39629), out10_39588}; invoke(t73808, NM(194), SITE(46056), t73809, uint32_t(2)); }); });
(void)({ const Value t73810 = L5_39586; ({ const Value t73811[] = {({ const Value t73812[] = {p_39634, Value(f4695(p_39634)), Value((num(get(p_39634, NM(221), SITE(46057))) - 1.5))}; call(at18_39587, undefined, t73812, uint32_t(3)); }), ({ const Value t73813[] = {p_39634, Value(f4696(p_39634, F7_39600)), Value((num(get(p_39634, NM(221), SITE(46058))) - 1.5))}; call(at18_39587, undefined, t73813, uint32_t(3)); }), ({ const Value t73814[] = {p_39634, Value(f4696(p_39634, F7_39600)), add(get(p_39634, NM(221), SITE(46059)), H6_39593)}; call(at18_39587, undefined, t73814, uint32_t(3)); }), ({ const Value t73815[] = {p_39634, Value(f4695(p_39634)), add(get(p_39634, NM(221), SITE(46060)), H6_39593)}; call(at18_39587, undefined, t73815, uint32_t(3)); }), ({ const Value t73816[] = {G.BRICK2_4097, Value(0.78)}; call(G.sh_4103, undefined, t73816, uint32_t(2)); }), Value(3.0)}; invoke(t73810, NM(1437), SITE(46061), t73811, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t73818 = (((less(Value(X_39629), S03_39594, 3) && less(Value(X_39629), S110_39595, 0)) && (s2_39627 == 1.0)) && (was_39628 == 1.0)); !t73818 ? Value(t73818) : ({ const Value t73817[] = {list5_39596, Value(i_39626)}; call(G.pierAt_3524, undefined, t73817, uint32_t(2)); }); }))) {
{
Value p_39635 = ({ const Value t73819 = sc_39585; ({ const Value t73820[] = {Value(X_39629), out10_39588}; invoke(t73819, NM(194), SITE(46062), t73820, uint32_t(2)); }); });
for (Walk t73821(listed({Value((f4695(p_39635) - 0.5)), Value((f4696(p_39635, F7_39600) + 0.5))})); t73821.next();) { Value o_39636 = t73821.now();
(void)({ const Value t73822 = sc_39585; ({ const Value t73823[] = {L5_39586, p_39635, at18_39587, o_39636, Value(1.0), Value((num(H6_39593) - 1.4)), Value(1.0), G.CEMENT2_4100}; invoke(t73822, NM(1059), SITE(46063), t73823, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_39629), S03_39594, 3) && less(Value(X_39629), S110_39595, 0)) && (!truthy(s2_39627) || !truthy(was_39628))) && !(s2_39627 == was_39628))) {
{
Value p_39637 = ({ const Value t73824 = sc_39585; ({ const Value t73825[] = {Value(X_39629), out10_39588}; invoke(t73824, NM(194), SITE(46064), t73825, uint32_t(2)); }); });
(void)({ const Value t73826 = L5_39586; ({ const Value t73827[] = {({ const Value t73828[] = {p_39637, Value((f4695(p_39637) + 0.3)), Value((num(add(get(p_39637, NM(221), SITE(46065)), H6_39593)) - 1.4))}; call(at18_39587, undefined, t73828, uint32_t(3)); }), ({ const Value t73829[] = {p_39637, Value(f4696(p_39637, F7_39600)), Value((num(add(get(p_39637, NM(221), SITE(46066)), H6_39593)) - 1.4))}; call(at18_39587, undefined, t73829, uint32_t(3)); }), ({ const Value t73830[] = {p_39637, Value(f4696(p_39637, F7_39600)), add(add(get(p_39637, NM(221), SITE(46067)), H6_39593), Value(1.1))}; call(at18_39587, undefined, t73830, uint32_t(3)); }), ({ const Value t73831[] = {p_39637, Value((f4695(p_39637) + 0.3)), add(add(get(p_39637, NM(221), SITE(46068)), H6_39593), Value(1.1))}; call(at18_39587, undefined, t73831, uint32_t(3)); }), ({ const Value t73832[] = {G.LEDGE_4098, Value(0.8)}; call(G.sh_4103, undefined, t73832, uint32_t(2)); }), Value(3.0)}; invoke(t73826, NM(1437), SITE(46069), t73827, uint32_t(6)); }); });
}
}
double u0_39630 = Jmax(x02_39603, X_39629); double u1_39631 = Jmin(x12_39604, (X_39629 + G21_39592));
if (((u1_39631 - u0_39630) < 0.05)) {
continue;
}
Value a2_39632 = ({ const Value t73833 = sc_39585; ({ const Value t73834[] = {Value(u0_39630), out10_39588}; invoke(t73833, NM(194), SITE(46070), t73834, uint32_t(2)); }); }); Value b_39633 = ({ const Value t73835 = sc_39585; ({ const Value t73836[] = {Value(u1_39631), out10_39588}; invoke(t73835, NM(194), SITE(46071), t73836, uint32_t(2)); }); });
if ((s2_39627 == 1.0)) {
{
(void)({ Value t73838 = ({ const Value t73837[] = {G.GIRDER_4099, Value(0.5)}; call(G.sh_4103, undefined, t73837, uint32_t(2)); }); double t73839 = (num(H6_39593) - 1.4); double t73840 = (num(H6_39593) - 1.4); f4697(a2_39632, b_39633, t73838, F7_39600, Value(t73839), 0.0, Value(t73840), (-G.WIDE12_4094), L5_39586, at18_39587); });
}
} else {
if ((s2_39627 == 2.0)) {
(void)({ Value t73842 = ({ const Value t73841[] = {G.BRICK2_4097, Value(0.7)}; call(G.sh_4103, undefined, t73841, uint32_t(2)); }); f4697(a2_39632, b_39633, t73842, B13_39601, Value((-1.5)), 0.0, Value((num(H6_39593) - 1.4)), 0.0, L5_39586, at18_39587); });
}
}
}
} }
double T6_39606 = 36.0;
{ double X_39639 = (std::ceil(((num(S03_39594) - 0.000001) / T6_39606)) * T6_39606);
for (; less(Value(X_39639), S110_39595, 0); (void)(X_39639 = (X_39639 + T6_39606))) {
{
if (!f4698(X_39639, i0_39597, G21_39592, i1_39598)) {
continue;
}
Value p_39640 = ({ const Value t73844 = sc_39585; ({ const Value t73845[] = {Value(X_39639), out10_39588}; invoke(t73844, NM(194), SITE(46072), t73845, uint32_t(2)); }); }); Value y_39641 = H6_39593;
(void)({ const Value t73846 = sc_39585; ({ const Value t73847[] = {L5_39586, p_39640, at18_39587, Value((f4695(p_39640) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL8_4102, y_39641}; invoke(t73846, NM(1059), SITE(46073), t73847, uint32_t(9)); }); });
(void)({ const Value t73848 = sc_39585; ({ const Value t73849[] = {L5_39586, p_39640, at18_39587, Value((f4696(p_39640, F7_39600) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL8_4102, y_39641}; invoke(t73848, NM(1059), SITE(46074), t73849, uint32_t(9)); }); });
(void)({ const Value t73850 = sc_39585; ({ const Value t73851[] = {L5_39586, p_39640, at18_39587, Value(({ double t73852 = f4695(p_39640); (t73852 - (G.WIDE12_4094 / 2.0)); })), Value((G.WIDE12_4094 - 0.6)), Value(0.22), Value(0.16), G.STEEL8_4102, add(y_39641, Value(6.7))}; invoke(t73850, NM(1059), SITE(46075), t73851, uint32_t(9)); }); });
if (f4698((X_39639 + T6_39606), i0_39597, G21_39592, i1_39598)) {
{
Value n3_39642 = ({ const Value t73853 = sc_39585; ({ const Value t73854[] = {Value((X_39639 + T6_39606)), out10_39588}; invoke(t73853, NM(194), SITE(46076), t73854, uint32_t(2)); }); });
for (Walk t73855(G.TRACK3_4095); t73855.next();) { Value k_39643 = t73855.now();
for (Walk t73856(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t73856.next();) { const Value t73857 = listOf(t73856.now()); Value h5_39644 = element(t73857, 0.0); Value sag_39645 = element(t73857, 1.0);
(void)({ Value t73860 = ({ const Value t73858[] = {sc_39585, out10_39588, Value(X_39639), Value((f4695(p_39640) - num(k_39643))), add(add(get(p_39640, NM(221), SITE(46077)), y_39641), h5_39644)}; call(G.place5_4092, undefined, t73858, uint32_t(5)); }); f4686(V5_39590, t73860, ({ const Value t73859[] = {sc_39585, out10_39588, Value((X_39639 + T6_39606)), Value((f4695(n3_39642) - num(k_39643))), add(add(get(n3_39642, NM(221), SITE(46078)), y_39641), h5_39644)}; call(G.place5_4092, undefined, t73859, uint32_t(5)); }), sag_39645, 4.0); });
}
}
}
}
}
} }
{ double X_39646 = (std::ceil((num(S03_39594) / 50.0)) * 50.0);
for (; less(Value(X_39646), S110_39595, 0); (void)(X_39646 = (X_39646 + 50.0))) {
if ((({ double t73862 = (X_39646 + 50.0); less(Value(t73862), get(q2_39589, NM(126), SITE(46079)), 1); }) && ({ double t73863 = X_39646; less(Value(t73863), get(q2_39589, NM(127), SITE(46080)), 0); }))) {
(void)({ const Value t73864 = get(out10_39588, NM(418), SITE(46081)); ({ const Value t73865[] = {made(SHAPE(697), {TX(2107), Value(X_39646), Value(X_39646), Value((-1.0)), Value(1.0), made(SHAPE(432), {Value(47.0), Value(function(w4699, "draw", 1, {}, 2))})})}; invoke(t73864, NM(2), SITE(46082), t73865, uint32_t(1)); }); });
}
} }
Value h4_39608 = Value(array()); Value lat2_39609 = Value(array());
{ Value X_39648 = S03_39594;
for (; ({ Value t73868 = X_39648; less(t73868, add(S110_39595, Value(0.1)), 2); }); (void)(X_39648 = ({ Value t73866 = X_39648; add(t73866, Value(G.PACE4_4096)); }))) {
{
Value p_39649 = ({ const Value t73869 = sc_39585; ({ const Value t73870[] = {X_39648, out10_39588}; invoke(t73869, NM(194), SITE(46083), t73870, uint32_t(2)); }); });
(void)({ const Value t73871 = h4_39608; ({ const Value t73872[] = {add(add(get(p_39649, NM(221), SITE(46084)), H6_39593), Value(0.3))}; invoke(t73871, NM(2), SITE(46085), t73872, uint32_t(1)); }); });
(void)({ const Value t73873 = lat2_39609; ({ const Value t73874[] = {Value(f4695(p_39649))}; invoke(t73873, NM(2), SITE(46086), t73874, uint32_t(1)); }); });
}
} }
(void)({ const Value t73875 = get(out10_39588, NM(418), SITE(46087)); ({ const Value t73876[] = {made(SHAPE(698), {TX(2340), S03_39594, Value(true), Value(true), made(SHAPE(699), {Value(true), Value(true), add(TX(343), get(q2_39589, NM(126), SITE(46088))), get(q2_39589, NM(126), SITE(46089)), get(q2_39589, NM(127), SITE(46090)), Value((i0_39597 * G21_39592)), Value((i1_39598 * G21_39592)), G.TRACK3_4095, h4_39608, lat2_39609})})}; invoke(t73875, NM(2), SITE(46091), t73876, uint32_t(1)); }); });
return undefined;
}
// B13 117766
double f4696(Value p_39612, Value F7_39600) { Globals& G = *now_; 
return ({ double t73879 = f4695(p_39612); (t73879 - G.WIDE12_4094); });
}
Value w4696(const Call& c) { (void)c; const Value F7_39600 = c.fn->held_()[0]; return Value(f4696(c[0], F7_39600)); }
// function 121106
Value w4759(const Call& c) { (void)c;   const double reach9_40001 = num(c.fn->held_()[0]); const Value plan9_39992 = c.fn->held_()[1]; const Value from3_39994 = c.fn->held_()[2]; const Value len3_39993 = c.fn->held_()[3];  Value dir_40012 = c[0]; 
Value l_40013 = Value(array());
{ double d_40014 = 0.0;
for (; (d_40014 < reach9_40001); (void)(d_40014 = (d_40014 + 0.5))) {
(void)({ const Value t74297 = l_40013; ({ const Value t74298[] = {Value(std::fabs(({ Value t74303 = ({ const Value t74299[] = {({ Value t74300 = (less(dir_40012, Value(0.0), 1) ? from3_39994 : len3_39993); add(t74300, Value((num(dir_40012) * (d_40014 + 0.5)))); })}; call(plan9_39992, undefined, t74299, uint32_t(1)); }); (num(t74303) - num(({ const Value t74301[] = {({ Value t74302 = (less(dir_40012, Value(0.0), 1) ? from3_39994 : len3_39993); add(t74302, Value((num(dir_40012) * d_40014))); })}; call(plan9_39992, undefined, t74301, uint32_t(1)); }))); })))}; invoke(t74297, NM(2), SITE(46326), t74298, uint32_t(1)); }); });
} }
return l_40013;
}
// function 121364
Value w4816(const Call& c) { (void)c;     Value a2_40310 = c[0]; Value c2_40311 = c[1]; 
return ({ double t74716 = (num(a2_40310) * 7.0); add(Value(t74716), ({ const Value t74714 = c2_40311; ({ const Value t74715[] = {Value(0.0)}; invoke(t74714, NM(172), SITE(46595), t74715, uint32_t(1)); }); })); });
}
// f3 121879
Value w4912(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 121933
Value w4927(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_40389 = c.fn->held_()[0]; const Value O2_40645 = c.fn->held_()[1];  Value z_40876 = c[0]; 
return (less(z_40876, element(({ const Value t76196 = get(E2_40389, NM(846), SITE(47411)); ({ const Value t76197[] = {Value((-1.0))}; invoke(t76196, NM(54), SITE(47412), t76197, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_40389, NM(227), SITE(47410))) ? ({ const Value t76191[] = {get(E2_40389, NM(227), SITE(47407)), z_40876}; call(G.line4_4187, undefined, t76191, uint32_t(2)); }) : Value(({ Value t76195 = ({ const Value t76192[] = {get(E2_40389, NM(846), SITE(47408)), z_40876}; call(G.line4_4187, undefined, t76192, uint32_t(2)); }); Jmax(num(t76195), num(element(({ const Value t76193 = O2_40645; ({ const Value t76194[] = {Value(Jmax(1.0, num(z_40876)))}; invoke(t76193, NM(54), SITE(47409), t76194, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// function 122018
Value w4950(const Call& c) { Globals& G = *now_; (void)c;   const Value l_40997 = c.fn->held_()[0]; const double X_40994 = num(c.fn->held_()[1]); const Value w0_40995 = c.fn->held_()[2]; const Value p_40992 = c.fn->held_()[3]; const Value w1_40996 = c.fn->held_()[4];  const Value t76269 = listOf(c[0]); Value z_41016 = element(t76269, 0.0); Value t_41017 = element(t76269, 1.0); Value i_41018 = c[1]; 
Value u_41019 = element(l_40997, Jmax(0.0, (num(i_41018) - 1.0))); Value v_41020 = element(l_40997, ({ double t76270 = (num(lengthOf(l_40997, SITE(47439))) - 1.0); Jmin(t76270, num(add(i_41018, Value(1.0)))); })); double k_41021 = ({ double t76273 = ({ Value t76271 = element(v_41020, 1.0); (num(t76271) - num(element(u_41019, 1.0))); }); (t76273 / Jmax(0.1, ({ Value t76272 = element(v_41020, 0.0); (num(t76272) - num(element(u_41019, 0.0))); }))); }); Value o_41022 = listed({listed({listed({add(Value(X_40994), w0_40995), get(p_40992, NM(8), SITE(47440)), z_41016}), ({ const Value t76274[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4188, undefined, t76274, uint32_t(1)); })})});
{ double e_41023 = 0.0;
for (; (e_41023 <= 6.0); (e_41023 = (e_41023 + 1.0))) {
{
double A3_41024 = (((e_41023 / 6.0) * M_PI) / 2.0);
(void)({ const Value t76276 = o_41022; ({ const Value t76277[] = {listed({listed({Value(({ double t76279 = ({ Value t76278 = add(Value(X_40994), w1_40996); (num(t76278) - num(get(p_40992, NM(158), SITE(47441)))); }); (t76279 + (num(get(p_40992, NM(158), SITE(47442))) * std::cos(A3_41024))); })), Value(({ double t76281 = ({ double t76280 = (num(t_41017) - 1.0); (t76280 - num(get(p_40992, NM(158), SITE(47443)))); }); (t76281 + (num(get(p_40992, NM(158), SITE(47444))) * std::sin(A3_41024))); })), z_41016}), ({ const Value t76282[] = {listed({Value(std::cos(A3_41024)), Value(std::sin(A3_41024)), Value(((-k_41021) * std::sin(A3_41024)))})}; call(G.norm2_4188, undefined, t76282, uint32_t(1)); })})}; invoke(t76276, NM(2), SITE(47445), t76277, uint32_t(1)); }); });
}
} }
(void)({ const Value t76283 = o_41022; ({ const Value t76284[] = {listed({listed({Value((X_40994 + ((num(w1_40996) - num(get(p_40992, NM(158), SITE(47446)))) * 0.5))), Value((num(t_41017) - 0.25)), z_41016}), ({ const Value t76285[] = {listed({Value(0.05), Value(1.0), Value((-k_41021))})}; call(G.norm2_4188, undefined, t76285, uint32_t(1)); })}), listed({listed({Value(X_40994), t_41017, z_41016}), ({ const Value t76286[] = {listed({Value(0.0), Value(1.0), Value((-k_41021))})}; call(G.norm2_4188, undefined, t76286, uint32_t(1)); })})}; invoke(t76283, NM(2), SITE(47447), t76284, uint32_t(2)); }); });
{ double e_41025 = (num(lengthOf(o_41022, SITE(47448))) - 2.0);
for (; (e_41025 >= 0.0); (e_41025 = (e_41025 - 1.0))) {
(void)({ const Value t76288 = o_41022; ({ const Value t76289[] = {listed({listed({Value(((2.0 * X_40994) - num(element(element(element(o_41022, e_41025), 0.0), 0.0)))), element(element(element(o_41022, e_41025), 0.0), 1.0), z_41016}), listed({Value((-num(element(element(element(o_41022, e_41025), 1.0), 0.0)))), element(element(element(o_41022, e_41025), 1.0), 1.0), element(element(element(o_41022, e_41025), 1.0), 2.0)})})}; invoke(t76288, NM(2), SITE(47449), t76289, uint32_t(1)); }); });
} }
return o_41022;
}
// function 122815
Value w5031(const Call& c) { (void)c;     Value p_41490 = c[0]; 
return element(p_41490, 1.0);
}
// digs 125167
Value f5063(Value P15_41625, double back6_41626) { Globals& G = *now_; 
{
Value t_41630 = ({ const Value t77039[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx3_4223, undefined, t77039, uint32_t(5)); });
(void)({ const Value t77040 = P15_41625; ({ const Value t77041[] = {t_41630, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t77040, NM(127), SITE(47781), t77041, uint32_t(2)); }); });
{ double y_41631 = 122.0;
for (; (y_41631 < 190.0); (void)(y_41631 = (y_41631 + 10.0))) {
(void)({ const Value t77043 = P15_41625; ({ const Value t77044[] = {glue({TX(2659), Value(y_41631), TX(2660), Value(y_41631)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t77043, NM(579), SITE(47782), t77044, uint32_t(4)); }); });
} }
}
(void)({ const Value t77045 = P15_41625; ({ const Value t77046[] = {({ const Value t77047[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx3_4223, undefined, t77047, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t77045, NM(202), SITE(47783), t77046, uint32_t(2)); }); });
(void)({ const Value t77048 = P15_41625; ({ const Value t77049[] = {({ const Value t77050[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx3_4223, undefined, t77050, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t77048, NM(202), SITE(47784), t77049, uint32_t(2)); }); });
Value b_41627 = (truthy(back6_41626) ? ({ const Value t77051[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx3_4223, undefined, t77051, uint32_t(5)); }) : ({ const Value t77052[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx3_4223, undefined, t77052, uint32_t(5)); }));
(void)({ const Value t77053 = P15_41625; ({ const Value t77054[] = {b_41627, TX(403)}; invoke(t77053, NM(202), SITE(47785), t77054, uint32_t(2)); }); });
(void)({ const Value t77055 = P15_41625; ({ const Value t77056[] = {b_41627, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t77055, NM(266), SITE(47786), t77056, uint32_t(4)); }); });
(void)({ const Value t77057 = P15_41625; ({ const Value t77058[] = {b_41627, Value(0.7), TX(2629), Value(0.7)}; invoke(t77057, NM(204), SITE(47787), t77058, uint32_t(4)); }); });
double x_41628 = (truthy(back6_41626) ? (-1.0) : 1.0); Value c2_41629 = ({ const Value t77059[] = {Value(Jmin((x_41628 * 16.0), (x_41628 * 92.0))), Value(236.0), Value(Jmax((x_41628 * 16.0), (x_41628 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx3_4223, undefined, t77059, uint32_t(5)); });
(void)({ const Value t77060 = P15_41625; ({ const Value t77061[] = {c2_41629, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t77060, NM(202), SITE(47788), t77061, uint32_t(2)); }); });
(void)({ const Value t77062[] = {P15_41625, ({ const Value t77063[] = {Value(Jmin((x_41628 * 22.0), (x_41628 * 86.0))), Value(242.0), Value(Jmax((x_41628 * 22.0), (x_41628 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx3_4223, undefined, t77063, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_4266, undefined, t77062, uint32_t(5)); });
if (truthy(back6_41626)) {
{
(void)({ const Value t77064[] = {P15_41625, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_4286, undefined, t77064, uint32_t(6)); });
(void)({ const Value t77065 = P15_41625; ({ const Value t77066[] = {({ const Value t77067[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx3_4223, undefined, t77067, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t77065, NM(202), SITE(47789), t77066, uint32_t(3)); }); });
}
} else {
{
Value a2_41632 = TX(2661);
(void)({ const Value t77068 = P15_41625; ({ const Value t77069[] = {a2_41632, TX(403)}; invoke(t77068, NM(202), SITE(47790), t77069, uint32_t(2)); }); });
(void)({ const Value t77070 = P15_41625; ({ const Value t77071[] = {a2_41632, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t77070, NM(266), SITE(47791), t77071, uint32_t(4)); }); });
(void)({ const Value t77072 = P15_41625; ({ const Value t77073[] = {a2_41632, Value(0.6), TX(2629), Value(0.6)}; invoke(t77072, NM(204), SITE(47792), t77073, uint32_t(4)); }); });
(void)({ const Value t77074 = P15_41625; ({ const Value t77075[] = {TX(2662), Value(5.0), TX(2655), Value(1.0)}; invoke(t77074, NM(204), SITE(47793), t77075, uint32_t(4)); }); });
Value k_41633 = ({ const Value t77076[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_4222, undefined, t77076, uint32_t(4)); });
(void)({ const Value t77077 = P15_41625; ({ const Value t77078[] = {k_41633, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t77077, NM(202), SITE(47794), t77078, uint32_t(2)); }); });
(void)({ const Value t77079 = P15_41625; ({ const Value t77080[] = {k_41633, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.08)})})}; invoke(t77079, NM(266), SITE(47795), t77080, uint32_t(4)); }); });
{ double i_41634 = 0.0;
for (; (i_41634 < 5.0); (i_41634 = (i_41634 + 1.0))) {
(void)({ const Value t77082 = P15_41625; ({ const Value t77083[] = {({ const Value t77084[] = {listed({Value(((-58.0) + (i_41634 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_41634 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_41634 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_41634 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_4222, undefined, t77084, uint32_t(4)); }), TX(2655)}; invoke(t77082, NM(202), SITE(47796), t77083, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// add11 139930
Value f5099(Value side8_41874, Value ends4_41875, Value body4_41876, Value trim_41877, Value o_41878, double mid5_41879, Value n3_41880, Value gl_41865, Value q2_41866, Value out10_41867) { Globals& G = *now_; 
Value sh3_41881 = ({ const Value t77747[] = {gl_41865, made(SHAPE(749), {side8_41874, ends4_41875, body4_41876, trim_41877, get(q2_41866, NM(34), SITE(48102)), o_41878})}; call(G.shape10_7760, undefined, t77747, uint32_t(2)); });
(void)eraseName(sh3_41881, NM(508));
(void)({ const Value t77749 = ({ const Value t77748 = get(get(sh3_41881, NM(1440), SITE(48103)), NM(50), SITE(48104)); !t77748.none() ? t77748 : get(sh3_41881, NM(1440), SITE(48105)); }); set(sh3_41881, NM(1440), t77749, SITE(48106)); t77749; });
(void)({ const Value t77751 = ({ const Value t77750 = get(get(sh3_41881, NM(1397), SITE(48107)), NM(50), SITE(48108)); !t77750.none() ? t77750 : get(sh3_41881, NM(1397), SITE(48109)); }); set(sh3_41881, NM(1397), t77751, SITE(48110)); t77751; });
(void)({ const double t77752 = mid5_41879; set(sh3_41881, NM(433), Value(t77752), SITE(48111)); t77752; });
(void)({ const Value t77753 = n3_41880; set(sh3_41881, NM(146), t77753, SITE(48112)); t77753; });
(void)({ const Value t77754 = get(ends4_41875, NM(778), SITE(48113)); set(sh3_41881, NM(778), t77754, SITE(48114)); t77754; });
(void)({ const Value t77755 = out10_41867; ({ const Value t77756[] = {sh3_41881}; invoke(t77755, NM(2), SITE(48115), t77756, uint32_t(1)); }); });
return undefined;
}
// function 140487
Value w5110(const Call& c) { (void)c;   const Value top3_41896 = c.fn->held_()[0]; const Value c2_41914 = c.fn->held_()[1];  Value i_41915 = c[0]; 
return (less(i_41915, lengthOf(top3_41896, SITE(48145)), 0) ? c2_41914 : lengthOf(top3_41896, SITE(48144)));
}
// sellengine 164895
Value w5459(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_43779 = c.fn->held_()[0]; const Value need3_43750 = c.fn->held_()[1]; Box* pay3_43747 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_43746 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_43773 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_43774 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_44097 = c[0]; Value eid_44098 = c[1]; 
(void)({ const Value t82053[] = {s2_44097}; call(free4_43779, undefined, t82053, uint32_t(1)); });
Value e_44099 = ({ const Value t82054 = f5413(s2_44097); ({ const Value t82055[] = {Value(function(w5460, "", 1, {eid_44098}, 2))}; invoke(t82054, NM(381), SITE(51521), t82055, uint32_t(1)); }); });
(void)({ const Value t82056[] = {e_44099, TX(3161)}; call(need3_43750, undefined, t82056, uint32_t(2)); });
Value v_44100 = f5432(e_44099, round53_43774);
(void)({ const Value t82057[] = {s2_44097, v_44100, TX(3156)}; call(pay3_43747->v, undefined, t82057, uint32_t(3)); });
(void)({ Value t82061 = get(s2_44097, NM(683), SITE(51523)); ({ const Value t82060 = ({ const Value t82058 = f5413(s2_44097); ({ const Value t82059[] = {Value(function(w5461, "", 1, {e_44099}, 2))}; invoke(t82058, NM(53), SITE(51522), t82059, uint32_t(1)); }); }); set(t82061, NM(2143), t82060, SITE(51524)); t82060; }); });
(void)({ const Value t82062[] = {s2_44097, glue({TX(3175), get(({ Value t82063 = G.KITS_126; element(t82063, get(e_44099, NM(164), SITE(51525))); }), NM(101), SITE(51526)), TX(3176), ({ const Value t82064[] = {v_44100}; call(money2_43773->v, undefined, t82064, uint32_t(1)); }), TX(3177)})}; call(note2_43746->v, undefined, t82062, uint32_t(2)); });
return undefined;
}
// answer3 166149
Value f5494(Value s2_44199, Value id_44200, Value k_44201, Box* ctx_44161, Value D10_44159, Box* n3_44160) { Globals& G = *now_; 
Value c2_44202 = element(G.SCENES_5414, id_44200); Value x_44203 = f5510(s2_44199, n3_44160, D10_44159); bool was_44204 = !!truthy(get(get(s2_44199, NM(2156), SITE(51707)), NM(49), SITE(51708)));
if ((equal(id_44200, TX(3209)) || equal(id_44200, TX(672)))) {
(void)({ Value t82242 = get(x_44203, NM(202), SITE(51709)); ({ const double t82241 = (equal(id_44200, TX(3209)) ? 1.0 : 0.0); set(t82242, NM(299), Value(t82241), SITE(51710)); t82241; }); });
}
(void)({ const Value t82243 = k_44201; put(get(x_44203, NM(248), SITE(51711)), id_44200, t82243); t82243; });
(void)({ Value t82245; t82245 = ({ const Value t82246 = c2_44202; const Value t82247 = get(t82246, NM(2149), SITE(51712)); if (t82247.none()) goto L82244; ({ const Value t82248[] = {x_44203, k_44201, D10_44159}; call(t82247, t82246, t82248, uint32_t(3)); }); }); L82244: t82245; });
(void)({ const Value t82249 = D10_44159; ({ const Value t82250[] = {s2_44199, ({ const Value t82251 = c2_44202; ({ const Value t82252[] = {x_44203, k_44201, Value(was_44204)}; invoke(t82251, NM(2091), SITE(51713), t82252, uint32_t(3)); }); })}; invoke(t82249, NM(516), SITE(51714), t82250, uint32_t(2)); }); });
(void)({ const Value t82253 = TX(2); set(get(s2_44199, NM(2156), SITE(51715)), NM(2121), t82253, SITE(51716)); t82253; });
return undefined;
}
Value w5494(const Call& c) { (void)c; Box* ctx_44161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_44159 = c.fn->held_()[1]; Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5494(c[0], c[1], c[2], ctx_44161, D10_44159, n3_44160)); }
// function 166074
Value w5512(const Call& c) { (void)c;     Value a2_44260 = c[0]; Value b_44261 = c[1]; 
return Value(({ Value t82399 = element(a2_44260, 1.0); (num(t82399) - num(element(b_44261, 1.0))); }));
}
// function 166985
Value w5603(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_44605 = c.fn->held_()[0]; const Value s2_44604 = c.fn->held_()[1];  Value id_44607 = c[0]; 
return ({ const Value t83266 = ({ const Value t83262 = get(element(G.RIVALS_5516, id_44607), NM(2258), SITE(52673)); ({ const Value t83263[] = {cls_44605}; invoke(t83262, NM(306), SITE(52674), t83263, uint32_t(1)); }); }); !truthy(t83266) ? t83266 : Value(({ Value t83265 = get(element(get(s2_44604, NM(2125), SITE(52675)), id_44607), NM(590), SITE(52676)); less(t83265, ({ const Value t83264[] = {s2_44604}; call(G.stamp2_5566, undefined, t83264, uint32_t(1)); }), 2); })); });
}
// function 167149
Value w5631(const Call& c) { (void)c;   const Value trip4_44664 = c.fn->held_()[0];  Value x_44695 = c[0]; 
return Value(({ Value t83692 = get(x_44695, NM(50), SITE(53036)); equal(t83692, Value(num(get(trip4_44664, NM(2092), SITE(53037))))); }));
}
// function 168645
Value w5707(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_44927 = c.fn->held_()[0]; const Value s2_44922 = c.fn->held_()[1];  Value id_44951 = c[0]; 
return ({ const Value t84548 = ({ const Value t84544 = get(q2_44927, NM(1503), SITE(53813)); ({ const Value t84545[] = {get(element(G.RIVALS_5516, id_44951), NM(141), SITE(53814))}; invoke(t84544, NM(306), SITE(53815), t84545, uint32_t(1)); }); }); !truthy(t84548) ? t84548 : Value(({ Value t84547 = get(element(get(s2_44922, NM(2125), SITE(53816)), id_44951), NM(590), SITE(53817)); less(t84547, ({ const Value t84546[] = {s2_44922}; call(G.stamp2_5566, undefined, t84546, uint32_t(1)); }), 2); })); });
}
// function 169488
Value w5787(const Call& c) { (void)c;     Value x_45261 = c[0]; Value y_45262 = c[1]; 
return Value(({ double t86028 = f5594(x_45261, undefined, undefined); (t86028 - f5594(y_45262, undefined, undefined)); }));
}
// function 169491
Value w5796(const Call& c) { (void)c;     Value x_45274 = c[0]; Value y_45275 = c[1]; 
return Value(({ Value t86082 = ({ const Value t86078 = regex(TX(3935), ""); ({ const Value t86079[] = {x_45274}; invoke(t86078, NM(231), SITE(55411), t86079, uint32_t(1)); }); }); (num(t86082) - num(({ const Value t86080 = regex(TX(3935), ""); ({ const Value t86081[] = {y_45275}; invoke(t86080, NM(231), SITE(55412), t86081, uint32_t(1)); }); }))); }));
}
// function 169556
Value w5823(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45317 = c.fn->held_()[0];  Value c2_45322 = c[0]; 
return (truthy(get(c2_45322, NM(1093), SITE(55531))) ? ({ const Value t86184[] = {s2_45317, c2_45322}; call(G.guard_5711, undefined, t86184, uint32_t(2)); }) : c2_45322);
}
// function 170738
Value w5904(const Call& c) { Globals& G = *now_; (void)c;     Value p3_45615 = c[0]; 
return ({ const Value t86879[] = {p3_45615, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1739), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(4129), TX(2)})})}; call(G.tins_1934, undefined, t86879, uint32_t(2)); });
}
// function 171668
Value w5969(const Call& c) { (void)c;     Value q2_45888 = c[0]; 
return listed({get(q2_45888, NM(50), SITE(56278)), q2_45888});
}
// function 172046
Value w6002(const Call& c) { (void)c;   const Value s2_45892 = c.fn->held_()[0];  Value p2_45995 = c[0]; 
(void)({ const Value t87708 = p2_45995; ({ const Value t87709[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t87708, NM(341), SITE(56450), t87709, uint32_t(3)); }); });
{ double r_45996 = 0.0;
for (; (r_45996 < 5.0); (r_45996 = (r_45996 + 1.0))) {
{ double c2_45997 = 0.0;
for (; ({ double t87712 = c2_45997; (t87712 < (6.0 - double(i32(r_45996) & i32(1.0)))); }); (c2_45997 = (c2_45997 + 1.0))) {
if (({ double t87715 = ({ double t87713 = (r_45996 * 6.0); (t87713 + c2_45997); }); (t87715 < (28.0 - num(({ const Value t87714 = get(s2_45892, NM(2208), SITE(56451)); truthy(t87714) ? t87714 : Value(0.0); })))); })) {
(void)({ const Value t87716 = p2_45995; ({ const Value t87717[] = {Value(({ double t87718 = (0.07 + (c2_45997 * 0.122)); (t87718 + (truthy(double(i32(r_45996) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_45996 * 0.105))), Value(0.058), ({ Value t87720 = listed({TX(4326), TX(4327), TX(4328)}); element(t87720, Jmod(({ double t87719 = r_45996; (t87719 + c2_45997); }), 3.0)); }), TX(4329), Value(0.014)}; invoke(t87716, NM(143), SITE(56452), t87717, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 172971
Value w6077(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p2_46279 = c[0]; 
(void)({ const Value t88510 = p2_46279; ({ const Value t88511[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t88512[] = {TX(4109)}; call(dim15_46179, undefined, t88512, uint32_t(1)); }), Value(0.04)}; invoke(t88510, NM(204), SITE(56860), t88511, uint32_t(3)); }); });
(void)({ const Value t88513 = p2_46279; ({ const Value t88514[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t88515[] = {TX(4109)}; call(dim15_46179, undefined, t88515, uint32_t(1)); }), Value(0.04)}; invoke(t88513, NM(204), SITE(56861), t88514, uint32_t(3)); }); });
(void)({ const Value t88516 = p2_46279; ({ const Value t88517[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t88518[] = {TX(4428)}; call(dim15_46179, undefined, t88518, uint32_t(1)); }), G.INK12_5867, Value(0.02)}; invoke(t88516, NM(158), SITE(56862), t88517, uint32_t(7)); }); });
(void)({ const Value t88519 = p2_46279; ({ const Value t88520[] = {TX(4429), Value(0.4), Value(1.06), Value(0.1), TX(4430)}; invoke(t88519, NM(153), SITE(56863), t88520, uint32_t(5)); }); });
(void)({ const Value t88521 = p2_46279; ({ const Value t88522[] = {TX(4431), Value(0.4), Value(0.9), Value(0.07), TX(4430)}; invoke(t88521, NM(153), SITE(56864), t88522, uint32_t(5)); }); });
(void)({ const Value t88523 = p2_46279; ({ const Value t88524[] = {TX(4432), Value(0.4), Value(0.77), Value(0.07), TX(4430)}; invoke(t88523, NM(153), SITE(56865), t88524, uint32_t(5)); }); });
(void)({ const Value t88525 = p2_46279; ({ const Value t88526[] = {TX(4433), Value(0.4), Value(0.64), Value(0.07), TX(4383)}; invoke(t88525, NM(153), SITE(56866), t88526, uint32_t(5)); }); });
return undefined;
}
// function 174821
Value w6204(const Call& c) { (void)c;   const Value t_46606 = c.fn->held_()[0]; const Value X_46602 = c.fn->held_()[1]; const Value u_46607 = c.fn->held_()[2];  Value p_46611 = c[0]; 
if (less(t_46606, Value(12.2), 1)) {
(void)({ const Value t89656 = p_46611; ({ const Value t89657[] = {add(X_46602, Value(1.5)), Value(0.0), Value(function(w6205, "", 1, {}, 2))}; invoke(t89656, NM(419), SITE(57441), t89657, uint32_t(3)); }); });
} else {
(void)({ const Value t89658 = p_46611; ({ const Value t89659[] = {X_46602, Value(0.19), Value(function(w6206, "", 1, {u_46607, t_46606}, 2))}; invoke(t89658, NM(419), SITE(57442), t89659, uint32_t(3)); }); });
}
return undefined;
}
// function 175565
Value w6377(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47193 = c.fn->held_()[0]; const Value n3_47194 = c.fn->held_()[1]; const Value nx_47219 = c.fn->held_()[2]; const double wait_47202 = num(c.fn->held_()[3]); const Value r_47199 = c.fn->held_()[4]; const Value c2_47192 = c.fn->held_()[5];  Value p2_47232 = c[0]; 
return ({ const Value t90741[] = {p2_47232, get(G21_47193, NM(141), SITE(58205)), n3_47194, Value(((-(num(nx_47219) - wait_47202)) / num(r_47199))), get(c2_47192, NM(1185), SITE(58206))}; call(G.wheel4_1895, undefined, t90741, uint32_t(5)); });
}
// function 175592
Value w6383(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47257 = c.fn->held_()[0]; const Value old3_47259 = c.fn->held_()[1]; const double fl_47256 = num(c.fn->held_()[2]); const double R5_47253 = num(c.fn->held_()[3]); const Value ox_47261 = c.fn->held_()[4]; const Value oy_47262 = c.fn->held_()[5]; const Value mx_47254 = c.fn->held_()[6]; const Value hx7_47251 = c.fn->held_()[7]; const Value put7_47260 = c.fn->held_()[8]; const Value hy2_47252 = c.fn->held_()[9]; const Value w_47249 = c.fn->held_()[10]; const Value G21_47247 = c.fn->held_()[11]; const Value n3_47248 = c.fn->held_()[12]; const Value c2_47246 = c.fn->held_()[13];  Value p_47264 = c[0]; 
if (less(t_47257, Value(1.4), 3)) {
{
if (less(old3_47259, Value(0.9), 1)) {
(void)({ const Value t90803 = p_47264; ({ const Value t90804[] = {Value(fl_47256), Value(0.0), Value(function(w6384, "", 1, {Value(R5_47253)}, 2))}; invoke(t90803, NM(419), SITE(58238), t90804, uint32_t(3)); }); });
}
(void)({ const Value t90805 = p_47264; ({ const Value t90806[] = {ox_47261, (less(old3_47259, Value(0.97), 1) ? Value(0.02) : oy_47262), Value(function(w6385, "", 1, {Value(R5_47253)}, 2)), Value(0.0), Value(1.0), Value((less(old3_47259, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t90805, NM(419), SITE(58239), t90806, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t90807[] = {t_47257, Value(2.05), Value(2.7)}; call(G.on8_5997, undefined, t90807, uint32_t(3)); }))) {
(void)({ const Value t90808 = p_47264; ({ const Value t90809[] = {({ const Value t90810[] = {Value((num(mx_47254) - 0.32)), hx7_47251, put7_47260}; call(G.mix27_5992, undefined, t90810, uint32_t(3)); }), ({ const Value t90811[] = {Value(0.5), hy2_47252, put7_47260}; call(G.mix27_5992, undefined, t90811, uint32_t(3)); }), Value(function(w6386, "", 1, {Value(R5_47253)}, 2))}; invoke(t90808, NM(419), SITE(58240), t90809, uint32_t(3)); }); });
}
(void)({ const Value t90812 = p_47264; ({ const Value t90813[] = {Value(((num(hx7_47251) - num(get(w_47249, NM(158), SITE(58241)))) - 1.02)), Value(0.0), Value(function(w6387, "", 1, {w_47249, G21_47247, n3_47248, c2_47246}, 2))}; invoke(t90812, NM(419), SITE(58242), t90813, uint32_t(3)); }); });
if (less(t_47257, Value(4.4), 1)) {
(void)({ const Value t90814 = p_47264; ({ const Value t90815[] = {hx7_47251, hy2_47252, Value((R5_47253 * 0.7)), Value(((-1.0) + (num(t_47257) * 9.0))), Value((1.0 + (num(t_47257) * 9.0))), TX(4773), Value(0.02)}; invoke(t90814, NM(196), SITE(58243), t90815, uint32_t(7)); }); });
}
return undefined;
}
// at 175698
Value w6413(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_47357 = truthy(c.fn->held_()[0]); const double y02_47359 = num(c.fn->held_()[1]); const double y12_47360 = num(c.fn->held_()[2]); const Value what_47352 = c.fn->held_()[3]; const Value c2_47351 = c.fn->held_()[4]; const Value mx_47361 = c.fn->held_()[5]; const double dir_47362 = num(c.fn->held_()[6]); const double F7_47356 = num(c.fn->held_()[7]); const Value X_47358 = c.fn->held_()[8]; const double up6_47355 = num(c.fn->held_()[9]); const bool lift6_47354 = truthy(c.fn->held_()[10]); const Value G21_47353 = c.fn->held_()[11];  Value t_47364 = c[0]; 
double down5_47365 = ({ Value t90963 = ({ const Value t90959[] = {t_47364, Value(0.8), Value(1.9)}; call(G.S21_5996, undefined, t90959, uint32_t(3)); }); (num(t90963) * (1.0 - (engine3_47357 ? 0.0 : ({ double t90962 = (0.5 * num(({ const Value t90960[] = {t_47364, Value(3.34), Value(3.66)}; call(G.S21_5996, undefined, t90960, uint32_t(3)); }))); (t90962 + (0.5 * num(({ const Value t90961[] = {t_47364, Value(3.78), Value(4.12)}; call(G.S21_5996, undefined, t90961, uint32_t(3)); })))); })))); }); Value y_47366 = ({ const Value t90964[] = {Value(y02_47359), Value(y12_47360), Value(down5_47365)}; call(G.mix27_5992, undefined, t90964, uint32_t(3)); }); Value show4_47367 = ({ const bool t90966 = equal(what_47352, TX(2969)); !t90966 ? Value(t90966) : ({ const Value t90965[] = {t_47364, Value(1.95), Value(3.25)}; call(G.on8_5997, undefined, t90965, uint32_t(3)); }); }); bool fresh5_47368 = less(t_47364, Value(2.6), 1); Value m3_47369 = ({ Value t90967 = get(c2_47351, NM(731), SITE(58330)); Value t90968 = listed({listed({Value(0.0), mx_47361, TX(373), made(SHAPE(169), {TX(4206)})}), listed({Value(0.85), mx_47361, TX(4356)}), listed({Value((equal(what_47352, TX(2969)) ? 1.95 : 2.2)), mx_47361, TX(70), made(SHAPE(169), {TX(1131)})}), listed({Value(3.3), mx_47361, TX(4356)}), listed({Value(4.2), mx_47361, (engine3_47357 ? TX(1113) : TX(373)), (engine3_47357 ? Value(object()) : made(SHAPE(169), {TX(4206)}))})}); f5930(t_47364, t90967, t90968, made(SHAPE(1093), {Value(dir_47362), Value(F7_47356)})); });
if ((engine3_47357 && less(t_47364, Value(4.2), 1))) {
} else {
if ((less(t_47364, Value(0.85), 0) || less(t_47364, Value(4.2), 1))) {
{
double e_47370 = (Jmin((y02_47359 + 0.06), (F7_47356 + 1.9)) + (0.035 * num(({ const Value t90969[] = {t_47364, Value((less(t_47364, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5773, undefined, t90969, uint32_t(2)); }))));
(void)f5931(m3_47369, Value((num(X_47358) - (dir_47362 * 0.22))), Value(e_47370), undefined);
}
} else {
if (!truthy(show4_47367)) {
(void)({ double t90970 = (num(X_47358) - (dir_47362 * (engine3_47357 ? 0.42 : 0.34))); Value t90971 = add(y_47366, Value(0.14)); f5931(m3_47369, Value(t90970), t90971, made(SHAPE(981), {Value(1.0)})); });
} else {
{
(void)f5931(m3_47369, add(mx_47361, Value((dir_47362 * 0.34))), Value((F7_47356 + 1.42)), undefined);
(void)({ const Value t90972 = null; set(m3_47369, NM(58), t90972, SITE(58331)); t90972; });
}
}
}
}
return made(SHAPE(1103), {made(SHAPE(1104), {Value(up6_47355), Value(0.0)}), Value((lift6_47354 ? up6_47355 : 0.0)), Value(!lift6_47354), Value(array()), listed({m3_47369}), listed({Value(function(w6414, "", 1, {X_47358, Value(F7_47356), y_47366, Value(engine3_47357), G21_47353, Value(down5_47365), show4_47367, mx_47361, Value(dir_47362), Value(fresh5_47368)}, 2))})});
}
// function 175727
Value w6422(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47381 = c.fn->held_()[0];  Value p2_47390 = c[0]; 
return ({ const Value t91014[] = {p2_47390, made(SHAPE(1099), {Value(less(t_47381, Value(2.18), 1)), Value((less(t_47381, Value(2.1), 0) ? (num(t_47381) * 9.0) : (num(t_47381) * 3.0)))})}; call(G.turbo_1910, undefined, t91014, uint32_t(2)); });
}
// function 175772
Value w6436(const Call& c) { (void)c;   const Value t_47428 = c.fn->held_()[0]; const Value hx7_47431 = c.fn->held_()[1]; const Value hy2_47432 = c.fn->held_()[2]; const bool gas_47426 = truthy(c.fn->held_()[3]);  Value p_47433 = c[0]; 
if (less(t_47428, Value(1.62), 0)) {
(void)({ const Value t91090 = p_47433; ({ const Value t91091[] = {hx7_47431, hy2_47432, Value(function(w6437, "", 1, {Value(gas_47426)}, 2))}; invoke(t91090, NM(419), SITE(58383), t91091, uint32_t(3)); }); });
}
return undefined;
}
// filmOf2 178454
Value f6524(Value a2_47849, Value s2_47850, Value n3_47851, Value coat3_47852) { Globals& G = *now_; 
Value l_47853 = ({ const Value t91837 = get(s2_47850, NM(1274), SITE(58933)); ({ const Value t91838[] = {Value(function(w6525, "", 1, {n3_47851}, 2))}; invoke(t91837, NM(381), SITE(58934), t91838, uint32_t(1)); }); }); Value said2_47854 = ({ const Value t91844 = ({ Value t91840; t91840 = ({ const Value t91843 = ({ const Value t91841 = get(n3_47851, NM(2239), SITE(58935)); ({ const Value t91842[] = {Value((-1.0))}; invoke(t91841, NM(54), SITE(58936), t91842, uint32_t(1)); }); }); if (t91843.none()) goto L91839; get(t91843, NM(153), SITE(58937)); }); L91839: t91840; }); truthy(t91844) ? t91844 : TX(2); });
if (equal(a2_47849, TX(4853))) {
{
Value q2_47858 = ({ const Value t91845 = get(n3_47851, NM(1274), SITE(58938)); ({ const Value t91846[] = {Value(function(w6527, "", 1, {s2_47850}, 2))}; invoke(t91845, NM(381), SITE(58939), t91846, uint32_t(1)); }); }); Value o_47859 = ({ const Value t91849 = q2_47858; !truthy(t91849) ? t91849 : ({ const Value t91847 = get(s2_47850, NM(1274), SITE(58940)); ({ const Value t91848[] = {Value(function(w6529, "", 1, {q2_47858}, 2))}; invoke(t91847, NM(381), SITE(58941), t91848, uint32_t(1)); }); }); });
if (truthy(q2_47858)) {
return made(SHAPE(1064), {TX(4853), ({ Obj* t91850 = object(2); copyInto(t91850, ({ const Value t91851[] = {n3_47851, q2_47858, coat3_47852}; call(G.dataOf_6102, undefined, t91851, uint32_t(3)); })); t91850->put(NM(76), (({ Value t91852 = get(q2_47858, NM(556), SITE(58942)); less(t91852, get(o_47859, NM(556), SITE(58943)), 0); }) ? TX(4832) : TX(3452))); Value{t91850}; })});
}
if (truthy(l_47853)) {
return made(SHAPE(1064), {TX(4853), ({ Obj* t91853 = object(2); copyInto(t91853, ({ const Value t91854[] = {n3_47851, l_47853, coat3_47852}; call(G.dataOf_6102, undefined, t91854, uint32_t(3)); })); t91853->put(NM(76), (truthy(({ const Value t91855 = regex(TX(4854), ""); ({ const Value t91856[] = {said2_47854}; invoke(t91855, NM(231), SITE(58944), t91856, uint32_t(1)); }); })) ? TX(4826) : TX(4827))); Value{t91853}; })});
}
}
}
if (truthy(({ const Value t91862 = ({ const Value t91859 = ({ const Value t91857 = listed({TX(4855), TX(4856)}); ({ const Value t91858[] = {a2_47849}; invoke(t91857, NM(306), SITE(58945), t91858, uint32_t(1)); }); }); !truthy(t91859) ? t91859 : l_47853; }); !truthy(t91862) ? t91862 : ({ const Value t91860 = get(n3_47851, NM(1503), SITE(58946)); ({ const Value t91861[] = {Value(function(w6530, "", 1, {l_47853}, 2))}; invoke(t91860, NM(56), SITE(58947), t91861, uint32_t(1)); }); }); }))) {
return made(SHAPE(1064), {TX(4855), ({ Obj* t91863 = object(2); copyInto(t91863, ({ const Value t91864[] = {n3_47851, l_47853, coat3_47852}; call(G.dataOf_6102, undefined, t91864, uint32_t(3)); })); t91863->put(NM(366), Value((equal(a2_47849, TX(4856)) ? 1.0 : 0.0))); Value{t91863}; })});
}
Value gone2_47855 = ({ const Value t91865 = get(s2_47850, NM(1503), SITE(58948)); ({ const Value t91866[] = {Value(function(w6531, "", 1, {n3_47851}, 2))}; invoke(t91865, NM(381), SITE(58949), t91866, uint32_t(1)); }); });
if (truthy(({ const Value t91870 = ({ const Value t91867 = gone2_47855; !truthy(t91867) ? t91867 : Value(!truthy(get(gone2_47855, NM(2105), SITE(58950)))); }); !truthy(t91870) ? t91870 : ({ const bool t91869 = equal(a2_47849, TX(4857)); t91869 ? Value(t91869) : ({ const bool t91868 = equal(a2_47849, TX(3129)); !t91868 ? Value(t91868) : get(gone2_47855, NM(2133), SITE(58951)); }); }); }))) {
{
Value t_47866 = ({ const Value t91875 = ({ const Value t91873 = ({ const Value t91871 = get(n3_47851, NM(2239), SITE(58952)); ({ const Value t91872[] = {Value(function(w6533, "", 1, {}, 2))}; invoke(t91871, NM(16), SITE(58953), t91872, uint32_t(1)); }); }); ({ const Value t91874[] = {TX(2006)}; invoke(t91873, NM(17), SITE(58954), t91874, uint32_t(1)); }); }); ({ const Value t91876[] = {Value((-1600.0))}; invoke(t91875, NM(232), SITE(58955), t91876, uint32_t(1)); }); });
return made(SHAPE(1064), {TX(3853), made(SHAPE(1139), {get(gone2_47855, NM(141), SITE(58956)), ({ const Value t91877[] = {gone2_47855}; call(coat3_47852, undefined, t91877, uint32_t(1)); }), ({ const Value t91878[] = {gone2_47855}; call(G.marks4_6084, undefined, t91878, uint32_t(1)); }), get(n3_47851, NM(2079), SITE(58957)), ({ double t91879 = ((num(get(n3_47851, NM(438), SITE(58958))) - 1.0) * 20.0); add(Value(t91879), get(n3_47851, NM(2079), SITE(58959))); }), (equal(a2_47849, TX(4857)) ? TX(4844) : (truthy(({ const Value t91882 = regex(TX(4860), ""); ({ const Value t91883[] = {t_47866}; invoke(t91882, NM(231), SITE(58961), t91883, uint32_t(1)); }); })) ? TX(1072) : (truthy(({ const Value t91880 = regex(TX(4859), ""); ({ const Value t91881[] = {t_47866}; invoke(t91880, NM(231), SITE(58960), t91881, uint32_t(1)); }); })) ? TX(4177) : TX(4858))))})});
}
}
return null;
}
// function 178464
Value w6533(const Call& c) { (void)c;     Value q2_47867 = c[0]; 
return get(q2_47867, NM(153), SITE(58981));
}
// picture4 191068
Value f6724(Value now4_48595) { Globals& G = *now_; 
(void)({ const Value t94558 = G.beat2_6879; ({ const Value t94559[] = {now4_48595}; invoke(t94558, NM(1271), SITE(61687), t94559, uint32_t(1)); }); });
(void)({ Value t94561 = G.TICK_244; ({ const Value t94560 = get(G.beat2_6879, NM(153), SITE(61688)); set(t94561, NM(153), t94560, SITE(61689)); t94560; }); });
(void)({ const Value t94562 = now4_48595; set(G.TICK_244, NM(2479), t94562, SITE(61690)); t94562; });
double dt_48596 = Jmin(0.1, (num(get(G.beat2_6879, NM(2592), SITE(61691))) / 1000.0));
Box* t_48597 = box(({ const Value t94563 = G.host4_6487; ({ const Value t94564[] = {get(G.beat2_6879, NM(153), SITE(61692))}; invoke(t94563, NM(298), SITE(61693), t94564, uint32_t(1)); }); }));
(void)({ const Value t94565[] = {get(G.beat2_6879, NM(153), SITE(61694))}; call(G.step4_5011, undefined, t94565, uint32_t(1)); });
(void)({ const Value t94566 = G.evening2_6722; ({ const Value t94567[] = {now4_48595}; invoke(t94566, NM(1271), SITE(61695), t94567, uint32_t(1)); }); });
if (truthy(({ const bool t94568 = (equal(get(G.S36_6506, NM(1183), SITE(61696)), TX(2335)) && equal(get(G.S36_6506, NM(348), SITE(61697)), TX(2335))); !t94568 ? Value(t94568) : get(t_48597->v, NM(266), SITE(61698)); }))) {
(void)(t_48597->v = ({ Obj* t94569 = object(3); copyInto(t94569, t_48597->v); t94569->put(NM(2), get(t_48597->v, NM(266), SITE(61699))); t94569->put(NM(266), Value(0.0)); Value{t94569}; }));
}
if (truthy(({ const bool t94571 = (({ Value t94570 = get(t_48597->v, NM(0), SITE(61700)); equal(t94570, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_6506, NM(1099), SITE(61701)))); t94571 ? Value(t94571) : G.hello_6708; }))) {
return undefined;
}
(void)({ const Value t94572 = G.report_243; ({ const Value t94573[] = {TX(5289)}; invoke(t94572, NM(946), SITE(61702), t94573, uint32_t(1)); }); });
(void)f6719(t_48597->v, dt_48596);
(void)({ const Value t94574 = G.report_243; ({ const Value t94575[] = {TX(3923)}; invoke(t94574, NM(946), SITE(61703), t94575, uint32_t(1)); }); });
if ((equal(get(G.S36_6506, NM(348), SITE(61704)), TX(227)) || equal(get(G.S36_6506, NM(348), SITE(61705)), TX(5061)))) {
(void)({ Value t94577; t94577 = ({ const Value t94579 = ({ const Value t94578 = get(G.CHIP_47, NM(312), SITE(61706)); if (t94578.none()) goto L94576; get(t94578, NM(2378), SITE(61707)); }); if (t94579.none()) goto L94576; ({ const Value t94580[] = {Value(false)}; invoke(t94579, NM(2593), SITE(61708), t94580, uint32_t(1)); }); }); L94576: t94577; });
}
(void)f6720();
if (equal(get(G.S36_6506, NM(348), SITE(61709)), TX(227))) {
{
(void)({ const Value t94581 = G.garage2_6806; ({ const Value t94582[] = {t_48597->v}; invoke(t94581, NM(298), SITE(61710), t94582, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_6506, NM(348), SITE(61711)), TX(5061))) {
{
(void)({ const Value t94583 = G.career_6809; ({ const Value t94584[] = {Value(dt_48596)}; invoke(t94583, NM(298), SITE(61712), t94584, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_6506, NM(1183), SITE(61713)), TX(3025))) {
{
(void)({ const Value t94585 = G.venue_6801; ({ const Value t94586[] = {Value(dt_48596), made(SHAPE(1210), {Value(equal(get(G.S36_6506, NM(1183), SITE(61714)), TX(39))), Value(((!!truthy(get(G.S36_6506, NM(440), SITE(61715))) || equal(get(G.S36_6506, NM(1183), SITE(61716)), TX(2335))) || !!truthy(call(G.friend_5010, undefined, nullptr, uint32_t(0))))), Value(function(w6725, "send", 2, {}, 2)), get(t_48597->v, NM(1864), SITE(61717)), get(t_48597->v, NM(1515), SITE(61718))})}; invoke(t94585, NM(441), SITE(61719), t94586, uint32_t(2)); }); });
(void)({ Value t94588 = get(G.strip5_6498, NM(2161), SITE(61721)); ({ const Value t94587 = get(G.venue_6801, NM(60), SITE(61720)); set(t94588, NM(60), t94587, SITE(61722)); t94587; }); });
if ((equal(get(G.S36_6506, NM(1183), SITE(61723)), TX(39)) && !truthy(call(G.friend_5010, undefined, nullptr, uint32_t(0))))) {
(void)f6721(t_48597->v, dt_48596);
}
if (truthy(({ const Value t94591 = ({ const Value t94590 = ({ const Value t94589 = get(G.S36_6506, NM(362), SITE(61724)); !truthy(t94589) ? t94589 : Value(less(get(t_48597->v, NM(1865), SITE(61725)), Value(1.0), 3)); }); !truthy(t94590) ? t94590 : Value(less(get(t_48597->v, NM(1865), SITE(61726)), Value(3.0), 2)); }); !truthy(t94591) ? t94591 : Value(!truthy(get(G.venue_6801, NM(376), SITE(61727)))); }))) {
(void)({ Value t94593 = get(G.S36_6506, NM(362), SITE(61729)); ({ const Value t94592 = get(G.venue_6801, NM(1621), SITE(61728)); set(t94593, NM(529), t94592, SITE(61730)); t94592; }); });
}
if ((((equal(get(G.S36_6506, NM(1183), SITE(61731)), TX(39)) && !less(get(t_48597->v, NM(1865), SITE(61732)), Value(0.0), 1)) && ({ Value t94594 = get(G.S36_6506, NM(1516), SITE(61733)); !equal(t94594, get(G.venue_6801, NM(392), SITE(61734))); })) && !truthy(({ Value t94596; t94596 = ({ const Value t94597 = get(G.S36_6506, NM(440), SITE(61735)); if (t94597.none()) goto L94595; get(t94597, NM(2196), SITE(61736)); }); L94595: t94596; })))) {
(void)f6638(undefined);
}
if (((equal(get(G.S36_6506, NM(1183), SITE(61737)), TX(39)) && !less(get(t_48597->v, NM(1865), SITE(61738)), Value(0.0), 1)) && (std::fabs(({ Value t94599 = ({ const Value t94598 = get(G.S36_6506, NM(430), SITE(61739)); truthy(t94598) ? t94598 : Value(1.0); }); (num(t94599) - num(get(G.venue_6801, NM(430), SITE(61740)))); })) > 0.08))) {
{
(void)({ Value t94601 = G.S36_6506; ({ const Value t94600 = get(G.venue_6801, NM(430), SITE(61741)); set(t94601, NM(430), t94600, SITE(61742)); t94600; }); });
Value k_48600 = ({ Value t94604 = get(G.S36_6506, NM(1099), SITE(61744)); ({ const Value t94603 = ({ const Value t94602[] = {get(G.S36_6506, NM(141), SITE(61743))}; call(G.track2_6511, undefined, t94602, uint32_t(1)); }); set(t94604, NM(1443), t94603, SITE(61745)); t94603; }); });
(void)({ const Value t94605 = G.strip5_6498; ({ const Value t94606[] = {get(G.S36_6506, NM(141), SITE(61746)), get(G.S36_6506, NM(1099), SITE(61747)), k_48600}; invoke(t94605, NM(2492), SITE(61748), t94606, uint32_t(3)); }); });
(void)({ const Value t94607 = G.host4_6487; ({ const Value t94608[] = {TX(2972), made(SHAPE(1179), {Value(7.0), get(k_48600, NM(1991), SITE(61749))})}; invoke(t94607, NM(2494), SITE(61750), t94608, uint32_t(2)); }); });
(void)({ const Value t94609 = G.stand7_6489; ({ const Value t94610[] = {made(SHAPE(1188), {get(G.S36_6506, NM(141), SITE(61751)), get(k_48600, NM(1808), SITE(61752)), ({ Value t94611 = get(k_48600, NM(1808), SITE(61753)); add(t94611, get(k_48600, NM(1991), SITE(61754))); })})}; invoke(t94609, NM(2161), SITE(61755), t94610, uint32_t(1)); }); });
(void)f6655();
}
}
if (((equal(get(G.S36_6506, NM(1183), SITE(61756)), TX(39)) && !less(get(t_48597->v, NM(1865), SITE(61757)), Value(0.0), 1)) && ({ Value t94612 = get(G.S36_6506, NM(434), SITE(61758)); !equal(t94612, get(G.venue_6801, NM(434), SITE(61759))); }))) {
{
Value first4_48601 = ({ const Value t94616 = ({ const Value t94615 = ({ const bool t94614 = ({ Value t94613 = get(G.S36_6506, NM(434), SITE(61760)); equal(t94613, ({ 0.0; undefined; })); }); !t94614 ? Value(t94614) : get(G.venue_6801, NM(376), SITE(61761)); }); !truthy(t94615) ? t94615 : Value(!truthy(get(get(G.venue_6801, NM(392), SITE(61762)), NM(1987), SITE(61763)))); }); !truthy(t94616) ? t94616 : Value(equal(get(get(G.venue_6801, NM(392), SITE(61764)), NM(620), SITE(61765)), Value(1.0))); });
(void)({ Value t94618 = G.S36_6506; ({ const Value t94617 = get(G.venue_6801, NM(434), SITE(61766)); set(t94618, NM(434), t94617, SITE(61767)); t94617; }); });
if (!truthy(first4_48601)) {
(void)f6655();
}
}
}
}
}
if (((((((equal(get(G.S36_6506, NM(1183), SITE(61768)), TX(3025)) && equal(get(G.S36_6506, NM(348), SITE(61769)), TX(3025))) && !truthy(get(G.S36_6506, NM(440), SITE(61770)))) && !truthy(get(G.tour_6800, NM(2495), SITE(61771)))) && ({ Value t94619 = get(G.S36_6506, NM(2497), SITE(61772)); equal(t94619, get(G.S36_6506, NM(141), SITE(61773))); })) && less(get(t_48597->v, NM(2552), SITE(61774)), Value(0.0), 3)) && (({ Value t94621 = ({ const Value t94620 = global(NM(585), SITE(61775)); invoke(t94620, NM(586), SITE(61776), nullptr, uint32_t(0)); }); (num(t94621) - num(get(G.S36_6506, NM(2501), SITE(61777)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t94624 = ({ const Value t94623 = ({ Value t94622 = G.tanks_6527; element(t94622, get(G.S36_6506, NM(141), SITE(61778))); }); !t94623.none() ? t94623 : Value((-1.0)); }); (num(t94624) - num(get(t_48597->v, NM(2552), SITE(61779)))); })) > 0.02)) {
{
(void)({ Value t94626 = G.tanks_6527; Value t94627 = get(G.S36_6506, NM(141), SITE(61781)); ({ const Value t94625 = get(t_48597->v, NM(2552), SITE(61780)); put(t94626, t94627, t94625); t94625; }); });
(void)({ const double t94628 = 1.0; set(G.tanks_6527, NM(54), Value(t94628), SITE(61782)); t94628; });
}
}
}
}
(void)({ const Value t94629[] = {t_48597->v, (equal(get(G.S36_6506, NM(1183), SITE(61786)), TX(3025)) ? Value(!!truthy(get(G.tour_6800, NM(224), SITE(61783)))) : ({ const bool t94630 = equal(get(G.S36_6506, NM(1183), SITE(61784)), TX(39)); !t94630 ? Value(t94630) : get(G.venue_6801, NM(224), SITE(61785)); }))}; call(G.lampStep_6637, undefined, t94629, uint32_t(2)); });
(void)({ Value t94638 = G.tour_6800; ({ const Value t94637 = ({ Value t94636 = get(G.strip5_6498, NM(2161), SITE(61791)); ({ const Value t94635 = ({ Value t94634 = get(G.stage_6499, NM(2161), SITE(61789)); ({ const Value t94633 = ({ Value t94632 = get(G.tour_6800, NM(2161), SITE(61787)); ({ const Value t94631 = G.lamps3_6630; set(t94632, NM(288), t94631, SITE(61788)); t94631; }); }); set(t94634, NM(288), t94633, SITE(61790)); t94633; }); }); set(t94636, NM(288), t94635, SITE(61792)); t94635; }); }); set(t94638, NM(288), t94637, SITE(61793)); t94637; }); });
if (((less(get(G.S36_6506, NM(1994), SITE(61794)), Value(0.0), 1) || less(get(G.S36_6506, NM(704), SITE(61795)), Value(0.0), 1)) && (({ Value t94640 = ({ const Value t94639 = global(NM(585), SITE(61796)); invoke(t94639, NM(586), SITE(61797), nullptr, uint32_t(0)); }); (num(t94640) - num(G.heldAt_6553)); }) > 250.0))) {
(void)call(G.pedals_6555, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_6506, NM(1183), SITE(61798)), TX(3025))) {
{
{
Value q2_48603 = ({ const Value t94641[] = {TX(5134)}; call(G.__6479, undefined, t94641, uint32_t(1)); }); bool flat12_48604 = !truthy(({ const Value t94645 = get(G.tour_6800, NM(1428), SITE(61799)); !truthy(t94645) ? t94645 : ({ Value t94643; t94643 = ({ const Value t94644 = get(G.tour_6800, NM(1582), SITE(61800)); if (t94644.none()) goto L94642; get(t94644, NM(2585), SITE(61801)); }); L94642: t94643; }); })); bool off3_48605 = (flat12_48604 && !truthy(get(G.tour_6800, NM(2495), SITE(61802))));
if ((equal(get(G.S36_6506, NM(348), SITE(61803)), TX(3025)) && !equal(get(q2_48603, NM(1120), SITE(61804)), Value(off3_48605)))) {
(void)({ const bool t94646 = off3_48605; set(q2_48603, NM(1120), Value(t94646), SITE(61805)); t94646; });
}
if (truthy(get(G.tour_6800, NM(2495), SITE(61806)))) {
{
Value c3_48606 = (flat12_48604 ? TX(5290) : TX(2));
for (Walk t94647(get(q2_48603, NM(2594), SITE(61807))); t94647.next();) { Value b_48608 = t94647.now();
if (!equal(get(get(b_48608, NM(22), SITE(61808)), NM(1605), SITE(61809)), c3_48606)) {
(void)({ const Value t94648 = c3_48606; set(get(b_48608, NM(22), SITE(61810)), NM(1605), t94648, SITE(61811)); t94648; });
}
}
Value a2_48607 = (truthy(({ const Value t94650 = get(G.tilt_6709, NM(132), SITE(61813)); !truthy(t94650) ? t94650 : Value(!truthy(G.sheet9_6711)); })) ? ({ const Value t94649 = get(G.tilt_6709, NM(2595), SITE(61812)); truthy(t94649) ? t94649 : Value(0.0); }) : Value(0.0));
(void)({ const Value t94651 = G.tour_6800; ({ const Value t94652[] = {TX(5291), Value((Jsign(num(a2_48607)) * Jmin(1.0, (Jmax(0.0, (std::fabs(num(a2_48607)) - 2.0)) / 20.0))))}; invoke(t94651, NM(539), SITE(61814), t94652, uint32_t(2)); }); });
(void)({ const Value t94653 = G.tour_6800; ({ const Value t94654[] = {TX(102), (truthy(G.sheet9_6711) ? Value(0.0) : ({ const Value t94655 = G.pad2_6847; invoke(t94655, NM(605), SITE(61815), nullptr, uint32_t(0)); }))}; invoke(t94653, NM(539), SITE(61816), t94654, uint32_t(2)); }); });
}
} else {
if (truthy(get(get(get(q2_48603, NM(2529), SITE(61817)), NM(22), SITE(61818)), NM(1605), SITE(61819)))) {
for (Walk t94656(get(q2_48603, NM(2594), SITE(61820))); t94656.next();) { Value b_48609 = t94656.now();
(void)({ const Value t94657 = TX(2); set(get(b_48609, NM(22), SITE(61821)), NM(1605), t94657, SITE(61822)); t94657; });
}
}
}
}
(void)({ const Value t94658 = G.tour_6800; ({ const Value t94659[] = {t_48597->v, Value(dt_48596)}; invoke(t94658, NM(441), SITE(61823), t94659, uint32_t(2)); }); });
(void)f6706(t_48597->v, dt_48596);
(void)({ const Value t94660 = G.report_243; ({ const Value t94661[] = {TX(191)}; invoke(t94660, NM(946), SITE(61824), t94661, uint32_t(1)); }); });
(void)({ Value t94663 = G.tour_6800; ({ const Value t94662 = G.trip3_6860; set(t94663, NM(2596), t94662, SITE(61825)); t94662; }); });
{
Value go4_48610 = ({ const Value t94668 = ({ const Value t94664 = get(G.body2_6480, NM(18), SITE(61826)); ({ const Value t94665[] = {TX(5155)}; invoke(t94664, NM(2520), SITE(61827), t94665, uint32_t(1)); }); }); !truthy(t94668) ? t94668 : Value(!truthy(({ const Value t94666 = get(G.body2_6480, NM(18), SITE(61828)); ({ const Value t94667[] = {TX(5292)}; invoke(t94666, NM(2520), SITE(61829), t94667, uint32_t(1)); }); }))); });
if (!truthy(go4_48610)) {
(void)(G.coverAt_6687 = ({ const Value t94669 = global(NM(585), SITE(61830)); invoke(t94669, NM(586), SITE(61831), nullptr, uint32_t(0)); }));
}
(void)({ Value t94676 = G.tour_6800; ({ const Value t94675 = ({ const Value t94674 = go4_48610; !truthy(t94674) ? t94674 : Value((!truthy(({ const Value t94670 = get(G.body2_6480, NM(18), SITE(61832)); ({ const Value t94671[] = {TX(1852)}; invoke(t94670, NM(2520), SITE(61833), t94671, uint32_t(1)); }); })) || (({ Value t94673 = ({ const Value t94672 = global(NM(585), SITE(61834)); invoke(t94672, NM(586), SITE(61835), nullptr, uint32_t(0)); }); (num(t94673) - num(G.coverAt_6687)); }) > 320.0))); }); set(t94676, NM(199), t94675, SITE(61836)); t94675; }); });
}
(void)({ const Value t94677[] = {Value(function(w6726, "", 0, {Value(reinterpret_cast<uint64_t>(t_48597), 0)}, 2))}; call(G.safely_6877, undefined, t94677, uint32_t(1)); });
(void)({ const Value t94678 = G.report_243; ({ const Value t94679[] = {TX(3025)}; invoke(t94678, NM(946), SITE(61837), t94679, uint32_t(1)); }); });
Value c2_48602 = ({ const Value t94680[] = {TX(5145)}; call(G.__6479, undefined, t94680, uint32_t(1)); });
(void)({ const Value t94681 = get(c2_48602, NM(18), SITE(61838)); ({ const Value t94682[] = {TX(2519), Value((less(get(t_48597->v, NM(2563), SITE(61839)), Value(0.0), 1) || less(({ Value t94684; t94684 = ({ const Value t94685 = get(G.tour_6800, NM(2597), SITE(61840)); if (t94685.none()) goto L94683; get(t94685, NM(1272), SITE(61841)); }); L94683: t94684; }), Value(0.0), 1)))}; invoke(t94681, NM(19), SITE(61842), t94682, uint32_t(2)); }); });
(void)f26(c2_48602, TX(5146), undefined);
}
}
(void)({ const Value t94686[] = {Value(dt_48596)}; call(G.showBuild_6683, undefined, t94686, uint32_t(1)); });
(void)({ const Value t94687 = G.radio2_6491; ({ const Value t94688[] = {({ const Value t94690 = ({ const bool t94689 = equal(get(G.S36_6506, NM(1183), SITE(61843)), TX(2335)); !t94689 ? Value(t94689) : get(G.S36_6506, NM(2513), SITE(61844)); }); !truthy(t94690) ? t94690 : Value(!truthy(get(global(NM(5), SITE(61845)), NM(1120), SITE(61846)))); })}; invoke(t94687, NM(441), SITE(61847), t94688, uint32_t(1)); }); });
(void)({ Value t94692 = G.curve8_6497; ({ const Value t94691 = (equal(get(G.S36_6506, NM(1183), SITE(61848)), TX(2335)) ? G.stage_6499 : null); set(t94692, NM(362), t94691, SITE(61849)); t94691; }); });
if (equal(get(G.S36_6506, NM(1183), SITE(61850)), TX(2335))) {
{
(void)({ const Value t94693 = G.stage_6499; ({ const Value t94694[] = {t_48597->v, Value(dt_48596)}; invoke(t94693, NM(441), SITE(61851), t94694, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6499, NM(78), SITE(61852)), NM(4), SITE(61853)))) {
(void)({ const Value t94695[] = {Value(function(w6727, "", 0, {Value(reinterpret_cast<uint64_t>(t_48597), 0)}, 2))}; call(G.safely_6877, undefined, t94695, uint32_t(1)); });
}
}
}
{
Value B13_48611 = get(G.body2_6480, NM(18), SITE(61854));
if (truthy(({ const bool t94700 = !truthy(({ const Value t94696 = B13_48611; ({ const Value t94697[] = {TX(5155)}; invoke(t94696, NM(2520), SITE(61855), t94697, uint32_t(1)); }); })); t94700 ? Value(t94700) : ({ const Value t94698 = B13_48611; ({ const Value t94699[] = {TX(5292)}; invoke(t94698, NM(2520), SITE(61856), t94699, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6687 = ({ const Value t94701 = global(NM(585), SITE(61857)); invoke(t94701, NM(586), SITE(61858), nullptr, uint32_t(0)); }));
}
(void)({ Value t94711 = G.HUD_70; ({ const Value t94710 = ({ const Value t94709 = ({ const Value t94706 = ({ const Value t94702 = B13_48611; ({ const Value t94703[] = {TX(1852)}; invoke(t94702, NM(2520), SITE(61859), t94703, uint32_t(1)); }); }); !truthy(t94706) ? t94706 : ({ const Value t94704 = B13_48611; ({ const Value t94705[] = {TX(5078)}; invoke(t94704, NM(2520), SITE(61860), t94705, uint32_t(1)); }); }); }); !truthy(t94709) ? t94709 : Value((({ Value t94708 = ({ const Value t94707 = global(NM(585), SITE(61861)); invoke(t94707, NM(586), SITE(61862), nullptr, uint32_t(0)); }); (num(t94708) - num(G.coverAt_6687)); }) < 320.0)); }); set(t94711, NM(1024), t94710, SITE(61863)); t94710; }); });
}
(void)f6718(t_48597->v);
{
Value seat3_48612 = ({ const Value t94720 = ({ const Value t94716 = ({ const Value t94714 = ({ const Value t94712 = get(G.body2_6480, NM(18), SITE(61864)); ({ const Value t94713[] = {TX(5077)}; invoke(t94712, NM(2520), SITE(61865), t94713, uint32_t(1)); }); }); !truthy(t94714) ? t94714 : Value(!!truthy(get(G.mini_6494, NM(160), SITE(61866)))); }); !truthy(t94716) ? t94716 : Value(!equal(get(({ const Value t94715[] = {get(get(G.mini_6494, NM(78), SITE(61868)), NM(350), SITE(61869))}; call(global(NM(2598), SITE(61867)), undefined, t94715, uint32_t(1)); }), NM(2599), SITE(61870)), TX(241))); }); !truthy(t94720) ? t94720 : Value(!!truthy(({ Value t94718; t94718 = ({ const Value t94719 = (equal(get(G.S36_6506, NM(1183), SITE(61874)), TX(3025)) ? get(G.tour_6800, NM(1582), SITE(61871)) : (equal(get(G.S36_6506, NM(1183), SITE(61873)), TX(39)) ? get(G.strip5_6498, NM(1582), SITE(61872)) : null)); if (t94719.none()) goto L94717; get(t94719, NM(2585), SITE(61875)); }); L94717: t94718; }))); });
if (!equal(({ const Value t94721 = get(G.body2_6480, NM(18), SITE(61876)); ({ const Value t94722[] = {TX(5078)}; invoke(t94721, NM(2520), SITE(61877), t94722, uint32_t(1)); }); }), seat3_48612)) {
{
(void)({ const Value t94723 = get(G.body2_6480, NM(18), SITE(61878)); ({ const Value t94724[] = {TX(5078), seat3_48612}; invoke(t94723, NM(19), SITE(61879), t94724, uint32_t(2)); }); });
(void)({ Value t94727 = G.tour_6800; ({ const double t94726 = ({ const double t94725 = 0.0; set(G.strip5_6498, NM(1797), Value(t94725), SITE(61880)); t94725; }); set(t94727, NM(1797), Value(t94726), SITE(61881)); t94726; }); });
(void)({ Value t94729 = G.mini_6494; ({ const Value t94728 = (truthy(seat3_48612) ? G.tach_6492 : null); set(t94729, NM(725), t94728, SITE(61882)); t94728; }); });
(void)({ Value t94732 = get(G.mini_6494, NM(78), SITE(61885)); ({ const bool t94731 = ({ const bool t94730 = true; set(get(G.tach_6492, NM(78), SITE(61883)), NM(2536), Value(t94730), SITE(61884)); t94730; }); set(t94732, NM(2536), Value(t94731), SITE(61886)); t94731; }); });
}
}
Value off3_48613 = ({ const Value t94736 = seat3_48612; !truthy(t94736) ? t94736 : Value(!!truthy(({ Value t94734; t94734 = ({ const Value t94735 = (equal(get(G.S36_6506, NM(1183), SITE(61889)), TX(3025)) ? get(G.tour_6800, NM(1582), SITE(61887)) : get(G.strip5_6498, NM(1582), SITE(61888))); if (t94735.none()) goto L94733; get(t94735, NM(327), SITE(61890)); }); L94733: t94734; }))); });
if (!equal(({ const Value t94737 = get(G.body2_6480, NM(18), SITE(61891)); ({ const Value t94738[] = {TX(5293)}; invoke(t94737, NM(2520), SITE(61892), t94738, uint32_t(1)); }); }), off3_48613)) {
{
(void)({ const Value t94739 = get(G.body2_6480, NM(18), SITE(61893)); ({ const Value t94740[] = {TX(5293), off3_48613}; invoke(t94739, NM(19), SITE(61894), t94740, uint32_t(2)); }); });
(void)({ Value t94743 = G.tour_6800; ({ const double t94742 = ({ const double t94741 = 0.0; set(G.strip5_6498, NM(1797), Value(t94741), SITE(61895)); t94741; }); set(t94743, NM(1797), Value(t94742), SITE(61896)); t94742; }); });
}
}
}
if (less(get(G.EYE_109, NM(34), SITE(61897)), Value(0.0), 1)) {
({ const Value t94744 = G.EYE_109; const Value t94746 = get(t94744, NM(34), SITE(61898)); const double t94747 = (num(t94746) - 1.0); set(t94744, NM(34), Value(t94747), SITE(61899)); t94747; });
}
{
(void)({ Value t94749 = G.EYE_109; ({ const bool t94748 = equal(get(G.S36_6506, NM(1183), SITE(61900)), TX(39)); set(t94749, NM(440), Value(t94748), SITE(61901)); t94748; }); });
Value run9_48614 = ({ const Value t94750 = get(G.EYE_109, NM(440), SITE(61902)); !truthy(t94750) ? t94750 : Value((equal(get(t_48597->v, NM(1865), SITE(61903)), Value(1.0)) || equal(get(t_48597->v, NM(1865), SITE(61904)), Value(2.0)))); }); double e_48615 = Jmin(1.0, Jmax(0.0, num(({ Value t94751 = get(G.EYE_109, NM(132), SITE(61905)); add(t94751, Value(((truthy(run9_48614) ? dt_48596 : (-dt_48596)) * 4.0))); }))));
(void)({ const double t94752 = e_48615; set(G.EYE_109, NM(132), Value(t94752), SITE(61906)); t94752; });
if (!equal(({ const Value t94753 = get(G.body2_6480, NM(18), SITE(61907)); ({ const Value t94754[] = {TX(3133)}; invoke(t94753, NM(2520), SITE(61908), t94754, uint32_t(1)); }); }), run9_48614)) {
(void)({ const Value t94755 = get(G.body2_6480, NM(18), SITE(61909)); ({ const Value t94756[] = {TX(3133), run9_48614}; invoke(t94755, NM(19), SITE(61910), t94756, uint32_t(2)); }); });
}
}
{
Value l_48616 = get(G.SEEN_174, NM(287), SITE(61911)); double to2_48617 = ((!equal(get(G.S36_6506, NM(1183), SITE(61912)), TX(2335)) && less(get(G.lamps3_6630, NM(488), SITE(61913)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t94759 = ((std::fabs((to2_48617 - num(get(l_48616, NM(132), SITE(61917))))) < 0.01) ? Value(to2_48617) : ({ Value t94758 = get(l_48616, NM(132), SITE(61914)); add(t94758, Value(({ double t94757 = (less(Value(to2_48617), get(l_48616, NM(132), SITE(61915)), 1) ? 1.0 : (-1.0)); (t94757 * Jmin(std::fabs((to2_48617 - num(get(l_48616, NM(132), SITE(61916))))), (dt_48596 / 0.3))); }))); })); set(l_48616, NM(132), t94759, SITE(61918)); t94759; });
(void)({ const Value t94761 = ({ const Value t94760 = (equal(get(G.S36_6506, NM(1183), SITE(61922)), TX(3025)) ? get(G.tour_6800, NM(531), SITE(61919)) : (equal(get(G.S36_6506, NM(1183), SITE(61921)), TX(39)) ? get(G.strip5_6498, NM(531), SITE(61920)) : null)); truthy(t94760) ? t94760 : call(G.noon_329, undefined, nullptr, uint32_t(0)); }); set(l_48616, NM(531), t94761, SITE(61923)); t94761; });
if (truthy(({ const bool t94764 = ({ Value t94763 = G.nightI_6628; !equal(t94763, ({ const Value t94762[] = {get(G.S36_6506, NM(141), SITE(61924))}; call(G.bodyOf_123, undefined, t94762, uint32_t(1)); })); }); !t94764 ? Value(t94764) : G.panels_6627; }))) {
{
(void)(G.nightI_6628 = ({ const Value t94765[] = {get(G.S36_6506, NM(141), SITE(61925))}; call(G.bodyOf_123, undefined, t94765, uint32_t(1)); }));
(void)({ const Value t94766 = global(NM(51), SITE(61926)); ({ const Value t94767[] = {l_48616, ({ const Value t94768[] = {G.nightI_6628}; call(G.nightOf_6629, undefined, t94768, uint32_t(1)); })}; invoke(t94766, NM(470), SITE(61927), t94767, uint32_t(2)); }); });
}
}
(void)({ const Value t94770 = ({ const Value t94769 = get(G.lamps3_6630, NM(1483), SITE(61928)); !truthy(t94769) ? t94769 : Value(less(get(t_48597->v, NM(1506), SITE(61929)), Value(0.0), 1)); }); set(l_48616, NM(1483), t94770, SITE(61930)); t94770; });
}
(void)({ const Value t94771 = global(NM(51), SITE(61931)); ({ const Value t94772[] = {G.SEEN_174, made(SHAPE(1211), {get(get(get(G.S36_6506, NM(1099), SITE(61932)), NM(2309), SITE(61933)), NM(2043), SITE(61934)), Value((!!truthy(get(get(G.S36_6506, NM(2503), SITE(61935)), NM(242), SITE(61936))) && !equal(get(get(G.S36_6506, NM(594), SITE(61937)), NM(242), SITE(61938)), Value(4.0)))), ({ Value t94773 = listed({TX(289), TX(3327), TX(1685), TX(5294), TX(3524)}); element(t94773, get(get(G.S36_6506, NM(594), SITE(61939)), NM(242), SITE(61940))); }), get(G.tach_6492, NM(138), SITE(61941)), get(G.tach_6492, NM(771), SITE(61942))})}; invoke(t94771, NM(470), SITE(61943), t94772, uint32_t(2)); }); });
if (less(get(G.HUD_70, NM(249), SITE(61944)), Value(3.0), 0)) {
{
(void)({ const Value t94774 = G.tach_6492; ({ const Value t94775[] = {t_48597->v, G.SEEN_174, Value(dt_48596)}; invoke(t94774, NM(334), SITE(61945), t94775, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6494, NM(78), SITE(61946)), NM(4), SITE(61947)))) {
(void)({ const Value t94776 = G.mini_6494; ({ const Value t94777[] = {t_48597->v}; invoke(t94776, NM(334), SITE(61948), t94777, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6493, NM(78), SITE(61949)), NM(4), SITE(61950)))) {
(void)({ const Value t94778 = G.chan_6493; ({ const Value t94779[] = {t_48597->v, Value(dt_48596)}; invoke(t94778, NM(334), SITE(61951), t94779, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6495, NM(78), SITE(61952)), NM(4), SITE(61953)))) {
(void)({ const Value t94780 = G.traces2_6495; ({ const Value t94781[] = {t_48597->v}; invoke(t94780, NM(334), SITE(61954), t94781, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6496, NM(78), SITE(61955)), NM(4), SITE(61956)))) {
(void)({ const Value t94782 = G.cyl_6496; ({ const Value t94783[] = {t_48597->v, get(G.host4_6487, NM(2601), SITE(61957))}; invoke(t94782, NM(334), SITE(61958), t94783, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve8_6497, NM(78), SITE(61959)), NM(4), SITE(61960)))) {
(void)({ const Value t94784 = G.curve8_6497; ({ const Value t94785[] = {t_48597->v}; invoke(t94784, NM(334), SITE(61961), t94785, uint32_t(1)); }); });
}
(void)({ const Value t94786 = G.report_243; ({ const Value t94787[] = {TX(5295)}; invoke(t94786, NM(946), SITE(61962), t94787, uint32_t(1)); }); });
if (truthy(({ const Value t94788 = get(get(G.strip5_6498, NM(78), SITE(61963)), NM(4), SITE(61964)); !truthy(t94788) ? t94788 : Value(equal(get(G.S36_6506, NM(1183), SITE(61965)), TX(39))); }))) {
{
(void)({ const Value t94789[] = {Value(function(w6728, "", 0, {Value(reinterpret_cast<uint64_t>(t_48597), 0), Value(dt_48596)}, 2))}; call(G.safely_6877, undefined, t94789, uint32_t(1)); });
(void)({ const Value t94790 = G.report_243; ({ const Value t94791[] = {TX(39)}; invoke(t94790, NM(946), SITE(61966), t94791, uint32_t(1)); }); });
}
}
if (((G.slow4_6856 = (G.slow4_6856 + dt_48596)) > 0.5)) {
{
(void)(G.slow4_6856 = 0.0);
(void)({ Value t94794 = ({ const Value t94792[] = {TX(5298)}; call(G.__6479, undefined, t94792, uint32_t(1)); }); ({ const Value t94793 = glue({TX(5296), Value(Jround((num(get(G.host4_6487, NM(2602), SITE(61967))) * 100.0))), TX(5297)}); set(t94794, NM(84), t94793, SITE(61968)); t94793; }); });
}
}
return undefined;
}
// pos 615
double f6825(Value q2_48859, Value low9_48846, Value top3_48843, double W9_48851) { Globals& G = *now_; 
return (num(({ const Value t95476[] = {Value(({ double t95477 = (num(q2_48859) - num(low9_48846)); (t95477 / (num(top3_48843) - num(low9_48846))); }))}; call(G.clamp_34, undefined, t95476, uint32_t(1)); })) * W9_48851);
}
// function 980
Value w6897(const Call& c) { (void)c;     Value q2_49096 = c[0]; 
return ({ Value t96062 = element(q2_49096, 0.0); add(t96062, Value(std::ceil(num(element(q2_49096, 1.0))))); });
}
// function 1160
Value w6918(const Call& c) { (void)c;   const double cols3_49209 = num(c.fn->held_()[0]); const Value cw_49215 = c.fn->held_()[1]; const Value one9_49208 = c.fn->held_()[2]; const double y02_49228 = num(c.fn->held_()[3]); const double ch2_49225 = num(c.fn->held_()[4]);  Value i_49236 = c[0]; 
return listed({Value(({ double t96320 = Jmod(num(i_49236), cols3_49209); (t96320 * num(add(cw_49215, Value((truthy(one9_49208) ? 11.0 : 14.0))))); })), Value((y02_49228 + (double(i32((num(i_49236) / cols3_49209)) | i32(0.0)) * ch2_49225)))});
}
// function 1349
Value w6941(const Call& c) { (void)c;   const Value d_49345 = c.fn->held_()[0];  Value n3_49346 = c[0]; Value i_49347 = c[1]; 
return Value((((num(n3_49346) * num(element(get(d_49345, NM(0), SITE(63624)), i_49347))) * M_PI) / 30000.0));
}
// max 2802
Value w7070(const Call& c) { (void)c;     Value r_50207 = c[0]; 
return Value((std::ceil(((num(r_50207) * 1.1) / 1000.0)) * 1000.0));
}
// X 5506
Value w7286(const Call& c) { (void)c;     Value f3_51512 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_51512))));
}
// live 5627
Value w7297(const Call& c) { Globals& G = *now_; (void)c;     Value p_51570 = c[0]; Value S37_51571 = c[1]; Value D10_51572 = c[2]; Value v_51573 = c[3]; 
(void)({ const Value t101969 = p_51570; ({ const Value t101970[] = {get(v_51573, NM(38), SITE(66960)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t101971 = v_51573; ({ const Value t101972[] = {TX(5951), TX(6313)}; invoke(t101971, NM(269), SITE(66961), t101972, uint32_t(2)); }); }), ({ Obj* t101973 = object(2); copyInto(t101973, G.SANS_162); t101973->put(NM(1912), Value(17.0)); Value{t101973}; })}; invoke(t101969, NM(2687), SITE(66962), t101970, uint32_t(6)); }); });
(void)({ const Value t101974 = p_51570; ({ const Value t101975[] = {get(v_51573, NM(1072), SITE(66963)), Value((-21.0)), Value(49.8), Value(11.5), TX(5951), ({ Obj* t101976 = object(2); copyInto(t101976, G.SANS_162); t101976->put(NM(1912), Value(34.0)); Value{t101976}; })}; invoke(t101974, NM(2687), SITE(66964), t101975, uint32_t(6)); }); });
(void)({ const Value t101977 = p_51570; ({ const Value t101978[] = {get(v_51573, NM(2695), SITE(66965)), Value((-21.0)), Value(60.0), Value(6.0), TX(6311), made(SHAPE(1264), {Value(1.0), Value(34.0)})}; invoke(t101977, NM(39), SITE(66966), t101978, uint32_t(6)); }); });
(void)({ const Value t101979 = p_51570; ({ const Value t101980[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t101981[] = {get(v_51573, NM(153), SITE(66967))}; call(G.oilP_150, undefined, t101981, uint32_t(1)); }), TX(5642)}; invoke(t101979, NM(2693), SITE(66968), t101980, uint32_t(7)); }); });
(void)({ const Value t101982 = p_51570; ({ const Value t101983[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t101984[] = {get(v_51573, NM(153), SITE(66969))}; call(G.water_152, undefined, t101984, uint32_t(1)); }), TX(5642)}; invoke(t101982, NM(2693), SITE(66970), t101983, uint32_t(7)); }); });
(void)({ const Value t101985 = p_51570; ({ const Value t101986[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t101987[] = {get(v_51573, NM(153), SITE(66971)), D10_51572}; call(G.fuel_153, undefined, t101987, uint32_t(2)); }), TX(5642)}; invoke(t101985, NM(2693), SITE(66972), t101986, uint32_t(7)); }); });
(void)({ const Value t101988 = p_51570; ({ const Value t101989[] = {Value((-36.0)), Value(0.0), ({ const Value t101990 = p_51570; ({ const Value t101991[] = {S37_51571, get(v_51573, NM(0), SITE(66973))}; invoke(t101990, NM(1497), SITE(66974), t101991, uint32_t(2)); }); }), TX(5500), Value(66.0), Value(5.4), TX(6314), Value(16.0)}; invoke(t101988, NM(1508), SITE(66975), t101989, uint32_t(8)); }); });
(void)({ const Value t101992 = p_51570; ({ const Value t101993[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5979)}; invoke(t101992, NM(262), SITE(66976), t101993, uint32_t(4)); }); });
(void)({ const Value t101994 = p_51570; ({ const Value t101995[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5821)}; invoke(t101994, NM(48), SITE(66977), t101995, uint32_t(5)); }); });
return undefined;
}
// back 5879
Value w7315(const Call& c) { (void)c; Value self = c.self;    Value p_51668 = c[0]; Value S37_51669 = c[1]; 
(void)({ const Value t102303 = p_51668; ({ const Value t102304[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(576), TX(6128), Value(1.6)}; invoke(t102303, NM(307), SITE(67167), t102304, uint32_t(5)); }); });
(void)({ const Value t102305 = p_51668; ({ const Value t102306[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5784), TX(6277)}; invoke(t102305, NM(307), SITE(67168), t102306, uint32_t(4)); }); });
for (Walk t102307(listed({Value((-1.0)), Value(1.0)})); t102307.next();) { Value m3_51671 = t102307.now();
{
(void)({ const Value t102308 = self; ({ const Value t102309[] = {p_51668, m3_51671, Value(0.0), Value(1.0), TX(6378)}; invoke(t102308, NM(701), SITE(67169), t102309, uint32_t(5)); }); });
(void)({ const Value t102310 = self; ({ const Value t102311[] = {p_51668, m3_51671, Value(({ Value t102312 = get(S37_51669, NM(24), SITE(67170)); (num(t102312) / num(get(S37_51669, NM(251), SITE(67171)))); })), Value(1.0), TX(6379)}; invoke(t102310, NM(701), SITE(67172), t102311, uint32_t(5)); }); });
}
}
double st6_51670 = ({ Value t102315 = get(S37_51669, NM(2710), SITE(67173)); (num(t102315) * ((({ Value t102314 = get(S37_51669, NM(251), SITE(67178)); (num(t102314) / num(get(S37_51669, NM(2710), SITE(67179)))); }) > 9.0) ? (less(get(p_51668, NM(164), SITE(67174)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t102313 = get(S37_51669, NM(251), SITE(67175)); (num(t102313) / num(get(S37_51669, NM(2710), SITE(67176)))); }) > 6.0) && less(get(p_51668, NM(164), SITE(67177)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_51672 = 0.0;
for (; ({ double t102317 = v_51672; less(Value(t102317), get(S37_51669, NM(251), SITE(67180)), 2); }); (void)(v_51672 = (v_51672 + st6_51670))) {
{
double f3_51673 = ({ double t102318 = v_51672; (t102318 / num(get(S37_51669, NM(251), SITE(67181)))); }); const Value t102321 = listOf(({ const Value t102319 = self; ({ const Value t102320[] = {Value(f3_51673), Value(1.0)}; invoke(t102319, NM(54), SITE(67182), t102320, uint32_t(2)); }); })); Value a2_51674 = element(t102321, 0.0); Value b_51675 = element(t102321, 1.0); Value z_51676 = (({ double t102322 = v_51672; less(Value(t102322), get(S37_51669, NM(24), SITE(67183)), 3); }) ? TX(407) : TX(398));
(void)({ const Value t102323 = p_51668; ({ const Value t102324[] = {Value(toStr(Value(({ double t102325 = v_51672; (t102325 / num(get(S37_51669, NM(2690), SITE(67184)))); })))), ((f3_51673 < 0.4) ? Value((num(a2_51674) - 9.0)) : a2_51674), ((f3_51673 < 0.4) ? add(b_51675, Value(((f3_51673 > 0.3) ? 7.0 : 2.0))) : Value((num(b_51675) - 9.5))), Value((9.6 + (f3_51673 * 2.0))), z_51676, made(SHAPE(1276), {Value(700.0)})}; invoke(t102323, NM(39), SITE(67185), t102324, uint32_t(6)); }); });
(void)({ const Value t102326 = p_51668; ({ const Value t102327[] = {Value(toStr(Value(({ double t102328 = v_51672; (t102328 / num(get(S37_51669, NM(2690), SITE(67186)))); })))), Value(((f3_51673 < 0.4) ? (9.0 - num(a2_51674)) : (-num(a2_51674)))), ((f3_51673 < 0.4) ? add(b_51675, Value(((f3_51673 > 0.3) ? 7.0 : 2.0))) : Value((num(b_51675) - 9.5))), Value((9.6 + (f3_51673 * 2.0))), z_51676, made(SHAPE(1276), {Value(700.0)})}; invoke(t102326, NM(39), SITE(67187), t102327, uint32_t(6)); }); });
}
} }
(void)({ const Value t102329 = p_51668; ({ const Value t102330[] = {add(add(TX(5468), get(S37_51669, NM(2690), SITE(67188))), TX(6380)), Value(0.0), Value((-70.0)), Value(7.6), TX(6381)}; invoke(t102329, NM(109), SITE(67189), t102330, uint32_t(5)); }); });
for (Walk t102331(listed({listed({Value((-1.0)), TX(242)}), listed({Value(1.0), TX(5910)})})); t102331.next();) { const Value t102332 = listOf(t102331.now()); Value q2_51677 = element(t102332, 0.0); Value n3_51678 = element(t102332, 1.0);
(void)({ const Value t102333 = p_51668; ({ const Value t102334[] = {n3_51678, Value((num(q2_51677) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_51668, NM(164), SITE(67190)))))), TX(6381)}; invoke(t102333, NM(407), SITE(67191), t102334, uint32_t(5)); }); });
}
return undefined;
}
// T 6416
Value w7375(const Call& c) { (void)c;     Value f3_51946 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_51946))));
}
// back 6685
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value p_52075 = c[0]; Value S37_52076 = c[1]; 
Value x_52077 = get(p_52075, NM(7), SITE(67963));
(void)({ const Value t103492 = x_52077; invoke(t103492, NM(180), SITE(67964), nullptr, uint32_t(0)); });
(void)({ const Value t103493 = x_52077; ({ const Value t103494[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_131)}; invoke(t103493, NM(181), SITE(67965), t103494, uint32_t(7)); }); });
(void)({ const Value t103497 = ({ const Value t103495 = p_52075; ({ const Value t103496[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5891), TX(5453)}; invoke(t103495, NM(658), SITE(67966), t103496, uint32_t(6)); }); }); set(x_52077, NM(27), t103497, SITE(67967)); t103497; });
(void)({ const Value t103498 = x_52077; invoke(t103498, NM(182), SITE(67968), nullptr, uint32_t(0)); });
(void)({ const Value t103499 = TX(6128); set(x_52077, NM(179), t103499, SITE(67969)); t103499; });
(void)({ const double t103500 = 1.4; set(x_52077, NM(183), Value(t103500), SITE(67970)); t103500; });
(void)({ const Value t103501 = x_52077; invoke(t103501, NM(184), SITE(67971), nullptr, uint32_t(0)); });
(void)({ const Value t103502 = x_52077; invoke(t103502, NM(180), SITE(67972), nullptr, uint32_t(0)); });
(void)({ const Value t103503 = x_52077; ({ const Value t103504[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_131)}; invoke(t103503, NM(181), SITE(67973), t103504, uint32_t(7)); }); });
(void)({ const Value t103505 = TX(5733); set(x_52077, NM(27), t103505, SITE(67974)); t103505; });
(void)({ const Value t103506 = x_52077; invoke(t103506, NM(182), SITE(67975), nullptr, uint32_t(0)); });
for (Walk t103507(listed({Value((-1.0)), Value(1.0)})); t103507.next();) { Value m3_52078 = t103507.now();
{
(void)({ const Value t103508 = p_52075; ({ const Value t103509[] = {Value(((num(m3_52078) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6584), TX(5817), Value(1.2)}; invoke(t103508, NM(113), SITE(67976), t103509, uint32_t(8)); }); });
{ double i_52079 = 0.0;
for (; (i_52079 < 3.0); (i_52079 = (i_52079 + 1.0))) {
(void)({ const Value t103511 = p_52075; ({ const Value t103512[] = {Value(((num(m3_52078) * 146.0) - 8.0)), Value(((-34.0) + (i_52079 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_52079 == 1.0) ? TX(6585) : TX(3983))}; invoke(t103511, NM(113), SITE(67977), t103512, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t103513 = p_52075; ({ const Value t103514[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5451)}; invoke(t103513, NM(262), SITE(67978), t103514, uint32_t(4)); }); });
(void)({ const Value t103515 = p_52075; ({ const Value t103516[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t103517 = p_52075; ({ const Value t103518[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t103517, NM(644), SITE(67979), t103518, uint32_t(3)); }); })}; invoke(t103515, NM(48), SITE(67980), t103516, uint32_t(5)); }); });
(void)({ const Value t103519 = p_52075; ({ const Value t103520[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5451)}; invoke(t103519, NM(262), SITE(67981), t103520, uint32_t(4)); }); });
(void)({ const Value t103521 = p_52075; ({ const Value t103522[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t103523 = p_52075; ({ const Value t103524[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t103523, NM(644), SITE(67982), t103524, uint32_t(3)); }); })}; invoke(t103521, NM(48), SITE(67983), t103522, uint32_t(5)); }); });
(void)({ const Value t103525 = p_52075; ({ const Value t103526[] = {add(TX(5562), get(S37_52076, NM(2690), SITE(67984))), Value((-50.0)), Value(45.0), Value(7.4), TX(6586)}; invoke(t103525, NM(109), SITE(67985), t103526, uint32_t(5)); }); });
return undefined;
}
// marks 7130
Value w7445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_52300 = c[0]; Value D10_52301 = c[1]; Value S37_52302 = c[2]; Value t_52303 = c[3]; Value o_52304 = c[4]; Value rpm_52305 = c[5]; Value on13_52306 = c[6]; Value rim4_52307 = c[7]; 
Value x_52308 = get(p_52300, NM(7), SITE(68606)); double size2_52309 = Jmax(6.4, (5.4 / num(get(p_52300, NM(164), SITE(68607)))));
if (truthy(({ const Value t104112 = ({ const Value t104110 = on13_52306; !truthy(t104110) ? t104110 : Value(({ Value t104109 = get(self, NM(463), SITE(68608)); less(t104109, Value((num(get(S37_52302, NM(24), SITE(68609))) * 0.08)), 1); })); }); !truthy(t104112) ? t104112 : Value(({ double t104111 = (num(get(self, NM(463), SITE(68610))) - num(rpm_52305)); (t104111 > (num(get(S37_52302, NM(251), SITE(68611))) * 0.004)); })); }))) {
{
Value q2_52316 = f7446(Value(({ Value t104113 = get(self, NM(463), SITE(68612)); Jmin(num(t104113), num(get(S37_52302, NM(251), SITE(68613)))); })), D10_52301, S37_52302, rpm_52305, p_52300, rim4_52307, size2_52309);
if (truthy(q2_52316)) {
{
if (truthy(({ const Value t104114 = get(D10_52301, NM(2348), SITE(68614)); !truthy(t104114) ? t104114 : Value(!truthy(get(D10_52301, NM(1864), SITE(68615)))); }))) {
{
Value a2_52317 = ({ const Value t104115 = p_52300; ({ const Value t104116[] = {S37_52302, get(self, NM(463), SITE(68616))}; invoke(t104115, NM(1497), SITE(68617), t104116, uint32_t(2)); }); });
(void)({ const Value t104117 = p_52300; ({ const Value t104118[] = {get(S37_52302, NM(7), SITE(68618)), get(S37_52302, NM(8), SITE(68619)), a2_52317, TX(1293), Value((num(get(S37_52302, NM(158), SITE(68620))) * 0.8)), Value(1.8), get(D10_52301, NM(2348), SITE(68621)), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t104117, NM(1508), SITE(68622), t104118, uint32_t(9)); }); });
}
} else {
(void)({ const Value t104119 = p_52300; ({ const Value t104120[] = {({ const Value t104121 = get(D10_52301, NM(463), SITE(68623)); truthy(t104121) ? t104121 : TX(6607); }), Value(2.2), element(q2_52316, 0.0), element(q2_52316, 1.0), ({ Value t104122 = element(q2_52316, 0.0); add(t104122, Value((num(element(q2_52316, 2.0)) * size2_52309))); }), ({ Value t104123 = element(q2_52316, 1.0); add(t104123, Value((num(element(q2_52316, 3.0)) * size2_52309))); })}; invoke(t104119, NM(49), SITE(68624), t104120, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_52304, NM(242), SITE(68625)), Value(false)) && less(get(t_52303, NM(2575), SITE(68626)), Value(0.0), 1)) && ({ Value t104124 = get(t_52303, NM(2575), SITE(68627)); less(t104124, get(S37_52302, NM(251), SITE(68628)), 0); }))) {
{
Value q2_52318 = f7446(get(t_52303, NM(2575), SITE(68629)), D10_52301, S37_52302, rpm_52305, p_52300, rim4_52307, size2_52309);
if (truthy(q2_52318)) {
{
const Value t104125 = listOf(q2_52318); Value a2_52319 = element(t104125, 0.0); Value b_52320 = element(t104125, 1.0); Value c2_52321 = element(t104125, 2.0); Value s2_52322 = element(t104125, 3.0);
(void)({ const Value t104126 = x_52308; invoke(t104126, NM(180), SITE(68630), nullptr, uint32_t(0)); });
(void)({ const Value t104127 = x_52308; ({ const Value t104128[] = {a2_52319, b_52320}; invoke(t104127, NM(187), SITE(68631), t104128, uint32_t(2)); }); });
(void)({ const Value t104129 = x_52308; ({ const Value t104130[] = {Value(({ Value t104131 = add(a2_52319, Value(((num(c2_52321) * size2_52309) * 1.5))); (num(t104131) - ((num(s2_52322) * size2_52309) * 0.85)); })), ({ Value t104132 = add(b_52320, Value(((num(s2_52322) * size2_52309) * 1.5))); add(t104132, Value(((num(c2_52321) * size2_52309) * 0.85))); })}; invoke(t104129, NM(186), SITE(68632), t104130, uint32_t(2)); }); });
(void)({ const Value t104133 = x_52308; ({ const Value t104134[] = {({ Value t104135 = add(a2_52319, Value(((num(c2_52321) * size2_52309) * 1.5))); add(t104135, Value(((num(s2_52322) * size2_52309) * 0.85))); }), Value(({ Value t104136 = add(b_52320, Value(((num(s2_52322) * size2_52309) * 1.5))); (num(t104136) - ((num(c2_52321) * size2_52309) * 0.85)); }))}; invoke(t104133, NM(186), SITE(68633), t104134, uint32_t(2)); }); });
(void)({ const Value t104137 = x_52308; invoke(t104137, NM(185), SITE(68634), nullptr, uint32_t(0)); });
(void)({ const Value t104138 = TX(91); set(x_52308, NM(177), t104138, SITE(68635)); t104138; });
(void)({ const Value t104140 = ({ const Value t104139 = get(D10_52301, NM(296), SITE(68636)); truthy(t104139) ? t104139 : TX(490); }); set(x_52308, NM(179), t104140, SITE(68637)); t104140; });
(void)({ const double t104141 = 2.6; set(x_52308, NM(183), Value(t104141), SITE(68638)); t104141; });
(void)({ const Value t104142 = x_52308; invoke(t104142, NM(184), SITE(68639), nullptr, uint32_t(0)); });
(void)({ const Value t104144 = ({ const Value t104143 = get(D10_52301, NM(2179), SITE(68640)); truthy(t104143) ? t104143 : TX(6608); }); set(x_52308, NM(27), t104144, SITE(68641)); t104144; });
(void)({ const Value t104145 = x_52308; invoke(t104145, NM(182), SITE(68642), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// lamp8 7289
Value f7460(Value px3_52417, double r_52418, Value c2_52419, Value lit9_52420, Value x_52396, Value y_52410) { Globals& G = *now_; 
if (truthy(lit9_52420)) {
{
(void)({ const double t104356 = 0.22; set(x_52396, NM(30), Value(t104356), SITE(68887)); t104356; });
(void)({ const Value t104357 = c2_52419; set(x_52396, NM(27), t104357, SITE(68888)); t104357; });
(void)({ const Value t104358 = x_52396; invoke(t104358, NM(180), SITE(68889), nullptr, uint32_t(0)); });
(void)({ const Value t104359 = x_52396; ({ const Value t104360[] = {px3_52417, y_52410, Value((r_52418 * 1.5)), Value(0.0), Value(G.TAU2_131)}; invoke(t104359, NM(196), SITE(68890), t104360, uint32_t(5)); }); });
(void)({ const Value t104361 = x_52396; invoke(t104361, NM(182), SITE(68891), nullptr, uint32_t(0)); });
(void)({ const double t104362 = 1.0; set(x_52396, NM(30), Value(t104362), SITE(68892)); t104362; });
}
}
(void)({ const Value t104363 = (truthy(lit9_52420) ? c2_52419 : TX(574)); set(x_52396, NM(27), t104363, SITE(68893)); t104363; });
(void)({ const Value t104364 = x_52396; invoke(t104364, NM(180), SITE(68894), nullptr, uint32_t(0)); });
(void)({ const Value t104365 = x_52396; ({ const Value t104366[] = {px3_52417, y_52410, Value(r_52418), Value(0.0), Value(G.TAU2_131)}; invoke(t104365, NM(196), SITE(68895), t104366, uint32_t(5)); }); });
(void)({ const Value t104367 = x_52396; invoke(t104367, NM(182), SITE(68896), nullptr, uint32_t(0)); });
(void)({ const Value t104368 = (truthy(lit9_52420) ? c2_52419 : TX(5571)); set(x_52396, NM(179), t104368, SITE(68897)); t104368; });
(void)({ const double t104369 = 1.0; set(x_52396, NM(183), Value(t104369), SITE(68898)); t104369; });
(void)({ const Value t104370 = x_52396; invoke(t104370, NM(184), SITE(68899), nullptr, uint32_t(0)); });
return undefined;
}
// wedge 7443
Value w7490(const Call& c) { (void)c;     Value p_52517 = c[0]; Value x_52518 = c[1]; Value y_52519 = c[2]; Value r0_52520 = c[3]; Value r12_52521 = c[4]; Value a2_52522 = c[5]; Value b_52523 = c[6]; Value c2_52524 = c[7]; 
Value q2_52525 = get(p_52517, NM(7), SITE(68977));
(void)({ const Value t104482 = c2_52524; set(q2_52525, NM(27), t104482, SITE(68978)); t104482; });
(void)({ const Value t104483 = q2_52525; invoke(t104483, NM(180), SITE(68979), nullptr, uint32_t(0)); });
(void)({ const Value t104484 = q2_52525; ({ const Value t104485[] = {x_52518, y_52519, r12_52521, a2_52522, b_52523}; invoke(t104484, NM(196), SITE(68980), t104485, uint32_t(5)); }); });
(void)({ const Value t104486 = q2_52525; ({ const Value t104487[] = {x_52518, y_52519, r0_52520, b_52523, a2_52522, Value(true)}; invoke(t104486, NM(196), SITE(68981), t104487, uint32_t(6)); }); });
(void)({ const Value t104488 = q2_52525; invoke(t104488, NM(185), SITE(68982), nullptr, uint32_t(0)); });
(void)({ const Value t104489 = q2_52525; invoke(t104489, NM(182), SITE(68983), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 7938
Value w7547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_52725 = c[0]; 
(void)({ const Value t104870 = own9_52725; set(self, NM(125), t104870, SITE(69342)); t104870; });
(void)({ const Value t104872 = ({ const Value t104871[] = {null, Value(1.0)}; construct(G.Glass_211, t104871, uint32_t(2)); }); set(self, NM(254), t104872, SITE(69343)); t104872; });
(void)({ const double t104873 = 0.0; set(self, NM(111), Value(t104873), SITE(69344)); t104873; });
(void)({ const Value t104874 = made(SHAPE(1351), {Value(0.0), Value(0.0)}); set(self, NM(188), t104874, SITE(69345)); t104874; });
return self;
}
// parts2 8791
Value w7651(const Call& c) { Globals& G = *now_; (void)c;     Value A3_53175 = c[0]; Value s2_53176 = c[1]; Value key7_53177 = c[2]; 
if (!truthy(A3_53175)) {
return G.START_248;
}
Value M7_53178 = get(A3_53175, NM(1795), SITE(70600)); Value sky3_53179 = get(M7_53178, NM(347), SITE(70601)); double land2_53180 = ({ double t106169 = (0.67 * num(({ const Value t106167[] = {get(M7_53178, NM(218), SITE(70602)), Value((num(s2_53176) - 30.0)), add(s2_53176, Value(700.0)), Value(100.0)}; call(G.span_252, undefined, t106167, uint32_t(4)); }))); (t106169 + (0.33 * num(({ const Value t106168[] = {get(M7_53178, NM(823), SITE(70603)), Value((num(s2_53176) - 30.0)), add(s2_53176, Value(700.0)), Value(200.0)}; call(G.span_252, undefined, t106168, uint32_t(4)); })))); }); bool up6_53181 = less(get(M7_53178, NM(1941), SITE(70604)), Value(0.0), 1);
Value v_53182 = listed({Value((equal(get(M7_53178, NM(2806), SITE(70605)), null) ? 0.0 : 1.0)), Value((up6_53181 ? land2_53180 : 0.0)), (up6_53181 ? ({ const Value t106170[] = {get(M7_53178, NM(218), SITE(70606)), Value((num(s2_53176) - 30.0)), add(s2_53176, Value(260.0)), Value(100.0), G.built_253}; call(G.span_252, undefined, t106170, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky3_53179) ? 0.0 : (truthy(element(get(sky3_53179, NM(164), SITE(70608)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t106171 = get(sky3_53179, NM(2807), SITE(70607)); truthy(t106171) ? t106171 : Value(0.0); })))))), Value((truthy(({ Value t106173; t106173 = ({ const Value t106176 = ({ const Value t106174 = get(M7_53178, NM(1503), SITE(70609)); ({ const Value t106175[] = {key7_53177}; invoke(t106174, NM(197), SITE(70610), t106175, uint32_t(1)); }); }); if (t106176.none()) goto L106172; get(t106176, NM(751), SITE(70611)); }); L106172: t106173; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_53175, NM(4), SITE(70612)), NM(123), SITE(70613)))) {
return ({ const Value t106177 = G.WORDS_247; ({ const Value t106178[] = {Value(function(w7652, "", 2, {v_53182}, 2))}; invoke(t106177, NM(16), SITE(70614), t106178, uint32_t(1)); }); });
}
return ({ const Value t106179 = G.WORDS_247; ({ const Value t106180[] = {Value(function(w7653, "", 2, {v_53182}, 2))}; invoke(t106179, NM(16), SITE(70615), t106180, uint32_t(1)); }); });
}
// patch6 8876
Value f7668(Value cx_53236, Value cy_53237, double rx_53238, double ry_53239, Value c2_53240, double s2_53241, Value x_53213, double a2_53221) { Globals& G = *now_; 
(void)({ const Value t106343 = x_53213; invoke(t106343, NM(35), SITE(70731), nullptr, uint32_t(0)); });
(void)({ const Value t106344 = x_53213; ({ const Value t106345[] = {cx_53236, cy_53237}; invoke(t106344, NM(201), SITE(70732), t106345, uint32_t(2)); }); });
(void)({ const Value t106346 = x_53213; ({ const Value t106347[] = {Value(1.0), Value((ry_53239 / rx_53238))}; invoke(t106346, NM(176), SITE(70733), t106347, uint32_t(2)); }); });
Value w_53242 = ({ const Value t106348 = x_53213; ({ const Value t106349[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_53238)}; invoke(t106348, NM(44), SITE(70734), t106349, uint32_t(6)); }); });
(void)({ const Value t106350 = w_53242; ({ const Value t106351[] = {Value(0.0), ({ const Value t106352[] = {c2_53240, Value((s2_53241 * a2_53221))}; call(G.rgb2_257, undefined, t106352, uint32_t(2)); })}; invoke(t106350, NM(45), SITE(70735), t106351, uint32_t(2)); }); });
(void)({ const Value t106353 = w_53242; ({ const Value t106354[] = {Value(0.45), ({ const Value t106355[] = {c2_53240, Value(((s2_53241 * a2_53221) * 0.62))}; call(G.rgb2_257, undefined, t106355, uint32_t(2)); })}; invoke(t106353, NM(45), SITE(70736), t106354, uint32_t(2)); }); });
(void)({ const Value t106356 = w_53242; ({ const Value t106357[] = {Value(1.0), ({ const Value t106358[] = {c2_53240, Value(0.0)}; call(G.rgb2_257, undefined, t106358, uint32_t(2)); })}; invoke(t106356, NM(45), SITE(70737), t106357, uint32_t(2)); }); });
(void)({ const Value t106359 = w_53242; set(x_53213, NM(27), t106359, SITE(70738)); t106359; });
(void)({ const Value t106360 = x_53213; ({ const Value t106361[] = {Value((-rx_53238)), Value((-rx_53238)), Value((rx_53238 * 2.0)), Value((rx_53238 * 2.0))}; invoke(t106360, NM(46), SITE(70739), t106361, uint32_t(4)); }); });
(void)({ const Value t106362 = x_53213; invoke(t106362, NM(40), SITE(70740), nullptr, uint32_t(0)); });
return undefined;
}
// noise 8917
Value w7674(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_53261 = c[0]; Value k_53262 = c[1]; Value x_53263 = c[2]; 
double i_53264 = std::floor(num(x_53263));
return Value(((num(({ const Value t106379[] = {({ const Value t106380[] = {seed2_53261, k_53262, Value(i_53264)}; call(G.hash_264, undefined, t106380, uint32_t(3)); }), ({ const Value t106381[] = {seed2_53261, k_53262, Value((i_53264 + 1.0))}; call(G.hash_264, undefined, t106381, uint32_t(3)); }), ({ const Value t106382[] = {Value((num(x_53263) - i_53264))}; call(G.S2_262, undefined, t106382, uint32_t(1)); })}; call(G.mix3_261, undefined, t106379, uint32_t(3)); })) * 2.0) - 1.0));
}
// scale 11794
Value w7858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_54100 = c[0]; Value b_54101 = c[1]; 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)(G.kx_488 = Value((num(G.kx_488) * num(a2_54100))));
(void)(G.ky_489 = Value((num(G.ky_489) * num(b_54101))));
(void)({ const Value t107735 = get(G.P2_478, NM(176), SITE(71754)); ({ const Value t107736[] = {self, a2_54100, b_54101}; invoke(t107735, NM(237), SITE(71755), t107736, uint32_t(3)); }); });
return undefined;
}
// pane 12376
Value w7900(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54284 = c[0]; Value h4_54285 = c[1]; 
return ({ const Value t108052 = K2_54284; ({ const Value t108053[] = {({ const Value t108054 = K2_54284; ({ const Value t108055[] = {({ const Value t108056 = K2_54284; ({ const Value t108057[] = {({ const Value t108058 = get(K2_54284, NM(192), SITE(72046)); ({ const Value t108059[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t108058, NM(297), SITE(72047), t108059, uint32_t(1)); }); }), get(get(K2_54284, NM(192), SITE(72048)), NM(79), SITE(72049)), Value(0.3)}; invoke(t108056, NM(264), SITE(72050), t108057, uint32_t(3)); }); }), G.WARM5_534, Value((0.92 * num(({ const Value t108060 = get(K2_54284, NM(192), SITE(72051)); ({ const Value t108061[] = {h4_54285, Value(Jmod((num(h4_54285) * 7.31), 1.0))}; invoke(t108060, NM(299), SITE(72052), t108061, uint32_t(2)); }); }))))}; invoke(t108054, NM(264), SITE(72053), t108055, uint32_t(3)); }); })}; invoke(t108052, NM(263), SITE(72054), t108053, uint32_t(1)); }); });
}
// tri 12988
Value w7946(const Call& c) { (void)c;     Value P15_54644 = c[0]; Value a2_54645 = c[1]; Value b_54646 = c[2]; Value w_54647 = c[3]; Value h4_54648 = c[4]; Value q2_54649 = c[5]; Value t108985 = c[6]; if (t108985.undef()) t108985 = Value(0.5); Value ov5_54650 = t108985; 
return ({ const Value t108986 = P15_54644; ({ const Value t108987[] = {listed({listed({Value((num(a2_54645) - num(ov5_54650))), Value((num(b_54646) - 0.3))}), listed({add(a2_54645, Value((num(w_54647) / 2.0))), add(b_54646, h4_54648)}), listed({add(add(a2_54645, w_54647), ov5_54650), Value((num(b_54646) - 0.3))})}), ({ const Value t108988 = P15_54644; ({ const Value t108989[] = {q2_54649}; invoke(t108988, NM(279), SITE(72688), t108989, uint32_t(1)); }); })}; invoke(t108986, NM(275), SITE(72689), t108987, uint32_t(2)); }); });
}
// text 14143
Value w8089(const Call& c) { (void)c;   const Value B13_55219 = c.fn->held_()[0]; const Value y_55236 = c.fn->held_()[1];  Value t_55273 = c[0]; Value x_55274 = c[1]; Value u_55275 = c[2]; Value h4_55276 = c[3]; Value f3_55277 = c[4]; Value w_55278 = c[5]; Value l_55279 = c[6]; 
return ({ const Value t110608 = B13_55219; ({ const Value t110609[] = {t_55273, add(Value(3.0), x_55274), ({ Value t110610 = add(y_55236, Value(0.2)); add(t110610, Value((num(u_55275) * 1.5))); }), Value((num(h4_55276) * 1.5)), f3_55277, w_55278, l_55279}; invoke(t110608, NM(39), SITE(73672), t110609, uint32_t(7)); }); });
}
// shop 14266
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55372 = c[0]; Value i_55373 = c[1]; Value B13_55374 = c[2]; Value T6_55375 = c[3]; 
Value P15_55376 = get(T6_55375, NM(832), SITE(73852)); Value wall6_55377 = ({ const Value t110877[] = {i_55373}; call(G.brickOf_629, undefined, t110877, uint32_t(1)); }); Value sheet10_55378 = ({ const Value t110878[] = {G.SHEET_669}; call(P15_55376, undefined, t110878, uint32_t(1)); }); double plain11_55379 = Jmod(num(get(i_55373, NM(137), SITE(73853))), 3.0);
if (!truthy(get(T6_55375, NM(442), SITE(73854)))) {
{
(void)({ const Value t110879 = B13_55374; ({ const Value t110880[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t110881[] = {(truthy(plain11_55379) ? G.SHEET_669 : wall6_55377)}; call(P15_55376, undefined, t110881, uint32_t(1)); })}; invoke(t110879, NM(245), SITE(73855), t110880, uint32_t(5)); }); });
(void)({ const Value t110882 = B13_55374; ({ const Value t110883[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t110884[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_55376, undefined, t110884, uint32_t(1)); })}; invoke(t110882, NM(307), SITE(73856), t110883, uint32_t(2)); }); });
(void)({ const Value t110885 = B13_55374; ({ const Value t110886[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t110887[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_55376, undefined, t110887, uint32_t(1)); }), Value(false)}; invoke(t110885, NM(245), SITE(73857), t110886, uint32_t(6)); }); });
(void)({ const Value t110888 = B13_55374; ({ const Value t110889[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t110890[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_55376, undefined, t110890, uint32_t(1)); }), Value(false)}; invoke(t110888, NM(245), SITE(73858), t110889, uint32_t(6)); }); });
if (truthy(plain11_55379)) {
(void)({ const Value t110891 = B13_55374; ({ const Value t110892[] = {({ const Value t110893 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t110894[] = {Value(function(w8107, "", 1, {}, 2))}; invoke(t110893, NM(16), SITE(73859), t110894, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t110891, NM(276), SITE(73860), t110892, uint32_t(3)); }); });
}
(void)({ const Value t110895 = B13_55374; ({ const Value t110896[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t110895, NM(276), SITE(73861), t110896, uint32_t(3)); }); });
}
}
(void)({ const Value t110897 = B13_55374; ({ const Value t110898[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t110899[] = {wall6_55377}; call(P15_55376, undefined, t110899, uint32_t(1)); })}; invoke(t110897, NM(245), SITE(73862), t110898, uint32_t(5)); }); });
(void)({ const Value t110900 = B13_55374; ({ const Value t110901[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t110902[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_55376, undefined, t110902, uint32_t(1)); })}; invoke(t110900, NM(307), SITE(73863), t110901, uint32_t(2)); }); });
if ((less(get(B13_55374, NM(265), SITE(73864)), Value(6.0), 1) && less(element(wall6_55377, 0.0), Value(180.0), 0))) {
(void)({ const Value t110903 = B13_55374; ({ const Value t110904[] = {({ const Value t110905 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t110906[] = {Value(function(w8108, "", 1, {}, 2))}; invoke(t110905, NM(16), SITE(73865), t110906, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t110903, NM(276), SITE(73866), t110904, uint32_t(3)); }); });
}
(void)({ const Value t110907 = T6_55375; ({ const Value t110908[] = {B13_55374}; invoke(t110907, NM(430), SITE(73867), t110908, uint32_t(1)); }); });
(void)({ const Value t110909 = B13_55374; ({ const Value t110910[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t110911[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_55376, undefined, t110911, uint32_t(1)); })}; invoke(t110909, NM(245), SITE(73868), t110910, uint32_t(5)); }); });
(void)({ const Value t110912 = B13_55374; ({ const Value t110913[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t110914[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_55376, undefined, t110914, uint32_t(1)); })}; invoke(t110912, NM(245), SITE(73869), t110913, uint32_t(5)); }); });
(void)({ const Value t110915 = B13_55374; ({ const Value t110916[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t110915, NM(276), SITE(73870), t110916, uint32_t(3)); }); });
(void)({ const Value t110917 = B13_55374; ({ const Value t110918[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_55378}; invoke(t110917, NM(307), SITE(73871), t110918, uint32_t(2)); }); });
{ double e_55382 = 0.0;
for (; (e_55382 < 5.0); (e_55382 = (e_55382 + 1.0))) {
(void)({ const Value t110920 = B13_55374; ({ const Value t110921[] = {Value(((-4.9) + (Jmod(e_55382, 3.0) * 0.4))), Value((0.9 + ((e_55382 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t110922[] = {({ Value t110923 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t110923, double(i32(e_55382) & i32(1.0))); })}; call(P15_55376, undefined, t110922, uint32_t(1)); }), Value(false)}; invoke(t110920, NM(245), SITE(73872), t110921, uint32_t(6)); }); });
} }
(void)({ const Value t110924 = B13_55374; ({ const Value t110925[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t110926 = K2_55372; ({ const Value t110927[] = {({ const Value t110928 = K2_55372; ({ const Value t110929[] = {({ const Value t110930[] = {G.CREAM2_627}; call(P15_55376, undefined, t110930, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K2_55372, NM(192), SITE(73873)), NM(224), SITE(73874)))))}; invoke(t110928, NM(264), SITE(73875), t110929, uint32_t(3)); }); })}; invoke(t110926, NM(263), SITE(73876), t110927, uint32_t(1)); }); })}; invoke(t110924, NM(245), SITE(73877), t110925, uint32_t(5)); }); });
(void)({ const Value t110931 = B13_55374; ({ const Value t110932[] = {TX(6831), Value(0.3), Value(3.34), Value(0.62), ({ const Value t110933 = K2_55372; ({ const Value t110934[] = {({ const Value t110935[] = {G.BARN_628}; call(P15_55376, undefined, t110935, uint32_t(1)); })}; invoke(t110933, NM(263), SITE(73878), t110934, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t110931, NM(39), SITE(73879), t110932, uint32_t(7)); }); });
(void)({ const Value t110936 = B13_55374; ({ const Value t110937[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t110936, NM(245), SITE(73880), t110937, uint32_t(5)); }); });
{ double e_55383 = 0.0;
for (; (e_55383 < 2.0); (e_55383 = (e_55383 + 1.0))) {
{ double q2_55384 = 0.0;
for (; (q2_55384 < 3.0); (q2_55384 = (q2_55384 + 1.0))) {
(void)({ const Value t110940 = B13_55374; ({ const Value t110941[] = {Value((8.36 + (q2_55384 * 0.31))), Value((0.06 + (e_55383 * 0.6))), Value(0.25), Value(0.48), ({ const Value t110942[] = {(truthy(e_55383) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_55376, undefined, t110942, uint32_t(1)); }), Value(false)}; invoke(t110940, NM(245), SITE(73881), t110941, uint32_t(6)); }); });
} }
} }
(void)({ const Value t110943 = B13_55374; ({ const Value t110944[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t110943, NM(276), SITE(73882), t110944, uint32_t(1)); }); });
return undefined;
}
// function 14308
Value w8112(const Call& c) { (void)c;   const Value ridge9_55402 = c.fn->held_()[0];  Value y_55408 = c[0]; 
return Value(less(y_55408, ridge9_55402, 0));
}
// function 14370
Value w8123(const Call& c) { (void)c;     Value y_55459 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_55459) - 3.9) * 1.02))), y_55459}), listed({Value((14.9 - ((num(y_55459) - 3.9) * 1.02))), y_55459})});
}
// fairycastle 17032
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56658 = c[0]; Value i_56659 = c[1]; Value T6_56660 = c[2]; 
Value B13_56661 = f139(K2_56658, T6_56660, made(SHAPE(932), {Value(1.25)}));
(void)({ const Value t114764[] = {K2_56658, B13_56661, Value(190.0), Value(44.0), get(i_56659, NM(137), SITE(76533))}; call(G.skirt_721, undefined, t114764, uint32_t(5)); });
Value P15_56662 = f139(K2_56658, T6_56660, made(SHAPE(1427), {Value(1.25), Value(44.0), Value((less(({ const Value t114765 = T6_56660; ({ const Value t114766[] = {Value(1.0)}; invoke(t114765, NM(158), SITE(76534), t114766, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_56663 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_56664 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t114767 = P15_56662; ({ const Value t114768[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t114767, NM(275), SITE(76535), t114768, uint32_t(2)); }); });
(void)({ const Value t114769 = P15_56662; ({ const Value t114770[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t114769, NM(280), SITE(76536), t114770, uint32_t(2)); }); });
for (Walk t114771(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t114771.next();) { const Value t114772 = listOf(t114771.now()); Value a2_56671 = element(t114772, 0.0); Value h4_56672 = element(t114772, 1.0);
(void)({ const Value t114773 = P15_56662; ({ const Value t114774[] = {a2_56671, Value((less(a2_56671, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_56672, TX(119), Value(double(i32(num(a2_56671)) & i32(3.0)))}; invoke(t114773, NM(291), SITE(76537), t114774, uint32_t(5)); }); });
}
(void)({ const Value t114775 = P15_56662; ({ const Value t114776[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_56663}; invoke(t114775, NM(113), SITE(76538), t114776, uint32_t(5)); }); });
(void)({ const Value t114777 = P15_56662; ({ const Value t114778[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t114779 = P15_56662; ({ const Value t114780[] = {s2_56664}; invoke(t114779, NM(279), SITE(76539), t114780, uint32_t(1)); }); })}; invoke(t114777, NM(275), SITE(76540), t114778, uint32_t(2)); }); });
(void)({ const Value t114781 = P15_56662; ({ const Value t114782[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_56659, NM(137), SITE(76541)), made(SHAPE(497), {Value(1.0), Value(0.7)})}; invoke(t114781, NM(284), SITE(76542), t114782, uint32_t(10)); }); });
(void)({ const Value t114783 = P15_56662; ({ const Value t114784[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t114783, NM(113), SITE(76543), t114784, uint32_t(5)); }); });
(void)({ const Value t114785 = P15_56662; ({ const Value t114786[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t114787 = P15_56662; ({ const Value t114788[] = {s2_56664}; invoke(t114787, NM(279), SITE(76544), t114788, uint32_t(1)); }); })}; invoke(t114785, NM(275), SITE(76545), t114786, uint32_t(2)); }); });
(void)f8297((-28.0), 24.0, 8.6, 50.0, 17.0, P15_56662, w_56663, s2_56664);
(void)f8297(24.0, 24.0, 7.0, 31.0, 13.0, P15_56662, w_56663, s2_56664);
(void)f8297((-46.6), 22.0, 4.4, 17.0, 7.0, P15_56662, w_56663, s2_56664);
(void)f8297((-29.0), 22.0, 4.0, 16.0, 7.0, P15_56662, w_56663, s2_56664);
(void)f8297((-3.0), 48.0, 4.0, 17.0, 9.0, P15_56662, w_56663, s2_56664);
(void)({ const Value t114789 = P15_56662; ({ const Value t114790[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_56663}; invoke(t114789, NM(113), SITE(76546), t114790, uint32_t(5)); }); });
(void)({ const Value t114791 = P15_56662; ({ const Value t114792[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t114791, NM(282), SITE(76547), t114792, uint32_t(3)); }); });
return undefined;
}
// function 17356
Value w8317(const Call& c) { (void)c;   const double n3_56859 = num(c.fn->held_()[0]);  Value e_56867 = c[0]; 
return listed({listed({Value(((((-n3_56859) * 3.8) - 1.0) - (num(e_56867) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_56859) * 3.8) - 1.0) - (num(e_56867) * 3.4))), Value(1.2)})});
}
// species 18965
Value w8452(const Call& c) { (void)c;     Value r_57592 = c[0]; 
return (less(r_57592, Value(0.5), 0) ? listed({TX(91), Value(9.0), Value(18.0)}) : (less(r_57592, Value(0.72), 0) ? listed({TX(121), Value(11.0), Value(19.0)}) : (less(r_57592, Value(0.86), 0) ? listed({TX(6888), Value(9.0), Value(15.0)}) : listed({TX(97), Value(1.5), Value(3.5)}))));
}
// feelOf 20338
Value w8551(const Call& c) { (void)c;     Value R5_58141 = c[0]; 
return (truthy(get(R5_58141, NM(2145), SITE(78866))) ? get(R5_58141, NM(2145), SITE(78862)) : (truthy(({ const Value t118600 = get(R5_58141, NM(473), SITE(78864)); truthy(t118600) ? t118600 : get(R5_58141, NM(461), SITE(78865)); })) ? TX(452) : (less(get(R5_58141, NM(475), SITE(78863)), Value(0.64), 3) ? TX(6955) : TX(243))));
}
// clock2 21125
Value w8562(const Call& c) { (void)c;     Value start3_58160 = c[0]; Value rate_58161 = c[1]; Value seconds_58162 = c[2]; 
return add(start3_58160, Value(((num(seconds_58162) * num(rate_58161)) / 3600.0)));
}
// lushOf 21151
Value w8567(const Call& c) { Globals& G = *now_; (void)c;     Value id_58168 = c[0]; Value doy_58169 = c[1]; Value el2_58170 = c[2]; Value here3_58171 = c[3]; Value t118620 = c[4]; if (t118620.undef()) t118620 = Value(0.0); Value up6_58172 = t118620; 
if ((!truthy(element(G.LANDS_832, id_58168)) || less(el2_58170, Value(0.08), 0))) {
return G.NONE_836;
}
Value d_58173 = (less(doy_58169, Value(170.0), 0) ? Value((num(doy_58169) - (28.0 * num(({ const Value t118621[] = {up6_58172, Value(800.0), Value(1900.0)}; call(G.ease_263, undefined, t118621, uint32_t(3)); }))))) : doy_58169);
double i_58174 = 0.0;
while ((({ double t118622 = i_58174; (t118622 < (num(lengthOf(G.YEAR_833, SITE(78882))) - 1.0)); }) && less(d_58173, element(({ Value t118623 = G.YEAR_833; element(t118623, (i_58174 + 1.0)); }), 0.0), 3))) {
(i_58174 = (i_58174 + 1.0));
}
Value a2_58175 = ({ Value t118624 = G.YEAR_833; element(t118624, i_58174); }); Value b_58176 = ({ Value t118626 = G.YEAR_833; element(t118626, ({ double t118625 = (i_58174 + 1.0); Jmin(t118625, (num(lengthOf(G.YEAR_833, SITE(78883))) - 1.0)); })); }); double t_58177 = ((less(d_58173, element(a2_58175, 0.0), 0) || equal(a2_58175, b_58176)) ? 0.0 : ({ double t118628 = (num(d_58173) - num(element(a2_58175, 0.0))); (t118628 / ({ Value t118627 = element(b_58176, 0.0); (num(t118627) - num(element(a2_58175, 0.0))); })); }));
Value wet7_58178 = ({ const Value t118629[] = {({ const Value t118630 = get(here3_58171, NM(134), SITE(78884)); truthy(t118630) ? t118630 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_263, undefined, t118629, uint32_t(3)); }); double sun_58179 = ({ double t118635 = ({ Value t118634 = ({ const Value t118631[] = {el2_58170, Value(0.15), Value(0.7)}; call(G.ease_263, undefined, t118631, uint32_t(3)); }); (num(t118634) * (1.0 - num(({ const Value t118632[] = {({ const Value t118633 = get(here3_58171, NM(207), SITE(78885)); truthy(t118633) ? t118633 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_263, undefined, t118632, uint32_t(3)); })))); }); (t118635 * (1.0 - num(wet7_58178))); }); double grey2_58180 = ({ double t118640 = ({ double t118638 = ((1.0 - sun_58179) * num(({ const Value t118636[] = {el2_58170, Value(0.1), Value(0.45)}; call(G.ease_263, undefined, t118636, uint32_t(3)); }))); (t118638 * num(({ const Value t118637[] = {d_58173, Value(80.0), Value(120.0)}; call(G.ease_263, undefined, t118637, uint32_t(3)); }))); }); (t118640 * (1.0 - num(({ const Value t118639[] = {d_58173, Value(230.0), Value(310.0)}; call(G.ease_263, undefined, t118639, uint32_t(3)); })))); });
return ({ const Value t118641 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t118642[] = {Value(function(w8568, "", 1, {Value(sun_58179), a2_58175, b_58176, Value(t_58177), Value(grey2_58180), wet7_58178}, 2))}; invoke(t118641, NM(16), SITE(78886), t118642, uint32_t(1)); }); });
}
// function 21482
Value w8609(const Call& c) { Globals& G = *now_; (void)c;   Box* e_58340 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_58341 = c[0]; Value w_58342 = c[1]; Value h4_58343 = c[2]; 
Value q2_58344 = ({ const Value t118887 = ({ Value t118886 = G.TIN_874; element(t118886, e_58340->v); }); ({ const Value t118888[] = {Value(function(w8610, "", 1, {}, 2))}; invoke(t118887, NM(16), SITE(78962), t118888, uint32_t(1)); }); }); Value d_58345 = ({ const Value t118889[] = {Value((num(w_58342) / 2.0)), Value(((num(h4_58343) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_873, undefined, t118889, uint32_t(3)); });
(void)({ const Value t118890 = P15_58341; ({ const Value t118891[] = {d_58345, q2_58344}; invoke(t118890, NM(202), SITE(78963), t118891, uint32_t(2)); }); });
(void)({ const Value t118892 = P15_58341; ({ const Value t118893[] = {d_58345, Value(2.0), Value((num(h4_58343) - 2.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.5), TX(246), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t118892, NM(266), SITE(78964), t118893, uint32_t(4)); }); });
(void)({ const Value t118894 = P15_58341; ({ const Value t118895[] = {({ const Value t118896[] = {Value((num(w_58342) * 0.36)), Value((num(h4_58343) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_873, undefined, t118896, uint32_t(4)); }), TX(267), Value(0.6)}; invoke(t118894, NM(202), SITE(78965), t118895, uint32_t(3)); }); });
(void)({ const Value t118897 = P15_58341; ({ const Value t118898[] = {glue({TX(264), Value(((num(w_58342) / 2.0) - 2.4)), TX(6970), Value(((num(w_58342) / 2.0) + 2.4)), TX(6970), Value((num(w_58342) / 2.0)), TX(6971)}), ({ const Value t118899 = q2_58344; ({ const Value t118900[] = {Value(function(w8611, "", 1, {}, 2))}; invoke(t118899, NM(16), SITE(78966), t118900, uint32_t(1)); }); })}; invoke(t118897, NM(202), SITE(78967), t118898, uint32_t(2)); }); });
return undefined;
}
// function 21487
Value w8611(const Call& c) { (void)c;     Value v_58347 = c[0]; 
return Value((num(v_58347) * 0.7));
}
// at 21738
Value w8621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t118935 = get(self, NM(763), SITE(78989)); element(t118935, (num(lengthOf(get(self, NM(763), SITE(78990)), SITE(78991))) - 1.0)); });
}
// draw 23140
Value w8657(const Call& c) { (void)c;     Value x_58562 = c[0]; Value w_58563 = c[1]; Value h4_58564 = c[2]; 
double s2_58565 = (num(h4_58564) * 0.075);
{ double j_58566 = (std::ceil(((num(h4_58564) / s2_58565) / 0.55)) + 1.0);
for (; (j_58566 >= (-1.0)); (j_58566 = (j_58566 - 1.0))) {
{ double i_58567 = (-1.0);
for (; ({ double t119267 = i_58567; (t119267 < ((num(w_58563) / s2_58565) + 1.0)); }); (i_58567 = (i_58567 + 1.0))) {
{
double X_58568 = ({ double t119268 = (i_58567 * s2_58565); (t119268 + (truthy(Jmod(j_58566, 2.0)) ? (s2_58565 / 2.0) : 0.0)); }); double Y_58569 = ((j_58566 * s2_58565) * 0.55); double t_58570 = (X_58568 / num(w_58563)); Value g_58571 = ({ const Value t119269 = x_58562; ({ const Value t119270[] = {Value((X_58568 - (s2_58565 / 2.0))), Value(0.0), Value((X_58568 + (s2_58565 / 2.0))), Value(0.0)}; invoke(t119269, NM(295), SITE(79149), t119270, uint32_t(4)); }); });
(void)({ const Value t119271 = g_58571; ({ const Value t119272[] = {Value(0.0), glue({TX(7035), Value((165.0 - (60.0 * t_58570))), TX(7036)})}; invoke(t119271, NM(45), SITE(79150), t119272, uint32_t(2)); }); });
(void)({ const Value t119273 = g_58571; ({ const Value t119274[] = {Value(0.6), glue({TX(7035), Value((155.0 - (60.0 * t_58570))), TX(7037)})}; invoke(t119273, NM(45), SITE(79151), t119274, uint32_t(2)); }); });
(void)({ const Value t119275 = g_58571; ({ const Value t119276[] = {Value(1.0), glue({TX(7035), Value((150.0 - (60.0 * t_58570))), TX(7038)})}; invoke(t119275, NM(45), SITE(79152), t119276, uint32_t(2)); }); });
(void)({ const Value t119277 = g_58571; set(x_58562, NM(27), t119277, SITE(79153)); t119277; });
(void)({ const Value t119278 = x_58562; invoke(t119278, NM(180), SITE(79154), nullptr, uint32_t(0)); });
(void)({ const Value t119279 = x_58562; ({ const Value t119280[] = {Value(X_58568), Value(Y_58569), Value((s2_58565 * 0.56)), Value(0.0), Value(7.0)}; invoke(t119279, NM(196), SITE(79155), t119280, uint32_t(5)); }); });
(void)({ const Value t119281 = x_58562; invoke(t119281, NM(182), SITE(79156), nullptr, uint32_t(0)); });
(void)({ const Value t119282 = TX(7039); set(x_58562, NM(179), t119282, SITE(79157)); t119282; });
(void)({ const double t119283 = 1.0; set(x_58562, NM(183), Value(t119283), SITE(79158)); t119283; });
(void)({ const Value t119284 = x_58562; invoke(t119284, NM(184), SITE(79159), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 23175
Value w8662(const Call& c) { (void)c;   const Value v_58585 = c.fn->held_()[0];  Value p_58586 = c[0]; 
return Value(equal(get(p_58586, NM(160), SITE(79169)), v_58585));
}
// function 23547
Value w8717(const Call& c) { (void)c;     Value q2_58745 = c[0]; 
return Value(!equal(get(q2_58745, NM(115), SITE(79356)), Value(1.0)));
}
// one 26812
Value w8778(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58934 = c.fn->held_()[0];  Value n3_58935 = c[0]; 
return ({ const Value t119986[] = {element(({ const Value t119987 = Value(array()); ({ const Value t119988[] = {get(element(G.D2_1004, i_58934), NM(296), SITE(79569))}; invoke(t119987, NM(413), SITE(79570), t119988, uint32_t(1)); }); }), n3_58935), ({ const Value t119989 = get(element(G.ART_1027, i_58934), NM(597), SITE(79571)); ({ const Value t119990[] = {Value(function(w8779, "", 1, {}, 2))}; invoke(t119989, NM(16), SITE(79572), t119990, uint32_t(1)); }); })}; call(G.make3_1009, undefined, t119986, uint32_t(2)); });
}
// f3 26818
Value f8785(Value c2_58950) { 
return (equal(element(c2_58950, 0.0), TX(1692)) ? ({ const Value t120016 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120017[] = {Value(function(w8786, "", 1, {c2_58950}, 2))}; invoke(t120016, NM(16), SITE(79593), t120017, uint32_t(1)); }); }) : ({ const Value t120022 = ({ const Value t120020 = ({ const Value t120018 = c2_58950; ({ const Value t120019[] = {regex(TX(7060), "g")}; invoke(t120018, NM(641), SITE(79594), t120019, uint32_t(1)); }); }); ({ const Value t120021[] = {Value(0.0), Value(3.0)}; invoke(t120020, NM(232), SITE(79595), t120021, uint32_t(2)); }); }); ({ const Value t120023[] = {global(NM(640), SITE(79596))}; invoke(t120022, NM(16), SITE(79597), t120023, uint32_t(1)); }); }));
}
// function 26822
Value w8791(const Call& c) { (void)c;     Value v_58958 = c[0]; 
return ({ const Value t120048 = ({ const Value t120046 = Value(Jround(num(v_58958))); ({ const Value t120047[] = {Value(16.0)}; invoke(t120046, NM(1155), SITE(79608), t120047, uint32_t(1)); }); }); ({ const Value t120049[] = {Value(2.0), TX(10)}; invoke(t120048, NM(1156), SITE(79609), t120049, uint32_t(2)); }); });
}
// fresh 30245
Value w8974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t121536 = null; set(self, NM(1208), t121536, SITE(80909)); t121536; });
(void)({ const Value t121537 = null; set(self, NM(2908), t121537, SITE(80910)); t121537; });
(void)({ const Value t121538 = null; set(self, NM(1428), t121538, SITE(80911)); t121538; });
(void)({ const double t121539 = 0.0; set(self, NM(1370), Value(t121539), SITE(80912)); t121539; });
(void)({ const Value t121540 = construct(global(NM(439), SITE(80913)), nullptr, uint32_t(0)); set(self, NM(2196), t121540, SITE(80914)); t121540; });
return undefined;
}
// list 31161
Value w9055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60003 = c[0]; Value t_60004 = c[1]; Value me_60005 = c[2]; Value W9_60006 = c[3]; 
Value l_60007 = ({ const Value t122632 = self; ({ const Value t122633[] = {o_60003, W9_60006}; invoke(t122632, NM(1148), SITE(82083), t122633, uint32_t(2)); }); }); Value us_60008 = made(SHAPE(1534), {get(self, NM(571), SITE(82084)), get(me_60005, NM(126), SITE(82085)), get(me_60005, NM(127), SITE(82086)), Value(Jmax(0.0, num(t_60004))), W9_60006, get(me_60005, NM(76), SITE(82087))});
(void)({ const Value t122634 = l_60007; ({ const Value t122635[] = {us_60008}; invoke(t122634, NM(2), SITE(82088), t122635, uint32_t(1)); }); });
return l_60007;
}
// step 32315
Value w9145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60607 = c[0]; Value dt_60608 = c[1]; Value lead_60609 = c[2]; Value who3_60610 = c[3]; Value want_60611 = c[4]; 
Value T6_60612 = get(self, NM(571), SITE(83811));
Value c2_60613 = get(o_60607, NM(15), SITE(83812));
if (truthy(c2_60613)) {
{
Value e_60614 = ({ const Value t124301 = self; ({ const Value t124302[] = {c2_60613, get(o_60607, NM(145), SITE(83813))}; invoke(t124301, NM(1250), SITE(83814), t124302, uint32_t(2)); }); });
if (truthy(({ const Value t124312 = ({ const Value t124310 = ({ const Value t124308 = ({ const bool t124307 = !truthy(({ const Value t124303 = get(T6_60612, NM(204), SITE(83815)); ({ const Value t124304[] = {c2_60613}; invoke(t124303, NM(306), SITE(83816), t124304, uint32_t(1)); }); })); t124307 ? Value(t124307) : ({ const Value t124305 = self; ({ const Value t124306[] = {o_60607, e_60614, Value((2.5 + (num(get(e_60614, NM(188), SITE(83817))) * 0.4)))}; invoke(t124305, NM(2940), SITE(83818), t124306, uint32_t(3)); }); }); }); truthy(t124308) ? t124308 : Value((less(get(get(o_60607, NM(763), SITE(83819)), NM(146), SITE(83820)), Value(1.5), 1) && less(get(o_60607, NM(145), SITE(83821)), Value(0.0), 1))); }); truthy(t124310) ? t124310 : Value(({ Value t124309 = get(o_60607, NM(2912), SITE(83822)); !equal(t124309, ({ 0.0; undefined; })); })); }); truthy(t124312) ? t124312 : Value(({ Value t124311 = get(T6_60612, NM(154), SITE(83823)); less(t124311, get(o_60607, NM(1130), SITE(83824)), 1); })); }))) {
(void)(c2_60613 = null);
} else {
if (truthy(({ const Value t124313 = self; ({ const Value t124314[] = {o_60607, c2_60613}; invoke(t124313, NM(2144), SITE(83825), t124314, uint32_t(2)); }); }))) {
{
(void)(c2_60613 = null);
(void)({ const Value t124315 = add(get(T6_60612, NM(154), SITE(83826)), Value(1.0)); set(o_60607, NM(2983), t124315, SITE(83827)); t124315; });
({ const Value t124316 = get(self, NM(1940), SITE(83828)); const Value t124318 = get(t124316, NM(2106), SITE(83829)); const double t124319 = (num(t124318) + 1.0); set(t124316, NM(2106), Value(t124319), SITE(83830)); t124319; });
}
}
}
if (!truthy(c2_60613)) {
{
(void)({ const Value t124320 = ({ 0.0; undefined; }); set(o_60607, NM(15), t124320, SITE(83831)); t124320; });
return null;
}
}
return ({ const Value t124323 = ({ const Value t124321 = self; ({ const Value t124322[] = {o_60607, c2_60613}; invoke(t124321, NM(115), SITE(83832), t124322, uint32_t(2)); }); }); set(o_60607, NM(2493), t124323, SITE(83833)); t124323; });
}
}
if (truthy(({ const Value t124338 = ({ const Value t124336 = ({ const Value t124335 = ({ const Value t124333 = ({ const Value t124332 = ({ const Value t124330 = ({ const Value t124328 = ({ const bool t124327 = ((((!truthy(who3_60610) || equal(who3_60610, T6_60612)) || !truthy(({ const Value t124324[] = {who3_60610}; call(G.slow_1237, undefined, t124324, uint32_t(1)); }))) || ({ Value t124325 = get(who3_60610, NM(145), SITE(83834)); !equal(t124325, get(o_60607, NM(145), SITE(83835))); })) || less(lead_60609, Value((9.0 + (num(get(o_60607, NM(188), SITE(83836))) * 2.0))), 1)); t124327 ? Value(t124327) : ({ const Value t124326[] = {o_60607}; call(G.slow_1237, undefined, t124326, uint32_t(1)); }); }); truthy(t124328) ? t124328 : get(o_60607, NM(558), SITE(83837)); }); truthy(t124330) ? t124330 : Value(({ Value t124329 = get(o_60607, NM(2166), SITE(83838)); !equal(t124329, ({ 0.0; undefined; })); })); }); truthy(t124332) ? t124332 : Value(({ Value t124331 = get(o_60607, NM(2912), SITE(83839)); !equal(t124331, ({ 0.0; undefined; })); })); }); truthy(t124333) ? t124333 : get(o_60607, NM(1097), SITE(83840)); }); truthy(t124335) ? t124335 : Value(({ Value t124334 = get(o_60607, NM(2646), SITE(83841)); !equal(t124334, ({ 0.0; undefined; })); })); }); truthy(t124336) ? t124336 : Value(less(get(o_60607, NM(2417), SITE(83842)), Value(0.0), 1)); }); truthy(t124338) ? t124338 : Value(({ Value t124337 = get(o_60607, NM(2983), SITE(83843)); less(t124337, get(T6_60612, NM(154), SITE(83844)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t124339 = self; ({ const Value t124340[] = {o_60607, who3_60610, lead_60609, Value(({ double t124347 = (truthy(get(o_60607, NM(792), SITE(83845))) ? 0.9 : 1.6); Jmin(t124347, (0.8 * ({ Value t124346 = ({ const Value t124341[] = {o_60607}; call(G.drive_1153, undefined, t124341, uint32_t(1)); }); (num(t124346) - ({ double t124345 = ({ double t124344 = G.G4_1236; (t124344 * num(get(({ const Value t124342 = get(T6_60612, NM(111), SITE(83846)); ({ const Value t124343[] = {get(o_60607, NM(78), SITE(83847))}; invoke(t124342, NM(54), SITE(83848), t124343, uint32_t(1)); }); }), NM(434), SITE(83849)))); }); (t124345 * num(get(o_60607, NM(145), SITE(83850)))); })); }))); })), want_60611}; invoke(t124339, NM(1270), SITE(83851), t124340, uint32_t(5)); }); }))) {
{
(void)({ const Value t124348 = add(get(T6_60612, NM(154), SITE(83852)), Value(0.3)); set(o_60607, NM(2983), t124348, SITE(83853)); t124348; });
return null;
}
}
(void)({ const Value t124349 = who3_60610; set(o_60607, NM(15), t124349, SITE(83854)); t124349; });
(void)({ const Value t124350 = add(get(T6_60612, NM(154), SITE(83855)), Value(25.0)); set(o_60607, NM(1130), t124350, SITE(83856)); t124350; });
({ const Value t124351 = get(self, NM(1940), SITE(83857)); const Value t124353 = get(t124351, NM(2982), SITE(83858)); const double t124354 = (num(t124353) + 1.0); set(t124351, NM(2982), Value(t124354), SITE(83859)); t124354; });
return ({ const Value t124357 = ({ const Value t124355 = self; ({ const Value t124356[] = {o_60607, who3_60610}; invoke(t124355, NM(115), SITE(83860), t124356, uint32_t(2)); }); }); set(o_60607, NM(2493), t124357, SITE(83861)); t124357; });
}
// within2 32715
Value w9175(const Call& c) { (void)c;     Value d_60763 = c[0]; Value l_60764 = c[1]; 
return Value((({ Value t124847 = element(l_60764, 0.0); less(t124847, element(l_60764, 1.0), 2); }) ? (less(d_60763, element(l_60764, 0.0), 3) && less(d_60763, element(l_60764, 1.0), 2)) : (less(d_60763, element(l_60764, 0.0), 3) || less(d_60763, element(l_60764, 1.0), 2))));
}
// function 33169
Value w9227(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_60983 = c[0]; 
return Value((((less(get(q2_60983, NM(145), SITE(85051)), Value(0.0), 1) && !truthy(get(q2_60983, NM(562), SITE(85052)))) && less(get(q2_60983, NM(54), SITE(85053)), Value(0.6), 0)) && (std::fabs(({ Value t125503 = get(q2_60983, NM(78), SITE(85054)); (num(t125503) - num(get(self, NM(78), SITE(85055)))); })) < 45.0)));
}
// function 33995
Value w9254(const Call& c) { (void)c;   const Value o_61250 = c.fn->held_()[0];  Value x_61276 = c[0]; 
return Value(((((less(get(x_61276, NM(145), SITE(86770)), Value(0.0), 1) && !truthy(get(x_61276, NM(562), SITE(86771)))) && less(get(x_61276, NM(54), SITE(86772)), Value(0.4), 1)) && (({ Value t126777 = get(o_61250, NM(78), SITE(86773)); (num(t126777) - num(get(x_61276, NM(78), SITE(86774)))); }) > (-8.0))) && ({ double t126780 = ({ Value t126778 = get(o_61250, NM(78), SITE(86775)); (num(t126778) - num(get(x_61276, NM(78), SITE(86776)))); }); (t126780 < (60.0 + (num(({ Value t126779 = get(o_61250, NM(188), SITE(86777)); add(t126779, get(x_61276, NM(188), SITE(86778))); })) * 5.0))); })));
}
// lie 34533
Value w9307(const Call& c) { Globals& G = *now_; (void)c;     Value t_61414 = c[0]; 
return made(SHAPE(1577), {Value(0.14), Value(((-num(G.PI3_1304)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t127033[] = {Value((num(t_61414) * 1.1))}; call(G.sin2_1299, undefined, t127033, uint32_t(1)); }))))});
}
// want 38768
Value w9470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61848 = c[0]; Value side8_61849 = c[1]; 
Value w_61850 = get(self, NM(4), SITE(87282)); const Value t127759 = listOf(({ const Value t127757 = w_61850; ({ const Value t127758[] = {X_61848}; invoke(t127757, NM(444), SITE(87283), t127758, uint32_t(1)); }); })); Value a2_61851 = element(t127759, 0.0); Value b_61852 = element(t127759, 1.0); Value t_61853 = element(t127759, 2.0); Value R5_61854 = ({ Value t127760 = get(get(w_61850, NM(79), SITE(87284)), NM(435), SITE(87285)); element(t127760, (less(t_61853, Value(0.5), 0) ? a2_61851 : b_61852)); }); Value q2_61855 = ({ const Value t127761 = w_61850; ({ const Value t127762[] = {X_61848}; invoke(t127761, NM(147), SITE(87286), t127762, uint32_t(1)); }); }); Value H6_61856 = ({ const Value t127763 = w_61850; ({ const Value t127764[] = {X_61848}; invoke(t127763, NM(42), SITE(87287), t127764, uint32_t(1)); }); }); Value out10_61857 = (truthy(({ const bool t127767 = less(get(q2_61855, NM(544), SITE(87290)), Value(0.6), 1); t127767 ? Value(t127767) : get(R5_61854, NM(473), SITE(87291)); })) ? Value(3.8) : ({ const Value t127766 = ({ Value t127765 = made(SHAPE(1609), {Value(8.0), Value(9.0)}); element(t127765, get(get(w_61850, NM(79), SITE(87288)), NM(50), SITE(87289))); }); !t127766.none() ? t127766 : Value(5.0); }));
if (truthy(({ const Value t127768 = get(self, NM(351), SITE(87292)); !truthy(t127768) ? t127768 : Value(!truthy(get(R5_61854, NM(473), SITE(87293)))); }))) {
return Value(false);
}
if (truthy(get(w_61850, NM(440), SITE(87294)))) {
{
Value b2_61861 = f782(w_61850, X_61848); Value far8_61862 = Value(function(w9471, "far8", 1, {H6_61856, X_61848, side8_61849, self}, 2));
if (truthy(({ const Value t127778 = ({ const Value t127770 = ({ const Value t127769 = b2_61861; !truthy(t127769) ? t127769 : Value(less(get(b2_61861, NM(158), SITE(87295)), Value(400.0), 0)); }); !truthy(t127770) ? t127770 : Value(equal(side8_61849, Value((-num(get(b2_61861, NM(111), SITE(87296))))))); }); !truthy(t127778) ? t127778 : ({ const bool t127777 = (({ Value t127772 = ({ const Value t127771[] = {Value(60.0)}; call(far8_61862, undefined, t127771, uint32_t(1)); }); less(t127772, Value((0.5 * num(out10_61857))), 1); }) || ({ Value t127774 = ({ const Value t127773[] = {Value(95.0)}; call(far8_61862, undefined, t127773, uint32_t(1)); }); less(t127774, Value((2.0 * num(out10_61857))), 1); })); t127777 ? Value(t127777) : ({ const Value t127775 = listed({Value(68.0), Value(80.0), Value(95.0), Value(110.0)}); ({ const Value t127776[] = {Value(function(w9472, "", 1, {X_61848, side8_61849, self}, 2))}; invoke(t127775, NM(56), SITE(87297), t127776, uint32_t(1)); }); }); }); }))) {
return Value(true);
}
}
}
if (truthy(({ const Value t127781 = ({ const Value t127780 = ({ const bool t127779 = equal(get(get(w_61850, NM(79), SITE(87298)), NM(50), SITE(87299)), TX(146)); !t127779 ? Value(t127779) : get(R5_61854, NM(122), SITE(87300)); }); !truthy(t127780) ? t127780 : Value(!truthy(get(R5_61854, NM(458), SITE(87301)))); }); !truthy(t127781) ? t127781 : Value(!equal(get(q2_61855, NM(50), SITE(87302)), TX(1708))); }))) {
return Value(false);
}
if (truthy(({ const Value t127785 = ({ const Value t127782 = self; ({ const Value t127783[] = {X_61848, side8_61849}; invoke(t127782, NM(529), SITE(87303), t127783, uint32_t(2)); }); }); !truthy(t127785) ? t127785 : Value((!equal(get(get(w_61850, NM(79), SITE(87304)), NM(50), SITE(87305)), TX(34)) || less(({ const Value t127784[] = {get(w_61850, NM(137), SITE(87306)), add(Value(90.0), side8_61849), Value((num(X_61848) / 900.0))}; call(G.noise_265, undefined, t127784, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_61858 = Value(function(w9473, "g", 1, {H6_61856, X_61848, side8_61849, self}, 2)); Value d_61859 = ({ const Value t127786[] = {Value(60.0)}; call(g_61858, undefined, t127786, uint32_t(1)); });
if (less(d_61859, out10_61857, 1)) {
{
Value a3_61866 = ({ const Value t127787[] = {Value(53.0)}; call(g_61858, undefined, t127787, uint32_t(1)); }); Value b2_61867 = ({ const Value t127788[] = {Value(56.0)}; call(g_61858, undefined, t127788, uint32_t(1)); });
if ((({ double t127790 = (num(a3_61866) / 15.0); double t127791 = ((num(b2_61867) - num(a3_61866)) / 3.0); double t127792 = ((num(d_61859) - num(b2_61867)) / 4.0); Jmax(Jmax(Jmax(t127790, t127791), t127792), ((num(({ const Value t127789[] = {Value(68.0)}; call(g_61858, undefined, t127789, uint32_t(1)); })) - num(d_61859)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t127794 = ({ const Value t127793[] = {Value(95.0)}; call(g_61858, undefined, t127793, uint32_t(1)); }); less(t127794, Value((5.0 * num(out10_61857))), 1); })) {
return Value(true);
}
for (Walk t127795(({ const Value t127796 = w_61850; ({ const Value t127797[] = {Value((num(X_61848) - 60.0)), add(X_61848, Value(60.0)), TX(65)}; invoke(t127796, NM(75), SITE(87307), t127797, uint32_t(3)); }); })); t127795.next();) { Value i_61868 = t127795.now();
if ((less(X_61848, Value((num(get(i_61868, NM(78), SITE(87308))) - 50.0)), 1) && less(X_61848, add(get(i_61868, NM(76), SITE(87309)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_61860 = ({ const Value t127799 = ({ Value t127798 = made(SHAPE(1610), {Value(0.72), Value(0.66), Value(0.7)}); element(t127798, get(get(w_61850, NM(79), SITE(87310)), NM(50), SITE(87311))); }); !t127799.none() ? t127799 : Value(0.5); });
return Value(((less(get(q2_61855, NM(544), SITE(87312)), Value(0.6), 1) && !equal(get(q2_61855, NM(50), SITE(87313)), TX(1708))) && less(({ const Value t127800[] = {get(w_61850, NM(137), SITE(87314)), add(Value(88.0), side8_61849), Value((num(X_61848) / 640.0))}; call(G.noise_265, undefined, t127800, uint32_t(3)); }), rare4_61860, 1)));
}
// on 38802
Value w9481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61888 = c[0]; Value side8_61889 = c[1]; 
double m3_61890 = ({ double t127831 = G.CELL5_1428; (t127831 / G.STEP3_1429); }); double n3_61891 = std::floor((num(i_61888) / m3_61890));
return ({ Value t127834 = ({ const Value t127832 = self; ({ const Value t127833[] = {Value(n3_61891), side8_61889}; invoke(t127832, NM(1707), SITE(87328), t127833, uint32_t(2)); }); }); element(t127834, (num(i_61888) - (n3_61891 * m3_61890))); });
}
// need 39097
Value w9525(const Call& c) { Globals& G = *now_; (void)c;     Value len3_62065 = c[0]; Value t128217 = c[1]; if (t128217.undef()) t128217 = Value(1.8); Value wid_62066 = t128217; 
Value k_62067 = add(add(Value(Jround((num(len3_62065) * 5.0))), TX(235)), wid_62066);
Value n3_62068 = ({ const Value t128218 = G.need__1482; ({ const Value t128219[] = {k_62067}; invoke(t128218, NM(197), SITE(87580), t128219, uint32_t(1)); }); });
if (({ Value t128220 = n3_62068; equal(t128220, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_62068 = Value(0.3));
for (; less(n3_62068, Value(6.0), 0); (void)(n3_62068 = add(n3_62068, Value(0.1)))) {
if (!truthy(get(({ Value t128224 = made(SHAPE(1616), {Value(0.0), get(G.STOP_824, NM(742), SITE(87581)), Value(0.0), len3_62065, Value(0.0), wid_62066}); Value t128225 = get(G.YARD_1457, NM(1035), SITE(87582)); f1049(t128224, t128225, Value(0.0), listed({made(SHAPE(1615), {({ const Value t128222[] = {add(({ double t128223 = (num(len3_62065) / 2.0); add(Value(t128223), n3_62068); }), Value(2.2)), get(G.STOP_824, NM(742), SITE(87583)), Value(4.4), Value(1.8)}; call(G.box3_1472, undefined, t128222, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(1031), SITE(87584)))) {
break;
}
} }
(void)({ const Value t128226 = G.need__1482; ({ const Value t128227[] = {k_62067, n3_62068}; invoke(t128226, NM(200), SITE(87585), t128227, uint32_t(2)); }); });
}
}
return n3_62068;
}
// lit4 39812
Value w9584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62241 = c[0]; Value T6_62242 = c[1]; Value n3_62243 = c[2]; Value t128851 = c[3]; if (t128851.undef()) t128851 = G.GLASS4_1516; Value q2_62244 = t128851; 
return ({ const Value t128852 = K2_62241; ({ const Value t128853[] = {({ const Value t128854 = T6_62242; ({ const Value t128855[] = {q2_62244}; invoke(t128854, NM(832), SITE(88138), t128855, uint32_t(1)); }); }), G.WARM8_1517, Value((0.85 * num(({ const Value t128856 = get(K2_62241, NM(192), SITE(88139)); ({ const Value t128857[] = {Value((0.2 + (0.3 * num(n3_62243)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t128856, NM(132), SITE(88140), t128857, uint32_t(4)); }); }))))}; invoke(t128852, NM(264), SITE(88141), t128853, uint32_t(3)); }); });
}
// function 40046
Value w9606(const Call& c) { (void)c;     Value __62411 = c[0]; Value e_62412 = c[1]; 
double x_62413 = ((-7.6) + (num(e_62412) * 0.53)); double y_62414 = (2.5 + (Jmod((num(e_62412) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_62413), Value(y_62414)}), listed({Value((x_62413 + 0.1)), Value((y_62414 + 0.45))})});
}
// function 40759
Value w9652(const Call& c) { (void)c;     Value g_62626 = c[0]; 
return Value(!truthy(get(g_62626, NM(3043), SITE(88781))));
}
// function 41653
Value w9733(const Call& c) { (void)c;   const Value S37_62929 = c.fn->held_()[0]; const Value X_62934 = c.fn->held_()[1];  Value a2_62938 = c[0]; Value i_62939 = c[1]; 
return ({ const Value t131322 = a2_62938; ({ const Value t131323[] = {({ Value t131324 = get(S37_62929, NM(7), SITE(89940)); add(t131324, element(X_62934, i_62939)); }), ({ Value t131325 = get(S37_62929, NM(139), SITE(89941)); add(t131325, Value((less(i_62939, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t131322, NM(1089), SITE(89942), t131323, uint32_t(2)); }); });
}
// door 42839
Value w9742(const Call& c) { (void)c;     Value S37_62958 = c[0]; 
return ({ const Value t131363 = get(get(S37_62958, NM(1098), SITE(89968)), NM(1034), SITE(89969)); !t131363.none() ? t131363 : get(S37_62958, NM(7), SITE(89970)); });
}
// function 45624
static Sleeper g9771(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63028 = c[0]; 
Value a2_63029 = ({ const Value t131588 = S37_63028; ({ const Value t131589[] = {TX(1035), ({ const Value t131590 = S37_63028; ({ const Value t131591[] = {TX(13), TX(9)}; invoke(t131590, NM(1090), SITE(90147), t131591, uint32_t(2)); }); })}; invoke(t131588, NM(1091), SITE(90148), t131589, uint32_t(2)); }); });
if (truthy(({ const Value t131592 = S37_63028; ({ const Value t131593[] = {Value(0.5)}; invoke(t131592, NM(254), SITE(90149), t131593, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t131594 = a2_63029; ({ const Value t131595[] = {get(S37_63028, NM(7), SITE(90150))}; invoke(t131594, NM(1089), SITE(90151), t131595, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t131596[] = {S37_63028, a2_63029, ({ const Value t131597 = S37_63028; ({ const Value t131598[] = {Value(3.0), Value(9.0)}; invoke(t131597, NM(146), SITE(90152), t131598, uint32_t(2)); }); })}; call(G.idle_7137, undefined, t131596, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t131599 = a2_63029; ({ const Value t131600[] = {Value((equal(get(a2_63029, NM(131), SITE(90153)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t131599, NM(590), SITE(90154), t131600, uint32_t(1)); }); })});
co_return undefined;
}
Value w9771(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9771(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side 47774
Value w9926(const Call& c) { Globals& G = *now_; (void)c;   const Value g_63516 = c.fn->held_()[0]; const bool near14_63519 = truthy(c.fn->held_()[1]);   
double w_63520 = ((num(({ const Value t134264[] = {g_63516}; call(G.width_1471, undefined, t134264, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t134267 = f9923(g_63516); add(Value(t134267), (near14_63519 ? Value((-num(({ const Value t134265[] = {Value(1.35), Value(w_63520)}; call(G.max8_1645, undefined, t134265, uint32_t(2)); })))) : ({ const Value t134266[] = {Value(1.45), Value(w_63520)}; call(G.max8_1645, undefined, t134266, uint32_t(2)); }))); });
}
// alone 48347
Value w10027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_63851 = c[0]; Value a2_63852 = c[1]; 
Value P15_63853 = get(self, NM(1098), SITE(93110));
if (!truthy(P15_63853)) {
return undefined;
}
(void)({ Value t135295 = ({ Obj* t135282 = object(2); copyInto(t135282, K2_63851); t135282->put(NM(1044), self); Value{t135282}; }); Value t135296 = ({ const Value t135283 = K2_63851; ({ const Value t135284[] = {({ Value t135285 = get(P15_63853, NM(78), SITE(93111)); add(t135285, get(a2_63852, NM(7), SITE(93112))); }), get(a2_63852, NM(139), SITE(93113))}; invoke(t135283, NM(323), SITE(93114), t135284, uint32_t(2)); }); }); Value t135297 = ({ const Value t135286 = K2_63851; ({ const Value t135287[] = {({ Value t135292 = ({ const Value t135288 = get(K2_63851, NM(150), SITE(93115)); ({ const Value t135289[] = {({ Value t135290 = get(P15_63853, NM(78), SITE(93116)); add(t135290, get(a2_63852, NM(7), SITE(93117))); })}; invoke(t135288, NM(42), SITE(93118), t135289, uint32_t(1)); }); }); add(t135292, ({ const Value t135291 = get(a2_63852, NM(614), SITE(93119)); truthy(t135291) ? t135291 : Value(0.0); })); }), get(a2_63852, NM(139), SITE(93120))}; invoke(t135286, NM(324), SITE(93121), t135287, uint32_t(2)); }); }); f1799(t135295, a2_63852, t135296, t135297, ({ Value t135294 = get(K2_63851, NM(202), SITE(93122)); (num(t135294) / num(({ Value t135293 = get(a2_63852, NM(139), SITE(93123)); add(t135293, get(K2_63851, NM(314), SITE(93124))); }))); })); });
return undefined;
}
// ladder 48649
Value w10084(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64204 = c[0]; Value a2_64205 = c[1]; Value x_64206 = c[2]; Value y_64207 = c[3]; Value m3_64208 = c[4]; Value t_64209 = c[5]; 
Value P15_64210 = ({ const Value t135739[] = {K2_64204, a2_64205, x_64206, y_64207, m3_64208}; call(G.pen2_1668, undefined, t135739, uint32_t(5)); }); Value q2_64211 = ({ const Value t135740[] = {TX(1415)}; call(t_64209, undefined, t135740, uint32_t(1)); });
(void)({ const Value t135741 = P15_64210; ({ const Value t135742[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_64211, Value(0.05)}; invoke(t135741, NM(49), SITE(93350), t135742, uint32_t(3)); }); });
(void)({ const Value t135743 = P15_64210; ({ const Value t135744[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_64211, Value(0.05)}; invoke(t135743, NM(49), SITE(93351), t135744, uint32_t(3)); }); });
{ double i_64212 = 1.0;
for (; (i_64212 < 10.0); (i_64212 = (i_64212 + 1.0))) {
(void)({ const Value t135746 = P15_64210; ({ const Value t135747[] = {listed({listed({Value(((-0.5) + (i_64212 * 0.06))), Value((i_64212 * 0.32))}), listed({Value(((-0.2) + (i_64212 * 0.055))), Value((i_64212 * 0.32))})}), q2_64211}; invoke(t135746, NM(49), SITE(93352), t135747, uint32_t(2)); }); });
} }
return undefined;
}
// siren 48801
Value w10100(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64342 = c[0]; Value a2_64343 = c[1]; Value x_64344 = c[2]; Value y_64345 = c[3]; Value m3_64346 = c[4]; 
Value P15_64347 = ({ const Value t136001[] = {K2_64342, a2_64343, x_64344, y_64345, m3_64346}; call(G.pen2_1668, undefined, t136001, uint32_t(5)); }); bool b_64348 = (Jmod((num(get(K2_64342, NM(154), SITE(93500))) * 3.0), 1.0) < 0.5);
for (Walk t136002(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_64348 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t136002.next();) { const Value t136003 = listOf(t136002.now()); Value d_64349 = element(t136003, 0.0); Value q2_64350 = element(t136003, 1.0);
{
(void)({ const Value t136004 = P15_64347; ({ const Value t136005[] = {d_64349, ({ const Value t136006 = get(a2_64343, NM(203), SITE(93501)); truthy(t136006) ? t136006 : Value(1.55); }), Value(0.5), ({ const Value t136007 = K2_64342; ({ const Value t136008[] = {q2_64350, Value(((less(d_64349, Value(0.0), 1) == b_64348) ? 0.3 : 0.08))}; invoke(t136007, NM(263), SITE(93502), t136008, uint32_t(2)); }); }), Value(false)}; invoke(t136004, NM(262), SITE(93503), t136005, uint32_t(5)); }); });
(void)({ const Value t136009 = P15_64347; ({ const Value t136010[] = {d_64349, ({ const Value t136011 = get(a2_64343, NM(203), SITE(93504)); truthy(t136011) ? t136011 : Value(1.55); }), Value(0.09), ({ const Value t136012 = K2_64342; ({ const Value t136013[] = {q2_64350, Value(((less(d_64349, Value(0.0), 1) == b_64348) ? 1.0 : 0.4))}; invoke(t136012, NM(263), SITE(93505), t136013, uint32_t(2)); }); }), Value(false)}; invoke(t136009, NM(262), SITE(93506), t136010, uint32_t(5)); }); });
}
}
return undefined;
}
// heavenOf 52835
Value w10468(const Call& c) { Globals& G = *now_; (void)c;     Value w_66160 = c[0]; 
Value h4_66161 = ({ const Value t139698 = G.heavens2_1816; ({ const Value t139699[] = {w_66160}; invoke(t139698, NM(197), SITE(95696), t139699, uint32_t(1)); }); });
if (!truthy(h4_66161)) {
(void)({ const Value t139700 = G.heavens2_1816; ({ const Value t139701[] = {w_66160, (h4_66161 = ({ const Value t139702[] = {w_66160}; construct(G.Heaven_1815, t139702, uint32_t(1)); }))}; invoke(t139700, NM(200), SITE(95697), t139701, uint32_t(2)); }); });
}
return h4_66161;
}
// soak 53735
Value w10505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66331 = c[0]; Value o_66332 = c[1]; Value rate_66333 = c[2]; 
Value g_66334 = get(self, NM(392), SITE(96411)); Value T6_66335 = get(o_66332, NM(135), SITE(96412)); double m3_66336 = ({ double t140461 = (num(dt_66331) / 60.0); (t140461 * num(({ const Value t140460[] = {rate_66333, Value(12.0), Value(90.0)}; call(G.clamp4_260, undefined, t140460, uint32_t(3)); }))); }); bool dry6_66337 = !!truthy(get(o_66332, NM(491), SITE(96413))); Value r_66338 = (dry6_66337 ? Value(0.0) : get(o_66332, NM(134), SITE(96414))); double liquid_66339 = ({ Value t140463 = ({ const Value t140462[] = {r_66338}; call(G.mmh_1836, undefined, t140462, uint32_t(1)); }); (num(t140463) * (1.0 - num(get(o_66332, NM(1064), SITE(96415))))); }); double I2_66340 = (liquid_66339 + Jmin(2.6, (({ Value t140464 = get(g_66334, NM(3114), SITE(96416)); (num(t140464) * Jmax(0.0, (num(T6_66335) - 0.5))); }) * 0.3))); Value was_66341 = ({ const Value t140466 = ({ const bool t140465 = equal(get(self, NM(586), SITE(96417)), TX(3512)); !t140465 ? Value(t140465) : get(o_66332, NM(533), SITE(96418)); }); truthy(t140466) ? t140466 : Value(0.0); });
double aim2_66342 = ({ Value t140468 = ({ const Value t140467[] = {Value(I2_66340)}; call(G.film_1842, undefined, t140467, uint32_t(1)); }); double t140469 = (num(was_66341) * 0.2); double t140470 = ((less(get(o_66332, NM(1209), SITE(96420)), Value(0.5), 1) && less(T6_66335, Value(0.0), 1)) ? (0.02 * num(get(o_66332, NM(1209), SITE(96419)))) : 0.0); Jmax(Jmax(Jmax(num(t140468), t140469), t140470), ((less(get(g_66334, NM(273), SITE(96422)), Value(0.1), 1) && less(T6_66335, Value((-4.0)), 1)) ? (0.1 * num(get(g_66334, NM(273), SITE(96421)))) : 0.0)); });
if (less(Value(aim2_66342), get(g_66334, NM(548), SITE(96423)), 1)) {
(void)({ const Value t140471 = g_66334; const Value t140473 = get(t140471, NM(548), SITE(96424)); const Value t140474 = add(t140473, Value(({ double t140475 = (aim2_66342 - num(get(g_66334, NM(548), SITE(96425)))); (t140475 * (1.0 - std::exp(((-num(dt_66331)) / 11.0)))); }))); set(t140471, NM(548), t140474, SITE(96426)); t140474; });
} else {
{
if (less(get(g_66334, NM(548), SITE(96427)), Value(0.25), 1)) {
(void)({ const Value t140476 = g_66334; const Value t140478 = get(t140476, NM(548), SITE(96428)); const double t140479 = (num(t140478) - ({ double t140480 = ((num(get(g_66334, NM(548), SITE(96429))) - Jmax(0.25, aim2_66342)) + 0.01); (t140480 * (1.0 - std::exp(((-num(dt_66331)) / 22.0)))); })); set(t140476, NM(548), Value(t140479), SITE(96430)); t140479; });
}
(void)({ const double t140484 = Jmax(aim2_66342, ({ Value t140483 = get(g_66334, NM(548), SITE(96431)); (num(t140483) - ({ double t140482 = (({ double t140481 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T6_66335))))) * (1.0 + (0.1 * num(get(o_66332, NM(345), SITE(96432)))))); (t140481 * (1.0 - (0.5 * num(get(o_66332, NM(207), SITE(96433)))))); }) * m3_66336); (t140482 * (less(get(self, NM(1117), SITE(96434)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_66334, NM(548), Value(t140484), SITE(96435)); t140484; });
}
}
(void)({ const Value t140488 = ({ const Value t140485[] = {Value(({ Value t140487 = ({ Value t140486 = get(g_66334, NM(1438), SITE(96436)); add(t140486, Value(((((I2_66340 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_66334, NM(1438), SITE(96437))) - 1.2)))) * m3_66336))); }); (num(t140487) - (((0.004 + (0.0004 * Jmax(0.0, num(T6_66335)))) * (less(get(g_66334, NM(1438), SITE(96438)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_66336)); })), Value(0.0), Value(12.0)}; call(G.clamp4_260, undefined, t140485, uint32_t(3)); }); set(g_66334, NM(1438), t140488, SITE(96439)); t140488; });
(void)({ const Value t140490 = ({ const Value t140489[] = {add(get(g_66334, NM(282), SITE(96440)), Value((((Jmax(0.0, (I2_66340 - 24.0)) / 60.0) - 0.12) * m3_66336))), Value(0.0), Value(26.0)}; call(G.clamp4_260, undefined, t140489, uint32_t(3)); }); set(g_66334, NM(282), t140490, SITE(96441)); t140490; });
double fall3_66343 = ((5.0 * Jpow(num(r_66338), 1.4)) * num(get(o_66332, NM(1064), SITE(96442))));
(void)({ const Value t140496 = ({ const Value t140491[] = {Value((({ double t140495 = ({ Value t140492 = add(get(g_66334, NM(3114), SITE(96443)), Value(((fall3_66343 / 60.0) * m3_66336))); (num(t140492) - ((Jmax(0.0, (num(T6_66335) - 0.5)) * 0.06) * m3_66336)); }); (t140495 - ((({ Value t140494 = get(g_66334, NM(3114), SITE(96444)); (num(t140494) * num(({ const Value t140493[] = {T6_66335, Value(1.0), Value(9.0)}; call(G.ease_263, undefined, t140493, uint32_t(3)); }))); }) * num(dt_66331)) / 22.0)); }) - (truthy(liquid_66339) ? ((liquid_66339 * 0.004) * m3_66336) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_260, undefined, t140491, uint32_t(3)); }); set(g_66334, NM(3114), t140496, SITE(96445)); t140496; });
(void)({ const Value t140500 = ({ const Value t140497[] = {({ Value t140499 = get(g_66334, NM(273), SITE(96446)); add(t140499, Value((((((fall3_66343 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t140498[] = {Value((num(T6_66335) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_260, undefined, t140498, uint32_t(3)); })) / 25.0)) * num(dt_66331)))); })}; call(G.clamp4_260, undefined, t140497, uint32_t(1)); }); set(g_66334, NM(273), t140500, SITE(96447)); t140500; });
(void)({ const Value t140504 = ({ const Value t140501[] = {({ Value t140503 = get(g_66334, NM(3101), SITE(96448)); add(t140503, Value(((equal(get(self, NM(586), SITE(96449)), TX(7304)) && less(T6_66335, Value(0.0), 0)) ? (num(dt_66331) / 40.0) : ({ double t140502 = ((-num(dt_66331)) / 90.0); (t140502 - ((Jmax(0.0, num(T6_66335)) * num(dt_66331)) / 60.0)); })))); })}; call(G.clamp4_260, undefined, t140501, uint32_t(1)); }); set(g_66334, NM(3101), t140504, SITE(96450)); t140504; });
double most2_66344 = (less(get(g_66334, NM(3101), SITE(96452)), Value(0.3), 1) ? 0.34 : (less(get(g_66334, NM(273), SITE(96451)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t140511 = ({ const Value t140505[] = {Value(((less(T6_66335, Value((-0.5)), 0) && less(get(g_66334, NM(3099), SITE(96460)), Value(most2_66344), 1)) ? Jmax(most2_66344, ({ Value t140506 = get(g_66334, NM(3099), SITE(96453)); (num(t140506) - (num(dt_66331) / 40.0)); })) : ({ double t140510 = Jmax(most2_66344, num(get(g_66334, NM(3099), SITE(96454)))); Jmin(t140510, num(({ Value t140509 = get(g_66334, NM(3099), SITE(96455)); add(t140509, Value((less(T6_66335, Value((-0.5)), 0) ? (((less(get(g_66334, NM(548), SITE(96457)), Value(0.04), 1) || less(get(g_66334, NM(3101), SITE(96458)), Value(0.3), 1)) || less(get(g_66334, NM(273), SITE(96459)), Value(0.5), 1)) ? ({ double t140507 = (num(dt_66331) / 80.0); (t140507 * (less(get(g_66334, NM(3101), SITE(96456)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_66331)) / 300.0)) : (((-num(({ const Value t140508[] = {T6_66335, Value(0.3), Value(0.9)}; call(G.clamp4_260, undefined, t140508, uint32_t(3)); }))) * num(dt_66331)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_260, undefined, t140505, uint32_t(3)); }); set(g_66334, NM(3099), t140511, SITE(96461)); t140511; });
if ((less(T6_66335, Value((-1.0)), 0) && !truthy(liquid_66339))) {
(void)({ const double t140513 = Jmax(0.0, ({ Value t140512 = get(g_66334, NM(548), SITE(96462)); (num(t140512) - (num(dt_66331) / 200.0)); })); set(g_66334, NM(548), Value(t140513), SITE(96463)); t140513; });
}
{
double u_66345 = ({ double t140518 = (0.96 * num(({ const Value t140514[] = {Value(({ Value t140515 = get(g_66334, NM(273), SITE(96464)); Jmax(num(t140515), (num(get(g_66334, NM(3114), SITE(96465))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_263, undefined, t140514, uint32_t(3)); }))); double t140519 = (0.92 * num(({ const Value t140516[] = {get(o_66332, NM(1242), SITE(96466)), Value(0.34), Value(0.8)}; call(G.ease_263, undefined, t140516, uint32_t(3)); }))); Jmax(Jmax(t140518, t140519), (0.42 * num(({ const Value t140517[] = {get(o_66332, NM(1457), SITE(96467)), Value(0.4), Value(1.0)}; call(G.ease_263, undefined, t140517, uint32_t(3)); })))); });
(void)({ const double t140522 = (less(Value(u_66345), get(g_66334, NM(1230), SITE(96471)), 1) ? Jmin(u_66345, num(({ Value t140520 = get(g_66334, NM(1230), SITE(96468)); add(t140520, Value((num(dt_66331) / (less(get(self, NM(1117), SITE(96469)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_66345, ({ Value t140521 = get(g_66334, NM(1230), SITE(96470)); (num(t140521) - (num(dt_66331) / 80.0)); }))); set(g_66334, NM(1230), Value(t140522), SITE(96472)); t140522; });
}
(void)({ const Value t140526 = ({ const Value t140523[] = {Value(({ Value t140525 = ({ Value t140524 = get(g_66334, NM(210), SITE(96473)); add(t140524, Value((dry6_66337 ? 0.0 : (less(get(o_66332, NM(210), SITE(96475)), Value(0.15), 1) ? ((num(get(o_66332, NM(210), SITE(96474))) * num(dt_66331)) / 45.0) : ((-num(dt_66331)) / 220.0))))); }); (num(t140525) - ((num(r_66338) * num(dt_66331)) / 30.0)); }))}; call(G.clamp4_260, undefined, t140523, uint32_t(1)); }); set(g_66334, NM(210), t140526, SITE(96476)); t140526; });
return undefined;
}
// drops 55703
Value w10670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67493 = c[0]; Value A3_67494 = c[1]; 
const Value t143352 = K2_67493; needObject(t143352); Value c2_67495 = get(t143352, NM(160), SITE(98826)); Value box11_67496 = get(t143352, NM(113), SITE(98827)); Value t143353 = get(t143352, NM(4), SITE(98828)); if (t143353.undef()) t143353 = get(box11_67496, NM(4), SITE(98829)); Value w_67497 = t143353; Value css12_67498 = get(t143352, NM(263), SITE(98830)); Value mixc17_67499 = get(t143352, NM(264), SITE(98831)); Value L5_67500 = get(t143352, NM(192), SITE(98832)); Value here3_67501 = get(t143352, NM(151), SITE(98833)); Value f3_67502 = get(t143352, NM(202), SITE(98834)); Value dz_67503 = get(t143352, NM(314), SITE(98835)); Value vel_67504 = get(t143352, NM(1515), SITE(98836)); Value WHITE36_67505 = get(t143352, NM(1187), SITE(98837)); Value LAMP10_67506 = get(t143352, NM(1406), SITE(98838)); Value PX_67507 = get(t143352, NM(323), SITE(98839)); Value PY_67508 = get(t143352, NM(324), SITE(98840)); Value world_67509 = get(t143352, NM(150), SITE(98841)); Value time_67510 = get(t143352, NM(154), SITE(98842)); Value v_67511 = get(t143352, NM(188), SITE(98843)); Value r_67512 = get(here3_67501, NM(134), SITE(98844)); Value q2_67513 = get(here3_67501, NM(1064), SITE(98845)); Value W_2_67514 = get(box11_67496, NM(4), SITE(98846)); Value H6_67515 = get(box11_67496, NM(203), SITE(98847)); double big4_67516 = ({ double t143354 = std::sqrt(((num(W_2_67514) * num(H6_67515)) / 100000.0)); (t143354 * num(get(self, NM(759), SITE(98848)))); });
(void)({ w_67497; undefined; });
(void)({ v_67511; undefined; });
Value own9_67517 = ({ const Value t143355 = get(get(K2_67493, NM(152), SITE(98849)), NM(188), SITE(98850)); truthy(t143355) ? t143355 : Value(0.0); }); Value speed_67518 = ({ Value t143358 = ({ const Value t143356 = self; ({ const Value t143357[] = {own9_67517}; invoke(t143356, NM(745), SITE(98851), t143357, uint32_t(1)); }); }); add(t143358, get(here3_67501, NM(302), SITE(98852))); }); double climb_67519 = (num(own9_67517) * num(({ const Value t143359 = get(here3_67501, NM(434), SITE(98853)); truthy(t143359) ? t143359 : Value(0.0); }))); Value sky3_67520 = ({ const Value t143360 = self; ({ const Value t143361[] = {K2_67493}; invoke(t143360, NM(3163), SITE(98854), t143361, uint32_t(1)); }); });
(void)({ vel_67504; undefined; });
(void)({ W_2_67514; undefined; });
if (less(q2_67513, Value(0.97), 0)) {
{
double a2_67524 = (num(r_67512) * (1.0 - num(q2_67513))); double fall3_67525 = 8.5; Value expo_67526 = ({ const Value t143364 = ({ const Value t143362[] = {Value((1.15 * num(({ const Value t143363 = get(self, NM(1126), SITE(98855)); truthy(t143363) ? t143363 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_260, undefined, t143362, uint32_t(3)); }); set(self, NM(3164), t143364, SITE(98856)); t143364; });
for (Walk t143365(listed({listed({Value(((40.0 + (200.0 * a2_67524)) * big4_67516)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_67524)) * big4_67516) * num(({ const Value t143367[] = {Value(a2_67524), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t143367, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_67524))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_67524)) * big4_67516) * num(({ const Value t143368[] = {Value(a2_67524), Value(0.1), Value(0.6)}; call(G.ease_263, undefined, t143368, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_67524))), Value(1.3)})})); t143365.next();) { const Value t143366 = listOf(t143365.now()); Value n4_67529 = element(t143366, 0.0); Value z0_67530 = element(t143366, 1.0); Value z1_67531 = element(t143366, 2.0); Value al_67532 = element(t143366, 3.0); Value lw_67533 = element(t143366, 4.0);
{
(void)({ const Value t143369 = c2_67495; invoke(t143369, NM(180), SITE(98857), nullptr, uint32_t(0)); });
double N9_67534 = Jround((num(n4_67529) * num(({ const Value t143370 = sky3_67520; ({ const Value t143371[] = {Value((num(add(z0_67530, z1_67531)) / 2.0))}; invoke(t143370, NM(1720), SITE(98858), t143371, uint32_t(1)); }); }))));
{ double i_67535 = 0.0;
for (; (i_67535 < N9_67534); (i_67535 = (i_67535 + 1.0))) {
{
double k_67536 = (0.78 + (0.44 * num(({ const Value t143373[] = {Value(14.0), Value(i_67535), z0_67530}; call(G.hash_264, undefined, t143373, uint32_t(3)); })))); Value p_67537 = ({ const Value t143374 = sky3_67520; ({ const Value t143375[] = {add(z0_67530, Value(({ double t143377 = (num(z1_67531) - num(z0_67530)); (t143377 * num(({ const Value t143376[] = {Value(12.0), Value(i_67535), z0_67530}; call(G.hash_264, undefined, t143376, uint32_t(3)); }))); }))), ({ const Value t143378[] = {Value(13.0), Value(i_67535), z0_67530}; call(G.hash_264, undefined, t143378, uint32_t(3)); }), add(Value((i_67535 * 200.0)), z0_67530), Value(k_67536), Value(0.0), Value(0.0)}; invoke(t143374, NM(54), SITE(98859), t143375, uint32_t(6)); }); });
if (!truthy(p_67537)) {
continue;
}
double dx_67538 = ({ double t143379 = (num(speed_67518) * num(expo_67526)); (t143379 * num(get(p_67537, NM(265), SITE(98860)))); }); double dy_67539 = ({ double t143380 = (((fall3_67525 * k_67536) + climb_67519) * num(expo_67526)); (t143380 * num(get(p_67537, NM(265), SITE(98861)))); }); Value q3_67540 = ({ const Value t143381[] = {Value(dx_67538), Value(dy_67539), Value(84.0)}; call(G.cut_1870, undefined, t143381, uint32_t(3)); });
(void)({ const Value t143382 = c2_67495; ({ const Value t143383[] = {get(p_67537, NM(7), SITE(98862)), get(p_67537, NM(8), SITE(98863))}; invoke(t143382, NM(187), SITE(98864), t143383, uint32_t(2)); }); });
(void)({ const Value t143384 = c2_67495; ({ const Value t143385[] = {({ Value t143386 = get(p_67537, NM(7), SITE(98865)); add(t143386, Value((dx_67538 * num(q3_67540)))); }), Value(({ Value t143387 = get(p_67537, NM(8), SITE(98866)); (num(t143387) - (dy_67539 * num(q3_67540))); }))}; invoke(t143384, NM(186), SITE(98867), t143385, uint32_t(2)); }); });
}
} }
(void)({ const Value t143390 = ({ const Value t143388[] = {({ const Value t143389[] = {get(L5_67500, NM(49), SITE(98868)), WHITE36_67505, Value(0.4)}; call(mixc17_67499, undefined, t143389, uint32_t(3)); }), Value((num(al_67532) * (0.65 + (0.5 * a2_67524))))}; call(css12_67498, undefined, t143388, uint32_t(2)); }); set(c2_67495, NM(179), t143390, SITE(98869)); t143390; });
(void)({ const Value t143391 = lw_67533; set(c2_67495, NM(183), t143391, SITE(98870)); t143391; });
(void)({ const Value t143392 = c2_67495; invoke(t143392, NM(184), SITE(98871), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_67494, NM(288), SITE(98872)), Value(0.02), 1) && less(get(L5_67500, NM(224), SITE(98873)), Value(0.02), 1))) {
{
double n4_67541 = Jround((230.0 * a2_67524)); Value X_67542 = ({ Value t143393 = get(K2_67493, NM(1023), SITE(98874)); add(t143393, Value((num(get(A3_67494, NM(59), SITE(98875))) * 0.5))); }); double G21_67543 = 22.0; double U2_67544 = 3.2;
(void)({ const Value t143394 = c2_67495; invoke(t143394, NM(180), SITE(98876), nullptr, uint32_t(0)); });
{ double i_67545 = 0.0;
for (; (i_67545 < n4_67541); (i_67545 = (i_67545 + 1.0))) {
{
const Value t143398 = listOf(({ const Value t143396[] = {({ const Value t143397[] = {Value(15.0), Value(i_67545)}; call(G.hash_264, undefined, t143397, uint32_t(2)); }), Value(G21_67543), add(get(self, NM(1264), SITE(98877)), X_67542)}; call(G.pass_1868, undefined, t143396, uint32_t(3)); })); Value d_67546 = element(t143398, 0.0); Value j_67547 = element(t143398, 1.0); double k_67548 = (0.78 + (0.44 * num(({ const Value t143399[] = {Value(16.0), Value(i_67545)}; call(G.hash_264, undefined, t143399, uint32_t(2)); })))); const Value t143402 = listOf(({ const Value t143400[] = {({ const Value t143401[] = {Value(17.0), Value(i_67545), j_67547}; call(G.hash_264, undefined, t143401, uint32_t(3)); }), Value(U2_67544), Value((num(get(self, NM(1786), SITE(98878))) * k_67548))}; call(G.pass_1868, undefined, t143400, uint32_t(3)); })); Value u_67549 = element(t143402, 0.0);
if (((less(d_67546, Value(0.3), 0) || ({ Value t143405 = ({ const Value t143403[] = {Value(19.0), Value(i_67545)}; call(G.hash_264, undefined, t143403, uint32_t(2)); }); less(t143405, ({ const Value t143404[] = {d_67546, Value(5.0), Value(G21_67543)}; call(G.ease_263, undefined, t143404, uint32_t(3)); }), 0); })) || less(u_67549, Value((0.7 + (0.1 * num(d_67546)))), 1))) {
continue;
}
Value z_67550 = ({ Value t143407 = get(A3_67494, NM(1514), SITE(98879)); add(t143407, Value((3.0 * (num(({ const Value t143406[] = {Value(18.0), Value(i_67545)}; call(G.hash_264, undefined, t143406, uint32_t(2)); })) - 0.5)))); }); double m3_67551 = (num(f3_67502) / num(add(z_67550, dz_67503))); Value x_67552 = ({ const Value t143408[] = {add(X_67542, d_67546), z_67550}; call(PX_67507, undefined, t143408, uint32_t(2)); }); Value y_67553 = ({ const Value t143409[] = {add(({ const Value t143410 = world_67509; ({ const Value t143411[] = {add(X_67542, d_67546)}; invoke(t143410, NM(42), SITE(98880), t143411, uint32_t(1)); }); }), u_67549), z_67550}; call(PY_67508, undefined, t143409, uint32_t(2)); }); double dx_67554 = ((num(speed_67518) * 0.014) * m3_67551); double dy_67555 = (((fall3_67525 * k_67548) * 0.014) * m3_67551); Value q3_67556 = ({ const Value t143412[] = {Value(dx_67554), Value(dy_67555), Value(15.0)}; call(G.cut_1870, undefined, t143412, uint32_t(3)); });
(void)({ const Value t143413 = c2_67495; ({ const Value t143414[] = {x_67552, y_67553}; invoke(t143413, NM(187), SITE(98881), t143414, uint32_t(2)); }); });
(void)({ const Value t143415 = c2_67495; ({ const Value t143416[] = {add(x_67552, Value((dx_67554 * num(q3_67556)))), Value((num(y_67553) - (dy_67555 * num(q3_67556))))}; invoke(t143415, NM(186), SITE(98882), t143416, uint32_t(2)); }); });
}
} }
(void)({ const Value t143419 = ({ const Value t143417[] = {LAMP10_67506, Value(({ double t143418 = (0.5 * num(get(L5_67500, NM(224), SITE(98883)))); (t143418 * Jmin(1.0, num(get(A3_67494, NM(288), SITE(98884))))); }))}; call(css12_67498, undefined, t143417, uint32_t(2)); }); set(c2_67495, NM(179), t143419, SITE(98885)); t143419; });
(void)({ const double t143420 = 1.0; set(c2_67495, NM(183), Value(t143420), SITE(98886)); t143420; });
(void)({ const Value t143421 = c2_67495; invoke(t143421, NM(184), SITE(98887), nullptr, uint32_t(0)); });
}
}
double P15_67527 = (((num(w_67497) * 62.0) / num(f3_67502)) + 6.0); double n3_67528 = Jround((((74.0 * a2_67524) * big4_67516) * Jmax(1.0, (P15_67527 / ({ Value t143422 = get(K2_67493, NM(149), SITE(98888)); (num(t143422) - num(get(K2_67493, NM(148), SITE(98889)))); })))));
if ((n3_67528 > 2.0)) {
{
(void)({ const Value t143423 = c2_67495; invoke(t143423, NM(180), SITE(98890), nullptr, uint32_t(0)); });
{ double i_67557 = 0.0;
for (; (i_67557 < n3_67528); (i_67557 = (i_67557 + 1.0))) {
{
Value u_67558 = ({ double t143426 = (num(time_67510) * 7.0); add(Value(t143426), ({ const Value t143425[] = {Value(18.0), Value(i_67557)}; call(G.hash_264, undefined, t143425, uint32_t(2)); })); }); double j_67559 = std::floor(num(u_67558)); double e_67560 = (num(u_67558) - j_67559); double z_67561 = (27.0 + (8.4 * num(({ const Value t143427[] = {Value(19.0), Value(i_67557), Value(j_67559)}; call(G.hash_264, undefined, t143427, uint32_t(3)); })))); Value X_67562 = ({ Value t143430 = get(K2_67493, NM(148), SITE(98891)); add(t143430, Value(Jmod((Jmod(({ double t143429 = (num(({ const Value t143428[] = {Value(20.0), Value(i_67557), Value(j_67559)}; call(G.hash_264, undefined, t143428, uint32_t(3)); })) * P15_67527); (t143429 - num(get(K2_67493, NM(148), SITE(98892)))); }), P15_67527) + P15_67527), P15_67527))); }); Value x_67563 = ({ const Value t143431[] = {X_67562, Value(z_67561)}; call(PX_67507, undefined, t143431, uint32_t(2)); }); Value y_67564 = (truthy(get(K2_67493, NM(466), SITE(98896))) ? ({ const Value t143432[] = {element(get(K2_67493, NM(466), SITE(98893)), 1.0), element(get(K2_67493, NM(466), SITE(98894)), 0.0), Value(((z_67561 - 27.0) / 8.4))}; call(G.mix3_261, undefined, t143432, uint32_t(3)); }) : ({ const Value t143433[] = {({ const Value t143434 = world_67509; ({ const Value t143435[] = {X_67562}; invoke(t143434, NM(42), SITE(98895), t143435, uint32_t(1)); }); }), Value(z_67561)}; call(PY_67508, undefined, t143433, uint32_t(2)); }));
(void)({ const Value t143436 = c2_67495; ({ const Value t143437[] = {Value((num(x_67563) - (1.6 * e_67560))), Value((num(y_67564) - (1.8 * e_67560)))}; invoke(t143436, NM(187), SITE(98897), t143437, uint32_t(2)); }); });
(void)({ const Value t143438 = c2_67495; ({ const Value t143439[] = {Value((num(x_67563) - 0.4)), y_67564}; invoke(t143438, NM(186), SITE(98898), t143439, uint32_t(2)); }); });
(void)({ const Value t143440 = c2_67495; ({ const Value t143441[] = {add(x_67563, Value((1.6 * e_67560))), Value((num(y_67564) - (1.8 * e_67560)))}; invoke(t143440, NM(186), SITE(98899), t143441, uint32_t(2)); }); });
}
} }
(void)({ const Value t143444 = ({ const Value t143442[] = {({ const Value t143443[] = {get(L5_67500, NM(49), SITE(98900)), WHITE36_67505, Value(0.5)}; call(mixc17_67499, undefined, t143443, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_67524))))}; call(css12_67498, undefined, t143442, uint32_t(2)); }); set(c2_67495, NM(179), t143444, SITE(98901)); t143444; });
(void)({ const double t143445 = 0.7; set(c2_67495, NM(183), Value(t143445), SITE(98902)); t143445; });
(void)({ const Value t143446 = c2_67495; invoke(t143446, NM(184), SITE(98903), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_67513, Value(0.03), 1)) {
{
double a2_67565 = (num(r_67512) * num(q2_67513)); Value st6_67566 = get(here3_67501, NM(1242), SITE(98904)); Value expo_67567 = ({ const Value t143449 = ({ const Value t143447[] = {Value((1.05 * num(({ const Value t143448 = get(self, NM(1126), SITE(98905)); truthy(t143448) ? t143448 : Value(0.0); })))), Value((0.015 + (0.003 * num(st6_67566)))), Value(0.036)}; call(G.clamp4_260, undefined, t143447, uint32_t(3)); }); set(self, NM(3164), t143449, SITE(98906)); t143449; }); double fall3_67568 = (less(q2_67513, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_67513)) * num(st6_67566))) : 8.5);
Value snow2_67569 = ({ const Value t143450[] = {({ const Value t143451[] = {get(L5_67500, NM(303), SITE(98907)), WHITE36_67505, Value(0.5)}; call(mixc17_67499, undefined, t143451, uint32_t(3)); }), WHITE36_67505, Value((0.3 + (0.5 * num(get(L5_67500, NM(293), SITE(98908))))))}; call(mixc17_67499, undefined, t143450, uint32_t(3)); }); double lit8_67570 = (0.55 + (0.45 * Jmax(num(get(L5_67500, NM(293), SITE(98909))), 0.4)));
(void)({ const Value t143452 = TX(91); set(c2_67495, NM(178), t143452, SITE(98910)); t143452; });
for (Walk t143453(listed({listed({Value(((60.0 + (270.0 * a2_67565)) * big4_67516)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_67565)) * big4_67516)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_67565)) * big4_67516)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t143453.next();) { const Value t143454 = listOf(t143453.now()); Value n3_67571 = element(t143454, 0.0); Value z0_67572 = element(t143454, 1.0); Value z1_67573 = element(t143454, 2.0); Value size2_67574 = element(t143454, 3.0); Value al_67575 = element(t143454, 4.0);
{
double N9_67576 = Jround((num(n3_67571) * num(({ const Value t143455 = sky3_67520; ({ const Value t143456[] = {Value((num(add(z0_67572, z1_67573)) / 2.0))}; invoke(t143455, NM(1720), SITE(98911), t143456, uint32_t(1)); }); })))); double len3_67577 = ({ double t143457 = ((Jhypot(num(speed_67518), (fall3_67568 + climb_67519)) * num(expo_67567)) * num(f3_67502)); (t143457 / num(add(Value((num(add(z0_67572, z1_67573)) / 2.0)), dz_67503))); });
{ double e_67578 = 0.0;
for (; (e_67578 < 3.0); (e_67578 = (e_67578 + 1.0))) {
{
double w2_67579 = (num(size2_67574) * num(({ Value t143459 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t143459, e_67578); })));
(void)({ const Value t143460 = c2_67495; invoke(t143460, NM(180), SITE(98912), nullptr, uint32_t(0)); });
{ double i_67580 = e_67578;
for (; (i_67580 < N9_67576); (void)(i_67580 = (i_67580 + 3.0))) {
{
Value k_67581 = ({ Value t143464 = ({ Value t143462 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t143462, e_67578); }); add(t143464, Value((0.2 * (num(({ const Value t143463[] = {Value(35.0), Value(i_67580)}; call(G.hash_264, undefined, t143463, uint32_t(2)); })) - 0.5)))); }); Value p_67582 = ({ const Value t143465 = sky3_67520; ({ const Value t143466[] = {add(z0_67572, Value(({ double t143468 = (num(z1_67573) - num(z0_67572)); (t143468 * num(({ const Value t143467[] = {Value(32.0), Value(i_67580), z0_67572}; call(G.hash_264, undefined, t143467, uint32_t(3)); }))); }))), ({ const Value t143469[] = {Value(33.0), Value(i_67580), z0_67572}; call(G.hash_264, undefined, t143469, uint32_t(3)); }), add(add(Value((i_67580 * 200.0)), z0_67572), Value(7.0)), k_67581, Value((std::sin(({ double t143471 = (num(time_67510) * (0.8 + (0.6 * num(({ const Value t143470[] = {Value(36.0), Value(i_67580)}; call(G.hash_264, undefined, t143470, uint32_t(2)); }))))); (t143471 + i_67580); })) * 0.5)), Value((std::sin(({ double t143473 = (num(time_67510) * (0.7 + (0.5 * num(({ const Value t143472[] = {Value(37.0), Value(i_67580)}; call(G.hash_264, undefined, t143472, uint32_t(2)); }))))); (t143473 + (i_67580 * 1.7)); })) * 0.3))}; invoke(t143465, NM(54), SITE(98913), t143466, uint32_t(6)); }); });
if (!truthy(p_67582)) {
continue;
}
double dx_67583 = ({ double t143474 = (num(speed_67518) * num(expo_67567)); (t143474 * num(get(p_67582, NM(265), SITE(98914)))); }); double dy_67584 = ({ double t143475 = (((fall3_67568 * num(k_67581)) + climb_67519) * num(expo_67567)); (t143475 * num(get(p_67582, NM(265), SITE(98915)))); }); Value l_67585 = ({ const Value t143476[] = {Value(dx_67583), Value(dy_67584), Value(42.0)}; call(G.cut_1870, undefined, t143476, uint32_t(3)); });
(void)({ const Value t143477 = c2_67495; ({ const Value t143478[] = {Value((num(get(p_67582, NM(7), SITE(98916))) - 0.01)), get(p_67582, NM(8), SITE(98917))}; invoke(t143477, NM(187), SITE(98918), t143478, uint32_t(2)); }); });
(void)({ const Value t143479 = c2_67495; ({ const Value t143480[] = {({ Value t143481 = get(p_67582, NM(7), SITE(98919)); add(t143481, Value((dx_67583 * num(l_67585)))); }), Value(({ Value t143482 = get(p_67582, NM(8), SITE(98920)); (num(t143482) - (dy_67584 * num(l_67585))); }))}; invoke(t143479, NM(186), SITE(98921), t143480, uint32_t(2)); }); });
}
} }
(void)({ const Value t143485 = ({ const Value t143483[] = {snow2_67569, Value(({ double t143484 = (num(al_67575) * lit8_67570); (t143484 * f10671(w2_67579, len3_67577)); }))}; call(css12_67498, undefined, t143483, uint32_t(2)); }); set(c2_67495, NM(179), t143485, SITE(98922)); t143485; });
(void)({ const double t143486 = w2_67579; set(c2_67495, NM(183), Value(t143486), SITE(98923)); t143486; });
(void)({ const Value t143487 = c2_67495; invoke(t143487, NM(184), SITE(98924), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t143488 = TX(335); set(c2_67495, NM(178), t143488, SITE(98925)); t143488; });
if ((less(get(A3_67494, NM(288), SITE(98926)), Value(0.02), 1) && less(get(L5_67500, NM(224), SITE(98927)), Value(0.02), 1))) {
{
double n3_67586 = Jround((260.0 * a2_67565)); Value X02_67587 = ({ Value t143489 = get(K2_67493, NM(1023), SITE(98928)); add(t143489, Value((num(get(A3_67494, NM(59), SITE(98929))) * 0.5))); }); double G21_67588 = 26.0; double U2_67589 = 3.4; double trail2_67590 = ({ double t143490 = (num(speed_67518) * num(expo_67567)); (t143490 * num(get(A3_67494, NM(1023), SITE(98930)))); });
(void)({ const Value t143491 = TX(91); set(c2_67495, NM(178), t143491, SITE(98931)); t143491; });
for (Walk t143492(listed({Value(0.0), Value(1.0)})); t143492.next();) { Value far8_67591 = t143492.now();
{
(void)({ const Value t143493 = c2_67495; invoke(t143493, NM(180), SITE(98932), nullptr, uint32_t(0)); });
{ double i_67593 = 0.0;
for (; (i_67593 < n3_67586); (i_67593 = (i_67593 + 1.0))) {
{
const Value t143499 = listOf(({ const Value t143495[] = {({ const Value t143496[] = {Value(15.0), Value(i_67593)}; call(G.hash_264, undefined, t143496, uint32_t(2)); }), Value(G21_67588), add(Value(({ Value t143498 = get(self, NM(1264), SITE(98933)); (num(t143498) - (std::sin(({ double t143497 = (num(time_67510) * 1.1); (t143497 + i_67593); })) * 0.3)); })), X02_67587)}; call(G.pass_1868, undefined, t143495, uint32_t(3)); })); Value d_67594 = element(t143499, 0.0); Value j_67595 = element(t143499, 1.0);
if ((({ bool t143500 = less(d_67594, Value(11.0), 1); !(t143500 == !!truthy(far8_67591)); }) || less(d_67594, Value(0.3), 0))) {
continue;
}
if (({ Value t143503 = ({ const Value t143501[] = {Value(19.0), Value(i_67593)}; call(G.hash_264, undefined, t143501, uint32_t(2)); }); less(t143503, Value((0.5 * num(({ const Value t143502[] = {d_67594, Value(3.0), Value(24.0)}; call(G.ease_263, undefined, t143502, uint32_t(3)); })))), 0); })) {
continue;
}
double k_67596 = (0.8 + (0.4 * num(({ const Value t143504[] = {Value(18.0), Value(i_67593)}; call(G.hash_264, undefined, t143504, uint32_t(2)); })))); const Value t143507 = listOf(({ const Value t143505[] = {({ const Value t143506[] = {Value(17.0), Value(i_67593), j_67595}; call(G.hash_264, undefined, t143506, uint32_t(3)); }), Value(U2_67589), Value((num(get(self, NM(1786), SITE(98934))) * k_67596))}; call(G.pass_1868, undefined, t143505, uint32_t(3)); })); Value u_67597 = element(t143507, 0.0);
if (less(u_67597, Value((0.75 + (0.1 * num(d_67594)))), 1)) {
continue;
}
Value z_67598 = ({ Value t143509 = get(A3_67494, NM(1514), SITE(98935)); add(t143509, Value((3.0 * (num(({ const Value t143508[] = {Value(16.0), Value(i_67593)}; call(G.hash_264, undefined, t143508, uint32_t(2)); })) - 0.5)))); }); double m3_67599 = (num(f3_67502) / num(add(z_67598, dz_67503))); Value x_67600 = ({ const Value t143510[] = {add(X02_67587, d_67594), z_67598}; call(PX_67507, undefined, t143510, uint32_t(2)); }); Value y_67601 = ({ const Value t143511[] = {add(({ const Value t143512 = world_67509; ({ const Value t143513[] = {add(X02_67587, d_67594)}; invoke(t143512, NM(42), SITE(98936), t143513, uint32_t(1)); }); }), u_67597), z_67598}; call(PY_67508, undefined, t143511, uint32_t(2)); });
double dx_67602 = ((num(speed_67518) * num(expo_67567)) * m3_67599); double dy_67603 = (((fall3_67568 * k_67596) * num(expo_67567)) * m3_67599); Value l_67604 = ({ const Value t143514[] = {Value(dx_67602), Value(dy_67603), Value(26.0)}; call(G.cut_1870, undefined, t143514, uint32_t(3)); });
(void)({ const Value t143515 = c2_67495; ({ const Value t143516[] = {Value((num(x_67600) - 0.01)), y_67601}; invoke(t143515, NM(187), SITE(98937), t143516, uint32_t(2)); }); });
(void)({ const Value t143517 = c2_67495; ({ const Value t143518[] = {add(x_67600, Value((dx_67602 * num(l_67604)))), Value((num(y_67601) - (dy_67603 * num(l_67604))))}; invoke(t143517, NM(186), SITE(98938), t143518, uint32_t(2)); }); });
}
} }
double w2_67592 = (truthy(far8_67591) ? 0.8 : 1.15);
(void)({ const Value t143524 = ({ const Value t143519[] = {({ const Value t143520[] = {LAMP10_67506, WHITE36_67505, Value(0.35)}; call(mixc17_67499, undefined, t143520, uint32_t(3)); }), Value(({ double t143523 = ({ double t143522 = ({ double t143521 = (truthy(far8_67591) ? 0.55 : 0.95); (t143521 * num(get(L5_67500, NM(224), SITE(98939)))); }); (t143522 * Jmin(1.0, num(get(A3_67494, NM(288), SITE(98940))))); }); (t143523 * f10671(w2_67592, trail2_67590)); }))}; call(css12_67498, undefined, t143519, uint32_t(2)); }); set(c2_67495, NM(179), t143524, SITE(98941)); t143524; });
(void)({ const double t143525 = w2_67592; set(c2_67495, NM(183), Value(t143525), SITE(98942)); t143525; });
(void)({ const Value t143526 = c2_67495; invoke(t143526, NM(184), SITE(98943), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t143527 = TX(335); set(c2_67495, NM(178), t143527, SITE(98944)); t143527; });
}
}
if (less(st6_67566, Value(0.25), 1)) {
{
Value col_67605 = ({ const Value t143528[] = {get(L5_67500, NM(303), SITE(98945)), WHITE36_67505, Value((0.35 * num(get(L5_67500, NM(293), SITE(98946)))))}; call(mixc17_67499, undefined, t143528, uint32_t(3)); }); double a22_67606 = (a2_67565 * num(({ const Value t143529[] = {st6_67566, Value(0.25), Value(0.8)}; call(G.ease_263, undefined, t143529, uint32_t(3)); })));
{ double i_67607 = 0.0;
for (; (i_67607 < 6.0); (i_67607 = (i_67607 + 1.0))) {
{
double G21_67608 = (70.0 + (40.0 * num(({ const Value t143531[] = {Value(43.0), Value(i_67607)}; call(G.hash_264, undefined, t143531, uint32_t(2)); })))); const Value t143535 = listOf(({ const Value t143532[] = {({ const Value t143533[] = {Value(42.0), Value(i_67607)}; call(G.hash_264, undefined, t143533, uint32_t(2)); }), Value(G21_67608), ({ Value t143534 = get(self, NM(78), SITE(98947)); add(t143534, get(self, NM(1264), SITE(98948))); })}; call(G.pass_1868, undefined, t143532, uint32_t(3)); })); Value d_67609 = element(t143535, 0.0); Value j_67610 = element(t143535, 1.0); double X_67611 = (num(d_67609) - (G21_67608 * 0.4)); double z_67612 = (24.0 + (18.0 * num(({ const Value t143536[] = {Value(41.0), Value(i_67607), j_67610}; call(G.hash_264, undefined, t143536, uint32_t(3)); })))); double m3_67613 = (num(f3_67502) / num(add(Value(z_67612), dz_67503))); Value q3_67614 = ({ const Value t143537[] = {Value(44.0), Value(i_67607), j_67610}; call(G.hash_264, undefined, t143537, uint32_t(3)); });
(void)({ Value t143541 = add(get(A3_67494, NM(1248), SITE(98949)), Value((X_67611 * m3_67613))); Value t143542 = ({ const Value t143538[] = {({ Value t143539 = add(get(here3_67501, NM(42), SITE(98950)), Value(0.3)); add(t143539, Value((0.5 * num(q3_67614)))); }), Value(z_67612)}; call(PY_67508, undefined, t143538, uint32_t(2)); }); double t143543 = ((7.0 + (11.0 * num(q3_67614))) * m3_67613); f1914(c2_67495, t143541, t143542, Value(t143543), Value(((0.6 + (0.8 * num(({ const Value t143540[] = {Value(45.0), Value(i_67607), j_67610}; call(G.hash_264, undefined, t143540, uint32_t(3)); })))) * m3_67613)), col_67605, Value((0.5 * a22_67606))); });
}
} }
}
}
}
}
return undefined;
}
// function 56711
Value w10763(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_68104 = c.fn->held_()[0]; const Value f3_68105 = c.fn->held_()[1]; const Value d_68106 = c.fn->held_()[2]; const Value w_68107 = c.fn->held_()[3];  Value p2_68118 = c[0]; 
return ({ const Value t144702[] = {p2_68118, s2_68104, f3_68105, d_68106, w_68107}; call(G.head2_1938, undefined, t144702, uint32_t(5)); });
}
// real 59197
Value w10932(const Call& c) { (void)c;     Value sky3_68822 = c[0]; 
return ({ Obj* t146132 = object(2); copyInto(t146132, sky3_68822); t146132->put(NM(292), ({ Obj* t146133 = object(2); copyInto(t146133, get(sky3_68822, NM(292), SITE(100536))); t146133->put(NM(1728), ({ const Value t146134 = get(get(sky3_68822, NM(292), SITE(100537)), NM(1728), SITE(100538)); !t146134.none() ? t146134 : get(get(sky3_68822, NM(292), SITE(100539)), NM(353), SITE(100540)); })); Value{t146133}; })); Value{t146132}; });
}
// horns 60349
Value w11016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69374 = c[0]; Value d_69375 = c[1]; Value t147225 = c[2]; if (t147225.undef()) t147225 = Value(4.6); Value h4_69376 = t147225; Value t147226 = c[3]; if (t147226.undef()) t147226 = Value(2.0); Value n3_69377 = t147226; 
(void)({ const Value t147227 = self; ({ const Value t147228[] = {X_69374, d_69375}; invoke(t147227, NM(54), SITE(101143), t147228, uint32_t(2)); }); });
(void)({ const Value t147229 = self; ({ const Value t147230[] = {X_69374, d_69375, Value(0.0), h4_69376, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t147229, NM(498), SITE(101144), t147230, uint32_t(6)); }); });
{ double i_69378 = 0.0;
for (; less(Value(i_69378), n3_69377, 0); (i_69378 = (i_69378 + 1.0))) {
{
double e_69379 = (truthy(double(i32(i_69378) & i32(1.0))) ? 1.0 : (-1.0)); double y_69380 = ({ double t147232 = (num(h4_69376) - 0.35); (t147232 - (i_69378 * 0.42)); });
(void)({ const Value t147233 = self; ({ const Value t147234[] = {listed({listed({X_69374, Value((y_69380 - 0.09)), d_69375}), listed({add(X_69374, Value((e_69379 * 0.75))), Value((y_69380 - 0.34)), Value((num(d_69375) - 0.35))}), listed({add(X_69374, Value((e_69379 * 0.75))), Value((y_69380 + 0.34)), Value((num(d_69375) - 0.35))}), listed({X_69374, Value((y_69380 + 0.09)), d_69375})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t147233, NM(838), SITE(101145), t147234, uint32_t(2)); }); });
(void)({ const Value t147235 = self; ({ const Value t147236[] = {add(X_69374, Value((e_69379 * 0.76))), Value(y_69380), Value(0.35), Value((num(d_69375) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t147235, NM(262), SITE(101146), t147236, uint32_t(5)); }); });
if (truthy(get(self, NM(1428), SITE(101147)))) {
(void)({ const Value t147237 = self; ({ const Value t147238[] = {add(X_69374, Value((e_69379 * 0.77))), Value((num(d_69375) - 0.7)), Value((num(d_69375) - 0.02)), Value((y_69380 - 0.33)), Value((y_69380 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t147237, NM(115), SITE(101148), t147238, uint32_t(6)); }); });
}
(void)({ const Value t147239 = self; ({ const Value t147240[] = {Value((num(add(X_69374, Value((e_69379 * 0.02)))) - 0.1)), add(add(X_69374, Value((e_69379 * 0.02))), Value(0.1)), Value((num(d_69375) - 0.1)), add(d_69375, Value(0.1)), Value((y_69380 - 0.14)), Value((y_69380 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t147239, NM(113), SITE(101149), t147240, uint32_t(7)); }); });
}
} }
return undefined;
}
// up 60801
Value w11071(const Call& c) { (void)c;     Value X_69732 = c[0]; 
return (less(X_69732, Value(100.0), 0) ? TX(7631) : TX(1890));
}
// function 61137
Value w11087(const Call& c) { (void)c;   Box* X02_69837 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_69843 = c[0]; 
return Value(({ Value t148672 = element(q2_69843, 1.0); less(t148672, X02_69837->v, 1); }));
}
// siteOf 61921
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value w_69980 = c[0]; 
return (truthy(({ Value t149050; t149050 = ({ const Value t149052 = ({ const Value t149051 = w_69980; if (t149051.none()) goto L149049; get(t149051, NM(1856), SITE(102051)); }); if (t149052.none()) goto L149049; get(t149052, NM(487), SITE(102052)); }); L149049: t149050; })) ? get(w_69980, NM(1856), SITE(102046)) : ({ const Value t149048 = ({ const Value t149047 = ({ Value t149041 = G.SITES_2121; element(t149041, ({ Value t149039; t149039 = ({ const Value t149040 = w_69980; if (t149040.none()) goto L149038; get(t149040, NM(1856), SITE(102047)); }); L149038: t149039; })); }); truthy(t149047) ? t149047 : ({ Value t149046 = G.SITES_2121; element(t149046, ({ Value t149045 = G.LANDS2_2122; element(t149045, ({ Value t149043; t149043 = get(({ const Value t149044 = w_69980; if (t149044.none()) goto L149042; get(t149044, NM(79), SITE(102048)); }), NM(50), SITE(102049)); L149042: t149043; })); })); }); }); truthy(t149048) ? t149048 : get(G.SITES_2121, NM(485), SITE(102050)); }));
}
// airOf 63026
Value w11195(const Call& c) { Globals& G = *now_; (void)c;     Value place9_70461 = c[0]; Value open11_70462 = c[1]; 
Value o_70463 = ({ Obj* t150043 = object(2); copyInto(t150043, place9_70461); t150043->put(NM(491), ({ 0.0; undefined; })); Value{t150043}; });
for (Walk t150044(G.AIRS_2222); t150044.next();) { Value k_70464 = t150044.now();
if (({ Value t150045 = element(open11_70462, k_70464); !equal(t150045, ({ 0.0; undefined; })); })) {
(void)({ const Value t150046 = element(open11_70462, k_70464); put(o_70463, k_70464, t150046); t150046; });
}
}
return o_70463;
}
// lakeferry 67833
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70636 = c[0]; Value i_70637 = c[1]; Value T6_70638 = c[2]; 
for (Walk t150399(listed({Value(0.0), Value(1.0)})); t150399.next();) { Value e_70639 = t150399.now();
{
(void)({ const Value t150400 = get(K2_70636, NM(160), SITE(102816)); invoke(t150400, NM(35), SITE(102817), nullptr, uint32_t(0)); });
Value A3_70640 = ({ const Value t150401[] = {K2_70636, i_70637, ({ Obj* t150402 = object(2); copyInto(t150402, T6_70638); t150402->put(NM(158), Value(function(w11217, "r", 1, {T6_70638, e_70639}, 2))); Value{t150402}; }), Value((truthy(e_70639) ? 5.0 : 5.4)), Value(680.0), Value(({ double t150403 = Jmax(150.0, num(get(i_70637, NM(139), SITE(102818)))); (t150403 + (num(e_70639) * 34.0)); }))}; call(G.afloat2_2234, undefined, t150401, uint32_t(6)); });
if (truthy(A3_70640)) {
{
Value P15_70642 = ({ Value t150405 = get(A3_70640, NM(571), SITE(102819)); f139(K2_70636, t150405, made(SHAPE(260), {Value(({ Value t150404 = get(A3_70640, NM(145), SITE(102820)); (num(t150404) * (truthy(e_70639) ? (-1.0) : 1.0)); }))})); }); Value w_70643 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_70639)) {
{
(void)({ const Value t150406 = P15_70642; ({ const Value t150407[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t150406, NM(275), SITE(102821), t150407, uint32_t(2)); }); });
(void)({ const Value t150408 = P15_70642; ({ const Value t150409[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t150408, NM(276), SITE(102822), t150409, uint32_t(3)); }); });
(void)({ const Value t150410 = P15_70642; ({ const Value t150411[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_70643}; invoke(t150410, NM(275), SITE(102823), t150411, uint32_t(2)); }); });
(void)({ const Value t150412 = P15_70642; ({ const Value t150413[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_70637, NM(137), SITE(102824)), Value(4.0)), made(SHAPE(500), {Value(1.0)})}; invoke(t150412, NM(284), SITE(102825), t150413, uint32_t(10)); }); });
(void)({ const Value t150414 = get(K2_70636, NM(160), SITE(102826)); invoke(t150414, NM(40), SITE(102827), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t150415[] = {K2_70636, P15_70642, Value((-26.0)), Value(40.0)}; call(G.wake3_2235, undefined, t150415, uint32_t(4)); });
(void)({ const Value t150416 = P15_70642; ({ const Value t150417[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_70643}; invoke(t150416, NM(275), SITE(102828), t150417, uint32_t(2)); }); });
(void)({ const Value t150418 = P15_70642; ({ const Value t150419[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_70640, NM(265), SITE(102829))))))}; invoke(t150418, NM(276), SITE(102830), t150419, uint32_t(3)); }); });
(void)({ const Value t150420 = P15_70642; ({ const Value t150421[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_70643}; invoke(t150420, NM(113), SITE(102831), t150421, uint32_t(5)); }); });
(void)({ const Value t150422 = P15_70642; ({ const Value t150423[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_70637, NM(137), SITE(102832)), made(SHAPE(500), {Value(1.0)})}; invoke(t150422, NM(284), SITE(102833), t150423, uint32_t(10)); }); });
(void)({ const Value t150424 = P15_70642; ({ const Value t150425[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_70643}; invoke(t150424, NM(113), SITE(102834), t150425, uint32_t(5)); }); });
(void)({ const Value t150426 = P15_70642; ({ const Value t150427[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_70637, NM(137), SITE(102835)), Value(1.0)), made(SHAPE(500), {Value(1.0)})}; invoke(t150426, NM(284), SITE(102836), t150427, uint32_t(10)); }); });
(void)({ const Value t150428 = P15_70642; ({ const Value t150429[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_70643}; invoke(t150428, NM(275), SITE(102837), t150429, uint32_t(2)); }); });
(void)({ const Value t150430 = P15_70642; ({ const Value t150431[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t150430, NM(113), SITE(102838), t150431, uint32_t(5)); }); });
(void)({ const Value t150432 = P15_70642; ({ const Value t150433[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_70642, NM(269), SITE(102839)), Value(0.9)}; invoke(t150432, NM(276), SITE(102840), t150433, uint32_t(3)); }); });
if ((less(get(get(K2_70636, NM(192), SITE(102841)), NM(378), SITE(102842)), Value((-2.0)), 1) && less(get(get(K2_70636, NM(151), SITE(102843)), NM(134), SITE(102844)), Value(0.2), 0))) {
{ double q2_70644 = 0.0;
for (; (q2_70644 < 8.0); (q2_70644 = (q2_70644 + 1.0))) {
(void)({ const Value t150435 = P15_70642; ({ const Value t150436[] = {Value(((-16.0) + (q2_70644 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t150437 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t150437, Jmod(q2_70644, 3.0)); }), Value(false)}; invoke(t150435, NM(113), SITE(102845), t150436, uint32_t(6)); }); });
} }
}
(void)({ const Value t150438[] = {K2_70636, P15_70642, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_477, undefined, t150438, uint32_t(5)); });
}
}
(void)({ const Value t150439 = get(K2_70636, NM(160), SITE(102846)); invoke(t150439, NM(40), SITE(102847), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// regions3 68868
Value w11317(const Call& c) { Globals& G = *now_; (void)c;     Value village_71268 = c[0]; 
return made(SHAPE(1806), {({ Obj* t152253 = object(15); copyInto(t152253, village_71268); t152253->put(NM(65), TX(7652)); t152253->put(NM(484), TX(7653)); t152253->put(NM(1615), Value(true)); t152253->put(NM(1935), G.shape6_2254); t152253->put(NM(849), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t152253->put(NM(117), Value(0.0)); t152253->put(NM(250), Value(0.3)); t152253->put(NM(1522), Value(0.0)); t152253->put(NM(1434), Value(0.02)); t152253->put(NM(466), Value(60.0)); t152253->put(NM(478), Value(6.0)); t152253->put(NM(495), listed({Value(1000.0), Value(1400.0)})); t152253->put(NM(493), listed({listed({TX(7650), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7651), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7654), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7655), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7656), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7650), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7651), Value(94.0), Value(94.5), Value(1.0)})})); t152253->put(NM(93), listed({listed({TX(7657), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2275}), listed({TX(7658), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2275}), listed({TX(7659), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2275}), listed({TX(7660), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2275}), listed({TX(7661), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2275}), listed({TX(7662), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2275}), listed({TX(7663), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2275}), listed({TX(7664), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2274}), listed({TX(6804), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2274}), listed({TX(6805), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2274}), listed({TX(3910), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2274}), listed({TX(6809), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7665), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1954), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2267), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7666), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2274}), listed({TX(1959), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1956), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2274})})); Value{t152253}; })});
}
// function 69147
Value w11361(const Call& c) { (void)c;     Value v_71483 = c[0]; 
return Value((num(v_71483) * 0.62));
}
// umbrella2 69546
Value w11402(const Call& c) { (void)c;     Value P15_71573 = c[0]; Value a2_71574 = c[1]; Value h4_71575 = c[2]; Value w_71576 = c[3]; Value q2_71577 = c[4]; 
(void)({ const Value t152725 = P15_71573; ({ const Value t152726[] = {listed({listed({listed({a2_71574, Value(0.0)}), listed({a2_71574, h4_71575})})}), get(P15_71573, NM(269), SITE(104310)), Value(1.0)}; invoke(t152725, NM(276), SITE(104311), t152726, uint32_t(3)); }); });
(void)({ const Value t152727 = P15_71573; ({ const Value t152728[] = {listed({listed({Value((num(a2_71574) - num(w_71576))), Value((num(h4_71575) - 0.5))}), listed({Value((num(a2_71574) - (num(w_71576) * 0.5))), Value((num(h4_71575) - 0.05))}), listed({a2_71574, add(h4_71575, Value(0.15))}), listed({add(a2_71574, Value((num(w_71576) * 0.5))), Value((num(h4_71575) - 0.05))}), listed({add(a2_71574, w_71576), Value((num(h4_71575) - 0.5))})}), q2_71577}; invoke(t152727, NM(275), SITE(104312), t152728, uint32_t(2)); }); });
return undefined;
}
// snowy4 70025
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value e_71864 = c[0]; 
return ({ const Value t153384 = ({ const Value t153382[] = {e_71864}; call(G.cold_2335, undefined, t153382, uint32_t(1)); }); !truthy(t153384) ? t153384 : ({ const Value t153383[] = {e_71864}; call(G.day3_2336, undefined, t153383, uint32_t(1)); }); });
}
// prickly 70596
Value w11512(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72088 = c[0]; 
Value m3_72089 = Value(array());
for (Walk t153810(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t153810.next();) { Value d_72102 = t153810.now();
(void)({ double t153812 = (num(d_72102) * 0.22); double t153813 = (num(d_72102) * 0.5); double t153814 = (0.22 + (0.06 * num(({ const Value t153811[] = {s2_72088, add(d_72102, Value(5.0))}; call(G.hash_264, undefined, t153811, uint32_t(2)); })))); f11513(t153812, 0.0, t153813, t153814, (truthy(d_72102) ? 1.0 : 2.0), m3_72089, s2_72088); });
}
return ({ const Value t153815[] = {({ const Value t153816[] = {m3_72089}; call(G.many_2365, undefined, t153816, uint32_t(1)); }), Value(0.62)}; call(G.low3_2366, undefined, t153815, uint32_t(2)); });
}
// ocotillo 70660
Value w11522(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153890[] = {Value(5.0), G.ocotillo_2370}; call(G.set4_2364, undefined, t153890, uint32_t(2)); });
}
// river 73701
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value X_73245 = c[0]; Value z_73246 = c[1]; Value base11_73247 = c[2]; Value k_73248 = c[3]; Value sd_73249 = c[4]; 
if (less(z_73246, Value(50.0), 0)) {
return base11_73247;
}
Value B13_73250 = ({ const Value t156806[] = {sd_73249, X_73245}; call(G.BANK4_2491, undefined, t156806, uint32_t(2)); });
if (less(z_73246, Value(60.0), 0)) {
return Value(({ double t156808 = (G.RIVER_2483 + 2.2); (t156808 + (0.5 * num(({ const Value t156807[] = {sd_73249, k_73248, Value((num(X_73245) / 30.0))}; call(G.noise_265, undefined, t156807, uint32_t(3)); })))); }));
}
if (less(z_73246, Value(72.0), 0)) {
return Value((G.RIVER_2483 + 0.7));
}
if (less(z_73246, B13_73250, 0)) {
return Value((G.RIVER_2483 - 3.0));
}
if (less(z_73246, Value(300.0), 0)) {
{
Value on13_73255 = ({ const Value t156809[] = {Value((num(z_73246) - num(B13_73250))), Value(0.0), Value(24.0)}; call(G.ease_263, undefined, t156809, uint32_t(3)); });
return Value(({ double t156813 = ({ double t156810 = (G.RIVER_2483 - 3.0); (t156810 + (6.0 * num(on13_73255))); }); (t156813 + (({ double t156812 = ((5.0 * (num(z_73246) - num(B13_73250))) / 40.0); (t156812 + (5.0 * num(({ const Value t156811[] = {sd_73249, k_73248, Value((num(X_73245) / 120.0))}; call(G.noise_265, undefined, t156811, uint32_t(3)); })))); }) * num(on13_73255))); }));
}
}
if (less(z_73246, Value(600.0), 0)) {
{
double q3_73256 = ({ double t156816 = (num(({ const Value t156814[] = {sd_73249, Value(1990.0), Value((num(X_73245) / 380.0))}; call(G.ridge3_2487, undefined, t156814, uint32_t(3)); })) * 0.7); (t156816 + (0.3 * num(({ const Value t156815[] = {sd_73249, Value(1991.0), Value((num(X_73245) / 110.0))}; call(G.ridge3_2487, undefined, t156815, uint32_t(3)); })))); });
return Value(({ double t156818 = (G.RIVER_2483 + 8.0); (t156818 + (100.0 * num(({ const Value t156817[] = {Value(q3_73256), Value(0.45), Value(0.95)}; call(G.ease_263, undefined, t156817, uint32_t(3)); })))); }));
}
}
double w_73251 = ((num(z_73246) * 0.5) + 260.0); double q2_73252 = ({ double t156823 = ({ double t156821 = (num(({ const Value t156819[] = {sd_73249, add(Value(1992.0), k_73248), Value((num(X_73245) / w_73251))}; call(G.ridge3_2487, undefined, t156819, uint32_t(3)); })) * 0.62); (t156821 + (0.34 * num(({ const Value t156820[] = {sd_73249, add(Value(1994.0), k_73248), Value((num(X_73245) / (w_73251 * 0.36)))}; call(G.ridge3_2487, undefined, t156820, uint32_t(3)); })))); }); (t156823 + (0.08 * num(({ const Value t156822[] = {sd_73249, add(Value(1996.0), k_73248), Value((num(X_73245) / (w_73251 * 0.1)))}; call(G.noise_265, undefined, t156822, uint32_t(3)); })))); }); const Value t156824 = listOf((less(z_73246, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_73246, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_73246, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_73246, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_73253 = element(t156824, 0.0); Value up6_73254 = element(t156824, 1.0);
return ({ Value t156827 = ({ const Value t156825[] = {add(lo_73253, Value((num(up6_73254) * q2_73252)))}; call(G.strat_2486, undefined, t156825, uint32_t(1)); }); add(t156827, ({ const Value t156826[] = {z_73246}; call(G.dip_2488, undefined, t156826, uint32_t(1)); })); });
}
// duster 74104
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value t_73298 = c[0]; 
double V5_73299 = 46.0; double L5_73300 = 190.0; double R5_73301 = 85.0; const Value t156858 = listOf(({ const Value t156857[] = {t_73298, Value(V5_73299), Value(L5_73300), Value(R5_73301)}; call(G.lap_2505, undefined, t156857, uint32_t(4)); })); Value x_73302 = element(t156858, 0.0); Value off3_73303 = element(t156858, 1.0); Value h4_73304 = element(t156858, 2.0); double up6_73306 = f11773(x_73302, L5_73300, R5_73301); double dir_73307 = (less(h4_73304, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1858), {x_73302, off3_73303, h4_73304, Value(up6_73306), Value((std::atan((f11773(add(x_73302, Value(dir_73307)), L5_73300, R5_73301) - up6_73306)) * std::fabs(num(h4_73304)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_73302))) / 14.0))))});
}
// silvercamp 74397
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73541 = c[0]; Value i_73542 = c[1]; Value T6_73543 = c[2]; 
Value P15_73544 = ({ const Value t157386[] = {K2_73541, T6_73543}; call(G.kit3_2511, undefined, t157386, uint32_t(2)); });
(void)({ const Value t157387 = P15_73544; ({ const Value t157388[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_73544, NM(269), SITE(107088)), Value(1.2)}; invoke(t157387, NM(276), SITE(107089), t157388, uint32_t(3)); }); });
{ double j_73546 = 0.0;
for (; (j_73546 < 2.0); (j_73546 = (j_73546 + 1.0))) {
{ double e_73547 = 0.0;
for (; (e_73547 <= 10.0); (e_73547 = (e_73547 + 1.0))) {
{
double u_73548 = (e_73547 / 10.0); double a2_73549 = (((-20.0) + (j_73546 * 16.0)) + (16.0 * u_73548)); double b_73550 = (4.3 - (1.1 * std::sin((M_PI * u_73548))));
(void)({ const Value t157391 = P15_73544; ({ const Value t157392[] = {Value(a2_73549), Value(b_73550), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t157391, NM(287), SITE(107090), t157392, uint32_t(6)); }); });
}
} }
} }
{ double e_73551 = 0.0;
for (; (e_73551 < 3.0); (e_73551 = (e_73551 + 1.0))) {
{
Value a2_73552 = ({ Value t157394 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t157394, e_73551); }); Value w_73553 = ({ Value t157395 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t157395, e_73551); }); Value q2_73554 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t157396 = P15_73544; ({ const Value t157397[] = {listed({listed({a2_73552, Value(0.6)}), listed({Value((num(a2_73552) - 0.1)), Value(1.8)}), listed({add(a2_73552, Value(0.7)), Value(2.7)}), listed({add(a2_73552, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_73552, w_73553)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_73552, w_73553)) - 0.5)), Value(2.6)}), listed({add(a2_73552, w_73553), Value(1.6)}), listed({Value((num(add(a2_73552, w_73553)) - 0.2)), Value(0.6)})}), q2_73554}; invoke(t157396, NM(275), SITE(107091), t157397, uint32_t(2)); }); });
(void)({ const Value t157398 = P15_73544; ({ const Value t157399[] = {listed({listed({add(a2_73552, Value(0.5)), Value(2.4)}), listed({add(a2_73552, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_73552, w_73553)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_73552, w_73553)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t157398, NM(275), SITE(107092), t157399, uint32_t(3)); }); });
(void)({ const Value t157400 = P15_73544; ({ const Value t157401[] = {listed({listed({listed({a2_73552, Value(1.1)}), listed({add(a2_73552, w_73553), Value(1.1)})}), listed({listed({add(a2_73552, Value(2.4)), Value(0.6)}), listed({add(a2_73552, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_73552, Value(3.4)), Value(0.6)}), listed({add(a2_73552, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_73552, Value(2.4)), Value(2.4)}), listed({add(a2_73552, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t157400, NM(276), SITE(107093), t157401, uint32_t(3)); }); });
(void)({ const Value t157402 = P15_73544; ({ const Value t157403[] = {add(a2_73552, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t157404 = get(i_73542, NM(137), SITE(107094)); add(t157404, Value(e_73551)); })}; invoke(t157402, NM(284), SITE(107095), t157403, uint32_t(9)); }); });
(void)({ const Value t157405 = P15_73544; ({ const Value t157406[] = {add(a2_73552, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t157407 = get(i_73542, NM(137), SITE(107096)); add(t157407, Value(e_73551)); }), Value(5.0))}; invoke(t157405, NM(284), SITE(107097), t157406, uint32_t(9)); }); });
(void)({ const Value t157408 = P15_73544; ({ const Value t157409[] = {add(a2_73552, Value((num(w_73553) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t157408, NM(262), SITE(107098), t157409, uint32_t(4)); }); });
(void)({ const Value t157410 = P15_73544; ({ const Value t157411[] = {listed({listed({listed({add(a2_73552, w_73553), Value(0.7)}), listed({add(add(a2_73552, w_73553), Value(1.3)), Value(0.6)})})}), get(P15_73544, NM(269), SITE(107099)), Value(1.0)}; invoke(t157410, NM(276), SITE(107100), t157411, uint32_t(3)); }); });
}
} }
(void)({ const Value t157412 = P15_73544; ({ const Value t157413[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t157412, NM(262), SITE(107101), t157413, uint32_t(4)); }); });
Value fire4_73545 = ({ const Value t157414 = get(K2_73541, NM(192), SITE(107102)); ({ const Value t157415[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t157414, NM(132), SITE(107103), t157415, uint32_t(4)); }); });
if (less(fire4_73545, Value(0.02), 1)) {
{
(void)({ const Value t157416 = P15_73544; ({ const Value t157417[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t157416, NM(289), SITE(107104), t157417, uint32_t(5)); }); });
(void)({ const Value t157418 = P15_73544; ({ const Value t157419[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K2_73541, NM(154), SITE(107105))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K2_73541, NM(154), SITE(107106))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t157420 = K2_73541; ({ const Value t157421[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_73545)))}; invoke(t157420, NM(263), SITE(107107), t157421, uint32_t(2)); }); }), Value(false)}; invoke(t157418, NM(275), SITE(107108), t157419, uint32_t(3)); }); });
}
}
for (Walk t157422(listed({listed({Value(2.2), made(SHAPE(4), {TX(1224), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(1224), Value((-1.0))})})})); t157422.next();) { const Value t157423 = listOf(t157422.now()); Value d_73555 = element(t157423, 0.0); Value o_73556 = element(t157423, 1.0);
if (less(get(get(K2_73541, NM(151), SITE(107109)), NM(134), SITE(107110)), Value(0.2), 0)) {
{
(void)({ const Value t157424[] = {K2_73541, add(get(i_73542, NM(78), SITE(107111)), d_73555), Value((num(get(i_73542, NM(139), SITE(107112))) - 1.0)), get(o_73556, NM(145), SITE(107113)), get(i_73542, NM(137), SITE(107114))}; call(G.chair_2531, undefined, t157424, uint32_t(5)); });
(void)({ const Value t157425 = K2_73541; ({ const Value t157426[] = {add(get(i_73542, NM(78), SITE(107115)), d_73555), Value((num(get(i_73542, NM(139), SITE(107116))) - 1.0)), ({ Obj* t157427 = object(2); copyInto(t157427, ({ const Value t157428 = K2_73541; ({ const Value t157429[] = {Value(double(i32(num(({ Value t157430 = get(i_73542, NM(137), SITE(107117)); add(t157430, Value((num(d_73555) * 3.0))); }))) | i32(0.0)))}; invoke(t157428, NM(379), SITE(107118), t157429, uint32_t(1)); }); })); copyInto(t157427, o_73556); Value{t157427}; })}; invoke(t157425, NM(157), SITE(107119), t157426, uint32_t(3)); }); });
}
}
}
(void)({ const Value t157431[] = {K2_73541, i_73542, Value((num(get(i_73542, NM(139), SITE(107120))) - 1.0)), listed({listed({Value((-12.0)), TX(2100), element(G.PAINT2_2521, 1.0)}), listed({Value(20.0), TX(2194), element(G.PAINT2_2521, 5.0), Value((-1.0))})})}; call(G.cars2_2518, undefined, t157431, uint32_t(4)); });
return undefined;
}
// byWater 75628
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74270 = c[0]; Value q2_74271 = c[1]; 
return ({ const Value t159558[] = {K2_74270, made(SHAPE(1871), {get(q2_74271, NM(78), SITE(108405)), Value(118.0)})}; call(G.wet3_2303, undefined, t159558, uint32_t(2)); });
}
// table5 75681
Value w11940(const Call& c) { (void)c;     Value P15_74343 = c[0]; Value a2_74344 = c[1]; Value t159667 = c[2]; if (t159667.undef()) t159667 = Value(1.8); Value w_74345 = t159667; 
(void)({ const Value t159668 = P15_74343; ({ const Value t159669[] = {a2_74344, Value(0.7), w_74345, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t159668, NM(113), SITE(108510), t159669, uint32_t(5)); }); });
(void)({ const Value t159670 = P15_74343; ({ const Value t159671[] = {listed({listed({listed({add(a2_74344, Value(0.2)), Value(0.0)}), listed({add(a2_74344, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_74344, w_74345)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_74344, w_74345)) - 0.2)), Value(0.7)})})}), get(P15_74343, NM(269), SITE(108511)), Value(1.0)}; invoke(t159670, NM(276), SITE(108512), t159671, uint32_t(3)); }); });
return undefined;
}
// showgirls 76010
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74562 = c[0]; Value q2_74563 = c[1]; Value T6_74564 = c[2]; 
if (less(get(get(K2_74562, NM(151), SITE(108829)), NM(134), SITE(108830)), Value(0.3), 1)) {
return undefined;
}
Value P15_74565 = f139(K2_74562, T6_74564, undefined); Value c2_74566 = ({ Value t160156 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t160156, Jmod(std::fabs(num(get(q2_74563, NM(141), SITE(108831)))), 3.0)); }); double sw_74567 = (0.1 * std::sin((num(get(K2_74562, NM(154), SITE(108832))) * 2.0)));
for (Walk t160157(listed({Value((-1.0)), Value(1.0)})); t160157.next();) { Value a2_74568 = t160157.now();
{
{ double e_74569 = 0.0;
for (; (e_74569 < 7.0); (e_74569 = (e_74569 + 1.0))) {
{
double u_74570 = ((-1.3) + ((e_74569 * 2.6) / 6.0));
(void)({ const Value t160159 = P15_74565; ({ const Value t160160[] = {listed({listed({listed({a2_74568, Value(1.4)}), listed({add(a2_74568, Value((std::sin(u_74570) * 0.62))), Value((1.45 + (std::cos(u_74570) * 0.72)))}), listed({add(a2_74568, Value((std::sin(u_74570) * (0.95 + (sw_74567 * 0.3))))), Value((1.35 + (std::cos(u_74570) * 1.1)))})})}), c2_74566, Value(Jmax(2.0, (0.22 * num(get(T6_74564, NM(265), SITE(108833))))))}; invoke(t160159, NM(276), SITE(108834), t160160, uint32_t(3)); }); });
}
} }
(void)({ const Value t160161 = K2_74562; ({ const Value t160162[] = {add(get(q2_74563, NM(78), SITE(108835)), a2_74568), get(q2_74563, NM(139), SITE(108836)), ({ Obj* t160163 = object(5); copyInto(t160163, ({ const Value t160164 = K2_74562; ({ const Value t160165[] = {add(get(q2_74563, NM(141), SITE(108837)), a2_74568)}; invoke(t160164, NM(379), SITE(108838), t160165, uint32_t(1)); }); })); t160163->put(NM(92), ({ const Value t160166 = K2_74562; ({ const Value t160167[] = {c2_74566}; invoke(t160166, NM(263), SITE(108839), t160167, uint32_t(1)); }); })); t160163->put(NM(98), TX(8210)); t160163->put(NM(144), ((std::sin(num(add(Value((num(get(K2_74562, NM(154), SITE(108840))) * 0.6)), a2_74568))) > 0.3) ? TX(1317) : TX(70))); t160163->put(NM(145), Value((-num(a2_74568)))); Value{t160163}; })}; invoke(t160161, NM(157), SITE(108841), t160162, uint32_t(3)); }); });
(void)({ const Value t160168 = P15_74565; ({ const Value t160169[] = {listed({listed({listed({a2_74568, Value(1.86)}), listed({Value((num(a2_74568) - 0.1)), Value(2.4)})}), listed({listed({a2_74568, Value(1.86)}), listed({add(a2_74568, Value(0.12)), Value(2.42)})}), listed({listed({a2_74568, Value(1.86)}), listed({add(a2_74568, Value(0.02)), Value(2.5)})})}), c2_74566, Value(Jmax(1.6, (0.1 * num(get(T6_74564, NM(265), SITE(108842))))))}; invoke(t160168, NM(276), SITE(108843), t160169, uint32_t(3)); }); });
}
}
(void)({ const Value t160170[] = {K2_74562, q2_74563, Value(4.0), made(SHAPE(286), {TX(978), Value((-1.0))}), Value(3.0)}; call(G.one4_2537, undefined, t160170, uint32_t(5)); });
(void)({ const Value t160171[] = {K2_74562, q2_74563, Value(0.0), made(SHAPE(1442), {Value(1.0), TX(1317)}), Value(4.0)}; call(G.one4_2537, undefined, t160171, uint32_t(5)); });
return undefined;
}
// swimmers 76268
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74702 = c[0]; Value q2_74703 = c[1]; Value T6_74704 = c[2]; 
if (!truthy(({ const Value t160540[] = {K2_74702, q2_74703}; call(G.byWater_2532, undefined, t160540, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t160541[] = {K2_74702}; call(G.out5_2534, undefined, t160541, uint32_t(1)); }))) {
return undefined;
}
Value P15_74705 = f139(K2_74702, T6_74704, undefined);
{ double e_74706 = 0.0;
for (; (e_74706 < 3.0); (e_74706 = (e_74706 + 1.0))) {
{
(void)({ const Value t160543 = P15_74705; ({ const Value t160544[] = {Value(((-4.0) + (e_74706 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t160545 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t160545, e_74706); }), Value(false)}; invoke(t160543, NM(113), SITE(109063), t160544, uint32_t(6)); }); });
(void)({ const Value t160546[] = {K2_74702, q2_74703, Value(((-3.0) + (e_74706 * 2.7))), made(SHAPE(1901), {((e_74706 == 1.0) ? TX(1317) : TX(1224)), TX(8224), Value((truthy(double(i32(e_74706) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_74706)}; call(G.one4_2537, undefined, t160546, uint32_t(5)); });
}
} }
(void)({ const Value t160547 = K2_74702; ({ const Value t160548[] = {add(get(q2_74703, NM(78), SITE(109064)), Value(5.0)), get(q2_74703, NM(139), SITE(109065)), ({ const Value t160549[] = {K2_74702, get(q2_74703, NM(141), SITE(109066)), made(SHAPE(1902), {Value(1.0), TX(8225), TX(1317)})}; call(G.kids_475, undefined, t160549, uint32_t(3)); })}; invoke(t160547, NM(157), SITE(109067), t160548, uint32_t(3)); }); });
(void)({ const Value t160550 = P15_74705; ({ const Value t160551[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t160550, NM(262), SITE(109068), t160551, uint32_t(4)); }); });
(void)({ const Value t160552 = P15_74705; ({ const Value t160553[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t160552, NM(262), SITE(109069), t160553, uint32_t(5)); }); });
return undefined;
}
// minerstatue 76532
Value w12039(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74868 = c[0]; Value q2_74869 = c[1]; Value T6_74870 = c[2]; 
Value P15_74871 = f139(K2_74868, T6_74870, undefined); Value c2_74872 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t160932 = P15_74871; ({ const Value t160933[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t160932, NM(113), SITE(109296), t160933, uint32_t(5)); }); });
(void)({ const Value t160934 = P15_74871; ({ const Value t160935[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t160934, NM(113), SITE(109297), t160935, uint32_t(5)); }); });
{
Value b_74873 = TX(8263);
(void)({ const Value t160936[] = {K2_74868, get(q2_74869, NM(139), SITE(109298)), ({ const Value t160937 = P15_74871; ({ const Value t160938[] = {Value((-0.2))}; invoke(t160937, NM(114), SITE(109299), t160938, uint32_t(1)); }); }), ({ const Value t160939 = P15_74871; ({ const Value t160940[] = {Value(1.4)}; invoke(t160939, NM(271), SITE(109300), t160940, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1913), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_74873, b_74873, b_74873, b_74873, Value(4.0), b_74873, made(SHAPE(1572), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2538, undefined, t160936, uint32_t(6)); });
}
(void)({ const Value t160941 = P15_74871; ({ const Value t160942[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_74872, Value(Jmax(1.6, (0.11 * num(get(T6_74870, NM(265), SITE(109301))))))}; invoke(t160941, NM(276), SITE(109302), t160942, uint32_t(3)); }); });
(void)({ const Value t160943 = P15_74871; ({ const Value t160944[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_74872, Value(Jmax(1.8, (0.13 * num(get(T6_74870, NM(265), SITE(109303))))))}; invoke(t160943, NM(276), SITE(109304), t160944, uint32_t(3)); }); });
return undefined;
}
// c0 77133
Value f12096(Value P15_75248, Value q2_75250) { Globals& G = *now_; 
Value l_75255 = ({ const Value t161967[] = {Value(12.0), Value(function(w12097, "", 1, {}, 2))}; call(G.ring_2562, undefined, t161967, uint32_t(2)); });
(void)({ const Value t161968 = P15_75248; ({ const Value t161969[] = {listed({l_75255}), q2_75250, Value(Jmax(1.4, (1.2 * num(get(P15_75248, NM(265), SITE(109944))))))}; invoke(t161968, NM(276), SITE(109945), t161969, uint32_t(3)); }); });
return undefined;
}
// function 77652
Value w12139(const Call& c) { (void)c;     Value R5_75523 = c[0]; 
return Value((truthy(({ const Value t162712 = get(R5_75523, NM(779), SITE(110406)); truthy(t162712) ? t162712 : get(R5_75523, NM(3255), SITE(110407)); })) ? 1.0 : 0.0));
}
// each 78825
Value w12272(const Call& c) { (void)c;   const Value K2_76068 = c.fn->held_()[0];  Value j_76071 = c[0]; 
return made(SHAPE(1945), {Value(((std::sin(({ double t163417 = (num(get(K2_76068, NM(154), SITE(110682))) * 1.4); (t163417 + (num(j_76071) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// pupils 78942
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76185 = c[0]; Value q2_76186 = c[1]; Value T6_76187 = c[2]; 
const Value t163637 = listOf(({ const Value t163636[] = {K2_76185, q2_76186, T6_76187, Value(40.0), Value(1.1)}; call(G.walkOf_2638, undefined, t163636, uint32_t(5)); })); Value X_76188 = element(t163637, 0.0); Value dir_76189 = element(t163637, 1.0); Value walk6_76190 = element(t163637, 2.0); Value col_76191 = ({ Value t163640 = listed({listed({TX(8359), TX(8360)}), listed({TX(8361), TX(8362)}), listed({TX(911), TX(8363)})}); element(t163640, double(i32((num(({ const Value t163638 = T6_76187; ({ const Value t163639[] = {Value(3.0)}; invoke(t163638, NM(158), SITE(110820), t163639, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_76192 = ({ const Value t163641[] = {T6_76187, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2631, undefined, t163641, uint32_t(4)); });
{ double j_76193 = 0.0;
for (; less(Value(j_76193), n3_76192, 0); (j_76193 = (j_76193 + 1.0))) {
(void)({ const Value t163643 = K2_76185; ({ const Value t163644[] = {Value((num(X_76188) - (num(dir_76189) * ({ double t163646 = (j_76193 * 0.95); (t163646 + (({ double t163645 = j_76193; (t163645 == (num(n3_76192) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K2_76185, NM(154), SITE(110821))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t163647 = get(q2_76186, NM(139), SITE(110822)); add(t163647, Value((0.5 * Jmod(j_76193, 3.0)))); })) - 0.4)), ({ Obj* t163648 = object(8); copyInto(t163648, ({ const Value t163649 = K2_76185; ({ const Value t163650[] = {({ Value t163651 = get(q2_76186, NM(141), SITE(110823)); add(t163651, Value(j_76193)); })}; invoke(t163649, NM(379), SITE(110824), t163650, uint32_t(1)); }); })); t163648->put(NM(92), element(col_76191, 0.0)); t163648->put(NM(98), element(col_76191, 1.0)); t163648->put(NM(164), Value((0.66 + (0.18 * num(({ const Value t163652 = T6_76187; ({ const Value t163653[] = {Value((10.0 + j_76193))}; invoke(t163652, NM(158), SITE(110825), t163653, uint32_t(1)); }); })))))); t163648->put(NM(145), dir_76189); t163648->put(NM(142), Value(({ double t163654 = (num(walk6_76190) * 1.35); (t163654 + (j_76193 * 2.0)); }))); t163648->put(NM(58), (truthy(double(i32(j_76193) & i32(1.0))) ? TX(81) : ({ 0.0; undefined; }))); t163648->put(NM(169), TX(8364)); Value{t163648}; })}; invoke(t163643, NM(157), SITE(110826), t163644, uint32_t(3)); }); });
} }
return undefined;
}
// pot2 80957
Value f12509(double x_77215, double y_77216, double w_77217, Value q2_77218, Value P15_77211, Value mat5_77212) { 
return ({ const Value t166943 = P15_77211; ({ const Value t166944[] = {listed({listed({Value((x_77215 - (w_77217 * 0.24))), Value(y_77216)}), listed({Value((x_77215 - (w_77217 * 0.5))), Value((y_77216 + (w_77217 * 0.36)))}), listed({Value((x_77215 - (w_77217 * 0.36))), Value((y_77216 + (w_77217 * 0.74)))}), listed({Value((x_77215 - (w_77217 * 0.2))), Value((y_77216 + (w_77217 * 0.84)))}), listed({Value((x_77215 - (w_77217 * 0.27))), Value((y_77216 + (w_77217 * 0.95)))}), listed({Value((x_77215 + (w_77217 * 0.27))), Value((y_77216 + (w_77217 * 0.95)))}), listed({Value((x_77215 + (w_77217 * 0.2))), Value((y_77216 + (w_77217 * 0.84)))}), listed({Value((x_77215 + (w_77217 * 0.36))), Value((y_77216 + (w_77217 * 0.74)))}), listed({Value((x_77215 + (w_77217 * 0.5))), Value((y_77216 + (w_77217 * 0.36)))}), listed({Value((x_77215 + (w_77217 * 0.24))), Value(y_77216)})}), ({ const Value t166945[] = {q2_77218}; call(mat5_77212, undefined, t166945, uint32_t(1)); })}; invoke(t166943, NM(275), SITE(112997), t166944, uint32_t(2)); }); });
}
// plant4 82229
Value w12618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77669 = c[0]; Value P15_77670 = c[1]; Value a2_77671 = c[2]; Value h4_77672 = c[3]; Value s2_77673 = c[4]; Value q2_77674 = c[5]; 
const Value t167894 = K2_77669; needObject(t167894); Value c2_77675 = get(t167894, NM(160), SITE(113485)); Value G21_77676 = ({ const Value t167895[] = {s2_77673}; call(G.palm4_2723, undefined, t167895, uint32_t(1)); });
(void)({ const Value t167902 = ({ const Value t167896 = K2_77669; ({ const Value t167897[] = {({ const Value t167898 = K2_77669; ({ const Value t167899[] = {({ const Value t167900 = get(K2_77669, NM(192), SITE(113486)); ({ const Value t167901[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t167900, NM(297), SITE(113487), t167901, uint32_t(1)); }); }), get(get(K2_77669, NM(192), SITE(113488)), NM(79), SITE(113489)), Value((0.35 * num(get(get(K2_77669, NM(192), SITE(113490)), NM(224), SITE(113491)))))}; invoke(t167898, NM(264), SITE(113492), t167899, uint32_t(3)); }); })}; invoke(t167896, NM(263), SITE(113493), t167897, uint32_t(1)); }); }); set(c2_77675, NM(27), t167902, SITE(113494)); t167902; });
(void)f12619(listed({get(G21_77676, NM(230), SITE(113495))}), c2_77675, P15_77670, a2_77671, h4_77672);
(void)({ const Value t167903 = q2_77674; set(c2_77675, NM(27), t167903, SITE(113496)); t167903; });
(void)f12619(({ const Value t167904 = get(G21_77676, NM(229), SITE(113497)); ({ const Value t167905[] = {Value(function(w12620, "", 1, {G21_77676}, 2))}; invoke(t167904, NM(53), SITE(113498), t167905, uint32_t(1)); }); }), c2_77675, P15_77670, a2_77671, h4_77672);
return undefined;
}
// temple 82378
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77785 = c[0]; Value i_77786 = c[1]; Value T6_77787 = c[2]; 
const Value t168148 = T6_77787; needObject(t168148); Value r_77788 = get(t168148, NM(158), SITE(113648)); double dir_77789 = (less(({ const Value t168149[] = {Value(1.0)}; call(r_77788, undefined, t168149, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77790 = ({ const Value t168150[] = {K2_77785, i_77786, T6_77787, Value(27.0), Value(dir_77789)}; call(G.street2_2761, undefined, t168150, uint32_t(5)); }); Value wall6_77791 = ({ const Value t168151 = T6_77787; ({ const Value t168152[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t168151, NM(270), SITE(113649), t168152, uint32_t(1)); }); }); Value tile2_77792 = ({ const Value t168153 = T6_77787; ({ const Value t168154[] = {({ Value t168156 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t168156, double(i32((num(({ const Value t168155[] = {Value(2.0)}; call(r_77788, undefined, t168155, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t168153, NM(270), SITE(113650), t168154, uint32_t(1)); }); }); Value gold2_77793 = ({ const Value t168157 = T6_77787; ({ const Value t168158[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t168157, NM(270), SITE(113651), t168158, uint32_t(1)); }); }); Value rim4_77794 = ({ const Value t168159 = T6_77787; ({ const Value t168160[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t168159, NM(270), SITE(113652), t168160, uint32_t(1)); }); }); const Value t168161 = K2_77785; needObject(t168161); Value c2_77795 = get(t168161, NM(160), SITE(113653)); Value L5_77796 = get(t168161, NM(192), SITE(113654));
(void)({ const double t168162 = 0.9; set(c2_77795, NM(183), Value(t168162), SITE(113655)); t168162; });
(void)({ const Value t168163 = P15_77790; ({ const Value t168164[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t168165 = T6_77787; ({ const Value t168166[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t168165, NM(270), SITE(113656), t168166, uint32_t(1)); }); })}; invoke(t168163, NM(113), SITE(113657), t168164, uint32_t(5)); }); });
(void)({ const Value t168167 = P15_77790; ({ const Value t168168[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall6_77791}; invoke(t168167, NM(113), SITE(113658), t168168, uint32_t(5)); }); });
{ double e_77798 = 0.0;
for (; (e_77798 < 7.0); (e_77798 = (e_77798 + 1.0))) {
(void)({ const Value t168170 = P15_77790; ({ const Value t168171[] = {Value(((-8.6) + (e_77798 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t168172 = T6_77787; ({ const Value t168173[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t168172, NM(270), SITE(113659), t168173, uint32_t(1)); }); }), Value(false)}; invoke(t168170, NM(113), SITE(113660), t168171, uint32_t(6)); }); });
} }
(void)({ const Value t168174 = P15_77790; ({ const Value t168175[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t168176[] = {K2_77785, Value(0.1), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t168176, uint32_t(3)); })}; invoke(t168174, NM(113), SITE(113661), t168175, uint32_t(5)); }); });
for (Walk t168177(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t168177.next();) { const Value t168178 = listOf(t168177.now()); Value w_77799 = element(t168178, 0.0); Value y_77800 = element(t168178, 1.0); Value h4_77801 = element(t168178, 2.0);
{
(void)({ const Value t168179 = P15_77790; ({ const Value t168180[] = {listed({listed({Value((-num(w_77799))), y_77800}), listed({Value(((-num(w_77799)) * 0.82)), add(y_77800, Value(0.5)), Value(((-num(w_77799)) * 0.62)), add(y_77800, h4_77801)}), listed({Value((num(w_77799) * 0.62)), add(y_77800, h4_77801)}), listed({Value((num(w_77799) * 0.82)), add(y_77800, Value(0.5)), w_77799, y_77800})}), tile2_77792}; invoke(t168179, NM(522), SITE(113662), t168180, uint32_t(2)); }); });
(void)({ const Value t168181 = P15_77790; ({ const Value t168182[] = {listed({listed({listed({Value((-num(w_77799))), y_77800}), listed({w_77799, y_77800})})}), rim4_77794, Value(Jmax(1.0, (0.3 * num(get(T6_77787, NM(265), SITE(113663))))))}; invoke(t168181, NM(276), SITE(113664), t168182, uint32_t(3)); }); });
for (Walk t168183(listed({Value((-1.0)), Value(1.0)})); t168183.next();) { Value d_77802 = t168183.now();
(void)({ const Value t168184 = P15_77790; ({ const Value t168185[] = {listed({listed({Value(((num(d_77802) * num(w_77799)) * 0.62)), add(y_77800, h4_77801)}), listed({Value((num(d_77802) * (num(w_77799) * 0.7))), add(add(y_77800, h4_77801), Value(0.2)), Value((num(d_77802) * (num(w_77799) * 0.74))), add(add(y_77800, h4_77801), Value(1.5))})}), null, rim4_77794}; invoke(t168184, NM(522), SITE(113665), t168185, uint32_t(3)); }); });
}
}
}
double S37_77797 = 18.5;
(void)({ const Value t168186 = P15_77790; ({ const Value t168187[] = {Value((S37_77797 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t168188 = T6_77787; ({ const Value t168189[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t168188, NM(270), SITE(113666), t168189, uint32_t(1)); }); })}; invoke(t168186, NM(113), SITE(113667), t168187, uint32_t(5)); }); });
(void)({ const Value t168190 = P15_77790; ({ const Value t168191[] = {listed({listed({Value((S37_77797 - 5.0)), Value(2.4)}), listed({Value((S37_77797 - 4.9)), Value(4.4), Value((S37_77797 - 4.0)), Value(5.0)}), listed({Value((S37_77797 - 3.4)), Value(8.6), Value((S37_77797 - 1.4)), Value(9.6)}), listed({Value((S37_77797 - 0.8)), Value(13.0), Value(S37_77797), Value(19.0)}), listed({Value((S37_77797 + 0.8)), Value(13.0), Value((S37_77797 + 1.4)), Value(9.6)}), listed({Value((S37_77797 + 3.4)), Value(8.6), Value((S37_77797 + 4.0)), Value(5.0)}), listed({Value((S37_77797 + 4.9)), Value(4.4), Value((S37_77797 + 5.0)), Value(2.4)})}), gold2_77793}; invoke(t168190, NM(522), SITE(113668), t168191, uint32_t(2)); }); });
if (less(get(T6_77787, NM(265), SITE(113669)), Value(1.6), 1)) {
(void)({ const Value t168192 = P15_77790; ({ const Value t168193[] = {listed({listed({listed({Value((S37_77797 - 4.0)), Value(5.0)}), listed({Value((S37_77797 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_77797 - 1.5)), Value(9.6)}), listed({Value((S37_77797 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_77797 - 1.1)), Value(11.0)}), listed({Value((S37_77797 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_77797 - 0.8)), Value(12.4)}), listed({Value((S37_77797 + 0.8)), Value(12.4)})})})}; invoke(t168192, NM(276), SITE(113670), t168193, uint32_t(1)); }); });
}
if (less(get(L5_77796, NM(292), SITE(113671)), Value(0.1), 1)) {
{
(void)({ const Value t168196 = ({ const Value t168194 = K2_77785; ({ const Value t168195[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L5_77796, NM(292), SITE(113672)))))}; invoke(t168194, NM(263), SITE(113673), t168195, uint32_t(2)); }); }); set(c2_77795, NM(27), t168196, SITE(113674)); t168196; });
(void)({ const Value t168197 = c2_77795; ({ const Value t168198[] = {Value((num(({ const Value t168199 = P15_77790; ({ const Value t168200[] = {Value((S37_77797 + ((1.4 * num(({ const Value t168201[] = {K2_77785}; call(G.sunSide2_2711, undefined, t168201, uint32_t(1)); }))) * dir_77789)))}; invoke(t168199, NM(114), SITE(113675), t168200, uint32_t(1)); }); })) - 0.8)), ({ const Value t168202 = P15_77790; ({ const Value t168203[] = {Value(8.4)}; invoke(t168202, NM(271), SITE(113676), t168203, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T6_77787, NM(265), SITE(113677)))))}; invoke(t168197, NM(46), SITE(113678), t168198, uint32_t(4)); }); });
}
}
(void)({ const Value t168204[] = {K2_77785, ({ const Value t168205 = P15_77790; ({ const Value t168206[] = {Value(S37_77797)}; invoke(t168205, NM(114), SITE(113679), t168206, uint32_t(1)); }); }), ({ const Value t168207 = P15_77790; ({ const Value t168208[] = {Value(6.0)}; invoke(t168207, NM(271), SITE(113680), t168208, uint32_t(1)); }); }), Value((15.0 * num(get(T6_77787, NM(265), SITE(113681))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L5_77796, NM(224), SITE(113682)))))}; call(G.glow3_2708, undefined, t168204, uint32_t(6)); });
if (less(get(L5_77796, NM(224), SITE(113683)), Value(0.01), 1)) {
{
(void)({ const Value t168211 = ({ const Value t168209 = K2_77785; ({ const Value t168210[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L5_77796, NM(224), SITE(113684)))))}; invoke(t168209, NM(263), SITE(113685), t168210, uint32_t(2)); }); }); set(c2_77795, NM(27), t168211, SITE(113686)); t168211; });
(void)({ const Value t168212 = c2_77795; ({ const Value t168213[] = {Value(({ Value t168216 = ({ const Value t168214 = P15_77790; ({ const Value t168215[] = {Value(S37_77797)}; invoke(t168214, NM(114), SITE(113687), t168215, uint32_t(1)); }); }); (num(t168216) - (3.4 * num(get(T6_77787, NM(265), SITE(113688))))); })), ({ const Value t168217 = P15_77790; ({ const Value t168218[] = {Value(9.0)}; invoke(t168217, NM(271), SITE(113689), t168218, uint32_t(1)); }); }), Value((6.8 * num(get(T6_77787, NM(265), SITE(113690))))), Value((6.6 * num(get(T6_77787, NM(265), SITE(113691)))))}; invoke(t168212, NM(46), SITE(113692), t168213, uint32_t(4)); }); });
}
}
if (less(({ const Value t168219[] = {Value(4.0)}; call(r_77788, undefined, t168219, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t168220 = P15_77790; ({ const Value t168221[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t168222 = T6_77787; ({ const Value t168223[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t168222, NM(270), SITE(113693), t168223, uint32_t(1)); }); }), Value(1.2)}; invoke(t168220, NM(276), SITE(113694), t168221, uint32_t(3)); }); });
(void)({ const Value t168224 = P15_77790; ({ const Value t168225[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K2_77785, NM(154), SITE(113695))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t168226 = T6_77787; ({ const Value t168227[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t168226, NM(270), SITE(113696), t168227, uint32_t(1)); }); })}; invoke(t168224, NM(275), SITE(113697), t168225, uint32_t(2)); }); });
}
return undefined;
}
// mat5 83788
Value f12724(Value q2_78667, Value K2_78655, Value T6_78658) { 
return ({ const Value t170896 = K2_78655; ({ const Value t170897[] = {({ const Value t170898 = T6_78658; ({ const Value t170899[] = {q2_78667}; invoke(t170898, NM(832), SITE(115533), t170899, uint32_t(1)); }); })}; invoke(t170896, NM(263), SITE(115534), t170897, uint32_t(1)); }); });
}
Value w12724(const Call& c) { (void)c; const Value K2_78655 = c.fn->held_()[0]; const Value T6_78658 = c.fn->held_()[1]; return Value(f12724(c[0], K2_78655, T6_78658)); }
// day11 87148
Value w12974(const Call& c) { (void)c;     Value e_80446 = c[0]; 
return Value(less(get(e_80446, NM(224), SITE(118544)), Value(0.6), 0));
}
// hot2 87151
Value w12977(const Call& c) { (void)c;     Value e_80449 = c[0]; 
return Value(((less(get(e_80449, NM(224), SITE(118548)), Value(0.3), 0) && less(get(e_80449, NM(349), SITE(118549)), Value(22.0), 1)) && less(get(get(e_80449, NM(151), SITE(118550)), NM(529), SITE(118551)), Value(0.2), 0)));
}
// function 88586
Value w13058(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_80660 = c.fn->held_()[0];  Value __80666 = c[0]; Value e_80667 = c[1]; 
return listed({listed({Value((0.95 + (num(e_80667) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_80667) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t176336[] = {get(S37_80660, NM(141), SITE(118711)), e_80667}; call(G.hash_264, undefined, t176336, uint32_t(2)); })))))})});
}
// gatoreyes 91660
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82098 = c[0]; Value q2_82099 = c[1]; Value T6_82100 = c[2]; 
const Value t180292 = K2_82098; needObject(t180292); Value c2_82101 = get(t180292, NM(160), SITE(121062)); Value css12_82102 = get(t180292, NM(263), SITE(121063)); Value L5_82103 = get(t180292, NM(192), SITE(121064)); Value lev_82104 = ({ const Value t180293[] = {K2_82098, get(q2_82099, NM(78), SITE(121065))}; call(G.lev__2992, undefined, t180293, uint32_t(2)); }); double a2_82105 = ({ Value t180296 = ({ const Value t180294[] = {get(L5_82103, NM(224), SITE(121066)), Value(0.5), Value(0.9)}; call(G.ease_263, undefined, t180294, uint32_t(3)); }); (num(t180296) * ((std::fabs(({ Value t180295 = get(K2_82098, NM(78), SITE(121067)); (num(t180295) - num(get(q2_82099, NM(78), SITE(121068)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_82105 < 0.02)) {
return undefined;
}
{ double j_82106 = 0.0;
for (; (j_82106 < 5.0); (j_82106 = (j_82106 + 1.0))) {
{
double z_82107 = (num(({ Value t180298 = get(q2_82099, NM(139), SITE(121069)); add(t180298, Value((2.0 * j_82106))); })) - 4.0); double X_82108 = ({ double t180301 = (num(get(q2_82099, NM(78), SITE(121070))) - 10.0); (t180301 + (22.0 * num(({ const Value t180299 = T6_82100; ({ const Value t180300[] = {Value(j_82106)}; invoke(t180299, NM(158), SITE(121071), t180300, uint32_t(1)); }); })))); }); double m3_82109 = ({ Value t180302 = get(K2_82098, NM(202), SITE(121072)); (num(t180302) / num(add(Value(z_82107), get(K2_82098, NM(314), SITE(121073))))); }); Value x_82110 = ({ const Value t180303 = K2_82098; ({ const Value t180304[] = {Value(X_82108), Value(z_82107)}; invoke(t180303, NM(323), SITE(121074), t180304, uint32_t(2)); }); }); double y_82111 = (num(({ const Value t180305 = K2_82098; ({ const Value t180306[] = {lev_82104, Value(z_82107)}; invoke(t180305, NM(324), SITE(121075), t180306, uint32_t(2)); }); })) - (0.14 * m3_82109)); double dim15_82112 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t180307 = (num(get(K2_82098, NM(154), SITE(121076))) * 0.23); (t180307 + (j_82106 * 1.9)); }))) * 6.0))));
for (Walk t180308(listed({Value((-0.13)), Value(0.13)})); t180308.next();) { Value d_82113 = t180308.now();
{
(void)({ const Value t180310 = ({ const Value t180309[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_82105 * dim15_82112))}; call(css12_82102, undefined, t180309, uint32_t(2)); }); set(c2_82101, NM(27), t180310, SITE(121077)); t180310; });
(void)({ const Value t180311 = c2_82101; invoke(t180311, NM(180), SITE(121078), nullptr, uint32_t(0)); });
(void)({ const Value t180312 = c2_82101; ({ const Value t180313[] = {add(x_82110, Value(((num(d_82113) * m3_82109) * 1.4))), Value(y_82111), Value(Jmax(1.0, (0.06 * m3_82109))), Value(0.0), Value(G.TAU44_2940)}; invoke(t180312, NM(196), SITE(121079), t180313, uint32_t(5)); }); });
(void)({ const Value t180314 = c2_82101; invoke(t180314, NM(182), SITE(121080), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// canoes 94047
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83294 = c[0]; Value q2_83295 = c[1]; Value T6_83296 = c[2]; 
Value f3_83297 = get(T6_83296, NM(182), SITE(123104)); const Value t183958 = listOf(({ const Value t183957[] = {K2_83294, T6_83296, Value(1.1), Value(34.0)}; call(G.pace3_3059, undefined, t183957, uint32_t(4)); })); Value u_83298 = element(t183958, 0.0); Value a2_83299 = element(t183958, 1.0); double dir_83300 = (less(({ const Value t183959 = T6_83296; ({ const Value t183960[] = {Value(1.0)}; invoke(t183959, NM(158), SITE(123105), t183960, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t183961[] = {K2_83294, a2_83299, Value(function(w13504, "", 0, {q2_83295, Value(dir_83300), u_83298, K2_83294, T6_83296, f3_83297}, 2))}; call(G.faded2_3060, undefined, t183961, uint32_t(3)); });
return undefined;
}
// launchcrowd 94278
Value w13530(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83475 = c[0]; Value q2_83476 = c[1]; Value T6_83477 = c[2]; 
Value P15_83478 = ({ const Value t184475[] = {K2_83475, T6_83477}; call(G.S0_3058, undefined, t184475, uint32_t(2)); }); Value f3_83479 = get(T6_83477, NM(182), SITE(123398));
{ double e_83481 = 0.0;
for (; (e_83481 < 5.0); (e_83481 = (e_83481 + 1.0))) {
{
double a2_83482 = ((-4.5) + (e_83481 * 2.1));
(void)({ const Value t184477 = P15_83478; ({ const Value t184478[] = {listed({listed({listed({Value((a2_83482 - 0.3)), Value(0.0)}), listed({Value((a2_83482 + 0.2)), Value(0.5)}), listed({Value((a2_83482 - 0.3)), Value(0.5)}), listed({Value((a2_83482 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_83482 - 0.3)), Value(0.5)}), listed({Value((a2_83482 - 0.42)), Value(1.05)})})}), ({ const Value t184479[] = {({ Value t184481 = G.SHADE_2948; element(t184481, Jmod(double(i32(num(({ double t184480 = e_83481; add(Value(t184480), get(q2_83476, NM(141), SITE(123399))); }))) & i32(1023.0)), 6.0)); })}; call(f3_83479, undefined, t184479, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T6_83477, NM(265), SITE(123400))))))}; invoke(t184477, NM(276), SITE(123401), t184478, uint32_t(3)); }); });
(void)({ const Value t184482 = K2_83475; ({ const Value t184483[] = {add(get(q2_83476, NM(78), SITE(123402)), Value(a2_83482)), get(q2_83476, NM(139), SITE(123403)), ({ Obj* t184484 = object(6); copyInto(t184484, ({ const Value t184485 = K2_83475; ({ const Value t184486[] = {({ Value t184487 = get(q2_83476, NM(141), SITE(123404)); add(t184487, Value(e_83481)); })}; invoke(t184485, NM(379), SITE(123405), t184486, uint32_t(1)); }); })); t184484->put(NM(144), ((e_83481 == 2.0) ? TX(70) : TX(1224))); t184484->put(NM(756), TX(1401)); t184484->put(NM(145), Value(1.0)); t184484->put(NM(58), ((e_83481 == 2.0) ? TX(978) : ((e_83481 == 3.0) ? TX(977) : ({ 0.0; undefined; })))); t184484->put(NM(164), Value(((e_83481 == 4.0) ? 0.7 : 1.0))); Value{t184484}; })}; invoke(t184482, NM(157), SITE(123406), t184483, uint32_t(3)); }); });
}
} }
(void)({ const Value t184488 = P15_83478; ({ const Value t184489[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t184490[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_83479, undefined, t184490, uint32_t(1)); })}; invoke(t184488, NM(113), SITE(123407), t184489, uint32_t(5)); }); });
(void)({ const Value t184491 = P15_83478; ({ const Value t184492[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t184493[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_83479, undefined, t184493, uint32_t(1)); }), Value(1.2)}; invoke(t184491, NM(276), SITE(123408), t184492, uint32_t(3)); }); });
(void)({ const Value t184494 = P15_83478; ({ const Value t184495[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t184496[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_83479, undefined, t184496, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T6_83477, NM(265), SITE(123409))))))}; invoke(t184494, NM(276), SITE(123410), t184495, uint32_t(3)); }); });
(void)({ const Value t184497 = P15_83478; ({ const Value t184498[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t184499[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_83479, undefined, t184499, uint32_t(1)); }), Value(1.3)}; invoke(t184497, NM(276), SITE(123411), t184498, uint32_t(3)); }); });
double s2_83480 = (0.1 * std::sin((num(get(K2_83475, NM(154), SITE(123412))) * 2.6)));
(void)({ const Value t184500 = P15_83478; ({ const Value t184501[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_83480))}), listed({Value((-5.0)), Value((2.0 + s2_83480))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t184502[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_83479, undefined, t184502, uint32_t(1)); })}; invoke(t184500, NM(275), SITE(123413), t184501, uint32_t(2)); }); });
return undefined;
}
// warm11 94721
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value e_83658 = c[0]; 
return ({ const Value t184948 = ({ const Value t184947[] = {e_83658}; call(G.fair3_3093, undefined, t184947, uint32_t(1)); }); !truthy(t184948) ? t184948 : Value(less(get(get(e_83658, NM(151), SITE(123675)), NM(135), SITE(123676)), Value(19.0), 1)); });
}
// function 95528
Value w13630(const Call& c) { (void)c;     Value k_83747 = c[0]; 
return listed({k_83747, listed({(equal(k_83747, TX(8863)) ? listed({TX(8837), TX(3510), TX(8838), TX(8839), TX(8840), TX(8841), TX(8326), TX(8842), TX(8843)}) : (equal(k_83747, TX(8862)) ? listed({TX(8844), TX(8845), TX(8846), TX(8847), TX(8848), TX(8849), TX(8313)}) : listed({TX(8850), TX(8851), TX(8852), TX(8853), TX(8854), TX(8855), TX(8856), TX(8857), TX(8858), TX(8859), TX(8860), TX(8861)}))), (equal(k_83747, TX(4455)) ? listed({TX(8864), TX(8865), TX(8866), TX(8867), TX(8864)}) : (equal(k_83747, TX(8862)) ? listed({TX(8868), TX(8869), TX(8870), TX(8871), TX(8872)}) : (equal(k_83747, TX(8863)) ? listed({TX(8873), TX(8874), TX(8839), TX(8334), TX(8838), TX(8875)}) : listed({TX(8876), TX(8877), TX(8878), TX(8879), TX(8880), TX(8334), TX(8881), TX(8882)}))))})});
}
// function 95659
Value w13640(const Call& c) { (void)c;   const Value x_83776 = c.fn->held_()[0]; const Value d_83778 = c.fn->held_()[1];  Value __83779 = c[0]; Value i_83780 = c[1]; 
return add(x_83776, Value((num(i_83780) * num(d_83778))));
}
// function 95707
Value w13650(const Call& c) { (void)c;      
return Value(0.0);
}
// roofOver 95998
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value w_83877 = c[0]; Value s2_83878 = c[1]; 
Value c2_83879 = ({ const Value t185214[] = {w_83877, s2_83878}; call(G.chapter_3137, undefined, t185214, uint32_t(2)); }); Value q2_83880 = ({ const Value t185215 = get(c2_83879, NM(1048), SITE(123907)); truthy(t185215) ? t185215 : get(c2_83879, NM(1021), SITE(123908)); });
if (!truthy(q2_83880)) {
return TX(2);
}
Value l_83881 = get(q2_83880, NM(3283), SITE(123909));
return ((less(s2_83878, element(get(element(l_83881, 0.0), NM(1691), SITE(123911)), 0.0), 1) && less(s2_83878, ({ const Value t185218 = get(({ const Value t185216 = l_83881; ({ const Value t185217[] = {Value((-1.0))}; invoke(t185216, NM(54), SITE(123912), t185217, uint32_t(1)); }); }), NM(1691), SITE(123913)); ({ const Value t185219[] = {Value((-1.0))}; invoke(t185218, NM(54), SITE(123914), t185219, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_83879, NM(1048), SITE(123910))) ? TX(1908) : TX(364)) : TX(2));
}
// campus 96665
Value w13749(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84339 = c[0]; Value w_84340 = c[1]; Value h4_84341 = c[2]; Value sd_84342 = c[3]; Value n3_84343 = c[4]; 
double H6_84345 = Jmin(num(h4_84341), 12.5); Value brick2_84346 = ({ Value t186046 = (truthy(double(i32(num(n3_84343)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t186046, (less(f13750(1.0, sd_84342), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_84347 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_84348 = Jmod((Jmod(num(n3_84343), 7.0) + 7.0), 7.0); Value what_84349 = element(({ Value t186047 = G.FACULTY_3191; element(t186047, Jmod((Jmod(std::floor((num(n3_84343) / 7.0)), 3.0) + 3.0), 3.0)); }), t_84348);
(void)({ const Value t186048 = B13_84339; ({ const Value t186049[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_84345), brick2_84346}; invoke(t186048, NM(113), SITE(124298), t186049, uint32_t(5)); }); });
(void)({ const Value t186050 = B13_84339; ({ const Value t186051[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_84347}; invoke(t186050, NM(113), SITE(124299), t186051, uint32_t(5)); }); });
(void)({ const Value t186052 = B13_84339; ({ const Value t186053[] = {Value((-7.2)), Value((H6_84345 - 0.5)), Value(14.4), Value(0.5), stone3_84347}; invoke(t186052, NM(113), SITE(124300), t186053, uint32_t(5)); }); });
double f3_84350 = Jmax(1.0, Jround(((H6_84345 - 1.4) / 4.4))); double hh_84351 = ((H6_84345 - 1.6) / f3_84350);
{ double i_84353 = 0.0;
for (; (i_84353 < f3_84350); (i_84353 = (i_84353 + 1.0))) {
{ double e_84354 = 0.0;
for (; (e_84354 < 5.0); (e_84354 = (e_84354 + 1.0))) {
{
if (((e_84354 == 2.0) && !truthy(i_84353))) {
continue;
}
double X_84355 = ((-6.4) + (e_84354 * 2.85)); double Y_84356 = (1.3 + (i_84353 * hh_84351));
(void)({ const Value t186056 = B13_84339; ({ const Value t186057[] = {Value((X_84355 - 0.12)), Value((Y_84356 - 0.12)), Value(1.64), Value(((hh_84351 * 0.74) + 0.24)), stone3_84347, Value(0.2)}; invoke(t186056, NM(113), SITE(124301), t186057, uint32_t(6)); }); });
(void)({ const Value t186058 = B13_84339; ({ const Value t186059[] = {Value(X_84355), Value(Y_84356), Value(1.4), Value((hh_84351 * 0.74)), ({ const Value t186060 = B13_84339; ({ const Value t186061[] = {(truthy(Jmod(e_84354, 3.0)) ? G.WARM20_3156 : G.COOL2_3157), Value(0.95), Value(0.34)}; invoke(t186060, NM(132), SITE(124302), t186061, uint32_t(3)); }); }), Value(0.5)}; invoke(t186058, NM(113), SITE(124303), t186059, uint32_t(6)); }); });
(void)({ const Value t186062 = B13_84339; ({ const Value t186063[] = {listed({listed({Value((X_84355 + 0.7)), Value(Y_84356)}), listed({Value((X_84355 + 0.7)), Value((Y_84356 + (hh_84351 * 0.74)))})}), stone3_84347, Value(0.07)}; invoke(t186062, NM(49), SITE(124304), t186063, uint32_t(3)); }); });
(void)({ const Value t186064 = B13_84339; ({ const Value t186065[] = {listed({listed({Value(X_84355), Value((Y_84356 + (hh_84351 * 0.4)))}), listed({Value((X_84355 + 1.4)), Value((Y_84356 + (hh_84351 * 0.4)))})}), stone3_84347, Value(0.06)}; invoke(t186064, NM(49), SITE(124305), t186065, uint32_t(3)); }); });
if ((!truthy(t_84348) && !truthy(i_84353))) {
{ double k_84357 = 0.0;
for (; (k_84357 < 4.0); (k_84357 = (k_84357 + 1.0))) {
(void)({ const Value t186067 = B13_84339; ({ const Value t186068[] = {Value(((X_84355 + 0.08) + (k_84357 * 0.32))), Value((Y_84356 + 0.1)), Value(0.26), Value((hh_84351 * 0.28)), ({ const Value t186069[] = {B13_84339, ({ Value t186071 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t186071, double(i32(({ double t186070 = k_84357; (t186070 + e_84354); })) & i32(3.0))); })}; call(G.dim2_3182, undefined, t186069, uint32_t(2)); }), Value(0.0)}; invoke(t186067, NM(113), SITE(124306), t186068, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t186072 = B13_84339; ({ const Value t186073[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_84347, Value(0.5)}; invoke(t186072, NM(275), SITE(124307), t186073, uint32_t(3)); }); });
(void)({ const Value t186074 = B13_84339; ({ const Value t186075[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_84347}; invoke(t186074, NM(113), SITE(124308), t186075, uint32_t(5)); }); });
for (Walk t186076(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t186076.next();) { Value x_84358 = t186076.now();
(void)({ const Value t186077 = B13_84339; ({ const Value t186078[] = {x_84358, Value(0.3), Value(0.24), Value(3.0), stone3_84347, Value(0.3)}; invoke(t186077, NM(113), SITE(124309), t186078, uint32_t(6)); }); });
}
(void)({ const Value t186079 = B13_84339; ({ const Value t186080[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t186079, NM(113), SITE(124310), t186080, uint32_t(6)); }); });
(void)({ const Value t186081 = B13_84339; ({ const Value t186082[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_84347}; invoke(t186081, NM(113), SITE(124311), t186082, uint32_t(5)); }); });
(void)({ const Value t186083 = B13_84339; ({ const Value t186084[] = {what_84349, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B13_84339, NM(146), SITE(124312))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t186083, NM(39), SITE(124313), t186084, uint32_t(5)); }); });
if (less(f13750(3.0, sd_84342), Value(0.5), 0)) {
{ double y_84359 = 0.0;
for (; (y_84359 < (H6_84345 * 0.8)); (void)(y_84359 = (y_84359 + 0.62))) {
(void)({ const Value t186086 = B13_84339; ({ const Value t186087[] = {Value((-7.1)), Value(y_84359), Value((1.1 + ({ double t186089 = (1.5 * num(({ const Value t186088[] = {sd_84342, Value(77.0), Value(double(i32((y_84359 * 10.0)) | i32(0.0)))}; call(G.hash_264, undefined, t186088, uint32_t(3)); }))); (t186089 * (1.0 - (y_84359 / H6_84345))); }))), Value(0.8), add(sd_84342, Value((y_84359 > 3.0))), Value(1.6)}; invoke(t186086, NM(72), SITE(124314), t186087, uint32_t(6)); }); });
} }
}
if ((t_84348 == 4.0)) {
{
(void)({ const Value t186090 = B13_84339; ({ const Value t186091[] = {Value((-2.6)), Value(H6_84345), Value(5.2), Value(0.8), stone3_84347}; invoke(t186090, NM(113), SITE(124315), t186091, uint32_t(5)); }); });
(void)({ const Value t186092 = B13_84339; ({ const Value t186093[] = {listed({listed({Value((-2.6)), Value((H6_84345 + 0.8))}), listed({Value((-2.6)), Value((H6_84345 + 3.6)), Value(0.0), Value((H6_84345 + 3.6))}), listed({Value(2.6), Value((H6_84345 + 3.6)), Value(2.6), Value((H6_84345 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t186092, NM(275), SITE(124316), t186093, uint32_t(2)); }); });
(void)({ const Value t186094 = B13_84339; ({ const Value t186095[] = {listed({listed({Value(0.3), Value((H6_84345 + 0.8))}), listed({Value(0.4), Value((H6_84345 + 3.1))}), listed({Value(1.1), Value((H6_84345 + 2.8))}), listed({Value(1.1), Value((H6_84345 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t186094, NM(275), SITE(124317), t186095, uint32_t(3)); }); });
(void)({ const Value t186096 = B13_84339; ({ const Value t186097[] = {listed({listed({Value(0.7), Value((H6_84345 + 1.4))}), listed({Value(1.9), Value((H6_84345 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t186096, NM(49), SITE(124318), t186097, uint32_t(3)); }); });
}
} else {
if ((t_84348 == 6.0)) {
{
(void)({ const Value t186098 = B13_84339; ({ const Value t186099[] = {listed({listed({Value((-4.0)), Value(H6_84345)}), listed({Value((-4.0)), Value((H6_84345 + 1.6))}), listed({Value(0.0), Value((H6_84345 + 2.8))}), listed({Value(4.0), Value((H6_84345 + 1.6))}), listed({Value(4.0), Value(H6_84345)})}), ({ const Value t186100 = B13_84339; ({ const Value t186101[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t186100, NM(132), SITE(124319), t186101, uint32_t(3)); }); }), Value(0.6)}; invoke(t186098, NM(275), SITE(124320), t186099, uint32_t(3)); }); });
(void)({ const Value t186102 = B13_84339; ({ const Value t186103[] = {Value((-3.6)), Value(H6_84345), Value(7.2), Value(1.4), sd_84342, Value(1.2)}; invoke(t186102, NM(72), SITE(124321), t186103, uint32_t(6)); }); });
}
} else {
(void)({ const Value t186104 = B13_84339; ({ const Value t186105[] = {Value((-7.0)), Value(H6_84345), Value(14.0), Value(0.9), sd_84342, Value(0.7)}; invoke(t186104, NM(72), SITE(124322), t186105, uint32_t(6)); }); });
}
}
return undefined;
}
// s2 99042
double f13891(Value X_84844, Value sum5_84839) { 
return (num(sum5_84839) - num(X_84844));
}
Value w13891(const Call& c) { (void)c; const Value sum5_84839 = c.fn->held_()[0]; return Value(f13891(c[0], sum5_84839)); }
// mare 102132
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value X_85955 = c[0]; Value z_85956 = c[1]; Value base11_85957 = c[2]; Value k_85958 = c[3]; Value sd_85959 = c[4]; 
Value n3_85960 = ({ const Value t190186[] = {sd_85959, k_85958, X_85955, Value(((num(z_85956) * 0.42) + 230.0)), Value(((num(z_85956) * 0.15) + 70.0)), Value(((num(z_85956) * 0.05) + 22.0))}; call(G.N33_3399, undefined, t190186, uint32_t(6)); }); double low9_85961 = (9.5 * num(({ const Value t190187[] = {z_85956, Value(64.0), Value(190.0)}; call(G.ease_263, undefined, t190187, uint32_t(3)); })));
return Value(({ double t190195 = ({ double t190189 = ({ double t190188 = ((num(base11_85957) - 0.4) - low9_85961); (t190188 + (Jmin(3.5, (num(z_85956) * 0.012)) * num(n3_85960))); }); (t190189 + (less(z_85956, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_85960, Value(0.1)))) * num(z_85956)) * 0.012) : 0.0)); }); (t190195 + (less(z_85956, Value(5000.0), 1) ? ({ double t190194 = (620.0 * num(({ const Value t190190[] = {({ const Value t190191[] = {({ Value t190193 = ({ const Value t190192[] = {sd_85959, add(k_85958, Value(300.0)), Value((num(X_85955) / (num(z_85956) * 0.3)))}; call(G.noise_265, undefined, t190192, uint32_t(3)); }); add(t190193, Value((0.4 * num(n3_85960)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_263, undefined, t190191, uint32_t(3)); })}; call(G.S12_3400, undefined, t190190, uint32_t(1)); }))); (t190194 * (less(z_85956, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// yukata 102428
Value w14131(const Call& c) { (void)c;     Value d_86047 = c[0]; 
return Value((less(d_86047, Value(182.0), 1) && less(d_86047, Value(246.0), 0)));
}
// function 102778
Value w14187(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86389 = c.fn->held_()[0]; const Value b_86390 = c.fn->held_()[1]; const Value k_86388 = c.fn->held_()[2];  Value set__86391 = c[0]; Value h4_86392 = c[1]; Value all6_86393 = c[2]; 
(void)(G.POOL3_3470 = all6_86393);
(void)({ Value t190880 = G.HELD_3469; ({ const Value t190879 = listed({({ const Value t190876[] = {Value(6.0), ({ const Value t190877[] = {a2_86389}; call(G.mid3_2736, undefined, t190877, uint32_t(1)); })}; call(set__86391, undefined, t190876, uint32_t(2)); }), ({ const Value t190878[] = {Value(6.0), b_86390}; call(set__86391, undefined, t190878, uint32_t(2)); })}); put(t190880, k_86388, t190879); t190879; }); });
return element(element(G.HELD_3469, k_86388), 0.0);
}
// treeOf 102783
Value w14188(const Call& c) { Globals& G = *now_; (void)c;     Value k_86394 = c[0]; Value s2_86395 = c[1]; 
return ({ const Value t190892 = ({ Value t190890 = ({ const Value t190889 = ({ const Value t190887 = ({ Value t190882; t190882 = ({ const Value t190883 = G.POOL3_3470; if (t190883.none()) goto L190881; element(t190883, k_86394); }); L190881: t190882; }); truthy(t190887) ? t190887 : ({ Value t190885; t190885 = ({ const Value t190886 = element(G.HELD_3469, k_86394); if (t190886.none()) goto L190884; element(t190886, 0.0); }); L190884: t190885; }); }); truthy(t190889) ? t190889 : ({ const Value t190888[] = {Value(1.0), G.sugi_3452}; call(G.set7_2715, undefined, t190888, uint32_t(2)); }); }); element(t190890, Jmod(num(s2_86395), 6.0)); }); truthy(t190892) ? t190892 : element(({ const Value t190891[] = {Value(1.0), G.sugi_3452}; call(G.set7_2715, undefined, t190891, uint32_t(2)); }), 0.0); });
}
// function 102862
Value w14199(const Call& c) { (void)c;   const Value mid5_86449 = c.fn->held_()[0];  Value a3_86455 = c[0]; Value b_86456 = c[1]; 
return Value(({ double t191043 = std::fabs((num(get(a3_86455, NM(78), SITE(127133))) - num(mid5_86449))); (t191043 - std::fabs((num(get(b_86456, NM(78), SITE(127134))) - num(mid5_86449)))); }));
}
// stretch 104347
Value w14252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86698 = c[0]; Value X_86699 = c[1]; 
return Value(less(({ const Value t191367[] = {get(get(K2_86698, NM(150), SITE(127289)), NM(137), SITE(127290)), Value(4720.0), Value(std::floor((num(X_86699) / 620.0)))}; call(G.hash_264, undefined, t191367, uint32_t(3)); }), Value(0.55), 0));
}
// komainu 104525
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86743 = c[0]; Value P15_86744 = c[1]; Value x_86745 = c[2]; Value d_86746 = c[3]; 
Value f3_86747 = ({ const Value t191445 = ({ const Value t191444[] = {K2_86743}; call(G.near6_2704, undefined, t191444, uint32_t(1)); }); ({ const Value t191446[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t191445, undefined, t191446, uint32_t(1)); }); });
(void)({ const Value t191447 = P15_86744; ({ const Value t191448[] = {Value((num(x_86745) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_86747}; invoke(t191447, NM(113), SITE(127329), t191448, uint32_t(5)); }); });
(void)({ const Value t191449 = P15_86744; ({ const Value t191450[] = {listed({listed({Value((num(x_86745) - (0.34 * num(d_86746)))), Value(0.9)}), listed({Value((num(x_86745) - (0.4 * num(d_86746)))), Value(1.5)}), listed({Value((num(x_86745) - (0.16 * num(d_86746)))), Value(1.86)}), listed({add(x_86745, Value((0.02 * num(d_86746)))), Value(2.02)}), listed({add(x_86745, Value((0.3 * num(d_86746)))), Value(1.96)}), listed({add(x_86745, Value((0.36 * num(d_86746)))), Value(1.74)}), listed({add(x_86745, Value((0.2 * num(d_86746)))), Value(1.62)}), listed({add(x_86745, Value((0.3 * num(d_86746)))), Value(0.9)})}), f3_86747}; invoke(t191449, NM(275), SITE(127330), t191450, uint32_t(2)); }); });
return undefined;
}
// bays 104530
Value w14261(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86748 = c[0]; Value P15_86749 = c[1]; Value x_86750 = c[2]; Value w_86751 = c[3]; Value b_86752 = c[4]; Value h4_86753 = c[5]; Value n3_86754 = c[6]; Value red_86755 = c[7]; Value s2_86756 = c[8]; Value t191451 = c[9]; if (t191451.undef()) t191451 = Value(1.0); Value open11_86757 = t191451; 
Value f3_86758 = ({ const Value t191452[] = {K2_86748}; call(G.near6_2704, undefined, t191452, uint32_t(1)); }); Value wood5_86759 = ({ const Value t191453[] = {(truthy(red_86755) ? G.VERM_3421 : element(G.WOOD4_3532, 1.0))}; call(f3_86758, undefined, t191453, uint32_t(1)); }); double W9_86760 = (num(w_86751) / num(n3_86754));
(void)({ const Value t191454 = P15_86749; ({ const Value t191455[] = {Value((num(x_86750) - (num(w_86751) / 2.0))), b_86752, w_86751, h4_86753, ({ const Value t191456[] = {G.PLASTER4_3533}; call(f3_86758, undefined, t191456, uint32_t(1)); })}; invoke(t191454, NM(113), SITE(127331), t191455, uint32_t(5)); }); });
{ double e_86761 = 0.0;
for (; less(Value(e_86761), n3_86754, 0); (e_86761 = (e_86761 + 1.0))) {
{
double a2_86762 = ({ double t191458 = (num(x_86750) - (num(w_86751) / 2.0)); (t191458 + (e_86761 * W9_86760)); }); bool mid5_86763 = less(Value(std::fabs(({ double t191459 = e_86761; (t191459 - ((num(n3_86754) - 1.0) / 2.0)); }))), open11_86757, 2);
if (mid5_86763) {
(void)({ const Value t191460[] = {K2_86748, P15_86749, Value((a2_86762 + 0.1)), b_86752, Value((W9_86760 - 0.2)), Value((num(h4_86753) * 0.72)), Value(4.0), s2_86756, wood5_86759}; call(G.shoji_3535, undefined, t191460, uint32_t(9)); });
} else {
{
(void)({ const Value t191461 = P15_86749; ({ const Value t191462[] = {Value((a2_86762 + 0.1)), b_86752, Value((W9_86760 - 0.2)), Value((num(h4_86753) * 0.34)), ({ const Value t191463[] = {(truthy(red_86755) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_86758, undefined, t191463, uint32_t(1)); })}; invoke(t191461, NM(113), SITE(127332), t191462, uint32_t(5)); }); });
if (less(get(P15_86749, NM(265), SITE(127333)), Value(3.0), 1)) {
(void)({ const Value t191464 = P15_86749; ({ const Value t191465[] = {({ const Value t191466 = global(NM(175), SITE(127334)); ({ const Value t191467[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w14262, "", 2, {Value(a2_86762), Value(W9_86760), b_86752, h4_86753}, 2))}; invoke(t191466, NM(131), SITE(127335), t191467, uint32_t(2)); }); }), ({ const Value t191468[] = {(truthy(red_86755) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_86758, undefined, t191468, uint32_t(1)); }), Value(1.0)}; invoke(t191464, NM(276), SITE(127336), t191465, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t191469 = P15_86749; ({ const Value t191470[] = {({ const Value t191471 = global(NM(175), SITE(127337)); ({ const Value t191472[] = {made(SHAPE(12), {add(n3_86754, Value(1.0))}), Value(function(w14263, "", 2, {x_86750, w_86751, Value(W9_86760), b_86752, h4_86753}, 2))}; invoke(t191471, NM(131), SITE(127338), t191472, uint32_t(2)); }); }), wood5_86759, Value(Jmax(1.2, (0.34 * num(get(P15_86749, NM(265), SITE(127339))))))}; invoke(t191469, NM(276), SITE(127340), t191470, uint32_t(3)); }); });
(void)({ const Value t191473 = P15_86749; ({ const Value t191474[] = {Value(((num(x_86750) - (num(w_86751) / 2.0)) - 0.2)), add(b_86752, Value((num(h4_86753) * 0.74))), add(w_86751, Value(0.4)), Value(0.26), wood5_86759, Value(false)}; invoke(t191473, NM(113), SITE(127341), t191474, uint32_t(6)); }); });
(void)({ const Value t191475 = P15_86749; ({ const Value t191476[] = {Value(((num(x_86750) - (num(w_86751) / 2.0)) - 0.2)), Value((num(add(b_86752, h4_86753)) - 0.3)), add(w_86751, Value(0.4)), Value(0.3), wood5_86759, Value(false)}; invoke(t191475, NM(113), SITE(127342), t191476, uint32_t(6)); }); });
return undefined;
}
// rickshaw 107296
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88146 = c[0]; Value q2_88147 = c[1]; Value T6_88148 = c[2]; 
Value one9_88149 = Value(function(w14462, "one9", 3, {K2_88146, q2_88147, T6_88148}, 2));
(void)({ const Value t195400[] = {K2_88146, get(q2_88147, NM(78), SITE(129467)), get(q2_88147, NM(139), SITE(129468)), get(q2_88147, NM(141), SITE(129469)), Value(60.0), Value(1.9), Value(object()), one9_88149}; call(G.goes_3547, undefined, t195400, uint32_t(8)); });
return undefined;
}
// function 110855
Value w14726(const Call& c) { (void)c;   const double f3_89357 = num(c.fn->held_()[0]);   
return Value(f3_89357);
}
// back6 111008
Value f14755(Value x_89608, Value W9_89597) { Globals& G = *now_; 
return ({ const Value t198250[] = {Value(18.6), Value(16.2), Value(({ double t198252 = (num(x_89608) - num(get(W9_89597, NM(6), SITE(131186)))); (t198252 / ({ Value t198251 = get(W9_89597, NM(701), SITE(131187)); (num(t198251) - num(get(W9_89597, NM(6), SITE(131188)))); })); }))}; call(G.mix3_261, undefined, t198250, uint32_t(3)); });
}
// dim6 111439
Value w14784(const Call& c) { (void)c;     Value c2_89747 = c[0]; Value k_89748 = c[1]; 
return ({ const Value t198374 = c2_89747; ({ const Value t198375[] = {Value(function(w14785, "", 1, {k_89748}, 2))}; invoke(t198374, NM(16), SITE(131233), t198375, uint32_t(1)); }); });
}
// function 111750
Value w14826(const Call& c) { (void)c;   const Value f3_89985 = c.fn->held_()[0]; const Value b_89986 = c.fn->held_()[1];  Value i_90016 = c[0]; 
return Value((num(({ Value t198804 = element(f3_89985, i_90016); add(t198804, element(b_89986, i_90016)); })) / 2.0));
}
// rimAt 112638
Value w14858(const Call& c) { (void)c;     Value w_90187 = c[0]; Value X_90188 = c[1]; 
return ({ const Value t198953 = w_90187; ({ const Value t198954[] = {X_90188, Value(function(w14859, "", 1, {}, 2))}; invoke(t198953, NM(329), SITE(131658), t198954, uint32_t(2)); }); });
}
// function 113001
Value w14872(const Call& c) { (void)c;     Value l_90236 = c[0]; 
return ({ const Value t198995 = ({ const Value t198993 = l_90236; ({ const Value t198994[] = {TX(2)}; invoke(t198993, NM(20), SITE(131676), t198994, uint32_t(1)); }); }); ({ const Value t198996[] = {Value(function(w14873, "", 1, {}, 2))}; invoke(t198995, NM(16), SITE(131677), t198996, uint32_t(1)); }); });
}
// function 113440
Value w14922(const Call& c) { (void)c;   Box* l_90462 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_90465 = c[0]; Value e_90466 = c[1]; 
if (equal(what_90465, TX(2252))) {
(void)({ const Value t199442 = get(l_90462->v, NM(253), SITE(132011)); ({ const Value t199443[] = {e_90466}; invoke(t199442, NM(2), SITE(132012), t199443, uint32_t(1)); }); });
} else {
if (equal(what_90465, TX(1940))) {
(void)({ Value t199445 = l_90462->v; ({ const Value t199444 = get(e_90466, NM(139), SITE(132013)); set(t199445, NM(1717), t199444, SITE(132014)); t199444; }); });
}
}
return undefined;
}
// pipe6 113688
Value f14987(double u_90721, double r_90722, Value q2_90723, Value l_90680, Value F7_90671, Value L5_90670, Value fine2_90675, Value pt_90672, Value A3_90682) { Globals& G = *now_; 
{ double i_90724 = 0.0;
for (; ({ double t199860 = (i_90724 + 1.0); less(Value(t199860), lengthOf(l_90680, SITE(132325)), 0); }); (i_90724 = (i_90724 + 1.0))) {
{
Value f3_90725 = ({ const Value t199861[] = {element(l_90680, i_90724)}; call(F7_90671, undefined, t199861, uint32_t(1)); }); Value g_90726 = ({ const Value t199862[] = {element(l_90680, (i_90724 + 1.0))}; call(F7_90671, undefined, t199862, uint32_t(1)); }); double e_90727 = ((u_90721 < 0.5) ? (r_90722 / 11.0) : ((-r_90722) / 11.0));
for (Walk t199863(listed({listed({Value((u_90721 - e_90727)), Value(0.08), Value((u_90721 - e_90727)), Value((0.08 + r_90722)), Value(0.7)}), listed({Value((u_90721 - e_90727)), Value((0.08 + r_90722)), Value((u_90721 + e_90727)), Value((0.08 + r_90722)), Value(1.0)}), listed({Value((u_90721 + e_90727)), Value((0.08 + r_90722)), Value((u_90721 + e_90727)), Value(0.08), Value(0.55)})})); t199863.next();) { const Value t199864 = listOf(t199863.now()); Value u0_90728 = element(t199864, 0.0); Value d0_90729 = element(t199864, 1.0); Value u1_90730 = element(t199864, 2.0); Value d1_90731 = element(t199864, 3.0); Value h4_90732 = element(t199864, 4.0);
{
Value x_90733 = ({ const Value t199865[] = {f14968(f3_90725, q2_90723, fine2_90675), h4_90732}; call(G.dim10_3932, undefined, t199865, uint32_t(2)); }); Value y_90734 = ({ const Value t199866[] = {f14968(g_90726, q2_90723, fine2_90675), h4_90732}; call(G.dim10_3932, undefined, t199866, uint32_t(2)); }); Value A4_90735 = f14969(f3_90725, u0_90728, d0_90729, pt_90672, A3_90682); Value B13_90736 = f14969(g_90726, u0_90728, d0_90729, pt_90672, A3_90682); Value C7_90737 = f14969(g_90726, u1_90730, d1_90731, pt_90672, A3_90682); Value D10_90738 = f14969(f3_90725, u1_90730, d1_90731, pt_90672, A3_90682);
(void)({ const Value t199867 = L5_90670; ({ const Value t199868[] = {A4_90735, x_90733, Value(18.0)}; invoke(t199867, NM(486), SITE(132326), t199868, uint32_t(3)); }); });
(void)({ const Value t199869 = L5_90670; ({ const Value t199870[] = {B13_90736, y_90734, Value(18.0)}; invoke(t199869, NM(486), SITE(132327), t199870, uint32_t(3)); }); });
(void)({ const Value t199871 = L5_90670; ({ const Value t199872[] = {C7_90737, y_90734, Value(18.0)}; invoke(t199871, NM(486), SITE(132328), t199872, uint32_t(3)); }); });
(void)({ const Value t199873 = L5_90670; ({ const Value t199874[] = {A4_90735, x_90733, Value(18.0)}; invoke(t199873, NM(486), SITE(132329), t199874, uint32_t(3)); }); });
(void)({ const Value t199875 = L5_90670; ({ const Value t199876[] = {C7_90737, y_90734, Value(18.0)}; invoke(t199875, NM(486), SITE(132330), t199876, uint32_t(3)); }); });
(void)({ const Value t199877 = L5_90670; ({ const Value t199878[] = {D10_90738, x_90733, Value(18.0)}; invoke(t199877, NM(486), SITE(132331), t199878, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// street 114044
Value w15060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91206 = c[0]; Value q2_91207 = c[1]; Value a2_91208 = c[2]; Value b_91209 = c[3]; Value U2_91210 = c[4]; Value stopNear_91211 = c[5]; 
const Value t200520 = k_91206; needObject(t200520); Value sc_91212 = get(t200520, NM(1208), SITE(132606)); Value L5_91213 = get(t200520, NM(192), SITE(132607)); Value F7_91214 = get(t200520, NM(312), SITE(132608)); Value pt_91215 = get(t200520, NM(3358), SITE(132609)); Value out10_91216 = get(t200520, NM(590), SITE(132610)); Value fine2_91217 = get(t200520, NM(631), SITE(132611));
if (!truthy(fine2_91217)) {
return undefined;
}
bool hall5_91218 = ({ Value t200521 = get(q2_91207, NM(126), SITE(132612)); !equal(t200521, ({ 0.0; undefined; })); }); Value kind3_91219 = (hall5_91218 ? get(q2_91207, NM(57), SITE(132613)) : TX(364)); Value col_91220 = ({ const Value t200522 = element(made(SHAPE(567), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_91219); truthy(t200522) ? t200522 : G.WARM20_3156; }); Value steel_91221 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at18_91222 = Value(function(w15061, "at18", 3, {pt_91215}, 2)); Value w_91223 = get(self, NM(4), SITE(132614)); Value st6_91224 = ({ const Value t200523[] = {made(SHAPE(1852), {w_91223}), ({ const Value t200524[] = {w_91223, q2_91207, Value((-1.0))}; call(G.place32_3255, undefined, t200524, uint32_t(3)); })}; call(G.lookAt_3257, undefined, t200523, uint32_t(2)); });
{ Box* s2_91230 = box(Value((std::ceil((num(a2_91208) / 32.0)) * 32.0)));
for (bool t200525 = false;; t200525 = true) { if (t200525) { s2_91230 = box(s2_91230->v); (void)(s2_91230->v = add(s2_91230->v, Value(32.0)));
 } if (!less(s2_91230->v, b_91209, 0)) break;
{
if (truthy(({ const bool t200533 = (({ Value t200527 = s2_91230->v; less(t200527, add(({ const Value t200526 = get(q2_91207, NM(126), SITE(132615)); !t200526.none() ? t200526 : get(q2_91207, NM(78), SITE(132616)); }), Value(14.0)), 0); }) || ({ Value t200529 = s2_91230->v; less(t200529, Value((num(({ const Value t200528 = get(q2_91207, NM(127), SITE(132617)); !t200528.none() ? t200528 : get(q2_91207, NM(76), SITE(132618)); })) - 14.0)), 1); })); t200533 ? Value(t200533) : ({ const Value t200531 = ({ const Value t200530[] = {w_91223, Value((num(s2_91230->v) - 4.0)), add(s2_91230->v, Value(4.0))}; call(G.locksNear_3122, undefined, t200530, uint32_t(3)); }); ({ const Value t200532[] = {Value(function(w15062, "", 1, {Value(reinterpret_cast<uint64_t>(s2_91230), 0)}, 2))}; invoke(t200531, NM(56), SITE(132619), t200532, uint32_t(1)); }); }); }))) {
continue;
}
Value p_91231 = ({ const Value t200534[] = {s2_91230->v}; call(F7_91214, undefined, t200534, uint32_t(1)); });
for (Walk t200535(listed({Value((-1.0)), Value(1.0)})); t200535.next();) { Value side8_91233 = t200535.now();
{
if (truthy(({ const bool t200537 = less(side8_91233, Value(0.0), 1); !t200537 ? Value(t200537) : ({ const Value t200536[] = {s2_91230->v}; call(stopNear_91211, undefined, t200536, uint32_t(1)); }); }))) {
continue;
}
Value o_91234 = ({ const Value t200538 = self; ({ const Value t200539[] = {side8_91233, p_91231, Value(37.3)}; invoke(t200538, NM(437), SITE(132620), t200539, uint32_t(3)); }); }); double e_91235 = (-num(side8_91233));
(void)({ const Value t200540 = sc_91212; ({ const Value t200541[] = {L5_91213, p_91231, at18_91222, o_91234, Value(0.15), Value(6.4), Value(0.15), steel_91221, Value(0.0), add(U2_91210, Value(3.0))}; invoke(t200540, NM(1059), SITE(132621), t200541, uint32_t(10)); }); });
(void)({ const Value t200542 = sc_91212; ({ const Value t200543[] = {L5_91213, p_91231, at18_91222, add(o_91234, Value((e_91235 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_91221, Value(6.4), add(U2_91210, Value(3.0))}; invoke(t200542, NM(1059), SITE(132622), t200543, uint32_t(10)); }); });
(void)({ const Value t200544 = sc_91212; ({ const Value t200545[] = {L5_91213, p_91231, at18_91222, add(o_91234, Value((e_91235 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_91210, Value(3.0))}; invoke(t200544, NM(1059), SITE(132623), t200545, uint32_t(10)); }); });
(void)({ const Value t200546 = L5_91213; ({ const Value t200547[] = {({ const Value t200548[] = {p_91231, add(o_91234, Value((e_91235 * 0.9))), Value(6.29)}; call(pt_91215, undefined, t200548, uint32_t(3)); }), ({ const Value t200549[] = {p_91231, add(o_91234, Value((e_91235 * 2.2))), Value(6.29)}; call(pt_91215, undefined, t200549, uint32_t(3)); }), ({ const Value t200550[] = {({ const Value t200551[] = {add(s2_91230->v, Value(0.34))}; call(F7_91214, undefined, t200551, uint32_t(1)); }), add(o_91234, Value((e_91235 * 2.2))), Value(6.29)}; call(pt_91215, undefined, t200550, uint32_t(3)); }), ({ const Value t200552[] = {({ const Value t200553[] = {add(s2_91230->v, Value(0.34))}; call(F7_91214, undefined, t200553, uint32_t(1)); }), add(o_91234, Value((e_91235 * 0.9))), Value(6.29)}; call(pt_91215, undefined, t200552, uint32_t(3)); }), col_91220, Value(17.0)}; invoke(t200546, NM(1437), SITE(132624), t200547, uint32_t(6)); }); });
(void)({ const Value t200554 = get(out10_91216, NM(288), SITE(132625)); ({ const Value t200555[] = {made(SHAPE(417), {({ const Value t200556[] = {p_91231, add(o_91234, Value((e_91235 * 1.5))), Value(6.2)}; call(pt_91215, undefined, t200556, uint32_t(3)); }), Value(3.2), ({ const Value t200557 = col_91220; ({ const Value t200558[] = {Value(function(w15063, "", 1, {}, 2))}; invoke(t200557, NM(16), SITE(132626), t200558, uint32_t(1)); }); }), Value(0.75), Value(({ double t200559 = (Jround((num(s2_91230->v) / 32.0)) * 2.0); (t200559 + (less(side8_91233, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t200560[] = {p_91231, add(o_91234, Value((e_91235 * 1.5))), Value(0.12)}; call(pt_91215, undefined, t200560, uint32_t(3)); })})}; invoke(t200554, NM(2), SITE(132627), t200555, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st6_91224, NM(1479), SITE(132628)))) {
return undefined;
}
Value A3_91225 = ({ const Value t200561 = get(q2_91207, NM(126), SITE(132629)); !t200561.none() ? t200561 : get(q2_91207, NM(78), SITE(132630)); }); Value B13_91226 = ({ const Value t200562 = get(q2_91207, NM(127), SITE(132631)); !t200562.none() ? t200562 : get(q2_91207, NM(76), SITE(132632)); });
{ double s2_91237 = (std::ceil((num(get(out10_91216, NM(78), SITE(132633))) / 50.0)) * 50.0);
for (; ({ double t200565 = s2_91237; less(Value(t200565), ({ Value t200564 = get(out10_91216, NM(78), SITE(132634)); add(t200564, get(out10_91216, NM(59), SITE(132635))); }), 0); }); (void)(s2_91237 = (s2_91237 + 50.0))) {
{
if ((({ double t200566 = (s2_91237 + 50.0); less(Value(t200566), add(A3_91225, Value(4.0)), 0); }) || ({ double t200567 = s2_91237; (t200567 > (num(B13_91226) - 4.0)); }))) {
continue;
}
for (Walk t200568(listed({Value((-1.0)), Value(1.0)})); t200568.next();) { Value side8_91238 = t200568.now();
if ((less(side8_91238, Value(0.0), 0) || !truthy(({ const Value t200569[] = {Value((s2_91237 + 25.0))}; call(stopNear_91211, undefined, t200569, uint32_t(1)); })))) {
(void)({ const Value t200570 = get(out10_91216, NM(418), SITE(132636)); ({ const Value t200571[] = {made(SHAPE(2177), {TX(1013), q2_91207, Value(s2_91237), side8_91238, Value(1.0), Value(24.4), Value((hall5_91218 ? 11.0 : 3.0))})}; invoke(t200570, NM(2), SITE(132637), t200571, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 114071
Value w15066(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_91246 = c.fn->held_()[0]; const Value flat12_91247 = c.fn->held_()[1]; const Value X2_91245 = c.fn->held_()[2];  Value K2_91249 = c[0]; 
(void)({ const Value t200611 = get(get(K2_91249, NM(192), SITE(132695)), NM(224), SITE(132696)); set(self, NM(224), t200611, SITE(132697)); t200611; });
(void)f3547(({ Obj* t200612 = object(2); copyInto(t200612, K2_91249); t200612->put(NM(150), ({ Obj* t200613 = object(2); copyInto(t200613, get(K2_91249, NM(150), SITE(132698))); t200613->put(NM(42), Value(function(w15067, "height", 0, {g_91246}, 2))); Value{t200613}; })); Value{t200612}; }), flat12_91247, X2_91245, 50.0);
return undefined;
}
// span5 114658
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value p_91870 = c[0]; Value y_91871 = c[1]; 
double a2_91872 = 1000000000.0; double b_91873 = (-1000000000.0);
{ double i_91874 = 0.0; double j_91875 = (num(lengthOf(p_91870, SITE(133449))) - 1.0);
for (; ({ double t201455 = i_91874; less(Value(t201455), lengthOf(p_91870, SITE(133450)), 0); }); (void)(j_91875 = ({ const double t201453 = i_91874; i_91874 = (t201453 + 1.0); t201453; }))) {
{
const Value t201456 = listOf(element(p_91870, j_91875)); Value x02_91876 = element(t201456, 0.0); Value y02_91877 = element(t201456, 1.0); const Value t201457 = listOf(element(p_91870, i_91874)); Value x12_91878 = element(t201457, 0.0); Value y12_91879 = element(t201457, 1.0);
if (equal(y02_91877, y12_91879)) {
{
if (less(({ const Value t201458[] = {Value((num(y02_91877) - num(y_91871)))}; call(G.abs10_3952, undefined, t201458, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_91872 = Jmin(Jmin(a2_91872, num(x02_91876)), num(x12_91878)));
(void)(b_91873 = Jmax(Jmax(b_91873, num(x02_91876)), num(x12_91878)));
}
}
continue;
}
}
double t_91880 = ({ double t201459 = (num(y_91871) - num(y02_91877)); (t201459 / (num(y12_91879) - num(y02_91877))); });
if (((t_91880 < 0.0) || (t_91880 > 1.0))) {
continue;
}
Value x_91881 = add(x02_91876, Value(((num(x12_91878) - num(x02_91876)) * t_91880)));
(void)(a2_91872 = Jmin(a2_91872, num(x_91881)));
(void)(b_91873 = Jmax(b_91873, num(x_91881)));
}
} }
return (({ double t201460 = a2_91872; (t201460 > b_91873); }) ? null : listed({Value(a2_91872), Value(b_91873)}));
}
// hips 115217
Value w15230(const Call& c) { (void)c;     Value r_91995 = c[0]; Value right2_91996 = c[1]; 
return Value(({ Value t201680 = (truthy(right2_91996) ? get(r_91995, NM(1820), SITE(133619)) : get(r_91995, NM(215), SITE(133620))); less(t201680, Value(Jmin((0.34 * num(get(r_91995, NM(203), SITE(133621)))), 1.7)), 1); }));
}
// mark 116528
Value w15296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_92146 = c[0]; Value x_92147 = c[1]; Value dark5_92148 = c[2]; Value kind3_92149 = c[3]; 
Value M7_92150 = get(self, NM(1379), SITE(133803)); Value A3_92151 = get(self, NM(1497), SITE(133804)); Value z_92152 = get(self, NM(139), SITE(133805)); bool on13_92153 = (less(n3_92146, Value(0.0), 3) && ({ Value t201929 = element(M7_92150, ((num(n3_92146) * 4.0) + 3.0)); equal(t201929, add(kind3_92149, Value(1.0))); })); bool k_92154 = (std::fabs((num(z_92152) - num(element(A3_92151, ((num(n3_92146) * 2.0) + 1.0))))) < 0.8);
if (((((on13_92153 && (std::fabs((num(element(M7_92150, ((num(n3_92146) * 4.0) + 2.0))) - num(dark5_92148))) < 0.12)) && less(x_92147, Value((num(element(M7_92150, ((num(n3_92146) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_92147) - num(element(M7_92150, ((num(n3_92146) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_92152) - num(element(A3_92151, (num(n3_92146) * 2.0))))) < 0.12))) {
{
if (less(x_92147, element(M7_92150, ((num(n3_92146) * 4.0) + 1.0)), 1)) {
(void)({ const Value t201930 = z_92152; put(A3_92151, Value(((num(n3_92146) * 2.0) + 1.0)), t201930); t201930; });
}
(void)({ double t201932 = ((num(n3_92146) * 4.0) + 1.0); ({ const double t201931 = Jmax(num(element(M7_92150, ((num(n3_92146) * 4.0) + 1.0))), num(x_92147)); put(M7_92150, Value(t201932), Value(t201931)); t201931; }); });
return n3_92146;
}
}
bool go4_92155 = ((on13_92153 && k_92154) && ((num(x_92147) - num(element(M7_92150, ((num(n3_92146) * 4.0) + 1.0)))) < 6.0)); Value from3_92156 = (go4_92155 ? element(M7_92150, ((num(n3_92146) * 4.0) + 1.0)) : Value((num(x_92147) - 0.12))); Value was_92157 = (go4_92155 ? element(A3_92151, ((num(n3_92146) * 2.0) + 1.0)) : z_92152);
(void)(n3_92146 = get(self, NM(1), SITE(133806)));
(void)({ const double t201934 = ({ Value t201933 = add(get(self, NM(1), SITE(133807)), Value(1.0)); Jmod(num(t201933), G.NM3_4026); }); set(self, NM(1), Value(t201934), SITE(133808)); t201934; });
(void)({ const Value t201935 = from3_92156; put(M7_92150, Value((num(n3_92146) * 4.0)), t201935); t201935; });
(void)({ const Value t201936 = x_92147; put(M7_92150, Value(((num(n3_92146) * 4.0) + 1.0)), t201936); t201936; });
(void)({ const Value t201937 = dark5_92148; put(M7_92150, Value(((num(n3_92146) * 4.0) + 2.0)), t201937); t201937; });
(void)({ double t201939 = ((num(n3_92146) * 4.0) + 3.0); ({ const Value t201938 = add(kind3_92149, Value(1.0)); put(M7_92150, Value(t201939), t201938); t201938; }); });
(void)({ const Value t201940 = was_92157; put(A3_92151, Value((num(n3_92146) * 2.0)), t201940); t201940; });
(void)({ const Value t201941 = z_92152; put(A3_92151, Value(((num(n3_92146) * 2.0) + 1.0)), t201941); t201941; });
return n3_92146;
}
// over 116913
Value w15305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92223 = c[0]; 
return Value(({ Value t202270 = ({ const Value t202269 = get(q2_92223, NM(265), SITE(133992)); truthy(t202269) ? t202269 : Value(0.0); }); Jmin(num(t202270), G.WAY3_4051); }));
}
// function 117903
Value w15334(const Call& c) { (void)c;   const double mid5_92307 = num(c.fn->held_()[0]);  Value K2_92310 = c[0]; 
return f3752(K2_92310, mid5_92307, 1700.0);
}
// free 118240
Value w15362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92382 = c[0]; 
(void)({ const Value t202650 = get(self, NM(339), SITE(134312)); ({ const Value t202651[] = {get(q2_92382, NM(79), SITE(134313))}; invoke(t202650, NM(508), SITE(134314), t202651, uint32_t(1)); }); });
if (truthy(get(q2_92382, NM(3392), SITE(134315)))) {
(void)({ const Value t202652 = get(self, NM(339), SITE(134316)); ({ const Value t202653[] = {get(q2_92382, NM(3392), SITE(134317))}; invoke(t202652, NM(508), SITE(134318), t202653, uint32_t(1)); }); });
}
(void)({ const Value t202654 = get(self, NM(339), SITE(134319)); ({ const Value t202655[] = {get(q2_92382, NM(456), SITE(134320))}; invoke(t202654, NM(508), SITE(134321), t202655, uint32_t(1)); }); });
(void)({ const Value t202656 = get(self, NM(339), SITE(134322)); ({ const Value t202657[] = {get(q2_92382, NM(2576), SITE(134323))}; invoke(t202656, NM(508), SITE(134324), t202657, uint32_t(1)); }); });
(void)({ const Value t202658 = get(self, NM(339), SITE(134325)); ({ const Value t202659[] = {get(q2_92382, NM(250), SITE(134326))}; invoke(t202658, NM(508), SITE(134327), t202659, uint32_t(1)); }); });
(void)({ const Value t202660 = get(self, NM(339), SITE(134328)); ({ const Value t202661[] = {get(q2_92382, NM(1010), SITE(134329))}; invoke(t202660, NM(508), SITE(134330), t202661, uint32_t(1)); }); });
(void)({ const Value t202662 = get(self, NM(339), SITE(134331)); ({ const Value t202663[] = {get(q2_92382, NM(1441), SITE(134332))}; invoke(t202662, NM(508), SITE(134333), t202663, uint32_t(1)); }); });
for (Walk t202664(get(q2_92382, NM(418), SITE(134334))); t202664.next();) { Value i_92383 = t202664.now();
{
(void)({ const Value t202665 = get(self, NM(339), SITE(134335)); ({ const Value t202666[] = {get(i_92383, NM(265), SITE(134336))}; invoke(t202665, NM(508), SITE(134337), t202666, uint32_t(1)); }); });
(void)({ const Value t202667 = get(self, NM(339), SITE(134338)); ({ const Value t202668[] = {get(i_92383, NM(482), SITE(134339))}; invoke(t202667, NM(508), SITE(134340), t202668, uint32_t(1)); }); });
(void)({ const Value t202669 = get(self, NM(339), SITE(134341)); ({ const Value t202670[] = {get(i_92383, NM(283), SITE(134342))}; invoke(t202669, NM(508), SITE(134343), t202670, uint32_t(1)); }); });
(void)({ const Value t202671 = get(self, NM(339), SITE(134344)); ({ const Value t202672[] = {get(i_92383, NM(595), SITE(134345))}; invoke(t202671, NM(508), SITE(134346), t202672, uint32_t(1)); }); });
(void)({ Value t202674; t202674 = ({ const Value t202675 = get(i_92383, NM(1794), SITE(134347)); if (t202675.none()) goto L202673; invoke(t202675, NM(508), SITE(134348), nullptr, uint32_t(0)); }); L202673: t202674; });
}
}
(void)({ Value t202677; t202677 = ({ const Value t202678 = get(self, NM(351), SITE(134349)); if (t202678.none()) goto L202676; ({ const Value t202679[] = {q2_92382}; invoke(t202678, NM(1102), SITE(134350), t202679, uint32_t(1)); }); }); L202676: t202677; });
(void)({ const bool t202680 = true; set(q2_92382, NM(1097), Value(t202680), SITE(134351)); t202680; });
return undefined;
}
// function 118302
Value w15371(const Call& c) { (void)c;   const Value l_92409 = c.fn->held_()[0]; const Value X_92406 = c.fn->held_()[1]; const Value z_92407 = c.fn->held_()[2];   
return ({ const Value t202761 = l_92409; ({ const Value t202762[] = {X_92406, z_92407}; invoke(t202761, NM(54), SITE(134406), t202762, uint32_t(2)); }); });
}
// function 118727
Value w15423(const Call& c) { (void)c;   const double q2_92793 = num(c.fn->held_()[0]);  Value v_92795 = c[0]; 
return Value((num(v_92795) * q2_92793));
}
// function 118745
Value w15425(const Call& c) { (void)c;     Value q2_92804 = c[0]; 
return Value((!truthy(get(q2_92804, NM(399), SITE(134975))) && less(get(q2_92804, NM(489), SITE(134976)), Value(14.0), 1)));
}
// function 119579
Value w15586(const Call& c) { (void)c;   const Value X_93613 = c.fn->held_()[0];  Value q3_93636 = c[0]; 
return Value((equal(get(q3_93636, NM(57), SITE(136422)), TX(678)) && (({ double t205159 = std::fabs((num(X_93613) - num(get(q3_93636, NM(78), SITE(136423))))); Jmin(t205159, std::fabs((num(X_93613) - num(get(q3_93636, NM(76), SITE(136424)))))); }) < 36.0)));
}
// function 122777
Value w15848(const Call& c) { (void)c;     Value q2_95083 = c[0]; 
return ({ const Value t208284 = q2_95083; ({ const Value t208285[] = {TX(1)}; invoke(t208284, NM(17), SITE(139321), t208285, uint32_t(1)); }); });
}
// lid 123200
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95158 = c[0]; 
(void)({ const Value t208536 = P15_95158; ({ const Value t208537[] = {({ const Value t208538[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4225, undefined, t208538, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.4), TX(293), Value(0.6)}), listed({Value(1.0), TX(293), Value(0.15)})})}; invoke(t208536, NM(266), SITE(139405), t208537, uint32_t(4)); }); });
return undefined;
}
// function 124068
Value w15939(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95325 = c.fn->held_()[0];   
return ({ const Value t209535 = P15_95325; ({ const Value t209536[] = {({ const Value t209537[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx3_4223, undefined, t209537, uint32_t(4)); }), TX(246), Value(0.34)}; invoke(t209535, NM(202), SITE(139697), t209536, uint32_t(3)); }); });
}
// back 124101
Value w15941(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95330 = c[0]; 
Value g_95331 = ({ const Value t209541[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_4225, undefined, t209541, uint32_t(7)); });
(void)({ const Value t209542[] = {P15_95330, g_95331, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_4266, undefined, t209542, uint32_t(5)); });
(void)({ const Value t209543 = P15_95330; ({ const Value t209544[] = {({ const Value t209545[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_4225, undefined, t209545, uint32_t(5)); }), Value(0.8), TX(2629), Value(0.7)}; invoke(t209543, NM(204), SITE(139699), t209544, uint32_t(4)); }); });
(void)({ const Value t209546[] = {P15_95330, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_4286, undefined, t209546, uint32_t(6)); });
(void)({ const Value t209547[] = {P15_95330, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_4286, undefined, t209547, uint32_t(6)); });
(void)({ const Value t209548 = P15_95330; ({ const Value t209549[] = {TX(9326), Value(0.5), TX(2629), Value(0.4)}; invoke(t209548, NM(204), SITE(139700), t209549, uint32_t(4)); }); });
(void)({ const Value t209550 = P15_95330; ({ const Value t209551[] = {({ const Value t209552[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_4225, undefined, t209552, uint32_t(5)); }), TX(371), Value(0.7)}; invoke(t209550, NM(202), SITE(139701), t209551, uint32_t(3)); }); });
(void)({ const Value t209553[] = {P15_95330, Value(143.0), TX(2650)}; call(G.plate5_7767, undefined, t209553, uint32_t(3)); });
(void)({ const Value t209554[] = {P15_95330, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(9327), Value(true), Value(4.0), TX(2634)}; call(G.lam_7763, undefined, t209554, uint32_t(6)); });
(void)({ const Value t209555[] = {P15_95330, Value(44.0), Value(72.0), TX(403), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7766, undefined, t209555, uint32_t(7)); });
(void)({ const Value t209556 = P15_95330; ({ const Value t209557[] = {({ const Value t209558[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx3_4223, undefined, t209558, uint32_t(5)); }), TX(9213)}; invoke(t209556, NM(127), SITE(139702), t209557, uint32_t(2)); }); });
(void)({ const Value t209559 = P15_95330; ({ const Value t209560[] = {TX(377), ({ const Value t209561[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx3_4223, undefined, t209561, uint32_t(5)); })}; invoke(t209559, NM(287), SITE(139703), t209560, uint32_t(2)); }); });
(void)({ const Value t209562 = P15_95330; ({ const Value t209563[] = {({ const Value t209564[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx3_4223, undefined, t209564, uint32_t(5)); }), TX(46)}; invoke(t209562, NM(127), SITE(139704), t209563, uint32_t(2)); }); });
(void)({ const Value t209565[] = {P15_95330, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_4238, undefined, t209565, uint32_t(4)); });
(void)({ const Value t209566 = P15_95330; ({ const Value t209567[] = {({ const Value t209568[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov3_4224, undefined, t209568, uint32_t(3)); }), TX(246), Value(0.6)}; invoke(t209566, NM(127), SITE(139705), t209567, uint32_t(3)); }); });
return undefined;
}
// first 124238
Value w15950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95342 = c[0]; 
(void)({ const Value t209649 = P15_95342; ({ const Value t209650[] = {({ const Value t209651[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx3_4223, undefined, t209651, uint32_t(5)); }), TX(2672)}; invoke(t209649, NM(202), SITE(139724), t209650, uint32_t(2)); }); });
(void)({ const Value t209652 = P15_95342; ({ const Value t209653[] = {({ const Value t209654[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_4222, undefined, t209654, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t209652, NM(202), SITE(139725), t209653, uint32_t(2)); }); });
for (Walk t209655(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t209655.next();) { Value x_95343 = t209655.now();
(void)({ const Value t209656 = P15_95342; ({ const Value t209657[] = {glue({TX(264), x_95343, TX(9332), ({ const Value t209658[] = {Value((num(x_95343) * 0.3))}; call(G.N4_4220, undefined, t209658, uint32_t(1)); }), TX(9333)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t209656, NM(204), SITE(139726), t209657, uint32_t(4)); }); });
}
(void)({ const Value t209659 = P15_95342; ({ const Value t209660[] = {TX(9334), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t209659, NM(202), SITE(139727), t209660, uint32_t(2)); }); });
(void)({ const Value t209661 = P15_95342; ({ const Value t209662[] = {TX(9334), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t209661, NM(266), SITE(139728), t209662, uint32_t(4)); }); });
return undefined;
}
// nose 124545
Value w15974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95401 = c[0]; 
Value v_95402 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f5051(P15_95401, v_95402, made(SHAPE(745), {Value(0.0), Value(2.6)}));
(void)({ const Value t210068 = P15_95401; ({ const Value t210069[] = {TX(9357), Value(2.4), TX(246), Value(1.0)}; invoke(t210068, NM(204), SITE(139849), t210069, uint32_t(4)); }); });
(void)({ const Value t210070[] = {P15_95401, Value(131.0), Value(108.0)}; call(G.wipe2_4240, undefined, t210070, uint32_t(3)); });
(void)({ const Value t210071 = P15_95401; ({ const Value t210072[] = {({ const Value t210073[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t210073, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t210071, NM(202), SITE(139850), t210072, uint32_t(2)); }); });
(void)({ const Value t210074 = P15_95401; ({ const Value t210075[] = {({ const Value t210076[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx3_4223, undefined, t210076, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t210074, NM(202), SITE(139851), t210075, uint32_t(3)); }); });
for (Walk t210077(listed({Value(80.0), Value(102.0)})); t210077.next();) { Value x_95403 = t210077.now();
{
(void)({ const Value t210078 = P15_95401; ({ const Value t210079[] = {TX(216), ({ const Value t210080[] = {x_95403, Value(86.0), Value(8.6)}; call(G.ov3_4224, undefined, t210080, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t210078, NM(287), SITE(139852), t210079, uint32_t(3)); }); });
(void)({ const Value t210081 = P15_95401; ({ const Value t210082[] = {({ const Value t210083[] = {x_95403, Value(86.0), Value(9.4)}; call(G.ov3_4224, undefined, t210083, uint32_t(3)); }), Value(1.6), TX(378), Value(0.9)}; invoke(t210081, NM(579), SITE(139853), t210082, uint32_t(4)); }); });
}
}
(void)({ const Value t210084 = P15_95401; ({ const Value t210085[] = {TX(1999), ({ const Value t210086[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx3_4223, undefined, t210086, uint32_t(5)); })}; invoke(t210084, NM(287), SITE(139854), t210085, uint32_t(2)); }); });
(void)({ const Value t210087 = P15_95401; ({ const Value t210088[] = {({ const Value t210089[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx3_4223, undefined, t210089, uint32_t(5)); }), TX(246), Value(0.1)}; invoke(t210087, NM(127), SITE(139855), t210088, uint32_t(3)); }); });
(void)({ const Value t210090[] = {P15_95401, ({ const Value t210091[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx3_4223, undefined, t210091, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_4248, undefined, t210090, uint32_t(4)); });
(void)({ const Value t210092[] = {P15_95401, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_4247, undefined, t210092, uint32_t(6)); });
(void)({ const Value t210093[] = {P15_95401, Value(38.0), Value(62.0), TX(2634), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_7766, undefined, t210093, uint32_t(7)); });
(void)({ const Value t210094 = P15_95401; ({ const Value t210095[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t210094, NM(670), SITE(139856), t210095, uint32_t(4)); }); });
(void)({ const Value t210096 = P15_95401; ({ const Value t210097[] = {({ const Value t210098[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx3_4223, undefined, t210098, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t210096, NM(202), SITE(139857), t210097, uint32_t(2)); }); });
(void)({ const Value t210099 = P15_95401; ({ const Value t210100[] = {({ const Value t210101[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx3_4223, undefined, t210101, uint32_t(5)); }), TX(380)}; invoke(t210099, NM(127), SITE(139858), t210100, uint32_t(2)); }); });
return undefined;
}
// over 125982
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95665 = c[0]; Value back6_95666 = c[1]; 
if (!truthy(back6_95666)) {
return undefined;
}
for (Walk t211435(listed({Value(34.0)})); t211435.next();) { Value x_95667 = t211435.now();
{
(void)({ const Value t211436 = P15_95665; ({ const Value t211437[] = {glue({TX(264), x_95667, TX(9432), x_95667, TX(9433)}), Value(3.0), TX(2672), Value(1.0)}; invoke(t211436, NM(579), SITE(140257), t211437, uint32_t(4)); }); });
(void)({ const Value t211438 = P15_95665; ({ const Value t211439[] = {glue({TX(264), add(x_95667, Value(1.0)), TX(9432), add(x_95667, Value(1.0)), TX(9433)}), Value(0.8), TX(246), Value(0.4)}; invoke(t211438, NM(579), SITE(140258), t211439, uint32_t(4)); }); });
}
}
(void)({ const Value t211440 = P15_95665; ({ const Value t211441[] = {({ const Value t211442[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx3_4223, undefined, t211442, uint32_t(5)); }), TX(2672)}; invoke(t211440, NM(202), SITE(140259), t211441, uint32_t(2)); }); });
(void)({ const Value t211443 = P15_95665; ({ const Value t211444[] = {({ const Value t211445[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx3_4223, undefined, t211445, uint32_t(5)); }), TX(2656)}; invoke(t211443, NM(202), SITE(140260), t211444, uint32_t(2)); }); });
for (Walk t211446(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t211446.next();) { const Value t211447 = listOf(t211446.now()); Value dx_95668 = element(t211447, 0.0); Value y_95669 = element(t211447, 1.0); Value c2_95670 = element(t211447, 2.0);
{
for (Walk t211448(listed({add(Value((-52.0)), dx_95668), add(Value(52.0), dx_95668)})); t211448.next();) { Value x_95672 = t211448.now();
{
(void)({ const Value t211449 = P15_95665; ({ const Value t211450[] = {({ const Value t211451[] = {x_95672, add(y_95669, Value(33.0)), Value(32.0)}; call(G.ov3_4224, undefined, t211451, uint32_t(3)); }), Value(2.4), TX(2674), Value(1.0)}; invoke(t211449, NM(204), SITE(140261), t211450, uint32_t(4)); }); });
(void)({ const Value t211452 = P15_95665; ({ const Value t211453[] = {({ const Value t211454[] = {x_95672, add(y_95669, Value(33.0)), Value(29.6)}; call(G.ov3_4224, undefined, t211454, uint32_t(3)); }), Value(0.8), TX(2672), Value(0.7)}; invoke(t211452, NM(204), SITE(140262), t211453, uint32_t(4)); }); });
(void)({ const Value t211455 = P15_95665; ({ const Value t211456[] = {({ const Value t211457[] = {x_95672, add(y_95669, Value(33.0)), Value(2.6)}; call(G.ov3_4224, undefined, t211457, uint32_t(3)); }), TX(2655)}; invoke(t211455, NM(202), SITE(140263), t211456, uint32_t(2)); }); });
{ double i_95673 = 0.0;
for (; (i_95673 < 9.0); (i_95673 = (i_95673 + 1.0))) {
(void)({ const Value t211459 = P15_95665; ({ const Value t211460[] = {glue({TX(264), x_95672, TX(1), add(y_95669, Value(33.0)), TX(245), ({ const Value t211461[] = {add(x_95672, Value((29.0 * std::cos((i_95673 * 0.698)))))}; call(G.N4_4220, undefined, t211461, uint32_t(1)); }), TX(1), ({ const Value t211462[] = {({ Value t211463 = add(y_95669, Value(33.0)); add(t211463, Value((29.0 * std::sin((i_95673 * 0.698))))); })}; call(G.N4_4220, undefined, t211462, uint32_t(1)); })}), Value(0.25), TX(2672), Value(0.5)}; invoke(t211459, NM(204), SITE(140264), t211460, uint32_t(4)); }); });
} }
}
}
Value L5_95671 = Value(function(w16089, "L5", 0, {P15_95665, dx_95668, y_95669, c2_95670}, 2));
(void)({ const Value t211464[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L5_95671, undefined, t211464, uint32_t(4)); });
(void)({ const Value t211465[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L5_95671, undefined, t211465, uint32_t(3)); });
(void)({ const Value t211466[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L5_95671, undefined, t211466, uint32_t(3)); });
(void)({ const Value t211467 = P15_95665; ({ const Value t211468[] = {glue({TX(264), add(Value(33.0), dx_95668), TX(1), add(y_95669, Value(86.0)), TX(245), add(Value(42.0), dx_95668), TX(1), add(y_95669, Value(90.0))}), Value(2.4), TX(2634), Value(1.0)}; invoke(t211467, NM(204), SITE(140265), t211468, uint32_t(4)); }); });
(void)({ const Value t211469 = P15_95665; ({ const Value t211470[] = {({ const Value t211471[] = {add(Value((-31.0)), dx_95668), add(y_95669, Value(78.0)), add(Value((-12.0)), dx_95668), add(y_95669, Value(82.0)), Value(1.6)}; call(G.bx3_4223, undefined, t211471, uint32_t(5)); }), TX(2634)}; invoke(t211469, NM(202), SITE(140266), t211470, uint32_t(2)); }); });
(void)({ const Value t211472 = P15_95665; ({ const Value t211473[] = {glue({TX(264), add(Value((-20.0)), dx_95668), TX(1), add(y_95669, Value(74.0)), TX(245), add(Value((-21.0)), dx_95668), TX(1), add(y_95669, Value(79.0))}), Value(2.2), TX(2672), Value(1.0)}; invoke(t211472, NM(204), SITE(140267), t211473, uint32_t(4)); }); });
(void)({ const Value t211474 = P15_95665; ({ const Value t211475[] = {({ const Value t211476[] = {add(Value((-10.0)), dx_95668), add(y_95669, Value(30.0)), Value(8.0)}; call(G.ov3_4224, undefined, t211476, uint32_t(3)); }), Value(2.0), TX(2655), Value(1.0)}; invoke(t211474, NM(204), SITE(140268), t211475, uint32_t(4)); }); });
}
}
(void)f5072(P15_95665);
return undefined;
}
// nose 126133
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95690 = c[0]; 
(void)({ Value t211611 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f5051(P15_95690, t211611, made(SHAPE(745), {Value(0.0), Value(2.6)})); });
(void)({ const Value t211612 = P15_95690; ({ const Value t211613[] = {TX(9442), Value(1.4), TX(246), Value(0.9)}; invoke(t211612, NM(204), SITE(140311), t211613, uint32_t(4)); }); });
(void)({ const Value t211614 = P15_95690; ({ const Value t211615[] = {({ const Value t211616[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx3_4223, undefined, t211616, uint32_t(5)); }), TX(246)}; invoke(t211614, NM(127), SITE(140312), t211615, uint32_t(2)); }); });
(void)({ const Value t211617 = P15_95690; ({ const Value t211618[] = {({ const Value t211619[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx3_4223, undefined, t211619, uint32_t(5)); }), TX(1705), Value(0.8)}; invoke(t211617, NM(127), SITE(140313), t211618, uint32_t(3)); }); });
(void)f5075(P15_95690);
(void)f5074(P15_95690, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t211620 = P15_95690; ({ const Value t211621[] = {({ const Value t211622[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx3_4223, undefined, t211622, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t211620, NM(202), SITE(140314), t211621, uint32_t(2)); }); });
(void)({ const Value t211623 = P15_95690; ({ const Value t211624[] = {({ const Value t211625[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx3_4223, undefined, t211625, uint32_t(5)); }), TX(403)}; invoke(t211623, NM(127), SITE(140315), t211624, uint32_t(2)); }); });
Value h4_95691 = ({ const Value t211626[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_4222, undefined, t211626, uint32_t(6)); });
(void)({ const Value t211627 = P15_95690; ({ const Value t211628[] = {h4_95691, TX(403)}; invoke(t211627, NM(202), SITE(140316), t211628, uint32_t(2)); }); });
(void)({ const Value t211629 = P15_95690; ({ const Value t211630[] = {h4_95691, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_4231, Value(0.4)}), listed({Value(0.4), G.SH_4231, Value(0.0)}), listed({Value(0.8), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.26)})})}; invoke(t211629, NM(266), SITE(140317), t211630, uint32_t(4)); }); });
(void)({ const Value t211631 = P15_95690; ({ const Value t211632[] = {h4_95691, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_4231, Value(0.4)}), listed({Value(0.2), G.SH_4231, Value(0.0)}), listed({Value(0.8), G.SH_4231, Value(0.0)}), listed({Value(1.0), G.SH_4231, Value(0.4)})})}; invoke(t211631, NM(1922), SITE(140318), t211632, uint32_t(4)); }); });
(void)({ const Value t211633 = P15_95690; ({ const Value t211634[] = {h4_95691, Value(0.6), TX(2629), Value(0.7)}; invoke(t211633, NM(204), SITE(140319), t211634, uint32_t(4)); }); });
Value g_95692 = ({ const Value t211635[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_4225, undefined, t211635, uint32_t(5)); });
(void)({ const Value t211636[] = {P15_95690, g_95692, Value(82.0), Value(144.0)}; call(G.hole2_4248, undefined, t211636, uint32_t(4)); });
(void)({ const Value t211637[] = {P15_95690, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2656), Value(0.6), Value(0.9)}; call(G.slats_4247, undefined, t211637, uint32_t(9)); });
(void)({ const Value t211638 = P15_95690; ({ const Value t211639[] = {g_95692, Value(0.7), TX(246), Value(0.7)}; invoke(t211638, NM(204), SITE(140320), t211639, uint32_t(4)); }); });
(void)f5033(P15_95690, ({ const Value t211640[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_4222, undefined, t211640, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t211641 = P15_95690; ({ const Value t211642[] = {TX(1999), ({ const Value t211643[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx3_4223, undefined, t211643, uint32_t(5)); })}; invoke(t211641, NM(287), SITE(140321), t211642, uint32_t(2)); }); });
Value w_95693 = ({ const Value t211644[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx3_4223, undefined, t211644, uint32_t(5)); });
(void)({ const Value t211645 = P15_95690; ({ const Value t211646[] = {w_95693, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t211645, NM(202), SITE(140322), t211646, uint32_t(2)); }); });
{ double x_95694 = (-24.0);
for (; (x_95694 < 30.0); (void)(x_95694 = (x_95694 + 8.0))) {
(void)({ const Value t211648 = P15_95690; ({ const Value t211649[] = {glue({TX(264), Value(x_95694), TX(9443), Value(x_95694), TX(9444)}), Value(0.9), TX(246), Value(0.6)}; invoke(t211648, NM(204), SITE(140323), t211649, uint32_t(4)); }); });
} }
(void)({ const Value t211650 = P15_95690; ({ const Value t211651[] = {w_95693, Value(0.6), TX(246), Value(0.7)}; invoke(t211650, NM(204), SITE(140324), t211651, uint32_t(4)); }); });
(void)({ const Value t211652 = P15_95690; ({ const Value t211653[] = {({ const Value t211654[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx3_4223, undefined, t211654, uint32_t(5)); }), TX(2634)}; invoke(t211652, NM(202), SITE(140325), t211653, uint32_t(2)); }); });
(void)({ const Value t211655 = P15_95690; ({ const Value t211656[] = {({ const Value t211657[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx3_4223, undefined, t211657, uint32_t(5)); }), TX(2656)}; invoke(t211655, NM(202), SITE(140326), t211656, uint32_t(2)); }); });
(void)({ const Value t211658[] = {P15_95690, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_4268, undefined, t211658, uint32_t(7)); });
return undefined;
}
// g 127227
Value f16174(Value P15_95914, Value e_95916, Value back6_95915) { Globals& G = *now_; 
(void)({ const Value t212958 = P15_95914; ({ const Value t212959[] = {e_95916, (truthy(back6_95915) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t212958, NM(202), SITE(140811), t212959, uint32_t(2)); }); });
(void)({ const Value t212960 = P15_95914; ({ const Value t212961[] = {e_95916, Value(183.0), Value(245.0), (truthy(back6_95915) ? listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.1)})}) : listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(267), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.4)})}))}; invoke(t212960, NM(266), SITE(140812), t212961, uint32_t(4)); }); });
for (Walk t212962(listed({Value(0.7), Value(0.4)})); t212962.next();) { Value q2_95918 = t212962.now();
(void)({ const Value t212963 = P15_95914; ({ const Value t212964[] = {({ const Value t212965[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_95918))), Value((31.0 * num(q2_95918)))}; call(G.ov3_4224, undefined, t212965, uint32_t(4)); }), Value(0.4), TX(246), Value(0.4)}; invoke(t212963, NM(204), SITE(140813), t212964, uint32_t(4)); }); });
}
{ double i_95919 = 0.0;
for (; (i_95919 < 6.0); (i_95919 = (i_95919 + 1.0))) {
(void)({ const Value t212967 = P15_95914; ({ const Value t212968[] = {glue({TX(9530), ({ const Value t212969[] = {Value(((-50.0) + (33.0 * std::cos((i_95919 * 1.047)))))}; call(G.N4_4220, undefined, t212969, uint32_t(1)); }), TX(1), ({ const Value t212970[] = {Value((214.0 + (31.0 * std::sin((i_95919 * 1.047)))))}; call(G.N4_4220, undefined, t212970, uint32_t(1)); })}), Value(0.4), TX(246), Value(0.4)}; invoke(t212967, NM(204), SITE(140814), t212968, uint32_t(4)); }); });
} }
(void)({ const Value t212971 = P15_95914; ({ const Value t212972[] = {e_95916, Value(0.8), TX(246), Value(0.7)}; invoke(t212971, NM(204), SITE(140815), t212972, uint32_t(4)); }); });
return undefined;
}
// lid 127278
Value w16177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95927 = c[0]; 
(void)f5082(P15_95927);
(void)({ const Value t213011 = P15_95927; ({ const Value t213012[] = {({ const Value t213013[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_4223, undefined, t213013, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t213011, NM(202), SITE(140828), t213012, uint32_t(3)); }); });
return undefined;
}
// front 130595
Value w16347(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96849 = c[0]; 
(void)({ const Value t219339 = P15_96849; ({ const Value t219340[] = {({ const Value t219341[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box7_4384, undefined, t219341, uint32_t(4)); }), TX(246)}; invoke(t219339, NM(202), SITE(142977), t219340, uint32_t(2)); }); });
(void)({ const Value t219342 = P15_96849; ({ const Value t219343[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t219342, NM(754), SITE(142978), t219343, uint32_t(3)); }); });
(void)({ const Value t219344 = P15_96849; ({ const Value t219345[] = {({ const Value t219346[] = {G.E56f_4413}; call(G.half2_4379, undefined, t219346, uint32_t(1)); }), TX(403)}; invoke(t219344, NM(202), SITE(142979), t219345, uint32_t(2)); }); });
(void)({ const Value t219347[] = {P15_96849, ({ const Value t219348[] = {TX(10682)}; call(G.half2_4379, undefined, t219348, uint32_t(1)); }), ({ const Value t219349[] = {TX(10683)}; call(G.half2_4379, undefined, t219349, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane6_4388, undefined, t219347, uint32_t(5)); });
(void)({ const Value t219350 = P15_96849; ({ const Value t219351[] = {({ const Value t219352[] = {TX(10684)}; call(G.shut_4381, undefined, t219352, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t219350, NM(127), SITE(142980), t219351, uint32_t(3)); }); });
(void)({ const Value t219353 = P15_96849; ({ const Value t219354[] = {({ const Value t219355[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_4384, undefined, t219355, uint32_t(5)); }), TX(246), Value(0.85)}; invoke(t219353, NM(202), SITE(142981), t219354, uint32_t(3)); }); });
Value b_96850 = ({ const Value t219356[] = {TX(10685)}; call(G.half2_4379, undefined, t219356, uint32_t(1)); });
(void)({ const Value t219357 = P15_96849; ({ const Value t219358[] = {b_96850}; invoke(t219357, NM(202), SITE(142982), t219358, uint32_t(1)); }); });
(void)({ const Value t219359 = P15_96849; ({ const Value t219360[] = {b_96850, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1913), Value(0.85)}), listed({Value(0.18), TX(1913), Value(0.42)}), listed({Value(0.4), TX(1913), Value(0.04)}), listed({Value(0.62), TX(293), Value(0.05)}), listed({Value(0.66), TX(293), Value(0.4)}), listed({Value(0.86), TX(293), Value(0.22)}), listed({Value(1.0), TX(293), Value(0.02)})})}; invoke(t219359, NM(266), SITE(142983), t219360, uint32_t(4)); }); });
(void)({ const Value t219361 = P15_96849; ({ const Value t219362[] = {b_96850, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.09), TX(1913), Value(0.2)}), listed({Value(0.2), TX(1913), Value(0.0)}), listed({Value(0.8), TX(1913), Value(0.0)}), listed({Value(0.91), TX(1913), Value(0.2)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; invoke(t219361, NM(1922), SITE(142984), t219362, uint32_t(4)); }); });
(void)({ const Value t219363 = P15_96849; ({ const Value t219364[] = {({ const Value t219365[] = {TX(10686)}; call(G.half2_4379, undefined, t219365, uint32_t(1)); }), TX(246), Value(0.85)}; invoke(t219363, NM(202), SITE(142985), t219364, uint32_t(3)); }); });
(void)({ const Value t219366 = P15_96849; ({ const Value t219367[] = {({ const Value t219368[] = {TX(10687)}; call(G.run4_4382, undefined, t219368, uint32_t(1)); }), Value(0.9), TX(246), Value(0.9)}; invoke(t219366, NM(579), SITE(142986), t219367, uint32_t(4)); }); });
(void)({ const Value t219369 = P15_96849; ({ const Value t219370[] = {({ const Value t219371[] = {TX(10688)}; call(G.arch2_4380, undefined, t219371, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t219369, NM(204), SITE(142987), t219370, uint32_t(4)); }); });
(void)({ const Value t219372 = P15_96849; ({ const Value t219373[] = {({ const Value t219374[] = {TX(10689)}; call(G.run4_4382, undefined, t219374, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.75)}; invoke(t219372, NM(579), SITE(142988), t219373, uint32_t(4)); }); });
(void)({ const Value t219375 = P15_96849; ({ const Value t219376[] = {({ const Value t219377[] = {TX(10690)}; call(G.run4_4382, undefined, t219377, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.28)}; invoke(t219375, NM(579), SITE(142989), t219376, uint32_t(4)); }); });
(void)({ const Value t219378 = P15_96849; ({ const Value t219379[] = {({ const Value t219380[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov4_4383, undefined, t219380, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.5), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t219378, NM(266), SITE(142990), t219379, uint32_t(4)); }); });
Value lid6_96851 = ({ const Value t219381[] = {TX(10691)}; call(G.shut_4381, undefined, t219381, uint32_t(1)); });
(void)({ const Value t219382 = P15_96849; ({ const Value t219383[] = {lid6_96851, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(293), Value(0.16)}), listed({Value(1.0), TX(293), Value(0.02)})})}; invoke(t219382, NM(1923), SITE(142991), t219383, uint32_t(4)); }); });
(void)({ const Value t219384 = P15_96849; ({ const Value t219385[] = {lid6_96851, Value(0.5), TX(2629), Value(0.75)}; invoke(t219384, NM(579), SITE(142992), t219385, uint32_t(4)); }); });
if (truthy(({ const Value t219386[] = {P15_96849}; call(G.LIT4_4394, undefined, t219386, uint32_t(1)); }))) {
{
(void)({ const Value t219387 = P15_96849; ({ const Value t219388[] = {({ const Value t219389[] = {TX(10692)}; call(G.shut_4381, undefined, t219389, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(371)}), listed({Value(0.7), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t219387, NM(1923), SITE(142993), t219388, uint32_t(4)); }); });
(void)({ const Value t219390 = P15_96849; ({ const Value t219391[] = {({ const Value t219392[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov4_4383, undefined, t219392, uint32_t(3)); }), TX(246)}; invoke(t219390, NM(127), SITE(142994), t219391, uint32_t(2)); }); });
(void)({ const Value t219393 = P15_96849; ({ const Value t219394[] = {TX(216), ({ const Value t219395[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov4_4383, undefined, t219395, uint32_t(3)); })}; invoke(t219393, NM(287), SITE(142995), t219394, uint32_t(2)); }); });
}
} else {
(void)({ Value t219397; t219397 = ({ const Value t219398 = get(get(P15_96849, NM(143), SITE(142996)), NM(516), SITE(142997)); if (t219398.none()) goto L219396; ({ const Value t219399[] = {made(SHAPE(2254), {TX(216), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t219398, NM(2), SITE(142998), t219399, uint32_t(1)); }); }); L219396: t219397; });
}
(void)({ const Value t219400 = P15_96849; ({ const Value t219401[] = {({ const Value t219402[] = {TX(10693)}; call(G.arch2_4380, undefined, t219402, uint32_t(1)); }), Value(0.6), TX(2629), Value(0.8)}; invoke(t219400, NM(204), SITE(142999), t219401, uint32_t(4)); }); });
(void)({ const Value t219403 = P15_96849; ({ const Value t219404[] = {({ const Value t219405[] = {TX(10694)}; call(G.half2_4379, undefined, t219405, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(371), Value(0.12)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t219403, NM(266), SITE(143000), t219404, uint32_t(4)); }); });
Value lamp8_96852 = TX(10695);
(void)({ const Value t219406 = P15_96849; ({ const Value t219407[] = {({ const Value t219408[] = {TX(10696)}; call(G.shut_4381, undefined, t219408, uint32_t(1)); }), TX(246), Value(0.8)}; invoke(t219406, NM(127), SITE(143001), t219407, uint32_t(3)); }); });
(void)({ const Value t219409 = P15_96849; ({ const Value t219410[] = {TX(1999), ({ const Value t219411[] = {lamp8_96852}; call(G.shut_4381, undefined, t219411, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t219409, NM(287), SITE(143002), t219410, uint32_t(3)); }); });
(void)({ const Value t219412 = P15_96849; ({ const Value t219413[] = {TX(9215), ({ const Value t219414[] = {TX(10697)}; call(G.shut_4381, undefined, t219414, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t219412, NM(287), SITE(143003), t219413, uint32_t(3)); }); });
for (Walk t219415(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t219415.next();) { Value x_96853 = t219415.now();
(void)({ const Value t219416 = P15_96849; ({ const Value t219417[] = {glue({TX(264), x_96853, TX(10698)}), Value(0.3), TX(2656), Value(0.5)}; invoke(t219416, NM(579), SITE(143004), t219417, uint32_t(4)); }); });
}
(void)({ const Value t219418 = P15_96849; ({ const Value t219419[] = {({ const Value t219420[] = {TX(10699)}; call(G.half2_4379, undefined, t219420, uint32_t(1)); }), TX(246)}; invoke(t219418, NM(202), SITE(143005), t219419, uint32_t(2)); }); });
(void)({ const Value t219421 = P15_96849; ({ const Value t219422[] = {({ const Value t219423[] = {TX(10700)}; call(G.half2_4379, undefined, t219423, uint32_t(1)); }), TX(2634)}; invoke(t219421, NM(202), SITE(143006), t219422, uint32_t(2)); }); });
(void)({ const Value t219424 = P15_96849; ({ const Value t219425[] = {({ const Value t219426[] = {TX(10701)}; call(G.arch2_4380, undefined, t219426, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t219424, NM(204), SITE(143007), t219425, uint32_t(4)); }); });
(void)({ const Value t219427 = P15_96849; ({ const Value t219428[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t219427, NM(670), SITE(143008), t219428, uint32_t(4)); }); });
(void)({ const Value t219429 = P15_96849; ({ const Value t219430[] = {({ const Value t219431[] = {TX(10702)}; call(G.shut_4381, undefined, t219431, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t219429, NM(127), SITE(143009), t219430, uint32_t(2)); }); });
(void)({ const Value t219432 = P15_96849; ({ const Value t219433[] = {({ const Value t219434[] = {TX(10703)}; call(G.run4_4382, undefined, t219434, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.75)}; invoke(t219432, NM(579), SITE(143010), t219433, uint32_t(4)); }); });
return undefined;
}
// sec2 132273
Value w16409(const Call& c) { Globals& G = *now_; (void)c;     Value d_97129 = c[0]; Value n3_97130 = c[1]; 
Value s2_97131 = ({ const Value t222696[] = {d_97129}; call(G.cut2_4429, undefined, t222696, uint32_t(1)); }); Value out10_97132 = Value(array());
{ Value i_97133 = n3_97130;
for (; ({ Value t222698 = i_97133; less(t222698, lengthOf(s2_97131, SITE(144088)), 0); }); (i_97133 = Value((num(i_97133) + 1.0)))) {
{
Value p_97134 = ({ Arr* t222699 = array(2); spread(t222699, ({ const Value t222700 = element(element(s2_97131, (num(i_97133) - 1.0)), 1.0); ({ const Value t222701[] = {Value((-2.0))}; invoke(t222700, NM(232), SITE(144089), t222701, uint32_t(1)); }); })); spread(t222699, element(element(s2_97131, i_97133), 1.0)); Value{t222699}; }); Value c2_97135 = element(element(s2_97131, i_97133), 0.0); double N9_97136 = (equal(c2_97135, TX(2035)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_97132, SITE(144090)))) {
(void)({ const Value t222702 = out10_97132; ({ const Value t222703[] = {listed({element(p_97134, 0.0), element(p_97134, 1.0)})}; invoke(t222702, NM(2), SITE(144091), t222703, uint32_t(1)); }); });
}
{ double k_97137 = 1.0;
for (; (k_97137 <= N9_97136); (k_97137 = (k_97137 + 1.0))) {
{
double t_97138 = (k_97137 / N9_97136); double u_97139 = (1.0 - t_97138); Value w_97140 = (equal(c2_97135, TX(2035)) ? listed({Value(u_97139), Value(t_97138)}) : (equal(c2_97135, TX(480)) ? listed({Value((u_97139 * u_97139)), Value(((2.0 * u_97139) * t_97138)), Value((t_97138 * t_97138))}) : listed({Value(((u_97139 * u_97139) * u_97139)), Value((((3.0 * u_97139) * u_97139) * t_97138)), Value((((3.0 * u_97139) * t_97138) * t_97138)), Value(((t_97138 * t_97138) * t_97138))})));
(void)({ const Value t222705 = out10_97132; ({ const Value t222706[] = {({ const Value t222707 = listed({Value(0.0), Value(1.0)}); ({ const Value t222708[] = {Value(function(w16410, "", 1, {w_97140, p_97134}, 2))}; invoke(t222707, NM(16), SITE(144092), t222708, uint32_t(1)); }); })}; invoke(t222705, NM(2), SITE(144093), t222706, uint32_t(1)); }); });
}
} }
}
} }
return out10_97132;
}
// mirror7 132297
Value w16418(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97177 = c[0]; Value x_97178 = c[1]; Value y_97179 = c[2]; Value t222729 = c[3]; if (t222729.undef()) t222729 = Value(34.0); Value w_97180 = t222729; Value t222730 = c[4]; if (t222730.undef()) t222730 = Value(9.0); Value h4_97181 = t222730; 
(void)(y_97179 = add(y_97179, Value(7.0)));
(void)({ const Value t222731 = P15_97177; ({ const Value t222732[] = {({ const Value t222733[] = {x_97178, add(({ Value t222734 = y_97179; add(t222734, Value((num(h4_97181) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box8_4433, undefined, t222733, uint32_t(4)); }), TX(246)}; invoke(t222731, NM(202), SITE(144101), t222732, uint32_t(2)); }); });
(void)({ const Value t222735 = P15_97177; ({ const Value t222736[] = {({ const Value t222737[] = {x_97178, y_97179, w_97180, h4_97181, Value(3.0)}; call(G.box8_4433, undefined, t222737, uint32_t(5)); }), TX(246)}; invoke(t222735, NM(202), SITE(144102), t222736, uint32_t(2)); }); });
(void)({ const Value t222738 = P15_97177; ({ const Value t222739[] = {({ const Value t222740[] = {x_97178, y_97179, Value((num(w_97180) - 2.4)), Value((num(h4_97181) - 2.4)), Value(2.0)}; call(G.box8_4433, undefined, t222740, uint32_t(5)); }), Value(({ Value t222741 = y_97179; (num(t222741) - (num(h4_97181) / 2.0)); })), ({ Value t222742 = y_97179; add(t222742, Value((num(h4_97181) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t222738, NM(266), SITE(144103), t222739, uint32_t(4)); }); });
return undefined;
}
// dim15 133675
Value f16471(Value d_97471, double y02_97472, double y12_97473, Value s2_97474, Value b_97475, Value P15_97460) { 
return ({ const Value t225107 = P15_97460; const Value t225108 = element(t225107, (truthy(b_97475) ? TX(11151) : TX(294))); ({ const Value t225109[] = {d_97471, Value(y02_97472), Value(y12_97473), ({ const Value t225110 = s2_97474; ({ const Value t225111[] = {Value(function(w16472, "", 1, {}, 2))}; invoke(t225110, NM(16), SITE(145069), t225111, uint32_t(1)); }); })}; call(t225108, t225107, t225109, uint32_t(4)); }); });
}
// bonnet 136478
Value w16595(const Call& c) { (void)c;     Value P15_98242 = c[0]; 
Value N9_98243 = TX(12803);
(void)({ const Value t229836 = P15_98242; ({ const Value t229837[] = {N9_98243, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.55), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t229836, NM(266), SITE(146910), t229837, uint32_t(4)); }); });
(void)({ const Value t229838 = P15_98242; ({ const Value t229839[] = {TX(12804), Value(0.4), TX(2629), Value(0.6)}; invoke(t229838, NM(204), SITE(146911), t229839, uint32_t(4)); }); });
(void)({ const Value t229840 = P15_98242; ({ const Value t229841[] = {TX(12805), Value(0.5), TX(371), Value(0.5)}; invoke(t229840, NM(204), SITE(146912), t229841, uint32_t(4)); }); });
for (Walk t229842(listed({Value(14.6), Value(35.4)})); t229842.next();) { Value x_98244 = t229842.now();
{
Value V5_98245 = glue({TX(264), Value((num(x_98244) - 6.4)), TX(12645), add(x_98244, Value(6.4)), TX(12645), add(x_98244, Value(7.6)), TX(12547), Value((num(x_98244) - 7.6)), TX(12548)});
(void)({ const Value t229843 = P15_98242; ({ const Value t229844[] = {V5_98245, TX(371)}; invoke(t229843, NM(202), SITE(146913), t229844, uint32_t(2)); }); });
(void)({ const Value t229845 = P15_98242; ({ const Value t229846[] = {glue({TX(264), Value((num(x_98244) - 6.0)), TX(12806), add(x_98244, Value(6.0)), TX(12806), add(x_98244, Value(7.0)), TX(12547), Value((num(x_98244) - 7.0)), TX(12548)}), TX(246)}; invoke(t229845, NM(202), SITE(146914), t229846, uint32_t(2)); }); });
}
}
(void)({ const Value t229847 = P15_98242; ({ const Value t229848[] = {TX(12807), TX(246), Value(0.85)}; invoke(t229847, NM(202), SITE(146915), t229848, uint32_t(3)); }); });
(void)({ const Value t229849 = P15_98242; ({ const Value t229850[] = {TX(12808), Value(0.9), TX(246), Value(0.95)}; invoke(t229849, NM(204), SITE(146916), t229850, uint32_t(4)); }); });
return undefined;
}
// dash 137144
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98437 = c[0]; 
Value T6_98438 = TX(13017);
(void)({ const Value t230974 = P15_98437; ({ const Value t230975[] = {T6_98438, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t230974, NM(202), SITE(147358), t230975, uint32_t(2)); }); });
(void)({ const Value t230976 = P15_98437; ({ const Value t230977[] = {TX(13018), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t230976, NM(266), SITE(147359), t230977, uint32_t(4)); }); });
Value B13_98439 = TX(13019);
(void)({ const Value t230978 = P15_98437; ({ const Value t230979[] = {B13_98439, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t230978, NM(266), SITE(147360), t230979, uint32_t(4)); }); });
(void)({ const Value t230980 = P15_98437; ({ const Value t230981[] = {B13_98439, Value(0.4), TX(246), Value(0.9)}; invoke(t230980, NM(204), SITE(147361), t230981, uint32_t(4)); }); });
for (Walk t230982(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t230982.next();) { const Value t230983 = listOf(t230982.now()); Value x_98442 = element(t230983, 0.0); Value w_98443 = element(t230983, 1.0);
{
(void)({ const Value t230984 = P15_98437; ({ const Value t230985[] = {({ const Value t230986[] = {x_98442, Value((-28.0)), w_98443, Value(3.8), Value(0.8)}; call(G.box8_4433, undefined, t230986, uint32_t(5)); }), TX(246)}; invoke(t230984, NM(202), SITE(147362), t230985, uint32_t(2)); }); });
{ double i_98444 = 1.0;
for (; (i_98444 < 6.0); (i_98444 = (i_98444 + 1.0))) {
(void)({ const Value t230988 = P15_98437; ({ const Value t230989[] = {glue({TX(264), Value(({ double t230990 = (num(x_98442) - (num(w_98443) / 2.0)); (t230990 + ((num(w_98443) * i_98444) / 6.0)); })), TX(13020), Value(({ double t230991 = (num(x_98442) - (num(w_98443) / 2.0)); (t230991 + ((num(w_98443) * i_98444) / 6.0)); })), TX(13021)}), Value(0.3), TX(2656), Value(0.6)}; invoke(t230988, NM(204), SITE(147363), t230989, uint32_t(4)); }); });
} }
(void)({ const Value t230992 = P15_98437; ({ const Value t230993[] = {glue({TX(264), Value(((num(x_98442) - (num(w_98443) / 2.0)) + 0.6)), TX(13022), Value((num(add(x_98442, Value((num(w_98443) / 2.0)))) - 0.6)), TX(13023)}), Value(0.35), TX(2672), Value(0.5)}; invoke(t230992, NM(204), SITE(147364), t230993, uint32_t(4)); }); });
}
}
(void)({ const Value t230994 = P15_98437; ({ const Value t230995[] = {({ const Value t230996[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_4432, undefined, t230996, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t230994, NM(202), SITE(147365), t230995, uint32_t(2)); }); });
(void)({ const Value t230997 = P15_98437; ({ const Value t230998[] = {({ const Value t230999[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_4432, undefined, t230999, uint32_t(3)); }), Value(0.5), TX(2672), Value(0.7)}; invoke(t230997, NM(204), SITE(147366), t230998, uint32_t(4)); }); });
(void)({ const Value t231000 = P15_98437; ({ const Value t231001[] = {({ const Value t231002[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box8_4433, undefined, t231002, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t231000, NM(202), SITE(147367), t231001, uint32_t(2)); }); });
(void)({ const Value t231003 = P15_98437; ({ const Value t231004[] = {({ const Value t231005[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box8_4433, undefined, t231005, uint32_t(5)); }), TX(246)}; invoke(t231003, NM(202), SITE(147368), t231004, uint32_t(2)); }); });
{ double k_98445 = (-1.0);
for (; (k_98445 < 2.0); (k_98445 = (k_98445 + 1.0))) {
(void)({ const Value t231007 = P15_98437; ({ const Value t231008[] = {glue({TX(13024), Value(((-30.4) + (k_98445 * 1.7))), TX(13025), Value(((-30.4) + (k_98445 * 1.7)))}), Value(0.4), TX(2656), Value(0.7)}; invoke(t231007, NM(204), SITE(147369), t231008, uint32_t(4)); }); });
} }
(void)({ const Value t231009 = P15_98437; ({ const Value t231010[] = {TX(13026), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t231009, NM(202), SITE(147370), t231010, uint32_t(2)); }); });
(void)({ const Value t231011 = P15_98437; ({ const Value t231012[] = {TX(13026), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t231011, NM(266), SITE(147371), t231012, uint32_t(4)); }); });
(void)({ const Value t231013 = P15_98437; ({ const Value t231014[] = {TX(13027), Value(0.5), TX(246), Value(0.8)}; invoke(t231013, NM(204), SITE(147372), t231014, uint32_t(4)); }); });
Value C7_98440 = TX(13028);
(void)({ const Value t231015 = P15_98437; ({ const Value t231016[] = {C7_98440, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t231015, NM(202), SITE(147373), t231016, uint32_t(2)); }); });
(void)({ const Value t231017 = P15_98437; ({ const Value t231018[] = {C7_98440, Value(0.4), TX(246), Value(0.8)}; invoke(t231017, NM(204), SITE(147374), t231018, uint32_t(4)); }); });
for (Walk t231019(listed({TX(13029), TX(13030)})); t231019.next();) { Value d_98446 = t231019.now();
{
(void)({ const Value t231020 = P15_98437; ({ const Value t231021[] = {d_98446, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t231020, NM(266), SITE(147375), t231021, uint32_t(4)); }); });
(void)({ const Value t231022 = P15_98437; ({ const Value t231023[] = {d_98446, Value(0.3), TX(246), Value(0.8)}; invoke(t231022, NM(204), SITE(147376), t231023, uint32_t(4)); }); });
}
}
for (Walk t231024(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t231024.next();) { const Value t231025 = listOf(t231024.now()); Value x_98447 = element(t231025, 0.0); Value y_98448 = element(t231025, 1.0);
{
(void)({ const Value t231026 = P15_98437; ({ const Value t231027[] = {({ const Value t231028[] = {x_98447, y_98448, Value(1.2), Value(0.95)}; call(G.ell_4432, undefined, t231028, uint32_t(4)); }), TX(246)}; invoke(t231026, NM(202), SITE(147377), t231027, uint32_t(2)); }); });
(void)({ const Value t231029 = P15_98437; ({ const Value t231030[] = {({ const Value t231031[] = {x_98447, add(y_98448, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_4432, undefined, t231031, uint32_t(4)); }), TX(267), Value(0.7)}; invoke(t231029, NM(202), SITE(147378), t231030, uint32_t(3)); }); });
}
}
(void)({ const Value t231032 = P15_98437; ({ const Value t231033[] = {({ const Value t231034[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box8_4433, undefined, t231034, uint32_t(5)); }), TX(246)}; invoke(t231032, NM(202), SITE(147379), t231033, uint32_t(2)); }); });
(void)({ const Value t231035 = P15_98437; ({ const Value t231036[] = {({ const Value t231037[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box8_4433, undefined, t231037, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t231035, NM(202), SITE(147380), t231036, uint32_t(2)); }); });
(void)({ const Value t231038 = P15_98437; ({ const Value t231039[] = {({ const Value t231040[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box8_4433, undefined, t231040, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t231038, NM(202), SITE(147381), t231039, uint32_t(2)); }); });
(void)({ const Value t231041 = P15_98437; ({ const Value t231042[] = {({ const Value t231043[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box8_4433, undefined, t231043, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t231041, NM(202), SITE(147382), t231042, uint32_t(2)); }); });
(void)({ const Value t231044 = P15_98437; ({ const Value t231045[] = {({ const Value t231046[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_4432, undefined, t231046, uint32_t(4)); }), TX(2672)}; invoke(t231044, NM(202), SITE(147383), t231045, uint32_t(2)); }); });
(void)({ const Value t231047 = P15_98437; ({ const Value t231048[] = {({ const Value t231049[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_4432, undefined, t231049, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t231047, NM(202), SITE(147384), t231048, uint32_t(2)); }); });
(void)({ const Value t231050[] = {P15_98437, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_4459, undefined, t231050, uint32_t(6)); });
Value H6_98441 = TX(13031);
(void)({ const Value t231051 = P15_98437; ({ const Value t231052[] = {H6_98441, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t231051, NM(202), SITE(147385), t231052, uint32_t(2)); }); });
(void)({ const Value t231053 = P15_98437; ({ const Value t231054[] = {H6_98441, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t231053, NM(266), SITE(147386), t231054, uint32_t(4)); }); });
(void)({ const Value t231055 = P15_98437; ({ const Value t231056[] = {TX(13032), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t231055, NM(202), SITE(147387), t231056, uint32_t(2)); }); });
(void)({ const Value t231057[] = {P15_98437, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_4438, undefined, t231057, uint32_t(5)); });
(void)({ const Value t231058 = P15_98437; ({ const Value t231059[] = {({ const Value t231060[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box8_4433, undefined, t231060, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t231058, NM(202), SITE(147388), t231059, uint32_t(2)); }); });
(void)({ const Value t231061 = P15_98437; ({ const Value t231062[] = {({ const Value t231063[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box8_4433, undefined, t231063, uint32_t(5)); }), Value(0.3), TX(246), Value(0.8)}; invoke(t231061, NM(204), SITE(147389), t231062, uint32_t(4)); }); });
{ double i_98449 = (-1.0);
for (; (i_98449 < 2.0); (i_98449 = (i_98449 + 1.0))) {
(void)({ const Value t231065 = P15_98437; ({ const Value t231066[] = {glue({TX(264), Value((23.6 + i_98449)), TX(13033), Value((23.6 + i_98449)), TX(12818)}), Value(0.25), TX(246), Value(0.6)}; invoke(t231065, NM(204), SITE(147390), t231066, uint32_t(4)); }); });
} }
return undefined;
}
// draw 139536
Value w16752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99227 = c[0]; Value L5_99228 = c[1]; Value X_99229 = c[2]; 
const Value t235503 = listOf(({ const Value t235502[] = {P15_99227, L5_99228, X_99229, made(SHAPE(2286), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_4553, undefined, t235502, uint32_t(4)); })); Value x_99230 = element(t235503, 0.0); Value y_99231 = element(t235503, 1.0);
(void)({ const Value t235504[] = {P15_99227, Value((num(x_99230) * 1.12)), Value((num(x_99230) * 1.0)), Value(0.0), Value((num(y_99231) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_4550, undefined, t235504, uint32_t(7)); });
(void)({ const Value t235505[] = {P15_99227, Value((num(({ const Value t235506[] = {Value(4.0)}; call(X_99229, undefined, t235506, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t235507[] = {Value((num(L5_99228) - 24.0))}; call(X_99229, undefined, t235507, uint32_t(1)); })) * 0.74)), Value(0.0), add(L5_99228, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2282), {Value(4.0)})}; call(G.wing2_4551, undefined, t235505, uint32_t(8)); });
(void)({ const Value t235508[] = {P15_99227, Value(0.0), Value(4.0), Value(9.0), Value((num(x_99230) * 0.34)), Value(4.0), Value(false)}; call(G.slits_4558, undefined, t235508, uint32_t(7)); });
Value q2_99232 = ({ const Value t235509[] = {Value((num(L5_99228) - 24.0))}; call(X_99229, undefined, t235509, uint32_t(1)); });
(void)({ const Value t235510[] = {P15_99227, Value((num(q2_99232) * 0.5)), Value((num(q2_99232) * 0.8)), Value((num(L5_99228) - 34.0)), Value((num(L5_99228) - 14.0))}; call(G.lid4_4560, undefined, t235510, uint32_t(5)); });
return undefined;
}
// function 139737
Value w16793(const Call& c) { (void)c;   const Value m3_99397 = c.fn->held_()[0];  Value r_99399 = c[0]; 
return ({ const Value t235861 = r_99399; ({ const Value t235862[] = {Value(function(w16794, "", 2, {m3_99397}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t235861, NM(429), SITE(148923), t235862, uint32_t(2)); }); });
}
// footOf 140537
Value w16897(const Call& c) { (void)c;     Value most2_99763 = c[0]; Value now4_99764 = c[1]; Value t236750 = c[2]; if (t236750.undef()) t236750 = Value(1.0); Value more8_99765 = t236750; 
return (less(more8_99765, Value(1.6), 1) ? now4_99764 : Value(Jmax(num(most2_99763), num(now4_99764))));
}
// next 141961
Value w17014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100542 = c[0]; Value i_100543 = c[1]; 
double j_100544 = (num(i_100543) * G.RP_4664); Value P15_100545 = get(self, NM(832), SITE(151287));
return ({ const Value t238601 = self; ({ const Value t238602[] = {a2_100542, element(P15_100545, (j_100544 + 3.0)), element(P15_100545, (j_100544 + 4.0)), element(P15_100545, (j_100544 + 5.0))}; invoke(t238601, NM(486), SITE(151288), t238602, uint32_t(4)); }); });
}
// glow 142470
Value w17049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100727 = c[0]; Value K2_100728 = c[1]; Value L5_100729 = c[2]; Value time_100730 = c[3]; 
Value e_100731 = get(A3_100727, NM(633), SITE(151893)); double far8_100732 = Jmax(30.0, num(get(get(K2_100728, NM(151), SITE(151894)), NM(205), SITE(151895)))); Value dark5_100733 = get(L5_100729, NM(224), SITE(151896)); double seen2_100734 = Jmax(num(dark5_100733), (0.8 * num(({ const Value t239219[] = {({ const Value t239220 = get(K2_100728, NM(1284), SITE(151897)); truthy(t239220) ? t239220 : Value(0.0); })}; call(G.clamp4_260, undefined, t239219, uint32_t(1)); }))));
for (Walk t239221((truthy(({ const Value t239223 = get(self, NM(1023), SITE(151901)); !truthy(t239223) ? t239223 : get(A3_100727, NM(3556), SITE(151902)); })) ? ({ Arr* t239222 = array(2); spread(t239222, get(self, NM(204), SITE(151898))); t239222->push(get(self, NM(1023), SITE(151899))); Value{t239222}; }) : get(self, NM(204), SITE(151900)))); t239221.next();) { Value q2_100735 = t239221.now();
{
const Value t239224 = q2_100735; needObject(t239224); Value p_100736 = get(t239224, NM(254), SITE(151903)); Value o_100737 = get(t239224, NM(143), SITE(151904)); Value M7_100738 = ({ const Value t239225[] = {get(q2_100735, NM(126), SITE(151905)), get(q2_100735, NM(190), SITE(151906)), get(q2_100735, NM(574), SITE(151907))}; call(G.turnOf2_4190, undefined, t239225, uint32_t(3)); }); Value P15_100739 = Value(function(w17050, "P15", 3, {q2_100735, M7_100738}, 2)); double dist_100740 = ({ double t239228 = ({ Value t239226 = get(q2_100735, NM(7), SITE(151908)); (num(t239226) - num(element(e_100731, 0.0))); }); Jhypot(t239228, ({ Value t239227 = get(q2_100735, NM(139), SITE(151909)); (num(t239227) - num(element(e_100731, 2.0))); })); }); double air_100741 = std::exp((((-1.2) * dist_100740) / far8_100732)); double away3_100742 = ({ double t239233 = ({ double t239230 = ({ Value t239229 = element(e_100731, 0.0); (num(t239229) - num(get(q2_100735, NM(7), SITE(151910)))); }); (t239230 * num(element(M7_100738, 8.0))); }); (t239233 + ({ double t239232 = ({ Value t239231 = element(e_100731, 2.0); (num(t239231) - num(get(q2_100735, NM(139), SITE(151911)))); }); (t239232 * num(element(M7_100738, 10.0))); })); }); double see3_100743 = (away3_100742 / Jmax(1.0, dist_100740)); Value lit8_100744 = ({ const Value t239234 = get(q2_100735, NM(277), SITE(151912)); truthy(t239234) ? t239234 : Value(0.0); }); double grow3_100745 = (1.0 + (dist_100740 * 0.006)); double vo_100746 = (truthy(o_100737) ? ({ Value t239236 = ({ const Value t239235 = get(o_100737, NM(188), SITE(151913)); truthy(t239235) ? t239235 : Value(0.0); }); (num(t239236) * num(get(A3_100727, NM(410), SITE(151914)))); }) : 0.0); Value run9_100747 = (truthy(({ const Value t239240 = get(A3_100727, NM(1003), SITE(151918)); !truthy(t239240) ? t239240 : o_100737; })) ? listed({({ Value t239237 = element(get(A3_100727, NM(1003), SITE(151915)), 0.0); add(t239237, Value((num(element(M7_100738, 8.0)) * vo_100746))); }), ({ Value t239238 = element(get(A3_100727, NM(1003), SITE(151916)), 1.0); add(t239238, Value((num(element(M7_100738, 9.0)) * vo_100746))); }), ({ Value t239239 = element(get(A3_100727, NM(1003), SITE(151917)), 2.0); add(t239239, Value((num(element(M7_100738, 10.0)) * vo_100746))); })}) : null); bool last4_100748 = (!truthy(o_100737) || ({ Value t239248 = get(q2_100735, NM(146), SITE(151919)); equal(t239248, Value((num(({ const Value t239247 = ({ Value t239242; t239242 = ({ const Value t239246 = ({ const Value t239245 = ({ const Value t239243 = get(get(A3_100727, NM(1795), SITE(151920)), NM(1503), SITE(151921)); ({ const Value t239244[] = {element(get(o_100737, NM(3546), SITE(151922)), 0.0)}; invoke(t239243, NM(197), SITE(151923), t239244, uint32_t(1)); }); }); if (t239245.none()) goto L239241; get(t239245, NM(751), SITE(151924)); }); if (t239246.none()) goto L239241; lengthOf(t239246, SITE(151925)); }); L239241: t239242; }); truthy(t239247) ? t239247 : Value(1.0); })) - 1.0))); }));
if (((see3_100743 > 0.05) && last4_100748)) {
{
bool br_100752 = (truthy(o_100737) ? less(get(o_100737, NM(704), SITE(151926)), Value(0.3), 1) : less(get(q2_100735, NM(704), SITE(151927)), Value(0.05), 1));
for (Walk t239249(get(p_100736, NM(758), SITE(151928))); t239249.next();) { Value l_100753 = t239249.now();
{
Value two10_100754 = get(l_100753, NM(57), SITE(151929));
if ((((equal(two10_100754, TX(1999)) || equal(two10_100754, TX(2648))) || equal(two10_100754, TX(216))) || equal(two10_100754, TX(452)))) {
continue;
}
double a2_100755 = ((((br_100752 && !equal(two10_100754, TX(192))) ? 0.85 : (((less(lit8_100744, Value(0.1), 1) && !equal(two10_100754, TX(5163))) && !equal(two10_100754, TX(377))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_100734))) * air_100741);
if ((a2_100755 > 0.02)) {
{
bool mid5_100756 = equal(two10_100754, TX(377)); Value r_100757 = (mid5_100756 ? Value(0.06) : ({ const Value t239250[] = {get(l_100753, NM(158), SITE(151930)), Value(0.05), Value(0.22)}; call(G.clamp4_260, undefined, t239250, uint32_t(3)); }));
(void)({ const Value t239251 = self; ({ const Value t239252[] = {A3_100727, P15_100739, l_100753, add(get(l_100753, NM(139), SITE(151931)), Value(0.04)), Value(((num(r_100757) * (br_100752 ? 3.4 : 2.4)) * grow3_100745)), G.RED19_4702, Value((mid5_100756 ? (a2_100755 * 0.7) : a2_100755)), run9_100747}; invoke(t239251, NM(423), SITE(151932), t239252, uint32_t(8)); }); });
if ((br_100752 && !mid5_100756)) {
(void)({ const Value t239253 = self; ({ const Value t239254[] = {A3_100727, P15_100739, l_100753, add(get(l_100753, NM(139), SITE(151933)), Value(0.05)), Value(((num(r_100757) * 1.7) * grow3_100745)), G.HOT2_4701, Value(a2_100755)}; invoke(t239253, NM(423), SITE(151934), t239254, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t239255 = (((see3_100743 > 0.05) && last4_100748) && (dist_100740 < 160.0)); !t239255 ? Value(t239255) : (truthy(o_100737) ? Value(less(get(o_100737, NM(1139), SITE(151935)), Value((-0.05)), 0)) : get(q2_100735, NM(694), SITE(151936))); }))) {
{
for (Walk t239256(get(p_100736, NM(758), SITE(151937))); t239256.next();) { Value l_100758 = t239256.now();
if (equal(get(l_100758, NM(57), SITE(151938)), TX(2648))) {
{
(void)({ const Value t239257 = self; ({ const Value t239258[] = {A3_100727, P15_100739, l_100758, add(get(l_100758, NM(139), SITE(151939)), Value(0.05)), Value(((Jmax(0.05, num(get(l_100758, NM(158), SITE(151940)))) * 2.6) * grow3_100745)), G.WHITE33_4705, Value(((0.55 + (0.35 * num(dark5_100733))) * air_100741))}; invoke(t239257, NM(423), SITE(151941), t239258, uint32_t(7)); }); });
(void)({ const Value t239259 = self; ({ const Value t239260[] = {A3_100727, P15_100739, l_100758, add(get(l_100758, NM(139), SITE(151942)), Value(0.06)), Value(((Jmax(0.04, num(get(l_100758, NM(158), SITE(151943)))) * 1.2) * grow3_100745)), G.WHITE33_4705, Value((0.95 * air_100741))}; invoke(t239259, NM(423), SITE(151944), t239260, uint32_t(7)); }); });
}
}
}
if ((less(dark5_100733, Value(0.1), 1) && (dist_100740 < 60.0))) {
(void)({ const Value t239261 = A3_100727; ({ const Value t239262[] = {f17050(Value(0.0), Value(0.04), Value(((num(get(p_100736, NM(59), SITE(151945))) / 2.0) + 1.0)), q2_100735, M7_100738), Value(1.8), G.WHITE33_4705, Value((0.16 * num(dark5_100733))), Value(true)}; invoke(t239261, NM(1005), SITE(151946), t239262, uint32_t(5)); }); });
}
}
}
if ((((last4_100748 && (see3_100743 > 0.0)) && less(dark5_100733, Value(0.1), 1)) && (dist_100740 < 60.0))) {
{
bool br_100759 = (truthy(o_100737) ? less(get(o_100737, NM(704), SITE(151947)), Value(0.3), 1) : less(get(q2_100735, NM(704), SITE(151948)), Value(0.05), 1)); double a2_100760 = ((br_100759 ? 0.13 : (less(lit8_100744, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_100733));
if ((a2_100760 > 0.02)) {
(void)({ const Value t239263 = A3_100727; ({ const Value t239264[] = {f17050(Value(0.0), Value(0.04), Value(((num(get(p_100736, NM(59), SITE(151949))) / 2.0) + 0.5)), q2_100735, M7_100738), Value(1.5), G.RED19_4702, Value(a2_100760), Value(true)}; invoke(t239263, NM(1005), SITE(151950), t239264, uint32_t(5)); }); });
}
}
}
if (((see3_100743 < (-0.05)) && (!truthy(o_100737) || equal(get(q2_100735, NM(146), SITE(151951)), Value(0.0))))) {
{
Value fl_100761 = ({ const Value t239268 = ({ Value t239266; t239266 = ({ const Value t239267 = o_100737; if (t239267.none()) goto L239265; get(t239267, NM(709), SITE(151952)); }); L239265: t239266; }); !truthy(t239268) ? t239268 : Value((Jmod((num(time_100730) * 5.0), 1.0) < 0.5)); }); double a2_100762 = (({ double t239269 = (num(lit8_100744) * (0.18 + (0.82 * num(dark5_100733)))); Jmax(t239269, (truthy(fl_100761) ? 1.0 : 0.0)); }) * air_100741);
if ((a2_100762 > 0.02)) {
{
for (Walk t239270(get(p_100736, NM(387), SITE(151953))); t239270.next();) { Value l_100763 = t239270.now();
if ((equal(get(l_100763, NM(57), SITE(151954)), TX(216)) || equal(get(l_100763, NM(57), SITE(151955)), TX(452)))) {
(void)({ const Value t239271 = self; ({ const Value t239272[] = {A3_100727, P15_100739, l_100763, Value((num(get(l_100763, NM(139), SITE(151956))) - 0.04)), Value((({ Value t239274 = ({ const Value t239273[] = {get(l_100763, NM(158), SITE(151957)), Value(0.06), Value(0.2)}; call(G.clamp4_260, undefined, t239273, uint32_t(3)); }); (num(t239274) * (truthy(fl_100761) ? 7.0 : 4.2)); }) * grow3_100745)), G.WARM25_4700, Value((0.9 * a2_100762)), run9_100747}; invoke(t239271, NM(423), SITE(151958), t239272, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t239279 = ({ const Value t239276 = o_100737; !truthy(t239276) ? t239276 : ({ const Value t239275 = get(o_100737, NM(777), SITE(151959)); truthy(t239275) ? t239275 : get(o_100737, NM(407), SITE(151960)); }); }); !truthy(t239279) ? t239279 : ({ const Value t239278 = get(o_100737, NM(777), SITE(151961)); truthy(t239278) ? t239278 : Value((Jmod(num(add(time_100730, Value((num(({ const Value t239277 = get(o_100737, NM(50), SITE(151962)); truthy(t239277) ? t239277 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right2_100764 = (truthy(get(o_100737, NM(777), SITE(151964))) ? 0.0 : (less(get(o_100737, NM(407), SITE(151963)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back6_100765 = (see3_100743 > 0.0);
if ((back6_100765 ? last4_100748 : equal(get(q2_100735, NM(146), SITE(151965)), Value(0.0)))) {
for (Walk t239280((truthy(right2_100764) ? listed({Value(right2_100764)}) : listed({Value((-1.0)), Value(1.0)}))); t239280.next();) { Value x_100766 = t239280.now();
{
Value l_100767 = (truthy(({ const Value t239286 = get(p_100736, NM(582), SITE(151969)); !truthy(t239286) ? t239286 : Value(!equal(({ Value t239284; t239284 = ({ const Value t239285 = get(o_100737, NM(3557), SITE(151970)); if (t239285.none()) goto L239283; get(t239285, NM(543), SITE(151971)); }); L239283: t239284; }), Value(0.0))); })) ? ({ const Value t239281 = (back6_100765 ? get(p_100736, NM(758), SITE(151966)) : get(p_100736, NM(387), SITE(151967))); ({ const Value t239282[] = {Value(function(w17051, "", 1, {}, 2))}; invoke(t239281, NM(381), SITE(151968), t239282, uint32_t(1)); }); }) : null); Value z_100768 = (truthy(l_100767) ? add(get(l_100767, NM(139), SITE(151972)), Value((back6_100765 ? 0.04 : (-0.04)))) : Value((back6_100765 ? ((num(get(p_100736, NM(59), SITE(151973))) / 2.0) + 0.03) : (((-num(get(p_100736, NM(59), SITE(151974)))) / 2.0) - 0.03))));
(void)({ const Value t239287 = A3_100727; ({ const Value t239288[] = {({ double t239290 = (num(x_100766) * (truthy(l_100767) ? std::fabs(num(get(l_100767, NM(7), SITE(151975)))) : (truthy(get(p_100736, NM(582), SITE(151977))) ? 0.17 : (num(get(p_100736, NM(4), SITE(151976))) * 0.4)))); f17050(Value(t239290), (truthy(l_100767) ? get(l_100767, NM(8), SITE(151978)) : ({ const Value t239289[] = {Value((num(get(p_100736, NM(203), SITE(151979))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_260, undefined, t239289, uint32_t(3)); })), z_100768, q2_100735, M7_100738); }), Value((0.17 * grow3_100745)), G.AMBER4_4703, Value((0.9 * air_100741))}; invoke(t239287, NM(1005), SITE(151980), t239288, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t239294 = ({ Value t239292; t239292 = ({ const Value t239293 = o_100737; if (t239293.none()) goto L239291; get(t239293, NM(780), SITE(151981)); }); L239291: t239292; }); !truthy(t239294) ? t239294 : Value(equal(get(q2_100735, NM(146), SITE(151982)), Value(0.0))); }))) {
{
Value b_100770 = ({ const Value t239295 = get(p_100736, NM(778), SITE(151983)); truthy(t239295) ? t239295 : listed({Value(20.0), Value(55.0), Value(((num(get(p_100736, NM(203), SITE(151984))) * 100.0) + 4.0)), Value(((num(get(p_100736, NM(203), SITE(151985))) * 100.0) + 14.0))}); }); double n3_100771 = ((Jmod((num(time_100730) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_100772 = (equal(get(o_100737, NM(73), SITE(151986)), TX(46)) || ((equal(get(o_100737, NM(73), SITE(151987)), TX(641)) || equal(get(o_100737, NM(73), SITE(151988)), TX(47))) && (n3_100771 > 0.0)));
(void)({ const Value t239296 = A3_100727; ({ const Value t239297[] = {({ double t239300 = ((n3_100771 * num(({ Value t239298 = element(b_100770, 0.0); add(t239298, element(b_100770, 1.0)); }))) / 200.0); f17050(Value(t239300), Value((num(({ Value t239299 = element(b_100770, 2.0); add(t239299, element(b_100770, 3.0)); })) / 200.0)), Value(0.0), q2_100735, M7_100738); }), Value(((0.4 + (0.5 * num(dark5_100733))) * grow3_100745)), (red_100772 ? G.RED19_4702 : G.BLUE4_4704), Value((0.95 * air_100741))}; invoke(t239296, NM(1005), SITE(151989), t239297, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_261; undefined; });
(void)({ G.ease_263; undefined; });
return undefined;
}
// constructor 143152
Value w17097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_101010 = c[0]; Value opt_101011 = c[1]; 
(void)({ const Value t239794 = ({ const Value t239793[] = {world_101010}; call(G.leftHand_3687, undefined, t239793, uint32_t(1)); }); set(self, NM(12), t239794, SITE(152349)); t239794; });
(void)({ const Value t239801 = ({ const Value t239795 = G.GL2_4657; ({ const Value t239796[] = {Value(!truthy(({ const bool t239800 = equal(get(get(world_101010, NM(79), SITE(152350)), NM(50), SITE(152351)), TX(64)); t239800 ? Value(t239800) : ({ Value t239798; t239798 = ({ const Value t239799 = opt_101011; if (t239799.none()) goto L239797; get(t239799, NM(421), SITE(152352)); }); L239797: t239798; }); })))}; invoke(t239795, NM(639), SITE(152353), t239796, uint32_t(1)); }); }); set(self, NM(339), t239801, SITE(152354)); t239801; });
(void)({ const Value t239802 = get(get(self, NM(339), SITE(152355)), NM(830), SITE(152356)); set(self, NM(830), t239802, SITE(152357)); t239802; });
(void)({ const Value t239803 = world_101010; set(self, NM(4), t239803, SITE(152358)); t239803; });
(void)({ const Value t239805 = ({ const Value t239804[] = {world_101010}; construct(G.Track_3673, t239804, uint32_t(1)); }); set(self, NM(1443), t239805, SITE(152359)); t239805; });
(void)({ const Value t239807 = ({ const Value t239806[] = {get(self, NM(339), SITE(152360)), world_101010, opt_101011}; construct(G.Mirror_4600, t239806, uint32_t(3)); }); set(self, NM(1795), t239807, SITE(152361)); t239807; });
(void)({ const Value t239811 = ({ Value t239810 = get(self, NM(1795), SITE(152362)); ({ const Value t239809 = ({ const Value t239808[] = {Value(function(w17098, "", 1, {self}, 2))}; construct(G.Sky_4167, t239808, uint32_t(1)); }); set(t239810, NM(347), t239809, SITE(152363)); t239809; }); }); set(self, NM(347), t239811, SITE(152364)); t239811; });
(void)({ Value t239813 = get(self, NM(347), SITE(152367)); ({ const bool t239812 = !!truthy(get(get(self, NM(1795), SITE(152365)), NM(164), SITE(152366))); set(t239813, NM(1400), Value(t239812), SITE(152368)); t239812; }); });
(void)({ const double t239814 = 0.0; set(self, NM(146), Value(t239814), SITE(152369)); t239814; });
(void)({ const double t239815 = 0.0; set(self, NM(1250), Value(t239815), SITE(152370)); t239815; });
(void)({ const Value t239816 = construct(G.Others_4715, nullptr, uint32_t(0)); set(self, NM(1148), t239816, SITE(152371)); t239816; });
(void)({ const Value t239818 = ({ const Value t239817[] = {get(self, NM(339), SITE(152372))}; construct(G.Fall_4719, t239817, uint32_t(1)); }); set(self, NM(1786), t239818, SITE(152373)); t239818; });
(void)({ const Value t239819 = construct(G.Clouds_4720, nullptr, uint32_t(0)); set(self, NM(3090), t239819, SITE(152374)); t239819; });
(void)({ const Value t239821 = ({ const Value t239820[] = {get(self, NM(339), SITE(152375))}; construct(G.Herd_4621, t239820, uint32_t(1)); }); set(self, NM(1557), t239821, SITE(152376)); t239821; });
(void)({ const Value t239823 = ({ const Value t239822[] = {get(self, NM(339), SITE(152377))}; construct(G.Folk_4637, t239822, uint32_t(1)); }); set(self, NM(157), t239823, SITE(152378)); t239823; });
(void)({ const Value t239825 = ((equal(get(get(world_101010, NM(79), SITE(152379)), NM(50), SITE(152380)), TX(64)) && !truthy(get(world_101010, NM(123), SITE(152381)))) ? ({ const Value t239824[] = {self}; construct(G.MoonView_4628, t239824, uint32_t(1)); }) : null); set(self, NM(351), t239825, SITE(152382)); t239825; });
(void)({ const Value t239826 = construct(G.Yard_4644, nullptr, uint32_t(0)); set(self, NM(1527), t239826, SITE(152383)); t239826; });
(void)({ const Value t239827 = construct(G.Alive_3877, nullptr, uint32_t(0)); set(self, NM(2297), t239827, SITE(152384)); t239827; });
(void)({ const Value t239829 = ({ const Value t239828[] = {G.Heap_4149}; construct(G.Trains_3835, t239828, uint32_t(1)); }); set(self, NM(3545), t239829, SITE(152385)); t239829; });
(void)({ const Value t239831 = ({ const Value t239830[] = {get(self, NM(339), SITE(152386))}; construct(G.SunMap_4662, t239830, uint32_t(1)); }); set(self, NM(292), t239831, SITE(152387)); t239831; });
(void)({ const Value t239833 = ({ const Value t239832[] = {Value(48000.0)}; construct(global(NM(549), SITE(152388)), t239832, uint32_t(1)); }); set(self, NM(3563), t239833, SITE(152389)); t239833; });
(void)({ const Value t239835 = ({ const Value t239834[] = {Value(16384.0)}; construct(global(NM(549), SITE(152390)), t239834, uint32_t(1)); }); set(self, NM(3564), t239835, SITE(152391)); t239835; });
(void)({ const Value t239836 = null; set(self, NM(805), t239836, SITE(152392)); t239836; });
(void)({ const Value t239841 = ({ const Value t239839 = ({ const Value t239837 = global(NM(5), SITE(152393)); ({ const Value t239838[] = {TX(19)}; invoke(t239837, NM(41), SITE(152394), t239838, uint32_t(1)); }); }); ({ const Value t239840[] = {TX(20)}; invoke(t239839, NM(43), SITE(152395), t239840, uint32_t(1)); }); }); set(self, NM(3512), t239841, SITE(152396)); t239841; });
(void)({ const double t239842 = 64.0; set(get(get(self, NM(3512), SITE(152397)), NM(1419), SITE(152398)), NM(29), Value(t239842), SITE(152399)); t239842; });
(void)({ const double t239843 = 64.0; set(get(get(self, NM(3512), SITE(152400)), NM(1419), SITE(152401)), NM(42), Value(t239843), SITE(152402)); t239843; });
return self;
}
// function 143415
Value w17124(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_101191 = c.fn->held_()[0]; const Value s2_101160 = c.fn->held_()[1]; const Value st6_101156 = c.fn->held_()[2];   
return ({ const Value t240869 = get(self, NM(1148), SITE(153319)); ({ const Value t240870[] = {self, K2_101191, s2_101160, get(st6_101156, NM(1099), SITE(153320))}; invoke(t240869, NM(1098), SITE(153321), t240870, uint32_t(4)); }); });
}
// all6 143737
Value f17166(Value edge7_101325, Value gl_101319, Value O2_101316, Value lit8_101315) { 
for (Walk t241040(edge7_101325); t241040.next();) { Value q2_101337 = t241040.now();
{
(void)({ const Value t241041 = gl_101319; ({ const Value t241042[] = {TX(660), ({ const Value t241043[] = {q2_101337}; call(O2_101316, undefined, t241043, uint32_t(1)); })}; invoke(t241041, NM(200), SITE(153463), t241042, uint32_t(2)); }); });
for (Walk t241044(get(q2_101337, NM(418), SITE(153464))); t241044.next();) { Value i_101338 = t241044.now();
if (truthy(({ Value t241046; t241046 = ({ const Value t241047 = i_101338; if (t241047.none()) goto L241045; get(t241047, NM(482), SITE(153465)); }); L241045: t241046; }))) {
(void)f17162(i_101338, gl_101319, lit8_101315);
}
}
}
}
return undefined;
}
// function 143939
Value w17182(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_101488 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t241451 = listOf(c[0]); Value x_101499 = element(t241451, 0.0); Value o_101500 = element(t241451, 1.0); 
return ({ const Value t241452 = get(self, NM(1443), SITE(153859)); ({ const Value t241453[] = {add(get(i_101488->v, NM(78), SITE(153860)), x_101499), o_101500}; invoke(t241452, NM(1005), SITE(153861), t241453, uint32_t(2)); }); });
}
// high 144261
Value w17221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101777 = c[0]; Value o_101778 = c[1]; 
Value y_101779 = ({ const Value t241990 = (equal(Value(kindOf(t_101777)), TX(112)) ? ({ const Value t241989[] = {t_101777}; call(G.list3_4768, undefined, t241989, uint32_t(1)); }) : t_101777); ({ const Value t241991[] = {Value(function(w17222, "", 1, {o_101778, self}, 2))}; invoke(t241990, NM(16), SITE(154225), t241991, uint32_t(1)); }); });
return listed({({ const Value t241992 = global(NM(14), SITE(154226)); ({ Arr* t241993 = array(1); spread(t241993, y_101779); const Value t241993r = invoke(t241992, NM(252), SITE(154227), t241993->a, uint32_t(t241993->n)); keep(t241993); t241993r; }); }), ({ const Value t241994 = global(NM(14), SITE(154228)); ({ Arr* t241995 = array(1); spread(t241995, y_101779); const Value t241995r = invoke(t241994, NM(251), SITE(154229), t241995->a, uint32_t(t241995->n)); keep(t241995); t241995r; }); })});
}
// door 144987
Value w17290(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102082 = c[0]; 
(void)({ const Value t243029 = D10_102082; ({ const Value t243030[] = {TX(13899), Value(0.3), G.STITCH_4779, Value(0.75)}; invoke(t243029, NM(204), SITE(154757), t243030, uint32_t(4)); }); });
(void)({ const Value t243031 = D10_102082; ({ const Value t243032[] = {TX(13900), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t243031, NM(202), SITE(154758), t243032, uint32_t(2)); }); });
(void)({ const Value t243033 = D10_102082; ({ const Value t243034[] = {TX(13900), Value(0.4), TX(246), Value(0.7)}; invoke(t243033, NM(48), SITE(154759), t243034, uint32_t(4)); }); });
(void)({ const Value t243035 = D10_102082; ({ const Value t243036[] = {TX(13901), Value(0.3), G.STITCH_4779, Value(0.6)}; invoke(t243035, NM(204), SITE(154760), t243036, uint32_t(4)); }); });
(void)({ const Value t243037 = D10_102082; ({ const Value t243038[] = {({ const Value t243039 = D10_102082; ({ const Value t243040[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t243039, NM(113), SITE(154761), t243040, uint32_t(5)); }); }), TX(246)}; invoke(t243037, NM(202), SITE(154762), t243038, uint32_t(2)); }); });
(void)({ const Value t243041 = D10_102082; ({ const Value t243042[] = {TX(13902), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t243041, NM(266), SITE(154763), t243042, uint32_t(3)); }); });
(void)({ const Value t243043 = D10_102082; ({ const Value t243044[] = {TX(13903), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t243043, NM(202), SITE(154764), t243044, uint32_t(4)); }); });
(void)({ const Value t243045 = D10_102082; ({ const Value t243046[] = {TX(13904), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t243045, NM(204), SITE(154765), t243046, uint32_t(5)); }); });
return undefined;
}
// door 145736
Value w17335(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102225 = c[0]; 
Value I2_102226 = TX(14036);
(void)({ const Value t243956 = D10_102225; ({ const Value t243957[] = {I2_102226, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t243956, NM(202), SITE(155198), t243957, uint32_t(2)); }); });
(void)({ const Value t243958 = D10_102225; ({ const Value t243959[] = {I2_102226, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t243958, NM(48), SITE(155199), t243959, uint32_t(4)); }); });
for (Walk t243960(listed({Value(20.0), Value(36.0), Value(52.0)})); t243960.next();) { Value b_102227 = t243960.now();
(void)({ const Value t243961 = D10_102225; ({ const Value t243962[] = {listed({listed({b_102227, Value(8.6)}), listed({Value((num(b_102227) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t243961, NM(204), SITE(155200), t243962, uint32_t(4)); }); });
}
(void)({ const Value t243963 = D10_102225; ({ const Value t243964[] = {TX(14037), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t243963, NM(202), SITE(155201), t243964, uint32_t(4)); }); });
(void)({ const Value t243965 = D10_102225; ({ const Value t243966[] = {TX(14038), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t243965, NM(204), SITE(155202), t243966, uint32_t(5)); }); });
(void)({ const Value t243967 = D10_102225; ({ const Value t243968[] = {({ const Value t243969 = D10_102225; ({ const Value t243970[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t243969, NM(113), SITE(155203), t243970, uint32_t(5)); }); }), TX(246)}; invoke(t243967, NM(202), SITE(155204), t243968, uint32_t(2)); }); });
(void)({ const Value t243971 = D10_102225; ({ const Value t243972[] = {({ const Value t243973 = D10_102225; ({ const Value t243974[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t243973, NM(113), SITE(155205), t243974, uint32_t(5)); }); }), TX(2672), Value(0.85), Value(1.0)}; invoke(t243971, NM(202), SITE(155206), t243972, uint32_t(4)); }); });
(void)({ const Value t243975 = D10_102225; ({ const Value t243976[] = {TX(14039), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t243975, NM(204), SITE(155207), t243976, uint32_t(4)); }); });
(void)({ const Value t243977 = D10_102225; ({ const Value t243978[] = {TX(14040), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t243977, NM(202), SITE(155208), t243978, uint32_t(2)); }); });
(void)({ const Value t243979[] = {D10_102225, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4788, undefined, t243979, uint32_t(4)); });
return undefined;
}
// door 145778
Value w17337(const Call& c) { (void)c;     Value D10_102231 = c[0]; Value P15_102232 = c[1]; 
Value K2_102233 = ({ const Value t244002 = D10_102231; ({ const Value t244003[] = {TX(14044)}; invoke(t244002, NM(254), SITE(155219), t244003, uint32_t(1)); }); });
(void)({ const Value t244004 = get(D10_102231, NM(3626), SITE(155220)); ({ const Value t244005[] = {K2_102233, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t244004, NM(202), SITE(155221), t244005, uint32_t(2)); }); });
(void)({ const Value t244006 = get(D10_102231, NM(3626), SITE(155222)); ({ const Value t244007[] = {K2_102233, Value(0.3), TX(246), Value(0.6)}; invoke(t244006, NM(204), SITE(155223), t244007, uint32_t(4)); }); });
(void)({ const Value t244008 = get(D10_102231, NM(3626), SITE(155224)); ({ const Value t244009[] = {({ const Value t244010 = D10_102231; ({ const Value t244011[] = {TX(14045)}; invoke(t244010, NM(254), SITE(155225), t244011, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t244008, NM(202), SITE(155226), t244009, uint32_t(2)); }); });
(void)({ const Value t244012 = D10_102231; ({ const Value t244013[] = {made(SHAPE(2380), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(91), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t244012, NM(707), SITE(155227), t244013, uint32_t(1)); }); });
(void)({ const Value t244014 = P15_102232; ({ const Value t244015[] = {({ const Value t244016 = D10_102231; ({ const Value t244017[] = {TX(14046), Value(false)}; invoke(t244016, NM(254), SITE(155228), t244017, uint32_t(2)); }); }), Value(0.5), TX(246), Value(0.5)}; invoke(t244014, NM(204), SITE(155229), t244015, uint32_t(4)); }); });
{ Box* u_102235 = box(Value(46.0));
for (bool t244018 = false;; t244018 = true) { if (t244018) { u_102235 = box(u_102235->v); (void)(u_102235->v = add(u_102235->v, Value(4.0)));
 } if (!less(u_102235->v, Value(104.0), 0)) break;
(void)({ const Value t244019 = P15_102232; ({ const Value t244020[] = {({ const Value t244021 = D10_102231; ({ const Value t244022[] = {({ const Value t244025 = ({ const Value t244023 = D10_102231; ({ const Value t244024[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t244023, NM(15), SITE(155230), t244024, uint32_t(3)); }); }); ({ const Value t244026[] = {Value(function(w17338, "", 1, {Value(reinterpret_cast<uint64_t>(u_102235), 0)}, 2))}; invoke(t244025, NM(16), SITE(155231), t244026, uint32_t(1)); }); })}; invoke(t244021, NM(254), SITE(155232), t244022, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t244019, NM(202), SITE(155233), t244020, uint32_t(3)); }); });
} }
Value C7_102234 = ({ const Value t244027 = D10_102231; ({ const Value t244028[] = {TX(14047)}; invoke(t244027, NM(254), SITE(155234), t244028, uint32_t(1)); }); });
(void)({ const Value t244029 = P15_102232; ({ const Value t244030[] = {C7_102234, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t244029, NM(202), SITE(155235), t244030, uint32_t(2)); }); });
(void)({ const Value t244031 = P15_102232; ({ const Value t244032[] = {C7_102234, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(0.6), TX(246), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t244031, NM(266), SITE(155236), t244032, uint32_t(4)); }); });
(void)({ const Value t244033 = P15_102232; ({ const Value t244034[] = {C7_102234, Value(0.4), TX(246), Value(0.8)}; invoke(t244033, NM(204), SITE(155237), t244034, uint32_t(4)); }); });
return undefined;
}
// pane 146656
Value w17417(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_7830;
}
// function 146931
Value w17440(const Call& c) { (void)c;     Value p_102711 = c[0]; 
return element(p_102711, 0.0);
}
// car 148799
Value w17566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103423 = c[0]; Value v_103424 = c[1]; Value look7_103425 = c[2]; 
if (!truthy(get(self, NM(3379), SITE(158117)))) {
return undefined;
}
Value g_103426 = get(self, NM(3379), SITE(158118)); Value k_103427 = get(v_103424, NM(164), SITE(158119)); Value p_103428 = get(self, NM(2027), SITE(158120)); Value c2_103429 = get(self, NM(2154), SITE(158121)); bool on13_103430 = less(get(self, NM(465), SITE(158122)), Value(0.0), 1); Value ox_103431 = ({ const Value t247652 = v_103424; ({ const Value t247653[] = {get(self, NM(255), SITE(158123))}; invoke(t247652, NM(114), SITE(158124), t247653, uint32_t(1)); }); }); Value y_103432 = get(v_103424, NM(8), SITE(158125)); Value t_103433 = get(self, NM(586), SITE(158126)); Value o_103434 = get(self, NM(2042), SITE(158127));
(void)({ const Value t247654 = x_103423; invoke(t247654, NM(35), SITE(158128), nullptr, uint32_t(0)); });
if (on13_103430) {
{
if (less(get(p_103428, NM(689), SITE(158129)), Value(0.002), 1)) {
(void)f17567(Value(0.0), Value((-num(get(p_103428, NM(689), SITE(158130))))), x_103423, ox_103431, k_103427, y_103432);
}
if (less(get(p_103428, NM(839), SITE(158131)), Value(0.002), 1)) {
(void)({ Value t247656 = ({ Value t247655 = get(g_103426, NM(387), SITE(158132)); add(t247655, Value((num(get(g_103426, NM(3383), SITE(158133))) * 0.3))); }); f17567(t247656, get(p_103428, NM(839), SITE(158134)), x_103423, ox_103431, k_103427, y_103432); });
}
if (truthy(({ const Value t247657 = get(self, NM(2215), SITE(158135)); !truthy(t247657) ? t247657 : get(get(self, NM(2215), SITE(158136)), NM(614), SITE(158137)); }))) {
(void)({ Value t247658 = get(g_103426, NM(387), SITE(158138)); f17567(t247658, Value((num(get(get(self, NM(2215), SITE(158139)), NM(614), SITE(158140))) * 0.13)), x_103423, ox_103431, k_103427, y_103432); });
}
if (truthy(({ const Value t247659 = c2_103429; !truthy(t247659) ? t247659 : get(c2_103429, NM(3114), SITE(158141)); }))) {
{
(void)({ const Value t247660 = x_103423; ({ const Value t247661[] = {Value(0.0), y_103432}; invoke(t247660, NM(201), SITE(158142), t247661, uint32_t(2)); }); });
(void)({ const Value t247662 = x_103423; ({ const Value t247663[] = {Value(1.0), ({ const Value t247664[] = {Value(1.0), Value(0.42), get(c2_103429, NM(3114), SITE(158143))}; call(G.mix13_4849, undefined, t247664, uint32_t(3)); })}; invoke(t247662, NM(176), SITE(158144), t247663, uint32_t(2)); }); });
(void)({ const Value t247665 = x_103423; ({ const Value t247666[] = {Value(0.0), Value((-num(y_103432)))}; invoke(t247665, NM(201), SITE(158145), t247666, uint32_t(2)); }); });
}
}
}
}
double small11_103436 = ((((std::fabs(num(get(p_103428, NM(2400), SITE(158148)))) * num(k_103427)) < 0.35) && (std::fabs(num(get(p_103428, NM(2400), SITE(158149)))) > 0.0001)) ? (Jsign(num(get(p_103428, NM(2400), SITE(158146)))) * 0.35) : ((num(get(p_103428, NM(2400), SITE(158147))) * num(k_103427)) * 0.5)); double dy_103437 = (on13_103430 ? ((num(({ Value t247669 = ({ Value t247667 = get(p_103428, NM(3663), SITE(158150)); add(t247667, get(p_103428, NM(999), SITE(158151))); }); add(t247669, ({ const Value t247668 = get(self, NM(3731), SITE(158152)); truthy(t247668) ? t247668 : Value(0.0); })); })) * num(k_103427)) + small11_103436) : 0.0);
(void)({ const double t247671 = (truthy(get(self, NM(2205), SITE(158158))) ? (truthy(get(get(self, NM(2205), SITE(158156)), NM(54), SITE(158157))) ? (num(lengthOf(get(({ Value t247670 = G.ART_1027; element(t247670, get(self, NM(141), SITE(158153))); }), NM(597), SITE(158154)), SITE(158155))) - 1.0) : 0.0) : (-1.0)); set(o_103434, NM(582), Value(t247671), SITE(158159)); t247671; });
(void)({ const double t247673 = (truthy(({ const Value t247672 = get(self, NM(2205), SITE(158161)); !truthy(t247672) ? t247672 : Value(on13_103430); })) ? (num(get(p_103428, NM(3664), SITE(158160))) * 0.5) : 0.0); set(o_103434, NM(736), Value(t247673), SITE(158162)); t247673; });
(void)({ const Value t247679 = (!on13_103430 ? Value(0.0) : (truthy(c2_103429) ? Value((num(get(p_103428, NM(190), SITE(158163))) * 0.5)) : ({ Value t247678 = ({ Value t247675 = get(p_103428, NM(190), SITE(158164)); add(t247675, Value(({ Value t247674 = get(p_103428, NM(2400), SITE(158165)); (num(t247674) / num(get(self, NM(737), SITE(158166)))); }))); }); add(t247678, Value((truthy(get(self, NM(2205), SITE(158171))) ? ({ double t247677 = ({ double t247676 = (truthy(get(get(self, NM(2205), SITE(158167)), NM(54), SITE(158168))) ? (-1.0) : 1.0); (t247676 * num(get(p_103428, NM(3664), SITE(158169)))); }); (t247677 / num(get(self, NM(737), SITE(158170)))); }) : 0.0))); }))); set(o_103434, NM(190), t247679, SITE(158172)); t247679; });
(void)({ const Value t247680 = get(p_103428, NM(574), SITE(158173)); set(o_103434, NM(574), t247680, SITE(158174)); t247680; });
(void)({ const Value t247681 = get(p_103428, NM(508), SITE(158175)); set(o_103434, NM(743), t247681, SITE(158176)); t247681; });
(void)({ const Value t247682 = get(self, NM(741), SITE(158177)); set(o_103434, NM(741), t247682, SITE(158178)); t247682; });
if (less(get(self, NM(741), SITE(158179)), Value(0.0), 1)) {
(void)({ const Value t247683 = o_103434; const Value t247685 = get(t247683, NM(190), SITE(158180)); const double t247686 = (num(t247685) - 0.055); set(t247683, NM(190), Value(t247686), SITE(158181)); t247686; });
}
(void)({ const Value t247687 = get(p_103428, NM(681), SITE(158182)); set(o_103434, NM(681), t247687, SITE(158183)); t247687; });
if ((((!truthy(get(self, NM(3732), SITE(158184))) || ({ Value t247688 = element(get(self, NM(3732), SITE(158185)), 0.0); !equal(t247688, get(self, NM(141), SITE(158186))); })) || ({ Value t247689 = element(get(self, NM(3732), SITE(158187)), 1.0); !equal(t247689, get(self, NM(1731), SITE(158188))); })) || ({ Value t247690 = element(get(self, NM(3732), SITE(158189)), 3.0); !equal(t247690, Value(!!truthy(get(self, NM(630), SITE(158190))))); }))) {
(void)({ const Value t247693 = listed({get(self, NM(141), SITE(158191)), get(self, NM(1731), SITE(158192)), ({ const Value t247691[] = {get(self, NM(141), SITE(158193)), get(self, NM(1731), SITE(158194)), ({ const Value t247692 = get(self, NM(1043), SITE(158195)); !truthy(t247692) ? t247692 : Value(!truthy(get(self, NM(630), SITE(158196)))); })}; call(G.racer_1048, undefined, t247691, uint32_t(3)); }), Value(!!truthy(get(self, NM(630), SITE(158197))))}); set(self, NM(3732), t247693, SITE(158198)); t247693; });
}
(void)({ const Value t247694 = (truthy(get(self, NM(3726), SITE(158200))) ? G.DRIVES_1049 : element(get(self, NM(3732), SITE(158199)), 2.0)); set(o_103434, NM(731), t247694, SITE(158201)); t247694; });
(void)({ const bool t247695 = less(get(t_103433, NM(704), SITE(158202)), Value(0.05), 1); set(o_103434, NM(704), Value(t247695), SITE(158203)); t247695; });
if (equal(get(self, NM(57), SITE(158204)), TX(144))) {
{
(void)({ const Value t247696 = get(p_103428, NM(719), SITE(158205)); set(o_103434, NM(719), t247696, SITE(158206)); t247696; });
(void)({ const Value t247699 = (truthy(c2_103429) ? Value(0.0) : ({ const Value t247697[] = {Value(((num(({ const Value t247698 = get(t_103433, NM(0), SITE(158207)); truthy(t247698) ? t247698 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_4848, undefined, t247697, uint32_t(1)); })); set(o_103434, NM(720), t247699, SITE(158208)); t247699; });
(void)({ const Value t247700 = get(self, NM(693), SITE(158209)); set(o_103434, NM(693), t247700, SITE(158210)); t247700; });
}
}
(void)({ const Value t247702 = ({ const Value t247701[] = {get(self, NM(731), SITE(158211))}; call(G.worn_935, undefined, t247701, uint32_t(1)); }); set(o_103434, NM(297), t247702, SITE(158212)); t247702; });
(void)({ const Value t247703 = null; set(o_103434, NM(313), t247703, SITE(158213)); t247703; });
if (truthy(look7_103425)) {
(void)({ const Value t247704 = global(NM(51), SITE(158214)); ({ const Value t247705[] = {o_103434, look7_103425}; invoke(t247704, NM(470), SITE(158215), t247705, uint32_t(2)); }); });
}
if (({ Value t247706 = get(o_103434, NM(496), SITE(158216)); !equal(t247706, ({ 0.0; undefined; })); })) {
{
Value w_103440 = ({ const Value t247707 = get(o_103434, NM(747), SITE(158217)); truthy(t247707) ? t247707 : Value(0.0); });
(void)({ const Value t247708 = (truthy(get(self, NM(1976), SITE(158219))) ? w_103440 : get(o_103434, NM(496), SITE(158218))); set(o_103434, NM(746), t247708, SITE(158220)); t247708; });
if (equal(get(self, NM(1976), SITE(158221)), Value(1.0))) {
(void)({ const Value t247709 = get(o_103434, NM(496), SITE(158222)); set(o_103434, NM(747), t247709, SITE(158223)); t247709; });
}
}
}
(void)({ const Value t247710 = get(get(o_103434, NM(297), SITE(158224)), NM(160), SITE(158225)); set(self, NM(1731), t247710, SITE(158226)); t247710; });
(void)({ const Value t247713 = (truthy(get(o_103434, NM(313), SITE(158232))) ? ({ const Value t247711 = o_103434; ({ const Value t247712[] = {get(get(o_103434, NM(297), SITE(158227)), NM(160), SITE(158228))}; invoke(t247711, NM(313), SITE(158229), t247712, uint32_t(1)); }); }) : get(get(o_103434, NM(297), SITE(158230)), NM(160), SITE(158231))); set(self, NM(1185), t247713, SITE(158233)); t247713; });
(void)({ const Value t247714 = get(o_103434, NM(313), SITE(158234)); set(self, NM(313), t247714, SITE(158235)); t247714; });
(void)({ const Value t247716 = ({ const Value t247715 = look7_103425; !truthy(t247715) ? t247715 : get(look7_103425, NM(49), SITE(158236)); }); set(self, NM(2723), t247716, SITE(158237)); t247716; });
(void)({ const Value t247720 = (truthy(({ const Value t247719 = ({ const bool t247718 = on13_103430; !t247718 ? Value(t247718) : get(self, NM(714), SITE(158239)); }); !truthy(t247719) ? t247719 : get(self, NM(617), SITE(158240)); })) ? ({ const Value t247717 = self; invoke(t247717, NM(713), SITE(158238), nullptr, uint32_t(0)); }) : null); set(o_103434, NM(713), t247720, SITE(158241)); t247720; });
if (truthy(get(self, NM(288), SITE(158242)))) {
{
Value q2_103441 = get(self, NM(288), SITE(158243));
(void)({ const bool t247721 = less(get(q2_103441, NM(704), SITE(158244)), Value(0.05), 1); set(o_103434, NM(704), Value(t247721), SITE(158245)); t247721; });
(void)({ const bool t247722 = (less(get(q2_103441, NM(488), SITE(158246)), Value(0.05), 1) || less(get(q2_103441, NM(471), SITE(158247)), Value(0.05), 1)); set(o_103434, NM(73), Value(t247722), SITE(158248)); t247722; });
(void)({ const bool t247728 = !!truthy(({ const Value t247727 = ({ const Value t247726 = ({ const Value t247725 = ({ const Value t247724 = ({ const bool t247723 = on13_103430; !t247723 ? Value(t247723) : get(self, NM(714), SITE(158249)); }); !truthy(t247724) ? t247724 : Value(!truthy(get(self, NM(617), SITE(158250)))); }); !truthy(t247725) ? t247725 : Value(less(get(get(self, NM(714), SITE(158251)), NM(153), SITE(158252)), Value(0.3), 1)); }); !truthy(t247726) ? t247726 : Value(less(get(get(self, NM(714), SITE(158253)), NM(153), SITE(158254)), Value(2.1), 0)); }); !truthy(t247727) ? t247727 : Value((Jmod((num(get(get(self, NM(714), SITE(158255)), NM(153), SITE(158256))) - 0.3), 0.6) < 0.3)); })); set(o_103434, NM(709), Value(t247728), SITE(158257)); t247728; });
if (truthy(get(o_103434, NM(709), SITE(158258)))) {
(void)({ const bool t247729 = true; set(o_103434, NM(73), Value(t247729), SITE(158259)); t247729; });
}
}
}
if (((((!truthy(c2_103429) || less(get(c2_103429, NM(202), SITE(158260)), Value(0.02), 0)) || equal(get(self, NM(57), SITE(158261)), TX(675))) || equal(get(self, NM(57), SITE(158262)), TX(144))) || equal(get(self, NM(57), SITE(158263)), TX(4162)))) {
{
if (truthy(({ Value t247730 = G.OUT2_1974; element(t247730, get(self, NM(731), SITE(158264))); }))) {
(void)({ const Value t247731 = self; ({ const Value t247732[] = {x_103423, ox_103431, Value((num(y_103432) - dy_103437)), k_103427, o_103434, look7_103425}; invoke(t247731, NM(3733), SITE(158265), t247732, uint32_t(6)); }); });
}
(void)({ Value t247733 = get(self, NM(141), SITE(158266)); f675(x_103423, t247733, ox_103431, Value((num(y_103432) - dy_103437)), k_103427, o_103434); });
}
} else {
(void)({ const Value t247734 = self; ({ const Value t247735[] = {x_103423, ox_103431, y_103432, k_103427, c2_103429, o_103434}; invoke(t247734, NM(1550), SITE(158267), t247735, uint32_t(6)); }); });
}
(void)({ const Value t247736 = x_103423; invoke(t247736, NM(40), SITE(158268), nullptr, uint32_t(0)); });
if (on13_103430) {
{
(void)({ const Value t247737 = x_103423; invoke(t247737, NM(35), SITE(158269), nullptr, uint32_t(0)); });
(void)({ const Value t247738 = self; ({ const Value t247739[] = {x_103423, v_103424, ox_103431, y_103432, k_103427}; invoke(t247738, NM(3734), SITE(158270), t247739, uint32_t(5)); }); });
(void)({ const Value t247740 = x_103423; invoke(t247740, NM(40), SITE(158271), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 150462
Value w17693(const Call& c) { (void)c;   const Value h4_104352 = c.fn->held_()[0];  Value n3_104354 = c[0]; 
return ({ const Value t250106[] = {({ const Value t250107 = h4_104352; ({ const Value t250108[] = {n3_104354, add(n3_104354, Value(2.0))}; invoke(t250107, NM(232), SITE(160472), t250108, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(160471)), undefined, t250106, uint32_t(2)); });
}
// function 151011
Value w17729(const Call& c) { Globals& G = *now_; (void)c;   const Value x_104586 = c.fn->held_()[0]; const Value X_104595 = c.fn->held_()[1]; const Value h4_104589 = c.fn->held_()[2];  Value q3_104605 = c[0]; Value i_104606 = c[1]; 
return ({ const Value t251086[] = {x_104586, q3_104605, add(X_104595, Value((num(i_104606) * 62.0))), Value((num(h4_104589) - 9.0)), Value(17.5)}; call(G.figure_101, undefined, t251086, uint32_t(5)); });
}
// tidy 151578
Value f17804(Value side8_104796) { 
for (Keys t251613(side8_104796); t251613.next();) { Value d_104813 = t251613.now();
{
(void)({ const Value t251614 = element(side8_104796, d_104813); invoke(t251614, NM(2549), SITE(161990), nullptr, uint32_t(0)); });
(void)eraseAt(side8_104796, d_104813);
}
}
return undefined;
}
// chatter 152975
Value w17939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105184 = c[0]; 
Value n3_105185 = get(self, NM(586), SITE(163620)); Value W9_105186 = get(self, NM(604), SITE(163621)); Value S37_105187 = get(self, NM(3865), SITE(163622));
if (truthy(({ const Value t253175 = ({ const Value t253174 = ({ const Value t253173 = ({ const bool t253172 = less(get(t_105184, NM(2467), SITE(163623)), Value(0.0), 1); t253172 ? Value(t253172) : lengthOf(get(self, NM(1470), SITE(163624)), SITE(163625)); }); truthy(t253173) ? t253173 : lengthOf(get(self, NM(483), SITE(163626)), SITE(163627)); }); truthy(t253174) ? t253174 : Value(less(get(self, NM(3869), SITE(163628)), Value(0.2), 1)); }); truthy(t253175) ? t253175 : get(self, NM(2329), SITE(163629)); }))) {
{
(void)({ const Value t253176 = add(get(self, NM(153), SITE(163630)), Value(2.0)); set(self, NM(3875), t253176, SITE(163631)); t253176; });
return undefined;
}
}
double step5_105188 = ({ double t253179 = ({ double t253178 = (9.0 + (16.0 * num(({ const Value t253177 = self; invoke(t253177, NM(1347), SITE(163632), nullptr, uint32_t(0)); })))); (t253178 / num(add(Value(0.35), get(self, NM(3864), SITE(163633))))); }); (t253179 * (1.0 + (num(get(n3_105185, NM(3876), SITE(163634))) * 0.55))); });
(void)({ const Value t253180 = add(get(self, NM(153), SITE(163635)), Value(step5_105188)); set(self, NM(3875), t253180, SITE(163636)); t253180; });
if (({ Value t253181 = get(n3_105185, NM(3876), SITE(163637)); less(t253181, Value((2.0 + (5.0 * num(get(self, NM(3864), SITE(163638)))))), 1); })) {
return undefined;
}
if (((((less(W9_105186, Value(0.5), 3) && (({ Value t253182 = get(self, NM(153), SITE(163639)); (num(t253182) - num(get(n3_105185, NM(3877), SITE(163640)))); }) > 55.0)) && !truthy(get(get(n3_105185, NM(2196), SITE(163641)), NM(1116), SITE(163642)))) && (({ Value t253183 = get(self, NM(362), SITE(163643)); (num(t253183) - num(get(get(self, NM(2940), SITE(163644)), NM(3874), SITE(163645)))); }) > 3.0)) && less(S37_105187, Value(1.0), 1))) {
{
(void)({ const double t253184 = 1.0; set(get(n3_105185, NM(2196), SITE(163646)), NM(1116), Value(t253184), SITE(163647)); t253184; });
(void)({ Value t253186 = get(self, NM(2940), SITE(163649)); ({ const Value t253185 = get(self, NM(362), SITE(163648)); set(t253186, NM(3874), t253185, SITE(163650)); t253185; }); });
({ const Value t253187 = n3_105185; const Value t253189 = get(t253187, NM(3876), SITE(163651)); const double t253190 = (num(t253189) + 1.0); set(t253187, NM(3876), Value(t253190), SITE(163652)); t253190; });
return ({ const Value t253191 = self; ({ const Value t253192[] = {Value(0.0), TX(14423), made(SHAPE(2480), {Value(0.3)})}; invoke(t253191, NM(1065), SITE(163653), t253192, uint32_t(3)); }); });
}
}
Value bag2_105189 = listed({TX(14416), TX(14416), TX(1083), TX(1083), TX(14430), TX(1303), TX(869), TX(1332)});
if (less(W9_105186, Value(0.3), 1)) {
(void)({ const Value t253193 = bag2_105189; ({ const Value t253194[] = {TX(1576), TX(14413), TX(1140)}; invoke(t253193, NM(2), SITE(163654), t253194, uint32_t(3)); }); });
}
if (less(W9_105186, Value(0.6), 1)) {
(void)({ const Value t253195 = bag2_105189; ({ const Value t253196[] = {TX(677), TX(14425), TX(1576)}; invoke(t253195, NM(2), SITE(163655), t253196, uint32_t(3)); }); });
}
({ const Value t253197 = n3_105185; const Value t253199 = get(t253197, NM(3876), SITE(163656)); const double t253200 = (num(t253199) + 1.0); set(t253197, NM(3876), Value(t253200), SITE(163657)); t253200; });
(void)({ const Value t253201 = self; ({ const Value t253202[] = {Value(0.0), element(bag2_105189, double(i32(({ Value t253204 = ({ const Value t253203 = self; invoke(t253203, NM(1347), SITE(163658), nullptr, uint32_t(0)); }); (num(t253204) * num(lengthOf(bag2_105189, SITE(163659)))); })) | i32(0.0))), made(SHAPE(2490), {Value(0.0), Value(true)})}; invoke(t253201, NM(1065), SITE(163660), t253202, uint32_t(3)); }); });
return undefined;
}
// function 153219
Value w17986(const Call& c) { (void)c;     Value v_105341 = c[0]; 
(void)({ const Value t253726 = null; set(v_105341, NM(828), t253726, SITE(164163)); t253726; });
return undefined;
}
// function 153618
Value w18172(const Call& c) { Globals& G = *now_; (void)c;     Value e_105582 = c[0]; 
return Value((num(({ const Value t255227[] = {e_105582, TX(198), TX(14489), TX(2223)}; call(G.at15_5054, undefined, t255227, uint32_t(4)); })) * 0.7));
}
// function 155116
Value w18525(const Call& c) { (void)c;     Value r_106350 = c[0]; 
return (truthy(get(r_106350, NM(1292), SITE(167681))) ? ({ const Value t258597 = r_106350; invoke(t258597, NM(3916), SITE(167680), nullptr, uint32_t(0)); }) : null);
}
// load 155735
static Sleeper g18581(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2137), SITE(168550)))) {
co_return undefined;
}
(void)({ const bool t259486 = true; set(self, NM(2137), Value(t259486), SITE(168551)); t259486; });
{ bool t259489 = false; Value t259488; try {
const Value t259493 = (co_await Wait{({ const Value t259492 = (co_await Wait{({ const Value t259490[] = {({ const Value t259491[] = {TX(14529), TX(13736)}; construct(global(NM(3501), SITE(168553)), t259491, uint32_t(2)); })}; call(global(NM(1285), SITE(168552)), undefined, t259490, uint32_t(1)); })}); invoke(t259492, NM(1293), SITE(168554), nullptr, uint32_t(0)); })}); needObject(t259493); Value m3_106624 = get(t259493, NM(2507), SITE(168555)); Value t259494 = get(t259493, NM(2508), SITE(168556)); if (t259494.undef()) t259494 = Value(object()); Value r_106625 = t259494; Value songs_106626 = ({ const Value t259497 = ({ const Value t259495 = global(NM(51), SITE(168557)); ({ const Value t259496[] = {G.SONGS_5101}; invoke(t259495, NM(52), SITE(168558), t259496, uint32_t(1)); }); }); ({ const Value t259498[] = {Value(function(w18582, "", 1, {m3_106624}, 2))}; invoke(t259497, NM(510), SITE(168559), t259498, uint32_t(1)); }); });
Box* at18_106627 = box(Value(0.0));
(void)({ const Value t259505 = ({ const Value t259503 = f5268(songs_106626, ({ const Value t259501 = ({ const Value t259499 = global(NM(51), SITE(168560)); ({ const Value t259500[] = {G.LINES5_5102}; invoke(t259499, NM(479), SITE(168561), t259500, uint32_t(1)); }); }); ({ const Value t259502[] = {Value(function(w18585, "", 1, {r_106625}, 2))}; invoke(t259501, NM(53), SITE(168562), t259502, uint32_t(1)); }); }), undefined); ({ const Value t259504[] = {Value(function(w18586, "", 1, {Value(reinterpret_cast<uint64_t>(at18_106627), 0), r_106625, m3_106624}, 2))}; invoke(t259503, NM(16), SITE(168563), t259504, uint32_t(1)); }); }); set(self, NM(75), t259505, SITE(168564)); t259505; });
(void)({ const Value t259506 = at18_106627->v; set(self, NM(300), t259506, SITE(168565)); t259506; });
}
 catch (Thrown& t259487) { t259489 = true; t259488 = t259487.v; } if (t259489) { 
(void)({ const bool t259507 = false; set(self, NM(2137), Value(t259507), SITE(168566)); t259507; });
(void)({ const Value t259509 = add(({ const Value t259508 = self; invoke(t259508, NM(2171), SITE(168567), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1664), t259509, SITE(168568)); t259509; });
} }
co_return undefined;
}
Value w18581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at18 156013
Value f18624(Value f3_106751) { 
return ({ const Value t259923[] = {add(TX(14557), f3_106751), TX(13736)}; construct(global(NM(3501), SITE(168948)), t259923, uint32_t(2)); });
}
// says 156600
Value w18732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107080 = c[0]; Value w_107081 = c[1]; 
Value T6_107082 = get(self, NM(2467), SITE(169770));
if (truthy(T6_107082)) {
(void)({ Value t260844 = get(T6_107082, NM(78), SITE(169771)); Value t260845 = ({ const Value t260838 = get(self, NM(188), SITE(169772)); ({ const Value t260839[] = {get(get(self, NM(1424), SITE(169773)), NM(7), SITE(169774))}; invoke(t260838, NM(114), SITE(169775), t260839, uint32_t(1)); }); }); double t260846 = ({ Value t260840 = get(get(self, NM(188), SITE(169776)), NM(8), SITE(169777)); (num(t260840) - (1.92 * num(get(get(self, NM(188), SITE(169778)), NM(164), SITE(169779))))); }); f5279(x_107080, t260844, t260845, t260846, w_107081, ({ Value t260843 = ({ const Value t260841[] = {Value((num(get(T6_107082, NM(153), SITE(169780))) * 4.0))}; call(G.clamp23_5129, undefined, t260841, uint32_t(1)); }); (num(t260843) * num(({ const Value t260842[] = {Value(((3.4 - num(get(T6_107082, NM(153), SITE(169781)))) * 6.0))}; call(G.clamp23_5129, undefined, t260842, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// function 157215
Value w18770(const Call& c) { (void)c;   const Value x_107321 = c.fn->held_()[0]; const double a2_107334 = num(c.fn->held_()[1]); const Value k_107323 = c.fn->held_()[2]; const double y_107335 = num(c.fn->held_()[3]); const double b_107336 = num(c.fn->held_()[4]); const double shake_107330 = num(c.fn->held_()[5]);   
(void)({ const Value t261660 = x_107321; invoke(t261660, NM(180), SITE(170358), nullptr, uint32_t(0)); });
(void)({ const Value t261661 = x_107321; ({ const Value t261662[] = {Value((a2_107334 - (0.17 * num(k_107323)))), Value(y_107335)}; invoke(t261661, NM(187), SITE(170359), t261662, uint32_t(2)); }); });
(void)({ const Value t261663 = x_107321; ({ const Value t261664[] = {Value((b_107336 + (0.1 * num(k_107323)))), Value(((y_107335 + (0.1 * num(k_107323))) + shake_107330)), Value(b_107336), Value((y_107335 - (0.1 * num(k_107323)))), Value(b_107336), Value((y_107335 - (0.75 * num(k_107323))))}; invoke(t261663, NM(244), SITE(170360), t261664, uint32_t(6)); }); });
(void)({ const Value t261665 = x_107321; ({ const Value t261666[] = {Value((b_107336 + (shake_107330 * 0.4))), Value((-9.0))}; invoke(t261665, NM(186), SITE(170361), t261666, uint32_t(2)); }); });
return undefined;
}
// PX 157733
Value f18822(Value X_107592, Value z_107593, Value b_107552, Value at18_107557, Value own9_107569, double f3_107566, double dz_107567) { 
return ({ Value t262550 = ({ Value t262548 = get(b_107552, NM(7), SITE(171139)); add(t262548, Value((num(get(b_107552, NM(4), SITE(171140))) * num(at18_107557)))); }); add(t262550, Value(({ double t262549 = ((num(X_107592) - num(own9_107569)) * f3_107566); (t262549 / num(add(z_107593, Value(dz_107567)))); }))); });
}
Value w18822(const Call& c) { (void)c; const Value b_107552 = c.fn->held_()[0]; const Value at18_107557 = c.fn->held_()[1]; const Value own9_107569 = c.fn->held_()[2]; const double f3_107566 = num(c.fn->held_()[3]); const double dz_107567 = num(c.fn->held_()[4]); return Value(f18822(c[0], c[1], b_107552, at18_107557, own9_107569, f3_107566, dz_107567)); }
// glow 158357
Value w18902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263557 = get(self, NM(1157), SITE(171935)); needObject(t263557); Value c2_108124 = get(t263557, NM(160), SITE(171936)); Value lit8_108125 = get(t263557, NM(225), SITE(171937)); Value thick_108126 = get(t263557, NM(1167), SITE(171938));
if (truthy(({ const bool t263561 = less(lit8_108125, Value(0.04), 0); t263561 ? Value(t263561) : ({ Value t263559; t263559 = ({ const Value t263560 = get(get(self, NM(1157), SITE(171939)), NM(1856), SITE(171940)); if (t263560.none()) goto L263558; get(t263560, NM(279), SITE(171941)); }); L263558: t263559; }); }))) {
return undefined;
}
double h4_108127 = Jmin(1.0, (0.35 + (num(thick_108126) * 2.5)));
for (Walk t263562(({ const Value t263564 = get(self, NM(1433), SITE(171942)); truthy(t263564) ? t263564 : Value(array()); })); t263562.next();) { const Value t263563 = listOf(t263562.now()); Value x_108128 = element(t263563, 0.0); Value y_108129 = element(t263563, 1.0); Value e_108130 = element(t263563, 2.0);
{
(void)({ Value t263567 = add(y_108129, Value(1.0)); double t263568 = (13.0 + (24.0 * num(thick_108126))); double t263569 = (11.0 + (20.0 * num(thick_108126))); Value t263570 = (truthy(e_108130) ? ({ const Value t263565 = get(e_108130, NM(160), SITE(171943)); ({ const Value t263566[] = {Value(function(w18903, "", 1, {}, 2))}; invoke(t263565, NM(16), SITE(171944), t263566, uint32_t(1)); }); }) : G.LAMP8_5145); f1914(c2_108124, x_108128, t263567, Value(t263568), Value(t263569), t263570, Value(((0.5 * num(lit8_108125)) * h4_108127))); });
(void)({ const Value t263572 = ({ const Value t263571[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit8_108125}; call(G.css2_2023, undefined, t263571, uint32_t(2)); }); set(c2_108124, NM(27), t263572, SITE(171945)); t263572; });
(void)({ const Value t263573 = c2_108124; ({ const Value t263574[] = {Value((num(x_108128) - 4.0)), Value((num(y_108129) - 1.0)), Value(8.0), Value(2.0)}; invoke(t263573, NM(46), SITE(171946), t263574, uint32_t(4)); }); });
}
}
return undefined;
}
// bar2 158595
Value w18932(const Call& c) { Globals& G = *now_; (void)c;     Value x_108232 = c[0]; Value X_108233 = c[1]; Value y_108234 = c[2]; Value W9_108235 = c[3]; Value q2_108236 = c[4]; 
Value sh3_108237 = get(x_108232, NM(37), SITE(172061)); Value sb_108238 = get(x_108232, NM(25), SITE(172062));
(void)({ const Value t263709[] = {x_108232}; call(G.thin_5174, undefined, t263709, uint32_t(1)); });
(void)({ const Value t263710 = TX(5383); set(x_108232, NM(27), t263710, SITE(172063)); t263710; });
(void)({ const Value t263711 = x_108232; ({ const Value t263712[] = {X_108233, y_108234, W9_108235, Value(3.0)}; invoke(t263711, NM(46), SITE(172064), t263712, uint32_t(4)); }); });
(void)({ const Value t263713 = get(q2_108236, NM(313), SITE(172065)); set(x_108232, NM(27), t263713, SITE(172066)); t263713; });
(void)({ const Value t263714 = x_108232; ({ const Value t263715[] = {X_108233, y_108234, Value((num(W9_108235) * num(get(q2_108236, NM(778), SITE(172067))))), Value(3.0)}; invoke(t263714, NM(46), SITE(172068), t263715, uint32_t(4)); }); });
(void)({ const Value t263716 = sh3_108237; set(x_108232, NM(37), t263716, SITE(172069)); t263716; });
(void)({ const Value t263717 = sb_108238; set(x_108232, NM(25), t263717, SITE(172070)); t263717; });
return undefined;
}
// feel 159542
Value w18999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108536 = c[0]; Value dt_108537 = c[1]; Value pedal2_108538 = c[2]; Value brakes2_108539 = c[3]; 
double f3_108540 = Jmin(1.0, (num(dt_108537) * 7.0));
if ((({ Value t264687 = get(self, NM(1269), SITE(173016)); equal(t264687, ({ 0.0; undefined; })); }) || less(dt_108537, Value(0.5), 1))) {
{
(void)({ const Value t264688 = v_108536; set(self, NM(1269), t264688, SITE(173017)); t264688; });
(void)({ const Value t264689 = pedal2_108538; set(self, NM(4069), t264689, SITE(173018)); t264689; });
(void)({ const double t264690 = 0.0; set(self, NM(508), Value(t264690), SITE(173019)); t264690; });
return undefined;
}
}
(void)({ const Value t264691 = self; const Value t264693 = get(t264691, NM(126), SITE(173020)); const Value t264694 = add(t264693, Value((({ Value t264696 = ({ const Value t264695[] = {Value(((num(v_108536) - num(get(self, NM(1269), SITE(173021)))) / num(dt_108537))), Value((-9.0)), Value(9.0)}; call(G.clamp27_5220, undefined, t264695, uint32_t(3)); }); (num(t264696) - num(get(self, NM(126), SITE(173022)))); }) * f3_108540))); set(t264691, NM(126), t264694, SITE(173023)); t264694; });
(void)({ const Value t264697 = self; const Value t264699 = get(t264697, NM(4069), SITE(173024)); const Value t264700 = add(t264699, Value(((num(pedal2_108538) - num(get(self, NM(4069), SITE(173025)))) * f3_108540))); set(t264697, NM(4069), t264700, SITE(173026)); t264700; });
(void)({ const Value t264701 = v_108536; set(self, NM(1269), t264701, SITE(173027)); t264701; });
(void)({ const Value t264702 = (less(brakes2_108539, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(508), SITE(173028)), dt_108537)); set(self, NM(508), t264702, SITE(173029)); t264702; });
if (less(get(self, NM(508), SITE(173030)), Value(0.3), 0)) {
return undefined;
}
Value M7_108541 = get(self, NM(1379), SITE(173031)); double w_108542 = Jmin(1.0, (num(dt_108537) * 0.5)); double p_108543 = ({ Value t264703 = get(self, NM(4069), SITE(173032)); (num(t264703) - num(get(M7_108541, NM(254), SITE(173033)))); }); double a2_108544 = ({ Value t264704 = get(self, NM(126), SITE(173034)); (num(t264704) - num(get(M7_108541, NM(126), SITE(173035)))); });
(void)({ const Value t264705 = M7_108541; const Value t264707 = get(t264705, NM(254), SITE(173036)); const Value t264708 = add(t264707, Value((p_108543 * w_108542))); set(t264705, NM(254), t264708, SITE(173037)); t264708; });
(void)({ const Value t264709 = M7_108541; const Value t264711 = get(t264709, NM(126), SITE(173038)); const Value t264712 = add(t264711, Value((a2_108544 * w_108542))); set(t264709, NM(126), t264712, SITE(173039)); t264712; });
(void)({ const Value t264713 = M7_108541; const Value t264715 = get(t264713, NM(4071), SITE(173040)); const Value t264716 = add(t264715, Value((((p_108543 * p_108543) - num(get(M7_108541, NM(4071), SITE(173041)))) * w_108542))); set(t264713, NM(4071), t264716, SITE(173042)); t264716; });
(void)({ const Value t264717 = M7_108541; const Value t264719 = get(t264717, NM(2509), SITE(173043)); const Value t264720 = add(t264719, Value((((p_108543 * a2_108544) - num(get(M7_108541, NM(2509), SITE(173044)))) * w_108542))); set(t264717, NM(2509), t264720, SITE(173045)); t264720; });
Value k_108545 = ({ const Value t264721[] = {Value(({ Value t264725 = ({ Value t264723 = get(M7_108541, NM(2509), SITE(173046)); add(t264723, Value(({ double t264722 = G.LITTLE_5224; (t264722 * num(get(self, NM(3080), SITE(173047)))); }))); }); (num(t264725) / num(({ Value t264724 = get(M7_108541, NM(4071), SITE(173048)); add(t264724, Value(G.LITTLE_5224)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp27_5220, undefined, t264721, uint32_t(3)); });
(void)({ const Value t264726 = self; const Value t264728 = get(t264726, NM(3080), SITE(173049)); const Value t264729 = add(t264728, Value(({ double t264730 = (num(k_108545) - num(get(self, NM(3080), SITE(173050)))); (t264730 * Jmin(1.0, (num(dt_108537) * 4.0))); }))); set(t264726, NM(3080), t264729, SITE(173051)); t264729; });
(void)({ const Value t264734 = ({ const Value t264731[] = {Value(({ Value t264733 = get(M7_108541, NM(126), SITE(173052)); (num(t264733) - ({ Value t264732 = get(self, NM(3080), SITE(173053)); (num(t264732) * num(get(M7_108541, NM(254), SITE(173054)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp27_5220, undefined, t264731, uint32_t(3)); }); set(self, NM(4070), t264734, SITE(173055)); t264734; });
return undefined;
}
// clamp32 160411
Value w19068(const Call& c) { (void)c;     Value x_108894 = c[0]; Value t265917 = c[1]; if (t265917.undef()) t265917 = Value(0.0); Value a2_108895 = t265917; Value t265918 = c[2]; if (t265918.undef()) t265918 = Value(1.0); Value b_108896 = t265918; 
return (less(x_108894, a2_108895, 0) ? a2_108895 : (less(x_108894, b_108896, 1) ? b_108896 : x_108894));
}
// waits 160687
Value w19095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3772), SITE(174659)))) {
return made(SHAPE(2427), {get(self, NM(3772), SITE(174660))});
}
return ((!truthy(get(self, NM(1428), SITE(174665))) || !truthy(get(self, NM(150), SITE(174666)))) ? null : (truthy(get(self, NM(1582), SITE(174664))) ? ({ const Value t266262 = get(self, NM(1582), SITE(174661)); invoke(t266262, NM(1694), SITE(174662), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(590), SITE(174663))) ? null : made(SHAPE(2327), {G.START_248}))));
}
// function 161489
Value w19176(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X02_109373 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_109371 = num(c.fn->held_()[1]); const Value on13_109372 = c.fn->held_()[2]; const Value W9_109369 = c.fn->held_()[3]; Box* done2_109374 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_109268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside12_109262 = c.fn->held_()[6]; const Value y2_109365 = c.fn->held_()[7]; const Value soft9_109258 = c.fn->held_()[8]; const Value x_109233 = c.fn->held_()[9]; const double e_109260 = num(c.fn->held_()[10]); Box* pour_109275 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_109276 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_109278 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_109370 = num(c.fn->held_()[14]);  const Value t268034 = listOf(c[0]); Value s2_109385 = element(t268034, 0.0); Value bright3_109386 = element(t268034, 2.0); Value sign4_109387 = element(t268034, 3.0); Value k_109388 = c[1]; 
Value X_109389 = X02_109373->v;
if (truthy(({ const Value t268041 = ({ const Value t268038 = ({ const bool t268035 = (less(k_109388, Value(0.0), 1) && less(k_109388, Value(n3_109371), 0)); !t268035 ? Value(t268035) : s2_109385; }); !truthy(t268038) ? t268038 : ({ const Value t268036[] = {listed({X_109389, ({ Value t268037 = X_109389; add(t268037, element(W9_109369, k_109388)); })})}; call(on13_109372, undefined, t268036, uint32_t(1)); }); }); !truthy(t268041) ? t268041 : Value(!truthy(({ const Value t268039[] = {listed({done2_109374->v, ({ Value t268040 = done2_109374->v; add(t268040, element(W9_109369, k_109388)); })})}; call(on13_109372, undefined, t268039, uint32_t(1)); }))); }))) {
(void)(X_109389 = done2_109374->v);
}
if (truthy(s2_109385)) {
(void)(done2_109374->v = add(({ Value t268042 = X_109389; add(t268042, element(W9_109369, k_109388)); }), Value(12.0)));
}
if (truthy(({ const Value t268047 = ({ const bool t268043 = equal(sign4_109387, wedge2_109268->v); !t268043 ? Value(t268043) : inside12_109262; }); !truthy(t268047) ? t268047 : ({ const Value t268044 = get(self, NM(1582), SITE(176886)); ({ const Value t268045[] = {X_109389, Value((num(y2_109365) - 10.0)), ({ Value t268046 = X_109389; add(t268046, element(W9_109369, k_109388)); }), add(y2_109365, Value(1.0))}; invoke(t268044, NM(1048), SITE(176887), t268045, uint32_t(4)); }); }); }))) {
(void)(s2_109385 = TX(2));
}
(void)({ const Value t268048 = (equal(Value(kindOf(bright3_109386)), TX(112)) ? bright3_109386 : (truthy(bright3_109386) ? get(G.C_30, NM(39), SITE(176888)) : soft9_109258)); set(x_109233, NM(27), t268048, SITE(176889)); t268048; });
if (equal(k_109388, Value(n3_109371))) {
{
(void)({ const Value t268049 = TX(9); set(x_109233, NM(31), t268049, SITE(176890)); t268049; });
(void)({ const Value t268050[] = {x_109233, s2_109385, Value(e_109260), y2_109365}; call(G.ink_54, undefined, t268050, uint32_t(4)); });
(void)({ const Value t268051 = TX(13); set(x_109233, NM(31), t268051, SITE(176891)); t268051; });
}
} else {
{
if (truthy(({ const Value t268052 = sign4_109387; !truthy(t268052) ? t268052 : s2_109385; }))) {
(void)({ const Value t268053[] = {X_109389, y2_109365}; call(sign4_109387, undefined, t268053, uint32_t(2)); });
}
if (truthy(({ const Value t268054 = pour_109275->v; !truthy(t268054) ? t268054 : Value(equal(s2_109385, fuel2_109276->v)); }))) {
{
(void)({ const Value t268055[] = {X_109389, y2_109365}; call(level2_109278->v, undefined, t268055, uint32_t(2)); });
(void)({ const Value t268056 = TX(12); set(x_109233, NM(27), t268056, SITE(176892)); t268056; });
}
}
(void)({ const Value t268057[] = {x_109233, s2_109385, ({ Value t268058 = X_109389; add(t268058, Value((truthy(sign4_109387) ? 16.0 : 0.0))); }), y2_109365}; call(G.ink_54, undefined, t268057, uint32_t(4)); });
}
}
(void)(X02_109373->v = ({ Value t268059 = X02_109373->v; add(t268059, add(element(W9_109369, k_109388), Value((free4_109370 / n3_109371)))); }));
return undefined;
}
// cell3 161602
double f19186(Value q2_109423, double tight2_109419) { 
return (equal(element(q2_109423, 0.0), TX(5394)) ? (56.0 - (tight2_109419 / 2.0)) : ((equal(element(q2_109423, 0.0), TX(5386)) || equal(element(q2_109423, 0.0), TX(5395))) ? 38.0 : (52.0 - (tight2_109419 * 1.25))));
}
// function 162163
Value w19242(const Call& c) { Globals& G = *now_; (void)c;     const Value t268607 = listOf(c[0]); Value n3_109678 = element(t268607, 0.0); Value w_109679 = element(t268607, 1.0); Value s2_109680 = element(t268607, 2.0); 
return glue({TX(14815), ({ const Value t268608[] = {n3_109678, TX(2)}; call(G.pic2_5293, undefined, t268608, uint32_t(2)); }), TX(14816), w_109679, TX(14817), s2_109680, TX(14818)});
}
// function 162210
Value w19254(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t268657 = false; set(self, NM(3901), Value(t268657), SITE(177364)); t268657; });
return undefined;
}
// menu 162893
Value w19325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109979 = c[0]; Value dt_109980 = c[1]; Value first4_109981 = c[2]; 
Value x_109983 = ({ const Value t269428 = element(get(p_109979, NM(4157), SITE(178074)), 0.0); !t269428.none() ? t269428 : Value(0.0); }); Value y_109984 = ({ const Value t269429 = element(get(p_109979, NM(4157), SITE(178075)), 1.0); !t269429.none() ? t269429 : Value(0.0); }); Value dir_109985 = ((f19326(Value(12.0), p_109979) || less(y_109984, Value((-0.6)), 0)) ? TX(376) : ((f19326(Value(13.0), p_109979) || less(y_109984, Value(0.6), 1)) ? TX(2962) : ((f19326(Value(14.0), p_109979) || less(x_109983, Value((-0.6)), 0)) ? TX(13) : ((f19326(Value(15.0), p_109979) || less(x_109983, Value(0.6), 1)) ? TX(9) : null)))); Value m3_109986 = ({ const Value t269430 = get(self, NM(265), SITE(178076)); truthy(t269430) ? t269430 : Value(object()); }); Value n3_109987 = made(SHAPE(2689), {Value(f19326(({ const Value t269431 = self; invoke(t269431, NM(2120), SITE(178077), nullptr, uint32_t(0)); }), p_109979)), Value(f19326(({ const Value t269432 = self; invoke(t269432, NM(1247), SITE(178078), nullptr, uint32_t(0)); }), p_109979)), Value(f19326(Value(4.0), p_109979)), Value(f19326(Value(5.0), p_109979)), Value((f19326(Value(9.0), p_109979) || f19326(Value(8.0), p_109979))), dir_109985});
if (truthy(first4_109981)) {
{
(void)({ const Value t269433 = made(SHAPE(2689), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_109985}); set(self, NM(265), t269433, SITE(178079)); t269433; });
(void)({ const double t269434 = 0.38; set(self, NM(4150), Value(t269434), SITE(178080)); t269434; });
return undefined;
}
}
if (truthy(({ const Value t269435 = dir_109985; !truthy(t269435) ? t269435 : Value(!equal(dir_109985, get(m3_109986, NM(145), SITE(178081)))); }))) {
{
(void)({ const Value t269436 = get(self, NM(203), SITE(178082)); ({ const Value t269437[] = {dir_109985}; invoke(t269436, NM(4164), SITE(178083), t269437, uint32_t(1)); }); });
(void)({ const double t269438 = 0.38; set(self, NM(4150), Value(t269438), SITE(178084)); t269438; });
}
} else {
if (truthy(({ const Value t269443 = dir_109985; !truthy(t269443) ? t269443 : Value((({ const Value t269439 = self; const Value t269441 = get(t269439, NM(4150), SITE(178085)); const double t269442 = (num(t269441) - num(dt_109980)); set(t269439, NM(4150), Value(t269442), SITE(178086)); t269442; }) < 0.0)); }))) {
{
(void)({ const Value t269444 = get(self, NM(203), SITE(178087)); ({ const Value t269445[] = {dir_109985}; invoke(t269444, NM(4164), SITE(178088), t269445, uint32_t(1)); }); });
(void)({ const double t269446 = 0.09; set(self, NM(4150), Value(t269446), SITE(178089)); t269446; });
}
}
}
if (truthy(({ const Value t269447 = get(n3_109987, NM(2120), SITE(178090)); !truthy(t269447) ? t269447 : Value(!truthy(get(m3_109986, NM(2120), SITE(178091)))); }))) {
(void)({ const Value t269448 = get(self, NM(203), SITE(178092)); invoke(t269448, NM(2304), SITE(178093), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t269449 = get(n3_109987, NM(1247), SITE(178094)); !truthy(t269449) ? t269449 : Value(!truthy(get(m3_109986, NM(1247), SITE(178095)))); }))) {
(void)({ const Value t269450 = get(self, NM(203), SITE(178096)); invoke(t269450, NM(694), SITE(178097), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t269451 = get(n3_109987, NM(204), SITE(178098)); !truthy(t269451) ? t269451 : Value(!truthy(get(m3_109986, NM(204), SITE(178099)))); }))) {
(void)({ const Value t269452 = get(self, NM(203), SITE(178100)); ({ const Value t269453[] = {Value((-1.0))}; invoke(t269452, NM(2083), SITE(178101), t269453, uint32_t(1)); }); });
}
if (truthy(({ const Value t269454 = get(n3_109987, NM(158), SITE(178102)); !truthy(t269454) ? t269454 : Value(!truthy(get(m3_109986, NM(158), SITE(178103)))); }))) {
(void)({ const Value t269455 = get(self, NM(203), SITE(178104)); ({ const Value t269456[] = {Value(1.0)}; invoke(t269455, NM(2083), SITE(178105), t269456, uint32_t(1)); }); });
}
if (truthy(({ const Value t269457 = get(n3_109987, NM(200), SITE(178106)); !truthy(t269457) ? t269457 : Value(!truthy(get(m3_109986, NM(200), SITE(178107)))); }))) {
if (!truthy(({ Value t269459; t269459 = ({ const Value t269460 = get(self, NM(203), SITE(178108)); const Value t269461 = get(t269460, NM(1738), SITE(178109)); if (t269461.none()) goto L269458; call(t269461, t269460, nullptr, uint32_t(0)); }); L269458: t269459; }))) { (void)({ const Value t269462 = get(self, NM(203), SITE(178110)); invoke(t269462, NM(694), SITE(178111), nullptr, uint32_t(0)); });
 }
}
(void)({ const Value t269463 = n3_109987; set(self, NM(265), t269463, SITE(178112)); t269463; });
return undefined;
}
// of 163272
Value w19353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row8_110088 = c[0]; Value x_110089 = c[1]; 
Value u_110090 = ({ const Value t269784[] = {Value((num(x_110089) / G.STEP16_5322)), Value(0.0), Value((num(get(self, NM(146), SITE(178341))) - 0.001))}; call(G.clamp4_260, undefined, t269784, uint32_t(3)); }); double k_110091 = double(i32(num(u_110090)) | i32(0.0));
return ({ Value t269787 = element(row8_110088, k_110091); add(t269787, Value(({ double t269786 = ({ Value t269785 = element(row8_110088, (k_110091 + 1.0)); (num(t269785) - num(element(row8_110088, k_110091))); }); (t269786 * (num(u_110090) - k_110091)); }))); });
}
// bike 163724
Value w19372(const Call& c) { (void)c;     Value i_110162 = c[0]; 
Value q2_110163 = f5352(i_110162);
return Value((!!truthy(q2_110163) && less(get(q2_110163, NM(326), SITE(178463)), Value(1.0), 0)));
}
// function 164355
Value w19406(const Call& c) { (void)c;     Value p2_110481 = c[0]; 
return get(p2_110481, NM(141), SITE(179338));
}
// none 165254
Value w19465(const Call& c) { (void)c;      
return TX(15026);
}
// log 165328
Value w19488(const Call& c) { (void)c;     Value x_110655 = c[0]; Value k_110656 = c[1]; 
return (equal(k_110656, TX(152)) ? TX(15102) : TX(15103));
}
// tease 165529
Value w19549(const Call& c) { (void)c;      
return TX(15373);
}
// ask 165675
Value w19598(const Call& c) { (void)c;      
return listed({TX(15535), listed({listed({TX(3201), TX(15536), TX(15537)}), listed({TX(3200), TX(15538), TX(15539)}), listed({TX(1884), TX(15540), TX(15541)}), listed({TX(3021), TX(15542), TX(15543)})})});
}
// only 165689
Value w19603(const Call& c) { (void)c;     Value x_110758 = c[0]; 
return Value(equal(get(get(x_110758, NM(202), SITE(179985)), NM(483), SITE(179986)), TX(3201)));
}
// log 165809
Value w19626(const Call& c) { (void)c;      
return TX(15667);
}
// shuffle 166548
Value w19743(const Call& c) { (void)c;     Value s2_110912 = c[0]; Value a2_110913 = c[1]; 
Value o_110914 = ({ Arr* t271382 = array(1); spread(t271382, a2_110913); Value{t271382}; });
{ double i_110915 = (num(lengthOf(o_110914, SITE(180245))) - 1.0);
for (; (i_110915 > 0.0); (i_110915 = (i_110915 - 1.0))) {
{
double j_110916 = std::floor(({ double t271384 = f5577(s2_110912); (t271384 * (i_110915 + 1.0)); }));
(void)({ const Value t271385 = listed({element(o_110914, j_110916), element(o_110914, i_110915)}); const Value t271386 = listOf(t271385); ({ const Value t271387 = element(t271386, 0.0); put(o_110914, Value(i_110915), t271387); t271387; }); ({ const Value t271388 = element(t271386, 1.0); put(o_110914, Value(j_110916), t271388); t271388; }); t271385; });
}
} }
return o_110914;
}
// wearOf 166836
Value w19787(const Call& c) { (void)c;     Value car3_110997 = c[0]; Value part3_110998 = c[1]; 
return ({ const Value t271512 = get(car3_110997, NM(2090), SITE(180311)); ({ const Value t271513[] = {Value(function(w19788, "", 2, {part3_110998}, 2)), Value(1.0)}; invoke(t271512, NM(429), SITE(180312), t271513, uint32_t(2)); }); });
}
// ofWorth 167047
Value w19855(const Call& c) { Globals& G = *now_; (void)c;     Value car3_111134 = c[0]; Value k_111135 = c[1]; 
return ({ const Value t271763[] = {Value((f5593(car3_111134) * num(k_111135)))}; call(G.round52_5453, undefined, t271763, uint32_t(1)); });
}
// function 167632
Value w19999(const Call& c) { Globals& G = *now_; (void)c;     Value x_111293 = c[0]; 
return Value(equal(get(({ Value t272070 = G.FAULTS_5485; element(t272070, get(x_111293, NM(202), SITE(180735))); }), NM(1825), SITE(180736)), TX(3141)));
}
// dyno 167849
Value w20032(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111390 = c[0]; Value id_111391 = c[1]; 
(void)({ const Value t272453[] = {s2_111390}; call(G.free2_5640, undefined, t272453, uint32_t(1)); });
Value c2_111392 = ({ const Value t272454[] = {s2_111390, id_111391}; call(G.own8_5567, undefined, t272454, uint32_t(2)); });
(void)({ const Value t272455[] = {({ const Value t272457 = c2_111392; !truthy(t272457) ? t272457 : ({ const Value t272456[] = {s2_111390, c2_111392}; call(G.ready6_5564, undefined, t272456, uint32_t(2)); }); }), TX(3385)}; call(G.need2_5639, undefined, t272455, uint32_t(2)); });
(void)({ const Value t272458[] = {s2_111390, Value(200.0)}; call(G.cash_5642, undefined, t272458, uint32_t(2)); });
(void)({ const Value t272459[] = {s2_111390}; call(G.evening_5641, undefined, t272459, uint32_t(1)); });
(void)f5589(s2_111390, Value((-200.0)), TX(3168));
(void)({ const Value t272460[] = {s2_111390, TX(2973), get(c2_111392, NM(141), SITE(181021)), TX(3139), listed({TX(16055), TX(1031)}), Value(6.0), Value(false)}; call(G.show3_5636, undefined, t272460, uint32_t(7)); });
if (truthy(get(c2_111392, NM(2105), SITE(181022)))) {
{
(void)({ const Value t272461 = G.W8_5718; ({ const Value t272462[] = {s2_111390, c2_111392, TX(2973)}; invoke(t272461, NM(2082), SITE(181023), t272462, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t272463 = G.W8_5718; ({ const Value t272464[] = {s2_111390, c2_111392}; invoke(t272463, NM(745), SITE(181024), t272464, uint32_t(2)); }); });
for (Walk t272465(get(c2_111392, NM(2090), SITE(181025))); t272465.next();) { Value x_111394 = t272465.now();
if (truthy(({ const Value t272466 = listed({TX(2990), TX(2991), TX(3145)}); ({ const Value t272467[] = {get(({ Value t272468 = G.FAULTS_5485; element(t272468, get(x_111394, NM(202), SITE(181026))); }), NM(1895), SITE(181027))}; invoke(t272466, NM(306), SITE(181028), t272467, uint32_t(1)); }); }))) {
(void)({ const bool t272470 = ({ const bool t272469 = true; set(x_111394, NM(2074), Value(t272469), SITE(181029)); t272469; }); set(x_111394, NM(774), Value(t272470), SITE(181030)); t272470; });
}
}
(void)({ const Value t272472 = ({ const Value t272471[] = {s2_111390}; call(G.stamp2_5566, undefined, t272471, uint32_t(1)); }); set(c2_111392, NM(2039), t272472, SITE(181031)); t272472; });
if (truthy(get(c2_111392, NM(787), SITE(181032)))) {
(void)({ const bool t272473 = true; set(get(c2_111392, NM(787), SITE(181033)), NM(1292), Value(t272473), SITE(181034)); t272473; });
}
Value k_111393 = ({ Value t272474 = G.CARS6_5463; element(t272474, get(c2_111392, NM(141), SITE(181035))); });
(void)({ const Value t272475[] = {s2_111390, glue({TX(16056), ({ const Value t272476[] = {get(c2_111392, NM(141), SITE(181036))}; call(G.the_5473, undefined, t272476, uint32_t(1)); }), TX(3001), ((less(get(k_111393, NM(828), SITE(181040)), Value(0.02), 1) && ({ Value t272480 = get(c2_111392, NM(2099), SITE(181041)); !equal(t272480, get(k_111393, NM(2099), SITE(181042))); })) ? glue({TX(16057), ({ const Value t272477[] = {({ const Value t272478[] = {get(c2_111392, NM(141), SITE(181037)), get(k_111393, NM(2099), SITE(181038))}; call(G.finalName_5648, undefined, t272478, uint32_t(2)); })}; call(G.low6_5527, undefined, t272477, uint32_t(1)); }), TX(16058), ({ const Value t272479[] = {get(k_111393, NM(828), SITE(181039))}; call(G.sec5_5454, undefined, t272479, uint32_t(1)); }), TX(16059)}) : TX(16060))})}; call(G.note_5529, undefined, t272475, uint32_t(2)); });
return undefined;
}
// function 168146
Value w20064(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111477 = c.fn->held_()[0];  Value c3_111496 = c[0]; 
return ({ const Value t273043 = ({ const Value t273042 = ({ const Value t273041[] = {s2_111477, c3_111496}; call(G.fit2_5631, undefined, t273041, uint32_t(2)); }); !truthy(t273042) ? t273042 : Value(less(get(get(c3_111496, NM(1422), SITE(181436)), NM(12), SITE(181437)), Value(35.0), 1)); }); !truthy(t273043) ? t273043 : Value(less(get(c3_111496, NM(2096), SITE(181438)), Value(30.0), 1)); });
}
// roundPay 169098
Value w20139(const Call& c) { (void)c;     Value s2_111662 = c[0]; Value e_111663 = c[1]; 
double k_111664 = ({ Value t273407 = get(e_111663, NM(1130), SITE(181763)); (num(t273407) - num(get(e_111663, NM(15), SITE(181764)))); });
return (truthy(({ const Value t273411 = ({ Value t273409; t273409 = ({ const Value t273410 = get(e_111663, NM(2193), SITE(181768)); if (t273410.none()) goto L273408; lengthOf(t273410, SITE(181769)); }); L273408: t273409; }); !truthy(t273411) ? t273411 : Value((k_111664 > 0.0)); })) ? glue({TX(16238), f20140(element(get(e_111663, NM(2193), SITE(181765)), (k_111664 - 1.0)), s2_111662, e_111663), TX(16239), f20140(element(get(e_111663, NM(2193), SITE(181766)), k_111664), s2_111662, e_111663), TX(2852), (truthy(get(e_111663, NM(2096), SITE(181767))) ? TX(16240) : TX(2))}) : TX(2));
}
// function 169681
Value w20245(const Call& c) { (void)c;   const Value c2_111871 = c.fn->held_()[0]; const Value k_111872 = c.fn->held_()[1];  Value j_111888 = c[0]; 
return Value((((((((!(equal(j_111888, TX(3491)) && (less(get(c2_111871, NM(1968), SITE(182896)), Value(75.0), 1) || less(get(c2_111871, NM(1968), SITE(182897)), Value(0.0), 2))) && !(equal(j_111888, TX(3482)) && less(get(c2_111871, NM(1968), SITE(182898)), Value(90.0), 1))) && !truthy(({ const bool t274537 = equal(j_111888, TX(3481)); !t274537 ? Value(t274537) : ({ const bool t274536 = (less(get(c2_111871, NM(1968), SITE(182899)), Value(45.0), 1) || less(get(k_111872, NM(2206), SITE(182900)), Value(100000.0), 1)); t274536 ? Value(t274536) : get(c2_111871, NM(87), SITE(182901)); }); }))) && !truthy(({ const Value t274540 = get(c2_111871, NM(634), SITE(182902)); !truthy(t274540) ? t274540 : ({ const Value t274538 = listed({TX(3491), TX(3482)}); ({ const Value t274539[] = {j_111888}; invoke(t274538, NM(306), SITE(182903), t274539, uint32_t(1)); }); }); }))) && !truthy(({ const Value t274543 = get(c2_111871, NM(447), SITE(182904)); !truthy(t274543) ? t274543 : ({ const Value t274541 = listed({TX(3491), TX(3482)}); ({ const Value t274542[] = {j_111888}; invoke(t274541, NM(306), SITE(182905), t274542, uint32_t(1)); }); }); }))) && !(equal(j_111888, TX(60)) && less(get(c2_111871, NM(1975), SITE(182906)), Value(80.0), 1))) && !(equal(j_111888, TX(2969)) && less(get(c2_111871, NM(2096), SITE(182907)), Value(75.0), 1))) && !(equal(j_111888, TX(2963)) && less(get(c2_111871, NM(2098), SITE(182908)), Value(75.0), 1))));
}
// function 169687
Value w20247(const Call& c) { (void)c;   const Value s2_111868 = c.fn->held_()[0]; const Value c2_111871 = c.fn->held_()[1]; const Value j_111890 = c.fn->held_()[2];  Value h4_111892 = c[0]; 
return made(SHAPE(2797), {h4_111892, f5674(s2_111868, c2_111871, j_111890, h4_111892)});
}
// function 169699
Value w20260(const Call& c) { (void)c;   const Value c2_111871 = c.fn->held_()[0]; const Value gone2_111875 = c.fn->held_()[1];  Value f3_111912 = c[0]; 
return ({ const Value t274572 = listed({TX(3117), TX(3123)}); ({ const Value t274573[] = {Value(function(w20261, "", 1, {c2_111871, f3_111912, gone2_111875}, 2))}; invoke(t274572, NM(16), SITE(182960), t274573, uint32_t(1)); }); });
}
// quiet 170219
Value w20400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t275580; t275580 = ({ const Value t275581 = get(get(get(self, NM(3778), SITE(184209)), NM(804), SITE(184210)), NM(440), SITE(184211)); if (t275581.none()) goto L275579; get(t275581, NM(2138), SITE(184212)); }); L275579: t275580; }))) {
return undefined;
}
(void)({ const Value t275582[] = {get(self, NM(214), SITE(184214))}; call(global(NM(2511), SITE(184213)), undefined, t275582, uint32_t(1)); });
(void)({ const double t275583 = 0.0; set(self, NM(214), Value(t275583), SITE(184215)); t275583; });
(void)({ const Value t275584 = get(get(self, NM(3778), SITE(184216)), NM(2378), SITE(184217)); ({ const Value t275585[] = {TX(1501), made(SHAPE(69), {Value(false)})}; invoke(t275584, NM(2494), SITE(184218), t275585, uint32_t(2)); }); });
(void)({ const bool t275586 = true; set(get(get(get(self, NM(3778), SITE(184219)), NM(804), SITE(184220)), NM(440), SITE(184221)), NM(590), Value(t275586), SITE(184222)); t275586; });
(void)({ const Value t275587 = self; invoke(t275587, NM(40), SITE(184223), nullptr, uint32_t(0)); });
return undefined;
}
// function 170821
Value w20445(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112295 = c.fn->held_()[0];  Value p_112296 = c[0]; 
(void)({ const Value t275713[] = {p_112296, (truthy(get(get(c2_112295, NM(78), SITE(184343)), NM(407), SITE(184344))) ? made(SHAPE(1615), {Value(1.0)}) : made(SHAPE(1338), {listed({TX(16759), TX(16760)})}))}; call(G.basket_1936, undefined, t275713, uint32_t(2)); });
if (!truthy(get(get(c2_112295, NM(78), SITE(184345)), NM(4240), SITE(184346)))) {
(void)({ const Value t275714 = p_112296; ({ const Value t275715[] = {Value(0.02), Value(0.1), Value(function(w20446, "", 1, {c2_112295}, 2))}; invoke(t275714, NM(419), SITE(184347), t275715, uint32_t(3)); }); });
}
(void)({ const Value t275716 = p_112296; ({ const Value t275717[] = {TX(16761), TX(16762)}; invoke(t275716, NM(248), SITE(184348), t275717, uint32_t(2)); }); });
if (truthy(get(get(c2_112295, NM(78), SITE(184349)), NM(520), SITE(184350)))) {
{ Box* n3_112298 = box(Value(0.0));
for (bool t275718 = false;; t275718 = true) { if (t275718) { n3_112298 = box(n3_112298->v); (n3_112298->v = Value((num(n3_112298->v) + 1.0)));
 } if (!less(n3_112298->v, Value(34.0), 0)) break;
{
double q2_112299 = Jmod((num(n3_112298->v) * 0.618), 1.0); double u_112300 = Jmod(((num(n3_112298->v) * 0.377) + 0.1), 1.0); double e_112301 = (0.2 + ((0.5 * q2_112299) * q2_112299));
(void)({ const Value t275719 = p_112296; ({ const Value t275720[] = {Value((0.5 + (0.4 * u_112300))), Value(function(w20447, "", 1, {Value(e_112301), Value(u_112300), Value(q2_112299), Value(reinterpret_cast<uint64_t>(n3_112298), 0), c2_112295}, 2))}; invoke(t275719, NM(1153), SITE(184351), t275720, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_112295, NM(78), SITE(184352)), NM(4240), SITE(184353))) && !truthy(get(get(c2_112295, NM(78), SITE(184354)), NM(4241), SITE(184355))))) {
{
double f3_112303 = Jmod((num(get(c2_112295, NM(153), SITE(184356))) * 0.45), 1.0);
if ((Jmod(num(get(c2_112295, NM(153), SITE(184357))), 14.0) < 11.0)) {
(void)({ const Value t275721 = p_112296; ({ const Value t275722[] = {TX(341), Value((0.74 + (f3_112303 * 0.1))), Value((0.24 + (f3_112303 * 0.25))), Value((0.09 + (f3_112303 * 0.05))), glue({TX(16763), Value((0.8 * (1.0 - f3_112303))), TX(22)})}; invoke(t275721, NM(153), SITE(184358), t275722, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 171262
Value w20491(const Call& c) { (void)c;     Value c2_112467 = c[0]; 
return ({ const Value t276172 = c2_112467; ({ const Value t276173[] = {TX(992), Value(function(w20492, "", 1, {c2_112467}, 2))}; invoke(t276172, NM(2395), SITE(184791), t276173, uint32_t(2)); }); });
}
// function 171273
Value w20494(const Call& c) { (void)c;   const Value c2_112472 = c.fn->held_()[0];  Value p_112473 = c[0]; 
(void)({ const Value t276185 = p_112473; ({ const Value t276186[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_112472, NM(78), SITE(184800)), NM(2508), SITE(184801)), Value(false)) ? TX(16791) : TX(16792)), Value(0.0)}; invoke(t276185, NM(158), SITE(184802), t276186, uint32_t(6)); }); });
(void)({ const Value t276187 = p_112473; ({ const Value t276188[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_112472, NM(153), SITE(184803))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_112472, NM(153), SITE(184804))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(4183), Value(0.006)}; invoke(t276187, NM(204), SITE(184805), t276188, uint32_t(3)); }); });
if (!equal(get(get(c2_112472, NM(78), SITE(184806)), NM(2508), SITE(184807)), Value(false))) {
{
double f3_112474 = Jmod((num(get(c2_112472, NM(153), SITE(184808))) * 0.7), 1.0);
(void)({ const Value t276189 = p_112473; ({ const Value t276190[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_112474 * 0.1))), Value(0.5), Value(1.3), glue({TX(16793), Value((0.5 * (1.0 - f3_112474))), TX(22)}), Value(0.008)}; invoke(t276189, NM(196), SITE(184809), t276190, uint32_t(7)); }); });
}
}
return undefined;
}
// function 171314
Value w20508(const Call& c) { (void)c;     Value c2_112498 = c[0]; 
if (truthy(({ Value t276250; t276250 = ({ const Value t276251 = get(get(c2_112498, NM(78), SITE(184891)), NM(1555), SITE(184892)); if (t276251.none()) goto L276249; ({ const Value t276252[] = {TX(1146)}; invoke(t276251, NM(306), SITE(184893), t276252, uint32_t(1)); }); }); L276249: t276250; }))) {
return undefined;
}
Value st6_112499 = get(c2_112498, NM(1600), SITE(184894)); Value a2_112500 = get(st6_112499, NM(531), SITE(184895)); Value t_112501 = get(st6_112499, NM(154), SITE(184896));
(void)({ const double t276253 = (0.1 + (0.06 * std::sin((num(get(c2_112498, NM(153), SITE(184897))) * 0.5)))); set(st6_112499, NM(531), Value(t276253), SITE(184898)); t276253; });
(void)({ const Value t276254 = get(c2_112498, NM(153), SITE(184899)); set(st6_112499, NM(154), t276254, SITE(184900)); t276254; });
(void)({ const double t276255 = (num(get(c2_112498, NM(153), SITE(184901))) * 3.0); set(st6_112499, NM(1785), Value(t276255), SITE(184902)); t276255; });
(void)({ const double t276257 = ({ double t276256 = (9.25 * num(get(c2_112498, NM(153), SITE(184903)))); (t276256 - (2.7 * std::cos((num(get(c2_112498, NM(153), SITE(184904))) * 0.5)))); }); set(st6_112499, NM(4044), Value(t276257), SITE(184905)); t276257; });
(void)({ const double t276259 = ({ double t276258 = (1.35 * num(get(c2_112498, NM(153), SITE(184906)))); (t276258 - (1.62 * std::cos((num(get(c2_112498, NM(153), SITE(184907))) * 0.5)))); }); set(st6_112499, NM(1097), Value(t276259), SITE(184908)); t276259; });
(void)({ const Value t276260 = st6_112499; ({ const Value t276261[] = {get(c2_112498, NM(7), SITE(184909))}; invoke(t276260, NM(4052), SITE(184910), t276261, uint32_t(1)); }); });
(void)({ const Value t276262 = a2_112500; set(st6_112499, NM(531), t276262, SITE(184911)); t276262; });
(void)({ const Value t276263 = t_112501; set(st6_112499, NM(154), t276263, SITE(184912)); t276263; });
return undefined;
}
// HALF 171450
Value w20537(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5807);
}
// function 171492
Value w20570(const Call& c) { (void)c;   const Value x_112569 = c.fn->held_()[0]; const Value d_112570 = c.fn->held_()[1];  Value p_112571 = c[0]; 
return ({ const Value t276366 = p_112571; ({ const Value t276367[] = {Value((num(x_112569) - (num(d_112570) * 0.78))), Value(0.0), Value(function(w20571, "", 1, {}, 2)), Value(0.0), d_112570, Value(1.0)}; invoke(t276366, NM(419), SITE(185000), t276367, uint32_t(6)); }); });
}
// wood3 171497
Value w20573(const Call& c) { (void)c;     Value p_112574 = c[0]; Value y_112575 = c[1]; 
return ({ const Value t276371 = p_112574; ({ const Value t276372[] = {Value((-0.1)), y_112575, Value(0.14), Value(0.035), TX(4326)}; invoke(t276371, NM(158), SITE(185003), t276372, uint32_t(5)); }); });
}
// ALWAYS 172668
Value w20734(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5932;
}
// things18 173228
Value w20812(const Call& c) { (void)c;      
return Value(array());
}
// function 173243
Value w20822(const Call& c) { (void)c;     Value c2_113130 = c[0]; 
return Value(!truthy(get(c2_113130, NM(2126), SITE(186078))));
}
// function 173859
Value w20868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113257 = c[0]; 
const Value t278268 = c2_113257; needObject(t278268); Value P15_113258 = get(t278268, NM(832), SITE(186329)); Value V5_113259 = get(t278268, NM(570), SITE(186330)); Value X_113260 = get(t278268, NM(114), SITE(186331)); Value s2_113261 = get(t278268, NM(78), SITE(186332)); Value t_113262 = get(t278268, NM(153), SITE(186333));
if (truthy(({ const Value t278271 = get(s2_113261, NM(4268), SITE(186334)); truthy(t278271) ? t278271 : Value(less(({ const Value t278269[] = {({ const Value t278270 = get(s2_113261, NM(133), SITE(186335)); !t278270.none() ? t278270 : Value(14.0); })}; call(G.dayOf4_5738, undefined, t278269, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_113263 = (num(t_113262) * 3.1); Value tube8_113264 = ({ const Value t278272[] = {get(P15_113258, NM(221), SITE(186336)), TX(4467)}; call(G.has9_5902, undefined, t278272, uint32_t(2)); }); Value m3_113265 = (truthy(tube8_113264) ? Value((num(get(P15_113258, NM(160), SITE(186337))) - 1.15)) : get(P15_113258, NM(287), SITE(186338)));
(void)({ const Value t278273 = get(c2_113257, NM(254), SITE(186339)); ({ const Value t278274[] = {({ const Value t278275[] = {add(m3_113265, Value(((0.22 * std::sin(a2_113263)) * std::cos((num(t_113262) * 0.7)))))}; call(X_113260, undefined, t278275, uint32_t(1)); }), Value(({ Value t278278 = get(V5_113259, NM(119), SITE(186340)); (num(t278278) - ({ double t278277 = (({ double t278276 = G.HIGH8_5894; (t278276 - (truthy(tube8_113264) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_113263 * 1.7)))); (t278277 * num(get(V5_113259, NM(164), SITE(186341)))); })); })), Value(function(w20869, "", 1, {t_113262}, 2))}; invoke(t278273, NM(54), SITE(186342), t278274, uint32_t(3)); }); });
return undefined;
}
// function 173869
Value w20871(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113268 = c.fn->held_()[0];  Value p_113269 = c[0]; 
return ({ const Value t278285[] = {p_113269, get(c2_113268, NM(153), SITE(186346)), get(c2_113268, NM(78), SITE(186347))}; call(G.machine_5903, undefined, t278285, uint32_t(3)); });
}
// function 175349
Value w21087(const Call& c) { Globals& G = *now_; (void)c;   const Value col_113815 = c.fn->held_()[0]; const Value q2_113814 = c.fn->held_()[1]; const Value down5_113816 = c.fn->held_()[2];  Value x_113817 = c[0]; Value V5_113818 = c[1]; Value X_113819 = c[2]; 
Value k_113820 = get(V5_113818, NM(164), SITE(187280)); Value c2_113821 = ({ const Value t279739[] = {col_113815}; call(G.rgb11_5988, undefined, t279739, uint32_t(1)); }); Value gx_113822 = ({ const Value t279740[] = {Value(({ Value t279741 = get(q2_113814, NM(7), SITE(187281)); (num(t279741) - G.GAP4_5986); }))}; call(X_113819, undefined, t279740, uint32_t(1)); }); double y_113823 = ({ Value t279742 = get(V5_113818, NM(8), SITE(187282)); (num(t279742) - (num(get(q2_113814, NM(8), SITE(187283))) * num(k_113820))); }); Value tx_113824 = ({ const Value t279743[] = {get(q2_113814, NM(7), SITE(187284))}; call(X_113819, undefined, t279743, uint32_t(1)); }); double h4_113825 = ((G.FAN_5987 / 2.0) * num(k_113820)); Value g_113826 = ({ const Value t279744 = x_113817; ({ const Value t279745[] = {gx_113822, Value(0.0), tx_113824, Value(0.0)}; invoke(t279744, NM(295), SITE(187285), t279745, uint32_t(4)); }); });
(void)({ const Value t279746 = g_113826; ({ const Value t279747[] = {Value(0.0), f21088(0.9, c2_113821)}; invoke(t279746, NM(45), SITE(187286), t279747, uint32_t(2)); }); });
(void)({ const Value t279748 = g_113826; ({ const Value t279749[] = {Value(0.25), f21088(0.42, c2_113821)}; invoke(t279748, NM(45), SITE(187287), t279749, uint32_t(2)); }); });
(void)({ const Value t279750 = g_113826; ({ const Value t279751[] = {Value(1.0), f21088(0.1, c2_113821)}; invoke(t279750, NM(45), SITE(187288), t279751, uint32_t(2)); }); });
(void)({ const Value t279752 = g_113826; set(x_113817, NM(27), t279752, SITE(187289)); t279752; });
(void)({ const Value t279753 = x_113817; invoke(t279753, NM(180), SITE(187290), nullptr, uint32_t(0)); });
(void)({ const Value t279754 = x_113817; ({ const Value t279755[] = {gx_113822, Value((y_113823 - (0.008 * num(k_113820))))}; invoke(t279754, NM(187), SITE(187291), t279755, uint32_t(2)); }); });
(void)({ const Value t279756 = x_113817; ({ const Value t279757[] = {tx_113824, Value((y_113823 - h4_113825))}; invoke(t279756, NM(186), SITE(187292), t279757, uint32_t(2)); }); });
(void)({ const Value t279758 = x_113817; ({ const Value t279759[] = {add(tx_113824, Value((0.035 * num(k_113820)))), Value(y_113823), tx_113824, Value((y_113823 + h4_113825))}; invoke(t279758, NM(243), SITE(187293), t279759, uint32_t(4)); }); });
(void)({ const Value t279760 = x_113817; ({ const Value t279761[] = {gx_113822, Value((y_113823 + (0.008 * num(k_113820))))}; invoke(t279760, NM(186), SITE(187294), t279761, uint32_t(2)); }); });
(void)({ const Value t279762 = x_113817; invoke(t279762, NM(185), SITE(187295), nullptr, uint32_t(0)); });
(void)({ const Value t279763 = x_113817; invoke(t279763, NM(182), SITE(187296), nullptr, uint32_t(0)); });
{ double n3_113829 = 0.0;
for (; (n3_113829 < 7.0); (n3_113829 = (n3_113829 + 1.0))) {
{
Value u_113830 = ({ Value t279765 = get(q2_113814, NM(153), SITE(187297)); f61(t279765, 1.5, n3_113829, Value(7.0), undefined); }); double r_113831 = ((0.06 + (0.2 * num(u_113830))) * num(k_113820)); double s2_113832 = std::sin((n3_113829 * 2.7));
(void)({ Value t279766 = add(tx_113824, Value((((0.02 - (num(u_113830) * 0.34)) + (0.1 * s2_113832)) * num(k_113820)))); double t279767 = (y_113823 + (((s2_113832 * 0.16) + (truthy(down5_113816) ? (num(u_113830) * num(add(get(q2_113814, NM(8), SITE(187298)), Value(0.1)))) : ((-num(u_113830)) * 0.18))) * num(k_113820))); f1914(x_113817, t279766, Value(t279767), Value(r_113831), Value(r_113831), c2_113821, Value((0.24 * (1.0 - num(u_113830))))); });
}
} }
return undefined;
}
// stream5 175815
Value w21098(const Call& c) { (void)c;     Value x_113865 = c[0]; Value X_113866 = c[1]; Value Y_113867 = c[2]; Value k_113868 = c[3]; Value t_113869 = c[4]; Value high4_113870 = c[5]; 
(void)({ const Value t279806 = TX(91); set(x_113865, NM(178), t279806, SITE(187341)); t279806; });
{ double i_113871 = 0.0;
for (; (i_113871 < 26.0); (i_113871 = (i_113871 + 1.0))) {
{
const Value t279808 = listOf(f62(t_113869, Value(5.0), Value(i_113871), Value(7.0))); Value u_113872 = element(t279808, 0.0); Value r_113873 = element(t279808, 1.0); double v_113874 = (1.1 + (1.5 * num(({ const Value t279809[] = {Value(1.0)}; call(r_113873, undefined, t279809, uint32_t(1)); })))); double h4_113875 = (0.1 + (0.5 * num(({ const Value t279810[] = {Value(2.0)}; call(r_113873, undefined, t279810, uint32_t(1)); })))); double a2_113876 = ((v_113874 * num(u_113872)) * 0.75); double b_113877 = ({ double t279811 = ((h4_113875 * num(u_113872)) * 0.6); (t279811 - (((1.1 * num(u_113872)) * num(u_113872)) * 0.5)); });
if ((b_113877 < (-num(high4_113870)))) {
continue;
}
(void)({ const Value t279812 = glue({TX(438), Value(double(i32((225.0 - (95.0 * num(u_113872)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_113872)))) | i32(0.0))), TX(1), Value((1.0 - num(u_113872))), TX(22)}); set(x_113865, NM(179), t279812, SITE(187342)); t279812; });
(void)({ const double t279813 = Jmax(1.0, (0.009 * num(k_113868))); set(x_113865, NM(183), Value(t279813), SITE(187343)); t279813; });
(void)({ const Value t279814 = x_113865; invoke(t279814, NM(180), SITE(187344), nullptr, uint32_t(0)); });
(void)({ const Value t279815 = x_113865; ({ const Value t279816[] = {add(X_113866, Value((a2_113876 * num(k_113868)))), Value((num(Y_113867) - (b_113877 * num(k_113868))))}; invoke(t279815, NM(187), SITE(187345), t279816, uint32_t(2)); }); });
(void)({ const Value t279817 = x_113865; ({ const Value t279818[] = {add(X_113866, Value(((a2_113876 + (0.09 * v_113874)) * num(k_113868)))), Value((num(Y_113867) - ((b_113877 + ((h4_113875 - (1.8 * num(u_113872))) * 0.05)) * num(k_113868))))}; invoke(t279817, NM(186), SITE(187346), t279818, uint32_t(2)); }); });
(void)({ const Value t279819 = x_113865; invoke(t279819, NM(184), SITE(187347), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// S37 177634
Value w21377(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_114582 = c[0]; Value t281987 = c[1]; if (t281987.undef()) t281987 = Value(0.0); Value dB_114583 = t281987; Value t281988 = c[2]; if (t281988.undef()) t281988 = Value(function(w21378, "due2", 0, {}, 2)); Value due2_114584 = t281988; 
return ({ Value t281990; t281990 = ({ const Value t281991 = get(self, NM(2378), SITE(189306)); const Value t281992 = get(t281991, NM(2308), SITE(189307)); if (t281992.none()) goto L281989; ({ const Value t281993[] = {k_114582, dB_114583, ({ const Value t281994 = self; ({ const Value t281995[] = {get(self, NM(4298), SITE(189308))}; invoke(t281994, NM(2182), SITE(189309), t281995, uint32_t(1)); }); }), due2_114584, null, Value(object())}; call(t281992, t281991, t281993, uint32_t(6)); }); }); L281989: t281990; });
}
// function 178315
Value w21509(const Call& c) { (void)c;   const Value c2_114963 = c.fn->held_()[0]; const Value t_114964 = c.fn->held_()[1]; const Value kick_114965 = c.fn->held_()[2];  Value p_114983 = c[0]; 
return ({ const Value t283146 = p_114983; ({ const Value t283147[] = {Value((num(get(get(c2_114963, NM(832), SITE(190435)), NM(327), SITE(190436))) - 0.62)), Value(0.02), Value(function(w21510, "", 1, {t_114964, kick_114965}, 2))}; invoke(t283146, NM(419), SITE(190437), t283147, uint32_t(3)); }); });
}
// ring5 178633
Value w21546(const Call& c) { (void)c;     Value p_115067 = c[0]; Value x_115068 = c[1]; Value y_115069 = c[2]; Value d_115070 = c[3]; Value u_115071 = c[4]; 
(void)({ const Value t283288 = p_115067; ({ const Value t283289[] = {Value((num(x_115068) - 3.0)), Value((num(y_115069) - 1.3)), Value(6.0), Value(4.0), TX(1740), Value(0.0)}; invoke(t283288, NM(158), SITE(190535), t283289, uint32_t(6)); }); });
(void)({ const Value t283290 = p_115067; ({ const Value t283291[] = {x_115068, y_115069, Value(function(w21547, "", 1, {u_115071, d_115070}, 2))}; invoke(t283290, NM(419), SITE(190536), t283291, uint32_t(3)); }); });
return undefined;
}
// over 179245
Value w21640(const Call& c) { Globals& G = *now_; (void)c;     Value p_115405 = c[0]; Value c2_115406 = c[1]; 
Value L5_115407 = ({ const Value t284117 = G.barn_6171; ({ const Value t284118[] = {c2_115406}; invoke(t284117, NM(242), SITE(191047), t284118, uint32_t(1)); }); }); const Value t284119 = c2_115406; needObject(t284119); Value t_115408 = get(t284119, NM(153), SITE(191048)); Value T6_115409 = get(t284119, NM(571), SITE(191049));
(void)({ const Value t284120 = p_115405; ({ const Value t284121[] = {listed({listed({Value(0.7), Value(G.DH_6165)}), listed({Value(0.7), Value(2.62)})}), TX(6680), Value(0.02)}; invoke(t284120, NM(285), SITE(191050), t284121, uint32_t(3)); }); });
(void)({ const Value t284122 = p_115405; ({ const Value t284123[] = {TX(17483), TX(17484)}; invoke(t284122, NM(248), SITE(191051), t284123, uint32_t(2)); }); });
(void)({ const Value t284124 = p_115405; ({ const Value t284125[] = {Value(0.7), Value(2.49), Value(0.055), (less(L5_115407, Value(0.5), 1) ? TX(17485) : TX(17486)), Value(0.0)}; invoke(t284124, NM(143), SITE(191052), t284125, uint32_t(5)); }); });
if (less(L5_115407, Value(0.02), 1)) {
{
(void)({ const Value t284126 = p_115405; ({ const Value t284127[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM26_6143, Value((0.6 * num(L5_115407)))}; invoke(t284126, NM(240), SITE(191053), t284127, uint32_t(5)); }); });
(void)({ const Value t284128 = p_115405; ({ const Value t284129[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM26_6143, Value((0.12 * num(L5_115407)))}; invoke(t284128, NM(240), SITE(191054), t284129, uint32_t(5)); }); });
}
}
if (truthy(get(c2_115406, NM(132), SITE(191055)))) {
{
(void)({ const Value t284130 = p_115405; ({ const Value t284131[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_6144, Value(0.75)}; invoke(t284130, NM(240), SITE(191056), t284131, uint32_t(5)); }); });
(void)({ const Value t284132 = p_115405; ({ const Value t284133[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_6144, Value(0.22), Value(0.5)}; invoke(t284132, NM(240), SITE(191057), t284133, uint32_t(6)); }); });
(void)({ const Value t284134 = p_115405; ({ const Value t284135[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t284134, NM(240), SITE(191058), t284135, uint32_t(5)); }); });
}
}
double dust2_115411 = ((num(t_115408) - G.PULL_6159) - 0.2);
if (((dust2_115411 > 0.0) && (dust2_115411 < 4.0))) {
{ double n3_115418 = 0.0;
for (; (n3_115418 < 16.0); (n3_115418 = (n3_115418 + 1.0))) {
{
double b_115419 = (n3_115418 * 0.07); double a2_115420 = (dust2_115411 - b_115419); double l_115421 = (1.6 + (num(({ const Value t284137[] = {Value(5.0), Value(n3_115418)}; call(G.hash_264, undefined, t284137, uint32_t(2)); })) * 1.2));
if (((a2_115420 <= 0.0) || (a2_115420 > l_115421))) {
continue;
}
double q2_115422 = (a2_115420 / l_115421); double X_115423 = ((2.9 - (n3_115418 * 0.24)) - (a2_115420 * 0.22)); double Y_115424 = ((1.25 - (0.4 * num(({ const Value t284138[] = {Value(6.0), Value(n3_115418)}; call(G.hash_264, undefined, t284138, uint32_t(2)); })))) + (0.22 * a2_115420));
(void)({ const Value t284139[] = {p_115405, Value(X_115423), Value(Y_115424), Value((0.12 + (0.3 * std::sqrt(q2_115422)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_115422)) * Jmin(1.0, (a2_115420 * 6.0)))), Value(n3_115418)}; call(G.smoke4_6148, undefined, t284139, uint32_t(7)); });
}
} }
}
Value ex_115412 = ({ const Value t284141 = element(get(({ Value t284140 = G.ART_1027; element(t284140, get(get(get(c2_115406, NM(248), SITE(191059)), NM(2227), SITE(191060)), NM(141), SITE(191061))); }), NM(646), SITE(191062)), 0.0); truthy(t284141) ? t284141 : made(SHAPE(104), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t284142 = G.TRY2_6161; ({ const Value t284143[] = {Value(function(w21644, "", 2, {t_115408, ex_115412, p_115405}, 2))}; invoke(t284142, NM(21), SITE(191063), t284143, uint32_t(1)); }); });
Value r_115414 = get(c2_115406, NM(4319), SITE(191064));
if (!looseEqual(r_115414, null)) {
{
{ double n3_115442 = 0.0;
for (; (n3_115442 < 26.0); (n3_115442 = (n3_115442 + 1.0))) {
(void)({ Value t284146 = add(r_115414, Value((n3_115442 * 0.028))); double t284147 = (n3_115442 + 40.0); Value t284148 = (truthy(Jmod(n3_115442, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f21642(t284146, t284147, 1.25, t284148, 0.8, add(Value(3.6), ({ const Value t284145[] = {Value(3.0), Value(n3_115442)}; call(G.hash_264, undefined, t284145, uint32_t(2)); })), t_115408, ex_115412, p_115405); });
} }
{ double n3_115443 = 0.0;
for (; (n3_115443 < 30.0); (n3_115443 = (n3_115443 + 1.0))) {
(void)({ Value t284152 = ({ Value t284150 = add(r_115414, Value(0.35)); add(t284150, Value((n3_115443 * 0.085))); }); double t284153 = (n3_115443 + 80.0); Value t284154 = listed({Value(168.0), Value(162.0), Value(150.0)}); f21642(t284152, t284153, 1.5, t284154, 0.5, Value((4.2 + (1.4 * num(({ const Value t284151[] = {Value(4.0), Value(n3_115443)}; call(G.hash_264, undefined, t284151, uint32_t(2)); }))))), t_115408, ex_115412, p_115405); });
} }
}
}
if (truthy(({ const Value t284156 = get(c2_115406, NM(362), SITE(191065)); !truthy(t284156) ? t284156 : Value(less(({ const Value t284155 = get(c2_115406, NM(2327), SITE(191066)); truthy(t284155) ? t284155 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_115444 = 0.0;
for (; (n3_115444 < 9.0); (n3_115444 = (n3_115444 + 1.0))) {
{
const Value t284158 = listOf(f62(T6_115409, Value(0.42), Value(n3_115444), Value(3.0))); Value q2_115445 = element(t284158, 0.0); Value f3_115446 = element(t284158, 1.0); double X_115447 = ({ double t284159 = (num(get(ex_115412, NM(7), SITE(191067))) - 0.05); (t284159 - (1.1 * Jpow(num(q2_115445), 0.7))); }); Value Y_115448 = ({ Value t284162 = ({ Value t284160 = get(ex_115412, NM(8), SITE(191068)); add(t284160, Value((0.35 * num(q2_115445)))); }); add(t284162, Value((0.06 * (num(({ const Value t284161[] = {Value(1.0)}; call(f3_115446, undefined, t284161, uint32_t(1)); })) - 0.5)))); }); double g_115449 = f21641(X_115447, Y_115448);
(void)({ const Value t284163[] = {p_115405, Value(X_115447), Y_115448, Value((0.04 + (0.2 * num(q2_115445)))), ({ const Value t284164 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t284165[] = {Value(function(w21645, "", 1, {Value(g_115449)}, 2))}; invoke(t284164, NM(16), SITE(191069), t284165, uint32_t(1)); }); }), Value(({ double t284168 = ({ double t284167 = (0.2 * (1.0 - num(q2_115445))); (t284167 * Jmin(1.0, ((num(({ const Value t284166 = get(c2_115406, NM(2327), SITE(191070)); truthy(t284166) ? t284166 : Value(0.0); })) - 2.0) / 2.0))); }); (t284168 * Jmin(1.0, (num(q2_115445) * 8.0))); })), Value(n3_115444)}; call(G.smoke4_6148, undefined, t284163, uint32_t(7)); });
}
} }
}
double say6_115415 = ((num(t_115408) - G.START5_6162) - 3.2);
if (((say6_115415 > 0.0) && (say6_115415 < 4.4))) {
(void)({ const Value t284169[] = {p_115405, Value(1.36), Value(1.62), Value(function(w21646, "", 1, {Value(say6_115415), c2_115406}, 2))}; call(G.px2_6145, undefined, t284169, uint32_t(4)); });
}
return undefined;
}
// posts 179356
Value w21657(const Call& c) { (void)c;     Value l_115497 = c[0]; 
return ({ const Value t284316 = l_115497; ({ const Value t284317[] = {Value(function(w21658, "", 1, {}, 2))}; invoke(t284316, NM(16), SITE(191157), t284317, uint32_t(1)); }); });
}
// function 179414
Value w21673(const Call& c) { Globals& G = *now_; (void)c;   const double g_115545 = num(c.fn->held_()[0]); const Value q2_115542 = c.fn->held_()[1];  Value p2_115546 = c[0]; 
(void)({ const Value t284431 = p2_115546; ({ const Value t284432[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(1892), Value(double(i32((236.0 * g_115545)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_115545)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_115545)) | i32(0.0))), TX(22)}), G.INK17_6134, Value(0.012)}; invoke(t284431, NM(254), SITE(191229), t284432, uint32_t(4)); }); });
(void)({ const Value t284433 = p2_115546; ({ const Value t284434[] = {get(q2_115542, NM(517), SITE(191230)), Value(0.0), Value(0.06), Value(0.2), glue({TX(1892), Value(double(i32((90.0 * g_115545)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_115545)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_115545)) | i32(0.0))), TX(22)})}; invoke(t284433, NM(153), SITE(191231), t284434, uint32_t(5)); }); });
return undefined;
}
// taken 179744
Value w21714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_115677 = c[0]; 
(void)({ const Value t284872 = null; set(self, NM(1390), t284872, SITE(191536)); t284872; });
(void)({ const Value t284873 = self; invoke(t284873, NM(2298), SITE(191537), nullptr, uint32_t(0)); });
(void)({ Value t284875; t284875 = ({ const Value t284876 = self; const Value t284877 = get(t284876, NM(134), SITE(191538)); if (t284877.none()) goto L284874; call(t284877, t284876, nullptr, uint32_t(0)); }); L284874: t284875; });
(void)({ const Value t284878 = null; set(self, NM(134), t284878, SITE(191539)); t284878; });
(void)({ const Value t284879 = self; ({ const Value t284880[] = {id_115677}; invoke(t284879, NM(639), SITE(191540), t284880, uint32_t(1)); }); });
return undefined;
}
// shadow 180399
Value w21771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_116033 = c[0]; Value a2_116034 = c[1]; Value b_116035 = c[2]; Value w_116036 = c[3]; Value d_116037 = c[4]; Value t285900 = c[5]; if (t285900.undef()) t285900 = Value(0.5); Value al_116038 = t285900; 
const Value t285903 = listOf(({ const Value t285901 = self; ({ const Value t285902[] = {n3_116033, a2_116034, b_116035, Value(0.0)}; invoke(t285901, NM(1005), SITE(192537), t285902, uint32_t(4)); }); })); Value X_116039 = element(t285903, 0.0); Value Y_116040 = element(t285903, 1.0); Value k_116041 = get(get(self, NM(192), SITE(192538)), NM(164), SITE(192539));
(void)({ Value t285906 = get(self, NM(7), SITE(192540)); Value t285907 = add(X_116039, Value((({ Value t285904 = element(get(get(self, NM(192), SITE(192541)), NM(654), SITE(192542)), n3_116033); (num(t285904) - (num(get(self, NM(4), SITE(192543))) / 2.0)); }) * 0.012))); Value t285908 = add(Y_116040, Value(3.0)); double t285909 = (num(w_116036) * num(k_116041)); double t285910 = ({ double t285905 = (num(d_116037) * num(k_116041)); (t285905 * G.F6_6195); }); f1914(t285906, t285907, t285908, Value(t285909), Value(t285910), listed({Value(18.0), Value(9.0), Value(4.0)}), al_116038); });
return undefined;
}
// function 180420
Value w21777(const Call& c) { (void)c;   const Value q2_116044 = c.fn->held_()[0];  Value p_116050 = c[0]; 
return ({ const Value t285939 = p_116050; ({ const Value t285940[] = {Value(0.02), Value(0.016), Value(function(w21778, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_116044))))}; invoke(t285939, NM(419), SITE(192564), t285940, uint32_t(4)); }); });
}
// photo 180876
Value w21851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116290 = c[0]; 
Value q2_116291 = get(get(self, NM(248), SITE(192946)), NM(1099), SITE(192947));
(void)({ const Value t286500 = p_116290; ({ const Value t286501[] = {Value(0.112), Value(0.0), Value(function(w21852, "", 1, {q2_116291}, 2))}; invoke(t286500, NM(419), SITE(192948), t286501, uint32_t(3)); }); });
return undefined;
}
// live 181850
Value w21985(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116859 = c.fn->held_()[0];  Value p_116860 = c[0]; Value t_116861 = c[1]; 
if (!truthy(get(q2_116859, NM(1844), SITE(193706)))) {
(void)({ const Value t287891[] = {p_116860, get(q2_116859, NM(1023), SITE(193707)), Value(6.6), Value(1.0)}; call(G.auto_6277, undefined, t287891, uint32_t(4)); });
}
(void)({ const Value t287892[] = {p_116860, Value(1.9), ({ const Value t287893 = get(q2_116859, NM(50), SITE(193708)); truthy(t287893) ? t287893 : TX(15599); }), made(SHAPE(1170), {t_116861, TX(67)})}; call(G.man2_6273, undefined, t287892, uint32_t(4)); });
(void)({ const Value t287894[] = {p_116860, Value(3.1), TX(3117), made(SHAPE(3003), {add(t_116861, Value(2.0)), Value((-1.0)), TX(1025), TX(977), TX(4347)})}; call(G.man2_6273, undefined, t287894, uint32_t(4)); });
return undefined;
}
// function 181933
Value w22003(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116896 = c.fn->held_()[0]; const double r_116900 = num(c.fn->held_()[1]); const double l_116899 = num(c.fn->held_()[2]);  Value p2_116903 = c[0]; 
return ({ const Value t287983[] = {p2_116903, t_116896, TX(4844), listed({listed({Value(2.7), Value(r_116900)}), listed({Value(4.9), Value(l_116899)}), listed({Value(9.0), Value(l_116899)})}), Value(object())}; call(G.walk4_6274, undefined, t287983, uint32_t(5)); });
}
// kid 182314
Value w22064(const Call& c) { (void)c;     Value q2_117065 = c[0]; 
return made(SHAPE(3022), {Value(8.6), Value(9.0), listed({TX(6895), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1342), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4206), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1342), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4206), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1342), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4206), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4691), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(7187), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w22065, "live", 2, {}, 2)), Value(function(w22072, "over", 1, {}, 2))});
}
// school 182415
Value w22082(const Call& c) { (void)c;     Value q2_117102 = c[0]; 
return made(SHAPE(3025), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17987), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14501), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1292), Value((-13.0)), Value(0.6)})}), Value(function(w22083, "back", 3, {}, 2)), Value(function(w22085, "live", 2, {}, 2))});
}
// function 182509
Value w22098(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117154 = c[0]; 
(void)({ const Value t288731 = p2_117154; ({ const Value t288732[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(18018), G.INK21_6263, Value(0.01)}; invoke(t288731, NM(158), SITE(194023), t288732, uint32_t(7)); }); });
(void)({ const Value t288733 = p2_117154; ({ const Value t288734[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4435), G.INK21_6263, Value(0.008)}; invoke(t288733, NM(158), SITE(194024), t288734, uint32_t(7)); }); });
return undefined;
}
// live 183540
Value w22240(const Call& c) { Globals& G = *now_; (void)c;     Value p_117626 = c[0]; Value t_117627 = c[1]; Value q2_117628 = c[2]; 
if (equal(get(q2_117628, NM(1090), SITE(194624)), TX(1012))) {
(void)({ const Value t289835[] = {p_117626, Value(0.56), Value(0.03), TX(4347), Value(0.9)}; call(G.MUG_6379, undefined, t289835, uint32_t(5)); });
}
if (equal(get(q2_117628, NM(1090), SITE(194625)), TX(363))) {
{
(void)({ const Value t289836 = p_117626; ({ const Value t289837[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(18145), G.INK22_6318, Value(0.003), Value(0.001)}; invoke(t289836, NM(158), SITE(194626), t289837, uint32_t(8)); }); });
(void)({ const Value t289838 = p_117626; ({ const Value t289839[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4750), Value(0.0)}; invoke(t289838, NM(158), SITE(194627), t289839, uint32_t(6)); }); });
}
}
return undefined;
}
// live 183701
Value w22269(const Call& c) { (void)c;     Value p_117693 = c[0]; Value t_117694 = c[1]; Value q2_117695 = c[2]; 
(void)({ const Value t290093 = p_117693; ({ const Value t290094[] = {Value(3.5), Value(0.0), Value(function(w22270, "", 1, {q2_117695}, 2))}; invoke(t290093, NM(419), SITE(194732), t290094, uint32_t(3)); }); });
(void)({ const Value t290095 = q2_117695; ({ const Value t290096[] = {p_117693, t_117694, TX(2557), Value(4.95), made(SHAPE(3053), {Value(1.0), TX(1224), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t290095, NM(2149), SITE(194733), t290096, uint32_t(6)); }); });
return undefined;
}
// function 183880
Value w22299(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117756 = c[0]; 
(void)({ const Value t290343 = p2_117756; ({ const Value t290344[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t290343, NM(341), SITE(194833), t290344, uint32_t(4)); }); });
(void)({ const Value t290345 = p2_117756; ({ const Value t290346[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(18304), G.INK22_6318, Value(0.05)}; invoke(t290345, NM(158), SITE(194834), t290346, uint32_t(7)); }); });
(void)({ const Value t290347 = p2_117756; ({ const Value t290348[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(18304), G.INK22_6318, Value(0.04)}; invoke(t290347, NM(158), SITE(194835), t290348, uint32_t(7)); }); });
(void)({ const Value t290349 = p2_117756; ({ const Value t290350[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5866), Value(0.04)}; invoke(t290349, NM(285), SITE(194836), t290350, uint32_t(3)); }); });
for (Walk t290351(listed({Value((-0.52)), Value(0.32)})); t290351.next();) { Value x_117757 = t290351.now();
(void)({ const Value t290352 = p2_117756; ({ const Value t290353[] = {x_117757, Value(0.13), Value(0.13), TX(5473)}; invoke(t290352, NM(143), SITE(194837), t290353, uint32_t(4)); }); });
}
(void)({ const Value t290354 = p2_117756; ({ const Value t290355[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(18035)}; invoke(t290354, NM(247), SITE(194838), t290355, uint32_t(5)); }); });
return undefined;
}
// wetpits 183913
Value w22305(const Call& c) { (void)c;      
return made(SHAPE(1162), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(7324), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1907), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22306, "back", 3, {}, 2)), Value(function(w22307, "live", 3, {}, 2)), Value(function(w22308, "over", 1, {}, 2))});
}
// live 183964
Value w22317(const Call& c) { Globals& G = *now_; (void)c;     Value p_117793 = c[0]; Value t_117794 = c[1]; Value q3_117795 = c[2]; 
(void)({ const Value t290433[] = {p_117793, G.BERTS_6358, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14919), made(SHAPE(3011), {t_117794, TX(979), made(SHAPE(3070), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t290434[] = {Value((num(t_117794) * 6.0))}; call(G.sin11_6321, undefined, t290434, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t290435[] = {Value((num(t_117794) * 6.0))}; call(G.cos10_6322, undefined, t290435, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2556), ({ Obj* t290436 = object(2); t290436->put(NM(153), t_117794); copyInto(t290436, (truthy(({ const Value t290437 = q3_117795; ({ const Value t290438[] = {TX(2556), t_117794}; invoke(t290437, NM(2467), SITE(194869), t290438, uint32_t(2)); }); })) ? made(SHAPE(623), {TX(1368)}) : made(SHAPE(1838), {TX(1367), TX(977)}))); Value{t290436}; })})}), made(SHAPE(624), {Value(1.0)})}; call(G.inside11_6346, undefined, t290433, uint32_t(6)); });
return undefined;
}
// function 184642
Value w22434(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118150 = c[0]; 
(void)({ const Value t291389 = p3_118150; ({ const Value t291390[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17726), G.INK22_6318, Value(0.003)}; invoke(t291389, NM(247), SITE(195299), t291390, uint32_t(7)); }); });
(void)({ const Value t291391 = p3_118150; ({ const Value t291392[] = {TX(18475), TX(17726), G.INK22_6318, Value(0.003)}; invoke(t291391, NM(248), SITE(195300), t291392, uint32_t(4)); }); });
(void)({ const Value t291393 = p3_118150; ({ const Value t291394[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3997), Value(0.0)}; invoke(t291393, NM(158), SITE(195301), t291394, uint32_t(6)); }); });
return undefined;
}
// over 184733
Value w22453(const Call& c) { (void)c;     Value p_118208 = c[0]; Value t_118209 = c[1]; Value q3_118210 = c[2]; 
return ({ const Value t291549 = p_118208; ({ const Value t291550[] = {Value(1.36), Value((num(get(q3_118210, NM(221), SITE(195373))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t291549, NM(240), SITE(195374), t291550, uint32_t(5)); }); });
}
// function 184901
Value w22493(const Call& c) { Globals& G = *now_; (void)c;     Value p_118329 = c[0]; Value w_118330 = c[1]; Value h4_118331 = c[2]; 
(void)({ const Value t291813 = p_118329; ({ const Value t291814[] = {Value((-0.1)), Value((-0.1)), add(w_118330, Value(0.2)), add(h4_118331, Value(0.2)), TX(4887), Value(0.0)}; invoke(t291813, NM(158), SITE(195504), t291814, uint32_t(6)); }); });
{ double i_118332 = 0.0;
for (; (i_118332 < 7.0); (i_118332 = (i_118332 + 1.0))) {
(void)({ const Value t291816 = p_118329; ({ const Value t291817[] = {listed({listed({Value((0.12 * i_118332)), add(h4_118331, Value(0.1))}), listed({Value(({ double t291819 = ((0.12 * i_118332) - 0.1); (t291819 + (0.06 * num(({ const Value t291818[] = {Value(i_118332), Value(1.0)}; call(G.hash_264, undefined, t291818, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18532), Value(0.006)}; invoke(t291816, NM(204), SITE(195505), t291817, uint32_t(3)); }); });
} }
return undefined;
}
// has 185309
Value w22575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118567 = c[0]; 
return Value(!!truthy(({ Value t292406; t292406 = ({ const Value t292407 = get(self, NM(595), SITE(195826)); if (t292407.none()) goto L292405; ({ const Value t292408[] = {who3_118567}; invoke(t292407, NM(58), SITE(195827), t292408, uint32_t(1)); }); }); L292405: t292406; })));
}
// base10 186061
Value w22703(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119030 = c[0]; Value W9_119031 = c[1]; Value o_119032 = c[2]; Value t293645 = c[3]; if (t293645.undef()) t293645 = Value(Jmax(1.0, (num(W9_119031) / 10.0))); Value z_119033 = t293645; 
return ({ Obj* t293646 = object(8); t293646->put(NM(4), W9_119031); t293646->put(NM(488), Value(0.5)); t293646->put(NM(1206), ({ const Value t293648 = ({ Value t293647 = G.AMB_6429; element(t293647, get(q2_119030, NM(133), SITE(196864))); }); truthy(t293648) ? t293648 : element(G.AMB_6429, 2.0); })); t293646->put(NM(288), (equal(get(q2_119030, NM(133), SITE(196865)), Value(6.0)) ? listed({listed({Value((num(W9_119031) * 0.5)), Value(0.9), Value((num(W9_119031) * 0.6)), Value(1.7), listed({Value(255.0), Value(232.0), Value(196.0)}), Value(0.75)})}) : Value(array()))); t293646->put(NM(76), Value(7.0)); copyInto(t293646, o_119032); t293646->put(NM(694), Value(function(w22704, "back", 3, {q2_119030, z_119033, o_119032}, 2))); t293646->put(NM(975), Value(function(w22706, "live", 2, {q2_119030, z_119033, o_119032}, 2))); Value{t293646}; });
}
// back 186089
Value w22712(const Call& c) { Globals& G = *now_; (void)c;     Value p_119054 = c[0]; 
(void)({ const Value t293695[] = {p_119054, Value(7.95), Value(0.02)}; call(G.cone5_6444, undefined, t293695, uint32_t(3)); });
(void)({ const Value t293696[] = {p_119054, Value(7.45)}; call(G.line8_6443, undefined, t293696, uint32_t(2)); });
return undefined;
}
// out 186360
Value w22759(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119183 = c[0]; 
Value W9_119184 = ({ const Value t293990[] = {q2_119183, Value(9.6)}; call(G.fit4_6449, undefined, t293990, uint32_t(2)); }); double c2_119185 = (0.9 + (num(({ const Value t293991[] = {get(q2_119183, NM(1023), SITE(197009))}; call(G.long3_6275, undefined, t293991, uint32_t(1)); })) / 2.0)); Value e_119186 = add(Value(0.9), ({ const Value t293992[] = {get(q2_119183, NM(1023), SITE(197010))}; call(G.long3_6275, undefined, t293992, uint32_t(1)); }));
return ({ const Value t293993[] = {q2_119183, W9_119184, made(SHAPE(3155), {Value(7.5), listed({listed({Value(1.4), TX(4995), Value((-9.0)), Value(0.3), Value(0.4)}), listed({Value(4.5), TX(4673), Value((-10.0)), Value(0.6)})}), Value((num(W9_119184) - 1.4)), Value(function(w22760, "back", 1, {W9_119184}, 2)), Value(function(w22761, "live", 2, {W9_119184, q2_119183, Value(c2_119185), e_119186}, 2))})}; call(G.at17_6454, undefined, t293993, uint32_t(3)); });
}
// pics 186968
Value w22854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294806 = ({ const Value t294804 = get(self, NM(350), SITE(197864)); ({ const Value t294805[] = {TX(18907)}; invoke(t294804, NM(2546), SITE(197865), t294805, uint32_t(1)); }); }); ({ const Value t294807[] = {Value(function(w22855, "", 1, {self}, 2))}; invoke(t294806, NM(21), SITE(197866), t294807, uint32_t(1)); }); });
return undefined;
}
// function 187493
Value w23044(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119758 = c[0]; 
return Value(({ Value t296113 = get(c2_119758, NM(141), SITE(199167)); equal(t296113, get(G.S36_6506, NM(141), SITE(199168))); }));
}
// nosOn 188216
Value w23091(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_6506, NM(1099), SITE(199561)), NM(2309), SITE(199562)), NM(2251), SITE(199563)), Value(0.0), 1) && !truthy(call(G.off2_6644, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_6506, NM(1183), SITE(199564)), TX(39)) && equal(call(G.phase_6671, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 188638
Value w23148(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6639 = Value(0.0));
(void)({ const Value t296893[] = {Value(true)}; call(G.crank7_6653, undefined, t296893, uint32_t(1)); });
return undefined;
}
// sideWant 189097
Value w23227(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6506, NM(594), SITE(200219)), NM(115), SITE(200220));
}
// fixed2 189153
Value w23234(const Call& c) { Globals& G = *now_; (void)c;     Value k_119951 = c[0]; 
return ({ const Value t297242 = ({ Value t297228; t297228 = ({ const Value t297229 = G.evening2_6722; if (t297229.none()) goto L297227; ({ const Value t297230[] = {k_119951}; invoke(t297229, NM(945), SITE(200243), t297230, uint32_t(1)); }); }); L297227: t297228; }); truthy(t297242) ? t297242 : ({ const bool t297241 = !!truthy(get(G.S36_6506, NM(440), SITE(200244))); !t297241 ? Value(t297241) : ({ const Value t297240 = ({ const Value t297231 = listed({TX(3211), TX(2544), TX(3039), TX(19269), TX(3618)}); ({ const Value t297232[] = {k_119951}; invoke(t297231, NM(306), SITE(200245), t297232, uint32_t(1)); }); }); truthy(t297240) ? t297240 : ({ const Value t297239 = ({ const Value t297233 = k_119951; ({ const Value t297234[] = {TX(19270)}; invoke(t297233, NM(380), SITE(200246), t297234, uint32_t(1)); }); }); !truthy(t297239) ? t297239 : Value(!truthy(({ const Value t297235 = G.OURS3_6700; ({ const Value t297236[] = {({ const Value t297237 = k_119951; ({ const Value t297238[] = {Value(5.0)}; invoke(t297237, NM(232), SITE(200247), t297238, uint32_t(1)); }); })}; invoke(t297235, NM(306), SITE(200248), t297236, uint32_t(1)); }); }))); }); }); }); });
}
// quick 189236
Value w23283(const Call& c) { Globals& G = *now_; (void)c;      
Value l_120048 = ({ Arr* t297467 = array(3); spread(t297467, (truthy(get(G.S36_6506, NM(440), SITE(200423))) ? Value(array()) : listed({listed({TX(19301), TX(19334), G.SKIES2_5263, get(get(G.tour_6800, NM(200), SITE(200419)), NM(454), SITE(200420))}), listed({TX(19302), TX(19338), G.HOURS2_5261, get(get(G.tour_6800, NM(200), SITE(200421)), NM(133), SITE(200422))})}))); t297467->push(listed({TX(1352), TX(19247), call(G.ears3_6677, undefined, nullptr, uint32_t(0)), get(G.S36_6506, NM(915), SITE(200424))})); t297467->push((equal(get(G.S36_6506, NM(1183), SITE(200429)), TX(39)) ? listed({TX(19355), TX(19356), G.MUCH_6684, get(get(G.S36_6506, NM(594), SITE(200425)), NM(4385), SITE(200426))}) : listed({TX(19357), TX(19356), G.MUCH_6684, get(get(G.S36_6506, NM(594), SITE(200427)), NM(4386), SITE(200428))}))); Value{t297467}; });
for (Walk t297468(l_120048); t297468.next();) { Value q2_120051 = t297468.now();
(void)({ Arr* t297469 = array(1); spread(t297469, q2_120051); const Value t297469r = call(G.ask_6733, undefined, t297469->a, uint32_t(t297469->n)); keep(t297469); t297469r; });
}
Value o_120050 = ({ Value t297470 = G.OPT_6718; element(t297470, G.openK_6716); });
return glue({TX(19358), ({ const Value t297473 = ({ const Value t297471 = l_120048; ({ const Value t297472[] = {Value(function(w23286, "", 1, {}, 2))}; invoke(t297471, NM(16), SITE(200430), t297472, uint32_t(1)); }); }); ({ const Value t297474[] = {TX(2)}; invoke(t297473, NM(17), SITE(200431), t297474, uint32_t(1)); }); }), TX(19359), get(({ const Value t297475[] = {TX(19360)}; call(G.__6479, undefined, t297475, uint32_t(1)); }), NM(83), SITE(200432)), TX(19361), (truthy(o_120050) ? glue({TX(19362), (equal(G.openK_6716, TX(1352)) ? add(({ const Value t297478 = ({ const Value t297476 = listed({Value(0.0), Value(1.0)}); ({ const Value t297477[] = {Value(function(w23287, "", 1, {}, 2))}; invoke(t297476, NM(16), SITE(200433), t297477, uint32_t(1)); }); }); ({ const Value t297479[] = {TX(2)}; invoke(t297478, NM(17), SITE(200434), t297479, uint32_t(1)); }); }), TX(19363)) : TX(2)), ({ const Value t297485 = ({ const Value t297483 = ({ const Value t297481 = ({ const Value t297480[] = {G.openK_6716}; call(G.stepsOf_6741, undefined, t297480, uint32_t(1)); }); ({ const Value t297482[] = {Value(function(w23288, "", 1, {o_120050}, 2))}; invoke(t297481, NM(53), SITE(200435), t297482, uint32_t(1)); }); }); ({ const Value t297484[] = {Value(function(w23289, "", 1, {o_120050}, 2))}; invoke(t297483, NM(16), SITE(200436), t297484, uint32_t(1)); }); }); ({ const Value t297486[] = {TX(2)}; invoke(t297485, NM(17), SITE(200437), t297486, uint32_t(1)); }); }), TX(2821)}) : TX(2))});
}
// only 189389
Value w23353(const Call& c) { (void)c;     Value o_120156 = c[0]; Value l_120157 = c[1]; 
return ({ const Value t297916 = global(NM(51), SITE(200801)); ({ const Value t297917[] = {({ const Value t297918 = l_120157; ({ const Value t297919[] = {Value(function(w23354, "", 1, {o_120156}, 2))}; invoke(t297918, NM(16), SITE(200802), t297919, uint32_t(1)); }); })}; invoke(t297916, NM(1344), SITE(200803), t297917, uint32_t(1)); }); });
}
// sky 189427
Value w23361(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t297953(G.SKYPAGE_6781); t297953.next();) { Value k_120161 = t297953.now();
(void)({ const Value t297954 = G.tour_6800; ({ const Value t297955[] = {k_120161, element(G.TOUR_5256, k_120161)}; invoke(t297954, NM(486), SITE(200823), t297955, uint32_t(2)); }); });
}
(void)({ const Value t297956 = G.tour_6800; invoke(t297956, NM(399), SITE(200824), nullptr, uint32_t(0)); });
return undefined;
}
// sound 189441
Value w23373(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298004 = ({ const bool t297999 = (equal(get(G.S36_6506, NM(2506), SITE(200860)), Value(0.9)) && !truthy(get(G.S36_6506, NM(2512), SITE(200861)))); !t297999 ? Value(t297999) : ({ const Value t297997 = ({ const Value t297995 = global(NM(51), SITE(200862)); ({ const Value t297996[] = {G.TALKS_6505}; invoke(t297995, NM(479), SITE(200863), t297996, uint32_t(1)); }); }); ({ const Value t297998[] = {Value(function(w23374, "", 1, {}, 2))}; invoke(t297997, NM(331), SITE(200864), t297998, uint32_t(1)); }); }); }); !truthy(t298004) ? t298004 : ({ const Value t298002 = ({ const Value t298000 = global(NM(51), SITE(200865)); ({ const Value t298001[] = {G.MIX3_6502}; invoke(t298000, NM(479), SITE(200866), t298001, uint32_t(1)); }); }); ({ const Value t298003[] = {Value(function(w23375, "", 1, {}, 2))}; invoke(t298002, NM(331), SITE(200867), t298003, uint32_t(1)); }); }); });
}
// menuNow 189446
Value w23383(const Call& c) { Globals& G = *now_; (void)c;      
return f6683((truthy(({ const Value t298038 = G.sheet9_6711; !truthy(t298038) ? t298038 : Value(!equal(G.sheet9_6711, TX(3211))); })) ? G.sheet9_6711 : (truthy(call(G.rolling_6790, undefined, nullptr, uint32_t(0))) ? TX(3466) : TX(5053))), undefined);
}
// function 189757
Value w23404(const Call& c) { (void)c;   const Value v_120191 = c.fn->held_()[0];  Value x_120209 = c[0]; 
return Value(!equal(x_120209, v_120191));
}
// levelName 190029
Value w23437(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298459[] = {get(G.S36_6506, NM(465), SITE(201252)), call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.levelName_4611, undefined, t298459, uint32_t(2)); });
}
// inMenu 190297
Value w23498(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298677 = ({ const Value t298676 = ({ const bool t298675 = (!!truthy(G.hello_6708) || !truthy(get(G.S36_6506, NM(2513), SITE(201461)))); t298675 ? Value(t298675) : call(G.away2_6799, undefined, nullptr, uint32_t(0)); }); truthy(t298676) ? t298676 : Value(!!truthy(G.sheet9_6711)); }); truthy(t298677) ? t298677 : call(G.open9_6832, undefined, nullptr, uint32_t(0)); });
}
// news 191389
Value w23607(const Call& c) { Globals& G = *now_; (void)c;     Value w_120395 = c[0]; Value a2_120396 = c[1]; 
return ({ const Value t299094 = G.evening2_6722; ({ const Value t299095[] = {w_120395, a2_120396}; invoke(t299094, NM(1295), SITE(201841), t299095, uint32_t(2)); }); });
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f25, "shelter.js:10 inside"},
{(const void*)f51, "townfolk.js:57 h4"}, {(const void*)w51, "townfolk.js:57 h4"},
{(const void*)f78, "shadows.js:24 lie"},
{(const void*)f106, "mould.js:20 onThings"},
{(const void*)w340, "road.js:64 trend"},
{(const void*)w364, "road.js:130 function"},
{(const void*)w402, "road.js:169 function"},
{(const void*)f408, "road.js:20 keep4"},
{(const void*)w487, "road.js:222 z"},
{(const void*)f512, "loads.js:42 n3"},
{(const void*)f562, "bones.js:24 parts3"},
{(const void*)f563, "bones.js:25 leg3"},
{(const void*)w616, "carart.js:1189 function"},
{(const void*)f710, "carart.js:1426 turned3"},
{(const void*)f714, "carart.js:1434 ring7"},
{(const void*)w756, "roadcars.js:75 function"},
{(const void*)f820, "figure.js:156 caps"},
{(const void*)w1028, "wildkin.js:132 g"},
{(const void*)f1048, "roadyard.js:40 drive2"},
{(const void*)f1096, "stationkinds.js:142 E2"},
{(const void*)w1147, "roadstop.js:197 function"},
{(const void*)w1244, "stationlocal.js:70 function"},
{(const void*)g1375, "stationlocal.js:151 function"}, {(const void*)w1375, "stationlocal.js:151 function"},
{(const void*)g1407, "stationwild.js:12 takeAway"}, {(const void*)w1407, "stationwild.js:12 takeAway"},
{(const void*)w1425, "stationwild.js:19 function"},
{(const void*)w1472, "stationwild.js:39 function"},
{(const void*)g1486, "stationwild.js:47 function"}, {(const void*)w1486, "stationwild.js:47 function"},
{(const void*)g1515, "stationwild.js:57 function"}, {(const void*)w1515, "stationwild.js:57 function"},
{(const void*)g1538, "stationwild.js:63 function"}, {(const void*)w1538, "stationwild.js:63 function"},
{(const void*)w1560, "stationrest.js:45 function"},
{(const void*)g1596, "stationrest.js:61 function"}, {(const void*)w1596, "stationrest.js:61 function"},
{(const void*)g1610, "stationrest.js:65 function"}, {(const void*)w1610, "stationrest.js:65 function"},
{(const void*)f1940, "shopwrecks.js:94 plane"}, {(const void*)w1940, "shopwrecks.js:94 plane"},
{(const void*)f1977, "groundwork.js:14 fill"},
{(const void*)f2039, "roadpaint.js:68 loose3"}, {(const void*)w2039, "roadpaint.js:68 loose3"},
{(const void*)f2079, "roadpaint.js:88 grass4"}, {(const void*)w2079, "roadpaint.js:88 grass4"},
{(const void*)f2174, "sites.js:318 tar5"},
{(const void*)f2285, "roadview.js:383 band7"},
{(const void*)w2301, "roadview.js:401 function"},
{(const void*)w2344, "roadview.js:469 function"},
{(const void*)w2414, "roadview.js:593 tone"},
{(const void*)w2456, "roadview.js:687 function"},
{(const void*)f2487, "roadview.js:749 slew"},
{(const void*)f2492, "roadview.js:762 veh_"},
{(const void*)f2563, "roadview.js:217 go4"},
{(const void*)w2643, "roadview.js:840 function"},
{(const void*)f2761, "nevadaview.js:318 boards12"},
{(const void*)f2787, "nevadaland.js:57 rounds"},
{(const void*)w2793, "nevadaland.js:67 function"},
{(const void*)w2854, "nevadaland.js:181 function"},
{(const void*)f2917, "africahouses.js:29 tank2"},
{(const void*)f2962, "africaview.js:115 over10"}, {(const void*)w2962, "africaview.js:115 over10"},
{(const void*)w3045, "asiaview.js:135 function"},
{(const void*)f3261, "floridaplaces.js:50 ring7"},
{(const void*)f3288, "floridaplaces.js:112 callehouse"}, {(const void*)w3288, "floridaplaces.js:112 callehouse"},
{(const void*)w3316, "moonlock.js:40 function"},
{(const void*)f3399, "mooncity.js:95 seen2"}, {(const void*)w3399, "mooncity.js:95 seen2"},
{(const void*)w3410, "mooncity.js:106 function"},
{(const void*)w3463, "mooncity.js:143 function"},
{(const void*)w3719, "japankit.js:170 function"},
{(const void*)w3761, "japantokyo.js:97 function"},
{(const void*)f3773, "japantokyo.js:135 flats_"}, {(const void*)w3773, "japantokyo.js:135 flats_"},
{(const void*)w3881, "japansights.js:20 function"},
{(const void*)w3970, "coarse.js:23 function"},
{(const void*)f3980, "coarse.js:50 rock2"},
{(const void*)w3989, "coarse.js:58 function"},
{(const void*)w4065, "bridges.js:43 function"},
{(const void*)w4128, "earth.js:82 function"},
{(const void*)w4173, "earth.js:131 function"},
{(const void*)w4430, "form3.js:158 function"},
{(const void*)w4525, "houses.js:28 sheet"},
{(const void*)f4526, "houses.js:31 street7"},
{(const void*)f4575, "storypeople.js:12 stand5"},
{(const void*)f4693, "tokyo.js:14 arches2"},
{(const void*)f4696, "tokyo.js:15 B13"}, {(const void*)w4696, "tokyo.js:15 B13"},
{(const void*)w4759, "skin.js:10 function"},
{(const void*)w4816, "solid.js:12 function"},
{(const void*)w4912, "solid.js:80 f3"},
{(const void*)w4927, "solid.js:84 function"},
{(const void*)w4950, "solid.js:102 function"},
{(const void*)w5031, "traffic.js:27 function"},
{(const void*)f5063, "traffic.js:377 digs"},
{(const void*)f5099, "fleet.js:8 add11"},
{(const void*)w5110, "rows.js:11 function"},
{(const void*)w5459, "builder.js:54 sellengine"},
{(const void*)f5494, "story.js:553 answer3"}, {(const void*)w5494, "story.js:553 answer3"},
{(const void*)w5512, "story.js:532 function"},
{(const void*)w5603, "career.js:283 function"},
{(const void*)w5631, "career.js:368 function"},
{(const void*)w5707, "career.js:721 function"},
{(const void*)w5787, "career.js:926 function"},
{(const void*)w5796, "career.js:927 function"},
{(const void*)w5823, "career.js:958 function"},
{(const void*)w5904, "shoprudy.js:53 function"},
{(const void*)w5969, "shopollie.js:20 function"},
{(const void*)w6002, "shopollie.js:72 function"},
{(const void*)w6077, "shopdrive.js:48 function"},
{(const void*)w6204, "shopshed.js:145 function"},
{(const void*)w6377, "shopacts.js:23 function"},
{(const void*)w6383, "shopacts.js:39 function"},
{(const void*)w6413, "shopacts.js:73 at"},
{(const void*)w6422, "shopacts.js:84 function"},
{(const void*)w6436, "shopacts.js:105 function"},
{(const void*)f6524, "shopdeal.js:111 filmOf2"},
{(const void*)w6533, "shopdeal.js:115 function"},
{(const void*)f6724, "main.js:724 picture4"},
{(const void*)f6825, "draw.js:146 pos"},
{(const void*)w6897, "draw.js:263 function"},
{(const void*)w6918, "draw.js:300 function"},
{(const void*)w6941, "draw.js:350 function"},
{(const void*)w7070, "dials2.js:280 max"},
{(const void*)w7286, "dials.js:276 X"},
{(const void*)w7297, "dials.js:297 live"},
{(const void*)w7315, "dials.js:335 back"},
{(const void*)w7375, "dials.js:421 T"},
{(const void*)w7409, "dials.js:455 back"},
{(const void*)w7445, "dials.js:566 marks"},
{(const void*)f7460, "dials.js:604 lamp8"},
{(const void*)w7490, "clocks.js:41 wedge"},
{(const void*)w7547, "clocks.js:227 constructor"},
{(const void*)w7651, "ready.js:10 parts2"},
{(const void*)f7668, "ready.js:39 patch6"},
{(const void*)w7674, "noise.js:7 noise"},
{(const void*)w7858, "form.js:45 scale"},
{(const void*)w7900, "germanyview.js:7 pane"},
{(const void*)w7946, "germanchurches.js:6 tri"},
{(const void*)w8089, "pumproofs.js:70 text"},
{(const void*)w8106, "germanystation.js:45 shop"},
{(const void*)w8112, "germanystation.js:59 function"},
{(const void*)w8123, "germanystation.js:72 function"},
{(const void*)w8296, "germanysights.js:83 fairycastle"},
{(const void*)w8317, "germanysights.js:112 function"},
{(const void*)w8452, "germanyregions.js:43 species"},
{(const void*)w8551, "bends.js:8 feelOf"},
{(const void*)w8562, "road.js:246 clock2"},
{(const void*)w8567, "meadow.js:8 lushOf"},
{(const void*)w8609, "loads.js:34 function"},
{(const void*)w8611, "loads.js:34 function"},
{(const void*)w8621, "carlines.js:69 at"},
{(const void*)w8657, "paint.js:85 draw"},
{(const void*)w8662, "paint.js:94 function"},
{(const void*)w8717, "dusk.js:23 function"},
{(const void*)w8778, "carart.js:1321 one"},
{(const void*)f8785, "carart.js:1325 f3"},
{(const void*)w8791, "carart.js:1333 function"},
{(const void*)w8974, "roadclose.js:10 fresh"},
{(const void*)w9055, "roadroom.js:50 list"},
{(const void*)w9145, "roadround.js:31 step"},
{(const void*)w9175, "roadcount.js:30 within2"},
{(const void*)w9227, "traffic.js:111 function"},
{(const void*)w9254, "traffic.js:248 function"},
{(const void*)w9307, "figure.js:50 lie"},
{(const void*)w9470, "roadside.js:39 want"},
{(const void*)w9481, "roadside.js:55 on"},
{(const void*)w9525, "roadyard.js:57 need"},
{(const void*)w9584, "stationkinds.js:19 lit4"},
{(const void*)w9606, "stationkinds.js:89 function"},
{(const void*)w9652, "roadstop.js:116 function"},
{(const void*)w9733, "stationlocal.js:36 function"},
{(const void*)w9742, "stationwild.js:4 door"},
{(const void*)g9771, "stationplays.js:74 function"}, {(const void*)w9771, "stationplays.js:74 function"},
{(const void*)w9926, "stationlife.js:106 side"},
{(const void*)w10027, "stationlife.js:222 alone"},
{(const void*)w10084, "stationlife.js:263 ladder"},
{(const void*)w10100, "stationlife.js:267 siren"},
{(const void*)w10468, "clouds.js:209 heavenOf"},
{(const void*)w10505, "weather.js:171 soak"},
{(const void*)w10670, "weatherview.js:159 drops"},
{(const void*)w10763, "shopthings.js:128 function"},
{(const void*)w10932, "light.js:195 real"},
{(const void*)w11016, "sites.js:106 horns"},
{(const void*)w11071, "sites.js:178 up"},
{(const void*)w11087, "sites.js:216 function"},
{(const void*)w11117, "sites.js:357 siteOf"},
{(const void*)w11195, "roadview.js:187 airOf"},
{(const void*)w11216, "alpssights.js:35 lakeferry"},
{(const void*)w11317, "alpsvillage.js:84 regions3"},
{(const void*)w11361, "alpsland.js:70 function"},
{(const void*)w11402, "alpslittles.js:5 umbrella2"},
{(const void*)w11455, "alps.js:4 snowy4"},
{(const void*)w11512, "nevadaview.js:34 prickly"},
{(const void*)w11522, "nevadaview.js:42 ocotillo"},
{(const void*)w11754, "nevadacanyon.js:21 river"},
{(const void*)w11772, "lap.js:13 duster"},
{(const void*)w11812, "nevadasights.js:44 silvercamp"},
{(const void*)w11926, "nevadalittles.js:10 byWater"},
{(const void*)w11940, "nevadalittles.js:21 table5"},
{(const void*)w11980, "nevadalittles.js:78 showgirls"},
{(const void*)w12005, "nevadalittles.js:107 swimmers"},
{(const void*)w12039, "nevadalittles.js:144 minerstatue"},
{(const void*)f12096, "nevadacity.js:51 c0"},
{(const void*)w12139, "nevadacity.js:146 function"},
{(const void*)w12272, "africalittles.js:43 each"},
{(const void*)w12299, "africalittles.js:62 pupils"},
{(const void*)f12509, "africamarket.js:33 pot2"},
{(const void*)w12618, "asiaview.js:199 plant4"},
{(const void*)w12631, "asiaview.js:228 temple"},
{(const void*)f12724, "asiaview.js:431 mat5"}, {(const void*)w12724, "asiaview.js:431 mat5"},
{(const void*)w12974, "africa.js:9 day11"},
{(const void*)w12977, "africa.js:9 hot2"},
{(const void*)w13058, "asiabazaar.js:23 function"},
{(const void*)w13320, "floridaview.js:271 gatoreyes"},
{(const void*)w13503, "floridaplaces.js:256 canoes"},
{(const void*)w13530, "floridaplaces.js:288 launchcrowd"},
{(const void*)w13576, "florida.js:5 warm11"},
{(const void*)w13630, "florida.js:121 function"},
{(const void*)w13640, "moonlock.js:12 function"},
{(const void*)w13650, "moonlock.js:28 function"},
{(const void*)w13669, "moonplace.js:30 roofOver"},
{(const void*)w13749, "moontown.js:36 campus"},
{(const void*)f13891, "mooncity.js:240 s2"}, {(const void*)w13891, "mooncity.js:240 s2"},
{(const void*)w14100, "dream.js:8 mare"},
{(const void*)w14131, "japankit.js:16 yukata"},
{(const void*)w14187, "japankit.js:105 function"},
{(const void*)w14188, "japankit.js:106 treeOf"},
{(const void*)w14199, "japankit.js:121 function"},
{(const void*)w14252, "japantokyo.js:208 stretch"},
{(const void*)w14260, "japantowns.js:10 komainu"},
{(const void*)w14261, "japantowns.js:12 bays"},
{(const void*)w14461, "japanlittles.js:109 rickshaw"},
{(const void*)w14726, "roofs.js:26 function"},
{(const void*)f14755, "roofs.js:74 back6"},
{(const void*)w14784, "gallery.js:4 dim6"},
{(const void*)w14826, "rails.js:74 function"},
{(const void*)w14858, "canyon.js:13 rimAt"},
{(const void*)w14872, "stop.js:58 function"},
{(const void*)w14922, "moon.js:17 function"},
{(const void*)f14987, "moon.js:78 pipe6"},
{(const void*)w15060, "moon.js:144 street"},
{(const void*)w15066, "moon.js:150 function"},
{(const void*)w15197, "form3.js:8 span5"},
{(const void*)w15230, "form3.js:108 hips"},
{(const void*)w15296, "loose.js:46 mark"},
{(const void*)w15305, "cast.js:30 over"},
{(const void*)w15334, "skyline.js:10 function"},
{(const void*)w15362, "scene.js:41 free"},
{(const void*)w15371, "scene.js:51 function"},
{(const void*)w15423, "scene.js:151 function"},
{(const void*)w15425, "scene.js:156 function"},
{(const void*)w15586, "scene.js:305 function"},
{(const void*)w15848, "traffic.js:16 function"},
{(const void*)w15875, "traffic.js:100 lid"},
{(const void*)w15939, "traffic.js:232 function"},
{(const void*)w15941, "traffic.js:236 back"},
{(const void*)w15950, "traffic.js:257 first"},
{(const void*)w15974, "traffic.js:285 nose"},
{(const void*)w16088, "traffic.js:492 over"},
{(const void*)w16099, "traffic.js:506 nose"},
{(const void*)f16174, "traffic.js:639 g"},
{(const void*)w16177, "traffic.js:645 lid"},
{(const void*)w16347, "young.js:258 front"},
{(const void*)w16409, "street.js:5 sec2"},
{(const void*)w16418, "street.js:16 mirror7"},
{(const void*)f16471, "street.js:505 dim15"},
{(const void*)w16595, "cars3.js:259 bonnet"},
{(const void*)w16616, "cars3.js:441 dash"},
{(const void*)w16752, "hoods.js:90 draw"},
{(const void*)w16793, "out.js:21 function"},
{(const void*)w16897, "rules.js:46 footOf"},
{(const void*)w17014, "rubber.js:21 next"},
{(const void*)w17049, "others.js:60 glow"},
{(const void*)w17097, "view.js:7 constructor"},
{(const void*)w17124, "view.js:53 function"},
{(const void*)f17166, "view.js:97 all6"},
{(const void*)w17182, "view.js:137 function"},
{(const void*)w17221, "room.js:27 high"},
{(const void*)w17290, "eight.js:20 door"},
{(const void*)w17335, "cars2.js:27 door"},
{(const void*)w17337, "cars2.js:38 door"},
{(const void*)w17417, "crash.js:1 pane"},
{(const void*)w17440, "scene.js:87 function"},
{(const void*)w17566, "scene.js:557 car"},
{(const void*)w17693, "ride.js:69 function"},
{(const void*)w17729, "strip.js:88 function"},
{(const void*)f17804, "garage.js:35 tidy"},
{(const void*)w17939, "crowd.js:195 chatter"},
{(const void*)w17986, "crowd.js:270 function"},
{(const void*)w18172, "surroundlife.js:178 function"},
{(const void*)w18525, "station.js:153 function"},
{(const void*)g18581, "radio.js:32 load"}, {(const void*)w18581, "radio.js:32 load"},
{(const void*)f18624, "announcer.js:55 at18"},
{(const void*)w18732, "stage.js:72 says"},
{(const void*)w18770, "stage.js:148 function"},
{(const void*)f18822, "venue.js:76 PX"}, {(const void*)w18822, "venue.js:76 PX"},
{(const void*)w18902, "venue.js:178 glow"},
{(const void*)w18932, "board.js:63 bar2"},
{(const void*)w18999, "roadaid.js:60 feel"},
{(const void*)w19068, "tour.js:18 clamp32"},
{(const void*)w19095, "tour.js:64 waits"},
{(const void*)w19176, "tour.js:248 function"},
{(const void*)f19186, "tour.js:277 cell3"},
{(const void*)w19242, "hello.js:27 function"},
{(const void*)w19254, "hello.js:34 function"},
{(const void*)w19325, "pad.js:64 menu"},
{(const void*)w19353, "track.js:21 of"},
{(const void*)w19372, "rivals.js:30 bike"},
{(const void*)w19406, "heat.js:34 function"},
{(const void*)w19465, "story.js:82 none"},
{(const void*)w19488, "story.js:123 log"},
{(const void*)w19549, "story.js:240 tease"},
{(const void*)w19598, "story.js:318 ask"},
{(const void*)w19603, "story.js:326 only"},
{(const void*)w19626, "story.js:362 log"},
{(const void*)w19743, "career.js:22 shuffle"},
{(const void*)w19787, "career.js:202 wearOf"},
{(const void*)w19855, "career.js:315 ofWorth"},
{(const void*)w19999, "career.js:552 function"},
{(const void*)w20032, "career.js:571 dyno"},
{(const void*)w20064, "career.js:605 function"},
{(const void*)w20139, "career.js:827 roundPay"},
{(const void*)w20245, "career.js:1017 function"},
{(const void*)w20247, "career.js:1022 function"},
{(const void*)w20260, "career.js:1026 function"},
{(const void*)w20400, "careerrun.js:131 quiet"},
{(const void*)w20445, "shoprudy.js:71 function"},
{(const void*)w20491, "shopmarta.js:35 function"},
{(const void*)w20494, "shopmarta.js:36 function"},
{(const void*)w20508, "shopmarta.js:44 function"},
{(const void*)w20537, "shopollie.js:1 HALF"},
{(const void*)w20570, "shopunder.js:8 function"},
{(const void*)w20573, "shopunder.js:10 wood3"},
{(const void*)w20734, "shophome.js:1 ALWAYS"},
{(const void*)w20812, "shopdrive.js:70 things18"},
{(const void*)w20822, "shophome.js:8 function"},
{(const void*)w20868, "shophome.js:90 function"},
{(const void*)w20871, "shophome.js:91 function"},
{(const void*)w21087, "shoppaint.js:22 function"},
{(const void*)w21098, "shopacts.js:127 stream5"},
{(const void*)w21377, "shop.js:64 S37"},
{(const void*)w21509, "shopdeal.js:55 function"},
{(const void*)w21546, "shopbig.js:57 ring5"},
{(const void*)w21640, "firstplaces.js:87 over"},
{(const void*)w21657, "firstplaces.js:117 posts"},
{(const void*)w21673, "firstplaces.js:126 function"},
{(const void*)w21714, "firstevening.js:46 taken"},
{(const void*)w21771, "firstevening.js:164 shadow"},
{(const void*)w21777, "firstevening.js:169 function"},
{(const void*)w21851, "tin.js:85 photo"},
{(const void*)w21985, "weekcard.js:98 live"},
{(const void*)w22003, "weekcard.js:111 function"},
{(const void*)w22064, "weekcard.js:149 kid"},
{(const void*)w22082, "weekcard.js:163 school"},
{(const void*)w22098, "weekcard.js:175 function"},
{(const void*)w22240, "storyart.js:91 live"},
{(const void*)w22269, "storyart.js:102 live"},
{(const void*)w22299, "storyart.js:120 function"},
{(const void*)w22305, "storyart.js:122 wetpits"},
{(const void*)w22317, "storyart.js:127 live"},
{(const void*)w22434, "storyart.js:189 function"},
{(const void*)w22453, "storyart.js:195 over"},
{(const void*)w22493, "storyart.js:209 function"},
{(const void*)w22575, "storyart.js:255 has"},
{(const void*)w22703, "roadcards.js:59 base10"},
{(const void*)w22712, "roadcards.js:65 back"},
{(const void*)w22759, "roadcards.js:102 out"},
{(const void*)w22854, "careerview.js:142 pics"},
{(const void*)w23044, "main.js:58 function"},
{(const void*)w23091, "main.js:222 nosOn"},
{(const void*)w23148, "main.js:285 function"},
{(const void*)w23227, "main.js:344 sideWant"},
{(const void*)w23234, "main.js:362 fixed2"},
{(const void*)w23283, "main.js:399 quick"},
{(const void*)w23353, "main.js:450 only"},
{(const void*)w23361, "main.js:455 sky"},
{(const void*)w23373, "main.js:458 sound"},
{(const void*)w23383, "main.js:461 menuNow"},
{(const void*)w23404, "main.js:495 function"},
{(const void*)w23437, "main.js:531 levelName"},
{(const void*)w23498, "main.js:576 inMenu"},
{(const void*)w23607, "main.js:770 news"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
