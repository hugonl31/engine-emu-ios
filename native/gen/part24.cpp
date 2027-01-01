#include "game.hpp"
// function 9588
Value w48(const Call& c) { (void)c;   const Value i_8986 = c.fn->held_()[0];  Value e_8987 = c[0]; 
return Value((({ Value t628 = get(i_8986, NM(7), SITE(295)); less(t628, add(e_8987, Value(260.0)), 0); }) && ({ Value t631 = ({ Value t630 = get(i_8986, NM(7), SITE(296)); add(t630, ({ const Value t629 = get(i_8986, NM(85), SITE(297)); truthy(t629) ? t629 : Value(0.0); })); }); less(t631, Value((num(e_8987) - 260.0)), 1); })));
}
// function 19249
Value w162(const Call& c) { (void)c;     Value l_9669 = c[0]; 
return Value(less(lengthOf(l_9669, SITE(1012)), Value(2.0), 1));
}
// function 19897
Value w205(const Call& c) { (void)c;   const Value z_10078 = c.fn->held_()[0];  Value q2_10083 = c[0]; 
return Value((num(q2_10083) * num(z_10078)));
}
// function 23563
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_10437 = c.fn->held_()[0]; const Value r12_10434 = c.fn->held_()[1]; const Value p_10424 = c.fn->held_()[2]; const Value q2_10425 = c.fn->held_()[3]; const Value r0_10433 = c.fn->held_()[4];  Value A3_10472 = c[0]; Value i_10473 = c[1]; 
Value B14_10474 = element(L5_10437, ({ Value t3533 = add(i_10473, Value(1.0)); Jmod(num(t3533), num(lengthOf(L5_10437, SITE(1824)))); }));
const Value t3534 = listOf(f254(A3_10472, 1.0, r0_10433, r12_10434)); Value a0_10475 = element(t3534, 0.0); Value a1_10476 = element(t3534, 1.0); const Value t3535 = listOf(f254(B14_10474, (-1.0), r0_10433, r12_10434)); Value b0_10477 = element(t3535, 0.0); Value b1_10478 = element(t3535, 1.0); Value am_10479 = f255(A3_10472, 1.0); Value bm_10480 = f255(B14_10474, (-1.0));
if (truthy(({ const Value t3536 = am_10479; !truthy(t3536) ? t3536 : bm_10480; }))) {
{
double t2_10497 = ({ Value t3537 = am_10479; f256(t3537, a1_10476, bm_10480, b1_10478); });
if (((t2_10497 > 0.0) && (t2_10497 < 0.95))) {
{
(void)(a0_10475 = am_10479);
(void)(b0_10477 = bm_10480);
(void)(am_10479 = (bm_10480 = null));
}
}
}
}
Value ea_10481 = ({ const Value t3538 = am_10479; truthy(t3538) ? t3538 : a1_10476; }); Value eb_10482 = ({ const Value t3539 = bm_10480; truthy(t3539) ? t3539 : b1_10478; }); double ux_10483 = ({ Value t3540 = element(ea_10481, 0.0); (num(t3540) - num(element(a0_10475, 0.0))); }); double uy_10484 = ({ Value t3541 = element(ea_10481, 1.0); (num(t3541) - num(element(a0_10475, 1.0))); }); double t_10485 = ({ Value t3542 = a0_10475; f256(t3542, ea_10481, b0_10477, eb_10482); }); bool one11_10486 = ((t_10485 > 0.0) && (t_10485 < 0.95));
if (one11_10486) {
(void)(a0_10475 = (b0_10477 = listed({add(element(a0_10475, 0.0), Value((ux_10483 * t_10485))), add(element(a0_10475, 1.0), Value((uy_10484 * t_10485)))})));
}
double w_10487 = ({ double t3545 = ({ Value t3543 = element(b1_10478, 0.0); (num(t3543) - num(element(a1_10476, 0.0))); }); Jhypot(t3545, ({ Value t3544 = element(b1_10478, 1.0); (num(t3544) - num(element(a1_10476, 1.0))); })); }); double c2_10488 = Jmin(0.09, (w_10487 * 0.22));
Value p0_10490 = ({ Value t3547 = a0_10475; f258(t3547, ({ const Value t3546 = am_10479; truthy(t3546) ? t3546 : a1_10476; }), c2_10488); }); Value p1_10491 = f258(a1_10476, ({ const Value t3548 = am_10479; truthy(t3548) ? t3548 : a0_10475; }), c2_10488); Value p2_10492 = f258(b1_10478, ({ const Value t3549 = bm_10480; truthy(t3549) ? t3549 : b0_10477; }), c2_10488); Value p3_10493 = ({ Value t3551 = b0_10477; f258(t3551, ({ const Value t3550 = bm_10480; truthy(t3550) ? t3550 : b1_10478; }), c2_10488); }); double g0_10494 = ({ double t3553 = ({ Value t3552 = element(a1_10476, 1.0); std::atan2(num(t3552), num(element(a1_10476, 0.0))); }); (t3553 + (c2_10488 / num(r12_10434))); }); double g1_10495 = ({ double t3555 = ({ Value t3554 = element(b1_10478, 1.0); std::atan2(num(t3554), num(element(b1_10478, 0.0))); }); (t3555 - (c2_10488 / num(r12_10434))); });
(void)({ const Value t3556 = p_10424; ({ Arr* t3557 = array(1); spread(t3557, p0_10490); const Value t3557r = invoke(t3556, NM(326), SITE(1825), t3557->a, uint32_t(t3557->n)); keep(t3557); t3557r; }); });
if (truthy(am_10479)) {
{
(void)({ const Value t3558 = p_10424; ({ Arr* t3559 = array(1); spread(t3559, ({ Value t3560 = am_10479; f258(t3560, a0_10475, (c2_10488 * 0.5)); })); const Value t3559r = invoke(t3558, NM(276), SITE(1826), t3559->a, uint32_t(t3559->n)); keep(t3559); t3559r; }); });
(void)({ const Value t3561 = p_10424; ({ Arr* t3562 = array(2); spread(t3562, am_10479); spread(t3562, f258(am_10479, a1_10476, (c2_10488 * 0.5))); const Value t3562r = invoke(t3561, NM(327), SITE(1827), t3562->a, uint32_t(t3562->n)); keep(t3562); t3562r; }); });
}
}
(void)({ const Value t3563 = p_10424; ({ Arr* t3564 = array(1); spread(t3564, p1_10491); const Value t3564r = invoke(t3563, NM(276), SITE(1828), t3564->a, uint32_t(t3564->n)); keep(t3564); t3564r; }); });
(void)({ const Value t3565 = p_10424; ({ Arr* t3566 = array(3); spread(t3566, a1_10476); t3566->push(Value((num(r12_10434) * std::cos(g0_10494)))); t3566->push(Value((num(r12_10434) * std::sin(g0_10494)))); const Value t3566r = invoke(t3565, NM(327), SITE(1829), t3566->a, uint32_t(t3566->n)); keep(t3566); t3566r; }); });
double d_10496 = (g1_10495 - g0_10494);
while ((d_10496 < 0.0)) {
(void)(d_10496 = ({ double t3567 = d_10496; (t3567 + G.TAU6_678); }));
}
if ((d_10496 < 2.0)) {
(void)({ const Value t3568 = p_10424; ({ const Value t3569[] = {Value(0.0), Value(0.0), r12_10434, Value(g0_10494), Value((g0_10494 + d_10496))}; invoke(t3568, NM(275), SITE(1830), t3569, uint32_t(5)); }); });
}
(void)({ const Value t3570 = p_10424; ({ Arr* t3571 = array(2); spread(t3571, b1_10478); spread(t3571, p2_10492); const Value t3571r = invoke(t3570, NM(327), SITE(1831), t3571->a, uint32_t(t3571->n)); keep(t3571); t3571r; }); });
if (truthy(bm_10480)) {
{
(void)({ const Value t3572 = p_10424; ({ Arr* t3573 = array(1); spread(t3573, f258(bm_10480, b1_10478, (c2_10488 * 0.5))); const Value t3573r = invoke(t3572, NM(276), SITE(1832), t3573->a, uint32_t(t3573->n)); keep(t3573); t3573r; }); });
(void)({ const Value t3574 = p_10424; ({ Arr* t3575 = array(2); spread(t3575, bm_10480); spread(t3575, ({ Value t3576 = bm_10480; f258(t3576, b0_10477, (c2_10488 * 0.5)); })); const Value t3575r = invoke(t3574, NM(327), SITE(1833), t3575->a, uint32_t(t3575->n)); keep(t3575); t3575r; }); });
}
}
(void)({ const Value t3577 = p_10424; ({ Arr* t3578 = array(1); spread(t3578, p3_10493); const Value t3578r = invoke(t3577, NM(276), SITE(1834), t3578->a, uint32_t(t3578->n)); keep(t3578); t3578r; }); });
if (one11_10486) {
(void)({ const Value t3579 = p_10424; ({ Arr* t3580 = array(2); spread(t3580, a0_10475); spread(t3580, p0_10490); const Value t3580r = invoke(t3579, NM(327), SITE(1835), t3580->a, uint32_t(t3580->n)); keep(t3580); t3580r; }); });
} else {
{
Value k_10503 = ({ Value t3581 = b0_10477; f258(t3581, a0_10475, c2_10488); }); Value h4_10504 = ({ Value t3582 = a0_10475; f258(t3582, b0_10477, c2_10488); });
(void)({ const Value t3583 = p_10424; ({ Arr* t3584 = array(2); spread(t3584, b0_10477); spread(t3584, k_10503); const Value t3584r = invoke(t3583, NM(327), SITE(1836), t3584->a, uint32_t(t3584->n)); keep(t3584); t3584r; }); });
(void)({ const Value t3585 = p_10424; ({ Arr* t3586 = array(1); spread(t3586, h4_10504); const Value t3586r = invoke(t3585, NM(276), SITE(1837), t3586->a, uint32_t(t3586->n)); keep(t3586); t3586r; }); });
(void)({ const Value t3587 = p_10424; ({ Arr* t3588 = array(2); spread(t3588, a0_10475); spread(t3588, p0_10490); const Value t3588r = invoke(t3587, NM(327), SITE(1838), t3588->a, uint32_t(t3588->n)); keep(t3588); t3588r; }); });
}
}
(void)({ const Value t3589 = p_10424; invoke(t3589, NM(277), SITE(1839), nullptr, uint32_t(0)); });
if ((less(lengthOf(L5_10437, SITE(1840)), Value(14.0), 2) || (Jmod(num(i_10473), 2.0) == 0.0))) {
{
(void)({ const Value t3590 = q2_10425; ({ Arr* t3591 = array(1); spread(t3591, f253(A3_10472, Value(0.15), Value(0.0))); const Value t3591r = invoke(t3590, NM(326), SITE(1841), t3591->a, uint32_t(t3591->n)); keep(t3591); t3591r; }); });
(void)({ const Value t3592 = q2_10425; ({ Arr* t3593 = array(1); spread(t3593, f253(A3_10472, Value(0.95), get(A3_10472, NM(245), SITE(1842)))); const Value t3593r = invoke(t3592, NM(276), SITE(1843), t3593->a, uint32_t(t3593->n)); keep(t3593); t3593r; }); });
}
}
return undefined;
}
// limb 23853
Value f277(Value s2_10634) { Globals& G = *now_; 
Value P15_10635 = ({ const Value t3840 = ({ const Value t3838 = s2_10634; ({ const Value t3839[] = {TX(67)}; invoke(t3838, NM(20), SITE(1965), t3839, uint32_t(1)); }); }); ({ const Value t3841[] = {G.num3_687}; invoke(t3840, NM(16), SITE(1966), t3841, uint32_t(1)); }); }); Value n3_10636 = lengthOf(P15_10635, SITE(1967)); Value q2_10637 = Value(array()); Value p_10639 = construct(global(NM(274), SITE(1968)), nullptr, uint32_t(0));
{ double i_10644 = 0.0;
for (; ({ double t3843 = i_10644; (t3843 < (num(n3_10636) - 1.0)); }); (i_10644 = (i_10644 + 1.0))) {
{ double k_10645 = 0.0;
for (; (k_10645 < 8.0); (k_10645 = (k_10645 + 1.0))) {
{
double t_10646 = (k_10645 / 8.0); Value a2_10647 = f278((i_10644 - 1.0), P15_10635, n3_10636); Value b_10648 = f278(i_10644, P15_10635, n3_10636); Value c2_10649 = f278((i_10644 + 1.0), P15_10635, n3_10636); Value d_10650 = f278((i_10644 + 2.0), P15_10635, n3_10636);
(void)({ const Value t3845 = q2_10637; ({ const Value t3846[] = {({ const Value t3847 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t3848[] = {Value(function(w279, "", 1, {b_10648, c2_10649, a2_10647, Value(t_10646), d_10650}, 2))}; invoke(t3847, NM(16), SITE(1969), t3848, uint32_t(1)); }); })}; invoke(t3845, NM(2), SITE(1970), t3846, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t3849 = q2_10637; ({ const Value t3850[] = {element(P15_10635, (num(n3_10636) - 1.0))}; invoke(t3849, NM(2), SITE(1971), t3850, uint32_t(1)); }); });
double e_10641 = (num(lengthOf(q2_10637, SITE(1972))) - 1.0); double H7_10642 = (M_PI / 2.0);
(void)({ const Value t3851 = q2_10637; ({ const Value t3852[] = {Value(function(w281, "", 2, {p_10639, Value(H7_10642), q2_10637}, 2))}; invoke(t3851, NM(21), SITE(1973), t3852, uint32_t(1)); }); });
(void)({ const Value t3853 = p_10639; ({ const Value t3854[] = {element(element(q2_10637, e_10641), 0.0), element(element(q2_10637, e_10641), 1.0), element(element(q2_10637, e_10641), 2.0), Value((f280(Value(e_10641), q2_10637) + H7_10642)), Value((f280(Value(e_10641), q2_10637) - H7_10642)), Value(true)}; invoke(t3853, NM(275), SITE(1974), t3854, uint32_t(6)); }); });
{ double i_10659 = e_10641;
for (; (i_10659 >= 0.0); (i_10659 = (i_10659 - 1.0))) {
{
const Value t3856 = listOf(element(q2_10637, i_10659)); Value x_10660 = element(t3856, 0.0); Value y_10661 = element(t3856, 1.0); Value r4_10662 = element(t3856, 2.0);
(void)({ const Value t3857 = p_10639; ({ const Value t3858[] = {add(x_10660, Value((num(r4_10662) * std::cos((f280(Value(i_10659), q2_10637) - H7_10642))))), add(y_10661, Value((num(r4_10662) * std::sin((f280(Value(i_10659), q2_10637) - H7_10642)))))}; invoke(t3857, NM(276), SITE(1975), t3858, uint32_t(2)); }); });
}
} }
(void)({ const Value t3859 = p_10639; ({ const Value t3860[] = {element(element(q2_10637, 0.0), 0.0), element(element(q2_10637, 0.0), 1.0), element(element(q2_10637, 0.0), 2.0), Value((f280(Value(0.0), q2_10637) - H7_10642)), Value((f280(Value(0.0), q2_10637) + H7_10642)), Value(true)}; invoke(t3859, NM(275), SITE(1976), t3860, uint32_t(6)); }); });
(void)({ const Value t3861 = p_10639; invoke(t3861, NM(277), SITE(1977), nullptr, uint32_t(0)); });
return p_10639;
}
// stream 38896
Value f417(Value time_11524, double rate_11525, double j_11526, Value n3_11527, Value off3_11528) { Globals& G = *now_; if (missing(off3_11528)) off3_11528 = Value(0.0); 
double p_11529 = (num(time_11524) * rate_11525); double A3_11530 = Jmin((0.42 / num(n3_11527)), 0.15); double q2_11531 = ((j_11526 * 1.71) + (num(off3_11528) * 5.3));
return ({ const Value t6273[] = {add(add(Value((p_11529 + (j_11526 / num(n3_11527)))), off3_11528), Value((A3_11530 * ((0.6 * std::sin(((p_11529 * 3.9) + (q2_11531 * 2.3)))) + (0.4 * std::sin((((p_11529 * 2.3) + (q2_11531 * 4.1)) + 1.0)))))))}; call(G.frac_1101, undefined, t6273, uint32_t(1)); });
}
// function 40903
Value w541(const Call& c) { (void)c;     Value R6_12513 = c[0]; 
return Value((truthy(get(R6_12513, NM(90), SITE(4965))) ? 1.0 : 0.0));
}
// function 40915
Value w542(const Call& c) { (void)c;   const Value c2_12496 = c.fn->held_()[0];  const Value t7916 = listOf(c[0]); Value x_12521 = element(t7916, 0.0); Value y_12522 = element(t7916, 1.0); Value e_12523 = c[1]; 
return ({ const Value t7917 = c2_12496; const Value t7918 = element(t7917, (truthy(e_12523) ? TX(257) : TX(258))); ({ const Value t7919[] = {x_12521, y_12522}; call(t7918, t7917, t7919, uint32_t(2)); }); });
}
// man4 44524
Value f614(double x_13084, double q2_13085, double up6_13086, Value P15_13049, Value a2_13050, Value b_13051, Value seed2_13055, Value K2_13048, Value L5_13057, double on14_13059) { Globals& G = *now_; if (missing(up6_13086)) up6_13086 = 0.5; 
double t_13087 = (1.6 + (0.16 * num(f609(q2_13085, 3.0, seed2_13055)))); double y_13088 = (-0.35);
(void)({ Value t9253; t9253 = ({ const Value t9254 = P15_13049; const Value t9255 = get(t9254, NM(349), SITE(5757)); if (t9255.none()) goto L9252; ({ const Value t9256[] = {add(a2_13050, Value(x_13084)), add(add(b_13051, Value(y_13088)), Value(t_13087)), Value(0.125), f610(G.SKIN2_1366, up6_13086, K2_13048, L5_13057, on14_13059), Value(false)}; call(t9255, t9254, t9256, uint32_t(5)); }); }); L9252: t9253; });
if (!truthy(get(P15_13049, NM(349), SITE(5758)))) {
(void)f613((x_13084 - 0.11), ((y_13088 + t_13087) - 0.12), Value(0.22), 0.24, G.SKIN2_1366, up6_13086, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059);
}
(void)f613((x_13084 - 0.22), (y_13088 + 0.72), Value(0.44), (t_13087 - 0.88), ({ Value t9257 = G.CLOTH2_1362; element(t9257, double(i32((num(f609(q2_13085, 4.0, seed2_13055)) * 6.0)) | i32(0.0))); }), up6_13086, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059);
(void)f613((x_13084 - 0.16), Jmax(0.0, y_13088), Value(0.32), (0.72 - Jmax(0.0, (-y_13088))), G.DARK5_1365, up6_13086, P15_13049, a2_13050, b_13051, K2_13048, L5_13057, on14_13059);
return undefined;
}
// function 48593
Value w765(const Call& c) { (void)c;   Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13920 = c[0]; 
return f740(c2_13920, TX(622), REG_13435);
}
// made5 49081
Value f795(Value s2_14009, Box* find2_13473, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { 
Value c2_14010 = f783(s2_14009, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); Value l_14011 = get(c2_14010, NM(728), SITE(6888)); double x_14012 = (num(s2_14009) - num(get(c2_14010, NM(486), SITE(6889))));
double i_14013 = (num(lengthOf(l_14011, SITE(6890))) - 1.0);
while (((i_14013 > 0.0) && less(get(element(l_14011, i_14013), NM(7), SITE(6891)), Value(x_14012), 1))) {
(i_14013 = (i_14013 - 1.0));
}
return ({ const Value t10946 = get(element(l_14011, i_14013), NM(93), SITE(6892)); truthy(t10946) ? t10946 : (equal(get(element(l_14011, i_14013), NM(91), SITE(6893)), TX(641)) ? TX(641) : TX(43)); });
}
Value w795(const Call& c) { (void)c; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f795(c[0], find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); }
// manners 50985
Value f879(Value land2_14673) { Globals& G = *now_; 
Value T6_14674 = get(land2_14673, NM(827), SITE(7964)); Value D11_14675 = ({ const Value t12305 = ({ Value t12304 = G.PLACES2_1633; element(t12304, get(T6_14674, NM(828), SITE(7965))); }); truthy(t12305) ? t12305 : get(G.PLACES2_1633, NM(799), SITE(7966)); }); Value out10_14676 = ({ Obj* t12306 = object(2); copyInto(t12306, D11_14675); copyInto(t12306, T6_14674); Value{t12306}; });
for (Walk t12307(listed({TX(751), TX(752), TX(753), TX(754), TX(755), TX(756)})); t12307.next();) { Value k_14677 = t12307.now();
if (truthy(({ const Value t12308 = element(D11_14675, k_14677); !truthy(t12308) ? t12308 : Value(!equal(element(T6_14674, k_14677), null)); }))) {
(void)({ const Value t12310 = ({ Obj* t12309 = object(2); copyInto(t12309, element(D11_14675, k_14677)); copyInto(t12309, element(T6_14674, k_14677)); Value{t12309}; }); put(out10_14676, k_14677, t12310); t12310; });
}
}
if (truthy(({ const Value t12311 = get(out10_14676, NM(829), SITE(7967)); !truthy(t12311) ? t12311 : get(out10_14676, NM(830), SITE(7968)); }))) {
{
Value C7_14678 = get(out10_14676, NM(830), SITE(7969)); Value mix40_14679 = Value(object());
for (Keys t12312(get(out10_14676, NM(829), SITE(7970))); t12312.next();) { Value k_14680 = t12312.now();
{
Value l_14681 = ({ const Value t12313 = element(get(out10_14676, NM(829), SITE(7971)), k_14680); ({ const Value t12314[] = {Value(function(w880, "", 1, {}, 2))}; invoke(t12313, NM(70), SITE(7972), t12314, uint32_t(1)); }); }); Value all6_14682 = ({ const Value t12315 = l_14681; ({ const Value t12316[] = {Value(function(w881, "", 2, {}, 2)), Value(0.0)}; invoke(t12315, NM(132), SITE(7973), t12316, uint32_t(2)); }); }); Value q2_14683 = (equal(k_14680, TX(622)) ? get(C7_14678, NM(699), SITE(7974)) : (equal(k_14680, TX(492)) ? Value((num(get(C7_14678, NM(87), SITE(7975))) * 0.5)) : get(C7_14678, NM(87), SITE(7976))));
(void)({ const Value t12319 = ({ Arr* t12317 = array(2); spread(t12317, l_14681); t12317->push(listed({TX(757), Value(({ double t12318 = (num(all6_14682) * num(q2_14683)); (t12318 / (1.0 - num(q2_14683))); })), Value((equal(k_14680, TX(622)) ? 0.82 : 0.93))})); Value{t12317}; }); put(mix40_14679, k_14680, t12319); t12319; });
}
}
(void)({ const Value t12320 = mix40_14679; set(out10_14676, NM(829), t12320, SITE(7977)); t12320; });
}
}
if (!truthy(get(land2_14673, NM(735), SITE(7978)))) {
{
(void)({ const Value t12322 = ({ const Value t12321 = get(T6_14674, NM(831), SITE(7979)); truthy(t12321) ? t12321 : null; }); set(out10_14676, NM(831), t12322, SITE(7980)); t12322; });
(void)({ const Value t12323 = null; set(out10_14676, NM(832), t12323, SITE(7981)); t12323; });
}
}
return out10_14676;
}
// high 55809
double f917(double a2_15026, double b_15027, double v_15028, Value gap3_15029) { Globals& G = *now_; if (missing(gap3_15029)) gap3_15029 = Value(0.55); 
if ((a2_15026 < 2.0)) {
return 0.0;
}
Value w_15030 = add(add(gap3_15029, Value(0.9)), Value((0.1 * a2_15026))); double u_15031 = Jmax(0.0, (v_15028 - (0.035 * a2_15026)));
return (({ double t13028 = (num(({ const Value t13027[] = {Value(a2_15026), Value(2.0), Value(34.0)}; call(G.ease_267, undefined, t13027, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_15026 - 34.0))) / 95.0))); (t13028 * std::exp((((-b_15027) * b_15027) / (num(w_15030) * num(w_15030))))); }) * std::exp((((-u_15031) * u_15031) / (0.3 + ((0.0016 * a2_15026) * a2_15026)))));
}
// outline2 55952
Value f929(Value p_15141, double n3_15142) { if (missing(n3_15142)) n3_15142 = 22.0; 
Value out10_15143 = Value(array());
{ double i_15144 = 0.0;
for (; (i_15144 < n3_15142); (i_15144 = (i_15144 + 1.0))) {
{
double a2_15145 = ((i_15144 / n3_15142) * 6.283185); double c2_15146 = (std::cos(a2_15145) * num(get(p_15141, NM(4), SITE(8565)))); double s2_15147 = (std::sin(a2_15145) * num(get(p_15141, NM(85), SITE(8566))));
double lo_15148 = 0.0; double hi_15149 = 0.125;
{ double u_15150 = 1.0;
for (; (u_15150 > 0.0); (void)(u_15150 = (u_15150 - 0.125))) {
if (({ double t13165 = (c2_15146 * u_15150); double t13166 = (s2_15147 * u_15150); f927(p_15141, t13165, t13166, get(p_15141, NM(365), SITE(8567))); })) {
{
(void)(lo_15148 = u_15150);
(void)(hi_15149 = Jmin(1.0, (u_15150 + 0.125)));
break;
}
}
} }
{ double k_15151 = 0.0;
for (; (k_15151 < 3.0); (k_15151 = (k_15151 + 1.0))) {
{
double u_15152 = (({ double t13168 = lo_15148; (t13168 + hi_15149); }) / 2.0);
if (f927(p_15141, (c2_15146 * u_15152), (s2_15147 * u_15152), get(p_15141, NM(365), SITE(8568)))) {
(void)(lo_15148 = u_15152);
} else {
(void)(hi_15149 = u_15152);
}
}
} }
(void)({ const Value t13169 = out10_15143; ({ const Value t13170[] = {listed({Value((c2_15146 * lo_15148)), Value((s2_15147 * lo_15148))})}; invoke(t13169, NM(2), SITE(8569), t13170, uint32_t(1)); }); });
}
} }
return out10_15143;
}
// function 56996
Value w955(const Call& c) { (void)c;   const Value c2_15161 = c.fn->held_()[0];  Value q2_15287 = c[0]; Value i_15288 = c[1]; 
return ({ const Value t13556 = c2_15161; const Value t13557 = element(t13556, (truthy(i_15288) ? TX(257) : TX(258))); ({ const Value t13558[] = {element(q2_15287, 0.0), element(q2_15287, 1.0)}; call(t13557, t13556, t13558, uint32_t(2)); }); });
}
// thing 57285
Value f962(Value K2_15321, Value name_15322, Value R6_15323, bool far8_15324, Value L5_15325) { 
const Value t13828 = K2_15321; needObject(t13828); Value c2_15326 = get(t13828, NM(186), SITE(9055)); Value w_15327 = get(t13828, NM(4), SITE(9056)); Value t_15328 = get(t13828, NM(174), SITE(9057)); Value tint4_15329 = get(t13828, NM(168), SITE(9058)); Value line10_15330 = get(t13828, NM(49), SITE(9059)); Value bone2_15331 = get(t13828, NM(883), SITE(9060)); Value area6_15332 = get(t13828, NM(562), SITE(9061)); Value disc2_15333 = get(t13828, NM(349), SITE(9062)); Value S44_15334 = get(t13828, NM(846), SITE(9063)); Value o_15335 = get(t13828, NM(171), SITE(9064)); Value time_15336 = get(t13828, NM(502), SITE(9065)); const Value t13829 = listOf(R6_15323); Value x_15337 = element(t13829, 0.0); Value y_15338 = element(t13829, 1.0); Value it_15339 = ({ const Value t13830[] = {({ const Value t13831 = get(o_15335, NM(512), SITE(9066)); truthy(t13831) ? t13831 : TX(797); })}; call(tint4_15329, undefined, t13830, uint32_t(1)); });

Value T6_15343 = element(({ Obj* t13832 = object(92); t13832->put(NM(160), Value(function(w967, "lid", 0, {x_15337, y_15338, c2_15326, tint4_15329, o_15335, w_15327, line10_15330, area6_15332}, 2))); t13832->put(NM(903), Value(function(w969, "carton", 0, {x_15337, y_15338, it_15339, tint4_15329, area6_15332, S44_15334, c2_15326, w_15327, line10_15330}, 2))); t13832->put(NM(904), Value(function(w970, "pouch", 0, {area6_15332, x_15337, y_15338, it_15339, S44_15334, tint4_15329, c2_15326, w_15327, line10_15330}, 2))); t13832->put(NM(905), Value(function(w971, "foil", 0, {area6_15332, x_15337, y_15338, tint4_15329, it_15339, S44_15334, c2_15326, w_15327, line10_15330}, 2))); t13832->put(NM(906), Value(function(w972, "cup", 0, {x_15337, y_15338, tint4_15329, o_15335, area6_15332}, 2))); t13832->put(NM(907), Value(function(w973, "can", 0, {x_15337, y_15338, it_15339, area6_15332}, 2))); t13832->put(NM(908), Value(function(w974, "bottle", 0, {x_15337, y_15338, tint4_15329, o_15335, t_15328, c2_15326, w_15327, time_15336, S44_15334, area6_15332}, 2))); t13832->put(NM(909), Value(function(w975, "beer", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(471), Value(function(w976, "cone", 0, {area6_15332, x_15337, y_15338, tint4_15329, disc2_15333, o_15335}, 2))); t13832->put(NM(910), Value(function(w977, "bread", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(911), Value(function(w978, "pretzel", 0, {tint4_15329, c2_15326, x_15337, y_15338}, 2))); t13832->put(NM(912), Value(function(w979, "banana", 0, {tint4_15329, c2_15326, x_15337, y_15338}, 2))); t13832->put(NM(913), Value(function(w980, "melon", 0, {area6_15332, x_15337, y_15338, tint4_15329}, 2))); t13832->put(NM(914), Value(function(w981, "bowl", 0, {area6_15332, x_15337, y_15338, tint4_15329}, 2))); t13832->put(NM(915), Value(function(w982, "corn", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(916), Value(function(w983, "cig", 0, {x_15337, y_15338, tint4_15329, c2_15326, time_15336, disc2_15333, line10_15330, w_15327}, 2))); t13832->put(NM(917), Value(function(w984, "phone", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(918), Value(function(w985, "camera", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(919), Value(function(w986, "binoc", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(508), Value(function(w987, "bag", 0, {x_15337, y_15338, tint4_15329, o_15335, area6_15332, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(920), Value(function(w988, "case", 0, {x_15337, y_15338, tint4_15329, o_15335, area6_15332, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(921), Value(function(w989, "gascan", 0, {x_15337, y_15338, tint4_15329, area6_15332, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(922), Value(function(w990, "bucket", 0, {area6_15332, x_15337, y_15338, tint4_15329, o_15335, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(923), Value(function(w991, "ext", 0, {x_15337, y_15338, area6_15332, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(924), Value(function(w992, "broom", 0, {x_15337, y_15338, tint4_15329, area6_15332, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(925), Value(function(w993, "shovel", 0, {x_15337, y_15338, tint4_15329, area6_15332, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(926), Value(function(w994, "rake", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(927), Value(function(w995, "squeegee", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(928), Value(function(w996, "rag", 0, {area6_15332, x_15337, y_15338, tint4_15329, o_15335}, 2))); t13832->put(NM(929), Value(function(w997, "hose", 0, {x_15337, y_15338, tint4_15329, c2_15326, w_15327, time_15336, line10_15330}, 2))); t13832->put(NM(930), Value(function(w998, "nozzle", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(511), Value(function(w999, "umbrella", 0, {x_15337, y_15338, S44_15334, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(16), Value(function(w1000, "map", 0, {area6_15332, x_15337, y_15338, tint4_15329}, 2))); t13832->put(NM(931), Value(function(w1001, "paper", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(932), Value(function(w1002, "book", 0, {x_15337, y_15338, it_15339, area6_15332}, 2))); t13832->put(NM(933), Value(function(w1003, "pistol", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(934), Value(function(w1004, "loot", 0, {disc2_15333, x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(935), Value(function(w1005, "cash", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(936), Value(function(w1006, "sticks", 0, {L5_15325, x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(937), Value(function(w1007, "skis", 0, {S44_15334, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(938), Value(function(w1008, "stick", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(939), Value(function(w1009, "cane", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(261), Value(function(w1010, "ball", 0, {disc2_15333, x_15337, y_15338, tint4_15329, o_15335}, 2))); t13832->put(NM(940), Value(function(w1011, "bigball", 0, {disc2_15333, x_15337, y_15338, it_15339}, 2))); t13832->put(NM(941), Value(function(w1012, "club", 0, {K2_15321, x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(942), Value(function(w1013, "balloon", 0, {time_15336, x_15337, y_15338, c2_15326, it_15339, tint4_15329, line10_15330, w_15327}, 2))); t13832->put(NM(943), Value(function(w1014, "flowers", 0, {x_15337, y_15338, tint4_15329, disc2_15333, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(944), Value(function(w1015, "fish", 0, {c2_15326, x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(945), Value(function(w1016, "rod", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(946), Value(function(w1017, "handfan", 0, {area6_15332, x_15337, y_15338, it_15339}, 2))); t13832->put(NM(947), Value(function(w1018, "hammer", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(948), Value(function(w1019, "wrench", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(949), Value(function(w1020, "ratchet", 0, {x_15337, y_15338, tint4_15329, disc2_15333, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(950), Value(function(w1021, "grinder", 0, {bone2_15331, x_15337, y_15338, tint4_15329, disc2_15333, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(951), Value(function(w1022, "torch", 0, {x_15337, y_15338, tint4_15329, c2_15326, area6_15332, line10_15330, w_15327}, 2))); t13832->put(NM(952), Value(function(w1023, "jack", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(953), Value(function(w1024, "knife", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(954), Value(function(w1025, "cuffs", 0, {disc2_15333, x_15337, y_15338, tint4_15329}, 2))); t13832->put(NM(955), Value(function(w1026, "ticket", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(956), Value(function(w1027, "mic", 0, {x_15337, y_15338, tint4_15329, disc2_15333, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(297), Value(function(w1028, "hat", 0, {area6_15332, x_15337, y_15338, tint4_15329, o_15335}, 2))); t13832->put(NM(957), Value(function(w1029, "tray", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(958), Value(function(w1030, "basket", 0, {area6_15332, x_15337, y_15338, tint4_15329, disc2_15333}, 2))); t13832->put(NM(959), Value(function(w1031, "guitar", 0, {S44_15334, L5_15325, tint4_15329, disc2_15333, o_15335, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(960), Value(function(w1032, "accordion", 0, {S44_15334, L5_15325, tint4_15329, area6_15332}, 2))); t13832->put(NM(961), Value(function(w1033, "fiddle", 0, {S44_15334, L5_15325, tint4_15329, disc2_15333, x_15337, y_15338, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(962), Value(function(w1034, "trumpet", 0, {S44_15334, tint4_15329, area6_15332, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(963), Value(function(w1035, "flute", 0, {S44_15334, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(964), Value(function(w1036, "harp", 0, {S44_15334, tint4_15329, area6_15332}, 2))); t13832->put(NM(965), Value(function(w1037, "gun", 0, {x_15337, y_15338, tint4_15329, it_15339, line10_15330, c2_15326, w_15327, area6_15332}, 2))); t13832->put(NM(966), Value(function(w1038, "spraygun", 0, {x_15337, y_15338, tint4_15329, area6_15332, it_15339, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(967), Value(function(w1039, "stinger", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(146), Value(function(w1040, "bar", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(968), Value(function(w1041, "probe", 0, {x_15337, y_15338, tint4_15329, disc2_15333, it_15339, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(969), Value(function(w1042, "pad", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(970), Value(function(w1043, "plug", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(971), Value(function(w1044, "pan", 0, {tint4_15329, area6_15332, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(972), Value(function(w1045, "gongs", 0, {tint4_15329, disc2_15333, line10_15330, c2_15326, w_15327, area6_15332}, 2))); t13832->put(NM(153), Value(function(w1046, "pipe", 0, {x_15337, y_15338, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(964), Value(function(w1047, "harp", 0, {x_15337, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(973), Value(function(w1048, "drum", 0, {area6_15332, tint4_15329}, 2))); t13832->put(NM(476), Value(function(w1049, "box", 0, {S44_15334, y_15338, tint4_15329, o_15335, area6_15332}, 2))); t13832->put(NM(974), Value(function(w1050, "crate", 0, {S44_15334, y_15338, tint4_15329, disc2_15333, o_15335, area6_15332}, 2))); t13832->put(NM(975), Value(function(w1051, "baby", 0, {bone2_15331, x_15337, y_15338, tint4_15329, o_15335, disc2_15333}, 2))); t13832->put(NM(976), Value(function(w1052, "case2", 0, {S44_15334, y_15338, tint4_15329, area6_15332}, 2))); t13832->put(NM(977), Value(function(w1053, "sack", 0, {c2_15326, S44_15334, tint4_15329, w_15327, line10_15330}, 2))); t13832->put(NM(937), Value(function(w1054, "skis", 0, {x_15337, y_15338, it_15339, tint4_15329, line10_15330, c2_15326, w_15327}, 2))); t13832->put(NM(978), Value(function(w1055, "surf", 0, {c2_15326, x_15337, y_15338, it_15339, line10_15330, w_15327}, 2))); t13832->put(NM(979), Value(function(w1056, "tyre", 0, {disc2_15333, x_15337, y_15338, tint4_15329}, 2))); t13832->put(NM(980), Value(function(w1057, "headload", 0, {area6_15332, S44_15334, tint4_15329, disc2_15333}, 2))); t13832->put(NM(981), Value(function(w1058, "jerry", 0, {S44_15334, tint4_15329, area6_15332}, 2))); t13832->put(NM(982), Value(function(w1059, "balls", 0, {time_15336, disc2_15333, S44_15334, tint4_15329}, 2))); Value{t13832}; }), name_15322);
(void)({ Value t13834; t13834 = ({ const Value t13835 = T6_15343; if (t13835.none()) goto L13833; call(t13835, undefined, nullptr, uint32_t(0)); }); L13833: t13834; });
return undefined;
}
// rake 57431
Value w994(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ Value t14004 = listed({listed({Value((num(x_15337) - 0.06)), add(y_15338, Value(0.5))}), listed({add(x_15337, Value(0.2)), Value(0.05)})}); f964(t14004, 0.028, ({ const Value t14003[] = {TX(826)}; call(tint4_15329, undefined, t14003, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ Value t14006 = listed({listed({add(x_15337, Value(0.08)), Value(0.04)}), listed({add(x_15337, Value(0.34)), Value(0.04)})}); f964(t14006, 0.04, ({ const Value t14005[] = {TX(520)}; call(tint4_15329, undefined, t14005, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// pumps 62635
Value f1258(Value K2_16978, Value i_16979, Value B14_16980, Value T6_16981, Value look7_16982, Value me_16983) { Globals& G = *now_; 
const Value t19324 = K2_16978; needObject(t19324); Value c2_16984 = get(t19324, NM(186), SITE(12270)); Value css12_16985 = get(t19324, NM(555), SITE(12271)); Value L5_16986 = get(t19324, NM(207), SITE(12272)); const Value t19326 = listOf(({ const Value t19325 = get(look7_16982, NM(804), SITE(12273)); truthy(t19325) ? t19325 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T6_16981, NM(1079), SITE(12274))}); })); Value body3_16987 = element(t19326, 0.0); Value cap5_16988 = element(t19326, 1.0); Value stripe_16989 = ({ const Value t19328 = ({ const Value t19327[] = {get(K2_16978, NM(500), SITE(12275)), i_16979}; call(G.capColour_1314, undefined, t19327, uint32_t(2)); }); truthy(t19328) ? t19328 : cap5_16988; }); Value m3_16990 = get(B14_16980, NM(302), SITE(12276));
(void)({ const Value t19329 = B14_16980; ({ const Value t19330[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t19331 = T6_16981; ({ const Value t19332[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t19331, NM(876), SITE(12277), t19332, uint32_t(1)); }); }), Value(true)}; invoke(t19329, NM(120), SITE(12278), t19330, uint32_t(6)); }); });
Value rk_16991 = ({ const Value t19333[] = {get(get(get(K2_16978, NM(500), SITE(12279)), NM(104), SITE(12280)), NM(80), SITE(12281)), i_16979}; call(G.kindOf2_1303, undefined, t19333, uint32_t(2)); }); Value S44_16992 = element(G.SLABS_1268, rk_16991);
if (truthy(S44_16992)) {
(void)f1218(B14_16980, T6_16981, S44_16992);
}
Value own9_16993 = (truthy(S44_16992) ? Value(array()) : element(made(SHAPE(177), {listed({get(G.FLYING_1288, NM(407), SITE(12282))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_16991));
if (truthy(own9_16993)) {
{
for (Walk t19334(own9_16993); t19334.next();) { Value x_16994 = t19334.now();
{
if (equal(rk_16991, TX(563))) {
(void)({ const Value t19335 = B14_16980; ({ const Value t19336[] = {({ const Value t19341 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t19337 = G.FLYING_1288; ({ const Value t19338[] = {Value(12.0)}; invoke(t19337, NM(140), SITE(12283), t19338, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t19339 = G.FLYING_1288; ({ const Value t19340[] = {Value(12.0)}; invoke(t19339, NM(140), SITE(12284), t19340, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t19342[] = {Value(function(w1259, "", 1, {x_16994}, 2))}; invoke(t19341, NM(16), SITE(12285), t19342, uint32_t(1)); }); }), ({ const Value t19343 = T6_16981; ({ const Value t19344[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t19343, NM(876), SITE(12286), t19344, uint32_t(1)); }); })}; invoke(t19335, NM(581), SITE(12287), t19336, uint32_t(2)); }); });
} else {
(void)({ const Value t19345 = B14_16980; ({ const Value t19346[] = {Value((num(x_16994) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_16991, TX(554)) ? 4.42 : (num(({ const Value t19347 = G.FAMILY_1290; ({ const Value t19348[] = {Value(11.8)}; invoke(t19347, NM(140), SITE(12288), t19348, uint32_t(1)); }); })) - 0.14))), ({ const Value t19349 = T6_16981; ({ const Value t19350[] = {(equal(rk_16991, TX(554)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t19349, NM(876), SITE(12289), t19350, uint32_t(1)); }); })}; invoke(t19345, NM(120), SITE(12290), t19346, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_16991, TX(558))) {
for (Walk t19351(listed({Value((-num(get(G.PLANE_1305, NM(1097), SITE(12291))))), get(G.PLANE_1305, NM(1097), SITE(12292))})); t19351.next();) { Value x_16997 = t19351.now();
(void)({ const Value t19352 = B14_16980; ({ const Value t19353[] = {Value((num(x_16997) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_1305, NM(176), SITE(12293))) - 0.14)), ({ const Value t19354 = T6_16981; ({ const Value t19355[] = {G.PLASTER_1323}; invoke(t19354, NM(876), SITE(12294), t19355, uint32_t(1)); }); })}; invoke(t19352, NM(120), SITE(12295), t19353, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_16993) && !truthy(get(look7_16982, NM(294), SITE(12296)))) && !equal(rk_16991, TX(558)))) {
for (Walk t19356(({ const Value t19357 = get(look7_16982, NM(1088), SITE(12297)); truthy(t19357) ? t19357 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t19356.next();) { Value x_16998 = t19356.now();
{
double X_16999 = ({ double t19358 = (num(x_16998) * 0.99); (t19358 + (3.3 * (equal(x_16998, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_16991, TX(559)) && less(x_16998, Value(0.0), 0))) {
continue;
}
double w_17000 = (equal(rk_16991, TX(1102)) ? 0.34 : 0.26);
(void)({ const Value t19359 = B14_16980; ({ const Value t19360[] = {Value((X_16999 - (w_17000 / 2.0))), Value(0.14), Value(w_17000), Value((equal(rk_16991, TX(559)) ? (num(({ const Value t19361 = G.SWEPT_1304; ({ const Value t19362[] = {Value(X_16999), Value(14.0)}; invoke(t19361, NM(140), SITE(12298), t19362, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t19363 = T6_16981; ({ const Value t19364[] = {(equal(rk_16991, TX(1102)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t19365 = get(look7_16982, NM(1097), SITE(12299)); truthy(t19365) ? t19365 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t19363, NM(876), SITE(12300), t19364, uint32_t(1)); }); })}; invoke(t19359, NM(120), SITE(12301), t19360, uint32_t(5)); }); });
}
}
}
{ double q2_17001 = 0.0;
for (; ({ double t19367 = q2_17001; less(Value(t19367), get(G.STOP_1480, NM(1089), SITE(12302)), 0); }); (q2_17001 = (q2_17001 + 1.0))) {
{
double x_17002 = ({ double t19369 = ({ double t19368 = q2_17001; (t19368 - ((num(get(G.STOP_1480, NM(1089), SITE(12303))) - 1.0) / 2.0)); }); (t19369 * num(get(G.STOP_1480, NM(359), SITE(12304)))); }); Value on14_17003 = ({ const Value t19372 = ({ const Value t19371 = me_16983; !truthy(t19371) ? t19371 : Value(({ Value t19370 = get(me_16983, NM(1098), SITE(12305)); equal(t19370, Value(q2_17001)); })); }); !truthy(t19372) ? t19372 : Value((((equal(get(me_16983, NM(777), SITE(12306)), TX(40)) || equal(get(me_16983, NM(777), SITE(12307)), TX(1103))) || equal(get(me_16983, NM(777), SITE(12308)), TX(530))) || equal(get(me_16983, NM(777), SITE(12309)), TX(1104)))); }); Value at19_17004 = ({ const Value t19373 = on14_17003; !truthy(t19373) ? t19373 : Value(!equal(get(me_16983, NM(777), SITE(12310)), TX(40))); });
if (equal(rk_16991, TX(1105))) {
(void)f1220(K2_16978, B14_16980, T6_16981, x_17002, q2_17001, at19_17004);
} else {
if (truthy(element(G.OLDPUMP_1269, rk_16991))) {
(void)({ const Value t19374[] = {K2_16978, B14_16980, T6_16981, Value(x_17002), element(G.OLDPUMP_1269, rk_16991), Value(q2_17001)}; call(G.oldPump_7466, undefined, t19374, uint32_t(6)); });
} else {
if (truthy(({ const Value t19375 = get(look7_16982, NM(1099), SITE(12311)); !truthy(t19375) ? t19375 : Value(!truthy(S44_16992)); }))) {
{
(void)({ const Value t19376 = look7_16982; ({ const Value t19377[] = {K2_16978, i_16979, B14_16980, T6_16981, Value(x_17002), on14_17003, at19_17004}; invoke(t19376, NM(1099), SITE(12312), t19377, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t19378 = B14_16980; ({ const Value t19379[] = {Value((x_17002 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t19380 = T6_16981; ({ const Value t19381[] = {body3_16987}; invoke(t19380, NM(876), SITE(12313), t19381, uint32_t(1)); }); })}; invoke(t19378, NM(120), SITE(12314), t19379, uint32_t(5)); }); });
(void)({ const Value t19382 = B14_16980; ({ const Value t19383[] = {Value((x_17002 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t19384[] = {({ const Value t19385 = T6_16981; ({ const Value t19386[] = {stripe_16989}; invoke(t19385, NM(876), SITE(12315), t19386, uint32_t(1)); }); })}; call(css12_16985, undefined, t19384, uint32_t(1)); }), Value(false)}; invoke(t19382, NM(120), SITE(12316), t19383, uint32_t(6)); }); });
(void)({ const Value t19387 = B14_16980; ({ const Value t19388[] = {Value((x_17002 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t19389[] = {({ const Value t19390 = K2_16978; ({ const Value t19391[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t19392 = L5_16986; ({ const Value t19393[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t19392, NM(220), SITE(12317), t19393, uint32_t(4)); }); })}; invoke(t19390, NM(556), SITE(12318), t19391, uint32_t(3)); }); }), Value(0.9)}; call(css12_16985, undefined, t19389, uint32_t(2)); }), Value(false)}; invoke(t19387, NM(120), SITE(12319), t19388, uint32_t(6)); }); });
(void)({ const Value t19394 = B14_16980; ({ const Value t19395[] = {Value((x_17002 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19396[] = {({ const Value t19397 = T6_16981; ({ const Value t19398[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19397, NM(876), SITE(12320), t19398, uint32_t(1)); }); })}; call(css12_16985, undefined, t19396, uint32_t(1)); }), Value(false)}; invoke(t19394, NM(120), SITE(12321), t19395, uint32_t(6)); }); });
(void)({ const Value t19399 = B14_16980; ({ const Value t19400[] = {Value((x_17002 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19401[] = {({ const Value t19402 = T6_16981; ({ const Value t19403[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19402, NM(876), SITE(12322), t19403, uint32_t(1)); }); })}; call(css12_16985, undefined, t19401, uint32_t(1)); }), Value(false)}; invoke(t19399, NM(120), SITE(12323), t19400, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t19409 = ({ const Value t19405 = ({ const bool t19404 = !truthy(get(look7_16982, NM(1099), SITE(12324))); t19404 ? Value(t19404) : S44_16992; }); !truthy(t19405) ? t19405 : Value(!equal(rk_16991, TX(1105))); }); !truthy(t19409) ? t19409 : ({ const Value t19408 = ({ const Value t19407 = ({ const Value t19406 = me_16983; !truthy(t19406) ? t19406 : Value(!equal(get(me_16983, NM(777), SITE(12325)), TX(530))); }); !truthy(t19407) ? t19407 : Value(!equal(get(me_16983, NM(777), SITE(12326)), TX(1104))); }); truthy(t19408) ? t19408 : Value(!truthy(on14_17003)); }); }))) {
(void)({ const Value t19410 = B14_16980; ({ const Value t19411[] = {listed({listed({listed({Value((x_17002 + 0.42)), Value(1.35)}), listed({Value((x_17002 + 0.62)), Value(0.5)}), listed({Value((x_17002 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t19410, NM(210), SITE(12327), t19411, uint32_t(3)); }); });
}
double shown3_17005 = (1.0 - num(({ const Value t19412[] = {({ const Value t19413 = get(get(K2_16978, NM(268), SITE(12328)), NM(450), SITE(12329)); truthy(t19413) ? t19413 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t19412, uint32_t(3)); })));
if ((shown3_17005 < 0.02)) {
continue;
}
(void)({ const Value t19414 = c2_16984; invoke(t19414, NM(35), SITE(12330), nullptr, uint32_t(0)); });
(void)({ const Value t19415 = c2_16984; const Value t19417 = get(t19415, NM(30), SITE(12331)); const double t19418 = (num(t19417) * shown3_17005); set(t19415, NM(30), Value(t19418), SITE(12332)); t19418; });
(void)({ const Value t19419 = c2_16984; invoke(t19419, NM(119), SITE(12333), nullptr, uint32_t(0)); });
(void)({ const Value t19420 = c2_16984; ({ const Value t19421[] = {({ const Value t19422 = B14_16980; ({ const Value t19423[] = {Value(x_17002)}; invoke(t19422, NM(477), SITE(12334), t19423, uint32_t(1)); }); }), ({ const Value t19424 = B14_16980; ({ const Value t19425[] = {Value(2.32), Value(x_17002)}; invoke(t19424, NM(560), SITE(12335), t19425, uint32_t(2)); }); }), Value((0.33 * num(m3_16990))), Value(0.0), Value(7.0)}; invoke(t19420, NM(275), SITE(12336), t19421, uint32_t(5)); }); });
(void)({ const Value t19431 = (truthy(at19_17004) ? ({ const Value t19426[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_16985, undefined, t19426, uint32_t(1)); }) : (truthy(on14_17003) ? ({ const Value t19427[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_16985, undefined, t19427, uint32_t(1)); }) : ({ const Value t19428[] = {({ const Value t19429 = K2_16978; ({ const Value t19430[] = {get(L5_16986, NM(104), SITE(12337)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t19429, NM(556), SITE(12338), t19430, uint32_t(3)); }); })}; call(css12_16985, undefined, t19428, uint32_t(1)); }))); set(c2_16984, NM(27), t19431, SITE(12339)); t19431; });
(void)({ const Value t19432 = c2_16984; invoke(t19432, NM(204), SITE(12340), nullptr, uint32_t(0)); });
(void)({ const Value t19433 = get(T6_16981, NM(190), SITE(12341)); set(c2_16984, NM(289), t19433, SITE(12342)); t19433; });
(void)({ const double t19434 = 0.9; set(c2_16984, NM(290), Value(t19434), SITE(12343)); t19434; });
(void)({ const Value t19435 = c2_16984; invoke(t19435, NM(291), SITE(12344), nullptr, uint32_t(0)); });
(void)({ const Value t19436 = B14_16980; ({ const Value t19437[] = {Value(toStr(Value((q2_17001 + 1.0)))), Value(x_17002), Value((2.32 - 0.15)), Value(0.5), ({ const Value t19438[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_16985, undefined, t19438, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t19436, NM(39), SITE(12345), t19437, uint32_t(7)); }); });
(void)({ const Value t19439 = c2_16984; invoke(t19439, NM(40), SITE(12346), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 63334
Value w1282(const Call& c) { (void)c;   const Value draw5_17128 = c.fn->held_()[0];  Value K3_17133 = c[0]; Value B15_17134 = c[1]; 
return ({ const Value t19696[] = {K3_17133, B15_17134}; call(draw5_17128, undefined, t19696, uint32_t(2)); });
}
// function 63394
Value w1304(const Call& c) { (void)c;   const Value css12_17185 = c.fn->held_()[0]; const Value n3_17191 = c.fn->held_()[1];  Value t19820 = c[0]; if (t19820.undef()) t19820 = Value(1.0); Value a2_17192 = t19820; 
return ({ const Value t19821[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17191))) * num(a2_17192)))}; call(css12_17185, undefined, t19821, uint32_t(2)); });
}
// stop 64457
Value w1427(const Call& c) { (void)c;   const Value S44_17546 = c.fn->held_()[0];   
return Value(less(get(S44_17546, NM(174), SITE(13746)), Value(200.0), 1));
}
// function 64849
static Sleeper g1500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17700 = c[0]; 
Value a2_17701 = ({ const Value t22558 = S44_17700; ({ const Value t22559[] = {TX(1368), TX(13)}; invoke(t22558, NM(1129), SITE(14355), t22559, uint32_t(2)); }); }); Value b_17702 = ({ const Value t22560 = S44_17700; ({ const Value t22561[] = {TX(1368), TX(9)}; invoke(t22560, NM(1129), SITE(14356), t22561, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22562 = S44_17700; ({ const Value t22563[] = {({ const Value t22564 = a2_17701; ({ const Value t22565[] = {Value((num(get(S44_17700, NM(7), SITE(14357))) - 0.75)), get(S44_17700, NM(493), SITE(14358))}; invoke(t22564, NM(1127), SITE(14359), t22565, uint32_t(2)); }); }), ({ const Value t22566 = b_17702; ({ const Value t22567[] = {add(get(S44_17700, NM(7), SITE(14360)), Value(0.75)), get(S44_17700, NM(493), SITE(14361))}; invoke(t22566, NM(1127), SITE(14362), t22567, uint32_t(2)); }); })}; invoke(t22562, NM(292), SITE(14363), t22563, uint32_t(2)); }); })});
(void)({ const double t22568 = 1.0; set(a2_17701, NM(370), Value(t22568), SITE(14364)); t22568; });
(void)({ const double t22569 = (-1.0); set(b_17702, NM(370), Value(t22569), SITE(14365)); t22569; });
{ double i_17703 = 0.0;
for (; (i_17703 < 2.0); (i_17703 = (i_17703 + 1.0))) {
(void)(co_await Each{({ const Value t22571 = S44_17700; ({ const Value t22572[] = {({ const Value t22573 = a2_17701; ({ const Value t22574[] = {TX(1364), Value(3.4)}; invoke(t22573, NM(1131), SITE(14366), t22574, uint32_t(2)); }); }), ({ const Value t22575 = b_17702; ({ const Value t22576[] = {TX(1364), Value(3.4)}; invoke(t22575, NM(1131), SITE(14367), t22576, uint32_t(2)); }); })}; invoke(t22571, NM(292), SITE(14368), t22572, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t22577 = a2_17701; ({ const Value t22578[] = {TX(1375), Value(1.6), made(SHAPE(181), {TX(1139)})}; invoke(t22577, NM(1131), SITE(14369), t22578, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22579[] = {S44_17700, a2_17701, b_17702, ({ const Value t22580 = S44_17700; ({ const Value t22581[] = {Value(8.0), Value(14.0)}; invoke(t22580, NM(126), SITE(14370), t22581, uint32_t(2)); }); })}; call(G.chat_7506, undefined, t22579, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22582 = S44_17700; ({ const Value t22583[] = {({ const Value t22584 = a2_17701; ({ const Value t22585[] = {TX(1364), Value(3.4)}; invoke(t22584, NM(1131), SITE(14371), t22585, uint32_t(2)); }); }), ({ const Value t22586 = b_17702; ({ const Value t22587[] = {TX(1364), Value(3.4)}; invoke(t22586, NM(1131), SITE(14372), t22587, uint32_t(2)); }); })}; invoke(t22582, NM(292), SITE(14373), t22583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22588 = S44_17700; ({ const Value t22589[] = {({ const Value t22590 = a2_17701; ({ const Value t22591[] = {Value((-1.0))}; invoke(t22590, NM(143), SITE(14374), t22591, uint32_t(1)); }); }), ({ const Value t22592 = b_17702; ({ const Value t22593[] = {Value(1.0)}; invoke(t22592, NM(143), SITE(14375), t22593, uint32_t(1)); }); })}; invoke(t22588, NM(292), SITE(14376), t22589, uint32_t(2)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65091
Value w1540(const Call& c) { (void)c;   const Value S44_17780 = c.fn->held_()[0];  Value b_17783 = c[0]; Value i_17784 = c[1]; 
return ({ const Value t23167 = b_17783; ({ const Value t23168[] = {({ Value t23169 = add(get(S44_17780, NM(7), SITE(14709)), Value(1.5)); add(t23169, Value((num(i_17784) * 0.7))); }), get(S44_17780, NM(493), SITE(14710))}; invoke(t23167, NM(1127), SITE(14711), t23168, uint32_t(2)); }); });
}
// function 66881
static Sleeper g1742(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18281 = c.fn->held_()[0]; const Value g_18285 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26870 = S44_18281; ({ const Value t26871[] = {Value(1.5)}; invoke(t26870, NM(1069), SITE(17225), t26871, uint32_t(1)); }); })});
(void)({ const double t26872 = (-num(get(g_18285, NM(370), SITE(17226)))); set(g_18285, NM(370), Value(t26872), SITE(17227)); t26872; });
(void)({ const double t26873 = 1.0; set(g_18285, NM(256), Value(t26873), SITE(17228)); t26873; });
(void)(co_await Each{({ const Value t26874 = S44_18281; ({ const Value t26875[] = {Value(2.0)}; invoke(t26874, NM(1069), SITE(17229), t26875, uint32_t(1)); }); })});
(void)({ const Value t26876 = ({ 0.0; undefined; }); set(g_18285, NM(256), t26876, SITE(17230)); t26876; });
co_return undefined;
}
Value w1742(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1742(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 67569
static Sleeper g1812(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18518 = c[0]; Value a2_18519 = c[1]; Value car3_18520 = c[2]; 
(void)(co_await Each{({ const Value t28213 = a2_18519; ({ const Value t28214[] = {TX(1138), ({ const Value t28215 = S44_18518; ({ const Value t28216[] = {Value(4.0), Value(9.0)}; invoke(t28215, NM(126), SITE(18091), t28216, uint32_t(2)); }); }), made(SHAPE(298), {TX(1153), Value(1.0)})}; invoke(t28213, NM(1131), SITE(18092), t28214, uint32_t(3)); }); })});
(void)({ const Value t28217 = S44_18518; ({ const Value t28218[] = {TX(1153), Value((-24.0)), a2_18519}; invoke(t28217, NM(1113), SITE(18093), t28218, uint32_t(3)); }); });
if (truthy(({ const Value t28219 = S44_18518; ({ const Value t28220[] = {Value(0.5)}; invoke(t28219, NM(124), SITE(18094), t28220, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28221 = a2_18519; ({ const Value t28222[] = {TX(117), Value(3.0), made(SHAPE(181), {TX(1227)})}; invoke(t28221, NM(1131), SITE(18095), t28222, uint32_t(3)); }); })});
}
if (truthy(({ const Value t28223 = S44_18518; ({ const Value t28224[] = {Value(0.3)}; invoke(t28223, NM(124), SITE(18096), t28224, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28225 = a2_18519; ({ const Value t28226[] = {TX(1209), Value(2.0)}; invoke(t28225, NM(1131), SITE(18097), t28226, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1812(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1812(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69046
Value w1863(const Call& c) { (void)c;     Value a2_18687 = c[0]; 
return Value(({ const double t29304 = 1.0; set(a2_18687, NM(370), Value(t29304), SITE(18805)); t29304; }));
}
// r4 69220
Value f1894(Value n3_18760, Value P15_18745) { Globals& G = *now_; 
return ({ const Value t29580[] = {({ const Value t29581 = get(P15_18745, NM(492), SITE(18990)); truthy(t29581) ? t29581 : Value(1.0); }), n3_18760}; call(G.hash_268, undefined, t29580, uint32_t(2)); });
}
// heaven 74390
Value f1983(Value K2_19855) { Globals& G = *now_; 
const Value t31916 = K2_19855; needObject(t31916); Value c2_19856 = get(t31916, NM(186), SITE(20474)); Value L5_19857 = get(t31916, NM(207), SITE(20475)); Value box11_19858 = get(t31916, NM(476), SITE(20476)); Value right2_19859 = get(t31916, NM(595), SITE(20477)); Value w_19860 = get(t31916, NM(4), SITE(20478)); Value yh_19861 = get(t31916, NM(856), SITE(20479)); Value f3_19862 = get(t31916, NM(116), SITE(20480)); Value dz_19863 = get(t31916, NM(587), SITE(20481)); Value s2_19864 = get(t31916, NM(103), SITE(20482)); Value st6_19865 = get(t31916, NM(268), SITE(20483)); Value time_19866 = get(t31916, NM(502), SITE(20484)); Value here3_19867 = get(t31916, NM(501), SITE(20485)); Value world_19868 = get(t31916, NM(500), SITE(20486)); Value carX_19869 = get(t31916, NM(1284), SITE(20487)); Value H7_19870 = ({ const Value t31917[] = {world_19868}; call(G.heavenOf_2335, undefined, t31917, uint32_t(1)); });
(void)({ const Value t31919 = K2_19855; Value t31918 = get(t31919, NM(603), SITE(20488)); if (t31918.none()) { t31918 = Value((num(({ const Value t31920 = world_19868; ({ const Value t31921[] = {s2_19864}; invoke(t31920, NM(694), SITE(20490), t31921, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t31919, NM(603), t31918, SITE(20489)); } t31918; });
(void)({ const Value t31922 = H7_19870; ({ const Value t31923[] = {K2_19855}; invoke(t31922, NM(1285), SITE(20491), t31923, uint32_t(1)); }); });
(void)({ const Value t31924 = H7_19870; ({ const Value t31925[] = {K2_19855}; invoke(t31924, NM(699), SITE(20492), t31925, uint32_t(1)); }); });
Value a2_19871 = get(get(H7_19870, NM(329), SITE(20493)), NM(60), SITE(20494)); Value cx_19872 = ({ Value t31926 = get(box11_19858, NM(7), SITE(20495)); add(t31926, Value((num(w_19860) / 2.0))); }); double sandy2_19873 = (1.0 - num(({ const Value t31927[] = {({ const Value t31928 = get(here3_19867, NM(534), SITE(20496)); truthy(t31928) ? t31928 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31927, uint32_t(3)); }))); double clear2_19874 = ((1.0 - num(get(L5_19857, NM(1246), SITE(20497)))) * sandy2_19873); Value rain2_19875 = ({ const Value t31929 = get(here3_19867, NM(489), SITE(20498)); truthy(t31929) ? t31929 : Value(0.0); });
if ((clear2_19874 < 0.02)) {
{
(void)({ const Value t31930 = null; set(H7_19870, NM(1286), t31930, SITE(20499)); t31930; });
(void)({ const Value t31931 = Value(array()); set(H7_19870, NM(1287), t31931, SITE(20500)); t31931; });
(void)({ const Value t31932 = H7_19870; invoke(t31932, NM(1288), SITE(20501), nullptr, uint32_t(0)); });
return get(H7_19870, NM(329), SITE(20502));
}
}
if (less(get(get(H7_19870, NM(329), SITE(20503)), NM(1281), SITE(20504)), Value(0.02), 1)) {
(void)f2001(K2_19855, (num(get(get(H7_19870, NM(329), SITE(20505)), NM(1281), SITE(20506))) * clear2_19874));
}
Value stay_19876 = get(st6_19865, NM(1123), SITE(20507)); Value S03_19877 = (truthy(stay_19876) ? get(stay_19876, NM(103), SITE(20508)) : s2_19864); Value da_19878 = (truthy(stay_19876) ? get(stay_19876, NM(1289), SITE(20509)) : Value(0.0)); Value STILL2_19879 = made(SHAPE(382), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)}); bool begun_19880 = (!!truthy(stay_19876) && !truthy(get(get(stay_19876, NM(855), SITE(20510)), NM(111), SITE(20511))));

double soon2_19882 = (num(w_19860) * 0.3); double up6_19883 = (((num(yh_19861) - num(get(box11_19858, NM(8), SITE(20512)))) / num(f3_19862)) * 1.16); double tall2_19885 = ({ const double t31936 = (({ double t31935 = f1985(up6_19883); less(Value(t31935), ({ const Value t31934 = get(H7_19870, NM(226), SITE(20514)); !t31934.none() ? t31934 : Value((-1.0)); }), 1); }) ? f1985(up6_19883) : ({ Value t31933 = get(H7_19870, NM(226), SITE(20513)); Jmin(num(t31933), f1985((up6_19883 * 1.15))); })); set(H7_19870, NM(226), Value(t31936), SITE(20515)); t31936; });
Box* drawn2_19886 = box(Value(0.0));
(void)({ const Value t31937 = Value(array()); set(H7_19870, NM(1287), t31937, SITE(20516)); t31937; });
(void)({ const Value t31938 = get(H7_19870, NM(1290), SITE(20517)); set(H7_19870, NM(1291), t31938, SITE(20518)); t31938; });
(void)({ const Value t31939 = Value(array()); set(H7_19870, NM(1290), t31939, SITE(20519)); t31939; });
Value calm2_19887 = Value(array());
bool swift_19889 = less(({ const Value t31943 = ({ Value t31941; t31941 = ({ const Value t31942 = get(world_19868, NM(693), SITE(20520)); if (t31942.none()) goto L31940; get(t31942, NM(1292), SITE(20521)); }); L31940: t31941; }); truthy(t31943) ? t31943 : Value(0.0); }), Value(0.0), 1); double half0_19890 = (truthy(stay_19876) ? ({ double t31944 = (num(w_19860) / 2.0); (t31944 - (0.4 * num(f3_19862))); }) : 0.0);



Value near15_19895 = ({ const Value t31947 = ({ const Value t31945 = G.ROWS2_2315; ({ const Value t31946[] = {Value(function(w1993, "", 1, {}, 2))}; invoke(t31945, NM(70), SITE(20522), t31946, uint32_t(1)); }); }); ({ const Value t31948[] = {Value((-1.0))}; invoke(t31947, NM(81), SITE(20523), t31948, uint32_t(1)); }); }); Value front7_19896 = (truthy(stay_19876) ? listed({f1990(near15_19895, 0.0, undefined, stay_19876, swift_19889, a2_19871, H7_19870, f3_19862, dz_19863, st6_19865, S03_19877, w_19860, soon2_19882, carX_19869, box11_19858, right2_19859, begun_19880, STILL2_19879, da_19878, calm2_19887, half0_19890), f1990(near15_19895, 1.0, undefined, stay_19876, swift_19889, a2_19871, H7_19870, f3_19862, dz_19863, st6_19865, S03_19877, w_19860, soon2_19882, carX_19869, box11_19858, right2_19859, begun_19880, STILL2_19879, da_19878, calm2_19887, half0_19890)}) : listed({f1990(near15_19895, 0.0, undefined, stay_19876, swift_19889, a2_19871, H7_19870, f3_19862, dz_19863, st6_19865, S03_19877, w_19860, soon2_19882, carX_19869, box11_19858, right2_19859, begun_19880, STILL2_19879, da_19878, calm2_19887, half0_19890)})); Value ahead__19897 = ({ const Value t31949 = front7_19896; ({ const Value t31950[] = {Value(function(w1994, "", 1, {}, 2))}; invoke(t31949, NM(206), SITE(20524), t31950, uint32_t(1)); }); });
(void)({ const Value t31951 = Value(array()); set(H7_19870, NM(446), t31951, SITE(20525)); t31951; });
(void)f1973(K2_19855, (num(({ const Value t31952[] = {Value(({ double t31954 = (({ Value t31953 = get(a2_19871, NM(1244), SITE(20526)); Jmax(num(t31953), num(get(a2_19871, NM(417), SITE(20527)))); }) * 1.1); (t31954 + (0.35 * num(get(a2_19871, NM(1245), SITE(20528))))); }))}; call(G.clamp4_264, undefined, t31952, uint32_t(1)); })) * clear2_19874), rain2_19875);
Box* SPOT2_19898 = box(STILL2_19879);

for (Walk t31955(G.ROWS2_2315); t31955.next();) { Value r4_20016 = t31955.now();
{ double gen_20017 = 0.0;
for (; ({ double t31958 = gen_20017; (t31958 < (truthy(({ const Value t31957 = stay_19876; !truthy(t31957) ? t31957 : Value(!truthy(get(r4_20016, NM(1264), SITE(20529)))); })) ? 2.0 : 1.0)); }); (gen_20017 = (gen_20017 + 1.0))) {
{
if (truthy(get(r4_20016, NM(1293), SITE(20530)))) {
{
bool cb_20032 = equal(get(r4_20016, NM(83), SITE(20531)), TX(1797)); Value S44_20033 = (equal(r4_20016, near15_19895) ? element(front7_19896, gen_20017) : f1990(r4_20016, gen_20017, ahead__19897, stay_19876, swift_19889, a2_19871, H7_19870, f3_19862, dz_19863, st6_19865, S03_19877, w_19860, soon2_19882, carX_19869, box11_19858, right2_19859, begun_19880, STILL2_19879, da_19878, calm2_19887, half0_19890));
(void)(SPOT2_19898->v = made(SHAPE(383), {get(S44_20033, NM(124), SITE(20532)), get(S44_20033, NM(527), SITE(20533))}));
for (Walk t31959(get(S44_20033, NM(117), SITE(20544))); t31959.next();) { const Value t31960 = t31959.now(); needObject(t31960); Value g_20034 = get(t31960, NM(806), SITE(20534)); Value id_20035 = get(t31960, NM(80), SITE(20535)); Value I2_20036 = get(t31960, NM(1294), SITE(20536)); Value X_20037 = get(t31960, NM(477), SITE(20537)); Value ww_20038 = get(t31960, NM(1295), SITE(20538)); Value hh_20039 = get(t31960, NM(1296), SITE(20539)); Value m4_20040 = get(t31960, NM(302), SITE(20540)); Value z2_20041 = get(t31960, NM(493), SITE(20541)); Value kin5_20042 = get(t31960, NM(1057), SITE(20542)); Value h4_20043 = get(t31960, NM(140), SITE(20543));
{
double seed2_20044 = double(i32((num(({ const Value t31961[] = {get(H7_19870, NM(492), SITE(20545)), add(Value(3190.0), get(r4_20016, NM(1283), SITE(20546))), I2_20036}; call(G.hash_268, undefined, t31961, uint32_t(3)); })) * 60000.0)) | i32(0.0)); Value alt_20045 = ({ const Value t31962[] = {element(get(r4_20016, NM(1297), SITE(20547)), 0.0), element(get(r4_20016, NM(1297), SITE(20548)), 1.0), ({ const Value t31963[] = {Value(4.0)}; call(h4_20043, undefined, t31963, uint32_t(1)); })}; call(G.mix3_265, undefined, t31962, uint32_t(3)); }); double come_20046 = ({ Value t31964 = get(g_20034, NM(296), SITE(20549)); (num(t31964) * num(get(g_20034, NM(116), SITE(20550)))); }); double on14_20047 = (((come_20046 > 0.0) && !truthy(get(g_20034, NM(1298), SITE(20551)))) ? 1.0 : 0.0);

Value old3_20049 = ({ const Value t31965[] = {Value(6.0)}; call(h4_20043, undefined, t31965, uint32_t(1)); }); double hour_20050 = Jmod((Jmod(num(get(st6_19865, NM(174), SITE(20552))), 24.0) + 24.0), 24.0); Value full_20051 = (cb_20032 ? ({ const Value t31966[] = {({ Value t31972 = ({ const Value t31967[] = {Value(0.05), Value(1.15), ({ const Value t31968[] = {old3_20049, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t31969[] = {Value(hour_20050), Value(13.0), Value(17.0)}; call(G.ease_267, undefined, t31969, uint32_t(3)); })))))}; call(G.ease_267, undefined, t31968, uint32_t(3)); })}; call(G.mix3_265, undefined, t31967, uint32_t(3)); }); add(t31972, Value((0.85 * num(({ const Value t31970[] = {old3_20049, Value((0.97 - (0.3 * num(({ const Value t31971[] = {Value(hour_20050), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t31971, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_267, undefined, t31970, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t31966, uint32_t(3)); }) : Value(0.0));
Value age2_20052 = (equal(get(g_20034, NM(717), SITE(20555)), Value(1.0)) ? Value((Jmin(num(full_20051), 1.9) * 0.62)) : (equal(get(g_20034, NM(717), SITE(20554)), Value(2.0)) ? Value(Jmin((num(full_20051) * 0.25), 0.28)) : (equal(get(g_20034, NM(717), SITE(20553)), Value(3.0)) ? Value(Jmax(0.86, num(full_20051))) : full_20051)));
(void)({ const Value t31973 = get(kin5_20042, NM(117), SITE(20556)); ({ const Value t31974[] = {Value(function(w1998, "", 2, {z2_20041, f3_19862, dz_19863, id_20035, stay_19876, X_20037, m4_20040, carX_19869, S44_20033, Value(come_20046), H7_19870, Value(on14_20047), Value(swift_19889), r4_20016, Value(seed2_20044), Value(half0_19890), box11_19858, right2_19859, yh_19861, Value(soon2_19882), here3_19867, Value(clear2_19874), L5_19857, K2_19855, cx_19872, rain2_19875, Value(reinterpret_cast<uint64_t>(SPOT2_19898), 0), Value(reinterpret_cast<uint64_t>(drawn2_19886), 0), time_19866, c2_19856}, 2))}; invoke(t31973, NM(21), SITE(20557), t31974, uint32_t(1)); }); });
(void)({ Value t31975 = get(r4_20016, NM(83), SITE(20558)); Value t31976 = get(r4_20016, NM(1299), SITE(20559)); Value t31977 = (cb_20032 ? made(SHAPE(384), {Value(1.0), age2_20052, get(g_20034, NM(717), SITE(20560))}) : Value(object())); Value t31978 = ({ 0.0; undefined; }); f1995(r4_20016, t31975, id_20035, seed2_20044, z2_20041, m4_20040, X_20037, ww_20038, hh_20039, alt_20045, Value(come_20046), t31976, t31977, t31978, ({ 0.0; undefined; }), g_20034, f3_19862, yh_19861, dz_19863, box11_19858, soon2_19882, right2_19859, here3_19867, clear2_19874, L5_19857, H7_19870, K2_19855, cx_19872, stay_19876, rain2_19875, carX_19869, SPOT2_19898, drawn2_19886, time_19866, c2_19856); });
(void)({ const Value t31979 = get(kin5_20042, NM(117), SITE(20561)); ({ const Value t31980[] = {Value(function(w1999, "", 2, {z2_20041, f3_19862, dz_19863, id_20035, stay_19876, X_20037, m4_20040, carX_19869, S44_20033, Value(come_20046), H7_19870, Value(on14_20047), Value(swift_19889), r4_20016, Value(seed2_20044), Value(half0_19890), box11_19858, right2_19859, yh_19861, Value(soon2_19882), here3_19867, Value(clear2_19874), L5_19857, K2_19855, cx_19872, rain2_19875, Value(reinterpret_cast<uint64_t>(SPOT2_19898), 0), Value(reinterpret_cast<uint64_t>(drawn2_19886), 0), time_19866, c2_19856}, 2))}; invoke(t31979, NM(21), SITE(20562), t31980, uint32_t(1)); }); });
double half6_20053 = ((cb_20032 ? (Jmax(num(ww_20038), 25000.0) * 0.62) : (num(ww_20038) * 0.9)) * num(m4_20040));
(void)({ const Value t31981 = calm2_19887; ({ const Value t31982[] = {listed({add(X_20037, Value((cb_20032 ? ({ double t31984 = (num(ww_20038) * num(m4_20040)); (t31984 * num(get(({ Value t31983 = G.BUILD_2316; element(t31983, get(g_20034, NM(717), SITE(20563))); }), NM(58), SITE(20564)))); }) : 0.0))), Value((half6_20053 * (cb_20032 ? 1.25 : 1.5))), z2_20041, Value((come_20046 * (cb_20032 ? 1.0 : 0.55)))})}; invoke(t31981, NM(2), SITE(20565), t31982, uint32_t(1)); }); });
}
}
continue;
}
}
bool plane2_20018 = !!truthy(get(r4_20016, NM(1264), SITE(20566))); Value am_20019 = element(a2_19871, get(r4_20016, NM(83), SITE(20567)));
if ((!less(am_20019, Value(0.015), 1) && (plane2_20018 || !({ Value t31986 = ({ Value t31985 = get(H7_19870, NM(1015), SITE(20568)); element(t31985, get(r4_20016, NM(1283), SITE(20569))); }); less(t31986, Value((num(get(H7_19870, NM(639), SITE(20570))) - 2.0)), 3); })))) {
continue;
}
Value N8_20020 = (SPOT2_19898->v = f1984(r4_20016, gen_20017, stay_19876, STILL2_19879, da_19878, dz_19863, H7_19870));
if (truthy(({ const double t31988 = gen_20017; !truthy(t31988) ? Value(t31988) : Value((({ Value t31987 = get(N8_20020, NM(124), SITE(20571)); (num(t31987) * num(get(N8_20020, NM(527), SITE(20572)))); }) < (-1100.0))); }))) {
continue;
}
Value z_20021 = (plane2_20018 ? Value((num(get(r4_20016, NM(1264), SITE(20573))) / 0.3)) : get(N8_20020, NM(867), SITE(20574))); double m3_20022 = (num(f3_19862) / num(add(z_20021, dz_19863))); Value gap3_20023 = (plane2_20018 ? Value((({ Value t31989 = get(r4_20016, NM(62), SITE(20575)); (num(t31989) * num(get(r4_20016, NM(681), SITE(20576)))); }) * num(z_20021))) : get(r4_20016, NM(359), SITE(20577))); double t1_20024 = (plane2_20018 ? ({ Value t31990 = element(get(r4_20016, NM(174), SITE(20578)), 1.0); Jmax(num(t31990), (equal(get(r4_20016, NM(83), SITE(20579)), TX(1806)) ? 0.0 : tall2_19885)); }) : 0.0); double wide4_20025 = (plane2_20018 ? ((num(get(r4_20016, NM(62), SITE(20580))) * 2.0) * num(f3_19862)) : (num(element(get(r4_20016, NM(4), SITE(20581)), 1.0)) * m3_20022)); double dr_20026 = ({ double t31999 = ({ double t31997 = ({ Value t31993 = ({ Value t31991 = get(H7_19870, NM(1300), SITE(20582)); element(t31991, get(r4_20016, NM(1301), SITE(20583))); }); (num(t31993) * num(({ const Value t31992 = get(r4_20016, NM(845), SITE(20584)); truthy(t31992) ? t31992 : Value(1.0); }))); }); (t31997 + ({ double t31996 = (({ Value t31995 = get(st6_19865, NM(174), SITE(20585)); (num(t31995) * num((truthy(({ const Value t31994 = stay_19876; !truthy(t31994) ? t31994 : Value(!plane2_20018); })) ? Value((num(get(r4_20016, NM(493), SITE(20586))) * 0.12)) : z_20021))); }) * 0.5); (t31996 * (truthy(get(r4_20016, NM(1301), SITE(20587))) ? 1.0 : 0.8)); })); }); (t31999 + (num(gap3_20023) * num(({ const Value t31998[] = {get(H7_19870, NM(492), SITE(20588)), add(Value(3100.0), get(r4_20016, NM(1283), SITE(20589)))}; call(G.hash_268, undefined, t31998, uint32_t(2)); })))); }); double more8_20027 = (1.0 + std::ceil(((((wide4_20025 * 0.5) + soon2_19882) / m3_20022) / num(gap3_20023))));
Value s1_20028 = add(S03_19877, (plane2_20018 ? Value((num(da_19878) * num(add(z_20021, dz_19863)))) : get(N8_20020, NM(171), SITE(20590)))); double i0_20029 = (std::floor((({ Value t32000 = add(s1_20028, Value(dr_20026)); (num(t32000) - ((num(carX_19869) - num(get(box11_19858, NM(7), SITE(20591)))) / m3_20022)); }) / num(gap3_20023))) - more8_20027); double i1_20030 = (std::ceil((num(({ Value t32001 = add(s1_20028, Value(dr_20026)); add(t32001, Value(((num(right2_19859) - num(carX_19869)) / m3_20022))); })) / num(gap3_20023))) + more8_20027); bool seen__20031 = (!truthy(stay_19876) || (less(get(N8_20020, NM(124), SITE(20592)), Value(0.02), 1) && less(get(N8_20020, NM(124), SITE(20593)), Value(0.98), 0)));
{ double i_20067 = i0_20029;
for (; (i_20067 <= i1_20030); (i_20067 = (i_20067 + 1.0))) {
{
double I2_20068 = ({ double t32003 = i_20067; (t32003 + (num(get(N8_20020, NM(126), SITE(20594))) * 7919.0)); }); bool heap5_20070 = (equal(get(r4_20016, NM(83), SITE(20595)), TX(1805)) || equal(get(r4_20016, NM(83), SITE(20596)), TX(1804))); double at19_20071 = ({ double t32006 = (i_20067 * num(gap3_20023)); (t32006 + (plane2_20018 ? 0.0 : ({ double t32005 = ((num(f2000(1.0, H7_19870, r4_20016, I2_20068)) - 0.5) * num(gap3_20023)); (t32005 * num(({ const Value t32004 = get(r4_20016, NM(1302), SITE(20597)); truthy(t32004) ? t32004 : Value(0.85); }))); }))); }); Value thick_20072 = (heap5_20070 ? ({ const Value t32007[] = {Value(0.35), Value(1.2), ({ const Value t32008[] = {({ const Value t32009[] = {get(H7_19870, NM(492), SITE(20598)), Value(3305.0), Value(((at19_20071 / 10500.0) + (num(z_20021) / 6100.0)))}; call(G.noise_269, undefined, t32009, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t32008, uint32_t(3)); })}; call(G.mix3_265, undefined, t32007, uint32_t(3)); }) : Value(1.0)); double die2_20073 = ({ Value t32011 = f2000(0.0, H7_19870, r4_20016, I2_20068); (num(t32011) / (num(({ const Value t32010 = get(r4_20016, NM(87), SITE(20599)); truthy(t32010) ? t32010 : Value(1.0); })) * num(thick_20072))); });
if ((die2_20073 > 1.0)) {
continue;
}
Value X_20074 = add(carX_19869, Value((((at19_20071 - dr_20026) - num(s1_20028)) * m3_20022))); double id_20075 = ((num(get(r4_20016, NM(1283), SITE(20600))) * 1000000.0) + Jmod((Jmod(I2_20068, 100000.0) + 100000.0), 100000.0)); double seed2_20076 = double(i32((num(({ const Value t32012[] = {get(H7_19870, NM(492), SITE(20601)), add(Value(3190.0), get(r4_20016, NM(1283), SITE(20602))), Value(I2_20068)}; call(G.hash_268, undefined, t32012, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_20018) {
{
Value come2_20083 = ({ const Value t32013[] = {am_20019, Value((die2_20073 * 0.28)), Value(((die2_20073 * 0.28) + 0.42))}; call(G.ease_267, undefined, t32013, uint32_t(3)); });
if (less(come2_20083, Value(0.0), 1)) {
(void)({ Value t32016 = get(r4_20016, NM(83), SITE(20603)); Value t32017 = get(r4_20016, NM(1299), SITE(20604)); f1995(r4_20016, t32016, Value(id_20075), seed2_20076, z_20021, Value(m3_20022), X_20074, Value(0.0), Value(0.0), Value(0.0), come2_20083, t32017, ({ Obj* t32014 = object(6); t32014->put(NM(1237), element(get(r4_20016, NM(174), SITE(20605)), 0.0)); t32014->put(NM(1238), Value(t1_20024)); t32014->put(NM(62), get(r4_20016, NM(62), SITE(20606))); t32014->put(NM(111), ({ const Value t32015 = get(r4_20016, NM(111), SITE(20607)); truthy(t32015) ? t32015 : Value(1.0); })); t32014->put(NM(225), Value(0.2)); copyInto(t32014, get(r4_20016, NM(124), SITE(20608))); Value{t32014}; }), Value(wide4_20025), Value(t1_20024), undefined, f3_19862, yh_19861, dz_19863, box11_19858, soon2_19882, right2_19859, here3_19867, clear2_19874, L5_19857, H7_19870, K2_19855, cx_19872, stay_19876, rain2_19875, carX_19869, SPOT2_19898, drawn2_19886, time_19866, c2_19856); });
}
continue;
}
}
Value u_20077 = f2000(2.0, H7_19870, r4_20016, I2_20068); Value ww_20078 = (heap5_20070 ? Value(({ Value t32019 = element(get(r4_20016, NM(4), SITE(20609)), 0.0); (num(t32019) / (1.0 - (num(u_20077) * (1.0 - ({ Value t32018 = element(get(r4_20016, NM(4), SITE(20610)), 0.0); (num(t32018) / num(element(get(r4_20016, NM(4), SITE(20611)), 1.0))); }))))); })) : ({ const Value t32020[] = {element(get(r4_20016, NM(4), SITE(20612)), 0.0), element(get(r4_20016, NM(4), SITE(20613)), 1.0), Value(Jpow(num(u_20077), 1.5))}; call(G.mix3_265, undefined, t32020, uint32_t(3)); })); double hh_20079 = ({ Value t32022 = get(r4_20016, NM(140), SITE(20614)); (num(t32022) * num((heap5_20070 ? ({ const Value t32021[] = {Value(0.72), Value(1.22), f2000(3.0, H7_19870, r4_20016, I2_20068)}; call(G.mix3_265, undefined, t32021, uint32_t(3)); }) : Value(1.0)))); }); Value alt_20080 = ({ const Value t32023[] = {element(get(r4_20016, NM(1297), SITE(20615)), 0.0), element(get(r4_20016, NM(1297), SITE(20616)), 1.0), f2000(4.0, H7_19870, r4_20016, I2_20068)}; call(G.mix3_265, undefined, t32023, uint32_t(3)); });
Value come_20081 = ({ const Value t32024 = H7_19870; ({ const Value t32025[] = {Value(id_20075), Value(({ Value t32027 = ({ const Value t32026[] = {Value((((num(am_20019) * 1.12) - die2_20073) / 0.16))}; call(G.clamp4_264, undefined, t32026, uint32_t(1)); }); (num(t32027) * (heap5_20070 ? f1986(X_20074, z_20021, get(r4_20016, NM(83), SITE(20617)), calm2_19887, stay_19876) : 1.0)); })), Value((seen__20031 && ({ double t32028 = (num(X_20074) - ((num(ww_20078) * m3_20022) / 2.0)); f1987(t32028, add(X_20074, Value(((num(ww_20078) * m3_20022) / 2.0))), stay_19876, carX_19869, half0_19890, box11_19858, right2_19859); }))), Value(swift_19889)}; invoke(t32024, NM(461), SITE(20618), t32025, uint32_t(4)); }); });
if (less(come_20081, Value(0.0), 2)) {
continue;
}
(void)({ Value t32030 = get(H7_19870, NM(1015), SITE(20620)); Value t32031 = get(r4_20016, NM(1283), SITE(20621)); ({ const Value t32029 = get(H7_19870, NM(639), SITE(20619)); put(t32030, t32031, t32029); t32029; }); });
(void)({ Value t32032 = get(r4_20016, NM(83), SITE(20622)); double t32033 = (truthy(get(r4_20016, NM(226), SITE(20624))) ? (num(get(r4_20016, NM(226), SITE(20623))) / num(ww_20078)) : hh_20079); Value t32034 = get(r4_20016, NM(1299), SITE(20625)); f1995(r4_20016, t32032, Value(id_20075), seed2_20076, z_20021, Value(m3_20022), X_20074, ww_20078, Value(t32033), alt_20080, come_20081, t32034, ((equal(get(r4_20016, NM(83), SITE(20626)), TX(1805)) && less(element(get(r4_20016, NM(4), SITE(20627)), 0.0), Value(4000.0), 1)) ? made(SHAPE(385), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, undefined, f3_19862, yh_19861, dz_19863, box11_19858, soon2_19882, right2_19859, here3_19867, clear2_19874, L5_19857, H7_19870, K2_19855, cx_19872, stay_19876, rain2_19875, carX_19869, SPOT2_19898, drawn2_19886, time_19866, c2_19856); });
}
} }
}
} }
}
(void)({ const double t32035 = 1.0; set(c2_19856, NM(30), Value(t32035), SITE(20628)); t32035; });
(void)({ const Value t32036 = drawn2_19886->v; set(H7_19870, NM(1303), t32036, SITE(20629)); t32036; });
(void)({ const Value t32037 = H7_19870; invoke(t32037, NM(1288), SITE(20630), nullptr, uint32_t(0)); });
return get(H7_19870, NM(329), SITE(20631));
}
// valley2 74685
Value f2005(Value K2_20179, Value H7_20180, Value a2_20181, Value was_20182, Value z_20183) { Globals& G = *now_; 
if ((less(z_20183, Value(480.0), 0) || less(was_20182, Value(16000.0), 1))) {
return undefined;
}
const Value t32423 = K2_20179; needObject(t32423); Value c2_20184 = get(t32423, NM(186), SITE(20977)); Value css12_20185 = get(t32423, NM(555), SITE(20978)); Value mixc18_20186 = get(t32423, NM(556), SITE(20979)); Value L5_20187 = get(t32423, NM(207), SITE(20980)); Value box11_20188 = get(t32423, NM(476), SITE(20981)); Value right2_20189 = get(t32423, NM(595), SITE(20982)); Value s2_20190 = get(t32423, NM(103), SITE(20983)); Value PX_20191 = get(t32423, NM(592), SITE(20984)); Value PY_20192 = get(t32423, NM(593), SITE(20985)); Value f3_20193 = get(t32423, NM(116), SITE(20986)); Value dz_20194 = get(t32423, NM(587), SITE(20987)); Value world_20195 = get(t32423, NM(500), SITE(20988)); Value land2_20196 = get(t32423, NM(104), SITE(20989)); Value here3_20197 = get(t32423, NM(501), SITE(20990)); Value bot_20198 = get(t32423, NM(591), SITE(20991)); double zz_20199 = std::sqrt((num(was_20182) * num(z_20183))); double m3_20200 = (num(f3_20193) / num(add(Value(zz_20199), dz_20194))); double G22_20201 = 2600.0; Value eye5_20202 = ({ const Value t32424 = get(K2_20179, NM(857), SITE(20992)); !t32424.none() ? t32424 : get(here3_20197, NM(42), SITE(20993)); }); Value x02_20203 = ({ const Value t32425[] = {s2_20190, Value(zz_20199)}; call(PX_20191, undefined, t32425, uint32_t(2)); });

Value P15_20206 = Value(array());
double y02_20207 = 1000000000.0; double y12_20208 = (-1000000000.0);
{ double x_20223 = (num(get(box11_20188, NM(7), SITE(20994))) - 20.0);
for (; ({ double t32427 = x_20223; less(Value(t32427), add(right2_20189, Value(40.0)), 2); }); (void)(x_20223 = (x_20223 + 20.0))) {
{
Value X_20224 = add(s2_20190, Value(((x_20223 - num(x02_20203)) / m3_20200))); Value y_20225 = ({ const Value t32428[] = {Value(({ double t32430 = f2007(X_20224, G22_20201, zz_20199, H7_20180, z_20183, eye5_20202, land2_20196); (t32430 + ((2.2 + (zz_20199 * 0.0006)) * num(({ const Value t32429[] = {get(H7_20180, NM(492), SITE(20995)), Value(3451.0), Value((num(X_20224) / 170.0)), z_20183}; call(G.noise_269, undefined, t32429, uint32_t(4)); })))); })), Value(zz_20199)}; call(PY_20192, undefined, t32428, uint32_t(2)); });
(void)({ const Value t32431 = P15_20206; ({ const Value t32432[] = {Value(x_20223), y_20225}; invoke(t32431, NM(2), SITE(20996), t32432, uint32_t(2)); }); });
(void)(y02_20207 = Jmin(y02_20207, num(y_20225)));
(void)(y12_20208 = Jmax(y12_20208, num(y_20225)));
}
} }
if (({ double t32434 = y02_20207; less(Value(t32434), ({ const Value t32433 = bot_20198; !t32433.none() ? t32433 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_20209 = ({ const Value t32435[] = {({ const Value t32436[] = {get(L5_20187, NM(579), SITE(20997)), get(L5_20187, NM(57), SITE(20998)), Value(0.3)}; call(mixc18_20186, undefined, t32436, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L5_20187, NM(576), SITE(20999))))))}; call(mixc18_20186, undefined, t32435, uint32_t(3)); }); double soft9_20210 = Jmax(3.0, (16.0 * m3_20200)); Value g_20211 = ({ const Value t32437 = c2_20184; ({ const Value t32438[] = {Value(0.0), Value(y02_20207), Value(0.0), Value((y12_20208 + soft9_20210))}; invoke(t32437, NM(301), SITE(21000), t32438, uint32_t(4)); }); }); double k_20212 = ({ double t32442 = (0.9 * num(({ const Value t32439[] = {a2_20181, Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t32439, uint32_t(3)); }))); (t32442 * (1.0 - num(({ const Value t32440[] = {({ const Value t32441 = get(here3_20197, NM(1246), SITE(21001)); truthy(t32441) ? t32441 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32440, uint32_t(3)); })))); });
(void)({ const Value t32443 = g_20211; ({ const Value t32444[] = {Value(0.0), ({ const Value t32445[] = {({ const Value t32446[] = {col_20209, element(({ const Value t32447 = L5_20187; ({ const Value t32448[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t32447, NM(533), SITE(21002), t32448, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc18_20186, undefined, t32446, uint32_t(3)); }), Value((0.55 * k_20212))}; call(css12_20185, undefined, t32445, uint32_t(2)); })}; invoke(t32443, NM(45), SITE(21003), t32444, uint32_t(2)); }); });
(void)({ const Value t32449 = g_20211; ({ const Value t32450[] = {Value(1.0), ({ const Value t32451[] = {col_20209, Value(k_20212)}; call(css12_20185, undefined, t32451, uint32_t(2)); })}; invoke(t32449, NM(45), SITE(21004), t32450, uint32_t(2)); }); });
(void)({ const Value t32452 = g_20211; set(c2_20184, NM(27), t32452, SITE(21005)); t32452; });
(void)({ const Value t32453 = c2_20184; invoke(t32453, NM(119), SITE(21006), nullptr, uint32_t(0)); });
(void)({ const Value t32454 = c2_20184; ({ const Value t32455[] = {element(P15_20206, 0.0), element(P15_20206, 1.0)}; invoke(t32454, NM(326), SITE(21007), t32455, uint32_t(2)); }); });
{ double i_20226 = 2.0;
for (; ({ double t32457 = i_20226; less(Value(t32457), lengthOf(P15_20206, SITE(21008)), 0); }); (void)(i_20226 = (i_20226 + 2.0))) {
(void)({ const Value t32458 = c2_20184; ({ const Value t32459[] = {element(P15_20206, i_20226), element(P15_20206, (i_20226 + 1.0))}; invoke(t32458, NM(276), SITE(21009), t32459, uint32_t(2)); }); });
} }
double foot8_20213 = ({ Value t32461 = ({ const Value t32460 = bot_20198; !t32460.none() ? t32460 : Value(1000000000.0); }); Jmin(num(t32461), ((y12_20208 + (90.0 * m3_20200)) + 12.0)); });
(void)({ const Value t32462 = c2_20184; ({ const Value t32463[] = {add(right2_20189, Value(40.0)), Value(foot8_20213)}; invoke(t32462, NM(276), SITE(21010), t32463, uint32_t(2)); }); });
(void)({ const Value t32464 = c2_20184; ({ const Value t32465[] = {Value((num(get(box11_20188, NM(7), SITE(21011))) - 20.0)), Value(foot8_20213)}; invoke(t32464, NM(276), SITE(21012), t32465, uint32_t(2)); }); });
(void)({ const Value t32466 = c2_20184; invoke(t32466, NM(277), SITE(21013), nullptr, uint32_t(0)); });
(void)({ const Value t32467 = c2_20184; invoke(t32467, NM(204), SITE(21014), nullptr, uint32_t(0)); });
return undefined;
}
// at19 79054
Value f2083(Value X_20670, Value v_20671, Value PX_20545, Value z_20551, Value m3_20552, Value PY_20546, Value world_20547) { 
return listed({({ const Value t33552[] = {X_20670, z_20551}; call(PX_20545, undefined, t33552, uint32_t(2)); }), Value(({ Value t33553 = f2065(X_20670, PY_20546, world_20547, z_20551); (num(t33553) - (num(v_20671) * num(m3_20552))); }))});
}
// loose3 79993
Value f2160(Value q2_21255, Value S44_21167) { 
return ({ const Value t34448 = ({ const Value t34446 = get(S44_21167, NM(97), SITE(22183)); !truthy(t34446) ? t34446 : Value(less(get(q2_21255, NM(58), SITE(22184)), Value(0.3), 0)); }); !truthy(t34448) ? t34448 : Value(less(({ Value t34447 = get(q2_21255, NM(126), SITE(22185)); add(t34447, get(q2_21255, NM(302), SITE(22186))); }), Value(2.1), 0)); });
}
Value w2160(const Call& c) { (void)c; const Value S44_21167 = c.fn->held_()[0]; return Value(f2160(c[0], S44_21167)); }
// die2 80422
Value f2222(double k_21604, Value seed2_21494, Value t_21493) { Globals& G = *now_; 
return ({ const Value t35276[] = {seed2_21494, Value((2100.0 + k_21604)), Value((((num(t_21493) / 24.0) * 2.0) + 0.5))}; call(G.noise_269, undefined, t35276, uint32_t(3)); });
}
// mist 81015
Value f2248(Value K2_21849, double n3_21850, Value z_21851, double a2_21852, Value Y_21853, double n__21854) { Globals& G = *now_; 
if ((!truthy(({ const Value t35538 = G.ROWS3_2615; ({ const Value t35539[] = {Value(n3_21850)}; invoke(t35538, NM(84), SITE(22618), t35539, uint32_t(1)); }); })) || (a2_21852 < 0.02))) {
return undefined;
}
const Value t35540 = K2_21849; needObject(t35540); Value c2_21855 = get(t35540, NM(186), SITE(22619)); Value box11_21856 = get(t35540, NM(476), SITE(22620)); Value right2_21857 = get(t35540, NM(595), SITE(22621)); Value s2_21858 = get(t35540, NM(103), SITE(22622)); Value f3_21859 = get(t35540, NM(116), SITE(22623)); Value dz_21860 = get(t35540, NM(587), SITE(22624)); Value world_21861 = get(t35540, NM(500), SITE(22625)); Value L5_21862 = get(t35540, NM(207), SITE(22626)); Value css12_21863 = get(t35540, NM(555), SITE(22627)); Value mixc18_21864 = get(t35540, NM(556), SITE(22628)); double m3_21865 = (num(f3_21859) / num(add(z_21851, dz_21860))); double w_21866 = (num(right2_21857) - num(get(box11_21856, NM(7), SITE(22629))));
double y02_21867 = 0.0; double lo_21868 = 0.0;
{ double i_21874 = 0.0;
for (; (i_21874 < n__21854); (i_21874 = (i_21874 + 1.0))) {
(void)(y02_21867 = ({ double t35542 = y02_21867; (t35542 + (num(element(Y_21853, i_21874)) / n__21854)); }));
} }
{ double i_21875 = 0.0;
for (; (i_21875 < n__21854); (i_21875 = (i_21875 + 1.0))) {
(void)(lo_21868 = ({ double t35545 = lo_21868; (t35545 + ((Jmax(0.0, ({ Value t35544 = element(Y_21853, i_21875); (num(t35544) - y02_21867); })) * 2.0) / n__21854)); }));
} }
(void)(y02_21867 = ({ double t35546 = y02_21867; (t35546 + lo_21868); }));
double N8_21869 = 16.0; double top3_21870 = (y02_21867 - (23.0 * (0.5 + (0.5 * m3_21865)))); double low9_21871 = (y02_21867 + 30.0); Value col_21872 = ({ const Value t35547[] = {({ const Value t35548[] = {get(L5_21862, NM(579), SITE(22630)), get(L5_21862, NM(57), SITE(22631)), Value((0.55 * (1.0 - num(({ const Value t35549[] = {get(L5_21862, NM(605), SITE(22632)), Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t35549, uint32_t(3)); })))))}; call(mixc18_21864, undefined, t35548, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L5_21862, NM(576), SITE(22633))))))}; call(mixc18_21864, undefined, t35547, uint32_t(3)); }); Value g_21873 = ({ const Value t35550 = c2_21855; ({ const Value t35551[] = {Value(0.0), Value(top3_21870), Value(0.0), Value(low9_21871)}; invoke(t35550, NM(301), SITE(22634), t35551, uint32_t(4)); }); });
for (Walk t35552(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t35552.next();) { const Value t35553 = listOf(t35552.now()); Value u_21876 = element(t35553, 0.0); Value q2_21877 = element(t35553, 1.0);
(void)({ const Value t35554 = g_21873; ({ const Value t35555[] = {u_21876, ({ const Value t35556[] = {col_21872, Value((((0.5 * num(q2_21877)) * a2_21852) * ((n3_21850 == 4.0) ? 1.0 : ((n3_21850 == 6.0) ? 0.8 : 0.5))))}; call(css12_21863, undefined, t35556, uint32_t(2)); })}; invoke(t35554, NM(45), SITE(22635), t35555, uint32_t(2)); }); });
}
(void)({ const Value t35557 = g_21873; set(c2_21855, NM(27), t35557, SITE(22636)); t35557; });
for (Walk t35558(listed({Value(16.0), Value(10.0), Value(5.0)})); t35558.next();) { Value up6_21878 = t35558.now();
{
(void)({ const Value t35559 = c2_21855; invoke(t35559, NM(119), SITE(22637), nullptr, uint32_t(0)); });
{ double i_21880 = 0.0;
for (; (i_21880 <= N8_21869); (i_21880 = (i_21880 + 1.0))) {
{
Value X_21881 = add(s2_21858, Value(((((i_21880 / N8_21869) - 0.3) * w_21866) / m3_21865)));
(void)({ const Value t35561 = c2_21855; ({ const Value t35562[] = {({ Value t35563 = get(box11_21856, NM(7), SITE(22638)); add(t35563, Value(((w_21866 * i_21880) / N8_21869))); }), Value(({ double t35566 = y02_21867; (t35566 - ({ double t35565 = (num(up6_21878) * (0.5 + (0.5 * m3_21865))); (t35565 * (0.75 + (0.7 * num(({ const Value t35564[] = {get(world_21861, NM(492), SITE(22639)), Value((889.0 + n3_21850)), Value((num(X_21881) / (260.0 + (num(z_21851) * 0.4))))}; call(G.noise_269, undefined, t35564, uint32_t(3)); }))))); })); }))}; invoke(t35561, NM(276), SITE(22640), t35562, uint32_t(2)); }); });
}
} }
double y12_21879 = low9_21871;
(void)({ const Value t35567 = c2_21855; ({ const Value t35568[] = {right2_21857, Value(y12_21879)}; invoke(t35567, NM(276), SITE(22641), t35568, uint32_t(2)); }); });
(void)({ const Value t35569 = c2_21855; ({ const Value t35570[] = {get(box11_21856, NM(7), SITE(22642)), Value(y12_21879)}; invoke(t35569, NM(276), SITE(22643), t35570, uint32_t(2)); }); });
(void)({ const Value t35571 = c2_21855; invoke(t35571, NM(204), SITE(22644), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sea 82340
bool f2274(Box* w_22026, Box* f3_22042, Value seaAt_22135, Box* s2_22044, Value world_22023, Box* L5_22079, Box* here3_22049, Box* c2_22021, Box* yh_22054, Box* bot_22055, Value box11_22022, Box* sunEl_22061, Box* right2_22056, Box* k_22041, Box* pale2_22117, Box* view10_22059, Value st6_22024, Box* sky3_22060, Box* PX_22057, Box* PY_22058, Box* dz_22034, Box* time_22036, Box* WX_22080, Box* H0_22051, Box* carX_22052) { 
double wide4_22432 = (((num(w_22026->v) * 0.5) * 2400.0) / num(f3_22042->v)); Value own__22433 = seaAt_22135; Value mid6_22435 = ({ const Value t37445[] = {s2_22044->v}; call(own__22433, undefined, t37445, uint32_t(1)); }); Value R6_22436 = f2275(1.0, own__22433, s2_22044, wide4_22432); Value Q6_22437 = f2275((-1.0), own__22433, s2_22044, wide4_22432);
if (((!truthy(mid6_22435) && equal(R6_22436, null)) && equal(Q6_22437, null))) {
return false;
}
return f2276(world_22023, s2_22044, L5_22079, here3_22049, c2_22021, yh_22054, bot_22055, box11_22022, w_22026, sunEl_22061, right2_22056, k_22041, pale2_22117, view10_22059, f3_22042, st6_22024, sky3_22060, PX_22057, PY_22058, dz_22034, time_22036, WX_22080, H0_22051, carX_22052);
}
// fits3 84701
bool f2430(double X_23664, Value z_23665, Value what_23666, bool far8_23667, Value RR_23668, Value world_22023, Box* land2_22039, Value rill_22103, Box* seaNow_22147) { 
return (!truthy(({ const Value t40518 = ({ const bool t40510 = less(z_23665, Value(45.0), 1); !t40510 ? Value(t40510) : (truthy(({ Value t40507; t40507 = ({ const Value t40508 = get(get(world_22023, NM(104), SITE(25680)), NM(1552), SITE(25681)); if (t40508.none()) goto L40506; ({ const Value t40509[] = {what_23666}; invoke(t40508, NM(84), SITE(25682), t40509, uint32_t(1)); }); }); L40506: t40507; })) ? Value(({ Value t40483 = ({ const Value t40480 = land2_22039->v; ({ const Value t40481[] = {Value(X_23664), z_23665}; invoke(t40480, NM(81), SITE(25670), t40481, uint32_t(2)); }); }); less(t40483, Value((num(({ const Value t40482 = rill_22103; truthy(t40482) ? t40482 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t40503; t40503 = ({ const Value t40504 = get(get(world_22023, NM(104), SITE(25677)), NM(1551), SITE(25678)); if (t40504.none()) goto L40502; ({ const Value t40505[] = {what_23666}; invoke(t40504, NM(84), SITE(25679), t40505, uint32_t(1)); }); }); L40502: t40503; })) ? Value(({ Value t40487 = ({ const Value t40484 = land2_22039->v; ({ const Value t40485[] = {Value(X_23664), z_23665}; invoke(t40484, NM(81), SITE(25671), t40485, uint32_t(2)); }); }); less(t40487, add(({ const Value t40486 = rill_22103; truthy(t40486) ? t40486 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t40501 = ({ const Value t40498 = ({ const Value t40495 = ({ const Value t40490 = seaNow_22147->v; !truthy(t40490) ? t40490 : Value(less(({ const Value t40488 = land2_22039->v; ({ const Value t40489[] = {Value(X_23664), z_23665}; invoke(t40488, NM(81), SITE(25672), t40489, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t40495) ? t40495 : ({ const Value t40494 = rill_22103; !truthy(t40494) ? t40494 : Value(({ Value t40493 = ({ const Value t40491 = land2_22039->v; ({ const Value t40492[] = {Value(X_23664), z_23665}; invoke(t40491, NM(81), SITE(25673), t40492, uint32_t(2)); }); }); less(t40493, add(rill_22103, Value(1.0)), 0); })); }); }); truthy(t40498) ? t40498 : Value(less(({ const Value t40496 = land2_22039->v; ({ const Value t40497[] = {Value(X_23664), z_23665}; invoke(t40496, NM(599), SITE(25674), t40497, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t40501) ? t40501 : ({ const Value t40499 = get(land2_22039->v, NM(615), SITE(25675)); ({ const Value t40500[] = {Value(X_23664), z_23665}; invoke(t40499, NM(754), SITE(25676), t40500, uint32_t(2)); }); }); }))); }); truthy(t40518) ? t40518 : ({ const Value t40517 = get(RR_23668, NM(90), SITE(25683)); !truthy(t40517) ? t40517 : Value((truthy(({ const Value t40515 = what_23666; ({ const Value t40516[] = {TX(648)}; invoke(t40515, NM(201), SITE(25686), t40516, uint32_t(1)); }); })) ? less(({ const Value t40511 = land2_22039->v; ({ const Value t40512[] = {Value(X_23664)}; invoke(t40511, NM(90), SITE(25684), t40512, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_23666, TX(1998)) && less(({ const Value t40513 = land2_22039->v; ({ const Value t40514[] = {Value(X_23664)}; invoke(t40513, NM(90), SITE(25685), t40514, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_23665, Value(52.0), 1) && far8_23667) && !truthy(({ Value t40520; t40520 = ({ const Value t40521 = get(get(world_22023, NM(104), SITE(25687)), NM(1552), SITE(25688)); if (t40521.none()) goto L40519; ({ const Value t40522[] = {what_23666}; invoke(t40521, NM(84), SITE(25689), t40522, uint32_t(1)); }); }); L40519: t40520; }))) && f2429(X_23664, z_23665, world_22023, land2_22039)));
}
// lives 84754
Value f2436(Value q2_23700, Box* note2_22127, Box* rests_22025, Box* f3_22042, Box* dz_22034, Box* PX_22057, Box* PY_22058, Value world_22023, Box* land2_22039, Box* line10_22118, Box* airy2_22120, Box* tone3_22122, Box* L5_22079, Box* c2_22021, Box* SOFT11_22082, Box* herd_22250, Box* time_22036, Box* here3_22049, Box* dust2_22251, Box* veh_22292, Box* turn8_22038, Box* white2_22073, Box* blinkOn_22252, Box* folk4_22246, Box* looks_22245, Box* RG_22035, Box* v_22031, Box* s2_22044, Box* frost_22112, Box* LEAFS2_22107, Box* stroll2_22247, Value st6_22024, Box* carX_22052, Box* yh_22054, Box* H0_22051, Box* keep4_22133, Box* big4_22126, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Value box11_22022, Box* right2_22056, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* pale2_22117, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* lives_22242, Box* animal_22248, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129, Box* WX_22080, Box* gone__22037, Box* snowy7_22111, Box* mo_22028, Box* need3_22087, Box* LIT6_22164, Box* facing_22066, Box* w_22026) { 
Value l_23701 = (note2_22127->v = Value(array()));
{ Finally fin_40625([&] {
(void)(note2_22127->v = null);
});
{
(void)f2437(q2_23700, rests_22025, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, land2_22039, line10_22118, airy2_22120, tone3_22122, L5_22079, c2_22021, SOFT11_22082, herd_22250, time_22036, here3_22049, dust2_22251, veh_22292, turn8_22038, white2_22073, blinkOn_22252, folk4_22246, looks_22245, RG_22035, v_22031, s2_22044, frost_22112, LEAFS2_22107, stroll2_22247, st6_22024, carX_22052, yh_22054, H0_22051, keep4_22133, big4_22126, sunX_22063, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, lives_22242, animal_22248, headlamp_22294, near15_22173, clearOf_22180, kit__22129, WX_22080, note2_22127, gone__22037, snowy7_22111, mo_22028, need3_22087, LIT6_22164, facing_22066, w_22026);
}
}
return l_23701;
}
Value w2436(const Call& c) { (void)c; Box* note2_22127 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_22025 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22023 = c.fn->held_()[6]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT11_22082 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_22107 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st6_22024 = c.fn->held_()[30]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box11_22022 = c.fn->held_()[40]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22037 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22111 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22028 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22087 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22164 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22066 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22026 = reinterpret_cast<Box*>(c.fn->held_()[91].b); return Value(f2436(c[0], note2_22127, rests_22025, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, land2_22039, line10_22118, airy2_22120, tone3_22122, L5_22079, c2_22021, SOFT11_22082, herd_22250, time_22036, here3_22049, dust2_22251, veh_22292, turn8_22038, white2_22073, blinkOn_22252, folk4_22246, looks_22245, RG_22035, v_22031, s2_22044, frost_22112, LEAFS2_22107, stroll2_22247, st6_22024, carX_22052, yh_22054, H0_22051, keep4_22133, big4_22126, sunX_22063, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, lives_22242, animal_22248, headlamp_22294, near15_22173, clearOf_22180, kit__22129, WX_22080, gone__22037, snowy7_22111, mo_22028, need3_22087, LIT6_22164, facing_22066, w_22026)); }
// function 82514
Value w2624(const Call& c) { (void)c;   Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24828 = c[0]; 
return Value(((equal(get(i_24828, NM(83), SITE(27372)), TX(61)) && less(Value((num(get(i_24828, NM(103), SITE(27373))) - 260.0)), X1_22158->v, 0)) && less(add(get(i_24828, NM(101), SITE(27374)), Value(260.0)), X0_22157->v, 1)));
}
// tracks 85318
Value w2675(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__22170 = c.fn->held_()[0]; const double M7_22159 = num(c.fn->held_()[1]);   
Value q2_25074 = element(Q__22170, double(i32(M7_22159) >> (u32(1.0) & 31))); Value out11_25075 = Value(array());
{ double k2_25076 = 0.0;
for (; ({ double t43519 = k2_25076; less(Value(t43519), ({ const Value t43518[] = {q2_25074}; call(G.tracksOf_315, undefined, t43518, uint32_t(1)); }), 0); }); (k2_25076 = (k2_25076 + 1.0))) {
{
Value l_25077 = Value(array());
{ double i_25078 = 0.0;
for (; (i_25078 <= M7_22159); (i_25078 = (i_25078 + 1.0))) {
(void)({ const Value t43521 = l_25077; ({ const Value t43522[] = {({ const Value t43523[] = {element(Q__22170, i_25078), Value(k2_25076)}; call(G.trackZ_314, undefined, t43523, uint32_t(2)); })}; invoke(t43521, NM(2), SITE(27480), t43522, uint32_t(1)); }); });
} }
(void)({ const Value t43524 = out11_25075; ({ const Value t43525[] = {l_25077}; invoke(t43524, NM(2), SITE(27481), t43525, uint32_t(1)); }); });
}
} }
return out11_25075;
}
// inTown2 85684
Value f2677(Value X_25080, Box* near15_22173) { 
return ({ const Value t43531 = near15_22173->v; ({ const Value t43532[] = {Value(function(w2678, "", 1, {X_25080}, 2))}; invoke(t43531, NM(73), SITE(27482), t43532, uint32_t(1)); }); });
}
// free4 90172
Value f2796(double X_25782, Value busy3_25772) { 
return ({ const Value t44932 = busy3_25772; ({ const Value t44933[] = {Value(function(w2797, "", 2, {Value(X_25782)}, 2)), Value(1.0)}; invoke(t44932, NM(132), SITE(28523), t44933, uint32_t(2)); }); });
}
// put7 91605
Value f2827(Value up6_25989, Value c2_25982, Value low9_25990, Value css12_25983, Value K2_25981, Value mid6_25991) { 
if (less(lengthOf(up6_25989, SITE(28814)), Value(2.0), 1)) {
{
(void)({ const Value t45478 = c2_25982; invoke(t45478, NM(119), SITE(28815), nullptr, uint32_t(0)); });
(void)({ const Value t45479 = up6_25989; ({ const Value t45480[] = {Value(function(w2828, "", 2, {c2_25982}, 2))}; invoke(t45479, NM(21), SITE(28816), t45480, uint32_t(1)); }); });
for (Walk t45481(({ const Value t45484 = ({ const Value t45483 = low9_25990; invoke(t45483, NM(74), SITE(28817), nullptr, uint32_t(0)); }); invoke(t45484, NM(59), SITE(28818), nullptr, uint32_t(0)); })); t45481.next();) { const Value t45482 = listOf(t45481.now()); Value x_25996 = element(t45482, 0.0); Value y_25997 = element(t45482, 1.0);
(void)({ const Value t45485 = c2_25982; ({ const Value t45486[] = {x_25996, y_25997}; invoke(t45485, NM(276), SITE(28819), t45486, uint32_t(2)); }); });
}
(void)({ const Value t45487 = c2_25982; invoke(t45487, NM(277), SITE(28820), nullptr, uint32_t(0)); });
(void)({ const Value t45495 = ({ const Value t45488[] = {({ const Value t45489 = K2_25981; ({ const Value t45490[] = {Value(600.0), ({ const Value t45491 = K2_25981; ({ const Value t45492[] = {({ const Value t45493 = get(K2_25981, NM(207), SITE(28821)); ({ const Value t45494[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t45493, NM(193), SITE(28822), t45494, uint32_t(1)); }); }), Value(0.8)}; invoke(t45491, NM(584), SITE(28823), t45492, uint32_t(2)); }); })}; invoke(t45489, NM(372), SITE(28824), t45490, uint32_t(2)); }); }), Value(0.9)}; call(css12_25983, undefined, t45488, uint32_t(2)); }); set(c2_25982, NM(27), t45495, SITE(28825)); t45495; });
(void)({ const Value t45496 = c2_25982; invoke(t45496, NM(204), SITE(28826), nullptr, uint32_t(0)); });
(void)({ const Value t45497 = c2_25982; invoke(t45497, NM(119), SITE(28827), nullptr, uint32_t(0)); });
(void)({ const Value t45498 = mid6_25991; ({ const Value t45499[] = {Value(function(w2829, "", 2, {c2_25982}, 2))}; invoke(t45498, NM(21), SITE(28828), t45499, uint32_t(1)); }); });
(void)({ const Value t45505 = ({ const Value t45500[] = {({ const Value t45501 = K2_25981; ({ const Value t45502[] = {Value(600.0), ({ const Value t45503 = get(K2_25981, NM(207), SITE(28829)); ({ const Value t45504[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t45503, NM(193), SITE(28830), t45504, uint32_t(1)); }); })}; invoke(t45501, NM(372), SITE(28831), t45502, uint32_t(2)); }); }), Value(0.5)}; call(css12_25983, undefined, t45500, uint32_t(2)); }); set(c2_25982, NM(289), t45505, SITE(28832)); t45505; });
(void)({ const double t45506 = 0.9; set(c2_25982, NM(290), Value(t45506), SITE(28833)); t45506; });
(void)({ const Value t45507 = c2_25982; invoke(t45507, NM(291), SITE(28834), nullptr, uint32_t(0)); });
}
}
(void)({ const double t45510 = ({ const double t45509 = ({ const double t45508 = 0.0; set(mid6_25991, NM(82), Value(t45508), SITE(28835)); t45508; }); set(low9_25990, NM(82), Value(t45509), SITE(28836)); t45509; }); set(up6_25989, NM(82), Value(t45510), SITE(28837)); t45510; });
return undefined;
}
// function 92209
Value w2890(const Call& c) { (void)c;   const double a2_26428 = num(c.fn->held_()[0]);  const Value t46380 = listOf(c[0]); Value x_26434 = element(t46380, 0.0); Value y_26435 = element(t46380, 1.0); 
return listed({Value((((2.0 * a2_26428) - num(x_26434)) + 0.0)), y_26435});
}
// function 92222
Value w2891(const Call& c) { (void)c;     Value __26438 = c[0]; Value e_26439 = c[1]; 
return listed({listed({Value((num(e_26439) * 1.05)), Value(3.1)}), listed({Value((num(e_26439) * 1.05)), Value(4.0)})});
}
// rocks 92889
Value f2907(Value K2_26500, Value n3_26501, Value z_26502, Value i0_26503, Value N8_26504, Value x02_26505, Value dx_26506, Value SP_26507, Value Y_26508) { Globals& G = *now_; 
Value deep4_26509 = ({ const Value t46522 = get(({ Value t46520 = get(K2_26500, NM(646), SITE(29435)); element(t46520, get(K2_26500, NM(647), SITE(29436))); }), NM(1633), SITE(29437)); truthy(t46522) ? t46522 : get(({ Value t46521 = get(K2_26500, NM(646), SITE(29438)); element(t46521, get(K2_26500, NM(649), SITE(29439))); }), NM(1633), SITE(29440)); });
if (((!truthy(deep4_26509) || less(z_26502, Value(150.0), 0)) || less(z_26502, Value(20000.0), 1))) {
return undefined;
}
const Value t46523 = K2_26500; needObject(t46523); Value c2_26510 = get(t46523, NM(186), SITE(29441)); Value css12_26511 = get(t46523, NM(555), SITE(29442)); Value mixc18_26512 = get(t46523, NM(556), SITE(29443)); Value L5_26513 = get(t46523, NM(207), SITE(29444)); Value world_26514 = get(t46523, NM(500), SITE(29445)); Value tone3_26515 = get(t46523, NM(372), SITE(29446)); Value sd_26516 = get(world_26514, NM(492), SITE(29447)); double m3_26517 = ({ Value t46524 = get(K2_26500, NM(116), SITE(29448)); (num(t46524) / num(add(z_26502, get(K2_26500, NM(587), SITE(29449))))); }); Value on14_26518 = ({ const Value t46525[] = {K2_26500, TX(1972)}; call(G.share4_2959, undefined, t46525, uint32_t(2)); }); double st6_26519 = Jmax(1.0, Jround((3.0 / num(SP_26507)))); bool rim4_26520 = equal(deep4_26509, TX(2137)); Value D11_26521 = ({ const Value t46526[] = {z_26502}; call(G.dip_2955, undefined, t46526, uint32_t(1)); }); double sh4_26522 = (rim4_26520 ? 0.0 : 0.0);

double a2_26524 = (-1.0);
{ double i_26661 = 0.0;
for (; less(Value(i_26661), N8_26504, 2); (i_26661 = (i_26661 + 1.0))) {
{
bool q2_26662 = (less(Value(i_26661), N8_26504, 0) && f2921(i_26661, i0_26503, dx_26506, Y_26508, K2_26500, on14_26518, rim4_26520, z_26502, sd_26516));
if ((q2_26662 && (a2_26524 < 0.0))) {
(void)(a2_26524 = i_26661);
}
if ((q2_26662 || (a2_26524 < 0.0))) {
continue;
}
double b_26663 = (i_26661 - 1.0);
if (((b_26663 - a2_26524) > 2.0)) {
(void)f2908(a2_26524, b_26663, K2_26500, D11_26521, sh4_26522, z_26502, m3_26517, sd_26516, i0_26503, dx_26506, on14_26518, css12_26511, c2_26510, x02_26505, SP_26507, Y_26508, st6_26519, tone3_26515, L5_26513, n3_26501, mixc18_26512);
}
(void)(a2_26524 = (-1.0));
}
} }
return undefined;
}
// function 100502
Value w3071(const Call& c) { (void)c;   const double X_27710 = num(c.fn->held_()[0]);  Value q2_27714 = c[0]; 
return Value(((equal(get(q2_27714, NM(83), SITE(30999)), TX(492)) && less(Value(X_27710), add(get(q2_27714, NM(103), SITE(31000)), Value(30.0)), 1)) && (X_27710 < (num(get(q2_27714, NM(101), SITE(31001))) - 40.0))));
}
// karst 101088
Value f3091(Value K2_27837, Value n3_27838, Value z_27839, Value i0_27840, Value N8_27841, Value x02_27842, Value dx_27843, Value SP_27844, Value Y_27845, bool isles2_27846, Value stacks2_27847) { Globals& G = *now_; 
const Value t49352 = listOf((truthy(stacks2_27847) ? element(G.STACKS_3212, z_27839) : element(G.KARST_3210, z_27839))); Value G22_27848 = element(t49352, 0.0); Value p_27849 = element(t49352, 1.0); Value lo_27850 = element(t49352, 2.0); Value hi_27851 = element(t49352, 3.0); Value sd_27852 = get(get(K2_27837, NM(500), SITE(31153)), NM(492), SITE(31154)); double m3_27853 = ({ Value t49353 = get(K2_27837, NM(116), SITE(31155)); (num(t49353) / num(add(z_27839, get(K2_27837, NM(587), SITE(31156))))); }); Value sun_27854 = ({ const Value t49354[] = {K2_27837}; call(G.sunSide_1153, undefined, t49354, uint32_t(1)); }); Value l_27855 = Value(array());
{ Box* i_27856 = box(Value((std::floor(((num(i0_27840) * num(dx_27843)) / num(G22_27848))) - 1.0)));
for (bool t49355 = false;; t49355 = true) { if (t49355) { i_27856 = box(i_27856->v); (i_27856->v = Value((num(i_27856->v) + 1.0)));
 } if (!({ Value t49356 = i_27856->v; less(t49356, Value((std::ceil(((num(add(i0_27840, N8_27841)) * num(dx_27843)) / num(G22_27848))) + 1.0)), 2); })) break;
{
Value r4_27857 = Value(function(w3092, "r4", 1, {sd_27852, n3_27838, Value(reinterpret_cast<uint64_t>(i_27856), 0)}, 2)); double X_27858 = (num(({ Value t49357 = add(i_27856->v, Value(0.1)); add(t49357, Value((0.8 * num(f3092(Value(1.0), sd_27852, n3_27838, i_27856))))); })) * num(G22_27848)); Value a2_27859 = ({ const Value t49358 = get(K2_27837, NM(500), SITE(31157)); ({ const Value t49359[] = {Value(X_27858), Value(function(w3093, "", 1, {stacks2_27847, Value(isles2_27846)}, 2))}; invoke(t49358, NM(267), SITE(31158), t49359, uint32_t(2)); }); });
if (((less(f3092(Value(0.0), sd_27852, n3_27838, i_27856), p_27849, 1) || less(a2_27859, Value((truthy(stacks2_27847) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_27847) ? less(({ const Value t49360[] = {sd_27852, Value(1911.0), add(Value((X_27858 / 2100.0)), z_27839)}; call(G.noise_269, undefined, t49360, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t49361[] = {sd_27852, Value(X_27858), (isles2_27846 ? Value(0.62) : a2_27859)}; call(G.towering_3211, undefined, t49361, uint32_t(3)); }))))) {
continue;
}
double h4_27860 = ((num(({ const Value t49362[] = {lo_27850, hi_27851, Value(Jpow(num(f3092(Value(3.0), sd_27852, n3_27838, i_27856)), 1.5))}; call(G.mix3_265, undefined, t49362, uint32_t(3)); })) * m3_27853) * (isles2_27846 ? 0.8 : 1.0)); Value x_27861 = ({ const Value t49363 = K2_27837; ({ const Value t49364[] = {Value(X_27858), z_27839}; invoke(t49363, NM(592), SITE(31159), t49364, uint32_t(2)); }); }); Value y_27862 = (isles2_27846 ? add(({ const Value t49365 = K2_27837; ({ const Value t49366[] = {Value(0.0), z_27839}; invoke(t49365, NM(593), SITE(31160), t49366, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_27845, ({ const Value t49367[] = {Value(Jround(((num(x_27861) - num(x02_27842)) / num(SP_27844)))), Value(0.0), Value((num(N8_27841) - 1.0))}; call(G.clamp4_264, undefined, t49367, uint32_t(3)); })), Value(1.6)));
if ((less(x_27861, Value((num(get(get(K2_27837, NM(476), SITE(31161)), NM(7), SITE(31162))) - (h4_27860 * 1.5))), 0) || less(x_27861, add(get(K2_27837, NM(595), SITE(31163)), Value((h4_27860 * 1.5))), 1))) {
continue;
}
(void)({ const Value t49368 = l_27855; ({ const Value t49369[] = {listed({x_27861, y_27862, Value(h4_27860), i_27856->v, r4_27857})}; invoke(t49368, NM(2), SITE(31164), t49369, uint32_t(1)); }); });
if (less(f3092(Value(6.0), sd_27852, n3_27838, i_27856), Value(0.5), 0)) {
(void)({ const Value t49370 = l_27855; ({ const Value t49371[] = {listed({add(x_27861, Value(({ double t49372 = (h4_27860 * (less(f3092(Value(7.0), sd_27852, n3_27838, i_27856), Value(0.5), 0) ? (-1.0) : 1.0)); (t49372 * (0.5 + (0.3 * num(f3092(Value(8.0), sd_27852, n3_27838, i_27856))))); }))), y_27862, Value((h4_27860 * (0.42 + (0.3 * num(f3092(Value(9.0), sd_27852, n3_27838, i_27856)))))), add(i_27856->v, Value(5000.0)), r4_27857})}; invoke(t49370, NM(2), SITE(31165), t49371, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49373 = l_27855; ({ const Value t49374[] = {Value(function(w3094, "", 2, {}, 2))}; invoke(t49373, NM(78), SITE(31166), t49374, uint32_t(1)); }); });
for (Walk t49375(l_27855); t49375.next();) { const Value t49376 = listOf(t49375.now()); Value x_27867 = element(t49376, 0.0); Value y_27868 = element(t49376, 1.0); Value h4_27869 = element(t49376, 2.0); Value i_27870 = element(t49376, 3.0); Value r4_27871 = element(t49376, 4.0);
{
(void)({ double t49379 = (num(h4_27869) * num(({ const Value t49377[] = {Value(0.55), Value(1.25), ({ const Value t49378[] = {i_27870, Value(4.0)}; call(G.hash_268, undefined, t49378, uint32_t(2)); })}; call(G.mix3_265, undefined, t49377, uint32_t(3)); }))); f3084(K2_27837, x_27867, y_27868, t49379, h4_27869, made(SHAPE(529), {add(Value((num(i_27870) * 31.0)), n3_27838), z_27839, sun_27854, Value(isles2_27846)})); });
if (isles2_27846) {
{
(void)({ Value t49385 = get(K2_27837, NM(186), SITE(31173)); ({ const Value t49384 = ({ const Value t49380 = K2_27837; ({ const Value t49381[] = {({ const Value t49382 = K2_27837; ({ const Value t49383[] = {get(get(K2_27837, NM(207), SITE(31167)), NM(49), SITE(31168)), G.WHITE14_3164, Value((0.5 * num(get(get(K2_27837, NM(207), SITE(31169)), NM(576), SITE(31170)))))}; invoke(t49382, NM(556), SITE(31171), t49383, uint32_t(3)); }); }), Value(0.35)}; invoke(t49380, NM(555), SITE(31172), t49381, uint32_t(2)); }); }); set(t49385, NM(27), t49384, SITE(31174)); t49384; }); });
(void)({ const Value t49386 = get(K2_27837, NM(186), SITE(31175)); ({ const Value t49387[] = {Value((num(x_27867) - (num(h4_27869) * 0.5))), y_27868, h4_27869, Value(0.9)}; invoke(t49386, NM(46), SITE(31176), t49387, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// sand 101425
Value f3121(Value K2_28143, Value z_28144, Value i0_28145, Value N8_28146, Value x02_28147, Value dx_28148, Value SP_28149, Value Y_28150, Value tint4_28151) { Globals& G = *now_; if (missing(tint4_28151)) tint4_28151 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t49963 = K2_28143; needObject(t49963); Value c2_28152 = get(t49963, NM(186), SITE(31515)); Value L5_28153 = get(t49963, NM(207), SITE(31516)); Value css12_28154 = get(t49963, NM(555), SITE(31517)); Value mixc18_28155 = get(t49963, NM(556), SITE(31518)); Value tone3_28156 = get(t49963, NM(372), SITE(31519)); Value world_28157 = get(t49963, NM(500), SITE(31520)); Value PY_28158 = get(t49963, NM(593), SITE(31521)); Value on14_28159 = Value(array()); Value sd_28160 = get(world_28157, NM(492), SITE(31522)); double first4_28161 = double(i32(num(i0_28145)) & i32(1.0));
{ double i_28165 = first4_28161;
for (; less(Value(i_28165), N8_28146, 0); (void)(i_28165 = (i_28165 + 2.0))) {
{
double X_28166 = (num(add(i0_28145, Value(i_28165))) * num(dx_28148));
(void)({ const Value t49965 = on14_28159; ({ const Value t49966[] = {(((less(({ const Value t49967 = world_28157; ({ const Value t49968[] = {Value(X_28166), Value(function(w3122, "", 1, {}, 2))}; invoke(t49967, NM(267), SITE(31523), t49968, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t49969 = get(K2_28143, NM(104), SITE(31524)); ({ const Value t49970[] = {Value(X_28166), Value(95.0)}; invoke(t49969, NM(81), SITE(31525), t49970, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t49971 = get(K2_28143, NM(104), SITE(31526)); ({ const Value t49972[] = {Value(X_28166), z_28144}; invoke(t49971, NM(599), SITE(31527), t49972, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_28147, Value((i_28165 * num(SP_28149)))), element(Y_28150, i_28165), Value(X_28166), Value(i_28165)}) : null)}; invoke(t49965, NM(2), SITE(31528), t49966, uint32_t(1)); }); });
}
} }
Value runs5_28162 = Value(array());
Value l_28163 = Value(array());
for (Walk t49973(({ Arr* t49974 = array(2); spread(t49974, on14_28159); t49974->push(null); Value{t49974}; })); t49973.next();) { Value p_28168 = t49973.now();
{
if (truthy(p_28168)) {
(void)({ const Value t49975 = l_28163; ({ const Value t49976[] = {p_28168}; invoke(t49975, NM(2), SITE(31529), t49976, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28163, SITE(31530)), Value(3.0), 1)) {
(void)({ const Value t49977 = runs5_28162; ({ const Value t49978[] = {l_28163}; invoke(t49977, NM(2), SITE(31531), t49978, uint32_t(1)); }); });
}
(void)(l_28163 = Value(array()));
}
}
}
}
double z2_28164 = (less(z_28144, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t49979(runs5_28162); t49979.next();) { Value q2_28169 = t49979.now();
{
Value n3_28170 = lengthOf(q2_28169, SITE(31532)); bool a2_28171 = less(element(element(q2_28169, 0.0), 3.0), Value(2.0), 1); bool b_28172 = ({ Value t49980 = element(element(q2_28169, (num(n3_28170) - 1.0)), 3.0); less(t49980, Value((num(N8_28146) - 3.0)), 0); });
{ double i_28174 = 0.0;
for (; ((i_28174 < 4.0) && ({ double t49982 = i_28174; (t49982 < double(i32(num(n3_28170)) >> (u32(1.0) & 31))); })); (i_28174 = (i_28174 + 1.0))) {
for (Walk t49983(listed({listed({element(q2_28169, i_28174), Value(a2_28171)}), listed({element(q2_28169, ({ double t49985 = (num(n3_28170) - 1.0); (t49985 - i_28174); })), Value(b_28172)})})); t49983.next();) { const Value t49984 = listOf(t49983.now()); Value p_28175 = element(t49984, 0.0); Value cut3_28176 = element(t49984, 1.0);
if (truthy(cut3_28176)) {
(void)({ const Value t49992 = ({ const Value t49986[] = {Value(({ Value t49990 = element(p_28175, 1.0); Jmax(num(t49990), num(({ const Value t49987[] = {({ const Value t49988 = get(K2_28143, NM(104), SITE(31533)); ({ const Value t49989[] = {element(p_28175, 2.0), Value(z2_28164)}; invoke(t49988, NM(81), SITE(31534), t49989, uint32_t(2)); }); }), Value(z2_28164)}; call(PY_28158, undefined, t49987, uint32_t(2)); }))); })), element(p_28175, 1.0), ({ Value t49991 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t49991, i_28174); })}; call(G.mix3_265, undefined, t49986, uint32_t(3)); }); put(p_28175, Value(1.0), t49992); t49992; });
}
}
} }
if (less(z_28144, Value(80.0), 0)) {
{
(void)({ const Value t49993 = c2_28152; invoke(t49993, NM(119), SITE(31535), nullptr, uint32_t(0)); });
(void)({ const Value t49994 = q2_28169; ({ const Value t49995[] = {Value(function(w3123, "", 2, {c2_28152}, 2))}; invoke(t49994, NM(21), SITE(31536), t49995, uint32_t(1)); }); });
for (Walk t49996(({ const Value t49998 = ({ const Value t49997 = q2_28169; invoke(t49997, NM(74), SITE(31537), nullptr, uint32_t(0)); }); invoke(t49998, NM(59), SITE(31538), nullptr, uint32_t(0)); })); t49996.next();) { Value p_28179 = t49996.now();
(void)({ const Value t49999 = c2_28152; ({ const Value t50000[] = {element(p_28179, 0.0), ({ Value t50005 = ({ const Value t50001[] = {({ const Value t50002 = get(K2_28143, NM(104), SITE(31539)); ({ const Value t50003[] = {element(p_28179, 2.0), Value(z2_28164)}; invoke(t50002, NM(81), SITE(31540), t50003, uint32_t(2)); }); }), Value(z2_28164)}; call(PY_28158, undefined, t50001, uint32_t(2)); }); add(t50005, Value((2.0 * num(({ const Value t50004[] = {sd_28160, Value(1971.0), Value((num(element(p_28179, 2.0)) / 9.0))}; call(G.noise_269, undefined, t50004, uint32_t(3)); }))))); })}; invoke(t49999, NM(276), SITE(31541), t50000, uint32_t(2)); }); });
}
(void)({ const Value t50006 = c2_28152; invoke(t50006, NM(277), SITE(31542), nullptr, uint32_t(0)); });
(void)({ const Value t50011 = ({ const Value t50007[] = {({ const Value t50008[] = {z_28144, ({ const Value t50009 = L5_28153; ({ const Value t50010[] = {element(tint4_28151, 0.0)}; invoke(t50009, NM(193), SITE(31543), t50010, uint32_t(1)); }); })}; call(tone3_28156, undefined, t50008, uint32_t(2)); })}; call(css12_28154, undefined, t50007, uint32_t(1)); }); set(c2_28152, NM(27), t50011, SITE(31544)); t50011; });
(void)({ const Value t50012 = c2_28152; invoke(t50012, NM(204), SITE(31545), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t50013 = c2_28152; invoke(t50013, NM(119), SITE(31546), nullptr, uint32_t(0)); });
(void)({ const Value t50014 = q2_28169; ({ const Value t50015[] = {Value(function(w3125, "", 2, {c2_28152}, 2))}; invoke(t50014, NM(21), SITE(31547), t50015, uint32_t(1)); }); });
for (Walk t50016(({ const Value t50018 = ({ const Value t50017 = q2_28169; invoke(t50017, NM(74), SITE(31548), nullptr, uint32_t(0)); }); invoke(t50018, NM(59), SITE(31549), nullptr, uint32_t(0)); })); t50016.next();) { Value p_28183 = t50016.now();
(void)({ const Value t50019 = c2_28152; ({ const Value t50020[] = {element(p_28183, 0.0), add(({ const Value t50021[] = {({ const Value t50022 = get(K2_28143, NM(104), SITE(31550)); ({ const Value t50023[] = {element(p_28183, 2.0), Value(z2_28164)}; invoke(t50022, NM(81), SITE(31551), t50023, uint32_t(2)); }); }), Value(z2_28164)}; call(PY_28158, undefined, t50021, uint32_t(2)); }), Value(1.0))}; invoke(t50019, NM(276), SITE(31552), t50020, uint32_t(2)); }); });
}
(void)({ const Value t50024 = c2_28152; invoke(t50024, NM(277), SITE(31553), nullptr, uint32_t(0)); });
(void)({ const Value t50029 = ({ const Value t50025[] = {({ const Value t50026[] = {Value(95.0), ({ const Value t50027 = L5_28153; ({ const Value t50028[] = {element(tint4_28151, 1.0)}; invoke(t50027, NM(193), SITE(31554), t50028, uint32_t(1)); }); })}; call(tone3_28156, undefined, t50026, uint32_t(2)); })}; call(css12_28154, undefined, t50025, uint32_t(1)); }); set(c2_28152, NM(27), t50029, SITE(31555)); t50029; });
(void)({ const Value t50030 = c2_28152; invoke(t50030, NM(204), SITE(31556), nullptr, uint32_t(0)); });
(void)({ const Value t50031 = c2_28152; invoke(t50031, NM(119), SITE(31557), nullptr, uint32_t(0)); });
(void)({ const Value t50032 = q2_28169; ({ const Value t50033[] = {Value(function(w3126, "", 2, {c2_28152}, 2))}; invoke(t50032, NM(21), SITE(31558), t50033, uint32_t(1)); }); });
for (Walk t50034(({ const Value t50036 = ({ const Value t50035 = q2_28169; invoke(t50035, NM(74), SITE(31559), nullptr, uint32_t(0)); }); invoke(t50036, NM(59), SITE(31560), nullptr, uint32_t(0)); })); t50034.next();) { Value p_28186 = t50034.now();
(void)({ const Value t50037 = c2_28152; ({ const Value t50038[] = {element(p_28186, 0.0), add(({ Value t50039 = element(p_28186, 1.0); add(t50039, Value(f3124(p_28186, K2_28143, sd_28160))); }), Value(1.6))}; invoke(t50037, NM(276), SITE(31561), t50038, uint32_t(2)); }); });
}
(void)({ const Value t50040 = c2_28152; invoke(t50040, NM(277), SITE(31562), nullptr, uint32_t(0)); });
(void)({ const Value t50045 = ({ const Value t50041[] = {({ const Value t50042[] = {Value(95.0), ({ const Value t50043 = L5_28153; ({ const Value t50044[] = {element(tint4_28151, 2.0)}; invoke(t50043, NM(193), SITE(31563), t50044, uint32_t(1)); }); })}; call(tone3_28156, undefined, t50042, uint32_t(2)); }), Value(0.8)}; call(css12_28154, undefined, t50041, uint32_t(2)); }); set(c2_28152, NM(27), t50045, SITE(31564)); t50045; });
(void)({ const Value t50046 = c2_28152; invoke(t50046, NM(204), SITE(31565), nullptr, uint32_t(0)); });
(void)({ const Value t50047 = c2_28152; invoke(t50047, NM(119), SITE(31566), nullptr, uint32_t(0)); });
(void)({ const Value t50048 = q2_28169; ({ const Value t50049[] = {Value(function(w3127, "", 2, {c2_28152}, 2))}; invoke(t50048, NM(21), SITE(31567), t50049, uint32_t(1)); }); });
for (Walk t50050(({ const Value t50052 = ({ const Value t50051 = q2_28169; invoke(t50051, NM(74), SITE(31568), nullptr, uint32_t(0)); }); invoke(t50052, NM(59), SITE(31569), nullptr, uint32_t(0)); })); t50050.next();) { Value p_28189 = t50050.now();
(void)({ const Value t50053 = c2_28152; ({ const Value t50054[] = {element(p_28189, 0.0), Value(({ double t50055 = (num(element(p_28189, 1.0)) - 0.4); (t50055 + (f3124(p_28189, K2_28143, sd_28160) * 0.7)); }))}; invoke(t50053, NM(276), SITE(31570), t50054, uint32_t(2)); }); });
}
(void)({ const Value t50056 = c2_28152; invoke(t50056, NM(277), SITE(31571), nullptr, uint32_t(0)); });
(void)({ const Value t50059 = ({ const Value t50057[] = {({ const Value t50058[] = {get(L5_28153, NM(49), SITE(31572)), G.WHITE14_3164, Value((0.8 * num(get(L5_28153, NM(576), SITE(31573)))))}; call(mixc18_28155, undefined, t50058, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L5_28153, NM(576), SITE(31574))))))}; call(css12_28154, undefined, t50057, uint32_t(2)); }); set(c2_28152, NM(27), t50059, SITE(31575)); t50059; });
(void)({ const Value t50060 = c2_28152; invoke(t50060, NM(204), SITE(31576), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wave2 101453
double f3124(Value p_28180, Value K2_28143, Value sd_28160) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t50066 = ({ double t50064 = (num(get(K2_28143, NM(502), SITE(31578))) * 0.7); (t50064 + (num(element(p_28180, 2.0)) * 0.06)); }); (t50066 + (2.0 * num(({ const Value t50065[] = {sd_28160, Value(1970.0), Value((num(element(p_28180, 2.0)) / 40.0))}; call(G.noise_269, undefined, t50065, uint32_t(3)); })))); })))));
}
// function 103879
Value w3199(const Call& c) { (void)c;   const Value c2_28857 = c.fn->held_()[0]; const Value PX_28861 = c.fn->held_()[1]; const double z_28866 = num(c.fn->held_()[2]); const double m3_28867 = num(c.fn->held_()[3]); const Value PY_28862 = c.fn->held_()[4]; const Value world_28860 = c.fn->held_()[5];  Value X_28903 = c[0]; Value i_28904 = c[1]; 
return ({ const Value t51753 = c2_28857; const Value t51754 = element(t51753, (truthy(i_28904) ? TX(257) : TX(258))); ({ const Value t51755[] = {({ const Value t51756[] = {X_28903, Value(z_28866)}; call(PX_28861, undefined, t51756, uint32_t(2)); }), Value((f3198(X_28903, PY_28862, world_28860, z_28866, m3_28867) - (1.1 * m3_28867)))}; call(t51754, t51753, t51755, uint32_t(2)); }); });
}
// put2 116779
Value f3415(Value K2_30815, Value Q6_30816, Value D11_30817, Value X_30818, Value z_30819, Value g_30820, Value o_30821) { Globals& G = *now_; if (missing(o_30821)) o_30821 = Value(object()); 
double pad3_30822 = ({ Value t55904 = get(D11_30817, NM(4), SITE(34871)); (num(t55904) * num(({ const Value t55903 = ({ Value t55902 = G.PAD2_3693; element(t55902, get(D11_30817, NM(83), SITE(34872))); }); truthy(t55903) ? t55903 : Value(1.06); }))); }); double m3_30823 = ({ Value t55905 = get(K2_30815, NM(116), SITE(34873)); (num(t55905) / num(add(z_30819, get(K2_30815, NM(587), SITE(34874))))); }); double hi_30824 = ({ Value t55907 = add(get(D11_30817, NM(140), SITE(34875)), Value(18.0)); Jmin(num(t55907), num(({ const Value t55906[] = {K2_30815, z_30819}; call(G.up2_3694, undefined, t55906, uint32_t(2)); }))); });
(void)({ const Value t55908[] = {K2_30815, glue({get(D11_30817, NM(83), SITE(34876)), TX(254), get(D11_30817, NM(4), SITE(34877)), TX(254), get(D11_30817, NM(140), SITE(34878)), TX(254), get(D11_30817, NM(1723), SITE(34879)), TX(254), Value(hi_30824)}), Value(pad3_30822), Value((-2.0)), Value(hi_30824), ({ const Value t55909 = K2_30815; ({ const Value t55910[] = {X_30818, z_30819}; invoke(t55909, NM(592), SITE(34880), t55910, uint32_t(2)); }); }), ({ const Value t55911 = K2_30815; ({ const Value t55912[] = {g_30820, z_30819}; invoke(t55911, NM(593), SITE(34881), t55912, uint32_t(2)); }); }), Value(m3_30823), Value(function(w3416, "", 1, {D11_30817}, 2)), ({ const Value t55913 = get(o_30821, NM(126), SITE(34882)); !t55913.none() ? t55913 : get(get(K2_30815, NM(207), SITE(34883)), NM(65), SITE(34884)); }), o_30821}; call(G.lay2_7773, undefined, t55908, uint32_t(11)); });
return undefined;
}
// one11 116786
double f3419(double e_30843, Value Q6_30827, Value z_30828, Value o_30829) { Globals& G = *now_; 
return double(i32(({ Value t55955 = ({ const Value t55953[] = {get(Q6_30827, NM(492), SITE(34911)), Value(7122.0), Value(double(i32(num(z_30828)) | i32(0.0))), Value(e_30843)}; call(G.hash_268, undefined, t55953, uint32_t(4)); }); (num(t55955) * num(({ const Value t55954 = get(o_30829, NM(51), SITE(34912)); truthy(t55954) ? t55954 : Value(9.0); }))); })) | i32(0.0));
}
// avenue2 116920
Value f3433(Value K2_30955, Value Q6_30956, Value z_30957, double share9_30958) { Globals& G = *now_; if (missing(share9_30958)) share9_30958 = 0.6; 
if (truthy(get(K2_30955, NM(1720), SITE(35064)))) {
{
(void)({ const Value t56188 = K2_30955; ({ const Value t56189[] = {TX(2301), made(SHAPE(553), {z_30957, Value(share9_30958)})}; invoke(t56188, NM(1720), SITE(35065), t56189, uint32_t(2)); }); });
return undefined;
}
}
const Value t56190 = K2_30955; needObject(t56190); Value c2_30959 = get(t56190, NM(186), SITE(35066)); Value time_30960 = get(t56190, NM(502), SITE(35067)); const Value t56192 = listOf(({ const Value t56191[] = {K2_30955, z_30957, Value(4.0)}; call(G.span3_3681, undefined, t56191, uint32_t(3)); })); Value x02_30961 = element(t56192, 0.0); Value x12_30962 = element(t56192, 1.0); double G22_30963 = 17.0;
for (Walk t56193(listed({Value(1.0), Value((-1.0))})); t56193.next();) { Value d_30964 = t56193.now();
{
double v_30965 = (num(d_30964) * (11.0 + (3.0 * num(({ const Value t56194[] = {get(Q6_30956, NM(492), SITE(35068)), Value(double(i32(num(z_30957)) | i32(0.0))), add(d_30964, Value(2.0))}; call(G.hash_268, undefined, t56194, uint32_t(3)); }))))); double off3_30966 = (v_30965 * num(time_30960)); Value l_30967 = Value(array());
{ double i_30969 = std::floor(((num(x02_30961) - off3_30966) / G22_30963));
for (; ({ double t56196 = i_30969; (t56196 <= std::ceil(((num(x12_30962) - off3_30966) / G22_30963))); }); (i_30969 = (i_30969 + 1.0))) {
{
if (less(({ const Value t56197[] = {get(Q6_30956, NM(492), SITE(35069)), add(Value(7210.0), d_30964), Value(double(i32(num(z_30957)) | i32(0.0))), Value(i_30969)}; call(G.hash_268, undefined, t56197, uint32_t(4)); }), Value(share9_30958), 1)) {
continue;
}
double X_30970 = ({ double t56199 = ((i_30969 * G22_30963) + off3_30966); (t56199 + (6.0 * num(({ const Value t56198[] = {get(Q6_30956, NM(492), SITE(35070)), Value(7212.0), Value(i_30969)}; call(G.hash_268, undefined, t56198, uint32_t(3)); })))); });
if ((less(Value(X_30970), add(({ const Value t56200 = Q6_30956; ({ const Value t56201[] = {z_30957}; invoke(t56200, NM(60), SITE(35071), t56201, uint32_t(1)); }); }), Value(4.0)), 0) || (X_30970 > (num(({ const Value t56202 = Q6_30956; ({ const Value t56203[] = {z_30957}; invoke(t56202, NM(129), SITE(35072), t56203, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t56204 = l_30967; ({ const Value t56205[] = {({ const Value t56206 = K2_30955; ({ const Value t56207[] = {Value(X_30970), z_30957}; invoke(t56206, NM(592), SITE(35073), t56207, uint32_t(2)); }); }), ({ const Value t56208 = K2_30955; ({ const Value t56209[] = {add(({ const Value t56210 = Q6_30956; ({ const Value t56211[] = {Value(X_30970)}; invoke(t56210, NM(640), SITE(35074), t56211, uint32_t(1)); }); }), Value(0.8)), Value((num(z_30957) - num(d_30964)))}; invoke(t56208, NM(593), SITE(35075), t56209, uint32_t(2)); }); })}; invoke(t56204, NM(2), SITE(35076), t56205, uint32_t(2)); }); });
}
} }
(void)({ const Value t56214 = ({ const Value t56212 = K2_30955; ({ const Value t56213[] = {(less(d_30964, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t56212, NM(555), SITE(35077), t56213, uint32_t(2)); }); }); set(c2_30959, NM(27), t56214, SITE(35078)); t56214; });
double e_30968 = Jmax(1.2, ({ double t56215 = (0.7 * num(get(K2_30955, NM(116), SITE(35079)))); (t56215 / num(add(z_30957, get(K2_30955, NM(587), SITE(35080))))); }));
{ double i_30971 = 0.0;
for (; ({ double t56217 = i_30971; less(Value(t56217), lengthOf(l_30967, SITE(35081)), 0); }); (void)(i_30971 = (i_30971 + 2.0))) {
(void)({ const Value t56218 = c2_30959; ({ const Value t56219[] = {element(l_30967, i_30971), element(l_30967, (i_30971 + 1.0)), Value((e_30968 * 1.5)), Value(e_30968)}; invoke(t56218, NM(46), SITE(35082), t56219, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 117371
Value w3484(const Call& c) { (void)c;   const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1]; const Value v_31248 = c.fn->held_()[2]; const Value st6_31142 = c.fn->held_()[3]; const Value G22_31249 = c.fn->held_()[4]; const Value busy3_31147 = c.fn->held_()[5]; const Value k_31250 = c.fn->held_()[6];   
return ({ double t56896 = (less(v_31248, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31142, NM(1736), SITE(35515))) ? 1.0 : 0.0))); f3489(K2_31140, Q6_31141, t56896, v_31248, G22_31249, ((num(get(st6_31142, NM(1739), SITE(35516))) * num(busy3_31147)) * 0.8), k_31250); });
}
// function 117372
Value w3485(const Call& c) { (void)c;   const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1]; Box* e_31251 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_31147 = c.fn->held_()[3];   
return ({ double t56897 = (40.0 + (num(e_31251->v) * 0.7)); double t56898 = (3.0 + (num(e_31251->v) * 0.35)); double t56899 = (0.7 * num(busy3_31147)); Value t56900 = add(Value(10.0), e_31251->v); f3448(K2_31140, Q6_31141, t56897, t56898, 34.0, t56899, num(t56900), made(SHAPE(561), {Value(true), Value(0.4), Value(0.0), Value(function(w3486, "look", 1, {}, 2))})); });
}
// pools2 117957
Value f3548(Value K2_31648, Value Q6_31649, double z_31650) { Globals& G = *now_; 
if (truthy(get(K2_31648, NM(1720), SITE(36091)))) {
{
(void)({ const Value t57963 = K2_31648; ({ const Value t57964[] = {TX(2342), made(SHAPE(560), {Value(z_31650)})}; invoke(t57963, NM(1720), SITE(36092), t57964, uint32_t(2)); }); });
return undefined;
}
}
double G22_31651 = 90.0; const Value t57966 = listOf(({ const Value t57965[] = {K2_31648, Value(z_31650), Value(30.0)}; call(G.span3_3681, undefined, t57965, uint32_t(3)); })); Value x02_31652 = element(t57966, 0.0); Value x12_31653 = element(t57966, 1.0);
{ double i_31654 = std::floor((num(x02_31652) / G22_31651));
for (; ({ double t57968 = i_31654; (t57968 <= std::ceil((num(x12_31653) / G22_31651))); }); (i_31654 = (i_31654 + 1.0))) {
{
if (less(({ const Value t57969[] = {get(Q6_31649, NM(492), SITE(36093)), Value(7660.0), Value(i_31654)}; call(G.hash_268, undefined, t57969, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_31655 = ((i_31654 + 0.5) * G22_31651); double m3_31656 = ({ Value t57970 = get(K2_31648, NM(116), SITE(36094)); (num(t57970) / num(add(Value(z_31650), get(K2_31648, NM(587), SITE(36095))))); }); Value x_31657 = ({ const Value t57971 = K2_31648; ({ const Value t57972[] = {Value(X_31655), Value(z_31650)}; invoke(t57971, NM(592), SITE(36096), t57972, uint32_t(2)); }); }); Value y_31658 = ({ const Value t57973 = K2_31648; ({ const Value t57974[] = {({ const Value t57975 = Q6_31649; ({ const Value t57976[] = {Value(X_31655)}; invoke(t57975, NM(640), SITE(36097), t57976, uint32_t(1)); }); }), Value(z_31650)}; invoke(t57973, NM(593), SITE(36098), t57974, uint32_t(2)); }); }); double w_31659 = (16.0 + (12.0 * num(({ const Value t57977[] = {get(Q6_31649, NM(492), SITE(36099)), Value(7661.0), Value(i_31654)}; call(G.hash_268, undefined, t57977, uint32_t(3)); }))));
if ((less(Value((X_31655 - w_31659)), ({ const Value t57978 = Q6_31649; ({ const Value t57979[] = {Value(z_31650)}; invoke(t57978, NM(60), SITE(36100), t57979, uint32_t(1)); }); }), 0) || less(Value((X_31655 + w_31659)), ({ const Value t57980 = Q6_31649; ({ const Value t57981[] = {Value(z_31650)}; invoke(t57980, NM(129), SITE(36101), t57981, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_31660 = ({ const Value t57983 = ({ Value t57982 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t57982, double(i32(Jmod(i_31654, 3.0)) & i32(3.0))); }); truthy(t57983) ? t57983 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_31661 = (0.5 + (0.12 * std::sin(({ double t57984 = (num(get(K2_31648, NM(502), SITE(36102))) * 0.4); (t57984 + i_31654); }))));
(void)({ Value t57990 = get(K2_31648, NM(186), SITE(36105)); ({ const Value t57989 = ({ const Value t57985 = K2_31648; ({ const Value t57986[] = {({ const Value t57987 = K2_31648; ({ const Value t57988[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_31660, Value((a2_31661 * 0.6))}; invoke(t57987, NM(556), SITE(36103), t57988, uint32_t(3)); }); })}; invoke(t57985, NM(555), SITE(36104), t57986, uint32_t(1)); }); }); set(t57990, NM(27), t57989, SITE(36106)); t57989; }); });
(void)({ const Value t57991 = get(K2_31648, NM(186), SITE(36107)); invoke(t57991, NM(119), SITE(36108), nullptr, uint32_t(0)); });
(void)({ const Value t57992 = get(K2_31648, NM(186), SITE(36109)); ({ const Value t57993[] = {x_31657, y_31658, Value((w_31659 * m3_31656)), Value(Jmax(1.5, (2.2 * m3_31656))), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t57992, NM(324), SITE(36110), t57993, uint32_t(7)); }); });
(void)({ const Value t57994 = get(K2_31648, NM(186), SITE(36111)); invoke(t57994, NM(204), SITE(36112), nullptr, uint32_t(0)); });
(void)({ Value t58000 = get(K2_31648, NM(186), SITE(36115)); ({ const Value t57999 = ({ const Value t57995 = K2_31648; ({ const Value t57996[] = {({ const Value t57997 = K2_31648; ({ const Value t57998[] = {col_31660, G.WHITE20_3678, Value(0.4)}; invoke(t57997, NM(556), SITE(36113), t57998, uint32_t(3)); }); }), Value(0.7)}; invoke(t57995, NM(555), SITE(36114), t57996, uint32_t(2)); }); }); set(t58000, NM(289), t57999, SITE(36116)); t57999; }); });
(void)({ const double t58001 = 0.8; set(get(K2_31648, NM(186), SITE(36117)), NM(290), Value(t58001), SITE(36118)); t58001; });
(void)({ const Value t58002 = get(K2_31648, NM(186), SITE(36119)); invoke(t58002, NM(291), SITE(36120), nullptr, uint32_t(0)); });
(void)({ const Value t58003[] = {K2_31648, x_31657, y_31658, Value(((w_31659 * m3_31656) * 1.6)), col_31660, Value((0.3 * a2_31661))}; call(G.glow3_3175, undefined, t58003, uint32_t(6)); });
}
} }
return undefined;
}
// section 119334
Value f3649(Value K2_32452, Value P15_32453, double a2_32454, double b_32455, double seal_32456) { Globals& G = *now_; if (missing(seal_32456)) seal_32456 = 0.0; 
if (((b_32455 - a2_32454) < 0.02)) {
return undefined;
}
(void)({ const Value t59647 = P15_32453; ({ const Value t59648[] = {Value((-G.T2_3776)), Value(a2_32454), Value((2.0 * G.T2_3776)), Value((b_32455 - a2_32454)), ({ const Value t59649[] = {K2_32452, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3757, undefined, t59649, uint32_t(3)); }), Value(true)}; invoke(t59647, NM(476), SITE(37181), t59648, uint32_t(6)); }); });
if (less(get(P15_32453, NM(302), SITE(37182)), Value(9.0), 1)) {
{
Value l_32457 = Value(array());
{ double y_32458 = (std::ceil((a2_32454 / 0.3)) * 0.3);
for (; (y_32458 < (b_32455 - 0.05)); (void)(y_32458 = (y_32458 + 0.3))) {
(void)({ const Value t59651 = l_32457; ({ const Value t59652[] = {listed({listed({Value(((-G.T2_3776) + 0.05)), Value(y_32458)}), listed({Value(0.0), Value(Jmin(b_32455, (y_32458 + 0.14)))}), listed({Value((G.T2_3776 - 0.05)), Value(y_32458)})})}; invoke(t59651, NM(2), SITE(37183), t59652, uint32_t(1)); }); });
} }
(void)({ const Value t59653 = P15_32453; ({ const Value t59654[] = {l_32457, ({ const Value t59655[] = {K2_32452, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59655, uint32_t(3)); }), Value(0.8)}; invoke(t59653, NM(210), SITE(37184), t59654, uint32_t(3)); }); });
}
}
if (truthy(seal_32456)) {
(void)({ const Value t59656 = P15_32453; ({ const Value t59657[] = {Value((-G.T2_3776)), Value(((seal_32456 > 0.0) ? (b_32455 - 0.12) : a2_32454)), Value((2.0 * G.T2_3776)), Value(0.12), ({ const Value t59658[] = {K2_32452, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59658, uint32_t(3)); }), Value(false)}; invoke(t59656, NM(476), SITE(37185), t59657, uint32_t(6)); }); });
}
return undefined;
}
// r4 123529
Value f3881(double n3_34142, double s2_34136) { Globals& G = *now_; 
return ({ const Value t63556[] = {Value(s2_34136), Value(n3_34142), Value(71.0)}; call(G.hash_268, undefined, t63556, uint32_t(3)); });
}
// function 123809
Value w3909(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34333 = c.fn->held_()[0];  Value X_34342 = c[0]; 
return ({ const Value t63953[] = {K2_34333, X_34342}; call(G.deckAt_3994, undefined, t63953, uint32_t(2)); });
}
// function 123918
Value w3917(const Call& c) { (void)c;   const double x_34368 = num(c.fn->held_()[0]); const double w_34369 = num(c.fn->held_()[1]);  Value y_34377 = c[0]; 
return listed({listed({Value((x_34368 - (w_34369 * 0.165))), y_34377}), listed({Value((x_34368 + (w_34369 * 0.165))), y_34377})});
}
// parched 129573
double f4105(Value sc_35933, Value W9_35934, Value l_35935, double j_35936, Value p_35937, Value side8_35938, double up6_35939, double on14_35940) { Globals& G = *now_; 
Value e_35941 = element(l_35935, j_35936); Value X_35942 = get(p_35937, NM(103), SITE(41358)); Value sd_35943 = get(get(sc_35933, NM(4), SITE(41359)), NM(492), SITE(41360)); double y_35944 = ({ double t67455 = (num(get(e_35941, NM(550), SITE(41361))) * num(side8_35938)); (t67455 + (less(side8_35938, Value(0.0), 1) ? 700.0 : 0.0)); }); double far8_35945 = (1.0 + (num(get(e_35941, NM(550), SITE(41362))) / 260.0)); double D11_35946 = (9.0 + (0.12 * num(get(e_35941, NM(550), SITE(41363))))); Value k_35947 = ({ const Value t67456[] = {Value(((3.2 * ({ double t67460 = ({ double t67458 = (2.0 * num(get(e_35941, NM(140), SITE(41364)))); (t67458 - num(({ const Value t67457[] = {l_35935, Value(Jmax(0.0, (num(get(e_35941, NM(550), SITE(41365))) - D11_35946)))}; call(G.across2_4202, undefined, t67457, uint32_t(2)); }))); }); (t67460 - num(({ const Value t67459[] = {l_35935, add(get(e_35941, NM(550), SITE(41366)), Value(D11_35946))}; call(G.across2_4202, undefined, t67459, uint32_t(2)); }))); })) / D11_35946)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67456, uint32_t(3)); }); Value H7_35948 = get(get(sc_35933, NM(4), SITE(41367)), NM(42), SITE(41368)); Value crest3_35949 = ({ const Value t67461[] = {Value((({ double t67467 = ({ double t67464 = (2.0 * num(get(p_35937, NM(542), SITE(41369)))); (t67464 - num(({ const Value t67462 = H7_35948; ({ const Value t67463[] = {get(sc_35933, NM(4), SITE(41370)), Value((num(X_35942) - 60.0))}; invoke(t67462, NM(516), SITE(41371), t67463, uint32_t(2)); }); }))); }); (t67467 - num(({ const Value t67465 = H7_35948; ({ const Value t67466[] = {get(sc_35933, NM(4), SITE(41372)), add(X_35942, Value(60.0))}; invoke(t67465, NM(516), SITE(41373), t67466, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67461, uint32_t(3)); });
double s2_35950 = (less(({ const Value t67468 = get(get(get(sc_35933, NM(4), SITE(41374)), NM(104), SITE(41375)), NM(677), SITE(41376)); !t67468.none() ? t67468 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_35951 = ((-s2_35950) * ({ double t67470 = ({ double t67469 = (up6_35939 * num(side8_35938)); (t67469 * num(get(p_35937, NM(126), SITE(41377)))); }); (t67470 - (on14_35940 * num(get(p_35937, NM(186), SITE(41378))))); })); Value sunny_35952 = ({ const Value t67471[] = {Value((south_35951 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67471, uint32_t(3)); }); double damp_35953 = (truthy(({ const Value t67474 = ({ const double t67472 = j_35936; !truthy(t67472) ? Value(t67472) : Value(!equal(get(element(l_35935, (j_35936 - 1.0)), NM(754), SITE(41379)), null)); }); truthy(t67474) ? t67474 : ({ const Value t67473 = element(l_35935, (j_35936 + 1.0)); !truthy(t67473) ? t67473 : Value(!equal(get(element(l_35935, (j_35936 + 1.0)), NM(754), SITE(41380)), null)); }); })) ? 1.0 : 0.0); double wave2_35954 = ({ double t67479 = (1.3 * num(({ const Value t67475[] = {sd_35943, Value(83.0), Value((num(X_35942) / (47.0 * far8_35945))), Value((y_35944 / (39.0 * far8_35945)))}; call(G.noise2_270, undefined, t67475, uint32_t(4)); }))); (t67479 + ({ double t67478 = (0.6 * num(({ const Value t67476[] = {sd_35943, Value(84.0), Value((num(X_35942) / 23.0)), Value((y_35944 / 19.0))}; call(G.noise2_270, undefined, t67476, uint32_t(4)); }))); (t67478 * (1.0 - num(({ const Value t67477[] = {get(e_35941, NM(550), SITE(41381)), Value(90.0), Value(220.0)}; call(G.ease_267, undefined, t67477, uint32_t(3)); })))); })); });
return ({ Value t67485 = ({ const Value t67480[] = {Value(({ double t67483 = ({ Value t67482 = element(W9_35934, 0.0); (num(t67482) * ((({ double t67481 = (wave2_35954 + (0.8 * num(k_35947))); (t67481 + (0.4 * num(crest3_35949))); }) + 0.1) - (1.6 * damp_35953))); }); (t67483 + ((num(element(W9_35934, 1.0)) * 0.5) * num(sunny_35952))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67480, uint32_t(3)); }); (num(t67485) * num(({ const Value t67484[] = {get(e_35941, NM(550), SITE(41382)), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t67484, uint32_t(3)); }))); });
}
// one11 129614
double f4108(Value x_36015, Value y_36016, Value d_36017) { 
return (std::fabs((num(x_36015) - num(y_36016))) / Jmax(num(d_36017), 3.0));
}
// function 129683
Value w4115(const Call& c) { (void)c;   const Value A3_36052 = c.fn->held_()[0]; const Value N8_35964 = c.fn->held_()[1];  Value l_36053 = c[0]; Value i_36054 = c[1]; 
return ({ const Value t67828 = l_36053; ({ const Value t67829[] = {Value(function(w4116, "", 2, {l_36053, A3_36052, i_36054, N8_35964}, 2))}; invoke(t67828, NM(16), SITE(41632), t67829, uint32_t(1)); }); });
}
// function 129764
Value w4141(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_36113 = c.fn->held_()[0]; const Value sc_36110 = c.fn->held_()[1];  Value e_36141 = c[0]; 
Value c2_36142 = get(get(e_36141, NM(1195), SITE(41831)), NM(1067), SITE(41832));
if (!truthy(c2_36142)) {
{
for (Walk t68006(K2_36113); t68006.next();) { Value k_36143 = t68006.now();
if (truthy(get(k_36143, NM(1067), SITE(41833)))) {
{
(void)(c2_36142 = get(k_36143, NM(1067), SITE(41834)));
break;
}
}
}
}
}
return ({ const Value t68007[] = {({ const Value t68008 = sc_36110; ({ const Value t68009[] = {c2_36142, Value(0.5)}; invoke(t68008, NM(584), SITE(41835), t68009, uint32_t(2)); }); }), get(get(e_36141, NM(1195), SITE(41836)), NM(259), SITE(41837))}; call(G.dim5_4191, undefined, t68007, uint32_t(2)); });
}
// function 129848
Value w4176(const Call& c) { (void)c;     Value e_36218 = c[0]; 
return get(get(e_36218, NM(1195), SITE(41956)), NM(61), SITE(41957));
}
// things16 130186
Value f4222(Value sc_36657, Value S03_36658, Value S110_36659) { 
double a2_36660 = (num(S03_36658) - 8.0); Value b_36661 = add(S110_36659, Value(8.0)); Value ch2_36662 = ({ const Value t68793 = get(sc_36657, NM(4), SITE(42436)); ({ const Value t68794[] = {add(S03_36658, Value(50.0))}; invoke(t68793, NM(480), SITE(42437), t68794, uint32_t(1)); }); }); Value m3_36663 = ({ Value t68795 = get(ch2_36662, NM(486), SITE(42438)); add(t68795, get(ch2_36662, NM(101), SITE(42439))); }); Value z_36664 = listed({Value(36.0), Value(47.5)});
return ({ const Value t68805 = ({ Arr* t68796 = array(2); spread(t68796, ({ const Value t68799 = ({ const Value t68797 = get(sc_36657, NM(268), SITE(42440)); ({ const Value t68798[] = {Value(a2_36660), b_36661}; invoke(t68797, NM(1812), SITE(42441), t68798, uint32_t(2)); }); }); ({ const Value t68800[] = {Value(function(w4223, "", 1, {z_36664}, 2))}; invoke(t68799, NM(16), SITE(42442), t68800, uint32_t(1)); }); })); spread(t68796, ({ const Value t68803 = ({ const Value t68801 = get(sc_36657, NM(268), SITE(42443)); ({ const Value t68802[] = {Value((num(m3_36663) - num(b_36661))), Value((num(m3_36663) - a2_36660))}; invoke(t68801, NM(1812), SITE(42444), t68802, uint32_t(2)); }); }); ({ const Value t68804[] = {Value(function(w4224, "", 1, {m3_36663, z_36664}, 2))}; invoke(t68803, NM(16), SITE(42445), t68804, uint32_t(1)); }); })); Value{t68796}; }); ({ const Value t68806[] = {Value(function(w4225, "", 1, {}, 2))}; invoke(t68805, NM(70), SITE(42446), t68806, uint32_t(1)); }); });
}
// function 130188
Value w4223(const Call& c) { (void)c;   const Value z_36664 = c.fn->held_()[0];  Value q2_36665 = c[0]; 
return listed({get(q2_36665, NM(103), SITE(42447)), Value(({ Value t68807 = get(q2_36665, NM(493), SITE(42448)); (num(t68807) - num(element(z_36664, 0.0))); })), Value((-1.0))});
}
// function 130260
Value w4245(const Call& c) { (void)c;   const double X_36831 = num(c.fn->held_()[0]);  Value q2_36847 = c[0]; 
return Value(((X_36831 > (num(get(q2_36847, NM(103), SITE(42645))) - 14.0)) && less(Value(X_36831), add(get(q2_36847, NM(101), SITE(42646)), Value(14.0)), 0)));
}
// climbers 130413
Value f4267(Value sc_37009, Value out10_37010, Value P15_37011, Value S03_37012, double S110_37013, Value side8_37014, Value all6_37015, Value look7_37016, Value keep4_37017, Value free4_37018) { Globals& G = *now_; 
Value K2_37019 = get(P15_37011, NM(1195), SITE(42813)); Value F6_37020 = ({ Value t69346 = get(P15_37011, NM(83), SITE(42814)); f2061(t69346, get(sc_37009, NM(614), SITE(42815))); }); Value sd_37021 = get(get(sc_37009, NM(4), SITE(42816)), NM(492), SITE(42817)); bool vines3_37022 = equal(get(P15_37011, NM(83), SITE(42818)), TX(1945));
if (less(get(F6_37020, NM(280), SITE(42819)), Value((vines3_37022 ? 0.5 : 0.05)), 0)) {
return undefined;
}
double last4_37023 = (vines3_37022 ? G.T_VINES_4249 : G.BINES_4248); double far8_37024 = (vines3_37022 ? 3.1 : 1.25);
{ Box* i_37025 = box(Value(std::ceil(({ double t69348 = (num(S03_37012) - num(get(P15_37011, NM(117), SITE(42820)))); (t69348 / num(get(K2_37019, NM(1494), SITE(42821)))); }))));
for (bool t69347 = false;; t69347 = true) { if (t69347) { i_37025 = box(i_37025->v); (i_37025->v = Value((num(i_37025->v) + 1.0)));
 } if (!less(({ Value t69350 = get(P15_37011, NM(117), SITE(42822)); add(t69350, Value(({ Value t69349 = i_37025->v; (num(t69349) * num(get(K2_37019, NM(1494), SITE(42823)))); }))); }), Value(S110_37013), 0)) break;
{
Value X_37026 = ({ Value t69352 = get(P15_37011, NM(117), SITE(42824)); add(t69352, Value(({ Value t69351 = i_37025->v; (num(t69351) * num(get(K2_37019, NM(1494), SITE(42825)))); }))); }); Value r4_37027 = Value(function(w4268, "r4", 1, {sd_37021, P15_37011, Value(reinterpret_cast<uint64_t>(i_37025), 0)}, 2)); double H7_37028 = ({ double t69354 = ({ Value t69353 = get(K2_37019, NM(227), SITE(42826)); (num(t69353) * num(get(F6_37020, NM(145), SITE(42827)))); }); (t69354 * (0.94 + (0.12 * num(f4268(Value(0.0), sd_37021, P15_37011, i_37025))))); });
if ((!truthy(({ const Value t69355[] = {X_37026, Value(5.0)}; call(free4_37018, undefined, t69355, uint32_t(2)); })) || less(({ const Value t69356 = get(out10_37010, NM(1806), SITE(42828)); truthy(t69356) ? t69356 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
double d0_37029 = ({ Value t69359 = element(({ Value t69357 = G.STEPS5_4251; element(t69357, get(P15_37011, NM(83), SITE(42829))); }), 0.0); Jmax(num(t69359), num(({ Value t69358 = get(K2_37019, NM(123), SITE(42830)); add(t69358, Value((1.4 * num(f4268(Value(2.0), sd_37021, P15_37011, i_37025))))); }))); });
if (truthy(({ const Value t69360[] = {keep4_37017, X_37026, Value(d0_37029), side8_37014}; call(G.held3_4242, undefined, t69360, uint32_t(4)); }))) {
continue;
}
Value a2_37030 = ({ const Value t69361[] = {sc_37009, out10_37010, X_37026, Value(d0_37029), side8_37014}; call(G.spot4_4252, undefined, t69361, uint32_t(5)); }); Value b_37031 = ({ const Value t69362[] = {sc_37009, out10_37010, X_37026, Value(last4_37023), side8_37014}; call(G.spot4_4252, undefined, t69362, uint32_t(5)); }); Value z__37032 = (vines3_37022 ? null : ({ const Value t69363[] = {sc_37009, out10_37010, X_37026, get(K2_37019, NM(428), SITE(42831)), side8_37014}; call(G.spot4_4252, undefined, t69363, uint32_t(5)); }));
if (!truthy(({ const Value t69364[] = {sc_37009, a2_37030, b_37031, X_37026, side8_37014}; call(G.good_4253, undefined, t69364, uint32_t(5)); }))) {
continue;
}
Value A3_37033 = ({ const Value t69365 = a2_37030; ({ const Value t69366[] = {Value(0.0), Value(0.0)}; invoke(t69365, NM(81), SITE(42832), t69366, uint32_t(2)); }); }); Value B14_37034 = ({ const Value t69367 = b_37031; ({ const Value t69368[] = {Value(0.0), Value(0.0)}; invoke(t69367, NM(81), SITE(42833), t69368, uint32_t(2)); }); }); double L5_37035 = (last4_37023 - d0_37029); Value along4_37036 = listed({Value((({ Value t69369 = element(B14_37034, 0.0); (num(t69369) - num(element(A3_37033, 0.0))); }) / L5_37035)), Value((({ Value t69370 = element(B14_37034, 1.0); (num(t69370) - num(element(A3_37033, 1.0))); }) / L5_37035)), Value((({ Value t69371 = element(B14_37034, 2.0); (num(t69371) - num(element(A3_37033, 2.0))); }) / L5_37035))}); Value E2_37037 = ({ const Value t69372 = a2_37030; ({ const Value t69373[] = {Value(1.0), Value(0.0)}; invoke(t69372, NM(81), SITE(42834), t69373, uint32_t(2)); }); }); Value road7_37038 = listed({Value(({ Value t69374 = element(E2_37037, 0.0); (num(t69374) - num(element(A3_37033, 0.0))); })), Value(({ Value t69375 = element(E2_37037, 2.0); (num(t69375) - num(element(A3_37033, 2.0))); }))}); double n3_37039 = Jround((L5_37035 / far8_37024));

if (vines3_37022) {
{
{ double e_37047 = 0.0;
for (; (e_37047 < n3_37039); (e_37047 = (e_37047 + 1.0))) {
for (Walk t69377(listed({Value((-0.27)), Value(0.27)})); t69377.next();) { Value o_37048 = t69377.now();
(void)({ Value t69381 = get(sc_37009, NM(268), SITE(42835)); Value t69382 = ({ Value t69378 = add(Value((((e_37047 + 0.5) * L5_37035) / n3_37039)), o_37048); f4269(t69378, o_37048, listed({element(along4_37036, 0.0), element(along4_37036, 2.0)}), A3_37033, along4_37036, road7_37038, X_37026); }); Value t69383 = element(along4_37036, 1.0); double t69384 = ({ double t69379 = (200.0 + (4.0 * e_37047)); (t69379 + (less(o_37048, Value(0.0), 1) ? 2.0 : 0.0)); }); f4266(out10_37010, all6_37015, t69381, t69382, t69383, TX(2570), (H7_37028 * 1.16), r4_37027, t69384, num(({ Value t69380 = i_37025->v; add(t69380, Value(e_37047)); })), look7_37016, MISSING); });
}
} }
(void)({ Value t69385 = get(sc_37009, NM(268), SITE(42836)); Value t69386 = f4269(Value((-0.25)), Value(0.0), road7_37038, A3_37033, along4_37036, road7_37038, X_37026); f4266(out10_37010, all6_37015, t69385, t69386, Value(0.0), TX(2570), (H7_37028 * 1.12), r4_37027, 240.0, num(i_37025->v), look7_37016, 0.34); });
}
} else {
{ double e_37049 = 0.0;
for (; (e_37049 < n3_37039); (e_37049 = (e_37049 + 1.0))) {
(void)({ Value t69393 = get(sc_37009, NM(268), SITE(42837)); Value t69394 = ({ double t69391 = ((({ double t69388 = (e_37049 + 0.5); (t69388 + (0.3 * (num(f4268(Value((300.0 + e_37049)), sd_37021, P15_37011, i_37025)) - 0.5))); }) * L5_37035) / n3_37039); double t69392 = (0.3 * (truthy(double(i32(e_37049) & i32(1.0))) ? 1.0 : (-1.0))); f4269(Value(t69391), Value(t69392), listed({Value((num(({ double t69389 = ((num(element(along4_37036, 0.0)) * num(side8_37014)) * (-0.6)); add(Value(t69389), element(road7_37038, 0.0)); })) / 1.17)), Value((num(({ double t69390 = ((num(element(along4_37036, 2.0)) * num(side8_37014)) * (-0.6)); add(Value(t69390), element(road7_37038, 1.0)); })) / 1.17))}), A3_37033, along4_37036, road7_37038, X_37026); }); double t69395 = (H7_37028 * (0.93 + (0.14 * num(f4268(Value((320.0 + e_37049)), sd_37021, P15_37011, i_37025))))); double t69396 = (340.0 + (2.0 * e_37049)); f4266(out10_37010, all6_37015, t69393, t69394, Value(0.0), TX(2571), t69395, r4_37027, t69396, e_37049, look7_37016, MISSING); });
} }
}
if (truthy(({ const Value t69398 = z__37032; !truthy(t69398) ? t69398 : ({ const Value t69397[] = {sc_37009, b_37031, z__37032, X_37026, side8_37014}; call(G.good_4253, undefined, t69397, uint32_t(5)); }); }))) {
{
Value Z7_37050 = ({ const Value t69399 = z__37032; ({ const Value t69400[] = {Value(0.0), Value(0.0)}; invoke(t69399, NM(81), SITE(42838), t69400, uint32_t(2)); }); }); double l_37051 = (num(get(K2_37019, NM(428), SITE(42839))) - last4_37023); Value to2_37052 = listed({Value((({ Value t69401 = element(Z7_37050, 0.0); (num(t69401) - num(element(B14_37034, 0.0))); }) / l_37051)), Value((({ Value t69402 = element(Z7_37050, 1.0); (num(t69402) - num(element(B14_37034, 1.0))); }) / l_37051)), Value((({ Value t69403 = element(Z7_37050, 2.0); (num(t69403) - num(element(B14_37034, 2.0))); }) / l_37051))});
{ Box* e_37053 = box(Value(0.0));
for (bool t69404 = false;; t69404 = true) { if (t69404) { e_37053 = box(e_37053->v); (e_37053->v = Value((num(e_37053->v) + 1.0)));
 } if (!less(e_37053->v, Value(7.0), 0)) break;
{
Value q2_37054 = Value(function(w4271, "q2", 1, {Value(reinterpret_cast<uint64_t>(e_37053), 0), Value(l_37051), B14_37034, to2_37052}, 2));
(void)({ const Value t69405 = X_37026; set(q2_37054, NM(477), t69405, SITE(42840)); t69405; });
(void)({ Value t69407 = get(sc_37009, NM(268), SITE(42841)); Value t69408 = element(to2_37052, 1.0); double t69409 = (H7_37028 * (0.97 + (0.06 * num(f4268(add(Value(400.0), e_37053->v), sd_37021, P15_37011, i_37025))))); double t69410 = (410.0 + (2.0 * num(e_37053->v))); f4266(out10_37010, all6_37015, t69407, q2_37054, t69408, TX(2572), t69409, r4_37027, t69410, num(({ Value t69406 = i_37025->v; add(t69406, e_37053->v); })), look7_37016, MISSING); });
}
} }
}
}
}
} }
return undefined;
}
// function 130501
Value w4288(const Call& c) { (void)c;   const Value P15_37141 = c.fn->held_()[0];  Value e_37154 = c[0]; 
return ({ Value t69594 = add(get(get(P15_37141, NM(1195), SITE(42973)), NM(123), SITE(42974)), Value(0.6)); add(t69594, Value((num(e_37154) * 3.4))); });
}
// function 131311
Value w4346(const Call& c) { (void)c;     Value a2_37603 = c[0]; Value b2_37604 = c[1]; 
return Value(({ Value t70360 = element(a2_37603, 0.0); (num(t70360) - num(element(b2_37604, 0.0))); }));
}
// function 131318
Value w4347(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_37611 = c.fn->held_()[0];  Value v_37622 = c[0]; Value k2_37623 = c[1]; 
return ({ const Value t70361[] = {Value((num(v_37622) / Jmax(0.04, num(element(lit8_37611, k2_37623))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t70361, uint32_t(3)); });
}
// band7 132033
Value f4396(Value e_37964, Value s0_37965, Value s1_37966, Value h0_37967, Value h1_37968, double d0_37969, double d1_37970, Value c0_37971, Value c1_37972, double k_37973, double grit_37974, Value L5_37904, Value C7_37911, Value sc_37903, Value out10_37905, Value t_37906, Value K2_37910) { if (missing(k_37973)) k_37973 = 18.0; if (missing(grit_37974)) grit_37974 = 0.0; 
Value p_37975 = f4386(s0_37965, C7_37911, sc_37903, out10_37905); Value q2_37976 = f4386(s1_37966, C7_37911, sc_37903, out10_37905); Value A3_37977 = f4387(p_37975, Value(({ Value t71288 = f4388(p_37975, e_37964); (num(t71288) - (num(e_37964) * d0_37969)); })), h0_37967, out10_37905); Value B14_37978 = f4387(q2_37976, Value(({ Value t71289 = f4388(q2_37976, e_37964); (num(t71289) - (num(e_37964) * d0_37969)); })), h0_37967, out10_37905); Value D11_37979 = f4387(q2_37976, Value(({ Value t71290 = f4388(q2_37976, e_37964); (num(t71290) - (num(e_37964) * d1_37970)); })), h1_37968, out10_37905); Value E2_37980 = f4387(p_37975, Value(({ Value t71291 = f4388(p_37975, e_37964); (num(t71291) - (num(e_37964) * d1_37970)); })), h1_37968, out10_37905); double a0_37981 = (truthy(grit_37974) ? f4395(s0_37965, t_37906, K2_37910) : 0.0); double a1_37982 = (truthy(grit_37974) ? f4395(s1_37966, t_37906, K2_37910) : 0.0); Value g0_37983 = (truthy(grit_37974) ? h0_37967 : Value(0.0)); Value g1_37984 = (truthy(grit_37974) ? h1_37968 : Value(0.0));
(void)({ const Value t71292 = L5_37904; ({ const Value t71293[] = {A3_37977, c0_37971, Value(k_37973), Value(a0_37981), g0_37983}; invoke(t71292, NM(716), SITE(43919), t71293, uint32_t(5)); }); });
(void)({ const Value t71294 = L5_37904; ({ const Value t71295[] = {B14_37978, c1_37972, Value(k_37973), Value(a1_37982), g0_37983}; invoke(t71294, NM(716), SITE(43920), t71295, uint32_t(5)); }); });
(void)({ const Value t71296 = L5_37904; ({ const Value t71297[] = {D11_37979, c1_37972, Value(k_37973), Value(a1_37982), g1_37984}; invoke(t71296, NM(716), SITE(43921), t71297, uint32_t(5)); }); });
(void)({ const Value t71298 = L5_37904; ({ const Value t71299[] = {A3_37977, c0_37971, Value(k_37973), Value(a0_37981), g0_37983}; invoke(t71298, NM(716), SITE(43922), t71299, uint32_t(5)); }); });
(void)({ const Value t71300 = L5_37904; ({ const Value t71301[] = {D11_37979, c1_37972, Value(k_37973), Value(a1_37982), g1_37984}; invoke(t71300, NM(716), SITE(43923), t71301, uint32_t(5)); }); });
(void)({ const Value t71302 = L5_37904; ({ const Value t71303[] = {E2_37980, c0_37971, Value(k_37973), Value(a0_37981), g1_37984}; invoke(t71302, NM(716), SITE(43924), t71303, uint32_t(5)); }); });
return undefined;
}
// girth 132079
double f4401(Value p_38016) { 
return (2.75 + ((1.7 * (f4399(p_38016) + 2.95)) * 0.5));
}
// function 132193
Value w4411(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38132 = c.fn->held_()[0]; const Value s2_38130 = c.fn->held_()[1];  Value h4_38134 = c[0]; 
return Value((equal(get(h4_38134, NM(271), SITE(43934)), e_38132) && ({ double t71322 = std::fabs((num(get(h4_38134, NM(477), SITE(43935))) - num(s2_38130))); less(Value(t71322), add(get(({ const Value t71321[] = {h4_38134}; call(G.niche_1019, undefined, t71321, uint32_t(1)); }), NM(295), SITE(43936)), Value(0.7)), 0); })));
}
// function 132241
Value w4415(const Call& c) { (void)c;     Value v_38177 = c[0]; 
return Value((num(v_38177) / 255.0));
}
// on_ 134975
Value f4515(Value l_38892, Value w_38739) { 
return ({ const Value t72278 = l_38892; ({ const Value t72279[] = {Value(function(w4516, "", 1, {w_38739}, 2))}; invoke(t72278, NM(16), SITE(44303), t72279, uint32_t(1)); }); });
}
// canyon 135078
Value f4523(Value sc_38940, Value L5_38941, double S03_38942, Value len3_38943, Value line10_38944, Value at19_38945) { Globals& G = *now_; 
Value w_38946 = get(sc_38940, NM(4), SITE(44333));
if (truthy(({ const Value t72342 = ({ const Value t72334 = get(w_38946, NM(482), SITE(44334)); truthy(t72334) ? t72334 : Value(!equal(get(get(w_38946, NM(104), SITE(44335)), NM(80), SITE(44336)), TX(48))); }); truthy(t72342) ? t72342 : Value((({ Value t72339 = ({ const Value t72335[] = {w_38946, Value((S03_38942 - 1500.0))}; call(G.rimAt_4433, undefined, t72335, uint32_t(2)); }); Value t72340 = ({ const Value t72336[] = {w_38946, Value(S03_38942)}; call(G.rimAt_4433, undefined, t72336, uint32_t(2)); }); Value t72341 = ({ const Value t72337[] = {w_38946, Value((S03_38942 + (num(len3_38943) / 2.0)))}; call(G.rimAt_4433, undefined, t72337, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t72339), num(t72340)), num(t72341)), num(({ const Value t72338[] = {w_38946, add(add(Value(S03_38942), len3_38943), Value(1500.0))}; call(G.rimAt_4433, undefined, t72338, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_38947 = get(w_38946, NM(492), SITE(44337)); double N8_38948 = (less(len3_38943, Value(100.0), 1) ? Jround((num(len3_38943) / 80.0)) : 2.0); double STEP20_38949 = (num(len3_38943) / N8_38948); Value P15_38950 = Value(array());
{ double i_38951 = (-1.0);
for (; (i_38951 <= (N8_38948 + 1.0)); (i_38951 = (i_38951 + 1.0))) {
(void)({ const Value t72344 = P15_38950; ({ const Value t72345[] = {({ const Value t72346[] = {Value((S03_38942 + (i_38951 * STEP20_38949)))}; call(line10_38944, undefined, t72346, uint32_t(1)); })}; invoke(t72344, NM(2), SITE(44338), t72345, uint32_t(1)); }); });
} }
for (Walk t72347(listed({Value((-1.0)), Value(1.0)})); t72347.next();) { Value side8_38952 = t72347.now();
{

Value cols3_38954 = ({ const Value t72348 = P15_38950; ({ const Value t72349[] = {Value(function(w4525, "", 1, {side8_38952, sd_38947, sc_38940, w_38946, at19_38945}, 2))}; invoke(t72348, NM(16), SITE(44339), t72349, uint32_t(1)); }); });
{ double i_38989 = 1.0;
for (; (i_38989 <= N8_38948); (i_38989 = (i_38989 + 1.0))) {
{
Value a2_38990 = element(cols3_38954, i_38989); Value b_38991 = element(cols3_38954, (i_38989 + 1.0));
if ((less(get(a2_38990, NM(145), SITE(44340)), Value(0.02), 0) && less(get(b_38991, NM(145), SITE(44341)), Value(0.02), 0))) {
continue;
}
{ Box* j_38992 = box(Value(0.0));
for (bool t72351 = false;; t72351 = true) { if (t72351) { j_38992 = box(j_38992->v); (j_38992->v = Value((num(j_38992->v) + 1.0)));
 } if (!({ Value t72352 = add(j_38992->v, Value(1.0)); less(t72352, lengthOf(G.BEDS_4429, SITE(44342)), 0); })) break;
{
Value q2_38994 = listed({listed({get(a2_38990, NM(117), SITE(44343)), Value(0.0)}), listed({get(b_38991, NM(117), SITE(44344)), Value(0.0)}), listed({get(b_38991, NM(117), SITE(44345)), Value(1.0)}), listed({get(a2_38990, NM(117), SITE(44346)), Value(0.0)}), listed({get(b_38991, NM(117), SITE(44347)), Value(1.0)}), listed({get(a2_38990, NM(117), SITE(44348)), Value(1.0)})});
for (Walk t72353((less(side8_38952, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t72353.next();) { Value n3_39000 = t72353.now();
{
const Value t72354 = listOf(element(q2_38994, n3_39000)); Value l_39001 = element(t72354, 0.0); Value last4_39002 = element(t72354, 1.0); Value c2_39003 = f4528(l_39001, last4_39002, j_38992);
(void)({ const Value t72355 = L5_38941; ({ Arr* t72356 = array(6); t72356->push(get(element(l_39001, add(j_38992->v, last4_39002)), NM(124), SITE(44349))); t72356->push(c2_39003); t72356->push(Value(0.0)); spread(t72356, get(element(l_39001, add(j_38992->v, last4_39002)), NM(4), SITE(44350))); t72356->push(c2_39003); t72356->push(Value(1.0)); const Value t72356r = invoke(t72355, NM(716), SITE(44351), t72356->a, uint32_t(t72356->n)); keep(t72356); t72356r; }); });
}
}
}
} }
}
} }
}
}
(void)f4530(sc_38940, L5_38941, S03_38942, len3_38943, line10_38944, at19_38945);
return undefined;
}
// ground4 135244
Value f4541(Value sc_39149, Value L5_39150, Value i_39151, Value at19_39152, Value out10_39153) { Globals& G = *now_; 
Value T6_39154 = ({ const Value t72572[] = {sc_39149, L5_39150, at19_39152, out10_39153}; call(G.tools_4454, undefined, t72572, uint32_t(4)); }); const Value t72573 = T6_39154; needObject(t72573); Value a2_39155 = get(t72573, NM(60), SITE(44476)); Value flat12_39156 = get(t72573, NM(212), SITE(44477)); Value box11_39157 = get(t72573, NM(476), SITE(44478)); Value S03_39158 = get(out10_39153, NM(103), SITE(44479)); Value S110_39159 = ({ Value t72574 = get(out10_39153, NM(103), SITE(44480)); add(t72574, get(out10_39153, NM(85), SITE(44481))); }); bool fuel2_39160 = equal(get(i_39151, NM(83), SITE(44482)), TX(54)); bool seen4_39163 = less(get(sc_39149, NM(613), SITE(44483)), Value(0.3), 0);
Value C7_39166 = get(({ const Value t72575 = sc_39149; ({ const Value t72576[] = {get(i_39151, NM(103), SITE(44484)), Value(36.0), ({ const Value t72577 = sc_39149; ({ const Value t72578[] = {get(i_39151, NM(103), SITE(44485)), Value(36.0)}; invoke(t72577, NM(595), SITE(44486), t72578, uint32_t(2)); }); }), Value(1.0)}; invoke(t72575, NM(1787), SITE(44487), t72576, uint32_t(4)); }); }), NM(186), SITE(44488));
Value was_39167 = null;
{ double s2_39184 = Jmax(num(S03_39158), ({ Value t72580 = get(i_39151, NM(103), SITE(44489)); (num(t72580) - num(get(G.STOP_1480, NM(123), SITE(44490)))); })); double e_39185 = Jmin(num(S110_39159), num(({ Value t72581 = get(i_39151, NM(103), SITE(44491)); add(t72581, get(G.STOP_1480, NM(123), SITE(44492))); })));
for (; (s2_39184 <= e_39185); (void)(s2_39184 = ((s2_39184 < e_39185) ? Jmin((s2_39184 + 5.0), e_39185) : (e_39185 + 1.0)))) {
{
Value v_39186 = f4545(s2_39184, i_39151, sc_39149, out10_39153); bool on14_39187 = (({ Value t72582 = element(v_39186, 1.0); (num(t72582) - num(element(v_39186, 0.0))); }) > 0.5);
if (truthy(({ const Value t72584 = was_39167; !truthy(t72584) ? t72584 : ({ const bool t72583 = on14_39187; t72583 ? Value(t72583) : get(was_39167, NM(220), SITE(44493)); }); }))) {
{
const Value t72585 = listOf(get(was_39167, NM(296), SITE(44494))); Value x02_39188 = element(t72585, 0.0); Value y02_39189 = element(t72585, 1.0); const Value t72586 = listOf(v_39186); Value x12_39190 = element(t72586, 0.0); Value y12_39191 = element(t72586, 1.0); Value g_39192 = ({ const Value t72587 = sc_39149; ({ const Value t72588[] = {listed({Value((num(element(C7_39166, 0.0)) * 0.95)), Value((num(element(C7_39166, 1.0)) * 0.95)), Value((num(element(C7_39166, 2.0)) * 0.95))})}; invoke(t72587, NM(584), SITE(44495), t72588, uint32_t(1)); }); }); double h4_39193 = 0.13;
(void)({ const Value t72589 = L5_39150; ({ const Value t72590[] = {({ const Value t72591[] = {get(was_39167, NM(103), SITE(44496)), x02_39188, Value(h4_39193)}; call(a2_39155, undefined, t72591, uint32_t(3)); }), ({ const Value t72592[] = {get(was_39167, NM(103), SITE(44497)), y02_39189, Value(h4_39193)}; call(a2_39155, undefined, t72592, uint32_t(3)); }), ({ const Value t72593[] = {Value(s2_39184), y12_39191, Value(h4_39193)}; call(a2_39155, undefined, t72593, uint32_t(3)); }), ({ const Value t72594[] = {Value(s2_39184), x12_39190, Value(h4_39193)}; call(a2_39155, undefined, t72594, uint32_t(3)); }), g_39192, Value(0.0), listed({Value((({ Value t72595 = get(was_39167, NM(103), SITE(44498)); (num(t72595) - num(get(i_39151, NM(103), SITE(44499)))); }) + 500.0)), add(Value(30.0), x02_39188)}), listed({Value((({ Value t72596 = get(was_39167, NM(103), SITE(44500)); (num(t72596) - num(get(i_39151, NM(103), SITE(44501)))); }) + 500.0)), add(Value(30.0), y02_39189)}), listed({Value((({ double t72597 = s2_39184; (t72597 - num(get(i_39151, NM(103), SITE(44502)))); }) + 500.0)), add(Value(30.0), y12_39191)}), listed({Value((({ double t72598 = s2_39184; (t72598 - num(get(i_39151, NM(103), SITE(44503)))); }) + 500.0)), add(Value(30.0), x12_39190)})}; invoke(t72589, NM(1749), SITE(44504), t72590, uint32_t(10)); }); });
for (Walk t72599(listed({listed({x02_39188, x12_39190, Value(1.0)}), listed({y02_39189, y12_39191, Value((-1.0))})})); t72599.next();) { const Value t72600 = listOf(t72599.now()); Value p_39194 = element(t72600, 0.0); Value q2_39195 = element(t72600, 1.0); Value e2_39196 = element(t72600, 2.0);
{
(void)({ const Value t72601 = L5_39150; ({ const Value t72602[] = {({ const Value t72603[] = {get(was_39167, NM(103), SITE(44505)), p_39194, Value(0.0)}; call(a2_39155, undefined, t72603, uint32_t(3)); }), ({ const Value t72604[] = {Value(s2_39184), q2_39195, Value(0.0)}; call(a2_39155, undefined, t72604, uint32_t(3)); }), ({ const Value t72605[] = {Value(s2_39184), q2_39195, Value((h4_39193 + 0.01))}; call(a2_39155, undefined, t72605, uint32_t(3)); }), ({ const Value t72606[] = {get(was_39167, NM(103), SITE(44506)), p_39194, Value((h4_39193 + 0.01))}; call(a2_39155, undefined, t72606, uint32_t(3)); }), listed({Value((num(element(G.KERB5_4440, 0.0)) * 0.8)), Value((num(element(G.KERB5_4440, 1.0)) * 0.8)), Value((num(element(G.KERB5_4440, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72601, NM(1749), SITE(44507), t72602, uint32_t(6)); }); });
(void)({ const Value t72607 = L5_39150; ({ const Value t72608[] = {({ const Value t72609[] = {get(was_39167, NM(103), SITE(44508)), p_39194, Value((h4_39193 + 0.012))}; call(a2_39155, undefined, t72609, uint32_t(3)); }), ({ const Value t72610[] = {get(was_39167, NM(103), SITE(44509)), add(p_39194, Value((num(e2_39196) * 0.16))), Value((h4_39193 + 0.012))}; call(a2_39155, undefined, t72610, uint32_t(3)); }), ({ const Value t72611[] = {Value(s2_39184), add(q2_39195, Value((num(e2_39196) * 0.16))), Value((h4_39193 + 0.012))}; call(a2_39155, undefined, t72611, uint32_t(3)); }), ({ const Value t72612[] = {Value(s2_39184), q2_39195, Value((h4_39193 + 0.012))}; call(a2_39155, undefined, t72612, uint32_t(3)); }), G.KERB5_4440, Value(3.0)}; invoke(t72607, NM(1749), SITE(44510), t72608, uint32_t(6)); }); });
}
}
}
}
(void)(was_39167 = made(SHAPE(694), {Value(s2_39184), v_39186, Value(on14_39187)}));
}
} }
(void)({ double t72615 = (({ Value t72613 = get(i_39151, NM(103), SITE(44511)); (num(t72613) - num(get(G.STOP_1480, NM(123), SITE(44512)))); }) - 28.0); Value t72616 = add(({ Value t72614 = get(i_39151, NM(103), SITE(44513)); add(t72614, get(G.STOP_1480, NM(123), SITE(44514))); }), Value(28.0)); f4544(t72615, t72616, Value(function(w4546, "", 1, {i_39151, Value(fuel2_39160), sc_39149, out10_39153}, 2)), 0.08, undefined, seen4_39163, S03_39158, S110_39159, flat12_39156); });
if (seen4_39163) {
for (Walk t72617(listed({Value((-1.0)), Value(1.0)})); t72617.next();) { Value e_39200 = t72617.now();
{ double q2_39201 = 104.0;
for (; ({ double t72619 = q2_39201; less(Value(t72619), add(get(G.STOP_1480, NM(123), SITE(44515)), Value(20.0)), 0); }); (void)(q2_39201 = (q2_39201 + 6.0))) {
{
Value s2_39202 = ({ Value t72620 = get(i_39151, NM(103), SITE(44516)); add(t72620, Value((num(e_39200) * q2_39201))); });
if (((f4543(s2_39202, S03_39158, S110_39159) && ({ double t72623 = (({ Value t72622 = ({ const Value t72621[] = {Value(q2_39201)}; call(G.slip_1485, undefined, t72621, uint32_t(1)); }); (num(t72622) * num(get(G.YARD_2000, NM(794), SITE(44517)))); }) - 1.75); less(Value(t72623), add(f4542(s2_39202, sc_39149, out10_39153), Value(1.0)), 0); })) && ({ double t72627 = ({ Value t72626 = ({ const Value t72624[] = {i_39151, s2_39202}; call(G.tar4_4450, undefined, t72624, uint32_t(2)); }); Jmin(num(t72626), num(({ const Value t72625[] = {i_39151, add(s2_39202, Value(3.0))}; call(G.tar4_4450, undefined, t72625, uint32_t(2)); }))); }); less(Value(t72627), add(f4542(s2_39202, sc_39149, out10_39153), Value(0.25)), 1); }))) {
(void)({ const Value t72628[] = {s2_39202, add(s2_39202, Value(3.0)), Value((num(f4542(s2_39202, sc_39149, out10_39153)) - 0.1)), add(f4542(s2_39202, sc_39149, out10_39153), Value(0.22)), G.WHITE29_4439}; call(flat12_39156, undefined, t72628, uint32_t(5)); });
}
}
} }
}
}
if (seen4_39163) {
for (Walk t72629((fuel2_39160 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t72629.next();) { Value o_39203 = t72629.now();
{ double q2_39204 = (-58.0);
for (; (q2_39204 < 58.0); (void)(q2_39204 = (q2_39204 + 4.5))) {
{
Value s2_39205 = ({ Value t72631 = get(i_39151, NM(103), SITE(44518)); add(t72631, Value(q2_39204)); });
if (f4543(s2_39205, S03_39158, S110_39159)) {
(void)({ const Value t72632[] = {s2_39205, add(s2_39205, Value(2.4)), Value((num(({ const Value t72633[] = {Value(q2_39204), o_39203}; call(G.lat_2008, undefined, t72633, uint32_t(2)); })) - 0.06)), add(({ const Value t72634[] = {Value(q2_39204), o_39203}; call(G.lat_2008, undefined, t72634, uint32_t(2)); }), Value(0.06)), G.WHITE29_4439, Value(0.03), Value(3.0), Value((num(({ const Value t72635[] = {Value((q2_39204 + 2.4)), o_39203}; call(G.lat_2008, undefined, t72635, uint32_t(2)); })) - 0.06)), add(({ const Value t72636[] = {Value((q2_39204 + 2.4)), o_39203}; call(G.lat_2008, undefined, t72636, uint32_t(2)); }), Value(0.06))}; call(flat12_39156, undefined, t72632, uint32_t(9)); });
}
}
} }
}
}
if (seen4_39163) {
for (Walk t72637((fuel2_39160 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t72637.next();) { Value o_39206 = t72637.now();
for (Walk t72638(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t72638.next();) { Value q2_39207 = t72638.now();
{
Value s2_39208 = add(get(i_39151, NM(103), SITE(44519)), q2_39207); Value z_39209 = ({ const Value t72639[] = {q2_39207, o_39206}; call(G.lat_2008, undefined, t72639, uint32_t(2)); });
if (!f4543(s2_39208, S03_39158, S110_39159)) {
continue;
}
(void)({ const Value t72640[] = {Value((num(s2_39208) - 1.9)), add(s2_39208, Value(0.4)), Value((num(z_39209) - 0.1)), add(z_39209, Value(0.1)), G.WHITE29_4439}; call(flat12_39156, undefined, t72640, uint32_t(5)); });
(void)({ const Value t72641 = L5_39150; ({ const Value t72642[] = {({ const Value t72643[] = {add(s2_39208, Value(0.4)), Value((num(z_39209) - 0.48)), Value(0.03)}; call(a2_39155, undefined, t72643, uint32_t(3)); }), ({ const Value t72644[] = {add(s2_39208, Value(0.4)), add(z_39209, Value(0.48)), Value(0.03)}; call(a2_39155, undefined, t72644, uint32_t(3)); }), ({ const Value t72645[] = {add(s2_39208, Value(2.0)), ({ const Value t72646[] = {add(q2_39207, Value(2.0)), o_39206}; call(G.lat_2008, undefined, t72646, uint32_t(2)); }), Value(0.03)}; call(a2_39155, undefined, t72645, uint32_t(3)); }), ({ const Value t72647[] = {add(s2_39208, Value(2.0)), ({ const Value t72648[] = {add(q2_39207, Value(2.0)), o_39206}; call(G.lat_2008, undefined, t72648, uint32_t(2)); }), Value(0.03)}; call(a2_39155, undefined, t72647, uint32_t(3)); }), G.WHITE29_4439, Value(3.0)}; invoke(t72641, NM(1749), SITE(44520), t72642, uint32_t(6)); }); });
}
}
}
}
if (fuel2_39160) {
{
if (seen4_39163) {
{
for (Walk t72649(G.BAYS_4446); t72649.next();) { const Value t72650 = listOf(t72649.now()); Value b0_39210 = element(t72650, 0.0); Value b1_39211 = element(t72650, 1.0);
{ Value q2_39212 = b0_39210;
for (; ({ Value t72653 = q2_39212; less(t72653, add(b1_39211, Value(0.1)), 2); }); (void)(q2_39212 = ({ Value t72651 = q2_39212; add(t72651, Value(G.BAY3_4443)); }))) {
if (f4543(({ Value t72654 = get(i_39151, NM(103), SITE(44521)); add(t72654, q2_39212); }), S03_39158, S110_39159)) {
{
Value s2_39213 = ({ Value t72655 = get(i_39151, NM(103), SITE(44522)); add(t72655, q2_39212); }); double e_39214 = ({ double t72658 = (num(({ const Value t72656[] = {i_39151, Value((num(s2_39213) - 0.1))}; call(G.tar4_4450, undefined, t72656, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t72658), (num(({ const Value t72657[] = {i_39151, add(s2_39213, Value(0.1))}; call(G.tar4_4450, undefined, t72657, uint32_t(2)); })) - 0.12)); });
if ((e_39214 > 20.0)) {
(void)({ const Value t72659[] = {Value((num(s2_39213) - 0.05)), add(s2_39213, Value(0.05)), Value(19.1), Value(e_39214), G.WHITE29_4439}; call(flat12_39156, undefined, t72659, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_39215 = (-70.0);
for (; (q2_39215 < 70.0); (void)(q2_39215 = (q2_39215 + 5.0))) {
if (f4543(({ Value t72661 = get(i_39151, NM(103), SITE(44523)); add(t72661, Value(q2_39215)); }), S03_39158, S110_39159)) {
{
Value t_39216 = listed({({ const Value t72662[] = {i_39151, ({ Value t72663 = get(i_39151, NM(103), SITE(44524)); add(t72663, Value(q2_39215)); })}; call(G.tar4_4450, undefined, t72662, uint32_t(2)); }), ({ const Value t72664[] = {i_39151, add(({ Value t72665 = get(i_39151, NM(103), SITE(44525)); add(t72665, Value(q2_39215)); }), Value(5.0))}; call(G.tar4_4450, undefined, t72664, uint32_t(2)); })});
if (less(({ const Value t72666 = global(NM(14), SITE(44526)); ({ Arr* t72667 = array(1); spread(t72667, t_39216); const Value t72667r = invoke(t72666, NM(134), SITE(44527), t72667->a, uint32_t(t72667->n)); keep(t72667); t72667r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t72668[] = {({ Value t72669 = get(i_39151, NM(103), SITE(44528)); add(t72669, Value(q2_39215)); }), add(({ Value t72670 = get(i_39151, NM(103), SITE(44529)); add(t72670, Value(q2_39215)); }), Value(5.0)), element(t_39216, 0.0), add(element(t_39216, 0.0), Value(1.9)), G.WALK3_4441, Value(0.14), Value(5.0), element(t_39216, 1.0), add(element(t_39216, 1.0), Value(1.9))}; call(flat12_39156, undefined, t72668, uint32_t(9)); });
(void)({ const Value t72671 = L5_39150; ({ const Value t72672[] = {({ const Value t72673[] = {({ Value t72674 = get(i_39151, NM(103), SITE(44530)); add(t72674, Value(q2_39215)); }), element(t_39216, 0.0), Value(0.0)}; call(a2_39155, undefined, t72673, uint32_t(3)); }), ({ const Value t72675[] = {add(({ Value t72676 = get(i_39151, NM(103), SITE(44531)); add(t72676, Value(q2_39215)); }), Value(5.0)), element(t_39216, 1.0), Value(0.0)}; call(a2_39155, undefined, t72675, uint32_t(3)); }), ({ const Value t72677[] = {add(({ Value t72678 = get(i_39151, NM(103), SITE(44532)); add(t72678, Value(q2_39215)); }), Value(5.0)), element(t_39216, 1.0), Value(0.14)}; call(a2_39155, undefined, t72677, uint32_t(3)); }), ({ const Value t72679[] = {({ Value t72680 = get(i_39151, NM(103), SITE(44533)); add(t72680, Value(q2_39215)); }), element(t_39216, 0.0), Value(0.14)}; call(a2_39155, undefined, t72679, uint32_t(3)); }), G.KERB5_4440, Value(3.0)}; invoke(t72671, NM(1749), SITE(44534), t72672, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t72681(({ const Value t72683[] = {i_39151}; call(G.yardLamps_2012, undefined, t72683, uint32_t(1)); })); t72681.next();) { const Value t72682 = t72681.now(); needObject(t72682); Value q2_39217 = get(t72682, NM(806), SITE(44535)); Value z_39218 = get(t72682, NM(493), SITE(44536));
{
Value s2_39219 = add(get(i_39151, NM(103), SITE(44537)), q2_39217); double o_39220 = (30.0 - num(z_39218));
if (!f4543(s2_39219, S03_39158, S110_39159)) {
continue;
}
Value p_39221 = ({ const Value t72684 = sc_39149; ({ const Value t72685[] = {s2_39219, out10_39153}; invoke(t72684, NM(178), SITE(44538), t72685, uint32_t(2)); }); });
(void)({ const Value t72686 = sc_39149; ({ const Value t72687[] = {L5_39150, p_39221, at19_39152, Value(o_39220), Value(0.16), Value(7.7), Value(0.16), G.POLE3_4442, Value((-0.1))}; invoke(t72686, NM(1097), SITE(44539), t72687, uint32_t(9)); }); });
(void)({ const Value t72688 = sc_39149; ({ const Value t72689[] = {L5_39150, p_39221, at19_39152, Value((o_39220 - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_4442, Value(7.5)}; invoke(t72688, NM(1097), SITE(44540), t72689, uint32_t(9)); }); });
(void)({ const Value t72690 = sc_39149; ({ const Value t72691[] = {L5_39150, p_39221, at19_39152, Value((o_39220 - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t72690, NM(1097), SITE(44541), t72691, uint32_t(9)); }); });
(void)({ const Value t72692 = get(out10_39153, NM(197), SITE(44542)); ({ const Value t72693[] = {made(SHAPE(695), {({ const Value t72694[] = {s2_39219, Value((o_39220 - 1.7)), Value(7.36)}; call(a2_39155, undefined, t72694, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), Value(0.8), add(Value(40.0), ({ const Value t72695[] = {q2_39217}; call(G.abs9_4444, undefined, t72695, uint32_t(1)); })), ({ const Value t72696[] = {s2_39219, Value((o_39220 - 3.0)), Value(0.05)}; call(a2_39155, undefined, t72696, uint32_t(3)); })})}; invoke(t72692, NM(2), SITE(44543), t72693, uint32_t(1)); }); });
}
}
return undefined;
}
// face7 135438
Value f4559(double s0_39368, Value s1_39369, double y02_39370, double y12_39371, Value c2_39372, double k_39373, double f3_39374, double P15_39350, Value e_39364, Value L5_39329, Value a2_39338) { if (missing(f3_39374)) f3_39374 = (P15_39350 + (num(e_39364) * 0.285)); 
return (less(e_39364, Value(0.0), 0) ? ({ const Value t73057 = L5_39329; ({ const Value t73058[] = {({ const Value t73059[] = {s1_39369, Value(f3_39374), Value(y02_39370)}; call(a2_39338, undefined, t73059, uint32_t(3)); }), ({ const Value t73060[] = {Value(s0_39368), Value(f3_39374), Value(y02_39370)}; call(a2_39338, undefined, t73060, uint32_t(3)); }), ({ const Value t73061[] = {Value(s0_39368), Value(f3_39374), Value(y12_39371)}; call(a2_39338, undefined, t73061, uint32_t(3)); }), ({ const Value t73062[] = {s1_39369, Value(f3_39374), Value(y12_39371)}; call(a2_39338, undefined, t73062, uint32_t(3)); }), c2_39372, Value(k_39373)}; invoke(t73057, NM(1749), SITE(44670), t73058, uint32_t(6)); }); }) : ({ const Value t73063 = L5_39329; ({ const Value t73064[] = {({ const Value t73065[] = {Value(s0_39368), Value(f3_39374), Value(y02_39370)}; call(a2_39338, undefined, t73065, uint32_t(3)); }), ({ const Value t73066[] = {s1_39369, Value(f3_39374), Value(y02_39370)}; call(a2_39338, undefined, t73066, uint32_t(3)); }), ({ const Value t73067[] = {s1_39369, Value(f3_39374), Value(y12_39371)}; call(a2_39338, undefined, t73067, uint32_t(3)); }), ({ const Value t73068[] = {Value(s0_39368), Value(f3_39374), Value(y12_39371)}; call(a2_39338, undefined, t73068, uint32_t(3)); }), c2_39372, Value(k_39373)}; invoke(t73063, NM(1749), SITE(44671), t73064, uint32_t(6)); }); }));
}
// order 137464
Value f4596(Value l_39592) { Globals& G = *now_; 
Value g_39593 = ({ const Value t73690 = l_39592; ({ const Value t73691[] = {Value(function(w4597, "", 1, {}, 2))}; invoke(t73690, NM(70), SITE(45453), t73691, uint32_t(1)); }); });
{ double i_39597 = (num(lengthOf(g_39593, SITE(45454))) - 1.0);
for (; (i_39597 >= 0.0); (i_39597 = (i_39597 - 1.0))) {
{
Value s2_39598 = element(g_39593, i_39597);
double b_39599 = 0.0;
{ double e_39600 = (i_39597 + 1.0);
for (; ({ double t73694 = e_39600; less(Value(t73694), lengthOf(g_39593, SITE(45455)), 0); }); (e_39600 = (e_39600 + 1.0))) {
{
Value q2_39601 = element(g_39593, e_39600); Value c2_39602 = ({ const Value t73695[] = {get(s2_39598, NM(321), SITE(45456)), get(s2_39598, NM(322), SITE(45457)), get(q2_39601, NM(321), SITE(45458)), get(q2_39601, NM(322), SITE(45459))}; call(G.cross4_4505, undefined, t73695, uint32_t(4)); });
if (less(c2_39602, Value(0.2), 2)) {
continue;
}
if ((less(c2_39602, Value((0.8 * ({ Value t73696 = get(s2_39598, NM(4), SITE(45460)); Jmin(num(t73696), num(get(q2_39601, NM(4), SITE(45461)))); }))), 1) && (((equal(get(q2_39601, NM(83), SITE(45462)), TX(143)) && ({ Value t73697 = get(s2_39598, NM(140), SITE(45463)); less(t73697, Value((0.5 * num(get(q2_39601, NM(140), SITE(45464))))), 0); })) && ({ Value t73698 = get(s2_39598, NM(4), SITE(45465)); less(t73698, Value((num(get(q2_39601, NM(4), SITE(45466))) * 0.7)), 1); })) || ((equal(get(s2_39598, NM(83), SITE(45467)), TX(143)) && ({ Value t73699 = get(q2_39601, NM(140), SITE(45468)); less(t73699, Value((0.5 * num(get(s2_39598, NM(140), SITE(45469))))), 0); })) && ({ Value t73700 = get(q2_39601, NM(4), SITE(45470)); less(t73700, Value((num(get(s2_39598, NM(4), SITE(45471))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_39601, NM(83), SITE(45472)), TX(143))) {
{
(void)({ const double t73702 = ({ Value t73701 = get(s2_39598, NM(1074), SITE(45473)); Jmax(num(t73701), (num(get(q2_39601, NM(1074), SITE(45474))) * 0.8)); }); set(s2_39598, NM(1074), Value(t73702), SITE(45475)); t73702; });
(void)(b_39599 = ({ double t73705 = b_39599; Jmax(t73705, num(({ Value t73704 = get(q2_39601, NM(129), SITE(45476)); add(t73704, Value((({ Value t73703 = get(q2_39601, NM(1074), SITE(45477)); (num(t73703) - num(get(s2_39598, NM(1074), SITE(45478)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t73707 = ({ Value t73706 = get(q2_39601, NM(1074), SITE(45479)); Jmax(num(t73706), (num(get(s2_39598, NM(1074), SITE(45480))) * 0.8)); }); set(q2_39601, NM(1074), Value(t73707), SITE(45481)); t73707; });
(void)(b_39599 = ({ double t73710 = b_39599; Jmax(t73710, num(({ Value t73709 = get(q2_39601, NM(129), SITE(45482)); add(t73709, Value((({ Value t73708 = get(q2_39601, NM(1074), SITE(45483)); (num(t73708) - num(get(s2_39598, NM(1074), SITE(45484)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_39602, Value((0.45 * num(get(s2_39598, NM(4), SITE(45485))))), 1) && !(({ Value t73711 = get(q2_39601, NM(140), SITE(45486)); less(t73711, Value((0.55 * num(get(s2_39598, NM(140), SITE(45487))))), 0); }) && ({ Value t73712 = get(q2_39601, NM(4), SITE(45488)); less(t73712, Value((0.5 * num(get(s2_39598, NM(4), SITE(45489))))), 0); })))) {
(void)(b_39599 = ({ double t73714 = b_39599; Jmax(t73714, num(add(({ Value t73713 = get(q2_39601, NM(129), SITE(45490)); add(t73713, get(q2_39601, NM(1074), SITE(45491))); }), Value(0.8)))); }));
} else {
if (((({ Value t73715 = get(q2_39601, NM(4), SITE(45492)); less(t73715, Value((0.6 * num(get(s2_39598, NM(4), SITE(45493))))), 0); }) && less(c2_39602, Value((0.8 * num(get(q2_39601, NM(4), SITE(45494))))), 1)) && ({ Value t73716 = get(q2_39601, NM(140), SITE(45495)); less(t73716, Value((0.8 * num(get(s2_39598, NM(140), SITE(45496))))), 0); }))) {
(void)({ const Value t73717 = s2_39598; set(q2_39601, NM(682), t73717, SITE(45497)); t73717; });
}
}
}
} }
(void)({ const double t73718 = b_39599; set(s2_39598, NM(129), Value(t73718), SITE(45498)); t73718; });
}
} }
for (Walk t73719(g_39593); t73719.next();) { Value q2_39603 = t73719.now();
if (truthy(({ const Value t73720 = get(q2_39603, NM(682), SITE(45499)); !truthy(t73720) ? t73720 : Value(equal(get(q2_39603, NM(129), SITE(45500)), Value(0.0))); }))) {
{
(void)({ const double t73722 = ({ Value t73721 = get(q2_39603, NM(1074), SITE(45501)); Jmin(num(t73721), (less(get(q2_39603, NM(140), SITE(45503)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_39603, NM(4), SITE(45502)))) : 1.8)); }); set(q2_39603, NM(1074), Value(t73722), SITE(45504)); t73722; });
(void)({ const double t73724 = ({ Value t73723 = get(get(q2_39603, NM(682), SITE(45505)), NM(129), SITE(45506)); (num(t73723) - num(get(q2_39603, NM(1074), SITE(45507)))); }); set(q2_39603, NM(129), Value(t73724), SITE(45508)); t73724; });
}
}
}
double base11_39594 = num(({ const Value t73725 = global(NM(14), SITE(45509)); ({ Arr* t73726 = array(2); t73726->push(Value(0.0)); spread(t73726, ({ const Value t73727 = g_39593; ({ const Value t73728[] = {Value(function(w4598, "", 1, {}, 2))}; invoke(t73727, NM(16), SITE(45510), t73728, uint32_t(1)); }); })); const Value t73726r = invoke(t73725, NM(134), SITE(45511), t73726->a, uint32_t(t73726->n)); keep(t73726); t73726r; }); }));
for (Walk t73729(g_39593); t73729.next();) { Value s2_39605 = t73729.now();
(void)({ const Value t73730 = s2_39605; const Value t73732 = get(t73730, NM(129), SITE(45512)); const double t73733 = (num(t73732) - base11_39594); set(t73730, NM(129), Value(t73733), SITE(45513)); t73733; });
}

for (Walk t73734(l_39592); t73734.next();) { Value s2_39609 = t73734.now();
if (equal(get(s2_39609, NM(1869), SITE(45514)), TX(2612))) {
(void)f4599(s2_39609);
}
}
for (Walk t73735(l_39592); t73735.next();) { Value s2_39610 = t73735.now();
if (equal(get(s2_39610, NM(1869), SITE(45515)), TX(2611))) {
{
Value u_39611 = ({ const Value t73736 = g_39593; ({ const Value t73737[] = {Value(function(w4600, "", 1, {s2_39610}, 2))}; invoke(t73736, NM(208), SITE(45516), t73737, uint32_t(1)); }); });
(void)({ const double t73738 = (truthy(u_39611) ? (num(get(u_39611, NM(129), SITE(45517))) - 0.5) : 0.0); set(s2_39610, NM(129), Value(t73738), SITE(45518)); t73738; });
}
}
}
return undefined;
}
// skin4 137759
Value f4656(Value p_39866, Value b_39867, Value n3_39868, Value c2_39869, Value U2_39667, Box* over25_39695, Value s2_39677, Value f3_39655, Value V5_39659, Box* at19_39683) { Globals& G = *now_; 
Value l_39870 = ({ const Value t74187[] = {p_39866}; call(G.pieces2_4516, undefined, t74187, uint32_t(1)); }); Value gone2_39871 = Value(array());
for (Walk t74188(f4655(b_39867, over25_39695, s2_39677, f3_39655)); t74188.next();) { Value q2_39873 = t74188.now();
{
const Value t74190 = listOf(({ const Value t74189[] = {l_39870, q2_39873}; call(G.without3_4515, undefined, t74189, uint32_t(2)); })); Value a2_39874 = element(t74190, 0.0); Value g_39875 = element(t74190, 1.0);
(void)(l_39870 = a2_39874);
(void)({ const Value t74191 = gone2_39871; ({ Arr* t74192 = array(1); spread(t74192, g_39875); const Value t74192r = invoke(t74191, NM(2), SITE(45870), t74192->a, uint32_t(t74192->n)); keep(t74192); t74192r; }); });
}
}
Value z_39872 = Value(function(w4657, "z", 1, {b_39867}, 2));
for (Walk t74193(l_39870); t74193.next();) { Value q2_39877 = t74193.now();
(void)({ Value t74196 = ({ const Value t74194 = q2_39877; ({ const Value t74195[] = {z_39872}; invoke(t74194, NM(16), SITE(45871), t74195, uint32_t(1)); }); }); f4654(t74196, G.SKIN7_4523, c2_39869, n3_39868, U2_39667, undefined, V5_39659, at19_39683); });
}
for (Walk t74197(gone2_39871); t74197.next();) { Value q2_39878 = t74197.now();
(void)({ Value t74200 = ({ const Value t74198 = q2_39878; ({ const Value t74199[] = {z_39872}; invoke(t74198, NM(16), SITE(45872), t74199, uint32_t(1)); }); }); f4654(t74200, G.PLAIN6_4526, c2_39869, n3_39868, undefined, undefined, V5_39659, at19_39683); });
}
return undefined;
}
// at 138281
Value w4735(const Call& c) { (void)c;   const double y02_40336 = num(c.fn->held_()[0]); const Value X_40288 = c.fn->held_()[1]; const Value ex_40294 = c.fn->held_()[2]; const Value eb_40295 = c.fn->held_()[3]; const Value Z7_40289 = c.fn->held_()[4];  Value x_40337 = c[0]; Value y_40338 = c[1]; Value b_40339 = c[2]; 
Value q3_40340 = f4732(x_40337, b_40339, X_40288, ex_40294, eb_40295, Z7_40289);
return listed({element(q3_40340, 0.0), add(Value(y02_40336), y_40338), element(q3_40340, 1.0)});
}
// rise 138317
Value f4745(Value x_40400, Value lots_40383, Value drawn2_40375, Value ground8_40374, Value off3_40373, Value sg_40377, Value M7_40378, Value cols3_40379, Value sc_40369, Value out10_40371) { 
(void)(x_40400 = Value((Jround((num(x_40400) * 2.0)) / 2.0)));
Value v_40401 = ({ const Value t74878 = lots_40383; ({ const Value t74879[] = {x_40400}; invoke(t74878, NM(75), SITE(46438), t74879, uint32_t(1)); }); });
if (({ Value t74880 = v_40401; equal(t74880, ({ 0.0; undefined; })); })) {
{
Value a2_40402 = f4744(x_40400, 0.0, ground8_40374, off3_40373, sg_40377, M7_40378, cols3_40379, sc_40369, out10_40371);
(void)({ const Value t74881 = lots_40383; ({ const Value t74882[] = {x_40400, (v_40401 = listed({Value((num(a2_40402) - num(({ const Value t74883[] = {x_40400}; call(drawn2_40375, undefined, t74883, uint32_t(1)); })))), Value(std::fabs(({ Value t74884 = f4744(add(x_40400, Value(5.0)), 0.0, ground8_40374, off3_40373, sg_40377, M7_40378, cols3_40379, sc_40369, out10_40371); (num(t74884) - num(f4744(Value((num(x_40400) - 5.0)), 0.0, ground8_40374, off3_40373, sg_40377, M7_40378, cols3_40379, sc_40369, out10_40371))); })))}))}; invoke(t74881, NM(76), SITE(46439), t74882, uint32_t(2)); }); });
}
}
return v_40401;
}
// function 139662
Value w4836(const Call& c) { (void)c;   const Value y_40935 = c.fn->held_()[0]; const Value s2_40920 = c.fn->held_()[1]; const Value out10_40878 = c.fn->held_()[2]; const Value cache2_40883 = c.fn->held_()[3]; const Value sc_40876 = c.fn->held_()[4]; const Value S03_40880 = c.fn->held_()[5];  Value v_40937 = c[0]; 
return ({ Value t76213 = element(v_40937, 0.0); Value t76214 = f4834(element(v_40937, 2.0), s2_40920); f4848(t76213, t76214, add(element(v_40937, 1.0), y_40935), out10_40878, cache2_40883, sc_40876, S03_40880); });
}
// O2 140524
double f4953(Value p_41771) { 
return ((-num(get(p_41771, NM(1784), SITE(48106)))) - 3.2);
}
// spot7 140647
Value f4983(double X_41947, Value z_41948, Value side8_41949, Value sc_41897, Value out10_41901) { 
Value p_41950 = ({ const Value t77610 = sc_41897; ({ const Value t77611[] = {Value(X_41947), out10_41901}; invoke(t77610, NM(178), SITE(48238), t77611, uint32_t(2)); }); }); double o_41951 = (less(side8_41949, Value(0.0), 0) ? (num(z_41948) - 30.0) : (num(add(get(p_41950, NM(1785), SITE(48239)), z_41948)) - 47.5));
return made(SHAPE(739), {p_41950, Value(o_41951), ({ const Value t77612 = sc_41897; ({ const Value t77613[] = {p_41950, side8_41949, Value(o_41951), Value(X_41947)}; invoke(t77612, NM(1264), SITE(48240), t77613, uint32_t(4)); }); }), Value(function(w4984, "e", 1, {p_41950, side8_41949, Value(o_41951), out10_41901}, 2))});
}
// function 144949
Value w5231(const Call& c) { (void)c;   const Value h5_43401 = c.fn->held_()[0];  Value q2_43403 = c[0]; 
return Value(equal(element(q2_43403, 0.0), h5_43401));
}
// function 154492
Value w5381(const Call& c) { (void)c;     Value v_44517 = c[0]; 
return Value(((num(v_44517) * 0.98) + 6.0));
}
// lines4 155614
Value w5386(const Call& c) { Globals& G = *now_; (void)c;     Value lists_44534 = restArgs(c, 0); 
for (Walk t81941(({ const Value t81942 = lists_44534; invoke(t81942, NM(212), SITE(50882), nullptr, uint32_t(0)); })); t81941.next();) { Value c2_44535 = t81941.now();
for (Walk t81943(listed({get(c2_44535, NM(735), SITE(50883)), get(c2_44535, NM(1266), SITE(50884))})); t81943.next();) { Value v_44536 = t81943.now();
if (truthy(v_44536)) {
(void)({ const Value t81952 = ({ const Value t81951 = ({ Value t81944 = G.LINES5_5120; element(t81944, get(c2_44535, NM(495), SITE(50885))); }); truthy(t81951) ? t81951 : ({ Value t81946; t81946 = ({ const Value t81949 = ({ const Value t81947 = get(v_44536, NM(1993), SITE(50886)); if (t81947.none()) goto L81945; ({ const Value t81948[] = {regex(TX(2792), "g"), TX(2793)}; invoke(t81947, NM(1654), SITE(50887), t81948, uint32_t(2)); }); }); ({ const Value t81950[] = {regex(TX(2794), "g"), TX(2795)}; invoke(t81949, NM(1654), SITE(50888), t81950, uint32_t(2)); }); }); L81945: t81946; }); }); set(v_44536, NM(1993), t81952, SITE(50889)); t81952; });
}
}
}
return undefined;
}
// function 155644
Value w5394(const Call& c) { (void)c;   const Value fun_44553 = c.fn->held_()[0];  Value c2_44558 = c[0]; 
return Value(!f5393(c2_44558));
}
// function 156216
Value w5413(const Call& c) { (void)c;   const double top3_44631 = num(c.fn->held_()[0]);  Value own9_44644 = c[0]; 
return Value(function(w5414, "", 2, {own9_44644, Value(top3_44631)}, 2));
}
// function 170894
Value w5644(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS3_45479 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_45852 = c[0]; Value x_45853 = c[1]; 
return ({ Value t84617 = add(n3_45852, get(x_45853, NM(743), SITE(53268))); add(t84617, Value(({ double t84616 = ({ Value t84615 = get(x_45853, NM(2173), SITE(53269)); (num(t84615) * G.HOURS3_5659); }); (t84616 * num(get(get(HANDS3_45479->v, NM(2192), SITE(53270)), NM(1715), SITE(53271)))); }))); });
}
// home 172441
Value w5740(const Call& c) { Globals& G = *now_; (void)c;   const Value note2_46043 = c.fn->held_()[0]; const Value money2_46047 = c.fn->held_()[1];  Value s2_46185 = c[0]; 
Value e_46186 = get(s2_46185, NM(2240), SITE(53974));
if (equal(get(e_46186, NM(1912), SITE(53975)), TX(2396))) {
{
(void)({ const Value t85304[] = {s2_46185, glue({TX(3321), get(e_46186, NM(91), SITE(53976)), TX(3322), ({ const Value t85305[] = {get(e_46186, NM(2234), SITE(53977))}; call(money2_46047, undefined, t85305, uint32_t(1)); }), TX(3323), get(({ Value t85306 = G.CIRCLES_5686; element(t85306, get(e_46186, NM(104), SITE(53978))); }), NM(91), SITE(53979)), TX(2883)})}; call(note2_46043, undefined, t85304, uint32_t(2)); });
(void)({ const Value t85307 = null; set(get(s2_46185, NM(2075), SITE(53980)), NM(219), t85307, SITE(53981)); t85307; });
}
}
(void)({ const Value t85308 = null; set(s2_46185, NM(2240), t85308, SITE(53982)); t85308; });
return undefined;
}
// done 172487
Value w5754(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46054 = c.fn->held_()[0]; const Value D11_46038 = c.fn->held_()[1]; const Value cap5_46058 = c.fn->held_()[2];  Value s2_46217 = c[0]; 
Value e_46218 = get(s2_46217, NM(2240), SITE(54066)); Value c2_46219 = ({ const Value t85402[] = {s2_46217, get(e_46218, NM(2237), SITE(54067))}; call(own9_46054, undefined, t85402, uint32_t(2)); }); Value C7_46220 = ({ Value t85403 = G.CIRCLES_5686; element(t85403, get(e_46218, NM(104), SITE(54068))); }); Value r4_46221 = get(e_46218, NM(1312), SITE(54069));
return made(SHAPE(900), {TX(3337), ({ const Value t85404[] = {get(e_46218, NM(80), SITE(54070))}; call(G.courseIn_5701, undefined, t85404, uint32_t(1)); }), C7_46220, get(e_46218, NM(104), SITE(54071)), get(e_46218, NM(495), SITE(54072)), (truthy(c2_46219) ? ({ const Value t85405 = D11_46038; ({ const Value t85406[] = {c2_46219}; invoke(t85405, NM(2172), SITE(54073), t85406, uint32_t(1)); }); }) : Value(0.0)), r4_46221, get(e_46218, NM(2239), SITE(54074)), Value(!!truthy(get(e_46218, NM(2137), SITE(54075)))), (truthy(get(r4_46221, NM(2256), SITE(54080))) ? TX(3338) : (truthy(get(r4_46221, NM(143), SITE(54079))) ? TX(3339) : (equal(get(r4_46221, NM(1136), SITE(54078)), Value(1.0)) ? TX(2881) : glue({({ const Value t85407[] = {({ const Value t85409 = ({ Value t85408 = G.NTH2_5685; element(t85408, get(r4_46221, NM(1136), SITE(54076))); }); truthy(t85409) ? t85409 : TX(3307); })}; call(cap5_46058, undefined, t85407, uint32_t(1)); }), TX(2937), get(r4_46221, NM(267), SITE(54077))})))), get(e_46218, NM(91), SITE(54081)), (truthy(get(r4_46221, NM(2256), SITE(54089))) ? get(C7_46220, NM(143), SITE(54082)) : (truthy(get(r4_46221, NM(143), SITE(54088))) ? TX(3340) : (equal(get(r4_46221, NM(1136), SITE(54087)), Value(1.0)) ? get(C7_46220, NM(154), SITE(54083)) : (truthy(get(r4_46221, NM(2254), SITE(54086))) ? get(C7_46220, NM(2150), SITE(54084)) : get(C7_46220, NM(1286), SITE(54085)))))), get(e_46218, NM(1913), SITE(54090)), ({ const Value t85410 = get(e_46218, NM(2250), SITE(54091)); truthy(t85410) ? t85410 : TX(2); }), ({ const Value t85411 = get(e_46218, NM(1441), SITE(54092)); truthy(t85411) ? t85411 : null; }), listed({made(SHAPE(845), {TX(2), listed({({ const Value t85412 = D11_46038; ({ const Value t85413[] = {TX(3341), listed({TX(3335)}), made(SHAPE(901), {Value(true)})}; invoke(t85412, NM(1252), SITE(54093), t85413, uint32_t(3)); }); })})})})});
}
// function 172594
Value w5759(const Call& c) { (void)c;     Value d_46228 = c[0]; 
return get(d_46228, NM(2022), SITE(54162));
}
// R6 172928
Value f5778(bool win3_46322, Value why_46323, double margin_46324) { Globals& G = *now_; if (missing(margin_46324)) margin_46324 = 0.0; 
return made(SHAPE(915), {Value(win3_46322), why_46323, Value((truthy(margin_46324) ? Jmax(0.001, num(({ const Value t85727[] = {Value(std::fabs(margin_46324))}; call(G.r3_5707, undefined, t85727, uint32_t(1)); }))) : 0.0))});
}
// function 173077
Value w5794(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46369 = c.fn->held_()[0];  Value id2_46380 = c[0]; 
return Value(({ Value t85890 = get(element(get(s2_46369, NM(2166), SITE(54449)), id2_46380), NM(143), SITE(54450)); less(t85890, ({ const Value t85889[] = {s2_46369}; call(G.stamp2_5823, undefined, t85889, uint32_t(1)); }), 2); }));
}
// settle3 174771
Value f5910(Value s0_46766, Value result_46767) { 
Value s2_46768 = ({ const Value t87318[] = {s0_46766}; call(global(NM(2188), SITE(55844)), undefined, t87318, uint32_t(1)); });
(void)f5911(s2_46768, result_46767);
return s2_46768;
}
// upgrade 175428
Value f5960(Value s2_46975) { Globals& G = *now_; 
if (({ Value t88380 = ({ Value t88378; t88378 = ({ const Value t88379 = s2_46975; if (t88379.none()) goto L88377; get(t88379, NM(296), SITE(56948)); }); L88377: t88378; }); equal(t88380, Value(G.VERSION_5702)); })) {
return s2_46975;
}
if (!equal(({ Value t88382; t88382 = ({ const Value t88383 = s2_46975; if (t88383.none()) goto L88381; get(t88383, NM(296), SITE(56949)); }); L88381: t88382; }), Value(1.0))) {
return null;
}
(void)(s2_46975 = ({ const Value t88384[] = {s2_46975}; call(global(NM(2188), SITE(56950)), undefined, t88384, uint32_t(1)); }));
(void)({ const double t88385 = 2.0; set(s2_46975, NM(296), Value(t88385), SITE(56951)); t88385; });
(void)({ Value t88387 = s2_46975; ({ const Value t88386 = Value(array()); set(t88387, NM(695), t88386, SITE(56952)); t88386; }); });
(void)({ const Value t88389 = s2_46975; Value t88388 = get(t88389, NM(1571), SITE(56953)); if (!truthy(t88388)) { t88388 = TX(49); set(t88389, NM(1571), t88388, SITE(56954)); } t88388; });
Value car3_46976 = Value(function(w5961, "car3", 1, {}, 2));
(void)({ const Value t88390 = get(s2_46975, NM(1508), SITE(56955)); ({ const Value t88391[] = {car3_46976}; invoke(t88390, NM(21), SITE(56956), t88391, uint32_t(1)); }); });
(void)({ const Value t88392 = get(s2_46975, NM(1310), SITE(56957)); ({ const Value t88393[] = {Value(function(w5962, "", 1, {car3_46976}, 2))}; invoke(t88392, NM(21), SITE(56958), t88393, uint32_t(1)); }); });
return s2_46975;
}
// function 176638
Value w6062(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47302 = c[0]; 
return ({ const Value t89271[] = {p3_47302, Value(5.0)}; call(G.lying_2414, undefined, t89271, uint32_t(2)); });
}
// lift3 177090
Value f6087(Value p_47385, Value G22_47386, Value up6_47387, Value near15_47388) { Globals& G = *now_; 
double top3_47389 = Jmax(0.06, (num(add(up6_47387, get(G22_47386, NM(796), SITE(57724)))) - 0.13)); double a2_47390 = (truthy(near15_47388) ? 0.0 : 0.05); Value c2_47391 = (truthy(near15_47388) ? TX(4198) : TX(421)); double y_47392 = (truthy(near15_47388) ? 0.0 : 0.02);
(void)({ const Value t89458 = p_47385; ({ const Value t89459[] = {Value((num(get(G22_47386, NM(186), SITE(57725))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1840), Value(1.0)}; invoke(t89458, NM(61), SITE(57726), t89459, uint32_t(6)); }); });
if (less(up6_47387, Value(0.02), 1)) {
(void)({ const Value t89460 = p_47385; ({ const Value t89461[] = {Value(((num(get(G22_47386, NM(186), SITE(57727))) - 0.065) + a2_47390)), Value(y_47392), Value(0.13), Value((top3_47389 - 0.05)), ({ const Value t89462 = p_47385; ({ const Value t89463[] = {Value((num(get(G22_47386, NM(186), SITE(57728))) - 0.065)), Value(0.0), add(get(G22_47386, NM(186), SITE(57729)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near15_47388) ? TX(4199) : TX(4200))}), listed({Value(0.35), (truthy(near15_47388) ? TX(4201) : TX(4202))}), listed({Value(1.0), (truthy(near15_47388) ? TX(4203) : TX(23))})}; invoke(t89462, NM(127), SITE(57730), t89463, uint32_t(7)); }); })}; invoke(t89460, NM(61), SITE(57731), t89461, uint32_t(5)); }); });
}
if (less(up6_47387, Value(0.3), 1)) {
(void)({ const Value t89464 = p_47385; ({ const Value t89465[] = {TX(4204), get(G22_47386, NM(186), SITE(57732)), Value((top3_47389 - 0.03)), Value(0.05), TX(376), TX(11), Value(600.0)}; invoke(t89464, NM(174), SITE(57733), t89465, uint32_t(7)); }); });
}
const Value t89468 = listOf(listed({Value(({ Value t89466 = get(G22_47386, NM(186), SITE(57734)); (num(t89466) - Jmin(0.92, (num(get(G22_47386, NM(435), SITE(57735))) * 0.33))); })), ({ Value t89467 = get(G22_47386, NM(186), SITE(57736)); add(t89467, Value(Jmin(0.92, (num(get(G22_47386, NM(435), SITE(57737))) * 0.33)))); })})); Value s2_47393 = element(t89468, 0.0); Value e_47394 = element(t89468, 1.0);
(void)({ const Value t89469 = p_47385; ({ const Value t89470[] = {Value((num(s2_47393) - 0.05)), Value((top3_47389 - 0.075)), Value(((num(e_47394) - num(s2_47393)) + 0.1)), Value(0.085), (truthy(near15_47388) ? TX(4205) : TX(4206)), Value(1.0), Value(0.015)}; invoke(t89469, NM(61), SITE(57738), t89470, uint32_t(7)); }); });
if (less(up6_47387, Value(0.02), 1)) {
for (Walk t89471(listed({s2_47393, e_47394})); t89471.next();) { Value q2_47395 = t89471.now();
{
(void)({ const Value t89472 = p_47385; ({ const Value t89473[] = {Value((num(q2_47395) - 0.035)), Value(top3_47389), Value(0.07), Value(Jmax(0.02, ((num(add(up6_47387, get(G22_47386, NM(796), SITE(57739)))) - top3_47389) - 0.02))), TX(1840)}; invoke(t89472, NM(61), SITE(57740), t89473, uint32_t(5)); }); });
(void)({ const Value t89474 = p_47385; ({ const Value t89475[] = {Value((num(q2_47395) - 0.06)), Value((num(add(up6_47387, get(G22_47386, NM(796), SITE(57741)))) - 0.035)), Value(0.12), Value(0.035), TX(672), Value(1.0), Value(0.01)}; invoke(t89474, NM(61), SITE(57742), t89475, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t89477 = ({ const Value t89476 = near15_47388; !truthy(t89476) ? t89476 : Value(equal(get(G22_47386, NM(83), SITE(57743)), TX(772))); }); !truthy(t89477) ? t89477 : Value(less(up6_47387, Value(0.02), 1)); }))) {
for (Walk t89478(listed({listed({Value((num(get(get(G22_47386, NM(149), SITE(57744)), NM(7), SITE(57745))) - 0.2)), Value((num(get(G22_47386, NM(227), SITE(57746))) * 0.6)), e_47394}), listed({add(get(get(G22_47386, NM(158), SITE(57747)), NM(7), SITE(57748)), Value(0.2)), Value((num(get(G22_47386, NM(227), SITE(57749))) * 0.56)), s2_47393})})); t89478.next();) { const Value t89479 = listOf(t89478.now()); Value a3_47396 = element(t89479, 0.0); Value b_47397 = element(t89479, 1.0); Value q2_47398 = element(t89479, 2.0);
{
Value y2_47399 = add(up6_47387, b_47397); double m3_47400 = 0.42; Value X_47401 = ({ const Value t89480[] = {a3_47396, q2_47398, Value(m3_47400)}; call(G.mix17_6010, undefined, t89480, uint32_t(3)); }); Value Y_47402 = ({ const Value t89481[] = {y2_47399, Value((top3_47389 - 0.02)), Value(m3_47400)}; call(G.mix17_6010, undefined, t89481, uint32_t(3)); }); double r4_47403 = ({ double t89482 = ((top3_47389 - 0.02) - num(y2_47399)); std::atan2(t89482, (num(q2_47398) - num(a3_47396))); });
(void)({ const Value t89483 = p_47385; ({ const Value t89484[] = {listed({listed({a3_47396, y2_47399}), listed({q2_47398, Value((top3_47389 - 0.02))})}), TX(4207), Value(0.036)}; invoke(t89483, NM(117), SITE(57750), t89484, uint32_t(3)); }); });
(void)({ const Value t89485 = p_47385; ({ const Value t89486[] = {listed({listed({a3_47396, y2_47399}), listed({q2_47398, Value((top3_47389 - 0.02))})}), TX(4208), Value(0.024)}; invoke(t89485, NM(117), SITE(57751), t89486, uint32_t(3)); }); });
(void)({ const Value t89487 = p_47385; ({ const Value t89488[] = {X_47401, Y_47402, Value(function(w6088, "", 1, {}, 2)), Value(r4_47403)}; invoke(t89487, NM(664), SITE(57752), t89488, uint32_t(4)); }); });
(void)({ const Value t89489 = p_47385; ({ const Value t89490[] = {a3_47396, y2_47399, Value(0.014), TX(1864), Value(0.7)}; invoke(t89489, NM(171), SITE(57753), t89490, uint32_t(5)); }); });
(void)({ const Value t89491 = p_47385; ({ const Value t89492[] = {q2_47398, Value((top3_47389 - 0.02)), Value(0.014), TX(1864), Value(0.7)}; invoke(t89491, NM(171), SITE(57754), t89492, uint32_t(5)); }); });
}
}
}
return undefined;
}
// onStand 177200
Value f6105(Value p_47455, Value u_47456) { 
(void)({ const Value t89595 = p_47455; ({ const Value t89596[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t89595, NM(239), SITE(57836), t89596, uint32_t(3)); }); });
(void)({ const Value t89597 = p_47455; ({ const Value t89598[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1840), Value(0.05)}; invoke(t89597, NM(570), SITE(57837), t89598, uint32_t(3)); }); });
(void)({ const Value t89599 = p_47455; ({ const Value t89600[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1840), Value(0.055)}; invoke(t89599, NM(570), SITE(57838), t89600, uint32_t(3)); }); });
for (Walk t89601(listed({Value(0.02), Value(0.94)})); t89601.next();) { Value q2_47457 = t89601.now();
(void)({ const Value t89602 = p_47455; ({ const Value t89603[] = {q2_47457, Value(0.035), Value(0.035), TX(672)}; invoke(t89602, NM(171), SITE(57839), t89603, uint32_t(4)); }); });
}
(void)({ const Value t89604 = p_47455; ({ const Value t89605[] = {Value(0.42), Value(0.62), Value(function(w6106, "", 1, {u_47456}, 2))}; invoke(t89604, NM(664), SITE(57840), t89605, uint32_t(3)); }); });
return undefined;
}
// function 177561
Value w6135(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47572 = c[0]; 
return ({ const Value t89810[] = {p2_47572, made(SHAPE(1006), {Value(1.0)})}; call(G.silencer_2429, undefined, t89810, uint32_t(2)); });
}
// put7 178709
Value f6223(Value id_47897, double x_47898, double y_47899, Value on14_47900, Value more8_47901, Value W9_47894) { if (missing(more8_47901)) more8_47901 = Value(object()); 
return ({ const Value t90552 = W9_47894; ({ const Value t90553[] = {({ Obj* t90554 = object(7); t90554->put(NM(80), id_47897); t90554->put(NM(7), Value(x_47898)); t90554->put(NM(8), Value(y_47899)); t90554->put(NM(4), element(get(more8_47901, NM(111), SITE(58344)), 0.0)); t90554->put(NM(140), element(get(more8_47901, NM(111), SITE(58345)), 1.0)); t90554->put(NM(220), on14_47900); copyInto(t90554, more8_47901); Value{t90554}; })}; invoke(t90552, NM(2), SITE(58346), t90553, uint32_t(1)); }); });
}
// function 178759
Value w6227(const Call& c) { (void)c;   const double L5_47920 = num(c.fn->held_()[0]); const Value dim15_47917 = c.fn->held_()[1]; const bool sn_47921 = truthy(c.fn->held_()[2]); const Value d_47916 = c.fn->held_()[3]; const Value R6_47914 = c.fn->held_()[4]; const Value hz_47922 = c.fn->held_()[5];  Value p2_47932 = c[0]; 
Value roofs_47933 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4410)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4411)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4412)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4410)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4411)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4412)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4410)})});
for (Walk t90667(roofs_47933); t90667.next();) { const Value t90668 = listOf(t90667.now()); Value a2_47935 = element(t90668, 0.0); Value b_47936 = element(t90668, 1.0); Value z_47937 = element(t90668, 2.0); Value c2_47938 = element(t90668, 3.0);
if (less(a2_47935, Value(L5_47920), 0)) {
{
(void)({ const Value t90669 = p2_47932; ({ const Value t90670[] = {a2_47935, Value(0.0), b_47936, Value((num(z_47937) * 0.62)), ({ const Value t90671[] = {c2_47938}; call(dim15_47917, undefined, t90671, uint32_t(1)); }), Value(0.0)}; invoke(t90669, NM(61), SITE(58429), t90670, uint32_t(6)); }); });
(void)({ const Value t90672 = p2_47932; ({ const Value t90673[] = {listed({listed({Value((num(a2_47935) - 0.1)), Value((num(z_47937) * 0.62))}), listed({add(a2_47935, Value((num(b_47936) * 0.5))), z_47937}), listed({add(add(a2_47935, b_47936), Value(0.1)), Value((num(z_47937) * 0.62))})}), ({ const Value t90674[] = {(sn_47921 ? TX(4413) : TX(4414))}; call(dim15_47917, undefined, t90674, uint32_t(1)); }), Value(0.0)}; invoke(t90672, NM(124), SITE(58430), t90673, uint32_t(3)); }); });
{ double n3_47939 = 0.0;
for (; (n3_47939 < 2.0); (n3_47939 = (n3_47939 + 1.0))) {
(void)({ const Value t90676 = p2_47932; ({ const Value t90677[] = {({ Value t90679 = add(a2_47935, Value(0.2)); add(t90679, Value(({ double t90678 = n3_47939; (t90678 * (num(b_47936) - 0.65)); }))); }), Value((num(z_47937) * 0.3)), Value(0.22), Value(0.26), ((less(d_47916, Value(0.5), 0) && less(call(R6_47914, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(4084) : ({ const Value t90680[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_47917, undefined, t90680, uint32_t(1)); })), Value(0.0)}; invoke(t90676, NM(61), SITE(58431), t90677, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_47934 = (equal(hz_47922, TX(4371)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_47922, TX(4372)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_47922, TX(4369)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_47940 = 0.0;
for (; (a2_47940 < L5_47920); (void)(a2_47940 = (a2_47940 + 0.16))) {
{
double y_47941 = ({ double t90682 = (0.88 + (0.05 * std::sin((a2_47940 * 9.0)))); (t90682 + (0.04 * num(call(R6_47914, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t90683 = p2_47932; ({ const Value t90684[] = {Value(a2_47940), Value((y_47941 - 0.1)), Value(0.14), ({ const Value t90685[] = {({ const Value t90686 = leaf4_47934; ({ const Value t90687[] = {Value(function(w6228, "", 1, {R6_47914}, 2))}; invoke(t90686, NM(16), SITE(58432), t90687, uint32_t(1)); }); })}; call(dim15_47917, undefined, t90685, uint32_t(1)); }), Value(0.0)}; invoke(t90683, NM(171), SITE(58433), t90684, uint32_t(5)); }); });
}
} }
(void)({ const Value t90688 = p2_47932; ({ const Value t90689[] = {Value(0.0), Value(0.0), Value(L5_47920), Value(0.82), ({ const Value t90690[] = {({ const Value t90691 = leaf4_47934; ({ const Value t90692[] = {Value(function(w6229, "", 1, {}, 2))}; invoke(t90691, NM(16), SITE(58434), t90692, uint32_t(1)); }); })}; call(dim15_47917, undefined, t90690, uint32_t(1)); }), Value(0.0)}; invoke(t90688, NM(61), SITE(58435), t90689, uint32_t(6)); }); });
{ double n3_47944 = 0.0;
for (; (n3_47944 < (L5_47920 * 12.0)); (n3_47944 = (n3_47944 + 1.0))) {
(void)({ const Value t90694 = p2_47932; ({ const Value t90695[] = {Value((num(call(R6_47914, undefined, nullptr, uint32_t(0))) * L5_47920)), Value((0.1 + (num(call(R6_47914, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R6_47914, undefined, nullptr, uint32_t(0)))))), ({ const Value t90696[] = {({ const Value t90697 = leaf4_47934; ({ const Value t90698[] = {Value(function(w6230, "", 1, {R6_47914}, 2))}; invoke(t90697, NM(16), SITE(58436), t90698, uint32_t(1)); }); })}; call(dim15_47917, undefined, t90696, uint32_t(1)); }), Value(0.0)}; invoke(t90694, NM(171), SITE(58437), t90695, uint32_t(5)); }); });
} }
if (sn_47921) {
{ double a2_47946 = 0.0;
for (; (a2_47946 < L5_47920); (void)(a2_47946 = (a2_47946 + 0.16))) {
(void)({ const Value t90700 = p2_47932; ({ const Value t90701[] = {Value(a2_47946), Value((0.86 + (0.05 * std::sin((a2_47946 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t90702[] = {TX(4380)}; call(dim15_47917, undefined, t90702, uint32_t(1)); }), Value(0.0)}; invoke(t90700, NM(549), SITE(58438), t90701, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 178771
Value w6229(const Call& c) { (void)c;     Value q2_47943 = c[0]; 
return Value((num(q2_47943) * 0.8));
}
// function 179730
Value w6317(const Call& c) { (void)c;   const Value s2_48066 = c.fn->held_()[0];  Value p2_48173 = c[0]; 
(void)({ const Value t91642 = p2_48173; ({ const Value t91643[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t91642, NM(239), SITE(58907), t91643, uint32_t(3)); }); });
(void)({ const Value t91646 = listed({listed({TX(4606), Value(0.0), Value(0.0)}), listed({TX(4607), Value(0.02), Value(0.28)}), listed({({ Value t91645 = listed({TX(4608), TX(4609), TX(4610), TX(4611)}); element(t91645, Jmod(num(({ const Value t91644 = get(s2_48066, NM(2448), SITE(58908)); truthy(t91644) ? t91644 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t91647[] = {Value(function(w6318, "", 1, {p2_48173}, 2))}; invoke(t91646, NM(21), SITE(58909), t91647, uint32_t(1)); }); });
return undefined;
}
// function 179732
Value w6319(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_48174 = c.fn->held_()[0];  Value p3_48177 = c[0]; 
return ({ const Value t91651[] = {p3_48177, q2_48174}; call(G.box9_2451, undefined, t91651, uint32_t(2)); });
}
// fx 181277
Value w6517(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_48750 = c.fn->held_()[0]; const Value G22_48738 = c.fn->held_()[1]; const Value t_48749 = c.fn->held_()[2];  Value x_48759 = c[0]; Value V5_48760 = c[1]; 
if (truthy(run9_48750)) {
(void)({ const Value t92864[] = {x_48759, V5_48760, G22_48738, Value(19.0), t_48749, Value(9.0), (less(t_48749, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_6211, undefined, t92864, uint32_t(8)); });
}
return undefined;
}
// function 181408
Value w6538(const Call& c) { (void)c;   const Value X_48875 = c.fn->held_()[0]; const double py2_48876 = num(c.fn->held_()[1]); const Value hot3_48874 = c.fn->held_()[2]; const Value G22_48851 = c.fn->held_()[3];  Value p_48881 = c[0]; 
return f6540(p_48881, X_48875, py2_48876, hot3_48874, G22_48851);
}
// function 181840
Value w6631(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_49236 = c.fn->held_()[0]; const double u_49238 = num(c.fn->held_()[1]);  Value q2_49239 = c[0]; Value i_49240 = c[1]; 
return ({ const Value t93706[] = {element(all6_49236, i_49240), q2_49239, Value(u_49238)}; call(G.mix26_6249, undefined, t93706, uint32_t(3)); });
}
// filmOf3 184650
Value f6752(Value a2_49755, Value s2_49756, Value n3_49757, Value coat3_49758, Value classes_49759, Value show4_49760, Value homeOf2_49761) { Globals& G = *now_; 
Value w_49762 = made(SHAPE(1186), {get(n3_49757, NM(2121), SITE(60811)), ({ double t94589 = ((num(get(n3_49757, NM(678), SITE(60812))) - 1.0) * 20.0); add(Value(t94589), get(n3_49757, NM(2121), SITE(60813))); })});
if ((equal(({ Value t94591; t94591 = ({ const Value t94592 = show4_49760; if (t94592.none()) goto L94590; get(t94592, NM(2190), SITE(60814)); }); L94590: t94591; }), TX(3019)) && !equal(a2_49755, TX(3096)))) {
{
Value c2_49764 = ({ const Value t94593 = get(n3_49757, NM(1508), SITE(60815)); ({ const Value t94594[] = {Value(function(w6753, "", 1, {show4_49760}, 2))}; invoke(t94593, NM(208), SITE(60816), t94594, uint32_t(1)); }); }); Value b_49765 = ({ const Value t94595 = get(s2_49756, NM(1508), SITE(60817)); ({ const Value t94596[] = {Value(function(w6754, "", 1, {c2_49764}, 2))}; invoke(t94595, NM(208), SITE(60818), t94596, uint32_t(1)); }); });
if (truthy(({ const Value t94600 = ({ const Value t94599 = ({ const Value t94597 = c2_49764; !truthy(t94597) ? t94597 : b_49765; }); !truthy(t94599) ? t94599 : Value(({ Value t94598 = get(b_49765, NM(495), SITE(60819)); !equal(t94598, get(c2_49764, NM(495), SITE(60820))); })); }); !truthy(t94600) ? t94600 : Value(less(get(c2_49764, NM(495), SITE(60821)), Value(0.0), 0)); }))) {
return made(SHAPE(1094), {TX(3026), ({ Obj* t94601 = object(8); copyInto(t94601, w_49762); t94601->put(NM(495), get(c2_49764, NM(495), SITE(60822))); t94601->put(NM(1223), ({ const Value t94602[] = {c2_49764}; call(coat3_49758, undefined, t94602, uint32_t(1)); })); t94601->put(NM(673), get(show4_49760, NM(673), SITE(60823))); t94601->put(NM(1512), ({ const Value t94603 = get(get(show4_49760, NM(171), SITE(60824)), NM(1512), SITE(60825)); truthy(t94603) ? t94603 : null; })); t94601->put(NM(2419), get(get(show4_49760, NM(171), SITE(60826)), NM(2419), SITE(60827))); t94601->put(NM(2420), get(get(show4_49760, NM(171), SITE(60828)), NM(2420), SITE(60829))); copyInto(t94601, (equal(get(show4_49760, NM(673), SITE(60830)), TX(3335)) ? made(SHAPE(1187), {({ const Value t94604[] = {n3_49757}; call(homeOf2_49761, undefined, t94604, uint32_t(1)); })}) : Value(0.0))); Value{t94601}; })});
}
}
}
Value e_49763 = get(s2_49756, NM(2240), SITE(60831));
if (truthy(({ const Value t94609 = ({ const bool t94605 = equal(a2_49755, TX(3355)); !t94605 ? Value(t94605) : e_49763; }); !truthy(t94609) ? t94609 : ({ Value t94607; t94607 = ({ const Value t94608 = get(n3_49757, NM(2207), SITE(60832)); if (t94608.none()) goto L94606; get(t94608, NM(2251), SITE(60833)); }); L94606: t94607; }); }))) {
{
Value l_49768 = ({ const Value t94610 = get(get(n3_49757, NM(2207), SITE(60834)), NM(2089), SITE(60835)); ({ const Value t94611[] = {Value((-1.0))}; invoke(t94610, NM(81), SITE(60836), t94611, uint32_t(1)); }); }); Value car3_49769 = (equal(get(e_49763, NM(2237), SITE(60841)), TX(3614)) ? get(s2_49756, NM(2088), SITE(60837)) : ({ const Value t94614 = ({ const Value t94612 = get(s2_49756, NM(1508), SITE(60838)); ({ const Value t94613[] = {Value(function(w6755, "", 1, {e_49763}, 2))}; invoke(t94612, NM(208), SITE(60839), t94613, uint32_t(1)); }); }); truthy(t94614) ? t94614 : element(get(s2_49756, NM(1508), SITE(60840)), 0.0); })); Value q2_49770 = ({ const Value t94618 = car3_49769; !truthy(t94618) ? t94618 : ({ Obj* t94615 = object(5); copyInto(t94615, w_49762); t94615->put(NM(495), get(car3_49769, NM(495), SITE(60842))); t94615->put(NM(1223), ((looseEqual(get(car3_49769, NM(1223), SITE(60843)), null) && equal(get(e_49763, NM(2237), SITE(60844)), TX(3614))) ? Value(0.0) : ({ const Value t94616[] = {car3_49769}; call(coat3_49758, undefined, t94616, uint32_t(1)); }))); t94615->put(NM(678), get(s2_49756, NM(678), SITE(60845))); t94615->put(NM(488), ({ const Value t94617[] = {e_49763}; call(G.hourOf2_6377, undefined, t94617, uint32_t(1)); })); Value{t94615}; }); });
if (truthy(({ const bool t94621 = ((!truthy(q2_49770) || !truthy(l_49768)) || !less(get(l_49768, NM(2090), SITE(60846)), Value(0.0), 1)); t94621 ? Value(t94621) : ({ const Value t94619 = listed({TX(3553), TX(3554), TX(767)}); ({ const Value t94620[] = {get(e_49763, NM(83), SITE(60847))}; invoke(t94619, NM(443), SITE(60848), t94620, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_49763, NM(83), SITE(60849)), TX(3551))) {
{
Value m3_49773 = ({ Value t94622 = get(n3_49757, NM(1215), SITE(60850)); element(t94622, glue({get(car3_49769, NM(495), SITE(60851)), TX(2883), get(e_49763, NM(1450), SITE(60852))})); });
return (truthy(m3_49773) ? made(SHAPE(1094), {TX(3306), ({ Obj* t94623 = object(5); copyInto(t94623, q2_49770); t94623->put(NM(83), TX(3551)); t94623->put(NM(2090), get(m3_49773, NM(2090), SITE(60853))); t94623->put(NM(1305), get(e_49763, NM(986), SITE(60854))); t94623->put(NM(2497), Value(equal(get(e_49763, NM(1450), SITE(60855)), Value(4.0)))); Value{t94623}; })}) : null);
}
}
Value key7_49771 = ({ const Value t94625 = ({ const Value t94624 = get(e_49763, NM(2295), SITE(60856)); truthy(t94624) ? t94624 : get(e_49763, NM(2328), SITE(60857)); }); truthy(t94625) ? t94625 : (truthy(get(e_49763, NM(1571), SITE(60859))) ? TX(2646) : get(e_49763, NM(83), SITE(60858))); });
if (truthy(({ Value t94627; t94627 = ({ const Value t94628 = get(get(n3_49757, NM(2207), SITE(60860)), NM(2195), SITE(60861)); if (t94628.none()) goto L94626; get(t94628, NM(203), SITE(60862)); }); L94626: t94627; }))) {
return null;
}
if (truthy(({ const bool t94633 = !truthy(({ const Value t94631 = ({ const Value t94629 = global(NM(50), SITE(60863)); ({ const Value t94630[] = {get(s2_49756, NM(2280), SITE(60864))}; invoke(t94629, NM(1411), SITE(60865), t94630, uint32_t(1)); }); }); ({ const Value t94632[] = {global(NM(332), SITE(60866))}; invoke(t94631, NM(73), SITE(60867), t94632, uint32_t(1)); }); })); t94633 ? Value(t94633) : get(get(s2_49756, NM(2143), SITE(60868)), NM(2374), SITE(60869)); }))) {
return made(SHAPE(1094), {TX(3306), ({ Obj* t94634 = object(4); copyInto(t94634, q2_49770); t94634->put(NM(83), TX(4896)); t94634->put(NM(1764), Value((truthy(get(get(s2_49756, NM(2143), SITE(60870)), NM(2374), SITE(60871))) ? 1.0 : 0.0))); t94634->put(NM(2090), ({ const Value t94635 = get(l_49768, NM(2090), SITE(60872)); ({ const Value t94636[] = {Value(3.0)}; invoke(t94635, NM(437), SITE(60873), t94636, uint32_t(1)); }); })); Value{t94634}; })});
}
if (truthy(({ const Value t94637 = get(e_49763, NM(2295), SITE(60874)); !truthy(t94637) ? t94637 : Value(!truthy(element(get(s2_49756, NM(2280), SITE(60875)), key7_49771))); }))) {
return made(SHAPE(1094), {TX(3306), ({ Obj* t94638 = object(4); copyInto(t94638, q2_49770); t94638->put(NM(83), TX(4836)); t94638->put(NM(2295), ({ Value t94640; t94640 = ({ const Value t94641 = element(classes_49759, get(e_49763, NM(2295), SITE(60876))); if (t94641.none()) goto L94639; get(t94641, NM(91), SITE(60877)); }); L94639: t94640; })); t94638->put(NM(2090), ({ const Value t94642 = get(l_49768, NM(2090), SITE(60878)); ({ const Value t94643[] = {Value(3.0)}; invoke(t94642, NM(437), SITE(60879), t94643, uint32_t(1)); }); })); Value{t94638}; })});
}
}
}
if (truthy(({ const Value t94648 = ({ Value t94645; t94645 = ({ const Value t94647 = ({ const Value t94646 = get(n3_49757, NM(159), SITE(60880)); if (t94646.none()) goto L94644; get(t94646, NM(107), SITE(60881)); }); if (t94647.none()) goto L94644; lengthOf(t94647, SITE(60882)); }); L94644: t94645; }); !truthy(t94648) ? t94648 : Value(!truthy(get(s2_49756, NM(159), SITE(60883)))); }))) {
{
Value k_49774 = ({ const Value t94649 = get(get(n3_49757, NM(159), SITE(60884)), NM(107), SITE(60885)); ({ const Value t94650[] = {Value((-1.0))}; invoke(t94649, NM(81), SITE(60886), t94650, uint32_t(1)); }); }); Value p_49775 = get(n3_49757, NM(159), SITE(60887)); Value c2_49776 = element(({ const Value t94651 = get(n3_49757, NM(1508), SITE(60888)); ({ const Value t94652[] = {Value(function(w6756, "", 1, {}, 2))}; invoke(t94651, NM(70), SITE(60889), t94652, uint32_t(1)); }); }), 0.0);
if (truthy(c2_49776)) {
return made(SHAPE(1094), {TX(4923), ({ Obj* t94653 = object(7); copyInto(t94653, w_49762); t94653->put(NM(495), get(c2_49776, NM(495), SITE(60890))); t94653->put(NM(1223), ({ const Value t94654[] = {c2_49776}; call(coat3_49758, undefined, t94654, uint32_t(1)); })); t94653->put(NM(2295), get(element(classes_49759, k_49774), NM(91), SITE(60891))); t94653->put(NM(986), element(get(element(classes_49759, k_49774), NM(91), SITE(60892)), 0.0)); t94653->put(NM(678), get(p_49775, NM(678), SITE(60893))); t94653->put(NM(126), lengthOf(get(n3_49757, NM(2279), SITE(60894)), SITE(60895))); Value{t94653}; })});
}
}
}
return null;
}
// near15 188938
Value f6774(Value q2_49897, double h4_49898, Value p2_49892, Value c2_49889, Value f3_49882, Value d_49885) { Globals& G = *now_; if (missing(h4_49898)) h4_49898 = 1.0; 
(void)({ const Value t94990[] = {p2_49892, q2_49897, c2_49889, Value(0.115)}; call(G.sleeve_6564, undefined, t94990, uint32_t(4)); });
const Value t94991 = listOf(listed({element(q2_49897, 1.0), element(q2_49897, 2.0)})); Value m3_49899 = element(t94991, 0.0); Value n3_49900 = element(t94991, 1.0);
(void)({ const Value t94992[] = {p2_49892, Value((num(element(m3_49899, 0.0)) - 0.02)), add(element(m3_49899, 1.0), Value(0.05)), add(element(m3_49899, 0.0), Value(0.02)), add(element(m3_49899, 1.0), Value(0.02)), add(element(m3_49899, 0.0), Value(0.05)), add(element(m3_49899, 1.0), Value(0.045)), TX(5000), Value(0.005)}; call(G.curve7_6565, undefined, t94992, uint32_t(9)); });
if (truthy(get(f3_49882, NM(895), SITE(61171)))) {
(void)({ const Value t94993 = p2_49892; ({ const Value t94994[] = {Value((num(element(element(q2_49897, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_49897, 0.0), 1.0)) - 0.105)), Value(function(w6775, "", 1, {f3_49882}, 2)), Value(0.0), d_49885, Value(1.0)}; invoke(t94993, NM(664), SITE(61172), t94994, uint32_t(6)); }); });
}
return (truthy(h4_49898) ? n3_49900 : Value(0.0));
}
// send 197438
Value w6907(const Call& c) { Globals& G = *now_; (void)c;     Value k_50370 = c[0]; Value v_50371 = c[1]; 
return ({ const Value t97295 = G.host4_6744; ({ const Value t97296[] = {TX(3009), made(SHAPE(1209), {k_50370, v_50371})}; invoke(t97295, NM(2528), SITE(63647), t97296, uint32_t(2)); }); });
}
// v 64
Value w6948(const Call& c) { (void)c; Value self = c.self;    Value kmh_50410 = c[0]; Value t97657 = c[1]; if (t97657.undef()) t97657 = Value(0.0); Value d_50411 = t97657; 
return ({ const Value t97658 = Value((num(kmh_50410) * num(get(self, NM(152), SITE(64038))))); ({ const Value t97659[] = {d_50411}; invoke(t97658, NM(437), SITE(64039), t97659, uint32_t(1)); }); });
}
// back 89
Value w6955(const Call& c) { (void)c; Value self = c.self;    Value kind3_50428 = c[0]; Value v_50429 = c[1]; 
const Value t97682 = listOf(element(get(self, NM(806), SITE(64056)), kind3_50428)); Value k_50430 = element(t97682, 0.0); Value t97683 = element(t97682, 2.0); if (t97683.undef()) t97683 = Value(0.0); Value p_50431 = t97683;
return Value(((num(v_50429) - num(p_50431)) / num(k_50430)));
}
// finer 183
Value w6965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap5_50458 = (truthy(get(self, NM(2670), SITE(64094))) ? get(self, NM(374), SITE(64092)) : get(self, NM(13), SITE(64093)));
return (truthy(get(self, NM(2669), SITE(64099))) ? cap5_50458 : Value(({ double t97738 = ({ double t97737 = Jmin(num(cap5_50458), num(get(self, NM(1666), SITE(64095)))); Jmax(t97737, (num(cap5_50458) * num(get(self, NM(152), SITE(64096))))); }); (t97738 * num((truthy(get(self, NM(2670), SITE(64098))) ? get(G.WARM_37, NM(152), SITE(64097)) : Value(1.0)))); })));
}
// a2 496
double f6991(Value hz_50544, double dt_50538) { 
return (1.0 - std::exp((((-6.2832) * num(hz_50544)) * dt_50538)));
}
// slim 714
Value w7018(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98294[] = {Value((num(global(NM(9), SITE(64680))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98294, uint32_t(3)); });
}
// function 763
Value w7036(const Call& c) { Globals& G = *now_; (void)c;   const Value shot2_50676 = c.fn->held_()[0]; const Value t_50670 = c.fn->held_()[1]; const Value calm2_50671 = c.fn->held_()[2];  Value c2_50680 = c[0]; Value i_50681 = c[1]; 
return (truthy(({ const Value t98405 = shot2_50676; !truthy(t98405) ? t98405 : Value(!truthy(i_50681)); })) ? ({ const Value t98403[] = {t_50670}; call(G.nitrous_84, undefined, t98403, uint32_t(1)); }) : ({ const Value t98404[] = {c2_50680, t_50670, calm2_50671}; call(G.value_106, undefined, t98404, uint32_t(3)); }));
}
// function 840
Value w7050(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50736 = c.fn->held_()[0]; const Value calm2_50740 = c.fn->held_()[1];  Value c2_50743 = c[0]; 
return ({ const Value t98509[] = {c2_50743, t_50736, calm2_50740}; call(G.value_106, undefined, t98509, uint32_t(3)); });
}
// function 1060
Value w7091(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50872 = c.fn->held_()[0]; const Value G22_50852 = c.fn->held_()[1]; const double cw_50898 = num(c.fn->held_()[2]); const Value more8_50903 = c.fn->held_()[3]; const double y2_50897 = num(c.fn->held_()[4]); const Value h4_50850 = c.fn->held_()[5]; const double fz_50899 = num(c.fn->held_()[6]); const Value grey2_50856 = c.fn->held_()[7];  Value q2_50906 = c[0]; Value i_50907 = c[1]; 
return ({ const Value t98908[] = {x_50872, q2_50906, add(add(get(G22_50852, NM(7), SITE(65242)), Value(cw_50898)), Value(6.0)), Value((truthy(({ const bool t98909 = less(lengthOf(more8_50903, SITE(65243)), Value(2.0), 0); t98909 ? Value(t98909) : i_50907; })) ? y2_50897 : (num(h4_50850) - 70.0))), Value(fz_50899), grey2_50856}; call(G.figure_105, undefined, t98908, uint32_t(6)); });
}
// function 1139
Value w7103(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50930 = c.fn->held_()[0]; const Value cw_50936 = c.fn->held_()[1]; const double ch2_50937 = num(c.fn->held_()[2]); const Value row9_50935 = c.fn->held_()[3]; const Value h4_50933 = c.fn->held_()[4]; const double L5_50934 = num(c.fn->held_()[5]); const Value w_50932 = c.fn->held_()[6]; const double y02_50938 = num(c.fn->held_()[7]);  Value c2_50964 = c[0]; Value i_50965 = c[1]; 
if (!truthy(({ const Value t98996 = G.RUN_91; ({ const Value t98997[] = {element(c2_50964, 0.0)}; invoke(t98996, NM(443), SITE(65314), t98997, uint32_t(1)); }); }))) {
{
const Value t98998 = listOf(f7097(i_50965, row9_50935, cw_50936, h4_50933, ch2_50937, L5_50934, w_50932, y02_50938)); Value px3_50966 = element(t98998, 0.0); Value py2_50967 = element(t98998, 1.0);
(void)({ const Value t98999 = x_50930; ({ const Value t99000[] = {Value((num(px3_50966) - 2.0)), py2_50967, add(cw_50936, Value(4.0)), Value(ch2_50937)}; invoke(t98999, NM(46), SITE(65315), t99000, uint32_t(4)); }); });
}
}
return undefined;
}
// clear2 1544
Value f7162(Value l2_51305, double H7_51288, Value clk2_51216, Value mix40_51217, Value a0_51272, Value a1_51273, double n3_51287, Value x_51268, Value r4_51270, Value q2_51278, Value y_51269, Value st6_51277, Value fit5_51282) { 
return ({ const Value t99614 = l2_51305; ({ const Value t99615[] = {Value(function(w7163, "", 2, {l2_51305, Value(H7_51288), clk2_51216, mix40_51217, a0_51272, a1_51273, Value(n3_51287), x_51268, r4_51270, q2_51278, y_51269, st6_51277, fit5_51282}, 2))}; invoke(t99614, NM(597), SITE(65832), t99615, uint32_t(1)); }); });
}
// function 3507
Value w7326(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51216 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1]; const Value p_52444 = c.fn->held_()[2]; const Value N8_52449 = c.fn->held_()[3];  Value f3_52452 = c[0]; Value i_52453 = c[1]; 
const Value t102580 = listOf(element(get(self, NM(1253), SITE(67554)), i_52453)); Value X_52454 = element(t102580, 0.0); Value y_52455 = element(t102580, 1.0); Value d_52456 = element(t102580, 2.0); Value w_52457 = ({ const Value t102581[] = {Value((num(d_52456) * (134.0 - (88.0 * num(({ const Value t102582[] = {f3_52452, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t102582, uint32_t(3)); }))))))}; call(clk2_51216, undefined, t102581, uint32_t(1)); }); double c2_52458 = std::cos(num(w_52457)); double s2_52459 = std::sin(num(w_52457));
(void)({ const Value t102583 = p_52444; ({ const Value t102584[] = {N8_52449, Value(1.9), add(X_52454, Value((c2_52458 * 17.0))), add(y_52455, Value((s2_52459 * 17.0))), add(X_52454, Value((c2_52458 * 31.5))), add(y_52455, Value((s2_52459 * 31.5)))}; invoke(t102583, NM(49), SITE(67555), t102584, uint32_t(6)); }); });
return undefined;
}
// X 4488
double f7367(double i_52704, double L5_52698, Value q2_52700, double cw_52697, Value jit_52683, Value px3_52669, Box* h4_52671) { 
return ({ double t103109 = (L5_52698 + (num(element(q2_52700, (i_52704 * 2.0))) * cw_52697)); (t103109 + (truthy(jit_52683) ? ({ double t103108 = (std::sin(num(add(Value(((i_52704 * 7.3) + (cw_52697 * 31.0))), px3_52669))) * num(jit_52683)); (t103108 * num(h4_52671->v)); }) : 0.0)); });
}
// back 5608
Value w7482(const Call& c) { (void)c; Value self = c.self;    Value p_53334 = c[0]; Value S44_53335 = c[1]; 
(void)({ const Value t104715 = p_53334; ({ const Value t104716[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5522), TX(6230), Value(1.4)}; invoke(t104715, NM(581), SITE(68929), t104716, uint32_t(5)); }); });
(void)({ const Value t104717 = p_53334; ({ const Value t104718[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(444), TX(6360)}; invoke(t104717, NM(476), SITE(68930), t104718, uint32_t(7)); }); });
{ Value v_53336 = Value(0.0);
for (; ({ Value t104721 = v_53336; less(t104721, get(S44_53335, NM(130), SITE(68932)), 2); }); (void)(v_53336 = ({ Value t104719 = v_53336; add(t104719, get(S44_53335, NM(2755), SITE(68931))); }))) {
{
double f3_53337 = ({ Value t104722 = v_53336; (num(t104722) / num(get(S44_53335, NM(130), SITE(68933)))); }); Value q2_53338 = ({ const Value t104723 = self; ({ const Value t104724[] = {Value(f3_53337)}; invoke(t104723, NM(13), SITE(68934), t104724, uint32_t(1)); }); });
(void)({ const Value t104725 = p_53334; ({ const Value t104726[] = {Value(toStr(Value(({ Value t104727 = v_53336; (num(t104727) / num(get(S44_53335, NM(2735), SITE(68935)))); })))), ({ const Value t104728 = self; ({ const Value t104729[] = {Value(f3_53337)}; invoke(t104728, NM(477), SITE(68936), t104729, uint32_t(1)); }); }), Value(((num(q2_53338) - 10.0) + 1.0)), Value(10.4), (({ Value t104730 = v_53336; less(t104730, get(S44_53335, NM(24), SITE(68937)), 3); }) ? TX(317) : TX(309)), made(SHAPE(1356), {Value(700.0), Value(1.0)})}; invoke(t104725, NM(39), SITE(68938), t104726, uint32_t(6)); }); });
(void)({ const Value t104731 = p_53334; ({ const Value t104732[] = {(({ Value t104733 = v_53336; less(t104733, get(S44_53335, NM(24), SITE(68939)), 3); }) ? TX(317) : TX(309)), Value(1.4), ({ const Value t104734 = self; ({ const Value t104735[] = {Value(f3_53337)}; invoke(t104734, NM(477), SITE(68940), t104735, uint32_t(1)); }); }), Value((num(q2_53338) - 3.0)), ({ const Value t104736 = self; ({ const Value t104737[] = {Value(f3_53337)}; invoke(t104736, NM(477), SITE(68941), t104737, uint32_t(1)); }); }), q2_53338}; invoke(t104731, NM(49), SITE(68942), t104732, uint32_t(6)); }); });
}
} }
(void)({ const Value t104738 = self; ({ const Value t104739[] = {p_53334, Value(0.0), Value(1.0), TX(6361)}; invoke(t104738, NM(417), SITE(68943), t104739, uint32_t(4)); }); });
(void)({ const Value t104740 = self; ({ const Value t104741[] = {p_53334, Value(({ Value t104742 = get(S44_53335, NM(24), SITE(68944)); (num(t104742) / num(get(S44_53335, NM(130), SITE(68945)))); })), Value(1.0), TX(6362)}; invoke(t104740, NM(417), SITE(68946), t104741, uint32_t(4)); }); });
(void)({ const Value t104743 = p_53334; ({ const Value t104744[] = {add(add(TX(6278), get(S44_53335, NM(2735), SITE(68947))), TX(2828)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6363), made(SHAPE(1220), {Value(1.0)})}; invoke(t104743, NM(440), SITE(68948), t104744, uint32_t(6)); }); });
(void)({ const Value t104745 = p_53334; ({ const Value t104746[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6360)}; invoke(t104745, NM(120), SITE(68949), t104746, uint32_t(5)); }); });
(void)({ const Value t104747 = p_53334; ({ const Value t104748[] = {TX(6364), Value((-91.0)), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1357), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t104747, NM(440), SITE(68950), t104748, uint32_t(6)); }); });
(void)({ const Value t104749 = p_53334; ({ const Value t104750[] = {TX(548), Value(15.0), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1357), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t104749, NM(440), SITE(68951), t104750, uint32_t(6)); }); });
(void)({ const Value t104751 = p_53334; ({ const Value t104752[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6365)}; invoke(t104751, NM(120), SITE(68952), t104752, uint32_t(5)); }); });
(void)({ const Value t104753 = p_53334; ({ const Value t104754[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6365)}; invoke(t104753, NM(120), SITE(68953), t104754, uint32_t(5)); }); });
return undefined;
}
// ink 7157
Value w7634(const Call& c) { (void)c;   const Value t_54035 = c.fn->held_()[0];  Value a2_54094 = c[0]; Value b_54095 = c[1]; 
return (truthy(get(t_54035, NM(2596), SITE(70661))) ? b_54095 : a2_54094);
}
// blend 7489
Value w7667(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54276 = c[0]; Value b_54277 = c[1]; Value f3_54278 = c[2]; 
if (((equal(a2_54276, b_54277) || !truthy(a2_54276)) || !truthy(b_54277))) {
return ({ const Value t107411 = a2_54276; truthy(t107411) ? t107411 : b_54277; });
}
Value p_54279 = ({ const Value t107412[] = {a2_54276}; call(G.parts_195, undefined, t107412, uint32_t(1)); }); Value q2_54280 = ({ const Value t107413[] = {b_54277}; call(G.parts_195, undefined, t107413, uint32_t(1)); });
return (less(f3_54278, Value(0.996), 3) ? b_54277 : ({ const Value t107414[] = {({ const Value t107415 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t107416[] = {Value(function(w7668, "", 1, {p_54279, q2_54280, f3_54278}, 2))}; invoke(t107415, NM(16), SITE(71061), t107416, uint32_t(1)); }); }), ({ const Value t107417[] = {element(p_54279, 3.0), element(q2_54280, 3.0), f3_54278}; call(G.mix2_189, undefined, t107417, uint32_t(3)); })}; call(G.css_193, undefined, t107414, uint32_t(2)); }));
}
// reach 8005
Value w7721(const Call& c) { Globals& G = *now_; (void)c;     Value i_54490 = c[0]; 
Value l_54491 = ({ const Value t107769 = ({ const Value t107768[] = {i_54490}; call(G.norm_225, undefined, t107768, uint32_t(1)); }); ({ const Value t107770[] = {Value(function(w7722, "", 1, {}, 2))}; invoke(t107769, NM(70), SITE(71346), t107770, uint32_t(1)); }); });
return (truthy(lengthOf(l_54491, SITE(71353))) ? listed({({ const Value t107771 = global(NM(14), SITE(71347)); ({ Arr* t107772 = array(1); spread(t107772, ({ const Value t107773 = l_54491; ({ const Value t107774[] = {Value(function(w7724, "", 1, {}, 2))}; invoke(t107773, NM(16), SITE(71348), t107774, uint32_t(1)); }); })); const Value t107772r = invoke(t107771, NM(134), SITE(71349), t107772->a, uint32_t(t107772->n)); keep(t107772); t107772r; }); }), ({ const Value t107775 = global(NM(14), SITE(71350)); ({ Arr* t107776 = array(1); spread(t107776, ({ const Value t107777 = l_54491; ({ const Value t107778[] = {Value(function(w7725, "", 1, {}, 2))}; invoke(t107777, NM(16), SITE(71351), t107778, uint32_t(1)); }); })); const Value t107776r = invoke(t107775, NM(130), SITE(71352), t107776->a, uint32_t(t107776->n)); keep(t107776); t107776r; }); })}) : null);
}
// function 8010
Value w7730(const Call& c) { (void)c;     Value c2_54507 = c[0]; 
return element(c2_54507, 1.0);
}
// lcd 8366
Value w7779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54750 = c[0]; Value c2_54751 = c[1]; Value ink2_54752 = c[2]; Value on14_54753 = c[3]; 
const Value t108358 = c2_54751; needObject(t108358); Value X_54754 = get(t108358, NM(7), SITE(71909)); Value Y_54755 = get(t108358, NM(560), SITE(71910)); Value w_54756 = get(t108358, NM(4), SITE(71911)); Value h4_54757 = get(t108358, NM(140), SITE(71912));
(void)({ const Value t108359 = p_54750; ({ const Value t108360[] = {Value((num(X_54754) - (num(w_54756) / 2.0))), Value((num(Y_54755) - (num(h4_54757) / 2.0))), w_54756, h4_54757, Value(0.3), (truthy(get(c2_54751, NM(66), SITE(71916))) ? ({ const Value t108361[] = {get(c2_54751, NM(635), SITE(71913))}; call(ink2_54752, undefined, t108361, uint32_t(1)); }) : (truthy(on14_54753) ? ({ const Value t108362[] = {get(c2_54751, NM(635), SITE(71914)), get(c2_54751, NM(2784), SITE(71915))}; call(ink2_54752, undefined, t108362, uint32_t(2)); }) : ({ const Value t108363[] = {TX(6788)}; call(ink2_54752, undefined, t108363, uint32_t(1)); })))}; invoke(t108359, NM(476), SITE(71917), t108360, uint32_t(6)); }); });
(void)({ Value t108366 = get(p_54750, NM(7), SITE(71918)); ({ const Value t108365 = ({ const Value t108364[] = {TX(5517)}; call(ink2_54752, undefined, t108364, uint32_t(1)); }); set(t108366, NM(289), t108365, SITE(71919)); t108365; }); });
(void)({ const double t108367 = 0.2; set(get(p_54750, NM(7), SITE(71920)), NM(290), Value(t108367), SITE(71921)); t108367; });
(void)({ const Value t108368 = get(p_54750, NM(7), SITE(71922)); invoke(t108368, NM(291), SITE(71923), nullptr, uint32_t(0)); });
(void)({ const Value t108372 = (truthy(get(c2_54751, NM(66), SITE(71926))) ? ({ const Value t108369[] = {({ const Value t108370[] = {get(c2_54751, NM(66), SITE(71924))}; call(G.rgb_192, undefined, t108370, uint32_t(1)); })}; call(G.css_193, undefined, t108369, uint32_t(1)); }) : ({ const Value t108371[] = {get(c2_54751, NM(2788), SITE(71925))}; call(ink2_54752, undefined, t108371, uint32_t(1)); })); set(c2_54751, NM(178), t108372, SITE(71927)); t108372; });
return undefined;
}
// span 8901
Value w7846(const Call& c) { (void)c;     Value map_54992 = c[0]; Value from4_54993 = c[1]; Value to2_54994 = c[2]; Value size2_54995 = c[3]; Value f3_54996 = c[4]; 
double n3_54997 = 0.0; Value a2_54998 = Value(0.0);
{ double k_54999 = std::floor((num(from4_54993) / num(size2_54995)));
for (; ({ double t109160 = k_54999; (t109160 < std::floor((num(to2_54994) / num(size2_54995)))); }); (k_54999 = (k_54999 + 1.0))) {
{
(n3_54997 = (n3_54997 + 1.0));
Value q2_55000 = ({ const Value t109161 = map_54992; ({ const Value t109162[] = {Value(k_54999)}; invoke(t109161, NM(75), SITE(72732), t109162, uint32_t(1)); }); });
if (truthy(q2_55000)) {
(void)(a2_54998 = ({ Value t109164 = a2_54998; add(t109164, (truthy(f3_54996) ? ({ const Value t109163[] = {q2_55000}; call(f3_54996, undefined, t109163, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_54997) ? ({ Value t109165 = a2_54998; (num(t109165) / n3_54997); }) : 1.0));
}
// step 9769
Value w7913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55237 = c[0]; Value dt_55238 = c[1]; Value t109623 = c[2]; if (t109623.undef()) t109623 = Value(object()); Value o_55239 = t109623; 
if ((less(dt_55238, Value(0.004), 1) && less(dt_55238, Value(0.2), 0))) {
(void)({ const Value t109628 = ({ Value t109627 = ({ const Value t109624 = get(self, NM(1164), SITE(73004)); truthy(t109624) ? t109624 : Value((1.0 / 60.0)); }); add(t109627, Value((({ Value t109626 = dt_55238; (num(t109626) - num(({ const Value t109625 = get(self, NM(1164), SITE(73005)); truthy(t109625) ? t109625 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1164), t109628, SITE(73006)); t109628; });
}
(void)({ const Value t109629 = t_55237; set(self, NM(174), t109629, SITE(73007)); t109629; });
(void)(dt_55238 = ({ const Value t109630[] = {dt_55238, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109630, uint32_t(3)); }));
Value vel_55240 = ({ const Value t109632 = get(t_55237, NM(1519), SITE(73008)); !t109632.none() ? t109632 : Value((num(({ const Value t109631 = get(t_55237, NM(1991), SITE(73009)); truthy(t109631) ? t109631 : Value(0.0); })) / 3.6)); }); Value want_55241 = ({ const Value t109634 = ({ Value t109633 = G.HOW_330; element(t109633, get(G.set_325, NM(2858), SITE(73010))); }); !t109634.none() ? t109634 : Value(1.0); }); double q2_55242 = (equal(get(self, NM(2583), SITE(73013)), null) ? 0.0 : ({ Value t109635 = get(t_55237, NM(174), SITE(73011)); (num(t109635) - num(get(self, NM(2583), SITE(73012)))); })); bool fresh5_55243 = (((equal(get(self, NM(2583), SITE(73014)), null) || (q2_55242 < 0.0)) || (q2_55242 > 2.5)) || (std::fabs((num(vel_55240) - num(get(self, NM(429), SITE(73015))))) > ((60.0 * Jmax(q2_55242, 0.02)) + 4.0)));
(void)({ const Value t109636 = get(t_55237, NM(174), SITE(73016)); set(self, NM(2583), t109636, SITE(73017)); t109636; });
if ((equal(get(self, NM(152), SITE(73018)), null) || fresh5_55243)) {
(void)({ const Value t109637 = want_55241; set(self, NM(152), t109637, SITE(73019)); t109637; });
} else {
{
(void)({ const Value t109638 = self; const Value t109640 = get(t109638, NM(152), SITE(73020)); const Value t109641 = add(t109640, Value(({ double t109642 = (num(want_55241) - num(get(self, NM(152), SITE(73021)))); (t109642 * (1.0 - std::exp(((-num(dt_55238)) * 3.0)))); }))); set(t109638, NM(152), t109641, SITE(73022)); t109641; });
if ((std::fabs((num(get(self, NM(152), SITE(73023))) - num(want_55241))) < 0.004)) {
(void)({ const Value t109643 = want_55241; set(self, NM(152), t109643, SITE(73024)); t109643; });
}
}
}
Value k_55244 = get(self, NM(152), SITE(73025));
if (!truthy(k_55244)) {
{
(void)({ const Value t109644 = vel_55240; set(self, NM(429), t109644, SITE(73026)); t109644; });
Value l_55274 = get(self, NM(2583), SITE(73027));
(void)({ const Value t109645 = self; invoke(t109645, NM(2859), SITE(73028), nullptr, uint32_t(0)); });
(void)({ const Value t109646 = l_55274; set(self, NM(2583), t109646, SITE(73029)); t109646; });
(void)({ const Value t109647 = vel_55240; set(self, NM(296), t109647, SITE(73030)); t109647; });
return self;
}
}
(void)({ const bool t109648 = true; set(self, NM(220), Value(t109648), SITE(73031)); t109648; });
Value a2_55245 = (fresh5_55243 ? Value(0.0) : ((q2_55242 > 0.0001) ? ({ const Value t109649[] = {Value(({ double t109650 = ((num(vel_55240) - num(get(self, NM(429), SITE(73032)))) / q2_55242); (t109650 / G.G_317); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t109649, uint32_t(3)); }) : ({ const Value t109651 = get(self, NM(60), SITE(73033)); truthy(t109651) ? t109651 : Value(0.0); }))); double v_55246 = std::fabs(num(vel_55240)); double dir_55247 = (less(vel_55240, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t109652 = vel_55240; set(self, NM(429), t109652, SITE(73034)); t109652; });
(void)({ const Value t109653 = a2_55245; set(self, NM(60), t109653, SITE(73035)); t109653; });
(void)({ const Value t109654 = vel_55240; set(self, NM(296), t109654, SITE(73036)); t109654; });
const Value t109655 = self; needObject(t109655); Value P15_55248 = get(t109655, NM(876), SITE(73037)); Value B14_55249 = get(t109655, NM(365), SITE(73038)); Value L5_55250 = get(t109655, NM(207), SITE(73039)); Value N8_55251 = get(t109655, NM(529), SITE(73040)); Value S44_55252 = get(t109655, NM(846), SITE(73041));
double wheel6_55253 = (num(({ const Value t109656 = get(t_55237, NM(2774), SITE(73042)); truthy(t109656) ? t109656 : Value(0.0); })) / 3.6); Value turn8_55254 = ({ const Value t109657[] = {Value((((wheel6_55253 - v_55246) - 0.8) / (3.0 + (v_55246 * 0.25))))}; call(G.clamp4_264, undefined, t109657, uint32_t(1)); });
(void)({ const Value t109658 = self; const Value t109660 = get(t109658, NM(412), SITE(73043)); const Value t109661 = add(t109660, Value(({ double t109662 = (num(turn8_55254) - num(get(self, NM(412), SITE(73044)))); (t109662 * (1.0 - std::exp(((-num(dt_55238)) * 7.0)))); }))); set(t109658, NM(412), t109661, SITE(73045)); t109661; });
bool wrecked2_55255 = (equal(get(t_55237, NM(1912), SITE(73046)), Value(5.0)) && less(get(t_55237, NM(1911), SITE(73047)), Value(0.0), 1));
double nos_55256 = (less(({ const Value t109663 = get(t_55237, NM(2289), SITE(73048)); truthy(t109663) ? t109663 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_55257 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_55245))))); double way4_55258 = (wrecked2_55255 ? 0.0 : ({ Value t109665 = ({ const Value t109664[] = {a2_55245}; call(G.place_335, undefined, t109664, uint32_t(1)); }); (num(t109665) * (1.0 - (0.6 * num(get(self, NM(412), SITE(73049)))))); }));
if (fresh5_55243) {
{
(void)({ const double t109671 = ({ const double t109670 = ({ const double t109669 = ({ const double t109668 = ({ const double t109667 = ({ const double t109666 = 0.0; set(S44_55252, NM(296), Value(t109666), SITE(73050)); t109666; }); set(N8_55251, NM(296), Value(t109667), SITE(73051)); t109667; }); set(L5_55250, NM(296), Value(t109668), SITE(73052)); t109668; }); set(B14_55249, NM(296), Value(t109669), SITE(73053)); t109669; }); set(P15_55248, NM(296), Value(t109670), SITE(73054)); t109670; }); set(P15_55248, NM(7), Value(t109671), SITE(73055)); t109671; });
(void)({ const double t109673 = ({ const double t109672 = nos_55256; set(S44_55252, NM(7), Value(t109672), SITE(73056)); t109672; }); set(N8_55251, NM(7), Value(t109673), SITE(73057)); t109673; });
(void)({ const Value t109674 = turn8_55254; set(self, NM(412), t109674, SITE(73058)); t109674; });
(void)({ const double t109675 = 9.0; set(self, NM(1236), Value(t109675), SITE(73059)); t109675; });
(void)({ const Value t109676 = get(o_55239, NM(590), SITE(73060)); set(self, NM(590), t109676, SITE(73061)); t109676; });
(void)({ const double t109677 = 0.0; set(get(self, NM(117), SITE(73062)), NM(82), Value(t109677), SITE(73063)); t109677; });
}
}
(void)({ const Value t109678[] = {P15_55248, Value(way4_55258), Value(w_55257), dt_55238}; call(G.spring_334, undefined, t109678, uint32_t(4)); });
(void)({ const Value t109679[] = {N8_55251, Value(nos_55256), Value(7.0), dt_55238}; call(G.spring_334, undefined, t109679, uint32_t(4)); });
(void)({ const Value t109680[] = {S44_55252, Value(nos_55256), Value(1.3), dt_55238}; call(G.spring_334, undefined, t109680, uint32_t(4)); });
(void)({ const Value t109683 = ({ const Value t109681[] = {Value(({ Value t109682 = get(N8_55251, NM(7), SITE(73064)); (num(t109682) - num(get(S44_55252, NM(7), SITE(73065)))); }))}; call(G.clamp4_264, undefined, t109681, uint32_t(1)); }); set(self, NM(2), t109683, SITE(73066)); t109683; });
Value fast_55259 = ({ const Value t109684[] = {Value(v_55246), Value(14.0), Value(76.0)}; call(G.ease_267, undefined, t109684, uint32_t(3)); }); double ahead3_55260 = (equal(get(o_55239, NM(1134), SITE(73067)), Value(false)) ? 0.0 : 1.0); double to2_55261 = ({ double t109686 = (3.6 * num(fast_55259)); (t109686 - (1.6 * (1.0 - num(({ const Value t109685[] = {Value(v_55246), Value(0.5), Value(14.0)}; call(G.ease_267, undefined, t109685, uint32_t(3)); }))))); }); double lead_55262 = ((((-0.06) * num(fast_55259)) * dir_55247) * ahead3_55260);
if (fresh5_55243) {
{
(void)({ const double t109687 = to2_55261; set(B14_55249, NM(7), Value(t109687), SITE(73068)); t109687; });
(void)({ const double t109688 = lead_55262; set(L5_55250, NM(7), Value(t109688), SITE(73069)); t109688; });
}
}
(void)({ const Value t109689[] = {B14_55249, Value(to2_55261), Value(1.6), dt_55238}; call(G.spring_334, undefined, t109689, uint32_t(4)); });
(void)({ const Value t109690[] = {L5_55250, Value(lead_55262), Value(1.1), dt_55238}; call(G.spring_334, undefined, t109690, uint32_t(4)); });
(void)({ const double t109692 = (num(({ Value t109691 = get(B14_55249, NM(7), SITE(73070)); add(t109691, Value((2.2 * num(get(N8_55251, NM(7), SITE(73071)))))); })) * num(k_55244)); set(self, NM(158), Value(t109692), SITE(73072)); t109692; });
(void)({ const double t109693 = (30.0 / num(add(Value(30.0), get(self, NM(158), SITE(73073))))); set(self, NM(57), Value(t109693), SITE(73074)); t109693; });
Value at19_55263 = ({ const Value t109694 = get(o_55239, NM(81), SITE(73075)); !t109694.none() ? t109694 : Value(0.34); }); double low9_55264 = ({ double t109696 = G.LOW_331; Jmax(t109696, Jmin(num(at19_55263), num(add(({ const Value t109695 = get(o_55239, NM(148), SITE(73076)); truthy(t109695) ? t109695 : Value(0.0); }), Value(0.02))))); }); double high4_55265 = Jmax(num(at19_55263), ({ double t109698 = G.HIGH_332; Jmin(t109698, (1.0 - num(({ const Value t109697 = get(o_55239, NM(149), SITE(73077)); truthy(t109697) ? t109697 : Value(0.0); })))); }));
Value x_55266 = add(at19_55263, Value((num(({ Value t109700 = ({ Value t109699 = get(P15_55248, NM(7), SITE(73078)); add(t109699, get(L5_55250, NM(7), SITE(73079))); }); add(t109700, Value((0.035 * num(get(self, NM(2), SITE(73080)))))); })) * num(k_55244))));
double soft9_55267 = 0.05;
if (less(x_55266, Value((low9_55264 + soft9_55267)), 0)) {
(void)(x_55266 = Value((low9_55264 + (soft9_55267 * std::exp((((num(x_55266) - low9_55264) - soft9_55267) / soft9_55267))))));
}
if (less(x_55266, Value((high4_55265 - soft9_55267)), 1)) {
(void)(x_55266 = Value((high4_55265 - (soft9_55267 * std::exp((((high4_55265 - soft9_55267) - num(x_55266)) / soft9_55267))))));
}
double near15_55268 = ((less(at19_55263, Value((low9_55264 + soft9_55267)), 0) || less(at19_55263, Value((high4_55265 - soft9_55267)), 1)) ? 0.0 : (num(x_55266) - num(at19_55263)));
(void)({ const Value t109705 = (fresh5_55243 ? Value(near15_55268) : ({ Value t109704 = get(self, NM(124), SITE(73081)); add(t109704, ({ const Value t109701[] = {Value((near15_55268 - num(get(self, NM(124), SITE(73082))))), Value(({ double t109702 = (-G.MOST2_333); (t109702 * num(dt_55238)); })), Value(({ double t109703 = G.MOST2_333; (t109703 * num(dt_55238)); }))}; call(G.clamp4_264, undefined, t109701, uint32_t(3)); })); })); set(self, NM(124), t109705, SITE(73083)); t109705; });
(void)({ const Value t109706 = self; const Value t109708 = get(t109706, NM(2861), SITE(73084)); const Value t109709 = add(t109708, Value(({ Value t109710 = dt_55238; (num(t109710) * (8.0 + (5.0 * num(fast_55259)))); }))); set(t109706, NM(2861), t109709, SITE(73085)); t109709; });
Value rough_55269 = ({ const Value t109711 = get(o_55239, NM(92), SITE(73086)); !t109711.none() ? t109711 : Value(0.2); }); Value sh4_55270 = (truthy(({ const Value t109712[] = {TX(1564)}; call(G.lively_327, undefined, t109712, uint32_t(1)); })) ? k_55244 : Value(0.0)); double amp_55271 = ({ double t109724 = ({ double t109719 = ({ double t109715 = ({ double t109714 = (1.5 * num(sh4_55270)); (t109714 * num(({ const Value t109713[] = {Value(v_55246), Value((46.0 - (14.0 * num(rough_55269)))), Value(86.0)}; call(G.ease_267, undefined, t109713, uint32_t(3)); }))); }); (t109715 * (0.55 + (0.75 * num(rough_55269)))); }); (t109719 + ({ double t109718 = ({ double t109716 = (0.5 * num(sh4_55270)); (t109716 * num(get(N8_55251, NM(7), SITE(73087)))); }); (t109718 * num(({ const Value t109717[] = {Value(v_55246), Value(5.0), Value(30.0)}; call(G.ease_267, undefined, t109717, uint32_t(3)); }))); })); }); (t109724 + ({ double t109723 = ({ double t109721 = (1.7 * num(sh4_55270)); (t109721 * num(({ const Value t109720 = get(o_55239, NM(640), SITE(73088)); truthy(t109720) ? t109720 : Value(0.0); }))); }); (t109723 * num(({ const Value t109722[] = {Value(v_55246), Value(3.0), Value(22.0)}; call(G.ease_267, undefined, t109722, uint32_t(3)); }))); })); });
if (({ Value t109725 = get(o_55239, NM(590), SITE(73089)); !equal(t109725, get(self, NM(590), SITE(73090))); })) {
{
(void)({ const Value t109726 = get(o_55239, NM(590), SITE(73091)); set(self, NM(590), t109726, SITE(73092)); t109726; });
if ((v_55246 > 12.0)) {
(void)({ const Value t109727 = self; ({ const Value t109728[] = {Value(1.1)}; invoke(t109727, NM(1070), SITE(73093), t109728, uint32_t(1)); }); });
}
}
}
(void)({ const Value t109729 = self; const Value t109731 = get(t109729, NM(1236), SITE(73094)); const Value t109732 = add(t109731, dt_55238); set(t109729, NM(1236), t109732, SITE(73095)); t109732; });
double kn_55272 = (truthy(({ const Value t109736 = sh4_55270; !truthy(t109736) ? t109736 : Value(less(get(self, NM(1236), SITE(73099)), Value(0.3), 0)); })) ? ({ double t109735 = ({ double t109734 = (num(get(self, NM(2860), SITE(73096))) * num(sh4_55270)); (t109734 * std::sin(({ double t109733 = (G.TAU5_316 * 7.0); (t109733 * num(get(self, NM(1236), SITE(73097)))); }))); }); (t109735 * std::exp(((-num(get(self, NM(1236), SITE(73098)))) / 0.055))); }) : 0.0);
(void)({ const Value t109739 = ({ const Value t109737[] = {Value((((amp_55271 * num(({ const Value t109738[] = {Value(3.0), Value(1.0), get(self, NM(2861), SITE(73100))}; call(G.noise_269, undefined, t109738, uint32_t(3)); }))) * 1.25) + kn_55272)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t109737, uint32_t(3)); }); set(self, NM(558), t109739, SITE(73101)); t109739; });
(void)({ const double t109741 = (((amp_55271 * 0.5) * num(({ const Value t109740[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2861), SITE(73102))) * 0.9))}; call(G.noise_269, undefined, t109740, uint32_t(3)); }))) - (kn_55272 * 0.4)); set(self, NM(557), Value(t109741), SITE(73103)); t109741; });
double bl_55273 = (truthy(({ const Value t109742[] = {TX(6830)}; call(G.lively_327, undefined, t109742, uint32_t(1)); })) ? Jmin(1.3, num(k_55244)) : 0.0);
(void)({ const double t109747 = (bl_55273 * ({ Value t109746 = ({ const Value t109743[] = {Value(v_55246), Value(48.0), Value(80.0)}; call(G.ease_267, undefined, t109743, uint32_t(3)); }); Jmax(num(t109746), ({ double t109745 = (0.85 * num(get(N8_55251, NM(7), SITE(73104)))); (t109745 * num(({ const Value t109744[] = {Value(v_55246), Value(8.0), Value(25.0)}; call(G.ease_267, undefined, t109744, uint32_t(3)); }))); })); })); set(self, NM(452), Value(t109747), SITE(73105)); t109747; });
(void)({ const double t109749 = (truthy(bl_55273) ? ({ double t109748 = (0.07 * num(k_55244)); (t109748 * (1.0 + (0.7 * num(get(N8_55251, NM(7), SITE(73106)))))); }) : 0.0); set(self, NM(1579), Value(t109749), SITE(73107)); t109749; });
(void)({ const Value t109752 = ({ const Value t109750 = self; ({ const Value t109751[] = {Value(Jmax(v_55246, wheel6_55253)), get(o_55239, NM(61), SITE(73108))}; invoke(t109750, NM(1580), SITE(73109), t109751, uint32_t(2)); }); }); set(self, NM(448), t109752, SITE(73110)); t109752; });
(void)({ const Value t109755 = ({ const Value t109753 = self; ({ const Value t109754[] = {Value(v_55246), get(o_55239, NM(61), SITE(73111))}; invoke(t109753, NM(1580), SITE(73112), t109754, uint32_t(2)); }); }); set(self, NM(723), t109755, SITE(73113)); t109755; });
{ Value i_55275 = lengthOf(get(self, NM(117), SITE(73114)), SITE(73115));
for (; truthy(({ const double t109757 = num(i_55275); i_55275 = Value((t109757 - 1.0)); t109757; })); ) {
{
Value l_55276 = ({ Value t109758 = get(self, NM(117), SITE(73116)); element(t109758, i_55275); });
(void)({ const Value t109759 = l_55276; const Value t109761 = get(t109759, NM(174), SITE(73117)); const Value t109762 = add(t109761, dt_55238); set(t109759, NM(174), t109762, SITE(73118)); t109762; });
(void)({ const Value t109763 = l_55276; const Value t109765 = get(t109763, NM(2863), SITE(73119)); const double t109766 = (num(t109765) * std::exp(((-num(dt_55238)) * 1.5))); set(t109763, NM(2863), Value(t109766), SITE(73120)); t109766; });
(void)({ const Value t109767 = l_55276; const Value t109769 = get(t109767, NM(850), SITE(73121)); const Value t109770 = add(t109769, Value(({ double t109771 = ((-1.6) - num(get(l_55276, NM(850), SITE(73122)))); (t109771 * (1.0 - std::exp(((-num(dt_55238)) * 1.8)))); }))); set(t109767, NM(850), t109770, SITE(73123)); t109770; });
(void)({ const Value t109772 = l_55276; const Value t109774 = get(t109772, NM(477), SITE(73124)); const Value t109775 = add(t109774, Value(({ Value t109776 = get(l_55276, NM(2863), SITE(73125)); (num(t109776) * num(dt_55238)); }))); set(t109772, NM(477), t109775, SITE(73126)); t109775; });
(void)({ const Value t109777 = l_55276; const Value t109779 = get(t109777, NM(542), SITE(73127)); const Value t109780 = add(t109779, Value(({ double t109784 = ({ Value t109781 = get(l_55276, NM(850), SITE(73128)); (num(t109781) * num(dt_55238)); }); (t109784 + ({ double t109783 = (std::sin(num(({ double t109782 = (num(get(l_55276, NM(174), SITE(73129))) * 9.0); add(Value(t109782), get(l_55276, NM(60), SITE(73130))); }))) * 0.6); (t109783 * num(dt_55238)); })); }))); set(t109777, NM(542), t109780, SITE(73131)); t109780; });
(void)({ const Value t109785 = l_55276; const Value t109787 = get(t109785, NM(60), SITE(73132)); const Value t109788 = add(t109787, Value(({ Value t109789 = get(l_55276, NM(4), SITE(73133)); (num(t109789) * num(dt_55238)); }))); set(t109785, NM(60), t109788, SITE(73134)); t109788; });
if ((({ Value t109790 = get(l_55276, NM(174), SITE(73135)); less(t109790, get(l_55276, NM(101), SITE(73136)), 1); }) || (less(get(l_55276, NM(542), SITE(73137)), Value(0.02), 0) && less(get(l_55276, NM(174), SITE(73138)), Value(0.3), 1)))) {
(void)({ const Value t109791 = get(self, NM(117), SITE(73139)); ({ const Value t109792[] = {i_55275, Value(1.0)}; invoke(t109791, NM(526), SITE(73140), t109792, uint32_t(2)); }); });
}
}
} }
return self;
}
// span7 10051
Value f7931(double z_55473, Value s2_55443, Value PX_55440, Value box11_55448, Value dz_55439, Value f3_55438, Value right2_55449) { 
return listed({Value(((num(s2_55443) - (({ double t110159 = ({ Value t110158 = ({ const Value t110157[] = {s2_55443, Value(z_55473)}; call(PX_55440, undefined, t110157, uint32_t(2)); }); (num(t110158) - num(get(box11_55448, NM(7), SITE(73466)))); }); (t110159 * num(add(Value(z_55473), dz_55439))); }) / num(f3_55438))) - 2.0)), add(add(s2_55443, Value((({ double t110161 = (num(right2_55449) - num(({ const Value t110160[] = {s2_55443, Value(z_55473)}; call(PX_55440, undefined, t110160, uint32_t(2)); }))); (t110161 * num(add(Value(z_55473), dz_55439))); }) / num(f3_55438)))), Value(2.0))});
}
// draw 10575
Value w7971(const Call& c) { (void)c;     Value x_55749 = c[0]; Value w_55750 = c[1]; Value h4_55751 = c[2]; 
Value g_55752 = ({ const Value t110612 = x_55749; ({ const Value t110613[] = {Value(0.0), h4_55751, w_55750, Value(0.0)}; invoke(t110612, NM(301), SITE(73765), t110613, uint32_t(4)); }); });
{ double i_55753 = 0.0;
for (; (i_55753 <= 12.0); (i_55753 = (i_55753 + 1.0))) {
(void)({ const Value t110615 = g_55752; ({ const Value t110616[] = {Value((i_55753 / 12.0)), glue({TX(6895), Value((i_55753 * 30.0)), TX(6900)})}; invoke(t110615, NM(45), SITE(73766), t110616, uint32_t(2)); }); });
} }
(void)({ const Value t110617 = g_55752; set(x_55749, NM(27), t110617, SITE(73767)); t110617; });
(void)({ const Value t110618 = x_55749; ({ const Value t110619[] = {Value(0.0), Value(0.0), w_55750, h4_55751}; invoke(t110618, NM(46), SITE(73768), t110619, uint32_t(4)); }); });
return undefined;
}
// function 10589
Value w7972(const Call& c) { Globals& G = *now_; (void)c;     const Value t110620 = listOf(c[0]); Value n3_55756 = element(t110620, 0.0); Value c2_55757 = element(t110620, 1.0); 
return made(SHAPE(1413), {n3_55756, c2_55757, G.SILVER_361, TX(6838)});
}
// shade 11083
Value w8040(const Call& c) { (void)c;     Value P15_56036 = c[0]; Value d_56037 = c[1]; Value y02_56038 = c[2]; Value y12_56039 = c[3]; 
return ({ const Value t110957 = P15_56036; ({ const Value t110958[] = {d_56037, y02_56038, y12_56039, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t110957, NM(127), SITE(73875), t110958, uint32_t(4)); }); });
}
// front 11104
Value w8042(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56043 = c[0]; 
Value d_56044 = TX(6921);
(void)({ const Value t110978 = P15_56043; ({ const Value t110979[] = {d_56044, TX(120)}; invoke(t110978, NM(116), SITE(73882), t110979, uint32_t(2)); }); });
(void)({ const Value t110980[] = {P15_56043, d_56044, Value(40.0), Value(104.0)}; call(G.shade_440, undefined, t110980, uint32_t(4)); });
(void)({ const Value t110981[] = {P15_56043, Value(82.0), Value(6.2)}; call(G.eye_439, undefined, t110981, uint32_t(3)); });
(void)({ const Value t110982 = P15_56043; ({ const Value t110983[] = {({ const Value t110984[] = {Value((-20.0)), Value(197.0), Value(20.0), Value(209.0)}; call(G.bx2_415, undefined, t110984, uint32_t(4)); }), G.GOLD__426}; invoke(t110982, NM(116), SITE(73883), t110983, uint32_t(2)); }); });
return undefined;
}
// beam 11867
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56257 = c[0]; Value x_56258 = c[1]; Value y02_56259 = c[2]; Value y12_56260 = c[3]; Value l_56261 = c[4]; Value t111678 = c[5]; if (t111678.undef()) t111678 = l_56261; Value r4_56262 = t111678; 
(void)({ const Value t111679 = P15_56257; ({ const Value t111680[] = {({ const Value t111681[] = {Value((-num(x_56258))), Value((num(y02_56259) - 3.0)), x_56258, add(y02_56259, Value(1.0)), Value(1.0)}; call(G.bx3_445, undefined, t111681, uint32_t(5)); }), TX(119)}; invoke(t111679, NM(116), SITE(74078), t111680, uint32_t(2)); }); });
for (Walk t111682(listed({listed({Value((-1.0)), l_56261}), listed({Value(1.0), r4_56262})})); t111682.next();) { const Value t111683 = listOf(t111682.now()); Value k_56263 = element(t111683, 0.0); Value col_56264 = element(t111683, 1.0);
{
Value d_56265 = (less(k_56263, Value(0.0), 0) ? ({ const Value t111684[] = {Value((-num(x_56258))), y02_56259, Value((-6.0)), y12_56260, Value(3.0)}; call(G.bx3_445, undefined, t111684, uint32_t(5)); }) : ({ const Value t111685[] = {Value(6.0), y02_56259, x_56258, y12_56260, Value(3.0)}; call(G.bx3_445, undefined, t111685, uint32_t(5)); }));
(void)({ const Value t111686 = P15_56257; ({ const Value t111687[] = {d_56265, col_56264}; invoke(t111686, NM(116), SITE(74079), t111687, uint32_t(2)); }); });
(void)({ const Value t111688 = P15_56257; ({ const Value t111689[] = {d_56265, y02_56259, y12_56260, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111688, NM(127), SITE(74080), t111689, uint32_t(4)); }); });
(void)({ const Value t111690 = P15_56257; ({ const Value t111691[] = {d_56265, Value(0.4), TX(70), Value(0.7)}; invoke(t111690, NM(117), SITE(74081), t111691, uint32_t(4)); }); });
}
}
(void)({ const Value t111692 = P15_56257; ({ const Value t111693[] = {({ const Value t111694[] = {Value((-6.0)), y02_56259, Value(6.0), Value((num(y12_56260) - 1.0)), Value(1.0)}; call(G.bx3_445, undefined, t111694, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t111692, NM(116), SITE(74082), t111693, uint32_t(3)); }); });
return undefined;
}
// nose 13014
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56469 = c[0]; 
(void)({ const Value t112971 = P15_56469; ({ const Value t112972[] = {({ const Value t112973[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t112973, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112971, NM(116), SITE(74451), t112972, uint32_t(2)); }); });
(void)({ const Value t112974 = P15_56469; ({ const Value t112975[] = {({ const Value t112976[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t112976, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t112974, NM(127), SITE(74452), t112975, uint32_t(4)); }); });
for (Walk t112977(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t112977.next();) { const Value t112978 = listOf(t112977.now()); Value k_56472 = element(t112978, 0.0); Value x_56473 = element(t112978, 1.0);
{
(void)({ const Value t112979 = P15_56469; ({ const Value t112980[] = {({ const Value t112981[] = {x_56473, Value(280.0), Value(11.6)}; call(G.ov3_446, undefined, t112981, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112979, NM(129), SITE(74453), t112980, uint32_t(2)); }); });
(void)({ const Value t112982 = P15_56469; ({ const Value t112983[] = {({ const Value t112984[] = {x_56473, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t112984, uint32_t(3)); }), (equal(k_56472, TX(279)) ? TX(59) : TX(149))}; invoke(t112982, NM(129), SITE(74454), t112983, uint32_t(2)); }); });
(void)({ const Value t112985 = P15_56469; ({ const Value t112986[] = {({ const Value t112987[] = {x_56473, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t112987, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112985, NM(135), SITE(74455), t112986, uint32_t(4)); }); });
}
}
(void)({ const Value t112988 = P15_56469; ({ const Value t112989[] = {({ const Value t112990[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112990, uint32_t(7)); }), TX(281), Value(0.35)}; invoke(t112988, NM(116), SITE(74456), t112989, uint32_t(3)); }); });
(void)f115(P15_56469, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t112991 = P15_56469; ({ const Value t112992[] = {TX(7051), Value(3.0), TX(70), Value(1.0)}; invoke(t112991, NM(117), SITE(74457), t112992, uint32_t(4)); }); });
Value m3_56470 = ({ const Value t112993[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_444, undefined, t112993, uint32_t(10)); });
(void)({ const Value t112994 = P15_56469; ({ const Value t112995[] = {m3_56470}; invoke(t112994, NM(116), SITE(74458), t112995, uint32_t(1)); }); });
(void)({ const Value t112996 = P15_56469; ({ const Value t112997[] = {m3_56470, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.35), G.SH_453, Value(0.0)}), listed({Value(0.75), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112996, NM(127), SITE(74459), t112997, uint32_t(4)); }); });
(void)({ const Value t112998 = P15_56469; ({ const Value t112999[] = {m3_56470, Value(0.7), TX(123), Value(0.7)}; invoke(t112998, NM(117), SITE(74460), t112999, uint32_t(4)); }); });
(void)({ const Value t113000 = P15_56469; ({ const Value t113001[] = {TX(7052), Value(0.5), TX(123), Value(0.6)}; invoke(t113000, NM(128), SITE(74461), t113001, uint32_t(4)); }); });
Value g_56471 = ({ const Value t113002[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t113002, uint32_t(5)); });
(void)({ const Value t113003[] = {P15_56469, g_56471, Value(88.0), Value(146.0)}; call(G.hole_470, undefined, t113003, uint32_t(4)); });
(void)({ const Value t113004[] = {P15_56469, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(129), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t113004, uint32_t(9)); });
(void)({ const Value t113005 = P15_56469; ({ const Value t113006[] = {g_56471, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t113005, NM(117), SITE(74462), t113006, uint32_t(4)); }); });
(void)f96(P15_56469, TX(117), Value(68.0), 114.0, 10.0, TX(119), undefined);
(void)({ const Value t113007 = P15_56469; ({ const Value t113008[] = {TX(143), ({ const Value t113009[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx3_445, undefined, t113009, uint32_t(5)); })}; invoke(t113007, NM(133), SITE(74463), t113008, uint32_t(2)); }); });
(void)({ const Value t113010 = P15_56469; ({ const Value t113011[] = {({ const Value t113012[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113012, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113010, NM(116), SITE(74464), t113011, uint32_t(2)); }); });
(void)({ const Value t113013 = P15_56469; ({ const Value t113014[] = {({ const Value t113015[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113015, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t113013, NM(127), SITE(74465), t113014, uint32_t(4)); }); });
(void)({ const Value t113016 = P15_56469; ({ const Value t113017[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t113016, NM(136), SITE(74466), t113017, uint32_t(4)); }); });
(void)({ const Value t113018 = P15_56469; ({ const Value t113019[] = {TX(7053), Value(2.0), TX(119), Value(1.0)}; invoke(t113018, NM(128), SITE(74467), t113019, uint32_t(4)); }); });
(void)({ const Value t113020 = P15_56469; ({ const Value t113021[] = {({ const Value t113022[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov3_446, undefined, t113022, uint32_t(4)); }), TX(119)}; invoke(t113020, NM(129), SITE(74468), t113021, uint32_t(2)); }); });
return undefined;
}
// back 14013
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56623 = c[0]; 
(void)({ const Value t113889 = P15_56623; ({ const Value t113890[] = {({ const Value t113891[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx3_445, undefined, t113891, uint32_t(5)); }), Value(1.2), TX(123), Value(0.8)}; invoke(t113889, NM(117), SITE(74714), t113890, uint32_t(4)); }); });
(void)f132(P15_56623, 126.0, 146.0, MISSING);
Value f3_56624 = ({ const Value t113892[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_447, undefined, t113892, uint32_t(5)); });
(void)({ const Value t113893 = P15_56623; ({ const Value t113894[] = {f3_56624, TX(129)}; invoke(t113893, NM(116), SITE(74715), t113894, uint32_t(2)); }); });
(void)({ const Value t113895 = P15_56623; ({ const Value t113896[] = {f3_56624, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113895, NM(127), SITE(74716), t113896, uint32_t(4)); }); });
(void)({ const Value t113897 = P15_56623; ({ const Value t113898[] = {f3_56624, Value(0.7), TX(70), Value(0.7)}; invoke(t113897, NM(117), SITE(74717), t113898, uint32_t(4)); }); });
(void)({ const Value t113899 = P15_56623; ({ const Value t113900[] = {({ const Value t113901[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t113901, uint32_t(5)); }), TX(128)}; invoke(t113899, NM(116), SITE(74718), t113900, uint32_t(2)); }); });
(void)({ const Value t113902 = P15_56623; ({ const Value t113903[] = {({ const Value t113904[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t113904, uint32_t(4)); }), TX(128)}; invoke(t113902, NM(116), SITE(74719), t113903, uint32_t(2)); }); });
(void)({ const Value t113905 = P15_56623; ({ const Value t113906[] = {({ const Value t113907[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t113907, uint32_t(4)); }), Value(0.8), TX(70), Value(0.7)}; invoke(t113905, NM(117), SITE(74720), t113906, uint32_t(4)); }); });
(void)({ const Value t113908 = P15_56623; ({ const Value t113909[] = {({ const Value t113910[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx3_445, undefined, t113910, uint32_t(5)); }), TX(119)}; invoke(t113908, NM(116), SITE(74721), t113909, uint32_t(2)); }); });
(void)({ const Value t113911 = P15_56623; ({ const Value t113912[] = {({ const Value t113913[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t113913, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t113911, NM(116), SITE(74722), t113912, uint32_t(2)); }); });
(void)({ const Value t113914 = P15_56623; ({ const Value t113915[] = {({ const Value t113916[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_444, undefined, t113916, uint32_t(3)); }), TX(59)}; invoke(t113914, NM(116), SITE(74723), t113915, uint32_t(2)); }); });
(void)({ const Value t113917 = P15_56623; ({ const Value t113918[] = {({ const Value t113919[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_444, undefined, t113919, uint32_t(3)); }), TX(92)}; invoke(t113917, NM(116), SITE(74724), t113918, uint32_t(2)); }); });
(void)f131(P15_56623, 104.0, made(SHAPE(1424), {Value((-45.0))}));
return undefined;
}
// back 14471
Value w8313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56728 = c[0]; 
(void)({ const Value t114365 = P15_56728; ({ const Value t114366[] = {({ const Value t114367[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_444, undefined, t114367, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114365, NM(127), SITE(74867), t114366, uint32_t(4)); }); });
{ double x_56729 = 14.0;
for (; (x_56729 < 116.0); (void)(x_56729 = (x_56729 + 25.0))) {
(void)({ const Value t114369 = P15_56728; ({ const Value t114370[] = {glue({TX(89), Value(x_56729), TX(7127), ({ const Value t114371[] = {Value((x_56729 * 1.07))}; call(G.N2_442, undefined, t114371, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114369, NM(128), SITE(74868), t114370, uint32_t(4)); }); });
(void)({ const Value t114372 = P15_56728; ({ const Value t114373[] = {glue({TX(89), Value((x_56729 + 1.8)), TX(7127), ({ const Value t114374[] = {Value(((x_56729 * 1.07) + 1.8))}; call(G.N2_442, undefined, t114374, uint32_t(1)); }), TX(7128)}), Value(0.7), TX(92), Value(0.35)}; invoke(t114372, NM(128), SITE(74869), t114373, uint32_t(4)); }); });
} }
(void)({ const Value t114375 = P15_56728; ({ const Value t114376[] = {({ const Value t114377[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114377, uint32_t(5)); }), TX(113)}; invoke(t114375, NM(116), SITE(74870), t114376, uint32_t(2)); }); });
(void)({ const Value t114378 = P15_56728; ({ const Value t114379[] = {({ const Value t114380[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114380, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t114378, NM(117), SITE(74871), t114379, uint32_t(4)); }); });
(void)({ const Value t114381 = P15_56728; ({ const Value t114382[] = {({ const Value t114383[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114383, uint32_t(5)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t114381, NM(117), SITE(74872), t114382, uint32_t(4)); }); });
(void)f134(P15_56728, Value(126.0), MISSING);
(void)({ const Value t114384[] = {P15_56728, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_534, undefined, t114384, uint32_t(4)); });
return undefined;
}
// lid 14762
Value w8336(const Call& c) { (void)c;     Value P15_56782 = c[0]; 
(void)({ const Value t114721 = P15_56782; ({ const Value t114722[] = {TX(7146), TX(165), Value(0.92)}; invoke(t114721, NM(116), SITE(74977), t114722, uint32_t(3)); }); });
(void)({ const Value t114723 = P15_56782; ({ const Value t114724[] = {TX(7147), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t114723, NM(116), SITE(74978), t114724, uint32_t(3)); }); });
return undefined;
}
// mirrorglass 15002
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56859 = c[0]; Value x_56860 = c[1]; Value y_56861 = c[2]; 
return ({ const Value t115029 = P15_56859; ({ const Value t115030[] = {({ const Value t115031[] = {x_56860, y_56861, Value(5.0), Value(3.2)}; call(G.ov3_446, undefined, t115031, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t115029, NM(129), SITE(75094), t115030, uint32_t(2)); }); });
}
// dash 17409
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57371 = c[0]; 
(void)({ const Value t118878 = P15_57371; ({ const Value t118879[] = {({ const Value t118880[] = {TX(7802)}; call(G.s_576, undefined, t118880, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118878, NM(116), SITE(76418), t118879, uint32_t(2)); }); });
(void)({ const Value t118881 = P15_57371; ({ const Value t118882[] = {({ const Value t118883[] = {TX(7803)}; call(G.s_576, undefined, t118883, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t118881, NM(127), SITE(76419), t118882, uint32_t(4)); }); });
Value H7_57372 = ({ const Value t118884[] = {TX(7804)}; call(G.s_576, undefined, t118884, uint32_t(1)); });
(void)({ const Value t118885 = P15_57371; ({ const Value t118886[] = {H7_57372, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t118885, NM(116), SITE(76420), t118886, uint32_t(2)); }); });
(void)({ const Value t118887 = P15_57371; ({ const Value t118888[] = {H7_57372, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t118887, NM(127), SITE(76421), t118888, uint32_t(4)); }); });
Value I2_57373 = ({ const Value t118889[] = {TX(7805)}; call(G.s_576, undefined, t118889, uint32_t(1)); });
(void)({ const Value t118890 = P15_57371; ({ const Value t118891[] = {I2_57373, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t118890, NM(116), SITE(76422), t118891, uint32_t(2)); }); });
(void)({ const Value t118892 = P15_57371; ({ const Value t118893[] = {I2_57373, Value(0.4), TX(70), Value(0.8)}; invoke(t118892, NM(117), SITE(76423), t118893, uint32_t(4)); }); });
(void)({ const Value t118894 = P15_57371; ({ const Value t118895[] = {({ const Value t118896[] = {TX(7806)}; call(G.s_576, undefined, t118896, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t118894, NM(116), SITE(76424), t118895, uint32_t(3)); }); });
(void)({ const Value t118897 = P15_57371; ({ const Value t118898[] = {({ const Value t118899[] = {TX(7807)}; call(G.s_576, undefined, t118899, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t118897, NM(116), SITE(76425), t118898, uint32_t(3)); }); });
(void)({ const Value t118900 = P15_57371; ({ const Value t118901[] = {({ const Value t118902[] = {TX(7808)}; call(G.s_576, undefined, t118902, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118900, NM(116), SITE(76426), t118901, uint32_t(2)); }); });
(void)({ const Value t118903 = P15_57371; ({ const Value t118904[] = {({ const Value t118905[] = {TX(7809)}; call(G.s_576, undefined, t118905, uint32_t(1)); }), TX(70)}; invoke(t118903, NM(116), SITE(76427), t118904, uint32_t(2)); }); });
{ double i_57374 = 0.0;
for (; (i_57374 < 5.0); (i_57374 = (i_57374 + 1.0))) {
(void)({ const Value t118907 = P15_57371; ({ const Value t118908[] = {({ const Value t118909[] = {Value(((-46.6) + (i_57374 * 1.5))), Value(((-23.4) + (i_57374 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box3_580, undefined, t118909, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t118907, NM(116), SITE(76428), t118908, uint32_t(3)); }); });
} }
(void)({ const Value t118910 = P15_57371; ({ const Value t118911[] = {({ const Value t118912[] = {TX(7810)}; call(G.s_576, undefined, t118912, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118910, NM(116), SITE(76429), t118911, uint32_t(2)); }); });
(void)({ const Value t118913 = P15_57371; ({ const Value t118914[] = {({ const Value t118915[] = {TX(7811)}; call(G.s_576, undefined, t118915, uint32_t(1)); }), TX(70)}; invoke(t118913, NM(116), SITE(76430), t118914, uint32_t(2)); }); });
(void)({ const Value t118916 = P15_57371; ({ const Value t118917[] = {({ const Value t118918[] = {TX(7812)}; call(G.s_576, undefined, t118918, uint32_t(1)); }), TX(70)}; invoke(t118916, NM(116), SITE(76431), t118917, uint32_t(2)); }); });
for (Walk t118919(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t118919.next();) { const Value t118920 = listOf(t118919.now()); Value x_57375 = element(t118920, 0.0); Value y_57376 = element(t118920, 1.0); Value q2_57377 = element(t118920, 2.0);
{
(void)({ const Value t118921 = P15_57371; ({ const Value t118922[] = {({ const Value t118923[] = {x_57375, y_57376, Value(7.1)}; call(G.ring_579, undefined, t118923, uint32_t(3)); }), TX(70)}; invoke(t118921, NM(116), SITE(76432), t118922, uint32_t(2)); }); });
(void)({ const Value t118924 = P15_57371; ({ const Value t118925[] = {({ const Value t118926[] = {x_57375, y_57376, Value(6.8)}; call(G.ring_579, undefined, t118926, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t118924, NM(117), SITE(76433), t118925, uint32_t(4)); }); });
(void)({ const Value t118927 = P15_57371; ({ const Value t118928[] = {({ const Value t118929[] = {x_57375, y_57376, Value(4.1)}; call(G.ring_579, undefined, t118929, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t118927, NM(117), SITE(76434), t118928, uint32_t(4)); }); });
{ double i_57378 = 0.0;
for (; (i_57378 < 3.0); (i_57378 = (i_57378 + 1.0))) {
{
Value v_57379 = add(q2_57377, Value((i_57378 * 2.094)));
(void)({ const Value t118931 = P15_57371; ({ const Value t118932[] = {glue({TX(89), x_57375, TX(1), y_57376, TX(69), add(x_57375, Value((std::cos(num(v_57379)) * 6.4))), TX(1), add(y_57376, Value((std::sin(num(v_57379)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t118931, NM(117), SITE(76435), t118932, uint32_t(4)); }); });
}
} }
(void)({ const Value t118933 = P15_57371; ({ const Value t118934[] = {({ const Value t118935[] = {x_57375, y_57376, Value(1.7)}; call(G.ring_579, undefined, t118935, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118933, NM(116), SITE(76436), t118934, uint32_t(2)); }); });
}
}
{ double i_57380 = 0.0;
for (; (i_57380 < 4.0); (i_57380 = (i_57380 + 1.0))) {
(void)({ const Value t118937 = P15_57371; ({ const Value t118938[] = {({ const Value t118939[] = {Value(((-61.6) + (i_57380 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box3_580, undefined, t118939, uint32_t(5)); }), TX(70)}; invoke(t118937, NM(116), SITE(76437), t118938, uint32_t(2)); }); });
} }
(void)({ const Value t118940 = P15_57371; ({ const Value t118941[] = {({ const Value t118942[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box3_580, undefined, t118942, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t118940, NM(117), SITE(76438), t118941, uint32_t(4)); }); });
for (Walk t118943(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t118943.next();) { const Value t118944 = listOf(t118943.now()); Value x_57381 = element(t118944, 0.0); Value y_57382 = element(t118944, 1.0);
{
(void)({ const Value t118945 = P15_57371; ({ const Value t118946[] = {({ const Value t118947[] = {x_57381, y_57382, Value(4.0)}; call(G.ring_579, undefined, t118947, uint32_t(3)); }), TX(70)}; invoke(t118945, NM(116), SITE(76439), t118946, uint32_t(2)); }); });
(void)({ const Value t118948 = P15_57371; ({ const Value t118949[] = {({ const Value t118950[] = {x_57381, y_57382, Value(3.7)}; call(G.ring_579, undefined, t118950, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t118948, NM(117), SITE(76440), t118949, uint32_t(4)); }); });
}
}
(void)({ const Value t118951 = P15_57371; ({ const Value t118952[] = {({ const Value t118953[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box3_580, undefined, t118953, uint32_t(5)); }), TX(70)}; invoke(t118951, NM(116), SITE(76441), t118952, uint32_t(2)); }); });
(void)({ const Value t118954 = P15_57371; ({ const Value t118955[] = {({ const Value t118956[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring_579, undefined, t118956, uint32_t(3)); }), TX(70)}; invoke(t118954, NM(116), SITE(76442), t118955, uint32_t(2)); }); });
(void)({ const Value t118957 = P15_57371; ({ const Value t118958[] = {({ const Value t118959[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring_579, undefined, t118959, uint32_t(3)); }), TX(70)}; invoke(t118957, NM(116), SITE(76443), t118958, uint32_t(2)); }); });
(void)({ const Value t118960 = P15_57371; ({ const Value t118961[] = {({ const Value t118962[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring_579, undefined, t118962, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t118960, NM(117), SITE(76444), t118961, uint32_t(4)); }); });
(void)({ const Value t118963 = P15_57371; ({ const Value t118964[] = {({ const Value t118965[] = {TX(7813)}; call(G.s_576, undefined, t118965, uint32_t(1)); }), TX(70)}; invoke(t118963, NM(116), SITE(76445), t118964, uint32_t(2)); }); });
{ double q2_57383 = 0.0;
for (; (q2_57383 < 4.0); (q2_57383 = (q2_57383 + 1.0))) {
(void)({ const Value t118967 = P15_57371; ({ const Value t118968[] = {glue({TX(89), Value(((-78.6) - (q2_57383 * 0.5))), TX(1), Value(((-30.4) - (q2_57383 * 1.9))), TX(69), Value(((-83.8) - (q2_57383 * 0.1))), TX(1), Value(((-30.9) - (q2_57383 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t118967, NM(117), SITE(76446), t118968, uint32_t(4)); }); });
} }
(void)({ const Value t118969 = P15_57371; ({ const Value t118970[] = {({ const Value t118971[] = {TX(7814)}; call(G.s_576, undefined, t118971, uint32_t(1)); }), Value(0.45), TX(70), Value(0.8)}; invoke(t118969, NM(117), SITE(76447), t118970, uint32_t(4)); }); });
(void)({ const Value t118972 = P15_57371; ({ const Value t118973[] = {({ const Value t118974[] = {TX(7815)}; call(G.s_576, undefined, t118974, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t118972, NM(117), SITE(76448), t118973, uint32_t(4)); }); });
(void)({ const Value t118975 = P15_57371; ({ const Value t118976[] = {({ const Value t118977[] = {TX(7816)}; call(G.s_576, undefined, t118977, uint32_t(1)); }), TX(70)}; invoke(t118975, NM(116), SITE(76449), t118976, uint32_t(2)); }); });
(void)({ const Value t118978 = P15_57371; ({ const Value t118979[] = {({ const Value t118980[] = {TX(7817)}; call(G.s_576, undefined, t118980, uint32_t(1)); }), TX(70)}; invoke(t118978, NM(116), SITE(76450), t118979, uint32_t(2)); }); });
(void)({ const Value t118981 = P15_57371; ({ const Value t118982[] = {({ const Value t118983[] = {TX(7818)}; call(G.s_576, undefined, t118983, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118981, NM(116), SITE(76451), t118982, uint32_t(2)); }); });
return undefined;
}
// LIT2 25492
Value w8723(const Call& c) { (void)c;     Value P15_58248 = c[0]; 
return Value((equal(get(get(P15_58248, NM(171), SITE(77741)), NM(66), SITE(77742)), TX(8183)) || less(({ Value t122060; t122060 = ({ const Value t122061 = get(get(P15_58248, NM(171), SITE(77743)), NM(66), SITE(77744)); if (t122061.none()) goto L122059; get(t122061, NM(433), SITE(77745)); }); L122059: t122060; }), Value(0.25), 1)));
}
// draw 30947
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59493 = c[0]; 
Value d_59494 = TX(9932);
(void)({ const Value t131203 = P15_59493; ({ const Value t131204[] = {d_59494, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t131203, NM(116), SITE(81107), t131204, uint32_t(2)); }); });
(void)({ const Value t131205 = P15_59493; ({ const Value t131206[] = {d_59494, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t131205, NM(127), SITE(81108), t131206, uint32_t(4)); }); });
(void)({ const Value t131207 = P15_59493; ({ const Value t131208[] = {d_59494, Value(0.45), TX(70), Value(0.8)}; invoke(t131207, NM(117), SITE(81109), t131208, uint32_t(4)); }); });
(void)({ const Value t131209[] = {P15_59493, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim2_848, undefined, t131209, uint32_t(5)); });
Value p_59495 = TX(9933);
(void)({ const Value t131210 = P15_59493; ({ const Value t131211[] = {p_59495, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131210, NM(116), SITE(81110), t131211, uint32_t(2)); }); });
(void)({ const Value t131212 = P15_59493; ({ const Value t131213[] = {p_59495, Value(0.35), TX(70), Value(0.8)}; invoke(t131212, NM(117), SITE(81111), t131213, uint32_t(4)); }); });
{ double i_59496 = (-3.0);
for (; (i_59496 < 4.0); (i_59496 = (i_59496 + 1.0))) {
(void)({ const Value t131215 = P15_59493; ({ const Value t131216[] = {glue({TX(89), Value(((-2.6) + (i_59496 * 0.3))), TX(1), Value((i_59496 * 0.9)), TX(69), Value((4.0 - (std::fabs(i_59496) * 0.4))), TX(1), Value(((i_59496 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t131215, NM(117), SITE(81112), t131216, uint32_t(4)); }); });
} }
return undefined;
}
// g 31687
Value f9009(double d_59716) { Globals& G = *now_; 
return ({ const Value t132438[] = {glue({TX(122), Value((61.0 - d_59716)), TX(10140), Value((61.4 - d_59716)), TX(124), Value((88.0 + d_59716)), TX(1), Value((61.5 - d_59716)), TX(67), Value((90.0 + d_59716)), TX(1), Value((62.6 - d_59716)), TX(67), Value((90.6 + d_59716)), TX(10172), Value((90.4 + d_59716)), TX(10173), Value((90.0 + d_59716)), TX(1), Value((78.6 + d_59716)), TX(67), Value((88.0 + d_59716)), TX(1), Value((79.6 + d_59716)), TX(10143), Value((79.8 + d_59716)), TX(10174), Value((80.6 + d_59716)), TX(7112), Value((80.8 + d_59716)), TX(160), Value((80.8 + d_59716))})}; call(G.sym_803, undefined, t132438, uint32_t(1)); });
}
// rear 32268
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59872 = c[0]; 
Value D11_59873 = ({ const Value t133409[] = {G.B39_877}; call(G.sym_803, undefined, t133409, uint32_t(1)); });
(void)({ const Value t133410 = P15_59872; ({ const Value t133411[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t133410, NM(150), SITE(81976), t133411, uint32_t(3)); }); });
(void)({ const Value t133412[] = {P15_59872, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133412, uint32_t(4)); });
(void)({ const Value t133413 = P15_59872; ({ const Value t133414[] = {D11_59873}; invoke(t133413, NM(116), SITE(81977), t133414, uint32_t(1)); }); });
(void)({ const Value t133415[] = {P15_59872, D11_59873, Value(88.5), Value(25.0), Value(141.5)}; call(G.round6_807, undefined, t133415, uint32_t(5)); });
(void)({ const Value t133416[] = {P15_59872, D11_59873, Value(52.0), Value(60.0), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t133416, uint32_t(7)); });
(void)({ const Value t133417[] = {P15_59872, D11_59873, Value(32.0), Value(38.0), Value(43.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t133417, uint32_t(7)); });
Value W9_59874 = TX(10368);
(void)({ const Value t133418[] = {P15_59872, W9_59874, TX(10369), Value(106.0), Value(134.0)}; call(G.pane3_810, undefined, t133418, uint32_t(5)); });
{ double y_59879 = 109.0;
for (; (y_59879 < 133.0); (void)(y_59879 = (y_59879 + 2.0))) {
(void)({ const Value t133420 = P15_59872; ({ const Value t133421[] = {glue({TX(89), Value((-(56.4 - ((y_59879 - 109.0) * 0.37)))), TX(1), Value(y_59879), TX(125), Value((y_59879 - 1.4)), TX(67), Value((56.4 - ((y_59879 - 109.0) * 0.37))), TX(1), Value(y_59879)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t133420, NM(117), SITE(81978), t133421, uint32_t(4)); }); });
} }
(void)({ const Value t133422 = P15_59872; ({ const Value t133423[] = {TX(10370), Value(0.4), TX(123), Value(0.35)}; invoke(t133422, NM(128), SITE(81979), t133423, uint32_t(4)); }); });
(void)({ const Value t133424 = P15_59872; ({ const Value t133425[] = {TX(10371), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133424, NM(127), SITE(81980), t133425, uint32_t(4)); }); });
Value K2_59875 = TX(10372);
(void)({ const Value t133426 = P15_59872; ({ const Value t133427[] = {TX(10373), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t133426, NM(127), SITE(81981), t133427, uint32_t(4)); }); });
(void)({ const Value t133428 = P15_59872; ({ const Value t133429[] = {TX(10374), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(1971), Value(0.34)})})}; invoke(t133428, NM(127), SITE(81982), t133429, uint32_t(4)); }); });
(void)({ const Value t133430 = P15_59872; ({ const Value t133431[] = {K2_59875, Value(0.55), TX(123), Value(0.85)}; invoke(t133430, NM(128), SITE(81983), t133431, uint32_t(4)); }); });
(void)({ const Value t133432 = P15_59872; ({ const Value t133433[] = {TX(10375), Value(0.35), TX(123), Value(0.4)}; invoke(t133432, NM(117), SITE(81984), t133433, uint32_t(4)); }); });
(void)({ const Value t133434 = P15_59872; ({ const Value t133435[] = {({ const Value t133436[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_805, undefined, t133436, uint32_t(3)); }), TX(281)}; invoke(t133434, NM(116), SITE(81985), t133435, uint32_t(2)); }); });
(void)({ const Value t133437 = P15_59872; ({ const Value t133438[] = {({ const Value t133439[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_805, undefined, t133439, uint32_t(3)); }), TX(152)}; invoke(t133437, NM(116), SITE(81986), t133438, uint32_t(2)); }); });
(void)({ const Value t133440 = P15_59872; ({ const Value t133441[] = {({ const Value t133442[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t133442, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t133440, NM(116), SITE(81987), t133441, uint32_t(3)); }); });
Value L5_59876 = TX(10376);
(void)({ const Value t133443 = P15_59872; ({ const Value t133444[] = {L5_59876, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t133443, NM(129), SITE(81988), t133444, uint32_t(2)); }); });
(void)({ const Value t133445 = P15_59872; ({ const Value t133446[] = {TX(60), TX(10377), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133445, NM(133), SITE(81989), t133446, uint32_t(3)); }); });
(void)({ const Value t133447 = P15_59872; ({ const Value t133448[] = {TX(143), TX(10378), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t133447, NM(133), SITE(81990), t133448, uint32_t(3)); }); });
(void)({ const Value t133449 = P15_59872; ({ const Value t133450[] = {TX(144), TX(10379), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t133449, NM(133), SITE(81991), t133450, uint32_t(3)); }); });
{ double y_59880 = 75.0;
for (; (y_59880 < 84.0); (void)(y_59880 = (y_59880 + 1.4))) {
(void)({ const Value t133452 = P15_59872; ({ const Value t133453[] = {glue({TX(89), Value((47.0 + ((y_59880 - 73.0) * 0.4))), TX(1), Value(y_59880), TX(10380), Value((y_59880 + 1.0))}), Value(0.2), TX(70), Value(0.35)}; invoke(t133452, NM(128), SITE(81992), t133453, uint32_t(4)); }); });
} }
(void)({ const Value t133454 = P15_59872; ({ const Value t133455[] = {L5_59876, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133454, NM(135), SITE(81993), t133455, uint32_t(4)); }); });
(void)({ const Value t133456 = P15_59872; ({ const Value t133457[] = {L5_59876, Value(0.5), TX(123), Value(0.85)}; invoke(t133456, NM(128), SITE(81994), t133457, uint32_t(4)); }); });
(void)({ const Value t133458 = P15_59872; ({ const Value t133459[] = {TX(60), TX(10381), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133458, NM(133), SITE(81995), t133459, uint32_t(3)); }); });
(void)({ const Value t133460 = P15_59872; ({ const Value t133461[] = {TX(10382), Value(0.5), TX(123), Value(0.85)}; invoke(t133460, NM(128), SITE(81996), t133461, uint32_t(4)); }); });
(void)({ const Value t133462 = P15_59872; ({ const Value t133463[] = {TX(10383), Value(0.5), TX(123), Value(0.7)}; invoke(t133462, NM(128), SITE(81997), t133463, uint32_t(4)); }); });
(void)({ const Value t133464 = P15_59872; ({ const Value t133465[] = {TX(10384), Value(0.4), TX(123), Value(0.5)}; invoke(t133464, NM(128), SITE(81998), t133465, uint32_t(4)); }); });
(void)({ const Value t133466 = P15_59872; ({ const Value t133467[] = {TX(10385), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133466, NM(135), SITE(81999), t133467, uint32_t(4)); }); });
Value N8_59877 = TX(10386);
(void)({ const Value t133468 = P15_59872; ({ const Value t133469[] = {N8_59877, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(113), Value(0.24)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t133468, NM(127), SITE(82000), t133469, uint32_t(4)); }); });
(void)({ const Value t133470 = P15_59872; ({ const Value t133471[] = {TX(10387), Value(0.4), TX(123), Value(0.6)}; invoke(t133470, NM(117), SITE(82001), t133471, uint32_t(4)); }); });
(void)({ const Value t133472 = P15_59872; ({ const Value t133473[] = {({ const Value t133474[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box5_806, undefined, t133474, uint32_t(5)); }), TX(70)}; invoke(t133472, NM(116), SITE(82002), t133473, uint32_t(2)); }); });
for (Walk t133475(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t133475.next();) { Value x_59881 = t133475.now();
(void)({ const Value t133476 = P15_59872; ({ const Value t133477[] = {({ const Value t133478[] = {x_59881, Value(44.6), Value(1.0), Value(1.9)}; call(G.box5_806, undefined, t133478, uint32_t(4)); }), TX(281)}; invoke(t133476, NM(116), SITE(82003), t133477, uint32_t(2)); }); });
}
(void)({ const Value t133479 = P15_59872; ({ const Value t133480[] = {TX(10388), Value(0.35), TX(123), Value(0.45)}; invoke(t133479, NM(117), SITE(82004), t133480, uint32_t(4)); }); });
(void)({ const Value t133481 = P15_59872; ({ const Value t133482[] = {TX(10389), Value(0.4), TX(123), Value(0.45)}; invoke(t133481, NM(128), SITE(82005), t133482, uint32_t(4)); }); });
(void)({ const Value t133483 = P15_59872; ({ const Value t133484[] = {TX(10390), Value(0.5), TX(1971), Value(0.8)}; invoke(t133483, NM(117), SITE(82006), t133484, uint32_t(4)); }); });
(void)({ const Value t133485 = P15_59872; ({ const Value t133486[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t133485, NM(136), SITE(82007), t133486, uint32_t(4)); }); });
(void)({ const Value t133487 = P15_59872; ({ const Value t133488[] = {TX(10391), TX(70)}; invoke(t133487, NM(116), SITE(82008), t133488, uint32_t(2)); }); });
(void)({ const Value t133489 = P15_59872; ({ const Value t133490[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t133489, NM(153), SITE(82009), t133490, uint32_t(5)); }); });
Value G22_59878 = TX(10392);
(void)({ const Value t133491 = P15_59872; ({ const Value t133492[] = {({ const Value t133493[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box5_806, undefined, t133493, uint32_t(4)); }), TX(281)}; invoke(t133491, NM(116), SITE(82010), t133492, uint32_t(2)); }); });
(void)({ const Value t133494 = P15_59872; ({ const Value t133495[] = {G22_59878}; invoke(t133494, NM(116), SITE(82011), t133495, uint32_t(1)); }); });
(void)({ const Value t133496 = P15_59872; ({ const Value t133497[] = {G22_59878, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t133496, NM(127), SITE(82012), t133497, uint32_t(4)); }); });
(void)({ const Value t133498 = P15_59872; ({ const Value t133499[] = {G22_59878, Value(0.4), TX(123), Value(0.65)}; invoke(t133498, NM(117), SITE(82013), t133499, uint32_t(4)); }); });
(void)({ const Value t133500 = P15_59872; ({ const Value t133501[] = {TX(287), TX(10393)}; invoke(t133500, NM(133), SITE(82014), t133501, uint32_t(2)); }); });
if (!truthy(get(get(P15_59872, NM(171), SITE(82015)), NM(1185), SITE(82016)))) {
{
Value U2_59882 = TX(10394); Value T6_59883 = TX(10395);
(void)({ const Value t133502 = P15_59872; ({ const Value t133503[] = {T6_59883}; invoke(t133502, NM(116), SITE(82017), t133503, uint32_t(1)); }); });
(void)({ const Value t133504 = P15_59872; ({ const Value t133505[] = {T6_59883, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t133504, NM(127), SITE(82018), t133505, uint32_t(4)); }); });
(void)({ const Value t133506 = P15_59872; ({ const Value t133507[] = {T6_59883, Value(0.35), TX(123), Value(0.6)}; invoke(t133506, NM(117), SITE(82019), t133507, uint32_t(4)); }); });
(void)({ const Value t133508 = P15_59872; ({ const Value t133509[] = {U2_59882}; invoke(t133508, NM(129), SITE(82020), t133509, uint32_t(1)); }); });
(void)({ const Value t133510 = P15_59872; ({ const Value t133511[] = {U2_59882, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t133510, NM(135), SITE(82021), t133511, uint32_t(4)); }); });
(void)({ const Value t133512 = P15_59872; ({ const Value t133513[] = {TX(10396), Value(0.3), TX(123), Value(0.35)}; invoke(t133512, NM(128), SITE(82022), t133513, uint32_t(4)); }); });
(void)({ const Value t133514 = P15_59872; ({ const Value t133515[] = {U2_59882, Value(0.4), TX(123), Value(0.65)}; invoke(t133514, NM(128), SITE(82023), t133515, uint32_t(4)); }); });
}
}
return undefined;
}
// X 32527
Value f9034(double y_59932, double f3_59933) { 
Value o_59934 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_59935 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_59936 = (truthy(f3_59933) ? o_59934 : i_59935);
double k_59937 = 0.0;
while ((({ double t133898 = k_59937; (t133898 < (num(lengthOf(t_59936, SITE(82179))) - 2.0)); }) && less(Value(y_59932), element(element(t_59936, (k_59937 + 1.0)), 0.0), 1))) {
(k_59937 = (k_59937 + 1.0));
}
const Value t133899 = listOf(listed({element(t_59936, k_59937), element(t_59936, (k_59937 + 1.0))})); Value a2_59938 = element(t133899, 0.0); Value b_59939 = element(t133899, 1.0);
return ({ Value t133904 = element(a2_59938, 1.0); add(t133904, Value(({ double t133903 = ({ double t133901 = ({ Value t133900 = element(b_59939, 1.0); (num(t133900) - num(element(a2_59938, 1.0))); }); (t133901 * (y_59932 - num(element(a2_59938, 0.0)))); }); (t133903 / ({ Value t133902 = element(b_59939, 0.0); (num(t133902) - num(element(a2_59938, 0.0))); })); }))); });
}
// rear 34067
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60294 = c[0]; 
(void)({ const Value t136725 = P15_60294; ({ const Value t136726[] = {({ const Value t136727[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box4_742, undefined, t136727, uint32_t(4)); }), TX(70)}; invoke(t136725, NM(116), SITE(83189), t136726, uint32_t(2)); }); });
(void)({ const Value t136728 = P15_60294; ({ const Value t136729[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t136728, NM(150), SITE(83190), t136729, uint32_t(3)); }); });
(void)({ const Value t136730[] = {P15_60294, ({ const Value t136731[] = {G.E52r_906}; call(G.half_737, undefined, t136731, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint_744, undefined, t136730, uint32_t(6)); });
Value V5_60295 = ({ const Value t136732[] = {TX(10993)}; call(G.half_737, undefined, t136732, uint32_t(1)); });
(void)({ const Value t136733 = P15_60294; ({ const Value t136734[] = {V5_60295, TX(70)}; invoke(t136733, NM(116), SITE(83191), t136734, uint32_t(2)); }); });
(void)({ const Value t136735 = P15_60294; ({ const Value t136736[] = {({ const Value t136737[] = {TX(10994)}; call(G.half_737, undefined, t136737, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t136735, NM(127), SITE(83192), t136736, uint32_t(4)); }); });
(void)({ const Value t136738 = P15_60294; ({ const Value t136739[] = {({ const Value t136740[] = {TX(10995)}; call(G.half_737, undefined, t136740, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136738, NM(116), SITE(83193), t136739, uint32_t(2)); }); });
for (Walk t136741(listed({Value(92.8), Value(93.8)})); t136741.next();) { Value y_60300 = t136741.now();
(void)({ const Value t136742 = P15_60294; ({ const Value t136743[] = {glue({TX(10996), y_60300, TX(10997)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t136742, NM(117), SITE(83194), t136743, uint32_t(4)); }); });
}
(void)({ const Value t136744 = P15_60294; ({ const Value t136745[] = {({ const Value t136746[] = {TX(10998)}; call(G.shut_739, undefined, t136746, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136744, NM(135), SITE(83195), t136745, uint32_t(4)); }); });
(void)({ const Value t136747 = P15_60294; ({ const Value t136748[] = {({ const Value t136749[] = {TX(10999)}; call(G.run2_740, undefined, t136749, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136747, NM(128), SITE(83196), t136748, uint32_t(4)); }); });
(void)({ const Value t136750 = P15_60294; ({ const Value t136751[] = {({ const Value t136752[] = {TX(11000)}; call(G.half_737, undefined, t136752, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(113), Value(0.45)}), listed({Value(0.45), TX(113), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t136750, NM(127), SITE(83197), t136751, uint32_t(4)); }); });
for (Walk t136753(listed({Value(1.0)})); t136753.next();) { Value k_60301 = t136753.now();
{
Value d_60302 = ({ const Value t136754[] = {TX(11001)}; call(G.shut_739, undefined, t136754, uint32_t(1)); });
(void)({ const Value t136755 = P15_60294; ({ const Value t136756[] = {d_60302}; invoke(t136755, NM(129), SITE(83198), t136756, uint32_t(1)); }); });
(void)({ const Value t136757 = P15_60294; ({ const Value t136758[] = {d_60302, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136757, NM(135), SITE(83199), t136758, uint32_t(4)); }); });
(void)({ const Value t136759 = P15_60294; ({ const Value t136760[] = {d_60302, Value(0.35), TX(123), Value(0.6)}; invoke(t136759, NM(128), SITE(83200), t136760, uint32_t(4)); }); });
(void)({ k_60301; undefined; });
}
}
(void)({ const Value t136761 = P15_60294; ({ const Value t136762[] = {({ const Value t136763[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136763, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t136761, NM(116), SITE(83201), t136762, uint32_t(2)); }); });
for (Walk t136764(listed({Value(88.0), Value(89.4), Value(90.8)})); t136764.next();) { Value y_60303 = t136764.now();
(void)({ const Value t136765 = P15_60294; ({ const Value t136766[] = {glue({TX(11002), y_60303, TX(11003)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t136765, NM(117), SITE(83202), t136766, uint32_t(4)); }); });
}
Value K2_60296 = ({ const Value t136767[] = {TX(11004)}; call(G.shut_739, undefined, t136767, uint32_t(1)); });
(void)({ const Value t136768 = P15_60294; ({ const Value t136769[] = {K2_60296, TX(70)}; invoke(t136768, NM(129), SITE(83203), t136769, uint32_t(2)); }); });
{ double i_60304 = 1.0;
for (; (i_60304 < 6.0); (i_60304 = (i_60304 + 1.0))) {
(void)({ const Value t136771 = P15_60294; ({ const Value t136772[] = {glue({TX(89), Value(((85.0 - (i_60304 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_60304 * 1.5))), TX(69), Value((60.0 - (i_60304 * 0.5))), TX(1), Value((85.6 + (i_60304 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t136771, NM(128), SITE(83204), t136772, uint32_t(4)); }); });
} }
(void)({ const Value t136773 = P15_60294; ({ const Value t136774[] = {K2_60296, Value(0.4), TX(123), Value(0.6)}; invoke(t136773, NM(128), SITE(83205), t136774, uint32_t(4)); }); });
(void)({ const Value t136775 = P15_60294; ({ const Value t136776[] = {({ const Value t136777[] = {TX(11005)}; call(G.shut_739, undefined, t136777, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136775, NM(135), SITE(83206), t136776, uint32_t(4)); }); });
(void)({ const Value t136778 = P15_60294; ({ const Value t136779[] = {({ const Value t136780[] = {TX(11006)}; call(G.half_737, undefined, t136780, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136778, NM(117), SITE(83207), t136779, uint32_t(4)); }); });
Value A3_60297 = ({ const Value t136781[] = {TX(11007)}; call(G.shut_739, undefined, t136781, uint32_t(1)); });
(void)({ const Value t136782 = P15_60294; ({ const Value t136783[] = {A3_60297, TX(70)}; invoke(t136782, NM(129), SITE(83208), t136783, uint32_t(2)); }); });
Value B14_60298 = ({ const Value t136784[] = {TX(11008)}; call(G.shut_739, undefined, t136784, uint32_t(1)); });
(void)({ const Value t136785 = P15_60294; ({ const Value t136786[] = {B14_60298, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t136785, NM(129), SITE(83209), t136786, uint32_t(2)); }); });
(void)({ const Value t136787 = P15_60294; ({ const Value t136788[] = {B14_60298, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136787, NM(135), SITE(83210), t136788, uint32_t(4)); }); });
{ double y_60305 = 56.0;
for (; (y_60305 < 77.0); (void)(y_60305 = (y_60305 + 1.4))) {
(void)({ const Value t136790 = P15_60294; ({ const Value t136791[] = {glue({TX(11009), Value(y_60305), TX(7341), Value(((y_60305 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(70), Value(0.3)}; invoke(t136790, NM(128), SITE(83211), t136791, uint32_t(4)); }); });
} }
(void)({ const Value t136792 = P15_60294; ({ const Value t136793[] = {TX(143), ({ const Value t136794[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136794, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t136792, NM(133), SITE(83212), t136793, uint32_t(3)); }); });
(void)({ const Value t136795 = P15_60294; ({ const Value t136796[] = {TX(60), ({ const Value t136797[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136797, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t136795, NM(133), SITE(83213), t136796, uint32_t(3)); }); });
(void)({ const Value t136798 = P15_60294; ({ const Value t136799[] = {TX(144), ({ const Value t136800[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136800, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t136798, NM(133), SITE(83214), t136799, uint32_t(3)); }); });
(void)({ const Value t136801 = P15_60294; ({ const Value t136802[] = {({ const Value t136803[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t136803, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t136801, NM(129), SITE(83215), t136802, uint32_t(2)); }); });
(void)({ const Value t136804 = P15_60294; ({ const Value t136805[] = {({ const Value t136806[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box4_742, undefined, t136806, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t136804, NM(129), SITE(83216), t136805, uint32_t(2)); }); });
for (Walk t136807(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t136807.next();) { const Value t136808 = listOf(t136807.now()); Value x_60306 = element(t136808, 0.0); Value w_60307 = element(t136808, 1.0);
{
(void)({ const Value t136809 = P15_60294; ({ const Value t136810[] = {({ const Value t136811[] = {x_60306, Value(62.2), w_60307, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136811, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136809, NM(128), SITE(83217), t136810, uint32_t(4)); }); });
(void)({ const Value t136812 = P15_60294; ({ const Value t136813[] = {({ const Value t136814[] = {x_60306, Value(62.2), w_60307, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136814, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t136812, NM(135), SITE(83218), t136813, uint32_t(4)); }); });
{ double q2_60308 = 1.0;
for (; (q2_60308 < 5.0); (q2_60308 = (q2_60308 + 1.0))) {
(void)({ const Value t136816 = P15_60294; ({ const Value t136817[] = {glue({TX(89), add(x_60306, Value(((q2_60308 * num(w_60307)) / 5.0))), TX(11010)}), Value(0.2), TX(70), Value(0.3)}; invoke(t136816, NM(128), SITE(83219), t136817, uint32_t(4)); }); });
} }
}
}
Value C7_60299 = ({ const Value t136818[] = {TX(11011)}; call(G.half_737, undefined, t136818, uint32_t(1)); });
(void)({ const Value t136819 = P15_60294; ({ const Value t136820[] = {C7_60299, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.7), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t136819, NM(127), SITE(83220), t136820, uint32_t(4)); }); });
(void)({ const Value t136821 = P15_60294; ({ const Value t136822[] = {C7_60299, Value(0.45), TX(123), Value(0.7)}; invoke(t136821, NM(117), SITE(83221), t136822, uint32_t(4)); }); });
(void)({ const Value t136823 = P15_60294; ({ const Value t136824[] = {({ const Value t136825[] = {TX(11012)}; call(G.shut_739, undefined, t136825, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t136823, NM(135), SITE(83222), t136824, uint32_t(4)); }); });
(void)({ const Value t136826 = P15_60294; ({ const Value t136827[] = {({ const Value t136828[] = {TX(11013)}; call(G.shut_739, undefined, t136828, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136826, NM(135), SITE(83223), t136827, uint32_t(4)); }); });
(void)({ const Value t136829 = P15_60294; ({ const Value t136830[] = {({ const Value t136831[] = {TX(11014)}; call(G.run2_740, undefined, t136831, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t136829, NM(128), SITE(83224), t136830, uint32_t(4)); }); });
(void)({ const Value t136832 = P15_60294; ({ const Value t136833[] = {({ const Value t136834[] = {TX(11015)}; call(G.half_737, undefined, t136834, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136832, NM(116), SITE(83225), t136833, uint32_t(2)); }); });
(void)({ const Value t136835 = P15_60294; ({ const Value t136836[] = {({ const Value t136837[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box4_742, undefined, t136837, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136835, NM(116), SITE(83226), t136836, uint32_t(2)); }); });
{ double x_60309 = (-18.0);
for (; (x_60309 < 19.0); (void)(x_60309 = (x_60309 + 2.0))) {
(void)({ const Value t136839 = P15_60294; ({ const Value t136840[] = {glue({TX(89), Value(x_60309), TX(11016)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t136839, NM(117), SITE(83227), t136840, uint32_t(4)); }); });
} }
(void)({ const Value t136841 = P15_60294; ({ const Value t136842[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t136841, NM(136), SITE(83228), t136842, uint32_t(4)); }); });
(void)({ const Value t136843 = P15_60294; ({ const Value t136844[] = {({ const Value t136845[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136845, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t136843, NM(116), SITE(83229), t136844, uint32_t(2)); }); });
(void)({ const Value t136846 = P15_60294; ({ const Value t136847[] = {({ const Value t136848[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136848, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t136846, NM(117), SITE(83230), t136847, uint32_t(4)); }); });
(void)({ const Value t136849 = P15_60294; ({ const Value t136850[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t136849, NM(153), SITE(83231), t136850, uint32_t(3)); }); });
(void)({ const Value t136851 = P15_60294; ({ const Value t136852[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t136851, NM(153), SITE(83232), t136852, uint32_t(3)); }); });
return undefined;
}
// CLOTH 34452
Value w9108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60396 = c[0]; 
return ({ const Value t137496[] = {get(({ const Value t137497[] = {Value(44.0), (truthy(get(get(P15_60396, NM(171), SITE(83458)), NM(6), SITE(83459))) ? add(TX(1788), ({ const Value t137500 = ({ const Value t137498 = get(get(P15_60396, NM(171), SITE(83454)), NM(6), SITE(83455)); ({ const Value t137499[] = {Value(function(w9109, "", 1, {}, 2))}; invoke(t137498, NM(16), SITE(83456), t137499, uint32_t(1)); }); }); ({ const Value t137501[] = {TX(2)}; invoke(t137500, NM(17), SITE(83457), t137501, uint32_t(1)); }); })) : TX(2))}; call(G.dress_726, undefined, t137497, uint32_t(2)); }), NM(204), SITE(83460))}; call(G.rgb5_918, undefined, t137496, uint32_t(1)); });
}
// draw 35243
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60733 = c[0]; Value L5_60734 = c[1]; Value X_60735 = c[2]; 
(void)({ const Value t138909 = P15_60733; ({ const Value t138910[] = {glue({TX(11325), ({ const Value t138911[] = {Value((num(L5_60734) - 4.0))}; call(G.N3_922, undefined, t138911, uint32_t(1)); })}), Value(1.4), TX(70), Value(0.7)}; invoke(t138909, NM(117), SITE(83936), t138910, uint32_t(4)); }); });
Value q2_60736 = ({ const Value t138912[] = {Value((num(L5_60734) * 0.5))}; call(X_60735, undefined, t138912, uint32_t(1)); });
(void)({ const Value t138913[] = {P15_60733, glue({TX(89), ({ const Value t138914[] = {Value((num(q2_60736) * 0.62))}; call(G.N3_922, undefined, t138914, uint32_t(1)); }), TX(6916), ({ const Value t138915[] = {Value((num(q2_60736) * 0.62))}; call(G.N3_922, undefined, t138915, uint32_t(1)); }), TX(1), ({ const Value t138916[] = {Value((num(L5_60734) - 8.0))}; call(G.N3_922, undefined, t138916, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_928, undefined, t138913, uint32_t(4)); });
(void)({ const Value t138917[] = {P15_60733, glue({TX(89), ({ const Value t138918[] = {Value((num(q2_60736) * 0.12))}; call(G.N3_922, undefined, t138918, uint32_t(1)); }), TX(11265), ({ const Value t138919[] = {Value((num(q2_60736) * 0.12))}; call(G.N3_922, undefined, t138919, uint32_t(1)); }), TX(1), ({ const Value t138920[] = {Value((num(L5_60734) - 10.0))}; call(G.N3_922, undefined, t138920, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t138917, uint32_t(4)); });
(void)({ const Value t138921[] = {P15_60733, Value((num(q2_60736) * 0.62)), Value((num(q2_60736) * 0.62)), Value(0.0), add(L5_60734, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_923, undefined, t138921, uint32_t(7)); });
(void)({ const Value t138922 = P15_60733; ({ const Value t138923[] = {glue({TX(89), ({ const Value t138924[] = {Value(((-num(({ const Value t138925[] = {L5_60734}; call(X_60735, undefined, t138925, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138924, uint32_t(1)); }), TX(1), ({ const Value t138926[] = {Value((num(L5_60734) - 24.0))}; call(G.N3_922, undefined, t138926, uint32_t(1)); }), TX(69), ({ const Value t138927[] = {add(({ const Value t138928[] = {L5_60734}; call(X_60735, undefined, t138928, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138927, uint32_t(1)); }), TX(1), ({ const Value t138929[] = {Value((num(L5_60734) - 24.0))}; call(G.N3_922, undefined, t138929, uint32_t(1)); }), TX(69), ({ const Value t138930[] = {add(({ const Value t138931[] = {L5_60734}; call(X_60735, undefined, t138931, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138930, uint32_t(1)); }), TX(1), ({ const Value t138932[] = {add(L5_60734, Value(6.0))}; call(G.N3_922, undefined, t138932, uint32_t(1)); }), TX(69), ({ const Value t138933[] = {Value(((-num(({ const Value t138934[] = {L5_60734}; call(X_60735, undefined, t138934, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138933, uint32_t(1)); }), TX(1), ({ const Value t138935[] = {add(L5_60734, Value(6.0))}; call(G.N3_922, undefined, t138935, uint32_t(1)); }), TX(91)}), TX(116), Value(0.9)}; invoke(t138922, NM(116), SITE(83937), t138923, uint32_t(3)); }); });
(void)({ const Value t138936 = P15_60733; ({ const Value t138937[] = {glue({TX(89), ({ const Value t138938[] = {Value(((-num(({ const Value t138939[] = {L5_60734}; call(X_60735, undefined, t138939, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138938, uint32_t(1)); }), TX(1), ({ const Value t138940[] = {Value((num(L5_60734) - 24.6))}; call(G.N3_922, undefined, t138940, uint32_t(1)); }), TX(69), ({ const Value t138941[] = {add(({ const Value t138942[] = {L5_60734}; call(X_60735, undefined, t138942, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138941, uint32_t(1)); }), TX(1), ({ const Value t138943[] = {Value((num(L5_60734) - 24.6))}; call(G.N3_922, undefined, t138943, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t138936, NM(117), SITE(83938), t138937, uint32_t(4)); }); });
for (Walk t138944(listed({Value(0.12), Value(0.88)})); t138944.next();) { Value y_60737 = t138944.now();
{ double i_60738 = 0.0;
for (; (i_60738 < 5.0); (i_60738 = (i_60738 + 1.0))) {
(void)({ const Value t138946 = P15_60733; ({ const Value t138947[] = {({ const Value t138948[] = {Value(((num(q2_60736) * (0.2 + (i_60738 * 0.16))) - 0.8)), Value(((num(L5_60734) * num(y_60737)) - 0.8)), Value(((num(q2_60736) * (0.2 + (i_60738 * 0.16))) + 0.8)), Value(((num(L5_60734) * num(y_60737)) + 0.8)), Value(0.79)}; call(G.box6_932, undefined, t138948, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t138946, NM(129), SITE(83939), t138947, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 35359
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60813 = c[0]; Value L5_60814 = c[1]; Value X_60815 = c[2]; 
const Value t139120 = listOf(({ const Value t139119[] = {P15_60813, L5_60814, X_60815, made(SHAPE(1477), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap_926, undefined, t139119, uint32_t(4)); })); Value x_60816 = element(t139120, 0.0); Value y_60817 = element(t139120, 1.0);
(void)({ const Value t139121[] = {P15_60813, ({ const Value t139122[] = {Value((num(x_60816) * 0.72)), Value(0.0), Value((num(x_60816) * 0.34)), Value((num(y_60817) - 5.0)), Value(6.0)}; call(G.between_937, undefined, t139122, uint32_t(5)); }), Value(0.0), y_60817, Value(0.12)}; call(G.raise_929, undefined, t139121, uint32_t(5)); });
(void)({ const Value t139123[] = {P15_60813, ({ const Value t139124[] = {Value((num(x_60816) * 0.72)), Value(0.0), Value((num(x_60816) * 0.34)), Value((num(y_60817) - 5.0)), Value(6.0)}; call(G.two3_935, undefined, t139124, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_928, undefined, t139123, uint32_t(4)); });
return undefined;
}
// door 36154
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61323 = c[0]; 
Value I2_61324 = TX(11388);
(void)({ const Value t140379 = D11_61323; ({ const Value t140380[] = {I2_61324, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t140379, NM(116), SITE(84457), t140380, uint32_t(2)); }); });
(void)({ const Value t140381 = D11_61323; ({ const Value t140382[] = {I2_61324, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140381, NM(127), SITE(84458), t140382, uint32_t(2)); }); });
(void)({ const Value t140383 = D11_61323; ({ const Value t140384[] = {I2_61324, Value(0.4), TX(70), Value(0.8)}; invoke(t140383, NM(48), SITE(84459), t140384, uint32_t(4)); }); });
(void)({ const Value t140385 = D11_61323; ({ const Value t140386[] = {({ const Value t140387 = D11_61323; ({ const Value t140388[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140387, NM(476), SITE(84460), t140388, uint32_t(5)); }); }), TX(70)}; invoke(t140385, NM(116), SITE(84461), t140386, uint32_t(2)); }); });
(void)({ const Value t140389 = D11_61323; ({ const Value t140390[] = {({ const Value t140391 = D11_61323; ({ const Value t140392[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140391, NM(476), SITE(84462), t140392, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t140389, NM(48), SITE(84463), t140390, uint32_t(4)); }); });
(void)({ const Value t140393 = D11_61323; ({ const Value t140394[] = {({ const Value t140395 = D11_61323; ({ const Value t140396[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t140395, NM(476), SITE(84464), t140396, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t140393, NM(116), SITE(84465), t140394, uint32_t(4)); }); });
(void)({ const Value t140397 = D11_61323; ({ const Value t140398[] = {TX(11389), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t140397, NM(116), SITE(84466), t140398, uint32_t(4)); }); });
(void)({ const Value t140399 = D11_61323; ({ const Value t140400[] = {TX(11390), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t140399, NM(117), SITE(84467), t140400, uint32_t(5)); }); });
for (Walk t140401(listed({Value(14.0), Value(18.0), Value(22.0)})); t140401.next();) { Value b_61325 = t140401.now();
(void)({ const Value t140402 = D11_61323; ({ const Value t140403[] = {({ const Value t140404 = D11_61323; ({ const Value t140405[] = {b_61325, Value(17.3), add(b_61325, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t140404, NM(476), SITE(84468), t140405, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t140402, NM(116), SITE(84469), t140403, uint32_t(4)); }); });
}
(void)({ const Value t140406 = D11_61323; ({ const Value t140407[] = {TX(11391), Value(0.45), TX(70), Value(0.7)}; invoke(t140406, NM(117), SITE(84470), t140407, uint32_t(4)); }); });
(void)({ const Value t140408[] = {D11_61323, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_956, undefined, t140408, uint32_t(4)); });
return undefined;
}
// za 37615
Value w9380(const Call& c) { (void)c;     Value p_61668 = c[0]; 
return ({ const Value t142042 = Value((num(p_61668) * 15.7)); ({ const Value t142043[] = {Value(2.0)}; invoke(t142042, NM(437), SITE(85271), t142043, uint32_t(1)); }); });
}
// ch 37615
Value w9384(const Call& c) { (void)c;     Value p_61672 = c[0]; 
return ({ const Value t142049 = Value((num(p_61672) * 1.1)); ({ const Value t142050[] = {Value(2.0)}; invoke(t142049, NM(437), SITE(85274), t142050, uint32_t(1)); }); });
}
// turn 38924
Value w9510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_62202 = c[0]; Value rate_62203 = c[1]; 
Value q2_62204 = ({ const Value t142894 = get(self, NM(302), SITE(85948)); ({ const Value t142895[] = {key7_62202}; invoke(t142894, NM(75), SITE(85949), t142895, uint32_t(1)); }); });
if (!truthy(q2_62204)) {
{
double h4_62205 = 0.0;
for (Walk t142896(Value(toStr(key7_62202))); t142896.next();) { Value c2_62206 = t142896.now();
(void)(h4_62205 = double(i32(num(({ double t142899 = (h4_62205 * 31.0); add(Value(t142899), ({ const Value t142897 = c2_62206; ({ const Value t142898[] = {Value(0.0)}; invoke(t142897, NM(513), SITE(85950), t142898, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t142900 = get(self, NM(302), SITE(85951)); ({ const Value t142901[] = {key7_62202, (q2_62204 = made(SHAPE(1514), {Value((num(({ const Value t142902[] = {Value(h4_62205), Value(7.0)}; call(G.hash_268, undefined, t142902, uint32_t(2)); })) * 500.0)), get(self, NM(126), SITE(85952))}))}; invoke(t142900, NM(76), SITE(85953), t142901, uint32_t(2)); }); });
}
}
if (({ Value t142903 = get(q2_62204, NM(126), SITE(85954)); !equal(t142903, get(self, NM(126), SITE(85955))); })) {
{
(void)({ const Value t142904 = q2_62204; const Value t142906 = get(t142904, NM(103), SITE(85956)); const Value t142907 = add(t142906, Value((num(rate_62203) * num(get(self, NM(2637), SITE(85957)))))); set(t142904, NM(103), t142907, SITE(85958)); t142907; });
(void)({ Value t142909 = q2_62204; ({ const Value t142908 = get(self, NM(126), SITE(85959)); set(t142909, NM(126), t142908, SITE(85960)); t142908; }); });
}
}
return get(q2_62204, NM(103), SITE(85961));
}
// draw 41147
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62952 = c[0]; Value r4_62953 = c[1]; Value s2_62954 = c[2]; 
for (Walk t144464(listed({Value(9.0), Value(37.0)})); t144464.next();) { Value a2_62955 = t144464.now();
{
(void)({ const Value t144465 = P15_62952; ({ const Value t144466[] = {a2_62955, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_1208}; invoke(t144465, NM(570), SITE(87061), t144466, uint32_t(5)); }); });
(void)({ const Value t144467[] = {P15_62952, a2_62955, Value(39.0), Value(6.4), Value(9.0), G.LEAD_1213}; call(G.tri_1218, undefined, t144467, uint32_t(6)); });
(void)({ const Value t144468[] = {P15_62952, add(a2_62955, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_62954, a2_62955), Value(0.2)}; call(G.win_1219, undefined, t144468, uint32_t(9)); });
}
}
(void)({ const Value t144469 = P15_62952; ({ const Value t144470[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_1208}; invoke(t144469, NM(476), SITE(87062), t144470, uint32_t(5)); }); });
(void)({ const Value t144471 = P15_62952; ({ const Value t144472[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_1208}; invoke(t144471, NM(476), SITE(87063), t144472, uint32_t(5)); }); });
(void)({ const Value t144473[] = {P15_62952, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_62954}; call(G.win_1219, undefined, t144473, uint32_t(8)); });
(void)({ const Value t144474 = P15_62952; ({ const Value t144475[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t144476 = P15_62952; ({ const Value t144477[] = {G.LEAD_1213}; invoke(t144476, NM(565), SITE(87064), t144477, uint32_t(1)); }); })}; invoke(t144474, NM(562), SITE(87065), t144475, uint32_t(2)); }); });
(void)({ const Value t144478[] = {P15_62952, Value(26.0), Value(44.5)}; call(G.cross2_1220, undefined, t144478, uint32_t(3)); });
(void)({ const Value t144479[] = {P15_62952, Value(0.0), Value(17.0), Value(16.0), G.TUFF_1208, G.LEAD_1213, add(s2_62954, Value(1.0))}; call(G.apse_1222, undefined, t144479, uint32_t(7)); });
(void)({ const Value t144480[] = {P15_62952, Value(35.0), Value(17.0), Value(16.0), G.TUFF_1208, G.LEAD_1213, add(s2_62954, Value(2.0))}; call(G.apse_1222, undefined, t144480, uint32_t(7)); });
(void)({ const Value t144481 = P15_62952; ({ const Value t144482[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_1208}; invoke(t144481, NM(570), SITE(87066), t144482, uint32_t(5)); }); });
(void)({ const Value t144483 = P15_62952; ({ const Value t144484[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t144485 = P15_62952; ({ const Value t144486[] = {G.LEAD_1213}; invoke(t144485, NM(565), SITE(87067), t144486, uint32_t(1)); }); })}; invoke(t144483, NM(562), SITE(87068), t144484, uint32_t(2)); }); });
(void)({ const Value t144487[] = {P15_62952, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_62954, Value(3.0))}; call(G.win_1219, undefined, t144487, uint32_t(8)); });
(void)({ const Value t144488 = P15_62952; ({ const Value t144489[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62952, NM(302), SITE(87069))))))}; invoke(t144488, NM(210), SITE(87070), t144489, uint32_t(3)); }); });
return undefined;
}
// on14 42544
Value f9827(Value q2_63759, Value K2_63737, Value L5_63741) { 
return ({ const Value t146724 = K2_63737; ({ const Value t146725[] = {({ const Value t146726 = K2_63737; ({ const Value t146727[] = {({ const Value t146728 = L5_63741; ({ const Value t146729[] = {q2_63759}; invoke(t146728, NM(193), SITE(88442), t146729, uint32_t(1)); }); }), q2_63759, Value((0.9 * num(get(L5_63741, NM(65), SITE(88443)))))}; invoke(t146726, NM(556), SITE(88444), t146727, uint32_t(3)); }); })}; invoke(t146724, NM(555), SITE(88445), t146725, uint32_t(1)); }); });
}
// snowman 43861
Value w9922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64345 = c[0]; Value q2_64346 = c[1]; Value T6_64347 = c[2]; 
const Value t148282 = K2_64345; needObject(t148282); Value c2_64348 = get(t148282, NM(186), SITE(89569)); Value css12_64349 = get(t148282, NM(555), SITE(89570)); Value L5_64350 = get(t148282, NM(207), SITE(89571)); const Value t148283 = T6_64347; needObject(t148283); Value x_64351 = get(t148283, NM(7), SITE(89572)); Value y_64352 = get(t148283, NM(8), SITE(89573)); Value m3_64353 = get(t148283, NM(302), SITE(89574));
(void)({ const Value t148284 = T6_64347; ({ const Value t148285[] = {x_64351, y_64352, Value(0.7)}; invoke(t148284, NM(239), SITE(89575), t148285, uint32_t(3)); }); });
(void)({ const Value t148289 = ({ const Value t148286[] = {({ const Value t148287 = K2_64345; ({ const Value t148288[] = {get(L5_64350, NM(104), SITE(89576)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L5_64350, NM(576), SITE(89577))))))}; invoke(t148287, NM(556), SITE(89578), t148288, uint32_t(3)); }); })}; call(css12_64349, undefined, t148286, uint32_t(1)); }); set(c2_64348, NM(27), t148289, SITE(89579)); t148289; });
(void)({ const Value t148290 = get(T6_64347, NM(190), SITE(89580)); set(c2_64348, NM(289), t148290, SITE(89581)); t148290; });
(void)({ const double t148291 = 0.9; set(c2_64348, NM(290), Value(t148291), SITE(89582)); t148291; });
for (Walk t148292(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t148292.next();) { const Value t148293 = listOf(t148292.now()); Value b_64354 = element(t148293, 0.0); Value r4_64355 = element(t148293, 1.0);
{
(void)({ const Value t148294 = c2_64348; invoke(t148294, NM(119), SITE(89583), nullptr, uint32_t(0)); });
(void)({ const Value t148295 = c2_64348; ({ const Value t148296[] = {x_64351, Value((num(y_64352) - (num(b_64354) * num(m3_64353)))), Value((num(r4_64355) * num(m3_64353))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148295, NM(275), SITE(89584), t148296, uint32_t(5)); }); });
(void)({ const Value t148297 = c2_64348; invoke(t148297, NM(204), SITE(89585), nullptr, uint32_t(0)); });
(void)({ const Value t148298 = c2_64348; invoke(t148298, NM(291), SITE(89586), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148301 = ({ const Value t148299 = T6_64347; ({ const Value t148300[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t148299, NM(204), SITE(89587), t148300, uint32_t(1)); }); }); set(c2_64348, NM(27), t148301, SITE(89588)); t148301; });
(void)({ const Value t148302 = c2_64348; invoke(t148302, NM(119), SITE(89589), nullptr, uint32_t(0)); });
(void)({ const Value t148303 = c2_64348; ({ const Value t148304[] = {x_64351, Value((num(y_64352) - (1.86 * num(m3_64353))))}; invoke(t148303, NM(326), SITE(89590), t148304, uint32_t(2)); }); });
(void)({ const Value t148305 = c2_64348; ({ const Value t148306[] = {add(x_64351, Value((0.38 * num(m3_64353)))), Value((num(y_64352) - (1.8 * num(m3_64353))))}; invoke(t148305, NM(276), SITE(89591), t148306, uint32_t(2)); }); });
(void)({ const Value t148307 = c2_64348; ({ const Value t148308[] = {x_64351, Value((num(y_64352) - (1.77 * num(m3_64353))))}; invoke(t148307, NM(276), SITE(89592), t148308, uint32_t(2)); }); });
(void)({ const Value t148309 = c2_64348; invoke(t148309, NM(204), SITE(89593), nullptr, uint32_t(0)); });
(void)({ const Value t148310 = TX(719); set(c2_64348, NM(27), t148310, SITE(89594)); t148310; });
(void)({ const Value t148311 = c2_64348; ({ const Value t148312[] = {Value((num(x_64351) - (0.28 * num(m3_64353)))), Value((num(y_64352) - (2.14 * num(m3_64353)))), Value((0.56 * num(m3_64353))), Value((0.08 * num(m3_64353)))}; invoke(t148311, NM(46), SITE(89595), t148312, uint32_t(4)); }); });
(void)({ const Value t148313 = c2_64348; ({ const Value t148314[] = {Value((num(x_64351) - (0.2 * num(m3_64353)))), Value((num(y_64352) - (2.5 * num(m3_64353)))), Value((0.4 * num(m3_64353))), Value((0.38 * num(m3_64353)))}; invoke(t148313, NM(46), SITE(89596), t148314, uint32_t(4)); }); });
for (Walk t148315(listed({Value(1.15), Value(1.38)})); t148315.next();) { Value b_64356 = t148315.now();
(void)({ const Value t148316 = c2_64348; ({ const Value t148317[] = {add(x_64351, Value((0.02 * num(m3_64353)))), Value((num(y_64352) - (num(b_64356) * num(m3_64353)))), Value(1.5), Value(1.5)}; invoke(t148316, NM(46), SITE(89597), t148317, uint32_t(4)); }); });
}
if (less(get(get(K2_64345, NM(207), SITE(89598)), NM(630), SITE(89599)), Value((-2.0)), 1)) {
{
(void)({ const Value t148318 = K2_64345; ({ const Value t148319[] = {add(get(q2_64346, NM(103), SITE(89600)), Value(1.6)), get(q2_64346, NM(493), SITE(89601)), ({ const Value t148320[] = {K2_64345, get(q2_64346, NM(495), SITE(89602)), made(SHAPE(56), {TX(1076), Value((-1.0))})}; call(G.kid_1356, undefined, t148320, uint32_t(3)); })}; invoke(t148318, NM(505), SITE(89603), t148319, uint32_t(3)); }); });
(void)({ const Value t148321 = K2_64345; ({ const Value t148322[] = {Value((num(get(q2_64346, NM(103), SITE(89604))) - 1.5)), get(q2_64346, NM(493), SITE(89605)), ({ const Value t148323[] = {K2_64345, add(get(q2_64346, NM(495), SITE(89606)), Value(1.0)), made(SHAPE(56), {TX(1413), Value(1.0)})}; call(G.kid_1356, undefined, t148323, uint32_t(3)); })}; invoke(t148321, NM(505), SITE(89607), t148322, uint32_t(3)); }); });
}
}
return undefined;
}
// postbox 44157
Value w9937(const Call& c) { (void)c;     Value K2_64478 = c[0]; Value q2_64479 = c[1]; Value T6_64480 = c[2]; 
const Value t148831 = K2_64478; needObject(t148831); Value c2_64481 = get(t148831, NM(186), SITE(89981)); const Value t148832 = T6_64480; needObject(t148832); Value x_64482 = get(t148832, NM(7), SITE(89982)); Value y_64483 = get(t148832, NM(8), SITE(89983)); Value m3_64484 = get(t148832, NM(302), SITE(89984));
(void)({ const Value t148835 = ({ const Value t148833 = T6_64480; ({ const Value t148834[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t148833, NM(204), SITE(89985), t148834, uint32_t(1)); }); }); set(c2_64481, NM(27), t148835, SITE(89986)); t148835; });
(void)({ const Value t148836 = get(T6_64480, NM(190), SITE(89987)); set(c2_64481, NM(289), t148836, SITE(89988)); t148836; });
(void)({ const double t148837 = 0.9; set(c2_64481, NM(290), Value(t148837), SITE(89989)); t148837; });
(void)({ const Value t148838 = c2_64481; invoke(t148838, NM(119), SITE(89990), nullptr, uint32_t(0)); });
(void)({ const Value t148839 = c2_64481; ({ const Value t148840[] = {Value((num(x_64482) - (0.3 * num(m3_64484)))), Value((num(y_64483) - (1.5 * num(m3_64484)))), Value((0.6 * num(m3_64484))), Value((0.8 * num(m3_64484)))}; invoke(t148839, NM(120), SITE(89991), t148840, uint32_t(4)); }); });
(void)({ const Value t148841 = c2_64481; invoke(t148841, NM(204), SITE(89992), nullptr, uint32_t(0)); });
(void)({ const Value t148842 = c2_64481; invoke(t148842, NM(291), SITE(89993), nullptr, uint32_t(0)); });
(void)({ const Value t148843 = c2_64481; invoke(t148843, NM(119), SITE(89994), nullptr, uint32_t(0)); });
(void)({ const Value t148844 = c2_64481; ({ const Value t148845[] = {x_64482, Value((num(y_64483) - (0.7 * num(m3_64484))))}; invoke(t148844, NM(326), SITE(89995), t148845, uint32_t(2)); }); });
(void)({ const Value t148846 = c2_64481; ({ const Value t148847[] = {x_64482, y_64483}; invoke(t148846, NM(276), SITE(89996), t148847, uint32_t(2)); }); });
(void)({ const Value t148848 = c2_64481; ({ const Value t148849[] = {Value((num(x_64482) - (0.2 * num(m3_64484)))), Value((num(y_64483) - (1.32 * num(m3_64484))))}; invoke(t148848, NM(326), SITE(89997), t148849, uint32_t(2)); }); });
(void)({ const Value t148850 = c2_64481; ({ const Value t148851[] = {add(x_64482, Value((0.2 * num(m3_64484)))), Value((num(y_64483) - (1.32 * num(m3_64484))))}; invoke(t148850, NM(276), SITE(89998), t148851, uint32_t(2)); }); });
(void)({ const Value t148852 = c2_64481; invoke(t148852, NM(291), SITE(89999), nullptr, uint32_t(0)); });
if (less(m3_64484, Value(5.0), 1)) {
{
(void)({ const Value t148855 = ({ const Value t148853 = T6_64480; ({ const Value t148854[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t148853, NM(204), SITE(90000), t148854, uint32_t(1)); }); }); set(c2_64481, NM(27), t148855, SITE(90001)); t148855; });
(void)({ const Value t148856 = c2_64481; ({ const Value t148857[] = {Value((num(x_64482) - (0.16 * num(m3_64484)))), Value((num(y_64483) - (1.14 * num(m3_64484)))), Value((0.32 * num(m3_64484))), Value((0.22 * num(m3_64484)))}; invoke(t148856, NM(46), SITE(90002), t148857, uint32_t(4)); }); });
}
}
(void)({ const Value t148858 = K2_64478; ({ const Value t148859[] = {add(get(q2_64479, NM(103), SITE(90003)), Value(1.1)), get(q2_64479, NM(493), SITE(90004)), ({ Obj* t148860 = object(3); copyInto(t148860, ({ const Value t148861 = K2_64478; ({ const Value t148862[] = {get(q2_64479, NM(495), SITE(90005))}; invoke(t148861, NM(631), SITE(90006), t148862, uint32_t(1)); }); })); t148860->put(NM(370), Value((-1.0))); t148860->put(NM(361), TX(530)); Value{t148860}; })}; invoke(t148858, NM(505), SITE(90007), t148859, uint32_t(3)); }); });
return undefined;
}
// function 44948
Value w9976(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_64804 = c.fn->held_()[0];  const Value t149805 = listOf(c[0]); Value a2_64810 = element(t149805, 0.0); Value h4_64811 = element(t149805, 1.0); Value k_64812 = element(t149805, 2.0); 
double w_64813 = 13.0; double b_64814 = (num(h4_64811) * 0.5); Value wall6_64815 = (equal(k_64812, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t149806 = P15_64804; ({ const Value t149807[] = {add(a2_64810, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall6_64815}; invoke(t149806, NM(476), SITE(90654), t149807, uint32_t(5)); }); });
(void)({ const Value t149808 = P15_64804; ({ const Value t149809[] = {listed({listed({add(a2_64810, Value(9.0)), Value(24.0)}), listed({add(a2_64810, Value(14.0)), Value(38.0)}), listed({add(a2_64810, Value(50.0)), Value(38.0)}), listed({add(a2_64810, Value(55.0)), Value(24.0)})}), ({ const Value t149810 = P15_64804; ({ const Value t149811[] = {G.COPPER2_1376}; invoke(t149810, NM(565), SITE(90655), t149811, uint32_t(1)); }); })}; invoke(t149808, NM(562), SITE(90656), t149809, uint32_t(2)); }); });
(void)({ const Value t149812 = P15_64804; ({ const Value t149813[] = {a2_64810, Value(0.0), Value(w_64813), Value(b_64814), wall6_64815}; invoke(t149812, NM(476), SITE(90657), t149813, uint32_t(5)); }); });
(void)({ const Value t149814 = P15_64804; ({ const Value t149815[] = {listed({listed({a2_64810, Value(0.0)}), listed({a2_64810, Value(b_64814)}), listed({add(a2_64810, Value(w_64813)), Value(b_64814)}), listed({add(a2_64810, Value(w_64813)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_64812) * 0.05)))}; invoke(t149814, NM(567), SITE(90658), t149815, uint32_t(3)); }); });
if (equal(k_64812, Value(2.0))) {
{
(void)({ const Value t149816 = P15_64804; ({ const Value t149817[] = {listed({listed({Value((num(a2_64810) - 1.0)), Value(b_64814)}), listed({add(a2_64810, Value(2.0)), Value((b_64814 + 8.0))}), listed({add(a2_64810, Value(2.0)), Value((b_64814 + 16.0))}), listed({a2_64810, Value((b_64814 + 18.0))}), listed({add(a2_64810, Value(3.0)), Value((b_64814 + 27.0))}), listed({add(a2_64810, Value(5.2)), Value((b_64814 + 30.0))}), listed({add(a2_64810, Value((w_64813 / 2.0))), h4_64811}), listed({add(a2_64810, Value(7.8)), Value((b_64814 + 30.0))}), listed({add(a2_64810, Value(10.0)), Value((b_64814 + 27.0))}), listed({add(a2_64810, Value(13.0)), Value((b_64814 + 18.0))}), listed({add(a2_64810, Value(11.0)), Value((b_64814 + 16.0))}), listed({add(a2_64810, Value(11.0)), Value((b_64814 + 8.0))}), listed({add(a2_64810, Value(14.0)), Value(b_64814)})}), G.COPPER2_1376}; invoke(t149816, NM(562), SITE(90659), t149817, uint32_t(2)); }); });
}
} else {
if (equal(k_64812, Value(3.0))) {
{
(void)({ const Value t149818 = P15_64804; ({ const Value t149819[] = {listed({listed({Value((num(a2_64810) - 1.0)), Value(b_64814)}), listed({Value((num(a2_64810) - 1.4)), Value((b_64814 + 5.0))}), listed({add(a2_64810, Value(2.0)), Value((b_64814 + 12.0))}), listed({add(a2_64810, Value(3.6)), Value((b_64814 + 13.0))}), listed({add(a2_64810, Value(3.6)), Value((b_64814 + 20.0))}), listed({add(a2_64810, Value(2.6)), Value((b_64814 + 24.0))}), listed({add(a2_64810, Value((w_64813 / 2.0))), h4_64811}), listed({add(a2_64810, Value(10.4)), Value((b_64814 + 24.0))}), listed({add(a2_64810, Value(9.4)), Value((b_64814 + 20.0))}), listed({add(a2_64810, Value(9.4)), Value((b_64814 + 13.0))}), listed({add(a2_64810, Value(11.0)), Value((b_64814 + 12.0))}), listed({add(a2_64810, Value(14.4)), Value((b_64814 + 5.0))}), listed({add(a2_64810, Value(14.0)), Value(b_64814)})}), G.COPPER2_1376}; invoke(t149818, NM(562), SITE(90660), t149819, uint32_t(2)); }); });
}
} else {
(void)({ const Value t149820 = P15_64804; ({ const Value t149821[] = {listed({listed({Value((num(a2_64810) - 0.8)), Value(b_64814)}), listed({add(a2_64810, Value((w_64813 / 2.0))), h4_64811}), listed({add(add(a2_64810, Value(w_64813)), Value(0.8)), Value(b_64814)})}), (truthy(k_64812) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_1376)}; invoke(t149820, NM(562), SITE(90661), t149821, uint32_t(2)); }); });
}
}
(void)({ const Value t149822 = P15_64804; ({ const Value t149823[] = {add(a2_64810, Value((w_64813 / 2.0))), Value((b_64814 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t149822, NM(349), SITE(90662), t149823, uint32_t(5)); }); });
return undefined;
}
// function 45029
Value w9980(const Call& c) { (void)c;     Value e_64863 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_64863) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_64863) * 0.7))), Value(2.2)})});
}
// merlons 45780
Value f10033(double a2_65301, double b_65302, double w_65303, Value q2_65304, Value P15_65293, Value T6_65287, double g_65288) { 
{ double e_65305 = 0.0;
for (; (e_65305 <= std::floor(((w_65303 / 2.4) - 0.5))); (e_65305 = (e_65305 + 1.0))) {
(void)({ const Value t151440 = P15_65293; ({ const Value t151441[] = {Value(((a2_65301 + (e_65305 * 2.4)) + 0.2)), Value((b_65302 - 0.1)), Value(1.3), Value(1.5), q2_65304, Value(((num(get(T6_65287, NM(302), SITE(91635))) * g_65288) > 1.2))}; invoke(t151440, NM(476), SITE(91636), t151441, uint32_t(6)); }); });
} }
return undefined;
}
// tanks 46153
Value w10067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65559 = c[0]; Value r4_65560 = c[1]; Value s2_65561 = c[2]; 
double n3_65562 = (3.0 + double(i32((num(({ const Value t152011[] = {Value(2.0)}; call(r4_65560, undefined, t152011, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_65563 = 0.0;
for (; (e_65563 < n3_65562); (e_65563 = (e_65563 + 1.0))) {
{
double w_65564 = (15.0 + (7.0 * num(({ const Value t152013[] = {s2_65561, Value(e_65563)}; call(G.hash_268, undefined, t152013, uint32_t(2)); })))); double a2_65565 = ((e_65563 - (n3_65562 / 2.0)) * 23.0); double h4_65566 = (11.0 + (5.0 * num(({ const Value t152014[] = {s2_65561, Value(e_65563), Value(1.0)}; call(G.hash_268, undefined, t152014, uint32_t(3)); }))));
(void)({ const Value t152015 = P15_65559; ({ const Value t152016[] = {Value(a2_65565), Value((-1.0)), Value(w_65564), Value((h4_65566 + 1.0)), ({ Value t152018 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152018, double(i32((num(({ const Value t152017[] = {s2_65561, Value(e_65563), Value(2.0)}; call(G.hash_268, undefined, t152017, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t152015, NM(570), SITE(91958), t152016, uint32_t(5)); }); });
(void)({ const Value t152019 = P15_65559; ({ const Value t152020[] = {listed({listed({listed({Value(a2_65565), Value(h4_65566)}), listed({Value((a2_65565 + w_65564)), Value(h4_65566)})}), listed({listed({Value((a2_65565 + (w_65564 * 0.2))), Value(0.0)}), listed({Value((a2_65565 + (w_65564 * 0.7))), Value(h4_65566)})})}), get(P15_65559, NM(190), SITE(91959)), Value(0.7)}; invoke(t152019, NM(210), SITE(91960), t152020, uint32_t(3)); }); });
}
} }
(void)({ const Value t152021 = P15_65559; ({ const Value t152022[] = {listed({listed({listed({Value(((-n3_65562) * 11.5)), Value(2.0)}), listed({Value((n3_65562 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t152021, NM(210), SITE(91961), t152022, uint32_t(3)); }); });
return undefined;
}
// function 46244
Value w10080(const Call& c) { (void)c;   const Value K2_65625 = c.fn->held_()[0]; const Value mat5_65631 = c.fn->held_()[1]; const Value css12_65627 = c.fn->held_()[2]; const Value mixc18_65628 = c.fn->held_()[3]; const Value z_65626 = c.fn->held_()[4]; const Value L5_65629 = c.fn->held_()[5]; const double dark5_65630 = num(c.fn->held_()[6]);  Value q2_65634 = c[0]; 
return (less(get(K2_65625, NM(613), SITE(92048)), Value(0.3), 1) ? f10079(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65627, mixc18_65628, K2_65625, z_65626, L5_65629, dark5_65630) : ({ const Value t152158[] = {({ const Value t152159[] = {({ const Value t152160 = K2_65625; ({ const Value t152161[] = {z_65626, ({ const Value t152162 = L5_65629; ({ const Value t152163[] = {q2_65634}; invoke(t152162, NM(651), SITE(92045), t152163, uint32_t(1)); }); })}; invoke(t152160, NM(372), SITE(92046), t152161, uint32_t(2)); }); }), get(L5_65629, NM(104), SITE(92047)), Value(dark5_65630)}; call(mixc18_65628, undefined, t152159, uint32_t(3)); })}; call(css12_65627, undefined, t152158, uint32_t(1)); }));
}
// species 46990
Value w10141(const Call& c) { (void)c;     Value r4_65840 = c[0]; 
return (less(r4_65840, Value(0.55), 0) ? listed({TX(537), Value(12.0), Value(22.0)}) : (less(r4_65840, Value(0.85), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// out 47251
Value w10149(const Call& c) { (void)c;     Value K2_65848 = c[0]; 
return Value((less(get(get(K2_65848, NM(207), SITE(92322)), NM(630), SITE(92323)), Value((-4.0)), 1) && less(get(get(K2_65848, NM(501), SITE(92324)), NM(489), SITE(92325)), Value(0.3), 0)));
}
// allotment 47309
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65918 = c[0]; Value q2_65919 = c[1]; Value T6_65920 = c[2]; 
{ double e_65921 = 0.0;
for (; (e_65921 < 3.0); (e_65921 = (e_65921 + 1.0))) {
{
const Value t152660 = listOf(({ const Value t152657 = T6_65920; ({ const Value t152658[] = {({ Value t152659 = get(q2_65919, NM(103), SITE(92389)); add(t152659, Value(((e_65921 - 1.0) * 9.0))); })}; invoke(t152657, NM(81), SITE(92390), t152658, uint32_t(1)); }); })); Value x_65922 = element(t152660, 0.0); Value y_65923 = element(t152660, 1.0); Value P15_65924 = f477(K2_65918, ({ Obj* t152661 = object(3); copyInto(t152661, T6_65920); t152661->put(NM(7), x_65922); t152661->put(NM(8), y_65923); Value{t152661}; }), undefined); double s2_65925 = ({ double t152662 = (num(get(q2_65919, NM(495), SITE(92391))) * 5.0); (t152662 + e_65921); }); Value sum5_65926 = ({ const Value t152663 = get(K2_65918, NM(1475), SITE(92392)); !t152663.none() ? t152663 : Value((1.0 - num(get(K2_65918, NM(294), SITE(92393))))); });
(void)({ const Value t152664 = P15_65924; ({ const Value t152665[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t152667 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152667, double(i32((num(({ const Value t152666[] = {Value(s2_65925), Value(1.0)}; call(G.hash_268, undefined, t152666, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t152664, NM(568), SITE(92394), t152665, uint32_t(8)); }); });
(void)({ const Value t152668 = P15_65924; ({ const Value t152669[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_65925)}; invoke(t152668, NM(569), SITE(92395), t152669, uint32_t(9)); }); });
(void)({ const Value t152670 = P15_65924; ({ const Value t152671[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t152670, NM(476), SITE(92396), t152671, uint32_t(5)); }); });
if (less(sum5_65926, Value(0.4), 1)) {
{
{ double u_65927 = 0.0;
for (; (u_65927 < 5.0); (u_65927 = (u_65927 + 1.0))) {
{
(void)({ const Value t152673 = P15_65924; ({ const Value t152674[] = {listed({listed({listed({Value((2.2 + (u_65927 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_65927 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t152673, NM(210), SITE(92397), t152674, uint32_t(3)); }); });
(void)({ const Value t152675 = P15_65924; ({ const Value t152676[] = {Value((2.2 + (u_65927 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t152675, NM(564), SITE(92398), t152676, uint32_t(6)); }); });
}
} }
(void)({ const Value t152677[] = {P15_65924, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_1450, undefined, t152677, uint32_t(5)); });
}
}
(void)({ const Value t152678 = P15_65924; ({ const Value t152679[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t152678, NM(476), SITE(92399), t152679, uint32_t(5)); }); });
if (less(({ const Value t152680[] = {Value(s2_65925), Value(2.0)}; call(G.hash_268, undefined, t152680, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t152681 = P15_65924; ({ const Value t152682[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_65924, NM(190), SITE(92400)), Value(1.0)}; invoke(t152681, NM(210), SITE(92401), t152682, uint32_t(3)); }); });
(void)({ const Value t152683 = P15_65924; ({ const Value t152684[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t152685 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t152685, double(i32(e_65921) & i32(1.0))); })}; invoke(t152683, NM(562), SITE(92402), t152684, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t152688 = ({ const Value t152686[] = {K2_65918}; call(G.out_1443, undefined, t152686, uint32_t(1)); }); !truthy(t152688) ? t152688 : ({ const Value t152687[] = {K2_65918}; call(G.warm3_1444, undefined, t152687, uint32_t(1)); }); }))) {
{
(void)({ const Value t152689[] = {K2_65918, q2_65919, Value((2.9 - 9.0)), made(SHAPE(1580), {TX(1076), TX(1389), Value(2.0), TX(11748)})}; call(G.one5_1445, undefined, t152689, uint32_t(4)); });
(void)({ const Value t152690[] = {K2_65918, q2_65919, Value(6.0), made(SHAPE(1581), {TX(1320), TX(1497)}), Value(1.0)}; call(G.one5_1445, undefined, t152690, uint32_t(5)); });
}
}
return undefined;
}
// ropes 47574
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66056 = c[0]; Value q2_66057 = c[1]; Value T6_66058 = c[2]; 
if (!truthy(({ const Value t153045[] = {K2_66056}; call(G.out_1443, undefined, t153045, uint32_t(1)); }))) {
return undefined;
}
Value g_66059 = ({ const Value t153046[] = {K2_66056, Value(70.0), Value(1.15), Value((num(({ const Value t153047 = T6_66058; ({ const Value t153048[] = {Value(1.0)}; invoke(t153047, NM(61), SITE(92634), t153048, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153046, uint32_t(4)); });
{ double e_66060 = 0.0;
for (; (e_66060 < 2.0); (e_66060 = (e_66060 + 1.0))) {
(void)({ const Value t153050 = K2_66056; ({ const Value t153051[] = {Value(({ Value t153054 = ({ Value t153052 = get(q2_66057, NM(103), SITE(92635)); add(t153052, get(g_66059, NM(7), SITE(92636))); }); (num(t153054) - (({ Value t153053 = get(g_66059, NM(370), SITE(92637)); (num(t153053) * e_66060); }) * 1.4)); })), get(q2_66057, NM(493), SITE(92638)), ({ Obj* t153055 = object(7); copyInto(t153055, ({ const Value t153056 = K2_66056; ({ const Value t153057[] = {({ Value t153058 = get(q2_66057, NM(495), SITE(92639)); add(t153058, Value(e_66060)); })}; invoke(t153056, NM(631), SITE(92640), t153057, uint32_t(1)); }); })); t153055->put(NM(496), Value(({ double t153059 = (num(get(g_66059, NM(474), SITE(92641))) * 4.4); (t153059 + e_66060); }))); t153055->put(NM(370), get(g_66059, NM(370), SITE(92642))); t153055->put(NM(84), TX(511)); t153055->put(NM(510), ({ Value t153060 = listed({TX(11720), TX(1415)}); element(t153060, e_66060); })); t153055->put(NM(297), Value(4.0)); t153055->put(NM(469), ({ Value t153061 = listed({TX(11766), TX(11699)}); element(t153061, e_66060); })); Value{t153055}; })}; invoke(t153050, NM(505), SITE(92643), t153051, uint32_t(3)); }); });
} }
return undefined;
}
// mast 48440
Value w10241(const Call& c) { Globals& G = *now_; (void)c;     Value i_66390 = c[0]; 
return Value(equal(({ const Value t153957[] = {TX(49), i_66390}; call(G.kindOf2_1303, undefined, t153957, uint32_t(2)); }), TX(176)));
}
// function 49762
Value w10291(const Call& c) { (void)c;   const Value x_66538 = c.fn->held_()[0]; const Value y_66539 = c.fn->held_()[1];  Value l_66543 = c[0]; 
return ({ Obj* t154137 = object(5); copyInto(t154137, l_66543); t154137->put(NM(246), f10289(get(l_66543, NM(246), SITE(93258)), x_66538, y_66539)); t154137->put(NM(250), f10289(get(l_66543, NM(250), SITE(93259)), x_66538, y_66539)); t154137->put(NM(262), f10289(get(l_66543, NM(262), SITE(93260)), x_66538, y_66539)); t154137->put(NM(252), f10289(get(l_66543, NM(252), SITE(93261)), x_66538, y_66539)); Value{t154137}; });
}
// good 51317
Value w10398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66852 = c[0]; Value v_66853 = c[1]; Value here3_66854 = c[2]; Value k_66855 = c[3]; 
if (truthy(({ const Value t154896 = ({ const Value t154895 = ({ const Value t154894 = ({ const Value t154893 = get(here3_66854, NM(487), SITE(93897)); truthy(t154893) ? t154893 : get(here3_66854, NM(720), SITE(93898)); }); truthy(t154894) ? t154894 : Value(equal(get(here3_66854, NM(695), SITE(93899)), TX(492))); }); truthy(t154895) ? t154895 : Value(((!equal(k_66855, TX(752)) && !equal(k_66855, TX(754))) && equal(get(here3_66854, NM(695), SITE(93900)), TX(622)))); }); truthy(t154896) ? t154896 : Value(((equal(k_66855, TX(752)) || equal(k_66855, TX(754))) && !truthy(get(get(self, NM(790), SITE(93901)), NM(346), SITE(93902))))); }))) {
return Value(false);
}
for (Walk t154897(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t154897.next();) { Value a2_66856 = t154897.now();
{
Value c2_66857 = ({ const Value t154898 = get(get(self, NM(790), SITE(93903)), NM(474), SITE(93904)); ({ const Value t154899[] = {add(s2_66852, a2_66856)}; invoke(t154898, NM(81), SITE(93905), t154899, uint32_t(1)); }); });
if (truthy(({ const Value t154902 = ({ const Value t154900 = get(c2_66857, NM(487), SITE(93906)); truthy(t154900) ? t154900 : Value((equal(get(c2_66857, NM(695), SITE(93907)), TX(622)) && equal(k_66855, TX(756)))); }); truthy(t154902) ? t154902 : ({ const Value t154901 = get(c2_66857, NM(720), SITE(93908)); !truthy(t154901) ? t154901 : Value(equal(k_66855, TX(756))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// calm2 51853
Value f10461(Value o_67177, double u_67167, double dv3_67164) { 
(void)({ const double t155780 = Jmax(num(get(o_67177, NM(440), SITE(94851))), (u_67167 + dv3_67164)); set(o_67177, NM(440), Value(t155780), SITE(94852)); t155780; });
return undefined;
}
Value w10461(const Call& c) { (void)c; const double u_67167 = num(c.fn->held_()[0]); const double dv3_67164 = num(c.fn->held_()[1]); return Value(f10461(c[0], u_67167, dv3_67164)); }
// g 56293
Value w10815(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_69021 = c.fn->held_()[0]; Box* e_69192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_69186 = c.fn->held_()[2];  Value q2_69196 = c[0]; 
return ({ const Value t161532 = self; ({ const Value t161533[] = {add(Value(213.0), q2_69196), ({ double t161534 = (num(j_69021) * 8.0); add(Value(t161534), e_69192->v); }), ({ const Value t161535[] = {Value((num(({ const Value t161536[] = {Value(6.0)}; call(h4_69186, undefined, t161536, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161535, uint32_t(1)); })}; invoke(t161532, NM(140), SITE(100878), t161533, uint32_t(3)); }); });
}
// bend 57836
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_69673 = c[0]; Value ay2_69674 = c[1]; Value bx4_69675 = c[2]; Value by3_69676 = c[3]; Value la_69677 = c[4]; Value lb_69678 = c[5]; Value sg_69679 = c[6]; 
double dx_69680 = (num(bx4_69675) - num(ax2_69673)); double dy_69681 = (num(by3_69676) - num(ay2_69674)); Value d_69682 = ({ const Value t162364 = ({ const Value t162363[] = {Value(dx_69680), Value(dy_69681)}; call(G.hypot3_1871, undefined, t162363, uint32_t(2)); }); truthy(t162364) ? t162364 : Value(0.000001); });
double m3_69683 = (num(add(la_69677, lb_69678)) * 0.9995);
if (less(d_69682, Value(m3_69683), 1)) {
(void)(d_69682 = Value(m3_69683));
}
Value a2_69684 = ({ const Value t162365[] = {Value(({ double t162369 = ({ double t162368 = ({ double t162366 = (num(la_69677) * num(la_69677)); (t162366 - (num(lb_69678) * num(lb_69678))); }); (t162368 + ({ Value t162367 = d_69682; (num(t162367) * num(d_69682)); })); }); (t162369 / (2.0 * num(d_69682))); })), Value((-num(la_69677))), la_69677}; call(G.clamp4_264, undefined, t162365, uint32_t(3)); }); Value h4_69685 = ({ const Value t162370[] = {({ const Value t162371[] = {Value(0.0), Value(({ double t162372 = (num(la_69677) * num(la_69677)); (t162372 - (num(a2_69684) * num(a2_69684))); }))}; call(G.max4_1867, undefined, t162371, uint32_t(2)); })}; call(G.sqrt3_1869, undefined, t162370, uint32_t(1)); }); Value l_69686 = ({ const Value t162374 = ({ const Value t162373[] = {Value(dx_69680), Value(dy_69681)}; call(G.hypot3_1871, undefined, t162373, uint32_t(2)); }); truthy(t162374) ? t162374 : Value(0.000001); });
(void)(dx_69680 = (dx_69680 / num(l_69686)));
(void)(dy_69681 = (dy_69681 / num(l_69686)));
return listed({Value(({ Value t162375 = add(ax2_69673, Value((dx_69680 * num(a2_69684)))); (num(t162375) - ((dy_69681 * num(h4_69685)) * num(sg_69679))); })), ({ Value t162376 = add(ay2_69674, Value((dy_69681 * num(a2_69684)))); add(t162376, Value(((dx_69680 * num(h4_69685)) * num(sg_69679)))); })});
}
// into 61187
Value w11121(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70160 = c[0]; Value t163254 = c[1]; if (t163254.undef()) t163254 = Value(3.0); Value shift_70161 = t163254; 
Value k_70162 = add(add(Value(Jround((num(len3_70160) * 5.0))), TX(67)), shift_70161);
Value n3_70163 = ({ const Value t163255 = G.into__2024; ({ const Value t163256[] = {k_70162}; invoke(t163255, NM(75), SITE(101634), t163256, uint32_t(1)); }); });
if (({ Value t163257 = n3_70163; equal(t163257, ({ 0.0; undefined; })); })) {
{
(void)(n3_70163 = Value(99.0));
double w_70164 = (less(len3_70160, Value(5.4), 0) ? 1.8 : (less(len3_70160, Value(6.6), 0) ? 2.1 : 2.5)); Value T6_70165 = listed({made(SHAPE(1745), {({ const Value t163258[] = {Value(0.0), get(G.STOP_1480, NM(442), SITE(101635)), Value(4.6), Value(1.9)}; call(G.box8_2016, undefined, t163258, uint32_t(4)); })})});
{ double s2_70166 = (-4.0);
for (; (s2_70166 < 14.0); (void)(s2_70166 = (s2_70166 + 0.25))) {
{
Value rec_70167 = Value(array()); Value q2_70168 = ({ Value t163260 = made(SHAPE(1746), {Value(s2_70166), add(get(G.STOP_1480, NM(442), SITE(101636)), shift_70161), Value(0.0), len3_70160, Value(0.0), Value(w_70164)}); Value t163261 = get(G.STOP_1480, NM(442), SITE(101637)); f1165(t163260, t163261, Value(0.0), T6_70165, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_70167, undefined); });
if (({ Value t163262 = get(q2_70168, NM(1072), SITE(101638)); !equal(t163262, ({ 0.0; undefined; })); })) {
{
(void)(n3_70163 = Value(({ double t163263 = (num(get(rec_70167, NM(101), SITE(101639))) - 2.3); (t163263 - (num(len3_70160) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t163264 = G.into__2024; ({ const Value t163265[] = {k_70162, n3_70163}; invoke(t163264, NM(76), SITE(101640), t163265, uint32_t(2)); }); });
}
}
return n3_70163;
}
// keep 61538
static Sleeper g11175(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70324 = c[0]; Value k_70325 = c[1]; 
Value p_70326 = get(self, NM(124), SITE(102069));
{ for (; ; ) {
{
if (truthy(get(self, NM(3119), SITE(102070)))) {
{
(void)({ const double t163722 = (-num(get(p_70326, NM(103), SITE(102071)))); set(k_70325, NM(370), Value(t163722), SITE(102072)); t163722; });
(void)({ const Value t163724 = ({ const Value t163723 = TX(286); set(k_70325, NM(723), t163723, SITE(102073)); t163723; }); set(k_70325, NM(361), t163724, SITE(102074)); t163724; });
(void)(co_await Each{({ const Value t163725 = S44_70324; ({ const Value t163726[] = {Value(function(w11176, "", 0, {self}, 2)), Value(60.0)}; invoke(t163725, NM(1142), SITE(102075), t163726, uint32_t(2)); }); })});
(void)({ const double t163727 = 0.0; set(k_70325, NM(723), Value(t163727), SITE(102076)); t163727; });
(void)(co_await Each{({ const Value t163728 = k_70325; ({ const Value t163729[] = {TX(1382), Value(2.4)}; invoke(t163728, NM(1131), SITE(102077), t163729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163730 = k_70325; ({ const Value t163731[] = {TX(1183), Value(8.0), made(SHAPE(181), {TX(498)})}; invoke(t163730, NM(1131), SITE(102078), t163731, uint32_t(3)); }); })});
continue;
}
}
Value a2_70327 = element(get(self, NM(806), SITE(102079)), 0.0);
if (truthy(({ const Value t163737 = ({ const Value t163735 = ({ const Value t163732 = a2_70327; !truthy(t163732) ? t163732 : get(a2_70327, NM(664), SITE(102080)); }); !truthy(t163735) ? t163735 : Value(less(({ const Value t163733[] = {Value(({ Value t163734 = get(a2_70327, NM(7), SITE(102081)); (num(t163734) - num(get(p_70326, NM(1075), SITE(102082)))); }))}; call(G.abs6_2049, undefined, t163733, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t163737) ? t163737 : Value(({ Value t163736 = get(a2_70327, NM(496), SITE(102083)); equal(t163736, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t163738 = (-num(get(p_70326, NM(103), SITE(102084)))); set(k_70325, NM(370), Value(t163738), SITE(102085)); t163738; });
(void)(co_await Each{({ const Value t163739 = k_70325; ({ const Value t163740[] = {(truthy(get(self, NM(3118), SITE(102087))) ? ({ const Value t163741 = S44_70324; ({ const Value t163742[] = {TX(117), TX(497)}; invoke(t163741, NM(1128), SITE(102086), t163742, uint32_t(2)); }); }) : TX(499)), ({ const Value t163743 = S44_70324; ({ const Value t163744[] = {Value(0.8), Value(1.8)}; invoke(t163743, NM(126), SITE(102088), t163744, uint32_t(2)); }); })}; invoke(t163739, NM(1131), SITE(102089), t163740, uint32_t(2)); }); })});
if (truthy(({ const bool t163747 = !truthy(get(self, NM(3118), SITE(102090))); !t163747 ? Value(t163747) : ({ const Value t163745 = S44_70324; ({ const Value t163746[] = {Value(0.5)}; invoke(t163745, NM(124), SITE(102091), t163746, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t163748 = k_70325; ({ const Value t163749[] = {TX(1413), Value(1.0)}; invoke(t163748, NM(1131), SITE(102092), t163749, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_70328 = Value(function(w11177, "busy3", 0, {self}, 2)); Value r4_70329 = ({ const Value t163750 = S44_70324; invoke(t163750, NM(61), SITE(102093), nullptr, uint32_t(0)); });
if (less(r4_70329, Value(0.22), 0)) {
{
(void)({ const Value t163751 = get(p_70326, NM(103), SITE(102094)); set(k_70325, NM(370), t163751, SITE(102095)); t163751; });
(void)(co_await Each{({ const Value t163752 = k_70325; ({ const Value t163753[] = {TX(925), ({ const Value t163754 = S44_70324; ({ const Value t163755[] = {Value(1.0), Value(3.0)}; invoke(t163754, NM(126), SITE(102096), t163755, uint32_t(2)); }); })}; invoke(t163752, NM(1131), SITE(102097), t163753, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163756 = k_70325; ({ const Value t163757[] = {TX(117), ({ const Value t163758 = S44_70324; ({ const Value t163759[] = {Value(1.0), Value(4.0)}; invoke(t163758, NM(126), SITE(102098), t163759, uint32_t(2)); }); }), made(SHAPE(272), {get(p_70326, NM(103), SITE(102099))})}; invoke(t163756, NM(1131), SITE(102100), t163757, uint32_t(3)); }); })});
(void)({ const double t163760 = (-num(get(p_70326, NM(103), SITE(102101)))); set(k_70325, NM(370), Value(t163760), SITE(102102)); t163760; });
}
} else {
if (less(r4_70329, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t163761 = k_70325; ({ const Value t163762[] = {TX(1669), Value(3.4)}; invoke(t163761, NM(1131), SITE(102103), t163762, uint32_t(2)); }); })});
}
} else {
{
Value T6_70330 = ({ Value t163765 = get(S44_70324, NM(174), SITE(102104)); add(t163765, ({ const Value t163763 = S44_70324; ({ const Value t163764[] = {Value(3.0), Value(9.0)}; invoke(t163763, NM(126), SITE(102105), t163764, uint32_t(2)); }); })); }); Value o_70331 = ({ const Value t163766 = S44_70324; ({ const Value t163767[] = {TX(499), TX(1396), TX(498), TX(1138), TX(117), TX(499), TX(1209), TX(1381)}; invoke(t163766, NM(1128), SITE(102106), t163767, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t163768 = k_70325; ({ const Value t163769[] = {o_70331, Value(function(w11178, "", 0, {busy3_70328, S44_70324, T6_70330}, 2)), made(SHAPE(181), {(equal(o_70331, TX(498)) ? TX(498) : (equal(o_70331, TX(1381)) ? TX(1139) : (equal(o_70331, TX(1138)) ? TX(1227) : ({ 0.0; undefined; }))))})}; invoke(t163768, NM(1131), SITE(102107), t163769, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w11175(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11175(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// v 62054
double f11196(double u_70453, double t_70443, Value n3_70450) { 
return (0.1 * std::sin(num(add(Value((t_70443 + (u_70453 * 2.4))), n3_70450))));
}
// gap 62950
Value w11274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70805 = c[0]; Value U2_70806 = c[1]; 
Value y_70807 = ({ const Value t165332[] = {Value(({ Value t165333 = get(g_70805, NM(103), SITE(103051)); (num(t165333) - num(get(get(self, NM(495), SITE(103052)), NM(103), SITE(103053)))); })), U2_70806}; call(G.lat_2008, undefined, t165332, uint32_t(2)); });
for (Walk t165334(({ Arr* t165335 = array(2); spread(t165335, get(self, NM(117), SITE(103054))); t165335->push(get(self, NM(1062), SITE(103055))); Value{t165335}; })); t165334.next();) { Value o_70808 = t165334.now();
if (truthy(({ const Value t165339 = ({ const Value t165337 = ({ const Value t165336 = o_70808; !truthy(t165336) ? t165336 : Value(!equal(o_70808, g_70805)); }); !truthy(t165337) ? t165337 : Value((std::fabs(num(get(o_70808, NM(296), SITE(103056)))) > 0.4)); }); !truthy(t165339) ? t165339 : Value(({ Value t165338 = get(o_70808, NM(103), SITE(103057)); less(t165338, add(get(g_70805, NM(103), SITE(103058)), Value(1.0)), 0); })); }))) {
{
double w_70809 = ((num(({ Value t165342 = ({ const Value t165340[] = {o_70808}; call(G.width_2015, undefined, t165340, uint32_t(1)); }); add(t165342, ({ const Value t165341[] = {g_70805}; call(G.width_2015, undefined, t165341, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_70810 = ({ const Value t165343[] = {Value(({ Value t165344 = get(o_70808, NM(103), SITE(103059)); (num(t165344) - num(get(get(self, NM(495), SITE(103060)), NM(103), SITE(103061)))); })), get(o_70808, NM(442), SITE(103062))}; call(G.lat_2008, undefined, t165343, uint32_t(2)); });
if (truthy(({ const Value t165354 = ({ const bool t165349 = (std::fabs((num(oy_70810) - num(y_70807))) < w_70809); t165349 ? Value(t165349) : ({ const Value t165348 = get(o_70808, NM(428), SITE(103063)); !truthy(t165348) ? t165348 : Value((std::fabs((num(({ const Value t165345[] = {Value(({ Value t165346 = get(g_70805, NM(103), SITE(103064)); (num(t165346) - num(get(get(self, NM(495), SITE(103065)), NM(103), SITE(103066)))); })), ({ Value t165347 = G.YARD_2000; element(t165347, get(o_70808, NM(428), SITE(103067))); })}; call(G.lat_2008, undefined, t165345, uint32_t(2)); })) - num(y_70807))) < w_70809)); }); }); !truthy(t165354) ? t165354 : Value(({ double t165353 = ({ double t165352 = ({ Value t165350 = get(g_70805, NM(103), SITE(103068)); (num(t165350) - num(get(o_70808, NM(103), SITE(103069)))); }); (t165352 - (num(({ Value t165351 = get(g_70805, NM(85), SITE(103070)); add(t165351, get(o_70808, NM(85), SITE(103071))); })) / 2.0)); }); (t165353 < ((num(get(o_70808, NM(296), SITE(103072))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// q2 69733
Value w11500(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_71565 = c[0]; 
return element(l_71565, double(i32(({ Value t169192 = ({ const Value t169191 = self; invoke(t169191, NM(61), SITE(106084), nullptr, uint32_t(0)); }); (num(t169192) * num(lengthOf(l_71565, SITE(106085)))); })) | i32(0.0)));
}
// function 69871
Value w11518(const Call& c) { (void)c;   const Value g_71619 = c.fn->held_()[0];   
return Value(less(get(g_71619, NM(174), SITE(106188)), Value(0.0), 3));
}
// trip 70135
Value w11550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71720 = c[0]; 
if (truthy(({ const Value t169744 = ({ const Value t169740 = get(self, NM(1891), SITE(106614)); truthy(t169740) ? t169740 : Value(!truthy(get(self, NM(1062), SITE(106615)))); }); truthy(t169744) ? t169744 : Value(!equal(({ Value t169742; t169742 = ({ const Value t169743 = get(self, NM(1136), SITE(106616)); if (t169743.none()) goto L169741; get(t169743, NM(83), SITE(106617)); }); L169741: t169742; }), TX(55))); }))) {
return Value(false);
}
Value S44_71721 = ({ const Value t169746 = ({ const Value t169745[] = {self, made(SHAPE(1796), {TX(1083), Value((-1.0)), Value(true)}), made(SHAPE(287), {get(get(self, NM(1062), SITE(106618)), NM(7), SITE(106619)), get(get(self, NM(1062), SITE(106620)), NM(493), SITE(106621))})}; construct(G.Scene_2204, t169745, uint32_t(3)); }); set(self, NM(1891), t169746, SITE(106622)); t169746; });
(void)({ const Value t169747 = kind3_71720; set(S44_71721, NM(83), t169747, SITE(106623)); t169747; });
(void)({ const Value t169748 = self; ({ const Value t169749[] = {S44_71721, ({ const Value t169750[] = {S44_71721, kind3_71720}; call(G.trip2_7492, undefined, t169750, uint32_t(2)); })}; invoke(t169748, NM(617), SITE(106624), t169749, uint32_t(2)); }); });
return Value(true);
}
// function 70273
Value w11583(const Call& c) { (void)c;     Value a2_71799 = c[0]; Value b_71800 = c[1]; 
return Value(({ const double t170005 = ({ Value t170003 = element(get(a2_71799, NM(140), SITE(106874)), 0.0); (num(t170003) - num(element(get(b_71800, NM(140), SITE(106875)), 0.0))); }); truthy(t170005) ? t170005 : ({ Value t170004 = element(get(a2_71799, NM(140), SITE(106876)), 1.0); (num(t170004) - num(element(get(b_71800, NM(140), SITE(106877)), 1.0))); }); }));
}
// function 70281
Value w11589(const Call& c) { (void)c;   const Value like_71793 = c.fn->held_()[0];  Value a2_71809 = c[0]; Value b_71810 = c[1]; 
return Value(({ Value t170017 = ({ const Value t170015[] = {a2_71809}; call(like_71793, undefined, t170015, uint32_t(1)); }); (num(t170017) - num(({ const Value t170016[] = {b_71810}; call(like_71793, undefined, t170016, uint32_t(1)); }))); }));
}
// wheel3 70591
Value w11646(const Call& c) { (void)c;     Value P15_72022 = c[0]; Value t_72023 = c[1]; Value x_72024 = c[2]; Value r4_72025 = c[3]; Value t170473 = c[4]; if (t170473.undef()) t170473 = TX(892); Value col_72026 = t170473; 
(void)({ const Value t170474 = P15_72022; ({ const Value t170475[] = {x_72024, r4_72025, r4_72025, ({ const Value t170476[] = {col_72026}; call(t_72023, undefined, t170476, uint32_t(1)); })}; invoke(t170474, NM(349), SITE(107285), t170475, uint32_t(4)); }); });
(void)({ const Value t170477 = P15_72022; ({ const Value t170478[] = {x_72024, r4_72025, Value((num(r4_72025) * 0.55)), ({ const Value t170479[] = {TX(520)}; call(t_72023, undefined, t170479, uint32_t(1)); }), Value(false)}; invoke(t170477, NM(349), SITE(107286), t170478, uint32_t(5)); }); });
return undefined;
}
// ice 70982
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72540 = c[0]; Value a2_72541 = c[1]; Value x_72542 = c[2]; Value y_72543 = c[3]; Value m3_72544 = c[4]; 
return ({ const Value t171181 = ({ const Value t171180[] = {K2_72540, a2_72541, x_72542, y_72543, m3_72544}; call(G.pen2_2212, undefined, t171180, uint32_t(5)); }); ({ const Value t171182[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t171183 = K2_72540; ({ const Value t171184[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t171183, NM(555), SITE(107628), t171184, uint32_t(2)); }); }), Value(false)}; invoke(t171181, NM(476), SITE(107629), t171182, uint32_t(6)); }); });
}
// foot2 71764
Value w11735(const Call& c) { (void)c;     Value u_72683 = c[0]; Value duty_72684 = c[1]; Value reach9_72685 = c[2]; Value up6_72686 = c[3]; 
(void)(u_72683 = Value(({ Value t171840 = u_72683; (num(t171840) - std::floor(num(u_72683))); })));
if (less(u_72683, duty_72684, 0)) {
return listed({Value((num(reach9_72685) * (1.0 - ((2.0 * num(u_72683)) / num(duty_72684))))), Value(0.0)});
}
double t_72687 = ({ double t171841 = (num(u_72683) - num(duty_72684)); (t171841 / (1.0 - num(duty_72684))); }); double e_72688 = ((t_72687 * t_72687) * (3.0 - (2.0 * t_72687)));
return listed({Value((num(reach9_72685) * ((2.0 * e_72688) - 1.0))), Value((num(up6_72686) * std::sin((M_PI * t_72687))))});
}
// bottles 72577
Value w11788(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_2436;
}
// function 73807
Value w11915(const Call& c) { (void)c;     const Value t173065 = listOf(c[0]); Value z_73513 = element(t173065, 0.0); Value gap3_73514 = element(t173065, 1.0); Value w_73515 = element(t173065, 2.0); 
return made(SHAPE(1834), {TX(12028), z_73513, gap3_73514, w_73515, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// buildOf 73830
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73532 = c[0]; Value i_73533 = c[1]; 
double n3_73534 = std::floor((num(i_73533) / 4.0)); Value l_73535 = ({ const Value t173075[] = {seed2_73532, Value(n3_73534)}; call(G.four_2317, undefined, t173075, uint32_t(2)); });
if (({ Value t173077 = element(({ const Value t173076[] = {seed2_73532, Value((n3_73534 - 1.0))}; call(G.four_2317, undefined, t173076, uint32_t(2)); }), 3.0); equal(t173077, element(l_73535, 0.0)); })) {
{
Value q2_73536 = element(l_73535, 0.0);
(void)({ const Value t173078 = element(l_73535, 1.0); put(l_73535, Value(0.0), t173078); t173078; });
(void)({ const Value t173079 = q2_73536; put(l_73535, Value(1.0), t173079); t173079; });
}
}
return element(l_73535, (num(i_73533) - (n3_73534 * 4.0)));
}
// function 76413
Value w12081(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74341 = c.fn->held_()[0]; const Value z_74348 = c.fn->held_()[1];  Value col_74351 = c[0]; Value a2_74352 = c[1]; 
return ({ const Value t176085 = self; ({ const Value t176086[] = {K2_74341, z_74348, col_74351, a2_74352}; invoke(t176085, NM(193), SITE(111286), t176086, uint32_t(4)); }); });
}
// function 78199
Value w12237(const Call& c) { (void)c;   const Value p_75641 = c.fn->held_()[0];  const Value t178651 = listOf(c[0]); Value a2_75643 = element(t178651, 0.0); Value w_75644 = element(t178651, 1.0); Value h4_75645 = element(t178651, 2.0); Value c2_75646 = element(t178651, 3.0); Value t_75647 = element(t178651, 4.0); 
(void)({ const Value t178652 = p_75641; ({ const Value t178653[] = {a2_75643, Value(0.0), w_75644, h4_75645, ({ const Value t178654 = p_75641; ({ const Value t178655[] = {a2_75643, Value(0.0), add(a2_75643, w_75644), Value(0.0), listed({Value(0.0), TX(5519)}), listed({Value(0.3), c2_75646}), listed({Value(1.0), TX(2710)})}; invoke(t178654, NM(127), SITE(113241), t178655, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t178652, NM(61), SITE(113242), t178653, uint32_t(7)); }); });
if (truthy(t_75647)) {
{
(void)({ const Value t178656 = p_75641; ({ const Value t178657[] = {add(a2_75643, Value(0.008)), Value((num(h4_75645) * 0.3)), Value((num(w_75644) - 0.016)), Value((num(h4_75645) * 0.36)), TX(4165), Value(0.0)}; invoke(t178656, NM(61), SITE(113243), t178657, uint32_t(6)); }); });
(void)({ const Value t178658 = p_75641; ({ const Value t178659[] = {t_75647, add(a2_75643, Value((num(w_75644) / 2.0))), Value((num(h4_75645) * 0.38)), Value((num(h4_75645) * 0.22)), TX(4309)}; invoke(t178658, NM(174), SITE(113244), t178659, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78262
Value w12245(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75664 = c.fn->held_()[0]; const Value f3_75665 = c.fn->held_()[1]; const Value d_75666 = c.fn->held_()[2]; const Value w_75667 = c.fn->held_()[3];  Value p2_75678 = c[0]; 
return ({ const Value t178753[] = {p2_75678, s2_75664, f3_75665, d_75666, w_75667}; call(G.head3_2456, undefined, t178753, uint32_t(5)); });
}
// function 78304
Value w12254(const Call& c) { (void)c;     Value p2_75704 = c[0]; 
return ({ const Value t178834 = p2_75704; ({ const Value t178835[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(12230), Value(1.0), Value(0.01)}; invoke(t178834, NM(61), SITE(113348), t178835, uint32_t(7)); }); });
}
// mixc_ 79662
Value w12391(const Call& c) { (void)c;     Value K2_76296 = c[0]; Value q2_76297 = c[1]; Value t_76298 = c[2]; 
return ({ const Value t179958 = K2_76296; ({ const Value t179959[] = {({ const Value t179960 = K2_76296; ({ const Value t179961[] = {({ const Value t179962 = get(K2_76296, NM(207), SITE(114078)); ({ const Value t179963[] = {q2_76297}; invoke(t179962, NM(193), SITE(114079), t179963, uint32_t(1)); }); }), Value(0.3)}; invoke(t179960, NM(584), SITE(114080), t179961, uint32_t(2)); }); }), get(get(K2_76296, NM(207), SITE(114081)), NM(49), SITE(114082)), t_76298}; invoke(t179958, NM(556), SITE(114083), t179959, uint32_t(3)); }); });
}
// L5 81294
double f12453(double q2_76593, double T03_76587) { 
return ((T03_76587 + 1.0) + Jmin(5.0, Jmax(0.0, q2_76593)));
}
// cactus 81684
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76871 = c[0]; 
double a2_76872 = (0.3 + (0.2 * num(({ const Value t181131[] = {s2_76871, Value(1.0)}; call(G.hash_268, undefined, t181131, uint32_t(2)); })))); double b_76873 = (0.4 + (0.2 * num(({ const Value t181132[] = {s2_76871, Value(2.0)}; call(G.hash_268, undefined, t181132, uint32_t(2)); })))); double w_76874 = 0.045;
return listed({listed({Value((-w_76874)), Value(0.0)}), listed({Value((-w_76874)), Value(a2_76872)}), listed({Value((-0.2)), Value(a2_76872)}), listed({Value((-0.2)), Value((a2_76872 + 0.3))}), listed({Value((-0.13)), Value((a2_76872 + 0.3))}), listed({Value((-0.13)), Value((a2_76872 + 0.08))}), listed({Value((-w_76874)), Value((a2_76872 + 0.08))}), listed({Value((-w_76874)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_76874), Value(0.97)}), listed({Value(w_76874), Value((b_76873 + 0.08))}), listed({Value(0.14), Value((b_76873 + 0.08))}), listed({Value(0.14), Value((b_76873 + 0.24))}), listed({Value(0.21), Value((b_76873 + 0.24))}), listed({Value(0.21), Value(b_76873)}), listed({Value(w_76874), Value(b_76873)}), listed({Value(w_76874), Value(0.0)})});
}
// function 81776
Value w12510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76956 = c[0]; 
return ({ const Value t181240[] = {add(s2_76956, Value(20.0))}; call(G.firBig_2644, undefined, t181240, uint32_t(1)); });
}
// lakeferry 86973
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77187 = c[0]; Value i_77188 = c[1]; Value T6_77189 = c[2]; 
for (Walk t181774(listed({Value(0.0), Value(1.0)})); t181774.next();) { Value e_77190 = t181774.now();
{
(void)({ const Value t181775 = get(K2_77187, NM(186), SITE(115110)); invoke(t181775, NM(35), SITE(115111), nullptr, uint32_t(0)); });
Value A3_77191 = ({ const Value t181776[] = {K2_77187, i_77188, ({ Obj* t181777 = object(2); copyInto(t181777, T6_77189); t181777->put(NM(61), Value(function(w12545, "r", 1, {T6_77189, e_77190}, 2))); Value{t181777}; }), Value((truthy(e_77190) ? 5.0 : 5.4)), Value(680.0), Value(({ double t181778 = Jmax(150.0, num(get(i_77188, NM(493), SITE(115112)))); (t181778 + (num(e_77190) * 34.0)); }))}; call(G.afloat2_2700, undefined, t181776, uint32_t(6)); });
if (truthy(A3_77191)) {
{
Value P15_77193 = ({ Value t181780 = get(A3_77191, NM(790), SITE(115113)); f477(K2_77187, t181780, made(SHAPE(272), {Value(({ Value t181779 = get(A3_77191, NM(370), SITE(115114)); (num(t181779) * (truthy(e_77190) ? (-1.0) : 1.0)); }))})); }); Value w_77194 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_77190)) {
{
(void)({ const Value t181781 = P15_77193; ({ const Value t181782[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t181781, NM(562), SITE(115115), t181782, uint32_t(2)); }); });
(void)({ const Value t181783 = P15_77193; ({ const Value t181784[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t181783, NM(210), SITE(115116), t181784, uint32_t(3)); }); });
(void)({ const Value t181785 = P15_77193; ({ const Value t181786[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_77194}; invoke(t181785, NM(562), SITE(115117), t181786, uint32_t(2)); }); });
(void)({ const Value t181787 = P15_77193; ({ const Value t181788[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_77188, NM(492), SITE(115118)), Value(4.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181787, NM(569), SITE(115119), t181788, uint32_t(10)); }); });
(void)({ const Value t181789 = get(K2_77187, NM(186), SITE(115120)); invoke(t181789, NM(40), SITE(115121), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t181790[] = {K2_77187, P15_77193, Value((-26.0)), Value(40.0)}; call(G.wake3_2701, undefined, t181790, uint32_t(4)); });
(void)({ const Value t181791 = P15_77193; ({ const Value t181792[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_77194}; invoke(t181791, NM(562), SITE(115122), t181792, uint32_t(2)); }); });
(void)({ const Value t181793 = P15_77193; ({ const Value t181794[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_77191, NM(302), SITE(115123))))))}; invoke(t181793, NM(210), SITE(115124), t181794, uint32_t(3)); }); });
(void)({ const Value t181795 = P15_77193; ({ const Value t181796[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_77194}; invoke(t181795, NM(476), SITE(115125), t181796, uint32_t(5)); }); });
(void)({ const Value t181797 = P15_77193; ({ const Value t181798[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_77188, NM(492), SITE(115126)), made(SHAPE(513), {Value(1.0)})}; invoke(t181797, NM(569), SITE(115127), t181798, uint32_t(10)); }); });
(void)({ const Value t181799 = P15_77193; ({ const Value t181800[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_77194}; invoke(t181799, NM(476), SITE(115128), t181800, uint32_t(5)); }); });
(void)({ const Value t181801 = P15_77193; ({ const Value t181802[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_77188, NM(492), SITE(115129)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181801, NM(569), SITE(115130), t181802, uint32_t(10)); }); });
(void)({ const Value t181803 = P15_77193; ({ const Value t181804[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_77194}; invoke(t181803, NM(562), SITE(115131), t181804, uint32_t(2)); }); });
(void)({ const Value t181805 = P15_77193; ({ const Value t181806[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t181805, NM(476), SITE(115132), t181806, uint32_t(5)); }); });
(void)({ const Value t181807 = P15_77193; ({ const Value t181808[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_77193, NM(190), SITE(115133)), Value(0.9)}; invoke(t181807, NM(210), SITE(115134), t181808, uint32_t(3)); }); });
if ((less(get(get(K2_77187, NM(207), SITE(115135)), NM(630), SITE(115136)), Value((-2.0)), 1) && less(get(get(K2_77187, NM(501), SITE(115137)), NM(489), SITE(115138)), Value(0.2), 0))) {
{ double q2_77195 = 0.0;
for (; (q2_77195 < 8.0); (q2_77195 = (q2_77195 + 1.0))) {
(void)({ const Value t181810 = P15_77193; ({ const Value t181811[] = {Value(((-16.0) + (q2_77195 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t181812 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t181812, Jmod(q2_77195, 3.0)); }), Value(false)}; invoke(t181810, NM(476), SITE(115139), t181811, uint32_t(6)); }); });
} }
}
(void)({ const Value t181813[] = {K2_77187, P15_77193, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror3_1168, undefined, t181813, uint32_t(5)); });
}
}
(void)({ const Value t181814 = get(K2_77187, NM(186), SITE(115140)); invoke(t181814, NM(40), SITE(115141), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87223
Value w12562(const Call& c) { (void)c;   const Value T6_77327 = c.fn->held_()[0];  Value q2_77330 = c[0]; 
return Value(({ double t182230 = (num(element(q2_77330, 1.0)) - 0.8); (t182230 - (1.4 * num(({ const Value t182228 = T6_77327; ({ const Value t182229[] = {Value(5.0), add(element(q2_77330, 0.0), Value(50.0))}; invoke(t182228, NM(61), SITE(115394), t182229, uint32_t(2)); }); })))); }));
}
// ashore 88400
Value w12695(const Call& c) { (void)c;     Value f3_78062 = c[0]; 
return ({ const Value t184038 = global(NM(50), SITE(116526)); ({ const Value t184039[] = {Value(function(w12696, "", 3, {f3_78062}, 2)), made(SHAPE(1000), {f3_78062})}; invoke(t184038, NM(55), SITE(116527), t184039, uint32_t(2)); }); });
}
// iceposts 88979
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78302 = c[0]; Value q2_78303 = c[1]; Value T6_78304 = c[2]; 
Value P15_78305 = f477(K2_78302, T6_78304, undefined);
(void)({ const Value t184490 = listed({listed({TX(12477), Value((-8.0))}), listed({TX(12478), Value(0.0)}), listed({TX(12479), Value(8.0)})}); ({ const Value t184491[] = {Value(function(w12761, "", 1, {P15_78305}, 2))}; invoke(t184490, NM(21), SITE(116820), t184491, uint32_t(1)); }); });
if (truthy(({ const Value t184492[] = {K2_78302}; call(G.out4_2789, undefined, t184492, uint32_t(1)); }))) {
{
(void)({ const Value t184493[] = {K2_78302, q2_78303, Value(2.0), made(SHAPE(276), {Value((-1.0)), TX(511)})}; call(G.one6_2792, undefined, t184493, uint32_t(4)); });
(void)({ const Value t184494[] = {K2_78302, q2_78303, Value(3.0), made(SHAPE(276), {Value((-1.0)), TX(1075)}), Value(1.0)}; call(G.one6_2792, undefined, t184494, uint32_t(5)); });
}
}
return undefined;
}
// room 89474
Value w12803(const Call& c) { (void)c;      
return made(SHAPE(1920), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(28)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// function 89551
Value w12806(const Call& c) { (void)c;      
return Value(0.0);
}
// giant 90674
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78997 = c[0]; Value i_78998 = c[1]; Value T6_78999 = c[2]; 
const Value t186295 = T6_78999; needObject(t186295); Value r4_79000 = get(t186295, NM(61), SITE(117838)); Value P15_79001 = ({ const Value t186296[] = {K2_78997, get(T6_78999, NM(477), SITE(117839)), add(get(T6_78999, NM(8), SITE(117840)), Value(1.0)), Value((num(get(T6_78999, NM(302), SITE(117841))) * 1.02)), get(T6_78999, NM(49), SITE(117842))}; call(G.pen4_2825, undefined, t186296, uint32_t(5)); }); Value mat5_79002 = ({ const Value t186297[] = {K2_78997}; call(G.near5_2823, undefined, t186297, uint32_t(1)); }); const Value t186298 = K2_78997; needObject(t186298); Value c2_79003 = get(t186298, NM(186), SITE(117843)); Value sh4_79004 = ({ const Value t186299[] = {({ Value t186301 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t186301, double(i32((num(({ const Value t186300[] = {Value(1.0)}; call(r4_79000, undefined, t186300, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_79002, undefined, t186299, uint32_t(1)); }); Value jean_79005 = ({ const Value t186302[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_79002, undefined, t186302, uint32_t(1)); }); Value skin4_79006 = ({ const Value t186303[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_79002, undefined, t186303, uint32_t(1)); }); Value tan_79007 = ({ const Value t186304[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_79002, undefined, t186304, uint32_t(1)); });
(void)({ const double t186305 = 1.0; set(c2_79003, NM(290), Value(t186305), SITE(117844)); t186305; });
(void)({ const Value t186306 = P15_79001; ({ const Value t186307[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t186308[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_79002, undefined, t186308, uint32_t(1)); })}; invoke(t186306, NM(476), SITE(117845), t186307, uint32_t(5)); }); });
(void)({ const Value t186309 = P15_79001; ({ const Value t186310[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_79005}; invoke(t186309, NM(562), SITE(117846), t186310, uint32_t(2)); }); });
(void)({ const Value t186311 = P15_79001; ({ const Value t186312[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh4_79004}; invoke(t186311, NM(562), SITE(117847), t186312, uint32_t(2)); }); });
(void)({ const Value t186313 = P15_79001; ({ const Value t186314[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t186315[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_79002, undefined, t186315, uint32_t(1)); })}; invoke(t186313, NM(476), SITE(117848), t186314, uint32_t(5)); }); });
(void)({ const Value t186316 = P15_79001; ({ const Value t186317[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh4_79004, Value(Jmax(2.0, (0.62 * num(get(T6_78999, NM(302), SITE(117849))))))}; invoke(t186316, NM(210), SITE(117850), t186317, uint32_t(3)); }); });
(void)({ const Value t186318 = P15_79001; ({ const Value t186319[] = {Value(0.0), Value(7.5), Value(0.68), skin4_79006, Value(true)}; invoke(t186318, NM(349), SITE(117851), t186319, uint32_t(5)); }); });
(void)({ const Value t186320 = P15_79001; ({ const Value t186321[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_79007}; invoke(t186320, NM(562), SITE(117852), t186321, uint32_t(2)); }); });
if (less(({ const Value t186322[] = {Value(2.0)}; call(r4_79000, undefined, t186322, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t186323 = P15_79001; ({ const Value t186324[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t186325[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_79002, undefined, t186325, uint32_t(1)); }), Value(true)}; invoke(t186323, NM(349), SITE(117853), t186324, uint32_t(5)); }); });
(void)({ const Value t186326 = P15_79001; ({ const Value t186327[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t186328[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_79002, undefined, t186328, uint32_t(1)); }), Value(true)}; invoke(t186326, NM(349), SITE(117854), t186327, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t186329 = P15_79001; ({ const Value t186330[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t186331[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_79002, undefined, t186331, uint32_t(1)); })}; invoke(t186329, NM(562), SITE(117855), t186330, uint32_t(2)); }); });
(void)({ const Value t186332 = P15_79001; ({ const Value t186333[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t186334[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_79002, undefined, t186334, uint32_t(1)); })}; invoke(t186332, NM(562), SITE(117856), t186333, uint32_t(2)); }); });
}
}
if (less(get(T6_78999, NM(302), SITE(117857)), Value(4.0), 1)) {
{
(void)({ const Value t186335 = P15_79001; ({ const Value t186336[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t186337 = K2_78997; ({ const Value t186338[] = {G.BLACK9_2820, Value(0.7)}; invoke(t186337, NM(555), SITE(117858), t186338, uint32_t(2)); }); }), Value(1.0)}; invoke(t186335, NM(210), SITE(117859), t186336, uint32_t(3)); }); });
}
}
(void)({ const Value t186339 = P15_79001; ({ const Value t186340[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t186341[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_79002, undefined, t186341, uint32_t(1)); })}; invoke(t186339, NM(476), SITE(117860), t186340, uint32_t(5)); }); });
(void)({ const Value t186342 = P15_79001; ({ const Value t186343[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t186344[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_79002, undefined, t186344, uint32_t(1)); })}; invoke(t186342, NM(562), SITE(117861), t186343, uint32_t(2)); }); });
(void)({ const Value t186345 = P15_79001; ({ const Value t186346[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t186347 = K2_78997; ({ const Value t186348[] = {({ const Value t186349 = K2_78997; ({ const Value t186350[] = {({ const Value t186351 = get(K2_78997, NM(207), SITE(117862)); ({ const Value t186352[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t186351, NM(193), SITE(117863), t186352, uint32_t(1)); }); }), G.WARM12_2819, Value((0.8 * num(get(get(K2_78997, NM(207), SITE(117864)), NM(65), SITE(117865)))))}; invoke(t186349, NM(556), SITE(117866), t186350, uint32_t(3)); }); })}; invoke(t186347, NM(555), SITE(117867), t186348, uint32_t(1)); }); })}; invoke(t186345, NM(476), SITE(117868), t186346, uint32_t(5)); }); });
(void)({ const Value t186353 = P15_79001; ({ const Value t186354[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t186355[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_79002, undefined, t186355, uint32_t(1)); })}; invoke(t186353, NM(476), SITE(117869), t186354, uint32_t(5)); }); });
(void)({ const Value t186356 = P15_79001; ({ const Value t186357[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t186358[] = {K2_78997, Value(0.1)}; call(G.pane6_2824, undefined, t186358, uint32_t(2)); })}; invoke(t186356, NM(476), SITE(117870), t186357, uint32_t(5)); }); });
(void)({ const Value t186359[] = {K2_78997, P15_79001, (less(({ const Value t186360[] = {Value(2.0)}; call(r4_79000, undefined, t186360, uint32_t(1)); }), Value(0.5), 0) ? TX(12517) : TX(12518)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2822, NM(1107), SITE(117871)), ({ const Value t186361[] = {K2_78997, get(i_78998, NM(492), SITE(117872))}; call(G.flick2_2829, undefined, t186361, uint32_t(2)); })}; call(G.neonText_2828, undefined, t186359, uint32_t(8)); });
(void)({ const Value t186362[] = {K2_78997, Value((1.0 - num(({ const Value t186363[] = {K2_78997, ({ const Value t186364[] = {Value(63.0)}; call(r4_79000, undefined, t186364, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2859, undefined, t186363, uint32_t(4)); })))), Value(function(w12898, "", 0, {K2_78997, i_78998}, 2))}; call(G.shown_2860, undefined, t186362, uint32_t(3)); });
return undefined;
}
// pronghorn 90910
Value w12930(const Call& c) { (void)c;     Value K2_79173 = c[0]; Value q2_79174 = c[1]; Value T6_79175 = c[2]; 
(void)({ const Value t186891 = K2_79173; ({ const Value t186892[] = {q2_79174, TX(12558), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186893 = T6_79175; ({ const Value t186894[] = {Value(1.0)}; invoke(t186893, NM(61), SITE(118270), t186894, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(12559), TX(12560)}), listed({TX(12561), TX(12562)})})})}; invoke(t186891, NM(1570), SITE(118271), t186892, uint32_t(3)); }); });
return undefined;
}
// cone3 91443
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79473 = c[0]; Value k_79474 = c[1]; Value X_79475 = c[2]; Value w_79476 = c[3]; 
double u_79477 = (num(X_79475) / num(w_79476)); double i_79478 = std::floor(u_79477);
double h4_79479 = 0.0;
{ double e_79480 = (i_79478 - 1.0);
for (; (e_79480 <= (i_79478 + 1.0)); (e_79480 = (e_79480 + 1.0))) {
{
double c2_79481 = ({ double t187737 = (e_79480 + 0.5); (t187737 + (0.5 * (num(({ const Value t187736[] = {sd_79473, k_79474, Value(e_79480)}; call(G.hash_268, undefined, t187736, uint32_t(3)); })) - 0.5))); }); double r4_79482 = (0.55 + (0.4 * num(({ const Value t187738[] = {sd_79473, add(k_79474, Value(1.0)), Value(e_79480)}; call(G.hash_268, undefined, t187738, uint32_t(3)); })))); double d_79483 = (std::fabs((u_79477 - c2_79481)) / r4_79482);
if ((d_79483 < 1.0)) {
(void)(h4_79479 = ({ double t187740 = h4_79479; Jmax(t187740, ((0.35 + (0.65 * num(({ const Value t187739[] = {sd_79473, add(k_79474, Value(2.0)), Value(e_79480)}; call(G.hash_268, undefined, t187739, uint32_t(3)); })))) * Jpow((1.0 - d_79483), 0.82))); }));
}
}
} }
return Value(h4_79479);
}
// share3 91497
Value w13000(const Call& c) { (void)c;     Value K2_79552 = c[0]; Value k_79553 = c[1]; 
return Value(function(w13001, "", 1, {K2_79552, k_79553}, 2));
}
// function 92124
Value w13048(const Call& c) { (void)c;   const Value f3_79721 = c.fn->held_()[0]; const Value r4_79731 = c.fn->held_()[1]; Box* i_79728 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_79729 = num(c.fn->held_()[3]); const Value on14_79734 = c.fn->held_()[4];  Value K3_79737 = c[0]; Value P15_79738 = c[1]; 
return ({ const Value t188077[] = {P15_79738, r4_79731, i_79728->v, Value(X_79729), get(P15_79738, NM(1253), SITE(119004)), K3_79737, on14_79734}; call(f3_79721, undefined, t188077, uint32_t(7)); });
}
// only2 92330
Value w13065(const Call& c) { (void)c;     Value l_79771 = c[0]; Value k_79772 = restArgs(c, 1); 
return ({ const Value t188145 = l_79771; ({ const Value t188146[] = {Value(function(w13066, "", 1, {k_79772}, 2))}; invoke(t188145, NM(70), SITE(119065), t188146, uint32_t(1)); }); });
}
// y 94574
Value f13231(double a2_80665) { Globals& G = *now_; 
return ((a2_80665 < 0.0) ? ({ const Value t190424[] = {Value(0.0), Value(36.0), ({ const Value t190425[] = {Value(a2_80665), Value((-66.0)), Value(0.0)}; call(G.ease_267, undefined, t190425, uint32_t(3)); })}; call(G.mix3_265, undefined, t190424, uint32_t(3)); }) : ({ const Value t190426[] = {Value(38.0), Value(0.0), ({ const Value t190427[] = {Value(a2_80665), Value(24.0), Value(86.0)}; call(G.ease_267, undefined, t190427, uint32_t(3)); })}; call(G.mix3_265, undefined, t190426, uint32_t(3)); }));
}
// goldcar 95371
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81192 = c[0]; Value q2_81193 = c[1]; Value T6_81194 = c[2]; 
Value P15_81195 = f477(K2_81192, T6_81194, made(SHAPE(272), {Value((less(({ const Value t191695 = T6_81194; ({ const Value t191696[] = {Value(1.0)}; invoke(t191695, NM(61), SITE(121221), t191696, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191697 = T6_81194; ({ const Value t191698[] = {get(T6_81194, NM(7), SITE(121222)), get(T6_81194, NM(8), SITE(121223)), Value(2.4)}; invoke(t191697, NM(239), SITE(121224), t191698, uint32_t(3)); }); });
(void)({ const Value t191699 = P15_81195; ({ const Value t191700[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t191699, NM(562), SITE(121225), t191700, uint32_t(2)); }); });
(void)({ const Value t191701 = P15_81195; ({ const Value t191702[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t191701, NM(562), SITE(121226), t191702, uint32_t(2)); }); });
for (Walk t191703(listed({Value((-1.4)), Value(1.4)})); t191703.next();) { Value a2_81196 = t191703.now();
(void)({ const Value t191704 = P15_81195; ({ const Value t191705[] = {a2_81196, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191704, NM(349), SITE(121227), t191705, uint32_t(4)); }); });
}
{ double e_81197 = 0.0;
for (; (e_81197 < 5.0); (e_81197 = (e_81197 + 1.0))) {
(void)({ const Value t191707[] = {K2_81192, q2_81193, Value(((e_81197 < 3.0) ? ((-4.4) + (e_81197 * 0.8)) : (1.2 + (e_81197 * 0.8)))), made(SHAPE(1982), {Value(((e_81197 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_81197) & i32(1.0))) ? TX(1075) : ({ 0.0; undefined; })), ((e_81197 == 2.0) ? TX(498) : ({ 0.0; undefined; }))}), Value(e_81197)}; call(G.one7_3004, undefined, t191707, uint32_t(5)); });
} }
return undefined;
}
// h4 97460
Value f13503(double n4_82194, Value s2_82187) { Globals& G = *now_; 
return ({ const Value t194203[] = {s2_82187, Value(n4_82194)}; call(G.hash_268, undefined, t194203, uint32_t(2)); });
}
// function 97656
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82415 = c[0]; 
return ({ const Value t194450[] = {add(s2_82415, Value(20.0)), made(SHAPE(2015), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round9_3062, undefined, t194450, uint32_t(2)); });
}
// buffalos 98028
Value w13599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82600 = c[0]; Value q2_82601 = c[1]; Value T6_82602 = c[2]; 
(void)f2981(K2_82600, q2_82601, T6_82602, TX(1559), ({ const Value t194706[] = {T6_82602, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3098, undefined, t194706, uint32_t(4)); }), 24.0, undefined);
{ double j_82603 = 0.0;
for (; (j_82603 < 2.0); (j_82603 = (j_82603 + 1.0))) {
(void)({ const Value t194708 = K2_82600; ({ const Value t194709[] = {TX(13032), Value(({ double t194710 = (num(get(q2_82601, NM(103), SITE(122907))) - 3.0); (t194710 + (j_82603 * 6.0)); })), Value((num(get(q2_82601, NM(493), SITE(122908))) - 1.5)), made(SHAPE(2020), {Value((truthy(j_82603) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t194708, NM(1152), SITE(122909), t194709, uint32_t(4)); }); });
} }
return undefined;
}
// safaristop 98427
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82922 = c[0]; Value q2_82923 = c[1]; Value T6_82924 = c[2]; 
(void)({ const Value t195676[] = {K2_82922, q2_82923, made(SHAPE(2043), {TX(679), get(q2_82923, NM(103), SITE(123518)), Value(5.4), TX(2170)})}; call(G.van_3111, undefined, t195676, uint32_t(3)); });
Value P15_82925 = ({ const Value t195677[] = {K2_82922, q2_82923, T6_82924}; call(G.straight3_3097, undefined, t195677, uint32_t(3)); });
if (!truthy(get(get(K2_82922, NM(268), SITE(123519)), NM(1455), SITE(123520)))) {
{ double j_82926 = 0.0;
for (; (j_82926 < 3.0); (j_82926 = (j_82926 + 1.0))) {
{
Value a2_82927 = ({ Value t195679 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t195679, j_82926); }); Value up6_82928 = ({ Value t195680 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t195680, j_82926); });
(void)({ const Value t195681 = P15_82925; ({ const Value t195682[] = {listed({listed({Value((num(a2_82927) - 0.2)), Value((num(up6_82928) - 0.98))}), listed({Value((num(a2_82927) - 0.21)), Value((num(up6_82928) - 0.26))}), listed({Value((num(a2_82927) - 0.1)), Value((num(up6_82928) - 0.13))}), listed({add(a2_82927, Value(0.1)), Value((num(up6_82928) - 0.13))}), listed({add(a2_82927, Value(0.2)), Value((num(up6_82928) - 0.28))}), listed({add(a2_82927, Value(0.34)), Value((num(up6_82928) - 0.62))}), listed({add(a2_82927, Value(0.3)), Value((num(up6_82928) - 0.7))}), listed({add(a2_82927, Value(0.16)), Value((num(up6_82928) - 0.5))}), listed({add(a2_82927, Value(0.18)), Value((num(up6_82928) - 0.98))})}), ({ const Value t195683 = T6_82924; ({ const Value t195684[] = {({ Value t195686 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t195686, Jmod(double(i32(num(({ double t195685 = j_82926; add(Value(t195685), get(q2_82923, NM(495), SITE(123521))); }))) & i32(7.0)), 3.0)); })}; invoke(t195683, NM(204), SITE(123522), t195684, uint32_t(1)); }); })}; invoke(t195681, NM(562), SITE(123523), t195682, uint32_t(2)); }); });
(void)({ const Value t195687 = P15_82925; ({ const Value t195688[] = {a2_82927, ({ Value t195689 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t195689, j_82926); }), Value(0.13), ({ const Value t195690 = T6_82924; ({ const Value t195691[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t195690, NM(204), SITE(123524), t195691, uint32_t(1)); }); }), Value(true)}; invoke(t195687, NM(349), SITE(123525), t195688, uint32_t(5)); }); });
(void)({ const Value t195692 = P15_82925; ({ const Value t195693[] = {listed({listed({Value((num(a2_82927) - 0.2)), Value((2.36 - (j_82926 * 0.1)))}), listed({Value((num(a2_82927) - 0.12)), Value((2.48 - (j_82926 * 0.1)))}), listed({add(a2_82927, Value(0.12)), Value((2.48 - (j_82926 * 0.1)))}), listed({add(a2_82927, Value(0.2)), Value((2.36 - (j_82926 * 0.1)))})}), ({ const Value t195694 = T6_82924; ({ const Value t195695[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t195694, NM(204), SITE(123526), t195695, uint32_t(1)); }); })}; invoke(t195692, NM(562), SITE(123527), t195693, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t195696 = K2_82922; ({ const Value t195697[] = {add(get(q2_82923, NM(103), SITE(123528)), Value(3.6)), Value((num(get(q2_82923, NM(493), SITE(123529))) - 0.2)), ({ Obj* t195698 = object(6); copyInto(t195698, ({ const Value t195699 = K2_82922; ({ const Value t195700[] = {get(q2_82923, NM(495), SITE(123530))}; invoke(t195699, NM(631), SITE(123531), t195700, uint32_t(1)); }); })); t195698->put(NM(460), TX(13070)); t195698->put(NM(258), TX(749)); t195698->put(NM(297), Value(2.0)); t195698->put(NM(469), TX(749)); t195698->put(NM(361), ((Jmod(num(get(K2_82922, NM(502), SITE(123532))), 7.0) < 3.0) ? TX(1413) : TX(500))); Value{t195698}; })}; invoke(t195696, NM(505), SITE(123533), t195697, uint32_t(3)); }); });
return undefined;
}
// ripple 98625
Value w13687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83059 = c[0]; Value x_83060 = c[1]; Value y_83061 = c[2]; Value w_83062 = c[3]; Value t195963 = c[4]; if (t195963.undef()) t195963 = Value(3.0); Value n3_83063 = t195963; 
const Value t195964 = K2_83059; needObject(t195964); Value c2_83064 = get(t195964, NM(186), SITE(123707));
(void)({ const Value t195967 = ({ const Value t195965 = K2_83059; ({ const Value t195966[] = {G.WHITE12_3085, Value((0.35 * (0.3 + (0.7 * num(get(get(K2_83059, NM(207), SITE(123708)), NM(576), SITE(123709)))))))}; invoke(t195965, NM(555), SITE(123710), t195966, uint32_t(2)); }); }); set(c2_83064, NM(289), t195967, SITE(123711)); t195967; });
(void)({ const double t195968 = 0.8; set(c2_83064, NM(290), Value(t195968), SITE(123712)); t195968; });
(void)({ const Value t195969 = c2_83064; invoke(t195969, NM(119), SITE(123713), nullptr, uint32_t(0)); });
{ double e_83065 = 0.0;
for (; less(Value(e_83065), n3_83063, 0); (e_83065 = (e_83065 + 1.0))) {
{
Value u_83066 = ({ Value t195971 = get(K2_83059, NM(502), SITE(123714)); f417(t195971, 0.3, e_83065, n3_83063, undefined); });
(void)({ const Value t195972 = c2_83064; ({ const Value t195973[] = {Value((num(x_83060) - (num(w_83062) * num(add(Value(0.6), u_83066))))), add(y_83061, Value((num(u_83066) * 3.0)))}; invoke(t195972, NM(326), SITE(123715), t195973, uint32_t(2)); }); });
(void)({ const Value t195974 = c2_83064; ({ const Value t195975[] = {add(x_83060, Value((num(w_83062) * num(add(Value(0.6), u_83066))))), add(y_83061, Value((num(u_83066) * 3.0)))}; invoke(t195974, NM(276), SITE(123716), t195975, uint32_t(2)); }); });
}
} }
(void)({ const Value t195976 = c2_83064; invoke(t195976, NM(291), SITE(123717), nullptr, uint32_t(0)); });
return undefined;
}
// shops 98777
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83162 = c[0]; Value i_83163 = c[1]; Value T6_83164 = c[2]; 
if (!truthy(({ const Value t196302[] = {K2_83162, i_83163, Value((-24.0)), Value(26.0)}; call(G.wide2_3118, undefined, t196302, uint32_t(4)); }))) {
return undefined;
}
double x_83165 = (-20.0);
{ Box* e_83166 = box(Value(0.0));
for (bool t196303 = false;; t196303 = true) { if (t196303) { e_83166 = box(e_83166->v); (e_83166->v = Value((num(e_83166->v) + 1.0)));
 } if (!less(e_83166->v, Value(4.0), 0)) break;
{
Value P15_83167 = ({ const Value t196304[] = {K2_83162, i_83163, T6_83164, Value(x_83165)}; call(G.at9_3117, undefined, t196304, uint32_t(4)); }); double w_83168 = ({ Value t196306 = Value(function(w13711, "", 1, {i_83163, Value(reinterpret_cast<uint64_t>(e_83166), 0)}, 2)); Value t196307 = get(T6_83164, NM(559), SITE(123936)); Value t196308 = ({ Value t196305 = get(i_83163, NM(492), SITE(123937)); add(t196305, e_83166->v); }); f2998(K2_83162, P15_83167, t196306, t196307, t196308, get(i_83163, NM(103), SITE(123938))); });
(void)(x_83165 = ({ double t196311 = x_83165; (t196311 + ((w_83168 + 1.4) + (2.0 * num(({ const Value t196309 = T6_83164; ({ const Value t196310[] = {add(e_83166->v, Value(5.0))}; invoke(t196309, NM(61), SITE(123939), t196310, uint32_t(1)); }); }))))); }));
}
} }
{ double j_83170 = 0.0;
for (; (j_83170 < 5.0); (j_83170 = (j_83170 + 1.0))) {
(void)({ const Value t196313 = K2_83162; ({ const Value t196314[] = {Value(({ double t196318 = ({ double t196315 = (num(get(i_83163, NM(103), SITE(123940))) - 17.0); (t196315 + (j_83170 * 8.0)); }); (t196318 + (num(({ const Value t196316 = T6_83164; ({ const Value t196317[] = {Value((30.0 + j_83170))}; invoke(t196316, NM(61), SITE(123941), t196317, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_83163, NM(493), SITE(123942))) - 1.4)), ({ Obj* t196319 = object(3); copyInto(t196319, ({ const Value t196320 = K2_83162; ({ const Value t196321[] = {Value(Jmod(num(({ Value t196322 = get(i_83163, NM(492), SITE(123943)); add(t196322, Value(j_83170)); })), 71.0))}; invoke(t196320, NM(631), SITE(123944), t196321, uint32_t(1)); }); })); t196319->put(NM(361), ({ Value t196323 = listed({TX(500), TX(1320), TX(498), TX(500), TX(1413)}); element(t196323, j_83170); })); t196319->put(NM(370), Value((truthy(double(i32(j_83170) & i32(1.0))) ? (-1.0) : 1.0))); Value{t196319}; })}; invoke(t196313, NM(505), SITE(123945), t196314, uint32_t(3)); }); });
} }
(void)({ const Value t196324 = K2_83162; ({ const Value t196325[] = {made(SHAPE(2055), {TX(1737), add(get(i_83163, NM(103), SITE(123946)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(11727), Value(0.0), Value(1.0), Value(true), TX(13063)}), Value((num(get(i_83163, NM(493), SITE(123947))) - 2.5)), get(get(K2_83162, NM(500), SITE(123948)), NM(42), SITE(123949))}; invoke(t196324, NM(1596), SITE(123950), t196325, uint32_t(3)); }); });
return undefined;
}
// seals 99316
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83503 = c[0]; Value i_83504 = c[1]; Value T03_83505 = c[2]; 
if (!truthy(({ const Value t197465[] = {K2_83503, i_83504, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197465, uint32_t(4)); }))) {
return undefined;
}
Value T6_83506 = ({ const Value t197466[] = {K2_83503, i_83504, T03_83505, Value((-4.0))}; call(G.shoreline_3129, undefined, t197466, uint32_t(4)); }); Value y_83507 = ({ const Value t197467 = K2_83503; ({ const Value t197468[] = {Value(1.3), get(T6_83506, NM(493), SITE(124743))}; invoke(t197467, NM(593), SITE(124744), t197468, uint32_t(2)); }); }); Value P15_83508 = ({ const Value t197469[] = {K2_83503, get(T6_83506, NM(477), SITE(124745)), y_83507, get(T6_83506, NM(302), SITE(124746)), get(T6_83506, NM(49), SITE(124747))}; call(G.pen4_2825, undefined, t197469, uint32_t(5)); });
(void)({ const Value t197470 = P15_83508; ({ const Value t197471[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t197472 = T6_83506; ({ const Value t197473[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t197472, NM(559), SITE(124748), t197473, uint32_t(1)); }); })}; invoke(t197470, NM(562), SITE(124749), t197471, uint32_t(2)); }); });
{ double j_83509 = 0.0;
for (; (j_83509 < 34.0); (j_83509 = (j_83509 + 1.0))) {
{
double x_83510 = ((-31.0) + (63.0 * num(({ const Value t197475 = T6_83506; ({ const Value t197476[] = {Value((j_83509 + 100.0))}; invoke(t197475, NM(61), SITE(124750), t197476, uint32_t(1)); }); })))); double b_83511 = (0.9 - (1.4 * num(({ const Value t197477 = T6_83506; ({ const Value t197478[] = {Value((j_83509 + 140.0))}; invoke(t197477, NM(61), SITE(124751), t197478, uint32_t(1)); }); })))); double d_83512 = (less(({ const Value t197479 = T6_83506; ({ const Value t197480[] = {Value((j_83509 + 180.0))}; invoke(t197479, NM(61), SITE(124752), t197480, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_83513 = (less(({ const Value t197482 = T6_83506; ({ const Value t197483[] = {Value((j_83509 + 220.0))}; invoke(t197482, NM(61), SITE(124754), t197483, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t197481 = (num(get(K2_83503, NM(502), SITE(124753))) * 1.4); (t197481 + j_83509); })))) : 0.16); double k_83514 = (less(({ const Value t197484 = T6_83506; ({ const Value t197485[] = {Value((j_83509 + 260.0))}; invoke(t197484, NM(61), SITE(124755), t197485, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t197486 = P15_83508; ({ const Value t197487[] = {listed({f13761((-1.0), 0.0, x_83510, d_83512, k_83514, b_83511), f13761((-0.8), 0.3, x_83510, d_83512, k_83514, b_83511), f13761((-0.1), 0.5, x_83510, d_83512, k_83514, b_83511), f13761(0.3, (0.42 + (up6_83513 * 0.6)), x_83510, d_83512, k_83514, b_83511), f13761(0.42, (0.55 + up6_83513), x_83510, d_83512, k_83514, b_83511), f13761(0.62, (0.56 + up6_83513), x_83510, d_83512, k_83514, b_83511), f13761(0.8, (0.42 + up6_83513), x_83510, d_83512, k_83514, b_83511), f13761(0.62, (0.3 + (up6_83513 * 0.4)), x_83510, d_83512, k_83514, b_83511), f13761(0.7, 0.0, x_83510, d_83512, k_83514, b_83511)}), ({ const Value t197488 = T6_83506; ({ const Value t197489[] = {({ Value t197490 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t197490, Jmod(j_83509, 3.0)); })}; invoke(t197488, NM(559), SITE(124756), t197489, uint32_t(1)); }); }), Value(less(get(T6_83506, NM(302), SITE(124757)), Value(2.4), 1))}; invoke(t197486, NM(562), SITE(124758), t197487, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99817
Value w13780(const Call& c) { (void)c;   const Value K2_83594 = c.fn->held_()[0]; const Value i_83595 = c.fn->held_()[1]; const Value T6_83596 = c.fn->held_()[2]; const Value w_83597 = c.fn->held_()[3]; const double n3_83600 = num(c.fn->held_()[4]);  Value __83606 = c[0]; Value e_83607 = c[1]; 
return Value(({ Value t197813 = ({ const Value t197809 = K2_83594; ({ const Value t197810[] = {({ const Value t197811 = get(K2_83594, NM(104), SITE(124960)); ({ const Value t197812[] = {Value(f13779(e_83607, i_83595, w_83597, n3_83600)), get(i_83595, NM(493), SITE(124961))}; invoke(t197811, NM(81), SITE(124962), t197812, uint32_t(2)); }); }), get(i_83595, NM(493), SITE(124963))}; invoke(t197809, NM(593), SITE(124964), t197810, uint32_t(2)); }); }); (num(t197813) - num(get(T6_83596, NM(8), SITE(124965)))); }));
}
// function 99832
Value w13782(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_83612 = c.fn->held_()[0]; const Value w_83610 = c.fn->held_()[1]; const Value g_83609 = c.fn->held_()[2]; const Value always_83611 = c.fn->held_()[3];  Value K2_83613 = c[0]; Value i_83614 = c[1]; Value T6_83615 = c[2]; 
Value f3_83616 = (truthy(({ const Value t197817 = heap5_83612; !truthy(t197817) ? t197817 : call(heap5_83612, undefined, nullptr, uint32_t(0)); })) ? Value(function(w13783, "", 3, {w_83610, g_83609}, 2)) : g_83609);
if ((less(get(i_83614, NM(493), SITE(124966)), Value(92.0), 1) || (!truthy(always_83611) && !truthy(({ const Value t197818 = get(K2_83613, NM(450), SITE(124967)); ({ const Value t197819[] = {Value(function(w13784, "", 1, {i_83614}, 2))}; invoke(t197818, NM(73), SITE(124968), t197819, uint32_t(1)); }); }))))) {
return ({ const Value t197820[] = {K2_83613, i_83614, T6_83615}; call(f3_83616, undefined, t197820, uint32_t(3)); });
}
Value y_83618 = ({ const Value t197821 = K2_83613; ({ const Value t197822[] = {({ const Value t197823 = get(K2_83613, NM(500), SITE(124969)); ({ const Value t197824[] = {get(i_83614, NM(103), SITE(124970))}; invoke(t197823, NM(42), SITE(124971), t197824, uint32_t(1)); }); }), get(i_83614, NM(493), SITE(124972))}; invoke(t197821, NM(593), SITE(124973), t197822, uint32_t(2)); }); });
if (less(y_83618, Value(({ Value t197825 = get(T6_83615, NM(8), SITE(124974)); (num(t197825) - (0.1 * num(get(T6_83615, NM(302), SITE(124975))))); })), 1)) {
return ({ const Value t197826[] = {K2_83613, i_83614, T6_83615}; call(f3_83616, undefined, t197826, uint32_t(3)); });
}
const Value t197827 = K2_83613; needObject(t197827); Value c2_83619 = get(t197827, NM(186), SITE(124976)); Value Q6_83621 = ({ const Value t197828 = global(NM(50), SITE(124977)); ({ const Value t197829[] = {K2_83613}; invoke(t197828, NM(1608), SITE(124978), t197829, uint32_t(1)); }); }); Value mat5_83622 = ({ const Value t197830[] = {K2_83613}; call(G.near5_2823, undefined, t197830, uint32_t(1)); });
(void)({ const Value t197831 = Value(function(w13787, "", 3, {K2_83613, c2_83619, i_83614}, 2)); set(Q6_83621, NM(505), t197831, SITE(124979)); t197831; });
(void)({ const Value t197832 = Value(function(w13789, "", 4, {K2_83613, c2_83619, i_83614}, 2)); set(Q6_83621, NM(1152), t197832, SITE(124980)); t197832; });
(void)({ const Value t197833 = Value(function(w13791, "", 3, {K2_83613, i_83614}, 2)); set(Q6_83621, NM(1596), t197833, SITE(124981)); t197833; });
(void)({ const Value t197835 = ({ const Value t197834[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_83622, undefined, t197834, uint32_t(1)); }); set(c2_83619, NM(27), t197835, SITE(124982)); t197835; });
(void)({ const Value t197836 = c2_83619; ({ const Value t197837[] = {Value(({ Value t197838 = get(T6_83615, NM(477), SITE(124983)); (num(t197838) - (num(w_83610) * num(get(T6_83615, NM(302), SITE(124984))))); })), y_83618, Value(({ double t197839 = (2.0 * num(w_83610)); (t197839 * num(get(T6_83615, NM(302), SITE(124985)))); })), Value(((num(get(T6_83615, NM(8), SITE(124986))) - num(y_83618)) + 2.0))}; invoke(t197836, NM(46), SITE(124987), t197837, uint32_t(4)); }); });
(void)({ const Value t197841 = ({ const Value t197840[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_83622, undefined, t197840, uint32_t(1)); }); set(c2_83619, NM(27), t197841, SITE(124988)); t197841; });
(void)({ const Value t197842 = c2_83619; ({ const Value t197843[] = {Value(({ Value t197844 = get(T6_83615, NM(477), SITE(124989)); (num(t197844) - (num(w_83610) * num(get(T6_83615, NM(302), SITE(124990))))); })), y_83618, Value(({ double t197845 = (2.0 * num(w_83610)); (t197845 * num(get(T6_83615, NM(302), SITE(124991)))); })), Value(Jmax(1.0, (0.22 * num(get(T6_83615, NM(302), SITE(124992))))))}; invoke(t197842, NM(46), SITE(124993), t197843, uint32_t(4)); }); });
(void)({ const Value t197846[] = {Q6_83621, i_83614, ({ Obj* t197847 = object(2); copyInto(t197847, T6_83615); t197847->put(NM(8), y_83618); Value{t197847}; })}; call(g_83609, undefined, t197846, uint32_t(3)); });
return undefined;
}
// function 99847
Value w13790(const Call& c) { (void)c;   const Value K2_83613 = c.fn->held_()[0]; const Value n3_83635 = c.fn->held_()[1]; const Value X_83636 = c.fn->held_()[2]; const Value z_83637 = c.fn->held_()[3]; const Value o_83638 = c.fn->held_()[4];   
return ({ const Value t197867 = K2_83613; ({ const Value t197868[] = {n3_83635, X_83636, z_83637, o_83638}; invoke(t197867, NM(1152), SITE(125010), t197868, uint32_t(4)); }); });
}
// thicket 100847
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84199 = c[0]; 
Value m3_84200 = Value(array());
(void)f13926(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_84200, s2_84199);
(void)f13926(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_84200, s2_84199);
(void)f13926(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t199152[] = {s2_84199, Value(5.0)}; call(G.hash_268, undefined, t199152, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_84200, s2_84199);
return ({ const Value t199153[] = {m3_84200}; call(G.many3_3183, undefined, t199153, uint32_t(1)); });
}
// banj 100873
Value w13929(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84224 = c[0]; 
Value m3_84225 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_84227 = 0.0;
for (; (i_84227 < 9.0); (i_84227 = (i_84227 + 1.0))) {
{
double u_84228 = ((i_84227 < 5.0) ? (((i_84227 / 4.0) * 2.0) - 1.0) : ((((i_84227 - 5.0) / 3.0) * 1.3) - 0.65)); double y_84229 = ((i_84227 < 5.0) ? (0.3 + (0.09 * num(({ const Value t199186[] = {s2_84224, Value(i_84227)}; call(G.hash_268, undefined, t199186, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t199187[] = {s2_84224, Value(i_84227)}; call(G.hash_268, undefined, t199187, uint32_t(2)); })))) - ((0.1 * u_84228) * u_84228)));
(void)({ const Value t199188 = m3_84225; ({ const Value t199189[] = {({ const Value t199190[] = {Value(({ double t199191 = (num(s2_84224) * 5.0); (t199191 + i_84227); })), Value((u_84228 * 0.33)), Value(y_84229), Value((0.17 + (0.04 * num(({ const Value t199192[] = {s2_84224, Value(i_84227), Value(2.0)}; call(G.hash_268, undefined, t199192, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t199190, uint32_t(7)); })}; invoke(t199188, NM(2), SITE(125681), t199189, uint32_t(1)); }); });
}
} }
(void)({ const Value t199193 = m3_84225; ({ const Value t199194[] = {({ const Value t199195[] = {s2_84224, Value((0.1 * (num(({ const Value t199196[] = {s2_84224, Value(9.0)}; call(G.hash_268, undefined, t199196, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t199195, uint32_t(7)); })}; invoke(t199193, NM(2), SITE(125682), t199194, uint32_t(1)); }); });
Value g_84226 = ({ const Value t199197[] = {m3_84225}; call(G.many3_3183, undefined, t199197, uint32_t(1)); });
(void)({ const double t199198 = 13.0; set(g_84226, NM(56), Value(t199198), SITE(125683)); t199198; });
(void)({ const Value t199199 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_84226, NM(57), t199199, SITE(125684)); t199199; });
return g_84226;
}
// jungle 100892
Value w13936(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199211[] = {Value(8.0), ({ const Value t199212[] = {G.jungle_3195}; call(G.mid3_3204, undefined, t199212, uint32_t(1)); })}; call(G.set7_3181, undefined, t199211, uint32_t(2)); });
}
// kite 102596
Value w14041(const Call& c) { (void)c;     Value K2_85066 = c[0]; Value q2_85067 = c[1]; Value T6_85068 = c[2]; 
const Value t201643 = T6_85068; needObject(t201643); Value m3_85069 = get(t201643, NM(302), SITE(127280)); const Value t201644 = K2_85066; needObject(t201644); Value c2_85070 = get(t201644, NM(186), SITE(127281)); Value time_85071 = get(t201644, NM(502), SITE(127282)); Value x12_85072 = ({ Value t201645 = get(T6_85068, NM(7), SITE(127283)); add(t201645, Value(((9.0 + (1.5 * std::sin((num(time_85071) * 0.31)))) * num(m3_85069)))); }); double y12_85073 = ({ Value t201647 = add(get(get(K2_85066, NM(476), SITE(127284)), NM(8), SITE(127285)), Value(96.0)); Jmax(num(t201647), ({ Value t201646 = get(T6_85068, NM(8), SITE(127286)); (num(t201646) - ((17.0 + (1.2 * std::sin((num(time_85071) * 0.47)))) * num(m3_85069))); })); }); double a2_85074 = ((-0.3) + (0.16 * std::sin((num(time_85071) * 0.8)))); double s2_85075 = Jmax((1.5 * num(m3_85069)), 7.0);
for (Walk t201648(listed({Value(0.0), Value(1.0)})); t201648.next();) { Value e_85076 = t201648.now();
(void)({ const Value t201649 = K2_85066; ({ const Value t201650[] = {({ Value t201651 = get(q2_85067, NM(103), SITE(127287)); add(t201651, Value((num(e_85076) * 0.9))); }), get(q2_85067, NM(493), SITE(127288)), ({ Obj* t201652 = object(4); copyInto(t201652, ({ const Value t201653 = K2_85066; ({ const Value t201654[] = {add(get(q2_85067, NM(495), SITE(127289)), e_85076)}; invoke(t201653, NM(631), SITE(127290), t201654, uint32_t(1)); }); })); t201652->put(NM(152), Value(0.7)); t201652->put(NM(361), (truthy(e_85076) ? TX(1413) : TX(500))); t201652->put(NM(370), Value(1.0)); Value{t201652}; })}; invoke(t201649, NM(505), SITE(127291), t201650, uint32_t(3)); }); });
}
(void)({ const Value t201655 = c2_85070; invoke(t201655, NM(119), SITE(127292), nullptr, uint32_t(0)); });
(void)({ const Value t201656 = c2_85070; ({ const Value t201657[] = {({ Value t201658 = get(T6_85068, NM(7), SITE(127293)); add(t201658, Value((0.3 * num(m3_85069)))); }), Value(({ Value t201659 = get(T6_85068, NM(8), SITE(127294)); (num(t201659) - (0.8 * num(m3_85069))); }))}; invoke(t201656, NM(326), SITE(127295), t201657, uint32_t(2)); }); });
(void)({ const Value t201660 = c2_85070; ({ const Value t201661[] = {Value(({ double t201662 = (num(add(get(T6_85068, NM(7), SITE(127296)), x12_85072)) / 2.0); (t201662 + (2.0 * num(m3_85069))); })), Value(({ double t201663 = (num(add(get(T6_85068, NM(8), SITE(127297)), Value(y12_85073))) / 2.0); (t201663 + (3.0 * num(m3_85069))); })), x12_85072, Value(y12_85073)}; invoke(t201660, NM(327), SITE(127298), t201661, uint32_t(4)); }); });
(void)({ const Value t201666 = ({ const Value t201664 = K2_85066; ({ const Value t201665[] = {get(get(K2_85066, NM(207), SITE(127299)), NM(49), SITE(127300)), Value(0.4)}; invoke(t201664, NM(555), SITE(127301), t201665, uint32_t(2)); }); }); set(c2_85070, NM(289), t201666, SITE(127302)); t201666; });
(void)({ const double t201667 = 0.7; set(c2_85070, NM(290), Value(t201667), SITE(127303)); t201667; });
(void)({ const Value t201668 = c2_85070; invoke(t201668, NM(291), SITE(127304), nullptr, uint32_t(0)); });
(void)({ const Value t201669 = c2_85070; invoke(t201669, NM(35), SITE(127305), nullptr, uint32_t(0)); });
(void)({ const Value t201670 = c2_85070; ({ const Value t201671[] = {x12_85072, Value(y12_85073)}; invoke(t201670, NM(187), SITE(127306), t201671, uint32_t(2)); }); });
(void)({ const Value t201672 = c2_85070; ({ const Value t201673[] = {Value(a2_85074)}; invoke(t201672, NM(279), SITE(127307), t201673, uint32_t(1)); }); });
(void)({ const Value t201674 = c2_85070; invoke(t201674, NM(119), SITE(127308), nullptr, uint32_t(0)); });
(void)({ const Value t201675 = c2_85070; ({ const Value t201676[] = {Value(0.0), Value((-s2_85075))}; invoke(t201675, NM(326), SITE(127309), t201676, uint32_t(2)); }); });
(void)({ const Value t201677 = c2_85070; ({ const Value t201678[] = {Value((s2_85075 * 1.5)), Value(((-s2_85075) * 0.3)), Value((s2_85075 * 1.2)), Value((s2_85075 * 0.5))}; invoke(t201677, NM(327), SITE(127310), t201678, uint32_t(4)); }); });
(void)({ const Value t201679 = c2_85070; ({ const Value t201680[] = {Value((s2_85075 * 0.4)), Value((s2_85075 * 0.1)), Value(0.0), Value((s2_85075 * 0.7))}; invoke(t201679, NM(327), SITE(127311), t201680, uint32_t(4)); }); });
(void)({ const Value t201681 = c2_85070; ({ const Value t201682[] = {Value(((-s2_85075) * 0.4)), Value((s2_85075 * 0.1)), Value(((-s2_85075) * 1.2)), Value((s2_85075 * 0.5))}; invoke(t201681, NM(327), SITE(127312), t201682, uint32_t(4)); }); });
(void)({ const Value t201683 = c2_85070; ({ const Value t201684[] = {Value(((-s2_85075) * 1.5)), Value(((-s2_85075) * 0.3)), Value(0.0), Value((-s2_85075))}; invoke(t201683, NM(327), SITE(127313), t201684, uint32_t(4)); }); });
(void)({ const Value t201692 = ({ const Value t201685 = K2_85066; ({ const Value t201686[] = {({ const Value t201687 = get(K2_85066, NM(207), SITE(127314)); ({ const Value t201688[] = {({ Value t201691 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t201691, double(i32((num(({ const Value t201689 = T6_85068; ({ const Value t201690[] = {Value(3.0)}; invoke(t201689, NM(61), SITE(127315), t201690, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t201687, NM(193), SITE(127316), t201688, uint32_t(1)); }); }), Value(0.95)}; invoke(t201685, NM(555), SITE(127317), t201686, uint32_t(2)); }); }); set(c2_85070, NM(27), t201692, SITE(127318)); t201692; });
(void)({ const Value t201693 = c2_85070; invoke(t201693, NM(204), SITE(127319), nullptr, uint32_t(0)); });
(void)({ const Value t201696 = ({ const Value t201694 = K2_85066; ({ const Value t201695[] = {get(K2_85066, NM(49), SITE(127320)), Value(0.7)}; invoke(t201694, NM(555), SITE(127321), t201695, uint32_t(2)); }); }); set(c2_85070, NM(289), t201696, SITE(127322)); t201696; });
(void)({ const Value t201697 = c2_85070; invoke(t201697, NM(291), SITE(127323), nullptr, uint32_t(0)); });
(void)({ const Value t201698 = c2_85070; invoke(t201698, NM(119), SITE(127324), nullptr, uint32_t(0)); });
(void)({ const Value t201699 = c2_85070; ({ const Value t201700[] = {Value(0.0), Value((s2_85075 * 0.7))}; invoke(t201699, NM(326), SITE(127325), t201700, uint32_t(2)); }); });
{ double e_85077 = 1.0;
for (; (e_85077 < 9.0); (e_85077 = (e_85077 + 1.0))) {
(void)({ const Value t201702 = c2_85070; ({ const Value t201703[] = {Value(((std::sin(({ double t201704 = (num(time_85071) * 3.0); (t201704 + e_85077); })) * s2_85075) * 0.14)), Value((s2_85075 * (0.7 + (e_85077 * 0.3))))}; invoke(t201702, NM(276), SITE(127326), t201703, uint32_t(2)); }); });
} }
(void)({ const Value t201705 = c2_85070; invoke(t201705, NM(291), SITE(127327), nullptr, uint32_t(0)); });
(void)({ const Value t201706 = c2_85070; invoke(t201706, NM(40), SITE(127328), nullptr, uint32_t(0)); });
return undefined;
}
// greattemple 104335
Value w14136(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85748 = c[0]; Value i_85749 = c[1]; Value T6_85750 = c[2]; 
const Value t203653 = T6_85750; needObject(t203653); Value r4_85751 = get(t203653, NM(61), SITE(128553)); Value P15_85752 = ({ const Value t203654[] = {K2_85748, T6_85750}; call(G.P0_3254, undefined, t203654, uint32_t(2)); }); const Value t203655 = K2_85748; needObject(t203655); Value L5_85753 = get(t203655, NM(207), SITE(128554)); Value w_85754 = ({ const Value t203656 = T6_85750; ({ const Value t203657[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t203656, NM(559), SITE(128555), t203657, uint32_t(1)); }); }); Value g_85755 = ({ const Value t203658 = T6_85750; ({ const Value t203659[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203658, NM(559), SITE(128556), t203659, uint32_t(1)); }); }); Value dk_85756 = ({ const Value t203660[] = {K2_85748, Value(0.5)}; call(G.shade7_3255, undefined, t203660, uint32_t(2)); }); double H7_85757 = (44.0 + (10.0 * num(({ const Value t203661[] = {Value(1.0)}; call(r4_85751, undefined, t203661, uint32_t(1)); })))); double u_85758 = (H7_85757 / 52.0);
(void)({ const Value t203662 = P15_85752; ({ const Value t203663[] = {Value(((-46.0) * u_85758)), Value(0.0), Value((92.0 * u_85758)), Value(3.0), ({ const Value t203664 = T6_85750; ({ const Value t203665[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t203664, NM(559), SITE(128557), t203665, uint32_t(1)); }); })}; invoke(t203662, NM(476), SITE(128558), t203663, uint32_t(5)); }); });
{ double e_85760 = 0.0;
for (; (e_85760 < 12.0); (e_85760 = (e_85760 + 1.0))) {
(void)({ const Value t203667 = P15_85752; ({ const Value t203668[] = {Value((((-45.0) + (e_85760 * 8.2)) * u_85758)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t203669 = T6_85750; ({ const Value t203670[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t203669, NM(559), SITE(128559), t203670, uint32_t(1)); }); }), Value(false)}; invoke(t203667, NM(476), SITE(128560), t203668, uint32_t(6)); }); });
} }
Value st6_85759 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t203671(st6_85759); t203671.next();) { const Value t203672 = listOf(t203671.now()); Value a2_85761 = element(t203672, 0.0); Value y_85762 = element(t203672, 1.0); Value h4_85763 = element(t203672, 2.0);
{
(void)({ const Value t203673 = P15_85752; ({ const Value t203674[] = {Value(((-num(a2_85761)) * u_85758)), Value((num(y_85762) * u_85758)), Value(((2.0 * num(a2_85761)) * u_85758)), Value((num(h4_85763) * u_85758)), w_85754}; invoke(t203673, NM(476), SITE(128561), t203674, uint32_t(5)); }); });
(void)({ const Value t203675 = P15_85752; ({ const Value t203676[] = {listed({listed({listed({Value(((-num(a2_85761)) * u_85758)), Value((num(add(y_85762, h4_85763)) * u_85758))}), listed({Value((num(a2_85761) * u_85758)), Value((num(add(y_85762, h4_85763)) * u_85758))})})}), g_85755, Value(Jmax(1.0, (0.3 * num(get(T6_85750, NM(302), SITE(128562))))))}; invoke(t203675, NM(210), SITE(128563), t203676, uint32_t(3)); }); });
for (Walk t203677(listed({Value((-1.0)), Value(1.0)})); t203677.next();) { Value d_85764 = t203677.now();
(void)({ const Value t203678 = P15_85752; ({ const Value t203679[] = {listed({listed({Value(((num(d_85764) * num(a2_85761)) * u_85758)), Value((num(add(y_85762, h4_85763)) * u_85758))}), listed({Value(((num(d_85764) * (num(a2_85761) - 1.1)) * u_85758)), Value((num(add(add(y_85762, h4_85763), Value(3.4))) * u_85758))}), listed({Value(((num(d_85764) * (num(a2_85761) - 2.2)) * u_85758)), Value((num(add(y_85762, h4_85763)) * u_85758))})}), w_85754}; invoke(t203678, NM(562), SITE(128564), t203679, uint32_t(2)); }); });
}
}
}
for (Walk t203680(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t203680.next();) { Value a2_85765 = t203680.now();
{
(void)({ const Value t203681 = P15_85752; ({ const Value t203682[] = {listed({listed({Value(((num(a2_85765) - 5.0) * u_85758)), Value(0.0)}), listed({Value(((num(a2_85765) - 5.0) * u_85758)), Value((8.0 * u_85758))}), listed({Value((num(a2_85765) * u_85758)), Value(((truthy(a2_85765) ? 13.0 : 16.0) * u_85758))}), listed({Value((num(add(a2_85765, Value(5.0))) * u_85758)), Value((8.0 * u_85758))}), listed({Value((num(add(a2_85765, Value(5.0))) * u_85758)), Value(0.0)})}), w_85754}; invoke(t203681, NM(562), SITE(128565), t203682, uint32_t(2)); }); });
(void)({ const Value t203683 = P15_85752; ({ const Value t203684[] = {listed({listed({Value(((num(a2_85765) - 1.8) * u_85758)), Value(0.0)}), listed({Value(((num(a2_85765) - 1.8) * u_85758)), Value((4.4 * u_85758))}), listed({Value(((num(a2_85765) - 1.6) * u_85758)), Value((6.6 * u_85758)), Value((num(a2_85765) * u_85758)), Value((6.8 * u_85758))}), listed({Value((num(add(a2_85765, Value(1.6))) * u_85758)), Value((6.6 * u_85758)), Value((num(add(a2_85765, Value(1.8))) * u_85758)), Value((4.4 * u_85758))}), listed({Value((num(add(a2_85765, Value(1.8))) * u_85758)), Value(0.0)})}), dk_85756}; invoke(t203683, NM(747), SITE(128566), t203684, uint32_t(2)); }); });
}
}
(void)({ const Value t203685 = P15_85752; ({ const Value t203686[] = {listed({listed({Value(((-9.0) * u_85758)), Value((25.6 * u_85758))}), listed({Value(((-9.0) * u_85758)), Value((36.0 * u_85758)), Value(((-3.0) * u_85758)), Value((42.0 * u_85758))}), listed({Value(((-0.7) * u_85758)), Value((47.0 * u_85758))}), listed({Value(0.0), Value(H7_85757)}), listed({Value((0.7 * u_85758)), Value((47.0 * u_85758))}), listed({Value((3.0 * u_85758)), Value((42.0 * u_85758))}), listed({Value((9.0 * u_85758)), Value((36.0 * u_85758)), Value((9.0 * u_85758)), Value((25.6 * u_85758))})}), g_85755}; invoke(t203685, NM(747), SITE(128567), t203686, uint32_t(2)); }); });
(void)({ const Value t203687 = P15_85752; ({ const Value t203688[] = {({ const Value t203689 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t203690[] = {Value(function(w14137, "", 1, {Value(u_85758)}, 2))}; invoke(t203689, NM(16), SITE(128568), t203690, uint32_t(1)); }); }), ({ const Value t203691[] = {K2_85748, Value(0.22)}; call(G.shade7_3255, undefined, t203691, uint32_t(2)); }), Value(0.8)}; invoke(t203687, NM(210), SITE(128569), t203688, uint32_t(3)); }); });
if (less(get(L5_85753, NM(65), SITE(128570)), Value(0.01), 1)) {
{
(void)({ const Value t203692[] = {K2_85748, ({ const Value t203693 = P15_85752; ({ const Value t203694[] = {Value(0.0)}; invoke(t203693, NM(477), SITE(128571), t203694, uint32_t(1)); }); }), ({ const Value t203695 = P15_85752; ({ const Value t203696[] = {Value((24.0 * u_85758))}; invoke(t203695, NM(560), SITE(128572), t203696, uint32_t(1)); }); }), Value(((46.0 * u_85758) * num(get(T6_85750, NM(302), SITE(128573))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L5_85753, NM(65), SITE(128574)))))}; call(G.glow3_3175, undefined, t203692, uint32_t(6)); });
(void)({ Value t203700 = get(K2_85748, NM(186), SITE(128577)); ({ const Value t203699 = ({ const Value t203697 = K2_85748; ({ const Value t203698[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L5_85753, NM(65), SITE(128575)))))}; invoke(t203697, NM(555), SITE(128576), t203698, uint32_t(2)); }); }); set(t203700, NM(27), t203699, SITE(128578)); t203699; }); });
(void)({ const Value t203701 = get(K2_85748, NM(186), SITE(128579)); ({ const Value t203702[] = {({ const Value t203703 = P15_85752; ({ const Value t203704[] = {Value(((-30.0) * u_85758))}; invoke(t203703, NM(477), SITE(128580), t203704, uint32_t(1)); }); }), ({ const Value t203705 = P15_85752; ({ const Value t203706[] = {Value((12.0 * u_85758))}; invoke(t203705, NM(560), SITE(128581), t203706, uint32_t(1)); }); }), Value(((60.0 * u_85758) * num(get(T6_85750, NM(302), SITE(128582))))), Value(((12.0 * u_85758) * num(get(T6_85750, NM(302), SITE(128583)))))}; invoke(t203701, NM(46), SITE(128584), t203702, uint32_t(4)); }); });
}
}
if (less(get(L5_85753, NM(575), SITE(128585)), Value(0.2), 1)) {
{
double d_85768 = (num(({ const Value t203707[] = {K2_85748}; call(G.sunSide_1153, undefined, t203707, uint32_t(1)); })) * u_85758);
(void)({ const Value t203708 = P15_85752; ({ const Value t203709[] = {listed({listed({Value((7.6 * d_85768)), Value((27.0 * u_85758))}), listed({Value((7.4 * d_85768)), Value((35.0 * u_85758)), Value((2.6 * d_85768)), Value((41.0 * u_85758))}), listed({Value((4.4 * d_85768)), Value((34.0 * u_85758)), Value((4.4 * d_85768)), Value((27.0 * u_85758))})}), ({ const Value t203710 = K2_85748; ({ const Value t203711[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L5_85753, NM(575), SITE(128586)))))}; invoke(t203710, NM(555), SITE(128587), t203711, uint32_t(2)); }); }), Value(false)}; invoke(t203708, NM(747), SITE(128588), t203709, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104619
Value w14161(const Call& c) { (void)c;     const Value t204303 = listOf(c[0]); Value a2_85965 = element(t204303, 0.0); Value b_85966 = element(t204303, 1.0); 
return listed({a2_85965, add(b_85966, Value(1.1))});
}
// PT2 105046
Value w14193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86243 = c[0]; Value i_86244 = c[1]; Value T6_86245 = c[2]; Value t205063 = c[3]; if (t205063.undef()) t205063 = Value(1.0); Value dir_86246 = t205063; 
(void)({ const double t205064 = 0.9; set(get(K2_86243, NM(186), SITE(129457)), NM(290), Value(t205064), SITE(129458)); t205064; });
return ({ const Value t205065[] = {K2_86243, get(T6_86245, NM(477), SITE(129459)), add(({ const Value t205066 = K2_86243; ({ const Value t205067[] = {({ const Value t205068 = get(K2_86243, NM(500), SITE(129460)); ({ const Value t205069[] = {get(i_86244, NM(103), SITE(129461))}; invoke(t205068, NM(42), SITE(129462), t205069, uint32_t(1)); }); }), get(i_86244, NM(493), SITE(129463))}; invoke(t205066, NM(593), SITE(129464), t205067, uint32_t(2)); }); }), Value(2.0)), get(T6_86245, NM(302), SITE(129465)), get(T6_86245, NM(49), SITE(129466)), dir_86246}; call(G.pen5_3174, undefined, t205065, uint32_t(6)); });
}
// wins 105341
Value w14214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86341 = c[0]; Value P15_86342 = c[1]; Value a2_86343 = c[2]; Value w_86344 = c[3]; Value y_86345 = c[4]; Value n3_86346 = c[5]; Value h4_86347 = c[6]; Value r4_86348 = c[7]; Value k0_86349 = c[8]; Value sh4_86350 = c[9]; Value arch4_86351 = c[10]; 
{ double e_86352 = 0.0;
for (; less(Value(e_86352), n3_86346, 0); (e_86352 = (e_86352 + 1.0))) {
{
Value x_86353 = add(a2_86343, Value(((num(w_86344) * (e_86352 + 0.5)) / num(n3_86346)))); Value q2_86354 = ({ const Value t205188[] = {add(k0_86349, Value(e_86352))}; call(r4_86348, undefined, t205188, uint32_t(1)); });
if (truthy(arch4_86351)) {
(void)({ const Value t205189 = P15_86342; ({ const Value t205190[] = {listed({listed({Value((num(x_86353) - 0.42)), y_86345}), listed({Value((num(x_86353) - 0.42)), add(y_86345, Value((num(h4_86347) * 0.6)))}), listed({Value((num(x_86353) - 0.5)), add(y_86345, Value((num(h4_86347) * 0.95))), x_86353, add(y_86345, h4_86347)}), listed({add(x_86353, Value(0.5)), add(y_86345, Value((num(h4_86347) * 0.95))), add(x_86353, Value(0.42)), add(y_86345, Value((num(h4_86347) * 0.6)))}), listed({add(x_86353, Value(0.42)), y_86345})}), (less(q2_86354, Value(0.7), 0) ? ({ const Value t205191[] = {K2_86341, q2_86354}; call(G.pane7_3173, undefined, t205191, uint32_t(2)); }) : sh4_86350)}; invoke(t205189, NM(747), SITE(129487), t205190, uint32_t(2)); }); });
} else {
(void)({ const Value t205192 = P15_86342; ({ const Value t205193[] = {Value((num(x_86353) - 0.42)), y_86345, Value(0.84), h4_86347, (less(q2_86354, Value(0.7), 0) ? ({ const Value t205194[] = {K2_86341, q2_86354}; call(G.pane7_3173, undefined, t205194, uint32_t(2)); }) : sh4_86350)}; invoke(t205192, NM(476), SITE(129488), t205193, uint32_t(5)); }); });
}
if (truthy(({ const Value t205196 = ({ const bool t205195 = less(get(P15_86342, NM(302), SITE(129489)), Value(4.0), 1); !t205195 ? Value(t205195) : sh4_86350; }); !truthy(t205196) ? t205196 : Value(!truthy(arch4_86351)); }))) {
{
(void)({ const Value t205197 = P15_86342; ({ const Value t205198[] = {Value((num(x_86353) - 0.84)), y_86345, Value(0.4), h4_86347, sh4_86350}; invoke(t205197, NM(476), SITE(129490), t205198, uint32_t(5)); }); });
(void)({ const Value t205199 = P15_86342; ({ const Value t205200[] = {add(x_86353, Value(0.44)), y_86345, Value(0.4), h4_86347, sh4_86350}; invoke(t205199, NM(476), SITE(129491), t205200, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// swim 109198
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87662 = c[0]; Value X_87663 = c[1]; Value z_87664 = c[2]; Value seed2_87665 = c[3]; Value t208537 = c[4]; if (t208537.undef()) t208537 = Value(object()); Value o_87666 = t208537; 
const Value t208539 = listOf(({ const Value t208538[] = {K2_87662, X_87663, z_87664}; call(G.foot4_3225, undefined, t208538, uint32_t(3)); })); Value x_87667 = element(t208539, 0.0); Value y_87668 = element(t208539, 1.0); Value m3_87669 = element(t208539, 2.0); double S44_87670 = Jmod(double(u32(num(seed2_87665)) >> (u32(0.0) & 31)), 64.0); double girl_87671 = double(i32(double(i32(S44_87670) >> (u32(2.0) & 31))) & i32(1.0)); Value skin4_87672 = element(listed({TX(13322), TX(13323), TX(13324), TX(13325)}), double(i32(S44_87670) & i32(3.0))); Value col_87673 = element(listed({TX(13326), TX(13327), TX(13328), TX(11938), TX(13329), TX(13330)}), Jmod(S44_87670, 6.0)); Value f3_87674 = ({ const Value t208540[] = {K2_87662}; call(G.near6_3171, undefined, t208540, uint32_t(1)); });
if (((less(x_87667, Value((num(get(get(K2_87662, NM(476), SITE(131438)), NM(7), SITE(131439))) - 30.0)), 0) || less(x_87667, add(get(K2_87662, NM(595), SITE(131440)), Value(30.0)), 1)) || less(get(get(K2_87662, NM(501), SITE(131441)), NM(489), SITE(131442)), Value(0.25), 1))) {
return undefined;
}
const Value t208541 = K2_87662; needObject(t208541); Value c2_87675 = get(t208541, NM(186), SITE(131443));
(void)({ const Value t208542 = c2_87675; invoke(t208542, NM(35), SITE(131444), nullptr, uint32_t(0)); });
if (less(get(get(K2_87662, NM(207), SITE(131445)), NM(575), SITE(131446)), Value(0.05), 1)) {
{
(void)({ const Value t208545 = ({ const Value t208543 = K2_87662; ({ const Value t208544[] = {G.BLACK15_3412, Value((0.28 * num(get(get(K2_87662, NM(207), SITE(131447)), NM(575), SITE(131448)))))}; invoke(t208543, NM(555), SITE(131449), t208544, uint32_t(2)); }); }); set(c2_87675, NM(27), t208545, SITE(131450)); t208545; });
(void)({ const Value t208546 = c2_87675; invoke(t208546, NM(119), SITE(131451), nullptr, uint32_t(0)); });
(void)({ const Value t208547 = c2_87675; ({ const Value t208548[] = {x_87667, y_87668, Value((0.35 * num(m3_87669))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t208547, NM(324), SITE(131452), t208548, uint32_t(7)); }); });
(void)({ const Value t208549 = c2_87675; invoke(t208549, NM(204), SITE(131453), nullptr, uint32_t(0)); });
}
}
(void)f931(c2_87675, x_87667, y_87668, m3_87669, ({ Obj* t208550 = object(12); copyInto(t208550, ({ const Value t208551 = K2_87662; ({ const Value t208552[] = {Value(S44_87670)}; invoke(t208551, NM(631), SITE(131454), t208552, uint32_t(1)); }); })); t208550->put(NM(284), skin4_87672); t208550->put(NM(294), Value(1.0)); t208550->put(NM(462), Value(1.0)); t208550->put(NM(460), (truthy(girl_87671) ? col_87673 : skin4_87672)); t208550->put(NM(258), col_87673); t208550->put(NM(282), Value(girl_87671)); t208550->put(NM(273), skin4_87672); t208550->put(NM(502), get(K2_87662, NM(502), SITE(131455))); t208550->put(NM(168), Value(function(w14521, "tint", 1, {f3_87674, K2_87662}, 2))); t208550->put(NM(49), ({ const Value t208553 = K2_87662; ({ const Value t208554[] = {get(K2_87662, NM(49), SITE(131456)), Value(0.7)}; invoke(t208553, NM(555), SITE(131457), t208554, uint32_t(2)); }); })); copyInto(t208550, o_87666); Value{t208550}; }));
(void)({ const Value t208555 = c2_87675; invoke(t208555, NM(40), SITE(131458), nullptr, uint32_t(0)); });
return undefined;
}
// function 109953
Value w14571(const Call& c) { (void)c;     Value y_87985 = c[0]; 
return listed({listed({Value((-17.0)), y_87985}), listed({Value((-13.0)), add(y_87985, Value(4.0))})});
}
// seaplane 110145
Value w14589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88116 = c[0]; Value i_88117 = c[1]; Value T6_88118 = c[2]; 
const Value t209785 = K2_88116; needObject(t209785); Value c2_88119 = get(t209785, NM(186), SITE(132119)); Value time_88120 = get(t209785, NM(502), SITE(132120)); double t_88121 = (Jmod(num(add(time_88120, Value(Jmod(num(get(i_88117, NM(492), SITE(132121))), 124.0)))), 124.0) - 34.0); double a2_88122 = ({ double t209790 = ({ double t209788 = (1.0 - num(({ const Value t209786[] = {get(get(K2_88116, NM(207), SITE(132122)), NM(65), SITE(132123)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t209786, uint32_t(3)); }))); (t209788 * num(({ const Value t209787[] = {Value(t_88121), Value((-34.0)), Value((-30.0))}; call(G.ease_267, undefined, t209787, uint32_t(3)); }))); }); (t209790 * (1.0 - num(({ const Value t209789[] = {Value(t_88121), Value(80.0), Value(84.0)}; call(G.ease_267, undefined, t209789, uint32_t(3)); })))); });
if ((a2_88122 < 0.02)) {
return undefined;
}
double X_88123 = ((t_88121 < 24.0) ? ((-620.0) + (26.0 * t_88121)) : ((4.0 + ((1.0 - std::exp(((-(t_88121 - 24.0)) / 7.0))) * 90.0)) + ((t_88121 > 48.0) ? (Jpow((t_88121 - 48.0), 2.0) * 1.5) : 0.0))); double h4_88124 = ((t_88121 < 20.0) ? (Jpow((20.0 - t_88121), 1.35) * 0.55) : ((t_88121 > 56.0) ? (Jpow((t_88121 - 56.0), 1.6) * 0.9) : 0.0)); Value z_88125 = get(i_88117, NM(493), SITE(132124)); double m3_88126 = ({ Value t209791 = get(K2_88116, NM(116), SITE(132125)); (num(t209791) / num(add(z_88125, get(K2_88116, NM(587), SITE(132126))))); }); Value P15_88127 = ({ const Value t209792[] = {K2_88116, ({ const Value t209793 = K2_88116; ({ const Value t209794[] = {add(get(i_88117, NM(103), SITE(132127)), Value(X_88123)), z_88125}; invoke(t209793, NM(592), SITE(132128), t209794, uint32_t(2)); }); }), ({ const Value t209795 = K2_88116; ({ const Value t209796[] = {Value(h4_88124), z_88125}; invoke(t209795, NM(593), SITE(132129), t209796, uint32_t(2)); }); }), Value((m3_88126 * 1.3)), get(T6_88118, NM(49), SITE(132130))}; call(G.pen5_3174, undefined, t209792, uint32_t(5)); });
(void)({ const Value t209797 = c2_88119; invoke(t209797, NM(35), SITE(132131), nullptr, uint32_t(0)); });
(void)({ const double t209798 = a2_88122; set(c2_88119, NM(30), Value(t209798), SITE(132132)); t209798; });
(void)({ const double t209799 = 0.9; set(c2_88119, NM(290), Value(t209799), SITE(132133)); t209799; });
if (((h4_88124 < 0.3) && ((t_88121 < 34.0) || (t_88121 > 50.0)))) {
(void)({ const Value t209800 = P15_88127; ({ const Value t209801[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t209802 = K2_88116; ({ const Value t209803[] = {G.WHITE17_3410, Value(0.6)}; invoke(t209802, NM(555), SITE(132134), t209803, uint32_t(2)); }); }), Value(false)}; invoke(t209800, NM(562), SITE(132135), t209801, uint32_t(3)); }); });
}
(void)({ const Value t209804 = P15_88127; ({ const Value t209805[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t209806 = T6_88118; ({ const Value t209807[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t209806, NM(559), SITE(132136), t209807, uint32_t(1)); }); })}; invoke(t209804, NM(747), SITE(132137), t209805, uint32_t(2)); }); });
(void)({ const Value t209808 = P15_88127; ({ const Value t209809[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t209810 = K2_88116; ({ const Value t209811[] = {get(K2_88116, NM(49), SITE(132138)), Value(0.8)}; invoke(t209810, NM(555), SITE(132139), t209811, uint32_t(2)); }); })}; invoke(t209808, NM(210), SITE(132140), t209809, uint32_t(2)); }); });
(void)({ const Value t209812 = P15_88127; ({ const Value t209813[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t209814 = T6_88118; ({ const Value t209815[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t209814, NM(559), SITE(132141), t209815, uint32_t(1)); }); })}; invoke(t209812, NM(747), SITE(132142), t209813, uint32_t(2)); }); });
(void)({ const Value t209816 = P15_88127; ({ const Value t209817[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t209818 = T6_88118; ({ const Value t209819[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209818, NM(559), SITE(132143), t209819, uint32_t(1)); }); })}; invoke(t209816, NM(562), SITE(132144), t209817, uint32_t(2)); }); });
(void)({ const Value t209820 = P15_88127; ({ const Value t209821[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t209822 = K2_88116; ({ const Value t209823[] = {({ const Value t209824 = K2_88116; ({ const Value t209825[] = {({ const Value t209826 = get(K2_88116, NM(207), SITE(132145)); ({ const Value t209827[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t209826, NM(193), SITE(132146), t209827, uint32_t(1)); }); }), get(get(K2_88116, NM(207), SITE(132147)), NM(104), SITE(132148)), Value(0.2)}; invoke(t209824, NM(556), SITE(132149), t209825, uint32_t(3)); }); })}; invoke(t209822, NM(555), SITE(132150), t209823, uint32_t(1)); }); }), Value(false)}; invoke(t209820, NM(562), SITE(132151), t209821, uint32_t(3)); }); });
(void)({ const Value t209828 = P15_88127; ({ const Value t209829[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t209830 = K2_88116; ({ const Value t209831[] = {get(K2_88116, NM(49), SITE(132152)), Value(0.5)}; invoke(t209830, NM(555), SITE(132153), t209831, uint32_t(2)); }); }), Value(1.0)}; invoke(t209828, NM(210), SITE(132154), t209829, uint32_t(3)); }); });
(void)({ const Value t209832 = c2_88119; invoke(t209832, NM(40), SITE(132155), nullptr, uint32_t(0)); });
return undefined;
}
// swimmer 110600
Value w14623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88394 = c[0]; Value X_88395 = c[1]; Value z_88396 = c[2]; Value seed2_88397 = c[3]; 
double m3_88398 = ({ Value t210835 = get(K2_88394, NM(116), SITE(132738)); (num(t210835) / num(add(z_88396, get(K2_88394, NM(587), SITE(132739))))); }); Value x_88399 = ({ const Value t210836 = K2_88394; ({ const Value t210837[] = {X_88395, z_88396}; invoke(t210836, NM(592), SITE(132740), t210837, uint32_t(2)); }); }); Value y_88400 = ({ const Value t210838 = K2_88394; ({ const Value t210839[] = {Value(0.0), z_88396}; invoke(t210838, NM(593), SITE(132741), t210839, uint32_t(2)); }); });
(void)({ Value t210847 = get(K2_88394, NM(186), SITE(132748)); ({ const Value t210846 = ({ const Value t210840 = K2_88394; ({ const Value t210841[] = {({ const Value t210842 = K2_88394; ({ const Value t210843[] = {({ const Value t210844 = get(K2_88394, NM(207), SITE(132742)); ({ const Value t210845[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t210844, NM(193), SITE(132743), t210845, uint32_t(1)); }); }), get(get(K2_88394, NM(207), SITE(132744)), NM(104), SITE(132745)), Value(0.25)}; invoke(t210842, NM(556), SITE(132746), t210843, uint32_t(3)); }); })}; invoke(t210840, NM(555), SITE(132747), t210841, uint32_t(1)); }); }); set(t210847, NM(27), t210846, SITE(132749)); t210846; }); });
(void)({ const Value t210848 = get(K2_88394, NM(186), SITE(132750)); invoke(t210848, NM(119), SITE(132751), nullptr, uint32_t(0)); });
(void)({ const Value t210849 = get(K2_88394, NM(186), SITE(132752)); ({ const Value t210850[] = {x_88399, Value((num(y_88400) - (0.2 * m3_88398))), Value(Jmax(1.0, (0.17 * m3_88398))), Value(0.0), Value(G.TAU44_3409)}; invoke(t210849, NM(275), SITE(132753), t210850, uint32_t(5)); }); });
(void)({ const Value t210851 = get(K2_88394, NM(186), SITE(132754)); invoke(t210851, NM(204), SITE(132755), nullptr, uint32_t(0)); });
(void)({ Value t210855 = get(K2_88394, NM(186), SITE(132759)); ({ const Value t210854 = ({ const Value t210852 = K2_88394; ({ const Value t210853[] = {G.WHITE17_3410, Value((0.3 + (0.3 * num(get(get(K2_88394, NM(207), SITE(132756)), NM(576), SITE(132757))))))}; invoke(t210852, NM(555), SITE(132758), t210853, uint32_t(2)); }); }); set(t210855, NM(27), t210854, SITE(132760)); t210854; }); });
(void)({ const Value t210856 = get(K2_88394, NM(186), SITE(132761)); ({ const Value t210857[] = {Value((num(x_88399) - (0.5 * m3_88398))), y_88400, Value(m3_88398), Value(1.0)}; invoke(t210856, NM(46), SITE(132762), t210857, uint32_t(4)); }); });
(void)({ seed2_88397; undefined; });
return undefined;
}
// bayway 111606
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value X_88993 = c[0]; Value z_88994 = c[1]; Value base11_88995 = c[2]; Value k_88996 = c[3]; Value sd_88997 = c[4]; Value w_88998 = c[5]; Value land2_88999 = c[6]; 
Value d_89000 = ({ const Value t212495 = land2_88999; ({ const Value t212496[] = {X_88993, z_88994}; invoke(t212495, NM(599), SITE(133885), t212496, uint32_t(2)); }); }); Value n3_89001 = ({ const Value t212497[] = {sd_88997, k_88996, X_88993, z_88994}; call(G.roll4_3495, undefined, t212497, uint32_t(4)); });
(void)({ const Value t212498 = land2_88999; ({ const Value t212499[] = {X_88993, Value(1000000000.0), Value(0.0)}; invoke(t212498, NM(622), SITE(133886), t212499, uint32_t(3)); }); });
Value end2_89002 = ({ const Value t212500[] = {land2_88999, X_88993, Value((46.0 + (34.0 * num(({ const Value t212501[] = {({ const Value t212502[] = {sd_88997, Value(1621.0), Value((num(X_88993) / 520.0))}; call(G.noise_269, undefined, t212502, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t212501, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_3497, undefined, t212500, uint32_t(4)); });
if (less(z_88994, add(end2_89002, Value(14.0)), 0)) {
{
Value h4_89003 = ({ const Value t212503[] = {({ Value t212506 = ({ const Value t212504[] = {Value((num(base11_88995) - 0.5)), Value(Jmax(1.3, (num(base11_88995) - 3.2))), ({ const Value t212505[] = {z_88994, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t212505, uint32_t(3)); })}; call(G.mix3_265, undefined, t212504, uint32_t(3)); }); add(t212506, Value((0.12 * num(n3_89001)))); }), Value((-5.0)), ({ const Value t212507[] = {z_88994, Value((num(end2_89002) - 4.0)), add(end2_89002, Value(14.0))}; call(G.ease_267, undefined, t212507, uint32_t(3)); })}; call(G.mix3_265, undefined, t212503, uint32_t(3)); });
return (less(d_89000, Value(0.0), 1) ? Value(Jmin(num(h4_89003), (num(base11_88995) - num(d_89000)))) : h4_89003);
}
}
return Value(((less(z_88994, Value(1500.0), 1) && less(({ const Value t212508[] = {sd_88997, add(k_88996, Value(200.0)), Value((num(X_88993) / ((num(z_88994) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t212508, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_88994))) : (-8.0)));
}
// teatro 112438
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89251 = c[0]; Value i_89252 = c[1]; Value T6_89253 = c[2]; 
Value P15_89254 = ({ const Value t213162[] = {K2_89251, i_89252, T6_89253}; call(G.PT3_3485, undefined, t213162, uint32_t(3)); }); Value mat5_89255 = ({ const Value t213163[] = {K2_89251}; call(G.near6_3171, undefined, t213163, uint32_t(1)); }); const Value t213164 = K2_89251; needObject(t213164); Value L5_89256 = get(t213164, NM(207), SITE(134227)); Value q2_89257 = ({ Value t213168 = listed({({ const Value t213165[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_89255, undefined, t213165, uint32_t(1)); }), ({ const Value t213166[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_89255, undefined, t213166, uint32_t(1)); }), ({ const Value t213167[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_89255, undefined, t213167, uint32_t(1)); })}); element(t213168, Jmod(num(get(i_89252, NM(492), SITE(134228))), 3.0)); }); Value pale2_89258 = ({ const Value t213169[] = {G.CREAM5_3483}; call(mat5_89255, undefined, t213169, uint32_t(1)); }); Value on14_89259 = ({ const Value t213170[] = {get(L5_89256, NM(65), SITE(134229)), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t213170, uint32_t(3)); });
(void)({ const Value t213171 = P15_89254; ({ const Value t213172[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_89257}; invoke(t213171, NM(476), SITE(134230), t213172, uint32_t(5)); }); });
(void)({ const Value t213173 = P15_89254; ({ const Value t213174[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_89257}; invoke(t213173, NM(562), SITE(134231), t213174, uint32_t(2)); }); });
{ double e_89260 = 0.0;
for (; (e_89260 < 5.0); (e_89260 = (e_89260 + 1.0))) {
(void)({ const Value t213176 = P15_89254; ({ const Value t213177[] = {Value(((-11.4) + (e_89260 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89258, Value(false)}; invoke(t213176, NM(476), SITE(134232), t213177, uint32_t(6)); }); });
} }
{ double e_89261 = 0.0;
for (; (e_89261 < 5.0); (e_89261 = (e_89261 + 1.0))) {
(void)({ const Value t213179 = P15_89254; ({ const Value t213180[] = {Value((4.6 + (e_89261 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89258, Value(false)}; invoke(t213179, NM(476), SITE(134233), t213180, uint32_t(6)); }); });
} }
(void)({ const Value t213181 = P15_89254; ({ const Value t213182[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t213183 = K2_89251; ({ const Value t213184[] = {({ const Value t213185 = K2_89251; ({ const Value t213186[] = {({ const Value t213187 = L5_89256; ({ const Value t213188[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t213187, NM(193), SITE(134234), t213188, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L5_89256, NM(65), SITE(134235)))))}; invoke(t213185, NM(556), SITE(134236), t213186, uint32_t(3)); }); })}; invoke(t213183, NM(555), SITE(134237), t213184, uint32_t(1)); }); })}; invoke(t213181, NM(476), SITE(134238), t213182, uint32_t(5)); }); });
(void)({ const Value t213189 = P15_89254; ({ const Value t213190[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t213191[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_89255, undefined, t213191, uint32_t(1)); })}; invoke(t213189, NM(476), SITE(134239), t213190, uint32_t(5)); }); });
(void)({ const Value t213192 = P15_89254; ({ const Value t213193[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t213194 = K2_89251; ({ const Value t213195[] = {({ const Value t213196 = K2_89251; ({ const Value t213197[] = {({ const Value t213198 = L5_89256; ({ const Value t213199[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t213198, NM(193), SITE(134240), t213199, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on14_89259}; invoke(t213196, NM(556), SITE(134241), t213197, uint32_t(3)); }); })}; invoke(t213194, NM(555), SITE(134242), t213195, uint32_t(1)); }); })}; invoke(t213192, NM(562), SITE(134243), t213193, uint32_t(2)); }); });
(void)({ const Value t213200 = P15_89254; ({ const Value t213201[] = {({ Value t213202 = listed({TX(13461), TX(13462), TX(13463)}); element(t213202, Jmod(num(get(i_89252, NM(492), SITE(134244))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t213203[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_89255, undefined, t213203, uint32_t(1)); })}; invoke(t213200, NM(39), SITE(134245), t213201, uint32_t(5)); }); });
(void)({ const Value t213204 = P15_89254; ({ const Value t213205[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t213206[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_89255, undefined, t213206, uint32_t(1)); })}; invoke(t213204, NM(476), SITE(134246), t213205, uint32_t(5)); }); });
(void)({ const Value t213209 = ({ const Value t213207 = TX(13464); ({ const Value t213208[] = {TX(2)}; invoke(t213207, NM(20), SITE(134247), t213208, uint32_t(1)); }); }); ({ const Value t213210[] = {Value(function(w14759, "", 2, {K2_89251, P15_89254}, 2))}; invoke(t213209, NM(21), SITE(134248), t213210, uint32_t(1)); }); });
(void)({ const Value t213211[] = {K2_89251, P15_89254, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_3169, NM(1107), SITE(134249)), Value(1.4)}; call(G.tube6_3176, undefined, t213211, uint32_t(5)); });
(void)({ const Value t213212[] = {K2_89251, P15_89254, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_3169, NM(1655), SITE(134250)), Value(1.3)}; call(G.tube6_3176, undefined, t213212, uint32_t(5)); });
if (less(get(L5_89256, NM(65), SITE(134251)), Value(0.01), 1)) {
{
(void)({ const Value t213213[] = {K2_89251, ({ const Value t213214 = P15_89254; ({ const Value t213215[] = {Value(0.0)}; invoke(t213214, NM(477), SITE(134252), t213215, uint32_t(1)); }); }), ({ const Value t213216 = P15_89254; ({ const Value t213217[] = {Value(12.0)}; invoke(t213216, NM(560), SITE(134253), t213217, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89254, NM(302), SITE(134254))))), get(G.NEON3_3169, NM(1027), SITE(134255)), Value((0.3 * num(get(L5_89256, NM(65), SITE(134256)))))}; call(G.glow3_3175, undefined, t213213, uint32_t(6)); });
(void)({ const Value t213218[] = {K2_89251, P15_89254, ({ const Value t213219 = global(NM(122), SITE(134257)); ({ const Value t213220[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14760, "", 2, {}, 2))}; invoke(t213219, NM(123), SITE(134258), t213220, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(0.8)}; call(G.lampRow_3234, undefined, t213218, uint32_t(6)); });
}
}
{ double e_89266 = 0.0;
for (; (e_89266 < 4.0); (e_89266 = (e_89266 + 1.0))) {
(void)({ const Value t213222[] = {K2_89251, P15_89254, Value(({ double t213223 = (num(get(i_89252, NM(103), SITE(134259))) - 7.0); (t213223 + (e_89266 * 1.1)); })), Value(59.4), ({ Obj* t213224 = object(2); copyInto(t213224, ({ const Value t213225 = K2_89251; ({ const Value t213226[] = {({ Value t213227 = get(i_89252, NM(492), SITE(134260)); add(t213227, Value(e_89266)); })}; invoke(t213225, NM(631), SITE(134261), t213226, uint32_t(1)); }); })); t213224->put(NM(370), Value(1.0)); Value{t213224}; })}; call(G.folkAt_3491, undefined, t213222, uint32_t(5)); });
} }
return undefined;
}
// function 112898
Value w14801(const Call& c) { (void)c;   const double x12_89573 = num(c.fn->held_()[0]);  Value x_89581 = c[0]; 
return Value(((std::fabs(num(x_89581)) > 190.0) && less(x_89581, Value(x12_89573), 2)));
}
// function 114182
Value w14937(const Call& c) { (void)c;     Value e_90329 = c[0]; 
return Value(less(get(get(e_90329, NM(501), SITE(135982)), NM(489), SITE(135983)), Value(0.3), 0));
}
// domesNear 115362
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value w_90534 = c[0]; Value a2_90535 = c[1]; Value b_90536 = c[2]; 
Value l_90537 = construct(global(NM(306), SITE(136234)), nullptr, uint32_t(0));
for (Walk t216717(listed({a2_90535, Value((num(add(a2_90535, b_90536)) / 2.0)), b_90536})); t216717.next();) { Value s2_90538 = t216717.now();
{
Value c2_90539 = ({ const Value t216718[] = {w_90534, s2_90538}; call(G.chapter_3605, undefined, t216718, uint32_t(2)); });
if (truthy(({ const Value t216722 = ({ const Value t216720 = get(c2_90539, NM(1060), SITE(136235)); !truthy(t216720) ? t216720 : Value(less(({ Value t216719 = get(get(c2_90539, NM(1060), SITE(136236)), NM(331), SITE(136237)); add(t216719, get(get(c2_90539, NM(1060), SITE(136238)), NM(329), SITE(136239))); }), a2_90535, 1)); }); !truthy(t216722) ? t216722 : Value(less(Value(({ Value t216721 = get(get(c2_90539, NM(1060), SITE(136240)), NM(331), SITE(136241)); (num(t216721) - num(get(get(c2_90539, NM(1060), SITE(136242)), NM(329), SITE(136243)))); })), b_90536, 0)); }))) {
(void)({ const Value t216723 = l_90537; ({ const Value t216724[] = {get(c2_90539, NM(1060), SITE(136244))}; invoke(t216723, NM(307), SITE(136245), t216724, uint32_t(1)); }); });
}
}
}
return ({ Arr* t216725 = array(1); spread(t216725, l_90537); Value{t216725}; });
}
// basket 116472
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91224 = c[0]; 
(void)({ const Value t218201 = E2_91224; ({ const Value t218202[] = {TX(13609), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t218201, NM(716), SITE(136974), t218202, uint32_t(5)); }); });
if (less(get(E2_91224, NM(1132), SITE(136975)), Value(0.25), 0)) {
return undefined;
}
double T6_91225 = 7.0; double u_91226 = Jmod(num(({ Value t218205 = get(E2_91224, NM(174), SITE(136976)); add(t218205, Value((3.0 * num(({ const Value t218203 = E2_91224; ({ const Value t218204[] = {Value(4.0)}; invoke(t218203, NM(61), SITE(136977), t218204, uint32_t(1)); }); }))))); })), T6_91225);
Value fly3_91227 = ({ const Value t218206[] = {Value(((u_91226 - 2.0) / 3.2))}; call(G.clamp4_264, undefined, t218206, uint32_t(1)); }); double up6_91228 = (((u_91226 > 2.0) && (u_91226 < 5.2)) ? ({ double t218207 = ((((G.G10_3643 / 2.0) * 3.2) * 3.2) * num(fly3_91227)); (t218207 * (1.0 - num(fly3_91227))); }) : 0.0); Value x_91229 = ((u_91226 < 2.0) ? ({ const Value t218208[] = {Value((-3.0)), Value(1.6), Value((u_91226 / 2.0))}; call(G.mix3_265, undefined, t218208, uint32_t(3)); }) : ((u_91226 < 5.2) ? ({ const Value t218209[] = {Value(1.6), Value(3.4), fly3_91227}; call(G.mix3_265, undefined, t218209, uint32_t(3)); }) : ({ const Value t218210[] = {Value(3.4), Value(1.4), Value(((u_91226 - 5.2) / 1.8))}; call(G.mix3_265, undefined, t218210, uint32_t(3)); })));
(void)({ const Value t218211 = E2_91224; ({ const Value t218212[] = {Value(1.0), x_91229, made(SHAPE(2161), {(truthy(up6_91228) ? TX(286) : ({ 0.0; undefined; })), Value(!truthy(up6_91228)), (truthy(up6_91228) ? ({ 0.0; undefined; }) : Value((num(get(E2_91224, NM(174), SITE(136978))) * 7.0))), Value(((u_91226 > 5.2) ? (-1.0) : 1.0)), TX(13610), TX(12506), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_91228)})}; invoke(t218211, NM(425), SITE(136979), t218212, uint32_t(3)); }); });
bool held6_91230 = (u_91226 < 3.6); Value bu_91231 = ({ const Value t218213[] = {Value(((u_91226 - 3.6) / 1.4))}; call(G.clamp4_264, undefined, t218213, uint32_t(1)); });
if (held6_91230) {
(void)({ const Value t218214[] = {E2_91224, add(x_91229, Value(0.2)), Value((truthy(up6_91228) ? (up6_91228 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_91224, NM(174), SITE(136980))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3669, undefined, t218214, uint32_t(5)); });
} else {
(void)({ const Value t218215[] = {E2_91224, Value((3.9 + (0.2 * num(bu_91231)))), Value((6.2 - ((6.0 * num(bu_91231)) * num(bu_91231)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3669, undefined, t218215, uint32_t(5)); });
}
(void)({ const Value t218216 = E2_91224; ({ const Value t218217[] = {Value(2.0), Value((-1.2)), made(SHAPE(2162), {TX(1209), Value(1.0), TX(13611), TX(12930), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218216, NM(425), SITE(136981), t218217, uint32_t(3)); }); });
return undefined;
}
// PLAY2 117182
Value w15212(const Call& c) { (void)c;     Value B14_91389 = c[0]; 
(void)({ const Value t218516 = B14_91389; ({ const Value t218517[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t218516, NM(49), SITE(137203), t218517, uint32_t(3)); }); });
(void)({ const Value t218518 = B14_91389; ({ const Value t218519[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t218518, NM(49), SITE(137204), t218519, uint32_t(4)); }); });
(void)({ const Value t218520 = B14_91389; ({ const Value t218521[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t218520, NM(49), SITE(137205), t218521, uint32_t(4)); }); });
(void)({ const Value t218522 = B14_91389; ({ const Value t218523[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218522, NM(476), SITE(137206), t218523, uint32_t(5)); }); });
(void)({ const Value t218524 = B14_91389; ({ const Value t218525[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t218524, NM(49), SITE(137207), t218525, uint32_t(3)); }); });
return undefined;
}
// function 118095
Value w15235(const Call& c) { (void)c;   const Value K2_91454 = c.fn->held_()[0];  Value h4_91456 = c[0]; 
return Value((({ Value t218636 = get(K2_91454, NM(498), SITE(137295)); less(t218636, add(get(h4_91456, NM(60), SITE(137296)), Value(14.0)), 1); }) && ({ Value t218637 = get(K2_91454, NM(499), SITE(137297)); less(t218637, Value((num(get(h4_91456, NM(129), SITE(137298))) - 14.0)), 0); })));
}
// function 119542
Value w15305(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91687 = c.fn->held_()[0];  Value c2_91690 = c[0]; 
return f3667(({ const Value t219134[] = {c2_91690, null, Value(3.0), Value(20.0), get(w_91687, NM(477), SITE(137545)), get(w_91687, NM(493), SITE(137546))}; call(G.FAKE_3777, undefined, t219134, uint32_t(6)); }), w_91687);
}
// H7 120196
double f15351(Value u_92037) { 
return (5.1 + (0.7 * num(u_92037)));
}
Value w15351(const Call& c) { (void)c;  return Value(f15351(c[0])); }
// add7 120711
Value w15388(const Call& c) { Globals& G = *now_; (void)c;     Value name_92192 = c[0]; Value q2_92193 = c[1]; Value can5_92194 = c[2]; 
for (Walk t220600(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t220600.next();) { Value k_92195 = t220600.now();
if (equal(Value(kindOf(element(q2_92193, k_92195))), TX(523))) {
(void)({ const Value t220602 = ({ const Value t220601[] = {element(q2_92193, k_92195)}; call(G.P23_2812, undefined, t220601, uint32_t(1)); }); put(q2_92193, k_92195, t220602); t220602; });
}
}
(void)({ const Value t220604 = G.CARS_1592; const Value t220605 = name_92192; Value t220603 = element(t220604, t220605); if (!truthy(t220603)) { t220603 = q2_92193; put(t220604, t220605, t220603); } t220603; });
(void)({ const Value t220607 = G.CAN_1626; const Value t220608 = name_92192; Value t220606 = element(t220607, t220608); if (!truthy(t220606)) { t220606 = can5_92194; put(t220607, t220608, t220606); } t220606; });
return undefined;
}
// function 121421
Value w15443(const Call& c) { (void)c;     Value s2_92565 = c[0]; 
return f3745(add(s2_92565, Value(60.0)), 1.05);
}
// shoji 123856
Value w15608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93336 = c[0]; Value P15_93337 = c[1]; Value a2_93338 = c[2]; Value b_93339 = c[3]; Value w_93340 = c[4]; Value h4_93341 = c[5]; Value n3_93342 = c[6]; Value s2_93343 = c[7]; Value wood5_93344 = c[8]; 
Value on14_93345 = ({ const Value t222837[] = {K2_93336, ({ const Value t222838[] = {s2_93343, Value(3.0)}; call(G.hash_268, undefined, t222838, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3905, undefined, t222837, uint32_t(3)); });
(void)({ const Value t222839 = P15_93337; ({ const Value t222840[] = {a2_93338, b_93339, w_93340, h4_93341, ({ const Value t222841 = K2_93336; ({ const Value t222842[] = {({ const Value t222843 = K2_93336; ({ const Value t222844[] = {({ const Value t222845 = get(K2_93336, NM(207), SITE(139601)); ({ const Value t222846[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t222845, NM(193), SITE(139602), t222846, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on14_93345)))}; invoke(t222843, NM(556), SITE(139603), t222844, uint32_t(3)); }); })}; invoke(t222841, NM(555), SITE(139604), t222842, uint32_t(1)); }); })}; invoke(t222839, NM(476), SITE(139605), t222840, uint32_t(5)); }); });
if (less(get(P15_93337, NM(302), SITE(139606)), Value(2.4), 0)) {
return undefined;
}
Value l_93346 = Value(array());
{ double e_93347 = 0.0;
for (; less(Value(e_93347), n3_93342, 2); (e_93347 = (e_93347 + 1.0))) {
(void)({ const Value t222848 = l_93346; ({ const Value t222849[] = {listed({listed({add(a2_93338, Value(((num(w_93340) * e_93347) / num(n3_93342)))), b_93339}), listed({add(a2_93338, Value(((num(w_93340) * e_93347) / num(n3_93342)))), add(b_93339, h4_93341)})})}; invoke(t222848, NM(2), SITE(139607), t222849, uint32_t(1)); }); });
} }
{ double e_93348 = 1.0;
for (; (e_93348 < 3.0); (e_93348 = (e_93348 + 1.0))) {
(void)({ const Value t222851 = l_93346; ({ const Value t222852[] = {listed({listed({a2_93338, add(b_93339, Value(((num(h4_93341) * e_93348) / 3.0)))}), listed({add(a2_93338, w_93340), add(b_93339, Value(((num(h4_93341) * e_93348) / 3.0)))})})}; invoke(t222851, NM(2), SITE(139608), t222852, uint32_t(1)); }); });
} }
(void)({ const Value t222853 = P15_93337; ({ const Value t222854[] = {l_93346, wood5_93344, Value(Jmax(0.7, (0.06 * num(get(P15_93337, NM(302), SITE(139609))))))}; invoke(t222853, NM(210), SITE(139610), t222854, uint32_t(3)); }); });
if (less(on14_93345, Value(0.1), 1)) {
(void)({ const Value t222855[] = {K2_93336, P15_93337, a2_93338, b_93339, w_93340, h4_93341, G.WARM25_3885, Value((0.22 * num(on14_93345)))}; call(G.halo4_3909, undefined, t222855, uint32_t(8)); });
}
return undefined;
}
// deliveryman 126558
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94679 = c[0]; Value q2_94680 = c[1]; Value T6_94681 = c[2]; 
(void)({ const Value t226509[] = {K2_94679, get(q2_94680, NM(103), SITE(141552)), get(q2_94680, NM(493), SITE(141553)), get(q2_94680, NM(495), SITE(141554)), Value(36.0), Value(1.3), Value(object()), Value(function(w15797, "", 3, {K2_94679, q2_94680, T6_94681}, 2))}; call(G.goes_4016, undefined, t226509, uint32_t(8)); });
return undefined;
}
// monkeys 126924
Value w15835(const Call& c) { (void)c;     Value K2_94936 = c[0]; Value q2_94937 = c[1]; Value T6_94938 = c[2]; 
double n3_94939 = (3.0 + double(i32((num(({ const Value t227347 = T6_94938; ({ const Value t227348[] = {Value(1.0)}; invoke(t227347, NM(61), SITE(142033), t227348, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94940 = 0.0;
for (; (j_94940 < n3_94939); (j_94940 = (j_94940 + 1.0))) {
{
bool go4_94941 = less(({ const Value t227350 = T6_94938; ({ const Value t227351[] = {Value((3.0 + j_94940))}; invoke(t227350, NM(61), SITE(142034), t227351, uint32_t(1)); }); }), Value(0.3), 0); double u_94942 = ({ double t227352 = (num(get(K2_94936, NM(502), SITE(142035))) * 0.27); (t227352 + (j_94940 * 2.0)); });
(void)({ const Value t227353 = K2_94936; ({ const Value t227354[] = {(go4_94941 ? TX(13807) : TX(1031)), add(({ Value t227355 = get(q2_94937, NM(103), SITE(142036)); add(t227355, Value(((j_94940 - (n3_94939 / 2.0)) * 1.3))); }), Value((go4_94941 ? (std::sin(u_94942) * 2.4) : 0.0))), get(q2_94937, NM(493), SITE(142037)), made(SHAPE(2230), {Value((go4_94941 ? ((std::cos(u_94942) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t227356 = T6_94938; ({ const Value t227357[] = {Value((9.0 + j_94940))}; invoke(t227356, NM(61), SITE(142038), t227357, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_94941 ? Value(((((std::sin(u_94942) * 2.4) * ((std::cos(u_94942) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t227359 = (num(({ const Value t227358 = get(q2_94937, NM(495), SITE(142039)); truthy(t227358) ? t227358 : Value(1.0); })) * 7.0); (t227359 + j_94940); })), Value((go4_94941 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t227360 = (num(get(K2_94936, NM(502), SITE(142040))) * 0.17); (t227360 + (j_94940 * 2.0)); })) * 5.0) - 2.0))))), TX(13724), TX(13725), Value(((j_94940 == 2.0) ? 0.6 : 1.0))})}; invoke(t227353, NM(1152), SITE(142041), t227354, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 127667
Value w15917(const Call& c) { (void)c;     Value q2_95319 = c[0]; 
return Value(!equal(element(q2_95319, 0.0), TX(13821)));
}
// sizeOf 128842
Value w16007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95704 = c[0]; 
Value S44_95705 = get(self, NM(3385), SITE(142970)); double most2_95706 = (truthy(({ const Value t228859 = G.SMALL6_4155; ({ const Value t228860[] = {name_95704}; invoke(t228859, NM(84), SITE(142971), t228860, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T6_95707 = ({ const Value t228862 = self; Value t228861 = get(t228862, NM(3386), SITE(142972)); if (!truthy(t228861)) { t228861 = construct(global(NM(679), SITE(142974)), nullptr, uint32_t(0)); set(t228862, NM(3386), t228861, SITE(142973)); } t228861; });
if (!truthy(S44_95705)) {
return Value(most2_95706);
}
Value v_95708 = ({ const Value t228863 = T6_95707; ({ const Value t228864[] = {name_95704}; invoke(t228863, NM(75), SITE(142975), t228864, uint32_t(1)); }); });
if (({ Value t228865 = v_95708; equal(t228865, ({ 0.0; undefined; })); })) {
{
Box* w_95709 = box(Value(0.1)); Box* h4_95710 = box(Value(1.0));

(void)f16008(element(S44_95705, name_95704), w_95709, h4_95710);
(void)f16008(element(S44_95705, add(name_95704, TX(536))), w_95709, h4_95710);
(void)({ const Value t228866 = T6_95707; ({ const Value t228867[] = {name_95704, (v_95708 = Value(({ double t228868 = (0.455 / num(w_95709->v)); Jmin(Jmin(most2_95706, t228868), (0.955 / num(h4_95710->v))); })))}; invoke(t228866, NM(76), SITE(142976), t228867, uint32_t(2)); }); });
(void)({ const Value t228871 = ({ const Value t228870 = self; Value t228869 = get(t228870, NM(1462), SITE(142977)); if (!truthy(t228869)) { t228869 = construct(global(NM(679), SITE(142979)), nullptr, uint32_t(0)); set(t228870, NM(1462), t228869, SITE(142978)); } t228869; }); ({ const Value t228872[] = {name_95704, listed({w_95709->v, h4_95710->v})}; invoke(t228871, NM(76), SITE(142980), t228872, uint32_t(2)); }); });
}
}
return v_95708;
}
// mul2 130522
Value w16079(const Call& c) { (void)c;     Value c2_95943 = c[0]; Value k_95944 = c[1]; 
return listed({Value((num(element(c2_95943, 0.0)) * num(k_95944))), Value((num(element(c2_95943, 1.0)) * num(k_95944))), Value((num(element(c2_95943, 2.0)) * num(k_95944)))});
}
// function 130893
Value w16118(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_96252 = c.fn->held_()[0]; const double u_96253 = num(c.fn->held_()[1]);  Value v_96254 = c[0]; Value n3_96255 = c[1]; 
return ({ const Value t229663[] = {v_96254, element(q2_96252, n3_96255), Value(u_96253)}; call(G.mix3_265, undefined, t229663, uint32_t(3)); });
}
// function 130934
Value w16127(const Call& c) { (void)c;   const Value y_96288 = c.fn->held_()[0];   
return Value((num(y_96288) - 0.11));
}
// function 131507
Value w16169(const Call& c) { (void)c;   const Value z_96497 = c.fn->held_()[0];  Value i_96498 = c[0]; 
return Value((equal(get(i_96498, NM(478), SITE(143678)), TX(627)) ? less(z_96497, Value((num(get(i_96498, NM(493), SITE(143676))) - 120.0)), 1) : (std::fabs((num(get(i_96498, NM(493), SITE(143677))) - num(z_96497))) < 42.0)));
}
// frost 131524
Value f16173(Value q2_96524, Value c2_96517) { 
return ({ const Value t230160 = c2_96517; ({ const Value t230161[] = {q2_96524}; invoke(t230160, NM(584), SITE(143764), t230161, uint32_t(1)); }); });
}
// seat 132975
Value w16268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97126 = c[0]; Value d_97127 = c[1]; Value c2_97128 = c[2]; Value t230915 = c[3]; if (t230915.undef()) t230915 = Value(1.0); Value full_97129 = t230915; 
(void)({ const Value t230916 = self; ({ const Value t230917[] = {X_97126, d_97127}; invoke(t230916, NM(81), SITE(144219), t230917, uint32_t(2)); }); });
for (Walk t230918(listed({Value((-0.2)), Value(0.2)})); t230918.next();) { Value q2_97130 = t230918.now();
{
(void)({ const Value t230919 = self; ({ const Value t230920[] = {add(X_97126, q2_97130), d_97127, Value(0.0), Value(0.42), Value(0.045), ({ const Value t230921[] = {c2_97128, Value(0.8)}; call(G.dim10_4378, undefined, t230921, uint32_t(2)); })}; invoke(t230919, NM(725), SITE(144220), t230920, uint32_t(6)); }); });
(void)({ const Value t230922 = self; ({ const Value t230923[] = {add(X_97126, q2_97130), add(d_97127, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t230924[] = {c2_97128, Value(0.7)}; call(G.dim10_4378, undefined, t230924, uint32_t(2)); })}; invoke(t230922, NM(725), SITE(144221), t230923, uint32_t(6)); }); });
}
}
(void)({ const Value t230925 = self; ({ const Value t230926[] = {Value((num(X_97126) - 0.24)), add(X_97126, Value(0.24)), Value((num(d_97127) - 0.02)), add(d_97127, Value(0.42)), Value(0.42), Value(0.42), c2_97128}; invoke(t230925, NM(700), SITE(144222), t230926, uint32_t(7)); }); });
(void)({ const Value t230927 = self; ({ const Value t230928[] = {Value((num(X_97126) - 0.24)), add(X_97126, Value(0.24)), Value(0.46), Value(0.86), add(d_97127, Value(0.42)), ({ const Value t230929[] = {c2_97128, Value(0.92)}; call(G.dim10_4378, undefined, t230929, uint32_t(2)); })}; invoke(t230927, NM(621), SITE(144223), t230928, uint32_t(6)); }); });
if (truthy(full_97129)) {
(void)({ const Value t230930 = self; ({ const Value t230931[] = {X_97126, add(d_97127, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t230930, NM(1778), SITE(144224), t230931, uint32_t(4)); }); });
}
return undefined;
}
// banyan 133020
Value w16274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97171 = c[0]; Value d_97172 = c[1]; Value h4_97173 = c[2]; Value t230986 = c[3]; if (t230986.undef()) t230986 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_97174 = t230986; 
(void)({ const Value t230987 = self; ({ const Value t230988[] = {X_97171, d_97172}; invoke(t230987, NM(81), SITE(144243), t230988, uint32_t(2)); }); });
double w_97175 = (num(h4_97173) * 0.75);
for (Walk t230989(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t230989.next();) { const Value t230990 = listOf(t230989.now()); Value e_97176 = element(t230990, 0.0); Value g_97177 = element(t230990, 1.0); Value q2_97178 = element(t230990, 2.0);
(void)({ const Value t230991 = self; ({ const Value t230992[] = {Value(({ Value t230993 = add(X_97171, e_97176); (num(t230993) - (num(q2_97178) / 2.0)); })), ({ Value t230994 = add(X_97171, e_97176); add(t230994, Value((num(q2_97178) / 2.0))); }), Value(({ Value t230995 = add(d_97172, g_97177); (num(t230995) - (num(q2_97178) / 2.0)); })), ({ Value t230996 = add(d_97172, g_97177); add(t230996, Value((num(q2_97178) / 2.0))); }), Value(0.0), Value((num(h4_97173) * 0.55)), ({ const Value t230997[] = {get(G.C2_4379, NM(52), SITE(144244)), Value((0.9 + (0.2 * num(q2_97178))))}; call(G.dim10_4378, undefined, t230997, uint32_t(2)); })}; invoke(t230991, NM(476), SITE(144245), t230992, uint32_t(7)); }); });
}
{ double i_97179 = 0.0;
for (; (i_97179 < 9.0); (i_97179 = (i_97179 + 1.0))) {
{
double a2_97180 = (((i_97179 / 9.0) * M_PI) * 2.0); double u_97181 = (0.35 + (0.6 * num(({ const Value t230999[] = {Value(i_97179), Value(671.0), X_97171}; call(G.hash_268, undefined, t230999, uint32_t(3)); }))));
(void)({ const Value t231000 = self; ({ const Value t231001[] = {add(X_97171, Value(((std::cos(a2_97180) * w_97175) * u_97181))), add(d_97172, Value((((std::sin(a2_97180) * w_97175) * u_97181) * 0.7))), Value((truthy(Jmod(i_97179, 3.0)) ? (num(h4_97173) * 0.2) : 0.0)), Value((num(h4_97173) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_97179, 3.0) == 0.0))))), ({ const Value t231002[] = {get(G.C2_4379, NM(52), SITE(144246)), Value(0.86)}; call(G.dim10_4378, undefined, t231002, uint32_t(2)); })}; invoke(t231000, NM(725), SITE(144247), t231001, uint32_t(6)); }); });
}
} }
{ double i_97182 = 0.0;
for (; (i_97182 < 9.0); (i_97182 = (i_97182 + 1.0))) {
{
double a2_97183 = (((i_97182 / 8.0) * M_PI) * 2.0); double q2_97184 = ((i_97182 == 8.0) ? 0.0 : (w_97175 * 0.62));
(void)({ const Value t231004 = self; ({ const Value t231005[] = {add(X_97171, Value((std::cos(a2_97183) * q2_97184))), Value((num(h4_97173) * ((i_97182 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_97182 * 2.1))))))), add(d_97172, Value(((std::sin(a2_97183) * q2_97184) * 0.72))), Value((num(h4_97173) * (0.26 + (0.05 * num(({ const Value t231006[] = {Value(i_97182), Value(672.0), X_97171}; call(G.hash_268, undefined, t231006, uint32_t(3)); })))))), ({ const Value t231007[] = {c2_97174, Value((0.84 + (0.24 * num(({ const Value t231008[] = {Value(i_97182), Value(673.0), X_97171}; call(G.hash_268, undefined, t231008, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t231007, uint32_t(2)); }), Value(0.62)}; invoke(t231004, NM(261), SITE(144248), t231005, uint32_t(6)); }); });
}
} }
return undefined;
}
// steps 133333
Value w16296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97388 = c[0]; Value w_97389 = c[1]; Value d_97390 = c[2]; Value rows6_97391 = c[3]; Value t231490 = c[4]; if (t231490.undef()) t231490 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_97392 = t231490; 
(void)({ const Value t231491 = self; ({ const Value t231492[] = {add(X_97388, Value((num(w_97389) / 2.0))), d_97390}; invoke(t231491, NM(81), SITE(144463), t231492, uint32_t(2)); }); });
{ double r4_97395 = 0.0;
for (; less(Value(r4_97395), rows6_97391, 0); (r4_97395 = (r4_97395 + 1.0))) {
{
double y2_97396 = (0.55 + (r4_97395 * 0.42)); Value e2_97397 = add(d_97390, Value((r4_97395 * 0.8)));
(void)({ const Value t231494 = self; ({ const Value t231495[] = {X_97388, add(X_97388, w_97389), Value((y2_97396 - 0.09)), Value(y2_97396), e2_97397, c2_97392}; invoke(t231494, NM(621), SITE(144464), t231495, uint32_t(6)); }); });
(void)({ const Value t231496 = self; ({ const Value t231497[] = {X_97388, add(X_97388, w_97389), e2_97397, add(e2_97397, Value(0.34)), Value(y2_97396), Value(y2_97396), ({ const Value t231498[] = {c2_97392, Value(1.08)}; call(G.dim10_4378, undefined, t231498, uint32_t(2)); })}; invoke(t231496, NM(700), SITE(144465), t231497, uint32_t(7)); }); });
(void)({ const Value t231499 = self; ({ const Value t231500[] = {X_97388, add(X_97388, w_97389), Value((y2_97396 - 0.42)), Value((y2_97396 - 0.09)), add(e2_97397, Value(0.3)), ({ const Value t231501[] = {get(G.C2_4379, NM(65), SITE(144466)), Value(1.15)}; call(G.dim10_4378, undefined, t231501, uint32_t(2)); })}; invoke(t231499, NM(621), SITE(144467), t231500, uint32_t(6)); }); });
(void)({ const Value t231502 = self; ({ const Value t231503[] = {add(X_97388, Value(0.2)), Value((num(add(X_97388, w_97389)) - 0.2)), add(e2_97397, Value(0.16)), Value(y2_97396)}; invoke(t231502, NM(3397), SITE(144468), t231503, uint32_t(4)); }); });
}
} }
double y_97393 = (0.55 + ((num(rows6_97391) - 1.0) * 0.42)); Value e_97394 = add(d_97390, Value((num(rows6_97391) * 0.8)));
{ double i_97398 = 0.0;
for (; (i_97398 <= 3.0); (i_97398 = (i_97398 + 1.0))) {
{
Value q2_97399 = add(X_97388, Value(((num(w_97389) * i_97398) / 3.0)));
(void)({ const Value t231505 = self; ({ const Value t231506[] = {Value((num(q2_97399) - 0.03)), Value(0.0), d_97390, add(q2_97399, Value(0.03)), Value(y_97393), e_97394, Value(0.05), get(G.C2_4379, NM(1847), SITE(144469))}; invoke(t231505, NM(146), SITE(144470), t231506, uint32_t(8)); }); });
(void)({ const Value t231507 = self; ({ const Value t231508[] = {q2_97399, e_97394, Value(0.0), Value((y_97393 + 1.0)), Value(0.06), get(G.C2_4379, NM(1847), SITE(144471))}; invoke(t231507, NM(725), SITE(144472), t231508, uint32_t(6)); }); });
}
} }
(void)({ const Value t231509 = self; ({ const Value t231510[] = {X_97388, add(X_97388, w_97389), Value((y_97393 + 0.95)), Value((y_97393 + 1.0)), e_97394, get(G.C2_4379, NM(1847), SITE(144473))}; invoke(t231509, NM(621), SITE(144474), t231510, uint32_t(6)); }); });
(void)({ const Value t231511 = self; ({ const Value t231512[] = {X_97388, add(X_97388, w_97389), Value((y_97393 + 0.5)), Value((y_97393 + 0.54)), e_97394, get(G.C2_4379, NM(1847), SITE(144475))}; invoke(t231511, NM(621), SITE(144476), t231512, uint32_t(6)); }); });
return undefined;
}
// function 134090
Value w16360(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value SHEET4_97762 = c.fn->held_()[1];  Value q2_97798 = c[0]; 
return ({ const Value t232785 = K2_97754; ({ const Value t232786[] = {q2_97798, Value(3.2), element(SHEET4_97762, 2.0)}; invoke(t232785, NM(1671), SITE(145081), t232786, uint32_t(3)); }); });
}
// Q6 136328
Value f16571(Value x02_98810, Value x12_98811, double y02_98812, double y12_98813, Value col_98814, Value L5_98732, Value pt_98734, Value p_98807, Value s2_98808) { Globals& G = *now_; 
return ({ const Value t234686 = L5_98732; ({ const Value t234687[] = {({ const Value t234688[] = {p_98807, x02_98810, Value(y02_98812)}; call(pt_98734, undefined, t234688, uint32_t(3)); }), ({ const Value t234689[] = {p_98807, x12_98811, Value(y02_98812)}; call(pt_98734, undefined, t234689, uint32_t(3)); }), ({ const Value t234690[] = {p_98807, x12_98811, Value(y12_98813)}; call(pt_98734, undefined, t234690, uint32_t(3)); }), ({ const Value t234691[] = {p_98807, x02_98810, Value(y12_98813)}; call(pt_98734, undefined, t234691, uint32_t(3)); }), ({ const Value t234692[] = {col_98814, s2_98808}; call(G.dim12_4476, undefined, t234692, uint32_t(2)); }), Value(18.0)}; invoke(t234686, NM(1749), SITE(146233), t234687, uint32_t(6)); }); });
}
// lp 136415
Value f16592(Value a3_98943, Value b2_98944, Value t_98945) { Globals& G = *now_; 
return listed({({ const Value t234827[] = {element(a3_98943, 0.0), element(b2_98944, 0.0), t_98945}; call(G.mix3_265, undefined, t234827, uint32_t(3)); }), ({ const Value t234828[] = {element(a3_98943, 1.0), element(b2_98944, 1.0), t_98945}; call(G.mix3_265, undefined, t234828, uint32_t(3)); }), ({ const Value t234829[] = {element(a3_98943, 2.0), element(b2_98944, 2.0), t_98945}; call(G.mix3_265, undefined, t234829, uint32_t(3)); })});
}
// function 136534
Value w16627(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99116 = c[0]; 
return add(({ const Value t235056[] = {f3_99116}; call(o_99104, undefined, t235056, uint32_t(1)); }), Value(e_99108));
}
// function 136595
Value w16662(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0]; const Value x_99221 = c.fn->held_()[1];  Value f3_99222 = c[0]; 
return Value((num(add(({ const Value t235156[] = {f3_99222}; call(o_99215, undefined, t235156, uint32_t(1)); }), x_99221)) - 0.06));
}
// free 136699
Value w16686(const Call& c) { (void)c;      
return undefined;
}
// u 136984
double f16717(Value m3_99541, Value d_99520, Value e_99519, Value N8_99510) { 
return (num(({ Value t235688 = get(d_99520, NM(7), SITE(147075)); add(t235688, Value(({ double t235687 = ({ Value t235686 = (truthy(get(e_99519, NM(1192), SITE(147078))) ? Value((num(({ Value t235685 = element(get(d_99520, NM(476), SITE(147076)), 0.0); add(t235685, element(get(d_99520, NM(476), SITE(147077)), 2.0)); })) - num(m3_99541))) : m3_99541); (num(t235686) - num(element(get(d_99520, NM(476), SITE(147079)), 0.0))); }); (t235687 * num(get(d_99520, NM(806), SITE(147080)))); }))); })) / num(N8_99510));
}
// mark 138977
Value w16840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99945 = c[0]; Value x_99946 = c[1]; Value dark5_99947 = c[2]; Value kind3_99948 = c[3]; 
Value M7_99949 = get(self, NM(1416), SITE(147537)); Value A3_99950 = get(self, NM(1502), SITE(147538)); Value z_99951 = get(self, NM(493), SITE(147539)); bool on14_99952 = (less(n3_99945, Value(0.0), 3) && ({ Value t236280 = element(M7_99949, ((num(n3_99945) * 4.0) + 3.0)); equal(t236280, add(kind3_99948, Value(1.0))); })); bool k_99953 = (std::fabs((num(z_99951) - num(element(A3_99950, ((num(n3_99945) * 2.0) + 1.0))))) < 0.8);
if (((((on14_99952 && (std::fabs((num(element(M7_99949, ((num(n3_99945) * 4.0) + 2.0))) - num(dark5_99947))) < 0.12)) && less(x_99946, Value((num(element(M7_99949, ((num(n3_99945) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_99946) - num(element(M7_99949, ((num(n3_99945) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_99951) - num(element(A3_99950, (num(n3_99945) * 2.0))))) < 0.12))) {
{
if (less(x_99946, element(M7_99949, ((num(n3_99945) * 4.0) + 1.0)), 1)) {
(void)({ const Value t236281 = z_99951; put(A3_99950, Value(((num(n3_99945) * 2.0) + 1.0)), t236281); t236281; });
}
(void)({ double t236283 = ((num(n3_99945) * 4.0) + 1.0); ({ const double t236282 = Jmax(num(element(M7_99949, ((num(n3_99945) * 4.0) + 1.0))), num(x_99946)); put(M7_99949, Value(t236283), Value(t236282)); t236282; }); });
return n3_99945;
}
}
bool go4_99954 = ((on14_99952 && k_99953) && ((num(x_99946) - num(element(M7_99949, ((num(n3_99945) * 4.0) + 1.0)))) < 6.0)); Value from4_99955 = (go4_99954 ? element(M7_99949, ((num(n3_99945) * 4.0) + 1.0)) : Value((num(x_99946) - 0.12))); Value was_99956 = (go4_99954 ? element(A3_99950, ((num(n3_99945) * 2.0) + 1.0)) : z_99951);
(void)(n3_99945 = get(self, NM(1), SITE(147540)));
(void)({ const double t236285 = ({ Value t236284 = add(get(self, NM(1), SITE(147541)), Value(1.0)); Jmod(num(t236284), G.NM3_4570); }); set(self, NM(1), Value(t236285), SITE(147542)); t236285; });
(void)({ const Value t236286 = from4_99955; put(M7_99949, Value((num(n3_99945) * 4.0)), t236286); t236286; });
(void)({ const Value t236287 = x_99946; put(M7_99949, Value(((num(n3_99945) * 4.0) + 1.0)), t236287); t236287; });
(void)({ const Value t236288 = dark5_99947; put(M7_99949, Value(((num(n3_99945) * 4.0) + 2.0)), t236288); t236288; });
(void)({ double t236290 = ((num(n3_99945) * 4.0) + 3.0); ({ const Value t236289 = add(kind3_99948, Value(1.0)); put(M7_99949, Value(t236290), t236289); t236289; }); });
(void)({ const Value t236291 = was_99956; put(A3_99950, Value((num(n3_99945) * 2.0)), t236291); t236291; });
(void)({ const Value t236292 = z_99951; put(A3_99950, Value(((num(n3_99945) * 2.0) + 1.0)), t236292); t236292; });
return n3_99945;
}
// list 139369
Value w16851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_100026 = Value(array()); Value t_100027 = get(self, NM(174), SITE(147730)); Value A3_100028 = get(self, NM(2190), SITE(147731)); Value stands5_100029 = Value(function(w16852, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1914), SITE(147732)))) {
return l_100026;
}
if (truthy(A3_100028)) {
(void)({ const Value t236626 = get(A3_100028, NM(425), SITE(147733)); ({ const Value t236627[] = {Value(function(w16853, "", 2, {A3_100028, l_100026, self}, 2))}; invoke(t236626, NM(21), SITE(147734), t236627, uint32_t(1)); }); });
}
for (Walk t236628(get(self, NM(1914), SITE(147735))); t236628.next();) { Value B14_100040 = t236628.now();
if ((!equal(B14_100040, A3_100028) && ({ Value t236632 = get(B14_100040, NM(91), SITE(147736)); !equal(t236632, ({ Value t236630; t236630 = ({ const Value t236631 = A3_100028; if (t236631.none()) goto L236629; get(t236631, NM(91), SITE(147737)); }); L236629: t236630; })); }))) {
(void)({ const Value t236633 = get(B14_100040, NM(425), SITE(147738)); ({ const Value t236634[] = {Value(function(w16854, "", 2, {l_100026, stands5_100029, B14_100040, t_100027, self}, 2))}; invoke(t236633, NM(21), SITE(147739), t236634, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1136), SITE(147740)), TX(628))) {
{
(void)({ const Value t236635 = l_100026; ({ const Value t236636[] = {made(SHAPE(2301), {TX(1492), Value(31.0), Value(9.4), Value((G.EL_4586 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2302), {TX(966), Value(4.0), Value(24.0), Value((G.ER_4587 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t236635, NM(2), SITE(147741), t236636, uint32_t(2)); }); });
(void)({ const Value t236637 = l_100026; ({ const Value t236638[] = {made(SHAPE(2303), {TX(2678), Value(2.0), Value(1.5), Value((G.EL_4586 - 0.95)), Value(0.34), Value(1.0), TX(1396), Value(1.0)})}; invoke(t236637, NM(2), SITE(147742), t236638, uint32_t(1)); }); });
{ double i_100043 = 0.0;
for (; (i_100043 < 3.0); (i_100043 = (i_100043 + 1.0))) {
(void)({ const Value t236640 = l_100026; ({ const Value t236641[] = {made(SHAPE(2304), {TX(1482), Value((20.0 + i_100043)), ({ Value t236644 = ({ Value t236642 = add(get(self, NM(81), SITE(147743)), Value(2.6)); add(t236642, Value((i_100043 * 0.8))); }); add(t236644, Value((0.3 * std::sin(({ double t236643 = (num(t_100027) * 0.3); (t236643 + i_100043); }))))); }), Value(({ double t236645 = (G.EL_4586 - 0.75); (t236645 - (0.3 * i_100043)); })), Value((truthy(double(i32(i_100043) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t236646[] = {Value(std::sin(({ double t236647 = (num(t_100027) * 1.3); (t236647 + (i_100043 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t236646, uint32_t(3)); })})}; invoke(t236640, NM(2), SITE(147744), t236641, uint32_t(1)); }); });
} }
}
}
return l_100026;
}
// levelAt 140742
Value w16889(const Call& c) { Globals& G = *now_; (void)c;     Value d_100128 = c[0]; 
return Value((less(d_100128, element(element(G.LEVELS2_4691, 1.0), 0.0), 1) ? 0.0 : (less(d_100128, element(element(G.LEVELS2_4691, 2.0), 0.0), 1) ? 1.0 : (less(d_100128, element(element(G.LEVELS2_4691, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// hill 141098
Value w16937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100322 = c[0]; Value side8_100323 = c[1]; Value o_100324 = c[2]; Value z_100325 = c[3]; 
double d_100326 = (num(o_100324) - num((less(side8_100323, Value(0.0), 0) ? get(p_100322, NM(1784), SITE(148284)) : get(p_100322, NM(1785), SITE(148285))))); Value h4_100327 = ({ Value t237316 = get(p_100322, NM(103), SITE(148286)); f4521(self, t237316, o_100324, ({ const Value t237310 = self; ({ const Value t237311[] = {p_100322, side8_100323, ({ const Value t237312 = self; ({ const Value t237313[] = {p_100322, side8_100323, o_100324, ({ const Value t237314 = self; ({ const Value t237315[] = {p_100322, side8_100323, o_100324, z_100325}; invoke(t237314, NM(3473), SITE(148287), t237315, uint32_t(4)); }); })}; invoke(t237312, NM(3095), SITE(148288), t237313, uint32_t(4)); }); }), Value(d_100326)}; invoke(t237310, NM(729), SITE(148289), t237311, uint32_t(4)); }); }), side8_100323); });
if ((less(side8_100323, Value(0.0), 1) || !((d_100326 > 1.8) && (d_100326 < 70.0)))) {
return h4_100327;
}
Value t_100328 = ({ const Value t237317 = self; ({ const Value t237318[] = {get(p_100322, NM(103), SITE(148290)), Value(Jmax(0.0, (d_100326 - 3.4)))}; invoke(t237317, NM(621), SITE(148291), t237318, uint32_t(2)); }); });
return (less(t_100328, Value(0.2), 1) ? Value(Jmax(num(h4_100327), ({ Value t237324 = ({ const Value t237319[] = {add(({ const Value t237320 = get(self, NM(4), SITE(148292)); ({ const Value t237321[] = {get(p_100322, NM(103), SITE(148293))}; invoke(t237320, NM(42), SITE(148294), t237321, uint32_t(1)); }); }), t_100328), h4_100327, ({ const Value t237322[] = {Value(d_100326), Value(12.0), Value(70.0)}; call(G.ease_267, undefined, t237322, uint32_t(3)); })}; call(G.mix3_265, undefined, t237319, uint32_t(3)); }); (num(t237324) - (num(t_100328) * (1.0 - num(({ const Value t237323[] = {Value(d_100326), Value(1.8), Value(3.4)}; call(G.ease_267, undefined, t237323, uint32_t(3)); }))))); }))) : h4_100327);
}
// dale 141171
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100400 = c[0]; 
Value M7_100401 = ({ const Value t237439 = self; Value t237438 = get(t237439, NM(3475), SITE(148381)); if (t237438.none()) { t237438 = construct(global(NM(679), SITE(148383)), nullptr, uint32_t(0)); set(t237439, NM(3475), t237438, SITE(148382)); } t237438; });
Value v_100402 = ({ const Value t237440 = M7_100401; ({ const Value t237441[] = {k_100400}; invoke(t237440, NM(75), SITE(148384), t237441, uint32_t(1)); }); });
if (({ Value t237442 = v_100402; equal(t237442, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100401, NM(111), SITE(148385)), Value(900.0), 1)) {
(void)({ const Value t237443 = M7_100401; invoke(t237443, NM(530), SITE(148386), nullptr, uint32_t(0)); });
}
double a2_100403 = (num(k_100400) * G.PIECE_4679);
(void)({ const Value t237444 = M7_100401; ({ const Value t237445[] = {k_100400, (v_100402 = ({ const bool t237450 = !truthy(get(get(self, NM(4), SITE(148387)), NM(482), SITE(148388))); !t237450 ? Value(t237450) : ({ const Value t237448 = ({ const Value t237446 = get(self, NM(4), SITE(148389)); ({ const Value t237447[] = {Value((a2_100403 - 700.0)), Value(((a2_100403 + G.PIECE_4679) + 700.0)), TX(495)}; invoke(t237446, NM(100), SITE(148390), t237447, uint32_t(3)); }); }); ({ const Value t237449[] = {Value(function(w16946, "", 1, {Value(a2_100403)}, 2))}; invoke(t237448, NM(73), SITE(148391), t237449, uint32_t(1)); }); }); }))}; invoke(t237444, NM(76), SITE(148392), t237445, uint32_t(2)); }); });
}
}
return v_100402;
}
// at19 141531
Value f17000(Value p_100770, Value o_100771, Value h4_100772, Value oy_100720) { Globals& G = *now_; 
Value v_100773 = ({ const Value t238498[] = {p_100770, o_100771}; call(G.lay3_4147, undefined, t238498, uint32_t(2)); });
return listed({({ Value t238499 = get(p_100770, NM(7), SITE(149271)); add(t238499, element(v_100773, 0.0)); }), Value((num(h4_100772) - num(oy_100720))), ({ Value t238500 = get(p_100770, NM(493), SITE(149272)); add(t238500, element(v_100773, 1.0)); })});
}
Value w17000(const Call& c) { (void)c; const Value oy_100720 = c.fn->held_()[0]; return Value(f17000(c[0], c[1], c[2], oy_100720)); }
// X 142450
double f17164(Value q2_101655, Value ch2_101618) { 
return ({ Value t239973 = ({ Value t239972 = get(ch2_101618, NM(486), SITE(150572)); add(t239972, get(ch2_101618, NM(101), SITE(150573))); }); (num(t239973) - num(get(q2_101655, NM(103), SITE(150574)))); });
}
// quad2 142888
Value f17215(Value a2_101998, Value b_101999, Value d_102000, Value e_102001, double k_102002, Value L5_101971, Value pt_101980, Value C7_101977, Value W9_101981) { 
return ({ const Value t240758 = L5_101971; ({ const Value t240759[] = {({ Arr* t240760 = array(1); spread(t240760, a2_101998); const Value t240760r = call(pt_101980, undefined, t240760->a, uint32_t(t240760->n)); keep(t240760); t240760r; }), ({ Arr* t240761 = array(1); spread(t240761, b_101999); const Value t240761r = call(pt_101980, undefined, t240761->a, uint32_t(t240761->n)); keep(t240761); t240761r; }), ({ Arr* t240762 = array(1); spread(t240762, d_102000); const Value t240762r = call(pt_101980, undefined, t240762->a, uint32_t(t240762->n)); keep(t240762); t240762r; }), ({ Arr* t240763 = array(1); spread(t240763, e_102001); const Value t240763r = call(pt_101980, undefined, t240763->a, uint32_t(t240763->n)); keep(t240763); t240763r; }), ({ const Value t240764 = C7_101977; ({ const Value t240765[] = {Value(function(w17216, "", 1, {Value(k_102002)}, 2))}; invoke(t240764, NM(16), SITE(151605), t240765, uint32_t(1)); }); }), Value(0.0), ({ Arr* t240766 = array(1); spread(t240766, a2_101998); const Value t240766r = call(W9_101981, undefined, t240766->a, uint32_t(t240766->n)); keep(t240766); t240766r; }), ({ Arr* t240767 = array(1); spread(t240767, b_101999); const Value t240767r = call(W9_101981, undefined, t240767->a, uint32_t(t240767->n)); keep(t240767); t240767r; }), ({ Arr* t240768 = array(1); spread(t240768, d_102000); const Value t240768r = call(W9_101981, undefined, t240768->a, uint32_t(t240768->n)); keep(t240768); t240768r; }), ({ Arr* t240769 = array(1); spread(t240769, e_102001); const Value t240769r = call(W9_101981, undefined, t240769->a, uint32_t(t240769->n)); keep(t240769); t240769r; })}; invoke(t240758, NM(1749), SITE(151606), t240759, uint32_t(10)); }); });
}
// function 143088
Value w17245(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102246 = c[0]; 
return ({ const Value t241120 = self; ({ const Value t241121[] = {k_102246, Value(G.DEEP4_4681), Value(40.0), G.WIDED_4695, Value(false)}; invoke(t241120, NM(3516), SITE(151903), t241121, uint32_t(5)); }); });
}
// end 145698
Value w17444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4779 = ({ Value t243038 = get(self, NM(152), SITE(153733)); f17445(t243038, G.spare2_4779); }));
(void)(G.spare22_4780 = ({ Value t243039 = get(self, NM(145), SITE(153734)); f17445(t243039, G.spare22_4780); }));
(void)({ const Value t243041 = ({ const Value t243040 = null; set(self, NM(145), t243040, SITE(153735)); t243040; }); set(self, NM(152), t243041, SITE(153736)); t243041; });
(void)({ const Value t243042[] = {G.tired_4782}; call(global(NM(1327), SITE(153737)), undefined, t243042, uint32_t(1)); });
(void)(G.tired_4782 = ({ const Value t243043[] = {Value(function(w17446, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(223), SITE(153738)), undefined, t243043, uint32_t(2)); }));
return undefined;
}
// run9 146150
Value w17496(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_103221 = c.fn->held_()[0]; const Value s2_103208 = c.fn->held_()[1]; const Value T6_103212 = c.fn->held_()[2]; const Value side8_103220 = c.fn->held_()[3]; const Value w_103205 = c.fn->held_()[4]; const Value E2_103213 = c.fn->held_()[5]; const Value hall5_103217 = c.fn->held_()[6];  Value S44_103225 = c[0]; Value z_103226 = c[1]; Value H7_103227 = c[2]; Value X_103228 = c[3]; Value d_103229 = c[4]; Value j_103230 = c[5]; Value off3_103231 = c[6]; Value a0_103232 = c[7]; Value b0_103233 = c[8]; 
{ double e_103234 = 0.0;
for (; ({ double t243645 = e_103234; less(Value(t243645), get(S44_103225, NM(126), SITE(154272)), 0); }); (e_103234 = (e_103234 + 1.0))) {
{
double C7_103235 = (num(X_103228) - ({ double t243646 = (num(d_103229) * e_103234); (t243646 * num(get(S44_103225, NM(380), SITE(154273)))); })); double x02_103236 = (C7_103235 - (num(get(S44_103225, NM(85), SITE(154274))) / 2.0)); double x12_103237 = (C7_103235 + (num(get(S44_103225, NM(85), SITE(154275))) / 2.0));
if ((less(Value(x02_103236), a0_103232, 0) || less(Value(x12_103237), b0_103233, 1))) {
continue;
}
Value f3_103238 = ({ const Value t243647 = Q6_103221; ({ const Value t243648[] = {Value((less(d_103229, Value(0.0), 1) ? x12_103237 : x02_103236))}; invoke(t243647, NM(103), SITE(154276), t243648, uint32_t(1)); }); }); Value r4_103239 = ({ const Value t243649 = Q6_103221; ({ const Value t243650[] = {Value((less(d_103229, Value(0.0), 1) ? x02_103236 : x12_103237))}; invoke(t243649, NM(103), SITE(154277), t243650, uint32_t(1)); }); });
if (((Jmax(num(f3_103238), num(r4_103239)) < (num(s2_103208) - 30.0)) || less(Value(Jmin(num(f3_103238), num(r4_103239))), add(s2_103208, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t243651 = self; ({ const Value t243652[] = {S44_103225, f17497(f3_103238, T6_103212, side8_103220, z_103226, w_103205, off3_103231, E2_103213, H7_103227), f17497(r4_103239, T6_103212, side8_103220, z_103226, w_103205, off3_103231, E2_103213, H7_103227), Value(e_103234), j_103230, Value((truthy(hall5_103217) ? 8.0 : 0.0))}; invoke(t243651, NM(2931), SITE(154278), t243652, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 147813
Value w17601(const Call& c) { (void)c;   const Value st6_103969 = c.fn->held_()[0]; const Value o_103960 = c.fn->held_()[1]; const Value t_103949 = c.fn->held_()[2]; const Value aside7_103966 = c.fn->held_()[3]; const Value own__103968 = c.fn->held_()[4]; const bool past_103962 = truthy(c.fn->held_()[5]); const Value tail4_103951 = c.fn->held_()[6]; const Value l_103950 = c.fn->held_()[7]; const Value s2_103946 = c.fn->held_()[8]; const Value bad_103967 = c.fn->held_()[9];  Value p_103971 = c[0]; Value n3_103972 = c[1]; 
Value q2_103973 = ({ const Value t245647 = element(st6_103969, n3_103972); truthy(t245647) ? t245647 : element(st6_103969, 0.0); }); Value X_103974 = ({ Value t245649 = get(q2_103973, NM(477), SITE(155932)); add(t245649, Value(({ Value t245648 = get(o_103960, NM(370), SITE(155933)); (num(t245648) * num((truthy(get(o_103960, NM(1510), SITE(155935))) ? Value(0.0) : get(p_103971, NM(58), SITE(155934))))); }))); }); Value at19_103975 = ({ const Value t245650 = t_103949; ({ const Value t245651[] = {X_103974, Value(object())}; invoke(t245650, NM(81), SITE(155936), t245651, uint32_t(2)); }); }); Value lat2_103976 = add(aside7_103966, Value((truthy(n3_103972) ? ({ Value t245652 = get(own__103968, NM(394), SITE(155937)); (num(t245652) * num(get(o_103960, NM(370), SITE(155938)))); }) : 0.0)));
(void)({ const Value t245653 = (past_103962 ? tail4_103951 : l_103950); ({ const Value t245654[] = {made(SHAPE(2407), {o_103960, p_103971, n3_103972, Value((num(X_103974) - num(s2_103946))), ({ Value t245655 = get(at19_103975, NM(7), SITE(155939)); add(t245655, Value((std::cos(num(get(at19_103975, NM(60), SITE(155940)))) * num(lat2_103976)))); }), ({ Value t245657 = get(q2_103973, NM(140), SITE(155941)); add(t245657, Value(({ double t245656 = (num(X_103974) - num(get(q2_103973, NM(477), SITE(155942)))); (t245656 * std::tan(num(get(q2_103973, NM(60), SITE(155943))))); }))); }), ({ Value t245658 = get(at19_103975, NM(493), SITE(155944)); add(t245658, Value((std::sin(num(get(at19_103975, NM(60), SITE(155945)))) * num(lat2_103976)))); }), ({ Value t245665 = ({ Value t245660 = ({ Value t245659 = get(at19_103975, NM(60), SITE(155946)); add(t245659, Value((less(get(o_103960, NM(370), SITE(155947)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t245660, (truthy(n3_103972) ? get(own__103968, NM(848), SITE(155948)) : get(own__103968, NM(847), SITE(155949)))); }); add(t245665, ({ const Value t245664 = ({ Value t245662; t245662 = ({ const Value t245663 = bad_103967; if (t245663.none()) goto L245661; get(t245663, NM(847), SITE(155950)); }); L245661: t245662; }); truthy(t245664) ? t245664 : Value(0.0); })); }), ({ Value t245672 = ({ double t245667 = ({ Value t245666 = get(q2_103973, NM(60), SITE(155951)); (num(t245666) * num(get(o_103960, NM(370), SITE(155952)))); }); add(Value(t245667), (truthy(n3_103972) ? Value(0.0) : get(own__103968, NM(849), SITE(155953)))); }); add(t245672, ({ const Value t245671 = ({ Value t245669; t245669 = ({ const Value t245670 = bad_103967; if (t245670.none()) goto L245668; get(t245670, NM(380), SITE(155954)); }); L245668: t245669; }); truthy(t245671) ? t245671 : Value(0.0); })); }), ({ double t245678 = ({ Value t245673 = get(own__103968, NM(374), SITE(155955)); (num(t245673) * (truthy(n3_103972) ? 0.6 : 1.0)); }); add(Value(t245678), ({ const Value t245677 = ({ Value t245675; t245675 = ({ const Value t245676 = bad_103967; if (t245676.none()) goto L245674; get(t245676, NM(374), SITE(155956)); }); L245674: t245675; }); truthy(t245677) ? t245677 : Value(0.0); })); })})}; invoke(t245653, NM(2), SITE(155957), t245654, uint32_t(1)); }); });
if (truthy(bad_103967)) {
{
Value e_103977 = ({ const Value t245679 = (past_103962 ? tail4_103951 : l_103950); ({ const Value t245680[] = {Value((-1.0))}; invoke(t245679, NM(81), SITE(155958), t245680, uint32_t(1)); }); });
(void)({ const Value t245681 = e_103977; const Value t245683 = get(t245681, NM(8), SITE(155959)); const Value t245684 = add(t245683, get(bad_103967, NM(145), SITE(155960))); set(t245681, NM(8), t245684, SITE(155961)); t245684; });
(void)({ const Value t245687 = ({ const Value t245685 = get(o_103960, NM(1563), SITE(155962)); ({ const Value t245686[] = {p_103971}; invoke(t245685, NM(3614), SITE(155963), t245686, uint32_t(1)); }); }); set(e_103977, NM(3383), t245687, SITE(155964)); t245687; });
}
}
return undefined;
}
// beam 147878
Value w17612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_104029 = c[0]; Value A3_104030 = c[1]; Value K2_104031 = c[2]; Value L5_104032 = c[3]; 
return (truthy(({ const Value t245761 = ({ const Value t245760[] = {o_104029}; call(G.unlit_4896, undefined, t245760, uint32_t(1)); }); truthy(t245761) ? t245761 : Value((less(get(o_104029, NM(174), SITE(156056)), Value(2.0), 1) && !truthy(get(o_104029, NM(1135), SITE(156057))))); })) ? Value(0.0) : ({ const Value t245758[] = {L5_104032, ({ const Value t245759[] = {get(get(A3_104030, NM(4), SITE(156052)), NM(492), SITE(156053)), Value(991.0), Value(double(i32(num(get(o_104029, NM(80), SITE(156054)))) | i32(0.0)))}; call(G.hash_268, undefined, t245759, uint32_t(3)); }), get(K2_104031, NM(1320), SITE(156055))}; call(G.driver2_2594, undefined, t245758, uint32_t(3)); }));
}
// at19 148248
double f17647(Value v_104275, Value R6_104267) { 
return (num(get(R6_104267, NM(103), SITE(156498))) - num(v_104275));
}
// gl2 148616
Value w17660(const Call& c) { (void)c;     Value A3_104328 = c[0]; 
return ((less(({ Value t246365; t246365 = ({ const Value t246366 = get(get(A3_104328, NM(522), SITE(156550)), NM(3577), SITE(156551)); if (t246366.none()) goto L246364; get(t246366, NM(3574), SITE(156552)); }); L246364: t246365; }), Value(0.02), 1) && ({ Value t246367 = get(get(get(A3_104328, NM(522), SITE(156553)), NM(3577), SITE(156554)), NM(3573), SITE(156555)); !equal(t246367, get(get(get(A3_104328, NM(522), SITE(156556)), NM(3577), SITE(156557)), NM(66), SITE(156558))); })) ? get(get(get(A3_104328, NM(522), SITE(156547)), NM(3577), SITE(156548)), NM(3573), SITE(156549)) : null);
}
// under_ 149480
Value w17755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104868 = c[0]; Value K2_104869 = c[1]; Value x_104870 = c[2]; Value z_104871 = c[3]; 
Value d_104872 = ({ const Value t248092 = self; Value t248091 = get(t248092, NM(2423), SITE(158127)); if (!truthy(t248091)) { t248091 = ({ Arr* t248093 = array(2); spread(t248093, G.LAMPS_347); t248093->push(Value(0.0)); Value{t248093}; }); set(t248092, NM(2423), t248091, SITE(158128)); } t248091; }); Value t_104873 = ({ const Value t248096 = get(self, NM(606), SITE(158129)); !truthy(t248096) ? t248096 : get(({ const Value t248094 = get(self, NM(4), SITE(158130)); ({ const Value t248095[] = {s2_104868}; invoke(t248094, NM(480), SITE(158131), t248095, uint32_t(1)); }); }), NM(176), SITE(158132)); }); Value m3_104874 = ({ const Value t248098 = t_104873; !truthy(t248098) ? t248098 : ({ const Value t248097[] = {self}; call(G.gl2_4946, undefined, t248097, uint32_t(1)); }); });
if (truthy(m3_104874)) {
{
{ double i_104878 = 0.0;
for (; (i_104878 < 3.0); (i_104878 = (i_104878 + 1.0))) {
(void)({ double t248105 = i_104878; ({ const Value t248104 = ({ const Value t248100[] = {({ Value t248103 = ({ Value t248102 = ({ Value t248101 = element(m3_104874, i_104878); add(t248101, element(m3_104874, (4.0 + i_104878))); }); add(t248102, element(m3_104874, (8.0 + i_104878))); }); add(t248103, element(m3_104874, (12.0 + i_104878))); })}; call(G.clamp4_264, undefined, t248100, uint32_t(1)); }); put(d_104872, Value(t248105), t248104); t248104; }); });
} }
(void)({ const double t248109 = ({ Value t248108 = ({ const Value t248106[] = {Value((num(s2_104868) - num(get(t_104873, NM(103), SITE(158133))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t248106, uint32_t(3)); }); (num(t248108) * (1.0 - num(({ const Value t248107[] = {Value((num(s2_104868) - num(get(t_104873, NM(101), SITE(158134))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t248107, uint32_t(3)); })))); }); put(d_104872, Value(3.0), Value(t248109)); t248109; });
}
} else {
{
{ double i_104879 = 0.0;
for (; (i_104879 < 3.0); (i_104879 = (i_104879 + 1.0))) {
(void)({ double t248113 = i_104879; ({ const Value t248112 = ({ Value t248111 = G.LAMPS_347; element(t248111, i_104879); }); put(d_104872, Value(t248113), t248112); t248112; }); });
} }
(void)({ const double t248114 = f60(get(self, NM(4), SITE(158135)), s2_104868); put(d_104872, Value(3.0), Value(t248114)); t248114; });
}
}
if (truthy(({ Value t248116; t248116 = ({ const Value t248117 = get(get(self, NM(4), SITE(158136)), NM(1902), SITE(158137)); if (t248117.none()) goto L248115; get(t248117, NM(565), SITE(158138)); }); L248115: t248116; }))) {
{
{ double i_104880 = 0.0;
for (; (i_104880 < 3.0); (i_104880 = (i_104880 + 1.0))) {
(void)({ double t248121 = i_104880; ({ const Value t248120 = ({ Value t248119 = G.LEVEL8_4944; element(t248119, i_104880); }); put(d_104872, Value(t248121), t248120); t248120; }); });
} }
(void)({ const double t248122 = 1.0; put(d_104872, Value(3.0), Value(t248122)); t248122; });
}
}
Value u_104875 = ({ const Value t248124 = self; Value t248123 = get(t248124, NM(882), SITE(158139)); if (!truthy(t248123)) { t248123 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t248124, NM(882), t248123, SITE(158140)); } t248123; }); double k_104876 = ((equal(x_104870, ({ 0.0; undefined; })) || less(element(d_104872, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t248128 = ({ const Value t248125[] = {({ const Value t248126 = self; ({ const Value t248127[] = {x_104870, z_104871}; invoke(t248126, NM(3669), SITE(158141), t248127, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_267, undefined, t248125, uint32_t(3)); }); (num(t248128) * (1.0 - num(element(d_104872, 3.0)))); })); Value q2_104877 = ((k_104876 > 0.01) ? ({ const Value t248129 = get(K2_104869, NM(207), SITE(158142)); ({ const Value t248130[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t248129, NM(193), SITE(158143), t248130, uint32_t(1)); }); }) : null);
{ double i_104881 = 0.0;
for (; (i_104881 < 3.0); (i_104881 = (i_104881 + 1.0))) {
(void)({ double t248135 = i_104881; ({ const double t248134 = (truthy(q2_104877) ? (k_104876 * ({ double t248133 = ((num(element(q2_104877, i_104881)) / 255.0) * 0.78); Jmax(t248133, num(({ Value t248132 = G.CEILING_4958; element(t248132, i_104881); }))); })) : 0.0); put(u_104875, Value(t248135), Value(t248134)); t248134; }); });
} }
return element(d_104872, 3.0);
}
// of4 149556
Value f17764(Value q2_104943, Value e_104927) { Globals& G = *now_; 
Value f3_104944 = f17761(q2_104943); Value M7_104945 = ({ const Value t248305[] = {get(q2_104943, NM(60), SITE(158328)), get(q2_104943, NM(380), SITE(158329)), get(q2_104943, NM(374), SITE(158330))}; call(G.turnOf3_4755, undefined, t248305, uint32_t(3)); });
return listed({listed({Value(({ double t248310 = ({ double t248309 = ({ Value t248307 = get(q2_104943, NM(7), SITE(158331)); (num(t248307) - ({ Value t248306 = element(M7_104945, 8.0); (num(t248306) * num(get(f3_104944, NM(493), SITE(158332)))); })); }); (t248309 + ({ Value t248308 = element(M7_104945, 4.0); (num(t248308) * num(get(f3_104944, NM(8), SITE(158333)))); })); }); (t248310 - num(element(e_104927, 0.0))); })), Value(({ double t248315 = ({ double t248314 = ({ Value t248312 = get(q2_104943, NM(8), SITE(158334)); (num(t248312) - ({ Value t248311 = element(M7_104945, 9.0); (num(t248311) * num(get(f3_104944, NM(493), SITE(158335)))); })); }); (t248314 + ({ Value t248313 = element(M7_104945, 5.0); (num(t248313) * num(get(f3_104944, NM(8), SITE(158336)))); })); }); (t248315 - num(element(e_104927, 1.0))); })), Value(({ double t248320 = ({ double t248319 = ({ Value t248317 = get(q2_104943, NM(493), SITE(158337)); (num(t248317) - ({ Value t248316 = element(M7_104945, 10.0); (num(t248316) * num(get(f3_104944, NM(493), SITE(158338)))); })); }); (t248319 + ({ Value t248318 = element(M7_104945, 6.0); (num(t248318) * num(get(f3_104944, NM(8), SITE(158339)))); })); }); (t248320 - num(element(e_104927, 2.0))); })), get(f3_104944, NM(7), SITE(158340))}), listed({Value(std::sin(num(get(q2_104943, NM(60), SITE(158341))))), Value((-num(element(M7_104945, 9.0)))), Value((-std::cos(num(get(q2_104943, NM(60), SITE(158342))))))})});
}
// still 150268
Value w17842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(126), SITE(159309))) && !truthy(({ Value t249348; t249348 = ({ const Value t249350 = ({ const Value t249349 = get(self, NM(806), SITE(159310)); if (t249349.none()) goto L249347; get(t249349, NM(2639), SITE(159311)); }); if (t249350.none()) goto L249347; get(t249350, NM(1127), SITE(159312)); }); L249347: t249348; }))));
}
// function 151211
Value w17898(const Call& c) { (void)c;   const double belt2_105855 = num(c.fn->held_()[0]);  Value p_105860 = c[0]; 
return Value(less(element(p_105860, 1.0), Value(belt2_105855), 0));
}
// hole 153292
Value w18032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106701 = c[0]; Value ox_106702 = c[1]; Value y_106703 = c[2]; Value k_106704 = c[3]; 
Value q2_106705 = get(self, NM(1067), SITE(162209));
for (Walk t252961(get(q2_106705, NM(117), SITE(162210))); t252961.next();) { Value p_106706 = t252961.now();
(void)({ const Value t252962 = x_106701; ({ const Value t252963[] = {add(ox_106702, Value((num(element(p_106706, 0.0)) * num(k_106704)))), Value((num(y_106703) - (num(element(p_106706, 1.0)) * num(k_106704))))}; invoke(t252962, NM(276), SITE(162211), t252963, uint32_t(2)); }); });
}
{ Value i_106707 = lengthOf(get(q2_106705, NM(61), SITE(162212)), SITE(162213));
for (; truthy(({ const double t252965 = num(i_106707); i_106707 = Value((t252965 - 1.0)); t252965; })); ) {
(void)({ const Value t252966 = x_106701; ({ const Value t252967[] = {add(ox_106702, Value((num(element(({ Value t252968 = get(q2_106705, NM(61), SITE(162214)); element(t252968, i_106707); }), 0.0)) * num(k_106704)))), Value((num(y_106703) - (num(element(({ Value t252969 = get(q2_106705, NM(61), SITE(162215)); element(t252969, i_106707); }), 1.0)) * num(k_106704))))}; invoke(t252966, NM(276), SITE(162216), t252967, uint32_t(2)); }); });
} }
(void)({ const Value t252970 = x_106701; invoke(t252970, NM(277), SITE(162217), nullptr, uint32_t(0)); });
return undefined;
}
// inPlay 155636
Value w18210(const Call& c) { (void)c;     Value cars6_107896 = c[0]; 
return ({ const Value t256518 = ({ Arr* t256517 = array(1); spread(t256517, cars6_107896); Value{t256517}; }); ({ const Value t256519[] = {Value(function(w18211, "", 1, {}, 2))}; invoke(t256518, NM(70), SITE(165596), t256519, uint32_t(1)); }); });
}
// function 155978
Value w18276(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_108010 = c.fn->held_()[0]; const Value i_108008 = c.fn->held_()[1];  Value g_108022 = c[0]; 
return ({ Value t256964 = (truthy(get(g_108022, NM(255), SITE(166029))) ? glue({TX(14213), get(g_108022, NM(255), SITE(166028)), TX(14214)}) : TX(2)); add(t256964, ({ const Value t256962 = ({ const Value t256960 = get(g_108022, NM(1508), SITE(166030)); ({ const Value t256961[] = {Value(function(w18277, "", 1, {best2_108010, i_108008, self}, 2))}; invoke(t256960, NM(16), SITE(166031), t256961, uint32_t(1)); }); }); ({ const Value t256963[] = {TX(2)}; invoke(t256962, NM(17), SITE(166032), t256963, uint32_t(1)); }); })); });
}
// skillOf 157380
Value w18395(const Call& c) { Globals& G = *now_; (void)c;     Value level2_108443 = c[0]; Value metres_108444 = c[1]; Value i_108445 = c[2]; 
Value S44_108446 = element(G.SKILL_5254, level2_108443); Value L5_108447 = element(G.LONG10_5255, level2_108443); Value k_108448 = ({ const Value t258251[] = {metres_108444, i_108445}; call(G.longer2_5256, undefined, t258251, uint32_t(2)); });
return ({ Obj* t258252 = object(4); copyInto(t258252, S44_108446); t258252->put(NM(183), ({ Value t258253 = get(S44_108446, NM(183), SITE(167207)); add(t258253, Value((num(k_108448) * num(get(L5_108447, NM(183), SITE(167208)))))); })); t258252->put(NM(392), ({ Value t258254 = get(S44_108446, NM(392), SITE(167209)); add(t258254, Value((num(k_108448) * num(get(L5_108447, NM(392), SITE(167210)))))); })); t258252->put(NM(191), Value(Jmin(1.0, num(({ Value t258255 = get(S44_108446, NM(191), SITE(167211)); add(t258255, Value((num(k_108448) * num(get(L5_108447, NM(191), SITE(167212)))))); }))))); Value{t258252}; });
}
// function 157883
Value w18426(const Call& c) { (void)c;   const Value id_108716 = c.fn->held_()[0];  Value q2_108720 = c[0]; 
return Value(equal(get(q2_108720, NM(80), SITE(167798)), id_108716));
}
// function 159976
Value w18964(const Call& c) { (void)c;     Value e_109640 = c[0]; 
return Value(({ double t263498 = ({ Value t263495 = ({ Value t263492 = get(e_109640, NM(607), SITE(171395)); add(t263492, Value((0.6 * num(get(e_109640, NM(426), SITE(171396)))))); }); (num(t263495) * num(({ const Value t263493 = e_109640; ({ const Value t263494[] = {TX(2100)}; invoke(t263493, NM(81), SITE(171397), t263494, uint32_t(1)); }); }))); }); (t263498 * num(add(Value(0.4), ({ const Value t263496 = e_109640; ({ const Value t263497[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t263496, NM(678), SITE(171398), t263497, uint32_t(3)); }); })))); }));
}
// function 160843
Value w19085(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_110057 = c.fn->held_()[0]; const Value what_110051 = c.fn->held_()[1];  Value k2_110063 = c[0]; 
return Value((less(lengthOf(all6_110057, SITE(172916)), Value(2.0), 0) || !equal(k2_110063, ({ Value t265158; t265158 = ({ const Value t265159 = get(self, NM(2116), SITE(172917)); if (t265159.none()) goto L265157; element(t265159, what_110051); }); L265157: t265158; }))));
}
// build 161923
Value w19194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110518 = c[0]; 
(void)({ const Value t266717 = c2_110518; set(self, NM(2205), t266717, SITE(174446)); t266717; });

(void)({ const Value t266718 = f19195(Value(1.0), c2_110518); set(self, NM(664), t266718, SITE(174447)); t266718; });
(void)({ const double t266719 = 1.0; set(get(self, NM(664), SITE(174448)), NM(4151), Value(t266719), SITE(174449)); t266719; });
(void)({ const Value t266720 = TX(14542); set(get(self, NM(664), SITE(174450)), NM(4152), t266720, SITE(174451)); t266720; });
Value w_110522 = ({ const Value t266721 = c2_110518; invoke(t266721, NM(4129), SITE(174452), nullptr, uint32_t(0)); }); Value l_110523 = ({ const Value t266722[] = {Value(513.0)}; construct(global(NM(205), SITE(174453)), t266722, uint32_t(1)); });
{ double i_110536 = 0.0;
for (; (i_110536 < 513.0); (i_110536 = (i_110536 + 1.0))) {
{
double x_110537 = ((i_110536 / 256.0) - 1.0);
(void)({ const double t266724 = (std::tanh((1.5 * (x_110537 + ((0.1 * x_110537) * x_110537)))) / 1.5); put(l_110523, Value(i_110536), Value(t266724)); t266724; });
}
} }
(void)({ const Value t266725 = l_110523; set(w_110522, NM(747), t266725, SITE(174454)); t266725; });
Value n3_110524 = get(self, NM(664), SITE(174455));
for (Walk t266726(listed({f19196(TX(14431), Value(260.0), MISSING, MISSING, c2_110518), f19196(TX(14431), Value(220.0), MISSING, MISSING, c2_110518), w_110522, f19196(TX(14538), Value(1500.0), 0.8, 4.0, c2_110518), f19196(TX(14430), Value(4600.0), MISSING, MISSING, c2_110518), f19196(TX(14430), Value(5600.0), MISSING, MISSING, c2_110518)})); t266726.next();) { Value f3_110538 = t266726.now();
{
(void)({ const Value t266727 = n3_110524; ({ const Value t266728[] = {f3_110538}; invoke(t266727, NM(4036), SITE(174456), t266728, uint32_t(1)); }); });
(void)(n3_110524 = f3_110538);
}
}
(void)({ const Value t266729 = f19195(Value(0.0), c2_110518); set(self, NM(143), t266729, SITE(174457)); t266729; });
Value lev_110525 = f19195(({ const Value t266730[] = {Value(G.LEVEL10_5376)}; call(G.db3_5379, undefined, t266730, uint32_t(1)); }), c2_110518);
(void)({ const Value t266732 = f19196(TX(14430), element(({ Value t266731 = G.PLACE3_5377; element(t266731, get(self, NM(956), SITE(174458))); }), 1.0), MISSING, MISSING, c2_110518); set(self, NM(621), t266732, SITE(174459)); t266732; });
(void)({ const Value t266733 = lev_110525; ({ const Value t266734[] = {get(self, NM(621), SITE(174460))}; invoke(t266733, NM(4036), SITE(174461), t266734, uint32_t(1)); }); });
(void)({ const Value t266735 = get(self, NM(621), SITE(174462)); ({ const Value t266736[] = {get(self, NM(143), SITE(174463))}; invoke(t266735, NM(4036), SITE(174464), t266736, uint32_t(1)); }); });
(void)({ const Value t266737 = get(self, NM(143), SITE(174465)); ({ const Value t266738[] = {get(c2_110518, NM(4034), SITE(174466))}; invoke(t266737, NM(4036), SITE(174467), t266738, uint32_t(1)); }); });
(void)({ const Value t266739 = f19197(n3_110524, Value((-0.45)), c2_110518); ({ const Value t266740[] = {lev_110525}; invoke(t266739, NM(4036), SITE(174468), t266740, uint32_t(1)); }); });
for (Walk t266741(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t266741.next();) { const Value t266742 = listOf(t266741.now()); Value s2_110539 = element(t266742, 0.0); Value g_110540 = element(t266742, 1.0); Value p_110541 = element(t266742, 2.0);
{
Value d_110542 = ({ const Value t266743 = c2_110518; ({ const Value t266744[] = {Value(0.2)}; invoke(t266743, NM(4041), SITE(174469), t266744, uint32_t(1)); }); }); Value f3_110543 = f19196(TX(14430), Value(2800.0), MISSING, MISSING, c2_110518); Value e_110544 = f19195(g_110540, c2_110518);
(void)({ const Value t266745 = s2_110539; set(get(d_110542, NM(4042), SITE(174470)), NM(114), t266745, SITE(174471)); t266745; });
(void)({ const Value t266746 = n3_110524; ({ const Value t266747[] = {d_110542}; invoke(t266746, NM(4036), SITE(174472), t266747, uint32_t(1)); }); });
(void)({ const Value t266748 = d_110542; ({ const Value t266749[] = {f3_110543}; invoke(t266748, NM(4036), SITE(174473), t266749, uint32_t(1)); }); });
(void)({ const Value t266750 = f3_110543; ({ const Value t266751[] = {e_110544}; invoke(t266750, NM(4036), SITE(174474), t266751, uint32_t(1)); }); });
(void)({ const Value t266752 = f19197(e_110544, p_110541, c2_110518); ({ const Value t266753[] = {lev_110525}; invoke(t266752, NM(4036), SITE(174475), t266753, uint32_t(1)); }); });
}
}
(void)({ const Value t266754 = self; ({ const Value t266755[] = {Value(0.01)}; invoke(t266754, NM(639), SITE(174476), t266755, uint32_t(1)); }); });
return undefined;
}
// function 162096
Value w19221(const Call& c) { (void)c;   const Value H7_110591 = c.fn->held_()[0];  Value a2_110601 = c[0]; Value b_110602 = c[1]; 
return Value(({ Value t266962 = element(H7_110591, get(a2_110601, NM(80), SITE(174670))); (num(t266962) - num(element(H7_110591, get(b_110602, NM(80), SITE(174671))))); }));
}
// clamp26 162395
Value w19312(const Call& c) { (void)c;     Value x_110843 = c[0]; Value t267626 = c[1]; if (t267626.undef()) t267626 = Value(0.0); Value a2_110844 = t267626; Value t267627 = c[2]; if (t267627.undef()) t267627 = Value(1.0); Value b_110845 = t267627; 
return (less(x_110843, a2_110844, 0) ? a2_110844 : (less(x_110843, b_110845, 1) ? b_110845 : x_110843));
}
// function 163605
Value w19383(const Call& c) { (void)c;   const Value h4_111323 = c.fn->held_()[0];  Value i_111324 = c[0]; 
return ({ const Value t269160[] = {({ const Value t269161 = h4_111323; ({ const Value t269162[] = {i_111324, add(i_111324, Value(2.0))}; invoke(t269161, NM(74), SITE(176441), t269162, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(176440)), undefined, t269160, uint32_t(2)); });
}
// Y 164279
Value f19480(Value o_111852, Value at19_111841, Value y02_111831, Value y12_111832) { Globals& G = *now_; 
return (less(o_111852, Value((-3.7)), 0) ? ({ const Value t270476[] = {({ Value t270478 = element(at19_111841, 0.0); add(t270478, Value((({ Value t270477 = add(o_111852, Value(3.7)); (num(t270477) * (num(element(at19_111841, 0.0)) - num(y02_111831))); }) / 3.25))); }), y02_111831, y12_111832}; call(G.clamp4_264, undefined, t270476, uint32_t(3)); }) : ({ const Value t270479[] = {({ Value t270481 = element(at19_111841, 1.0); add(t270481, Value(((num(o_111852) * ({ Value t270480 = element(at19_111841, 1.0); (num(t270480) - num(element(at19_111841, 0.0))); })) / 3.7))); }), y02_111831, y12_111832}; call(G.clamp4_264, undefined, t270479, uint32_t(3)); }));
}
// word 164492
Value w19508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_112002 = get(self, NM(501), SITE(177733));
if (truthy(({ const bool t270699 = !truthy(h4_112002); t270699 ? Value(t270699) : get(self, NM(628), SITE(177734)); }))) {
return null;
}
return (less(get(h4_112002, NM(1385), SITE(177740)), Value(0.15), 1) ? TX(14627) : (less(get(h4_112002, NM(3172), SITE(177739)), Value(0.1), 1) ? TX(14628) : (less(get(h4_112002, NM(754), SITE(177738)), Value(0.3), 1) ? TX(14629) : (less(get(h4_112002, NM(1278), SITE(177737)), Value(0.1), 1) ? TX(14630) : (less(get(h4_112002, NM(1368), SITE(177736)), Value(0.02), 1) ? TX(12036) : (less(get(h4_112002, NM(578), SITE(177735)), Value((-4.0)), 0) ? TX(14631) : TX(14632)))))));
}
// step 165507
Value w19584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271587 = c[0]; needObject(t271587); Value v_112314 = get(t271587, NM(296), SITE(178661)); Value dt_112315 = get(t271587, NM(2637), SITE(178662)); Value red_112316 = get(t271587, NM(24), SITE(178663)); Value t271588 = get(t271587, NM(2026), SITE(178664)); if (t271588.undef()) t271588 = Value(0.0); Value gas_112317 = t271588; Value t271589 = get(t271587, NM(191), SITE(178665)); if (t271589.undef()) t271589 = Value(0.0); Value foot8_112318 = t271589; Value t271590 = get(t271587, NM(2610), SITE(178666)); if (t271590.undef()) t271590 = Value(0.0); Value cruise_112319 = t271590; Value t271591 = get(t271587, NM(476), SITE(178667)); if (t271591.undef()) t271591 = Value(0.0); Value box11_112320 = t271591; Value t271592 = get(t271587, NM(38), SITE(178668)); if (t271592.undef()) t271592 = Value(1.0); Value gear_112321 = t271592; Value t271593 = get(t271587, NM(0), SITE(178669)); if (t271593.undef()) t271593 = Value(2000.0); Value rpm_112322 = t271593; Value t271594 = get(t271587, NM(2024), SITE(178670)); if (t271594.undef()) t271594 = Value(800.0); Value idle5_112323 = t271594; Value t271595 = get(t271587, NM(2005), SITE(178671)); if (t271595.undef()) t271595 = Value(6000.0); Value redline_112324 = t271595; Value t271596 = get(t271587, NM(2596), SITE(178672)); if (t271596.undef()) t271596 = Value(0.0); Value shifting_112325 = t271596; 
if (!less(dt_112315, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(178674))) ? get(self, NM(143), SITE(178673)) : null);
}
(void)({ const Value t271597 = self; const Value t271599 = get(t271597, NM(1069), SITE(178675)); const Value t271600 = add(t271599, dt_112315); set(t271597, NM(1069), t271600, SITE(178676)); t271600; });
(void)({ const Value t271601 = self; const Value t271603 = get(t271601, NM(174), SITE(178677)); const Value t271604 = add(t271603, dt_112315); set(t271601, NM(174), t271604, SITE(178678)); t271604; });
if (equal(get(self, NM(1305), SITE(178679)), null)) {
(void)({ const Value t271605 = v_112314; set(self, NM(1305), t271605, SITE(178680)); t271605; });
}
if (less(get(self, NM(1069), SITE(178681)), Value(0.2), 1)) {
{
(void)({ const Value t271606 = self; const Value t271608 = get(t271606, NM(2664), SITE(178682)); const Value t271609 = add(t271608, Value((({ Value t271612 = ({ const Value t271610[] = {Value(({ double t271611 = (num(get(self, NM(1305), SITE(178683))) - num(v_112314)); (t271611 / num(get(self, NM(1069), SITE(178684)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp29_5479, undefined, t271610, uint32_t(3)); }); (num(t271612) - num(get(self, NM(2664), SITE(178685)))); }) * 0.6))); set(t271606, NM(2664), t271609, SITE(178686)); t271609; });
(void)({ const Value t271613 = v_112314; set(self, NM(1305), t271613, SITE(178687)); t271613; });
(void)({ const double t271614 = 0.0; set(self, NM(1069), Value(t271614), SITE(178688)); t271614; });
}
}
if (((((!truthy(red_112316) || less(gas_112317, Value(0.05), 1)) || less(cruise_112319, Value(0.0), 1)) || less(v_112314, Value((-0.2)), 0)) || (less(foot8_112318, Value(0.05), 1) && !truthy(get(self, NM(220), SITE(178689)))))) {
{
(void)({ const bool t271615 = false; set(self, NM(220), Value(t271615), SITE(178690)); t271615; });
(void)({ const double t271616 = 0.0; set(self, NM(129), Value(t271616), SITE(178691)); t271616; });
return null;
}
}
double dv3_112326 = Jmax(0.0, (num(v_112314) - num(get(red_112316, NM(296), SITE(178692))))); double need3_112327 = ((dv3_112326 * dv3_112326) / (2.0 * Jmax(0.4, num(get(red_112316, NM(550), SITE(178693))))));
if (!truthy(get(self, NM(220), SITE(178694)))) {
{
if (((((need3_112327 < 1.0) || (need3_112327 > 5.0)) || less(get(red_112316, NM(550), SITE(178695)), Value(1.0), 0)) || less(v_112314, Value(1.0), 0))) {
return null;
}
(void)({ const bool t271617 = true; set(self, NM(220), Value(t271617), SITE(178696)); t271617; });
(void)({ const double t271618 = 0.0; set(self, NM(129), Value(t271618), SITE(178697)); t271618; });
}
}
if (less(v_112314, Value(0.15), 0)) {
(void)({ const double t271619 = 0.35; set(self, NM(129), Value(t271619), SITE(178698)); t271619; });
} else {
{
double want_112329 = Jmin(4.5, ((less(get(red_112316, NM(550), SITE(178699)), Value(1.5), 0) && less(v_112314, Value(2.0), 0)) ? 1.6 : need3_112327));
(void)({ const Value t271623 = ({ const Value t271620[] = {({ Value t271622 = get(self, NM(129), SITE(178700)); add(t271622, Value((num(({ const Value t271621[] = {Value(((want_112329 - num(get(self, NM(2664), SITE(178701)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp29_5479, undefined, t271621, uint32_t(3)); })) * num(dt_112315)))); }), Value(0.0), Value(0.7)}; call(G.clamp29_5479, undefined, t271620, uint32_t(3)); }); set(self, NM(129), t271623, SITE(178702)); t271623; });
}
}
Value act5_112328 = Value(array());
if (truthy(({ const Value t271628 = ({ const Value t271626 = ({ const Value t271625 = ({ const Value t271624 = box11_112320; !truthy(t271624) ? t271624 : Value(less(gear_112321, Value(1.0), 1)); }); !truthy(t271625) ? t271625 : Value(!truthy(shifting_112325)); }); !truthy(t271626) ? t271626 : Value(less(get(self, NM(174), SITE(178703)), Value(0.45), 1)); }); !truthy(t271628) ? t271628 : Value(less(rpm_112322, Value(({ double t271627 = (num(idle5_112323) * 1.7); Jmax(t271627, (num(redline_112324) * 0.24)); })), 0)); }))) {
{
(void)({ const double t271629 = 0.0; set(self, NM(174), Value(t271629), SITE(178704)); t271629; });
(void)({ const Value t271630 = act5_112328; ({ const Value t271631[] = {TX(3002)}; invoke(t271630, NM(2), SITE(178705), t271631, uint32_t(1)); }); });
}
}
return ({ const Value t271632 = made(SHAPE(2701), {get(self, NM(129), SITE(178706)), Value(0.0), Value(true), act5_112328}); set(self, NM(143), t271632, SITE(178707)); t271632; });
}
// function 165791
Value w19605(const Call& c) { (void)c;      
return null;
}
// function 166076
Value w19634(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_112549 = c.fn->held_()[0];  Value st6_112550 = c[0]; 
Value r4_112551 = self; Value H7_112552 = get(get(self, NM(3845), SITE(179340)), NM(2529), SITE(179341));
if (truthy(({ Value t272286; t272286 = ({ const Value t272288 = ({ const Value t272287 = H7_112552; if (t272287.none()) goto L272285; get(t272287, NM(219), SITE(179342)); }); if (t272288.none()) goto L272285; get(t272288, NM(1558), SITE(179343)); }); L272285: t272286; }))) {
{
if ((std::fabs(({ Value t272289 = get(st6_112550, NM(103), SITE(179344)); (num(t272289) - num(get(T6_112549, NM(103), SITE(179345)))); })) > 400.0)) {
(void)({ const bool t272290 = true; set(r4_112551, NM(4190), Value(t272290), SITE(179346)); t272290; });
}
(void)({ const Value t272291 = get(self, NM(234), SITE(179347)); ({ const Value t272292[] = {H7_112552, st6_112550}; invoke(t272291, NM(681), SITE(179348), t272292, uint32_t(2)); }); });
(void)({ const Value t272293 = r4_112551; invoke(t272293, NM(716), SITE(179349), nullptr, uint32_t(0)); });
return T6_112549;
}
}
Value was_112553 = get(({ const Value t272294 = global(NM(50), SITE(179350)); ({ const Value t272295[] = {T6_112549}; invoke(t272294, NM(543), SITE(179351), t272295, uint32_t(1)); }); }), NM(681), SITE(179352));
if ((std::fabs(({ Value t272296 = get(st6_112550, NM(103), SITE(179353)); (num(t272296) - num(get(T6_112549, NM(103), SITE(179354)))); })) > 400.0)) {
(void)({ const bool t272297 = true; set(r4_112551, NM(4190), Value(t272297), SITE(179355)); t272297; });
}
(void)({ const Value t272298 = r4_112551; invoke(t272298, NM(716), SITE(179356), nullptr, uint32_t(0)); });
(void)({ const Value t272299 = was_112553; ({ const Value t272300[] = {T6_112549, st6_112550}; invoke(t272299, NM(516), SITE(179357), t272300, uint32_t(2)); }); });
if (!truthy(get(st6_112550, NM(442), SITE(179358)))) {
(void)({ const Value t272301 = r4_112551; invoke(t272301, NM(158), SITE(179359), nullptr, uint32_t(0)); });
}
return T6_112549;
}
// drop 166111
Value w19636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272319 = self; invoke(t272319, NM(1140), SITE(179385), nullptr, uint32_t(0)); });
(void)({ const Value t272320 = get(self, NM(2116), SITE(179386)); invoke(t272320, NM(1140), SITE(179387), nullptr, uint32_t(0)); });
for (Walk t272321(listed({Value(150.0), Value(151.0), Value(152.0), Value(154.0), Value(155.0)})); t272321.next();) { Value k_112555 = t272321.now();
(void)({ const Value t272322 = self; ({ const Value t272323[] = {k_112555, Value(0.0)}; invoke(t272322, NM(1173), SITE(179388), t272323, uint32_t(2)); }); });
}
(void)({ const Value t272324 = Value(object()); set(self, NM(2238), t272324, SITE(179389)); t272324; });
(void)({ const Value t272325 = self; invoke(t272325, NM(4191), SITE(179390), nullptr, uint32_t(0)); });
(void)({ const Value t272327 = ({ const Value t272326 = null; set(self, NM(653), t272326, SITE(179391)); t272326; }); set(self, NM(1574), t272327, SITE(179392)); t272327; });
(void)({ const Value t272328 = null; set(self, NM(1137), t272328, SITE(179393)); t272328; });
(void)({ const Value t272329 = null; set(self, NM(1305), t272329, SITE(179394)); t272329; });
return undefined;
}
// step 166238
Value w19645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112607 = c[0]; Value q2_112608 = c[1]; Value v_112609 = c[2]; 
Value tour2_112610 = get(self, NM(3845), SITE(179506)); Value w_112611 = get(tour2_112610, NM(500), SITE(179507)); Value s2_112612 = get(tour2_112610, NM(1911), SITE(179508)); Value T6_112613 = get(({ const Value t272436[] = {w_112611}; call(G.liveOf_2669, undefined, t272436, uint32_t(1)); }), NM(827), SITE(179509)); Value g_112614 = ({ const Value t272437 = get(tour2_112610, NM(3851), SITE(179510)); invoke(t272437, NM(4193), SITE(179511), nullptr, uint32_t(0)); }); Value W9_112615 = get(self, NM(150), SITE(179512)); Value me_112616 = get(self, NM(1062), SITE(179513));
(void)({ const Value t272438 = self; ({ const Value t272439[] = {t_112607}; invoke(t272438, NM(1960), SITE(179514), t272439, uint32_t(1)); }); });
if (truthy(({ Value t272441; t272441 = ({ const Value t272442 = get(tour2_112610, NM(2529), SITE(179515)); if (t272442.none()) goto L272440; get(t272442, NM(681), SITE(179516)); }); L272440: t272441; }))) {
(void)({ const bool t272443 = true; set(get(tour2_112610, NM(2529), SITE(179517)), NM(2598), Value(t272443), SITE(179518)); t272443; });
}
if (truthy(({ const Value t272445 = ({ const bool t272444 = !equal(get(self, NM(500), SITE(179519)), w_112611); t272444 ? Value(t272444) : get(self, NM(4190), SITE(179520)); }); truthy(t272445) ? t272445 : Value((std::fabs((num(s2_112612) - num(get(me_112616, NM(103), SITE(179521))))) > 400.0)); }))) {
{
(void)({ const Value t272446 = w_112611; set(self, NM(500), t272446, SITE(179522)); t272446; });
(void)({ const bool t272447 = false; set(self, NM(4190), Value(t272447), SITE(179523)); t272447; });
(void)({ const Value t272448 = W9_112615; ({ const Value t272449[] = {({ const Value t272454 = ({ Value t272451; t272451 = ({ const Value t272453 = ({ const Value t272452 = get(tour2_112610, NM(2529), SITE(179524)); if (t272452.none()) goto L272450; get(t272452, NM(1136), SITE(179525)); }); if (t272453.none()) goto L272450; get(t272453, NM(8), SITE(179526)); }); L272450: t272451; }); !t272454.none() ? t272454 : Value(0.0); })}; invoke(t272448, NM(1390), SITE(179527), t272449, uint32_t(1)); }); });
(void)({ const Value t272455 = get(self, NM(708), SITE(179528)); invoke(t272455, NM(1390), SITE(179529), nullptr, uint32_t(0)); });
(void)({ const Value t272457 = ({ const Value t272456 = null; set(self, NM(117), t272456, SITE(179530)); t272456; }); set(self, NM(61), t272457, SITE(179531)); t272457; });
}
}
(void)({ const Value t272458 = s2_112612; set(me_112616, NM(103), t272458, SITE(179532)); t272458; });
(void)({ const Value t272459 = v_112609; set(me_112616, NM(296), t272459, SITE(179533)); t272459; });
(void)({ const Value t272460 = self; ({ const Value t272461[] = {T6_112613}; invoke(t272460, NM(304), SITE(179534), t272461, uint32_t(1)); }); });
Value Q6_112617 = ({ const Value t272462 = self; invoke(t272462, NM(732), SITE(179535), nullptr, uint32_t(0)); }); double h4_112618 = (num(get(me_112616, NM(4), SITE(179536))) / 2.0); bool off3_112619 = less(({ Value t272464; t272464 = ({ const Value t272465 = get(tour2_112610, NM(1098), SITE(179537)); if (t272465.none()) goto L272463; get(t272465, NM(442), SITE(179538)); }); L272463: t272464; }), Value(0.3), 1);
Value X_112620 = ({ const Value t272469 = ({ Value t272467; t272467 = ({ const Value t272468 = get(tour2_112610, NM(2462), SITE(179539)); if (t272468.none()) goto L272466; get(t272468, NM(1286), SITE(179540)); }); L272466: t272467; }); truthy(t272469) ? t272469 : Value(object()); }); Value here3_112621 = ({ const Value t272475 = ({ Value t272471; t272471 = ({ const Value t272472 = w_112611; const Value t272473 = get(t272472, NM(93), SITE(179541)); if (t272473.none()) goto L272470; ({ const Value t272474[] = {s2_112612}; call(t272473, t272472, t272474, uint32_t(1)); }); }); L272470: t272471; }); truthy(t272475) ? t272475 : TX(2); }); Value soft9_112622 = ({ const Value t272483 = ({ Value t272477; t272477 = ({ const Value t272482 = ({ const Value t272480 = ({ const Value t272478 = global(NM(50), SITE(179542)); ({ const Value t272479[] = {G.SOFT7_5508}; invoke(t272478, NM(71), SITE(179543), t272479, uint32_t(1)); }); }); ({ const Value t272481[] = {Value(function(w19646, "", 1, {here3_112621}, 2))}; invoke(t272480, NM(208), SITE(179544), t272481, uint32_t(1)); }); }); if (t272482.none()) goto L272476; element(t272482, 1.0); }); L272476: t272477; }); !t272483.none() ? t272483 : Value(1.0); }); bool easy2_112623 = equal(get(g_112614, NM(702), SITE(179545)), Value(0.0)); double by3_112624 = (num(soft9_112622) * num(({ const Value t272484[] = {made(SHAPE(2714), {get(X_112620, NM(754), SITE(179546)), get(X_112620, NM(1385), SITE(179547)), get(X_112620, NM(3172), SITE(179548)), Value(easy2_112623)})}; call(G.ground5_5232, undefined, t272484, uint32_t(1)); }))); Value way4_112625 = (less(({ Value t272486; t272486 = ({ const Value t272487 = t_112607; if (t272487.none()) goto L272485; get(t272487, NM(474), SITE(179550)); }); L272485: t272486; }), Value(0.0), 1) ? get(t_112607, NM(474), SITE(179549)) : Value(by3_112624)); double own9_112626 = ({ Value t272493 = get(get(self, NM(273), SITE(179551)), NM(2019), SITE(179552)); (num(t272493) * num(({ const Value t272492 = ({ Value t272489; t272489 = ({ const Value t272491 = ({ const Value t272490 = get(tour2_112610, NM(2529), SITE(179553)); if (t272490.none()) goto L272488; get(t272490, NM(2070), SITE(179554)); }); if (t272491.none()) goto L272488; get(t272491, NM(183), SITE(179555)); }); L272488: t272489; }); truthy(t272492) ? t272492 : Value(1.0); }))); }); double mu_112627 = ({ const double t272494 = (own9_112626 * num(way4_112625)); set(self, NM(2019), Value(t272494), SITE(179556)); t272494; }); double firm2_112628 = (own9_112626 * Jmax(num(way4_112625), (0.85 * by3_112624))); Value R6_112629 = ({ const Value t272495 = self; ({ const Value t272496[] = {s2_112612, v_112609, Q6_112617, T6_112613, Value(h4_112618)}; invoke(t272495, NM(673), SITE(179557), t272496, uint32_t(5)); }); });
if (equal(get(self, NM(61), SITE(179558)), null)) {
(void)({ const Value t272497 = get(R6_112629, NM(621), SITE(179561)); const Value t272498 = listOf(t272497); ({ const Value t272499 = element(t272498, 0.0); set(self, NM(61), t272499, SITE(179559)); t272499; }); ({ const Value t272500 = element(t272498, 1.0); set(self, NM(117), t272500, SITE(179560)); t272500; }); t272497; });
} else {
{
double d_112646 = (2.6 * num(q2_112608));
(void)({ const double t272502 = ({ Value t272501 = add(get(self, NM(61), SITE(179562)), Value(d_112646)); Jmin(num(t272501), num(element(get(R6_112629, NM(621), SITE(179563)), 0.0))); }); set(self, NM(61), Value(t272502), SITE(179564)); t272502; });
(void)({ const double t272504 = ({ double t272503 = (num(get(self, NM(117), SITE(179565))) - d_112646); Jmax(t272503, num(element(get(R6_112629, NM(621), SITE(179566)), 1.0))); }); set(self, NM(117), Value(t272504), SITE(179567)); t272504; });
}
}
if (less(q2_112608, Value(0.0), 1)) {
{
Value a2_112647 = (equal(get(self, NM(1305), SITE(179569)), null) ? Value(0.0) : ({ const Value t272505[] = {Value(((num(v_112609) - num(get(self, NM(1305), SITE(179568)))) / num(q2_112608))), Value((-30.0)), Value(30.0)}; call(G.clamp31_5507, undefined, t272505, uint32_t(3)); }));
(void)({ const Value t272506 = self; const Value t272508 = get(t272506, NM(791), SITE(179570)); const Value t272509 = add(t272508, Value(({ double t272510 = (num(a2_112647) - num(get(self, NM(791), SITE(179571)))); (t272510 * (1.0 - std::exp(((-num(q2_112608)) / 0.12)))); }))); set(t272506, NM(791), t272509, SITE(179572)); t272509; });
(void)({ const Value t272511 = v_112609; set(self, NM(1305), t272511, SITE(179573)); t272511; });
}
}
double air_112630 = ({ double t272512 = ((num(get(self, NM(756), SITE(179574))) * num(v_112609)) * num(v_112609)); (t272512 / num(get(me_112616, NM(2010), SITE(179575)))); }); Value lon_112631 = ({ Value t272514 = add(get(self, NM(791), SITE(179576)), Value(air_112630)); add(t272514, ({ const Value t272513 = element(get(self, NM(2238), SITE(179577)), 151.0); truthy(t272513) ? t272513 : Value(0.0); })); }); Value look7_112632 = Value(function(w19647, "look7", 1, {w_112611}, 2)); Value at19_112633 = ({ const Value t272516 = self; Value t272515 = get(t272516, NM(81), SITE(179578)); if (!truthy(t272515)) { t272515 = (truthy(({ Value t272518; t272518 = ({ const Value t272520 = ({ const Value t272519 = get(tour2_112610, NM(2529), SITE(179580)); if (t272519.none()) goto L272517; get(t272519, NM(1830), SITE(179581)); }); if (t272520.none()) goto L272517; get(t272520, NM(81), SITE(179582)); }); L272517: t272518; })) ? Value(function(w19648, "", 1, {tour2_112610}, 2)) : look7_112632); set(t272516, NM(81), t272515, SITE(179579)); } t272515; }); double load_112634 = (1.0 + ((num(get(get(self, NM(273), SITE(179583)), NM(186), SITE(179584))) * num(v_112609)) * num(v_112609)));
double out10_112635 = (({ Value t272522 = get(W9_112615, NM(8), SITE(179587)); less(t272522, Value((num(element(get(R6_112629, NM(673), SITE(179588)), 0.0)) - 0.05)), 0); }) ? 1.0 : (({ Value t272521 = get(W9_112615, NM(8), SITE(179585)); less(t272521, add(element(get(R6_112629, NM(673), SITE(179586)), 1.0), Value(0.05)), 1); }) ? (-1.0) : 0.0)); double home2_112636 = (truthy(({ const Value t272527 = ({ const Value t272526 = ({ const Value t272525 = ({ const double t272524 = out10_112635; !truthy(t272524) ? Value(t272524) : Value(!truthy(get(W9_112615, NM(2062), SITE(179589)))); }); !truthy(t272525) ? t272525 : Value(!truthy(get(W9_112615, NM(639), SITE(179590)))); }); !truthy(t272526) ? t272526 : Value(less(v_112609, Value(2.0), 1)); }); !truthy(t272527) ? t272527 : Value((std::fabs(num(get(self, NM(774), SITE(179591)))) < 0.08)); })) ? ((out10_112635 * 0.35) * num(({ const Value t272523[] = {Value(((28.0 - num(v_112609)) / 8.0))}; call(G.clamp31_5507, undefined, t272523, uint32_t(1)); }))) : 0.0);
Value H7_112637 = get(tour2_112610, NM(2529), SITE(179592)); Value N8_112638 = ({ Value t272529; t272529 = ({ const Value t272530 = H7_112637; if (t272530.none()) goto L272528; get(t272530, NM(219), SITE(179593)); }); L272528: t272529; });
(void)({ const Value t272531 = W9_112615; ({ const Value t272532[] = {made(SHAPE(2715), {v_112609, q2_112608, (off3_112619 ? Value(0.0) : ({ const Value t272533[] = {add(({ Value t272544 = (truthy(({ const Value t272538 = get(tour2_112610, NM(687), SITE(179596)); !truthy(t272538) ? t272538 : ({ Value t272536; t272536 = ({ const Value t272537 = H7_112637; if (t272537.none()) goto L272535; get(t272537, NM(2597), SITE(179597)); }); L272535: t272536; }); })) ? ({ const Value t272534[] = {Value(((-num(get(W9_112615, NM(8), SITE(179594)))) * 0.3)), Value((-0.4)), Value(0.4)}; call(G.clamp31_5507, undefined, t272534, uint32_t(3)); }) : get(self, NM(774), SITE(179595))); add(t272544, Value((0.5 * num(({ const Value t272543 = ({ Value t272540; t272540 = ({ const Value t272542 = ({ const Value t272541 = N8_112638; if (t272541.none()) goto L272539; get(t272541, NM(504), SITE(179598)); }); if (t272542.none()) goto L272539; get(t272542, NM(2057), SITE(179599)); }); L272539: t272540; }); truthy(t272543) ? t272543 : Value(0.0); }))))); }), Value(home2_112636)), Value((-1.0)), Value(1.0)}; call(G.clamp31_5507, undefined, t272533, uint32_t(3)); })), ({ const Value t272545[] = {s2_112612}; call(at19_112633, undefined, t272545, uint32_t(1)); }), Value(mu_112627), Value(load_112634), get(R6_112629, NM(673), SITE(179600)), listed({get(self, NM(61), SITE(179601)), get(self, NM(117), SITE(179602))}), get(R6_112629, NM(203), SITE(179603)), Value(G.LOOSE3_5509), lon_112631, ({ const Value t272546 = get(g_112614, NM(2026), SITE(179604)); truthy(t272546) ? t272546 : Value(0.0); }), ({ const Value t272547 = get(g_112614, NM(392), SITE(179605)); truthy(t272547) ? t272547 : Value(0.0); }), Value((less(get(g_112614, NM(702), SITE(179606)), Value(1.0), 1) && !truthy(({ Value t272549; t272549 = ({ const Value t272550 = get(tour2_112610, NM(2529), SITE(179607)); if (t272550.none()) goto L272548; get(t272550, NM(989), SITE(179608)); }); L272548: t272549; }))))})}; invoke(t272531, NM(681), SITE(179609), t272532, uint32_t(1)); }); });
if (!off3_112619) {
(void)({ const Value t272551 = self; invoke(t272551, NM(716), SITE(179610), nullptr, uint32_t(0)); });
}
(void)({ const Value t272552 = get(W9_112615, NM(8), SITE(179611)); set(me_112616, NM(8), t272552, SITE(179612)); t272552; });
(void)({ const Value t272553 = get(W9_112615, NM(850), SITE(179613)); set(me_112616, NM(850), t272553, SITE(179614)); t272553; });
(void)({ const Value t272554 = get(W9_112615, NM(847), SITE(179615)); set(me_112616, NM(847), t272554, SITE(179616)); t272554; });
if (truthy(get(T6_112613, NM(1512), SITE(179617)))) {
(void)({ Value t272556 = get(T6_112613, NM(1512), SITE(179619)); ({ const bool t272555 = !!truthy(get(W9_112615, NM(2062), SITE(179618))); set(t272556, NM(2062), Value(t272555), SITE(179620)); t272555; }); });
}
if (truthy(get(W9_112615, NM(452), SITE(179621)))) {
{
(void)({ const Value t272557 = get(tour2_112610, NM(1452), SITE(179622)); ({ const Value t272558[] = {Value((1.0 + (0.5 * Jmin(2.0, num(get(W9_112615, NM(452), SITE(179623)))))))}; invoke(t272557, NM(1070), SITE(179624), t272558, uint32_t(1)); }); });
if (truthy(get(get(self, NM(3845), SITE(179625)), NM(2186), SITE(179626)))) {
(void)({ Value t272561 = get(get(self, NM(3845), SITE(179630)), NM(2186), SITE(179631)); ({ const double t272560 = Jmax(0.5, num(({ const Value t272559 = get(get(get(self, NM(3845), SITE(179627)), NM(2186), SITE(179628)), NM(1851), SITE(179629)); truthy(t272559) ? t272559 : Value(0.0); }))); set(t272561, NM(1851), Value(t272560), SITE(179632)); t272560; }); });
}
(void)({ const double t272562 = 0.0; set(W9_112615, NM(452), Value(t272562), SITE(179633)); t272562; });
}
}
if (truthy(get(W9_112615, NM(2895), SITE(179634)))) {
{
if (truthy(({ const Value t272566 = ({ Value t272564; t272564 = ({ const Value t272565 = H7_112637; if (t272565.none()) goto L272563; get(t272565, NM(1062), SITE(179635)); }); L272563: t272564; }); !truthy(t272566) ? t272566 : Value(equal(get(N8_112638, NM(1912), SITE(179636)), TX(2896))); }))) {
(void)({ Value t272571 = get(H7_112637, NM(1062), SITE(179641)); ({ const double t272570 = Jmax(0.0, ({ Value t272569 = get(get(H7_112637, NM(1062), SITE(179637)), NM(2033), SITE(179638)); (num(t272569) - ({ double t272568 = (num(({ const Value t272567 = get(H7_112637, NM(3879), SITE(179639)); truthy(t272567) ? t272567 : Value(0.0); })) * 12.0); (t272568 * num(get(W9_112615, NM(2895), SITE(179640)))); })); })); set(t272571, NM(2033), Value(t272570), SITE(179642)); t272570; }); });
}
if (truthy(H7_112637)) {
(void)({ const Value t272572 = get(N8_112638, NM(174), SITE(179643)); set(H7_112637, NM(4180), t272572, SITE(179644)); t272572; });
}
(void)({ const Value t272573 = get(tour2_112610, NM(1452), SITE(179645)); ({ const Value t272574[] = {add(Value(1.0), get(W9_112615, NM(2895), SITE(179646)))}; invoke(t272573, NM(1070), SITE(179647), t272574, uint32_t(1)); }); });
(void)({ const double t272575 = 0.0; set(W9_112615, NM(2895), Value(t272575), SITE(179648)); t272575; });
}
}
if (truthy(get(W9_112615, NM(1070), SITE(179649)))) {
{
(void)({ const Value t272576 = self; ({ const Value t272577[] = {Value((num(get(get(W9_112615, NM(1070), SITE(179650)), NM(296), SITE(179651))) / 5.0)), get(get(W9_112615, NM(1070), SITE(179652)), NM(271), SITE(179653))}; invoke(t272576, NM(1851), SITE(179654), t272577, uint32_t(2)); }); });
(void)({ Value t272579; t272579 = ({ const Value t272580 = H7_112637; if (t272580.none()) goto L272578; const Value t272581 = get(t272580, NM(196), SITE(179655)); if (t272581.none()) goto L272578; ({ const Value t272582[] = {get(get(W9_112615, NM(1070), SITE(179656)), NM(296), SITE(179657))}; call(t272581, t272580, t272582, uint32_t(1)); }); }); L272578: t272579; });
}
}
if (truthy(({ const Value t272587 = ({ const bool t272586 = (less(get(W9_112615, NM(2341), SITE(179658)), Value(1.5), 1) && (std::fabs(num(v_112609)) > 3.0)); !t272586 ? Value(t272586) : ({ Value t272584; t272584 = ({ const Value t272585 = H7_112637; if (t272585.none()) goto L272583; get(t272585, NM(1062), SITE(179659)); }); L272583: t272584; }); }); !truthy(t272587) ? t272587 : Value(equal(get(N8_112638, NM(1912), SITE(179660)), TX(2896))); }))) {
(void)({ Value t272592 = get(H7_112637, NM(1062), SITE(179665)); ({ const double t272591 = Jmax(0.0, ({ Value t272590 = get(get(H7_112637, NM(1062), SITE(179661)), NM(2033), SITE(179662)); (num(t272590) - (({ double t272589 = (num(({ const Value t272588 = get(H7_112637, NM(3879), SITE(179663)); truthy(t272588) ? t272588 : Value(0.0); })) * 0.3); (t272589 * num(get(W9_112615, NM(2341), SITE(179664)))); }) * num(q2_112608))); })); set(t272592, NM(2033), Value(t272591), SITE(179666)); t272591; }); });
}
if (truthy(({ const bool t272601 = (std::fabs(num(v_112609)) > 2.0); !t272601 ? Value(t272601) : ({ const Value t272600 = ({ const bool t272596 = less(get(W9_112615, NM(2341), SITE(179667)), Value(1.5), 1); t272596 ? Value(t272596) : ({ const Value t272595 = ({ const Value t272594 = element(get(R6_112629, NM(203), SITE(179668)), 0.0); !truthy(t272594) ? t272594 : Value(({ Value t272593 = get(W9_112615, NM(8), SITE(179669)); less(t272593, add(get(self, NM(61), SITE(179670)), Value(0.02)), 0); })); }); !truthy(t272595) ? t272595 : Value(less(get(self, NM(774), SITE(179671)), Value((-0.1)), 0)); }); }); truthy(t272600) ? t272600 : ({ const Value t272599 = ({ const Value t272598 = element(get(R6_112629, NM(203), SITE(179672)), 1.0); !truthy(t272598) ? t272598 : Value(({ Value t272597 = get(W9_112615, NM(8), SITE(179673)); less(t272597, Value((num(get(self, NM(117), SITE(179674))) - 0.02)), 1); })); }); !truthy(t272599) ? t272599 : Value(less(get(self, NM(774), SITE(179675)), Value(0.1), 1)); }); }); }))) {
{
if (less(({ const Value t272603 = add(({ const Value t272602 = get(self, NM(3819), SITE(179676)); truthy(t272602) ? t272602 : Value(0.0); }), q2_112608); set(self, NM(3819), t272603, SITE(179677)); t272603; }), Value(0.1), 1)) {
{
(void)({ const double t272604 = 0.0; set(self, NM(3819), Value(t272604), SITE(179678)); t272604; });
(void)({ const Value t272605 = get(tour2_112610, NM(3851), SITE(179679)); ({ const Value t272606[] = {TX(3009), made(SHAPE(1209), {Value(145.0), Value(({ double t272607 = (less(get(W9_112615, NM(8), SITE(179680)), Value(0.0), 1) ? (-1.0) : 1.0); (t272607 * (truthy(get(tour2_112610, NM(2629), SITE(179681))) ? (-1.0) : 1.0)); }))})}; invoke(t272605, NM(2528), SITE(179682), t272606, uint32_t(2)); }); });
(void)({ const Value t272608 = W9_112615; const Value t272610 = get(t272608, NM(2995), SITE(179683)); const double t272611 = (num(t272610) - 0.1); set(t272608, NM(2995), Value(t272611), SITE(179684)); t272611; });
}
}
}
}
Value tow_112639 = ({ const Value t272615 = ({ Value t272613; t272613 = ({ const Value t272614 = N8_112638; if (t272614.none()) goto L272612; get(t272614, NM(2255), SITE(179685)); }); L272612: t272613; }); truthy(t272615) ? t272615 : Value(0.0); });
if (!truthy(({ Value t272617; t272617 = ({ const Value t272618 = H7_112637; if (t272618.none()) goto L272616; get(t272618, NM(681), SITE(179686)); }); L272616: t272617; }))) {
for (Walk t272619(get(T6_112613, NM(117), SITE(179687))); t272619.next();) { Value o_112650 = t272619.now();
{
if (truthy(({ const Value t272621 = ({ const bool t272620 = less(get(o_112650, NM(370), SITE(179688)), Value(0.0), 0); t272620 ? Value(t272620) : get(o_112650, NM(780), SITE(179689)); }); truthy(t272621) ? t272621 : Value(!less(get(o_112650, NM(296), SITE(179690)), Value(8.0), 1)); }))) {
continue;
}
double gap3_112651 = ({ double t272623 = (num(get(o_112650, NM(103), SITE(179691))) - num(s2_112612)); (t272623 - (num(({ Value t272622 = get(o_112650, NM(85), SITE(179692)); add(t272622, get(me_112616, NM(85), SITE(179693))); })) / 2.0)); });
if (((gap3_112651 > 0.0) && (gap3_112651 < 45.0))) {
(void)(tow_112639 = Value(({ Value t272627 = tow_112639; Jmax(num(t272627), num(({ const Value t272624[] = {Value(gap3_112651), Value(({ double t272626 = ({ double t272625 = G.LANE_288; (t272625 * num(get(o_112650, NM(81), SITE(179694)))); }); (t272626 - num(get(W9_112615, NM(8), SITE(179695)))); })), Value(!!truthy(get(o_112650, NM(834), SITE(179696))))}; call(G.wake4_5506, undefined, t272624, uint32_t(3)); }))); })));
}
}
}
}
(void)({ const Value t272628 = self; const Value t272630 = get(t272628, NM(2255), SITE(179697)); const Value t272631 = add(t272630, Value(({ double t272633 = ({ Value t272632 = tow_112639; (num(t272632) - num(get(self, NM(2255), SITE(179698)))); }); (t272633 * (1.0 - std::exp(((-num(q2_112608)) / 0.4)))); }))); set(t272628, NM(2255), t272631, SITE(179699)); t272631; });
(void)({ const Value t272634 = self; ({ const Value t272635[] = {Value(155.0), Value(1.0)}; invoke(t272634, NM(1173), SITE(179700), t272635, uint32_t(2)); }); });
(void)({ const Value t272636 = self; ({ const Value t272637[] = {Value(151.0), Value((Jround((num(get(W9_112615, NM(1538), SITE(179701))) * 20.0)) / 20.0)), Value(0.04)}; invoke(t272636, NM(1173), SITE(179702), t272637, uint32_t(3)); }); });
(void)({ const Value t272638 = self; ({ const Value t272639[] = {Value(154.0), Value((Jround((num(get(W9_112615, NM(3383), SITE(179703))) * 50.0)) / 50.0))}; invoke(t272638, NM(1173), SITE(179704), t272639, uint32_t(2)); }); });
if (truthy(({ const double t272641 = Jmod(num(add(({ const Value t272640 = get(self, NM(126), SITE(179705)); truthy(t272640) ? t272640 : Value(0.0); }), Value(1.0))), 2.0); set(self, NM(126), Value(t272641), SITE(179706)); t272641; }))) {
{
(void)({ const Value t272642 = self; ({ const Value t272643[] = {Value(150.0), Value((Jround((({ double t272647 = ({ Value t272644 = get(W9_112615, NM(2207), SITE(179707)); (num(t272644) * (1.0 - (0.7 * num(get(W9_112615, NM(442), SITE(179708)))))); }); (t272647 * (1.0 - (0.22 * num(({ const Value t272645[] = {({ const Value t272646 = get(g_112614, NM(2026), SITE(179709)); truthy(t272646) ? t272646 : Value(0.0); })}; call(G.clamp31_5507, undefined, t272645, uint32_t(1)); }))))); }) * 25.0)) / 25.0))}; invoke(t272642, NM(1173), SITE(179710), t272643, uint32_t(2)); }); });
(void)({ const Value t272648 = self; ({ const Value t272649[] = {Value(152.0), Value((less(get(self, NM(2255), SITE(179712)), Value(0.015), 0) ? 0.0 : (Jround((num(get(self, NM(2255), SITE(179711))) * 50.0)) / 50.0)))}; invoke(t272648, NM(1173), SITE(179713), t272649, uint32_t(2)); }); });
}
}
if ((std::fabs(num(get(W9_112615, NM(2995), SITE(179714)))) > 0.02)) {
{
(void)({ const Value t272650 = get(tour2_112610, NM(3851), SITE(179715)); ({ const Value t272651[] = {TX(3009), made(SHAPE(1209), {Value(153.0), Value((Jround((num(get(W9_112615, NM(2995), SITE(179716))) * 100.0)) / 100.0))})}; invoke(t272650, NM(2528), SITE(179717), t272651, uint32_t(2)); }); });
(void)({ const double t272652 = 0.0; set(W9_112615, NM(2995), Value(t272652), SITE(179718)); t272652; });
}
}
(void)({ Value t272654; t272654 = ({ const Value t272655 = H7_112637; if (t272655.none()) goto L272653; const Value t272656 = get(t272655, NM(693), SITE(179719)); if (t272656.none()) goto L272653; ({ const Value t272657[] = {({ const Value t272658[] = {made(SHAPE(2716), {get(X_112620, NM(754), SITE(179720)), get(X_112620, NM(1385), SITE(179721)), get(X_112620, NM(3172), SITE(179722))})}; call(G.ground5_5232, undefined, t272658, uint32_t(1)); }), ({ const Value t272659 = get(X_112620, NM(2017), SITE(179723)); truthy(t272659) ? t272659 : Value(0.0); })}; call(t272656, t272655, t272657, uint32_t(2)); }); }); L272653: t272654; });
if (truthy(({ const Value t272670 = ({ const Value t272663 = ({ Value t272661; t272661 = ({ const Value t272662 = H7_112637; if (t272662.none()) goto L272660; get(t272662, NM(1062), SITE(179724)); }); L272660: t272661; }); !truthy(t272663) ? t272663 : Value(equal(get(N8_112638, NM(1912), SITE(179725)), TX(2896))); }); !truthy(t272670) ? t272670 : Value((less(({ Value t272665; t272665 = ({ const Value t272666 = t_112607; if (t272666.none()) goto L272664; get(t272666, NM(2000), SITE(179726)); }); L272664: t272665; }), Value(0.0), 2) || less(({ Value t272668; t272668 = ({ const Value t272669 = t_112607; if (t272669.none()) goto L272667; get(t272669, NM(2007), SITE(179727)); }); L272667: t272668; }), Value(0.0), 2))); }))) {
(void)({ const double t272671 = 0.0; set(get(H7_112637, NM(1062), SITE(179728)), NM(2033), Value(t272671), SITE(179729)); t272671; });
}
Value u_112640 = ({ Value t272673; t272673 = ({ const Value t272674 = H7_112637; if (t272674.none()) goto L272672; const Value t272675 = get(t272674, NM(681), SITE(179730)); if (t272675.none()) goto L272672; ({ const Value t272676[] = {q2_112608, me_112616}; call(t272675, t272674, t272676, uint32_t(2)); }); }); L272672: t272673; });
if (truthy(u_112640)) {
{
if (truthy(({ const Value t272677 = get(u_112640, NM(2995), SITE(179731)); truthy(t272677) ? t272677 : get(u_112640, NM(3901), SITE(179732)); }))) {
(void)({ const Value t272678 = W9_112615; ({ const Value t272679[] = {get(u_112640, NM(2995), SITE(179733)), get(u_112640, NM(3901), SITE(179734))}; invoke(t272678, NM(2), SITE(179735), t272679, uint32_t(2)); }); });
}
if (truthy(get(u_112640, NM(2047), SITE(179736)))) {
(void)({ const Value t272680 = W9_112615; ({ const Value t272681[] = {get(u_112640, NM(2047), SITE(179737))}; invoke(t272680, NM(2047), SITE(179738), t272681, uint32_t(1)); }); });
}
if (less(get(u_112640, NM(2983), SITE(179739)), Value(0.3), 1)) {
(void)({ const Value t272682 = self; ({ const Value t272683[] = {Value((num(get(u_112640, NM(2983), SITE(179740))) / 5.0)), Value(({ const double t272684 = (-num(get(u_112640, NM(271), SITE(179741)))); truthy(t272684) ? t272684 : 1.0; }))}; invoke(t272682, NM(1851), SITE(179742), t272683, uint32_t(2)); }); });
}
if (truthy(({ const Value t272685 = get(u_112640, NM(2047), SITE(179743)); !truthy(t272685) ? t272685 : Value(!off3_112619); }))) {
(void)({ const Value t272686 = self; invoke(t272686, NM(716), SITE(179744), nullptr, uint32_t(0)); });
}
(void)({ const Value t272687 = get(W9_112615, NM(8), SITE(179745)); set(me_112616, NM(8), t272687, SITE(179746)); t272687; });
}
}
if (truthy(({ Value t272689; t272689 = ({ const Value t272691 = ({ const Value t272690 = H7_112637; if (t272690.none()) goto L272688; get(t272690, NM(219), SITE(179747)); }); if (t272691.none()) goto L272688; get(t272691, NM(1558), SITE(179748)); }); L272688: t272689; }))) {
(void)({ const Value t272692 = get(self, NM(2116), SITE(179749)); ({ const Value t272693[] = {q2_112608, made(SHAPE(2717), {H7_112637, s2_112612, get(W9_112615, NM(8), SITE(179750)), Value(!!truthy(({ Value t272695; t272695 = ({ const Value t272696 = get(tour2_112610, NM(3851), SITE(179751)); const Value t272697 = get(t272696, NM(3179), SITE(179752)); if (t272697.none()) goto L272694; call(t272697, t272696, nullptr, uint32_t(0)); }); L272694: t272695; })))})}; invoke(t272692, NM(681), SITE(179753), t272693, uint32_t(2)); }); });
}
double slide4_112641 = ({ Value t272699 = ({ const Value t272698[] = {Value(((num(get(W9_112615, NM(2207), SITE(179754))) - 0.4) / 0.6))}; call(G.clamp31_5507, undefined, t272698, uint32_t(1)); }); (num(t272699) * (1.0 - num(get(W9_112615, NM(442), SITE(179755))))); });
if (truthy(get(tour2_112610, NM(2202), SITE(179756)))) { (void)({ Value t272702 = get(tour2_112610, NM(2202), SITE(179760)); ({ const double t272701 = (slide4_112641 * Jpow(num(({ const Value t272700[] = {made(SHAPE(2716), {Value((less(get(X_112620, NM(754), SITE(179757)), Value(0.2), 1) ? 1.0 : 0.0)), get(X_112620, NM(1385), SITE(179758)), get(X_112620, NM(3172), SITE(179759))})}; call(G.ground5_5232, undefined, t272700, uint32_t(1)); })), 2.0)); set(t272702, NM(1175), Value(t272701), SITE(179761)); t272701; }); });
 }
(void)({ Value t272704; t272704 = ({ const Value t272705 = get(self, NM(234), SITE(179762)); if (t272705.none()) goto L272703; const Value t272706 = get(t272705, NM(756), SITE(179763)); if (t272706.none()) goto L272703; ({ const Value t272707[] = {q2_112608, made(SHAPE(2718), {s2_112612, get(W9_112615, NM(8), SITE(179764)), v_112609, ({ const Value t272711 = ({ Value t272709; t272709 = ({ const Value t272710 = get(tour2_112610, NM(2202), SITE(179765)); if (t272710.none()) goto L272708; get(t272710, NM(1175), SITE(179766)); }); L272708: t272709; }); truthy(t272711) ? t272711 : Value(0.0); }), ({ const Value t272716 = ({ Value t272713; t272713 = ({ const Value t272715 = ({ const Value t272714 = N8_112638; if (t272714.none()) goto L272712; get(t272714, NM(504), SITE(179767)); }); if (t272715.none()) goto L272712; get(t272715, NM(573), SITE(179768)); }); L272712: t272713; }); truthy(t272716) ? t272716 : Value(0.0); }), Value(!!truthy(({ Value t272718; t272718 = ({ const Value t272720 = ({ const Value t272719 = N8_112638; if (t272719.none()) goto L272717; get(t272719, NM(504), SITE(179769)); }); if (t272720.none()) goto L272717; get(t272720, NM(1318), SITE(179770)); }); L272717: t272718; }))), ({ const Value t272721[] = {({ const Value t272722 = get(tour2_112610, NM(3851), SITE(179771)); invoke(t272722, NM(1137), SITE(179772), nullptr, uint32_t(0)); })}; call(G.bodyOf_127, undefined, t272721, uint32_t(1)); })})}; call(t272706, t272705, t272707, uint32_t(2)); }); }); L272703: t272704; });
if (truthy(get(tour2_112610, NM(2529), SITE(179773)))) {
(void)({ Value t272729 = get(tour2_112610, NM(2529), SITE(179778)); ({ const double t272728 = ({ double t272727 = (num(({ const Value t272726 = ({ Value t272724; t272724 = ({ const Value t272725 = f5444(get(self, NM(6), SITE(179774))); if (t272725.none()) goto L272723; get(t272725, NM(392), SITE(179775)); }); L272723: t272724; }); truthy(t272726) ? t272726 : Value(9.0); })) * firm2_112628); (t272727 / num(get(get(self, NM(273), SITE(179776)), NM(2019), SITE(179777)))); }); set(t272729, NM(1150), Value(t272728), SITE(179779)); t272728; }); });
}
Value B14_112642 = get(self, NM(708), SITE(179780)); bool kept17_112643 = !truthy(({ const Value t272730 = get(get(g_112614, NM(2537), SITE(179781)), NM(708), SITE(179782)); !t272730.none() ? t272730 : Value((truthy(get(g_112614, NM(702), SITE(179783))) ? 1.0 : 0.0)); })); bool told5_112644 = less(get(g_112614, NM(702), SITE(179784)), Value(2.0), 0);
if (truthy(({ const Value t272735 = ({ const bool t272731 = kept17_112643; !t272731 ? Value(t272731) : H7_112637; }); !truthy(t272735) ? t272735 : Value(equal(({ Value t272733; t272733 = ({ const Value t272734 = N8_112638; if (t272734.none()) goto L272732; get(t272734, NM(1912), SITE(179785)); }); L272732: t272733; }), TX(2896))); }))) {
(void)({ const bool t272736 = true; set(H7_112637, NM(1308), Value(t272736), SITE(179786)); t272736; });
}
if ((told5_112644 || kept17_112643)) {
(void)({ const Value t272737 = B14_112642; ({ const Value t272738[] = {made(SHAPE(2719), {s2_112612, v_112609, at19_112633, Value(firm2_112628), get(get(self, NM(273), SITE(179787)), NM(186), SITE(179788)), Value((kept17_112643 ? 0.78 : 0.86))})}; invoke(t272737, NM(256), SITE(179789), t272738, uint32_t(1)); }); });
}
(void)({ const Value t272752 = (((kept17_112643 && less(v_112609, Value(0.0), 1)) && !equal(({ Value t272749; t272749 = ({ const Value t272751 = ({ const Value t272750 = get(tour2_112610, NM(2529), SITE(179799)); if (t272750.none()) goto L272748; get(t272750, NM(219), SITE(179800)); }); if (t272751.none()) goto L272748; get(t272751, NM(1912), SITE(179801)); }); L272748: t272749; }), TX(2895))) ? ({ const Value t272739 = B14_112642; ({ const Value t272740[] = {made(SHAPE(2720), {v_112609, q2_112608, get(g_112614, NM(2026), SITE(179790)), get(g_112614, NM(392), SITE(179791)), Value(((firm2_112628 * 10.5) * load_112634))})}; invoke(t272739, NM(400), SITE(179792), t272740, uint32_t(1)); }); }) : ((((told5_112644 && less(v_112609, Value(8.0), 1)) && less(v_112609, Value((num(get(B14_112642, NM(13), SITE(179795))) - 1.0)), 1)) && equal(({ Value t272745; t272745 = ({ const Value t272747 = ({ const Value t272746 = get(tour2_112610, NM(2529), SITE(179796)); if (t272746.none()) goto L272744; get(t272746, NM(219), SITE(179797)); }); if (t272747.none()) goto L272744; get(t272747, NM(1912), SITE(179798)); }); L272744: t272745; }), TX(2896))) ? made(SHAPE(2701), {Value(0.0), Value(({ Value t272743 = ({ const Value t272741 = get(g_112614, NM(2026), SITE(179793)); truthy(t272741) ? t272741 : Value(0.0); }); Jmin(num(t272743), num(({ const Value t272742[] = {Value(((num(add(get(B14_112642, NM(13), SITE(179794)), Value(2.0))) - num(v_112609)) / 3.0))}; call(G.clamp31_5507, undefined, t272742, uint32_t(1)); }))); })), Value(true), Value(array())}) : null)); set(self, NM(1574), t272752, SITE(179802)); t272752; });
(void)({ const Value t272755 = ((told5_112644 && !kept17_112643) ? ({ const Value t272753 = B14_112642; ({ const Value t272754[] = {v_112609, q2_112608}; invoke(t272753, NM(653), SITE(179803), t272754, uint32_t(2)); }); }) : null); set(self, NM(653), t272755, SITE(179804)); t272755; });
if (truthy(({ const Value t272760 = ({ const Value t272759 = get(tour2_112610, NM(687), SITE(179805)); !truthy(t272759) ? t272759 : ({ Value t272757; t272757 = ({ const Value t272758 = H7_112637; if (t272758.none()) goto L272756; get(t272758, NM(2597), SITE(179806)); }); L272756: t272757; }); }); !truthy(t272760) ? t272760 : Value(less(v_112609, Value((-1.0)), 1)); }))) {
{
(void)({ const Value t272761 = B14_112642; ({ const Value t272762[] = {made(SHAPE(2719), {s2_112612, v_112609, at19_112633, Value(firm2_112628), get(get(self, NM(273), SITE(179807)), NM(186), SITE(179808)), Value(0.74)})}; invoke(t272761, NM(256), SITE(179809), t272762, uint32_t(1)); }); });
double want_112652 = Jmin((num(get(B14_112642, NM(13), SITE(179810))) - 1.0), 50.0);
{ double i_112654 = 0.0;
for (; ({ double t272765 = i_112654; less(Value(t272765), ({ const Value t272764 = get(H7_112637, NM(126), SITE(179811)); truthy(t272764) ? t272764 : Value(0.0); }), 0); }); (i_112654 = (i_112654 + 1.0))) {
{
Value b_112655 = ({ Value t272766 = get(H7_112637, NM(292), SITE(179812)); element(t272766, i_112654); }); double gap3_112656 = ({ double t272769 = (num(get(b_112655, NM(103), SITE(179813))) - num(s2_112612)); (t272769 - (num(({ Value t272768 = ({ const Value t272767 = get(b_112655, NM(85), SITE(179814)); truthy(t272767) ? t272767 : Value(4.0); }); add(t272768, get(me_112616, NM(85), SITE(179815))); })) / 2.0)); });
if (truthy(({ const Value t272776 = ({ const Value t272772 = ({ const Value t272771 = ({ const bool t272770 = equal(b_112655, get(H7_112637, NM(1062), SITE(179816))); t272770 ? Value(t272770) : get(b_112655, NM(1062), SITE(179817)); }); truthy(t272771) ? t272771 : Value(less(get(b_112655, NM(103), SITE(179818)), s2_112612, 2)); }); truthy(t272772) ? t272772 : Value((gap3_112656 > 220.0)); }); truthy(t272776) ? t272776 : Value(({ double t272775 = std::fabs(({ Value t272773 = get(b_112655, NM(8), SITE(179819)); (num(t272773) - num(get(W9_112615, NM(8), SITE(179820)))); })); (t272775 > ((num(({ Value t272774 = get(b_112655, NM(4), SITE(179821)); add(t272774, get(me_112616, NM(4), SITE(179822))); })) / 2.0) + 0.4)); })); }))) {
continue;
}
(void)(want_112652 = ({ double t272778 = want_112652; Jmin(t272778, (({ double t272777 = Jmax(0.0, num(get(b_112655, NM(296), SITE(179823)))); (t272777 + std::sqrt(((2.0 * 5.0) * Jmax(0.0, ((gap3_112656 - 4.0) - (0.3 * num(v_112609))))))); }) - ((gap3_112656 < 4.0) ? 1.0 : 0.0))); }));
}
} }
double over25_112653 = (num(v_112609) - want_112652);
(void)({ const Value t272781 = made(SHAPE(2701), {((over25_112653 > 0.3) ? ({ const Value t272779[] = {Value((0.15 + (over25_112653 * 0.2)))}; call(G.clamp31_5507, undefined, t272779, uint32_t(1)); }) : Value(0.0)), Value((num(({ const Value t272780[] = {Value(((-over25_112653) / 3.0))}; call(G.clamp31_5507, undefined, t272780, uint32_t(1)); })) * 0.9)), Value(true), Value(array())}); set(self, NM(1574), t272781, SITE(179824)); t272781; });
if (truthy(({ const bool t272783 = !truthy(({ const Value t272782 = get(tour2_112610, NM(3851), SITE(179825)); invoke(t272782, NM(1487), SITE(179826), nullptr, uint32_t(0)); })); !t272783 ? Value(t272783) : t_112607; }))) {
{
double k_112657 = (truthy(get(t_112607, NM(2596), SITE(179833))) ? 0.0 : ((less(get(t_112607, NM(38), SITE(179830)), Value(1.0), 0) || (({ Value t272785 = get(t_112607, NM(0), SITE(179831)); less(t272785, Value((num(get(t_112607, NM(2005), SITE(179832))) * 0.9)), 1); }) && less(v_112609, Value(3.0), 1))) ? 1.0 : ((less(get(t_112607, NM(38), SITE(179827)), Value(1.0), 1) && ({ Value t272784 = get(t_112607, NM(0), SITE(179828)); less(t272784, Value((num(get(t_112607, NM(2005), SITE(179829))) * 0.42)), 0); })) ? (-1.0) : 0.0)));
if (less(get(self, NM(882), SITE(179834)), Value(0.0), 1)) {
{
(void)({ const double t272786 = 0.0; set(get(self, NM(1574), SITE(179835)), NM(2026), Value(t272786), SITE(179836)); t272786; });
if ((({ const Value t272787 = self; const Value t272789 = get(t272787, NM(882), SITE(179837)); const double t272790 = (num(t272789) - num(q2_112608)); set(t272787, NM(882), Value(t272790), SITE(179838)); t272790; }) <= 0.0)) {
{
(void)({ const double t272791 = 0.8; set(self, NM(224), Value(t272791), SITE(179839)); t272791; });
(void)({ const Value t272792 = get(tour2_112610, NM(3851), SITE(179840)); ({ const Value t272793[] = {TX(5200), made(SHAPE(119), {get(self, NM(4194), SITE(179841))})}; invoke(t272792, NM(2528), SITE(179842), t272793, uint32_t(2)); }); });
}
}
}
} else {
if (truthy(({ const bool t272796 = (({ const double t272795 = (num(({ const Value t272794 = get(self, NM(224), SITE(179843)); truthy(t272794) ? t272794 : Value(0.0); })) - num(q2_112608)); set(self, NM(224), Value(t272795), SITE(179844)); t272795; }) <= 0.0); !t272796 ? Value(t272796) : Value(k_112657); }))) {
{
(void)({ const double t272797 = k_112657; set(self, NM(4194), Value(t272797), SITE(179845)); t272797; });
(void)({ const double t272798 = 0.25; set(self, NM(882), Value(t272798), SITE(179846)); t272798; });
}
}
}
}
}
}
} else {
(void)({ const double t272799 = 0.0; set(self, NM(882), Value(t272799), SITE(179847)); t272799; });
}
if (truthy(get(W9_112615, NM(639), SITE(179848)))) {
(void)({ const Value t272800 = made(SHAPE(2701), {Value(0.0), Value(0.0), Value(true), Value(array())}); set(self, NM(1574), t272800, SITE(179849)); t272800; });
} else {
if (truthy(({ const Value t272804 = ({ Value t272802; t272802 = ({ const Value t272803 = N8_112638; if (t272803.none()) goto L272801; get(t272803, NM(504), SITE(179850)); }); L272801: t272802; }); !truthy(t272804) ? t272804 : Value(!truthy(get(get(N8_112638, NM(504), SITE(179851)), NM(449), SITE(179852)))); }))) {
(void)({ const Value t272805 = made(SHAPE(2721), {Value(0.0), Value(array()), Value(0.0), Value(true)}); set(self, NM(1574), t272805, SITE(179853)); t272805; });
}
}
return W9_112615;
}
// function 166729
Value w19682(const Call& c) { (void)c;   const Value s0_112800 = c.fn->held_()[0]; const Value type_112797 = c.fn->held_()[1];  Value i_112807 = c[0]; 
return Value((({ Value t273302 = get(i_112807, NM(103), SITE(180281)); less(t273302, Value((num(s0_112800) - 400.0)), 1); }) && ((equal(get(i_112807, NM(83), SITE(180282)), TX(775)) || equal(get(i_112807, NM(83), SITE(180283)), TX(492))) || (equal(type_112797, TX(948)) && equal(get(i_112807, NM(83), SITE(180284)), TX(61))))));
}
// function 166920
Value w19701(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_112842 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_112839 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_112846 = c[0]; 
if (truthy(({ const Value t273549 = go4_112842->v; !truthy(t273549) ? t273549 : Value(({ Value t273548 = get(e_112846, NM(2564), SITE(180636)); equal(t273548, get(go4_112842->v, NM(80), SITE(180637))); })); }))) {
{
double y_112848 = ({ Value t273550 = get(e_112846, NM(2560), SITE(180638)); (num(t273550) - num(get(go4_112842->v, NM(8), SITE(180639)))); });
double X_112849 = ({ Value t273551 = get(e_112846, NM(2559), SITE(180640)); (num(t273551) - num(get(go4_112842->v, NM(7), SITE(180641)))); });
if (truthy(get(self, NM(1849), SITE(180642)))) {
{
if (((std::fabs(X_112849) > 24.0) && (std::fabs(X_112849) > (1.4 * std::fabs(y_112848))))) {
{
(void)({ const Value t273552 = self; ({ const Value t273553[] = {Value(Jsign(X_112849))}; invoke(t273552, NM(2613), SITE(180643), t273553, uint32_t(1)); }); });
(void)(go4_112842->v = null);
}
}
}
} else {
if (((std::fabs(y_112848) > 24.0) && (std::fabs(y_112848) > (1.4 * std::fabs(X_112849))))) {
{
(void)({ const Value t273554 = self; ({ const Value t273555[] = {Value(Jsign(y_112848))}; invoke(t273554, NM(2613), SITE(180644), t273555, uint32_t(1)); }); });
(void)(go4_112842->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at19_112839->v) || ({ Value t273556 = get(e_112846, NM(2564), SITE(180645)); !equal(t273556, get(at19_112839->v, NM(80), SITE(180646))); }))) {
return undefined;
}
double d_112847 = ({ Value t273557 = get(e_112846, NM(2559), SITE(180647)); (num(t273557) - num(get(at19_112839->v, NM(7), SITE(180648)))); });
if ((std::fabs(d_112847) > 6.0)) {
(void)({ const bool t273558 = true; set(at19_112839->v, NM(1877), Value(t273558), SITE(180649)); t273558; });
}
if (truthy(get(at19_112839->v, NM(1877), SITE(180650)))) {
(void)({ const Value t273562 = ({ const Value t273559[] = {Value(({ Value t273561 = get(at19_112839->v, NM(123), SITE(180651)); (num(t273561) - (d_112847 / num(({ const Value t273560 = get(self, NM(4202), SITE(180652)); truthy(t273560) ? t273560 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp35_5556, undefined, t273559, uint32_t(3)); }); set(self, NM(4200), t273562, SITE(180653)); t273562; });
}
return undefined;
}
// function 167930
Value w19808(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0];  Value s2_113357 = c[0]; Value q3_113358 = c[1]; 
return add(s2_113357, f19802(q3_113358, x_113137));
}
// function 168280
Value w19838(const Call& c) { (void)c;     Value q2_113470 = c[0]; 
return get(q2_113470, NM(296), SITE(183252));
}
// picture 168705
Value w19894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_113670 = c[0]; 
(void)({ const Value t276279 = get(self, NM(1039), SITE(183715)); ({ const Value t276280[] = {now4_113670}; invoke(t276279, NM(1307), SITE(183716), t276280, uint32_t(1)); }); });
Value still13_113671 = ({ const Value t276281 = get(self, NM(171), SITE(183717)); invoke(t276281, NM(780), SITE(183718), nullptr, uint32_t(0)); }); double dt_113672 = Jmin(0.05, (num(get(get(self, NM(1039), SITE(183719)), NM(2637), SITE(183720))) / 1000.0));
(void)({ const double t276282 = (truthy(still13_113671) ? 0.0 : dt_113672); set(self, NM(2637), Value(t276282), SITE(183721)); t276282; });
Value to2_113673 = ({ const Value t276283 = get(self, NM(1567), SITE(183722)); !t276283.none() ? t276283 : get(self, NM(2125), SITE(183723)); }); Value was_113674 = get(self, NM(81), SITE(183724));
if (truthy(({ const bool t276285 = ({ Value t276284 = get(self, NM(1567), SITE(183725)); !equal(t276284, ({ 0.0; undefined; })); }); t276285 ? Value(t276285) : still13_113671; }))) {
(void)({ const Value t276286 = to2_113673; set(self, NM(81), t276286, SITE(183726)); t276286; });
} else {
{
(void)({ const Value t276287 = self; const Value t276289 = get(t276287, NM(81), SITE(183727)); const Value t276290 = add(t276289, Value(((num(to2_113673) - num(get(self, NM(81), SITE(183728)))) * (1.0 - std::exp(((-dt_113672) / 0.075)))))); set(t276287, NM(81), t276290, SITE(183729)); t276290; });
if ((std::fabs((num(to2_113673) - num(get(self, NM(81), SITE(183730))))) < 0.0015)) {
(void)({ const Value t276291 = to2_113673; set(self, NM(81), t276291, SITE(183731)); t276291; });
}
}
}
if (!equal(get(self, NM(81), SITE(183732)), was_113674)) {
(void)({ const Value t276292 = self; invoke(t276292, NM(1301), SITE(183733), nullptr, uint32_t(0)); });
}
(void)({ const Value t276293 = self; invoke(t276293, NM(4263), SITE(183734), nullptr, uint32_t(0)); });
(void)({ const Value t276294 = self; invoke(t276294, NM(1960), SITE(183735), nullptr, uint32_t(0)); });
if (equal(get(self, NM(81), SITE(183736)), to2_113673)) {
{
if (truthy(get(self, NM(2967), SITE(183737)))) {
{
(void)({ const bool t276295 = false; set(self, NM(2967), Value(t276295), SITE(183738)); t276295; });
(void)({ Value t276297; t276297 = ({ const Value t276298 = get(self, NM(171), SITE(183739)); const Value t276299 = get(t276298, NM(1877), SITE(183740)); if (t276299.none()) goto L276296; call(t276299, t276298, nullptr, uint32_t(0)); }); L276296: t276297; });
}
}
(void)({ const Value t276300 = self; ({ const Value t276301[] = {({ const Value t276302[] = {Value((num(get(get(self, NM(1039), SITE(183741)), NM(2637), SITE(183742))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp36_5568, undefined, t276302, uint32_t(3)); })}; invoke(t276300, NM(4264), SITE(183743), t276301, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(4260), SITE(183744)), 0.0), NM(1158), SITE(183745)))) {
return undefined;
}
(void)({ const Value t276303 = self; const Value t276305 = get(t276303, NM(174), SITE(183746)); const Value t276306 = add(t276305, Value((truthy(still13_113671) ? 0.0 : dt_113672))); set(t276303, NM(174), t276306, SITE(183747)); t276306; });
Value m3_113675 = ((equal(get(self, NM(1221), SITE(183749)), TX(767)) || equal(get(self, NM(1221), SITE(183750)), TX(14830))) ? f5528((truthy(still13_113671) ? Value(1.5) : get(self, NM(174), SITE(183748)))) : null); Value A3_113676 = ({ const Value t276307 = get(get(get(self, NM(171), SITE(183751)), NM(1228), SITE(183752)), NM(2648), SITE(183753)); truthy(t276307) ? t276307 : Value(0.0); });
Value turn8_113677 = Value(0.0);
if (truthy(m3_113675)) {
{
(void)(turn8_113677 = get(m3_113675, NM(639), SITE(183754)));
(void)({ const Value t276308 = get(m3_113675, NM(776), SITE(183755)); set(self, NM(7), t276308, SITE(183756)); t276308; });
(void)({ const double t276309 = 0.0; set(self, NM(2863), Value(t276309), SITE(183757)); t276309; });
Value q2_113678 = f5528(add((truthy(still13_113671) ? Value(1.5) : get(self, NM(174), SITE(183758))), Value(0.05)));
(void)({ const double t276311 = (({ Value t276310 = get(q2_113678, NM(776), SITE(183759)); (num(t276310) - num(get(m3_113675, NM(776), SITE(183760)))); }) / 0.05); set(self, NM(847), Value(t276311), SITE(183761)); t276311; });
}
} else {
{
(void)(turn8_113677 = (equal(get(self, NM(1221), SITE(183764)), TX(5130)) ? ({ const Value t276312[] = {A3_113676, Value((-50.0)), Value(50.0)}; call(G.clamp36_5568, undefined, t276312, uint32_t(3)); }) : Value((({ Value t276313 = get(self, NM(776), SITE(183762)); (num(t276313) - num(get(self, NM(7), SITE(183763)))); }) * 16.0))));
if (((equal(get(self, NM(1221), SITE(183765)), TX(5130)) && (std::fabs(num(A3_113676)) < 6.0)) && equal(get(self, NM(2236), SITE(183766)), TX(3020)))) {
(void)({ const Value t276314 = self; ({ const Value t276315[] = {TX(272)}; invoke(t276314, NM(2343), SITE(183767), t276315, uint32_t(1)); }); });
}
double near15_113679 = ((equal(get(self, NM(1221), SITE(183768)), TX(5130)) && (std::fabs(num(A3_113676)) < G.MARK2_5573)) ? ((num(A3_113676) / G.MARK2_5573) * 0.1) : 0.0); Value goal_113680 = ({ Value t276317 = ({ const Value t276316[] = {add(get(self, NM(776), SITE(183769)), Value(near15_113679)), Value((-0.05)), Value(2.05)}; call(G.clamp36_5568, undefined, t276316, uint32_t(3)); }); add(t276317, Value((num(get(self, NM(2770), SITE(183770))) * 0.16))); });
(void)({ const Value t276318 = self; const Value t276320 = get(t276318, NM(2770), SITE(183771)); const double t276321 = (num(t276320) * std::exp(((-dt_113672) / 0.12))); set(t276318, NM(2770), Value(t276321), SITE(183772)); t276321; });
if (truthy(still13_113671)) {
{
(void)({ const Value t276322 = get(self, NM(776), SITE(183773)); set(self, NM(7), t276322, SITE(183774)); t276322; });
(void)({ const double t276323 = 0.0; set(self, NM(2863), Value(t276323), SITE(183775)); t276323; });
}
} else {
{ double i_113681 = 0.0;
for (; (i_113681 < 4.0); (i_113681 = (i_113681 + 1.0))) {
{
double d_113682 = (dt_113672 / 4.0);
(void)({ const Value t276325 = self; const Value t276327 = get(t276325, NM(2863), SITE(183776)); const Value t276328 = add(t276327, Value((({ double t276329 = ((num(goal_113680) - num(get(self, NM(7), SITE(183777)))) * 34.0); (t276329 - (num(get(self, NM(2863), SITE(183778))) * 11.0)); }) * d_113682))); set(t276325, NM(2863), t276328, SITE(183779)); t276328; });
(void)({ const Value t276330 = self; const Value t276332 = get(t276330, NM(7), SITE(183780)); const Value t276333 = add(t276332, Value((num(get(self, NM(2863), SITE(183781))) * d_113682))); set(t276330, NM(7), t276333, SITE(183782)); t276333; });
}
} }
}
(void)({ const Value t276334 = get(self, NM(2863), SITE(183783)); set(self, NM(847), t276334, SITE(183784)); t276334; });
}
}
if (!truthy(still13_113671)) {
(void)({ const Value t276335 = self; const Value t276337 = get(t276335, NM(474), SITE(183785)); const Value t276338 = add(t276337, Value((33.0 * dt_113672))); set(t276335, NM(474), t276338, SITE(183786)); t276338; });
}
(void)({ const Value t276339 = turn8_113677; set(self, NM(1989), t276339, SITE(183787)); t276339; });
(void)({ const Value t276340 = self; ({ const Value t276341[] = {turn8_113677}; invoke(t276340, NM(451), SITE(183788), t276341, uint32_t(1)); }); });
return undefined;
}
// lines 171254
Value w20088(const Call& c) { (void)c;      
return listed({listed({TX(248), TX(15064)}), listed({TX(2), TX(15065)}), listed({TX(3492), TX(15066), TX(15067)}), listed({TX(248), TX(2392)}), listed({TX(2649), TX(15068), TX(15069)}), listed({TX(3492), TX(15070), TX(15067)}), listed({TX(2), TX(15071)}), listed({TX(3492), TX(15072), TX(6779)}), listed({TX(3492), TX(15073), TX(6779)}), listed({TX(2649), TX(15074), TX(14932)}), listed({TX(3492), TX(15075), TX(15076)}), listed({TX(3492), TX(15077), TX(15078)})});
}
// tease 171303
Value w20103(const Call& c) { (void)c;      
return TX(15114);
}
// log 171555
Value w20182(const Call& c) { (void)c;     Value x_114496 = c[0]; Value k_114497 = c[1]; 
return (equal(k_114497, TX(3231)) ? TX(15427) : TX(15428));
}
// ask 171791
Value w20243(const Call& c) { Globals& G = *now_; (void)c;     Value x_114557 = c[0]; 
return (truthy(({ const Value t278630[] = {x_114557}; call(G.know_5669, undefined, t278630, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2328), TX(15682), TX(15683)}), listed({TX(966), TX(15684), TX(15685)})})}) : null);
}
// open8 172009
Value w20313(const Call& c) { (void)c;     Value x_114627 = c[0]; 
return ({ const Value t278678 = listed({TX(3237), TX(2593)}); ({ const Value t278679[] = {({ Value t278681; t278681 = ({ const Value t278682 = get(get(x_114627, NM(103), SITE(186361)), NM(2197), SITE(186362)); if (t278682.none()) goto L278680; get(t278682, NM(101), SITE(186363)); }); L278680: t278681; })}; invoke(t278678, NM(443), SITE(186364), t278679, uint32_t(1)); }); });
}
// roadable 172817
Value w20403(const Call& c) { Globals& G = *now_; (void)c;     Value i_114776 = c[0]; 
return Value((!!truthy(element(G.CARS6_5720, i_114776)) && !truthy(({ const Value t278874 = listed({TX(3355), TX(1613)}); ({ const Value t278875[] = {get(element(G.CARS6_5720, i_114776), NM(83), SITE(186491))}; invoke(t278874, NM(443), SITE(186492), t278875, uint32_t(1)); }); }))));
}
// hornsFor 172998
Value w20456(const Call& c) { Globals& G = *now_; (void)c;     Value i_114891 = c[0]; 
return (truthy(({ const Value t279079[] = {i_114891}; call(G.roadable_5796, undefined, t279079, uint32_t(1)); })) ? ({ const Value t279077 = G.HORNS2_5833; ({ const Value t279078[] = {Value(function(w20457, "", 1, {i_114891}, 2))}; invoke(t279077, NM(70), SITE(186630), t279078, uint32_t(1)); }); }) : Value(array()));
}
// function 173268
Value w20487(const Call& c) { (void)c;     Value q2_114937 = c[0]; 
return Value((!equal(get(q2_114937, NM(152), SITE(186712)), TX(772)) && !equal(get(q2_114937, NM(152), SITE(186713)), TX(3355))));
}
// function 173269
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114948 = c[0]; 
return ({ const Value t279218 = ({ const Value t279217 = ({ const Value t279216[] = {q2_114948}; call(G.wet5_5875, undefined, t279216, uint32_t(1)); }); truthy(t279217) ? t279217 : Value(equal(get(q2_114948, NM(495), SITE(186727)), Value(30.0))); }); truthy(t279218) ? t279218 : Value(equal(get(q2_114948, NM(495), SITE(186728)), Value(22.0))); });
}
// function 174091
Value w20673(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115246 = c.fn->held_()[0];  Value c3_115259 = c[0]; 
return ({ const Value t280392 = ({ const Value t280391[] = {s2_115246, c3_115259}; call(G.fit2_5888, undefined, t280391, uint32_t(2)); }); !truthy(t280392) ? t280392 : Value((f5771(c3_115259) > 1200.0)); });
}
// tuneLimits 174740
Value w20745(const Call& c) { (void)c;     Value car3_115417 = c[0]; 
return made(SHAPE(2836), {listed({Value(0.8), Value((truthy(get(get(car3_115417, NM(798), SITE(187906)), NM(2054), SITE(187907))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t280738 = get(get(car3_115417, NM(798), SITE(187908)), NM(2289), SITE(187909)); !truthy(t280738) ? t280738 : Value(less(({ const Value t280737 = get(car3_115417, NM(908), SITE(187910)); truthy(t280737) ? t280737 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t280739 = get(car3_115417, NM(2140), SITE(187911)); truthy(t280739) ? t280739 : Value(1.0); }), ({ const Value t280740 = get(car3_115417, NM(2140), SITE(187912)); truthy(t280740) ? t280740 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// clampDial 174883
Value w20746(const Call& c) { Globals& G = *now_; (void)c;     Value e_115418 = c[0]; Value v_115419 = c[1]; 
Value c2_115420 = ({ Value t280741 = G.CLASSES_5756; element(t280741, get(e_115418, NM(2295), SITE(187913))); });
return ({ const Value t280742[] = {(truthy(({ const Value t280744 = c2_115420; !truthy(t280744) ? t280744 : Value(equal(get(e_115418, NM(1450), SITE(187916)), Value(2.0))); })) ? ({ const Value t280743[] = {v_115419, get(c2_115420, NM(319), SITE(187914)), get(c2_115420, NM(320), SITE(187915))}; call(G.clamp40_5705, undefined, t280743, uint32_t(3)); }) : v_115419)}; call(G.r2_5706, undefined, t280742, uint32_t(1)); });
}
// homeSum 175070
Value w20750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115429 = c[0]; 
Value z_115430 = ({ const Value t280752[] = {s2_115429}; call(global(NM(2188), SITE(187923)), undefined, t280752, uint32_t(1)); });
(void)({ const Value t280753 = Value(array()); set(z_115430, NM(2239), t280753, SITE(187924)); t280753; });
(void)({ const Value t280754 = G.A2_5900; ({ const Value t280755[] = {z_115430}; invoke(t280754, NM(715), SITE(187925), t280755, uint32_t(1)); }); });
return ({ Obj* t280756 = object(2); copyInto(t280756, ({ const Value t280757[] = {Value(({ Value t280758 = get(z_115430, NM(2106), SITE(187926)); (num(t280758) - num(get(s2_115429, NM(2106), SITE(187927)))); }))}; call(G.net4_5910, undefined, t280757, uint32_t(1)); })); t280756->put(NM(742), ({ const Value t280759[] = {get(z_115430, NM(2239), SITE(187928))}; call(G.movesText_5789, undefined, t280759, uint32_t(1)); })); Value{t280756}; });
}
// buildPrice 175318
Value w20754(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115437 = c[0]; 
return ({ const Value t280771[] = {Value(({ double t280776 = ({ double t280774 = (num(get(({ Value t280772 = G.CARS6_5720; element(t280772, get(c2_115437, NM(495), SITE(187939))); }), NM(2134), SITE(187940))) * 0.18); (t280774 + (num(get(({ Value t280773 = G.CARS6_5720; element(t280773, get(c2_115437, NM(495), SITE(187941))); }), NM(476), SITE(187942))) * 0.1)); }); (t280776 + (num(get(({ Value t280775 = G.CARS6_5720; element(t280775, get(c2_115437, NM(495), SITE(187943))); }), NM(2264), SITE(187944))) * 0.25)); }))}; call(G.round52_5710, undefined, t280771, uint32_t(1)); });
}
// id 175864
Value f20964(Value n3_115849, Value ids2_115844) { 
return ({ const Value t282409 = element(({ const Value t282408 = ({ const Value t282406 = ids2_115844; ({ const Value t282407[] = {Value(function(w20965, "", 1, {n3_115849}, 2))}; invoke(t282406, NM(208), SITE(189683), t282407, uint32_t(1)); }); }); truthy(t282408) ? t282408 : Value(array()); }), 1.0); truthy(t282409) ? t282409 : TX(2); });
}
// BEAM 177425
Value w21148(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_6066);
}
// kettle 177443
Value w21166(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_6079;
}
// function 178288
Value w21268(const Call& c) { (void)c;   const double u_116572 = num(c.fn->held_()[0]);  Value p_116574 = c[0]; 
double L5_116575 = (0.25 + (0.75 * u_116572));
(void)({ const Value t284382 = p_116574; ({ const Value t284383[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116575))})}), TX(16916), Value(0.003)}; invoke(t284382, NM(117), SITE(191611), t284383, uint32_t(3)); }); });
(void)({ const Value t284384 = p_116574; ({ const Value t284385[] = {Value(0.0), Value((-L5_116575)), Value(0.012), TX(16917), Value(0.0)}; invoke(t284384, NM(171), SITE(191612), t284385, uint32_t(5)); }); });
for (Walk t284386(listed({Value((-1.0)), Value(1.0)})); t284386.next();) { Value d_116576 = t284386.now();
{ double n3_116577 = 0.0;
for (; (n3_116577 < 3.0); (n3_116577 = (n3_116577 + 1.0))) {
(void)({ const Value t284388 = p_116574; ({ const Value t284389[] = {listed({listed({Value(0.0), Value((-L5_116575))}), listed({Value((num(d_116576) * 0.02)), Value((((-L5_116575) + 0.012) - (n3_116577 * 0.01)))}), listed({Value((num(d_116576) * 0.028)), Value((((-L5_116575) - 0.008) - (n3_116577 * 0.01)))})}), TX(16917), Value(0.003)}; invoke(t284388, NM(117), SITE(191613), t284389, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 179157
Value w21418(const Call& c) { (void)c;     Value c2_116859 = c[0]; 
if (truthy(({ const Value t285087 = ({ const Value t285085 = listed({TX(2161), TX(3637)}); ({ const Value t285086[] = {get(get(c2_116859, NM(876), SITE(192172)), NM(1136), SITE(192173))}; invoke(t285085, NM(443), SITE(192174), t285086, uint32_t(1)); }); }); truthy(t285087) ? t285087 : get(get(c2_116859, NM(103), SITE(192175)), NM(754), SITE(192176)); }))) {
return undefined;
}
{ Box* n3_116860 = box(Value(0.0));
for (bool t285088 = false;; t285088 = true) { if (t285088) { n3_116860 = box(n3_116860->v); (n3_116860->v = Value((num(n3_116860->v) + 1.0)));
 } if (!less(n3_116860->v, Value(4.0), 0)) break;
{
Value u_116861 = ({ Value t285089 = get(c2_116859, NM(174), SITE(192177)); f417(t285089, 0.08, num(n3_116860->v), Value(4.0), undefined); });
(void)({ const Value t285090 = get(c2_116859, NM(124), SITE(192178)); ({ const Value t285091[] = {({ const Value t285092 = c2_116859; ({ const Value t285093[] = {add(get(get(c2_116859, NM(876), SITE(192179)), NM(12), SITE(192180)), Value(0.55))}; invoke(t285092, NM(477), SITE(192181), t285093, uint32_t(1)); }); }), Value(({ Value t285095 = get(get(c2_116859, NM(789), SITE(192182)), NM(481), SITE(192183)); (num(t285095) - ({ double t285094 = (1.95 + (num(u_116861) * 1.5)); (t285094 * num(get(get(c2_116859, NM(789), SITE(192184)), NM(152), SITE(192185)))); })); })), Value(function(w21419, "", 1, {u_116861, c2_116859, Value(reinterpret_cast<uint64_t>(n3_116860), 0)}, 2))}; invoke(t285090, NM(81), SITE(192186), t285091, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 179848
Value w21487(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117041 = c.fn->held_()[0];  Value p_117042 = c[0]; 
return ({ const Value t285655[] = {p_117042, get(c2_117041, NM(174), SITE(192528)), get(c2_117041, NM(103), SITE(192529))}; call(G.boiler_6161, undefined, t285655, uint32_t(3)); });
}
// function 180065
Value w21525(const Call& c) { (void)c;     Value p2_117132 = c[0]; 
for (Walk t285906(listed({Value((-0.12)), Value(0.12)})); t285906.next();) { Value a2_117133 = t285906.now();
(void)({ const Value t285907 = p2_117132; ({ const Value t285908[] = {listed({listed({Value((-1.05)), a2_117133}), listed({Value(1.05), a2_117133})}), TX(4612), Value(0.03)}; invoke(t285907, NM(570), SITE(192752), t285908, uint32_t(3)); }); });
}
{ double n3_117134 = 0.0;
for (; (n3_117134 < 8.0); (n3_117134 = (n3_117134 + 1.0))) {
(void)({ const Value t285910 = p2_117132; ({ const Value t285911[] = {Value(((-0.9) + (n3_117134 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1900)}; invoke(t285910, NM(61), SITE(192753), t285911, uint32_t(5)); }); });
} }
return undefined;
}
// function 180482
Value w21604(const Call& c) { Globals& G = *now_; (void)c;   const double u_117314 = num(c.fn->held_()[0]);  Value p_117316 = c[0]; 
(void)({ const Value t286508 = p_117316; ({ const Value t286509[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(17160), G.INK14_6194, Value(0.004)}; invoke(t286508, NM(549), SITE(193121), t286509, uint32_t(7)); }); });
(void)({ const Value t286510 = p_117316; ({ const Value t286511[] = {Value(0.035), Value(0.045), Value(0.014), TX(17161), G.INK14_6194, Value(0.003)}; invoke(t286510, NM(171), SITE(193122), t286511, uint32_t(6)); }); });
(void)({ const Value t286512 = p_117316; ({ const Value t286513[] = {TX(17162), Value(0.0), TX(17163), Value(0.006)}; invoke(t286512, NM(550), SITE(193123), t286513, uint32_t(4)); }); });
(void)({ const Value t286514 = p_117316; ({ const Value t286515[] = {Value(0.05), Value(0.03), Value(0.004), TX(17164), Value(0.0)}; invoke(t286514, NM(171), SITE(193124), t286515, uint32_t(5)); }); });
if (truthy(({ const Value t286516[] = {Value(u_117314), Value(3.0), Value(5.5)}; call(G.on7_6196, undefined, t286516, uint32_t(3)); }))) {
(void)({ const Value t286517 = p_117316; ({ const Value t286518[] = {Value(0.05), Value(0.03), Value(function(w21605, "", 1, {}, 2))}; invoke(t286517, NM(664), SITE(193125), t286518, uint32_t(3)); }); });
}
return undefined;
}
// screen4 180694
Value w21634(const Call& c) { Globals& G = *now_; (void)c;     Value G22_117441 = c[0]; 
return ({ const Value t286837 = G.screens_6212; const Value t286838 = get(G22_117441, NM(495), SITE(193307)); Value t286836 = element(t286837, t286838); if (!truthy(t286836)) { t286836 = ({ const Value t286839 = Value(function(w21635, "", 0, {G22_117441}, 2)); call(t286839, undefined, nullptr, uint32_t(0)); }); put(t286837, t286838, t286836); } t286836; });
}
// play 180726
Value w21664(const Call& c) { (void)c;   const Value d_117492 = c.fn->held_()[0];  Value c2_117494 = c[0]; 
return f6502(c2_117494, d_117492);
}
// skip 183416
Value w21954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118274 = get(self, NM(617), SITE(195072));
if (!truthy(r4_118274)) {
return Value(false);
}
(void)({ const Value t288939 = null; set(self, NM(2238), t288939, SITE(195073)); t288939; });
(void)({ Value t288941; t288941 = ({ const Value t288942 = get(self, NM(2415), SITE(195074)); const Value t288943 = get(t288942, NM(2335), SITE(195075)); if (t288943.none()) goto L288940; call(t288943, t288942, nullptr, uint32_t(0)); }); L288940: t288941; });
(void)({ const double t288944 = 1.0; set(r4_118274, NM(4405), Value(t288944), SITE(195076)); t288944; });
(void)({ const Value t288945 = self; ({ const Value t288946[] = {Value(true)}; invoke(t288945, NM(225), SITE(195077), t288946, uint32_t(1)); }); });
(void)({ Value t288948; t288948 = ({ const Value t288949 = get(self, NM(2415), SITE(195078)); const Value t288950 = get(t288949, NM(1307), SITE(195079)); if (t288950.none()) goto L288947; ({ const Value t288951[] = {Value(array())}; call(t288950, t288949, t288951, uint32_t(1)); }); }); L288947: t288948; });
return Value(true);
}
// function 183974
Value w22058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_118576 = c.fn->held_()[0];  Value id_118584 = c[0]; 
Value l_118585 = element(G.BY_6274, id_118584);
if (truthy(l_118585)) {
(void)({ Value t290069 = get(self, NM(2323), SITE(196191)); ({ const Value t290068 = element(l_118585, 3.0); set(t290069, NM(109), t290068, SITE(196192)); t290068; }); });
}
(void)({ Value t290071; t290071 = ({ const Value t290072 = app_118576; const Value t290073 = get(t290072, NM(2503), SITE(196193)); if (t290073.none()) goto L290070; ({ const Value t290074[] = {get(self, NM(636), SITE(196194)), id_118584}; call(t290073, t290072, t290074, uint32_t(2)); }); }); L290070: t290071; });
return undefined;
}
// function 184797
Value w22197(const Call& c) { (void)c;   const Value q2_118922 = c.fn->held_()[0];  Value c2_118923 = c[0]; 
return Value(({ Value t290922 = get(c2_118923, NM(495), SITE(196930)); equal(t290922, get(q2_118922, NM(495), SITE(196931))); }));
}
// px2 184883
Value w22212(const Call& c) { (void)c;     Value p_118945 = c[0]; Value a2_118946 = c[1]; Value b_118947 = c[2]; Value f3_118948 = c[3]; 
Value x_118949 = get(p_118945, NM(7), SITE(197024));
(void)({ const Value t291023 = x_118949; invoke(t291023, NM(35), SITE(197025), nullptr, uint32_t(0)); });
(void)({ const Value t291024 = x_118949; ({ const Value t291025[] = {a2_118946, b_118947}; invoke(t291024, NM(187), SITE(197026), t291025, uint32_t(2)); }); });
(void)({ const Value t291026 = x_118949; ({ const Value t291027[] = {Value((1.0 / num(get(p_118945, NM(152), SITE(197027))))), Value(((-1.0) / num(get(p_118945, NM(152), SITE(197028)))))}; invoke(t291026, NM(188), SITE(197029), t291027, uint32_t(2)); }); });
(void)({ const Value t291028[] = {x_118949, get(p_118945, NM(152), SITE(197030))}; call(f3_118948, undefined, t291028, uint32_t(2)); });
(void)({ const Value t291029 = x_118949; invoke(t291029, NM(40), SITE(197031), nullptr, uint32_t(0)); });
return undefined;
}
// cloth3 185016
Value w22235(const Call& c) { Globals& G = *now_; (void)c;     Value p_119049 = c[0]; Value u_119050 = c[1]; Value T6_119051 = c[2]; 
Value C7_119052 = TX(17446); Value xe_119053 = ({ const Value t291196[] = {Value(3.46), Value((-0.86)), u_119050}; call(G.mix31_6393, undefined, t291196, uint32_t(3)); }); double n3_119054 = 22.0; Value L5_119055 = Value(array());
if (less(u_119050, Value(0.985), 0)) {
{
double a0_119058 = (-0.8);
{ double i_119061 = 0.0;
for (; (i_119061 <= n3_119054); (i_119061 = (i_119061 + 1.0))) {
{
Value a2_119062 = ({ const Value t291198[] = {Value(a0_119058), xe_119053, Value((i_119061 / n3_119054))}; call(G.mix31_6393, undefined, t291198, uint32_t(3)); });
(void)({ const Value t291199 = L5_119055; ({ const Value t291200[] = {listed({a2_119062, ({ Value t291203 = add(({ const Value t291201[] = {({ const Value t291202[] = {a2_119062, Value((-0.72)), Value(3.36)}; call(G.clamp57_6392, undefined, t291202, uint32_t(3)); })}; call(G.topAt_6414, undefined, t291201, uint32_t(1)); }), Value(0.045)); add(t291203, Value(((i_119061 == n3_119054) ? (-0.03) : (0.012 * std::sin((num(a2_119062) * 7.0)))))); })})}; invoke(t291199, NM(2), SITE(197095), t291200, uint32_t(1)); }); });
}
} }
Value hand7_119059 = (less(u_119050, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_119050)))), Value(1.02)}) : null); Value low9_119060 = Value(array());
{ double i_119063 = n3_119054;
for (; (i_119063 >= 0.0); (i_119063 = (i_119063 - 1.0))) {
{
Value a2_119064 = ({ const Value t291205[] = {Value((a0_119058 - 0.04)), add(xe_119053, Value((0.07 * (1.0 - num(u_119050))))), Value((i_119063 / n3_119054))}; call(G.mix31_6393, undefined, t291205, uint32_t(3)); });
(void)({ const Value t291206 = low9_119060; ({ const Value t291207[] = {listed({a2_119064, Value(({ double t291208 = f22236(a2_119064, u_119050); (t291208 + ((less(u_119050, Value(0.0), 1) && (i_119063 > (n3_119054 - 3.0))) ? ((0.1 * ((i_119063 - n3_119054) + 3.0)) * num(u_119050)) : 0.0)); }))})}; invoke(t291206, NM(2), SITE(197096), t291207, uint32_t(1)); }); });
}
} }
(void)({ const Value t291209 = p_119049; ({ const Value t291210[] = {({ Arr* t291211 = array(3); spread(t291211, L5_119055); spread(t291211, low9_119060); spread(t291211, (truthy(hand7_119059) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_119059, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t291211}; }), ({ const Value t291212 = p_119049; ({ const Value t291213[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17447)}), listed({Value(0.45), C7_119052}), listed({Value(1.0), TX(17448)})}; invoke(t291212, NM(127), SITE(197097), t291213, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t291209, NM(124), SITE(197098), t291210, uint32_t(4)); }); });
{ double i_119065 = 1.0;
for (; (i_119065 < 13.0); (i_119065 = (i_119065 + 1.0))) {
{
Value a2_119066 = ({ const Value t291215[] = {Value(a0_119058), xe_119053, Value((i_119065 / 13.0))}; call(G.mix31_6393, undefined, t291215, uint32_t(3)); }); Value y_119067 = ({ const Value t291216[] = {({ const Value t291217[] = {a2_119066, Value((-0.72)), Value(3.36)}; call(G.clamp57_6392, undefined, t291217, uint32_t(3)); })}; call(G.topAt_6414, undefined, t291216, uint32_t(1)); }); double w_119068 = (0.05 * std::sin((i_119065 * 2.7))); double e_119069 = (0.5 + (0.5 * std::sin((i_119065 * 4.1))));
(void)({ const Value t291218 = p_119049; ({ const Value t291219[] = {listed({listed({a2_119066, add(y_119067, Value(0.02))}), listed({add(a2_119066, Value(w_119068)), ({ const Value t291220[] = {y_119067, Value(0.2), Value(0.5)}; call(G.mix31_6393, undefined, t291220, uint32_t(3)); })}), listed({add(a2_119066, Value((w_119068 * 1.7))), Value((f22236(a2_119066, u_119050) + 0.02))})}), glue({TX(17449), Value((0.16 + (0.16 * e_119069))), TX(22)}), Value((0.018 + (0.014 * e_119069)))}; invoke(t291218, NM(117), SITE(197099), t291219, uint32_t(3)); }); });
(void)({ const Value t291221 = p_119049; ({ const Value t291222[] = {listed({listed({add(a2_119066, Value(0.05)), Value((num(y_119067) - 0.02))}), listed({add(add(a2_119066, Value(0.05)), Value(w_119068)), ({ const Value t291223[] = {y_119067, Value(0.2), Value(0.45)}; call(G.mix31_6393, undefined, t291223, uint32_t(3)); })})}), TX(17450), Value(0.02)}; invoke(t291221, NM(117), SITE(197100), t291222, uint32_t(3)); }); });
}
} }
(void)({ const Value t291224 = p_119049; ({ const Value t291225[] = {({ const Value t291226[] = {Value(a0_119058), xe_119053, Value(0.42)}; call(G.mix31_6393, undefined, t291226, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_119053) - a0_119058)) * 0.2))), Value(0.3), TX(17451), TX(17452), Value(0.0), Value(0.008)}; invoke(t291224, NM(61), SITE(197101), t291225, uint32_t(8)); }); });
if (truthy(hand7_119059)) {
for (Walk t291227(listed({Value(0.3), Value(0.6)})); t291227.next();) { Value q2_119070 = t291227.now();
(void)({ const Value t291228 = p_119049; ({ const Value t291229[] = {listed({listed({({ const Value t291230[] = {Value((-0.8)), element(hand7_119059, 0.0), q2_119070}; call(G.mix31_6393, undefined, t291230, uint32_t(3)); }), ({ const Value t291231[] = {Value(1.05), element(hand7_119059, 1.0), q2_119070}; call(G.mix31_6393, undefined, t291231, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_119070)))), Value(0.3)})}), TX(17453), Value(0.014)}; invoke(t291228, NM(117), SITE(197102), t291229, uint32_t(3)); }); });
}
}
}
}
if (less(u_119050, Value(0.03), 1)) {
{
double w_119071 = (0.16 + (0.36 * num(u_119050))); double h4_119072 = (0.1 + (0.3 * num(u_119050))); double x_119073 = (-0.93);
(void)({ const Value t291232 = get(p_119049, NM(7), SITE(197103)); invoke(t291232, NM(119), SITE(197104), nullptr, uint32_t(0)); });
(void)({ const Value t291233 = get(p_119049, NM(7), SITE(197105)); ({ const Value t291234[] = {Value((x_119073 - w_119071)), Value((-0.05))}; invoke(t291233, NM(326), SITE(197106), t291234, uint32_t(2)); }); });
{ double i_119074 = 0.0;
for (; (i_119074 <= 12.0); (i_119074 = (i_119074 + 1.0))) {
{
double e_119075 = (i_119074 / 12.0);
(void)({ const Value t291236 = get(p_119049, NM(7), SITE(197107)); ({ const Value t291237[] = {Value(((x_119073 - w_119071) + ((2.0 * w_119071) * e_119075))), Value(((-0.05) + ((Jpow(std::sin((e_119075 * M_PI)), 0.7) * h4_119072) * (1.0 + (0.16 * std::sin(((i_119074 * 2.3) + 1.0)))))))}; invoke(t291236, NM(276), SITE(197108), t291237, uint32_t(2)); }); });
}
} }
(void)({ const Value t291238 = get(p_119049, NM(7), SITE(197109)); invoke(t291238, NM(277), SITE(197110), nullptr, uint32_t(0)); });
(void)({ Value t291242 = get(p_119049, NM(7), SITE(197112)); ({ const Value t291241 = ({ const Value t291239 = p_119049; ({ const Value t291240[] = {Value(0.0), Value(h4_119072), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17447)}), listed({Value(1.0), TX(17454)})}; invoke(t291239, NM(127), SITE(197111), t291240, uint32_t(6)); }); }); set(t291242, NM(27), t291241, SITE(197113)); t291241; }); });
(void)({ const Value t291243 = get(p_119049, NM(7), SITE(197114)); invoke(t291243, NM(204), SITE(197115), nullptr, uint32_t(0)); });
(void)({ const Value t291244 = p_119049; ({ const Value t291245[] = {Value(1.0), Value(0.012)}; invoke(t291244, NM(190), SITE(197116), t291245, uint32_t(2)); }); });
{ double i_119076 = 0.0;
for (; (i_119076 < 6.0); (i_119076 = (i_119076 + 1.0))) {
(void)({ const Value t291247 = p_119049; ({ const Value t291248[] = {listed({listed({Value(((x_119073 - (w_119071 * 0.8)) + ((i_119076 * w_119071) * 0.3))), Value(0.0)}), listed({Value(((x_119073 - (w_119071 * 0.6)) + ((i_119076 * w_119071) * 0.26))), Value((h4_119072 * (0.35 + (0.35 * Jpow(std::sin((i_119076 * 1.9)), 2.0)))))}), listed({Value(((x_119073 - (w_119071 * 0.3)) + ((i_119076 * w_119071) * 0.2))), Value((h4_119072 * 0.3))})}), TX(17455), Value(0.014)}; invoke(t291247, NM(117), SITE(197117), t291248, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 185263
Value w22260(const Call& c) { (void)c;   const double say6_119186 = num(c.fn->held_()[0]); const Value c2_119177 = c.fn->held_()[1];  Value x_119222 = c[0]; 
return f5465(x_119222, TX(17497), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_119186 * 5.0)), ((4.4 - say6_119186) * 4.0)), Value((truthy(get(c2_119177, NM(433), SITE(197253))) ? 150.0 : 128.0)));
}
// function 185349
Value w22280(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119283 = c.fn->held_()[0]; const Value p_119282 = c.fn->held_()[1];  Value a2_119293 = c[0]; Value n3_119294 = c[1]; 
Value o_119295 = ({ const Value t291759 = G.lot3_6432; ({ const Value t291760[] = {c2_119283, n3_119294}; invoke(t291759, NM(220), SITE(197384), t291760, uint32_t(2)); }); });
for (Walk t291761(listed({Value((-1.0)), Value(1.0)})); t291761.next();) { Value s2_119296 = t291761.now();
{
(void)({ const Value t291762 = p_119282; ({ const Value t291763[] = {listed({listed({add(a2_119293, Value((num(s2_119296) * 0.44))), Value(4.69)}), listed({add(a2_119293, Value((num(s2_119296) * 0.93))), Value(4.61)}), listed({add(a2_119293, Value((num(s2_119296) * 0.92))), Value(4.57)}), listed({add(a2_119293, Value((num(s2_119296) * 0.46))), Value(4.64)})}), (less(o_119295, Value(0.3), 1) ? TX(17522) : TX(1840)), Value(0.0)}; invoke(t291762, NM(124), SITE(197385), t291763, uint32_t(3)); }); });
if (less(o_119295, Value(0.01), 1)) {
(void)({ const Value t291764 = p_119282; ({ const Value t291765[] = {add(a2_119293, Value((num(s2_119296) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_119295)))}; invoke(t291764, NM(524), SITE(197386), t291765, uint32_t(5)); }); });
}
}
}
if (less(o_119295, Value(0.01), 1)) {
{
(void)({ const Value t291766 = p_119282; ({ const Value t291767[] = {a2_119293, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_119295))), Value(2.3)}; invoke(t291766, NM(524), SITE(197387), t291767, uint32_t(6)); }); });
(void)({ const Value t291768 = p_119282; ({ const Value t291769[] = {Value((0.35 * num(o_119295))), Value(function(w22281, "", 1, {a2_119293}, 2))}; invoke(t291768, NM(1191), SITE(197388), t291769, uint32_t(2)); }); });
}
}
return undefined;
}
// function 185567
Value w22306(const Call& c) { (void)c;     Value p2_119399 = c[0]; 
(void)({ const Value t292088 = p2_119399; ({ const Value t292089[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t292088, NM(524), SITE(197596), t292089, uint32_t(5)); }); });
(void)({ const Value t292090 = p2_119399; ({ const Value t292091[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t292090, NM(524), SITE(197597), t292091, uint32_t(6)); }); });
(void)({ const Value t292092 = p2_119399; ({ const Value t292093[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t292092, NM(524), SITE(197598), t292093, uint32_t(5)); }); });
return undefined;
}
// rng8 185584
Value w22308(const Call& c) { (void)c;     Box* s2_119403 = box(c[0]); 
return Value(function(w22309, "", 0, {Value(reinterpret_cast<uint64_t>(s2_119403), 0)}, 2));
}
// function 185603
Value w22310(const Call& c) { (void)c;     Value t_119404 = c[0]; Value n3_119405 = c[1]; 
return listed({listed({Value((num(t_119404) - 0.45)), TX(1139), Value((-3.0)), Value((0.3 + (num(n3_119405) * 0.1))), Value(0.0)}), listed({t_119404, TX(1664), Value((-3.0)), Value((0.15 + (num(n3_119405) * 0.16))), Value(0.6)})});
}
// function 185674
Value w22322(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119443 = c[0]; 
(void)({ const Value t292195 = e_119443; invoke(t292195, NM(3892), SITE(197665), nullptr, uint32_t(0)); });
Value q2_119444 = ({ const Value t292196 = get(e_119443, NM(3870), SITE(197666)); ({ const Value t292197[] = {TX(14143)}; invoke(t292196, NM(2603), SITE(197667), t292197, uint32_t(1)); }); });
if (truthy(q2_119444)) {
(void)({ const Value t292198 = self; ({ const Value t292199[] = {get(get(q2_119444, NM(105), SITE(197668)), NM(1285), SITE(197669))}; invoke(t292198, NM(4267), SITE(197670), t292199, uint32_t(1)); }); });
} else {
(void)({ const Value t292200 = self; invoke(t292200, NM(1757), SITE(197671), nullptr, uint32_t(0)); });
}
return undefined;
}
// shadow 186377
Value w22385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119804 = c[0]; Value a2_119805 = c[1]; Value b_119806 = c[2]; Value w_119807 = c[3]; Value d_119808 = c[4]; Value t293267 = c[5]; if (t293267.undef()) t293267 = Value(0.5); Value al_119809 = t293267; 
const Value t293270 = listOf(({ const Value t293268 = self; ({ const Value t293269[] = {n3_119804, a2_119805, b_119806, Value(0.0)}; invoke(t293268, NM(1044), SITE(198716), t293269, uint32_t(4)); }); })); Value X_119810 = element(t293270, 0.0); Value Y_119811 = element(t293270, 1.0); Value k_119812 = get(get(self, NM(207), SITE(198717)), NM(152), SITE(198718));
(void)({ Value t293273 = get(self, NM(7), SITE(198719)); Value t293274 = add(X_119810, Value((({ Value t293271 = element(get(get(self, NM(207), SITE(198720)), NM(331), SITE(198721)), n3_119804); (num(t293271) - (num(get(self, NM(4), SITE(198722))) / 2.0)); }) * 0.012))); Value t293275 = add(Y_119811, Value(3.0)); double t293276 = (num(w_119807) * num(k_119812)); double t293277 = ({ double t293272 = (num(d_119808) * num(k_119812)); (t293272 * G.F5_6452); }); f2028(t293273, t293274, t293275, Value(t293276), Value(t293277), listed({Value(18.0), Value(9.0), Value(4.0)}), al_119809); });
return undefined;
}
// function 186398
Value w22392(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119822 = c[0]; 
(void)({ const Value t293308 = p2_119822; ({ const Value t293309[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t293310 = p2_119822; ({ const Value t293311[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(6035)}), listed({Value(0.5), TX(17677)}), listed({Value(1.0), TX(1837)})}; invoke(t293310, NM(127), SITE(198744), t293311, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t293308, NM(124), SITE(198745), t293309, uint32_t(4)); }); });
{ double i_119823 = 0.0;
for (; (i_119823 < 5.0); (i_119823 = (i_119823 + 1.0))) {
(void)({ const Value t293313 = p2_119822; ({ const Value t293314[] = {listed({listed({Value((0.036 + (i_119823 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_119823 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_119823, 2.0))))}), listed({Value((0.041 + (i_119823 * 0.0075))), Value((-0.0048))})}), TX(12117), Value(0.0)}; invoke(t293313, NM(124), SITE(198746), t293314, uint32_t(3)); }); });
} }
(void)({ const Value t293315 = p2_119822; ({ const Value t293316[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1901), Value(0.0014)}; invoke(t293315, NM(117), SITE(198747), t293316, uint32_t(3)); }); });
(void)({ const Value t293317 = p2_119822; ({ const Value t293318[] = {TX(17678), TX(652)}; invoke(t293317, NM(550), SITE(198748), t293318, uint32_t(2)); }); });
(void)({ const Value t293319 = p2_119822; ({ const Value t293320[] = {Value(0.002), Value(0.0), Value(0.0042), TX(12117), G.INK18_6447, Value(0.001)}; invoke(t293319, NM(171), SITE(198749), t293320, uint32_t(6)); }); });
(void)({ const Value t293321 = p2_119822; ({ const Value t293322[] = {TX(17679), TX(6245), Value(0.0)}; invoke(t293321, NM(550), SITE(198750), t293322, uint32_t(3)); }); });
(void)({ const Value t293323 = p2_119822; ({ const Value t293324[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17680), Value(0.0014)}; invoke(t293323, NM(117), SITE(198751), t293324, uint32_t(3)); }); });
return undefined;
}
// line 186851
Value w22464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120060 = c[0]; 
return Value(({ double t293866 = G.LINE4_6485; (t293866 - (0.018 * std::sin((num(u_120060) * M_PI)))); }));
}
// back 188017
Value w22634(const Call& c) { Globals& G = *now_; (void)c;     Value p_120718 = c[0]; Value w_120719 = c[1]; Value h4_120720 = c[2]; 
(void)({ const Value t295453[] = {p_120718, Value((-0.1)), add(w_120719, Value(0.2)), h4_120720, TX(17935)}; call(G.block7_6542, undefined, t295453, uint32_t(5)); });
(void)({ const Value t295454 = p_120718; ({ const Value t295455[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17936), G.INK21_6520}; invoke(t295454, NM(61), SITE(199971), t295455, uint32_t(6)); }); });
(void)({ const Value t295456 = p_120718; ({ const Value t295457[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4418), G.INK21_6520}; invoke(t295456, NM(61), SITE(199972), t295457, uint32_t(6)); }); });
(void)({ const Value t295458 = p_120718; ({ const Value t295459[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1864)}; invoke(t295458, NM(61), SITE(199973), t295459, uint32_t(5)); }); });
(void)({ const Value t295460 = p_120718; ({ const Value t295461[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17937), G.INK21_6520, Value(0.02)}; invoke(t295460, NM(61), SITE(199974), t295461, uint32_t(7)); }); });
for (Walk t295462(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t295462.next();) { const Value t295463 = listOf(t295462.now()); Value a2_120721 = element(t295463, 0.0); Value y_120722 = element(t295463, 1.0);
{
(void)({ const Value t295464 = p_120718; ({ const Value t295465[] = {a2_120721, y_120722, Value(0.38), Value(0.27), TX(17938), G.INK21_6520, Value(0.01)}; invoke(t295464, NM(61), SITE(199975), t295465, uint32_t(7)); }); });
(void)({ const Value t295466 = p_120718; ({ const Value t295467[] = {add(a2_120721, Value(0.04)), add(y_120722, Value(0.05)), Value(0.3), Value(0.05), TX(4460), Value(0.0)}; invoke(t295466, NM(61), SITE(199976), t295467, uint32_t(6)); }); });
(void)({ const Value t295468 = p_120718; ({ const Value t295469[] = {add(a2_120721, Value(0.04)), add(y_120722, Value(0.15)), Value(0.3), Value(0.05), TX(4460), Value(0.0)}; invoke(t295468, NM(61), SITE(199977), t295469, uint32_t(6)); }); });
}
}
(void)({ const Value t295470[] = {p_120718, w_120719, TX(17939)}; call(G.tarmac2_6541, undefined, t295470, uint32_t(3)); });
{ double i_120723 = 0.0;
for (; (i_120723 < 26.0); (i_120723 = (i_120723 + 1.0))) {
{
double a2_120724 = (num(({ const Value t295472[] = {Value(9.0), Value(i_120723)}; call(G.hash_268, undefined, t295472, uint32_t(2)); })) * num(w_120719));
(void)({ const Value t295473 = p_120718; ({ const Value t295474[] = {listed({listed({Value(a2_120724), Value(G.BACK7_6524)}), listed({Value((a2_120724 + (0.04 * (num(({ const Value t295475[] = {Value(8.0), Value(i_120723)}; call(G.hash_268, undefined, t295475, uint32_t(2)); })) - 0.5)))), Value(({ double t295477 = (G.BACK7_6524 + 0.08); (t295477 + (0.1 * num(({ const Value t295476[] = {Value(7.0), Value(i_120723)}; call(G.hash_268, undefined, t295476, uint32_t(2)); })))); }))})}), TX(17940), Value(0.014)}; invoke(t295473, NM(117), SITE(199978), t295474, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 188353
Value w22692(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120861 = c[0]; 
(void)({ const Value t295901 = p3_120861; ({ const Value t295902[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4785), G.INK21_6520, Value(0.02)}; invoke(t295901, NM(61), SITE(200139), t295902, uint32_t(7)); }); });
(void)({ const Value t295903 = p3_120861; ({ const Value t295904[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17993), G.INK21_6520}; invoke(t295903, NM(61), SITE(200140), t295904, uint32_t(6)); }); });
return undefined;
}
// function 188584
Value w22726(const Call& c) { (void)c;   const Value draw5_120943 = c.fn->held_()[0];  Value p3_120966 = c[0]; 
return ({ const Value t296230[] = {p3_120966}; call(draw5_120943, undefined, t296230, uint32_t(1)); });
}
// function 188587
Value w22728(const Call& c) { (void)c;     Value p3_120968 = c[0]; 
(void)({ const Value t296232 = p3_120968; ({ const Value t296233[] = {TX(18040), TX(4665)}; invoke(t296232, NM(550), SITE(200252), t296233, uint32_t(2)); }); });
(void)({ const Value t296234 = p3_120968; ({ const Value t296235[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4666), Value(0.026)}; invoke(t296234, NM(117), SITE(200253), t296235, uint32_t(3)); }); });
return undefined;
}
// function 189493
Value w22851(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121392 = c[0]; 
(void)({ const Value t297168 = p2_121392; ({ const Value t297169[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(18196), G.INK22_6575, Value(0.002), Value(0.0016)}; invoke(t297168, NM(61), SITE(200790), t297169, uint32_t(8)); }); });
{ double i_121393 = 0.0;
for (; (i_121393 < 14.0); (i_121393 = (i_121393 + 1.0))) {
(void)({ const Value t297171 = p2_121392; ({ const Value t297172[] = {listed({listed({Value(0.01), Value((0.285 - (i_121393 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_121393 * 0.02)))})}), TX(18197), Value(0.0008)}; invoke(t297171, NM(117), SITE(200791), t297172, uint32_t(3)); }); });
} }
(void)({ const Value t297173 = p2_121392; ({ const Value t297174[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(18198), Value(0.001)}; invoke(t297173, NM(117), SITE(200792), t297174, uint32_t(3)); }); });
for (Walk t297175(listed({Value(0.1), Value(0.2)})); t297175.next();) { Value a2_121394 = t297175.now();
(void)({ const Value t297176 = p2_121392; ({ const Value t297177[] = {listed({listed({a2_121394, Value(0.0)}), listed({a2_121394, Value(0.32)})}), TX(18199), Value(0.0016)}; invoke(t297176, NM(117), SITE(200793), t297177, uint32_t(3)); }); });
}
(void)({ const Value t297178 = p2_121392; ({ const Value t297179[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(18199), Value(0.0016)}; invoke(t297178, NM(117), SITE(200794), t297179, uint32_t(3)); }); });
(void)({ const Value t297180[] = {p2_121392, TX(18200), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_6619, undefined, t297180, uint32_t(5)); });
(void)({ const Value t297181[] = {p2_121392, TX(18201), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_6619, undefined, t297181, uint32_t(5)); });
(void)({ const Value t297182[] = {p2_121392, TX(18202), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_6619, undefined, t297182, uint32_t(5)); });
(void)({ const Value t297183[] = {p2_121392, TX(18203), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_6619, undefined, t297183, uint32_t(5)); });
(void)({ const Value t297184[] = {p2_121392, TX(18204), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_6619, undefined, t297184, uint32_t(5)); });
(void)({ const Value t297185[] = {p2_121392, TX(18205), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_6619, undefined, t297185, uint32_t(5)); });
(void)({ const Value t297186 = p2_121392; ({ const Value t297187[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(18206), Value(0.003)}; invoke(t297186, NM(117), SITE(200795), t297187, uint32_t(3)); }); });
(void)({ const Value t297188 = p2_121392; ({ const Value t297189[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(18206), Value(0.003)}; invoke(t297188, NM(117), SITE(200796), t297189, uint32_t(3)); }); });
return undefined;
}
// back 189908
Value w22924(const Call& c) { Globals& G = *now_; (void)c;     Value p_121550 = c[0]; Value w_121551 = c[1]; Value h4_121552 = c[2]; 
(void)({ const Value t297767[] = {p_121550, w_121551, h4_121552, ({ Obj* t297768 = object(5); copyInto(t297768, G.NIGHTFIELD_6617); t297768->put(NM(2513), Value(1.0)); t297768->put(NM(2514), Value(5.2)); t297768->put(NM(2515), Value(0.42)); t297768->put(NM(502), listed({Value(10.0), Value(0.0)})); Value{t297768}; })}; call(G.strip3_6612, undefined, t297767, uint32_t(4)); });
(void)({ const Value t297769 = p_121550; ({ const Value t297770[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(18223), Value(0.0)}; invoke(t297769, NM(61), SITE(201033), t297770, uint32_t(6)); }); });
(void)({ const Value t297771 = p_121550; ({ const Value t297772[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5932), Value(0.05)}; invoke(t297771, NM(570), SITE(201034), t297772, uint32_t(3)); }); });
(void)({ const Value t297773 = p_121550; ({ const Value t297774[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5879), G.INK22_6575, Value(0.03)}; invoke(t297773, NM(61), SITE(201035), t297774, uint32_t(7)); }); });
{ double i_121553 = 0.0;
for (; (i_121553 < 4.0); (i_121553 = (i_121553 + 1.0))) {
(void)({ const Value t297776 = p_121550; ({ const Value t297777[] = {Value(4.42), Value((1.44 - (i_121553 * 0.15))), Value(0.045), ((i_121553 == 3.0) ? TX(18316) : TX(18317)), Value(0.0)}; invoke(t297776, NM(171), SITE(201036), t297777, uint32_t(5)); }); });
} }
return undefined;
}
// lineday 190049
Value w22949(const Call& c) { (void)c;      
return made(SHAPE(3143), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18353), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22950, "back", 3, {}, 2)), Value(function(w22951, "live", 3, {}, 2))});
}
// since 190360
Value w22988(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121715 = c[0]; Value t_121716 = c[1]; Value t298286 = c[2]; if (t298286.undef()) t298286 = Value(0.0); Value a2_121717 = t298286; Value t298287 = c[3]; if (t298287.undef()) t298287 = Value(1.0); Value b_121718 = t298287; 
return (truthy(({ const Value t298289 = get(q2_121715, NM(780), SITE(201254)); truthy(t298289) ? t298289 : get(q2_121715, NM(1820), SITE(201255)); })) ? Value(1.0) : ({ const Value t298288[] = {t_121716, a2_121717, add(a2_121717, b_121718)}; call(G.st5_6477, undefined, t298288, uint32_t(3)); }));
}
// function 190457
Value w23013(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121806 = c[0]; 
(void)({ const Value t298453 = p2_121806; ({ const Value t298454[] = {Value((-0.1)), Value(0.02), Value(G.w9_6626), Value(0.16), ({ const Value t298455 = p2_121806; ({ const Value t298456[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(5029)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5027)})}; invoke(t298455, NM(127), SITE(201340), t298456, uint32_t(7)); }); })}; invoke(t298453, NM(61), SITE(201341), t298454, uint32_t(5)); }); });
{ double i_121807 = 0.0;
for (; (i_121807 < 30.0); (i_121807 = (i_121807 + 1.0))) {
(void)({ const Value t298458 = p2_121806; ({ const Value t298459[] = {Value((num(({ const Value t298460[] = {Value(i_121807), Value(3.0)}; call(G.hash_268, undefined, t298460, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t298461[] = {Value(i_121807), Value(4.0)}; call(G.hash_268, undefined, t298461, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t298462[] = {Value(i_121807), Value(5.0)}; call(G.hash_268, undefined, t298462, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t298463[] = {Value(i_121807), Value(6.0)}; call(G.hash_268, undefined, t298463, uint32_t(2)); }))))), (truthy(Jmod(i_121807, 3.0)) ? TX(18111) : TX(18112)), Value(0.0)}; invoke(t298458, NM(549), SITE(201342), t298459, uint32_t(6)); }); });
} }
return undefined;
}
// hushed 190474
Value w23018(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121818 = c[0]; 
return ({ const Value t298481[] = {Value(1.7), Value(0.0), Value(function(w23019, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(18271), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4246), Value((-22.0)), Value(0.4)})}), Value(function(w23020, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298481, uint32_t(4)); });
}
// glass 190580
Value w23040(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121891 = c[0]; 
return ({ const Value t298664[] = {Value(0.98), Value(0.0), Value(function(w23041, "", 4, {}, 2)), made(SHAPE(3176), {(less(({ Value t298666; t298666 = ({ const Value t298667 = get(q2_121891, NM(267), SITE(201438)); if (t298667.none()) goto L298665; get(t298667, NM(126), SITE(201439)); }); L298665: t298666; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t298669; t298669 = ({ const Value t298670 = get(q2_121891, NM(267), SITE(201440)); if (t298670.none()) goto L298668; get(t298670, NM(126), SITE(201441)); }); L298668: t298669; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4713), Value((-18.0)), Value(0.5)})}), Value(function(w23042, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298664, uint32_t(4)); });
}
// over 190733
Value w23073(const Call& c) { Globals& G = *now_; (void)c;     Value p_121998 = c[0]; Value t_121999 = c[1]; 
(void)({ const Value t298950 = p_121998; ({ const Value t298951[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t298950, NM(524), SITE(201566), t298951, uint32_t(6)); }); });
{ double i_122000 = 0.0;
for (; (i_122000 < 6.0); (i_122000 = (i_122000 + 1.0))) {
{
double u_122001 = Jmod(num(({ double t298954 = (num(t_121999) * 0.12); add(Value(t298954), ({ const Value t298953[] = {Value(i_122000), Value(5.0)}; call(G.hash_268, undefined, t298953, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298955 = p_121998; ({ const Value t298956[] = {Value((1.1 + (0.7 * num(({ const Value t298957[] = {Value(i_122000), Value(1.0)}; call(G.hash_268, undefined, t298957, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_122001))), Value(0.006), glue({TX(350), Value((0.6 * (1.0 - u_122001))), TX(22)}), Value(0.0)}; invoke(t298955, NM(171), SITE(201567), t298956, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 190910
Value w23116(const Call& c) { Globals& G = *now_; (void)c;     Value p_122124 = c[0]; Value w_122125 = c[1]; Value h4_122126 = c[2]; Value q3_122127 = c[3]; 
(void)({ const Value t299224[] = {p_122124, w_122125, h4_122126, TX(18549)}; call(G.boards11_6631, undefined, t299224, uint32_t(4)); });
(void)({ const Value t299225 = p_122124; ({ const Value t299226[] = {Value(0.42), Value((num(h4_122126) / 2.0)), Value(function(w23117, "", 1, {q3_122127}, 2)), Value((-0.05))}; invoke(t299225, NM(664), SITE(201704), t299226, uint32_t(4)); }); });
return undefined;
}
// function 191475
Value w23211(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122422 = c.fn->held_()[0];  const Value t300049 = listOf(c[0]); Value w_122423 = element(t300049, 0.0); Value t_122424 = element(t300049, 1.0); 
return glue({TX(2861), (truthy(w_122423) ? glue({TX(14161), ({ const Value t300050[] = {({ const Value t300051[] = {w_122423}; call(G.NAME3_6643, undefined, t300051, uint32_t(1)); })}; call(h4_122422, undefined, t300050, uint32_t(1)); }), TX(18632)}) : TX(2)), ({ const Value t300052[] = {t_122424}; call(h4_122422, undefined, t300052, uint32_t(1)); }), TX(2803)});
}
// function 191682
Value w23247(const Call& c) { Globals& G = *now_; (void)c;   const Value l_122492 = c.fn->held_()[0];  Value p_122495 = c[0]; Value k_122496 = c[1]; 
if (truthy(get(p_122495, NM(80), SITE(202596)))) {
(void)({ const Value t300341 = ({ const Value t300340 = ({ const Value t300338[] = {get(p_122495, NM(495), SITE(202597)), ({ const Value t300339[] = {get(get(p_122495, NM(425), SITE(202598)), NM(91), SITE(202599))}; call(G.idOf_384, undefined, t300339, uint32_t(1)); }), null}; call(G.other_387, undefined, t300338, uint32_t(3)); }); truthy(t300340) ? t300340 : element(l_122492, k_122496); }); put(l_122492, k_122496, t300341); t300341; });
}
return undefined;
}
// shake 192095
double f23333(Value k_122845, Value t_122840) { Globals& G = *now_; 
return (0.005 * num(({ const Value t301103[] = {Value(({ double t301104 = (num(t_122840) * 31.0); (t301104 + (num(k_122845) * 2.0)); }))}; call(G.sin13_6661, undefined, t301103, uint32_t(1)); })));
}
// back 192127
Value w23339(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122859 = c.fn->held_()[0];  Value p_122862 = c[0]; 
(void)({ const Value t301130[] = {p_122862, Value((-0.1)), Value(2.75), add(W9_122859, Value(0.1)), Value(2.6), Value(0.28)}; call(G.bunting2_6674, undefined, t301130, uint32_t(6)); });
return undefined;
}
// live 192148
Value w23343(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122868 = c.fn->held_()[0]; const Value W9_122869 = c.fn->held_()[1]; const Value e_122871 = c.fn->held_()[2]; const double c2_122870 = num(c.fn->held_()[3]);  Value p_122872 = c[0]; Value t_122873 = c[1]; 
Value r4_122874 = element(get(q2_122868, NM(2196), SITE(203104)), 0.0);
if (truthy(r4_122874)) {
{
Value a2_122875 = ({ const Value t301150[] = {Value((num(W9_122869) * 0.62)), add(W9_122869, ({ const Value t301151[] = {r4_122874}; call(G.long3_6532, undefined, t301151, uint32_t(1)); })), ({ const Value t301152[] = {t_122873, Value(3.4), Value(8.0)}; call(G.st5_6477, undefined, t301152, uint32_t(3)); })}; call(G.mix39_6660, undefined, t301150, uint32_t(3)); });
(void)({ const Value t301153 = p_122872; ({ const Value t301154[] = {a2_122875, Value(0.3), Value(function(w23344, "", 1, {r4_122874, a2_122875}, 2)), Value(0.0), Value(0.84)}; invoke(t301153, NM(664), SITE(203105), t301154, uint32_t(5)); }); });
}
}
(void)({ const Value t301155 = p_122872; ({ const Value t301156[] = {add(e_122871, Value(1.15)), Value(0.0), Value(function(w23345, "", 1, {}, 2))}; invoke(t301155, NM(664), SITE(203106), t301156, uint32_t(3)); }); });
(void)({ const Value t301157[] = {p_122872, q2_122868, Value(c2_122870), t_122873}; call(G.mine5_6708, undefined, t301157, uint32_t(4)); });
(void)({ const Value t301158[] = {p_122872, add(e_122871, Value(0.62)), TX(3154), made(SHAPE(1200), {t_122873, (less(t_122873, Value(1.6), 0) ? TX(499) : (less(t_122873, Value(3.4), 0) ? TX(1375) : TX(1261)))})}; call(G.man2_6530, undefined, t301158, uint32_t(4)); });
(void)({ const Value t301159[] = {p_122872, add(e_122871, Value(2.6)), q2_122868, made(SHAPE(3091), {t_122873, Value((-1.0)), (less(t_122873, Value(1.4), 0) ? TX(1376) : (less(t_122873, Value(3.2), 0) ? TX(1375) : TX(1209)))})}; call(G.host3_6707, undefined, t301159, uint32_t(4)); });
(void)({ const Value t301160[] = {p_122872, ({ const Value t301161[] = {add(e_122871, Value(2.1)), add(e_122871, Value(0.99)), ({ const Value t301162[] = {t_122873, Value(1.4), Value(2.4)}; call(G.st5_6477, undefined, t301162, uint32_t(3)); })}; call(G.mix39_6660, undefined, t301161, uint32_t(3)); }), Value((1.1 + (0.1 * num(({ const Value t301163[] = {Value((M_PI * num(({ const Value t301164[] = {t_122873, Value(1.4), Value(2.4)}; call(G.st5_6477, undefined, t301164, uint32_t(3)); }))))}; call(G.sin13_6661, undefined, t301163, uint32_t(1)); })))))}; call(G.pack_6704, undefined, t301160, uint32_t(3)); });
if (truthy(get(q2_122868, NM(425), SITE(203107)))) {
(void)({ const Value t301165[] = {p_122872, Value((num(W9_122869) - 0.5)), get(q2_122868, NM(425), SITE(203108)), made(SHAPE(3091), {t_122873, Value((-1.0)), TX(1396)})}; call(G.man2_6530, undefined, t301165, uint32_t(4)); });
}
return undefined;
}
// out 192338
Value w23374(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122955 = c[0]; 
Value W9_122956 = ({ const Value t301364[] = {q2_122955, Value(9.6)}; call(G.fit4_6706, undefined, t301364, uint32_t(2)); }); double c2_122957 = (0.9 + (num(({ const Value t301365[] = {get(q2_122955, NM(1062), SITE(203192))}; call(G.long3_6532, undefined, t301365, uint32_t(1)); })) / 2.0)); Value e_122958 = add(Value(0.9), ({ const Value t301366[] = {get(q2_122955, NM(1062), SITE(203193))}; call(G.long3_6532, undefined, t301366, uint32_t(1)); }));
return ({ const Value t301367[] = {q2_122955, W9_122956, made(SHAPE(3240), {Value(7.5), listed({listed({Value(1.4), TX(5030), Value((-9.0)), Value(0.3), Value(0.4)}), listed({Value(4.5), TX(4708), Value((-10.0)), Value(0.6)})}), Value((num(W9_122956) - 1.4)), Value(function(w23375, "back", 1, {W9_122956}, 2)), Value(function(w23376, "live", 2, {W9_122956, q2_122955, Value(c2_122957), e_122958}, 2))})}; call(G.at18_6711, undefined, t301367, uint32_t(3)); });
}
// way 192836
Value w23459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t302033 = self; invoke(t302033, NM(2335), SITE(203829), nullptr, uint32_t(0)); });
(void)({ const Value t302034 = listed({TX(3166)}); set(self, NM(81), t302034, SITE(203830)); t302034; });
(void)({ const Value t302035 = get(self, NM(3851), SITE(203831)); ({ const Value t302036[] = {({ const Value t302037 = get(self, NM(695), SITE(203832)); ({ const Value t302038[] = {get(self, NM(103), SITE(203833))}; invoke(t302037, NM(1139), SITE(203834), t302038, uint32_t(1)); }); }), made(SHAPE(3249), {Value(function(w23460, "began", 0, {self}, 2)), Value(function(w23461, "held", 1, {self}, 2)), Value(function(w23462, "done", 1, {self}, 2))})}; invoke(t302035, NM(474), SITE(203835), t302036, uint32_t(2)); }); });
return undefined;
}
// road_ 192966
Value w23482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123155 = c[0]; Value v_123156 = c[1]; Value t302262 = c[2]; if (t302262.undef()) t302262 = Value(object()); Value more8_123157 = t302262; 
Value s2_123158 = get(self, NM(103), SITE(204151)); Value e_123159 = get(s2_123158, NM(2240), SITE(204152)); Value q2_123160 = get(v_123156, NM(1830), SITE(204153)); Value c2_123161 = (!looseEqual(get(v_123156, NM(495), SITE(204159)), null) ? made(SHAPE(1199), {get(v_123156, NM(495), SITE(204154)), get(v_123156, NM(1223), SITE(204155))}) : ({ const Value t302267 = ({ const Value t302266 = get(self, NM(2494), SITE(204156)); truthy(t302266) ? t302266 : ({ const Value t302263 = Value(function(w23483, "", 1, {}, 2)); ({ const Value t302264[] = {({ const Value t302265 = get(f5963(s2_123158), NM(1137), SITE(204157)); truthy(t302265) ? t302265 : element(get(s2_123158, NM(1508), SITE(204158)), 0.0); })}; call(t302263, undefined, t302264, uint32_t(1)); }); }); }); truthy(t302267) ? t302267 : made(SHAPE(1199), {Value(9.0), Value(0.0)}); })); Value pts3_123162 = ({ const Value t302270 = q2_123160; !truthy(t302270) ? t302270 : get(({ const Value t302268 = get(self, NM(695), SITE(204160)); ({ const Value t302269[] = {get(q2_123160, NM(80), SITE(204161))}; invoke(t302268, NM(1830), SITE(204162), t302269, uint32_t(1)); }); }), NM(616), SITE(204163)); }); Value span7_123164 = ({ const Value t302275 = pts3_123162; !truthy(t302275) ? t302275 : ({ const Value t302271 = global(NM(14), SITE(204164)); ({ Arr* t302272 = array(2); spread(t302272, ({ const Value t302273 = listed({Value(0.0), Value(1.0)}); ({ const Value t302274[] = {Value(function(w23486, "", 1, {pts3_123162}, 2))}; invoke(t302273, NM(16), SITE(204165), t302274, uint32_t(1)); }); })); t302272->push(Value(0.000001)); const Value t302272r = invoke(t302271, NM(130), SITE(204166), t302272->a, uint32_t(t302272->n)); keep(t302272); t302272r; }); }); }); Value them_123165 = ({ const Value t302286 = get(more8_123157, NM(2196), SITE(204167)); truthy(t302286) ? t302286 : (truthy(({ const bool t302285 = equal(({ Value t302283; t302283 = ({ const Value t302284 = e_123159; if (t302284.none()) goto L302282; get(t302284, NM(83), SITE(204172)); }); L302282: t302283; }), TX(3297)); !t302285 ? Value(t302285) : get(e_123159, NM(1312), SITE(204173)); })) ? ({ const Value t302281 = ({ Value t302277; t302277 = ({ const Value t302279 = ({ const Value t302278 = get(get(self, NM(695), SITE(204168)), NM(219), SITE(204169)); if (t302278.none()) goto L302276; get(t302278, NM(2589), SITE(204170)); }); ({ const Value t302280[] = {Value(function(w23488, "", 2, {self}, 2))}; invoke(t302279, NM(16), SITE(204171), t302280, uint32_t(1)); }); }); L302276: t302277; }); truthy(t302281) ? t302281 : Value(array()); }) : Value(array())); });
(void)({ const Value t302287 = get(self, NM(1820), SITE(204174)); ({ const Value t302288[] = {made(SHAPE(3256), {({ const Value t302296 = listed({k_123155, get(s2_123158, NM(492), SITE(204175)), get(s2_123158, NM(678), SITE(204176)), get(s2_123158, NM(2121), SITE(204177)), ({ Value t302290; t302290 = ({ const Value t302291 = e_123159; if (t302291.none()) goto L302289; get(t302291, NM(80), SITE(204178)); }); L302289: t302290; }), ({ Value t302293; t302293 = ({ const Value t302295 = ({ const Value t302294 = e_123159; if (t302294.none()) goto L302292; get(t302294, NM(2089), SITE(204179)); }); if (t302295.none()) goto L302292; lengthOf(t302295, SITE(204180)); }); L302292: t302293; }), lengthOf(get(s2_123158, NM(2278), SITE(204181)), SITE(204182)), get(c2_123161, NM(495), SITE(204183)), get(c2_123161, NM(1223), SITE(204184))}); invoke(t302296, NM(17), SITE(204185), nullptr, uint32_t(0)); }), k_123155, ({ const Value t302297 = get(v_123156, NM(104), SITE(204186)); truthy(t302297) ? t302297 : TX(49); }), ({ const Value t302301 = ({ Value t302299; t302299 = ({ const Value t302300 = q2_123160; if (t302300.none()) goto L302298; get(t302300, NM(488), SITE(204187)); }); L302298: t302299; }); truthy(t302301) ? t302301 : Value(2.0); }), ({ const Value t302305 = ({ Value t302303; t302303 = ({ const Value t302304 = q2_123160; if (t302304.none()) goto L302302; get(t302304, NM(1460), SITE(204188)); }); L302302: t302303; }); truthy(t302305) ? t302305 : Value(2.0); }), c2_123161, them_123165, ({ Value t302307; t302307 = ({ const Value t302310 = ({ const Value t302308 = pts3_123162; if (t302308.none()) goto L302306; ({ const Value t302309[] = {Value(function(w23489, "", 2, {pts3_123162}, 2))}; invoke(t302308, NM(70), SITE(204189), t302309, uint32_t(1)); }); }); ({ const Value t302311[] = {Value(function(w23490, "", 1, {span7_123164, pts3_123162}, 2))}; invoke(t302310, NM(16), SITE(204190), t302311, uint32_t(1)); }); }); L302306: t302307; }), ({ const Value t302312 = get(more8_123157, NM(425), SITE(204191)); truthy(t302312) ? t302312 : TX(2); }), Value(!!truthy(get(more8_123157, NM(2219), SITE(204192)))), (truthy(get(more8_123157, NM(2219), SITE(204193))) ? TX(768) : TX(2)), Value(!!truthy(get(more8_123157, NM(2146), SITE(204194)))), element(G.TOLD__6729, k_123155)})}; invoke(t302287, NM(716), SITE(204195), t302288, uint32_t(1)); }); });
return TX(18926);
}
// function 192967
Value w23487(const Call& c) { (void)c;   const Value j_123169 = c.fn->held_()[0];  Value p_123170 = c[0]; 
return element(p_123170, j_123169);
}
// handUp 194494
Value w23746(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6867) {
return undefined;
}
(void)(G.pulled_6867 = false);
(void)(G.handAt_6863 = ({ const Value t304172 = global(NM(218), SITE(206023)); invoke(t304172, NM(219), SITE(206024), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t304173 = G.latch_6869; !truthy(t304173) ? t304173 : call(G.keeps2_6874, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6876, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t304174[] = {Value(false)}; call(G.hand6_6866, undefined, t304174, uint32_t(1)); });
}
return undefined;
}
// function 194887
Value w23824(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6823();
if (equal(get(G.S43_6763, NM(1221), SITE(206338)), TX(52))) {
(void)f6843();
}
return undefined;
}
// function 195221
Value w23853(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304738 = get(G.S43_6763, NM(1137), SITE(206556)); !truthy(t304738) ? t304738 : f6861(); });
}
// esc3 195354
Value w23897(const Call& c) { (void)c;     Value s2_123833 = c[0]; 
return ({ const Value t304939 = Value(toStr(s2_123833)); ({ const Value t304940[] = {regex(TX(14135), "g"), Value(function(w23898, "", 1, {}, 2))}; invoke(t304939, NM(1654), SITE(206705), t304940, uint32_t(2)); }); });
}
// function 195401
Value w23929(const Call& c) { Globals& G = *now_; (void)c;     Value k_123878 = c[0]; 
return ({ const Value t305186 = G.U_21; ({ const Value t305187[] = {k_123878}; invoke(t305186, NM(91), SITE(206947), t305187, uint32_t(1)); }); });
}
// worth2 195633
Value w24009(const Call& c) { (void)c;     Value i_123970 = c[0]; 
return Value((!equal(get(get(i_123970, NM(105), SITE(207287)), NM(103), SITE(207288)), TX(1192)) ? num(get(i_123970, NM(114), SITE(207283))) : (less(get(i_123970, NM(114), SITE(207286)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t305615 = Value(Jpow(2.0, num(get(i_123970, NM(114), SITE(207284))))); ({ const Value t305616[] = {Value(3.0)}; invoke(t305615, NM(437), SITE(207285), t305616, uint32_t(1)); }); })))));
}
// gauges 196081
Value w24045(const Call& c) { Globals& G = *now_; (void)c;      
return G.S43_6763;
}
// function 196616
Value w24149(const Call& c) { (void)c;     Value e_124130 = c[0]; 
return ({ const Value t306438 = e_124130; ({ const Value t306439[] = {TX(19778)}; invoke(t306438, NM(2568), SITE(207966), t306439, uint32_t(1)); }); });
}
// speed 197838
Value w24261(const Call& c) { Globals& G = *now_; (void)c;     Value v_124249 = c[0]; 
return glue({({ const Value t306943 = G.U_21; ({ const Value t306944[] = {v_124249, Value(1.0)}; invoke(t306943, NM(296), SITE(208428), t306944, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(208429))});
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w48, "roadshape.js:46 function"},
{(const void*)w162, "carforms.js:384 function"},
{(const void*)w205, "bones.js:75 function"},
{(const void*)w257, "carart.js:1382 function"},
{(const void*)f277, "carart.js:1447 limb"},
{(const void*)f417, "flow.js:8 stream"},
{(const void*)w541, "germanyview.js:106 function"},
{(const void*)w542, "germanyview.js:107 function"},
{(const void*)f614, "window.js:11 man4"},
{(const void*)w765, "road.js:43 function"},
{(const void*)f795, "road.js:194 made5"}, {(const void*)w795, "road.js:194 made5"},
{(const void*)f879, "roaddrivers.js:69 manners"},
{(const void*)f917, "lampmap.js:10 high"},
{(const void*)f929, "blobs.js:10 outline2"},
{(const void*)w955, "figure.js:171 function"},
{(const void*)f962, "figure.js:199 thing"},
{(const void*)w994, "figure.js:210 rake"},
{(const void*)f1258, "roadstop.js:63 pumps"},
{(const void*)w1282, "restplace.js:41 function"},
{(const void*)w1304, "restplace.js:57 function"},
{(const void*)w1427, "stationlocal.js:114 stop"},
{(const void*)g1500, "stationlocal.js:160 function"}, {(const void*)w1500, "stationlocal.js:160 function"},
{(const void*)w1540, "stationwild.js:19 function"},
{(const void*)g1742, "stationrest.js:73 function"}, {(const void*)w1742, "stationrest.js:73 function"},
{(const void*)g1812, "stationplays.js:44 wash"}, {(const void*)w1812, "stationplays.js:44 wash"},
{(const void*)w1863, "stationmoon.js:30 function"},
{(const void*)f1894, "stationway.js:22 r4"},
{(const void*)f1983, "clouds.js:213 heaven"},
{(const void*)f2005, "clouds.js:316 valley2"},
{(const void*)f2083, "roadcut.js:35 at19"},
{(const void*)f2160, "roadpaint.js:68 loose3"}, {(const void*)w2160, "roadpaint.js:68 loose3"},
{(const void*)f2222, "light.js:60 die2"},
{(const void*)f2248, "lightview.js:9 mist"},
{(const void*)f2274, "roadview.js:276 sea"},
{(const void*)f2430, "roadview.js:622 fits3"},
{(const void*)f2436, "roadview.js:630 lives"}, {(const void*)w2436, "roadview.js:630 lives"},
{(const void*)w2624, "roadview.js:311 function"},
{(const void*)w2675, "roadview.js:721 tracks"},
{(const void*)f2677, "roadview.js:775 inTown2"},
{(const void*)f2796, "nevadaview.js:136 free4"},
{(const void*)f2827, "nevadaland.js:45 put7"},
{(const void*)w2890, "nevadaland.js:161 function"},
{(const void*)w2891, "nevadaland.js:162 function"},
{(const void*)f2907, "nevadacanyon.js:31 rocks"},
{(const void*)w3071, "africamarket.js:90 function"},
{(const void*)f3091, "asiaview.js:126 karst"},
{(const void*)f3121, "asiaview.js:188 sand"},
{(const void*)f3124, "asiaview.js:190 wave2"},
{(const void*)w3199, "asiaplaces.js:131 function"},
{(const void*)f3415, "mooncity.js:28 put2"},
{(const void*)f3419, "mooncity.js:31 one11"},
{(const void*)f3433, "mooncity.js:50 avenue2"},
{(const void*)w3484, "mooncity.js:111 function"},
{(const void*)w3485, "mooncity.js:111 function"},
{(const void*)f3548, "mooncity.js:184 pools2"},
{(const void*)f3649, "moonlockview.js:86 section"},
{(const void*)f3881, "japantokyo.js:193 r4"},
{(const void*)w3909, "japantokyo.js:233 function"},
{(const void*)w3917, "japantowns.js:16 function"},
{(const void*)f4105, "earth.js:26 parched"},
{(const void*)f4108, "earth.js:41 one11"},
{(const void*)w4115, "earth.js:47 function"},
{(const void*)w4141, "earth.js:75 function"},
{(const void*)w4176, "earth.js:93 function"},
{(const void*)f4222, "gorge.js:62 things16"},
{(const void*)w4223, "gorge.js:62 function"},
{(const void*)w4245, "stand.js:13 function"},
{(const void*)f4267, "sown.js:27 climbers"},
{(const void*)w4288, "sown.js:49 function"},
{(const void*)w4346, "steam.js:7 function"},
{(const void*)w4347, "steam.js:9 function"},
{(const void*)f4396, "borewall.js:11 band7"},
{(const void*)f4401, "borewall.js:28 girth"},
{(const void*)w4411, "borewall.js:45 function"},
{(const void*)w4415, "borewall.js:52 function"},
{(const void*)f4515, "mend.js:26 on_"},
{(const void*)f4523, "canyon.js:18 canyon"},
{(const void*)f4541, "stop.js:17 ground4"},
{(const void*)f4559, "stop.js:66 face7"},
{(const void*)f4596, "form3.js:81 order"},
{(const void*)f4656, "form3.js:119 skin4"},
{(const void*)w4735, "houses.js:23 at"},
{(const void*)f4745, "houses.js:32 rise"},
{(const void*)w4836, "meet.js:42 function"},
{(const void*)f4953, "tokyo.js:41 O2"},
{(const void*)f4983, "wetland.js:12 spot7"},
{(const void*)w5231, "solid.js:145 function"},
{(const void*)w5381, "crash.js:143 function"},
{(const void*)w5386, "carbook.js:12 lines4"},
{(const void*)w5394, "order.js:10 function"},
{(const void*)w5413, "ground.js:29 function"},
{(const void*)w5644, "builder.js:59 function"},
{(const void*)w5740, "careerroad.js:62 home"},
{(const void*)w5754, "careerroad.js:71 done"},
{(const void*)w5759, "career.js:75 function"},
{(const void*)f5778, "career.js:268 R6"},
{(const void*)w5794, "career.js:354 function"},
{(const void*)f5910, "career.js:772 settle3"},
{(const void*)f5960, "career.js:908 upgrade"},
{(const void*)w6062, "shoprudy.js:39 function"},
{(const void*)f6087, "shopcar.js:53 lift3"},
{(const void*)f6105, "shopmarta.js:26 onStand"},
{(const void*)w6135, "shopunder.js:39 function"},
{(const void*)f6223, "shopdrive.js:18 put7"},
{(const void*)w6227, "shopdrive.js:32 function"},
{(const void*)w6229, "shopdrive.js:33 function"},
{(const void*)w6317, "shophome.js:68 function"},
{(const void*)w6319, "shophome.js:68 function"},
{(const void*)w6517, "shopshed.js:296 fx"},
{(const void*)w6538, "shoppaint.js:47 function"},
{(const void*)w6631, "shopacts.js:147 function"},
{(const void*)f6752, "shopbig.js:70 filmOf3"},
{(const void*)f6774, "storynear.js:70 near15"},
{(const void*)w6907, "main.js:774 send"},
{(const void*)w6948, "units.js:18 v"},
{(const void*)w6955, "units.js:25 back"},
{(const void*)w6965, "draw.js:16 finer"},
{(const void*)f6991, "draw.js:99 a2"},
{(const void*)w7018, "draw.js:179 slim"},
{(const void*)w7036, "draw.js:201 function"},
{(const void*)w7050, "draw.js:225 function"},
{(const void*)w7091, "draw.js:275 function"},
{(const void*)w7103, "draw.js:293 function"},
{(const void*)f7162, "dials2.js:16 clear2"},
{(const void*)w7326, "dials2.js:426 function"},
{(const void*)f7367, "dials.js:51 X"},
{(const void*)w7482, "dials.js:273 back"},
{(const void*)w7634, "dials.js:549 ink"},
{(const void*)w7667, "clocks.js:8 blend"},
{(const void*)w7721, "clocks.js:213 reach"},
{(const void*)w7730, "clocks.js:215 function"},
{(const void*)w7779, "clocks.js:299 lcd"},
{(const void*)w7846, "ready.js:8 span"},
{(const void*)w7913, "motion.js:48 step"},
{(const void*)f7931, "motion.js:122 span7"},
{(const void*)w7971, "paint.js:89 draw"},
{(const void*)w7972, "paint.js:93 function"},
{(const void*)w8040, "threewheel.js:25 shade"},
{(const void*)w8042, "threewheel.js:30 front"},
{(const void*)w8118, "traffic.js:115 beam"},
{(const void*)w8201, "traffic.js:275 nose"},
{(const void*)w8275, "traffic.js:415 back"},
{(const void*)w8313, "traffic.js:471 back"},
{(const void*)w8336, "traffic.js:510 lid"},
{(const void*)w8358, "traffic.js:547 mirrorglass"},
{(const void*)w8498, "eight.js:425 dash"},
{(const void*)w8723, "young.js:29 LIT2"},
{(const void*)w8973, "icons.js:509 draw"},
{(const void*)f9009, "cars3.js:69 g"},
{(const void*)w9028, "cars3.js:223 rear"},
{(const void*)f9034, "cars3.js:291 X"},
{(const void*)w9088, "cars2.js:336 rear"},
{(const void*)w9108, "groupc.js:13 CLOTH"},
{(const void*)w9157, "hoods.js:53 draw"},
{(const void*)w9172, "hoods.js:74 draw"},
{(const void*)w9279, "street.js:17 door"},
{(const void*)w9380, "peoples.js:21 za"},
{(const void*)w9384, "peoples.js:21 ch"},
{(const void*)w9510, "flow.js:22 turn"},
{(const void*)w9649, "germanchurches.js:20 draw"},
{(const void*)f9827, "germanystation.js:97 on14"},
{(const void*)w9922, "alpsview.js:145 snowman"},
{(const void*)w9937, "alpsview.js:159 postbox"},
{(const void*)w9976, "germanysights.js:62 function"},
{(const void*)w9980, "germanysights.js:69 function"},
{(const void*)f10033, "germanysights.js:161 merlons"},
{(const void*)w10067, "germanyland.js:44 tanks"},
{(const void*)w10080, "germanyland.js:57 function"},
{(const void*)w10141, "germanyregions.js:33 species"},
{(const void*)w10149, "germanylittles.js:4 out"},
{(const void*)w10163, "germanylittles.js:20 allotment"},
{(const void*)w10183, "germanylittles.js:61 ropes"},
{(const void*)w10241, "europe.js:97 mast"},
{(const void*)w10291, "roadfine.js:40 function"},
{(const void*)w10398, "roadfast.js:23 good"},
{(const void*)f10461, "roadclose.js:56 calm2"}, {(const void*)w10461, "roadclose.js:56 calm2"},
{(const void*)w10815, "roadage.js:121 g"},
{(const void*)w11002, "fauna.js:99 bend"},
{(const void*)w11121, "roadyard.js:58 into"},
{(const void*)g11175, "stationroom.js:50 keep"}, {(const void*)w11175, "stationroom.js:50 keep"},
{(const void*)f11196, "stationkinds.js:57 v"},
{(const void*)w11274, "roadstop.js:145 gap"},
{(const void*)w11500, "stationlife.js:76 q2"},
{(const void*)w11518, "stationlife.js:105 function"},
{(const void*)w11550, "stationlife.js:142 trip"},
{(const void*)w11583, "stationlife.js:177 function"},
{(const void*)w11589, "stationlife.js:179 function"},
{(const void*)w11646, "stationlife.js:249 wheel3"},
{(const void*)w11709, "stationlife.js:267 ice"},
{(const void*)w11735, "africabeasts.js:81 foot2"},
{(const void*)w11788, "shopthings.js:1 bottles"},
{(const void*)w11915, "clouds.js:87 function"},
{(const void*)w11920, "clouds.js:102 buildOf"},
{(const void*)w12081, "wild.js:139 function"},
{(const void*)w12237, "shopthings.js:119 function"},
{(const void*)w12245, "shopthings.js:128 function"},
{(const void*)w12254, "shopthings.js:134 function"},
{(const void*)w12391, "roadpaint.js:13 mixc_"},
{(const void*)f12453, "roadview.js:55 L5"},
{(const void*)w12492, "roadview.js:145 cactus"},
{(const void*)w12510, "roadview.js:159 function"},
{(const void*)w12544, "alpssights.js:35 lakeferry"},
{(const void*)w12562, "alpssights.js:59 function"},
{(const void*)w12695, "alpsland.js:94 ashore"},
{(const void*)w12760, "alpslittles.js:56 iceposts"},
{(const void*)w12803, "alps.js:79 room"},
{(const void*)w12806, "alps.js:88 function"},
{(const void*)w12897, "nevadaview.js:227 giant"},
{(const void*)w12930, "nevadaview.js:272 pronghorn"},
{(const void*)w12989, "nevadaland.js:7 cone3"},
{(const void*)w13000, "nevadaland.js:23 share3"},
{(const void*)w13048, "nevadaland.js:147 function"},
{(const void*)w13065, "nevadaregions.js:8 only2"},
{(const void*)f13231, "nevadasights.js:137 y"},
{(const void*)w13324, "nevadalittles.js:90 goldcar"},
{(const void*)f13503, "africaplants.js:9 h4"},
{(const void*)w13539, "africaplants.js:35 function"},
{(const void*)w13599, "africalittles.js:37 buffalos"},
{(const void*)w13665, "africalittles.js:88 safaristop"},
{(const void*)w13687, "africaview.js:14 ripple"},
{(const void*)w13710, "africaview.js:34 shops"},
{(const void*)w13760, "africaview.js:81 seals"},
{(const void*)w13780, "stalls.js:9 function"},
{(const void*)w13782, "stalls.js:14 function"},
{(const void*)w13790, "stalls.js:18 function"},
{(const void*)w13925, "asiaview.js:59 thicket"},
{(const void*)w13929, "asiaview.js:63 banj"},
{(const void*)w13936, "asiaview.js:65 jungle"},
{(const void*)w14041, "asiaview.js:377 kite"},
{(const void*)w14136, "asiaplaces.js:191 greattemple"},
{(const void*)w14161, "asiaplaces.js:212 function"},
{(const void*)w14193, "africaplaces.js:7 PT2"},
{(const void*)w14214, "africaplaces.js:82 wins"},
{(const void*)w14520, "floridaview.js:17 swim"},
{(const void*)w14571, "floridaview.js:157 function"},
{(const void*)w14589, "floridaview.js:180 seaplane"},
{(const void*)w14623, "floridaview.js:223 swimmer"},
{(const void*)w14719, "floridaplaces.js:25 bayway"},
{(const void*)w14758, "floridaplaces.js:165 teatro"},
{(const void*)w14801, "floridaplaces.js:209 function"},
{(const void*)w14937, "florida.js:36 function"},
{(const void*)w15025, "moonplace.js:44 domesNear"},
{(const void*)w15158, "moontown.js:105 basket"},
{(const void*)w15212, "mooncity.js:90 PLAY2"},
{(const void*)w15235, "mooncity.js:196 function"},
{(const void*)w15305, "moonlockview.js:123 function"},
{(const void*)f15351, "moonstation.js:62 H7"}, {(const void*)w15351, "moonstation.js:62 H7"},
{(const void*)w15388, "dreamview.js:63 add7"},
{(const void*)w15443, "dreamview.js:188 function"},
{(const void*)w15608, "japantowns.js:6 shoji"},
{(const void*)w15796, "japanlittles.js:91 deliveryman"},
{(const void*)w15835, "japanlittles.js:132 monkeys"},
{(const void*)w15917, "japan.js:49 function"},
{(const void*)w16007, "stamps.js:48 sizeOf"},
{(const void*)w16079, "terraces.js:4 mul2"},
{(const void*)w16118, "roofs.js:68 function"},
{(const void*)w16127, "roofs.js:77 function"},
{(const void*)w16169, "rails.js:20 function"},
{(const void*)f16173, "rails.js:28 frost"},
{(const void*)w16268, "sites.js:74 seat"},
{(const void*)w16274, "sites.js:81 banyan"},
{(const void*)w16296, "sites.js:118 steps"},
{(const void*)w16360, "sites.js:225 function"},
{(const void*)f16571, "moon.js:117 Q6"},
{(const void*)f16592, "moon.js:133 lp"},
{(const void*)w16627, "moon.js:155 function"},
{(const void*)w16662, "moon.js:161 function"},
{(const void*)w16686, "moon.js:175 free"},
{(const void*)f16717, "moon.js:222 u"},
{(const void*)w16840, "loose.js:46 mark"},
{(const void*)w16851, "cast.js:32 list"},
{(const void*)w16889, "scene.js:12 levelAt"},
{(const void*)w16937, "scene.js:90 hill"},
{(const void*)w16945, "scene.js:111 dale"},
{(const void*)f17000, "scene.js:195 at19"}, {(const void*)w17000, "scene.js:195 at19"},
{(const void*)f17164, "scene.js:356 X"},
{(const void*)f17215, "scene.js:424 quad2"},
{(const void*)w17245, "scene.js:466 function"},
{(const void*)w17444, "mirror.js:24 end"},
{(const void*)w17496, "moonview.js:11 run9"},
{(const void*)w17601, "others.js:46 function"},
{(const void*)w17612, "others.js:59 beam"},
{(const void*)f17647, "rear.js:40 at19"},
{(const void*)w17660, "view.js:4 gl2"},
{(const void*)w17755, "view.js:145 under_"},
{(const void*)f17764, "view.js:167 of4"},
{(const void*)w17842, "glass.js:19 still"},
{(const void*)w17898, "scene.js:87 function"},
{(const void*)w18032, "scene.js:594 hole"},
{(const void*)w18210, "order.js:3 inPlay"},
{(const void*)w18276, "garage.js:46 function"},
{(const void*)w18395, "rivals.js:25 skillOf"},
{(const void*)w18426, "courses.js:41 function"},
{(const void*)w18964, "surround.js:163 function"},
{(const void*)w19085, "station.js:76 function"},
{(const void*)w19194, "radio.js:52 build"},
{(const void*)w19221, "announcer.js:48 function"},
{(const void*)w19312, "stage.js:4 clamp26"},
{(const void*)w19383, "venue.js:7 function"},
{(const void*)f19480, "venue.js:156 Y"},
{(const void*)w19508, "venue.js:184 word"},
{(const void*)w19584, "roadaid.js:47 step"},
{(const void*)w19605, "cast.js:7 function"},
{(const void*)w19634, "reins.js:19 function"},
{(const void*)w19636, "reins.js:21 drop"},
{(const void*)w19645, "reins.js:40 step"},
{(const void*)w19682, "tour.js:27 function"},
{(const void*)w19701, "tour.js:58 function"},
{(const void*)w19808, "tour.js:293 function"},
{(const void*)w19838, "jpg.js:24 function"},
{(const void*)w19894, "hello.js:62 picture"},
{(const void*)w20088, "story.js:101 lines"},
{(const void*)w20103, "story.js:127 tease"},
{(const void*)w20182, "story.js:271 log"},
{(const void*)w20243, "story.js:368 ask"},
{(const void*)w20313, "story.js:505 open8"},
{(const void*)w20403, "career.js:209 roadable"},
{(const void*)w20456, "career.js:302 hornsFor"},
{(const void*)w20487, "career.js:408 function"},
{(const void*)w20498, "career.js:409 function"},
{(const void*)w20673, "career.js:604 function"},
{(const void*)w20745, "career.js:765 tuneLimits"},
{(const void*)w20746, "career.js:785 clampDial"},
{(const void*)w20750, "career.js:827 homeSum"},
{(const void*)w20754, "career.js:887 buildPrice"},
{(const void*)f20964, "careerrun.js:36 id"},
{(const void*)w21148, "shopollie.js:1 BEAM"},
{(const void*)w21166, "shopollie.js:1 kettle"},
{(const void*)w21268, "shopollie.js:112 function"},
{(const void*)w21418, "shopdrive.js:66 function"},
{(const void*)w21487, "shophome.js:92 function"},
{(const void*)w21525, "shophome.js:131 function"},
{(const void*)w21604, "shopshed.js:58 function"},
{(const void*)w21634, "shopshed.js:101 screen4"},
{(const void*)w21664, "shopshed.js:115 play"},
{(const void*)w21954, "shop.js:32 skip"},
{(const void*)w22058, "shopview.js:18 function"},
{(const void*)w22197, "shopfilm.js:43 function"},
{(const void*)w22212, "firstplaces.js:11 px2"},
{(const void*)w22235, "firstplaces.js:47 cloth3"},
{(const void*)w22260, "firstplaces.js:95 function"},
{(const void*)w22280, "firstplaces.js:121 function"},
{(const void*)w22306, "firstplaces.js:163 function"},
{(const void*)w22308, "firstevening.js:7 rng8"},
{(const void*)w22310, "firstevening.js:23 function"},
{(const void*)w22322, "firstevening.js:40 function"},
{(const void*)w22385, "firstevening.js:164 shadow"},
{(const void*)w22392, "firstevening.js:169 function"},
{(const void*)w22464, "tin.js:84 line"},
{(const void*)w22634, "weekcard.js:122 back"},
{(const void*)w22692, "weekcard.js:157 function"},
{(const void*)w22726, "weekcard.js:182 function"},
{(const void*)w22728, "weekcard.js:182 function"},
{(const void*)w22851, "storyart.js:91 function"},
{(const void*)w22924, "storyart.js:123 back"},
{(const void*)w22949, "storyart.js:135 lineday"},
{(const void*)w22988, "storyart.js:158 since"},
{(const void*)w23013, "storyart.js:174 function"},
{(const void*)w23018, "storyart.js:178 hushed"},
{(const void*)w23040, "storyart.js:188 glass"},
{(const void*)w23073, "storyart.js:196 over"},
{(const void*)w23116, "storyart.js:212 function"},
{(const void*)w23211, "storyview.js:40 function"},
{(const void*)w23247, "roadpages.js:27 function"},
{(const void*)f23333, "roadcards.js:70 shake"},
{(const void*)w23339, "roadcards.js:76 back"},
{(const void*)w23343, "roadcards.js:79 live"},
{(const void*)w23374, "roadcards.js:102 out"},
{(const void*)w23459, "careerview.js:125 way"},
{(const void*)w23482, "careerview.js:151 road_"},
{(const void*)w23487, "careerview.js:152 function"},
{(const void*)w23746, "main.js:274 handUp"},
{(const void*)w23824, "main.js:316 function"},
{(const void*)w23853, "main.js:362 function"},
{(const void*)w23897, "main.js:410 esc3"},
{(const void*)w23929, "main.js:430 function"},
{(const void*)w24009, "main.js:490 worth2"},
{(const void*)w24045, "main.js:538 gauges"},
{(const void*)w24149, "main.js:620 function"},
{(const void*)w24261, "main.js:830 speed"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
