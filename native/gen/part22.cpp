#include "game.hpp"
// function 11463
Value w101(const Call& c) { (void)c;     Value p_9387 = c[0]; 
return element(p_9387, 0.0);
}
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
// function 23617
Value w261(const Call& c) { (void)c;     Value t_10578 = c[0]; 
return ({ const Value t3683 = t_10578; invoke(t3683, NM(328), SITE(1892), nullptr, uint32_t(0)); });
}
// crown3 24093
Value f309(Value q2_10870, Value lit8_10812, Value ctx_10777, double W9_10802, Value lv_10790, double fin2_10792, double u_10803, Value base11_10805, Value P15_10794, Value topL_10808, Value footL_10809, Value lum2_10798, Value fill_10797, Value d_10784) { 
for (Walk t4356(lit8_10812); t4356.next();) { Value l_10871 = t4356.now();
(void)({ double t4358 = (((W9_10802 * 0.5) + (equal(lv_10790, Value(2.0)) ? (1.1 + (0.3 * fin2_10792)) : 0.8)) / u_10803); Value t4359 = element(l_10871, 0.0); Value t4360 = element(l_10871, 1.0); Value t4361 = f307(l_10871, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_10777, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784); f153(ctx_10777, q2_10870, t4358, t4359, t4360, t4361, ({ double t4357 = (num(base11_10805) * num(element(l_10871, 2.0))); (t4357 * (truthy(get(P15_10794, NM(415), SITE(2425))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// function 37836
Value w397(const Call& c) { (void)c;   const Value Y_11372 = c.fn->held_()[0]; const Value c2_11402 = c.fn->held_()[1]; Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_11405 = c[0]; 
return ({ const Value t5946[] = {element(({ Value t5947 = element(q2_11405, 0.0); f393(c2_11402, t5947, element(q2_11405, 1.0), M7_11376); }), 1.0)}; call(Y_11372, undefined, t5946, uint32_t(1)); });
}
// tube 38214
Value w438(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11533 = num(c.fn->held_()[1]); const Value css12_11529 = c.fn->held_()[2]; const Value L5_11531 = c.fn->held_()[3]; const Value c2_11528 = c.fn->held_()[4];  Value a2_11646 = c[0]; Value b_11647 = c[1]; Value w_11648 = c[2]; Value h4_11649 = c[3]; Value q2_11650 = c[4]; Value t6261 = c[5]; if (t6261.undef()) t6261 = w_11648; Value w1_11651 = t6261; 
double e_11652 = ((num(w_11648) - num(w1_11651)) / 2.0);
(void)({ const Value t6262 = P15_11546->v; ({ const Value t6263[] = {f439(0.0, 1.0, a2_11646, w_11648, b_11647, e_11652, w1_11651, h4_11649), q2_11650, Value(false)}; invoke(t6262, NM(487), SITE(3768), t6263, uint32_t(3)); }); });
if (((m3_11533 * num(w_11648)) > 2.0)) {
{
(void)({ const Value t6264 = P15_11546->v; ({ const Value t6265[] = {f439(0.62, 1.0, a2_11646, w_11648, b_11647, e_11652, w1_11651, h4_11649), Value(0.16)}; invoke(t6264, NM(215), SITE(3769), t6265, uint32_t(2)); }); });
(void)({ const Value t6266 = P15_11546->v; ({ const Value t6267[] = {f439(0.84, 1.0, a2_11646, w_11648, b_11647, e_11652, w1_11651, h4_11649), Value(0.16)}; invoke(t6266, NM(215), SITE(3770), t6267, uint32_t(2)); }); });
(void)({ const Value t6268 = P15_11546->v; ({ const Value t6269[] = {f439(0.1, 0.28, a2_11646, w_11648, b_11647, e_11652, w1_11651, h4_11649)}; invoke(t6268, NM(314), SITE(3771), t6269, uint32_t(1)); }); });
(void)({ const Value t6271 = ({ const Value t6270[] = {G.WHITE3_1030, Value((0.12 * num(get(L5_11531, NM(502), SITE(3772)))))}; call(css12_11529, undefined, t6270, uint32_t(2)); }); set(c2_11528, NM(27), t6271, SITE(3773)); t6271; });
(void)({ const Value t6272 = c2_11528; invoke(t6272, NM(204), SITE(3774), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6273 = P15_11546->v; ({ const Value t6274[] = {listed({listed({listed({a2_11646, b_11647}), listed({add(a2_11646, Value(e_11652)), add(b_11647, h4_11649)}), listed({Value((num(add(a2_11646, w_11648)) - e_11652)), add(b_11647, h4_11649)}), listed({add(a2_11646, w_11648), b_11647})})})}; invoke(t6273, NM(210), SITE(3775), t6274, uint32_t(1)); }); });
return undefined;
}
// function 39741
Value w489(const Call& c) { (void)c;     Value R6_12197 = c[0]; 
return Value((truthy(get(R6_12197, NM(90), SITE(4513))) ? 1.0 : 0.0));
}
// r4 43549
Value f562(double n3_12790, double k_12791, Value seed2_12775) { Globals& G = *now_; if (missing(k_12791)) k_12791 = 0.0; 
return ({ const Value t8798[] = {seed2_12775, Value(n3_12790), Value(k_12791)}; call(G.hash_268, undefined, t8798, uint32_t(3)); });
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
// postsIn 48409
Value f789(Value w_13927, double k_13928) { Globals& G = *now_; 
Value m3_13929 = ({ const Value t10679 = w_13927; Value t10678 = get(t10679, NM(763), SITE(6632)); if (!truthy(t10678)) { t10678 = construct(global(NM(653), SITE(6634)), nullptr, uint32_t(0)); set(t10679, NM(763), t10678, SITE(6633)); } t10678; });
Value l_13930 = ({ const Value t10680 = m3_13929; ({ const Value t10681[] = {Value(k_13928)}; invoke(t10680, NM(75), SITE(6635), t10681, uint32_t(1)); }); });
if (truthy(l_13930)) {
return l_13930;
}
if (less(get(m3_13929, NM(111), SITE(6636)), Value(900.0), 1)) {
(void)({ const Value t10682 = m3_13929; invoke(t10682, NM(478), SITE(6637), nullptr, uint32_t(0)); });
}
(void)(l_13930 = Value(array()));
{ Value a2_13931 = Value(0.0);
for (; less(a2_13931, Value(100.0), 0); ) {
{
Value X_13932 = add(Value((k_13928 * 100.0)), a2_13931); Value kind3_13933 = ({ const Value t10684[] = {w_13927, add(X_13932, Value(5.0))}; call(G.postKind_1443, undefined, t10684, uint32_t(2)); }); Value e_13934 = (equal(kind3_13933, TX(305)) ? Value(0.0) : f786(w_13927, add(X_13932, Value(5.0)), kind3_13933));
if (!truthy(e_13934)) {
{
(void)(a2_13931 = add(a2_13931, Value(10.0)));
continue;
}
}
Value at19_13935 = add(X_13932, Value((Jmin(num(e_13934), 50.0) / 2.0)));
(void)(a2_13931 = add(a2_13931, e_13934));
if ((less(at19_13935, Value(((k_13928 * 100.0) + 100.0)), 3) || ((equal(kind3_13933, TX(25)) && !truthy(get(({ Value t10687 = get(get(w_13927, NM(104), SITE(6638)), NM(649), SITE(6639)); element(t10687, element(({ const Value t10685 = w_13927; ({ const Value t10686[] = {at19_13935}; invoke(t10685, NM(658), SITE(6640), t10686, uint32_t(1)); }); }), 0.0)); }), NM(674), SITE(6641)))) && less(({ const Value t10688[] = {get(w_13927, NM(516), SITE(6642)), Value(623.0), Value((num(at19_13935) / 260.0))}; call(G.noise_269, undefined, t10688, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_13933, TX(626))) {
(void)({ const Value t10689 = l_13930; ({ const Value t10690[] = {made(SHAPE(118), {at19_13935, kind3_13933, Value((less(get(({ const Value t10691 = w_13927; ({ const Value t10692[] = {at19_13935, Value(12.0)}; invoke(t10691, NM(81), SITE(6643), t10692, uint32_t(2)); }); }), NM(722), SITE(6644)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t10689, NM(2), SITE(6645), t10690, uint32_t(1)); }); });
} else {
(void)({ const Value t10693 = l_13930; ({ const Value t10694[] = {made(SHAPE(118), {at19_13935, kind3_13933, Value(0.0), Value(false)})}; invoke(t10693, NM(2), SITE(6646), t10694, uint32_t(1)); }); });
}
}
} }
if (truthy(get(w_13927, NM(654), SITE(6647)))) {
{
Value own9_13936 = l_13930;
(void)(l_13930 = ({ const Value t10695 = own9_13936; ({ const Value t10696[] = {Value(function(w790, "", 1, {}, 2))}; invoke(t10695, NM(70), SITE(6648), t10696, uint32_t(1)); }); }));
Value n3_13937 = lengthOf(l_13930, SITE(6649)); Value b_13938 = Value(array());
(void)({ const Value t10697[] = {w_13927, Value(k_13928), b_13938}; call(G.boards3_1448, undefined, t10697, uint32_t(3)); });
{ double i_13940 = 0.0;
for (; less(Value(i_13940), n3_13937, 0); (i_13940 = (i_13940 + 1.0))) {
{
Value q2_13941 = f787(w_13927, get(({ Value t10699 = l_13930; element(t10699, i_13940); }), NM(481), SITE(6650))); Value kind3_13942 = get(({ Value t10700 = l_13930; element(t10700, i_13940); }), NM(83), SITE(6651));
if (truthy(({ const Value t10702 = ({ const Value t10701 = q2_13941; !truthy(t10701) ? t10701 : Value(less(get(q2_13941, NM(61), SITE(6652)), Value(400.0), 0)); }); !truthy(t10702) ? t10702 : Value(!equal(kind3_13942, TX(25))); }))) {
{
Value e_13943 = (less(Value((i_13940 + 1.0)), n3_13937, 0) ? get(({ Value t10703 = l_13930; element(t10703, (i_13940 + 1.0)); }), NM(481), SITE(6653)) : Value(((k_13928 * 100.0) + 100.0))); double g_13944 = (less(get(q2_13941, NM(61), SITE(6654)), Value(200.0), 0) ? 12.0 : 20.0); double d_13945 = ({ double t10706 = (num(e_13943) - num(get(({ Value t10704 = l_13930; element(t10704, i_13940); }), NM(481), SITE(6655)))); (t10706 / Jmax(1.0, Jround(((num(e_13943) - num(get(({ Value t10705 = l_13930; element(t10705, i_13940); }), NM(481), SITE(6656)))) / g_13944)))); });
{ Value X_13946 = add(get(({ Value t10708 = l_13930; element(t10708, i_13940); }), NM(481), SITE(6657)), Value(d_13945));
for (; ({ Value t10709 = X_13946; less(t10709, Value((num(e_13943) - 1.0)), 0); }); (void)(X_13946 = add(X_13946, Value(d_13945)))) {
(void)({ const Value t10710 = l_13930; ({ const Value t10711[] = {made(SHAPE(118), {X_13946, kind3_13942, Value(0.0), Value(false)})}; invoke(t10710, NM(2), SITE(6658), t10711, uint32_t(1)); }); });
} }
}
}
}
} }
(void)(l_13930 = ({ Arr* t10712 = array(2); spread(t10712, ({ const Value t10713 = l_13930; ({ const Value t10714[] = {Value(function(w791, "", 1, {b_13938}, 2))}; invoke(t10713, NM(206), SITE(6659), t10714, uint32_t(1)); }); })); spread(t10712, b_13938); Value{t10712}; }));
}
}
(void)({ const Value t10715 = m3_13929; ({ const Value t10716[] = {Value(k_13928), l_13930}; invoke(t10715, NM(76), SITE(6660), t10716, uint32_t(2)); }); });
return l_13930;
}
// function 49398
Value w837(const Call& c) { (void)c;   const double X_14257 = num(c.fn->held_()[0]);  Value t_14266 = c[0]; 
return Value((less(Value(X_14257), add(get(t_14266, NM(60), SITE(7007)), Value(5.0)), 1) && (X_14257 < (num(get(t_14266, NM(129), SITE(7008))) - 5.0))));
}
// h4 49412
Value f840(Value e_14280, Value n3_14269, Value land3_14268) { Globals& G = *now_; 
return ({ const Value t11240[] = {add(Value(5300.0), e_14280), n3_14269, ({ double t11243 = (num(lengthOf(get(land3_14268, NM(80), SITE(7043)), SITE(7044))) * 7.0); add(Value(t11243), ({ const Value t11241 = get(land3_14268, NM(80), SITE(7045)); ({ const Value t11242[] = {Value(1.0)}; invoke(t11241, NM(738), SITE(7046), t11242, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t11240, uint32_t(3)); });
}
Value w840(const Call& c) { (void)c; const Value n3_14269 = c.fn->held_()[0]; const Value land3_14268 = c.fn->held_()[1]; return Value(f840(c[0], n3_14269, land3_14268)); }
// function 50660
Value w880(const Call& c) { (void)c;     Value a2_14650 = c[0]; Value b_14651 = c[1]; 
return Value(({ Value t11921 = get(a2_14650, NM(522), SITE(7563)); (num(t11921) - num(get(b_14651, NM(522), SITE(7564)))); }));
}
// fixed 52414
Value f922(Value kind3_15026, Value mid6_15027, Value land3_15028) { Globals& G = *now_; 
if (equal(kind3_15026, TX(55))) {
return Value(array());
}
Value l_15029 = listed({made(SHAPE(157), {({ const Value t12849[] = {mid6_15027, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box8_1759, undefined, t12849, uint32_t(4)); }), Value(true)})});
for (Walk t12850((equal(land3_15028, TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : ((equal(land3_15028, TX(49)) || equal(land3_15028, TX(531))) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12850.next();) { Value x_15030 = t12850.now();
(void)({ const Value t12851 = l_15029; ({ const Value t12852[] = {made(SHAPE(157), {({ const Value t12853[] = {add(mid6_15027, x_15030), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box8_1759, undefined, t12853, uint32_t(4)); }), Value(true)})}; invoke(t12851, NM(2), SITE(8356), t12852, uint32_t(1)); }); });
}
return l_15029;
}
// cash 58347
Value w1033(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
(void)({ double t14436 = (num(x_15593) - 0.02); f991(Value(t14436), y_15594, 0.13, 0.06, ({ const Value t14435[] = {TX(840)}; call(tint4_15585, undefined, t14435, uint32_t(1)); }), undefined, area6_15588); });
return undefined;
}
// surf 58537
Value w1083(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15582 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value it_15595 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ const Value t14673 = c2_15582; invoke(t14673, NM(119), SITE(9411), nullptr, uint32_t(0)); });
(void)({ const Value t14674 = c2_15582; ({ const Value t14675[] = {add(x_15593, Value(0.02)), add(y_15594, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU16_1931)}; invoke(t14674, NM(324), SITE(9412), t14675, uint32_t(7)); }); });
(void)({ const Value t14676 = it_15595; set(c2_15582, NM(27), t14676, SITE(9413)); t14676; });
(void)({ const Value t14677 = c2_15582; invoke(t14677, NM(204), SITE(9414), nullptr, uint32_t(0)); });
(void)({ const Value t14678 = line10_15586; set(c2_15582, NM(289), t14678, SITE(9415)); t14678; });
(void)({ const double t14679 = (0.8 * num(w_15583)); set(c2_15582, NM(290), Value(t14679), SITE(9416)); t14679; });
(void)({ const Value t14680 = c2_15582; invoke(t14680, NM(291), SITE(9417), nullptr, uint32_t(0)); });
return undefined;
}
// hump2 59289
Value f1113(Value q2_15680, Box* c2_15674) { 
if ((!truthy(get(q2_15680, NM(89), SITE(9946))) && !truthy(get(q2_15680, NM(1035), SITE(9947))))) {
return undefined;
}
(void)({ const Value t15620 = c2_15674->v; invoke(t15620, NM(119), SITE(9948), nullptr, uint32_t(0)); });
if (truthy(get(q2_15680, NM(89), SITE(9949)))) {
{
(void)({ const Value t15621 = c2_15674->v; ({ const Value t15622[] = {Value(0.16), Value(0.94)}; invoke(t15621, NM(326), SITE(9950), t15622, uint32_t(2)); }); });
(void)({ const Value t15623 = c2_15674->v; ({ const Value t15624[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t15623, NM(327), SITE(9951), t15624, uint32_t(4)); }); });
(void)({ const Value t15625 = c2_15674->v; ({ const Value t15626[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t15625, NM(327), SITE(9952), t15626, uint32_t(4)); }); });
(void)({ const Value t15627 = c2_15674->v; invoke(t15627, NM(277), SITE(9953), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15680, NM(1035), SITE(9954)))) {
{
(void)({ const Value t15628 = c2_15674->v; ({ const Value t15629[] = {Value(0.4), Value(0.62)}; invoke(t15628, NM(326), SITE(9955), t15629, uint32_t(2)); }); });
(void)({ const Value t15630 = c2_15674->v; ({ const Value t15631[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t15630, NM(327), SITE(9956), t15631, uint32_t(4)); }); });
(void)({ const Value t15632 = c2_15674->v; invoke(t15632, NM(277), SITE(9957), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60000
Value w1129(const Call& c) { (void)c;   const Value o_16039 = c.fn->held_()[0];  Value v_16123 = c[0]; 
return ({ const Value t16685 = o_16039; ({ const Value t16686[] = {v_16123}; invoke(t16685, NM(168), SITE(10697), t16686, uint32_t(1)); }); });
}
// tameLeaves 61636
Value f1181(Value t_16606) { 
for (Keys t18292(t_16606); t18292.next();) { Value k_16607 = t18292.now();
(void)({ const Value t18293 = f1179(element(t_16606, k_16607), false); put(t_16606, k_16607, t18293); t18293; });
}
return t_16606;
}
// boxes 62861
Value f1251(Value K2_17027, Value i_17028, Value ink2_17029, Value level2_17030) { 
const Value t19304 = K2_17027; needObject(t19304); Value c2_17031 = get(t19304, NM(186), SITE(12242)); Value world_17032 = get(t19304, NM(515), SITE(12243)); Value css12_17033 = get(t19304, NM(479), SITE(12244)); Value mixc18_17034 = get(t19304, NM(480), SITE(12245)); Value PX_17035 = get(t19304, NM(523), SITE(12246)); Value PY_17036 = get(t19304, NM(524), SITE(12247)); Value f3_17037 = get(t19304, NM(116), SITE(12248)); Value dz_17038 = get(t19304, NM(517), SITE(12249)); Value line10_17039 = get(t19304, NM(49), SITE(12250));
return Value(function(w1253, "", 1, {f3_17037, dz_17038, PX_17035, i_17028, PY_17036, K2_17027, c2_17031, css12_17033, ink2_17029, mixc18_17034, line10_17039, level2_17030, world_17032}, 2));
}
// Y 62869
Value w1255(const Call& c) { (void)c;   const Value PY_17036 = c.fn->held_()[0]; const Value i_17028 = c.fn->held_()[1]; const Value z_17042 = c.fn->held_()[2]; const double m3_17043 = num(c.fn->held_()[3]); const Value level2_17030 = c.fn->held_()[4]; const Value world_17032 = c.fn->held_()[5];  Value y_17045 = c[0]; Value t19309 = c[1]; if (t19309.undef()) t19309 = Value(0.0); Value x_17046 = t19309; 
return Value(({ Value t19311 = ({ const Value t19310[] = {f1252(add(get(i_17028, NM(103), SITE(12253)), x_17046), level2_17030, world_17032), z_17042}; call(PY_17036, undefined, t19310, uint32_t(2)); }); (num(t19311) - (num(y_17045) * m3_17043)); }));
}
// shopCard 62921
Value f1264(Value K2_17082, Value i_17083, double shop2_17084, Value level2_17085, Value hush2_17086) { Globals& G = *now_; 
const Value t19395 = K2_17082; needObject(t19395); Value css12_17087 = get(t19395, NM(479), SITE(12299)); Value mixc18_17088 = get(t19395, NM(480), SITE(12300)); Value L5_17089 = get(t19395, NM(207), SITE(12301)); Value line10_17090 = get(t19395, NM(49), SITE(12302)); Value c2_17091 = get(t19395, NM(186), SITE(12303)); Value world_17092 = get(t19395, NM(515), SITE(12304)); Value ink2_17093 = ({ const Value t19396[] = {({ const Value t19397[] = {line10_17090, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17088, undefined, t19397, uint32_t(3)); }), Value(0.9)}; call(css12_17087, undefined, t19396, uint32_t(2)); }); Value box11_17094 = f1251(K2_17082, i_17083, ink2_17093, level2_17085); Value look7_17095 = ({ const Value t19398 = get(get(world_17092, NM(104), SITE(12305)), NM(756), SITE(12306)); truthy(t19398) ? t19398 : Value(object()); }); Value own9_17096 = ({ const Value t19403 = ({ const Value t19402 = ({ Value t19400 = G.LOOK4_2119; element(t19400, ({ const Value t19399[] = {get(get(world_17092, NM(104), SITE(12307)), NM(80), SITE(12308)), i_17083}; call(G.kindOf2_1242, undefined, t19399, uint32_t(2)); })); }); truthy(t19402) ? t19402 : ({ Value t19401 = G.LOOK4_2119; element(t19401, get(i_17083, NM(256), SITE(12309))); }); }); truthy(t19403) ? t19403 : get(G.LOOK4_2119, NM(756), SITE(12310)); }); Value T6_17097 = ({ const Value t19404[] = {K2_17082, i_17083, look7_17095, ink2_17093}; call(G.tint_2104, undefined, t19404, uint32_t(4)); });
(void)({ const Value t19405 = Value(function(w1265, "", 1, {world_17092, i_17083, K2_17082, T6_17097, box11_17094, hush2_17086}, 2)); set(T6_17097, NM(647), t19405, SITE(12311)); t19405; });
(void)({ const bool t19406 = !equal(level2_17085, ({ 0.0; undefined; })); set(T6_17097, NM(656), Value(t19406), SITE(12312)); t19406; });
(void)({ const Value t19407 = c2_17091; invoke(t19407, NM(35), SITE(12313), nullptr, uint32_t(0)); });
if (truthy(shop2_17084)) {
(void)({ const Value t19412 = ({ const Value t19411 = ({ const Value t19410 = ({ Value t19409 = G.KINDS5_2096; element(t19409, ({ const Value t19408[] = {get(get(world_17092, NM(104), SITE(12314)), NM(80), SITE(12315)), i_17083}; call(G.kindOf2_1242, undefined, t19408, uint32_t(2)); })); }); truthy(t19410) ? t19410 : get(look7_17095, NM(606), SITE(12316)); }); truthy(t19411) ? t19411 : get(own9_17096, NM(606), SITE(12317)); }); ({ const Value t19413[] = {K2_17082, i_17083, ({ const Value t19414[] = {get(G.AT2_2101, NM(606), SITE(12318))}; call(box11_17094, undefined, t19414, uint32_t(1)); }), T6_17097}; call(t19412, undefined, t19413, uint32_t(4)); }); });
} else {
(void)({ const Value t19416 = ({ const Value t19415 = get(look7_17095, NM(718), SITE(12319)); truthy(t19415) ? t19415 : G.price_7530; }); ({ const Value t19417[] = {K2_17082, i_17083, ({ const Value t19418[] = {Value(26.3)}; call(box11_17094, undefined, t19418, uint32_t(1)); }), T6_17097, Value((-58.0))}; call(t19416, undefined, t19417, uint32_t(5)); }); });
}
(void)({ const Value t19419 = c2_17091; invoke(t19419, NM(40), SITE(12320), nullptr, uint32_t(0)); });
return undefined;
}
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
// function 63730
Value w1316(const Call& c) { (void)c;   const Value K2_17255 = c.fn->held_()[0];  Value q2_17323 = c[0]; 
return ({ Value t19956 = get(K2_17255, NM(508), SITE(12688)); element(t19956, element(q2_17323, 0.0)); });
}
// function 64553
Value w1410(const Call& c) { (void)c;     Value a2_17635 = c[0]; 
return ({ const Value t21333 = a2_17635; ({ const Value t21334[] = {TX(1183), Value(2.0)}; invoke(t21333, NM(1140), SITE(13483), t21334, uint32_t(2)); }); });
}
// function 64993
static Sleeper g1488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17789 = c[0]; 
Value a2_17790 = ({ const Value t22274 = S44_17789; ({ const Value t22275[] = {TX(1122), ({ const Value t22276 = S44_17789; ({ const Value t22277[] = {TX(13), TX(9)}; invoke(t22276, NM(1137), SITE(14151), t22277, uint32_t(2)); }); })}; invoke(t22274, NM(1138), SITE(14152), t22275, uint32_t(2)); }); });
(void)({ const Value t22278 = TX(1499); set(a2_17790, NM(84), t22278, SITE(14153)); t22278; });
(void)({ const Value t22280 = ({ const Value t22279 = TX(1379); set(a2_17790, NM(361), t22279, SITE(14154)); t22279; }); set(a2_17790, NM(698), t22280, SITE(14155)); t22280; });
(void)(co_await Each{({ const Value t22281 = a2_17790; ({ const Value t22282[] = {get(S44_17789, NM(7), SITE(14156)), get(S44_17789, NM(522), SITE(14157)), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t22281, NM(1136), SITE(14158), t22282, uint32_t(3)); }); })});
Value b_17791 = ({ const Value t22283 = S44_17789; ({ const Value t22284[] = {TX(1135)}; invoke(t22283, NM(1138), SITE(14159), t22284, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22285 = b_17791; ({ const Value t22286[] = {add(get(S44_17789, NM(7), SITE(14160)), Value(1.0)), get(S44_17789, NM(522), SITE(14161))}; invoke(t22285, NM(1136), SITE(14162), t22286, uint32_t(2)); }); })});
(void)({ const double t22287 = 1.0; set(a2_17790, NM(370), Value(t22287), SITE(14163)); t22287; });
(void)({ const double t22288 = (-1.0); set(b_17791, NM(370), Value(t22288), SITE(14164)); t22288; });
(void)(co_await Each{({ const Value t22289 = b_17791; ({ const Value t22290[] = {TX(929), Value(2.0)}; invoke(t22289, NM(1140), SITE(14165), t22290, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22291 = b_17791; ({ const Value t22292[] = {TX(1446), Value(3.0)}; invoke(t22291, NM(1140), SITE(14166), t22292, uint32_t(2)); }); })});
(void)({ const Value t22293 = S44_17789; ({ const Value t22294[] = {TX(1409), Value((-24.0)), b_17791}; invoke(t22293, NM(1122), SITE(14167), t22294, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22295 = b_17791; ({ const Value t22296[] = {TX(1379), Value(1.5), made(SHAPE(182), {TX(1500)})}; invoke(t22295, NM(1140), SITE(14168), t22296, uint32_t(3)); }); })});
Value hi_17792 = (equal(get(get(S44_17789, NM(1093), SITE(14169)), NM(200), SITE(14170)), TX(1277)) ? TX(1265) : TX(1484));
(void)(co_await Each{({ const Value t22297 = S44_17789; ({ const Value t22298[] = {({ const Value t22299 = a2_17790; ({ const Value t22300[] = {hi_17792, Value(2.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22299, NM(1140), SITE(14171), t22300, uint32_t(3)); }); }), ({ const Value t22301 = b_17791; ({ const Value t22302[] = {hi_17792, Value(2.0)}; invoke(t22301, NM(1140), SITE(14172), t22302, uint32_t(2)); }); })}; invoke(t22297, NM(292), SITE(14173), t22298, uint32_t(2)); }); })});
(void)({ const Value t22303 = S44_17789; ({ const Value t22304[] = {({ const Value t22305 = b_17791; invoke(t22305, NM(143), SITE(14174), nullptr, uint32_t(0)); })}; invoke(t22303, NM(453), SITE(14175), t22304, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22306 = a2_17790; ({ const Value t22307[] = {Value(0.0), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t22306, NM(143), SITE(14176), t22307, uint32_t(2)); }); })});
co_return undefined;
}
Value w1488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65098
Value w1506(const Call& c) { (void)c;   const Value S44_17823 = c.fn->held_()[0];  Value a2_17827 = c[0]; Value i_17828 = c[1]; 
return ({ const Value t22527 = a2_17827; ({ const Value t22528[] = {add(Value((num(get(S44_17823, NM(7), SITE(14330))) - 1.0)), i_17828), get(S44_17823, NM(522), SITE(14331))}; invoke(t22527, NM(1136), SITE(14332), t22528, uint32_t(2)); }); });
}
// function 65727
Value w1589(const Call& c) { (void)c;   const Value o_18022 = c.fn->held_()[0];   
return get(o_18022, NM(1144), SITE(15252));
}
// function 66550
Value w1686(const Call& c) { (void)c;     Value a2_18228 = c[0]; 
return ({ const Value t25662 = a2_18228; ({ const Value t25663[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t25662, NM(143), SITE(16457), t25663, uint32_t(2)); }); });
}
// function 69384
static Sleeper g1878(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18839 = c[0]; 
Value t_18840 = ({ const Value t29421 = S44_18839; ({ const Value t29422[] = {TX(1346), TX(13)}; invoke(t29421, NM(1138), SITE(18876), t29422, uint32_t(2)); }); }); Value l_18841 = ({ const Value t29423[] = {S44_18839, listed({TX(1123), TX(1372), TX(1122)}), Value(3.0)}; call(G.group5_2188, undefined, t29423, uint32_t(3)); });
(void)({ const Value t29424 = ({ 0.0; undefined; }); set(t_18840, NM(84), t29424, SITE(18877)); t29424; });
(void)({ const Value t29425 = TX(1780); set(t_18840, NM(906), t29425, SITE(18878)); t29425; });
(void)({ const Value t29426 = l_18841; ({ const Value t29427[] = {Value(function(w1879, "", 1, {}, 2))}; invoke(t29426, NM(21), SITE(18879), t29427, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29428 = S44_18839; ({ Arr* t29429 = array(2); t29429->push(({ const Value t29430 = t_18840; ({ const Value t29431[] = {add(get(S44_18839, NM(7), SITE(18880)), Value(2.2)), get(S44_18839, NM(522), SITE(18881))}; invoke(t29430, NM(1136), SITE(18882), t29431, uint32_t(2)); }); })); spread(t29429, ({ const Value t29432 = l_18841; ({ const Value t29433[] = {Value(function(w1880, "", 2, {S44_18839}, 2))}; invoke(t29432, NM(16), SITE(18883), t29433, uint32_t(1)); }); })); const Value t29429r = invoke(t29428, NM(292), SITE(18884), t29429->a, uint32_t(t29429->n)); keep(t29429); t29429r; }); })});
(void)({ const double t29434 = (-1.0); set(t_18840, NM(370), Value(t29434), SITE(18885)); t29434; });
(void)({ const Value t29435 = l_18841; ({ const Value t29436[] = {Value(function(w1881, "", 1, {}, 2))}; invoke(t29435, NM(21), SITE(18886), t29436, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29437 = S44_18839; ({ Arr* t29438 = array(2); t29438->push(({ const Value t29439 = t_18840; ({ const Value t29440[] = {TX(635), Value(4.0)}; invoke(t29439, NM(1140), SITE(18887), t29440, uint32_t(2)); }); })); spread(t29438, ({ const Value t29441 = l_18841; ({ const Value t29442[] = {Value(function(w1882, "", 1, {}, 2))}; invoke(t29441, NM(16), SITE(18888), t29442, uint32_t(1)); }); })); const Value t29438r = invoke(t29437, NM(292), SITE(18889), t29438->a, uint32_t(t29438->n)); keep(t29438); t29438r; }); })});
(void)(co_await Each{({ const Value t29443[] = {S44_18839, t_18840, add(get(S44_18839, NM(7), SITE(18890)), Value(0.6)), Value(0.12)}; call(G.bound_7569, undefined, t29443, uint32_t(4)); })});
(void)({ const double t29444 = (-1.0); set(t_18840, NM(370), Value(t29444), SITE(18891)); t29444; });
for (Walk t29445(l_18841); t29445.next();) { Value a2_18847 = t29445.now();
{
Value x_18848 = get(a2_18847, NM(7), SITE(18892));
(void)(co_await Each{({ const Value t29446[] = {S44_18839, a2_18847, add(x_18848, Value(1.6)), ({ const Value t29447 = S44_18839; ({ const Value t29448[] = {Value(0.3), Value(0.9)}; invoke(t29447, NM(126), SITE(18893), t29448, uint32_t(2)); }); })}; call(G.bound_7569, undefined, t29446, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29449 = a2_18847; ({ const Value t29450[] = {({ const Value t29451 = S44_18839; ({ const Value t29452[] = {TX(1264), TX(1386), TX(1183)}; invoke(t29451, NM(1137), SITE(18894), t29452, uint32_t(3)); }); }), Value(1.6)}; invoke(t29449, NM(1140), SITE(18895), t29450, uint32_t(2)); }); })});
(void)({ const double t29453 = (-1.0); set(a2_18847, NM(370), Value(t29453), SITE(18896)); t29453; });
(void)(co_await Each{({ const Value t29454 = a2_18847; ({ const Value t29455[] = {x_18848, get(S44_18839, NM(522), SITE(18897))}; invoke(t29454, NM(1136), SITE(18898), t29455, uint32_t(2)); }); })});
(void)({ const double t29456 = 1.0; set(a2_18847, NM(370), Value(t29456), SITE(18899)); t29456; });
}
}
(void)({ const Value t29457 = S44_18839; ({ const Value t29458[] = {TX(1184), Value((-20.0)), element(l_18841, 0.0)}; invoke(t29457, NM(1122), SITE(18900), t29458, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29459 = S44_18839; ({ Arr* t29460 = array(2); t29460->push(({ const Value t29461 = t_18840; ({ const Value t29462[] = {TX(1265), Value(2.0)}; invoke(t29461, NM(1140), SITE(18901), t29462, uint32_t(2)); }); })); spread(t29460, ({ const Value t29463 = l_18841; ({ const Value t29464[] = {Value(function(w1883, "", 1, {}, 2))}; invoke(t29463, NM(16), SITE(18902), t29464, uint32_t(1)); }); })); const Value t29460r = invoke(t29459, NM(292), SITE(18903), t29460->a, uint32_t(t29460->n)); keep(t29460); t29460r; }); })});
(void)(co_await Each{({ const Value t29465 = S44_18839; ({ Arr* t29466 = array(2); t29466->push(({ const Value t29467 = t_18840; ({ const Value t29468[] = {Value(1.0)}; invoke(t29467, NM(143), SITE(18904), t29468, uint32_t(1)); }); })); spread(t29466, ({ const Value t29469 = l_18841; ({ const Value t29470[] = {Value(function(w1884, "", 1, {}, 2))}; invoke(t29469, NM(16), SITE(18905), t29470, uint32_t(1)); }); })); const Value t29466r = invoke(t29465, NM(292), SITE(18906), t29466->a, uint32_t(t29466->n)); keep(t29466); t29466r; }); })});
co_return undefined;
}
Value w1878(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1878(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit3 69652
Value f1924(Value X_18989, Value Z7_18990, Value L5_18977, Value a2_18978, Value sit2_18981, Value w_18982, Value d_18983) { Globals& G = *now_; 
Value h4_18991 = ({ const Value t29871[] = {L5_18977, a2_18978, X_18989, Z7_18990, made(SHAPE(367), {Value(true)})}; call(G.touch_7575, undefined, t29871, uint32_t(5)); });
return (truthy(h4_18991) ? (truthy(({ const Value t29872 = sit2_18981; !truthy(t29872) ? t29872 : Value((equal(get(h4_18991, NM(91), SITE(19183)), TX(1782)) || equal(get(h4_18991, NM(91), SITE(19184)), TX(1113)))); })) ? null : h4_18991) : (truthy(({ const Value t29873[] = {L5_18977, X_18989, Z7_18990, Value((num(w_18982) * 0.8)), Value((num(d_18983) * 0.5))}; call(G.deepIn_2208, undefined, t29873, uint32_t(5)); })) ? made(SHAPE(93), {TX(1788)}) : null));
}
// level2 74769
double f2003(double q2_20067) { 
return ((q2_20067 < 0.86) ? 0.0 : ((q2_20067 < 1.2) ? 1.2 : ((q2_20067 < 1.7) ? 1.7 : 2.4)));
}
// function 78728
Value w2056(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_20562 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_20561 = c.fn->held_()[1]; const Value s2_20559 = c.fn->held_()[2]; const Value R6_20560 = c.fn->held_()[3];  Value p2_20563 = c[0]; 
bool low9_20564 = (std::cos((({ Value t33064 = q2_20562->v; (num(t33064) * num(G.TAU30_2493)); }) / 9.0)) < 0.1);
(void)({ const Value t33065 = p2_20563; ({ const Value t33066[] = {TX(1875), TX(1876), G.INK5_2494, Value(0.004)}; invoke(t33065, NM(473), SITE(21358), t33066, uint32_t(4)); }); });
(void)({ const Value t33067 = p2_20563; ({ const Value t33068[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_20561}; invoke(t33067, NM(61), SITE(21359), t33068, uint32_t(5)); }); });
{ double e_20565 = 0.0;
for (; (e_20565 < 9.0); (e_20565 = (e_20565 + 1.0))) {
(void)({ const Value t33070 = p2_20563; ({ const Value t33071[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_20565 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_20565 * 0.025)))})}), TX(1877), Value(0.007)}; invoke(t33070, NM(117), SITE(21360), t33071, uint32_t(3)); }); });
} }
(void)({ const Value t33072 = p2_20563; ({ const Value t33073[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1868)}; invoke(t33072, NM(124), SITE(21361), t33073, uint32_t(2)); }); });
{ double e_20566 = 0.0;
for (; (e_20566 < 6.0); (e_20566 = (e_20566 + 1.0))) {
(void)({ const Value t33075 = p2_20563; ({ const Value t33076[] = {listed({listed({Value(((-0.106) - (e_20566 * 0.005))), Value((0.458 + (e_20566 * 0.025)))}), listed({Value((0.106 + (e_20566 * 0.005))), Value((0.458 + (e_20566 * 0.025)))})}), TX(1878), Value(0.006)}; invoke(t33075, NM(117), SITE(21362), t33076, uint32_t(3)); }); });
} }
for (Walk t33077(listed({Value((-1.0)), Value(1.0)})); t33077.next();) { Value d_20567 = t33077.now();
{
(void)({ const Value t33078 = p2_20563; ({ const Value t33079[] = {listed({listed({Value((num(d_20567) * 0.035)), Value(0.17)}), listed({Value((num(d_20567) * 0.083)), Value(0.6)})}), G.INK5_2494, Value(0.022)}; invoke(t33078, NM(117), SITE(21363), t33079, uint32_t(3)); }); });
(void)({ const Value t33080 = p2_20563; ({ const Value t33081[] = {listed({listed({Value((num(d_20567) * 0.035)), Value(0.17)}), listed({Value((num(d_20567) * 0.083)), Value(0.6)})}), TX(1879), Value(0.013)}; invoke(t33080, NM(117), SITE(21364), t33081, uint32_t(3)); }); });
(void)({ const Value t33082 = p2_20563; ({ const Value t33083[] = {Value(((num(d_20567) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1862), G.INK5_2494, Value(0.02)}; invoke(t33082, NM(61), SITE(21365), t33083, uint32_t(7)); }); });
(void)({ const Value t33084 = p2_20563; ({ const Value t33085[] = {Value((num(d_20567) * 0.083)), Value(0.638), Value(0.02), TX(1863), G.INK5_2494, Value(0.003)}; invoke(t33084, NM(171), SITE(21366), t33085, uint32_t(6)); }); });
}
}
(void)({ const Value t33086 = p2_20563; ({ const Value t33087[] = {Value(0.0), Value(0.52), Value(0.014), TX(1880), G.INK5_2494, Value(0.003)}; invoke(t33086, NM(171), SITE(21367), t33087, uint32_t(6)); }); });
(void)({ const Value t33088 = p2_20563; ({ const Value t33089[] = {TX(1881), Value(0.0), TX(1866), Value(0.008)}; invoke(t33088, NM(473), SITE(21368), t33089, uint32_t(4)); }); });
(void)({ const Value t33090 = p2_20563; ({ const Value t33091[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1882), Value(0.0)}; invoke(t33090, NM(61), SITE(21369), t33091, uint32_t(6)); }); });
if ((low9_20564 && !equal(get(s2_20559, NM(1399), SITE(21370)), Value(0.0)))) {
{
{ double n3_20568 = 0.0;
for (; (n3_20568 < 5.0); (n3_20568 = (n3_20568 + 1.0))) {
{
double x_20569 = ((-0.09) + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.15)); double y_20570 = (0.24 + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t33093 = p2_20563; ({ const Value t33094[] = {Value(x_20569), Value(y_20570), Value((0.04 + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R6_20560, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_2497 : G.CLOD_2498), Value(0.0), Value(0.008)}; invoke(t33093, NM(61), SITE(21371), t33094, uint32_t(7)); }); });
}
} }
(void)({ const Value t33095 = p2_20563; ({ const Value t33096[] = {glue({TX(1883)}), G.EARTH_2497, Value(0.0)}; invoke(t33095, NM(473), SITE(21372), t33096, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79628
Value w2124(const Call& c) { (void)c;   const Value c2_20930 = c.fn->held_()[0];  Value p_21047 = c[0]; Value x_21048 = c[1]; Value y_21049 = c[2]; Value k_21050 = c[3]; 
if (equal(get(p_21047, NM(152), SITE(21811)), TX(25))) {
(void)f2122(p_21047, x_21048, y_21049, k_21050, 1.0, c2_20930);
}
return undefined;
}
// rainbow 82663
Value f2290(Value turn9_22569, Box* sky3_22218, Box* here3_22207, Box* L5_22237, Box* sunEl_22219, Value world_22181, Box* s2_22202, Value st6_22182, Box* f3_22200, Box* c2_22179) { Globals& G = *now_; 
Value el2_22570 = get(get(sky3_22218->v, NM(501), SITE(24095)), NM(547), SITE(24096)); double a2_22571 = ({ double t37603 = ({ double t37599 = ({ double t37597 = ({ double t37595 = ({ double t37593 = (1.3 * num(get(here3_22207->v, NM(729), SITE(24097)))); (t37593 * (1.0 - (0.93 * num(({ const Value t37592[] = {get(L5_22237->v, NM(1255), SITE(24098)), Value(0.08), Value(0.5)}; call(G.ease_267, undefined, t37592, uint32_t(3)); }))))); }); (t37595 * (1.0 - num(({ const Value t37594[] = {get(here3_22207->v, NM(542), SITE(24099)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37594, uint32_t(3)); })))); }); (t37597 * num(({ const Value t37596[] = {sunEl_22219->v, Value(1.0), Value(5.0)}; call(G.ease_267, undefined, t37596, uint32_t(3)); }))); }); (t37599 * (1.0 - num(({ const Value t37598[] = {sunEl_22219->v, Value(36.0), Value(41.0)}; call(G.ease_267, undefined, t37598, uint32_t(3)); })))); }); (t37603 * num(({ const Value t37600[] = {({ const Value t37601[] = {get(world_22181, NM(516), SITE(24100)), Value(880.0), Value(({ double t37602 = (num(s2_22202->v) / 60000.0); (t37602 + (num(get(st6_22182, NM(174), SITE(24101))) * 0.1)); }))}; call(G.noise_269, undefined, t37601, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_267, undefined, t37600, uint32_t(3)); }))); });
if ((a2_22571 < 0.03)) {
return undefined;
}
Value az_22572 = add(get(get(sky3_22218->v, NM(501), SITE(24102)), NM(550), SITE(24103)), Value(M_PI)); Value band7_22573 = listed({listed({Value(42.4), TX(1976)}), listed({Value(41.9), TX(1977)}), listed({Value(41.4), TX(1978)}), listed({Value(40.9), TX(1979)}), listed({Value(40.4), TX(1980)}), listed({Value(39.9), TX(1981)})});
double N8_22574 = 24.0;
(void)({ Value t37605 = c2_22179->v; ({ const double t37604 = Jmax(1.0, ((((num(f3_22200->v) * G.RAD8_2642) * 2.5) / N8_22574) * 1.9)); set(t37605, NM(290), Value(t37604), SITE(24104)); t37604; }); });
{ double n3_22581 = 0.0;
for (; (n3_22581 <= N8_22574); (n3_22581 = (n3_22581 + 1.0))) {
{
const Value t37607 = listOf(f2291(n3_22581, N8_22574, band7_22573)); Value r4_22582 = element(t37607, 0.0); Value q2_22583 = element(t37607, 1.0); Value dim15_22584 = element(t37607, 2.0);
(void)({ const Value t37608 = c2_22179->v; invoke(t37608, NM(119), SITE(24105), nullptr, uint32_t(0)); });
bool pen7_22585 = false;
{ double i_22586 = 0.0;
for (; (i_22586 <= 40.0); (i_22586 = (i_22586 + 1.0))) {
{
double t_22587 = ((-1.6) + ((3.2 * i_22586) / 40.0)); double R6_22588 = (num(r4_22582) * G.RAD8_2642); double e_22589 = std::asin(num(({ const Value t37610[] = {Value((((-std::sin(num(el2_22570))) * std::cos(R6_22588)) + ((std::cos(num(el2_22570)) * std::sin(R6_22588)) * std::cos(t_22587)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t37610, uint32_t(3)); }))); double da_22590 = std::atan2((std::sin(R6_22588) * std::sin(t_22587)), ((std::cos(R6_22588) * std::cos(num(el2_22570))) + ((std::sin(R6_22588) * std::sin(num(el2_22570))) * std::cos(t_22587)))); Value p_22591 = ((e_22589 > (-0.01)) ? ({ const Value t37611[] = {add(az_22572, Value(da_22590)), Value(e_22589)}; call(turn9_22569, undefined, t37611, uint32_t(2)); }) : null);
if (!truthy(p_22591)) {
{
(void)(pen7_22585 = false);
continue;
}
}
if (pen7_22585) { (void)({ const Value t37612 = c2_22179->v; ({ const Value t37613[] = {element(p_22591, 0.0), element(p_22591, 1.0)}; invoke(t37612, NM(276), SITE(24106), t37613, uint32_t(2)); }); });
 } else { (void)({ const Value t37614 = c2_22179->v; ({ const Value t37615[] = {element(p_22591, 0.0), element(p_22591, 1.0)}; invoke(t37614, NM(326), SITE(24107), t37615, uint32_t(2)); }); });
 }
(void)(pen7_22585 = true);
}
} }
(void)({ Value t37618 = c2_22179->v; ({ const Value t37617 = ({ const Value t37616[] = {q2_22583, Value(((0.22 * a2_22571) * num(dim15_22584)))}; call(G.css2_2578, undefined, t37616, uint32_t(2)); }); set(t37618, NM(289), t37617, SITE(24108)); t37617; }); });
(void)({ const Value t37619 = c2_22179->v; invoke(t37619, NM(291), SITE(24109), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// H7 83225
double f2305(Value i_22681, Value P15_22318, Value V5_22319) { 
return ({ Value t37938 = element(P15_22318, i_22681); (num(t37938) - num(element(V5_22319, i_22681))); });
}
// function 83595
Value w2344(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38485 = c2_22179->v; invoke(t38485, NM(204), SITE(24584), nullptr, uint32_t(0)); });
}
// footLow 84556
Value f2432(Value what_23652, Value X_23653, Value z_23654, Value st6_22182, Box* land3_22197) { Globals& G = *now_; 
Value w2_23655 = (truthy(get(st6_22182, NM(224), SITE(25405))) ? Value(0.0) : element(G.SPAN2_2686, what_23652));
if (!truthy(w2_23655)) {
return ({ const Value t39978 = land3_22197->v; ({ const Value t39979[] = {X_23653, z_23654}; invoke(t39978, NM(81), SITE(25406), t39979, uint32_t(2)); }); });
}
double low9_23656 = 1000000000.0;
{ double e_23657 = (-4.0);
for (; (e_23657 <= 4.0); (e_23657 = (e_23657 + 1.0))) {
(void)(low9_23656 = ({ double t39983 = low9_23656; Jmin(t39983, num(({ const Value t39981 = land3_22197->v; ({ const Value t39982[] = {add(X_23653, Value(((e_23657 * num(w2_23655)) / 4.0))), z_23654}; invoke(t39981, NM(81), SITE(25407), t39982, uint32_t(2)); }); }))); }));
} }
return Value(low9_23656);
}
// function 86072
Value w2529(const Call& c) { (void)c;   Box* X_24342 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24353 = c[0]; 
return Value((((equal(get(i_24353, NM(83), SITE(26602)), TX(61)) || equal(get(i_24353, NM(83), SITE(26603)), TX(592))) && ({ Value t42085 = X_24342->v; less(t42085, Value((num(get(i_24353, NM(103), SITE(26604))) - 5.0)), 1); })) && ({ Value t42086 = X_24342->v; less(t42086, add(get(i_24353, NM(101), SITE(26605)), Value(5.0)), 0); })));
}
// top3 86756
double f2584(Value X_24766, Value world_22181, Value q2_24608, Value A4_24750, Value B15_24751) { Globals& G = *now_; 
Value k2_24767 = f2583(X_24766, A4_24750, B15_24751, world_22181); double i_24768 = std::floor((num(X_24766) / 0.62));
return (less(k2_24767, Value(0.04), 0) ? 0.0 : ({ double t43238 = (num(k2_24767) * (0.66 + (0.12 * num(({ const Value t43234[] = {get(world_22181, NM(516), SITE(27324)), Value(743.0), Value((num(X_24766) / 5.0))}; call(G.noise_269, undefined, t43234, uint32_t(3)); }))))); (t43238 + ({ double t43237 = (0.03 + ({ double t43236 = (0.1 * (1.0 - num(q2_24608))); (t43236 * num(({ const Value t43235[] = {get(world_22181, NM(516), SITE(27325)), Value(746.0), Value(i_24768)}; call(G.hash_268, undefined, t43235, uint32_t(3)); }))); })); (t43237 * Jmin(1.0, (num(k2_24767) * 4.0))); })); }));
}
// function 83055
Value w2675(const Call& c) { (void)c;   const Value R6_25060 = c.fn->held_()[0]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25057 = num(c.fn->held_()[4]); const double u2_25095 = num(c.fn->held_()[5]); const double q2_25096 = num(c.fn->held_()[6]);  Value k2_25110 = c[0]; Value way4_25111 = c[1]; 
return (truthy(f2670(k2_25110, R6_25060, land3_22197, n3_25054, f3_22200, i0_25057)) ? Value(1.0) : f2673(k2_25110, way4_25111, u2_25095, q2_25096));
}
// top3 85496
Value f2683(Value i_25169, Box* X0_22315, double dX_22314, Value A3_22320, Box* seaNow_22305, Value world_22181, Box* PX_22215, Box* PY_22216, Value P15_22318, Value V5_22319, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double X_25170 = num(add(X0_22315->v, Value((num(i_25169) * dX_22314)))); Value z_25171 = ({ Value t43678 = element(A3_22320, i_25169); add(t43678, Value((truthy(seaNow_22305->v) ? (4.2 + (1.2 * num(({ const Value t43677[] = {get(world_22181, NM(516), SITE(27593)), Value(645.0), Value((X_25170 / 9.0))}; call(G.noise_269, undefined, t43677, uint32_t(3)); })))) : 5.0))); });
return listed({f2590(Value(X_25170), z_25171, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(Value(({ Value t43680 = element(P15_22318, i_25169); (num(t43680) - ({ Value t43679 = element(V5_22319, i_25169); (num(t43679) * (less(element(V5_22319, i_25169), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_25171, yh_22212, H0_22209, f3_22200, dz_22192))});
}
// function 92039
Value w2857(const Call& c) { (void)c;   const Value on14_26228 = c.fn->held_()[0]; const Value i0_26217 = c.fn->held_()[1]; const Value dx_26220 = c.fn->held_()[2];  Value i_26229 = c[0]; 
return Value(less(({ const Value t45781[] = {Value((num(add(i0_26217, i_26229)) * num(dx_26220)))}; call(on14_26228, undefined, t45781, uint32_t(1)); }), Value(0.6), 1));
}
// function 92136
Value w2868(const Call& c) { (void)c;   const Value d_26345 = c.fn->held_()[0];  Value i_26348 = c[0]; 
return Value(less(element(d_26345, i_26348), Value(0.03), 1));
}
// function 92617
Value w2919(const Call& c) { (void)c;     Value v_26632 = c[0]; 
return Value((num(v_26632) * 0.8));
}
// side8 93382
double f2939(double i_26785, Value i0_26671, Value dx_26674, Value w_26776, double sun_26709, Value k_26777, Value sd_26684, Value n3_26669) { 
return ({ double t46996 = (({ Value t46995 = f2938(({ double t46993 = (num(add(i0_26671, Value(i_26785))) * num(dx_26674)); (t46993 + (num(w_26776) * 0.2)); }), sd_26684, n3_26669, w_26776); (num(t46995) - num(f2938(({ double t46994 = (num(add(i0_26671, Value(i_26785))) * num(dx_26674)); (t46994 - (num(w_26776) * 0.2)); }), sd_26684, n3_26669, w_26776))); }) * sun_26709); (t46996 * (truthy(k_26777) ? 1.0 : (-1.0))); });
}
// function 97204
Value w2961(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26941 = c.fn->held_()[0]; const Value r4_26939 = c.fn->held_()[1];  Value K4_26966 = c[0]; 
return ({ const Value t47385[] = {K4_26966, made(SHAPE(516), {X_26941}), Value(58.4), ({ Arr* t47386 = array(2); t47386->push(listed({Value((3.0 + (5.0 * num(({ const Value t47387[] = {Value(10.0)}; call(r4_26939, undefined, t47387, uint32_t(1)); }))))), TX(139), ({ Value t47389 = listed({TX(2158), TX(2159), TX(2160)}); element(t47389, double(i32((num(({ const Value t47388[] = {Value(11.0)}; call(r4_26939, undefined, t47388, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t47386, (less(({ const Value t47393[] = {Value(12.0)}; call(r4_26939, undefined, t47393, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t47390[] = {Value(13.0)}; call(r4_26939, undefined, t47390, uint32_t(1)); }))))), TX(1738), ({ Value t47392 = listed({TX(2161), TX(2162), TX(2163)}); element(t47392, double(i32((num(({ const Value t47391[] = {Value(14.0)}; call(r4_26939, undefined, t47391, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t47386}; })}; call(G.cars3_3048, undefined, t47385, uint32_t(4)); });
}
// function 97365
Value w2985(const Call& c) { (void)c;   const Value K2_27065 = c.fn->held_()[0];  Value X_27093 = c[0]; 
return listed({Value((num(X_27093) - num(get(K2_27065, NM(103), SITE(30142))))), Value((({ double t47656 = f2982(X_27093, K2_27065); (t47656 + f2980(X_27093, K2_27065)); }) - 1.5))});
}
// eyes 98883
Value f3010(Value K2_27298, Value q2_27299, Value T6_27300, double r4_27301, double h4_27302) { Globals& G = *now_; 
Value see3_27303 = ({ const Value t48069 = get(K2_27298, NM(207), SITE(30367)); ({ const Value t48070[] = {({ const Value t48071 = T6_27300; ({ const Value t48072[] = {Value(89.0)}; invoke(t48071, NM(61), SITE(30368), t48072, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t48069, NM(220), SITE(30369), t48070, uint32_t(4)); }); });
if (less(see3_27303, Value(0.01), 0)) {
return undefined;
}
{ double j_27304 = 0.0;
for (; (j_27304 < 2.0); (j_27304 = (j_27304 + 1.0))) {
{
Value P15_27305 = ({ const Value t48074[] = {K2_27298, ({ Value t48077 = get(q2_27299, NM(103), SITE(30370)); add(t48077, Value(((r4_27301 * (num(({ const Value t48075 = T6_27300; ({ const Value t48076[] = {Value((90.0 + j_27304))}; invoke(t48075, NM(61), SITE(30371), t48076, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_27299, NM(522), SITE(30372))}; call(G.spot_3115, undefined, t48074, uint32_t(3)); });
if ((std::sin(({ double t48078 = (num(get(K2_27298, NM(507), SITE(30373))) * 0.7); (t48078 + (j_27304 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t48079(listed({Value(0.0), Value(0.14)})); t48079.next();) { Value a2_27306 = t48079.now();
{
(void)({ Value t48083 = get(K2_27298, NM(186), SITE(30375)); ({ const Value t48082 = ({ const Value t48080 = K2_27298; ({ const Value t48081[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_27303)))}; invoke(t48080, NM(479), SITE(30374), t48081, uint32_t(2)); }); }); set(t48083, NM(27), t48082, SITE(30376)); t48082; }); });
(void)({ const Value t48084 = get(K2_27298, NM(186), SITE(30377)); ({ const Value t48085[] = {({ const Value t48086 = P15_27305; ({ const Value t48087[] = {a2_27306}; invoke(t48086, NM(481), SITE(30378), t48087, uint32_t(1)); }); }), ({ const Value t48088 = P15_27305; ({ const Value t48089[] = {Value(h4_27302)}; invoke(t48088, NM(485), SITE(30379), t48089, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t48084, NM(46), SITE(30380), t48085, uint32_t(4)); }); });
}
}
}
} }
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
// function 101452
Value w3111(const Call& c) { (void)c;   const Value c2_27967 = c.fn->held_()[0];  Value p_28003 = c[0]; Value i_28004 = c[1]; 
return ({ const Value t49552 = c2_27967; const Value t49553 = element(t49552, (truthy(i_28004) ? TX(257) : TX(258))); ({ const Value t49554[] = {element(p_28003, 0.0), element(p_28003, 1.0)}; call(t49553, t49552, t49554, uint32_t(2)); }); });
}
// function 109900
Value w3296(const Call& c) { (void)c;   const Value c2_29716 = c.fn->held_()[0]; const Value PX_29720 = c.fn->held_()[1]; const double z1_29728 = num(c.fn->held_()[2]); const Value PY_29721 = c.fn->held_()[3]; const Value K2_29715 = c.fn->held_()[4]; const Value world_29722 = c.fn->held_()[5];  Value X_29742 = c[0]; Value i_29743 = c[1]; 
return ({ const Value t53300 = c2_29716; const Value t53301 = element(t53300, (truthy(i_29743) ? TX(257) : TX(258))); ({ const Value t53302[] = {({ const Value t53303[] = {X_29742, Value(z1_29728)}; call(PX_29720, undefined, t53303, uint32_t(2)); }), ({ const Value t53304[] = {f3293(X_29742, K2_29715, world_29722), Value(z1_29728)}; call(PY_29721, undefined, t53304, uint32_t(2)); })}; call(t53301, t53300, t53302, uint32_t(2)); }); });
}
// function 111742
Value w3336(const Call& c) { (void)c;   const double a2_30088 = num(c.fn->held_()[0]); const double w_30089 = num(c.fn->held_()[1]); const double y_30108 = num(c.fn->held_()[2]);  Value __30110 = c[0]; Value v_30111 = c[1]; 
return listed({listed({Value(((a2_30088 - 0.5) + ((num(v_30111) * (w_30089 + 1.0)) / 16.0))), Value((y_30108 + 0.1))}), listed({Value(((a2_30088 - 0.5) + ((num(v_30111) * (w_30089 + 1.0)) / 16.0))), Value((y_30108 + 0.95))})});
}
// H7 112099
Value f3343(double u_30180, Value land3_30162, Value n3_30150, Value f3_30163, double X_30175, double w_30176, double m3_30166, Value dx_30154) { 
return ({ Value t54146 = get(element(get(land3_30162, NM(871), SITE(33862)), n3_30150), NM(140), SITE(33863)); element(t54146, ({ const Value t54144 = land3_30162; ({ const Value t54145[] = {n3_30150, f3_30163, Value(Jround(((X_30175 + ((u_30180 * w_30176) / m3_30166)) / num(dx_30154))))}; invoke(t54144, NM(1502), SITE(33864), t54145, uint32_t(3)); }); })); });
}
// function 112509
Value w3376(const Call& c) { (void)c;   const Value c2_30512 = c.fn->held_()[0]; const Value PX_30494 = c.fn->held_()[1]; const double z_30502 = num(c.fn->held_()[2]); const double h1_30519 = num(c.fn->held_()[3]); const double m3_30503 = num(c.fn->held_()[4]); const Value PY_30495 = c.fn->held_()[5]; const Value world_30501 = c.fn->held_()[6];  Value X_30522 = c[0]; Value e_30523 = c[1]; 
return ({ const Value t54984 = c2_30512; const Value t54985 = element(t54984, (truthy(e_30523) ? TX(257) : TX(258))); ({ const Value t54986[] = {({ const Value t54987[] = {X_30522, Value(z_30502)}; call(PX_30494, undefined, t54987, uint32_t(2)); }), Value((num(f3374(X_30522, PY_30495, world_30501, z_30502)) - (h1_30519 * m3_30503)))}; call(t54985, t54984, t54986, uint32_t(2)); }); });
}
// soon2 115496
bool f3403(Value k_30761, Value q2_30699, Value me_30691, Box* A3_30693, bool idle5_30714, Box* tail4_30711, double u_30712) { 
double x_30762 = ({ double t55781 = ({ Value t55780 = element(get(q2_30699, NM(1718), SITE(34768)), k_30761); (num(t55780) - num(get(me_30691, NM(103), SITE(34769)))); }); (t55781 * num(get(A3_30693->v, NM(370), SITE(34770)))); });
return ((idle5_30714 && (std::fabs(x_30762) < 60.0)) || ((x_30762 > ((-8.0) - num(get(me_30691, NM(85), SITE(34771))))) && less(Value(x_30762), add(add(tail4_30711->v, Value((u_30712 * 7.0))), Value(16.0)), 0)));
}
// P15 117586
Value f3477(Value q2_31325, Value K2_31308, Value L5_31312) { 
return ({ const Value t56898 = K2_31308; ({ const Value t56899[] = {({ const Value t56900 = get(K2_31308, NM(207), SITE(35544)); ({ const Value t56901[] = {q2_31325}; invoke(t56900, NM(193), SITE(35545), t56901, uint32_t(1)); }); }), get(L5_31312, NM(104), SITE(35546)), Value(0.12)}; invoke(t56898, NM(480), SITE(35547), t56899, uint32_t(3)); }); });
}
Value w3477(const Call& c) { (void)c; const Value K2_31308 = c.fn->held_()[0]; const Value L5_31312 = c.fn->held_()[1]; return Value(f3477(c[0], K2_31308, L5_31312)); }
// table8 117765
Value f3514(Value K2_31443, Value Q6_31444, double X_31445, double z_31446, bool taken2_31447) { Globals& G = *now_; 
if (truthy(get(K2_31443, NM(1728), SITE(35672)))) {
return undefined;
}
double m3_31448 = ({ Value t57143 = get(K2_31443, NM(116), SITE(35673)); (num(t57143) / num(add(Value(z_31446), get(K2_31443, NM(517), SITE(35674))))); }); Value P15_31449 = ({ const Value t57144[] = {K2_31443, ({ const Value t57145 = K2_31443; ({ const Value t57146[] = {Value(X_31445), Value(z_31446)}; invoke(t57145, NM(523), SITE(35675), t57146, uint32_t(2)); }); }), ({ const Value t57147 = K2_31443; ({ const Value t57148[] = {add(({ const Value t57149 = Q6_31444; ({ const Value t57150[] = {Value(X_31445)}; invoke(t57149, NM(611), SITE(35676), t57150, uint32_t(1)); }); }), Value(0.3)), Value(z_31446)}; invoke(t57147, NM(524), SITE(35677), t57148, uint32_t(2)); }); }), Value(m3_31448), ({ const Value t57151 = K2_31443; ({ const Value t57152[] = {get(K2_31443, NM(49), SITE(35678)), Value(0.6)}; invoke(t57151, NM(479), SITE(35679), t57152, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t57144, uint32_t(5)); });
(void)({ const double t57153 = 0.8; set(get(K2_31443, NM(186), SITE(35680)), NM(290), Value(t57153), SITE(35681)); t57153; });
for (Walk t57154(listed({Value((-1.0)), Value(1.0)})); t57154.next();) { Value s2_31452 = t57154.now();
(void)({ const Value t57155 = P15_31449; ({ const Value t57156[] = {listed({listed({listed({Value((num(s2_31452) * 0.75)), Value(0.0)}), listed({Value((num(s2_31452) * 0.75)), Value(0.46)}), listed({Value((num(s2_31452) * 1.02)), Value(0.46)}), listed({Value((num(s2_31452) * 1.06)), Value(0.95)})})}), f3515(listed({Value(170.0), Value(150.0), Value(120.0)}), K2_31443), Value(Jmax(1.0, (0.06 * m3_31448)))}; invoke(t57155, NM(210), SITE(35682), t57156, uint32_t(3)); }); });
}
if (taken2_31447) {
{
double id_31453 = std::floor((num(({ const Value t57157[] = {Value(double(i32((X_31445 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t57157, uint32_t(2)); })) * 1000000.0));
(void)f3463(K2_31443, Value((X_31445 - 0.8)), Value(z_31446), ({ Obj* t57158 = object(5); copyInto(t57158, f3460(Value(id_31453))); t57158->put(NM(361), element(listed({TX(1467), TX(1468), TX(1623)}), Jmod(id_31453, 3.0))); t57158->put(NM(370), Value(1.0)); t57158->put(NM(788), Value(0.0)); t57158->put(NM(80), Value(id_31453)); Value{t57158}; }), -0.0);
if (truthy(Jmod(id_31453, 4.0))) {
(void)f3463(K2_31443, Value((X_31445 + 0.8)), Value(z_31446), ({ Obj* t57159 = object(5); copyInto(t57159, f3460(Value((id_31453 + 3.0)))); t57159->put(NM(361), element(listed({TX(1468), TX(1467)}), Jmod(id_31453, 2.0))); t57159->put(NM(370), Value((-1.0))); t57159->put(NM(788), Value(0.0)); t57159->put(NM(80), Value((id_31453 + 2.0))); Value{t57159}; }), 0.0);
}
}
}
(void)({ const Value t57160 = P15_31449; ({ const Value t57161[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3515(listed({Value(206.0), Value(196.0), Value(176.0)}), K2_31443), Value(true)}; invoke(t57160, NM(488), SITE(35683), t57161, uint32_t(6)); }); });
(void)({ const Value t57162 = P15_31449; ({ const Value t57163[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3515(listed({Value(120.0), Value(126.0), Value(130.0)}), K2_31443), Value(Jmax(1.0, (0.07 * m3_31448)))}; invoke(t57162, NM(210), SITE(35684), t57163, uint32_t(3)); }); });
return undefined;
}
// G23 118476
Value f3585(double X_31940, Value world_31928) { 
return ({ const Value t58503 = world_31928; ({ const Value t58504[] = {Value(X_31940)}; invoke(t58503, NM(42), SITE(36436), t58504, uint32_t(1)); }); });
}
// at19 118953
Value f3645(double y02_32282, double wide4_32283, double a3_32284, Value col_32285, double streak2_32286, double v_32273, double u_32272, Box* R6_32275, Box* G23_32276, Box* B14_32277) { Globals& G = *now_; 
double q2_32287 = ((v_32273 - y02_32282) / wide4_32283);
double k_32288 = ((a3_32284 * std::exp(((-q2_32287) * q2_32287))) * (1.0 + (streak2_32286 * num(({ const Value t59165[] = {Value(77.0), Value(3.0), Value((q2_32287 * 3.1)), Value((u_32272 * 1.3))}; call(G.noise_269, undefined, t59165, uint32_t(4)); })))));
(void)(R6_32275->v = ({ Value t59166 = R6_32275->v; add(t59166, Value((num(element(col_32285, 0.0)) * k_32288))); }));
(void)(G23_32276->v = ({ Value t59167 = G23_32276->v; add(t59167, Value((num(element(col_32285, 1.0)) * k_32288))); }));
(void)(B14_32277->v = ({ Value t59168 = B14_32277->v; add(t59168, Value((num(element(col_32285, 2.0)) * k_32288))); }));
return undefined;
}
// own9 121735
double f3758(double j_33253, Value K2_33236) { Globals& G = *now_; 
return double(i32((num(({ const Value t61252[] = {get(get(K2_33236, NM(515), SITE(38156)), NM(516), SITE(38157)), Value(3701.0), Value(j_33253)}; call(G.hash_268, undefined, t61252, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 122854
Value w3798(const Call& c) { (void)c;     Value q2_33554 = c[0]; 
return Value(equal(get(q2_33554, NM(83), SITE(38562)), TX(55)));
}
// there2 122871
Value f3802(double i_33569, double q2_33570, double a2_33520, double b_33521, Value TH2_33529, Value all6_33528, Value sd_33518, Value n3_33500, Value top3_33526) { Globals& G = *now_; 
Value o_33571 = ({ const Value t61939[] = {Value((i_33569 - a2_33520)), Value(0.0), Value((b_33521 - a2_33520))}; call(G.clamp4_264, undefined, t61939, uint32_t(3)); }); double at19_33572 = ((((q2_33570 * ((b_33521 - a2_33520) + 3.0)) + i_33569) - a2_33520) + 1.0);
if (({ Value t61940 = element(TH2_33529, at19_33572); !equal(t61940, ({ 0.0; undefined; })); })) {
return element(TH2_33529, at19_33572);
}
Value D11_33573 = element(all6_33528, o_33571); Value way4_33574 = (((i_33569 < a2_33520) || (i_33569 > b_33521)) ? ({ const Value t61941[] = {sd_33518, add(Value(3587.0), n3_33500), Value(((i_33569 * 0.09) + (q2_33570 * 1.3)))}; call(G.noise_269, undefined, t61941, uint32_t(3)); }) : ({ const Value t61943 = get(D11_33573, NM(762), SITE(38571)); const Value t61944 = Value(q2_33570); Value t61942 = element(t61943, t61944); if (t61942.none()) { t61942 = ({ const Value t61945[] = {sd_33518, add(Value(3587.0), n3_33500), Value(((i_33569 * 0.09) + (q2_33570 * 1.3)))}; call(G.noise_269, undefined, t61945, uint32_t(3)); }); put(t61943, t61944, t61942); } t61942; }));
return Value(({ const double t61952 = ({ double t61951 = ({ Value t61947 = element(top3_33526, o_33571); Jmin(num(t61947), num(element(top3_33526, ({ const Value t61946[] = {add(o_33571, Value(Jround((11.0 * num(way4_33574))))), Value(0.0), Value((b_33521 - a2_33520))}; call(G.clamp4_264, undefined, t61946, uint32_t(3)); })))); }); (t61951 * (truthy(q2_33570) ? 1.0 : ({ double t61950 = (0.55 + (0.45 * num(({ const Value t61948 = element(top3_33526, Jmax(0.0, (num(o_33571) - 2.0))); truthy(t61948) ? t61948 : Value(0.0); })))); Jmin(Jmin(1.0, t61950), (0.55 + (0.45 * num(({ const Value t61949 = element(top3_33526, Jmin((b_33521 - a2_33520), num(add(o_33571, Value(2.0))))); truthy(t61949) ? t61949 : Value(0.0); }))))); }))); }); put(TH2_33529, Value(at19_33572), Value(t61952)); t61952; }));
}
// r4 122977
Value f3806(double e_33644, Value sd_33631, Value n3_33616, Box* i_33634) { Globals& G = *now_; 
return ({ const Value t62013[] = {sd_33631, Value(((3560.0 + (num(n3_33616) * 10.0)) + e_33644)), i_33634->v}; call(G.hash_268, undefined, t62013, uint32_t(3)); });
}
// function 123206
Value w3826(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33759 = c.fn->held_()[0]; const Value mixc18_33760 = c.fn->held_()[1]; const Value tone3_33761 = c.fn->held_()[2]; const Value z_33749 = c.fn->held_()[3]; const Value L5_33758 = c.fn->held_()[4]; const double dim15_33767 = num(c.fn->held_()[5]); const Value shone_33770 = c.fn->held_()[6]; const Value d_33781 = c.fn->held_()[7]; const double sun_33769 = num(c.fn->held_()[8]);  Value q2_33782 = c[0]; Value j_33783 = c[1]; 
return ({ const Value t62324[] = {({ const Value t62325[] = {({ const Value t62326[] = {({ const Value t62327[] = {({ const Value t62328[] = {z_33749, ({ const Value t62329 = L5_33758; ({ const Value t62330[] = {q2_33782}; invoke(t62329, NM(193), SITE(38848), t62330, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62328, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38849)), Value(dim15_33767)}; call(mixc18_33760, undefined, t62327, uint32_t(3)); }), get(L5_33758, NM(104), SITE(38850)), Value(0.32)}; call(mixc18_33760, undefined, t62326, uint32_t(3)); }), ({ const Value t62331[] = {({ const Value t62332[] = {z_33749, ({ const Value t62333 = L5_33758; ({ const Value t62334[] = {({ Value t62335 = G.BODY3_3998; element(t62335, Jmod(num(add(j_33783, Value(5.0))), 7.0)); })}; invoke(t62333, NM(193), SITE(38851), t62334, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62332, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38852)), Value(dim15_33767)}; call(mixc18_33760, undefined, t62331, uint32_t(3)); }), Value((num(shone_33770) * num(({ const Value t62336[] = {Value((num(d_33781) * sun_33769)), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t62336, uint32_t(3)); }))))}; call(mixc18_33760, undefined, t62325, uint32_t(3)); })}; call(css12_33759, undefined, t62324, uint32_t(1)); });
}
// vend 123480
Value f3846(Value K2_33963, Value P15_33964, Value a2_33965, Value s2_33966, double w_33967) { Globals& G = *now_; if (missing(w_33967)) w_33967 = 1.02; 
const Value t62783 = K2_33963; needObject(t62783); Value L5_33968 = get(t62783, NM(207), SITE(39049)); Value f3_33969 = ({ const Value t62784[] = {K2_33963}; call(G.near6_3195, undefined, t62784, uint32_t(1)); }); Value q2_33970 = ({ Value t62786 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t62786, ({ const Value t62785[] = {s2_33966, Value(5.0)}; call(G.mod2_3982, undefined, t62785, uint32_t(2)); })); }); Value n3_33971 = ({ const Value t62787[] = {K2_33963}; call(G.eve3_3928, undefined, t62787, uint32_t(1)); });
if (less(n3_33971, Value(0.03), 1)) {
{
(void)({ const Value t62788[] = {K2_33963, ({ const Value t62789 = P15_33964; ({ const Value t62790[] = {add(a2_33965, Value((w_33967 / 2.0)))}; invoke(t62789, NM(481), SITE(39050), t62790, uint32_t(1)); }); }), ({ const Value t62791 = P15_33964; ({ const Value t62792[] = {Value(1.1)}; invoke(t62791, NM(485), SITE(39051), t62792, uint32_t(1)); }); }), Value((2.2 * num(get(P15_33964, NM(302), SITE(39052))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_33971)))}; call(G.glow3_3199, undefined, t62788, uint32_t(6)); });
}
}
(void)({ const Value t62793 = P15_33964; ({ const Value t62794[] = {a2_33965, Value(0.06), Value(w_33967), Value(1.78), ({ const Value t62795[] = {q2_33970}; call(f3_33969, undefined, t62795, uint32_t(1)); })}; invoke(t62793, NM(488), SITE(39053), t62794, uint32_t(5)); }); });
(void)({ const Value t62796 = P15_33964; ({ const Value t62797[] = {add(a2_33965, Value(0.07)), Value(0.84), Value((w_33967 - 0.14)), Value(0.9), ({ const Value t62798 = K2_33963; ({ const Value t62799[] = {({ const Value t62800 = K2_33963; ({ const Value t62801[] = {({ const Value t62802 = L5_33968; ({ const Value t62803[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t62802, NM(193), SITE(39054), t62803, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_33971}; invoke(t62800, NM(480), SITE(39055), t62801, uint32_t(3)); }); })}; invoke(t62798, NM(479), SITE(39056), t62799, uint32_t(1)); }); })}; invoke(t62796, NM(488), SITE(39057), t62797, uint32_t(5)); }); });
if (less(get(P15_33964, NM(302), SITE(39058)), Value(5.0), 1)) {
{
{ double j_33972 = 0.0;
for (; (j_33972 < 3.0); (j_33972 = (j_33972 + 1.0))) {
{ double e_33973 = 0.0;
for (; (e_33973 < 7.0); (e_33973 = (e_33973 + 1.0))) {
(void)({ const Value t62806 = P15_33964; ({ const Value t62807[] = {({ Value t62808 = add(a2_33965, Value(0.1)); add(t62808, Value(((e_33973 * (w_33967 - 0.2)) / 7.0))); }), Value((0.9 + (j_33972 * 0.28))), Value((((w_33967 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t62809[] = {({ Value t62811 = G.BAND_3915; element(t62811, Jmod(double(i32(num(add(Value(({ double t62810 = (e_33973 * 3.0); (t62810 + (j_33972 * 5.0)); })), s2_33966))) & i32(255.0)), 9.0)); })}; call(f3_33969, undefined, t62809, uint32_t(1)); }), Value(false)}; invoke(t62806, NM(488), SITE(39059), t62807, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62812 = P15_33964; ({ const Value t62813[] = {listed({listed({listed({add(a2_33965, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_33965, Value(w_33967))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_33965, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_33965, Value(w_33967))) - 0.07)), Value(1.44)})})}), ({ const Value t62814 = K2_33963; ({ const Value t62815[] = {G.BLACK21_3911, Value(0.3)}; invoke(t62814, NM(479), SITE(39060), t62815, uint32_t(2)); }); }), Value(0.6)}; invoke(t62812, NM(210), SITE(39061), t62813, uint32_t(3)); }); });
(void)({ const Value t62816 = P15_33964; ({ const Value t62817[] = {add(a2_33965, Value(0.14)), Value(0.2), Value((w_33967 * 0.56)), Value(0.24), ({ const Value t62818[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_33969, undefined, t62818, uint32_t(1)); }), Value(false)}; invoke(t62816, NM(488), SITE(39062), t62817, uint32_t(6)); }); });
(void)({ const Value t62819 = P15_33964; ({ const Value t62820[] = {add(a2_33965, Value((w_33967 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t62821[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_33969, undefined, t62821, uint32_t(1)); }), Value(false)}; invoke(t62819, NM(488), SITE(39063), t62820, uint32_t(6)); }); });
}
}
return undefined;
}
// function 124964
Value w3989(const Call& c) { (void)c;     Value a2_34974 = c[0]; 
return listed({listed({a2_34974, Value(0.0)}), listed({a2_34974, Value(6.6)})});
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
// pt 129878
Value f4123(Value X_36077, Value o_36078, Value y_36079, Value C7_36074, Value sc_36065, Value out10_36067) { Globals& G = *now_; 
Value p_36080 = ({ const Value t67646 = C7_36074; ({ const Value t67647[] = {X_36077}; invoke(t67646, NM(75), SITE(41483), t67647, uint32_t(1)); }); });
if (!truthy(p_36080)) {
(void)({ const Value t67648 = C7_36074; ({ const Value t67649[] = {X_36077, (p_36080 = ({ const Value t67650 = sc_36065; ({ const Value t67651[] = {X_36077, out10_36067}; invoke(t67650, NM(178), SITE(41484), t67651, uint32_t(2)); }); }))}; invoke(t67648, NM(76), SITE(41485), t67649, uint32_t(2)); }); });
}
Value v_36081 = ({ const Value t67652[] = {p_36080, o_36078}; call(G.lay3_4171, undefined, t67652, uint32_t(2)); });
return listed({({ Value t67653 = get(p_36080, NM(7), SITE(41486)); add(t67653, element(v_36081, 0.0)); }), Value((num(y_36079) - num(get(out10_36067, NM(8), SITE(41487))))), ({ Value t67654 = get(p_36080, NM(522), SITE(41488)); add(t67654, element(v_36081, 1.0)); })});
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
// r4 130684
Value f4280(Value e_37088, Value b_37071, Box* j_37073, Value bank7_37075, Box* m3_37076, Value side8_37072) { Globals& G = *now_; 
return ({ const Value t69413[] = {Value(double(i32(num(get(b_37071, NM(103), SITE(42857)))) | i32(0.0))), add(Value(1800.0), e_37088), ({ Value t69414 = add(Value((num(j_37073->v) * 8.0)), bank7_37075); add(t69414, Value((2.0 * num(m3_37076->v)))); }), side8_37072}; call(G.hash_268, undefined, t69413, uint32_t(4)); });
}
// function 130877
Value w4313(const Call& c) { (void)c;   const Value X_37327 = c.fn->held_()[0];  Value q2_37337 = c[0]; 
return Value((less(X_37327, Value((num(get(q2_37337, NM(103), SITE(43112))) - 6.0)), 1) && less(X_37327, add(get(q2_37337, NM(101), SITE(43113)), Value(6.0)), 0)));
}
// function 131344
Value w4345(const Call& c) { (void)c;   const Value S44_37542 = c.fn->held_()[0];  Value x_37572 = c[0]; Value o_37573 = c[1]; 
return ({ const Value t70208 = S44_37542; ({ const Value t70209[] = {o_37573}; invoke(t70208, NM(140), SITE(43423), t70209, uint32_t(1)); }); });
}
// back6 132209
Value f4382(double k_37908, double m4_37899, double am_37865, double side__37867, double SPRING_37866, Value B14_37848) { 
double u_37909 = (-std::cos(((M_PI * k_37908) / m4_37899)));
return listed({Value((am_37865 + (side__37867 * u_37909))), Value((SPRING_37866 + ((2.95 + (num(get(B14_37848, NM(1830), SITE(43734))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_37909 * u_37909)))))))});
}
// pool4 132312
double f4395(Value s2_38041, Value t_37994) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t71377 = (num(s2_38041) - num(get(t_37994, NM(103), SITE(43993)))); (t71377 / G.LAMPS2_1540); }) * 2.0) * M_PI))));
}
// function 132420
Value w4410(const Call& c) { (void)c;     Value u_38157 = c[0]; 
return Value((1.0 - num(u_38157)));
}
// patch6 134849
Value f4453(Value X_38556, Value o_38557, double l_38558, double w_38559, Value f3_38560, double k_38561, Value out10_38548) { if (missing(k_38561)) k_38561 = 0.0; 
return ({ const Value t71853 = out10_38548; ({ const Value t71854[] = {made(SHAPE(683), {listed({listed({X_38556, add(o_38557, Value(k_38561))}), listed({add(X_38556, Value((l_38558 * 0.3))), Value((num(o_38557) - (w_38559 * 0.1)))}), listed({add(X_38556, Value(l_38558)), add(o_38557, Value((k_38561 * 0.5)))}), listed({add(X_38556, Value((l_38558 * 0.85))), add(o_38557, Value((w_38559 * 0.9)))}), listed({add(X_38556, Value((l_38558 * 0.2))), add(o_38557, Value(w_38559))})}), f3_38560})}; invoke(t71853, NM(2), SITE(44226), t71854, uint32_t(1)); }); });
}
// P15 135481
Value f4545(Value q2_39221, double x_39222, double y_39223, Value at19_39204, Value p_39203) { 
return ({ const Value t72665[] = {q2_39221, Value(x_39222), add(get(p_39203, NM(552), SITE(44555)), Value(y_39223))}; call(at19_39204, undefined, t72665, uint32_t(3)); });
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
// function 135789
Value w4567(const Call& c) { (void)c;   const Value top3_39489 = c.fn->held_()[0];   
return Value((num(top3_39489) - 0.01));
}
// function 137996
Value w4642(const Call& c) { (void)c;   const Value z_39838 = c.fn->held_()[0]; const double ha_39849 = num(c.fn->held_()[1]); const double hb_39850 = num(c.fn->held_()[2]); const Value a2_39847 = c.fn->held_()[3]; const Value b_39848 = c.fn->held_()[4];  Value v_39861 = c[0]; 
return listed({element(v_39861, 0.0), element(v_39861, 1.0), add(z_39838, f4640(element(v_39861, 0.0), ha_39849, hb_39850, a2_39847, b_39848))});
}
// M7 138374
Value f4717(Value v_40291, Value card5_40215, double q2_40227, double k_40221) { 
return ({ Value t74754 = get(card5_40215, NM(321), SITE(46324)); add(t74754, Value(((num(v_40291) * q2_40227) / k_40221))); });
}
// ring7 138709
Value f4766(double more8_40580, double y_40581, double n3_40568, double cx_40569, Value at19_40565, Value f3_40564, double cb_40570) { 
return ({ const Value t75072 = global(NM(122), SITE(46615)); ({ const Value t75073[] = {made(SHAPE(6), {Value(n3_40568)}), Value(function(w4767, "", 2, {Value(n3_40568), Value(more8_40580), Value(cx_40569), at19_40565, f3_40564, Value(y_40581), Value(cb_40570)}, 2))}; invoke(t75072, NM(123), SITE(46616), t75073, uint32_t(2)); }); });
}
// aside2 139078
Value f4790(Value x_40740, double X_40741, Value y_40742, double k_40743, Value H7_40744, Value tint4_40745) { Globals& G = *now_; 
Value P15_40746 = get(H7_40744, NM(892), SITE(46949));
if (!truthy(P15_40746)) {
return undefined;
}
Value f3_40747 = get(H7_40744, NM(116), SITE(46950)); Value w_40748 = get(H7_40744, NM(603), SITE(46951)); double reach9_40749 = (equal(w_40748, TX(1797)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_40746, NM(473), SITE(46952))) / 0.35)))) : (equal(w_40748, TX(1129)) ? 0.34 : (equal(w_40748, TX(2646)) ? 0.2 : (equal(w_40748, TX(272)) ? 0.44 : 0.06)))); Value up6_40750 = element(get(P15_40746, NM(140), SITE(46953)), 1.0);
(void)f959(x_40740, Value(X_40741), y_40742, Value(k_40743), made(SHAPE(713), {Value((equal(w_40748, TX(2647)) ? 1.0 : (-1.0))), TX(509), get(H7_40744, NM(174), SITE(46954)), ({ const Value t75469 = get(H7_40744, NM(784), SITE(46955)); truthy(t75469) ? t75469 : ({ 0.0; undefined; }); }), Value(!equal(w_40748, TX(2647))), (equal(w_40748, TX(2647)) ? null : made(SHAPE(714), {listed({Value(reach9_40749), (equal(w_40748, TX(1129)) ? Value((0.02 - (0.02 * num(element(get(P15_40746, NM(140), SITE(46956)), 0.0))))) : up6_40750)}), listed({Value((reach9_40749 + (equal(w_40748, TX(1129)) ? 0.02 : 0.04))), (equal(w_40748, TX(1129)) ? Value(((-0.05) - (num(element(get(P15_40746, NM(140), SITE(46957)), 0.0)) * 0.55))) : add(up6_40750, Value(0.03)))}), Value((equal(w_40748, TX(272)) ? 0.08 : 0.0))})), G.SHIRT2_4565, G.LEGS7_4567, G.SKIN8_4568, TX(267), G.CAP2_4570, tint4_40745}));
(void)({ f3_40747; undefined; });
(void)({ G.ease7_4555; undefined; });
return undefined;
}
// y 140075
double f4850(double u_41069) { 
return ((4.35 - (0.32 * std::sin((u_41069 * M_PI)))) + (0.1 * u_41069));
}
// function 140331
Value w4890(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_41370 = c.fn->held_()[0];  Value v_41395 = c[0]; 
return ({ const Value t76823[] = {add(v_41395, Value((0.25 * num(({ const Value t76824 = get(get(get(A3_41370, NM(1204), SITE(47769)), NM(207), SITE(47770)), NM(65), SITE(47771)); truthy(t76824) ? t76824 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76823, uint32_t(3)); });
}
// state4 140720
double f4939(double i_41752, double i0_41739, double i1_41740, Value list5_41738, double G23_41734) { Globals& G = *now_; 
return (((i_41752 < i0_41739) || (i_41752 >= i1_41740)) ? 0.0 : (truthy(({ const Value t77340[] = {list5_41738, Value(((i_41752 + 0.5) * G23_41734)), Value(13.0)}; call(G.clear_999, undefined, t77340, uint32_t(3)); })) ? 2.0 : 1.0));
}
// tone3 140918
Value f4976(double i2_41966, double j_41967, double ledge_41968, Value l_41916, Value sd_41903, double z_41912, Value N8_41950, double i0_41945, Value ga_41954, Value gb_41955, Value c2_41948) { Globals& G = *now_; 
Value s2_41969 = get(element(l_41916, i2_41966), NM(103), SITE(48264)); Value p_41970 = ({ const Value t77573 = element(l_41916, (i2_41966 - 1.0)); truthy(t77573) ? t77573 : element(l_41916, i2_41966); }); Value q2_41971 = ({ const Value t77574 = element(l_41916, (i2_41966 + 1.0)); truthy(t77574) ? t77574 : element(l_41916, i2_41966); }); double turn8_41972 = ({ double t77577 = ({ Value t77575 = element(get(q2_41971, NM(171), SITE(48265)), j_41967); (num(t77575) - num(element(get(p_41970, NM(171), SITE(48266)), j_41967))); }); (t77577 / Jmax(6.0, ({ Value t77576 = get(q2_41971, NM(103), SITE(48267)); (num(t77576) - num(get(p_41970, NM(103), SITE(48268)))); }))); }); double k_41973 = (num(({ double t77583 = ({ double t77581 = ({ double t77580 = (0.95 + (0.13 * num(({ const Value t77578[] = {sd_41903, Value(1619.0), Value(((num(s2_41969) / 41.0) + (j_41967 * 0.8))), Value((z_41912 + (j_41967 * 0.9)))}; call(G.noise2_270, undefined, t77578, uint32_t(4)); })))); (t77580 + (0.05 * num(({ const Value t77579[] = {sd_41903, Value(1623.0), Value(((num(s2_41969) / 12.0) + (j_41967 * 3.0)))}; call(G.noise_269, undefined, t77579, uint32_t(3)); })))); }); (t77581 + ((0.06 * j_41967) / num(N8_41950))); }); add(Value(t77583), ({ const Value t77582[] = {Value((turn8_41972 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_264, undefined, t77582, uint32_t(3)); })); })) * (truthy(ledge_41968) ? 1.1 : 1.0)); Value u_41974 = (truthy(ledge_41968) ? ({ const Value t77584[] = {Value((0.24 + (0.5 * num(({ const Value t77585[] = {sd_41903, Value(1622.0), Value((num(s2_41969) / 26.0)), Value(j_41967)}; call(G.noise2_270, undefined, t77585, uint32_t(4)); })))))}; call(G.clamp4_264, undefined, t77584, uint32_t(1)); }) : Value(0.0)); Value g_41975 = ((i2_41966 == i0_41945) ? ga_41954 : gb_41955);
return listed({Value((num(({ Value t77587 = element(c2_41948, 0.0); add(t77587, Value((({ Value t77586 = element(g_41975, 0.0); (num(t77586) - num(element(c2_41948, 0.0))); }) * num(u_41974)))); })) * k_41973)), Value((num(({ Value t77589 = element(c2_41948, 1.0); add(t77589, Value((({ Value t77588 = element(g_41975, 1.0); (num(t77588) - num(element(c2_41948, 1.0))); }) * num(u_41974)))); })) * k_41973)), Value((num(({ Value t77591 = element(c2_41948, 2.0); add(t77591, Value((({ Value t77590 = element(g_41975, 2.0); (num(t77590) - num(element(c2_41948, 2.0))); }) * num(u_41974)))); })) * k_41973))});
}
// quad2 140922
Value f4978(Value P42_41978, Value C42_41979, double k_41980, Value W42_41981, Value side8_41910, Value L5_41898) { 
for (Walk t77592((less(side8_41910, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t77592.next();) { Value v_41982 = t77592.now();
(void)({ const Value t77593 = L5_41898; ({ const Value t77594[] = {element(P42_41978, v_41982), element(C42_41979, v_41982), Value(k_41980), element(element(W42_41981, v_41982), 0.0), element(element(W42_41981, v_41982), 1.0)}; invoke(t77593, NM(691), SITE(48269), t77594, uint32_t(5)); }); });
}
return undefined;
}
// function 144235
Value w5038(const Call& c) { (void)c;   const Value z_42302 = c.fn->held_()[0]; const double d_42303 = num(c.fn->held_()[1]); Box* y_42308 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_42210 = c.fn->held_()[3]; const Value high4_42209 = c.fn->held_()[4]; const Value S44_42208 = c.fn->held_()[5];  Value e_42309 = c[0]; 
return Value(({ Value t78084 = f5024(add(z_42302, Value(((d_42303 * num(e_42309)) * 0.6))), A3_42210); f5023(t78084, f5025(y_42308->v, A3_42210), high4_42209, S44_42208); }));
}
// function 144967
Value w5179(const Call& c) { (void)c;   const Value O2_42803 = c.fn->held_()[0]; Box* hem_42813 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_43040 = c[0]; 
return (less(z_43040, Value(1.0), 0) ? element(({ const Value t79697 = O2_42803; ({ const Value t79698[] = {Value(1.0)}; invoke(t79697, NM(81), SITE(49461), t79698, uint32_t(1)); }); }), 1.0) : (less(z_43040, add(element(hem_42813->v, 0.0), Value(26.0)), 0) ? element(({ const Value t79699 = O2_42803; ({ const Value t79700[] = {z_43040}; invoke(t79699, NM(81), SITE(49462), t79700, uint32_t(1)); }); }), 1.0) : null));
}
// glyph 155295
double f5390(Value x_44614, Value i_44615, double px3_44616, Value py2_44617, double k_44618, Value dist_44619, Value o_44620) { Globals& G = *now_; if (missing(o_44620)) o_44620 = Value(object()); 
Value a2_44621 = element(G.ART2_708, i_44615); Value q2_44622 = ({ const Value t82030 = get(a2_44621, NM(1993), SITE(50953)); !t82030.none() ? t82030 : get(a2_44621, NM(166), SITE(50954)); }); Value nose2_44623 = add(q2_44622, Value(({ double t82032 = (num(get(a2_44621, NM(166), SITE(50955))) - num(q2_44622)); (t82032 * num(({ const Value t82031 = get(o_44620, NM(381), SITE(50956)); truthy(t82031) ? t82031 : Value(0.0); }))); })));
(void)({ double t82036 = (px3_44616 - (num(nose2_44623) * k_44618)); f2073(x_44614, i_44615, Value(t82036), py2_44617, Value(k_44618), made(SHAPE(793), {({ Value t82034; t82034 = ({ const Value t82035 = get(o_44620, NM(193), SITE(50957)); if (t82035.none()) goto L82033; get(t82035, NM(186), SITE(50958)); }); L82033: t82034; })})); });
(void)({ double t82038 = (px3_44616 - (num(nose2_44623) * k_44618)); f301(x_44614, i_44615, Value(t82038), py2_44617, Value(k_44618), ({ Obj* t82037 = object(2); t82037->put(NM(374), Value((num(dist_44619) / num(get(element(get(a2_44621, NM(236), SITE(50959)), 0.0), NM(61), SITE(50960)))))); copyInto(t82037, o_44620); Value{t82037}; })); });
return (num(lengthOf(a2_44621, SITE(50961))) * k_44618);
}
// row9 156096
Value f5393(Value n3_44634, Value v_44635) { Globals& G = *now_; 
return ((looseEqual(v_44635, null) || equal(v_44635, TX(2))) ? TX(2) : glue({TX(2855), n3_44634, TX(2856), ({ const Value t82113[] = {v_44635}; call(G.esc_5145, undefined, t82113, uint32_t(1)); }), TX(2857)}));
}
// keeps 173310
Value w5710(const Call& c) { (void)c;   Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46078 = c.fn->held_()[1];  Value s2_46215 = c[0]; Value id_46216 = c[1]; 
return Value(((equal(id_46216, TX(3235)) && (f5694(s2_46215, D11_46078) > 2.0)) && ({ double t85324 = f5694(s2_46215, D11_46078); less(Value(t85324), add(({ const Value t85323 = ({ Value t85321; t85321 = ({ const Value t85322 = get(get(s2_46215, NM(2212), SITE(53911)), NM(142), SITE(53912)); if (t85322.none()) goto L85320; get(t85322, NM(2223), SITE(53913)); }); L85320: t85321; }); !t85323.none() ? t85323 : Value(11.0); }), Value(1.0)), 0); })));
}
// function 173540
Value w5754(const Call& c) { (void)c;   const Value ref_46377 = c.fn->held_()[0];  Value c3_46389 = c[0]; 
return Value(({ Value t85731 = get(c3_46389, NM(80), SITE(54303)); equal(t85731, Value(num(ref_46377))); }));
}
// pcar 174194
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46569 = c.fn->held_()[0];   
return glue({({ const Value t86319[] = {({ const Value t86320[] = {get(get(get(q2_46569, NM(117), SITE(54797)), NM(1146), SITE(54798)), NM(532), SITE(54799))}; call(G.a_5785, undefined, t86320, uint32_t(1)); })}; call(G.cap3_5830, undefined, t86319, uint32_t(1)); }), TX(2835), get(({ Value t86321 = G.CARS6_5767; element(t86321, get(get(get(q2_46569, NM(117), SITE(54800)), NM(1146), SITE(54801)), NM(532), SITE(54802))); }), NM(652), SITE(54803)), TX(3417), ({ const Value t86322[] = {get(get(q2_46569, NM(117), SITE(54804)), NM(751), SITE(54805))}; call(G.money_5756, undefined, t86322, uint32_t(1)); }), TX(3418)});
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
// won 175813
Value f5914(Value s2_46940) { 
return ({ const bool t87621 = equal(({ Value t87616; t87616 = ({ const Value t87617 = get(s2_46940, NM(2255), SITE(56035)); if (t87617.none()) goto L87615; get(t87617, NM(1913), SITE(56036)); }); L87615: t87616; }), TX(3307)); t87621 ? Value(t87621) : ({ Value t87619; t87619 = ({ const Value t87620 = get(s2_46940, NM(2255), SITE(56037)); if (t87620.none()) goto L87618; get(t87620, NM(2266), SITE(56038)); }); L87618: t87619; }); });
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
// function 176548
Value w5974(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_47163 = c.fn->held_()[0]; const Value s2_47162 = c.fn->held_()[1];  Value q2_47184 = c[0]; 
Value m3_47185 = (truthy(get(q2_47184, NM(1128), SITE(57354))) ? listed({made(SHAPE(945), {TX(2)})}) : ({ const Value t88895 = refs_47163; ({ const Value t88896[] = {Value(function(w5975, "", 1, {s2_47162, q2_47184}, 2))}; invoke(t88895, NM(16), SITE(57353), t88896, uint32_t(1)); }); })); Value good2_47186 = ({ const Value t88901 = ({ const Value t88897 = m3_47185; ({ const Value t88898[] = {Value(function(w5976, "", 1, {}, 2))}; invoke(t88897, NM(208), SITE(57355), t88898, uint32_t(1)); }); }); truthy(t88901) ? t88901 : ({ const Value t88899 = m3_47185; ({ const Value t88900[] = {Value(function(w5977, "", 1, {}, 2))}; invoke(t88899, NM(208), SITE(57356), t88900, uint32_t(1)); }); }); }); double fast_47187 = (truthy(({ const Value t88910 = get(q2_47184, NM(2342), SITE(57362)); !truthy(t88910) ? t88910 : ({ Value t88908; t88908 = ({ const Value t88909 = good2_47186; if (t88909.none()) goto L88907; get(t88909, NM(1146), SITE(57363)); }); L88907: t88908; }); })) ? ({ double t88906 = f5779(get(good2_47186, NM(1146), SITE(57357)), undefined, undefined); (t88906 / num(({ const Value t88902 = global(NM(14), SITE(57358)); ({ Arr* t88903 = array(1); spread(t88903, ({ const Value t88904 = get(q2_47184, NM(1516), SITE(57359)); ({ const Value t88905[] = {Value(function(w5978, "", 1, {}, 2))}; invoke(t88904, NM(16), SITE(57360), t88905, uint32_t(1)); }); })); const Value t88903r = invoke(t88902, NM(134), SITE(57361), t88903->a, uint32_t(t88903->n)); keep(t88903); t88903r; }); }))); }) : 1.0);
return made(SHAPE(983), {q2_47184, (truthy(good2_47186) ? TX(2) : ({ const Value t88917 = element(({ const Value t88915 = ({ const Value t88913 = ({ const Value t88911 = m3_47185; ({ const Value t88912[] = {Value(function(w5979, "", 1, {}, 2))}; invoke(t88911, NM(16), SITE(57364), t88912, uint32_t(1)); }); }); ({ const Value t88914[] = {Value(function(w5980, "", 1, {}, 2))}; invoke(t88913, NM(70), SITE(57365), t88914, uint32_t(1)); }); }); ({ const Value t88916[] = {Value(function(w5981, "", 2, {}, 2))}; invoke(t88915, NM(78), SITE(57366), t88916, uint32_t(1)); }); }), 0.0); truthy(t88917) ? t88917 : TX(3968); })), (truthy(good2_47186) ? ({ const Value t88918 = get(good2_47186, NM(2344), SITE(57367)); !t88918.none() ? t88918 : Value(0.0); }) : ({ Value t88920 = get(q2_47184, NM(2249), SITE(57368)); add(t88920, ({ const Value t88919 = get(q2_47184, NM(2270), SITE(57369)); truthy(t88919) ? t88919 : Value(0.0); })); })), ({ const Value t88923 = ({ const Value t88922 = ({ const Value t88921 = get(q2_47184, NM(2342), SITE(57370)); !truthy(t88921) ? t88921 : Value((fast_47187 >= 1.04)); }); !truthy(t88922) ? t88922 : Value(!truthy(get(q2_47184, NM(2305), SITE(57371)))); }); !truthy(t88923) ? t88923 : Value(!truthy(get(q2_47184, NM(211), SITE(57372)))); }), Value(({ double t88935 = ({ double t88934 = ({ Value t88930 = ({ Value t88929 = ({ Value t88926 = ({ const Value t88924[] = {q2_47184}; call(G.RANK_6002, undefined, t88924, uint32_t(1)); }); add(t88926, Value((truthy(({ const Value t88925 = get(q2_47184, NM(2342), SITE(57373)); !truthy(t88925) ? t88925 : Value(less(get(get(s2_47162, NM(2104), SITE(57374)), NM(1177), SITE(57375)), Value(2.0), 1)); })) ? ((fast_47187 < 1.015) ? 5.0 : ((fast_47187 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t88929, Value((truthy(({ const Value t88928 = get(q2_47184, NM(2310), SITE(57376)); !truthy(t88928) ? t88928 : get(({ Value t88927 = get(s2_47162, NM(2289), SITE(57377)); element(t88927, get(q2_47184, NM(2310), SITE(57378))); }), NM(2311), SITE(57379)); })) ? 0.5 : 0.0))); }); (num(t88930) - (equal(get(q2_47184, NM(221), SITE(57380)), TX(3603)) ? 1.0 : 0.0)); }); (t88934 + (truthy(({ const Value t88933 = get(q2_47184, NM(1580), SITE(57381)); !truthy(t88933) ? t88933 : ({ const Value t88931 = refs_47163; ({ const Value t88932[] = {Value(function(w5982, "", 1, {s2_47162, q2_47184}, 2))}; invoke(t88931, NM(73), SITE(57382), t88932, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t88935 - (((equal(get(q2_47184, NM(83), SITE(57383)), TX(3581)) && !truthy(get(q2_47184, NM(1580), SITE(57384)))) && less(get(s2_47162, NM(91), SITE(57385)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 176568
Value w5996(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_47164 = c.fn->held_()[0];  Value d_47215 = c[0]; 
return lengthOf(({ const Value t88963[] = {car3_47164, d_47215}; call(G.lastRuns_5863, undefined, t88963, uint32_t(2)); }), SITE(57424));
}
// function 176836
Value w6011(const Call& c) { (void)c;     Value l_47246 = c[0]; 
return get(l_47246, NM(1146), SITE(57543));
}
// function 177365
Value w6020(const Call& c) { (void)c;     Value p3_47301 = c[0]; 
(void)({ const Value t89257 = p3_47301; ({ const Value t89258[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1838)}; invoke(t89257, NM(61), SITE(57655), t89258, uint32_t(5)); }); });
(void)({ const Value t89259 = p3_47301; ({ const Value t89260[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1903)}; invoke(t89259, NM(61), SITE(57656), t89260, uint32_t(5)); }); });
return undefined;
}
// function 177688
Value w6057(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47472 = c[0]; 
return ({ const Value t89579 = p2_47472; ({ const Value t89580[] = {Value(0.26), Value(0.06), G.jacket_2473, Value(0.0), Value(0.88)}; invoke(t89579, NM(638), SITE(57840), t89580, uint32_t(5)); }); });
}
// lying3 178557
Value f6117(Value id_47675, Value c2_47676, Value ACTS3_47677) { 
const Value t90030 = c2_47676; needObject(t90030); Value G23_47678 = get(t90030, NM(678), SITE(58153));
if (truthy(get(G23_47678, NM(589), SITE(58154)))) {
return null;
}
Value who3_47679 = get(c2_47676, NM(425), SITE(58155));
if ((equal(id_47675, TX(3006)) || equal(id_47675, TX(3007)))) {
return (equal(get(G23_47678, NM(83), SITE(58156)), TX(770)) ? f6124(c2_47676, id_47675) : f6118(c2_47676, id_47675));
}
if (truthy(({ const bool t90031 = equal(id_47675, TX(4240)); !t90031 ? Value(t90031) : ACTS3_47677; }))) {
return f6130(c2_47676, ACTS3_47677);
}
if (equal(id_47675, TX(4241))) {
return f6136(c2_47676);
}
if (truthy(({ const Value t90034 = ({ const Value t90033 = ({ const bool t90032 = !equal(get(G23_47678, NM(83), SITE(58157)), TX(770)); !t90032 ? Value(t90032) : get(G23_47678, NM(1934), SITE(58158)); }); !truthy(t90033) ? t90033 : Value((equal(id_47675, TX(1567)) || equal(id_47675, TX(3020)))); }); !truthy(t90034) ? t90034 : ACTS3_47677; }))) {
return f6143(c2_47676, id_47675, ACTS3_47677);
}
return null;
}
// function 178929
Value w6159(const Call& c) { (void)c;   const Value w_47816 = c.fn->held_()[0]; const Value k_47813 = c.fn->held_()[1]; const Value X_47814 = c.fn->held_()[2]; const Value P15_47811 = c.fn->held_()[3];  Value p2_47840 = c[0]; 
double L5_47841 = (num(w_47816) / num(k_47813));
(void)({ const Value t90360 = p2_47840; ({ const Value t90361[] = {Value(0.0), Value(0.0), Value(L5_47841), Value(0.2), TX(4286)}; invoke(t90360, NM(61), SITE(58332), t90361, uint32_t(5)); }); });
(void)({ const Value t90362 = p2_47840; ({ const Value t90363[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L5_47841), Value(0.02)})}), TX(4287), Value(0.012)}; invoke(t90362, NM(117), SITE(58333), t90363, uint32_t(3)); }); });
{ double a2_47842 = (Jmod((num(({ const Value t90365[] = {get(P15_47811, NM(186), SITE(58334))}; call(X_47814, undefined, t90365, uint32_t(1)); })) / num(k_47813)), 1.5) - 1.5);
for (; (a2_47842 < L5_47841); (void)(a2_47842 = (a2_47842 + 1.5))) {
{
(void)({ const Value t90366 = p2_47840; ({ const Value t90367[] = {Value((a2_47842 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4288)}; invoke(t90366, NM(61), SITE(58335), t90367, uint32_t(5)); }); });
(void)({ const Value t90368 = p2_47840; ({ const Value t90369[] = {listed({listed({Value((a2_47842 + 0.16)), Value((-0.4))}), listed({Value((a2_47842 + 0.52)), Value(0.02)})}), TX(4288), Value(0.07)}; invoke(t90368, NM(117), SITE(58336), t90369, uint32_t(3)); }); });
(void)({ const Value t90370 = p2_47840; ({ const Value t90371[] = {listed({listed({Value((a2_47842 + 0.02)), Value((-0.4))}), listed({Value((a2_47842 - 0.34)), Value(0.02)})}), TX(4288), Value(0.07)}; invoke(t90370, NM(117), SITE(58337), t90371, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181884
Value w6391(const Call& c) { (void)c;   const Value u_48527 = c.fn->held_()[0]; const Value t_48526 = c.fn->held_()[1];  Value p2_48533 = c[0]; 
return f6357(p2_48533, Value(0.42), Value(0.96), u_48527, 0.84, 0.75, t_48526);
}
// stops 182055
Value f6418(Value c2_48634, Value d_48635) { 
const Value t92700 = c2_48634; needObject(t92700); Value P15_48636 = get(t92700, NM(892), SITE(59561)); Value G23_48637 = get(t92700, NM(678), SITE(59562)); bool v_48638 = equal(get(d_48635, NM(152), SITE(59563)), TX(4686)); double dead2_48640 = 1.6; Value X_48641 = (v_48638 ? add(get(G23_48637, NM(166), SITE(59564)), Value(0.35)) : add(get(G23_48637, NM(186), SITE(59565)), Value(0.1))); double len3_48642 = 11.5;
return made(SHAPE(1060), {Value(len3_48642), listed({Value(0.6)}), Value((v_48638 ? dead2_48640 : (len3_48642 - 0.2))), (v_48638 ? listed({Value(7.0)}) : Value(array())), Value(function(w6421, "view", 1, {Value(v_48638), G23_48637, P15_48636}, 2)), (v_48638 ? Value(array()) : listed({listed({Value(7.6), TX(4645), TX(4713)})})), ({ Arr* t92701 = array(3); t92701->push(listed({Value(dead2_48640), TX(268), Value(5.0), Value(0.3)})); spread(t92701, (v_48638 ? Value(array()) : listed({listed({Value((dead2_48640 - 0.05)), TX(4710), Value(6.0), Value(0.4), Value((dead2_48640 + 0.9))}), listed({Value((dead2_48640 + 0.9)), TX(4711), Value(3.0), Value(0.5)}), listed({Value((dead2_48640 + 0.91)), TX(4247), Value(2.0), Value(0.5)})}))); t92701->push(listed({Value(4.5), TX(1584)})); Value{t92701}; }), Value(function(w6422, "at", 1, {G23_48637, Value(v_48638), X_48641, P15_48636, Value(dead2_48640), d_48635}, 0))});
}
Value w6418(const Call& c) { (void)c;  return Value(f6418(c[0], c[1])); }
// function 182115
Value w6439(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48684 = c.fn->held_()[0]; const Value X_48676 = c.fn->held_()[1];  Value p_48698 = c[0]; 
if (less(t_48684, Value(12.0), 1)) {
(void)({ const Value t92783[] = {p_48698, Value(((num(X_48676) - 0.3) - 0.27)), Value((less(t_48684, Value(14.4), 1) ? 1.12 : 1.32)), t_48684}; call(G.baked_6276, undefined, t92783, uint32_t(4)); });
}
return undefined;
}
// function 182614
Value w6558(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49131 = c.fn->held_()[0]; const Value hx7_49117 = c.fn->held_()[1]; const Value hy2_49118 = c.fn->held_()[2]; const Value G23_49113 = c.fn->held_()[3]; const bool off3_49132 = truthy(c.fn->held_()[4]); const Value ox_49135 = c.fn->held_()[5]; const Value oy_49137 = c.fn->held_()[6]; const Value r4_49119 = c.fn->held_()[7]; const Value n3_49114 = c.fn->held_()[8]; const Value c2_49112 = c.fn->held_()[9]; const Value nx_49139 = c.fn->held_()[10]; const Value ny_49140 = c.fn->held_()[11]; const double wait_49122 = num(c.fn->held_()[12]);  Value p_49148 = c[0]; 
if (less(t_49131, Value(0.95), 0)) {
(void)({ const Value t93592[] = {p_49148, hx7_49117, hy2_49118, t_49131, Value(0.054), Value(equal(get(G23_49113, NM(83), SITE(60180)), TX(776)))}; call(G.nuts_6306, undefined, t93592, uint32_t(6)); });
}
if (off3_49132) {
{
if (less(ox_49135, add(hx7_49117, Value(5.0)), 0)) {
{
if (less(oy_49137, add(r4_49119, Value(0.02)), 0)) {
(void)({ const Value t93593 = p_49148; ({ const Value t93594[] = {ox_49135, Value(0.0), Value(function(w6559, "", 1, {}, 2))}; invoke(t93593, NM(638), SITE(60181), t93594, uint32_t(3)); }); });
}
(void)({ const Value t93595 = p_49148; ({ const Value t93596[] = {ox_49135, oy_49137, Value(function(w6560, "", 1, {G23_49113, n3_49114, ox_49135, hx7_49117, r4_49119, c2_49112}, 2))}; invoke(t93595, NM(638), SITE(60182), t93596, uint32_t(3)); }); });
}
}
}
}
if (less(t_49131, Value(2.98), 0)) {
{
(void)({ const Value t93597 = p_49148; ({ const Value t93598[] = {nx_49139, Value(0.0), Value(function(w6561, "", 1, {t_49131}, 2))}; invoke(t93597, NM(638), SITE(60183), t93598, uint32_t(3)); }); });
(void)({ const Value t93599 = p_49148; ({ const Value t93600[] = {nx_49139, ny_49140, Value(function(w6562, "", 1, {G23_49113, n3_49114, nx_49139, Value(wait_49122), r4_49119, c2_49112}, 2))}; invoke(t93599, NM(638), SITE(60184), t93600, uint32_t(3)); }); });
}
}
return undefined;
}
// at 182777
Value w6605(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49297 = c.fn->held_()[0]; const Value c2_49296 = c.fn->held_()[1]; const Value mx_49299 = c.fn->held_()[2]; const Value d_49298 = c.fn->held_()[3]; const double gx_49300 = num(c.fn->held_()[4]);  Value t_49301 = c[0]; 
Value out10_49302 = ({ const Value t93858[] = {t_49301, Value(0.75), Value(1.2)}; call(G.S39_6300, undefined, t93858, uint32_t(3)); }); Value away3_49303 = ({ const Value t93859[] = {t_49301, Value(2.0), Value(2.35)}; call(G.S39_6300, undefined, t93859, uint32_t(3)); }); Value put7_49304 = ({ const Value t93860[] = {t_49301, Value(2.75), Value(3.15)}; call(G.S39_6300, undefined, t93860, uint32_t(3)); }); Value y_49305 = get(G23_49297, NM(2419), SITE(60325)); Value m3_49306 = ({ Value t93861 = get(c2_49296, NM(425), SITE(60326)); Value t93862 = listed({listed({Value(0.0), mx_49299, TX(1567)}), listed({Value(0.7), mx_49299, TX(4392)}), listed({Value(2.35), mx_49299, TX(4392)}), listed({Value(3.15), mx_49299, TX(1567)}), listed({Value(4.0), mx_49299, TX(4670)})}); f6115(t_49301, t93861, t93862, made(SHAPE(273), {Value((-num(d_49298)))})); }); Value hy2_49307 = (less(t_49301, Value(2.35), 0) ? ({ const Value t93863[] = {Value((num(y_49305) - 0.1)), Value(1.36), out10_49302}; call(G.mix26_6296, undefined, t93863, uint32_t(3)); }) : ({ const Value t93864[] = {Value(1.36), Value((num(y_49305) - 0.1)), put7_49304}; call(G.mix26_6296, undefined, t93864, uint32_t(3)); })); Value hx7_49308 = ({ const Value t93865[] = {Value((gx_49300 - (num(d_49298) * 0.06))), Value((num(mx_49299) - (num(d_49298) * 0.44))), (less(t_49301, Value(2.35), 0) ? out10_49302 : Value((1.0 - num(put7_49304))))}; call(G.mix26_6296, undefined, t93865, uint32_t(3)); });
if ((less(t_49301, Value(0.7), 1) && less(t_49301, Value(3.15), 0))) {
(void)({ Value t93866 = add(hx7_49308, Value((num(d_49298) * 0.03))); Value t93867 = add(hy2_49307, Value(0.02)); f6116(m3_49306, t93866, t93867, made(SHAPE(1013), {Value(1.0)})); });
} else {
{
(void)({ const Value t93868 = made(SHAPE(1137), {Value(0.6)}); set(m3_49306, NM(892), t93868, SITE(60327)); t93868; });
(void)f6116(m3_49306, Value(gx_49300), add(y_49305, Value((less(t_49301, Value(4.0), 0) ? (0.035 * num(({ const Value t93869[] = {t_49301, Value((less(t_49301, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_6077, undefined, t93869, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t93870 = TX(4242); set(m3_49306, NM(84), t93870, SITE(60328)); t93870; });
}
}
return made(SHAPE(1127), {made(SHAPE(1128), {Value(({ Value t93873 = ({ const Value t93871[] = {t_49301, Value(0.08), Value(0.38)}; call(G.S39_6300, undefined, t93871, uint32_t(3)); }); (num(t93873) * (less(t_49301, Value(4.1), 1) ? (1.0 - num(({ const Value t93872[] = {t_49301, Value(4.1), Value(4.45)}; call(G.S39_6300, undefined, t93872, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_49306}), listed({Value(function(w6606, "", 1, {t_49301, hx7_49308, hy2_49307}, 2))})});
}
// function 185503
Value w6706(const Call& c) { (void)c;   const Value g_49758 = c.fn->held_()[0]; const Value G23_49740 = c.fn->held_()[1]; const Value d_49738 = c.fn->held_()[2]; const Value t_49757 = c.fn->held_()[3];  Value p_49766 = c[0]; 
return ({ const Value t94700 = p_49766; ({ const Value t94701[] = {g_49758, Value(0.0), Value(function(w6707, "", 1, {G23_49740, d_49738, t_49757}, 2))}; invoke(t94700, NM(638), SITE(60914), t94701, uint32_t(3)); }); });
}
// describe 194538
Value f6820(Value i_50190, Value mode_50191) { Globals& G = *now_; 
Value c2_50192 = element(G.cars5_6788, i_50190); Value v_50193 = element(c2_50192, (equal(mode_50191, TX(52)) ? TX(52) : TX(5045))); Value t_50194 = ({ const Value t95579[] = {i_50190}; call(G.tuneOf_6818, undefined, t95579, uint32_t(1)); }); Value tuned_50195 = ({ const Value t95580[] = {i_50190}; call(G.curveOf_6819, undefined, t95580, uint32_t(1)); }); Value d_50196 = ({ const Value t95581 = tuned_50195; truthy(t95581) ? t95581 : get(c2_50192, NM(2066), SITE(61578)); }); double grow3_50197 = ({ Value t95582 = (equal(get(v_50193, NM(2073), SITE(61580)), TX(1330)) ? Value(1.0) : get(t_50194, NM(2070), SITE(61579))); (num(t95582) * num(add(Value(1.0), get(t_50194, NM(2304), SITE(61581))))); });
Value ratio_50198 = ({ const Value t95583 = get(v_50193, NM(2026), SITE(61582)); ({ const Value t95584[] = {Value(function(w6821, "", 2, {t_50194}, 2))}; invoke(t95583, NM(16), SITE(61583), t95584, uint32_t(1)); }); }); double kw_50199 = num(({ const Value t95585 = global(NM(14), SITE(61584)); ({ Arr* t95586 = array(1); spread(t95586, ({ const Value t95587 = get(d_50196, NM(0), SITE(61585)); ({ const Value t95588[] = {Value(function(w6822, "", 2, {d_50196}, 2))}; invoke(t95587, NM(16), SITE(61586), t95588, uint32_t(1)); }); })); const Value t95586r = invoke(t95585, NM(130), SITE(61587), t95586->a, uint32_t(t95586->n)); keep(t95586); t95586r; }); })); double nm_50200 = num(({ const Value t95589 = global(NM(14), SITE(61588)); ({ Arr* t95590 = array(1); spread(t95590, get(d_50196, NM(1), SITE(61589))); const Value t95590r = invoke(t95589, NM(130), SITE(61590), t95590->a, uint32_t(t95590->n)); keep(t95590); t95590r; }); }));
return ({ Obj* t95591 = object(15); t95591->put(NM(532), i_50190); copyInto(t95591, v_50193); t95591->put(NM(91), (truthy(get(G.S43_6810, NM(654), SITE(61595))) ? ({ const Value t95592 = get(get(get(G.S43_6810, NM(654), SITE(61591)), NM(1146), SITE(61592)), NM(91), SITE(61593)); truthy(t95592) ? t95592 : get(v_50193, NM(91), SITE(61594)); }) : ({ const Value t95593[] = {c2_50192}; call(G.called_5178, undefined, t95593, uint32_t(1)); }))); t95591->put(NM(1574), Value(equal(mode_50191, TX(2387)))); t95591->put(NM(2359), t_50194); t95591->put(NM(2026), ratio_50198); t95591->put(NM(2069), ({ Value t95594 = get(v_50193, NM(2006), SITE(61596)); f1(d_50196, ratio_50198, t95594, get(t_50194, NM(2007), SITE(61597))); })); t95591->put(NM(2532), Value((({ double t95595 = (kw_50199 * num(add(Value(1.0), get(t_50194, NM(2304), SITE(61598))))); Jmax(t95595, num(get(c2_50192, NM(2003), SITE(61599)))); }) * 1.2))); t95591->put(NM(2533), Value((({ double t95596 = (nm_50200 * num(add(Value(1.0), get(t_50194, NM(2304), SITE(61600))))); Jmax(t95596, num(get(c2_50192, NM(1), SITE(61601)))); }) * 1.2))); t95591->put(NM(2534), Value(((num(({ const Value t95597 = global(NM(14), SITE(61602)); ({ Arr* t95598 = array(1); spread(t95598, get(get(c2_50192, NM(2066), SITE(61603)), NM(2535), SITE(61604))); const Value t95598r = invoke(t95597, NM(130), SITE(61605), t95598->a, uint32_t(t95598->n)); keep(t95598); t95598r; }); })) * 1.5) * grow3_50197))); t95591->put(NM(2536), Value((equal(mode_50191, TX(52)) ? (num(get(({ Value t95599 = get(c2_50192, NM(1458), SITE(61606)); element(t95599, get(G.S43_6810, NM(1458), SITE(61607))); }), NM(2023), SITE(61608))) * 1.25) : ({ double t95602 = (num(get(v_50193, NM(2012), SITE(61609))) * 1.05); Jmax(Jmax(60.0, t95602), num((less(i_50190, Value((-10.0)), 0) ? get(({ const Value t95600 = get(c2_50192, NM(1458), SITE(61610)); ({ const Value t95601[] = {Value((-1.0))}; invoke(t95600, NM(81), SITE(61611), t95601, uint32_t(1)); }); }), NM(2023), SITE(61612)) : Value(0.0)))); })))); t95591->put(NM(2066), get(c2_50192, NM(2066), SITE(61613))); t95591->put(NM(2102), tuned_50195); t95591->put(NM(752), ({ const Value t95603[] = {v_50193}; call(G.tankOf_27, undefined, t95603, uint32_t(1)); })); t95591->put(NM(1565), ({ const Value t95604[] = {i_50190}; call(G.track2_6815, undefined, t95604, uint32_t(1)); })); Value{t95591}; });
}
Value w6820(const Call& c) { (void)c;  return Value(f6820(c[0], c[1])); }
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
// function 736
Value w7035(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50840 = c[0]; 
Value o_50841 = ({ Arr* t98695 = array(1); spread(t98695, c2_50840); Value{t98695}; });
(void)({ const Value t98700 = ({ const Value t98699 = ({ const Value t98698 = ({ Value t98696 = G.NAMES_88; element(t98696, element(c2_50840, 0.0)); }); truthy(t98698) ? t98698 : ({ Value t98697 = G.SIDE_116; element(t98697, element(c2_50840, 0.0)); }); }); truthy(t98699) ? t98699 : element(c2_50840, 1.0); }); put(o_50841, Value(1.0), t98700); t98700; });
return o_50841;
}
// function 1064
Value w7100(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51058 = c.fn->held_()[0]; const double cw_51084 = num(c.fn->held_()[1]); const Value grey2_51042 = c.fn->held_()[2]; const Value Q6_51046 = c.fn->held_()[3];  const Value t99250 = listOf(c[0]); Value k_51096 = element(t99250, 0.0); Value X_51097 = element(t99250, 1.0); Value Y_51098 = element(t99250, 2.0); 
return ({ const Value t99251 = G.HUD_71; ({ const Value t99252[] = {x_51058, listed({f7090(k_51096, Q6_51046)}), X_51097, Value((num(add(X_51097, Value(cw_51084))) - 4.0)), Y_51098, made(SHAPE(1269), {Value(18.0), grey2_51042})}; invoke(t99251, NM(1502), SITE(65495), t99252, uint32_t(6)); }); });
}
// function 1135
Value w7111(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51116 = c.fn->held_()[0]; const Value cw_51122 = c.fn->held_()[1]; const double ch2_51123 = num(c.fn->held_()[2]); const Value row9_51121 = c.fn->held_()[3]; const Value h4_51119 = c.fn->held_()[4]; const double L5_51120 = num(c.fn->held_()[5]); const Value w_51118 = c.fn->held_()[6]; const double y02_51124 = num(c.fn->held_()[7]);  Value c2_51150 = c[0]; Value i_51151 = c[1]; 
if (!truthy(({ const Value t99336 = G.RUN_91; ({ const Value t99337[] = {element(c2_51150, 0.0)}; invoke(t99336, NM(443), SITE(65565), t99337, uint32_t(1)); }); }))) {
{
const Value t99338 = listOf(f7105(i_51151, row9_51121, cw_51122, h4_51119, ch2_51123, L5_51120, w_51118, y02_51124)); Value px3_51152 = element(t99338, 0.0); Value py2_51153 = element(t99338, 1.0);
(void)({ const Value t99339 = x_51116; ({ const Value t99340[] = {Value((num(px3_51152) - 2.0)), py2_51153, add(cw_51122, Value(4.0)), Value(ch2_51123)}; invoke(t99339, NM(46), SITE(65566), t99340, uint32_t(4)); }); });
}
}
return undefined;
}
// setCar 1315
Value w7131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51288 = c[0]; 
(void)({ const Value t99631 = car3_51288; set(self, NM(1146), t99631, SITE(65823)); t99631; });
(void)({ const double t99632 = 40.0; set(self, NM(13), Value(t99632), SITE(65824)); t99632; });
(void)({ const bool t99633 = true; set(get(self, NM(103), SITE(65825)), NM(2580), Value(t99633), SITE(65826)); t99633; });
return undefined;
}
// point 4898
Value w7417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53188 = c[0]; Value py2_53189 = c[1]; Value r4_53190 = c[2]; Value a0_53191 = c[3]; Value a1_53192 = c[4]; Value f3_53193 = c[5]; Value c2_53194 = c[6]; Value t103974 = c[7]; if (t103974.undef()) t103974 = Value(0.09); Value w_53195 = t103974; Value t103975 = c[8]; if (t103975.undef()) t103975 = Value(object()); Value o_53196 = t103975; 
(void)({ const Value t103976 = self; ({ const Value t103977[] = {px3_53188, py2_53189, ({ const Value t103978[] = {({ const Value t103979[] = {a0_53191, a1_53192, ({ const Value t103980[] = {f3_53193, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t103980, uint32_t(3)); })}; call(G.mix_138, undefined, t103979, uint32_t(3)); })}; call(G.clk_137, undefined, t103978, uint32_t(1)); }), ({ const Value t103981 = get(o_53196, NM(152), SITE(68502)); truthy(t103981) ? t103981 : TX(5537); }), Value((num(r4_53190) * 0.76)), Value(((num(r4_53190) * num(w_53195)) * 1.5)), c2_53194, Value((num(r4_53190) * 0.16)), made(SHAPE(1312), {Value(less(r4_53190, Value(24.0), 0))})}; invoke(t103976, NM(1520), SITE(68503), t103977, uint32_t(9)); }); });
(void)({ const Value t103982 = self; ({ const Value t103983[] = {px3_53188, py2_53189, Value((num(r4_53190) * 0.13)), ({ const Value t103984 = get(o_53196, NM(350), SITE(68504)); truthy(t103984) ? t103984 : TX(5668); })}; invoke(t103982, NM(349), SITE(68505), t103983, uint32_t(4)); }); });
return undefined;
}
// ring 4945
Value w7431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53240 = c[0]; Value py2_53241 = c[1]; Value r4_53242 = c[2]; Value w_53243 = c[3]; Value c2_53244 = c[4]; Value t104042 = c[5]; if (t104042.undef()) t104042 = Value(0.0); Value a2_53245 = t104042; Value t104043 = c[6]; if (t104043.undef()) t104043 = Value(G.TAU2_135); Value b_53246 = t104043; 
if ((equal(Value(kindOf(c2_53244)), TX(495)) && (less(get(({ const Value t104044[] = {c2_53244}; call(G.hue_149, undefined, t104044, uint32_t(1)); }), NM(103), SITE(68540)), Value(0.4), 1) || (((num(b_53246) - num(a2_53245)) < 6.2) && less(get(({ const Value t104045[] = {c2_53244}; call(G.hue_149, undefined, t104045, uint32_t(1)); }), NM(117), SITE(68541)), Value(0.4), 1))))) {
(void)({ const Value t104046[] = {px3_53240, py2_53241, r4_53242, w_53243, c2_53244, a2_53245, b_53246}; call(superGet(HOMECLASS, NM(48), false, self), self, t104046, uint32_t(7)); });
}
return undefined;
}
// box 4952
Value w7433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53252 = c[0]; Value t_53253 = c[1]; Value w_53254 = c[2]; Value h4_53255 = c[3]; Value r4_53256 = c[4]; Value c2_53257 = c[5]; Value e_53258 = c[6]; Value ew_53259 = c[7]; 
if (truthy(({ const Value t104060 = get(self, NM(36), SITE(68547)); !truthy(t104060) ? t104060 : ({ const Value t104058 = self; ({ const Value t104059[] = {add(l_53252, Value((num(w_53254) / 2.0))), add(t_53253, Value((num(h4_53255) / 2.0)))}; invoke(t104058, NM(159), SITE(68548), t104059, uint32_t(2)); }); }); }))) {
(void)({ const Value t104061[] = {l_53252, t_53253, w_53254, h4_53255, r4_53256, c2_53257, e_53258, ew_53259}; call(superGet(HOMECLASS, NM(488), false, self), self, t104061, uint32_t(8)); });
} else {
if (truthy(({ const Value t104062 = c2_53257; !truthy(t104062) ? t104062 : Value(equal(get(self, NM(947), SITE(68549)), c2_53257)); }))) {
(void)({ const Value t104063[] = {l_53252, t_53253, w_53254, h4_53255, r4_53256, ({ const Value t104067 = get(self, NM(116), SITE(68550)); truthy(t104067) ? t104067 : ({ const Value t104064[] = {({ const Value t104065[] = {TX(5757), ({ const Value t104066 = get(self, NM(126), SITE(68551)); truthy(t104066) ? t104066 : TX(6163); }), Value(0.5)}; call(G.toward_152, undefined, t104065, uint32_t(3)); }), TX(365), Value(0.25)}; call(G.toward_152, undefined, t104064, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(488), false, self), self, t104063, uint32_t(6)); });
} else {
if (truthy(({ const Value t104075 = ({ const Value t104068 = c2_53257; !truthy(t104068) ? t104068 : Value(equal(get(self, NM(2772), SITE(68552)), c2_53257)); }); truthy(t104075) ? t104075 : ({ const bool t104074 = equal(Value(kindOf(c2_53257)), TX(495)); !t104074 ? Value(t104074) : ({ const Value t104073 = ({ const Value t104069 = self; ({ const Value t104070[] = {c2_53257}; invoke(t104069, NM(1752), SITE(68553), t104070, uint32_t(1)); }); }); truthy(t104073) ? t104073 : Value((less(get(({ const Value t104071[] = {c2_53257}; call(G.hue_149, undefined, t104071, uint32_t(1)); }), NM(103), SITE(68554)), Value(0.6), 1) && less(get(({ const Value t104072[] = {c2_53257}; call(G.hue_149, undefined, t104072, uint32_t(1)); }), NM(117), SITE(68555)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t104076[] = {l_53252, t_53253, w_53254, h4_53255, r4_53256, c2_53257}; call(superGet(HOMECLASS, NM(488), false, self), self, t104076, uint32_t(6)); });
} else {
{
(void)({ const Value t104077 = get(self, NM(7), SITE(68556)); invoke(t104077, NM(119), SITE(68557), nullptr, uint32_t(0)); });
(void)({ const Value t104078 = get(self, NM(7), SITE(68558)); ({ const Value t104079[] = {l_53252, t_53253, w_53254, h4_53255}; invoke(t104078, NM(120), SITE(68559), t104079, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// live 6334
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value p_53859 = c[0]; Value S44_53860 = c[1]; Value D11_53861 = c[2]; Value v_53862 = c[3]; 
Value t_53863 = get(v_53862, NM(174), SITE(69855));
(void)({ const Value t106121 = listed({({ const Value t106116[] = {t_53863, D11_53861}; call(G.press_158, undefined, t106116, uint32_t(2)); }), ({ const Value t106117[] = {t_53863}; call(G.oilP_154, undefined, t106117, uint32_t(1)); }), ({ const Value t106118[] = {t_53863}; call(G.volt_159, undefined, t106118, uint32_t(1)); }), ({ const Value t106119[] = {t_53863}; call(G.water_156, undefined, t106119, uint32_t(1)); }), ({ const Value t106120[] = {t_53863, D11_53861}; call(G.fuel_157, undefined, t106120, uint32_t(2)); })}); ({ const Value t106122[] = {Value(function(w7555, "", 2, {p_53859}, 2))}; invoke(t106121, NM(21), SITE(69856), t106122, uint32_t(1)); }); });
(void)({ const Value t106123 = p_53859; ({ const Value t106124[] = {get(v_53862, NM(38), SITE(69857)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t106125 = v_53862; ({ const Value t106126[] = {TX(6017), TX(6397)}; invoke(t106125, NM(190), SITE(69858), t106126, uint32_t(2)); }); }), ({ Obj* t106127 = object(2); copyInto(t106127, G.SANS_166); t106127->put(NM(1961), Value(15.0)); Value{t106127}; })}; invoke(t106123, NM(2747), SITE(69859), t106124, uint32_t(6)); }); });
(void)({ const Value t106128 = p_53859; ({ const Value t106129[] = {get(v_53862, NM(1119), SITE(69860)), Value(1.0), Value(68.8), Value(10.5), TX(6017), ({ Obj* t106130 = object(2); copyInto(t106130, G.SANS_166); t106130->put(NM(1961), Value(21.0)); Value{t106130}; })}; invoke(t106128, NM(2747), SITE(69861), t106129, uint32_t(6)); }); });
(void)({ const Value t106131 = p_53859; ({ const Value t106132[] = {get(v_53862, NM(2755), SITE(69862)), Value(24.0), Value(69.2), Value(6.0), TX(6395), made(SHAPE(1301), {Value(19.0)})}; invoke(t106131, NM(39), SITE(69863), t106132, uint32_t(6)); }); });
(void)({ const Value t106133 = p_53859; ({ const Value t106134[] = {Value(0.0), Value(4.0), ({ const Value t106135 = p_53859; ({ const Value t106136[] = {S44_53860, get(v_53862, NM(0), SITE(69864))}; invoke(t106135, NM(1510), SITE(69865), t106136, uint32_t(2)); }); }), TX(5537), Value(47.0), Value(4.4), TX(5562), Value(9.0)}; invoke(t106133, NM(1520), SITE(69866), t106134, uint32_t(8)); }); });
(void)({ const Value t106137 = p_53859; ({ const Value t106138[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t106139 = p_53859; ({ const Value t106140[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t106139, NM(312), SITE(69867), t106140, uint32_t(3)); }); })}; invoke(t106137, NM(349), SITE(69868), t106138, uint32_t(4)); }); });
return undefined;
}
// back 6649
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value p_54013 = c[0]; Value S44_54014 = c[1]; 
(void)({ const Value t106583 = p_54013; ({ const Value t106584[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t106585 = p_54013; ({ const Value t106586[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6076), TX(5847)}; invoke(t106585, NM(335), SITE(70171), t106586, uint32_t(6)); }); }), TX(6215), Value(1.4)}; invoke(t106583, NM(488), SITE(70172), t106584, uint32_t(8)); }); });
(void)({ const Value t106587 = p_54013; ({ const Value t106588[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t106589 = p_54013; ({ const Value t106590[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t106589, NM(312), SITE(70173), t106590, uint32_t(3)); }); })}; invoke(t106587, NM(488), SITE(70174), t106588, uint32_t(6)); }); });
(void)({ const Value t106591 = p_54013; ({ const Value t106592[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5517)}; invoke(t106591, NM(488), SITE(70175), t106592, uint32_t(6)); }); });
for (Walk t106593(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t106593.next();) { const Value t106594 = listOf(t106593.now()); Value y_54015 = element(t106594, 0.0); Value h4_54016 = element(t106594, 1.0);
{
(void)({ const Value t106595 = p_54013; ({ const Value t106596[] = {Value(38.0), y_54015, Value(70.0), h4_54016, Value(8.0), ({ const Value t106597 = p_54013; ({ const Value t106598[] = {Value(73.0), add(y_54015, Value(20.0)), Value(40.0)}; invoke(t106597, NM(312), SITE(70176), t106598, uint32_t(3)); }); })}; invoke(t106595, NM(488), SITE(70177), t106596, uint32_t(6)); }); });
(void)({ const Value t106599 = p_54013; ({ const Value t106600[] = {Value(42.0), add(y_54015, Value(4.0)), Value(62.0), Value((num(h4_54016) - 8.0)), Value(5.0), TX(5544)}; invoke(t106599, NM(488), SITE(70178), t106600, uint32_t(6)); }); });
}
}
(void)({ const Value t106601 = p_54013; ({ const Value t106602[] = {TX(5732), Value(73.0), Value((-31.0)), Value(7.4), TX(6149), made(SHAPE(1374), {TX(5979), Value(5.0)})}; invoke(t106601, NM(440), SITE(70179), t106602, uint32_t(6)); }); });
(void)({ const Value t106603 = p_54013; ({ const Value t106604[] = {add(TX(5781), get(S44_54014, NM(2750), SITE(70180))), Value(73.0), Value(53.0), Value(8.0), TX(6634), made(SHAPE(1364), {TX(5979), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t106603, NM(440), SITE(70181), t106604, uint32_t(6)); }); });
(void)({ const Value t106605 = p_54013; ({ const Value t106606[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5856)}; invoke(t106605, NM(120), SITE(70182), t106606, uint32_t(5)); }); });
(void)({ const Value t106607 = p_54013; ({ const Value t106608[] = {Value((Jround((num(get(S44_54014, NM(24), SITE(70183))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6635), ({ Obj* t106609 = object(2); copyInto(t106609, G.SANS_166); t106609->put(NM(1961), Value(60.0)); Value{t106609}; })}; invoke(t106607, NM(2747), SITE(70184), t106608, uint32_t(6)); }); });
return undefined;
}
// v 7503
Value w7681(const Call& c) { (void)c;     Value t_54473 = c[0]; 
return ({ const Value t107769 = get(t_54473, NM(2070), SITE(71320)); truthy(t107769) ? t107769 : Value(0.0); });
}
// on 7762
Value w7712(const Call& c) { Globals& G = *now_; (void)c;     Value p_54611 = c[0]; Value v_54612 = c[1]; Value t_54613 = c[2]; 
Value I2_54614 = TX(6747); double n3_54616 = 38.0;
{ double i_54618 = 0.0;
for (; (i_54618 < n3_54616); (i_54618 = (i_54618 + 1.0))) {
(void)({ const Value t107972[] = {p_54611, Value(0.0), Value(4.2), Value((({ double t107974 = (i_54618 / n3_54616); (t107974 >= ({ Value t107973 = get(v_54612, NM(24), SITE(71487)); (num(t107973) / num(get(v_54612, NM(130), SITE(71488)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7713((i_54618 / n3_54616)), Value(0.012)), Value((num(f7713(((i_54618 + 1.0) / n3_54616))) - 0.012)), (({ double t107976 = (i_54618 / n3_54616); (t107976 < ({ Value t107975 = get(v_54612, NM(0), SITE(71489)); (num(t107975) / num(get(v_54612, NM(130), SITE(71490)))); })); }) ? I2_54614 : TX(6748))}; call(G.wedge_217, undefined, t107972, uint32_t(8)); });
} }
{ double i_54619 = 0.0;
for (; ({ double t107978 = i_54619; (t107978 <= (num(get(v_54612, NM(130), SITE(71491))) / 1000.0)); }); (void)(i_54619 = (i_54619 + 2.0))) {
{
Value g_54620 = f7713(({ double t107979 = (i_54619 * 1000.0); (t107979 / num(get(v_54612, NM(130), SITE(71492)))); }));
(void)({ const Value t107980 = p_54611; ({ const Value t107981[] = {Value(i_54619), Value((std::cos(num(g_54620)) * 5.9)), Value((3.8 + (std::sin(num(g_54620)) * 5.7))), Value(1.1), I2_54614}; invoke(t107980, NM(2681), SITE(71493), t107981, uint32_t(5)); }); });
}
} }
(void)({ const Value t107982 = p_54611; ({ const Value t107983[] = {get(v_54612, NM(1119), SITE(71494)), Value(0.0), Value(1.4), Value(2.4), I2_54614, Value(0.0), made(SHAPE(1370), {Value(0.06)})}; invoke(t107982, NM(2754), SITE(71495), t107983, uint32_t(7)); }); });
(void)({ const Value t107984 = p_54611; ({ const Value t107985[] = {get(G.U_21, NM(126), SITE(71496)), Value(0.0), Value(3.6), Value(1.05), I2_54614}; invoke(t107984, NM(2791), SITE(71497), t107985, uint32_t(5)); }); });
(void)({ const Value t107986 = p_54611; ({ const Value t107987[] = {TX(5976), Value((-8.8)), Value((-4.6)), Value(1.5), I2_54614}; invoke(t107986, NM(1630), SITE(71498), t107987, uint32_t(5)); }); });
(void)({ const Value t107988 = p_54611; ({ const Value t107989[] = {Value(Jround(num(get(v_54612, NM(777), SITE(71499))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_54614, Value(0.0)}; invoke(t107988, NM(2754), SITE(71500), t107989, uint32_t(6)); }); });
(void)({ const Value t107990 = p_54611; ({ const Value t107991[] = {TX(5977), Value(6.0), Value((-4.6)), Value(1.5), I2_54614}; invoke(t107990, NM(1630), SITE(71501), t107991, uint32_t(5)); }); });
(void)({ const Value t107992 = p_54611; ({ const Value t107993[] = {Value(Jround(num(get(v_54612, NM(2544), SITE(71502))))), Value(8.6), Value((-4.6)), Value(1.3), I2_54614, Value(0.0)}; invoke(t107992, NM(2754), SITE(71503), t107993, uint32_t(6)); }); });
return undefined;
}
// constructor 8059
Value w7752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_54740 = c[0]; 
(void)({ const Value t108211 = own9_54740; set(self, NM(459), t108211, SITE(71729)); t108211; });
(void)({ const Value t108213 = ({ const Value t108212[] = {null, Value(1.0)}; construct(G.Glass_215, t108212, uint32_t(2)); }); set(self, NM(124), t108213, SITE(71730)); t108213; });
(void)({ const double t108214 = 0.0; set(self, NM(762), Value(t108214), SITE(71731)); t108214; });
(void)({ const Value t108215 = made(SHAPE(1392), {Value(0.0), Value(0.0)}); set(self, NM(296), t108215, SITE(71732)); t108215; });
return self;
}
// function 8393
Value w7791(const Call& c) { (void)c;     const Value t108805 = listOf(c[0]); Value v_54982 = element(t108805, 0.0); Value i_54983 = c[1]; Value a2_54984 = c[2]; 
return Value(equal(({ const Value t108806 = a2_54984; ({ const Value t108807[] = {Value(function(w7792, "", 1, {v_54982}, 2))}; invoke(t108806, NM(686), SITE(72268), t108807, uint32_t(1)); }); }), i_54983));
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
// leaf 10747
Value w8016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56060 = c[0]; Value w_56061 = c[1]; Value h4_56062 = c[2]; 
(void)({ const Value t111154 = P15_56060; ({ const Value t111155[] = {({ const Value t111156[] = {Value((-5.0)), Value((-5.0)), add(w_56061, Value(5.0)), add(h4_56062, Value(5.0))}; call(G.bx_400, undefined, t111156, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t111154, NM(116), SITE(74080), t111155, uint32_t(2)); }); });
(void)({ const Value t111157[] = {P15_56060, w_56061, h4_56062, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_405, undefined, t111157, uint32_t(6)); });
return undefined;
}
// both 11039
Value w8038(const Call& c) { (void)c;     Value f3_56166 = c[0]; 
(void)({ const Value t111225[] = {Value(1.0)}; call(f3_56166, undefined, t111225, uint32_t(1)); });
(void)({ const Value t111226[] = {Value((-1.0))}; call(f3_56166, undefined, t111226, uint32_t(1)); });
return undefined;
}
// dim 11366
Value w8093(const Call& c) { (void)c;     Value P15_56358 = c[0]; 
return Value(!truthy(get(get(P15_56358, NM(171), SITE(74229)), NM(66), SITE(74230))));
}
// one 12076
Value w8146(const Call& c) { (void)c;     Value P15_56484 = c[0]; Value d_56485 = c[1]; Value y02_56486 = c[2]; Value y12_56487 = c[3]; Value t112226 = c[4]; if (t112226.undef()) t112226 = Value(1.4); Value f3_56488 = t112226; 
return f86(P15_56484, d_56485, y02_56486, y12_56487, f3_56488);
}
// function 13832
Value w8271(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_56776 = c.fn->held_()[0]; const Value x12_56777 = c.fn->held_()[1]; const Value y02_56778 = c.fn->held_()[2]; const Value y12_56779 = c.fn->held_()[3]; const Value r4_56780 = c.fn->held_()[4];  Value P15_56781 = c[0]; 
Value m3_56782 = ({ const Value t114050[] = {x02_56776, x12_56777, Value(0.74)}; call(G.I_443, undefined, t114050, uint32_t(3)); }); Value d_56783 = ({ const Value t114051[] = {x02_56776, y02_56778, m3_56782, y12_56779, r4_56780}; call(G.bx3_445, undefined, t114051, uint32_t(5)); });
(void)({ const Value t114052 = P15_56781; ({ const Value t114053[] = {({ const Value t114054[] = {Value((num(x02_56776) - 2.0)), Value((num(y02_56778) - 2.0)), add(x12_56777, Value(2.0)), add(y12_56779, Value(2.0)), add(r4_56780, Value(1.0))}; call(G.bx3_445, undefined, t114054, uint32_t(5)); }), TX(70)}; invoke(t114052, NM(129), SITE(74910), t114053, uint32_t(2)); }); });
(void)({ Value t114057 = ({ const Value t114055[] = {x02_56776, m3_56782, Value(0.3)}; call(G.I_443, undefined, t114055, uint32_t(3)); }); Value t114058 = ({ const Value t114056[] = {y02_56778, y12_56779, Value(0.5)}; call(G.I_443, undefined, t114056, uint32_t(3)); }); double t114059 = ((num(y12_56779) - num(y02_56778)) * 0.32); f97(P15_56781, d_56783, y02_56778, y12_56779, t114057, t114058, t114059, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t114060 = P15_56781; ({ const Value t114061[] = {({ const Value t114062[] = {({ const Value t114063[] = {x02_56776, m3_56782, Value(0.74)}; call(G.I_443, undefined, t114063, uint32_t(3)); }), ({ const Value t114064[] = {y02_56778, y12_56779, Value(0.5)}; call(G.I_443, undefined, t114064, uint32_t(3)); }), Value(((num(y12_56779) - num(y02_56778)) * 0.26))}; call(G.ov3_446, undefined, t114062, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t114060, NM(128), SITE(74911), t114061, uint32_t(4)); }); });
(void)({ const Value t114065 = P15_56781; ({ const Value t114066[] = {TX(143), ({ const Value t114067[] = {add(m3_56782, Value(1.0)), y02_56778, x12_56777, y12_56779, r4_56780}; call(G.bx3_445, undefined, t114067, uint32_t(5)); })}; invoke(t114065, NM(133), SITE(74912), t114066, uint32_t(2)); }); });
return undefined;
}
// first 13947
Value w8279(const Call& c) { (void)c;     Value P15_56796 = c[0]; Value back6_56797 = c[1]; 
Value d_56798 = TX(7094);
if (truthy(back6_56797)) {
{
(void)({ const Value t114164 = P15_56796; ({ const Value t114165[] = {d_56798, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t114164, NM(116), SITE(74943), t114165, uint32_t(2)); }); });
(void)({ const Value t114166 = P15_56796; ({ const Value t114167[] = {d_56798, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114166, NM(127), SITE(74944), t114167, uint32_t(4)); }); });
}
}
return undefined;
}
// first 14207
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56850 = c[0]; Value back6_56851 = c[1]; 
if (!truthy(back6_56851)) {
{
Value v_56852 = ({ const Value t114448[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_444, undefined, t114448, uint32_t(6)); });
(void)({ const Value t114449 = P15_56850; ({ const Value t114450[] = {v_56852, TX(116)}; invoke(t114449, NM(116), SITE(75038), t114450, uint32_t(2)); }); });
(void)({ const Value t114451 = P15_56850; ({ const Value t114452[] = {v_56852, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.25)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114451, NM(127), SITE(75039), t114452, uint32_t(4)); }); });
(void)({ const Value t114453 = P15_56850; ({ const Value t114454[] = {v_56852, Value(0.8), TX(70), Value(0.6)}; invoke(t114453, NM(117), SITE(75040), t114454, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 14402
Value w8310(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56895 = c[0]; 
(void)({ const Value t114623 = P15_56895; ({ const Value t114624[] = {({ const Value t114625[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114625, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t114623, NM(127), SITE(75095), t114624, uint32_t(4)); }); });
(void)({ const Value t114626 = P15_56895; ({ const Value t114627[] = {({ const Value t114628[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114628, uint32_t(7)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t114626, NM(117), SITE(75096), t114627, uint32_t(4)); }); });
for (Walk t114629(listed({Value(36.0)})); t114629.next();) { Value x_56896 = t114629.now();
(void)({ const Value t114630[] = {P15_56895, ({ const Value t114631[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx3_445, undefined, t114631, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one_488, undefined, t114630, uint32_t(5)); });
}
(void)f135(P15_56895, TX(120), undefined);
return undefined;
}
// function 14573
Value w8333(const Call& c) { (void)c;   const Value dx_56938 = c.fn->held_()[0]; const Value y_56939 = c.fn->held_()[1];  Value p_56945 = c[0]; 
return glue({add(element(p_56945, 0.0), dx_56938), TX(1), add(element(p_56945, 1.0), y_56939)});
}
// nose 14607
Value w8335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56947 = c[0]; 
(void)({ Value t114889 = ({ const Value t114888[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_444, undefined, t114888, uint32_t(4)); }); f97(P15_56947, t114889, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114890 = P15_56947; ({ const Value t114891[] = {TX(143), ({ const Value t114892[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_444, undefined, t114892, uint32_t(4)); })}; invoke(t114890, NM(133), SITE(75173), t114891, uint32_t(2)); }); });
Value d_56948 = ({ const Value t114893[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_447, undefined, t114893, uint32_t(7)); });
(void)({ const Value t114894[] = {P15_56947, d_56948, Value(58.0), Value(67.0)}; call(G.hole_470, undefined, t114894, uint32_t(4)); });
(void)({ const Value t114895[] = {P15_56947, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_469, undefined, t114895, uint32_t(6)); });
(void)({ const Value t114896[] = {P15_56947, ({ const Value t114897[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t114897, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole_470, undefined, t114896, uint32_t(4)); });
(void)({ const Value t114898 = P15_56947; ({ const Value t114899[] = {({ const Value t114900[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx3_445, undefined, t114900, uint32_t(5)); }), TX(119)}; invoke(t114898, NM(129), SITE(75174), t114899, uint32_t(2)); }); });
(void)({ const Value t114901 = P15_56947; ({ const Value t114902[] = {TX(7136), Value(3.4), TX(129), Value(1.0)}; invoke(t114901, NM(128), SITE(75175), t114902, uint32_t(4)); }); });
(void)({ const Value t114903 = P15_56947; ({ const Value t114904[] = {({ const Value t114905[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t114905, uint32_t(5)); }), TX(119)}; invoke(t114903, NM(116), SITE(75176), t114904, uint32_t(2)); }); });
(void)({ const Value t114906 = P15_56947; ({ const Value t114907[] = {({ const Value t114908[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t114908, uint32_t(5)); }), TX(119)}; invoke(t114906, NM(116), SITE(75177), t114907, uint32_t(2)); }); });
return undefined;
}
// bars2 14991
Value w8365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57041 = c[0]; Value y_57042 = c[1]; Value w_57043 = c[2]; Value t115361 = c[3]; if (t115361.undef()) t115361 = Value(118.0); Value m3_57044 = t115361; 
(void)({ const Value t115362 = P15_57041; ({ const Value t115363[] = {glue({TX(89), Value((-num(w_57043))), TX(1), y_57042, TX(7164), Value((num(y_57042) - 3.0)), TX(7165), Value((num(y_57042) - 3.0)), TX(69), w_57043, TX(1), y_57042}), Value(3.0), TX(119), Value(1.0)}; invoke(t115362, NM(117), SITE(75342), t115363, uint32_t(4)); }); });
if (truthy(m3_57044)) {
{
(void)({ const Value t115364 = P15_57041; ({ const Value t115365[] = {glue({TX(89), Value((num(w_57043) * 0.74)), TX(1), y_57042, TX(69), Value((num(w_57043) * 0.92)), TX(1), Value((num(m3_57044) - 4.0))}), Value(1.6), TX(119), Value(1.0)}; invoke(t115364, NM(128), SITE(75343), t115365, uint32_t(4)); }); });
(void)({ const Value t115366 = P15_57041; ({ const Value t115367[] = {({ const Value t115368[] = {Value((num(w_57043) * 0.98)), m3_57044, Value(6.4), Value(4.4)}; call(G.ov3_446, undefined, t115368, uint32_t(4)); }), TX(119)}; invoke(t115366, NM(129), SITE(75344), t115367, uint32_t(2)); }); });
}
}
return undefined;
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
// dust 15710
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57162 = c[0]; Value x02_57163 = c[1]; Value y02_57164 = c[2]; Value x12_57165 = c[3]; Value y12_57166 = c[4]; 
return ({ const Value t116241 = P15_57162; ({ const Value t116242[] = {({ const Value t116243[] = {x02_57163, y02_57164, x12_57165, y12_57166}; call(G.bx3_445, undefined, t116243, uint32_t(4)); }), y02_57164, y12_57166, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t116241, NM(127), SITE(75674), t116242, uint32_t(4)); }); });
}
// lid 15948
Value w8430(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57211 = c[0]; 
(void)({ const Value t116501 = P15_57211; ({ const Value t116502[] = {({ const Value t116503[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116503, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116501, NM(116), SITE(75750), t116502, uint32_t(3)); }); });
return undefined;
}
// lid 16091
Value w8444(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57238 = c[0]; 
(void)({ const Value t116656 = P15_57238; ({ const Value t116657[] = {({ const Value t116658[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116658, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116656, NM(116), SITE(75794), t116657, uint32_t(3)); }); });
return undefined;
}
// clamp5 19333
Value w8549(const Call& c) { (void)c;     Value v_57868 = c[0]; Value t121312 = c[1]; if (t121312.undef()) t121312 = Value(0.0); Value a2_57869 = t121312; Value t121313 = c[2]; if (t121313.undef()) t121313 = Value(1.0); Value b_57870 = t121313; 
return (less(v_57868, a2_57869, 0) ? a2_57869 : (less(v_57868, b_57870, 1) ? b_57870 : v_57868));
}
// kitOf2 23759
Value w8640(const Call& c) { (void)c;     Value L5_58149 = c[0]; Value ax2_58150 = c[1]; 
return ({ const Value t121874 = L5_58149; !truthy(t121874) ? t121874 : ({ const Value t121872 = ({ const Value t121870 = Value(array()); ({ const Value t121871[] = {L5_58149}; invoke(t121870, NM(358), SITE(77739), t121871, uint32_t(1)); }); }); ({ const Value t121873[] = {Value(function(w8641, "", 1, {ax2_58150}, 2))}; invoke(t121872, NM(16), SITE(77740), t121873, uint32_t(1)); }); }); });
}
// R 25399
Value w8703(const Call& c) { (void)c;     Value n3_58308 = c[0]; 
return Value((Jround((num(n3_58308) * 100.0)) / 100.0));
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
// box5 28246
Value w8856(const Call& c) { (void)c;     Value x_58985 = c[0]; Value y_58986 = c[1]; Value w_58987 = c[2]; Value h4_58988 = c[3]; Value t126954 = c[4]; if (t126954.undef()) t126954 = Value(0.0); Value r4_58989 = t126954; 
return glue({TX(89), add(Value((num(x_58985) - (num(w_58987) / 2.0))), r4_58989), TX(1), Value((num(y_58986) - (num(h4_58988) / 2.0))), TX(2726), Value((num(w_58987) - (2.0 * num(r4_58989)))), TX(483), r4_58989, TX(484), r4_58989, TX(1), r4_58989, TX(2727), Value((num(h4_58988) - (2.0 * num(r4_58989)))), TX(7252), r4_58989, TX(67), Value((-num(r4_58989))), TX(1), r4_58989, TX(2726), Value(((2.0 * num(r4_58989)) - num(w_58987))), TX(483), Value((-num(r4_58989))), TX(484), Value((-num(r4_58989))), TX(1), Value((-num(r4_58989))), TX(2727), Value(((2.0 * num(r4_58989)) - num(h4_58988))), TX(7252), Value((-num(r4_58989))), TX(67), r4_58989, TX(1), Value((-num(r4_58989))), TX(91)});
}
// draw 28924
Value w8885(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59155 = c[0]; 
Value o_59156 = TX(9233);
(void)({ const Value t128021 = P15_59155; ({ const Value t128022[] = {o_59156, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t128021, NM(117), SITE(79982), t128022, uint32_t(4)); }); });
(void)({ const Value t128023 = P15_59155; ({ const Value t128024[] = {TX(9234), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t128023, NM(117), SITE(79983), t128024, uint32_t(4)); }); });
(void)({ const Value t128025 = P15_59155; ({ const Value t128026[] = {TX(9235), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t128025, NM(128), SITE(79984), t128026, uint32_t(4)); }); });
(void)({ const Value t128027 = P15_59155; ({ const Value t128028[] = {TX(9236), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t128027, NM(128), SITE(79985), t128028, uint32_t(4)); }); });
(void)({ const Value t128029 = P15_59155; ({ const Value t128030[] = {TX(9237), TX(70)}; invoke(t128029, NM(129), SITE(79986), t128030, uint32_t(2)); }); });
(void)({ const Value t128031 = P15_59155; ({ const Value t128032[] = {TX(9238), Value(0.7), TX(152), Value(0.85)}; invoke(t128031, NM(128), SITE(79987), t128032, uint32_t(4)); }); });
for (Walk t128033(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t128033.next();) { const Value t128034 = listOf(t128033.now()); Value x_59157 = element(t128034, 0.0); Value y_59158 = element(t128034, 1.0);
(void)({ const Value t128035 = P15_59155; ({ const Value t128036[] = {({ const Value t128037[] = {x_59157, y_59158, Value(2.2), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t128037, uint32_t(5)); }), TX(119)}; invoke(t128035, NM(129), SITE(79988), t128036, uint32_t(2)); }); });
}
(void)({ const Value t128038 = P15_59155; ({ const Value t128039[] = {TX(9239), TX(70)}; invoke(t128038, NM(116), SITE(79989), t128039, uint32_t(2)); }); });
(void)({ const Value t128040 = P15_59155; ({ const Value t128041[] = {TX(9240), Value(0.9), TX(152), Value(0.85)}; invoke(t128040, NM(128), SITE(79990), t128041, uint32_t(4)); }); });
(void)({ const Value t128042 = P15_59155; ({ const Value t128043[] = {({ const Value t128044[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128044, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128042, NM(116), SITE(79991), t128043, uint32_t(2)); }); });
(void)({ const Value t128045 = P15_59155; ({ const Value t128046[] = {({ const Value t128047[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128047, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t128045, NM(127), SITE(79992), t128046, uint32_t(4)); }); });
(void)({ const Value t128048 = P15_59155; ({ const Value t128049[] = {({ const Value t128050[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t128050, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128048, NM(117), SITE(79993), t128049, uint32_t(4)); }); });
(void)({ const Value t128051 = P15_59155; ({ const Value t128052[] = {({ const Value t128053[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_805, undefined, t128053, uint32_t(3)); }), TX(152), Value(0.85)}; invoke(t128051, NM(116), SITE(79994), t128052, uint32_t(3)); }); });
(void)({ const Value t128054 = P15_59155; ({ const Value t128055[] = {({ const Value t128056[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_805, undefined, t128056, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t128054, NM(116), SITE(79995), t128055, uint32_t(2)); }); });
return undefined;
}
// f3 28973
Value f8887(double d_59167, Value x_59165) { 
return glue({TX(89), Value((num(add(x_59165, Value(0.2))) - d_59167)), TX(1), Value((66.6 - d_59167)), TX(69), add(add(x_59165, Value(6.2)), Value(d_59167)), TX(1), Value((66.6 - d_59167)), TX(124), add(add(x_59165, Value(6.8)), Value(d_59167)), TX(1), Value((66.6 - d_59167)), TX(67), add(add(x_59165, Value(7.0)), Value(d_59167)), TX(1), Value((67.0 - d_59167)), TX(67), add(add(x_59165, Value(7.0)), Value(d_59167)), TX(1), Value(67.6), TX(124), add(add(x_59165, Value(6.8)), Value(d_59167)), TX(9258), add(add(x_59165, Value(7.6)), Value(d_59167)), TX(9259), add(add(x_59165, Value(8.6)), Value(d_59167)), TX(1), Value(78.6), TX(124), add(add(x_59165, Value(8.8)), Value(d_59167)), TX(1), Value((79.4 + d_59167)), TX(67), add(add(x_59165, Value(8.4)), Value(d_59167)), TX(1), Value((79.8 + d_59167)), TX(67), add(add(x_59165, Value(7.6)), Value(d_59167)), TX(1), Value((79.8 + d_59167)), TX(69), Value((num(add(x_59165, Value(2.6))) - d_59167)), TX(1), Value((79.8 + d_59167)), TX(124), Value((num(add(x_59165, Value(1.8))) - d_59167)), TX(1), Value((79.8 + d_59167)), TX(67), Value((num(add(x_59165, Value(1.4))) - d_59167)), TX(1), Value((79.4 + d_59167)), TX(67), Value((num(add(x_59165, Value(1.2))) - d_59167)), TX(9260), Value((num(add(x_59165, Value(0.2))) - d_59167)), TX(9259), Value(((num(x_59165) - 0.6) - d_59167)), TX(9258), Value(((num(x_59165) - 0.6) - d_59167)), TX(9261), Value(((num(x_59165) - 0.6) - d_59167)), TX(1), Value((67.0 - d_59167)), TX(67), Value(((num(x_59165) - 0.4) - d_59167)), TX(1), Value((66.6 - d_59167)), TX(67), Value((num(add(x_59165, Value(0.2))) - d_59167)), TX(1), Value((66.6 - d_59167)), TX(91)});
}
// draw 31117
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59712 = c[0]; 
Value d_59713 = TX(9998);
(void)({ const Value t131824 = P15_59712; ({ const Value t131825[] = {d_59713, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131824, NM(116), SITE(81471), t131825, uint32_t(2)); }); });
(void)({ const Value t131826 = P15_59712; ({ const Value t131827[] = {d_59713, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t131826, NM(127), SITE(81472), t131827, uint32_t(4)); }); });
(void)({ const Value t131828 = P15_59712; ({ const Value t131829[] = {d_59713, Value(0.45), TX(70), Value(0.85)}; invoke(t131828, NM(117), SITE(81473), t131829, uint32_t(4)); }); });
(void)({ const Value t131830 = P15_59712; ({ const Value t131831[] = {TX(9999), Value(0.35), TX(70), Value(0.7)}; invoke(t131830, NM(117), SITE(81474), t131831, uint32_t(4)); }); });
(void)({ const Value t131832[] = {P15_59712, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim2_848, undefined, t131832, uint32_t(5)); });
(void)({ const Value t131833 = P15_59712; ({ const Value t131834[] = {({ const Value t131835[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131835, uint32_t(3)); }), TX(70)}; invoke(t131833, NM(116), SITE(81475), t131834, uint32_t(2)); }); });
(void)({ const Value t131836 = P15_59712; ({ const Value t131837[] = {({ const Value t131838[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131838, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131836, NM(117), SITE(81476), t131837, uint32_t(4)); }); });
return undefined;
}
// scales 31598
Value w9012(const Call& c) { (void)c;     Value P15_59867 = c[0]; Value d_59868 = c[1]; Value x02_59869 = c[2]; Value x12_59870 = c[3]; Value y02_59871 = c[4]; Value y12_59872 = c[5]; Value w_59873 = c[6]; Value h4_59874 = c[7]; Value col_59875 = c[8]; Value t132554 = c[9]; if (t132554.undef()) t132554 = Value(0.8); Value a2_59876 = t132554; 
Value c2_59877 = get(P15_59867, NM(186), SITE(81757));
(void)({ const Value t132555 = c2_59877; invoke(t132555, NM(35), SITE(81758), nullptr, uint32_t(0)); });
(void)({ const Value t132556 = c2_59877; ({ const Value t132557[] = {({ const Value t132558[] = {d_59868}; construct(global(NM(274), SITE(81759)), t132558, uint32_t(1)); })}; invoke(t132556, NM(121), SITE(81760), t132557, uint32_t(1)); }); });
{ Value y_59878 = y02_59871; double i_59879 = 0.0;
for (; less(y_59878, y12_59872, 0); (void)(y_59878 = add(y_59878, h4_59874)), (i_59879 = (i_59879 + 1.0))) {
{ Value x_59880 = Value((num(x02_59869) - ((Jmod(i_59879, 2.0) * num(w_59873)) / 2.0)));
for (; less(x_59880, x12_59870, 0); (void)(x_59880 = add(x_59880, w_59873))) {
(void)({ const Value t132561 = P15_59867; ({ const Value t132562[] = {glue({TX(89), x_59880, TX(1), ({ Value t132563 = y_59878; add(t132563, Value((num(h4_59874) * 0.5))); }), TX(90), ({ Value t132564 = x_59880; add(t132564, Value((num(w_59873) * 0.5))); }), TX(1), Value(({ Value t132565 = y_59878; (num(t132565) - (num(h4_59874) * 0.55)); })), TX(67), add(x_59880, w_59873), TX(1), ({ Value t132566 = y_59878; add(t132566, Value((num(h4_59874) * 0.5))); })}), Value(0.55), col_59875, a2_59876}; invoke(t132561, NM(117), SITE(81761), t132562, uint32_t(4)); }); });
} }
} }
(void)({ const Value t132567 = c2_59877; invoke(t132567, NM(40), SITE(81762), nullptr, uint32_t(0)); });
return undefined;
}
// draw 32463
Value w9040(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60100 = c[0]; 
(void)({ const Value t134096 = P15_60100; ({ const Value t134097[] = {({ const Value t134098[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134098, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t134096, NM(117), SITE(82371), t134097, uint32_t(4)); }); });
(void)({ const Value t134099 = P15_60100; ({ const Value t134100[] = {({ const Value t134101[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t134101, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t134099, NM(117), SITE(82372), t134100, uint32_t(4)); }); });
(void)({ const Value t134102 = P15_60100; ({ const Value t134103[] = {({ const Value t134104[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134104, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t134102, NM(117), SITE(82373), t134103, uint32_t(4)); }); });
Value H7_60101 = TX(10458);
(void)({ const Value t134105 = P15_60100; ({ const Value t134106[] = {H7_60101, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t134105, NM(116), SITE(82374), t134106, uint32_t(2)); }); });
(void)({ const Value t134107 = P15_60100; ({ const Value t134108[] = {H7_60101, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t134107, NM(127), SITE(82375), t134108, uint32_t(4)); }); });
(void)({ const Value t134109 = P15_60100; ({ const Value t134110[] = {H7_60101, Value(0.35), TX(70), Value(0.8)}; invoke(t134109, NM(117), SITE(82376), t134110, uint32_t(4)); }); });
for (Walk t134111(listed({Value((-1.0)), Value(1.0)})); t134111.next();) { Value s2_60102 = t134111.now();
{
(void)({ const Value t134112 = P15_60100; ({ const Value t134113[] = {glue({TX(89), Value((num(s2_60102) * 9.0)), TX(10459), Value((num(s2_60102) * 9.6)), TX(484), Value((num(s2_60102) * 10.0)), TX(10460), Value((num(s2_60102) * 9.4)), TX(10461)}), Value(0.3), TX(70), Value(0.7)}; invoke(t134112, NM(117), SITE(82377), t134113, uint32_t(4)); }); });
}
}
(void)({ const Value t134114 = P15_60100; ({ const Value t134115[] = {({ const Value t134116[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t134116, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t134114, NM(116), SITE(82378), t134115, uint32_t(2)); }); });
(void)({ const Value t134117 = P15_60100; ({ const Value t134118[] = {({ const Value t134119[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_805, undefined, t134119, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134117, NM(127), SITE(82379), t134118, uint32_t(4)); }); });
{ double i_60103 = 0.0;
for (; (i_60103 < 6.0); (i_60103 = (i_60103 + 1.0))) {
{
double a2_60104 = (((i_60103 * M_PI) / 3.0) + 0.5);
(void)({ const Value t134121 = P15_60100; ({ const Value t134122[] = {({ const Value t134123[] = {Value((3.7 * std::cos(a2_60104))), Value((3.7 * std::sin(a2_60104))), Value(0.42)}; call(G.ell_805, undefined, t134123, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134121, NM(116), SITE(82380), t134122, uint32_t(2)); }); });
}
} }
(void)({ const Value t134124 = P15_60100; ({ const Value t134125[] = {({ const Value t134126[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t134126, uint32_t(3)); }), TX(70)}; invoke(t134124, NM(116), SITE(82381), t134125, uint32_t(2)); }); });
(void)({ const Value t134127 = P15_60100; ({ const Value t134128[] = {({ const Value t134129[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_805, undefined, t134129, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134127, NM(117), SITE(82382), t134128, uint32_t(4)); }); });
(void)({ const Value t134130 = P15_60100; ({ const Value t134131[] = {({ const Value t134132[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134132, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t134130, NM(116), SITE(82383), t134131, uint32_t(3)); }); });
return undefined;
}
// speaker3 36612
Value w9318(const Call& c) { (void)c;     Value D11_61603 = c[0]; Value b_61604 = c[1]; Value h4_61605 = c[2]; Value r4_61606 = c[3]; Value t141321 = c[4]; if (t141321.undef()) t141321 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61607 = t141321; 
(void)({ const Value t141322 = D11_61603; ({ const Value t141323[] = {({ const Value t141324 = D11_61603; ({ const Value t141325[] = {b_61604, h4_61605, r4_61606}; invoke(t141324, NM(15), SITE(84993), t141325, uint32_t(3)); }); }), col_61607}; invoke(t141322, NM(116), SITE(84994), t141323, uint32_t(2)); }); });
(void)({ const Value t141326 = D11_61603; ({ const Value t141327[] = {({ const Value t141328 = D11_61603; ({ const Value t141329[] = {b_61604, h4_61605, r4_61606}; invoke(t141328, NM(15), SITE(84995), t141329, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141326, NM(48), SITE(84996), t141327, uint32_t(4)); }); });
(void)({ const Value t141330 = D11_61603; ({ const Value t141331[] = {({ const Value t141332 = D11_61603; ({ const Value t141333[] = {b_61604, h4_61605, Value((num(r4_61606) * 0.72))}; invoke(t141332, NM(15), SITE(84997), t141333, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141330, NM(48), SITE(84998), t141331, uint32_t(4)); }); });
return undefined;
}
// door 36637
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61617 = c[0]; 
(void)({ const Value t141357 = D11_61617; ({ const Value t141358[] = {TX(11476), Value(0.45), TX(70), Value(0.75)}; invoke(t141357, NM(117), SITE(85009), t141358, uint32_t(4)); }); });
Value I2_61618 = TX(11477);
(void)({ const Value t141359 = D11_61617; ({ const Value t141360[] = {I2_61618, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t141359, NM(116), SITE(85010), t141360, uint32_t(2)); }); });
(void)({ const Value t141361 = D11_61617; ({ const Value t141362[] = {I2_61618, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t141361, NM(127), SITE(85011), t141362, uint32_t(2)); }); });
(void)({ const Value t141363 = D11_61617; ({ const Value t141364[] = {I2_61618, Value(0.4), TX(70), Value(0.7)}; invoke(t141363, NM(48), SITE(85012), t141364, uint32_t(4)); }); });
(void)({ const Value t141365 = D11_61617; ({ const Value t141366[] = {({ const Value t141367 = D11_61617; ({ const Value t141368[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t141367, NM(488), SITE(85013), t141368, uint32_t(5)); }); }), TX(70)}; invoke(t141365, NM(116), SITE(85014), t141366, uint32_t(2)); }); });
(void)({ const Value t141369 = D11_61617; ({ const Value t141370[] = {({ const Value t141371 = D11_61617; ({ const Value t141372[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t141371, NM(488), SITE(85015), t141372, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t141369, NM(116), SITE(85016), t141370, uint32_t(4)); }); });
(void)({ const Value t141373 = D11_61617; ({ const Value t141374[] = {TX(11478), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141373, NM(116), SITE(85017), t141374, uint32_t(4)); }); });
(void)({ const Value t141375 = D11_61617; ({ const Value t141376[] = {TX(11479), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t141375, NM(117), SITE(85018), t141376, uint32_t(5)); }); });
for (Walk t141377(listed({Value(13.0), Value(17.0)})); t141377.next();) { Value b_61619 = t141377.now();
(void)({ const Value t141378 = D11_61617; ({ const Value t141379[] = {({ const Value t141380 = D11_61617; ({ const Value t141381[] = {b_61619, Value(19.8), add(b_61619, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t141380, NM(488), SITE(85019), t141381, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t141378, NM(116), SITE(85020), t141379, uint32_t(4)); }); });
}
(void)({ const Value t141382[] = {D11_61617, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_962, undefined, t141382, uint32_t(4)); });
return undefined;
}
// door 36823
Value w9331(const Call& c) { (void)c;     Value D11_61643 = c[0]; 
Value I2_61644 = TX(11509);
(void)({ const Value t141564 = D11_61643; ({ const Value t141565[] = {I2_61644, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141564, NM(116), SITE(85107), t141565, uint32_t(2)); }); });
{ double i_61645 = 0.0;
for (; (i_61645 < 8.0); (i_61645 = (i_61645 + 1.0))) {
(void)({ const Value t141567 = D11_61643; ({ const Value t141568[] = {listed({listed({Value(((-8.0) + (i_61645 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_61645 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t141567, NM(117), SITE(85108), t141568, uint32_t(4)); }); });
} }
(void)({ const Value t141569 = D11_61643; ({ const Value t141570[] = {TX(11510), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t141569, NM(117), SITE(85109), t141570, uint32_t(4)); }); });
(void)({ const Value t141571 = D11_61643; ({ const Value t141572[] = {TX(11511), TX(70), Value(1.0), Value(1.0)}; invoke(t141571, NM(116), SITE(85110), t141572, uint32_t(4)); }); });
(void)({ const Value t141573 = D11_61643; ({ const Value t141574[] = {TX(11512), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141573, NM(117), SITE(85111), t141574, uint32_t(5)); }); });
return undefined;
}
// once2 37602
Value w9375(const Call& c) { (void)c;     Value world_61831 = c[0]; Value t_61832 = c[1]; Value G23_61833 = c[2]; Value n3_61834 = c[3]; Value key7_61835 = c[4]; 
Value m3_61836 = ({ const Value t142353 = t_61832; Value t142352 = get(t142353, NM(423), SITE(85510)); if (!truthy(t142352)) { t142352 = Value(object()); set(t142353, NM(423), t142352, SITE(85511)); } t142352; });
return ({ const Value t142355 = m3_61836; const Value t142356 = key7_61835; Value t142354 = element(t142355, t142356); if (!truthy(t142354)) { t142354 = ({ const Value t142357 = global(NM(122), SITE(85512)); ({ const Value t142358[] = {made(SHAPE(6), {n3_61834}), Value(function(w9376, "", 2, {t_61832, G23_61833, world_61831, key7_61835, n3_61834}, 2))}; invoke(t142357, NM(123), SITE(85513), t142358, uint32_t(2)); }); }); put(t142355, t142356, t142354); } t142354; });
}
// rotate 38704
Value w9432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62043 = c[0]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142666 = get(G.P2_1043, NM(279), SITE(85769)); ({ const Value t142667[] = {self, a2_62043}; invoke(t142666, NM(467), SITE(85770), t142667, uint32_t(2)); }); });
return undefined;
}
// at 39032
Value w9462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62185 = c[0]; Value z_62186 = c[1]; 
if (((({ Value t142924 = get(self, NM(60), SITE(86020)); equal(t142924, ({ 0.0; undefined; })); }) || less(X_62185, get(self, NM(60), SITE(86021)), 0)) || less(X_62185, get(self, NM(129), SITE(86022)), 1))) {
(void)({ const Value t142925 = self; ({ const Value t142926[] = {X_62185, X_62185}; invoke(t142925, NM(100), SITE(86023), t142926, uint32_t(2)); }); });
}
for (Walk t142927(get(self, NM(117), SITE(86024))); t142927.next();) { Value b_62187 = t142927.now();
{
Value S44_62188 = ({ const Value t142928 = self; ({ const Value t142929[] = {b_62187, X_62185}; invoke(t142928, NM(572), SITE(86025), t142929, uint32_t(2)); }); });
if (truthy(({ const Value t142931 = ({ const Value t142930 = S44_62188; !truthy(t142930) ? t142930 : Value(less(z_62186, element(S44_62188, 0.0), 3)); }); !truthy(t142931) ? t142931 : Value(less(z_62186, element(S44_62188, 1.0), 2)); }))) {
return get(b_62187, NM(207), SITE(86026));
}
}
}
return null;
}
// own2 41006
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value t_63147 = c[0]; 
return Value(!equal(({ const Value t145326[] = {t_63147}; call(G.script_1200, undefined, t145326, uint32_t(1)); }), TX(2)));
}
// function 41174
Value w9678(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145464 = ({ const Value t145462 = G.FAMILY_1229; ({ const Value t145463[] = {Value(12.0)}; invoke(t145462, NM(140), SITE(87633), t145463, uint32_t(1)); }); }); add(t145464, get(G.FAMILY_1229, NM(174), SITE(87634))); });
}
// ibex 42617
Value w9833(const Call& c) { (void)c;     Value K2_63988 = c[0]; Value q2_63989 = c[1]; 
(void)({ const Value t147480 = K2_63988; ({ const Value t147481[] = {q2_63989, TX(938), made(SHAPE(325), {Value(10.0)})}; invoke(t147480, NM(1579), SITE(88942), t147481, uint32_t(3)); }); });
return undefined;
}
// wood 45256
Value w9999(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65373 = c[0]; Value r4_65374 = c[1]; Value s2_65375 = c[2]; 
{ double e_65376 = 0.0;
for (; (e_65376 < 9.0); (e_65376 = (e_65376 + 1.0))) {
(void)({ const Value t151776 = P15_65373; ({ const Value t151777[] = {Value(({ double t151779 = ((-40.0) + (e_65376 * 10.0)); (t151779 + (4.0 * num(({ const Value t151778[] = {s2_65375, Value(e_65376)}; call(G.hash_268, undefined, t151778, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t151780[] = {s2_65375, Value(e_65376), Value(1.0)}; call(G.hash_268, undefined, t151780, uint32_t(3)); }))))), (less(({ const Value t151781[] = {s2_65375, Value(e_65376), Value(2.0)}; call(G.hash_268, undefined, t151781, uint32_t(3)); }), Value(0.7), 0) ? TX(225) : TX(11728)), Value(e_65376)}; invoke(t151776, NM(500), SITE(91736), t151777, uint32_t(5)); }); });
} }
return undefined;
}
// has 45308
Value w10015(const Call& c) { (void)c;     Value R6_65438 = c[0]; 
return get(R6_65438, NM(636), SITE(91855));
}
// autumn 45833
Value w10059(const Call& c) { (void)c;     Value e_65602 = c[0]; 
return Value((less(get(e_65602, NM(560), SITE(92056)), Value(244.0), 1) && less(get(e_65602, NM(560), SITE(92057)), Value(330.0), 0)));
}
// function 46308
Value w10083(const Call& c) { (void)c;   const Value a2_65651 = c.fn->held_()[0]; const Value w_65652 = c.fn->held_()[1]; const Value b_65655 = c.fn->held_()[2]; const Value h4_65656 = c.fn->held_()[3];  Value __65657 = c[0]; Value e_65658 = c[1]; 
return listed({add(a2_65651, Value(((num(w_65652) * num(add(e_65658, Value(0.5)))) / 9.0))), add(b_65655, Value(({ double t152253 = (num(h4_65656) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_65658, Value(0.5)))) / 9.0))))); (t152253 * (truthy(double(i32(num(e_65658)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// bikes 46456
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65736 = c[0]; Value q2_65737 = c[1]; Value T6_65738 = c[2]; 
Value P15_65739 = f419(K2_65736, T6_65738, undefined);
(void)({ const Value t152488 = P15_65739; ({ const Value t152489[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_65739, NM(190), SITE(92235)), Value(1.2)}; invoke(t152488, NM(210), SITE(92236), t152489, uint32_t(3)); }); });
{ double e_65740 = 0.0;
for (; (e_65740 < 7.0); (e_65740 = (e_65740 + 1.0))) {
{
double a2_65741 = ((-3.6) + (e_65740 * 1.2));
(void)({ const Value t152491 = P15_65739; ({ const Value t152492[] = {Value((a2_65741 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t152491, NM(349), SITE(92237), t152492, uint32_t(4)); }); });
(void)({ const Value t152493 = P15_65739; ({ const Value t152494[] = {Value((a2_65741 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t152493, NM(349), SITE(92238), t152494, uint32_t(4)); }); });
(void)({ const Value t152495 = P15_65739; ({ const Value t152496[] = {listed({listed({listed({Value((a2_65741 - 0.3)), Value(0.34)}), listed({Value(a2_65741), Value(0.8)}), listed({Value((a2_65741 + 0.45)), Value(0.8)}), listed({Value((a2_65741 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_65741), Value(0.8)}), listed({Value((a2_65741 + 0.2)), Value(0.34)}), listed({Value((a2_65741 + 0.45)), Value(0.8)})})}), ({ Value t152497 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t152497, Jmod(e_65740, 3.0)); }), Value(1.2)}; invoke(t152495, NM(210), SITE(92239), t152496, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152500 = ({ const Value t152498[] = {K2_65736}; call(G.out_1386, undefined, t152498, uint32_t(1)); }); !truthy(t152500) ? t152500 : ({ const Value t152499[] = {K2_65736}; call(G.warm3_1387, undefined, t152499, uint32_t(1)); }); }))) {
{
Value g_65742 = ({ const Value t152501[] = {K2_65736, Value(60.0), Value(4.2), Value((num(({ const Value t152502 = T6_65738; ({ const Value t152503[] = {Value(1.0)}; invoke(t152502, NM(61), SITE(92240), t152503, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152501, uint32_t(4)); });
(void)({ const Value t152504[] = {K2_65736, q2_65737, ({ Value t152505 = get(q2_65737, NM(103), SITE(92241)); add(t152505, get(g_65742, NM(7), SITE(92242))); }), get(g_65742, NM(370), SITE(92243)), get(g_65742, NM(762), SITE(92244)), Value(1.0)}; call(G.cyc_1389, undefined, t152504, uint32_t(6)); });
(void)({ const Value t152506[] = {K2_65736, q2_65737, Value(({ Value t152508 = ({ Value t152507 = get(q2_65737, NM(103), SITE(92245)); add(t152507, get(g_65742, NM(7), SITE(92246))); }); (num(t152508) - (num(get(g_65742, NM(370), SITE(92247))) * 3.0)); })), get(g_65742, NM(370), SITE(92248)), get(g_65742, NM(762), SITE(92249)), Value(2.0)}; call(G.cyc_1389, undefined, t152506, uint32_t(6)); });
}
}
return undefined;
}
// reedstacks 46660
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65858 = c[0]; Value q2_65859 = c[1]; Value T6_65860 = c[2]; 
Value P15_65861 = f419(K2_65858, T6_65860, undefined);
{ double e_65862 = 0.0;
for (; (e_65862 < 6.0); (e_65862 = (e_65862 + 1.0))) {
{
double a2_65863 = ((e_65862 - 2.5) * 2.2);
(void)({ const Value t152795 = P15_65861; ({ const Value t152796[] = {listed({listed({Value((a2_65863 - 0.9)), Value(0.0)}), listed({Value((a2_65863 - 0.16)), Value(2.2)}), listed({Value((a2_65863 - 0.3)), Value(2.8)}), listed({Value((a2_65863 + 0.3)), Value(2.8)}), listed({Value((a2_65863 + 0.16)), Value(2.2)}), listed({Value((a2_65863 + 0.9)), Value(0.0)})}), ({ Value t152797 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t152797, double(i32(e_65862) & i32(1.0))); })}; invoke(t152795, NM(487), SITE(92416), t152796, uint32_t(2)); }); });
(void)({ const Value t152798 = P15_65861; ({ const Value t152799[] = {listed({listed({listed({Value((a2_65863 - 0.2)), Value(2.1)}), listed({Value((a2_65863 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_65863 - 0.5)), Value(0.1)}), listed({Value((a2_65863 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_65863 + 0.5)), Value(0.1)}), listed({Value((a2_65863 + 0.1)), Value(2.0)})})}), get(P15_65861, NM(190), SITE(92417)), Value(0.7)}; invoke(t152798, NM(210), SITE(92418), t152799, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t152801 = less(get(K2_65858, NM(294), SITE(92419)), Value(0.5), 1); !t152801 ? Value(t152801) : ({ const Value t152800[] = {K2_65858}; call(G.out_1386, undefined, t152800, uint32_t(1)); }); }))) {
(void)({ const Value t152802[] = {K2_65858, q2_65859, Value(8.0), made(SHAPE(1585), {TX(1080), Value(3.0), TX(11763), Value((-1.0))})}; call(G.one4_1388, undefined, t152802, uint32_t(4)); });
}
return undefined;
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
// function 46903
Value w10133(const Call& c) { (void)c;     Value e_66006 = c[0]; 
return listed({listed({Value(((-num(e_66006)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_66006) * 0.8))), Value(0.05)})});
}
// scouts 47040
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66077 = c[0]; Value q2_66078 = c[1]; Value T6_66079 = c[2]; 
Value P15_66080 = f419(K2_66077, T6_66079, undefined);
for (Walk t153492(listed({Value((-5.0)), Value(1.6)})); t153492.next();) { Value a2_66081 = t153492.now();
{
(void)({ const Value t153493 = P15_66080; ({ const Value t153494[] = {listed({listed({Value((num(a2_66081) - 2.3)), Value(0.0)}), listed({Value((num(a2_66081) - 1.7)), Value(1.7)}), listed({Value((num(a2_66081) - 0.15)), Value(3.0)}), listed({add(a2_66081, Value(0.15)), Value(3.0)}), listed({add(a2_66081, Value(1.7)), Value(1.7)}), listed({add(a2_66081, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t153493, NM(487), SITE(92877), t153494, uint32_t(2)); }); });
(void)({ const Value t153495 = P15_66080; ({ const Value t153496[] = {listed({listed({Value((num(a2_66081) - 0.4)), Value(0.0)}), listed({a2_66081, Value(1.9)}), listed({add(a2_66081, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153495, NM(487), SITE(92878), t153496, uint32_t(2)); }); });
(void)({ const Value t153497 = P15_66080; ({ const Value t153498[] = {listed({listed({listed({Value((num(a2_66081) - 0.3)), Value(2.8)}), listed({add(a2_66081, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_66081, Value(0.3)), Value(2.8)}), listed({Value((num(a2_66081) - 0.4)), Value(3.5)})})}), get(P15_66080, NM(190), SITE(92879)), Value(1.0)}; invoke(t153497, NM(210), SITE(92880), t153498, uint32_t(3)); }); });
}
}
(void)({ const Value t153499 = P15_66080; ({ const Value t153500[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_66080, NM(190), SITE(92881)), Value(1.2)}; invoke(t153499, NM(210), SITE(92882), t153500, uint32_t(3)); }); });
(void)({ const Value t153501 = P15_66080; ({ const Value t153502[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K2_66077, NM(507), SITE(92883))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K2_66077, NM(507), SITE(92884))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t153501, NM(487), SITE(92885), t153502, uint32_t(2)); }); });
if (truthy(({ const Value t153504 = ({ const Value t153503[] = {K2_66077}; call(G.warm3_1387, undefined, t153503, uint32_t(1)); }); !truthy(t153504) ? t153504 : Value(less(get(get(K2_66077, NM(207), SITE(92886)), NM(577), SITE(92887)), Value((-12.0)), 1)); }))) {
{
{ double e_66082 = 0.0;
for (; (e_66082 < 5.0); (e_66082 = (e_66082 + 1.0))) {
(void)({ const Value t153506 = K2_66077; ({ const Value t153507[] = {Value(({ double t153508 = (num(get(q2_66078, NM(103), SITE(92888))) - 2.0); (t153508 + (e_66082 * 1.4)); })), get(q2_66078, NM(522), SITE(92889)), ({ const Value t153509[] = {K2_66077, ({ Value t153510 = get(q2_66078, NM(532), SITE(92890)); add(t153510, Value(e_66082)); }), made(SHAPE(1595), {TX(11790), TX(11791), Value(0.0), (truthy(double(i32(e_66082) & i32(1.0))) ? TX(1324) : TX(509)), TX(2173), Value(((e_66082 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_1040, undefined, t153509, uint32_t(3)); })}; invoke(t153506, NM(579), SITE(92891), t153507, uint32_t(3)); }); });
} }
(void)({ const Value t153511 = P15_66080; ({ const Value t153512[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t153511, NM(498), SITE(92892), t153512, uint32_t(6)); }); });
(void)({ const Value t153513 = P15_66080; ({ const Value t153514[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t153513, NM(133), SITE(92893), t153514, uint32_t(6)); }); });
}
}
return undefined;
}
// function 48956
Value w10249(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66453 = c[0]; 
return ({ const Value t154166 = ({ const Value t154164 = get(self, NM(1564), SITE(93312)); ({ const Value t154165[] = {element(q2_66453, 0.0)}; invoke(t154164, NM(84), SITE(93313), t154165, uint32_t(1)); }); }); !truthy(t154166) ? t154166 : Value(!truthy(element(q2_66453, 2.0))); });
}
// put7 49666
Value f10319(Value k_66795, Value X_66796, double d_66797, double w_66798, double high4_66799, Value e_66800, Value l_66792, Value h4_66773) { Globals& G = *now_; 
return ({ const Value t154871 = l_66792; ({ const Value t154872[] = {made(SHAPE(1610), {k_66795, X_66796, Value(d_66797), Value(w_66798), Value(Jmin(high4_66799, (G.HIGH2_1569 * d_66797))), e_66800, ({ const Value t154873[] = {Value(1.0), lengthOf(l_66792, SITE(93755))}; call(h4_66773, undefined, t154873, uint32_t(2)); })})}; invoke(t154871, NM(2), SITE(93756), t154872, uint32_t(1)); }); });
}
// function 49855
Value w10344(const Call& c) { (void)c;   const Value css12_66943 = c.fn->held_()[0]; const Value lit8_66938 = c.fn->held_()[1]; const Value step5_66982 = c.fn->held_()[2]; const Value K2_66940 = c.fn->held_()[3]; const Value q2_66939 = c.fn->held_()[4];  Value v_66988 = c[0]; 
return ({ const Value t155127[] = {({ const Value t155128[] = {v_66988, step5_66982}; call(lit8_66938, undefined, t155128, uint32_t(2)); }), Value(({ Value t155129 = get(K2_66940, NM(1414), SITE(93983)); (num(t155129) * (1.0 - (0.4 * num(q2_66939)))); }))}; call(css12_66943, undefined, t155127, uint32_t(2)); });
}
// sightOf 49994
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value land3_67054 = c[0]; Value what_67055 = c[1]; 
return ({ const Value t155228 = ({ Value t155226; t155226 = ({ const Value t155227 = element(G.OWN2_1579, land3_67054); if (t155227.none()) goto L155225; element(t155227, what_67055); }); L155225: t155226; }); truthy(t155228) ? t155228 : element(G.SIGHTS_1581, what_67055); });
}
// PANES2 50770
Value w10423(const Call& c) { (void)c;     Value a2_67247 = c[0]; Value b_67248 = c[1]; Value n3_67249 = c[2]; 
return ({ const Value t155518 = ({ const Value t155516 = global(NM(122), SITE(94176)); ({ const Value t155517[] = {made(SHAPE(6), {add(n3_67249, Value(1.0))}), Value(function(w10424, "", 2, {a2_67247, b_67248, n3_67249}, 2))}; invoke(t155516, NM(123), SITE(94177), t155517, uint32_t(2)); }); }); ({ const Value t155519[] = {TX(2)}; invoke(t155518, NM(17), SITE(94178), t155519, uint32_t(1)); }); });
}
// function 52116
Value w10507(const Call& c) { (void)c;   const Value T6_67557 = c.fn->held_()[0];  Value o_67562 = c[0]; 
return ({ const Value t156428 = get(T6_67557, NM(117), SITE(95078)); ({ const Value t156429[] = {o_67562}; invoke(t156428, NM(443), SITE(95079), t156429, uint32_t(1)); }); });
}
// lean 53485
Value w10654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68260 = c[0]; Value t_68261 = c[1]; Value me_68262 = c[2]; Value W9_68263 = c[3]; Value wild3_68264 = c[4]; 
Value T6_68265 = get(self, NM(807), SITE(96704)); Value near14_68266 = ({ const Value t158042 = ({ const Value t158040 = get(T6_68265, NM(117), SITE(96705)); ({ const Value t158041[] = {Value(function(w10655, "", 1, {o_68260}, 2))}; invoke(t158040, NM(70), SITE(96706), t158041, uint32_t(1)); }); }); ({ const Value t158043[] = {Value(function(w10656, "", 2, {o_68260}, 2))}; invoke(t158042, NM(78), SITE(96707), t158043, uint32_t(1)); }); });
for (Walk t158044(near14_68266); t158044.next();) { Value q2_68270 = t158044.now();
{
Value E2_68271 = ({ const Value t158045 = self; ({ const Value t158046[] = {q2_68270, Value(2.0)}; invoke(t158045, NM(1428), SITE(96708), t158046, uint32_t(2)); }); }); Value h4_68272 = ({ const Value t158047[] = {q2_68270}; call(G.halfOf_1802, undefined, t158047, uint32_t(1)); }); Value z0_68273 = ({ const Value t158048 = self; ({ const Value t158049[] = {q2_68270}; invoke(t158048, NM(522), SITE(96709), t158049, uint32_t(1)); }); }); double side8_68274 = (less(z0_68273, ({ const Value t158050 = self; ({ const Value t158051[] = {o_68260}; invoke(t158050, NM(522), SITE(96710), t158051, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_68275 = equal(Value(side8_68274), get(o_68260, NM(370), SITE(96711)));
if (truthy(({ const Value t158052 = wild3_68264; !truthy(t158052) ? t158052 : Value(!out10_68275); }))) {
continue;
}
for (Walk t158053((truthy(wild3_68264) ? listed({({ const Value t158054 = self; ({ const Value t158055[] = {q2_68270, Value(side8_68274)}; invoke(t158054, NM(452), SITE(96712), t158055, uint32_t(2)); }); })}) : (out10_68275 ? listed({((side8_68274 > 0.0) ? add(add(get(E2_68271, NM(319), SITE(96713)), h4_68272), Value(0.05)) : Value(((num(get(E2_68271, NM(320), SITE(96714))) - num(h4_68272)) - 0.05)))}) : (truthy(get(E2_68271, NM(740), SITE(96718))) ? listed({({ Value t158056 = get(E2_68271, NM(58), SITE(96715)); add(t158056, Value((side8_68274 * num(h4_68272)))); })}) : listed({({ Value t158057 = get(E2_68271, NM(58), SITE(96716)); add(t158057, Value((side8_68274 * num(h4_68272)))); }), Value(({ Value t158058 = get(E2_68271, NM(58), SITE(96717)); (num(t158058) - (side8_68274 * num(add(h4_68272, Value(0.2))))); }))}))))); t158053.next();) { Value to2_68276 = t158053.now();
{
if (((side8_68274 > 0.0) ? ((num(z0_68273) - num(to2_68276)) < 0.3) : ((num(to2_68276) - num(z0_68273)) < 0.3))) {
continue;
}
if (truthy(({ const Value t158061 = ({ const Value t158059 = self; ({ const Value t158060[] = {q2_68270, Value(2.4), o_68260}; invoke(t158059, NM(1195), SITE(96719), t158060, uint32_t(3)); }); }); ({ const Value t158062[] = {Value(function(w10657, "", 1, {z0_68273, to2_68276, h4_68272}, 2))}; invoke(t158061, NM(73), SITE(96720), t158062, uint32_t(1)); }); }))) {
continue;
}
Value u_68277 = ({ Value t158064; t158064 = ({ const Value t158065 = self; const Value t158066 = get(t158065, NM(2682), SITE(96721)); if (t158066.none()) goto L158063; ({ const Value t158067[] = {q2_68270}; call(t158066, t158065, t158067, uint32_t(1)); }); }); L158063: t158064; });
if (truthy(({ const Value t158071 = ({ const Value t158069 = u_68277; !truthy(t158069) ? t158069 : Value(({ Value t158068 = get(u_68277, NM(129), SITE(96722)); less(t158068, Value((Jmin(num(z0_68273), num(to2_68276)) - num(h4_68272))), 1); })); }); !truthy(t158071) ? t158071 : Value(({ Value t158070 = get(u_68277, NM(60), SITE(96723)); less(t158070, add(Value(Jmax(num(z0_68273), num(to2_68276))), h4_68272), 0); })); }))) {
continue;
}
(void)({ const Value t158072 = to2_68276; set(q2_68270, NM(224), t158072, SITE(96724)); t158072; });
Value r4_68278 = ({ const Value t158073 = self; ({ const Value t158074[] = {o_68260, t_68261, me_68262, W9_68263}; invoke(t158073, NM(208), SITE(96725), t158074, uint32_t(4)); }); });
(void)({ const Value t158075 = ({ 0.0; undefined; }); set(q2_68270, NM(224), t158075, SITE(96726)); t158075; });
if (truthy(({ const Value t158076 = r4_68278; !truthy(t158076) ? t158076 : Value(!less(get(r4_68278, NM(859), SITE(96727)), Value(0.0), 1)); }))) {
return ({ Obj* t158077 = object(3); copyInto(t158077, r4_68278); t158077->put(NM(453), q2_68270); t158077->put(NM(428), to2_68276); Value{t158077}; });
}
}
}
}
}
return null;
}
// over 54717
Value w10748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68865 = c[0]; 
return Value((({ Value t159848 = ({ const Value t159846 = self; ({ const Value t159847[] = {o_68865, Value(0.02)}; invoke(t159846, NM(1328), SITE(98554), t159847, uint32_t(2)); }); }); less(t159848, get(o_68865, NM(81), SITE(98555)), 2); }) || ({ Value t159852 = ({ double t159851 = ({ Value t159849 = get(o_68865, NM(81), SITE(98556)); (num(t159849) * G.LANE4_1825); }); add(Value(t159851), ({ const Value t159850[] = {o_68865}; call(G.halfOf_1802, undefined, t159850, uint32_t(1)); })); }); less(t159852, get(self, NM(526), SITE(98557)), 0); })));
}
// gas_ 54954
Value w10765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68971 = c[0]; Value a2_68972 = c[1]; Value gap3_68973 = c[2]; Value A3_68974 = c[3]; Value was_68975 = c[4]; 
Value T6_68976 = get(self, NM(807), SITE(98964)); Value v_68977 = get(T6_68976, NM(296), SITE(98965));
if (equal(get(o_68971, NM(3009), SITE(98966)), Value(3.0))) {
return Value(Jmin(num(a2_68972), num(({ const Value t160216[] = {Value((({ double t160217 = Jmax(0.0, (num(v_68977) - 2.5)); (t160217 - num(get(o_68971, NM(296), SITE(98967)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_264, undefined, t160216, uint32_t(3)); }))));
}
if ((!less(get(o_68971, NM(3009), SITE(98968)), Value(0.0), 1) || less(get(o_68971, NM(296), SITE(98969)), Value(4.0), 1))) {
return a2_68972;
}
double miss_68978 = ({ Value t160220 = ({ const Value t160218 = self; ({ const Value t160219[] = {o_68971}; invoke(t160218, NM(1328), SITE(98970), t160219, uint32_t(1)); }); }); (num(t160220) - num(get(o_68971, NM(81), SITE(98971)))); });
if (equal(get(o_68971, NM(3009), SITE(98972)), Value(2.0))) {
(void)({ const double t160221 = 1.0; set(o_68971, NM(3089), Value(t160221), SITE(98973)); t160221; });
}
if (((miss_68978 > 0.03) && less(gap3_68973, Value(14.0), 0))) {
{
Value run9_68979 = ({ const Value t160222 = self; ({ const Value t160223[] = {o_68971, Value(miss_68978)}; invoke(t160222, NM(563), SITE(98974), t160223, uint32_t(2)); }); });
if (((((less(get(o_68971, NM(296), SITE(98975)), Value(0.1), 0) && (std::fabs(num(v_68977)) < 0.3)) && less(gap3_68973, ({ Value t160224 = add(Value(0.5), run9_68979); add(t160224, Value((equal(was_68975, Value(2.0)) ? 0.4 : 0.0))); }), 0)) && less(get(A3_68974, NM(158), SITE(98976)), Value(2.5), 1)) && ({ Value t160226 = ({ const Value t160225 = get(o_68971, NM(3085), SITE(98977)); truthy(t160225) ? t160225 : Value(0.0); }); less(t160226, Value((G.BACK2_1830 - 0.1)), 0); }))) {
{
(void)({ const double t160227 = 2.0; set(o_68971, NM(3089), Value(t160227), SITE(98978)); t160227; });
return Value(Jmin(num(a2_68972), 0.0));
}
}
if (equal(get(o_68971, NM(3009), SITE(98979)), Value(2.0))) {
return Value(((less(gap3_68973, add(Value(0.3), run9_68979), 1) || (less(get(o_68971, NM(296), SITE(98982)), Value(0.5), 0) && less(gap3_68973, Value((0.3 + (num(run9_68979) * 0.8))), 1))) ? Jmin(num(a2_68972), ((2.4 - num(get(o_68971, NM(296), SITE(98980)))) * 1.5)) : Jmin(num(a2_68972), (less(get(o_68971, NM(296), SITE(98981)), Value(0.1), 1) ? (-4.0) : 0.0))));
}
}
}
return a2_68972;
}
// soft42 57109
Value f10927(Value h4_69832, double r4_69833, double long4_69834) { 
double a2_69835 = (less(({ const Value t162868[] = {Value(20.0)}; call(h4_69832, undefined, t162868, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_69836 = (less(({ const Value t162869[] = {Value(21.0)}; call(h4_69832, undefined, t162869, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r4_69833 * 0.74)), Value(((r4_69833 * 0.74) * long4_69834)), Value(((a2_69835 * r4_69833) * (0.3 + (0.3 * num(({ const Value t162870[] = {Value(22.0)}; call(h4_69832, undefined, t162870, uint32_t(1)); })))))), Value((((b_69836 * r4_69833) * long4_69834) * (0.42 + (0.2 * num(({ const Value t162871[] = {Value(23.0)}; call(h4_69832, undefined, t162871, uint32_t(1)); })))))), Value((r4_69833 * (0.42 + (0.2 * num(({ const Value t162872[] = {Value(24.0)}; call(h4_69832, undefined, t162872, uint32_t(1)); })))))), Value(((r4_69833 * long4_69834) * (0.36 + (0.2 * num(({ const Value t162873[] = {Value(25.0)}; call(h4_69832, undefined, t162873, uint32_t(1)); })))))), Value((((-a2_69835) * r4_69833) * (0.35 + (0.3 * num(({ const Value t162874[] = {Value(26.0)}; call(h4_69832, undefined, t162874, uint32_t(1)); })))))), Value(((((-b_69836) * r4_69833) * long4_69834) * (0.4 + (0.25 * num(({ const Value t162875[] = {Value(27.0)}; call(h4_69832, undefined, t162875, uint32_t(1)); })))))), Value((r4_69833 * (0.36 + (0.22 * num(({ const Value t162876[] = {Value(28.0)}; call(h4_69832, undefined, t162876, uint32_t(1)); })))))), Value(((r4_69833 * long4_69834) * (0.34 + (0.2 * num(({ const Value t162877[] = {Value(29.0)}; call(h4_69832, undefined, t162877, uint32_t(1)); })))))), Value((((a2_69835 * r4_69833) * 0.2) * num(({ const Value t162878[] = {Value(30.0)}; call(h4_69832, undefined, t162878, uint32_t(1)); })))), Value(((((-b_69836) * r4_69833) * long4_69834) * (0.75 + (0.15 * num(({ const Value t162879[] = {Value(31.0)}; call(h4_69832, undefined, t162879, uint32_t(1)); })))))), Value((r4_69833 * 0.3)), Value(((r4_69833 * long4_69834) * 0.26))});
}
// hole 57383
Value w10977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_70138 = c[0]; Value s1_70139 = c[1]; Value t163392 = c[2]; if (t163392.undef()) t163392 = Value(0.0); Value side8_70140 = t163392; Value t163393 = c[3]; if (t163393.undef()) t163393 = Value(false); Value two11_70141 = t163393; 
Value hard_70142 = Value(0.0);
(void)({ const double t163394 = 0.0; set(self, NM(1633), Value(t163394), SITE(102052)); t163394; });
for (Walk t163395(({ const Value t163396 = self; ({ const Value t163397[] = {Value((num(s0_70138) - 1.0)), add(s1_70139, Value(1.0))}; invoke(t163396, NM(1975), SITE(102053), t163397, uint32_t(2)); }); })); t163395.next();) { Value q2_70143 = t163395.now();
if ((equal(get(q2_70143, NM(152), SITE(102054)), Value(0.0)) && !truthy(get(q2_70143, NM(452), SITE(102055))))) {
{
for (Walk t163398((truthy(two11_70141) ? G.MID_1907 : G.BOTH_1906)); t163398.next();) { Value e_70144 = t163398.now();
for (Walk t163399(listed({Value((-0.06)), Value(0.06)})); t163399.next();) { Value t_70145 = t163399.now();
if (({ Value t163402 = ({ const Value t163400[] = {Value(({ Value t163401 = add(add(side8_70140, e_70144), t_70145); (num(t163401) - num(get(q2_70143, NM(7), SITE(102056)))); }))}; call(G.abs2_1914, undefined, t163400, uint32_t(1)); }); less(t163402, get(q2_70143, NM(4), SITE(102057)), 0); })) {
{
{ Value s2_70146 = s0_70138;
for (; less(s2_70146, s1_70139, 0); (void)(s2_70146 = add(s2_70146, Value(0.12)))) {
if ((({ Value t163406 = ({ const Value t163404[] = {Value(({ Value t163405 = s2_70146; (num(t163405) - num(get(q2_70143, NM(103), SITE(102058)))); }))}; call(G.abs2_1914, undefined, t163404, uint32_t(1)); }); less(t163406, get(q2_70143, NM(85), SITE(102059)), 0); }) && ({ double t163409 = ({ Value t163407 = add(add(side8_70140, e_70144), t_70145); (num(t163407) - num(get(q2_70143, NM(7), SITE(102060)))); }); double t163410 = ({ Value t163408 = s2_70146; (num(t163408) - num(get(q2_70143, NM(103), SITE(102061)))); }); f956(q2_70143, t163409, t163410, get(q2_70143, NM(365), SITE(102062))); }))) {
{
Value h4_70147 = ({ const Value t163411[] = {Value((0.35 + (12.0 * (num(get(q2_70143, NM(64), SITE(102063))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_264, undefined, t163411, uint32_t(3)); });
if (less(h4_70147, hard_70142, 1)) {
(void)({ const double t163412 = Jsign(num(e_70144)); set(self, NM(1633), Value(t163412), SITE(102064)); t163412; });
}
(void)(hard_70142 = ({ const Value t163413[] = {hard_70142, h4_70147}; call(G.max3_1913, undefined, t163413, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_70142;
}
// between2 60474
Value w11144(const Call& c) { (void)c;     Value a2_70488 = c[0]; Value b_70489 = c[1]; Value k_70490 = c[2]; 
return (less(k_70490, Value(0.0), 2) ? a2_70488 : (less(k_70490, Value(1.0), 3) ? b_70489 : ({ const Value t163963 = a2_70488; ({ const Value t163964[] = {Value(function(w11145, "", 2, {b_70489, k_70490}, 2))}; invoke(t163963, NM(16), SITE(102191), t163964, uint32_t(1)); }); })));
}
// function 60576
Value w11148(const Call& c) { (void)c;   const Value x_70513 = c.fn->held_()[0]; const Value k_70512 = c.fn->held_()[1]; const Value y_70514 = c.fn->held_()[2];  Value p_70515 = c[0]; 
return listed({add(x_70513, Value(((num(element(p_70515, 0.0)) - num(x_70513)) * num(k_70512)))), (less(element(p_70515, 1.0), Value(0.01), 0) ? element(p_70515, 1.0) : add(y_70514, Value(((num(element(p_70515, 1.0)) - num(y_70514)) * num(k_70512)))))});
}
// pieces 63529
Value w11330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71298 = c[0]; Value i_71299 = c[1]; 
return ({ const Value t166537 = get(self, NM(117), SITE(104086)); ({ const Value t166538[] = {Value(function(w11331, "", 1, {i_71299, K2_71298}, 2))}; invoke(t166537, NM(16), SITE(104087), t166538, uint32_t(1)); }); });
}
// function 64133
Value w11375(const Call& c) { (void)c;     Value q2_71438 = c[0]; 
return Value(({ const bool t167169 = true; set(q2_71438, NM(1144), Value(t167169), SITE(104551)); t167169; }));
}
// function 68983
static Sleeper g11490(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71758 = c[0]; 
Value a2_71759 = ({ const Value t169217 = S44_71758; ({ const Value t169218[] = {TX(1169)}; invoke(t169217, NM(1138), SITE(106021), t169218, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169219 = a2_71759; ({ const Value t169220[] = {get(S44_71758, NM(7), SITE(106022)), get(S44_71758, NM(522), SITE(106023))}; invoke(t169219, NM(1136), SITE(106024), t169220, uint32_t(2)); }); })});
(void)({ const Value t169221 = TX(1083); set(a2_71759, NM(698), t169221, SITE(106025)); t169221; });
(void)(co_await Each{({ const Value t169222 = a2_71759; ({ const Value t169223[] = {TX(1083), ({ const Value t169224 = S44_71758; ({ const Value t169225[] = {Value(20.0), Value(50.0)}; invoke(t169224, NM(126), SITE(106026), t169225, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t169222, NM(1140), SITE(106027), t169223, uint32_t(3)); }); })});
(void)({ const double t169226 = 0.0; set(a2_71759, NM(698), Value(t169226), SITE(106028)); t169226; });
(void)(co_await Each{({ const Value t169227 = a2_71759; ({ const Value t169228[] = {TX(1137), Value(1.4)}; invoke(t169227, NM(1140), SITE(106029), t169228, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169229 = a2_71759; invoke(t169229, NM(143), SITE(106030), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 70072
Value w11538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71936 = c[0]; 
return Value(less(({ const Value t169841 = self; invoke(t169841, NM(61), SITE(106534), nullptr, uint32_t(0)); }), q2_71936, 0));
}
// cop 70131
Value w11543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_71956 = get(get(self, NM(219), SITE(106621)), NM(104), SITE(106622));
return ((equal(L5_71956, TX(48)) || equal(L5_71956, TX(47))) ? ({ const Value t169973 = self; ({ const Value t169974[] = {TX(1123), made(SHAPE(1787), {TX(11950), (equal(L5_71956, TX(48)) ? TX(11951) : TX(11947)), Value((equal(L5_71956, TX(48)) ? 5.0 : 2.0)), TX(11952), TX(11953), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t169973, NM(425), SITE(106623), t169974, uint32_t(2)); }); }) : ({ const Value t169975 = self; ({ const Value t169976[] = {TX(1123), made(SHAPE(1788), {(equal(L5_71956, TX(527)) ? TX(11954) : (equal(L5_71956, TX(531)) ? TX(11955) : TX(11956))), (equal(L5_71956, TX(527)) ? TX(11957) : TX(11958)), Value(1.0), TX(11959), TX(11960), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t169975, NM(425), SITE(106624), t169976, uint32_t(2)); }); }));
}
// pace 70539
Value w11605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_72127 = get(self, NM(219), SITE(107236)); Value H7_72128 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_72129 = Jmod(num(({ const Value t170589 = get(N8_72127, NM(633), SITE(107237)); !t170589.none() ? t170589 : Value(13.0); })), 24.0); Value i_72130 = ({ const Value t170590 = H7_72128; ({ const Value t170591[] = {Value(function(w11606, "", 1, {Value(h4_72129)}, 2))}; invoke(t170590, NM(686), SITE(107238), t170591, uint32_t(1)); }); }); const Value t170592 = listOf(element(H7_72128, (num(i_72130) - 1.0))); Value a2_72131 = element(t170592, 0.0); Value p_72132 = element(t170592, 1.0); const Value t170593 = listOf(element(H7_72128, i_72130)); Value b_72133 = element(t170593, 0.0); Value q2_72134 = element(t170593, 1.0); double c2_72135 = (Jmod((num(({ const Value t170597 = ({ Value t170595; t170595 = ({ const Value t170596 = get(self, NM(1145), SITE(107239)); if (t170596.none()) goto L170594; get(t170596, NM(516), SITE(107240)); }); L170594: t170595; }); truthy(t170597) ? t170597 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t170598[] = {Value(({ double t170605 = (({ Value t170603 = add(p_72132, Value(({ double t170600 = ({ double t170599 = (num(q2_72134) - num(p_72132)); (t170599 * (h4_72129 - num(a2_72131))); }); (t170600 / (num(b_72133) - num(a2_72131))); }))); (num(t170603) * num(({ const Value t170602 = ({ Value t170601 = made(SHAPE(1800), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t170601, get(N8_72127, NM(104), SITE(107241))); }); truthy(t170602) ? t170602 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_72135))); (t170605 * (truthy(({ const bool t170604 = less(get(N8_72127, NM(542), SITE(107242)), Value(0.3), 1); t170604 ? Value(t170604) : get(N8_72127, NM(486), SITE(107243)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp8_2218, undefined, t170598, uint32_t(3)); });
}
// function 70540
Value w11606(const Call& c) { (void)c;   const double h4_72129 = num(c.fn->held_()[0]);  Value q3_72136 = c[0]; 
return Value(less(element(q3_72136, 0.0), Value(h4_72129), 1));
}
// direct 70581
Value w11611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_72148 = c[0]; 
Value N8_72149 = get(self, NM(113), SITE(107285)); Value R6_72150 = get(self, NM(1391), SITE(107286)); Value E2_72151 = get(self, NM(721), SITE(107287)); Value G23_72152 = get(self, NM(1524), SITE(107288)); double k_72154 = std::sqrt(num(E2_72151));
Value M7_72155 = get(self, NM(2297), SITE(107289));
if ((!truthy(M7_72155) || (({ const Value t170649 = M7_72155; const Value t170651 = get(t170649, NM(174), SITE(107290)); const double t170652 = (num(t170651) - num(dt_72148)); set(t170649, NM(174), Value(t170652), SITE(107291)); t170652; }) < 0.0))) {
(void)(M7_72155 = ({ const Value t170654 = (truthy(({ const Value t170653 = M7_72155; !truthy(t170653) ? t170653 : Value(!truthy(get(M7_72155, NM(1005), SITE(107292)))); })) ? made(SHAPE(1803), {Value(true), Value((f11612(35.0, 100.0, R6_72150) / k_72154))}) : made(SHAPE(1804), {Value(false), Value((f11612(60.0, 150.0, R6_72150) * k_72154)), Value((less(E2_72151, Value(0.3), 0) ? 1.0 : ((less(E2_72151, Value(0.8), 1) && less(call(R6_72150, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2297), t170654, SITE(107293)); t170654; }));
}
{ double i_72161 = 1.0;
for (; (i_72161 < 4.0); (i_72161 = (i_72161 + 1.0))) {
(void)({ const Value t170656 = N8_72149; const Value t170657 = Value(i_72161); const Value t170658 = element(t170656, t170657); const double t170659 = (num(t170658) - (num(dt_72148) * (0.4 + (0.6 * num(E2_72151))))); put(t170656, t170657, Value(t170659)); t170659; });
} }
Value on14_72156 = ({ const Value t170660 = self; invoke(t170660, NM(2496), SITE(107294), nullptr, uint32_t(0)); }); bool full_72157 = (less(on14_72156, get(self, NM(440), SITE(107295)), 3) || ({ Value t170662 = ({ const Value t170661 = self; invoke(t170661, NM(1402), SITE(107296), nullptr, uint32_t(0)); }); less(t170662, Value((2.0 + (5.0 * num(E2_72151)))), 1); }));
(void)({ const Value t170663 = self; const Value t170665 = get(t170663, NM(359), SITE(107297)); const double t170666 = (num(t170665) - (num(dt_72148) * (truthy(on14_72156) ? 1.0 : 1.7))); set(t170663, NM(359), Value(t170666), SITE(107298)); t170666; });
(void)({ const double t170667 = (3.1 / Jpow(num(E2_72151), 0.8)); set(G23_72152, NM(1163), Value(t170667), SITE(107299)); t170667; });
(void)({ const double t170668 = (less(E2_72151, Value(0.7), 1) ? 3.0 : 2.0); set(G23_72152, NM(3), Value(t170668), SITE(107300)); t170668; });
(void)({ const bool t170669 = (full_72157 || less(get(self, NM(359), SITE(107301)), Value(0.0), 1)); set(G23_72152, NM(2595), Value(t170669), SITE(107302)); t170669; });
if (truthy(({ const Value t170670 = get(G23_72152, NM(2595), SITE(107303)); truthy(t170670) ? t170670 : get(G23_72152, NM(2989), SITE(107304)); }))) {
return undefined;
}
Value odd3_72158 = ({ const Value t170671 = get(self, NM(3166), SITE(107305)); ({ const Value t170672[] = {Value(function(w11613, "", 1, {}, 2))}; invoke(t170671, NM(73), SITE(107306), t170672, uint32_t(1)); }); });
{ double r4_72163 = 3.0;
for (; (r4_72163 >= 0.0); (r4_72163 = (r4_72163 - 1.0))) {
{
if (truthy(({ const Value t170676 = ({ const double t170674 = r4_72163; !truthy(t170674) ? Value(t170674) : Value(less(element(N8_72149, r4_72163), Value(0.0), 1)); }); truthy(t170676) ? t170676 : ({ const bool t170675 = (r4_72163 > 1.0); !t170675 ? Value(t170675) : odd3_72158; }); }))) {
continue;
}
Value p_72164 = ({ const Value t170677 = self; ({ const Value t170678[] = {Value(r4_72163)}; invoke(t170677, NM(1137), SITE(107307), t170678, uint32_t(1)); }); });
if (!truthy(p_72164)) {
{
if (truthy(r4_72163)) {
(void)({ const double t170679 = 6.0; put(N8_72149, Value(r4_72163), Value(t170679)); t170679; });
}
continue;
}
}
if (truthy(r4_72163)) {
(void)({ double t170682 = r4_72163; ({ const Value t170681 = ({ Value t170680 = listed({Value(0.0), Value(f11612(110.0, 230.0, R6_72150)), Value(f11612(290.0, 560.0, R6_72150)), Value(f11612(760.0, 1300.0, R6_72150))}); element(t170680, r4_72163); }); put(N8_72149, Value(t170682), t170681); t170681; }); });
}
(void)({ const double t170683 = ((truthy(get(M7_72155, NM(1005), SITE(107308))) ? f11612(25.0, 65.0, R6_72150) : f11612(13.0, 40.0, R6_72150)) / k_72154); set(self, NM(359), Value(t170683), SITE(107309)); t170683; });
(void)({ const bool t170684 = true; set(G23_72152, NM(2595), Value(t170684), SITE(107310)); t170684; });
(void)({ const Value t170685 = self; ({ const Value t170686[] = {p_72164, get(p_72164, NM(1059), SITE(107311))}; invoke(t170685, NM(1112), SITE(107312), t170686, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t170687 = 5.0; set(self, NM(359), Value(t170687), SITE(107313)); t170687; });
return undefined;
}
// function 70900
Value w11682(const Call& c) { (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value x_72371 = c.fn->held_()[3]; const Value m3_72373 = c.fn->held_()[4]; const Value d_72376 = c.fn->held_()[5]; const Value y_72372 = c.fn->held_()[6];  const Value t171221 = listOf(c[0]); Value u_72390 = element(t171221, 0.0); Value v_72391 = element(t171221, 1.0); Value i_72392 = c[1]; 
return ({ const Value t171222 = c2_72375; const Value t171223 = element(t171222, (truthy(i_72392) ? TX(257) : TX(258))); ({ const Value t171224[] = {f11678(u_72390, x_72371, m3_72373, d_72376), Value(f11679(v_72391, y_72372, m3_72373))}; call(t171223, t171222, t171224, uint32_t(2)); }); });
}
// water 71284
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72857 = c[0]; Value a2_72858 = c[1]; Value x_72859 = c[2]; Value y_72860 = c[3]; Value m3_72861 = c[4]; 
Value P15_72862 = ({ const Value t171868[] = {K2_72857, a2_72858, x_72859, y_72860, m3_72861}; call(G.pen2_2236, undefined, t171868, uint32_t(5)); }); Value u_72863 = ({ const Value t171869[] = {Value((num(get(a2_72858, NM(174), SITE(108122))) / 0.5))}; call(G.clamp8_2218, undefined, t171869, uint32_t(1)); });
(void)({ const Value t171870 = get(K2_72857, NM(186), SITE(108123)); invoke(t171870, NM(35), SITE(108124), nullptr, uint32_t(0)); });
(void)({ const Value t171871 = get(K2_72857, NM(186), SITE(108125)); const Value t171873 = get(t171871, NM(30), SITE(108126)); const double t171874 = (num(t171873) * (1.0 - num(({ const Value t171875[] = {Value(((num(get(a2_72858, NM(174), SITE(108127))) - 0.4) / 0.4))}; call(G.clamp8_2218, undefined, t171875, uint32_t(1)); })))); set(t171871, NM(30), Value(t171874), SITE(108128)); t171874; });
{ double i_72864 = 0.0;
for (; (i_72864 < 12.0); (i_72864 = (i_72864 + 1.0))) {
(void)({ const Value t171877 = P15_72862; ({ const Value t171878[] = {Value((0.1 + (num(u_72863) * (1.4 + (Jmod(i_72864, 4.0) * 0.2))))), Value(({ double t171880 = ({ double t171879 = (1.0 + (0.5 * num(u_72863))); (t171879 - ((1.6 * num(u_72863)) * num(u_72863))); }); (t171880 + (Jmod(i_72864, 5.0) * 0.1)); })), Value(0.05), ({ const Value t171881 = K2_72857; ({ const Value t171882[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t171881, NM(479), SITE(108129), t171882, uint32_t(2)); }); }), Value(false)}; invoke(t171877, NM(349), SITE(108130), t171878, uint32_t(5)); }); });
} }
(void)({ const Value t171883 = get(K2_72857, NM(186), SITE(108131)); invoke(t171883, NM(40), SITE(108132), nullptr, uint32_t(0)); });
return undefined;
}
// sack 72908
Value w11817(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_2512;
}
// fb 73050
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value x_73276 = c[0]; Value y_73277 = c[1]; 
return ({ const Value t172968[] = {G.F3_2280, x_73276, y_73277}; call(G.read3_2287, undefined, t172968, uint32_t(3)); });
}
// dice3 73056
Value w11890(const Call& c) { (void)c;     Value seed2_73280 = c[0]; Value k_73281 = c[1]; 
Box* n3_73282 = box(Value(0.0));
return Value(function(w11891, "", 0, {seed2_73280, k_73281, Value(reinterpret_cast<uint64_t>(n3_73282), 0)}, 2));
}
// ac 73573
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73719 = c[0]; Value ph_73720 = c[1]; Value r4_73721 = c[2]; 
Value a2_73722 = ({ const Value t173627[] = {Value((-0.9)), Value(0.9)}; call(r4_73721, undefined, t173627, uint32_t(2)); }); double ca_73723 = std::cos(num(a2_73722)); double sa_73724 = std::sin(num(a2_73722)); Value k_73725 = ({ const Value t173628[] = {Value(4.2), Value(6.0)}; call(r4_73721, undefined, t173628, uint32_t(2)); }); Value s0_73726 = ({ const Value t173629[] = {s2_73719, Value(7.0)}; call(G.hash_268, undefined, t173629, uint32_t(2)); }); Value s1_73727 = ({ const Value t173630[] = {s2_73719, Value(8.0)}; call(G.hash_268, undefined, t173630, uint32_t(2)); });
return Value(function(w11931, "", 3, {s0_73726, s1_73727, ph_73720, Value(ca_73723), Value(sa_73724), k_73725}, 2));
}
// show 74639
Value w11989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73927 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_74059 = c[0]; Value d_74060 = c[1]; 
if (truthy(get(d_74060, NM(1257), SITE(109739)))) {
{
if (!truthy(get(q2_74059, NM(1398), SITE(109740)))) {
{
Value e_74061 = ({ Value t174407 = get(q2_74059, NM(879), SITE(109741)); Value t174408 = get(q2_74059, NM(1261), SITE(109742)); Value t174409 = get(q2_74059, NM(923), SITE(109743)); f1990(t174407, t174408, t174409, get(q2_74059, NM(127), SITE(109744))); });
(void)({ const Value t174410 = get(e_74061, NM(923), SITE(109745)); set(q2_74059, NM(923), t174410, SITE(109746)); t174410; });
(void)({ const Value t174411 = get(e_74061, NM(127), SITE(109747)); set(q2_74059, NM(127), t174411, SITE(109748)); t174411; });
}
}
(void)({ const Value t174412 = get(q2_74059, NM(127), SITE(109749)); ({ const Value t174413[] = {get(d_74060, NM(1257), SITE(109750)), Value(0.0), Value(0.0)}; invoke(t174412, NM(243), SITE(109751), t174413, uint32_t(3)); }); });
}
}
if (truthy(get(q2_74059, NM(1398), SITE(109752)))) {
{
(void)({ const bool t174414 = false; set(q2_74059, NM(1398), Value(t174414), SITE(109753)); t174414; });
(void)({ const Value t174415 = (truthy(get(_Heaven_73927->v, NM(1164), SITE(109755))) ? Value((-9.0)) : get(self, NM(507), SITE(109754))); set(q2_74059, NM(1324), t174415, SITE(109756)); t174415; });
}
}
(void)({ const Value t174416 = get(d_74060, NM(126), SITE(109757)); set(q2_74059, NM(126), t174416, SITE(109758)); t174416; });
(void)({ const Value t174417 = get(self, NM(126), SITE(109759)); set(q2_74059, NM(81), t174417, SITE(109760)); t174417; });
(void)({ const Value t174418 = get(self, NM(507), SITE(109761)); set(q2_74059, NM(3185), t174418, SITE(109762)); t174418; });
(void)({ const Value t174419 = get(d_74060, NM(125), SITE(109763)); set(q2_74059, NM(125), t174419, SITE(109764)); t174419; });
if (truthy(({ const bool t174420 = less(get(d_74060, NM(125), SITE(109765)), Value(1.0), 3); !t174420 ? Value(t174420) : get(q2_74059, NM(129), SITE(109766)); }))) {
{
(void)({ const Value t174421 = get(q2_74059, NM(129), SITE(109767)); set(q2_74059, NM(60), t174421, SITE(109768)); t174421; });
(void)({ const Value t174422 = null; set(q2_74059, NM(129), t174422, SITE(109769)); t174422; });
(void)({ const Value t174423 = get(q2_74059, NM(3183), SITE(109770)); set(q2_74059, NM(628), t174423, SITE(109771)); t174423; });
(void)({ const double t174424 = 0.0; set(q2_74059, NM(125), Value(t174424), SITE(109772)); t174424; });
({ const Value t174425 = q2_74059; const Value t174427 = get(t174425, NM(2875), SITE(109773)); const double t174428 = (num(t174427) + 1.0); set(t174425, NM(2875), Value(t174428), SITE(109774)); t174428; });
(void)({ const Value t174429 = self; const Value t174431 = get(t174429, NM(1576), SITE(109775)); const double t174432 = (num(t174431) - ({ Value t174433 = get(q2_74059, NM(879), SITE(109776)); (num(t174433) * num(get(q2_74059, NM(1261), SITE(109777)))); })); set(t174429, NM(1576), Value(t174432), SITE(109778)); t174432; });
}
}
return undefined;
}
// function 76500
Value w12101(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74574 = c.fn->held_()[0]; const double side8_74592 = num(c.fn->held_()[1]); const Value st6_74582 = c.fn->held_()[2]; const Value time_74577 = c.fn->held_()[3]; const Value P15_74579 = c.fn->held_()[4]; const Value snow2_74590 = c.fn->held_()[5];   
(void)({ const Value t176461 = c2_74574; ({ const Value t176462[] = {Value(({ double t176464 = ((side8_74592 * 0.35) * num(({ const Value t176463[] = {st6_74582, Value(0.42), Value(0.55)}; call(G.ease_267, undefined, t176463, uint32_t(3)); }))); (t176464 * std::fabs(std::sin((num(time_74577) * 2.2)))); }))}; invoke(t176461, NM(279), SITE(111450), t176462, uint32_t(1)); }); });
(void)({ const Value t176465 = c2_74574; invoke(t176465, NM(119), SITE(111451), nullptr, uint32_t(0)); });
for (Walk t176466(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t176466.next();) { Value X_74616 = t176466.now();
{
(void)({ const Value t176467 = c2_74574; ({ const Value t176468[] = {X_74616, Value(0.0)}; invoke(t176467, NM(326), SITE(111452), t176468, uint32_t(2)); }); });
(void)({ const Value t176469 = c2_74574; ({ const Value t176470[] = {Value((num(X_74616) * 0.95)), Value(0.82)}; invoke(t176469, NM(276), SITE(111453), t176470, uint32_t(2)); }); });
}
}
(void)({ const Value t176471 = c2_74574; invoke(t176471, NM(291), SITE(111454), nullptr, uint32_t(0)); });
(void)({ const Value t176473 = ({ const Value t176472[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74579, undefined, t176472, uint32_t(1)); }); set(c2_74574, NM(27), t176473, SITE(111455)); t176473; });
(void)({ const Value t176474 = c2_74574; invoke(t176474, NM(119), SITE(111456), nullptr, uint32_t(0)); });
(void)({ const Value t176475 = c2_74574; ({ const Value t176476[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_2404)}; invoke(t176475, NM(324), SITE(111457), t176476, uint32_t(7)); }); });
(void)({ const Value t176477 = c2_74574; invoke(t176477, NM(204), SITE(111458), nullptr, uint32_t(0)); });
(void)({ const Value t176478 = snow2_74590; set(c2_74574, NM(27), t176478, SITE(111459)); t176478; });
(void)({ const Value t176479 = c2_74574; invoke(t176479, NM(204), SITE(111460), nullptr, uint32_t(0)); });
(void)({ const Value t176480 = c2_74574; invoke(t176480, NM(291), SITE(111461), nullptr, uint32_t(0)); });
return undefined;
}
// function 76812
Value w12130(const Call& c) { (void)c;   const double d_74794 = num(c.fn->held_()[0]); const double k_74795 = num(c.fn->held_()[1]); const double m3_74767 = num(c.fn->held_()[2]); const Value K2_74757 = c.fn->held_()[3]; const Value q2_74758 = c.fn->held_()[4]; const Value time_74764 = c.fn->held_()[5]; const Value z_74766 = c.fn->held_()[6]; const double slim4_74773 = num(c.fn->held_()[7]); const double H7_74769 = num(c.fn->held_()[8]); const double tip2_74772 = num(c.fn->held_()[9]); const Value G23_74768 = c.fn->held_()[10];  Value h4_74796 = c[0]; 
return listed({({ Value t177038 = f12125(h4_74796, K2_74757, q2_74758, time_74764, z_74766); add(t177038, Value((((d_74794 * k_74795) * f12127(h4_74796, q2_74758, slim4_74773, H7_74769, time_74764, tip2_74772)) * m3_74767))); }), f12126(h4_74796, K2_74757, G23_74768, z_74766)});
}
// clamp9 77832
Value w12199(const Call& c) { (void)c;     Value x_75721 = c[0]; Value t178602 = c[1]; if (t178602.undef()) t178602 = Value(0.0); Value a2_75722 = t178602; Value t178603 = c[2]; if (t178603.undef()) t178603 = Value(1.0); Value b_75723 = t178603; 
return (less(x_75721, a2_75722, 0) ? a2_75722 : (less(x_75721, b_75723, 1) ? b_75723 : x_75721));
}
// bench 78368
Value w12255(const Call& c) { Globals& G = *now_; (void)c;     Value p_75948 = c[0]; Value t179129 = c[1]; if (t179129.undef()) t179129 = Value(object()); Value s2_75949 = t179129; 
(void)({ const Value t179130 = p_75948; ({ const Value t179131[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t179130, NM(239), SITE(113611), t179131, uint32_t(3)); }); });
for (Walk t179132(listed({Value(0.06), Value(1.46)})); t179132.next();) { Value a2_75950 = t179132.now();
(void)({ const Value t179133 = p_75948; ({ const Value t179134[] = {a2_75950, Value(0.0), Value(0.08), Value(0.8), G.OLD_2433}; invoke(t179133, NM(61), SITE(113612), t179134, uint32_t(5)); }); });
}
(void)({ const Value t179135 = p_75948; ({ const Value t179136[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(12118)}; invoke(t179135, NM(61), SITE(113613), t179136, uint32_t(5)); }); });
(void)({ const Value t179137 = p_75948; ({ const Value t179138[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t179139 = p_75948; ({ const Value t179140[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(12119)}), listed({Value(1.0), TX(4544)})}; invoke(t179139, NM(127), SITE(113614), t179140, uint32_t(6)); }); })}; invoke(t179137, NM(61), SITE(113615), t179138, uint32_t(5)); }); });
for (Walk t179141(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t179141.next();) { const Value t179142 = listOf(t179141.now()); Value a2_75951 = element(t179142, 0.0); Value b_75952 = element(t179142, 1.0);
(void)({ const Value t179143 = p_75948; ({ const Value t179144[] = {listed({listed({a2_75951, Value(0.868)}), listed({b_75952, Value(0.866)})}), TX(12120), Value(0.012)}; invoke(t179143, NM(117), SITE(113616), t179144, uint32_t(3)); }); });
}
(void)({ const Value t179145 = p_75948; ({ const Value t179146[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(4145)}; invoke(t179145, NM(61), SITE(113617), t179146, uint32_t(5)); }); });
(void)({ const Value t179147 = p_75948; ({ const Value t179148[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK6_2435}; invoke(t179147, NM(171), SITE(113618), t179148, uint32_t(4)); }); });
return undefined;
}
// plate4 78533
Value w12273(const Call& c) { (void)c;     Value p_76012 = c[0]; Value lines7_76013 = c[1]; Value t179394 = c[2]; if (t179394.undef()) t179394 = Value(object()); Value s2_76014 = t179394; 
Value w_76015 = ({ const Value t179395 = get(s2_76014, NM(4), SITE(113756)); truthy(t179395) ? t179395 : Value(0.74); }); Value h4_76016 = ({ const Value t179396 = get(s2_76014, NM(140), SITE(113757)); truthy(t179396) ? t179396 : Value(0.3); });
(void)({ const Value t179397 = p_76012; ({ const Value t179398[] = {Value(0.0), Value(0.0), w_76015, h4_76016, ({ const Value t179399 = get(s2_76014, NM(186), SITE(113758)); truthy(t179399) ? t179399 : TX(12176); }), ({ const Value t179400 = get(s2_76014, NM(68), SITE(113759)); truthy(t179400) ? t179400 : TX(12177); }), Value(0.015), Value(0.014)}; invoke(t179397, NM(61), SITE(113760), t179398, uint32_t(8)); }); });
for (Walk t179401(listed({Value(0.03), Value((num(w_76015) - 0.03))})); t179401.next();) { Value a2_76017 = t179401.now();
(void)({ const Value t179402 = p_76012; ({ const Value t179403[] = {a2_76017, Value((num(h4_76016) - 0.03)), Value(0.009), TX(12178), Value(0.0)}; invoke(t179402, NM(171), SITE(113761), t179403, uint32_t(5)); }); });
}
(void)({ const Value t179404 = lines7_76013; ({ const Value t179405[] = {Value(function(w12274, "", 1, {p_76012, w_76015}, 2))}; invoke(t179404, NM(21), SITE(113762), t179405, uint32_t(1)); }); });
return undefined;
}
// pan2 78662
Value w12298(const Call& c) { (void)c;     Value p_76094 = c[0]; Value t179621 = c[1]; if (t179621.undef()) t179621 = Value(object()); Value s2_76095 = t179621; 
(void)({ const Value t179622 = p_76094; ({ const Value t179623[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t179622, NM(239), SITE(113887), t179623, uint32_t(3)); }); });
(void)({ const Value t179624 = p_76094; ({ const Value t179625[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1836)}; invoke(t179624, NM(124), SITE(113888), t179625, uint32_t(2)); }); });
if (truthy(get(s2_76095, NM(2431), SITE(113889)))) {
(void)({ const Value t179626 = p_76094; ({ const Value t179627[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(12232), Value(0.0)}; invoke(t179626, NM(472), SITE(113890), t179627, uint32_t(6)); }); });
}
return undefined;
}
// key 78917
Value w12337(const Call& c) { (void)c;     Value s2_76182 = c[0]; 
return ({ const Value t179791 = listed({TX(3654), Value(Jround(num(get(s2_76182, NM(633), SITE(113986)))))}); invoke(t179791, NM(17), SITE(113987), nullptr, uint32_t(0)); });
}
// function 79026
Value w12353(const Call& c) { (void)c;   const double L5_76244 = num(c.fn->held_()[0]); const Value R6_76242 = c.fn->held_()[1];  Value p2_76246 = c[0]; 
{ double a2_76247 = (-0.2);
for (; (a2_76247 < L5_76244); (void)(a2_76247 = (a2_76247 + 0.5))) {
(void)({ const Value t179932 = p2_76246; ({ const Value t179933[] = {Value(a2_76247), Value((0.3 + (num(call(R6_76242, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(12318), Value(0.0)}; invoke(t179932, NM(171), SITE(114067), t179933, uint32_t(5)); }); });
} }
(void)({ const Value t179934 = p2_76246; ({ const Value t179935[] = {Value(0.0), Value(0.0), Value(L5_76244), Value(0.42), TX(12319), Value(0.0)}; invoke(t179934, NM(61), SITE(114068), t179935, uint32_t(6)); }); });
(void)({ const Value t179936 = p2_76246; ({ const Value t179937[] = {Value(0.0), Value(0.1), Value(L5_76244), Value(0.24), TX(1903), Value(0.0)}; invoke(t179936, NM(61), SITE(114069), t179937, uint32_t(6)); }); });
(void)({ const Value t179938 = p2_76246; ({ const Value t179939[] = {Value(0.0), Value(0.16), Value(L5_76244), Value(0.03), TX(1843), Value(0.0)}; invoke(t179938, NM(61), SITE(114070), t179939, uint32_t(6)); }); });
(void)({ const Value t179940 = p2_76246; ({ const Value t179941[] = {Value((L5_76244 * 0.3)), Value(0.3), Value(function(w12354, "", 1, {}, 2))}; invoke(t179940, NM(638), SITE(114071), t179941, uint32_t(3)); }); });
(void)({ const Value t179942 = p2_76246; ({ const Value t179943[] = {Value((L5_76244 - 1.0)), Value(0.3), Value(function(w12355, "", 1, {}, 2))}; invoke(t179942, NM(638), SITE(114072), t179943, uint32_t(3)); }); });
for (Walk t179944(listed({Value(0.4), Value((L5_76244 * 0.55)), Value((L5_76244 - 0.3))})); t179944.next();) { Value a2_76251 = t179944.now();
(void)({ const Value t179945 = p2_76246; ({ const Value t179946[] = {a2_76251, Value(0.3), Value(function(w12356, "", 1, {}, 2))}; invoke(t179945, NM(638), SITE(114073), t179946, uint32_t(3)); }); });
}
return undefined;
}
// r4 79246
Value f12386(double e_76352, Value s2_76348) { Globals& G = *now_; 
return ({ const Value t180118[] = {s2_76348, Value(e_76352)}; call(G.hash_268, undefined, t180118, uint32_t(2)); });
}
// function 79820
Value w12409(const Call& c) { (void)c;   const Value raw_76474 = c.fn->held_()[0]; Box* w_76476 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* r4_76477 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_76492 = c[0]; Value i_76493 = c[1]; 
return Value(Jmin(255.0, num(({ Value t180328 = add(v_76492, Value(({ double t180325 = ({ Value t180324 = element(raw_76474, i_76493); (num(t180324) * num(w_76476->v)); }); (t180325 * num(element(listed({Value(1.0), Value(0.95), Value(0.84)}), i_76493))); }))); add(t180328, Value(({ double t180327 = ({ double t180326 = (60.0 + (0.7 * num(element(raw_76474, i_76493)))); (t180326 * num(r4_76477->v)); }); (t180327 * num(element(listed({Value(1.0), Value(0.12), Value(0.07)}), i_76493))); }))); }))));
}
// street 81080
Value w12463(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76820 = c[0]; Value r4_76821 = c[1]; 
return ({ const Value t180958[] = {({ const Value t180959[] = {get(L5_76820, NM(577), SITE(114668)), r4_76821, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_2614, undefined, t180959, uint32_t(5)); })}; call(G.stutter_2616, undefined, t180958, uint32_t(1)); });
}
// function 88048
Value w12652(const Call& c) { (void)c;   const Value K2_78036 = c.fn->held_()[0]; const Value X_78039 = c.fn->held_()[1]; const Value i_78037 = c.fn->held_()[2]; const double dir_78038 = num(c.fn->held_()[3]);  const Value t183867 = listOf(c[0]); Value z_78042 = element(t183867, 0.0); Value h4_78043 = element(t183867, 1.0); 
return listed({z_78042, add(({ const Value t183868 = get(K2_78036, NM(104), SITE(116491)); ({ const Value t183869[] = {f12651(z_78042, i_78037, dir_78038), z_78042}; invoke(t183868, NM(81), SITE(116492), t183869, uint32_t(2)); }); }), h4_78043)});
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
// hotspring 95197
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81211 = c[0]; Value i_81212 = c[1]; Value T6_81213 = c[2]; 
Value P15_81214 = ({ const Value t191671[] = {K2_81211, T6_81213}; call(G.kit3_3002, undefined, t191671, uint32_t(2)); });
(void)({ const Value t191672 = P15_81214; ({ const Value t191673[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t191674 = K2_81211; ({ const Value t191675[] = {({ const Value t191676 = K2_81211; ({ const Value t191677[] = {get(get(K2_81211, NM(207), SITE(121189)), NM(506), SITE(121190)), ({ const Value t191678 = get(K2_81211, NM(207), SITE(121191)); ({ const Value t191679[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t191678, NM(193), SITE(121192), t191679, uint32_t(1)); }); }), Value(0.5)}; invoke(t191676, NM(480), SITE(121193), t191677, uint32_t(3)); }); })}; invoke(t191674, NM(479), SITE(121194), t191675, uint32_t(1)); }); }), Value(false)}; invoke(t191672, NM(487), SITE(121195), t191673, uint32_t(3)); }); });
(void)({ const Value t191680 = P15_81214; ({ const Value t191681[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t191680, NM(488), SITE(121196), t191681, uint32_t(5)); }); });
(void)({ const Value t191682 = P15_81214; ({ const Value t191683[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t191682, NM(210), SITE(121197), t191683, uint32_t(3)); }); });
(void)({ const Value t191684 = P15_81214; ({ const Value t191685[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t191684, NM(210), SITE(121198), t191685, uint32_t(3)); }); });
if (less(get(get(K2_81211, NM(207), SITE(121199)), NM(577), SITE(121200)), Value((-9.0)), 1)) {
for (Walk t191686(listed({listed({Value((-2.4)), TX(12502)}), listed({Value(0.4), TX(12503)}), listed({Value(2.6), null})})); t191686.next();) { const Value t191687 = listOf(t191686.now()); Value a2_81215 = element(t191687, 0.0); Value h4_81216 = element(t191687, 1.0);
{
(void)({ const Value t191688 = P15_81214; ({ const Value t191689[] = {Value((num(a2_81215) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t191688, NM(488), SITE(121201), t191689, uint32_t(6)); }); });
(void)({ const Value t191690 = P15_81214; ({ const Value t191691[] = {a2_81215, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t191690, NM(349), SITE(121202), t191691, uint32_t(4)); }); });
if (truthy(h4_81216)) {
(void)({ const Value t191692 = P15_81214; ({ const Value t191693[] = {listed({listed({Value((num(a2_81215) - 0.42)), Value(1.78)}), listed({add(a2_81215, Value(0.42)), Value(1.78)}), listed({add(a2_81215, Value(0.2)), Value(2.02)}), listed({Value((num(a2_81215) - 0.2)), Value(2.02)})}), ({ const Value t191694 = K2_81211; ({ const Value t191695[] = {h4_81216}; invoke(t191694, NM(1602), SITE(121203), t191695, uint32_t(1)); }); })}; invoke(t191692, NM(487), SITE(121204), t191693, uint32_t(2)); }); });
}
}
}
}
{ double e_81217 = 0.0;
for (; (e_81217 < 7.0); (e_81217 = (e_81217 + 1.0))) {
{
Value u_81218 = ({ Value t191697 = get(K2_81211, NM(507), SITE(121205)); f379(t191697, 0.09, e_81217, Value(7.0), undefined); });
(void)({ Value t191708 = get(K2_81211, NM(186), SITE(121206)); Value t191709 = ({ const Value t191698 = P15_81214; ({ const Value t191699[] = {Value(({ double t191700 = ((-3.0) + e_81217); (t191700 + (num(u_81218) * 2.0)); }))}; invoke(t191698, NM(481), SITE(121207), t191699, uint32_t(1)); }); }); Value t191710 = ({ const Value t191701 = P15_81214; ({ const Value t191702[] = {Value((1.4 + (num(u_81218) * 3.6)))}; invoke(t191701, NM(485), SITE(121208), t191702, uint32_t(1)); }); }); double t191711 = ({ double t191703 = (0.5 + (1.0 * num(u_81218))); (t191703 * num(get(P15_81214, NM(302), SITE(121209)))); }); Value t191712 = ({ const Value t191704 = K2_81211; ({ const Value t191705[] = {get(get(K2_81211, NM(207), SITE(121210)), NM(506), SITE(121211)), G.WHITE3_1030, Value(0.3)}; invoke(t191704, NM(480), SITE(121212), t191705, uint32_t(3)); }); }); double t191713 = ({ double t191707 = (0.26 * (1.0 - num(u_81218))); (t191707 * (1.0 - (0.5 * num(({ const Value t191706[] = {get(get(K2_81211, NM(504), SITE(121213)), NM(608), SITE(121214)), Value(10.0), Value(28.0)}; call(G.ease_267, undefined, t191706, uint32_t(3)); }))))); }); f417(t191708, t191709, t191710, t191711, t191712, Value(t191713), Value(e_81217)); });
}
} }
(void)({ const Value t191714[] = {K2_81211, i_81212, Value((num(get(i_81212, NM(522), SITE(121215))) - 1.0)), listed({listed({Value((-16.0)), TX(1738), ({ Value t191715 = G.PAINT_3012; element(t191715, Jmod(num(get(i_81212, NM(516), SITE(121216))), 7.0)); })})})}; call(G.cars2_3009, undefined, t191714, uint32_t(4)); });
return undefined;
}
// L5 95238
Value f13300(Value l_81230, double w_81231, Value k_81232, Value c2_81224, Value x_81226, Value d_81222, double m3_81225, Value y_81227, Value K2_81219) { 
(void)({ const Value t191734 = c2_81224; invoke(t191734, NM(119), SITE(121230), nullptr, uint32_t(0)); });
(void)({ const Value t191735 = l_81230; ({ const Value t191736[] = {Value(function(w13301, "", 2, {c2_81224, x_81226, d_81222, Value(m3_81225), y_81227}, 2))}; invoke(t191735, NM(21), SITE(121231), t191736, uint32_t(1)); }); });
(void)({ const double t191737 = w_81231; set(c2_81224, NM(290), Value(t191737), SITE(121232)); t191737; });
(void)({ const Value t191742 = ({ const Value t191738 = K2_81219; ({ const Value t191739[] = {({ const Value t191740 = get(K2_81219, NM(207), SITE(121233)); ({ const Value t191741[] = {k_81232}; invoke(t191740, NM(193), SITE(121234), t191741, uint32_t(1)); }); })}; invoke(t191738, NM(479), SITE(121235), t191739, uint32_t(1)); }); }); set(c2_81224, NM(289), t191742, SITE(121236)); t191742; });
(void)({ const Value t191743 = c2_81224; invoke(t191743, NM(291), SITE(121237), nullptr, uint32_t(0)); });
return undefined;
}
// ropeteam 95468
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81422 = c[0]; Value q2_81423 = c[1]; Value T6_81424 = c[2]; 
Value P15_81425 = f419(K2_81422, T6_81424, undefined);
(void)({ const Value t192138 = P15_81425; ({ const Value t192139[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t192138, NM(487), SITE(121543), t192139, uint32_t(2)); }); });
(void)({ const Value t192140 = P15_81425; ({ const Value t192141[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t192140, NM(215), SITE(121544), t192141, uint32_t(2)); }); });
(void)({ const Value t192142 = P15_81425; ({ const Value t192143[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t192142, NM(210), SITE(121545), t192143, uint32_t(3)); }); });
double b_81426 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t192144 = (num(get(K2_81422, NM(507), SITE(121546))) * 0.1); add(Value(t192144), get(q2_81423, NM(532), SITE(121547))); })))))));
(void)({ const Value t192145 = P15_81425; ({ const Value t192146[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_81426 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t192145, NM(210), SITE(121548), t192146, uint32_t(3)); }); });
(void)({ const Value t192147[] = {K2_81422, get(q2_81423, NM(522), SITE(121549)), ({ const Value t192148 = P15_81425; ({ const Value t192149[] = {Value((-1.6))}; invoke(t192148, NM(481), SITE(121550), t192149, uint32_t(1)); }); }), ({ const Value t192150 = P15_81425; ({ const Value t192151[] = {Value((b_81426 - 0.85))}; invoke(t192150, NM(485), SITE(121551), t192151, uint32_t(1)); }); }), Value(((num(get(q2_81423, NM(532), SITE(121552))) * 3.0) + 9.0)), made(SHAPE(1966), {Value(1.0), TX(12881), TX(12882), Value(4.0), TX(12883), made(SHAPE(1716), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K2_81422, NM(507), SITE(121553))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_3029, undefined, t192147, uint32_t(6)); });
(void)({ const Value t192152[] = {K2_81422, q2_81423, Value((-3.8)), made(SHAPE(1577), {TX(1080), Value(1.0), Value(4.0), TX(2321)})}; call(G.one7_3028, undefined, t192152, uint32_t(4)); });
(void)({ const Value t192153[] = {K2_81422, q2_81423, Value(5.8), made(SHAPE(124), {TX(1324), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192153, uint32_t(5)); });
return undefined;
}
// lemonade 95783
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81613 = c[0]; Value q2_81614 = c[1]; Value T6_81615 = c[2]; 
Value P15_81616 = f419(K2_81613, T6_81615, undefined);
if (truthy(({ const Value t192554[] = {K2_81613}; call(G.out5_3025, undefined, t192554, uint32_t(1)); }))) {
(void)({ const Value t192555 = K2_81613; ({ const Value t192556[] = {add(get(q2_81614, NM(103), SITE(121798)), Value(0.3)), add(get(q2_81614, NM(522), SITE(121799)), Value(0.5)), ({ const Value t192557[] = {K2_81613, get(q2_81614, NM(532), SITE(121800)), made(SHAPE(1951), {Value(1.0), Value(0.78)})}; call(G.kids_1040, undefined, t192557, uint32_t(3)); })}; invoke(t192555, NM(579), SITE(121801), t192556, uint32_t(3)); }); });
}
(void)({ const Value t192558 = P15_81616; ({ const Value t192559[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t192558, NM(488), SITE(121802), t192559, uint32_t(5)); }); });
(void)({ const Value t192560[] = {P15_81616, TX(12908), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_3034, undefined, t192560, uint32_t(7)); });
(void)({ const Value t192561 = P15_81616; ({ const Value t192562[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t192561, NM(496), SITE(121803), t192562, uint32_t(5)); }); });
if (!truthy(({ const Value t192563[] = {K2_81613}; call(G.out5_3025, undefined, t192563, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t192564 = K2_81613; ({ const Value t192565[] = {Value((num(get(q2_81614, NM(103), SITE(121804))) - 1.5)), get(q2_81614, NM(522), SITE(121805)), ({ const Value t192566[] = {K2_81613, add(get(q2_81614, NM(532), SITE(121806)), Value(1.0)), made(SHAPE(1574), {Value(1.0), TX(1417)})}; call(G.kids_1040, undefined, t192566, uint32_t(3)); })}; invoke(t192564, NM(579), SITE(121807), t192565, uint32_t(3)); }); });
(void)({ const Value t192567[] = {K2_81613, q2_81614, Value(1.9), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one7_3028, undefined, t192567, uint32_t(4)); });
return undefined;
}
// oldwreck 95905
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81673 = c[0]; Value q2_81674 = c[1]; Value T6_81675 = c[2]; 
if (!truthy(({ const Value t192744[] = {K2_81673, q2_81674}; call(G.byWater_3023, undefined, t192744, uint32_t(2)); }))) {
return undefined;
}
Value P15_81676 = f419(K2_81673, T6_81675, undefined);
(void)({ const Value t192745 = P15_81676; ({ const Value t192746[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t192745, NM(487), SITE(121903), t192746, uint32_t(2)); }); });
(void)({ const Value t192747 = P15_81676; ({ const Value t192748[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t192747, NM(487), SITE(121904), t192748, uint32_t(2)); }); });
(void)({ const Value t192749 = P15_81676; ({ const Value t192750[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t192749, NM(487), SITE(121905), t192750, uint32_t(3)); }); });
(void)({ const Value t192751 = P15_81676; ({ const Value t192752[] = {({ const Value t192753 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t192754[] = {Value(function(w13383, "", 1, {}, 2))}; invoke(t192753, NM(16), SITE(121906), t192754, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t192751, NM(210), SITE(121907), t192752, uint32_t(3)); }); });
(void)({ const Value t192755 = P15_81676; ({ const Value t192756[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t192755, NM(487), SITE(121908), t192756, uint32_t(3)); }); });
if (truthy(({ const Value t192760 = ({ const Value t192757[] = {K2_81673}; call(G.out5_3025, undefined, t192757, uint32_t(1)); }); !truthy(t192760) ? t192760 : Value(less(({ const Value t192758 = T6_81675; ({ const Value t192759[] = {Value(1.0)}; invoke(t192758, NM(61), SITE(121909), t192759, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t192761[] = {K2_81673, q2_81674, Value((-6.4)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192761, uint32_t(4)); });
}
return undefined;
}
// elk 95916
Value w13384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81678 = c[0]; Value q2_81679 = c[1]; Value T6_81680 = c[2]; 
(void)({ const Value t192762[] = {K2_81678, q2_81679, TX(2035), Value((4.0 + double(i32((num(({ const Value t192763 = T6_81680; ({ const Value t192764[] = {Value(1.0)}; invoke(t192763, NM(61), SITE(121910), t192764, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1993), {TX(2034), listed({TX(12913), TX(12914)}), TX(12915), Value(1.22)})}; call(G.flock_3038, undefined, t192762, uint32_t(6)); });
return undefined;
}
// roadcyclists 96020
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81753 = c[0]; Value q2_81754 = c[1]; Value T6_81755 = c[2]; 
Value P15_81756 = f419(K2_81753, T6_81755, undefined);
(void)({ const Value t192939 = P15_81756; ({ const Value t192940[] = {({ Arr* t192941 = array(2); t192941->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t192941, ({ const Value t192942 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t192943[] = {Value(function(w13398, "", 1, {}, 2))}; invoke(t192942, NM(16), SITE(122022), t192943, uint32_t(1)); }); })); Value{t192941}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T6_81755, NM(302), SITE(122023))))))}; invoke(t192939, NM(210), SITE(122024), t192940, uint32_t(3)); }); });
{ double e_81758 = 0.0;
for (; (e_81758 < 3.0); (e_81758 = (e_81758 + 1.0))) {
{
double a2_81759 = ((-2.4) + (e_81758 * 2.2));
(void)({ const Value t192945 = P15_81756; ({ const Value t192946[] = {Value((a2_81759 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t192945, NM(349), SITE(122025), t192946, uint32_t(4)); }); });
(void)({ const Value t192947 = P15_81756; ({ const Value t192948[] = {Value((a2_81759 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t192947, NM(349), SITE(122026), t192948, uint32_t(4)); }); });
(void)({ const Value t192949 = P15_81756; ({ const Value t192950[] = {listed({listed({listed({Value((a2_81759 - 0.5)), Value(0.34)}), listed({Value((a2_81759 - 0.15)), Value(0.85)}), listed({Value((a2_81759 + 0.38)), Value(0.85)}), listed({Value((a2_81759 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_81759 - 0.15)), Value(0.85)}), listed({Value(a2_81759), Value(0.32)}), listed({Value((a2_81759 + 0.38)), Value(0.85)})})}), ({ Value t192951 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t192951, e_81758); }), Value(1.4)}; invoke(t192949, NM(210), SITE(122027), t192950, uint32_t(3)); }); });
(void)({ const Value t192952 = P15_81756; ({ const Value t192953[] = {listed({listed({listed({Value((a2_81759 - 0.15)), Value(0.85)}), listed({Value((a2_81759 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_81759 - 0.3)), Value(0.98)}), listed({Value((a2_81759 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_81759 + 0.38)), Value(0.85)}), listed({Value((a2_81759 + 0.36)), Value(0.98)}), listed({Value((a2_81759 + 0.54)), Value(0.96)}), listed({Value((a2_81759 + 0.52)), Value(0.84)})})}), get(P15_81756, NM(190), SITE(122028)), Value(1.1)}; invoke(t192952, NM(210), SITE(122029), t192953, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t192954[] = {K2_81753}; call(G.out5_3025, undefined, t192954, uint32_t(1)); }))) {
{
(void)({ const Value t192955[] = {K2_81753, q2_81754, Value(4.0), made(SHAPE(1999), {Value((-1.0)), TX(1078), Value(4.0), TX(12930), TX(12481)})}; call(G.one7_3028, undefined, t192955, uint32_t(4)); });
(void)({ const Value t192956[] = {K2_81753, q2_81754, Value(4.9), made(SHAPE(2000), {Value((-1.0)), Value(4.0), TX(12931), TX(12932)}), Value(1.0)}; call(G.one7_3028, undefined, t192956, uint32_t(5)); });
(void)({ const Value t192957[] = {K2_81753, q2_81754, Value((-4.0)), made(SHAPE(2001), {Value(1.0), TX(636), Value(4.0), TX(11777)}), Value(2.0)}; call(G.one7_3028, undefined, t192957, uint32_t(5)); });
}
}
return undefined;
}
// irrigator 96339
Value w13436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81962 = c[0]; Value q2_81963 = c[1]; Value T6_81964 = c[2]; 
Value P15_81965 = f419(K2_81962, T6_81964, undefined);
(void)({ const Value t193434[] = {K2_81962, P15_81965, Value((-7.6)), Value(7.6), get(q2_81963, NM(532), SITE(122317))}; call(G.creek_3031, undefined, t193434, uint32_t(5)); });
{ double e_81966 = 0.0;
for (; (e_81966 < 8.0); (e_81966 = (e_81966 + 1.0))) {
(void)({ const Value t193436 = P15_81965; ({ const Value t193437[] = {listed({listed({listed({Value(((-5.6) + (e_81966 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_81966 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_81966 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_81966 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t193436, NM(210), SITE(122318), t193437, uint32_t(3)); }); });
} }
if (truthy(({ const Value t193438[] = {K2_81962}; call(G.out5_3025, undefined, t193438, uint32_t(1)); }))) {
(void)({ const Value t193439[] = {K2_81962, q2_81963, Value(1.0), made(SHAPE(2010), {TX(1080), Value((-1.0)), TX(1081), Value(2.0), TX(11759), TX(12966)})}; call(G.one7_3028, undefined, t193439, uint32_t(4)); });
}
return undefined;
}
// h4 97832
Value f13544(double n4_82583, Value s2_82576) { Globals& G = *now_; 
return ({ const Value t194995[] = {s2_82576, Value(n4_82583)}; call(G.hash_268, undefined, t194995, uint32_t(2)); });
}
// mango 98028
Value w13583(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195245[] = {Value(5.0), Value(function(w13584, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195245, uint32_t(2)); });
}
// boardgame 98749
Value w13701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83286 = c[0]; Value q2_83287 = c[1]; Value T6_83288 = c[2]; 
Value P15_83289 = ({ const Value t196318[] = {K2_83286, q2_83287, T6_83288}; call(G.straight3_3121, undefined, t196318, uint32_t(3)); });
(void)({ const Value t196319 = K2_83286; ({ const Value t196320[] = {Value((num(get(q2_83287, NM(103), SITE(123966))) - 0.8)), get(q2_83287, NM(522), SITE(123967)), ({ Obj* t196321 = object(4); copyInto(t196321, ({ const Value t196322 = K2_83286; ({ const Value t196323[] = {get(q2_83287, NM(532), SITE(123968))}; invoke(t196322, NM(578), SITE(123969), t196323, uint32_t(1)); }); })); t196321->put(NM(361), TX(1324)); t196321->put(NM(818), TX(1388)); t196321->put(NM(370), Value(1.0)); Value{t196321}; })}; invoke(t196319, NM(579), SITE(123970), t196320, uint32_t(3)); }); });
(void)({ const Value t196324 = K2_83286; ({ const Value t196325[] = {add(get(q2_83287, NM(103), SITE(123971)), Value(0.9)), get(q2_83287, NM(522), SITE(123972)), ({ Obj* t196326 = object(6); copyInto(t196326, ({ const Value t196327 = K2_83286; ({ const Value t196328[] = {add(get(q2_83287, NM(532), SITE(123973)), Value(1.0))}; invoke(t196327, NM(578), SITE(123974), t196328, uint32_t(1)); }); })); t196326->put(NM(361), TX(1324)); t196326->put(NM(818), TX(1388)); t196326->put(NM(370), Value((-1.0))); t196326->put(NM(297), Value(2.0)); t196326->put(NM(597), TX(1194)); Value{t196326}; })}; invoke(t196324, NM(579), SITE(123975), t196325, uint32_t(3)); }); });
(void)({ const Value t196329 = P15_83289; ({ const Value t196330[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t196331 = T6_83288; ({ const Value t196332[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t196331, NM(204), SITE(123976), t196332, uint32_t(1)); }); })}; invoke(t196329, NM(488), SITE(123977), t196330, uint32_t(5)); }); });
(void)({ const Value t196333 = P15_83289; ({ const Value t196334[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T6_83288, NM(190), SITE(123978)), Value(1.6)}; invoke(t196333, NM(210), SITE(123979), t196334, uint32_t(3)); }); });
{ double e_83290 = 0.0;
for (; (e_83290 < 4.0); (e_83290 = (e_83290 + 1.0))) {
(void)({ const Value t196336 = P15_83289; ({ const Value t196337[] = {Value(((-0.28) + (e_83290 * 0.2))), Value(0.63), Value(0.035), ({ const Value t196338 = T6_83288; ({ const Value t196339[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t196338, NM(204), SITE(123980), t196339, uint32_t(1)); }); })}; invoke(t196336, NM(349), SITE(123981), t196337, uint32_t(4)); }); });
} }
{ double j_83291 = 0.0;
for (; (j_83291 < 2.0); (j_83291 = (j_83291 + 1.0))) {
(void)({ const Value t196341 = K2_83286; ({ const Value t196342[] = {Value(({ double t196343 = (num(get(q2_83287, NM(103), SITE(123982))) - 0.4); (t196343 + (j_83291 * 1.0)); })), add(get(q2_83287, NM(522), SITE(123983)), Value(0.8)), ({ Obj* t196344 = object(1); copyInto(t196344, ({ const Value t196345 = K2_83286; ({ const Value t196346[] = {({ Value t196347 = add(get(q2_83287, NM(532), SITE(123984)), Value(2.0)); add(t196347, Value(j_83291)); })}; invoke(t196345, NM(578), SITE(123985), t196346, uint32_t(1)); }); })); Value{t196344}; })}; invoke(t196341, NM(579), SITE(123986), t196342, uint32_t(3)); }); });
} }
return undefined;
}
// pan 99171
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83565 = c[0]; Value i_83566 = c[1]; Value T6_83567 = c[2]; 
const Value t197141 = K2_83565; needObject(t197141); Value c2_83568 = get(t197141, NM(186), SITE(124508)); Value PX_83569 = get(t197141, NM(523), SITE(124509)); Value PY_83570 = get(t197141, NM(524), SITE(124510)); Value L5_83571 = get(t197141, NM(207), SITE(124511)); Value y_83572 = ({ const Value t197142 = get(K2_83565, NM(104), SITE(124512)); ({ const Value t197143[] = {get(i_83566, NM(103), SITE(124513)), get(i_83566, NM(522), SITE(124514))}; invoke(t197142, NM(81), SITE(124515), t197143, uint32_t(2)); }); });
if (!truthy(({ const Value t197144[] = {K2_83565, i_83566, Value((-240.0)), Value(240.0)}; call(G.wide2_3142, undefined, t197144, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t197145 = c2_83568; invoke(t197145, NM(119), SITE(124516), nullptr, uint32_t(0)); });
{ double e_83573 = 0.0;
for (; (e_83573 <= 20.0); (e_83573 = (e_83573 + 1.0))) {
{
double a2_83574 = ({ double t197147 = (e_83573 / 20.0); (t197147 * G.TAU39_3108); });
(void)({ const Value t197148 = c2_83568; const Value t197149 = element(t197148, (truthy(e_83573) ? TX(257) : TX(258))); ({ const Value t197150[] = {({ const Value t197151[] = {add(get(i_83566, NM(103), SITE(124517)), Value((std::cos(a2_83574) * 230.0))), add(get(i_83566, NM(522), SITE(124518)), Value((std::sin(a2_83574) * 70.0)))}; call(PX_83569, undefined, t197151, uint32_t(2)); }), Value((num(({ const Value t197152[] = {Value((num(y_83572) - 0.5)), add(get(i_83566, NM(522), SITE(124519)), Value((std::sin(a2_83574) * 70.0)))}; call(PY_83570, undefined, t197152, uint32_t(2)); })) - 1.0))}; call(t197149, t197148, t197150, uint32_t(2)); }); });
}
} }
(void)({ const Value t197153 = c2_83568; invoke(t197153, NM(277), SITE(124520), nullptr, uint32_t(0)); });
(void)({ const Value t197160 = ({ const Value t197154 = K2_83565; ({ const Value t197155[] = {({ const Value t197156 = K2_83565; ({ const Value t197157[] = {get(i_83566, NM(522), SITE(124521)), ({ const Value t197158 = L5_83571; ({ const Value t197159[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t197158, NM(193), SITE(124522), t197159, uint32_t(1)); }); })}; invoke(t197156, NM(372), SITE(124523), t197157, uint32_t(2)); }); }), Value(0.92)}; invoke(t197154, NM(479), SITE(124524), t197155, uint32_t(2)); }); }); set(c2_83568, NM(27), t197160, SITE(124525)); t197160; });
(void)({ const Value t197161 = c2_83568; invoke(t197161, NM(204), SITE(124526), nullptr, uint32_t(0)); });
if (less(({ const Value t197162[] = {K2_83565}; call(G.green2_3151, undefined, t197162, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t197163[] = {K2_83565, i_83566, Value((-120.0)), Value(110.0), Value((num(get(i_83566, NM(522), SITE(124527))) - 24.0)), add(get(i_83566, NM(522), SITE(124528)), Value(24.0)), Value((num(y_83572) - 0.4)), Value(0.8)}; call(G.flatWater_3147, undefined, t197163, uint32_t(8)); });
} else {
if ((less(get(get(K2_83565, NM(504), SITE(124529)), NM(608), SITE(124530)), Value(27.0), 1) && less(get(L5_83571, NM(502), SITE(124531)), Value(0.5), 1))) {
{
(void)({ const Value t197166 = ({ const Value t197164 = K2_83565; ({ const Value t197165[] = {get(L5_83571, NM(506), SITE(124532)), Value(0.5)}; invoke(t197164, NM(479), SITE(124533), t197165, uint32_t(2)); }); }); set(c2_83568, NM(27), t197166, SITE(124534)); t197166; });
{ double e_83575 = 0.0;
for (; (e_83575 < 6.0); (e_83575 = (e_83575 + 1.0))) {
(void)({ const Value t197168 = c2_83568; ({ const Value t197169[] = {({ const Value t197170[] = {Value(({ double t197173 = ({ double t197171 = (num(get(i_83566, NM(103), SITE(124535))) - 160.0); (t197171 + (e_83575 * 60.0)); }); (t197173 + (8.0 * std::sin(({ double t197172 = (num(get(K2_83565, NM(507), SITE(124536))) * 0.4); (t197172 + e_83575); })))); })), get(i_83566, NM(522), SITE(124537))}; call(PX_83569, undefined, t197170, uint32_t(2)); }), ({ Value t197175 = add(({ const Value t197174[] = {y_83572, add(get(i_83566, NM(522), SITE(124538)), Value(40.0))}; call(PY_83570, undefined, t197174, uint32_t(2)); }), Value(1.0)); add(t197175, Value(double(i32(e_83575) & i32(1.0)))); }), Value((50.0 * num(get(T6_83567, NM(302), SITE(124539))))), Value(1.2)}; invoke(t197168, NM(46), SITE(124540), t197169, uint32_t(4)); }); });
} }
}
}
}
{ double j_83576 = 0.0;
for (; (j_83576 < 6.0); (j_83576 = (j_83576 + 1.0))) {
(void)({ const Value t197177 = K2_83565; ({ const Value t197178[] = {((j_83576 < 4.0) ? TX(13043) : TX(13042)), Value(({ double t197179 = (num(get(i_83566, NM(103), SITE(124541))) - 40.0); (t197179 + (j_83576 * 15.0)); })), get(i_83566, NM(522), SITE(124542)), made(SHAPE(2037), {Value((truthy(double(i32(j_83576) & i32(1.0))) ? 1.0 : (-1.0))), get(K2_83565, NM(507), SITE(124543))})}; invoke(t197177, NM(1161), SITE(124544), t197178, uint32_t(4)); }); });
} }
return undefined;
}
// function 100245
Value w13845(const Call& c) { (void)c;   const Value heap5_84064 = c.fn->held_()[0]; const Value land3_84058 = c.fn->held_()[1]; const Value k_84060 = c.fn->held_()[2];   
return ({ const Value t198739 = ({ const Value t198735 = ({ const Value t198730 = heap5_84064; !truthy(t198730) ? t198730 : Value(!truthy(({ Value t198727; t198727 = ({ const Value t198728 = get(land3_84058, NM(1560), SITE(125585)); if (t198728.none()) goto L198726; ({ const Value t198729[] = {k_84060}; invoke(t198728, NM(84), SITE(125586), t198729, uint32_t(1)); }); }); L198726: t198727; }))); }); !truthy(t198735) ? t198735 : Value(!truthy(({ Value t198732; t198732 = ({ const Value t198733 = get(land3_84058, NM(1556), SITE(125587)); if (t198733.none()) goto L198731; ({ const Value t198734[] = {k_84060}; invoke(t198733, NM(84), SITE(125588), t198734, uint32_t(1)); }); }); L198731: t198732; }))); }); !truthy(t198739) ? t198739 : Value(!truthy(({ Value t198737; t198737 = ({ const Value t198738 = get(land3_84058, NM(1622), SITE(125589)); if (t198738.none()) goto L198736; element(t198738, k_84060); }); L198736: t198737; }))); });
}
// loading 100842
Value w13915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84279 = c[0]; Value i_84280 = c[1]; Value T6_84281 = c[2]; 
Value z_84282 = get(i_84280, NM(522), SITE(125991)); Value mat5_84283 = get(T6_84281, NM(484), SITE(125992)); Value P15_84284 = ({ const Value t199430[] = {K2_84279, ({ const Value t199431 = K2_84279; ({ const Value t199432[] = {get(i_84280, NM(103), SITE(125993)), z_84282}; invoke(t199431, NM(523), SITE(125994), t199432, uint32_t(2)); }); }), add(({ const Value t199433 = K2_84279; ({ const Value t199434[] = {({ const Value t199435 = get(K2_84279, NM(104), SITE(125995)); ({ const Value t199436[] = {get(i_84280, NM(103), SITE(125996)), z_84282}; invoke(t199435, NM(81), SITE(125997), t199436, uint32_t(2)); }); }), z_84282}; invoke(t199433, NM(524), SITE(125998), t199434, uint32_t(2)); }); }), Value(1.0)), get(T6_84281, NM(302), SITE(125999)), get(T6_84281, NM(49), SITE(126000))}; call(G.pen4_2849, undefined, t199430, uint32_t(5)); });
if ((({ Value t199439 = ({ const Value t199437 = P15_84284; ({ const Value t199438[] = {Value((-26.0))}; invoke(t199437, NM(481), SITE(126001), t199438, uint32_t(1)); }); }); less(t199439, get(K2_84279, NM(526), SITE(126002)), 1); }) || ({ Value t199442 = ({ const Value t199440 = P15_84284; ({ const Value t199441[] = {Value(26.0)}; invoke(t199440, NM(481), SITE(126003), t199441, uint32_t(1)); }); }); less(t199442, get(get(K2_84279, NM(488), SITE(126004)), NM(7), SITE(126005)), 0); }))) {
return undefined;
}
(void)({ const Value t199443 = P15_84284; ({ const Value t199444[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t199445[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_84283, undefined, t199445, uint32_t(1)); })}; invoke(t199443, NM(488), SITE(126006), t199444, uint32_t(5)); }); });
(void)({ const Value t199446 = P15_84284; ({ const Value t199447[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t199448[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_84283, undefined, t199448, uint32_t(1)); })}; invoke(t199446, NM(487), SITE(126007), t199447, uint32_t(2)); }); });
{ double e_84285 = 0.0;
for (; (e_84285 < 3.0); (e_84285 = (e_84285 + 1.0))) {
(void)({ const Value t199450 = P15_84284; ({ const Value t199451[] = {Value(((-20.4) + (e_84285 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t199452[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_84283, undefined, t199452, uint32_t(1)); })}; invoke(t199450, NM(488), SITE(126008), t199451, uint32_t(5)); }); });
} }
(void)({ const Value t199453 = P15_84284; ({ const Value t199454[] = {TX(13113), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t199455 = K2_84279; ({ const Value t199456[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t199455, NM(479), SITE(126009), t199456, uint32_t(2)); }); })}; invoke(t199453, NM(39), SITE(126010), t199454, uint32_t(5)); }); });
(void)({ Value t199457 = add(get(i_84280, NM(103), SITE(126011)), Value(19.0)); Value t199458 = add(z_84282, Value(2.0)); f3001(K2_84279, TX(2178), t199457, t199458, Value(9.0), Value(double(i32(num(get(i_84280, NM(516), SITE(126012)))) & i32(15.0))), mat5_84283, undefined, undefined); });
(void)({ const Value t199459 = K2_84279; ({ const Value t199460[] = {made(SHAPE(521), {TX(176), add(get(i_84280, NM(103), SITE(126013)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1419), Value(0.0), Value(1.0), Value(true)}), Value((num(z_84282) - 0.8)), Value(function(w13916, "", 1, {K2_84279, z_84282}, 2))}; invoke(t199459, NM(1604), SITE(126014), t199460, uint32_t(3)); }); });
(void)({ const Value t199461[] = {K2_84279, ({ const Value t199462[] = {K2_84279, get(i_84280, NM(516), SITE(126015)), Value((-1.0))}; call(G.day10_3104, undefined, t199462, uint32_t(3)); }), Value(function(w13917, "", 0, {P15_84284, mat5_84283, K2_84279, i_84280, z_84282}, 2))}; call(G.show_3106, undefined, t199461, uint32_t(3)); });
return undefined;
}
// function 101233
Value w13969(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84599 = c.fn->held_()[0]; const double y02_84600 = num(c.fn->held_()[1]); const Value bark2_84602 = c.fn->held_()[2]; const Value m3_84603 = c.fn->held_()[3];  const Value t199963 = listOf(c[0]); Value a2_84605 = element(t199963, 0.0); Value b_84606 = element(t199963, 1.0); Value i_84607 = c[1]; 
Value x_84608 = add(a2_84605, Value((0.05 * (num(({ const Value t199964[] = {s2_84599, i_84607, Value(2.0)}; call(G.hash_268, undefined, t199964, uint32_t(3)); })) - 0.5)))); double y_84609 = Jmin(0.95, num(add(b_84606, Value((0.05 * (num(({ const Value t199965[] = {s2_84599, i_84607, Value(3.0)}; call(G.hash_268, undefined, t199965, uint32_t(3)); })) - 0.5)))))); double kx2_84610 = (num(x_84608) * 0.5); Value ky2_84611 = ({ const Value t199966[] = {Value(y02_84600), Value(y_84609), Value(0.55)}; call(G.mix3_265, undefined, t199966, uint32_t(3)); });
if ((!equal(i_84607, Value(4.0)) && !equal(i_84607, Value(5.0)))) {
(void)({ const Value t199967 = bark2_84602; ({ const Value t199968[] = {({ const Value t199969[] = {Value(0.0), Value(y02_84600), Value(kx2_84610), ky2_84611, Value(0.013), Value(0.009)}; call(G.stick3_3208, undefined, t199969, uint32_t(6)); }), ({ const Value t199970[] = {Value(kx2_84610), ky2_84611, x_84608, Value(y_84609), Value(0.009), Value(0.004)}; call(G.stick3_3208, undefined, t199970, uint32_t(6)); })}; invoke(t199967, NM(2), SITE(126219), t199968, uint32_t(2)); }); });
}
double r4_84612 = (0.085 + (0.035 * num(({ const Value t199971[] = {s2_84599, i_84607, Value(4.0)}; call(G.hash_268, undefined, t199971, uint32_t(3)); }))));
(void)({ const Value t199972 = m3_84603; ({ const Value t199973[] = {({ const Value t199974[] = {add(Value((num(s2_84599) * 9.0)), i_84607), x_84608, Value(y_84609), Value(r4_84612), Value((r4_84612 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t199974, uint32_t(7)); }), ({ const Value t199975[] = {add(Value((num(s2_84599) * 5.0)), i_84607), add(x_84608, Value((((less(({ const Value t199976[] = {s2_84599, i_84607, Value(5.0)}; call(G.hash_268, undefined, t199976, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r4_84612) * 0.9))), Value((y_84609 - 0.035)), Value((r4_84612 * 0.62)), Value((r4_84612 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t199975, uint32_t(7)); })}; invoke(t199972, NM(2), SITE(126220), t199973, uint32_t(2)); }); });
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
// rosehouses 106171
Value w14286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86940 = c[0]; Value i_86941 = c[1]; Value T6_86942 = c[2]; 
Value P15_86943 = ({ const Value t206622[] = {K2_86940, T6_86942}; call(G.P02_3314, undefined, t206622, uint32_t(2)); }); const Value t206623 = K2_86940; needObject(t206623); Value L5_86944 = get(t206623, NM(207), SITE(130402));
{ double y_86945 = 1.0;
for (; (y_86945 >= 0.0); (y_86945 = (y_86945 - 1.0))) {
{ double e_86946 = 0.0;
for (; (e_86946 < 11.0); (e_86946 = (e_86946 + 1.0))) {
{
double a2_86947 = ({ double t206626 = ((-46.0) + (e_86946 * 8.4)); (t206626 + (y_86945 * 3.0)); }); double b_86948 = (y_86945 * 2.6);
(void)({ const Value t206627 = P15_86943; ({ const Value t206628[] = {listed({listed({Value(a2_86947), Value(b_86948)}), listed({Value(a2_86947), Value((b_86948 + 2.6))}), listed({Value((a2_86947 + 1.0)), Value((b_86948 + 4.6)), Value((a2_86947 + 4.2)), Value((b_86948 + 4.7))}), listed({Value((a2_86947 + 7.4)), Value((b_86948 + 4.6)), Value((a2_86947 + 8.4)), Value((b_86948 + 2.6))}), listed({Value((a2_86947 + 8.4)), Value(b_86948)})}), ({ const Value t206629 = K2_86940; ({ const Value t206630[] = {({ const Value t206631 = K2_86940; ({ const Value t206632[] = {({ const Value t206633 = K2_86940; ({ const Value t206634[] = {({ const Value t206635 = L5_86944; ({ const Value t206636[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t206635, NM(193), SITE(130403), t206636, uint32_t(1)); }); }), get(L5_86944, NM(506), SITE(130404)), Value(0.2)}; invoke(t206633, NM(480), SITE(130405), t206634, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t206640 = (0.5 * num(get(L5_86944, NM(65), SITE(130406)))); (t206640 * num(({ const Value t206637 = L5_86944; ({ const Value t206638[] = {({ const Value t206639[] = {Value(e_86946), Value(y_86945), get(i_86941, NM(516), SITE(130407))}; call(G.hash_268, undefined, t206639, uint32_t(3)); }), Value(0.4)}; invoke(t206637, NM(154), SITE(130408), t206638, uint32_t(2)); }); }))); }))}; invoke(t206631, NM(480), SITE(130409), t206632, uint32_t(3)); }); })}; invoke(t206629, NM(479), SITE(130410), t206630, uint32_t(1)); }); })}; invoke(t206627, NM(722), SITE(130411), t206628, uint32_t(2)); }); });
}
} }
} }
{ double e_86949 = 0.0;
for (; (e_86949 < 11.0); (e_86949 = (e_86949 + 1.0))) {
{
double a2_86950 = ((-46.0) + (e_86949 * 8.4));
(void)({ const Value t206642 = P15_86943; ({ const Value t206643[] = {Value((a2_86950 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t206644 = T6_86942; ({ const Value t206645[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t206644, NM(484), SITE(130412), t206645, uint32_t(1)); }); }), Value(false)}; invoke(t206642, NM(488), SITE(130413), t206643, uint32_t(6)); }); });
{ double k_86951 = 0.0;
for (; (k_86951 < 11.0); (k_86951 = (k_86951 + 1.0))) {
(void)({ const Value t206647 = P15_86943; ({ const Value t206648[] = {Value(((a2_86950 + 1.3) + (k_86951 * 0.58))), Value((1.5 + (0.25 * double(i32(k_86951) & i32(1.0))))), Value(0.2), ({ const Value t206649 = T6_86942; ({ const Value t206650[] = {({ Value t206651 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t206651, Jmod(e_86949, 3.0)); })}; invoke(t206649, NM(484), SITE(130414), t206650, uint32_t(1)); }); }), Value(false)}; invoke(t206647, NM(349), SITE(130415), t206648, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t206652 = K2_86940; ({ const Value t206653[] = {made(SHAPE(521), {TX(12945), Value((num(get(i_86941, NM(103), SITE(130416))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7213), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86941, NM(522), SITE(130417))) - 1.0)), Value(function(w14287, "", 1, {K2_86940, i_86941}, 2))}; invoke(t206652, NM(1604), SITE(130418), t206653, uint32_t(3)); }); });
return undefined;
}
// function 106708
Value w14343(const Call& c) { (void)c;   const Value c2_87337 = c.fn->held_()[0]; const Value T6_87332 = c.fn->held_()[1]; const Value K2_87330 = c.fn->held_()[2]; const Value q2_87331 = c.fn->held_()[3];  const Value t207884 = listOf(c[0]); Value a2_87343 = element(t207884, 0.0); Value b_87344 = element(t207884, 1.0); Value k_87345 = element(t207884, 2.0); Value j_87346 = c[1]; 
(void)({ const Value t207885 = c2_87337; invoke(t207885, NM(35), SITE(131156), nullptr, uint32_t(0)); });
(void)({ const Value t207886 = c2_87337; ({ const Value t207887[] = {Value(0.0), Value(({ double t207888 = (-num(b_87344)); (t207888 * num(get(T6_87332, NM(302), SITE(131157)))); }))}; invoke(t207886, NM(187), SITE(131158), t207887, uint32_t(2)); }); });
(void)f14342(a2_87343, b_87344, k_87345, j_87346, K2_87330, q2_87331);
(void)({ const Value t207889 = c2_87337; invoke(t207889, NM(40), SITE(131159), nullptr, uint32_t(0)); });
return undefined;
}
// roll3 106878
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87477 = c[0]; Value k_87478 = c[1]; Value X_87479 = c[2]; Value z_87480 = c[3]; 
return Value(({ double t208224 = ({ double t208222 = (num(({ const Value t208220[] = {sd_87477, k_87478, Value((num(X_87479) / ((num(z_87480) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t208220, uint32_t(3)); })) * 0.6); (t208222 + (num(({ const Value t208221[] = {sd_87477, add(k_87478, Value(40.0)), Value((num(X_87479) / ((num(z_87480) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t208221, uint32_t(3)); })) * 0.28)); }); (t208224 + (num(({ const Value t208223[] = {sd_87477, add(k_87478, Value(80.0)), Value((num(X_87479) / ((num(z_87480) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t208223, uint32_t(3)); })) * 0.12)); }));
}
// function 108661
Value w14498(const Call& c) { (void)c;     Value e_87889 = c[0]; 
return Value(less(get(e_87889, NM(65), SITE(131865)), Value(0.5), 0));
}
// function 110015
Value w14593(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88162 = c.fn->held_()[0];  Value _2_88163 = c[0]; Value e_88164 = c[1]; 
double a2_88165 = ((((num(e_88164) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_88166 = ({ double t209525 = (1.0 + ((0.13 * (num(({ const Value t209524[] = {s2_88162, e_88164, Value(21.0)}; call(G.hash_268, undefined, t209524, uint32_t(3)); })) - 0.5)) * 2.0)); (t209525 - (truthy(double(i32(num(e_88164)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_88165) * 1.12) * k_88166)), Value((0.92 + ((std::sin(a2_88165) * 1.08) * k_88166)))});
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
// cabrio 111197
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88980 = c[0]; Value q2_88981 = c[1]; Value T6_88982 = c[2]; 
Value old3_88983 = ({ const Value t212130 = T6_88982; ({ const Value t212131[] = {Value(1.0)}; invoke(t212130, NM(61), SITE(133618), t212131, uint32_t(1)); }); });
(void)({ const Value t212132[] = {K2_88980, made(SHAPE(521), {(less(old3_88983, Value(0.4), 0) ? TX(265) : Value((less(old3_88983, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_88981, NM(103), SITE(133619)), Value(1.0), Value(0.0), Value(5.0), ({ Value t212133 = G.COATS5_3450; element(t212133, double(i32(num(get(q2_88981, NM(532), SITE(133620)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88981, NM(522), SITE(133621))) - 0.6)), (less(get(q2_88981, NM(522), SITE(133624)), Value(52.0), 0) ? get(get(K2_88980, NM(515), SITE(133622)), NM(42), SITE(133623)) : Value(function(w14688, "", 1, {K2_88980, q2_88981}, 2)))}; call(G.park_3449, undefined, t212132, uint32_t(4)); });
if (less(({ const Value t212134 = T6_88982; ({ const Value t212135[] = {Value(2.0)}; invoke(t212134, NM(61), SITE(133625), t212135, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t212136 = K2_88980; ({ const Value t212137[] = {Value((num(get(q2_88981, NM(103), SITE(133626))) - 3.0)), get(q2_88981, NM(522), SITE(133627)), ({ Obj* t212138 = object(3); copyInto(t212138, ({ const Value t212139 = K2_88980; ({ const Value t212140[] = {get(q2_88981, NM(532), SITE(133628))}; invoke(t212139, NM(578), SITE(133629), t212140, uint32_t(1)); }); })); t212138->put(NM(84), TX(1079)); t212138->put(NM(370), Value(1.0)); Value{t212138}; })}; invoke(t212136, NM(579), SITE(133630), t212137, uint32_t(3)); }); });
}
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
// towngate 112890
Value w14806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89690 = c[0]; Value i_89691 = c[1]; Value T6_89692 = c[2]; 
Value P15_89693 = ({ const Value t214150[] = {K2_89690, i_89691, T6_89692}; call(G.PT3_3509, undefined, t214150, uint32_t(3)); }); Value mat5_89694 = ({ const Value t214151[] = {K2_89690}; call(G.near6_3195, undefined, t214151, uint32_t(1)); }); Value st6_89695 = ({ const Value t214152[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_89694, undefined, t214152, uint32_t(1)); });
for (Walk t214153(listed({Value((-1.0)), Value(1.0)})); t214153.next();) { Value d_89696 = t214153.now();
{
(void)({ const Value t214154 = P15_89693; ({ const Value t214155[] = {Value((less(d_89696, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st6_89695}; invoke(t214154, NM(488), SITE(134861), t214155, uint32_t(5)); }); });
double x_89697 = (num(d_89696) * 3.4);
(void)({ const Value t214156 = P15_89693; ({ const Value t214157[] = {Value((x_89697 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st6_89695}; invoke(t214156, NM(488), SITE(134862), t214157, uint32_t(5)); }); });
(void)({ const Value t214158 = P15_89693; ({ const Value t214159[] = {Value((x_89697 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st6_89695}; invoke(t214158, NM(488), SITE(134863), t214159, uint32_t(5)); }); });
(void)({ const Value t214160 = P15_89693; ({ const Value t214161[] = {Value((x_89697 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st6_89695}; invoke(t214160, NM(488), SITE(134864), t214161, uint32_t(5)); }); });
(void)({ const Value t214162 = P15_89693; ({ const Value t214163[] = {listed({listed({Value((x_89697 - 1.4)), Value(6.3)}), listed({Value(x_89697), Value(8.2)}), listed({Value((x_89697 + 1.4)), Value(6.3)})}), st6_89695}; invoke(t214162, NM(487), SITE(134865), t214163, uint32_t(2)); }); });
(void)({ const Value t214164 = P15_89693; ({ const Value t214165[] = {Value(x_89697), Value(8.7), Value(0.55), st6_89695}; invoke(t214164, NM(349), SITE(134866), t214165, uint32_t(4)); }); });
(void)({ const Value t214166 = P15_89693; ({ const Value t214167[] = {listed({listed({Value((x_89697 - 0.3)), Value(9.1)}), listed({Value((x_89697 - 0.2)), Value(9.6)}), listed({Value(x_89697), Value(9.3)}), listed({Value((x_89697 + 0.2)), Value(9.6)}), listed({Value((x_89697 + 0.3)), Value(9.1)})}), st6_89695}; invoke(t214166, NM(487), SITE(134867), t214167, uint32_t(2)); }); });
(void)({ const Value t214168 = P15_89693; ({ const Value t214169[] = {Value((less(d_89696, Value(0.0), 1) ? (x_89697 + 0.5) : (x_89697 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t214170[] = {K2_89690, Value(0.1)}; call(G.dark3_3510, undefined, t214170, uint32_t(2)); }), Value(false)}; invoke(t214168, NM(488), SITE(134868), t214169, uint32_t(6)); }); });
}
}
for (Walk t214171(listed({Value((-14.0)), Value(13.6)})); t214171.next();) { Value x_89698 = t214171.now();
(void)({ double t214173 = double(i32(num(add(get(i_89691, NM(516), SITE(134869)), x_89698))) & i32(1023.0)); f3305(K2_89690, P15_89693, x_89698, Value(8.0), Value(t214173), ({ const Value t214172[] = {G.LEAF2_3504}; call(mat5_89694, undefined, t214172, uint32_t(1)); }), TX(2249)); });
}
(void)({ Value t214175 = get(i_89691, NM(516), SITE(134870)); f3305(K2_89690, P15_89693, Value(19.0), Value(10.0), t214175, ({ const Value t214174[] = {G.OAK_3505}; call(mat5_89694, undefined, t214174, uint32_t(1)); }), TX(2243)); });
(void)({ const Value t214176[] = {K2_89690, P15_89693, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214176, uint32_t(6)); });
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
// storks 113817
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90357 = c[0]; Value q2_90358 = c[1]; Value T6_90359 = c[2]; 
Value f3_90360 = get(T6_90359, NM(204), SITE(136000)); double n3_90361 = (3.0 + double(i32((num(({ const Value t216314 = T6_90359; ({ const Value t216315[] = {Value(1.0)}; invoke(t216314, NM(61), SITE(136001), t216315, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_90362 = 0.0;
for (; (e_90362 < n3_90361); (e_90362 = (e_90362 + 1.0))) {
{
Value X_90363 = ({ Value t216320 = ({ Value t216317 = get(q2_90358, NM(103), SITE(136002)); add(t216317, Value(((e_90362 - (n3_90361 / 2.0)) * 2.1))); }); add(t216320, ({ const Value t216318 = T6_90359; ({ const Value t216319[] = {Value((e_90362 + 5.0))}; invoke(t216318, NM(61), SITE(136003), t216319, uint32_t(1)); }); })); }); Value z_90364 = ({ Value t216321 = get(q2_90358, NM(522), SITE(136004)); add(t216321, Value((Jmod(e_90362, 3.0) * 1.2))); }); const Value t216323 = listOf(({ const Value t216322[] = {K2_90357, X_90363, z_90364}; call(G.foot4_3249, undefined, t216322, uint32_t(3)); })); Value x_90365 = element(t216323, 0.0); Value y_90366 = element(t216323, 1.0); Value m3_90367 = element(t216323, 2.0); double d_90368 = (less(({ const Value t216324 = T6_90359; ({ const Value t216325[] = {Value((e_90362 + 10.0))}; invoke(t216324, NM(61), SITE(136005), t216325, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_90369 = ({ const Value t216326[] = {K2_90357, x_90365, y_90366, m3_90367, get(T6_90359, NM(190), SITE(136006)), Value(d_90368)}; call(G.pen5_3198, undefined, t216326, uint32_t(6)); }); bool dip2_90370 = (std::sin(({ double t216327 = (num(get(K2_90357, NM(507), SITE(136007))) * 0.5); (t216327 + (e_90362 * 2.0)); })) > 0.0);
(void)({ const double t216328 = 0.8; set(get(K2_90357, NM(186), SITE(136008)), NM(290), Value(t216328), SITE(136009)); t216328; });
(void)({ const Value t216329 = P15_90369; ({ const Value t216330[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t216331[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_90360, undefined, t216331, uint32_t(1)); }), Value(1.1)}; invoke(t216329, NM(210), SITE(136010), t216330, uint32_t(3)); }); });
(void)({ const Value t216332 = P15_90369; ({ const Value t216333[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t216334[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90360, undefined, t216334, uint32_t(1)); })}; invoke(t216332, NM(722), SITE(136011), t216333, uint32_t(2)); }); });
(void)({ const Value t216335 = P15_90369; ({ const Value t216336[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t216337[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90360, undefined, t216337, uint32_t(1)); }), Value(false)}; invoke(t216335, NM(487), SITE(136012), t216336, uint32_t(3)); }); });
if (dip2_90370) {
{
(void)({ const Value t216338 = P15_90369; ({ const Value t216339[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t216340[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_90360, undefined, t216340, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_90367))))}; invoke(t216338, NM(210), SITE(136013), t216339, uint32_t(3)); }); });
(void)({ const Value t216341 = P15_90369; ({ const Value t216342[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t216343[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_90360, undefined, t216343, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_90367))))}; invoke(t216341, NM(210), SITE(136014), t216342, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t216344 = P15_90369; ({ const Value t216345[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t216346[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_90360, undefined, t216346, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_90367))))}; invoke(t216344, NM(210), SITE(136015), t216345, uint32_t(3)); }); });
(void)({ const Value t216347 = P15_90369; ({ const Value t216348[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t216349[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_90360, undefined, t216349, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_90367))))}; invoke(t216347, NM(210), SITE(136016), t216348, uint32_t(3)); }); });
}
}
}
} }
return undefined;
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
// fair3 114428
Value w14964(const Call& c) { Globals& G = *now_; (void)c;     Value e_90669 = c[0]; 
return ({ const Value t217190 = ({ const Value t217189 = ({ const Value t217188[] = {e_90669}; call(G.day15_3583, undefined, t217188, uint32_t(1)); }); !truthy(t217189) ? t217189 : Value(less(get(get(e_90669, NM(504), SITE(136510)), NM(542), SITE(136511)), Value(0.15), 0)); }); !truthy(t217190) ? t217190 : Value(less(get(get(e_90669, NM(504), SITE(136512)), NM(551), SITE(136513)), Value(0.85), 0)); });
}
// row4 115367
Value w15028(const Call& c) { Globals& G = *now_; (void)c;     Value x_90788 = c[0]; Value n3_90789 = c[1]; Value t217301 = c[2]; if (t217301.undef()) t217301 = Value(G.ROOM10_3604); Value d_90790 = t217301; 
return ({ const Value t217302 = global(NM(122), SITE(136613)); ({ const Value t217303[] = {made(SHAPE(6), {add(n3_90789, Value(1.0))}), Value(function(w15029, "", 2, {x_90788, d_90790}, 2))}; invoke(t217302, NM(123), SITE(136614), t217303, uint32_t(2)); }); });
}
// lampOf 115719
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value w_90901 = c[0]; Value s2_90902 = c[1]; 
Value t_90903 = get(({ const Value t217472[] = {w_90901, s2_90902}; call(G.chapter_3629, undefined, t217472, uint32_t(2)); }), NM(176), SITE(136755));
if (!truthy(t_90903)) {
return Value(0.0);
}
double v_90904 = 0.1;
for (Walk t217473(get(t_90903, NM(102), SITE(136756))); t217473.next();) { Value h4_90905 = t217473.now();
(void)(v_90904 = ({ double t217479 = v_90904; Jmax(t217479, num(({ const Value t217474[] = {Value(0.1), ({ Value t217475 = G.LAMP5_3637; element(t217475, get(h4_90905, NM(83), SITE(136757))); }), Value(({ Value t217478 = ({ const Value t217476[] = {Value((num(s2_90902) - num(get(h4_90905, NM(60), SITE(136758))))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t217476, uint32_t(3)); }); (num(t217478) * num(({ const Value t217477[] = {Value((num(get(h4_90905, NM(129), SITE(136759))) - num(s2_90902))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t217477, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t217474, uint32_t(3)); }))); }));
}
return Value(v_90904);
}
// r4 116071
Value f15104(double q3_91124, Value sd_91116, Box* i_91119) { Globals& G = *now_; 
return ({ const Value t217862[] = {sd_91116, Value((6.0 + q3_91124)), i_91119->v}; call(G.hash_268, undefined, t217862, uint32_t(3)); });
}
// r4 116231
Value f15120(double i_91245, Value sd_91241) { Globals& G = *now_; 
return ({ const Value t218113[] = {sd_91241, Value(50.0), Value(i_91245)}; call(G.hash_268, undefined, t218113, uint32_t(3)); });
}
// guide 116953
Value w15209(const Call& c) { (void)c;     Value E2_91660 = c[0]; 
if (less(get(E2_91660, NM(1141), SITE(137618)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t219129 = E2_91660; ({ const Value t219130[] = {Value(1.0), Value((-2.0)), made(SHAPE(2172), {TX(929), Value(1.0), TX(1780), Value(4.0), TX(12896), Value(0.0)})}; invoke(t219129, NM(425), SITE(137619), t219130, uint32_t(3)); }); });
{ double k_91661 = 0.0;
for (; (k_91661 < 5.0); (k_91661 = (k_91661 + 1.0))) {
(void)({ const Value t219132 = E2_91660; ({ const Value t219133[] = {Value((2.0 + k_91661)), Value(((-0.4) + (k_91661 * 0.8))), ({ Obj* t219134 = object(3); t219134->put(NM(361), ({ Value t219136 = listed({TX(509), TX(1075), TX(637), TX(635), TX(286)}); element(t219136, Jmod((({ double t219135 = k_91661; (t219135 + Jmod(num(get(E2_91660, NM(532), SITE(137620))), 5.0)); }) + 5.0), 5.0)); })); t219134->put(NM(370), Value((truthy(double(i32(k_91661) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t219134, ((k_91661 == 2.0) ? made(SHAPE(595), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t219134}; })}; invoke(t219132, NM(425), SITE(137621), t219133, uint32_t(3)); }); });
} }
return undefined;
}
// domePlace 117128
Value w15234(const Call& c) { Globals& G = *now_; (void)c;     Value w_91732 = c[0]; Value d_91733 = c[1]; 
return ({ const Value t219221[] = {w_91732, add(TX(75), Value(Jround(num(get(d_91733, NM(103), SITE(137680)))))), Value(function(w15235, "", 0, {d_91733, w_91732}, 2))}; call(G.remember_3711, undefined, t219221, uint32_t(3)); });
}
// cabin 119435
Value w15321(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91996 = c[0]; Value w_91997 = c[1]; Value h4_91998 = c[2]; Value sd_91999 = c[3]; 
(void)({ const Value t219781[] = {B14_91996, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3787, undefined, t219781, uint32_t(3)); });
(void)({ const Value t219782 = B14_91996; ({ const Value t219783[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t219784 = B14_91996; ({ const Value t219785[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t219784, NM(220), SITE(138018), t219785, uint32_t(3)); }); }), Value(0.8)}; invoke(t219782, NM(488), SITE(138019), t219783, uint32_t(6)); }); });
(void)({ const Value t219786 = B14_91996; ({ const Value t219787[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219786, NM(488), SITE(138020), t219787, uint32_t(5)); }); });
(void)({ const Value t219788 = B14_91996; ({ const Value t219789[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219788, NM(488), SITE(138021), t219789, uint32_t(5)); }); });
{ double e_92000 = 0.0;
for (; (e_92000 < 3.0); (e_92000 = (e_92000 + 1.0))) {
{
(void)({ const Value t219791 = B14_91996; ({ const Value t219792[] = {Value((1.3 + (e_92000 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t219791, NM(488), SITE(138022), t219792, uint32_t(6)); }); });
(void)({ const Value t219793 = B14_91996; ({ const Value t219794[] = {Value((1.36 + (e_92000 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t219795 = B14_91996; ({ const Value t219796[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t219795, NM(220), SITE(138023), t219796, uint32_t(3)); }); }), Value(0.0)}; invoke(t219793, NM(488), SITE(138024), t219794, uint32_t(6)); }); });
}
} }
(void)({ const Value t219797 = B14_91996; ({ const Value t219798[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219797, NM(488), SITE(138025), t219798, uint32_t(6)); }); });
{ double e_92001 = 0.0;
for (; (e_92001 < 6.0); (e_92001 = (e_92001 + 1.0))) {
(void)({ const Value t219800 = B14_91996; ({ const Value t219801[] = {Value(((-3.68) + (Jmod(e_92001, 3.0) * 0.6))), Value((2.75 + ((e_92001 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t219802 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t219802, Jmod(num(add(Value(e_92001), sd_91999)), 3.0)); }), Value(0.0)}; invoke(t219800, NM(488), SITE(138026), t219801, uint32_t(6)); }); });
} }
(void)({ const Value t219803 = B14_91996; ({ const Value t219804[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_91999, Value(1.4)}; invoke(t219803, NM(97), SITE(138027), t219804, uint32_t(6)); }); });
(void)({ const Value t219805 = B14_91996; ({ const Value t219806[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t219805, NM(49), SITE(138028), t219806, uint32_t(3)); }); });
(void)({ const Value t219807 = B14_91996; ({ const Value t219808[] = {TX(13635), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219807, NM(39), SITE(138029), t219808, uint32_t(5)); }); });
(void)({ const Value t219809[] = {B14_91996, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3786, undefined, t219809, uint32_t(2)); });
return undefined;
}
// pts2 121503
Value w15460(const Call& c) { (void)c;     Value sd_92805 = c[0]; Value n3_92806 = c[1]; Value k_92807 = c[2]; 
return ({ const Value t222021 = global(NM(122), SITE(139316)); ({ const Value t222022[] = {made(SHAPE(6), {n3_92806}), Value(function(w15461, "", 2, {n3_92806, sd_92805, k_92807}, 2))}; invoke(t222021, NM(123), SITE(139317), t222022, uint32_t(2)); }); });
}
// pencil 123495
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value l_93650 = restArgs(c, 0); 
return ({ Arr* t223559 = array(3); t223559->push(TX(4935)); t223559->push(G.pencil__7958); spread(t223559, l_93650); const Value t223559r = call(G.whole_3986, undefined, t223559->a, uint32_t(t223559->n)); keep(t223559); t223559r; });
}
// stretch 124076
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93712 = c[0]; Value X_93713 = c[1]; 
return Value(less(({ const Value t223613[] = {get(get(K2_93712, NM(515), SITE(140128)), NM(516), SITE(140129)), Value(4720.0), Value(std::floor((num(X_93713) / 620.0)))}; call(G.hash_268, undefined, t223613, uint32_t(3)); }), Value(0.55), 0));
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
// function 129024
Value w16023(const Call& c) { (void)c;   const Value draw__95966 = c.fn->held_()[0]; const Value K2_95997 = c.fn->held_()[1];   
return ({ const Value t229481[] = {K2_95997}; call(draw__95966, undefined, t229481, uint32_t(1)); });
}
// function 129052
Value w16032(const Call& c) { (void)c;   const Value oy2_96020 = c.fn->held_()[0]; const Value k22_96022 = c.fn->held_()[1]; const Value m4_96018 = c.fn->held_()[2];  Value Y_96031 = c[0]; 
return Value(((num(oy2_96020) - (num(Y_96031) / num(k22_96022))) / num(m4_96018)));
}
// bedOf 129920
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96216 = c[0]; Value C7_96217 = c[1]; 
Value R6_96218 = ({ const Value t229846 = get(C7_96217, NM(566), SITE(143682)); truthy(t229846) ? t229846 : G.STONE4_4216; });
return ((equal(get(get(get(sc_96216, NM(4), SITE(143686)), NM(104), SITE(143687)), NM(80), SITE(143688)), TX(48)) && !truthy(get(sc_96216, NM(548), SITE(143689)))) ? ({ const Value t229847[] = {({ const Value t229848[] = {get(C7_96217, NM(186), SITE(143683)), Value(0.87)}; call(G.dim6_4215, undefined, t229848, uint32_t(2)); }), R6_96218, Value((0.85 * num(({ const Value t229849[] = {Value(({ Value t229850 = element(get(C7_96217, NM(186), SITE(143684)), 0.0); (num(t229850) / Jmax(1.0, num(element(get(C7_96217, NM(186), SITE(143685)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t229849, uint32_t(3)); }))))}; call(G.mixc7_4214, undefined, t229847, uint32_t(3)); }) : R6_96218);
}
// sh 131013
Value w16122(const Call& c) { (void)c;     Value c2_96337 = c[0]; Value k_96338 = c[1]; 
return ({ const Value t230002 = c2_96337; ({ const Value t230003[] = {Value(function(w16123, "", 1, {k_96338}, 2))}; invoke(t230002, NM(16), SITE(143811), t230003, uint32_t(1)); }); });
}
// store 131416
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96733 = c[0]; Value sc_96734 = c[1]; Value L5_96735 = c[2]; Value i_96736 = c[3]; 
const Value t230586 = T6_96733; needObject(t230586); Value a2_96737 = get(t230586, NM(60), SITE(144082)); Value box11_96738 = get(t230586, NM(488), SITE(144083)); double m3_96739 = (num(get(i_96736, NM(103), SITE(144084))) - 11.6); double O2_96740 = 30.0; Value wood5_96741 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_96742 = (num(({ const Value t230587 = global(NM(14), SITE(144085)); ({ Arr* t230588 = array(1); spread(t230588, ({ const Value t230589 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t230590[] = {Value(function(w16175, "", 1, {T6_96733, Value(m3_96739), Value(O2_96740)}, 2))}; invoke(t230589, NM(206), SITE(144086), t230590, uint32_t(1)); }); })); const Value t230588r = invoke(t230587, NM(134), SITE(144087), t230588->a, uint32_t(t230588->n)); keep(t230588); t230588r; }); })) - 0.2);
for (Walk t230591(listed({Value((-1.25)), Value(1.25)})); t230591.next();) { Value x_96747 = t230591.now();
for (Walk t230592(listed({Value((-1.25)), Value(1.25)})); t230592.next();) { Value z_96748 = t230592.now();
(void)({ const Value t230593[] = {Value((num(add(Value(m3_96739), x_96747)) - 0.1)), add(add(Value(m3_96739), x_96747), Value(0.1)), Value((num(add(Value(O2_96740), z_96748)) - 0.1)), add(add(Value(O2_96740), z_96748), Value(0.1)), Value(g_96742), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box11_96738, undefined, t230593, uint32_t(7)); });
}
}
for (Walk t230594(listed({Value((-1.25)), Value(1.25)})); t230594.next();) { Value z_96749 = t230594.now();
(void)({ const Value t230595[] = {L5_96735, a2_96737, listed({Value((m3_96739 - 1.25)), add(Value(O2_96740), z_96749), Value(0.4)}), listed({Value((m3_96739 + 1.25)), add(Value(O2_96740), z_96749), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_4298, undefined, t230595, uint32_t(6)); });
}
double N8_96743 = 8.0;
{ double e_96753 = 0.0;
for (; (e_96753 < N8_96743); (e_96753 = (e_96753 + 1.0))) {
{
Value k_96754 = ({ Value t230597 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t230597, e_96753); });
(void)({ const Value t230598 = L5_96735; ({ const Value t230599[] = {f16177((e_96753 + 1.0), 1.65, 5.0, a2_96737, m3_96739, N8_96743, O2_96740), f16177(e_96753, 1.65, 5.0, a2_96737, m3_96739, N8_96743, O2_96740), f16177(e_96753, 1.65, 7.7, a2_96737, m3_96739, N8_96743, O2_96740), f16177((e_96753 + 1.0), 1.65, 7.7, a2_96737, m3_96739, N8_96743, O2_96740), ({ const Value t230600[] = {wood5_96741, k_96754}; call(G.dim7_4295, undefined, t230600, uint32_t(2)); }), Value(3.0)}; invoke(t230598, NM(767), SITE(144088), t230599, uint32_t(6)); }); });
(void)({ const Value t230601 = L5_96735; ({ const Value t230602[] = {f16177((e_96753 + 1.0), 1.85, 7.6, a2_96737, m3_96739, N8_96743, O2_96740), f16177(e_96753, 1.85, 7.6, a2_96737, m3_96739, N8_96743, O2_96740), ({ const Value t230603[] = {Value(m3_96739), Value(O2_96740), Value(9.0)}; call(a2_96737, undefined, t230603, uint32_t(3)); }), ({ const Value t230604[] = {Value(m3_96739), Value(O2_96740), Value(9.0)}; call(a2_96737, undefined, t230604, uint32_t(3)); }), ({ const Value t230605 = sc_96734; ({ const Value t230606[] = {({ const Value t230607[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_96754}; call(G.dim7_4295, undefined, t230607, uint32_t(2)); })}; invoke(t230605, NM(512), SITE(144089), t230606, uint32_t(1)); }); }), Value(3.0)}; invoke(t230601, NM(767), SITE(144090), t230602, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 131811
Value w16212(const Call& c) { (void)c;   const double k_96905 = num(c.fn->held_()[0]);  Value v_96906 = c[0]; 
return Value((num(v_96906) * k_96905));
}
// function 135296
Value w16432(const Call& c) { (void)c;   const Value s2_98319 = c.fn->held_()[0];  Value a2_98331 = c[0]; Value b_98332 = c[1]; 
return Value(({ double t234043 = std::fabs((num(get(a2_98331, NM(481), SITE(145905))) - num(s2_98319))); (t234043 - std::fabs((num(get(b_98332, NM(481), SITE(145906))) - num(s2_98319)))); }));
}
// function 135539
Value w16450(const Call& c) { (void)c;   const Value y02_98408 = c.fn->held_()[0];   
return y02_98408;
}
// alps 135848
Value w16461(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98429 = c[0]; 
return (truthy(get(R6_98429, NM(1636), SITE(145956))) ? ({ const Value t234111[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_4473, undefined, t234111, uint32_t(3)); }) : null);
}
// see3 135977
Value f16479(Value q2_98493, Box* see3_98488, Box* W9_98487) { 
if (truthy(get(q2_98493, NM(51), SITE(146073)))) {
return ({ const Value t234285 = get(q2_98493, NM(51), SITE(146074)); ({ const Value t234286[] = {see3_98488->v}; invoke(t234285, NM(21), SITE(146075), t234286, uint32_t(1)); }); });
}
for (Walk t234287(q2_98493); t234287.next();) { Value p_98494 = t234287.now();
(void)(W9_98487->v = Value(({ Value t234288 = W9_98487->v; double t234289 = (std::fabs(num(element(p_98494, 0.0))) * 2.2); Jmax(Jmax(num(t234288), t234289), (num(element(p_98494, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w16479(const Call& c) { (void)c; Box* see3_98488 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_98487 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f16479(c[0], see3_98488, W9_98487)); }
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
// u 136607
double f16605(Value v_99174, double x_99172, Value e_99171) { 
return (x_99172 + (({ Value t235403 = add(v_99174, Value(6.0)); (num(t235403) * num(get(e_99171, NM(1013), SITE(146757)))); }) / 12.0));
}
// function 136675
Value w16616(const Call& c) { (void)c;     Value z_99274 = c[0]; Value i_99275 = c[1]; 
return listed({add(z_99274, Value(24.0)), ((Jmod(num(i_99275), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_99275), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 136863
Value w16684(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0]; const Value e_99561 = c.fn->held_()[1];  Value f3_99563 = c[0]; 
return add(({ const Value t235914[] = {f3_99563}; call(o_99553, undefined, t235914, uint32_t(1)); }), e_99561);
}
// span5 137382
Value w16777(const Call& c) { Globals& G = *now_; (void)c;     Value p_100058 = c[0]; Value y_100059 = c[1]; 
double a2_100060 = 1000000000.0; double b_100061 = (-1000000000.0);
{ double i_100062 = 0.0; double j_100063 = (num(lengthOf(p_100058, SITE(147724))) - 1.0);
for (; ({ double t236597 = i_100062; less(Value(t236597), lengthOf(p_100058, SITE(147725)), 0); }); (void)(j_100063 = ({ const double t236595 = i_100062; i_100062 = (t236595 + 1.0); t236595; }))) {
{
const Value t236598 = listOf(element(p_100058, j_100063)); Value x02_100064 = element(t236598, 0.0); Value y02_100065 = element(t236598, 1.0); const Value t236599 = listOf(element(p_100058, i_100062)); Value x12_100066 = element(t236599, 0.0); Value y12_100067 = element(t236599, 1.0);
if (equal(y02_100065, y12_100067)) {
{
if (less(({ const Value t236600[] = {Value((num(y02_100065) - num(y_100059)))}; call(G.abs10_4509, undefined, t236600, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_100060 = Jmin(Jmin(a2_100060, num(x02_100064)), num(x12_100066)));
(void)(b_100061 = Jmax(Jmax(b_100061, num(x02_100064)), num(x12_100066)));
}
}
continue;
}
}
double t_100068 = ({ double t236601 = (num(y_100059) - num(y02_100065)); (t236601 / (num(y12_100067) - num(y02_100065))); });
if (((t_100068 < 0.0) || (t_100068 > 1.0))) {
continue;
}
Value x_100069 = add(x02_100064, Value(((num(x12_100066) - num(x02_100064)) * t_100068)));
(void)(a2_100060 = Jmin(a2_100060, num(x_100069)));
(void)(b_100061 = Jmax(b_100061, num(x_100069)));
}
} }
return (({ double t236602 = a2_100060; (t236602 > b_100061); }) ? null : listed({Value(a2_100060), Value(b_100061)}));
}
// aside3 139129
Value w16864(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100270 = c[0]; 
double a2_100272 = ((f16865(1.0, n3_100270) * 2.0) - 1.0);
return listed({Value((a2_100272 * 0.75)), Value(((a2_100272 * 1.2) + (((f16865(2.0, n3_100270) * 2.0) - 1.0) * 1.6))), Value(({ double t236964 = f16865(3.0, n3_100270); (t236964 * G.TAU58_4571); }))});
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
// onGrid 141040
Value w16924(const Call& c) { (void)c;     Value d_100516 = c[0]; 
return Value((std::fabs(({ double t237598 = (num(d_100516) / 10.0); (t237598 - Jround((num(d_100516) / 10.0))); })) < 0.000001));
}
// lot 141761
Value w17015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101056 = c[0]; Value z_101057 = c[1]; Value side8_101058 = c[2]; 
Value w_101059 = get(self, NM(4), SITE(149317)); Value sd_101060 = add(get(w_101059, NM(516), SITE(149318)), side8_101058); double i_101061 = std::floor((num(X_101056) / 64.0)); Value n3_101062 = ({ const Value t238761[] = {z_101057}; call(G.rowOf2_4189, undefined, t238761, uint32_t(1)); }); Value r4_101063 = ({ const Value t238762[] = {sd_101060, Value(91.0), Value(i_101061), n3_101062}; call(G.hash_268, undefined, t238762, uint32_t(4)); }); double k_101064 = (0.96 + (0.08 * num(({ const Value t238763[] = {sd_101060, Value(92.0), Value(i_101061), n3_101062}; call(G.hash_268, undefined, t238763, uint32_t(4)); })))); Value M7_101065 = ({ const Value t238765 = self; Value t238764 = get(t238765, NM(1952), SITE(149319)); if (t238764.none()) { t238764 = construct(global(NM(653), SITE(149321)), nullptr, uint32_t(0)); set(t238765, NM(1952), t238764, SITE(149320)); } t238764; }); double q2_101066 = std::floor((num(X_101056) / 100.0));
Value on14_101067 = ({ const Value t238766 = M7_101065; ({ const Value t238767[] = {Value(q2_101066)}; invoke(t238766, NM(75), SITE(149322), t238767, uint32_t(1)); }); });
if (({ Value t238768 = on14_101067; equal(t238768, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_101065, NM(111), SITE(149323)), Value(900.0), 1)) {
(void)({ const Value t238769 = M7_101065; invoke(t238769, NM(478), SITE(149324), nullptr, uint32_t(0)); });
}
(void)({ const Value t238770 = M7_101065; ({ const Value t238771[] = {Value(q2_101066), (on14_101067 = Value(less(lengthOf(({ const Value t238772 = w_101059; ({ const Value t238773[] = {Value(((q2_101066 * 100.0) - 250.0)), Value(((q2_101066 * 100.0) + 350.0)), TX(486)}; invoke(t238772, NM(100), SITE(149325), t238773, uint32_t(3)); }); }), SITE(149326)), Value(0.0), 1)))}; invoke(t238770, NM(76), SITE(149327), t238771, uint32_t(2)); }); });
}
}

if (!truthy(on14_101067)) {
return ((((less(r4_101063, Value(0.12), 0) && less(z_101057, Value(95.0), 1)) && less(X_101056, Value(((i_101061 * 64.0) + 8.0)), 1)) && less(X_101056, Value(((i_101061 * 64.0) + 50.0)), 0)) ? f17016(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_101061 * 64.0) + 8.0), ((i_101061 * 64.0) + 50.0), 0.0, k_101064, i_101061, n3_101062) : null);
}
return (((num(X_101056) - (i_101061 * 64.0)) < 11.0) ? f17016(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_101061 * 64.0), ((i_101061 * 64.0) + 11.0), 1.0, k_101064, i_101061, n3_101062) : f17016(((less(r4_101063, Value(0.16), 0) && less(z_101057, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r4_101063, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r4_101063, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_101061 * 64.0) + 11.0), ((i_101061 * 64.0) + 64.0), 0.0, k_101064, i_101061, n3_101062));
}
// function 142065
Value w17069(const Call& c) { (void)c;     Value v_101346 = c[0]; Value i2_101347 = c[1]; 
return add(v_101346, Value((num(i2_101347) * 7.0)));
}
// function 142120
Value w17090(const Call& c) { (void)c;   const Value X2_101386 = c.fn->held_()[0]; const Value r4_101387 = c.fn->held_()[1];  Value q2_101390 = c[0]; 
return Value((less(X2_101386, Value((num(get(q2_101390, NM(103), SITE(150047))) - num(r4_101387))), 1) && less(X2_101386, add(get(q2_101390, NM(101), SITE(150048)), r4_101387), 0)));
}
// below 142315
Value w17121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101515 = c[0]; Value o_101516 = c[1]; 
Value e_101517 = (less(o_101516, Value(0.0), 0) ? get(p_101515, NM(768), SITE(150300)) : get(p_101515, NM(774), SITE(150301))); double q2_101518 = std::fabs(num(o_101516));
if (truthy(({ const Value t239755 = ({ const Value t239753 = ({ const Value t239751 = ({ const Value t239750 = get(self, NM(548), SITE(150302)); truthy(t239750) ? t239750 : Value(less(Value(q2_101518), e_101517, 2)); }); truthy(t239751) ? t239751 : get(p_101515, NM(1797), SITE(150303)); }); truthy(t239753) ? t239753 : Value(({ Value t239752 = get(p_101515, NM(103), SITE(150304)); equal(t239752, ({ 0.0; undefined; })); })); }); truthy(t239755) ? t239755 : ({ const Value t239754[] = {get(self, NM(4), SITE(150305)), get(p_101515, NM(103), SITE(150306))}; call(G.at12_4212, undefined, t239754, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t239756[] = {Value(({ Value t239759 = ({ const Value t239757 = self; ({ const Value t239758[] = {p_101515, Value((less(o_101516, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_101518), get(p_101515, NM(103), SITE(150307))}; invoke(t239757, NM(775), SITE(150308), t239758, uint32_t(4)); }); }); (num(t239759) - num(get(p_101515, NM(552), SITE(150309)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_264, undefined, t239756, uint32_t(3)); });
}
// show 143701
Value w17305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102750 = c[0]; 
(void)({ const Value t242340 = get(self, NM(167), SITE(152966)); set(q2_102750, NM(809), t242340, SITE(152967)); t242340; });
(void)({ const Value t242341 = self; ({ const Value t242342[] = {q2_102750}; invoke(t242341, NM(1579), SITE(152968), t242342, uint32_t(1)); }); });
(void)({ const Value t242345 = ({ const Value t242343 = get(self, NM(1442), SITE(152969)); ({ const Value t242344[] = {get(q2_102750, NM(2528), SITE(152970))}; invoke(t242343, NM(75), SITE(152971), t242344, uint32_t(1)); }); }); set(q2_102750, NM(140), t242345, SITE(152972)); t242345; });
(void)({ const double t242346 = 0.0; set(self, NM(2989), Value(t242346), SITE(152973)); t242346; });
if (truthy(get(self, NM(3550), SITE(152974)))) {
{
(void)({ const bool t242347 = false; set(self, NM(3550), Value(t242347), SITE(152975)); t242347; });
(void)({ const bool t242348 = true; set(self, NM(3540), Value(t242348), SITE(152976)); t242348; });
}
}
if (!truthy(element(get(self, NM(152), SITE(152977)), 0.0))) {
{
(void)({ const Value t242349 = q2_102750; put(get(self, NM(152), SITE(152978)), Value(0.0), t242349); t242349; });
(void)({ const double t242350 = 1.0; set(self, NM(174), Value(t242350), SITE(152979)); t242350; });
}
} else {
{
(void)({ const Value t242351 = q2_102750; put(get(self, NM(152), SITE(152980)), Value(1.0), t242351); t242351; });
(void)({ const double t242352 = 0.0; set(self, NM(174), Value(t242352), SITE(152981)); t242352; });
}
}
(void)({ const double t242353 = 0.0; set(self, NM(1245), Value(t242353), SITE(152982)); t242353; });
return undefined;
}
// at 145978
Value w17475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103394 = c[0]; 
(void)({ const Value t243827 = q2_103394; set(self, NM(1294), t243827, SITE(154271)); t243827; });
if (truthy(get(q2_103394, NM(2665), SITE(154272)))) {
(void)({ const Value t243828 = get(q2_103394, NM(2665), SITE(154273)); set(self, NM(161), t243828, SITE(154274)); t243828; });
}
if (truthy(get(self, NM(152), SITE(154275)))) {
(void)({ const Value t243829 = get(self, NM(152), SITE(154276)); ({ const Value t243830[] = {made(SHAPE(336), {q2_103394})}; invoke(t243829, NM(2819), SITE(154277), t243830, uint32_t(1)); }); });
} else {
(void)({ const Value t243831 = get(self, NM(302), SITE(154278)); ({ const Value t243832[] = {q2_103394}; invoke(t243831, NM(81), SITE(154279), t243832, uint32_t(1)); }); });
}
return undefined;
}
// changed 146243
Value w17491(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103459 = c[0]; Value r4_103460 = c[1]; 
Value l_103461 = element(G.LEVELS3_4808, level2_103459);
return ({ const Value t244106 = ({ const Value t244104 = G.RULES_4805; ({ const Value t244105[] = {Value(function(w17492, "", 1, {}, 2))}; invoke(t244104, NM(16), SITE(154526), t244105, uint32_t(1)); }); }); ({ const Value t244107[] = {Value(function(w17493, "", 1, {l_103461, r4_103460}, 2))}; invoke(t244106, NM(70), SITE(154527), t244107, uint32_t(1)); }); });
}
// constructor 146272
Value w17509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244137 = construct(global(NM(653), SITE(154546)), nullptr, uint32_t(0)); set(self, NM(302), t244137, SITE(154547)); t244137; });
(void)({ const Value t244141 = ({ const Value t244139 = ({ const Value t244138[] = {Value((4.0 * G.MOST14_4817))}; construct(global(NM(122), SITE(154548)), t244138, uint32_t(1)); }); ({ const Value t244140[] = {Value(0.0)}; invoke(t244139, NM(204), SITE(154549), t244140, uint32_t(1)); }); }); set(self, NM(60), t244141, SITE(154550)); t244141; });
(void)({ const Value t244145 = ({ const Value t244143 = ({ const Value t244142[] = {Value((4.0 * G.MOST14_4817))}; construct(global(NM(122), SITE(154551)), t244142, uint32_t(1)); }); ({ const Value t244144[] = {Value(0.0)}; invoke(t244143, NM(204), SITE(154552), t244144, uint32_t(1)); }); }); set(self, NM(129), t244145, SITE(154553)); t244145; });
(void)({ const Value t244146 = construct(G.Open_1534, nullptr, uint32_t(0)); set(self, NM(104), t244146, SITE(154554)); t244146; });
(void)({ const Value t244147 = made(SHAPE(2388), {get(self, NM(60), SITE(154555)), get(self, NM(129), SITE(154556)), Value(0.0)}); set(self, NM(143), t244147, SITE(154557)); t244147; });
(void)({ const Value t244148 = Value(array()); set(self, NM(450), t244148, SITE(154558)); t244148; });
return self;
}
// has 146280
Value w17510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103489 = c[0]; 
return ({ const Value t244149 = get(self, NM(302), SITE(154559)); ({ const Value t244150[] = {k_103489}; invoke(t244149, NM(84), SITE(154560), t244150, uint32_t(1)); }); });
}
// M42 147547
Value w17611(const Call& c) { (void)c;      
return ({ const Value t245769[] = {Value(16.0)}; construct(global(NM(205), SITE(155913)), t245769, uint32_t(1)); });
}
// function 149454
Value w17757(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_104983 = c.fn->held_()[0]; const Value L5_104984 = c.fn->held_()[1];   
return ({ const Value t248477 = get(self, NM(1195), SITE(158331)); ({ const Value t248478[] = {self, K2_104983, L5_104984}; invoke(t248477, NM(1196), SITE(158332), t248478, uint32_t(3)); }); });
}
// function 150022
Value w17818(const Call& c) { (void)c;     Value a2_105434 = c[0]; Value b_105435 = c[1]; 
return Value(({ Value t249380 = get(get(element(b_105435, 1.0), NM(171), SITE(159153)), NM(3629), SITE(159154)); (num(t249380) - num(get(get(element(a2_105434, 1.0), NM(171), SITE(159155)), NM(3629), SITE(159156)))); }));
}
// lump2 150924
Value w17902(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_105960 = c.fn->held_()[0]; const double cb_105966 = num(c.fn->held_()[1]); const double sb_105967 = num(c.fn->held_()[2]);  Value r4_105991 = c[0]; Value off3_105992 = c[1]; 
double u_105993 = ({ Value t250722 = ({ Value t250721 = get(A3_105960, NM(125), SITE(160329)); add(t250721, Value((cb_105966 * num(r4_105991)))); }); (num(t250722) - (sb_105967 * num(off3_105992))); }); Value w_105994 = ({ Value t250724 = ({ Value t250723 = get(A3_105960, NM(4), SITE(160330)); add(t250723, Value((sb_105967 * num(r4_105991)))); }); add(t250724, Value((cb_105966 * num(off3_105992)))); });
if ((less(({ const Value t250725 = get(self, NM(124), SITE(160331)); ({ const Value t250726[] = {Value(u_105993), w_105994}; invoke(t250725, NM(647), SITE(160332), t250726, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105994, get(get(self, NM(124), SITE(160333)), NM(678), SITE(160334)), 0))) {
(void)({ const Value t250727 = self; ({ const Value t250728[] = {Value(u_105993), w_105994, Value((0.2 + (0.25 * num(({ const Value t250729 = self; invoke(t250729, NM(1134), SITE(160335), nullptr, uint32_t(0)); }))))), Value(0.0)}; invoke(t250727, NM(3743), SITE(160336), t250728, uint32_t(4)); }); });
}
return undefined;
}
// function 151146
Value w17916(const Call& c) { (void)c;   const double v_106171 = num(c.fn->held_()[0]); const Value L5_106143 = c.fn->held_()[1];  Value q3_106172 = c[0]; 
return Value(Jmax(num(q3_106172), (v_106171 * num(({ const Value t251065 = get(L5_106143, NM(65), SITE(160623)); truthy(t251065) ? t251065 : Value(0.0); })))));
}
// clamp20 151449
Value w17929(const Call& c) { (void)c;     Value x_106208 = c[0]; Value t251089 = c[1]; if (t251089.undef()) t251089 = Value(0.0); Value a2_106209 = t251089; Value t251090 = c[2]; if (t251090.undef()) t251090 = Value(1.0); Value b_106210 = t251090; 
return (less(x_106208, a2_106209, 0) ? a2_106209 : (less(x_106208, b_106210, 1) ? b_106210 : x_106208));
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
// draw 155087
Value w18184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107895 = c[0]; Value box11_107896 = c[1]; Value st6_107897 = c[2]; Value q2_107898 = c[3]; Value flat12_107899 = c[4]; 
Value on14_107900 = ({ const bool t255860 = less(get(self, NM(152), SITE(164662)), Value(1.0), 3); !t255860 ? Value(t255860) : ({ const Value t255859 = self; invoke(t255859, NM(1530), SITE(164663), nullptr, uint32_t(0)); }); }); Value r4_107901 = (truthy(on14_107900) ? ({ const Value t255861 = self; ({ const Value t255862[] = {x_107895, box11_107896, st6_107897, q2_107898}; invoke(t255861, NM(656), SITE(164664), t255862, uint32_t(4)); }); }) : null);
(void)({ const bool t255863 = !!truthy(r4_107901); set(self, NM(446), Value(t255863), SITE(164665)); t255863; });
if (truthy(r4_107901)) {
return r4_107901;
}
Value f3_107902 = call(flat12_107899, undefined, nullptr, uint32_t(0));
if (!truthy(on14_107900)) {
(void)({ const Value t255864 = self; ({ const Value t255865[] = {x_107895, box11_107896, st6_107897, q2_107898}; invoke(t255864, NM(656), SITE(164666), t255865, uint32_t(4)); }); });
}
return f3_107902;
}
// function 156191
Value w18300(const Call& c) { (void)c;   const Value id_108435 = c.fn->held_()[0];  Value p_108437 = c[0]; 
return Value(!equal(get(p_108437, NM(80), SITE(166536)), id_108435));
}
// ready 157215
Value w18403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258523 = element(get(self, NM(1851), SITE(167332)), 0.0); !truthy(t258523) ? t258523 : element(get(self, NM(1851), SITE(167333)), 1.0); });
}
// card 158742
Value w18521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t260311 = get(self, NM(220), SITE(169011)); !truthy(t260311) ? t260311 : get(({ const Value t260310 = get(self, NM(60), SITE(169012)); invoke(t260310, NM(2540), SITE(169013), nullptr, uint32_t(0)); }), NM(555), SITE(169014)); }))) {
(void)({ const Value t260312 = get(self, NM(60), SITE(169015)); invoke(t260312, NM(3965), SITE(169016), nullptr, uint32_t(0)); });
}
return undefined;
}
// guest 158923
Value w18540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260449 = get(self, NM(736), SITE(169184)); !truthy(t260449) ? t260449 : Value(!truthy(get(get(self, NM(1400), SITE(169185)), NM(3958), SITE(169186)))); });
}
// function 160168
Value w18670(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109796 = c[0]; 
(void)({ const Value t262286 = b_109796; set(self, NM(835), t262286, SITE(171111)); t262286; });
(void)({ const bool t262287 = false; set(self, NM(3533), Value(t262287), SITE(171112)); t262287; });
return undefined;
}
// airy 160214
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value e_109818 = c[0]; Value a2_109819 = c[1]; Value b_109820 = c[2]; 
return Value(({ Value t262313 = ({ const Value t262311[] = {get(e_109818, NM(505), SITE(171126)), a2_109819, b_109820}; call(G.up3_5365, undefined, t262311, uint32_t(3)); }); (num(t262313) * (1.0 - num(({ const Value t262312[] = {get(e_109818, NM(505), SITE(171127)), Value(9.0), Value(12.0)}; call(G.up3_5365, undefined, t262312, uint32_t(3)); })))); }));
}
// function 160260
Value w18721(const Call& c) { Globals& G = *now_; (void)c;     Value e_109862 = c[0]; 
return Value(({ double t262677 = ({ double t262675 = ({ Value t262672 = ({ Value t262669 = ({ const Value t262665[] = {e_109862, TX(2109)}; call(G.at16_5367, undefined, t262665, uint32_t(2)); }); add(t262669, Value(({ Value t262668 = ({ const Value t262666[] = {e_109862, TX(2107)}; call(G.at16_5367, undefined, t262666, uint32_t(2)); }); (num(t262668) * (truthy(({ const Value t262667 = get(e_109862, NM(1751), SITE(171304)); truthy(t262667) ? t262667 : get(e_109862, NM(1449), SITE(171305)); })) ? 1.0 : 0.3)); }))); }); (num(t262672) * num(({ Value t262671 = ({ Value t262670 = get(e_109862, NM(549), SITE(171306)); add(t262670, Value((0.7 * num(get(e_109862, NM(426), SITE(171307)))))); }); add(t262671, Value((truthy(get(e_109862, NM(1449), SITE(171309))) ? (0.3 * num(get(e_109862, NM(502), SITE(171308)))) : 0.0))); }))); }); (t262675 * num(({ const Value t262673 = e_109862; ({ const Value t262674[] = {Value(25.0), Value(190.0)}; invoke(t262673, NM(652), SITE(171310), t262674, uint32_t(2)); }); }))); }); (t262677 * num(({ const Value t262676[] = {get(e_109862, NM(608), SITE(171311)), Value(2.0), Value(8.0)}; call(G.up3_5365, undefined, t262676, uint32_t(3)); }))); }));
}
// function 160271
Value w18730(const Call& c) { Globals& G = *now_; (void)c;     Value e_109871 = c[0]; 
return Value((({ double t262740 = ({ Value t262737 = ({ const Value t262735[] = {e_109871, TX(14458), TX(12805), TX(2563), TX(14456)}; call(G.at16_5367, undefined, t262735, uint32_t(5)); }); (num(t262737) * num(({ Value t262736 = get(e_109871, NM(549), SITE(171340)); add(t262736, Value((0.5 * num(get(e_109871, NM(426), SITE(171341)))))); }))); }); (t262740 * num(({ const Value t262738 = e_109871; ({ const Value t262739[] = {Value(75.0), Value(262.0)}; invoke(t262738, NM(652), SITE(171342), t262739, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160510
Value w18902(const Call& c) { (void)c;     Value e_110051 = c[0]; 
return Value((({ double t263777 = ({ double t263776 = ({ Value t263773 = ({ const Value t263769 = e_110051; ({ const Value t263770[] = {TX(265), TX(571), TX(14449)}; invoke(t263769, NM(81), SITE(171816), t263770, uint32_t(3)); }); }); (num(t263773) * num(({ const Value t263771 = e_110051; ({ const Value t263772[] = {Value((-5.0)), Value(1.0)}; invoke(t263771, NM(624), SITE(171817), t263772, uint32_t(2)); }); }))); }); (t263776 * num(({ const Value t263774 = e_110051; ({ const Value t263775[] = {Value(50.0), Value(200.0)}; invoke(t263774, NM(652), SITE(171818), t263775, uint32_t(2)); }); }))); }); (t263777 * double(less(get(e_110051, NM(140), SITE(171819)), Value(2200.0), 0))); }) * 1.5));
}
// function 160556
Value w18947(const Call& c) { (void)c;     Value e_110096 = c[0]; 
return Value((({ Value t264131 = ({ Value t264128 = ({ Value t264127 = get(e_110096, NM(426), SITE(171997)); add(t264127, Value((0.5 * num(get(e_110096, NM(4086), SITE(171998)))))); }); add(t264128, Value((0.3 * num(get(e_110096, NM(549), SITE(171999)))))); }); (num(t264131) * num(({ const Value t264129 = e_110096; ({ const Value t264130[] = {Value(125.0), Value(250.0)}; invoke(t264129, NM(652), SITE(172000), t264130, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160893
Value w19075(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110295 = c.fn->held_()[0];  Value i_110308 = c[0]; 
return Value(({ double t265289 = ({ double t265288 = ({ Value t265287 = get(i_110308, NM(103), SITE(172815)); (num(t265287) - num(get(self, NM(1912), SITE(172816)))); }); Jhypot(t265288, num(get(i_110308, NM(522), SITE(172817)))); }); (t265289 < (num(b_110295) * 1.6)); }));
}
// function 160893
Value w19076(const Call& c) { (void)c;     Value k_110309 = c[0]; 
return ({ const Value t265290 = k_110309; ({ const Value t265291[] = {regex(TX(14498), ""), TX(2)}; invoke(t265290, NM(1662), SITE(172818), t265291, uint32_t(2)); }); });
}
// F6 161925
Value f19203(Value type_110765, Value f3_110766, Value q2_110767, Value c2_110756) { 
Value b_110768 = ({ const Value t267030 = c2_110756; invoke(t267030, NM(4067), SITE(174522), nullptr, uint32_t(0)); });
(void)({ const Value t267031 = type_110765; set(b_110768, NM(199), t267031, SITE(174523)); t267031; });
(void)({ const Value t267032 = f3_110766; set(get(b_110768, NM(4068), SITE(174524)), NM(114), t267032, SITE(174525)); t267032; });
if (truthy(q2_110767)) {
(void)({ const Value t267033 = q2_110767; set(get(b_110768, NM(1262), SITE(174526)), NM(114), t267033, SITE(174527)); t267033; });
}
return b_110768;
}
// function 162889
Value w19318(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_111227 = c.fn->held_()[0];  Value c2_111248 = c[0]; 
return ({ const Value t268467 = self; ({ const Value t268468[] = {({ Value t268469 = add(who3_111227, TX(67)); add(t268469, get(c2_111248, NM(91), SITE(175776))); })}; invoke(t268467, NM(2941), SITE(175777), t268468, uint32_t(1)); }); });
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
// share 164479
Value w19485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_111941 = c[0]; 
Value h4_111942 = get(self, NM(504), SITE(177654));
if (truthy(({ const bool t270692 = !truthy(h4_111942); t270692 ? Value(t270692) : get(self, NM(575), SITE(177655)); }))) {
return Value(1.0);
}
Value g_111943 = ({ const Value t270693[] = {v_111941, ({ const Value t270694 = get(h4_111942, NM(2018), SITE(177656)); truthy(t270694) ? t270694 : Value(0.0); })}; call(G.wetShare_5191, undefined, t270693, uint32_t(2)); });
(void)(g_111943 = ({ Value t270698 = g_111943; add(t270698, Value(({ double t270697 = ({ double t270695 = Jmin(num(g_111943), 0.1); (t270695 - num(g_111943)); }); (t270697 * num(({ const Value t270696[] = {get(h4_111942, NM(1393), SITE(177657)), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t270696, uint32_t(3)); }))); }))); }));
return ({ Value t270701 = g_111943; add(t270701, Value(({ double t270700 = ({ double t270699 = Jmin(num(g_111943), 0.04); (t270699 - num(g_111943)); }); (t270700 * num(get(h4_111942, NM(3189), SITE(177658)))); }))); });
}
// function 165771
Value w19627(const Call& c) { (void)c;     Value q2_112736 = c[0]; 
return Value((equal(get(q2_112736, NM(83), SITE(179228)), TX(54)) || equal(get(q2_112736, NM(83), SITE(179229)), TX(55))));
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
// function 166461
Value w19671(const Call& c) { (void)c;      
return null;
}
// air 166483
Value w19673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112988 = c[0]; Value ours3_112989 = c[1]; 
Value P15_112990 = ({ const Value t273203 = self; Value t273202 = get(t273203, NM(892), SITE(179961)); if (!truthy(t273202)) { t273202 = construct(global(NM(653), SITE(179963)), nullptr, uint32_t(0)); set(t273203, NM(892), t273202, SITE(179962)); } t273202; }); Value out10_112991 = ({ const Value t273205 = self; Value t273204 = get(t273205, NM(1736), SITE(179964)); if (!truthy(t273204)) { t273204 = Value(array()); set(t273205, NM(1736), t273204, SITE(179965)); } t273204; });
(void)({ const double t273206 = 0.0; set(out10_112991, NM(82), Value(t273206), SITE(179966)); t273206; });

(void)f19674(TX(1087), get(ours3_112989, NM(83), SITE(179967)), TX(313), ours3_112989, P15_112990, dt_112988, out10_112991);
for (Walk t273207(get(self, NM(1516), SITE(179968))); t273207.next();) { Value o_113000 = t273207.now();
if (truthy(o_113000)) {
(void)({ Value t273210 = get(o_113000, NM(80), SITE(179969)); Value t273211 = get(o_113000, NM(152), SITE(179970)); Value t273212 = get(o_113000, NM(193), SITE(179971)); f19674(t273210, t273211, t273212, made(SHAPE(2709), {get(o_113000, NM(103), SITE(179972)), Value(({ Value t273208 = get(o_113000, NM(81), SITE(179973)); (num(t273208) * G.LANE_288); })), get(o_113000, NM(296), SITE(179974)), ({ const Value t273209 = get(o_113000, NM(1184), SITE(179975)); truthy(t273209) ? t273209 : Value(0.0); }), Value((less(get(o_113000, NM(2034), SITE(179977)), Value(30.0), 0) ? (1.0 - (num(get(o_113000, NM(2034), SITE(179976))) / 30.0)) : 0.0)), Value(equal(get(o_113000, NM(2373), SITE(179978)), TX(2936)))}), P15_112990, dt_112988, out10_112991); });
}
}
(void)({ const Value t273213 = out10_112991; set(get(self, NM(807), SITE(179979)), NM(732), t273213, SITE(179980)); t273213; });
return out10_112991;
}
// function 166712
Value w19690(const Call& c) { (void)c;   const Value tour2_113077 = c.fn->held_()[0];  Value k_113078 = c[0]; Value v_113079 = c[1]; 
return ({ const Value t273486 = get(tour2_113077, NM(3876), SITE(180249)); ({ const Value t273487[] = {k_113078, v_113079}; invoke(t273486, NM(2539), SITE(180250), t273487, uint32_t(2)); }); });
}
// constructor 167491
Value w19746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274673 = construct(G.Spring_5581, nullptr, uint32_t(0)); set(self, NM(116), t274673, SITE(181356)); t274673; });
(void)({ const Value t274674 = construct(G.Spring_5581, nullptr, uint32_t(0)); set(self, NM(61), t274674, SITE(181357)); t274674; });
(void)({ const Value t274675 = construct(G.Spring_5581, nullptr, uint32_t(0)); set(self, NM(174), t274675, SITE(181358)); t274675; });
(void)({ const Value t274676 = self; invoke(t274676, NM(1398), SITE(181359), nullptr, uint32_t(0)); });
return self;
}
// m3 168454
Value f19838(Value q2_113754) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(183175)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_113754)) * 3.2808)))), TX(2045)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_113754))))), TX(1967)));
}
// X 168722
Value w19860(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_113953 = c.fn->held_()[0]; const double half6_113958 = num(c.fn->held_()[1]); const Value k_113955 = c.fn->held_()[2];  Value m4_113963 = c[0]; 
return add(px3_113953, Value((({ Value t277184 = add(Value(half6_113958), m4_113963); (num(t277184) - num(get(self, NM(1912), SITE(184453)))); }) * num(k_113955))));
}
// function 170171
Value w20023(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value used_114600 = c.fn->held_()[0]; const Value now5_114601 = c.fn->held_()[1];  Value b_114602 = c[0]; Value n3_114603 = c[1]; 
(void)({ const bool t278559 = false; put(get(self, NM(4301), SITE(185622)), n3_114603, Value(t278559)); t278559; });
if (truthy(({ const Value t278561 = get(b_114602, NM(3047), SITE(185623)); truthy(t278561) ? t278561 : Value(({ Value t278560 = get(b_114602, NM(114), SITE(185624)); less(t278560, Value(G.ON2_5641), 1); })); }))) {
{
Value t_114604 = element(get(self, NM(1009), SITE(185625)), n3_114603);
(void)({ Value t278565 = get(self, NM(1009), SITE(185626)); ({ const Value t278564 = (truthy(({ const Value t278563 = used_114600; truthy(t278563) ? t278563 : Value(equal(t_114604, Value((-1.0)))); })) ? Value((-1.0)) : ({ const Value t278562 = t_114604; !t278562.none() ? t278562 : now5_114601; })); put(t278565, n3_114603, t278564); t278564; }); });
(void)({ Value t278568 = get(self, NM(282), SITE(185629)); ({ const bool t278567 = (less(element(get(self, NM(1009), SITE(185627)), n3_114603), Value(0.0), 3) && ({ double t278566 = (num(now5_114601) - num(element(get(self, NM(1009), SITE(185628)), n3_114603))); (t278566 >= (G.HELD2_5631 * 1000.0)); })); put(t278568, n3_114603, Value(t278567)); t278567; }); });
}
} else {
if (({ Value t278569 = element(get(self, NM(1009), SITE(185630)), n3_114603); !equal(t278569, ({ 0.0; undefined; })); })) {
{
(void)({ Value t278571 = get(self, NM(4301), SITE(185633)); ({ const bool t278570 = ((!truthy(used_114600) && less(element(get(self, NM(1009), SITE(185631)), n3_114603), Value(0.0), 3)) && !truthy(element(get(self, NM(282), SITE(185632)), n3_114603))); put(t278571, n3_114603, Value(t278570)); t278570; }); });
(void)({ const bool t278572 = false; put(get(self, NM(282), SITE(185634)), n3_114603, Value(t278572)); t278572; });
(void)eraseAt(get(self, NM(1009), SITE(185635)), n3_114603);
}
}
}
return undefined;
}
// ask 172299
Value w20171(const Call& c) { (void)c;      
return listed({TX(15040), listed({listed({TX(630), TX(15041), TX(15042)}), listed({TX(3059), TX(15043), TX(15044)})})});
}
// none 172479
Value w20228(const Call& c) { (void)c;      
return TX(15264);
}
// tease 172685
Value w20297(const Call& c) { (void)c;      
return TX(15513);
}
// title 172968
Value w20366(const Call& c) { (void)c;     Value x_115331 = c[0]; 
return (equal(get(get(get(x_115331, NM(103), SITE(187827)), NM(2212), SITE(187828)), NM(101), SITE(187829)), TX(3239)) ? TX(15824) : (equal(get(get(get(x_115331, NM(103), SITE(187824)), NM(2212), SITE(187825)), NM(101), SITE(187826)), TX(3240)) ? TX(15825) : TX(15826)));
}
// function 174780
Value w20730(const Call& c) { (void)c;   const Value id_115855 = c.fn->held_()[0];  Value x_115859 = c[0]; 
return Value(({ Value t281445 = get(x_115859, NM(80), SITE(188606)); equal(t281445, Value(num(id_115855))); }));
}
// function 175078
Value w20758(const Call& c) { (void)c;     Value c2_115970 = c[0]; 
return Value(!truthy(get(c2_115970, NM(2337), SITE(188912))));
}
// wet 175373
Value w20786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116043 = c[0]; 
Value e_116044 = get(s2_116043, NM(2255), SITE(189234));
(void)({ const Value t282309[] = {({ const bool t282317 = ((equal(({ Value t282311; t282311 = ({ const Value t282312 = e_116044; if (t282312.none()) goto L282310; get(t282312, NM(83), SITE(189235)); }); L282310: t282311; }), TX(3555)) && equal(get(e_116044, NM(1913), SITE(189236)), TX(3638))) && equal(({ Value t282314; t282314 = ({ const Value t282315 = get(e_116044, NM(544), SITE(189237)); if (t282315.none()) goto L282313; get(t282315, NM(542), SITE(189238)); }); L282313: t282314; }), TX(3556))); !t282317 ? Value(t282317) : ({ const Value t282316[] = {s2_116043, e_116044}; call(G.roadRubber_5966, undefined, t282316, uint32_t(2)); }); }), TX(16219)}; call(G.need2_5943, undefined, t282309, uint32_t(2)); });
(void)({ const bool t282318 = true; set(e_116044, NM(729), Value(t282318), SITE(189239)); t282318; });
if (!looseEqual(get(get(e_116044, NM(2211), SITE(189240)), NM(2105), SITE(189241)), null)) {
(void)({ Value t282323 = get(e_116044, NM(2211), SITE(189247)); ({ const Value t282322 = ({ const Value t282319[] = {Value(({ Value t282321 = get(get(e_116044, NM(2211), SITE(189242)), NM(2105), SITE(189243)); (num(t282321) * num(({ const Value t282320[] = {get(get(e_116044, NM(2211), SITE(189244)), NM(532), SITE(189245)), get(e_116044, NM(1458), SITE(189246)), TX(14629)}; call(G.over22_5856, undefined, t282320, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t282319, uint32_t(1)); }); set(t282323, NM(2105), t282322, SITE(189248)); t282322; }); });
}
(void)({ const Value t282324 = G.A2_5947; ({ const Value t282325[] = {s2_116043}; invoke(t282324, NM(1621), SITE(189249), t282325, uint32_t(1)); }); });
return undefined;
}
// function 176545
Value w20871(const Call& c) { (void)c;     Value __116219 = c[0]; Value k_116220 = c[1]; 
return add(TX(16290), k_116220);
}
// function 176641
Value w20897(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116269 = c[0]; 
return ({ const Value t282879[] = {glue({TX(16329), ({ const Value t282880[] = {get(c2_116269, NM(532), SITE(189820))}; call(G.the_5777, undefined, t282880, uint32_t(1)); })}), listed({TX(3140), get(c2_116269, NM(80), SITE(189821))}), made(SHAPE(2855), {glue({get(get(c2_116269, NM(2148), SITE(189822)), NM(12), SITE(189823)), TX(3223), (less(get(get(c2_116269, NM(2148), SITE(189824)), NM(12), SITE(189825)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3138)}), Value(1.0)})}; call(G.ch_6013, undefined, t282879, uint32_t(3)); });
}
// function 176740
Value w20951(const Call& c) { (void)c;     Value x_116394 = c[0]; 
return ({ const Value t283717 = ({ const Value t283716 = get(x_116394, NM(2131), SITE(190612)); truthy(t283716) ? t283716 : get(x_116394, NM(833), SITE(190613)); }); truthy(t283717) ? t283717 : get(x_116394, NM(2323), SITE(190614)); });
}
// function 176765
Value w20977(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value x_116430 = c[0]; 
return ({ const Value t283782[] = {get(element(G.GEAR_5872, x_116430), NM(91), SITE(190709)), listed({TX(2785), x_116430, get(c2_116380, NM(80), SITE(190710))}), made(SHAPE(2893), {get(element(G.GEAR_5872, x_116430), NM(718), SITE(190711)), glue({TX(16372), get(element(G.GEAR_5872, x_116430), NM(2307), SITE(190712)), TX(2884)})})}; call(G.ch_6013, undefined, t283782, uint32_t(3)); });
}
// function 177857
Value w21146(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116791 = c.fn->held_()[0];  Value p2_116793 = c[0]; 
return ({ const Value t284872[] = {p2_116793, made(SHAPE(2928), {Value((num(get(c2_116791, NM(174), SITE(192041))) * 13.0)), get(c2_116791, NM(174), SITE(192042))})}; call(G.wallfan_2471, undefined, t284872, uint32_t(2)); });
}
// function 177912
Value w21164(const Call& c) { (void)c;     Value c2_116830 = c[0]; 
double u_116831 = Jmod(num(get(c2_116830, NM(174), SITE(192143))), 3.4); Value a2_116832 = add(element(get(get(c2_116830, NM(892), SITE(192144)), NM(621), SITE(192145)), 0.0), Value((3.3 * 0.28))); Value k_116833 = get(get(c2_116830, NM(806), SITE(192146)), NM(152), SITE(192147));
if (!truthy(({ Value t284950; t284950 = ({ const Value t284951 = get(get(c2_116830, NM(103), SITE(192148)), NM(1146), SITE(192149)); if (t284951.none()) goto L284949; get(t284951, NM(4391), SITE(192150)); }); L284949: t284950; }))) {
(void)({ const Value t284952 = get(c2_116830, NM(124), SITE(192151)); ({ const Value t284953[] = {({ const Value t284954 = c2_116830; ({ const Value t284955[] = {a2_116832}; invoke(t284954, NM(481), SITE(192152), t284955, uint32_t(1)); }); }), get(get(c2_116830, NM(806), SITE(192153)), NM(8), SITE(192154)), Value(function(w21165, "", 1, {Value(u_116831)}, 2))}; invoke(t284952, NM(81), SITE(192155), t284953, uint32_t(3)); }); });
}
return undefined;
}
// lathe 178526
Value w21265(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_6124;
}
// under 178536
Value w21275(const Call& c) { Globals& G = *now_; (void)c;      
return G.under9_6130;
}
// fits 178703
Value w21294(const Call& c) { (void)c;     Value G23_117109 = c[0]; 
return get(G23_117109, NM(1146), SITE(192736));
}
// function 178808
Value w21302(const Call& c) { Globals& G = *now_; (void)c;   const double R6_117139 = num(c.fn->held_()[0]);  Value p2_117141 = c[0]; 
(void)({ const Value t285742 = p2_117141; ({ const Value t285743[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1843)}; invoke(t285742, NM(61), SITE(192821), t285743, uint32_t(5)); }); });
{ double e_117142 = 0.0;
for (; (e_117142 < 9.0); (e_117142 = (e_117142 + 1.0))) {
(void)({ const Value t285745 = p2_117141; ({ const Value t285746[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_117142 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_117142 * 0.024)))})}), TX(4321), Value(0.009)}; invoke(t285745, NM(117), SITE(192822), t285746, uint32_t(3)); }); });
} }
(void)({ const Value t285747 = p2_117141; ({ const Value t285748[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R6_117139)}), listed({Value((-0.07)), Value(R6_117139)})}), TX(16859)}; invoke(t285747, NM(124), SITE(192823), t285748, uint32_t(2)); }); });
for (Walk t285749(listed({Value((-0.048)), Value(0.048)})); t285749.next();) { Value q2_117143 = t285749.now();
{
(void)({ const Value t285750 = p2_117141; ({ const Value t285751[] = {listed({listed({Value((num(q2_117143) * 0.75)), Value(0.15)}), listed({q2_117143, Value(0.47)})}), TX(1867), Value(0.013)}; invoke(t285750, NM(496), SITE(192824), t285751, uint32_t(3)); }); });
(void)({ const Value t285752 = p2_117141; ({ const Value t285753[] = {Value((num(q2_117143) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1836), Value(1.0), Value(0.012)}; invoke(t285752, NM(61), SITE(192825), t285753, uint32_t(7)); }); });
}
}
(void)({ const Value t285754 = p2_117141; ({ const Value t285755[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_6116, Value(0.0)}; invoke(t285754, NM(61), SITE(192826), t285755, uint32_t(6)); }); });
return undefined;
}
// function 179339
Value w21358(const Call& c) { (void)c;   const Value c2_117299 = c.fn->held_()[0];  Value p_117300 = c[0]; 
return ({ const Value t286155 = p_117300; ({ const Value t286156[] = {Value(0.36), Value(0.685), Value(function(w21359, "", 1, {c2_117299}, 2))}; invoke(t286155, NM(638), SITE(193097), t286156, uint32_t(3)); }); });
}
// function 179362
Value w21363(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117309 = c[0]; 
if (truthy(({ const Value t286196 = get(c2_117309, NM(563), SITE(193138)); truthy(t286196) ? t286196 : Value(!truthy(get(get(c2_117309, NM(892), SITE(193139)), NM(898), SITE(193140)))); }))) {
return undefined;
}
double a2_117310 = (std::sin((num(get(c2_117309, NM(174), SITE(193141))) * 0.8)) * 0.012);
(void)({ const Value t286197[] = {get(c2_117309, NM(124), SITE(193142)), c2_117309, Value((num(element(get(get(c2_117309, NM(892), SITE(193143)), NM(1098), SITE(193144)), 0.0)) - 0.02)), Value(2.62), Value(a2_117310), get(c2_117309, NM(174), SITE(193145))}; call(G.block6_6146, undefined, t286197, uint32_t(6)); });
return undefined;
}
// slung 179514
Value w21382(const Call& c) { (void)c;     Value G23_117387 = c[0]; Value i_117388 = c[1]; Value y_117389 = c[2]; Value x_117390 = c[3]; Value H7_117391 = c[4]; Value t_117392 = c[5]; Value pull2_117393 = c[6]; Value t286336 = c[7]; if (t286336.undef()) t286336 = Value(object()); Value s2_117394 = t286336; Value t286337 = c[8]; if (t286337.undef()) t286337 = Value(1.0); Value d_117395 = t286337; 
return Value(function(w21383, "", 1, {y_117389, H7_117391, i_117388, G23_117387, x_117390, t_117392, pull2_117393, d_117395, s2_117394}, 2));
}
// function 179606
Value w21401(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117432 = c[0]; 
const Value t286418 = c2_117432; needObject(t286418); Value P15_117433 = get(t286418, NM(892), SITE(193315)); Value w_117434 = ({ const Value t286419[] = {TX(3160), get(P15_117433, NM(690), SITE(193316))}; construct(G.Way2_6083, t286419, uint32_t(2)); });
(void)({ const Value t286442 = ({ const Value t286440 = ({ const Value t286438 = ({ const Value t286436 = ({ const Value t286434 = ({ const Value t286432 = ({ const Value t286430 = ({ const Value t286428 = ({ const Value t286426 = ({ const Value t286424 = ({ const Value t286422 = ({ const Value t286420 = w_117434; ({ const Value t286421[] = {Value((-1.0))}; invoke(t286420, NM(169), SITE(193317), t286421, uint32_t(1)); }); }); ({ const Value t286423[] = {TX(117), Value(1.6)}; invoke(t286422, NM(1140), SITE(193318), t286423, uint32_t(2)); }); }); ({ const Value t286425[] = {Value(1.0)}; invoke(t286424, NM(169), SITE(193319), t286425, uint32_t(1)); }); }); ({ const Value t286427[] = {TX(1446), Value(1.2)}; invoke(t286426, NM(1140), SITE(193320), t286427, uint32_t(2)); }); }); ({ const Value t286429[] = {Value((num(get(P15_117433, NM(186), SITE(193321))) - 0.8)), Value(1.0)}; invoke(t286428, NM(1136), SITE(193322), t286429, uint32_t(2)); }); }); ({ const Value t286431[] = {Value(1.0)}; invoke(t286430, NM(169), SITE(193323), t286431, uint32_t(1)); }); }); ({ const Value t286433[] = {TX(1238), Value(1.8)}; invoke(t286432, NM(1140), SITE(193324), t286433, uint32_t(2)); }); }); ({ const Value t286435[] = {TX(1386), Value(1.4)}; invoke(t286434, NM(1140), SITE(193325), t286435, uint32_t(2)); }); }); ({ const Value t286437[] = {TX(1446), Value(1.2)}; invoke(t286436, NM(1140), SITE(193326), t286437, uint32_t(2)); }); }); ({ const Value t286439[] = {TX(1241), Value(1.6)}; invoke(t286438, NM(1140), SITE(193327), t286439, uint32_t(2)); }); }); ({ const Value t286441[] = {get(P15_117433, NM(690), SITE(193328)), Value(1.0)}; invoke(t286440, NM(1136), SITE(193329), t286441, uint32_t(2)); }); }); invoke(t286442, NM(101), SITE(193330), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117434, NM(174), SITE(193331)), listed({listed({Value((num(get(w_117434, NM(174), SITE(193332))) - 5.6)), TX(3160), TX(16952)})}), Value(array()), Value(function(w21402, "at", 1, {w_117434}, 2))});
}
// function 179639
Value w21413(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117455 = c[0]; 
const Value t286503 = c2_117455; needObject(t286503); Value P15_117456 = get(t286503, NM(892), SITE(193375)); double x_117457 = (num(get(P15_117456, NM(1799), SITE(193376))) - 0.5); Value w_117458 = ({ const Value t286504[] = {TX(3160), get(P15_117456, NM(690), SITE(193377))}; construct(G.Way2_6083, t286504, uint32_t(2)); });
(void)({ const Value t286507 = ({ const Value t286505 = w_117458; ({ const Value t286506[] = {Value(x_117457), Value(1.05)}; invoke(t286505, NM(1136), SITE(193378), t286506, uint32_t(2)); }); }); ({ const Value t286508[] = {Value(1.0)}; invoke(t286507, NM(169), SITE(193379), t286508, uint32_t(1)); }); });
Value t0_117459 = get(w_117458, NM(174), SITE(193380));
(void)({ const Value t286519 = ({ const Value t286517 = ({ const Value t286515 = ({ const Value t286513 = ({ const Value t286511 = ({ const Value t286509 = w_117458; ({ const Value t286510[] = {TX(286), Value(1.6), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t286509, NM(1140), SITE(193381), t286510, uint32_t(3)); }); }); ({ const Value t286512[] = {TX(1604), Value(0.5)}; invoke(t286511, NM(1140), SITE(193382), t286512, uint32_t(2)); }); }); ({ const Value t286514[] = {TX(272), Value(1.6)}; invoke(t286513, NM(1140), SITE(193383), t286514, uint32_t(2)); }); }); ({ const Value t286516[] = {TX(1213), Value(1.8), made(SHAPE(1041), {made(SHAPE(1065), {Value((-0.4))})})}; invoke(t286515, NM(1140), SITE(193384), t286516, uint32_t(3)); }); }); ({ const Value t286518[] = {get(P15_117456, NM(690), SITE(193385)), Value(1.05)}; invoke(t286517, NM(1136), SITE(193386), t286518, uint32_t(2)); }); }); invoke(t286519, NM(101), SITE(193387), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117458, NM(174), SITE(193388)), listed({listed({add(t0_117459, Value(1.1)), TX(3160), TX(16959)})}), listed({listed({add(t0_117459, Value(1.6)), TX(4710), Value(0.0), Value(0.8), add(t0_117459, Value(3.2))})}), Value(function(w21414, "at", 1, {w_117458, t0_117459, Value(x_117457)}, 2))});
}
// act 179736
Value w21454(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_8408;
}
// answer2 181001
Value w21606(const Call& c) { (void)c;     Value shop2_117831 = c[0]; Value id_117832 = c[1]; Value n3_117833 = c[2]; Value S44_117834 = c[3]; 
if (equal(id_117832, TX(4492))) {
{
(void)({ const Value t287621[] = {TX(1442), Value((-6.0))}; call(S44_117834, undefined, t287621, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117832, TX(77))) {
{
(void)({ const Value t287622[] = {TX(1390)}; call(S44_117834, undefined, t287622, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117832, TX(1784))) {
{
(void)({ const Value t287623[] = {TX(751)}; call(S44_117834, undefined, t287623, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117832, TX(4092))) {
{
(void)({ const Value t287624[] = {TX(1524)}; call(S44_117834, undefined, t287624, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117832, TX(1737))) {
{
(void)({ const Value t287625[] = {TX(4247), Value((-8.0))}; call(S44_117834, undefined, t287625, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117832, TX(4494))) {
{
(void)({ const Value t287626[] = {TX(1589), Value((-6.0))}; call(S44_117834, undefined, t287626, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 181247
Value w21657(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181775
Value w21732(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118181 = c.fn->held_()[0];   
Value g_118182 = get(({ Value t288661 = G.ART2_708; element(t288661, get(G23_118181, NM(532), SITE(194855))); }), NM(228), SITE(194856)); Value l_118183 = ({ const Value t288667 = ({ const Value t288666 = ({ const Value t288664 = (truthy(({ const Value t288662 = global(NM(122), SITE(194857)); ({ const Value t288663[] = {g_118182}; invoke(t288662, NM(773), SITE(194858), t288663, uint32_t(1)); }); })) ? g_118182 : listed({g_118182})); ({ const Value t288665[] = {Value(function(w21733, "", 1, {}, 2))}; invoke(t288664, NM(16), SITE(194859), t288665, uint32_t(1)); }); }); invoke(t288666, NM(212), SITE(194860), nullptr, uint32_t(0)); }); ({ const Value t288668[] = {Value(function(w21736, "", 1, {G23_118181}, 2))}; invoke(t288667, NM(70), SITE(194861), t288668, uint32_t(1)); }); });
if ((!equal(get(G23_118181, NM(83), SITE(194862)), TX(2744)) || !truthy(lengthOf(l_118183, SITE(194863))))) {
return listed({Value((num(get(get(G23_118181, NM(149), SITE(194864)), NM(7), SITE(194865))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_118184 = ({ const Value t288669 = l_118183; ({ const Value t288670[] = {Value(function(w21737, "", 2, {}, 2))}; invoke(t288669, NM(132), SITE(194866), t288670, uint32_t(1)); }); }); double top3_118185 = num(({ const Value t288671 = global(NM(14), SITE(194867)); ({ Arr* t288672 = array(1); spread(t288672, ({ const Value t288673 = l_118183; ({ const Value t288674[] = {Value(function(w21738, "", 1, {}, 2))}; invoke(t288673, NM(16), SITE(194868), t288674, uint32_t(1)); }); })); const Value t288672r = invoke(t288671, NM(130), SITE(194869), t288672->a, uint32_t(t288672->n)); keep(t288672); t288672r; }); })); Value head6_118186 = ({ const Value t288677 = ({ const Value t288675 = l_118183; ({ const Value t288676[] = {Value(function(w21739, "", 1, {Value(top3_118185)}, 2))}; invoke(t288675, NM(70), SITE(194870), t288676, uint32_t(1)); }); }); ({ const Value t288678[] = {Value(function(w21740, "", 2, {}, 2))}; invoke(t288677, NM(132), SITE(194871), t288678, uint32_t(1)); }); }); double a2_118187 = ({ double t288681 = ({ Value t288679 = element(head6_118186, 1.0); (num(t288679) - num(element(foot8_118184, 1.0))); }); std::atan2(t288681, ({ Value t288680 = element(foot8_118184, 0.0); (num(t288680) - num(element(head6_118186, 0.0))); })); });
return listed({Value((num(element(foot8_118184, 0.0)) - 0.06)), add(element(foot8_118184, 1.0), Value(0.13)), Value(a2_118187)});
}
// play 181805
Value w21753(const Call& c) { (void)c;   const Value d_118225 = c.fn->held_()[0];  Value c2_118226 = c[0]; 
return f6393(c2_118226, d_118225);
}
// amends 181808
Value w21762(const Call& c) { (void)c;     Value d_118235 = c[0]; 
return made(SHAPE(2974), {TX(17230), listed({({ Obj* t288773 = object(8); copyInto(t288773, d_118235); t288773->put(NM(647), TX(2387)); t288773->put(NM(1145), TX(3336)); t288773->put(NM(532), Value(19.0)); t288773->put(NM(1232), TX(3035)); t288773->put(NM(633), Value(9.2)); t288773->put(NM(729), Value(0.0)); t288773->put(NM(1112), Value(function(w21763, "play", 1, {d_118235}, 2))); Value{t288773}; })})});
}
// function 183259
Value w21830(const Call& c) { (void)c;     Value l_118424 = c[0]; 
return element(l_118424, 0.0);
}
// at 183427
Value w21877(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118544 = c.fn->held_()[0]; const Value t0_118545 = c.fn->held_()[1];  Value t_118546 = c[0]; 
return made(SHAPE(2997), {({ const Value t289316 = w_118544; ({ const Value t289317[] = {t_118546}; invoke(t289316, NM(81), SITE(195326), t289317, uint32_t(1)); }); }), made(SHAPE(1128), {Value(({ double t289321 = ({ Value t289320 = ({ const Value t289318[] = {t_118546, Value(0.0), Value(0.6)}; call(G.S40_6327, undefined, t289318, uint32_t(3)); }); (num(t289320) * (1.0 - num(({ const Value t289319[] = {t_118546, Value((num(get(w_118544, NM(174), SITE(195327))) - 1.2)), Value((num(get(w_118544, NM(174), SITE(195328))) - 0.5))}; call(G.S40_6327, undefined, t289319, uint32_t(3)); })))); }); (t289321 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_118546) - num(t0_118545)) - 2.7)) * 6.0))))); }))})});
}
// function 183638
Value w21938(const Call& c) { (void)c;     Value q2_118733 = c[0]; Value n3_118734 = c[1]; 
return Value((Jmod(num(n3_118734), 3.0) < 2.0));
}
// function 183646
Value w21943(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118741 = c[0]; 
return listed({r4_118741, ({ const Value t289820 = global(NM(50), SITE(195718)); ({ const Value t289821[] = {({ const Value t289822 = get(element(G.OWN9_6281, r4_118741), NM(4428), SITE(195719)); truthy(t289822) ? t289822 : Value(object()); })}; invoke(t289820, NM(112), SITE(195720), t289821, uint32_t(1)); }); })});
}
// function 184648
Value w22078(const Call& c) { Globals& G = *now_; (void)c;   const Value l_119064 = c.fn->held_()[0]; const Value V5_119063 = c.fn->held_()[1];  Value m3_119069 = c[0]; Value n3_119070 = c[1]; 
return ({ const Value t291083 = l_119064; ({ const Value t291084[] = {made(SHAPE(2941), {add(TX(2304), n3_119070), ({ const Value t291085 = V5_119063; ({ const Value t291086[] = {Value((num(m3_119069) - 0.6))}; invoke(t291085, NM(481), SITE(196945), t291086, uint32_t(1)); }); }), Value(({ Value t291088 = get(V5_119063, NM(456), SITE(196946)); (num(t291088) - ({ double t291087 = (G.HIGH7_6049 - 0.25); (t291087 * num(get(V5_119063, NM(152), SITE(196947)))); })); })), Value((1.2 * num(get(V5_119063, NM(152), SITE(196948))))), Value((0.25 * num(get(V5_119063, NM(152), SITE(196949)))))})}; invoke(t291083, NM(2), SITE(196950), t291084, uint32_t(1)); }); });
}
// function 185304
Value w22202(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119445 = c.fn->held_()[0]; const Value h4_119446 = c.fn->held_()[1]; const Value s2_119447 = c.fn->held_()[2];  Value p2_119448 = c[0]; 
(void)({ const Value t292245 = p2_119448; ({ const Value t292246[] = {Value((num(w_119445) / 2.0)), Value((num(w_119445) * 0.55)), Value(0.4)}; invoke(t292245, NM(239), SITE(198098), t292246, uint32_t(3)); }); });
(void)({ const Value t292247 = p2_119448; ({ const Value t292248[] = {Value(0.0), Value(0.0), w_119445, h4_119446, TX(17369), G.INK15_6385, Value(0.01)}; invoke(t292247, NM(61), SITE(198099), t292248, uint32_t(7)); }); });
(void)({ const Value t292249 = p2_119448; ({ const Value t292250[] = {Value(((num(w_119445) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_119446, TX(17370), Value(0.0)}; invoke(t292249, NM(61), SITE(198100), t292250, uint32_t(6)); }); });
(void)({ const Value t292251 = p2_119448; ({ const Value t292252[] = {Value(0.0), Value((num(h4_119446) - 0.05)), w_119445, Value(0.05), TX(17371), Value(0.0)}; invoke(t292251, NM(61), SITE(198101), t292252, uint32_t(6)); }); });
(void)({ const Value t292253 = p2_119448; ({ const Value t292254[] = {s2_119447, Value((num(w_119445) / 2.0)), Value((num(h4_119446) * 0.32)), Value(0.075), TX(17372), TX(11), Value(600.0)}; invoke(t292253, NM(174), SITE(198102), t292254, uint32_t(7)); }); });
return undefined;
}
// function 185357
Value w22216(const Call& c) { (void)c;   const Value c2_119474 = c.fn->held_()[0]; const Value t_119475 = c.fn->held_()[1]; const Value kick_119476 = c.fn->held_()[2];  Value p_119478 = c[0]; 
return ({ const Value t292310 = p_119478; ({ const Value t292311[] = {Value((num(get(get(c2_119474, NM(892), SITE(198145)), NM(186), SITE(198146))) - 0.9)), Value(0.02), Value(function(w22217, "", 1, {t_119475, kick_119476}, 2))}; invoke(t292310, NM(638), SITE(198147), t292311, uint32_t(3)); }); });
}
// function 185716
Value w22265(const Call& c) { (void)c;   const Value own9_119604 = c.fn->held_()[0];  Value m3_119608 = c[0]; 
return (equal(get(m3_119608, NM(425), SITE(198290)), TX(3155)) ? ({ Obj* t292524 = object(2); copyInto(t292524, m3_119608); copyInto(t292524, own9_119604); Value{t292524}; }) : m3_119608);
}
// bale 186228
Value f22342(double a2_119870, double y_119871, Value p_119848, Value R6_119850) { 
(void)({ const Value t293238 = p_119848; ({ const Value t293239[] = {Value(a2_119870), Value(y_119871), Value(0.92), Value(0.46), ({ const Value t293240 = p_119848; ({ const Value t293241[] = {Value(0.0), Value((y_119871 + 0.46)), Value(0.0), Value(y_119871), listed({Value(0.0), TX(17509)}), listed({Value(1.0), TX(17510)})}; invoke(t293240, NM(127), SITE(198733), t293241, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t293238, NM(61), SITE(198734), t293239, uint32_t(7)); }); });
{ double i_119872 = 0.0;
for (; (i_119872 < 26.0); (i_119872 = (i_119872 + 1.0))) {
{
double u_119873 = ((a2_119870 + 0.05) + (num(call(R6_119850, undefined, nullptr, uint32_t(0))) * 0.74)); double v_119874 = ((y_119871 + 0.05) + (num(call(R6_119850, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t293243 = p_119848; ({ const Value t293244[] = {listed({listed({Value(u_119873), Value(v_119874)}), listed({Value((u_119873 + 0.1)), Value((v_119874 + (0.03 * (num(call(R6_119850, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17511), Value(0.008)}; invoke(t293243, NM(117), SITE(198735), t293244, uint32_t(3)); }); });
}
} }
for (Walk t293245(listed({Value(0.26), Value(0.66)})); t293245.next();) { Value q2_119875 = t293245.now();
(void)({ const Value t293246 = p_119848; ({ const Value t293247[] = {listed({listed({add(Value(a2_119870), q2_119875), Value(y_119871)}), listed({add(Value(a2_119870), q2_119875), Value((y_119871 + 0.46))})}), TX(4378), Value(0.012)}; invoke(t293246, NM(117), SITE(198736), t293247, uint32_t(3)); }); });
}
return undefined;
}
// place7 186349
Value w22358(const Call& c) { (void)c;     Value d_119963 = c[0]; 
Box* a2_119964 = box(Value(0.0));
return ({ const Value t293374 = ({ const Value t293372 = get(d_119963, NM(1318), SITE(198801)); ({ const Value t293373[] = {Value(0.0), Value(5.0)}; invoke(t293372, NM(74), SITE(198802), t293373, uint32_t(2)); }); }); ({ const Value t293375[] = {Value(function(w22359, "", 1, {Value(reinterpret_cast<uint64_t>(a2_119964), 0)}, 2))}; invoke(t293374, NM(16), SITE(198803), t293375, uint32_t(1)); }); });
}
// live 186614
Value w22394(const Call& c) { Globals& G = *now_; (void)c;     Value p_120110 = c[0]; Value c2_120111 = c[1]; 
if (({ Value t293838 = get(c2_120111, NM(174), SITE(199082)); less(t293838, Value(G.COME_6481), 2); })) {
return undefined;
}
Value w_120112 = ({ const Value t293839 = G.bank6_6488; ({ const Value t293840[] = {c2_120111}; invoke(t293839, NM(762), SITE(199083), t293840, uint32_t(1)); }); }); double at19_120113 = ({ Value t293841 = get(w_120112, NM(481), SITE(199084)); (num(t293841) - num(get(G.TRUCK2_6486, NM(270), SITE(199085)))); }); double a2_120114 = std::asin(num(({ const Value t293842[] = {Value(({ Value t293843 = get(w_120112, NM(145), SITE(199086)); (num(t293843) / num(get(w_120112, NM(435), SITE(199087)))); }))}; call(G.clamp60_6439, undefined, t293842, uint32_t(1)); }))); double rear2_120115 = ({ double t293845 = ({ Value t293844 = (truthy(get(w_120112, NM(710), SITE(199090))) ? get(w_120112, NM(614), SITE(199088)) : get(w_120112, NM(481), SITE(199089))); (num(t293844) - num(get(G.TRUCK2_6486, NM(270), SITE(199091)))); }); (t293845 - (num(get(w_120112, NM(435), SITE(199092))) * std::cos(a2_120114))); }); Value r4_120116 = get(element(get(get(w_120112, NM(1510), SITE(199093)), NM(236), SITE(199094)), 0.0), NM(61), SITE(199095)); double y_120117 = (-0.42);
(void)({ const Value t293846 = p_120110; ({ const Value t293847[] = {Value(0.0), Value(y_120117), Value(function(w22395, "", 1, {w_120112, Value(rear2_120115), r4_120116, Value(a2_120114), c2_120111}, 2))}; invoke(t293846, NM(638), SITE(199096), t293847, uint32_t(3)); }); });
return undefined;
}
// function 187532
Value w22501(const Call& c) { (void)c;   const double w_120584 = num(c.fn->held_()[0]); const double h4_120585 = num(c.fn->held_()[1]); const Value col_120609 = c.fn->held_()[2]; const Value line10_120610 = c.fn->held_()[3];  Value p2_120612 = c[0]; 
(void)({ const Value t295242 = p2_120612; ({ const Value t295243[] = {listed({listed({Value(((-w_120584) / 2.0)), Value((((-h4_120585) / 2.0) + 0.003))}), listed({Value((((-w_120584) / 2.0) + 0.004)), Value(((-h4_120585) / 2.0))}), listed({Value(((w_120584 / 2.0) - 0.003)), Value(((-h4_120585) / 2.0))}), listed({Value((w_120584 / 2.0)), Value((((-h4_120585) / 2.0) + 0.004))}), listed({Value((w_120584 / 2.0)), Value((h4_120585 / 2.0))}), listed({Value(((-w_120584) / 2.0)), Value((h4_120585 / 2.0))})}), col_120609, line10_120610, Value(0.001)}; invoke(t295242, NM(124), SITE(200336), t295243, uint32_t(4)); }); });
return undefined;
}
// live 189075
Value w22728(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121445 = c.fn->held_()[0];  Value p_121452 = c[0]; Value t_121453 = c[1]; 
return ({ const Value t297236 = p_121452; ({ const Value t297237[] = {({ const Value t297238[] = {Value(0.72), Value(0.56), ({ const Value t297239[] = {t_121453, Value(1.15), Value(2.1)}; call(G.st5_6524, undefined, t297239, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297238, uint32_t(3)); }), Value(0.045), Value(function(w22729, "", 1, {q2_121445}, 2)), Value(0.05)}; invoke(t297236, NM(638), SITE(201497), t297237, uint32_t(4)); }); });
}
// doomtruth 189684
Value w22827(const Call& c) { (void)c;     Value q2_121710 = c[0]; 
return made(SHAPE(3093), {Value(8.4), Value(8.0), listed({TX(3336), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14505), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4722), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4714), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4714), Value((-4.0)), Value(0.4)})}), Value(function(w22828, "live", 2, {q2_121710}, 2))});
}
// now 189814
Value w22852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_121764 = get(get(self, NM(679), SITE(201882)), NM(101), SITE(201883)); Value u_121765 = ({ const Value t298222[] = {Value(((num(get(self, NM(174), SITE(201884))) - num(e_121764)) + 0.5))}; call(G.clamp64_6568, undefined, t298222, uint32_t(1)); });
return (({ Value t298224 = get(self, NM(174), SITE(201886)); less(t298224, Value((num(e_121764) - 0.5)), 0); }) ? get(self, NM(174), SITE(201885)) : Value(({ Value t298223 = add(Value((num(e_121764) - 0.5)), u_121765); (num(t298223) - ((num(u_121765) * num(u_121765)) / 2.0)); })));
}
// eye4 190206
Value w22879(const Call& c) { Globals& G = *now_; (void)c;     Value p_121899 = c[0]; Value a2_121900 = c[1]; Value y_121901 = c[2]; Value t298438 = c[3]; if (t298438.undef()) t298438 = Value(object()); Value o_121902 = t298438; 
(void)({ const Value t298439 = p_121899; ({ const Value t298440[] = {Value((num(a2_121900) - 0.035)), y_121901, Value(0.07), Value(0.5), TX(1843)}; invoke(t298439, NM(61), SITE(202053), t298440, uint32_t(5)); }); });
(void)({ const Value t298441 = p_121899; ({ const Value t298442[] = {Value((num(a2_121900) - 0.13)), add(y_121901, Value(0.5)), Value(0.26), Value(0.17), TX(4786), G.INK22_6622, Value(0.02)}; invoke(t298441, NM(61), SITE(202054), t298442, uint32_t(7)); }); });
(void)({ const Value t298443 = p_121899; ({ const Value t298444[] = {add(a2_121900, Value(0.06)), add(y_121901, Value(0.585)), Value(0.045), TX(18133)}; invoke(t298443, NM(171), SITE(202055), t298444, uint32_t(4)); }); });
(void)({ const Value t298445 = p_121899; ({ const Value t298446[] = {add(a2_121900, Value(0.06)), add(y_121901, Value(0.585)), Value(0.022), (equal(get(o_121902, NM(220), SITE(202056)), Value(0.0)) ? TX(18134) : TX(6105)), Value(0.0)}; invoke(t298445, NM(171), SITE(202057), t298446, uint32_t(5)); }); });
return undefined;
}
// inside12 190306
Value w22901(const Call& c) { Globals& G = *now_; (void)c;     Value p_122001 = c[0]; Value q2_122002 = c[1]; Value a2_122003 = c[2]; Value dir_122004 = c[3]; Value seats3_122005 = c[4]; Value t298610 = c[5]; if (t298610.undef()) t298610 = Value(object()); Value o_122006 = t298610; 
(void)({ const Value t298611[] = {p_122001, q2_122002, a2_122003, dir_122004, ({ Obj* t298612 = object(2); t298612->put(NM(371), Value(2.0)); copyInto(t298612, o_122006); Value{t298612}; })}; call(G.auto_6581, undefined, t298611, uint32_t(5)); });
Value P15_122007 = ({ const Value t298613[] = {get(q2_122002, NM(532), SITE(202128))}; call(G.panes_710, undefined, t298613, uint32_t(1)); });
if (!truthy(P15_122007)) {
return undefined;
}
double x02_122008 = (num(a2_122003) - ((num(dir_122004) * num(({ Value t298616 = get(({ Value t298614 = G.ART2_708; element(t298614, get(q2_122002, NM(532), SITE(202129))); }), NM(394), SITE(202130)); add(t298616, get(({ Value t298615 = G.ART2_708; element(t298615, get(q2_122002, NM(532), SITE(202131))); }), NM(166), SITE(202132))); }))) / 2.0)); Value x_122009 = get(p_122001, NM(7), SITE(202133));
(void)({ const Value t298617 = x_122009; invoke(t298617, NM(35), SITE(202134), nullptr, uint32_t(0)); });
(void)({ const Value t298618 = x_122009; ({ const Value t298619[] = {Value(x02_122008), Value(0.0)}; invoke(t298618, NM(187), SITE(202135), t298619, uint32_t(2)); }); });
(void)({ const Value t298620 = x_122009; ({ const Value t298621[] = {Value((num(dir_122004) * 0.01)), Value(0.01)}; invoke(t298620, NM(188), SITE(202136), t298621, uint32_t(2)); }); });
(void)({ const Value t298622 = x_122009; ({ const Value t298623[] = {get(P15_122007, NM(314), SITE(202137))}; invoke(t298622, NM(121), SITE(202138), t298623, uint32_t(1)); }); });
(void)({ const Value t298624 = x_122009; ({ const Value t298625[] = {Value((num(dir_122004) * 100.0)), Value(100.0)}; invoke(t298624, NM(188), SITE(202139), t298625, uint32_t(2)); }); });
(void)({ const Value t298626 = p_122001; ({ const Value t298627[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_122006, NM(1009), SITE(202140))) ? TX(18152) : TX(18153)), Value(0.0)}; invoke(t298626, NM(61), SITE(202141), t298627, uint32_t(6)); }); });
for (Walk t298628(seats3_122005); t298628.next();) { const Value t298629 = listOf(t298628.now()); Value s2_122010 = element(t298629, 0.0); Value who3_122011 = element(t298629, 1.0); Value m3_122012 = element(t298629, 2.0);
(void)({ const Value t298630[] = {p_122001, Value((num(dir_122004) * num(s2_122010))), who3_122011, ({ Obj* t298631 = object(6); copyInto(t298631, ({ const Value t298632[] = {who3_122011}; call(G.LOOK9_6629, undefined, t298632, uint32_t(1)); })); t298631->put(NM(370), dir_122004); t298631->put(NM(239), Value(0.0)); t298631->put(NM(361), TX(1324)); copyInto(t298631, m3_122012); t298631->put(NM(152), Value(0.86)); Value{t298631}; }), ({ const Value t298636 = ({ Value t298634; t298634 = ({ const Value t298635 = m3_122012; if (t298635.none()) goto L298633; get(t298635, NM(8), SITE(202142)); }); L298633: t298634; }); !t298636.none() ? t298636 : Value(0.13); })}; call(G.man2_6577, undefined, t298630, uint32_t(5)); });
}
if (!truthy(get(o_122006, NM(1009), SITE(202143)))) {
(void)({ const Value t298637 = p_122001; ({ const Value t298638[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(18154), Value(0.0)}; invoke(t298637, NM(61), SITE(202144), t298638, uint32_t(6)); }); });
}
(void)({ const Value t298639 = x_122009; invoke(t298639, NM(40), SITE(202145), nullptr, uint32_t(0)); });
return undefined;
}
// pier 191286
Value w23069(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1266), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18397), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18398), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w23070, "back", 3, {}, 2)), Value(function(w23071, "live", 3, {}, 2)), Value(function(w23072, "over", 2, {}, 2))});
}
// function 191528
Value w23106(const Call& c) { Globals& G = *now_; (void)c;     Value p_122535 = c[0]; Value w_122536 = c[1]; Value h4_122537 = c[2]; 
(void)({ const Value t300256[] = {p_122535, w_122536, h4_122537, made(SHAPE(3063), {Value(0.36)})}; call(G.FAR15_6674, undefined, t300256, uint32_t(4)); });
(void)({ const Value t300257[] = {p_122535, Value(1.5), Value((num(h4_122537) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_6633, undefined, t300257, uint32_t(5)); });
(void)({ const Value t300258 = p_122535; ({ const Value t300259[] = {Value(1.2), Value(((num(h4_122537) * 0.36) - 0.24)), Value(function(w23107, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t300258, NM(638), SITE(202879), t300259, uint32_t(5)); }); });
return undefined;
}
// skip 192357
Value w23284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// function 192814
Value w23369(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_123312 = c.fn->held_()[0]; const Value v_123310 = c.fn->held_()[1]; const Value first4_123316 = c.fn->held_()[2];  Value q2_123324 = c[0]; 
return glue({TX(18745), (truthy(get(q2_123324, NM(1077), SITE(204429))) ? TX(1087) : TX(2)), TX(18746), (truthy(get(q2_123324, NM(143), SITE(204431))) ? TX(2921) : get(q2_123324, NM(1145), SITE(204430))), TX(2856), (truthy(get(q2_123324, NM(1077), SITE(204433))) ? TX(2625) : ({ const Value t302428[] = {get(q2_123324, NM(91), SITE(204432))}; call(h4_123312, undefined, t302428, uint32_t(1)); })), TX(2964), ({ const Value t302429[] = {(truthy(get(q2_123324, NM(1077), SITE(204436))) ? ({ const Value t302430[] = {get(v_123310, NM(532), SITE(204434))}; call(G.ours2_5776, undefined, t302430, uint32_t(1)); }) : get(q2_123324, NM(1146), SITE(204435)))}; call(h4_123312, undefined, t302429, uint32_t(1)); }), TX(18747), (truthy(get(q2_123324, NM(143), SITE(204442))) ? TX(2920) : (looseEqual(get(q2_123324, NM(507), SITE(204441)), null) ? TX(2) : (equal(get(q2_123324, NM(507), SITE(204440)), first4_123316) ? ({ const Value t302431[] = {get(q2_123324, NM(507), SITE(204437))}; call(G.clock6_6698, undefined, t302431, uint32_t(1)); }) : glue({TX(2974), ({ const Value t302432 = Value((num(get(q2_123324, NM(507), SITE(204438))) - num(first4_123316))); ({ const Value t302433[] = {Value(1.0)}; invoke(t302432, NM(437), SITE(204439), t302433, uint32_t(1)); }); })})))), TX(2857)});
}
// alps 193033
Value w23393(const Call& c) { Globals& G = *now_; (void)c;     Value p_123470 = c[0]; 
(void)({ const Value t302701 = p_123470; ({ const Value t302702[] = {Value(0.0), Value(0.1), Value(0.2), Value(0.1), TX(18830), G.INK23_6705, Value(0.008)}; invoke(t302701, NM(472), SITE(204539), t302702, uint32_t(7)); }); });
(void)({ const Value t302703 = p_123470; ({ const Value t302704[] = {Value((-0.2)), Value(0.02), Value(0.4), Value(0.09), TX(18831), Value(0.0)}; invoke(t302703, NM(61), SITE(204540), t302704, uint32_t(6)); }); });
(void)({ const Value t302705 = p_123470; ({ const Value t302706[] = {Value(0.0), Value(0.02), Value(0.2), Value(0.035), TX(16998), Value(0.0)}; invoke(t302705, NM(472), SITE(204541), t302706, uint32_t(6)); }); });
(void)({ const Value t302707 = p_123470; ({ const Value t302708[] = {TX(18832), Value(0.0), Value(0.04), Value(0.08), TX(18833)}; invoke(t302707, NM(174), SITE(204542), t302708, uint32_t(5)); }); });
return undefined;
}
// live 193409
Value w23470(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123688 = c.fn->held_()[0]; const Value W9_123687 = c.fn->held_()[1]; const Value q2_123686 = c.fn->held_()[2];  Value p_123690 = c[0]; Value t_123691 = c[1]; 
for (Walk t303174(listed({listed({Value((num(e_123688) - 1.2)), TX(3235), TX(1240)}), listed({add(e_123688, Value(0.1)), TX(18871), TX(1432)}), listed({add(e_123688, Value(2.2)), TX(15140), TX(1432)}), listed({add(e_123688, Value(3.3)), TX(3496), TX(1240)})})); t303174.next();) { const Value t303175 = listOf(t303174.now()); Value a2_123692 = element(t303175, 0.0); Value who3_123693 = element(t303175, 1.0); Value pose4_123694 = element(t303175, 2.0);
if (less(a2_123692, Value((num(W9_123687) - 0.2)), 0)) {
(void)({ const Value t303176[] = {p_123690, a2_123692, who3_123693, made(SHAPE(3242), {add(t_123691, a2_123692), pose4_123694, Value((less(a2_123692, add(e_123688, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6711 - 0.06))}; call(G.man2_6577, undefined, t303176, uint32_t(5)); });
}
}
(void)({ const Value t303177[] = {p_123690, q2_123686, Value((0.5 + (num(({ const Value t303178[] = {get(q2_123686, NM(1077), SITE(204738))}; call(G.long3_6579, undefined, t303178, uint32_t(1)); })) / 2.0))), t_123691, made(SHAPE(988), {Value(1.0)})}; call(G.mine5_6755, undefined, t303177, uint32_t(5)); });
(void)({ const Value t303179[] = {p_123690, add(e_123688, Value(0.62)), TX(3155), made(SHAPE(1202), {t_123691, (less(t_123691, Value(1.8), 0) ? TX(1240) : (less(t_123691, Value(3.4), 0) ? TX(1379) : TX(1240)))})}; call(G.man2_6577, undefined, t303179, uint32_t(4)); });
(void)({ const Value t303180[] = {p_123690, add(e_123688, Value(2.15)), TX(3160), made(SHAPE(3101), {t_123691, Value((-1.0)), (less(t_123691, Value(3.4), 0) ? TX(1379) : TX(1432))})}; call(G.man2_6577, undefined, t303180, uint32_t(4)); });
if (less(t_123691, Value(3.6), 0)) {
(void)({ const Value t303181[] = {p_123690, ({ const Value t303182[] = {add(e_123688, Value(1.72)), add(e_123688, Value(1.08)), ({ const Value t303183[] = {t_123691, Value(1.8), Value(2.8)}; call(G.st5_6524, undefined, t303183, uint32_t(3)); })}; call(G.mix39_6707, undefined, t303182, uint32_t(3)); }), Value(1.04)}; call(G.pack_6751, undefined, t303181, uint32_t(3)); });
}
(void)({ const Value t303184[] = {p_123690, Value((num(W9_123687) - 0.55)), TX(15136), made(SHAPE(3101), {t_123691, Value((-1.0)), TX(1432)})}; call(G.man2_6577, undefined, t303184, uint32_t(4)); });
return undefined;
}
// lands 193693
Value w23529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_123800 = get(G.Runs_6035, NM(219), SITE(205031));
if (truthy(r4_123800)) {
(void)({ const Value t303542[] = {get(r4_123800, NM(1120), SITE(205032)), get(r4_123800, NM(104), SITE(205033))}; call(G.useLands_5929, undefined, t303542, uint32_t(2)); });
}
return undefined;
}
// function 194041
Value w23574(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123890 = c[0]; 
return Value((less(get(get(c2_123890, NM(1845), SITE(205683)), NM(12), SITE(205684)), Value(40.0), 1) && equal(get(({ Value t304071 = G.CARS6_5767; element(t304071, get(c2_123890, NM(532), SITE(205685))); }), NM(83), SITE(205686)), TX(2744))));
}
// function 194140
Value w23631(const Call& c) { (void)c;     Value c2_124014 = c[0]; 
return ({ const Value t304501 = get(c2_124014, NM(2191), SITE(206093)); !truthy(t304501) ? t304501 : Value(!truthy(get(c2_124014, NM(442), SITE(206094)))); });
}
// function 194247
Value w23681(const Call& c) { (void)c;     Value p_124135 = c[0]; Value k_124136 = c[1]; 
return (truthy(p_124135) ? listed({Value(((2.0 * num(k_124136)) + 2.0))}) : Value(array()));
}
// table 194260
Value w23694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124153 = c[0]; 
return made(SHAPE(3277), {TX(3963), listed({TX(3167)}), glue({TX(18693), ({ const Value t304874[] = {get(v_124153, NM(39), SITE(206488))}; call(G.h3_6769, undefined, t304874, uint32_t(1)); }), TX(2804), ({ const Value t304877 = ({ const Value t304875 = get(v_124153, NM(1671), SITE(206489)); ({ const Value t304876[] = {Value(function(w23695, "", 1, {}, 2))}; invoke(t304875, NM(16), SITE(206490), t304876, uint32_t(1)); }); }); ({ const Value t304878[] = {TX(2)}; invoke(t304877, NM(17), SITE(206491), t304878, uint32_t(1)); }); }), ({ const Value t304881 = ({ const Value t304879 = get(v_124153, NM(2186), SITE(206492)); ({ const Value t304880[] = {Value(function(w23697, "", 1, {self}, 2))}; invoke(t304879, NM(16), SITE(206493), t304880, uint32_t(1)); }); }); ({ const Value t304882[] = {TX(2)}; invoke(t304881, NM(17), SITE(206494), t304882, uint32_t(1)); }); })})});
}
// slide4 195322
Value f23810(bool v_124351, Box* gone2_124349, Value el2_124342, Value out10_124345) { 
(void)(gone2_124349->v = Value(v_124351));
(void)({ const Value t305799 = get(el2_124342, NM(18), SITE(207340)); ({ const Value t305800[] = {TX(3233), Value(!v_124351)}; invoke(t305799, NM(19), SITE(207341), t305800, uint32_t(2)); }); });
(void)({ const Value t305801[] = {Value(v_124351)}; call(out10_124345, undefined, t305801, uint32_t(1)); });
return undefined;
}
// unpark 195608
Value w23847(const Call& c) { Globals& G = *now_; (void)c;     Value t_124392 = c[0]; 
if (truthy(({ const Value t306010 = ({ const Value t306009 = ({ const bool t306008 = !truthy(G.handOn_6909); t306008 ? Value(t306008) : G.aided_6861; }); truthy(t306009) ? t306009 : Value(G.pulled_6914); }); truthy(t306010) ? t306010 : Value((!G.handSelf_6912 && less(G.drawn_6931, Value(0.0), 1))); }))) {
return undefined;
}
Value g_124393 = get(t_124392, NM(38), SITE(207592));
if (!truthy(g_124393)) {
(void)(G.heldIn_6929 = Value(0.0));
}
if (!G.handSelf_6912) {
{
if ((((((!equal(get(G.S43_6810, NM(1230), SITE(207593)), TX(52)) && less(get(G.S43_6810, NM(2027), SITE(207594)), Value(0.05), 1)) && !equal(g_124393, Value(0.0))) && less(get(G.S43_6810, NM(2152), SITE(207595)), Value(0.6), 0)) && less(get(t_124392, NM(2543), SITE(207596)), Value(0.0), 1)) && (std::fabs(num(get(t_124392, NM(1992), SITE(207597)))) < 4.0))) {
(void)({ const Value t306011[] = {Value(false)}; call(G.hand6_6913, undefined, t306011, uint32_t(1)); });
}
return undefined;
}
}
double up6_124394 = (num(({ const Value t306015 = ({ Value t306013; t306013 = ({ const Value t306014 = get(G.tour_7129, NM(504), SITE(207598)); if (t306014.none()) goto L306012; element(t306014, 0.0); }); L306012: t306013; }); truthy(t306015) ? t306015 : Value(0.0); })) * Jsign(num(g_124393)));
if (truthy((less(get(G.S43_6810, NM(2027), SITE(207605)), Value(0.05), 1) ? Value(((!equal(g_124393, Value(0.0)) && less(get(G.S43_6810, NM(2152), SITE(207599)), Value(0.6), 0)) && less(get(t_124392, NM(2543), SITE(207600)), Value(0.0), 1))) : ({ const Value t306018 = ({ const bool t306017 = ((((!equal(g_124393, Value(0.0)) && !equal(g_124393, G.heldIn_6929)) && !truthy(get(t_124392, NM(2608), SITE(207601)))) && less(get(G.S43_6810, NM(2152), SITE(207602)), Value(0.6), 0)) && less(get(t_124392, NM(2543), SITE(207603)), Value(0.0), 1)); !t306017 ? Value(t306017) : ({ const Value t306016 = call(G.easy_6981, undefined, nullptr, uint32_t(0)); truthy(t306016) ? t306016 : get(G.S43_6810, NM(1905), SITE(207604)); }); }); !truthy(t306018) ? t306018 : Value((up6_124394 < 0.02)); })))) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t306019[] = {Value(false)}; call(G.hand6_6913, undefined, t306019, uint32_t(1)); });
}
}
return undefined;
}
// function 195660
Value w23851(const Call& c) { (void)c;      
return Value(0.0);
}
// function 196237
Value w23949(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_7015, undefined, nullptr, uint32_t(0));
(void)({ const Value t306550[] = {({ const Value t306553 = ({ Value t306551 = G.BOXES4_7020; element(t306551, get(call(G.ruled2_6894, undefined, nullptr, uint32_t(0)), NM(488), SITE(208096))); }); truthy(t306553) ? t306553 : ({ Value t306552 = G.AUTOS_7021; element(t306552, get(call(G.ruled2_6894, undefined, nullptr, uint32_t(0)), NM(1495), SITE(208097))); }); })}; call(G.spellOut_7022, undefined, t306550, uint32_t(1)); });
return undefined;
}
// half5 196377
Value w23964(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_7051, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(208144))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(208145))) - 86.0))));
}
// listOf 196404
Value w23984(const Call& c) { Globals& G = *now_; (void)c;     Value k_124542 = c[0]; 
Value q2_124543 = element(G.OPT_7043, k_124542);
if (!truthy(q2_124543)) {
return TX(2);
}
bool many4_124544 = equal(k_124542, TX(79));
Value item_124547 = Value(function(w23988, "item", 1, {k_124542, Value(many4_124544), q2_124543}, 2));
Value band7_124548 = (truthy(element(G.BAND4_7064, k_124542)) ? ({ const Value t306681 = ({ const Value t306679 = element(G.BAND4_7064, k_124542); ({ const Value t306680[] = {Value(function(w23989, "", 1, {item_124547, q2_124543, k_124542, Value(many4_124544)}, 2))}; invoke(t306679, NM(16), SITE(208170), t306680, uint32_t(1)); }); }); ({ const Value t306682[] = {TX(19342)}; invoke(t306681, NM(17), SITE(208171), t306682, uint32_t(1)); }); }) : ({ const Value t306685 = ({ const Value t306683 = get(q2_124543, NM(117), SITE(208172)); ({ const Value t306684[] = {item_124547}; invoke(t306683, NM(16), SITE(208173), t306684, uint32_t(1)); }); }); ({ const Value t306686[] = {TX(2)}; invoke(t306685, NM(17), SITE(208174), t306686, uint32_t(1)); }); }));
Value end2_124549 = ((equal(k_124542, TX(19347)) || equal(k_124542, TX(19348))) ? add(add(TX(19343), G.CHEV_7045), TX(5149)) : (equal(k_124542, TX(19346)) ? TX(19344) : (truthy(({ const bool t306687 = many4_124544; !t306687 ? Value(t306687) : get(get(G.S43_6810, NM(233), SITE(208175)), NM(271), SITE(208176)); })) ? TX(19345) : TX(2))));
return glue({TX(19349), get(q2_124543, NM(91), SITE(208177)), TX(5098), band7_124548, end2_124549, TX(2849)});
}
// road 196634
Value w24078(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t307292(G.TOUR_5588); t307292.next();) { Value k_124690 = t307292.now();
if (!truthy(({ const Value t307293 = G.SKYSET_7105; ({ const Value t307294[] = {k_124690}; invoke(t307293, NM(443), SITE(208706), t307294, uint32_t(1)); }); }))) {
(void)({ const Value t307295 = G.tour_7129; ({ const Value t307296[] = {k_124690, element(G.TOUR_5588, k_124690)}; invoke(t307295, NM(691), SITE(208707), t307296, uint32_t(2)); }); });
}
}
(void)({ const Value t307297 = G.tour_7129; invoke(t307297, NM(137), SITE(208708), nullptr, uint32_t(0)); });
return undefined;
}
// function 197058
Value w24132(const Call& c) { (void)c;     Value b_124748 = c[0]; 
return listed({get(get(b_124748, NM(105), SITE(209122)), NM(2589), SITE(209123)), get(b_124748, NM(109), SITE(209124))});
}
// spec 197189
Value w24141(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(1146), SITE(209148));
}
// function 197624
Value w24227(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t308117 = G.held5_7167; invoke(t308117, NM(478), SITE(209441), nullptr, uint32_t(0)); });
(void)({ Value t308119; t308119 = ({ const Value t308120 = get(G.tour_7129, NM(2653), SITE(209442)); if (t308120.none()) goto L308118; invoke(t308120, NM(4216), SITE(209443), nullptr, uint32_t(0)); }); L308118: t308119; });
(void)({ const Value t308121[] = {Value(0.0)}; call(G.setGas_6878, undefined, t308121, uint32_t(1)); });
(void)({ const Value t308122[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t308122, uint32_t(1)); });
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6988, undefined, nullptr, uint32_t(0));
(void)(G.shotHeld_6877 = false);
(void)f6858(Value(false));
(void)({ const Value t308123[] = {Value(false)}; call(G.horn2_6936, undefined, t308123, uint32_t(1)); });
(void)call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w101, "traffic.js:47 function"},
{(const void*)w257, "carart.js:1382 function"},
{(const void*)w261, "carart.js:1394 function"},
{(const void*)f309, "carart.js:1519 crown3"},
{(const void*)w397, "mould.js:31 function"},
{(const void*)w438, "germanykit.js:26 tube"},
{(const void*)w489, "germanyview.js:106 function"},
{(const void*)f562, "window.js:8 r4"},
{(const void*)f568, "window.js:20 hall"},
{(const void*)f789, "roadkit.js:54 postsIn"},
{(const void*)w837, "townfolk.js:50 function"},
{(const void*)f840, "townfolk.js:57 h4"}, {(const void*)w840, "townfolk.js:57 h4"},
{(const void*)w880, "roadfine.js:62 function"},
{(const void*)f922, "roadyard.js:63 fixed"},
{(const void*)w1033, "figure.js:211 cash"},
{(const void*)w1083, "figure.js:215 surf"},
{(const void*)f1113, "fauna.js:194 hump2"},
{(const void*)w1129, "fauna.js:275 function"},
{(const void*)f1181, "nature.js:19 tameLeaves"},
{(const void*)f1251, "roadstop.js:32 boxes"},
{(const void*)w1255, "roadstop.js:34 Y"},
{(const void*)f1264, "roadstop.js:44 shopCard"},
{(const void*)f1276, "roadstop.js:63 pumps"},
{(const void*)w1316, "restplace.js:52 function"},
{(const void*)w1410, "stationlocal.js:92 function"},
{(const void*)g1488, "stationlocal.js:135 function"}, {(const void*)w1488, "stationlocal.js:135 function"},
{(const void*)w1506, "stationlocal.js:149 function"},
{(const void*)w1589, "stationwild.js:31 function"},
{(const void*)w1686, "stationwild.js:65 function"},
{(const void*)g1878, "stationmoon.js:30 function"}, {(const void*)w1878, "stationmoon.js:30 function"},
{(const void*)f1924, "stationway.js:44 hit3"},
{(const void*)f2003, "clouds.js:223 level2"},
{(const void*)w2056, "shopwrecks.js:16 function"},
{(const void*)w2124, "groundwork.js:22 function"},
{(const void*)f2290, "roadview.js:271 rainbow"},
{(const void*)f2305, "roadview.js:377 H7"},
{(const void*)w2344, "roadview.js:425 function"},
{(const void*)f2432, "roadview.js:587 footLow"},
{(const void*)w2529, "roadview.js:784 function"},
{(const void*)f2584, "roadview.js:895 top3"},
{(const void*)w2675, "roadview.js:344 function"},
{(const void*)f2683, "roadview.js:694 top3"},
{(const void*)w2857, "nevadaland.js:54 function"},
{(const void*)w2868, "nevadaland.js:68 function"},
{(const void*)w2919, "nevadaland.js:168 function"},
{(const void*)f2939, "nevadacanyon.js:47 side8"},
{(const void*)w2961, "nevadacity.js:133 function"},
{(const void*)w2985, "nevadacity.js:161 function"},
{(const void*)f3010, "africalittles.js:102 eyes"},
{(const void*)f3019, "africaview.js:86 shop"},
{(const void*)w3111, "asiaview.js:121 function"},
{(const void*)w3296, "floridaview.js:91 function"},
{(const void*)w3336, "floridaview.js:345 function"},
{(const void*)f3343, "floridaplaces.js:56 H7"},
{(const void*)w3376, "floridaplaces.js:128 function"},
{(const void*)f3403, "moonlock.js:52 soon2"},
{(const void*)f3477, "mooncity.js:95 P15"}, {(const void*)w3477, "mooncity.js:95 P15"},
{(const void*)f3514, "mooncity.js:116 table8"},
{(const void*)f3585, "mooncity.js:199 G23"},
{(const void*)f3645, "moonsky.js:48 at19"},
{(const void*)f3758, "dreamview.js:174 own9"},
{(const void*)w3798, "japankit.js:170 function"},
{(const void*)f3802, "japankit.js:176 there2"},
{(const void*)f3806, "japankit.js:184 r4"},
{(const void*)w3826, "japantokyo.js:58 function"},
{(const void*)f3846, "japantokyo.js:113 vend"},
{(const void*)w3989, "japansights.js:72 function"},
{(const void*)f4004, "japanplaces.js:6 hut7"}, {(const void*)w4004, "japanplaces.js:6 hut7"},
{(const void*)f4123, "bridges.js:53 pt"},
{(const void*)f4127, "earth.js:38 prime"},
{(const void*)f4280, "stand.js:39 r4"},
{(const void*)w4313, "sown.js:49 function"},
{(const void*)w4345, "roofs.js:89 function"},
{(const void*)f4382, "portal.js:40 back6"},
{(const void*)f4395, "borewall.js:8 pool4"},
{(const void*)w4410, "borewall.js:36 function"},
{(const void*)f4453, "sites.js:312 patch6"},
{(const void*)f4545, "stakes.js:21 P15"},
{(const void*)f4546, "stop.js:17 ground4"},
{(const void*)w4567, "stop.js:76 function"},
{(const void*)w4642, "form3.js:153 function"},
{(const void*)f4717, "form3.js:201 M7"},
{(const void*)f4766, "houses.js:47 ring7"},
{(const void*)f4790, "lineup.js:51 aside2"},
{(const void*)f4850, "meet.js:68 y"},
{(const void*)w4890, "meet.js:122 function"},
{(const void*)f4939, "tokyo.js:15 state4"},
{(const void*)f4976, "cliffs.js:17 tone3"},
{(const void*)f4978, "cliffs.js:18 quad2"},
{(const void*)w5038, "skin.js:26 function"},
{(const void*)w5179, "solid.js:84 function"},
{(const void*)f5390, "strip.js:8 glyph"},
{(const void*)f5393, "carbook.js:18 row9"},
{(const void*)w5710, "story.js:588 keeps"},
{(const void*)w5754, "careerroad.js:66 function"},
{(const void*)w5812, "career.js:365 pcar"},
{(const void*)f5884, "career.js:712 enter"},
{(const void*)f5914, "career.js:762 won"},
{(const void*)f5970, "career.js:927 today2"},
{(const void*)w5974, "career.js:929 function"},
{(const void*)w5996, "career.js:937 function"},
{(const void*)w6011, "career.js:1066 function"},
{(const void*)w6020, "shopcal.js:15 function"},
{(const void*)w6057, "shoprudy.js:35 function"},
{(const void*)f6117, "shopunder.js:11 lying3"},
{(const void*)w6159, "shopollie.js:56 function"},
{(const void*)w6391, "shopshed.js:145 function"},
{(const void*)f6418, "shopshed.js:197 stops"}, {(const void*)w6418, "shopshed.js:197 stops"},
{(const void*)w6439, "shopshed.js:219 function"},
{(const void*)w6558, "shopacts.js:23 function"},
{(const void*)w6605, "shopacts.js:82 at"},
{(const void*)w6706, "shopdeal.js:100 function"},
{(const void*)f6820, "main.js:49 describe"}, {(const void*)w6820, "main.js:49 describe"},
{(const void*)f6869, "main.js:485 openSheet"}, {(const void*)w6869, "main.js:485 openSheet"},
{(const void*)w7035, "draw.js:193 function"},
{(const void*)w7100, "draw.js:279 function"},
{(const void*)w7111, "draw.js:295 function"},
{(const void*)w7131, "draw.js:338 setCar"},
{(const void*)w7417, "dials.js:125 point"},
{(const void*)w7431, "dials.js:140 ring"},
{(const void*)w7433, "dials.js:142 box"},
{(const void*)w7554, "dials.js:396 live"},
{(const void*)w7597, "dials.js:436 back"},
{(const void*)w7681, "clocks.js:20 v"},
{(const void*)w7712, "clocks.js:114 on"},
{(const void*)w7752, "clocks.js:231 constructor"},
{(const void*)w7791, "clocks.js:308 function"},
{(const void*)w7935, "motion.js:107 fields"},
{(const void*)w8016, "loads.js:30 leaf"},
{(const void*)w8038, "threewheel.js:15 both"},
{(const void*)w8093, "traffic.js:18 dim"},
{(const void*)w8146, "traffic.js:149 one"},
{(const void*)w8271, "traffic.js:391 function"},
{(const void*)w8279, "traffic.js:409 first"},
{(const void*)w8297, "traffic.js:434 first"},
{(const void*)w8310, "traffic.js:465 nose"},
{(const void*)w8333, "traffic.js:493 function"},
{(const void*)w8335, "traffic.js:497 nose"},
{(const void*)w8365, "traffic.js:546 bars2"},
{(const void*)w8370, "traffic.js:556 front"},
{(const void*)w8408, "traffic.js:628 dust"},
{(const void*)w8430, "traffic.js:654 lid"},
{(const void*)w8444, "traffic.js:666 lid"},
{(const void*)w8549, "bodylight.js:5 clamp5"},
{(const void*)w8640, "carart.js:1426 kitOf2"},
{(const void*)w8703, "young.js:5 R"},
{(const void*)w8764, "young.js:406 front"},
{(const void*)w8856, "street.js:7 box5"},
{(const void*)w8885, "street.js:257 draw"},
{(const void*)f8887, "street.js:277 f3"},
{(const void*)w8986, "icons.js:575 draw"},
{(const void*)w9012, "cars3.js:37 scales"},
{(const void*)w9040, "cars3.js:275 draw"},
{(const void*)w9318, "icons.js:2 speaker3"},
{(const void*)w9321, "icons.js:10 door"},
{(const void*)w9331, "icons.js:60 door"},
{(const void*)w9375, "many.js:26 once2"},
{(const void*)w9432, "form.js:43 rotate"},
{(const void*)w9462, "water.js:83 at"},
{(const void*)w9641, "peoples.js:50 own2"},
{(const void*)w9678, "pumproofs.js:39 function"},
{(const void*)w9833, "alpsview.js:131 ibex"},
{(const void*)w9999, "germanyland.js:51 wood"},
{(const void*)w10015, "germanyland.js:68 has"},
{(const void*)w10059, "germanyregions.js:7 autumn"},
{(const void*)w10083, "germanylittles.js:10 function"},
{(const void*)w10095, "germanylittles.js:36 bikes"},
{(const void*)w10113, "germanylittles.js:69 reedstacks"},
{(const void*)w10131, "germanylittles.js:99 combine"},
{(const void*)w10133, "germanylittles.js:101 function"},
{(const void*)w10144, "germanylittles.js:118 scouts"},
{(const void*)w10249, "roadside.js:94 function"},
{(const void*)f10319, "townside.js:42 put7"},
{(const void*)w10344, "townside.js:80 function"},
{(const void*)w10358, "sightnames.js:46 sightOf"},
{(const void*)w10423, "roadcars.js:23 PANES2"},
{(const void*)w10507, "roadfast.js:55 function"},
{(const void*)w10654, "roadroom.js:61 lean"},
{(const void*)w10748, "roadpast.js:19 over"},
{(const void*)w10765, "roadpast.js:77 gas_"},
{(const void*)f10927, "roadage.js:99 soft42"},
{(const void*)w10977, "roadage.js:173 hole"},
{(const void*)w11144, "wildkin.js:9 between2"},
{(const void*)w11148, "wildkin.js:25 function"},
{(const void*)w11330, "roadstop.js:189 pieces"},
{(const void*)w11375, "stationlocal.js:38 function"},
{(const void*)g11490, "stationplays.js:125 function"}, {(const void*)w11490, "stationplays.js:125 function"},
{(const void*)w11538, "stationlife.js:73 p"},
{(const void*)w11543, "stationlife.js:84 cop"},
{(const void*)w11605, "stationlife.js:156 pace"},
{(const void*)w11606, "stationlife.js:156 function"},
{(const void*)w11611, "stationlife.js:166 direct"},
{(const void*)w11682, "stationlife.js:247 function"},
{(const void*)w11741, "stationlife.js:267 water"},
{(const void*)w11817, "shopwrecks.js:1 sack"},
{(const void*)w11888, "cloudpaint.js:19 fb"},
{(const void*)w11890, "cloudpaint.js:24 dice3"},
{(const void*)w11930, "cloudpaint.js:184 ac"},
{(const void*)w11989, "clouds.js:192 show"},
{(const void*)w12101, "wild.js:95 function"},
{(const void*)w12130, "wild.js:146 function"},
{(const void*)w12199, "shopthings.js:5 clamp9"},
{(const void*)w12255, "shopthings.js:100 bench"},
{(const void*)w12273, "shopthings.js:117 plate4"},
{(const void*)w12298, "shopthings.js:136 pan2"},
{(const void*)w12337, "shopwrecks.js:83 key"},
{(const void*)w12353, "shopwrecks.js:110 function"},
{(const void*)f12386, "cropforms.js:17 r4"},
{(const void*)w12409, "roaddust.js:53 function"},
{(const void*)w12463, "light.js:151 street"},
{(const void*)w12652, "alpsvillage.js:18 function"},
{(const void*)w13210, "nevadasights.js:66 volcano"},
{(const void*)w13298, "nevadasights.js:165 hotspring"},
{(const void*)f13300, "nevadalittles.js:9 L5"},
{(const void*)w13336, "nevadalittles.js:50 ropeteam"},
{(const void*)w13371, "nevadalittles.js:97 lemonade"},
{(const void*)w13382, "nevadalittles.js:109 oldwreck"},
{(const void*)w13384, "nevadalittles.js:111 elk"},
{(const void*)w13397, "nevadalittles.js:127 roadcyclists"},
{(const void*)w13436, "nevadalittles.js:171 irrigator"},
{(const void*)f13544, "africaplants.js:9 h4"},
{(const void*)w13583, "africaplants.js:35 mango"},
{(const void*)w13701, "africalittles.js:82 boardgame"},
{(const void*)w13755, "africaview.js:38 pan"},
{(const void*)w13845, "stalls.js:24 function"},
{(const void*)w13915, "africamarket.js:81 loading"},
{(const void*)w13969, "asiaview.js:61 function"},
{(const void*)w14082, "asiaview.js:377 kite"},
{(const void*)w14286, "africaplaces.js:148 rosehouses"},
{(const void*)w14343, "africaplaces.js:215 function"},
{(const void*)w14369, "africa.js:12 roll3"},
{(const void*)w14498, "asiabazaar.js:82 function"},
{(const void*)w14593, "floridaview.js:113 function"},
{(const void*)w14607, "floridaview.js:153 bannerplane"},
{(const void*)w14672, "floridaview.js:232 surfers"},
{(const void*)w14687, "floridaview.js:247 cabrio"},
{(const void*)w14794, "floridaplaces.js:161 dominopark"},
{(const void*)w14806, "floridaplaces.js:172 towngate"},
{(const void*)w14821, "floridaplaces.js:192 oakgate"},
{(const void*)w14851, "floridaplaces.js:213 spongeboats"},
{(const void*)w14900, "floridaplaces.js:266 storks"},
{(const void*)w14908, "floridaplaces.js:276 son"},
{(const void*)w14964, "florida.js:5 fair3"},
{(const void*)w15028, "moonlock.js:12 row4"},
{(const void*)w15062, "moonplace.js:39 lampOf"},
{(const void*)f15104, "moonstamp.js:64 r4"},
{(const void*)f15120, "moonstamp.js:82 r4"},
{(const void*)w15209, "moontown.js:117 guide"},
{(const void*)w15234, "mooncity.js:16 domePlace"},
{(const void*)w15321, "moonlockview.js:30 cabin"},
{(const void*)w15460, "dreamview.js:130 pts2"},
{(const void*)w15618, "japantokyo.js:117 pencil"},
{(const void*)w15642, "japantokyo.js:208 stretch"},
{(const void*)w15820, "japanlittles.js:78 mikoshi"},
{(const void*)w16023, "stamps.js:22 function"},
{(const void*)w16032, "stamps.js:24 function"},
{(const void*)w16088, "earth.js:15 bedOf"},
{(const void*)w16122, "shuto.js:4 sh"},
{(const void*)w16174, "roofs.js:112 store"},
{(const void*)w16212, "rails.js:28 function"},
{(const void*)w16432, "alive.js:11 function"},
{(const void*)w16450, "stop.js:16 function"},
{(const void*)w16461, "backs.js:11 alps"},
{(const void*)f16479, "close.js:19 see3"}, {(const void*)w16479, "close.js:19 see3"},
{(const void*)w16547, "moon.js:68 bore"},
{(const void*)f16605, "moon.js:115 u"},
{(const void*)w16616, "moon.js:127 function"},
{(const void*)w16684, "moon.js:158 function"},
{(const void*)w16777, "form3.js:8 span5"},
{(const void*)w16864, "loose.js:23 aside3"},
{(const void*)w16884, "cast.js:18 step"},
{(const void*)w16924, "scene.js:11 onGrid"},
{(const void*)w17015, "scene.js:175 lot"},
{(const void*)w17069, "scene.js:217 function"},
{(const void*)w17090, "scene.js:232 function"},
{(const void*)w17121, "scene.js:268 below"},
{(const void*)w17305, "sky.js:45 show"},
{(const void*)w17475, "mirror.js:17 at"},
{(const void*)w17491, "rules.js:40 changed"},
{(const void*)w17509, "fallen.js:9 constructor"},
{(const void*)w17510, "fallen.js:10 has"},
{(const void*)w17611, "gl.js:300 M42"},
{(const void*)w17757, "view.js:73 function"},
{(const void*)w17818, "view.js:177 function"},
{(const void*)w17902, "glass.js:61 lump2"},
{(const void*)w17916, "glass.js:94 function"},
{(const void*)w17929, "heat.js:3 clamp20"},
{(const void*)w18020, "scene.js:300 event"},
{(const void*)w18081, "scene.js:576 fold"},
{(const void*)w18184, "ride.js:33 draw"},
{(const void*)w18300, "profile.js:18 function"},
{(const void*)w18403, "link.js:22 ready"},
{(const void*)w18521, "eveningroad.js:42 card"},
{(const void*)w18540, "evening.js:48 guest"},
{(const void*)w18670, "crowd.js:310 function"},
{(const void*)w18679, "surroundlife.js:9 airy"},
{(const void*)w18721, "surroundlife.js:54 function"},
{(const void*)w18730, "surroundlife.js:64 function"},
{(const void*)w18902, "surround.js:35 function"},
{(const void*)w18947, "surround.js:81 function"},
{(const void*)w19075, "surround.js:222 function"},
{(const void*)w19076, "surround.js:222 function"},
{(const void*)f19203, "station.js:162 F6"},
{(const void*)w19318, "announcer.js:79 function"},
{(const void*)w19407, "stage.js:76 plan"},
{(const void*)w19485, "venue.js:69 share"},
{(const void*)w19627, "roaddock.js:32 function"},
{(const void*)w19666, "plume.js:17 smoke"},
{(const void*)w19669, "plume.js:30 step"},
{(const void*)w19671, "cast.js:7 function"},
{(const void*)w19673, "cast.js:10 air"},
{(const void*)w19690, "reins.js:10 function"},
{(const void*)w19746, "jolt.js:16 constructor"},
{(const void*)f19838, "tour.js:172 m3"},
{(const void*)w19860, "tour.js:245 X"},
{(const void*)w20023, "pad.js:49 function"},
{(const void*)w20171, "story.js:79 ask"},
{(const void*)w20228, "story.js:180 none"},
{(const void*)w20297, "story.js:300 tease"},
{(const void*)w20366, "story.js:418 title"},
{(const void*)w20730, "career.js:563 function"},
{(const void*)w20758, "career.js:593 function"},
{(const void*)w20786, "career.js:629 wet"},
{(const void*)w20871, "career.js:926 function"},
{(const void*)w20897, "career.js:974 function"},
{(const void*)w20951, "career.js:1019 function"},
{(const void*)w20977, "career.js:1031 function"},
{(const void*)w21146, "shoprudy.js:67 function"},
{(const void*)w21164, "shoprudy.js:74 function"},
{(const void*)w21265, "shopollie.js:1 lathe"},
{(const void*)w21275, "shopollie.js:1 under"},
{(const void*)w21294, "shopollie.js:12 fits"},
{(const void*)w21302, "shopollie.js:33 function"},
{(const void*)w21358, "shopollie.js:109 function"},
{(const void*)w21363, "shopollie.js:111 function"},
{(const void*)w21382, "shopollie.js:148 slung"},
{(const void*)w21401, "shopollie.js:179 function"},
{(const void*)w21413, "shopollie.js:182 function"},
{(const void*)w21454, "shophome.js:1 act"},
{(const void*)w21606, "shophome.js:105 answer2"},
{(const void*)w21657, "shophome.js:146 function"},
{(const void*)w21732, "shopshed.js:101 function"},
{(const void*)w21753, "shopshed.js:113 play"},
{(const void*)w21762, "shopshed.js:116 amends"},
{(const void*)w21830, "shoplines.js:37 function"},
{(const void*)w21877, "shoplife.js:30 at"},
{(const void*)w21938, "shoplife.js:49 function"},
{(const void*)w21943, "shoplife.js:52 function"},
{(const void*)w22078, "shop.js:57 function"},
{(const void*)w22202, "shopdeal.js:39 function"},
{(const void*)w22216, "shopdeal.js:54 function"},
{(const void*)w22265, "shopbig.js:60 function"},
{(const void*)f22342, "firstplaces.js:69 bale"},
{(const void*)w22358, "firstplaces.js:101 place7"},
{(const void*)w22394, "firstplaces.js:156 live"},
{(const void*)w22501, "firstevening.js:178 function"},
{(const void*)w22728, "weekcard.js:120 live"},
{(const void*)w22827, "weekcard.js:185 doomtruth"},
{(const void*)w22852, "weekcard.js:203 now"},
{(const void*)w22879, "storyart.js:28 eye4"},
{(const void*)w22901, "storyart.js:45 inside12"},
{(const void*)w23069, "storyart.js:144 pier"},
{(const void*)w23106, "storyart.js:174 function"},
{(const void*)w23284, "storyart.js:251 skip"},
{(const void*)w23369, "roadpages.js:55 function"},
{(const void*)w23393, "roadcards.js:45 alps"},
{(const void*)w23470, "roadcards.js:101 live"},
{(const void*)w23529, "careerview.js:80 lands"},
{(const void*)w23574, "careerview.js:146 function"},
{(const void*)w23631, "careerview.js:205 function"},
{(const void*)w23681, "careerview.js:260 function"},
{(const void*)w23694, "careerview.js:265 table"},
{(const void*)f23810, "main.js:233 slide4"},
{(const void*)w23847, "main.js:278 unpark"},
{(const void*)w23851, "main.js:280 function"},
{(const void*)w23949, "main.js:352 function"},
{(const void*)w23964, "main.js:383 half5"},
{(const void*)w23984, "main.js:399 listOf"},
{(const void*)w24078, "main.js:471 road"},
{(const void*)w24132, "main.js:522 function"},
{(const void*)w24141, "main.js:539 spec"},
{(const void*)w24227, "main.js:601 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
