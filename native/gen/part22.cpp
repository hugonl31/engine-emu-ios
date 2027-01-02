#include "game.hpp"
// function 23559
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_10493 = c.fn->held_()[0]; const Value r12_10490 = c.fn->held_()[1]; const Value p_10480 = c.fn->held_()[2]; const Value q2_10481 = c.fn->held_()[3]; const Value r0_10489 = c.fn->held_()[4];  Value A3_10528 = c[0]; Value i_10529 = c[1]; 
Value B14_10530 = element(L5_10493, ({ Value t3533 = add(i_10529, Value(1.0)); Jmod(num(t3533), num(lengthOf(L5_10493, SITE(1824)))); }));
const Value t3534 = listOf(f254(A3_10528, 1.0, r0_10489, r12_10490)); Value a0_10531 = element(t3534, 0.0); Value a1_10532 = element(t3534, 1.0); const Value t3535 = listOf(f254(B14_10530, (-1.0), r0_10489, r12_10490)); Value b0_10533 = element(t3535, 0.0); Value b1_10534 = element(t3535, 1.0); Value am_10535 = f255(A3_10528, 1.0); Value bm_10536 = f255(B14_10530, (-1.0));
if (truthy(({ const Value t3536 = am_10535; !truthy(t3536) ? t3536 : bm_10536; }))) {
{
double t2_10553 = ({ Value t3537 = am_10535; f256(t3537, a1_10532, bm_10536, b1_10534); });
if (((t2_10553 > 0.0) && (t2_10553 < 0.95))) {
{
(void)(a0_10531 = am_10535);
(void)(b0_10533 = bm_10536);
(void)(am_10535 = (bm_10536 = null));
}
}
}
}
Value ea_10537 = ({ const Value t3538 = am_10535; truthy(t3538) ? t3538 : a1_10532; }); Value eb_10538 = ({ const Value t3539 = bm_10536; truthy(t3539) ? t3539 : b1_10534; }); double ux_10539 = ({ Value t3540 = element(ea_10537, 0.0); (num(t3540) - num(element(a0_10531, 0.0))); }); double uy_10540 = ({ Value t3541 = element(ea_10537, 1.0); (num(t3541) - num(element(a0_10531, 1.0))); }); double t_10541 = ({ Value t3542 = a0_10531; f256(t3542, ea_10537, b0_10533, eb_10538); }); bool one11_10542 = ((t_10541 > 0.0) && (t_10541 < 0.95));
if (one11_10542) {
(void)(a0_10531 = (b0_10533 = listed({add(element(a0_10531, 0.0), Value((ux_10539 * t_10541))), add(element(a0_10531, 1.0), Value((uy_10540 * t_10541)))})));
}
double w_10543 = ({ double t3545 = ({ Value t3543 = element(b1_10534, 0.0); (num(t3543) - num(element(a1_10532, 0.0))); }); Jhypot(t3545, ({ Value t3544 = element(b1_10534, 1.0); (num(t3544) - num(element(a1_10532, 1.0))); })); }); double c2_10544 = Jmin(0.09, (w_10543 * 0.22));
Value p0_10546 = ({ Value t3547 = a0_10531; f258(t3547, ({ const Value t3546 = am_10535; truthy(t3546) ? t3546 : a1_10532; }), c2_10544); }); Value p1_10547 = f258(a1_10532, ({ const Value t3548 = am_10535; truthy(t3548) ? t3548 : a0_10531; }), c2_10544); Value p2_10548 = f258(b1_10534, ({ const Value t3549 = bm_10536; truthy(t3549) ? t3549 : b0_10533; }), c2_10544); Value p3_10549 = ({ Value t3551 = b0_10533; f258(t3551, ({ const Value t3550 = bm_10536; truthy(t3550) ? t3550 : b1_10534; }), c2_10544); }); double g0_10550 = ({ double t3553 = ({ Value t3552 = element(a1_10532, 1.0); std::atan2(num(t3552), num(element(a1_10532, 0.0))); }); (t3553 + (c2_10544 / num(r12_10490))); }); double g1_10551 = ({ double t3555 = ({ Value t3554 = element(b1_10534, 1.0); std::atan2(num(t3554), num(element(b1_10534, 0.0))); }); (t3555 - (c2_10544 / num(r12_10490))); });
(void)({ const Value t3556 = p_10480; ({ Arr* t3557 = array(1); spread(t3557, p0_10546); const Value t3557r = invoke(t3556, NM(326), SITE(1825), t3557->a, uint32_t(t3557->n)); keep(t3557); t3557r; }); });
if (truthy(am_10535)) {
{
(void)({ const Value t3558 = p_10480; ({ Arr* t3559 = array(1); spread(t3559, ({ Value t3560 = am_10535; f258(t3560, a0_10531, (c2_10544 * 0.5)); })); const Value t3559r = invoke(t3558, NM(276), SITE(1826), t3559->a, uint32_t(t3559->n)); keep(t3559); t3559r; }); });
(void)({ const Value t3561 = p_10480; ({ Arr* t3562 = array(2); spread(t3562, am_10535); spread(t3562, f258(am_10535, a1_10532, (c2_10544 * 0.5))); const Value t3562r = invoke(t3561, NM(327), SITE(1827), t3562->a, uint32_t(t3562->n)); keep(t3562); t3562r; }); });
}
}
(void)({ const Value t3563 = p_10480; ({ Arr* t3564 = array(1); spread(t3564, p1_10547); const Value t3564r = invoke(t3563, NM(276), SITE(1828), t3564->a, uint32_t(t3564->n)); keep(t3564); t3564r; }); });
(void)({ const Value t3565 = p_10480; ({ Arr* t3566 = array(3); spread(t3566, a1_10532); t3566->push(Value((num(r12_10490) * std::cos(g0_10550)))); t3566->push(Value((num(r12_10490) * std::sin(g0_10550)))); const Value t3566r = invoke(t3565, NM(327), SITE(1829), t3566->a, uint32_t(t3566->n)); keep(t3566); t3566r; }); });
double d_10552 = (g1_10551 - g0_10550);
while ((d_10552 < 0.0)) {
(void)(d_10552 = ({ double t3567 = d_10552; (t3567 + G.TAU6_678); }));
}
if ((d_10552 < 2.0)) {
(void)({ const Value t3568 = p_10480; ({ const Value t3569[] = {Value(0.0), Value(0.0), r12_10490, Value(g0_10550), Value((g0_10550 + d_10552))}; invoke(t3568, NM(275), SITE(1830), t3569, uint32_t(5)); }); });
}
(void)({ const Value t3570 = p_10480; ({ Arr* t3571 = array(2); spread(t3571, b1_10534); spread(t3571, p2_10548); const Value t3571r = invoke(t3570, NM(327), SITE(1831), t3571->a, uint32_t(t3571->n)); keep(t3571); t3571r; }); });
if (truthy(bm_10536)) {
{
(void)({ const Value t3572 = p_10480; ({ Arr* t3573 = array(1); spread(t3573, f258(bm_10536, b1_10534, (c2_10544 * 0.5))); const Value t3573r = invoke(t3572, NM(276), SITE(1832), t3573->a, uint32_t(t3573->n)); keep(t3573); t3573r; }); });
(void)({ const Value t3574 = p_10480; ({ Arr* t3575 = array(2); spread(t3575, bm_10536); spread(t3575, ({ Value t3576 = bm_10536; f258(t3576, b0_10533, (c2_10544 * 0.5)); })); const Value t3575r = invoke(t3574, NM(327), SITE(1833), t3575->a, uint32_t(t3575->n)); keep(t3575); t3575r; }); });
}
}
(void)({ const Value t3577 = p_10480; ({ Arr* t3578 = array(1); spread(t3578, p3_10549); const Value t3578r = invoke(t3577, NM(276), SITE(1834), t3578->a, uint32_t(t3578->n)); keep(t3578); t3578r; }); });
if (one11_10542) {
(void)({ const Value t3579 = p_10480; ({ Arr* t3580 = array(2); spread(t3580, a0_10531); spread(t3580, p0_10546); const Value t3580r = invoke(t3579, NM(327), SITE(1835), t3580->a, uint32_t(t3580->n)); keep(t3580); t3580r; }); });
} else {
{
Value k_10559 = ({ Value t3581 = b0_10533; f258(t3581, a0_10531, c2_10544); }); Value h4_10560 = ({ Value t3582 = a0_10531; f258(t3582, b0_10533, c2_10544); });
(void)({ const Value t3583 = p_10480; ({ Arr* t3584 = array(2); spread(t3584, b0_10533); spread(t3584, k_10559); const Value t3584r = invoke(t3583, NM(327), SITE(1836), t3584->a, uint32_t(t3584->n)); keep(t3584); t3584r; }); });
(void)({ const Value t3585 = p_10480; ({ Arr* t3586 = array(1); spread(t3586, h4_10560); const Value t3586r = invoke(t3585, NM(276), SITE(1837), t3586->a, uint32_t(t3586->n)); keep(t3586); t3586r; }); });
(void)({ const Value t3587 = p_10480; ({ Arr* t3588 = array(2); spread(t3588, a0_10531); spread(t3588, p0_10546); const Value t3588r = invoke(t3587, NM(327), SITE(1838), t3588->a, uint32_t(t3588->n)); keep(t3588); t3588r; }); });
}
}
(void)({ const Value t3589 = p_10480; invoke(t3589, NM(277), SITE(1839), nullptr, uint32_t(0)); });
if ((less(lengthOf(L5_10493, SITE(1840)), Value(14.0), 2) || (Jmod(num(i_10529), 2.0) == 0.0))) {
{
(void)({ const Value t3590 = q2_10481; ({ Arr* t3591 = array(1); spread(t3591, f253(A3_10528, Value(0.15), Value(0.0))); const Value t3591r = invoke(t3590, NM(326), SITE(1841), t3591->a, uint32_t(t3591->n)); keep(t3591); t3591r; }); });
(void)({ const Value t3592 = q2_10481; ({ Arr* t3593 = array(1); spread(t3593, f253(A3_10528, Value(0.95), get(A3_10528, NM(245), SITE(1842)))); const Value t3593r = invoke(t3592, NM(276), SITE(1843), t3593->a, uint32_t(t3593->n)); keep(t3593); t3593r; }); });
}
}
return undefined;
}
// limb 23849
Value f277(Value s2_10690) { Globals& G = *now_; 
Value P15_10691 = ({ const Value t3840 = ({ const Value t3838 = s2_10690; ({ const Value t3839[] = {TX(67)}; invoke(t3838, NM(20), SITE(1965), t3839, uint32_t(1)); }); }); ({ const Value t3841[] = {G.num3_687}; invoke(t3840, NM(16), SITE(1966), t3841, uint32_t(1)); }); }); Value n3_10692 = lengthOf(P15_10691, SITE(1967)); Value q2_10693 = Value(array()); Value p_10695 = construct(global(NM(274), SITE(1968)), nullptr, uint32_t(0));
{ double i_10700 = 0.0;
for (; ({ double t3843 = i_10700; (t3843 < (num(n3_10692) - 1.0)); }); (i_10700 = (i_10700 + 1.0))) {
{ double k_10701 = 0.0;
for (; (k_10701 < 8.0); (k_10701 = (k_10701 + 1.0))) {
{
double t_10702 = (k_10701 / 8.0); Value a2_10703 = f278((i_10700 - 1.0), P15_10691, n3_10692); Value b_10704 = f278(i_10700, P15_10691, n3_10692); Value c2_10705 = f278((i_10700 + 1.0), P15_10691, n3_10692); Value d_10706 = f278((i_10700 + 2.0), P15_10691, n3_10692);
(void)({ const Value t3845 = q2_10693; ({ const Value t3846[] = {({ const Value t3847 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t3848[] = {Value(function(w279, "", 1, {b_10704, c2_10705, a2_10703, Value(t_10702), d_10706}, 2))}; invoke(t3847, NM(16), SITE(1969), t3848, uint32_t(1)); }); })}; invoke(t3845, NM(2), SITE(1970), t3846, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t3849 = q2_10693; ({ const Value t3850[] = {element(P15_10691, (num(n3_10692) - 1.0))}; invoke(t3849, NM(2), SITE(1971), t3850, uint32_t(1)); }); });
double e_10697 = (num(lengthOf(q2_10693, SITE(1972))) - 1.0); double H7_10698 = (M_PI / 2.0);
(void)({ const Value t3851 = q2_10693; ({ const Value t3852[] = {Value(function(w281, "", 2, {p_10695, Value(H7_10698), q2_10693}, 2))}; invoke(t3851, NM(21), SITE(1973), t3852, uint32_t(1)); }); });
(void)({ const Value t3853 = p_10695; ({ const Value t3854[] = {element(element(q2_10693, e_10697), 0.0), element(element(q2_10693, e_10697), 1.0), element(element(q2_10693, e_10697), 2.0), Value((f280(Value(e_10697), q2_10693) + H7_10698)), Value((f280(Value(e_10697), q2_10693) - H7_10698)), Value(true)}; invoke(t3853, NM(275), SITE(1974), t3854, uint32_t(6)); }); });
{ double i_10715 = e_10697;
for (; (i_10715 >= 0.0); (i_10715 = (i_10715 - 1.0))) {
{
const Value t3856 = listOf(element(q2_10693, i_10715)); Value x_10716 = element(t3856, 0.0); Value y_10717 = element(t3856, 1.0); Value r4_10718 = element(t3856, 2.0);
(void)({ const Value t3857 = p_10695; ({ const Value t3858[] = {add(x_10716, Value((num(r4_10718) * std::cos((f280(Value(i_10715), q2_10693) - H7_10698))))), add(y_10717, Value((num(r4_10718) * std::sin((f280(Value(i_10715), q2_10693) - H7_10698)))))}; invoke(t3857, NM(276), SITE(1975), t3858, uint32_t(2)); }); });
}
} }
(void)({ const Value t3859 = p_10695; ({ const Value t3860[] = {element(element(q2_10693, 0.0), 0.0), element(element(q2_10693, 0.0), 1.0), element(element(q2_10693, 0.0), 2.0), Value((f280(Value(0.0), q2_10693) - H7_10698)), Value((f280(Value(0.0), q2_10693) + H7_10698)), Value(true)}; invoke(t3859, NM(275), SITE(1976), t3860, uint32_t(6)); }); });
(void)({ const Value t3861 = p_10695; invoke(t3861, NM(277), SITE(1977), nullptr, uint32_t(0)); });
return p_10695;
}
// function 23923
Value w294(const Call& c) { (void)c;     Value p_10760 = c[0]; 
return element(p_10760, 1.0);
}
// disc2 24913
Value f347(double R6_11105, Value S44_11106, Value ctx_10777, double turn8_11100, Value tone3_10795) { Globals& G = *now_; 
(void)({ const Value t5386 = ctx_10777; invoke(t5386, NM(35), SITE(3218), nullptr, uint32_t(0)); });
(void)({ const Value t5387 = ctx_10777; ({ const Value t5388[] = {Value(turn8_11100)}; invoke(t5387, NM(279), SITE(3219), t5388, uint32_t(1)); }); });
Value g_11107 = ({ const Value t5389 = ctx_10777; ({ const Value t5390[] = {Value(0.0), Value(R6_11105), Value(0.0), Value((-R6_11105))}; invoke(t5389, NM(301), SITE(3220), t5390, uint32_t(4)); }); });
(void)({ const Value t5391 = S44_11106; ({ const Value t5392[] = {Value(function(w348, "", 2, {g_11107, S44_11106, tone3_10795}, 2))}; invoke(t5391, NM(21), SITE(3221), t5392, uint32_t(1)); }); });
(void)({ const Value t5393 = ctx_10777; invoke(t5393, NM(119), SITE(3222), nullptr, uint32_t(0)); });
(void)({ const Value t5394 = ctx_10777; ({ const Value t5395[] = {Value(0.0), Value(0.0), Value(R6_11105), Value(0.0), Value(G.TAU6_678)}; invoke(t5394, NM(275), SITE(3223), t5395, uint32_t(5)); }); });
(void)({ const Value t5396 = g_11107; set(ctx_10777, NM(27), t5396, SITE(3224)); t5396; });
(void)({ const Value t5397 = ctx_10777; invoke(t5397, NM(204), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t5398 = ctx_10777; invoke(t5398, NM(291), SITE(3226), nullptr, uint32_t(0)); });
(void)({ const Value t5399 = ctx_10777; invoke(t5399, NM(40), SITE(3227), nullptr, uint32_t(0)); });
return undefined;
}
// function 37800
Value w391(const Call& c) { (void)c;     Value q2_11367 = c[0]; Value a2_11368 = c[1]; 
return Value(!!truthy(get(element(a2_11368, 0.0), NM(189), SITE(3565))));
}
// hall 43636
Value f568(Value K2_12839, Value P15_12840, Value a2_12841, double b_12842, double w_12843, double h4_12844, Value s2_12845, Value on14_12846) { Globals& G = *now_; 
if (less(get(P15_12840, NM(302), SITE(5389)), Value(2.0), 0)) {
return undefined;
}
const Value t8818 = K2_12839; needObject(t8818); Value L5_12847 = get(t8818, NM(207), SITE(5390)); Value c2_12848 = get(t8818, NM(186), SITE(5391)); Value G23_12850 = ({ const Value t8819 = c2_12848; ({ const Value t8820[] = {Value(0.0), ({ const Value t8821 = P15_12840; ({ const Value t8822[] = {Value((b_12842 + h4_12844))}; invoke(t8821, NM(485), SITE(5392), t8822, uint32_t(1)); }); }), Value(0.0), ({ const Value t8823 = P15_12840; ({ const Value t8824[] = {Value(b_12842)}; invoke(t8823, NM(485), SITE(5393), t8824, uint32_t(1)); }); })}; invoke(t8819, NM(301), SITE(5394), t8820, uint32_t(4)); }); });
(void)({ const Value t8825 = G23_12850; ({ const Value t8826[] = {Value(0.0), ({ const Value t8827 = K2_12839; ({ const Value t8828[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on14_12846)))}; invoke(t8827, NM(479), SITE(5395), t8828, uint32_t(2)); }); })}; invoke(t8825, NM(45), SITE(5396), t8826, uint32_t(2)); }); });
(void)({ const Value t8829 = G23_12850; ({ const Value t8830[] = {Value(0.35), ({ const Value t8831 = K2_12839; ({ const Value t8832[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on14_12846)))}; invoke(t8831, NM(479), SITE(5397), t8832, uint32_t(2)); }); })}; invoke(t8829, NM(45), SITE(5398), t8830, uint32_t(2)); }); });
(void)({ const Value t8833 = G23_12850; ({ const Value t8834[] = {Value(1.0), ({ const Value t8835 = K2_12839; ({ const Value t8836[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on14_12846)) + 0.06))}; invoke(t8835, NM(479), SITE(5399), t8836, uint32_t(2)); }); })}; invoke(t8833, NM(45), SITE(5400), t8834, uint32_t(2)); }); });
(void)({ const Value t8837 = G23_12850; set(c2_12848, NM(27), t8837, SITE(5401)); t8837; });
(void)({ const Value t8838 = c2_12848; invoke(t8838, NM(119), SITE(5402), nullptr, uint32_t(0)); });
(void)({ const Value t8839 = c2_12848; ({ const Value t8840[] = {({ const Value t8841 = P15_12840; ({ const Value t8842[] = {a2_12841}; invoke(t8841, NM(481), SITE(5403), t8842, uint32_t(1)); }); }), ({ const Value t8843 = P15_12840; ({ const Value t8844[] = {Value((b_12842 + h4_12844))}; invoke(t8843, NM(485), SITE(5404), t8844, uint32_t(1)); }); })}; invoke(t8839, NM(326), SITE(5405), t8840, uint32_t(2)); }); });
(void)({ const Value t8845 = c2_12848; ({ const Value t8846[] = {({ const Value t8847 = P15_12840; ({ const Value t8848[] = {add(a2_12841, Value(w_12843))}; invoke(t8847, NM(481), SITE(5406), t8848, uint32_t(1)); }); }), ({ const Value t8849 = P15_12840; ({ const Value t8850[] = {Value((b_12842 + h4_12844))}; invoke(t8849, NM(485), SITE(5407), t8850, uint32_t(1)); }); })}; invoke(t8845, NM(276), SITE(5408), t8846, uint32_t(2)); }); });
(void)({ const Value t8851 = c2_12848; ({ const Value t8852[] = {({ const Value t8853 = P15_12840; ({ const Value t8854[] = {add(a2_12841, Value(w_12843))}; invoke(t8853, NM(481), SITE(5409), t8854, uint32_t(1)); }); }), ({ const Value t8855 = P15_12840; ({ const Value t8856[] = {Value(b_12842)}; invoke(t8855, NM(485), SITE(5410), t8856, uint32_t(1)); }); })}; invoke(t8851, NM(276), SITE(5411), t8852, uint32_t(2)); }); });
(void)({ const Value t8857 = c2_12848; ({ const Value t8858[] = {({ const Value t8859 = P15_12840; ({ const Value t8860[] = {a2_12841}; invoke(t8859, NM(481), SITE(5412), t8860, uint32_t(1)); }); }), ({ const Value t8861 = P15_12840; ({ const Value t8862[] = {Value(b_12842)}; invoke(t8861, NM(485), SITE(5413), t8862, uint32_t(1)); }); })}; invoke(t8857, NM(276), SITE(5414), t8858, uint32_t(2)); }); });
(void)({ const Value t8863 = c2_12848; invoke(t8863, NM(277), SITE(5415), nullptr, uint32_t(0)); });
(void)({ const Value t8864 = c2_12848; invoke(t8864, NM(204), SITE(5416), nullptr, uint32_t(0)); });

{ Box* x_12867 = box(Value(1.4)); double e_12868 = 0.0;
for (bool t8865 = false;; t8865 = true) { if (t8865) { x_12867 = box(x_12867->v); (e_12868 = (e_12868 + 1.0));
(void)(x_12867->v = add(x_12867->v, Value(3.1)));
 } if (!less(x_12867->v, Value((w_12843 - 1.0)), 0)) break;
{
(void)({ double t8866 = (num(x_12867->v) - 0.5); f572(t8866, (h4_12844 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_12840, a2_12841, b_12842, K2_12839, L5_12847, on14_12846); });
Value k_12869 = ({ const Value t8867[] = {s2_12845, Value(e_12868), Value(81.0)}; call(G.hash_268, undefined, t8867, uint32_t(3)); });
if (less(k_12869, Value(0.3), 0)) {
{
(void)({ double t8868 = (num(x_12867->v) - 0.55); f572(t8868, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_12840, a2_12841, b_12842, K2_12839, L5_12847, on14_12846); });
(void)({ const Value t8869 = P15_12840; ({ const Value t8870[] = {listed({listed({listed({add(a2_12841, x_12867->v), Value(b_12842)}), listed({add(a2_12841, x_12867->v), Value((b_12842 + 2.3))})})}), f569(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K2_12839, L5_12847, on14_12846), Value(0.8)}; invoke(t8869, NM(210), SITE(5417), t8870, uint32_t(3)); }); });
}
} else {
if (less(k_12869, Value(0.52), 0)) {
{
(void)({ double t8871 = (num(x_12867->v) - 0.3); f572(t8871, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_12840, a2_12841, b_12842, K2_12839, L5_12847, on14_12846); });
(void)({ const Value t8872 = P15_12840; ({ const Value t8873[] = {({ const Value t8874 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t8875[] = {Value(function(w574, "", 1, {a2_12841, Value(reinterpret_cast<uint64_t>(x_12867), 0), Value(b_12842)}, 2))}; invoke(t8874, NM(16), SITE(5418), t8875, uint32_t(1)); }); }), f569(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K2_12839, L5_12847, on14_12846), Value(false)}; invoke(t8872, NM(487), SITE(5419), t8873, uint32_t(3)); }); });
}
} else {
if (less(k_12869, Value(0.74), 0)) {
{
(void)({ const Value t8876 = P15_12840; ({ const Value t8877[] = {add(add(a2_12841, x_12867->v), Value(0.1)), Value((b_12842 + 1.36)), Value(0.13), f569(G.SKIN_1309, MISSING, K2_12839, L5_12847, on14_12846), Value(false)}; invoke(t8876, NM(349), SITE(5420), t8877, uint32_t(5)); }); });
(void)({ double t8878 = (num(x_12867->v) - 0.12); f572(t8878, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_12840, a2_12841, b_12842, K2_12839, L5_12847, on14_12846); });
(void)({ double t8879 = (num(x_12867->v) - 1.0); f572(t8879, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_12840, a2_12841, b_12842, K2_12839, L5_12847, on14_12846); });
}
} else {
if (less(k_12869, Value(0.88), 0)) {
(void)({ Value t8880 = x_12867->v; f573(num(t8880), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_12840, a2_12841, b_12842, K2_12839, L5_12847, on14_12846); });
}
}
}
}
}
} }
return undefined;
}
// put7 47829
Value f642(Value kind4_13400, Value x2_13401, Value o_13402, Value c2_13221, Value items_13264) { if (missing(o_13402)) o_13402 = Value(object()); 
Value it_13403 = ({ Obj* t10085 = object(4); t10085->put(NM(83), kind4_13400); t10085->put(NM(103), add(get(c2_13221, NM(461), SITE(6147)), x2_13401)); t10085->put(NM(7), x2_13401); copyInto(t10085, o_13402); Value{t10085}; });
(void)({ const Value t10086 = items_13264; ({ const Value t10087[] = {it_13403}; invoke(t10086, NM(2), SITE(6148), t10087, uint32_t(1)); }); });
return it_13403;
}
Value w642(const Call& c) { (void)c; const Value c2_13221 = c.fn->held_()[0]; const Value items_13264 = c.fn->held_()[1]; return Value(f642(c[0], c[1], c[2], c2_13221, items_13264)); }
// function 48147
Value w758(const Call& c) { (void)c;     Value R6_13765 = c[0]; 
return ({ const Value t10561 = get(R6_13765, NM(743), SITE(6543)); !t10561.none() ? t10561 : Value((truthy(get(R6_13765, NM(719), SITE(6544))) ? 9.0 : 0.0)); });
}
// lid 58189
Value w995(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value c2_15582 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5]; const Value line10_15586 = c.fn->held_()[6]; const Value area6_15588 = c.fn->held_()[7];   
Value X_15615 = add(x_15593, Value(0.02)); double Y_15616 = (num(y_15594) - 0.15); Value q2_15617 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f992(listed({listed({X_15615, Value((Y_15616 + 0.06))}), listed({x_15593, y_15594})}), 0.014, undefined, line10_15586, c2_15582, w_15583);
(void)({ const Value t14249 = c2_15582; invoke(t14249, NM(119), SITE(9336), nullptr, uint32_t(0)); });
(void)({ const Value t14250 = q2_15617; ({ const Value t14251[] = {Value(function(w996, "", 2, {q2_15617, c2_15582, X_15615, Value(Y_15616)}, 2))}; invoke(t14250, NM(21), SITE(9337), t14251, uint32_t(1)); }); });
(void)({ const Value t14252 = c2_15582; ({ const Value t14253[] = {add(X_15615, element(element(q2_15617, 0.0), 0.0)), add(Value(Y_15616), element(element(q2_15617, 0.0), 1.0)), add(X_15615, Value((num(({ Value t14254 = element(element(q2_15617, 0.0), 0.0); add(t14254, element(element(q2_15617, 1.0), 0.0)); })) / 2.0))), Value((Y_15616 + (num(({ Value t14255 = element(element(q2_15617, 0.0), 1.0); add(t14255, element(element(q2_15617, 1.0), 1.0)); })) / 2.0)))}; invoke(t14252, NM(327), SITE(9338), t14253, uint32_t(4)); }); });
(void)({ const Value t14258 = ({ const Value t14256[] = {({ const Value t14257 = get(o_15591, NM(160), SITE(9339)); truthy(t14257) ? t14257 : TX(314); })}; call(tint4_15585, undefined, t14256, uint32_t(1)); }); set(c2_15582, NM(27), t14258, SITE(9340)); t14258; });
(void)({ const Value t14259 = c2_15582; invoke(t14259, NM(204), SITE(9341), nullptr, uint32_t(0)); });
if (less(w_15583, Value(0.12), 0)) {
{
(void)({ const Value t14260 = line10_15586; set(c2_15582, NM(289), t14260, SITE(9342)); t14260; });
(void)({ const double t14261 = (0.7 * num(w_15583)); set(c2_15582, NM(290), Value(t14261), SITE(9343)); t14261; });
(void)({ const Value t14262 = c2_15582; invoke(t14262, NM(291), SITE(9344), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14263[] = {listed({listed({add(X_15615, Value(0.04)), Value((Y_15616 + 0.06))}), listed({add(X_15615, Value(0.115)), Value((Y_15616 + 0.068))}), listed({add(X_15615, Value(0.142)), Value((Y_15616 - 0.03))}), listed({add(X_15615, Value(0.05)), Value((Y_15616 - 0.03))})}), ({ const Value t14264[] = {TX(803)}; call(tint4_15585, undefined, t14264, uint32_t(1)); }), Value(false)}; call(area6_15588, undefined, t14263, uint32_t(3)); });
return undefined;
}
// squeegee 58316
Value w1023(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14397 = listed({listed({Value((num(x_15593) - 0.22)), Value((num(y_15594) - 0.16))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.05))})}); f992(t14397, 0.025, ({ const Value t14396[] = {TX(832)}; call(tint4_15585, undefined, t14396, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14399 = listed({listed({add(x_15593, Value(0.04)), add(y_15594, Value(0.13))}), listed({add(x_15593, Value(0.1)), Value((num(y_15594) - 0.06))})}); f992(t14399, 0.05, ({ const Value t14398[] = {TX(833)}; call(tint4_15585, undefined, t14398, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// map 58337
Value w1028(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
return ({ const Value t14423[] = {listed({listed({Value((num(x_15593) - 0.06)), Value((num(y_15594) - 0.06))}), listed({add(x_15593, Value(0.16)), add(y_15594, Value(0.04))}), listed({add(x_15593, Value(0.18)), add(y_15594, Value(0.3))}), listed({Value((num(x_15593) - 0.06)), add(y_15594, Value(0.2))})}), ({ const Value t14424[] = {TX(836)}; call(tint4_15585, undefined, t14424, uint32_t(1)); })}; call(area6_15588, undefined, t14423, uint32_t(2)); });
}
// necks 59325
Value f1116(Box* c2_15674, Value nc_15763, Value N8_15741, Value W9_15735, Value C7_15736, Value q2_15680, bool young2_15685, Value eat_15713, Value R6_15729, Value crest3_15743) { 
(void)({ const Value t15638 = c2_15674->v; invoke(t15638, NM(119), SITE(9964), nullptr, uint32_t(0)); });
(void)f1093(N8_15741, W9_15735, C7_15736, q2_15680, young2_15685, eat_15713, R6_15729, crest3_15743, c2_15674);
(void)({ const Value t15639 = nc_15763; set(c2_15674->v, NM(27), t15639, SITE(9965)); t15639; });
(void)({ const Value t15640 = c2_15674->v; invoke(t15640, NM(204), SITE(9966), nullptr, uint32_t(0)); });
return undefined;
}
// I2 61987
Value f1196(Value v_16690, Value T6_16662, Value n3_16674) { 
Value o2_16691 = ({ const Value t18833 = T6_16662; ({ const Value t18834[] = {v_16690}; invoke(t18833, NM(892), SITE(11917), t18834, uint32_t(1)); }); }); double k_16692 = (0.34 + (0.62 * num(n3_16674)));
return ({ const Value t18835 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18836[] = {Value(function(w1197, "", 1, {o2_16691, Value(k_16692), v_16690, n3_16674}, 2))}; invoke(t18835, NM(16), SITE(11918), t18836, uint32_t(1)); }); });
}
Value w1196(const Call& c) { (void)c; const Value T6_16662 = c.fn->held_()[0]; const Value n3_16674 = c.fn->held_()[1]; return Value(f1196(c[0], T6_16662, n3_16674)); }
// pumps 62983
Value f1276(Value K2_17136, Value i_17137, Value B14_17138, Value T6_17139, Value look7_17140, Value me_17141) { Globals& G = *now_; 
const Value t19498 = K2_17136; needObject(t19498); Value c2_17142 = get(t19498, NM(186), SITE(12378)); Value css12_17143 = get(t19498, NM(479), SITE(12379)); Value L5_17144 = get(t19498, NM(207), SITE(12380)); const Value t19500 = listOf(({ const Value t19499 = get(look7_17140, NM(821), SITE(12381)); truthy(t19499) ? t19499 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T6_17139, NM(1089), SITE(12382))}); })); Value body3_17145 = element(t19500, 0.0); Value cap5_17146 = element(t19500, 1.0); Value stripe_17147 = ({ const Value t19502 = ({ const Value t19501[] = {get(K2_17136, NM(515), SITE(12383)), i_17137}; call(G.capColour_1253, undefined, t19501, uint32_t(2)); }); truthy(t19502) ? t19502 : cap5_17146; }); Value m3_17148 = get(B14_17138, NM(302), SITE(12384));
(void)({ const Value t19503 = B14_17138; ({ const Value t19504[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t19505 = T6_17139; ({ const Value t19506[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t19505, NM(892), SITE(12385), t19506, uint32_t(1)); }); }), Value(true)}; invoke(t19503, NM(120), SITE(12386), t19504, uint32_t(6)); }); });
Value rk_17149 = ({ const Value t19507[] = {get(get(get(K2_17136, NM(515), SITE(12387)), NM(104), SITE(12388)), NM(80), SITE(12389)), i_17137}; call(G.kindOf2_1242, undefined, t19507, uint32_t(2)); }); Value S44_17150 = element(G.SLABS_1177, rk_17149);
if (truthy(S44_17150)) {
(void)f1236(B14_17138, T6_17139, S44_17150);
}
Value own9_17151 = (truthy(S44_17150) ? Value(array()) : element(made(SHAPE(178), {listed({get(G.FLYING_1227, NM(407), SITE(12390))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_17149));
if (truthy(own9_17151)) {
{
for (Walk t19508(own9_17151); t19508.next();) { Value x_17152 = t19508.now();
{
if (equal(rk_17149, TX(534))) {
(void)({ const Value t19509 = B14_17138; ({ const Value t19510[] = {({ const Value t19515 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t19511 = G.FLYING_1227; ({ const Value t19512[] = {Value(12.0)}; invoke(t19511, NM(140), SITE(12391), t19512, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t19513 = G.FLYING_1227; ({ const Value t19514[] = {Value(12.0)}; invoke(t19513, NM(140), SITE(12392), t19514, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t19516[] = {Value(function(w1277, "", 1, {x_17152}, 2))}; invoke(t19515, NM(16), SITE(12393), t19516, uint32_t(1)); }); }), ({ const Value t19517 = T6_17139; ({ const Value t19518[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t19517, NM(892), SITE(12394), t19518, uint32_t(1)); }); })}; invoke(t19509, NM(509), SITE(12395), t19510, uint32_t(2)); }); });
} else {
(void)({ const Value t19519 = B14_17138; ({ const Value t19520[] = {Value((num(x_17152) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_17149, TX(524)) ? 4.42 : (num(({ const Value t19521 = G.FAMILY_1229; ({ const Value t19522[] = {Value(11.8)}; invoke(t19521, NM(140), SITE(12396), t19522, uint32_t(1)); }); })) - 0.14))), ({ const Value t19523 = T6_17139; ({ const Value t19524[] = {(equal(rk_17149, TX(524)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t19523, NM(892), SITE(12397), t19524, uint32_t(1)); }); })}; invoke(t19519, NM(120), SITE(12398), t19520, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_17149, TX(529))) {
for (Walk t19525(listed({Value((-num(get(G.PLANE_1244, NM(766), SITE(12399))))), get(G.PLANE_1244, NM(766), SITE(12400))})); t19525.next();) { Value x_17155 = t19525.now();
(void)({ const Value t19526 = B14_17138; ({ const Value t19527[] = {Value((num(x_17155) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_1244, NM(176), SITE(12401))) - 0.14)), ({ const Value t19528 = T6_17139; ({ const Value t19529[] = {G.PLASTER_1262}; invoke(t19528, NM(892), SITE(12402), t19529, uint32_t(1)); }); })}; invoke(t19526, NM(120), SITE(12403), t19527, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_17151) && !truthy(get(look7_17140, NM(294), SITE(12404)))) && !equal(rk_17149, TX(529)))) {
for (Walk t19530(({ const Value t19531 = get(look7_17140, NM(1098), SITE(12405)); truthy(t19531) ? t19531 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t19530.next();) { Value x_17156 = t19530.now();
{
double X_17157 = ({ double t19532 = (num(x_17156) * 0.99); (t19532 + (3.3 * (equal(x_17156, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_17149, TX(530)) && less(x_17156, Value(0.0), 0))) {
continue;
}
double w_17158 = (equal(rk_17149, TX(1106)) ? 0.34 : 0.26);
(void)({ const Value t19533 = B14_17138; ({ const Value t19534[] = {Value((X_17157 - (w_17158 / 2.0))), Value(0.14), Value(w_17158), Value((equal(rk_17149, TX(530)) ? (num(({ const Value t19535 = G.SWEPT_1243; ({ const Value t19536[] = {Value(X_17157), Value(14.0)}; invoke(t19535, NM(140), SITE(12406), t19536, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t19537 = T6_17139; ({ const Value t19538[] = {(equal(rk_17149, TX(1106)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t19539 = get(look7_17140, NM(766), SITE(12407)); truthy(t19539) ? t19539 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t19537, NM(892), SITE(12408), t19538, uint32_t(1)); }); })}; invoke(t19533, NM(120), SITE(12409), t19534, uint32_t(5)); }); });
}
}
}
{ double q2_17159 = 0.0;
for (; ({ double t19541 = q2_17159; less(Value(t19541), get(G.STOP_1423, NM(1099), SITE(12410)), 0); }); (q2_17159 = (q2_17159 + 1.0))) {
{
double x_17160 = ({ double t19543 = ({ double t19542 = q2_17159; (t19542 - ((num(get(G.STOP_1423, NM(1099), SITE(12411))) - 1.0) / 2.0)); }); (t19543 * num(get(G.STOP_1423, NM(359), SITE(12412)))); }); Value on14_17161 = ({ const Value t19546 = ({ const Value t19545 = me_17141; !truthy(t19545) ? t19545 : Value(({ Value t19544 = get(me_17141, NM(1107), SITE(12413)); equal(t19544, Value(q2_17159)); })); }); !truthy(t19546) ? t19546 : Value((((equal(get(me_17141, NM(754), SITE(12414)), TX(40)) || equal(get(me_17141, NM(754), SITE(12415)), TX(1107))) || equal(get(me_17141, NM(754), SITE(12416)), TX(490))) || equal(get(me_17141, NM(754), SITE(12417)), TX(1108)))); }); Value at19_17162 = ({ const Value t19547 = on14_17161; !truthy(t19547) ? t19547 : Value(!equal(get(me_17141, NM(754), SITE(12418)), TX(40))); });
if (equal(rk_17149, TX(1109))) {
(void)f1238(K2_17136, B14_17138, T6_17139, x_17160, q2_17159, at19_17162);
} else {
if (truthy(element(G.OLDPUMP_1178, rk_17149))) {
(void)({ const Value t19548[] = {K2_17136, B14_17138, T6_17139, Value(x_17160), element(G.OLDPUMP_1178, rk_17149), Value(q2_17159)}; call(G.oldPump_7522, undefined, t19548, uint32_t(6)); });
} else {
if (truthy(({ const Value t19549 = get(look7_17140, NM(1108), SITE(12419)); !truthy(t19549) ? t19549 : Value(!truthy(S44_17150)); }))) {
{
(void)({ const Value t19550 = look7_17140; ({ const Value t19551[] = {K2_17136, i_17137, B14_17138, T6_17139, Value(x_17160), on14_17161, at19_17162}; invoke(t19550, NM(1108), SITE(12420), t19551, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t19552 = B14_17138; ({ const Value t19553[] = {Value((x_17160 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t19554 = T6_17139; ({ const Value t19555[] = {body3_17145}; invoke(t19554, NM(892), SITE(12421), t19555, uint32_t(1)); }); })}; invoke(t19552, NM(120), SITE(12422), t19553, uint32_t(5)); }); });
(void)({ const Value t19556 = B14_17138; ({ const Value t19557[] = {Value((x_17160 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t19558[] = {({ const Value t19559 = T6_17139; ({ const Value t19560[] = {stripe_17147}; invoke(t19559, NM(892), SITE(12423), t19560, uint32_t(1)); }); })}; call(css12_17143, undefined, t19558, uint32_t(1)); }), Value(false)}; invoke(t19556, NM(120), SITE(12424), t19557, uint32_t(6)); }); });
(void)({ const Value t19561 = B14_17138; ({ const Value t19562[] = {Value((x_17160 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t19563[] = {({ const Value t19564 = K2_17136; ({ const Value t19565[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t19566 = L5_17144; ({ const Value t19567[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t19566, NM(220), SITE(12425), t19567, uint32_t(4)); }); })}; invoke(t19564, NM(480), SITE(12426), t19565, uint32_t(3)); }); }), Value(0.9)}; call(css12_17143, undefined, t19563, uint32_t(2)); }), Value(false)}; invoke(t19561, NM(120), SITE(12427), t19562, uint32_t(6)); }); });
(void)({ const Value t19568 = B14_17138; ({ const Value t19569[] = {Value((x_17160 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19570[] = {({ const Value t19571 = T6_17139; ({ const Value t19572[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19571, NM(892), SITE(12428), t19572, uint32_t(1)); }); })}; call(css12_17143, undefined, t19570, uint32_t(1)); }), Value(false)}; invoke(t19568, NM(120), SITE(12429), t19569, uint32_t(6)); }); });
(void)({ const Value t19573 = B14_17138; ({ const Value t19574[] = {Value((x_17160 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19575[] = {({ const Value t19576 = T6_17139; ({ const Value t19577[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19576, NM(892), SITE(12430), t19577, uint32_t(1)); }); })}; call(css12_17143, undefined, t19575, uint32_t(1)); }), Value(false)}; invoke(t19573, NM(120), SITE(12431), t19574, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t19583 = ({ const Value t19579 = ({ const bool t19578 = !truthy(get(look7_17140, NM(1108), SITE(12432))); t19578 ? Value(t19578) : S44_17150; }); !truthy(t19579) ? t19579 : Value(!equal(rk_17149, TX(1109))); }); !truthy(t19583) ? t19583 : ({ const Value t19582 = ({ const Value t19581 = ({ const Value t19580 = me_17141; !truthy(t19580) ? t19580 : Value(!equal(get(me_17141, NM(754), SITE(12433)), TX(490))); }); !truthy(t19581) ? t19581 : Value(!equal(get(me_17141, NM(754), SITE(12434)), TX(1108))); }); truthy(t19582) ? t19582 : Value(!truthy(on14_17161)); }); }))) {
(void)({ const Value t19584 = B14_17138; ({ const Value t19585[] = {listed({listed({listed({Value((x_17160 + 0.42)), Value(1.35)}), listed({Value((x_17160 + 0.62)), Value(0.5)}), listed({Value((x_17160 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t19584, NM(210), SITE(12435), t19585, uint32_t(3)); }); });
}
double shown3_17163 = (1.0 - num(({ const Value t19586[] = {({ const Value t19587 = get(get(K2_17136, NM(268), SITE(12436)), NM(450), SITE(12437)); truthy(t19587) ? t19587 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t19586, uint32_t(3)); })));
if ((shown3_17163 < 0.02)) {
continue;
}
(void)({ const Value t19588 = c2_17142; invoke(t19588, NM(35), SITE(12438), nullptr, uint32_t(0)); });
(void)({ const Value t19589 = c2_17142; const Value t19591 = get(t19589, NM(30), SITE(12439)); const double t19592 = (num(t19591) * shown3_17163); set(t19589, NM(30), Value(t19592), SITE(12440)); t19592; });
(void)({ const Value t19593 = c2_17142; invoke(t19593, NM(119), SITE(12441), nullptr, uint32_t(0)); });
(void)({ const Value t19594 = c2_17142; ({ const Value t19595[] = {({ const Value t19596 = B14_17138; ({ const Value t19597[] = {Value(x_17160)}; invoke(t19596, NM(481), SITE(12442), t19597, uint32_t(1)); }); }), ({ const Value t19598 = B14_17138; ({ const Value t19599[] = {Value(2.32), Value(x_17160)}; invoke(t19598, NM(485), SITE(12443), t19599, uint32_t(2)); }); }), Value((0.33 * num(m3_17148))), Value(0.0), Value(7.0)}; invoke(t19594, NM(275), SITE(12444), t19595, uint32_t(5)); }); });
(void)({ const Value t19605 = (truthy(at19_17162) ? ({ const Value t19600[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_17143, undefined, t19600, uint32_t(1)); }) : (truthy(on14_17161) ? ({ const Value t19601[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_17143, undefined, t19601, uint32_t(1)); }) : ({ const Value t19602[] = {({ const Value t19603 = K2_17136; ({ const Value t19604[] = {get(L5_17144, NM(104), SITE(12445)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t19603, NM(480), SITE(12446), t19604, uint32_t(3)); }); })}; call(css12_17143, undefined, t19602, uint32_t(1)); }))); set(c2_17142, NM(27), t19605, SITE(12447)); t19605; });
(void)({ const Value t19606 = c2_17142; invoke(t19606, NM(204), SITE(12448), nullptr, uint32_t(0)); });
(void)({ const Value t19607 = get(T6_17139, NM(190), SITE(12449)); set(c2_17142, NM(289), t19607, SITE(12450)); t19607; });
(void)({ const double t19608 = 0.9; set(c2_17142, NM(290), Value(t19608), SITE(12451)); t19608; });
(void)({ const Value t19609 = c2_17142; invoke(t19609, NM(291), SITE(12452), nullptr, uint32_t(0)); });
(void)({ const Value t19610 = B14_17138; ({ const Value t19611[] = {Value(toStr(Value((q2_17159 + 1.0)))), Value(x_17160), Value((2.32 - 0.15)), Value(0.5), ({ const Value t19612[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_17143, undefined, t19612, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t19610, NM(39), SITE(12453), t19611, uint32_t(7)); }); });
(void)({ const Value t19613 = c2_17142; invoke(t19613, NM(40), SITE(12454), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 64555
Value w1411(const Call& c) { (void)c;     Value a2_17636 = c[0]; 
return ({ const Value t21335 = a2_17636; ({ const Value t21336[] = {Value(1.0)}; invoke(t21335, NM(143), SITE(13484), t21336, uint32_t(1)); }); });
}
// function 64776
static Sleeper g1443(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17704 = c[0]; 
Value kind3_17705 = (equal(get(get(S44_17704, NM(219), SITE(13807)), NM(104), SITE(13808)), TX(47)) ? TX(1477) : (equal(get(get(S44_17704, NM(219), SITE(13805)), NM(104), SITE(13806)), TX(48)) ? TX(1478) : TX(1479))); Value t_17706 = ({ const Value t21807 = S44_17704; ({ const Value t21808[] = {kind3_17705, null, made(SHAPE(288), {Value((num(get(S44_17704, NM(7), SITE(13809))) - 1.2)), get(S44_17704, NM(522), SITE(13810))})}; invoke(t21807, NM(1139), SITE(13811), t21808, uint32_t(3)); }); });
(void)({ const double t21809 = 1.0; set(t_17706, NM(370), Value(t21809), SITE(13812)); t21809; });
(void)({ const bool t21810 = true; set(t_17706, NM(710), Value(t21810), SITE(13813)); t21810; });
Value go4_17707 = ({ const Value t21811 = S44_17704; ({ const Value t21812[] = {({ const Value t21813 = t_17706; ({ const Value t21814[] = {add(get(S44_17704, NM(7), SITE(13814)), Value(0.6)), get(S44_17704, NM(522), SITE(13815)), made(SHAPE(271), {Value(0.1)})}; invoke(t21813, NM(1136), SITE(13816), t21814, uint32_t(3)); }); })}; invoke(t21811, NM(453), SITE(13817), t21812, uint32_t(1)); }); });
Value a2_17708 = ({ const Value t21815 = S44_17704; ({ const Value t21816[] = {TX(1135), TX(9)}; invoke(t21815, NM(1138), SITE(13818), t21816, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21817 = a2_17708; ({ const Value t21818[] = {add(get(S44_17704, NM(7), SITE(13819)), Value(1.9)), get(S44_17704, NM(522), SITE(13820))}; invoke(t21817, NM(1136), SITE(13821), t21818, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21819 = a2_17708; ({ const Value t21820[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21819, NM(1140), SITE(13822), t21820, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21821 = a2_17708; ({ const Value t21822[] = {add(get(t_17706, NM(7), SITE(13823)), Value(0.6)), get(S44_17704, NM(522), SITE(13824))}; invoke(t21821, NM(1136), SITE(13825), t21822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21823 = a2_17708; ({ const Value t21824[] = {TX(1239), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21823, NM(1140), SITE(13826), t21824, uint32_t(3)); }); })});
(void)({ const bool t21825 = true; set(go4_17707, NM(862), Value(t21825), SITE(13827)); t21825; });
(void)({ const Value t21826 = get(go4_17707, NM(1157), SITE(13828)); invoke(t21826, NM(1158), SITE(13829), nullptr, uint32_t(0)); });
(void)({ const Value t21827 = t_17706; invoke(t21827, NM(757), SITE(13830), nullptr, uint32_t(0)); });
(void)({ const double t21828 = 0.75; set(t_17706, NM(145), Value(t21828), SITE(13831)); t21828; });
(void)({ const double t21829 = (num(get(a2_17708, NM(7), SITE(13832))) - 0.3); set(t_17706, NM(7), Value(t21829), SITE(13833)); t21829; });
(void)({ const Value t21831 = ({ const Value t21830 = TX(1379); set(a2_17708, NM(698), t21830, SITE(13834)); t21830; }); set(a2_17708, NM(361), t21831, SITE(13835)); t21831; });
Value carry2_17709 = ({ const Value t21832 = S44_17704; ({ const Value t21833[] = {({ const Value t21834 = Value(function(w1444, "", 0, {t_17706, a2_17708}, 0)); call(t21834, undefined, nullptr, uint32_t(0)); })}; invoke(t21832, NM(453), SITE(13836), t21833, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21835 = a2_17708; ({ const Value t21836[] = {add(get(S44_17704, NM(7), SITE(13837)), Value(3.2)), get(S44_17704, NM(522), SITE(13838)), made(SHAPE(293), {Value(0.8), Value(true)})}; invoke(t21835, NM(1136), SITE(13839), t21836, uint32_t(3)); }); })});
(void)({ const double t21837 = 0.0; set(a2_17708, NM(698), Value(t21837), SITE(13840)); t21837; });
(void)({ const double t21838 = 0.0; set(t_17706, NM(145), Value(t21838), SITE(13841)); t21838; });
(void)({ carry2_17709; undefined; });
(void)(co_await Each{({ const Value t21839 = a2_17708; ({ const Value t21840[] = {TX(1239), Value(1.5)}; invoke(t21839, NM(1140), SITE(13842), t21840, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21841 = a2_17708; ({ const Value t21842[] = {TX(1417), Value(2.0)}; invoke(t21841, NM(1140), SITE(13843), t21842, uint32_t(2)); }); })});
(void)({ const Value t21843 = S44_17704; ({ const Value t21844[] = {({ const Value t21845 = a2_17708; ({ const Value t21846[] = {Value((-1.0))}; invoke(t21845, NM(143), SITE(13844), t21846, uint32_t(1)); }); })}; invoke(t21843, NM(453), SITE(13845), t21844, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21847 = t_17706; ({ const Value t21848[] = {add(element(get(S44_17704, NM(545), SITE(13846)), 1.0), Value(1.0)), get(S44_17704, NM(522), SITE(13847)), made(SHAPE(294), {Value(0.35), Value(function(w1445, "stop", 0, {S44_17704}, 2))})}; invoke(t21847, NM(1136), SITE(13848), t21848, uint32_t(3)); }); })});
(void)({ const bool t21849 = true; set(t_17706, NM(1144), Value(t21849), SITE(13849)); t21849; });
co_return undefined;
}
Value w1443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65106
static Sleeper g1509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17831 = c[0]; 
Value v_17832 = (co_await Each{({ const Value t22533 = S44_17831; ({ const Value t22534[] = {made(SHAPE(279), {TX(1391), TX(1508), Value((num(({ const Value t22535 = get(get(S44_17831, NM(1145), SITE(14335)), NM(1083), SITE(14336)); !t22535.none() ? t22535 : Value(0.0); })) - 5.0))})}; invoke(t22533, NM(1146), SITE(14337), t22534, uint32_t(1)); }); })});
if (!truthy(v_17832)) {
co_return undefined;
}
(void)({ const Value t22536 = S44_17831; ({ const Value t22537[] = {TX(1509), Value((-14.0)), v_17832}; invoke(t22536, NM(1122), SITE(14338), t22537, uint32_t(3)); }); });
Value l_17833 = Value(array());
{ Box* i_17834 = box(Value(0.0));
for (bool t22538 = false;; t22538 = true) { if (t22538) { i_17834 = box(i_17834->v); (i_17834->v = Value((num(i_17834->v) + 1.0)));
 } if (!less(i_17834->v, Value(6.0), 0)) break;
{
(void)({ const Value t22539 = l_17833; ({ const Value t22540[] = {({ const Value t22541 = v_17832; ({ const Value t22542[] = {({ const Value t22543 = S44_17831; ({ const Value t22544[] = {TX(1123), TX(1346), TX(1346), TX(1169), TX(53)}; invoke(t22543, NM(1137), SITE(14339), t22544, uint32_t(5)); }); }), Value((0.4 + (num(i_17834->v) * 0.15)))}; invoke(t22541, NM(143), SITE(14340), t22542, uint32_t(2)); }); })}; invoke(t22539, NM(2), SITE(14341), t22540, uint32_t(1)); }); });
Value a2_17835 = element(l_17833, i_17834->v);
(void)({ const Value t22545 = S44_17831; ({ const Value t22546[] = {({ const Value t22547 = Value(function(w1510, "", 0, {a2_17835, v_17832, Value(reinterpret_cast<uint64_t>(i_17834), 0), S44_17831}, 0)); call(t22547, undefined, nullptr, uint32_t(0)); })}; invoke(t22545, NM(453), SITE(14342), t22546, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22548 = S44_17831; ({ const Value t22549[] = {Value(0.9)}; invoke(t22548, NM(859), SITE(14343), t22549, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t22550 = S44_17831; ({ const Value t22551[] = {Value(24.0)}; invoke(t22550, NM(859), SITE(14344), t22551, uint32_t(1)); }); })});
(void)({ const Value t22552 = S44_17831; ({ const Value t22553[] = {TX(1510), Value((-14.0)), v_17832}; invoke(t22552, NM(1122), SITE(14345), t22553, uint32_t(3)); }); });
for (Walk t22554(l_17833); t22554.next();) { Value a2_17836 = t22554.now();
(void)({ const Value t22555 = S44_17831; ({ const Value t22556[] = {({ const Value t22557 = v_17832; ({ const Value t22558[] = {a2_17836, Value(0.6)}; invoke(t22557, NM(1147), SITE(14346), t22558, uint32_t(2)); }); })}; invoke(t22555, NM(453), SITE(14347), t22556, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22559 = S44_17831; ({ const Value t22560[] = {Value(function(w1511, "", 0, {l_17833}, 2)), Value(60.0)}; invoke(t22559, NM(1151), SITE(14348), t22560, uint32_t(2)); }); })});
(void)({ const Value t22561 = v_17832; invoke(t22561, NM(1148), SITE(14349), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22562 = S44_17831; ({ const Value t22563[] = {Value(1.4)}; invoke(t22562, NM(859), SITE(14350), t22563, uint32_t(1)); }); })});
(void)({ const Value t22564 = v_17832; invoke(t22564, NM(1149), SITE(14351), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65791
Value w1600(const Call& c) { (void)c;     Value a2_18053 = c[0]; 
return Value(({ const double t24237 = 0.0; set(a2_18053, NM(912), Value(t24237), SITE(15436)); t24237; }));
}
// function 66499
static Sleeper g1675(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18200 = c.fn->held_()[0]; const Value k_18202 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25527 = S44_18200; ({ const Value t25528[] = {Value(1.6)}; invoke(t25527, NM(859), SITE(16377), t25528, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25529 = k_18202; ({ const Value t25530[] = {Value(1.0), made(SHAPE(271), {Value(1.2)})}; invoke(t25529, NM(143), SITE(16378), t25530, uint32_t(2)); }); })});
co_return undefined;
}
Value w1675(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1675(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66790
Value w1706(const Call& c) { (void)c;   const Value l_18292 = c.fn->held_()[0]; const Value S44_18290 = c.fn->held_()[1];  Value a2_18296 = c[0]; Value i_18297 = c[1]; 
return ({ const Value t26031 = Value(function(w1707, "", 0, {a2_18296, i_18297, l_18292, S44_18290}, 0)); call(t26031, undefined, nullptr, uint32_t(0)); });
}
// function 66887
static Sleeper g1721(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18330 = c[0]; 
Value l_18331 = ({ const Value t26270 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t26271[] = {Value(function(w1722, "", 2, {S44_18330}, 2))}; invoke(t26270, NM(16), SITE(16812), t26271, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26272 = S44_18330; ({ Arr* t26273 = array(1); spread(t26273, ({ const Value t26274 = l_18331; ({ const Value t26275[] = {Value(function(w1723, "", 1, {S44_18330}, 2))}; invoke(t26274, NM(16), SITE(16813), t26275, uint32_t(1)); }); })); const Value t26273r = invoke(t26272, NM(292), SITE(16814), t26273->a, uint32_t(t26273->n)); keep(t26273); t26273r; }); })});
for (Walk t26276(listed({TX(1182), TX(1498), TX(1511), ({ const Value t26277 = S44_18330; ({ const Value t26278[] = {TX(1433), TX(967)}; invoke(t26277, NM(1137), SITE(16815), t26278, uint32_t(2)); }); }), TX(1182)})); t26276.next();) { Value p_18336 = t26276.now();
(void)(co_await Each{({ const Value t26279 = S44_18330; ({ Arr* t26280 = array(1); spread(t26280, ({ const Value t26281 = l_18331; ({ const Value t26282[] = {Value(function(w1724, "", 2, {p_18336}, 2))}; invoke(t26281, NM(16), SITE(16816), t26282, uint32_t(1)); }); })); const Value t26280r = invoke(t26279, NM(292), SITE(16817), t26280->a, uint32_t(t26280->n)); keep(t26280); t26280r; }); })});
}
(void)({ const Value t26283 = S44_18330; ({ const Value t26284[] = {TX(1492), Value((-23.0)), element(l_18331, 1.0)}; invoke(t26283, NM(1122), SITE(16818), t26284, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26285 = S44_18330; ({ Arr* t26286 = array(1); spread(t26286, ({ const Value t26287 = l_18331; ({ const Value t26288[] = {Value(function(w1725, "", 1, {}, 2))}; invoke(t26287, NM(16), SITE(16819), t26288, uint32_t(1)); }); })); const Value t26286r = invoke(t26285, NM(292), SITE(16820), t26286->a, uint32_t(t26286->n)); keep(t26286); t26286r; }); })});
(void)(co_await Each{({ const Value t26289 = S44_18330; ({ Arr* t26290 = array(1); spread(t26290, ({ const Value t26291 = l_18331; ({ const Value t26292[] = {Value(function(w1726, "", 1, {}, 2))}; invoke(t26291, NM(16), SITE(16821), t26292, uint32_t(1)); }); })); const Value t26290r = invoke(t26289, NM(292), SITE(16822), t26290->a, uint32_t(t26290->n)); keep(t26290); t26290r; }); })});
co_return undefined;
}
Value w1721(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1721(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67886
Value w1827(const Call& c) { (void)c;   const Value S44_18662 = c.fn->held_()[0]; const Value t0_18674 = c.fn->held_()[1]; const Value T6_18673 = c.fn->held_()[2];   
return Value(less(Value((num(get(S44_18662, NM(174), SITE(18196))) - num(t0_18674))), T6_18673, 1));
}
// function 69250
static Sleeper g1864(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_18800 = c.fn->held_()[0]; const Value a2_18797 = c.fn->held_()[1]; const Value b_18798 = c.fn->held_()[2];  
while (!truthy(get(g_18800, NM(1144), SITE(18701)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t29176 = (num(({ Value t29175 = get(a2_18797, NM(7), SITE(18702)); add(t29175, get(b_18798, NM(7), SITE(18703))); })) / 2.0); set(g_18800, NM(7), Value(t29176), SITE(18704)); t29176; });
(void)({ const bool t29177 = false; set(g_18800, NM(1167), Value(t29177), SITE(18705)); t29177; });
}
}
co_return undefined;
}
Value w1864(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1864(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69420
Value w1889(const Call& c) { (void)c;     Value a2_18858 = c[0]; Value i_18859 = c[1]; 
return ({ const Value t29531 = a2_18858; ({ const Value t29532[] = {(truthy(double(i32(num(i_18859)) & i32(1.0))) ? TX(1075) : TX(637)), Value(7.0), made(SHAPE(182), {(truthy(double(i32(num(i_18859)) & i32(1.0))) ? TX(1079) : ({ 0.0; undefined; }))})}; invoke(t29531, NM(1140), SITE(18945), t29532, uint32_t(3)); }); });
}
// function 69447
static Sleeper g1893(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18873 = c[0]; 
Value l_18874 = ({ const Value t29578[] = {S44_18873, listed({TX(1123), TX(1346), TX(1403), TX(1372)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_2188, undefined, t29578, uint32_t(5)); }); Value w_18875 = ({ const Value t29579 = S44_18873; ({ const Value t29580[] = {TX(1130), TX(9)}; invoke(t29579, NM(1138), SITE(18975), t29580, uint32_t(2)); }); }); Value s2_18876 = ({ const Value t29581 = S44_18873; ({ const Value t29582[] = {TX(1586), add(get(S44_18873, NM(7), SITE(18976)), Value(3.0)), get(S44_18873, NM(522), SITE(18977))}; invoke(t29581, NM(411), SITE(18978), t29582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29583 = S44_18873; ({ Arr* t29584 = array(2); t29584->push(({ const Value t29585 = w_18875; ({ const Value t29586[] = {add(get(S44_18873, NM(7), SITE(18979)), Value(2.6)), get(S44_18873, NM(522), SITE(18980))}; invoke(t29585, NM(1136), SITE(18981), t29586, uint32_t(2)); }); })); spread(t29584, ({ const Value t29587 = l_18874; ({ const Value t29588[] = {Value(function(w1894, "", 2, {S44_18873}, 2))}; invoke(t29587, NM(16), SITE(18982), t29588, uint32_t(1)); }); })); const Value t29584r = invoke(t29583, NM(292), SITE(18983), t29584->a, uint32_t(t29584->n)); keep(t29584); t29584r; }); })});
(void)({ const double t29589 = (-1.0); set(w_18875, NM(370), Value(t29589), SITE(18984)); t29589; });
(void)({ const Value t29590 = S44_18873; ({ const Value t29591[] = {TX(1596), Value((-20.0)), s2_18876}; invoke(t29590, NM(1122), SITE(18985), t29591, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29592 = w_18875; ({ const Value t29593[] = {TX(286), Value(2.4)}; invoke(t29592, NM(1140), SITE(18986), t29593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29594 = S44_18873; ({ Arr* t29595 = array(2); t29595->push(({ const Value t29596 = w_18875; ({ const Value t29597[] = {TX(929), Value(3.0)}; invoke(t29596, NM(1140), SITE(18987), t29597, uint32_t(2)); }); })); spread(t29595, ({ const Value t29598 = l_18874; ({ const Value t29599[] = {Value(function(w1895, "", 1, {}, 2))}; invoke(t29598, NM(16), SITE(18988), t29599, uint32_t(1)); }); })); const Value t29595r = invoke(t29594, NM(292), SITE(18989), t29595->a, uint32_t(t29595->n)); keep(t29595); t29595r; }); })});
(void)(co_await Each{({ const Value t29600 = S44_18873; ({ Arr* t29601 = array(2); t29601->push(({ const Value t29602 = w_18875; ({ const Value t29603[] = {TX(1380), Value(7.0), made(SHAPE(182), {TX(1143)})}; invoke(t29602, NM(1140), SITE(18990), t29603, uint32_t(3)); }); })); spread(t29601, ({ const Value t29604 = l_18874; ({ const Value t29605[] = {Value(function(w1896, "", 1, {S44_18873}, 2))}; invoke(t29604, NM(16), SITE(18991), t29605, uint32_t(1)); }); })); const Value t29601r = invoke(t29600, NM(292), SITE(18992), t29601->a, uint32_t(t29601->n)); keep(t29601); t29601r; }); })});
(void)({ const bool t29606 = true; set(s2_18876, NM(1144), Value(t29606), SITE(18993)); t29606; });
(void)(co_await Each{({ const Value t29607 = w_18875; ({ const Value t29608[] = {TX(1265), Value(1.6)}; invoke(t29607, NM(1140), SITE(18994), t29608, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29609 = S44_18873; ({ Arr* t29610 = array(1); spread(t29610, ({ const Value t29611 = l_18874; ({ const Value t29612[] = {Value(function(w1897, "", 1, {S44_18873}, 2))}; invoke(t29611, NM(16), SITE(18995), t29612, uint32_t(1)); }); })); const Value t29610r = invoke(t29609, NM(292), SITE(18996), t29610->a, uint32_t(t29610->n)); keep(t29610); t29610r; }); })});
(void)(co_await Each{({ const Value t29613 = S44_18873; ({ Arr* t29614 = array(2); t29614->push(({ const Value t29615 = w_18875; invoke(t29615, NM(690), SITE(18997), nullptr, uint32_t(0)); })); spread(t29614, ({ const Value t29616 = l_18874; ({ const Value t29617[] = {Value(function(w1898, "", 1, {}, 2))}; invoke(t29616, NM(16), SITE(18998), t29617, uint32_t(1)); }); })); const Value t29614r = invoke(t29613, NM(292), SITE(18999), t29614->a, uint32_t(t29614->n)); keep(t29614); t29614r; }); })});
co_return undefined;
}
Value w1893(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1893(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall6 69725
Value f1930(Value x_19048, Value z_19049, Value R6_19021, Value L5_18997) { Globals& G = *now_; 
return ({ const Value t30000 = ({ const Value t29998 = ({ const Value t29997 = ({ const Value t29996 = R6_19021; !truthy(t29996) ? t29996 : Value(less(z_19049, Value(24.42), 1)); }); !truthy(t29997) ? t29997 : Value(less(x_19048, add(get(R6_19021, NM(60), SITE(19269)), Value(0.05)), 1)); }); !truthy(t29998) ? t29998 : Value(less(x_19048, Value((num(get(R6_19021, NM(129), SITE(19270))) - 0.05)), 0)); }); !truthy(t30000) ? t30000 : Value(less(({ const Value t29999[] = {Value((num(x_19048) - num(get(get(L5_18997, NM(1145), SITE(19271)), NM(1083), SITE(19272)))))}; call(G.abs7_2194, undefined, t29999, uint32_t(1)); }), Value(0.9), 1)); });
}
// function 76938
Value w2049(const Call& c) { (void)c;     Value a2_20513 = c[0]; Value b_20514 = c[1]; 
return (({ Value t32864 = element(b_20514, 0.0); less(t32864, add(element(a2_20513, 0.0), Value(0.001)), 1); }) ? b_20514 : a2_20513);
}
// function 79309
Value w2094(const Call& c) { (void)c;   const Value c2_20699 = c.fn->held_()[0];  Value p_20758 = c[0]; Value i_20759 = c[1]; 
return ({ const Value t33693 = c2_20699; const Value t33694 = element(t33693, (truthy(i_20759) ? TX(257) : TX(258))); ({ const Value t33695[] = {element(p_20758, 0.0), element(p_20758, 1.0)}; call(t33694, t33693, t33695, uint32_t(2)); }); });
}
// kAt 80041
Value f2138(Value X_21134, Value parts5_21110) { 
return get(({ const Value t34236 = ({ const Value t34234 = parts5_21110; ({ const Value t34235[] = {Value(function(w2139, "", 1, {X_21134}, 2))}; invoke(t34234, NM(208), SITE(22054), t34235, uint32_t(1)); }); }); truthy(t34236) ? t34236 : element(parts5_21110, 0.0); }), NM(152), SITE(22055));
}
// function 80379
Value w2204(const Call& c) { (void)c;   Box* mid6_21346 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21318 = c.fn->held_()[1]; const Value e_21452 = c.fn->held_()[2];  Value i_21453 = c[0]; 
return Value(({ double t34671 = f2197(element(Q6_21318, i_21453)); (t34671 + (num(e_21452) * 0.17)); }));
}
// grass4 80421
bool f2218(Value q2_21491) { 
return (less(get(q2_21491, NM(740), SITE(22335)), Value(0.55), 1) && less(get(q2_21491, NM(1430), SITE(22336)), Value(3.4), 1));
}
Value w2218(const Call& c) { (void)c;  return Value(f2218(c[0])); }
// function 80548
Value w2236(const Call& c) { Globals& G = *now_; (void)c;   const bool flat12_21598 = truthy(c.fn->held_()[0]); const double X0_21603 = num(c.fn->held_()[1]); const double soft9_21594 = num(c.fn->held_()[2]); const double W9_21601 = num(c.fn->held_()[3]); const Value hx7_21599 = c.fn->held_()[4]; const double Y0_21604 = num(c.fn->held_()[5]); const double Hh_21602 = num(c.fn->held_()[6]); const Value css12_21567 = c.fn->held_()[7]; const Value mixc18_21568 = c.fn->held_()[8]; const Value BLACK23_21573 = c.fn->held_()[9]; const Value c2_21563 = c.fn->held_()[10]; const double r4_21605 = num(c.fn->held_()[11]); const Value L5_21569 = c.fn->held_()[12]; const Value now5_21582 = c.fn->held_()[13];  Value k_21606 = c[0]; Value n3_21607 = c[1]; 
Value cx_21608 = (flat12_21598 ? Value(((X0_21603 + (soft9_21594 / 2.0)) + ((W9_21601 * num(add(n3_21607, Value(0.5)))) / 3.0))) : hx7_21599); double cy_21609 = (flat12_21598 ? (Y0_21604 + (Hh_21602 / 2.0)) : (Y0_21604 + ((Hh_21602 * num(add(n3_21607, Value(0.5)))) / 3.0))); bool on14_21610 = f2233(k_21606, now5_21582);
(void)({ const Value t34852 = (on14_21610 ? ({ const Value t34849[] = {element(G.LAMP3_2569, k_21606)}; call(css12_21567, undefined, t34849, uint32_t(1)); }) : ({ const Value t34850[] = {({ const Value t34851[] = {element(G.LAMP3_2569, k_21606), BLACK23_21573, Value(0.82)}; call(mixc18_21568, undefined, t34851, uint32_t(3)); })}; call(css12_21567, undefined, t34850, uint32_t(1)); })); set(c2_21563, NM(27), t34852, SITE(22469)); t34852; });
(void)({ const Value t34853 = c2_21563; invoke(t34853, NM(119), SITE(22470), nullptr, uint32_t(0)); });
(void)({ const Value t34854 = c2_21563; ({ const Value t34855[] = {cx_21608, Value(cy_21609), Value(r4_21605), Value(0.0), Value(7.0)}; invoke(t34854, NM(275), SITE(22471), t34855, uint32_t(5)); }); });
(void)({ const Value t34856 = c2_21563; invoke(t34856, NM(204), SITE(22472), nullptr, uint32_t(0)); });
if (on14_21610) {
{
double R6_21611 = (r4_21605 * (3.0 + (4.5 * num(get(L5_21569, NM(65), SITE(22473)))))); Value g_21612 = ({ const Value t34857 = c2_21563; ({ const Value t34858[] = {cx_21608, Value(cy_21609), Value(0.0), cx_21608, Value(cy_21609), Value(R6_21611)}; invoke(t34857, NM(44), SITE(22474), t34858, uint32_t(6)); }); });
(void)({ const Value t34859 = g_21612; ({ const Value t34860[] = {Value(0.0), ({ const Value t34861[] = {element(G.LAMP3_2569, k_21606), Value(0.55)}; call(css12_21567, undefined, t34861, uint32_t(2)); })}; invoke(t34859, NM(45), SITE(22475), t34860, uint32_t(2)); }); });
(void)({ const Value t34862 = g_21612; ({ const Value t34863[] = {Value(0.4), ({ const Value t34864[] = {element(G.LAMP3_2569, k_21606), Value(0.2)}; call(css12_21567, undefined, t34864, uint32_t(2)); })}; invoke(t34862, NM(45), SITE(22476), t34863, uint32_t(2)); }); });
(void)({ const Value t34865 = g_21612; ({ const Value t34866[] = {Value(1.0), ({ const Value t34867[] = {element(G.LAMP3_2569, k_21606), Value(0.0)}; call(css12_21567, undefined, t34867, uint32_t(2)); })}; invoke(t34865, NM(45), SITE(22477), t34866, uint32_t(2)); }); });
(void)({ const Value t34868 = g_21612; set(c2_21563, NM(27), t34868, SITE(22478)); t34868; });
(void)({ const Value t34869 = c2_21563; ({ const Value t34870[] = {Value((num(cx_21608) - R6_21611)), Value((cy_21609 - R6_21611)), Value((2.0 * R6_21611)), Value((2.0 * R6_21611))}; invoke(t34869, NM(46), SITE(22479), t34870, uint32_t(4)); }); });
}
}
return undefined;
}
// mist 81364
Value f2266(Value K2_22007, double n3_22008, Value z_22009, double a2_22010, Value Y_22011, double n__22012) { Globals& G = *now_; 
if ((!truthy(({ const Value t35712 = G.ROWS4_2639; ({ const Value t35713[] = {Value(n3_22008)}; invoke(t35712, NM(84), SITE(22726), t35713, uint32_t(1)); }); })) || (a2_22010 < 0.02))) {
return undefined;
}
const Value t35714 = K2_22007; needObject(t35714); Value c2_22013 = get(t35714, NM(186), SITE(22727)); Value box11_22014 = get(t35714, NM(488), SITE(22728)); Value right3_22015 = get(t35714, NM(526), SITE(22729)); Value s2_22016 = get(t35714, NM(103), SITE(22730)); Value f3_22017 = get(t35714, NM(116), SITE(22731)); Value dz_22018 = get(t35714, NM(517), SITE(22732)); Value world_22019 = get(t35714, NM(515), SITE(22733)); Value L5_22020 = get(t35714, NM(207), SITE(22734)); Value css12_22021 = get(t35714, NM(479), SITE(22735)); Value mixc18_22022 = get(t35714, NM(480), SITE(22736)); double m3_22023 = (num(f3_22017) / num(add(z_22009, dz_22018))); double w_22024 = (num(right3_22015) - num(get(box11_22014, NM(7), SITE(22737))));
double y02_22025 = 0.0; double lo_22026 = 0.0;
{ double i_22032 = 0.0;
for (; (i_22032 < n__22012); (i_22032 = (i_22032 + 1.0))) {
(void)(y02_22025 = ({ double t35716 = y02_22025; (t35716 + (num(element(Y_22011, i_22032)) / n__22012)); }));
} }
{ double i_22033 = 0.0;
for (; (i_22033 < n__22012); (i_22033 = (i_22033 + 1.0))) {
(void)(lo_22026 = ({ double t35719 = lo_22026; (t35719 + ((Jmax(0.0, ({ Value t35718 = element(Y_22011, i_22033); (num(t35718) - y02_22025); })) * 2.0) / n__22012)); }));
} }
(void)(y02_22025 = ({ double t35720 = y02_22025; (t35720 + lo_22026); }));
double N8_22027 = 16.0; double top3_22028 = (y02_22025 - (23.0 * (0.5 + (0.5 * m3_22023)))); double low9_22029 = (y02_22025 + 30.0); Value col_22030 = ({ const Value t35721[] = {({ const Value t35722[] = {get(L5_22020, NM(506), SITE(22738)), get(L5_22020, NM(57), SITE(22739)), Value((0.55 * (1.0 - num(({ const Value t35723[] = {get(L5_22020, NM(547), SITE(22740)), Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t35723, uint32_t(3)); })))))}; call(mixc18_22022, undefined, t35722, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L5_22020, NM(502), SITE(22741))))))}; call(mixc18_22022, undefined, t35721, uint32_t(3)); }); Value g_22031 = ({ const Value t35724 = c2_22013; ({ const Value t35725[] = {Value(0.0), Value(top3_22028), Value(0.0), Value(low9_22029)}; invoke(t35724, NM(301), SITE(22742), t35725, uint32_t(4)); }); });
for (Walk t35726(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t35726.next();) { const Value t35727 = listOf(t35726.now()); Value u_22034 = element(t35727, 0.0); Value q2_22035 = element(t35727, 1.0);
(void)({ const Value t35728 = g_22031; ({ const Value t35729[] = {u_22034, ({ const Value t35730[] = {col_22030, Value((((0.5 * num(q2_22035)) * a2_22010) * ((n3_22008 == 4.0) ? 1.0 : ((n3_22008 == 6.0) ? 0.8 : 0.5))))}; call(css12_22021, undefined, t35730, uint32_t(2)); })}; invoke(t35728, NM(45), SITE(22743), t35729, uint32_t(2)); }); });
}
(void)({ const Value t35731 = g_22031; set(c2_22013, NM(27), t35731, SITE(22744)); t35731; });
for (Walk t35732(listed({Value(16.0), Value(10.0), Value(5.0)})); t35732.next();) { Value up6_22036 = t35732.now();
{
(void)({ const Value t35733 = c2_22013; invoke(t35733, NM(119), SITE(22745), nullptr, uint32_t(0)); });
{ double i_22038 = 0.0;
for (; (i_22038 <= N8_22027); (i_22038 = (i_22038 + 1.0))) {
{
Value X_22039 = add(s2_22016, Value(((((i_22038 / N8_22027) - 0.3) * w_22024) / m3_22023)));
(void)({ const Value t35735 = c2_22013; ({ const Value t35736[] = {({ Value t35737 = get(box11_22014, NM(7), SITE(22746)); add(t35737, Value(((w_22024 * i_22038) / N8_22027))); }), Value(({ double t35740 = y02_22025; (t35740 - ({ double t35739 = (num(up6_22036) * (0.5 + (0.5 * m3_22023))); (t35739 * (0.75 + (0.7 * num(({ const Value t35738[] = {get(world_22019, NM(516), SITE(22747)), Value((889.0 + n3_22008)), Value((num(X_22039) / (260.0 + (num(z_22009) * 0.4))))}; call(G.noise_269, undefined, t35738, uint32_t(3)); }))))); })); }))}; invoke(t35735, NM(276), SITE(22748), t35736, uint32_t(2)); }); });
}
} }
double y12_22037 = low9_22029;
(void)({ const Value t35741 = c2_22013; ({ const Value t35742[] = {right3_22015, Value(y12_22037)}; invoke(t35741, NM(276), SITE(22749), t35742, uint32_t(2)); }); });
(void)({ const Value t35743 = c2_22013; ({ const Value t35744[] = {get(box11_22014, NM(7), SITE(22750)), Value(y12_22037)}; invoke(t35743, NM(276), SITE(22751), t35744, uint32_t(2)); }); });
(void)({ const Value t35745 = c2_22013; invoke(t35745, NM(204), SITE(22752), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// p 83538
Value f2338(double d_22958, Value z_22959, Value H7_22960, Box* PX_22215, Value X_22952, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { 
return listed({f2590(add(X_22952, Value(d_22958)), z_22959, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(H7_22960, z_22959, yh_22212, H0_22209, f3_22200, dz_22192))});
}
// yard3 84021
Value f2382(Box* near14_22331, Box* X1_22316, Box* X0_22315, Box* FARS2_22310, Value world_22181, double dX_22314, double M7_22317, Value P15_22318, Box* along4_22411, Box* frost_22270, Box* L5_22237, Box* c2_22179, Box* PX_22215, Box* PY_22216, Box* smear_22281, Box* line10_22276, Value box11_22180, Box* right3_22214, Box* tone3_22280, Box* airy2_22278, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Value st6_22182, Box* here3_22207) { 
for (Walk t39118(near14_22331->v); t39118.next();) { Value t_23291 = t39118.now();
if ((((equal(get(t_23291, NM(83), SITE(24868)), TX(486)) && !truthy(get(t_23291, NM(459), SITE(24869)))) && ({ Value t39119 = add(get(t_23291, NM(103), SITE(24870)), Value(60.0)); less(t39119, add(X1_22316->v, Value(12.0)), 0); })) && ({ double t39120 = (num(get(t_23291, NM(101), SITE(24871))) - 80.0); (t39120 > (num(X0_22315->v) - 12.0)); }))) {
(void)f2383(t_23291, X0_22315, dX_22314, M7_22317, P15_22318, X1_22316, along4_22411, world_22181, frost_22270, L5_22237, FARS2_22310, c2_22179, PX_22215, PY_22216, smear_22281, line10_22276, snowy7_22269, white2_22231, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
}
}
(void)({ Value t39121 = add(FARS2_22310->v, Value(0.3)); Value t39122 = get(world_22181, NM(42), SITE(24872)); f2339(Value(60.5), t39121, t39122, get(world_22181, NM(42), SITE(24873)), near14_22331, box11_22180, right3_22214, c2_22179, tone3_22280, line10_22276, L5_22237, airy2_22278, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, frost_22270, snowy7_22269, white2_22231, ground9_22273, st6_22182, here3_22207); });
return undefined;
}
// function 82894
Value w2653(const Call& c) { (void)c;   Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye5_22208 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_25013 = c[0]; 
return ({ const Value t43568 = land3_22197->v; ({ const Value t43569[] = {i_25013, eye5_22208->v}; invoke(t43568, NM(1621), SITE(27535), t43569, uint32_t(2)); }); });
}
// part_ 83050
Value f2673(Value k2_25104, Value way4_25105, double u2_25095, double q2_25096) { Globals& G = *now_; 
double u_25106 = (u2_25095 + (num(k2_25104) * q2_25096)); double m3_25107 = Jround(u_25106);
return ({ const Value t43655[] = {Value(((less(way4_25105, Value(0.0), 1) ? ((u_25106 - m3_25107) + 0.5) : ((m3_25107 + 0.5) - u_25106)) / q2_25096)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t43655, uint32_t(3)); });
}
// near14 86996
bool f2731(Value p_25442, Value q2_25443, double own9_25399, double past_25400, double per_25388) { 
return ({ double t44153 = ({ Value t44150 = get(q2_25443, NM(103), SITE(27992)); (num(t44150) - num(get(p_25442, NM(103), SITE(27993)))); }); (t44153 < (num(({ Value t44152 = add(({ Value t44151 = get(p_25442, NM(1013), SITE(27994)); add(t44151, get(q2_25443, NM(1013), SITE(27995))); }), Value(9.0)); add(t44152, Value(Jmax(0.0, ((num(get(p_25442, NM(1013), SITE(27996))) - own9_25399) + (past_25400 / per_25388))))); })) * per_25388)); });
}
// buttes 90350
Value f2792(Value K2_25748, Value n3_25749, Value z_25750, Value i0_25751, Value N8_25752, Value x02_25753, Value dx_25754, Value SP_25755, Value Y_25756) { Globals& G = *now_; 
const Value t44829 = listOf(element(G.ROW4_2879, z_25750)); Value G23_25757 = element(t44829, 0.0); Value p_25758 = element(t44829, 1.0); Value lo_25759 = element(t44829, 2.0); Value hi_25760 = element(t44829, 3.0); Value wide4_25761 = element(t44829, 4.0); Value sd_25762 = get(get(K2_25748, NM(515), SITE(28449)), NM(516), SITE(28450)); double m3_25763 = ({ Value t44830 = get(K2_25748, NM(116), SITE(28451)); (num(t44830) / num(add(z_25750, get(K2_25748, NM(517), SITE(28452))))); }); double a2_25764 = (std::floor(((num(i0_25751) * num(dx_25754)) / num(G23_25757))) - 1.0); double b_25765 = (std::ceil(((num(add(i0_25751, N8_25752)) * num(dx_25754)) / num(G23_25757))) + 1.0); Value sun_25766 = ({ const Value t44831[] = {K2_25748}; call(G.sunSide_1027, undefined, t44831, uint32_t(1)); }); Value g_25767 = ({ const Value t44832[] = {K2_25748}; call(G.dusk2_2878, undefined, t44832, uint32_t(1)); }); bool snow2_25768 = ({ Value t44833 = get(K2_25748, NM(486), SITE(28453)); less(t44833, get(get(K2_25748, NM(504), SITE(28454)), NM(42), SITE(28455)), 0); });
{ Box* i_25769 = box(Value(a2_25764));
for (bool t44834 = false;; t44834 = true) { if (t44834) { i_25769 = box(i_25769->v); (i_25769->v = Value((num(i_25769->v) + 1.0)));
 } if (!less(i_25769->v, Value(b_25765), 2)) break;
{
double X_25771 = (num(({ Value t44835 = add(i_25769->v, Value(0.15)); add(t44835, Value((0.7 * num(f2793(1.0, sd_25762, n3_25749, i_25769))))); })) * num(G23_25757)); Value on14_25772 = ({ const Value t44836 = get(K2_25748, NM(515), SITE(28456)); ({ const Value t44837[] = {Value(X_25771), Value(function(w2794, "", 1, {}, 2))}; invoke(t44836, NM(267), SITE(28457), t44837, uint32_t(2)); }); });
if ((less(on14_25772, Value(0.5), 0) || less(f2793(0.0, sd_25762, n3_25749, i_25769), p_25758, 1))) {
continue;
}
Value kind3_25773 = (less(f2793(2.0, sd_25762, n3_25749, i_25769), Value(0.34), 0) ? TX(1998) : (less(f2793(2.0, sd_25762, n3_25749, i_25769), Value(0.6), 0) ? TX(2084) : (less(f2793(2.0, sd_25762, n3_25749, i_25769), Value(0.82), 0) ? TX(2085) : TX(2086)))); double h4_25774 = ({ double t44839 = (num(({ const Value t44838[] = {lo_25759, hi_25760, f2793(3.0, sd_25762, n3_25749, i_25769)}; call(G.mix3_265, undefined, t44838, uint32_t(3)); })) * m3_25763); (t44839 * (equal(kind3_25773, TX(2084)) ? 0.82 : 1.0)); }); double w_25775 = ({ double t44841 = ((num(wide4_25761) * num(({ const Value t44840[] = {Value(0.7), Value(1.25), f2793(4.0, sd_25762, n3_25749, i_25769)}; call(G.mix3_265, undefined, t44840, uint32_t(3)); }))) * m3_25763); (t44841 * (equal(kind3_25773, TX(2084)) ? 2.1 : (equal(kind3_25773, TX(2086)) ? 0.9 : 0.8))); }); Value px3_25776 = ({ const Value t44842 = K2_25748; ({ const Value t44843[] = {Value(X_25771), z_25750}; invoke(t44842, NM(523), SITE(28458), t44843, uint32_t(2)); }); }); double j_25777 = Jround(((num(px3_25776) - num(x02_25753)) / num(SP_25755)));
if ((less(px3_25776, Value((num(get(get(K2_25748, NM(488), SITE(28459)), NM(7), SITE(28460))) - w_25775)), 0) || less(px3_25776, add(get(K2_25748, NM(526), SITE(28461)), Value(w_25775)), 1))) {
continue;
}
Value y_25778 = add(element(Y_25756, ({ const Value t44844[] = {Value(j_25777), Value(0.0), Value((num(N8_25752) - 1.0))}; call(G.clamp4_264, undefined, t44844, uint32_t(3)); })), Value(2.5));
(void)f2782(K2_25748, px3_25776, y_25778, w_25775, h4_25774, made(SHAPE(509), {add(Value((num(i_25769->v) * 31.0)), n3_25749), kind3_25773, z_25750, sun_25766, g_25767, Value(snow2_25768), ({ Value t44845 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t44845, double(i32((num(f2793(5.0, sd_25762, n3_25749, i_25769)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 90436
Value w2800(const Call& c) { (void)c;     Value q2_25858 = c[0]; 
return Value((truthy(get(q2_25858, NM(1501), SITE(28605))) ? 1.0 : 0.0));
}
// function 90548
Value w2821(const Call& c) { (void)c;   const Value c2_25936 = c.fn->held_()[0]; const double d_25954 = num(c.fn->held_()[1]);  Value p_25955 = c[0]; Value i_25956 = c[1]; 
return ({ const Value t45190 = c2_25936; const Value t45191 = element(t45190, (truthy(i_25956) ? TX(257) : TX(258))); ({ const Value t45192[] = {element(p_25955, 0.0), Value((num(element(p_25955, 1.0)) - d_25954))}; call(t45191, t45190, t45192, uint32_t(2)); }); });
}
// function 90556
Value w2822(const Call& c) { (void)c;   const Value c2_25936 = c.fn->held_()[0];  Value p_25958 = c[0]; Value i_25959 = c[1]; 
return ({ const Value t45193 = c2_25936; const Value t45194 = element(t45193, (truthy(i_25959) ? TX(257) : TX(258))); ({ const Value t45195[] = {element(p_25958, 0.0), element(p_25958, 1.0)}; call(t45194, t45193, t45195, uint32_t(2)); }); });
}
// groves 92113
Value f2864(Value K2_26305, Value n3_26306, Value z_26307, Value i0_26308, Value N8_26309, Value x02_26310, Value dx_26311, Value SP_26312, Value Y_26313) { Globals& G = *now_; 
const Value t45906 = K2_26305; needObject(t45906); Value c2_26314 = get(t45906, NM(186), SITE(29102)); Value css12_26315 = get(t45906, NM(479), SITE(29103)); Value L5_26316 = get(t45906, NM(207), SITE(29104)); Value sd_26317 = get(get(K2_26305, NM(515), SITE(29105)), NM(516), SITE(29106)); double m3_26318 = ({ Value t45907 = get(K2_26305, NM(116), SITE(29107)); (num(t45907) / num(add(z_26307, get(K2_26305, NM(517), SITE(29108))))); }); Value on14_26319 = ({ const Value t45908[] = {K2_26305, TX(966)}; call(G.share3_2917, undefined, t45908, uint32_t(2)); }); double doy_26320 = Jmod(num(({ Value t45909 = get(get(K2_26305, NM(515), SITE(29109)), NM(576), SITE(29110)); add(t45909, Value((num(get(get(K2_26305, NM(268), SITE(29111)), NM(174), SITE(29112))) / 24.0))); })), 365.0); Value d_26321 = Value(array());
{ double i_26323 = 0.0;
for (; less(Value(i_26323), N8_26309, 0); (i_26323 = (i_26323 + 1.0))) {
{
double X_26324 = (num(add(i0_26308, Value(i_26323))) * num(dx_26311));
(void)({ const Value t45911 = d_26321; ({ const Value t45912[] = {Value(((less(({ const Value t45916[] = {Value(X_26324)}; call(on14_26319, undefined, t45916, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t45917[] = {K2_26305, TX(2103)}; call(G.has5_2916, undefined, t45917, uint32_t(2)); }))) ? (num(({ Value t45915 = ({ const Value t45913[] = {sd_26317, add(Value(1810.0), n3_26306), Value((X_26324 / (num(z_26307) * 0.3)))}; call(G.noise_269, undefined, t45913, uint32_t(3)); }); add(t45915, Value((0.5 * num(({ const Value t45914[] = {sd_26317, add(Value(1815.0), n3_26306), Value((X_26324 / (num(z_26307) * 0.08)))}; call(G.noise_269, undefined, t45914, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t45911, NM(2), SITE(29113), t45912, uint32_t(1)); }); });
}
} }
Value q2_26322 = get(f2841(G.leaf2_2927, Value(doy_26320)), NM(1647), SITE(29114));
(void)({ const Value t45918 = c2_26314; invoke(t45918, NM(119), SITE(29115), nullptr, uint32_t(0)); });
(void)({ const Value t45919[] = {N8_26309, Value(function(w2865, "", 1, {d_26321}, 2)), Value(function(w2866, "", 2, {c2_26314, x02_26310, SP_26312, Y_26313, d_26321, sd_26317, i0_26308, Value(m3_26318), z_26307}, 2))}; call(G.runs_2932, undefined, t45919, uint32_t(3)); });
(void)({ const Value t45927 = ({ const Value t45920[] = {({ const Value t45921 = K2_26305; ({ const Value t45922[] = {z_26307, ({ const Value t45923 = K2_26305; ({ const Value t45924[] = {({ const Value t45925 = L5_26316; ({ const Value t45926[] = {q2_26322}; invoke(t45925, NM(193), SITE(29116), t45926, uint32_t(1)); }); }), Value(0.5)}; invoke(t45923, NM(512), SITE(29117), t45924, uint32_t(2)); }); })}; invoke(t45921, NM(372), SITE(29118), t45922, uint32_t(2)); }); }), Value(0.9)}; call(css12_26315, undefined, t45920, uint32_t(2)); }); set(c2_26314, NM(27), t45927, SITE(29119)); t45927; });
(void)({ const Value t45928 = c2_26314; invoke(t45928, NM(204), SITE(29120), nullptr, uint32_t(0)); });
return undefined;
}
// skyline2 92408
Value f2889(Value K2_26483, Value zr_26484) { Globals& G = *now_; 
const Value t46226 = K2_26483; needObject(t46226); Value world_26485 = get(t46226, NM(515), SITE(29287)); Value sd_26486 = get(world_26485, NM(516), SITE(29288)); Value on14_26487 = ({ const Value t46227[] = {K2_26483, TX(2111)}; call(G.share3_2917, undefined, t46227, uint32_t(2)); }); Value towns2_26488 = ({ const Value t46228 = get(K2_26483, NM(450), SITE(29289)); ({ const Value t46229[] = {Value(function(w2890, "", 1, {}, 2))}; invoke(t46228, NM(70), SITE(29290), t46229, uint32_t(1)); }); }); Value great__26489 = ({ const Value t46230 = towns2_26488; ({ const Value t46231[] = {Value(function(w2891, "", 1, {K2_26483}, 2))}; invoke(t46230, NM(206), SITE(29291), t46231, uint32_t(1)); }); });
Value set__26491 = (equal(zr_26484, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_26484, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t46232(set__26491); t46232.next();) { const Value t46233 = listOf(t46232.now()); Value z_26499 = element(t46233, 0.0); Value G23_26500 = element(t46233, 1.0); Value lo_26501 = element(t46233, 2.0); Value hi_26502 = element(t46233, 3.0); Value w0_26503 = element(t46233, 4.0); Value w1_26504 = element(t46233, 5.0); Value p_26505 = element(t46233, 6.0);
{
double m3_26506 = ({ Value t46234 = get(K2_26483, NM(116), SITE(29292)); (num(t46234) / num(add(z_26499, get(K2_26483, NM(517), SITE(29293))))); }); Value xl_26507 = ({ const Value t46235 = K2_26483; ({ const Value t46236[] = {get(K2_26483, NM(103), SITE(29294)), z_26499}; invoke(t46235, NM(523), SITE(29295), t46236, uint32_t(2)); }); }); double a2_26508 = (std::floor((({ Value t46237 = get(K2_26483, NM(103), SITE(29296)); (num(t46237) - ((num(xl_26507) - num(get(get(K2_26483, NM(488), SITE(29297)), NM(7), SITE(29298)))) / m3_26506)); }) / num(G23_26500))) - 2.0); double b_26509 = (std::ceil((num(({ Value t46238 = get(K2_26483, NM(103), SITE(29299)); add(t46238, Value(((num(get(K2_26483, NM(526), SITE(29300))) - num(xl_26507)) / m3_26506))); })) / num(G23_26500))) + 1.0);
{ Box* g_26510 = box(Value(a2_26508));
for (bool t46239 = false;; t46239 = true) { if (t46239) { g_26510 = box(g_26510->v); (g_26510->v = Value((num(g_26510->v) + 1.0)));
 } if (!less(g_26510->v, Value(b_26509), 2)) break;
{
Value r4_26511 = Value(function(w2895, "r4", 1, {sd_26486, zr_26484, Value(reinterpret_cast<uint64_t>(g_26510), 0)}, 2)); double X_26512 = (num(({ Value t46240 = g_26510->v; add(t46240, Value((0.24 * num(f2895(Value(1.0), sd_26486, zr_26484, g_26510))))); })) * num(G23_26500)); Value W9_26513 = ({ const Value t46241[] = {w0_26503, w1_26504, f2895(Value(2.0), sd_26486, zr_26484, g_26510)}; call(G.mix3_265, undefined, t46241, uint32_t(3)); }); Value H7_26514 = ({ const Value t46242[] = {lo_26501, hi_26502, Value(Jpow(num(f2895(Value(3.0), sd_26486, zr_26484, g_26510)), 1.3))}; call(G.mix3_265, undefined, t46242, uint32_t(3)); });
if ((((less(f2895(Value(0.0), sd_26486, zr_26484, g_26510), p_26505, 1) || less(({ const Value t46243[] = {Value((X_26512 + (num(W9_26513) / 2.0)))}; call(on14_26487, undefined, t46243, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t46244 = towns2_26488; ({ const Value t46245[] = {Value(function(w2896, "", 1, {Value(X_26512), W9_26513}, 2))}; invoke(t46244, NM(73), SITE(29301), t46245, uint32_t(1)); }); }))) || !f2892(X_26512, W9_26513, z_26499, great__26489, K2_26483))) {
continue;
}
Value x_26515 = ({ const Value t46246 = K2_26483; ({ const Value t46247[] = {Value(X_26512), z_26499}; invoke(t46246, NM(523), SITE(29302), t46247, uint32_t(2)); }); }); Value y_26516 = add(({ const Value t46248 = K2_26483; ({ const Value t46249[] = {({ const Value t46250 = get(K2_26483, NM(104), SITE(29303)); ({ const Value t46251[] = {Value((X_26512 + (num(W9_26513) / 2.0))), z_26499}; invoke(t46250, NM(81), SITE(29304), t46251, uint32_t(2)); }); }), z_26499}; invoke(t46248, NM(524), SITE(29305), t46249, uint32_t(2)); }); }), Value(2.0));
if ((less(x_26515, add(get(K2_26483, NM(526), SITE(29306)), Value(20.0)), 1) || ({ Value t46252 = add(x_26515, Value((num(W9_26513) * m3_26506))); less(t46252, Value((num(get(get(K2_26483, NM(488), SITE(29307)), NM(7), SITE(29308))) - 20.0)), 0); }))) {
continue;
}
double s2_26517 = double(i32(num(add(Value((num(g_26510->v) * 13.0)), zr_26484))) & i32(1023.0));
(void)({ const Value t46253 = K2_26483; ({ const Value t46254[] = {glue({TX(1721), zr_26484, TX(115), g_26510->v}), x_26515, y_26516, Value(m3_26506), listed({Value((-2.0)), add(H7_26514, Value(6.0)), add(W9_26513, Value(3.0)), Value((equal(zr_26484, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2897, "", 2, {zr_26484, W9_26513, H7_26514, Value(s2_26517), world_26485, Value(X_26512), towns2_26488, G23_26500, Value(reinterpret_cast<uint64_t>(g_26510), 0), sd_26486}, 2)), Value(function(w2898, "", 1, {x_26515, y_26516, Value(m3_26506), z_26499, r4_26511}, 2))}; invoke(t46253, NM(400), SITE(29309), t46254, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// top3 93279
Value f2930(Value i_26714, Value h4_26715, Value K2_26668, Value D11_26689, double sh4_26690, Value z_26670, double m3_26685, Value sd_26684, Value i0_26671, Value dx_26674) { Globals& G = *now_; 
return ({ Value t46964 = ({ const Value t46959 = K2_26668; ({ const Value t46960[] = {add(add(h4_26715, D11_26689), Value(sh4_26690)), z_26670}; invoke(t46959, NM(524), SITE(29675), t46960, uint32_t(2)); }); }); add(t46964, Value(({ double t46963 = (m3_26685 * ((num(z_26670) * 0.0014) + 3.0)); (t46963 * num(({ const Value t46961[] = {sd_26684, Value((1700.0 + Jmod(double(i32(num(h4_26715)) | i32(0.0)), 61.0))), Value(({ double t46962 = (num(add(i0_26671, i_26714)) * num(dx_26674)); (t46962 / ((num(z_26670) * 0.016) + 14.0)); }))}; call(G.noise_269, undefined, t46961, uint32_t(3)); }))); }))); });
}
// ride4 96478
Value f2950(Value K2_26897, Value q2_26898, double dx_26899, Value d_26900, double v_26901, Value T6_26902, double e_26903) { if (missing(e_26903)) e_26903 = 0.0; 
Value X_26904 = add(get(q2_26898, NM(103), SITE(29797)), Value(dx_26899)); const Value t47158 = listOf(({ const Value t47156 = T6_26902; ({ const Value t47157[] = {X_26904}; invoke(t47156, NM(81), SITE(29798), t47157, uint32_t(1)); }); })); Value x_26905 = element(t47158, 0.0); Value y_26906 = element(t47158, 1.0); Value P15_26907 = ({ Value t47160 = ({ Obj* t47159 = object(3); copyInto(t47159, T6_26902); t47159->put(NM(7), x_26905); t47159->put(NM(8), y_26906); Value{t47159}; }); f419(K2_26897, t47160, made(SHAPE(273), {d_26900})); });
(void)({ const Value t47161 = K2_26897; ({ const Value t47162[] = {TX(2141), X_26904, get(q2_26898, NM(522), SITE(29799)), made(SHAPE(515), {d_26900, Value(((num(get(K2_26897, NM(507), SITE(29800))) * ((v_26901 > 3.0) ? 8.0 : 3.4)) + e_26903)), ({ Value t47163 = listed({TX(2142), TX(1437), TX(2143)}); element(t47163, Jmod(double(i32(num(add(get(q2_26898, NM(532), SITE(29801)), Value(e_26903)))) & i32(3.0)), 3.0)); }), TX(2144)})}; invoke(t47161, NM(1161), SITE(29802), t47162, uint32_t(4)); }); });
(void)({ const Value t47164 = P15_26907; ({ const Value t47165[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T6_26902, NM(302), SITE(29803))))))}; invoke(t47164, NM(210), SITE(29804), t47165, uint32_t(3)); }); });
(void)({ const Value t47166 = P15_26907; ({ const Value t47167[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26903) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T6_26902, NM(302), SITE(29805))))))}; invoke(t47166, NM(210), SITE(29806), t47167, uint32_t(3)); }); });
(void)({ const Value t47168 = P15_26907; ({ const Value t47169[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26903) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T6_26902, NM(302), SITE(29807))))))}; invoke(t47168, NM(210), SITE(29808), t47169, uint32_t(3)); }); });
(void)({ const Value t47170 = P15_26907; ({ const Value t47171[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t47170, NM(349), SITE(29809), t47171, uint32_t(5)); }); });
(void)({ const Value t47172 = P15_26907; ({ const Value t47173[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_26903) & i32(1.0)))}; invoke(t47172, NM(487), SITE(29810), t47173, uint32_t(2)); }); });
return undefined;
}
// shop 99700
double f3019(Value K2_27337, Value P15_27338, Value r4_27339, Value mat5_27340, Value id_27341, Value X_27342) { Globals& G = *now_; 
Value k_27343 = ({ const Value t48181[] = {Value(1.0)}; call(r4_27339, undefined, t48181, uint32_t(1)); }); Value lit8_27344 = get(get(K2_27337, NM(207), SITE(30431)), NM(65), SITE(30432)); Value col_27345 = ({ Value t48183 = G.STRONG_3112; element(t48183, double(i32((num(({ const Value t48182[] = {Value(2.0)}; call(r4_27339, undefined, t48182, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_27346 = ({ Value t48185 = G.STRONG_3112; element(t48185, double(i32((num(({ const Value t48184[] = {Value(3.0)}; call(r4_27339, undefined, t48184, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word5_27347 = ({ const Value t48186[] = {({ const Value t48188 = ({ const Value t48187[] = {get(K2_27337, NM(515), SITE(30433)), X_27342, TX(2175)}; call(G.wordAt_1196, undefined, t48187, uint32_t(3)); }); truthy(t48188) ? t48188 : listed({TX(2176)}); }), id_27341}; call(G.pickOf_1198, undefined, t48186, uint32_t(2)); }); bool all6_27348 = less(get(P15_27338, NM(302), SITE(30434)), Value(4.0), 1); double W9_27350 = (less(k_27343, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t48189[] = {Value(5.0)}; call(r4_27339, undefined, t48189, uint32_t(1)); })))));
if (less(k_27343, Value(0.2), 0)) {
{
(void)({ const Value t48190 = P15_27338; ({ const Value t48191[] = {Value(0.0), Value(0.15), Value(W9_27350), Value(2.5), ({ const Value t48192[] = {col_27345}; call(mat5_27340, undefined, t48192, uint32_t(1)); })}; invoke(t48190, NM(488), SITE(30435), t48191, uint32_t(5)); }); });
if (all6_27348) {
(void)({ const Value t48193 = P15_27338; ({ const Value t48194[] = {({ const Value t48195 = global(NM(122), SITE(30436)); ({ const Value t48196[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3024, "", 2, {}, 2))}; invoke(t48195, NM(123), SITE(30437), t48196, uint32_t(2)); }); }), ({ const Value t48197 = K2_27337; ({ const Value t48198[] = {G.BLACK10_3111, Value(0.14)}; invoke(t48197, NM(479), SITE(30438), t48198, uint32_t(2)); }); }), Value(0.7)}; invoke(t48193, NM(210), SITE(30439), t48194, uint32_t(3)); }); });
}
(void)f3022(0.6, 2.6, 1.05, 1.1, P15_27338, K2_27337, r4_27339, lit8_27344, all6_27348);
(void)({ const Value t48199 = P15_27338; ({ const Value t48200[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t48201[] = {col2_27346}; call(mat5_27340, undefined, t48201, uint32_t(1)); })}; invoke(t48199, NM(487), SITE(30440), t48200, uint32_t(2)); }); });
(void)f3023(4.2, P15_27338, mat5_27340, col_27345);
(void)({ const Value t48202 = P15_27338; ({ const Value t48203[] = {Value(0.0), Value(2.65), Value(W9_27350), Value(0.75), ({ const Value t48204[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_27340, undefined, t48204, uint32_t(1)); })}; invoke(t48202, NM(488), SITE(30441), t48203, uint32_t(5)); }); });
(void)({ const Value t48205 = P15_27338; ({ const Value t48206[] = {word5_27347, Value((W9_27350 / 2.0)), Value(2.82), ({ const Value t48207[] = {word5_27347, Value((W9_27350 * 0.9)), Value(0.56)}; call(G.fitOf_1205, undefined, t48207, uint32_t(3)); }), ({ const Value t48208 = K2_27337; ({ const Value t48209[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48208, NM(479), SITE(30442), t48209, uint32_t(2)); }); })}; invoke(t48205, NM(39), SITE(30443), t48206, uint32_t(5)); }); });
}
} else {
if (less(k_27343, Value(0.62), 0)) {
{
double H7_27365 = 3.1; double top3_27366 = (4.5 + (0.5 * num(({ const Value t48210[] = {Value(6.0)}; call(r4_27339, undefined, t48210, uint32_t(1)); })))); Value step5_27367 = ({ const Value t48211[] = {Value(7.0)}; call(r4_27339, undefined, t48211, uint32_t(1)); });
(void)({ const Value t48212 = P15_27338; ({ const Value t48213[] = {Value(0.0), Value(0.0), Value(W9_27350), Value(H7_27365), ({ const Value t48214[] = {col_27345}; call(mat5_27340, undefined, t48214, uint32_t(1)); })}; invoke(t48212, NM(488), SITE(30444), t48213, uint32_t(5)); }); });
(void)({ const Value t48215 = P15_27338; ({ const Value t48216[] = {(less(step5_27367, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H7_27365)}), listed({Value(0.0), Value((top3_27366 - 0.5))}), listed({Value((W9_27350 * 0.25)), Value((top3_27366 - 0.5))}), listed({Value((W9_27350 * 0.25)), Value(top3_27366)}), listed({Value((W9_27350 * 0.75)), Value(top3_27366)}), listed({Value((W9_27350 * 0.75)), Value((top3_27366 - 0.5))}), listed({Value(W9_27350), Value((top3_27366 - 0.5))}), listed({Value(W9_27350), Value(H7_27365)})}) : (less(step5_27367, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H7_27365)}), listed({Value(0.0), Value((top3_27366 - 0.3))}), listed({Value(W9_27350), Value((top3_27366 - 0.3))}), listed({Value(W9_27350), Value(H7_27365)})}) : listed({listed({Value(0.0), Value(H7_27365)}), listed({Value(0.0), Value((top3_27366 - 0.6))}), listed({Value((W9_27350 / 2.0)), Value((top3_27366 + 0.3))}), listed({Value(W9_27350), Value((top3_27366 - 0.6))}), listed({Value(W9_27350), Value(H7_27365)})}))), ({ const Value t48217[] = {col_27345}; call(mat5_27340, undefined, t48217, uint32_t(1)); })}; invoke(t48215, NM(487), SITE(30445), t48216, uint32_t(2)); }); });
(void)({ const Value t48218 = P15_27338; ({ const Value t48219[] = {Value(0.0), Value(0.0), Value(W9_27350), Value(0.6), ({ const Value t48220[] = {col2_27346}; call(mat5_27340, undefined, t48220, uint32_t(1)); }), Value(false)}; invoke(t48218, NM(488), SITE(30446), t48219, uint32_t(6)); }); });
(void)f3022(0.7, (W9_27350 * 0.42), MISSING, MISSING, P15_27338, K2_27337, r4_27339, lit8_27344, all6_27348);
(void)f3023((W9_27350 * 0.62), P15_27338, mat5_27340, col_27345);
(void)({ const Value t48221 = P15_27338; ({ const Value t48222[] = {Value((W9_27350 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t48223[] = {K2_27337, ({ const Value t48224[] = {Value(11.0)}; call(r4_27339, undefined, t48224, uint32_t(1)); })}; call(G.pane6_2848, undefined, t48223, uint32_t(2)); })}; invoke(t48221, NM(488), SITE(30447), t48222, uint32_t(5)); }); });
(void)f3021((H7_27365 + 0.35), 0.8, col_27345, P15_27338, word5_27347, W9_27350, K2_27337, lit8_27344);
if (less(({ const Value t48225[] = {Value(8.0)}; call(r4_27339, undefined, t48225, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t48226 = P15_27338; ({ const Value t48227[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_27350), Value(3.0)}), listed({Value((W9_27350 + 0.3)), Value(2.55)})}), ({ const Value t48228[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_27340, undefined, t48228, uint32_t(1)); })}; invoke(t48226, NM(487), SITE(30448), t48227, uint32_t(2)); }); });
(void)({ const Value t48229 = P15_27338; ({ const Value t48230[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_27350 * 0.5)), Value(0.0)}), listed({Value((W9_27350 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_27350), Value(0.0)}), listed({Value(W9_27350), Value(2.6)})})}), ({ const Value t48231[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_27340, undefined, t48231, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_27338, NM(302), SITE(30449))))))}; invoke(t48229, NM(210), SITE(30450), t48230, uint32_t(3)); }); });
}
}
if (less(lit8_27344, Value(0.25), 1)) {
(void)({ const Value t48232[] = {K2_27337, ({ const Value t48233 = P15_27338; ({ const Value t48234[] = {Value((W9_27350 * 0.35))}; invoke(t48233, NM(481), SITE(30451), t48234, uint32_t(1)); }); }), ({ const Value t48235 = P15_27338; ({ const Value t48236[] = {Value(2.3)}; invoke(t48235, NM(485), SITE(30452), t48236, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27338, NM(302), SITE(30453))))), G.WARM13_3110, Value((0.3 * num(lit8_27344)))}; call(G.glow2_2850, undefined, t48232, uint32_t(6)); });
}
}
} else {
if (less(k_27343, Value(0.8), 0)) {
{
(void)({ const Value t48237[] = {K2_27337, P15_27338, mat5_27340, Value(((num(id_27341) * 7.0) + 3.0)), made(SHAPE(522), {Value(W9_27350), Value(2.8), col_27345, ({ const Value t48238[] = {K2_27337}; call(G.lampOn2_3139, undefined, t48238, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_7711, undefined, t48237, uint32_t(5)); });
if (less(({ const Value t48239[] = {Value(8.0)}; call(r4_27339, undefined, t48239, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48240 = P15_27338; ({ const Value t48241[] = {Value((W9_27350 * 0.2)), Value(3.1), Value((W9_27350 * 0.6)), Value(0.7), ({ const Value t48242[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_27340, undefined, t48242, uint32_t(1)); })}; invoke(t48240, NM(488), SITE(30454), t48241, uint32_t(5)); }); });
(void)({ const Value t48243 = P15_27338; ({ const Value t48244[] = {word5_27347, Value((W9_27350 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_27350 * 0.56) / num(lengthOf(word5_27347, SITE(30455)))) * 1.7))), ({ const Value t48245 = K2_27337; ({ const Value t48246[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48245, NM(479), SITE(30456), t48246, uint32_t(2)); }); })}; invoke(t48243, NM(39), SITE(30457), t48244, uint32_t(5)); }); });
}
}
}
} else {
{
double H7_27368 = 6.2; Value wall6_27369 = ({ const Value t48247[] = {col_27345}; call(mat5_27340, undefined, t48247, uint32_t(1)); });
(void)({ const Value t48248 = P15_27338; ({ const Value t48249[] = {Value(0.0), Value(0.0), Value(W9_27350), Value(H7_27368), wall6_27369}; invoke(t48248, NM(488), SITE(30458), t48249, uint32_t(5)); }); });
(void)({ const Value t48250 = P15_27338; ({ const Value t48251[] = {Value((-0.3)), Value(3.0), Value((W9_27350 + 0.6)), Value(0.3), ({ const Value t48252[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27340, undefined, t48252, uint32_t(1)); })}; invoke(t48250, NM(488), SITE(30459), t48251, uint32_t(5)); }); });
(void)({ const Value t48253 = P15_27338; ({ const Value t48254[] = {Value((-0.2)), Value(H7_27368), Value((W9_27350 + 0.4)), Value(0.4), ({ const Value t48255[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27340, undefined, t48255, uint32_t(1)); })}; invoke(t48253, NM(488), SITE(30460), t48254, uint32_t(5)); }); });
{ double e_27370 = 0.0;
for (; (e_27370 < 3.0); (e_27370 = (e_27370 + 1.0))) {
(void)({ const Value t48257 = P15_27338; ({ const Value t48258[] = {Value((W9_27350 * (0.12 + (0.29 * e_27370)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t48259[] = {K2_27337, ({ const Value t48260[] = {Value((12.0 + e_27370))}; call(r4_27339, undefined, t48260, uint32_t(1)); })}; call(G.pane6_2848, undefined, t48259, uint32_t(2)); })}; invoke(t48257, NM(488), SITE(30461), t48258, uint32_t(5)); }); });
} }
if (all6_27348) {
{
(void)({ const Value t48261 = P15_27338; ({ const Value t48262[] = {({ Arr* t48263 = array(2); t48263->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_27350 + 0.2)), Value(4.2)})})); spread(t48263, ({ const Value t48264 = global(NM(122), SITE(30462)); ({ const Value t48265[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3025, "", 2, {Value(W9_27350)}, 2))}; invoke(t48264, NM(123), SITE(30463), t48265, uint32_t(2)); }); })); Value{t48263}; }), ({ const Value t48266[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_27340, undefined, t48266, uint32_t(1)); }), Value(1.0)}; invoke(t48261, NM(210), SITE(30464), t48262, uint32_t(3)); }); });
(void)({ const Value t48267 = P15_27338; ({ const Value t48268[] = {listed({listed({listed({Value((W9_27350 * 0.2)), Value((H7_27368 + 0.4))}), listed({Value((W9_27350 * 0.2)), Value((H7_27368 + 1.6))})}), listed({listed({Value((W9_27350 * 0.7)), Value((H7_27368 + 0.4))}), listed({Value((W9_27350 * 0.7)), Value((H7_27368 + 1.3))})})}), get(K2_27337, NM(190), SITE(30465)), Value(0.8)}; invoke(t48267, NM(210), SITE(30466), t48268, uint32_t(3)); }); });
}
}
(void)f3022(0.6, (W9_27350 * 0.5), MISSING, MISSING, P15_27338, K2_27337, r4_27339, lit8_27344, all6_27348);
(void)f3023((W9_27350 * 0.7), P15_27338, mat5_27340, col_27345);
(void)f3021(2.5, 0.5, col_27345, P15_27338, word5_27347, W9_27350, K2_27337, lit8_27344);
(void)f2995(K2_27337, ({ Obj* t48269 = object(5); copyInto(t48269, P15_27338); t48269->put(NM(481), Value(function(w3026, "X", 1, {P15_27338}, 2))); t48269->put(NM(485), Value(function(w3027, "Y", 1, {P15_27338, Value(H7_27368)}, 2))); t48269->put(NM(488), get(P15_27338, NM(488), SITE(30467))); t48269->put(NM(487), get(P15_27338, NM(487), SITE(30468))); Value{t48269}; }), mat5_27340, (W9_27350 * 0.8), 0.0);
}
}
}
}
return W9_27350;
}
// counter2 99701
Value f3022(double a2_27358, double w_27359, double b_27360, double h4_27361, Value P15_27338, Value K2_27337, Value r4_27339, Value lit8_27344, bool all6_27348) { Globals& G = *now_; if (missing(b_27360)) b_27360 = 0.9; if (missing(h4_27361)) h4_27361 = 1.3; 
(void)({ const Value t48280 = P15_27338; ({ const Value t48281[] = {Value(a2_27358), Value(b_27360), Value(w_27359), Value(h4_27361), ({ const Value t48282 = K2_27337; ({ const Value t48283[] = {({ const Value t48284 = K2_27337; ({ const Value t48285[] = {({ const Value t48286 = get(K2_27337, NM(207), SITE(30474)); ({ const Value t48287[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t48286, NM(193), SITE(30475), t48287, uint32_t(1)); }); }), G.WARM13_3110, Value(((less(({ const Value t48288[] = {Value(9.0)}; call(r4_27339, undefined, t48288, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit8_27344)))}; invoke(t48284, NM(480), SITE(30476), t48285, uint32_t(3)); }); })}; invoke(t48282, NM(479), SITE(30477), t48283, uint32_t(1)); }); })}; invoke(t48280, NM(488), SITE(30478), t48281, uint32_t(5)); }); });
if (all6_27348) {
(void)({ const Value t48289 = P15_27338; ({ const Value t48290[] = {listed({listed({listed({Value((a2_27358 + (w_27359 / 3.0))), Value(b_27360)}), listed({Value((a2_27358 + (w_27359 / 3.0))), Value((b_27360 + h4_27361))})}), listed({listed({Value((a2_27358 + (w_27359 * 0.66))), Value(b_27360)}), listed({Value((a2_27358 + (w_27359 * 0.66))), Value((b_27360 + h4_27361))})})}), ({ const Value t48291 = K2_27337; ({ const Value t48292[] = {G.BLACK10_3111, Value(0.45)}; invoke(t48291, NM(479), SITE(30479), t48292, uint32_t(2)); }); }), Value(0.7)}; invoke(t48289, NM(210), SITE(30480), t48290, uint32_t(3)); }); });
}
return undefined;
}
// P15 99934
Value f3048(Value l_27567, Value c2_27538, Value x_27557, double m3_27558, Value PY_27550, Value base11_27559, double z_27553) { 
(void)({ const Value t48742 = l_27567; ({ const Value t48743[] = {Value(function(w3049, "", 2, {c2_27538, x_27557, Value(m3_27558), PY_27550, base11_27559, Value(z_27553)}, 2))}; invoke(t48742, NM(21), SITE(30771), t48743, uint32_t(1)); }); });
return undefined;
}
// hut6 105700
Value f3249(Value K2_29325, Value x_29326, Value y_29327, Value m3_29328, Value o_29329) { Globals& G = *now_; 
Value R6_29330 = get(get(({ const Value t52329 = get(K2_29325, NM(515), SITE(32824)); ({ const Value t52330[] = {get(o_29329, NM(481), SITE(32825))}; invoke(t52329, NM(455), SITE(32826), t52330, uint32_t(1)); }); }), NM(329), SITE(32827)), NM(1545), SITE(32828));
if (!truthy(R6_29330)) {
return ({ const Value t52331 = G.view4_3156; ({ const Value t52332[] = {K2_29325, x_29326, y_29327, m3_29328, o_29329}; invoke(t52331, NM(1545), SITE(32829), t52332, uint32_t(5)); }); });
}
const Value t52333 = o_29329; needObject(t52333); Value i_29331 = get(t52333, NM(532), SITE(32830)); Value n3_29332 = get(t52333, NM(126), SITE(32831)); Value z_29333 = get(t52333, NM(522), SITE(32832)); Value lit8_29334 = get(t52333, NM(66), SITE(32833)); Value P15_29335 = ({ const Value t52334[] = {K2_29325, x_29326, y_29327, m3_29328, ({ const Value t52335 = K2_29325; ({ const Value t52336[] = {({ const Value t52337 = K2_29325; ({ const Value t52338[] = {({ const Value t52339 = K2_29325; ({ const Value t52340[] = {get(get(K2_29325, NM(207), SITE(32834)), NM(104), SITE(32835)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t52339, NM(480), SITE(32836), t52340, uint32_t(3)); }); }), get(get(K2_29325, NM(207), SITE(32837)), NM(506), SITE(32838)), ({ const Value t52341 = K2_29325; ({ const Value t52342[] = {z_29333}; invoke(t52341, NM(519), SITE(32839), t52342, uint32_t(1)); }); })}; invoke(t52337, NM(480), SITE(32840), t52338, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t52343 = K2_29325; ({ const Value t52344[] = {z_29333}; invoke(t52343, NM(519), SITE(32841), t52344, uint32_t(1)); }); })))))}; invoke(t52335, NM(479), SITE(32842), t52336, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t52334, uint32_t(5)); }); Value mat5_29336 = Value(function(w3250, "mat5", 1, {K2_29325, z_29333}, 2)); Value r4_29337 = Value(function(w3251, "r4", 1, {i_29331, n3_29332}, 2));
(void)({ const double t52345 = 0.7; set(get(K2_29325, NM(186), SITE(32843)), NM(290), Value(t52345), SITE(32844)); t52345; });
(void)({ lit8_29334; undefined; });
if (equal(R6_29330, TX(2218))) {
(void)({ double t52346 = (13.0 + (5.0 * num(f3251(Value(1.0), i_29331, n3_29332)))); f3247(K2_29325, P15_29335, mat5_29336, r4_29337, t52346, double(i32((num(f3251(Value(2.0), i_29331, n3_29332)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R6_29330, TX(1954))) {
{ Box* e_29340 = box(Value(0.0));
for (bool t52347 = false;; t52347 = true) { if (t52347) { e_29340 = box(e_29340->v); (e_29340->v = Value((num(e_29340->v) + 1.0)));
 } if (!({ Value t52348 = e_29340->v; less(t52348, Value((1.0 + double(i32((num(f3251(Value(3.0), i_29331, n3_29332)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_29341 = ({ const Value t52349[] = {K2_29325, add(x_29326, Value(((num(e_29340->v) * 8.0) * num(m3_29328)))), y_29327, m3_29328, get(P15_29335, NM(190), SITE(32845))}; call(G.pen5_3198, undefined, t52349, uint32_t(5)); });
(void)({ Value t52351 = Value(function(w3252, "", 1, {r4_29337, Value(reinterpret_cast<uint64_t>(e_29340), 0), i_29331, n3_29332}, 2)); double t52352 = (5.0 + (3.0 * num(f3251(add(Value(4.0), e_29340->v), i_29331, n3_29332)))); double t52353 = (3.0 + (2.6 * num(f3251(add(Value(9.0), e_29340->v), i_29331, n3_29332)))); Value t52354 = ({ Value t52350 = G.MUD_3331; element(t52350, double(i32((num(f3251(Value(20.0), i_29331, n3_29332)) * 4.0)) | i32(0.0))); }); f3248(K2_29325, Q6_29341, mat5_29336, t52351, Value(t52352), Value(t52353), t52354, less(m3_29328, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t52355[] = {K2_29325, P15_29335, mat5_29336, Value((num(i_29331) * 5.0)), made(SHAPE(536), {Value((-4.0)), Value((8.0 + (4.0 * num(f3251(Value(5.0), i_29331, n3_29332))))), ({ Value t52356 = G.LIME_3332; element(t52356, double(i32((num(f3251(Value(6.0), i_29331, n3_29332)) * 3.0)) | i32(0.0))); }), ({ Value t52357 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t52357, double(i32((num(f3251(Value(7.0), i_29331, n3_29332)) * 3.0)) | i32(0.0))); }), lit8_29334, Value(less(f3251(Value(8.0), i_29331, n3_29332), Value(0.5), 0))})}; call(G.tinhouse_7711, undefined, t52355, uint32_t(5)); });
}
}
return undefined;
}
Value w3249(const Call& c) { (void)c;  return Value(f3249(c[0], c[1], c[2], c[3], c[4])); }
// airLevel 115418
Value f3392(Value w_30676, Value s2_30677, Value still13_30678) { Globals& G = *now_; 
Value q2_30679 = ({ const Value t55401[] = {w_30676, s2_30677}; call(G.lockAt_3613, undefined, t55401, uint32_t(2)); });
if (!truthy(q2_30679)) {
return Value((truthy(still13_30678) ? (truthy(({ const Value t55402[] = {w_30676, s2_30677}; call(still13_30678, undefined, t55402, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S44_30680 = ({ const Value t55403[] = {w_30676, q2_30679}; call(G.lockState_3621, undefined, t55403, uint32_t(2)); }); const Value t55405 = listOf(({ const Value t55404[] = {q2_30679}; call(G.ends3_3616, undefined, t55404, uint32_t(1)); })); Value lo_30681 = element(t55405, 0.0); Value hi_30682 = element(t55405, 1.0); Value i_30684 = ({ const Value t55406[] = {q2_30679, s2_30677}; call(G.roomAt_3617, undefined, t55406, uint32_t(2)); });
Value p_30685 = f3393(i_30684, lo_30681, q2_30679, hi_30682, S44_30680);
{ double k_30687 = 0.0;
for (; ({ double t55408 = k_30687; less(Value(t55408), lengthOf(get(q2_30679, NM(1718), SITE(34469)), SITE(34470)), 0); }); (k_30687 = (k_30687 + 1.0))) {
{
double d_30688 = (num(s2_30677) - num(({ Value t55409 = get(q2_30679, NM(1718), SITE(34471)); element(t55409, k_30687); })));
if (((std::fabs(d_30688) < 5.0) && less(({ Value t55410 = get(S44_30680, NM(171), SITE(34472)); element(t55410, k_30687); }), Value(0.0), 1))) {
(void)(p_30685 = ({ const Value t55411[] = {p_30685, ({ const Value t55412[] = {f3393(Value((k_30687 - 1.0)), lo_30681, q2_30679, hi_30682, S44_30680), f3393(Value(k_30687), lo_30681, q2_30679, hi_30682, S44_30680), ({ const Value t55413[] = {Value((0.5 + (d_30688 / 10.0)))}; call(G.clamp4_264, undefined, t55413, uint32_t(1)); })}; call(G.mix3_265, undefined, t55412, uint32_t(3)); }), ({ Value t55414 = get(S44_30680, NM(171), SITE(34473)); element(t55414, k_30687); })}; call(G.mix3_265, undefined, t55411, uint32_t(3)); }));
}
}
} }
return p_30685;
}
// lay2 115949
Value w3419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30865 = c[0]; Value key7_30866 = c[1]; Value w_30867 = c[2]; Value lo_30868 = c[3]; Value hi_30869 = c[4]; Value x_30870 = c[5]; Value y_30871 = c[6]; Value m3_30872 = c[7]; Value paint4_30873 = c[8]; Value t55867 = c[9]; if (t55867.undef()) t55867 = get(get(K2_30865, NM(207), SITE(34830)), NM(65), SITE(34831)); Value n3_30874 = t55867; Value t55868 = c[10]; if (t55868.undef()) t55868 = Value(object()); const Value t55869 = t55868; needObject(t55869); Value t55870 = get(t55869, NM(1009), SITE(34832)); if (t55870.undef()) t55870 = Value(false); Value down5_30875 = t55870; Value t55871 = get(t55869, NM(60), SITE(34833)); if (t55871.undef()) t55871 = Value(1.0); Value a2_30876 = t55871; Value t55872 = get(t55869, NM(1201), SITE(34834)); if (t55872.undef()) t55872 = Value(false); Value flip4_30877 = t55872; 
if (truthy(get(K2_30865, NM(1728), SITE(34835)))) {
{
(void)({ const Value t55873 = K2_30865; ({ const Value t55874[] = {TX(2298), made(SHAPE(548), {key7_30866, w_30867, lo_30868, hi_30869, x_30870, Value((1.0 / num(m3_30872))), Value((-num(y_30871))), paint4_30873, down5_30875, a2_30876, flip4_30877})}; invoke(t55873, NM(1728), SITE(34836), t55874, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t55876 = ({ Value t55875 = x_30870; add(t55875, Value(((num(w_30867) * num(m3_30872)) / 2.0))); }); less(t55876, Value((num(get(get(K2_30865, NM(488), SITE(34837)), NM(7), SITE(34838))) - 2.0)), 0); }) || ({ double t55878 = ({ Value t55877 = x_30870; (num(t55877) - ((num(w_30867) * num(m3_30872)) / 2.0)); }); less(Value(t55878), add(get(K2_30865, NM(526), SITE(34839)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t55879 = K2_30865; needObject(t55879); Value c2_30878 = get(t55879, NM(186), SITE(34840)); Value S44_30879 = f3417(key7_30866, w_30867, lo_30868, hi_30869, m3_30872, paint4_30873); Value o_30880 = get(c2_30878, NM(30), SITE(34841));
if (!truthy(S44_30879)) {
{
(void)({ const Value t55880 = c2_30878; invoke(t55880, NM(35), SITE(34842), nullptr, uint32_t(0)); });
(void)({ const Value t55881 = c2_30878; ({ const Value t55882[] = {x_30870, y_30871}; invoke(t55881, NM(187), SITE(34843), t55882, uint32_t(2)); }); });
(void)({ const Value t55883 = c2_30878; ({ const Value t55884[] = {(truthy(flip4_30877) ? Value((-num(m3_30872))) : m3_30872), (truthy(down5_30875) ? m3_30872 : Value((-num(m3_30872))))}; invoke(t55883, NM(188), SITE(34844), t55884, uint32_t(2)); }); });
(void)({ const double t55885 = (num(o_30880) * num(a2_30876)); set(c2_30878, NM(30), Value(t55885), SITE(34845)); t55885; });
(void)({ const Value t55886[] = {({ const Value t55887[] = {c2_30878, Value((less(n3_30874, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_30872)))}; construct(G.Brush_3658, t55887, uint32_t(3)); })}; call(paint4_30873, undefined, t55886, uint32_t(1)); });
(void)({ const Value t55888 = c2_30878; invoke(t55888, NM(40), SITE(34846), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t55889 = down5_30875; truthy(t55889) ? t55889 : flip4_30877; }))) {
{
(void)({ const Value t55890 = c2_30878; invoke(t55890, NM(35), SITE(34847), nullptr, uint32_t(0)); });
(void)({ const Value t55891 = c2_30878; ({ const Value t55892[] = {x_30870, y_30871}; invoke(t55891, NM(187), SITE(34848), t55892, uint32_t(2)); }); });
(void)({ const Value t55893 = c2_30878; ({ const Value t55894[] = {Value((truthy(flip4_30877) ? (-1.0) : 1.0)), Value((truthy(down5_30875) ? (-1.0) : 1.0))}; invoke(t55893, NM(188), SITE(34849), t55894, uint32_t(2)); }); });
(void)(x_30870 = (y_30871 = Value(0.0)));
}
}
double X_30881 = ({ Value t55895 = x_30870; (num(t55895) - ((num(get(S44_30879, NM(4), SITE(34850))) / 2.0) * num(m3_30872))); }); double Y_30882 = ({ Value t55896 = y_30871; (num(t55896) - (num(get(S44_30879, NM(145), SITE(34851))) * num(m3_30872))); }); double W9_30883 = (num(get(S44_30879, NM(4), SITE(34852))) * num(m3_30872)); double H7_30884 = (num(get(S44_30879, NM(140), SITE(34853))) * num(m3_30872));
(void)({ const double t55897 = (num(o_30880) * num(a2_30876)); set(c2_30878, NM(30), Value(t55897), SITE(34854)); t55897; });
if ((less(n3_30874, Value(0.995), 0) || less(a2_30876, Value(1.0), 0))) {
(void)({ const Value t55898 = c2_30878; ({ const Value t55899[] = {get(S44_30879, NM(502), SITE(34855)), Value(X_30881), Value(Y_30882), Value(W9_30883), Value(H7_30884)}; invoke(t55898, NM(47), SITE(34856), t55899, uint32_t(5)); }); });
}
if (less(n3_30874, Value(0.005), 1)) {
{
(void)({ const double t55900 = ((num(o_30880) * num(a2_30876)) * num(n3_30874)); set(c2_30878, NM(30), Value(t55900), SITE(34857)); t55900; });
(void)({ const Value t55901 = c2_30878; ({ const Value t55902[] = {get(S44_30879, NM(549), SITE(34858)), Value(X_30881), Value(Y_30882), Value(W9_30883), Value(H7_30884)}; invoke(t55901, NM(47), SITE(34859), t55902, uint32_t(5)); }); });
}
}
(void)({ const Value t55903 = o_30880; set(c2_30878, NM(30), t55903, SITE(34860)); t55903; });
if (truthy(({ const Value t55904 = down5_30875; truthy(t55904) ? t55904 : flip4_30877; }))) {
(void)({ const Value t55905 = c2_30878; invoke(t55905, NM(40), SITE(34861), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 117759
Value w3513(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31424 = c.fn->held_()[0]; const double n3_31438 = num(c.fn->held_()[1]);  Value q2_31441 = c[0]; 
Value h4_31442 = ({ const Value t57134[] = {q2_31441}; call(G.hx5_3704, undefined, t57134, uint32_t(1)); });
return ({ const Value t57135 = K2_31424; ({ const Value t57136[] = {({ const Value t57137 = K2_31424; ({ const Value t57138[] = {({ const Value t57139 = K2_31424; ({ const Value t57140[] = {({ const Value t57141 = get(K2_31424, NM(207), SITE(35665)); ({ const Value t57142[] = {h4_31442}; invoke(t57141, NM(193), SITE(35666), t57142, uint32_t(1)); }); }), listed({Value(((num(element(h4_31442, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_31442, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_31442, 2.0)) * 0.68) + 3.0))}), Value(n3_31438)}; invoke(t57139, NM(480), SITE(35667), t57140, uint32_t(3)); }); }), get(get(K2_31424, NM(207), SITE(35668)), NM(104), SITE(35669)), Value(0.06)}; invoke(t57137, NM(480), SITE(35670), t57138, uint32_t(3)); }); })}; invoke(t57135, NM(479), SITE(35671), t57136, uint32_t(1)); }); });
}
// function 118227
Value w3561(const Call& c) { Globals& G = *now_; (void)c;   const double sd_31752 = num(c.fn->held_()[0]);  Value B14_31753 = c[0]; 
return ({ const Value t57957 = G.TOWER2_3665; ({ const Value t57958[] = {B14_31753, Value(6.0), Value(9.0), Value(sd_31752)}; invoke(t57957, NM(500), SITE(36098), t57958, uint32_t(4)); }); });
}
// clear2 118476
bool f3586(double X_31941, Value t_31924) { 
return !truthy(({ const Value t58505 = get(t_31924, NM(102), SITE(36437)); ({ const Value t58506[] = {Value(function(w3587, "", 1, {Value(X_31941)}, 2))}; invoke(t58505, NM(73), SITE(36438), t58506, uint32_t(1)); }); }));
}
// function 119070
Value w3650(const Call& c) { (void)c;   const double r4_32351 = num(c.fn->held_()[0]); const Value li_32353 = c.fn->held_()[1];  Value g_32354 = c[0]; 
return f3643(g_32354, r4_32351, li_32353);
}
// canopy 120756
Value f3707(Value K2_32849, Value B14_32850, Value look7_32851, Value P15_32852, Value x_32853, Value front7_32854) { Globals& G = *now_; 
Value n3_32855 = get(get(K2_32849, NM(207), SITE(37609)), NM(65), SITE(37610)); const Value t60390 = K2_32849; needObject(t60390); Value c2_32856 = get(t60390, NM(186), SITE(37611)); double N8_32857 = 9.0; Value arch4_32858 = ({ const Value t60391 = global(NM(122), SITE(37612)); ({ const Value t60392[] = {made(SHAPE(6), {Value(N8_32857)}), Value(function(w3708, "", 2, {Value(N8_32857), x_32853}, 2))}; invoke(t60391, NM(123), SITE(37613), t60392, uint32_t(2)); }); });
if (!truthy(front7_32854)) {
{
for (Walk t60393(listed({Value((-0.92)), Value(0.92)})); t60393.next();) { Value q2_32864 = t60393.now();
(void)f3709(q2_32864, B14_32850, x_32853, P15_32852);
}
return undefined;
}
}
for (Walk t60394(listed({Value((-1.0)), Value(1.0)})); t60394.next();) { Value q2_32865 = t60394.now();
(void)f3709(q2_32865, B14_32850, x_32853, P15_32852);
}
(void)({ const Value t60395[] = {B14_32850, P15_32852, arch4_32858, Value(0.36), Value(double(i32((num(x_32853) * 7.0)) | i32(0.0)))}; call(G.sacks_3843, undefined, t60395, uint32_t(5)); });
(void)({ const Value t60396 = B14_32850; ({ const Value t60397[] = {listed({arch4_32858}), Value(Jmax(1.4, (0.06 * num(get(B14_32850, NM(302), SITE(37614)))))), Value(1.0), ({ const Value t60398[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_32852, undefined, t60398, uint32_t(1)); })}; invoke(t60396, NM(210), SITE(37615), t60397, uint32_t(4)); }); });
if (less(n3_32855, Value(0.01), 1)) {
{
(void)({ const Value t60399 = c2_32856; invoke(t60399, NM(119), SITE(37616), nullptr, uint32_t(0)); });
(void)({ const Value t60400 = c2_32856; ({ const Value t60401[] = {({ const Value t60402 = B14_32850; ({ const Value t60403[] = {Value((num(x_32853) - 1.1))}; invoke(t60402, NM(481), SITE(37617), t60403, uint32_t(1)); }); }), ({ const Value t60404 = B14_32850; ({ const Value t60405[] = {Value(2.4), x_32853}; invoke(t60404, NM(485), SITE(37618), t60405, uint32_t(2)); }); })}; invoke(t60400, NM(326), SITE(37619), t60401, uint32_t(2)); }); });
(void)({ const Value t60406 = c2_32856; ({ const Value t60407[] = {({ const Value t60408 = B14_32850; ({ const Value t60409[] = {add(x_32853, Value(1.1))}; invoke(t60408, NM(481), SITE(37620), t60409, uint32_t(1)); }); }), ({ const Value t60410 = B14_32850; ({ const Value t60411[] = {Value(2.4), x_32853}; invoke(t60410, NM(485), SITE(37621), t60411, uint32_t(2)); }); })}; invoke(t60406, NM(276), SITE(37622), t60407, uint32_t(2)); }); });
(void)({ const Value t60414 = ({ const Value t60412 = K2_32849; ({ const Value t60413[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_32855)))}; invoke(t60412, NM(479), SITE(37623), t60413, uint32_t(2)); }); }); set(c2_32856, NM(289), t60414, SITE(37624)); t60414; });
(void)({ const double t60415 = Jmax(1.4, (0.05 * num(get(B14_32850, NM(302), SITE(37625))))); set(c2_32856, NM(290), Value(t60415), SITE(37626)); t60415; });
(void)({ const Value t60416 = c2_32856; invoke(t60416, NM(291), SITE(37627), nullptr, uint32_t(0)); });
(void)({ const Value t60417[] = {K2_32849, ({ const Value t60418 = B14_32850; ({ const Value t60419[] = {x_32853}; invoke(t60418, NM(481), SITE(37628), t60419, uint32_t(1)); }); }), ({ const Value t60420 = B14_32850; ({ const Value t60421[] = {Value(2.2), x_32853}; invoke(t60420, NM(485), SITE(37629), t60421, uint32_t(2)); }); }), Value((2.4 * num(get(B14_32850, NM(302), SITE(37630))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_32855)))}; call(G.glowAt_3842, undefined, t60417, uint32_t(6)); });
}
}
return undefined;
}
Value w3707(const Call& c) { (void)c;  return Value(f3707(c[0], c[1], c[2], c[3], c[4], c[5])); }
// mast2 120781
Value f3710(Value K2_32866, Value B14_32867, Value P15_32868, Value x_32869) { 
Value m3_32870 = get(B14_32867, NM(302), SITE(37634)); Value t_32871 = get(K2_32866, NM(507), SITE(37635));
(void)({ const Value t60428 = B14_32867; ({ const Value t60429[] = {listed({listed({listed({x_32869, Value(4.3)}), listed({x_32869, Value(7.2)})}), listed({listed({Value((num(x_32869) - 0.5)), Value(5.9)}), listed({add(x_32869, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_32869) - 0.34)), Value(6.5)}), listed({add(x_32869, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_32870)))), Value(1.0), ({ const Value t60430[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32868, undefined, t60430, uint32_t(1)); })}; invoke(t60428, NM(210), SITE(37636), t60429, uint32_t(4)); }); });
(void)({ const Value t60431 = B14_32867; ({ const Value t60432[] = {listed({listed({add(x_32869, Value(0.1)), Value(4.84)}), listed({add(x_32869, Value(0.52)), Value(5.3)}), listed({add(x_32869, Value(0.46)), Value(4.72)})}), ({ const Value t60433[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32868, undefined, t60433, uint32_t(1)); })}; invoke(t60431, NM(509), SITE(37637), t60432, uint32_t(2)); }); });
(void)({ const Value t60434 = B14_32867; ({ const Value t60435[] = {listed({listed({listed({add(x_32869, Value(0.3)), Value(5.02)}), listed({add(x_32869, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t60434, NM(210), SITE(37638), t60435, uint32_t(3)); }); });
(void)({ const Value t60436 = B14_32867; ({ const Value t60437[] = {Value((num(x_32869) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t60438[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_32868, undefined, t60438, uint32_t(1)); })}; invoke(t60436, NM(120), SITE(37639), t60437, uint32_t(5)); }); });
double on14_32872 = (0.5 + (0.5 * std::sin((num(t_32871) * 2.2))));
(void)({ Value t60442 = get(K2_32866, NM(186), SITE(37641)); ({ const Value t60441 = ({ const Value t60439 = K2_32866; ({ const Value t60440[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on14_32872) * on14_32872)))}; invoke(t60439, NM(479), SITE(37640), t60440, uint32_t(2)); }); }); set(t60442, NM(27), t60441, SITE(37642)); t60441; }); });
(void)({ const Value t60443 = get(K2_32866, NM(186), SITE(37643)); ({ const Value t60444[] = {Value((({ Value t60447 = ({ const Value t60445 = B14_32867; ({ const Value t60446[] = {x_32869}; invoke(t60445, NM(481), SITE(37644), t60446, uint32_t(1)); }); }); (num(t60447) - (0.05 * num(m3_32870))); }) - 0.6)), ({ const Value t60448 = B14_32867; ({ const Value t60449[] = {Value(7.32), x_32869}; invoke(t60448, NM(485), SITE(37645), t60449, uint32_t(2)); }); }), Value(((0.1 * num(m3_32870)) + 1.2)), Value(((0.1 * num(m3_32870)) + 1.2))}; invoke(t60443, NM(46), SITE(37646), t60444, uint32_t(4)); }); });
return undefined;
}
Value w3710(const Call& c) { (void)c;  return Value(f3710(c[0], c[1], c[2], c[3])); }
// rim4 122595
double f3770(Value r4_33319, Value far8_33293) { Globals& G = *now_; 
return ({ double t61351 = ({ Value t61349 = ({ Value t61347 = ({ const Value t61346[] = {r4_33319}; call(G.high2_3971, undefined, t61346, uint32_t(1)); }); add(t61347, Value(((less(r4_33319, Value((-0.4)), 1) && less(r4_33319, Value(0.4), 0)) ? ((70.0 * std::sin((num(r4_33319) * 21.0))) - 60.0) : 0.0))); }); (num(t61349) - ({ double t61348 = ((less(r4_33319, Value(1.9), 1) && less(r4_33319, Value(3.2), 0)) ? (210.0 * std::sin((((num(r4_33319) - 1.9) / 1.3) * M_PI))) : 0.0); (t61348 * (truthy(far8_33293) ? 0.0 : 1.0)); })); }); (t61351 + ((std::fabs(num(r4_33319)) > 0.5) ? (26.0 * num(({ const Value t61350[] = {Value(5.0), Value(3.0), Value((num(r4_33319) * 3.1))}; call(G.noise_269, undefined, t61350, uint32_t(3)); }))) : 0.0)); });
}
// function 123417
Value w3841(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33915 = c.fn->held_()[0]; const double h4_33917 = num(c.fn->held_()[1]); const double w_33916 = num(c.fn->held_()[2]); const Value s2_33918 = c.fn->held_()[3];  Value K3_33934 = c[0]; Value P16_33935 = c[1]; 
return ({ const Value t62776[] = {K3_33934, P16_33935, add(a2_33915, Value(0.1)), Value((h4_33917 - 0.85)), Value((w_33916 - 0.2)), Value(0.8), ({ const Value t62777[] = {listed({TX(2404), TX(2424), TX(2425), TX(2426), TX(2408), TX(2427)}), s2_33918}; call(G.turnOf2_3980, undefined, t62777, uint32_t(2)); }), (less(({ const Value t62778[] = {s2_33918, Value(8.0)}; call(G.hash_268, undefined, t62778, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3934, undefined, t62776, uint32_t(9)); });
}
// H7 124142
Value f3923(Value X_34481, Value world_34474) { 
return ({ const Value t64125 = world_34474; ({ const Value t64126[] = {X_34481}; invoke(t64125, NM(42), SITE(39667), t64126, uint32_t(1)); }); });
}
// hut7 125185
Value f4004(Value K2_35118, Value x_35119, Value y_35120, Value m3_35121, Value o_35122) { Globals& G = *now_; 
double s2_35123 = std::fabs(({ double t66044 = (num(get(o_35122, NM(532), SITE(40556))) * 7.0); (t66044 + (num(get(o_35122, NM(126), SITE(40557))) * 3.0)); })); Value P15_35125 = ({ const Value t66045[] = {K2_35118, x_35119, y_35120, m3_35121, ({ const Value t66046 = K2_35118; ({ const Value t66047[] = {get(K2_35118, NM(49), SITE(40558)), Value(0.5)}; invoke(t66046, NM(479), SITE(40559), t66047, uint32_t(2)); }); })}; call(G.pen6_3919, undefined, t66045, uint32_t(5)); }); bool snow2_35127 = (equal(get(({ const Value t66048 = get(K2_35118, NM(515), SITE(40560)); ({ const Value t66049[] = {get(o_35122, NM(481), SITE(40561))}; invoke(t66048, NM(81), SITE(40562), t66049, uint32_t(1)); }); }), NM(623), SITE(40563)), TX(2539)) && less(f4005(1.0, s2_35123), Value(0.6), 0)); double w_35128 = (11.0 + (4.0 * num(f4005(2.0, s2_35123)))); bool white2_35129 = less(get(K2_35118, NM(559), SITE(40564)), Value(0.3), 1);
(void)({ const double t66050 = 0.7; set(get(K2_35118, NM(186), SITE(40565)), NM(290), Value(t66050), SITE(40566)); t66050; });
(void)({ const Value t66051 = P15_35125; ({ const Value t66052[] = {Value(((-w_35128) / 2.0)), Value(0.0), Value(w_35128), Value(3.2), f4006(G.PLASTER4_4026, K2_35118, o_35122)}; invoke(t66051, NM(488), SITE(40567), t66052, uint32_t(5)); }); });
(void)({ const Value t66053 = P15_35125; ({ const Value t66054[] = {Value(((-w_35128) / 2.0)), Value(0.0), Value(w_35128), Value(1.1), f4006(element(G.WOOD5_4025, Jmod(s2_35123, 3.0)), K2_35118, o_35122)}; invoke(t66053, NM(488), SITE(40568), t66054, uint32_t(5)); }); });
Value col_35130 = f4006((white2_35129 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_35127 ? G.THATCH4_4051 : ({ Value t66055 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t66055, double(i32((num(f4005(3.0, s2_35123)) * 4.0)) | i32(0.0))); }))), K2_35118, o_35122);
if (snow2_35127) {
(void)({ const Value t66056 = P15_35125; ({ const Value t66057[] = {listed({listed({Value((((-w_35128) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_35128) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_35128 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_35128 / 2.0) + 0.8)), Value(2.8)})}), col_35130}; invoke(t66056, NM(487), SITE(40569), t66057, uint32_t(2)); }); });
} else {
(void)({ const Value t66058[] = {K2_35118, P15_35125, Value(0.0), Value(w_35128), Value(3.1), Value(3.2), col_35130, made(SHAPE(628), {Value(1.0), Value(true), Value(false)})}; call(G.roof4_3937, undefined, t66058, uint32_t(8)); });
}
if (truthy(get(o_35122, NM(34), SITE(40570)))) {
{
(void)({ const Value t66059 = P15_35125; ({ const Value t66060[] = {Value(((w_35128 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f4006(listed({Value(232.0), Value(230.0), Value(222.0)}), K2_35118, o_35122)}; invoke(t66059, NM(488), SITE(40571), t66060, uint32_t(5)); }); });
(void)({ const Value t66061 = P15_35125; ({ const Value t66062[] = {listed({listed({Value(((w_35128 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_35128 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_35128 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_35128 / 2.0) + 7.4)), Value(4.1)})}), f4006((white2_35129 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K2_35118, o_35122)}; invoke(t66061, NM(487), SITE(40572), t66062, uint32_t(2)); }); });
(void)({ const Value t66063 = P15_35125; ({ const Value t66064[] = {Value((((-w_35128) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f4006(listed({Value(130.0), Value(120.0), Value(108.0)}), K2_35118, o_35122)}; invoke(t66063, NM(488), SITE(40573), t66064, uint32_t(5)); }); });
}
}
if (less(get(o_35122, NM(66), SITE(40574)), Value(0.02), 1)) {
{
(void)({ Value t66068 = get(K2_35118, NM(186), SITE(40577)); ({ const Value t66067 = ({ const Value t66065 = K2_35118; ({ const Value t66066[] = {G.WARM25_3909, get(o_35122, NM(66), SITE(40575))}; invoke(t66065, NM(479), SITE(40576), t66066, uint32_t(2)); }); }); set(t66068, NM(27), t66067, SITE(40578)); t66067; }); });
(void)({ const Value t66069 = get(K2_35118, NM(186), SITE(40579)); ({ const Value t66070[] = {({ const Value t66071 = P15_35125; ({ const Value t66072[] = {Value(((-w_35128) * 0.3))}; invoke(t66071, NM(481), SITE(40580), t66072, uint32_t(1)); }); }), ({ const Value t66073 = P15_35125; ({ const Value t66074[] = {Value(2.4)}; invoke(t66073, NM(485), SITE(40581), t66074, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_35121)))), Value(Jmax(1.2, (1.1 * num(m3_35121))))}; invoke(t66069, NM(46), SITE(40582), t66070, uint32_t(4)); }); });
(void)({ const Value t66075 = get(K2_35118, NM(186), SITE(40583)); ({ const Value t66076[] = {({ const Value t66077 = P15_35125; ({ const Value t66078[] = {Value((w_35128 * 0.1))}; invoke(t66077, NM(481), SITE(40584), t66078, uint32_t(1)); }); }), ({ const Value t66079 = P15_35125; ({ const Value t66080[] = {Value(2.4)}; invoke(t66079, NM(485), SITE(40585), t66080, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_35121)))), Value(Jmax(1.2, (1.1 * num(m3_35121))))}; invoke(t66075, NM(46), SITE(40586), t66076, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4004(const Call& c) { (void)c;  return Value(f4004(c[0], c[1], c[2], c[3], c[4])); }
// r4 125205
Value f4008(double n3_35143, Value s2_35136) { Globals& G = *now_; 
return ({ const Value t66131[] = {s2_35136, Value(n3_35143), Value(85.0)}; call(G.hash_268, undefined, t66131, uint32_t(3)); });
}
// prime 129965
Value f4127(Value sc_36123, Value LG_36124, Value col_36125, Value side8_36126, Value o_36127) { Globals& G = *now_; 
Value humid_36128 = ({ Value t67689 = made(SHAPE(663), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t67689, get(get(get(sc_36123, NM(4), SITE(41515)), NM(104), SITE(41516)), NM(80), SITE(41517))); }); Value w_36129 = get(sc_36123, NM(4), SITE(41518)); Value M7_36130 = ({ const Value t67690 = get(o_36127, NM(1424), SITE(41519)); truthy(t67690) ? t67690 : get(sc_36123, NM(548), SITE(41520)); }); Value dryness_36131 = (truthy(M7_36130) ? null : ({ const Value t67691[] = {get(get(w_36129, NM(104), SITE(41521)), NM(80), SITE(41522)), ({ const Value t67692 = get(sc_36123, NM(560), SITE(41523)); !t67692.none() ? t67692 : Value(200.0); })}; call(G.thirst_1602, undefined, t67691, uint32_t(2)); })); Value N8_36132 = lengthOf(LG_36124, SITE(41524)); Value sd_36133 = get(w_36129, NM(516), SITE(41525)); Value span7_36134 = (truthy(({ const Value t67699 = ({ const Value t67698 = ({ const Value t67697 = humid_36128; !truthy(t67697) ? t67697 : Value(equal(get(get(w_36129, NM(104), SITE(41530)), NM(80), SITE(41531)), TX(531))); }); !truthy(t67698) ? t67698 : get(o_36127, NM(1796), SITE(41532)); }); !truthy(t67699) ? t67699 : Value(!truthy(M7_36130)); })) ? ({ const Value t67695 = ({ const Value t67693 = w_36129; ({ const Value t67694[] = {Value((num(get(element(LG_36124, 0.0), NM(103), SITE(41526))) - 150.0)), add(get(element(LG_36124, (num(N8_36132) - 1.0)), NM(103), SITE(41527)), Value(150.0)), TX(592)}; invoke(t67693, NM(100), SITE(41528), t67694, uint32_t(3)); }); }); ({ const Value t67696[] = {Value(function(w4128, "", 1, {}, 2))}; invoke(t67695, NM(208), SITE(41529), t67696, uint32_t(1)); }); }) : null); double bed3_36135 = (truthy(span7_36134) ? ({ Value t67703 = ({ const Value t67700 = w_36129; ({ const Value t67701[] = {Value((num(({ Value t67702 = get(span7_36134, NM(103), SITE(41533)); add(t67702, get(span7_36134, NM(101), SITE(41534))); })) / 2.0))}; invoke(t67700, NM(42), SITE(41535), t67701, uint32_t(1)); }); }); (num(t67703) - num(get(span7_36134, NM(693), SITE(41536)))); }) : 0.0);
{ double i_36137 = 0.0;
for (; less(Value(i_36137), N8_36132, 0); (i_36137 = (i_36137 + 1.0))) {
{
Value l_36138 = element(col_36125, i_36137); Value p_36139 = element(LG_36124, i_36137); Value X_36140 = get(p_36139, NM(103), SITE(41537)); Value bridge2_36141 = ({ const Value t67705[] = {w_36129, X_36140}; call(G.at12_4212, undefined, t67705, uint32_t(2)); }); bool seam_36142 = ((i_36137 == 0.0) || ({ double t67706 = i_36137; (t67706 == (num(N8_36132) - 1.0)); })); Value chir2_36143 = (truthy(({ const Value t67708 = humid_36128; !truthy(t67708) ? t67708 : Value(!truthy(M7_36130)); })) ? ({ const Value t67707[] = {sc_36123, X_36140}; call(G.pines_4221, undefined, t67707, uint32_t(2)); }) : Value(0.0)); Value fan__36144 = (truthy(M7_36130) ? null : ({ const Value t67709[] = {sc_36123, p_36139, Value(40.0)}; call(G.fanOf_4227, undefined, t67709, uint32_t(3)); }));
double ia_36145 = (i_36137 - 1.0); double ib_36146 = (i_36137 + 1.0);
if (!truthy(i_36137)) {
while ((({ double t67710 = ib_36146; (t67710 < (num(N8_36132) - 1.0)); }) && ({ Value t67711 = get(element(LG_36124, ib_36146), NM(103), SITE(41538)); less(t67711, Value((num(add(X_36140, get(o_36127, NM(655), SITE(41539)))) - 0.01)), 0); }))) {
(ib_36146 = (ib_36146 + 1.0));
}
} else {
if (({ double t67712 = i_36137; (t67712 == (num(N8_36132) - 1.0)); })) {
while (((ia_36145 > 0.0) && ({ Value t67713 = get(element(LG_36124, ia_36145), NM(103), SITE(41540)); less(t67713, Value(((num(X_36140) - num(get(o_36127, NM(655), SITE(41541)))) + 0.01)), 1); }))) {
(ia_36145 = (ia_36145 - 1.0));
}
} else {
{
while (((ia_36145 > 0.0) && ((num(X_36140) - num(get(element(LG_36124, ia_36145), NM(103), SITE(41542)))) < 1.9))) {
(ia_36145 = (ia_36145 - 1.0));
}
while ((({ double t67714 = ib_36146; (t67714 < (num(N8_36132) - 1.0)); }) && ((num(get(element(LG_36124, ib_36146), NM(103), SITE(41543))) - num(X_36140)) < 1.9))) {
(ib_36146 = (ib_36146 + 1.0));
}
}
}
}
{ Box* j_36147 = box(Value(0.0));
for (bool t67715 = false;; t67715 = true) { if (t67715) { j_36147 = box(j_36147->v); (j_36147->v = Value((num(j_36147->v) + 1.0)));
 } if (!({ Value t67716 = j_36147->v; less(t67716, lengthOf(l_36138, SITE(41544)), 0); })) break;
{
Value e_36148 = element(l_36138, j_36147->v); Value under13_36149 = ({ const Value t67718 = ({ const bool t67717 = !truthy(M7_36130); !t67717 ? Value(t67717) : get(p_36139, NM(1797), SITE(41545)); }); !truthy(t67718) ? t67718 : Value(less(get(e_36148, NM(473), SITE(41546)), Value(17.0), 0)); }); Value z_36150 = (truthy(under13_36149) ? Value(55.0) : get(e_36148, NM(522), SITE(41547))); Value h4_36151 = get(e_36148, NM(140), SITE(41548)); double j0_36152 = (truthy(j_36147->v) ? (num(j_36147->v) - 1.0) : 0.0); double j1_36153 = ({ double t67719 = (num(lengthOf(l_36138, SITE(41549))) - 1.0); Jmin(t67719, num(add(j_36147->v, Value(1.0)))); }); double up__36154 = (({ Value t67723 = j_36147->v; less(t67723, Value((num(lengthOf(l_36138, SITE(41554))) - 3.0)), 0); }) ? ({ double t67722 = ({ Value t67720 = get(element(l_36138, j1_36153), NM(140), SITE(41550)); (num(t67720) - num(get(element(l_36138, j0_36152), NM(140), SITE(41551)))); }); (t67722 / Jmax(1.0, ({ Value t67721 = get(element(l_36138, j1_36153), NM(473), SITE(41552)); (num(t67721) - num(get(element(l_36138, j0_36152), NM(473), SITE(41553)))); }))); }) : 0.0);
Value a2_36155 = (truthy(i_36137) ? get(({ Value t67724 = element(col_36125, ia_36145); element(t67724, j_36147->v); }), NM(140), SITE(41555)) : (truthy(get(o_36127, NM(1299), SITE(41557))) ? ({ const Value t67726 = ({ Value t67725 = get(o_36127, NM(1299), SITE(41556)); element(t67725, j_36147->v); }); !t67726.none() ? t67726 : h4_36151; }) : h4_36151)); Value b_36156 = (({ double t67730 = i_36137; (t67730 < (num(N8_36132) - 1.0)); }) ? get(({ Value t67727 = element(col_36125, ib_36146); element(t67727, j_36147->v); }), NM(140), SITE(41558)) : (truthy(get(o_36127, NM(1449), SITE(41560))) ? ({ const Value t67729 = ({ Value t67728 = get(o_36127, NM(1449), SITE(41559)); element(t67728, j_36147->v); }); !t67729.none() ? t67729 : h4_36151; }) : h4_36151)); Value sa_36157 = (truthy(i_36137) ? get(element(LG_36124, ia_36145), NM(103), SITE(41561)) : (truthy(get(o_36127, NM(1299), SITE(41563))) ? Value((num(X_36140) - num(get(o_36127, NM(655), SITE(41562))))) : X_36140)); Value sb_36158 = (({ double t67731 = i_36137; (t67731 < (num(N8_36132) - 1.0)); }) ? get(element(LG_36124, ib_36146), NM(103), SITE(41564)) : (truthy(get(o_36127, NM(1449), SITE(41566))) ? add(X_36140, get(o_36127, NM(655), SITE(41565))) : X_36140));
if (truthy(get(e_36148, NM(775), SITE(41567)))) {
(void)(a2_36155 = (b_36156 = h4_36151));
}
if ((({ Value t67732 = sb_36158; (num(t67732) - num(sa_36157)); }) < 1.0)) {
{
(void)(sa_36157 = X_36140);
(void)(sb_36158 = add(X_36140, Value(1.0)));
(void)(a2_36155 = (b_36156 = h4_36151));
}
}
double on14_36159 = ({ double t67741 = ({ double t67735 = ({ Value t67733 = b_36156; (num(t67733) - num(a2_36155)); }); (t67735 / Jmax(({ Value t67734 = sb_36158; (num(t67734) - num(sa_36157)); }), 6.0)); }); (t67741 / num((truthy(({ const bool t67740 = less(get(e_36148, NM(473), SITE(41572)), Value(420.0), 1); !t67740 ? Value(t67740) : fan__36144; })) ? ({ const Value t67736[] = {Value(1.0), ({ const Value t67737[] = {sc_36123, p_36139, Value((num(side8_36126) * num(({ Value t67738 = (less(side8_36126, Value(0.0), 0) ? get(p_36139, NM(768), SITE(41568)) : get(p_36139, NM(774), SITE(41569))); add(t67738, get(e_36148, NM(473), SITE(41570))); })))), Value(40.0), fan__36144}; call(G.fanned_4231, undefined, t67737, uint32_t(5)); }), ({ const Value t67739[] = {get(e_36148, NM(473), SITE(41571)), Value(420.0), Value(620.0)}; call(G.ease_267, undefined, t67739, uint32_t(3)); })}; call(G.mix3_265, undefined, t67736, uint32_t(3)); }) : Value(1.0)))); }); double up6_36160 = up__36154; Value steep3_36161 = Value(0.0); Value bulge_36162 = Value(0.0);
double net5_36165 = ({ double t67753 = ({ double t67744 = ({ Value t67742 = a2_36155; f4129(t67742, h4_36151, Value((num(X_36140) - num(sa_36157)))); }); double t67745 = ({ Value t67743 = b_36156; f4129(t67743, h4_36151, Value((num(sb_36158) - num(X_36140)))); }); double t67746 = (truthy(humid_36128) ? f4130((i_36137 - 1.0), N8_36132, LG_36124, X_36140, col_36125, j_36147, h4_36151) : 0.0); Jmax(Jmax(Jmax(t67744, t67745), t67746), (truthy(humid_36128) ? f4130((i_36137 + 1.0), N8_36132, LG_36124, X_36140, col_36125, j_36147, h4_36151) : 0.0)); }); Jhypot(t67753, (({ Value t67752 = j_36147->v; less(t67752, Value((num(lengthOf(l_36138, SITE(41579))) - 3.0)), 0); }) ? ({ double t67751 = (truthy(j_36147->v) ? ({ Value t67748 = get(element(l_36138, j0_36152), NM(140), SITE(41573)); f4129(t67748, h4_36151, Value(({ Value t67747 = get(element(l_36138, j_36147->v), NM(473), SITE(41574)); (num(t67747) - num(get(element(l_36138, j0_36152), NM(473), SITE(41575)))); }))); }) : 0.0); Jmax(t67751, ({ Value t67750 = get(element(l_36138, j1_36153), NM(140), SITE(41576)); f4129(t67750, h4_36151, Value(({ Value t67749 = get(element(l_36138, j1_36153), NM(473), SITE(41577)); (num(t67749) - num(get(element(l_36138, j_36147->v), NM(473), SITE(41578)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t67757 = ({ const Value t67755 = ({ const Value t67754 = get(o_36127, NM(1796), SITE(41580)); !truthy(t67754) ? t67754 : Value(!truthy(get(p_36139, NM(1797), SITE(41581)))); }); !truthy(t67755) ? t67755 : Value(less(get(e_36148, NM(473), SITE(41582)), Value(420.0), 0)); }); !truthy(t67757) ? t67757 : Value((({ double t67756 = std::fabs(up6_36160); Jmax(t67756, std::fabs(on14_36159)); }) > 0.3)); }))) {
{
double s2_36188 = 3.0; double d2_36189 = (2.5 + (num(get(e_36148, NM(473), SITE(41583))) * 0.04)); double n3_36190 = Jmax(({ Value t67758 = sb_36158; (num(t67758) - num(sa_36157)); }), 6.0); double u_36191 = ({ const double t67760 = std::fabs(({ Value t67759 = get(element(l_36138, j1_36153), NM(522), SITE(41584)); (num(t67759) - num(get(element(l_36138, j0_36152), NM(522), SITE(41585)))); })); truthy(t67760) ? t67760 : 1.0; }); Value V0_36192 = get(e_36148, NM(296), SITE(41586)); Value G23_36193 = get(e_36148, NM(1073), SITE(41587)); Value xa_36194 = (truthy(G23_36193) ? element(G23_36193, 1.0) : f4131(Value((num(X_36140) - s2_36188)), z_36150, sc_36123, side8_36126)); Value xb_36195 = (truthy(G23_36193) ? element(G23_36193, 2.0) : f4131(add(X_36140, Value(s2_36188)), z_36150, sc_36123, side8_36126)); Value za_36196 = (truthy(G23_36193) ? element(G23_36193, 3.0) : f4131(X_36140, Value((num(z_36150) - d2_36189)), sc_36123, side8_36126)); Value zb_36197 = (truthy(G23_36193) ? element(G23_36193, 4.0) : f4131(X_36140, add(z_36150, Value(d2_36189)), sc_36123, side8_36126));
(void)(on14_36159 = ({ double t67765 = on14_36159; (t67765 + ({ double t67764 = (({ Value t67763 = (seam_36142 ? f4131(sb_36158, z_36150, sc_36123, side8_36126) : get(({ Value t67761 = element(col_36125, ib_36146); element(t67761, j_36147->v); }), NM(296), SITE(41588))); (num(t67763) - num((seam_36142 ? f4131(sa_36157, z_36150, sc_36123, side8_36126) : get(({ Value t67762 = element(col_36125, ia_36145); element(t67762, j_36147->v); }), NM(296), SITE(41589))))); }) / n3_36190); (t67764 - ((num(xb_36195) - num(xa_36194)) / (2.0 * s2_36188))); })); }));
if ((j1_36153 < (num(lengthOf(l_36138, SITE(41590))) - 3.0))) {
(void)(up6_36160 = ({ double t67768 = up6_36160; (t67768 + ({ double t67767 = (({ Value t67766 = get(element(l_36138, j1_36153), NM(296), SITE(41591)); (num(t67766) - num(get(element(l_36138, j0_36152), NM(296), SITE(41592)))); }) / u_36191); (t67767 - ((num(zb_36197) - num(za_36196)) / (2.0 * d2_36189))); })); }));
}
(void)(bulge_36162 = ({ const Value t67769[] = {Value((7.0 * ({ double t67772 = (({ Value t67770 = add(xa_36194, xb_36195); (num(t67770) - (2.0 * num(V0_36192))); }) / (s2_36188 * s2_36188)); (t67772 + (({ Value t67771 = add(za_36196, zb_36197); (num(t67771) - (2.0 * num(V0_36192))); }) / (d2_36189 * d2_36189))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t67769, uint32_t(3)); }));
(void)(steep3_36161 = Value(({ double t67773 = up6_36160; Jhypot(t67773, on14_36159); })));
(void)(steep3_36161 = ({ const Value t67774[] = {steep3_36161, Value(net5_36165), (truthy(({ const double t67776 = i_36137; !truthy(t67776) ? Value(t67776) : Value(({ double t67775 = i_36137; (t67775 < (num(N8_36132) - 1.0)); })); })) ? G.FINE3_4220 : Value(0.0))}; call(G.mix3_265, undefined, t67774, uint32_t(3)); }));
(void)(on14_36159 = ({ double t67777 = on14_36159; (t67777 / (1.0 + (0.5 * std::fabs(on14_36159)))); }));
(void)(up6_36160 = ({ double t67778 = up6_36160; (t67778 / (1.0 + (0.5 * std::fabs(up6_36160)))); }));
}
}
if (truthy(M7_36130)) {
{
Value q2_36200 = ({ const Value t67779[] = {Value(1.0), Value(0.35), ({ const Value t67780[] = {get(e_36148, NM(473), SITE(41593)), Value(60.0), Value(320.0)}; call(G.ease_267, undefined, t67780, uint32_t(3)); })}; call(G.mix3_265, undefined, t67779, uint32_t(3)); });
(void)(on14_36159 = (on14_36159 * num(q2_36200)));
(void)(steep3_36161 = Value((num(steep3_36161) * num(q2_36200))));
}
}
Value C7_36166 = ({ const Value t67781 = sc_36123; ({ const Value t67782[] = {X_36140, z_36150, h4_36151, side8_36126}; invoke(t67781, NM(1792), SITE(41594), t67782, uint32_t(4)); }); }); double deep4_36167 = (truthy(({ const Value t67784 = ({ const Value t67783 = get(p_36139, NM(1797), SITE(41596)); truthy(t67783) ? t67783 : Value(less(get(e_36148, NM(473), SITE(41597)), Value(12.0), 1)); }); truthy(t67784) ? t67784 : Value(((num(get(p_36139, NM(552), SITE(41598))) - num(h4_36151)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_36139, NM(552), SITE(41595))) - num(h4_36151)) - 1.2))); double sh4_36168 = ({ Value t67790 = ({ const Value t67785[] = {side8_36126, Value(up6_36160), Value(on14_36159), get(C7_36166, NM(159), SITE(41599))}; call(G.light3_4217, undefined, t67785, uint32_t(4)); }); (num(t67790) * (truthy(deep4_36167) ? (1.0 - ({ double t67789 = ({ double t67788 = (0.34 * num(({ const Value t67786[] = {Value(deep4_36167), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t67786, uint32_t(3)); }))); (t67788 * (1.0 - num(({ const Value t67787[] = {get(e_36148, NM(473), SITE(41600)), Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t67787, uint32_t(3)); })))); }); (t67789 * (truthy(bridge2_36141) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_36169 = ({ const Value t67794 = steep3_36161; truthy(t67794) ? t67794 : (less(get(e_36148, NM(473), SITE(41601)), Value(420.0), 1) ? Value(({ double t67791 = up6_36160; Jhypot(t67791, on14_36159); })) : ({ const Value t67792[] = {Value(({ double t67793 = up6_36160; Jhypot(t67793, on14_36159); })), Value(net5_36165), G.FINE3_4220}; call(G.mix3_265, undefined, t67792, uint32_t(3)); })); }); double vale_36170 = (truthy(({ const Value t67812 = ({ const Value t67811 = ({ const Value t67810 = ({ const Value t67809 = ({ const Value t67808 = humid_36128; !truthy(t67808) ? t67808 : Value(!truthy(M7_36130)); }); !truthy(t67809) ? t67809 : Value(!truthy(get(C7_36166, NM(514), SITE(41608)))); }); !truthy(t67810) ? t67810 : Value(!truthy(get(p_36139, NM(1797), SITE(41609)))); }); !truthy(t67811) ? t67811 : Value(less(get(e_36148, NM(473), SITE(41610)), Value(3.0), 1)); }); !truthy(t67812) ? t67812 : Value(equal(get(e_36148, NM(729), SITE(41611)), null)); })) ? ({ double t67805 = (truthy(({ const Value t67798 = get(o_36127, NM(1796), SITE(41603)); !truthy(t67798) ? t67798 : Value(less(get(e_36148, NM(296), SITE(41604)), Value(2.0), 1)); })) ? ({ Value t67797 = ({ const Value t67795[] = {get(e_36148, NM(296), SITE(41602)), Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t67795, uint32_t(3)); }); (num(t67797) * num(({ const Value t67796[] = {slope2_36169, Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t67796, uint32_t(3)); }))); }) : 0.0); double t67806 = ({ Value t67801 = ({ const Value t67799[] = {get(e_36148, NM(473), SITE(41605)), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t67799, uint32_t(3)); }); (num(t67801) * num(({ const Value t67800[] = {slope2_36169, Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t67800, uint32_t(3)); }))); }); double t67807 = ({ Value t67804 = ({ const Value t67802[] = {get(e_36148, NM(473), SITE(41606)), Value(8.0), Value(26.0)}; call(G.ease_267, undefined, t67802, uint32_t(3)); }); (num(t67804) * num(({ const Value t67803[] = {slope2_36169, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t67803, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t67805, t67806), t67807), f4057(sc_36123, X_36140, z_36150, get(e_36148, NM(473), SITE(41607)), slope2_36169)); }) : 0.0); double trees4_36171 = ({ double t67827 = ({ double t67819 = ({ double t67816 = Jmax(num(({ const Value t67813 = get(e_36148, NM(334), SITE(41612)); truthy(t67813) ? t67813 : Value(0.0); })), (vale_36170 * 0.96)); (t67816 * (1.0 - num((truthy(humid_36128) ? ({ const Value t67814[] = {slope2_36169, element(humid_36128, 0.0), element(humid_36128, 1.0)}; call(G.ease_267, undefined, t67814, uint32_t(3)); }) : ({ const Value t67815[] = {slope2_36169, Value(0.72), Value(0.95)}; call(G.ease_267, undefined, t67815, uint32_t(3)); }))))); }); (t67819 * (1.0 - (num(chir2_36143) * (1.0 - num(({ const Value t67817[] = {Value(0.62), Value(0.12), ({ const Value t67818[] = {slope2_36169, Value(0.6), Value(1.25)}; call(G.ease_267, undefined, t67818, uint32_t(3)); })}; call(G.mix3_265, undefined, t67817, uint32_t(3)); })))))); }); (t67827 * (1.0 - ({ const double t67826 = (truthy(({ const Value t67825 = span7_36134; !truthy(t67825) ? t67825 : Value(less(get(e_36148, NM(296), SITE(41613)), Value(2.0), 1)); })) ? ({ Value t67824 = ({ const Value t67820[] = {slope2_36169, Value(0.42), Value(0.7)}; call(G.ease_267, undefined, t67820, uint32_t(3)); }); (num(t67824) * (1.0 - num(({ const Value t67821[] = {Value(({ double t67823 = (num(h4_36151) - bed3_36135); (t67823 + (2.4 * num(({ const Value t67822[] = {sd_36133, Value(80.0), Value((num(X_36140) / 11.0)), Value((num(z_36150) / 13.0))}; call(G.noise2_270, undefined, t67822, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_267, undefined, t67821, uint32_t(3)); })))); }) : 0.0); set(e_36148, NM(1798), Value(t67826), SITE(41614)); t67826; }))); }); double bare__36172 = (truthy(({ const Value t67843 = ({ const Value t67842 = ({ const Value t67841 = fan__36144; !truthy(t67841) ? t67841 : get(get(w_36129, NM(104), SITE(41620)), NM(870), SITE(41621)); }); !truthy(t67842) ? t67842 : Value(less(get(e_36148, NM(473), SITE(41622)), Value(420.0), 1)); }); !truthy(t67843) ? t67843 : Value((trees4_36171 > 0.01)); })) ? (trees4_36171 * num(({ const Value t67828[] = {Value(({ double t67840 = ({ double t67834 = ({ double t67831 = ({ Value t67829 = a2_36155; f4129(t67829, h4_36151, Value((num(X_36140) - num(sa_36157)))); }); Jmax(t67831, ({ Value t67830 = b_36156; f4129(t67830, h4_36151, Value((num(sb_36158) - num(X_36140)))); })); }); (t67834 / num(({ const Value t67832[] = {sc_36123, p_36139, Value((num(side8_36126) * num(({ Value t67833 = (less(side8_36126, Value(0.0), 0) ? get(p_36139, NM(768), SITE(41615)) : get(p_36139, NM(774), SITE(41616))); add(t67833, get(e_36148, NM(473), SITE(41617))); })))), Value(40.0), fan__36144}; call(G.spread2_4230, undefined, t67832, uint32_t(5)); }))); }); Jhypot(t67840, ({ double t67839 = ({ Value t67836 = get(element(l_36138, j0_36152), NM(140), SITE(41618)); f4129(t67836, h4_36151, ({ const Value t67835[] = {element(l_36138, j0_36152), e_36148}; call(G.far__4229, undefined, t67835, uint32_t(2)); })); }); Jmax(t67839, ({ Value t67838 = get(element(l_36138, j1_36153), NM(140), SITE(41619)); f4129(t67838, h4_36151, ({ const Value t67837[] = {element(l_36138, j1_36153), e_36148}; call(G.far__4229, undefined, t67837, uint32_t(2)); })); })); })); })), element(G.BARE3_4228, 0.0), element(G.BARE3_4228, 1.0)}; call(G.ease_267, undefined, t67828, uint32_t(3)); }))) : 0.0); double wo2_36173 = (trees4_36171 - bare__36172);
Value dry6_36174 = ({ const Value t67844 = get(get(C7_36166, NM(329), SITE(41623)), NM(1641), SITE(41624)); truthy(t67844) ? t67844 : get(get(C7_36166, NM(329), SITE(41625)), NM(719), SITE(41626)); }); Value tilt2_36175 = ({ const Value t67845[] = {Value((truthy(humid_36128) ? ({ double t67847 = (num(slope2_36169) - (num(element(humid_36128, 0.0)) * 0.85)); (t67847 / ({ Value t67846 = element(humid_36128, 1.0); (num(t67846) - num(element(humid_36128, 0.0))); })); }) : (truthy(dry6_36174) ? ((num(slope2_36169) - 0.47) / 0.26) : ((num(slope2_36169) - 0.577) / 0.323))))}; call(G.clamp4_264, undefined, t67845, uint32_t(1)); });
double r4_36176 = ({ double t67856 = (num(((less(get(e_36148, NM(473), SITE(41627)), Value(420.0), 1) && !truthy(humid_36128)) ? ({ const Value t67848[] = {slope2_36169, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t67848, uint32_t(3)); }) : ({ const Value t67849[] = {add(tilt2_36175, Value(({ Value t67850 = bulge_36162; (num(t67850) * (1.0 - std::fabs(((2.0 * num(tilt2_36175)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_267, undefined, t67849, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_36173))); (t67856 * (truthy(({ const Value t67855 = ({ const Value t67854 = get(o_36127, NM(1796), SITE(41628)); !truthy(t67854) ? t67854 : Value(!truthy(M7_36130)); }); !truthy(t67855) ? t67855 : Value(!truthy(dry6_36174)); })) ? (1.0 - ({ double t67853 = (0.62 * num(({ const Value t67851[] = {Value((-num(bulge_36162))), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t67851, uint32_t(3)); }))); (t67853 * (1.0 - num(({ const Value t67852[] = {slope2_36169, Value(1.15), Value(1.7)}; call(G.ease_267, undefined, t67852, uint32_t(3)); })))); })) : 1.0)); }); double fan2_36177 = 0.0;
(void)(r4_36176 = (1.0 - ((1.0 - r4_36176) * (1.0 - bare__36172))));
Value foot8_36178 = (truthy(({ const Value t67860 = ({ const Value t67859 = ({ const Value t67858 = get(o_36127, NM(1796), SITE(41630)); !truthy(t67858) ? t67858 : Value(!truthy(M7_36130)); }); !truthy(t67859) ? t67859 : Value(less(get(e_36148, NM(296), SITE(41631)), Value(9.0), 1)); }); !truthy(t67860) ? t67860 : Value(less(slope2_36169, Value(0.95), 0)); })) ? ({ const Value t67857 = get(e_36148, NM(1799), SITE(41629)); truthy(t67857) ? t67857 : Value(0.0); }) : Value(0.0));
if (less(foot8_36178, Value(0.02), 1)) {
{
(void)(fan2_36177 = (num(foot8_36178) * num(({ const Value t67861[] = {slope2_36169, Value(0.36), Value(0.54)}; call(G.ease_267, undefined, t67861, uint32_t(3)); }))));
(void)(r4_36176 = ({ double t67862 = r4_36176; Jmax(t67862, fan2_36177); }));
}
}
if (truthy(({ const Value t67866 = ({ const Value t67865 = ({ const Value t67864 = ({ const Value t67863 = humid_36128; !truthy(t67863) ? t67863 : Value(!truthy(M7_36130)); }); !truthy(t67864) ? t67864 : Value(!truthy(get(C7_36166, NM(514), SITE(41632)))); }); !truthy(t67865) ? t67865 : Value(!truthy(get(p_36139, NM(1797), SITE(41633)))); }); !truthy(t67866) ? t67866 : Value(equal(get(e_36148, NM(729), SITE(41634)), null)); }))) {
{
Value crop3_36201 = ({ const Value t67867[] = {({ Value t67869 = ({ const Value t67868[] = {sd_36133, Value(81.0), Value((num(X_36140) / 17.0)), Value((num(z_36150) / 13.0))}; call(G.noise2_270, undefined, t67868, uint32_t(4)); }); add(t67869, Value((1.1 * num(bulge_36162)))); }), Value(0.16), Value(0.42)}; call(G.ease_267, undefined, t67867, uint32_t(3)); });
(void)(r4_36176 = ({ Value t67875 = ({ const Value t67870 = get(e_36148, NM(1798), SITE(41635)); truthy(t67870) ? t67870 : Value(0.0); }); Jmax(num(t67875), (num(crop3_36201) * ({ double t67874 = r4_36176; Jmax(t67874, ({ Value t67873 = ({ const Value t67871[] = {slope2_36169, Value(1.0), Value(1.4)}; call(G.ease_267, undefined, t67871, uint32_t(3)); }); (num(t67873) * (1.0 - num(({ const Value t67872[] = {Value(wo2_36173), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t67872, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t67878 = ({ const Value t67877 = ({ const Value t67876 = get(o_36127, NM(1796), SITE(41636)); !truthy(t67876) ? t67876 : Value(less(get(e_36148, NM(296), SITE(41637)), Value(1.0), 1)); }); !truthy(t67877) ? t67877 : Value(less(get(e_36148, NM(473), SITE(41638)), Value(420.0), 0)); }); !truthy(t67878) ? t67878 : Value(equal(get(get(get(sc_36123, NM(4), SITE(41639)), NM(104), SITE(41640)), NM(80), SITE(41641)), TX(48))); }))) {
{
(void)(fan2_36177 = ({ Value t67881 = ({ const Value t67879[] = {slope2_36169, Value(0.44), Value(0.64)}; call(G.ease_267, undefined, t67879, uint32_t(3)); }); (num(t67881) * (1.0 - num(({ const Value t67880[] = {slope2_36169, Value(0.92), Value(1.2)}; call(G.ease_267, undefined, t67880, uint32_t(3)); })))); }));
(void)(r4_36176 = ({ double t67882 = r4_36176; Jmax(t67882, fan2_36177); }));
}
}
if (((equal(get(get(C7_36166, NM(329), SITE(41642)), NM(1641), SITE(41643)), TX(2140)) && !truthy(M7_36130)) && less(get(e_36148, NM(473), SITE(41644)), Value(20.0), 1))) {
(void)(r4_36176 = ({ double t67884 = r4_36176; Jmax(t67884, (0.96 * num(({ const Value t67883[] = {Value((num(get(p_36139, NM(552), SITE(41645))) - num(h4_36151))), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t67883, uint32_t(3)); })))); }));
}
double wild3_36179 = (truthy(({ const Value t67890 = ({ const Value t67889 = ({ const Value t67888 = get(o_36127, NM(1796), SITE(41647)); !truthy(t67888) ? t67888 : Value(!truthy(M7_36130)); }); !truthy(t67889) ? t67889 : Value(less(get(e_36148, NM(296), SITE(41648)), Value(14.0), 1)); }); !truthy(t67890) ? t67890 : Value(equal(get(get(get(sc_36123, NM(4), SITE(41649)), NM(104), SITE(41650)), NM(80), SITE(41651)), TX(56))); })) ? ({ Value t67887 = ({ const Value t67885[] = {get(e_36148, NM(296), SITE(41646)), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t67885, uint32_t(3)); }); (num(t67887) * (1.0 - num(({ const Value t67886[] = {slope2_36169, Value(0.74), Value(0.95)}; call(G.ease_267, undefined, t67886, uint32_t(3)); })))); }) : 0.0);
Value RK_36180 = ({ const Value t67891[] = {sc_36123, C7_36166}; call(G.bedOf_4219, undefined, t67891, uint32_t(2)); }); double sand3_36181 = (truthy(({ const Value t67896 = ({ const Value t67895 = get(o_36127, NM(1796), SITE(41653)); !truthy(t67895) ? t67895 : Value(!truthy(M7_36130)); }); !truthy(t67896) ? t67896 : Value(equal(get(get(get(sc_36123, NM(4), SITE(41654)), NM(104), SITE(41655)), NM(80), SITE(41656)), TX(48))); })) ? ({ Value t67894 = ({ const Value t67892[] = {get(e_36148, NM(296), SITE(41652)), Value(4.0), Value(8.0)}; call(G.ease_267, undefined, t67892, uint32_t(3)); }); (num(t67894) * (1.0 - num(({ const Value t67893[] = {slope2_36169, Value(0.12), Value(0.34)}; call(G.ease_267, undefined, t67893, uint32_t(3)); })))); }) : 0.0);
Value K2_36182 = ({ const Value t67936 = made(SHAPE(664), {({ const Value t67897 = get(e_36148, NM(296), SITE(41657)); truthy(t67897) ? t67897 : Value(0.0); }), ((sand3_36181 > 0.0) ? ({ const Value t67898[] = {get(C7_36166, NM(186), SITE(41658)), (less(({ const Value t67899[] = {Value(({ Value t67900 = element(get(C7_36166, NM(186), SITE(41659)), 0.0); (num(t67900) / Jmax(1.0, num(element(get(C7_36166, NM(186), SITE(41660)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t67899, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_36181 * (0.86 + (0.14 * num(({ const Value t67901[] = {sd_36133, Value(78.0), Value((num(X_36140) / 19.0)), Value((num(z_36150) / 23.0))}; call(G.noise2_270, undefined, t67901, uint32_t(4)); }))))))}; call(G.mixc7_4214, undefined, t67898, uint32_t(3)); }) : ((wild3_36179 > 0.0) ? ({ const Value t67902[] = {get(C7_36166, NM(186), SITE(41661)), ({ const Value t67903 = sc_36123; ({ const Value t67904[] = {({ const Value t67905[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t67906[] = {add(({ const Value t67907[] = {sd_36133, Value(77.0), Value((num(X_36140) / 33.0)), Value((num(z_36150) / 41.0))}; call(G.noise2_270, undefined, t67907, uint32_t(4)); }), slope2_36169), Value((-0.3)), Value(0.5)}; call(G.ease_267, undefined, t67906, uint32_t(3)); })}; call(G.mixc7_4214, undefined, t67905, uint32_t(3)); })}; invoke(t67903, NM(512), SITE(41662), t67904, uint32_t(1)); }); }), Value((wild3_36179 * (0.93 + (0.07 * num(({ const Value t67908[] = {sd_36133, Value(78.0), Value((num(X_36140) / 19.0)), Value((num(z_36150) / 23.0))}; call(G.noise2_270, undefined, t67908, uint32_t(4)); }))))))}; call(G.mixc7_4214, undefined, t67902, uint32_t(3)); }) : get(C7_36166, NM(186), SITE(41663)))), Value((truthy(({ const Value t67915 = ({ const Value t67914 = ({ const Value t67913 = ({ const Value t67912 = ({ const Value t67911 = humid_36128; !truthy(t67911) ? t67911 : Value(!truthy(M7_36130)); }); !truthy(t67912) ? t67912 : Value(!truthy(get(C7_36166, NM(514), SITE(41664)))); }); !truthy(t67913) ? t67913 : Value(!truthy(get(p_36139, NM(1797), SITE(41665)))); }); !truthy(t67914) ? t67914 : Value(equal(get(e_36148, NM(729), SITE(41666)), null)); }); !truthy(t67915) ? t67915 : Value(less(get(e_36148, NM(473), SITE(41667)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t67909[] = {add(slope2_36169, Value((0.3 * num(({ const Value t67910[] = {sd_36133, Value(82.0), Value((num(X_36140) / 9.0)), Value((num(z_36150) / 11.0))}; call(G.noise2_270, undefined, t67910, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_267, undefined, t67909, uint32_t(3)); }))) : 0.0)), Value(sh4_36168), slope2_36169, Value(((deep4_36167 > 0.0) && less(get(e_36148, NM(473), SITE(41668)), Value(1.1), 0))), Value((num(side8_36126) * num(({ Value t67916 = (less(side8_36126, Value(0.0), 0) ? get(p_36139, NM(768), SITE(41669)) : get(p_36139, NM(774), SITE(41670))); add(t67916, get(e_36148, NM(473), SITE(41671))); })))), (truthy(({ const Value t67935 = humid_36128; !truthy(t67935) ? t67935 : Value(!truthy(M7_36130)); })) ? ({ const Value t67917[] = {({ const Value t67918[] = {({ const Value t67919 = get(C7_36166, NM(566), SITE(41672)); truthy(t67919) ? t67919 : G.STONE4_4216; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc7_4214, undefined, t67918, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t67920 = get(e_36148, NM(1798), SITE(41673)); truthy(t67920) ? t67920 : Value(0.0); })))))}; call(G.dim6_4215, undefined, t67917, uint32_t(2)); }) : (truthy(M7_36130) ? ({ const Value t67921 = get(C7_36166, NM(566), SITE(41674)); truthy(t67921) ? t67921 : G.STONE4_4216; }) : ((fan2_36177 > 0.02) ? ({ const Value t67922[] = {({ const Value t67923[] = {RK_36180}; call(G.warm12_4218, undefined, t67923, uint32_t(1)); }), (equal(get(get(get(sc_36123, NM(4), SITE(41682)), NM(104), SITE(41683)), NM(80), SITE(41684)), TX(48)) ? ({ const Value t67924[] = {({ const Value t67925[] = {RK_36180, get(C7_36166, NM(186), SITE(41675)), Value(0.35)}; call(G.mixc7_4214, undefined, t67925, uint32_t(3)); }), Value(1.02)}; call(G.dim6_4215, undefined, t67924, uint32_t(2)); }) : (equal(get(get(get(sc_36123, NM(4), SITE(41679)), NM(104), SITE(41680)), NM(80), SITE(41681)), TX(56)) ? ({ const Value t67926[] = {({ const Value t67927[] = {({ const Value t67928 = get(C7_36166, NM(566), SITE(41676)); truthy(t67928) ? t67928 : G.STONE4_4216; })}; call(G.warm12_4218, undefined, t67927, uint32_t(1)); }), ({ const Value t67929 = sc_36123; ({ const Value t67930[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t67929, NM(219), SITE(41677), t67930, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc7_4214, undefined, t67926, uint32_t(3)); }) : ({ const Value t67931[] = {({ const Value t67932[] = {({ const Value t67933 = get(C7_36166, NM(566), SITE(41678)); truthy(t67933) ? t67933 : G.STONE4_4216; })}; call(G.warm12_4218, undefined, t67932, uint32_t(1)); }), Value(1.12)}; call(G.dim6_4215, undefined, t67931, uint32_t(2)); }))), Value(fan2_36177)}; call(G.mixc7_4214, undefined, t67922, uint32_t(3)); }) : ({ const Value t67934[] = {RK_36180}; call(G.warm12_4218, undefined, t67934, uint32_t(1)); })))), Value(r4_36176), Value(fan2_36177), Value(wo2_36173), null, get(C7_36166, NM(514), SITE(41685)), (truthy(get(C7_36166, NM(514), SITE(41688))) ? get(get(C7_36166, NM(514), SITE(41686)), NM(80), SITE(41687)) : Value(0.0)), C7_36166, Value(0.0)}); set(e_36148, NM(1204), t67936, SITE(41689)); t67936; });
if (truthy(({ const bool t67938 = (wo2_36173 > 0.01); t67938 ? Value(t67938) : ({ const Value t67937 = humid_36128; !truthy(t67937) ? t67937 : get(o_36127, NM(1796), SITE(41690)); }); }))) {
(void)({ const Value t67953 = ({ const Value t67939[] = {((vale_36170 > 0.01) ? ({ const Value t67940[] = {({ const Value t67941 = sc_36123; ({ const Value t67942[] = {X_36140, z_36150, side8_36126}; invoke(t67941, NM(1542), SITE(41691), t67942, uint32_t(3)); }); }), ({ const Value t67943 = sc_36123; ({ const Value t67944[] = {element(humid_36128, 2.0)}; invoke(t67943, NM(219), SITE(41692), t67944, uint32_t(1)); }); }), Value((0.6 * vale_36170))}; call(G.mixc7_4214, undefined, t67940, uint32_t(3)); }) : ({ const Value t67945 = sc_36123; ({ const Value t67946[] = {X_36140, z_36150, side8_36126}; invoke(t67945, NM(1542), SITE(41693), t67946, uint32_t(3)); }); })), Value(({ double t67952 = ({ double t67950 = (0.92 + (0.16 * num(({ const Value t67947[] = {sd_36133, Value(79.0), Value((num(X_36140) / 37.0)), Value((num(z_36150) / 41.0))}; call(G.noise2_270, undefined, t67947, uint32_t(4)); })))); (t67950 * (1.0 - ((0.15 * vale_36170) * num(({ const Value t67948[] = {({ const Value t67949 = get(e_36148, NM(296), SITE(41694)); truthy(t67949) ? t67949 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t67948, uint32_t(3)); }))))); }); (t67952 * (1.0 - ((0.24 * vale_36170) * (1.0 - num(({ const Value t67951[] = {get(e_36148, NM(473), SITE(41695)), Value(45.0), Value(90.0)}; call(G.ease_267, undefined, t67951, uint32_t(3)); })))))); }))}; call(G.dim6_4215, undefined, t67939, uint32_t(2)); }); set(K2_36182, NM(1082), t67953, SITE(41696)); t67953; });
}
if (truthy(({ const Value t67959 = ({ const Value t67958 = ({ const Value t67955 = ({ const Value t67954 = dryness_36131; !truthy(t67954) ? t67954 : Value(equal(get(e_36148, NM(729), SITE(41697)), null)); }); !truthy(t67955) ? t67955 : Value(!truthy(under13_36149)); }); !truthy(t67958) ? t67958 : Value(!truthy(({ const Value t67957 = get(C7_36166, NM(514), SITE(41698)); !truthy(t67957) ? t67957 : ({ const Value t67956 = get(get(C7_36166, NM(514), SITE(41699)), NM(871), SITE(41700)); truthy(t67956) ? t67956 : get(get(C7_36166, NM(514), SITE(41701)), NM(729), SITE(41702)); }); }))); }); !truthy(t67959) ? t67959 : Value(!truthy(get(C7_36166, NM(159), SITE(41703)))); }))) {
{
Value green5_36202 = ({ const Value t67960[] = {Value(({ Value t67962 = element(get(K2_36182, NM(186), SITE(41704)), 1.0); (num(t67962) - ({ Value t67961 = element(get(K2_36182, NM(186), SITE(41705)), 0.0); Jmax(num(t67961), num(element(get(K2_36182, NM(186), SITE(41706)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_267, undefined, t67960, uint32_t(3)); });
if (less(green5_36202, Value(0.0), 1)) {
(void)({ const Value t67966 = ({ const Value t67963[] = {get(K2_36182, NM(186), SITE(41707)), Value(({ double t67965 = (num(green5_36202) * (truthy(get(C7_36166, NM(514), SITE(41708))) ? 0.55 : 1.0)); (t67965 * ({ Value t67964 = j_36147->v; f4126(sc_36123, dryness_36131, l_36138, num(t67964), p_36139, side8_36126, up__36154, on14_36159); })); }))}; call(G.tinged_1606, undefined, t67963, uint32_t(2)); }); set(K2_36182, NM(186), t67966, SITE(41709)); t67966; });
}
}
}
if (((less(chir2_36143, Value(0.0), 1) && !truthy(get(C7_36166, NM(514), SITE(41710)))) && equal(get(e_36148, NM(729), SITE(41711)), null))) {
(void)({ const Value t67967[] = {sc_36123, K2_36182, chir2_36143}; call(G.needles_4225, undefined, t67967, uint32_t(3)); });
}
if (truthy(get(e_36148, NM(433), SITE(41712)))) {
(void)({ const Value t67968 = K2_36182; set(get(e_36148, NM(433), SITE(41713)), NM(1204), t67968, SITE(41714)); t67968; });
}
if (truthy(get(o_36127, NM(1801), SITE(41715)))) {
(void)({ const double t67971 = (truthy(({ const Value t67969 = o_36127; ({ const Value t67970[] = {X_36140, z_36150, get(e_36148, NM(473), SITE(41716))}; invoke(t67969, NM(1801), SITE(41717), t67970, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K2_36182, NM(1741), Value(t67971), SITE(41718)); t67971; });
}
}
} }
}
} }
if (truthy(get(o_36127, NM(1796), SITE(41719)))) {
{
Value now5_36203 = Value(array()); Value lit8_36204 = Value(array());
{ double i_36210 = 0.0;
for (; less(Value(i_36210), N8_36132, 0); (i_36210 = (i_36210 + 1.0))) {
{
(void)({ const Value t67973 = now5_36203; ({ const Value t67974[] = {({ const Value t67975 = element(col_36125, i_36210); ({ const Value t67976[] = {Value(function(w4132, "", 1, {}, 2))}; invoke(t67975, NM(16), SITE(41720), t67976, uint32_t(1)); }); })}; invoke(t67973, NM(2), SITE(41721), t67974, uint32_t(1)); }); });
(void)({ const Value t67977 = lit8_36204; ({ const Value t67978[] = {({ const Value t67979 = element(col_36125, i_36210); ({ const Value t67980[] = {Value(function(w4133, "", 1, {}, 2))}; invoke(t67979, NM(16), SITE(41722), t67980, uint32_t(1)); }); })}; invoke(t67977, NM(2), SITE(41723), t67978, uint32_t(1)); }); });
}
} }

Value trees4_36207 = (truthy(humid_36128) ? f4135(({ const Value t67981 = col_36125; ({ const Value t67982[] = {Value(function(w4138, "", 1, {}, 2))}; invoke(t67981, NM(16), SITE(41724), t67982, uint32_t(1)); }); }), N8_36132) : null); Value bare6_36208 = (truthy(humid_36128) ? f4135(({ const Value t67983 = col_36125; ({ const Value t67984[] = {Value(function(w4140, "", 1, {}, 2))}; invoke(t67983, NM(16), SITE(41725), t67984, uint32_t(1)); }); }), N8_36132) : null); Value twice_36209 = (truthy(humid_36128) ? f4135(f4135(now5_36203, N8_36132), N8_36132) : null);
{ double i_36229 = (truthy(element(get(o_36127, NM(424), SITE(41726)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t67986 = i_36229; less(Value(t67986), (truthy(element(get(o_36127, NM(424), SITE(41727)), 1.0)) ? Value((num(N8_36132) - 1.0)) : N8_36132), 0); }); (i_36229 = (i_36229 + 1.0))) {
{ double j_36230 = 4.0;
for (; ({ double t67988 = j_36230; (t67988 < (num(lengthOf(element(col_36125, i_36229), SITE(41728))) - 4.0)); }); (j_36230 = (j_36230 + 1.0))) {
{
Value q2_36231 = element(now5_36203, i_36229); double v_36232 = ({ double t67989 = i_36229; f4134(now5_36203, Value(t67989), Value(j_36230), N8_36132); }); Value K2_36233 = get(({ Value t67990 = element(col_36125, i_36229); element(t67990, j_36230); }), NM(1204), SITE(41729));
if (less(get(K2_36233, NM(675), SITE(41730)), Value(0.3), 1)) {
(void)({ const Value t67995 = ({ const Value t67991[] = {get(K2_36233, NM(259), SITE(41731)), Value((1.0 + ({ double t67993 = (({ double t67992 = i_36229; f4134(lit8_36204, Value(t67992), Value(j_36230), N8_36132); }) - 1.0); (t67993 * (truthy(M7_36130) ? 1.0 : 0.65)); }))), ({ const Value t67994[] = {get(K2_36233, NM(675), SITE(41732)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t67994, uint32_t(3)); })}; call(G.mix3_265, undefined, t67991, uint32_t(3)); }); set(K2_36233, NM(259), t67995, SITE(41733)); t67995; });
}
(void)({ const Value t67999 = (truthy(humid_36128) ? ({ Value t67996 = element(twice_36209, i_36229); element(t67996, j_36230); }) : Value(Jmax(v_36232, ({ double t67998 = (0.8 * num(element(q2_36231, j_36230))); (t67998 * num(({ const Value t67997[] = {get(K2_36233, NM(675), SITE(41734)), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t67997, uint32_t(3)); }))); })))); set(K2_36233, NM(61), t67999, SITE(41735)); t67999; });
if (truthy(humid_36128)) {
{
(void)({ const double t68002 = Jmin(1.0, ({ double t68001 = ({ double t68000 = i_36229; f4134(trees4_36207, Value(t68000), Value(j_36230), N8_36132); }); (t68001 * (1.0 - (0.8 * num(get(K2_36233, NM(61), SITE(41736)))))); })); set(K2_36233, NM(334), Value(t68002), SITE(41737)); t68002; });
(void)({ const Value t68005 = ({ const Value t68003[] = {get(K2_36233, NM(1413), SITE(41738)), Value(({ double t68004 = i_36229; f4134(bare6_36208, Value(t68004), Value(j_36230), N8_36132); })), Value(0.85)}; call(G.mix3_265, undefined, t68003, uint32_t(3)); }); set(K2_36233, NM(1413), t68005, SITE(41739)); t68005; });
}
}
}
} }
} }
}
}
{ double i_36234 = 1.0;
for (; ({ double t68007 = i_36234; (t68007 < (num(N8_36132) - 2.0)); }); (i_36234 = (i_36234 + 1.0))) {
if ((({ Value t68008 = get(element(LG_36124, (i_36234 + 1.0)), NM(103), SITE(41740)); (num(t68008) - num(get(element(LG_36124, i_36234), NM(103), SITE(41741)))); }) < 0.1)) {
{ double j_36235 = 0.0;
for (; ({ double t68010 = j_36235; less(Value(t68010), lengthOf(element(col_36125, i_36234), SITE(41742)), 0); }); (j_36235 = (j_36235 + 1.0))) {
{
Value a2_36236 = ({ Value t68011 = element(col_36125, i_36234); element(t68011, j_36235); }); Value b_36237 = ({ Value t68012 = element(col_36125, (i_36234 + 1.0)); element(t68012, j_36235); });
if ((std::fabs(({ Value t68013 = get(a2_36236, NM(140), SITE(41743)); (num(t68013) - num(get(b_36237, NM(140), SITE(41744)))); })) < 1.6)) {
(void)({ Value t68018 = get(a2_36236, NM(1204), SITE(41751)); ({ const double t68017 = ({ Value t68016 = get(b_36237, NM(1204), SITE(41749)); ({ const double t68015 = (0.5 * num(({ Value t68014 = get(get(a2_36236, NM(1204), SITE(41745)), NM(259), SITE(41746)); add(t68014, get(get(b_36237, NM(1204), SITE(41747)), NM(259), SITE(41748))); }))); set(t68016, NM(259), Value(t68015), SITE(41750)); t68015; }); }); set(t68018, NM(259), Value(t68017), SITE(41752)); t68017; }); });
}
}
} }
}
} }
return undefined;
}
// function 130145
Value w4163(const Call& c) { Globals& G = *now_; (void)c;     Value e_36312 = c[0]; 
return ({ const Value t68213[] = {get(get(e_36312, NM(1204), SITE(41970)), NM(334), SITE(41971)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t68213, uint32_t(3)); });
}
// function 130215
Value w4190(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36368 = c.fn->held_()[0];  Value e_36375 = c[0]; 
return ({ const Value t68284[] = {sc_36368, get(e_36375, NM(1204), SITE(42069))}; call(G.A__4232, undefined, t68284, uint32_t(2)); });
}
// function 130392
Value w4221(const Call& c) { (void)c;   const Value sc_36572 = c.fn->held_()[0]; const double X_36577 = num(c.fn->held_()[1]); const double z_36578 = num(c.fn->held_()[2]); const Value side8_36575 = c.fn->held_()[3];  Value v_36606 = c[0]; Value i_36607 = c[1]; 
return Value((({ double t68622 = (0.72 * num(v_36606)); (t68622 + (0.28 * num(element(({ const Value t68620 = sc_36572; ({ const Value t68621[] = {Value(X_36577), Value(z_36578), side8_36575}; invoke(t68620, NM(1542), SITE(42335), t68621, uint32_t(3)); }); }), i_36607)))); }) * 0.94));
}
// function 130560
Value w4244(const Call& c) { (void)c;   const Value z_36832 = c.fn->held_()[0];  Value q2_36833 = c[0]; 
return listed({get(q2_36833, NM(103), SITE(42579)), Value(({ Value t69010 = get(q2_36833, NM(522), SITE(42580)); (num(t69010) - num(element(z_36832, 0.0))); })), Value((-1.0))});
}
// q2 130798
Value f4291(Value v_37214, Value A3_37201, Value along4_37204, Value u_37210, Value road7_37206, Value o_37211, Value dir_37212) { 
return listed({({ Value t69619 = ({ Value t69618 = ({ Value t69617 = element(A3_37201, 0.0); add(t69617, Value((num(element(along4_37204, 0.0)) * num(u_37210)))); }); add(t69618, Value((num(element(road7_37206, 0.0)) * num(o_37211)))); }); add(t69619, Value((num(element(dir_37212, 0.0)) * num(v_37214)))); }), ({ Value t69620 = element(A3_37201, 1.0); add(t69620, Value((num(element(along4_37204, 1.0)) * num(u_37210)))); }), ({ Value t69623 = ({ Value t69622 = ({ Value t69621 = element(A3_37201, 2.0); add(t69621, Value((num(element(along4_37204, 2.0)) * num(u_37210)))); }); add(t69622, Value((num(element(road7_37206, 1.0)) * num(o_37211)))); }); add(t69623, Value((num(element(dir_37212, 1.0)) * num(v_37214)))); })});
}
Value w4291(const Call& c) { (void)c; const Value A3_37201 = c.fn->held_()[0]; const Value along4_37204 = c.fn->held_()[1]; const Value u_37210 = c.fn->held_()[2]; const Value road7_37206 = c.fn->held_()[3]; const Value o_37211 = c.fn->held_()[4]; const Value dir_37212 = c.fn->held_()[5]; return Value(f4291(c[0], A3_37201, along4_37204, u_37210, road7_37206, o_37211, dir_37212)); }
// dk 132664
Value f4430(Value v_38394, double f3_38395) { 
return ({ const Value t71560 = v_38394; ({ const Value t71561[] = {Value(function(w4431, "", 1, {Value(f3_38395)}, 2))}; invoke(t71560, NM(16), SITE(44090), t71561, uint32_t(1)); }); });
}
// function 135054
Value w4490(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38786 = c[0]; Value X_38787 = c[1]; Value h4_38788 = c[2]; 
for (Walk t72090(listed({listed({L5_38549, Value(0.0)}), listed({R6_38550, Value(1.0)})})); t72090.next();) { const Value t72091 = listOf(t72090.now()); Value e_38789 = element(t72091, 0.0); Value j_38790 = element(t72091, 1.0);
if (less(({ const Value t72092[] = {j_38790}; call(h4_38788, undefined, t72092, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_38791 = ({ double t72094 = (0.5 + (1.5 * num(({ const Value t72093[] = {j_38790, Value(1.0)}; call(h4_38788, undefined, t72093, uint32_t(2)); })))); (t72094 * (less(e_38789, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_38792 = (5.0 + (9.0 * num(({ const Value t72095[] = {j_38790, Value(2.0)}; call(h4_38788, undefined, t72095, uint32_t(2)); }))));
for (Walk t72096(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t72096.next();) { const Value t72097 = listOf(t72096.now()); Value k_38793 = element(t72097, 0.0); Value q3_38794 = element(t72097, 1.0);
(void)({ const Value t72098 = out10_38548; ({ const Value t72099[] = {made(SHAPE(682), {listed({listed({X_38787, e_38789}), listed({add(X_38787, Value((l_38792 * num(k_38793)))), e_38789}), listed({add(X_38787, Value(((l_38792 * num(k_38793)) * 0.7))), add(e_38789, Value(((w_38791 * num(k_38793)) * 0.8)))}), listed({add(X_38787, Value(((l_38792 * num(k_38793)) * 0.35))), add(e_38789, Value((w_38791 * num(k_38793))))})}), ({ const Value t72100[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_38794))))}; call(G.dim10_4391, undefined, t72100, uint32_t(2)); })})}; invoke(t72098, NM(2), SITE(44258), t72099, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t72101[] = {Value(5.0)}; call(h4_38788, undefined, t72101, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t72104 = ((-5.0) + (6.0 * num(({ const Value t72102[] = {Value(6.0)}; call(h4_38788, undefined, t72102, uint32_t(1)); })))); double t72105 = (3.0 + (3.0 * num(({ const Value t72103[] = {Value(7.0)}; call(h4_38788, undefined, t72103, uint32_t(1)); })))); f4453(X_38787, Value(t72104), t72105, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_38548); });
}
return undefined;
}
// find 135093
Value f4494(Value w_38815, Value from4_38816, Value site_38817) { 

Value s2_38819 = from4_38816;
for (Walk t72138(({ const Value t72139 = get(site_38817, NM(623), SITE(44261)); truthy(t72139) ? t72139 : Value(array()); })); t72138.next();) { Value r4_38823 = t72138.now();
{
if (!truthy(({ Value t72141; t72141 = ({ const Value t72142 = get(get(w_38815, NM(104), SITE(44262)), NM(649), SITE(44263)); if (t72142.none()) goto L72140; element(t72142, r4_38823); }); L72140: t72141; }))) {
continue;
}
bool now5_38824 = (equal(get(({ const Value t72143 = w_38815; ({ const Value t72144[] = {from4_38816, Value(12.0)}; invoke(t72143, NM(81), SITE(44264), t72144, uint32_t(2)); }); }), NM(623), SITE(44265)), r4_38823) && equal(get(({ const Value t72145 = w_38815; ({ const Value t72146[] = {add(from4_38816, Value(1500.0)), Value(12.0)}; invoke(t72145, NM(81), SITE(44266), t72146, uint32_t(2)); }); }), NM(623), SITE(44267)), r4_38823)); Value q2_38825 = (now5_38824 ? from4_38816 : ({ Value t72148; t72148 = ({ const Value t72149 = w_38815; const Value t72150 = get(t72149, NM(660), SITE(44268)); if (t72150.none()) goto L72147; ({ const Value t72151[] = {r4_38823, from4_38816}; call(t72150, t72149, t72151, uint32_t(2)); }); }); L72147: t72148; }));
if (((equal(q2_38825, null) || equal(q2_38825, ({ 0.0; undefined; }))) || ((num(q2_38825) - num(from4_38816)) > 2500000.0))) {
continue;
}
(void)(s2_38819 = (now5_38824 ? from4_38816 : add(q2_38825, Value(2700.0))));
break;
}
}
{ double i_38826 = 0.0;
for (; ((i_38826 < 60.0) && !f4495(s2_38819, w_38815)); (i_38826 = (i_38826 + 1.0))) {
(void)(s2_38819 = add(s2_38819, Value(250.0)));
} }
return s2_38819;
}
// P15 135443
Value f4539(Value q2_39164, double x_39165, Value y_39166, Value at19_39148, Value p_39147) { 
return ({ const Value t72578[] = {q2_39164, Value(x_39165), add(get(p_39147, NM(552), SITE(44493)), y_39166)}; call(at19_39148, undefined, t72578, uint32_t(3)); });
}
// ground4 135544
Value f4546(Value sc_39237, Value L5_39238, Value i_39239, Value at19_39240, Value out10_39241) { Globals& G = *now_; 
Value T6_39242 = ({ const Value t72666[] = {sc_39237, L5_39238, at19_39240, out10_39241}; call(G.tools_4467, undefined, t72666, uint32_t(4)); }); const Value t72667 = T6_39242; needObject(t72667); Value a2_39243 = get(t72667, NM(60), SITE(44556)); Value flat12_39244 = get(t72667, NM(212), SITE(44557)); Value box11_39245 = get(t72667, NM(488), SITE(44558)); Value S03_39246 = get(out10_39241, NM(103), SITE(44559)); Value S110_39247 = ({ Value t72668 = get(out10_39241, NM(103), SITE(44560)); add(t72668, get(out10_39241, NM(85), SITE(44561))); }); bool fuel2_39248 = equal(get(i_39239, NM(83), SITE(44562)), TX(54)); bool seen4_39251 = less(get(sc_39237, NM(559), SITE(44563)), Value(0.3), 0);
Value C7_39254 = get(({ const Value t72669 = sc_39237; ({ const Value t72670[] = {get(i_39239, NM(103), SITE(44564)), Value(36.0), ({ const Value t72671 = sc_39237; ({ const Value t72672[] = {get(i_39239, NM(103), SITE(44565)), Value(36.0)}; invoke(t72671, NM(526), SITE(44566), t72672, uint32_t(2)); }); }), Value(1.0)}; invoke(t72669, NM(1792), SITE(44567), t72670, uint32_t(4)); }); }), NM(186), SITE(44568));
Value was_39255 = null;
{ double s2_39272 = Jmax(num(S03_39246), ({ Value t72674 = get(i_39239, NM(103), SITE(44569)); (num(t72674) - num(get(G.STOP_1423, NM(123), SITE(44570)))); })); double e_39273 = Jmin(num(S110_39247), num(({ Value t72675 = get(i_39239, NM(103), SITE(44571)); add(t72675, get(G.STOP_1423, NM(123), SITE(44572))); })));
for (; (s2_39272 <= e_39273); (void)(s2_39272 = ((s2_39272 < e_39273) ? Jmin((s2_39272 + 5.0), e_39273) : (e_39273 + 1.0)))) {
{
Value v_39274 = f4550(s2_39272, i_39239, sc_39237, out10_39241); bool on14_39275 = (({ Value t72676 = element(v_39274, 1.0); (num(t72676) - num(element(v_39274, 0.0))); }) > 0.5);
if (truthy(({ const Value t72678 = was_39255; !truthy(t72678) ? t72678 : ({ const bool t72677 = on14_39275; t72677 ? Value(t72677) : get(was_39255, NM(220), SITE(44573)); }); }))) {
{
const Value t72679 = listOf(get(was_39255, NM(296), SITE(44574))); Value x02_39276 = element(t72679, 0.0); Value y02_39277 = element(t72679, 1.0); const Value t72680 = listOf(v_39274); Value x12_39278 = element(t72680, 0.0); Value y12_39279 = element(t72680, 1.0); Value g_39280 = ({ const Value t72681 = sc_39237; ({ const Value t72682[] = {listed({Value((num(element(C7_39254, 0.0)) * 0.95)), Value((num(element(C7_39254, 1.0)) * 0.95)), Value((num(element(C7_39254, 2.0)) * 0.95))})}; invoke(t72681, NM(512), SITE(44575), t72682, uint32_t(1)); }); }); double h4_39281 = 0.13;
(void)({ const Value t72683 = L5_39238; ({ const Value t72684[] = {({ const Value t72685[] = {get(was_39255, NM(103), SITE(44576)), x02_39276, Value(h4_39281)}; call(a2_39243, undefined, t72685, uint32_t(3)); }), ({ const Value t72686[] = {get(was_39255, NM(103), SITE(44577)), y02_39277, Value(h4_39281)}; call(a2_39243, undefined, t72686, uint32_t(3)); }), ({ const Value t72687[] = {Value(s2_39272), y12_39279, Value(h4_39281)}; call(a2_39243, undefined, t72687, uint32_t(3)); }), ({ const Value t72688[] = {Value(s2_39272), x12_39278, Value(h4_39281)}; call(a2_39243, undefined, t72688, uint32_t(3)); }), g_39280, Value(0.0), listed({Value((({ Value t72689 = get(was_39255, NM(103), SITE(44578)); (num(t72689) - num(get(i_39239, NM(103), SITE(44579)))); }) + 500.0)), add(Value(30.0), x02_39276)}), listed({Value((({ Value t72690 = get(was_39255, NM(103), SITE(44580)); (num(t72690) - num(get(i_39239, NM(103), SITE(44581)))); }) + 500.0)), add(Value(30.0), y02_39277)}), listed({Value((({ double t72691 = s2_39272; (t72691 - num(get(i_39239, NM(103), SITE(44582)))); }) + 500.0)), add(Value(30.0), y12_39279)}), listed({Value((({ double t72692 = s2_39272; (t72692 - num(get(i_39239, NM(103), SITE(44583)))); }) + 500.0)), add(Value(30.0), x12_39278)})}; invoke(t72683, NM(767), SITE(44584), t72684, uint32_t(10)); }); });
for (Walk t72693(listed({listed({x02_39276, x12_39278, Value(1.0)}), listed({y02_39277, y12_39279, Value((-1.0))})})); t72693.next();) { const Value t72694 = listOf(t72693.now()); Value p_39282 = element(t72694, 0.0); Value q2_39283 = element(t72694, 1.0); Value e2_39284 = element(t72694, 2.0);
{
(void)({ const Value t72695 = L5_39238; ({ const Value t72696[] = {({ const Value t72697[] = {get(was_39255, NM(103), SITE(44585)), p_39282, Value(0.0)}; call(a2_39243, undefined, t72697, uint32_t(3)); }), ({ const Value t72698[] = {Value(s2_39272), q2_39283, Value(0.0)}; call(a2_39243, undefined, t72698, uint32_t(3)); }), ({ const Value t72699[] = {Value(s2_39272), q2_39283, Value((h4_39281 + 0.01))}; call(a2_39243, undefined, t72699, uint32_t(3)); }), ({ const Value t72700[] = {get(was_39255, NM(103), SITE(44586)), p_39282, Value((h4_39281 + 0.01))}; call(a2_39243, undefined, t72700, uint32_t(3)); }), listed({Value((num(element(G.KERB5_4453, 0.0)) * 0.8)), Value((num(element(G.KERB5_4453, 1.0)) * 0.8)), Value((num(element(G.KERB5_4453, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72695, NM(767), SITE(44587), t72696, uint32_t(6)); }); });
(void)({ const Value t72701 = L5_39238; ({ const Value t72702[] = {({ const Value t72703[] = {get(was_39255, NM(103), SITE(44588)), p_39282, Value((h4_39281 + 0.012))}; call(a2_39243, undefined, t72703, uint32_t(3)); }), ({ const Value t72704[] = {get(was_39255, NM(103), SITE(44589)), add(p_39282, Value((num(e2_39284) * 0.16))), Value((h4_39281 + 0.012))}; call(a2_39243, undefined, t72704, uint32_t(3)); }), ({ const Value t72705[] = {Value(s2_39272), add(q2_39283, Value((num(e2_39284) * 0.16))), Value((h4_39281 + 0.012))}; call(a2_39243, undefined, t72705, uint32_t(3)); }), ({ const Value t72706[] = {Value(s2_39272), q2_39283, Value((h4_39281 + 0.012))}; call(a2_39243, undefined, t72706, uint32_t(3)); }), G.KERB5_4453, Value(3.0)}; invoke(t72701, NM(767), SITE(44590), t72702, uint32_t(6)); }); });
}
}
}
}
(void)(was_39255 = made(SHAPE(694), {Value(s2_39272), v_39274, Value(on14_39275)}));
}
} }
(void)({ double t72709 = (({ Value t72707 = get(i_39239, NM(103), SITE(44591)); (num(t72707) - num(get(G.STOP_1423, NM(123), SITE(44592)))); }) - 28.0); Value t72710 = add(({ Value t72708 = get(i_39239, NM(103), SITE(44593)); add(t72708, get(G.STOP_1423, NM(123), SITE(44594))); }), Value(28.0)); f4549(t72709, t72710, Value(function(w4551, "", 1, {i_39239, Value(fuel2_39248), sc_39237, out10_39241}, 2)), 0.08, undefined, seen4_39251, S03_39246, S110_39247, flat12_39244); });
if (seen4_39251) {
for (Walk t72711(listed({Value((-1.0)), Value(1.0)})); t72711.next();) { Value e_39288 = t72711.now();
{ double q2_39289 = 104.0;
for (; ({ double t72713 = q2_39289; less(Value(t72713), add(get(G.STOP_1423, NM(123), SITE(44595)), Value(20.0)), 0); }); (void)(q2_39289 = (q2_39289 + 6.0))) {
{
Value s2_39290 = ({ Value t72714 = get(i_39239, NM(103), SITE(44596)); add(t72714, Value((num(e_39288) * q2_39289))); });
if (((f4548(s2_39290, S03_39246, S110_39247) && ({ double t72717 = (({ Value t72716 = ({ const Value t72715[] = {Value(q2_39289)}; call(G.slip_1428, undefined, t72715, uint32_t(1)); }); (num(t72716) * num(get(G.YARD_1743, NM(811), SITE(44597)))); }) - 1.75); less(Value(t72717), add(f4547(s2_39290, sc_39237, out10_39241), Value(1.0)), 0); })) && ({ double t72721 = ({ Value t72720 = ({ const Value t72718[] = {i_39239, s2_39290}; call(G.tar4_4463, undefined, t72718, uint32_t(2)); }); Jmin(num(t72720), num(({ const Value t72719[] = {i_39239, add(s2_39290, Value(3.0))}; call(G.tar4_4463, undefined, t72719, uint32_t(2)); }))); }); less(Value(t72721), add(f4547(s2_39290, sc_39237, out10_39241), Value(0.25)), 1); }))) {
(void)({ const Value t72722[] = {s2_39290, add(s2_39290, Value(3.0)), Value((num(f4547(s2_39290, sc_39237, out10_39241)) - 0.1)), add(f4547(s2_39290, sc_39237, out10_39241), Value(0.22)), G.WHITE29_4452}; call(flat12_39244, undefined, t72722, uint32_t(5)); });
}
}
} }
}
}
if (seen4_39251) {
for (Walk t72723((fuel2_39248 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t72723.next();) { Value o_39291 = t72723.now();
{ double q2_39292 = (-58.0);
for (; (q2_39292 < 58.0); (void)(q2_39292 = (q2_39292 + 4.5))) {
{
Value s2_39293 = ({ Value t72725 = get(i_39239, NM(103), SITE(44598)); add(t72725, Value(q2_39292)); });
if (f4548(s2_39293, S03_39246, S110_39247)) {
(void)({ const Value t72726[] = {s2_39293, add(s2_39293, Value(2.4)), Value((num(({ const Value t72727[] = {Value(q2_39292), o_39291}; call(G.lat_1751, undefined, t72727, uint32_t(2)); })) - 0.06)), add(({ const Value t72728[] = {Value(q2_39292), o_39291}; call(G.lat_1751, undefined, t72728, uint32_t(2)); }), Value(0.06)), G.WHITE29_4452, Value(0.03), Value(3.0), Value((num(({ const Value t72729[] = {Value((q2_39292 + 2.4)), o_39291}; call(G.lat_1751, undefined, t72729, uint32_t(2)); })) - 0.06)), add(({ const Value t72730[] = {Value((q2_39292 + 2.4)), o_39291}; call(G.lat_1751, undefined, t72730, uint32_t(2)); }), Value(0.06))}; call(flat12_39244, undefined, t72726, uint32_t(9)); });
}
}
} }
}
}
if (seen4_39251) {
for (Walk t72731((fuel2_39248 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t72731.next();) { Value o_39294 = t72731.now();
for (Walk t72732(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t72732.next();) { Value q2_39295 = t72732.now();
{
Value s2_39296 = add(get(i_39239, NM(103), SITE(44599)), q2_39295); Value z_39297 = ({ const Value t72733[] = {q2_39295, o_39294}; call(G.lat_1751, undefined, t72733, uint32_t(2)); });
if (!f4548(s2_39296, S03_39246, S110_39247)) {
continue;
}
(void)({ const Value t72734[] = {Value((num(s2_39296) - 1.9)), add(s2_39296, Value(0.4)), Value((num(z_39297) - 0.1)), add(z_39297, Value(0.1)), G.WHITE29_4452}; call(flat12_39244, undefined, t72734, uint32_t(5)); });
(void)({ const Value t72735 = L5_39238; ({ const Value t72736[] = {({ const Value t72737[] = {add(s2_39296, Value(0.4)), Value((num(z_39297) - 0.48)), Value(0.03)}; call(a2_39243, undefined, t72737, uint32_t(3)); }), ({ const Value t72738[] = {add(s2_39296, Value(0.4)), add(z_39297, Value(0.48)), Value(0.03)}; call(a2_39243, undefined, t72738, uint32_t(3)); }), ({ const Value t72739[] = {add(s2_39296, Value(2.0)), ({ const Value t72740[] = {add(q2_39295, Value(2.0)), o_39294}; call(G.lat_1751, undefined, t72740, uint32_t(2)); }), Value(0.03)}; call(a2_39243, undefined, t72739, uint32_t(3)); }), ({ const Value t72741[] = {add(s2_39296, Value(2.0)), ({ const Value t72742[] = {add(q2_39295, Value(2.0)), o_39294}; call(G.lat_1751, undefined, t72742, uint32_t(2)); }), Value(0.03)}; call(a2_39243, undefined, t72741, uint32_t(3)); }), G.WHITE29_4452, Value(3.0)}; invoke(t72735, NM(767), SITE(44600), t72736, uint32_t(6)); }); });
}
}
}
}
if (fuel2_39248) {
{
if (seen4_39251) {
{
for (Walk t72743(G.BAYS_4459); t72743.next();) { const Value t72744 = listOf(t72743.now()); Value b0_39298 = element(t72744, 0.0); Value b1_39299 = element(t72744, 1.0);
{ Value q2_39300 = b0_39298;
for (; ({ Value t72747 = q2_39300; less(t72747, add(b1_39299, Value(0.1)), 2); }); (void)(q2_39300 = ({ Value t72745 = q2_39300; add(t72745, Value(G.BAY3_4456)); }))) {
if (f4548(({ Value t72748 = get(i_39239, NM(103), SITE(44601)); add(t72748, q2_39300); }), S03_39246, S110_39247)) {
{
Value s2_39301 = ({ Value t72749 = get(i_39239, NM(103), SITE(44602)); add(t72749, q2_39300); }); double e_39302 = ({ double t72752 = (num(({ const Value t72750[] = {i_39239, Value((num(s2_39301) - 0.1))}; call(G.tar4_4463, undefined, t72750, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t72752), (num(({ const Value t72751[] = {i_39239, add(s2_39301, Value(0.1))}; call(G.tar4_4463, undefined, t72751, uint32_t(2)); })) - 0.12)); });
if ((e_39302 > 20.0)) {
(void)({ const Value t72753[] = {Value((num(s2_39301) - 0.05)), add(s2_39301, Value(0.05)), Value(19.1), Value(e_39302), G.WHITE29_4452}; call(flat12_39244, undefined, t72753, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_39303 = (-70.0);
for (; (q2_39303 < 70.0); (void)(q2_39303 = (q2_39303 + 5.0))) {
if (f4548(({ Value t72755 = get(i_39239, NM(103), SITE(44603)); add(t72755, Value(q2_39303)); }), S03_39246, S110_39247)) {
{
Value t_39304 = listed({({ const Value t72756[] = {i_39239, ({ Value t72757 = get(i_39239, NM(103), SITE(44604)); add(t72757, Value(q2_39303)); })}; call(G.tar4_4463, undefined, t72756, uint32_t(2)); }), ({ const Value t72758[] = {i_39239, add(({ Value t72759 = get(i_39239, NM(103), SITE(44605)); add(t72759, Value(q2_39303)); }), Value(5.0))}; call(G.tar4_4463, undefined, t72758, uint32_t(2)); })});
if (less(({ const Value t72760 = global(NM(14), SITE(44606)); ({ Arr* t72761 = array(1); spread(t72761, t_39304); const Value t72761r = invoke(t72760, NM(134), SITE(44607), t72761->a, uint32_t(t72761->n)); keep(t72761); t72761r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t72762[] = {({ Value t72763 = get(i_39239, NM(103), SITE(44608)); add(t72763, Value(q2_39303)); }), add(({ Value t72764 = get(i_39239, NM(103), SITE(44609)); add(t72764, Value(q2_39303)); }), Value(5.0)), element(t_39304, 0.0), add(element(t_39304, 0.0), Value(1.9)), G.WALK3_4454, Value(0.14), Value(5.0), element(t_39304, 1.0), add(element(t_39304, 1.0), Value(1.9))}; call(flat12_39244, undefined, t72762, uint32_t(9)); });
(void)({ const Value t72765 = L5_39238; ({ const Value t72766[] = {({ const Value t72767[] = {({ Value t72768 = get(i_39239, NM(103), SITE(44610)); add(t72768, Value(q2_39303)); }), element(t_39304, 0.0), Value(0.0)}; call(a2_39243, undefined, t72767, uint32_t(3)); }), ({ const Value t72769[] = {add(({ Value t72770 = get(i_39239, NM(103), SITE(44611)); add(t72770, Value(q2_39303)); }), Value(5.0)), element(t_39304, 1.0), Value(0.0)}; call(a2_39243, undefined, t72769, uint32_t(3)); }), ({ const Value t72771[] = {add(({ Value t72772 = get(i_39239, NM(103), SITE(44612)); add(t72772, Value(q2_39303)); }), Value(5.0)), element(t_39304, 1.0), Value(0.14)}; call(a2_39243, undefined, t72771, uint32_t(3)); }), ({ const Value t72773[] = {({ Value t72774 = get(i_39239, NM(103), SITE(44613)); add(t72774, Value(q2_39303)); }), element(t_39304, 0.0), Value(0.14)}; call(a2_39243, undefined, t72773, uint32_t(3)); }), G.KERB5_4453, Value(3.0)}; invoke(t72765, NM(767), SITE(44614), t72766, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t72775(({ const Value t72777[] = {i_39239}; call(G.yardLamps_1755, undefined, t72777, uint32_t(1)); })); t72775.next();) { const Value t72776 = t72775.now(); needObject(t72776); Value q2_39305 = get(t72776, NM(779), SITE(44615)); Value z_39306 = get(t72776, NM(522), SITE(44616));
{
Value s2_39307 = add(get(i_39239, NM(103), SITE(44617)), q2_39305); double o_39308 = (30.0 - num(z_39306));
if (!f4548(s2_39307, S03_39246, S110_39247)) {
continue;
}
Value p_39309 = ({ const Value t72778 = sc_39237; ({ const Value t72779[] = {s2_39307, out10_39241}; invoke(t72778, NM(178), SITE(44618), t72779, uint32_t(2)); }); });
(void)({ const Value t72780 = sc_39237; ({ const Value t72781[] = {L5_39238, p_39309, at19_39240, Value(o_39308), Value(0.16), Value(7.7), Value(0.16), G.POLE3_4455, Value((-0.1))}; invoke(t72780, NM(766), SITE(44619), t72781, uint32_t(9)); }); });
(void)({ const Value t72782 = sc_39237; ({ const Value t72783[] = {L5_39238, p_39309, at19_39240, Value((o_39308 - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_4455, Value(7.5)}; invoke(t72782, NM(766), SITE(44620), t72783, uint32_t(9)); }); });
(void)({ const Value t72784 = sc_39237; ({ const Value t72785[] = {L5_39238, p_39309, at19_39240, Value((o_39308 - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t72784, NM(766), SITE(44621), t72785, uint32_t(9)); }); });
(void)({ const Value t72786 = get(out10_39241, NM(197), SITE(44622)); ({ const Value t72787[] = {made(SHAPE(695), {({ const Value t72788[] = {s2_39307, Value((o_39308 - 1.7)), Value(7.36)}; call(a2_39243, undefined, t72788, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), Value(0.8), add(Value(40.0), ({ const Value t72789[] = {q2_39305}; call(G.abs9_4457, undefined, t72789, uint32_t(1)); })), ({ const Value t72790[] = {s2_39307, Value((o_39308 - 3.0)), Value(0.05)}; call(a2_39243, undefined, t72790, uint32_t(3)); })})}; invoke(t72786, NM(2), SITE(44623), t72787, uint32_t(1)); }); });
}
}
return undefined;
}
// function 138099
Value w4666(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39765 = c.fn->held_()[0]; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_40002 = c[0]; 
return Value(((((((!equal(q2_40002, s2_39765) && ({ Value t74296 = get(q2_40002, NM(126), SITE(45953)); less(t74296, get(s2_39765, NM(126), SITE(45954)), 1); })) && ({ Value t74298 = ({ const Value t74297[] = {get(q2_40002, NM(321), SITE(45955)), get(q2_40002, NM(322), SITE(45956)), get(s2_39765, NM(321), SITE(45957)), get(s2_39765, NM(322), SITE(45958))}; call(G.cross4_4518, undefined, t74297, uint32_t(4)); }); less(t74298, Value((less(get(s2_39765, NM(140), SITE(45960)), Value(30.0), 1) ? (0.25 * num(get(s2_39765, NM(4), SITE(45959)))) : 0.1)), 1); })) && ({ Value t74299 = get(q2_40002, NM(369), SITE(45961)); less(t74299, add(get(s2_39765, NM(368), SITE(45962)), Value(2.0)), 1); })) && ({ Value t74300 = get(q2_40002, NM(129), SITE(45963)); less(t74300, add(B14_39777->v, Value(0.2)), 0); })) && less(get(q2_40002, NM(140), SITE(45964)), Value(2.0), 1)) && !(less(get(s2_39765, NM(140), SITE(45965)), Value(20.0), 1) && ({ Value t74302 = get(q2_40002, NM(368), SITE(45966)); less(t74302, ({ Value t74301 = get(s2_39765, NM(368), SITE(45967)); add(t74301, Value((0.8 * num(get(s2_39765, NM(140), SITE(45968)))))); }), 1); }))));
}
// lights2 140191
Value f4871(Value A3_41262, Value st6_41263) { Globals& G = *now_; 
Value q2_41264 = get(st6_41263, NM(457), SITE(47531)); Value w_41265 = get(A3_41262, NM(4), SITE(47532)); Value m3_41266 = get(w_41265, NM(457), SITE(47533));
if ((!truthy(q2_41264) || !truthy(m3_41266))) {
return undefined;
}
double X_41267 = (num(({ Value t76521 = get(m3_41266, NM(103), SITE(47534)); add(t76521, Value(G.TREE2_4620)); })) - 0.16); Value amber_41270 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_41271 = ({ const Value t76522 = get(q2_41264, NM(500), SITE(47535)); truthy(t76522) ? t76522 : Value(0.0); }); bool foul_41272 = less(get(q2_41264, NM(1911), SITE(47536)), Value(0.0), 1);
Value mine7_41273 = ({ const Value t76523[] = {get(q2_41264, NM(1912), SITE(47537)), get(q2_41264, NM(1913), SITE(47538)), get(q2_41264, NM(1911), SITE(47539))}; call(G.beams2_4561, undefined, t76523, uint32_t(3)); }); Value theirs2_41274 = ({ const Value t76525 = get(q2_41264, NM(1914), SITE(47540)); !truthy(t76525) ? t76525 : ({ const Value t76524[] = {get(get(q2_41264, NM(1914), SITE(47541)), NM(1912), SITE(47542)), get(q2_41264, NM(1913), SITE(47543))}; call(G.beams2_4561, undefined, t76524, uint32_t(2)); }); }); Value E2_41275 = (truthy(get(q2_41264, NM(1914), SITE(47544))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_41276 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t76526(listed({listed({Value(0.145), mine7_41273}), listed({Value((-0.145)), theirs2_41274})})); t76526.next();) { const Value t76527 = listOf(t76526.now()); Value e_41283 = element(t76527, 0.0); Value l_41284 = element(t76527, 1.0);
if (truthy(l_41284)) {
{
if (truthy(get(l_41284, NM(1894), SITE(47545)))) {
(void)f4873(e_41283, 0.0, pale2_41276, A3_41262, X_41267);
}
if (truthy(get(l_41284, NM(1621), SITE(47546)))) {
(void)f4873(e_41283, 1.0, pale2_41276, A3_41262, X_41267);
}
}
}
}
{ double i_41285 = 1.0;
for (; (i_41285 < 4.0); (i_41285 = (i_41285 + 1.0))) {
if ((truthy(get(q2_41264, NM(1895), SITE(47547))) ? equal(n3_41271, Value(3.0)) : equal(n3_41271, Value(i_41285)))) {
for (Walk t76529(E2_41275); t76529.next();) { Value e_41286 = t76529.now();
(void)f4873(e_41286, (i_41285 + 1.0), amber_41270, A3_41262, X_41267);
}
}
} }
if (less(n3_41271, Value(4.0), 3)) {
{
if (truthy(theirs2_41274)) {
(void)f4873(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41262, X_41267);
}
if (!foul_41272) {
(void)f4873(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41262, X_41267);
}
}
}
if (truthy(get(mine7_41273, NM(159), SITE(47548)))) {
(void)f4873(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_41262, X_41267);
}
return undefined;
}
Value w4871(const Call& c) { (void)c;  return Value(f4871(c[0], c[1])); }
// function 140275
Value w4885(const Call& c) { Globals& G = *now_; (void)c;   const double o0_41343 = num(c.fn->held_()[0]); const Value i_41350 = c.fn->held_()[1]; const Value A3_41337 = c.fn->held_()[2]; const Value m3_41339 = c.fn->held_()[3]; const Value e_41342 = c.fn->held_()[4];  const Value t76695 = listOf(c[0]); Value u_41353 = element(t76695, 0.0); Value v_41354 = element(t76695, 1.0); 
return ({ Value t76699 = ({ Value t76697 = ({ Value t76696 = get(G.TOWER3_4411, NM(481), SITE(47681)); add(t76696, get(G.TOWER3_4411, NM(220), SITE(47682))); }); add(t76697, Value((num(u_41353) * num(get(G.TOWER3_4411, NM(61), SITE(47683)))))); }); double t76700 = ((o0_41343 + 0.09) + (0.02 * num(i_41350))); f4882(t76699, t76700, ({ Value t76698 = get(G.TOWER3_4411, NM(8), SITE(47684)); add(t76698, Value((num(v_41354) * num(get(G.TOWER3_4411, NM(61), SITE(47685)))))); }), A3_41337, m3_41339, e_41342); });
}
// W9 141007
Value f4984(double a2_42029, Value h4_42030, double M7_42008, double wide4_42005, Value seed2_42007, double H7_42006) { 
return listed({Value(((((a2_42029 / M7_42008) * wide4_42005) * 4.0) + double(i32(num(seed2_42007)) & i32(63.0)))), Value(((num(h4_42030) * H7_42006) * 1.4))});
}
// any2 140946
bool f4987(Value k_42034, Value S03_41994, Value S110_41995, Value w_41992) { 
return less(({ Value t77703 = ({ Value t77702 = f4985(S03_41994, k_42034, w_41992); add(t77702, f4985(Value((num(add(S03_41994, S110_41995)) / 2.0)), k_42034, w_41992)); }); add(t77703, f4985(S110_41995, k_42034, w_41992)); }), Value(0.4), 1);
}
// function 144157
Value w5016(const Call& c) { (void)c;   const Value f3_42188 = c.fn->held_()[0];  Value q2_42192 = c[0]; 
return ({ const Value t77805[] = {get(q2_42192, NM(124), SITE(48364))}; call(f3_42188, undefined, t77805, uint32_t(1)); });
}
// function 144159
Value w5018(const Call& c) { (void)c;     Value q2_42194 = c[0]; 
return Value(less(q2_42194, Value(0.0), 2));
}
// f3 144447
Value f5077(double i2_42519, double H7_42491, Value top3_42494, double k_42489, Value d_42492, double W9_42490) { 
double y_42520 = Jround(((H7_42491 - 2.0) - (num(element(top3_42494, i2_42519)) * k_42489)));
return ({ Value t78281 = element(top3_42494, i2_42519); add(t78281, Value((({ double t78280 = (f5078(y_42520, H7_42491, d_42492, W9_42490, i2_42519) - 1.0); (t78280 + f5078((y_42520 - 1.0), H7_42491, d_42492, W9_42490, i2_42519)); }) / k_42489))); });
}
// wheel6 145284
Value w5246(const Call& c) { Globals& G = *now_; (void)c;   const Value at__43480 = c.fn->held_()[0]; const Value V32_43481 = c.fn->held_()[1]; const Value N36_43482 = c.fn->held_()[2]; const Value put7_42604 = c.fn->held_()[3]; const Value names6_43476 = c.fn->held_()[4]; const Value c2_42569 = c.fn->held_()[5]; const double S44_42556 = num(c.fn->held_()[6]); const double TT_42558 = num(c.fn->held_()[7]); const Value V5_42603 = c.fn->held_()[8]; const Value len3_42562 = c.fn->held_()[9];  Value a2_43524 = restArgs(c, 0); 
return ({ Arr* t79900 = array(2); spread(t79900, a2_43524); t79900->push(f5239(Value(object()), Value(0.0), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562)); const Value t79900r = call(G.wheelMesh_7333, undefined, t79900->a, uint32_t(t79900->n)); keep(t79900); t79900r; });
}
// function 146603
Value w5296(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43712 = c.fn->held_()[0];  Value d_43723 = c[0]; 
return listed({add(get(d_43723, NM(103), SITE(49695)), Value(40.0)), Value((num(get(d_43723, NM(101), SITE(49696))) - 40.0)), Value(3.2), get(({ const Value t80173[] = {w_43712, d_43723, Value((-1.0))}; call(G.linesOf_4503, undefined, t80173, uint32_t(3)); }), NM(1744), SITE(49697))});
}
// function 147956
Value w5313(const Call& c) { (void)c;   const Value k_43881 = c.fn->held_()[0];  Value v_43911 = c[0]; Value i_43912 = c[1]; 
return Value(({ double t80463 = (({ double t80462 = ({ double t80461 = (num(v_43911) * 0.87); (t80461 * (0.36 + (0.64 * num(get(k_43881, NM(193), SITE(49858)))))); }); (t80462 / num(element(get(k_43881, NM(168), SITE(49859)), i_43912))); }) + 1.0); (t80463 - (0.87 * (0.36 + (0.64 * num(get(k_43881, NM(193), SITE(49860))))))); }));
}
// function 154838
Value w5374(const Call& c) { (void)c;   const double v_44513 = num(c.fn->held_()[0]);  Value n3_44514 = c[0]; 
return Value((num(n3_44514) * v_44513));
}
// part2 157066
Value f5445(Value a2_44921, Value b_44922, double ds_44923, double dy_44924, double ox_44925, double oy_44926, double hs_44927, Value hw_44928, Value S44_44929) { if (missing(S44_44929)) S44_44929 = Value(f5441(a2_44921, b_44922, ds_44923, dy_44924, ox_44925, oy_44926, hs_44927, hw_44928)); 
double wa_44930 = (truthy(get(a2_44921, NM(1077), SITE(51380))) ? 0.0 : (truthy(get(b_44922, NM(1077), SITE(51379))) ? 1.0 : (truthy(({ const Value t82623 = get(a2_44921, NM(2039), SITE(51377)); !truthy(t82623) ? t82623 : Value(!truthy(get(b_44922, NM(2039), SITE(51378)))); })) ? 0.0 : (truthy(({ const Value t82622 = get(b_44922, NM(2039), SITE(51375)); !truthy(t82622) ? t82622 : Value(!truthy(get(a2_44921, NM(2039), SITE(51376)))); })) ? 1.0 : ({ Value t82621 = get(b_44922, NM(2011), SITE(51372)); (num(t82621) / num(({ Value t82620 = get(a2_44921, NM(2011), SITE(51373)); add(t82620, get(b_44922, NM(2011), SITE(51374))); }))); }))))); double e_44931 = 0.004;
if (truthy(({ const Value t82626 = ({ const Value t82624 = get(a2_44921, NM(1077), SITE(51381)); !truthy(t82624) ? t82624 : get(b_44922, NM(1614), SITE(51382)); }); truthy(t82626) ? t82626 : ({ const Value t82625 = get(b_44922, NM(1077), SITE(51383)); !truthy(t82625) ? t82625 : get(a2_44921, NM(1614), SITE(51384)); }); }))) {
(void)({ Value t82627 = (truthy(get(a2_44921, NM(1077), SITE(51385))) ? a2_44921 : b_44922); f5446(t82627, (truthy(get(a2_44921, NM(1077), SITE(51386))) ? b_44922 : a2_44921), ox_44925, oy_44926, S44_44929); });
}
if (truthy(S44_44929)) {
{
double d_44932 = ((ds_44923 >= 0.0) ? 1.0 : (-1.0));
(void)({ const Value t82628 = a2_44921; const Value t82630 = get(t82628, NM(103), SITE(51387)); const double t82631 = (num(t82630) - ((d_44932 * (ox_44925 + e_44931)) * wa_44930)); set(t82628, NM(103), Value(t82631), SITE(51388)); t82631; });
(void)({ const Value t82632 = b_44922; const Value t82634 = get(t82632, NM(103), SITE(51389)); const Value t82635 = add(t82634, Value(((d_44932 * (ox_44925 + e_44931)) * (1.0 - wa_44930)))); set(t82632, NM(103), t82635, SITE(51390)); t82635; });
}
} else {
{
double d_44933 = ((dy_44924 >= 0.0) ? 1.0 : (-1.0)); Value free4_44934 = (truthy(get(a2_44921, NM(1077), SITE(51392))) ? b_44922 : (truthy(get(b_44922, NM(1077), SITE(51391))) ? a2_44921 : null)); double D11_44935 = (equal(free4_44934, a2_44921) ? (-d_44933) : d_44933); Value stuck_44936 = ({ const Value t82638 = free4_44934; !truthy(t82638) ? t82638 : Value((((D11_44935 > 0.0) ? ({ Value t82636 = get(free4_44934, NM(2046), SITE(51393)); (num(t82636) - num(get(free4_44934, NM(8), SITE(51394)))); }) : ({ Value t82637 = get(free4_44934, NM(8), SITE(51395)); (num(t82637) - num(get(free4_44934, NM(2047), SITE(51396)))); })) < (oy_44926 + e_44931))); });
if (truthy(stuck_44936)) {
{
Value m3_44937 = (truthy(get(a2_44921, NM(1077), SITE(51397))) ? a2_44921 : b_44922); double x_44938 = (((D11_44935 > 0.0) ? (-1.0) : 1.0) * (oy_44926 + e_44931));
(void)({ const Value t82639 = m3_44937; const Value t82641 = get(t82639, NM(8), SITE(51398)); const Value t82642 = add(t82641, Value(x_44938)); set(t82639, NM(8), t82642, SITE(51399)); t82642; });
(void)({ const Value t82644 = add(({ const Value t82643 = get(m3_44937, NM(2048), SITE(51400)); truthy(t82643) ? t82643 : Value(0.0); }), Value(x_44938)); set(m3_44937, NM(2048), t82644, SITE(51401)); t82644; });
}
} else {
{
(void)({ const Value t82645 = a2_44921; const Value t82647 = get(t82645, NM(8), SITE(51402)); const double t82648 = (num(t82647) - ((d_44933 * (oy_44926 + e_44931)) * wa_44930)); set(t82645, NM(8), Value(t82648), SITE(51403)); t82648; });
(void)({ const Value t82649 = b_44922; const Value t82651 = get(t82649, NM(8), SITE(51404)); const Value t82652 = add(t82651, Value(((d_44933 * (oy_44926 + e_44931)) * (1.0 - wa_44930)))); set(t82649, NM(8), t82652, SITE(51405)); t82652; });
}
}
}
}
return undefined;
}
// sec7 165204
Value f5485(Value q2_45265, bool rolls_45253) { Globals& G = *now_; 
return (!truthy(q2_45265) ? TX(2) : (f5483(q2_45265, rolls_45253) ? call(G.LEN_5477, undefined, nullptr, uint32_t(0)) : (rolls_45253 ? TX(295) : (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(2922) : TX(249)))));
}
// function 172138
Value w5590(const Call& c) { (void)c;   Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_45863 = c.fn->held_()[1]; const Value c2_45860 = c.fn->held_()[2]; const Value k_45861 = c.fn->held_()[3]; const Value s2_45859 = c.fn->held_()[4]; const Value off3_45865 = c.fn->held_()[5];  Value f3_45871 = c[0]; 
return ({ const Value t84505[] = {get(element(get(q2_45863, NM(123), SITE(53091)), f3_45871), NM(91), SITE(53092)), listed({TX(1567), get(c2_45860, NM(80), SITE(53093)), k_45861, f3_45871}), made(SHAPE(855), {get(element(get(q2_45863, NM(123), SITE(53094)), f3_45871), NM(718), SITE(53095)), get(element(get(q2_45863, NM(123), SITE(53096)), f3_45871), NM(717), SITE(53097)), (less(lengthOf(f5598(s2_45859), SITE(53098)), Value(1.0), 1) ? TX(3133) : off3_45865)})}; call(ch2_45679->v, undefined, t84505, uint32_t(3)); });
}
// put7 171719
Value f5600(Value s2_45905, Value k_45906, Value x_45907) { 
(void)({ Value t84591 = ({ const Value t84589 = s2_45905; Value t84588 = get(t84589, NM(364), SITE(53215)); if (!truthy(t84588)) { t84588 = Value(object()); set(t84589, NM(364), t84588, SITE(53216)); } t84588; }); ({ const Value t84590 = ({ Arr* t84586 = array(2); spread(t84586, ({ const Value t84587 = element(get(s2_45905, NM(364), SITE(53214)), k_45906); truthy(t84587) ? t84587 : Value(array()); })); t84586->push(x_45907); Value{t84586}; }); put(t84591, k_45906, t84590); t84590; }); });
return undefined;
}
// function 173381
Value w5727(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46280 = c.fn->held_()[0]; const Value stamp3_46223 = c.fn->held_()[1]; const Value RIVALS2_46222 = c.fn->held_()[2]; const Value c2_46281 = c.fn->held_()[3]; const Value v_46283 = c.fn->held_()[4]; const Value CARS7_46221 = c.fn->held_()[5];  Value id_46285 = c[0]; 
return ({ const Value t85396 = ({ const Value t85394 = ({ const Value t85391 = ({ const Value t85389 = ({ const Value t85382 = element(G.MEET_5734, id_46285); !truthy(t85382) ? t85382 : Value(({ Value t85381 = get(element(get(s2_46280, NM(2181), SITE(53979)), id_46285), NM(143), SITE(53980)); less(t85381, ({ const Value t85380[] = {s2_46280}; call(stamp3_46223, undefined, t85380, uint32_t(1)); }), 2); })); }); !truthy(t85389) ? t85389 : Value(!truthy(({ const Value t85388 = ({ const bool t85387 = equal(id_46285, TX(3235)); !t85387 ? Value(t85387) : ({ Value t85384; t85384 = ({ const Value t85386 = ({ const Value t85385 = get(s2_46280, NM(2212), SITE(53981)); if (t85385.none()) goto L85383; get(t85385, NM(116), SITE(53982)); }); if (t85386.none()) goto L85383; get(t85386, NM(2210), SITE(53983)); }); L85383: t85384; }); }); !truthy(t85388) ? t85388 : Value(!equal(get(get(get(s2_46280, NM(2212), SITE(53984)), NM(116), SITE(53985)), NM(2210), SITE(53986)), TX(3233))); }))); }); !truthy(t85391) ? t85391 : Value(({ bool t85390 = f5719(get(element(RIVALS2_46222, id_46285), NM(532), SITE(53987)), CARS7_46221); (t85390 == f5719(get(c2_46281, NM(532), SITE(53988)), CARS7_46221)); })); }); !truthy(t85394) ? t85394 : Value(({ bool t85393 = equal(get(element(RIVALS2_46222, id_46285), NM(532), SITE(53989)), Value(15.0)); (t85393 == equal(({ const Value t85392[] = {get(c2_46281, NM(532), SITE(53990))}; call(G.bodyOf_127, undefined, t85392, uint32_t(1)); }), Value(15.0))); })); }); !truthy(t85396) ? t85396 : Value((std::fabs(((num(({ Value t85395 = G.SPEED3_5736; element(t85395, get(element(RIVALS2_46222, id_46285), NM(532), SITE(53991))); })) / num(v_46283)) - 1.0)) < 0.09)); });
}
// function 174331
Value w5825(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46636 = c.fn->held_()[0]; const Value i_46637 = c.fn->held_()[1];  Value m3_46645 = c[0]; Value x_46646 = c[1]; 
return add(m3_46645, Value((truthy(({ const bool t86588 = less(get(({ Value t86586 = G.FAULTS_5789; element(t86586, get(x_46646, NM(116), SITE(55032))); }), NM(758), SITE(55033)), Value(0.05), 1); !t86588 ? Value(t86588) : ({ const Value t86587[] = {s2_46636, Value(0.6)}; call(G.hit_5763, undefined, t86587, uint32_t(2)); }); })) ? (({ Value t86585 = get(({ Value t86580 = G.FAULTS_5789; element(t86580, get(x_46646, NM(116), SITE(55028))); }), NM(758), SITE(55029)); (num(t86585) * num(({ const Value t86584 = ({ Value t86583 = ({ const Value t86581[] = {i_46637}; call(G.baseOf2_5840, undefined, t86581, uint32_t(1)); }); element(t86583, get(({ Value t86582 = G.FAULTS_5789; element(t86582, get(x_46646, NM(116), SITE(55030))); }), NM(1946), SITE(55031))); }); truthy(t86584) ? t86584 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// enter 175630
Value f5884(Value s2_46841, Value key7_46842, Value ref_46843, double cover3_46844) { Globals& G = *now_; 
(void)({ const Value t87210[] = {s2_46841}; call(G.free2_5944, undefined, t87210, uint32_t(1)); });
Value m3_46845 = f5879(s2_46841, key7_46842, ref_46843);
(void)({ const Value t87211[] = {Value(!truthy(get(m3_46845, NM(442), SITE(55594)))), get(m3_46845, NM(442), SITE(55595))}; call(G.need2_5943, undefined, t87211, uint32_t(2)); });
Value q2_46846 = get(m3_46845, NM(779), SITE(55596));
(void)({ const Value t87212[] = {({ const bool t87213 = !truthy(get(m3_46845, NM(2345), SITE(55597))); t87213 ? Value(t87213) : Value(cover3_46844); }), TX(3633)}; call(G.need2_5943, undefined, t87212, uint32_t(2)); });
if (truthy(({ const double t87217 = cover3_46844; !truthy(t87217) ? Value(t87217) : ({ Value t87215; t87215 = ({ const Value t87216 = get(m3_46845, NM(1146), SITE(55598)); if (t87216.none()) goto L87214; get(t87216, NM(2161), SITE(55599)); }); L87214: t87215; }); }))) {
(void)({ const Value t87218[] = {TX(3634)}; call(G.stop_5942, undefined, t87218, uint32_t(1)); });
}
if (truthy(({ const Value t87220 = ({ const double t87219 = cover3_46844; !truthy(t87219) ? Value(t87219) : get(m3_46845, NM(1146), SITE(55600)); }); !truthy(t87220) ? t87220 : Value(!truthy(get(get(m3_46845, NM(1146), SITE(55601)), NM(2182), SITE(55602)))); }))) {
{
(void)({ const Value t87221[] = {Value(({ Value t87223 = get(s2_46841, NM(2288), SITE(55603)); less(t87223, ({ const Value t87222[] = {s2_46841}; call(G.stamp2_5870, undefined, t87222, uint32_t(1)); }), 2); })), TX(3635)}; call(G.need2_5943, undefined, t87221, uint32_t(2)); });
(void)({ const Value t87224[] = {s2_46841, ({ Value t87226 = get(m3_46845, NM(2344), SITE(55604)); add(t87226, ({ const Value t87225[] = {s2_46841, get(m3_46845, NM(1146), SITE(55605))}; call(G.premiumOf_5968, undefined, t87225, uint32_t(2)); })); })}; call(G.cash_5946, undefined, t87224, uint32_t(2)); });
}
}
if (truthy(get(q2_46846, NM(1128), SITE(55606)))) {
(void)({ const Value t87227[] = {Value(less(get(s2_46841, NM(91), SITE(55607)), Value(50.0), 3)), TX(3636)}; call(G.need2_5943, undefined, t87227, uint32_t(2)); });
}
if (equal(get(q2_46846, NM(502), SITE(55608)), TX(3237))) {
{
(void)({ const Value t87228[] = {s2_46841}; call(G.evening_5945, undefined, t87228, uint32_t(1)); });
(void)({ const bool t87229 = true; set(s2_46841, NM(2284), Value(t87229), SITE(55609)); t87229; });
}
} else {
(void)({ const bool t87230 = true; set(s2_46841, NM(2285), Value(t87230), SITE(55610)); t87230; });
}
Value e_46847 = ({ const Value t87253 = made(SHAPE(948), {key7_46842, get(q2_46846, NM(83), SITE(55611)), get(q2_46846, NM(91), SITE(55612)), get(q2_46846, NM(2310), SITE(55613)), get(q2_46846, NM(2342), SITE(55614)), (truthy(get(m3_46845, NM(2009), SITE(55615))) ? TX(3637) : ref_46843), get(q2_46846, NM(1458), SITE(55616)), Value(!!truthy(get(q2_46846, NM(2305), SITE(55617)))), Value(!!truthy(get(q2_46846, NM(211), SITE(55618)))), Value(!!truthy(get(q2_46846, NM(1895), SITE(55619)))), Value(!!truthy(get(q2_46846, NM(1445), SITE(55620)))), get(q2_46846, NM(1177), SITE(55621)), Value(0.0), get(q2_46846, NM(2340), SITE(55622)), ({ const Value t87231 = get(q2_46846, NM(293), SITE(55623)); truthy(t87231) ? t87231 : Value(0.0); }), ({ const Value t87232 = get(q2_46846, NM(2248), SITE(55624)); truthy(t87232) ? t87232 : Value(array()); }), ({ const Value t87233 = get(q2_46846, NM(2341), SITE(55625)); truthy(t87233) ? t87233 : Value(0.0); }), ({ const Value t87234 = get(q2_46846, NM(145), SITE(55626)); truthy(t87234) ? t87234 : Value(0.0); }), ({ const Value t87235 = get(q2_46846, NM(1567), SITE(55627)); truthy(t87235) ? t87235 : Value(1.0); }), ({ const Value t87239 = ({ Value t87237; t87237 = ({ const Value t87238 = get(m3_46845, NM(1146), SITE(55628)); if (t87238.none()) goto L87236; get(t87238, NM(532), SITE(55629)); }); L87236: t87237; }); !t87239.none() ? t87239 : get(q2_46846, NM(1128), SITE(55630)); }), ({ const Value t87240 = get(q2_46846, NM(1580), SITE(55631)); truthy(t87240) ? t87240 : TX(2); }), ({ const Value t87241 = get(q2_46846, NM(1903), SITE(55632)); truthy(t87241) ? t87241 : TX(2); }), Value((((equal(get(q2_46846, NM(1458), SITE(55633)), Value(2.0)) && !truthy(({ Value t87243; t87243 = ({ const Value t87244 = get(s2_46841, NM(2212), SITE(55634)); if (t87244.none()) goto L87242; get(t87244, NM(49), SITE(55635)); }); L87242: t87243; }))) && !truthy(({ const Value t87245[] = {q2_46846}; call(G.atHome_5860, undefined, t87245, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t87246 = get(q2_46846, NM(611), SITE(55636)); truthy(t87246) ? t87246 : TX(2); }), f5869(s2_46841, q2_46846), (truthy(get(m3_46845, NM(1146), SITE(55641))) ? ({ const Value t87248 = ({ Value t87247 = get(get(s2_46841, NM(2104), SITE(55637)), NM(2086), SITE(55638)); element(t87247, get(get(m3_46845, NM(1146), SITE(55639)), NM(532), SITE(55640))); }); !t87248.none() ? t87248 : Value(99.0); }) : Value(99.0)), TX(3638), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_46842, TX(3603)) || equal(get(q2_46846, NM(83), SITE(55642)), TX(3555)))), ({ const Value t87252 = ({ Value t87250; t87250 = ({ const Value t87251 = get(m3_46845, NM(2009), SITE(55643)); if (t87251.none()) goto L87249; get(t87251, NM(87), SITE(55644)); }); L87249: t87250; }); truthy(t87252) ? t87252 : Value(0.0); }), Value(0.0)}); set(s2_46841, NM(2255), t87253, SITE(55645)); t87253; });
if (truthy(get(m3_46845, NM(2009), SITE(55646)))) {
{
(void)({ const Value t87254 = get(m3_46845, NM(1146), SITE(55647)); set(e_46847, NM(1128), t87254, SITE(55648)); t87254; });
(void)({ const Value t87255 = get(get(m3_46845, NM(2009), SITE(55649)), NM(1914), SITE(55650)); set(e_46847, NM(1172), t87255, SITE(55651)); t87255; });
(void)({ const Value t87256 = Value(array()); set(s2_46841, NM(2291), t87256, SITE(55652)); t87256; });
}
}
if (truthy(get(q2_46846, NM(1128), SITE(55653)))) {
{
(void)({ const Value t87259 = ({ Obj* t87257 = object(3); copyInto(t87257, ({ const Value t87258[] = {s2_46841, made(SHAPE(922), {Value(0.0), Value(0.0)})}; call(G.lent_5978, undefined, t87258, uint32_t(2)); })); t87257->put(NM(532), get(q2_46846, NM(1128), SITE(55654))); t87257->put(NM(1845), made(SHAPE(912), {TX(3358), Value(95.0)})); Value{t87257}; }); set(e_46847, NM(1128), t87259, SITE(55655)); t87259; });
(void)({ const Value t87260 = TX(3637); set(e_46847, NM(2252), t87260, SITE(55656)); t87260; });
(void)({ const bool t87261 = true; set(e_46847, NM(233), Value(t87261), SITE(55657)); t87261; });
}
}
Value car3_46848 = ({ const Value t87262[] = {s2_46841}; call(G.carOf2_5967, undefined, t87262, uint32_t(1)); });
if (truthy(({ const bool t87263 = !truthy(get(e_46847, NM(87), SITE(55658))); !t87263 ? Value(t87263) : get(q2_46846, NM(2249), SITE(55659)); }))) {
(void)f5774(s2_46841, Value((-num(get(q2_46846, NM(2249), SITE(55660))))), TX(3299));
}
if (truthy(({ const Value t87265 = ({ const double t87264 = cover3_46844; !truthy(t87264) ? Value(t87264) : Value(!truthy(get(car3_46848, NM(2182), SITE(55661)))); }); !truthy(t87265) ? t87265 : Value(!truthy(get(e_46847, NM(1128), SITE(55662)))); }))) {
{
Value p_46849 = ({ const Value t87266[] = {s2_46841, car3_46848}; call(G.premiumOf_5968, undefined, t87266, uint32_t(2)); });
(void)f5774(s2_46841, Value((-num(p_46849))), TX(3639));
(void)({ const Value t87267 = p_46849; set(e_46847, NM(1078), t87267, SITE(55663)); t87267; });
(void)({ const Value t87269 = ({ const Value t87268[] = {s2_46841, car3_46848}; call(G.riskOf_5969, undefined, t87268, uint32_t(2)); }); set(e_46847, NM(459), t87269, SITE(55664)); t87269; });
(void)({ const Value t87271 = ({ const Value t87270[] = {Value((f5778(car3_46848) * 0.84))}; call(G.round52_5757, undefined, t87270, uint32_t(1)); }); set(e_46847, NM(2350), t87271, SITE(55665)); t87271; });
}
}
if (!truthy(get(e_46847, NM(1128), SITE(55666)))) {
{
Value went_46850 = ({ const Value t87272[] = {s2_46841, q2_46846, car3_46848}; call(G.isThere_5975, undefined, t87272, uint32_t(3)); });
if (truthy(({ const Value t87273 = get(q2_46846, NM(2270), SITE(55667)); !truthy(t87273) ? t87273 : Value(!truthy(went_46850)); }))) {
(void)f5774(s2_46841, Value((-num(get(q2_46846, NM(2270), SITE(55668))))), TX(3305));
}
if (!truthy(went_46850)) {
(void)f5774(s2_46841, Value((-num(({ const Value t87274[] = {q2_46846, car3_46848}; call(G.tripFuel_5976, undefined, t87274, uint32_t(2)); })))), TX(54));
}
}
}
if (truthy(get(q2_46846, NM(2305), SITE(55669)))) {
{
(void)({ const Value t87279 = ({ const Value t87275[] = {({ Value t87278 = ({ const Value t87276[] = {car3_46848, get(q2_46846, NM(1458), SITE(55670)), get(e_46847, NM(611), SITE(55671))}; call(G.expected_5864, undefined, t87276, uint32_t(3)); }); add(t87278, Value((less(lengthOf(({ const Value t87277[] = {car3_46848, get(q2_46846, NM(1458), SITE(55672)), get(e_46847, NM(611), SITE(55673))}; call(G.lastRuns_5863, undefined, t87277, uint32_t(3)); }), SITE(55674)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5753, undefined, t87275, uint32_t(1)); }); set(e_46847, NM(2306), t87279, SITE(55675)); t87279; });
if (truthy(get(q2_46846, NM(319), SITE(55676)))) {
(void)({ const Value t87281 = ({ const Value t87280[] = {get(e_46847, NM(2306), SITE(55677)), get(q2_46846, NM(319), SITE(55678)), get(q2_46846, NM(320), SITE(55679))}; call(G.clamp43_5752, undefined, t87280, uint32_t(3)); }); set(e_46847, NM(2306), t87281, SITE(55680)); t87281; });
}
}
}
if (equal(get(q2_46846, NM(83), SITE(55681)), TX(985))) {
{
(void)({ const Value t87286 = ({ const Value t87282[] = {s2_46841, ({ Arr* t87283 = array(2); t87283->push(TX(3155)); spread(t87283, ({ const Value t87284 = f5787(s2_46841, get(q2_46846, NM(2310), SITE(55682))); ({ const Value t87285[] = {Value(0.0), Value(15.0)}; invoke(t87284, NM(74), SITE(55683), t87285, uint32_t(2)); }); })); Value{t87283}; })}; call(G.shuffle_5764, undefined, t87282, uint32_t(2)); }); set(e_46847, NM(2348), t87286, SITE(55684)); t87286; });
for (Walk t87287(({ const Value t87288 = global(NM(50), SITE(55685)); ({ const Value t87289[] = {G.CLASSES_5803}; invoke(t87288, NM(112), SITE(55686), t87289, uint32_t(1)); }); })); t87287.next();) { Value c2_46851 = t87287.now();
if (!equal(c2_46851, get(q2_46846, NM(2310), SITE(55687)))) {
(void)({ Value t87291 = add(TX(3640), c2_46851); ({ const Value t87290 = f5793(s2_46841, c2_46851); put(e_46847, t87291, t87290); t87290; }); });
}
}
for (Walk t87292(get(e_46847, NM(2348), SITE(55688))); t87292.next();) { Value id_46852 = t87292.now();
(void)({ const Value t87293[] = {s2_46841, get(q2_46846, NM(2310), SITE(55689)), id_46852, Value(16.0)}; call(G.score_5878, undefined, t87293, uint32_t(4)); });
}
}
}
if (equal(get(q2_46846, NM(83), SITE(55690)), TX(3581))) {
{
Value l_46853 = ({ const Value t87306 = ({ const Value t87294[] = {s2_46841, ({ const Value t87304 = ({ Arr* t87295 = array(1); spread(t87295, ({ const Value t87296[] = {({ Arr* t87297 = array(3); spread(t87297, ({ const Value t87298 = global(NM(50), SITE(55691)); ({ const Value t87299[] = {G.RIVALS_5820}; invoke(t87298, NM(112), SITE(55692), t87299, uint32_t(1)); }); })); spread(t87297, ({ const Value t87300 = get(get(s2_46841, NM(2175), SITE(55693)), NM(2351), SITE(55694)); ({ const Value t87301[] = {Value(function(w5885, "", 1, {}, 2))}; invoke(t87300, NM(16), SITE(55695), t87301, uint32_t(1)); }); })); spread(t87297, ({ const Value t87302 = get(get(s2_46841, NM(2175), SITE(55696)), NM(1895), SITE(55697)); ({ const Value t87303[] = {Value(function(w5886, "", 1, {}, 2))}; invoke(t87302, NM(16), SITE(55698), t87303, uint32_t(1)); }); })); Value{t87297}; })}; construct(global(NM(306), SITE(55699)), t87296, uint32_t(1)); })); Value{t87295}; }); ({ const Value t87305[] = {Value(function(w5887, "", 1, {s2_46841}, 2))}; invoke(t87304, NM(70), SITE(55700), t87305, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t87294, uint32_t(2)); }); ({ const Value t87307[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_46846, NM(1177), SITE(55701)))) - 1.0))}; invoke(t87306, NM(74), SITE(55702), t87307, uint32_t(2)); }); });
while (({ Value t87308 = lengthOf(l_46853, SITE(55703)); less(t87308, Value((Jpow(2.0, num(get(q2_46846, NM(1177), SITE(55704)))) - 1.0)), 0); })) {
{
Value n3_46857 = glue({({ const Value t87309[] = {s2_46841, G.FIRST5_5823}; call(G.pick4_5761, undefined, t87309, uint32_t(2)); }), TX(67), ({ const Value t87310[] = {s2_46841, G.LAST2_5824}; call(G.pick4_5761, undefined, t87310, uint32_t(2)); })});
if (truthy(({ const Value t87311 = l_46853; ({ const Value t87312[] = {n3_46857}; invoke(t87311, NM(443), SITE(55705), t87312, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t87313 = l_46853; ({ const Value t87314[] = {n3_46857}; invoke(t87313, NM(2), SITE(55706), t87314, uint32_t(1)); }); });
(void)({ Value t87325 = ({ const Value t87323 = e_46847; Value t87322 = get(t87323, NM(1524), SITE(55710)); if (!truthy(t87322)) { t87322 = Value(object()); set(t87323, NM(1524), t87322, SITE(55711)); } t87322; }); ({ const Value t87324 = made(SHAPE(949), {n3_46857, ({ const Value t87315[] = {s2_46841, ({ const Value t87316 = get(G.LOCALCARS_5825, NM(2351), SITE(55707)); ({ const Value t87317[] = {get(G.LOCALCARS_5825, NM(1895), SITE(55708))}; invoke(t87316, NM(358), SITE(55709), t87317, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t87315, uint32_t(2)); }), ({ const Value t87318[] = {({ const Value t87319[] = {s2_46841, Value(0.05), Value(0.1)}; call(G.between5_5762, undefined, t87319, uint32_t(3)); })}; call(G.r3_5754, undefined, t87318, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t87320[] = {({ const Value t87321[] = {s2_46841, Value(0.99), Value(1.03)}; call(G.between5_5762, undefined, t87321, uint32_t(3)); })}; call(G.r3_5754, undefined, t87320, uint32_t(1)); }), Value(0.01)}); put(t87325, n3_46857, t87324); t87324; }); });
}
}
(void)({ const Value t87328 = ({ const Value t87326[] = {s2_46841, ({ Arr* t87327 = array(2); t87327->push(TX(3155)); spread(t87327, l_46853); Value{t87327}; })}; call(G.shuffle_5764, undefined, t87326, uint32_t(2)); }); set(e_46847, NM(2348), t87328, SITE(55712)); t87328; });
}
}
if (equal(get(q2_46846, NM(221), SITE(55713)), TX(3553))) {
(void)({ const Value t87335 = ({ Arr* t87329 = array(2); t87329->push(TX(3155)); spread(t87329, ({ const Value t87333 = ({ const Value t87331 = ({ const Value t87330[] = {s2_46841, get(get(s2_46841, NM(2175), SITE(55714)), NM(2352), SITE(55715))}; call(G.shuffle_5764, undefined, t87330, uint32_t(2)); }); ({ const Value t87332[] = {Value(0.0), Value(3.0)}; invoke(t87331, NM(74), SITE(55716), t87332, uint32_t(2)); }); }); ({ const Value t87334[] = {Value(function(w5888, "", 1, {}, 2))}; invoke(t87333, NM(16), SITE(55717), t87334, uint32_t(1)); }); })); Value{t87329}; }); set(e_46847, NM(2348), t87335, SITE(55718)); t87335; });
} else {
if (equal(get(q2_46846, NM(83), SITE(55719)), TX(3357))) {
{
bool low__46859 = equal(get(q2_46846, NM(1903), SITE(55720)), TX(609)); Value c2_46860 = ({ const Value t87336[] = {s2_46841}; call(G.classFor_5932, undefined, t87336, uint32_t(1)); }); Value l_46861 = ({ const Value t87342 = ({ const Value t87337[] = {s2_46841, ({ const Value t87340 = ({ const Value t87338 = global(NM(50), SITE(55721)); ({ const Value t87339[] = {G.RIVALS_5820}; invoke(t87338, NM(112), SITE(55722), t87339, uint32_t(1)); }); }); ({ const Value t87341[] = {Value(function(w5889, "", 1, {s2_46841, Value(low__46859)}, 2))}; invoke(t87340, NM(70), SITE(55723), t87341, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t87337, uint32_t(2)); }); ({ const Value t87343[] = {Value(0.0), Value(4.0)}; invoke(t87342, NM(74), SITE(55724), t87343, uint32_t(2)); }); }); Value far8_46862 = (low__46859 ? ({ const Value t87345 = ({ Arr* t87344 = array(3); spread(t87344, element(get(s2_46841, NM(2175), SITE(55725)), c2_46860)); spread(t87344, get(get(s2_46841, NM(2175), SITE(55726)), NM(2352), SITE(55727))); spread(t87344, get(get(s2_46841, NM(2175), SITE(55728)), NM(1895), SITE(55729))); Value{t87344}; }); ({ const Value t87346[] = {Value(function(w5890, "", 3, {}, 2))}; invoke(t87345, NM(70), SITE(55730), t87346, uint32_t(1)); }); }) : element(get(s2_46841, NM(2175), SITE(55731)), c2_46860));
(void)({ const Value t87354 = ({ const Value t87347[] = {s2_46841, ({ const Value t87352 = ({ Arr* t87348 = array(3); t87348->push(TX(3155)); spread(t87348, l_46861); spread(t87348, ({ const Value t87350 = ({ const Value t87349[] = {s2_46841, far8_46862}; call(G.shuffle_5764, undefined, t87349, uint32_t(2)); }); ({ const Value t87351[] = {Value(function(w5891, "", 1, {}, 2))}; invoke(t87350, NM(16), SITE(55732), t87351, uint32_t(1)); }); })); Value{t87348}; }); ({ const Value t87353[] = {Value(0.0), Value(8.0)}; invoke(t87352, NM(74), SITE(55733), t87353, uint32_t(2)); }); })}; call(G.shuffle_5764, undefined, t87347, uint32_t(2)); }); set(e_46847, NM(2348), t87354, SITE(55734)); t87354; });
}
}
}
if (equal(get(q2_46846, NM(83), SITE(55735)), TX(3492))) {
{
Value l_46868 = ({ const Value t87360 = ({ const Value t87355[] = {s2_46841, ({ const Value t87358 = ({ const Value t87356 = global(NM(50), SITE(55736)); ({ const Value t87357[] = {G.RIVALS_5820}; invoke(t87356, NM(112), SITE(55737), t87357, uint32_t(1)); }); }); ({ const Value t87359[] = {Value(function(w5892, "", 1, {q2_46846, s2_46841}, 2))}; invoke(t87358, NM(70), SITE(55738), t87359, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t87355, uint32_t(2)); }); ({ const Value t87361[] = {Value(0.0), Value(4.0)}; invoke(t87360, NM(74), SITE(55739), t87361, uint32_t(2)); }); }); Value names6_46869 = ({ const Value t87363 = ({ const Value t87362[] = {s2_46841, get(get(s2_46841, NM(2175), SITE(55740)), NM(1895), SITE(55741))}; call(G.shuffle_5764, undefined, t87362, uint32_t(2)); }); ({ const Value t87364[] = {Value(function(w5893, "", 1, {}, 2))}; invoke(t87363, NM(16), SITE(55742), t87364, uint32_t(1)); }); });
(void)({ const Value t87366 = ({ Arr* t87365 = array(2); t87365->push(TX(3155)); spread(t87365, l_46868); Value{t87365}; }); set(e_46847, NM(2348), t87366, SITE(55743)); t87366; });
while (less(lengthOf(get(e_46847, NM(2348), SITE(55744)), SITE(55745)), Value(8.0), 0)) {
{
Value n3_46872 = element(names6_46869, lengthOf(get(e_46847, NM(2348), SITE(55746)), SITE(55747)));
(void)({ const Value t87367 = get(e_46847, NM(2348), SITE(55748)); ({ const Value t87368[] = {n3_46872}; invoke(t87367, NM(2), SITE(55749), t87368, uint32_t(1)); }); });
(void)({ Value t87378 = ({ const Value t87376 = e_46847; Value t87375 = get(t87376, NM(2353), SITE(55753)); if (!truthy(t87375)) { t87375 = Value(object()); set(t87376, NM(2353), t87375, SITE(55754)); } t87375; }); ({ const Value t87377 = (equal(get(q2_46846, NM(2342), SITE(55752)), TX(3575)) ? ({ const Value t87369[] = {s2_46841, car3_46848}; call(G.otherBuilder_5979, undefined, t87369, uint32_t(2)); }) : made(SHAPE(950), {({ const Value t87370[] = {s2_46841, ({ const Value t87371 = get(q2_46846, NM(1516), SITE(55750)); ({ const Value t87372[] = {Value(function(w5894, "", 1, {q2_46846}, 2))}; invoke(t87371, NM(70), SITE(55751), t87372, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t87370, uint32_t(2)); }), ({ const Value t87373[] = {({ const Value t87374[] = {s2_46841, Value(0.97), Value(1.03)}; call(G.between5_5762, undefined, t87374, uint32_t(3)); })}; call(G.r3_5754, undefined, t87373, uint32_t(1)); })})); put(t87378, n3_46872, t87377); t87377; }); });
}
}
(void)({ const Value t87380 = ({ const Value t87379[] = {s2_46841, get(e_46847, NM(2348), SITE(55755))}; call(G.shuffle_5764, undefined, t87379, uint32_t(2)); }); set(e_46847, NM(2348), t87380, SITE(55756)); t87380; });
}
}
if (equal(get(q2_46846, NM(83), SITE(55757)), TX(3555))) {
{
(void)({ const Value t87382 = ({ Obj* t87381 = object(1); copyInto(t87381, get(q2_46846, NM(127), SITE(55758))); Value{t87381}; }); set(e_46847, NM(127), t87382, SITE(55759)); t87382; });
(void)({ const Value t87383 = get(get(q2_46846, NM(127), SITE(55760)), NM(1914), SITE(55761)); set(e_46847, NM(2347), t87383, SITE(55762)); t87383; });
(void)({ const Value t87384 = get(get(q2_46846, NM(127), SITE(55763)), NM(1148), SITE(55764)); set(e_46847, NM(1143), t87384, SITE(55765)); t87384; });
(void)({ const Value t87387 = ({ const Value t87385 = get(s2_46841, NM(2166), SITE(55766)); ({ const Value t87386[] = {Value(function(w5895, "", 1, {q2_46846}, 2))}; invoke(t87385, NM(70), SITE(55767), t87386, uint32_t(1)); }); }); set(s2_46841, NM(2166), t87387, SITE(55768)); t87387; });
(void)({ const Value t87388 = listed({TX(3155), get(e_46847, NM(2347), SITE(55769))}); set(e_46847, NM(2348), t87388, SITE(55770)); t87388; });
}
}
if (equal(get(q2_46846, NM(83), SITE(55771)), TX(771))) {
{
(void)({ const Value t87391 = listed({TX(3155), add(TX(3641), ({ const Value t87389[] = {({ const Value t87390[] = {get(q2_46846, NM(1128), SITE(55772))}; call(G.foeOf_5972, undefined, t87390, uint32_t(1)); })}; call(G.carName_5773, undefined, t87389, uint32_t(1)); }))}); set(e_46847, NM(2348), t87391, SITE(55773)); t87391; });
(void)({ const Value t87393 = ({ const Value t87392[] = {get(q2_46846, NM(1128), SITE(55774))}; call(G.foeOf_5972, undefined, t87392, uint32_t(1)); }); set(e_46847, NM(2035), t87393, SITE(55775)); t87393; });
}
}
if (equal(get(q2_46846, NM(83), SITE(55776)), TX(3552))) {
{
(void)({ const Value t87395 = ({ const Value t87394[] = {s2_46841, get(car3_46848, NM(532), SITE(55777)), get(q2_46846, NM(1458), SITE(55778))}; call(G.markOf_6005, undefined, t87394, uint32_t(3)); }); set(e_46847, NM(1002), t87395, SITE(55779)); t87395; });
}
}
if (truthy(({ const Value t87396 = listed({TX(985), TX(3492), TX(3581), TX(3357)}); ({ const Value t87397[] = {get(q2_46846, NM(83), SITE(55780))}; invoke(t87396, NM(443), SITE(55781), t87397, uint32_t(1)); }); }))) {
(void)({ const Value t87398[] = {s2_46841, Value((less(get(s2_46841, NM(91), SITE(55782)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5837, undefined, t87398, uint32_t(2)); });
}
if (truthy(get(q2_46846, NM(1177), SITE(55783)))) {
(void)f5896(s2_46841);
}
return undefined;
}
// today2 176546
Value f5970(Value s2_47162) { Globals& G = *now_; 
Value refs_47163 = ({ const Value t88760[] = {s2_47162}; call(G.refsOf_6008, undefined, t88760, uint32_t(1)); }); Value car3_47164 = ({ const Value t88767 = ({ const Value t88766 = ({ const Value t88765 = get(s2_47162, NM(2103), SITE(57239)); truthy(t88765) ? t88765 : element(({ const Value t88763 = ({ const Value t88761 = get(s2_47162, NM(1516), SITE(57240)); ({ const Value t88762[] = {Value(function(w5971, "", 1, {s2_47162}, 2))}; invoke(t88761, NM(70), SITE(57241), t88762, uint32_t(1)); }); }); ({ const Value t88764[] = {Value(function(w5972, "", 2, {}, 2))}; invoke(t88763, NM(78), SITE(57242), t88764, uint32_t(1)); }); }), 0.0); }); truthy(t88766) ? t88766 : element(get(s2_47162, NM(1516), SITE(57243)), 0.0); }); truthy(t88767) ? t88767 : null; }); Value days_47165 = Value(array()); Value asks_47166 = Value(array());
Value rows6_47167 = ({ const Value t88774 = ({ const Value t88772 = ({ const Value t88770 = ({ const Value t88768 = f5873(s2_47162); ({ const Value t88769[] = {Value(function(w5973, "", 1, {s2_47162}, 2))}; invoke(t88768, NM(16), SITE(57244), t88769, uint32_t(1)); }); }); ({ const Value t88771[] = {global(NM(332), SITE(57245))}; invoke(t88770, NM(70), SITE(57246), t88771, uint32_t(1)); }); }); ({ const Value t88773[] = {Value(function(w5974, "", 1, {refs_47163, s2_47162}, 2))}; invoke(t88772, NM(16), SITE(57247), t88773, uint32_t(1)); }); }); ({ const Value t88775[] = {Value(function(w5983, "", 2, {}, 2))}; invoke(t88774, NM(78), SITE(57248), t88775, uint32_t(1)); }); });
for (Walk t88776(listed({TX(3237), TX(3236)})); t88776.next();) { Value day17_47199 = t88776.now();
{
Value l2_47200 = ({ const Value t88777 = rows6_47167; ({ const Value t88778[] = {Value(function(w5984, "", 1, {day17_47199}, 2))}; invoke(t88777, NM(70), SITE(57249), t88778, uint32_t(1)); }); }); Value row9_47201 = Value(function(w5985, "row9", 1, {s2_47162}, 2)); Value can5_47202 = ({ const Value t88779 = l2_47200; ({ const Value t88780[] = {Value(function(w5986, "", 1, {}, 2))}; invoke(t88779, NM(70), SITE(57250), t88780, uint32_t(1)); }); });
(void)({ const Value t88781 = days_47165; ({ const Value t88782[] = {made(SHAPE(980), {day17_47199, (equal(day17_47199, TX(3237)) ? ({ const Value t88783 = get(s2_47162, NM(2284), SITE(57251)); truthy(t88783) ? t88783 : get(s2_47162, NM(2285), SITE(57252)); }) : get(s2_47162, NM(2285), SITE(57253))), (truthy(element(can5_47202, 0.0)) ? f5985(element(can5_47202, 0.0), s2_47162) : null), ({ const Value t88786 = (truthy(element(can5_47202, 0.0)) ? ({ const Value t88784 = l2_47200; ({ const Value t88785[] = {Value(function(w5987, "", 1, {can5_47202}, 2))}; invoke(t88784, NM(70), SITE(57254), t88785, uint32_t(1)); }); }) : l2_47200); ({ const Value t88787[] = {row9_47201}; invoke(t88786, NM(16), SITE(57255), t88787, uint32_t(1)); }); }), (!truthy(lengthOf(refs_47163, SITE(57259))) ? TX(3935) : (truthy(({ Value t88792; t88792 = ({ const Value t88793 = element(l2_47200, 0.0); if (t88793.none()) goto L88791; get(t88793, NM(442), SITE(57258)); }); L88791: t88792; })) ? ({ const Value t88789 = ({ const Value t88788[] = {get(element(l2_47200, 0.0), NM(442), SITE(57256))}; call(G.low6_5831, undefined, t88788, uint32_t(1)); }); ({ const Value t88790[] = {regex(TX(3936), ""), TX(2)}; invoke(t88789, NM(1662), SITE(57257), t88790, uint32_t(2)); }); }) : TX(3937)))})}; invoke(t88781, NM(2), SITE(57260), t88782, uint32_t(1)); }); });
}
}
if (truthy(get(s2_47162, NM(244), SITE(57261)))) {
(void)({ const Value t88794 = asks_47166; ({ const Value t88795[] = {made(SHAPE(981), {TX(1324), get(get(s2_47162, NM(244), SITE(57262)), NM(107), SITE(57263)), get(get(s2_47162, NM(244), SITE(57264)), NM(39), SITE(57265)), get(element(get(({ const Value t88796 = G.V4_6021; ({ const Value t88797[] = {s2_47162}; invoke(t88796, NM(2136), SITE(57266), t88797, uint32_t(1)); }); }), NM(2186), SITE(57267)), 0.0), NM(2183), SITE(57268))})}; invoke(t88794, NM(2), SITE(57269), t88795, uint32_t(1)); }); });
}
if (truthy(({ const Value t88798 = lengthOf(get(s2_47162, NM(2159), SITE(57270)), SITE(57271)); !truthy(t88798) ? t88798 : lengthOf(get(s2_47162, NM(1516), SITE(57272)), SITE(57273)); }))) {
(void)({ const Value t88799 = asks_47166; ({ const Value t88800[] = {({ Obj* t88801 = object(2); t88801->put(NM(83), TX(3938)); copyInto(t88801, ({ const Value t88804 = get(({ const Value t88802 = G.V4_6021; ({ const Value t88803[] = {s2_47162}; invoke(t88802, NM(2136), SITE(57274), t88803, uint32_t(1)); }); }), NM(2186), SITE(57275)); ({ const Value t88805[] = {Value(function(w5988, "", 1, {}, 2))}; invoke(t88804, NM(208), SITE(57276), t88805, uint32_t(1)); }); })); Value{t88801}; })}; invoke(t88799, NM(2), SITE(57277), t88800, uint32_t(1)); }); });
}
Value sat_47168 = element(days_47165, 1.0); bool none2_47169 = (!truthy(lengthOf(get(s2_47162, NM(1516), SITE(57278)), SITE(57279))) && !truthy(get(s2_47162, NM(2103), SITE(57280)))); Value l_47170 = f5855(s2_47162); Value lines7_47171 = ({ const Value t88808 = ({ Arr* t88806 = array(2); t88806->push((truthy(lengthOf(get(l_47170, NM(2339), SITE(57285)), SITE(57286))) ? glue({lengthOf(get(l_47170, NM(2339), SITE(57281)), SITE(57282)), TX(3223), (less(lengthOf(get(l_47170, NM(2339), SITE(57283)), SITE(57284)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3939)}) : TX(2))); spread(t88806, ({ const Value t88807[] = {s2_47162}; call(G.weekText_5956, undefined, t88807, uint32_t(1)); })); Value{t88806}; }); ({ const Value t88809[] = {global(NM(332), SITE(57287))}; invoke(t88808, NM(70), SITE(57288), t88809, uint32_t(1)); }); }); Value rest5_47172 = (less(lengthOf(lines7_47171, SITE(57290)), Value(2.0), 1) ? listed({element(lines7_47171, 0.0), glue({({ const Value t88810[] = {({ const Value t88811[] = {({ const Value t88813 = ({ const Value t88812[] = {s2_47162}; call(G.weekSum_5955, undefined, t88812, uint32_t(1)); }); ({ const Value t88814[] = {Value(function(w5989, "", 1, {}, 2))}; invoke(t88813, NM(16), SITE(57289), t88814, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t88811, uint32_t(1)); })}; call(G.plus_5835, undefined, t88810, uint32_t(1)); }), TX(3940)})}) : lines7_47171); Value next3_47173 = ({ const Value t88815[] = {(({ Value t88816 = get(s2_47162, NM(2136), SITE(57291)); less(t88816, Value(G.WEEKS_5750), 3); }) ? TX(3941) : TX(3942)), listed({TX(3167)}), ({ Obj* t88817 = object(2); t88817->put(NM(589), ({ const Value t88818 = rest5_47172; ({ const Value t88819[] = {TX(2066)}; invoke(t88818, NM(17), SITE(57292), t88819, uint32_t(1)); }); })); copyInto(t88817, ({ const Value t88820[] = {({ const Value t88821[] = {({ const Value t88823 = ({ const Value t88822[] = {s2_47162}; call(G.weekSum_5955, undefined, t88822, uint32_t(1)); }); ({ const Value t88824[] = {Value(function(w5990, "", 1, {}, 2))}; invoke(t88823, NM(16), SITE(57293), t88824, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t88821, uint32_t(1)); })}; call(G.net4_5957, undefined, t88820, uint32_t(1)); })); Value{t88817}; })}; call(G.ch_6013, undefined, t88815, uint32_t(3)); });
Value lost2_47174 = ({ const Value t88830 = get(sat_47168, NM(2086), SITE(57294)); !truthy(t88830) ? t88830 : ({ Value t88826; t88826 = ({ const Value t88829 = ({ const Value t88827 = rows6_47167; ({ const Value t88828[] = {Value(function(w5991, "", 1, {sat_47168}, 2))}; invoke(t88827, NM(208), SITE(57295), t88828, uint32_t(1)); }); }); if (t88829.none()) goto L88825; get(t88829, NM(2397), SITE(57296)); }); L88825: t88826; }); });
Value main_47175 = (less(get(s2_47162, NM(2121), SITE(57306)), Value(0.0), 0) ? ({ Obj* t88831 = object(2); copyInto(t88831, ({ const Value t88832[] = {TX(3943), listed({TX(3354)})}; call(G.go_6014, undefined, t88832, uint32_t(2)); })); t88831->put(NM(589), TX(3944)); Value{t88831}; }) : (none2_47169 ? ({ Obj* t88833 = object(2); copyInto(t88833, ({ const Value t88834[] = {TX(3945), listed({TX(3946)})}; call(G.go_6014, undefined, t88834, uint32_t(2)); })); t88833->put(NM(589), glue({lengthOf(get(s2_47162, NM(1318), SITE(57297)), SITE(57298)), TX(3947)})); Value{t88833}; }) : (truthy(({ const Value t88840 = ({ const bool t88839 = !truthy(get(sat_47168, NM(862), SITE(57304))); !t88839 ? Value(t88839) : get(sat_47168, NM(2086), SITE(57305)); }); !truthy(t88840) ? t88840 : Value(!truthy(lost2_47174)); })) ? ({ Obj* t88835 = object(2); copyInto(t88835, ({ const Value t88836[] = {get(get(sat_47168, NM(2086), SITE(57299)), NM(2184), SITE(57300)), get(get(sat_47168, NM(2086), SITE(57301)), NM(428), SITE(57302))}; call(G.go_6014, undefined, t88836, uint32_t(2)); })); t88835->put(NM(589), (truthy(({ const Value t88837 = rows6_47167; ({ const Value t88838[] = {Value(function(w5992, "", 1, {}, 2))}; invoke(t88837, NM(73), SITE(57303), t88838, uint32_t(1)); }); })) ? TX(3948) : TX(3236))); Value{t88835}; }) : next3_47173)));
Value best2_47176 = ({ const Value t88841[] = {s2_47162}; call(G.place6_5999, undefined, t88841, uint32_t(1)); }); Value work2_47177 = ({ const Value t88848 = ({ const Value t88846 = get(({ const Value t88844 = get(({ const Value t88842 = G.V4_6021; ({ const Value t88843[] = {s2_47162}; invoke(t88842, NM(2136), SITE(57307), t88843, uint32_t(1)); }); }), NM(2186), SITE(57308)); ({ const Value t88845[] = {Value(function(w5993, "", 1, {}, 2))}; invoke(t88844, NM(208), SITE(57309), t88845, uint32_t(1)); }); }), NM(2183), SITE(57310)); ({ const Value t88847[] = {Value(function(w5994, "", 1, {}, 2))}; invoke(t88846, NM(70), SITE(57311), t88847, uint32_t(1)); }); }); ({ const Value t88849[] = {Value(function(w5995, "", 1, {s2_47162}, 2))}; invoke(t88848, NM(16), SITE(57312), t88849, uint32_t(1)); }); });
Value id_47178 = ({ const Value t88850 = G.TALE_6025; ({ const Value t88851[] = {s2_47162}; invoke(t88850, NM(2216), SITE(57313), t88851, uint32_t(1)); }); }); Value tale3_47179 = ({ const Value t88855 = id_47178; !truthy(t88855) ? t88855 : ({ Obj* t88852 = object(3); copyInto(t88852, ({ const Value t88853 = G.TALE_6025; ({ const Value t88854[] = {s2_47162, id_47178}; invoke(t88853, NM(39), SITE(57314), t88854, uint32_t(2)); }); })); t88852->put(NM(2177), Value(equal(get(get(s2_47162, NM(2212), SITE(57315)), NM(2177), SITE(57316)), id_47178))); t88852->put(NM(2136), get(s2_47162, NM(2136), SITE(57317))); Value{t88852}; }); });
return made(SHAPE(982), {({ const Value t88856 = G.WAY6_6023; ({ const Value t88857[] = {s2_47162}; invoke(t88856, NM(778), SITE(57318), t88857, uint32_t(1)); }); }), tale3_47179, ({ const Value t88858 = G.TALE_6025; ({ const Value t88859[] = {s2_47162}; invoke(t88858, NM(2131), SITE(57319), t88859, uint32_t(1)); }); }), car3_47164, (!truthy(car3_47164) ? TX(2) : (equal(get(s2_47162, NM(2103), SITE(57330)), car3_47164) ? TX(3949) : (({ Value t88872 = get(car3_47164, NM(143), SITE(57329)); less(t88872, ({ const Value t88871[] = {s2_47162}; call(G.stamp2_5870, undefined, t88871, uint32_t(1)); }), 1); }) ? TX(3950) : (truthy(get(car3_47164, NM(2148), SITE(57328))) ? TX(3951) : (((less(get(car3_47164, NM(2001), SITE(57325)), Value(0.0), 2) || less(get(car3_47164, NM(2008), SITE(57326)), Value(0.0), 2)) || less(get(car3_47164, NM(2152), SITE(57327)), Value(0.0), 2)) ? TX(3952) : (truthy(lengthOf(({ const Value t88870[] = {car3_47164}; call(G.lastRuns_5863, undefined, t88870, uint32_t(1)); }), SITE(57324))) ? glue({TX(3953), ({ const Value t88860[] = {({ const Value t88861[] = {car3_47164}; call(G.expected_5864, undefined, t88861, uint32_t(1)); })}; call(G.sec5_5758, undefined, t88860, uint32_t(1)); }), TX(2940)}) : ({ const Value t88869 = element(({ const Value t88864 = ({ const Value t88862 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t88863[] = {Value(function(w5996, "", 1, {car3_47164}, 2))}; invoke(t88862, NM(70), SITE(57320), t88863, uint32_t(1)); }); }); ({ const Value t88865[] = {Value(function(w5997, "", 1, {car3_47164}, 2))}; invoke(t88864, NM(16), SITE(57321), t88865, uint32_t(1)); }); }), 0.0); truthy(t88869) ? t88869 : (truthy(({ Value t88867; t88867 = ({ const Value t88868 = get(car3_47164, NM(2104), SITE(57322)); if (t88868.none()) goto L88866; lengthOf(t88868, SITE(57323)); }); L88866: t88867; })) ? TX(3954) : TX(3955)); }))))))), ({ const Value t88873 = asks_47166; ({ const Value t88874[] = {Value(function(w5998, "", 1, {s2_47162}, 2))}; invoke(t88873, NM(16), SITE(57331), t88874, uint32_t(1)); }); }), days_47165, work2_47177, get(s2_47162, NM(2160), SITE(57332)), (({ Value t88879 = ({ Value t88876; t88876 = ({ const Value t88877 = get(s2_47162, NM(2053), SITE(57335)); if (t88877.none()) goto L88875; get(t88877, NM(4), SITE(57336)); }); L88875: t88876; }); less(t88879, Value((num(({ const Value t88878[] = {s2_47162}; call(G.stamp2_5870, undefined, t88878, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_47162, NM(2053), SITE(57333)), NM(174), SITE(57334)) : TX(2)), main_47175, (truthy(({ const Value t88883 = ({ const bool t88882 = equal(main_47175, next3_47173); !t88882 ? Value(t88882) : lost2_47174; }); !truthy(t88883) ? t88883 : Value(!truthy(get(sat_47168, NM(862), SITE(57343)))); })) ? ({ Obj* t88880 = object(2); copyInto(t88880, ({ const Value t88881[] = {get(get(sat_47168, NM(2086), SITE(57337)), NM(2184), SITE(57338)), get(get(sat_47168, NM(2086), SITE(57339)), NM(428), SITE(57340))}; call(G.go_6014, undefined, t88881, uint32_t(2)); })); t88880->put(NM(589), TX(3956)); Value{t88880}; }) : ((equal(main_47175, next3_47173) || (none2_47169 && !truthy(lengthOf(get(s2_47162, NM(1318), SITE(57341)), SITE(57342))))) ? null : next3_47173)), listed({listed({TX(3946), glue({lengthOf(get(s2_47162, NM(1318), SITE(57344)), SITE(57345)), TX(3957)}), TX(3958)}), listed({TX(3959), TX(3960), TX(3961)}), listed({TX(1113), (truthy(best2_47176) ? element(({ const Value t88884 = best2_47176; ({ const Value t88885[] = {TX(67)}; invoke(t88884, NM(20), SITE(57346), t88885, uint32_t(1)); }); }), 0.0) : TX(3962)), TX(3963)}), listed({TX(3354), (truthy(get(s2_47162, NM(2190), SITE(57349))) ? ({ const Value t88886[] = {Value((-num(get(get(s2_47162, NM(2190), SITE(57347)), NM(12), SITE(57348)))))}; call(G.money_5756, undefined, t88886, uint32_t(1)); }) : TX(3964)), TX(3965)}), listed({TX(3932), glue({TX(3966), ({ const Value t88892 = ({ Value t88888; t88888 = ({ const Value t88891 = ({ const Value t88889 = get(s2_47162, NM(2293), SITE(57350)); ({ const Value t88890[] = {Value((-1.0))}; invoke(t88889, NM(81), SITE(57351), t88890, uint32_t(1)); }); }); if (t88891.none()) goto L88887; get(t88891, NM(4), SITE(57352)); }); L88887: t88888; }); !t88892.none() ? t88892 : Value(1.0); })}), TX(3967)})})});
}
// function 176549
Value w5975(const Call& c) { (void)c;   const Value s2_47162 = c.fn->held_()[0]; const Value q2_47184 = c.fn->held_()[1];  Value r4_47188 = c[0]; 
return f5879(s2_47162, get(q2_47184, NM(221), SITE(57386)), r4_47188);
}
// function 176581
Value w6001(const Call& c) { Globals& G = *now_; (void)c;     Value k_47225 = c[0]; 
return ({ const Value t88991[] = {get(element(G.GEAR_5872, k_47225), NM(91), SITE(57443))}; call(G.low6_5831, undefined, t88991, uint32_t(1)); });
}
// function 177585
Value w6036(const Call& c) { (void)c;     Value q2_47408 = c[0]; 
return listed({get(q2_47408, NM(80), SITE(57748)), q2_47408});
}
// function 179211
Value w6193(const Call& c) { (void)c;   const Value d_47924 = c.fn->held_()[0];  Value q2_47933 = c[0]; 
return Value((num(q2_47933) * (0.2 + (0.8 * num(d_47924)))));
}
// function 179509
Value w6221(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_48003 = truthy(c.fn->held_()[0]); const bool fresh5_48009 = truthy(c.fn->held_()[1]);  Value p2_48016 = c[0]; 
return (clu_48003 ? ({ const Value t90793[] = {p2_48016, made(SHAPE(1008), {Value(fresh5_48009)})}; call(G.clutch_2451, undefined, t90793, uint32_t(2)); }) : ({ const Value t90794[] = {p2_48016}; call(G.gears_2488, undefined, t90794, uint32_t(1)); }));
}
// function 180675
Value w6292(const Call& c) { (void)c;   const Value s2_48248 = c.fn->held_()[0];  Value p3_48305 = c[0]; 
(void)({ Value t91790 = ({ const Value t91789 = get(s2_48248, NM(2412), SITE(59071)); !t91789.none() ? t91789 : Value(0.0); }); f6013(p3_48305, t91790, made(SHAPE(1039), {get(s2_48248, NM(2458), SITE(59072))})); });
return undefined;
}
// function 181863
Value w6381(const Call& c) { (void)c;   const Value t_48513 = c.fn->held_()[0]; const Value X_48507 = c.fn->held_()[1]; const Value u_48514 = c.fn->held_()[2];  Value p_48518 = c[0]; 
if (less(t_48513, Value(13.1), 1)) {
(void)({ const Value t92466 = p_48518; ({ const Value t92467[] = {add(X_48507, Value(1.65)), Value(0.0), Value(function(w6382, "", 1, {}, 2))}; invoke(t92466, NM(638), SITE(59404), t92467, uint32_t(3)); }); });
} else {
(void)({ const Value t92468 = p_48518; ({ const Value t92469[] = {X_48507, Value(0.02), Value(function(w6383, "", 1, {u_48514, t_48513}, 2))}; invoke(t92468, NM(638), SITE(59405), t92469, uint32_t(3)); }); });
}
return undefined;
}
// x 182056
double f6419(Value t_48644) { Globals& G = *now_; 
return ((-9.0) * ({ double t92704 = (1.0 - (num(({ const Value t92702[] = {Value(Jmin(1.0, (num(t_48644) / 4.0)))}; call(G.ease22_6239, undefined, t92702, uint32_t(1)); })) * 0.2)); (t92704 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92703[] = {Value((num(t_48644) / 4.0))}; call(G.clamp52_6238, undefined, t92703, uint32_t(1)); }))), 2.0)))); }));
}
// view 182477
Value w6543(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49033 = c.fn->held_()[0]; const double B14_49036 = num(c.fn->held_()[1]);  Value t_49052 = c[0]; 
return listed({({ Value t93373 = get(G23_49033, NM(186), SITE(60067)); add(t93373, Value((less(t_49052, Value(B14_49036), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t93375 = ({ const Value t93374[] = {G23_49033}; call(G.close2_6289, undefined, t93374, uint32_t(1)); }); (num(t93375) * (less(t_49052, Value(B14_49036), 0) ? 1.0 : 0.88)); }))});
}
// brakes 182641
Value f6566(Value c2_49166) { Globals& G = *now_; 
if (truthy(get(get(c2_49166, NM(678), SITE(60204)), NM(589), SITE(60205)))) {
return f6563(c2_49166);
}
const Value t93638 = c2_49166; needObject(t93638); Value G23_49167 = get(t93638, NM(678), SITE(60206)); Value n3_49168 = get(G23_49167, NM(150), SITE(60207)); Value w_49169 = get(G23_49167, NM(149), SITE(60208)); Value up6_49170 = ({ const Value t93639 = get(c2_49166, NM(145), SITE(60209)); !t93639.none() ? t93639 : Value((equal(get(c2_49166, NM(425), SITE(60210)), TX(3161)) ? 0.5 : 0.2)); }); Value hx7_49171 = get(w_49169, NM(7), SITE(60211)); Value hy2_49172 = add(up6_49170, get(w_49169, NM(61), SITE(60212))); double R6_49173 = (num(get(w_49169, NM(68), SITE(60213))) * 0.72); Value mx_49174 = add(add(hx7_49171, get(w_49169, NM(61), SITE(60214))), Value(0.24)); Value pose4_49175 = (equal(get(c2_49166, NM(425), SITE(60215)), TX(3161)) ? TX(117) : TX(4803)); double fl_49176 = ((num(hx7_49171) - num(get(w_49169, NM(61), SITE(60216)))) - 0.5);
return made(SHAPE(1005), {TX(4395), listed({Value((num(hx7_49171) - 0.1)), Value((0.9 + (num(up6_49170) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_49166, NM(425), SITE(60217)), TX(4395)})}), ({ Arr* t93640 = array(3); spread(t93640, ({ const Value t93641[] = {({ const Value t93642[] = {Value(0.02), Value(0.7)}; call(G.backs2_6078, undefined, t93642, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93641, uint32_t(2)); })); t93640->push(listed({Value(1.93), TX(268)})); spread(t93640, (equal(get(c2_49166, NM(425), SITE(60218)), TX(3161)) ? listed({listed({Value(3.36), TX(2827)}), listed({Value(4.03), TX(4714)})}) : ({ const Value t93643[] = {({ const Value t93644[] = {Value(3.36), Value(4.4)}; call(G.backs2_6078, undefined, t93644, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93643, uint32_t(2)); }))); Value{t93640}; }), Value(function(w6567, "at", 1, {hx7_49171, Value(fl_49176), hy2_49172, Value(R6_49173), c2_49166, mx_49174, pose4_49175, up6_49170, n3_49168, w_49169, G23_49167}, 0))});
}
Value w6566(const Call& c) { (void)c;  return Value(f6566(c[0])); }
// fx 185564
Value w6726(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49806 = c.fn->held_()[0]; const Value e_49800 = c.fn->held_()[1];  Value x_49809 = c[0]; Value V5_49810 = c[1]; 
{ double n3_49811 = 0.0;
for (; (n3_49811 < 8.0); (n3_49811 = (n3_49811 + 1.0))) {
{
Value f3_49812 = f379(t_49806, 0.9, n3_49811, Value(8.0), undefined);
(void)({ const Value t94791[] = {x_49809, Value(({ Value t94795 = ({ const Value t94792 = V5_49810; ({ const Value t94793[] = {get(e_49800, NM(7), SITE(60990))}; invoke(t94792, NM(481), SITE(60991), t94793, uint32_t(1)); }); }); (num(t94795) - ({ double t94794 = (num(f3_49812) * 0.9); (t94794 * num(get(V5_49810, NM(152), SITE(60992)))); })); })), Value(({ Value t94798 = get(V5_49810, NM(8), SITE(60993)); (num(t94798) - ({ Value t94797 = ({ Value t94796 = get(e_49800, NM(8), SITE(60994)); add(t94796, Value((num(f3_49812) * 0.35))); }); (num(t94797) * num(get(V5_49810, NM(152), SITE(60995)))); })); })), Value(({ double t94799 = (0.05 + (num(f3_49812) * 0.2)); (t94799 * num(get(V5_49810, NM(152), SITE(60996)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_49812))))}; call(G.puff2_6414, undefined, t94791, uint32_t(6)); });
}
} }
return undefined;
}
// fx 185603
Value w6740(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49847 = c.fn->held_()[0]; const Value shots_49843 = c.fn->held_()[1];  Value x_49872 = c[0]; Value V5_49873 = c[1]; 
return ({ const Value t94856[] = {x_49872, V5_49873, t_49847, shots_49843}; call(G.flash3_6419, undefined, t94856, uint32_t(4)); });
}
// function 190038
Value w6785(const Call& c) { (void)c;   const Value f3_50064 = c.fn->held_()[0]; const Value o_50063 = c.fn->held_()[1];  Value p4_50086 = c[0]; 
return f6777(p4_50086, f3_50064, o_50063);
}
// nail 190081
Value f6788(Value x_50104, Value y_50105, Value p_50089) { 
return ({ const Value t95366 = p_50089; ({ const Value t95367[] = {x_50104, y_50105, Value(0.0062), Value(0.005), TX(5015), Value(0.0)}; invoke(t95366, NM(472), SITE(61457), t95367, uint32_t(6)); }); });
}
// function 191386
Value w6793(const Call& c) { (void)c;     Value p2_50125 = c[0]; 
return ({ const Value t95416 = p2_50125; ({ const Value t95417[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t95418 = p2_50125; ({ const Value t95419[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5028)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5030)})}; invoke(t95418, NM(127), SITE(61474), t95419, uint32_t(7)); }); })}; invoke(t95416, NM(61), SITE(61475), t95417, uint32_t(5)); }); });
}
// function 192701
Value w6809(const Call& c) { (void)c;   const Value out10_50162 = c.fn->held_()[0];  Value i_50173 = c[0]; 
return Value(!truthy(({ const Value t95535 = out10_50162; ({ const Value t95536[] = {Value(function(w6810, "", 1, {i_50173}, 2))}; invoke(t95535, NM(73), SITE(61541), t95536, uint32_t(1)); }); })));
}
// function 194622
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     const Value t95701 = listOf(c[0]); Value k_50219 = element(t95701, 0.0); Value v_50220 = element(t95701, 1.0); 
return ({ const Value t95702 = G.host4_6791; ({ const Value t95703[] = {TX(3010), made(SHAPE(1211), {k_50219, v_50220})}; invoke(t95702, NM(2539), SITE(61741), t95703, uint32_t(2)); }); });
}
// openSheet 196702
Value f6869(Value k_50366, Value again4_50367) { Globals& G = *now_; 
if ((!truthy(again4_50367) || !equal(k_50366, G.sheet9_7036))) {
(void)(G.openK_7041 = (G.openG_7042 = TX(2)));
}
bool same_50368 = equal(G.sheet9_7036, k_50366); Value listY_50369 = (truthy(({ const Value t96349 = again4_50367; !truthy(t96349) ? t96349 : G.openK_7041; })) ? ({ Value t96345; t96345 = ({ const Value t96348 = ({ const Value t96346 = G.shEl_7038; ({ const Value t96347[] = {TX(5134)}; invoke(t96346, NM(2586), SITE(62475), t96347, uint32_t(1)); }); }); if (t96348.none()) goto L96344; get(t96348, NM(2587), SITE(62476)); }); L96344: t96345; }) : null);
(void)(G.sheet9_7036 = ((!truthy(again4_50367) && same_50368) ? TX(2) : k_50366));
(void)({ Value t96351 = G.shEl_7038; ({ const bool t96350 = !truthy(G.sheet9_7036); set(t96351, NM(1167), Value(t96350), SITE(62477)); t96350; }); });
if (truthy(get(G.S43_6810, NM(1146), SITE(62478)))) {
(void)call(G.litNow_7162, undefined, nullptr, uint32_t(0));
}
if (!truthy(G.sheet9_7036)) {
{
(void)(G.shutAt_7117 = ({ const Value t96352 = global(NM(218), SITE(62479)); invoke(t96352, NM(219), SITE(62480), nullptr, uint32_t(0)); }));
return ({ const Value t96353 = G.more7_7044; invoke(t96353, NM(478), SITE(62481), nullptr, uint32_t(0)); });
}
}
(void)(G.laid2_7037 = call(G.flatWay_7051, undefined, nullptr, uint32_t(0)));
if ((equal(k_50366, TX(3027)) && !truthy(({ const Value t96354 = again4_50367; !truthy(t96354) ? t96354 : Value(same_50368); })))) {
(void)call(G.hereFirst_7141, undefined, nullptr, uint32_t(0));
}
if ((equal(k_50366, TX(3027)) && !truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t96355 = G.tour_7129; ({ const Value t96356[] = {Value(1.0)}; invoke(t96355, NM(743), SITE(62482), t96356, uint32_t(1)); }); });
}
Value y_50370 = (truthy(({ const Value t96362 = again4_50367; !truthy(t96362) ? t96362 : Value(same_50368); })) ? ({ Value t96358; t96358 = ({ const Value t96361 = ({ const Value t96359 = G.shEl_7038; ({ const Value t96360[] = {TX(5135)}; invoke(t96359, NM(2586), SITE(62483), t96360, uint32_t(1)); }); }); if (t96361.none()) goto L96357; get(t96361, NM(2587), SITE(62484)); }); L96357: t96358; }) : Value(0.0));
(void)({ const Value t96363 = get(G.shEl_7038, NM(18), SITE(62485)); ({ const Value t96364[] = {TX(1721), Value(((equal(k_50366, TX(1721)) && equal(get(G.S43_6810, NM(1230), SITE(62486)), TX(3063))) && !truthy(get(G.S43_6810, NM(654), SITE(62487)))))}; invoke(t96363, NM(19), SITE(62488), t96364, uint32_t(2)); }); });
(void)({ const Value t96365 = get(G.shEl_7038, NM(18), SITE(62489)); ({ const Value t96366[] = {TX(2398), Value(equal(k_50366, TX(3027)))}; invoke(t96365, NM(19), SITE(62490), t96366, uint32_t(2)); }); });
(void)({ const Value t96367 = get(G.shEl_7038, NM(18), SITE(62491)); ({ const Value t96368[] = {TX(5136), Value(!!truthy(({ const bool t96371 = !(equal(k_50366, TX(3027)) && (({ Value t96370 = ({ const Value t96369 = global(NM(218), SITE(62492)); invoke(t96369, NM(219), SITE(62493), nullptr, uint32_t(0)); }); (num(t96370) - num(G.overAt_7154)); }) < 3000.0)); !t96371 ? Value(t96371) : call(G.rolling_7115, undefined, nullptr, uint32_t(0)); })))}; invoke(t96367, NM(19), SITE(62494), t96368, uint32_t(2)); }); });
(void)({ const Value t96372 = get(G.shEl_7038, NM(18), SITE(62495)); ({ const Value t96373[] = {TX(1124), Value(!!truthy(G.openK_7041))}; invoke(t96372, NM(19), SITE(62496), t96373, uint32_t(2)); }); });
(void)({ Value t96388 = G.shEl_7038; ({ const Value t96387 = (equal(k_50366, TX(3249)) ? glue({TX(5137), ({ const Value t96374 = G.PAGE_7074; invoke(t96374, NM(677), SITE(62497), nullptr, uint32_t(0)); }), TX(2849)}) : glue({(equal(k_50366, TX(3027)) ? glue({TX(5138), (truthy(get(G.S43_6810, NM(654), SITE(62500))) ? TX(2) : ({ const Value t96377 = ({ const Value t96375 = listed({listed({TX(3356), TX(5139)}), listed({TX(5140), TX(5141)})}); ({ const Value t96376[] = {Value(function(w6870, "", 1, {}, 2))}; invoke(t96375, NM(16), SITE(62498), t96376, uint32_t(1)); }); }); ({ const Value t96378[] = {TX(2)}; invoke(t96377, NM(17), SITE(62499), t96378, uint32_t(1)); }); })), TX(5142), (truthy(({ const Value t96379 = G.evening2_7047; invoke(t96379, NM(1721), SITE(62501), nullptr, uint32_t(0)); })) ? TX(2958) : TX(2)), TX(5143), (truthy(({ const bool t96380 = !truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))); !t96380 ? Value(t96380) : get(get(G.evening2_7047, NM(670), SITE(62503)), NM(1892), SITE(62504)); })) ? glue({TX(5144), get(G.evening2_7047, NM(425), SITE(62502))}) : TX(5145)), TX(5146)}) : glue({TX(5147), (equal(k_50366, TX(5093)) ? TX(2) : add(add(TX(5148), G.CHEV_7045), TX(5149))), TX(2945), element(({ const Value t96381 = G.PAGES3_7039; ({ const Value t96382[] = {Value(function(w6871, "", 1, {k_50366}, 2))}; invoke(t96381, NM(208), SITE(62505), t96382, uint32_t(1)); }); }), 1.0), TX(5150)})), TX(5137), (truthy(({ const Value t96383 = get(G.S43_6810, NM(654), SITE(62506)); !truthy(t96383) ? t96383 : element(G.INRACE_7049, k_50366); })) ? glue({TX(5151), call(G.raceLine_7050, undefined, nullptr, uint32_t(0)), TX(2804)}) : TX(2)), ({ const Value t96384 = G.PAGE_7074; const Value t96385 = element(t96384, k_50366); call(t96385, t96384, nullptr, uint32_t(0)); }), (equal(k_50366, TX(3027)) ? TX(2) : ({ const Value t96386[] = {k_50366}; call(G.footer_7114, undefined, t96386, uint32_t(1)); })), TX(2849)})); set(t96388, NM(108), t96387, SITE(62507)); t96387; }); });
if (truthy(({ const Value t96391 = G.openK_7041; !truthy(t96391) ? t96391 : ({ const Value t96389 = G.shEl_7038; ({ const Value t96390[] = {TX(5152)}; invoke(t96389, NM(2586), SITE(62508), t96390, uint32_t(1)); }); }); }))) {
(void)({ const Value t96392 = G.shEl_7038; ({ const Value t96393[] = {TX(5153), ({ const Value t96394[] = {G.openK_7041}; call(G.listOf_7067, undefined, t96394, uint32_t(1)); })}; invoke(t96392, NM(2588), SITE(62509), t96393, uint32_t(2)); }); });
}
(void)({ Value t96399 = ({ const Value t96396 = G.shEl_7038; ({ const Value t96397[] = {TX(5135)}; invoke(t96396, NM(2586), SITE(62510), t96397, uint32_t(1)); }); }); ({ const Value t96398 = ({ const Value t96395 = y_50370; truthy(t96395) ? t96395 : Value(0.0); }); set(t96399, NM(2587), t96398, SITE(62511)); t96398; }); });
(void)call(G.labels_7122, undefined, nullptr, uint32_t(0));
(void)({ const Value t96400[] = {listY_50369}; call(G.drop3_7068, undefined, t96400, uint32_t(1)); });
return undefined;
}
Value w6869(const Call& c) { (void)c;  return Value(f6869(c[0], c[1])); }
// free3 198128
Value f6909(Value t_50486) { Globals& G = *now_; 
(void)({ Value t97042 = get(G.HUD_71, NM(563), SITE(63211)); ({ const Value t97041 = ({ const Value t97040 = TX(2); set(get(G.HUD_71, NM(563), SITE(63209)), NM(359), t97040, SITE(63210)); t97040; }); set(t97042, NM(507), t97041, SITE(63212)); t97041; }); });
(void)({ const Value t97043[] = {(equal(get(G.S43_6810, NM(1230), SITE(63213)), TX(52)) ? call(G.rivalData_6843, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside7_7215, undefined, t97043, uint32_t(1)); });
if (equal(get(G.S43_6810, NM(1230), SITE(63214)), TX(3063))) {
{
(void)({ Value t97046 = G.ck_7213; ({ const Value t97045 = ({ const Value t97044 = TX(2); set(G.cs_7214, NM(109), t97044, SITE(63215)); t97044; }); set(t97046, NM(109), t97045, SITE(63216)); t97045; }); });
return undefined;
}
}
if (equal(get(G.S43_6810, NM(1230), SITE(63217)), TX(2387))) {
{
Value b_50487 = get(G.stage_6803, NM(2086), SITE(63218));
(void)({ Value t97050 = G.ck_7213; ({ const Value t97049 = (truthy(b_50487) ? glue({({ const Value t97047 = G.U_21; ({ const Value t97048[] = {TX(2824), element(element(b_50487, 0.0), 1.0)}; invoke(t97047, NM(103), SITE(63219), t97048, uint32_t(2)); }); }), TX(2861), element(element(b_50487, 0.0), 0.0)}) : TX(2)); set(t97050, NM(109), t97049, SITE(63220)); t97049; }); });
(void)({ Value t97054 = G.cs_7214; ({ const Value t97053 = (truthy(b_50487) ? glue({({ const Value t97051 = G.U_21; ({ const Value t97052[] = {TX(2827), element(element(b_50487, 1.0), 1.0)}; invoke(t97051, NM(103), SITE(63221), t97052, uint32_t(2)); }); }), TX(2861), element(element(b_50487, 1.0), 0.0)}) : TX(2)); set(t97054, NM(109), t97053, SITE(63222)); t97053; }); });
return undefined;
}
}
(void)({ Value t97059 = G.ck_7213; ({ const Value t97058 = (!looseEqual(get(G.trip3_7216, NM(219), SITE(63226)), null) ? ({ Value t97057 = ({ const Value t97055 = get(G.trip3_7216, NM(219), SITE(63223)); ({ const Value t97056[] = {Value(2.0)}; invoke(t97055, NM(437), SITE(63224), t97056, uint32_t(1)); }); }); add(t97057, glue({TX(5252), Value((less(get(G.U_21, NM(152), SITE(63225)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t97059, NM(109), t97058, SITE(63227)); t97058; }); });
(void)({ Value t97063 = G.cs_7214; ({ const Value t97062 = (less(get(G.trip3_7216, NM(13), SITE(63231)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t97060 = G.U_21; ({ const Value t97061[] = {get(G.trip3_7216, NM(13), SITE(63228))}; invoke(t97060, NM(296), SITE(63229), t97061, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63230))}) : TX(2)); set(t97063, NM(109), t97062, SITE(63232)); t97062; }); });
return undefined;
}
// tankOf 121
Value w6966(const Call& c) { (void)c;     Value v_50625 = c[0]; 
double max13_50626 = (less(get(v_50625, NM(2529), SITE(64325)), Value(7000.0), 1) ? 300.0 : (less(get(v_50625, NM(755), SITE(64324)), Value(25.0), 1) ? 180.0 : (less(get(v_50625, NM(2529), SITE(64323)), Value(140.0), 0) ? 6.0 : (less(get(v_50625, NM(2529), SITE(64322)), Value(420.0), 0) ? 17.0 : (less(get(v_50625, NM(2529), SITE(64321)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1258), {({ const Value t98053 = get(v_50625, NM(752), SITE(64326)); truthy(t98053) ? t98053 : Value(max13_50626); }), Value(Jmin(num(({ const Value t98054 = get(v_50625, NM(752), SITE(64327)); truthy(t98054) ? t98054 : Value(max13_50626); })), Jround((max13_50626 * 0.25))))});
}
// function 1117
Value w7110(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_51123 = num(c.fn->held_()[0]); const double foot8_51127 = num(c.fn->held_()[1]); const Value b_51143 = c.fn->held_()[2]; const double fs_51126 = num(c.fn->held_()[3]); const double over25_51128 = num(c.fn->held_()[4]); const Value cw_51122 = c.fn->held_()[5]; const Value row9_51121 = c.fn->held_()[6]; const Value h4_51119 = c.fn->held_()[7]; const double L5_51120 = num(c.fn->held_()[8]); const Value w_51118 = c.fn->held_()[9]; const double y02_51124 = num(c.fn->held_()[10]);  Value c2_51144 = c[0]; Value i_51145 = c[1]; 
const Value t99319 = listOf(f7105(i_51145, row9_51121, cw_51122, h4_51119, ch2_51123, L5_51120, w_51118, y02_51124)); Value px3_51146 = element(t99319, 0.0); Value py2_51147 = element(t99319, 1.0); double y_51148 = (num(add(py2_51147, Value(ch2_51123))) - foot8_51127);
(void)({ const Value t99320[] = {b_51143, element(c2_51144, 1.0), px3_51146, Value(((y_51148 - (fs_51126 * 0.82)) - over25_51128)), Value(13.0)}; call(G.label_60, undefined, t99320, uint32_t(5)); });
(void)({ const Value t99322 = ({ const Value t99321[] = {Value(12.0)}; call(G.F_31, undefined, t99321, uint32_t(1)); }); set(b_51143, NM(26), t99322, SITE(65554)); t99322; });
(void)({ const Value t99323 = get(G.C_30, NM(215), SITE(65555)); set(b_51143, NM(27), t99323, SITE(65556)); t99323; });
(void)({ const Value t99324 = TX(9); set(b_51143, NM(31), t99324, SITE(65557)); t99324; });
(void)({ const Value t99325 = b_51143; ({ const Value t99326[] = {element(c2_51144, 2.0), Value((num(add(px3_51146, cw_51122)) - 2.0)), Value((y_51148 - 6.0))}; invoke(t99325, NM(33), SITE(65558), t99326, uint32_t(3)); }); });
(void)({ const Value t99327 = TX(13); set(b_51143, NM(31), t99327, SITE(65559)); t99327; });
(void)({ const Value t99328 = get(G.C_30, NM(49), SITE(65560)); set(b_51143, NM(27), t99328, SITE(65561)); t99328; });
(void)({ const Value t99329 = b_51143; ({ const Value t99330[] = {px3_51146, Value(y_51148), cw_51122, Value(2.0)}; invoke(t99329, NM(46), SITE(65562), t99330, uint32_t(4)); }); });
{ double k_51149 = 0.0;
for (; (k_51149 <= 10.0); (k_51149 = (k_51149 + 1.0))) {
{
(void)({ const Value t99332 = (truthy(Jmod(k_51149, 5.0)) ? TX(5438) : TX(2926)); set(b_51143, NM(27), t99332, SITE(65563)); t99332; });
(void)({ const Value t99333 = b_51143; ({ const Value t99334[] = {add(px3_51146, Value((({ double t99335 = (num(cw_51122) - 1.0); (t99335 * k_51149); }) / 10.0))), Value((y_51148 + 2.0)), Value(1.0), Value((truthy(Jmod(k_51149, 5.0)) ? 2.0 : 4.0))}; invoke(t99333, NM(46), SITE(65564), t99334, uint32_t(4)); }); });
}
} }
return undefined;
}
// constructor 1244
Value w7122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51247 = c[0]; 
(void)({ const Value t99543 = ({ const Value t99542[] = {el2_51247}; construct(G.Surface_53, t99542, uint32_t(1)); }); set(self, NM(103), t99543, SITE(65735)); t99543; });
(void)({ const Value t99544 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t99544, SITE(65736)); t99544; });
(void)({ const double t99545 = 1100.0; set(self, NM(126), Value(t99545), SITE(65737)); t99545; });
(void)({ const Value t99546 = listed({TX(5463), TX(5464), TX(5465), TX(5218), TX(5228)}); set(self, NM(112), t99546, SITE(65738)); t99546; });
(void)({ const Value t99547 = Value(object()); set(self, NM(2718), t99547, SITE(65739)); t99547; });
(void)({ const Value t99548 = self; invoke(t99548, NM(478), SITE(65740), nullptr, uint32_t(0)); });
return self;
}
// function 2378
Value w7233(const Call& c) { (void)c;   const Value p_51897 = c.fn->held_()[0];  const Value t101175 = listOf(c[0]); Value c2_51908 = element(t101175, 0.0); Value on14_51909 = element(t101175, 1.0); Value i_51910 = c[1]; 
return ({ const Value t101176 = p_51897; ({ const Value t101177[] = {Value(((-64.0) + (num(i_51910) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on14_51909) ? c2_51908 : TX(5835))}; invoke(t101176, NM(488), SITE(66795), t101177, uint32_t(6)); }); });
}
// max 2762
Value w7265(const Call& c) { (void)c;      
return Value(7000.0);
}
// arc2 3476
Value f7332(Value f3_52611, Value t_52612, Value c2_52613, Value p_52601, Value S44_52602) { 
{ Value r4_52614 = f3_52611;
for (; ({ Value t102888 = r4_52614; less(t102888, Value((num(t_52612) - 1.0)), 0); }); (void)(r4_52614 = add(r4_52614, Value(500.0)))) {
(void)({ const Value t102889 = p_52601; ({ const Value t102890[] = {S44_52602, add(r4_52614, Value(25.0)), Value(Jmin(num(add(r4_52614, Value(475.0))), num(t_52612))), Value(60.5), Value(3.6), c2_52613}; invoke(t102889, NM(1121), SITE(67783), t102890, uint32_t(6)); }); });
} }
return undefined;
}
// pos 5701
Value w7499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53567 = c[0]; Value r4_53568 = c[1]; 
Value f3_53569 = ({ const Value t105226[] = {Value((num(r4_53568) / num(get(S44_53567, NM(130), SITE(69290)))))}; call(G.clamp2_136, undefined, t105226, uint32_t(1)); });
return listed({({ const Value t105227 = self; ({ const Value t105228[] = {f3_53569}; invoke(t105227, NM(481), SITE(69291), t105228, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t105229 = self; ({ const Value t105230[] = {f3_53569}; invoke(t105229, NM(145), SITE(69292), t105230, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// on 7814
Value w7717(const Call& c) { Globals& G = *now_; (void)c;     Value p_54630 = c[0]; Value v_54631 = c[1]; 
(void)({ const Value t108008[] = {p_54630, v_54631, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4381), TX(6736), Value(2.9)}; call(G.TEMPS_216, undefined, t108008, uint32_t(8)); });
return undefined;
}
// mark 8116
Value w7759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54771 = c[0]; Value glow4_54772 = c[1]; 
return ({ Value t108294 = ({ Value t108293 = get(G.U_21, NM(126), SITE(71810)); add(t108293, (truthy(get(self, NM(66), SITE(71811))) ? Value(num(({ const Value t108292[] = {t_54771}; call(G.lit_238, undefined, t108292, uint32_t(1)); }))) : TX(2))); }); add(t108294, Value(Jround((num(glow4_54772) * 8.0)))); });
}
// start 8696
Value w7830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_55110 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72705)))) {
return undefined;
}
Value t_55111 = ({ const Value t109234 = ({ const Value t109233 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(2837), t109233, SITE(72706)); t109233; }); set(self, NM(1246), t109234, SITE(72707)); t109234; }); double gap3_55112 = (truthy(get(self, NM(1294), SITE(72709))) ? (num(ts_55110) - num(get(self, NM(1294), SITE(72708)))) : 0.0);
(void)({ const Value t109235 = ts_55110; set(self, NM(1294), t109235, SITE(72710)); t109235; });
(void)({ const Value t109236 = Value(object()); set(self, NM(124), t109236, SITE(72711)); t109236; });
if (truthy(get(self, NM(2838), SITE(72712)))) {
{
const Value t109237 = get(self, NM(2838), SITE(72713)); needObject(t109237); Value g_55113 = get(t109237, NM(127), SITE(72714)); Value s2_55114 = get(t109237, NM(103), SITE(72715));
{ try {
if (({ Value t109241 = ({ const Value t109239 = g_55113; ({ const Value t109240[] = {s2_55114, get(g_55113, NM(2839), SITE(72716))}; invoke(t109239, NM(2840), SITE(72717), t109240, uint32_t(2)); }); }); !equal(t109241, get(g_55113, NM(2841), SITE(72718))); })) {
({ const Value t109242 = self; const Value t109244 = get(t109242, NM(1507), SITE(72719)); const double t109245 = (num(t109244) + 1.0); set(t109242, NM(1507), Value(t109245), SITE(72720)); t109245; });
}
(void)({ const Value t109246 = g_55113; ({ const Value t109247[] = {s2_55114}; invoke(t109246, NM(2842), SITE(72721), t109247, uint32_t(1)); }); });
}
 catch (Thrown& t109238) { (void)t109238; 
} }
(void)({ const Value t109248 = null; set(self, NM(2838), t109248, SITE(72722)); t109248; });
}
}
if ((((gap3_55112 > 0.0) && (gap3_55112 < 60000.0)) && !truthy(get(global(NM(5), SITE(72723)), NM(1167), SITE(72724))))) {
{
(void)({ const Value t109249 = get(self, NM(1429), SITE(72725)); ({ const Value t109250[] = {Value(gap3_55112)}; invoke(t109249, NM(2), SITE(72726), t109250, uint32_t(1)); }); });
if ((gap3_55112 > 250.0)) {
(void)({ const Value t109251 = self; ({ const Value t109252[] = {TX(6819), made(SHAPE(1400), {Value(Jround(gap3_55112)), get(self, NM(1313), SITE(72727))})}; invoke(t109251, NM(2255), SITE(72728), t109252, uint32_t(2)); }); });
} else {
if (((gap3_55112 > 28.0) && less(lengthOf(get(self, NM(1163), SITE(72729)), SITE(72730)), Value(12.0), 0))) {
(void)({ const Value t109253 = get(self, NM(1163), SITE(72731)); ({ const Value t109254[] = {({ Arr* t109255 = array(2); t109255->push(Value(Jround(gap3_55112))); spread(t109255, ({ const Value t109256 = get(self, NM(1313), SITE(72732)); truthy(t109256) ? t109256 : Value(array()); })); Value{t109255}; })}; invoke(t109253, NM(2), SITE(72733), t109254, uint32_t(1)); }); });
}
}
}
}
(void)({ t_55111; undefined; });
return undefined;
}
// function 8776
Value w7836(const Call& c) { (void)c;     Value q2_55137 = c[0]; 
return Value(!equal(q2_55137, TX(2)));
}
// function 8950
Value w7863(const Call& c) { (void)c;     Value a2_55210 = c[0]; const Value t109584 = listOf(c[1]); Value v_55211 = element(t109584, 1.0); Value g_55212 = element(t109584, 2.0); 
return add(a2_55210, Value((num(v_55211) * num(g_55212))));
}
// S2 9029
Value w7876(const Call& c) { (void)c;     Value t_55267 = c[0]; 
return Value(({ double t109706 = (num(t_55267) * num(t_55267)); (t109706 * (3.0 - (2.0 * num(t_55267)))); }));
}
// fields 9991
Value w7935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55583 = c[0]; 
Value q2_55584 = ({ const Value t110314[] = {Value(std::fabs(num(get(K2_55583, NM(296), SITE(73562))))), Value(9.0), Value(40.0)}; call(G.ease_267, undefined, t110314, uint32_t(3)); });
if ((!truthy(get(self, NM(1588), SITE(73563))) || less(q2_55584, Value(0.02), 0))) {
return undefined;
}
const Value t110315 = K2_55583; needObject(t110315); Value c2_55585 = get(t110315, NM(186), SITE(73564)); Value f3_55586 = get(t110315, NM(116), SITE(73565)); Value dz_55587 = get(t110315, NM(517), SITE(73566)); Value PX_55588 = get(t110315, NM(523), SITE(73567)); Value PY_55589 = get(t110315, NM(524), SITE(73568)); Value world_55590 = get(t110315, NM(515), SITE(73569)); Value s2_55591 = get(t110315, NM(103), SITE(73570)); Value L5_55592 = get(t110315, NM(207), SITE(73571)); Value css12_55593 = get(t110315, NM(479), SITE(73572)); Value mixc18_55594 = get(t110315, NM(480), SITE(73573)); Value right3_55595 = get(t110315, NM(526), SITE(73574)); Value box11_55596 = get(t110315, NM(488), SITE(73575)); Value here3_55597 = get(t110315, NM(504), SITE(73576)); Value R6_55598 = ({ Value t110316 = get(K2_55583, NM(619), SITE(73577)); element(t110316, get(here3_55597, NM(623), SITE(73578))); });
if (truthy(({ const Value t110318 = get(R6_55598, NM(462), SITE(73579)); truthy(t110318) ? t110318 : ({ const Value t110317 = get(K2_55583, NM(777), SITE(73580)); !truthy(t110317) ? t110317 : Value(less(get(L5_55592, NM(502), SITE(73581)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_55599 = ({ const Value t110319 = K2_55583; ({ const Value t110320[] = {({ const Value t110321 = L5_55592; ({ const Value t110322[] = {({ const Value t110323 = K2_55583; ({ const Value t110324[] = {({ const Value t110327 = ({ const Value t110325 = K2_55583; ({ const Value t110326[] = {get(R6_55598, NM(1537), SITE(73582))}; invoke(t110325, NM(219), SITE(73583), t110326, uint32_t(1)); }); }); truthy(t110327) ? t110327 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110323, NM(575), SITE(73584), t110324, uint32_t(1)); }); })}; invoke(t110321, NM(193), SITE(73585), t110322, uint32_t(1)); }); })}; invoke(t110319, NM(512), SITE(73586), t110320, uint32_t(1)); }); }); double sm_55600 = (std::fabs(num(get(K2_55583, NM(296), SITE(73587)))) * 0.034); Value z0_55601 = add(get(K2_55583, NM(1601), SITE(73588)), Value(2.2)); Value cx_55602 = ({ const Value t110328[] = {s2_55591, Value(1000000000.0)}; call(PX_55588, undefined, t110328, uint32_t(2)); });
for (Walk t110329(listed({Value(0.0), Value(1.0)})); t110329.next();) { Value two11_55603 = t110329.now();
{
(void)({ const Value t110330 = c2_55585; invoke(t110330, NM(119), SITE(73589), nullptr, uint32_t(0)); });
{ Value e_55604 = two11_55603;
for (; less(e_55604, Value(8.0), 0); (void)(e_55604 = add(e_55604, Value(2.0)))) {
{
Value z_55605 = ({ Value t110333 = add(z0_55601, Value((num(e_55604) * 1.9))); add(t110333, Value((({ Value t110332 = e_55604; (num(t110332) * num(e_55604)); }) * 0.12))); }); double gap3_55606 = (5.3 + (num(e_55604) * 0.9)); double k_55607 = (num(add(z_55605, dz_55587)) / num(f3_55586)); double a2_55608 = (num(s2_55591) - ((num(cx_55602) - num(get(box11_55596, NM(7), SITE(73590)))) * k_55607)); Value b_55609 = add(s2_55591, Value(((num(right3_55595) - num(cx_55602)) * k_55607)));
{ double i_55610 = (std::floor(((a2_55608 - sm_55600) / gap3_55606)) - 1.0);
for (; ({ double t110335 = (i_55610 * gap3_55606); less(Value(t110335), add(b_55609, Value(sm_55600)), 0); }); (i_55610 = (i_55610 + 1.0))) {
{
Value r4_55611 = ({ const Value t110336[] = {get(world_55590, NM(516), SITE(73591)), add(Value(1580.0), e_55604), Value(i_55610)}; call(G.hash_268, undefined, t110336, uint32_t(3)); });
if (less(r4_55611, Value(0.66), 1)) {
continue;
}
double X_55612 = (({ double t110337 = i_55610; (t110337 + (num(r4_55611) / 0.66)); }) * gap3_55606); double l_55613 = (0.3 + (sm_55600 * (0.5 + (0.8 * num(({ const Value t110338[] = {get(world_55590, NM(516), SITE(73592)), add(Value(1590.0), e_55604), Value(i_55610)}; call(G.hash_268, undefined, t110338, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_55610, 5.0)) && !truthy(({ const Value t110339 = self; ({ const Value t110340[] = {K2_55583, Value(X_55612)}; invoke(t110339, NM(137), SITE(73593), t110340, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t110341 = c2_55585; ({ const Value t110342[] = {({ const Value t110343[] = {Value((X_55612 - l_55613)), z_55605}; call(PX_55588, undefined, t110343, uint32_t(2)); }), ({ const Value t110344[] = {({ const Value t110345 = world_55590; ({ const Value t110346[] = {Value((X_55612 - l_55613))}; invoke(t110345, NM(42), SITE(73594), t110346, uint32_t(1)); }); }), z_55605}; call(PY_55589, undefined, t110344, uint32_t(2)); })}; invoke(t110341, NM(326), SITE(73595), t110342, uint32_t(2)); }); });
(void)({ const Value t110347 = c2_55585; ({ const Value t110348[] = {({ const Value t110349[] = {Value((X_55612 + l_55613)), z_55605}; call(PX_55588, undefined, t110349, uint32_t(2)); }), ({ const Value t110350[] = {({ const Value t110351 = world_55590; ({ const Value t110352[] = {Value((X_55612 + l_55613))}; invoke(t110351, NM(42), SITE(73596), t110352, uint32_t(1)); }); }), z_55605}; call(PY_55589, undefined, t110350, uint32_t(2)); })}; invoke(t110347, NM(276), SITE(73597), t110348, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110357 = ({ const Value t110353[] = {(truthy(two11_55603) ? ({ const Value t110354[] = {leaf4_55599, G.WHITE_319, Value((0.16 * num(get(L5_55592, NM(502), SITE(73598)))))}; call(mixc18_55594, undefined, t110354, uint32_t(3)); }) : ({ const Value t110355[] = {leaf4_55599, G.BLACK_318, Value(0.45)}; call(mixc18_55594, undefined, t110355, uint32_t(3)); })), Value(({ double t110356 = ((truthy(two11_55603) ? 0.34 : 0.5) * num(q2_55584)); (t110356 * (0.35 + (0.65 * num(get(L5_55592, NM(502), SITE(73599)))))); }))}; call(css12_55593, undefined, t110353, uint32_t(2)); }); set(c2_55585, NM(289), t110357, SITE(73600)); t110357; });
(void)({ const double t110358 = 1.2; set(c2_55585, NM(290), Value(t110358), SITE(73601)); t110358; });
(void)({ const Value t110359 = c2_55585; invoke(t110359, NM(291), SITE(73602), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// has 10769
Value w8022(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_56076 = c[0]; 
return Value(!!truthy(element(G.PICS_409, kind3_56076)));
}
// A3 11214
Value f8067(double y12_56267, double w_56268) { 
return f8060(w_56268, 95.0, y12_56267, 26.0);
}
// keip 13249
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56693 = c[0]; Value y_56694 = c[1]; Value t113647 = c[2]; if (t113647.undef()) t113647 = Value(0.0); Value x_56695 = t113647; 
return ({ const Value t113648[] = {P15_56693, y_56694, TX(126), x_56695, G.KEI_464}; call(G.plate_7287, undefined, t113648, uint32_t(5)); });
}
// clad 14975
Value w8362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57031 = c[0]; 
Value w_57032 = get(get(P15_57031, NM(171), SITE(75322)), NM(785), SITE(75323));
return (truthy(w_57032) ? made(SHAPE(1437), {({ const Value t115335[] = {get(w_57032, NM(284), SITE(75324))}; call(G.rgb3_553, undefined, t115335, uint32_t(1)); }), ({ const Value t115336[] = {get(w_57032, NM(406), SITE(75325))}; call(G.rgb3_553, undefined, t115336, uint32_t(1)); }), ({ const Value t115337[] = {get(w_57032, NM(407), SITE(75326))}; call(G.rgb3_553, undefined, t115337, uint32_t(1)); }), ({ const Value t115338[] = {get(w_57032, NM(281), SITE(75327))}; call(G.rgb3_553, undefined, t115338, uint32_t(1)); })}) : made(SHAPE(1437), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(165), G.JEANS_548, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// front 15105
Value w8370(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57058 = c[0]; 
Value c2_57059 = ({ const Value t115539[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx3_445, undefined, t115539, uint32_t(5)); });
(void)({ const Value t115540 = P15_57058; ({ const Value t115541[] = {c2_57059, TX(120)}; invoke(t115540, NM(129), SITE(75411), t115541, uint32_t(2)); }); });
(void)({ const Value t115542 = P15_57058; ({ const Value t115543[] = {c2_57059, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115542, NM(135), SITE(75412), t115543, uint32_t(4)); }); });
(void)({ const Value t115544[] = {P15_57058, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115544, uint32_t(5)); });
(void)({ const Value t115545[] = {P15_57058, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_547}; call(G.leg_549, undefined, t115545, uint32_t(5)); });
(void)({ const Value t115546[] = {P15_57058, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115546, uint32_t(6)); });
if (!truthy(get(get(P15_57058, NM(171), SITE(75413)), NM(172), SITE(75414)))) {
(void)({ const Value t115547 = P15_57058; ({ const Value t115548[] = {TX(7176), Value(0.8), TX(70), Value(0.7)}; invoke(t115547, NM(117), SITE(75415), t115548, uint32_t(4)); }); });
}
(void)({ const Value t115549 = P15_57058; ({ const Value t115550[] = {({ const Value t115551[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov3_446, undefined, t115551, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t115549, NM(129), SITE(75416), t115550, uint32_t(2)); }); });
(void)({ const Value t115552 = P15_57058; ({ const Value t115553[] = {({ const Value t115554[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115554, uint32_t(4)); }), Value(1.0), TX(70), Value(0.7)}; invoke(t115552, NM(128), SITE(75417), t115553, uint32_t(4)); }); });
(void)({ const Value t115555[] = {P15_57058, Value(33.0), Value(13.0)}; call(G.tyre_546, undefined, t115555, uint32_t(3)); });
(void)({ const Value t115556 = P15_57058; ({ const Value t115557[] = {TX(7177), Value(4.8), TX(128), Value(1.0)}; invoke(t115556, NM(128), SITE(75418), t115557, uint32_t(4)); }); });
(void)({ const Value t115558 = P15_57058; ({ const Value t115559[] = {TX(7178), Value(1.2), TX(70), Value(0.4)}; invoke(t115558, NM(128), SITE(75419), t115559, uint32_t(4)); }); });
(void)({ const Value t115560 = P15_57058; ({ const Value t115561[] = {({ const Value t115562[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx3_445, undefined, t115562, uint32_t(5)); }), TX(152)}; invoke(t115560, NM(129), SITE(75420), t115561, uint32_t(2)); }); });
(void)({ const Value t115563 = P15_57058; ({ const Value t115564[] = {({ const Value t115565[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx3_445, undefined, t115565, uint32_t(5)); }), TX(119)}; invoke(t115563, NM(129), SITE(75421), t115564, uint32_t(2)); }); });
(void)({ const Value t115566 = P15_57058; ({ const Value t115567[] = {TX(7179), TX(120)}; invoke(t115566, NM(116), SITE(75422), t115567, uint32_t(2)); }); });
(void)({ const Value t115568[] = {P15_57058, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115568, uint32_t(4)); });
Value f3_57060 = ({ const Value t115569[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_444, undefined, t115569, uint32_t(6)); });
(void)({ const Value t115570 = P15_57058; ({ const Value t115571[] = {f3_57060, TX(120)}; invoke(t115570, NM(116), SITE(75423), t115571, uint32_t(2)); }); });
(void)({ const Value t115572 = P15_57058; ({ const Value t115573[] = {f3_57060, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115572, NM(127), SITE(75424), t115573, uint32_t(4)); }); });
(void)({ const Value t115574 = P15_57058; ({ const Value t115575[] = {f3_57060, Value(0.6), TX(123), Value(0.7)}; invoke(t115574, NM(117), SITE(75425), t115575, uint32_t(4)); }); });
(void)({ const Value t115576 = P15_57058; ({ const Value t115577[] = {({ const Value t115578[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115578, uint32_t(7)); }), G.SKY_455, Value(0.55)}; invoke(t115576, NM(116), SITE(75426), t115577, uint32_t(3)); }); });
(void)({ const Value t115579 = P15_57058; ({ const Value t115580[] = {({ const Value t115581[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115581, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115579, NM(127), SITE(75427), t115580, uint32_t(4)); }); });
(void)({ const Value t115582 = P15_57058; ({ const Value t115583[] = {({ const Value t115584[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115584, uint32_t(7)); }), Value(0.8), TX(119), Value(0.9)}; invoke(t115582, NM(117), SITE(75428), t115583, uint32_t(4)); }); });
(void)({ const Value t115585 = P15_57058; ({ const Value t115586[] = {({ const Value t115587[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov3_446, undefined, t115587, uint32_t(4)); }), TX(70)}; invoke(t115585, NM(116), SITE(75429), t115586, uint32_t(2)); }); });
(void)({ const Value t115588 = P15_57058; ({ const Value t115589[] = {TX(117), ({ const Value t115590[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t115590, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115588, NM(133), SITE(75430), t115589, uint32_t(3)); }); });
(void)({ const Value t115591 = P15_57058; ({ const Value t115592[] = {TX(143), ({ const Value t115593[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_444, undefined, t115593, uint32_t(4)); })}; invoke(t115591, NM(133), SITE(75431), t115592, uint32_t(2)); }); });
Value g_57061 = ({ const Value t115594[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t115594, uint32_t(5)); });
(void)({ const Value t115595 = P15_57058; ({ const Value t115596[] = {g_57061, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t115595, NM(129), SITE(75432), t115596, uint32_t(2)); }); });
(void)({ const Value t115597 = P15_57058; ({ const Value t115598[] = {g_57061, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115597, NM(135), SITE(75433), t115598, uint32_t(4)); }); });
(void)({ const Value t115599[] = {P15_57058, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid_552, undefined, t115599, uint32_t(4)); });
return undefined;
}
// nose 15769
Value w8415(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57182 = c[0]; 
(void)({ const Value t116306[] = {P15_57182, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_569, undefined, t116306, uint32_t(5)); });
(void)({ Value t116307 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f115(P15_57182, t116307, made(SHAPE(11), {Value(0.0), Value(3.4)})); });
(void)({ const Value t116308 = P15_57182; ({ const Value t116309[] = {TX(7228), Value(3.0), TX(113), Value(1.0)}; invoke(t116308, NM(117), SITE(75695), t116309, uint32_t(4)); }); });
(void)({ Value t116311 = ({ const Value t116310[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx3_445, undefined, t116310, uint32_t(5)); }); f97(P15_57182, t116311, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t116312 = P15_57182; ({ const Value t116313[] = {({ const Value t116314[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov3_446, undefined, t116314, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t116312, NM(128), SITE(75696), t116313, uint32_t(4)); }); });
(void)({ const Value t116315 = P15_57182; ({ const Value t116316[] = {TX(143), ({ const Value t116317[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t116317, uint32_t(5)); })}; invoke(t116315, NM(133), SITE(75697), t116316, uint32_t(2)); }); });
(void)({ const Value t116318[] = {P15_57182, Value(82.0), Value(94.0), TX(129), Value(102.0), Value(94.0)}; call(G.bump_7286, undefined, t116318, uint32_t(6)); });
for (Walk t116319(listed({Value(30.0), Value(62.0)})); t116319.next();) { Value x_57183 = t116319.now();
{
(void)({ const Value t116320 = P15_57182; ({ const Value t116321[] = {({ const Value t116322[] = {Value((num(x_57183) - 7.0)), Value(288.0), add(x_57183, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx3_445, undefined, t116322, uint32_t(5)); }), TX(70)}; invoke(t116320, NM(129), SITE(75698), t116321, uint32_t(2)); }); });
(void)({ const Value t116323 = P15_57182; ({ const Value t116324[] = {({ const Value t116325[] = {Value((num(x_57183) - 5.4)), Value(289.4), add(x_57183, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx3_445, undefined, t116325, uint32_t(5)); }), TX(118)}; invoke(t116323, NM(129), SITE(75699), t116324, uint32_t(2)); }); });
}
}
return undefined;
}
// len 19679
Value w8559(const Call& c) { (void)c;     Value a2_57907 = c[0]; 
return Value(({ Value t121378 = element(a2_57907, 0.0); Value t121379 = element(a2_57907, 1.0); Jhypot({num(t121378), num(t121379), num(element(a2_57907, 2.0))}); }));
}
// skull 19994
Value w8599(const Call& c) { Globals& G = *now_; (void)c;     Value x_58020 = c[0]; Value y_58021 = c[1]; 
return listed({({ const Value t121587[] = {x_58020, Value((num(y_58021) - 6.5)), Value(5.0)}; call(G.st2_657, undefined, t121587, uint32_t(3)); }), ({ const Value t121588[] = {x_58020, Value((num(y_58021) - 1.0)), Value(7.5)}; call(G.st2_657, undefined, t121588, uint32_t(3)); }), ({ const Value t121589[] = {x_58020, add(y_58021, Value(3.0)), Value(7.8)}; call(G.st2_657, undefined, t121589, uint32_t(3)); }), ({ const Value t121590[] = {x_58020, add(y_58021, Value(5.1)), Value(6.4)}; call(G.st2_657, undefined, t121590, uint32_t(3)); })});
}
// function 25460
Value w8726(const Call& c) { (void)c;   const Value b_58399 = c.fn->held_()[0]; const double t_58400 = num(c.fn->held_()[1]);  Value q2_58401 = c[0]; Value i_58402 = c[1]; 
return add(q2_58401, Value(((num(element(b_58399, i_58402)) - num(q2_58401)) * t_58400)));
}
// front 26511
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58617 = c[0]; 
(void)({ const Value t124546 = P15_58617; ({ const Value t124547[] = {({ const Value t124548[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124548, uint32_t(4)); }), TX(70)}; invoke(t124546, NM(116), SITE(78704), t124547, uint32_t(2)); }); });
(void)({ const Value t124549 = P15_58617; ({ const Value t124550[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t124549, NM(150), SITE(78705), t124550, uint32_t(3)); }); });
(void)({ const Value t124551 = P15_58617; ({ const Value t124552[] = {({ const Value t124553[] = {TX(8607)}; call(G.half_737, undefined, t124553, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124551, NM(127), SITE(78706), t124552, uint32_t(4)); }); });
(void)({ const Value t124554[] = {P15_58617, ({ const Value t124555[] = {G.E59f_768}; call(G.half_737, undefined, t124555, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint_744, undefined, t124554, uint32_t(6)); });
(void)({ const Value t124556[] = {P15_58617, ({ const Value t124557[] = {TX(8608)}; call(G.half_737, undefined, t124557, uint32_t(1)); }), ({ const Value t124558[] = {TX(8609)}; call(G.half_737, undefined, t124558, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane2_746, undefined, t124556, uint32_t(5)); });
(void)({ const Value t124559 = P15_58617; ({ const Value t124560[] = {({ const Value t124561[] = {TX(8610)}; call(G.run2_740, undefined, t124561, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124559, NM(117), SITE(78707), t124560, uint32_t(4)); }); });
(void)({ const Value t124562 = P15_58617; ({ const Value t124563[] = {({ const Value t124564[] = {TX(8611)}; call(G.run2_740, undefined, t124564, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124562, NM(117), SITE(78708), t124563, uint32_t(4)); }); });
(void)({ const Value t124565 = P15_58617; ({ const Value t124566[] = {({ const Value t124567[] = {TX(8612)}; call(G.half_737, undefined, t124567, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124565, NM(127), SITE(78709), t124566, uint32_t(4)); }); });
(void)({ const Value t124568 = P15_58617; ({ const Value t124569[] = {({ const Value t124570[] = {TX(8613)}; call(G.run2_740, undefined, t124570, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124568, NM(128), SITE(78710), t124569, uint32_t(4)); }); });
(void)({ const Value t124571 = P15_58617; ({ const Value t124572[] = {({ const Value t124573[] = {TX(8614)}; call(G.run2_740, undefined, t124573, uint32_t(1)); }), Value(0.45), TX(123), Value(0.4)}; invoke(t124571, NM(128), SITE(78711), t124572, uint32_t(4)); }); });
(void)({ const Value t124574 = P15_58617; ({ const Value t124575[] = {({ const Value t124576[] = {TX(8615)}; call(G.shut_739, undefined, t124576, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124574, NM(135), SITE(78712), t124575, uint32_t(4)); }); });
(void)({ const Value t124577 = P15_58617; ({ const Value t124578[] = {({ const Value t124579[] = {TX(8616)}; call(G.arch_738, undefined, t124579, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124577, NM(117), SITE(78713), t124578, uint32_t(4)); }); });
(void)({ const Value t124580 = P15_58617; ({ const Value t124581[] = {({ const Value t124582[] = {TX(8617)}; call(G.half_737, undefined, t124582, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t124580, NM(116), SITE(78714), t124581, uint32_t(3)); }); });
Value o_58618 = TX(8618);
(void)({ const Value t124583 = P15_58617; ({ const Value t124584[] = {({ const Value t124585[] = {o_58618}; call(G.shut_739, undefined, t124585, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124583, NM(129), SITE(78715), t124584, uint32_t(3)); }); });
(void)({ const Value t124586 = P15_58617; ({ const Value t124587[] = {TX(7020), ({ const Value t124588[] = {TX(8619)}; call(G.shut_739, undefined, t124588, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t124586, NM(133), SITE(78716), t124587, uint32_t(3)); }); });
(void)({ const Value t124589 = P15_58617; ({ const Value t124590[] = {TX(117), ({ const Value t124591[] = {TX(8620)}; call(G.shut_739, undefined, t124591, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t124589, NM(133), SITE(78717), t124590, uint32_t(3)); }); });
(void)({ const Value t124592 = P15_58617; ({ const Value t124593[] = {({ const Value t124594[] = {TX(8620)}; call(G.shut_739, undefined, t124594, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124592, NM(135), SITE(78718), t124593, uint32_t(4)); }); });
(void)({ const Value t124595 = P15_58617; ({ const Value t124596[] = {TX(143), ({ const Value t124597[] = {TX(8621)}; call(G.shut_739, undefined, t124597, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t124595, NM(133), SITE(78719), t124596, uint32_t(3)); }); });
for (Walk t124598(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t124598.next();) { Value x_58619 = t124598.now();
(void)({ const Value t124599 = P15_58617; ({ const Value t124600[] = {glue({TX(89), x_58619, TX(8622)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124599, NM(128), SITE(78720), t124600, uint32_t(4)); }); });
}
(void)({ const Value t124601 = P15_58617; ({ const Value t124602[] = {({ const Value t124603[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov4_741, undefined, t124603, uint32_t(3)); }), Value(0.35), TX(119), Value(0.3)}; invoke(t124601, NM(128), SITE(78721), t124602, uint32_t(4)); }); });
for (Walk t124604(listed({Value(36.0), Value(39.6)})); t124604.next();) { Value x_58620 = t124604.now();
(void)({ const Value t124605 = P15_58617; ({ const Value t124606[] = {glue({TX(89), x_58620, TX(8623), Value((less(x_58620, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(119), Value(0.4)}; invoke(t124605, NM(128), SITE(78722), t124606, uint32_t(4)); }); });
}
(void)({ const Value t124607 = P15_58617; ({ const Value t124608[] = {({ const Value t124609[] = {TX(8624)}; call(G.half_737, undefined, t124609, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.86), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124607, NM(127), SITE(78723), t124608, uint32_t(4)); }); });
(void)({ const Value t124610 = P15_58617; ({ const Value t124611[] = {({ const Value t124612[] = {TX(8625)}; call(G.arch_738, undefined, t124612, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t124610, NM(117), SITE(78724), t124611, uint32_t(4)); }); });
for (Walk t124613(listed({Value(53.6), Value(50.4), Value(47.0)})); t124613.next();) { Value y_58621 = t124613.now();
(void)({ const Value t124614 = P15_58617; ({ const Value t124615[] = {({ const Value t124616[] = {glue({TX(8485), y_58621, TX(8626), y_58621, TX(8602), Value((num(y_58621) - 1.0))})}; call(G.arch_738, undefined, t124616, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124614, NM(117), SITE(78725), t124615, uint32_t(4)); }); });
}
(void)({ const Value t124617 = P15_58617; ({ const Value t124618[] = {({ const Value t124619[] = {TX(8627)}; call(G.half_737, undefined, t124619, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(119)}), listed({Value(0.5), TX(70)}), listed({Value(1.0), TX(70)})})}; invoke(t124617, NM(127), SITE(78726), t124618, uint32_t(4)); }); });
(void)({ const Value t124620 = P15_58617; ({ const Value t124621[] = {({ const Value t124622[] = {TX(8627)}; call(G.half_737, undefined, t124622, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124620, NM(117), SITE(78727), t124621, uint32_t(4)); }); });
(void)({ const Value t124623 = P15_58617; ({ const Value t124624[] = {TX(8628), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t124623, NM(117), SITE(78728), t124624, uint32_t(4)); }); });
(void)({ const Value t124625 = P15_58617; ({ const Value t124626[] = {({ const Value t124627[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124627, uint32_t(3)); }), TX(281)}; invoke(t124625, NM(129), SITE(78729), t124626, uint32_t(2)); }); });
(void)({ const Value t124628 = P15_58617; ({ const Value t124629[] = {({ const Value t124630[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124630, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1974), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t124628, NM(135), SITE(78730), t124629, uint32_t(4)); }); });
(void)({ const Value t124631 = P15_58617; ({ const Value t124632[] = {({ const Value t124633[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov4_741, undefined, t124633, uint32_t(3)); }), TX(70)}; invoke(t124631, NM(129), SITE(78731), t124632, uint32_t(2)); }); });
(void)({ const Value t124634 = P15_58617; ({ const Value t124635[] = {({ const Value t124636[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124636, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t124634, NM(129), SITE(78732), t124635, uint32_t(2)); }); });
(void)({ const Value t124637 = P15_58617; ({ const Value t124638[] = {({ const Value t124639[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124639, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t124637, NM(135), SITE(78733), t124638, uint32_t(4)); }); });
(void)({ const Value t124640 = P15_58617; ({ const Value t124641[] = {TX(8629), Value(0.25), TX(119), Value(0.5)}; invoke(t124640, NM(128), SITE(78734), t124641, uint32_t(4)); }); });
(void)({ const Value t124642 = P15_58617; ({ const Value t124643[] = {({ const Value t124644[] = {TX(8630)}; call(G.shut_739, undefined, t124644, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(70)})})}; invoke(t124642, NM(135), SITE(78735), t124643, uint32_t(4)); }); });
(void)({ const Value t124645 = P15_58617; ({ const Value t124646[] = {({ const Value t124647[] = {TX(8630)}; call(G.shut_739, undefined, t124647, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124645, NM(128), SITE(78736), t124646, uint32_t(4)); }); });
(void)({ const Value t124648 = P15_58617; ({ const Value t124649[] = {({ const Value t124650[] = {TX(8631)}; call(G.half_737, undefined, t124650, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124648, NM(127), SITE(78737), t124649, uint32_t(4)); }); });
(void)({ const Value t124651 = P15_58617; ({ const Value t124652[] = {({ const Value t124653[] = {TX(8632)}; call(G.arch_738, undefined, t124653, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124651, NM(117), SITE(78738), t124652, uint32_t(4)); }); });
(void)({ const Value t124654 = P15_58617; ({ const Value t124655[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t124654, NM(136), SITE(78739), t124655, uint32_t(4)); }); });
(void)({ const Value t124656 = P15_58617; ({ const Value t124657[] = {({ const Value t124658[] = {TX(8633)}; call(G.run2_740, undefined, t124658, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124656, NM(128), SITE(78740), t124657, uint32_t(4)); }); });
return undefined;
}
// mirror 28257
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59013 = c[0]; Value x_59014 = c[1]; Value y_59015 = c[2]; Value t126971 = c[3]; if (t126971.undef()) t126971 = Value(34.0); Value w_59016 = t126971; Value t126972 = c[4]; if (t126972.undef()) t126972 = Value(9.0); Value h4_59017 = t126972; 
(void)(y_59015 = add(y_59015, Value(7.0)));
(void)({ const Value t126973 = P15_59013; ({ const Value t126974[] = {({ const Value t126975[] = {x_59014, add(({ Value t126976 = y_59015; add(t126976, Value((num(h4_59017) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box5_806, undefined, t126975, uint32_t(4)); }), TX(70)}; invoke(t126973, NM(116), SITE(79559), t126974, uint32_t(2)); }); });
(void)({ const Value t126977 = P15_59013; ({ const Value t126978[] = {({ const Value t126979[] = {x_59014, y_59015, w_59016, h4_59017, Value(3.0)}; call(G.box5_806, undefined, t126979, uint32_t(5)); }), TX(70)}; invoke(t126977, NM(116), SITE(79560), t126978, uint32_t(2)); }); });
(void)({ const Value t126980 = P15_59013; ({ const Value t126981[] = {({ const Value t126982[] = {x_59014, y_59015, Value((num(w_59016) - 2.4)), Value((num(h4_59017) - 2.4)), Value(2.0)}; call(G.box5_806, undefined, t126982, uint32_t(5)); }), Value(({ Value t126983 = y_59015; (num(t126983) - (num(h4_59017) / 2.0)); })), ({ Value t126984 = y_59015; add(t126984, Value((num(h4_59017) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t126980, NM(127), SITE(79561), t126981, uint32_t(4)); }); });
return undefined;
}
// function 41171
Value w9671(const Call& c) { Globals& G = *now_; (void)c;     Value x_63206 = c[0]; 
return ({ Value t145455 = ({ const Value t145453 = G.SWEPT_1243; ({ const Value t145454[] = {Value(Jmax(num(x_63206), (-11.5))), Value(15.7)}; invoke(t145453, NM(140), SITE(87627), t145454, uint32_t(2)); }); }); add(t145455, get(G.SWEPT_1243, NM(68), SITE(87628))); });
}
// q2 42028
Value f9779(Value l_63675, Value f3_63676, Value c2_63660, Value X_63664, Value m3_63663, Value y_63665) { 
(void)({ const Value t146716 = c2_63660; invoke(t146716, NM(119), SITE(88424), nullptr, uint32_t(0)); });
(void)({ const Value t146717 = l_63675; ({ const Value t146718[] = {Value(function(w9780, "", 2, {c2_63660, X_63664, m3_63663, y_63665}, 2))}; invoke(t146717, NM(21), SITE(88425), t146718, uint32_t(1)); }); });
(void)({ const Value t146719 = c2_63660; invoke(t146719, NM(277), SITE(88426), nullptr, uint32_t(0)); });
(void)({ const Value t146720 = f3_63676; set(c2_63660, NM(27), t146720, SITE(88427)); t146720; });
(void)({ const Value t146721 = c2_63660; invoke(t146721, NM(204), SITE(88428), nullptr, uint32_t(0)); });
(void)({ const Value t146722 = c2_63660; invoke(t146722, NM(291), SITE(88429), nullptr, uint32_t(0)); });
return undefined;
}
// function 42163
Value w9791(const Call& c) { (void)c;   const Value T6_63735 = c.fn->held_()[0]; const Value K2_63733 = c.fn->held_()[1]; const Value i_63734 = c.fn->held_()[2]; const Value P15_63736 = c.fn->held_()[3];  Value q2_63767 = c[0]; 
return Value(({ double t146972 = (f9787(element(q2_63767, 0.0), K2_63733, i_63734, P15_63736) + 4.0); Jmax(t146972, ({ Value t146971 = element(q2_63767, 1.0); (num(t146971) - ({ double t146970 = (24.0 + (74.0 * num(({ const Value t146968 = T6_63735; ({ const Value t146969[] = {Value(9.0), Value(Jround(num(element(q2_63767, 0.0))))}; invoke(t146968, NM(61), SITE(88599), t146969, uint32_t(2)); }); })))); (t146970 * num(get(K2_63733, NM(559), SITE(88600)))); })); })); }));
}
// marmots 42623
Value w9835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63992 = c[0]; Value q2_63993 = c[1]; Value T6_63994 = c[2]; 
const Value t147484 = K2_63992; needObject(t147484); Value c2_63995 = get(t147484, NM(186), SITE(88944)); bool shy_63996 = ((std::fabs(({ Value t147485 = get(q2_63993, NM(103), SITE(88945)); (num(t147485) - num(get(K2_63992, NM(103), SITE(88946)))); })) < 46.0) && less(get(K2_63992, NM(296), SITE(88947)), Value(2.0), 1)); Value col_63997 = TX(517);
(void)({ const Value t147486 = T6_63994; ({ const Value t147487[] = {get(T6_63994, NM(7), SITE(88948)), get(T6_63994, NM(8), SITE(88949)), Value(1.0)}; invoke(t147486, NM(239), SITE(88950), t147487, uint32_t(3)); }); });
(void)({ const Value t147490 = ({ const Value t147488 = T6_63994; ({ const Value t147489[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t147488, NM(204), SITE(88951), t147489, uint32_t(1)); }); }); set(c2_63995, NM(27), t147490, SITE(88952)); t147490; });
(void)({ const Value t147491 = c2_63995; invoke(t147491, NM(119), SITE(88953), nullptr, uint32_t(0)); });
(void)({ const Value t147492 = c2_63995; ({ const Value t147493[] = {get(T6_63994, NM(7), SITE(88954)), get(T6_63994, NM(8), SITE(88955)), Value((1.2 * num(get(T6_63994, NM(302), SITE(88956))))), Value((0.32 * num(get(T6_63994, NM(302), SITE(88957))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t147492, NM(324), SITE(88958), t147493, uint32_t(7)); }); });
(void)({ const Value t147494 = c2_63995; invoke(t147494, NM(204), SITE(88959), nullptr, uint32_t(0)); });
Value u_63998 = ({ const Value t147495[] = {Value(((46.0 - std::fabs(({ Value t147496 = get(q2_63993, NM(103), SITE(88960)); (num(t147496) - num(get(K2_63992, NM(103), SITE(88961)))); }))) / 26.0))}; call(G.clamp4_264, undefined, t147495, uint32_t(1)); });
{ double j_63999 = 0.0;
for (; (j_63999 < 4.0); (j_63999 = (j_63999 + 1.0))) {
{
double a2_64000 = ({ double t147500 = ((num(({ const Value t147498 = T6_63994; ({ const Value t147499[] = {Value((1.0 + j_63999))}; invoke(t147498, NM(61), SITE(88962), t147499, uint32_t(1)); }); })) - 0.5) * 9.0); (t147500 + ((j_63999 - 1.5) * 1.6)); }); double x_64001 = (shy_63996 ? (a2_64000 * (1.0 - num(u_63998))) : (a2_64000 + (truthy(j_63999) ? 0.0 : 0.0)));
if ((shy_63996 && less(u_63998, Value(0.94), 1))) {
continue;
}
bool run9_64002 = (shy_63996 && less(u_63998, Value(0.03), 1));
(void)({ const Value t147501 = K2_63992; ({ const Value t147502[] = {((!run9_64002 && ((j_63999 == 0.0) || less(({ const Value t147503[] = {get(q2_63993, NM(532), SITE(88963)), Value(j_63999), Value(double(i32((num(get(K2_63992, NM(507), SITE(88964))) / 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t147503, uint32_t(3)); }), Value(0.3), 0))) ? TX(11690) : TX(1193)), add(get(q2_63993, NM(103), SITE(88965)), Value(x_64001)), get(q2_63993, NM(522), SITE(88966)), made(SHAPE(1540), {Value((shy_63996 ? (-Jsign(a2_64000)) : (less(({ const Value t147504[] = {get(q2_63993, NM(532), SITE(88967)), Value(j_63999)}; call(G.hash_268, undefined, t147504, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_63997, (run9_64002 ? Value(({ double t147505 = (num(get(K2_63992, NM(103), SITE(88968))) * 3.0); (t147505 + j_63999); })) : ({ 0.0; undefined; }))})}; invoke(t147501, NM(1161), SITE(88969), t147502, uint32_t(4)); }); });
}
} }
return undefined;
}
// conveyor 44335
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64769 = c[0]; Value i_64770 = c[1]; Value T6_64771 = c[2]; 
Value P15_64772 = f419(K2_64769, T6_64771, made(SHAPE(273), {Value((less(({ const Value t150086 = T6_64771; ({ const Value t150087[] = {Value(1.0)}; invoke(t150086, NM(61), SITE(90753), t150087, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64773 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_64775 = 26.0; double a0_64776 = (-250.0); double a1_64777 = 250.0; Value up6_64778 = Value(array()); Value lo_64779 = Value(array());
{ double e_64781 = 0.0;
for (; (e_64781 <= n3_64775); (e_64781 = (e_64781 + 1.0))) {
{
Value a2_64782 = ({ const Value t150089[] = {Value(a0_64776), Value(a1_64777), Value((e_64781 / n3_64775))}; call(G.mix3_265, undefined, t150089, uint32_t(3)); });
(void)({ const Value t150090 = up6_64778; ({ const Value t150091[] = {listed({a2_64782, Value((f9921(a2_64782) + 11.0))})}; invoke(t150090, NM(2), SITE(90754), t150091, uint32_t(1)); }); });
(void)({ const Value t150092 = lo_64779; ({ const Value t150093[] = {listed({a2_64782, Value((f9921(a2_64782) - 3.0))})}; invoke(t150092, NM(2), SITE(90755), t150093, uint32_t(1)); }); });
}
} }
(void)({ const Value t150094 = P15_64772; ({ const Value t150095[] = {up6_64778, lo_64779, Value(40.0), q2_64773, Value(0.9)}; invoke(t150094, NM(497), SITE(90756), t150095, uint32_t(5)); }); });
(void)({ const Value t150096 = P15_64772; ({ const Value t150097[] = {listed({up6_64778, lo_64779, ({ const Value t150098 = up6_64778; ({ const Value t150099[] = {Value(function(w9922, "", 1, {}, 2))}; invoke(t150098, NM(16), SITE(90757), t150099, uint32_t(1)); }); })}), q2_64773, Value(Jmax(1.1, (2.0 * num(get(T6_64771, NM(302), SITE(90758))))))}; invoke(t150096, NM(210), SITE(90759), t150097, uint32_t(3)); }); });
for (Walk t150100(listed({Value((-140.0)), Value(110.0)})); t150100.next();) { Value a2_64785 = t150100.now();
{
(void)({ const Value t150101 = P15_64772; ({ const Value t150102[] = {listed({listed({Value((num(a2_64785) - 24.0)), Value(0.0)}), listed({Value((num(a2_64785) - 4.0)), Value((f9921(a2_64785) - 3.0))})}), listed({listed({add(a2_64785, Value(24.0)), Value(0.0)}), listed({add(a2_64785, Value(4.0)), Value((f9921(a2_64785) - 3.0))})}), Value(5.0), q2_64773, Value(1.2)}; invoke(t150101, NM(497), SITE(90760), t150102, uint32_t(5)); }); });
(void)({ const Value t150103 = P15_64772; ({ const Value t150104[] = {Value((num(a2_64785) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t150103, NM(488), SITE(90761), t150104, uint32_t(5)); }); });
}
}
(void)({ const Value t150105 = P15_64772; ({ const Value t150106[] = {Value(250.0), Value((f9921(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_64773}; invoke(t150105, NM(489), SITE(90762), t150106, uint32_t(6)); }); });
(void)({ const Value t150107 = P15_64772; ({ const Value t150108[] = {Value((a0_64776 - 20.0)), Value((f9921(Value(a0_64776)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t150107, NM(488), SITE(90763), t150108, uint32_t(5)); }); });
(void)({ const Value t150109 = P15_64772; ({ const Value t150110[] = {Value((a0_64776 - 18.0)), Value((f9921(Value(a0_64776)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_64770, NM(516), SITE(90764)), made(SHAPE(514), {Value(1.0)})}; invoke(t150109, NM(495), SITE(90765), t150110, uint32_t(10)); }); });
(void)({ const Value t150111 = P15_64772; ({ const Value t150112[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t150111, NM(487), SITE(90766), t150112, uint32_t(2)); }); });
{ double e_64786 = 0.0;
for (; (e_64786 < 12.0); (e_64786 = (e_64786 + 1.0))) {
(void)({ const Value t150114 = P15_64772; ({ const Value t150115[] = {({ const Value t150116[] = {Value(a0_64776), Value(a1_64777), Value((e_64786 / 11.0))}; call(G.mix3_265, undefined, t150116, uint32_t(3)); }), Value((f9921(({ const Value t150117[] = {Value(a0_64776), Value(a1_64777), Value((e_64786 / 11.0))}; call(G.mix3_265, undefined, t150117, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t150114, NM(133), SITE(90767), t150115, uint32_t(6)); }); });
} }
(void)({ const Value t150118 = P15_64772; ({ const Value t150119[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150118, NM(133), SITE(90768), t150119, uint32_t(4)); }); });
return undefined;
}
// panes2 45334
Value w10022(const Call& c) { (void)c;     Value c2_65464 = c[0]; Value walls2_65465 = c[1]; Value X_65466 = c[2]; Value Y_65467 = c[3]; Value m3_65468 = c[4]; Value dim15_65469 = c[5]; Value t151940 = c[6]; if (t151940.undef()) t151940 = Value(true); Value barns_65470 = t151940; 
Value pane10_65471 = Value(array()); Value gate3_65472 = Value(array());
(void)({ const Value t151941 = walls2_65465; ({ const Value t151942[] = {Value(function(w10023, "", 2, {barns_65470, gate3_65472, pane10_65471}, 2))}; invoke(t151941, NM(21), SITE(91863), t151942, uint32_t(1)); }); });
for (Walk t151943(listed({listed({pane10_65471, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_65472, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t151943.next();) { const Value t151944 = listOf(t151943.now()); Value l_65484 = element(t151944, 0.0); Value q2_65485 = element(t151944, 1.0);
{
(void)({ const Value t151945 = c2_65464; invoke(t151945, NM(119), SITE(91864), nullptr, uint32_t(0)); });
for (Walk t151946(l_65484); t151946.next();) { const Value t151947 = listOf(t151946.now()); Value a2_65486 = element(t151947, 0.0); Value b_65487 = element(t151947, 1.0); Value w_65488 = element(t151947, 2.0); Value H7_65489 = element(t151947, 3.0);
(void)({ const Value t151948 = c2_65464; ({ const Value t151949[] = {({ const Value t151950[] = {a2_65486}; call(X_65466, undefined, t151950, uint32_t(1)); }), ({ const Value t151951[] = {add(b_65487, H7_65489)}; call(Y_65467, undefined, t151951, uint32_t(1)); }), Value((num(w_65488) * num(m3_65468))), Value((num(H7_65489) * num(m3_65468)))}; invoke(t151948, NM(120), SITE(91865), t151949, uint32_t(4)); }); });
}
(void)({ const Value t151953 = ({ const Value t151952[] = {q2_65485}; call(dim15_65469, undefined, t151952, uint32_t(1)); }); set(c2_65464, NM(27), t151953, SITE(91866)); t151953; });
(void)({ const Value t151954 = c2_65464; invoke(t151954, NM(204), SITE(91867), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// warm 45833
Value w10055(const Call& c) { (void)c;     Value e_65598 = c[0]; 
return Value(((less(get(e_65598, NM(559), SITE(92049)), Value(0.3), 0) && less(get(e_65598, NM(560), SITE(92050)), Value(84.0), 1)) && less(get(e_65598, NM(560), SITE(92051)), Value(304.0), 0)));
}
// combine 46872
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65978 = c[0]; Value q2_65979 = c[1]; Value T6_65980 = c[2]; 
Value doy_65981 = ({ const Value t153141[] = {K2_65978}; call(G.doyOf_1039, undefined, t153141, uint32_t(1)); }); bool on14_65982 = (less(doy_65981, Value(186.0), 1) && less(doy_65981, Value(236.0), 0));
Value g_65983 = ({ const Value t153142[] = {K2_65978, Value(70.0), Value(1.5), Value((num(({ const Value t153143 = T6_65980; ({ const Value t153144[] = {Value(1.0)}; invoke(t153143, NM(61), SITE(92652), t153144, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153142, uint32_t(4)); }); Value X_65984 = ((on14_65982 && less(get(get(K2_65978, NM(504), SITE(92656)), NM(729), SITE(92657)), Value(0.3), 0)) ? ({ Value t153145 = get(q2_65979, NM(103), SITE(92653)); add(t153145, get(g_65983, NM(7), SITE(92654))); }) : get(q2_65979, NM(103), SITE(92655))); Value d_65985 = (on14_65982 ? get(g_65983, NM(370), SITE(92658)) : Value(1.0)); const Value t153148 = listOf(({ const Value t153146 = T6_65980; ({ const Value t153147[] = {X_65984}; invoke(t153146, NM(81), SITE(92659), t153147, uint32_t(1)); }); })); Value x_65986 = element(t153148, 0.0); Value y_65987 = element(t153148, 1.0); Value P15_65988 = ({ Value t153150 = ({ Obj* t153149 = object(3); copyInto(t153149, T6_65980); t153149->put(NM(7), x_65986); t153149->put(NM(8), y_65987); Value{t153149}; }); f419(K2_65978, t153150, made(SHAPE(273), {d_65985})); }); Value col_65989 = ({ Value t153151 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t153151, Jmod(std::fabs(num(get(q2_65979, NM(532), SITE(92660)))), 3.0)); });
(void)({ const Value t153152 = T6_65980; ({ const Value t153153[] = {x_65986, y_65987, Value(4.0)}; invoke(t153152, NM(239), SITE(92661), t153153, uint32_t(3)); }); });
if (!on14_65982) {
{
(void)({ const Value t153154 = K2_65978; ({ const Value t153155[] = {made(SHAPE(521), {TX(180), get(q2_65979, NM(103), SITE(92662)), Value(1.0), Value(0.0), Value(4.4), TX(11772), Value(0.0), Value(1.0), Value(true)}), get(q2_65979, NM(522), SITE(92663)), get(T6_65980, NM(1567), SITE(92664))}; invoke(t153154, NM(1604), SITE(92665), t153155, uint32_t(3)); }); });
(void)({ const Value t153156 = P15_65988; ({ const Value t153157[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t153156, NM(488), SITE(92666), t153157, uint32_t(5)); }); });
for (Walk t153158(listed({Value((-8.0)), Value((-4.0))})); t153158.next();) { Value a2_65990 = t153158.now();
(void)({ const Value t153159 = P15_65988; ({ const Value t153160[] = {a2_65990, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t153159, NM(349), SITE(92667), t153160, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t153161 = P15_65988; ({ const Value t153162[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_65989}; invoke(t153161, NM(487), SITE(92668), t153162, uint32_t(2)); }); });
(void)({ const Value t153163 = P15_65988; ({ const Value t153164[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t153163, NM(488), SITE(92669), t153164, uint32_t(5)); }); });
(void)({ const Value t153165 = P15_65988; ({ const Value t153166[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153165, NM(349), SITE(92670), t153166, uint32_t(4)); }); });
(void)({ const Value t153167 = P15_65988; ({ const Value t153168[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t153167, NM(349), SITE(92671), t153168, uint32_t(4)); }); });
(void)({ const Value t153169 = P15_65988; ({ const Value t153170[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153169, NM(349), SITE(92672), t153170, uint32_t(4)); }); });
(void)({ const Value t153171 = P15_65988; ({ const Value t153172[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t153171, NM(487), SITE(92673), t153172, uint32_t(2)); }); });
(void)({ const Value t153173 = P15_65988; ({ const Value t153174[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t153173, NM(349), SITE(92674), t153174, uint32_t(4)); }); });
{ double e_65991 = 0.0;
for (; (e_65991 < 3.0); (e_65991 = (e_65991 + 1.0))) {
{
double u_65992 = ({ double t153177 = (num(get(K2_65978, NM(507), SITE(92675))) * 2.0); (t153177 + (({ double t153176 = e_65991; (t153176 * G.TAU7_1029); }) / 3.0)); });
(void)({ const Value t153178 = P15_65988; ({ const Value t153179[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_65992) * 0.75))), Value((1.1 + (std::sin(u_65992) * 0.75)))})})}), get(P15_65988, NM(190), SITE(92676)), Value(1.0)}; invoke(t153178, NM(210), SITE(92677), t153179, uint32_t(3)); }); });
}
} }
{ double e_65993 = 0.0;
for (; (e_65993 < 7.0); (e_65993 = (e_65993 + 1.0))) {
{
Value u_65994 = ({ Value t153181 = get(K2_65978, NM(507), SITE(92678)); f379(t153181, 0.4, e_65993, Value(7.0), undefined); });
(void)({ Value t153192 = get(K2_65978, NM(186), SITE(92679)); Value t153193 = ({ const Value t153182 = P15_65988; ({ const Value t153183[] = {Value(((-4.0) - (num(u_65994) * 7.0)))}; invoke(t153182, NM(481), SITE(92680), t153183, uint32_t(1)); }); }); Value t153194 = ({ const Value t153184 = P15_65988; ({ const Value t153185[] = {Value((1.0 + (num(u_65994) * 1.6)))}; invoke(t153184, NM(485), SITE(92681), t153185, uint32_t(1)); }); }); double t153195 = ({ double t153186 = (0.3 + (1.5 * num(u_65994))); (t153186 * num(get(T6_65980, NM(302), SITE(92682)))); }); Value t153196 = ({ const Value t153187 = K2_65978; ({ const Value t153188[] = {get(get(K2_65978, NM(207), SITE(92683)), NM(506), SITE(92684)), ({ const Value t153189 = get(K2_65978, NM(207), SITE(92685)); ({ const Value t153190[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t153189, NM(193), SITE(92686), t153190, uint32_t(1)); }); }), Value(0.7)}; invoke(t153187, NM(480), SITE(92687), t153188, uint32_t(3)); }); }); double t153197 = ({ double t153191 = (0.3 * (1.0 - num(u_65994))); (t153191 * Jmin(1.0, (num(u_65994) * 8.0))); }); f417(t153192, t153193, t153194, t153195, t153196, Value(t153197), Value(e_65993)); });
}
} }
return undefined;
}
// bordertower 47065
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66087 = c[0]; Value q2_66088 = c[1]; Value T6_66089 = c[2]; 
Value P15_66090 = f419(K2_66087, T6_66089, undefined);
(void)({ const Value t153528 = P15_66090; ({ const Value t153529[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t153528, NM(488), SITE(92901), t153529, uint32_t(5)); }); });
(void)({ const Value t153530 = P15_66090; ({ const Value t153531[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t153530, NM(488), SITE(92902), t153531, uint32_t(5)); }); });
(void)({ const Value t153532 = P15_66090; ({ const Value t153533[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_66088, NM(532), SITE(92903))}; invoke(t153532, NM(495), SITE(92904), t153533, uint32_t(9)); }); });
(void)({ const Value t153534 = P15_66090; ({ const Value t153535[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t153534, NM(488), SITE(92905), t153535, uint32_t(5)); }); });
(void)({ const Value t153536 = P15_66090; ({ const Value t153537[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_66088, NM(532), SITE(92906)), Value(1.0))}; invoke(t153536, NM(495), SITE(92907), t153537, uint32_t(9)); }); });
Value l_66091 = Value(array());
{ double e_66092 = 0.0;
for (; (e_66092 < 9.0); (e_66092 = (e_66092 + 1.0))) {
(void)({ const Value t153539 = l_66091; ({ const Value t153540[] = {listed({listed({Value((3.0 + (e_66092 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_66092 * 1.6))), Value(2.7)})})}; invoke(t153539, NM(2), SITE(92908), t153540, uint32_t(1)); }); });
} }
for (Walk t153541(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t153541.next();) { Value b_66093 = t153541.now();
(void)({ const Value t153542 = l_66091; ({ const Value t153543[] = {listed({listed({Value(3.0), b_66093}), listed({Value(15.8), b_66093})})}; invoke(t153542, NM(2), SITE(92909), t153543, uint32_t(1)); }); });
}
(void)({ const Value t153544 = P15_66090; ({ const Value t153545[] = {l_66091, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t153544, NM(210), SITE(92910), t153545, uint32_t(3)); }); });
if (truthy(({ const Value t153546[] = {K2_66087}; call(G.out_1386, undefined, t153546, uint32_t(1)); }))) {
{
(void)({ const Value t153547[] = {K2_66087, q2_66088, Value((-3.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one4_1388, undefined, t153547, uint32_t(4)); });
(void)({ const Value t153548[] = {K2_66087, q2_66088, Value((-4.0)), made(SHAPE(273), {Value(1.0)}), Value(1.0)}; call(G.one4_1388, undefined, t153548, uint32_t(5)); });
}
}
return undefined;
}
// species 47313
Value w10162(const Call& c) { (void)c;     Value r4_66151 = c[0]; 
return (less(r4_66151, Value(0.4), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// boards3 48385
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value w_66199 = c[0]; Value k_66200 = c[1]; Value l_66201 = c[2]; 
{ double X_66202 = ((num(k_66200) * 100.0) + 1.0);
for (; ({ double t153668 = X_66202; (t153668 < ((num(k_66200) * 100.0) + 100.0)); }); ) {
{
Value q2_66203 = f787(w_66199, Value(X_66202));
if (((!truthy(q2_66203) || ({ Value t153669 = get(q2_66203, NM(61), SITE(92959)); less(t153669, Value(G.EDGE2_1447), 1); })) || ({ Value t153670 = get(q2_66203, NM(152), SITE(92960)); less(t153670, Value((0.3 / num(get(q2_66203, NM(61), SITE(92961))))), 0); }))) {
{
(void)(X_66202 = (X_66202 + 5.0));
continue;
}
}
double d_66204 = Jmax(12.0, Jmin(50.0, (num(get(q2_66203, NM(61), SITE(92962))) / 8.0))); double at19_66205 = (std::ceil(((X_66202 / d_66204) - 0.000001)) * d_66204);
if ((at19_66205 < ((num(k_66200) * 100.0) + 100.0))) {
{
Value b_66206 = f787(w_66199, Value(at19_66205));
if (truthy(({ const Value t153674 = ({ const Value t153672 = b_66206; !truthy(t153672) ? t153672 : Value(({ Value t153671 = get(b_66206, NM(61), SITE(92963)); less(t153671, Value(G.EDGE2_1447), 2); })); }); !truthy(t153674) ? t153674 : Value(({ Value t153673 = get(b_66206, NM(152), SITE(92964)); less(t153673, Value((0.3 / num(get(b_66206, NM(61), SITE(92965))))), 3); })); }))) {
(void)({ const Value t153675 = l_66201; ({ const Value t153676[] = {made(SHAPE(1598), {Value(at19_66205), TX(626), Value((-num(get(b_66206, NM(762), SITE(92966))))), Value(true), Value((({ Value t153678 = get(b_66206, NM(61), SITE(92969)); less(t153678, Value(G.BRAKE_1446), 1); }) ? 1.6 : (({ double t153677 = (at19_66205 - num(get(b_66206, NM(123), SITE(92967)))); (t153677 < ((0.5 * num(get(b_66206, NM(61), SITE(92968)))) + 30.0)); }) ? 2.1 : 1.3))), ({ Value t153680 = G.ARROWS_1445; element(t153680, ({ const Value t153679[] = {w_66199, Value(at19_66205)}; call(G.kitAt_1434, undefined, t153679, uint32_t(2)); })); })})}; invoke(t153675, NM(2), SITE(92970), t153676, uint32_t(1)); }); });
}
}
}
(void)(X_66202 = (at19_66205 + 0.01));
}
} }
{ double j_66207 = 0.0;
for (; (j_66207 < 25.0); (j_66207 = (j_66207 + 1.0))) {
{
double X_66208 = (({ double t153682 = (num(k_66200) * 100.0); (t153682 + (j_66207 * 10.0)); }) + 5.0); Value q2_66209 = f787(w_66199, Value(X_66208));
if (((!truthy(q2_66209) || ({ Value t153683 = get(q2_66209, NM(61), SITE(92971)); less(t153683, Value(G.BRAKE_1446), 1); })) || (std::fabs(((X_66208 - 5.0) - num(get(q2_66209, NM(123), SITE(92972))))) > 0.1))) {
continue;
}
for (Walk t153684(listed({Value(3.0), Value(2.0), Value(1.0)})); t153684.next();) { Value n3_66210 = t153684.now();
{
double at19_66211 = ({ Value t153685 = get(q2_66209, NM(123), SITE(92973)); (num(t153685) - (50.0 * num(n3_66210))); }); Value b_66212 = f787(w_66199, Value(at19_66211));
if (truthy(({ const Value t153686 = b_66212; !truthy(t153686) ? t153686 : Value(less(get(b_66212, NM(61), SITE(92974)), Value(500.0), 0)); }))) {
break;
}
if (((at19_66211 >= (num(k_66200) * 100.0)) && (at19_66211 < ((num(k_66200) * 100.0) + 100.0)))) {
for (Walk t153687(listed({Value((-1.0)), Value(1.0)})); t153687.next();) { Value side8_66213 = t153687.now();
(void)({ const Value t153688 = l_66201; ({ const Value t153689[] = {made(SHAPE(1599), {Value(at19_66211), TX(626), side8_66213, Value(true), Value(1.3), n3_66210, ({ Value t153691 = G.ARROWS_1445; element(t153691, ({ const Value t153690[] = {w_66199, Value(at19_66211)}; call(G.kitAt_1434, undefined, t153690, uint32_t(2)); })); })})}; invoke(t153688, NM(2), SITE(92975), t153689, uint32_t(1)); }); });
}
}
}
}
}
} }
return undefined;
}
// figureAt 48483
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value w_66214 = c[0]; Value s2_66215 = c[1]; 
return (equal(({ const Value t153692[] = {w_66214, s2_66215}; call(G.kitAt_1434, undefined, t153692, uint32_t(2)); }), TX(126)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// function 48532
Value w10198(const Call& c) { (void)c;   const Value k_66232 = c.fn->held_()[0];  Value v_66233 = c[0]; 
return Value((num(v_66233) * num(k_66232)));
}
// roofed 48547
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value w_66239 = c[0]; Value s2_66240 = c[1]; 
return ({ const Value t153748 = ({ const Value t153747[] = {w_66239, s2_66240}; call(G.near3_1483, undefined, t153747, uint32_t(2)); }); ({ const Value t153749[] = {Value(function(w10201, "", 1, {s2_66240}, 2))}; invoke(t153748, NM(208), SITE(93018), t153749, uint32_t(1)); }); });
}
// signs 49025
Value w10262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66500 = c[0]; 
return ({ const Value t154256[] = {({ const Value t154258 = self; Value t154257 = get(t154258, NM(556), SITE(93378)); if (!truthy(t154257)) { t154257 = construct(global(NM(653), SITE(93380)), nullptr, uint32_t(0)); set(t154258, NM(556), t154257, SITE(93379)); } t154257; }), n3_66500, Value(function(w10263, "", 0, {n3_66500, self}, 2))}; call(G.keep_1522, undefined, t154256, uint32_t(3)); });
}
// put7 49178
Value f10279(Value X_66621, Value half6_66622, Value d_66623, Value deep4_66624, Value alive2_66625, Value r4_66626, Value item_66627, Value a2_66616, Value b_66617, Value w_66619, Value out10_66618) { Globals& G = *now_; if (missing(alive2_66625)) alive2_66625 = Value(0.0); if (missing(r4_66626)) r4_66626 = Value(1.0); if (missing(item_66627)) item_66627 = null; 
if ((less(add(X_66621, half6_66622), a2_66616, 0) || less(Value((num(X_66621) - num(half6_66622))), b_66617, 1))) {
return undefined;
}
Value q2_66628 = ({ const Value t154520 = w_66619; ({ const Value t154521[] = {X_66621}; invoke(t154520, NM(661), SITE(93532), t154521, uint32_t(1)); }); }); double m3_66629 = (less(d_66623, Value(0.0), 1) ? ((-({ double t154523 = G.OURS2_1529; (t154523 - num(({ const Value t154522[] = {q2_66628}; call(G.nearOf_298, undefined, t154522, uint32_t(1)); }))); })) - num(d_66623)) : (({ Value t154525 = ({ const Value t154524[] = {q2_66628}; call(G.farOf_299, undefined, t154524, uint32_t(1)); }); (num(t154525) - G.OURS2_1529); }) - num(d_66623)));
double e_66630 = (equal(alive2_66625, Value(1.0)) ? 0.9 : 0.0);
(void)({ const Value t154526 = out10_66618; ({ const Value t154527[] = {listed({Value((num(X_66621) - num(half6_66622))), add(X_66621, half6_66622), Value(((m3_66629 - num(deep4_66624)) - e_66630)), add(add(Value(m3_66629), deep4_66624), Value(e_66630)), alive2_66625, X_66621, d_66623, r4_66626, item_66627})}; invoke(t154526, NM(2), SITE(93533), t154527, uint32_t(1)); }); });
return undefined;
}
// glowOf2 49302
Value w10288(const Call& c) { Globals& G = *now_; (void)c;     Value w_66679 = c[0]; Value s2_66680 = c[1]; 
Value c2_66681 = ({ const Value t154589 = w_66679; ({ const Value t154590[] = {s2_66680}; invoke(t154589, NM(455), SITE(93579), t154590, uint32_t(1)); }); });
return Value((!truthy(({ Value t154596; t154596 = ({ const Value t154597 = get(c2_66681, NM(329), SITE(93583)); if (t154597.none()) goto L154595; get(t154597, NM(462), SITE(93584)); }); L154595: t154596; })) ? 0.0 : (truthy(({ const Value t154593 = G.LATE3_1549; ({ const Value t154594[] = {get(c2_66681, NM(199), SITE(93581))}; invoke(t154593, NM(84), SITE(93582), t154594, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t154592 = ({ Value t154591 = G.MANY3_1548; element(t154591, get(c2_66681, NM(199), SITE(93580))); }); !t154592.none() ? t154592 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// quick 51495
Value w10457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_67332 = c[0]; 
return ((equal(how_67332, Value(G.LONG3_1710)) && !truthy(({ Value t155696 = get(get(self, NM(1262), SITE(94294)), NM(2090), SITE(94295)); element(t155696, G.LONG3_1710); }))) ? Value((less(({ const Value t155695 = self; invoke(t155695, NM(1391), SITE(94293), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1711 : G.SHORT4_1709)) : how_67332);
}
// function 51659
Value w10474(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_67418 = c[0]; 
return ({ const Value t155966 = self; ({ const Value t155967[] = {q2_67418, Value(G.TAP_1708), TX(11828)}; invoke(t155966, NM(2966), SITE(94586), t155967, uint32_t(3)); }); });
}
// taken 51918
Value w10489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67441 = c[0]; 
return Value((!!truthy(({ Value t156029; t156029 = ({ const Value t156030 = get(self, NM(2217), SITE(94666)); if (t156030.none()) goto L156028; get(t156030, NM(117), SITE(94667)); }); L156028: t156029; })) && (std::fabs((num(s2_67441) - num(get(get(self, NM(2217), SITE(94668)), NM(103), SITE(94669))))) < 48.0)));
}
// function 52117
Value w10508(const Call& c) { (void)c;     Value o_67563 = c[0]; 
return get(o_67563, NM(838), SITE(95080));
}
// halfOf 53282
Value w10627(const Call& c) { (void)c;     Value o_68110 = c[0]; 
return Value((equal(get(o_68110, NM(152), SITE(96494)), TX(2166)) ? 0.3 : (truthy(({ const Value t157780 = ({ const Value t157778 = regex(TX(11843), ""); ({ const Value t157779[] = {get(o_68110, NM(152), SITE(96491))}; invoke(t157778, NM(72), SITE(96492), t157779, uint32_t(1)); }); }); truthy(t157780) ? t157780 : Value(less(get(o_68110, NM(85), SITE(96493)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_68110, NM(850), SITE(96490))) ? 1.27 : 0.95))));
}
// near14 54880
Value w10758(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_68938 = c.fn->held_()[0];  Value at19_68941 = c[0]; 
return Value(({ Value t160138 = add(Value(({ Value t160136 = get(self, NM(12), SITE(98854)); (num(t160136) - (num(at19_68941) * G.LANE4_1825)); })), w_68938); Jmin(num(t160138), ({ Value t160137 = add(Value((num(at19_68941) * G.LANE4_1825)), w_68938); (num(t160137) - num(get(self, NM(526), SITE(98855)))); })); }));
}
// weekday 55058
Value w10774(const Call& c) { (void)c;     Value year_69001 = c[0]; Value doy_69002 = c[1]; 
Value n3_69003 = add(doy_69002, Value(2.0));
{ double y_69004 = 2026.0;
for (; less(Value(y_69004), year_69001, 0); (y_69004 = (y_69004 + 1.0))) {
(void)(n3_69003 = ({ Value t160265 = n3_69003; add(t160265, Value((truthy(Jmod(y_69004, 4.0)) ? 365.0 : 366.0))); }));
} }
{ Value y_69005 = year_69001;
for (; less(y_69005, Value(2026.0), 0); (y_69005 = Value((num(y_69005) + 1.0)))) {
(void)(n3_69003 = Value(({ Value t160267 = n3_69003; (num(t160267) - (truthy(Jmod(num(y_69005), 4.0)) ? 365.0 : 366.0)); })));
} }
return Value(Jmod((Jmod(num(n3_69003), 7.0) + 7.0), 7.0));
}
// function 55183
Value w10791(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69037 = c.fn->held_()[0];  Value o_69038 = c[0]; 
return ({ const Value t160430 = ({ const Value t160428 = ({ const Value t160426 = ({ const Value t160425 = get(o_69038, NM(757), SITE(99154)); truthy(t160425) ? t160425 : get(o_69038, NM(838), SITE(99155)); }); truthy(t160426) ? t160426 : get(o_69038, NM(765), SITE(99156)); }); truthy(t160428) ? t160428 : Value((std::fabs(({ Value t160427 = get(o_69038, NM(103), SITE(99157)); (num(t160427) - num(get(self, NM(103), SITE(99158)))); })) < 90.0)); }); truthy(t160430) ? t160430 : Value(less(({ const Value t160429 = self; invoke(t160429, NM(1391), SITE(99159), nullptr, uint32_t(0)); }), k_69037, 0)); });
}
// over 55356
Value w10805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_69135 = c[0]; 
return (truthy(({ const Value t160731 = get(self, NM(707), SITE(99465)); !truthy(t160731) ? t160731 : Value(less(out10_69135, Value(0.0), 1)); })) ? Value((num(({ const Value t160730[] = {get(self, NM(707), SITE(99464)), out10_69135}; call(G.oursAt_297, undefined, t160730, uint32_t(2)); })) / 3.7)) : out10_69135);
}
// halt 55669
Value w10834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69272 = c[0]; 
Value r4_69273 = null;
for (Walk t161185(get(self, NM(3008), SITE(100058))); t161185.next();) { Value h4_69274 = t161185.now();
if (truthy(get(h4_69274, NM(189), SITE(100059)))) {
{
double d_69275 = ({ double t161187 = (({ double t161186 = (num(get(h4_69274, NM(103), SITE(100060))) - num(s2_69272)); (t161186 - num(get(h4_69274, NM(295), SITE(100061)))); }) - 7.5); (t161187 - (num(get(self, NM(85), SITE(100062))) / 2.0)); });
if ((((d_69275 > (-1.0)) && (!truthy(r4_69273) || less(Value(d_69275), get(r4_69273, NM(473), SITE(100063)), 0))) && !({ Value t161188 = get(self, NM(3110), SITE(100064)); equal(t161188, get(h4_69274, NM(103), SITE(100065))); }))) {
(void)(r4_69273 = made(SHAPE(1678), {Value(d_69275), Value(0.0), get(h4_69274, NM(103), SITE(100066))}));
}
}
}
}
if ((!truthy(r4_69273) || less(get(r4_69273, NM(473), SITE(100067)), Value(260.0), 1))) {
return null;
}
for (Walk t161189(get(self, NM(117), SITE(100068))); t161189.next();) { Value o_69276 = t161189.now();
if (((less(get(o_69276, NM(370), SITE(100069)), Value(0.0), 1) && !truthy(get(o_69276, NM(757), SITE(100070)))) && (std::fabs(({ Value t161190 = get(o_69276, NM(81), SITE(100071)); (num(t161190) - Jmax(0.0, num(get(self, NM(143), SITE(100072))))); })) < 0.5))) {
{
double d_69277 = (({ double t161192 = (num(get(o_69276, NM(103), SITE(100073))) - num(s2_69272)); (t161192 - (num(({ Value t161191 = get(o_69276, NM(85), SITE(100074)); add(t161191, get(self, NM(85), SITE(100075))); })) / 2.0)); }) - 2.5);
if ((((d_69277 > (-1.0)) && less(Value(d_69277), get(r4_69273, NM(473), SITE(100076)), 0)) && ({ Value t161193 = get(o_69276, NM(103), SITE(100077)); less(t161193, get(r4_69273, NM(103), SITE(100078)), 0); }))) {
(void)(r4_69273 = made(SHAPE(1678), {Value(d_69277), Value((less(get(o_69276, NM(296), SITE(100080)), Value(1.0), 0) ? 0.0 : (num(get(o_69276, NM(296), SITE(100079))) * 0.6))), get(r4_69273, NM(103), SITE(100081))}));
}
}
}
}
return r4_69273;
}
// f3 58598
double f11123(Value v_70365) { 
return num(({ const Value t163784 = v_70365; ({ const Value t163785[] = {Value(4.0)}; invoke(t163784, NM(437), SITE(102109), t163785, uint32_t(1)); }); }));
}
// meal 66612
Value w11386(const Call& c) { (void)c;     Value t167226 = c[0]; if (t167226.undef()) t167226 = Value(object()); Value o_71464 = t167226; 
return Value(function(w11387, "", 1, {o_71464}, 0));
}
// function 66661
Value w11394(const Call& c) { (void)c;     Value a2_71486 = c[0]; 
(void)({ const double t167348 = 0.0; set(a2_71486, NM(698), Value(t167348), SITE(104677)); t167348; });
(void)({ const Value t167349 = TX(509); set(a2_71486, NM(361), t167349, SITE(104678)); t167349; });
return undefined;
}
// disc 70912
Value w11683(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value m3_72373 = c.fn->held_()[3]; const Value line10_72374 = c.fn->held_()[4]; const Value x_72371 = c.fn->held_()[5]; const Value d_72376 = c.fn->held_()[6]; const Value y_72372 = c.fn->held_()[7];  Value u_72393 = c[0]; Value v_72394 = c[1]; Value r4_72395 = c[2]; Value col_72396 = c[3]; Value t171225 = c[4]; if (t171225.undef()) t171225 = Value(true); Value ink2_72397 = t171225; 
(void)({ const Value t171226 = c2_72375; invoke(t171226, NM(119), SITE(107803), nullptr, uint32_t(0)); });
(void)({ const Value t171227 = c2_72375; ({ const Value t171228[] = {f11678(u_72393, x_72371, m3_72373, d_72376), Value(f11679(v_72394, y_72372, m3_72373)), Value((num(r4_72395) * num(m3_72373))), Value(0.0), Value(G.TAU20_2217)}; invoke(t171227, NM(275), SITE(107804), t171228, uint32_t(5)); }); });
(void)({ const Value t171229 = col_72396; set(c2_72375, NM(27), t171229, SITE(107805)); t171229; });
(void)({ const Value t171230 = c2_72375; invoke(t171230, NM(204), SITE(107806), nullptr, uint32_t(0)); });
if (truthy(ink2_72397)) {
{
(void)({ const Value t171231 = line10_72374; set(c2_72375, NM(289), t171231, SITE(107807)); t171231; });
(void)({ const double t171232 = 0.8; set(c2_72375, NM(290), Value(t171232), SITE(107808)); t171232; });
(void)({ const Value t171233 = c2_72375; invoke(t171233, NM(291), SITE(107809), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// oval 70931
Value w11686(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value m3_72373 = c.fn->held_()[3]; const Value x_72371 = c.fn->held_()[4]; const Value d_72376 = c.fn->held_()[5]; const Value y_72372 = c.fn->held_()[6];  Value u_72404 = c[0]; Value v_72405 = c[1]; Value w_72406 = c[2]; Value h4_72407 = c[3]; Value col_72408 = c[4]; 
(void)({ const Value t171247 = c2_72375; invoke(t171247, NM(119), SITE(107816), nullptr, uint32_t(0)); });
(void)({ const Value t171248 = c2_72375; ({ const Value t171249[] = {f11678(u_72404, x_72371, m3_72373, d_72376), Value(f11679(v_72405, y_72372, m3_72373)), Value((num(w_72406) * num(m3_72373))), Value((num(h4_72407) * num(m3_72373))), Value(0.0), Value(0.0), Value(G.TAU20_2217)}; invoke(t171248, NM(324), SITE(107817), t171249, uint32_t(7)); }); });
(void)({ const Value t171250 = col_72408; set(c2_72375, NM(27), t171250, SITE(107818)); t171250; });
(void)({ const Value t171251 = c2_72375; invoke(t171251, NM(204), SITE(107819), nullptr, uint32_t(0)); });
return undefined;
}
// box 72926
Value w11830(const Call& c) { Globals& G = *now_; (void)c;      
return G.box9_2475;
}
// chain 72932
Value w11836(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain2_2456;
}
// jacket 72952
Value w11856(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_2473;
}
// function 73595
Value w11935(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73761 = c.fn->held_()[0]; const Value s1_73762 = c.fn->held_()[1]; const Value ph_73755 = c.fn->held_()[2]; const double ca_73758 = num(c.fn->held_()[3]); const double sa_73759 = num(c.fn->held_()[4]); const Value k_73760 = c.fn->held_()[5]; const Value s2_73754 = c.fn->held_()[6];  Value U2_73763 = c[0]; Value Z7_73764 = c[1]; Value lod_73765 = c[2]; 
Value m3_73766 = ({ const Value t173666[] = {add(Value((num(U2_73763) * 0.12)), s0_73761), ({ Value t173667 = add(Value((num(Z7_73764) * 0.12)), s1_73762); add(t173667, Value((num(ph_73755) * 0.003))); })}; call(G.fb_2288, undefined, t173666, uint32_t(2)); }); Value n3_73767 = ({ const Value t173668[] = {add(Value((num(U2_73763) * 0.5)), s1_73762), Value((num(Z7_73764) * 0.5))}; call(G.fb_2288, undefined, t173668, uint32_t(2)); }); double X_73768 = (({ double t173671 = ({ double t173670 = ({ double t173669 = (num(U2_73763) * ca_73758); (t173669 + (num(Z7_73764) * sa_73759)); }); (t173670 + (0.16 * num(m3_73766))); }); (t173671 + (0.06 * num(n3_73767))); }) * num(k_73760)); double Y_73769 = (({ double t173673 = (({ double t173672 = ((-num(U2_73763)) * sa_73759); (t173672 + (num(Z7_73764) * ca_73758)); }) * 0.62); (t173673 + (0.16 * num(m3_73766))); }) * num(k_73760));
double best2_73770 = 0.0; double foot8_73771 = 9.0;
double i_73772 = std::floor(X_73768); double j_73773 = std::floor(Y_73769);
{ double e_73775 = (-1.0);
for (; (e_73775 < 2.0); (e_73775 = (e_73775 + 1.0))) {
{ double q2_73776 = (-1.0);
for (; (q2_73776 < 2.0); (q2_73776 = (q2_73776 + 1.0))) {
{
double cx_73777 = ({ double t173677 = ((i_73772 + q2_73776) + 0.5); (t173677 + (0.62 * (num(({ const Value t173676[] = {s2_73754, Value(41.0), Value((i_73772 + q2_73776)), Value((j_73773 + e_73775))}; call(G.hash_268, undefined, t173676, uint32_t(4)); })) - 0.5))); }); double cy_73778 = ({ double t173679 = ((j_73773 + e_73775) + 0.5); (t173679 + (0.62 * (num(({ const Value t173678[] = {s2_73754, Value(42.0), Value((i_73772 + q2_73776)), Value((j_73773 + e_73775))}; call(G.hash_268, undefined, t173678, uint32_t(4)); })) - 0.5))); }); double R6_73779 = (0.46 + (0.22 * num(({ const Value t173680[] = {s2_73754, Value(43.0), Value((i_73772 + q2_73776)), Value((j_73773 + e_73775))}; call(G.hash_268, undefined, t173680, uint32_t(4)); })))); double d_73780 = ((Jpow((X_73768 - cx_73777), 2.0) + Jpow((Y_73769 - cy_73778), 2.0)) / (R6_73779 * R6_73779));
if ((d_73780 < foot8_73771)) {
(void)(foot8_73771 = d_73780);
}
double h4_73781 = (1.0 - d_73780);
if ((h4_73781 > 0.0)) {
(void)(best2_73770 = Jmax(best2_73770, (R6_73779 * std::sqrt(h4_73781))));
}
}
} }
} }
Value thick_73774 = ({ const Value t173681[] = {({ Value t173683 = ({ const Value t173682[] = {add(Value((num(U2_73763) * 0.1)), s1_73762), add(Value((num(Z7_73764) * 0.1)), s0_73761)}; call(G.fb_2288, undefined, t173682, uint32_t(2)); }); add(t173683, Value((0.3 * num(n3_73767)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_267, undefined, t173681, uint32_t(3)); });
(void)(G.A_2290 = ({ const Value t173684[] = {Value((num(thick_73774) * (0.86 + (0.2 * num(m3_73766)))))}; call(G.clamp4_264, undefined, t173684, uint32_t(1)); }));
(void)(G.H3_2291 = Value((((0.42 * best2_73770) * num(lod_73765)) * num(thick_73774))));
(void)(G.O_2292 = ({ const Value t173685[] = {Value(({ double t173688 = ({ double t173687 = (0.3 + ((0.42 * num(({ const Value t173686[] = {Value(foot8_73771), Value(0.45), Value(1.5)}; call(G.ease_267, undefined, t173686, uint32_t(3)); }))) * num(lod_73765))); (t173687 - (0.16 * best2_73770)); }); (t173688 + (0.3 * num(m3_73766))); }))}; call(G.clamp4_264, undefined, t173685, uint32_t(1)); }));
return undefined;
}
// rad 73647
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73835 = c[0]; Value ph_73836 = c[1]; Value r4_73837 = c[2]; 
Value a2_73838 = ({ const Value t173755[] = {Value((-0.3)), Value(0.3)}; call(r4_73837, undefined, t173755, uint32_t(2)); }); double ca_73839 = std::cos(num(a2_73838)); double sa_73840 = std::sin(num(a2_73838)); Value k_73841 = ({ const Value t173756[] = {Value(1.6), Value(2.4)}; call(r4_73837, undefined, t173756, uint32_t(2)); }); Value s0_73842 = ({ const Value t173757[] = {s2_73835, Value(7.0)}; call(G.hash_268, undefined, t173757, uint32_t(2)); }); Value s1_73843 = ({ const Value t173758[] = {s2_73835, Value(8.0)}; call(G.hash_268, undefined, t173758, uint32_t(2)); }); double feather2_73844 = ({ Value t173760 = ({ const Value t173759[] = {Value(0.6), Value(1.3)}; call(r4_73837, undefined, t173759, uint32_t(2)); }); (num(t173760) * (less(call(r4_73837, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w11943, "", 3, {s0_73842, s1_73843, Value(sa_73840), Value(ca_73839), k_73841, s2_73835, ph_73836, Value(feather2_73844)}, 2));
}
// follow 75283
Value w12007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_74150 = ({ const Value t174668 = global(NM(50), SITE(110003)); ({ const Value t174669[] = {get(({ const Value t174671 = ({ Value t174670 = G.COURSE_2376; element(t174670, get(self, NM(219), SITE(110004))); }); truthy(t174671) ? t174671 : get(G.COURSE_2376, NM(3208), SITE(110005)); }), NM(1340), SITE(110006))}; invoke(t174668, NM(71), SITE(110007), t174669, uint32_t(1)); }); }); Value n3_74152 = get(self, NM(219), SITE(110008));
if ((equal(n3_74152, TX(3547)) || equal(n3_74152, TX(12032)))) {
{
(void)f12008(TX(12034), 6.0, l_74150);
(void)f12008(TX(12035), 5.0, l_74150);
(void)f12008(TX(3551), 5.0, l_74150);
}
}
if (equal(n3_74152, TX(3551))) {
(void)f12008(TX(12036), 6.0, l_74150);
}
if (((equal(n3_74152, TX(12032)) || equal(n3_74152, TX(3548))) || equal(n3_74152, TX(12044)))) {
(void)f12008(TX(12036), 1.2, l_74150);
}
if (equal(n3_74152, TX(12036))) {
{
(void)f12008(TX(12037), 2.0, l_74150);
(void)f12008(TX(12038), 0.8, l_74150);
}
}
if (equal(n3_74152, TX(12043))) {
{
(void)f12008(TX(12039), 0.8, l_74150);
(void)f12008(TX(12040), 2.0, l_74150);
}
}
if (equal(n3_74152, TX(3550))) {
(void)f12008(TX(12041), 4.0, l_74150);
}
Value f3_74153 = ({ const Value t174674 = ({ const Value t174672 = l_74150; ({ const Value t174673[] = {Value(function(w12009, "", 1, {self}, 2))}; invoke(t174672, NM(16), SITE(110009), t174673, uint32_t(1)); }); }); ({ const Value t174675[] = {Value(function(w12010, "", 1, {}, 2))}; invoke(t174674, NM(70), SITE(110010), t174675, uint32_t(1)); }); });
return ({ const Value t174676 = self; ({ const Value t174677[] = {(truthy(lengthOf(f3_74153, SITE(110011))) ? f3_74153 : listed({listed({TX(12032), Value(1.0)})}))}; invoke(t174676, NM(1137), SITE(110012), t174677, uint32_t(1)); }); });
}
// held 75439
Value w12019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(110242)), TX(12031)) || (({ Value t174959 = get(self, NM(3192), SITE(110243)); less(t174959, Value(G.RANDOM_2363), 1); }) && ({ Value t174961 = ({ Value t174960 = G.WEATHERS_2361; element(t174960, get(self, NM(3192), SITE(110244))); }); equal(t174961, get(self, NM(219), SITE(110245))); }))));
}
// umbrella 76044
Value w12068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74460 = c[0]; Value e_74461 = c[1]; Value c2_74462 = c[2]; Value P15_74463 = c[3]; Value t_74464 = c[4]; 
Value g_74465 = ({ const Value t175786[] = {({ Value t175787 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t175787, double(i32((num(get(e_74461, NM(1206), SITE(111013))) * 4.0)) | i32(0.0))); })}; call(P15_74463, undefined, t175786, uint32_t(1)); });
(void)({ const Value t175788 = c2_74462; ({ const Value t175789[] = {Value(({ double t175790 = ((num(t_74464) * num(get(e_74461, NM(412), SITE(111014)))) * 0.7); (t175790 + (0.6 * std::sin((num(t_74464) * 3.0)))); }))}; invoke(t175788, NM(279), SITE(111015), t175789, uint32_t(1)); }); });
(void)({ const Value t175791 = self; ({ const Value t175792[] = {c2_74462, g_74465, Value(0.0)}; invoke(t175791, NM(705), SITE(111016), t175792, uint32_t(3)); }); });
return undefined;
}
// band7 77186
Value f12161(Value a2_75045, Value b_75046, Value c2_75021, Value R6_75020) { 
(void)({ const Value t177557 = c2_75021; invoke(t177557, NM(119), SITE(112425), nullptr, uint32_t(0)); });
(void)({ const Value t177558 = R6_75020; ({ const Value t177559[] = {a2_75045}; invoke(t177558, NM(452), SITE(112426), t177559, uint32_t(1)); }); });
(void)({ const Value t177560 = R6_75020; ({ const Value t177561[] = {b_75046}; invoke(t177560, NM(158), SITE(112427), t177561, uint32_t(1)); }); });
(void)({ const Value t177562 = c2_75021; invoke(t177562, NM(277), SITE(112428), nullptr, uint32_t(0)); });
return undefined;
}
// function 77952
Value w12214(const Call& c) { (void)c;   const Value x_75773 = c.fn->held_()[0];  Value p_75774 = c[0]; Value i_75775 = c[1]; 
return (truthy(i_75775) ? ({ const Value t178695 = x_75773; ({ const Value t178696[] = {element(p_75774, 0.0), element(p_75774, 1.0)}; invoke(t178695, NM(276), SITE(113364), t178696, uint32_t(2)); }); }) : ({ const Value t178697 = x_75773; ({ const Value t178698[] = {element(p_75774, 0.0), element(p_75774, 1.0)}; invoke(t178697, NM(326), SITE(113365), t178698, uint32_t(2)); }); }));
}
// turbo 78266
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value p_75905 = c[0]; Value t178959 = c[1]; if (t178959.undef()) t178959 = Value(object()); Value s2_75906 = t178959; 
Value C7_75907 = (truthy(get(s2_75906, NM(1398), SITE(113525))) ? TX(1838) : TX(12100)); Value H7_75908 = (truthy(get(s2_75906, NM(1398), SITE(113526))) ? TX(12101) : G.RUST_2431);
(void)({ const Value t178960 = p_75905; ({ const Value t178961[] = {TX(12102), H7_75908}; invoke(t178960, NM(473), SITE(113527), t178961, uint32_t(2)); }); });
(void)({ const Value t178962 = p_75905; ({ const Value t178963[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(12103)}; invoke(t178962, NM(171), SITE(113528), t178963, uint32_t(4)); }); });
(void)({ const Value t178964 = p_75905; ({ const Value t178965[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1843)}; invoke(t178964, NM(61), SITE(113529), t178965, uint32_t(5)); }); });
(void)({ const Value t178966 = p_75905; ({ const Value t178967[] = {Value(0.085), Value(0.1), Value(0.085), C7_75907}; invoke(t178966, NM(171), SITE(113530), t178967, uint32_t(4)); }); });
(void)({ const Value t178968 = p_75905; ({ const Value t178969[] = {Value(0.085), Value(0.1), Value(0.045), TX(1836)}; invoke(t178968, NM(171), SITE(113531), t178969, uint32_t(4)); }); });
(void)({ const Value t178970 = p_75905; ({ const Value t178971[] = {Value(0.085), Value(0.1), Value(function(w12244, "", 1, {}, 2)), ({ const Value t178972 = get(s2_75906, NM(412), SITE(113532)); truthy(t178972) ? t178972 : Value(0.0); })}; invoke(t178970, NM(638), SITE(113533), t178971, uint32_t(4)); }); });
(void)({ const Value t178973 = p_75905; ({ const Value t178974[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C7_75907}; invoke(t178973, NM(124), SITE(113534), t178974, uint32_t(2)); }); });
return undefined;
}
// function 79226
Value w12377(const Call& c) { (void)c;     Value p_76328 = c[0]; 
return Value(less(element(p_76328, 1.0), Value(0.55), 1));
}
// fine 79929
Value w12418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76587 = c[0]; Value kind3_76588 = c[1]; Value col_76589 = c[2]; 
const Value t180623 = K2_76587; needObject(t180623); Value L5_76590 = get(t180623, NM(207), SITE(114477)); Value mixc18_76591 = get(t180623, NM(480), SITE(114478)); Value ground9_76592 = get(t180623, NM(611), SITE(114479));
return (equal(kind3_76588, TX(1953)) ? ({ const Value t180624[] = {col_76589, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L5_76590, NM(502), SITE(114480)))))}; call(mixc18_76591, undefined, t180624, uint32_t(3)); }) : (equal(kind3_76588, TX(1120)) ? col_76589 : ({ const Value t180625[] = {ground9_76592, ({ const Value t180626[] = {get(L5_76590, NM(506), SITE(114481)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.7 * num(get(L5_76590, NM(502), SITE(114482)))))}; call(mixc18_76591, undefined, t180626, uint32_t(3)); }), Value((equal(kind3_76588, TX(1955)) ? 0.42 : 0.3))}; call(mixc18_76591, undefined, t180625, uint32_t(3)); })));
}
// L5 81643
double f12494(double q2_76982, double T03_76976) { 
return ((T03_76976 + 1.0) + Jmin(5.0, Jmax(0.0, q2_76982)));
}
// function 87336
Value w12584(const Call& c) { (void)c;     Value __77573 = c[0]; Value e_77574 = c[1]; 
return listed({add(Value(6.0), e_77574), Value((8.0 - (double(i32(num(e_77574)) & i32(1.0)) * 0.5)))});
}
// P15 88291
Value f12675(Value l_78162, Value f3_78163, Value c2_78136, Value x_78158, double d_78137, double m3_78160, Value y_78159, Value K2_78134) { 
(void)({ const Value t184293 = c2_78136; invoke(t184293, NM(119), SITE(116738), nullptr, uint32_t(0)); });
(void)({ const Value t184294 = l_78162; ({ const Value t184295[] = {Value(function(w12676, "", 2, {c2_78136, x_78158, Value(d_78137), Value(m3_78160), y_78159}, 2))}; invoke(t184294, NM(21), SITE(116739), t184295, uint32_t(1)); }); });
(void)({ const Value t184296 = c2_78136; invoke(t184296, NM(277), SITE(116740), nullptr, uint32_t(0)); });
(void)({ const Value t184297 = f3_78163; set(c2_78136, NM(27), t184297, SITE(116741)); t184297; });
(void)({ const Value t184298 = c2_78136; invoke(t184298, NM(204), SITE(116742), nullptr, uint32_t(0)); });
(void)({ const Value t184299 = get(K2_78134, NM(190), SITE(116743)); set(c2_78136, NM(289), t184299, SITE(116744)); t184299; });
(void)({ const double t184300 = ((m3_78160 > 2.5) ? 1.0 : 0.7); set(c2_78136, NM(290), Value(t184300), SITE(116745)); t184300; });
(void)({ const Value t184301 = c2_78136; invoke(t184301, NM(291), SITE(116746), nullptr, uint32_t(0)); });
return undefined;
}
// jags 88404
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78215 = c[0]; Value k_78216 = c[1]; Value X_78217 = c[2]; Value z_78218 = c[3]; 
return Value(({ double t184426 = (Jmax(0.0, num(({ const Value t184424[] = {sd_78215, add(Value(1664.0), k_78216), Value((num(X_78217) / (num(z_78218) * 0.055)))}; call(G.noise_269, undefined, t184424, uint32_t(3)); }))) * 1.5); (t184426 + (0.5 * num(({ const Value t184425[] = {sd_78215, add(Value(1666.0), k_78216), Value((num(X_78217) / (num(z_78218) * 0.02)))}; call(G.noise_269, undefined, t184425, uint32_t(3)); })))); }));
}
// near5 89970
Value w12856(const Call& c) { (void)c;     Value K2_78901 = c[0]; 
return Value(function(w12857, "", 1, {K2_78901}, 2));
}
// area 89980
Value w12862(const Call& c) { (void)c;   const Value c2_78911 = c.fn->held_()[0]; const Value X_78912 = c.fn->held_()[1]; const Value Y_78913 = c.fn->held_()[2]; const Value ink2_78909 = c.fn->held_()[3]; const Value x_78906 = c.fn->held_()[4]; const Value m3_78908 = c.fn->held_()[5]; const Value dir_78910 = c.fn->held_()[6]; const Value y_78907 = c.fn->held_()[7];  Value l_78916 = c[0]; Value f3_78917 = c[1]; Value t185799 = c[2]; if (t185799.undef()) t185799 = Value(true); Value s2_78918 = t185799; 
(void)({ const Value t185800 = c2_78911; invoke(t185800, NM(119), SITE(117679), nullptr, uint32_t(0)); });
{ double i_78919 = 0.0;
for (; ({ double t185802 = i_78919; less(Value(t185802), lengthOf(l_78916, SITE(117680)), 0); }); (i_78919 = (i_78919 + 1.0))) {
(void)({ const Value t185803 = c2_78911; const Value t185804 = element(t185803, (truthy(i_78919) ? TX(257) : TX(258))); ({ const Value t185805[] = {f12860(element(element(l_78916, i_78919), 0.0), x_78906, m3_78908, dir_78910), Value(f12861(element(element(l_78916, i_78919), 1.0), y_78907, m3_78908))}; call(t185804, t185803, t185805, uint32_t(2)); }); });
} }
(void)({ const Value t185806 = c2_78911; invoke(t185806, NM(277), SITE(117681), nullptr, uint32_t(0)); });
(void)({ const Value t185807 = f3_78917; set(c2_78911, NM(27), t185807, SITE(117682)); t185807; });
(void)({ const Value t185808 = c2_78911; invoke(t185808, NM(204), SITE(117683), nullptr, uint32_t(0)); });
if (truthy(s2_78918)) {
{
(void)({ const Value t185809 = ink2_78909; set(c2_78911, NM(289), t185809, SITE(117684)); t185809; });
(void)({ const Value t185810 = c2_78911; invoke(t185810, NM(291), SITE(117685), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 90003
Value w12865(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_78911 = c.fn->held_()[0]; const Value X_78912 = c.fn->held_()[1]; const Value Y_78913 = c.fn->held_()[2]; const Value m3_78908 = c.fn->held_()[3]; const Value ink2_78909 = c.fn->held_()[4]; const Value x_78906 = c.fn->held_()[5]; const Value dir_78910 = c.fn->held_()[6]; const Value y_78907 = c.fn->held_()[7];  Value a2_78932 = c[0]; Value b_78933 = c[1]; Value r4_78934 = c[2]; Value f3_78935 = c[3]; Value s2_78936 = c[4]; 
(void)({ const Value t185826 = c2_78911; invoke(t185826, NM(119), SITE(117694), nullptr, uint32_t(0)); });
(void)({ const Value t185827 = c2_78911; ({ const Value t185828[] = {f12860(a2_78932, x_78906, m3_78908, dir_78910), Value(f12861(b_78933, y_78907, m3_78908)), Value((num(r4_78934) * num(m3_78908))), Value(0.0), Value(G.TAU36_2841)}; invoke(t185827, NM(275), SITE(117695), t185828, uint32_t(5)); }); });
if (truthy(f3_78935)) {
{
(void)({ const Value t185829 = f3_78935; set(c2_78911, NM(27), t185829, SITE(117696)); t185829; });
(void)({ const Value t185830 = c2_78911; invoke(t185830, NM(204), SITE(117697), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_78936)) {
{
(void)({ const Value t185831 = ink2_78909; set(c2_78911, NM(289), t185831, SITE(117698)); t185831; });
(void)({ const Value t185832 = c2_78911; invoke(t185832, NM(291), SITE(117699), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paloverde 90096
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79019 = c[0]; 
Value m3_79020 = listed({({ const Value t185965[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2857, undefined, t185965, uint32_t(6)); }), ({ const Value t185966[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2857, undefined, t185966, uint32_t(6)); })});
{ double i_79021 = 0.0;
for (; (i_79021 < 6.0); (i_79021 = (i_79021 + 1.0))) {
{
double x_79022 = ((num(({ const Value t185968[] = {s2_79019, Value(i_79021)}; call(G.hash_268, undefined, t185968, uint32_t(2)); })) - 0.5) * 0.74); double y_79023 = ((0.5 + (0.3 * num(({ const Value t185969[] = {s2_79019, Value(i_79021), Value(2.0)}; call(G.hash_268, undefined, t185969, uint32_t(3)); })))) - (std::fabs(x_79022) * 0.3)); Value l_79024 = Value(array());
{ double e_79025 = 0.0;
for (; (e_79025 < 13.0); (e_79025 = (e_79025 + 1.0))) {
{
double a2_79026 = ({ double t185971 = (e_79025 / 13.0); (t185971 * G.TAU36_2841); }); double r4_79027 = (truthy(double(i32(e_79025) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t185972 = l_79024; ({ const Value t185973[] = {listed({Value((x_79022 + ((std::cos(a2_79026) * 0.24) * r4_79027))), Value((y_79023 + ((std::sin(a2_79026) * 0.15) * r4_79027)))})}; invoke(t185972, NM(2), SITE(117772), t185973, uint32_t(1)); }); });
}
} }
(void)({ const Value t185974 = m3_79020; ({ const Value t185975[] = {l_79024}; invoke(t185974, NM(2), SITE(117773), t185975, uint32_t(1)); }); });
}
} }
return ({ const Value t185976[] = {m3_79020}; call(G.many_2855, undefined, t185976, uint32_t(1)); });
}
// function 90665
Value w12914(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79155 = c.fn->held_()[0]; const Value i_79156 = c.fn->held_()[1]; const Value r4_79158 = c.fn->held_()[2];   
return ({ const Value t186235[] = {K2_79155, i_79156, Value((-0.6)), Value((num(get(i_79156, NM(522), SITE(117870))) - 5.0)), Value(Jmod(num(get(i_79156, NM(516), SITE(117871))), 97.0)), made(SHAPE(636), {(less(({ const Value t186236[] = {Value(7.0)}; call(r4_79158, undefined, t186236, uint32_t(1)); }), Value(0.5), 0) ? TX(636) : TX(509))})}; call(G.people2_2885, undefined, t186235, uint32_t(6)); });
}
// aspen 91920
Value w13057(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188644[] = {Value(6.0), G.aspen_2922}; call(G.set5_2918, undefined, t188644, uint32_t(2)); });
}
// function 92471
Value w13081(const Call& c) { Globals& G = *now_; (void)c;   const Value p_80095 = c.fn->held_()[0]; const Value T6_80094 = c.fn->held_()[1]; const Value town2_80091 = c.fn->held_()[2];  Value K3_80096 = c[0]; Value P15_80097 = c[1]; 
if (truthy(({ const bool t188823 = (Jmod(num(({ Value t188820 = get(p_80095, NM(532), SITE(119490)); add(t188820, get(T6_80094, NM(127), SITE(119491))); })), 3.0) == 2.0); t188823 ? Value(t188823) : ({ const Value t188822 = town2_80091; !truthy(t188822) ? t188822 : ({ const Value t188821[] = {K3_80096, get(p_80095, NM(481), SITE(119492))}; call(G.atSign_2955, undefined, t188821, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t188824 = P15_80097; ({ const Value t188825[] = {Value(0.0), Value(0.0), Value(1.6), TX(24), get(p_80095, NM(532), SITE(119493))}; invoke(t188824, NM(500), SITE(119494), t188825, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t188826[] = {P15_80097, Value(0.0), Value((-0.1)), Value(({ double t188827 = (truthy(town2_80091) ? 10.0 : 8.0); (t188827 + (3.0 * num(get(p_80095, NM(140), SITE(119495))))); })), Value(double(i32(num(({ Value t188828 = get(p_80095, NM(532), SITE(119496)); add(t188828, get(T6_80094, NM(127), SITE(119497))); }))) & i32(15.0)))}; call(G.palm2_2727, undefined, t188826, uint32_t(5)); });
if (truthy(({ const Value t188830 = ({ const Value t188829 = town2_80091; !truthy(t188829) ? t188829 : Value(less(get(get(K3_80096, NM(207), SITE(119498)), NM(65), SITE(119499)), Value(0.02), 1)); }); !truthy(t188830) ? t188830 : Value(!truthy(get(get(K3_80096, NM(268), SITE(119500)), NM(1463), SITE(119501)))); }))) {
(void)({ const Value t188831[] = {K3_80096, P15_80097, Value(function(w13082, "", 2, {p_80095, T6_80094}, 2))}; call(G.alive_2632, undefined, t188831, uint32_t(3)); });
}
return undefined;
}
// volcano 94245
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80654 = c[0]; Value i_80655 = c[1]; Value T6_80656 = c[2]; 
Value P15_80657 = ({ const Value t189985[] = {K2_80654, T6_80656}; call(G.kit3_3002, undefined, t189985, uint32_t(2)); }); Value d_80658 = get(get(K2_80654, NM(207), SITE(120176)), NM(65), SITE(120177)); double u_80659 = Jmod((num(get(K2_80654, NM(507), SITE(120178))) / 46.0), 1.0); double fire4_80660 = ({ double t189989 = ({ Value t189988 = ({ const Value t189986[] = {Value(u_80659), Value(0.04), Value(0.12)}; call(G.ease_267, undefined, t189986, uint32_t(3)); }); (num(t189988) * (1.0 - num(({ const Value t189987[] = {Value(u_80659), Value(0.42), Value(0.52)}; call(G.ease_267, undefined, t189987, uint32_t(3)); })))); }); (t189989 * (0.35 + (0.65 * num(d_80658)))); });
(void)({ const Value t189990 = P15_80657; ({ const Value t189991[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t189990, NM(487), SITE(120179), t189991, uint32_t(2)); }); });
(void)({ const Value t189992 = P15_80657; ({ const Value t189993[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t189992, NM(215), SITE(120180), t189993, uint32_t(2)); }); });
for (Walk t189994(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t189994.next();) { const Value t189995 = listOf(t189994.now()); Value a2_80661 = element(t189995, 0.0); Value b_80662 = element(t189995, 1.0);
(void)({ const Value t189996 = P15_80657; ({ const Value t189997[] = {listed({listed({listed({a2_80661, b_80662}), listed({Value((num(a2_80661) - 0.6)), Value((num(b_80662) * 0.5))}), listed({Value((num(a2_80661) - 1.6)), Value(0.6)})})}), ({ const Value t189998 = K2_80654; ({ const Value t189999[] = {({ const Value t190000 = K2_80654; ({ const Value t190001[] = {({ const Value t190002 = K2_80654; ({ const Value t190003[] = {get(get(K2_80654, NM(207), SITE(120181)), NM(104), SITE(120182)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K2_80654, NM(207), SITE(120183)), NM(502), SITE(120184))))))}; invoke(t190002, NM(480), SITE(120185), t190003, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_80660)}; invoke(t190000, NM(480), SITE(120186), t190001, uint32_t(3)); }); }), Value(0.8)}; invoke(t189998, NM(479), SITE(120187), t189999, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_80657, NM(302), SITE(120188))))))}; invoke(t189996, NM(210), SITE(120189), t189997, uint32_t(3)); }); });
}
if ((fire4_80660 > 0.02)) {
{
{ double e_80663 = 0.0;
for (; (e_80663 < 9.0); (e_80663 = (e_80663 + 1.0))) {
{
Value v_80664 = ({ Value t190005 = get(K2_80654, NM(507), SITE(120190)); f379(t190005, 0.7, e_80663, Value(9.0), undefined); });
(void)({ Value t190015 = get(K2_80654, NM(186), SITE(120191)); Value t190016 = ({ const Value t190006 = P15_80657; ({ const Value t190007[] = {Value(({ double t190009 = ((num(({ const Value t190008[] = {Value(e_80663), Value(3.0)}; call(G.hash_268, undefined, t190008, uint32_t(2)); })) - 0.5) * 5.0); (t190009 * num(add(Value(1.0), v_80664))); }))}; invoke(t190006, NM(481), SITE(120192), t190007, uint32_t(1)); }); }); Value t190017 = ({ const Value t190010 = P15_80657; ({ const Value t190011[] = {Value((13.6 + (num(v_80664) * 11.0)))}; invoke(t190010, NM(485), SITE(120193), t190011, uint32_t(1)); }); }); double t190018 = ({ double t190012 = (1.5 + (2.0 * num(v_80664))); (t190012 * num(get(P15_80657, NM(302), SITE(120194)))); }); Value t190019 = ({ const Value t190013 = K2_80654; ({ const Value t190014[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_80664}; invoke(t190013, NM(480), SITE(120195), t190014, uint32_t(3)); }); }); double t190020 = ((0.5 * fire4_80660) * (1.0 - num(v_80664))); f417(t190015, t190016, t190017, t190018, t190019, Value(t190020), Value(e_80663)); });
}
} }
(void)({ const Value t190021 = P15_80657; ({ const Value t190022[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_80660))}; invoke(t190021, NM(498), SITE(120196), t190022, uint32_t(5)); }); });
}
}
for (Walk t190023(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t190023.next();) { Value a2_80665 = t190023.now();
(void)({ const Value t190024[] = {P15_80657, a2_80665, Value((-0.5)), Value((9.0 + double(i32(num(a2_80665)) & i32(3.0)))), Value(double(i32(num(a2_80665)) & i32(15.0)))}; call(G.palm2_2727, undefined, t190024, uint32_t(5)); });
}
(void)({ const Value t190025 = P15_80657; ({ const Value t190026[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t190025, NM(488), SITE(120197), t190026, uint32_t(5)); }); });
(void)({ const Value t190027[] = {K2_80654, i_80655, Value((num(get(i_80655, NM(522), SITE(120198))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-10.0)), made(SHAPE(1574), {Value(1.0), TX(1417)})}), listed({Value(9.0), made(SHAPE(273), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1951), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_3008, undefined, t190027, uint32_t(4)); });
return undefined;
}
// bale 95096
Value f13285(double a2_81155, double b_81156, double w_81157, double H7_81158, Value P15_81152) { 
(void)({ const Value t191491 = P15_81152; ({ const Value t191492[] = {Value(a2_81155), Value(b_81156), Value(w_81157), Value(H7_81158), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t191491, NM(488), SITE(121081), t191492, uint32_t(5)); }); });
Value l_81159 = Value(array());
{ double y_81160 = (b_81156 + 1.2);
for (; (y_81160 < (b_81156 + H7_81158)); (void)(y_81160 = (y_81160 + 1.2))) {
(void)({ const Value t191494 = l_81159; ({ const Value t191495[] = {listed({listed({Value(a2_81155), Value(y_81160)}), listed({Value((a2_81155 + w_81157)), Value(y_81160)})})}; invoke(t191494, NM(2), SITE(121082), t191495, uint32_t(1)); }); });
} }
{ double x_81161 = (a2_81155 + 2.4);
for (; (x_81161 < (a2_81155 + w_81157)); (void)(x_81161 = (x_81161 + 2.4))) {
(void)({ const Value t191497 = l_81159; ({ const Value t191498[] = {listed({listed({Value(x_81161), Value(b_81156)}), listed({Value(x_81161), Value((b_81156 + H7_81158))})})}; invoke(t191497, NM(2), SITE(121083), t191498, uint32_t(1)); }); });
} }
(void)({ const Value t191499 = P15_81152; ({ const Value t191500[] = {l_81159, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t191499, NM(210), SITE(121084), t191500, uint32_t(3)); }); });
return undefined;
}
// dryDay 97390
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value e_82495 = c[0]; 
return ({ const Value t194905 = ({ const Value t194904[] = {e_82495}; call(G.day9_3064, undefined, t194904, uint32_t(1)); }); !truthy(t194905) ? t194905 : Value(less(get(get(e_82495, NM(504), SITE(123249)), NM(542), SITE(123250)), Value(0.1), 0)); });
}
// species 97511
Value w13526(const Call& c) { (void)c;     Value r4_82525 = c[0]; 
return (less(r4_82525, Value(0.34), 0) ? listed({TX(12809), Value(4.0), Value(9.0)}) : (less(r4_82525, Value(0.84), 0) ? listed({TX(12632), Value(1.0), Value(2.4)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// function 98028
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82805 = c[0]; 
return ({ const Value t195244[] = {add(s2_82805, Value(40.0)), made(SHAPE(2018), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round9_3086, undefined, t195244, uint32_t(2)); });
}
// giraffes 98386
Value w13633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82973 = c[0]; Value q2_82974 = c[1]; Value T6_82975 = c[2]; 
Value n3_82976 = ({ const Value t195484[] = {T6_82975, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3122, undefined, t195484, uint32_t(4)); });
if (less(({ const Value t195485 = T6_82975; ({ const Value t195486[] = {Value(3.0)}; invoke(t195485, NM(61), SITE(123442), t195486, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f3004(K2_82973, q2_82974, T6_82975, TX(1794), n3_82976, 6.5, 1.3, 120.0, made(SHAPE(2020), {Value(function(w13634, "each", 1, {}, 2))}));
} else {
(void)({ double t195487 = (7.0 * num(n3_82976)); f3002(K2_82973, q2_82974, T6_82975, TX(1794), n3_82976, t195487, made(SHAPE(2025), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// hyenas 98453
Value w13650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83040 = c[0]; Value q2_83041 = c[1]; Value T6_83042 = c[2]; 
(void)f3004(K2_83040, q2_83041, T6_83042, TX(1554), ({ const Value t195609[] = {T6_83042, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195609, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_83043 = 0.0;
for (; (j_83043 < 1.0); (j_83043 = (j_83043 + 1.0))) {
(void)f3010(K2_83040, q2_83041, T6_83042, 10.0, 0.8);
} }
return undefined;
}
// gate 99203
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83583 = c[0]; Value i_83584 = c[1]; Value T6_83585 = c[2]; 
if (!truthy(({ const Value t197204[] = {K2_83583, i_83584, Value((-14.0)), Value(14.0)}; call(G.wide2_3142, undefined, t197204, uint32_t(4)); }))) {
return undefined;
}
Value P15_83586 = ({ const Value t197205[] = {K2_83583, i_83584, T6_83585}; call(G.at9_3141, undefined, t197205, uint32_t(3)); }); Value w_83587 = ({ const Value t197206 = T6_83585; ({ const Value t197207[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t197206, NM(484), SITE(124564), t197207, uint32_t(1)); }); });
(void)({ const Value t197208[] = {K2_83583, P15_83586, get(T6_83585, NM(484), SITE(124565)), get(i_83584, NM(516), SITE(124566)), made(SHAPE(2059), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t197209[] = {K2_83583}; call(G.lampOn2_3139, undefined, t197209, uint32_t(1)); })})}; call(G.tinhouse_7711, undefined, t197208, uint32_t(5)); });
(void)({ const Value t197210 = P15_83586; ({ const Value t197211[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t197212 = T6_83585; ({ const Value t197213[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t197212, NM(484), SITE(124567), t197213, uint32_t(1)); }); })}; invoke(t197210, NM(488), SITE(124568), t197211, uint32_t(5)); }); });
(void)({ const Value t197214 = P15_83586; ({ const Value t197215[] = {TX(13080), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t197216 = K2_83583; ({ const Value t197217[] = {G.WHITE12_3109, Value(0.9)}; invoke(t197216, NM(479), SITE(124569), t197217, uint32_t(2)); }); })}; invoke(t197214, NM(39), SITE(124570), t197215, uint32_t(5)); }); });
for (Walk t197218(listed({Value(0.0), Value(7.0)})); t197218.next();) { Value a2_83588 = t197218.now();
{
(void)({ const Value t197219 = P15_83586; ({ const Value t197220[] = {Value((num(a2_83588) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_83587}; invoke(t197219, NM(488), SITE(124571), t197220, uint32_t(5)); }); });
(void)({ const Value t197221 = P15_83586; ({ const Value t197222[] = {Value((num(a2_83588) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t197223 = T6_83585; ({ const Value t197224[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t197223, NM(484), SITE(124572), t197224, uint32_t(1)); }); })}; invoke(t197221, NM(488), SITE(124573), t197222, uint32_t(5)); }); });
}
}
(void)({ const Value t197225 = P15_83586; ({ const Value t197226[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_83587, Value(Jmax(1.6, (0.14 * num(get(P15_83586, NM(302), SITE(124574))))))}; invoke(t197225, NM(210), SITE(124575), t197226, uint32_t(3)); }); });
(void)({ const Value t197227 = P15_83586; ({ const Value t197228[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t197229 = T6_83585; ({ const Value t197230[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t197229, NM(484), SITE(124576), t197230, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_83586, NM(302), SITE(124577))))))}; invoke(t197227, NM(210), SITE(124578), t197228, uint32_t(3)); }); });
(void)({ const Value t197231 = K2_83583; ({ const Value t197232[] = {Value((num(get(i_83584, NM(103), SITE(124579))) - 2.0)), Value((num(get(i_83584, NM(522), SITE(124580))) - 0.6)), ({ Obj* t197233 = object(6); copyInto(t197233, ({ const Value t197234 = K2_83583; ({ const Value t197235[] = {Value(Jmod(num(get(i_83584, NM(516), SITE(124581))), 61.0))}; invoke(t197234, NM(578), SITE(124582), t197235, uint32_t(1)); }); })); t197233->put(NM(588), TX(13081)); t197233->put(NM(258), TX(13082)); t197233->put(NM(297), Value(1.0)); t197233->put(NM(597), TX(13082)); t197233->put(NM(361), ((std::fabs(({ Value t197236 = get(i_83584, NM(103), SITE(124583)); (num(t197236) - num(get(K2_83583, NM(103), SITE(124584)))); })) < 60.0) ? TX(1417) : TX(509))); Value{t197233}; })}; invoke(t197231, NM(579), SITE(124585), t197232, uint32_t(3)); }); });
(void)({ const Value t197237 = K2_83583; ({ const Value t197238[] = {Value((num(get(i_83584, NM(103), SITE(124586))) - 7.0)), Value((num(get(i_83584, NM(522), SITE(124587))) - 0.6)), ({ Obj* t197239 = object(3); copyInto(t197239, ({ const Value t197240 = K2_83583; ({ const Value t197241[] = {Value(Jmod(num(get(i_83584, NM(516), SITE(124588))), 59.0))}; invoke(t197240, NM(578), SITE(124589), t197241, uint32_t(1)); }); })); t197239->put(NM(361), TX(1324)); t197239->put(NM(818), TX(1388)); Value{t197239}; })}; invoke(t197237, NM(579), SITE(124590), t197238, uint32_t(3)); }); });
return undefined;
}
// pitch 99397
Value w13778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83704 = c[0]; Value i_83705 = c[1]; Value T6_83706 = c[2]; 
if (!truthy(({ const Value t197643[] = {K2_83704, i_83705, Value((-38.0)), Value(38.0)}; call(G.wide2_3142, undefined, t197643, uint32_t(4)); }))) {
return undefined;
}
const Value t197644 = K2_83704; needObject(t197644); Value c2_83707 = get(t197644, NM(186), SITE(124882)); Value PX_83708 = get(t197644, NM(523), SITE(124883)); Value PY_83709 = get(t197644, NM(524), SITE(124884)); Value y_83710 = ({ const Value t197645 = get(K2_83704, NM(104), SITE(124885)); ({ const Value t197646[] = {get(i_83705, NM(103), SITE(124886)), get(i_83705, NM(522), SITE(124887))}; invoke(t197645, NM(81), SITE(124888), t197646, uint32_t(2)); }); }); Value wood5_83712 = ({ const Value t197647 = T6_83706; ({ const Value t197648[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t197647, NM(484), SITE(124889), t197648, uint32_t(1)); }); });
(void)({ const Value t197649 = c2_83707; invoke(t197649, NM(119), SITE(124890), nullptr, uint32_t(0)); });
(void)({ const Value t197650 = c2_83707; ({ const Value t197651[] = {({ const Value t197652[] = {Value((num(get(i_83705, NM(103), SITE(124891))) - 33.0)), Value((num(get(i_83705, NM(522), SITE(124892))) - 6.0))}; call(PX_83708, undefined, t197652, uint32_t(2)); }), f13779(Value((num(get(i_83705, NM(522), SITE(124893))) - 6.0)), PY_83709, y_83710)}; invoke(t197650, NM(326), SITE(124894), t197651, uint32_t(2)); }); });
(void)({ const Value t197653 = c2_83707; ({ const Value t197654[] = {({ const Value t197655[] = {add(get(i_83705, NM(103), SITE(124895)), Value(33.0)), Value((num(get(i_83705, NM(522), SITE(124896))) - 6.0))}; call(PX_83708, undefined, t197655, uint32_t(2)); }), f13779(Value((num(get(i_83705, NM(522), SITE(124897))) - 6.0)), PY_83709, y_83710)}; invoke(t197653, NM(276), SITE(124898), t197654, uint32_t(2)); }); });
(void)({ const Value t197656 = c2_83707; ({ const Value t197657[] = {({ const Value t197658[] = {add(get(i_83705, NM(103), SITE(124899)), Value(33.0)), add(get(i_83705, NM(522), SITE(124900)), Value(13.0))}; call(PX_83708, undefined, t197658, uint32_t(2)); }), f13779(add(get(i_83705, NM(522), SITE(124901)), Value(13.0)), PY_83709, y_83710)}; invoke(t197656, NM(276), SITE(124902), t197657, uint32_t(2)); }); });
(void)({ const Value t197659 = c2_83707; ({ const Value t197660[] = {({ const Value t197661[] = {Value((num(get(i_83705, NM(103), SITE(124903))) - 33.0)), add(get(i_83705, NM(522), SITE(124904)), Value(13.0))}; call(PX_83708, undefined, t197661, uint32_t(2)); }), f13779(add(get(i_83705, NM(522), SITE(124905)), Value(13.0)), PY_83709, y_83710)}; invoke(t197659, NM(276), SITE(124906), t197660, uint32_t(2)); }); });
(void)({ const Value t197662 = c2_83707; invoke(t197662, NM(277), SITE(124907), nullptr, uint32_t(0)); });
(void)({ const Value t197669 = ({ const Value t197663 = K2_83704; ({ const Value t197664[] = {({ const Value t197665 = K2_83704; ({ const Value t197666[] = {get(i_83705, NM(522), SITE(124908)), ({ const Value t197667 = get(K2_83704, NM(207), SITE(124909)); ({ const Value t197668[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t197667, NM(193), SITE(124910), t197668, uint32_t(1)); }); })}; invoke(t197665, NM(372), SITE(124911), t197666, uint32_t(2)); }); }), Value(0.8)}; invoke(t197663, NM(479), SITE(124912), t197664, uint32_t(2)); }); }); set(c2_83707, NM(27), t197669, SITE(124913)); t197669; });
(void)({ const Value t197670 = c2_83707; invoke(t197670, NM(204), SITE(124914), nullptr, uint32_t(0)); });
for (Walk t197671(listed({Value((-32.0)), Value(32.0)})); t197671.next();) { Value a2_83714 = t197671.now();
{
Value P15_83715 = ({ const Value t197672[] = {K2_83704, i_83705, T6_83706, a2_83714}; call(G.at9_3141, undefined, t197672, uint32_t(4)); });
(void)({ const Value t197673 = P15_83715; ({ const Value t197674[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood5_83712, Value(Jmax(1.4, (0.12 * num(get(P15_83715, NM(302), SITE(124915))))))}; invoke(t197673, NM(210), SITE(124916), t197674, uint32_t(3)); }); });
}
}
(void)({ const Value t197675[] = {K2_83704, ({ const Value t197676[] = {K2_83704, get(i_83705, NM(516), SITE(124917)), Value(0.0)}; call(G.day10_3104, undefined, t197676, uint32_t(3)); }), Value(function(w13780, "", 0, {K2_83704, i_83705, T6_83706}, 2))}; call(G.show_3106, undefined, t197675, uint32_t(3)); });
return undefined;
}
// function 100204
Value w13823(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_84001 = c.fn->held_()[0]; const Value w_83999 = c.fn->held_()[1]; const Value g_83998 = c.fn->held_()[2]; const Value always_84000 = c.fn->held_()[3];  Value K2_84002 = c[0]; Value i_84003 = c[1]; Value T6_84004 = c[2]; 
Value f3_84005 = (truthy(({ const Value t198609 = heap5_84001; !truthy(t198609) ? t198609 : call(heap5_84001, undefined, nullptr, uint32_t(0)); })) ? Value(function(w13824, "", 3, {w_83999, g_83998}, 2)) : g_83998);
if ((less(get(i_84003, NM(522), SITE(125506)), Value(92.0), 1) || (!truthy(always_84000) && !truthy(({ const Value t198610 = get(K2_84002, NM(450), SITE(125507)); ({ const Value t198611[] = {Value(function(w13825, "", 1, {i_84003}, 2))}; invoke(t198610, NM(73), SITE(125508), t198611, uint32_t(1)); }); }))))) {
return ({ const Value t198612[] = {K2_84002, i_84003, T6_84004}; call(f3_84005, undefined, t198612, uint32_t(3)); });
}
Value y_84007 = ({ const Value t198613 = K2_84002; ({ const Value t198614[] = {({ const Value t198615 = get(K2_84002, NM(515), SITE(125509)); ({ const Value t198616[] = {get(i_84003, NM(103), SITE(125510))}; invoke(t198615, NM(42), SITE(125511), t198616, uint32_t(1)); }); }), get(i_84003, NM(522), SITE(125512))}; invoke(t198613, NM(524), SITE(125513), t198614, uint32_t(2)); }); });
if (less(y_84007, Value(({ Value t198617 = get(T6_84004, NM(8), SITE(125514)); (num(t198617) - (0.1 * num(get(T6_84004, NM(302), SITE(125515))))); })), 1)) {
return ({ const Value t198618[] = {K2_84002, i_84003, T6_84004}; call(f3_84005, undefined, t198618, uint32_t(3)); });
}
const Value t198619 = K2_84002; needObject(t198619); Value c2_84008 = get(t198619, NM(186), SITE(125516)); Value Q6_84010 = ({ const Value t198620 = global(NM(50), SITE(125517)); ({ const Value t198621[] = {K2_84002}; invoke(t198620, NM(1616), SITE(125518), t198621, uint32_t(1)); }); }); Value mat5_84011 = ({ const Value t198622[] = {K2_84002}; call(G.near5_2847, undefined, t198622, uint32_t(1)); });
(void)({ const Value t198623 = Value(function(w13828, "", 3, {K2_84002, c2_84008, i_84003}, 2)); set(Q6_84010, NM(579), t198623, SITE(125519)); t198623; });
(void)({ const Value t198624 = Value(function(w13830, "", 4, {K2_84002, c2_84008, i_84003}, 2)); set(Q6_84010, NM(1161), t198624, SITE(125520)); t198624; });
(void)({ const Value t198625 = Value(function(w13832, "", 3, {K2_84002, i_84003}, 2)); set(Q6_84010, NM(1604), t198625, SITE(125521)); t198625; });
(void)({ const Value t198627 = ({ const Value t198626[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_84011, undefined, t198626, uint32_t(1)); }); set(c2_84008, NM(27), t198627, SITE(125522)); t198627; });
(void)({ const Value t198628 = c2_84008; ({ const Value t198629[] = {Value(({ Value t198630 = get(T6_84004, NM(481), SITE(125523)); (num(t198630) - (num(w_83999) * num(get(T6_84004, NM(302), SITE(125524))))); })), y_84007, Value(({ double t198631 = (2.0 * num(w_83999)); (t198631 * num(get(T6_84004, NM(302), SITE(125525)))); })), Value(((num(get(T6_84004, NM(8), SITE(125526))) - num(y_84007)) + 2.0))}; invoke(t198628, NM(46), SITE(125527), t198629, uint32_t(4)); }); });
(void)({ const Value t198633 = ({ const Value t198632[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_84011, undefined, t198632, uint32_t(1)); }); set(c2_84008, NM(27), t198633, SITE(125528)); t198633; });
(void)({ const Value t198634 = c2_84008; ({ const Value t198635[] = {Value(({ Value t198636 = get(T6_84004, NM(481), SITE(125529)); (num(t198636) - (num(w_83999) * num(get(T6_84004, NM(302), SITE(125530))))); })), y_84007, Value(({ double t198637 = (2.0 * num(w_83999)); (t198637 * num(get(T6_84004, NM(302), SITE(125531)))); })), Value(Jmax(1.0, (0.22 * num(get(T6_84004, NM(302), SITE(125532))))))}; invoke(t198634, NM(46), SITE(125533), t198635, uint32_t(4)); }); });
(void)({ const Value t198638[] = {Q6_84010, i_84003, ({ Obj* t198639 = object(2); copyInto(t198639, T6_84004); t198639->put(NM(8), y_84007); Value{t198639}; })}; call(g_83998, undefined, t198638, uint32_t(3)); });
return undefined;
}
// function 100455
Value w13866(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_84116 = c.fn->held_()[0]; const Value S44_84113 = c.fn->held_()[1]; const Value P15_84114 = c.fn->held_()[2]; const Value mat5_84115 = c.fn->held_()[3];   
{ double e_84117 = 0.0;
for (; (e_84117 < 5.0); (e_84117 = (e_84117 + 1.0))) {
{
double x_84118 = ((-1.8) + (e_84117 * 0.86)); double n3_84119 = (3.0 + double(i32((num(({ const Value t198890[] = {Value((20.0 + e_84117))}; call(r4_84116, undefined, t198890, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_84120 = ({ Value t198892 = G.PLASTIC_3161; element(t198892, Jmod(double(i32(num(({ double t198891 = (e_84117 * 2.0); add(Value(t198891), get(S44_84113, NM(532), SITE(125673))); }))) & i32(7.0)), 6.0)); });
{ double k_84121 = 0.0;
for (; (k_84121 < n3_84119); (k_84121 = (k_84121 + 1.0))) {
(void)({ const Value t198894 = P15_84114; ({ const Value t198895[] = {listed({listed({Value((x_84118 - 0.3)), Value((k_84121 * 0.16))}), listed({Value((x_84118 - 0.4)), Value(((k_84121 * 0.16) + 0.24))}), listed({Value((x_84118 + 0.4)), Value(((k_84121 * 0.16) + 0.24))}), listed({Value((x_84118 + 0.3)), Value((k_84121 * 0.16))})}), ({ const Value t198896[] = {(truthy(double(i32(k_84121) & i32(1.0))) ? ({ const Value t198897 = q2_84120; ({ const Value t198898[] = {Value(function(w13867, "", 1, {}, 2))}; invoke(t198897, NM(16), SITE(125674), t198898, uint32_t(1)); }); }) : q2_84120)}; call(mat5_84115, undefined, t198896, uint32_t(1)); })}; invoke(t198894, NM(487), SITE(125675), t198895, uint32_t(2)); }); });
} }
}
} }
{ double e_84123 = 0.0;
for (; (e_84123 < 3.0); (e_84123 = (e_84123 + 1.0))) {
{
double x_84124 = (2.4 + (e_84123 * 0.1)); double y_84125 = (e_84123 * 0.44);
(void)({ const Value t198900 = P15_84114; ({ const Value t198901[] = {listed({listed({Value((x_84124 - 0.16)), Value(y_84125)}), listed({Value((x_84124 - 0.17)), Value((y_84125 + 0.34))}), listed({Value((x_84124 - 0.06)), Value((y_84125 + 0.42))}), listed({Value((x_84124 + 0.14)), Value((y_84125 + 0.42))}), listed({Value((x_84124 + 0.17)), Value((y_84125 + 0.34))}), listed({Value((x_84124 + 0.17)), Value(y_84125)})}), ({ const Value t198902[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_84115, undefined, t198902, uint32_t(1)); })}; invoke(t198900, NM(487), SITE(125676), t198901, uint32_t(2)); }); });
}
} }
(void)({ const Value t198903 = P15_84114; ({ const Value t198904[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S44_84113, NM(190), SITE(125677)), Value(1.0)}; invoke(t198903, NM(210), SITE(125678), t198904, uint32_t(3)); }); });
(void)f3070(S44_84113, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_3161, 0.34);
return undefined;
}
// blob2 101029
Value w13945(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84415 = c[0]; Value x_84416 = c[1]; Value y_84417 = c[2]; Value rx_84418 = c[3]; Value ry_84419 = c[4]; Value n3_84420 = c[5]; Value t199688 = c[6]; if (t199688.undef()) t199688 = Value(0.16); Value rough_84421 = t199688; 
Value l_84422 = Value(array());
if (!truthy(G.FINE2_3209)) {
(void)(n3_84420 = Value(Jmax(5.0, std::ceil((num(n3_84420) * 0.6)))));
} else {
if (((less(rx_84418, Value(1.0), 1) && less(rough_84421, Value(0.28), 3)) && less(n3_84420, Value(20.0), 0))) {
{
(void)(n3_84420 = Value(((num(n3_84420) * 2.0) + 1.0)));
(void)(rough_84421 = Value((num(rough_84421) * 0.62)));
}
}
}
{ double e_84423 = 0.0;
for (; ({ double t199690 = e_84423; less(Value(t199690), n3_84420, 0); }); (e_84423 = (e_84423 + 1.0))) {
{
double a2_84424 = ({ double t199692 = ({ double t199691 = e_84423; (t199691 / num(n3_84420)); }); (t199692 * G.TAU41_3187); }); double k_84425 = ({ double t199695 = (1.0 + (({ Value t199694 = rough_84421; (num(t199694) * (num(({ const Value t199693[] = {s2_84415, Value(e_84423), n3_84420}; call(G.hash_268, undefined, t199693, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t199695 - (truthy(double(i32(e_84423) & i32(1.0))) ? (num(rough_84421) * 0.5) : 0.0)); });
(void)({ const Value t199696 = l_84422; ({ const Value t199697[] = {listed({add(x_84416, Value(((std::cos(a2_84424) * num(rx_84418)) * k_84425))), Value(Jmax(0.01, num(add(y_84417, Value(((std::sin(a2_84424) * num(ry_84419)) * k_84425))))))})}; invoke(t199696, NM(2), SITE(126153), t199697, uint32_t(1)); }); });
}
} }
return l_84422;
}
// add4 101274
Value w13992(const Call& c) { Globals& G = *now_; (void)c;     Value name_84625 = c[0]; Value q2_84626 = c[1]; 
for (Walk t200025(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t200025.next();) { Value k_84627 = t200025.now();
if (equal(Value(kindOf(element(q2_84626, k_84627))), TX(495))) {
(void)({ const Value t200027 = ({ const Value t200026[] = {element(q2_84626, k_84627)}; call(G.P26_3191, undefined, t200026, uint32_t(1)); }); put(q2_84626, k_84627, t200027); t200027; });
}
}
(void)({ const Value t200029 = G.CARS_1682; const Value t200030 = name_84625; Value t200028 = element(t200029, t200030); if (!truthy(t200028)) { t200028 = q2_84626; put(t200029, t200030, t200028); } t200028; });
return undefined;
}
// mirrorOf 102002
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84715 = c[0]; Value x_84716 = c[1]; Value y_84717 = c[2]; Value w_84718 = c[3]; Value h4_84719 = c[4]; Value t200183 = c[5]; if (t200183.undef()) t200183 = Value(0.3); Value a2_84720 = t200183; 
const Value t200184 = K2_84715; needObject(t200184); Value c2_84721 = get(t200184, NM(186), SITE(126350)); double r4_84722 = (num(w_84718) / 2.0);
(void)(h4_84719 = Value(Jmax(1.0, num(h4_84719))));
(void)({ const Value t200189 = ({ const Value t200185 = K2_84715; ({ const Value t200186[] = {({ const Value t200187 = K2_84715; ({ const Value t200188[] = {get(get(K2_84715, NM(207), SITE(126351)), NM(104), SITE(126352)), G.BLACK12_3190, Value(0.2)}; invoke(t200187, NM(480), SITE(126353), t200188, uint32_t(3)); }); }), a2_84720}; invoke(t200185, NM(479), SITE(126354), t200186, uint32_t(2)); }); }); set(c2_84721, NM(27), t200189, SITE(126355)); t200189; });
(void)({ const Value t200190 = c2_84721; invoke(t200190, NM(119), SITE(126356), nullptr, uint32_t(0)); });
(void)({ const Value t200191 = c2_84721; ({ const Value t200192[] = {Value((num(x_84716) - r4_84722)), y_84717}; invoke(t200191, NM(326), SITE(126357), t200192, uint32_t(2)); }); });
(void)({ const Value t200193 = c2_84721; ({ const Value t200194[] = {Value((num(x_84716) - (r4_84722 * 0.94))), add(y_84717, Value((num(h4_84719) * 0.9))), Value((num(x_84716) - (r4_84722 * 0.62))), add(y_84717, h4_84719)}; invoke(t200193, NM(327), SITE(126358), t200194, uint32_t(4)); }); });
(void)({ const Value t200195 = c2_84721; ({ const Value t200196[] = {add(x_84716, Value((r4_84722 * 0.62))), add(y_84717, h4_84719)}; invoke(t200195, NM(276), SITE(126359), t200196, uint32_t(2)); }); });
(void)({ const Value t200197 = c2_84721; ({ const Value t200198[] = {add(x_84716, Value((r4_84722 * 0.94))), add(y_84717, Value((num(h4_84719) * 0.9))), add(x_84716, Value(r4_84722)), y_84717}; invoke(t200197, NM(327), SITE(126360), t200198, uint32_t(4)); }); });
(void)({ const Value t200199 = c2_84721; invoke(t200199, NM(277), SITE(126361), nullptr, uint32_t(0)); });
(void)({ const Value t200200 = c2_84721; invoke(t200200, NM(204), SITE(126362), nullptr, uint32_t(0)); });
return undefined;
}
// underlorry 102883
Value w14073(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85367 = c[0]; Value q2_85368 = c[1]; Value T6_85369 = c[2]; 
const Value t202237 = T6_85369; needObject(t202237); Value r4_85370 = get(t202237, NM(61), SITE(127679)); Value m3_85371 = get(t202237, NM(302), SITE(127680)); Value P15_85372 = ({ const Value t202238[] = {K2_85367, get(T6_85369, NM(7), SITE(127681)), get(T6_85369, NM(8), SITE(127682)), m3_85371, get(T6_85369, NM(190), SITE(127683))}; call(G.pen5_3198, undefined, t202238, uint32_t(5)); }); Value f3_85373 = get(T6_85369, NM(204), SITE(127684)); Value H7_85374 = (less(get(q2_85368, NM(522), SITE(127687)), Value(52.0), 0) ? get(get(K2_85367, NM(515), SITE(127685)), NM(42), SITE(127686)) : Value(function(w14074, "", 1, {K2_85367, q2_85368}, 2)));
(void)({ const Value t202239 = K2_85367; ({ const Value t202240[] = {made(SHAPE(2080), {TX(2196), get(q2_85368, NM(532), SITE(127688)), get(q2_85368, NM(103), SITE(127689)), Value(1.0), Value(0.0), Value(8.3), ({ Value t202241 = listed({TX(13121), TX(13132), TX(13133), TX(13134)}); element(t202241, double(i32(num(get(q2_85368, NM(532), SITE(127690)))) & i32(3.0))); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_85368, NM(522), SITE(127691)), H7_85374}; invoke(t202239, NM(1604), SITE(127692), t202240, uint32_t(3)); }); });
double sw_85375 = (0.05 * std::sin((num(get(K2_85367, NM(507), SITE(127693))) * 0.8)));
(void)({ const Value t202242 = P15_85372; ({ const Value t202243[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_85375)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_85375)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t202244[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_85373, undefined, t202244, uint32_t(1)); })}; invoke(t202242, NM(722), SITE(127694), t202243, uint32_t(2)); }); });
(void)({ const Value t202245 = P15_85372; ({ const Value t202246[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_85375), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t202247[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_85373, undefined, t202247, uint32_t(1)); })}; invoke(t202245, NM(722), SITE(127695), t202246, uint32_t(3)); }); });
(void)({ const Value t202248 = P15_85372; ({ const Value t202249[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t202250[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85373, undefined, t202250, uint32_t(1)); })}; invoke(t202248, NM(349), SITE(127696), t202249, uint32_t(4)); }); });
(void)({ const Value t202251 = P15_85372; ({ const Value t202252[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t202253[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_85373, undefined, t202253, uint32_t(1)); })}; invoke(t202251, NM(487), SITE(127697), t202252, uint32_t(2)); }); });
if (less(({ const Value t202254[] = {Value(1.0)}; call(r4_85370, undefined, t202254, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202255 = K2_85367; ({ const Value t202256[] = {Value((num(get(q2_85368, NM(103), SITE(127698))) - 5.6)), get(q2_85368, NM(522), SITE(127699)), ({ Obj* t202257 = object(3); copyInto(t202257, ({ const Value t202258 = K2_85367; ({ const Value t202259[] = {get(q2_85368, NM(532), SITE(127700))}; invoke(t202258, NM(578), SITE(127701), t202259, uint32_t(1)); }); })); t202257->put(NM(361), TX(1324)); t202257->put(NM(818), TX(1501)); Value{t202257}; })}; invoke(t202255, NM(579), SITE(127702), t202256, uint32_t(3)); }); });
}
return undefined;
}
// kite 102968
Value w14082(const Call& c) { (void)c;     Value K2_85455 = c[0]; Value q2_85456 = c[1]; Value T6_85457 = c[2]; 
const Value t202435 = T6_85457; needObject(t202435); Value m3_85458 = get(t202435, NM(302), SITE(127820)); const Value t202436 = K2_85455; needObject(t202436); Value c2_85459 = get(t202436, NM(186), SITE(127821)); Value time_85460 = get(t202436, NM(507), SITE(127822)); Value x12_85461 = ({ Value t202437 = get(T6_85457, NM(7), SITE(127823)); add(t202437, Value(((9.0 + (1.5 * std::sin((num(time_85460) * 0.31)))) * num(m3_85458)))); }); double y12_85462 = ({ Value t202439 = add(get(get(K2_85455, NM(488), SITE(127824)), NM(8), SITE(127825)), Value(96.0)); Jmax(num(t202439), ({ Value t202438 = get(T6_85457, NM(8), SITE(127826)); (num(t202438) - ((17.0 + (1.2 * std::sin((num(time_85460) * 0.47)))) * num(m3_85458))); })); }); double a2_85463 = ((-0.3) + (0.16 * std::sin((num(time_85460) * 0.8)))); double s2_85464 = Jmax((1.5 * num(m3_85458)), 7.0);
for (Walk t202440(listed({Value(0.0), Value(1.0)})); t202440.next();) { Value e_85465 = t202440.now();
(void)({ const Value t202441 = K2_85455; ({ const Value t202442[] = {({ Value t202443 = get(q2_85456, NM(103), SITE(127827)); add(t202443, Value((num(e_85465) * 0.9))); }), get(q2_85456, NM(522), SITE(127828)), ({ Obj* t202444 = object(4); copyInto(t202444, ({ const Value t202445 = K2_85455; ({ const Value t202446[] = {add(get(q2_85456, NM(532), SITE(127829)), e_85465)}; invoke(t202445, NM(578), SITE(127830), t202446, uint32_t(1)); }); })); t202444->put(NM(152), Value(0.7)); t202444->put(NM(361), (truthy(e_85465) ? TX(1417) : TX(509))); t202444->put(NM(370), Value(1.0)); Value{t202444}; })}; invoke(t202441, NM(579), SITE(127831), t202442, uint32_t(3)); }); });
}
(void)({ const Value t202447 = c2_85459; invoke(t202447, NM(119), SITE(127832), nullptr, uint32_t(0)); });
(void)({ const Value t202448 = c2_85459; ({ const Value t202449[] = {({ Value t202450 = get(T6_85457, NM(7), SITE(127833)); add(t202450, Value((0.3 * num(m3_85458)))); }), Value(({ Value t202451 = get(T6_85457, NM(8), SITE(127834)); (num(t202451) - (0.8 * num(m3_85458))); }))}; invoke(t202448, NM(326), SITE(127835), t202449, uint32_t(2)); }); });
(void)({ const Value t202452 = c2_85459; ({ const Value t202453[] = {Value(({ double t202454 = (num(add(get(T6_85457, NM(7), SITE(127836)), x12_85461)) / 2.0); (t202454 + (2.0 * num(m3_85458))); })), Value(({ double t202455 = (num(add(get(T6_85457, NM(8), SITE(127837)), Value(y12_85462))) / 2.0); (t202455 + (3.0 * num(m3_85458))); })), x12_85461, Value(y12_85462)}; invoke(t202452, NM(327), SITE(127838), t202453, uint32_t(4)); }); });
(void)({ const Value t202458 = ({ const Value t202456 = K2_85455; ({ const Value t202457[] = {get(get(K2_85455, NM(207), SITE(127839)), NM(49), SITE(127840)), Value(0.4)}; invoke(t202456, NM(479), SITE(127841), t202457, uint32_t(2)); }); }); set(c2_85459, NM(289), t202458, SITE(127842)); t202458; });
(void)({ const double t202459 = 0.7; set(c2_85459, NM(290), Value(t202459), SITE(127843)); t202459; });
(void)({ const Value t202460 = c2_85459; invoke(t202460, NM(291), SITE(127844), nullptr, uint32_t(0)); });
(void)({ const Value t202461 = c2_85459; invoke(t202461, NM(35), SITE(127845), nullptr, uint32_t(0)); });
(void)({ const Value t202462 = c2_85459; ({ const Value t202463[] = {x12_85461, Value(y12_85462)}; invoke(t202462, NM(187), SITE(127846), t202463, uint32_t(2)); }); });
(void)({ const Value t202464 = c2_85459; ({ const Value t202465[] = {Value(a2_85463)}; invoke(t202464, NM(279), SITE(127847), t202465, uint32_t(1)); }); });
(void)({ const Value t202466 = c2_85459; invoke(t202466, NM(119), SITE(127848), nullptr, uint32_t(0)); });
(void)({ const Value t202467 = c2_85459; ({ const Value t202468[] = {Value(0.0), Value((-s2_85464))}; invoke(t202467, NM(326), SITE(127849), t202468, uint32_t(2)); }); });
(void)({ const Value t202469 = c2_85459; ({ const Value t202470[] = {Value((s2_85464 * 1.5)), Value(((-s2_85464) * 0.3)), Value((s2_85464 * 1.2)), Value((s2_85464 * 0.5))}; invoke(t202469, NM(327), SITE(127850), t202470, uint32_t(4)); }); });
(void)({ const Value t202471 = c2_85459; ({ const Value t202472[] = {Value((s2_85464 * 0.4)), Value((s2_85464 * 0.1)), Value(0.0), Value((s2_85464 * 0.7))}; invoke(t202471, NM(327), SITE(127851), t202472, uint32_t(4)); }); });
(void)({ const Value t202473 = c2_85459; ({ const Value t202474[] = {Value(((-s2_85464) * 0.4)), Value((s2_85464 * 0.1)), Value(((-s2_85464) * 1.2)), Value((s2_85464 * 0.5))}; invoke(t202473, NM(327), SITE(127852), t202474, uint32_t(4)); }); });
(void)({ const Value t202475 = c2_85459; ({ const Value t202476[] = {Value(((-s2_85464) * 1.5)), Value(((-s2_85464) * 0.3)), Value(0.0), Value((-s2_85464))}; invoke(t202475, NM(327), SITE(127853), t202476, uint32_t(4)); }); });
(void)({ const Value t202484 = ({ const Value t202477 = K2_85455; ({ const Value t202478[] = {({ const Value t202479 = get(K2_85455, NM(207), SITE(127854)); ({ const Value t202480[] = {({ Value t202483 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t202483, double(i32((num(({ const Value t202481 = T6_85457; ({ const Value t202482[] = {Value(3.0)}; invoke(t202481, NM(61), SITE(127855), t202482, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t202479, NM(193), SITE(127856), t202480, uint32_t(1)); }); }), Value(0.95)}; invoke(t202477, NM(479), SITE(127857), t202478, uint32_t(2)); }); }); set(c2_85459, NM(27), t202484, SITE(127858)); t202484; });
(void)({ const Value t202485 = c2_85459; invoke(t202485, NM(204), SITE(127859), nullptr, uint32_t(0)); });
(void)({ const Value t202488 = ({ const Value t202486 = K2_85455; ({ const Value t202487[] = {get(K2_85455, NM(49), SITE(127860)), Value(0.7)}; invoke(t202486, NM(479), SITE(127861), t202487, uint32_t(2)); }); }); set(c2_85459, NM(289), t202488, SITE(127862)); t202488; });
(void)({ const Value t202489 = c2_85459; invoke(t202489, NM(291), SITE(127863), nullptr, uint32_t(0)); });
(void)({ const Value t202490 = c2_85459; invoke(t202490, NM(119), SITE(127864), nullptr, uint32_t(0)); });
(void)({ const Value t202491 = c2_85459; ({ const Value t202492[] = {Value(0.0), Value((s2_85464 * 0.7))}; invoke(t202491, NM(326), SITE(127865), t202492, uint32_t(2)); }); });
{ double e_85466 = 1.0;
for (; (e_85466 < 9.0); (e_85466 = (e_85466 + 1.0))) {
(void)({ const Value t202494 = c2_85459; ({ const Value t202495[] = {Value(((std::sin(({ double t202496 = (num(time_85460) * 3.0); (t202496 + e_85466); })) * s2_85464) * 0.14)), Value((s2_85464 * (0.7 + (e_85466 * 0.3))))}; invoke(t202494, NM(276), SITE(127866), t202495, uint32_t(2)); }); });
} }
(void)({ const Value t202497 = c2_85459; invoke(t202497, NM(291), SITE(127867), nullptr, uint32_t(0)); });
(void)({ const Value t202498 = c2_85459; invoke(t202498, NM(40), SITE(127868), nullptr, uint32_t(0)); });
return undefined;
}
// capefarm 105908
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86752 = c[0]; Value i_86753 = c[1]; Value T6_86754 = c[2]; 
const Value t206001 = T6_86754; needObject(t206001); Value r4_86755 = get(t206001, NM(61), SITE(130034)); Value d_86756 = ({ const Value t206002[] = {T6_86754}; call(G.flip2_3317, undefined, t206002, uint32_t(1)); }); double k_86757 = double(i32((num(({ const Value t206003[] = {Value(2.0)}; call(r4_86755, undefined, t206003, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86759 = ({ const Value t206004[] = {K2_86752, T6_86754, d_86756}; call(G.P02_3314, undefined, t206004, uint32_t(3)); });
for (Walk t206005(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t206005.next();) { Value a2_86763 = t206005.now();
(void)({ Value t206008 = ({ Value t206006 = get(i_86753, NM(103), SITE(130035)); add(t206006, Value((num(d_86756) * num(a2_86763)))); }); Value t206009 = add(get(i_86753, NM(522), SITE(130036)), Value(2.0)); double t206010 = (11.0 + (3.0 * num(({ const Value t206007[] = {add(a2_86763, Value(60.0))}; call(r4_86755, undefined, t206007, uint32_t(1)); })))); double t206011 = double(i32(num(add(get(i_86753, NM(516), SITE(130037)), a2_86763))) & i32(63.0)); f3001(K2_86752, TX(1983), t206008, t206009, Value(t206010), Value(t206011), get(T6_86754, NM(484), SITE(130038)), undefined, undefined); });
}
(void)({ Value t206013 = get(T6_86754, NM(484), SITE(130039)); f3247(K2_86752, P15_86759, t206013, r4_86755, (19.0 + (4.0 * num(({ const Value t206012[] = {Value(3.0)}; call(r4_86755, undefined, t206012, uint32_t(1)); })))), k_86757); });
Value Q6_86760 = ({ const Value t206014[] = {K2_86752, f14260(24.0, K2_86752, i_86753, d_86756), add(get(T6_86754, NM(8), SITE(130040)), Value(1.0)), get(T6_86754, NM(302), SITE(130041)), get(T6_86754, NM(49), SITE(130042)), d_86756}; call(G.pen5_3198, undefined, t206014, uint32_t(6)); });
(void)({ Value t206015 = get(T6_86754, NM(484), SITE(130043)); f3247(K2_86752, Q6_86760, t206015, Value(function(w14261, "", 1, {r4_86755}, 2)), 11.0, Jmod((k_86757 + 1.0), 3.0)); });
Value w_86761 = ({ const Value t206016 = T6_86754; ({ const Value t206017[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t206016, NM(484), SITE(130044), t206017, uint32_t(1)); }); });
(void)({ const Value t206018 = P15_86759; ({ const Value t206019[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_86761}; invoke(t206018, NM(488), SITE(130045), t206019, uint32_t(5)); }); });
(void)({ const Value t206020 = P15_86759; ({ const Value t206021[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_86761}; invoke(t206020, NM(488), SITE(130046), t206021, uint32_t(5)); }); });
(void)({ const Value t206022 = P15_86759; ({ const Value t206023[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_86761}; invoke(t206022, NM(722), SITE(130047), t206023, uint32_t(2)); }); });
(void)({ const Value t206024 = P15_86759; ({ const Value t206025[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t206026 = T6_86754; ({ const Value t206027[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t206026, NM(484), SITE(130048), t206027, uint32_t(1)); }); })}; invoke(t206024, NM(487), SITE(130049), t206025, uint32_t(2)); }); });
(void)({ const Value t206028 = P15_86759; ({ const Value t206029[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_86761, Value(Jmax(1.0, (0.3 * num(get(T6_86754, NM(302), SITE(130050))))))}; invoke(t206028, NM(210), SITE(130051), t206029, uint32_t(3)); }); });
if (less(get(get(K2_86752, NM(207), SITE(130052)), NM(65), SITE(130053)), Value(0.01), 1)) {
(void)({ const Value t206030[] = {K2_86752, P15_86759, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM17_3310, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t206030, uint32_t(6)); });
}
return undefined;
}
// whales 106004
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86814 = c[0]; Value i_86815 = c[1]; Value T6_86816 = c[2]; 
const Value t206220 = K2_86814; needObject(t206220); Value c2_86817 = get(t206220, NM(186), SITE(130167)); Value L5_86818 = get(t206220, NM(207), SITE(130168)); const Value t206221 = T6_86816; needObject(t206221); Value r4_86819 = get(t206221, NM(61), SITE(130169));
{ double j_86820 = 0.0;
for (; (j_86820 < 2.0); (j_86820 = (j_86820 + 1.0))) {
{
double u_86821 = Jmod(num(({ Value t206225 = ({ double t206224 = (num(get(K2_86814, NM(507), SITE(130170))) / 17.0); add(Value(t206224), ({ const Value t206223[] = {Value(j_86820)}; call(r4_86819, undefined, t206223, uint32_t(1)); })); }); add(t206225, Value((j_86820 * 0.4))); })), 1.0); Value x_86822 = ({ const Value t206226 = K2_86814; ({ const Value t206227[] = {Value((num(({ Value t206228 = get(i_86815, NM(103), SITE(130171)); add(t206228, Value((j_86820 * 60.0))); })) - 30.0)), get(i_86815, NM(522), SITE(130172))}; invoke(t206226, NM(523), SITE(130173), t206227, uint32_t(2)); }); }); Value y_86823 = ({ const Value t206229 = K2_86814; ({ const Value t206230[] = {Value(0.0), get(i_86815, NM(522), SITE(130174))}; invoke(t206229, NM(524), SITE(130175), t206230, uint32_t(2)); }); }); Value m3_86824 = get(T6_86816, NM(302), SITE(130176)); double a2_86825 = std::sin((Jmin(1.0, (u_86821 * 1.6)) * M_PI));
if ((a2_86825 <= 0.02)) {
continue;
}
Value P15_86826 = ({ const Value t206231[] = {K2_86814, x_86822, y_86823, m3_86824, get(T6_86816, NM(49), SITE(130177)), Value((truthy(j_86820) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t206231, uint32_t(6)); }); Value q2_86827 = ({ const Value t206232 = T6_86816; ({ const Value t206233[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t206232, NM(484), SITE(130178), t206233, uint32_t(1)); }); });
(void)({ const Value t206234 = c2_86817; invoke(t206234, NM(35), SITE(130179), nullptr, uint32_t(0)); });
(void)({ const Value t206235 = c2_86817; invoke(t206235, NM(119), SITE(130180), nullptr, uint32_t(0)); });
(void)({ const Value t206236 = c2_86817; ({ const Value t206237[] = {Value((num(x_86822) - (14.0 * num(m3_86824)))), Value((num(y_86823) - (20.0 * num(m3_86824)))), Value((28.0 * num(m3_86824))), Value((20.0 * num(m3_86824)))}; invoke(t206236, NM(120), SITE(130181), t206237, uint32_t(4)); }); });
(void)({ const Value t206238 = c2_86817; invoke(t206238, NM(121), SITE(130182), nullptr, uint32_t(0)); });
if ((u_86821 < 0.36)) {
(void)({ const Value t206239 = P15_86826; ({ const Value t206240[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_86825)), Value(0.0), Value((2.4 * a2_86825))}), listed({Value(5.0), Value((2.2 * a2_86825)), Value(7.0), Value((-0.4))})}), q2_86827}; invoke(t206239, NM(722), SITE(130183), t206240, uint32_t(2)); }); });
} else {
{
(void)({ const Value t206241 = P15_86826; ({ const Value t206242[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_86825)), Value((-0.3)), Value((3.2 * a2_86825))}), listed({Value((-2.0)), Value((4.0 * a2_86825)), Value((-3.2)), Value((4.6 * a2_86825))}), listed({Value((-1.4)), Value((5.0 * a2_86825)), Value(0.0), Value((3.9 * a2_86825))}), listed({Value(1.4), Value((5.0 * a2_86825)), Value(3.2), Value((4.6 * a2_86825))}), listed({Value(2.0), Value((4.0 * a2_86825)), Value(0.3), Value((3.2 * a2_86825))}), listed({Value(0.5), Value((2.0 * a2_86825)), Value(0.7), Value((-0.4))})}), q2_86827}; invoke(t206241, NM(722), SITE(130184), t206242, uint32_t(2)); }); });
}
}
(void)({ const Value t206243 = c2_86817; invoke(t206243, NM(40), SITE(130185), nullptr, uint32_t(0)); });
if ((u_86821 < 0.3)) {
{ double e_86828 = 0.0;
for (; (e_86828 < 5.0); (e_86828 = (e_86828 + 1.0))) {
(void)({ Value t206247 = add(x_86822, Value((((e_86828 - 2.0) * 0.5) * num(m3_86824)))); double t206248 = (num(y_86823) - ((2.4 + (((5.4 * u_86821) / 0.3) * (0.6 + (0.1 * e_86828)))) * num(m3_86824))); double t206249 = ((0.7 + (3.0 * u_86821)) * num(m3_86824)); Value t206250 = ({ const Value t206245 = K2_86814; ({ const Value t206246[] = {get(L5_86818, NM(506), SITE(130186)), G.WHITE16_3309, Value(0.6)}; invoke(t206245, NM(480), SITE(130187), t206246, uint32_t(3)); }); }); f417(c2_86817, t206247, Value(t206248), t206249, t206250, Value((0.6 * (1.0 - (u_86821 / 0.3)))), Value(e_86828)); });
} }
}
(void)({ const Value t206251 = P15_86826; ({ const Value t206252[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t206253 = K2_86814; ({ const Value t206254[] = {G.WHITE16_3309, Value(((0.5 * num(get(L5_86818, NM(502), SITE(130188)))) + 0.1))}; invoke(t206253, NM(479), SITE(130189), t206254, uint32_t(2)); }); }), Value(1.0)}; invoke(t206251, NM(210), SITE(130190), t206252, uint32_t(3)); }); });
}
} }
return undefined;
}
// dry 107280
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value d_87593 = c[0]; 
return Value(((0.3 * num(({ const Value t208340[] = {d_87593}; call(G.green3_3348, undefined, t208340, uint32_t(1)); }))) - 0.05));
}
// species 108077
Value w14423(const Call& c) { (void)c;     Value r4_87621 = c[0]; 
return (less(r4_87621, Value(0.2), 0) ? listed({TX(13213), Value(1.2), Value(3.0)}) : (less(r4_87621, Value(0.5), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : (less(r4_87621, Value(0.72), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87621, Value(0.84), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(504), Value(0.6), Value(2.4)})))));
}
// function 108305
Value w14445(const Call& c) { (void)c;   const Value K2_87688 = c.fn->held_()[0]; const Value S44_87685 = c.fn->held_()[1];  Value e_87689 = c[0]; 
double a2_87690 = ({ double t208584 = ({ double t208583 = (num(get(K2_87688, NM(507), SITE(131547))) * 0.7); (t208583 * num(get(S44_87685, NM(143), SITE(131548)))); }); (t208584 + ((num(e_87689) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_87690)))), Value((1.55 - (0.32 * std::sin(a2_87690))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_87690)))), Value((1.55 + (0.32 * std::sin(a2_87690))))})});
}
// function 108413
Value w14466(const Call& c) { Globals& G = *now_; (void)c;   const Value X_87743 = c.fn->held_()[0]; const Value w_87744 = c.fn->held_()[1];  Value q2_87745 = c[0]; 
return Value(((equal(get(q2_87745, NM(83), SITE(131666)), TX(587)) && less(get(q2_87745, NM(522), SITE(131667)), Value(90.0), 0)) && ({ double t208770 = std::fabs((num(X_87743) - num(get(q2_87745, NM(103), SITE(131668))))); less(Value(t208770), add(({ const Value t208769 = ({ Value t208768 = G.WIDE7_3391; element(t208768, get(q2_87745, NM(603), SITE(131669))); }); truthy(t208769) ? t208769 : Value(9.0); }), w_87744), 0); })));
}
// function 108566
Value w14486(const Call& c) { (void)c;     Value __87825 = c[0]; Value e_87826 = c[1]; 
return listed({Value(((-30.0) + (num(e_87826) * 6.0))), Value(6.8)});
}
// roof6 108595
Value f14489(double a2_87846, double y_87847, double h4_87848, double k_87849, Value P15_87833, Value red_87837, Value rim4_87838, Value T6_87832, Value gold2_87836) { 
(void)({ const Value t209060 = P15_87833; ({ const Value t209061[] = {listed({listed({Value((-a2_87846)), Value(y_87847)}), listed({Value(((-a2_87846) + (h4_87848 * k_87849))), Value((y_87847 + h4_87848))}), listed({Value((a2_87846 - (h4_87848 * k_87849))), Value((y_87847 + h4_87848))}), listed({Value(a2_87846), Value(y_87847)})}), red_87837}; invoke(t209060, NM(487), SITE(131830), t209061, uint32_t(2)); }); });
(void)({ const Value t209062 = P15_87833; ({ const Value t209063[] = {listed({listed({listed({Value(((-a2_87846) + 0.3)), Value((y_87847 + 0.35))}), listed({Value((a2_87846 - 0.3)), Value((y_87847 + 0.35))})})}), rim4_87838, Value(Jmax(1.4, (0.5 * num(get(T6_87832, NM(302), SITE(131831))))))}; invoke(t209062, NM(210), SITE(131832), t209063, uint32_t(3)); }); });
for (Walk t209064(listed({Value((-1.0)), Value(1.0)})); t209064.next();) { Value d_87850 = t209064.now();
(void)({ const Value t209065 = P15_87833; ({ const Value t209066[] = {listed({listed({Value((num(d_87850) * (a2_87846 - 0.3))), Value(y_87847)}), listed({Value((num(d_87850) * (a2_87846 + 1.2))), Value((y_87847 + 0.2)), Value((num(d_87850) * (a2_87846 + 1.7))), Value((y_87847 + 2.2))})}), null, gold2_87836, Value(Jmax(1.4, (0.24 * num(get(T6_87832, NM(302), SITE(131833))))))}; invoke(t209065, NM(722), SITE(131834), t209066, uint32_t(4)); }); });
}
return undefined;
}
// species 109404
Value w14543(const Call& c) { (void)c;     Value r4_87992 = c[0]; 
return (less(r4_87992, Value(0.4), 0) ? listed({TX(13321), Value(8.0), Value(12.0)}) : (less(r4_87992, Value(0.6), 0) ? listed({TX(1494), Value(2.6), Value(4.6)}) : (less(r4_87992, Value(0.8), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(34), Value(9.0), Value(15.0)}))));
}
// bannerplane 110267
Value w14607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88304 = c[0]; Value i_88305 = c[1]; Value T6_88306 = c[2]; 
const Value t209949 = K2_88304; needObject(t209949); Value c2_88307 = get(t209949, NM(186), SITE(132299)); Value css12_88308 = get(t209949, NM(479), SITE(132300)); Value L5_88309 = get(t209949, NM(207), SITE(132301)); Value time_88310 = get(t209949, NM(507), SITE(132302)); const Value t209953 = listOf(({ const Value t209950[] = {add(time_88310, Value((num(({ const Value t209951 = T6_88306; ({ const Value t209952[] = {Value(2.0)}; invoke(t209951, NM(61), SITE(132303), t209952, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2996, undefined, t209950, uint32_t(4)); })); Value u_88311 = element(t209953, 0.0); Value off3_88312 = element(t209953, 1.0); Value h4_88313 = element(t209953, 2.0); double fade__88314 = ({ double t209956 = (1.0 - num(({ const Value t209954[] = {get(L5_88309, NM(65), SITE(132304)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t209954, uint32_t(3)); }))); (t209956 * (1.0 - num(({ const Value t209955[] = {get(get(K2_88304, NM(504), SITE(132305)), NM(542), SITE(132306)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t209955, uint32_t(3)); })))); });
if ((fade__88314 < 0.02)) {
return undefined;
}
double dir_88315 = (less(h4_88313, Value(0.0), 0) ? (-1.0) : 1.0); Value z_88316 = add(get(i_88305, NM(522), SITE(132307)), off3_88312); double m3_88317 = ({ Value t209957 = get(K2_88304, NM(116), SITE(132308)); (num(t209957) / num(add(z_88316, get(K2_88304, NM(517), SITE(132309))))); }); Value x_88318 = ({ const Value t209958 = K2_88304; ({ const Value t209959[] = {add(get(i_88305, NM(103), SITE(132310)), u_88311), z_88316}; invoke(t209958, NM(523), SITE(132311), t209959, uint32_t(2)); }); }); double y_88319 = ({ double t209965 = ({ Value t209964 = ({ const Value t209960 = K2_88304; ({ const Value t209961[] = {add(({ const Value t209962 = get(K2_88304, NM(515), SITE(132312)); ({ const Value t209963[] = {get(i_88305, NM(103), SITE(132313))}; invoke(t209962, NM(42), SITE(132314), t209963, uint32_t(1)); }); }), Value(13.0)), z_88316}; invoke(t209960, NM(524), SITE(132315), t209961, uint32_t(2)); }); }); (num(t209964) - Jmin(30.0, ((0.035 * num(get(i_88305, NM(522), SITE(132316)))) * m3_88317))); }); (t209965 + (1.2 * std::sin((num(time_88310) * 0.8)))); }); Value P15_88320 = ({ const Value t209966[] = {K2_88304, Value(0.0), Value(0.0), Value((m3_88317 * 1.7)), get(T6_88306, NM(49), SITE(132317)), Value(dir_88315)}; call(G.pen5_3198, undefined, t209966, uint32_t(6)); }); Value t_88321 = ({ Value t209967 = listed({TX(13343), TX(13344), TX(13345), TX(13346), TX(13347)}); element(t209967, Jmod(num(get(i_88305, NM(516), SITE(132318))), 5.0)); });
if ((less(x_88318, Value((num(get(get(K2_88304, NM(488), SITE(132319)), NM(7), SITE(132320))) - (60.0 * m3_88317))), 0) || less(x_88318, add(get(K2_88304, NM(526), SITE(132321)), Value((60.0 * m3_88317))), 1))) {
return undefined;
}
(void)({ const Value t209968 = c2_88307; invoke(t209968, NM(35), SITE(132322), nullptr, uint32_t(0)); });
(void)({ const Value t209969 = c2_88307; ({ const Value t209970[] = {x_88318, Value(y_88319)}; invoke(t209969, NM(187), SITE(132323), t209970, uint32_t(2)); }); });
(void)({ const Value t209971 = c2_88307; ({ const Value t209972[] = {Value(Jmax(0.12, std::fabs(num(h4_88313)))), Value(1.0)}; invoke(t209971, NM(188), SITE(132324), t209972, uint32_t(2)); }); });
(void)({ const double t209973 = fade__88314; set(c2_88307, NM(30), Value(t209973), SITE(132325)); t209973; });
(void)({ const double t209974 = 0.9; set(c2_88307, NM(290), Value(t209974), SITE(132326)); t209974; });
(void)({ const Value t209975 = P15_88320; ({ const Value t209976[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t209977 = T6_88306; ({ const Value t209978[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t209977, NM(484), SITE(132327), t209978, uint32_t(1)); }); })}; invoke(t209975, NM(722), SITE(132328), t209976, uint32_t(2)); }); });
(void)({ const Value t209979 = P15_88320; ({ const Value t209980[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t209981 = T6_88306; ({ const Value t209982[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209981, NM(484), SITE(132329), t209982, uint32_t(1)); }); })}; invoke(t209979, NM(487), SITE(132330), t209980, uint32_t(2)); }); });
(void)({ const Value t209983 = P15_88320; ({ const Value t209984[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t209985[] = {get(K2_88304, NM(49), SITE(132331)), Value(0.7)}; call(css12_88308, undefined, t209985, uint32_t(2)); })}; invoke(t209983, NM(210), SITE(132332), t209984, uint32_t(2)); }); });
double w_88322 = (num(lengthOf(t_88321, SITE(132333))) * 1.25); double a2_88323 = ((-8.0) - w_88322);
(void)({ const Value t209986 = P15_88320; ({ const Value t209987[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t209988[] = {get(K2_88304, NM(49), SITE(132334)), Value(0.5)}; call(css12_88308, undefined, t209988, uint32_t(2)); }), Value(0.7)}; invoke(t209986, NM(210), SITE(132335), t209987, uint32_t(3)); }); });
Value top3_88325 = Value(array()); Value bot_88326 = Value(array());
{ double e_88329 = 0.0;
for (; (e_88329 <= 12.0); (e_88329 = (e_88329 + 1.0))) {
{
double q2_88330 = (a2_88323 + ((w_88322 * e_88329) / 12.0));
(void)({ const Value t209990 = top3_88325; ({ const Value t209991[] = {listed({Value(q2_88330), Value((1.1 + f14608(q2_88330, time_88310)))})}; invoke(t209990, NM(2), SITE(132336), t209991, uint32_t(1)); }); });
(void)({ const Value t209992 = bot_88326; ({ const Value t209993[] = {listed({Value(q2_88330), Value(((-1.1) + f14608(q2_88330, time_88310)))})}; invoke(t209992, NM(2), SITE(132337), t209993, uint32_t(1)); }); });
}
} }
(void)({ const Value t209994 = P15_88320; ({ const Value t209995[] = {({ Arr* t209996 = array(2); spread(t209996, top3_88325); spread(t209996, ({ const Value t209997 = bot_88326; invoke(t209997, NM(59), SITE(132338), nullptr, uint32_t(0)); })); Value{t209996}; }), ({ const Value t209998[] = {({ const Value t209999 = K2_88304; ({ const Value t210000[] = {({ const Value t210001 = L5_88309; ({ const Value t210002[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210001, NM(193), SITE(132339), t210002, uint32_t(1)); }); }), get(L5_88309, NM(506), SITE(132340)), Value(0.15)}; invoke(t209999, NM(480), SITE(132341), t210000, uint32_t(3)); }); }), Value(0.92)}; call(css12_88308, undefined, t209998, uint32_t(2)); })}; invoke(t209994, NM(487), SITE(132342), t209995, uint32_t(2)); }); });
Value n3_88327 = lengthOf(t_88321, SITE(132343));
{ double e_88331 = 0.0;
for (; less(Value(e_88331), n3_88327, 0); (e_88331 = (e_88331 + 1.0))) {
{
double q2_88332 = ((dir_88315 > 0.0) ? (a2_88323 + (((e_88331 + 0.5) * w_88322) / num(n3_88327))) : ((a2_88323 + w_88322) - (((e_88331 + 0.5) * w_88322) / num(n3_88327))));
(void)({ const Value t210004 = P15_88320; ({ const Value t210005[] = {element(t_88321, e_88331), Value(q2_88332), Value(((-0.62) + f14608(q2_88332, time_88310))), Value(1.55), ({ const Value t210006[] = {({ const Value t210007 = K2_88304; ({ const Value t210008[] = {({ const Value t210009 = L5_88309; ({ const Value t210010[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t210009, NM(193), SITE(132344), t210010, uint32_t(1)); }); }), get(L5_88309, NM(506), SITE(132345)), Value(0.15)}; invoke(t210007, NM(480), SITE(132346), t210008, uint32_t(3)); }); })}; call(css12_88308, undefined, t210006, uint32_t(1)); })}; invoke(t210004, NM(39), SITE(132347), t210005, uint32_t(5)); }); });
}
} }
(void)({ const Value t210011 = c2_88307; invoke(t210011, NM(40), SITE(132348), nullptr, uint32_t(0)); });
return undefined;
}
// surfers 111055
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88850 = c[0]; Value q2_88851 = c[1]; Value T6_88852 = c[2]; 
const Value t211810 = K2_88850; needObject(t211810); Value c2_88853 = get(t211810, NM(186), SITE(133392)); Value css12_88854 = get(t211810, NM(479), SITE(133393)); Value L5_88855 = get(t211810, NM(207), SITE(133394));
{ double j_88856 = 0.0;
for (; (j_88856 < 4.0); (j_88856 = (j_88856 + 1.0))) {
{
double z_88857 = ({ Value t211812 = get(q2_88851, NM(522), SITE(133395)); (num(t211812) * (1.0 + (0.09 * j_88856))); }); double m3_88858 = ({ Value t211813 = get(K2_88850, NM(116), SITE(133396)); (num(t211813) / num(add(Value(z_88857), get(K2_88850, NM(517), SITE(133397))))); }); double t_88859 = Jmod(num(({ double t211816 = (num(get(K2_88850, NM(507), SITE(133398))) * 0.06); add(Value(t211816), ({ const Value t211814 = T6_88852; ({ const Value t211815[] = {Value(j_88856)}; invoke(t211814, NM(61), SITE(133399), t211815, uint32_t(1)); }); })); })), 1.0); bool go4_88860 = (t_88859 > 0.6); double u_88861 = ((t_88859 - 0.6) / 0.4); double X_88862 = (({ double t211817 = (num(get(q2_88851, NM(103), SITE(133400))) - 12.0); (t211817 + (j_88856 * 7.0)); }) + (go4_88860 ? (u_88861 * 26.0) : 0.0)); Value x_88863 = ({ const Value t211818 = K2_88850; ({ const Value t211819[] = {Value(X_88862), Value(z_88857)}; invoke(t211818, NM(523), SITE(133401), t211819, uint32_t(2)); }); }); double y_88864 = ({ Value t211823 = ({ const Value t211820 = K2_88850; ({ const Value t211821[] = {Value(0.0), Value(z_88857)}; invoke(t211820, NM(524), SITE(133402), t211821, uint32_t(2)); }); }); (num(t211823) - (go4_88860 ? ((0.5 * std::sin((M_PI * u_88861))) * m3_88858) : ((0.1 * m3_88858) * std::sin(num(({ Value t211822 = get(K2_88850, NM(507), SITE(133403)); add(t211822, Value(j_88856)); })))))); }); Value P15_88865 = ({ const Value t211824[] = {K2_88850, x_88863, Value(y_88864), Value(m3_88858), get(T6_88852, NM(190), SITE(133404))}; call(G.pen5_3198, undefined, t211824, uint32_t(5)); });
if (go4_88860) {
{
double a2_88867 = std::sin((M_PI * Jmin(1.0, (u_88861 * 1.1))));
(void)({ const Value t211825 = P15_88865; ({ const Value t211826[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_88867)), Value(1.4), Value((1.1 * a2_88867))}), listed({Value(5.0), Value((0.9 * a2_88867)), Value(9.0), Value((-0.1))})}), ({ const Value t211827[] = {({ const Value t211828 = K2_88850; ({ const Value t211829[] = {({ const Value t211830 = K2_88850; ({ const Value t211831[] = {get(L5_88855, NM(506), SITE(133405)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L5_88855, NM(502), SITE(133406)))))}; invoke(t211830, NM(480), SITE(133407), t211831, uint32_t(3)); }); }), G.WHITE17_3434, Value((0.3 * num(get(L5_88855, NM(502), SITE(133408)))))}; invoke(t211828, NM(480), SITE(133409), t211829, uint32_t(3)); }); }), Value((0.8 * a2_88867))}; call(css12_88854, undefined, t211827, uint32_t(2)); }), Value(false)}; invoke(t211825, NM(722), SITE(133410), t211826, uint32_t(3)); }); });
(void)({ const Value t211832 = P15_88865; ({ const Value t211833[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_88867))}), listed({Value(2.0), Value((0.7 * a2_88867))})})}), ({ const Value t211834[] = {G.WHITE17_3434, Value(((0.7 * a2_88867) * (0.3 + (0.7 * num(get(L5_88855, NM(502), SITE(133411)))))))}; call(css12_88854, undefined, t211834, uint32_t(2)); }), Value(1.6)}; invoke(t211832, NM(210), SITE(133412), t211833, uint32_t(3)); }); });
}
}
(void)({ const Value t211835 = P15_88865; ({ const Value t211836[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_88860 ? 0.32 : 0.16))})})}), ({ const Value t211837 = T6_88852; ({ const Value t211838[] = {({ Value t211839 = G.SHADE_3441; element(t211839, Jmod(j_88856, 6.0)); })}; invoke(t211837, NM(204), SITE(133413), t211838, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_88858)))}; invoke(t211835, NM(210), SITE(133414), t211836, uint32_t(3)); }); });
Value skin4_88866 = ({ const Value t211840 = T6_88852; ({ const Value t211841[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t211840, NM(204), SITE(133415), t211841, uint32_t(1)); }); });
if ((go4_88860 && (u_88861 < 0.94))) {
{
(void)({ const Value t211842 = P15_88865; ({ const Value t211843[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin4_88866, Value(Jmax(1.2, (0.16 * m3_88858)))}; invoke(t211842, NM(210), SITE(133416), t211843, uint32_t(3)); }); });
(void)({ const Value t211844 = P15_88865; ({ const Value t211845[] = {Value(0.1), Value(1.55), Value(0.15), skin4_88866, Value(false)}; invoke(t211844, NM(349), SITE(133417), t211845, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t211846 = P15_88865; ({ const Value t211847[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t211848 = T6_88852; ({ const Value t211849[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t211848, NM(204), SITE(133418), t211849, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_88858)))}; invoke(t211846, NM(210), SITE(133419), t211847, uint32_t(3)); }); });
(void)({ const Value t211850 = P15_88865; ({ const Value t211851[] = {Value(0.03), Value(0.95), Value(0.15), skin4_88866, Value(false)}; invoke(t211850, NM(349), SITE(133420), t211851, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// dominopark 112757
Value w14794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89608 = c[0]; Value i_89609 = c[1]; Value T6_89610 = c[2]; 
Value P15_89611 = ({ const Value t213837[] = {K2_89608, i_89609, T6_89610}; call(G.PT3_3509, undefined, t213837, uint32_t(3)); }); Value mat5_89612 = ({ const Value t213838[] = {K2_89608}; call(G.near6_3195, undefined, t213838, uint32_t(1)); }); Value post2_89613 = ({ const Value t213839[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_89612, undefined, t213839, uint32_t(1)); }); Value tile2_89614 = ({ const Value t213840[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89612, undefined, t213840, uint32_t(1)); });
(void)({ const Value t213841 = P15_89611; ({ const Value t213842[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t213843[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_89612, undefined, t213843, uint32_t(1)); })}; invoke(t213841, NM(488), SITE(134705), t213842, uint32_t(5)); }); });
(void)({ const Value t213844 = P15_89611; ({ const Value t213845[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t213846[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_89612, undefined, t213846, uint32_t(1)); })}; invoke(t213844, NM(488), SITE(134706), t213845, uint32_t(5)); }); });
(void)({ const Value t213847 = P15_89611; ({ const Value t213848[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t213849[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89612, undefined, t213849, uint32_t(1)); }), Value(false)}; invoke(t213847, NM(349), SITE(134707), t213848, uint32_t(5)); }); });
(void)({ const Value t213850 = P15_89611; ({ const Value t213851[] = {({ const Value t213852 = global(NM(122), SITE(134708)); ({ const Value t213853[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14795, "", 2, {}, 2))}; invoke(t213852, NM(123), SITE(134709), t213853, uint32_t(2)); }); }), ({ const Value t213854[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89612, undefined, t213854, uint32_t(1)); }), Value(1.4)}; invoke(t213850, NM(210), SITE(134710), t213851, uint32_t(3)); }); });
(void)({ const Value t213855 = P15_89611; ({ const Value t213856[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t213857[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_89612, undefined, t213857, uint32_t(1)); })}; invoke(t213855, NM(722), SITE(134711), t213856, uint32_t(2)); }); });
(void)({ const Value t213858 = P15_89611; ({ const Value t213859[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t213860[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_89612, undefined, t213860, uint32_t(1)); }), Value(2.4)}; invoke(t213858, NM(210), SITE(134712), t213859, uint32_t(3)); }); });
{ double e_89620 = 0.0;
for (; (e_89620 < 6.0); (e_89620 = (e_89620 + 1.0))) {
(void)({ const Value t213862 = P15_89611; ({ const Value t213863[] = {listed({listed({Value((2.0 + (e_89620 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_89620 * 2.4))), Value((2.2 + double(i32(e_89620) & i32(1.0)))), Value((4.4 + (e_89620 * 2.4))), Value(0.5)})}), ({ const Value t213864[] = {({ Value t213865 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t213865, double(i32(e_89620) & i32(1.0))); })}; call(mat5_89612, undefined, t213864, uint32_t(1)); }), Value(false)}; invoke(t213862, NM(722), SITE(134713), t213863, uint32_t(3)); }); });
} }
for (Walk t213866(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t213866.next();) { Value a2_89621 = t213866.now();
(void)({ const Value t213867 = P15_89611; ({ const Value t213868[] = {listed({listed({listed({a2_89621, Value(0.3)}), listed({a2_89621, Value(4.0)})})}), post2_89613, Value(Jmax(1.6, (0.34 * num(get(P15_89611, NM(302), SITE(134714))))))}; invoke(t213867, NM(210), SITE(134715), t213868, uint32_t(3)); }); });
}
(void)({ const Value t213869 = P15_89611; ({ const Value t213870[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile2_89614}; invoke(t213869, NM(487), SITE(134716), t213870, uint32_t(2)); }); });
if (less(get(P15_89611, NM(302), SITE(134717)), Value(3.0), 1)) {
(void)({ const Value t213871 = P15_89611; ({ const Value t213872[] = {({ const Value t213873 = global(NM(122), SITE(134718)); ({ const Value t213874[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14796, "", 2, {}, 2))}; invoke(t213873, NM(123), SITE(134719), t213874, uint32_t(2)); }); }), ({ const Value t213875[] = {K2_89608, Value(0.14)}; call(G.dark3_3510, undefined, t213875, uint32_t(2)); }), Value(0.8)}; invoke(t213871, NM(210), SITE(134720), t213872, uint32_t(3)); }); });
}
double H7_89615 = 58.4; bool on14_89616 = ((less(get(get(K2_89608, NM(268), SITE(134721)), NM(174), SITE(134722)), Value(8.0), 1) && less(get(get(K2_89608, NM(268), SITE(134723)), NM(174), SITE(134724)), Value(21.0), 0)) && less(get(get(K2_89608, NM(504), SITE(134725)), NM(542), SITE(134726)), Value(0.4), 0));
{ double e_89624 = 0.0;
for (; (e_89624 < 5.0); (e_89624 = (e_89624 + 1.0))) {
{
double a2_89625 = ((-16.0) + (e_89624 * 8.0));
(void)({ const Value t213877 = P15_89611; ({ const Value t213878[] = {Value((a2_89625 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t213879[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_89612, undefined, t213879, uint32_t(1)); })}; invoke(t213877, NM(488), SITE(134727), t213878, uint32_t(5)); }); });
(void)({ const Value t213880 = P15_89611; ({ const Value t213881[] = {listed({listed({listed({Value(a2_89625), Value(0.2)}), listed({Value(a2_89625), Value(0.9)})})}), post2_89613, Value(2.0)}; invoke(t213880, NM(210), SITE(134728), t213881, uint32_t(3)); }); });
if (on14_89616) {
{
(void)({ const Value t213882[] = {K2_89608, P15_89611, Value((num(add(get(i_89609, NM(103), SITE(134729)), Value(a2_89625))) - 1.15)), Value(H7_89615), ({ Obj* t213883 = object(6); copyInto(t213883, ({ const Value t213884 = K2_89608; ({ const Value t213885[] = {({ Value t213886 = get(i_89609, NM(516), SITE(134730)); add(t213886, Value((e_89624 * 4.0))); })}; invoke(t213884, NM(578), SITE(134731), t213885, uint32_t(1)); }); })); t213883->put(NM(361), TX(1324)); t213883->put(NM(818), TX(1388)); t213883->put(NM(370), Value(1.0)); t213883->put(NM(297), Value(double(i32(e_89624) & i32(1.0)))); t213883->put(NM(597), TX(13458)); Value{t213883}; })}; call(G.folkAt_3515, undefined, t213882, uint32_t(5)); });
(void)({ const Value t213887[] = {K2_89608, P15_89611, add(add(get(i_89609, NM(103), SITE(134732)), Value(a2_89625)), Value(1.15)), Value(H7_89615), ({ Obj* t213888 = object(6); copyInto(t213888, ({ const Value t213889 = K2_89608; ({ const Value t213890[] = {add(({ Value t213891 = get(i_89609, NM(516), SITE(134733)); add(t213891, Value((e_89624 * 4.0))); }), Value(1.0))}; invoke(t213889, NM(578), SITE(134734), t213890, uint32_t(1)); }); })); t213888->put(NM(361), TX(1324)); t213888->put(NM(818), TX(1388)); t213888->put(NM(370), Value((-1.0))); t213888->put(NM(297), Value(1.0)); t213888->put(NM(597), TX(12896)); Value{t213888}; })}; call(G.folkAt_3515, undefined, t213887, uint32_t(5)); });
if (truthy(Jmod(e_89624, 2.0))) {
(void)({ const Value t213892[] = {K2_89608, P15_89611, add(add(get(i_89609, NM(103), SITE(134735)), Value(a2_89625)), Value(2.6)), Value((H7_89615 + 0.4)), ({ Obj* t213893 = object(2); copyInto(t213893, ({ const Value t213894 = K2_89608; ({ const Value t213895[] = {add(({ Value t213896 = get(i_89609, NM(516), SITE(134736)); add(t213896, Value((e_89624 * 4.0))); }), Value(2.0))}; invoke(t213894, NM(578), SITE(134737), t213895, uint32_t(1)); }); })); t213893->put(NM(370), Value((-1.0))); Value{t213893}; })}; call(G.folkAt_3515, undefined, t213892, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t213897 = P15_89611; ({ const Value t213898[] = {TX(13459), Value(0.0), Value(4.5), Value(0.8), ({ const Value t213899 = K2_89608; ({ const Value t213900[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t213899, NM(479), SITE(134738), t213900, uint32_t(2)); }); })}; invoke(t213897, NM(39), SITE(134739), t213898, uint32_t(5)); }); });
(void)({ const Value t213901[] = {K2_89608, P15_89611, ({ const Value t213902 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t213903[] = {Value(function(w14797, "", 1, {}, 2))}; invoke(t213902, NM(16), SITE(134740), t213903, uint32_t(1)); }); }), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t213901, uint32_t(6)); });
return undefined;
}
// oakgate 113112
Value w14821(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89823 = c[0]; Value i_89824 = c[1]; Value T6_89825 = c[2]; 
Value P15_89826 = ({ const Value t214617[] = {K2_89823, T6_89825}; call(G.P04_3508, undefined, t214617, uint32_t(2)); }); Value mat5_89827 = get(T6_89825, NM(484), SITE(135092)); Value br_89828 = ({ const Value t214618[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_89827, undefined, t214618, uint32_t(1)); }); Value w_89829 = ({ const Value t214619[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_89827, undefined, t214619, uint32_t(1)); });
for (Walk t214620(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t214620.next();) { const Value t214621 = listOf(t214620.now()); Value x_89830 = element(t214621, 0.0); Value z_89831 = element(t214621, 1.0); Value h4_89832 = element(t214621, 2.0);
{
Value zz_89833 = add(get(i_89824, NM(522), SITE(135093)), z_89831); Value Q6_89834 = ({ const Value t214622[] = {K2_89823, ({ const Value t214623 = K2_89823; ({ const Value t214624[] = {add(get(i_89824, NM(103), SITE(135094)), x_89830), zz_89833}; invoke(t214623, NM(523), SITE(135095), t214624, uint32_t(2)); }); }), add(({ const Value t214625 = K2_89823; ({ const Value t214626[] = {({ const Value t214627 = get(K2_89823, NM(104), SITE(135096)); ({ const Value t214628[] = {add(get(i_89824, NM(103), SITE(135097)), x_89830), zz_89833}; invoke(t214627, NM(81), SITE(135098), t214628, uint32_t(2)); }); }), zz_89833}; invoke(t214625, NM(524), SITE(135099), t214626, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t214629 = get(K2_89823, NM(116), SITE(135100)); (num(t214629) / num(add(zz_89833, get(K2_89823, NM(517), SITE(135101))))); })), get(T6_89825, NM(49), SITE(135102))}; call(G.pen5_3198, undefined, t214622, uint32_t(5)); });
(void)({ double t214639 = double(i32(num(({ Value t214630 = get(i_89824, NM(516), SITE(135103)); add(t214630, Value((num(x_89830) * 3.0))); }))) | i32(0.0)); f3305(K2_89823, Q6_89834, Value(0.0), h4_89832, Value(t214639), ({ const Value t214631 = K2_89823; ({ const Value t214632[] = {({ const Value t214633 = K2_89823; ({ const Value t214634[] = {({ const Value t214635 = K2_89823; ({ const Value t214636[] = {zz_89833, ({ const Value t214637 = get(K2_89823, NM(207), SITE(135104)); ({ const Value t214638[] = {G.OAK_3505}; invoke(t214637, NM(193), SITE(135105), t214638, uint32_t(1)); }); })}; invoke(t214635, NM(372), SITE(135106), t214636, uint32_t(2)); }); }), get(get(K2_89823, NM(207), SITE(135107)), NM(104), SITE(135108)), Value((0.3 * (1.0 - num(get(get(K2_89823, NM(207), SITE(135109)), NM(502), SITE(135110))))))}; invoke(t214633, NM(480), SITE(135111), t214634, uint32_t(3)); }); })}; invoke(t214631, NM(479), SITE(135112), t214632, uint32_t(1)); }); }), TX(2243)); });
}
}
(void)({ const Value t214640 = P15_89826; ({ const Value t214641[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t214642[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_89827, undefined, t214642, uint32_t(1)); }), Value(false)}; invoke(t214640, NM(487), SITE(135113), t214641, uint32_t(3)); }); });
for (Walk t214643(listed({Value((-1.0)), Value(1.0)})); t214643.next();) { Value d_89835 = t214643.now();
{
(void)({ const Value t214644 = P15_89826; ({ const Value t214645[] = {listed({listed({Value((num(d_89835) * 4.6)), Value(0.0)}), listed({Value((num(d_89835) * 4.6)), Value(1.8)}), listed({Value((num(d_89835) * 9.0)), Value(1.7), Value((num(d_89835) * 13.0)), Value(1.0)}), listed({Value((num(d_89835) * 13.0)), Value(0.0)})}), br_89828}; invoke(t214644, NM(722), SITE(135114), t214645, uint32_t(2)); }); });
(void)({ const Value t214646 = P15_89826; ({ const Value t214647[] = {Value(((num(d_89835) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_89828}; invoke(t214646, NM(488), SITE(135115), t214647, uint32_t(5)); }); });
(void)({ const Value t214648 = P15_89826; ({ const Value t214649[] = {Value(((num(d_89835) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_89829}; invoke(t214648, NM(488), SITE(135116), t214649, uint32_t(5)); }); });
(void)({ const Value t214650 = P15_89826; ({ const Value t214651[] = {Value((num(d_89835) * 5.0)), Value(4.0), Value(0.42), w_89829}; invoke(t214650, NM(349), SITE(135117), t214651, uint32_t(4)); }); });
(void)({ const Value t214652 = P15_89826; ({ const Value t214653[] = {({ Arr* t214654 = array(4); t214654->push(listed({listed({Value((num(d_89835) * 4.1)), Value(0.2)}), listed({Value((num(d_89835) * 4.1)), Value(2.6)})})); t214654->push(listed({listed({Value((num(d_89835) * 4.1)), Value(2.6)}), listed({Value((num(d_89835) * 1.2)), Value(3.0)})})); t214654->push(listed({listed({Value((num(d_89835) * 4.1)), Value(0.4)}), listed({Value((num(d_89835) * 1.2)), Value(0.4)})})); spread(t214654, ({ const Value t214655 = global(NM(122), SITE(135118)); ({ const Value t214656[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14822, "", 2, {d_89835}, 2))}; invoke(t214655, NM(123), SITE(135119), t214656, uint32_t(2)); }); })); Value{t214654}; }), ({ const Value t214657[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_89827, undefined, t214657, uint32_t(1)); }), Value(1.1)}; invoke(t214652, NM(210), SITE(135120), t214653, uint32_t(3)); }); });
}
}
(void)({ const Value t214658 = P15_89826; ({ const Value t214659[] = {({ Value t214660 = listed({TX(13469), TX(13470), TX(13471), TX(13472)}); element(t214660, Jmod(num(get(i_89824, NM(516), SITE(135121))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_89829}; invoke(t214658, NM(39), SITE(135122), t214659, uint32_t(5)); }); });
(void)({ const Value t214661[] = {K2_89823, P15_89826, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214661, uint32_t(6)); });
return undefined;
}
// spongeboats 113312
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90002 = c[0]; Value i_90003 = c[1]; Value T6_90004 = c[2]; 
Value F6_90005 = ({ const Value t215134[] = {K2_90002, i_90003, T6_90004}; call(G.float_3447, undefined, t215134, uint32_t(3)); }); Value P15_90006 = ({ const Value t215135[] = {K2_90002, ({ const Value t215136 = F6_90005; ({ const Value t215137[] = {Value(0.0)}; invoke(t215136, NM(481), SITE(135387), t215137, uint32_t(1)); }); }), ({ const Value t215138 = F6_90005; ({ const Value t215139[] = {Value(1.0)}; invoke(t215138, NM(485), SITE(135388), t215139, uint32_t(1)); }); }), get(F6_90005, NM(302), SITE(135389)), get(T6_90004, NM(49), SITE(135390))}; call(G.pen5_3198, undefined, t215135, uint32_t(5)); }); const Value t215140 = T6_90004; needObject(t215140); Value mat5_90007 = get(t215140, NM(484), SITE(135391)); Value r4_90008 = get(t215140, NM(61), SITE(135392));
(void)({ const Value t215141 = P15_90006; ({ const Value t215142[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t215143[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_90007, undefined, t215143, uint32_t(1)); })}; invoke(t215141, NM(488), SITE(135393), t215142, uint32_t(5)); }); });
(void)({ const Value t215144 = P15_90006; ({ const Value t215145[] = {({ const Value t215146[] = {P15_90006, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__3548, undefined, t215146, uint32_t(6)); }), ({ const Value t215147[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_90007, undefined, t215147, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_90006, NM(302), SITE(135394))))))}; invoke(t215144, NM(210), SITE(135395), t215145, uint32_t(3)); }); });
{ double e_90009 = 0.0;
for (; (e_90009 < 3.0); (e_90009 = (e_90009 + 1.0))) {
{
Value z_90010 = add(get(i_90003, NM(522), SITE(135396)), Value(5.0)); double X_90011 = ({ double t215149 = (num(get(i_90003, NM(103), SITE(135397))) - 17.0); (t215149 + (e_90009 * 16.5)); }); Value Q6_90012 = ({ const Value t215150[] = {K2_90002, ({ const Value t215151 = K2_90002; ({ const Value t215152[] = {Value(X_90011), z_90010}; invoke(t215151, NM(523), SITE(135398), t215152, uint32_t(2)); }); }), ({ const Value t215153 = K2_90002; ({ const Value t215154[] = {Value((0.07 * std::sin(({ double t215155 = (num(get(K2_90002, NM(507), SITE(135399))) * 0.9); (t215155 + e_90009); })))), z_90010}; invoke(t215153, NM(524), SITE(135400), t215154, uint32_t(2)); }); }), Value(({ Value t215156 = get(K2_90002, NM(116), SITE(135401)); (num(t215156) / num(add(z_90010, get(K2_90002, NM(517), SITE(135402))))); })), get(T6_90004, NM(49), SITE(135403)), Value((truthy(double(i32(e_90009) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t215150, uint32_t(6)); }); Value blue2_90013 = ({ const Value t215157[] = {({ Value t215159 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t215159, Jmod(num(({ double t215158 = e_90009; add(Value(t215158), get(i_90003, NM(516), SITE(135404))); })), 3.0)); })}; call(mat5_90007, undefined, t215157, uint32_t(1)); });
(void)({ const Value t215160 = Q6_90012; ({ const Value t215161[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t215162[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_90007, undefined, t215162, uint32_t(1)); })}; invoke(t215160, NM(722), SITE(135405), t215161, uint32_t(2)); }); });
(void)({ const Value t215163 = Q6_90012; ({ const Value t215164[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_90013, Value(false)}; invoke(t215163, NM(722), SITE(135406), t215164, uint32_t(3)); }); });
(void)({ const Value t215165 = Q6_90012; ({ const Value t215166[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t215167[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_90007, undefined, t215167, uint32_t(1)); })}; invoke(t215165, NM(488), SITE(135407), t215166, uint32_t(5)); }); });
(void)({ const Value t215168 = Q6_90012; ({ const Value t215169[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_90013}; invoke(t215168, NM(488), SITE(135408), t215169, uint32_t(5)); }); });
(void)({ const Value t215170 = Q6_90012; ({ const Value t215171[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t215172[] = {K2_90002, Value(0.3)}; call(G.glass2_3516, undefined, t215172, uint32_t(2)); })}; invoke(t215170, NM(488), SITE(135409), t215171, uint32_t(5)); }); });
(void)({ const Value t215173 = Q6_90012; ({ const Value t215174[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t215175[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_90007, undefined, t215175, uint32_t(1)); }), Value(1.7)}; invoke(t215173, NM(210), SITE(135410), t215174, uint32_t(3)); }); });
(void)({ const Value t215176 = Q6_90012; ({ const Value t215177[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t215178[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_90007, undefined, t215178, uint32_t(1)); }), Value(0.9)}; invoke(t215176, NM(210), SITE(135411), t215177, uint32_t(3)); }); });
{ double k_90014 = 0.0;
for (; (k_90014 < 9.0); (k_90014 = (k_90014 + 1.0))) {
(void)({ const Value t215180 = Q6_90012; ({ const Value t215181[] = {({ const Value t215182[] = {Value(double(i32(num(({ Value t215183 = get(i_90003, NM(516), SITE(135412)); add(t215183, Value(k_90014)); }))) & i32(1023.0))), Value(((-4.2) + (k_90014 * 0.66))), Value((5.3 + (k_90014 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_3211, undefined, t215182, uint32_t(7)); }), ({ const Value t215184[] = {(truthy(double(i32(k_90014) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_90007, undefined, t215184, uint32_t(1)); }), Value(false)}; invoke(t215180, NM(487), SITE(135413), t215181, uint32_t(3)); }); });
} }
}
} }
{ double e_90015 = 0.0;
for (; (e_90015 < 10.0); (e_90015 = (e_90015 + 1.0))) {
(void)({ const Value t215186 = P15_90006; ({ const Value t215187[] = {({ const Value t215188[] = {Value(e_90015), Value((18.0 + (Jmod(e_90015, 4.0) * 1.0))), Value((1.4 + (double(i32(e_90015) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t215188, uint32_t(7)); }), ({ const Value t215189[] = {(truthy(double(i32(e_90015) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_90007, undefined, t215189, uint32_t(1)); })}; invoke(t215186, NM(487), SITE(135414), t215187, uint32_t(2)); }); });
} }
if (truthy(({ const Value t215190[] = {K2_90002}; call(G.day13_3513, undefined, t215190, uint32_t(1)); }))) {
{
(void)({ const Value t215191[] = {K2_90002, P15_90006, Value(16.0), Value(1.1), ({ const Value t215192[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_90007, undefined, t215192, uint32_t(1)); }), ({ const Value t215193[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_90007, undefined, t215193, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t215191, uint32_t(7)); });
(void)({ const Value t215194[] = {K2_90002, P15_90006, Value((-22.0)), Value(1.1), ({ const Value t215195[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_90007, undefined, t215195, uint32_t(1)); }), ({ const Value t215196[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_90007, undefined, t215196, uint32_t(1)); }), Value(1.0)}; call(G.body_3518, undefined, t215194, uint32_t(7)); });
}
}
(void)({ const Value t215197[] = {K2_90002, P15_90006, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t215197, uint32_t(6)); });
return undefined;
}
// function 113864
Value w14905(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90405 = num(c.fn->held_()[0]); const double r4_90402 = num(c.fn->held_()[1]); const double h4_90403 = num(c.fn->held_()[2]); const double d_90394 = num(c.fn->held_()[3]);  Value __90407 = c[0]; Value e_90408 = c[1]; 
double a2_90409 = ({ double t216457 = (num(e_90408) / 18.0); (t216457 * G.TAU45_3499); });
return listed({Value(f14904((cx_90405 + (std::cos(a2_90409) * r4_90402)), d_90394)), Value((h4_90403 + ((std::sin(a2_90409) * r4_90402) * 0.4)))});
}
// son 113894
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90421 = c[0]; Value q2_90422 = c[1]; Value T6_90423 = c[2]; 
Value P15_90424 = ({ const Value t216514[] = {K2_90421, T6_90423}; call(G.S02_3550, undefined, t216514, uint32_t(2)); }); Value f3_90425 = get(T6_90423, NM(204), SITE(136121)); double w_90426 = (num(get(K2_90421, NM(507), SITE(136122))) * 3.4);
{ double e_90427 = 0.0;
for (; (e_90427 < 2.0); (e_90427 = (e_90427 + 1.0))) {
{
(void)({ const Value t216516 = P15_90424; ({ const Value t216517[] = {listed({listed({Value((0.5 + (e_90427 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_90427 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_90427 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_90427 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_90427 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_90427 * 0.5))), Value(0.0)})}), ({ const Value t216518[] = {(truthy(e_90427) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_90425, undefined, t216518, uint32_t(1)); })}; invoke(t216516, NM(722), SITE(136123), t216517, uint32_t(2)); }); });
(void)({ const Value t216519 = P15_90424; ({ const Value t216520[] = {Value((0.42 + (e_90427 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t216521[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90425, undefined, t216521, uint32_t(1)); }), Value(false)}; invoke(t216519, NM(488), SITE(136124), t216520, uint32_t(6)); }); });
}
} }
(void)({ const Value t216522 = K2_90421; ({ const Value t216523[] = {get(q2_90422, NM(103), SITE(136125)), get(q2_90422, NM(522), SITE(136126)), ({ Obj* t216524 = object(5); copyInto(t216524, ({ const Value t216525 = K2_90421; ({ const Value t216526[] = {get(q2_90422, NM(532), SITE(136127))}; invoke(t216525, NM(578), SITE(136128), t216526, uint32_t(1)); }); })); t216524->put(NM(361), TX(1080)); t216524->put(NM(370), Value(1.0)); t216524->put(NM(297), Value(1.0)); t216524->put(NM(597), TX(13485)); Value{t216524}; })}; invoke(t216522, NM(579), SITE(136129), t216523, uint32_t(3)); }); });
(void)({ const Value t216527 = K2_90421; ({ const Value t216528[] = {add(get(q2_90422, NM(103), SITE(136130)), Value(2.4)), get(q2_90422, NM(522), SITE(136131)), ({ Obj* t216529 = object(5); copyInto(t216529, ({ const Value t216530 = K2_90421; ({ const Value t216531[] = {add(get(q2_90422, NM(532), SITE(136132)), Value(1.0))}; invoke(t216530, NM(578), SITE(136133), t216531, uint32_t(1)); }); })); t216529->put(NM(370), Value(1.0)); t216529->put(NM(361), TX(509)); t216529->put(NM(297), Value(1.0)); t216529->put(NM(597), TX(12506)); Value{t216529}; })}; invoke(t216527, NM(579), SITE(136134), t216528, uint32_t(3)); }); });
(void)({ const Value t216532 = P15_90424; ({ const Value t216533[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_90426))))})})}), ({ const Value t216534[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90425, undefined, t216534, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_90423, NM(302), SITE(136135))))))}; invoke(t216532, NM(210), SITE(136136), t216533, uint32_t(3)); }); });
(void)({ const Value t216535 = P15_90424; ({ const Value t216536[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t216537[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90425, undefined, t216537, uint32_t(1)); })}; invoke(t216535, NM(487), SITE(136137), t216536, uint32_t(2)); }); });
(void)({ const Value t216538 = K2_90421; ({ const Value t216539[] = {add(get(q2_90422, NM(103), SITE(136138)), Value(4.4)), get(q2_90422, NM(522), SITE(136139)), ({ Obj* t216540 = object(2); copyInto(t216540, ({ const Value t216541 = K2_90421; ({ const Value t216542[] = {add(get(q2_90422, NM(532), SITE(136140)), Value(2.0))}; invoke(t216541, NM(578), SITE(136141), t216542, uint32_t(1)); }); })); t216540->put(NM(370), Value((-1.0))); Value{t216540}; })}; invoke(t216538, NM(579), SITE(136142), t216539, uint32_t(3)); }); });
(void)({ const Value t216543 = P15_90424; ({ const Value t216544[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t216545[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_90425, undefined, t216545, uint32_t(1)); })}; invoke(t216543, NM(722), SITE(136143), t216544, uint32_t(2)); }); });
(void)({ const Value t216546 = P15_90424; ({ const Value t216547[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t216548[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_90425, undefined, t216548, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T6_90423, NM(302), SITE(136144))))))}; invoke(t216546, NM(210), SITE(136145), t216547, uint32_t(3)); }); });
for (Walk t216549(listed({Value((-1.0)), Value(1.0)})); t216549.next();) { Value d_90428 = t216549.now();
(void)({ const Value t216550 = K2_90421; ({ const Value t216551[] = {Value((({ double t216552 = (num(get(q2_90422, NM(103), SITE(136146))) - 3.0); (t216552 + (num(d_90428) * 0.42)); }) + (0.16 * std::sin((w_90426 * 0.5))))), get(q2_90422, NM(522), SITE(136147)), ({ Obj* t216553 = object(3); copyInto(t216553, ({ const Value t216554 = K2_90421; ({ const Value t216555[] = {add(add(get(q2_90422, NM(532), SITE(136148)), Value(5.0)), d_90428)}; invoke(t216554, NM(578), SITE(136149), t216555, uint32_t(1)); }); })); t216553->put(NM(370), ((std::sin((w_90426 * 0.25)) > 0.0) ? Value((-num(d_90428))) : d_90428)); t216553->put(NM(361), ((std::sin(num(add(Value((w_90426 * 0.5)), d_90428))) > 0.0) ? TX(1417) : TX(509))); Value{t216553}; })}; invoke(t216550, NM(579), SITE(136150), t216551, uint32_t(3)); }); });
}
return undefined;
}
// key 114432
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90677 = c[0]; Value k_90678 = c[1]; Value X_90679 = c[2]; Value z_90680 = c[3]; Value share9_90681 = c[4]; 
return Value((num(({ Value t217200 = ({ const Value t217198[] = {sd_90677, add(k_90678, Value(200.0)), Value((num(X_90679) / ((num(z_90680) * 0.34) + 190.0)))}; call(G.noise_269, undefined, t217198, uint32_t(3)); }); add(t217200, Value((0.35 * num(({ const Value t217199[] = {sd_90677, add(k_90678, Value(240.0)), Value((num(X_90679) / ((num(z_90680) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t217199, uint32_t(3)); }))))); })) - num(share9_90681)));
}
// soundAt 115713
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value w_90896 = c[0]; Value s2_90897 = c[1]; 
Value r4_90898 = ({ const Value t217465[] = {w_90896, s2_90897}; call(G.roofOver_3633, undefined, t217465, uint32_t(2)); });
return (!truthy(r4_90898) ? TX(2) : (truthy(({ const Value t217471[] = {w_90896, s2_90897}; call(G.lockAt_3613, undefined, t217471, uint32_t(2)); })) ? TX(1105) : (equal(r4_90898, TX(273)) ? TX(273) : ({ const Value t217470 = ({ Value t217467; t217467 = ({ const Value t217469 = ({ const Value t217468[] = {w_90896, s2_90897}; call(G.hallAt_3632, undefined, t217468, uint32_t(2)); }); if (t217469.none()) goto L217466; get(t217469, NM(83), SITE(136754)); }); L217466: t217467; }); truthy(t217470) ? t217470 : TX(1105); }))));
}
// depthAt 115726
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value w_90906 = c[0]; Value s2_90907 = c[1]; 
Value t_90908 = get(({ const Value t217480[] = {w_90906, s2_90907}; call(G.chapter_3629, undefined, t217480, uint32_t(2)); }), NM(176), SITE(136760));
return Value((truthy(t_90908) ? ({ Value t217483 = ({ const Value t217481[] = {Value((num(s2_90907) - num(get(t_90908, NM(103), SITE(136761))))), Value(45.0), Value(190.0)}; call(G.ease_267, undefined, t217481, uint32_t(3)); }); (num(t217483) * num(({ const Value t217482[] = {Value((num(get(t_90908, NM(101), SITE(136762))) - num(s2_90907))), Value(55.0), Value(190.0)}; call(G.ease_267, undefined, t217482, uint32_t(3)); }))); }) : 0.0));
}
// kept 115915
Value w15085(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept9_3659, NM(111), SITE(136905)), G.sum_3660});
}
// hall 116161
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91179 = c[0]; Value w_91180 = c[1]; Value h4_91181 = c[2]; Value sd_91182 = c[3]; 
double n3_91183 = 4.0; double W9_91184 = (num(w_91180) / n3_91183);
(void)({ const Value t217971 = B14_91179; ({ const Value t217972[] = {Value(((-num(w_91180)) / 2.0)), Value(0.0), w_91180, Value((num(h4_91181) * 0.72)), ({ Value t217973 = G.STONE3_3655; element(t217973, Jmod(num(add(sd_91182, Value(3.0))), 5.0)); })}; invoke(t217971, NM(488), SITE(137014), t217972, uint32_t(5)); }); });
{ double i_91185 = 0.0;
for (; (i_91185 < n3_91183); (i_91185 = (i_91185 + 1.0))) {
{
double x_91186 = ({ double t217975 = ((-num(w_91180)) / 2.0); (t217975 + (i_91185 * W9_91184)); });
(void)({ const Value t217976 = B14_91179; ({ const Value t217977[] = {listed({listed({Value(x_91186), Value((num(h4_91181) * 0.72))}), listed({Value((x_91186 + (W9_91184 * 0.2))), h4_91181}), listed({Value((x_91186 + W9_91184)), Value((num(h4_91181) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t217976, NM(487), SITE(137015), t217977, uint32_t(2)); }); });
(void)({ const Value t217978 = B14_91179; ({ const Value t217979[] = {listed({listed({Value((x_91186 + 0.4)), Value((num(h4_91181) * 0.74))}), listed({Value((x_91186 + (W9_91184 * 0.2))), Value((num(h4_91181) * 0.97))}), listed({Value((x_91186 + (W9_91184 * 0.26))), Value((num(h4_91181) * 0.92))}), listed({Value((x_91186 + (W9_91184 * 0.1))), Value((num(h4_91181) * 0.74))})}), ({ const Value t217980 = B14_91179; ({ const Value t217981[] = {G.WARM21_3648, Value(0.9), Value(0.3)}; invoke(t217980, NM(220), SITE(137016), t217981, uint32_t(3)); }); }), Value(0.0)}; invoke(t217978, NM(487), SITE(137017), t217979, uint32_t(3)); }); });
}
} }
(void)({ const Value t217982 = B14_91179; ({ const Value t217983[] = {Value((((-num(w_91180)) / 2.0) + 1.0)), Value(((num(w_91180) / 2.0) - 1.0)), Value((num(h4_91181) * 0.4)), Value((num(h4_91181) * 0.66)), Value(4.0), Value((num(h4_91181) * 0.13)), Value(0.8), Value(0.6), sd_91182, Value(0.86)}; invoke(t217982, NM(1738), SITE(137018), t217983, uint32_t(10)); }); });
{ double i_91187 = 0.0;
for (; (i_91187 < 3.0); (i_91187 = (i_91187 + 1.0))) {
{
double x_91188 = ({ double t217985 = ((-num(w_91180)) * 0.36); (t217985 + ((i_91187 * num(w_91180)) * 0.3)); });
(void)({ const Value t217986 = B14_91179; ({ const Value t217987[] = {Value(x_91188), Value(0.0), Value((num(w_91180) * 0.16)), Value((num(h4_91181) * 0.3)), ({ const Value t217988 = B14_91179; ({ const Value t217989[] = {G.AMBER_3652, Value(0.8), Value(0.25)}; invoke(t217988, NM(220), SITE(137019), t217989, uint32_t(3)); }); }), Value(0.5)}; invoke(t217986, NM(488), SITE(137020), t217987, uint32_t(6)); }); });
}
} }
(void)({ const Value t217990 = B14_91179; ({ const Value t217991[] = {add(TX(13567), Value((1.0 + Jmod(num(sd_91182), 9.0)))), Value((num(w_91180) * 0.22)), Value((num(h4_91181) * 0.52)), Value((num(h4_91181) * 0.12)), G.WARM21_3648}; invoke(t217990, NM(39), SITE(137021), t217991, uint32_t(5)); }); });
return undefined;
}
// charHall 116262
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value w_91263 = c[0]; Value t_91264 = c[1]; Value h4_91265 = c[2]; 
return (equal(get(h4_91265, NM(83), SITE(137070)), TX(572)) ? ({ const Value t218126[] = {w_91263, t_91264}; call(G.charOf_3671, undefined, t218126, uint32_t(2)); }) : (equal(get(h4_91265, NM(83), SITE(137069)), TX(599)) ? (less(({ const Value t218127[] = {get(h4_91265, NM(516), SITE(137067)), Value(7901.0)}; call(G.hash_268, undefined, t218127, uint32_t(2)); }), Value(0.5), 0) ? TX(604) : TX(13568)) : get(h4_91265, NM(83), SITE(137068))));
}
// function 116487
Value w15145(const Call& c) { (void)c;     Value v_91419 = c[0]; 
return Value((num(v_91419) * 0.4));
}
// pong 116855
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91621 = c[0]; 
(void)({ const Value t219010 = E2_91621; ({ const Value t219011[] = {TX(13612), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t219010, NM(691), SITE(137522), t219011, uint32_t(5)); }); });
if (less(get(E2_91621, NM(1141), SITE(137523)), Value(0.25), 0)) {
return undefined;
}
double T6_91622 = 1.1; Value b_91623 = ({ const Value t219012[] = {get(E2_91621, NM(174), SITE(137524)), Value(T6_91622)}; call(G.flight2_3690, undefined, t219012, uint32_t(2)); }); double l_91624 = double(i32(num(get(b_91623, NM(126), SITE(137525)))) & i32(1.0)); Value u_91625 = (truthy(l_91624) ? Value((1.0 - num(get(b_91623, NM(125), SITE(137526))))) : get(b_91623, NM(125), SITE(137527)));
(void)({ const Value t219013 = E2_91621; ({ const Value t219014[] = {Value(1.0), Value((-1.9)), made(SHAPE(2165), {TX(4244), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t219013, NM(425), SITE(137528), t219014, uint32_t(3)); }); });
(void)({ const Value t219015 = E2_91621; ({ const Value t219016[] = {Value(2.0), Value(1.9), made(SHAPE(2165), {TX(4244), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t219015, NM(425), SITE(137529), t219016, uint32_t(3)); }); });
(void)({ const Value t219017[] = {E2_91621, ({ const Value t219018[] = {Value((-1.5)), Value(1.5), u_91625}; call(G.mix3_265, undefined, t219018, uint32_t(3)); }), add(Value(0.95), get(b_91623, NM(140), SITE(137530))), G.WHITE19_3668, Value(0.045)}; call(G.ball3_3693, undefined, t219017, uint32_t(5)); });
return undefined;
}
// function 118759
Value w15291(const Call& c) { (void)c;      
return Value(0.0);
}
// FAKE 119886
Value w15333(const Call& c) { (void)c;     Value c2_92052 = c[0]; Value w_92053 = c[1]; Value t219900 = c[2]; if (t219900.undef()) t219900 = Value(3.0); Value time_92054 = t219900; Value t219901 = c[3]; if (t219901.undef()) t219901 = Value(20.0); Value S44_92055 = t219901; Value t219902 = c[4]; if (t219902.undef()) t219902 = Value(0.0); Value X_92056 = t219902; Value t219903 = c[5]; if (t219903.undef()) t219903 = Value(1.0); Value z_92057 = t219903; 
return made(SHAPE(2184), {c2_92052, Value((num(S44_92055) * num(z_92057))), Value(0.0), Value(0.0), time_92054, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w15334, "PX", 1, {X_92056, S44_92055}, 2)), Value(function(w15335, "PY", 1, {S44_92055}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w15336, "F", 1, {}, 2)), Value(function(w15337, "css", 1, {}, 2)), Value(function(w15338, "mixc", 3, {}, 2)), ({ const Value t219904 = w_92053; truthy(t219904) ? t219904 : made(SHAPE(2178), {Value(function(w15339, "height", 0, {}, 2))}); }), made(SHAPE(2179), {Value(function(w15340, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// css 119886
Value w15337(const Call& c) { (void)c;     Value q2_92062 = c[0]; Value t219906 = c[1]; if (t219906.undef()) t219906 = Value(1.0); Value a2_92063 = t219906; 
return glue({TX(218), Value(double(i32(num(element(q2_92062, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_92062, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_92062, 2.0))) | i32(0.0))), TX(1), a2_92063, TX(22)});
}
// measures 120312
Value w15377(const Call& c) { (void)c;     Value B14_92307 = c[0]; 
return made(SHAPE(2190), {({ const Value t220626[] = {Value(900.0), Value(900.0), Value(190.0), TX(273), TX(2615), TX(28)}; call(B14_92307, undefined, t220626, uint32_t(6)); }), ({ const Value t220627[] = {Value(80.0), Value(16.0), Value(12.0), TX(1969), TX(149), TX(2615)}; call(B14_92307, undefined, t220627, uint32_t(6)); }), ({ const Value t220628[] = {Value(184.0), Value(60.0), Value(62.0), TX(1969), TX(273), TX(2615)}; call(B14_92307, undefined, t220628, uint32_t(6)); }), ({ const Value t220629[] = {Value(120.0), Value(10.0), Value(30.0), TX(13646), TX(128)}; call(B14_92307, undefined, t220629, uint32_t(5)); }), ({ const Value t220630[] = {Value(96.0), Value(20.0), Value(26.0), TX(2615), TX(128), TX(1813)}; call(B14_92307, undefined, t220630, uint32_t(6)); }), ({ const Value t220631[] = {Value(170.0), Value(50.0), Value(18.0), TX(128), TX(1969), TX(149)}; call(B14_92307, undefined, t220631, uint32_t(6)); }), ({ const Value t220632[] = {Value(200.0), Value(60.0), Value(90.0), TX(113)}; call(B14_92307, undefined, t220632, uint32_t(4)); }), ({ const Value t220633[] = {Value(8.0), Value(2.0), Value(2.0), TX(1372), TX(2615)}; call(B14_92307, undefined, t220633, uint32_t(5)); }), ({ const Value t220634[] = {Value(15.0), Value(1.0), Value(2.6), TX(1372), TX(149)}; call(B14_92307, undefined, t220634, uint32_t(5)); }), ({ const Value t220635[] = {Value(16.0), Value(2.0), Value(2.2), TX(149), TX(1372)}; call(B14_92307, undefined, t220635, uint32_t(5)); }), ({ const Value t220636[] = {Value(3.0), Value(1.4), Value(7.2), TX(128), TX(149)}; call(B14_92307, undefined, t220636, uint32_t(5)); }), ({ const Value t220637[] = {Value(5.0), Value(2.0), Value(1.6), TX(59), TX(1372)}; call(B14_92307, undefined, t220637, uint32_t(5)); }), ({ const Value t220638[] = {Value(1.0), Value(1.0), Value(1.95), TX(1372)}; call(B14_92307, undefined, t220638, uint32_t(4)); }), ({ const Value t220639[] = {Value(7.0), Value(2.0), Value(2.0), TX(1813), TX(149)}; call(B14_92307, undefined, t220639, uint32_t(5)); })});
}
// turn2 120868
Value w15418(const Call& c) { (void)c;     Value t_92551 = c[0]; Value v_92552 = c[1]; Value half6_92553 = c[2]; 
double T6_92554 = ((2.0 * num(half6_92553)) / num(v_92552)); double q2_92555 = Jmod((Jmod((num(t_92551) / T6_92554), 2.0) + 2.0), 2.0);
return ((q2_92555 < 1.0) ? listed({Value((((q2_92555 * 2.0) - 1.0) * num(half6_92553))), Value(1.0)}) : listed({Value(((3.0 - (q2_92555 * 2.0)) * num(half6_92553))), Value((-1.0))}));
}
// hopper 121542
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92812 = c[0]; Value q2_92813 = c[1]; Value T6_92814 = c[2]; 
const Value t222025 = q2_92813; needObject(t222025); Value r4_92815 = get(t222025, NM(61), SITE(139318)); const Value t222030 = listOf(({ const Value t222026[] = {({ Value t222028 = get(K2_92812, NM(507), SITE(139319)); add(t222028, Value((300.0 * num(({ const Value t222027[] = {Value(1.0)}; call(r4_92815, undefined, t222027, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t222029[] = {Value(2.0)}; call(r4_92815, undefined, t222029, uint32_t(1)); })))))}; call(G.turn2_3865, undefined, t222026, uint32_t(3)); })); Value u_92816 = element(t222030, 0.0); Value dir_92817 = element(t222030, 1.0);
(void)({ const Value t222031[] = {K2_92812, add(get(q2_92813, NM(103), SITE(139320)), u_92816), get(q2_92813, NM(522), SITE(139321)), ({ Obj* t222032 = object(3); t222032->put(NM(370), dir_92817); t222032->put(NM(80), Value(((num(get(q2_92813, NM(532), SITE(139322))) * 7.0) + 1.0))); copyInto(t222032, ({ const Value t222033[] = {K2_92812, get(q2_92813, NM(103), SITE(139323)), ({ const Value t222034[] = {Value(3.0)}; call(r4_92815, undefined, t222034, uint32_t(1)); })}; call(G.leap2_3873, undefined, t222033, uint32_t(3)); })); Value{t222032}; })}; call(G.who_3872, undefined, t222031, uint32_t(4)); });
if (less(({ const Value t222035[] = {Value(4.0)}; call(r4_92815, undefined, t222035, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t222036[] = {K2_92812, Value(({ Value t222037 = add(get(q2_92813, NM(103), SITE(139324)), u_92816); (num(t222037) - (num(dir_92817) * 2.6)); })), get(q2_92813, NM(522), SITE(139325)), ({ Obj* t222038 = object(3); t222038->put(NM(370), dir_92817); t222038->put(NM(80), Value(((num(get(q2_92813, NM(532), SITE(139326))) * 7.0) + 2.0))); copyInto(t222038, ({ const Value t222039[] = {K2_92812, get(q2_92813, NM(103), SITE(139327)), add(({ const Value t222040[] = {Value(5.0)}; call(r4_92815, undefined, t222040, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3873, undefined, t222039, uint32_t(3)); })); Value{t222038}; })}; call(G.who_3872, undefined, t222036, uint32_t(4)); });
}
(void)({ T6_92814; undefined; });
return undefined;
}
// oldshop 123599
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value l_93653 = restArgs(c, 0); 
return ({ Arr* t223562 = array(3); t223562->push(TX(13675)); t223562->push(G.oldshop__7961); spread(t223562, l_93653); const Value t223562r = call(G.whole_3986, undefined, t223562->a, uint32_t(t223562->n)); keep(t223562); t223562r; });
}
// tetra 126114
Value w15754(const Call& c) { (void)c;     Value P15_94548 = c[0]; Value a2_94549 = c[1]; Value b_94550 = c[2]; Value q2_94551 = c[3]; Value t225970 = c[4]; if (t225970.undef()) t225970 = Value(1.0); Value k_94552 = t225970; 
(void)({ const Value t225971 = P15_94548; ({ const Value t225972[] = {listed({listed({Value((num(a2_94549) - (1.0 * num(k_94552)))), b_94550}), listed({Value((num(a2_94549) - (0.55 * num(k_94552)))), add(b_94550, Value((0.15 * num(k_94552))))}), listed({Value((num(a2_94549) - (0.25 * num(k_94552)))), add(b_94550, Value((0.8 * num(k_94552))))}), listed({Value((num(a2_94549) - (0.28 * num(k_94552)))), add(b_94550, Value((1.6 * num(k_94552))))}), listed({add(a2_94549, Value((0.28 * num(k_94552)))), add(b_94550, Value((1.6 * num(k_94552))))}), listed({add(a2_94549, Value((0.25 * num(k_94552)))), add(b_94550, Value((0.8 * num(k_94552))))}), listed({add(a2_94549, Value((0.55 * num(k_94552)))), add(b_94550, Value((0.15 * num(k_94552))))}), listed({add(a2_94549, Value((1.0 * num(k_94552)))), b_94550}), listed({add(a2_94549, Value((0.8 * num(k_94552)))), Value((num(b_94550) - (0.4 * num(k_94552))))}), listed({a2_94549, add(b_94550, Value((0.1 * num(k_94552))))}), listed({Value((num(a2_94549) - (0.8 * num(k_94552)))), Value((num(b_94550) - (0.4 * num(k_94552))))})}), q2_94551}; invoke(t225971, NM(487), SITE(141330), t225972, uint32_t(2)); }); });
return undefined;
}
// onFloor 126392
Value w15770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94655 = c[0]; Value X_94656 = c[1]; Value z_94657 = c[2]; Value o_94658 = c[3]; 
Value x_94659 = ({ const Value t226145 = K2_94655; ({ const Value t226146[] = {X_94656, z_94657}; invoke(t226145, NM(523), SITE(141426), t226146, uint32_t(2)); }); }); double m3_94660 = ({ Value t226147 = get(K2_94655, NM(116), SITE(141427)); (num(t226147) / num(add(z_94657, get(K2_94655, NM(517), SITE(141428))))); }); Value y_94661 = ({ const Value t226148 = K2_94655; ({ const Value t226149[] = {(less(z_94657, Value(52.0), 0) ? ({ const Value t226150 = get(K2_94655, NM(515), SITE(141429)); ({ const Value t226151[] = {X_94656}; invoke(t226150, NM(42), SITE(141430), t226151, uint32_t(1)); }); }) : ({ const Value t226152 = get(K2_94655, NM(104), SITE(141431)); ({ const Value t226153[] = {X_94656, z_94657}; invoke(t226152, NM(81), SITE(141432), t226153, uint32_t(2)); }); })), z_94657}; invoke(t226148, NM(524), SITE(141433), t226149, uint32_t(2)); }); }); Value f3_94662 = ({ const Value t226154[] = {K2_94655}; call(G.near6_3195, undefined, t226154, uint32_t(1)); });
if ((less(x_94659, Value((num(get(get(K2_94655, NM(488), SITE(141434)), NM(7), SITE(141435))) - 30.0)), 0) || less(x_94659, add(get(K2_94655, NM(526), SITE(141436)), Value(30.0)), 1))) {
return undefined;
}
const Value t226155 = K2_94655; needObject(t226155); Value c2_94664 = get(t226155, NM(186), SITE(141437));
(void)({ const Value t226156 = c2_94664; invoke(t226156, NM(35), SITE(141438), nullptr, uint32_t(0)); });
(void)f959(c2_94664, x_94659, y_94661, Value(m3_94660), ({ Obj* t226157 = object(4); copyInto(t226157, o_94658); t226157->put(NM(507), get(K2_94655, NM(507), SITE(141439))); t226157->put(NM(168), Value(function(w15773, "tint", 1, {f3_94662}, 2))); t226157->put(NM(49), ({ const Value t226158 = K2_94655; ({ const Value t226159[] = {get(K2_94655, NM(49), SITE(141440)), Value(0.7)}; invoke(t226158, NM(479), SITE(141441), t226159, uint32_t(2)); }); })); Value{t226157}; }));
(void)({ const Value t226160 = c2_94664; invoke(t226160, NM(40), SITE(141442), nullptr, uint32_t(0)); });
return undefined;
}
// mikoshi 126789
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94949 = c[0]; Value q2_94950 = c[1]; Value T6_94951 = c[2]; 
double dir_94952 = (less(({ const Value t226971 = T6_94951; ({ const Value t226972[] = {Value(1.0)}; invoke(t226971, NM(61), SITE(141888), t226972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226976 = listOf(({ const Value t226973[] = {get(K2_94949, NM(507), SITE(141889)), Value(0.55), Value(60.0), Value((num(({ const Value t226974 = T6_94951; ({ const Value t226975[] = {Value(2.0)}; invoke(t226974, NM(61), SITE(141890), t226975, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3979, undefined, t226973, uint32_t(5)); })); Value u_94953 = element(t226976, 0.0); Value a2_94954 = element(t226976, 1.0); Value g_94955 = get(get(K2_94949, NM(186), SITE(141891)), NM(30), SITE(141892)); double bob_94956 = (0.07 * std::sin((num(get(K2_94949, NM(507), SITE(141893))) * 6.2))); Value X_94957 = ({ Value t226977 = get(q2_94950, NM(103), SITE(141894)); add(t226977, Value((dir_94952 * num(u_94953)))); }); Value x_94958 = ({ const Value t226978 = K2_94949; ({ const Value t226979[] = {X_94957, get(q2_94950, NM(522), SITE(141895))}; invoke(t226978, NM(523), SITE(141896), t226979, uint32_t(2)); }); }); Value y_94959 = ({ const Value t226980 = K2_94949; ({ const Value t226981[] = {({ const Value t226982 = get(K2_94949, NM(515), SITE(141897)); ({ const Value t226983[] = {X_94957}; invoke(t226982, NM(42), SITE(141898), t226983, uint32_t(1)); }); }), get(q2_94950, NM(522), SITE(141899))}; invoke(t226980, NM(524), SITE(141900), t226981, uint32_t(2)); }); }); Value P15_94960 = ({ const Value t226984[] = {K2_94949, x_94958, Value((num(y_94959) - (bob_94956 * num(get(T6_94951, NM(302), SITE(141901)))))), get(T6_94951, NM(302), SITE(141902)), get(T6_94951, NM(190), SITE(141903)), Value(dir_94952)}; call(G.pen6_3919, undefined, t226984, uint32_t(6)); }); Value f3_94961 = ({ const Value t226985[] = {K2_94949}; call(G.near6_3195, undefined, t226985, uint32_t(1)); }); Value gold2_94962 = ({ const Value t226986[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_94961, undefined, t226986, uint32_t(1)); });
if (less(a2_94954, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t226988 = get(K2_94949, NM(186), SITE(141904)); ({ const double t226987 = (num(g_94955) * num(a2_94954)); set(t226988, NM(30), Value(t226987), SITE(141905)); t226987; }); });
(void)({ const double t226989 = 0.9; set(get(K2_94949, NM(186), SITE(141906)), NM(290), Value(t226989), SITE(141907)); t226989; });
Value coat3_94963 = ({ Value t226991 = listed({listed({TX(13755), TX(802)}), listed({TX(13756), TX(802)}), listed({TX(13757), TX(802)})}); element(t226991, ({ const Value t226990[] = {get(q2_94950, NM(532), SITE(141908)), Value(3.0)}; call(G.mod2_3982, undefined, t226990, uint32_t(2)); })); });
{ double j_94964 = 0.0;
for (; (j_94964 < 12.0); (j_94964 = (j_94964 + 1.0))) {
{
double e_94965 = ((-3.6) + (j_94964 * 0.62));
(void)({ const Value t226993 = K2_94949; ({ const Value t226994[] = {add(X_94957, Value(e_94965)), add(get(q2_94950, NM(522), SITE(141909)), Value(0.5)), ({ Obj* t226995 = object(6); copyInto(t226995, ({ const Value t226996 = K2_94949; ({ const Value t226997[] = {({ Value t226998 = get(q2_94950, NM(532), SITE(141910)); add(t226998, Value(j_94964)); })}; invoke(t226996, NM(578), SITE(141911), t226997, uint32_t(1)); }); })); t226995->put(NM(588), element(coat3_94963, 0.0)); t226995->put(NM(258), element(coat3_94963, 1.0)); t226995->put(NM(370), Value(dir_94952)); t226995->put(NM(784), Value(({ double t226999 = (num(get(K2_94949, NM(507), SITE(141912))) * 3.1); (t226999 + (j_94964 * 0.9)); }))); t226995->put(NM(283), TX(654)); Value{t226995}; })}; invoke(t226993, NM(579), SITE(141913), t226994, uint32_t(3)); }); });
}
} }
(void)({ const Value t227000 = P15_94960; ({ const Value t227001[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t227002[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94961, undefined, t227002, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_94960, NM(302), SITE(141914))))))}; invoke(t227000, NM(210), SITE(141915), t227001, uint32_t(3)); }); });
(void)({ const Value t227003 = P15_94960; ({ const Value t227004[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t227005[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94961, undefined, t227005, uint32_t(1)); })}; invoke(t227003, NM(488), SITE(141916), t227004, uint32_t(5)); }); });
(void)({ const Value t227006 = P15_94960; ({ const Value t227007[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_94962}; invoke(t227006, NM(488), SITE(141917), t227007, uint32_t(5)); }); });
(void)({ const Value t227008 = P15_94960; ({ const Value t227009[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t227010[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94961, undefined, t227010, uint32_t(1)); }), Value(1.2)}; invoke(t227008, NM(210), SITE(141918), t227009, uint32_t(3)); }); });
(void)({ const Value t227011 = P15_94960; ({ const Value t227012[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t227013[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_94961, undefined, t227013, uint32_t(1)); })}; invoke(t227011, NM(722), SITE(141919), t227012, uint32_t(2)); }); });
(void)({ const Value t227014 = P15_94960; ({ const Value t227015[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_94962}; invoke(t227014, NM(722), SITE(141920), t227015, uint32_t(2)); }); });
(void)({ const Value t227016 = P15_94960; ({ const Value t227017[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t227018[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_94961, undefined, t227018, uint32_t(1)); }), Value(1.4)}; invoke(t227016, NM(210), SITE(141921), t227017, uint32_t(3)); }); });
{ double j_94966 = 0.0;
for (; (j_94966 < 12.0); (j_94966 = (j_94966 + 1.0))) {
{
double e_94967 = ((-3.4) + (j_94966 * 0.62));
(void)({ const Value t227020 = K2_94949; ({ const Value t227021[] = {add(X_94957, Value(e_94967)), Value((num(get(q2_94950, NM(522), SITE(141922))) - 0.3)), ({ Obj* t227022 = object(6); copyInto(t227022, ({ const Value t227023 = K2_94949; ({ const Value t227024[] = {({ Value t227025 = add(get(q2_94950, NM(532), SITE(141923)), Value(30.0)); add(t227025, Value(j_94966)); })}; invoke(t227023, NM(578), SITE(141924), t227024, uint32_t(1)); }); })); t227022->put(NM(588), element(coat3_94963, 0.0)); t227022->put(NM(258), element(coat3_94963, 1.0)); t227022->put(NM(370), Value(dir_94952)); t227022->put(NM(784), Value(({ double t227026 = (num(get(K2_94949, NM(507), SITE(141925))) * 3.1); (t227026 + (j_94966 * 1.1)); }))); t227022->put(NM(283), TX(654)); Value{t227022}; })}; invoke(t227020, NM(579), SITE(141926), t227021, uint32_t(3)); }); });
}
} }
(void)({ const Value t227027 = K2_94949; ({ const Value t227028[] = {add(X_94957, Value((dir_94952 * 5.0))), get(q2_94950, NM(522), SITE(141927)), ({ Obj* t227029 = object(6); copyInto(t227029, ({ const Value t227030 = K2_94949; ({ const Value t227031[] = {add(get(q2_94950, NM(532), SITE(141928)), Value(60.0))}; invoke(t227030, NM(578), SITE(141929), t227031, uint32_t(1)); }); })); t227029->put(NM(588), element(coat3_94963, 0.0)); t227029->put(NM(258), element(coat3_94963, 1.0)); t227029->put(NM(370), Value((-dir_94952))); t227029->put(NM(361), TX(1417)); t227029->put(NM(507), Value((num(get(K2_94949, NM(507), SITE(141930))) * 0.7))); Value{t227029}; })}; invoke(t227027, NM(579), SITE(141931), t227028, uint32_t(3)); }); });
for (Walk t227032(listed({Value((-3.9)), Value(3.9)})); t227032.next();) { Value a3_94968 = t227032.now();
{
(void)({ const Value t227033 = P15_94960; ({ const Value t227034[] = {listed({listed({listed({a3_94968, Value(1.5)}), listed({a3_94968, Value(2.7)})})}), ({ const Value t227035[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94961, undefined, t227035, uint32_t(1)); }), Value(1.2)}; invoke(t227033, NM(210), SITE(141932), t227034, uint32_t(3)); }); });
(void)({ const Value t227036[] = {K2_94949, P15_94960, a3_94968, Value(2.0), Value(0.42), Value(0.66), TX(2435)}; call(G.chochin_3941, undefined, t227036, uint32_t(7)); });
}
}
if (less(({ const Value t227037[] = {K2_94949}; call(G.eve3_3928, undefined, t227037, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t227038[] = {K2_94949, ({ const Value t227039 = P15_94960; ({ const Value t227040[] = {Value(0.0)}; invoke(t227039, NM(481), SITE(141933), t227040, uint32_t(1)); }); }), ({ const Value t227041 = P15_94960; ({ const Value t227042[] = {Value(1.9)}; invoke(t227041, NM(485), SITE(141934), t227042, uint32_t(1)); }); }), Value((6.0 * num(get(P15_94960, NM(302), SITE(141935))))), G.WARM25_3909, Value((0.7 * num(({ const Value t227043[] = {K2_94949}; call(G.eve3_3928, undefined, t227043, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t227038, uint32_t(6)); });
}
(void)({ const Value t227044[] = {K2_94949, P15_94960, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2435)}; call(G.chochin_3941, undefined, t227044, uint32_t(7)); });
(void)({ const Value t227045 = P15_94960; ({ const Value t227046[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t227047[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94961, undefined, t227047, uint32_t(1)); }), Value(1.2)}; invoke(t227045, NM(210), SITE(141936), t227046, uint32_t(3)); }); });
(void)({ const Value t227048 = g_94955; set(get(K2_94949, NM(186), SITE(141937)), NM(30), t227048, SITE(141938)); t227048; });
return undefined;
}
// function 127665
Value w15916(const Call& c) { (void)c;   const Value P15_95545 = c.fn->held_()[0]; const Value K2_95540 = c.fn->held_()[1]; const Value T6_95543 = c.fn->held_()[2];  const Value t228728 = listOf(c[0]); Value t_95551 = element(t228728, 0.0); Value p_95552 = element(t228728, 1.0); Value q2_95553 = element(t228728, 2.0); Value lit8_95554 = element(t228728, 3.0); Value e_95555 = c[1]; 
double y_95556 = (4.9 - (num(e_95555) * 1.14));
(void)({ const Value t228729 = P15_95545; ({ const Value t228730[] = {Value((-1.7)), Value(y_95556), Value(3.4), Value(1.06), f15914(listed({Value(24.0), Value(26.0), Value(30.0)}), K2_95540, T6_95543)}; invoke(t228729, NM(488), SITE(142891), t228730, uint32_t(5)); }); });
(void)({ const Value t228731 = P15_95545; ({ const Value t228732[] = {t_95551, Value((-1.55)), Value((y_95556 + 0.34)), Value(0.32), ({ const Value t228733 = K2_95540; ({ const Value t228734[] = {q2_95553, Value(1.0)}; invoke(t228733, NM(479), SITE(142892), t228734, uint32_t(2)); }); }), TX(13)}; invoke(t228731, NM(39), SITE(142893), t228732, uint32_t(6)); }); });
(void)({ const Value t228735 = P15_95545; ({ const Value t228736[] = {f15915(p_95552), Value(1.55), Value((y_95556 + 0.18)), Value(0.78), ({ const Value t228737 = K2_95540; ({ const Value t228738[] = {lit8_95554, Value(0.98)}; invoke(t228737, NM(479), SITE(142894), t228738, uint32_t(2)); }); }), TX(9)}; invoke(t228735, NM(39), SITE(142895), t228736, uint32_t(6)); }); });
return undefined;
}
// draw 127871
Value w15924(const Call& c) { (void)c;     Value K2_95582 = c[0]; 
(void)f3955(K2_95582);
(void)f3925(K2_95582, Value(true));
(void)f3931(K2_95582);
return undefined;
}
// lake3 127932
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value X_95660 = c[0]; Value z_95661 = c[1]; Value base11_95662 = c[2]; Value k_95663 = c[3]; Value sd_95664 = c[4]; 
Value n3_95665 = ({ const Value t228816[] = {sd_95664, k_95663, X_95660, Value(((num(z_95661) * 0.42) + 230.0)), Value(((num(z_95661) * 0.15) + 70.0)), Value(((num(z_95661) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228816, uint32_t(6)); }); double S44_95666 = (84.0 + (16.0 * num(({ const Value t228817[] = {sd_95664, Value(620.0), Value((num(X_95660) / 700.0))}; call(G.noise_269, undefined, t228817, uint32_t(3)); }))));
if (less(z_95661, Value(S44_95666), 0)) {
return ({ Value t228820 = ({ const Value t228818[] = {Value((num(base11_95662) - 0.6)), Value(0.7), ({ const Value t228819[] = {z_95661, Value(66.0), Value((S44_95666 + 4.0))}; call(G.ease_267, undefined, t228819, uint32_t(3)); })}; call(G.mix3_265, undefined, t228818, uint32_t(3)); }); add(t228820, Value((0.2 * num(n3_95665)))); });
}
if (less(z_95661, Value(1500.0), 0)) {
{
double cape2_95667 = (less(z_95661, Value(400.0), 1) ? (num(({ const Value t228821[] = {sd_95664, add(k_95663, Value(200.0)), Value((num(X_95660) / ((num(z_95661) * 0.5) + 420.0)))}; call(G.noise_269, undefined, t228821, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_95667 > 0.0) ? (((1.0 - std::exp(((-cape2_95667) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_95665)))) : (-8.0)));
}
}
return Value(({ double t228824 = (14.0 + ({ double t228823 = (less(z_95661, Value(3000.0), 1) ? 150.0 : 90.0); (t228823 * num(({ const Value t228822[] = {sd_95664, add(k_95663, Value(100.0)), X_95660, Value(((num(z_95661) * 0.3) + 300.0))}; call(G.ribs2_4127, undefined, t228822, uint32_t(4)); }))); })); (t228824 + (less(z_95661, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// shore4 127942
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value X_95670 = c[0]; Value z_95671 = c[1]; Value base11_95672 = c[2]; Value k_95673 = c[3]; Value sd_95674 = c[4]; 
Value s2_95675 = ({ const Value t228828[] = {sd_95674, X_95670}; call(G.SHORE2_4137, undefined, t228828, uint32_t(2)); }); Value n3_95676 = ({ const Value t228829[] = {sd_95674, k_95673, X_95670, Value(((num(z_95671) * 0.42) + 230.0)), Value(((num(z_95671) * 0.15) + 70.0)), Value(((num(z_95671) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228829, uint32_t(6)); });
if (less(z_95671, s2_95675, 0)) {
return ({ Value t228834 = ({ const Value t228830[] = {Value((num(base11_95672) - 0.6)), ({ const Value t228831[] = {Value(Jmax(2.2, (num(base11_95672) - 3.4))), Value(0.9), ({ const Value t228832[] = {z_95671, Value(58.0), s2_95675}; call(G.ease_267, undefined, t228832, uint32_t(3)); })}; call(G.mix3_265, undefined, t228831, uint32_t(3)); }), ({ const Value t228833[] = {z_95671, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t228833, uint32_t(3)); })}; call(G.mix3_265, undefined, t228830, uint32_t(3)); }); add(t228834, Value((0.2 * num(n3_95676)))); });
}
double cape2_95677 = (less(z_95671, Value(420.0), 1) ? (num(({ const Value t228835[] = {sd_95674, add(k_95673, Value(200.0)), Value((num(X_95670) / ((num(z_95671) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t228835, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_95677 > 0.0) ? ({ double t228837 = ((1.0 - std::exp(((-cape2_95677) * 4.4))) * (110.0 + (num(z_95671) * 0.035))); (t228837 * (0.55 + (0.7 * num(({ const Value t228836[] = {sd_95674, add(k_95673, Value(100.0)), X_95670, Value(((num(z_95671) * 0.2) + 200.0))}; call(G.ribs2_4127, undefined, t228836, uint32_t(4)); }))))); }) : (-8.0)));
}
// walk 128708
Value w15984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95765 = c[0]; Value a2_95766 = c[1]; Value b_95767 = c[2]; 
const Value t229038 = listOf(q2_95765); Value h4_95768 = element(t229038, 0.0); Value k_95769 = element(t229038, 1.0); Value x_95770 = element(t229038, 2.0); Value z_95771 = element(t229038, 3.0); Value was_95772 = ({ const Value t229039 = self; ({ const Value t229040[] = {a2_95766}; invoke(t229039, NM(3390), SITE(143036), t229040, uint32_t(1)); }); });
{ Value s2_95773 = add(a2_95766, Value(G.STEP10_4154));
for (; ({ Value t229043 = s2_95773; less(t229043, add(b_95767, Value(0.01)), 2); }); (void)(s2_95773 = ({ Value t229041 = s2_95773; add(t229041, Value(G.STEP10_4154)); }))) {
{
Value want_95774 = ({ const Value t229044 = self; ({ const Value t229045[] = {s2_95773}; invoke(t229044, NM(3390), SITE(143037), t229045, uint32_t(1)); }); }); Value h0_95775 = h4_95768;
(void)(k_95769 = (truthy(get(self, NM(1754), SITE(143038))) ? ({ const Value t229046[] = {h0_95775, want_95774, was_95772}; call(G.steer2_4166, undefined, t229046, uint32_t(3)); }) : ({ const Value t229047[] = {k_95769, h0_95775, want_95774, was_95772}; call(G.turn3_4160, undefined, t229047, uint32_t(4)); })));
(void)(h4_95768 = add(h0_95775, Value(({ Value t229048 = k_95769; (num(t229048) * G.STEP10_4154); }))));
(void)(x_95770 = ({ Value t229050 = x_95770; add(t229050, Value(({ double t229049 = std::sin((num(add(h4_95768, h0_95775)) / 2.0)); (t229049 * G.STEP10_4154); }))); }));
(void)(z_95771 = Value(({ Value t229052 = z_95771; (num(t229052) - ({ double t229051 = std::cos((num(add(h4_95768, h0_95775)) / 2.0)); (t229051 * G.STEP10_4154); })); })));
(void)(was_95772 = want_95774);
}
} }
return listed({h4_95768, k_95769, x_95770, z_95771});
}
// family 131455
Value w16183(const Call& c) { Globals& G = *now_; (void)c;     Value l_96779 = c[0]; Value i_96780 = c[1]; 
const Value t230632 = ({ const Value t230631[] = {i_96780}; call(G.familyOf_1228, undefined, t230631, uint32_t(1)); }); needObject(t230632); Value alp2_96781 = get(t230632, NM(876), SITE(144096)); Value c2_96782 = get(t230632, NM(568), SITE(144097)); Value ridge9_96783 = get(t230632, NM(341), SITE(144098)); double s2_96784 = (-5.12); double f3_96785 = 27.4; double D11_96786 = (truthy(alp2_96781) ? 6.95 : 10.5); Value glass3_96787 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t230633[] = {l_96779, Value(s2_96784), Value(f3_96785), Value(0.0), Value(D11_96786), Value(5.95), c2_96782, Value(0.0)}; call(G.onEnd_4310, undefined, t230633, uint32_t(8)); });
(void)({ const Value t230634 = l_96779; ({ const Value t230635[] = {made(SHAPE(2247), {Value(s2_96784), Value(f3_96785), Value(5.95), Value(D11_96786), Value((num(ridge9_96783) - 6.15)), c2_96782, Value(0.0), Value(1.0)})}; invoke(t230634, NM(2), SITE(144099), t230635, uint32_t(1)); }); });
for (Walk t230636((truthy(alp2_96781) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t230636.next();) { Value o_96788 = t230636.now();
{
(void)({ const Value t230637[] = {l_96779, Value(s2_96784), Value((num(o_96788) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_4310, undefined, t230637, uint32_t(8)); });
(void)({ const Value t230638[] = {l_96779, Value(s2_96784), o_96788, Value(4.75), Value(1.3), Value(1.0), glass3_96787, Value(0.04)}; call(G.onEnd_4310, undefined, t230638, uint32_t(8)); });
}
}
if (!truthy(alp2_96781)) {
(void)({ const Value t230639[] = {l_96779, Value(s2_96784), Value(((f3_96785 + (D11_96786 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_96787, Value(0.02)}; call(G.onEnd_4310, undefined, t230639, uint32_t(8)); });
}
return undefined;
}
// mixc8 132109
Value w16243(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97170 = c[0]; Value b_97171 = c[1]; Value t_97172 = c[2]; 
return listed({({ const Value t231127[] = {element(a2_97170, 0.0), element(b_97171, 0.0), t_97172}; call(G.mix3_265, undefined, t231127, uint32_t(3)); }), ({ const Value t231128[] = {element(a2_97170, 1.0), element(b_97171, 1.0), t_97172}; call(G.mix3_265, undefined, t231128, uint32_t(3)); }), ({ const Value t231129[] = {element(a2_97170, 2.0), element(b_97171, 2.0), t_97172}; call(G.mix3_265, undefined, t231129, uint32_t(3)); })});
}
// scaffold 133471
Value w16319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97662 = c[0]; Value w_97663 = c[1]; Value d_97664 = c[2]; Value t232039 = c[3]; if (t232039.undef()) t232039 = Value(2.0); Value levels_97665 = t232039; 
(void)({ const Value t232040 = self; ({ const Value t232041[] = {add(X_97662, Value((num(w_97663) / 2.0))), d_97664}; invoke(t232040, NM(81), SITE(144878), t232041, uint32_t(2)); }); });
Value bam_97666 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_97667 = std::ceil((num(w_97663) / 2.2)); double H7_97668 = ((num(levels_97665) * 1.75) + 1.1);
for (Walk t232042(listed({d_97664, add(d_97664, Value(1.3))})); t232042.next();) { Value e_97669 = t232042.now();
{ double i_97670 = 0.0;
for (; (i_97670 <= n3_97667); (i_97670 = (i_97670 + 1.0))) {
{
Value x_97671 = add(X_97662, Value(((i_97670 * num(w_97663)) / n3_97667)));
(void)({ const Value t232044 = self; ({ const Value t232045[] = {x_97671, e_97669, Value(0.0), Value((H7_97668 + (0.25 * std::sin(num(add(Value((i_97670 * 5.3)), e_97669)))))), Value(0.085), ({ const Value t232046[] = {bam_97666, Value((equal(e_97669, d_97664) ? 1.0 : 0.84))}; call(G.dim10_4391, undefined, t232046, uint32_t(2)); })}; invoke(t232044, NM(700), SITE(144879), t232045, uint32_t(6)); }); });
}
} }
}
{ double l_97672 = 0.0;
for (; less(Value(l_97672), levels_97665, 0); (l_97672 = (l_97672 + 1.0))) {
{
double y_97673 = (1.75 + (l_97672 * 1.75));
for (Walk t232048(listed({Value((num(d_97664) - 0.05)), add(d_97664, Value(1.35))})); t232048.next();) { Value e_97674 = t232048.now();
{
(void)({ const Value t232049 = self; ({ const Value t232050[] = {Value((num(X_97662) - 0.4)), Value((y_97673 - 0.12)), e_97674, add(add(X_97662, w_97663), Value(0.35)), Value((y_97673 - 0.08)), e_97674, Value(0.08), ({ const Value t232051[] = {bam_97666, Value(0.94)}; call(G.dim10_4391, undefined, t232051, uint32_t(2)); })}; invoke(t232049, NM(146), SITE(144880), t232050, uint32_t(8)); }); });
(void)({ const Value t232052 = self; ({ const Value t232053[] = {Value((num(X_97662) - 0.3)), Value((y_97673 + 0.82)), e_97674, add(add(X_97662, w_97663), Value(0.4)), Value((y_97673 + 0.86)), e_97674, Value(0.07), ({ const Value t232054[] = {bam_97666, Value(0.9)}; call(G.dim10_4391, undefined, t232054, uint32_t(2)); })}; invoke(t232052, NM(146), SITE(144881), t232053, uint32_t(8)); }); });
}
}
(void)({ const Value t232055 = self; ({ const Value t232056[] = {Value((num(X_97662) - 0.1)), add(add(X_97662, w_97663), Value(0.1)), add(d_97664, Value(0.05)), add(d_97664, Value(1.2)), Value((y_97673 - 0.04)), Value((y_97673 + 0.03)), ({ const Value t232057[] = {get(G.C2_4392, NM(53), SITE(144882)), Value((1.0 + (0.1 * l_97672)))}; call(G.dim10_4391, undefined, t232057, uint32_t(2)); })}; invoke(t232055, NM(488), SITE(144883), t232056, uint32_t(7)); }); });
{ Value x_97675 = add(X_97662, Value(0.4));
for (; ({ Value t232059 = x_97675; less(t232059, Value((num(add(X_97662, w_97663)) - 0.2)), 0); }); (void)(x_97675 = add(x_97675, Value(0.78)))) {
if (less(({ const Value t232060 = self; invoke(t232060, NM(61), SITE(144884), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t232061 = self; ({ const Value t232062[] = {x_97675, add(d_97664, Value(0.5)), Value((y_97673 + 0.04)), Value((less(({ const Value t232063 = self; invoke(t232063, NM(61), SITE(144885), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t232061, NM(1785), SITE(144886), t232062, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t232064 = self; ({ const Value t232065[] = {X_97662, Value(0.2), Value((num(d_97664) - 0.07)), add(X_97662, Value((num(w_97663) * 0.5))), Value((H7_97668 - 0.9)), Value((num(d_97664) - 0.07)), Value(0.07), ({ const Value t232066[] = {bam_97666, Value(0.96)}; call(G.dim10_4391, undefined, t232066, uint32_t(2)); })}; invoke(t232064, NM(146), SITE(144887), t232065, uint32_t(8)); }); });
return undefined;
}
// function 133829
Value w16367(const Call& c) { (void)c;   const Value B14_97962 = c.fn->held_()[0]; const Value K2_97841 = c.fn->held_()[1];  Value X_97963 = c[0]; Value i_97964 = c[1]; Value h4_97965 = c[2]; 
if (less(add(X_97963, Value(7.0)), B14_97962, 0)) {
(void)({ const Value t232596 = K2_97841; ({ const Value t232597[] = {add(X_97963, Value(0.8)), Value(0.9), (less(call(h4_97965, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t232596, NM(1127), SITE(145107), t232597, uint32_t(3)); }); });
}
return undefined;
}
// function 135713
Value w16451(const Call& c) { (void)c;     Value l_98414 = c[0]; 
return ({ const Value t234093 = ({ const Value t234091 = l_98414; ({ const Value t234092[] = {TX(2)}; invoke(t234091, NM(20), SITE(145935), t234092, uint32_t(1)); }); }); ({ const Value t234094[] = {Value(function(w16452, "", 1, {}, 2))}; invoke(t234093, NM(16), SITE(145936), t234094, uint32_t(1)); }); });
}
// europe 135847
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98428 = c[0]; 
return (truthy(get(R6_98428, NM(3434), SITE(145955))) ? ({ const Value t234106[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_4473, undefined, t234106, uint32_t(2)); }) : (truthy(get(R6_98428, NM(636), SITE(145954))) ? ({ const Value t234107[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_4473, undefined, t234107, uint32_t(1)); }) : (truthy(get(R6_98428, NM(635), SITE(145953))) ? ({ const Value t234108[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_4473, undefined, t234108, uint32_t(2)); }) : (truthy(get(R6_98428, NM(2919), SITE(145952))) ? ({ const Value t234109[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_4473, undefined, t234109, uint32_t(2)); }) : (truthy(get(R6_98428, NM(2920), SITE(145951))) ? ({ const Value t234110[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_4473, undefined, t234110, uint32_t(2)); }) : null)))));
}
// free4 136046
bool f16486(Value s2_98547, Value tun_98531, Value bri_98532) { 
return (!truthy(({ const Value t234529 = tun_98531; ({ const Value t234530[] = {Value(function(w16487, "", 1, {s2_98547}, 2))}; invoke(t234529, NM(73), SITE(146229), t234530, uint32_t(1)); }); })) && !truthy(({ const Value t234531 = bri_98532; ({ const Value t234532[] = {Value(function(w16488, "", 1, {s2_98547}, 2))}; invoke(t234531, NM(73), SITE(146230), t234532, uint32_t(1)); }); })));
}
// bore 136375
Value w16547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98659 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98854 = c[0]; Value t_98855 = c[1]; Value a2_98856 = c[2]; Value b_98857 = c[3]; 
if (((num(b_98857) - num(a2_98856)) < 0.3)) {
return undefined;
}
const Value t234877 = k_98854; needObject(t234877); Value L5_98858 = get(t234877, NM(207), SITE(146540)); Value F6_98859 = get(t234877, NM(514), SITE(146541)); Value pt_98860 = get(t234877, NM(3444), SITE(146542)); Value band7_98861 = get(t234877, NM(417), SITE(146543)); Value line10_98862 = get(t234877, NM(49), SITE(146544)); Value fine2_98863 = get(t234877, NM(285), SITE(146545)); Value out10_98864 = get(t234877, NM(143), SITE(146546)); Value S03_98865 = get(t234877, NM(3445), SITE(146547)); Value col_98866 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_98867 = ({ Value t234879 = G.TONE_4491; element(t234879, ({ const Value t234878 = get(t_98855, NM(373), SITE(146548)); truthy(t234878) ? t234878 : Value(0.0); })); }); Value l_98868 = ({ const Value t234880[] = {a2_98856, b_98857, Value((truthy(fine2_98863) ? 6.0 : 24.0))}; call(line10_98862, undefined, t234880, uint32_t(3)); }); Value A3_98870 = get(_Moon_98659->v, NM(3447), SITE(146549)); double N8_98872 = (truthy(fine2_98863) ? 24.0 : 12.0);
{
Value was_98880 = null;
for (Walk t234881(l_98868); t234881.next();) { Value s2_98881 = t234881.now();
{
Value f3_98882 = ({ const Value t234882[] = {s2_98881}; call(F6_98859, undefined, t234882, uint32_t(1)); }); Value P15_98883 = Value(array()); Value c2_98884 = Value(array()); Value w_98885 = Value(array());
{ double j_98886 = (-1.0);
for (; (j_98886 <= (N8_98872 + 1.0)); (j_98886 = (j_98886 + 1.0))) {
{
const Value t234885 = listOf(((j_98886 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_98886 > N8_98872) ? listed({add(get(f3_98882, NM(770), SITE(146550)), Value(1.4)), Value((-0.02))}) : ({ const Value t234884[] = {f3_98882, Value((j_98886 / N8_98872))}; call(A3_98870, undefined, t234884, uint32_t(2)); })))); Value o_98887 = element(t234885, 0.0); Value y_98888 = element(t234885, 1.0); double near14_98889 = (1.0 / (1.0 + (({ double t234886 = Jpow(num(add(o_98887, Value(3.75))), 2.0); (t234886 + Jpow((num(y_98888) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t234887 = P15_98883; ({ const Value t234888[] = {({ const Value t234889[] = {f3_98882, o_98887, y_98888}; call(pt_98860, undefined, t234889, uint32_t(3)); })}; invoke(t234887, NM(2), SITE(146551), t234888, uint32_t(1)); }); });
(void)({ const Value t234890 = c2_98884; ({ const Value t234891[] = {f16548(f3_98882, ({ const Value t234892[] = {col_98866, add(({ const Value t234893[] = {Value(0.98), Value(0.6), ({ const Value t234894[] = {y_98888, Value(2.0), Value(6.9)}; call(G.ease_267, undefined, t234894, uint32_t(3)); })}; call(G.mix3_265, undefined, t234893, uint32_t(3)); }), Value((0.55 * near14_98889)))}; call(G.dim12_4489, undefined, t234892, uint32_t(2)); }), fine2_98863)}; invoke(t234890, NM(2), SITE(146552), t234891, uint32_t(1)); }); });
(void)({ const Value t234895 = w_98885; ({ const Value t234896[] = {listed({Value((1.0 + ((j_98886 < 0.0) ? 0.0 : ((j_98886 > N8_98872) ? 24.0 : (3.2 + ((17.6 * j_98886) / N8_98872)))))), Value((num(add(Value((3.0 + Jmod(num(S03_98865), 4000.0))), s2_98881)) - num(S03_98865)))})}; invoke(t234895, NM(2), SITE(146553), t234896, uint32_t(1)); }); });
}
} }
if (truthy(was_98880)) {
{ double j_98890 = 0.0;
for (; ({ double t234898 = (j_98890 + 1.0); less(Value(t234898), lengthOf(P15_98883, SITE(146554)), 0); }); (j_98890 = (j_98890 + 1.0))) {
{
Value q2_98891 = was_98880;
(void)({ const Value t234899 = L5_98858; ({ Arr* t234900 = array(4); t234900->push(({ Value t234901 = get(q2_98891, NM(892), SITE(146555)); element(t234901, j_98890); })); t234900->push(({ Value t234902 = get(q2_98891, NM(186), SITE(146556)); element(t234902, j_98890); })); t234900->push(Value(18.0)); spread(t234900, ({ Value t234903 = get(q2_98891, NM(4), SITE(146557)); element(t234903, j_98890); })); const Value t234900r = invoke(t234899, NM(691), SITE(146558), t234900->a, uint32_t(t234900->n)); keep(t234900); t234900r; }); });
(void)({ const Value t234904 = L5_98858; ({ Arr* t234905 = array(4); t234905->push(element(P15_98883, j_98890)); t234905->push(element(c2_98884, j_98890)); t234905->push(Value(18.0)); spread(t234905, element(w_98885, j_98890)); const Value t234905r = invoke(t234904, NM(691), SITE(146559), t234905->a, uint32_t(t234905->n)); keep(t234905); t234905r; }); });
(void)({ const Value t234906 = L5_98858; ({ Arr* t234907 = array(4); t234907->push(element(P15_98883, (j_98890 + 1.0))); t234907->push(element(c2_98884, (j_98890 + 1.0))); t234907->push(Value(18.0)); spread(t234907, element(w_98885, (j_98890 + 1.0))); const Value t234907r = invoke(t234906, NM(691), SITE(146560), t234907->a, uint32_t(t234907->n)); keep(t234907); t234907r; }); });
(void)({ const Value t234908 = L5_98858; ({ Arr* t234909 = array(4); t234909->push(({ Value t234910 = get(q2_98891, NM(892), SITE(146561)); element(t234910, j_98890); })); t234909->push(({ Value t234911 = get(q2_98891, NM(186), SITE(146562)); element(t234911, j_98890); })); t234909->push(Value(18.0)); spread(t234909, ({ Value t234912 = get(q2_98891, NM(4), SITE(146563)); element(t234912, j_98890); })); const Value t234909r = invoke(t234908, NM(691), SITE(146564), t234909->a, uint32_t(t234909->n)); keep(t234909); t234909r; }); });
(void)({ const Value t234913 = L5_98858; ({ Arr* t234914 = array(4); t234914->push(element(P15_98883, (j_98890 + 1.0))); t234914->push(element(c2_98884, (j_98890 + 1.0))); t234914->push(Value(18.0)); spread(t234914, element(w_98885, (j_98890 + 1.0))); const Value t234914r = invoke(t234913, NM(691), SITE(146565), t234914->a, uint32_t(t234914->n)); keep(t234914); t234914r; }); });
(void)({ const Value t234915 = L5_98858; ({ Arr* t234916 = array(4); t234916->push(({ Value t234917 = get(q2_98891, NM(892), SITE(146566)); element(t234917, (j_98890 + 1.0)); })); t234916->push(({ Value t234918 = get(q2_98891, NM(186), SITE(146567)); element(t234918, (j_98890 + 1.0)); })); t234916->push(Value(18.0)); spread(t234916, ({ Value t234919 = get(q2_98891, NM(4), SITE(146568)); element(t234919, (j_98890 + 1.0)); })); const Value t234916r = invoke(t234915, NM(691), SITE(146569), t234916->a, uint32_t(t234916->n)); keep(t234916); t234916r; }); });
}
} }
}
(void)(was_98880 = made(SHAPE(677), {P15_98883, c2_98884, w_98885}));
}
}
}
(void)({ const Value t234920[] = {l_98868, Value(function(w16550, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w16551, "", 1, {fine2_98863}, 2)), Value(18.0)}; call(band7_98861, undefined, t234920, uint32_t(7)); });
(void)({ const Value t234921[] = {l_98868, Value(function(w16552, "", 1, {}, 2)), Value(0.0), Value(function(w16553, "", 1, {}, 2)), Value(0.2), Value(function(w16554, "", 1, {fine2_98863}, 2)), Value(18.0)}; call(band7_98861, undefined, t234921, uint32_t(7)); });
(void)({ const Value t234922[] = {l_98868, Value(function(w16555, "", 1, {}, 2)), Value(0.0), Value(function(w16556, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98861, undefined, t234922, uint32_t(7)); });
(void)({ const Value t234923[] = {l_98868, Value(function(w16557, "", 1, {}, 2)), Value(0.0), Value(function(w16558, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98861, undefined, t234923, uint32_t(7)); });
(void)({ const Value t234924[] = {l_98868, Value(function(w16559, "", 1, {}, 2)), Value(0.0), Value(function(w16560, "", 1, {}, 2)), Value(0.2), Value(function(w16561, "", 1, {fine2_98863}, 2)), Value(18.0)}; call(band7_98861, undefined, t234924, uint32_t(7)); });
(void)({ const Value t234925[] = {l_98868, Value(function(w16562, "", 1, {}, 2)), Value(0.2), Value(function(w16563, "", 1, {}, 2)), Value(0.2), Value(function(w16564, "", 1, {fine2_98863}, 2)), Value(18.0)}; call(band7_98861, undefined, t234925, uint32_t(7)); });
if (!truthy(fine2_98863)) {
{
(void)({ const Value t234926[] = {l_98868, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t234927[] = {tone3_98867, Value(0.8)}; call(G.dim12_4489, undefined, t234927, uint32_t(2)); }), Value(2.0)}; call(band7_98861, undefined, t234926, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t234928[] = {l_98868, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t234929[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4489, undefined, t234929, uint32_t(2)); }), Value(18.0)}; call(band7_98861, undefined, t234928, uint32_t(7)); });
(void)({ const Value t234930[] = {l_98868, Value(function(w16565, "", 1, {}, 2)), Value(1.1), Value(function(w16566, "", 1, {}, 2)), Value(1.2), ({ const Value t234931[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4489, undefined, t234931, uint32_t(2)); }), Value(18.0)}; call(band7_98861, undefined, t234930, uint32_t(7)); });

(void)f16567(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_98868, F6_98859, L5_98858, fine2_98863, pt_98860, A3_98870);
(void)f16567(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98868, F6_98859, L5_98858, fine2_98863, pt_98860, A3_98870);
(void)f16567(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98868, F6_98859, L5_98858, fine2_98863, pt_98860, A3_98870);

{ double n3_98941 = std::ceil((num(a2_98856) / 4.0));
for (; ({ double t234933 = (n3_98941 * 4.0); (t234933 < (num(b_98857) - 0.7)); }); (n3_98941 = (n3_98941 + 1.0))) {
{
double s2_98942 = (n3_98941 * 4.0); Value f3_98943 = ({ const Value t234934[] = {Value(s2_98942)}; call(F6_98859, undefined, t234934, uint32_t(1)); });
if (truthy(Jmod(n3_98941, 3.0))) {
{
Value q3_98945 = f16548(f3_98943, listed({Value(80.0), Value(83.0), Value(90.0)}), fine2_98863);
(void)f16568(s2_98942, 0.12, 0.07, q3_98945, ({ const Value t234935[] = {q3_98945, Value(0.6)}; call(G.dim12_4489, undefined, t234935, uint32_t(2)); }), MISSING, F6_98859, N8_98872, L5_98858, pt_98860, A3_98870);
continue;
}
}
Value q2_98944 = f16548(f3_98943, ({ const Value t234936[] = {({ const Value t234937[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_98867, Value(0.24)}; call(G.mixc11_4488, undefined, t234937, uint32_t(3)); }), Value(0.95)}; call(G.dim12_4489, undefined, t234936, uint32_t(2)); }), fine2_98863);
(void)f16568(s2_98942, 0.5, 0.2, q2_98944, ({ const Value t234938[] = {q2_98944, Value(0.66)}; call(G.dim12_4489, undefined, t234938, uint32_t(2)); }), MISSING, F6_98859, N8_98872, L5_98858, pt_98860, A3_98870);
if ((Jmod(n3_98941, 12.0) == 6.0)) {
(void)f16568((s2_98942 + 0.18), 0.12, 0.22, ({ const Value t234939[] = {tone3_98867, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc11_4488, undefined, t234939, uint32_t(3)); }), null, 2.0, F6_98859, N8_98872, L5_98858, pt_98860, A3_98870);
}
for (Walk t234940(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_98943, NM(770), SITE(146570)), Value(1.4)), Value((-1.0))})})); t234940.next();) { const Value t234941 = listOf(t234940.now()); Value o_98946 = element(t234941, 0.0); Value i_98947 = element(t234941, 1.0);
{
Value f4_98948 = ({ const Value t234942[] = {Value((s2_98942 - 0.02))}; call(F6_98859, undefined, t234942, uint32_t(1)); }); Value g_98949 = ({ const Value t234943[] = {Value((s2_98942 + 0.52))}; call(F6_98859, undefined, t234943, uint32_t(1)); }); Value x_98950 = add(o_98946, Value((num(i_98947) * 0.22))); Value c2_98951 = (less(i_98947, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t234944 = L5_98858; ({ const Value t234945[] = {({ const Value t234946[] = {f4_98948, x_98950, Value(0.62)}; call(pt_98860, undefined, t234946, uint32_t(3)); }), ({ const Value t234947[] = {g_98949, x_98950, Value(0.62)}; call(pt_98860, undefined, t234947, uint32_t(3)); }), ({ const Value t234948[] = {g_98949, x_98950, Value(0.8)}; call(pt_98860, undefined, t234948, uint32_t(3)); }), ({ const Value t234949[] = {f4_98948, x_98950, Value(0.8)}; call(pt_98860, undefined, t234949, uint32_t(3)); }), c2_98951, Value(2.0)}; invoke(t234944, NM(767), SITE(146571), t234945, uint32_t(6)); }); });
(void)({ const Value t234950 = L5_98858; ({ const Value t234951[] = {({ const Value t234952[] = {f4_98948, o_98946, Value(0.62)}; call(pt_98860, undefined, t234952, uint32_t(3)); }), ({ const Value t234953[] = {f4_98948, x_98950, Value(0.62)}; call(pt_98860, undefined, t234953, uint32_t(3)); }), ({ const Value t234954[] = {f4_98948, x_98950, Value(0.8)}; call(pt_98860, undefined, t234954, uint32_t(3)); }), ({ const Value t234955[] = {f4_98948, o_98946, Value(0.8)}; call(pt_98860, undefined, t234955, uint32_t(3)); }), c2_98951, Value(2.0)}; invoke(t234950, NM(767), SITE(146572), t234951, uint32_t(6)); }); });
}
}
}
} }
{ double s2_98952 = (std::ceil((num(a2_98856) / 24.0)) * 24.0);
for (; less(Value(s2_98952), b_98857, 0); (void)(s2_98952 = (s2_98952 + 24.0))) {
{
if ((less(Value((s2_98952 + 9.0)), b_98857, 1) || less(Value((s2_98952 - 1.0)), a2_98856, 0))) {
continue;
}
Value f3_98953 = ({ const Value t234957[] = {Value(s2_98952)}; call(F6_98859, undefined, t234957, uint32_t(1)); }); Value g_98954 = ({ const Value t234958[] = {Value((s2_98952 + 9.0))}; call(F6_98859, undefined, t234958, uint32_t(1)); });
(void)({ const Value t234959 = L5_98858; ({ const Value t234960[] = {({ const Value t234961[] = {f3_98953, Value((-4.5)), Value(6.0)}; call(pt_98860, undefined, t234961, uint32_t(3)); }), ({ const Value t234962[] = {f3_98953, Value((-3.0)), Value(6.0)}; call(pt_98860, undefined, t234962, uint32_t(3)); }), ({ const Value t234963[] = {g_98954, Value((-3.0)), Value(6.0)}; call(pt_98860, undefined, t234963, uint32_t(3)); }), ({ const Value t234964[] = {g_98954, Value((-4.5)), Value(6.0)}; call(pt_98860, undefined, t234964, uint32_t(3)); }), ({ const Value t234965[] = {tone3_98867, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc11_4488, undefined, t234965, uint32_t(3)); }), Value(2.0)}; invoke(t234959, NM(767), SITE(146573), t234960, uint32_t(6)); }); });
(void)({ const Value t234966 = L5_98858; ({ const Value t234967[] = {({ const Value t234968[] = {f3_98953, Value((-4.5)), Value(6.0)}; call(pt_98860, undefined, t234968, uint32_t(3)); }), ({ const Value t234969[] = {f3_98953, Value((-3.0)), Value(6.0)}; call(pt_98860, undefined, t234969, uint32_t(3)); }), ({ const Value t234970[] = {f3_98953, Value((-3.0)), Value(6.12)}; call(pt_98860, undefined, t234970, uint32_t(3)); }), ({ const Value t234971[] = {f3_98953, Value((-4.5)), Value(6.12)}; call(pt_98860, undefined, t234971, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t234966, NM(767), SITE(146574), t234967, uint32_t(6)); }); });
(void)({ const Value t234972 = get(out10_98864, NM(197), SITE(146575)); ({ const Value t234973[] = {made(SHAPE(678), {({ const Value t234974[] = {({ const Value t234975[] = {Value((s2_98952 + 4.0))}; call(F6_98859, undefined, t234975, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_98860, undefined, t234974, uint32_t(3)); }), Value(3.0), ({ const Value t234976 = tone3_98867; ({ const Value t234977[] = {Value(function(w16569, "", 1, {}, 2))}; invoke(t234976, NM(16), SITE(146576), t234977, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t234972, NM(2), SITE(146577), t234973, uint32_t(1)); }); });
}
} }
{ double s2_98956 = ((std::ceil(((num(a2_98856) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_98956), b_98857, 0); (void)(s2_98956 = (s2_98956 + 96.0))) {
{
if ((less(Value((s2_98956 - 3.0)), a2_98856, 0) || less(Value((s2_98956 + 3.0)), b_98857, 1))) {
continue;
}
Value l2_98957 = listed({Value((s2_98956 - 1.1)), Value((s2_98956 + 1.1))}); Value q2_98958 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t234979[] = {l2_98957, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_98861, undefined, t234979, uint32_t(7)); });
(void)({ const Value t234980[] = {listed({Value((s2_98956 - 0.8)), Value((s2_98956 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_98958, Value(2.0)}; call(band7_98861, undefined, t234980, uint32_t(7)); });
if (truthy(get(self, NM(537), SITE(146578)))) { (void)({ const Value t234981 = get(out10_98864, NM(197), SITE(146579)); ({ const Value t234982[] = {made(SHAPE(678), {({ const Value t234983[] = {({ const Value t234984[] = {Value(s2_98956)}; call(F6_98859, undefined, t234984, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_98860, undefined, t234983, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t234981, NM(2), SITE(146580), t234982, uint32_t(1)); }); });
 }
Value f3_98959 = ({ const Value t234985[] = {Value((s2_98956 - 1.1))}; call(F6_98859, undefined, t234985, uint32_t(1)); });
(void)({ const Value t234986 = L5_98858; ({ const Value t234987[] = {({ const Value t234988[] = {f3_98959, Value((-8.3)), Value(2.66)}; call(pt_98860, undefined, t234988, uint32_t(3)); }), ({ const Value t234989[] = {f3_98959, Value((-7.5)), Value(2.66)}; call(pt_98860, undefined, t234989, uint32_t(3)); }), ({ const Value t234990[] = {f3_98959, Value((-7.5)), Value(3.14)}; call(pt_98860, undefined, t234990, uint32_t(3)); }), ({ const Value t234991[] = {f3_98959, Value((-8.3)), Value(3.14)}; call(pt_98860, undefined, t234991, uint32_t(3)); }), q2_98958, Value(2.0)}; invoke(t234986, NM(767), SITE(146581), t234987, uint32_t(6)); }); });
(void)({ const Value t234992 = get(out10_98864, NM(637), SITE(146582)); ({ const Value t234993[] = {made(SHAPE(2286), {TX(627), Value(true), ({ const Value t234995 = Value((({ double t234994 = s2_98956; (t234994 - num(get(t_98855, NM(103), SITE(146583)))); }) / 1000.0)); ({ const Value t234996[] = {Value(1.0)}; invoke(t234995, NM(437), SITE(146584), t234996, uint32_t(1)); }); }), Value(s2_98956), Value(1.0)})}; invoke(t234992, NM(2), SITE(146585), t234993, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 136402
Value w16556(const Call& c) { (void)c;     Value f3_98898 = c[0]; 
return Value(((-num(get(f3_98898, NM(768), SITE(146591)))) - 0.5));
}
// own 136560
Value w16589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99103 = c[0]; Value q2_99104 = c[1]; Value l_99105 = c[2]; Value a2_99106 = c[3]; Value b_99107 = c[4]; Value u3_99108 = c[5]; 
(void)({ const Value t235311 = u3_99108; set(self, NM(3449), t235311, SITE(146701)); t235311; });
bool hall5_99109 = ({ Value t235312 = get(q2_99104, NM(60), SITE(146702)); !equal(t235312, ({ 0.0; undefined; })); }); Value sum5_99110 = (hall5_99109 ? ({ Value t235313 = get(q2_99104, NM(60), SITE(146703)); add(t235313, get(q2_99104, NM(129), SITE(146704))); }) : Value((2.0 * num(get(q2_99104, NM(331), SITE(146705))))));
for (Walk t235314(listed({Value((-1.0)), Value(1.0)})); t235314.next();) { Value side8_99111 = t235314.now();
{
Value Q6_99112 = ({ const Value t235315[] = {get(self, NM(4), SITE(146706)), q2_99104, side8_99111}; call(G.place32_3747, undefined, t235315, uint32_t(3)); }); Value hits2_99113 = Value(array());
(void)({ Value t235316 = get(self, NM(4), SITE(146707)); Value t235317 = (less(side8_99111, Value(0.0), 0) ? a2_99106 : Value((num(sum5_99110) - num(b_99107)))); Value t235318 = (less(side8_99111, Value(0.0), 0) ? b_99107 : Value((num(sum5_99110) - num(a2_99106)))); f3618(t235316, Q6_99112, t235317, t235318, Value(function(w16590, "", 2, {hits2_99113}, 2)), undefined); });
for (Walk t235319(hits2_99113); t235319.next();) { const Value t235320 = listOf(t235319.now()); Value what_99116 = element(t235320, 0.0); Value e_99117 = element(t235320, 1.0);
(void)({ Value t235322; t235322 = ({ const Value t235323 = self; const Value t235324 = element(t235323, what_99116); if (t235324.none()) goto L235321; ({ const Value t235325[] = {k_99103, (hall5_99109 ? q2_99104 : made(SHAPE(2287), {Value((num(({ const Value t235326 = Q6_99112; ({ const Value t235327[] = {get(e_99117, NM(522), SITE(146708))}; invoke(t235326, NM(60), SITE(146709), t235327, uint32_t(1)); }); })) - 8.0)), add(({ const Value t235328 = Q6_99112; ({ const Value t235329[] = {get(e_99117, NM(522), SITE(146710))}; invoke(t235328, NM(129), SITE(146711), t235329, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_99112, l_99105, e_99117, a2_99106, b_99107}; call(t235324, t235323, t235325, uint32_t(7)); }); }); L235321: t235322; });
}
}
}
return undefined;
}
// function 136835
Value w16666(const Call& c) { (void)c;   const Value o_99493 = c.fn->held_()[0]; const double e_99497 = num(c.fn->held_()[1]);  Value f3_99508 = c[0]; 
return add(({ const Value t235850[] = {f3_99508}; call(o_99493, undefined, t235850, uint32_t(1)); }), Value(e_99497));
}
// avenue 136880
Value w16689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// step 139599
Value w16884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100398 = c[0]; Value t237326 = c[1]; if (t237326.undef()) t237326 = Value(object()); const Value t237327 = t237326; needObject(t237327); Value t237328 = get(t237327, NM(1913), SITE(148180)); if (t237328.undef()) t237328 = Value(0.0); Value phase2_100399 = t237328; Value t237329 = get(t237327, NM(1912), SITE(148181)); if (t237329.undef()) t237329 = Value(0.0); Value pos_100400 = t237329; Value t237330 = get(t237327, NM(296), SITE(148182)); if (t237330.undef()) t237330 = Value(0.0); Value v_100401 = t237330; Value hour_100402 = get(t237327, NM(633), SITE(148183)); Value t237331 = get(t237327, NM(780), SITE(148184)); if (t237331.undef()) t237331 = Value(true); Value live3_100403 = t237331; Value t237332 = get(t237327, NM(1853), SITE(148185)); if (t237332.undef()) t237332 = Value(200.0); Value finish2_100404 = t237332; 
if (!truthy(get(self, NM(1915), SITE(148186)))) {
return undefined;
}
(void)({ const Value t237333 = self; const Value t237335 = get(t237333, NM(174), SITE(148187)); const Value t237336 = add(t237335, dt_100398); set(t237333, NM(174), t237336, SITE(148188)); t237336; });
(void)({ const Value t237337 = hour_100402; set(self, NM(633), t237337, SITE(148189)); t237337; });
(void)({ const Value t237338 = finish2_100404; set(self, NM(514), t237338, SITE(148190)); t237338; });
if (less(phase2_100399, Value(2.0), 3)) {
{
(void)({ const bool t237339 = true; set(self, NM(2138), Value(t237339), SITE(148191)); t237339; });
(void)({ const bool t237340 = true; set(self, NM(2377), Value(t237340), SITE(148192)); t237340; });
}
} else {
if (truthy(({ const bool t237341 = equal(phase2_100399, Value(0.0)); !t237341 ? Value(t237341) : get(self, NM(2377), SITE(148193)); }))) {
{
(void)({ const bool t237342 = false; set(self, NM(2377), Value(t237342), SITE(148194)); t237342; });
(void)({ const bool t237343 = false; set(self, NM(2138), Value(t237343), SITE(148195)); t237343; });
(void)({ const Value t237344 = get(self, NM(174), SITE(148196)); set(self, NM(1246), t237344, SITE(148197)); t237344; });
}
}
}
if (truthy(({ const Value t237349 = ({ const Value t237346 = ({ const Value t237345 = live3_100403; !truthy(t237345) ? t237345 : Value(equal(phase2_100399, Value(0.0))); }); !truthy(t237346) ? t237346 : Value(!truthy(get(self, NM(2138), SITE(148198)))); }); !truthy(t237349) ? t237349 : Value((({ Value t237348 = get(self, NM(174), SITE(148199)); (num(t237348) - num(({ const Value t237347 = get(self, NM(1246), SITE(148200)); truthy(t237347) ? t237347 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t237350 = true; set(self, NM(2138), Value(t237350), SITE(148201)); t237350; });
if ((equal(get(self, NM(126), SITE(148202)), Value(0.0)) || less(({ const Value t237351[] = {get(self, NM(516), SITE(148203)), Value(72.0), get(self, NM(126), SITE(148204)), Value(Jround(num(get(self, NM(174), SITE(148205)))))}; call(G.hash_268, undefined, t237351, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t237352 = self; invoke(t237352, NM(1136), SITE(148206), nullptr, uint32_t(0)); });
}
}
}
Value A3_100405 = get(self, NM(2205), SITE(148207));
(void)({ const bool t237353 = false; set(self, NM(1141), Value(t237353), SITE(148208)); t237353; });
if (truthy(A3_100405)) {
{
(void)({ const Value t237354 = A3_100405; const Value t237356 = get(t237354, NM(174), SITE(148209)); const Value t237357 = add(t237356, Value((num(dt_100398) * 1.0))); set(t237354, NM(174), t237357, SITE(148210)); t237357; });
if ((less(get(A3_100405, NM(174), SITE(148211)), Value(4.0), 1) || less(phase2_100399, Value(1.0), 3))) {
(void)({ const double t237359 = Jmin(1.0, num(({ Value t237358 = get(A3_100405, NM(1233), SITE(148212)); add(t237358, Value((num(dt_100398) * 1.5))); }))); set(A3_100405, NM(1233), Value(t237359), SITE(148213)); t237359; });
}
bool left_100406 = false;
for (Walk t237360(get(A3_100405, NM(425), SITE(148214))); t237360.next();) { Value q2_100407 = t237360.now();
{
(void)({ const Value t237362 = q2_100407; Value t237361 = get(t237362, NM(302), SITE(148215)); if (t237361.none()) { t237361 = Value(0.0); set(t237362, NM(302), t237361, SITE(148216)); } t237361; });
if (!equal(get(A3_100405, NM(1398), SITE(148217)), Value(1.0))) {
(void)({ const double t237363 = 0.0; set(q2_100407, NM(302), Value(t237363), SITE(148218)); t237363; });
}
}
}
(void)({ const double t237364 = 1.0; set(A3_100405, NM(1398), Value(t237364), SITE(148219)); t237364; });
for (Walk t237365(get(A3_100405, NM(425), SITE(148220))); t237365.next();) { Value q2_100408 = t237365.now();
{
if ((({ Value t237366 = get(A3_100405, NM(174), SITE(148221)); less(t237366, get(q2_100408, NM(859), SITE(148222)), 1); }) || less(phase2_100399, Value(1.0), 3))) {
(void)({ const Value t237367 = q2_100408; const Value t237369 = get(t237367, NM(302), SITE(148223)); const Value t237370 = add(t237369, Value(({ double t237372 = ({ double t237371 = (num(dt_100398) * num(get(q2_100408, NM(296), SITE(148224)))); (t237371 * (1.0 + (0.35 * num(get(A3_100405, NM(1233), SITE(148225)))))); }); (t237372 * (less(phase2_100399, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t237367, NM(302), t237370, SITE(148226)); t237370; });
}
Value o_100409 = ({ const Value t237373 = self; ({ const Value t237374[] = {q2_100408}; invoke(t237373, NM(159), SITE(148227), t237374, uint32_t(1)); }); });
if (less(o_100409, Value(G.WAY4_4608), 0)) {
(void)(left_100406 = true);
}
if (less(o_100409, Value((({ double t237375 = G.WAY4_4608; (t237375 - G.OUT4_4602); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t237380 = get(q2_100408, NM(3470), SITE(148228)); !truthy(t237380) ? t237380 : Value(({ double t237379 = ({ Value t237378 = ({ const Value t237376 = self; ({ const Value t237377[] = {q2_100408}; invoke(t237376, NM(2237), SITE(148229), t237377, uint32_t(1)); }); }); (num(t237378) * num(get(A3_100405, NM(123), SITE(148230)))); }); (t237379 < ((-(less(get(A3_100405, NM(123), SITE(148231)), Value(0.0), 1) ? (-G.EL_4599) : G.ER_4600)) - 0.4)); })); }))) {
(void)({ const bool t237381 = true; set(self, NM(1141), Value(t237381), SITE(148232)); t237381; });
}
}
}
}
}
if (truthy(({ const Value t237385 = ({ const Value t237384 = ({ const Value t237383 = ({ const Value t237382 = get(self, NM(1141), SITE(148233)); !truthy(t237382) ? t237382 : Value(equal(phase2_100399, Value(0.0))); }); !truthy(t237383) ? t237383 : Value(less(pos_100400, Value((-1.0)), 1)); }); !truthy(t237384) ? t237384 : Value((std::fabs(num(v_100401)) < 0.2)); }); !truthy(t237385) ? t237385 : Value(!truthy(get(A3_100405, NM(2251), SITE(148234)))); }))) {
{
(void)({ const double t237386 = 1.0; set(A3_100405, NM(2251), Value(t237386), SITE(148235)); t237386; });
(void)({ const Value t237387 = get(self, NM(1339), SITE(148236)); ({ const Value t237388[] = {TX(1379)}; invoke(t237387, NM(2), SITE(148237), t237388, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(1141), SITE(148238))) && !truthy(get(A3_100405, NM(442), SITE(148239))))) {
{
(void)({ const bool t237389 = true; set(A3_100405, NM(442), Value(t237389), SITE(148240)); t237389; });
if (truthy(get(A3_100405, NM(2251), SITE(148241)))) {
(void)({ const Value t237390 = get(self, NM(1339), SITE(148242)); ({ const Value t237391[] = {TX(118)}; invoke(t237390, NM(2), SITE(148243), t237391, uint32_t(1)); }); });
}
}
}
if (!left_100406) {
{
(void)({ Value t237393 = get(self, NM(2792), SITE(148245)); Value t237394 = get(A3_100405, NM(91), SITE(148246)); ({ const double t237392 = (-num(get(A3_100405, NM(123), SITE(148244)))); put(t237393, t237394, Value(t237392)); t237392; }); });
(void)({ const Value t237395 = null; set(self, NM(2205), t237395, SITE(148247)); t237395; });
}
}
}
}
if (equal(get(self, NM(1145), SITE(148248)), TX(609))) {
{
(void)({ const Value t237396 = self; const Value t237398 = get(t237396, NM(113), SITE(148249)); const double t237399 = (num(t237398) - num(dt_100398)); set(t237396, NM(113), Value(t237399), SITE(148250)); t237399; });
if (less(get(self, NM(113), SITE(148251)), Value((-7.0)), 0)) {
{
(void)({ const double t237401 = (26.0 + (30.0 * num(({ const Value t237400[] = {get(self, NM(516), SITE(148252)), Value(73.0), Value(Jround(num(get(self, NM(174), SITE(148253)))))}; call(G.hash_268, undefined, t237400, uint32_t(3)); })))); set(self, NM(113), Value(t237401), SITE(148254)); t237401; });
}
}
if ((less(get(self, NM(113), SITE(148255)), Value(0.0), 0) && !truthy(get(self, NM(2505), SITE(148256))))) {
{
(void)({ const double t237402 = 1.0; set(self, NM(2505), Value(t237402), SITE(148257)); t237402; });
(void)({ const Value t237403 = get(self, NM(1339), SITE(148258)); ({ const Value t237404[] = {TX(537)}; invoke(t237403, NM(2), SITE(148259), t237404, uint32_t(1)); }); });
}
}
if (less(get(self, NM(113), SITE(148260)), Value(0.0), 1)) {
(void)({ const double t237405 = 0.0; set(self, NM(2505), Value(t237405), SITE(148261)); t237405; });
}
double to2_100410 = ((less(get(self, NM(113), SITE(148262)), Value(0.0), 0) && less(get(self, NM(113), SITE(148263)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t237406 = self; const Value t237408 = get(t237406, NM(1083), SITE(148264)); const Value t237409 = add(t237408, ({ const Value t237410[] = {Value((to2_100410 - num(get(self, NM(1083), SITE(148265))))), Value(((-num(dt_100398)) * 0.8)), Value((num(dt_100398) * 0.8))}; call(G.clamp4_264, undefined, t237410, uint32_t(3)); })); set(t237406, NM(1083), t237409, SITE(148266)); t237409; });
}
}
return undefined;
}
// constructor 141081
Value w16932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237627 = c[0]; if (t237627.undef()) t237627 = Value(3000.0); Value n3_100531 = t237627; 
(void)({ const Value t237629 = ({ const Value t237628[] = {Value((num(n3_100531) * 28.0))}; construct(global(NM(1906), SITE(148444)), t237628, uint32_t(1)); }); set(self, NM(129), t237629, SITE(148445)); t237629; });
(void)({ const Value t237631 = ({ const Value t237630[] = {get(self, NM(129), SITE(148446))}; construct(global(NM(205), SITE(148447)), t237630, uint32_t(1)); }); set(self, NM(116), t237631, SITE(148448)); t237631; });
(void)({ const Value t237633 = ({ const Value t237632[] = {get(self, NM(129), SITE(148449))}; construct(global(NM(77), SITE(148450)), t237632, uint32_t(1)); }); set(self, NM(125), t237633, SITE(148451)); t237633; });
(void)({ const double t237634 = 0.0; set(self, NM(126), Value(t237634), SITE(148452)); t237634; });
return self;
}
// function 141502
Value w16987(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_100804 = c.fn->held_()[0]; const Value D11_100805 = c.fn->held_()[1]; const Value k_100799 = c.fn->held_()[2]; const double n3_100806 = num(c.fn->held_()[3]);  Value s2_100812 = c[0]; Value i_100813 = c[1]; 
return made(SHAPE(2314), {s2_100812, out10_100804, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D11_100805, (equal(D11_100805, G.DALED_4709) ? ({ const Value t238302 = self; ({ const Value t238303[] = {s2_100812, k_100799}; invoke(t238302, NM(1991), SITE(148977), t238303, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D11_100805, G.DALED_4709) && ((!truthy(i_100813) && !truthy(({ const Value t238304 = self; ({ const Value t238305[] = {Value((num(k_100799) - 1.0))}; invoke(t238304, NM(1796), SITE(148978), t238305, uint32_t(1)); }); }))) || (equal(i_100813, Value(n3_100806)) && !truthy(({ const Value t238306 = self; ({ const Value t238307[] = {add(k_100799, Value(1.0))}; invoke(t238306, NM(1796), SITE(148979), t238307, uint32_t(1)); }); }))))))});
}
// lineAt 141571
Value w16993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100860 = c[0]; Value D11_100861 = c[1]; 
double k_100862 = std::floor((num(s2_100860) / G.PIECE_4692));
for (Walk t238397(listed({Value(k_100862), Value((k_100862 - 1.0))})); t238397.next();) { Value a2_100863 = t238397.now();
{
if ((less(a2_100863, Value(k_100862), 0) && ((num(s2_100860) - (k_100862 * G.PIECE_4692)) > 0.001))) {
break;
}
if (!equal(({ const Value t238398 = self; ({ const Value t238399[] = {a2_100863}; invoke(t238398, NM(3490), SITE(149069), t238399, uint32_t(1)); }); }), D11_100861)) {
continue;
}
for (Walk t238400(({ const Value t238401 = self; ({ const Value t238402[] = {a2_100863}; invoke(t238401, NM(3492), SITE(149070), t238402, uint32_t(1)); }); })); t238400.next();) { Value q2_100864 = t238400.now();
if ((std::fabs((num(get(q2_100864, NM(103), SITE(149071))) - num(s2_100860))) < 1e-9)) {
return q2_100864;
}
}
}
}
return null;
}
// function 142022
Value w17063(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101105 = c.fn->held_()[0]; Box* j_101283 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side8_101171 = c.fn->held_()[2];  Value v_101316 = c[0]; 
return Value((num(v_101316) * (0.93 + (0.13 * num(({ const Value t239460[] = {get(w_101105, NM(516), SITE(149995)), Value(84.0), j_101283->v, add(side8_101171, Value(1.0))}; call(G.hash_268, undefined, t239460, uint32_t(4)); }))))));
}
// made5 142148
double f17097(double s2_101406, Value w_101105) { 
Value m3_101407 = ({ const Value t239516 = w_101105; ({ const Value t239517[] = {Value(s2_101406)}; invoke(t239516, NM(93), SITE(150062), t239517, uint32_t(1)); }); });
return (equal(m3_101407, TX(46)) ? 2.0 : ((equal(m3_101407, TX(613)) || equal(m3_101407, TX(42))) ? 1.0 : 0.0));
}
// dim15 142326
Value f17125(Value c2_101540, double k_101541) { 
return listed({Value((num(element(c2_101540, 0.0)) * k_101541)), Value((num(element(c2_101540, 1.0)) * k_101541)), Value((num(element(c2_101540, 2.0)) * k_101541))});
}
// free4 142707
Value w17194(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_102008 = c.fn->held_()[0]; const Value tun_102004 = c.fn->held_()[1]; const Value bri_102005 = c.fn->held_()[2];  Value X_102021 = c[0]; Value r4_102022 = c[1]; 
return Value(((!truthy(({ const Value t240773 = get(self, NM(548), SITE(151117)); !truthy(t240773) ? t240773 : ({ const Value t240772 = ({ const Value t240769[] = {w_102008, X_102021}; call(G.domeAt_3631, undefined, t240769, uint32_t(2)); }); truthy(t240772) ? t240772 : lengthOf(({ const Value t240770 = get(self, NM(548), SITE(151118)); ({ const Value t240771[] = {Value((num(X_102021) - num(r4_102022))), add(X_102021, r4_102022)}; invoke(t240770, NM(1818), SITE(151119), t240771, uint32_t(2)); }); }), SITE(151120)); }); })) && !truthy(({ const Value t240774 = tun_102004; ({ const Value t240775[] = {Value(function(w17195, "", 1, {X_102021, r4_102022}, 2))}; invoke(t240774, NM(73), SITE(151121), t240775, uint32_t(1)); }); }))) && !truthy(({ const Value t240776 = bri_102005; ({ const Value t240777[] = {Value(function(w17196, "", 1, {X_102021, r4_102022}, 2))}; invoke(t240776, NM(73), SITE(151122), t240777, uint32_t(1)); }); }))));
}
// soft7 143502
Value w17292(const Call& c) { (void)c;     Value u_102682 = c[0]; 
(void)(u_102682 = Value(Jmax(0.0, Jmin(1.0, num(u_102682)))));
return Value(({ double t242114 = ({ Value t242113 = u_102682; (num(t242113) * num(u_102682)); }); (t242114 * (3.0 - (2.0 * num(u_102682)))); }));
}
// r4 143907
double f17320(double k_102845, Value e_102837) { 
double x_102846 = (std::sin(((num(get(e_102837, NM(126), SITE(153368))) * 12.9898) + (k_102845 * 78.233))) * 43758.5453);
return (x_102846 - std::floor(x_102846));
}
// soft8 144113
Value w17357(const Call& c) { Globals& G = *now_; (void)c;     Value t_102991 = c[0]; 
(void)(t_102991 = ({ const Value t243016[] = {t_102991}; call(G.clamp4_264, undefined, t243016, uint32_t(1)); }));
return Value((1.0 - ({ double t243018 = ({ Value t243017 = t_102991; (num(t243017) * num(t_102991)); }); (t243018 * (3.0 - (2.0 * num(t_102991)))); })));
}
// function 145358
Value w17368(const Call& c) { (void)c;   const double g_103015 = num(c.fn->held_()[0]);  Value t_103016 = c[0]; 
return Value((num(t_103016) / g_103015));
}
// function 145382
Value w17377(const Call& c) { (void)c;   const Value b_103053 = c.fn->held_()[0];  Value v_103054 = c[0]; Value i_103055 = c[1]; 
return Value((num(v_103054) - num(element(b_103053, i_103055))));
}
// outOf 145566
Value w17430(const Call& c) { Globals& G = *now_; (void)c;     Value place9_103283 = c[0]; Value tail4_103284 = c[1]; 
return (truthy(element(G.OUT2_2516, place9_103283)) ? Value(function(w17431, "", 1, {place9_103283, tail4_103284}, 2)) : null);
}
// tell 146296
Value w17513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103495 = c[0]; Value s2_103496 = c[1]; 
const Value t244164 = self; needObject(t244164); Value a2_103497 = get(t244164, NM(60), SITE(154583)); Value b_103498 = get(t244164, NM(129), SITE(154584)); Value near14_103499 = get(t244164, NM(450), SITE(154585)); Value out10_103500 = get(t244164, NM(143), SITE(154586));
(void)({ const Value t244165 = a2_103497; ({ const Value t244166[] = {Value(0.0)}; invoke(t244165, NM(204), SITE(154587), t244166, uint32_t(1)); }); });
(void)({ const Value t244167 = b_103498; ({ const Value t244168[] = {Value(0.0)}; invoke(t244167, NM(204), SITE(154588), t244168, uint32_t(1)); }); });
(void)({ const double t244169 = 0.0; set(out10_103500, NM(3587), Value(t244169), SITE(154589)); t244169; });
if (!truthy(get(get(self, NM(302), SITE(154590)), NM(111), SITE(154591)))) {
return out10_103500;
}
(void)({ const double t244170 = 0.0; set(near14_103499, NM(82), Value(t244170), SITE(154592)); t244170; });
for (Walk t244171(({ const Value t244172 = get(self, NM(302), SITE(154593)); invoke(t244172, NM(1419), SITE(154594), nullptr, uint32_t(0)); })); t244171.next();) { Value o_103504 = t244171.now();
if (((!truthy(get(o_103504, NM(792), SITE(154595))) && ({ Value t244173 = get(o_103504, NM(481), SITE(154596)); less(t244173, Value((num(s2_103496) - 90.0)), 1); })) && ({ Value t244174 = get(o_103504, NM(481), SITE(154597)); less(t244174, add(s2_103496, Value(160.0)), 0); }))) {
(void)({ const Value t244175 = near14_103499; ({ const Value t244176[] = {o_103504}; invoke(t244175, NM(2), SITE(154598), t244176, uint32_t(1)); }); });
}
}
(void)({ const Value t244177 = near14_103499; ({ const Value t244178[] = {Value(function(w17514, "", 2, {s2_103496}, 2))}; invoke(t244177, NM(78), SITE(154599), t244178, uint32_t(1)); }); });
Value e_103501 = get(A3_103495, NM(287), SITE(154600)); Value t_103502 = call(G.now3_4819, undefined, nullptr, uint32_t(0)); Value P15_103503 = Value(object());
{ double i_103507 = 0.0;
for (; (({ double t244180 = i_103507; less(Value(t244180), lengthOf(near14_103499, SITE(154601)), 0); }) && ({ double t244181 = i_103507; (t244181 < G.MOST14_4817); })); (i_103507 = (i_103507 + 1.0))) {
{
(void)({ const Value t244182 = self; ({ const Value t244183[] = {A3_103495, element(near14_103499, i_103507), a2_103497, b_103498, Value((i_103507 * 4.0)), e_103501, t_103502, P15_103503}; invoke(t244182, NM(691), SITE(154602), t244183, uint32_t(8)); }); });
(void)({ const double t244184 = (i_103507 + 1.0); set(out10_103500, NM(3587), Value(t244184), SITE(154603)); t244184; });
}
} }
return out10_103500;
}
// beat 146345
Value w17517(const Call& c) { (void)c;     Value q2_103535 = c[0]; 
return Value(({ double t244241 = (less(get(q2_103535, NM(185), SITE(154655)), Value(260.0), 1) ? 1.0 : (less(get(q2_103535, NM(185), SITE(154654)), Value(110.0), 1) ? 2.0 : (less(get(q2_103535, NM(185), SITE(154653)), Value(45.0), 1) ? 3.0 : 6.0))); (t244241 * (truthy(get(q2_103535, NM(1163), SITE(154657))) ? (less(get(q2_103535, NM(185), SITE(154656)), Value(24.0), 1) ? 2.0 : 4.0) : 1.0)); }));
}
// size 146370
Value w17523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103543 = c[0]; 
double px3_103544 = (num(get(q2_103543, NM(185), SITE(154691))) * 1.1);
return Value(((((px3_103544 > 520.0) && !truthy(get(q2_103543, NM(757), SITE(154692)))) && !truthy(get(self, NM(765), SITE(154693)))) ? 1024.0 : ((px3_103544 > 220.0) ? 512.0 : ((px3_103544 > 90.0) ? 256.0 : 128.0))));
}
// function 146506
Value w17534(const Call& c) { (void)c;   const Value x_103634 = c.fn->held_()[0]; const Value PX_103638 = c.fn->held_()[1]; const double r4_103636 = num(c.fn->held_()[2]);  Value X__103640 = c[0]; Value z__103641 = c[1]; 
return add(x_103634, Value(((num(({ const Value t244538[] = {X__103640, z__103641}; call(PX_103638, undefined, t244538, uint32_t(2)); })) - num(x_103634)) * r4_103636)));
}
// tunnel 146679
Value w17561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103782 = c[0]; 
Value w_103783 = get(self, NM(4), SITE(155084));
for (Walk t244735(listed({s2_103782, add(s2_103782, Value(700.0)), add(s2_103782, Value(1800.0)), add(s2_103782, Value(3200.0))})); t244735.next();) { Value q2_103784 = t244735.now();
{
Value t_103785 = get(({ const Value t244736 = w_103783; ({ const Value t244737[] = {q2_103784}; invoke(t244736, NM(455), SITE(155085), t244737, uint32_t(1)); }); }), NM(176), SITE(155086));
if (truthy(({ const Value t244741 = ({ const Value t244739 = t_103785; !truthy(t244739) ? t244739 : Value(({ Value t244738 = get(t_103785, NM(101), SITE(155087)); less(t244738, Value((num(s2_103782) - 60.0)), 1); })); }); !truthy(t244741) ? t244741 : Value(({ Value t244740 = get(t_103785, NM(103), SITE(155088)); less(t244740, add(s2_103782, Value(6400.0)), 0); })); }))) {
return t_103785;
}
}
}
return null;
}
// function 149473
Value w17759(const Call& c) { Globals& G = *now_; (void)c;     Value v2_105071 = c[0]; 
return ({ const Value t248487[] = {v2_105071, Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248487, uint32_t(3)); });
}
// at20 151128
Value f17914(Value a2_106161, double r4_106162, Value p_106139, Value A3_106158) { 
(void)({ const Value t251059 = p_106139; ({ const Value t251060[] = {add(get(A3_106158, NM(125), SITE(160616)), Value((std::cos(num(a2_106161)) * r4_106162))), add(get(A3_106158, NM(4), SITE(160617)), Value((std::sin(num(a2_106161)) * r4_106162)))}; invoke(t251059, NM(428), SITE(160618), t251060, uint32_t(2)); }); });
return listed({get(p_106139, NM(481), SITE(160619)), get(p_106139, NM(485), SITE(160620))});
}
// function 151490
Value w17938(const Call& c) { (void)c;     Value q2_106232 = c[0]; 
return Value(({ Value t251154 = get(q2_106232, NM(1245), SITE(160687)); less(t251154, get(q2_106232, NM(1093), SITE(160688)), 0); }));
}
// function 151661
Value w17950(const Call& c) { (void)c;     Value p_106342 = c[0]; 
return element(p_106342, 0.0);
}
// event 152584
Value w18020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_106577 = c[0]; Value t251950 = c[1]; if (t251950.undef()) t251950 = Value(0.0); Value a2_106578 = t251950; Value t251951 = c[2]; if (t251951.undef()) t251951 = Value(0.0); Value b_106579 = t251951; 
if ((!truthy(get(self, NM(677), SITE(161247))) || !truthy(get(self, NM(3464), SITE(161248))))) {
return undefined;
}
Value g_106580 = get(self, NM(3464), SITE(161249)); Value x_106581 = get(self, NM(321), SITE(161250)); Value v_106582 = get(self, NM(296), SITE(161251)); Value t_106583 = get(self, NM(219), SITE(161252)); Value e0_106584 = get(get(self, NM(186), SITE(161253)), NM(2149), SITE(161254));
if (equal(e_106577, Value(15.0))) {
(void)({ const Value t251952 = self; ({ const Value t251953[] = {a2_106578}; invoke(t251952, NM(860), SITE(161255), t251953, uint32_t(1)); }); });
}
if (equal(e_106577, Value(5.0))) {
(void)({ const Value t251954 = self; ({ const Value t251955[] = {({ const Value t251956 = b_106579; truthy(t251956) ? t251956 : Value(1.0); })}; invoke(t251954, NM(3786), SITE(161256), t251955, uint32_t(1)); }); });
}
if (equal(e_106577, Value(6.0))) {
(void)({ const Value t251957 = self; ({ const Value t251958[] = {({ const Value t251959 = b_106579; truthy(t251959) ? t251959 : Value(1.0); })}; invoke(t251957, NM(3787), SITE(161257), t251958, uint32_t(1)); }); });
}
if (equal(e_106577, Value(25.0))) {
(void)({ const double t251960 = 0.0; set(self, NM(3765), Value(t251960), SITE(161258)); t251960; });
}
if (equal(e_106577, Value(23.0))) {
(void)({ const bool t251961 = true; set(self, NM(575), Value(t251961), SITE(161259)); t251961; });
}
if (equal(e_106577, Value(16.0))) {
(void)({ const Value t251962 = b_106579; set(self, NM(3778), t251962, SITE(161260)); t251962; });
}
if (equal(e_106577, Value(101.0))) {
(void)({ const bool t251963 = true; set(self, NM(2086), Value(t251963), SITE(161261)); t251963; });
}
if (equal(e_106577, Value(102.0))) {
(void)({ const bool t251964 = true; set(self, NM(2235), Value(t251964), SITE(161262)); t251964; });
}
if (truthy(({ const Value t251970 = ({ const Value t251968 = ({ const Value t251967 = ({ const Value t251966 = ({ const bool t251965 = less(e_106577, Value(100.0), 1); !t251965 ? Value(t251965) : get(self, NM(2251), SITE(161263)); }); !truthy(t251966) ? t251966 : Value(!truthy(lengthOf(get(self, NM(200), SITE(161264)), SITE(161265)))); }); !truthy(t251967) ? t251967 : Value(!truthy(get(self, NM(2210), SITE(161266)))); }); !truthy(t251968) ? t251968 : get(get(self, NM(2040), SITE(161267)), NM(362), SITE(161268)); }); !truthy(t251970) ? t251970 : Value(!truthy(({ const Value t251969 = get(self, NM(404), SITE(161269)); !truthy(t251969) ? t251969 : Value(equal(get(get(self, NM(404), SITE(161270)), NM(83), SITE(161271)), TX(14036))); }))); }))) {
(void)({ const Value t251971 = made(SHAPE(2463), {Value(0.0), (equal(e_106577, Value(101.0)) ? TX(14036) : TX(1417))}); set(self, NM(404), t251971, SITE(161272)); t251971; });
}
if (equal(e_106577, Value(13.0))) {
(void)({ const Value t251972 = made(SHAPE(2464), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_106580, NM(1930), SITE(161273)), NM(8), SITE(161274)), Value(0.5), Value(1.0)}); set(self, NM(1930), t251972, SITE(161275)); t251972; });
}
if (equal(e_106577, Value(14.0))) {
(void)({ const Value t251973 = made(SHAPE(2465), {Value(0.0), Value(true), Value((num(add(x_106581, get(get(g_106580, NM(1930), SITE(161276)), NM(7), SITE(161277)))) - 3.0)), Value(1.4), Value((num(v_106582) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1930), t251973, SITE(161278)); t251973; });
}
if (equal(e_106577, Value(19.0))) {
(void)({ const double t251974 = 1.0; set(self, NM(79), Value(t251974), SITE(161279)); t251974; });
}
if (truthy(({ const Value t251976 = ({ const bool t251975 = equal(e_106577, Value(7.0)); !t251975 ? Value(t251975) : get(get(self, NM(3763), SITE(161280)), NM(2359), SITE(161281)); }); !truthy(t251976) ? t251976 : Value(less(get(get(get(self, NM(3763), SITE(161282)), NM(2359), SITE(161283)), NM(2304), SITE(161284)), Value(0.0), 1)); }))) {
(void)({ const double t251977 = 1.0; set(self, NM(3773), Value(t251977), SITE(161285)); t251977; });
}
if (equal(e_106577, Value(20.0))) {
{
(void)({ const double t251978 = 1.6; set(self, NM(79), Value(t251978), SITE(161286)); t251978; });
{ double n3_106585 = 0.0;
for (; (n3_106585 < 9.0); (n3_106585 = (n3_106585 + 1.0))) {
(void)({ const Value t251980 = self; ({ const Value t251981[] = {Value(2.0), add(x_106581, e0_106584), Value((num(get(g_106580, NM(227), SITE(161287))) * 0.6)), add(v_106582, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t251980, NM(1033), SITE(161288), t251981, uint32_t(7)); }); });
} }
(void)({ const Value t251982 = get(self, NM(2040), SITE(161289)); const Value t251984 = get(t251982, NM(3785), SITE(161290)); const double t251985 = (num(t251984) - 0.5); set(t251982, NM(3785), Value(t251985), SITE(161291)); t251985; });
}
}
if ((equal(e_106577, Value(21.0)) && less(({ const Value t251986 = get(t_106583, NM(2710), SITE(161292)); !t251986.none() ? t251986 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_106586 = 0.0;
for (; (n3_106586 < 5.0); (n3_106586 = (n3_106586 + 1.0))) {
(void)({ const Value t251988 = self; ({ const Value t251989[] = {Value((truthy(get(get(self, NM(3763), SITE(161293)), NM(2281), SITE(161294))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t251988, NM(3789), SITE(161295), t251989, uint32_t(3)); }); });
} }
}
if (equal(e_106577, Value(22.0))) {
(void)({ const Value t251990 = get(self, NM(2040), SITE(161296)); const Value t251992 = get(t251990, NM(3785), SITE(161297)); const Value t251993 = add(t251992, Value(((equal(get(self, NM(2009), SITE(161298)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t251990, NM(3785), t251993, SITE(161299)); t251993; });
}
if ((equal(e_106577, Value(2.0)) || equal(e_106577, Value(3.0)))) {
(void)({ const Value t251994 = get(self, NM(2040), SITE(161300)); const Value t251996 = get(t251994, NM(3785), SITE(161301)); const Value t251997 = add(t251996, Value((0.25 * num(call(G.bi_4577, undefined, nullptr, uint32_t(0)))))); set(t251994, NM(3785), t251997, SITE(161302)); t251997; });
}
if (truthy(({ const bool t251998 = equal(e_106577, Value(24.0)); !t251998 ? Value(t251998) : get(self, NM(1092), SITE(161303)); }))) {
{
(void)({ const Value t251999 = made(SHAPE(2466), {Value(0.0), Value((equal(get(self, NM(2009), SITE(161304)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2260), t251999, SITE(161305)); t251999; });
Value wx_106587 = add(x_106581, (truthy(get(get(self, NM(2260), SITE(161308)), NM(81), SITE(161309))) ? get(g_106580, NM(149), SITE(161306)) : get(g_106580, NM(148), SITE(161307)))); double s2_106588 = Jmax(4.0, std::fabs(num(({ const Value t252000 = get(self, NM(3790), SITE(161310)); truthy(t252000) ? t252000 : Value(0.0); }))));
{ double n3_106589 = 0.0;
for (; (n3_106589 < 12.0); (n3_106589 = (n3_106589 + 1.0))) {
(void)({ const Value t252002 = self; ({ const Value t252003[] = {get(G.BIT_4584, NM(1274), SITE(161311)), Value(({ double t252004 = (num(wx_106587) - 0.1); (t252004 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t252006 = ((-s2_106588) * num(({ const Value t252005[] = {Value(0.03), Value(0.24)}; call(G.between4_4578, undefined, t252005, uint32_t(2)); }))); (t252006 + ((n3_106589 > 8.0) ? (s2_106588 * 0.25) : 0.0)); })), ({ const Value t252007[] = {Value(1.0), Value(5.5)}; call(G.between4_4578, undefined, t252007, uint32_t(2)); }), ((n3_106589 < 2.0) ? ({ const Value t252008[] = {Value(0.48), Value(0.66)}; call(G.between4_4578, undefined, t252008, uint32_t(2)); }) : ((n3_106589 < 5.0) ? ({ const Value t252009[] = {Value(0.2), Value(0.32)}; call(G.between4_4578, undefined, t252009, uint32_t(2)); }) : ({ const Value t252010[] = {Value(0.06), Value(0.13)}; call(G.between4_4578, undefined, t252010, uint32_t(2)); }))), Value(((n3_106589 < 5.0) ? 0.05 : 0.04))}; invoke(t252002, NM(3465), SITE(161312), t252003, uint32_t(7)); }); });
} }
{ double n3_106590 = 0.0;
for (; (n3_106590 < 12.0); (n3_106590 = (n3_106590 + 1.0))) {
(void)({ const Value t252012 = self; ({ const Value t252013[] = {Value(0.0), wx_106587, Value(0.2), Value((-num(({ const Value t252014[] = {Value(0.0), Value(3.0)}; call(G.between4_4578, undefined, t252014, uint32_t(2)); })))), Value((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t252012, NM(1033), SITE(161313), t252013, uint32_t(6)); }); });
} }
(void)({ const Value t252015 = get(self, NM(2040), SITE(161314)); const Value t252017 = get(t252015, NM(3785), SITE(161315)); const Value t252018 = add(t252017, Value(0.5)); set(t252015, NM(3785), t252018, SITE(161316)); t252018; });
(void)({ const Value t252019 = get(self, NM(2040), SITE(161317)); const Value t252021 = get(t252019, NM(3784), SITE(161318)); const double t252022 = (num(t252021) - 0.4); set(t252019, NM(3784), Value(t252022), SITE(161319)); t252022; });
}
} else {
if (equal(e_106577, Value(24.0))) {
{
(void)({ const Value t252023 = made(SHAPE(2466), {Value(0.0), Value((equal(get(self, NM(2009), SITE(161320)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2260), t252023, SITE(161321)); t252023; });
Value wx_106591 = add(x_106581, (truthy(get(get(self, NM(2260), SITE(161324)), NM(81), SITE(161325))) ? get(g_106580, NM(149), SITE(161322)) : get(g_106580, NM(148), SITE(161323))));
{ double n3_106592 = 0.0;
for (; (n3_106592 < 10.0); (n3_106592 = (n3_106592 + 1.0))) {
(void)({ const Value t252025 = self; ({ const Value t252026[] = {get(G.BIT_4584, NM(1274), SITE(161326)), add(wx_106591, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_106582) * num(({ const Value t252027[] = {Value(0.4), Value(0.95)}; call(G.between4_4578, undefined, t252027, uint32_t(2)); })))), ({ const Value t252028[] = {Value(1.0), Value(5.0)}; call(G.between4_4578, undefined, t252028, uint32_t(2)); }), ((n3_106592 < 2.0) ? ({ const Value t252029[] = {Value(0.45), Value(0.7)}; call(G.between4_4578, undefined, t252029, uint32_t(2)); }) : ((n3_106592 < 5.0) ? ({ const Value t252030[] = {Value(0.18), Value(0.32)}; call(G.between4_4578, undefined, t252030, uint32_t(2)); }) : ({ const Value t252031[] = {Value(0.06), Value(0.13)}; call(G.between4_4578, undefined, t252031, uint32_t(2)); }))), Value(((n3_106592 < 5.0) ? 0.05 : 0.04))}; invoke(t252025, NM(3465), SITE(161327), t252026, uint32_t(7)); }); });
} }
{ double n3_106593 = 0.0;
for (; (n3_106593 < 12.0); (n3_106593 = (n3_106593 + 1.0))) {
(void)({ const Value t252033 = self; ({ const Value t252034[] = {Value(0.0), wx_106591, Value(0.2), Value(({ double t252035 = (num(v_106582) * 0.6); (t252035 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t252033, NM(1033), SITE(161328), t252034, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// behind 153314
Value w18069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106957 = c[0]; Value v_106958 = c[1]; 
if ((!truthy(get(self, NM(677), SITE(162434))) || !truthy(get(self, NM(3464), SITE(162435))))) {
return undefined;
}
Value y_106959 = get(v_106958, NM(8), SITE(162436)); Value X_106960 = get(v_106958, NM(481), SITE(162437)); Value M7_106961 = get(self, NM(1424), SITE(162438));
(void)({ const Value t253453 = x_106957; invoke(t253453, NM(35), SITE(162439), nullptr, uint32_t(0)); });
(void)({ const Value t253454 = TX(241); set(x_106957, NM(325), t253454, SITE(162440)); t253454; });
(void)({ const Value t253455 = TX(225); set(x_106957, NM(303), t253455, SITE(162441)); t253455; });
if (!truthy(get(self, NM(3822), SITE(162442)))) {
{
{ double i_106962 = 0.0;
for (; ({ double t253457 = i_106962; (t253457 < (G.NM3_4583 * 4.0)); }); (void)(i_106962 = (i_106962 + 4.0))) {
if (truthy(element(M7_106961, (i_106962 + 3.0)))) {
{
Value a2_106963 = ({ const Value t253458[] = {element(M7_106961, i_106962)}; call(X_106960, undefined, t253458, uint32_t(1)); }); Value b_106964 = ({ const Value t253459[] = {element(M7_106961, (i_106962 + 1.0))}; call(X_106960, undefined, t253459, uint32_t(1)); });
if ((less(b_106964, Value(0.0), 0) || less(a2_106963, get(v_106958, NM(4), SITE(162443)), 1))) {
continue;
}
bool oil3_106965 = equal(element(M7_106961, (i_106962 + 3.0)), Value(2.0));
(void)({ const Value t253460 = element(M7_106961, (i_106962 + 2.0)); set(x_106957, NM(30), t253460, SITE(162444)); t253460; });
(void)({ const Value t253465 = (truthy(get(self, NM(372), SITE(162446))) ? ({ const Value t253461 = self; ({ const Value t253462[] = {({ Value t253463 = G.MARKR_5108; element(t253463, (num(element(M7_106961, (i_106962 + 3.0))) - 1.0)); })}; invoke(t253461, NM(372), SITE(162445), t253462, uint32_t(1)); }); }) : ({ Value t253464 = G.MARK_5107; element(t253464, (num(element(M7_106961, (i_106962 + 3.0))) - 1.0)); })); set(x_106957, NM(27), t253465, SITE(162447)); t253465; });
(void)({ const Value t253466 = x_106957; ({ const Value t253467[] = {a2_106963, add(y_106959, Value((oil3_106965 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_106964) - num(a2_106963)))), Value((oil3_106965 ? 1.5 : 2.0))}; invoke(t253466, NM(46), SITE(162448), t253467, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t253468 = 1.0; set(x_106957, NM(30), Value(t253468), SITE(162449)); t253468; });
if (truthy(get(self, NM(101), SITE(162450)))) {
{
Value p_106966 = ({ const Value t253469[] = {get(self, NM(101), SITE(162451))}; call(X_106960, undefined, t253469, uint32_t(1)); });
if ((less(p_106966, add(get(v_106958, NM(4), SITE(162452)), Value(20.0)), 0) && less(p_106966, Value((-400.0)), 1))) {
(void)({ const Value t253470 = self; ({ const Value t253471[] = {x_106957, v_106958, p_106966}; invoke(t253470, NM(568), SITE(162453), t253471, uint32_t(3)); }); });
}
if ((less(get(self, NM(166), SITE(162454)), Value(25.0), 0) && less(get(get(self, NM(219), SITE(162455)), NM(1913), SITE(162456)), Value(3.0), 0))) {
(void)({ const Value t253472 = self; ({ const Value t253473[] = {x_106957, v_106958}; invoke(t253472, NM(489), SITE(162457), t253473, uint32_t(2)); }); });
}
}
}
(void)({ const Value t253474 = self; ({ const Value t253475[] = {x_106957, v_106958}; invoke(t253474, NM(2905), SITE(162458), t253475, uint32_t(2)); }); });
(void)({ const Value t253476 = self; ({ const Value t253477[] = {x_106957, v_106958}; invoke(t253476, NM(1839), SITE(162459), t253477, uint32_t(2)); }); });
(void)({ const Value t253478 = self; ({ const Value t253479[] = {x_106957, v_106958, Value(0.0)}; invoke(t253478, NM(3259), SITE(162460), t253479, uint32_t(3)); }); });
{ double i_106967 = 0.0;
for (; ({ double t253481 = i_106967; less(Value(t253481), lengthOf(get(self, NM(200), SITE(162461)), SITE(162462)), 0); }); (i_106967 = (i_106967 + 1.0))) {
if (!truthy(get(({ Value t253482 = get(self, NM(200), SITE(162463)); element(t253482, i_106967); }), NM(1964), SITE(162464)))) {
(void)({ const Value t253483 = self; ({ const Value t253484[] = {x_106957, v_106958, ({ Value t253485 = get(self, NM(200), SITE(162465)); element(t253485, i_106967); })}; invoke(t253483, NM(764), SITE(162466), t253484, uint32_t(3)); }); });
}
} }
(void)({ const Value t253486 = x_106957; invoke(t253486, NM(40), SITE(162467), nullptr, uint32_t(0)); });
return undefined;
}
// fold 153638
Value w18081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107109 = c[0]; Value ox_107110 = c[1]; Value y_107111 = c[2]; Value k_107112 = c[3]; Value c2_107113 = c[4]; Value o_107114 = c[5]; 
Value g_107115 = get(self, NM(3464), SITE(162860)); Value f3_107116 = get(c2_107113, NM(116), SITE(162861)); Value s2_107117 = get(c2_107113, NM(516), SITE(162862)); bool bus_107118 = equal(get(self, NM(83), SITE(162863)), TX(773)); double split4_107119 = (bus_107118 ? 0.01 : ((num(get(g_107115, NM(3468), SITE(162864))) * 2.0) + 0.03)); Value H7_107120 = add(get(g_107115, NM(227), SITE(162865)), Value(1.2)); double wA_107121 = (({ Value t253872 = get(g_107115, NM(149), SITE(162866)); (num(t253872) - num(get(g_107115, NM(3468), SITE(162867)))); }) - 0.05); double wB_107122 = ({ Value t253874 = get(g_107115, NM(166), SITE(162868)); Jmin(num(t253874), num(add(({ Value t253873 = get(g_107115, NM(149), SITE(162869)); add(t253873, get(g_107115, NM(3468), SITE(162870))); }), Value(0.05)))); }); double cowl_107123 = (bus_107118 ? (num(get(g_107115, NM(166), SITE(162871))) - 0.75) : Jmax((wA_107121 - 0.4), ({ double t253875 = (num(get(g_107115, NM(166), SITE(162872))) - 1.9); (t253875 - (num(f3_107116) * 0.3)); }))); Value sev_107124 = ({ const Value t253876[] = {Value((num(f3_107116) / 0.8))}; call(G.clamp21_5037, undefined, t253876, uint32_t(1)); }); double room9_107125 = (num(get(g_107115, NM(166), SITE(162873))) - cowl_107123);
(void)({ const Value t253877 = x_107109; invoke(t253877, NM(35), SITE(162874), nullptr, uint32_t(0)); });
(void)({ const Value t253878 = x_107109; invoke(t253878, NM(119), SITE(162875), nullptr, uint32_t(0)); });
(void)({ const Value t253879 = x_107109; ({ const Value t253880[] = {add(ox_107110, Value(((num(get(g_107115, NM(394), SITE(162876))) - 1.0) * num(k_107112)))), Value((num(y_107111) - (num(H7_107120) * num(k_107112)))), Value(((((cowl_107123 - num(get(g_107115, NM(394), SITE(162877)))) + 1.0) * num(k_107112)) + 0.6)), Value(((num(H7_107120) * num(k_107112)) + 6.0))}; invoke(t253879, NM(120), SITE(162878), t253880, uint32_t(4)); }); });
(void)({ const Value t253881 = x_107109; invoke(t253881, NM(121), SITE(162879), nullptr, uint32_t(0)); });
(void)f301(x_107109, get(self, NM(532), SITE(162880)), ox_107110, y_107111, k_107112, o_107114);
(void)({ const Value t253882 = x_107109; invoke(t253882, NM(40), SITE(162881), nullptr, uint32_t(0)); });
double W9_107126 = (room9_107125 / 4.0); double sum5_107127 = (4.0 + (0.35 * num(({ Value t253885 = ({ Value t253884 = ({ Value t253883 = element(s2_107117, 0.0); add(t253883, element(s2_107117, 1.0)); }); add(t253884, element(s2_107117, 2.0)); }); add(t253885, element(s2_107117, 3.0)); })))); double rise_107128 = (bus_107118 ? 0.3 : 1.0);
double a2_107129 = cowl_107123; double h0_107130 = 0.0;
{ double i_107136 = 0.0;
for (; (i_107136 < 4.0); (i_107136 = (i_107136 + 1.0))) {
{
double h1_107137 = ((((i_107136 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_107117, 4.0))))) : ((i_107136 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_107117, 5.0))))) : ((i_107136 == 2.0) ? 0.1 : (-0.12)))) * num(sev_107124)) * rise_107128); double b2_107138 = ((i_107136 == 3.0) ? (num(get(g_107115, NM(166), SITE(162882))) - num(f3_107116)) : ({ double t253887 = a2_107129; (t253887 + Jmax((0.08 * W9_107126), (W9_107126 - ((num(f3_107116) * (1.0 + (0.35 * num(element(s2_107117, i_107136))))) / sum5_107127)))); }));
(void)({ const Value t253888 = self; ({ const Value t253889[] = {x_107109, ox_107110, y_107111, k_107112, o_107114, Value((cowl_107123 + (i_107136 * W9_107126))), Value((cowl_107123 + ((i_107136 + 1.0) * W9_107126))), Value(a2_107129), Value(Jmax((a2_107129 + 0.02), b2_107138)), Value(split4_107119), H7_107120, Value(h0_107130), Value(h1_107137)}; invoke(t253888, NM(3530), SITE(162883), t253889, uint32_t(13)); }); });
(void)(a2_107129 = Jmax((a2_107129 + 0.02), b2_107138));
(void)(h0_107130 = h1_107137);
}
} }
if (bus_107118) {
return undefined;
}
double over25_107131 = Jmax(0.0, (num(get(g_107115, NM(166), SITE(162884))) - wB_107122)); double t1_107132 = Jmin(num(f3_107116), (over25_107131 * 0.72)); double t2_107133 = (num(f3_107116) - t1_107132); double A3_107134 = Jmax((cowl_107123 + 0.02), (wA_107121 - t2_107133)); double B14_107135 = (A3_107134 + ((wB_107122 - wA_107121) * 0.97));
(void)({ const Value t253890 = self; ({ const Value t253891[] = {x_107109, ox_107110, y_107111, k_107112, o_107114, Value(cowl_107123), Value(wA_107121), Value(cowl_107123), Value(A3_107134), Value(0.0), Value(split4_107119), Value(0.0), Value((0.02 * num(sev_107124)))}; invoke(t253890, NM(3530), SITE(162885), t253891, uint32_t(13)); }); });
(void)({ const Value t253892 = self; ({ const Value t253893[] = {x_107109, ox_107110, y_107111, k_107112, o_107114, Value(wB_107122), get(g_107115, NM(166), SITE(162886)), Value(B14_107135), Value(Jmax((B14_107135 + 0.03), (num(get(g_107115, NM(166), SITE(162887))) - num(f3_107116)))), Value(0.0), Value(split4_107119), Value(0.0), Value(((-0.05) * num(sev_107124)))}; invoke(t253892, NM(3530), SITE(162888), t253893, uint32_t(13)); }); });
(void)({ const Value t253894 = self; ({ const Value t253895[] = {x_107109, ox_107110, y_107111, k_107112, o_107114, Value(wA_107121), Value(wB_107122), Value(A3_107134), Value(B14_107135), Value(0.0), Value(split4_107119), Value(0.0), Value(0.0)}; invoke(t253894, NM(3530), SITE(162889), t253895, uint32_t(13)); }); });
return undefined;
}
// Y 153748
double f18086(Value m3_107199, Value y_107191, Value k_107192) { 
return (num(y_107191) - (num(m3_107199) * num(k_107192)));
}
// function 154627
Value w18146(const Call& c) { (void)c;     Value v_107646 = c[0]; 
return Value((num(v_107646) / 255.0));
}
// function 155034
Value w18177(const Call& c) { (void)c;   const Value now5_107882 = c.fn->held_()[0];  Value t_107883 = c[0]; 
return Value(((num(now5_107882) - num(t_107883)) < 60000.0));
}
// function 155359
Value w18222(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t256388 = listOf(c[0]); Value r4_108059 = element(t256388, 0.0); Value m3_108060 = element(t256388, 1.0); Value c2_108061 = element(t256388, 2.0); 
(void)({ const Value t256389 = null; set(self, NM(2977), t256389, SITE(165200)); t256389; });
if (!truthy(({ const Value t256390 = r4_108059; invoke(t256390, NM(3871), SITE(165201), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t256392 = get(self, NM(3870), SITE(165202)); ({ const Value t256391 = G.CANNOT_255; set(t256392, NM(2604), t256391, SITE(165203)); t256391; }); });
return undefined;
}
}
(void)({ const Value t256393 = get(m3_108060, NM(457), SITE(165204)); set(self, NM(457), t256393, SITE(165205)); t256393; });
(void)({ const Value t256394 = get(c2_108061, NM(3872), SITE(165206)); set(self, NM(3872), t256394, SITE(165207)); t256394; });
(void)({ const Value t256395 = made(SHAPE(2503), {null, null, Value(false), Value(0.0)}); set(self, NM(329), t256395, SITE(165208)); t256395; });
(void)({ const Value t256397 = ({ const Value t256396[] = {get(self, NM(329), SITE(165209))}; construct(get(r4_108059, NM(3873), SITE(165210)), t256396, uint32_t(1)); }); set(self, NM(1603), t256397, SITE(165211)); t256397; });
return undefined;
}
// overlook 155429
Value w18229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_108097 = c[0]; Value t_108098 = c[1]; Value dt_108099 = c[2]; Value w_108100 = c[3]; Value k0_108101 = c[4]; 
Value c2_108102 = (truthy(({ Value t256484; t256484 = ({ const Value t256485 = get(self, NM(3869), SITE(165303)); if (t256485.none()) goto L256483; get(t256485, NM(504), SITE(165304)); }); L256483: t256484; })) ? get(get(self, NM(3869), SITE(165301)), NM(234), SITE(165302)) : null); double to2_108103 = (truthy(({ const Value t256491 = ({ const Value t256489 = ({ Value t256487; t256487 = ({ const Value t256488 = c2_108102; if (t256488.none()) goto L256486; get(t256488, NM(2205), SITE(165305)); }); L256486: t256487; }); !truthy(t256489) ? t256489 : Value(!less(get(t_108098, NM(1913), SITE(165306)), Value(0.0), 1)); }); !truthy(t256491) ? t256491 : Value(less(({ const Value t256490 = get(t_108098, NM(1912), SITE(165307)); truthy(t256490) ? t256490 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_108104 = ({ const Value t256492 = get(self, NM(3840), SITE(165308)); truthy(t256492) ? t256492 : Value(0.0); }); double u_108105 = ({ const double t256493 = (less(Value(to2_108103), o_108104, 1) ? Jmin(1.0, num(add(o_108104, Value((num(dt_108099) * 0.9))))) : Jmax(0.0, (num(o_108104) - (num(dt_108099) * 0.9)))); set(self, NM(3840), Value(t256493), SITE(165309)); t256493; });
if (((u_108105 <= 0.0) || !truthy(({ Value t256495; t256495 = ({ const Value t256496 = c2_108102; if (t256496.none()) goto L256494; get(t256496, NM(81), SITE(165310)); }); L256494: t256495; })))) {
return cam_108097;
}
double e_108106 = ((u_108105 * u_108105) * (3.0 - (2.0 * u_108105)));
return ({ Obj* t256497 = object(4); copyInto(t256497, cam_108097); t256497->put(NM(81), f18230(get(cam_108097, NM(81), SITE(165311)), Value(0.28), e_108106)); t256497->put(NM(3758), ({ Value t256499 = get(cam_108097, NM(3758), SITE(165312)); f18230(t256499, ({ const Value t256498 = get(t_108098, NM(1912), SITE(165313)); truthy(t256498) ? t256498 : Value(0.0); }), e_108106); })); t256497->put(NM(1461), ({ Value t256501 = get(cam_108097, NM(1461), SITE(165314)); f18230(t256501, Value(Jmax(0.6, Jmin(1.1, (({ double t256500 = (0.4 * num(w_108100)); (t256500 / num(get(c2_108102, NM(81), SITE(165315)))); }) / num(k0_108101))))), e_108106); })); Value{t256497}; });
}
// function 155495
Value w18235(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_108116 = c.fn->held_()[0]; const double e_108188 = num(c.fn->held_()[1]); const Value M7_108185 = c.fn->held_()[2]; const double cw_108187 = num(c.fn->held_()[3]); const Value side8_108132 = c.fn->held_()[4]; const Value h4_108118 = c.fn->held_()[5]; const Value f3_108123 = c.fn->held_()[6]; const double y_108184 = num(c.fn->held_()[7]); const Value own9_108182 = c.fn->held_()[8];  Value q2_108193 = c[0]; Value i_108194 = c[1]; 
return ({ const Value t257035[] = {x_108116, q2_108193, Value(((e_108188 + 10.0) - ((num(lengthOf(M7_108185, SITE(165885))) - num(i_108194)) * cw_108187))), Value((truthy(side8_108132) ? ((num(h4_108118) - num(get(f3_108123, NM(3880), SITE(165886)))) + 30.0) : (y_108184 + (truthy(({ const Value t257036 = own9_108182; !truthy(t257036) ? t257036 : Value(equal(get(self, NM(83), SITE(165887)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(211), SITE(165888))}; call(G.figure_105, undefined, t257035, uint32_t(6)); });
}
// function 155798
Value w18242(const Call& c) { (void)c;   const Value cab3_108263 = c.fn->held_()[0];  Value q3_108278 = c[0]; 
return ({ const Value t257325 = cab3_108263; truthy(t257325) ? t257325 : Value(equal(element(q3_108278, 0.0), TX(5198))); });
}
// step 157540
Value w18424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_108804 = c[0]; Value dt_108805 = c[1]; Value v_108806 = c[2]; 
double a2_108807 = std::fabs(num(v_108806)); double to2_108808 = (num(want_108804) * (1.0 - (0.26 * num(({ const Value t258933[] = {Value(a2_108807), Value(8.0), Value(26.0)}; call(G.ease13_5252, undefined, t258933, uint32_t(3)); }))))); bool back6_108809 = (((num(get(self, NM(7), SITE(167749))) * to2_108808) <= 0.0) && !equal(get(self, NM(7), SITE(167750)), Value(0.0))); double rate_108810 = ((back6_108809 ? 9.0 : 4.2) * num(dt_108805));
(void)({ const Value t258934 = self; const Value t258936 = get(t258934, NM(7), SITE(167751)); const Value t258937 = add(t258936, ({ const Value t258938[] = {Value((to2_108808 - num(get(self, NM(7), SITE(167752))))), Value((-rate_108810)), Value(rate_108810)}; call(G.clamp26_5251, undefined, t258938, uint32_t(3)); })); set(t258934, NM(7), t258937, SITE(167753)); t258937; });
return get(self, NM(7), SITE(167754));
}
// soft01 158119
Value w18466(const Call& c) { Globals& G = *now_; (void)c;     Value x_108995 = c[0]; 
(void)(x_108995 = ({ const Value t259462[] = {x_108995}; call(G.clamp4_264, undefined, t259462, uint32_t(1)); }));
return Value(({ double t259464 = ({ Value t259463 = x_108995; (num(t259463) * num(x_108995)); }); (t259464 * (3.0 - (2.0 * num(x_108995)))); }));
}
// slotted 158161
Value w18473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((num(({ const Value t259533 = get(self, NM(1755), SITE(168225)); truthy(t259533) ? t259533 : Value(0.0); })) * 2.1));
}
// hear 158693
Value w18515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109313 = get(get(self, NM(472), SITE(168915)), NM(1400), SITE(168916));
if (!truthy(n3_109313)) {
return undefined;
}
{ Value a2_109314 = ({ const Value t260232 = n3_109313; invoke(t260232, NM(2198), SITE(168918), nullptr, uint32_t(0)); }); double k_109315 = 0.0;
for (; truthy(({ const Value t260233 = a2_109314; !truthy(t260233) ? t260233 : Value((k_109315 < 300.0)); })); (void)(a2_109314 = (((k_109315 = (k_109315 + 1.0)) < 300.0) ? ({ const Value t260230 = n3_109313; invoke(t260230, NM(2198), SITE(168917), nullptr, uint32_t(0)); }) : null))) {
{
Value slot_109316 = element(a2_109314, 0.0); Value l_109317 = ({ const Value t260234 = a2_109314; ({ const Value t260235[] = {Value(1.0)}; invoke(t260234, NM(74), SITE(168919), t260235, uint32_t(1)); }); });
if ((less(slot_109316, Value(0.0), 3) || ({ Value t260236 = element(l_109317, 0.0); less(t260236, get(G.SAY4_5229, NM(3964), SITE(168920)), 1); }))) {
{
(void)({ Value t260238; t260238 = ({ const Value t260239 = get(self, NM(2609), SITE(168921)); if (t260239.none()) goto L260237; ({ const Value t260240[] = {slot_109316, l_109317}; invoke(t260239, NM(2198), SITE(168922), t260240, uint32_t(2)); }); }); L260237: t260238; });
continue;
}
}
if (({ Value t260241 = element(l_109317, 0.0); equal(t260241, get(G.SAY4_5229, NM(3960), SITE(168923))); })) {
{
(void)({ const bool t260242 = equal(element(l_109317, 2.0), Value(1.0)); set(self, NM(1893), Value(t260242), SITE(168924)); t260242; });
(void)({ const Value t260243 = get(self, NM(60), SITE(168925)); invoke(t260243, NM(3961), SITE(168926), nullptr, uint32_t(0)); });
(void)({ const Value t260244 = self; invoke(t260244, NM(778), SITE(168927), nullptr, uint32_t(0)); });
Value H7_109318 = ({ const Value t260245 = get(self, NM(60), SITE(168928)); invoke(t260245, NM(2540), SITE(168929), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260250 = ({ const Value t260248 = ({ const Value t260246 = get(self, NM(1893), SITE(168930)); !truthy(t260246) ? t260246 : Value(!truthy(get(self, NM(1892), SITE(168931)))); }); !truthy(t260248) ? t260248 : Value(!equal(({ const Value t260247 = get(self, NM(60), SITE(168932)); invoke(t260247, NM(775), SITE(168933), nullptr, uint32_t(0)); }), TX(3027))); }); !truthy(t260250) ? t260250 : ({ const bool t260249 = !truthy(H7_109318); t260249 ? Value(t260249) : get(H7_109318, NM(555), SITE(168934)); }); }))) {
(void)({ const Value t260251 = get(self, NM(60), SITE(168935)); ({ const Value t260252[] = {(truthy(H7_109318) ? glue({get(get(self, NM(472), SITE(168936)), NM(424), SITE(168937)), TX(14298)}) : glue({get(get(self, NM(472), SITE(168938)), NM(424), SITE(168939)), TX(14299)})), TX(2), Value(4000.0)}; invoke(t260251, NM(1182), SITE(168940), t260252, uint32_t(3)); }); });
}
if (truthy(get(n3_109313, NM(3958), SITE(168941)))) {
(void)({ const Value t260253 = self; ({ const Value t260254[] = {n3_109313}; invoke(t260253, NM(99), SITE(168942), t260254, uint32_t(1)); }); });
}
}
} else {
if ((!truthy(get(n3_109313, NM(3958), SITE(168943))) && (({ Value t260255 = element(l_109317, 0.0); equal(t260255, get(G.SAY4_5229, NM(3963), SITE(168944))); }) || ({ Value t260256 = element(l_109317, 0.0); equal(t260256, get(G.SAY4_5229, NM(3964), SITE(168945))); })))) {
(void)({ const Value t260257 = self; ({ const Value t260258[] = {n3_109313, l_109317}; invoke(t260257, NM(304), SITE(168946), t260258, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// alarmed 159543
Value w18590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t261180 = get(self, NM(219), SITE(170013)); ({ const Value t261179 = ({ Value t261178 = add(get(self, NM(174), SITE(170011)), Value(4.0)); add(t261178, Value((3.0 * num(({ const Value t261177 = self; invoke(t261177, NM(1391), SITE(170012), nullptr, uint32_t(0)); }))))); }); set(t261180, NM(4035), t261179, SITE(170014)); t261179; }); });
(void)({ const double t261181 = 0.0; set(get(self, NM(219), SITE(170015)), NM(4036), Value(t261181), SITE(170016)); t261181; });
return undefined;
}
// pulledUp 159630
Value w18601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_109554 = c[0]; 
Value n3_109555 = get(self, NM(219), SITE(170153));
if (truthy(get(n3_109555, NM(860), SITE(170154)))) {
return undefined;
}
if ((less(left_109554, Value(8.0), 0) && !truthy(get(n3_109555, NM(4038), SITE(170155))))) {
{
(void)({ const bool t261314 = true; set(n3_109555, NM(4038), Value(t261314), SITE(170156)); t261314; });
if (less(left_109554, Value(3.0), 0)) {
(void)({ const Value t261315 = self; ({ const Value t261316[] = {Value(2.0), TX(14432), made(SHAPE(2566), {Value(0.7)})}; invoke(t261315, NM(3055), SITE(170157), t261316, uint32_t(3)); }); });
} else {
(void)({ const Value t261317 = self; ({ const Value t261318[] = {Value(0.8), Value(2.0), listed({TX(14432), TX(1183), TX(14420)}), made(SHAPE(2566), {Value(0.5)})}; invoke(t261317, NM(4020), SITE(170158), t261318, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t261320 = ({ const Value t261319 = get(n3_109555, NM(1169), SITE(170159)); truthy(t261319) ? t261319 : get(n3_109555, NM(2162), SITE(170160)); }); !truthy(t261320) ? t261320 : Value(!truthy(get(n3_109555, NM(1326), SITE(170161)))); }))) {
return ({ const Value t261321 = self; invoke(t261321, NM(4030), SITE(170162), nullptr, uint32_t(0)); });
}
(void)({ const Value t261322 = self; ({ const Value t261323[] = {Value(0.25), Value(1.0), listed({TX(1432), TX(1676)}), made(SHAPE(2571), {Value(0.15), Value(0.6)})}; invoke(t261322, NM(4020), SITE(170163), t261323, uint32_t(4)); }); });
return undefined;
}
// function 159841
Value w18625(const Call& c) { (void)c;     Value a2_109652 = c[0]; Value b_109653 = c[1]; 
return add(a2_109652, b_109653);
}
// fade 160087
Value w18663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_109765 = c[0]; Value to2_109766 = c[1]; Value s2_109767 = c[2]; Value end2_109768 = c[3]; 
if (!truthy(({ Value t262122; t262122 = ({ const Value t262123 = b_109765; if (t262123.none()) goto L262121; get(t262123, NM(886), SITE(170943)); }); L262121: t262122; }))) {
{
if (truthy(b_109765)) {
(void)({ const bool t262124 = true; set(b_109765, NM(2373), Value(t262124), SITE(170944)); t262124; });
}
return undefined;
}
}
Value a2_109769 = get(get(self, NM(2220), SITE(170945)), NM(4048), SITE(170946));
(void)({ const Value t262125 = get(get(b_109765, NM(886), SITE(170947)), NM(886), SITE(170948)); ({ const Value t262126[] = {to2_109766, a2_109769, Value(Jmax(0.02, (num(s2_109767) / 3.0)))}; invoke(t262125, NM(4050), SITE(170949), t262126, uint32_t(3)); }); });
if (truthy(end2_109768)) {
{ try {
(void)({ const Value t262128 = get(b_109765, NM(1076), SITE(170950)); ({ const Value t262129[] = {add(a2_109769, Value((num(s2_109767) * 1.6)))}; invoke(t262128, NM(1159), SITE(170951), t262129, uint32_t(1)); }); });
}
 catch (Thrown& t262127) { (void)t262127; 
} }
}
return undefined;
}
// work 160212
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value e_109816 = c[0]; 
return Value(({ double t262309 = (equal(get(e_109816, NM(2136), SITE(171123)), Value(6.0)) ? (0.35 * num(({ const Value t262302[] = {e_109816, Value(8.0), Value(13.0)}; call(G.hours_5368, undefined, t262302, uint32_t(3)); }))) : ({ Value t262307 = ({ const Value t262303[] = {e_109816}; call(G.week_5369, undefined, t262303, uint32_t(1)); }); (num(t262307) * num(({ Value t262306 = ({ const Value t262304[] = {e_109816, Value(7.2), Value(11.9)}; call(G.hours_5368, undefined, t262304, uint32_t(3)); }); add(t262306, ({ const Value t262305[] = {e_109816, Value(13.0), Value(16.9)}; call(G.hours_5368, undefined, t262305, uint32_t(3)); })); }))); })); (t262309 * num(({ const Value t262308[] = {get(e_109816, NM(501), SITE(171124)), Value(0.0), Value(4.0)}; call(G.up3_5365, undefined, t262308, uint32_t(3)); }))); }));
}
// function 160251
Value w18712(const Call& c) { Globals& G = *now_; (void)c;     Value e_109853 = c[0]; 
return Value((({ double t262606 = ({ double t262603 = ({ Value t262601 = ({ const Value t262598 = e_109853; ({ const Value t262599[] = {TX(14451), TX(608)}; invoke(t262598, NM(81), SITE(171272), t262599, uint32_t(2)); }); }); (num(t262601) * (truthy(({ const Value t262600[] = {e_109853, TX(14452), TX(14453)}; call(G.at16_5367, undefined, t262600, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t262603 * num(({ Value t262602 = get(e_109853, NM(549), SITE(171273)); add(t262602, Value((0.3 * num(get(e_109853, NM(426), SITE(171274)))))); }))); }); (t262606 * num(add(Value(0.35), ({ const Value t262604 = e_109853; ({ const Value t262605[] = {Value(20.0), Value(160.0)}; invoke(t262604, NM(652), SITE(171275), t262605, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160360
Value w18812(const Call& c) { Globals& G = *now_; (void)c;     Value e_109953 = c[0]; 
return Value((({ double t263295 = ({ Value t263293 = ({ Value t263291 = ({ const Value t263287 = e_109953; ({ const Value t263288[] = {Value(1800.0)}; invoke(t263287, NM(450), SITE(171598), t263288, uint32_t(1)); }); }); add(t263291, Value((0.5 * num(({ const Value t263289 = e_109953; ({ const Value t263290[] = {TX(486)}; invoke(t263289, NM(81), SITE(171599), t263290, uint32_t(1)); }); }))))); }); (num(t263293) * num(({ const Value t263292[] = {e_109953}; call(G.work_5370, undefined, t263292, uint32_t(1)); }))); }); (t263295 * num(({ const Value t263294[] = {get(e_109953, NM(608), SITE(171600)), Value((-4.0)), Value(3.0)}; call(G.up3_5365, undefined, t263294, uint32_t(3)); }))); }) * 0.5));
}
// function 160388
Value w18840(const Call& c) { Globals& G = *now_; (void)c;     Value e_109981 = c[0]; 
return Value((({ Value t263541 = ({ const Value t263540[] = {e_109981, TX(581), TX(14448), TX(11660), TX(14495), TX(1970), TX(2275), TX(14477), TX(14466)}; call(G.at16_5367, undefined, t263540, uint32_t(9)); }); (num(t263541) * (equal(get(e_109981, NM(623), SITE(171698)), TX(14466)) ? 0.4 : 1.0)); }) * 0.25));
}
// dogs 161017
Value w19093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_110369 = c[0]; Value chance_110370 = c[1]; Value t265508 = c[2]; if (t265508.undef()) t265508 = Value(1.0); Value most2_110371 = t265508; 
if (truthy(({ const Value t265510 = get(get(self, NM(472), SITE(173040)), NM(695), SITE(173041)); truthy(t265510) ? t265510 : Value(less(({ const Value t265509 = self; invoke(t265509, NM(1391), SITE(173042), nullptr, uint32_t(0)); }), chance_110370, 1)); }))) {
return undefined;
}
Value v_110372 = ({ const Value t265511 = listed({TX(970), TX(14499), TX(14500), TX(14501)}); ({ const Value t265512[] = {Value(function(w19094, "", 1, {self}, 2))}; invoke(t265511, NM(208), SITE(173043), t265512, uint32_t(1)); }); });
if (((!truthy(v_110372) || !truthy(lengthOf(({ const Value t265513 = self; ({ const Value t265514[] = {v_110372}; invoke(t265513, NM(3126), SITE(173044), t265514, uint32_t(1)); }); }), SITE(173045)))) || !truthy(({ const Value t265519 = ({ const Value t265515 = self; ({ const Value t265516[] = {Value(1500.0)}; invoke(t265515, NM(690), SITE(173046), t265516, uint32_t(1)); }); }); truthy(t265519) ? t265519 : ({ const Value t265517 = get(self, NM(780), SITE(173047)); ({ const Value t265518[] = {Value(function(w19095, "", 1, {v_110372}, 2))}; invoke(t265517, NM(73), SITE(173048), t265518, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L5_110373 = ({ const Value t265520 = get(self, NM(780), SITE(173049)); ({ const Value t265521[] = {Value(function(w19096, "", 1, {v_110372}, 2))}; invoke(t265520, NM(70), SITE(173050), t265521, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110373, SITE(173051)))) {
(void)(L5_110373 = listed({({ const Value t265522 = self; ({ const Value t265523[] = {v_110372}; invoke(t265522, NM(17), SITE(173052), t265523, uint32_t(1)); }); })}));
}
for (Walk t265524(({ const Value t265525 = L5_110373; ({ const Value t265526[] = {Value(0.0), most2_110371}; invoke(t265525, NM(74), SITE(173053), t265526, uint32_t(2)); }); })); t265524.next();) { Value r4_110377 = t265524.now();
{
(void)({ const double t265528 = (2.0 + double(i32((3.0 * num(({ const Value t265527 = self; invoke(t265527, NM(1391), SITE(173054), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r4_110377, NM(126), Value(t265528), SITE(173055)); t265528; });
(void)({ const Value t265531 = ({ Value t265530 = get(self, NM(174), SITE(173056)); add(t265530, Value((num(wait_110369) * (0.7 + (0.8 * num(({ const Value t265529 = self; invoke(t265529, NM(1391), SITE(173057), nullptr, uint32_t(0)); }))))))); }); set(r4_110377, NM(113), t265531, SITE(173058)); t265531; });
}
}
(void)({ const Value t265532 = null; put(get(self, NM(4092), SITE(173059)), v_110372, t265532); t265532; });
return undefined;
}
// function 161780
Value w19179(const Call& c) { (void)c;   const Value g_110707 = c.fn->held_()[0]; const Value s2_110706 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266760 = g_110707; invoke(t266760, NM(3908), SITE(174217), nullptr, uint32_t(0)); });
(void)({ const Value t266761 = s2_110706; invoke(t266761, NM(3908), SITE(174218), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266759) { (void)t266759; 
} }
return undefined;
}
// gain2 162325
Value f19233(Value c2_110931) { 
Value g2_110965 = ({ const Value t267593 = c2_110931; invoke(t267593, NM(4066), SITE(175029), nullptr, uint32_t(0)); });
(void)({ const double t267594 = 0.0; set(get(g2_110965, NM(886), SITE(175030)), NM(114), Value(t267594), SITE(175031)); t267594; });
return g2_110965;
}
// level2 162365
Value w19238(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_110982 = num(c.fn->held_()[0]);  Value spl_110990 = c[0]; 
return Value(({ Value t267743 = ({ const Value t267742[] = {Value(((((-18.0) + (0.7 * (num(spl_110990) - 45.0))) + 8.0) + ear_110982))}; call(G.db2_5400, undefined, t267742, uint32_t(1)); }); (num(t267743) * num(get(self, NM(1078), SITE(175194)))); }));
}
// function 162837
Value w19303(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_111196 = c.fn->held_()[0];   
return ({ const Value t268358 = self; ({ Arr* t268359 = array(2); t268359->push(element(L5_111196, 1.0)); spread(t268359, element(L5_111196, 2.0)); const Value t268359r = invoke(t268358, NM(1182), SITE(175714), t268359->a, uint32_t(t268359->n)); keep(t268359); t268359r; }); });
}
// plan 163385
Value w19407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111494 = c[0]; Value h4_111495 = c[1]; 
Value A3_111496 = ({ Value t269175 = G.ART2_708; element(t269175, get(self, NM(532), SITE(176486))); }); Value v_111497 = get(self, NM(296), SITE(176487)); Value len3_111498 = lengthOf(A3_111496, SITE(176488)); double k_111499 = ({ double t269178 = (num(w_111494) / num(({ Value t269176 = add(len3_111498, Value(G.LEFT2_5446)); add(t269176, Value(G.RIGHT2_5447)); }))); double t269179 = ({ double t269177 = (num(h4_111495) * 0.43); (t269177 / num(get(A3_111496, NM(42), SITE(176489)))); }); Jmin(Jmin(t269178, t269179), (num(h4_111495) * 0.3)); }); double g_111500 = Jround((num(h4_111495) - num(({ const Value t269180[] = {Value((0.96 * k_111499)), Value((num(h4_111495) * 0.15)), Value((num(h4_111495) * 0.27))}; call(G.clamp29_5442, undefined, t269180, uint32_t(3)); })))); double rest5_111501 = (num(w_111494) - (k_111499 * num(({ Value t269181 = add(len3_111498, Value(G.LEFT2_5446)); add(t269181, Value(G.RIGHT2_5447)); }))));
(void)({ const double t269182 = k_111499; set(v_111497, NM(152), Value(t269182), SITE(176490)); t269182; });
(void)({ const double t269183 = g_111500; set(v_111497, NM(8), Value(t269183), SITE(176491)); t269183; });
(void)({ const Value t269184 = w_111494; set(v_111497, NM(4), t269184, SITE(176492)); t269184; });
(void)({ const Value t269185 = h4_111495; set(v_111497, NM(140), t269185, SITE(176493)); t269185; });
(void)({ const double t269187 = ({ double t269186 = ((G.LEFT2_5446 * k_111499) + (rest5_111501 * 0.47)); (t269186 - (num(get(A3_111496, NM(394), SITE(176494))) * k_111499)); }); set(self, NM(331), Value(t269187), SITE(176495)); t269187; });
(void)({ const double t269188 = (rest5_111501 / k_111499); set(self, NM(2257), Value(t269188), SITE(176496)); t269188; });
(void)({ const double t269189 = (g_111500 - (0.3 * k_111499)); set(self, NM(158), Value(t269189), SITE(176497)); t269189; });
(void)({ const double t269190 = (g_111500 - (0.2 * k_111499)); set(self, NM(456), Value(t269190), SITE(176498)); t269190; });
Value sw_111502 = ({ const Value t269191[] = {Value((num(w_111494) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp29_5442, undefined, t269191, uint32_t(3)); });
double y02_111503 = Jmax(15.0, (num(h4_111495) * 0.1)); Value sh4_111504 = ({ const Value t269192[] = {Value((((g_111500 - (num(get(A3_111496, NM(42), SITE(176499))) * k_111499)) - 7.0) - y02_111503)), Value(38.0), Value((num(sw_111502) * 0.46))}; call(G.clamp29_5442, undefined, t269192, uint32_t(3)); });
Value E2_111505 = ({ Value t269194; t269194 = ({ const Value t269195 = get(A3_111496, NM(313), SITE(176500)); if (t269195.none()) goto L269193; element(t269195, 0.0); }); L269193: t269194; }); double hose2_111506 = (truthy(({ const Value t269204 = ({ const Value t269202 = ({ const Value t269201 = ({ const Value t269200 = E2_111505; !truthy(t269200) ? t269200 : Value(!truthy(({ const Value t269199[] = {get(self, NM(532), SITE(176505))}; call(G.stubs_2523, undefined, t269199, uint32_t(1)); }))); }); !truthy(t269201) ? t269201 : Value(!equal(get(get(self, NM(2217), SITE(176506)), NM(83), SITE(176507)), TX(529))); }); !truthy(t269202) ? t269202 : Value(less(get(E2_111505, NM(8), SITE(176508)), Value(1.6), 2)); }); !truthy(t269204) ? t269204 : Value(({ Value t269203 = get(E2_111505, NM(7), SITE(176509)); less(t269203, add(get(A3_111496, NM(394), SITE(176510)), Value(0.5)), 2); })); })) ? (num(({ const Value t269196 = get(self, NM(296), SITE(176501)); ({ const Value t269197[] = {Value(({ Value t269198 = get(E2_111505, NM(7), SITE(176502)); Jmin(num(t269198), num(get(A3_111496, NM(394), SITE(176503)))); }))}; invoke(t269196, NM(481), SITE(176504), t269197, uint32_t(1)); }); })) - (0.7 * k_111499)) : 0.0);
if (truthy(hose2_111506)) {
(void)(sw_111502 = ({ const Value t269205[] = {Value((num(add(({ const Value t269206 = get(self, NM(296), SITE(176511)); ({ const Value t269207[] = {get(A3_111496, NM(166), SITE(176512))}; invoke(t269206, NM(481), SITE(176513), t269207, uint32_t(1)); }); }), Value((1.95 * k_111499)))) - hose2_111506)), Value(Jmin(130.0, num(sw_111502))), sw_111502}; call(G.clamp29_5442, undefined, t269205, uint32_t(3)); }));
}
(void)({ const Value t269213 = listed({({ const Value t269208[] = {Value(Jmax(({ Value t269212 = ({ const Value t269209 = get(self, NM(296), SITE(176514)); ({ const Value t269210[] = {Value((num(({ Value t269211 = get(A3_111496, NM(394), SITE(176515)); add(t269211, get(A3_111496, NM(166), SITE(176516))); })) / 2.0))}; invoke(t269209, NM(481), SITE(176517), t269210, uint32_t(1)); }); }); (num(t269212) - (num(sw_111502) / 2.0)); }), hose2_111506)), Value(8.0), Value(((num(w_111494) - num(sw_111502)) - 8.0))}; call(G.clamp29_5442, undefined, t269208, uint32_t(3)); }), Value(y02_111503), sw_111502, sh4_111504}); set(self, NM(568), t269213, SITE(176518)); t269213; });
if (truthy(({ const Value t269215 = get(self, NM(103), SITE(176519)); !truthy(t269215) ? t269215 : ({ const Value t269214[] = {get(self, NM(532), SITE(176520))}; call(G.stubs_2523, undefined, t269214, uint32_t(1)); }); }))) {
{
double a2_111507 = (num(({ const Value t269216 = get(self, NM(296), SITE(176521)); ({ const Value t269217[] = {get(element(({ const Value t269218[] = {get(self, NM(532), SITE(176522))}; call(G.pipesOf2_2522, undefined, t269218, uint32_t(1)); }), 0.0), NM(7), SITE(176523))}; invoke(t269216, NM(481), SITE(176524), t269217, uint32_t(1)); }); })) - 8.0);
if (((a2_111507 - num(sw_111502)) < 8.0)) {
(void)(sw_111502 = Value(Jmax(100.0, (a2_111507 - 8.0))));
}
(void)({ const Value t269220 = listed({Value(Jmax(8.0, ({ Value t269219 = element(get(self, NM(568), SITE(176525)), 0.0); Jmin(num(t269219), (a2_111507 - num(sw_111502))); }))), Value(y02_111503), sw_111502, sh4_111504}); set(self, NM(568), t269220, SITE(176526)); t269220; });
}
}
return undefined;
}
// smoke 166367
Value w19666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_112927 = c[0]; Value q2_112928 = c[1]; Value L5_112929 = c[2]; 
Value S44_112930 = ({ Value t273012; t273012 = ({ const Value t273013 = get(self, NM(744), SITE(179813)); if (t273013.none()) goto L273011; get(t273013, NM(863), SITE(179814)); }); L273011: t273012; });
if (!truthy(S44_112930)) {
return undefined;
}
Value C7_112931 = get(A3_112927, NM(3181), SITE(179815)); Value W9_112932 = get(get(self, NM(186), SITE(179816)), NM(4), SITE(179817)); Value H7_112933 = get(get(self, NM(186), SITE(179818)), NM(140), SITE(179819)); Value e_112934 = get(A3_112927, NM(287), SITE(179820)); Value mid6_112935 = ({ const Value t273014 = self; ({ const Value t273015[] = {A3_112927, q2_112928, ({ const Value t273016 = get(self, NM(58), SITE(179821)); truthy(t273016) ? t273016 : Value(0.0); }), get(get(self, NM(124), SITE(179822)), NM(271), SITE(179823)), Value((num(H7_112933) / 2.0))}; invoke(t273014, NM(81), SITE(179824), t273015, uint32_t(5)); }); }); double m0_112936 = ({ Value t273017 = element(mid6_112935, 0.0); (num(t273017) - num(element(e_112934, 0.0))); }); double m1_112937 = ({ Value t273018 = element(mid6_112935, 1.0); (num(t273018) - num(element(e_112934, 1.0))); }); double m22_112938 = ({ Value t273019 = element(mid6_112935, 2.0); (num(t273019) - num(element(e_112934, 2.0))); }); double far8_112939 = Jmax(0.5, ({ double t273020 = (m0_112936 * num(element(get(A3_112927, NM(1823), SITE(179825)), 0.0))); (t273020 + (m22_112938 * num(element(get(A3_112927, NM(1823), SITE(179826)), 2.0)))); })); Value D11_112940 = ({ const Value t273022 = self; Value t273021 = get(t273022, NM(998), SITE(179827)); if (!truthy(t273021)) { t273021 = Value(array()); set(t273022, NM(998), t273021, SITE(179828)); } t273021; });
double n3_112941 = 0.0;
(void)({ const double t273023 = 0.0; set(D11_112940, NM(82), Value(t273023), SITE(179829)); t273023; });
{ double i_112942 = 0.0;
for (; (({ double t273025 = i_112942; less(Value(t273025), lengthOf(S44_112930, SITE(179830)), 0); }) && ({ double t273026 = n3_112941; less(Value(t273026), lengthOf(G.ROOM12_5535, SITE(179831)), 0); })); (void)(i_112942 = (i_112942 + 9.0))) {
if (less(element(S44_112930, (i_112942 + 4.0)), Value(0.0), 1)) {
{
double k_112943 = (i_112942 / 9.0); Value ty_112944 = element(S44_112930, (i_112942 + 6.0)); Value M7_112945 = element(G.SM_4579, ty_112944); double f3_112946 = ({ Value t273027 = element(S44_112930, (i_112942 + 5.0)); (num(t273027) / num(element(S44_112930, (i_112942 + 4.0)))); }); bool tyre4_112947 = equal(ty_112944, Value(0.0)); double h4_112948 = std::fabs(std::sin(num(add(Value((k_112943 * 12.9)), element(S44_112930, (i_112942 + 8.0)))))); double o_112949 = (truthy(double(i32(k_112943) & i32(1.0))) ? 1.0 : (-1.0));
if (less(element(S44_112930, (i_112942 + 5.0)), Value(0.04), 0)) {
(void)({ Value t273029 = get(self, NM(753), SITE(179834)); ({ const Value t273028 = get(get(self, NM(124), SITE(179832)), NM(271), SITE(179833)); put(t273029, Value(k_112943), t273028); t273028; }); });
}
double r4_112950 = (num(({ Value t273032 = element(M7_112945, 2.0); add(t273032, Value(({ double t273031 = (({ Value t273030 = element(M7_112945, 3.0); (num(t273030) - num(element(M7_112945, 2.0))); }) * std::sqrt(f3_112946)); (t273031 * num(element(S44_112930, (i_112942 + 7.0)))); }))); })) * (tyre4_112947 ? 1.0 : 0.8));
Value p_112951 = ({ const Value t273033 = self; ({ const Value t273034[] = {A3_112927, q2_112928, element(S44_112930, i_112942), ({ Value t273036 = element(get(self, NM(753), SITE(179835)), k_112943); add(t273036, Value((tyre4_112947 ? (o_112949 * (((num(W9_112932) * 0.42) + ((h4_112948 - 0.5) * 0.3)) + ((f3_112946 * h4_112948) * 1.1))) : ({ double t273035 = (o_112949 * (((num(W9_112932) * 0.36) + (1.3 * f3_112946)) + ((h4_112948 * 0.7) * f3_112946))); (t273035 * (less(get(self, NM(3), SITE(179836)), Value(0.5), 1) ? 0.3 : 1.0)); })))); }), Value(Jmax((r4_112950 * 1.1), num(element(S44_112930, (i_112942 + 1.0)))))}; invoke(t273033, NM(81), SITE(179837), t273034, uint32_t(5)); }); }); double x_112952 = ({ Value t273037 = element(p_112951, 0.0); (num(t273037) - num(element(e_112934, 0.0))); }); double y_112953 = ({ Value t273038 = element(p_112951, 1.0); (num(t273038) - num(element(e_112934, 1.0))); }); double z_112954 = ({ Value t273039 = element(p_112951, 2.0); (num(t273039) - num(element(e_112934, 2.0))); }); double near14_112955 = ({ double t273040 = (x_112952 * num(element(get(A3_112927, NM(1823), SITE(179838)), 0.0))); (t273040 + (z_112954 * num(element(get(A3_112927, NM(1823), SITE(179839)), 2.0)))); });
if ((near14_112955 < 0.9)) {
continue;
}
double t_112956 = (far8_112939 / near14_112955);
(void)({ Value t273043 = G.ROOM12_5535; double t273044 = n3_112941; ({ const double t273042 = ({ double t273041 = (((x_112952 * t_112956) - m0_112936) * num(element(get(A3_112927, NM(1600), SITE(179840)), 0.0))); (t273041 + (((z_112954 * t_112956) - m22_112938) * num(element(get(A3_112927, NM(1600), SITE(179841)), 2.0)))); }); put(t273043, Value(t273044), Value(t273042)); t273042; }); });
(void)({ Value t273046 = G.ROOM12_5535; ({ const double t273045 = ((y_112953 * t_112956) - m1_112937); put(t273046, Value((n3_112941 + 1.0)), Value(t273045)); t273045; }); });
(void)({ Value t273048 = G.ROOM12_5535; ({ const double t273047 = ((r4_112950 * 1.25) * t_112956); put(t273048, Value((n3_112941 + 2.0)), Value(t273047)); t273047; }); });
(void)({ Value t273054 = G.ROOM12_5535; double t273055 = (n3_112941 + 3.0); ({ const double t273053 = Jmin(1.0, ({ double t273052 = (((num(element(M7_112945, 6.0)) * (tyre4_112947 ? 0.55 : 1.15)) * Jpow((1.0 - f3_112946), 1.1)) * Jmin(1.0, (f3_112946 * 9.0))); (t273052 * ((near14_112955 < 3.0) ? ({ Value t273051 = ({ const Value t273049[] = {Value(((near14_112955 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t273049, uint32_t(1)); }); (num(t273051) / num(({ const Value t273050[] = {Value(((near14_112955 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t273050, uint32_t(1)); }))); }) : 1.0)); })); put(t273054, Value(t273055), Value(t273053)); t273053; }); });
(void)(n3_112941 = (n3_112941 + 6.0));
(void)({ const Value t273056 = D11_112940; ({ const Value t273057[] = {p_112951, Value((r4_112950 * 1.25)), element(M7_112945, 0.0)}; invoke(t273056, NM(2), SITE(179842), t273057, uint32_t(3)); }); });
}
}
} }
(void)({ const double t273060 = ({ Value t273058 = G.ROOM12_5535; double t273059 = n3_112941; f5532(t273058, t273059, W9_112932, H7_112933, get(self, NM(3), SITE(179843))); }); set(self, NM(1078), Value(t273060), SITE(179844)); t273060; });
{ double j_112957 = 0.0; double k_112958 = 0.0;
for (; ({ double t273062 = j_112957; (t273062 < n3_112941); }); (void)(j_112957 = (j_112957 + 6.0)), (void)(k_112958 = (k_112958 + 3.0))) {
{
Value p_112959 = element(D11_112940, k_112958); Value c2_112960 = ({ const Value t273063[] = {({ const Value t273064 = element(D11_112940, (k_112958 + 2.0)); ({ const Value t273065[] = {Value(1.0)}; invoke(t273064, NM(74), SITE(179846), t273065, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(179845)), undefined, t273063, uint32_t(2)); });
(void)({ const Value t273066 = C7_112931; ({ const Value t273067[] = {element(p_112959, 0.0), element(p_112959, 1.0), element(p_112959, 2.0), element(D11_112940, (k_112958 + 1.0)), ({ const Value t273068 = L5_112929; ({ const Value t273069[] = {listed({Value(double(i32(num(c2_112960)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_112960)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_112960)) & i32(255.0)))})}; invoke(t273068, NM(193), SITE(179847), t273069, uint32_t(1)); }); }), Value(({ Value t273072 = ({ Value t273070 = G.ROOM12_5535; element(t273070, (j_112957 + 3.0)); }); (num(t273072) * num(({ Value t273071 = G.ROOM12_5535; element(t273071, (j_112957 + 5.0)); }))); }))}; invoke(t273066, NM(261), SITE(179848), t273067, uint32_t(6)); }); });
}
} }
return undefined;
}
// step 166413
Value w19669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112964 = c[0]; const Value t273090 = c[1]; needObject(t273090); Value s2_112965 = get(t273090, NM(103), SITE(179872)); Value y_112966 = get(t273090, NM(8), SITE(179873)); Value v_112967 = get(t273090, NM(296), SITE(179874)); Value t273091 = get(t273090, NM(1184), SITE(179875)); if (t273091.undef()) t273091 = Value(0.0); Value slide4_112968 = t273091; Value t273092 = get(t273090, NM(4210), SITE(179876)); if (t273092.undef()) t273092 = Value(0.0); Value sick_112969 = t273092; Value t273093 = get(t273090, NM(1326), SITE(179877)); if (t273093.undef()) t273093 = Value(false); Value fire4_112970 = t273093; Value t273094 = get(t273090, NM(3841), SITE(179878)); if (t273094.undef()) t273094 = Value(0.0); Value rub3_112971 = t273094; 
if (!less(dt_112964, Value(0.0), 1)) {
return undefined;
}
Value C7_112972 = get(self, NM(186), SITE(179879)); Value L5_112973 = get(self, NM(207), SITE(179880)); Value w_112974 = get(self, NM(4), SITE(179881));
if ((equal(get(self, NM(456), SITE(179882)), null) || (std::fabs((num(s2_112965) - num(get(self, NM(456), SITE(179883))))) > 4000.0))) {
{
(void)({ const Value t273095 = s2_112965; set(self, NM(456), t273095, SITE(179884)); t273095; });
(void)({ const Value t273096 = L5_112973; invoke(t273096, NM(478), SITE(179885), nullptr, uint32_t(0)); });
(void)({ const Value t273097 = s2_112965; set(element(get(self, NM(641), SITE(179886)), 1.0), NM(81), t273097, SITE(179887)); t273097; });
}
}
double x_112975 = (num(s2_112965) - num(get(self, NM(456), SITE(179888)))); double a2_112976 = std::fabs(num(v_112967));
(void)({ Value t273099 = get(w_112974, NM(124), SITE(179889)); ({ const double t273098 = (-num(y_112966)); set(t273099, NM(271), Value(t273098), SITE(179890)); t273098; }); });
(void)({ const Value t273100 = v_112967; set(L5_112973, NM(296), t273100, SITE(179891)); t273100; });
(void)({ const Value t273101 = add(Value(x_112975), get(C7_112972, NM(148), SITE(179892))); set(L5_112973, NM(321), t273101, SITE(179893)); t273101; });
(void)({ const double t273102 = x_112975; set(self, NM(7), Value(t273102), SITE(179894)); t273102; });
(void)({ const Value t273103 = y_112966; set(self, NM(8), t273103, SITE(179895)); t273103; });
(void)({ const double t273104 = x_112975; set(w_112974, NM(58), Value(t273104), SITE(179896)); t273104; });
(void)({ const double t273106 = (truthy(({ const Value t273105 = fire4_112970; truthy(t273105) ? t273105 : Value((less(sick_112969, Value(1.0), 3) && (a2_112976 < 3.0))); })) ? 0.97 : G.MOST22_5534); set(w_112974, NM(3), Value(t273106), SITE(179897)); t273106; });
if ((less(slide4_112968, Value(0.35), 1) && (a2_112976 > 6.0))) {
{ Value i_112977 = ({ const Value t273108 = L5_112973; ({ const Value t273109[] = {Value(0.0), Value(({ double t273111 = (46.0 * (num(slide4_112968) - 0.25)); (t273111 * num(({ const Value t273110[] = {Value((a2_112976 / 24.0))}; call(G.clamp4_264, undefined, t273110, uint32_t(1)); }))); })), dt_112964}; invoke(t273108, NM(643), SITE(179898), t273109, uint32_t(3)); }); });
for (; truthy(({ const double t273112 = num(i_112977); i_112977 = Value((t273112 - 1.0)); t273112; })); ) {
{
double n3_112978 = ({ const Value t273113 = self; const Value t273115 = get(t273113, NM(126), SITE(179899)); const double t273116 = (num(t273115) + 1.0); set(t273113, NM(126), Value(t273116), SITE(179900)); t273116; });
(void)({ const Value t273117 = L5_112973; ({ const Value t273118[] = {Value(0.0), Value((num(add(Value(x_112975), (less(({ const Value t273119[] = {Value(n3_112978)}; call(G.rand2_5533, undefined, t273119, uint32_t(1)); }), Value(0.45), 0) ? get(C7_112972, NM(149), SITE(179901)) : get(C7_112972, NM(148), SITE(179902))))) - 0.2)), Value(0.06), Value((num(v_112967) * (0.25 + (0.25 * num(({ const Value t273120[] = {Value((n3_112978 + 7.0))}; call(G.rand2_5533, undefined, t273120, uint32_t(1)); })))))), Value((0.2 + (0.4 * num(({ const Value t273121[] = {Value((n3_112978 + 9.0))}; call(G.rand2_5533, undefined, t273121, uint32_t(1)); }))))), Value((0.7 + (1.1 * num(({ const Value t273122[] = {Value((n3_112978 + 3.0))}; call(G.rand2_5533, undefined, t273122, uint32_t(1)); }))))), Value((0.35 + (0.6 * num(slide4_112968))))}; invoke(t273117, NM(1033), SITE(179903), t273118, uint32_t(7)); }); });
}
} }
}
if (truthy(({ const Value t273123 = rub3_112971; !truthy(t273123) ? t273123 : Value((a2_112976 > 3.0)); }))) {
{
(void)({ const Value t273124 = listed({Value(x_112975), Value((less(rub3_112971, Value(0.0), 0) ? ((num(get(C7_112972, NM(4), SITE(179904))) / 2.0) - num(y_112966)) : (((-num(get(C7_112972, NM(4), SITE(179905)))) / 2.0) - num(y_112966))))}); set(w_112974, NM(1447), t273124, SITE(179906)); t273124; });
{ Value i_112979 = ({ const Value t273126 = L5_112973; ({ const Value t273127[] = {Value(2.0), Value((30.0 + (60.0 * num(({ const Value t273128[] = {Value((a2_112976 / 24.0))}; call(G.clamp4_264, undefined, t273128, uint32_t(1)); }))))), dt_112964}; invoke(t273126, NM(643), SITE(179907), t273127, uint32_t(3)); }); });
for (; truthy(({ const double t273129 = num(i_112979); i_112979 = Value((t273129 - 1.0)); t273129; })); ) {
{
double n3_112980 = ({ const Value t273130 = self; const Value t273132 = get(t273130, NM(126), SITE(179908)); const double t273133 = (num(t273132) + 1.0); set(t273130, NM(126), Value(t273133), SITE(179909)); t273133; });
(void)({ const Value t273134 = L5_112973; ({ const Value t273135[] = {Value((x_112975 + ({ double t273138 = (num(({ const Value t273136[] = {Value((n3_112980 + 1.0))}; call(G.rand2_5533, undefined, t273136, uint32_t(1)); })) - 0.6); (t273138 * ({ Value t273137 = get(C7_112972, NM(149), SITE(179910)); (num(t273137) - num(get(C7_112972, NM(148), SITE(179911)))); })); }))), Value((0.3 + (0.45 * num(({ const Value t273139[] = {Value((n3_112980 + 2.0))}; call(G.rand2_5533, undefined, t273139, uint32_t(1)); }))))), Value((num(v_112967) * (0.35 + (0.5 * num(({ const Value t273140[] = {Value((n3_112980 + 5.0))}; call(G.rand2_5533, undefined, t273140, uint32_t(1)); })))))), Value((0.4 + (2.4 * num(({ const Value t273141[] = {Value((n3_112980 + 6.0))}; call(G.rand2_5533, undefined, t273141, uint32_t(1)); }))))), Value((0.2 + (0.35 * num(({ const Value t273142[] = {Value((n3_112980 + 8.0))}; call(G.rand2_5533, undefined, t273142, uint32_t(1)); })))))}; invoke(t273134, NM(3469), SITE(179912), t273135, uint32_t(5)); }); });
}
} }
}
}
if (truthy(({ const bool t273143 = less(sick_112969, Value(0.02), 1); t273143 ? Value(t273143) : fire4_112970; }))) {
{ Value i_112981 = ({ const Value t273145 = L5_112973; ({ const Value t273146[] = {Value(1.0), Value(({ double t273148 = (truthy(fire4_112970) ? 30.0 : (10.0 + (55.0 * num(sick_112969)))); (t273148 * num(({ const Value t273147[] = {Value((0.5 + (a2_112976 / 20.0))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t273147, uint32_t(3)); }))); })), dt_112964}; invoke(t273145, NM(643), SITE(179913), t273146, uint32_t(3)); }); });
for (; truthy(({ const double t273149 = num(i_112981); i_112981 = Value((t273149 - 1.0)); t273149; })); ) {
{
double n3_112982 = ({ const Value t273150 = self; const Value t273152 = get(t273150, NM(126), SITE(179914)); const double t273153 = (num(t273152) + 1.0); set(t273150, NM(126), Value(t273153), SITE(179915)); t273153; }); bool black2_112983 = (truthy(fire4_112970) ? less(({ const Value t273154[] = {Value(n3_112982)}; call(G.rand2_5533, undefined, t273154, uint32_t(1)); }), Value(0.8), 0) : ({ Value t273156 = ({ const Value t273155[] = {Value(n3_112982)}; call(G.rand2_5533, undefined, t273155, uint32_t(1)); }); less(t273156, Value((0.15 + (num(sick_112969) * 0.7))), 0); }));
(void)({ const Value t273157 = L5_112973; ({ const Value t273158[] = {Value((black2_112983 ? 2.0 : 3.0)), ({ Value t273160 = add(Value(x_112975), get(self, NM(2149), SITE(179916))); add(t273160, Value(((num(({ const Value t273159[] = {Value((n3_112982 + 5.0))}; call(G.rand2_5533, undefined, t273159, uint32_t(1)); })) - 0.5) * 0.5))); }), Value((num(get(C7_112972, NM(140), SITE(179917))) * 0.6)), Value((num(v_112967) * ((a2_112976 > 3.0) ? 0.93 : 0.0))), Value((1.9 + (1.5 * num(({ const Value t273161[] = {Value((n3_112982 + 2.0))}; call(G.rand2_5533, undefined, t273161, uint32_t(1)); }))))), Value((1.2 + ({ double t273163 = (1.2 * num(({ const Value t273162[] = {Value((n3_112982 + 4.0))}; call(G.rand2_5533, undefined, t273162, uint32_t(1)); }))); (t273163 * num(add(Value(0.5), sick_112969))); }))), Value(({ double t273164 = (0.5 + (0.55 * num(sick_112969))); (t273164 + (truthy(fire4_112970) ? 0.7 : 0.0)); }))}; invoke(t273157, NM(1033), SITE(179918), t273158, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t273165 = self; const Value t273167 = get(t273165, NM(2540), SITE(179919)); const Value t273168 = add(t273167, Value(({ double t273170 = ({ double t273169 = (truthy(fire4_112970) ? 1.0 : 0.0); (t273169 - num(get(self, NM(2540), SITE(179920)))); }); (t273170 * (1.0 - std::exp(((-num(dt_112964)) / 1.6)))); }))); set(t273165, NM(2540), t273168, SITE(179921)); t273168; });
(void)({ const Value t273171 = (less(get(self, NM(2540), SITE(179923)), Value(0.03), 0) ? Value(0.0) : get(self, NM(2540), SITE(179922))); set(w_112974, NM(1326), t273171, SITE(179924)); t273171; });
(void)({ const Value t273175 = (truthy(({ const Value t273174 = ({ const Value t273173 = ({ const Value t273172 = rub3_112971; truthy(t273172) ? t273172 : Value(less(slide4_112968, Value(0.35), 1)); }); truthy(t273173) ? t273173 : Value(less(sick_112969, Value(0.02), 1)); }); truthy(t273174) ? t273174 : fire4_112970; })) ? Value(0.0) : add(get(self, NM(2349), SITE(179925)), dt_112964)); set(self, NM(2349), t273175, SITE(179926)); t273175; });
(void)({ const Value t273176 = L5_112973; ({ const Value t273177[] = {dt_112964}; invoke(t273176, NM(2744), SITE(179927), t273177, uint32_t(1)); }); });
return undefined;
}
// function 167749
Value w19767(const Call& c) { (void)c;   const Value s0_113518 = c.fn->held_()[0]; const Value type_113515 = c.fn->held_()[1];  Value i_113525 = c[0]; 
return Value((({ Value t275005 = get(i_113525, NM(103), SITE(181675)); less(t275005, Value((num(s0_113518) - 400.0)), 1); }) && ((equal(get(i_113525, NM(83), SITE(181676)), TX(779)) || equal(get(i_113525, NM(83), SITE(181677)), TX(486))) || (equal(type_113515, TX(952)) && equal(get(i_113525, NM(83), SITE(181678)), TX(61))))));
}
// byHand 168039
Value w19802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t275348; t275348 = ({ const Value t275350 = get(({ const Value t275349 = get(self, NM(3876), SITE(182140)); invoke(t275349, NM(4223), SITE(182141), nullptr, uint32_t(0)); }), NM(2577), SITE(182142)); if (t275350.none()) goto L275347; get(t275350, NM(2625), SITE(182143)); }); L275347: t275348; }), Value(1.0)));
}
// cut 168099
Value w19811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(143), SITE(182215)))) {
(void)({ const Value t275417 = get(self, NM(1093), SITE(182216)); ({ const Value t275418[] = {get(self, NM(143), SITE(182217))}; invoke(t275417, NM(101), SITE(182218), t275418, uint32_t(1)); }); });
}
return undefined;
}
// draw5 168851
Value f19878(Value P15_114024, Value X_114025, Value Y_114026, Value x_113866, Value soft9_113891) { 
(void)({ const Value t277253 = x_113866; invoke(t277253, NM(35), SITE(184489), nullptr, uint32_t(0)); });
(void)({ const Value t277254 = soft9_113891; set(x_113866, NM(289), t277254, SITE(184490)); t277254; });
(void)({ const double t277255 = 1.2; set(x_113866, NM(290), Value(t277255), SITE(184491)); t277255; });
(void)({ const Value t277256 = TX(225); set(x_113866, NM(303), t277256, SITE(184492)); t277256; });
(void)({ const Value t277257 = x_113866; invoke(t277257, NM(119), SITE(184493), nullptr, uint32_t(0)); });
(void)({ const Value t277258 = P15_114024; ({ const Value t277259[] = {Value(function(w19879, "", 2, {x_113866, X_114025, Y_114026}, 2))}; invoke(t277258, NM(21), SITE(184494), t277259, uint32_t(1)); }); });
(void)({ const Value t277260 = x_113866; invoke(t277260, NM(291), SITE(184495), nullptr, uint32_t(0)); });
(void)({ const Value t277261 = x_113866; invoke(t277261, NM(40), SITE(184496), nullptr, uint32_t(0)); });
return undefined;
}
// function 169539
Value w19944(const Call& c) { Globals& G = *now_; (void)c;   const Value N8_114312 = c.fn->held_()[0]; const Value o_114311 = c.fn->held_()[1];  Value p_114320 = c[0]; Value i_114321 = c[1]; 
return glue({TX(14825), (truthy(get(p_114320, NM(1962), SITE(184939))) ? (truthy(get(p_114320, NM(458), SITE(184938))) ? TX(14826) : TX(2)) : TX(14827)), TX(14828), (truthy(i_114321) ? TX(14829) : TX(2)), TX(5143), (truthy(get(p_114320, NM(1962), SITE(184941))) ? ({ const Value t277829[] = {get(p_114320, NM(1962), SITE(184940)), TX(2)}; call(G.pic2_5624, undefined, t277829, uint32_t(2)); }) : TX(2)), TX(14830), get(p_114320, NM(255), SITE(184942)), TX(14831), ({ const Value t277832 = ({ const Value t277830 = get(p_114320, NM(1182), SITE(184943)); ({ const Value t277831[] = {Value(function(w19945, "", 1, {}, 2))}; invoke(t277830, NM(16), SITE(184944), t277831, uint32_t(1)); }); }); ({ const Value t277833[] = {TX(2)}; invoke(t277832, NM(17), SITE(184945), t277833, uint32_t(1)); }); }), (equal(i_114321, Value((num(lengthOf(N8_114312, SITE(184947))) - 1.0))) ? glue({TX(14799), (truthy(get(o_114311, NM(1763), SITE(184946))) ? TX(3149) : TX(14800)), TX(5149)}) : TX(2)), TX(14832)});
}
// yes 170117
Value w20013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t278477 = ({ const Value t278476 = self; invoke(t278476, NM(4309), SITE(185559), nullptr, uint32_t(0)); }); equal(t278477, get(G.NAMES11_5628, NM(4307), SITE(185560))); }) ? 1.0 : 0.0));
}
// side8 170207
bool f20028(Value c2_114615, Value p_114608) { 
return (!equal(element(c2_114615, 0.0), TX(72)) || ({ double t278691 = std::fabs(num(({ const Value t278686 = ({ Value t278685 = get(p_114608, NM(4310), SITE(185749)); element(t278685, num(({ const Value t278683 = c2_114615; ({ const Value t278684[] = {Value(1.0), Value((-1.0))}; invoke(t278683, NM(74), SITE(185750), t278684, uint32_t(2)); }); }))); }); !t278686.none() ? t278686 : Value(0.0); }))); (t278691 >= std::fabs(num(({ const Value t278690 = ({ Value t278689 = get(p_114608, NM(4310), SITE(185751)); element(t278689, double(i32(num(({ const Value t278687 = c2_114615; ({ const Value t278688[] = {Value(1.0), Value((-1.0))}; invoke(t278687, NM(74), SITE(185752), t278688, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t278690.none() ? t278690 : Value(0.0); })))); }));
}
Value w20028(const Call& c) { (void)c; const Value p_114608 = c.fn->held_()[0]; return Value(f20028(c[0], p_114608)); }
// gridOf 170683
Value w20067(const Call& c) { (void)c;     Value track3_114750 = c[0]; Value n3_114751 = c[1]; Value len3_114752 = c[2]; Value t279096 = c[3]; if (t279096.undef()) t279096 = Value(4.6); Value longest2_114753 = t279096; 
return made(SHAPE(33), {Value(({ double t279098 = ((-0.6) - ({ double t279097 = Jmax(8.0, num(add(longest2_114753, Value(3.0)))); (t279097 * double(i32(num(n3_114751)) >> (u32(1.0) & 31))); })); (t279098 - (num(len3_114752) / 2.0)); })), ({ const Value t279099 = track3_114750; ({ const Value t279100[] = {Value(double(i32(num(n3_114751)) & i32(1.0))), Value(0.0)}; invoke(t279099, NM(8), SITE(186082), t279100, uint32_t(2)); }); })});
}
// step 171111
Value w20090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_114910 = c[0]; Value H7_114911 = c[1]; Value front7_114912 = c[2]; Value back6_114913 = c[3]; 
if (truthy(get(self, NM(4016), SITE(186692)))) {
return ({ const Value t279627[] = {dt_114910, H7_114911, front7_114912, back6_114913}; call(superGet(HOMECLASS, NM(655), false, self), self, t279627, uint32_t(4)); });
}
(void)({ const Value t279628 = self; const Value t279630 = get(t279628, NM(507), SITE(186693)); const Value t279631 = add(t279630, dt_114910); set(t279628, NM(507), t279631, SITE(186694)); t279631; });
Value l_114914 = get(self, NM(117), SITE(186695));
{ double i_114915 = (num(lengthOf(l_114914, SITE(186696))) - 1.0);
for (; (i_114915 >= 0.0); (i_114915 = (i_114915 - 1.0))) {
if (truthy(({ const bool t279634 = (({ Value t279633 = get(self, NM(507), SITE(186697)); (num(t279633) - num(get(element(l_114914, i_114915), NM(446), SITE(186698)))); }) > 1.5); !t279634 ? Value(t279634) : get(get(H7_114911, NM(2609), SITE(186699)), NM(450), SITE(186700)); }))) {
{
(void)({ const Value t279635 = get(self, NM(1633), SITE(186701)); ({ const Value t279636[] = {get(element(l_114914, i_114915), NM(1291), SITE(186702))}; invoke(t279635, NM(115), SITE(186703), t279636, uint32_t(1)); }); });
(void)({ const Value t279637 = l_114914; ({ const Value t279638[] = {Value(i_114915), Value(1.0)}; invoke(t279637, NM(540), SITE(186704), t279638, uint32_t(2)); }); });
}
}
} }
for (Walk t279639(l_114914); t279639.next();) { Value o_114916 = t279639.now();
{
if (less(get(get(o_114916, NM(127), SITE(186705)), NM(1245), SITE(186706)), Value(99.0), 0)) {
(void)f5540(o_114916, dt_114910);
}
(void)({ const Value t279640 = get(o_114916, NM(8), SITE(186707)); set(o_114916, NM(428), t279640, SITE(186708)); t279640; });
(void)({ const double t279642 = ({ Value t279641 = get(o_114916, NM(8), SITE(186709)); (num(t279641) / G.LANE_288); }); set(o_114916, NM(81), Value(t279642), SITE(186710)); t279642; });
(void)({ const double t279644 = ({ Value t279643 = get(o_114916, NM(866), SITE(186711)); std::atan2(num(t279643), Jmax(5.0, num(get(o_114916, NM(296), SITE(186712))))); }); set(o_114916, NM(857), Value(t279644), SITE(186713)); t279644; });
(void)({ const double t279646 = Jmax(0.0, Jround(({ Value t279645 = get(o_114916, NM(8), SITE(186714)); (num(t279645) / G.LANE_288); }))); set(o_114916, NM(753), Value(t279646), SITE(186715)); t279646; });
}
}
return undefined;
}
// function 171206
Value w20097(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114930 = c.fn->held_()[0];  Value p2_114945 = c[0]; 
return ({ const Value t279819[] = {p2_114945, X_114930}; construct(G.Fed_5676, t279819, uint32_t(2)); });
}
// tease 172241
Value w20156(const Call& c) { (void)c;      
return TX(14970);
}
// none 172730
Value w20311(const Call& c) { (void)c;     Value x_115266 = c[0]; 
(void)({ const Value t280417 = TX(3059); set(get(x_115266, NM(116), SITE(187696)), NM(142), t280417, SITE(187697)); t280417; });
return TX(15585);
}
// ask 172941
Value w20356(const Call& c) { (void)c;     Value x_115322 = c[0]; 
return listed({TX(2), (truthy(get(get(x_115322, NM(116), SITE(187808)), NM(765), SITE(187809))) ? listed({listed({TX(14959), TX(15791), TX(15792)}), listed({TX(9), TX(15793), TX(15794)})}) : listed({listed({TX(9), TX(15795), TX(15796)}), listed({TX(14959), TX(15797), TX(15798)})}))});
}
// sec5 173585
Value w20446(const Call& c) { (void)c;     Value v_115410 = c[0]; Value t280545 = c[1]; if (t280545.undef()) t280545 = Value(2.0); Value d_115411 = t280545; 
return ({ const Value t280546 = v_115410; ({ const Value t280547[] = {d_115411}; invoke(t280546, NM(437), SITE(187955), t280547, uint32_t(1)); }); });
}
// plain11 174100
Value w20565(const Call& c) { (void)c;     Value car3_115645 = c[0]; Value x_115646 = c[1]; 
return Value(({ Value t280940 = ({ const Value t280938 = get(x_115646, NM(127), SITE(188199)); !t280938.none() ? t280938 : Value(1.0); }); less(t280940, Value((0.35 - ((0.3 * num(({ const Value t280939 = get(car3_115645, NM(2201), SITE(188200)); truthy(t280939) ? t280939 : Value(0.0); }))) / 100.0))), 3); }));
}
// function 174350
Value w20590(const Call& c) { (void)c;     Value q2_115683 = c[0]; 
return Value(!equal(get(q2_115683, NM(152), SITE(188266)), TX(770)));
}
// ok 174532
Value w20648(const Call& c) { (void)c;     Value s2_115749 = c[0]; 
return ({ const Value t281135 = get(s2_115749, NM(1516), SITE(188359)); ({ const Value t281136[] = {Value(function(w20649, "", 1, {s2_115749}, 2))}; invoke(t281135, NM(73), SITE(188360), t281136, uint32_t(1)); }); });
}
// function 174535
Value w20661(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115756 = c.fn->held_()[0];  Value c2_115757 = c[0]; 
return ({ const Value t281153[] = {s2_115756, c2_115757}; call(G.fit2_5935, undefined, t281153, uint32_t(2)); });
}
// function 174540
Value w20685(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115770 = c.fn->held_()[0];  Value c2_115771 = c[0]; 
return ({ const Value t281187 = ({ const Value t281184[] = {s2_115770, c2_115771}; call(G.fit2_5935, undefined, t281184, uint32_t(2)); }); !truthy(t281187) ? t281187 : ({ const Value t281185 = get(c2_115771, NM(2147), SITE(188405)); ({ const Value t281186[] = {Value(function(w20686, "", 1, {}, 2))}; invoke(t281185, NM(73), SITE(188406), t281186, uint32_t(1)); }); }); });
}
// function 174740
Value w20723(const Call& c) { (void)c;   const Value f3_115837 = c.fn->held_()[0];  Value y_115839 = c[0]; 
return Value(equal(get(y_115839, NM(116), SITE(188555)), f3_115837));
}
// finalName 175467
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value i_116085 = c[0]; Value f3_116086 = c[1]; 
Value w_116087 = (truthy(({ const Value t282425[] = {i_116085}; call(G.bikey_5781, undefined, t282425, uint32_t(1)); })) ? (equal(({ const Value t282424[] = {i_116085}; call(G.bodyOf_127, undefined, t282424, uint32_t(1)); }), Value(12.0)) ? TX(16233) : TX(16234)) : TX(2));
return (truthy(w_116087) ? element(made(SHAPE(2841), {add(TX(16235), w_116087), add(TX(16236), w_116087), add(TX(16237), w_116087)}), f3_116086) : element(made(SHAPE(2841), {TX(16238), TX(16239), TX(16240)}), f3_116086));
}
// line 176701
Value w20913(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116320 = c[0]; 
Value r4_116321 = f5916(s2_116320);
return made(SHAPE(2875), {TX(969), (truthy(get(r4_116321, NM(2211), SITE(190174))) ? glue({get(get(r4_116321, NM(2211), SITE(190172)), NM(91), SITE(190173))}) : TX(16465)), (truthy(get(r4_116321, NM(2306), SITE(190188))) ? glue({TX(16466), ({ const Value t283211[] = {get(r4_116321, NM(2306), SITE(190175))}; call(G.sec5_5758, undefined, t283211, uint32_t(1)); }), TX(16467), ({ const Value t283212[] = {get(get(r4_116321, NM(2211), SITE(190176)), NM(2306), SITE(190177))}; call(G.sec5_5758, undefined, t283212, uint32_t(1)); }), TX(3039), (({ Value t283215 = get(get(r4_116321, NM(859), SITE(190184)), NM(2311), SITE(190185)); less(t283215, get(get(r4_116321, NM(859), SITE(190186)), NM(2211), SITE(190187)), 1); }) ? glue({TX(16468), ({ const Value t283213[] = {get(get(r4_116321, NM(859), SITE(190178)), NM(2311), SITE(190179))}; call(G.sec5_5758, undefined, t283213, uint32_t(1)); }), TX(16469)}) : (truthy(get(get(r4_116321, NM(859), SITE(190182)), NM(2211), SITE(190183))) ? glue({TX(16470), ({ const Value t283214[] = {get(get(r4_116321, NM(859), SITE(190180)), NM(2211), SITE(190181))}; call(G.sec5_5758, undefined, t283214, uint32_t(1)); }), TX(16437)}) : TX(16471)))}) : TX(2)), Value(array()), Value(array()), r4_116321});
}
// fuel 177153
Value w21086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116664 = c[0]; 
return Value(({ Value t284570 = get(({ const Value t284565[] = {get(({ Value t284566 = get(get(self, NM(3876), SITE(191620)), NM(1516), SITE(191621)); element(t284566, get(get(r4_116664, NM(1146), SITE(191622)), NM(532), SITE(191623))); }), NM(1274), SITE(191624))}; call(G.tankOf_27, undefined, t284565, uint32_t(1)); }), NM(130), SITE(191625)); Jmin(num(t284570), num(({ const Value t284569 = get(get(r4_116664, NM(1146), SITE(191626)), NM(685), SITE(191627)); !t284569.none() ? t284569 : Value((num(get(({ const Value t284567[] = {get(({ Value t284568 = get(get(self, NM(3876), SITE(191628)), NM(1516), SITE(191629)); element(t284568, get(get(r4_116664, NM(1146), SITE(191630)), NM(532), SITE(191631))); }), NM(1274), SITE(191632))}; call(G.tankOf_27, undefined, t284567, uint32_t(1)); }), NM(130), SITE(191633))) * 0.35)); }))); }));
}
// function 178097
Value w21187(const Call& c) { (void)c;   const Value n3_116880 = c.fn->held_()[0]; const Value p_116887 = c.fn->held_()[1]; const Value paper2_116881 = c.fn->held_()[2];  Value w_116917 = c[0]; Value i_116918 = c[1]; 
if (less(n3_116880, Value((0.5 + (0.2 * num(i_116918)))), 0)) {
return undefined;
}
Value r4_116919 = add(get(w_116917, NM(61), SITE(192386)), Value(0.025));
(void)({ const Value t285214 = p_116887; ({ const Value t285215[] = {get(w_116917, NM(7), SITE(192387)), get(w_116917, NM(61), SITE(192388)), Value(function(w21188, "", 1, {r4_116919, i_116918, w_116917, paper2_116881}, 2))}; invoke(t285214, NM(638), SITE(192389), t285215, uint32_t(3)); }); });
return undefined;
}
// HALF 178509
Value w21248(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_6111);
}
// function 179616
Value w21405(const Call& c) { (void)c;   const Value P15_117437 = c.fn->held_()[0];  Value p_117441 = c[0]; 
return ({ const Value t286464 = p_117441; ({ const Value t286465[] = {Value((num(get(P15_117437, NM(690), SITE(193345))) - 0.3)), Value(1.2), Value(function(w21406, "", 1, {}, 2))}; invoke(t286464, NM(638), SITE(193346), t286465, uint32_t(3)); }); });
}
// function 179714
Value w21438(const Call& c) { (void)c;     Value c2_117511 = c[0]; 
return Value((less(get(c2_117511, NM(633), SITE(193513)), Value(1.0), 3) && less(get(c2_117511, NM(633), SITE(193514)), Value(4.0), 0)));
}
// at 181158
Value w21624(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117877 = c.fn->held_()[0]; const Value t0_117879 = c.fn->held_()[1];  Value t_117880 = c[0]; 
return made(SHAPE(2963), {({ const Value t287750 = w_117877; ({ const Value t287751[] = {t_117880}; invoke(t287750, NM(81), SITE(194315), t287751, uint32_t(1)); }); }), made(SHAPE(2964), {Value(less(t_117880, add(t0_117879, Value(0.4)), 3))}), made(SHAPE(2965), {Value((less(t_117880, add(t0_117879, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_117880, add(t0_117879, Value(0.4)), 0) ? ({ double t287753 = ((-0.24) * num(({ const Value t287752[] = {Value((num(t_117880) / num(t0_117879)))}; call(G.clamp51_6189, undefined, t287752, uint32_t(1)); }))); (t287753 + (0.012 * std::sin((num(t_117880) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t287754[] = {t_117880, add(t0_117879, Value(0.4)), add(t0_117879, Value(2.0))}; call(G.S36_6194, undefined, t287754, uint32_t(3)); }))))))})});
}
// function 181180
Value w21634(const Call& c) { (void)c;     Value p2_117901 = c[0]; 
(void)({ const Value t287815 = p2_117901; ({ const Value t287816[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t287815, NM(239), SITE(194362), t287816, uint32_t(3)); }); });
(void)({ const Value t287817 = p2_117901; ({ const Value t287818[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(17117), Value(1.0), Value(0.01)}; invoke(t287817, NM(61), SITE(194363), t287818, uint32_t(7)); }); });
{ double n3_117902 = 0.0;
for (; (n3_117902 < 3.0); (n3_117902 = (n3_117902 + 1.0))) {
(void)({ const Value t287820 = p2_117901; ({ const Value t287821[] = {Value(0.04), Value((0.06 + (n3_117902 * 0.13))), Value(0.32), Value(0.08), TX(17118), Value(0.0)}; invoke(t287820, NM(61), SITE(194364), t287821, uint32_t(6)); }); });
} }
return undefined;
}
// function 181209
Value w21643(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117922 = c[0]; 
const Value t287886 = c2_117922; needObject(t287886); Value P15_117923 = get(t287886, NM(892), SITE(194412)); Value w_117924 = ({ const Value t287887[] = {TX(3155), get(P15_117923, NM(690), SITE(194413))}; construct(G.Way2_6083, t287887, uint32_t(2)); }); double x_117925 = (num(get(P15_117923, NM(133), SITE(194414))) - 0.1); Value tube8_117926 = ({ const Value t287888[] = {get(P15_117923, NM(552), SITE(194415)), TX(4503)}; call(G.has9_6206, undefined, t287888, uint32_t(2)); });
(void)({ const Value t287895 = ({ const Value t287893 = ({ const Value t287891 = ({ const Value t287889 = w_117924; ({ const Value t287890[] = {TX(509), Value(1.4)}; invoke(t287889, NM(1140), SITE(194416), t287890, uint32_t(2)); }); }); ({ const Value t287892[] = {TX(286), Value(0.2)}; invoke(t287891, NM(1140), SITE(194417), t287892, uint32_t(2)); }); }); ({ const Value t287894[] = {Value(x_117925), Value(0.9)}; invoke(t287893, NM(1136), SITE(194418), t287894, uint32_t(2)); }); }); ({ const Value t287896[] = {Value(1.0)}; invoke(t287895, NM(169), SITE(194419), t287896, uint32_t(1)); }); });
Value t0_117927 = get(w_117924, NM(174), SITE(194420));
(void)({ const Value t287905 = ({ const Value t287903 = ({ const Value t287901 = ({ const Value t287899 = ({ const Value t287897 = w_117924; ({ const Value t287898[] = {TX(286), Value(3.0), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.08), Value(0.56)})})})}; invoke(t287897, NM(1140), SITE(194421), t287898, uint32_t(3)); }); }); ({ const Value t287900[] = {TX(509), Value(0.8)}; invoke(t287899, NM(1140), SITE(194422), t287900, uint32_t(2)); }); }); ({ const Value t287902[] = {get(P15_117923, NM(690), SITE(194423)), Value(1.0)}; invoke(t287901, NM(1136), SITE(194424), t287902, uint32_t(2)); }); }); ({ const Value t287904[] = {TX(1265), Value(1.0)}; invoke(t287903, NM(1140), SITE(194425), t287904, uint32_t(2)); }); }); invoke(t287905, NM(101), SITE(194426), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117924, NM(174), SITE(194427)), Value(array()), listed({listed({Value(1.2), TX(751), Value(2.0), Value(0.5)}), listed({add(t0_117927, Value(2.5)), TX(751), Value(2.0), Value(0.5)})}), Value(function(w21644, "at", 1, {w_117924, t0_117927, P15_117923}, 2))});
}
// lift 181266
Value w21670(const Call& c) { (void)c;      
return undefined;
}
// function 181988
Value w21779(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118273 = c[0]; 
(void)({ const Value t288846 = p3_118273; ({ const Value t288847[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1844), Value(0.016)}; invoke(t288846, NM(117), SITE(194969), t288847, uint32_t(3)); }); });
(void)({ const Value t288848 = p3_118273; ({ const Value t288849[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1867), Value(0.009)}; invoke(t288848, NM(117), SITE(194970), t288849, uint32_t(3)); }); });
(void)({ const Value t288850 = p3_118273; ({ const Value t288851[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1867), Value(0.0)}; invoke(t288850, NM(61), SITE(194971), t288851, uint32_t(6)); }); });
(void)({ const Value t288852 = p3_118273; ({ const Value t288853[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(17123), G.INK14_6241, Value(0.012)}; invoke(t288852, NM(61), SITE(194972), t288853, uint32_t(7)); }); });
(void)({ const Value t288854 = p3_118273; ({ const Value t288855[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6282)}; invoke(t288854, NM(174), SITE(194973), t288855, uint32_t(5)); }); });
return undefined;
}
// half4 182959
Value w21812(const Call& c) { Globals& G = *now_; (void)c;     Value a2_118399 = c[0]; 
return ((!equal(get(a2_118399, NM(80), SITE(195092)), TX(3020)) || less(get(a2_118399, NM(85), SITE(195093)), Value(12.0), 0)) ? a2_118399 : ({ Obj* t289014 = object(9); copyInto(t289014, a2_118399); t289014->put(NM(85), Value(({ Value t289015 = get(a2_118399, NM(85), SITE(195079)); (num(t289015) - G.HALF9_6315); }))); t289014->put(NM(460), ({ const Value t289016 = get(a2_118399, NM(460), SITE(195080)); ({ const Value t289017[] = {Value(function(w21813, "", 1, {}, 2))}; invoke(t289016, NM(16), SITE(195081), t289017, uint32_t(1)); }); })); t289014->put(NM(1148), ({ const Value t289018 = get(a2_118399, NM(1148), SITE(195082)); ({ const Value t289019[] = {Value(function(w21814, "", 1, {}, 2))}; invoke(t289018, NM(16), SITE(195083), t289019, uint32_t(1)); }); })); t289014->put(NM(2427), ({ const Value t289022 = ({ const Value t289020 = get(a2_118399, NM(2427), SITE(195084)); ({ const Value t289021[] = {Value(function(w21815, "", 1, {}, 2))}; invoke(t289020, NM(70), SITE(195085), t289021, uint32_t(1)); }); }); ({ const Value t289023[] = {Value(function(w21816, "", 1, {}, 2))}; invoke(t289022, NM(16), SITE(195086), t289023, uint32_t(1)); }); })); t289014->put(NM(545), Value(function(w21817, "view", 1, {a2_118399}, 2))); t289014->put(NM(210), ({ const Value t289024 = get(a2_118399, NM(210), SITE(195087)); ({ const Value t289025[] = {Value(function(w21818, "", 1, {}, 2))}; invoke(t289024, NM(16), SITE(195088), t289025, uint32_t(1)); }); })); t289014->put(NM(2425), ({ const Value t289028 = ({ const Value t289026 = get(a2_118399, NM(2425), SITE(195089)); ({ const Value t289027[] = {Value(function(w21819, "", 1, {}, 2))}; invoke(t289026, NM(70), SITE(195090), t289027, uint32_t(1)); }); }); ({ const Value t289029[] = {Value(function(w21820, "", 1, {}, 2))}; invoke(t289028, NM(16), SITE(195091), t289029, uint32_t(1)); }); })); t289014->put(NM(81), Value(function(w21821, "at", 1, {a2_118399}, 2))); Value{t289014}; }));
}
// at 183420
Value w21875(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118536 = c.fn->held_()[0]; const double x_118535 = num(c.fn->held_()[1]); const Value P15_118534 = c.fn->held_()[2];  Value t_118538 = c[0]; 
return made(SHAPE(2955), {({ const Value t289295 = w_118536; ({ const Value t289296[] = {t_118538}; invoke(t289295, NM(81), SITE(195304), t289296, uint32_t(1)); }); }), made(SHAPE(2996), {({ const Value t289297[] = {Value((-0.07)), Value(0.1), ({ const Value t289298[] = {t_118538, Value((((x_118535 - num(get(P15_118534, NM(690), SITE(195305)))) / 1.15) + 1.6)), Value((((x_118535 - num(get(P15_118534, NM(690), SITE(195306)))) / 1.15) + 2.8))}; call(G.S40_6327, undefined, t289298, uint32_t(3)); })}; call(G.mix27_6324, undefined, t289297, uint32_t(3)); })})});
}
// function 183507
Value w21899(const Call& c) { (void)c;     Value c2_118614 = c[0]; 
return get(get(c2_118614, NM(678), SITE(195467)), NM(1146), SITE(195468));
}
// function 183633
Value w21937(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118727 = c[0]; 
const Value t289793 = c2_118727; needObject(t289793); Value P15_118728 = get(t289793, NM(892), SITE(195698)); double x_118729 = (num(get(get(get(P15_118728, NM(81), SITE(195699)), NM(891), SITE(195700)), NM(7), SITE(195701))) - 0.22); Value k_118730 = ({ const Value t289794[] = {TX(1403), Value((num(get(P15_118728, NM(12), SITE(195702))) - 0.5)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289794, uint32_t(3)); }); Value h4_118731 = ({ const Value t289795[] = {TX(3161), get(P15_118728, NM(690), SITE(195703))}; construct(G.Way2_6083, t289795, uint32_t(2)); });
(void)({ const Value t289798 = ({ const Value t289796 = k_118730; ({ const Value t289797[] = {Value(x_118729), Value(1.1)}; invoke(t289796, NM(1136), SITE(195704), t289797, uint32_t(2)); }); }); ({ const Value t289799[] = {Value(1.0)}; invoke(t289798, NM(169), SITE(195705), t289799, uint32_t(1)); }); });
Value t0_118732 = get(k_118730, NM(174), SITE(195706));
(void)({ const Value t289806 = ({ const Value t289804 = ({ const Value t289802 = ({ const Value t289800 = k_118730; ({ const Value t289801[] = {TX(4392), Value(4.6), made(SHAPE(182), {TX(4242)})}; invoke(t289800, NM(1140), SITE(195707), t289801, uint32_t(3)); }); }); ({ const Value t289803[] = {TX(1265), Value(2.6)}; invoke(t289802, NM(1140), SITE(195708), t289803, uint32_t(2)); }); }); ({ const Value t289805[] = {Value((num(get(P15_118728, NM(12), SITE(195709))) - 0.5)), Value(1.2)}; invoke(t289804, NM(1136), SITE(195710), t289805, uint32_t(2)); }); }); ({ const Value t289807[] = {Value(1.0)}; invoke(t289806, NM(101), SITE(195711), t289807, uint32_t(1)); }); });
return made(SHAPE(2942), {get(k_118730, NM(174), SITE(195712)), listed({listed({Value(((((x_118729 - num(get(P15_118728, NM(12), SITE(195713)))) + 0.5) / 1.1) + 4.8)), TX(1403), TX(17291)})}), ({ const Value t289811 = ({ const Value t289809 = ({ const Value t289808[] = {add(t0_118732, Value(0.1)), add(t0_118732, Value(4.5))}; call(G.backs2_6078, undefined, t289808, uint32_t(2)); }); ({ const Value t289810[] = {Value(function(w21938, "", 2, {}, 2))}; invoke(t289809, NM(70), SITE(195714), t289810, uint32_t(1)); }); }); ({ const Value t289812[] = {Value(function(w21939, "", 1, {}, 2))}; invoke(t289811, NM(16), SITE(195715), t289812, uint32_t(1)); }); }), Value(function(w21940, "at", 1, {k_118730, Value(x_118729), t0_118732}, 2))});
}
// function 183657
Value w21953(const Call& c) { (void)c;      
return Value(1.0);
}
// function 184077
Value w21994(const Call& c) { (void)c;   const Value I2_118846 = c.fn->held_()[0];  Value q2_118848 = c[0]; 
return element(I2_118846, q2_118848);
}
// new_ 184135
Value w22008(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_118880 = c[0]; 
return ({ const Value t290254 = l2_118880; ({ const Value t290255[] = {Value(function(w22009, "", 1, {self}, 2))}; invoke(t290254, NM(70), SITE(196113), t290255, uint32_t(1)); }); });
}
// function 184512
Value w22055(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_119019 = c[0]; 
return ({ const Value t290797 = p_119019; ({ const Value t290798[] = {add(get(get(self, NM(142), SITE(196659)), NM(690), SITE(196660)), Value(0.4)), Value(1.5), Value(function(w22056, "", 1, {}, 2))}; invoke(t290797, NM(638), SITE(196661), t290798, uint32_t(3)); }); });
}
// function 184602
Value w22066(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_119045 = c.fn->held_()[0];   
return ({ Value t290994 = get(s2_119045, NM(174), SITE(196839)); add(t290994, get(self, NM(4442), SITE(196840))); });
}
// function 184977
Value w22133(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119286 = c.fn->held_()[0];  Value p2_119293 = c[0]; 
(void)({ const Value t291797[] = {p2_119293, TX(14593)}; call(G.brick_2490, undefined, t291797, uint32_t(2)); });
(void)({ const Value t291798 = p2_119293; ({ const Value t291799[] = {Value(0.04), Value(0.065), Value(function(w22134, "", 1, {}, 2))}; invoke(t291798, NM(638), SITE(197681), t291799, uint32_t(3)); }); });
double f3_119294 = Jmod(num(t_119286), 6.0);
if ((f3_119294 < 0.5)) {
{
(void)({ const Value t291800 = p2_119293; ({ const Value t291801[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(17332), Value(0.008)}; invoke(t291800, NM(117), SITE(197682), t291801, uint32_t(3)); }); });
(void)({ const Value t291802 = p2_119293; ({ const Value t291803[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(17332), Value(0.008)}; invoke(t291802, NM(117), SITE(197683), t291803, uint32_t(3)); }); });
}
}
return undefined;
}
// function 185020
Value w22144(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119286 = c.fn->held_()[0];  Value p2_119313 = c[0]; 
(void)({ const Value t291834 = p2_119313; ({ const Value t291835[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t291834, NM(470), SITE(197696), t291835, uint32_t(6)); }); });
(void)({ const Value t291836[] = {p2_119313, made(SHAPE(3040), {t_119286, Value(1.0), Value(1.0)})}; call(G.robot_2483, undefined, t291836, uint32_t(2)); });
return undefined;
}
// room 185074
Value w22159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_119329 = get(get(get(self, NM(606), SITE(197760)), NM(2855), SITE(197761)), NM(647), SITE(197762));
return (truthy(element(G.ROOM17_6371, r4_119329)) ? r4_119329 : TX(3336));
}
// frame 185176
Value w22188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119399 = c[0]; 
Value s2_119400 = get(self, NM(606), SITE(197996)); Value n3_119401 = ({ const Value t292155 = ({ Value t292152; t292152 = ({ const Value t292153 = get(self, NM(3876), SITE(197997)); const Value t292154 = get(t292153, NM(2584), SITE(197998)); if (t292154.none()) goto L292151; call(t292154, t292153, nullptr, uint32_t(0)); }); L292151: t292152; }); !t292155.none() ? t292155 : Value(2.0); });
if (truthy(({ const Value t292161 = ({ const bool t292156 = !truthy(get(get(self, NM(488), SITE(197999)), NM(2017), SITE(198000))); t292156 ? Value(t292156) : get(global(NM(5), SITE(198001)), NM(1167), SITE(198002)); }); truthy(t292161) ? t292161 : ({ Value t292158; t292158 = ({ const Value t292159 = get(self, NM(3876), SITE(198003)); const Value t292160 = get(t292159, NM(3171), SITE(198004)); if (t292160.none()) goto L292157; call(t292160, t292159, nullptr, uint32_t(0)); }); L292157: t292158; }); }))) {
return undefined;
}
(void)({ const Value t292162 = get(self, NM(1122), SITE(198005)); ({ const Value t292163[] = {get(s2_119400, NM(647), SITE(198006))}; invoke(t292162, NM(137), SITE(198007), t292163, uint32_t(1)); }); });
if (!equal(n3_119401, get(s2_119400, NM(2584), SITE(198008)))) {
{
(void)({ const Value t292164 = n3_119401; set(s2_119400, NM(2584), t292164, SITE(198009)); t292164; });
(void)({ const bool t292165 = true; set(self, NM(1398), Value(t292165), SITE(198010)); t292165; });
}
}
if (!truthy(n3_119401)) {
{
Value at19_119403 = ({ const Value t292166 = listed({get(get(self, NM(186), SITE(198011)), NM(3865), SITE(198012)), get(get(self, NM(186), SITE(198013)), NM(3907), SITE(198014))}); invoke(t292166, NM(17), SITE(198015), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1398), SITE(198016))) && equal(at19_119403, get(self, NM(111), SITE(198017))))) {
return undefined;
}
(void)({ const Value t292167 = at19_119403; set(self, NM(111), t292167, SITE(198018)); t292167; });
(void)({ const Value t292168 = s2_119400; ({ const Value t292169[] = {Value(0.000001)}; invoke(t292168, NM(655), SITE(198019), t292169, uint32_t(1)); }); });
(void)({ const Value t292170 = s2_119400; invoke(t292170, NM(2245), SITE(198020), nullptr, uint32_t(0)); });
(void)({ const Value t292171 = s2_119400; invoke(t292171, NM(451), SITE(198021), nullptr, uint32_t(0)); });
(void)({ const bool t292172 = false; set(self, NM(1398), Value(t292172), SITE(198022)); t292172; });
return undefined;
}
}
Value wait_119402 = ({ const Value t292174 = add(({ const Value t292173 = get(self, NM(859), SITE(198023)); truthy(t292173) ? t292173 : Value(0.0); }), dt_119399); set(self, NM(859), t292174, SITE(198024)); t292174; });
if ((!truthy(get(self, NM(1398), SITE(198025))) && less(wait_119402, Value((truthy(({ const Value t292177 = ({ const Value t292176 = ({ const Value t292175 = get(s2_119400, NM(563), SITE(198026)); truthy(t292175) ? t292175 : get(s2_119400, NM(2356), SITE(198027)); }); truthy(t292176) ? t292176 : get(s2_119400, NM(2253), SITE(198028)); }); truthy(t292177) ? t292177 : Value(!truthy(get(get(s2_119400, NM(1464), SITE(198029)), NM(757), SITE(198030)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t292178 = 0.0; set(self, NM(859), Value(t292178), SITE(198031)); t292178; });
(void)({ const bool t292179 = false; set(self, NM(1398), Value(t292179), SITE(198032)); t292179; });
(void)({ const Value t292180 = s2_119400; ({ const Value t292181[] = {wait_119402}; invoke(t292180, NM(655), SITE(198033), t292181, uint32_t(1)); }); });
(void)({ const Value t292182 = s2_119400; invoke(t292182, NM(451), SITE(198034), nullptr, uint32_t(0)); });
if (({ bool t292185 = !!truthy(get(s2_119400, NM(563), SITE(198035))); !equal(Value(t292185), ({ const Value t292183 = get(get(self, NM(488), SITE(198036)), NM(18), SITE(198037)); ({ const Value t292184[] = {TX(17354)}; invoke(t292183, NM(2097), SITE(198038), t292184, uint32_t(1)); }); })); })) {
(void)({ const Value t292186 = self; invoke(t292186, NM(2184), SITE(198039), nullptr, uint32_t(0)); });
}
return undefined;
}
// bake 187051
Value w22450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_120276 = c[0]; 
return ({ const Value t294396 = get(self, NM(4464), SITE(199630)); const Value t294397 = k_120276; Value t294395 = element(t294396, t294397); if (!truthy(t294395)) { t294395 = (equal(k_120276, TX(1535)) ? ({ const Value t294398 = self; invoke(t294398, NM(568), SITE(199631), nullptr, uint32_t(0)); }) : (equal(k_120276, TX(1113)) ? ({ const Value t294399 = self; invoke(t294399, NM(1174), SITE(199632), nullptr, uint32_t(0)); }) : ({ const Value t294400 = self; ({ const Value t294401[] = {k_120276}; invoke(t294400, NM(1145), SITE(199633), t294401, uint32_t(1)); }); }))); put(t294396, t294397, t294395); } t294395; });
}
// function 187562
Value w22510(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_120630 = c.fn->held_()[0]; const double u_120625 = num(c.fn->held_()[1]); const Value vv_120631 = c.fn->held_()[2]; const Value r4_120629 = c.fn->held_()[3]; Box* i_120624 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_120636 = c[0]; 
return ({ const Value t295272 = p_120636; ({ const Value t295273[] = {Value((num(uu_120630) * u_120625)), Value((num(vv_120631) * u_120625)), Value(function(w22511, "", 1, {self}, 2)), Value(({ double t295275 = (num(r4_120629) * u_120625); (t295275 + (((num(({ const Value t295274[] = {Value(5.0), i_120624->v}; call(G.hash_268, undefined, t295274, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_120625 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_120625 * M_PI))) * num(({ const Value t295276[] = {Value(6.0), i_120624->v}; call(G.hash_268, undefined, t295276, uint32_t(2)); })))))}; invoke(t295272, NM(638), SITE(200350), t295273, uint32_t(6)); }); });
}
// heapOf 187633
Value w22526(const Call& c) { Globals& G = *now_; (void)c;     Value v_120695 = c[0]; 
double n3_120696 = Jmax(0.0, std::floor((num(v_120695) / G.PACK_6525)));
return made(SHAPE(3080), {Value(n3_120696), Value(Jmax(0.0, (num(v_120695) - (n3_120696 * G.PACK_6525)))), v_120695});
}
// cell2 188123
Value w22592(const Call& c) { Globals& G = *now_; (void)c;     Value n3_120899 = c[0]; 
const Value t295973 = listOf(G.CAL_6553); Value x_120900 = element(t295973, 0.0); Value w_120901 = element(t295973, 2.0); double W9_120902 = ((0.92 / 4.0) * num(w_120901)); double H7_120903 = ((1.06 / 5.0) * num(w_120901));
return listed({({ Value t295974 = add(x_120900, Value((0.04 * num(w_120901)))); add(t295974, Value(((Jmod(num(n3_120899), 4.0) + 0.5) * W9_120902))); }), Value(({ double t295977 = ({ Value t295976 = ({ Value t295975 = element(G.CAL_6553, 1.0); add(t295975, Value((1.42 * num(w_120901)))); }); (num(t295976) - (0.32 * num(w_120901))); }); (t295977 - ((double(i32((num(n3_120899) / 4.0)) | i32(0.0)) + 0.5) * H7_120903)); })), Value(W9_120902), Value(H7_120903)});
}
// live 190397
Value w22917(const Call& c) { (void)c;   const Value wet7_122046 = c.fn->held_()[0];  Value p_122050 = c[0]; Value t_122051 = c[1]; Value q2_122052 = c[2]; 
if (truthy(wet7_122046)) {
(void)({ const Value t298768 = p_122050; ({ const Value t298769[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w22918, "", 1, {t_122051}, 2))}; invoke(t298768, NM(121), SITE(202201), t298769, uint32_t(5)); }); });
}
(void)({ const Value t298770 = q2_122052; ({ const Value t298771[] = {p_122050, t_122051, TX(3052), Value(1.3), made(SHAPE(636), {TX(637)})}; invoke(t298770, NM(2205), SITE(202202), t298771, uint32_t(5)); }); });
(void)({ const Value t298772 = q2_122052; ({ const Value t298773[] = {p_122050, t_122051, TX(3161), Value(2.35), made(SHAPE(1928), {TX(1380), TX(1143)})}; invoke(t298772, NM(2205), SITE(202203), t298773, uint32_t(5)); }); });
(void)({ const Value t298774 = q2_122052; ({ const Value t298775[] = {p_122050, t_122051, TX(3496), Value(3.2), made(SHAPE(636), {(equal(get(q2_122052, NM(1137), SITE(202205)), TX(3556)) ? TX(1568) : (equal(get(q2_122052, NM(1137), SITE(202204)), TX(3059)) ? TX(1241) : TX(1400)))})}; invoke(t298774, NM(2205), SITE(202206), t298775, uint32_t(5)); }); });
(void)({ const Value t298776 = q2_122052; ({ const Value t298777[] = {p_122050, t_122051, TX(15230), Value(3.5), made(SHAPE(1574), {Value((-1.0)), TX(1213)})}; invoke(t298776, NM(2205), SITE(202207), t298777, uint32_t(5)); }); });
(void)({ const Value t298778 = q2_122052; ({ const Value t298779[] = {p_122050, t_122051, TX(3160), Value(4.55), ((equal(get(q2_122052, NM(1137), SITE(202208)), TX(52)) || equal(get(q2_122052, NM(1137), SITE(202209)), TX(13598))) ? made(SHAPE(1574), {Value((-1.0)), TX(637)}) : made(SHAPE(1914), {Value((-1.0)), TX(1125), TX(1078)}))}; invoke(t298778, NM(2205), SITE(202210), t298779, uint32_t(5)); }); });
(void)({ const Value t298780 = q2_122052; ({ const Value t298781[] = {p_122050, t_122051, TX(3248), Value(3.1), made(SHAPE(636), {TX(637)})}; invoke(t298780, NM(2205), SITE(202211), t298781, uint32_t(5)); }); });
if (truthy(({ const Value t298782 = q2_122052; ({ const Value t298783[] = {TX(18189), TX(13892)}; invoke(t298782, NM(4479), SITE(202212), t298783, uint32_t(2)); }); }))) {
{
(void)({ const Value t298784 = p_122050; ({ const Value t298785[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17879)}; invoke(t298784, NM(61), SITE(202213), t298785, uint32_t(5)); }); });
for (Walk t298786(listed({Value(4.03), Value(4.15), Value(4.27)})); t298786.next();) { Value x_122054 = t298786.now();
(void)({ const Value t298787 = p_122050; ({ const Value t298788[] = {listed({listed({x_122054, Value(2.02)}), listed({x_122054, Value(1.97)}), listed({add(x_122054, Value(0.02)), Value(1.95)})}), TX(1843), Value(0.014)}; invoke(t298787, NM(117), SITE(202214), t298788, uint32_t(3)); }); });
}
}
}
(void)({ const Value t298789 = q2_122052; ({ const Value t298790[] = {p_122050, t_122051, TX(14972), Value(5.3), made(SHAPE(1574), {Value((-1.0)), ({ const Value t298792 = ({ Value t298791 = made(SHAPE(3133), {TX(1265), TX(1446), TX(1241), TX(1183)}); element(t298791, get(q2_122052, NM(1137), SITE(202215))); }); truthy(t298792) ? t298792 : TX(1400); })})}; invoke(t298789, NM(2205), SITE(202216), t298790, uint32_t(5)); }); });
return undefined;
}
// function 191761
Value w23158(const Call& c) { Globals& G = *now_; (void)c;     Value p_122694 = c[0]; Value w_122695 = c[1]; Value h4_122696 = c[2]; 
(void)({ const Value t300683 = p_122694; ({ const Value t300684[] = {Value((-0.1)), Value((-0.1)), add(w_122695, Value(0.2)), add(h4_122696, Value(0.2)), TX(18316), Value(0.0)}; invoke(t300683, NM(61), SITE(203076), t300684, uint32_t(6)); }); });
(void)({ const Value t300685 = p_122694; ({ const Value t300686[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_122696, Value(0.2)), ({ const Value t300687 = p_122694; ({ const Value t300688[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(18325)}), listed({Value(1.0), TX(18326)})}; invoke(t300687, NM(127), SITE(203077), t300688, uint32_t(6)); }); }), G.INK22_6622, Value(0.0), Value(0.003)}; invoke(t300685, NM(61), SITE(203078), t300686, uint32_t(8)); }); });
{ double i_122697 = 0.0;
for (; (i_122697 < 5.0); (i_122697 = (i_122697 + 1.0))) {
(void)({ const Value t300690 = p_122694; ({ const Value t300691[] = {listed({listed({Value((-0.1)), Value(((i_122697 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_122697 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_122697 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_122697 * 0.16) - 0.02))})}), (truthy(Jmod(i_122697, 2.0)) ? TX(4786) : TX(4542)), Value(0.0)}; invoke(t300690, NM(124), SITE(203079), t300691, uint32_t(3)); }); });
} }
return undefined;
}
// function 192073
Value w23224(const Call& c) { Globals& G = *now_; (void)c;     Value p_122906 = c[0]; Value w_122907 = c[1]; Value h4_122908 = c[2]; 
(void)({ const Value t301175[] = {p_122906, w_122907, h4_122908, TX(18333), TX(18587)}; call(G.night10_6586, undefined, t301175, uint32_t(5)); });
for (Walk t301176(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t301176.next();) { const Value t301177 = listOf(t301176.now()); Value a2_122909 = element(t301177, 0.0); Value b_122910 = element(t301177, 1.0); Value r4_122911 = element(t301177, 2.0);
(void)({ const Value t301178 = p_122906; ({ const Value t301179[] = {a2_122909, Value((num(h4_122908) * num(b_122910))), r4_122911, TX(18588), Value(0.0)}; invoke(t301178, NM(171), SITE(203314), t301179, uint32_t(5)); }); });
}
return undefined;
}
// live 192220
Value w23255(const Call& c) { Globals& G = *now_; (void)c;     Value p_123000 = c[0]; Value t_123001 = c[1]; Value q3_123002 = c[2]; 
double y_123003 = (num(get(q3_123002, NM(552), SITE(203406))) * 0.47); double r4_123004 = Jmin(0.42, (num(get(q3_123002, NM(552), SITE(203407))) * 0.4));
(void)({ const Value t301384 = p_123000; ({ const Value t301385[] = {Value(0.82), Value((y_123003 - 0.02)), Value((r4_123004 * 1.02)), TX(18625), Value(0.0)}; invoke(t301384, NM(171), SITE(203408), t301385, uint32_t(5)); }); });
(void)({ const Value t301386[] = {p_123000, Value(0.8), Value(y_123003), Value(r4_123004), Value(10.0), Value(0.0), made(SHAPE(2927), {(truthy(get(q3_123002, NM(757), SITE(203409))) ? Value(5.0) : t_123001)})}; call(G.clockface_6641, undefined, t301386, uint32_t(7)); });
(void)({ const Value t301387 = p_123000; ({ const Value t301388[] = {TX(13865), Value(0.8), Value((y_123003 - (r4_123004 * 0.42))), Value((r4_123004 * 0.16)), TX(18147), TX(11), Value(500.0)}; invoke(t301387, NM(174), SITE(203410), t301388, uint32_t(7)); }); });
(void)({ const Value t301389[] = {p_123000, t_123001, Value(1.24), Value((y_123003 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_6619, undefined, t301389, uint32_t(6)); });
(void)({ const Value t301390[] = {p_123000, Value(((num(t_123001) * 0.8) + 5.0)), Value(0.42), Value((y_123003 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_6619, undefined, t301390, uint32_t(6)); });
return undefined;
}
// florida 193056
Value w23397(const Call& c) { Globals& G = *now_; (void)c;     Value p_123477 = c[0]; 
for (Walk t302730(listed({Value((-1.0)), Value(1.0)})); t302730.next();) { Value s2_123478 = t302730.now();
(void)({ const Value t302731 = p_123477; ({ const Value t302732[] = {listed({listed({Value(((-0.2) * num(s2_123478))), Value(0.0)}), listed({Value((0.17 * num(s2_123478))), Value(0.42)})}), TX(1903), Value(0.03)}; invoke(t302731, NM(117), SITE(204552), t302732, uint32_t(3)); }); });
}
(void)({ const Value t302733 = p_123477; ({ const Value t302734[] = {Value((-0.2)), Value(0.2), Value(0.4), Value(0.04), TX(18836), G.INK23_6705, Value(0.006)}; invoke(t302733, NM(61), SITE(204553), t302734, uint32_t(7)); }); });
(void)({ const Value t302735 = p_123477; ({ const Value t302736[] = {Value((-0.22)), Value(0.42), Value(0.1), Value(0.32), TX(18836), G.INK23_6705, Value(0.006)}; invoke(t302735, NM(61), SITE(204554), t302736, uint32_t(7)); }); });
return undefined;
}
// function 193492
Value w23486(const Call& c) { (void)c;     const Value t303285 = listOf(c[0]); Value t_123728 = element(t303285, 0.0); Value n3_123729 = element(t303285, 1.0); Value v_123730 = element(t303285, 2.0); Value o_123731 = tail(t303285, 3); 
return ({ Arr* t303286 = array(4); t303286->push(t_123728); t303286->push(n3_123729); t303286->push(Value((num(v_123730) - 3.0))); spread(t303286, o_123731); Value{t303286}; });
}
// ctx 193629
Value w23517(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t303462 = G.tale_6026; ({ const Value t303463[] = {get(self, NM(103), SITE(204942))}; invoke(t303462, NM(2220), SITE(204943), t303463, uint32_t(1)); }); });
}
// deal 194103
Value w23607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123964 = c[0]; 
return ({ const Value t304264[] = {get(self, NM(516), SITE(205860)), made(SHAPE(3269), {id_123964, ({ const Value t304269 = ({ Value t304266; t304266 = ({ const Value t304267 = get(self, NM(3876), SITE(205861)); const Value t304268 = get(t304267, NM(677), SITE(205862)); if (t304268.none()) goto L304265; call(t304268, t304267, nullptr, uint32_t(0)); }); L304265: t304266; }); !t304269.none() ? t304269 : Value(2.0); })})}; call(G.newCareer_8302, undefined, t304264, uint32_t(2)); });
}
// function 194143
Value w23632(const Call& c) { (void)c;     Value c2_124018 = c[0]; 
return get(c2_124018, NM(2191), SITE(206095));
}
// function 194316
Value w23717(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124200 = c[0]; 
return ({ const Value t305110 = self; ({ const Value t305111[] = {c2_124200}; invoke(t305110, NM(1502), SITE(206711), t305111, uint32_t(1)); }); });
}
// function 194490
Value w23743(const Call& c) { (void)c;     const Value t305221 = listOf(c[0]); Value l_124248 = element(t305221, 0.0); Value s2_124249 = element(t305221, 1.0); 
return listed({s2_124249, l_124248});
}
// pull 195624
Value w23848(const Call& c) { Globals& G = *now_; (void)c;     Value v_124395 = c[0]; 
bool first4_124396 = (less(G.drawn_6931, Value(0.0), 2) && less(v_124395, Value(0.0), 1));
(void)(G.drawn_6931 = v_124395);
if (first4_124396) {
{
(void)(G.wasSet_6915 = G.handOn_6909);
(void)(G.most_6917 = 0.0);
if (!truthy(G.wasSet_6915)) {
(void)({ const Value t306020[] = {call(G.keeps2_6921, undefined, nullptr, uint32_t(0))}; call(G.takes2_6922, undefined, t306020, uint32_t(1)); });
}
}
}
(void)(G.most_6917 = Jmax(G.most_6917, num(v_124395)));
if (truthy(G.wasSet_6915)) {
{
(void)(G.pulled_6914 = false);
if (truthy(({ const bool t306021 = less(v_124395, Value(0.3), 1); !t306021 ? Value(t306021) : G.handOn_6909; }))) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t306022[] = {Value(false)}; call(G.hand6_6913, undefined, t306022, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6914 = less(v_124395, Value(0.3), 1));
if (less(v_124395, Value(0.0), 1)) {
{
(void)(G.handOn_6909 = Value(true));
return ({ const Value t306023 = G.host4_6791; ({ const Value t306024[] = {TX(3010), made(SHAPE(1211), {Value(70.0), (truthy(G.latch_6916) ? Value(G.most_6917) : v_124395)})}; invoke(t306023, NM(2539), SITE(207606), t306024, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t306026 = ({ const Value t306025 = G.latch_6916; !truthy(t306025) ? t306025 : Value((G.most_6917 > 0.3)); }); !truthy(t306026) ? t306026 : call(G.keeps2_6921, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6909 = Value(false));
return call(G.setHand_6923, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6909 = Value(false));
(void)(G.handSelf_6912 = false);
(void)({ const Value t306027 = G.host4_6791; ({ const Value t306028[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(0.0)})}; invoke(t306027, NM(2539), SITE(207607), t306028, uint32_t(2)); }); });
return undefined;
}
// weak 195838
Value w23881(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t306227 = get(({ Value t306225 = G.cars5_6788; element(t306225, get(G.S43_6810, NM(532), SITE(207768))); }), NM(2003), SITE(207769)); (num(t306227) / num(get(get(({ Value t306226 = G.cars5_6788; element(t306226, get(G.S43_6810, NM(532), SITE(207770))); }), NM(1274), SITE(207771)), NM(2529), SITE(207772)))); }) < 0.04) || (equal(get(G.S43_6810, NM(1230), SITE(207773)), TX(52)) && less(({ Value t306229; t306229 = get(({ const Value t306230 = G.place8_6813; if (t306230.none()) goto L306228; get(t306230, NM(611), SITE(207774)); }), NM(176), SITE(207775)); L306228: t306229; }), Value(2.0), 3))));
}
// togDemo 196195
Value w23942(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S43_6810, NM(1230), SITE(208066)), TX(3063))) {
{
Value t_124480 = get(G.host4_6791, NM(219), SITE(208067));
if (truthy(({ Value t306522; t306522 = ({ const Value t306523 = get(G.tour_7129, NM(2658), SITE(208068)); if (t306523.none()) goto L306521; get(t306523, NM(1316), SITE(208069)); }); L306521: t306522; }))) {
return ({ const Value t306524 = get(G.tour_7129, NM(2658), SITE(208070)); invoke(t306524, NM(478), SITE(208071), nullptr, uint32_t(0)); });
}
Value no_124481 = (less(get(t_124480, NM(2622), SITE(208072)), Value(0.0), 1) ? TX(2) : ({ const Value t306525[] = {t_124480}; call(G.noCruise_7012, undefined, t306525, uint32_t(1)); }));
if (truthy(no_124481)) {
return ({ const Value t306526[] = {no_124481, TX(2), Value(2400.0)}; call(G.say4_8514, undefined, t306526, uint32_t(3)); });
}
return ({ const Value t306527 = G.host4_6791; ({ const Value t306528[] = {TX(5220), made(SHAPE(107), {Value((less(get(t_124480, NM(2622), SITE(208076)), Value(0.0), 1) ? 0.0 : ({ Value t306531 = ({ const Value t306529 = G.U_21; ({ const Value t306530[] = {get(t_124480, NM(1992), SITE(208073))}; invoke(t306529, NM(296), SITE(208074), t306530, uint32_t(1)); }); }); (num(t306531) / num(get(G.U_21, NM(152), SITE(208075)))); })))})}; invoke(t306527, NM(2539), SITE(208077), t306528, uint32_t(2)); }); });
}
}
(void)({ Value t306533 = G.S43_6810; ({ const bool t306532 = !truthy(get(G.S43_6810, NM(2545), SITE(208078))); set(t306533, NM(2545), Value(t306532), SITE(208079)); t306532; }); });
if (truthy(({ const Value t306534 = get(G.S43_6810, NM(2545), SITE(208080)); !truthy(t306534) ? t306534 : Value(!less(get(get(G.host4_6791, NM(219), SITE(208081)), NM(2543), SITE(208082)), Value(0.0), 1)); }))) {
(void)({ const Value t306535 = G.host4_6791; ({ const Value t306536[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t306535, NM(2539), SITE(208083), t306536, uint32_t(2)); }); });
}
(void)({ const Value t306537 = G.host4_6791; ({ const Value t306538[] = {TX(3010), made(SHAPE(1211), {Value(2.0), Value(num(get(G.S43_6810, NM(2545), SITE(208084))))})}; invoke(t306537, NM(2539), SITE(208085), t306538, uint32_t(2)); }); });
(void)f6873();
return undefined;
}
// calLine 196381
Value w23968(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124505 = c[0]; 
return (truthy(get(get(G.S43_6810, NM(2577), SITE(208150)), NM(1237), SITE(208151))) ? ({ const Value t306616 = h4_124505; ({ const Value t306617[] = {TX(18961), glue({TX(19322), (truthy(({ const Value t306618 = h4_124505; ({ const Value t306619[] = {TX(19324)}; invoke(t306618, NM(443), SITE(208148), t306619, uint32_t(1)); }); })) ? TX(19323) : TX(2)), TX(19325)})}; invoke(t306616, NM(1662), SITE(208149), t306617, uint32_t(2)); }); }) : h4_124505);
}
// function 196525
Value w24052(const Call& c) { Globals& G = *now_; (void)c;     const Value t307167 = listOf(c[0]); Value w2_124654 = element(t307167, 0.0); Value x_124655 = element(t307167, 1.0); Value d_124656 = element(t307167, 2.0); 
return listed({w2_124654, element(({ const Value t307168[] = {glue({TX(72), x_124655, d_124656})}; call(G.doing_7078, undefined, t307168, uint32_t(1)); }), 0.0)});
}
// function 196561
Value w24062(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124671 = c.fn->held_()[0]; const Value e_124670 = c.fn->held_()[1];   
if (truthy(({ const Value t307222 = get(b_124671, NM(2017), SITE(208661)); !truthy(t307222) ? t307222 : Value(!truthy(({ const Value t307220 = G.eaten_6884; ({ const Value t307221[] = {get(e_124670, NM(2575), SITE(208662))}; invoke(t307220, NM(84), SITE(208663), t307221, uint32_t(1)); }); }))); }))) {
(void)({ const Value t307223[] = {b_124671}; call(G.tag_7098, undefined, t307223, uint32_t(1)); });
}
return undefined;
}
// rules 196602
Value w24073(const Call& c) { Globals& G = *now_; (void)c;      
return f6865(get(G.S43_6810, NM(677), SITE(208692)), Value(true));
}
// hereFirst 197309
Value w24189(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_124787 = get(get(G.tour_7129, NM(76), SITE(209246)), NM(104), SITE(209247));
if (truthy(({ const Value t307911 = ({ const Value t307909 = ({ const Value t307908 = ({ const Value t307907 = ({ const Value t307906 = get(G.S43_6810, NM(654), SITE(209248)); truthy(t307906) ? t307906 : get(G.tour_7129, NM(2540), SITE(209249)); }); truthy(t307907) ? t307907 : get(G.tour_7129, NM(690), SITE(209250)); }); truthy(t307908) ? t307908 : get(G.evening2_7047, NM(736), SITE(209251)); }); truthy(t307909) ? t307909 : Value(equal(get(G.pick6_7139, NM(123), SITE(209252)), n3_124787)); }); truthy(t307911) ? t307911 : Value(!truthy(lengthOf(({ const Value t307910[] = {n3_124787}; call(G.coursesIn_7142, undefined, t307910, uint32_t(1)); }), SITE(209253)))); }))) {
return undefined;
}
(void)({ Value t307914 = G.pick6_7139; ({ const Value t307913 = ({ const Value t307912 = n3_124787; set(G.pick6_7139, NM(104), t307912, SITE(209254)); t307912; }); set(t307914, NM(123), t307913, SITE(209255)); t307913; }); });
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w257, "carart.js:1382 function"},
{(const void*)f277, "carart.js:1447 limb"},
{(const void*)w294, "carart.js:1461 function"},
{(const void*)f347, "carart.js:1605 disc2"},
{(const void*)w391, "mould.js:25 function"},
{(const void*)f568, "window.js:20 hall"},
{(const void*)f642, "road.js:123 put7"}, {(const void*)w642, "road.js:123 put7"},
{(const void*)w758, "road.js:203 function"},
{(const void*)w995, "figure.js:204 lid"},
{(const void*)w1023, "figure.js:210 squeegee"},
{(const void*)w1028, "figure.js:211 map"},
{(const void*)f1116, "fauna.js:196 necks"},
{(const void*)f1196, "stationroom.js:73 I2"}, {(const void*)w1196, "stationroom.js:73 I2"},
{(const void*)f1276, "roadstop.js:63 pumps"},
{(const void*)w1411, "stationlocal.js:92 function"},
{(const void*)g1443, "stationlocal.js:114 function"}, {(const void*)w1443, "stationlocal.js:114 function"},
{(const void*)g1509, "stationlocal.js:151 function"}, {(const void*)w1509, "stationlocal.js:151 function"},
{(const void*)w1600, "stationwild.js:39 function"},
{(const void*)g1675, "stationwild.js:63 function"}, {(const void*)w1675, "stationwild.js:63 function"},
{(const void*)w1706, "stationrest.js:51 function"},
{(const void*)g1721, "stationrest.js:58 function"}, {(const void*)w1721, "stationrest.js:58 function"},
{(const void*)w1827, "stationplays.js:39 function"},
{(const void*)g1864, "stationmoon.js:21 function"}, {(const void*)w1864, "stationmoon.js:21 function"},
{(const void*)w1889, "stationmoon.js:31 function"},
{(const void*)g1893, "stationmoon.js:33 function"}, {(const void*)w1893, "stationmoon.js:33 function"},
{(const void*)f1930, "stationway.js:58 wall6"},
{(const void*)w2049, "weatherview.js:22 function"},
{(const void*)w2094, "roadcut.js:21 function"},
{(const void*)f2138, "roadpaint.js:22 kAt"},
{(const void*)w2204, "roadpaint.js:79 function"},
{(const void*)f2218, "roadpaint.js:88 grass4"}, {(const void*)w2218, "roadpaint.js:88 grass4"},
{(const void*)w2236, "roadpaint.js:113 function"},
{(const void*)f2266, "lightview.js:9 mist"},
{(const void*)f2338, "roadview.js:419 p"},
{(const void*)f2382, "roadview.js:502 yard3"},
{(const void*)w2653, "roadview.js:320 function"},
{(const void*)f2673, "roadview.js:344 part_"},
{(const void*)f2731, "roadview.js:951 near14"},
{(const void*)f2792, "nevadaview.js:97 buttes"},
{(const void*)w2800, "nevadaview.js:116 function"},
{(const void*)w2821, "nevadaview.js:136 function"},
{(const void*)w2822, "nevadaview.js:137 function"},
{(const void*)f2864, "nevadaland.js:66 groves"},
{(const void*)f2889, "nevadaland.js:127 skyline2"},
{(const void*)f2930, "nevadacanyon.js:37 top3"},
{(const void*)f2950, "nevadalittles.js:192 ride4"},
{(const void*)f3019, "africaview.js:86 shop"},
{(const void*)f3022, "africaview.js:87 counter2"},
{(const void*)f3048, "africaview.js:134 P15"},
{(const void*)f3249, "africaplaces.js:75 hut6"}, {(const void*)w3249, "africaplaces.js:75 hut6"},
{(const void*)f3392, "moonlock.js:32 airLevel"},
{(const void*)w3419, "moonstamp.js:42 lay2"},
{(const void*)w3513, "mooncity.js:115 function"},
{(const void*)w3561, "mooncity.js:178 function"},
{(const void*)f3586, "mooncity.js:199 clear2"},
{(const void*)w3650, "moonsky.js:67 function"},
{(const void*)f3707, "moonrest.js:30 canopy"}, {(const void*)w3707, "moonrest.js:30 canopy"},
{(const void*)f3710, "moonrest.js:35 mast2"}, {(const void*)w3710, "moonrest.js:35 mast2"},
{(const void*)f3770, "japankit.js:127 rim4"},
{(const void*)w3841, "japantokyo.js:97 function"},
{(const void*)f3923, "japantokyo.js:226 H7"},
{(const void*)f4004, "japanplaces.js:6 hut7"}, {(const void*)w4004, "japanplaces.js:6 hut7"},
{(const void*)f4008, "japanplaces.js:9 r4"},
{(const void*)f4127, "earth.js:38 prime"},
{(const void*)w4163, "earth.js:75 function"},
{(const void*)w4190, "earth.js:90 function"},
{(const void*)w4221, "gorge.js:13 function"},
{(const void*)w4244, "gorge.js:62 function"},
{(const void*)f4291, "sown.js:31 q2"}, {(const void*)w4291, "sown.js:31 q2"},
{(const void*)f4430, "fans.js:31 dk"},
{(const void*)w4490, "sites.js:348 function"},
{(const void*)f4494, "sites.js:360 find"},
{(const void*)f4539, "stakes.js:6 P15"},
{(const void*)f4546, "stop.js:17 ground4"},
{(const void*)w4666, "form3.js:127 function"},
{(const void*)f4871, "meet.js:92 lights2"}, {(const void*)w4871, "meet.js:92 lights2"},
{(const void*)w4885, "meet.js:111 function"},
{(const void*)f4984, "wetland.js:24 W9"},
{(const void*)f4987, "wetland.js:10 any2"},
{(const void*)w5016, "skin.js:15 function"},
{(const void*)w5018, "skin.js:15 function"},
{(const void*)f5077, "solid.js:21 f3"},
{(const void*)w5246, "solid.js:147 wheel6"},
{(const void*)w5296, "moonview.js:28 function"},
{(const void*)w5313, "pits.js:12 function"},
{(const void*)w5374, "crash.js:129 function"},
{(const void*)f5445, "body.js:47 part2"},
{(const void*)f5485, "board.js:27 sec7"},
{(const void*)w5590, "builder.js:119 function"},
{(const void*)f5600, "builder.js:14 put7"},
{(const void*)w5727, "careerroad.js:24 function"},
{(const void*)w5825, "career.js:399 function"},
{(const void*)f5884, "career.js:712 enter"},
{(const void*)f5970, "career.js:927 today2"},
{(const void*)w5975, "career.js:929 function"},
{(const void*)w6001, "career.js:942 function"},
{(const void*)w6036, "shoprudy.js:15 function"},
{(const void*)w6193, "shopollie.js:89 function"},
{(const void*)w6221, "shopollie.js:144 function"},
{(const void*)w6292, "shophome.js:55 function"},
{(const void*)w6381, "shopshed.js:138 function"},
{(const void*)f6419, "shopshed.js:198 x"},
{(const void*)w6543, "shoppaint.js:44 view"},
{(const void*)f6566, "shopacts.js:34 brakes"}, {(const void*)w6566, "shopacts.js:34 brakes"},
{(const void*)w6726, "shopbig.js:17 fx"},
{(const void*)w6740, "shopbig.js:34 fx"},
{(const void*)w6785, "storynear.js:75 function"},
{(const void*)f6788, "storynear.js:89 nail"},
{(const void*)w6793, "storyart.js:153 function"},
{(const void*)w6809, "careerfield.js:15 function"},
{(const void*)w6827, "main.js:77 function"},
{(const void*)f6869, "main.js:485 openSheet"}, {(const void*)w6869, "main.js:485 openSheet"},
{(const void*)f6909, "main.js:676 free3"},
{(const void*)w6966, "tune.js:28 tankOf"},
{(const void*)w7110, "draw.js:294 function"},
{(const void*)w7122, "draw.js:317 constructor"},
{(const void*)w7233, "dials2.js:183 function"},
{(const void*)w7265, "dials2.js:268 max"},
{(const void*)f7332, "dials2.js:421 arc2"},
{(const void*)w7499, "dials.js:288 pos"},
{(const void*)w7717, "clocks.js:138 on"},
{(const void*)w7759, "clocks.js:240 mark"},
{(const void*)w7830, "report.js:27 start"},
{(const void*)w7836, "report.js:37 function"},
{(const void*)w7863, "ready.js:21 function"},
{(const void*)w7876, "noise.js:2 S2"},
{(const void*)w7935, "motion.js:107 fields"},
{(const void*)w8022, "loads.js:35 has"},
{(const void*)f8067, "threewheel.js:55 A3"},
{(const void*)w8232, "traffic.js:299 keip"},
{(const void*)w8362, "traffic.js:542 clad"},
{(const void*)w8370, "traffic.js:556 front"},
{(const void*)w8415, "traffic.js:636 nose"},
{(const void*)w8559, "bones.js:5 len"},
{(const void*)w8599, "dusk.js:20 skull"},
{(const void*)w8726, "young.js:22 function"},
{(const void*)w8764, "young.js:406 front"},
{(const void*)w8861, "street.js:16 mirror"},
{(const void*)w9671, "pumproofs.js:39 function"},
{(const void*)f9779, "alpsview.js:44 q2"},
{(const void*)w9791, "alpsview.js:61 function"},
{(const void*)w9835, "alpsview.js:132 marmots"},
{(const void*)w9920, "germanysights.js:97 conveyor"},
{(const void*)w10022, "germanyland.js:77 panes2"},
{(const void*)w10055, "germanyregions.js:7 warm"},
{(const void*)w10131, "germanylittles.js:99 combine"},
{(const void*)w10146, "germanylittles.js:122 bordertower"},
{(const void*)w10162, "europe.js:50 species"},
{(const void*)w10188, "roadkit.js:51 boards3"},
{(const void*)w10189, "roadkit.js:84 figureAt"},
{(const void*)w10198, "gallery.js:4 function"},
{(const void*)w10200, "gallery.js:6 roofed"},
{(const void*)w10262, "roadside.js:116 signs"},
{(const void*)f10279, "openland.js:31 put7"},
{(const void*)w10288, "townfolk.js:14 glowOf2"},
{(const void*)w10457, "roadhorn.js:20 quick"},
{(const void*)w10474, "roadhorn.js:68 function"},
{(const void*)w10489, "roadfast.js:14 taken"},
{(const void*)w10508, "roadfast.js:55 function"},
{(const void*)w10627, "roadroom.js:8 halfOf"},
{(const void*)w10758, "roadpast.js:62 near14"},
{(const void*)w10774, "roadcount.js:55 weekday"},
{(const void*)w10791, "traffic.js:36 function"},
{(const void*)w10805, "traffic.js:73 over"},
{(const void*)w10834, "traffic.js:143 halt"},
{(const void*)f11123, "fauna.js:13 f3"},
{(const void*)w11386, "stationrest.js:28 meal"},
{(const void*)w11394, "stationrest.js:32 function"},
{(const void*)w11683, "stationlife.js:248 disc"},
{(const void*)w11686, "stationlife.js:248 oval"},
{(const void*)w11830, "shopthings.js:1 box"},
{(const void*)w11836, "shopthings.js:1 chain"},
{(const void*)w11856, "shopthings.js:1 jacket"},
{(const void*)w11935, "cloudpaint.js:188 function"},
{(const void*)w11942, "cloudpaint.js:199 rad"},
{(const void*)w12007, "weather.js:86 follow"},
{(const void*)w12019, "weather.js:129 held"},
{(const void*)w12068, "wild.js:52 umbrella"},
{(const void*)f12161, "weatherview.js:83 band7"},
{(const void*)w12214, "shopthings.js:28 function"},
{(const void*)w12243, "shopthings.js:86 turbo"},
{(const void*)w12377, "cropforms.js:9 function"},
{(const void*)w12418, "roaddust.js:79 fine"},
{(const void*)f12494, "roadview.js:55 L5"},
{(const void*)w12584, "alpssights.js:33 function"},
{(const void*)f12675, "alpsvillage.js:69 P15"},
{(const void*)w12690, "alpsland.js:8 jags"},
{(const void*)w12856, "nevadaview.js:9 near5"},
{(const void*)w12862, "nevadaview.js:13 area"},
{(const void*)w12865, "nevadaview.js:16 disc"},
{(const void*)w12880, "nevadaview.js:33 paloverde"},
{(const void*)w12914, "nevadaview.js:165 function"},
{(const void*)w13057, "nevadaland.js:30 aspen"},
{(const void*)w13081, "nevadaland.js:142 function"},
{(const void*)w13210, "nevadasights.js:66 volcano"},
{(const void*)f13285, "nevadasights.js:155 bale"},
{(const void*)w13520, "nevada.js:4 dryDay"},
{(const void*)w13526, "nevada.js:32 species"},
{(const void*)w13582, "africaplants.js:35 function"},
{(const void*)w13633, "africalittles.js:34 giraffes"},
{(const void*)w13650, "africalittles.js:44 hyenas"},
{(const void*)w13758, "africaview.js:41 gate"},
{(const void*)w13778, "africaview.js:60 pitch"},
{(const void*)w13823, "stalls.js:14 function"},
{(const void*)w13866, "africamarket.js:19 function"},
{(const void*)w13945, "asiaview.js:38 blob2"},
{(const void*)w13992, "asiaview.js:79 add4"},
{(const void*)w14009, "asiaview.js:231 mirrorOf"},
{(const void*)w14073, "asiaview.js:362 underlorry"},
{(const void*)w14082, "asiaview.js:377 kite"},
{(const void*)w14259, "africaplaces.js:120 capefarm"},
{(const void*)w14267, "africaplaces.js:130 whales"},
{(const void*)w14397, "africa.js:77 dry"},
{(const void*)w14423, "africa.js:172 species"},
{(const void*)w14445, "asiabazaar.js:23 function"},
{(const void*)w14466, "asiabazaar.js:40 function"},
{(const void*)w14486, "asiabazaar.js:68 function"},
{(const void*)f14489, "asiabazaar.js:72 roof6"},
{(const void*)w14543, "asia.js:109 species"},
{(const void*)w14607, "floridaview.js:153 bannerplane"},
{(const void*)w14672, "floridaview.js:232 surfers"},
{(const void*)w14794, "floridaplaces.js:161 dominopark"},
{(const void*)w14821, "floridaplaces.js:192 oakgate"},
{(const void*)w14851, "floridaplaces.js:213 spongeboats"},
{(const void*)w14905, "floridaplaces.js:272 function"},
{(const void*)w14908, "floridaplaces.js:276 son"},
{(const void*)w14967, "florida.js:9 key"},
{(const void*)w15060, "moonplace.js:33 soundAt"},
{(const void*)w15063, "moonplace.js:40 depthAt"},
{(const void*)w15085, "moonstamp.js:33 kept"},
{(const void*)w15113, "moonstamp.js:74 hall"},
{(const void*)w15124, "moontown.js:11 charHall"},
{(const void*)w15145, "moontown.js:44 function"},
{(const void*)w15200, "moontown.js:106 pong"},
{(const void*)w15291, "mooncity.js:244 function"},
{(const void*)w15333, "moonlockview.js:118 FAKE"},
{(const void*)w15337, "moonlockview.js:118 css"},
{(const void*)w15377, "moonsights.js:62 measures"},
{(const void*)w15418, "dreamview.js:10 turn2"},
{(const void*)w15462, "dreamview.js:138 hopper"},
{(const void*)w15621, "japantokyo.js:141 oldshop"},
{(const void*)w15754, "japanplaces.js:94 tetra"},
{(const void*)w15770, "japanlittles.js:18 onFloor"},
{(const void*)w15820, "japanlittles.js:78 mikoshi"},
{(const void*)w15916, "japancars.js:44 function"},
{(const void*)w15924, "japanview.js:38 draw"},
{(const void*)w15947, "japan.js:23 lake3"},
{(const void*)w15949, "japan.js:26 shore4"},
{(const void*)w15984, "track.js:24 walk"},
{(const void*)w16183, "roofs.js:122 family"},
{(const void*)w16243, "portal.js:6 mixc8"},
{(const void*)w16319, "sites.js:100 scaffold"},
{(const void*)w16367, "sites.js:148 function"},
{(const void*)w16451, "stop.js:58 function"},
{(const void*)w16460, "backs.js:10 europe"},
{(const void*)f16486, "close.js:23 free4"},
{(const void*)w16547, "moon.js:68 bore"},
{(const void*)w16556, "moon.js:74 function"},
{(const void*)w16589, "moon.js:108 own"},
{(const void*)w16666, "moon.js:155 function"},
{(const void*)w16689, "moon.js:160 avenue"},
{(const void*)w16884, "cast.js:18 step"},
{(const void*)w16932, "scene.js:35 constructor"},
{(const void*)w16987, "scene.js:117 function"},
{(const void*)w16993, "scene.js:132 lineAt"},
{(const void*)w17063, "scene.js:212 function"},
{(const void*)f17097, "scene.js:237 made5"},
{(const void*)f17125, "scene.js:269 dim15"},
{(const void*)w17194, "scene.js:348 free4"},
{(const void*)w17292, "sky.js:8 soft7"},
{(const void*)f17320, "sky.js:77 r4"},
{(const void*)w17357, "skin.js:6 soft8"},
{(const void*)w17368, "solid.js:165 function"},
{(const void*)w17377, "out.js:6 function"},
{(const void*)w17430, "out.js:71 outOf"},
{(const void*)w17513, "fallen.js:14 tell"},
{(const void*)w17517, "herd.js:7 beat"},
{(const void*)w17523, "herd.js:15 size"},
{(const void*)w17534, "herd.js:42 function"},
{(const void*)w17561, "moonview.js:52 tunnel"},
{(const void*)w17759, "view.js:78 function"},
{(const void*)f17914, "glass.js:93 at20"},
{(const void*)w17938, "heat.js:12 function"},
{(const void*)w17950, "scene.js:87 function"},
{(const void*)w18020, "scene.js:300 event"},
{(const void*)w18069, "scene.js:524 behind"},
{(const void*)w18081, "scene.js:576 fold"},
{(const void*)f18086, "scene.js:596 Y"},
{(const void*)w18146, "crash.js:87 function"},
{(const void*)w18177, "ride.js:22 function"},
{(const void*)w18222, "strip.js:23 function"},
{(const void*)w18229, "strip.js:38 overlook"},
{(const void*)w18235, "strip.js:43 function"},
{(const void*)w18242, "strip.js:89 function"},
{(const void*)w18424, "manual.js:13 step"},
{(const void*)w18466, "rivals.js:59 soft01"},
{(const void*)w18473, "rivals.js:75 slotted"},
{(const void*)w18515, "eveningroad.js:30 hear"},
{(const void*)w18590, "crowd.js:131 alarmed"},
{(const void*)w18601, "crowd.js:157 pulledUp"},
{(const void*)w18625, "crowd.js:231 function"},
{(const void*)w18663, "crowd.js:287 fade"},
{(const void*)w18677, "surroundlife.js:8 work"},
{(const void*)w18712, "surroundlife.js:45 function"},
{(const void*)w18812, "surroundlife.js:151 function"},
{(const void*)w18840, "surroundlife.js:179 function"},
{(const void*)w19093, "surround.js:246 dogs"},
{(const void*)w19179, "station.js:133 function"},
{(const void*)f19233, "station.js:226 gain2"},
{(const void*)w19238, "station.js:233 level2"},
{(const void*)w19303, "announcer.js:65 function"},
{(const void*)w19407, "stage.js:76 plan"},
{(const void*)w19666, "plume.js:17 smoke"},
{(const void*)w19669, "plume.js:30 step"},
{(const void*)w19767, "tour.js:27 function"},
{(const void*)w19802, "tour.js:83 byHand"},
{(const void*)w19811, "tour.js:99 cut"},
{(const void*)f19878, "tour.js:264 draw5"},
{(const void*)w19944, "hello.js:25 function"},
{(const void*)w20013, "pad.js:35 yes"},
{(const void*)f20028, "pad.js:56 side8"}, {(const void*)w20028, "pad.js:56 side8"},
{(const void*)w20067, "track.js:28 gridOf"},
{(const void*)w20090, "fed.js:41 step"},
{(const void*)w20097, "heat.js:34 function"},
{(const void*)w20156, "story.js:45 tease"},
{(const void*)w20311, "story.js:322 none"},
{(const void*)w20356, "story.js:401 ask"},
{(const void*)w20446, "career.js:17 sec5"},
{(const void*)w20565, "career.js:320 plain11"},
{(const void*)w20590, "career.js:409 function"},
{(const void*)w20648, "career.js:495 ok"},
{(const void*)w20661, "career.js:498 function"},
{(const void*)w20685, "career.js:503 function"},
{(const void*)w20723, "career.js:558 function"},
{(const void*)w20807, "career.js:647 finalName"},
{(const void*)w20913, "career.js:1004 line"},
{(const void*)w21086, "careerrun.js:92 fuel"},
{(const void*)w21187, "shopcar.js:35 function"},
{(const void*)w21248, "shopollie.js:1 HALF"},
{(const void*)w21405, "shopollie.js:180 function"},
{(const void*)w21438, "shopollie.js:191 function"},
{(const void*)w21624, "shophome.js:132 at"},
{(const void*)w21634, "shophome.js:135 function"},
{(const void*)w21643, "shophome.js:138 function"},
{(const void*)w21670, "shopshed.js:5 lift"},
{(const void*)w21779, "shopshed.js:177 function"},
{(const void*)w21812, "shopacts.js:169 half4"},
{(const void*)w21875, "shoplife.js:29 at"},
{(const void*)w21899, "shoplife.js:36 function"},
{(const void*)w21937, "shoplife.js:49 function"},
{(const void*)w21953, "shoplife.js:57 function"},
{(const void*)w21994, "shopsound.js:18 function"},
{(const void*)w22008, "shopsound.js:30 new_"},
{(const void*)w22055, "shop.js:33 function"},
{(const void*)w22066, "shop.js:48 function"},
{(const void*)w22133, "shop.js:112 function"},
{(const void*)w22144, "shop.js:117 function"},
{(const void*)w22159, "shopview.js:22 room"},
{(const void*)w22188, "shopview.js:53 frame"},
{(const void*)w22450, "firstevening.js:95 bake"},
{(const void*)w22510, "firstevening.js:182 function"},
{(const void*)w22526, "tin.js:14 heapOf"},
{(const void*)w22592, "lastweek.js:10 cell2"},
{(const void*)w22917, "storyart.js:63 live"},
{(const void*)w23158, "storyart.js:193 function"},
{(const void*)w23224, "storyart.js:215 function"},
{(const void*)w23255, "storyart.js:228 live"},
{(const void*)w23397, "roadcards.js:46 florida"},
{(const void*)w23486, "roadcards.js:111 function"},
{(const void*)w23517, "careerview.js:72 ctx"},
{(const void*)w23607, "careerview.js:179 deal"},
{(const void*)w23632, "careerview.js:206 function"},
{(const void*)w23717, "careerview.js:283 function"},
{(const void*)w23743, "main.js:36 function"},
{(const void*)w23848, "main.js:279 pull"},
{(const void*)w23881, "main.js:302 weak"},
{(const void*)w23942, "main.js:348 togDemo"},
{(const void*)w23968, "main.js:386 calLine"},
{(const void*)w24052, "main.js:448 function"},
{(const void*)w24062, "main.js:457 function"},
{(const void*)w24073, "main.js:468 rules"},
{(const void*)w24189, "main.js:557 hereFirst"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
