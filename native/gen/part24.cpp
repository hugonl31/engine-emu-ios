#include "game.hpp"
// quad2 10788
Value f68(Value n3_9136, Value l_9137, Value nn_9138, double how_9139, double m3_9140, Value put7_9118, Value uv_9125) { if (missing(how_9139)) how_9139 = 0.0; if (missing(m3_9140)) m3_9140 = 0.0; 
Value U2_9141 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t825(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t825.next();) { Value i_9142 = t825.now();
(void)({ const Value t826[] = {element(l_9137, i_9142), ({ Arr* t827 = array(2); t827->push(n3_9136); spread(t827, element(U2_9141, i_9142)); const Value t827r = call(uv_9125, undefined, t827->a, uint32_t(t827->n)); keep(t827); t827r; }), Value(how_9139), Value(m3_9140), (truthy(lengthOf(element(nn_9138, 0.0), SITE(400))) ? element(nn_9138, (less(i_9142, Value(1.0), 1) ? 1.0 : 0.0)) : nn_9138)}; call(put7_9118, undefined, t826, uint32_t(5)); });
}
return undefined;
}
// function 23559
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_10461 = c.fn->held_()[0]; const Value r12_10458 = c.fn->held_()[1]; const Value p_10448 = c.fn->held_()[2]; const Value q2_10449 = c.fn->held_()[3]; const Value r0_10457 = c.fn->held_()[4];  Value A3_10496 = c[0]; Value i_10497 = c[1]; 
Value B14_10498 = element(L5_10461, ({ Value t3533 = add(i_10497, Value(1.0)); Jmod(num(t3533), num(lengthOf(L5_10461, SITE(1824)))); }));
const Value t3534 = listOf(f254(A3_10496, 1.0, r0_10457, r12_10458)); Value a0_10499 = element(t3534, 0.0); Value a1_10500 = element(t3534, 1.0); const Value t3535 = listOf(f254(B14_10498, (-1.0), r0_10457, r12_10458)); Value b0_10501 = element(t3535, 0.0); Value b1_10502 = element(t3535, 1.0); Value am_10503 = f255(A3_10496, 1.0); Value bm_10504 = f255(B14_10498, (-1.0));
if (truthy(({ const Value t3536 = am_10503; !truthy(t3536) ? t3536 : bm_10504; }))) {
{
double t2_10521 = ({ Value t3537 = am_10503; f256(t3537, a1_10500, bm_10504, b1_10502); });
if (((t2_10521 > 0.0) && (t2_10521 < 0.95))) {
{
(void)(a0_10499 = am_10503);
(void)(b0_10501 = bm_10504);
(void)(am_10503 = (bm_10504 = null));
}
}
}
}
Value ea_10505 = ({ const Value t3538 = am_10503; truthy(t3538) ? t3538 : a1_10500; }); Value eb_10506 = ({ const Value t3539 = bm_10504; truthy(t3539) ? t3539 : b1_10502; }); double ux_10507 = ({ Value t3540 = element(ea_10505, 0.0); (num(t3540) - num(element(a0_10499, 0.0))); }); double uy_10508 = ({ Value t3541 = element(ea_10505, 1.0); (num(t3541) - num(element(a0_10499, 1.0))); }); double t_10509 = ({ Value t3542 = a0_10499; f256(t3542, ea_10505, b0_10501, eb_10506); }); bool one11_10510 = ((t_10509 > 0.0) && (t_10509 < 0.95));
if (one11_10510) {
(void)(a0_10499 = (b0_10501 = listed({add(element(a0_10499, 0.0), Value((ux_10507 * t_10509))), add(element(a0_10499, 1.0), Value((uy_10508 * t_10509)))})));
}
double w_10511 = ({ double t3545 = ({ Value t3543 = element(b1_10502, 0.0); (num(t3543) - num(element(a1_10500, 0.0))); }); Jhypot(t3545, ({ Value t3544 = element(b1_10502, 1.0); (num(t3544) - num(element(a1_10500, 1.0))); })); }); double c2_10512 = Jmin(0.09, (w_10511 * 0.22));
Value p0_10514 = ({ Value t3547 = a0_10499; f258(t3547, ({ const Value t3546 = am_10503; truthy(t3546) ? t3546 : a1_10500; }), c2_10512); }); Value p1_10515 = f258(a1_10500, ({ const Value t3548 = am_10503; truthy(t3548) ? t3548 : a0_10499; }), c2_10512); Value p2_10516 = f258(b1_10502, ({ const Value t3549 = bm_10504; truthy(t3549) ? t3549 : b0_10501; }), c2_10512); Value p3_10517 = ({ Value t3551 = b0_10501; f258(t3551, ({ const Value t3550 = bm_10504; truthy(t3550) ? t3550 : b1_10502; }), c2_10512); }); double g0_10518 = ({ double t3553 = ({ Value t3552 = element(a1_10500, 1.0); std::atan2(num(t3552), num(element(a1_10500, 0.0))); }); (t3553 + (c2_10512 / num(r12_10458))); }); double g1_10519 = ({ double t3555 = ({ Value t3554 = element(b1_10502, 1.0); std::atan2(num(t3554), num(element(b1_10502, 0.0))); }); (t3555 - (c2_10512 / num(r12_10458))); });
(void)({ const Value t3556 = p_10448; ({ Arr* t3557 = array(1); spread(t3557, p0_10514); const Value t3557r = invoke(t3556, NM(326), SITE(1825), t3557->a, uint32_t(t3557->n)); keep(t3557); t3557r; }); });
if (truthy(am_10503)) {
{
(void)({ const Value t3558 = p_10448; ({ Arr* t3559 = array(1); spread(t3559, ({ Value t3560 = am_10503; f258(t3560, a0_10499, (c2_10512 * 0.5)); })); const Value t3559r = invoke(t3558, NM(276), SITE(1826), t3559->a, uint32_t(t3559->n)); keep(t3559); t3559r; }); });
(void)({ const Value t3561 = p_10448; ({ Arr* t3562 = array(2); spread(t3562, am_10503); spread(t3562, f258(am_10503, a1_10500, (c2_10512 * 0.5))); const Value t3562r = invoke(t3561, NM(327), SITE(1827), t3562->a, uint32_t(t3562->n)); keep(t3562); t3562r; }); });
}
}
(void)({ const Value t3563 = p_10448; ({ Arr* t3564 = array(1); spread(t3564, p1_10515); const Value t3564r = invoke(t3563, NM(276), SITE(1828), t3564->a, uint32_t(t3564->n)); keep(t3564); t3564r; }); });
(void)({ const Value t3565 = p_10448; ({ Arr* t3566 = array(3); spread(t3566, a1_10500); t3566->push(Value((num(r12_10458) * std::cos(g0_10518)))); t3566->push(Value((num(r12_10458) * std::sin(g0_10518)))); const Value t3566r = invoke(t3565, NM(327), SITE(1829), t3566->a, uint32_t(t3566->n)); keep(t3566); t3566r; }); });
double d_10520 = (g1_10519 - g0_10518);
while ((d_10520 < 0.0)) {
(void)(d_10520 = ({ double t3567 = d_10520; (t3567 + G.TAU6_678); }));
}
if ((d_10520 < 2.0)) {
(void)({ const Value t3568 = p_10448; ({ const Value t3569[] = {Value(0.0), Value(0.0), r12_10458, Value(g0_10518), Value((g0_10518 + d_10520))}; invoke(t3568, NM(275), SITE(1830), t3569, uint32_t(5)); }); });
}
(void)({ const Value t3570 = p_10448; ({ Arr* t3571 = array(2); spread(t3571, b1_10502); spread(t3571, p2_10516); const Value t3571r = invoke(t3570, NM(327), SITE(1831), t3571->a, uint32_t(t3571->n)); keep(t3571); t3571r; }); });
if (truthy(bm_10504)) {
{
(void)({ const Value t3572 = p_10448; ({ Arr* t3573 = array(1); spread(t3573, f258(bm_10504, b1_10502, (c2_10512 * 0.5))); const Value t3573r = invoke(t3572, NM(276), SITE(1832), t3573->a, uint32_t(t3573->n)); keep(t3573); t3573r; }); });
(void)({ const Value t3574 = p_10448; ({ Arr* t3575 = array(2); spread(t3575, bm_10504); spread(t3575, ({ Value t3576 = bm_10504; f258(t3576, b0_10501, (c2_10512 * 0.5)); })); const Value t3575r = invoke(t3574, NM(327), SITE(1833), t3575->a, uint32_t(t3575->n)); keep(t3575); t3575r; }); });
}
}
(void)({ const Value t3577 = p_10448; ({ Arr* t3578 = array(1); spread(t3578, p3_10517); const Value t3578r = invoke(t3577, NM(276), SITE(1834), t3578->a, uint32_t(t3578->n)); keep(t3578); t3578r; }); });
if (one11_10510) {
(void)({ const Value t3579 = p_10448; ({ Arr* t3580 = array(2); spread(t3580, a0_10499); spread(t3580, p0_10514); const Value t3580r = invoke(t3579, NM(327), SITE(1835), t3580->a, uint32_t(t3580->n)); keep(t3580); t3580r; }); });
} else {
{
Value k_10527 = ({ Value t3581 = b0_10501; f258(t3581, a0_10499, c2_10512); }); Value h4_10528 = ({ Value t3582 = a0_10499; f258(t3582, b0_10501, c2_10512); });
(void)({ const Value t3583 = p_10448; ({ Arr* t3584 = array(2); spread(t3584, b0_10501); spread(t3584, k_10527); const Value t3584r = invoke(t3583, NM(327), SITE(1836), t3584->a, uint32_t(t3584->n)); keep(t3584); t3584r; }); });
(void)({ const Value t3585 = p_10448; ({ Arr* t3586 = array(1); spread(t3586, h4_10528); const Value t3586r = invoke(t3585, NM(276), SITE(1837), t3586->a, uint32_t(t3586->n)); keep(t3586); t3586r; }); });
(void)({ const Value t3587 = p_10448; ({ Arr* t3588 = array(2); spread(t3588, a0_10499); spread(t3588, p0_10514); const Value t3588r = invoke(t3587, NM(327), SITE(1838), t3588->a, uint32_t(t3588->n)); keep(t3588); t3588r; }); });
}
}
(void)({ const Value t3589 = p_10448; invoke(t3589, NM(277), SITE(1839), nullptr, uint32_t(0)); });
if ((less(lengthOf(L5_10461, SITE(1840)), Value(14.0), 2) || (Jmod(num(i_10497), 2.0) == 0.0))) {
{
(void)({ const Value t3590 = q2_10449; ({ Arr* t3591 = array(1); spread(t3591, f253(A3_10496, Value(0.15), Value(0.0))); const Value t3591r = invoke(t3590, NM(326), SITE(1841), t3591->a, uint32_t(t3591->n)); keep(t3591); t3591r; }); });
(void)({ const Value t3592 = q2_10449; ({ Arr* t3593 = array(1); spread(t3593, f253(A3_10496, Value(0.95), get(A3_10496, NM(245), SITE(1842)))); const Value t3593r = invoke(t3592, NM(276), SITE(1843), t3593->a, uint32_t(t3593->n)); keep(t3593); t3593r; }); });
}
}
return undefined;
}
// fittings 37773
Value f379(Value w_11286, Value t_11287, double a2_11288, double b_11289, Value K2_11290) { Globals& G = *now_; if (missing(K2_11290)) K2_11290 = ({ const Value t5889[] = {w_11286, t_11287}; call(G.kitOf3_1017, undefined, t5889, uint32_t(2)); }); 
Value l_11291 = Value(array()); double len3_11292 = ({ Value t5890 = get(t_11287, NM(101), SITE(3562)); (num(t5890) - num(get(t_11287, NM(103), SITE(3563)))); });
if ((len3_11292 > 180.0)) {
(void)({ Value t5891 = get(K2_11290, NM(473), SITE(3564)); double t5892 = Jmin((num(get(K2_11290, NM(473), SITE(3565))) * 0.5), (len3_11292 * 0.5)); f380(t5891, t5892, listed({get(K2_11290, NM(474), SITE(3566))}), TX(490), a2_11288, t_11287, len3_11292, b_11289, l_11291); });
}
(void)({ Value t5893 = get(K2_11290, NM(475), SITE(3567)); f380(t5893, Jmin(64.0, (len3_11292 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(491), a2_11288, t_11287, len3_11292, b_11289, l_11291); });
(void)({ Value t5894 = get(K2_11290, NM(476), SITE(3568)); f380(t5894, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(178), a2_11288, t_11287, len3_11292, b_11289, l_11291); });
return l_11291;
}
// r4 38949
Value f423(Value n4_11581, Value i_11573) { Globals& G = *now_; 
return ({ const Value t6300[] = {get(i_11573, NM(492), SITE(3928)), n4_11581, Value(0.0)}; call(G.hash_268, undefined, t6300, uint32_t(3)); });
}
Value w423(const Call& c) { (void)c; const Value i_11573 = c.fn->held_()[0]; return Value(f423(c[0], i_11573)); }
// function 39252
Value w438(const Call& c) { (void)c;   const Value D11_11688 = c.fn->held_()[0]; const Value ground8_11691 = c.fn->held_()[1]; const Value o_11690 = c.fn->held_()[2]; const Value z_11692 = c.fn->held_()[3]; const double high4_11700 = num(c.fn->held_()[4]); const Value prof_11695 = c.fn->held_()[5]; const double near14_11696 = num(c.fn->held_()[6]); const double reach9_11697 = num(c.fn->held_()[7]); const Value q2_11699 = c.fn->held_()[8]; const double k_11698 = num(c.fn->held_()[9]); const Value S44_11689 = c.fn->held_()[10];  Value e_11705 = c[0]; 
return ({ Value t6462 = get(o_11690, NM(477), SITE(4059)); Value t6463 = get(o_11690, NM(542), SITE(4060)); double t6464 = ((num(e_11705) * num(get(S44_11689, NM(452), SITE(4061)))) * 0.5); f434(D11_11688, ground8_11691, t6462, t6463, z_11692, high4_11700, prof_11695, near14_11696, reach9_11697, q2_11699, k_11698, t6464, ((num(e_11705) * num(get(S44_11689, NM(191), SITE(4062)))) / 2.0)); });
}
// at19 39757
Value f499(Value g_12043, double u_12044) { Globals& G = *now_; 
double j_12045 = ({ double t6902 = (num(lengthOf(g_12043, SITE(4300))) - 2.0); Jmin(t6902, double(i32((u_12044 * (num(lengthOf(g_12043, SITE(4301))) - 1.0))) | i32(0.0))); }); double v_12046 = ((u_12044 * (num(lengthOf(g_12043, SITE(4302))) - 1.0)) - j_12045);
return listed({({ const Value t6903[] = {element(element(g_12043, j_12045), 0.0), element(element(g_12043, (j_12045 + 1.0)), 0.0), Value(v_12046)}; call(G.mix3_265, undefined, t6903, uint32_t(3)); }), ({ const Value t6904[] = {element(element(g_12043, j_12045), 1.0), element(element(g_12043, (j_12045 + 1.0)), 1.0), Value(v_12046)}; call(G.mix3_265, undefined, t6904, uint32_t(3)); })});
}
// r4 46648
Value f649(Value n3_13391, Value sd_13364, Box* g_13368, Box* e_13378) { Globals& G = *now_; 
return ({ const Value t9826[] = {sd_13364, add(Value(1745.0), n3_13391), ({ double t9827 = (num(g_13368->v) * 9.0); add(Value(t9827), e_13378->v); })}; call(G.hash_268, undefined, t9826, uint32_t(3)); });
}
Value w649(const Call& c) { (void)c; const Value sd_13364 = c.fn->held_()[0]; Box* g_13368 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_13378 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f649(c[0], sd_13364, g_13368, e_13378)); }
// function 48943
Value w725(const Call& c) { (void)c;   const Value L5_13529 = c.fn->held_()[0];  Value x2_13810 = c[0]; 
return Value(less(x2_13810, L5_13529, 0));
}
// levelOf2 48574
Value f755(Value c2_13917, Box* REG_13459, Box* seed2_13456) { Globals& G = *now_; 
Value R6_13918 = element(REG_13459->v, get(c2_13917, NM(199), SITE(6724)));
return (truthy(({ const Value t10775 = ({ const Value t10774 = get(R6_13918, NM(699), SITE(6729)); truthy(t10774) ? t10774 : get(R6_13918, NM(701), SITE(6730)); }); truthy(t10775) ? t10775 : get(R6_13918, NM(90), SITE(6731)); })) ? get(R6_13918, NM(702), SITE(6725)) : Value(({ Value t10773 = get(R6_13918, NM(702), SITE(6726)); (num(t10773) * num(({ const Value t10771[] = {Value(0.8), Value(1.25), ({ const Value t10772[] = {seed2_13456->v, Value(31.0), get(c2_13917, NM(632), SITE(6727)), get(c2_13917, NM(495), SITE(6728))}; call(G.hash_268, undefined, t10772, uint32_t(4)); })}; call(G.mix3_265, undefined, t10771, uint32_t(3)); }))); })));
}
// function 50129
Value w863(const Call& c) { (void)c;     Value x_14532 = c[0]; 
return x_14532;
}
// bendOf 51108
Value f885(Value w_14737, Value X_14738) { 
Value m3_14739 = ({ const Value t12381 = w_14737; Value t12380 = get(t12381, NM(842), SITE(8024)); if (!truthy(t12380)) { t12380 = construct(global(NM(679), SITE(8026)), nullptr, uint32_t(0)); set(t12381, NM(842), t12380, SITE(8025)); } t12380; }); double i_14740 = std::floor((num(X_14738) / 10.0));
Value q2_14741 = ({ const Value t12382 = m3_14739; ({ const Value t12383[] = {Value(i_14740)}; invoke(t12382, NM(75), SITE(8027), t12383, uint32_t(1)); }); });
if (({ Value t12384 = q2_14741; !equal(t12384, ({ 0.0; undefined; })); })) {
return q2_14741;
}
if (less(get(m3_14739, NM(111), SITE(8028)), Value(4000.0), 1)) {
(void)({ const Value t12385 = m3_14739; invoke(t12385, NM(530), SITE(8029), nullptr, uint32_t(0)); });
}
Value k_14743 = f886(i_14740, w_14737); double way4_14744 = Jsign(num(k_14743));
if ((std::fabs(num(k_14743)) < (1.0 / 700.0))) {
{
(void)({ const Value t12386 = m3_14739; ({ const Value t12387[] = {Value(i_14740), null}; invoke(t12386, NM(76), SITE(8030), t12387, uint32_t(2)); }); });
return null;
}
}
double most2_14745 = std::fabs(num(k_14743)); double from4_14746 = i_14740;
for (Walk t12388(listed({Value((-1.0)), Value(1.0)})); t12388.next();) { Value d_14750 = t12388.now();
{ double e_14751 = 1.0;
for (; (e_14751 < 60.0); (e_14751 = (e_14751 + 1.0))) {
{
double v_14752 = (num(f886((i_14740 + (num(d_14750) * e_14751)), w_14737)) * way4_14744);
if ((v_14752 < (1.0 / 900.0))) {
break;
}
(void)(most2_14745 = Jmax(most2_14745, v_14752));
if (less(d_14750, Value(0.0), 0)) {
(void)(from4_14746 = (i_14740 - e_14751));
}
}
} }
}
(void)({ const Value t12390 = m3_14739; ({ const Value t12391[] = {Value(i_14740), (q2_14741 = made(SHAPE(148), {Value(way4_14744), Value((1.0 / most2_14745)), Value(std::fabs(num(k_14743))), Value((from4_14746 * 10.0))}))}; invoke(t12390, NM(76), SITE(8031), t12391, uint32_t(2)); }); });
return q2_14741;
}
// postsIn 51158
Value f887(Value w_14753, double k_14754) { Globals& G = *now_; 
Value m3_14755 = ({ const Value t12397 = w_14753; Value t12396 = get(t12397, NM(843), SITE(8035)); if (!truthy(t12396)) { t12396 = construct(global(NM(679), SITE(8037)), nullptr, uint32_t(0)); set(t12397, NM(843), t12396, SITE(8036)); } t12396; });
Value l_14756 = ({ const Value t12398 = m3_14755; ({ const Value t12399[] = {Value(k_14754)}; invoke(t12398, NM(75), SITE(8038), t12399, uint32_t(1)); }); });
if (truthy(l_14756)) {
return l_14756;
}
if (less(get(m3_14755, NM(111), SITE(8039)), Value(900.0), 1)) {
(void)({ const Value t12400 = m3_14755; invoke(t12400, NM(530), SITE(8040), nullptr, uint32_t(0)); });
}
(void)(l_14756 = Value(array()));
{ Value a2_14757 = Value(0.0);
for (; less(a2_14757, Value(100.0), 0); ) {
{
Value X_14758 = add(Value((k_14754 * 100.0)), a2_14757); Value kind3_14759 = ({ const Value t12402[] = {w_14753, add(X_14758, Value(5.0))}; call(G.postKind_1652, undefined, t12402, uint32_t(2)); }); Value e_14760 = (equal(kind3_14759, TX(305)) ? Value(0.0) : f884(w_14753, add(X_14758, Value(5.0)), kind3_14759));
if (!truthy(e_14760)) {
{
(void)(a2_14757 = add(a2_14757, Value(10.0)));
continue;
}
}
Value at19_14761 = add(X_14758, Value((Jmin(num(e_14760), 50.0) / 2.0)));
(void)(a2_14757 = add(a2_14757, e_14760));
if ((less(at19_14761, Value(((k_14754 * 100.0) + 100.0)), 3) || ((equal(kind3_14759, TX(25)) && !truthy(get(({ Value t12405 = get(get(w_14753, NM(104), SITE(8041)), NM(675), SITE(8042)); element(t12405, element(({ const Value t12403 = w_14753; ({ const Value t12404[] = {at19_14761}; invoke(t12403, NM(684), SITE(8043), t12404, uint32_t(1)); }); }), 0.0)); }), NM(699), SITE(8044)))) && less(({ const Value t12406[] = {get(w_14753, NM(492), SITE(8045)), Value(623.0), Value((num(at19_14761) / 260.0))}; call(G.noise_269, undefined, t12406, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_14759, TX(761))) {
(void)({ const Value t12407 = l_14756; ({ const Value t12408[] = {made(SHAPE(149), {at19_14761, kind3_14759, Value((less(get(({ const Value t12409 = w_14753; ({ const Value t12410[] = {at19_14761, Value(12.0)}; invoke(t12409, NM(81), SITE(8046), t12410, uint32_t(2)); }); }), NM(747), SITE(8047)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t12407, NM(2), SITE(8048), t12408, uint32_t(1)); }); });
} else {
(void)({ const Value t12411 = l_14756; ({ const Value t12412[] = {made(SHAPE(149), {at19_14761, kind3_14759, Value(0.0), Value(false)})}; invoke(t12411, NM(2), SITE(8049), t12412, uint32_t(1)); }); });
}
}
} }
if (truthy(get(w_14753, NM(680), SITE(8050)))) {
{
Value own9_14762 = l_14756;
(void)(l_14756 = ({ const Value t12413 = own9_14762; ({ const Value t12414[] = {Value(function(w888, "", 1, {}, 2))}; invoke(t12413, NM(70), SITE(8051), t12414, uint32_t(1)); }); }));
Value n3_14763 = lengthOf(l_14756, SITE(8052)); Value b_14764 = Value(array());
(void)({ const Value t12415[] = {w_14753, Value(k_14754), b_14764}; call(G.boards3_1657, undefined, t12415, uint32_t(3)); });
{ double i_14766 = 0.0;
for (; less(Value(i_14766), n3_14763, 0); (i_14766 = (i_14766 + 1.0))) {
{
Value q2_14767 = f885(w_14753, get(({ Value t12417 = l_14756; element(t12417, i_14766); }), NM(477), SITE(8053))); Value kind3_14768 = get(({ Value t12418 = l_14756; element(t12418, i_14766); }), NM(83), SITE(8054));
if (truthy(({ const Value t12420 = ({ const Value t12419 = q2_14767; !truthy(t12419) ? t12419 : Value(less(get(q2_14767, NM(61), SITE(8055)), Value(400.0), 0)); }); !truthy(t12420) ? t12420 : Value(!equal(kind3_14768, TX(25))); }))) {
{
Value e_14769 = (less(Value((i_14766 + 1.0)), n3_14763, 0) ? get(({ Value t12421 = l_14756; element(t12421, (i_14766 + 1.0)); }), NM(477), SITE(8056)) : Value(((k_14754 * 100.0) + 100.0))); double g_14770 = (less(get(q2_14767, NM(61), SITE(8057)), Value(200.0), 0) ? 12.0 : 20.0); double d_14771 = ({ double t12424 = (num(e_14769) - num(get(({ Value t12422 = l_14756; element(t12422, i_14766); }), NM(477), SITE(8058)))); (t12424 / Jmax(1.0, Jround(((num(e_14769) - num(get(({ Value t12423 = l_14756; element(t12423, i_14766); }), NM(477), SITE(8059)))) / g_14770)))); });
{ Value X_14772 = add(get(({ Value t12426 = l_14756; element(t12426, i_14766); }), NM(477), SITE(8060)), Value(d_14771));
for (; ({ Value t12427 = X_14772; less(t12427, Value((num(e_14769) - 1.0)), 0); }); (void)(X_14772 = add(X_14772, Value(d_14771)))) {
(void)({ const Value t12428 = l_14756; ({ const Value t12429[] = {made(SHAPE(149), {X_14772, kind3_14768, Value(0.0), Value(false)})}; invoke(t12428, NM(2), SITE(8061), t12429, uint32_t(1)); }); });
} }
}
}
}
} }
(void)(l_14756 = ({ Arr* t12430 = array(2); spread(t12430, ({ const Value t12431 = l_14756; ({ const Value t12432[] = {Value(function(w889, "", 1, {b_14764}, 2))}; invoke(t12431, NM(206), SITE(8062), t12432, uint32_t(1)); }); })); spread(t12430, b_14764); Value{t12430}; }));
}
}
(void)({ const Value t12433 = m3_14755; ({ const Value t12434[] = {Value(k_14754), l_14756}; invoke(t12433, NM(76), SITE(8063), t12434, uint32_t(2)); }); });
return l_14756;
}
// hands2 59791
Value f1124(double f3_16087, Box* c2_16012, Value paws_16040, Value K2_16019, Value hand7_16031) { Globals& G = *now_; 
(void)({ const Value t16921 = c2_16012->v; invoke(t16921, NM(119), SITE(10717), nullptr, uint32_t(0)); });
(void)({ Value t16922 = c2_16012->v; Value t16923 = element(element(paws_16040, f3_16087), 0.0); f1060(t16922, t16923, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t16924 = c2_16012->v; Value t16925 = element(element(paws_16040, f3_16087), 1.0); f1060(t16924, t16925, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t16926 = K2_16019; ({ const Value t16927[] = {(truthy(f3_16087) ? ({ const Value t16928[] = {hand7_16031, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t16928, uint32_t(3)); }) : hand7_16031)}; invoke(t16926, NM(204), SITE(10718), t16927, uint32_t(1)); }); });
return undefined;
}
// bank2 60835
Value f1158(Value w_16384, Value X_16385, Value z_16386, Value h4_16387) { Globals& G = *now_; 
for (Walk t17926(({ const Value t17927[] = {w_16384, X_16385}; call(G.near3_1978, undefined, t17927, uint32_t(2)); })); t17926.next();) { Value g_16388 = t17926.now();
{
if ((less(X_16385, Value(({ Value t17928 = get(g_16388, NM(103), SITE(11363)); (num(t17928) - G.REACH3_1970); })), 0) || less(X_16385, ({ Value t17929 = get(g_16388, NM(101), SITE(11364)); add(t17929, Value(G.REACH3_1970)); }), 1))) {
continue;
}
double d_16389 = (num(z_16386) - num(({ const Value t17930[] = {({ const Value t17931 = w_16384; ({ const Value t17932[] = {X_16385}; invoke(t17931, NM(497), SITE(11365), t17932, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t17930, uint32_t(1)); })));
if (((d_16389 <= 0.6) || (d_16389 > 170.0))) {
continue;
}
bool inn_16390 = (less(X_16385, get(g_16388, NM(103), SITE(11366)), 3) && less(X_16385, get(g_16388, NM(101), SITE(11367)), 2)); Value H7_16391 = ({ const Value t17933 = w_16384; ({ const Value t17934[] = {X_16385}; invoke(t17933, NM(42), SITE(11368), t17934, uint32_t(1)); }); }); double n3_16392 = ({ double t17937 = (1.6 * num(({ const Value t17935[] = {get(w_16384, NM(492), SITE(11369)), Value(850.0), Value((num(X_16385) / 60.0))}; call(G.noise_269, undefined, t17935, uint32_t(3)); }))); (t17937 + (0.7 * num(({ const Value t17936[] = {get(w_16384, NM(492), SITE(11370)), Value(851.0), Value((num(X_16385) / 13.0))}; call(G.noise_269, undefined, t17936, uint32_t(3)); })))); }); double up6_16393 = ((17.0 * (1.0 - std::exp(((-d_16389) / 24.0)))) + (n3_16392 * num(({ const Value t17938[] = {Value(d_16389), Value(3.0), Value(14.0)}; call(G.ease_267, undefined, t17938, uint32_t(3)); }))));
Value y_16394 = undefined;
if (inn_16390) {
(void)(y_16394 = Value(((num(add(H7_16391, Value(G.TOP3_1972))) - 0.1) + up6_16393)));
} else {
{
Value k_16395 = (less(X_16385, get(g_16388, NM(103), SITE(11375)), 0) ? ({ const Value t17939[] = {X_16385, Value(({ Value t17940 = get(g_16388, NM(103), SITE(11371)); (num(t17940) - G.REACH3_1970); })), get(g_16388, NM(103), SITE(11372))}; call(G.ease_267, undefined, t17939, uint32_t(3)); }) : Value((1.0 - num(({ const Value t17941[] = {X_16385, get(g_16388, NM(101), SITE(11373)), ({ Value t17942 = get(g_16388, NM(101), SITE(11374)); add(t17942, Value(G.REACH3_1970)); })}; call(G.ease_267, undefined, t17941, uint32_t(3)); })))));
(void)(y_16394 = add(H7_16391, Value((num(k_16395) * (({ double t17944 = G.TOP3_1972; (t17944 * num(({ const Value t17943[] = {Value(d_16389), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_16395)))))}; call(G.ease_267, undefined, t17943, uint32_t(3)); }))); }) + up6_16393)))));
if (less(k_16395, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_16387 = Value(({ Value t17948 = h4_16387; Jmax(num(t17948), num(({ const Value t17945[] = {y_16394, Value(({ Value t17946 = y_16394; Jmin(num(t17946), num(h4_16387)); })), ({ const Value t17947[] = {Value(d_16389), Value(55.0), Value(160.0)}; call(G.ease_267, undefined, t17947, uint32_t(3)); })}; call(G.mix3_265, undefined, t17945, uint32_t(3)); }))); })));
}
}
return h4_16387;
}
// r4 61845
Value w1193(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_16610 = c.fn->held_()[0];  Value l_16635 = restArgs(c, 0); 
return ({ Arr* t18768 = array(2); t18768->push(seed2_16610); spread(t18768, l_16635); const Value t18768r = call(G.hash2_2069, undefined, t18768->a, uint32_t(t18768->n)); keep(t18768); t18768r; });
}
// I2 61846
Value f1194(Value v_16636, Value T6_16608, Value n3_16620) { 
Value o2_16637 = ({ const Value t18769 = T6_16608; ({ const Value t18770[] = {v_16636}; invoke(t18769, NM(876), SITE(11861), t18770, uint32_t(1)); }); }); double k_16638 = (0.34 + (0.62 * num(n3_16620)));
return ({ const Value t18771 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18772[] = {Value(function(w1195, "", 1, {o2_16637, Value(k_16638), v_16636, n3_16620}, 2))}; invoke(t18771, NM(16), SITE(11862), t18772, uint32_t(1)); }); });
}
Value w1194(const Call& c) { (void)c; const Value T6_16608 = c.fn->held_()[0]; const Value n3_16620 = c.fn->held_()[1]; return Value(f1194(c[0], T6_16608, n3_16620)); }
// function 62001
Value w1214(const Call& c) { (void)c;   const Value x_16744 = c.fn->held_()[0]; const double w_16746 = num(c.fn->held_()[1]);  Value y_16747 = c[0]; 
return listed({listed({x_16744, y_16747}), listed({add(x_16744, Value(w_16746)), y_16747})});
}
// function 62633
Value w1237(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16892 = c.fn->held_()[0]; const Value filling_16891 = c.fn->held_()[1]; const Value K2_16886 = c.fn->held_()[2]; const double n3_16890 = num(c.fn->held_()[3]); const Value B14_16887 = c.fn->held_()[4]; const double x_16889 = num(c.fn->held_()[5]);  Value u_16893 = c[0]; Value e_16894 = c[1]; 
Value c2_16895 = ({ const Value t19096[] = {element(G.DRUMS_1270, e_16894)}; call(P15_16892, undefined, t19096, uint32_t(1)); }); double lv_16896 = (truthy(filling_16891) ? (0.5 + (0.45 * std::sin(({ double t19097 = (num(get(K2_16886, NM(502), SITE(12089))) * 0.8); (t19097 + (num(e_16894) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t19098[] = {Value(n3_16890), e_16894, Value(7.0)}; call(G.hash_268, undefined, t19098, uint32_t(3)); })))));
(void)({ const Value t19099 = B14_16887; ({ const Value t19100[] = {Value((num(add(Value(x_16889), u_16893)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_16895}; invoke(t19099, NM(120), SITE(12090), t19100, uint32_t(5)); }); });
(void)({ const Value t19101 = B14_16887; ({ const Value t19102[] = {({ const Value t19103[] = {Value((num(add(Value(x_16889), u_16893)) - 0.32)), add(add(Value(x_16889), u_16893), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows3_2079, undefined, t19103, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t19101, NM(210), SITE(12091), t19102, uint32_t(3)); }); });
(void)({ const Value t19104 = B14_16887; ({ const Value t19105[] = {Value((num(add(Value(x_16889), u_16893)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t19106 = K2_16886; ({ const Value t19107[] = {({ const Value t19108[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_16892, undefined, t19108, uint32_t(1)); }), Value(0.8)}; invoke(t19106, NM(555), SITE(12092), t19107, uint32_t(2)); }); })}; invoke(t19104, NM(120), SITE(12093), t19105, uint32_t(5)); }); });
(void)({ const Value t19109 = B14_16887; ({ const Value t19110[] = {Value((num(add(Value(x_16889), u_16893)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_16896))), ({ const Value t19111 = K2_16886; ({ const Value t19112[] = {({ const Value t19113 = K2_16886; ({ const Value t19114[] = {({ const Value t19115[] = {(truthy(e_16894) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_16892, undefined, t19115, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K2_16886, NM(207), SITE(12094)), NM(65), SITE(12095)))))}; invoke(t19113, NM(556), SITE(12096), t19114, uint32_t(3)); }); })}; invoke(t19111, NM(555), SITE(12097), t19112, uint32_t(1)); }); }), Value(false)}; invoke(t19109, NM(120), SITE(12098), t19110, uint32_t(6)); }); });
(void)({ const Value t19116 = B14_16887; ({ const Value t19117[] = {Value((num(add(Value(x_16889), u_16893)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t19118[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_16892, undefined, t19118, uint32_t(1)); })}; invoke(t19116, NM(120), SITE(12099), t19117, uint32_t(5)); }); });
return undefined;
}
// far8 63460
Value f1284(Value X_17173, Value i_17146) { Globals& G = *now_; 
double d_17174 = std::fabs((num(X_17173) - num(get(i_17146, NM(103), SITE(12541)))));
return ({ const Value t19714[] = {Value(G.KERB3_2129), ({ const Value t19715[] = {Value(d_17174)}; call(G.fork_2017, undefined, t19715, uint32_t(1)); }), ({ const Value t19716[] = {Value(d_17174), Value(44.0), Value(78.0)}; call(G.ease_267, undefined, t19716, uint32_t(3)); })}; call(G.mix3_265, undefined, t19714, uint32_t(3)); });
}
Value w1284(const Call& c) { (void)c; const Value i_17146 = c.fn->held_()[0]; return Value(f1284(c[0], i_17146)); }
// stay 63537
Value f1296(Value key7_17227, Value z_17228, double x02_17229, Value x12_17230, double up6_17231, Value draw5_17232, double side8_17233, Value box11_17211, Value out10_17212, Value c2_17203, Value K2_17201, Value i_17202, Value ink2_17210) { if (missing(side8_17233)) side8_17233 = 0.5; 
Value B14_17234 = ({ const Value t19793[] = {z_17228}; call(box11_17211, undefined, t19793, uint32_t(1)); }); double x_17235 = (num(add(Value(x02_17229), x12_17230)) / 2.0); double w_17236 = (((num(x12_17230) - x02_17229) / 2.0) + side8_17233);
if (truthy(({ const Value t19794 = B14_17234; ({ const Value t19795[] = {Value((x02_17229 - side8_17233)), add(x12_17230, Value(side8_17233))}; invoke(t19794, NM(1095), SITE(12592), t19795, uint32_t(2)); }); }))) {
(void)({ const Value t19796 = out10_17212; ({ const Value t19797[] = {listed({z_17228, Value(function(w1297, "", 0, {c2_17203, K2_17201, i_17202, key7_17227, B14_17234, Value(x_17235), Value(w_17236), Value(up6_17231), draw5_17232, ink2_17210, z_17228}, 2))})}; invoke(t19796, NM(2), SITE(12593), t19797, uint32_t(1)); }); });
}
return undefined;
}
// function 64566
static Sleeper g1430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17626 = c[0]; 
Value c2_17627 = listed({({ const Value t21586 = S44_17626; ({ const Value t21587[] = {TX(1460), Value((num(get(S44_17626, NM(7), SITE(13646))) - 0.7)), add(get(S44_17626, NM(493), SITE(13647)), Value(0.05))}; invoke(t21586, NM(411), SITE(13648), t21587, uint32_t(3)); }); }), ({ const Value t21588 = S44_17626; ({ const Value t21589[] = {TX(1460), add(get(S44_17626, NM(7), SITE(13649)), Value(0.7)), add(get(S44_17626, NM(493), SITE(13650)), Value(0.05)), made(SHAPE(280), {TX(1288)})}; invoke(t21588, NM(411), SITE(13651), t21589, uint32_t(4)); }); })}); Value l_17628 = ({ const Value t21590[] = {S44_17626, Value(function(w1431, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2145, undefined, t21590, uint32_t(3)); });
(void)(co_await Each{({ const Value t21591 = S44_17626; ({ const Value t21592[] = {({ const Value t21593 = element(l_17628, 1.0); ({ const Value t21594[] = {Value((num(get(S44_17626, NM(7), SITE(13652))) - 0.7)), get(S44_17626, NM(493), SITE(13653))}; invoke(t21593, NM(1131), SITE(13654), t21594, uint32_t(2)); }); }), ({ const Value t21595 = element(l_17628, 0.0); ({ const Value t21596[] = {add(get(S44_17626, NM(7), SITE(13655)), Value(0.7)), get(S44_17626, NM(493), SITE(13656))}; invoke(t21595, NM(1131), SITE(13657), t21596, uint32_t(2)); }); })}; invoke(t21591, NM(292), SITE(13658), t21592, uint32_t(2)); }); })});
(void)({ const Value t21597 = l_17628; ({ const Value t21598[] = {Value(function(w1432, "", 1, {}, 2))}; invoke(t21597, NM(21), SITE(13659), t21598, uint32_t(1)); }); });
{ double i_17631 = 0.0;
for (; (i_17631 < 6.0); (i_17631 = (i_17631 + 1.0))) {
{

(void)(co_await Each{({ const Value t21600 = S44_17626; ({ Arr* t21601 = array(1); spread(t21601, ({ const Value t21602 = l_17628; ({ const Value t21603[] = {Value(function(w1434, "", 1, {S44_17626}, 2))}; invoke(t21602, NM(16), SITE(13660), t21603, uint32_t(1)); }); })); const Value t21601r = invoke(t21600, NM(292), SITE(13661), t21601->a, uint32_t(t21601->n)); keep(t21601); t21601r; }); })});
if (truthy(({ const Value t21604 = S44_17626; ({ const Value t21605[] = {Value(0.2)}; invoke(t21604, NM(124), SITE(13662), t21605, uint32_t(1)); }); }))) {
(void)({ const Value t21606 = S44_17626; ({ const Value t21607[] = {TX(1461), Value((-26.0)), element(l_17628, 0.0)}; invoke(t21606, NM(1117), SITE(13663), t21607, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21608 = l_17628; ({ const Value t21609[] = {Value(function(w1435, "", 1, {}, 2))}; invoke(t21608, NM(21), SITE(13664), t21609, uint32_t(1)); }); });
(void)({ const Value t21610 = c2_17627; ({ const Value t21611[] = {Value(function(w1436, "", 1, {}, 2))}; invoke(t21610, NM(21), SITE(13665), t21611, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21612 = S44_17626; ({ Arr* t21613 = array(1); spread(t21613, ({ const Value t21614 = l_17628; ({ const Value t21615[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t21614, NM(16), SITE(13666), t21615, uint32_t(1)); }); })); const Value t21613r = invoke(t21612, NM(292), SITE(13667), t21613->a, uint32_t(t21613->n)); keep(t21613); t21613r; }); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64872
static Sleeper g1487(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17739 = c[0]; 
Value l_17740 = ({ const Value t22244[] = {S44_17739, Value(function(w1488, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_2145, undefined, t22244, uint32_t(5)); }); Value d_17741 = ({ const Value t22245 = S44_17739; ({ const Value t22246[] = {({ Obj* t22247 = object(2); copyInto(t22247, ({ const Value t22248 = S44_17739; ({ const Value t22249[] = {TX(1119)}; invoke(t22248, NM(425), SITE(14121), t22249, uint32_t(1)); }); })); t22247->put(NM(460), TX(1160)); Value{t22247}; }), TX(9)}; invoke(t22245, NM(1133), SITE(14122), t22246, uint32_t(2)); }); });
(void)({ const Value t22250 = TX(1105); set(d_17741, NM(84), t22250, SITE(14123)); t22250; });
(void)(co_await Each{({ const Value t22251 = S44_17739; ({ Arr* t22252 = array(2); t22252->push(({ const Value t22253 = d_17741; ({ const Value t22254[] = {add(get(S44_17739, NM(7), SITE(14124)), Value(2.6)), get(S44_17739, NM(493), SITE(14125))}; invoke(t22253, NM(1131), SITE(14126), t22254, uint32_t(2)); }); })); spread(t22252, ({ const Value t22255 = l_17740; ({ const Value t22256[] = {Value(function(w1489, "", 2, {S44_17739}, 2))}; invoke(t22255, NM(16), SITE(14127), t22256, uint32_t(1)); }); })); const Value t22252r = invoke(t22251, NM(292), SITE(14128), t22252->a, uint32_t(t22252->n)); keep(t22252); t22252r; }); })});
Value t_17742 = ({ const Value t22257 = S44_17739; ({ const Value t22258[] = {TX(1497), get(d_17741, NM(7), SITE(14129)), add(get(d_17741, NM(493), SITE(14130)), Value(0.05))}; invoke(t22257, NM(411), SITE(14131), t22258, uint32_t(3)); }); });
(void)({ const double t22259 = (-1.0); set(d_17741, NM(370), Value(t22259), SITE(14132)); t22259; });
(void)({ const Value t22261 = ({ const Value t22260 = TX(1105); set(d_17741, NM(361), t22260, SITE(14133)); t22260; }); set(d_17741, NM(723), t22261, SITE(14134)); t22261; });
Value o_17743 = ({ const Value t22262 = S44_17739; ({ const Value t22263[] = {TX(1316), d_17741, Value((-12.0))}; invoke(t22262, NM(1148), SITE(14135), t22263, uint32_t(3)); }); });
{ Box* i_17747 = box(Value(0.0));
for (bool t22264 = false;; t22264 = true) { if (t22264) { i_17747 = box(i_17747->v); (i_17747->v = Value((num(i_17747->v) + 1.0)));
 } if (!less(i_17747->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t22265 = S44_17739; ({ Arr* t22266 = array(1); spread(t22266, ({ const Value t22267 = l_17740; ({ const Value t22268[] = {Value(function(w1490, "", 1, {Value(reinterpret_cast<uint64_t>(i_17747), 0)}, 2))}; invoke(t22267, NM(16), SITE(14136), t22268, uint32_t(1)); }); })); const Value t22266r = invoke(t22265, NM(292), SITE(14137), t22266->a, uint32_t(t22266->n)); keep(t22266); t22266r; }); })});
} }
(void)call(o_17743, undefined, nullptr, uint32_t(0));
(void)({ const double t22269 = 0.0; set(d_17741, NM(723), Value(t22269), SITE(14138)); t22269; });
(void)({ const Value t22270 = TX(500); set(d_17741, NM(361), t22270, SITE(14139)); t22270; });
(void)({ const bool t22271 = true; set(t_17742, NM(1139), Value(t22271), SITE(14140)); t22271; });
(void)({ const Value t22272 = S44_17739; ({ const Value t22273[] = {TX(1236), Value((-16.0)), element(l_17740, 1.0)}; invoke(t22272, NM(1117), SITE(14141), t22273, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22274 = S44_17739; ({ Arr* t22275 = array(1); spread(t22275, ({ const Value t22276 = l_17740; ({ const Value t22277[] = {Value(function(w1491, "", 1, {}, 2))}; invoke(t22276, NM(16), SITE(14142), t22277, uint32_t(1)); }); })); const Value t22275r = invoke(t22274, NM(292), SITE(14143), t22275->a, uint32_t(t22275->n)); keep(t22275); t22275r; }); })});
(void)(co_await Each{({ const Value t22278 = S44_17739; ({ Arr* t22279 = array(2); t22279->push(({ const Value t22280 = d_17741; ({ const Value t22281[] = {Value(1.0)}; invoke(t22280, NM(143), SITE(14144), t22281, uint32_t(1)); }); })); spread(t22279, ({ const Value t22282 = l_17740; ({ const Value t22283[] = {Value(function(w1492, "", 1, {}, 2))}; invoke(t22282, NM(16), SITE(14145), t22283, uint32_t(1)); }); })); const Value t22279r = invoke(t22278, NM(292), SITE(14146), t22279->a, uint32_t(t22279->n)); keep(t22279); t22279r; }); })});
co_return undefined;
}
Value w1487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64956
Value w1503(const Call& c) { (void)c;     Value a2_17772 = c[0]; 
return ({ const Value t22462 = ({ 0.0; undefined; }); set(a2_17772, NM(84), t22462, SITE(14273)); t22462; });
}
// function 65300
Value w1558(const Call& c) { (void)c;   const Value S44_17884 = c.fn->held_()[0];  Value b_17890 = c[0]; 
return ({ const Value t23281 = b_17890; ({ const Value t23282[] = {({ const Value t23283 = S44_17884; ({ const Value t23284[] = {TX(1428), TX(499), TX(1404)}; invoke(t23283, NM(1132), SITE(14765), t23284, uint32_t(3)); }); }), Value(8.0)}; invoke(t23281, NM(1135), SITE(14766), t23282, uint32_t(2)); }); });
}
// function 67050
Value w1752(const Call& c) { (void)c;   const Value S44_18372 = c.fn->held_()[0];  Value a2_18379 = c[0]; 
return ({ const Value t26901 = a2_18379; ({ const Value t26902[] = {get(a2_18379, NM(428), SITE(17224)), get(S44_18372, NM(493), SITE(17225))}; invoke(t26901, NM(1131), SITE(17226), t26902, uint32_t(2)); }); });
}
// function 67067
Value w1756(const Call& c) { (void)c;     Value a2_18384 = c[0]; 
return ({ const Value t26910 = a2_18384; ({ const Value t26911[] = {Value((-1.0))}; invoke(t26910, NM(143), SITE(17233), t26911, uint32_t(1)); }); });
}
// function 67352
Value w1782(const Call& c) { (void)c;   const Value l_18488 = c.fn->held_()[0]; const Value S44_18487 = c.fn->held_()[1];  Value a2_18489 = c[0]; Value i_18490 = c[1]; 
return ({ const Value t27497 = Value(function(w1783, "", 0, {a2_18489, i_18490, l_18488, S44_18487}, 0)); call(t27497, undefined, nullptr, uint32_t(0)); });
}
// function 69039
Value w1845(const Call& c) { (void)c;     Value a2_18711 = c[0]; 
return ({ const Value t28882 = a2_18711; ({ const Value t28883[] = {TX(1129), Value(2.4), made(SHAPE(273), {Value(1.0)})}; invoke(t28882, NM(1135), SITE(18494), t28883, uint32_t(3)); }); });
}
// heaven 74597
Value f1999(Value K2_19959) { Globals& G = *now_; 
const Value t32026 = K2_19959; needObject(t32026); Value c2_19960 = get(t32026, NM(186), SITE(20526)); Value L5_19961 = get(t32026, NM(207), SITE(20527)); Value box11_19962 = get(t32026, NM(476), SITE(20528)); Value right2_19963 = get(t32026, NM(595), SITE(20529)); Value w_19964 = get(t32026, NM(4), SITE(20530)); Value yh_19965 = get(t32026, NM(856), SITE(20531)); Value f3_19966 = get(t32026, NM(116), SITE(20532)); Value dz_19967 = get(t32026, NM(587), SITE(20533)); Value s2_19968 = get(t32026, NM(103), SITE(20534)); Value st6_19969 = get(t32026, NM(268), SITE(20535)); Value time_19970 = get(t32026, NM(502), SITE(20536)); Value here3_19971 = get(t32026, NM(501), SITE(20537)); Value world_19972 = get(t32026, NM(500), SITE(20538)); Value carX_19973 = get(t32026, NM(1288), SITE(20539)); Value H7_19974 = ({ const Value t32027[] = {world_19972}; call(G.heavenOf_2347, undefined, t32027, uint32_t(1)); });
(void)({ const Value t32029 = K2_19959; Value t32028 = get(t32029, NM(603), SITE(20540)); if (t32028.none()) { t32028 = Value((num(({ const Value t32030 = world_19972; ({ const Value t32031[] = {s2_19968}; invoke(t32030, NM(694), SITE(20542), t32031, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t32029, NM(603), t32028, SITE(20541)); } t32028; });
(void)({ const Value t32032 = H7_19974; ({ const Value t32033[] = {K2_19959}; invoke(t32032, NM(1289), SITE(20543), t32033, uint32_t(1)); }); });
(void)({ const Value t32034 = H7_19974; ({ const Value t32035[] = {K2_19959}; invoke(t32034, NM(699), SITE(20544), t32035, uint32_t(1)); }); });
Value a2_19975 = get(get(H7_19974, NM(329), SITE(20545)), NM(60), SITE(20546)); Value cx_19976 = ({ Value t32036 = get(box11_19962, NM(7), SITE(20547)); add(t32036, Value((num(w_19964) / 2.0))); }); double sandy2_19977 = (1.0 - num(({ const Value t32037[] = {({ const Value t32038 = get(here3_19971, NM(534), SITE(20548)); truthy(t32038) ? t32038 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32037, uint32_t(3)); }))); double clear2_19978 = ((1.0 - num(get(L5_19961, NM(1250), SITE(20549)))) * sandy2_19977); Value rain2_19979 = ({ const Value t32039 = get(here3_19971, NM(489), SITE(20550)); truthy(t32039) ? t32039 : Value(0.0); });
if ((clear2_19978 < 0.02)) {
{
(void)({ const Value t32040 = null; set(H7_19974, NM(1290), t32040, SITE(20551)); t32040; });
(void)({ const Value t32041 = Value(array()); set(H7_19974, NM(1291), t32041, SITE(20552)); t32041; });
(void)({ const Value t32042 = H7_19974; invoke(t32042, NM(1292), SITE(20553), nullptr, uint32_t(0)); });
return get(H7_19974, NM(329), SITE(20554));
}
}
if (less(get(get(H7_19974, NM(329), SITE(20555)), NM(1285), SITE(20556)), Value(0.02), 1)) {
(void)f2017(K2_19959, (num(get(get(H7_19974, NM(329), SITE(20557)), NM(1285), SITE(20558))) * clear2_19978));
}
Value stay_19980 = get(st6_19969, NM(1127), SITE(20559)); Value S03_19981 = (truthy(stay_19980) ? get(stay_19980, NM(103), SITE(20560)) : s2_19968); Value da_19982 = (truthy(stay_19980) ? get(stay_19980, NM(1293), SITE(20561)) : Value(0.0)); Value STILL2_19983 = made(SHAPE(383), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)}); bool begun_19984 = (!!truthy(stay_19980) && !truthy(get(get(stay_19980, NM(855), SITE(20562)), NM(111), SITE(20563))));

double soon2_19986 = (num(w_19964) * 0.3); double up6_19987 = (((num(yh_19965) - num(get(box11_19962, NM(8), SITE(20564)))) / num(f3_19966)) * 1.16); double tall2_19989 = ({ const double t32046 = (({ double t32045 = f2001(up6_19987); less(Value(t32045), ({ const Value t32044 = get(H7_19974, NM(226), SITE(20566)); !t32044.none() ? t32044 : Value((-1.0)); }), 1); }) ? f2001(up6_19987) : ({ Value t32043 = get(H7_19974, NM(226), SITE(20565)); Jmin(num(t32043), f2001((up6_19987 * 1.15))); })); set(H7_19974, NM(226), Value(t32046), SITE(20567)); t32046; });
Box* drawn2_19990 = box(Value(0.0));
(void)({ const Value t32047 = Value(array()); set(H7_19974, NM(1291), t32047, SITE(20568)); t32047; });
(void)({ const Value t32048 = get(H7_19974, NM(1294), SITE(20569)); set(H7_19974, NM(1295), t32048, SITE(20570)); t32048; });
(void)({ const Value t32049 = Value(array()); set(H7_19974, NM(1294), t32049, SITE(20571)); t32049; });
Value calm2_19991 = Value(array());
bool swift_19993 = less(({ const Value t32053 = ({ Value t32051; t32051 = ({ const Value t32052 = get(world_19972, NM(693), SITE(20572)); if (t32052.none()) goto L32050; get(t32052, NM(1296), SITE(20573)); }); L32050: t32051; }); truthy(t32053) ? t32053 : Value(0.0); }), Value(0.0), 1); double half0_19994 = (truthy(stay_19980) ? ({ double t32054 = (num(w_19964) / 2.0); (t32054 - (0.4 * num(f3_19966))); }) : 0.0);



Value near14_19999 = ({ const Value t32057 = ({ const Value t32055 = G.ROWS2_2327; ({ const Value t32056[] = {Value(function(w2009, "", 1, {}, 2))}; invoke(t32055, NM(70), SITE(20574), t32056, uint32_t(1)); }); }); ({ const Value t32058[] = {Value((-1.0))}; invoke(t32057, NM(81), SITE(20575), t32058, uint32_t(1)); }); }); Value front7_20000 = (truthy(stay_19980) ? listed({f2006(near14_19999, 0.0, undefined, stay_19980, swift_19993, a2_19975, H7_19974, f3_19966, dz_19967, st6_19969, S03_19981, w_19964, soon2_19986, carX_19973, box11_19962, right2_19963, begun_19984, STILL2_19983, da_19982, calm2_19991, half0_19994), f2006(near14_19999, 1.0, undefined, stay_19980, swift_19993, a2_19975, H7_19974, f3_19966, dz_19967, st6_19969, S03_19981, w_19964, soon2_19986, carX_19973, box11_19962, right2_19963, begun_19984, STILL2_19983, da_19982, calm2_19991, half0_19994)}) : listed({f2006(near14_19999, 0.0, undefined, stay_19980, swift_19993, a2_19975, H7_19974, f3_19966, dz_19967, st6_19969, S03_19981, w_19964, soon2_19986, carX_19973, box11_19962, right2_19963, begun_19984, STILL2_19983, da_19982, calm2_19991, half0_19994)})); Value ahead__20001 = ({ const Value t32059 = front7_20000; ({ const Value t32060[] = {Value(function(w2010, "", 1, {}, 2))}; invoke(t32059, NM(206), SITE(20576), t32060, uint32_t(1)); }); });
(void)({ const Value t32061 = Value(array()); set(H7_19974, NM(446), t32061, SITE(20577)); t32061; });
(void)f1989(K2_19959, (num(({ const Value t32062[] = {Value(({ double t32064 = (({ Value t32063 = get(a2_19975, NM(1248), SITE(20578)); Jmax(num(t32063), num(get(a2_19975, NM(417), SITE(20579)))); }) * 1.1); (t32064 + (0.35 * num(get(a2_19975, NM(1249), SITE(20580))))); }))}; call(G.clamp4_264, undefined, t32062, uint32_t(1)); })) * clear2_19978), rain2_19979);
Box* SPOT2_20002 = box(STILL2_19983);

for (Walk t32065(G.ROWS2_2327); t32065.next();) { Value r4_20120 = t32065.now();
{ double gen_20121 = 0.0;
for (; ({ double t32068 = gen_20121; (t32068 < (truthy(({ const Value t32067 = stay_19980; !truthy(t32067) ? t32067 : Value(!truthy(get(r4_20120, NM(1268), SITE(20581)))); })) ? 2.0 : 1.0)); }); (gen_20121 = (gen_20121 + 1.0))) {
{
if (truthy(get(r4_20120, NM(1297), SITE(20582)))) {
{
bool cb_20136 = equal(get(r4_20120, NM(83), SITE(20583)), TX(1797)); Value S44_20137 = (equal(r4_20120, near14_19999) ? element(front7_20000, gen_20121) : f2006(r4_20120, gen_20121, ahead__20001, stay_19980, swift_19993, a2_19975, H7_19974, f3_19966, dz_19967, st6_19969, S03_19981, w_19964, soon2_19986, carX_19973, box11_19962, right2_19963, begun_19984, STILL2_19983, da_19982, calm2_19991, half0_19994));
(void)(SPOT2_20002->v = made(SHAPE(384), {get(S44_20137, NM(124), SITE(20584)), get(S44_20137, NM(527), SITE(20585))}));
for (Walk t32069(get(S44_20137, NM(117), SITE(20596))); t32069.next();) { const Value t32070 = t32069.now(); needObject(t32070); Value g_20138 = get(t32070, NM(806), SITE(20586)); Value id_20139 = get(t32070, NM(80), SITE(20587)); Value I2_20140 = get(t32070, NM(1298), SITE(20588)); Value X_20141 = get(t32070, NM(477), SITE(20589)); Value ww_20142 = get(t32070, NM(1299), SITE(20590)); Value hh_20143 = get(t32070, NM(1300), SITE(20591)); Value m4_20144 = get(t32070, NM(302), SITE(20592)); Value z2_20145 = get(t32070, NM(493), SITE(20593)); Value kin5_20146 = get(t32070, NM(1057), SITE(20594)); Value h4_20147 = get(t32070, NM(140), SITE(20595));
{
double seed2_20148 = double(i32((num(({ const Value t32071[] = {get(H7_19974, NM(492), SITE(20597)), add(Value(3190.0), get(r4_20120, NM(1287), SITE(20598))), I2_20140}; call(G.hash_268, undefined, t32071, uint32_t(3)); })) * 60000.0)) | i32(0.0)); Value alt_20149 = ({ const Value t32072[] = {element(get(r4_20120, NM(1301), SITE(20599)), 0.0), element(get(r4_20120, NM(1301), SITE(20600)), 1.0), ({ const Value t32073[] = {Value(4.0)}; call(h4_20147, undefined, t32073, uint32_t(1)); })}; call(G.mix3_265, undefined, t32072, uint32_t(3)); }); double come_20150 = ({ Value t32074 = get(g_20138, NM(296), SITE(20601)); (num(t32074) * num(get(g_20138, NM(116), SITE(20602)))); }); double on14_20151 = (((come_20150 > 0.0) && !truthy(get(g_20138, NM(1302), SITE(20603)))) ? 1.0 : 0.0);

Value old3_20153 = ({ const Value t32075[] = {Value(6.0)}; call(h4_20147, undefined, t32075, uint32_t(1)); }); double hour_20154 = Jmod((Jmod(num(get(st6_19969, NM(174), SITE(20604))), 24.0) + 24.0), 24.0); Value full_20155 = (cb_20136 ? ({ const Value t32076[] = {({ Value t32082 = ({ const Value t32077[] = {Value(0.05), Value(1.15), ({ const Value t32078[] = {old3_20153, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t32079[] = {Value(hour_20154), Value(13.0), Value(17.0)}; call(G.ease_267, undefined, t32079, uint32_t(3)); })))))}; call(G.ease_267, undefined, t32078, uint32_t(3)); })}; call(G.mix3_265, undefined, t32077, uint32_t(3)); }); add(t32082, Value((0.85 * num(({ const Value t32080[] = {old3_20153, Value((0.97 - (0.3 * num(({ const Value t32081[] = {Value(hour_20154), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t32081, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_267, undefined, t32080, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t32076, uint32_t(3)); }) : Value(0.0));
Value age2_20156 = (equal(get(g_20138, NM(717), SITE(20607)), Value(1.0)) ? Value((Jmin(num(full_20155), 1.9) * 0.62)) : (equal(get(g_20138, NM(717), SITE(20606)), Value(2.0)) ? Value(Jmin((num(full_20155) * 0.25), 0.28)) : (equal(get(g_20138, NM(717), SITE(20605)), Value(3.0)) ? Value(Jmax(0.86, num(full_20155))) : full_20155)));
(void)({ const Value t32083 = get(kin5_20146, NM(117), SITE(20608)); ({ const Value t32084[] = {Value(function(w2014, "", 2, {z2_20145, f3_19966, dz_19967, id_20139, stay_19980, X_20141, m4_20144, carX_19973, S44_20137, Value(come_20150), H7_19974, Value(on14_20151), Value(swift_19993), r4_20120, Value(seed2_20148), Value(half0_19994), box11_19962, right2_19963, yh_19965, Value(soon2_19986), here3_19971, Value(clear2_19978), L5_19961, K2_19959, cx_19976, rain2_19979, Value(reinterpret_cast<uint64_t>(SPOT2_20002), 0), Value(reinterpret_cast<uint64_t>(drawn2_19990), 0), time_19970, c2_19960}, 2))}; invoke(t32083, NM(21), SITE(20609), t32084, uint32_t(1)); }); });
(void)({ Value t32085 = get(r4_20120, NM(83), SITE(20610)); Value t32086 = get(r4_20120, NM(1303), SITE(20611)); Value t32087 = (cb_20136 ? made(SHAPE(385), {Value(1.0), age2_20156, get(g_20138, NM(717), SITE(20612))}) : Value(object())); Value t32088 = ({ 0.0; undefined; }); f2011(r4_20120, t32085, id_20139, seed2_20148, z2_20145, m4_20144, X_20141, ww_20142, hh_20143, alt_20149, Value(come_20150), t32086, t32087, t32088, ({ 0.0; undefined; }), g_20138, f3_19966, yh_19965, dz_19967, box11_19962, soon2_19986, right2_19963, here3_19971, clear2_19978, L5_19961, H7_19974, K2_19959, cx_19976, stay_19980, rain2_19979, carX_19973, SPOT2_20002, drawn2_19990, time_19970, c2_19960); });
(void)({ const Value t32089 = get(kin5_20146, NM(117), SITE(20613)); ({ const Value t32090[] = {Value(function(w2015, "", 2, {z2_20145, f3_19966, dz_19967, id_20139, stay_19980, X_20141, m4_20144, carX_19973, S44_20137, Value(come_20150), H7_19974, Value(on14_20151), Value(swift_19993), r4_20120, Value(seed2_20148), Value(half0_19994), box11_19962, right2_19963, yh_19965, Value(soon2_19986), here3_19971, Value(clear2_19978), L5_19961, K2_19959, cx_19976, rain2_19979, Value(reinterpret_cast<uint64_t>(SPOT2_20002), 0), Value(reinterpret_cast<uint64_t>(drawn2_19990), 0), time_19970, c2_19960}, 2))}; invoke(t32089, NM(21), SITE(20614), t32090, uint32_t(1)); }); });
double half6_20157 = ((cb_20136 ? (Jmax(num(ww_20142), 25000.0) * 0.62) : (num(ww_20142) * 0.9)) * num(m4_20144));
(void)({ const Value t32091 = calm2_19991; ({ const Value t32092[] = {listed({add(X_20141, Value((cb_20136 ? ({ double t32094 = (num(ww_20142) * num(m4_20144)); (t32094 * num(get(({ Value t32093 = G.BUILD_2328; element(t32093, get(g_20138, NM(717), SITE(20615))); }), NM(58), SITE(20616)))); }) : 0.0))), Value((half6_20157 * (cb_20136 ? 1.25 : 1.5))), z2_20145, Value((come_20150 * (cb_20136 ? 1.0 : 0.55)))})}; invoke(t32091, NM(2), SITE(20617), t32092, uint32_t(1)); }); });
}
}
continue;
}
}
bool plane2_20122 = !!truthy(get(r4_20120, NM(1268), SITE(20618))); Value am_20123 = element(a2_19975, get(r4_20120, NM(83), SITE(20619)));
if ((!less(am_20123, Value(0.015), 1) && (plane2_20122 || !({ Value t32096 = ({ Value t32095 = get(H7_19974, NM(1015), SITE(20620)); element(t32095, get(r4_20120, NM(1287), SITE(20621))); }); less(t32096, Value((num(get(H7_19974, NM(639), SITE(20622))) - 2.0)), 3); })))) {
continue;
}
Value N8_20124 = (SPOT2_20002->v = f2000(r4_20120, gen_20121, stay_19980, STILL2_19983, da_19982, dz_19967, H7_19974));
if (truthy(({ const double t32098 = gen_20121; !truthy(t32098) ? Value(t32098) : Value((({ Value t32097 = get(N8_20124, NM(124), SITE(20623)); (num(t32097) * num(get(N8_20124, NM(527), SITE(20624)))); }) < (-1100.0))); }))) {
continue;
}
Value z_20125 = (plane2_20122 ? Value((num(get(r4_20120, NM(1268), SITE(20625))) / 0.3)) : get(N8_20124, NM(867), SITE(20626))); double m3_20126 = (num(f3_19966) / num(add(z_20125, dz_19967))); Value gap3_20127 = (plane2_20122 ? Value((({ Value t32099 = get(r4_20120, NM(62), SITE(20627)); (num(t32099) * num(get(r4_20120, NM(681), SITE(20628)))); }) * num(z_20125))) : get(r4_20120, NM(359), SITE(20629))); double t1_20128 = (plane2_20122 ? ({ Value t32100 = element(get(r4_20120, NM(174), SITE(20630)), 1.0); Jmax(num(t32100), (equal(get(r4_20120, NM(83), SITE(20631)), TX(1806)) ? 0.0 : tall2_19989)); }) : 0.0); double wide4_20129 = (plane2_20122 ? ((num(get(r4_20120, NM(62), SITE(20632))) * 2.0) * num(f3_19966)) : (num(element(get(r4_20120, NM(4), SITE(20633)), 1.0)) * m3_20126)); double dr_20130 = ({ double t32109 = ({ double t32107 = ({ Value t32103 = ({ Value t32101 = get(H7_19974, NM(1304), SITE(20634)); element(t32101, get(r4_20120, NM(1305), SITE(20635))); }); (num(t32103) * num(({ const Value t32102 = get(r4_20120, NM(845), SITE(20636)); truthy(t32102) ? t32102 : Value(1.0); }))); }); (t32107 + ({ double t32106 = (({ Value t32105 = get(st6_19969, NM(174), SITE(20637)); (num(t32105) * num((truthy(({ const Value t32104 = stay_19980; !truthy(t32104) ? t32104 : Value(!plane2_20122); })) ? Value((num(get(r4_20120, NM(493), SITE(20638))) * 0.12)) : z_20125))); }) * 0.5); (t32106 * (truthy(get(r4_20120, NM(1305), SITE(20639))) ? 1.0 : 0.8)); })); }); (t32109 + (num(gap3_20127) * num(({ const Value t32108[] = {get(H7_19974, NM(492), SITE(20640)), add(Value(3100.0), get(r4_20120, NM(1287), SITE(20641)))}; call(G.hash_268, undefined, t32108, uint32_t(2)); })))); }); double more8_20131 = (1.0 + std::ceil(((((wide4_20129 * 0.5) + soon2_19986) / m3_20126) / num(gap3_20127))));
Value s1_20132 = add(S03_19981, (plane2_20122 ? Value((num(da_19982) * num(add(z_20125, dz_19967)))) : get(N8_20124, NM(171), SITE(20642)))); double i0_20133 = (std::floor((({ Value t32110 = add(s1_20132, Value(dr_20130)); (num(t32110) - ((num(carX_19973) - num(get(box11_19962, NM(7), SITE(20643)))) / m3_20126)); }) / num(gap3_20127))) - more8_20131); double i1_20134 = (std::ceil((num(({ Value t32111 = add(s1_20132, Value(dr_20130)); add(t32111, Value(((num(right2_19963) - num(carX_19973)) / m3_20126))); })) / num(gap3_20127))) + more8_20131); bool seen__20135 = (!truthy(stay_19980) || (less(get(N8_20124, NM(124), SITE(20644)), Value(0.02), 1) && less(get(N8_20124, NM(124), SITE(20645)), Value(0.98), 0)));
{ double i_20171 = i0_20133;
for (; (i_20171 <= i1_20134); (i_20171 = (i_20171 + 1.0))) {
{
double I2_20172 = ({ double t32113 = i_20171; (t32113 + (num(get(N8_20124, NM(126), SITE(20646))) * 7919.0)); }); bool heap5_20174 = (equal(get(r4_20120, NM(83), SITE(20647)), TX(1805)) || equal(get(r4_20120, NM(83), SITE(20648)), TX(1804))); double at19_20175 = ({ double t32116 = (i_20171 * num(gap3_20127)); (t32116 + (plane2_20122 ? 0.0 : ({ double t32115 = ((num(f2016(1.0, H7_19974, r4_20120, I2_20172)) - 0.5) * num(gap3_20127)); (t32115 * num(({ const Value t32114 = get(r4_20120, NM(1306), SITE(20649)); truthy(t32114) ? t32114 : Value(0.85); }))); }))); }); Value thick_20176 = (heap5_20174 ? ({ const Value t32117[] = {Value(0.35), Value(1.2), ({ const Value t32118[] = {({ const Value t32119[] = {get(H7_19974, NM(492), SITE(20650)), Value(3305.0), Value(((at19_20175 / 10500.0) + (num(z_20125) / 6100.0)))}; call(G.noise_269, undefined, t32119, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t32118, uint32_t(3)); })}; call(G.mix3_265, undefined, t32117, uint32_t(3)); }) : Value(1.0)); double die2_20177 = ({ Value t32121 = f2016(0.0, H7_19974, r4_20120, I2_20172); (num(t32121) / (num(({ const Value t32120 = get(r4_20120, NM(87), SITE(20651)); truthy(t32120) ? t32120 : Value(1.0); })) * num(thick_20176))); });
if ((die2_20177 > 1.0)) {
continue;
}
Value X_20178 = add(carX_19973, Value((((at19_20175 - dr_20130) - num(s1_20132)) * m3_20126))); double id_20179 = ((num(get(r4_20120, NM(1287), SITE(20652))) * 1000000.0) + Jmod((Jmod(I2_20172, 100000.0) + 100000.0), 100000.0)); double seed2_20180 = double(i32((num(({ const Value t32122[] = {get(H7_19974, NM(492), SITE(20653)), add(Value(3190.0), get(r4_20120, NM(1287), SITE(20654))), Value(I2_20172)}; call(G.hash_268, undefined, t32122, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_20122) {
{
Value come2_20187 = ({ const Value t32123[] = {am_20123, Value((die2_20177 * 0.28)), Value(((die2_20177 * 0.28) + 0.42))}; call(G.ease_267, undefined, t32123, uint32_t(3)); });
if (less(come2_20187, Value(0.0), 1)) {
(void)({ Value t32126 = get(r4_20120, NM(83), SITE(20655)); Value t32127 = get(r4_20120, NM(1303), SITE(20656)); f2011(r4_20120, t32126, Value(id_20179), seed2_20180, z_20125, Value(m3_20126), X_20178, Value(0.0), Value(0.0), Value(0.0), come2_20187, t32127, ({ Obj* t32124 = object(6); t32124->put(NM(1241), element(get(r4_20120, NM(174), SITE(20657)), 0.0)); t32124->put(NM(1242), Value(t1_20128)); t32124->put(NM(62), get(r4_20120, NM(62), SITE(20658))); t32124->put(NM(111), ({ const Value t32125 = get(r4_20120, NM(111), SITE(20659)); truthy(t32125) ? t32125 : Value(1.0); })); t32124->put(NM(225), Value(0.2)); copyInto(t32124, get(r4_20120, NM(124), SITE(20660))); Value{t32124}; }), Value(wide4_20129), Value(t1_20128), undefined, f3_19966, yh_19965, dz_19967, box11_19962, soon2_19986, right2_19963, here3_19971, clear2_19978, L5_19961, H7_19974, K2_19959, cx_19976, stay_19980, rain2_19979, carX_19973, SPOT2_20002, drawn2_19990, time_19970, c2_19960); });
}
continue;
}
}
Value u_20181 = f2016(2.0, H7_19974, r4_20120, I2_20172); Value ww_20182 = (heap5_20174 ? Value(({ Value t32129 = element(get(r4_20120, NM(4), SITE(20661)), 0.0); (num(t32129) / (1.0 - (num(u_20181) * (1.0 - ({ Value t32128 = element(get(r4_20120, NM(4), SITE(20662)), 0.0); (num(t32128) / num(element(get(r4_20120, NM(4), SITE(20663)), 1.0))); }))))); })) : ({ const Value t32130[] = {element(get(r4_20120, NM(4), SITE(20664)), 0.0), element(get(r4_20120, NM(4), SITE(20665)), 1.0), Value(Jpow(num(u_20181), 1.5))}; call(G.mix3_265, undefined, t32130, uint32_t(3)); })); double hh_20183 = ({ Value t32132 = get(r4_20120, NM(140), SITE(20666)); (num(t32132) * num((heap5_20174 ? ({ const Value t32131[] = {Value(0.72), Value(1.22), f2016(3.0, H7_19974, r4_20120, I2_20172)}; call(G.mix3_265, undefined, t32131, uint32_t(3)); }) : Value(1.0)))); }); Value alt_20184 = ({ const Value t32133[] = {element(get(r4_20120, NM(1301), SITE(20667)), 0.0), element(get(r4_20120, NM(1301), SITE(20668)), 1.0), f2016(4.0, H7_19974, r4_20120, I2_20172)}; call(G.mix3_265, undefined, t32133, uint32_t(3)); });
Value come_20185 = ({ const Value t32134 = H7_19974; ({ const Value t32135[] = {Value(id_20179), Value(({ Value t32137 = ({ const Value t32136[] = {Value((((num(am_20123) * 1.12) - die2_20177) / 0.16))}; call(G.clamp4_264, undefined, t32136, uint32_t(1)); }); (num(t32137) * (heap5_20174 ? f2002(X_20178, z_20125, get(r4_20120, NM(83), SITE(20669)), calm2_19991, stay_19980) : 1.0)); })), Value((seen__20135 && ({ double t32138 = (num(X_20178) - ((num(ww_20182) * m3_20126) / 2.0)); f2003(t32138, add(X_20178, Value(((num(ww_20182) * m3_20126) / 2.0))), stay_19980, carX_19973, half0_19994, box11_19962, right2_19963); }))), Value(swift_19993)}; invoke(t32134, NM(461), SITE(20670), t32135, uint32_t(4)); }); });
if (less(come_20185, Value(0.0), 2)) {
continue;
}
(void)({ Value t32140 = get(H7_19974, NM(1015), SITE(20672)); Value t32141 = get(r4_20120, NM(1287), SITE(20673)); ({ const Value t32139 = get(H7_19974, NM(639), SITE(20671)); put(t32140, t32141, t32139); t32139; }); });
(void)({ Value t32142 = get(r4_20120, NM(83), SITE(20674)); double t32143 = (truthy(get(r4_20120, NM(226), SITE(20676))) ? (num(get(r4_20120, NM(226), SITE(20675))) / num(ww_20182)) : hh_20183); Value t32144 = get(r4_20120, NM(1303), SITE(20677)); f2011(r4_20120, t32142, Value(id_20179), seed2_20180, z_20125, Value(m3_20126), X_20178, ww_20182, Value(t32143), alt_20184, come_20185, t32144, ((equal(get(r4_20120, NM(83), SITE(20678)), TX(1805)) && less(element(get(r4_20120, NM(4), SITE(20679)), 0.0), Value(4000.0), 1)) ? made(SHAPE(386), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, undefined, f3_19966, yh_19965, dz_19967, box11_19962, soon2_19986, right2_19963, here3_19971, clear2_19978, L5_19961, H7_19974, K2_19959, cx_19976, stay_19980, rain2_19979, carX_19973, SPOT2_20002, drawn2_19990, time_19970, c2_19960); });
}
} }
}
} }
}
(void)({ const double t32145 = 1.0; set(c2_19960, NM(30), Value(t32145), SITE(20680)); t32145; });
(void)({ const Value t32146 = drawn2_19990->v; set(H7_19974, NM(1307), t32146, SITE(20681)); t32146; });
(void)({ const Value t32147 = H7_19974; invoke(t32147, NM(1292), SITE(20682), nullptr, uint32_t(0)); });
return get(H7_19974, NM(329), SITE(20683));
}
// function 74704
Value w2008(const Call& c) { (void)c;   const Value X_20077 = c.fn->held_()[0]; const Value gap3_20044 = c.fn->held_()[1]; const double m3_20043 = num(c.fn->held_()[2]);  Value q2_20079 = c[0]; 
return Value(({ double t32299 = (num(X_20077) - num(get(q2_20079, NM(477), SITE(20843)))); (t32299 < ((num(gap3_20044) * m3_20043) * 0.55)); }));
}
// g 80064
double f2158(Value X_21220, Value t_21186) { 
return f2157(X_21220, 7.0, t_21186);
}
Value w2158(const Call& c) { (void)c; const Value t_21186 = c.fn->held_()[0]; return Value(f2158(c[0], t_21186)); }
// loose3 80200
Value f2176(Value q2_21359, Value S44_21271) { 
return ({ const Value t34558 = ({ const Value t34556 = get(S44_21271, NM(97), SITE(22235)); !truthy(t34556) ? t34556 : Value(less(get(q2_21359, NM(58), SITE(22236)), Value(0.3), 0)); }); !truthy(t34558) ? t34558 : Value(less(({ Value t34557 = get(q2_21359, NM(126), SITE(22237)); add(t34557, get(q2_21359, NM(302), SITE(22238))); }), Value(2.1), 0)); });
}
Value w2176(const Call& c) { (void)c; const Value S44_21271 = c.fn->held_()[0]; return Value(f2176(c[0], S44_21271)); }
// function 80238
Value w2204(const Call& c) { (void)c;   Box* mid6_21292 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21264 = c.fn->held_()[1]; const Value e_21402 = c.fn->held_()[2];  Value i_21403 = c[0]; 
return Value(({ double t34609 = f2195(element(Q6_21264, i_21403)); (t34609 + (num(e_21402) * Jmax(0.16, (num(get(element(Q6_21264, i_21403), NM(1426), SITE(22267))) * 0.36)))); }));
}
// h4 82036
Value f2276(double q2_22124, Value world_22115, double n3_22120) { Globals& G = *now_; 
return ({ const Value t35878[] = {get(world_22115, NM(492), SITE(22870)), Value(q2_22124), Value(n3_22120)}; call(G.hash_268, undefined, t35878, uint32_t(3)); });
}
// function 84301
Value w2417(const Call& c) { (void)c;     Value w2_23509 = c[0]; 
return get(w2_23509, NM(68), SITE(25265));
}
// top3 84364
Value f2428(double i_23575, Value world_22127, double gap3_23564, Box* PX_22161, double z_23559, Box* RG_22139, Value st6_22128, Box* land2_22143, Box* PY_22162, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, bool pole3_23560, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
double X_23576 = ((i_23575 + (0.15 * num(({ const Value t39900[] = {get(world_22127, NM(492), SITE(25336)), Value(640.0), Value(i_23575)}; call(G.hash_268, undefined, t39900, uint32_t(3)); })))) * gap3_23564); Value x_23577 = f2588(Value(X_23576), Value(z_23559), carX_22156, s2_22148, f3_22146, dz_22138); Value G23_23578 = ({ const Value t39903 = element(RG_22139->v, get(({ const Value t39901 = world_22127; ({ const Value t39902[] = {Value(X_23576), get(st6_22128, NM(174), SITE(25337))}; invoke(t39901, NM(81), SITE(25338), t39902, uint32_t(2)); }); }), NM(650), SITE(25339))); truthy(t39903) ? t39903 : Value(object()); }); Value H7_23579 = ({ const Value t39904 = land2_22143->v; ({ const Value t39905[] = {Value(X_23576), Value(z_23559)}; invoke(t39904, NM(81), SITE(25340), t39905, uint32_t(2)); }); }); Value dry7_23580 = ({ const Value t39913 = ({ const Value t39908 = f2427(X_23576, world_22127, pole3_23560, st6_22128); !truthy(t39908) ? t39908 : Value(!truthy(({ const Value t39906 = get(land2_22143->v, NM(615), SITE(25341)); ({ const Value t39907[] = {Value(X_23576), Value(z_23559)}; invoke(t39906, NM(754), SITE(25342), t39907, uint32_t(2)); }); }))); }); !truthy(t39913) ? t39913 : Value(less(H7_23579, (truthy(get(G23_23578, NM(724), SITE(25348))) ? Value((Jmax(0.0, num(({ const Value t39912 = ({ Value t39910; t39910 = ({ const Value t39911 = get(G23_23578, NM(701), SITE(25343)); if (t39911.none()) goto L39909; get(t39911, NM(702), SITE(25344)); }); L39909: t39910; }); truthy(t39912) ? t39912 : Value(0.0); }))) + 0.5)) : (truthy(get(G23_23578, NM(701), SITE(25347))) ? add(get(get(G23_23578, NM(701), SITE(25345)), NM(702), SITE(25346)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_23577, Value((f2589(H7_23579, Value(z_23559), yh_22158, H0_22155, f3_22146, dz_22138) + 1.0)), Value(X_23576), dry7_23580});
}
// fill 84989
Value f2456(Value o_23826, Value a2_23827, Box* tone3_22226, Value z_23811, Box* L5_22183, Box* ground8_22219, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; if (missing(a2_23827)) a2_23827 = Value(1.0); 
return ({ const Value t40964[] = {({ const Value t40965[] = {f2609(z_23811, ({ const Value t40966 = L5_22183->v; ({ const Value t40967[] = {o_23826}; invoke(t40966, NM(193), SITE(25948), t40967, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(25949)), Value((0.35 * num(get(L5_22183->v, NM(65), SITE(25950)))))}; call(G.mixc3_2567, undefined, t40965, uint32_t(3)); }), a2_23827}; call(G.css2_2566, undefined, t40964, uint32_t(2)); });
}
Value w2456(const Call& c) { (void)c; Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23811 = c.fn->held_()[1]; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22128 = c.fn->held_()[5]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2456(c[0], c[1], tone3_22226, z_23811, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); }
// function 85708
Value w2510(const Call& c) { (void)c;     Value q2_24165 = c[0]; 
return q2_24165;
}
// function 82136
Value w2590(const Call& c) { Globals& G = *now_; (void)c;     Value d_24760 = c[0]; 
return Value((num(d_24760) - ({ double t43197 = G.TAU35_2629; (t43197 * Jround((num(d_24760) / G.TAU35_2629))); })));
}
// function 92162
Value w2880(const Call& c) { (void)c;     Value v_26383 = c[0]; 
return Value((num(v_26383) * 0.8));
}
// q2 97951
Value f2990(double n3_27101, Value s2_27090) { Globals& G = *now_; 
return ({ const Value t47739[] = {s2_27090, Value(n3_27101)}; call(G.hash_268, undefined, t47739, uint32_t(2)); });
}
// function 98776
Value w3014(const Call& c) { (void)c;   const Value z_27271 = c.fn->held_()[0]; const Value K2_27269 = c.fn->held_()[1];  Value X1_27281 = c[0]; 
return (less(z_27271, Value(52.0), 1) ? ({ const Value t48087 = get(K2_27269, NM(104), SITE(30357)); ({ const Value t48088[] = {X1_27281, z_27271}; invoke(t48087, NM(81), SITE(30358), t48088, uint32_t(2)); }); }) : ({ const Value t48089 = get(K2_27269, NM(500), SITE(30359)); ({ const Value t48090[] = {X1_27281}; invoke(t48089, NM(42), SITE(30360), t48090, uint32_t(1)); }); }));
}
// hall5 100621
Value f3077(double a2_27777, double b_27778, double h4_27779, double n3_27780, Value P15_27752, Value K2_27751, Value L5_27759, Value r4_27753, bool big4_27765, Value mat5_27754, Value q22_27763, Value i_27755) { Globals& G = *now_; 
(void)({ const Value t49162 = P15_27752; ({ const Value t49163[] = {Value(a2_27777), Value(0.15), Value(b_27778), Value(h4_27779), ({ const Value t49164 = K2_27751; ({ const Value t49165[] = {({ const Value t49166 = K2_27751; ({ const Value t49167[] = {({ const Value t49168 = L5_27759; ({ const Value t49169[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t49168, NM(193), SITE(31019), t49169, uint32_t(1)); }); }), G.WARM14_3146, Value(({ double t49174 = (0.72 * num(get(L5_27759, NM(65), SITE(31020)))); (t49174 * num(({ const Value t49170 = L5_27759; ({ const Value t49171[] = {({ const Value t49172[] = {Value((30.0 + n3_27780))}; call(r4_27753, undefined, t49172, uint32_t(1)); }), ({ const Value t49173[] = {Value((33.0 + n3_27780))}; call(r4_27753, undefined, t49173, uint32_t(1)); })}; invoke(t49170, NM(154), SITE(31021), t49171, uint32_t(2)); }); }))); }))}; invoke(t49166, NM(556), SITE(31022), t49167, uint32_t(3)); }); })}; invoke(t49164, NM(555), SITE(31023), t49165, uint32_t(1)); }); })}; invoke(t49162, NM(476), SITE(31024), t49163, uint32_t(5)); }); });
if (big4_27765) {
{
(void)({ const Value t49175 = P15_27752; ({ const Value t49176[] = {Value(a2_27777), Value(0.15), Value((b_27778 * 0.16)), Value(h4_27779), ({ const Value t49177[] = {({ const Value t49178 = q22_27763; ({ const Value t49179[] = {Value(function(w3078, "", 1, {}, 2))}; invoke(t49178, NM(16), SITE(31025), t49179, uint32_t(1)); }); })}; call(mat5_27754, undefined, t49177, uint32_t(1)); })}; invoke(t49175, NM(476), SITE(31026), t49176, uint32_t(5)); }); });
(void)({ const Value t49180 = P15_27752; ({ const Value t49181[] = {Value((a2_27777 + (b_27778 * 0.84))), Value(0.15), Value((b_27778 * 0.16)), Value(h4_27779), ({ const Value t49182[] = {({ const Value t49183 = q22_27763; ({ const Value t49184[] = {Value(function(w3079, "", 1, {}, 2))}; invoke(t49183, NM(16), SITE(31027), t49184, uint32_t(1)); }); })}; call(mat5_27754, undefined, t49182, uint32_t(1)); })}; invoke(t49180, NM(476), SITE(31028), t49181, uint32_t(5)); }); });
{ double e_27783 = 0.0;
for (; (e_27783 < 3.0); (e_27783 = (e_27783 + 1.0))) {
(void)({ const Value t49186 = P15_27752; ({ const Value t49187[] = {Value((a2_27777 + (b_27778 * (0.24 + (0.2 * e_27783))))), Value(0.2), Value((b_27778 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t49188[] = {i_27755, Value(e_27783), Value(n3_27780)}; call(G.hash_268, undefined, t49188, uint32_t(3)); }))))), ({ const Value t49189[] = {({ Value t49190 = G.CLOTHS_3150; element(t49190, Jmod(double(i32(num(add(Value(((e_27783 * 3.0) + n3_27780)), i_27755))) & i32(1023.0)), 10.0)); })}; call(mat5_27754, undefined, t49189, uint32_t(1)); }), Value(false)}; invoke(t49186, NM(476), SITE(31029), t49187, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 100664
Value w3084(const Call& c) { (void)c;   const Value w_27760 = c.fn->held_()[0]; const double H7_27797 = num(c.fn->held_()[1]);  Value __27798 = c[0]; Value e_27799 = c[1]; 
return listed({listed({Value((num(w_27760) * (0.04 + (0.185 * num(e_27799))))), Value((H7_27797 + 0.3))}), listed({Value((num(w_27760) * (0.04 + (0.185 * num(e_27799))))), Value((H7_27797 + (truthy(Jmod(num(e_27799), 2.0)) ? 1.9 : 1.6)))})});
}
// crop 100855
Value f3092(Value d_27830, Value high4_27831) { if (missing(high4_27831)) high4_27831 = Value(0.0); 
(void)(d_27830 = Value(Jmod((Jmod(num(d_27830), 365.0) + 365.0), 365.0)));
Value l_27832 = (truthy(high4_27831) ? listed({listed({Value(142.0), Value(172.0), TX(496)}), listed({Value(172.0), Value(192.0), TX(50)}), listed({Value(192.0), Value(248.0), TX(57)}), listed({Value(248.0), Value(282.0), TX(2180)})}) : listed({listed({Value(12.0), Value(28.0), TX(496)}), listed({Value(28.0), Value(48.0), TX(50)}), listed({Value(48.0), Value(108.0), TX(57)}), listed({Value(108.0), Value(138.0), TX(2180)}), listed({Value(152.0), Value(166.0), TX(496)}), listed({Value(166.0), Value(186.0), TX(50)}), listed({Value(186.0), Value(246.0), TX(57)}), listed({Value(246.0), Value(278.0), TX(2180)}), listed({Value(318.0), Value(365.0), TX(496)})}));
for (Walk t49242(l_27832); t49242.next();) { const Value t49243 = listOf(t49242.now()); Value a2_27833 = element(t49243, 0.0); Value b_27834 = element(t49243, 1.0); Value k_27835 = element(t49243, 2.0);
if ((less(d_27830, a2_27833, 3) && less(d_27830, b_27834, 0))) {
return listed({k_27835, Value(({ double t49244 = (num(d_27830) - num(a2_27833)); (t49244 / (num(b_27834) - num(a2_27833))); }))});
}
}
return listed({TX(2181), Value(0.5)});
}
Value w3092(const Call& c) { (void)c;  return Value(f3092(c[0], c[1])); }
// windows3 103958
Value f3209(double a2_28894, double b_28895, double w_28896, double h4_28897, double cols3_28898, double rows6_28899, Value dark5_28900, double k0_28901, double i_28885, Value c2_28889, Value P15_28882, Value K2_28881, Value L5_28888) { Globals& G = *now_; 
Value q2_28902 = Value(object());
{ double e_28905 = 0.0;
for (; (e_28905 < rows6_28899); (e_28905 = (e_28905 + 1.0))) {
{ double k_28906 = 0.0;
for (; (k_28906 < cols3_28898); (k_28906 = (k_28906 + 1.0))) {
{
Value v_28907 = ({ const Value t51654[] = {Value(i_28885), Value(((e_28905 * 17.0) + k0_28901)), Value(k_28906)}; call(G.hash_268, undefined, t51654, uint32_t(3)); }); double key7_28908 = std::floor((num(v_28907) * 6.0));
(void)({ const Value t51658 = ({ const Value t51656 = q2_28902; const Value t51657 = Value(key7_28908); Value t51655 = element(t51656, t51657); if (!truthy(t51655)) { t51655 = Value(array()); put(t51656, t51657, t51655); } t51655; }); ({ const Value t51659[] = {listed({Value((a2_28894 + (((k_28906 + 0.16) * w_28896) / cols3_28898))), Value((b_28895 + (((e_28905 + 0.24) * h4_28897) / rows6_28899)))})}; invoke(t51658, NM(2), SITE(32408), t51659, uint32_t(1)); }); });
}
} }
} }
double ww_28903 = ((w_28896 / cols3_28898) * 0.68); double hh_28904 = ((h4_28897 / rows6_28899) * 0.56);
for (Keys t51660(q2_28902); t51660.next();) { Value key7_28909 = t51660.now();
{
(void)({ const Value t51661 = c2_28889; invoke(t51661, NM(119), SITE(32409), nullptr, uint32_t(0)); });
for (Walk t51662(element(q2_28902, key7_28909)); t51662.next();) { const Value t51663 = listOf(t51662.now()); Value x_28910 = element(t51663, 0.0); Value y_28911 = element(t51663, 1.0);
(void)({ const Value t51664 = c2_28889; ({ const Value t51665[] = {({ const Value t51666 = P15_28882; ({ const Value t51667[] = {x_28910}; invoke(t51666, NM(477), SITE(32410), t51667, uint32_t(1)); }); }), ({ const Value t51668 = P15_28882; ({ const Value t51669[] = {add(y_28911, Value(hh_28904))}; invoke(t51668, NM(560), SITE(32411), t51669, uint32_t(1)); }); }), Value((ww_28903 * num(get(P15_28882, NM(302), SITE(32412))))), Value((hh_28904 * num(get(P15_28882, NM(302), SITE(32413)))))}; invoke(t51664, NM(120), SITE(32414), t51665, uint32_t(4)); }); });
}
(void)({ const Value t51680 = ({ const Value t51670 = K2_28881; ({ const Value t51671[] = {({ const Value t51672 = K2_28881; ({ const Value t51673[] = {({ const Value t51674 = K2_28881; ({ const Value t51675[] = {({ const Value t51676 = L5_28888; ({ const Value t51677[] = {dark5_28900}; invoke(t51676, NM(193), SITE(32415), t51677, uint32_t(1)); }); }), get(L5_28888, NM(579), SITE(32416)), Value((0.18 + (0.05 * num(key7_28909))))}; invoke(t51674, NM(556), SITE(32417), t51675, uint32_t(3)); }); }), ((Jmod(num(key7_28909), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_3263), Value((0.9 * num(({ const Value t51678 = L5_28888; ({ const Value t51679[] = {Value(((num(key7_28909) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28909))))}; invoke(t51678, NM(154), SITE(32418), t51679, uint32_t(2)); }); }))))}; invoke(t51672, NM(556), SITE(32419), t51673, uint32_t(3)); }); })}; invoke(t51670, NM(555), SITE(32420), t51671, uint32_t(1)); }); }); set(c2_28889, NM(27), t51680, SITE(32421)); t51680; });
(void)({ const Value t51681 = c2_28889; invoke(t51681, NM(204), SITE(32422), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// picture2 118705
Value f3637(Value E2_32152, Value key7_32153, double w_32154, double h4_32155, Value draw5_32156) { Globals& G = *now_; 
Value q2_32157 = ({ const Value t58949 = G.pics2_3748; ({ const Value t58950[] = {key7_32153}; invoke(t58949, NM(75), SITE(36765), t58950, uint32_t(1)); }); });
if (!truthy(q2_32157)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3748, NM(111), SITE(36766)), Value(14.0), 1)) {
(void)({ const Value t58951 = G.pics2_3748; ({ const Value t58952[] = {get(({ const Value t58954 = ({ const Value t58953 = G.pics2_3748; invoke(t58953, NM(112), SITE(36767), nullptr, uint32_t(0)); }); invoke(t58954, NM(113), SITE(36768), nullptr, uint32_t(0)); }), NM(114), SITE(36769))}; invoke(t58951, NM(115), SITE(36770), t58952, uint32_t(1)); }); });
}
double D11_32158 = Jmin(3.0, Jmax(1.0, num(({ const Value t58955 = get(global(NM(421), SITE(36771)), NM(422), SITE(36772)); truthy(t58955) ? t58955 : Value(1.0); })))); Value el2_32159 = ({ const Value t58956 = global(NM(5), SITE(36773)); ({ const Value t58957[] = {TX(19)}; invoke(t58956, NM(41), SITE(36774), t58957, uint32_t(1)); }); });
(void)({ const double t58958 = std::ceil((w_32154 * D11_32158)); set(el2_32159, NM(29), Value(t58958), SITE(36775)); t58958; });
(void)({ const double t58959 = std::ceil((h4_32155 * D11_32158)); set(el2_32159, NM(42), Value(t58959), SITE(36776)); t58959; });
Value g_32160 = ({ const Value t58960 = el2_32159; ({ const Value t58961[] = {TX(20)}; invoke(t58960, NM(43), SITE(36777), t58961, uint32_t(1)); }); });
if (!truthy(g_32160)) {
return null;
}
(void)({ const Value t58962 = g_32160; ({ const Value t58963[] = {Value(D11_32158), Value(D11_32158)}; invoke(t58962, NM(188), SITE(36778), t58963, uint32_t(2)); }); });
(void)({ const Value t58964 = g_32160; ({ const Value t58965[] = {Value((w_32154 / 2.0)), Value((h4_32155 / 2.0))}; invoke(t58964, NM(187), SITE(36779), t58965, uint32_t(2)); }); });
(void)({ const Value t58966 = TX(225); set(g_32160, NM(303), t58966, SITE(36780)); t58966; });
(void)({ const Value t58967[] = {g_32160}; call(draw5_32156, undefined, t58967, uint32_t(1)); });
(void)({ const Value t58968 = G.pics2_3748; ({ const Value t58969[] = {key7_32153, (q2_32157 = el2_32159)}; invoke(t58968, NM(76), SITE(36781), t58969, uint32_t(2)); }); });
}
}
return q2_32157;
}
// stands 119707
Value f3686(Value K2_32668, Value w_32669) { Globals& G = *now_; 
double m3_32670 = ({ Value t60043 = get(K2_32668, NM(116), SITE(37378)); (num(t60043) / num(({ Value t60042 = get(w_32669, NM(493), SITE(37379)); add(t60042, get(K2_32668, NM(587), SITE(37380))); }))); }); Value x_32671 = ({ const Value t60044 = K2_32668; ({ const Value t60045[] = {get(w_32669, NM(477), SITE(37381)), get(w_32669, NM(493), SITE(37382))}; invoke(t60044, NM(592), SITE(37383), t60045, uint32_t(2)); }); });
if ((less(x_32671, Value((num(get(get(K2_32668, NM(476), SITE(37384)), NM(7), SITE(37385))) - 20.0)), 0) || less(x_32671, add(get(K2_32668, NM(595), SITE(37386)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_32669, NM(880), SITE(37387)))) {
(void)({ Value t60052 = ({ const Value t60046 = K2_32668; ({ const Value t60047[] = {add(({ const Value t60048 = get(K2_32668, NM(500), SITE(37388)); ({ const Value t60049[] = {get(w_32669, NM(477), SITE(37389))}; invoke(t60048, NM(42), SITE(37390), t60049, uint32_t(1)); }); }), Value(0.22)), get(w_32669, NM(493), SITE(37391))}; invoke(t60046, NM(593), SITE(37392), t60047, uint32_t(2)); }); }); f3711(K2_32668, x_32671, t60052, m3_32670, made(SHAPE(594), {get(w_32669, NM(80), SITE(37393)), get(w_32669, NM(370), SITE(37394)), get(w_32669, NM(361), SITE(37395)), ({ const Value t60050 = K2_32668; ({ const Value t60051[] = {G.BLACK18_3764, Value(0.55)}; invoke(t60050, NM(555), SITE(37396), t60051, uint32_t(2)); }); }), Value(function(w3687, "tone", 1, {K2_32668}, 2))})); });
} else {
(void)({ Value t60054 = get(w_32669, NM(477), SITE(37397)); Value t60055 = get(w_32669, NM(493), SITE(37398)); f3461(K2_32668, t60054, t60055, ({ Obj* t60053 = object(7); copyInto(t60053, f3458(get(w_32669, NM(80), SITE(37399)))); copyInto(t60053, (truthy(get(w_32669, NM(455), SITE(37400))) ? made(SHAPE(595), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t60053, (truthy(get(w_32669, NM(281), SITE(37401))) ? made(SHAPE(596), {Value(4.0), TX(2377), TX(1777)}) : Value(0.0))); t60053->put(NM(370), get(w_32669, NM(370), SITE(37402))); t60053->put(NM(361), get(w_32669, NM(361), SITE(37403))); t60053->put(NM(80), Value(Jmod(num(get(w_32669, NM(80), SITE(37404))), 97.0))); t60053->put(NM(323), Value(0.8)); Value{t60053}; }), 0.22); });
}
return undefined;
}
// function 124556
Value w3964(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34697 = num(c.fn->held_()[0]); const Value st6_34701 = c.fn->held_()[1]; const Value P15_34696 = c.fn->held_()[2]; const Value K2_34695 = c.fn->held_()[3]; const Value f3_34700 = c.fn->held_()[4];  Value q2_34702 = c[0]; Value e_34703 = c[1]; 
double x_34704 = ((a2_34697 + 1.44) + (num(e_34703) * 0.46)); bool on14_34705 = equal(st6_34701, e_34703);
(void)({ const Value t64832 = P15_34696; ({ const Value t64833[] = {Value(x_34704), Value(5.53), Value(0.16), (on14_34705 ? ({ const Value t64834 = K2_34695; ({ const Value t64835[] = {q2_34702}; invoke(t64834, NM(555), SITE(39960), t64835, uint32_t(1)); }); }) : ({ const Value t64836[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_34700, undefined, t64836, uint32_t(1)); })), Value(false)}; invoke(t64832, NM(349), SITE(39961), t64833, uint32_t(5)); }); });
if (on14_34705) {
(void)({ const Value t64837[] = {K2_34695, ({ const Value t64838 = P15_34696; ({ const Value t64839[] = {Value(x_34704)}; invoke(t64838, NM(477), SITE(39962), t64839, uint32_t(1)); }); }), ({ const Value t64840 = P15_34696; ({ const Value t64841[] = {Value(5.53)}; invoke(t64840, NM(560), SITE(39963), t64841, uint32_t(1)); }); }), Value((1.5 * num(get(P15_34696, NM(302), SITE(39964))))), q2_34702, Value((0.25 + (0.4 * num(({ const Value t64842[] = {K2_34695}; call(G.eve3_3916, undefined, t64842, uint32_t(1)); })))))}; call(G.glow3_3187, undefined, t64837, uint32_t(6)); });
}
return undefined;
}
// ring7 126135
Value f4021(Value X_35224, Value Y_35225, double sx_35226, double sy_35227, double a3_35228, Value c2_35205, Value K2_35203, double R6_35220, Value col_35221, Value n3_35204) { Globals& G = *now_; 
(void)({ const Value t66335 = c2_35205; invoke(t66335, NM(35), SITE(40722), nullptr, uint32_t(0)); });
(void)({ const Value t66336 = c2_35205; ({ const Value t66337[] = {X_35224, Y_35225}; invoke(t66336, NM(187), SITE(40723), t66337, uint32_t(2)); }); });
(void)({ const Value t66338 = c2_35205; ({ const Value t66339[] = {Value(sx_35226), Value(sy_35227)}; invoke(t66338, NM(188), SITE(40724), t66339, uint32_t(2)); }); });
(void)({ const Value t66340[] = {K2_35203, Value(0.0), Value(0.0), Value(R6_35220), col_35221, Value((a3_35228 * num(n3_35204)))}; call(G.glow3_3187, undefined, t66340, uint32_t(6)); });
(void)({ const Value t66341 = c2_35205; invoke(t66341, NM(40), SITE(40725), nullptr, uint32_t(0)); });
return undefined;
}
// function 129376
Value w4066(const Call& c) { (void)c;   const double sun_35600 = num(c.fn->held_()[0]); Box* e_35594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_35595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_35570 = c.fn->held_()[3];  Value v_35603 = c[0]; 
return Value(({ double t66996 = (num(v_35603) * sun_35600); (t66996 * (0.96 + (0.08 * num(({ Value t66995 = add(Value(30.0), e_35594->v); f4063(t66995, i_35595->v, seed2_35570); }))))); }));
}
// function 129448
Value w4078(const Call& c) { (void)c;     Value v_35690 = c[0]; 
return Value((num(v_35690) * 0.93));
}
// box11 129645
Value f4103(double x02_35912, Value x12_35913, double y02_35914, double y12_35915, Value t_35916, Value col_35917, double k_35918, Value F6_35882, Value s2_35885, Value R6_35883, Value H7_35892, Value out10_35887, Value L5_35881) { Globals& G = *now_; if (missing(k_35918)) k_35918 = 1.0; 
Value a2_35919 = ({ const Value t67414[] = {Value((num(s2_35885) - (num(t_35916) / 2.0)))}; call(F6_35882, undefined, t67414, uint32_t(1)); }); Value c2_35920 = ({ const Value t67415[] = {add(s2_35885, Value((num(t_35916) / 2.0)))}; call(F6_35882, undefined, t67415, uint32_t(1)); }); Value a22_35921 = ({ const Value t67416[] = {Value((num(s2_35885) - ((num(t_35916) / 2.0) * k_35918)))}; call(F6_35882, undefined, t67416, uint32_t(1)); }); Value c22_35922 = ({ const Value t67417[] = {add(s2_35885, Value(((num(t_35916) / 2.0) * k_35918)))}; call(F6_35882, undefined, t67417, uint32_t(1)); }); double m3_35923 = (num(add(Value(x02_35912), x12_35913)) / 2.0); double u0_35924 = (m3_35923 + ((x02_35912 - m3_35923) * k_35918)); double u1_35925 = (m3_35923 + ((num(x12_35913) - m3_35923) * k_35918));
(void)({ Value t67419 = f4104(a22_35921, Value(u0_35924), y02_35914, R6_35883, H7_35892, out10_35887); Value t67420 = f4104(a22_35921, Value(u1_35925), y02_35914, R6_35883, H7_35892, out10_35887); Value t67421 = f4104(a2_35919, x12_35913, y12_35915, R6_35883, H7_35892, out10_35887); Value t67422 = f4104(a2_35919, Value(x02_35912), y12_35915, R6_35883, H7_35892, out10_35887); f4102(t67419, t67420, t67421, t67422, ({ const Value t67418[] = {col_35917, Value(0.86)}; call(G.dim5_4196, undefined, t67418, uint32_t(2)); }), L5_35881); });
(void)({ Value t67424 = f4104(c22_35922, Value(u1_35925), y02_35914, R6_35883, H7_35892, out10_35887); Value t67425 = f4104(c22_35922, Value(u0_35924), y02_35914, R6_35883, H7_35892, out10_35887); Value t67426 = f4104(c2_35920, Value(x02_35912), y12_35915, R6_35883, H7_35892, out10_35887); Value t67427 = f4104(c2_35920, x12_35913, y12_35915, R6_35883, H7_35892, out10_35887); f4102(t67424, t67425, t67426, t67427, ({ const Value t67423[] = {col_35917, Value(0.86)}; call(G.dim5_4196, undefined, t67423, uint32_t(2)); }), L5_35881); });
(void)({ Value t67429 = f4104(c22_35922, Value(u0_35924), y02_35914, R6_35883, H7_35892, out10_35887); Value t67430 = f4104(a22_35921, Value(u0_35924), y02_35914, R6_35883, H7_35892, out10_35887); Value t67431 = f4104(a2_35919, Value(x02_35912), y12_35915, R6_35883, H7_35892, out10_35887); Value t67432 = f4104(c2_35920, Value(x02_35912), y12_35915, R6_35883, H7_35892, out10_35887); f4102(t67429, t67430, t67431, t67432, ({ const Value t67428[] = {col_35917, Value(0.98)}; call(G.dim5_4196, undefined, t67428, uint32_t(2)); }), L5_35881); });
(void)({ Value t67434 = f4104(a22_35921, Value(u1_35925), y02_35914, R6_35883, H7_35892, out10_35887); Value t67435 = f4104(c22_35922, Value(u1_35925), y02_35914, R6_35883, H7_35892, out10_35887); Value t67436 = f4104(c2_35920, x12_35913, y12_35915, R6_35883, H7_35892, out10_35887); Value t67437 = f4104(a2_35919, x12_35913, y12_35915, R6_35883, H7_35892, out10_35887); f4102(t67434, t67435, t67436, t67437, ({ const Value t67433[] = {col_35917, Value(0.76)}; call(G.dim5_4196, undefined, t67433, uint32_t(2)); }), L5_35881); });
return undefined;
}
// P15 129715
Value f4116(Value t_35996, double h4_35997, Value out10_35945) { 
return listed({get(t_35996, NM(7), SITE(41395)), Value((h4_35997 - num(get(out10_35945, NM(8), SITE(41396))))), get(t_35996, NM(493), SITE(41397))});
}
// W9 129717
Value f4117(double e_36002, Value X_35973, Value z_35972) { 
return listed({Value((Jmod(num(X_35973), 4000.0) + e_36002)), z_35972});
}
// function 130053
Value w4175(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36296 = c[0]; 
return ({ const Value t68189[] = {sc_36224, get(e_36296, NM(1199), SITE(41971))}; call(G.G__4222, undefined, t68189, uint32_t(2)); });
}
// function 130078
Value w4195(const Call& c) { (void)c;     Value e_36332 = c[0]; 
return get(get(e_36332, NM(1199), SITE(42032)), NM(61), SITE(42033));
}
// function 130455
Value w4256(const Call& c) { (void)c;   const double X_36894 = num(c.fn->held_()[0]);  Value q2_36909 = c[0]; 
return Value(((X_36894 > (num(get(q2_36909, NM(103), SITE(42657))) - 14.0)) && less(Value(X_36894), add(get(q2_36909, NM(101), SITE(42658)), Value(14.0)), 0)));
}
// r4 130542
Value f4278(Value e_37034, Value b_37017, Box* j_37019, Value bank7_37021, Box* m3_37022, Value side8_37018) { Globals& G = *now_; 
return ({ const Value t69349[] = {Value(double(i32(num(get(b_37017, NM(103), SITE(42801)))) | i32(0.0))), add(Value(1800.0), e_37034), ({ Value t69350 = add(Value((num(j_37019->v) * 8.0)), bank7_37021); add(t69350, Value((2.0 * num(m3_37022->v)))); }), side8_37018}; call(G.hash_268, undefined, t69349, uint32_t(4)); });
}
// face7 131204
Value f4344(Value d0_37525, Value d1_37526, Value c2_37527, double z_37528, Value S44_37488, double mid6_37496, Value p_37521, Value q2_37522, Value L5_37486, Value a2_37489, Value m3_37491, Value k_37523) { Globals& G = *now_; if (missing(z_37528)) z_37528 = 0.0; 
Value u_37530 = f4345(p_37521, S44_37488, z_37528, mid6_37496); Value w_37531 = f4345(q2_37522, S44_37488, z_37528, mid6_37496);
(void)({ const Value t70146 = L5_37486; ({ const Value t70147[] = {({ const Value t70148[] = {add(m3_37491, element(w_37531, 0.0)), element(w_37531, 1.0), add(({ const Value t70149 = S44_37488; ({ const Value t70150[] = {element(q2_37522, 1.0)}; invoke(t70149, NM(140), SITE(43368), t70150, uint32_t(1)); }); }), d0_37525)}; call(a2_37489, undefined, t70148, uint32_t(3)); }), ({ const Value t70151[] = {add(m3_37491, element(u_37530, 0.0)), element(u_37530, 1.0), add(({ const Value t70152 = S44_37488; ({ const Value t70153[] = {element(p_37521, 1.0)}; invoke(t70152, NM(140), SITE(43369), t70153, uint32_t(1)); }); }), d0_37525)}; call(a2_37489, undefined, t70151, uint32_t(3)); }), ({ const Value t70154[] = {add(m3_37491, element(u_37530, 0.0)), element(u_37530, 1.0), add(({ const Value t70155 = S44_37488; ({ const Value t70156[] = {element(p_37521, 1.0)}; invoke(t70155, NM(140), SITE(43370), t70156, uint32_t(1)); }); }), d1_37526)}; call(a2_37489, undefined, t70154, uint32_t(3)); }), ({ const Value t70157[] = {add(m3_37491, element(w_37531, 0.0)), element(w_37531, 1.0), add(({ const Value t70158 = S44_37488; ({ const Value t70159[] = {element(q2_37522, 1.0)}; invoke(t70158, NM(140), SITE(43371), t70159, uint32_t(1)); }); }), d1_37526)}; call(a2_37489, undefined, t70157, uint32_t(3)); }), ({ const Value t70160[] = {c2_37527, k_37523}; call(G.dim7_4283, undefined, t70160, uint32_t(2)); }), Value(3.0)}; invoke(t70146, NM(1069), SITE(43372), t70147, uint32_t(6)); }); });
return undefined;
}
// wall6 132169
Value f4391(Value p_37984, Value e_37985) { 
return (less(e_37985, Value(0.0), 0) ? Value(((-num(get(p_37984, NM(1070), SITE(43935)))) - 1.0)) : add(get(p_37984, NM(1788), SITE(43936)), Value(1.0)));
}
// M7 132360
double f4416(Value f3_38185, Value w_37941) { Globals& G = *now_; 
Value x_38186 = ({ const Value t71355 = w_37941; ({ const Value t71356[] = {get(f3_38185, NM(103), SITE(43964))}; invoke(t71355, NM(497), SITE(43965), t71356, uint32_t(1)); }); });
return ((-({ double t71358 = ({ double t71357 = G.LANE_288; (t71357 * num(get(x_38186, NM(126), SITE(43966)))); }); (t71358 + (num(get(x_38186, NM(1426), SITE(43967))) / 2.0)); })) + 1.85);
}
// function 132386
Value w4418(const Call& c) { (void)c;     Value v_38211 = c[0]; 
return Value((num(v_38211) / 255.0));
}
// ground4 135389
Value f4544(Value sc_39183, Value L5_39184, Value i_39185, Value at19_39186, Value out10_39187) { Globals& G = *now_; 
Value T6_39188 = ({ const Value t72602[] = {sc_39183, L5_39184, at19_39186, out10_39187}; call(G.tools_4455, undefined, t72602, uint32_t(4)); }); const Value t72603 = T6_39188; needObject(t72603); Value a2_39189 = get(t72603, NM(60), SITE(44500)); Value flat12_39190 = get(t72603, NM(212), SITE(44501)); Value box11_39191 = get(t72603, NM(476), SITE(44502)); Value S03_39192 = get(out10_39187, NM(103), SITE(44503)); Value S110_39193 = ({ Value t72604 = get(out10_39187, NM(103), SITE(44504)); add(t72604, get(out10_39187, NM(85), SITE(44505))); }); bool fuel2_39194 = equal(get(i_39185, NM(83), SITE(44506)), TX(54)); bool seen4_39197 = less(get(sc_39183, NM(613), SITE(44507)), Value(0.3), 0);
Value C7_39200 = get(({ const Value t72605 = sc_39183; ({ const Value t72606[] = {get(i_39185, NM(103), SITE(44508)), Value(36.0), ({ const Value t72607 = sc_39183; ({ const Value t72608[] = {get(i_39185, NM(103), SITE(44509)), Value(36.0)}; invoke(t72607, NM(595), SITE(44510), t72608, uint32_t(2)); }); }), Value(1.0)}; invoke(t72605, NM(1790), SITE(44511), t72606, uint32_t(4)); }); }), NM(186), SITE(44512));
Value was_39201 = null;
{ double s2_39218 = Jmax(num(S03_39192), ({ Value t72610 = get(i_39185, NM(103), SITE(44513)); (num(t72610) - num(get(G.STOP_1480, NM(123), SITE(44514)))); })); double e_39219 = Jmin(num(S110_39193), num(({ Value t72611 = get(i_39185, NM(103), SITE(44515)); add(t72611, get(G.STOP_1480, NM(123), SITE(44516))); })));
for (; (s2_39218 <= e_39219); (void)(s2_39218 = ((s2_39218 < e_39219) ? Jmin((s2_39218 + 5.0), e_39219) : (e_39219 + 1.0)))) {
{
Value v_39220 = f4548(s2_39218, i_39185, sc_39183, out10_39187); bool on14_39221 = (({ Value t72612 = element(v_39220, 1.0); (num(t72612) - num(element(v_39220, 0.0))); }) > 0.5);
if (truthy(({ const Value t72614 = was_39201; !truthy(t72614) ? t72614 : ({ const bool t72613 = on14_39221; t72613 ? Value(t72613) : get(was_39201, NM(220), SITE(44517)); }); }))) {
{
const Value t72615 = listOf(get(was_39201, NM(296), SITE(44518))); Value x02_39222 = element(t72615, 0.0); Value y02_39223 = element(t72615, 1.0); const Value t72616 = listOf(v_39220); Value x12_39224 = element(t72616, 0.0); Value y12_39225 = element(t72616, 1.0); Value g_39226 = ({ const Value t72617 = sc_39183; ({ const Value t72618[] = {listed({Value((num(element(C7_39200, 0.0)) * 0.95)), Value((num(element(C7_39200, 1.0)) * 0.95)), Value((num(element(C7_39200, 2.0)) * 0.95))})}; invoke(t72617, NM(584), SITE(44519), t72618, uint32_t(1)); }); }); double h4_39227 = 0.13;
(void)({ const Value t72619 = L5_39184; ({ const Value t72620[] = {({ const Value t72621[] = {get(was_39201, NM(103), SITE(44520)), x02_39222, Value(h4_39227)}; call(a2_39189, undefined, t72621, uint32_t(3)); }), ({ const Value t72622[] = {get(was_39201, NM(103), SITE(44521)), y02_39223, Value(h4_39227)}; call(a2_39189, undefined, t72622, uint32_t(3)); }), ({ const Value t72623[] = {Value(s2_39218), y12_39225, Value(h4_39227)}; call(a2_39189, undefined, t72623, uint32_t(3)); }), ({ const Value t72624[] = {Value(s2_39218), x12_39224, Value(h4_39227)}; call(a2_39189, undefined, t72624, uint32_t(3)); }), g_39226, Value(0.0), listed({Value((({ Value t72625 = get(was_39201, NM(103), SITE(44522)); (num(t72625) - num(get(i_39185, NM(103), SITE(44523)))); }) + 500.0)), add(Value(30.0), x02_39222)}), listed({Value((({ Value t72626 = get(was_39201, NM(103), SITE(44524)); (num(t72626) - num(get(i_39185, NM(103), SITE(44525)))); }) + 500.0)), add(Value(30.0), y02_39223)}), listed({Value((({ double t72627 = s2_39218; (t72627 - num(get(i_39185, NM(103), SITE(44526)))); }) + 500.0)), add(Value(30.0), y12_39225)}), listed({Value((({ double t72628 = s2_39218; (t72628 - num(get(i_39185, NM(103), SITE(44527)))); }) + 500.0)), add(Value(30.0), x12_39224)})}; invoke(t72619, NM(1069), SITE(44528), t72620, uint32_t(10)); }); });
for (Walk t72629(listed({listed({x02_39222, x12_39224, Value(1.0)}), listed({y02_39223, y12_39225, Value((-1.0))})})); t72629.next();) { const Value t72630 = listOf(t72629.now()); Value p_39228 = element(t72630, 0.0); Value q2_39229 = element(t72630, 1.0); Value e2_39230 = element(t72630, 2.0);
{
(void)({ const Value t72631 = L5_39184; ({ const Value t72632[] = {({ const Value t72633[] = {get(was_39201, NM(103), SITE(44529)), p_39228, Value(0.0)}; call(a2_39189, undefined, t72633, uint32_t(3)); }), ({ const Value t72634[] = {Value(s2_39218), q2_39229, Value(0.0)}; call(a2_39189, undefined, t72634, uint32_t(3)); }), ({ const Value t72635[] = {Value(s2_39218), q2_39229, Value((h4_39227 + 0.01))}; call(a2_39189, undefined, t72635, uint32_t(3)); }), ({ const Value t72636[] = {get(was_39201, NM(103), SITE(44530)), p_39228, Value((h4_39227 + 0.01))}; call(a2_39189, undefined, t72636, uint32_t(3)); }), listed({Value((num(element(G.KERB5_4441, 0.0)) * 0.8)), Value((num(element(G.KERB5_4441, 1.0)) * 0.8)), Value((num(element(G.KERB5_4441, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72631, NM(1069), SITE(44531), t72632, uint32_t(6)); }); });
(void)({ const Value t72637 = L5_39184; ({ const Value t72638[] = {({ const Value t72639[] = {get(was_39201, NM(103), SITE(44532)), p_39228, Value((h4_39227 + 0.012))}; call(a2_39189, undefined, t72639, uint32_t(3)); }), ({ const Value t72640[] = {get(was_39201, NM(103), SITE(44533)), add(p_39228, Value((num(e2_39230) * 0.16))), Value((h4_39227 + 0.012))}; call(a2_39189, undefined, t72640, uint32_t(3)); }), ({ const Value t72641[] = {Value(s2_39218), add(q2_39229, Value((num(e2_39230) * 0.16))), Value((h4_39227 + 0.012))}; call(a2_39189, undefined, t72641, uint32_t(3)); }), ({ const Value t72642[] = {Value(s2_39218), q2_39229, Value((h4_39227 + 0.012))}; call(a2_39189, undefined, t72642, uint32_t(3)); }), G.KERB5_4441, Value(3.0)}; invoke(t72637, NM(1069), SITE(44534), t72638, uint32_t(6)); }); });
}
}
}
}
(void)(was_39201 = made(SHAPE(694), {Value(s2_39218), v_39220, Value(on14_39221)}));
}
} }
(void)({ double t72645 = (({ Value t72643 = get(i_39185, NM(103), SITE(44535)); (num(t72643) - num(get(G.STOP_1480, NM(123), SITE(44536)))); }) - 28.0); Value t72646 = add(({ Value t72644 = get(i_39185, NM(103), SITE(44537)); add(t72644, get(G.STOP_1480, NM(123), SITE(44538))); }), Value(28.0)); f4547(t72645, t72646, Value(function(w4549, "", 1, {i_39185, Value(fuel2_39194), sc_39183, out10_39187}, 2)), 0.08, undefined, seen4_39197, S03_39192, S110_39193, flat12_39190); });
if (seen4_39197) {
for (Walk t72647(listed({Value((-1.0)), Value(1.0)})); t72647.next();) { Value e_39234 = t72647.now();
{ double q2_39235 = 104.0;
for (; ({ double t72649 = q2_39235; less(Value(t72649), add(get(G.STOP_1480, NM(123), SITE(44539)), Value(20.0)), 0); }); (void)(q2_39235 = (q2_39235 + 6.0))) {
{
Value s2_39236 = ({ Value t72650 = get(i_39185, NM(103), SITE(44540)); add(t72650, Value((num(e_39234) * q2_39235))); });
if (((f4546(s2_39236, S03_39192, S110_39193) && ({ double t72653 = (({ Value t72652 = ({ const Value t72651[] = {Value(q2_39235)}; call(G.slip_1485, undefined, t72651, uint32_t(1)); }); (num(t72652) * num(get(G.YARD_2012, NM(794), SITE(44541)))); }) - 1.75); less(Value(t72653), add(f4545(s2_39236, sc_39183, out10_39187), Value(1.0)), 0); })) && ({ double t72657 = ({ Value t72656 = ({ const Value t72654[] = {i_39185, s2_39236}; call(G.tar4_4451, undefined, t72654, uint32_t(2)); }); Jmin(num(t72656), num(({ const Value t72655[] = {i_39185, add(s2_39236, Value(3.0))}; call(G.tar4_4451, undefined, t72655, uint32_t(2)); }))); }); less(Value(t72657), add(f4545(s2_39236, sc_39183, out10_39187), Value(0.25)), 1); }))) {
(void)({ const Value t72658[] = {s2_39236, add(s2_39236, Value(3.0)), Value((num(f4545(s2_39236, sc_39183, out10_39187)) - 0.1)), add(f4545(s2_39236, sc_39183, out10_39187), Value(0.22)), G.WHITE29_4440}; call(flat12_39190, undefined, t72658, uint32_t(5)); });
}
}
} }
}
}
if (seen4_39197) {
for (Walk t72659((fuel2_39194 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t72659.next();) { Value o_39237 = t72659.now();
{ double q2_39238 = (-58.0);
for (; (q2_39238 < 58.0); (void)(q2_39238 = (q2_39238 + 4.5))) {
{
Value s2_39239 = ({ Value t72661 = get(i_39185, NM(103), SITE(44542)); add(t72661, Value(q2_39238)); });
if (f4546(s2_39239, S03_39192, S110_39193)) {
(void)({ const Value t72662[] = {s2_39239, add(s2_39239, Value(2.4)), Value((num(({ const Value t72663[] = {Value(q2_39238), o_39237}; call(G.lat_2020, undefined, t72663, uint32_t(2)); })) - 0.06)), add(({ const Value t72664[] = {Value(q2_39238), o_39237}; call(G.lat_2020, undefined, t72664, uint32_t(2)); }), Value(0.06)), G.WHITE29_4440, Value(0.03), Value(3.0), Value((num(({ const Value t72665[] = {Value((q2_39238 + 2.4)), o_39237}; call(G.lat_2020, undefined, t72665, uint32_t(2)); })) - 0.06)), add(({ const Value t72666[] = {Value((q2_39238 + 2.4)), o_39237}; call(G.lat_2020, undefined, t72666, uint32_t(2)); }), Value(0.06))}; call(flat12_39190, undefined, t72662, uint32_t(9)); });
}
}
} }
}
}
if (seen4_39197) {
for (Walk t72667((fuel2_39194 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t72667.next();) { Value o_39240 = t72667.now();
for (Walk t72668(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t72668.next();) { Value q2_39241 = t72668.now();
{
Value s2_39242 = add(get(i_39185, NM(103), SITE(44543)), q2_39241); Value z_39243 = ({ const Value t72669[] = {q2_39241, o_39240}; call(G.lat_2020, undefined, t72669, uint32_t(2)); });
if (!f4546(s2_39242, S03_39192, S110_39193)) {
continue;
}
(void)({ const Value t72670[] = {Value((num(s2_39242) - 1.9)), add(s2_39242, Value(0.4)), Value((num(z_39243) - 0.1)), add(z_39243, Value(0.1)), G.WHITE29_4440}; call(flat12_39190, undefined, t72670, uint32_t(5)); });
(void)({ const Value t72671 = L5_39184; ({ const Value t72672[] = {({ const Value t72673[] = {add(s2_39242, Value(0.4)), Value((num(z_39243) - 0.48)), Value(0.03)}; call(a2_39189, undefined, t72673, uint32_t(3)); }), ({ const Value t72674[] = {add(s2_39242, Value(0.4)), add(z_39243, Value(0.48)), Value(0.03)}; call(a2_39189, undefined, t72674, uint32_t(3)); }), ({ const Value t72675[] = {add(s2_39242, Value(2.0)), ({ const Value t72676[] = {add(q2_39241, Value(2.0)), o_39240}; call(G.lat_2020, undefined, t72676, uint32_t(2)); }), Value(0.03)}; call(a2_39189, undefined, t72675, uint32_t(3)); }), ({ const Value t72677[] = {add(s2_39242, Value(2.0)), ({ const Value t72678[] = {add(q2_39241, Value(2.0)), o_39240}; call(G.lat_2020, undefined, t72678, uint32_t(2)); }), Value(0.03)}; call(a2_39189, undefined, t72677, uint32_t(3)); }), G.WHITE29_4440, Value(3.0)}; invoke(t72671, NM(1069), SITE(44544), t72672, uint32_t(6)); }); });
}
}
}
}
if (fuel2_39194) {
{
if (seen4_39197) {
{
for (Walk t72679(G.BAYS_4447); t72679.next();) { const Value t72680 = listOf(t72679.now()); Value b0_39244 = element(t72680, 0.0); Value b1_39245 = element(t72680, 1.0);
{ Value q2_39246 = b0_39244;
for (; ({ Value t72683 = q2_39246; less(t72683, add(b1_39245, Value(0.1)), 2); }); (void)(q2_39246 = ({ Value t72681 = q2_39246; add(t72681, Value(G.BAY3_4444)); }))) {
if (f4546(({ Value t72684 = get(i_39185, NM(103), SITE(44545)); add(t72684, q2_39246); }), S03_39192, S110_39193)) {
{
Value s2_39247 = ({ Value t72685 = get(i_39185, NM(103), SITE(44546)); add(t72685, q2_39246); }); double e_39248 = ({ double t72688 = (num(({ const Value t72686[] = {i_39185, Value((num(s2_39247) - 0.1))}; call(G.tar4_4451, undefined, t72686, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t72688), (num(({ const Value t72687[] = {i_39185, add(s2_39247, Value(0.1))}; call(G.tar4_4451, undefined, t72687, uint32_t(2)); })) - 0.12)); });
if ((e_39248 > 20.0)) {
(void)({ const Value t72689[] = {Value((num(s2_39247) - 0.05)), add(s2_39247, Value(0.05)), Value(19.1), Value(e_39248), G.WHITE29_4440}; call(flat12_39190, undefined, t72689, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_39249 = (-70.0);
for (; (q2_39249 < 70.0); (void)(q2_39249 = (q2_39249 + 5.0))) {
if (f4546(({ Value t72691 = get(i_39185, NM(103), SITE(44547)); add(t72691, Value(q2_39249)); }), S03_39192, S110_39193)) {
{
Value t_39250 = listed({({ const Value t72692[] = {i_39185, ({ Value t72693 = get(i_39185, NM(103), SITE(44548)); add(t72693, Value(q2_39249)); })}; call(G.tar4_4451, undefined, t72692, uint32_t(2)); }), ({ const Value t72694[] = {i_39185, add(({ Value t72695 = get(i_39185, NM(103), SITE(44549)); add(t72695, Value(q2_39249)); }), Value(5.0))}; call(G.tar4_4451, undefined, t72694, uint32_t(2)); })});
if (less(({ const Value t72696 = global(NM(14), SITE(44550)); ({ Arr* t72697 = array(1); spread(t72697, t_39250); const Value t72697r = invoke(t72696, NM(134), SITE(44551), t72697->a, uint32_t(t72697->n)); keep(t72697); t72697r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t72698[] = {({ Value t72699 = get(i_39185, NM(103), SITE(44552)); add(t72699, Value(q2_39249)); }), add(({ Value t72700 = get(i_39185, NM(103), SITE(44553)); add(t72700, Value(q2_39249)); }), Value(5.0)), element(t_39250, 0.0), add(element(t_39250, 0.0), Value(1.9)), G.WALK3_4442, Value(0.14), Value(5.0), element(t_39250, 1.0), add(element(t_39250, 1.0), Value(1.9))}; call(flat12_39190, undefined, t72698, uint32_t(9)); });
(void)({ const Value t72701 = L5_39184; ({ const Value t72702[] = {({ const Value t72703[] = {({ Value t72704 = get(i_39185, NM(103), SITE(44554)); add(t72704, Value(q2_39249)); }), element(t_39250, 0.0), Value(0.0)}; call(a2_39189, undefined, t72703, uint32_t(3)); }), ({ const Value t72705[] = {add(({ Value t72706 = get(i_39185, NM(103), SITE(44555)); add(t72706, Value(q2_39249)); }), Value(5.0)), element(t_39250, 1.0), Value(0.0)}; call(a2_39189, undefined, t72705, uint32_t(3)); }), ({ const Value t72707[] = {add(({ Value t72708 = get(i_39185, NM(103), SITE(44556)); add(t72708, Value(q2_39249)); }), Value(5.0)), element(t_39250, 1.0), Value(0.14)}; call(a2_39189, undefined, t72707, uint32_t(3)); }), ({ const Value t72709[] = {({ Value t72710 = get(i_39185, NM(103), SITE(44557)); add(t72710, Value(q2_39249)); }), element(t_39250, 0.0), Value(0.14)}; call(a2_39189, undefined, t72709, uint32_t(3)); }), G.KERB5_4441, Value(3.0)}; invoke(t72701, NM(1069), SITE(44558), t72702, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t72711(({ const Value t72713[] = {i_39185}; call(G.yardLamps_2024, undefined, t72713, uint32_t(1)); })); t72711.next();) { const Value t72712 = t72711.now(); needObject(t72712); Value q2_39251 = get(t72712, NM(806), SITE(44559)); Value z_39252 = get(t72712, NM(493), SITE(44560));
{
Value s2_39253 = add(get(i_39185, NM(103), SITE(44561)), q2_39251); double o_39254 = (30.0 - num(z_39252));
if (!f4546(s2_39253, S03_39192, S110_39193)) {
continue;
}
Value p_39255 = ({ const Value t72714 = sc_39183; ({ const Value t72715[] = {s2_39253, out10_39187}; invoke(t72714, NM(178), SITE(44562), t72715, uint32_t(2)); }); });
(void)({ const Value t72716 = sc_39183; ({ const Value t72717[] = {L5_39184, p_39255, at19_39186, Value(o_39254), Value(0.16), Value(7.7), Value(0.16), G.POLE3_4443, Value((-0.1))}; invoke(t72716, NM(1068), SITE(44563), t72717, uint32_t(9)); }); });
(void)({ const Value t72718 = sc_39183; ({ const Value t72719[] = {L5_39184, p_39255, at19_39186, Value((o_39254 - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_4443, Value(7.5)}; invoke(t72718, NM(1068), SITE(44564), t72719, uint32_t(9)); }); });
(void)({ const Value t72720 = sc_39183; ({ const Value t72721[] = {L5_39184, p_39255, at19_39186, Value((o_39254 - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t72720, NM(1068), SITE(44565), t72721, uint32_t(9)); }); });
(void)({ const Value t72722 = get(out10_39187, NM(197), SITE(44566)); ({ const Value t72723[] = {made(SHAPE(695), {({ const Value t72724[] = {s2_39253, Value((o_39254 - 1.7)), Value(7.36)}; call(a2_39189, undefined, t72724, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), Value(0.8), add(Value(40.0), ({ const Value t72725[] = {q2_39251}; call(G.abs9_4445, undefined, t72725, uint32_t(1)); })), ({ const Value t72726[] = {s2_39253, Value((o_39254 - 3.0)), Value(0.05)}; call(a2_39189, undefined, t72726, uint32_t(3)); })})}; invoke(t72722, NM(2), SITE(44567), t72723, uint32_t(1)); }); });
}
}
return undefined;
}
// apart3 137531
Value f4588(Value l_39594) { 
Value box11_39595 = ({ const Value t73623 = l_39594; ({ const Value t73624[] = {Value(function(w4589, "", 1, {}, 2))}; invoke(t73623, NM(16), SITE(45359), t73624, uint32_t(1)); }); }); double G23_39597 = 0.05;
Value by3_39599 = ({ const Value t73629 = ({ const Value t73627 = ({ const Value t73625 = l_39594; ({ const Value t73626[] = {Value(function(w4593, "", 2, {}, 2))}; invoke(t73625, NM(16), SITE(45360), t73626, uint32_t(1)); }); }); ({ const Value t73628[] = {Value(function(w4594, "", 1, {l_39594}, 2))}; invoke(t73627, NM(70), SITE(45361), t73628, uint32_t(1)); }); }); ({ const Value t73630[] = {Value(function(w4595, "", 2, {l_39594}, 2))}; invoke(t73629, NM(78), SITE(45362), t73630, uint32_t(1)); }); });
(void)({ const Value t73631 = by3_39599; ({ const Value t73632[] = {Value(function(w4596, "", 2, {l_39594, by3_39599, Value(G23_39597), box11_39595}, 2))}; invoke(t73631, NM(21), SITE(45363), t73632, uint32_t(1)); }); });
return undefined;
}
// function 138096
Value w4703(const Call& c) { (void)c;     Value q2_40119 = c[0]; 
return Value(!truthy(get(q2_40119, NM(1332), SITE(46146))));
}
// sc 139385
double f4808(Value d_40828) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_40828) - 0.7))));
}
// z 139680
Value w4824(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY7_40892 = c.fn->held_()[0];  Value s2_40901 = c[0]; Value at19_40902 = c[1]; Value t75875 = c[2]; if (t75875.undef()) t75875 = Value(1.0); Value dir_40903 = t75875; 
return ({ const Value t75876[] = {WAY7_40892, at19_40902, dir_40903}; call(G.zOf_296, undefined, t75876, uint32_t(3)); });
}
// pole3 139915
Value f4847(double o_41011, double h4_41012, double lean6_41013, Value L5_40911, Value F6_40927, Value bam_41004, Value out10_40912, Value cache2_40917, Value sc_40910, Value S03_40914) { 
for (Walk t76300(listed({Value(0.0), Value(0.13)})); t76300.next();) { Value e_41014 = t76300.now();
(void)({ const Value t76301 = L5_40911; ({ const Value t76302[] = {f4851(F6_40927, Value((num(add(Value(o_41011), e_41014)) - 0.05)), Value(0.0), out10_40912, cache2_40917, sc_40910, S03_40914), f4851(F6_40927, add(add(Value(o_41011), e_41014), Value(0.05)), Value(0.0), out10_40912, cache2_40917, sc_40910, S03_40914), f4851(F6_40927, add(add(add(Value(o_41011), e_41014), Value(0.05)), Value(lean6_41013)), Value(h4_41012), out10_40912, cache2_40917, sc_40910, S03_40914), f4851(F6_40927, Value(((num(add(Value(o_41011), e_41014)) - 0.05) + lean6_41013)), Value(h4_41012), out10_40912, cache2_40917, sc_40910, S03_40914), f4852(bam_41004, (truthy(e_41014) ? 0.84 : 1.0)), Value(3.0)}; invoke(t76301, NM(1069), SITE(47373), t76302, uint32_t(6)); }); });
}
return undefined;
}
// function 140228
Value w4895(const Call& c) { Globals& G = *now_; (void)c;     Value v_41378 = c[0]; 
return ({ const Value t76808[] = {v_41378, Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76808, uint32_t(3)); });
}
// draw 140614
Value w4942(const Call& c) { (void)c;     Value K2_41735 = c[0]; 
return f3898(K2_41735, Value(true));
}
// W9 140800
Value f4989(Value p_41996, Value z_41997, Value S03_41940) { 
return listed({Value((num(({ double t77648 = Jmod(num(S03_41940), 4000.0); add(Value(t77648), get(p_41996, NM(103), SITE(48269))); })) - num(S03_41940))), z_41997});
}
// function 144212
Value w5053(const Call& c) { (void)c;   const Value A3_42394 = c.fn->held_()[0];  Value w_42396 = c[0]; 
return made(SHAPE(755), {get(w_42396, NM(204), SITE(48536)), (truthy(({ const Value t78108 = get(w_42396, NM(297), SITE(48538)); truthy(t78108) ? t78108 : get(A3_42394, NM(281), SITE(48539)); })) ? TX(376) : get(w_42396, NM(284), SITE(48537))), (truthy(({ const Value t78109 = get(w_42396, NM(297), SITE(48541)); truthy(t78109) ? t78109 : get(A3_42394, NM(281), SITE(48542)); })) ? TX(376) : get(w_42396, NM(284), SITE(48540))), get(w_42396, NM(284), SITE(48543)), get(w_42396, NM(283), SITE(48544)), ({ const Value t78111 = ({ const Value t78110 = get(A3_42394, NM(297), SITE(48545)); truthy(t78110) ? t78110 : get(w_42396, NM(297), SITE(48546)); }); truthy(t78111) ? t78111 : get(A3_42394, NM(1945), SITE(48547)); }), TX(2693), get(w_42396, NM(284), SITE(48548)), TX(2710), TX(448)});
}
// function 144299
Value w5080(const Call& c) { (void)c;     Value p_42485 = c[0]; 
return listed({element(p_42485, 0.0), element(p_42485, 1.0)});
}
// X 144701
Value f5148(Value a2_42888, Value b_42889, Value W9_42750, Value E2_42493, Value len3_42508) { Globals& G = *now_; 
return f5126(({ Value t79497 = f5119(a2_42888, E2_42493); (num(t79497) * num(({ const Value t79495[] = {get(E2_42493, NM(142), SITE(49325)), ({ const Value t79496[] = {Value((num(b_42889) / num(len3_42508)))}; call(G.clamp4_264, undefined, t79496, uint32_t(1)); })}; call(G.line6_4753, undefined, t79495, uint32_t(2)); }))); }), a2_42888, b_42889, E2_42493);
}
// quad2 145056
Value f5224(Value l2_43355, Value uv_43356, double k_43357, Value m4_43358, Value out__42785, Value put7_42550, Value V5_42549, Value len3_42508) { 
for (Walk t79776((truthy(({ const Value t79777[] = {element(l2_43355, 0.0), element(l2_43355, 1.0), element(l2_43355, 2.0), element(m4_43358, 0.0)}; call(out__42785, undefined, t79777, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79776.next();) { Value i_43359 = t79776.now();
(void)({ Value t79778 = element(l2_43355, i_43359); Value t79779 = (truthy(uv_43356) ? element(uv_43356, i_43359) : listed({Value(0.0), Value(0.0)})); f5115(t79778, t79779, Value(k_43357), Value(0.0), element(m4_43358, i_43359), V5_42549, len3_42508); });
}
return undefined;
}
// function 146371
Value w5298(const Call& c) { (void)c;     Value i_43706 = c[0]; 
return Value((equal(get(i_43706, NM(83), SITE(49660)), TX(54)) || equal(get(i_43706, NM(83), SITE(49661)), TX(55))));
}
// function 146378
Value w5303(const Call& c) { Globals& G = *now_; (void)c;   const double X_43713 = num(c.fn->held_()[0]);  Value q2_43719 = c[0]; 
return Value(({ double t80151 = std::fabs((num(get(q2_43719, NM(103), SITE(49668))) - X_43713)); (t80151 < (G.APART_1042 + 8.0)); }));
}
// function 156406
Value w5417(const Call& c) { (void)c;   const Value own9_44678 = c.fn->held_()[0]; const double top3_44665 = num(c.fn->held_()[1]);  Value p2_44679 = c[0]; Value w_44680 = c[1]; 
return Value(Jmin(num(own9_44678), (num(w_44680) * top3_44665)));
}
// t 156420
double f5420(double d_44690, Value g_44686) { 
Value k_44691 = ({ const Value t82274 = g_44686; ({ const Value t82275[] = {Value(function(w5421, "", 1, {Value(d_44690)}, 2))}; invoke(t82274, NM(711), SITE(51157), t82275, uint32_t(1)); }); });
return (less(k_44691, Value(1.0), 0) ? NAN : ((num(k_44691) - ({ double t82277 = (num(element(g_44686, k_44691)) - d_44690); (t82277 / Jmax(0.000001, ({ Value t82276 = element(g_44686, k_44691); (num(t82276) - num(element(g_44686, (num(k_44691) - 1.0)))); }))); })) / 10.0));
}
// voice 156530
Value f5431(Value car3_44746, Value opt_44747, Value launch_44748, Value pos_44749, Value finish2_44750) { Globals& G = *now_; 
double n3_44751 = ((num(lengthOf(pos_44749, SITE(51183))) - 1.0) * 2.0); Value rpm_44752 = Value(array()); Value gas_44753 = Value(array()); double K2_44754 = (30.0 / M_PI); Value start3_44755 = ({ Value t82378 = get(car3_44746, NM(2025), SITE(51184)); add(t82378, Value((num(launch_44748) * ({ Value t82377 = get(car3_44746, NM(2006), SITE(51185)); (num(t82377) - num(get(car3_44746, NM(2025), SITE(51186)))); })))); });
double g_44756 = 0.0; double swap4_44757 = 0.0; double from4_44758 = 0.0;

{ double k_44761 = 0.0;
for (; (k_44761 <= n3_44751); (k_44761 = (k_44761 + 1.0))) {
{
double v_44762 = Jmax(0.0, f5432(k_44761, pos_44749)); Value gone2_44763 = ({ const Value t82380[] = {pos_44749, Value((k_44761 / 2.0))}; call(G.at15_5172, undefined, t82380, uint32_t(2)); }); bool past_44764 = less(gone2_44763, finish2_44750, 3);
double r4_44765 = ((v_44762 * num(({ Value t82381 = get(car3_44746, NM(2026), SITE(51187)); element(t82381, g_44756); }))) * K2_44754);
if ((((!past_44764 && ({ double t82382 = g_44756; (t82382 < (num(lengthOf(get(car3_44746, NM(2026), SITE(51188)), SITE(51189))) - 1.0)); })) && ({ double t82384 = r4_44765; less(Value(t82384), ({ const Value t82383 = element(opt_44747, g_44756); truthy(t82383) ? t82383 : Value((num(get(car3_44746, NM(2006), SITE(51190))) * 0.97)); }), 1); })) && !truthy(swap4_44757))) {
{
(void)(from4_44758 = r4_44765);
(g_44756 = (g_44756 + 1.0));
(void)(swap4_44757 = Jmax(2.0, Jround((num(add(get(car3_44746, NM(224), SITE(51191)), Value(0.1))) * 20.0))));
(void)(r4_44765 = ((v_44762 * num(({ Value t82385 = get(car3_44746, NM(2026), SITE(51192)); element(t82385, g_44756); }))) * K2_44754));
}
}
if (((past_44764 && (g_44756 > 0.0)) && ({ double t82386 = r4_44765; (t82386 < (num(get(car3_44746, NM(2006), SITE(51193))) * 0.35)); }))) {
{
(g_44756 = (g_44756 - 1.0));
(void)(r4_44765 = ((v_44762 * num(({ Value t82387 = get(car3_44746, NM(2026), SITE(51194)); element(t82387, g_44756); }))) * K2_44754));
}
}
if (truthy(swap4_44757)) {
{
double left_44766 = ({ double t82388 = swap4_44757; (t82388 / Jmax(2.0, Jround((num(add(get(car3_44746, NM(224), SITE(51195)), Value(0.1))) * 20.0)))); });
(void)(r4_44765 = ({ double t82390 = r4_44765; (t82390 + ((({ double t82389 = from4_44758; (t82389 - r4_44765); }) * left_44766) * 0.8)); }));
(swap4_44757 = (swap4_44757 - 1.0));
(void)({ const Value t82391 = gas_44753; ({ const Value t82392[] = {Value(0.05)}; invoke(t82391, NM(2), SITE(51196), t82392, uint32_t(1)); }); });
}
} else {
(void)({ const Value t82393 = gas_44753; ({ const Value t82394[] = {Value((past_44764 ? 0.0 : 1.0))}; invoke(t82393, NM(2), SITE(51197), t82394, uint32_t(1)); }); });
}
if (((g_44756 == 0.0) && !past_44764)) {
(void)(r4_44765 = ({ double t82395 = r4_44765; Jmax(t82395, (num(start3_44755) * Jmax(0.8, (1.0 - (k_44761 * 0.01))))); }));
}
(void)({ const Value t82396 = rpm_44752; ({ const Value t82397[] = {Value(({ Value t82398 = get(car3_44746, NM(2025), SITE(51198)); Jmax(num(t82398), r4_44765); }))}; invoke(t82396, NM(2), SITE(51199), t82397, uint32_t(1)); }); });
}
} }
return made(SHAPE(800), {rpm_44752, gas_44753});
}
// sheetOf2 157605
Value f5449(Value i_45002) { Globals& G = *now_; 
Value q2_45003 = ({ const Value t82871 = G.KNOWN3_5263; ({ const Value t82872[] = {i_45002}; invoke(t82871, NM(75), SITE(51575), t82872, uint32_t(1)); }); });
if (truthy(q2_45003)) {
return q2_45003;
}
Value c2_45004 = ({ const Value t82873[] = {i_45002}; call(G.carOf_5261, undefined, t82873, uint32_t(1)); }); Value p_45005 = element(G.PACE5_5226, i_45002);
if ((!truthy(c2_45004) || !truthy(p_45005))) {
return null;
}
Value f3_45006 = get(c2_45004, NM(735), SITE(51576)); Value rpm_45007 = get(get(c2_45004, NM(2065), SITE(51577)), NM(0), SITE(51578)); Value nm_45008 = get(get(c2_45004, NM(2065), SITE(51579)), NM(1), SITE(51580)); Value tq_45009 = ({ const Value t82874[] = {Value((G.GRID2_5258 + 1.0))}; construct(global(NM(205), SITE(51581)), t82874, uint32_t(1)); }); Value n3_45010 = lengthOf(rpm_45007, SITE(51582));
{ double k_45011 = 0.0; double j_45012 = 0.0;
for (; ({ double t82876 = k_45011; (t82876 <= G.GRID2_5258); }); (k_45011 = (k_45011 + 1.0))) {
{
double r4_45013 = ({ double t82878 = ({ double t82877 = (num(get(f3_45006, NM(2006), SITE(51583))) * 1.05); (t82877 * k_45011); }); (t82878 / G.GRID2_5258); });
while ((({ double t82879 = j_45012; (t82879 < (num(n3_45010) - 2.0)); }) && less(element(rpm_45007, (j_45012 + 1.0)), Value(r4_45013), 0))) {
(j_45012 = (j_45012 + 1.0));
}
double x_45014 = ({ double t82881 = (r4_45013 - num(element(rpm_45007, j_45012))); (t82881 / ({ Value t82880 = element(rpm_45007, (j_45012 + 1.0)); (num(t82880) - num(element(rpm_45007, j_45012))); })); });
(void)({ double t82888 = k_45011; ({ const double t82887 = Jmax(0.0, num((less(Value(r4_45013), element(rpm_45007, 0.0), 0) ? Value(({ Value t82882 = element(nm_45008, 0.0); (num(t82882) * (0.45 + ((0.55 * r4_45013) / num(element(rpm_45007, 0.0))))); })) : (less(Value(r4_45013), element(rpm_45007, (num(n3_45010) - 1.0)), 1) ? element(nm_45008, (num(n3_45010) - 1.0)) : ({ Value t82886 = element(nm_45008, j_45012); add(t82886, Value(({ double t82885 = ({ Value t82883 = element(nm_45008, (j_45012 + 1.0)); (num(t82883) - num(element(nm_45008, j_45012))); }); (t82885 * num(({ const Value t82884[] = {Value(x_45014)}; call(G.clamp26_5257, undefined, t82884, uint32_t(1)); }))); }))); }))))); put(tq_45009, Value(t82888), Value(t82887)); t82887; }); });
}
} }
(void)(q2_45003 = made(SHAPE(805), {i_45002, get(f3_45006, NM(91), SITE(51584)), tq_45009, Value(({ double t82889 = (num(get(f3_45006, NM(2006), SITE(51585))) * 1.05); (t82889 / G.GRID2_5258); })), get(f3_45006, NM(2006), SITE(51586)), get(f3_45006, NM(2025), SITE(51587)), get(f3_45006, NM(2026), SITE(51588)), lengthOf(get(f3_45006, NM(2026), SITE(51589)), SITE(51590)), get(c2_45004, NM(2068), SITE(51591)), (equal(get(f3_45006, NM(2072), SITE(51593)), TX(2875)) ? get(f3_45006, NM(2069), SITE(51592)) : Value(0.0)), element(p_45005, 0.0), Value((0.602 * num(element(p_45005, 1.0)))), element(p_45005, 2.0), element(p_45005, 3.0), element(p_45005, 4.0), Value((0.6 * num(element(p_45005, 5.0)))), element(p_45005, 6.0), element(p_45005, 7.0), element(p_45005, 8.0), element(p_45005, 9.0), Value(({ Value t82890 = element(p_45005, 10.0); (num(t82890) * num(get(f3_45006, NM(183), SITE(51594)))); })), element(p_45005, 11.0), element(p_45005, 12.0), element(p_45005, 13.0)}));
(void)({ const Value t82891 = G.KNOWN3_5263; ({ const Value t82892[] = {i_45002, q2_45003}; invoke(t82891, NM(76), SITE(51595), t82892, uint32_t(2)); }); });
return q2_45003;
}
// function 162167
Value w5464(const Call& c) { (void)c;   Box* n3_45128 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_45131 = c[0]; 
return Value((((((num(n3_45128->v) - num(g2_45131)) == 0.0) || ((num(n3_45128->v) - num(g2_45131)) == 3.0)) || ((num(n3_45128->v) - num(g2_45131)) == 4.0)) || ((num(n3_45128->v) - num(g2_45131)) > 5.0)));
}
// function 171288
Value w5554(const Call& c) { (void)c;     Value id_45714 = c[0]; 
return Value((!equal(id_45714, TX(3020)) && !equal(id_45714, TX(3026))));
}
// seasonEnd 175895
Value f5946(Value s2_47055) { Globals& G = *now_; 
Value o_47056 = made(SHAPE(975), {get(s2_47055, NM(678), SITE(56953)), Value(array()), get(s2_47055, NM(2178), SITE(56954)), Value(array())});
for (Walk t88441(({ const Value t88442 = global(NM(50), SITE(56955)); ({ const Value t88443[] = {G.CLASSES_5775}; invoke(t88442, NM(112), SITE(56956), t88443, uint32_t(1)); }); })); t88441.next();) { Value c2_47058 = t88441.now();
{
Value l_47059 = f5788(s2_47055, c2_47058); Value k_47060 = ({ const Value t88444 = l_47059; ({ const Value t88445[] = {Value(function(w5947, "", 1, {}, 2))}; invoke(t88444, NM(711), SITE(56957), t88445, uint32_t(1)); }); });
if ((less(k_47060, Value(0.0), 3) && less(get(element(l_47059, k_47060), NM(2288), SITE(56958)), Value(16.0), 1))) {
{
(void)({ const Value t88446 = get(o_47056, NM(2392), SITE(56959)); ({ const Value t88447[] = {made(SHAPE(976), {c2_47058, lengthOf(({ const Value t88451 = ({ const Value t88448 = global(NM(50), SITE(56960)); ({ const Value t88449[] = {({ const Value t88450 = get(element(get(s2_47055, NM(2288), SITE(56961)), c2_47058), NM(2310), SITE(56962)); truthy(t88450) ? t88450 : Value(object()); })}; invoke(t88448, NM(1415), SITE(56963), t88449, uint32_t(1)); }); }); ({ const Value t88452[] = {global(NM(332), SITE(56964))}; invoke(t88451, NM(70), SITE(56965), t88452, uint32_t(1)); }); }), SITE(56966)), add(k_47060, Value(1.0)), get(element(l_47059, k_47060), NM(2288), SITE(56967)), get(element(l_47059, 0.0), NM(91), SITE(56968))})}; invoke(t88446, NM(2), SITE(56969), t88447, uint32_t(1)); }); });
if (equal(k_47060, Value(0.0))) {
{
(void)({ const Value t88453 = get(o_47056, NM(107), SITE(56970)); ({ const Value t88454[] = {c2_47058}; invoke(t88453, NM(2), SITE(56971), t88454, uint32_t(1)); }); });
(void)({ const Value t88455 = get(s2_47055, NM(2293), SITE(56972)); ({ const Value t88456[] = {made(SHAPE(977), {get(s2_47055, NM(678), SITE(56973)), c2_47058})}; invoke(t88455, NM(2), SITE(56974), t88456, uint32_t(1)); }); });
if (!equal(c2_47058, TX(3893))) {
(void)({ Value t88460 = ({ const Value t88458 = get(s2_47055, NM(2157), SITE(56978)); Value t88457 = get(t88458, NM(145), SITE(56976)); if (!truthy(t88457)) { t88457 = Value(object()); set(t88458, NM(145), t88457, SITE(56977)); } t88457; }); ({ const Value t88459 = get(s2_47055, NM(678), SITE(56975)); put(t88460, c2_47058, t88459); t88459; }); });
}
(void)({ const Value t88461[] = {s2_47055, Value(10.0)}; call(G.known3_5809, undefined, t88461, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5776, k_47060))) {
(void)({ const Value t88465 = ({ Value t88464 = ({ const Value t88462 = get(o_47056, NM(2394), SITE(56979)); truthy(t88462) ? t88462 : Value(0.0); }); add(t88464, f5773(s2_47055, Value(({ Value t88463 = get(element(G.CLASSES_5775, c2_47058), NM(107), SITE(56980)); (num(t88463) * num(element(G.FUND_5776, k_47060))); })), TX(3352), Value(false))); }); set(o_47056, NM(2394), t88465, SITE(56981)); t88465; });
}
}
}
}
}
(void)({ const Value t88469 = ({ const Value t88468 = ({ const Value t88466 = get(o_47056, NM(107), SITE(56982)); ({ const Value t88467[] = {TX(3893)}; invoke(t88466, NM(443), SITE(56983), t88467, uint32_t(1)); }); }); !truthy(t88468) ? t88468 : Value(!truthy(get(get(s2_47055, NM(2157), SITE(56984)), NM(1968), SITE(56985)))); }); set(o_47056, NM(2395), t88469, SITE(56986)); t88469; });
if (truthy(get(o_47056, NM(2395), SITE(56987)))) {
(void)({ Value t88471 = get(s2_47055, NM(2157), SITE(56989)); ({ const Value t88470 = get(s2_47055, NM(678), SITE(56988)); set(t88471, NM(1968), t88470, SITE(56990)); t88470; }); });
}
(void)({ const Value t88474 = (truthy(lengthOf(get(o_47056, NM(2392), SITE(56993)), SITE(56994))) ? ({ const Value t88472 = get(o_47056, NM(2392), SITE(56991)); ({ const Value t88473[] = {Value(function(w5948, "", 1, {}, 2))}; invoke(t88472, NM(16), SITE(56992), t88473, uint32_t(1)); }); }) : listed({TX(3894)})); set(o_47056, NM(210), t88474, SITE(56995)); t88474; });
Value main_47057 = ({ const Value t88475 = get(o_47056, NM(2392), SITE(56996)); ({ const Value t88476[] = {Value(function(w5949, "", 1, {}, 2))}; invoke(t88475, NM(70), SITE(56997), t88476, uint32_t(1)); }); });
for (Walk t88477((truthy(lengthOf(main_47057, SITE(57000))) ? main_47057 : ({ const Value t88478 = get(o_47056, NM(2392), SITE(56998)); ({ const Value t88479[] = {Value(0.0), Value(1.0)}; invoke(t88478, NM(74), SITE(56999), t88479, uint32_t(2)); }); }))); t88477.next();) { Value p_47064 = t88477.now();
(void)({ const Value t88480[] = {s2_47055, glue({TX(3895), (equal(get(p_47064, NM(1140), SITE(57007)), Value(1.0)) ? glue({get(({ Value t88481 = G.CLASSES_5775; element(t88481, get(p_47064, NM(2309), SITE(57001))); }), NM(91), SITE(57002)), TX(3896)}) : glue({({ const Value t88482[] = {({ const Value t88483[] = {get(p_47064, NM(1140), SITE(57003))}; call(G.nth_5960, undefined, t88483, uint32_t(1)); })}; call(G.cap3_5802, undefined, t88482, uint32_t(1)); }), TX(3787), get(({ Value t88484 = G.CLASSES_5775; element(t88484, get(p_47064, NM(2309), SITE(57004))); }), NM(91), SITE(57005)), TX(3038), get(p_47064, NM(177), SITE(57006)), TX(3897)}))}), (equal(get(p_47064, NM(1140), SITE(57008)), Value(1.0)) ? TX(3061) : TX(2))}; call(G.note_5805, undefined, t88480, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_47056, NM(2392), SITE(57009)), SITE(57010)))) {
(void)({ const Value t88485[] = {s2_47055, TX(3898)}; call(G.note_5805, undefined, t88485, uint32_t(2)); });
}
if (truthy(get(o_47056, NM(2395), SITE(57011)))) {
(void)({ const Value t88486[] = {s2_47055, TX(3899), TX(3061)}; call(G.note_5805, undefined, t88486, uint32_t(3)); });
}
if (f5950(s2_47055, o_47056)) {
(void)({ const Value t88487 = get(o_47056, NM(210), SITE(57012)); ({ const Value t88488[] = {glue({TX(3900), ({ const Value t88489[] = {Value(33.0)}; call(G.carName_5745, undefined, t88489, uint32_t(1)); }), TX(3901)})}; invoke(t88487, NM(2), SITE(57013), t88488, uint32_t(1)); }); });
}
(void)({ const Value t88490 = o_47056; set(s2_47055, NM(159), t88490, SITE(57014)); t88490; });
return undefined;
}
// function 175938
Value w5955(const Call& c) { (void)c;     Value x_47074 = c[0]; Value y_47075 = c[1]; 
return Value(({ double t88572 = f5776(y_47075); (t88572 - f5776(x_47074)); }));
}
// function 176026
Value w5962(const Call& c) { Globals& G = *now_; (void)c;     Value h4_47094 = c[0]; 
return Value(!truthy(({ const Value t88635 = G.GONE2_5129; ({ const Value t88636[] = {get(h4_47094, NM(495), SITE(57147))}; invoke(t88635, NM(84), SITE(57148), t88636, uint32_t(1)); }); })));
}
// dim15 177003
Value f6024(Value c2_47283, Value d_47272) { Globals& G = *now_; 
return ({ const Value t89218[] = {({ const Value t89219 = c2_47283; ({ const Value t89220[] = {Value(function(w6025, "", 1, {d_47272}, 2))}; invoke(t89219, NM(16), SITE(57618), t89220, uint32_t(1)); }); })}; call(G.css9_6013, undefined, t89218, uint32_t(1)); });
}
Value w6024(const Call& c) { (void)c; const Value d_47272 = c.fn->held_()[0]; return Value(f6024(c[0], d_47272)); }
// function 177202
Value w6050(const Call& c) { (void)c;   const Value u_47403 = c.fn->held_()[0]; const Value v_47404 = c.fn->held_()[1]; const Value n3_47406 = c.fn->held_()[2]; const Value s2_47353 = c.fn->held_()[3];  Value p3_47407 = c[0]; 
(void)({ const Value t89477 = p3_47407; ({ const Value t89478[] = {Value(0.0), Value(0.0), u_47403, v_47404, TX(4139)}; invoke(t89477, NM(61), SITE(57769), t89478, uint32_t(5)); }); });
(void)({ const Value t89479 = p3_47407; ({ const Value t89480[] = {Value(0.01), Value(0.014), Value((num(u_47403) - 0.02)), Value((num(v_47404) - 0.024)), element(listed({TX(4140), TX(4141), TX(4015)}), n3_47406), Value(0.0)}; invoke(t89479, NM(61), SITE(57770), t89480, uint32_t(6)); }); });
(void)({ const Value t89481 = p3_47407; ({ const Value t89482[] = {((equal(n3_47406, Value(0.0)) && !looseEqual(get(s2_47353, NM(2412), SITE(57772)), null)) ? get(s2_47353, NM(2412), SITE(57771)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_47406)), Value(0.05), Value(0.03), Value((truthy(n3_47406) ? 0.024 : 0.032)), made(SHAPE(986), {Value(1.0), Value(0.0)})}; invoke(t89481, NM(1141), SITE(57773), t89482, uint32_t(5)); }); });
if ((!truthy(n3_47406) && !looseEqual(get(s2_47353, NM(2412), SITE(57774)), null))) {
{
(void)({ const Value t89483 = p3_47407; ({ const Value t89484[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(4142), Value(0.016)}; invoke(t89483, NM(117), SITE(57775), t89484, uint32_t(3)); }); });
(void)({ const Value t89485 = p3_47407; ({ const Value t89486[] = {Value(0.035), Value(0.088), Value(0.011), TX(4143), Value(0.0)}; invoke(t89485, NM(171), SITE(57776), t89486, uint32_t(5)); }); });
}
}
return undefined;
}
// function 177256
Value w6075(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p2_47433 = c[0]; 
(void)({ const Value t89553[] = {p2_47433, made(SHAPE(1000), {Value(1.0), ({ const Value t89554 = get(s2_47353, NM(2416), SITE(57808)); !t89554.none() ? t89554 : Value(3.0); })})}; call(G.pizza_2455, undefined, t89553, uint32_t(2)); });
return undefined;
}
// function 178185
Value w6143(const Call& c) { (void)c;   const Value x_47717 = c.fn->held_()[0]; const Value y_47715 = c.fn->held_()[1]; const bool old3_47714 = truthy(c.fn->held_()[2]); const Value i1_47700 = c.fn->held_()[3]; const Value i2_47701 = c.fn->held_()[4];  Value p_47721 = c[0]; 
(void)({ const Value t90113 = p_47721; ({ const Value t90114[] = {x_47717, Value(0.0), Value(function(w6144, "", 1, {y_47715}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t90113, NM(664), SITE(58182), t90114, uint32_t(6)); }); });
(void)({ const Value t90115 = p_47721; ({ const Value t90116[] = {x_47717, y_47715, Value(function(w6145, "", 1, {Value(old3_47714), i1_47700, i2_47701}, 2))}; invoke(t90115, NM(664), SITE(58183), t90116, uint32_t(3)); }); });
return undefined;
}
// function 178614
Value w6178(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47845 = c[0]; 
(void)({ const Value t90463 = p2_47845; ({ const Value t90464[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4339)}; invoke(t90463, NM(61), SITE(58361), t90464, uint32_t(5)); }); });
(void)({ const Value t90465 = G.HAM_6108; ({ const Value t90466[] = {Value(function(w6179, "", 2, {p2_47845}, 2))}; invoke(t90465, NM(21), SITE(58362), t90466, uint32_t(1)); }); });
return undefined;
}
// function 179465
Value w6249(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0]; const Value D11_48038 = c.fn->held_()[1];  Value p2_48102 = c[0]; 
(void)({ const Value t91110 = p2_48102; ({ const Value t91111[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4429)}; invoke(t91110, NM(61), SITE(58722), t91111, uint32_t(5)); }); });
for (Walk t91112(listed({Value(0.5), Value(2.2)})); t91112.next();) { Value a2_48103 = t91112.now();
(void)({ const Value t91113 = p2_48102; ({ const Value t91114[] = {a2_48103, Value(2.7), Value(0.07), TX(4290)}; invoke(t91113, NM(171), SITE(58723), t91114, uint32_t(4)); }); });
}
(void)({ const Value t91115 = p2_48102; ({ const Value t91116[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t91117[] = {get(D11_48038, NM(1078), SITE(58724))}; call(dim15_48040, undefined, t91117, uint32_t(1)); })}; invoke(t91115, NM(61), SITE(58725), t91116, uint32_t(5)); }); });
{ double a2_48104 = 0.0;
for (; (a2_48104 < 2.7); (void)(a2_48104 = (a2_48104 + 0.27))) {
(void)({ const Value t91119 = p2_48102; ({ const Value t91120[] = {listed({listed({Value(a2_48104), Value(0.0)}), listed({Value(a2_48104), Value(2.66)})}), TX(4078), Value(0.012)}; invoke(t91119, NM(117), SITE(58726), t91120, uint32_t(3)); }); });
} }
for (Walk t91121(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t91121.next();) { const Value t91122 = listOf(t91121.now()); Value a2_48105 = element(t91122, 0.0); Value b_48106 = element(t91122, 1.0); Value c2_48107 = element(t91122, 2.0); Value e_48108 = element(t91122, 3.0);
(void)({ const Value t91123 = p2_48102; ({ const Value t91124[] = {listed({listed({a2_48105, b_48106}), listed({c2_48107, e_48108})}), ({ const Value t91125[] = {get(D11_48038, NM(328), SITE(58727))}; call(dim15_48040, undefined, t91125, uint32_t(1)); }), Value(0.1)}; invoke(t91123, NM(117), SITE(58728), t91124, uint32_t(3)); }); });
}
for (Walk t91126(listed({Value(0.06), Value(1.33), Value(2.6)})); t91126.next();) { Value y_48109 = t91126.now();
(void)({ const Value t91127 = p2_48102; ({ const Value t91128[] = {listed({listed({Value(0.04), y_48109}), listed({Value(2.66), y_48109})}), ({ const Value t91129[] = {get(D11_48038, NM(328), SITE(58729))}; call(dim15_48040, undefined, t91129, uint32_t(1)); }), Value(0.1)}; invoke(t91127, NM(117), SITE(58730), t91128, uint32_t(3)); }); });
}
return undefined;
}
// blanket 180882
Value f6355(Value p_48397, Value w_48398, Value h4_48399, Value u_48400, double x_48401, double y_48402, Value t_48403) { Globals& G = *now_; 
Value P15_48404 = listed({listed({Value(((-num(w_48398)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_48398)) - 0.06)), Value((num(h4_48399) * 0.5))}), listed({Value(((-num(w_48398)) + 0.02)), Value((num(h4_48399) * 0.9))}), listed({Value(((-num(w_48398)) * 0.45)), add(h4_48399, Value(0.015))}), listed({Value(0.0), add(h4_48399, Value(0.03))}), listed({Value((num(w_48398) * 0.5)), add(h4_48399, Value(0.01))}), listed({Value((num(w_48398) - 0.02)), Value((num(h4_48399) * 0.88))}), listed({add(w_48398, Value(0.07)), Value((num(h4_48399) * 0.45))}), listed({add(w_48398, Value(0.12)), Value(0.02)}), listed({Value((num(w_48398) * 0.6)), Value(0.05)}), listed({Value((num(w_48398) * 0.2)), Value(0.0)}), listed({Value(((-num(w_48398)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_48398)) * 0.7)), Value(0.01)})}); Value n3_48405 = lengthOf(P15_48404, SITE(59253)); Value Q6_48406 = ({ const Value t92160 = P15_48404; ({ const Value t92161[] = {Value(function(w6356, "", 2, {u_48400, n3_48405, Value(x_48401), t_48403, Value(y_48402)}, 2))}; invoke(t92160, NM(16), SITE(59254), t92161, uint32_t(1)); }); });
(void)({ const Value t92162 = p_48397; ({ const Value t92163[] = {Q6_48406, TX(4665), G.INK14_6213, Value(0.012)}; invoke(t92162, NM(124), SITE(59255), t92163, uint32_t(4)); }); });
if (less(u_48400, Value(0.5), 0)) {
{
(void)({ const Value t92164 = get(p_48397, NM(7), SITE(59256)); invoke(t92164, NM(35), SITE(59257), nullptr, uint32_t(0)); });
(void)({ const Value t92165 = get(p_48397, NM(7), SITE(59258)); const Value t92167 = get(t92165, NM(30), SITE(59259)); const double t92168 = (num(t92167) * (1.0 - (num(u_48400) * 2.0))); set(t92165, NM(30), Value(t92168), SITE(59260)); t92168; });
for (Walk t92169(listed({listed({Value(1.0), Value(7.0), TX(4666)}), listed({Value(0.0), Value(8.0), TX(4377)})})); t92169.next();) { const Value t92170 = listOf(t92169.now()); Value i_48413 = element(t92170, 0.0); Value j_48414 = element(t92170, 1.0); Value c2_48415 = element(t92170, 2.0);
(void)({ const Value t92171 = p_48397; ({ const Value t92172[] = {listed({element(Q6_48406, i_48413), ({ const Value t92173 = element(Q6_48406, (equal(i_48413, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t92174[] = {Value(function(w6357, "", 2, {Q6_48406, i_48413, j_48414}, 2))}; invoke(t92173, NM(16), SITE(59261), t92174, uint32_t(1)); }); }), element(Q6_48406, j_48414)}), c2_48415, Value(0.03)}; invoke(t92171, NM(117), SITE(59262), t92172, uint32_t(3)); }); });
}
for (Walk t92175(listed({Value(3.0), Value(5.0)})); t92175.next();) { Value i_48418 = t92175.now();
(void)({ const Value t92176 = p_48397; ({ const Value t92177[] = {listed({element(Q6_48406, i_48418), listed({Value((num(element(element(Q6_48406, i_48418), 0.0)) * 1.1)), Value((num(element(element(Q6_48406, i_48418), 1.0)) * 0.35))})}), TX(4667), Value(0.02)}; invoke(t92176, NM(117), SITE(59263), t92177, uint32_t(3)); }); });
}
(void)({ const Value t92178 = p_48397; ({ const Value t92179[] = {TX(4668), Value(0.0), Value((num(h4_48399) * 0.3)), Value(0.085), TX(4666), TX(11), Value(600.0)}; invoke(t92178, NM(174), SITE(59264), t92179, uint32_t(7)); }); });
(void)({ const Value t92180 = get(p_48397, NM(7), SITE(59265)); invoke(t92180, NM(40), SITE(59266), nullptr, uint32_t(0)); });
}
}
{ double i_48419 = 0.0;
for (; (i_48419 < 6.0); (i_48419 = (i_48419 + 1.0))) {
(void)({ const Value t92182 = p_48397; ({ const Value t92183[] = {listed({listed({Value(({ double t92184 = (num(element(element(Q6_48406, 8.0), 0.0)) - 0.02); (t92184 - (i_48419 * 0.03)); })), element(element(Q6_48406, 8.0), 1.0)}), listed({Value(({ double t92185 = (num(element(element(Q6_48406, 8.0), 0.0)) - 0.02); (t92185 - (i_48419 * 0.03)); })), Value((num(element(element(Q6_48406, 8.0), 1.0)) - 0.03))})}), TX(4666), Value(0.008)}; invoke(t92182, NM(117), SITE(59267), t92183, uint32_t(3)); }); });
} }
return undefined;
}
// function 181641
Value w6435(const Call& c) { (void)c;     Value p2_48635 = c[0]; 
for (Walk t92692(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t92692.next();) { Value a2_48636 = t92692.now();
(void)({ const Value t92693 = p2_48635; ({ const Value t92694[] = {listed({listed({Value((std::sin(num(a2_48636)) * 0.1)), Value((std::cos(num(a2_48636)) * 0.1))}), listed({Value((std::sin(num(a2_48636)) * 0.19)), Value((std::cos(num(a2_48636)) * 0.19))})}), TX(1877), Value(0.016)}; invoke(t92693, NM(117), SITE(59564), t92694, uint32_t(3)); }); });
}
return undefined;
}
// view 181668
Value w6446(const Call& c) { (void)c;   const double mid6_48669 = num(c.fn->held_()[0]); const Value G23_48663 = c.fn->held_()[1];  Value t_48670 = c[0]; 
return ((less(t_48670, Value(4.2), 0) || less(t_48670, Value(8.4), 1)) ? listed({Value(mid6_48669), Value(1.2), Value(1.0)}) : listed({Value((num(get(G23_48663, NM(394), SITE(59593))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 181752
Value w6482(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48772 = c[0]; 
return ({ const Value t92909[] = {p2_48772, Value(0.5)}; call(G.sack_2500, undefined, t92909, uint32_t(2)); });
}
// function 181994
Value w6538(const Call& c) { (void)c;   const double dy_48942 = num(c.fn->held_()[0]); const Value run9_48947 = c.fn->held_()[1]; const Value G23_48932 = c.fn->held_()[2]; const Value drip2_48941 = c.fn->held_()[3]; const Value deep4_48949 = c.fn->held_()[4]; const Value lit8_48950 = c.fn->held_()[5];  Value p_48966 = c[0]; 
for (Walk t93273(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t93273.next();) { const Value t93274 = listOf(t93273.now()); Value dx_48967 = element(t93274, 0.0); Value l_48968 = element(t93274, 1.0); Value w_48969 = element(t93274, 2.0);
{
double y_48970 = (dy_48942 - ({ double t93275 = (num(l_48968) * num(run9_48947)); (t93275 * (truthy(get(G23_48932, NM(461), SITE(59991))) ? 0.36 : 1.0)); }));
(void)({ const Value t93276 = p_48966; ({ const Value t93277[] = {listed({listed({add(drip2_48941, dx_48967), Value(dy_48942)}), listed({add(drip2_48941, dx_48967), Value(y_48970)})}), deep4_48949, w_48969}; invoke(t93276, NM(117), SITE(59992), t93277, uint32_t(3)); }); });
(void)({ const Value t93278 = p_48966; ({ const Value t93279[] = {add(drip2_48941, dx_48967), Value(y_48970), Value((num(w_48969) * 0.95)), deep4_48949, Value(0.0)}; invoke(t93278, NM(171), SITE(59993), t93279, uint32_t(5)); }); });
(void)({ const Value t93280 = p_48966; ({ const Value t93281[] = {Value(({ Value t93282 = add(drip2_48941, dx_48967); (num(t93282) - (num(w_48969) * 0.3)); })), Value((y_48970 + (num(w_48969) * 0.2))), Value((num(w_48969) * 0.3)), lit8_48950, Value(0.0)}; invoke(t93280, NM(171), SITE(59994), t93281, uint32_t(5)); }); });
}
}
return undefined;
}
// idle4 183231
Value f6660(Value room9_49457, double t_49458, Value P15_49459, Value s2_49460) { Globals& G = *now_; if (missing(s2_49460)) s2_49460 = Value(object()); 
if (truthy(element(G.OWN9_6253, room9_49457))) {
return ({ const Value t94180 = ({ Value t94176; t94176 = ({ const Value t94177 = element(G.OWN9_6253, room9_49457); const Value t94178 = get(t94177, NM(2025), SITE(60485)); if (t94178.none()) goto L94175; ({ const Value t94179[] = {Value(t_49458), P15_49459, s2_49460}; call(t94178, t94177, t94179, uint32_t(3)); }); }); L94175: t94176; }); truthy(t94180) ? t94180 : null; });
}
Value l_49461 = (equal(room9_49457, TX(3158)) ? listed({listed({TX(1121), made(SHAPE(185), {TX(1074), TX(4165)})}), listed({TX(1209)}), listed({TX(1442)}), listed({TX(499)}), listed({TX(1507)}), listed({TX(500), made(SHAPE(182), {TX(1227)})}), listed({TX(1669)})}) : listed({listed({TX(1396)}), listed({TX(500), made(SHAPE(1158), {TX(31), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1209)}), listed({TX(1072), made(SHAPE(185), {TX(1074), TX(2780)})}), listed({TX(925), made(SHAPE(1159), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1376), made(SHAPE(185), {TX(4620), TX(877)})})})); double q2_49462 = (t_49458 / 7.4); double i_49463 = std::floor(q2_49462); const Value t94183 = listOf(element(l_49461, ({ Value t94182 = add(Value((i_49463 * 3.0)), ({ const Value t94181 = get(s2_49460, NM(126), SITE(60486)); truthy(t94181) ? t94181 : Value(0.0); })); Jmod(num(t94182), num(lengthOf(l_49461, SITE(60487)))); }))); Value pose4_49464 = element(t94183, 0.0); Value o_49465 = element(t94183, 1.0);
return ({ Obj* t94184 = object(6); t94184->put(NM(425), room9_49457); t94184->put(NM(7), get(P15_49459, NM(715), SITE(60488))); t94184->put(NM(361), pose4_49464); t94184->put(NM(174), Value(((q2_49462 - i_49463) * 7.4))); t94184->put(NM(370), Value((equal(room9_49457, TX(3158)) ? 1.0 : (-1.0)))); copyInto(t94184, o_49465); Value{t94184}; });
}
// function 197579
Value w6903(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50403 = c.fn->held_()[0]; const Value used_50404 = c.fn->held_()[1];  const Value t96910 = listOf(c[0]); Value a2_50411 = element(t96910, 0.0); Value q2_50412 = element(t96910, 1.0); 
return listed({a2_50411, (isIn(a2_50411, own9_50403) ? element(own9_50403, a2_50411) : ({ const Value t96914 = ({ const Value t96912 = ({ const Value t96911[] = {q2_50412}; call(G.codes_5605, undefined, t96911, uint32_t(1)); }); ({ const Value t96913[] = {Value(function(w6904, "", 1, {used_50404}, 2))}; invoke(t96912, NM(70), SITE(63084), t96913, uint32_t(1)); }); }); invoke(t96914, NM(17), SITE(63085), nullptr, uint32_t(0)); }))});
}
// set 59
Value w6952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_50528 = c[0]; Value car3_50529 = c[1]; 
if (!looseEqual(mode_50528, null)) {
(void)({ const double t97914 = num(mode_50528); set(self, NM(1225), Value(t97914), SITE(64223)); t97914; });
}
(void)({ const Value t97917 = (equal(get(self, NM(1225), SITE(64227)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t97916 = equal(get(self, NM(1225), SITE(64226)), Value(2.0)); !t97916 ? Value(t97916) : car3_50529; })) ? ({ const Value t97915[] = {get(car3_50529, NM(736), SITE(64224)), get(car3_50529, NM(678), SITE(64225))}; call(G.own_20, undefined, t97915, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(806), t97917, SITE(64228)); t97917; });
(void)({ const Value t97918 = get(get(self, NM(806), SITE(64231)), NM(1114), SITE(64232)); const Value t97919 = listOf(t97918); ({ const Value t97920 = element(t97919, 0.0); set(self, NM(152), t97920, SITE(64229)); t97920; }); ({ const Value t97921 = element(t97919, 1.0); set(self, NM(126), t97921, SITE(64230)); t97921; }); t97918; });
return undefined;
}
// keys 713
Value w7022(const Call& c) { (void)c;      
return Value((truthy(({ const Value t98557 = get(get(global(NM(5), SITE(64871)), NM(6), SITE(64872)), NM(18), SITE(64873)); ({ const Value t98558[] = {TX(5058)}; invoke(t98557, NM(2096), SITE(64874), t98558, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// back 2106
Value w7210(const Call& c) { (void)c;   const Value LEAN4_51358 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4]; const Value figured_51372 = c.fn->held_()[5]; const Value LEAN0_51362 = c.fn->held_()[6];  Value p_51698 = c[0]; Value S44_51699 = c[1]; Value D11_51700 = c[2]; 
Value K2_51701 = TX(5753); Value B14_51702 = TX(5754);
(void)({ const Value t100695 = p_51698; ({ const Value t100696[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5700), TX(5697), Value(1.4)}; invoke(t100695, NM(581), SITE(66490), t100696, uint32_t(5)); }); });
(void)({ const Value t100697 = p_51698; ({ const Value t100698[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5755), TX(5543)}; invoke(t100697, NM(476), SITE(66491), t100698, uint32_t(7)); }); });

(void)f7211((-89.0), (-4.0), 58.0, 0.9, p_51698);
(void)f7211(28.0, (-2.0), 58.0, (-0.8), p_51698);
(void)({ const Value t100699 = p_51698; ({ const Value t100700[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t100701 = p_51698; ({ const Value t100702[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5756), TX(5757)}; invoke(t100701, NM(335), SITE(66492), t100702, uint32_t(6)); }); }), TX(5758), Value(0.8)}; invoke(t100699, NM(476), SITE(66493), t100700, uint32_t(8)); }); });
(void)({ const Value t100703 = p_51698; ({ const Value t100704[] = {S44_51699, get(S44_51699, NM(24), SITE(66494)), get(S44_51699, NM(130), SITE(66495)), Value(51.6), Value(5.0), TX(5759)}; invoke(t100703, NM(1116), SITE(66496), t100704, uint32_t(6)); }); });
(void)({ const Value t100705 = p_51698; ({ const Value t100706[] = {S44_51699, Value(54.0), made(SHAPE(1300), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K2_51701, K2_51701, K2_51701})})}; invoke(t100705, NM(2747), SITE(66497), t100706, uint32_t(3)); }); });
(void)({ const Value t100707 = p_51698; ({ const Value t100708[] = {S44_51699, Value(37.0), Value(12.5), B14_51702, made(SHAPE(1298), {LEAN4_51358, TX(5760)})}; invoke(t100707, NM(2748), SITE(66498), t100708, uint32_t(5)); }); });
(void)({ const Value t100709 = p_51698; ({ const Value t100710[] = {add(add(TX(5533), get(S44_51699, NM(2749), SITE(66499))), TX(2828)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4289), made(SHAPE(1301), {Value(38.0)})}; invoke(t100709, NM(440), SITE(66500), t100710, uint32_t(6)); }); });
(void)({ Value t100711 = f7159(D11_51700, TOP17_51364, bodyOf3_51354); f7170(p_51698, 28.0, (-2.0), 58.0, t100711, made(SHAPE(1320), {K2_51701, Value((-126.0)), Value(126.0)}), figured_51372, LEAN0_51362, U2_51353); });
(void)({ const Value t100712 = p_51698; ({ const Value t100713[] = {get(U2_51353, NM(126), SITE(66501)), Value(28.0), Value((-22.0)), Value(8.0), TX(4289)}; invoke(t100712, NM(440), SITE(66502), t100713, uint32_t(5)); }); });
for (Walk t100714(listed({listed({Value((-28.0)), TX(5491)}), listed({Value(25.0), TX(5490)})})); t100714.next();) { const Value t100715 = listOf(t100714.now()); Value y_51708 = element(t100715, 0.0); Value n3_51709 = element(t100715, 1.0);
{
{ double i_51710 = 0.0;
for (; (i_51710 <= 4.0); (i_51710 = (i_51710 + 1.0))) {
{
Value a2_51711 = ({ const Value t100717[] = {Value(((-52.0) + (i_51710 * 26.0)))}; call(clk2_51342, undefined, t100717, uint32_t(1)); }); double c2_51712 = std::cos(num(a2_51711)); double s2_51713 = std::sin(num(a2_51711));
(void)({ const Value t100718 = p_51698; ({ const Value t100719[] = {((less(y_51708, Value(0.0), 0) ? (i_51710 == 4.0) : (i_51710 == 0.0)) ? TX(5760) : K2_51701), Value((truthy(Jmod(i_51710, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_51712 * 27.0))), add(add(y_51708, Value(11.0)), Value((s2_51713 * 27.0))), Value((120.0 + (c2_51712 * 21.0))), add(add(y_51708, Value(11.0)), Value((s2_51713 * 21.0)))}; invoke(t100718, NM(49), SITE(66503), t100719, uint32_t(6)); }); });
}
} }
(void)({ const Value t100720 = p_51698; ({ const Value t100721[] = {n3_51709, Value(120.0), add(y_51708, Value(19.5)), Value(7.0), TX(4289), made(SHAPE(1311), {Value(5.4), Value(34.0)})}; invoke(t100720, NM(440), SITE(66504), t100721, uint32_t(6)); }); });
}
}
{ double i_51714 = 0.0;
for (; (i_51714 < 7.0); (i_51714 = (i_51714 + 1.0))) {
(void)({ const Value t100723 = p_51698; ({ const Value t100724[] = {Value(((-146.0) + (i_51714 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1913), TX(5761), Value(0.8)}; invoke(t100723, NM(476), SITE(66505), t100724, uint32_t(8)); }); });
} }
(void)({ const Value t100725 = p_51698; ({ const Value t100726[] = {TX(5762), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t100725, NM(49), SITE(66506), t100726, uint32_t(12)); }); });
(void)({ const Value t100727 = p_51698; ({ const Value t100728[] = {TX(5763), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t100727, NM(49), SITE(66507), t100728, uint32_t(8)); }); });
return undefined;
}
// live 3178
Value w7298(const Call& c) { (void)c; Value self = c.self;  const Value clamp65_51344 = c.fn->held_()[0]; const Value volt2_51350 = c.fn->held_()[1]; const Value fuel2_51348 = c.fn->held_()[2]; const Value water5_51347 = c.fn->held_()[3]; const Value clk2_51342 = c.fn->held_()[4]; const Value SANS3_51356 = c.fn->held_()[5]; const Value U2_51353 = c.fn->held_()[6];  Value p_52354 = c[0]; Value S44_52355 = c[1]; Value D11_52356 = c[2]; Value v_52357 = c[3]; 
Value t_52358 = get(v_52357, NM(174), SITE(67433)); Value N8_52359 = TX(6037); Value H7_52360 = TX(834);
(void)({ const Value t102315 = listed({({ const Value t102306[] = {Value((num(({ const Value t102307 = get(t_52358, NM(2069), SITE(67434)); truthy(t102307) ? t102307 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp65_51344, undefined, t102306, uint32_t(3)); }), ({ const Value t102308[] = {t_52358}; call(volt2_51350, undefined, t102308, uint32_t(1)); }), ({ const Value t102309[] = {t_52358, D11_52356}; call(fuel2_51348, undefined, t102309, uint32_t(2)); }), ({ const Value t102310[] = {t_52358}; call(water5_51347, undefined, t102310, uint32_t(1)); }), ({ const Value t102311[] = {Value((num(({ const Value t102312 = get(t_52358, NM(2710), SITE(67435)); truthy(t102312) ? t102312 : Value(0.0); })) / 8.0))}; call(clamp65_51344, undefined, t102311, uint32_t(1)); }), ({ const Value t102313[] = {Value(((num(({ const Value t102314 = get(t_52358, NM(2543), SITE(67436)); !t102314.none() ? t102314 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp65_51344, undefined, t102313, uint32_t(1)); })}); ({ const Value t102316[] = {Value(function(w7299, "", 2, {p_52354, clk2_51342, clamp65_51344, N8_52359, H7_52360, self}, 2))}; invoke(t102315, NM(21), SITE(67437), t102316, uint32_t(1)); }); });
(void)({ const Value t102317 = p_52354; ({ const Value t102318[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5619), TX(6038), Value(0.6)}; invoke(t102317, NM(154), SITE(67438), t102318, uint32_t(8)); }); });
(void)({ const Value t102319 = p_52354; ({ const Value t102320[] = {get(v_52357, NM(1114), SITE(67439)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t102321 = v_52357; ({ const Value t102322[] = {TX(6039), TX(6040)}; invoke(t102321, NM(190), SITE(67440), t102322, uint32_t(2)); }); }), ({ Obj* t102323 = object(2); copyInto(t102323, SANS3_51356); t102323->put(NM(1961), Value(24.0)); Value{t102323}; })}; invoke(t102319, NM(2746), SITE(67441), t102320, uint32_t(6)); }); });
(void)({ const Value t102324 = p_52354; ({ const Value t102325[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5619), TX(6038), Value(0.6)}; invoke(t102324, NM(154), SITE(67442), t102325, uint32_t(8)); }); });
(void)({ const Value t102326 = p_52354; ({ const Value t102327[] = {get(v_52357, NM(38), SITE(67443)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t102328 = v_52357; ({ const Value t102329[] = {TX(6039), TX(6040)}; invoke(t102328, NM(190), SITE(67444), t102329, uint32_t(2)); }); }), ({ Obj* t102330 = object(2); copyInto(t102330, SANS3_51356); t102330->put(NM(1961), Value(12.0)); Value{t102330}; })}; invoke(t102326, NM(2746), SITE(67445), t102327, uint32_t(6)); }); });
for (Walk t102331(listed({listed({Value((-74.0)), ({ const Value t102333[] = {Value(((-90.0) + (270.0 * num(f7163(v_52357, Value(240.0), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t102333, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t102334 = p_52354; ({ const Value t102335[] = {S44_52355, get(v_52357, NM(0), SITE(67446))}; invoke(t102334, NM(1506), SITE(67447), t102335, uint32_t(2)); }); })})})); t102331.next();) { const Value t102332 = listOf(t102331.now()); Value X_52366 = element(t102332, 0.0); Value w_52367 = element(t102332, 1.0);
{
(void)({ const Value t102336 = p_52354; ({ const Value t102337[] = {X_52366, Value(8.0), w_52367, TX(5565), Value(44.0), Value(3.0), N8_52359, Value(9.0)}; invoke(t102336, NM(1516), SITE(67448), t102337, uint32_t(8)); }); });
(void)({ const Value t102338 = p_52354; ({ const Value t102339[] = {X_52366, Value(8.0), Value(6.4), H7_52360}; invoke(t102338, NM(349), SITE(67449), t102339, uint32_t(4)); }); });
(void)({ const Value t102340 = p_52354; ({ const Value t102341[] = {X_52366, Value(8.0), Value(6.4), Value(0.7), TX(6041)}; invoke(t102340, NM(48), SITE(67450), t102341, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3289
Value w7309(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52422 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_52427 = c.fn->held_()[3]; const Value hub2_52428 = c.fn->held_()[4];  Value f3_52429 = c[0]; Value i_52430 = c[1]; 
const Value t102504 = listOf(element(get(self, NM(1257), SITE(67546)), i_52430)); Value X_52431 = element(t102504, 0.0); Value y_52432 = element(t102504, 1.0); Value d_52433 = element(t102504, 2.0);
(void)({ const Value t102505 = p_52422; ({ const Value t102506[] = {X_52431, y_52432, ({ const Value t102507[] = {Value((num(d_52433) * ((-52.0) + (80.0 * num(({ const Value t102508[] = {f3_52429, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t102508, uint32_t(3)); }))))))}; call(clk2_51342, undefined, t102507, uint32_t(1)); }), TX(5565), Value(17.0), Value(2.0), N8_52427, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102505, NM(1516), SITE(67547), t102506, uint32_t(9)); }); });
(void)({ const Value t102509 = p_52422; ({ const Value t102510[] = {X_52431, y_52432, Value(4.4), hub2_52428}; invoke(t102509, NM(349), SITE(67548), t102510, uint32_t(4)); }); });
(void)({ const Value t102511 = p_52422; ({ const Value t102512[] = {X_52431, y_52432, Value(4.4), Value(0.7), TX(6062)}; invoke(t102511, NM(48), SITE(67549), t102512, uint32_t(5)); }); });
return undefined;
}
// function 3558
Value w7338(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52619 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_52624 = c.fn->held_()[3]; const Value hub2_52625 = c.fn->held_()[4];  Value f3_52626 = c[0]; Value i_52627 = c[1]; 
const Value t102910 = listOf(element(get(self, NM(1257), SITE(67785)), i_52627)); Value X_52628 = element(t102910, 0.0); Value y_52629 = element(t102910, 1.0); Value d_52630 = element(t102910, 2.0);
(void)({ const Value t102911 = p_52619; ({ const Value t102912[] = {X_52628, y_52629, ({ const Value t102913[] = {Value((num(d_52630) * (90.0 - (96.0 * num(({ const Value t102914[] = {f3_52626, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t102914, uint32_t(3)); }))))))}; call(clk2_51342, undefined, t102913, uint32_t(1)); }), TX(5565), Value(26.0), Value(2.2), N8_52624, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102911, NM(1516), SITE(67786), t102912, uint32_t(9)); }); });
(void)({ const Value t102915 = p_52619; ({ const Value t102916[] = {X_52628, y_52629, Value(7.0), hub2_52625}; invoke(t102915, NM(349), SITE(67787), t102916, uint32_t(4)); }); });
return undefined;
}
// clamp2 4318
Value w7355(const Call& c) { (void)c;     Value x_52699 = c[0]; Value t103164 = c[1]; if (t103164.undef()) t103164 = Value(0.0); Value a2_52700 = t103164; Value t103165 = c[2]; if (t103165.undef()) t103165 = Value(1.0); Value b_52701 = t103165; 
return (less(x_52699, a2_52700, 0) ? a2_52700 : (less(x_52699, b_52701, 1) ? b_52701 : x_52699));
}
// box 4643
Value w7387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52945 = c[0]; Value t_52946 = c[1]; Value w_52947 = c[2]; Value h4_52948 = c[3]; Value r4_52949 = c[4]; Value c2_52950 = c[5]; Value e_52951 = c[6]; Value t103535 = c[7]; if (t103535.undef()) t103535 = Value(1.0); Value ew_52952 = t103535; 
Value x_52953 = get(self, NM(7), SITE(68185));
(void)({ const Value t103536 = x_52953; invoke(t103536, NM(119), SITE(68186), nullptr, uint32_t(0)); });
if (truthy(({ const Value t103540 = ({ const Value t103537 = get(self, NM(382), SITE(68187)); !truthy(t103537) ? t103537 : Value(less(w_52947, element(get(self, NM(382), SITE(68188)), 2.0), 0)); }); !truthy(t103540) ? t103540 : ({ const Value t103538 = self; ({ const Value t103539[] = {add(l_52945, Value((num(w_52947) / 2.0))), add(t_52946, Value((num(h4_52948) / 2.0))), Value(0.9)}; invoke(t103538, NM(1139), SITE(68189), t103539, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_52953, NM(1631), SITE(68190)))) { (void)({ const Value t103541 = x_52953; ({ const Value t103542[] = {l_52945, t_52946, w_52947, h4_52948, r4_52949}; invoke(t103541, NM(1631), SITE(68191), t103542, uint32_t(5)); }); });
 } else { (void)({ const Value t103543 = x_52953; ({ const Value t103544[] = {l_52945, t_52946, w_52947, h4_52948}; invoke(t103543, NM(120), SITE(68192), t103544, uint32_t(4)); }); });
 }
if (truthy(c2_52950)) {
{
(void)({ const Value t103545 = c2_52950; set(x_52953, NM(27), t103545, SITE(68193)); t103545; });
(void)({ const Value t103546 = x_52953; invoke(t103546, NM(204), SITE(68194), nullptr, uint32_t(0)); });
}
}
if (truthy(e_52951)) {
{
(void)({ const Value t103547 = e_52951; set(x_52953, NM(289), t103547, SITE(68195)); t103547; });
(void)({ const Value t103548 = ew_52952; set(x_52953, NM(290), t103548, SITE(68196)); t103548; });
(void)({ const Value t103549 = x_52953; invoke(t103549, NM(291), SITE(68197), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ink 7153
Value w7640(const Call& c) { (void)c;   const Value t_54161 = c.fn->held_()[0];  Value a2_54220 = c[0]; Value b_54221 = c[1]; 
return (truthy(get(t_54161, NM(2606), SITE(70847))) ? b_54221 : a2_54220);
}
// function 7576
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54484 = c[0]; 
return ({ Value t107760 = G.SAYS_222; element(t107760, get(c2_54484, NM(152), SITE(71314))); });
}
// function 8264
Value w7772(const Call& c) { (void)c;     Value c2_54781 = c[0]; 
return ({ Arr* t108417 = array(4); spread(t108417, ({ const Value t108418 = get(c2_54781, NM(1284), SITE(71937)); truthy(t108418) ? t108418 : Value(array()); })); t108417->push(({ const Value t108419 = get(c2_54781, NM(178), SITE(71938)); truthy(t108419) ? t108419 : TX(2); })); t108417->push(({ const Value t108423 = ({ Value t108421; t108421 = ({ const Value t108422 = get(c2_54781, NM(154), SITE(71939)); if (t108422.none()) goto L108420; get(t108422, NM(178), SITE(71940)); }); L108420: t108421; }); truthy(t108423) ? t108423 : TX(2); })); spread(t108417, ({ const Value t108427 = ({ Value t108425; t108425 = ({ const Value t108426 = get(c2_54781, NM(2798), SITE(71941)); if (t108426.none()) goto L108424; get(t108426, NM(178), SITE(71942)); }); L108424: t108425; }); truthy(t108427) ? t108427 : Value(array()); })); Value{t108417}; });
}
// function 8648
Value w7820(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t109102 = self; invoke(t109102, NM(49), SITE(72603), nullptr, uint32_t(0)); });
(void)({ const Value t109103 = self; ({ const Value t109104[] = {Value(true)}; invoke(t109103, NM(2538), SITE(72604), t109104, uint32_t(1)); }); });
return undefined;
}
// start 8696
Value w7828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_55050 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72640)))) {
return undefined;
}
Value t_55051 = ({ const Value t109148 = ({ const Value t109147 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(2836), t109147, SITE(72641)); t109147; }); set(self, NM(1241), t109148, SITE(72642)); t109148; }); double gap3_55052 = (truthy(get(self, NM(1290), SITE(72644))) ? (num(ts_55050) - num(get(self, NM(1290), SITE(72643)))) : 0.0);
(void)({ const Value t109149 = ts_55050; set(self, NM(1290), t109149, SITE(72645)); t109149; });
(void)({ const Value t109150 = Value(object()); set(self, NM(124), t109150, SITE(72646)); t109150; });
if (truthy(get(self, NM(2837), SITE(72647)))) {
{
const Value t109151 = get(self, NM(2837), SITE(72648)); needObject(t109151); Value g_55053 = get(t109151, NM(127), SITE(72649)); Value s2_55054 = get(t109151, NM(103), SITE(72650));
{ try {
if (({ Value t109155 = ({ const Value t109153 = g_55053; ({ const Value t109154[] = {s2_55054, get(g_55053, NM(2838), SITE(72651))}; invoke(t109153, NM(2839), SITE(72652), t109154, uint32_t(2)); }); }); !equal(t109155, get(g_55053, NM(2840), SITE(72653))); })) {
({ const Value t109156 = self; const Value t109158 = get(t109156, NM(1503), SITE(72654)); const double t109159 = (num(t109158) + 1.0); set(t109156, NM(1503), Value(t109159), SITE(72655)); t109159; });
}
(void)({ const Value t109160 = g_55053; ({ const Value t109161[] = {s2_55054}; invoke(t109160, NM(2841), SITE(72656), t109161, uint32_t(1)); }); });
}
 catch (Thrown& t109152) { (void)t109152; 
} }
(void)({ const Value t109162 = null; set(self, NM(2837), t109162, SITE(72657)); t109162; });
}
}
if ((((gap3_55052 > 0.0) && (gap3_55052 < 60000.0)) && !truthy(get(global(NM(5), SITE(72658)), NM(1162), SITE(72659))))) {
{
(void)({ const Value t109163 = get(self, NM(1425), SITE(72660)); ({ const Value t109164[] = {Value(gap3_55052)}; invoke(t109163, NM(2), SITE(72661), t109164, uint32_t(1)); }); });
if ((gap3_55052 > 250.0)) {
(void)({ const Value t109165 = self; ({ const Value t109166[] = {TX(6818), made(SHAPE(1400), {Value(Jround(gap3_55052)), get(self, NM(1309), SITE(72662))})}; invoke(t109165, NM(2254), SITE(72663), t109166, uint32_t(2)); }); });
} else {
if (((gap3_55052 > 28.0) && less(lengthOf(get(self, NM(1158), SITE(72664)), SITE(72665)), Value(12.0), 0))) {
(void)({ const Value t109167 = get(self, NM(1158), SITE(72666)); ({ const Value t109168[] = {({ Arr* t109169 = array(2); t109169->push(Value(Jround(gap3_55052))); spread(t109169, ({ const Value t109170 = get(self, NM(1309), SITE(72667)); truthy(t109170) ? t109170 : Value(array()); })); Value{t109169}; })}; invoke(t109167, NM(2), SITE(72668), t109168, uint32_t(1)); }); });
}
}
}
}
(void)({ t_55051; undefined; });
return undefined;
}
// step 9765
Value w7919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55363 = c[0]; Value dt_55364 = c[1]; Value t109877 = c[2]; if (t109877.undef()) t109877 = Value(object()); Value o_55365 = t109877; 
if ((less(dt_55364, Value(0.004), 1) && less(dt_55364, Value(0.2), 0))) {
(void)({ const Value t109882 = ({ Value t109881 = ({ const Value t109878 = get(self, NM(1168), SITE(73190)); truthy(t109878) ? t109878 : Value((1.0 / 60.0)); }); add(t109881, Value((({ Value t109880 = dt_55364; (num(t109880) - num(({ const Value t109879 = get(self, NM(1168), SITE(73191)); truthy(t109879) ? t109879 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1168), t109882, SITE(73192)); t109882; });
}
(void)({ const Value t109883 = t_55363; set(self, NM(174), t109883, SITE(73193)); t109883; });
(void)(dt_55364 = ({ const Value t109884[] = {dt_55364, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109884, uint32_t(3)); }));
Value vel_55366 = ({ const Value t109886 = get(t_55363, NM(1523), SITE(73194)); !t109886.none() ? t109886 : Value((num(({ const Value t109885 = get(t_55363, NM(1992), SITE(73195)); truthy(t109885) ? t109885 : Value(0.0); })) / 3.6)); }); Value want_55367 = ({ const Value t109888 = ({ Value t109887 = G.HOW_330; element(t109887, get(G.set_325, NM(2871), SITE(73196))); }); !t109888.none() ? t109888 : Value(1.0); }); double q2_55368 = (equal(get(self, NM(2593), SITE(73199)), null) ? 0.0 : ({ Value t109889 = get(t_55363, NM(174), SITE(73197)); (num(t109889) - num(get(self, NM(2593), SITE(73198)))); })); bool fresh5_55369 = (((equal(get(self, NM(2593), SITE(73200)), null) || (q2_55368 < 0.0)) || (q2_55368 > 2.5)) || (std::fabs((num(vel_55366) - num(get(self, NM(429), SITE(73201))))) > ((60.0 * Jmax(q2_55368, 0.02)) + 4.0)));
(void)({ const Value t109890 = get(t_55363, NM(174), SITE(73202)); set(self, NM(2593), t109890, SITE(73203)); t109890; });
if ((equal(get(self, NM(152), SITE(73204)), null) || fresh5_55369)) {
(void)({ const Value t109891 = want_55367; set(self, NM(152), t109891, SITE(73205)); t109891; });
} else {
{
(void)({ const Value t109892 = self; const Value t109894 = get(t109892, NM(152), SITE(73206)); const Value t109895 = add(t109894, Value(({ double t109896 = (num(want_55367) - num(get(self, NM(152), SITE(73207)))); (t109896 * (1.0 - std::exp(((-num(dt_55364)) * 3.0)))); }))); set(t109892, NM(152), t109895, SITE(73208)); t109895; });
if ((std::fabs((num(get(self, NM(152), SITE(73209))) - num(want_55367))) < 0.004)) {
(void)({ const Value t109897 = want_55367; set(self, NM(152), t109897, SITE(73210)); t109897; });
}
}
}
Value k_55370 = get(self, NM(152), SITE(73211));
if (!truthy(k_55370)) {
{
(void)({ const Value t109898 = vel_55366; set(self, NM(429), t109898, SITE(73212)); t109898; });
Value l_55400 = get(self, NM(2593), SITE(73213));
(void)({ const Value t109899 = self; invoke(t109899, NM(2872), SITE(73214), nullptr, uint32_t(0)); });
(void)({ const Value t109900 = l_55400; set(self, NM(2593), t109900, SITE(73215)); t109900; });
(void)({ const Value t109901 = vel_55366; set(self, NM(296), t109901, SITE(73216)); t109901; });
return self;
}
}
(void)({ const bool t109902 = true; set(self, NM(220), Value(t109902), SITE(73217)); t109902; });
Value a2_55371 = (fresh5_55369 ? Value(0.0) : ((q2_55368 > 0.0001) ? ({ const Value t109903[] = {Value(({ double t109904 = ((num(vel_55366) - num(get(self, NM(429), SITE(73218)))) / q2_55368); (t109904 / G.G_317); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t109903, uint32_t(3)); }) : ({ const Value t109905 = get(self, NM(60), SITE(73219)); truthy(t109905) ? t109905 : Value(0.0); }))); double v_55372 = std::fabs(num(vel_55366)); double dir_55373 = (less(vel_55366, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t109906 = vel_55366; set(self, NM(429), t109906, SITE(73220)); t109906; });
(void)({ const Value t109907 = a2_55371; set(self, NM(60), t109907, SITE(73221)); t109907; });
(void)({ const Value t109908 = vel_55366; set(self, NM(296), t109908, SITE(73222)); t109908; });
const Value t109909 = self; needObject(t109909); Value P15_55374 = get(t109909, NM(876), SITE(73223)); Value B14_55375 = get(t109909, NM(365), SITE(73224)); Value L5_55376 = get(t109909, NM(207), SITE(73225)); Value N8_55377 = get(t109909, NM(529), SITE(73226)); Value S44_55378 = get(t109909, NM(846), SITE(73227));
double wheel6_55379 = (num(({ const Value t109910 = get(t_55363, NM(2787), SITE(73228)); truthy(t109910) ? t109910 : Value(0.0); })) / 3.6); Value turn8_55380 = ({ const Value t109911[] = {Value((((wheel6_55379 - v_55372) - 0.8) / (3.0 + (v_55372 * 0.25))))}; call(G.clamp4_264, undefined, t109911, uint32_t(1)); });
(void)({ const Value t109912 = self; const Value t109914 = get(t109912, NM(412), SITE(73229)); const Value t109915 = add(t109914, Value(({ double t109916 = (num(turn8_55380) - num(get(self, NM(412), SITE(73230)))); (t109916 * (1.0 - std::exp(((-num(dt_55364)) * 7.0)))); }))); set(t109912, NM(412), t109915, SITE(73231)); t109915; });
bool wrecked2_55381 = (equal(get(t_55363, NM(1913), SITE(73232)), Value(5.0)) && less(get(t_55363, NM(1912), SITE(73233)), Value(0.0), 1));
double nos_55382 = (less(({ const Value t109917 = get(t_55363, NM(2303), SITE(73234)); truthy(t109917) ? t109917 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_55383 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_55371))))); double way4_55384 = (wrecked2_55381 ? 0.0 : ({ Value t109919 = ({ const Value t109918[] = {a2_55371}; call(G.place_335, undefined, t109918, uint32_t(1)); }); (num(t109919) * (1.0 - (0.6 * num(get(self, NM(412), SITE(73235)))))); }));
if (fresh5_55369) {
{
(void)({ const double t109925 = ({ const double t109924 = ({ const double t109923 = ({ const double t109922 = ({ const double t109921 = ({ const double t109920 = 0.0; set(S44_55378, NM(296), Value(t109920), SITE(73236)); t109920; }); set(N8_55377, NM(296), Value(t109921), SITE(73237)); t109921; }); set(L5_55376, NM(296), Value(t109922), SITE(73238)); t109922; }); set(B14_55375, NM(296), Value(t109923), SITE(73239)); t109923; }); set(P15_55374, NM(296), Value(t109924), SITE(73240)); t109924; }); set(P15_55374, NM(7), Value(t109925), SITE(73241)); t109925; });
(void)({ const double t109927 = ({ const double t109926 = nos_55382; set(S44_55378, NM(7), Value(t109926), SITE(73242)); t109926; }); set(N8_55377, NM(7), Value(t109927), SITE(73243)); t109927; });
(void)({ const Value t109928 = turn8_55380; set(self, NM(412), t109928, SITE(73244)); t109928; });
(void)({ const double t109929 = 9.0; set(self, NM(1240), Value(t109929), SITE(73245)); t109929; });
(void)({ const Value t109930 = get(o_55365, NM(590), SITE(73246)); set(self, NM(590), t109930, SITE(73247)); t109930; });
(void)({ const double t109931 = 0.0; set(get(self, NM(117), SITE(73248)), NM(82), Value(t109931), SITE(73249)); t109931; });
}
}
(void)({ const Value t109932[] = {P15_55374, Value(way4_55384), Value(w_55383), dt_55364}; call(G.spring_334, undefined, t109932, uint32_t(4)); });
(void)({ const Value t109933[] = {N8_55377, Value(nos_55382), Value(7.0), dt_55364}; call(G.spring_334, undefined, t109933, uint32_t(4)); });
(void)({ const Value t109934[] = {S44_55378, Value(nos_55382), Value(1.3), dt_55364}; call(G.spring_334, undefined, t109934, uint32_t(4)); });
(void)({ const Value t109937 = ({ const Value t109935[] = {Value(({ Value t109936 = get(N8_55377, NM(7), SITE(73250)); (num(t109936) - num(get(S44_55378, NM(7), SITE(73251)))); }))}; call(G.clamp4_264, undefined, t109935, uint32_t(1)); }); set(self, NM(2), t109937, SITE(73252)); t109937; });
Value fast_55385 = ({ const Value t109938[] = {Value(v_55372), Value(14.0), Value(76.0)}; call(G.ease_267, undefined, t109938, uint32_t(3)); }); double ahead3_55386 = (equal(get(o_55365, NM(1138), SITE(73253)), Value(false)) ? 0.0 : 1.0); double to2_55387 = ({ double t109940 = (3.6 * num(fast_55385)); (t109940 - (1.6 * (1.0 - num(({ const Value t109939[] = {Value(v_55372), Value(0.5), Value(14.0)}; call(G.ease_267, undefined, t109939, uint32_t(3)); }))))); }); double lead_55388 = ((((-0.06) * num(fast_55385)) * dir_55373) * ahead3_55386);
if (fresh5_55369) {
{
(void)({ const double t109941 = to2_55387; set(B14_55375, NM(7), Value(t109941), SITE(73254)); t109941; });
(void)({ const double t109942 = lead_55388; set(L5_55376, NM(7), Value(t109942), SITE(73255)); t109942; });
}
}
(void)({ const Value t109943[] = {B14_55375, Value(to2_55387), Value(1.6), dt_55364}; call(G.spring_334, undefined, t109943, uint32_t(4)); });
(void)({ const Value t109944[] = {L5_55376, Value(lead_55388), Value(1.1), dt_55364}; call(G.spring_334, undefined, t109944, uint32_t(4)); });
(void)({ const double t109946 = (num(({ Value t109945 = get(B14_55375, NM(7), SITE(73256)); add(t109945, Value((2.2 * num(get(N8_55377, NM(7), SITE(73257)))))); })) * num(k_55370)); set(self, NM(158), Value(t109946), SITE(73258)); t109946; });
(void)({ const double t109947 = (30.0 / num(add(Value(30.0), get(self, NM(158), SITE(73259))))); set(self, NM(57), Value(t109947), SITE(73260)); t109947; });
Value at19_55389 = ({ const Value t109948 = get(o_55365, NM(81), SITE(73261)); !t109948.none() ? t109948 : Value(0.34); }); double low9_55390 = ({ double t109950 = G.LOW_331; Jmax(t109950, Jmin(num(at19_55389), num(add(({ const Value t109949 = get(o_55365, NM(148), SITE(73262)); truthy(t109949) ? t109949 : Value(0.0); }), Value(0.02))))); }); double high4_55391 = Jmax(num(at19_55389), ({ double t109952 = G.HIGH_332; Jmin(t109952, (1.0 - num(({ const Value t109951 = get(o_55365, NM(149), SITE(73263)); truthy(t109951) ? t109951 : Value(0.0); })))); }));
Value x_55392 = add(at19_55389, Value((num(({ Value t109954 = ({ Value t109953 = get(P15_55374, NM(7), SITE(73264)); add(t109953, get(L5_55376, NM(7), SITE(73265))); }); add(t109954, Value((0.035 * num(get(self, NM(2), SITE(73266)))))); })) * num(k_55370))));
double soft9_55393 = 0.05;
if (less(x_55392, Value((low9_55390 + soft9_55393)), 0)) {
(void)(x_55392 = Value((low9_55390 + (soft9_55393 * std::exp((((num(x_55392) - low9_55390) - soft9_55393) / soft9_55393))))));
}
if (less(x_55392, Value((high4_55391 - soft9_55393)), 1)) {
(void)(x_55392 = Value((high4_55391 - (soft9_55393 * std::exp((((high4_55391 - soft9_55393) - num(x_55392)) / soft9_55393))))));
}
double near14_55394 = ((less(at19_55389, Value((low9_55390 + soft9_55393)), 0) || less(at19_55389, Value((high4_55391 - soft9_55393)), 1)) ? 0.0 : (num(x_55392) - num(at19_55389)));
(void)({ const Value t109959 = (fresh5_55369 ? Value(near14_55394) : ({ Value t109958 = get(self, NM(124), SITE(73267)); add(t109958, ({ const Value t109955[] = {Value((near14_55394 - num(get(self, NM(124), SITE(73268))))), Value(({ double t109956 = (-G.MOST2_333); (t109956 * num(dt_55364)); })), Value(({ double t109957 = G.MOST2_333; (t109957 * num(dt_55364)); }))}; call(G.clamp4_264, undefined, t109955, uint32_t(3)); })); })); set(self, NM(124), t109959, SITE(73269)); t109959; });
(void)({ const Value t109960 = self; const Value t109962 = get(t109960, NM(2874), SITE(73270)); const Value t109963 = add(t109962, Value(({ Value t109964 = dt_55364; (num(t109964) * (8.0 + (5.0 * num(fast_55385)))); }))); set(t109960, NM(2874), t109963, SITE(73271)); t109963; });
Value rough_55395 = ({ const Value t109965 = get(o_55365, NM(92), SITE(73272)); !t109965.none() ? t109965 : Value(0.2); }); Value sh4_55396 = (truthy(({ const Value t109966[] = {TX(1564)}; call(G.lively_327, undefined, t109966, uint32_t(1)); })) ? k_55370 : Value(0.0)); double amp_55397 = ({ double t109978 = ({ double t109973 = ({ double t109969 = ({ double t109968 = (1.5 * num(sh4_55396)); (t109968 * num(({ const Value t109967[] = {Value(v_55372), Value((46.0 - (14.0 * num(rough_55395)))), Value(86.0)}; call(G.ease_267, undefined, t109967, uint32_t(3)); }))); }); (t109969 * (0.55 + (0.75 * num(rough_55395)))); }); (t109973 + ({ double t109972 = ({ double t109970 = (0.5 * num(sh4_55396)); (t109970 * num(get(N8_55377, NM(7), SITE(73273)))); }); (t109972 * num(({ const Value t109971[] = {Value(v_55372), Value(5.0), Value(30.0)}; call(G.ease_267, undefined, t109971, uint32_t(3)); }))); })); }); (t109978 + ({ double t109977 = ({ double t109975 = (1.7 * num(sh4_55396)); (t109975 * num(({ const Value t109974 = get(o_55365, NM(640), SITE(73274)); truthy(t109974) ? t109974 : Value(0.0); }))); }); (t109977 * num(({ const Value t109976[] = {Value(v_55372), Value(3.0), Value(22.0)}; call(G.ease_267, undefined, t109976, uint32_t(3)); }))); })); });
if (({ Value t109979 = get(o_55365, NM(590), SITE(73275)); !equal(t109979, get(self, NM(590), SITE(73276))); })) {
{
(void)({ const Value t109980 = get(o_55365, NM(590), SITE(73277)); set(self, NM(590), t109980, SITE(73278)); t109980; });
if ((v_55372 > 12.0)) {
(void)({ const Value t109981 = self; ({ const Value t109982[] = {Value(1.1)}; invoke(t109981, NM(1075), SITE(73279), t109982, uint32_t(1)); }); });
}
}
}
(void)({ const Value t109983 = self; const Value t109985 = get(t109983, NM(1240), SITE(73280)); const Value t109986 = add(t109985, dt_55364); set(t109983, NM(1240), t109986, SITE(73281)); t109986; });
double kn_55398 = (truthy(({ const Value t109990 = sh4_55396; !truthy(t109990) ? t109990 : Value(less(get(self, NM(1240), SITE(73285)), Value(0.3), 0)); })) ? ({ double t109989 = ({ double t109988 = (num(get(self, NM(2873), SITE(73282))) * num(sh4_55396)); (t109988 * std::sin(({ double t109987 = (G.TAU5_316 * 7.0); (t109987 * num(get(self, NM(1240), SITE(73283)))); }))); }); (t109989 * std::exp(((-num(get(self, NM(1240), SITE(73284)))) / 0.055))); }) : 0.0);
(void)({ const Value t109993 = ({ const Value t109991[] = {Value((((amp_55397 * num(({ const Value t109992[] = {Value(3.0), Value(1.0), get(self, NM(2874), SITE(73286))}; call(G.noise_269, undefined, t109992, uint32_t(3)); }))) * 1.25) + kn_55398)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t109991, uint32_t(3)); }); set(self, NM(558), t109993, SITE(73287)); t109993; });
(void)({ const double t109995 = (((amp_55397 * 0.5) * num(({ const Value t109994[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2874), SITE(73288))) * 0.9))}; call(G.noise_269, undefined, t109994, uint32_t(3)); }))) - (kn_55398 * 0.4)); set(self, NM(557), Value(t109995), SITE(73289)); t109995; });
double bl_55399 = (truthy(({ const Value t109996[] = {TX(6829)}; call(G.lively_327, undefined, t109996, uint32_t(1)); })) ? Jmin(1.3, num(k_55370)) : 0.0);
(void)({ const double t110001 = (bl_55399 * ({ Value t110000 = ({ const Value t109997[] = {Value(v_55372), Value(48.0), Value(80.0)}; call(G.ease_267, undefined, t109997, uint32_t(3)); }); Jmax(num(t110000), ({ double t109999 = (0.85 * num(get(N8_55377, NM(7), SITE(73290)))); (t109999 * num(({ const Value t109998[] = {Value(v_55372), Value(8.0), Value(25.0)}; call(G.ease_267, undefined, t109998, uint32_t(3)); }))); })); })); set(self, NM(452), Value(t110001), SITE(73291)); t110001; });
(void)({ const double t110003 = (truthy(bl_55399) ? ({ double t110002 = (0.07 * num(k_55370)); (t110002 * (1.0 + (0.7 * num(get(N8_55377, NM(7), SITE(73292)))))); }) : 0.0); set(self, NM(1584), Value(t110003), SITE(73293)); t110003; });
(void)({ const Value t110006 = ({ const Value t110004 = self; ({ const Value t110005[] = {Value(Jmax(v_55372, wheel6_55379)), get(o_55365, NM(61), SITE(73294))}; invoke(t110004, NM(1585), SITE(73295), t110005, uint32_t(2)); }); }); set(self, NM(448), t110006, SITE(73296)); t110006; });
(void)({ const Value t110009 = ({ const Value t110007 = self; ({ const Value t110008[] = {Value(v_55372), get(o_55365, NM(61), SITE(73297))}; invoke(t110007, NM(1585), SITE(73298), t110008, uint32_t(2)); }); }); set(self, NM(723), t110009, SITE(73299)); t110009; });
{ Value i_55401 = lengthOf(get(self, NM(117), SITE(73300)), SITE(73301));
for (; truthy(({ const double t110011 = num(i_55401); i_55401 = Value((t110011 - 1.0)); t110011; })); ) {
{
Value l_55402 = ({ Value t110012 = get(self, NM(117), SITE(73302)); element(t110012, i_55401); });
(void)({ const Value t110013 = l_55402; const Value t110015 = get(t110013, NM(174), SITE(73303)); const Value t110016 = add(t110015, dt_55364); set(t110013, NM(174), t110016, SITE(73304)); t110016; });
(void)({ const Value t110017 = l_55402; const Value t110019 = get(t110017, NM(2876), SITE(73305)); const double t110020 = (num(t110019) * std::exp(((-num(dt_55364)) * 1.5))); set(t110017, NM(2876), Value(t110020), SITE(73306)); t110020; });
(void)({ const Value t110021 = l_55402; const Value t110023 = get(t110021, NM(850), SITE(73307)); const Value t110024 = add(t110023, Value(({ double t110025 = ((-1.6) - num(get(l_55402, NM(850), SITE(73308)))); (t110025 * (1.0 - std::exp(((-num(dt_55364)) * 1.8)))); }))); set(t110021, NM(850), t110024, SITE(73309)); t110024; });
(void)({ const Value t110026 = l_55402; const Value t110028 = get(t110026, NM(477), SITE(73310)); const Value t110029 = add(t110028, Value(({ Value t110030 = get(l_55402, NM(2876), SITE(73311)); (num(t110030) * num(dt_55364)); }))); set(t110026, NM(477), t110029, SITE(73312)); t110029; });
(void)({ const Value t110031 = l_55402; const Value t110033 = get(t110031, NM(542), SITE(73313)); const Value t110034 = add(t110033, Value(({ double t110038 = ({ Value t110035 = get(l_55402, NM(850), SITE(73314)); (num(t110035) * num(dt_55364)); }); (t110038 + ({ double t110037 = (std::sin(num(({ double t110036 = (num(get(l_55402, NM(174), SITE(73315))) * 9.0); add(Value(t110036), get(l_55402, NM(60), SITE(73316))); }))) * 0.6); (t110037 * num(dt_55364)); })); }))); set(t110031, NM(542), t110034, SITE(73317)); t110034; });
(void)({ const Value t110039 = l_55402; const Value t110041 = get(t110039, NM(60), SITE(73318)); const Value t110042 = add(t110041, Value(({ Value t110043 = get(l_55402, NM(4), SITE(73319)); (num(t110043) * num(dt_55364)); }))); set(t110039, NM(60), t110042, SITE(73320)); t110042; });
if ((({ Value t110044 = get(l_55402, NM(174), SITE(73321)); less(t110044, get(l_55402, NM(101), SITE(73322)), 1); }) || (less(get(l_55402, NM(542), SITE(73323)), Value(0.02), 0) && less(get(l_55402, NM(174), SITE(73324)), Value(0.3), 1)))) {
(void)({ const Value t110045 = get(self, NM(117), SITE(73325)); ({ const Value t110046[] = {i_55401, Value(1.0)}; invoke(t110045, NM(526), SITE(73326), t110046, uint32_t(2)); }); });
}
}
} }
return self;
}
// fields 9991
Value w7933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55523 = c[0]; 
Value q2_55524 = ({ const Value t110228[] = {Value(std::fabs(num(get(K2_55523, NM(296), SITE(73497))))), Value(9.0), Value(40.0)}; call(G.ease_267, undefined, t110228, uint32_t(3)); });
if ((!truthy(get(self, NM(1584), SITE(73498))) || less(q2_55524, Value(0.02), 0))) {
return undefined;
}
const Value t110229 = K2_55523; needObject(t110229); Value c2_55525 = get(t110229, NM(186), SITE(73499)); Value f3_55526 = get(t110229, NM(116), SITE(73500)); Value dz_55527 = get(t110229, NM(587), SITE(73501)); Value PX_55528 = get(t110229, NM(592), SITE(73502)); Value PY_55529 = get(t110229, NM(593), SITE(73503)); Value world_55530 = get(t110229, NM(500), SITE(73504)); Value s2_55531 = get(t110229, NM(103), SITE(73505)); Value L5_55532 = get(t110229, NM(207), SITE(73506)); Value css12_55533 = get(t110229, NM(555), SITE(73507)); Value mixc18_55534 = get(t110229, NM(556), SITE(73508)); Value right2_55535 = get(t110229, NM(595), SITE(73509)); Value box11_55536 = get(t110229, NM(476), SITE(73510)); Value here3_55537 = get(t110229, NM(501), SITE(73511)); Value R6_55538 = ({ Value t110230 = get(K2_55523, NM(646), SITE(73512)); element(t110230, get(here3_55537, NM(650), SITE(73513))); });
if (truthy(({ const Value t110232 = get(R6_55538, NM(487), SITE(73514)); truthy(t110232) ? t110232 : ({ const Value t110231 = get(K2_55523, NM(1597), SITE(73515)); !truthy(t110231) ? t110231 : Value(less(get(L5_55532, NM(576), SITE(73516)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_55539 = ({ const Value t110233 = K2_55523; ({ const Value t110234[] = {({ const Value t110235 = L5_55532; ({ const Value t110236[] = {({ const Value t110237 = K2_55523; ({ const Value t110238[] = {({ const Value t110241 = ({ const Value t110239 = K2_55523; ({ const Value t110240[] = {get(R6_55538, NM(1533), SITE(73517))}; invoke(t110239, NM(219), SITE(73518), t110240, uint32_t(1)); }); }); truthy(t110241) ? t110241 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110237, NM(628), SITE(73519), t110238, uint32_t(1)); }); })}; invoke(t110235, NM(193), SITE(73520), t110236, uint32_t(1)); }); })}; invoke(t110233, NM(584), SITE(73521), t110234, uint32_t(1)); }); }); double sm_55540 = (std::fabs(num(get(K2_55523, NM(296), SITE(73522)))) * 0.034); Value z0_55541 = add(get(K2_55523, NM(1598), SITE(73523)), Value(2.2)); Value cx_55542 = ({ const Value t110242[] = {s2_55531, Value(1000000000.0)}; call(PX_55528, undefined, t110242, uint32_t(2)); });
for (Walk t110243(listed({Value(0.0), Value(1.0)})); t110243.next();) { Value two11_55543 = t110243.now();
{
(void)({ const Value t110244 = c2_55525; invoke(t110244, NM(119), SITE(73524), nullptr, uint32_t(0)); });
{ Value e_55544 = two11_55543;
for (; less(e_55544, Value(8.0), 0); (void)(e_55544 = add(e_55544, Value(2.0)))) {
{
Value z_55545 = ({ Value t110247 = add(z0_55541, Value((num(e_55544) * 1.9))); add(t110247, Value((({ Value t110246 = e_55544; (num(t110246) * num(e_55544)); }) * 0.12))); }); double gap3_55546 = (5.3 + (num(e_55544) * 0.9)); double k_55547 = (num(add(z_55545, dz_55527)) / num(f3_55526)); double a2_55548 = (num(s2_55531) - ((num(cx_55542) - num(get(box11_55536, NM(7), SITE(73525)))) * k_55547)); Value b_55549 = add(s2_55531, Value(((num(right2_55535) - num(cx_55542)) * k_55547)));
{ double i_55550 = (std::floor(((a2_55548 - sm_55540) / gap3_55546)) - 1.0);
for (; ({ double t110249 = (i_55550 * gap3_55546); less(Value(t110249), add(b_55549, Value(sm_55540)), 0); }); (i_55550 = (i_55550 + 1.0))) {
{
Value r4_55551 = ({ const Value t110250[] = {get(world_55530, NM(492), SITE(73526)), add(Value(1580.0), e_55544), Value(i_55550)}; call(G.hash_268, undefined, t110250, uint32_t(3)); });
if (less(r4_55551, Value(0.66), 1)) {
continue;
}
double X_55552 = (({ double t110251 = i_55550; (t110251 + (num(r4_55551) / 0.66)); }) * gap3_55546); double l_55553 = (0.3 + (sm_55540 * (0.5 + (0.8 * num(({ const Value t110252[] = {get(world_55530, NM(492), SITE(73527)), add(Value(1590.0), e_55544), Value(i_55550)}; call(G.hash_268, undefined, t110252, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_55550, 5.0)) && !truthy(({ const Value t110253 = self; ({ const Value t110254[] = {K2_55523, Value(X_55552)}; invoke(t110253, NM(137), SITE(73528), t110254, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t110255 = c2_55525; ({ const Value t110256[] = {({ const Value t110257[] = {Value((X_55552 - l_55553)), z_55545}; call(PX_55528, undefined, t110257, uint32_t(2)); }), ({ const Value t110258[] = {({ const Value t110259 = world_55530; ({ const Value t110260[] = {Value((X_55552 - l_55553))}; invoke(t110259, NM(42), SITE(73529), t110260, uint32_t(1)); }); }), z_55545}; call(PY_55529, undefined, t110258, uint32_t(2)); })}; invoke(t110255, NM(326), SITE(73530), t110256, uint32_t(2)); }); });
(void)({ const Value t110261 = c2_55525; ({ const Value t110262[] = {({ const Value t110263[] = {Value((X_55552 + l_55553)), z_55545}; call(PX_55528, undefined, t110263, uint32_t(2)); }), ({ const Value t110264[] = {({ const Value t110265 = world_55530; ({ const Value t110266[] = {Value((X_55552 + l_55553))}; invoke(t110265, NM(42), SITE(73531), t110266, uint32_t(1)); }); }), z_55545}; call(PY_55529, undefined, t110264, uint32_t(2)); })}; invoke(t110261, NM(276), SITE(73532), t110262, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110271 = ({ const Value t110267[] = {(truthy(two11_55543) ? ({ const Value t110268[] = {leaf4_55539, G.WHITE_319, Value((0.16 * num(get(L5_55532, NM(576), SITE(73533)))))}; call(mixc18_55534, undefined, t110268, uint32_t(3)); }) : ({ const Value t110269[] = {leaf4_55539, G.BLACK_318, Value(0.45)}; call(mixc18_55534, undefined, t110269, uint32_t(3)); })), Value(({ double t110270 = ((truthy(two11_55543) ? 0.34 : 0.5) * num(q2_55524)); (t110270 * (0.35 + (0.65 * num(get(L5_55532, NM(576), SITE(73534)))))); }))}; call(css12_55533, undefined, t110267, uint32_t(2)); }); set(c2_55525, NM(289), t110271, SITE(73535)); t110271; });
(void)({ const double t110272 = 1.2; set(c2_55525, NM(290), Value(t110272), SITE(73536)); t110272; });
(void)({ const Value t110273 = c2_55525; invoke(t110273, NM(291), SITE(73537), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 11133
Value w8053(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56171 = c.fn->held_()[0];  Value s2_56179 = c[0]; 
return ({ const Value t111284[] = {K2_56171, Value((-40.0)), Value(34.0), Value((less(s2_56179, Value(0.0), 1) ? 58.0 : (-63.0))), Value(84.0), Value(45.0), Value((less(s2_56179, Value(0.0), 1) ? 63.0 : (-58.0))), TX(120)}; call(G.box2_432, undefined, t111284, uint32_t(8)); });
}
// c2 11328
Value f8083(Value a2_56270, Value b_56271, double t_56272) { Globals& G = *now_; 
return ({ const Value t111519[] = {({ const Value t111520[] = {a2_56270, b_56271, Value(t_56272)}; call(G.I_443, undefined, t111520, uint32_t(3)); })}; call(G.N2_442, undefined, t111519, uint32_t(1)); });
}
// sec 11331
Value w8084(const Call& c) { (void)c;     Value p_56273 = restArgs(c, 0); 
Value o_56274 = Value(array());
(void)({ const Value t111521 = p_56273; ({ const Value t111522[] = {Value(function(w8085, "", 2, {p_56273, o_56274}, 2))}; invoke(t111521, NM(21), SITE(74138), t111522, uint32_t(1)); }); });
return o_56274;
}
// discs 12428
Value w8166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56494 = c[0]; Value x_56495 = c[1]; Value r4_56496 = c[2]; Value l_56497 = c[3]; Value t112502 = c[4]; if (t112502.undef()) t112502 = TX(119); Value rim4_56498 = t112502; 
for (Walk t112503(l_56497); t112503.next();) { const Value t112504 = listOf(t112503.now()); Value k_56499 = element(t112504, 0.0); Value y_56500 = element(t112504, 1.0);
{
(void)({ const Value t112505 = P15_56494; ({ const Value t112506[] = {({ const Value t112507[] = {x_56495, y_56500, add(r4_56496, Value(1.3))}; call(G.ov3_446, undefined, t112507, uint32_t(3)); }), rim4_56498}; invoke(t112505, NM(129), SITE(74433), t112506, uint32_t(2)); }); });
(void)({ const Value t112508 = P15_56494; ({ const Value t112509[] = {k_56499, ({ const Value t112510[] = {x_56495, y_56500, r4_56496}; call(G.ov3_446, undefined, t112510, uint32_t(3)); })}; invoke(t112508, NM(133), SITE(74434), t112509, uint32_t(2)); }); });
if (truthy(({ const Value t112511[] = {P15_56494}; call(G.dim_454, undefined, t112511, uint32_t(1)); }))) {
(void)({ const Value t112512 = P15_56494; ({ const Value t112513[] = {({ const Value t112514[] = {x_56495, y_56500, r4_56496}; call(G.ov3_446, undefined, t112514, uint32_t(3)); }), Value((num(y_56500) - num(r4_56496))), add(y_56500, r4_56496), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t112512, NM(135), SITE(74435), t112513, uint32_t(4)); }); });
}
}
}
return undefined;
}
// back 12877
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56561 = c[0]; 
(void)({ const Value t113024[] = {P15_56561, ({ const Value t113025[] = {G.OLDP_513}; call(G.shell_450, undefined, t113025, uint32_t(1)); }), Value(function(w8197, "", 0, {P15_56561}, 2))}; call(G.inside3_452, undefined, t113024, uint32_t(3)); });
for (Walk t113026(listed({Value(30.0)})); t113026.next();) { Value x_56562 = t113026.now();
(void)({ const Value t113027 = P15_56561; ({ const Value t113028[] = {glue({TX(89), x_56562, TX(6985), x_56562, TX(7036)}), Value(1.6), TX(119), Value(1.0)}; invoke(t113027, NM(128), SITE(74577), t113028, uint32_t(4)); }); });
}
(void)({ const Value t113029 = P15_56561; ({ const Value t113030[] = {TX(7037), Value(3.0), TX(119), Value(1.0)}; invoke(t113029, NM(117), SITE(74578), t113030, uint32_t(4)); }); });
(void)({ const Value t113031 = P15_56561; ({ const Value t113032[] = {TX(7038), Value(2.0), TX(119), Value(1.0)}; invoke(t113031, NM(117), SITE(74579), t113032, uint32_t(4)); }); });
(void)({ const Value t113033[] = {P15_56561, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(7039), Value(true), Value(1.0), TX(119)}; call(G.lam_7253, undefined, t113033, uint32_t(6)); });
(void)({ const Value t113034 = P15_56561; ({ const Value t113035[] = {({ const Value t113036[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t113036, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t113034, NM(117), SITE(74580), t113035, uint32_t(4)); }); });
for (Walk t113037(listed({Value(72.0), Value(100.0)})); t113037.next();) { Value y_56563 = t113037.now();
(void)({ const Value t113038 = P15_56561; ({ const Value t113039[] = {glue({TX(7040), y_56563, TX(7041), y_56563}), Value(0.8), TX(123), Value(0.55)}; invoke(t113038, NM(117), SITE(74581), t113039, uint32_t(4)); }); });
}
(void)({ const Value t113040 = P15_56561; ({ const Value t113041[] = {({ const Value t113042[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx3_445, undefined, t113042, uint32_t(5)); }), TX(119)}; invoke(t113040, NM(129), SITE(74582), t113041, uint32_t(2)); }); });
(void)({ const Value t113043 = P15_56561; ({ const Value t113044[] = {({ const Value t113045[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx3_445, undefined, t113045, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t113043, NM(127), SITE(74583), t113044, uint32_t(4)); }); });
return undefined;
}
// LOG 13528
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56673 = c[0]; Value x_56674 = c[1]; Value y_56675 = c[2]; Value r4_56676 = c[3]; Value i_56677 = c[4]; 
Value c2_56678 = ({ Value t113755 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t113755, Jmod(num(i_56677), 3.0)); });
(void)({ const Value t113756 = P15_56673; ({ const Value t113757[] = {({ const Value t113758[] = {x_56674, y_56675, r4_56676}; call(G.ov3_446, undefined, t113758, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t113756, NM(116), SITE(74782), t113757, uint32_t(2)); }); });
(void)({ const Value t113759 = P15_56673; ({ const Value t113760[] = {({ const Value t113761[] = {x_56674, y_56675, Value((num(r4_56676) * 0.86))}; call(G.ov3_446, undefined, t113761, uint32_t(3)); }), c2_56678}; invoke(t113759, NM(116), SITE(74783), t113760, uint32_t(2)); }); });
for (Walk t113762(listed({Value(0.64), Value(0.42), Value(0.22)})); t113762.next();) { Value q2_56679 = t113762.now();
(void)({ const Value t113763 = P15_56673; ({ const Value t113764[] = {({ const Value t113765[] = {add(x_56674, Value((num(r4_56676) * 0.06))), Value((num(y_56675) - (num(r4_56676) * 0.05))), Value((num(r4_56676) * num(q2_56679)))}; call(G.ov3_446, undefined, t113765, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t113763, NM(117), SITE(74784), t113764, uint32_t(4)); }); });
}
(void)({ const Value t113766 = P15_56673; ({ const Value t113767[] = {glue({TX(89), ({ const Value t113768[] = {x_56674}; call(G.N2_442, undefined, t113768, uint32_t(1)); }), TX(1), ({ const Value t113769[] = {y_56675}; call(G.N2_442, undefined, t113769, uint32_t(1)); }), TX(69), ({ const Value t113770[] = {add(x_56674, Value(({ double t113771 = (num(r4_56676) * 0.7); (t113771 * std::cos((num(i_56677) * 2.1))); })))}; call(G.N2_442, undefined, t113770, uint32_t(1)); }), TX(1), ({ const Value t113772[] = {add(y_56675, Value(({ double t113773 = (num(r4_56676) * 0.7); (t113773 * std::sin((num(i_56677) * 2.1))); })))}; call(G.N2_442, undefined, t113772, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t113766, NM(117), SITE(74785), t113767, uint32_t(4)); }); });
(void)({ const Value t113774 = P15_56673; ({ const Value t113775[] = {({ const Value t113776[] = {x_56674, y_56675, r4_56676}; call(G.ov3_446, undefined, t113776, uint32_t(3)); }), Value((num(y_56675) - num(r4_56676))), add(y_56675, r4_56676), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)})})}; invoke(t113774, NM(127), SITE(74786), t113775, uint32_t(4)); }); });
return undefined;
}
// first 14814
Value w8347(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56916 = c[0]; Value back6_56917 = c[1]; 
(void)({ const Value t115046 = P15_56916; ({ const Value t115047[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t115046, NM(150), SITE(75183), t115047, uint32_t(3)); }); });
(void)({ const Value t115048 = P15_56916; ({ const Value t115049[] = {({ const Value t115050[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115050, uint32_t(5)); }), TX(152)}; invoke(t115048, NM(129), SITE(75184), t115049, uint32_t(2)); }); });
(void)({ const Value t115051 = P15_56916; ({ const Value t115052[] = {({ const Value t115053[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t115053, uint32_t(5)); }), TX(152)}; invoke(t115051, NM(129), SITE(75185), t115052, uint32_t(2)); }); });
(void)({ const Value t115054 = P15_56916; ({ const Value t115055[] = {({ const Value t115056[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t115056, uint32_t(5)); }), TX(152)}; invoke(t115054, NM(116), SITE(75186), t115055, uint32_t(2)); }); });
(void)({ const Value t115057 = P15_56916; ({ const Value t115058[] = {({ const Value t115059[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t115059, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115057, NM(127), SITE(75187), t115058, uint32_t(4)); }); });
(void)({ const Value t115060 = P15_56916; ({ const Value t115061[] = {({ const Value t115062[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_444, undefined, t115062, uint32_t(4)); }), TX(129)}; invoke(t115060, NM(129), SITE(75188), t115061, uint32_t(2)); }); });
(void)({ const Value t115063 = P15_56916; ({ const Value t115064[] = {({ const Value t115065[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx3_445, undefined, t115065, uint32_t(4)); }), TX(152)}; invoke(t115063, NM(129), SITE(75189), t115064, uint32_t(2)); }); });
(void)({ const Value t115066 = P15_56916; ({ const Value t115067[] = {TX(7152), Value(0.9), TX(70), Value(0.4)}; invoke(t115066, NM(128), SITE(75190), t115067, uint32_t(4)); }); });
Value t_56918 = ({ const Value t115068[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan_447, undefined, t115068, uint32_t(7)); });
(void)({ const Value t115069 = P15_56916; ({ const Value t115070[] = {t_56918, TX(113)}; invoke(t115069, NM(116), SITE(75191), t115070, uint32_t(2)); }); });
(void)({ const Value t115071 = P15_56916; ({ const Value t115072[] = {t_56918, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115071, NM(127), SITE(75192), t115072, uint32_t(4)); }); });
(void)({ const Value t115073 = P15_56916; ({ const Value t115074[] = {t_56918, Value(0.5), TX(123), Value(0.6)}; invoke(t115073, NM(117), SITE(75193), t115074, uint32_t(4)); }); });
Value c2_56919 = ({ const Value t115075[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_444, undefined, t115075, uint32_t(4)); });
(void)({ const Value t115076 = P15_56916; ({ const Value t115077[] = {c2_56919, TX(113)}; invoke(t115076, NM(116), SITE(75194), t115077, uint32_t(2)); }); });
(void)({ const Value t115078 = P15_56916; ({ const Value t115079[] = {c2_56919, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115078, NM(127), SITE(75195), t115079, uint32_t(4)); }); });
(void)({ const Value t115080 = P15_56916; ({ const Value t115081[] = {c2_56919, Value(0.5), TX(123), Value(0.6)}; invoke(t115080, NM(117), SITE(75196), t115081, uint32_t(4)); }); });
(void)({ const Value t115082 = P15_56916; ({ const Value t115083[] = {({ const Value t115084[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t115084, uint32_t(5)); }), G.SKY_455, Value(0.85)}; invoke(t115082, NM(116), SITE(75197), t115083, uint32_t(3)); }); });
(void)({ const Value t115085 = P15_56916; ({ const Value t115086[] = {({ const Value t115087[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t115087, uint32_t(5)); }), Value(1.2), TX(119), Value(0.9)}; invoke(t115085, NM(117), SITE(75198), t115086, uint32_t(4)); }); });
if (truthy(back6_56917)) {
{
(void)({ const Value t115088 = P15_56916; ({ const Value t115089[] = {({ const Value t115090[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t115090, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t115088, NM(116), SITE(75199), t115089, uint32_t(2)); }); });
(void)({ const Value t115091 = P15_56916; ({ const Value t115092[] = {({ const Value t115093[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t115093, uint32_t(5)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t115091, NM(117), SITE(75200), t115092, uint32_t(4)); }); });
}
}
for (Walk t115094(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t115094.next();) { Value x_56920 = t115094.now();
(void)({ const Value t115095 = P15_56916; ({ const Value t115096[] = {glue({TX(89), x_56920, TX(7153), Value((num(x_56920) * 1.3)), TX(7154)}), Value(2.0), TX(119), Value(1.0)}; invoke(t115095, NM(117), SITE(75201), t115096, uint32_t(4)); }); });
}
return undefined;
}
// front 15105
Value w8368(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56998 = c[0]; 
Value c2_56999 = ({ const Value t115453[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx3_445, undefined, t115453, uint32_t(5)); });
(void)({ const Value t115454 = P15_56998; ({ const Value t115455[] = {c2_56999, TX(120)}; invoke(t115454, NM(129), SITE(75346), t115455, uint32_t(2)); }); });
(void)({ const Value t115456 = P15_56998; ({ const Value t115457[] = {c2_56999, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115456, NM(135), SITE(75347), t115457, uint32_t(4)); }); });
(void)({ const Value t115458[] = {P15_56998, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115458, uint32_t(5)); });
(void)({ const Value t115459[] = {P15_56998, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_547}; call(G.leg_549, undefined, t115459, uint32_t(5)); });
(void)({ const Value t115460[] = {P15_56998, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115460, uint32_t(6)); });
if (!truthy(get(get(P15_56998, NM(171), SITE(75348)), NM(172), SITE(75349)))) {
(void)({ const Value t115461 = P15_56998; ({ const Value t115462[] = {TX(7175), Value(0.8), TX(70), Value(0.7)}; invoke(t115461, NM(117), SITE(75350), t115462, uint32_t(4)); }); });
}
(void)({ const Value t115463 = P15_56998; ({ const Value t115464[] = {({ const Value t115465[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov3_446, undefined, t115465, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t115463, NM(129), SITE(75351), t115464, uint32_t(2)); }); });
(void)({ const Value t115466 = P15_56998; ({ const Value t115467[] = {({ const Value t115468[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115468, uint32_t(4)); }), Value(1.0), TX(70), Value(0.7)}; invoke(t115466, NM(128), SITE(75352), t115467, uint32_t(4)); }); });
(void)({ const Value t115469[] = {P15_56998, Value(33.0), Value(13.0)}; call(G.tyre_546, undefined, t115469, uint32_t(3)); });
(void)({ const Value t115470 = P15_56998; ({ const Value t115471[] = {TX(7176), Value(4.8), TX(128), Value(1.0)}; invoke(t115470, NM(128), SITE(75353), t115471, uint32_t(4)); }); });
(void)({ const Value t115472 = P15_56998; ({ const Value t115473[] = {TX(7177), Value(1.2), TX(70), Value(0.4)}; invoke(t115472, NM(128), SITE(75354), t115473, uint32_t(4)); }); });
(void)({ const Value t115474 = P15_56998; ({ const Value t115475[] = {({ const Value t115476[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx3_445, undefined, t115476, uint32_t(5)); }), TX(152)}; invoke(t115474, NM(129), SITE(75355), t115475, uint32_t(2)); }); });
(void)({ const Value t115477 = P15_56998; ({ const Value t115478[] = {({ const Value t115479[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx3_445, undefined, t115479, uint32_t(5)); }), TX(119)}; invoke(t115477, NM(129), SITE(75356), t115478, uint32_t(2)); }); });
(void)({ const Value t115480 = P15_56998; ({ const Value t115481[] = {TX(7178), TX(120)}; invoke(t115480, NM(116), SITE(75357), t115481, uint32_t(2)); }); });
(void)({ const Value t115482[] = {P15_56998, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115482, uint32_t(4)); });
Value f3_57000 = ({ const Value t115483[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_444, undefined, t115483, uint32_t(6)); });
(void)({ const Value t115484 = P15_56998; ({ const Value t115485[] = {f3_57000, TX(120)}; invoke(t115484, NM(116), SITE(75358), t115485, uint32_t(2)); }); });
(void)({ const Value t115486 = P15_56998; ({ const Value t115487[] = {f3_57000, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115486, NM(127), SITE(75359), t115487, uint32_t(4)); }); });
(void)({ const Value t115488 = P15_56998; ({ const Value t115489[] = {f3_57000, Value(0.6), TX(123), Value(0.7)}; invoke(t115488, NM(117), SITE(75360), t115489, uint32_t(4)); }); });
(void)({ const Value t115490 = P15_56998; ({ const Value t115491[] = {({ const Value t115492[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115492, uint32_t(7)); }), G.SKY_455, Value(0.55)}; invoke(t115490, NM(116), SITE(75361), t115491, uint32_t(3)); }); });
(void)({ const Value t115493 = P15_56998; ({ const Value t115494[] = {({ const Value t115495[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115495, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115493, NM(127), SITE(75362), t115494, uint32_t(4)); }); });
(void)({ const Value t115496 = P15_56998; ({ const Value t115497[] = {({ const Value t115498[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115498, uint32_t(7)); }), Value(0.8), TX(119), Value(0.9)}; invoke(t115496, NM(117), SITE(75363), t115497, uint32_t(4)); }); });
(void)({ const Value t115499 = P15_56998; ({ const Value t115500[] = {({ const Value t115501[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov3_446, undefined, t115501, uint32_t(4)); }), TX(70)}; invoke(t115499, NM(116), SITE(75364), t115500, uint32_t(2)); }); });
(void)({ const Value t115502 = P15_56998; ({ const Value t115503[] = {TX(117), ({ const Value t115504[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t115504, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115502, NM(133), SITE(75365), t115503, uint32_t(3)); }); });
(void)({ const Value t115505 = P15_56998; ({ const Value t115506[] = {TX(143), ({ const Value t115507[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_444, undefined, t115507, uint32_t(4)); })}; invoke(t115505, NM(133), SITE(75366), t115506, uint32_t(2)); }); });
Value g_57001 = ({ const Value t115508[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t115508, uint32_t(5)); });
(void)({ const Value t115509 = P15_56998; ({ const Value t115510[] = {g_57001, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t115509, NM(129), SITE(75367), t115510, uint32_t(2)); }); });
(void)({ const Value t115511 = P15_56998; ({ const Value t115512[] = {g_57001, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115511, NM(135), SITE(75368), t115512, uint32_t(4)); }); });
(void)({ const Value t115513[] = {P15_56998, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid_552, undefined, t115513, uint32_t(4)); });
return undefined;
}
// rear 15607
Value w8397(const Call& c) { (void)c;     Value P15_57081 = c[0]; 
(void)f145(P15_57081, 0.0);
return undefined;
}
// lines 19771
Value w8578(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57918 = c[0]; Value t121414 = c[1]; if (t121414.undef()) t121414 = Value(object()); Value o_57919 = t121414; 
double m3_57920 = (truthy(get(o_57919, NM(802), SITE(77464))) ? 3.0 : 5.0); Value L5_57921 = ({ const Value t121415 = f188(J4_57918, o_57919); ({ const Value t121416[] = {Value(function(w8579, "", 1, {Value(m3_57920), o_57919}, 2))}; invoke(t121415, NM(16), SITE(77465), t121416, uint32_t(1)); }); }); Value runs5_57922 = Value(array());
{ double i_57928 = 0.0;
for (; ({ double t121418 = i_57928; less(Value(t121418), lengthOf(L5_57921, SITE(77466)), 0); }); ) {
{
Value a2_57929 = element(L5_57921, i_57928);
double j_57930 = (i_57928 + 1.0);
while ((((((({ double t121419 = j_57930; less(Value(t121419), lengthOf(L5_57921, SITE(77467)), 0); }) && ({ Value t121420 = get(element(L5_57921, j_57930), NM(271), SITE(77468)); equal(t121420, get(a2_57929, NM(271), SITE(77469))); })) && ({ bool t121421 = !truthy(get(element(L5_57921, j_57930), NM(270), SITE(77470))); (t121421 == !truthy(get(a2_57929, NM(270), SITE(77471)))); })) && !equal(get(element(L5_57921, j_57930), NM(267), SITE(77472)), TX(201))) && !equal(get(a2_57929, NM(267), SITE(77473)), TX(201))) && !truthy(get(element(L5_57921, j_57930), NM(269), SITE(77474))))) {
(j_57930 = (j_57930 + 1.0));
}
Value run9_57931 = ({ const Value t121422 = L5_57921; ({ const Value t121423[] = {Value(i_57928), Value(j_57930)}; invoke(t121422, NM(74), SITE(77475), t121423, uint32_t(2)); }); }); Value on14_57932 = Value(array()); Value lit8_57933 = ({ const Value t121426 = ({ const Value t121424 = run9_57931; ({ const Value t121425[] = {Value(function(w8582, "", 1, {}, 2))}; invoke(t121424, NM(70), SITE(77476), t121425, uint32_t(1)); }); }); ({ const Value t121427[] = {Value(function(w8583, "", 1, {}, 2))}; invoke(t121426, NM(16), SITE(77477), t121427, uint32_t(1)); }); });
(void)(i_57928 = j_57930);
for (Walk t121428(run9_57931); t121428.next();) { Value q2_57936 = t121428.now();
{
Value e_57937 = element(on14_57932, (num(lengthOf(on14_57932, SITE(77478))) - 1.0));
if (truthy(({ const Value t121432 = ({ const Value t121430 = e_57937; !truthy(t121430) ? t121430 : Value(({ Value t121429 = get(e_57937, NM(267), SITE(77479)); equal(t121429, get(q2_57936, NM(267), SITE(77480))); })); }); !truthy(t121432) ? t121432 : Value(({ bool t121431 = !truthy(lengthOf(get(e_57937, NM(2893), SITE(77481)), SITE(77482))); (t121431 == !truthy(get(q2_57936, NM(295), SITE(77483)))); })); }))) {
{
(void)({ const Value t121433 = get(e_57937, NM(117), SITE(77484)); ({ const Value t121434[] = {get(q2_57936, NM(124), SITE(77485))}; invoke(t121433, NM(2), SITE(77486), t121434, uint32_t(1)); }); });
if (truthy(get(q2_57936, NM(295), SITE(77487)))) {
(void)({ const Value t121435 = get(e_57937, NM(2893), SITE(77488)); ({ const Value t121436[] = {get(q2_57936, NM(295), SITE(77489))}; invoke(t121435, NM(2), SITE(77490), t121436, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t121437 = on14_57932; ({ const Value t121438[] = {made(SHAPE(1443), {get(q2_57936, NM(267), SITE(77491)), listed({get(q2_57936, NM(124), SITE(77492))}), (truthy(get(q2_57936, NM(295), SITE(77494))) ? listed({get(q2_57936, NM(295), SITE(77493))}) : Value(array()))})}; invoke(t121437, NM(2), SITE(77495), t121438, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121439 = runs5_57922; ({ const Value t121440[] = {made(SHAPE(1444), {run9_57931, construct(global(NM(679), SITE(77496)), nullptr, uint32_t(0)), ({ const Value t121441 = on14_57932; ({ const Value t121442[] = {Value(function(w8584, "", 1, {}, 2))}; invoke(t121441, NM(16), SITE(77497), t121442, uint32_t(1)); }); }), (truthy(lengthOf(lit8_57933, SITE(77498))) ? ({ const Value t121443[] = {lit8_57933}; call(G.over_645, undefined, t121443, uint32_t(1)); }) : null)})}; invoke(t121439, NM(2), SITE(77499), t121440, uint32_t(1)); }); });
}
} }
return made(SHAPE(1445), {runs5_57922, ({ const Value t121444[] = {({ const Value t121445 = L5_57921; ({ const Value t121446[] = {Value(function(w8585, "", 1, {}, 2))}; invoke(t121445, NM(16), SITE(77500), t121446, uint32_t(1)); }); })}; call(G.over_645, undefined, t121444, uint32_t(1)); })});
}
// st2 19992
Value w8593(const Call& c) { (void)c;     Value x_57953 = c[0]; Value y_57954 = c[1]; Value r4_57955 = c[2]; 
return listed({x_57953, y_57954, Value(0.0), r4_57955, r4_57955});
}
// side2 19996
Value w8599(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57964 = c[0]; Value bare6_57965 = c[1]; 
Value J4_57966 = ({ const Value t121513[] = {S44_57964}; call(G.sitting_656, undefined, t121513, uint32_t(1)); }); Value up6_57967 = get(J4_57966, NM(145), SITE(77551)); Value n3_57968 = listed({Value((-num(element(up6_57967, 1.0)))), element(up6_57967, 0.0)}); Value H7_57970 = get(J4_57966, NM(255), SITE(77552)); Value l_57971 = ({ const Value t121516 = ({ const Value t121514 = f188(J4_57966, made(SHAPE(1435), {Value(1.0)})); ({ const Value t121515[] = {Value(function(w8601, "", 1, {}, 2))}; invoke(t121514, NM(70), SITE(77553), t121515, uint32_t(1)); }); }); ({ const Value t121517[] = {Value(function(w8602, "", 1, {}, 2))}; invoke(t121516, NM(16), SITE(77554), t121517, uint32_t(1)); }); }); Value back6_57972 = listed({f8600(12.0, 15.0, J4_57966, up6_57967, n3_57968), f8600(34.0, 15.5, J4_57966, up6_57967, n3_57968), f8600(50.0, 14.5, J4_57966, up6_57967, n3_57968)});
(void)({ const Value t121518 = l_57971; ({ Arr* t121519 = array(2); spread(t121519, ({ const Value t121520[] = {element(H7_57970, 0.0), element(H7_57970, 1.0)}; call(G.face2_660, undefined, t121520, uint32_t(2)); })); t121519->push(({ const Value t121521 = back6_57972; ({ const Value t121522[] = {Value(function(w8603, "", 1, {}, 2))}; invoke(t121521, NM(16), SITE(77555), t121522, uint32_t(1)); }); })); const Value t121519r = invoke(t121518, NM(2), SITE(77556), t121519->a, uint32_t(t121519->n)); keep(t121519); t121519r; }); });
if (!truthy(bare6_57965)) {
{
double x_57978 = (num(element(H7_57970, 0.0)) - 19.5); double y_57979 = (num(element(H7_57970, 1.0)) - 1.0);
(void)({ const Value t121523 = l_57971; ({ const Value t121524[] = {listed({({ const Value t121525[] = {Value((x_57978 - (num(element(up6_57967, 0.0)) * 7.0))), Value((y_57979 - 7.0)), Value(4.0)}; call(G.st2_657, undefined, t121525, uint32_t(3)); }), ({ const Value t121526[] = {Value(x_57978), Value(y_57979), Value(4.6)}; call(G.st2_657, undefined, t121526, uint32_t(3)); }), ({ const Value t121527[] = {Value((x_57978 + (num(element(up6_57967, 0.0)) * 6.0))), Value((y_57979 + 6.0)), Value(3.8)}; call(G.st2_657, undefined, t121527, uint32_t(3)); })}), listed({({ const Value t121528[] = {element(element(back6_57972, 2.0), 0.0), element(element(back6_57972, 2.0), 1.0), Value(1.2)}; call(G.st2_657, undefined, t121528, uint32_t(3)); }), ({ const Value t121529[] = {Value(x_57978), Value((y_57979 - 6.0)), Value(1.2)}; call(G.st2_657, undefined, t121529, uint32_t(3)); })})}; invoke(t121523, NM(2), SITE(77557), t121524, uint32_t(2)); }); });
}
}
if (truthy(element(S44_57964, 7.0))) {
{
const Value t121530 = listOf(element(S44_57964, 7.0)); Value y_57980 = element(t121530, 0.0); Value X_57981 = tail(t121530, 1);
for (Walk t121531(X_57981); t121531.next();) { Value x_57982 = t121531.now();
{
Value a2_57983 = ({ const Value t121535 = ({ const Value t121533 = ({ Value t121532 = f185(made(SHAPE(1449), {listed({x_57982, y_57980}), Value(((-10.0) - Jmod(num(x_57982), 3.0))), Value(((-3.0) + Jmod(num(x_57982), 5.0))), listed({add(x_57982, Value(30.0)), add(y_57980, Value(10.0)), Value(12.0)}), Value(0.3)})); f188(t121532, made(SHAPE(1435), {Value(1.0)})); }); ({ const Value t121534[] = {Value(function(w8604, "", 1, {}, 2))}; invoke(t121533, NM(70), SITE(77558), t121534, uint32_t(1)); }); }); ({ const Value t121536[] = {Value(function(w8605, "", 1, {}, 2))}; invoke(t121535, NM(16), SITE(77559), t121536, uint32_t(1)); }); }); Value e_57984 = element(({ const Value t121537 = a2_57983; ({ const Value t121538[] = {Value(function(w8606, "", 1, {}, 2))}; invoke(t121537, NM(208), SITE(77560), t121538, uint32_t(1)); }); }), 1.0);
(void)({ const Value t121539 = l_57971; ({ Arr* t121540 = array(2); spread(t121540, a2_57983); spread(t121540, ({ const Value t121541[] = {add(element(e_57984, 0.0), Value(2.0)), add(element(e_57984, 1.0), Value(7.6))}; call(G.face2_660, undefined, t121541, uint32_t(2)); })); const Value t121540r = invoke(t121539, NM(2), SITE(77561), t121540->a, uint32_t(t121540->n)); keep(t121540); t121540r; }); });
}
}
}
}
if (truthy(element(S44_57964, 3.0))) {
(void)({ const Value t121542 = l_57971; ({ const Value t121543[] = {listed({({ const Value t121544[] = {add(element(S44_57964, 3.0), Value(3.0)), add(element(S44_57964, 4.0), Value(17.0)), Value(1.5)}; call(G.st2_657, undefined, t121544, uint32_t(3)); }), ({ const Value t121545[] = {Value((num(element(S44_57964, 3.0)) - 4.0)), element(S44_57964, 4.0), Value(1.5)}; call(G.st2_657, undefined, t121545, uint32_t(3)); }), ({ const Value t121546[] = {Value((num(element(S44_57964, 3.0)) - 11.0)), Value((num(element(S44_57964, 4.0)) - 17.0)), Value(1.5)}; call(G.st2_657, undefined, t121546, uint32_t(3)); })})}; invoke(t121542, NM(2), SITE(77562), t121543, uint32_t(1)); }); });
}
return l_57971;
}
// function 19998
Value w8603(const Call& c) { Globals& G = *now_; (void)c;     Value p_57977 = c[0]; 
return ({ const Value t121551[] = {element(p_57977, 0.0), element(p_57977, 1.0), Value(5.0)}; call(G.st2_657, undefined, t121551, uint32_t(3)); });
}
// one 23994
Value w8662(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58165 = c.fn->held_()[0];  Value n3_58166 = c[0]; 
return ({ const Value t121936[] = {element(({ const Value t121937 = Value(array()); ({ const Value t121938[] = {get(element(G.D_685, i_58165), NM(228), SITE(77780))}; invoke(t121937, NM(358), SITE(77781), t121938, uint32_t(1)); }); }), n3_58166), ({ const Value t121939 = get(element(G.ART2_708, i_58165), NM(236), SITE(77782)); ({ const Value t121940[] = {Value(function(w8663, "", 1, {}, 2))}; invoke(t121939, NM(16), SITE(77783), t121940, uint32_t(1)); }); })}; call(G.make2_690, undefined, t121936, uint32_t(2)); });
}
// rgb4 24033
Value w8688(const Call& c) { (void)c;     Value h4_58213 = c[0]; 
return ({ const Value t122087 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122088[] = {Value(function(w8689, "", 1, {h4_58213}, 2))}; invoke(t122087, NM(16), SITE(77865), t122088, uint32_t(1)); }); });
}
// bonnet 27302
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58695 = c[0]; 
Value f3_58696 = ({ const Value t126008[] = {TX(8874)}; call(G.half_737, undefined, t126008, uint32_t(1)); });
(void)({ const Value t126009 = P15_58695; ({ const Value t126010[] = {f3_58696, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126009, NM(116), SITE(79159), t126010, uint32_t(2)); }); });
(void)({ const Value t126011 = P15_58695; ({ const Value t126012[] = {f3_58696, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t126011, NM(127), SITE(79160), t126012, uint32_t(4)); }); });
(void)({ const Value t126013 = P15_58695; ({ const Value t126014[] = {({ const Value t126015[] = {TX(8875)}; call(G.arch_738, undefined, t126015, uint32_t(1)); }), Value(1.0), TX(120), Value(1.0)}; invoke(t126013, NM(117), SITE(79161), t126014, uint32_t(4)); }); });
(void)({ const Value t126016 = P15_58695; ({ const Value t126017[] = {({ const Value t126018[] = {TX(8876)}; call(G.arch_738, undefined, t126018, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126016, NM(117), SITE(79162), t126017, uint32_t(4)); }); });
return undefined;
}
// cut 28206
Value w8848(const Call& c) { (void)c;     Value d_58892 = c[0]; 
Value t_58893 = ({ const Value t126830 = d_58892; ({ const Value t126831[] = {regex(TX(8983), "g")}; invoke(t126830, NM(309), SITE(79471), t126831, uint32_t(1)); }); }); Value out10_58894 = Value(array());
Value c2_58895 = TX(89); Value p_58896 = Value(array());
for (Walk t126832(t_58893); t126832.next();) { Value q2_58897 = t126832.now();
{
if (truthy(({ const Value t126833 = regex(TX(8984), ""); ({ const Value t126834[] = {q2_58897}; invoke(t126833, NM(72), SITE(79472), t126834, uint32_t(1)); }); }))) {
{
(void)(c2_58895 = q2_58897);
continue;
}
}
(void)({ const Value t126835 = p_58896; ({ const Value t126836[] = {Value(num(q2_58897))}; invoke(t126835, NM(2), SITE(79473), t126836, uint32_t(1)); }); });
if (({ Value t126838 = lengthOf(p_58896, SITE(79474)); equal(t126838, ({ Value t126837 = made(SHAPE(1470), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t126837, c2_58895); })); })) {
{
(void)({ const Value t126839 = out10_58894; ({ const Value t126840[] = {listed({c2_58895, p_58896})}; invoke(t126839, NM(2), SITE(79475), t126840, uint32_t(1)); }); });
(void)(p_58896 = Value(array()));
if (equal(c2_58895, TX(89))) {
(void)(c2_58895 = TX(473));
}
}
}
}
}
return out10_58894;
}
// sp 30439
Value f8960(Value a2_59497, Value w_59498, Value P15_59495) { 
double q2_59499 = ((num(a2_59497) * M_PI) / 180.0); double c2_59500 = std::cos(q2_59499); double s2_59501 = std::sin(q2_59499); Value d_59503 = glue({TX(89), f8961(4.0, 2.4, c2_59500, s2_59501), TX(69), f8961(15.0, 1.5, c2_59500, s2_59501), TX(90), f8961(18.0, 1.6, c2_59500, s2_59501), TX(67), f8961(19.4, 3.8, c2_59500, s2_59501), TX(69), f8961(19.4, (-3.8), c2_59500, s2_59501), TX(90), f8961(18.0, (-1.6), c2_59500, s2_59501), TX(67), f8961(15.0, (-1.5), c2_59500, s2_59501), TX(69), f8961(4.0, (-2.4), c2_59500, s2_59501), TX(91)});
(void)({ const Value t130617 = P15_59495; ({ const Value t130618[] = {d_59503, TX(128)}; invoke(t130617, NM(116), SITE(80963), t130618, uint32_t(2)); }); });
(void)({ const Value t130619 = P15_59495; ({ const Value t130620[] = {d_59503, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t130619, NM(127), SITE(80964), t130620, uint32_t(4)); }); });
(void)({ const Value t130621 = P15_59495; ({ const Value t130622[] = {d_59503, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t130621, NM(117), SITE(80965), t130622, uint32_t(4)); }); });
(void)({ const Value t130623 = P15_59495; ({ const Value t130624[] = {glue({TX(89), f8961(5.0, 0.0, c2_59500, s2_59501), TX(69), f8961(16.0, 0.0, c2_59500, s2_59501)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t130623, NM(117), SITE(80966), t130624, uint32_t(4)); }); });
return undefined;
}
// front 31667
Value w9014(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59833 = c[0]; 
Value D11_59834 = ({ const Value t132584[] = {G.F36_870}; call(G.sym_803, undefined, t132584, uint32_t(1)); });
(void)({ const Value t132585 = P15_59833; ({ const Value t132586[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t132585, NM(150), SITE(81740), t132586, uint32_t(3)); }); });
(void)({ const Value t132587[] = {P15_59833, Value(130.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t132587, uint32_t(4)); });
(void)({ const Value t132588 = P15_59833; ({ const Value t132589[] = {D11_59834}; invoke(t132588, NM(116), SITE(81741), t132589, uint32_t(1)); }); });
(void)({ const Value t132590[] = {P15_59833, D11_59834, Value(97.3), Value(39.0), Value(135.1)}; call(G.round6_807, undefined, t132590, uint32_t(5)); });
Value W9_59835 = TX(10149);
(void)({ const Value t132591[] = {P15_59833, W9_59835, TX(10150), Value(95.0), Value(129.0)}; call(G.pane3_810, undefined, t132591, uint32_t(5)); });
(void)({ const Value t132592 = P15_59833; ({ const Value t132593[] = {W9_59835, Value(0.9), TX(116), Value(0.95)}; invoke(t132592, NM(117), SITE(81742), t132593, uint32_t(4)); }); });
(void)({ const Value t132594 = P15_59833; ({ const Value t132595[] = {W9_59835, Value(0.3), TX(123), Value(0.4)}; invoke(t132594, NM(117), SITE(81743), t132595, uint32_t(4)); }); });
(void)({ const Value t132596 = P15_59833; ({ const Value t132597[] = {TX(10151), Value(0.8), TX(152), Value(0.9)}; invoke(t132596, NM(117), SITE(81744), t132597, uint32_t(4)); }); });
Value N8_59836 = TX(10152);
(void)({ const Value t132598 = P15_59833; ({ const Value t132599[] = {N8_59836, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t132598, NM(127), SITE(81745), t132599, uint32_t(4)); }); });
(void)({ const Value t132600 = P15_59833; ({ const Value t132601[] = {TX(10153), Value(0.5), TX(123), Value(0.85)}; invoke(t132600, NM(128), SITE(81746), t132601, uint32_t(4)); }); });
(void)({ const Value t132602 = P15_59833; ({ const Value t132603[] = {TX(10154), Value(0.7), TX(281), Value(0.3)}; invoke(t132602, NM(117), SITE(81747), t132603, uint32_t(4)); }); });
(void)({ const Value t132604 = P15_59833; ({ const Value t132605[] = {TX(10155), Value(1.4), TX(281), Value(0.2)}; invoke(t132604, NM(128), SITE(81748), t132605, uint32_t(4)); }); });

(void)({ const Value t132606 = P15_59833; ({ const Value t132607[] = {f9015(1.0), TX(116)}; invoke(t132606, NM(116), SITE(81749), t132607, uint32_t(2)); }); });
(void)({ const Value t132608 = P15_59833; ({ const Value t132609[] = {f9015(1.1), Value(0.4), TX(123), Value(0.8)}; invoke(t132608, NM(117), SITE(81750), t132609, uint32_t(4)); }); });
(void)({ const Value t132610 = P15_59833; ({ const Value t132611[] = {f9015(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t132610, NM(116), SITE(81751), t132611, uint32_t(2)); }); });
(void)({ const Value t132612 = P15_59833; ({ const Value t132613[] = {f9015(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t132612, NM(127), SITE(81752), t132613, uint32_t(4)); }); });
(void)({ const Value t132614 = P15_59833; ({ const Value t132615[] = {TX(10156), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t132614, NM(135), SITE(81753), t132615, uint32_t(4)); }); });

(void)({ const Value t132616 = P15_59833; ({ const Value t132617[] = {f9016(1.0), TX(116)}; invoke(t132616, NM(129), SITE(81754), t132617, uint32_t(2)); }); });
(void)({ const Value t132618 = P15_59833; ({ const Value t132619[] = {f9016(1.1), Value(0.35), TX(123), Value(0.8)}; invoke(t132618, NM(128), SITE(81755), t132619, uint32_t(4)); }); });
(void)({ const Value t132620 = P15_59833; ({ const Value t132621[] = {f9016(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132620, NM(129), SITE(81756), t132621, uint32_t(2)); }); });
for (Walk t132622(listed({Value(54.4), Value(68.6)})); t132622.next();) { Value x_59844 = t132622.now();
(void)({ const Value t132623 = P15_59833; ({ const Value t132624[] = {TX(117), ({ const Value t132625[] = {x_59844, Value(71.0), Value(6.4)}; call(G.ell_805, undefined, t132625, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132623, NM(133), SITE(81757), t132624, uint32_t(3)); }); });
}
{ double x_59845 = 12.2;
for (; (x_59845 < 77.0); (void)(x_59845 = (x_59845 + 1.7))) {
(void)({ const Value t132627 = P15_59833; ({ const Value t132628[] = {glue({TX(89), Value(x_59845), TX(10157), Value(x_59845), TX(10158)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t132627, NM(128), SITE(81758), t132628, uint32_t(4)); }); });
} }
{ double y_59846 = 66.4;
for (; (y_59846 < 77.0); (void)(y_59846 = (y_59846 + 2.6))) {
(void)({ const Value t132630 = P15_59833; ({ const Value t132631[] = {glue({TX(10159), Value(y_59846), TX(10160), Value(y_59846)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t132630, NM(128), SITE(81759), t132631, uint32_t(4)); }); });
} }
(void)({ const Value t132632 = P15_59833; ({ const Value t132633[] = {TX(10161), Value(0.6), TX(70), Value(1.0)}; invoke(t132632, NM(128), SITE(81760), t132633, uint32_t(4)); }); });
(void)({ const Value t132634 = P15_59833; ({ const Value t132635[] = {TX(10162), Value(0.25), TX(152), Value(0.6)}; invoke(t132634, NM(128), SITE(81761), t132635, uint32_t(4)); }); });
Value s2_59839 = ({ const Value t132636[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box5_806, undefined, t132636, uint32_t(5)); });
(void)({ const Value t132637 = P15_59833; ({ const Value t132638[] = {s2_59839, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t132637, NM(127), SITE(81762), t132638, uint32_t(4)); }); });
(void)({ const Value t132639 = P15_59833; ({ const Value t132640[] = {s2_59839, Value(0.3), TX(123), Value(0.5)}; invoke(t132639, NM(117), SITE(81763), t132640, uint32_t(4)); }); });
for (Walk t132641(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t132641.next();) { Value x_59847 = t132641.now();
{
(void)({ const Value t132642 = P15_59833; ({ const Value t132643[] = {({ const Value t132644[] = {x_59847, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132644, uint32_t(5)); }), TX(70)}; invoke(t132642, NM(116), SITE(81764), t132643, uint32_t(2)); }); });
(void)({ const Value t132645 = P15_59833; ({ const Value t132646[] = {({ const Value t132647[] = {x_59847, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132647, uint32_t(5)); }), Value(0.25), TX(152), Value(0.8)}; invoke(t132645, NM(117), SITE(81765), t132646, uint32_t(4)); }); });
}
}
Value V5_59840 = ({ const Value t132648[] = {TX(10163)}; call(G.sym_803, undefined, t132648, uint32_t(1)); });
(void)({ const Value t132649 = P15_59833; ({ const Value t132650[] = {V5_59840, TX(120)}; invoke(t132649, NM(116), SITE(81766), t132650, uint32_t(2)); }); });
(void)({ const Value t132651 = P15_59833; ({ const Value t132652[] = {V5_59840, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132651, NM(127), SITE(81767), t132652, uint32_t(4)); }); });
(void)({ const Value t132653 = P15_59833; ({ const Value t132654[] = {TX(10164), TX(70), Value(0.92)}; invoke(t132653, NM(129), SITE(81768), t132654, uint32_t(3)); }); });
(void)({ const Value t132655 = P15_59833; ({ const Value t132656[] = {TX(10165), Value(0.3), TX(129), Value(0.5)}; invoke(t132655, NM(128), SITE(81769), t132656, uint32_t(4)); }); });
(void)({ const Value t132657 = P15_59833; ({ const Value t132658[] = {({ const Value t132659[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132659, uint32_t(3)); }), TX(120)}; invoke(t132657, NM(129), SITE(81770), t132658, uint32_t(2)); }); });
(void)({ const Value t132660 = P15_59833; ({ const Value t132661[] = {({ const Value t132662[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132662, uint32_t(3)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t132660, NM(128), SITE(81771), t132661, uint32_t(4)); }); });
(void)({ const Value t132663 = P15_59833; ({ const Value t132664[] = {({ const Value t132665[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_805, undefined, t132665, uint32_t(3)); }), TX(116)}; invoke(t132663, NM(129), SITE(81772), t132664, uint32_t(2)); }); });
(void)({ const Value t132666 = P15_59833; ({ const Value t132667[] = {TX(143), ({ const Value t132668[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_805, undefined, t132668, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t132666, NM(133), SITE(81773), t132667, uint32_t(3)); }); });
(void)({ const Value t132669 = P15_59833; ({ const Value t132670[] = {({ const Value t132671[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_805, undefined, t132671, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t132669, NM(128), SITE(81774), t132670, uint32_t(4)); }); });
(void)({ const Value t132672 = P15_59833; ({ const Value t132673[] = {({ const Value t132674[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box5_806, undefined, t132674, uint32_t(5)); }), TX(70)}; invoke(t132672, NM(116), SITE(81775), t132673, uint32_t(2)); }); });
(void)({ const Value t132675 = P15_59833; ({ const Value t132676[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t132675, NM(136), SITE(81776), t132676, uint32_t(4)); }); });
Value M7_59841 = ({ const Value t132677[] = {TX(10166)}; call(G.sym_803, undefined, t132677, uint32_t(1)); });
(void)({ const Value t132678 = P15_59833; ({ const Value t132679[] = {M7_59841, TX(116)}; invoke(t132678, NM(116), SITE(81777), t132679, uint32_t(2)); }); });
(void)({ const Value t132680 = P15_59833; ({ const Value t132681[] = {M7_59841, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.6)}), listed({Value(0.4), TX(123), Value(0.4)}), listed({Value(0.54), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132680, NM(127), SITE(81778), t132681, uint32_t(4)); }); });
(void)({ const Value t132682 = P15_59833; ({ const Value t132683[] = {M7_59841, Value(0.4), TX(123), Value(0.8)}; invoke(t132682, NM(117), SITE(81779), t132683, uint32_t(4)); }); });
(void)({ const Value t132684 = P15_59833; ({ const Value t132685[] = {TX(10167), Value(0.4), TX(123), Value(0.4)}; invoke(t132684, NM(128), SITE(81780), t132685, uint32_t(4)); }); });
(void)({ const Value t132686 = P15_59833; ({ const Value t132687[] = {TX(10168), TX(116)}; invoke(t132686, NM(129), SITE(81781), t132687, uint32_t(2)); }); });
(void)({ const Value t132688 = P15_59833; ({ const Value t132689[] = {TX(10169), Value(0.4), TX(123), Value(0.7)}; invoke(t132688, NM(128), SITE(81782), t132689, uint32_t(4)); }); });
(void)({ const Value t132690 = P15_59833; ({ const Value t132691[] = {TX(10170), Value(0.5), TX(129), Value(0.7)}; invoke(t132690, NM(128), SITE(81783), t132691, uint32_t(4)); }); });
return undefined;
}
// dash 32418
Value w9037(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60027 = c[0]; 
(void)({ const Value t133930 = P15_60027; ({ const Value t133931[] = {TX(10443), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t133930, NM(116), SITE(82277), t133931, uint32_t(2)); }); });
(void)({ const Value t133932 = P15_60027; ({ const Value t133933[] = {TX(10444), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(70), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t133932, NM(127), SITE(82278), t133933, uint32_t(4)); }); });
Value H7_60028 = TX(10445);
(void)({ const Value t133934 = P15_60027; ({ const Value t133935[] = {H7_60028, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t133934, NM(116), SITE(82279), t133935, uint32_t(2)); }); });
(void)({ const Value t133936 = P15_60027; ({ const Value t133937[] = {TX(10446), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t133936, NM(117), SITE(82280), t133937, uint32_t(4)); }); });
Value Z7_60029 = TX(10447);
(void)({ const Value t133938 = P15_60027; ({ const Value t133939[] = {Z7_60029, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t133938, NM(127), SITE(82281), t133939, uint32_t(4)); }); });
(void)({ const Value t133940 = P15_60027; ({ const Value t133941[] = {Z7_60029, Value(0.3), TX(70), Value(0.7)}; invoke(t133940, NM(117), SITE(82282), t133941, uint32_t(4)); }); });
(void)({ const Value t133942 = P15_60027; ({ const Value t133943[] = {TX(10448), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t133942, NM(116), SITE(82283), t133943, uint32_t(2)); }); });
for (Walk t133944(listed({Value((-6.2)), Value(7.6)})); t133944.next();) { Value x_60032 = t133944.now();
(void)({ const Value t133945 = P15_60027; ({ const Value t133946[] = {glue({TX(89), Value((num(x_60032) - 1.2)), TX(10449)}), TX(70), Value(0.85)}; invoke(t133945, NM(116), SITE(82284), t133946, uint32_t(3)); }); });
}
Value M7_60030 = TX(10450);
(void)({ const Value t133947 = P15_60027; ({ const Value t133948[] = {M7_60030, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t133947, NM(127), SITE(82285), t133948, uint32_t(4)); }); });
(void)({ const Value t133949 = P15_60027; ({ const Value t133950[] = {M7_60030, Value(0.4), TX(70), Value(0.7)}; invoke(t133949, NM(117), SITE(82286), t133950, uint32_t(4)); }); });
for (Walk t133951(listed({Value(35.6), Value(48.4)})); t133951.next();) { Value x_60033 = t133951.now();
{
(void)({ const Value t133952 = P15_60027; ({ const Value t133953[] = {({ const Value t133954[] = {x_60033, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box5_806, undefined, t133954, uint32_t(5)); }), TX(70)}; invoke(t133952, NM(116), SITE(82287), t133953, uint32_t(2)); }); });
{ double k_60034 = 0.0;
for (; (k_60034 < 5.0); (k_60034 = (k_60034 + 1.0))) {
(void)({ const Value t133956 = P15_60027; ({ const Value t133957[] = {glue({TX(89), Value((num(x_60033) - 5.2)), TX(1), Value(((-27.0) + (k_60034 * 1.2))), TX(69), add(x_60033, Value(5.2)), TX(1), Value(((-27.0) + (k_60034 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t133956, NM(117), SITE(82288), t133957, uint32_t(4)); }); });
} }
(void)({ const Value t133958 = P15_60027; ({ const Value t133959[] = {glue({TX(89), x_60033, TX(10451), x_60033, TX(10452)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t133958, NM(117), SITE(82289), t133959, uint32_t(4)); }); });
}
}
(void)({ const Value t133960 = P15_60027; ({ const Value t133961[] = {({ const Value t133962[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t133962, uint32_t(5)); }), TX(70)}; invoke(t133960, NM(116), SITE(82290), t133961, uint32_t(2)); }); });
(void)({ const Value t133963 = P15_60027; ({ const Value t133964[] = {({ const Value t133965[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t133965, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t133963, NM(116), SITE(82291), t133964, uint32_t(2)); }); });
(void)({ const Value t133966 = P15_60027; ({ const Value t133967[] = {({ const Value t133968[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_805, undefined, t133968, uint32_t(3)); }), TX(70)}; invoke(t133966, NM(116), SITE(82292), t133967, uint32_t(2)); }); });
(void)({ const Value t133969 = P15_60027; ({ const Value t133970[] = {TX(10453), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t133969, NM(116), SITE(82293), t133970, uint32_t(3)); }); });
(void)({ const Value t133971 = P15_60027; ({ const Value t133972[] = {({ const Value t133973[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_806, undefined, t133973, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t133971, NM(116), SITE(82294), t133972, uint32_t(2)); }); });
for (Walk t133974(listed({Value(35.4), Value(42.4), Value(49.4)})); t133974.next();) { Value x_60035 = t133974.now();
{
(void)({ const Value t133975 = P15_60027; ({ const Value t133976[] = {({ const Value t133977[] = {x_60035, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t133977, uint32_t(3)); }), TX(70)}; invoke(t133975, NM(116), SITE(82295), t133976, uint32_t(2)); }); });
(void)({ const Value t133978 = P15_60027; ({ const Value t133979[] = {({ const Value t133980[] = {x_60035, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t133980, uint32_t(3)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t133978, NM(117), SITE(82296), t133979, uint32_t(4)); }); });
(void)({ const Value t133981 = P15_60027; ({ const Value t133982[] = {glue({TX(89), x_60035, TX(10454)}), Value(0.5), TX(152), Value(0.9)}; invoke(t133981, NM(117), SITE(82297), t133982, uint32_t(4)); }); });
}
}
(void)({ const Value t133983 = P15_60027; ({ const Value t133984[] = {({ const Value t133985[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t133985, uint32_t(5)); }), TX(70)}; invoke(t133983, NM(116), SITE(82298), t133984, uint32_t(2)); }); });
(void)({ const Value t133986 = P15_60027; ({ const Value t133987[] = {({ const Value t133988[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t133988, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t133986, NM(117), SITE(82299), t133987, uint32_t(4)); }); });
for (Walk t133989(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t133989.next();) { const Value t133990 = listOf(t133989.now()); Value x_60036 = element(t133990, 0.0); Value w_60037 = element(t133990, 1.0);
{
(void)({ const Value t133991 = P15_60027; ({ const Value t133992[] = {({ const Value t133993[] = {x_60036, Value((-31.0)), add(w_60037, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box5_806, undefined, t133993, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t133991, NM(116), SITE(82300), t133992, uint32_t(2)); }); });
for (Walk t133994(listed({Value((-27.4)), Value((-34.4))})); t133994.next();) { Value y_60038 = t133994.now();
{
(void)({ const Value t133995 = P15_60027; ({ const Value t133996[] = {({ const Value t133997[] = {x_60036, y_60038, w_60037, Value(6.0), Value(0.8)}; call(G.box5_806, undefined, t133997, uint32_t(5)); }), TX(70)}; invoke(t133995, NM(116), SITE(82301), t133996, uint32_t(2)); }); });
{ double k_60039 = 0.0;
for (; (k_60039 < 4.0); (k_60039 = (k_60039 + 1.0))) {
(void)({ const Value t133999 = P15_60027; ({ const Value t134000[] = {glue({TX(89), Value(((num(x_60036) - (num(w_60037) / 2.0)) + 0.6)), TX(1), Value(({ double t134001 = (num(y_60038) - 2.0); (t134001 + (k_60039 * 1.3)); })), TX(69), Value((num(add(x_60036, Value((num(w_60037) / 2.0)))) - 0.6)), TX(1), Value(({ double t134002 = (num(y_60038) - 2.0); (t134002 + (k_60039 * 1.3)); }))}), Value(0.4), TX(129), Value(0.8)}; invoke(t133999, NM(117), SITE(82302), t134000, uint32_t(4)); }); });
} }
}
}
}
}
Value G23_60031 = TX(10455);
(void)({ const Value t134003 = P15_60027; ({ const Value t134004[] = {G23_60031, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t134003, NM(127), SITE(82303), t134004, uint32_t(4)); }); });
(void)({ const Value t134005 = P15_60027; ({ const Value t134006[] = {G23_60031, Value(0.45), TX(70), Value(0.85)}; invoke(t134005, NM(117), SITE(82304), t134006, uint32_t(4)); }); });
(void)({ const Value t134007 = P15_60027; ({ const Value t134008[] = {TX(10456), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t134007, NM(117), SITE(82305), t134008, uint32_t(4)); }); });
(void)({ const Value t134009[] = {P15_60027, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror_811, undefined, t134009, uint32_t(5)); });
return undefined;
}
// rear 32939
Value w9054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60189 = c[0]; 
Value D11_60190 = ({ const Value t134834[] = {G.B43_887}; call(G.sym_803, undefined, t134834, uint32_t(1)); });
(void)({ const Value t134835 = P15_60189; ({ const Value t134836[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t134835, NM(150), SITE(82628), t134836, uint32_t(3)); }); });
(void)({ const Value t134837[] = {P15_60189, Value(128.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134837, uint32_t(4)); });
(void)({ const Value t134838 = P15_60189; ({ const Value t134839[] = {D11_60190}; invoke(t134838, NM(116), SITE(82629), t134839, uint32_t(1)); }); });
(void)({ const Value t134840[] = {P15_60189, D11_60190, Value(94.7), Value(16.0), Value(121.8)}; call(G.round6_807, undefined, t134840, uint32_t(5)); });
if (!truthy(get(get(P15_60189, NM(171), SITE(82630)), NM(1189), SITE(82631)))) {
(void)({ const Value t134841 = P15_60189; ({ const Value t134842[] = {TX(10588), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134841, NM(129), SITE(82632), t134842, uint32_t(2)); }); });
}
(void)({ const Value t134843 = P15_60189; ({ const Value t134844[] = {TX(10589), Value(0.5), TX(123), Value(0.5)}; invoke(t134843, NM(128), SITE(82633), t134844, uint32_t(4)); }); });
Value W9_60191 = TX(10590);
(void)({ const Value t134845[] = {P15_60189, W9_60191, TX(10591), Value(97.0), Value(117.0)}; call(G.pane3_810, undefined, t134845, uint32_t(5)); });
(void)({ const Value t134846 = P15_60189; ({ const Value t134847[] = {W9_60191, Value(0.5), TX(119), Value(0.85)}; invoke(t134846, NM(117), SITE(82634), t134847, uint32_t(4)); }); });
{ double y_60198 = 99.4;
for (; (y_60198 < 115.0); (void)(y_60198 = (y_60198 + 2.4))) {
(void)({ const Value t134849 = P15_60189; ({ const Value t134850[] = {glue({TX(89), Value((-(54.0 - ((y_60198 - 97.0) * 0.7)))), TX(1), Value(y_60198), TX(125), Value((y_60198 + 1.4)), TX(67), Value((54.0 - ((y_60198 - 97.0) * 0.7))), TX(1), Value(y_60198)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t134849, NM(117), SITE(82635), t134850, uint32_t(4)); }); });
} }
(void)({ const Value t134851 = P15_60189; ({ const Value t134852[] = {TX(10592), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134851, NM(127), SITE(82636), t134852, uint32_t(4)); }); });
(void)({ const Value t134853 = P15_60189; ({ const Value t134854[] = {TX(10593), Value(0.9), TX(70), Value(0.85)}; invoke(t134853, NM(117), SITE(82637), t134854, uint32_t(4)); }); });
(void)({ const Value t134855 = P15_60189; ({ const Value t134856[] = {TX(10594), Value(0.5), TX(123), Value(0.7)}; invoke(t134855, NM(128), SITE(82638), t134856, uint32_t(4)); }); });
(void)({ const Value t134857 = P15_60189; ({ const Value t134858[] = {TX(287), TX(10595), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t134857, NM(133), SITE(82639), t134858, uint32_t(3)); }); });
(void)({ const Value t134859 = P15_60189; ({ const Value t134860[] = {TX(10596), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134859, NM(135), SITE(82640), t134860, uint32_t(4)); }); });
(void)({ const Value t134861 = P15_60189; ({ const Value t134862[] = {TX(10597), Value(0.5), TX(123), Value(0.6)}; invoke(t134861, NM(128), SITE(82641), t134862, uint32_t(4)); }); });
(void)({ const Value t134863 = P15_60189; ({ const Value t134864[] = {({ const Value t134865[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134865, uint32_t(4)); }), TX(116)}; invoke(t134863, NM(116), SITE(82642), t134864, uint32_t(2)); }); });
(void)({ const Value t134866 = P15_60189; ({ const Value t134867[] = {({ const Value t134868[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_805, undefined, t134868, uint32_t(4)); }), TX(120)}; invoke(t134866, NM(116), SITE(82643), t134867, uint32_t(2)); }); });
(void)({ const Value t134869 = P15_60189; ({ const Value t134870[] = {({ const Value t134871[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134871, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134869, NM(117), SITE(82644), t134870, uint32_t(4)); }); });
(void)({ const Value t134872 = P15_60189; ({ const Value t134873[] = {({ const Value t134874[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_805, undefined, t134874, uint32_t(4)); }), TX(116)}; invoke(t134872, NM(116), SITE(82645), t134873, uint32_t(2)); }); });
Value R6_60192 = TX(10598);
(void)({ const Value t134875 = P15_60189; ({ const Value t134876[] = {R6_60192, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.14)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t134875, NM(127), SITE(82646), t134876, uint32_t(4)); }); });
(void)({ const Value t134877 = P15_60189; ({ const Value t134878[] = {R6_60192, Value(0.4), TX(123), Value(0.45)}; invoke(t134877, NM(117), SITE(82647), t134878, uint32_t(4)); }); });
(void)({ const Value t134879 = P15_60189; ({ const Value t134880[] = {({ const Value t134881[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box5_806, undefined, t134881, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t134879, NM(116), SITE(82648), t134880, uint32_t(3)); }); });
(void)({ const Value t134882 = P15_60189; ({ const Value t134883[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134882, NM(136), SITE(82649), t134883, uint32_t(4)); }); });
(void)({ const Value t134884 = P15_60189; ({ const Value t134885[] = {TX(10599), Value(0.4), TX(123), Value(0.5)}; invoke(t134884, NM(117), SITE(82650), t134885, uint32_t(4)); }); });
(void)({ const Value t134886 = P15_60189; ({ const Value t134887[] = {TX(10600), Value(0.35), TX(123), Value(0.4)}; invoke(t134886, NM(128), SITE(82651), t134887, uint32_t(4)); }); });
Value L5_60193 = TX(10601);
(void)({ const Value t134888 = P15_60189; ({ const Value t134889[] = {L5_60193, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t134888, NM(129), SITE(82652), t134889, uint32_t(2)); }); });
(void)({ const Value t134890 = P15_60189; ({ const Value t134891[] = {TX(60), TX(10602), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t134890, NM(133), SITE(82653), t134891, uint32_t(3)); }); });
(void)({ const Value t134892 = P15_60189; ({ const Value t134893[] = {TX(60), TX(10603), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t134892, NM(133), SITE(82654), t134893, uint32_t(3)); }); });
(void)({ const Value t134894 = P15_60189; ({ const Value t134895[] = {TX(143), TX(10604), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t134894, NM(133), SITE(82655), t134895, uint32_t(3)); }); });
{ double x_60199 = 57.0;
for (; (x_60199 < 80.0); (void)(x_60199 = (x_60199 + 2.2))) {
(void)({ const Value t134897 = P15_60189; ({ const Value t134898[] = {glue({TX(89), Value(x_60199), TX(10605), Value((x_60199 - 0.6)), TX(10606)}), Value(0.22), TX(70), Value(0.4)}; invoke(t134897, NM(128), SITE(82656), t134898, uint32_t(4)); }); });
} }
(void)({ const Value t134899 = P15_60189; ({ const Value t134900[] = {L5_60193, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t134899, NM(135), SITE(82657), t134900, uint32_t(4)); }); });
(void)({ const Value t134901 = P15_60189; ({ const Value t134902[] = {L5_60193, Value(0.5), TX(123), Value(0.85)}; invoke(t134901, NM(128), SITE(82658), t134902, uint32_t(4)); }); });
Value M7_60194 = TX(10607);
(void)({ const Value t134903 = P15_60189; ({ const Value t134904[] = {M7_60194, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134903, NM(129), SITE(82659), t134904, uint32_t(2)); }); });
for (Walk t134905(listed({M7_60194})); t134905.next();) { Value q2_60200 = t134905.now();
{
(void)({ const Value t134906[] = {P15_60189, q2_60200, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134906, uint32_t(10)); });
}
}
if (truthy(({ const bool t134907 = !truthy(get(get(P15_60189, NM(171), SITE(82660)), NM(1189), SITE(82661))); t134907 ? Value(t134907) : Value(1.0); }))) {
{
Value N8_60201 = TX(10608);
(void)({ const Value t134908[] = {P15_60189, N8_60201, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134908, uint32_t(10)); });
}
}
(void)({ const Value t134909 = P15_60189; ({ const Value t134910[] = {TX(10609), TX(70)}; invoke(t134909, NM(129), SITE(82662), t134910, uint32_t(2)); }); });
(void)({ const Value t134911 = P15_60189; ({ const Value t134912[] = {TX(10609), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t134911, NM(128), SITE(82663), t134912, uint32_t(4)); }); });
(void)({ const Value t134913 = P15_60189; ({ const Value t134914[] = {M7_60194, Value(0.55), TX(123), Value(0.85)}; invoke(t134913, NM(128), SITE(82664), t134914, uint32_t(4)); }); });
Value U2_60195 = ({ const Value t134915[] = {TX(10610)}; call(G.sym_803, undefined, t134915, uint32_t(1)); });
(void)({ const Value t134916 = P15_60189; ({ const Value t134917[] = {U2_60195, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134916, NM(116), SITE(82665), t134917, uint32_t(2)); }); });
(void)({ const Value t134918[] = {P15_60189, U2_60195, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_889, undefined, t134918, uint32_t(10)); });
(void)({ const Value t134919 = P15_60189; ({ const Value t134920[] = {U2_60195, Value(0.5), TX(123), Value(0.8)}; invoke(t134919, NM(117), SITE(82666), t134920, uint32_t(4)); }); });
Value T6_60196 = ({ const Value t134921[] = {TX(10611)}; call(G.sym_803, undefined, t134921, uint32_t(1)); });
(void)({ const Value t134922 = P15_60189; ({ const Value t134923[] = {T6_60196, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134922, NM(116), SITE(82667), t134923, uint32_t(2)); }); });
(void)({ const Value t134924 = P15_60189; ({ const Value t134925[] = {T6_60196, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t134924, NM(127), SITE(82668), t134925, uint32_t(4)); }); });
(void)({ const Value t134926 = P15_60189; ({ const Value t134927[] = {T6_60196, Value(0.35), TX(70), Value(0.9)}; invoke(t134926, NM(117), SITE(82669), t134927, uint32_t(4)); }); });
(void)({ const Value t134928 = P15_60189; ({ const Value t134929[] = {TX(144), TX(10612), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t134928, NM(133), SITE(82670), t134929, uint32_t(3)); }); });
(void)({ const Value t134930 = P15_60189; ({ const Value t134931[] = {TX(10612), Value(0.35), TX(70), Value(0.9)}; invoke(t134930, NM(128), SITE(82671), t134931, uint32_t(4)); }); });
Value Q6_60197 = TX(10613);
(void)({ const Value t134932 = P15_60189; ({ const Value t134933[] = {Q6_60197, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134932, NM(116), SITE(82672), t134933, uint32_t(2)); }); });
(void)({ const Value t134934 = P15_60189; ({ const Value t134935[] = {Q6_60197, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t134934, NM(127), SITE(82673), t134935, uint32_t(4)); }); });
(void)({ const Value t134936 = P15_60189; ({ const Value t134937[] = {Q6_60197, Value(0.4), TX(70), Value(0.9)}; invoke(t134936, NM(117), SITE(82674), t134937, uint32_t(4)); }); });
for (Walk t134938(listed({listed({Value((-6.8)), Value(41.4)}), listed({Value(6.8), Value(41.4)}), listed({Value(0.0), Value(32.4)})})); t134938.next();) { const Value t134939 = listOf(t134938.now()); Value x_60202 = element(t134939, 0.0); Value y_60203 = element(t134939, 1.0);
(void)({ const Value t134940 = P15_60189; ({ const Value t134941[] = {x_60202, y_60203, Value(4.7), Value(4.7), Value(false)}; invoke(t134940, NM(153), SITE(82675), t134941, uint32_t(5)); }); });
}
(void)({ const Value t134942 = P15_60189; ({ const Value t134943[] = {TX(10614), Value(0.4), TX(123), Value(0.26)}; invoke(t134942, NM(128), SITE(82676), t134943, uint32_t(4)); }); });
return undefined;
}
// bulb 34426
Value w9106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60503 = c[0]; Value x_60504 = c[1]; Value y_60505 = c[2]; Value r4_60506 = c[3]; Value c2_60507 = c[4]; 
(void)({ const Value t137714 = P15_60503; ({ const Value t137715[] = {({ const Value t137716[] = {x_60504, y_60505, add(r4_60506, Value(0.7))}; call(G.ov4_741, undefined, t137716, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t137714, NM(116), SITE(83621), t137715, uint32_t(2)); }); });
(void)({ const Value t137717 = P15_60503; ({ const Value t137718[] = {({ const Value t137719[] = {x_60504, y_60505, add(r4_60506, Value(0.5))}; call(G.ov4_741, undefined, t137719, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t137717, NM(117), SITE(83622), t137718, uint32_t(4)); }); });
(void)({ const Value t137720 = P15_60503; ({ const Value t137721[] = {({ const Value t137722[] = {x_60504, y_60505, r4_60506}; call(G.ov4_741, undefined, t137722, uint32_t(3)); }), Value((num(y_60505) - num(r4_60506))), add(y_60505, r4_60506), listed({listed({Value(0.0), ({ const Value t137723 = c2_60507; ({ const Value t137724[] = {Value(function(w9107, "", 1, {}, 2))}; invoke(t137723, NM(16), SITE(83623), t137724, uint32_t(1)); }); })}), listed({Value(0.7), c2_60507}), listed({Value(1.0), ({ const Value t137725 = c2_60507; ({ const Value t137726[] = {Value(function(w9108, "", 1, {}, 2))}; invoke(t137725, NM(16), SITE(83624), t137726, uint32_t(1)); }); })})})}; invoke(t137720, NM(127), SITE(83625), t137721, uint32_t(4)); }); });
(void)({ const Value t137727 = P15_60503; ({ const Value t137728[] = {({ const Value t137729[] = {Value((num(x_60504) - (num(r4_60506) * 0.3))), add(y_60505, Value((num(r4_60506) * 0.4))), Value((num(r4_60506) * 0.28))}; call(G.ov4_741, undefined, t137729, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t137727, NM(116), SITE(83626), t137728, uint32_t(3)); }); });
return undefined;
}
// function 35080
Value w9140(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60734 = c[0]; 
return glue({({ const Value t138932[] = {element(q2_60734, 0.0)}; call(G.N3_922, undefined, t138932, uint32_t(1)); }), TX(1), ({ const Value t138933[] = {element(q2_60734, 1.0)}; call(G.N3_922, undefined, t138933, uint32_t(1)); })});
}
// draw 35170
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60818 = c[0]; Value L5_60819 = c[1]; Value X_60820 = c[2]; 
const Value t139079 = listOf(({ const Value t139078[] = {P15_60818, L5_60819, X_60820, made(SHAPE(1479), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap_926, undefined, t139078, uint32_t(4)); })); Value x_60821 = element(t139079, 0.0); Value y_60822 = element(t139079, 1.0);
(void)({ const Value t139080[] = {P15_60818, ({ const Value t139081[] = {Value((num(x_60821) * 0.72)), Value(0.0), Value((num(x_60821) * 0.22)), y_60822}; call(G.between_937, undefined, t139081, uint32_t(4)); }), Value(0.0), y_60822, Value(0.04)}; call(G.raise_929, undefined, t139080, uint32_t(5)); });
(void)({ const Value t139082[] = {P15_60818, glue({TX(89), ({ const Value t139083[] = {Value((num(x_60821) * 0.72))}; call(G.N3_922, undefined, t139083, uint32_t(1)); }), TX(6915), ({ const Value t139084[] = {Value((num(x_60821) * 0.52))}; call(G.N3_922, undefined, t139084, uint32_t(1)); }), TX(1), ({ const Value t139085[] = {Value((num(y_60822) * 0.4))}; call(G.N3_922, undefined, t139085, uint32_t(1)); }), TX(69), ({ const Value t139086[] = {Value((num(x_60821) * 0.22))}; call(G.N3_922, undefined, t139086, uint32_t(1)); }), TX(1), ({ const Value t139087[] = {y_60822}; call(G.N3_922, undefined, t139087, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_928, undefined, t139082, uint32_t(4)); });
(void)({ const Value t139088[] = {P15_60818, Value((num(x_60821) * 1.95)), Value((num(x_60821) * 1.8)), Value(0.0), add(L5_60819, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139088, uint32_t(8)); });
(void)({ const Value t139089[] = {P15_60818, glue({TX(89), ({ const Value t139090[] = {Value((num(x_60821) * 1.62))}; call(G.N3_922, undefined, t139090, uint32_t(1)); }), TX(6915), ({ const Value t139091[] = {Value((num(x_60821) * 1.32))}; call(G.N3_922, undefined, t139091, uint32_t(1)); }), TX(1), ({ const Value t139092[] = {y_60822}; call(G.N3_922, undefined, t139092, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_928, undefined, t139089, uint32_t(4)); });
return undefined;
}
// draw 35252
Value w9165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60868 = c[0]; Value L5_60869 = c[1]; Value X_60870 = c[2]; 
const Value t139205 = listOf(({ const Value t139204[] = {P15_60868, L5_60869, X_60870, made(SHAPE(1487), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain_938, undefined, t139204, uint32_t(4)); })); Value x_60871 = element(t139205, 0.0); Value y_60872 = element(t139205, 1.0);
(void)({ const Value t139206[] = {P15_60868, ({ const Value t139207[] = {Value((num(x_60871) * 0.6)), Value(0.0), Value((num(x_60871) * 0.36)), Value((num(y_60872) - 3.0))}; call(G.two3_935, undefined, t139207, uint32_t(4)); }), Value(0.24)}; call(G.fold_928, undefined, t139206, uint32_t(3)); });
return undefined;
}
// function 35802
Value w9264(const Call& c) { (void)c;     Value p_61386 = c[0]; 
return element(p_61386, 1.0);
}
// before 36744
Value w9324(const Call& c) { (void)c;     Value D11_61571 = c[0]; Value P15_61572 = c[1]; Value isFar_61573 = c[2]; 
Value p_61574 = (truthy(isFar_61573) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t141396 = P15_61572; ({ const Value t141397[] = {({ const Value t141398 = D11_61571; ({ const Value t141399[] = {p_61574, Value(false)}; invoke(t141398, NM(124), SITE(85003), t141399, uint32_t(2)); }); }), Value(1.7), TX(281), Value(1.0)}; invoke(t141396, NM(117), SITE(85004), t141397, uint32_t(4)); }); });
(void)({ const Value t141400 = P15_61572; ({ const Value t141401[] = {({ const Value t141402 = D11_61571; ({ const Value t141403[] = {({ const Value t141404 = p_61574; ({ const Value t141405[] = {Value(function(w9325, "", 1, {}, 2))}; invoke(t141404, NM(16), SITE(85005), t141405, uint32_t(1)); }); }), Value(false)}; invoke(t141402, NM(124), SITE(85006), t141403, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.9)}; invoke(t141400, NM(117), SITE(85007), t141401, uint32_t(4)); }); });
if (!truthy(isFar_61573)) {
{
(void)({ const Value t141406 = P15_61572; ({ const Value t141407[] = {({ const Value t141408 = D11_61571; ({ const Value t141409[] = {TX(11493)}; invoke(t141408, NM(124), SITE(85008), t141409, uint32_t(1)); }); }), TX(70)}; invoke(t141406, NM(116), SITE(85009), t141407, uint32_t(2)); }); });
}
}
return undefined;
}
// say 39098
Value w9530(const Call& c) { (void)c;     Value l_62399 = c[0]; 
return Value(function(w9531, "", 1, {l_62399}, 2));
}
// ground2 40788
Value w9621(const Call& c) { (void)c;     Value K2_62876 = c[0]; Value X_62877 = c[1]; 
Value h4_62878 = Value(array());
{ double e_62879 = 0.0;
for (; (e_62879 < 7.0); (e_62879 = (e_62879 + 1.0))) {
(void)({ const Value t144314 = h4_62878; ({ const Value t144315[] = {({ const Value t144316 = get(K2_62876, NM(104), SITE(86970)); ({ const Value t144317[] = {Value(({ double t144318 = (num(X_62877) - 27.0); (t144318 + (e_62879 * 9.0)); })), Value(53.0)}; invoke(t144316, NM(81), SITE(86971), t144317, uint32_t(2)); }); })}; invoke(t144314, NM(2), SITE(86972), t144315, uint32_t(1)); }); });
} }
return Value(function(w9622, "", 1, {X_62877, K2_62876, h4_62878}, 2));
}
// rimOf 42079
Value w9733(const Call& c) { (void)c;     Value S44_63525 = c[0]; 
return (truthy(get(S44_63525, NM(166), SITE(88000))) ? listed({listed({get(S44_63525, NM(60), SITE(87976)), get(S44_63525, NM(1091), SITE(87977))}), listed({get(S44_63525, NM(60), SITE(87978)), ({ Value t145935 = get(S44_63525, NM(1090), SITE(87979)); add(t145935, get(S44_63525, NM(166), SITE(87980))); })}), listed({({ Value t145936 = get(S44_63525, NM(60), SITE(87981)); add(t145936, get(S44_63525, NM(166), SITE(87982))); }), get(S44_63525, NM(1090), SITE(87983))}), listed({Value(({ Value t145937 = get(S44_63525, NM(129), SITE(87984)); (num(t145937) - num(get(S44_63525, NM(166), SITE(87985)))); })), get(S44_63525, NM(1090), SITE(87986))}), listed({get(S44_63525, NM(129), SITE(87987)), ({ Value t145938 = get(S44_63525, NM(1090), SITE(87988)); add(t145938, get(S44_63525, NM(166), SITE(87989))); })}), listed({get(S44_63525, NM(129), SITE(87990)), get(S44_63525, NM(1091), SITE(87991))})}) : listed({listed({get(S44_63525, NM(60), SITE(87992)), get(S44_63525, NM(1091), SITE(87993))}), listed({get(S44_63525, NM(60), SITE(87994)), get(S44_63525, NM(1090), SITE(87995))}), listed({get(S44_63525, NM(129), SITE(87996)), get(S44_63525, NM(1090), SITE(87997))}), listed({get(S44_63525, NM(129), SITE(87998)), get(S44_63525, NM(1091), SITE(87999))})}));
}
// german 42091
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value i_63526 = c[0]; 
if (equal(get(i_63526, NM(256), SITE(88001)), TX(555))) {
return ((Jmod(num(({ const Value t145942 = get(i_63526, NM(741), SITE(88003)); !t145942.none() ? t145942 : ({ const Value t145941 = get(i_63526, NM(492), SITE(88004)); truthy(t145941) ? t145941 : Value(0.0); }); })), 3.0) == 0.0) ? TX(176) : ({ const Value t145940 = ({ Value t145939 = G.AGE_1281; element(t145939, get(i_63526, NM(650), SITE(88002))); }); truthy(t145940) ? t145940 : TX(11662); }));
}
Value u_63527 = ({ const Value t145943[] = {({ const Value t145944 = get(i_63526, NM(492), SITE(88005)); truthy(t145944) ? t145944 : Value(0.0); }), Value(91.0)}; call(G.hash_268, undefined, t145943, uint32_t(2)); }); bool odd3_63528 = !(Jmod(num(({ const Value t145946 = get(i_63526, NM(741), SITE(88006)); !t145946.none() ? t145946 : ({ const Value t145945 = get(i_63526, NM(492), SITE(88007)); truthy(t145945) ? t145945 : Value(0.0); }); })), 2.0) == 0.0); Value t_63529 = ({ const Value t145947 = G.STREETS_1280; ({ const Value t145948[] = {get(i_63526, NM(650), SITE(88008))}; invoke(t145947, NM(84), SITE(88009), t145948, uint32_t(1)); }); }); Value l_63530 = ({ const Value t145949 = G.LOWLAND_1278; ({ const Value t145950[] = {get(i_63526, NM(650), SITE(88010))}; invoke(t145949, NM(84), SITE(88011), t145950, uint32_t(1)); }); });
if (odd3_63528) {
return (truthy(({ const bool t145951 = less(u_63527, Value(0.85), 0); t145951 ? Value(t145951) : get(i_63526, NM(177), SITE(88012)); })) ? TX(562) : TX(2));
}
double c2_63531 = (truthy(({ const Value t145954 = t_63529; truthy(t145954) ? t145954 : ({ const Value t145952 = G.STEEP_1279; ({ const Value t145953[] = {get(i_63526, NM(650), SITE(88013))}; invoke(t145952, NM(84), SITE(88014), t145953, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_63530) ? 0.7 : 0.35)); double f3_63532 = (truthy(c2_63531) ? (truthy(l_63530) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t145955 = less(u_63527, Value(f3_63532), 0); t145955 ? Value(t145955) : get(i_63526, NM(177), SITE(88015)); })) ? TX(563) : (less(u_63527, Value((f3_63532 + c2_63531)), 0) ? TX(554) : TX(2)));
}
// function 42412
Value w9811(const Call& c) { (void)c;     Value y_63786 = c[0]; 
return listed({listed({Value((-5.4)), y_63786}), listed({Value(5.4), y_63786})});
}
// foot8 43043
double f9866(double X_64077, Value K2_64046, Value z_64054) { 
return (num(({ const Value t147443 = get(K2_64046, NM(104), SITE(88976)); ({ const Value t147444[] = {Value(X_64077), z_64054}; invoke(t147443, NM(81), SITE(88977), t147444, uint32_t(2)); }); })) - 1.0);
}
// function 45460
Value w10015(const Call& c) { (void)c;   const double n3_65236 = num(c.fn->held_()[0]);  Value e_65244 = c[0]; 
return listed({listed({Value(((((-n3_65236) * 3.8) - 1.0) - (num(e_65244) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_65236) * 3.8) - 1.0) - (num(e_65244) * 3.4))), Value(1.2)})});
}
// function 45890
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65476 = c[0]; Value i_65477 = c[1]; Value T6_65478 = c[2]; 
return ({ const Value t151853 = G.sights3_1378; ({ const Value t151854[] = {K2_65476, i_65477, T6_65478}; invoke(t151853, NM(2931), SITE(91907), t151854, uint32_t(3)); }); });
}
// function 45957
Value w10061(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65562 = c.fn->held_()[0];  Value _2_65563 = c[0]; Value e_65564 = c[1]; 
double a2_65565 = ({ double t151949 = (num(e_65564) / 30.0); (t151949 * G.TAU8_1155); }); double r4_65566 = ({ double t151954 = ({ double t151952 = (0.86 + ({ double t151951 = (0.14 * std::sin(((a2_65565 * 3.0) + (num(s2_65562) * 1.9)))); (t151951 * num(({ const Value t151950[] = {s2_65562, Value(41.0)}; call(G.hash_268, undefined, t151950, uint32_t(2)); }))); })); (t151952 + (0.1 * std::fabs(std::sin(num(add(Value((a2_65565 * 5.5)), s2_65562)))))); }); (t151954 + (0.05 * num(({ const Value t151953[] = {s2_65562, e_65564}; call(G.hash_268, undefined, t151953, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_65565) * 0.95) * r4_65566)), Value((1.85 + ((std::sin(a2_65565) * ((std::sin(a2_65565) < 0.0) ? 0.95 : 1.2)) * r4_65566)))});
}
// fountain 46695
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65889 = c[0]; Value X_65890 = c[1]; Value z_65891 = c[2]; Value h4_65892 = c[3]; 
double m3_65893 = ({ Value t152610 = get(K2_65889, NM(116), SITE(92356)); (num(t152610) / num(add(z_65891, get(K2_65889, NM(587), SITE(92357))))); }); Value P15_65894 = f477(K2_65889, made(SHAPE(88), {({ const Value t152611 = K2_65889; ({ const Value t152612[] = {X_65890, z_65891}; invoke(t152611, NM(592), SITE(92358), t152612, uint32_t(2)); }); }), add(({ const Value t152613 = K2_65889; ({ const Value t152614[] = {({ const Value t152615 = get(K2_65889, NM(500), SITE(92359)); ({ const Value t152616[] = {X_65890}; invoke(t152615, NM(42), SITE(92360), t152616, uint32_t(1)); }); }), z_65891}; invoke(t152613, NM(593), SITE(92361), t152614, uint32_t(2)); }); }), Value(2.0)), Value(m3_65893), ({ const Value t152617[] = {K2_65889}; call(G.near_1192, undefined, t152617, uint32_t(1)); }), get(K2_65889, NM(190), SITE(92362)), Value(function(w10118, "r", 0, {h4_65892}, 2))}), undefined);
(void)({ const Value t152618 = P15_65894; ({ const Value t152619[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152618, NM(476), SITE(92363), t152619, uint32_t(5)); }); });
(void)({ const Value t152620 = P15_65894; ({ const Value t152621[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t152620, NM(570), SITE(92364), t152621, uint32_t(5)); }); });
(void)({ const Value t152622 = P15_65894; ({ const Value t152623[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152622, NM(476), SITE(92365), t152623, uint32_t(5)); }); });
(void)({ const Value t152624 = P15_65894; ({ const Value t152625[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_65893)))}; invoke(t152624, NM(210), SITE(92366), t152625, uint32_t(3)); }); });
(void)({ const Value t152626 = P15_65894; ({ const Value t152627[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t152626, NM(562), SITE(92367), t152627, uint32_t(2)); }); });
(void)({ const Value t152628 = P15_65894; ({ const Value t152629[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152628, NM(562), SITE(92368), t152629, uint32_t(2)); }); });
(void)({ const Value t152630 = P15_65894; ({ const Value t152631[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152630, NM(349), SITE(92369), t152631, uint32_t(4)); }); });
if (less(get(get(K2_65889, NM(501), SITE(92370)), NM(490), SITE(92371)), Value(1.0), 1)) {
for (Walk t152632(listed({Value((-1.0)), Value(1.0)})); t152632.next();) { Value d_65895 = t152632.now();
{
(void)({ const Value t152633 = get(P15_65894, NM(186), SITE(92372)); invoke(t152633, NM(119), SITE(92373), nullptr, uint32_t(0)); });
(void)({ const Value t152634 = get(P15_65894, NM(186), SITE(92374)); ({ const Value t152635[] = {({ const Value t152636 = P15_65894; ({ const Value t152637[] = {Value((num(d_65895) * 0.5))}; invoke(t152636, NM(477), SITE(92375), t152637, uint32_t(1)); }); }), ({ const Value t152638 = P15_65894; ({ const Value t152639[] = {Value(3.6)}; invoke(t152638, NM(560), SITE(92376), t152639, uint32_t(1)); }); })}; invoke(t152634, NM(326), SITE(92377), t152635, uint32_t(2)); }); });
(void)({ const Value t152640 = get(P15_65894, NM(186), SITE(92378)); ({ const Value t152641[] = {({ const Value t152642 = P15_65894; ({ const Value t152643[] = {Value((num(d_65895) * 1.7))}; invoke(t152642, NM(477), SITE(92379), t152643, uint32_t(1)); }); }), ({ const Value t152644 = P15_65894; ({ const Value t152645[] = {Value(3.8)}; invoke(t152644, NM(560), SITE(92380), t152645, uint32_t(1)); }); }), ({ const Value t152646 = P15_65894; ({ const Value t152647[] = {Value((num(d_65895) * 2.1))}; invoke(t152646, NM(477), SITE(92381), t152647, uint32_t(1)); }); }), ({ const Value t152648 = P15_65894; ({ const Value t152649[] = {Value(1.1)}; invoke(t152648, NM(560), SITE(92382), t152649, uint32_t(1)); }); })}; invoke(t152640, NM(327), SITE(92383), t152641, uint32_t(4)); }); });
(void)({ Value t152655 = get(P15_65894, NM(186), SITE(92388)); ({ const Value t152654 = ({ const Value t152650 = K2_65889; ({ const Value t152651[] = {({ const Value t152652 = K2_65889; ({ const Value t152653[] = {get(get(K2_65889, NM(207), SITE(92384)), NM(579), SITE(92385)), G.WHITE3_1156, Value(0.5)}; invoke(t152652, NM(556), SITE(92386), t152653, uint32_t(3)); }); }), Value(0.7)}; invoke(t152650, NM(555), SITE(92387), t152651, uint32_t(2)); }); }); set(t152655, NM(289), t152654, SITE(92389)); t152654; }); });
(void)({ const double t152656 = 1.2; set(get(P15_65894, NM(186), SITE(92390)), NM(290), Value(t152656), SITE(92391)); t152656; });
(void)({ const Value t152657 = get(P15_65894, NM(186), SITE(92392)); invoke(t152657, NM(291), SITE(92393), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// autumn 46788
Value w10140(const Call& c) { (void)c;     Value e_65959 = c[0]; 
return Value((less(get(e_65959, NM(614), SITE(92500)), Value(244.0), 1) && less(get(e_65959, NM(614), SITE(92501)), Value(330.0), 0)));
}
// pt 47781
Value f10207(double a2_66312, Value o_66313, Value T6_66300, Value X_66302, Value d_66303, Value K2_66298, Value P15_66306) { 
const Value t153654 = listOf(({ const Value t153651 = T6_66300; ({ const Value t153652[] = {Value(({ double t153653 = (num(X_66302) - (num(d_66303) * 3.8)); (t153653 + (a2_66312 * num(d_66303))); }))}; invoke(t153651, NM(81), SITE(93046), t153652, uint32_t(1)); }); })); Value x12_66314 = element(t153654, 0.0); Value y12_66315 = element(t153654, 1.0);
(void)({ const Value t153655 = K2_66298; ({ const Value t153656[] = {get(P15_66306, NM(186), SITE(93047)), x12_66314, Value((num(y12_66315) - (0.62 * num(get(T6_66300, NM(302), SITE(93048)))))), get(T6_66300, NM(302), SITE(93049)), ({ Obj* t153657 = object(9); copyInto(t153657, o_66313); t153657->put(NM(460), ({ const Value t153658 = T6_66300; ({ const Value t153659[] = {get(o_66313, NM(186), SITE(93050))}; invoke(t153658, NM(204), SITE(93051), t153659, uint32_t(1)); }); })); t153657->put(NM(258), ({ const Value t153660 = T6_66300; ({ const Value t153661[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t153660, NM(204), SITE(93052), t153661, uint32_t(1)); }); })); t153657->put(NM(284), ({ const Value t153662 = T6_66300; ({ const Value t153663[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153662, NM(204), SITE(93053), t153663, uint32_t(1)); }); })); t153657->put(NM(469), ({ const Value t153664 = T6_66300; ({ const Value t153665[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153664, NM(204), SITE(93054), t153665, uint32_t(1)); }); })); t153657->put(NM(361), TX(1320)); t153657->put(NM(370), d_66303); t153657->put(NM(49), get(T6_66300, NM(190), SITE(93055))); t153657->put(NM(502), get(K2_66298, NM(502), SITE(93056))); Value{t153657}; })}; invoke(t153655, NM(1611), SITE(93057), t153656, uint32_t(5)); }); });
return undefined;
}
// breakdown 47965
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66419 = c[0]; Value q2_66420 = c[1]; Value T6_66421 = c[2]; 
(void)({ const Value t154028 = K2_66419; ({ const Value t154029[] = {made(SHAPE(521), {({ Value t154030 = listed({TX(187), TX(137), TX(138), TX(11710)}); element(t154030, Jmod(std::fabs(num(get(q2_66420, NM(495), SITE(93287)))), 4.0)); }), get(q2_66420, NM(103), SITE(93288)), Value(1.0), Value(0.0), Value(4.3), ({ Value t154031 = listed({TX(11785), TX(680), TX(11786), TX(11787)}); element(t154031, Jmod(std::fabs(num(get(q2_66420, NM(495), SITE(93289)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_66420, NM(493), SITE(93290)), get(T6_66421, NM(1563), SITE(93291))}; invoke(t154028, NM(1601), SITE(93292), t154029, uint32_t(3)); }); });
Value P15_66422 = f477(K2_66419, T6_66421, undefined);
{
Value d_66423 = ({ Value t154033 = made(SHAPE(1599), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t154033, ({ Value t154032 = listed({TX(187), TX(137), TX(138), TX(11710)}); element(t154032, Jmod(std::fabs(num(get(q2_66420, NM(495), SITE(93293)))), 4.0)); })); });
(void)({ const Value t154034 = P15_66422; ({ const Value t154035[] = {listed({listed({d_66423, Value(1.02)}), listed({add(d_66423, Value(0.72)), Value(1.82)}), listed({add(d_66423, Value(0.8)), Value(1.76)}), listed({add(d_66423, Value(0.1)), Value(0.96)})}), ({ const Value t154039 = ({ const Value t154037 = ({ Value t154036 = listed({TX(11785), TX(680), TX(11786), TX(11787)}); element(t154036, Jmod(std::fabs(num(get(q2_66420, NM(495), SITE(93294)))), 4.0)); }); ({ const Value t154038[] = {regex(TX(11788), "g")}; invoke(t154037, NM(309), SITE(93295), t154038, uint32_t(1)); }); }); ({ const Value t154040[] = {Value(function(w10222, "", 1, {}, 2))}; invoke(t154039, NM(16), SITE(93296), t154040, uint32_t(1)); }); })}; invoke(t154034, NM(562), SITE(93297), t154035, uint32_t(2)); }); });
(void)({ const Value t154041 = P15_66422; ({ const Value t154042[] = {listed({listed({listed({add(d_66423, Value(0.62)), Value(1.68)}), listed({add(d_66423, Value(0.85)), Value(0.92)})})}), get(P15_66422, NM(190), SITE(93298)), Value(0.8)}; invoke(t154041, NM(210), SITE(93299), t154042, uint32_t(3)); }); });
}
(void)({ const Value t154043 = P15_66422; ({ const Value t154044[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t154043, NM(562), SITE(93300), t154044, uint32_t(2)); }); });
(void)({ const Value t154045 = P15_66422; ({ const Value t154046[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t154045, NM(573), SITE(93301), t154046, uint32_t(7)); }); });
(void)({ const Value t154047[] = {K2_66419, q2_66420, Value(3.0), made(SHAPE(1600), {TX(498), Value((-1.0)), TX(11770)})}; call(G.one5_1445, undefined, t154047, uint32_t(4)); });
if (less(({ const Value t154048 = T6_66421; ({ const Value t154049[] = {Value(3.0)}; invoke(t154048, NM(61), SITE(93302), t154049, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t154050[] = {K2_66419, q2_66420, Value((-3.2)), made(SHAPE(1600), {TX(500), Value(1.0), TX(11770)}), Value(1.0)}; call(G.one5_1445, undefined, t154050, uint32_t(5)); });
}
if ((std::sin((num(get(K2_66419, NM(502), SITE(93303))) * 5.0)) > 0.0)) {
{
(void)({ const Value t154051 = P15_66422; ({ const Value t154052[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t154051, NM(133), SITE(93304), t154052, uint32_t(6)); }); });
(void)({ const Value t154053 = P15_66422; ({ const Value t154054[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t154053, NM(133), SITE(93305), t154054, uint32_t(6)); }); });
}
}
return undefined;
}
// birch 48080
Value w10235(const Call& c) { (void)c;     Value set8_66481 = c[0]; Value h4_66482 = c[1]; 
return ({ const Value t154184[] = {Value(6.0), Value(function(w10236, "", 1, {h4_66482}, 2))}; call(set8_66481, undefined, t154184, uint32_t(2)); });
}
// over5 49298
Value w10269(const Call& c) { (void)c;     Value p_66557 = c[0]; 
double q2_66558 = ((2.0 * num(p_66557)) - 1.0);
return Value((q2_66558 * (0.8 + (0.35 * Jpow(q2_66558, 4.0)))));
}
// placed2 49756
Value w10294(const Call& c) { (void)c;     Value J4_66663 = c[0]; Value x_66664 = c[1]; Value y_66665 = c[2]; 

return ({ Obj* t154383 = object(6); copyInto(t154383, J4_66663); t154383->put(NM(246), f10295(get(J4_66663, NM(246), SITE(93433)), x_66664, y_66665)); t154383->put(NM(254), f10295(get(J4_66663, NM(254), SITE(93434)), x_66664, y_66665)); t154383->put(NM(255), f10295(get(J4_66663, NM(255), SITE(93435)), x_66664, y_66665)); t154383->put(NM(257), ({ const Value t154384 = get(J4_66663, NM(257), SITE(93436)); ({ const Value t154385[] = {Value(function(w10296, "", 1, {x_66664, y_66665}, 2))}; invoke(t154384, NM(16), SITE(93437), t154385, uint32_t(1)); }); })); t154383->put(NM(258), ({ const Value t154386 = get(J4_66663, NM(258), SITE(93438)); ({ const Value t154387[] = {Value(function(w10297, "", 1, {x_66664, y_66665}, 2))}; invoke(t154386, NM(16), SITE(93439), t154387, uint32_t(1)); }); })); Value{t154383}; });
}
// crank6 49858
Value w10319(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66716 = c[0]; Value R6_66717 = c[1]; Value turn8_66718 = c[2]; Value T6_66719 = c[3]; Value w_66720 = c[4]; 
const Value t154476 = listOf(get(R6_66717, NM(803), SITE(93483))); Value x_66721 = element(t154476, 0.0); Value y_66722 = element(t154476, 1.0); Value r4_66723 = element(t154476, 2.0); double t_66724 = ({ double t154479 = ({ double t154478 = Jround(({ double t154477 = (num(turn8_66718) / G.TAU13_1534); (t154477 * G.STEPS2_1572); })); (t154478 / G.STEPS2_1572); }); (t154479 * G.TAU13_1534); });
(void)({ const Value t154481 = ({ const Value t154480[] = {TX(11800)}; call(T6_66719, undefined, t154480, uint32_t(1)); }); set(c2_66716, NM(289), t154481, SITE(93484)); t154481; });
(void)({ const Value t154483 = ({ const Value t154482[] = {Value(3.0), Value((num(w_66720) * 100.0))}; call(G.max_1536, undefined, t154482, uint32_t(2)); }); set(c2_66716, NM(290), t154483, SITE(93485)); t154483; });
(void)({ const Value t154484 = c2_66716; invoke(t154484, NM(119), SITE(93486), nullptr, uint32_t(0)); });
(void)({ const Value t154485 = c2_66716; ({ const Value t154486[] = {Value((num(x_66721) - (num(({ const Value t154487[] = {Value(t_66724)}; call(G.cos_1540, undefined, t154487, uint32_t(1)); })) * num(r4_66723)))), Value((num(y_66722) - (num(({ const Value t154488[] = {Value(t_66724)}; call(G.sin_1539, undefined, t154488, uint32_t(1)); })) * num(r4_66723))))}; invoke(t154485, NM(326), SITE(93487), t154486, uint32_t(2)); }); });
(void)({ const Value t154489 = c2_66716; ({ const Value t154490[] = {add(x_66721, Value((num(({ const Value t154491[] = {Value(t_66724)}; call(G.cos_1540, undefined, t154491, uint32_t(1)); })) * num(r4_66723)))), add(y_66722, Value((num(({ const Value t154492[] = {Value(t_66724)}; call(G.sin_1539, undefined, t154492, uint32_t(1)); })) * num(r4_66723))))}; invoke(t154489, NM(276), SITE(93488), t154490, uint32_t(2)); }); });
(void)({ const Value t154493 = c2_66716; invoke(t154493, NM(291), SITE(93489), nullptr, uint32_t(0)); });
return undefined;
}
// function 50822
Value w10380(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_66911 = c[0]; 
return ({ const Value t154984 = self; ({ const Value t154985[] = {q2_66911, Value(G.TAP_1618), TX(11816)}; invoke(t154984, NM(2954), SITE(93918), t154985, uint32_t(3)); }); });
}
// wait 51279
Value w10400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66961 = c[0]; 
return Value((3600.0 * num(({ Value t155087 = get(q2_66961, NM(1671), SITE(94026)); add(t155087, Value(({ double t155086 = ({ Value t155084 = get(q2_66961, NM(597), SITE(94027)); (num(t155084) - num(get(q2_66961, NM(1671), SITE(94028)))); }); (t155086 * (-std::log((1.0 - (0.985 * num(({ const Value t155085 = self; invoke(t155085, NM(1387), SITE(94029), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// ours 52271
Value w10497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67442 = c[0]; 
Value T6_67443 = get(self, NM(790), SITE(95435)); Value H7_67444 = get(T6_67443, NM(1516), SITE(95436));
if (truthy(get(H7_67444, NM(220), SITE(95437)))) {
{
Value a2_67445 = get(H7_67444, NM(1561), SITE(95438));
return Value(({ double t156404 = (-G.LANE3_1692); (t156404 * num(element(a2_67445, ({ double t156403 = (num(lengthOf(a2_67445, SITE(95439))) - 1.0); Jmin(t156403, Jmax(0.0, Jround((num(t_67442) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t156405[] = {get(T6_67443, NM(732), SITE(95440)), ({ Value t156407 = get(T6_67443, NM(143), SITE(95441)); add(t156407, ({ const Value t156406[] = {Value((num(get(T6_67443, NM(1588), SITE(95442))) * num(t_67442))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t156406, uint32_t(3)); })); })}; call(G.oursAt_297, undefined, t156405, uint32_t(2)); }))));
}
// lean 52314
Value w10501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_67474 = c[0]; 
Value T6_67475 = get(self, NM(790), SITE(95510)); Value me_67476 = ({ const Value t156462[] = {T6_67475}; call(G.mine2_1689, undefined, t156462, uint32_t(1)); }); Value v_67477 = get(T6_67475, NM(296), SITE(95511));
Box* need3_67478 = box(Value(0.0)); Box* when2_67479 = box(Value(9.0)); Box* who3_67480 = box(null);
if (less(v_67477, Value(3.0), 1)) {
for (Walk t156463(get(T6_67475, NM(117), SITE(95512))); t156463.next();) { Value o_67485 = t156463.now();
{
if (truthy(get(o_67485, NM(780), SITE(95513)))) {
continue;
}
double u_67486 = (num(v_67477) - ({ Value t156464 = get(o_67485, NM(296), SITE(95514)); (num(t156464) * num(get(o_67485, NM(370), SITE(95515)))); })); double d_67487 = ({ Value t156465 = get(o_67485, NM(103), SITE(95516)); (num(t156465) - num(get(T6_67475, NM(103), SITE(95517)))); }); double far8_67488 = (less(get(o_67485, NM(370), SITE(95518)), Value(0.0), 1) ? G.SOON2_1694 : 1.7);
if ((((u_67486 < 0.5) || (d_67487 < ({ double t156466 = ((-num(get(o_67485, NM(85), SITE(95519)))) / 2.0); (t156466 - num(get(me_67476, NM(140), SITE(95520)))); }))) || (({ double t156467 = (d_67487 - (num(get(o_67485, NM(85), SITE(95521))) / 2.0)); (t156467 - num(get(me_67476, NM(140), SITE(95522)))); }) > (u_67486 * far8_67488)))) {
continue;
}
(void)({ const Value t156468 = f896(T6_67475, o_67485, G.B_1695); ({ const Value t156469[] = {Value(function(w10502, "", 2, {me_67476, Value(u_67486), Value(far8_67488), o_67485, T6_67475, want_67474, Value(reinterpret_cast<uint64_t>(when2_67479), 0), Value(reinterpret_cast<uint64_t>(need3_67478), 0), Value(reinterpret_cast<uint64_t>(who3_67480), 0), self}, 2))}; invoke(t156468, NM(21), SITE(95523), t156469, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_67480->v)) {
{
if ((({ const Value t156470 = self; const Value t156472 = get(t156470, NM(1086), SITE(95524)); const double t156473 = (num(t156472) - num(get(T6_67475, NM(3020), SITE(95525)))); set(t156470, NM(1086), Value(t156473), SITE(95526)); t156473; }) < 0.0)) {
(void)({ const double t156474 = 0.0; set(self, NM(2969), Value(t156474), SITE(95527)); t156474; });
}
}
} else {
{
(void)({ const Value t156475 = who3_67480->v; set(self, NM(425), t156475, SITE(95528)); t156475; });
if (!truthy(get(self, NM(2969), SITE(95529)))) {
({ const Value t156476 = self; const Value t156478 = get(t156476, NM(3017), SITE(95530)); const double t156479 = (num(t156478) + 1.0); set(t156476, NM(3017), Value(t156479), SITE(95531)); t156479; });
}
(void)({ const Value t156480 = need3_67478->v; set(self, NM(2969), t156480, SITE(95532)); t156480; });
(void)({ const double t156481 = 0.25; set(self, NM(1086), Value(t156481), SITE(95533)); t156481; });
(void)({ const bool t156482 = true; set(T6_67475, NM(1159), Value(t156482), SITE(95534)); t156482; });
}
}
if (!truthy(get(self, NM(2969), SITE(95535)))) {
return want_67474;
}
const Value t156485 = listOf(({ const Value t156483 = self; ({ const Value t156484[] = {(less(when2_67479->v, Value(9.0), 0) ? add(when2_67479->v, Value(0.1)) : Value(0.3))}; invoke(t156483, NM(673), SITE(95536), t156484, uint32_t(1)); }); })); Value lo_67481 = element(t156485, 0.0); Value hi_67482 = element(t156485, 1.0); Value y_67483 = ({ const Value t156486[] = {({ Value t156490 = (less(when2_67479->v, Value(9.0), 0) ? ({ const Value t156487 = self; ({ const Value t156488[] = {when2_67479->v}; invoke(t156487, NM(491), SITE(95537), t156488, uint32_t(1)); }); }) : Value((-num(({ const Value t156489[] = {get(T6_67475, NM(732), SITE(95538)), want_67474}; call(G.oursAt_297, undefined, t156489, uint32_t(2)); }))))); add(t156490, get(self, NM(2969), SITE(95539))); }), lo_67481, hi_67482}; call(G.clamp4_264, undefined, t156486, uint32_t(3)); }); double a2_67484 = ({ double t156491 = (-num(y_67483)); (t156491 / G.LANE3_1692); });
return ((a2_67484 < 0.0) ? Value(((-num(y_67483)) / 2.4)) : ({ const Value t156492 = get(T6_67475, NM(1516), SITE(95540)); ({ const Value t156493[] = {Value(a2_67484)}; invoke(t156492, NM(143), SITE(95541), t156493, uint32_t(1)); }); }));
}
// run 53850
Value w10627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68283 = c[0]; Value miss_68284 = c[1]; 
return Value(({ double t158694 = ({ double t158691 = (num(miss_68284) / G.LOCK_1726); (t158691 * (truthy(({ const Value t158690[] = {o_68283}; call(G.heavy_1729, undefined, t158690, uint32_t(1)); })) ? 1.25 : 1.0)); }); (t158694 + (less(miss_68284, Value(0.03), 1) ? ({ Value t158693 = ({ const Value t158692[] = {o_68283}; call(G.tailWay_1691, undefined, t158692, uint32_t(1)); }); (num(t158693) * Jmin(1.0, (num(miss_68284) * 3.0))); }) : 0.0)); }));
}
// function 54309
Value w10668(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68452 = c.fn->held_()[0];  Value o_68453 = c[0]; 
return ({ const Value t159258 = ({ const Value t159256 = ({ const Value t159254 = ({ const Value t159253 = get(o_68453, NM(780), SITE(98326)); truthy(t159253) ? t159253 : get(o_68453, NM(822), SITE(98327)); }); truthy(t159254) ? t159254 : get(o_68453, NM(845), SITE(98328)); }); truthy(t159256) ? t159256 : Value((std::fabs(({ Value t159255 = get(o_68453, NM(103), SITE(98329)); (num(t159255) - num(get(self, NM(103), SITE(98330)))); })) < 90.0)); }); truthy(t159258) ? t159258 : Value(less(({ const Value t159257 = self; invoke(t159257, NM(1387), SITE(98331), nullptr, uint32_t(0)); }), k_68452, 0)); });
}
// back_ 54503
Value w10686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68563 = c[0]; 
return ({ Value t159579 = ({ Value t159577 = ({ Value t159576 = get(self, NM(103), SITE(98648)); add(t159576, Value((num(({ Value t159575 = get(self, NM(85), SITE(98649)); add(t159575, get(o_68563, NM(85), SITE(98650))); })) / 2.0))); }); add(t159577, Value(G.CLEAR2_1760)); }); add(t159579, Value((truthy(({ const Value t159578[] = {o_68563}; call(G.two5_1527, undefined, t159578, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// function 54599
Value w10700(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_68629 = c[0]; 
return Value((((less(get(q2_68629, NM(370), SITE(98843)), Value(0.0), 1) && !truthy(get(q2_68629, NM(780), SITE(98844)))) && less(get(q2_68629, NM(81), SITE(98845)), Value(0.6), 0)) && (std::fabs(({ Value t159738 = get(q2_68629, NM(103), SITE(98846)); (num(t159738) - num(get(self, NM(103), SITE(98847)))); })) < 45.0)));
}
// between2 59630
Value w11028(const Call& c) { (void)c;     Value a2_69918 = c[0]; Value b_69919 = c[1]; Value k_69920 = c[2]; 
return (less(k_69920, Value(0.0), 2) ? a2_69918 : (less(k_69920, Value(1.0), 3) ? b_69919 : ({ const Value t162829 = a2_69918; ({ const Value t162830[] = {Value(function(w11029, "", 2, {b_69919, k_69920}, 2))}; invoke(t162829, NM(16), SITE(101393), t162830, uint32_t(1)); }); })));
}
// function 61127
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70248 = c[0]; Value q2_70249 = c[1]; 
return add(a2_70248, ({ const Value t163483[] = {q2_70249}; call(G.much_2001, undefined, t163483, uint32_t(1)); }));
}
// bays 61142
Value w11111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70256 = c[0]; Value b_70257 = c[1]; Value side8_70258 = c[2]; 
Value out10_70259 = Value(array());
for (Walk t163485(listed({listed({Value(G.SPOT_1987), Value(false)}), listed({Value(G.TOWN2_1981), Value(true)})})); t163485.next();) { const Value t163486 = listOf(t163485.now()); Value G23_70260 = element(t163486, 0.0); Value town2_70261 = element(t163486, 1.0);
{ double n3_70262 = std::floor(((num(a2_70256) - 40.0) / num(G23_70260)));
for (; ({ double t163488 = (n3_70262 * num(G23_70260)); less(Value(t163488), add(b_70257, Value(40.0)), 0); }); (n3_70262 = (n3_70262 + 1.0))) {
{
Value q2_70263 = ({ const Value t163489 = self; ({ const Value t163490[] = {Value(n3_70262), side8_70258, town2_70261}; invoke(t163489, NM(1044), SITE(101826), t163490, uint32_t(3)); }); });
if (truthy(({ const Value t163492 = ({ const Value t163491 = q2_70263; !truthy(t163491) ? t163491 : Value(less(get(q2_70263, NM(129), SITE(101827)), a2_70256, 1)); }); !truthy(t163492) ? t163492 : Value(less(get(q2_70263, NM(60), SITE(101828)), b_70257, 0)); }))) {
(void)({ const Value t163493 = out10_70259; ({ const Value t163494[] = {q2_70263}; invoke(t163493, NM(2), SITE(101829), t163494, uint32_t(1)); }); });
}
}
} }
}
return out10_70259;
}
// inside13 61737
Value f11198(Value S44_70521, Value k_70524) { 
return lengthOf(({ const Value t164211 = get(S44_70521, NM(117), SITE(102433)); ({ const Value t164212[] = {Value(function(w11199, "", 1, {k_70524}, 2))}; invoke(t164211, NM(70), SITE(102434), t164212, uint32_t(1)); }); }), SITE(102435));
}
// function 62897
Value w11258(const Call& c) { (void)c;   const Value w_70858 = c.fn->held_()[0]; const Value th2_70857 = c.fn->held_()[1]; const Value q2_70859 = c.fn->held_()[2];  Value K2_70860 = c[0]; Value i_70861 = c[1]; Value B14_70862 = c[2]; Value T6_70863 = c[3]; Value box11_70864 = c[4]; 
const Value t165252 = K2_70860; needObject(t165252); Value css12_70865 = get(t165252, NM(555), SITE(102961)); Value L5_70866 = get(t165252, NM(207), SITE(102962)); Value c2_70867 = get(t165252, NM(186), SITE(102963)); Value F6_70868 = ({ const Value t165253[] = {Value(22.0)}; call(box11_70864, undefined, t165253, uint32_t(1)); }); double y_70869 = 4.75;
(void)({ const Value t165254 = c2_70867; invoke(t165254, NM(119), SITE(102964), nullptr, uint32_t(0)); });
(void)({ const Value t165255 = c2_70867; ({ const Value t165256[] = {({ const Value t165257 = B14_70862; ({ const Value t165258[] = {Value((-num(w_70858)))}; invoke(t165257, NM(477), SITE(102965), t165258, uint32_t(1)); }); }), ({ const Value t165259 = B14_70862; ({ const Value t165260[] = {Value(y_70869)}; invoke(t165259, NM(560), SITE(102966), t165260, uint32_t(1)); }); })}; invoke(t165255, NM(326), SITE(102967), t165256, uint32_t(2)); }); });
(void)({ const Value t165261 = c2_70867; ({ const Value t165262[] = {({ const Value t165263 = B14_70862; ({ const Value t165264[] = {w_70858}; invoke(t165263, NM(477), SITE(102968), t165264, uint32_t(1)); }); }), ({ const Value t165265 = B14_70862; ({ const Value t165266[] = {Value(y_70869)}; invoke(t165265, NM(560), SITE(102969), t165266, uint32_t(1)); }); })}; invoke(t165261, NM(276), SITE(102970), t165262, uint32_t(2)); }); });
(void)({ const Value t165267 = c2_70867; ({ const Value t165268[] = {({ const Value t165269 = F6_70868; ({ const Value t165270[] = {w_70858}; invoke(t165269, NM(477), SITE(102971), t165270, uint32_t(1)); }); }), ({ const Value t165271 = F6_70868; ({ const Value t165272[] = {Value(y_70869)}; invoke(t165271, NM(560), SITE(102972), t165272, uint32_t(1)); }); })}; invoke(t165267, NM(276), SITE(102973), t165268, uint32_t(2)); }); });
(void)({ const Value t165273 = c2_70867; ({ const Value t165274[] = {({ const Value t165275 = F6_70868; ({ const Value t165276[] = {Value((-num(w_70858)))}; invoke(t165275, NM(477), SITE(102974), t165276, uint32_t(1)); }); }), ({ const Value t165277 = F6_70868; ({ const Value t165278[] = {Value(y_70869)}; invoke(t165277, NM(560), SITE(102975), t165278, uint32_t(1)); }); })}; invoke(t165273, NM(276), SITE(102976), t165274, uint32_t(2)); }); });
(void)({ const Value t165279 = c2_70867; invoke(t165279, NM(277), SITE(102977), nullptr, uint32_t(0)); });
(void)({ const Value t165285 = ({ const Value t165280[] = {({ const Value t165281 = K2_70860; ({ const Value t165282[] = {({ const Value t165283 = T6_70863; ({ const Value t165284[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t165283, NM(876), SITE(102978), t165284, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L5_70866, NM(65), SITE(102979)))))}; invoke(t165281, NM(556), SITE(102980), t165282, uint32_t(3)); }); })}; call(css12_70865, undefined, t165280, uint32_t(1)); }); set(c2_70867, NM(27), t165285, SITE(102981)); t165285; });
(void)({ const Value t165286 = c2_70867; invoke(t165286, NM(204), SITE(102982), nullptr, uint32_t(0)); });
(void)({ const Value t165287 = B14_70862; ({ const Value t165288[] = {Value((-num(w_70858))), Value(y_70869), Value((2.0 * num(w_70858))), th2_70857, ({ const Value t165289 = T6_70863; ({ const Value t165290[] = {q2_70859}; invoke(t165289, NM(876), SITE(102983), t165290, uint32_t(1)); }); })}; invoke(t165287, NM(120), SITE(102984), t165288, uint32_t(5)); }); });
(void)({ const Value t165291 = B14_70862; ({ const Value t165292[] = {Value((-num(w_70858))), Value((y_70869 + (num(th2_70857) * 0.32))), Value((2.0 * num(w_70858))), Value((num(th2_70857) * 0.36)), ({ const Value t165293[] = {({ const Value t165294 = T6_70863; ({ const Value t165295[] = {get(T6_70863, NM(1084), SITE(102985))}; invoke(t165294, NM(876), SITE(102986), t165295, uint32_t(1)); }); })}; call(css12_70865, undefined, t165293, uint32_t(1)); }), Value(false)}; invoke(t165291, NM(120), SITE(102987), t165292, uint32_t(6)); }); });
if (less(get(L5_70866, NM(65), SITE(102988)), Value(0.01), 1)) {
{
(void)({ const Value t165299 = ({ const Value t165296[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t165297 = L5_70866; ({ const Value t165298[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t165297, NM(220), SITE(102989), t165298, uint32_t(4)); }); }))))}; call(css12_70865, undefined, t165296, uint32_t(2)); }); set(c2_70867, NM(27), t165299, SITE(102990)); t165299; });
(void)({ const Value t165300 = c2_70867; ({ const Value t165301[] = {({ const Value t165302 = B14_70862; ({ const Value t165303[] = {Value((-num(w_70858)))}; invoke(t165302, NM(477), SITE(102991), t165303, uint32_t(1)); }); }), Value((num(({ const Value t165304 = B14_70862; ({ const Value t165305[] = {Value(y_70869)}; invoke(t165304, NM(560), SITE(102992), t165305, uint32_t(1)); }); })) - 1.0)), Value(({ double t165306 = (2.0 * num(w_70858)); (t165306 * num(get(B14_70862, NM(302), SITE(102993)))); })), Value(1.4)}; invoke(t165300, NM(46), SITE(102994), t165301, uint32_t(4)); }); });
}
}
return undefined;
}
// move 63167
Value w11300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71019 = c[0]; Value i_71020 = c[1]; Value st6_71021 = c[2]; Value f3_71022 = c[3]; Value dt_71023 = c[4]; Value n3_71024 = c[5]; Value walkers4_71025 = c[6]; 
if (truthy(({ const Value t165847 = get(g_71019, NM(1590), SITE(103441)); truthy(t165847) ? t165847 : Value(!truthy(dt_71023)); }))) {
return undefined;
}
double hot3_71026 = (truthy(get(g_71019, NM(1159), SITE(103442))) ? 2.6 : 1.0); bool still13_71027 = (less(get(g_71019, NM(174), SITE(103443)), Value(0.0), 3) && !truthy(get(g_71019, NM(1139), SITE(103444)))); double d_71028 = ({ Value t165848 = get(g_71019, NM(103), SITE(103445)); (num(t165848) - num(get(i_71020, NM(103), SITE(103446)))); }); bool rest5_71029 = equal(get(i_71020, NM(83), SITE(103447)), TX(55)); Value home2_71030 = (rest5_71029 ? TX(17) : get(g_71019, NM(715), SITE(103448)));
if (still13_71027) {
{
(void)({ const Value t165849 = g_71019; const Value t165851 = get(t165849, NM(174), SITE(103449)); const Value t165852 = add(t165851, dt_71023); set(t165849, NM(174), t165852, SITE(103450)); t165852; });
(void)({ const bool t165853 = (!truthy(get(g_71019, NM(1170), SITE(103451))) && less(get(g_71019, NM(174), SITE(103452)), Value(0.8), 1)); set(g_71019, NM(172), Value(t165853), SITE(103453)); t165853; });
if ((!truthy(get(g_71019, NM(761), SITE(103454))) && ({ Value t165854 = get(g_71019, NM(174), SITE(103455)); less(t165854, get(g_71019, NM(101), SITE(103456)), 1); }))) {
{
(void)({ const bool t165855 = true; set(g_71019, NM(1139), Value(t165855), SITE(103457)); t165855; });
(void)({ const bool t165856 = false; set(g_71019, NM(172), Value(t165856), SITE(103458)); t165856; });
(void)({ const double t165860 = ({ const double t165859 = ({ const double t165858 = ({ const double t165857 = 0.0; set(g_71019, NM(1073), Value(t165857), SITE(103459)); t165857; }); set(g_71019, NM(1877), Value(t165858), SITE(103460)); t165858; }); set(g_71019, NM(3141), Value(t165859), SITE(103461)); t165859; }); set(g_71019, NM(1074), Value(t165860), SITE(103462)); t165860; });
}
}
(void)({ const double t165861 = 0.0; set(g_71019, NM(296), Value(t165861), SITE(103463)); t165861; });
(void)({ const double t165862 = (less(get(g_71019, NM(174), SITE(103464)), Value(0.8), 0) ? 1.0 : 0.0); set(g_71019, NM(392), Value(t165862), SITE(103465)); t165862; });
(void)({ const bool t165863 = false; set(g_71019, NM(653), Value(t165863), SITE(103466)); t165863; });
return undefined;
}
}
Value bodies8_71031 = ({ Arr* t165864 = array(1); spread(t165864, get(self, NM(985), SITE(103467))); Value{t165864}; }); Value own9_71032 = Value(array());
double ahead3_71033 = 1000000000.0;
for (Walk t165865(get(self, NM(117), SITE(103468))); t165865.next();) { Value q2_71049 = t165865.now();
{
if (equal(q2_71049, g_71019)) {
continue;
}
Value same_71050 = ({ const bool t165866 = ((std::fabs(d_71028) > 60.0) && !truthy(get(q2_71049, NM(1590), SITE(103469)))); !t165866 ? Value(t165866) : ((d_71028 > 0.0) ? get(q2_71049, NM(1139), SITE(103470)) : Value((!truthy(get(q2_71049, NM(1139), SITE(103471))) && less(get(q2_71049, NM(174), SITE(103472)), Value(0.0), 0)))); }); bool first4_71051 = (({ Value t165867 = get(q2_71049, NM(103), SITE(103473)); less(t165867, get(g_71019, NM(103), SITE(103474)), 1); }) || (({ Value t165868 = get(q2_71049, NM(103), SITE(103475)); equal(t165868, get(g_71019, NM(103), SITE(103476))); }) && ({ Value t165869 = get(q2_71049, NM(492), SITE(103477)); less(t165869, get(g_71019, NM(492), SITE(103478)), 1); })));
if (truthy(({ const Value t165870 = same_71050; !truthy(t165870) ? t165870 : Value(first4_71051); }))) {
(void)(ahead3_71033 = ({ double t165874 = ahead3_71033; Jmin(t165874, (({ double t165873 = ({ Value t165871 = get(q2_71049, NM(103), SITE(103479)); (num(t165871) - num(get(g_71019, NM(103), SITE(103480)))); }); (t165873 - (num(({ Value t165872 = get(q2_71049, NM(85), SITE(103481)); add(t165872, get(g_71019, NM(85), SITE(103482))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t165876 = ({ const Value t165875 = same_71050; !truthy(t165875) ? t165875 : Value(!first4_71051); }); !truthy(t165876) ? t165876 : Value(!less(get(g_71019, NM(158), SITE(103483)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t165877 = bodies8_71031; ({ const Value t165878[] = {q2_71049}; invoke(t165877, NM(2), SITE(103484), t165878, uint32_t(1)); }); });
if (truthy(get(q2_71049, NM(639), SITE(103485)))) {
for (Walk t165879(get(get(q2_71049, NM(639), SITE(103486)), NM(117), SITE(103487))); t165879.next();) { Value e_71052 = t165879.now();
(void)({ const Value t165880 = own9_71032; ({ const Value t165881[] = {e_71052}; invoke(t165880, NM(2), SITE(103488), t165881, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(1062), SITE(103489)))) {
(void)({ const Value t165882 = bodies8_71031; ({ const Value t165883[] = {get(self, NM(1062), SITE(103490))}; invoke(t165882, NM(2), SITE(103491), t165883, uint32_t(1)); }); });
}
Value all6_71034 = ({ Arr* t165884 = array(2); spread(t165884, bodies8_71031); spread(t165884, walkers4_71025); Value{t165884}; }); Value U2_71035 = ({ Value t165885 = G.YARD_2012; element(t165885, get(g_71019, NM(428), SITE(103492))); }); bool straight4_71036 = ((!truthy(get(g_71019, NM(639), SITE(103493))) && (std::fabs((num(get(g_71019, NM(442), SITE(103494))) - num(U2_71035))) < 0.21)) && (std::fabs(num(get(g_71019, NM(847), SITE(103495)))) < 0.065)); Value goal_71037 = (truthy(get(g_71019, NM(1139), SITE(103499))) ? add(({ Value t165886 = get(i_71020, NM(103), SITE(103496)); add(t165886, get(G.STOP_1480, NM(123), SITE(103497))); }), Value(300.0)) : get(g_71019, NM(1127), SITE(103498))); double near14_71038 = Jmax(0.0, (num(goal_71037) - num(get(g_71019, NM(103), SITE(103500)))));
if (less(get(g_71019, NM(158), SITE(103501)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t165887 = self; ({ const Value t165888[] = {g_71019, i_71020, all6_71034, Value(0.7)}; invoke(t165887, NM(1503), SITE(103502), t165888, uint32_t(4)); }); }))) {
{
(void)({ const double t165889 = 0.0; set(g_71019, NM(158), Value(t165889), SITE(103503)); t165889; });
(void)({ const double t165890 = 0.0; set(g_71019, NM(296), Value(t165890), SITE(103504)); t165890; });
(void)({ const double t165891 = 0.3; set(g_71019, NM(3142), Value(t165891), SITE(103505)); t165891; });
}
} else {
{
(void)({ const double t165894 = ({ double t165893 = ({ Value t165892 = get(g_71019, NM(296), SITE(103506)); (num(t165892) - (1.2 * num(dt_71023))); }); Jmax(Jmax((-1.1), t165893), (-std::sqrt(((2.0 * 0.9) * num(get(g_71019, NM(158), SITE(103507))))))); }); set(g_71019, NM(296), Value(t165894), SITE(103508)); t165894; });
double q2_71053 = (num(get(g_71019, NM(296), SITE(103509))) * num(dt_71023));
(void)({ const Value t165895 = g_71019; const Value t165897 = get(t165895, NM(158), SITE(103510)); const Value t165898 = add(t165897, Value(q2_71053)); set(t165895, NM(158), t165898, SITE(103511)); t165898; });
(void)({ const double t165899 = 0.0; set(g_71019, NM(392), Value(t165899), SITE(103512)); t165899; });
if (!truthy(({ const Value t165900 = self; ({ const Value t165901[] = {g_71019, get(g_71019, NM(442), SITE(103513)), Value(q2_71053), Value(1.0), i_71020, all6_71034, dt_71023}; invoke(t165900, NM(716), SITE(103514), t165901, uint32_t(7)); }); }))) {
{
(void)({ const double t165902 = 0.0; set(g_71019, NM(158), Value(t165902), SITE(103515)); t165902; });
(void)({ const double t165903 = 0.0; set(g_71019, NM(296), Value(t165903), SITE(103516)); t165903; });
(void)({ const double t165904 = 0.4; set(g_71019, NM(3142), Value(t165904), SITE(103517)); t165904; });
return undefined;
}
}
if (less(get(g_71019, NM(158), SITE(103518)), Value(0.03), 0)) {
{
(void)({ const double t165905 = 0.0; set(g_71019, NM(158), Value(t165905), SITE(103519)); t165905; });
(void)({ const double t165906 = 0.0; set(g_71019, NM(296), Value(t165906), SITE(103520)); t165906; });
(void)({ const double t165907 = 0.0; set(g_71019, NM(3142), Value(t165907), SITE(103521)); t165907; });
}
}
return undefined;
}
}
}
}
Value p_71039 = (truthy(get(g_71019, NM(639), SITE(103530))) ? ({ Value t165908 = get(i_71020, NM(103), SITE(103522)); f1181(g_71019, U2_71035, t165908, all6_71034, Value(9.0), 0.0, get(get(g_71019, NM(639), SITE(103523)), NM(2058), SITE(103524)), null, Value(true)); }) : (straight4_71036 ? ({ Value t165912 = get(i_71020, NM(103), SITE(103525)); Value t165913 = ({ Arr* t165909 = array(3); spread(t165909, bodies8_71031); spread(t165909, own9_71032); spread(t165909, walkers4_71025); Value{t165909}; }); Value t165914 = ({ const Value t165910[] = {Value(((({ Value t165911 = get(g_71019, NM(296), SITE(103526)); (num(t165911) * num(get(g_71019, NM(296), SITE(103527)))); }) / (3.0 * hot3_71026)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_264, undefined, t165910, uint32_t(3)); }); Value t165915 = ({ 0.0; undefined; }); f1181(g_71019, U2_71035, t165912, t165913, t165914, 0.0, t165915, null, Value(less(get(g_71019, NM(1073), SITE(103528)), Value(3.0), 1))); }) : made(SHAPE(1763), {Value(0.0), ({ const Value t165916 = get(g_71019, NM(1075), SITE(103529)); truthy(t165916) ? t165916 : null; })})));
Value hit3_71040 = get(p_71039, NM(1075), SITE(103531)); Value stands5_71041 = ({ const Value t165918 = hit3_71040; !truthy(t165918) ? t165918 : Value((std::fabs(num(({ const Value t165917 = get(hit3_71040, NM(296), SITE(103532)); truthy(t165917) ? t165917 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t165919 = get(p_71039, NM(735), SITE(103533)); set(g_71019, NM(735), t165919, SITE(103534)); t165919; });
(void)({ const Value t165920 = hit3_71040; set(g_71019, NM(1075), t165920, SITE(103535)); t165920; });
(void)({ const Value t165925 = (truthy(({ const bool t165924 = !straight4_71036; t165924 ? Value(t165924) : ({ const Value t165923 = ({ const Value t165922 = hit3_71040; !truthy(t165922) ? t165922 : Value(less(get(p_71039, NM(735), SITE(103537)), Value(Jmin(near14_71038, 26.0)), 0)); }); !truthy(t165923) ? t165923 : stands5_71041; }); })) ? add(({ const Value t165921 = get(g_71019, NM(1877), SITE(103536)); truthy(t165921) ? t165921 : Value(0.0); }), dt_71023) : Value(0.0)); set(g_71019, NM(1877), t165925, SITE(103538)); t165925; });
(void)({ const double t165927 = (num(({ const Value t165926 = get(g_71019, NM(3142), SITE(103539)); truthy(t165926) ? t165926 : Value(0.0); })) - num(dt_71023)); set(g_71019, NM(3142), Value(t165927), SITE(103540)); t165927; });
if ((less(get(g_71019, NM(1877), SITE(103541)), Value(0.1), 1) && less(get(g_71019, NM(296), SITE(103542)), Value(0.5), 0))) {
{
(void)({ const Value t165929 = add(({ const Value t165928 = get(g_71019, NM(1073), SITE(103543)); truthy(t165928) ? t165928 : Value(0.0); }), dt_71023); set(g_71019, NM(1073), t165929, SITE(103544)); t165929; });
(void)({ const Value t165931 = g_71019; Value t165930 = get(t165931, NM(3143), SITE(103545)); if (t165930.none()) { t165930 = get(g_71019, NM(374), SITE(103547)); set(t165931, NM(3143), t165930, SITE(103546)); } t165930; });
}
} else {
if ((({ Value t165932 = get(g_71019, NM(3143), SITE(103548)); equal(t165932, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t165933 = get(g_71019, NM(374), SITE(103549)); (num(t165933) - num(get(g_71019, NM(3143), SITE(103550)))); })) > 3.0))) {
{
(void)({ const double t165934 = 0.0; set(g_71019, NM(1073), Value(t165934), SITE(103551)); t165934; });
(void)({ const Value t165935 = ({ 0.0; undefined; }); set(g_71019, NM(3143), t165935, SITE(103552)); t165935; });
}
}
}
if (truthy(get(g_71019, NM(639), SITE(103553)))) {
{
if (truthy(({ const Value t165941 = ({ const Value t165937 = ({ const bool t165936 = less(get(g_71019, NM(296), SITE(103554)), Value(0.05), 0); !t165936 ? Value(t165936) : stands5_71041; }); !truthy(t165937) ? t165937 : Value(!truthy(get(hit3_71040, NM(211), SITE(103555)))); }); !truthy(t165941) ? t165941 : Value(less(({ Value t165940 = get(g_71019, NM(639), SITE(103558)); ({ const Value t165939 = add(({ const Value t165938 = get(get(g_71019, NM(639), SITE(103556)), NM(1572), SITE(103557)); truthy(t165938) ? t165938 : Value(0.0); }), dt_71023); set(t165940, NM(1572), t165939, SITE(103559)); t165939; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t165942 = null; set(g_71019, NM(639), t165942, SITE(103560)); t165942; });
(void)({ const double t165943 = 0.0; set(g_71019, NM(3142), Value(t165943), SITE(103561)); t165943; });
}
}
}
} else {
if (((less(get(g_71019, NM(3142), SITE(103562)), Value(0.0), 2) && less(get(g_71019, NM(296), SITE(103563)), Value(3.4), 0)) && (std::fabs(d_71028) < 170.0))) {
{
(void)({ const double t165944 = 0.2; set(g_71019, NM(3142), Value(t165944), SITE(103564)); t165944; });
(void)({ const Value t165945 = null; set(g_71019, NM(1517), t165945, SITE(103565)); t165945; });
Value solid3_71054 = ({ Arr* t165946 = array(2); spread(t165946, bodies8_71031); spread(t165946, own9_71032); Value{t165946}; }); Value l_71055 = (rest5_71029 ? listed({TX(17), TX(89)}) : (equal(get(g_71019, NM(715), SITE(103568)), TX(11861)) ? listed({TX(11861), TX(392)}) : ((equal(get(g_71019, NM(715), SITE(103566)), TX(1387)) && !truthy(get(g_71019, NM(1139), SITE(103567)))) ? listed({TX(1387)}) : listed({TX(1561), TX(1387)}))));
if (truthy(({ const Value t165949 = ({ const Value t165948 = ({ const bool t165947 = (std::fabs(d_71028) > (num(get(G.STOP_1480, NM(428), SITE(103569))) - 20.0)); !t165947 ? Value(t165947) : get(g_71019, NM(1139), SITE(103570)); }); !truthy(t165948) ? t165948 : Value(!rest5_71029); }); truthy(t165949) ? t165949 : Value((rest5_71029 && (d_71028 > 30.0))); }))) {
(void)({ const Value t165950 = l_71055; ({ const Value t165951[] = {TX(11861), TX(392)}; invoke(t165950, NM(2), SITE(103571), t165951, uint32_t(2)); }); });
}
if ((less(get(g_71019, NM(3141), SITE(103572)), Value(11.0), 1) && (equal(get(g_71019, NM(715), SITE(103573)), TX(11861)) || (std::fabs(d_71028) > (num(get(G.STOP_1480, NM(428), SITE(103574))) - 20.0))))) {
(void)({ const bool t165952 = true; set(g_71019, NM(452), Value(t165952), SITE(103575)); t165952; });
}
if (truthy(get(g_71019, NM(452), SITE(103576)))) {
(void)({ const Value t165953 = l_71055; ({ const Value t165954[] = {TX(1845), TX(11911)}; invoke(t165953, NM(2), SITE(103577), t165954, uint32_t(2)); }); });
}

Box* plan9_71057 = box(null);
double far_2_71058 = Jmax(24.0, (3.5 * num(get(g_71019, NM(85), SITE(103578)))));
if ((!truthy(get(g_71019, NM(1139), SITE(103579))) && !equal(get(g_71019, NM(428), SITE(103580)), home2_71030))) {
{
Value q2_71065 = f11301(home2_71030, 40.0, 0.0, undefined, g_71019, i_71020, solid3_71054);
if (truthy(({ const Value t165961 = ({ const Value t165956 = q2_71065; !truthy(t165956) ? t165956 : Value(({ Value t165955 = get(get(q2_71065, NM(117), SITE(103581)), NM(101), SITE(103582)); less(t165955, add(get(g_71019, NM(1127), SITE(103583)), Value(1.2)), 2); })); }); !truthy(t165961) ? t165961 : Value(!truthy(({ const Value t165960 = get(q2_71065, NM(1075), SITE(103584)); !truthy(t165960) ? t165960 : Value(({ Value t165959 = get(q2_71065, NM(735), SITE(103585)); less(t165959, Value(({ double t165958 = ({ Value t165957 = get(g_71019, NM(1127), SITE(103586)); Jmax(num(t165957), num(get(get(q2_71065, NM(117), SITE(103587)), NM(101), SITE(103588)))); }); (t165958 - num(get(g_71019, NM(103), SITE(103589)))); })), 0); })); }))); }))) {
{
(void)(plan9_71057->v = q2_71065);
(void)({ Value t165964 = plan9_71057->v; ({ const double t165963 = ({ Value t165962 = get(g_71019, NM(1127), SITE(103590)); Jmax(num(t165962), num(add(get(get(q2_71065, NM(117), SITE(103591)), NM(101), SITE(103592)), Value(0.1)))); }); set(t165964, NM(1127), Value(t165963), SITE(103593)); t165963; }); });
}
}
}
}
if ((!truthy(plan9_71057->v) && ((!straight4_71036 || less(get(g_71019, NM(1877), SITE(103594)), Value(0.5), 1)) || less(get(g_71019, NM(3141), SITE(103595)), Value(3.0), 1)))) {
{
Value tights_71067 = (less(get(g_71019, NM(1073), SITE(103597)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t165965[] = {get(g_71019, NM(85), SITE(103596))}; call(G.tight_2030, undefined, t165965, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach9_71068 = (truthy(({ const bool t165969 = less(get(g_71019, NM(296), SITE(103598)), Value(0.1), 0); !t165969 ? Value(t165969) : ({ const Value t165968 = ({ const Value t165967 = ({ const Value t165966 = get(g_71019, NM(1139), SITE(103599)); truthy(t165966) ? t165966 : Value(!straight4_71036); }); truthy(t165967) ? t165967 : Value(!equal(get(g_71019, NM(428), SITE(103600)), home2_71030)); }); truthy(t165968) ? t165968 : Value(less(get(g_71019, NM(1877), SITE(103601)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r4_71070 = box(Value(0.0));
for (bool t165970 = false;; t165970 = true) { if (t165970) { r4_71070 = box(r4_71070->v); (void)(r4_71070->v = add(r4_71070->v, Value(0.4)));
 } if (!(less(r4_71070->v, Value(reach9_71068), 0) && !truthy(plan9_71057->v))) break;
{
if (truthy(({ const Value t165973 = r4_71070->v; !truthy(t165973) ? t165973 : Value(!truthy(({ const Value t165971 = self; ({ const Value t165972[] = {g_71019, i_71020, all6_71034, add(r4_71070->v, Value(0.5))}; invoke(t165971, NM(1503), SITE(103602), t165972, uint32_t(4)); }); }))); }))) {
{
Value q2_71071 = ({ const bool t165976 = (less(r4_71070->v, Value(2.0), 0) && less(get(g_71019, NM(1073), SITE(103603)), Value(8.0), 1)); !t165976 ? Value(t165976) : ({ const Value t165974 = get(self, NM(117), SITE(103604)); ({ const Value t165975[] = {Value(function(w11303, "", 1, {g_71019, i_71020, Value(reinterpret_cast<uint64_t>(r4_71070), 0), self}, 2))}; invoke(t165974, NM(208), SITE(103605), t165975, uint32_t(1)); }); }); });
if (truthy(({ const Value t165982 = q2_71071; !truthy(t165982) ? t165982 : ({ const Value t165977 = self; ({ const Value t165978[] = {q2_71071, i_71020, ({ Arr* t165979 = array(4); spread(t165979, get(self, NM(985), SITE(103606))); spread(t165979, ({ const Value t165980 = get(self, NM(117), SITE(103607)); ({ const Value t165981[] = {Value(function(w11304, "", 1, {q2_71071}, 2))}; invoke(t165980, NM(70), SITE(103608), t165981, uint32_t(1)); }); })); spread(t165979, walkers4_71025); spread(t165979, (truthy(get(self, NM(1062), SITE(103610))) ? listed({get(self, NM(1062), SITE(103609))}) : Value(array()))); Value{t165979}; }), Value(2.2)}; invoke(t165977, NM(1503), SITE(103611), t165978, uint32_t(4)); }); }); }))) {
{
(void)({ const double t165983 = 1.7; set(q2_71071, NM(158), Value(t165983), SITE(103612)); t165983; });
(void)({ const double t165984 = 0.0; set(q2_71071, NM(296), Value(t165984), SITE(103613)); t165984; });
}
}
break;
}
}
for (Walk t165985(({ const Value t165986[] = {l_71055}; construct(global(NM(306), SITE(103614)), t165986, uint32_t(1)); })); t165985.next();) { Value V5_71074 = t165985.now();
{
if ((equal(V5_71074, get(g_71019, NM(428), SITE(103615))) && straight4_71036)) {
continue;
}
for (Walk t165987(tights_71067); t165987.next();) { Value T6_71075 = t165987.now();
if (!truthy(plan9_71057->v)) {
{
Value q2_71076 = f11301(V5_71074, far_2_71058, num(r4_71070->v), T6_71075, g_71019, i_71020, solid3_71054);
if (truthy(({ const Value t165991 = ({ const Value t165988 = q2_71076; !truthy(t165988) ? t165988 : Value(f11302(q2_71076, hit3_71040, g_71019)); }); !truthy(t165991) ? t165991 : ({ const Value t165989 = self; ({ const Value t165990[] = {g_71019, element(G.YARD_2012, V5_71074)}; invoke(t165989, NM(359), SITE(103616), t165990, uint32_t(2)); }); }); }))) {
(void)(plan9_71057->v = q2_71076);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_71057->v) && !straight4_71036)) {
{
for (Walk t165992(({ const Value t165993[] = {l_71055}; construct(global(NM(306), SITE(103617)), t165993, uint32_t(1)); })); t165992.next();) { Value V5_71077 = t165992.now();
if (!truthy(plan9_71057->v)) {
{
Value q2_71078 = f11301(V5_71077, far_2_71058, 0.0, undefined, g_71019, i_71020, solid3_71054);
if (truthy(({ const Value t165999 = ({ const Value t165996 = q2_71078; !truthy(t165996) ? t165996 : Value((!truthy(get(q2_71078, NM(1075), SITE(103618))) || ({ Value t165995 = get(q2_71078, NM(735), SITE(103619)); less(t165995, add(({ Value t165994 = get(q2_71078, NM(1077), SITE(103620)); add(t165994, Value(G.KEEP6_2014)); }), Value(0.6)), 1); }))); }); !truthy(t165999) ? t165999 : ({ const Value t165997 = self; ({ const Value t165998[] = {g_71019, element(G.YARD_2012, V5_71077)}; invoke(t165997, NM(359), SITE(103621), t165998, uint32_t(2)); }); }); }))) {
(void)(plan9_71057->v = q2_71078);
}
}
}
}
}
}
}
}
if (truthy(plan9_71057->v)) {
{
Value on14_71079 = ({ const Value t166000 = walkers4_71025; ({ const Value t166001[] = {Value(function(w11305, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_71057), 0), g_71019}, 2))}; invoke(t166000, NM(70), SITE(103622), t166001, uint32_t(1)); }); });
for (Walk t166002(on14_71079); t166002.next();) { Value t_71082 = t166002.now();
(void)({ Value t166004; t166004 = ({ const Value t166005 = self; const Value t166006 = get(t166005, NM(2466), SITE(103623)); if (t166006.none()) goto L166003; ({ const Value t166007[] = {get(t_71082, NM(60), SITE(103624)), Value((30.0 - num(({ const Value t166008[] = {Value(d_71028), ({ Value t166009 = G.YARD_2012; element(t166009, get(plan9_71057->v, NM(428), SITE(103625))); })}; call(G.lat_2020, undefined, t166008, uint32_t(2)); })))), Value(0.2), Value(less(get(g_71019, NM(1073), SITE(103626)), Value(6.0), 1)), Value((30.0 - num(({ const Value t166010[] = {Value(d_71028), get(g_71019, NM(442), SITE(103627))}; call(G.lat_2020, undefined, t166010, uint32_t(2)); }))))}; call(t166006, t166005, t166007, uint32_t(5)); }); }); L166003: t166004; });
}
if (truthy(({ const Value t166011 = lengthOf(on14_71079, SITE(103628)); !truthy(t166011) ? t166011 : Value(less(get(g_71019, NM(1073), SITE(103629)), Value(15.0), 0)); }))) {
{
(void)({ const Value t166012 = plan9_71057->v; set(g_71019, NM(1517), t166012, SITE(103630)); t166012; });
(void)({ const Value t166013 = element(on14_71079, 0.0); set(g_71019, NM(2398), t166013, SITE(103631)); t166013; });
}
} else {
if (truthy(get(plan9_71057->v, NM(158), SITE(103632)))) {
(void)({ const Value t166014 = get(plan9_71057->v, NM(158), SITE(103633)); set(g_71019, NM(158), t166014, SITE(103634)); t166014; });
} else {
{
(void)({ const Value t166015 = made(SHAPE(1764), {get(plan9_71057->v, NM(117), SITE(103635)), get(plan9_71057->v, NM(2058), SITE(103636)), get(g_71019, NM(374), SITE(103637))}); set(g_71019, NM(639), t166015, SITE(103638)); t166015; });
(void)({ const Value t166016 = get(plan9_71057->v, NM(428), SITE(103639)); set(g_71019, NM(428), t166016, SITE(103640)); t166016; });
if (truthy(get(plan9_71057->v, NM(1127), SITE(103641)))) {
(void)({ const Value t166017 = get(plan9_71057->v, NM(1127), SITE(103642)); set(g_71019, NM(1127), t166017, SITE(103643)); t166017; });
}
(void)({ const double t166018 = 0.0; set(g_71019, NM(1877), Value(t166018), SITE(103644)); t166018; });
(void)({ const double t166019 = 0.0; set(g_71019, NM(1073), Value(t166019), SITE(103645)); t166019; });
(void)({ const Value t166020 = ({ 0.0; undefined; }); set(g_71019, NM(3143), t166020, SITE(103646)); t166020; });
(void)(p_71039 = ({ Value t166022 = ({ Value t166021 = G.YARD_2012; element(t166021, get(g_71019, NM(428), SITE(103647))); }); Value t166023 = get(i_71020, NM(103), SITE(103648)); f1181(g_71019, t166022, t166023, all6_71034, Value(9.0), 0.0, get(plan9_71057->v, NM(2058), SITE(103649)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_71042 = (!truthy(get(p_71039, NM(1075), SITE(103666))) ? 0.0 : (truthy(get(get(p_71039, NM(1075), SITE(103664)), NM(211), SITE(103665))) ? 0.6 : (truthy(({ const Value t166031 = get(g_71019, NM(639), SITE(103661)); truthy(t166031) ? t166031 : get(get(p_71039, NM(1075), SITE(103662)), NM(621), SITE(103663)); })) ? 0.1 : (truthy(({ const Value t166030 = ({ const bool t166028 = less(get(get(p_71039, NM(1075), SITE(103653)), NM(174), SITE(103654)), Value(0.0), 3); t166028 ? Value(t166028) : get(get(p_71039, NM(1075), SITE(103655)), NM(1062), SITE(103656)); }); truthy(t166030) ? t166030 : Value((!truthy(get(get(p_71039, NM(1075), SITE(103657)), NM(639), SITE(103658))) && (std::fabs(num(({ const Value t166029 = get(get(p_71039, NM(1075), SITE(103659)), NM(296), SITE(103660)); truthy(t166029) ? t166029 : Value(0.0); }))) < 0.3))); })) ? ({ double t166027 = ({ double t166026 = ({ double t166025 = G.KEEP6_2014; Jmax(t166025, num(add(({ const Value t166024[] = {get(g_71019, NM(85), SITE(103650))}; call(G.need_2039, undefined, t166024, uint32_t(1)); }), Value(0.1)))); }); (t166026 + (truthy(get(g_71019, NM(1139), SITE(103651))) ? 0.5 : 0.0)); }); (t166027 + ((std::fabs(d_71028) > 60.0) ? (0.7 * num(get(g_71019, NM(85), SITE(103652)))) : 0.0)); }) : 1.6))));
double left_71043 = ({ double t166033 = (truthy(({ const Value t166032 = get(g_71019, NM(639), SITE(103667)); truthy(t166032) ? t166032 : Value(!equal(get(g_71019, NM(428), SITE(103668)), home2_71030)); })) ? 1000000000.0 : near14_71038); double t166034 = (num(get(p_71039, NM(735), SITE(103669))) - keep4_71042); Jmin(Jmin(t166033, t166034), ahead3_71033); });
if (truthy(({ const Value t166039 = ({ const Value t166038 = ({ const Value t166037 = ({ const Value t166036 = ({ const Value t166035 = get(g_71019, NM(1139), SITE(103670)); !truthy(t166035) ? t166035 : Value(!truthy(get(g_71019, NM(639), SITE(103671)))); }); !truthy(t166036) ? t166036 : Value(less(get(g_71019, NM(296), SITE(103672)), Value(0.1), 0)); }); !truthy(t166037) ? t166037 : stands5_71041; }); !truthy(t166038) ? t166038 : Value(!truthy(get(hit3_71040, NM(211), SITE(103673)))); }); !truthy(t166039) ? t166039 : Value((left_71043 < 2.0)); }))) {
(void)(left_71043 = 0.0);
}
if (truthy(({ const bool t166042 = !truthy(get(g_71019, NM(639), SITE(103674))); !t166042 ? Value(t166042) : ({ const bool t166041 = !straight4_71036; t166041 ? Value(t166041) : ({ const Value t166040 = get(g_71019, NM(1517), SITE(103675)); !truthy(t166040) ? t166040 : stands5_71041; }); }); }))) {
(void)(left_71043 = 0.0);
}
if (truthy(({ const Value t166046 = ({ const Value t166043 = get(g_71019, NM(1139), SITE(103676)); !truthy(t166043) ? t166043 : Value((d_71028 > 120.0)); }); !truthy(t166046) ? t166046 : Value(equal(({ const Value t166044 = self; ({ const Value t166045[] = {g_71019, i_71020, dt_71023}; invoke(t166044, NM(3112), SITE(103677), t166045, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_71043 = ({ double t166056 = left_71043; Jmin(t166056, ({ double t166055 = ({ Value t166054 = add(get(i_71020, NM(103), SITE(103678)), Value(152.0)); Jmin(num(t166054), (truthy(({ const Value t166053 = ({ const Value t166051 = get(self, NM(1062), SITE(103685)); !truthy(t166051) ? t166051 : Value(({ Value t166050 = get(get(self, NM(1062), SITE(103686)), NM(103), SITE(103687)); less(t166050, add(get(i_71020, NM(103), SITE(103688)), Value(100.0)), 1); })); }); !truthy(t166053) ? t166053 : Value(({ Value t166052 = get(get(self, NM(1062), SITE(103689)), NM(103), SITE(103690)); less(t166052, get(g_71019, NM(103), SITE(103691)), 1); })); })) ? (({ double t166049 = ({ Value t166048 = get(get(self, NM(1062), SITE(103679)), NM(103), SITE(103680)); (num(t166048) - (num(({ Value t166047 = get(get(self, NM(1062), SITE(103681)), NM(85), SITE(103682)); add(t166047, get(g_71019, NM(85), SITE(103683))); })) / 2.0)); }); (t166049 - (1.3 * num(get(g_71019, NM(85), SITE(103684))))); }) - 3.0) : 1000000000000.0)); }); (t166055 - num(get(g_71019, NM(103), SITE(103692)))); })); }));
}
Value slow5_71044 = ({ const Value t166061 = ({ const Value t166057 = get(g_71019, NM(639), SITE(103693)); truthy(t166057) ? t166057 : Value((!truthy(get(g_71019, NM(1139), SITE(103694))) && !equal(get(g_71019, NM(428), SITE(103695)), home2_71030))); }); truthy(t166061) ? t166061 : ({ const Value t166060 = ({ const Value t166059 = ({ const Value t166058 = hit3_71040; !truthy(t166058) ? t166058 : stands5_71041; }); !truthy(t166059) ? t166059 : Value(!truthy(get(hit3_71040, NM(211), SITE(103696)))); }); !truthy(t166060) ? t166060 : Value((d_71028 > (-num(get(G.STOP_1480, NM(428), SITE(103697)))))); }); }); double top3_71045 = ({ double t166067 = (truthy(({ const bool t166065 = (d_71028 < (-num(get(G.STOP_1480, NM(428), SITE(103700))))); t166065 ? Value(t166065) : ({ const Value t166064 = get(g_71019, NM(1139), SITE(103701)); !truthy(t166064) ? t166064 : Value((d_71028 > 20.0)); }); })) ? ({ double t166063 = (truthy(({ const Value t166062 = get(g_71019, NM(1139), SITE(103698)); !truthy(t166062) ? t166062 : Value((d_71028 > 150.0)); })) ? 24.0 : 15.0); (t166063 * (truthy(get(g_71019, NM(1159), SITE(103699))) ? 1.7 : 1.0)); }) : (5.5 * hot3_71026)); double t166068 = (truthy(({ const Value t166066 = slow5_71044; !truthy(t166066) ? t166066 : Value((std::fabs(d_71028) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_71019, NM(85), SITE(103702))))) : 99.0); Jmin(Jmin(t166067, t166068), std::sqrt((((2.0 * 1.6) * hot3_71026) * Jmax(0.0, left_71043)))); }); Value was_71046 = get(g_71019, NM(296), SITE(103703));
(void)({ const double t166074 = Jmax(0.0, num(({ Value t166073 = get(g_71019, NM(296), SITE(103704)); add(t166073, ({ const Value t166069[] = {Value((top3_71045 - num(get(g_71019, NM(296), SITE(103705))))), Value((((-(({ Value t166071 = get(p_71039, NM(735), SITE(103706)); less(t166071, Value((1.0 + (({ Value t166070 = get(g_71019, NM(296), SITE(103707)); (num(t166070) * num(get(g_71019, NM(296), SITE(103708)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_71026) * num(dt_71023))), Value((((truthy(({ const Value t166072 = get(g_71019, NM(1139), SITE(103709)); !truthy(t166072) ? t166072 : Value((d_71028 > 150.0)); })) ? 2.6 : 1.7) * hot3_71026) * num(dt_71023)))}; call(G.clamp4_264, undefined, t166069, uint32_t(3)); })); }))); set(g_71019, NM(296), Value(t166074), SITE(103710)); t166074; });
if ((left_71043 < 0.05)) {
(void)({ const double t166075 = 0.0; set(g_71019, NM(296), Value(t166075), SITE(103711)); t166075; });
}
double go4_71047 = ({ double t166076 = (num(get(g_71019, NM(296), SITE(103712))) * num(dt_71023)); Jmin(t166076, Jmax(0.0, num(get(p_71039, NM(735), SITE(103713))))); });
if (((go4_71047 > 0.0) && !truthy(({ const Value t166077 = self; ({ const Value t166078[] = {g_71019, ({ Value t166079 = G.YARD_2012; element(t166079, get(g_71019, NM(428), SITE(103714))); }), Value(go4_71047), get(g_71019, NM(296), SITE(103715)), i_71020, all6_71034, dt_71023}; invoke(t166077, NM(716), SITE(103716), t166078, uint32_t(7)); }); })))) {
(void)({ const double t166080 = 0.0; set(g_71019, NM(296), Value(t166080), SITE(103717)); t166080; });
}
(void)({ const double t166082 = ((({ Value t166081 = get(g_71019, NM(296), SITE(103718)); less(t166081, Value((num(was_71046) - (0.4 * num(dt_71023)))), 0); }) || (!truthy(get(g_71019, NM(1139), SITE(103719))) && less(get(g_71019, NM(296), SITE(103720)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_71019, NM(392), Value(t166082), SITE(103721)); t166082; });
(void)({ const Value t166086 = ({ const Value t166085 = ({ const bool t166084 = (d_71028 < ((-num(get(G.STOP_1480, NM(428), SITE(103722)))) - 20.0)); t166084 ? Value(t166084) : ({ const Value t166083 = get(g_71019, NM(1139), SITE(103723)); !truthy(t166083) ? t166083 : Value(less(Value(d_71028), get(G.STOP_1480, NM(428), SITE(103724)), 1)); }); }); truthy(t166085) ? t166085 : Value(!!truthy(get(g_71019, NM(639), SITE(103725)))); }); set(g_71019, NM(653), t166086, SITE(103726)); t166086; });
if (truthy(get(g_71019, NM(639), SITE(103727)))) {
{
double gone2_71083 = ({ Value t166087 = get(g_71019, NM(374), SITE(103728)); (num(t166087) - num(get(get(g_71019, NM(639), SITE(103729)), NM(123), SITE(103730)))); });
(void)({ Value t166091 = get(g_71019, NM(639), SITE(103734)); ({ const Value t166090 = ({ const Value t166088 = get(get(g_71019, NM(639), SITE(103731)), NM(117), SITE(103732)); ({ const Value t166089[] = {Value(function(w11307, "", 1, {Value(gone2_71083)}, 2))}; invoke(t166088, NM(70), SITE(103733), t166089, uint32_t(1)); }); }); set(t166091, NM(117), t166090, SITE(103735)); t166090; }); });
if (truthy(({ const Value t166092[] = {Value(({ Value t166094 = get(g_71019, NM(442), SITE(103736)); (num(t166094) - num(({ Value t166093 = G.YARD_2012; element(t166093, get(g_71019, NM(428), SITE(103737))); }))); })), get(g_71019, NM(847), SITE(103738))}; call(G.inLane_2035, undefined, t166092, uint32_t(2)); }))) {
(void)({ const Value t166095 = null; set(g_71019, NM(639), t166095, SITE(103739)); t166095; });
}
}
}
bool waits_71048 = less(get(g_71019, NM(296), SITE(103740)), Value(0.1), 0);
(void)({ const Value t166097 = (waits_71048 ? add(({ const Value t166096 = get(g_71019, NM(1074), SITE(103741)); truthy(t166096) ? t166096 : Value(0.0); }), dt_71023) : Value(0.0)); set(g_71019, NM(1074), t166097, SITE(103742)); t166097; });
(void)({ const Value t166106 = (truthy(({ const bool t166105 = waits_71048; !t166105 ? Value(t166105) : ({ Value t166103; t166103 = ({ const Value t166104 = get(p_71039, NM(1075), SITE(103746)); if (t166104.none()) goto L166102; get(t166104, NM(1062), SITE(103747)); }); L166102: t166103; }); })) ? add(({ const Value t166098 = get(g_71019, NM(3141), SITE(103743)); truthy(t166098) ? t166098 : Value(0.0); }), dt_71023) : (waits_71048 ? ({ const Value t166099 = get(g_71019, NM(3141), SITE(103744)); truthy(t166099) ? t166099 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t166101 = ({ const Value t166100 = get(g_71019, NM(3141), SITE(103745)); truthy(t166100) ? t166100 : Value(0.0); }); (num(t166101) - (num(dt_71023) * 0.5)); }))))); set(g_71019, NM(3141), t166106, SITE(103748)); t166106; });
if (truthy(({ const Value t166118 = ({ const Value t166117 = ({ const Value t166115 = ({ const Value t166111 = ({ const Value t166110 = ({ Value t166108; t166108 = ({ const Value t166109 = get(p_71039, NM(1075), SITE(103749)); if (t166109.none()) goto L166107; get(t166109, NM(1062), SITE(103750)); }); L166107: t166108; }); !truthy(t166110) ? t166110 : Value(waits_71048); }); !truthy(t166111) ? t166111 : Value(!truthy(get(g_71019, NM(3144), SITE(103751)))); }); !truthy(t166115) ? t166115 : Value(({ Value t166114 = get(g_71019, NM(3141), SITE(103752)); less(t166114, ({ const Value t166113 = ({ Value t166112 = G.PATIENCE2_2112; element(t166112, get(get(get(self, NM(4), SITE(103753)), NM(104), SITE(103754)), NM(80), SITE(103755))); }); truthy(t166113) ? t166113 : Value(4.0); }), 1); })); }); !truthy(t166117) ? t166117 : Value(({ Value t166116 = get(self, NM(502), SITE(103756)); less(t166116, get(self, NM(2348), SITE(103757)), 1); })); }); !truthy(t166118) ? t166118 : Value((std::fabs(num(get(get(self, NM(1062), SITE(103758)), NM(296), SITE(103759)))) < 0.5)); }))) {
{
if (!equal(({ Value t166120; t166120 = ({ const Value t166121 = self; const Value t166122 = get(t166121, NM(1012), SITE(103760)); if (t166122.none()) goto L166119; ({ const Value t166123[] = {g_71019, Value((30.0 - num(({ const Value t166124[] = {Value(d_71028), get(g_71019, NM(442), SITE(103761))}; call(G.lat_2020, undefined, t166124, uint32_t(2)); }))))}; call(t166122, t166121, t166123, uint32_t(2)); }); }); L166119: t166120; }), Value(false))) {
{
(void)({ const bool t166125 = true; set(g_71019, NM(3144), Value(t166125), SITE(103762)); t166125; });
(void)({ const Value t166126 = add(get(self, NM(502), SITE(103763)), Value(9.0)); set(self, NM(2348), t166126, SITE(103764)); t166126; });
}
}
}
}
if (waits_71048) {
{
for (Walk t166127(walkers4_71025); t166127.next();) { Value t_71085 = t166127.now();
if (({ Value t166128 = get(g_71019, NM(476), SITE(103765)); f1179(t166128, get(t_71085, NM(476), SITE(103766)), Value((-0.1)), undefined); })) {
(void)({ Value t166130; t166130 = ({ const Value t166131 = self; const Value t166132 = get(t166131, NM(2466), SITE(103767)); if (t166132.none()) goto L166129; ({ const Value t166133[] = {get(t_71085, NM(60), SITE(103768)), Value((30.0 - num(({ const Value t166134[] = {Value(d_71028), get(g_71019, NM(442), SITE(103769))}; call(G.lat_2020, undefined, t166134, uint32_t(2)); })))), dt_71023, Value(true)}; call(t166132, t166131, t166133, uint32_t(4)); }); }); L166129: t166130; });
}
}
if (truthy(({ const Value t166140 = ({ const Value t166139 = ({ Value t166136; t166136 = ({ const Value t166137 = get(p_71039, NM(1075), SITE(103770)); if (t166137.none()) goto L166135; get(t166137, NM(211), SITE(103771)); }); L166135: t166136; }); !truthy(t166139) ? t166139 : Value(({ Value t166138 = get(g_71019, NM(1074), SITE(103772)); less(t166138, Value((truthy(get(g_71019, NM(639), SITE(103773))) ? 0.3 : 2.5)), 1); })); }); !truthy(t166140) ? t166140 : get(get(p_71039, NM(1075), SITE(103774)), NM(60), SITE(103775)); }))) {
(void)({ Value t166142; t166142 = ({ const Value t166143 = self; const Value t166144 = get(t166143, NM(2466), SITE(103776)); if (t166144.none()) goto L166141; ({ const Value t166145[] = {get(get(p_71039, NM(1075), SITE(103777)), NM(60), SITE(103778)), Value((30.0 - num(({ const Value t166146[] = {Value(d_71028), ({ Value t166147 = G.YARD_2012; element(t166147, get(g_71019, NM(428), SITE(103779))); })}; call(G.lat_2020, undefined, t166146, uint32_t(2)); })))), dt_71023, Value(less(get(g_71019, NM(1073), SITE(103780)), Value(8.0), 1)), Value((30.0 - num(({ const Value t166148[] = {Value(d_71028), get(g_71019, NM(442), SITE(103781))}; call(G.lat_2020, undefined, t166148, uint32_t(2)); }))))}; call(t166144, t166143, t166145, uint32_t(5)); }); }); L166141: t166142; });
}
}
}
if ((!truthy(get(g_71019, NM(1139), SITE(103782))) && !truthy(get(g_71019, NM(639), SITE(103783))))) {
{
bool row9_71086 = (equal(get(g_71019, NM(428), SITE(103784)), home2_71030) && straight4_71036);
if (((row9_71086 && less(get(g_71019, NM(296), SITE(103785)), Value(0.05), 0)) && (({ Value t166149 = get(g_71019, NM(1127), SITE(103786)); (num(t166149) - num(get(g_71019, NM(103), SITE(103787)))); }) < 0.4))) {
{
(void)({ const double t166150 = 0.0; set(g_71019, NM(174), Value(t166150), SITE(103788)); t166150; });
(void)({ const bool t166151 = false; set(g_71019, NM(1159), Value(t166151), SITE(103789)); t166151; });
(void)({ const double t166152 = 0.0; set(g_71019, NM(1074), Value(t166152), SITE(103790)); t166152; });
}
} else {
if ((!equal(get(g_71019, NM(776), SITE(103791)), TX(1387)) && ((!equal(get(g_71019, NM(428), SITE(103792)), home2_71030) && (near14_71038 < 2.5)) || less(get(g_71019, NM(1074), SITE(103793)), Value(3.0), 1)))) {
{
Value q2_71088 = ({ const Value t166153 = self; ({ const Value t166154[] = {get(g_71019, NM(776), SITE(103794)), get(g_71019, NM(85), SITE(103795)), Value(true), g_71019}; invoke(t166153, NM(3140), SITE(103796), t166154, uint32_t(4)); }); });
if ((row9_71086 && (std::fabs(({ Value t166155 = get(g_71019, NM(1127), SITE(103797)); (num(t166155) - num(get(g_71019, NM(103), SITE(103798)))); })) < 2.4))) {
(void)({ const Value t166156 = get(g_71019, NM(103), SITE(103799)); set(g_71019, NM(1127), t166156, SITE(103800)); t166156; });
} else {
if (truthy(({ const Value t166163 = ({ const Value t166161 = q2_71088; !truthy(t166161) ? t166161 : Value(({ Value t166160 = get(q2_71088, NM(1127), SITE(103801)); less(t166160, ({ Value t166159 = get(g_71019, NM(103), SITE(103802)); add(t166159, (row9_71086 ? Value((-0.3)) : ({ Value t166158 = get(g_71019, NM(85), SITE(103803)); add(t166158, ({ const Value t166157[] = {get(g_71019, NM(85), SITE(103804))}; call(G.into_2037, undefined, t166157, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t166163) ? t166163 : Value((std::fabs(({ Value t166162 = get(q2_71088, NM(1127), SITE(103805)); (num(t166162) - num(get(g_71019, NM(1127), SITE(103806)))); })) > 0.3)); }))) {
{
(void)({ const Value t166164 = get(q2_71088, NM(1127), SITE(103807)); set(g_71019, NM(1127), t166164, SITE(103808)); t166164; });
(void)({ const Value t166165 = get(q2_71088, NM(1102), SITE(103809)); set(g_71019, NM(1102), t166165, SITE(103810)); t166165; });
}
} else {
if ((!equal(get(g_71019, NM(428), SITE(103811)), home2_71030) || less(get(g_71019, NM(1074), SITE(103812)), Value(25.0), 1))) {
(void)f11308(g_71019);
}
}
}
}
} else {
if ((equal(get(g_71019, NM(776), SITE(103813)), TX(1387)) && less(get(g_71019, NM(1074), SITE(103814)), Value(25.0), 1))) {
(void)({ const Value t166166 = get(g_71019, NM(103), SITE(103815)); set(g_71019, NM(1127), t166166, SITE(103816)); t166166; });
}
}
}
(void)({ const bool t166167 = false; set(g_71019, NM(172), Value(t166167), SITE(103817)); t166167; });
}
}
if (({ Value t166169 = get(g_71019, NM(103), SITE(103818)); less(t166169, add(({ Value t166168 = get(i_71020, NM(103), SITE(103819)); add(t166168, get(G.STOP_1480, NM(123), SITE(103820))); }), Value(90.0)), 1); })) {
(void)({ const Value t166170 = get(self, NM(117), SITE(103821)); ({ const Value t166171[] = {n3_71024, Value(1.0)}; invoke(t166170, NM(526), SITE(103822), t166171, uint32_t(2)); }); });
}
return undefined;
}
// function 63261
Value w11303(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_71019 = c.fn->held_()[0]; const Value i_71020 = c.fn->held_()[1]; Box* r4_71070 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_71072 = c[0]; 
return ({ const Value t166188 = ({ const Value t166184 = ({ const Value t166183 = ({ const bool t166182 = ((!equal(q3_71072, g_71019) && !truthy(get(q3_71072, NM(1590), SITE(103836)))) && !truthy(get(q3_71072, NM(639), SITE(103837)))); !t166182 ? Value(t166182) : ({ const bool t166181 = less(get(q3_71072, NM(174), SITE(103838)), Value(0.0), 0); t166181 ? Value(t166181) : get(q3_71072, NM(1139), SITE(103839)); }); }); !truthy(t166183) ? t166183 : Value((std::fabs(num(get(q3_71072, NM(296), SITE(103840)))) < 0.1)); }); !truthy(t166184) ? t166184 : Value(!less(get(q3_71072, NM(158), SITE(103841)), Value(0.0), 1)); }); !truthy(t166188) ? t166188 : Value(({ Value t166187 = get(q3_71072, NM(476), SITE(103842)); f1179(t166187, ({ const Value t166185 = self; ({ const Value t166186[] = {g_71019, i_71020, add(r4_71070->v, Value(0.5))}; invoke(t166185, NM(148), SITE(103843), t166186, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// push 68026
static Sleeper g11401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71361 = c.fn->held_()[0]; const Value S44_71360 = c.fn->held_()[1]; const Value c2_71362 = c.fn->held_()[2]; Value x_71364 = c[0]; 
(void)({ const Value t167283 = TX(1375); set(a2_71361, NM(361), t167283, SITE(104681)); t167283; });
double dir_71365 = (less(x_71364, get(a2_71361, NM(7), SITE(104682)), 0) ? (-1.0) : 1.0);
(void)({ const Value t167284 = S44_71360; ({ const Value t167285[] = {({ const Value t167286 = Value(function(w11402, "", 0, {a2_71361, c2_71362}, 0)); call(t167286, undefined, nullptr, uint32_t(0)); })}; invoke(t167284, NM(453), SITE(104683), t167285, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167287 = a2_71361; ({ const Value t167288[] = {x_71364, get(S44_71360, NM(493), SITE(104684)), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t167287, NM(1131), SITE(104685), t167288, uint32_t(3)); }); })});
co_return undefined;
}
Value w11401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68573
Value w11445(const Call& c) { (void)c;     Value a2_71498 = c[0]; 
return ({ const Value t168403 = a2_71498; ({ const Value t168404[] = {Value(1.0)}; invoke(t168403, NM(143), SITE(105476), t168404, uint32_t(1)); }); });
}
// function 70622
Value w11635(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_72108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t170775 = listOf(c[0]); Value zb_72128 = element(t170775, 0.0); Value a3_72129 = element(t170775, 1.0); Value b_72130 = element(t170775, 2.0); 
return Value(((less(({ const Value t170776[] = {Value((num(zb_72128) - num(z0_72109->v)))}; call(G.abs8_2202, undefined, t170776, uint32_t(1)); }), Value(1.0), 0) && less(x02_72108->v, a3_72129, 1)) && less(x02_72108->v, b_72130, 0)));
}
// function 75160
Value w11994(const Call& c) { (void)c;     Value e_73979 = c[0]; 
return Value(less(element(e_73979, 1.0), Value(0.0), 1));
}
// function 75541
Value w12015(const Call& c) { (void)c;     Value q2_74122 = c[0]; 
return Value((equal(get(q2_74122, NM(152), SITE(110503)), Value(0.0)) && !truthy(get(q2_74122, NM(452), SITE(110504)))));
}
// snowman 76377
Value w12087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74438 = c[0]; Value P15_74439 = c[1]; Value r4_74440 = c[2]; Value thumb_74441 = c[3]; 
Value w_74442 = get(c2_74438, NM(290), SITE(111296));
(void)({ const Value t176198 = ({ const Value t176197[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_74439, undefined, t176197, uint32_t(1)); }); set(c2_74438, NM(27), t176198, SITE(111297)); t176198; });
for (Walk t176199(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t176199.next();) { const Value t176200 = listOf(t176199.now()); Value y_74443 = element(t176200, 0.0); Value R6_74444 = element(t176200, 1.0);
{
(void)({ const Value t176201 = c2_74438; invoke(t176201, NM(119), SITE(111298), nullptr, uint32_t(0)); });
(void)({ const Value t176202 = c2_74438; ({ const Value t176203[] = {Value(0.0), y_74443, R6_74444, Value(0.0), Value(G.TAU27_2392)}; invoke(t176202, NM(275), SITE(111299), t176203, uint32_t(5)); }); });
(void)({ const Value t176204 = c2_74438; invoke(t176204, NM(204), SITE(111300), nullptr, uint32_t(0)); });
(void)({ const double t176205 = (num(w_74442) * 0.7); set(c2_74438, NM(290), Value(t176205), SITE(111301)); t176205; });
(void)({ const Value t176206 = c2_74438; invoke(t176206, NM(291), SITE(111302), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176208 = ({ const Value t176207[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_74439, undefined, t176207, uint32_t(1)); }); set(c2_74438, NM(27), t176208, SITE(111303)); t176208; });
(void)({ const Value t176209 = c2_74438; invoke(t176209, NM(119), SITE(111304), nullptr, uint32_t(0)); });
(void)({ const Value t176210 = c2_74438; ({ const Value t176211[] = {Value(0.2), Value(1.74)}; invoke(t176210, NM(326), SITE(111305), t176211, uint32_t(2)); }); });
(void)({ const Value t176212 = c2_74438; ({ const Value t176213[] = {Value(0.52), Value(1.68)}; invoke(t176212, NM(276), SITE(111306), t176213, uint32_t(2)); }); });
(void)({ const Value t176214 = c2_74438; ({ const Value t176215[] = {Value(0.21), Value(1.64)}; invoke(t176214, NM(276), SITE(111307), t176215, uint32_t(2)); }); });
(void)({ const Value t176216 = c2_74438; invoke(t176216, NM(204), SITE(111308), nullptr, uint32_t(0)); });
(void)({ const Value t176218 = ({ const Value t176217[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_74439, undefined, t176217, uint32_t(1)); }); set(c2_74438, NM(27), t176218, SITE(111309)); t176218; });
(void)({ const Value t176219 = c2_74438; invoke(t176219, NM(119), SITE(111310), nullptr, uint32_t(0)); });
(void)({ const Value t176220 = c2_74438; ({ const Value t176221[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_2392)}; invoke(t176220, NM(275), SITE(111311), t176221, uint32_t(5)); }); });
for (Walk t176222(listed({Value(1.05), Value(1.25)})); t176222.next();) { Value y_74445 = t176222.now();
{
(void)({ const Value t176223 = c2_74438; ({ const Value t176224[] = {Value(0.34), y_74445}; invoke(t176223, NM(326), SITE(111312), t176224, uint32_t(2)); }); });
(void)({ const Value t176225 = c2_74438; ({ const Value t176226[] = {Value(0.32), y_74445, Value(0.035), Value(0.0), Value(G.TAU27_2392)}; invoke(t176225, NM(275), SITE(111313), t176226, uint32_t(5)); }); });
}
}
(void)({ const Value t176227 = c2_74438; invoke(t176227, NM(204), SITE(111314), nullptr, uint32_t(0)); });
if (less(r4_74440, Value(0.6), 0)) {
{
(void)({ const Value t176228 = c2_74438; ({ const Value t176229[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t176228, NM(46), SITE(111315), t176229, uint32_t(4)); }); });
(void)({ const Value t176230 = c2_74438; ({ const Value t176231[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t176230, NM(46), SITE(111316), t176231, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t176233 = ({ const Value t176232[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_74439, undefined, t176232, uint32_t(1)); }); set(c2_74438, NM(27), t176233, SITE(111317)); t176233; });
(void)({ const Value t176234 = c2_74438; invoke(t176234, NM(119), SITE(111318), nullptr, uint32_t(0)); });
(void)({ const Value t176235 = c2_74438; ({ const Value t176236[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t176235, NM(275), SITE(111319), t176236, uint32_t(5)); }); });
(void)({ const Value t176237 = c2_74438; invoke(t176237, NM(204), SITE(111320), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176239 = ({ const Value t176238[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_74439, undefined, t176238, uint32_t(1)); }); set(c2_74438, NM(289), t176239, SITE(111321)); t176239; });
(void)({ const double t176240 = Jmax(0.05, num(w_74442)); set(c2_74438, NM(290), Value(t176240), SITE(111322)); t176240; });
(void)({ const Value t176241 = c2_74438; invoke(t176241, NM(119), SITE(111323), nullptr, uint32_t(0)); });
(void)({ const Value t176242 = c2_74438; ({ const Value t176243[] = {Value((-0.3)), Value(1.3)}; invoke(t176242, NM(326), SITE(111324), t176243, uint32_t(2)); }); });
(void)({ const Value t176244 = c2_74438; ({ const Value t176245[] = {Value((-0.75)), Value(1.05)}; invoke(t176244, NM(276), SITE(111325), t176245, uint32_t(2)); }); });
if (truthy(thumb_74441)) {
{
(void)({ const Value t176246 = c2_74438; ({ const Value t176247[] = {Value(0.3), Value(1.28)}; invoke(t176246, NM(326), SITE(111326), t176247, uint32_t(2)); }); });
(void)({ const Value t176248 = c2_74438; ({ const Value t176249[] = {Value(0.8), Value(1.36)}; invoke(t176248, NM(276), SITE(111327), t176249, uint32_t(2)); }); });
(void)({ const Value t176250 = c2_74438; ({ const Value t176251[] = {Value(0.84), Value(1.58)}; invoke(t176250, NM(276), SITE(111328), t176251, uint32_t(2)); }); });
(void)({ const Value t176252 = c2_74438; ({ const Value t176253[] = {Value(0.8), Value(1.36)}; invoke(t176252, NM(326), SITE(111329), t176253, uint32_t(2)); }); });
(void)({ const Value t176254 = c2_74438; ({ const Value t176255[] = {Value(0.96), Value(1.36)}; invoke(t176254, NM(276), SITE(111330), t176255, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t176256 = c2_74438; ({ const Value t176257[] = {Value(0.3), Value(1.28)}; invoke(t176256, NM(326), SITE(111331), t176257, uint32_t(2)); }); });
(void)({ const Value t176258 = c2_74438; ({ const Value t176259[] = {Value(0.72), Value(1.5)}; invoke(t176258, NM(276), SITE(111332), t176259, uint32_t(2)); }); });
}
}
(void)({ const Value t176260 = c2_74438; invoke(t176260, NM(291), SITE(111333), nullptr, uint32_t(0)); });
return undefined;
}
// mixc2 78992
Value w12351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76096 = c[0]; Value b_76097 = c[1]; Value t_76098 = c[2]; 
return listed({({ const Value t179728[] = {element(a2_76096, 0.0), element(b_76097, 0.0), t_76098}; call(G.mix3_265, undefined, t179728, uint32_t(3)); }), ({ const Value t179729[] = {element(a2_76096, 1.0), element(b_76097, 1.0), t_76098}; call(G.mix3_265, undefined, t179729, uint32_t(3)); }), ({ const Value t179730[] = {element(a2_76096, 2.0), element(b_76097, 2.0), t_76098}; call(G.mix3_265, undefined, t179730, uint32_t(3)); })});
}
// pieces 79805
Value w12407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76432 = c[0]; 
if (!truthy(lengthOf(get(self, NM(117), SITE(114351)), SITE(114352)))) {
return Value(array());
}
const Value t180363 = K2_76432; needObject(t180363); Value box11_76433 = get(t180363, NM(476), SITE(114353)); Value right2_76434 = get(t180363, NM(595), SITE(114354)); Value PX_76435 = get(t180363, NM(592), SITE(114355)); Value PY_76436 = get(t180363, NM(593), SITE(114356)); Value world_76437 = get(t180363, NM(500), SITE(114357)); Value f3_76438 = get(t180363, NM(116), SITE(114358)); Value dz_76439 = get(t180363, NM(587), SITE(114359)); Value css12_76440 = get(t180363, NM(555), SITE(114360)); Value mixc18_76441 = get(t180363, NM(556), SITE(114361)); Value L5_76442 = get(t180363, NM(207), SITE(114362)); Value c2_76443 = get(t180363, NM(186), SITE(114363)); Value WHITE36_76444 = get(t180363, NM(1229), SITE(114364)); Value BLACK23_76445 = get(t180363, NM(1230), SITE(114365)); Value H7_76446 = get(world_76437, NM(42), SITE(114366)); Value rows6_76447 = construct(global(NM(679), SITE(114367)), nullptr, uint32_t(0));
for (Walk t180364(get(self, NM(117), SITE(114368))); t180364.next();) { Value p_76448 = t180364.now();
{
double k_76449 = Jround((num(get(p_76448, NM(493), SITE(114369))) / 1.2));
(void)({ const Value t180372 = ({ const Value t180371 = ({ const Value t180365 = rows6_76447; ({ const Value t180366[] = {Value(k_76449)}; invoke(t180365, NM(75), SITE(114370), t180366, uint32_t(1)); }); }); truthy(t180371) ? t180371 : ({ const Value t180369 = ({ const Value t180367 = rows6_76447; ({ const Value t180368[] = {Value(k_76449), Value(array())}; invoke(t180367, NM(76), SITE(114371), t180368, uint32_t(2)); }); }); ({ const Value t180370[] = {Value(k_76449)}; invoke(t180369, NM(75), SITE(114372), t180370, uint32_t(1)); }); }); }); ({ const Value t180373[] = {p_76448}; invoke(t180372, NM(2), SITE(114373), t180373, uint32_t(1)); }); });
}
}
return ({ const Value t180375 = ({ Arr* t180374 = array(1); spread(t180374, rows6_76447); Value{t180374}; }); ({ const Value t180376[] = {Value(function(w12408, "", 1, {f3_76438, dz_76439, PX_76435, PY_76436, H7_76446, box11_76433, right2_76434, c2_76443, css12_76440, mixc18_76441, K2_76432, L5_76442, WHITE36_76444, BLACK23_76445}, 2))}; invoke(t180375, NM(16), SITE(114374), t180376, uint32_t(1)); }); });
}
// lin1 80505
Value w12426(const Call& c) { (void)c;     Value v_76548 = c[0]; 
return Value((less((v_76548 = Value((num(v_76548) / 255.0))), Value(0.04045), 2) ? (num(v_76548) / 12.92) : Jpow((num(add(v_76548, Value(0.055))) / 1.055), 2.4)));
}
// s8 80511
Value w12427(const Call& c) { Globals& G = *now_; (void)c;     Value v_76551 = c[0]; 
if (less(v_76551, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_76551, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_76551, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_76551)));
}
double q2_76552 = (num(v_76551) * 4096.0); double i_76553 = double(i32(q2_76552) | i32(0.0));
return ({ Value t180512 = element(G.TO8_2575, i_76553); add(t180512, Value((({ Value t180511 = element(G.TO8_2575, (i_76553 + 1.0)); (num(t180511) - num(element(G.TO8_2575, i_76553))); }) * (q2_76552 - i_76553)))); });
}
// dyke 81590
Value w12487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76864 = c[0]; 
return ({ const Value t181183[] = {({ const Value t181184[] = {get(get(self, NM(4), SITE(114850)), NM(492), SITE(114851)), Value(625.0), Value((num(X_76864) / 2100.0))}; call(G.noise_269, undefined, t181184, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_267, undefined, t181183, uint32_t(3)); });
}
// seaShare 81633
Value w12493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76897 = c[0]; Value z_76898 = c[1]; Value t181239 = c[2]; if (t181239.undef()) t181239 = ({ const Value t181240 = get(self, NM(4), SITE(114893)); ({ const Value t181241[] = {X_76897}; invoke(t181240, NM(684), SITE(114894), t181241, uint32_t(1)); }); }); Value b_76899 = t181239; 
Value G23_76900 = get(self, NM(646), SITE(114895));
if (({ Value t181242 = get(self, NM(3269), SITE(114896)); equal(t181242, ({ 0.0; undefined; })); })) {
(void)({ const Value t181248 = ({ const bool t181247 = !truthy(get(get(get(self, NM(4), SITE(114897)), NM(104), SITE(114898)), NM(64), SITE(114899))); !t181247 ? Value(t181247) : ({ const Value t181245 = ({ const Value t181243 = global(NM(50), SITE(114900)); ({ const Value t181244[] = {G23_76900}; invoke(t181243, NM(1415), SITE(114901), t181244, uint32_t(1)); }); }); ({ const Value t181246[] = {Value(function(w12494, "", 1, {}, 2))}; invoke(t181245, NM(73), SITE(114902), t181246, uint32_t(1)); }); }); }); set(self, NM(3269), t181248, SITE(114903)); t181248; });
}
if (!truthy(get(self, NM(3269), SITE(114904)))) {
return ({ double t181249 = (truthy(get(element(G23_76900, element(b_76899, 0.0)), NM(724), SITE(114905))) ? (1.0 - num(element(b_76899, 2.0))) : 0.0); add(Value(t181249), (truthy(get(element(G23_76900, element(b_76899, 1.0)), NM(724), SITE(114906))) ? element(b_76899, 2.0) : Value(0.0))); });
}
if (less(z_76898, Value(150.0), 1)) {
{
Value u_76902 = ({ const Value t181250[] = {z_76898, Value(150.0), Value(1100.0)}; call(G.ease_267, undefined, t181250, uint32_t(3)); });
(void)(b_76899 = ({ const Value t181251 = get(self, NM(4), SITE(114907)); ({ const Value t181252[] = {add(X_76897, Value((num(u_76902) * ({ double t181257 = ({ double t181255 = (560.0 * num(({ const Value t181253[] = {get(get(self, NM(4), SITE(114908)), NM(492), SITE(114909)), Value(623.0), Value((num(z_76898) / 760.0))}; call(G.noise_269, undefined, t181253, uint32_t(3)); }))); (t181255 + (260.0 * num(({ const Value t181254[] = {get(get(self, NM(4), SITE(114910)), NM(492), SITE(114911)), Value(624.0), Value((num(z_76898) / 210.0))}; call(G.noise_269, undefined, t181254, uint32_t(3)); })))); }); (t181257 + (70.0 * num(({ const Value t181256[] = {get(get(self, NM(4), SITE(114912)), NM(492), SITE(114913)), Value(628.0), Value((num(z_76898) / 60.0))}; call(G.noise_269, undefined, t181256, uint32_t(3)); })))); }))))}; invoke(t181251, NM(684), SITE(114914), t181252, uint32_t(1)); }); }));
}
}
return ({ double t181258 = (truthy(get(element(G23_76900, element(b_76899, 0.0)), NM(724), SITE(114915))) ? (1.0 - num(element(b_76899, 2.0))) : 0.0); add(Value(t181258), (truthy(get(element(G23_76900, element(b_76899, 1.0)), NM(724), SITE(114916))) ? element(b_76899, 2.0) : Value(0.0))); });
}
// snow 88237
Value w12669(const Call& c) { (void)c;     Value e_78026 = c[0]; 
return Value((less(get(e_78026, NM(613), SITE(116645)), Value(0.5), 1) && less(get(e_78026, NM(65), SITE(116646)), Value(0.6), 0)));
}
// crag 88263
Value w12675(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78038 = c[0]; Value X_78039 = c[1]; Value z_78040 = c[2]; 
return ({ const Value t184127[] = {({ Value t184130 = ({ const Value t184128[] = {sd_78038, Value((1660.0 + double(i32((num(z_78040) / 700.0)) | i32(0.0)))), Value((num(X_78039) / ((num(z_78040) * 0.5) + 320.0)))}; call(G.noise_269, undefined, t184128, uint32_t(3)); }); add(t184130, Value((0.12 * num(({ const Value t184129[] = {sd_78038, Value(1661.0), Value((num(X_78039) / ((num(z_78040) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t184129, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_267, undefined, t184127, uint32_t(3)); });
}
// has4 88314
Value w12683(const Call& c) { (void)c;     Value K2_78093 = c[0]; Value k_78094 = c[1]; 
return ({ const Value t184189 = element(({ Value t184187 = get(K2_78093, NM(646), SITE(116652)); element(t184187, get(K2_78093, NM(647), SITE(116653))); }), k_78094); truthy(t184189) ? t184189 : element(({ Value t184188 = get(K2_78093, NM(646), SITE(116654)); element(t184188, get(K2_78093, NM(649), SITE(116655))); }), k_78094); });
}
// wood5 90592
Value f12905(Value q2_79035, Value T6_79028) { 
return ({ const Value t186155 = T6_79028; ({ const Value t186156[] = {({ Value t186157 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t186157, double(i32((num(q2_79035) * 4.0)) | i32(0.0))); })}; invoke(t186155, NM(559), SITE(117828), t186156, uint32_t(1)); }); });
}
// drivein 90856
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79182 = c[0]; Value i_79183 = c[1]; Value T6_79184 = c[2]; 
const Value t186678 = T6_79184; needObject(t186678); Value r4_79185 = get(t186678, NM(61), SITE(118132)); const Value t186679 = K2_79182; needObject(t186679); Value c2_79186 = get(t186679, NM(186), SITE(118133)); Value css12_79187 = get(t186679, NM(555), SITE(118134)); Value L5_79188 = get(t186679, NM(207), SITE(118135)); Value time_79189 = get(t186679, NM(502), SITE(118136)); Value P15_79190 = ({ const Value t186680[] = {K2_79182, get(T6_79184, NM(477), SITE(118137)), add(get(T6_79184, NM(8), SITE(118138)), Value(1.0)), get(T6_79184, NM(302), SITE(118139)), get(T6_79184, NM(49), SITE(118140))}; call(G.pen4_2837, undefined, t186680, uint32_t(5)); }); double W9_79191 = 24.0; double H7_79192 = 11.0; double b_79193 = 5.0; double on14_79194 = ({ Value t186682 = ({ const Value t186681[] = {get(L5_79188, NM(65), SITE(118141)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t186681, uint32_t(3)); }); (num(t186682) * (less(get(get(K2_79182, NM(501), SITE(118142)), NM(489), SITE(118143)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t186683 = 0.9; set(c2_79186, NM(290), Value(t186683), SITE(118144)); t186683; });
(void)({ const Value t186684 = P15_79190; ({ const Value t186685[] = {({ const Value t186688 = ({ const Value t186686 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t186687[] = {Value(function(w12920, "", 1, {Value(b_79193)}, 2))}; invoke(t186686, NM(16), SITE(118145), t186687, uint32_t(1)); }); }); ({ const Value t186689[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_79193)})}), listed({listed({Value(5.0), Value(b_79193)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t186688, NM(358), SITE(118146), t186689, uint32_t(1)); }); }), get(T6_79184, NM(49), SITE(118147)), Value(1.0)}; invoke(t186684, NM(210), SITE(118148), t186685, uint32_t(3)); }); });
(void)({ const Value t186690 = P15_79190; ({ const Value t186691[] = {Value(((-W9_79191) / 2.0)), Value(b_79193), Value(W9_79191), Value(H7_79192), (truthy(on14_79194) ? ({ const Value t186692[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_79187, undefined, t186692, uint32_t(1)); }) : ({ const Value t186693 = T6_79184; ({ const Value t186694[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t186693, NM(559), SITE(118149), t186694, uint32_t(1)); }); }))}; invoke(t186690, NM(476), SITE(118150), t186691, uint32_t(5)); }); });
if ((on14_79194 > 0.05)) {
{
(void)({ const Value t186695 = c2_79186; invoke(t186695, NM(35), SITE(118151), nullptr, uint32_t(0)); });
(void)({ const Value t186696 = c2_79186; invoke(t186696, NM(119), SITE(118152), nullptr, uint32_t(0)); });
(void)({ const Value t186697 = c2_79186; ({ const Value t186698[] = {add(({ const Value t186699 = P15_79190; ({ const Value t186700[] = {Value(((-W9_79191) / 2.0))}; invoke(t186699, NM(477), SITE(118153), t186700, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t186701 = P15_79190; ({ const Value t186702[] = {Value((b_79193 + H7_79192))}; invoke(t186701, NM(560), SITE(118154), t186702, uint32_t(1)); }); }), Value(1.0)), Value(((W9_79191 * num(get(T6_79184, NM(302), SITE(118155)))) - 2.0)), Value(((H7_79192 * num(get(T6_79184, NM(302), SITE(118156)))) - 2.0))}; invoke(t186697, NM(120), SITE(118157), t186698, uint32_t(4)); }); });
(void)({ const Value t186703 = c2_79186; invoke(t186703, NM(121), SITE(118158), nullptr, uint32_t(0)); });
Value n3_79196 = ({ double t186704 = std::floor((num(time_79189) / 7.0)); add(Value(t186704), get(i_79183, NM(492), SITE(118159))); }); double k_79197 = Jmod(num(n3_79196), 4.0); double u_79198 = Jmod((num(time_79189) / 7.0), 1.0); Value g_79199 = ({ const Value t186705 = c2_79186; ({ const Value t186706[] = {Value(0.0), ({ const Value t186707 = P15_79190; ({ const Value t186708[] = {Value((b_79193 + H7_79192))}; invoke(t186707, NM(560), SITE(118160), t186708, uint32_t(1)); }); }), Value(0.0), ({ const Value t186709 = P15_79190; ({ const Value t186710[] = {Value(b_79193)}; invoke(t186709, NM(560), SITE(118161), t186710, uint32_t(1)); }); })}; invoke(t186705, NM(301), SITE(118162), t186706, uint32_t(4)); }); }); Value col_79200 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_79197);
(void)({ const Value t186711 = g_79199; ({ const Value t186712[] = {Value(0.0), ({ const Value t186713[] = {element(col_79200, 0.0), Value(on14_79194)}; call(css12_79187, undefined, t186713, uint32_t(2)); })}; invoke(t186711, NM(45), SITE(118163), t186712, uint32_t(2)); }); });
(void)({ const Value t186714 = g_79199; ({ const Value t186715[] = {Value(1.0), ({ const Value t186716[] = {element(col_79200, 1.0), Value(on14_79194)}; call(css12_79187, undefined, t186716, uint32_t(2)); })}; invoke(t186714, NM(45), SITE(118164), t186715, uint32_t(2)); }); });
(void)({ const Value t186717 = g_79199; set(c2_79186, NM(27), t186717, SITE(118165)); t186717; });
(void)({ const Value t186718 = c2_79186; ({ const Value t186719[] = {({ const Value t186720 = P15_79190; ({ const Value t186721[] = {Value((-12.0))}; invoke(t186720, NM(477), SITE(118166), t186721, uint32_t(1)); }); }), ({ const Value t186722 = P15_79190; ({ const Value t186723[] = {Value((b_79193 + H7_79192))}; invoke(t186722, NM(560), SITE(118167), t186723, uint32_t(1)); }); }), Value((W9_79191 * num(get(T6_79184, NM(302), SITE(118168))))), Value((H7_79192 * num(get(T6_79184, NM(302), SITE(118169)))))}; invoke(t186718, NM(46), SITE(118170), t186719, uint32_t(4)); }); });
Value B14_79201 = ({ const Value t186724[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_79187, undefined, t186724, uint32_t(2)); });
if ((k_79197 == 0.0)) {
{
(void)({ const Value t186725 = P15_79190; ({ const Value t186726[] = {listed({listed({Value((-12.0)), Value(b_79193)}), listed({Value((-12.0)), Value((b_79193 + 3.0))}), listed({Value((-6.0)), Value((b_79193 + 5.5))}), listed({Value((-3.0)), Value((b_79193 + 3.0))}), listed({Value(2.0), Value((b_79193 + 6.4))}), listed({Value(6.0), Value((b_79193 + 3.0))}), listed({Value(12.0), Value((b_79193 + 4.4))}), listed({Value(12.0), Value(b_79193)})}), B14_79201, Value(false)}; invoke(t186725, NM(562), SITE(118171), t186726, uint32_t(3)); }); });
(void)({ const Value t186727 = P15_79190; ({ const Value t186728[] = {Value(4.0), Value((b_79193 + 8.0)), Value(1.2), ({ const Value t186729[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on14_79194)}; call(css12_79187, undefined, t186729, uint32_t(2)); })}; invoke(t186727, NM(349), SITE(118172), t186728, uint32_t(4)); }); });
}
} else {
if ((k_79197 == 1.0)) {
{
(void)({ const Value t186730 = P15_79190; ({ const Value t186731[] = {Value(((-3.4) + u_79198)), Value((b_79193 + 6.0)), Value(1.7), B14_79201}; invoke(t186730, NM(349), SITE(118173), t186731, uint32_t(4)); }); });
(void)({ const Value t186732 = P15_79190; ({ const Value t186733[] = {Value((2.6 - u_79198)), Value((b_79193 + 5.6)), Value(1.6), B14_79201}; invoke(t186732, NM(349), SITE(118174), t186733, uint32_t(4)); }); });
(void)({ const Value t186734 = P15_79190; ({ const Value t186735[] = {listed({listed({Value(((-6.0) + u_79198)), Value(b_79193)}), listed({Value(((-5.0) + u_79198)), Value((b_79193 + 4.4))}), listed({Value(((-1.6) + u_79198)), Value((b_79193 + 4.4))}), listed({Value(((-1.0) + u_79198)), Value(b_79193)})}), B14_79201, Value(false)}; invoke(t186734, NM(562), SITE(118175), t186735, uint32_t(3)); }); });
(void)({ const Value t186736 = P15_79190; ({ const Value t186737[] = {listed({listed({Value((0.6 - u_79198)), Value(b_79193)}), listed({Value((1.2 - u_79198)), Value((b_79193 + 4.0))}), listed({Value((4.4 - u_79198)), Value((b_79193 + 4.0))}), listed({Value((5.4 - u_79198)), Value(b_79193)})}), B14_79201, Value(false)}; invoke(t186736, NM(562), SITE(118176), t186737, uint32_t(3)); }); });
}
} else {
if ((k_79197 == 2.0)) {
{
(void)({ const Value t186738 = B14_79201; set(c2_79186, NM(27), t186738, SITE(118177)); t186738; });
(void)({ const Value t186739 = c2_79186; ({ const Value t186740[] = {({ const Value t186741 = P15_79190; ({ const Value t186742[] = {Value((-12.0))}; invoke(t186741, NM(477), SITE(118178), t186742, uint32_t(1)); }); }), ({ const Value t186743 = P15_79190; ({ const Value t186744[] = {Value((b_79193 + 2.0))}; invoke(t186743, NM(560), SITE(118179), t186744, uint32_t(1)); }); }), Value((W9_79191 * num(get(T6_79184, NM(302), SITE(118180))))), Value((2.0 * num(get(T6_79184, NM(302), SITE(118181)))))}; invoke(t186739, NM(46), SITE(118182), t186740, uint32_t(4)); }); });
(void)({ Value t186749 = ({ const Value t186745 = P15_79190; ({ const Value t186746[] = {Value(((-9.0) + (17.0 * u_79198)))}; invoke(t186745, NM(477), SITE(118183), t186746, uint32_t(1)); }); }); Value t186750 = ({ const Value t186747 = P15_79190; ({ const Value t186748[] = {Value((b_79193 + 1.8))}; invoke(t186747, NM(560), SITE(118184), t186748, uint32_t(1)); }); }); double t186751 = (2.2 * num(get(T6_79184, NM(302), SITE(118185)))); f1145(c2_79186, TX(1431), t186749, t186750, Value(t186751), made(SHAPE(1930), {Value(1.0), Value((num(time_79189) * 9.0)), B14_79201, B14_79201})); });
(void)({ const Value t186752 = P15_79190; ({ const Value t186753[] = {Value(((-8.9) + (17.0 * u_79198))), Value((b_79193 + 7.4)), Value(0.6), B14_79201}; invoke(t186752, NM(349), SITE(118186), t186753, uint32_t(4)); }); });
(void)({ const Value t186754 = P15_79190; ({ const Value t186755[] = {listed({listed({Value(((-9.5) + (17.0 * u_79198))), Value((b_79193 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_79198))), Value((b_79193 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_79198))), Value((b_79193 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_79198))), Value((b_79193 + 5.0))})}), B14_79201, Value(false)}; invoke(t186754, NM(562), SITE(118187), t186755, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t186756 = P15_79190; ({ const Value t186757[] = {listed({listed({Value(((-3.0) + (2.0 * u_79198))), Value((b_79193 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_79198))), Value((b_79193 + 8.4))}), listed({Value((1.0 + (2.0 * u_79198))), Value((b_79193 + 8.4))}), listed({Value((3.0 + (2.0 * u_79198))), Value((b_79193 + 7.0))}), listed({Value((1.0 + (2.0 * u_79198))), Value((b_79193 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_79198))), Value((b_79193 + 6.4))})}), B14_79201, Value(false)}; invoke(t186756, NM(562), SITE(118188), t186757, uint32_t(3)); }); });
(void)({ const Value t186758 = P15_79190; ({ const Value t186759[] = {listed({listed({Value(((-1.0) + (2.0 * u_79198))), Value((b_79193 + 6.4))}), listed({Value((1.0 + (2.0 * u_79198))), Value((b_79193 + 6.4))}), listed({Value((3.0 + (2.0 * u_79198))), Value(b_79193)}), listed({Value(((-3.0) + (2.0 * u_79198))), Value(b_79193)})}), ({ const Value t186760[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_79187, undefined, t186760, uint32_t(2)); }), Value(false)}; invoke(t186758, NM(562), SITE(118189), t186759, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t186761 = c2_79186; invoke(t186761, NM(40), SITE(118190), nullptr, uint32_t(0)); });
(void)({ const Value t186762[] = {K2_79182, get(T6_79184, NM(477), SITE(118191)), ({ const Value t186763 = P15_79190; ({ const Value t186764[] = {Value(b_79193)}; invoke(t186763, NM(560), SITE(118192), t186764, uint32_t(1)); }); }), Value((26.0 * num(get(T6_79184, NM(302), SITE(118193))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on14_79194) * (0.8 + (0.2 * num(({ const Value t186765[] = {Value(4.0), Value(1.0), Value((num(time_79189) * 5.0))}; call(G.noise_269, undefined, t186765, uint32_t(3)); }))))))}; call(G.glow2_2838, undefined, t186762, uint32_t(6)); });
}
}
if ((on14_79194 > 0.3)) {
{
{ double e_79202 = 0.0;
for (; (e_79202 < 7.0); (e_79202 = (e_79202 + 1.0))) {
if (less(({ const Value t186767[] = {Value((20.0 + e_79202))}; call(r4_79185, undefined, t186767, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_79203 = ({ double t186768 = (num(get(i_79183, NM(103), SITE(118194))) - 22.0); (t186768 + (e_79202 * 7.0)); });
(void)({ const Value t186769 = K2_79182; ({ const Value t186770[] = {made(SHAPE(1555), {({ Value t186772 = listed({TX(139), TX(1735), TX(186), TX(187), TX(11711)}); element(t186772, double(i32((num(({ const Value t186771[] = {Value((30.0 + e_79202))}; call(r4_79185, undefined, t186771, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_79203), Value(((e_79202 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t186774 = listed({TX(2158), TX(2155), TX(820), TX(12505)}); element(t186774, double(i32((num(({ const Value t186773[] = {Value((40.0 + e_79202))}; call(r4_79185, undefined, t186773, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_79183, NM(493), SITE(118195))) - 9.0)), Value(function(w12921, "", 1, {K2_79182, i_79183}, 2))}; invoke(t186769, NM(1601), SITE(118196), t186770, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t186775 = P15_79190; ({ const Value t186776[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t186777 = T6_79184; ({ const Value t186778[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t186777, NM(559), SITE(118197), t186778, uint32_t(1)); }); })}; invoke(t186775, NM(476), SITE(118198), t186776, uint32_t(5)); }); });
(void)({ const Value t186779 = P15_79190; ({ const Value t186780[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t186781 = T6_79184; ({ const Value t186782[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t186781, NM(559), SITE(118199), t186782, uint32_t(1)); }); })}; invoke(t186779, NM(476), SITE(118200), t186780, uint32_t(5)); }); });
(void)({ const Value t186783[] = {K2_79182, P15_79190, TX(12515), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2834, NM(1111), SITE(118201)), ({ const Value t186784[] = {K2_79182, get(i_79183, NM(492), SITE(118202))}; call(G.flick2_2841, undefined, t186784, uint32_t(2)); })}; call(G.neonText_2840, undefined, t186783, uint32_t(8)); });
return undefined;
}
// function 91670
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79677 = c[0]; Value i_79678 = c[1]; 
return ({ const Value t188223[] = {q2_79677, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_79678), Value(0.6)}; call(G.mix3_265, undefined, t188223, uint32_t(3)); });
}
// adobe 93842
Value w13167(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80304 = c[0]; Value i_80305 = c[1]; Value T6_80306 = c[2]; 
Value P15_80307 = ({ const Value t189204[] = {K2_80304, T6_80306, made(SHAPE(273), {Value((less(({ const Value t189205 = T6_80306; ({ const Value t189206[] = {Value(1.0)}; invoke(t189205, NM(61), SITE(119707), t189206, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t189204, uint32_t(3)); }); Value q2_80308 = ({ Value t189207 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t189207, Jmod(num(get(i_80305, NM(492), SITE(119708))), 3.0)); });
for (Walk t189208(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t189208.next();) { const Value t189209 = listOf(t189208.now()); Value a2_80309 = element(t189209, 0.0); Value b_80310 = element(t189209, 1.0); Value w_80311 = element(t189209, 2.0); Value h4_80312 = element(t189209, 3.0);
{
(void)({ const Value t189210 = P15_80307; ({ const Value t189211[] = {listed({listed({Value((num(a2_80309) - 0.25)), Value((num(b_80310) - 0.3))}), listed({a2_80309, Value((num(add(b_80310, h4_80312)) - 0.3))}), listed({add(a2_80309, Value(0.5)), add(b_80310, h4_80312)}), listed({Value((num(add(a2_80309, w_80311)) - 0.5)), add(b_80310, h4_80312)}), listed({add(a2_80309, w_80311), Value((num(add(b_80310, h4_80312)) - 0.3))}), listed({add(add(a2_80309, w_80311), Value(0.25)), Value((num(b_80310) - 0.3))})}), q2_80308}; invoke(t189210, NM(562), SITE(119709), t189211, uint32_t(2)); }); });
(void)({ const Value t189212 = P15_80307; ({ const Value t189213[] = {({ const Value t189214 = global(NM(122), SITE(119710)); ({ const Value t189215[] = {made(SHAPE(6), {Value(Jround((num(w_80311) / 1.6)))}), Value(function(w13168, "", 2, {a2_80309, b_80310, h4_80312}, 2))}; invoke(t189214, NM(123), SITE(119711), t189215, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80307, NM(302), SITE(119712))))))}; invoke(t189212, NM(210), SITE(119713), t189213, uint32_t(3)); }); });
}
}
(void)({ const Value t189216 = P15_80307; ({ const Value t189217[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t189216, NM(476), SITE(119714), t189217, uint32_t(5)); }); });
(void)({ const Value t189218 = P15_80307; ({ const Value t189219[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_80305, NM(492), SITE(119715)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189218, NM(569), SITE(119716), t189219, uint32_t(10)); }); });
(void)({ const Value t189220 = P15_80307; ({ const Value t189221[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_80305, NM(492), SITE(119717)), Value(1.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189220, NM(569), SITE(119718), t189221, uint32_t(10)); }); });
(void)({ const Value t189222 = P15_80307; ({ const Value t189223[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_80305, NM(492), SITE(119719)), Value(2.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189222, NM(569), SITE(119720), t189223, uint32_t(10)); }); });
(void)({ const Value t189224 = P15_80307; ({ const Value t189225[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_80305, NM(492), SITE(119721)), Value(3.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189224, NM(569), SITE(119722), t189225, uint32_t(10)); }); });
(void)({ const Value t189226 = P15_80307; ({ const Value t189227[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t189226, NM(210), SITE(119723), t189227, uint32_t(3)); }); });
(void)({ const Value t189228 = P15_80307; ({ const Value t189229[] = {({ Arr* t189230 = array(3); t189230->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t189230->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t189230, ({ const Value t189231 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t189232[] = {Value(function(w13169, "", 1, {}, 2))}; invoke(t189231, NM(16), SITE(119724), t189232, uint32_t(1)); }); })); Value{t189230}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t189228, NM(210), SITE(119725), t189229, uint32_t(3)); }); });
(void)({ const Value t189233 = P15_80307; ({ const Value t189234[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_80308}; invoke(t189233, NM(562), SITE(119726), t189234, uint32_t(2)); }); });
(void)({ const Value t189235 = P15_80307; ({ const Value t189236[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t189235, NM(349), SITE(119727), t189236, uint32_t(5)); }); });
{ double e_80316 = 0.0;
for (; (e_80316 < 6.0); (e_80316 = (e_80316 + 1.0))) {
(void)({ const Value t189238 = P15_80307; ({ const Value t189239[] = {Value(0.7), Value((2.2 - (e_80316 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t189238, NM(349), SITE(119728), t189239, uint32_t(5)); }); });
} }
(void)({ const Value t189240[] = {K2_80304, i_80305, Value((num(get(i_80305, NM(493), SITE(119729))) - 1.0)), listed({listed({Value((-20.0)), TX(1735), ({ Value t189241 = G.PAINT_3000; element(t189241, Jmod(num(get(i_80305, NM(492), SITE(119730))), 7.0)); })})})}; call(G.cars2_2997, undefined, t189240, uint32_t(4)); });
(void)({ const Value t189242[] = {K2_80304, i_80305, Value((num(get(i_80305, NM(493), SITE(119731))) - 1.0)), listed({listed({Value((num(get(P15_80307, NM(370), SITE(119732))) * 21.0)), made(SHAPE(56), {TX(1076), Value(1.0)})})})}; call(G.people3_2996, undefined, t189242, uint32_t(4)); });
return undefined;
}
// skaters 95614
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81409 = c[0]; Value q2_81410 = c[1]; Value T6_81411 = c[2]; 
Value P15_81412 = f477(K2_81409, T6_81411, undefined);
for (Walk t192209(listed({Value((-1.0)), Value(1.0)})); t192209.next();) { Value d_81414 = t192209.now();
(void)({ const Value t192210 = P15_81412; ({ const Value t192211[] = {({ const Value t192212 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t192213[] = {Value(function(w13352, "", 1, {d_81414}, 2))}; invoke(t192212, NM(16), SITE(121604), t192213, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t192210, NM(562), SITE(121605), t192211, uint32_t(2)); }); });
}
Value g_81413 = ({ const Value t192214[] = {K2_81409, Value(2.1), Value(2.4), ({ const Value t192215 = T6_81411; ({ const Value t192216[] = {Value(1.0)}; invoke(t192215, NM(61), SITE(121606), t192216, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t192214, uint32_t(4)); });
(void)({ const Value t192217 = P15_81412; ({ const Value t192218[] = {listed({listed({listed({Value((num(get(g_81413, NM(7), SITE(121607))) - 0.4)), Value(0.14)}), listed({add(get(g_81413, NM(7), SITE(121608)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T6_81411, NM(302), SITE(121609))))))}; invoke(t192217, NM(210), SITE(121610), t192218, uint32_t(3)); }); });
for (Walk t192219(listed({Value((-0.24)), Value(0.24)})); t192219.next();) { Value a2_81417 = t192219.now();
(void)({ const Value t192220 = P15_81412; ({ const Value t192221[] = {add(get(g_81413, NM(7), SITE(121611)), a2_81417), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t192220, NM(349), SITE(121612), t192221, uint32_t(5)); }); });
}
(void)({ const Value t192222[] = {K2_81409, get(q2_81410, NM(493), SITE(121613)), ({ const Value t192223 = P15_81412; ({ const Value t192224[] = {get(g_81413, NM(7), SITE(121614))}; invoke(t192223, NM(477), SITE(121615), t192224, uint32_t(1)); }); }), ({ const Value t192225 = P15_81412; ({ const Value t192226[] = {Value(0.15)}; invoke(t192225, NM(560), SITE(121616), t192226, uint32_t(1)); }); }), get(q2_81410, NM(495), SITE(121617)), made(SHAPE(1985), {({ const Value t192227 = get(g_81413, NM(370), SITE(121618)); truthy(t192227) ? t192227 : Value(1.0); }), Value(0.88), Value(4.0), TX(2510), TX(1458)})}; call(G.manAt_3017, undefined, t192222, uint32_t(6)); });
(void)({ const Value t192228[] = {K2_81409, q2_81410, Value(5.6), made(SHAPE(1986), {Value((-1.0)), Value(0.85), TX(1320)}), Value(1.0)}; call(G.one7_3016, undefined, t192228, uint32_t(5)); });
(void)({ const Value t192229[] = {K2_81409, q2_81410, Value((-5.4)), made(SHAPE(1980), {Value(1.0), Value(0.86), TX(1074)}), Value(2.0)}; call(G.one7_3016, undefined, t192229, uint32_t(5)); });
return undefined;
}
// function 95906
Value w13385(const Call& c) { (void)c;   const Value P15_81589 = c.fn->held_()[0]; const double h4_81590 = num(c.fn->held_()[1]); const Value T6_81586 = c.fn->held_()[2]; const double up6_81591 = num(c.fn->held_()[3]);   
(void)({ const Value t192672 = P15_81589; ({ const Value t192673[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_81590))}), listed({Value((-0.2)), Value((0.15 + h4_81590))}), listed({Value((-0.19)), Value((0.27 + h4_81590))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T6_81586, NM(302), SITE(121867))))))}; invoke(t192672, NM(210), SITE(121868), t192673, uint32_t(3)); }); });
(void)({ const Value t192674 = P15_81589; ({ const Value t192675[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_81590))}), listed({Value((-0.15)), Value((0.09 + h4_81590))}), listed({Value((-0.06)), Value((0.15 + h4_81590))}), listed({Value(0.05), Value(((0.15 + h4_81590) + up6_81591))}), listed({Value(0.1), Value((0.1 + h4_81590))}), listed({Value(0.09), Value((0.01 + h4_81590))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192674, NM(562), SITE(121869), t192675, uint32_t(2)); }); });
(void)({ const Value t192676 = P15_81589; ({ const Value t192677[] = {listed({listed({Value(0.03), Value(((0.12 + h4_81590) + up6_81591))}), listed({Value(0.05), Value(((0.2 + h4_81590) + up6_81591))}), listed({Value(0.11), Value(((0.2 + h4_81590) + up6_81591))}), listed({Value(0.18), Value(((0.13 + h4_81590) + up6_81591))}), listed({Value(0.1), Value(((0.09 + h4_81590) + up6_81591))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192676, NM(562), SITE(121870), t192677, uint32_t(2)); }); });
(void)({ const Value t192678 = P15_81589; ({ const Value t192679[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_81590))}), listed({Value(0.04), Value(((0.13 + h4_81590) + up6_81591))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t192678, NM(210), SITE(121871), t192679, uint32_t(3)); }); });
return undefined;
}
// petrilogs 96082
Value w13405(const Call& c) { (void)c;     Value K2_81693 = c[0]; Value q2_81694 = c[1]; Value T6_81695 = c[2]; 
Value P15_81696 = f477(K2_81693, T6_81695, undefined); double n3_81697 = (3.0 + double(i32((num(({ const Value t192933 = T6_81695; ({ const Value t192934[] = {Value(1.0)}; invoke(t192933, NM(61), SITE(122030), t192934, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t192935 = T6_81695; ({ const Value t192936[] = {get(T6_81695, NM(7), SITE(122031)), get(T6_81695, NM(8), SITE(122032)), Value(3.4)}; invoke(t192935, NM(239), SITE(122033), t192936, uint32_t(3)); }); });
{ double e_81698 = 0.0;
for (; (e_81698 < n3_81697); (e_81698 = (e_81698 + 1.0))) {
{
Value a2_81699 = ({ double t192940 = ((-4.0) + (e_81698 * 2.2)); add(Value(t192940), ({ const Value t192938 = T6_81695; ({ const Value t192939[] = {Value((e_81698 + 4.0))}; invoke(t192938, NM(61), SITE(122034), t192939, uint32_t(1)); }); })); }); double t_81700 = (0.5 + (0.5 * num(({ const Value t192941 = T6_81695; ({ const Value t192942[] = {Value((e_81698 + 8.0))}; invoke(t192941, NM(61), SITE(122035), t192942, uint32_t(1)); }); })))); double w_81701 = (1.2 + (1.6 * num(({ const Value t192943 = T6_81695; ({ const Value t192944[] = {Value((e_81698 + 12.0))}; invoke(t192943, NM(61), SITE(122036), t192944, uint32_t(1)); }); }))));
(void)({ const Value t192945 = P15_81696; ({ const Value t192946[] = {a2_81699, Value(0.0), Value(w_81701), Value(t_81700), ({ Value t192947 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t192947, Jmod(e_81698, 3.0)); })}; invoke(t192945, NM(476), SITE(122037), t192946, uint32_t(5)); }); });
(void)({ const Value t192948 = P15_81696; ({ const Value t192949[] = {listed({listed({listed({add(a2_81699, Value((w_81701 * 0.5))), Value(0.02)}), listed({add(a2_81699, Value((w_81701 * 0.5))), Value(t_81700)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t192948, NM(210), SITE(122038), t192949, uint32_t(3)); }); });
(void)({ const Value t192950 = P15_81696; ({ const Value t192951[] = {a2_81699, Value((t_81700 / 2.0)), Value((t_81700 * 0.36)), Value((t_81700 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t192950, NM(564), SITE(122039), t192951, uint32_t(5)); }); });
(void)({ const Value t192952 = P15_81696; ({ const Value t192953[] = {a2_81699, Value((t_81700 / 2.0)), Value((t_81700 * 0.22)), Value((t_81700 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t192952, NM(564), SITE(122040), t192953, uint32_t(6)); }); });
(void)({ const Value t192954 = P15_81696; ({ const Value t192955[] = {a2_81699, Value((t_81700 / 2.0)), Value((t_81700 * 0.08)), Value((t_81700 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t192954, NM(564), SITE(122041), t192955, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 96352
Value w13439(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_81871 = c.fn->held_()[0]; const Value i_81872 = c.fn->held_()[1]; const Value z_81873 = c.fn->held_()[2];  const Value t193401 = listOf(c[0]); Value d_81875 = element(t193401, 0.0); Value o_81876 = element(t193401, 1.0); Value e_81877 = c[1]; 
if (equal(get(o_81876, NM(361), SITE(122340)), TX(1320))) {
(void)({ const Value t193402[] = {K2_81871, add(get(i_81872, NM(103), SITE(122341)), d_81875), z_81873, ({ const Value t193403 = get(o_81876, NM(370), SITE(122342)); truthy(t193403) ? t193403 : Value(1.0); }), add(get(i_81872, NM(492), SITE(122343)), e_81877)}; call(G.chair_3010, undefined, t193402, uint32_t(5)); });
}
(void)({ const Value t193404 = K2_81871; ({ const Value t193405[] = {add(get(i_81872, NM(103), SITE(122344)), d_81875), z_81873, ({ Obj* t193406 = object(2); copyInto(t193406, ({ const Value t193407 = K2_81871; ({ const Value t193408[] = {({ Value t193409 = get(i_81872, NM(492), SITE(122345)); add(t193409, Value((num(e_81877) * 7.0))); })}; invoke(t193407, NM(631), SITE(122346), t193408, uint32_t(1)); }); })); copyInto(t193406, o_81876); Value{t193406}; })}; invoke(t193404, NM(505), SITE(122347), t193405, uint32_t(3)); }); });
return undefined;
}
// function 96379
Value w13445(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81905 = c.fn->held_()[0]; const Value a2_81901 = c.fn->held_()[1]; const Value d_81903 = c.fn->held_()[2]; const Value b_81902 = c.fn->held_()[3]; const Value e_81904 = c.fn->held_()[4]; const Value K3_81909 = c.fn->held_()[5]; const Value v_81908 = c.fn->held_()[6];  Value k_81911 = c[0]; 
double u_81912 = (num(add(k_81911, Value(0.5))) / num(n3_81905));
return listed({({ const Value t193451[] = {a2_81901, d_81903, Value(u_81912)}; call(G.mix3_265, undefined, t193451, uint32_t(3)); }), ({ const Value t193452[] = {b_81902, e_81904, Value(u_81912)}; call(G.mix3_265, undefined, t193452, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t193453 = (num(get(K3_81909, NM(502), SITE(122372))) * num(v_81908)); (t193453 - (num(k_81911) * 0.85)); })))))});
}
// thorn 97732
Value w13532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82452 = c[0]; 
Value L5_82454 = Value(array()); Value W9_82455 = Value(array()); double n3_82456 = (3.0 + double(i32((num(f13533(1.0, s2_82452)) * 2.0)) | i32(0.0)));
{ double i_82458 = 0.0;
for (; (i_82458 < n3_82456); (i_82458 = (i_82458 + 1.0))) {
{
double a2_82459 = ({ double t194752 = ((i_82458 - ((n3_82456 - 1.0) / 2.0)) * 0.5); (t194752 + (0.3 * (num(f13533((2.0 + i_82458), s2_82452)) - 0.5))); }); double l_82460 = (0.62 + (0.22 * num(f13533((8.0 + i_82458), s2_82452)))); double x_82461 = ((std::sin(a2_82459) * l_82460) * 0.8); double y_82462 = (std::cos(a2_82459) * l_82460);
(void)({ const Value t194753 = W9_82455; ({ const Value t194754[] = {({ const Value t194755[] = {Value(0.0), Value(0.0), Value((x_82461 * 0.5)), Value((y_82462 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_3067, undefined, t194755, uint32_t(6)); }), ({ const Value t194756[] = {Value((x_82461 * 0.5)), Value((y_82462 * 0.62)), Value(x_82461), Value(y_82462), Value(0.015), Value(0.006)}; call(G.stick2_3067, undefined, t194756, uint32_t(6)); })}; invoke(t194753, NM(2), SITE(123119), t194754, uint32_t(2)); }); });
{ double e_82463 = 0.0;
for (; (e_82463 < 2.0); (e_82463 = (e_82463 + 1.0))) {
(void)({ const Value t194758 = L5_82454; ({ const Value t194759[] = {({ const Value t194760[] = {Value(({ double t194762 = ({ double t194761 = (num(s2_82452) * 5.0); (t194761 + (i_82458 * 3.0)); }); (t194762 + e_82463); })), Value((x_82461 + (0.16 * (num(f13533(({ double t194763 = (20.0 + (i_82458 * 2.0)); (t194763 + e_82463); }), s2_82452)) - 0.5)))), Value(((y_82462 + 0.06) + (0.12 * (num(f13533(({ double t194764 = (40.0 + (i_82458 * 2.0)); (t194764 + e_82463); }), s2_82452)) - 0.3)))), Value((0.2 + (0.07 * num(f13533((60.0 + i_82458), s2_82452))))), Value((0.1 + (0.05 * num(f13533((70.0 + i_82458), s2_82452))))), Value(11.0), Value(0.22)}; call(G.lobe_3068, undefined, t194760, uint32_t(7)); })}; invoke(t194758, NM(2), SITE(123120), t194759, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t194765[] = {({ const Value t194766[] = {L5_82454, W9_82455}; call(G.many2_3066, undefined, t194766, uint32_t(2)); }), G.ball2_3072}; call(G.far4_3070, undefined, t194765, uint32_t(2)); });
}
// function 97886
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82625 = c[0]; 
return ({ const Value t194946[] = {add(s2_82625, Value(60.0)), made(SHAPE(2017), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round9_3074, undefined, t194946, uint32_t(2)); });
}
// maizewomen 98454
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82993 = c[0]; Value q2_82994 = c[1]; Value T6_82995 = c[2]; 
{ double j_82996 = 0.0;
for (; (j_82996 < 3.0); (j_82996 = (j_82996 + 1.0))) {
{
double X_82997 = ({ double t195620 = (num(get(q2_82994, NM(103), SITE(123533))) - 3.0); (t195620 + (j_82996 * 3.0)); });
(void)({ Value t195622 = get(q2_82994, NM(493), SITE(123534)); Value t195623 = ({ Value t195621 = get(q2_82994, NM(495), SITE(123535)); add(t195621, Value(j_82996)); }); f3003(K2_82993, Value(X_82997), t195622, t195623, made(SHAPE(56), {TX(1076), Value((truthy(double(i32(j_82996) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_82998 = ({ const Value t195624[] = {K2_82993, Value(X_82997), get(q2_82994, NM(493), SITE(123536)), get(T6_82995, NM(190), SITE(123537)), Value((truthy(double(i32(j_82996) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_3103, undefined, t195624, uint32_t(5)); }); double a2_82999 = (std::sin(({ double t195625 = (num(get(K2_82993, NM(502), SITE(123538))) * 2.2); (t195625 + (j_82996 * 2.0)); })) * 0.5);
(void)({ const Value t195626 = P15_82998; ({ const Value t195627[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_82999 * 0.6)))})})}), ({ const Value t195628 = T6_82995; ({ const Value t195629[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t195628, NM(204), SITE(123539), t195629, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_82998, NM(302), SITE(123540))))))}; invoke(t195626, NM(210), SITE(123541), t195627, uint32_t(3)); }); });
(void)({ const Value t195630 = P15_82998; ({ const Value t195631[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_82999 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_82999 * 0.6)))})})}), ({ const Value t195632 = T6_82995; ({ const Value t195633[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t195632, NM(204), SITE(123542), t195633, uint32_t(1)); }); }), Value(2.0)}; invoke(t195630, NM(210), SITE(123543), t195631, uint32_t(3)); }); });
}
} }
(void)({ Value t195634 = add(get(q2_82994, NM(103), SITE(123544)), Value(8.0)); Value t195635 = get(q2_82994, NM(493), SITE(123545)); f2999(K2_82993, TX(13052), t195634, t195635, Value(2.0), Value(1.0), Value(function(w13664, "", 1, {T6_82995}, 2)), undefined, undefined); });
(void)({ double t195636 = (num(get(q2_82994, NM(103), SITE(123546))) - 8.0); Value t195637 = get(q2_82994, NM(493), SITE(123547)); f2999(K2_82993, TX(13052), Value(t195636), t195637, Value(1.9), Value(2.0), Value(function(w13665, "", 1, {T6_82995}, 2)), undefined, undefined); });
return undefined;
}
// wide2 98805
Value w13706(const Call& c) { (void)c;     Value K2_83210 = c[0]; Value i_83211 = c[1]; Value a2_83212 = c[2]; Value b_83213 = c[3]; 
return Value((({ Value t196351 = ({ const Value t196349 = K2_83210; ({ const Value t196350[] = {add(get(i_83211, NM(103), SITE(123998)), b_83213), get(i_83211, NM(493), SITE(123999))}; invoke(t196349, NM(592), SITE(124000), t196350, uint32_t(2)); }); }); less(t196351, Value((num(get(get(K2_83210, NM(476), SITE(124001)), NM(7), SITE(124002))) - 40.0)), 1); }) && ({ Value t196354 = ({ const Value t196352 = K2_83210; ({ const Value t196353[] = {add(get(i_83211, NM(103), SITE(124003)), a2_83212), get(i_83211, NM(493), SITE(124004))}; invoke(t196352, NM(592), SITE(124005), t196353, uint32_t(2)); }); }); less(t196354, add(get(K2_83210, NM(595), SITE(124006)), Value(40.0)), 0); })));
}
// mosque 99402
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83606 = c[0]; Value i_83607 = c[1]; Value T6_83608 = c[2]; 
if (!truthy(({ const Value t197637[] = {K2_83606, i_83607, Value((-16.0)), Value(16.0)}; call(G.wide2_3130, undefined, t197637, uint32_t(4)); }))) {
return undefined;
}
Value P15_83609 = ({ const Value t197638[] = {K2_83606, i_83607, T6_83608}; call(G.at9_3129, undefined, t197638, uint32_t(3)); }); Value w_83610 = ({ const Value t197639 = T6_83608; ({ const Value t197640[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t197639, NM(559), SITE(124925), t197640, uint32_t(1)); }); }); Value g_83611 = ({ const Value t197641 = T6_83608; ({ const Value t197642[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t197641, NM(559), SITE(124926), t197642, uint32_t(1)); }); }); Value lit8_83612 = ({ const Value t197643 = get(K2_83606, NM(207), SITE(124927)); ({ const Value t197644[] = {({ const Value t197645[] = {get(i_83607, NM(492), SITE(124928)), Value(772.0)}; call(G.hash_268, undefined, t197645, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t197643, NM(220), SITE(124929), t197644, uint32_t(4)); }); });
(void)({ const Value t197646 = P15_83609; ({ const Value t197647[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_83610}; invoke(t197646, NM(476), SITE(124930), t197647, uint32_t(5)); }); });
(void)({ const Value t197648 = P15_83609; ({ const Value t197649[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_83611}; invoke(t197648, NM(476), SITE(124931), t197649, uint32_t(5)); }); });
{ double e_83614 = 0.0;
for (; (e_83614 < 5.0); (e_83614 = (e_83614 + 1.0))) {
{
double x_83615 = ((-8.0) + (e_83614 * 2.6));
(void)({ const Value t197651 = P15_83609; ({ const Value t197652[] = {listed({listed({Value(x_83615), Value(0.0)}), listed({Value(x_83615), Value(2.4)}), listed({Value((x_83615 + 0.7)), Value(3.4)}), listed({Value((x_83615 + 1.4)), Value(2.4)}), listed({Value((x_83615 + 1.4)), Value(0.0)})}), ({ const Value t197653 = T6_83608; ({ const Value t197654[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t197653, NM(559), SITE(124932), t197654, uint32_t(1)); }); })}; invoke(t197651, NM(562), SITE(124933), t197652, uint32_t(2)); }); });
if (less(lit8_83612, Value(0.02), 1)) {
(void)({ const Value t197655 = P15_83609; ({ const Value t197656[] = {listed({listed({Value(x_83615), Value(0.0)}), listed({Value(x_83615), Value(2.4)}), listed({Value((x_83615 + 0.7)), Value(3.4)}), listed({Value((x_83615 + 1.4)), Value(2.4)}), listed({Value((x_83615 + 1.4)), Value(0.0)})}), ({ const Value t197657 = K2_83606; ({ const Value t197658[] = {G.WARM13_3098, Value((0.7 * num(lit8_83612)))}; invoke(t197657, NM(555), SITE(124934), t197658, uint32_t(2)); }); }), Value(false)}; invoke(t197655, NM(562), SITE(124935), t197656, uint32_t(3)); }); });
}
}
} }

(void)f13772((-2.0), 5.4, 2.9, P15_83609, g_83611);
(void)({ const Value t197659 = P15_83609; ({ const Value t197660[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_83610}; invoke(t197659, NM(476), SITE(124936), t197660, uint32_t(5)); }); });
(void)({ const Value t197661 = P15_83609; ({ const Value t197662[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_83611}; invoke(t197661, NM(476), SITE(124937), t197662, uint32_t(5)); }); });
(void)({ const Value t197663 = P15_83609; ({ const Value t197664[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_83611}; invoke(t197663, NM(476), SITE(124938), t197664, uint32_t(5)); }); });
(void)f13772(7.1, 13.4, 1.1, P15_83609, g_83611);
if (less(lit8_83612, Value(0.2), 1)) {
(void)({ const Value t197665 = P15_83609; ({ const Value t197666[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t197667 = K2_83606; ({ const Value t197668[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit8_83612}; invoke(t197667, NM(555), SITE(124939), t197668, uint32_t(2)); }); })}; invoke(t197665, NM(349), SITE(124940), t197666, uint32_t(4)); }); });
}
{ double j_83622 = 0.0;
for (; (j_83622 < 4.0); (j_83622 = (j_83622 + 1.0))) {
(void)({ const Value t197670 = K2_83606; ({ const Value t197671[] = {Value(({ double t197672 = (num(get(i_83607, NM(103), SITE(124941))) - 11.0); (t197672 - (j_83622 * 1.4)); })), Value((num(get(i_83607, NM(493), SITE(124942))) - 1.0)), ({ Obj* t197673 = object(5); copyInto(t197673, ({ const Value t197674 = K2_83606; ({ const Value t197675[] = {Value(Jmod(num(({ Value t197676 = get(i_83607, NM(492), SITE(124943)); add(t197676, Value(j_83622)); })), 47.0))}; invoke(t197674, NM(631), SITE(124944), t197675, uint32_t(1)); }); })); t197673->put(NM(460), TX(816)); t197673->put(NM(258), TX(816)); t197673->put(NM(297), Value(1.0)); t197673->put(NM(469), TX(798)); Value{t197673}; })}; invoke(t197670, NM(505), SITE(124945), t197671, uint32_t(3)); }); });
} }
(void)({ Value t197677 = add(get(i_83607, NM(103), SITE(124946)), Value(12.0)); Value t197678 = get(i_83607, NM(493), SITE(124947)); Value t197679 = get(i_83607, NM(492), SITE(124948)); f2999(K2_83606, TX(13091), t197677, t197678, Value(9.0), t197679, get(T6_83608, NM(559), SITE(124949)), undefined, undefined); });
return undefined;
}
// function 100313
Value w13850(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_83935 = c.fn->held_()[0]; const Value S44_83932 = c.fn->held_()[1]; const Value P15_83933 = c.fn->held_()[2]; const Value mat5_83934 = c.fn->held_()[3];   
{ double e_83936 = 0.0;
for (; (e_83936 < 5.0); (e_83936 = (e_83936 + 1.0))) {
{
double x_83937 = ((-1.8) + (e_83936 * 0.86)); double n3_83938 = (3.0 + double(i32((num(({ const Value t198590[] = {Value((20.0 + e_83936))}; call(r4_83935, undefined, t198590, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_83939 = ({ Value t198592 = G.PLASTIC_3149; element(t198592, Jmod(double(i32(num(({ double t198591 = (e_83936 * 2.0); add(Value(t198591), get(S44_83932, NM(495), SITE(125501))); }))) & i32(7.0)), 6.0)); });
{ double k_83940 = 0.0;
for (; (k_83940 < n3_83938); (k_83940 = (k_83940 + 1.0))) {
(void)({ const Value t198594 = P15_83933; ({ const Value t198595[] = {listed({listed({Value((x_83937 - 0.3)), Value((k_83940 * 0.16))}), listed({Value((x_83937 - 0.4)), Value(((k_83940 * 0.16) + 0.24))}), listed({Value((x_83937 + 0.4)), Value(((k_83940 * 0.16) + 0.24))}), listed({Value((x_83937 + 0.3)), Value((k_83940 * 0.16))})}), ({ const Value t198596[] = {(truthy(double(i32(k_83940) & i32(1.0))) ? ({ const Value t198597 = q2_83939; ({ const Value t198598[] = {Value(function(w13851, "", 1, {}, 2))}; invoke(t198597, NM(16), SITE(125502), t198598, uint32_t(1)); }); }) : q2_83939)}; call(mat5_83934, undefined, t198596, uint32_t(1)); })}; invoke(t198594, NM(562), SITE(125503), t198595, uint32_t(2)); }); });
} }
}
} }
{ double e_83942 = 0.0;
for (; (e_83942 < 3.0); (e_83942 = (e_83942 + 1.0))) {
{
double x_83943 = (2.4 + (e_83942 * 0.1)); double y_83944 = (e_83942 * 0.44);
(void)({ const Value t198600 = P15_83933; ({ const Value t198601[] = {listed({listed({Value((x_83943 - 0.16)), Value(y_83944)}), listed({Value((x_83943 - 0.17)), Value((y_83944 + 0.34))}), listed({Value((x_83943 - 0.06)), Value((y_83944 + 0.42))}), listed({Value((x_83943 + 0.14)), Value((y_83944 + 0.42))}), listed({Value((x_83943 + 0.17)), Value((y_83944 + 0.34))}), listed({Value((x_83943 + 0.17)), Value(y_83944)})}), ({ const Value t198602[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_83934, undefined, t198602, uint32_t(1)); })}; invoke(t198600, NM(562), SITE(125504), t198601, uint32_t(2)); }); });
}
} }
(void)({ const Value t198603 = P15_83933; ({ const Value t198604[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S44_83932, NM(190), SITE(125505)), Value(1.0)}; invoke(t198603, NM(210), SITE(125506), t198604, uint32_t(3)); }); });
(void)f3068(S44_83932, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_3149, 0.34);
return undefined;
}
// box 100798
Value w13913(const Call& c) { (void)c; Value self = c.self;    Value a2_84145 = c[0]; Value b_84146 = c[1]; Value w_84147 = c[2]; Value h4_84148 = c[3]; Value f3_84149 = c[4]; Value s2_84150 = c[5]; 
(void)({ const Value t199245 = self; ({ const Value t199246[] = {listed({listed({a2_84145, b_84146}), listed({add(a2_84145, w_84147), b_84146}), listed({add(a2_84145, w_84147), add(b_84146, h4_84148)}), listed({a2_84145, add(b_84146, h4_84148)})}), f3_84149, s2_84150}; invoke(t199245, NM(562), SITE(125901), t199246, uint32_t(3)); }); });
return undefined;
}
// w 101925
double f14001(Value v_84612, double full_84572) { 
return (({ double t200075 = ({ double t200074 = (1.3 + (1.5 * num(v_84612))); (t200074 + (less(v_84612, Value(0.36), 1) ? 0.7 : 0.0)); }); (t200075 + (less(v_84612, Value(0.7), 1) ? 0.9 : 0.0)); }) * full_84572);
}
// cranes 102500
Value w14037(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85010 = c[0]; Value i_85011 = c[1]; Value T6_85012 = c[2]; 
const Value t201411 = T6_85012; needObject(t201411); Value r4_85013 = get(t201411, NM(61), SITE(127151)); double m3_85014 = Jmax(num(get(T6_85012, NM(302), SITE(127152))), 0.3); Value P15_85015 = ({ const Value t201412[] = {K2_85010, get(T6_85012, NM(477), SITE(127153)), add(get(T6_85012, NM(8), SITE(127154)), Value(2.0)), Value(m3_85014), get(T6_85012, NM(49), SITE(127155))}; call(G.pen5_3186, undefined, t201412, uint32_t(5)); }); Value q2_85016 = ({ const Value t201413 = T6_85012; ({ const Value t201414[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t201413, NM(559), SITE(127156), t201414, uint32_t(1)); }); });
(void)({ const double t201415 = 0.9; set(get(K2_85010, NM(186), SITE(127157)), NM(290), Value(t201415), SITE(127158)); t201415; });
{ double j_85017 = 0.0;
for (; (j_85017 < 4.0); (j_85017 = (j_85017 + 1.0))) {
{
double a2_85018 = ((j_85017 - 1.5) * 62.0); double h4_85019 = (34.0 + (46.0 * num(({ const Value t201417[] = {Value(j_85017)}; call(r4_85013, undefined, t201417, uint32_t(1)); })))); double turn8_85020 = ((std::sin(({ double t201418 = (num(get(K2_85010, NM(502), SITE(127159))) * 0.05); (t201418 + (j_85017 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t201419 = P15_85015; ({ const Value t201420[] = {Value((a2_85018 - 12.0)), Value(0.0), Value(24.0), Value(h4_85019), q2_85016}; invoke(t201419, NM(476), SITE(127160), t201420, uint32_t(5)); }); });
if ((m3_85014 > 0.4)) {
(void)({ const Value t201421 = P15_85015; ({ const Value t201422[] = {({ const Value t201423 = global(NM(122), SITE(127161)); ({ const Value t201424[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14038, "", 2, {Value(a2_85018), Value(h4_85019)}, 2))}; invoke(t201423, NM(123), SITE(127162), t201424, uint32_t(2)); }); }), ({ const Value t201425 = K2_85010; ({ const Value t201426[] = {G.BLACK12_3178, Value(0.22)}; invoke(t201425, NM(555), SITE(127163), t201426, uint32_t(2)); }); }), Value(0.7)}; invoke(t201421, NM(210), SITE(127164), t201422, uint32_t(3)); }); });
}
(void)({ const Value t201427 = P15_85015; ({ const Value t201428[] = {listed({listed({listed({Value((a2_85018 + 15.0)), Value(0.0)}), listed({Value((a2_85018 + 15.0)), Value((h4_85019 + 24.0))})}), listed({listed({Value(((a2_85018 + 15.0) - (12.0 * turn8_85020))), Value((h4_85019 + 18.0))}), listed({Value(((a2_85018 + 15.0) + (40.0 * turn8_85020))), Value((h4_85019 + 18.0))})}), listed({listed({Value((a2_85018 + 15.0)), Value((h4_85019 + 24.0))}), listed({Value(((a2_85018 + 15.0) + (34.0 * turn8_85020))), Value((h4_85019 + 18.0))})}), listed({listed({Value((a2_85018 + 15.0)), Value((h4_85019 + 24.0))}), listed({Value(((a2_85018 + 15.0) - (10.0 * turn8_85020))), Value((h4_85019 + 18.0))})}), listed({listed({Value(((a2_85018 + 15.0) + (26.0 * turn8_85020))), Value((h4_85019 + 18.0))}), listed({Value(((a2_85018 + 15.0) + (26.0 * turn8_85020))), Value((h4_85019 + 4.0))})})}), ({ const Value t201429 = T6_85012; ({ const Value t201430[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t201429, NM(559), SITE(127165), t201430, uint32_t(1)); }); }), Value(1.1)}; invoke(t201427, NM(210), SITE(127166), t201428, uint32_t(3)); }); });
if (less(get(get(K2_85010, NM(207), SITE(127167)), NM(65), SITE(127168)), Value(0.01), 1)) {
(void)({ const Value t201431 = T6_85012; ({ const Value t201432[] = {Value((((a2_85018 + 15.0) * m3_85014) / num(get(T6_85012, NM(302), SITE(127169))))), Value((((h4_85019 + 24.0) * m3_85014) / num(get(T6_85012, NM(302), SITE(127170)))))}; invoke(t201431, NM(24), SITE(127171), t201432, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// kite 102826
Value w14066(const Call& c) { (void)c;     Value K2_85274 = c[0]; Value q2_85275 = c[1]; Value T6_85276 = c[2]; 
const Value t202135 = T6_85276; needObject(t202135); Value m3_85277 = get(t202135, NM(302), SITE(127648)); const Value t202136 = K2_85274; needObject(t202136); Value c2_85278 = get(t202136, NM(186), SITE(127649)); Value time_85279 = get(t202136, NM(502), SITE(127650)); Value x12_85280 = ({ Value t202137 = get(T6_85276, NM(7), SITE(127651)); add(t202137, Value(((9.0 + (1.5 * std::sin((num(time_85279) * 0.31)))) * num(m3_85277)))); }); double y12_85281 = ({ Value t202139 = add(get(get(K2_85274, NM(476), SITE(127652)), NM(8), SITE(127653)), Value(96.0)); Jmax(num(t202139), ({ Value t202138 = get(T6_85276, NM(8), SITE(127654)); (num(t202138) - ((17.0 + (1.2 * std::sin((num(time_85279) * 0.47)))) * num(m3_85277))); })); }); double a2_85282 = ((-0.3) + (0.16 * std::sin((num(time_85279) * 0.8)))); double s2_85283 = Jmax((1.5 * num(m3_85277)), 7.0);
for (Walk t202140(listed({Value(0.0), Value(1.0)})); t202140.next();) { Value e_85284 = t202140.now();
(void)({ const Value t202141 = K2_85274; ({ const Value t202142[] = {({ Value t202143 = get(q2_85275, NM(103), SITE(127655)); add(t202143, Value((num(e_85284) * 0.9))); }), get(q2_85275, NM(493), SITE(127656)), ({ Obj* t202144 = object(4); copyInto(t202144, ({ const Value t202145 = K2_85274; ({ const Value t202146[] = {add(get(q2_85275, NM(495), SITE(127657)), e_85284)}; invoke(t202145, NM(631), SITE(127658), t202146, uint32_t(1)); }); })); t202144->put(NM(152), Value(0.7)); t202144->put(NM(361), (truthy(e_85284) ? TX(1413) : TX(500))); t202144->put(NM(370), Value(1.0)); Value{t202144}; })}; invoke(t202141, NM(505), SITE(127659), t202142, uint32_t(3)); }); });
}
(void)({ const Value t202147 = c2_85278; invoke(t202147, NM(119), SITE(127660), nullptr, uint32_t(0)); });
(void)({ const Value t202148 = c2_85278; ({ const Value t202149[] = {({ Value t202150 = get(T6_85276, NM(7), SITE(127661)); add(t202150, Value((0.3 * num(m3_85277)))); }), Value(({ Value t202151 = get(T6_85276, NM(8), SITE(127662)); (num(t202151) - (0.8 * num(m3_85277))); }))}; invoke(t202148, NM(326), SITE(127663), t202149, uint32_t(2)); }); });
(void)({ const Value t202152 = c2_85278; ({ const Value t202153[] = {Value(({ double t202154 = (num(add(get(T6_85276, NM(7), SITE(127664)), x12_85280)) / 2.0); (t202154 + (2.0 * num(m3_85277))); })), Value(({ double t202155 = (num(add(get(T6_85276, NM(8), SITE(127665)), Value(y12_85281))) / 2.0); (t202155 + (3.0 * num(m3_85277))); })), x12_85280, Value(y12_85281)}; invoke(t202152, NM(327), SITE(127666), t202153, uint32_t(4)); }); });
(void)({ const Value t202158 = ({ const Value t202156 = K2_85274; ({ const Value t202157[] = {get(get(K2_85274, NM(207), SITE(127667)), NM(49), SITE(127668)), Value(0.4)}; invoke(t202156, NM(555), SITE(127669), t202157, uint32_t(2)); }); }); set(c2_85278, NM(289), t202158, SITE(127670)); t202158; });
(void)({ const double t202159 = 0.7; set(c2_85278, NM(290), Value(t202159), SITE(127671)); t202159; });
(void)({ const Value t202160 = c2_85278; invoke(t202160, NM(291), SITE(127672), nullptr, uint32_t(0)); });
(void)({ const Value t202161 = c2_85278; invoke(t202161, NM(35), SITE(127673), nullptr, uint32_t(0)); });
(void)({ const Value t202162 = c2_85278; ({ const Value t202163[] = {x12_85280, Value(y12_85281)}; invoke(t202162, NM(187), SITE(127674), t202163, uint32_t(2)); }); });
(void)({ const Value t202164 = c2_85278; ({ const Value t202165[] = {Value(a2_85282)}; invoke(t202164, NM(279), SITE(127675), t202165, uint32_t(1)); }); });
(void)({ const Value t202166 = c2_85278; invoke(t202166, NM(119), SITE(127676), nullptr, uint32_t(0)); });
(void)({ const Value t202167 = c2_85278; ({ const Value t202168[] = {Value(0.0), Value((-s2_85283))}; invoke(t202167, NM(326), SITE(127677), t202168, uint32_t(2)); }); });
(void)({ const Value t202169 = c2_85278; ({ const Value t202170[] = {Value((s2_85283 * 1.5)), Value(((-s2_85283) * 0.3)), Value((s2_85283 * 1.2)), Value((s2_85283 * 0.5))}; invoke(t202169, NM(327), SITE(127678), t202170, uint32_t(4)); }); });
(void)({ const Value t202171 = c2_85278; ({ const Value t202172[] = {Value((s2_85283 * 0.4)), Value((s2_85283 * 0.1)), Value(0.0), Value((s2_85283 * 0.7))}; invoke(t202171, NM(327), SITE(127679), t202172, uint32_t(4)); }); });
(void)({ const Value t202173 = c2_85278; ({ const Value t202174[] = {Value(((-s2_85283) * 0.4)), Value((s2_85283 * 0.1)), Value(((-s2_85283) * 1.2)), Value((s2_85283 * 0.5))}; invoke(t202173, NM(327), SITE(127680), t202174, uint32_t(4)); }); });
(void)({ const Value t202175 = c2_85278; ({ const Value t202176[] = {Value(((-s2_85283) * 1.5)), Value(((-s2_85283) * 0.3)), Value(0.0), Value((-s2_85283))}; invoke(t202175, NM(327), SITE(127681), t202176, uint32_t(4)); }); });
(void)({ const Value t202184 = ({ const Value t202177 = K2_85274; ({ const Value t202178[] = {({ const Value t202179 = get(K2_85274, NM(207), SITE(127682)); ({ const Value t202180[] = {({ Value t202183 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t202183, double(i32((num(({ const Value t202181 = T6_85276; ({ const Value t202182[] = {Value(3.0)}; invoke(t202181, NM(61), SITE(127683), t202182, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t202179, NM(193), SITE(127684), t202180, uint32_t(1)); }); }), Value(0.95)}; invoke(t202177, NM(555), SITE(127685), t202178, uint32_t(2)); }); }); set(c2_85278, NM(27), t202184, SITE(127686)); t202184; });
(void)({ const Value t202185 = c2_85278; invoke(t202185, NM(204), SITE(127687), nullptr, uint32_t(0)); });
(void)({ const Value t202188 = ({ const Value t202186 = K2_85274; ({ const Value t202187[] = {get(K2_85274, NM(49), SITE(127688)), Value(0.7)}; invoke(t202186, NM(555), SITE(127689), t202187, uint32_t(2)); }); }); set(c2_85278, NM(289), t202188, SITE(127690)); t202188; });
(void)({ const Value t202189 = c2_85278; invoke(t202189, NM(291), SITE(127691), nullptr, uint32_t(0)); });
(void)({ const Value t202190 = c2_85278; invoke(t202190, NM(119), SITE(127692), nullptr, uint32_t(0)); });
(void)({ const Value t202191 = c2_85278; ({ const Value t202192[] = {Value(0.0), Value((s2_85283 * 0.7))}; invoke(t202191, NM(326), SITE(127693), t202192, uint32_t(2)); }); });
{ double e_85285 = 1.0;
for (; (e_85285 < 9.0); (e_85285 = (e_85285 + 1.0))) {
(void)({ const Value t202194 = c2_85278; ({ const Value t202195[] = {Value(((std::sin(({ double t202196 = (num(time_85279) * 3.0); (t202196 + e_85285); })) * s2_85283) * 0.14)), Value((s2_85283 * (0.7 + (e_85285 * 0.3))))}; invoke(t202194, NM(276), SITE(127694), t202195, uint32_t(2)); }); });
} }
(void)({ const Value t202197 = c2_85278; invoke(t202197, NM(291), SITE(127695), nullptr, uint32_t(0)); });
(void)({ const Value t202198 = c2_85278; invoke(t202198, NM(40), SITE(127696), nullptr, uint32_t(0)); });
return undefined;
}
// function 103545
Value w14115(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_85579 = c.fn->held_()[0];  Value j_85582 = c[0]; 
return listed({Value((num(({ Value t203005 = add(j_85582, Value(0.5)); add(t203005, Value((0.3 * (num(({ const Value t203004[] = {sd_85579, Value(2300.0), j_85582}; call(G.hash_268, undefined, t203004, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t203006[] = {sd_85579, Value(2301.0), j_85582}; call(G.hash_268, undefined, t203006, uint32_t(3)); })))))});
}
// function 105947
Value w14261(const Call& c) { (void)c;     Value __86699 = c[0]; Value e_86700 = c[1]; 
return listed({Value(((-140.0) + (num(e_86700) * 28.0))), Value(16.4)});
}
// viewstalls 105986
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86733 = c[0]; Value i_86734 = c[1]; Value T6_86735 = c[2]; 
const Value t206212 = T6_86735; needObject(t206212); Value r4_86736 = get(t206212, NM(61), SITE(130162)); Value P15_86737 = ({ const Value t206213[] = {K2_86733, T6_86735, ({ const Value t206214[] = {T6_86735}; call(G.flip2_3305, undefined, t206214, uint32_t(1)); })}; call(G.P02_3302, undefined, t206213, uint32_t(3)); }); Value wood5_86738 = ({ const Value t206215 = T6_86735; ({ const Value t206216[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t206215, NM(559), SITE(130163), t206216, uint32_t(1)); }); });
{ double e_86739 = 0.0;
for (; (e_86739 < 4.0); (e_86739 = (e_86739 + 1.0))) {
{
double a2_86740 = ((-20.0) + (e_86739 * 7.0)); Value q2_86741 = ({ const Value t206218 = T6_86735; ({ const Value t206219[] = {({ Value t206221 = G.STRONG_3100; element(t206221, Jmod(num(({ double t206220 = (e_86739 * 2.0); add(Value(t206220), get(i_86734, NM(492), SITE(130164))); })), 9.0)); })}; invoke(t206218, NM(559), SITE(130165), t206219, uint32_t(1)); }); });
(void)({ const Value t206222 = P15_86737; ({ const Value t206223[] = {listed({listed({listed({Value(a2_86740), Value(0.0)}), listed({Value(a2_86740), Value(2.7)})}), listed({listed({Value((a2_86740 + 5.4)), Value(0.0)}), listed({Value((a2_86740 + 5.4)), Value(2.5)})})}), wood5_86738, Value(Jmax(1.1, (0.14 * num(get(T6_86735, NM(302), SITE(130166))))))}; invoke(t206222, NM(210), SITE(130167), t206223, uint32_t(3)); }); });
(void)({ const Value t206224 = P15_86737; ({ const Value t206225[] = {listed({listed({Value((a2_86740 - 0.5)), Value(2.6)}), listed({Value((a2_86740 - 0.1)), Value(3.1)}), listed({Value((a2_86740 + 5.6)), Value(2.9)}), listed({Value((a2_86740 + 6.0)), Value(2.4)})}), ({ const Value t206226 = T6_86735; ({ const Value t206227[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t206226, NM(559), SITE(130168), t206227, uint32_t(1)); }); })}; invoke(t206224, NM(562), SITE(130169), t206225, uint32_t(2)); }); });
{ double k_86742 = 0.0;
for (; (k_86742 < 5.0); (k_86742 = (k_86742 + 1.0))) {
(void)({ const Value t206229 = P15_86737; ({ const Value t206230[] = {Value(((a2_86740 + 0.3) + k_86742)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t206231 = T6_86735; ({ const Value t206232[] = {({ Value t206235 = G.STRONG_3100; element(t206235, Jmod(num(({ double t206234 = ({ double t206233 = e_86739; (t206233 + k_86742); }); add(Value(t206234), get(i_86734, NM(492), SITE(130170))); })), 9.0)); })}; invoke(t206231, NM(559), SITE(130171), t206232, uint32_t(1)); }); }), Value(less(get(T6_86735, NM(302), SITE(130172)), Value(4.0), 1))}; invoke(t206229, NM(476), SITE(130173), t206230, uint32_t(6)); }); });
} }
(void)({ const Value t206236 = P15_86737; ({ const Value t206237[] = {Value((a2_86740 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood5_86738}; invoke(t206236, NM(476), SITE(130174), t206237, uint32_t(5)); }); });
{ double k_86743 = 0.0;
for (; (k_86743 < 6.0); (k_86743 = (k_86743 + 1.0))) {
(void)({ const Value t206239 = P15_86737; ({ const Value t206240[] = {listed({listed({Value(((a2_86740 + 0.4) + (k_86743 * 0.8))), Value(0.9)}), listed({Value(((a2_86740 + 0.5) + (k_86743 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t206241[] = {Value(({ double t206242 = k_86743; (t206242 + (e_86739 * 7.0)); }))}; call(r4_86736, undefined, t206241, uint32_t(1)); })))))}), listed({Value(((a2_86740 + 0.8) + (k_86743 * 0.8))), Value(0.9)})}), ({ const Value t206243 = T6_86735; ({ const Value t206244[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t206243, NM(559), SITE(130175), t206244, uint32_t(1)); }); }), Value(false)}; invoke(t206239, NM(562), SITE(130176), t206240, uint32_t(3)); }); });
} }
if (less(({ const Value t206245[] = {K2_86733, ({ Value t206246 = get(i_86734, NM(492), SITE(130177)); add(t206246, Value(e_86739)); })}; call(G.day10_3092, undefined, t206245, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t206247 = K2_86733; ({ const Value t206248[] = {({ Value t206249 = get(i_86734, NM(103), SITE(130178)); add(t206249, Value((num(get(P15_86737, NM(370), SITE(130179))) * (a2_86740 + 2.6)))); }), Value((num(get(i_86734, NM(493), SITE(130180))) - 0.8)), ({ Obj* t206250 = object(3); copyInto(t206250, ({ const Value t206251 = K2_86733; ({ const Value t206252[] = {({ Value t206253 = get(i_86734, NM(492), SITE(130181)); add(t206253, Value(e_86739)); })}; invoke(t206251, NM(631), SITE(130182), t206252, uint32_t(1)); }); })); t206250->put(NM(361), (truthy(double(i32(e_86739) & i32(1.0))) ? TX(1413) : TX(500))); t206250->put(NM(370), Value((truthy(double(i32(e_86739) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t206250}; })}; invoke(t206247, NM(505), SITE(130183), t206248, uint32_t(3)); }); });
}
(void)({ q2_86741; undefined; });
}
} }
(void)({ const Value t206254 = P15_86737; ({ const Value t206255[] = {({ Arr* t206256 = array(3); t206256->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t206256->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t206256, ({ const Value t206257 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t206258[] = {Value(function(w14266, "", 1, {}, 2))}; invoke(t206257, NM(16), SITE(130184), t206258, uint32_t(1)); }); })); Value{t206256}; }), ({ const Value t206259 = T6_86735; ({ const Value t206260[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t206259, NM(559), SITE(130185), t206260, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86735, NM(302), SITE(130186))))))}; invoke(t206254, NM(210), SITE(130187), t206255, uint32_t(3)); }); });
(void)({ const Value t206261 = P15_86737; ({ const Value t206262[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t206263 = T6_86735; ({ const Value t206264[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t206263, NM(559), SITE(130188), t206264, uint32_t(1)); }); })}; invoke(t206261, NM(476), SITE(130189), t206262, uint32_t(5)); }); });
(void)({ const Value t206265 = P15_86737; ({ const Value t206266[] = {TX(13188), Value(21.5), Value(2.3), Value(0.9), ({ const Value t206267 = K2_86733; ({ const Value t206268[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t206267, NM(555), SITE(130190), t206268, uint32_t(2)); }); })}; invoke(t206265, NM(39), SITE(130191), t206266, uint32_t(5)); }); });
(void)({ const Value t206269 = P15_86737; ({ const Value t206270[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood5_86738, Value(1.4)}; invoke(t206269, NM(210), SITE(130192), t206270, uint32_t(3)); }); });
if (less(({ const Value t206271[] = {K2_86733, get(i_86734, NM(492), SITE(130193))}; call(G.day10_3092, undefined, t206271, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t206272 = K2_86733; ({ const Value t206273[] = {({ Value t206274 = get(i_86734, NM(103), SITE(130194)); add(t206274, Value((num(get(P15_86737, NM(370), SITE(130195))) * 12.0))); }), Value((num(get(i_86734, NM(493), SITE(130196))) - 0.6)), ({ Obj* t206275 = object(3); copyInto(t206275, ({ const Value t206276 = K2_86733; ({ const Value t206277[] = {add(get(i_86734, NM(492), SITE(130197)), Value(11.0))}; invoke(t206276, NM(631), SITE(130198), t206277, uint32_t(1)); }); })); t206275->put(NM(84), TX(1075)); t206275->put(NM(370), get(P15_86737, NM(370), SITE(130199))); Value{t206275}; })}; invoke(t206272, NM(505), SITE(130200), t206273, uint32_t(3)); }); });
(void)({ const Value t206278 = K2_86733; ({ const Value t206279[] = {({ Value t206280 = get(i_86734, NM(103), SITE(130201)); add(t206280, Value((num(get(P15_86737, NM(370), SITE(130202))) * 13.4))); }), Value((num(get(i_86734, NM(493), SITE(130203))) - 0.6)), ({ Obj* t206281 = object(2); copyInto(t206281, ({ const Value t206282 = K2_86733; ({ const Value t206283[] = {add(get(i_86734, NM(492), SITE(130204)), Value(12.0))}; invoke(t206282, NM(631), SITE(130205), t206283, uint32_t(1)); }); })); t206281->put(NM(370), get(P15_86737, NM(370), SITE(130206))); Value{t206281}; })}; invoke(t206278, NM(505), SITE(130207), t206279, uint32_t(3)); }); });
}
}
return undefined;
}
// species 107249
Value w14385(const Call& c) { (void)c;     Value r4_87416 = c[0]; 
return (less(r4_87416, Value(0.4), 0) ? listed({TX(2228), Value(4.0), Value(7.0)}) : (less(r4_87416, Value(0.64), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87416, Value(0.84), 0) ? listed({TX(13189), Value(7.0), Value(12.0)}) : listed({TX(2014), Value(0.8), Value(1.8)}))));
}
// function 108163
Value w14429(const Call& c) { (void)c;   const Value K2_87507 = c.fn->held_()[0]; const Value S44_87504 = c.fn->held_()[1];  Value e_87508 = c[0]; 
double a2_87509 = ({ double t208284 = ({ double t208283 = (num(get(K2_87507, NM(502), SITE(131375))) * 0.7); (t208283 * num(get(S44_87504, NM(143), SITE(131376)))); }); (t208284 + ((num(e_87508) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_87509)))), Value((1.55 - (0.32 * std::sin(a2_87509))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_87509)))), Value((1.55 + (0.32 * std::sin(a2_87509))))})});
}
// flat7 108535
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value X_87724 = c[0]; Value z_87725 = c[1]; Value base11_87726 = c[2]; Value k_87727 = c[3]; Value sd_87728 = c[4]; 
Value n3_87729 = ({ const Value t208861[] = {sd_87728, k_87727, X_87724, Value(((num(z_87725) * 0.42) + 230.0)), Value(((num(z_87725) * 0.15) + 70.0)), Value(((num(z_87725) * 0.05) + 22.0))}; call(G.N32_3401, undefined, t208861, uint32_t(6)); }); double low9_87730 = ({ double t208862 = (num(base11_87726) - 0.9); (t208862 + ((Jmin(num(z_87725), 900.0) * 0.0012) * num(n3_87729))); });
if (less(z_87725, Value(3000.0), 0)) {
return Value(low9_87730);
}
Value on14_87731 = ({ const Value t208863[] = {({ const Value t208864[] = {sd_87728, add(k_87727, Value(160.0)), Value((num(X_87724) / 13000.0))}; call(G.noise_269, undefined, t208864, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_267, undefined, t208863, uint32_t(3)); }); Value r4_87732 = ({ const Value t208865[] = {sd_87728, add(k_87727, Value(100.0)), X_87724, Value(((num(z_87725) * 0.3) + 900.0))}; call(G.ridge5_3402, undefined, t208865, uint32_t(4)); });
return Value((low9_87730 + ({ double t208867 = (num(on14_87731) * (less(z_87725, Value(5000.0), 0) ? 60.0 : (less(z_87725, Value(9000.0), 0) ? 190.0 : (less(z_87725, Value(20000.0), 0) ? 520.0 : 980.0)))); (t208867 * ({ double t208866 = (0.25 + ((0.6 * num(r4_87732)) * num(r4_87732))); (t208866 + (0.3 * num(n3_87729))); })); })));
}
// chickees 110411
Value w14616(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88344 = c[0]; Value i_88345 = c[1]; Value T6_88346 = c[2]; 
const Value t210379 = T6_88346; needObject(t210379); Value r4_88347 = get(t210379, NM(61), SITE(132550)); Value P15_88348 = ({ const Value t210380[] = {K2_88344, i_88345, T6_88346}; call(G.begin_3433, undefined, t210380, uint32_t(3)); }); Value straw3_88349 = ({ const Value t210381 = T6_88346; ({ const Value t210382[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t210381, NM(559), SITE(132551), t210382, uint32_t(1)); }); }); Value dk_88350 = ({ const Value t210383 = T6_88346; ({ const Value t210384[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t210383, NM(559), SITE(132552), t210384, uint32_t(1)); }); }); Value wood5_88351 = ({ const Value t210385 = T6_88346; ({ const Value t210386[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t210385, NM(559), SITE(132553), t210386, uint32_t(1)); }); });
for (Walk t210387(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t210387.next();) { const Value t210388 = listOf(t210387.now()); Value a2_88352 = element(t210388, 0.0); Value w_88353 = element(t210388, 1.0); Value h4_88354 = element(t210388, 2.0);
{
(void)({ const Value t210389 = P15_88348; ({ const Value t210390[] = {listed({listed({listed({Value((num(a2_88352) - (num(w_88353) * 0.4))), Value(0.0)}), listed({Value((num(a2_88352) - (num(w_88353) * 0.4))), Value(3.0)})}), listed({listed({add(a2_88352, Value((num(w_88353) * 0.4))), Value(0.0)}), listed({add(a2_88352, Value((num(w_88353) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_88352) - (num(w_88353) * 0.12))), Value(0.0)}), listed({Value((num(a2_88352) - (num(w_88353) * 0.12))), Value(3.0)})}), listed({listed({add(a2_88352, Value((num(w_88353) * 0.16))), Value(0.0)}), listed({add(a2_88352, Value((num(w_88353) * 0.16))), Value(3.0)})})}), wood5_88351, Value(Jmax(1.2, (0.2 * num(get(P15_88348, NM(302), SITE(132554))))))}; invoke(t210389, NM(210), SITE(132555), t210390, uint32_t(3)); }); });
(void)({ const Value t210391 = P15_88348; ({ const Value t210392[] = {Value((num(a2_88352) - (num(w_88353) * 0.42))), Value(0.7), Value((num(w_88353) * 0.84)), Value(0.2), wood5_88351}; invoke(t210391, NM(476), SITE(132556), t210392, uint32_t(5)); }); });
(void)({ const Value t210393 = P15_88348; ({ const Value t210394[] = {listed({listed({Value((num(a2_88352) - (num(w_88353) * 0.62))), Value((2.4 * num(h4_88354)))}), listed({Value((num(a2_88352) - (num(w_88353) * 0.3))), Value((4.6 * num(h4_88354)))}), listed({Value((num(a2_88352) - (num(w_88353) * 0.12))), Value((5.7 * num(h4_88354)))}), listed({add(a2_88352, Value((num(w_88353) * 0.12))), Value((5.7 * num(h4_88354)))}), listed({add(a2_88352, Value((num(w_88353) * 0.3))), Value((4.6 * num(h4_88354)))}), listed({add(a2_88352, Value((num(w_88353) * 0.62))), Value((2.4 * num(h4_88354)))})}), straw3_88349}; invoke(t210393, NM(562), SITE(132557), t210394, uint32_t(2)); }); });
if (less(get(P15_88348, NM(302), SITE(132558)), Value(2.0), 1)) {
(void)({ const Value t210395 = P15_88348; ({ const Value t210396[] = {({ const Value t210399 = ({ const Value t210397 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t210398[] = {Value(function(w14617, "", 1, {a2_88352, w_88353, h4_88354}, 2))}; invoke(t210397, NM(16), SITE(132559), t210398, uint32_t(1)); }); }); ({ const Value t210400[] = {({ const Value t210401 = global(NM(122), SITE(132560)); ({ const Value t210402[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14618, "", 2, {a2_88352, w_88353, h4_88354}, 2))}; invoke(t210401, NM(123), SITE(132561), t210402, uint32_t(2)); }); })}; invoke(t210399, NM(358), SITE(132562), t210400, uint32_t(1)); }); }), dk_88350, Value(0.7)}; invoke(t210395, NM(210), SITE(132563), t210396, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t210403[] = {Value(1.0)}; call(r4_88347, undefined, t210403, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t210404 = K2_88344; ({ const Value t210405[] = {Value((num(get(i_88345, NM(103), SITE(132564))) - 2.0)), Value((num(get(i_88345, NM(493), SITE(132565))) - 1.0)), ({ Obj* t210406 = object(2); copyInto(t210406, ({ const Value t210407 = K2_88344; ({ const Value t210408[] = {get(i_88345, NM(492), SITE(132566))}; invoke(t210407, NM(631), SITE(132567), t210408, uint32_t(1)); }); })); t210406->put(NM(361), TX(1320)); Value{t210406}; })}; invoke(t210404, NM(505), SITE(132568), t210405, uint32_t(3)); }); });
(void)({ const Value t210409 = K2_88344; ({ const Value t210410[] = {add(get(i_88345, NM(103), SITE(132569)), Value(5.0)), Value((num(get(i_88345, NM(493), SITE(132570))) - 1.0)), ({ Obj* t210411 = object(2); copyInto(t210411, ({ const Value t210412 = K2_88344; ({ const Value t210413[] = {add(get(i_88345, NM(492), SITE(132571)), Value(1.0))}; invoke(t210412, NM(631), SITE(132572), t210413, uint32_t(1)); }); })); t210411->put(NM(361), TX(1076)); Value{t210411}; })}; invoke(t210409, NM(505), SITE(132573), t210410, uint32_t(3)); }); });
}
}
{ double e_88358 = 0.0;
for (; (e_88358 < 3.0); (e_88358 = (e_88358 + 1.0))) {
{
Value u_88359 = ({ Value t210415 = get(K2_88344, NM(502), SITE(132574)); f417(t210415, 0.1, e_88358, Value(3.0), undefined); });
(void)({ Value t210423 = get(K2_88344, NM(186), SITE(132575)); Value t210424 = ({ const Value t210416 = P15_88348; ({ const Value t210417[] = {Value((4.6 + (num(u_88359) * 3.0)))}; invoke(t210416, NM(477), SITE(132576), t210417, uint32_t(1)); }); }); Value t210425 = ({ const Value t210418 = P15_88348; ({ const Value t210419[] = {Value((0.8 + (num(u_88359) * 5.0)))}; invoke(t210418, NM(560), SITE(132577), t210419, uint32_t(1)); }); }); double t210426 = ({ double t210420 = (0.25 + (0.8 * num(u_88359))); (t210420 * num(get(P15_88348, NM(302), SITE(132578)))); }); Value t210427 = ({ const Value t210421 = K2_88344; ({ const Value t210422[] = {get(get(K2_88344, NM(207), SITE(132579)), NM(579), SITE(132580)), G.WHITE17_3422, Value(0.25)}; invoke(t210421, NM(556), SITE(132581), t210422, uint32_t(3)); }); }); double t210428 = (0.4 * (1.0 - num(u_88359))); f425(t210423, t210424, t210425, t210426, t210427, Value(t210428), Value(e_88358)); });
}
} }
if (less(get(get(K2_88344, NM(207), SITE(132582)), NM(65), SITE(132583)), Value(0.02), 1)) {
(void)({ const Value t210429[] = {K2_88344, ({ const Value t210430 = P15_88348; ({ const Value t210431[] = {Value(4.6)}; invoke(t210430, NM(477), SITE(132584), t210431, uint32_t(1)); }); }), ({ const Value t210432 = P15_88348; ({ const Value t210433[] = {Value(0.4)}; invoke(t210432, NM(560), SITE(132585), t210433, uint32_t(1)); }); }), Value((4.6 * num(get(P15_88348, NM(302), SITE(132586))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K2_88344, NM(207), SITE(132587)), NM(65), SITE(132588)))))}; call(G.glow3_3187, undefined, t210429, uint32_t(6)); });
}
(void)({ const Value t210434[] = {K2_88344, P15_88348, Value(19.0), Value(6.0), wood5_88351, made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3420, undefined, t210434, uint32_t(6)); });
return undefined;
}
// whitechapel 110535
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88414 = c[0]; Value i_88415 = c[1]; Value T6_88416 = c[2]; 
const Value t210718 = T6_88416; needObject(t210718); Value r4_88417 = get(t210718, NM(61), SITE(132761)); Value P15_88418 = ({ const Value t210719[] = {K2_88414, i_88415, T6_88416}; call(G.begin_3433, undefined, t210719, uint32_t(3)); }); Value q2_88419 = ({ const Value t210720 = T6_88416; ({ const Value t210721[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t210720, NM(559), SITE(132762), t210721, uint32_t(1)); }); }); Value roof6_88420 = ({ const Value t210722 = T6_88416; ({ const Value t210723[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t210722, NM(559), SITE(132763), t210723, uint32_t(1)); }); });
(void)({ const Value t210724 = P15_88418; ({ const Value t210725[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_88419}; invoke(t210724, NM(476), SITE(132764), t210725, uint32_t(5)); }); });
(void)({ const Value t210726 = P15_88418; ({ const Value t210727[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof6_88420}; invoke(t210726, NM(562), SITE(132765), t210727, uint32_t(2)); }); });
(void)({ const Value t210728 = P15_88418; ({ const Value t210729[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_88419}; invoke(t210728, NM(476), SITE(132766), t210729, uint32_t(5)); }); });
(void)({ const Value t210730 = P15_88418; ({ const Value t210731[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof6_88420}; invoke(t210730, NM(562), SITE(132767), t210731, uint32_t(2)); }); });
(void)({ const Value t210732 = P15_88418; ({ const Value t210733[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_88419}; invoke(t210732, NM(476), SITE(132768), t210733, uint32_t(5)); }); });
(void)({ const Value t210734 = P15_88418; ({ const Value t210735[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof6_88420}; invoke(t210734, NM(562), SITE(132769), t210735, uint32_t(2)); }); });
(void)({ const Value t210736 = P15_88418; ({ const Value t210737[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t210736, NM(210), SITE(132770), t210737, uint32_t(1)); }); });
{ double e_88421 = 0.0;
for (; (e_88421 < 4.0); (e_88421 = (e_88421 + 1.0))) {
(void)({ const Value t210739 = P15_88418; ({ const Value t210740[] = {listed({listed({Value(((-1.6) + (e_88421 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_88421 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_88421 * 3.2))), Value(3.5), Value(((-0.4) + (e_88421 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_88421 * 3.2))), Value(1.2)})}), ({ const Value t210741[] = {K2_88414, ({ const Value t210742[] = {Value(e_88421)}; call(r4_88417, undefined, t210742, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane7_3185, undefined, t210741, uint32_t(3)); })}; invoke(t210739, NM(747), SITE(132771), t210740, uint32_t(2)); }); });
} }
(void)({ const Value t210743 = P15_88418; ({ const Value t210744[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t210745 = T6_88416; ({ const Value t210746[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t210745, NM(559), SITE(132772), t210746, uint32_t(1)); }); })}; invoke(t210743, NM(476), SITE(132773), t210744, uint32_t(5)); }); });
(void)({ Value t210749 = get(i_88415, NM(492), SITE(132774)); f3303(K2_88414, P15_88418, Value(17.0), Value(11.0), t210749, ({ const Value t210747 = T6_88416; ({ const Value t210748[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t210747, NM(559), SITE(132775), t210748, uint32_t(1)); }); }), TX(2241)); });
return undefined;
}
// function 110768
Value w14644(const Call& c) { (void)c;     Value __88584 = c[0]; Value e_88585 = c[1]; 
return listed({Value(((-9.6) + (num(e_88585) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_88585)) & i32(1.0)))))});
}
// kayaks 111112
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88840 = c[0]; Value q2_88841 = c[1]; Value T6_88842 = c[2]; 
{ double j_88843 = 0.0;
for (; (j_88843 < 2.0); (j_88843 = (j_88843 + 1.0))) {
{
Value z_88844 = ({ Value t211960 = get(q2_88841, NM(493), SITE(133544)); add(t211960, Value((j_88843 * 9.0))); }); double m3_88845 = ({ Value t211961 = get(K2_88840, NM(116), SITE(133545)); (num(t211961) / num(add(z_88844, get(K2_88840, NM(587), SITE(133546))))); }); Value X_88846 = ({ Value t211967 = get(q2_88841, NM(103), SITE(133547)); add(t211967, element(({ const Value t211962[] = {Value(({ Value t211966 = ({ Value t211965 = get(K2_88840, NM(502), SITE(133548)); add(t211965, Value((num(({ const Value t211963 = T6_88842; ({ const Value t211964[] = {Value(1.0)}; invoke(t211963, NM(61), SITE(133549), t211964, uint32_t(1)); }); })) * 60.0))); }); (num(t211966) - (j_88843 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_3465, undefined, t211962, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t211968 = get(K2_88840, NM(104), SITE(133550)); ({ const Value t211969[] = {X_88846, z_88844}; invoke(t211968, NM(81), SITE(133551), t211969, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_88847 = ({ const Value t211970[] = {K2_88840, ({ const Value t211971 = K2_88840; ({ const Value t211972[] = {X_88846, z_88844}; invoke(t211971, NM(592), SITE(133552), t211972, uint32_t(2)); }); }), ({ const Value t211973 = K2_88840; ({ const Value t211974[] = {Value(0.0), z_88844}; invoke(t211973, NM(593), SITE(133553), t211974, uint32_t(2)); }); }), Value(m3_88845), get(T6_88842, NM(190), SITE(133554))}; call(G.pen5_3186, undefined, t211970, uint32_t(5)); }); double s2_88848 = std::sin(({ double t211975 = (num(get(K2_88840, NM(502), SITE(133555))) * 2.2); (t211975 + j_88843); }));
(void)({ const Value t211976 = P15_88847; ({ const Value t211977[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t211978 = T6_88842; ({ const Value t211979[] = {(truthy(j_88843) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t211978, NM(204), SITE(133556), t211979, uint32_t(1)); }); })}; invoke(t211976, NM(747), SITE(133557), t211977, uint32_t(2)); }); });
(void)({ const Value t211980 = P15_88847; ({ const Value t211981[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t211982 = T6_88842; ({ const Value t211983[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t211982, NM(204), SITE(133558), t211983, uint32_t(1)); }); }), Value(false)}; invoke(t211980, NM(476), SITE(133559), t211981, uint32_t(6)); }); });
(void)({ const Value t211984 = P15_88847; ({ const Value t211985[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t211986 = T6_88842; ({ const Value t211987[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t211986, NM(204), SITE(133560), t211987, uint32_t(1)); }); }), Value(false)}; invoke(t211984, NM(349), SITE(133561), t211985, uint32_t(5)); }); });
(void)({ const Value t211988 = P15_88847; ({ const Value t211989[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_88848)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_88848)))})})}), get(T6_88842, NM(190), SITE(133562)), Value(1.2)}; invoke(t211988, NM(210), SITE(133563), t211989, uint32_t(3)); }); });
}
} }
return undefined;
}
// flats 111124
Value w14679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88849 = c[0]; Value q2_88850 = c[1]; Value T6_88851 = c[2]; 
Value z_88852 = get(q2_88850, NM(493), SITE(133564)); double m3_88853 = ({ Value t211990 = get(K2_88849, NM(116), SITE(133565)); (num(t211990) / num(add(z_88852, get(K2_88849, NM(587), SITE(133566))))); }); Value P15_88854 = ({ const Value t211991[] = {K2_88849, ({ const Value t211992 = K2_88849; ({ const Value t211993[] = {({ Value t211994 = get(q2_88850, NM(103), SITE(133567)); add(t211994, Value((3.0 * std::sin((num(get(K2_88849, NM(502), SITE(133568))) * 0.04))))); }), z_88852}; invoke(t211992, NM(592), SITE(133569), t211993, uint32_t(2)); }); }), ({ const Value t211995 = K2_88849; ({ const Value t211996[] = {Value(0.0), z_88852}; invoke(t211995, NM(593), SITE(133570), t211996, uint32_t(2)); }); }), Value(m3_88853), get(T6_88851, NM(190), SITE(133571))}; call(G.pen5_3186, undefined, t211991, uint32_t(5)); }); Value f3_88855 = get(T6_88851, NM(204), SITE(133572));
(void)({ const Value t211997[] = {K2_88849, P15_88854, Value(0.0), Value(5.6), ({ const Value t211998[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_88855, undefined, t211998, uint32_t(1)); }), made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3420, undefined, t211997, uint32_t(6)); });
(void)({ const Value t211999 = P15_88854; ({ const Value t212000[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T6_88851, NM(190), SITE(133573)), Value(1.0)}; invoke(t211999, NM(210), SITE(133574), t212000, uint32_t(3)); }); });

(void)f14680((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_88854, f3_88855, m3_88853);
(void)f14680(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_88854, f3_88855, m3_88853);
(void)({ const Value t212001 = P15_88854; ({ const Value t212002[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t212003 = K2_88849; ({ const Value t212004[] = {get(K2_88849, NM(49), SITE(133575)), Value(0.7)}; invoke(t212003, NM(555), SITE(133576), t212004, uint32_t(2)); }); }), Value(0.8)}; invoke(t212001, NM(210), SITE(133577), t212002, uint32_t(3)); }); });
return undefined;
}
// P04 111783
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89135 = c[0]; Value T6_89136 = c[1]; Value t212884 = c[2]; if (t212884.undef()) t212884 = Value(1.0); Value dir_89137 = t212884; 
(void)({ const double t212885 = 0.9; set(get(K2_89135, NM(186), SITE(134179)), NM(290), Value(t212885), SITE(134180)); t212885; });
return ({ const Value t212886[] = {K2_89135, get(T6_89136, NM(477), SITE(134181)), add(get(T6_89136, NM(8), SITE(134182)), Value(1.0)), get(T6_89136, NM(302), SITE(134183)), get(T6_89136, NM(49), SITE(134184)), dir_89137}; call(G.pen5_3186, undefined, t212886, uint32_t(6)); });
}
// dunes2 111862
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value X_89222 = c[0]; Value z_89223 = c[1]; Value base11_89224 = c[2]; Value k_89225 = c[3]; Value sd_89226 = c[4]; Value w_89227 = c[5]; Value land2_89228 = c[6]; 
(void)({ const Value t213025 = land2_89228; ({ const Value t213026[] = {X_89222, Value(1000000000.0), Value(0.0)}; invoke(t213025, NM(622), SITE(134269), t213026, uint32_t(3)); }); });
Value shore6_89229 = ({ const Value t213027[] = {land2_89228, X_89222, add(({ const Value t213028[] = {sd_89226, X_89222}; call(G.SHORE_3190, undefined, t213028, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_3509, undefined, t213027, uint32_t(4)); }); Value n3_89230 = ({ const Value t213029[] = {sd_89226, k_89225, X_89222, z_89223}; call(G.roll4_3507, undefined, t213029, uint32_t(4)); });
if (less(z_89223, shore6_89229, 0)) {
{
double top3_89231 = ({ double t213039 = ({ double t213037 = (({ Value t213032 = ({ const Value t213030[] = {z_89223, Value(58.0), Value(68.0)}; call(G.ease_267, undefined, t213030, uint32_t(3)); }); (num(t213032) * (1.0 - num(({ const Value t213031[] = {z_89223, Value(76.0), Value(92.0)}; call(G.ease_267, undefined, t213031, uint32_t(3)); })))); }) * 3.4); (t213037 * num(({ const Value t213033[] = {({ Value t213036 = ({ const Value t213034[] = {sd_89226, Value(1625.0), Value((num(X_89222) / 95.0))}; call(G.noise_269, undefined, t213034, uint32_t(3)); }); add(t213036, Value((0.4 * num(({ const Value t213035[] = {sd_89226, Value(1626.0), Value((num(X_89222) / 31.0))}; call(G.noise_269, undefined, t213035, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_267, undefined, t213033, uint32_t(3)); }))); }); (t213039 * (1.0 - (0.97 * num(({ const Value t213038[] = {w_89227, X_89222}; call(G.low5_3513, undefined, t213038, uint32_t(2)); }))))); });
return ({ Value t213044 = add(({ const Value t213040[] = {Value((num(base11_89224) - 0.5)), ({ const Value t213041[] = {Value(Jmax(2.2, (num(base11_89224) - 3.2))), Value(0.9), ({ const Value t213042[] = {z_89223, Value(66.0), shore6_89229}; call(G.ease_267, undefined, t213042, uint32_t(3)); })}; call(G.mix3_265, undefined, t213041, uint32_t(3)); }), ({ const Value t213043[] = {z_89223, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t213043, uint32_t(3)); })}; call(G.mix3_265, undefined, t213040, uint32_t(3)); }), Value(top3_89231)); add(t213044, Value((0.2 * num(n3_89230)))); });
}
}
return Value(((less(z_89223, Value(5000.0), 1) && less(({ const Value t213045[] = {sd_89226, add(k_89225, Value(200.0)), Value((num(X_89222) / 3400.0))}; call(G.noise_269, undefined, t213045, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_89223))) : (-8.0)));
}
// spongeboats 113170
Value w14835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89821 = c[0]; Value i_89822 = c[1]; Value T6_89823 = c[2]; 
Value F6_89824 = ({ const Value t214834[] = {K2_89821, i_89822, T6_89823}; call(G.float_3435, undefined, t214834, uint32_t(3)); }); Value P15_89825 = ({ const Value t214835[] = {K2_89821, ({ const Value t214836 = F6_89824; ({ const Value t214837[] = {Value(0.0)}; invoke(t214836, NM(477), SITE(135215), t214837, uint32_t(1)); }); }), ({ const Value t214838 = F6_89824; ({ const Value t214839[] = {Value(1.0)}; invoke(t214838, NM(560), SITE(135216), t214839, uint32_t(1)); }); }), get(F6_89824, NM(302), SITE(135217)), get(T6_89823, NM(49), SITE(135218))}; call(G.pen5_3186, undefined, t214835, uint32_t(5)); }); const Value t214840 = T6_89823; needObject(t214840); Value mat5_89826 = get(t214840, NM(559), SITE(135219)); Value r4_89827 = get(t214840, NM(61), SITE(135220));
(void)({ const Value t214841 = P15_89825; ({ const Value t214842[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t214843[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_89826, undefined, t214843, uint32_t(1)); })}; invoke(t214841, NM(476), SITE(135221), t214842, uint32_t(5)); }); });
(void)({ const Value t214844 = P15_89825; ({ const Value t214845[] = {({ const Value t214846[] = {P15_89825, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__3536, undefined, t214846, uint32_t(6)); }), ({ const Value t214847[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89826, undefined, t214847, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_89825, NM(302), SITE(135222))))))}; invoke(t214844, NM(210), SITE(135223), t214845, uint32_t(3)); }); });
{ double e_89828 = 0.0;
for (; (e_89828 < 3.0); (e_89828 = (e_89828 + 1.0))) {
{
Value z_89829 = add(get(i_89822, NM(493), SITE(135224)), Value(5.0)); double X_89830 = ({ double t214849 = (num(get(i_89822, NM(103), SITE(135225))) - 17.0); (t214849 + (e_89828 * 16.5)); }); Value Q6_89831 = ({ const Value t214850[] = {K2_89821, ({ const Value t214851 = K2_89821; ({ const Value t214852[] = {Value(X_89830), z_89829}; invoke(t214851, NM(592), SITE(135226), t214852, uint32_t(2)); }); }), ({ const Value t214853 = K2_89821; ({ const Value t214854[] = {Value((0.07 * std::sin(({ double t214855 = (num(get(K2_89821, NM(502), SITE(135227))) * 0.9); (t214855 + e_89828); })))), z_89829}; invoke(t214853, NM(593), SITE(135228), t214854, uint32_t(2)); }); }), Value(({ Value t214856 = get(K2_89821, NM(116), SITE(135229)); (num(t214856) / num(add(z_89829, get(K2_89821, NM(587), SITE(135230))))); })), get(T6_89823, NM(49), SITE(135231)), Value((truthy(double(i32(e_89828) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3186, undefined, t214850, uint32_t(6)); }); Value blue2_89832 = ({ const Value t214857[] = {({ Value t214859 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t214859, Jmod(num(({ double t214858 = e_89828; add(Value(t214858), get(i_89822, NM(492), SITE(135232))); })), 3.0)); })}; call(mat5_89826, undefined, t214857, uint32_t(1)); });
(void)({ const Value t214860 = Q6_89831; ({ const Value t214861[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t214862[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89826, undefined, t214862, uint32_t(1)); })}; invoke(t214860, NM(747), SITE(135233), t214861, uint32_t(2)); }); });
(void)({ const Value t214863 = Q6_89831; ({ const Value t214864[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_89832, Value(false)}; invoke(t214863, NM(747), SITE(135234), t214864, uint32_t(3)); }); });
(void)({ const Value t214865 = Q6_89831; ({ const Value t214866[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t214867[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89826, undefined, t214867, uint32_t(1)); })}; invoke(t214865, NM(476), SITE(135235), t214866, uint32_t(5)); }); });
(void)({ const Value t214868 = Q6_89831; ({ const Value t214869[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_89832}; invoke(t214868, NM(476), SITE(135236), t214869, uint32_t(5)); }); });
(void)({ const Value t214870 = Q6_89831; ({ const Value t214871[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t214872[] = {K2_89821, Value(0.3)}; call(G.glass2_3504, undefined, t214872, uint32_t(2)); })}; invoke(t214870, NM(476), SITE(135237), t214871, uint32_t(5)); }); });
(void)({ const Value t214873 = Q6_89831; ({ const Value t214874[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t214875[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_89826, undefined, t214875, uint32_t(1)); }), Value(1.7)}; invoke(t214873, NM(210), SITE(135238), t214874, uint32_t(3)); }); });
(void)({ const Value t214876 = Q6_89831; ({ const Value t214877[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t214878[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89826, undefined, t214878, uint32_t(1)); }), Value(0.9)}; invoke(t214876, NM(210), SITE(135239), t214877, uint32_t(3)); }); });
{ double k_89833 = 0.0;
for (; (k_89833 < 9.0); (k_89833 = (k_89833 + 1.0))) {
(void)({ const Value t214880 = Q6_89831; ({ const Value t214881[] = {({ const Value t214882[] = {Value(double(i32(num(({ Value t214883 = get(i_89822, NM(492), SITE(135240)); add(t214883, Value(k_89833)); }))) & i32(1023.0))), Value(((-4.2) + (k_89833 * 0.66))), Value((5.3 + (k_89833 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_3199, undefined, t214882, uint32_t(7)); }), ({ const Value t214884[] = {(truthy(double(i32(k_89833) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_89826, undefined, t214884, uint32_t(1)); }), Value(false)}; invoke(t214880, NM(562), SITE(135241), t214881, uint32_t(3)); }); });
} }
}
} }
{ double e_89834 = 0.0;
for (; (e_89834 < 10.0); (e_89834 = (e_89834 + 1.0))) {
(void)({ const Value t214886 = P15_89825; ({ const Value t214887[] = {({ const Value t214888[] = {Value(e_89834), Value((18.0 + (Jmod(e_89834, 4.0) * 1.0))), Value((1.4 + (double(i32(e_89834) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3199, undefined, t214888, uint32_t(7)); }), ({ const Value t214889[] = {(truthy(double(i32(e_89834) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_89826, undefined, t214889, uint32_t(1)); })}; invoke(t214886, NM(562), SITE(135242), t214887, uint32_t(2)); }); });
} }
if (truthy(({ const Value t214890[] = {K2_89821}; call(G.day13_3501, undefined, t214890, uint32_t(1)); }))) {
{
(void)({ const Value t214891[] = {K2_89821, P15_89825, Value(16.0), Value(1.1), ({ const Value t214892[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_89826, undefined, t214892, uint32_t(1)); }), ({ const Value t214893[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89826, undefined, t214893, uint32_t(1)); }), Value(0.0)}; call(G.body_3506, undefined, t214891, uint32_t(7)); });
(void)({ const Value t214894[] = {K2_89821, P15_89825, Value((-22.0)), Value(1.1), ({ const Value t214895[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_89826, undefined, t214895, uint32_t(1)); }), ({ const Value t214896[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89826, undefined, t214896, uint32_t(1)); }), Value(1.0)}; call(G.body_3506, undefined, t214894, uint32_t(7)); });
}
}
(void)({ const Value t214897[] = {K2_89821, P15_89825, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t214897, uint32_t(6)); });
return undefined;
}
// morningriders 113830
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90293 = c[0]; Value q2_90294 = c[1]; Value T6_90295 = c[2]; 
double dir_90296 = (less(({ const Value t216393 = T6_90295; ({ const Value t216394[] = {Value(1.0)}; invoke(t216393, NM(61), SITE(136044), t216394, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_90297 = (2.0 + double(i32((num(({ const Value t216395 = T6_90295; ({ const Value t216396[] = {Value(2.0)}; invoke(t216395, NM(61), SITE(136045), t216396, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t216398 = listOf(({ const Value t216397[] = {K2_90293, T6_90295, Value(2.6), Value(36.0)}; call(G.pace3_3539, undefined, t216397, uint32_t(4)); })); Value u_90298 = element(t216398, 0.0); Value a2_90299 = element(t216398, 1.0);
(void)({ const Value t216399[] = {K2_90293, a2_90299, Value(function(w14901, "", 0, {Value(n3_90297), K2_90293, q2_90294, Value(dir_90296), u_90298, T6_90295}, 2))}; call(G.faded2_3540, undefined, t216399, uint32_t(3)); });
return undefined;
}
// night6 114285
Value w14947(const Call& c) { (void)c;     Value e_90487 = c[0]; 
return Value(less(get(e_90487, NM(65), SITE(136337)), Value(0.7), 1));
}
// locksNear 115250
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value w_90624 = c[0]; Value a2_90625 = c[1]; Value b_90626 = c[2]; 
Value out10_90627 = Value(array());
Value was_90628 = null;
for (Walk t217021(listed({a2_90625, Value((num(add(a2_90625, b_90626)) / 2.0)), b_90626})); t217021.next();) { Value s2_90629 = t217021.now();
{
Value l_90630 = ({ const Value t217022[] = {w_90624, s2_90629}; call(G.spot2_3600, undefined, t217022, uint32_t(2)); });
if (truthy(({ const Value t217023 = l_90630; !truthy(t217023) ? t217023 : Value(!equal(l_90630, was_90628)); }))) {
{
for (Walk t217024(l_90630); t217024.next();) { Value q2_90631 = t217024.now();
if (((less(get(q2_90631, NM(129), SITE(136452)), a2_90625, 1) && less(get(q2_90631, NM(60), SITE(136453)), b_90626, 0)) && !truthy(({ const Value t217025 = out10_90627; ({ const Value t217026[] = {q2_90631}; invoke(t217025, NM(443), SITE(136454), t217026, uint32_t(1)); }); })))) {
(void)({ const Value t217027 = out10_90627; ({ const Value t217028[] = {q2_90631}; invoke(t217027, NM(2), SITE(136455), t217028, uint32_t(1)); }); });
}
}
}
}
(void)(was_90628 = l_90630);
}
}
return out10_90627;
}
// box 115674
Value w15061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90779 = c[0]; Value y_90780 = c[1]; Value w_90781 = c[2]; Value h4_90782 = c[3]; Value v_90783 = c[4]; Value t217272 = c[5]; if (t217272.undef()) t217272 = Value(0.34); Value s2_90784 = t217272; 
const Value t217273 = self; needObject(t217273); Value c2_90785 = get(t217273, NM(186), SITE(136655));
if (truthy(v_90783)) {
{
(void)({ const Value t217278 = (!truthy(({ const Value t217276 = global(NM(122), SITE(136657)); ({ const Value t217277[] = {v_90783}; invoke(t217276, NM(785), SITE(136658), t217277, uint32_t(1)); }); })) ? v_90783 : ({ const Value t217274 = self; ({ const Value t217275[] = {v_90783}; invoke(t217274, NM(806), SITE(136656), t217275, uint32_t(1)); }); })); set(c2_90785, NM(27), t217278, SITE(136659)); t217278; });
(void)({ const Value t217279 = c2_90785; ({ const Value t217280[] = {x_90779, y_90780, w_90781, h4_90782}; invoke(t217279, NM(46), SITE(136660), t217280, uint32_t(4)); }); });
}
}
if (truthy(s2_90784)) {
{
(void)({ const Value t217281 = self; ({ const Value t217282[] = {(equal(s2_90784, Value(true)) ? Value(0.34) : s2_90784)}; invoke(t217281, NM(190), SITE(136661), t217282, uint32_t(1)); }); });
(void)({ const Value t217283 = c2_90785; ({ const Value t217284[] = {x_90779, y_90780, w_90781, h4_90782}; invoke(t217283, NM(637), SITE(136662), t217284, uint32_t(4)); }); });
}
}
return undefined;
}
// step2 115775
Value w15071(const Call& c) { (void)c;     Value q2_90859 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_90859)) / std::log(1.22)) - 0.02))));
}
// r4 116063
Value f15101(double q2_91047, Value sd_91031, Box* i_91034) { Globals& G = *now_; 
return ({ const Value t217769[] = {sd_91031, Value((40.0 + q2_91047)), i_91034->v}; call(G.hash_268, undefined, t217769, uint32_t(3)); });
}
// function 116983
Value w15213(const Call& c) { (void)c;   const double q2_91543 = num(c.fn->held_()[0]); const Value h4_91541 = c.fn->held_()[1];  Value z_91544 = c[0]; 
return (truthy(q2_91543) ? Value(({ double t218915 = (num(get(h4_91541, NM(129), SITE(137499))) - 5.0); (t218915 - (less(z_91544, Value(40.0), 1) ? (num(z_91544) * 0.02) : 0.0)); })) : ({ Value t218916 = add(get(h4_91541, NM(60), SITE(137500)), Value(5.0)); add(t218916, Value((less(z_91544, Value(40.0), 1) ? (num(z_91544) * 0.02) : 0.0))); }));
}
// measures 120170
Value w15361(const Call& c) { (void)c;     Value B14_92126 = c[0]; 
return made(SHAPE(2190), {({ const Value t220326[] = {Value(900.0), Value(900.0), Value(190.0), TX(273), TX(2614), TX(28)}; call(B14_92126, undefined, t220326, uint32_t(6)); }), ({ const Value t220327[] = {Value(80.0), Value(16.0), Value(12.0), TX(1966), TX(149), TX(2614)}; call(B14_92126, undefined, t220327, uint32_t(6)); }), ({ const Value t220328[] = {Value(184.0), Value(60.0), Value(62.0), TX(1966), TX(273), TX(2614)}; call(B14_92126, undefined, t220328, uint32_t(6)); }), ({ const Value t220329[] = {Value(120.0), Value(10.0), Value(30.0), TX(13645), TX(128)}; call(B14_92126, undefined, t220329, uint32_t(5)); }), ({ const Value t220330[] = {Value(96.0), Value(20.0), Value(26.0), TX(2614), TX(128), TX(1810)}; call(B14_92126, undefined, t220330, uint32_t(6)); }), ({ const Value t220331[] = {Value(170.0), Value(50.0), Value(18.0), TX(128), TX(1966), TX(149)}; call(B14_92126, undefined, t220331, uint32_t(6)); }), ({ const Value t220332[] = {Value(200.0), Value(60.0), Value(90.0), TX(113)}; call(B14_92126, undefined, t220332, uint32_t(4)); }), ({ const Value t220333[] = {Value(8.0), Value(2.0), Value(2.0), TX(1368), TX(2614)}; call(B14_92126, undefined, t220333, uint32_t(5)); }), ({ const Value t220334[] = {Value(15.0), Value(1.0), Value(2.6), TX(1368), TX(149)}; call(B14_92126, undefined, t220334, uint32_t(5)); }), ({ const Value t220335[] = {Value(16.0), Value(2.0), Value(2.2), TX(149), TX(1368)}; call(B14_92126, undefined, t220335, uint32_t(5)); }), ({ const Value t220336[] = {Value(3.0), Value(1.4), Value(7.2), TX(128), TX(149)}; call(B14_92126, undefined, t220336, uint32_t(5)); }), ({ const Value t220337[] = {Value(5.0), Value(2.0), Value(1.6), TX(59), TX(1368)}; call(B14_92126, undefined, t220337, uint32_t(5)); }), ({ const Value t220338[] = {Value(1.0), Value(1.0), Value(1.95), TX(1368)}; call(B14_92126, undefined, t220338, uint32_t(4)); }), ({ const Value t220339[] = {Value(7.0), Value(2.0), Value(2.0), TX(1810), TX(149)}; call(B14_92126, undefined, t220339, uint32_t(5)); })});
}
// post2 122161
Value f15533(double d_93050, Value P211_93048, Value x_93037, double s2_93044, double w_93045, double y_93047, Value col_93042) { 
return ({ const Value t222574 = P211_93048; ({ const Value t222575[] = {listed({listed({Value((num(add(x_93037, Value((d_93050 * s2_93044)))) - w_93045)), Value(0.0)}), listed({Value((num(add(x_93037, Value(((d_93050 * s2_93044) * 0.95)))) - (w_93045 * 0.84))), Value(y_93047)}), listed({add(add(x_93037, Value(((d_93050 * s2_93044) * 0.95))), Value((w_93045 * 0.84))), Value(y_93047)}), listed({add(add(x_93037, Value((d_93050 * s2_93044))), Value(w_93045)), Value(0.0)})}), col_93042}; invoke(t222574, NM(562), SITE(139649), t222575, uint32_t(2)); }); });
}
// susuki 122301
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93182 = c[0]; 
Value m3_93183 = Value(array());
{ double i_93184 = 0.0;
for (; (i_93184 < 9.0); (i_93184 = (i_93184 + 1.0))) {
{
double a2_93185 = ({ double t222782 = ((-0.5) + (i_93184 / 8.0)); (t222782 + (0.1 * (num(({ const Value t222781[] = {s2_93182, Value(i_93184)}; call(G.hash_268, undefined, t222781, uint32_t(2)); })) - 0.5))); }); double L5_93186 = (0.7 + (0.3 * num(({ const Value t222783[] = {s2_93182, Value(i_93184), Value(2.0)}; call(G.hash_268, undefined, t222783, uint32_t(3)); })))); double x_93187 = ((std::sin(a2_93185) * L5_93186) * 0.8); double y_93188 = (std::cos(a2_93185) * L5_93186);
(void)({ const Value t222784 = m3_93183; ({ const Value t222785[] = {listed({listed({Value(((a2_93185 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_93187 * 0.5)), Value((y_93188 * 0.7))}), listed({Value(x_93187), Value(y_93188)}), listed({Value(((x_93187 * 0.5) + 0.02)), Value((y_93188 * 0.68))}), listed({Value(((a2_93185 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t222784, NM(2), SITE(139718), t222785, uint32_t(1)); }); });
if (truthy(double(i32(i_93184) & i32(1.0)))) {
(void)({ const Value t222786 = m3_93183; ({ const Value t222787[] = {({ const Value t222788[] = {add(s2_93182, Value(i_93184)), Value((x_93187 * 1.06)), Value((y_93188 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_3199, undefined, t222788, uint32_t(7)); })}; invoke(t222786, NM(2), SITE(139719), t222787, uint32_t(1)); }); });
}
}
} }
return ({ const Value t222789[] = {m3_93183}; call(G.many3_3195, undefined, t222789, uint32_t(1)); });
}
// function 122388
Value w15568(const Call& c) { (void)c;   const Value c2_93252 = c.fn->held_()[0]; const Value at19_93255 = c.fn->held_()[1];  Value p_93261 = c[0]; Value i_93262 = c[1]; 
return ({ const Value t222932 = c2_93252; const Value t222933 = element(t222932, (truthy(i_93262) ? TX(257) : TX(258))); ({ Arr* t222934 = array(1); spread(t222934, ({ const Value t222935[] = {p_93261}; call(at19_93255, undefined, t222935, uint32_t(1)); })); const Value t222934r = call(t222933, t222932, t222934->a, uint32_t(t222934->n)); keep(t222934); t222934r; }); });
}
// flank2 122897
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93347 = c[0]; Value P15_93348 = c[1]; Value o_93349 = restArgs(c, 2); 
return ({ const Value t223088[] = {K2_93347, P15_93348, Value(function(w15587, "", 2, {o_93349}, 2))}; call(G.under5_2621, undefined, t223088, uint32_t(3)); });
}
// function 123576
Value w15619(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93504 = c.fn->held_()[0]; const Value P15_93505 = c.fn->held_()[1]; const Value G23_93508 = c.fn->held_()[2]; const double n3_93511 = num(c.fn->held_()[3]); const Value X_93509 = c.fn->held_()[4];   
return ({ const Value t223301[] = {K2_93504, P15_93505, Value((num(G23_93508) * 0.5)), Value((num(G23_93508) * 0.5)), Value((n3_93511 + 1.0)), X_93509}; call(G.townhouse2_4001, undefined, t223301, uint32_t(6)); });
}
// stretch 123934
Value w15626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93531 = c[0]; Value X_93532 = c[1]; 
return Value(less(({ const Value t223313[] = {get(get(K2_93531, NM(500), SITE(139956)), NM(492), SITE(139957)), Value(4720.0), Value(std::floor((num(X_93532) / 620.0)))}; call(G.hash_268, undefined, t223313, uint32_t(3)); }), Value(0.55), 0));
}
// low9 125169
double f15666(Value x_93797, Box* l_93789) { Globals& G = *now_; 
Value e_93798 = ({ const Value t223846[] = {Value(((num(x_93797) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_264, undefined, t223846, uint32_t(3)); }); double n3_93799 = std::floor(num(e_93798));
return (({ double t223849 = ({ Value t223848 = ({ const Value t223847[] = {element(get(l_93789->v, NM(127), SITE(140234)), n3_93799), element(get(l_93789->v, NM(127), SITE(140235)), (n3_93799 + 1.0)), Value((num(e_93798) - n3_93799))}; call(G.mix3_265, undefined, t223847, uint32_t(3)); }); (num(t223848) - (num(get(l_93789->v, NM(152), SITE(140236))) * num(x_93797))); }); (t223849 - num(get(l_93789->v, NM(145), SITE(140237)))); }) - 1.0);
}
Value w15666(const Call& c) { (void)c; Box* l_93789 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15666(c[0], l_93789)); }
// function 125272
Value w15674(const Call& c) { (void)c;     Value a2_93872 = c[0]; 
return listed({listed({a2_93872, Value(2.0)}), listed({a2_93872, Value(17.0)})});
}
// X 125291
double f15678(double x_93894, double k_93892) { 
return (x_93894 * k_93892);
}
// function 125410
Value w15691(const Call& c) { (void)c;   const double a2_93981 = num(c.fn->held_()[0]);  Value __93982 = c[0]; Value k_93983 = c[1]; 
return listed({listed({Value(a2_93981), Value((0.4 + (num(k_93983) * 0.42)))}), listed({Value((a2_93981 + 2.8)), Value((0.4 + (num(k_93983) * 0.42)))})});
}
// mikoshi 126647
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94768 = c[0]; Value q2_94769 = c[1]; Value T6_94770 = c[2]; 
double dir_94771 = (less(({ const Value t226671 = T6_94770; ({ const Value t226672[] = {Value(1.0)}; invoke(t226671, NM(61), SITE(141716), t226672, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226676 = listOf(({ const Value t226673[] = {get(K2_94768, NM(502), SITE(141717)), Value(0.55), Value(60.0), Value((num(({ const Value t226674 = T6_94770; ({ const Value t226675[] = {Value(2.0)}; invoke(t226674, NM(61), SITE(141718), t226675, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3967, undefined, t226673, uint32_t(5)); })); Value u_94772 = element(t226676, 0.0); Value a2_94773 = element(t226676, 1.0); Value g_94774 = get(get(K2_94768, NM(186), SITE(141719)), NM(30), SITE(141720)); double bob_94775 = (0.07 * std::sin((num(get(K2_94768, NM(502), SITE(141721))) * 6.2))); Value X_94776 = ({ Value t226677 = get(q2_94769, NM(103), SITE(141722)); add(t226677, Value((dir_94771 * num(u_94772)))); }); Value x_94777 = ({ const Value t226678 = K2_94768; ({ const Value t226679[] = {X_94776, get(q2_94769, NM(493), SITE(141723))}; invoke(t226678, NM(592), SITE(141724), t226679, uint32_t(2)); }); }); Value y_94778 = ({ const Value t226680 = K2_94768; ({ const Value t226681[] = {({ const Value t226682 = get(K2_94768, NM(500), SITE(141725)); ({ const Value t226683[] = {X_94776}; invoke(t226682, NM(42), SITE(141726), t226683, uint32_t(1)); }); }), get(q2_94769, NM(493), SITE(141727))}; invoke(t226680, NM(593), SITE(141728), t226681, uint32_t(2)); }); }); Value P15_94779 = ({ const Value t226684[] = {K2_94768, x_94777, Value((num(y_94778) - (bob_94775 * num(get(T6_94770, NM(302), SITE(141729)))))), get(T6_94770, NM(302), SITE(141730)), get(T6_94770, NM(190), SITE(141731)), Value(dir_94771)}; call(G.pen6_3907, undefined, t226684, uint32_t(6)); }); Value f3_94780 = ({ const Value t226685[] = {K2_94768}; call(G.near6_3183, undefined, t226685, uint32_t(1)); }); Value gold2_94781 = ({ const Value t226686[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_94780, undefined, t226686, uint32_t(1)); });
if (less(a2_94773, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t226688 = get(K2_94768, NM(186), SITE(141732)); ({ const double t226687 = (num(g_94774) * num(a2_94773)); set(t226688, NM(30), Value(t226687), SITE(141733)); t226687; }); });
(void)({ const double t226689 = 0.9; set(get(K2_94768, NM(186), SITE(141734)), NM(290), Value(t226689), SITE(141735)); t226689; });
Value coat3_94782 = ({ Value t226691 = listed({listed({TX(13754), TX(798)}), listed({TX(13755), TX(798)}), listed({TX(13756), TX(798)})}); element(t226691, ({ const Value t226690[] = {get(q2_94769, NM(495), SITE(141736)), Value(3.0)}; call(G.mod2_3970, undefined, t226690, uint32_t(2)); })); });
{ double j_94783 = 0.0;
for (; (j_94783 < 12.0); (j_94783 = (j_94783 + 1.0))) {
{
double e_94784 = ((-3.6) + (j_94783 * 0.62));
(void)({ const Value t226693 = K2_94768; ({ const Value t226694[] = {add(X_94776, Value(e_94784)), add(get(q2_94769, NM(493), SITE(141737)), Value(0.5)), ({ Obj* t226695 = object(6); copyInto(t226695, ({ const Value t226696 = K2_94768; ({ const Value t226697[] = {({ Value t226698 = get(q2_94769, NM(495), SITE(141738)); add(t226698, Value(j_94783)); })}; invoke(t226696, NM(631), SITE(141739), t226697, uint32_t(1)); }); })); t226695->put(NM(460), element(coat3_94782, 0.0)); t226695->put(NM(258), element(coat3_94782, 1.0)); t226695->put(NM(370), Value(dir_94771)); t226695->put(NM(496), Value(({ double t226699 = (num(get(K2_94768, NM(502), SITE(141740))) * 3.1); (t226699 + (j_94783 * 0.9)); }))); t226695->put(NM(283), TX(519)); Value{t226695}; })}; invoke(t226693, NM(505), SITE(141741), t226694, uint32_t(3)); }); });
}
} }
(void)({ const Value t226700 = P15_94779; ({ const Value t226701[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t226702[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94780, undefined, t226702, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_94779, NM(302), SITE(141742))))))}; invoke(t226700, NM(210), SITE(141743), t226701, uint32_t(3)); }); });
(void)({ const Value t226703 = P15_94779; ({ const Value t226704[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t226705[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94780, undefined, t226705, uint32_t(1)); })}; invoke(t226703, NM(476), SITE(141744), t226704, uint32_t(5)); }); });
(void)({ const Value t226706 = P15_94779; ({ const Value t226707[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_94781}; invoke(t226706, NM(476), SITE(141745), t226707, uint32_t(5)); }); });
(void)({ const Value t226708 = P15_94779; ({ const Value t226709[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t226710[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94780, undefined, t226710, uint32_t(1)); }), Value(1.2)}; invoke(t226708, NM(210), SITE(141746), t226709, uint32_t(3)); }); });
(void)({ const Value t226711 = P15_94779; ({ const Value t226712[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t226713[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_94780, undefined, t226713, uint32_t(1)); })}; invoke(t226711, NM(747), SITE(141747), t226712, uint32_t(2)); }); });
(void)({ const Value t226714 = P15_94779; ({ const Value t226715[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_94781}; invoke(t226714, NM(747), SITE(141748), t226715, uint32_t(2)); }); });
(void)({ const Value t226716 = P15_94779; ({ const Value t226717[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t226718[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_94780, undefined, t226718, uint32_t(1)); }), Value(1.4)}; invoke(t226716, NM(210), SITE(141749), t226717, uint32_t(3)); }); });
{ double j_94785 = 0.0;
for (; (j_94785 < 12.0); (j_94785 = (j_94785 + 1.0))) {
{
double e_94786 = ((-3.4) + (j_94785 * 0.62));
(void)({ const Value t226720 = K2_94768; ({ const Value t226721[] = {add(X_94776, Value(e_94786)), Value((num(get(q2_94769, NM(493), SITE(141750))) - 0.3)), ({ Obj* t226722 = object(6); copyInto(t226722, ({ const Value t226723 = K2_94768; ({ const Value t226724[] = {({ Value t226725 = add(get(q2_94769, NM(495), SITE(141751)), Value(30.0)); add(t226725, Value(j_94785)); })}; invoke(t226723, NM(631), SITE(141752), t226724, uint32_t(1)); }); })); t226722->put(NM(460), element(coat3_94782, 0.0)); t226722->put(NM(258), element(coat3_94782, 1.0)); t226722->put(NM(370), Value(dir_94771)); t226722->put(NM(496), Value(({ double t226726 = (num(get(K2_94768, NM(502), SITE(141753))) * 3.1); (t226726 + (j_94785 * 1.1)); }))); t226722->put(NM(283), TX(519)); Value{t226722}; })}; invoke(t226720, NM(505), SITE(141754), t226721, uint32_t(3)); }); });
}
} }
(void)({ const Value t226727 = K2_94768; ({ const Value t226728[] = {add(X_94776, Value((dir_94771 * 5.0))), get(q2_94769, NM(493), SITE(141755)), ({ Obj* t226729 = object(6); copyInto(t226729, ({ const Value t226730 = K2_94768; ({ const Value t226731[] = {add(get(q2_94769, NM(495), SITE(141756)), Value(60.0))}; invoke(t226730, NM(631), SITE(141757), t226731, uint32_t(1)); }); })); t226729->put(NM(460), element(coat3_94782, 0.0)); t226729->put(NM(258), element(coat3_94782, 1.0)); t226729->put(NM(370), Value((-dir_94771))); t226729->put(NM(361), TX(1413)); t226729->put(NM(502), Value((num(get(K2_94768, NM(502), SITE(141758))) * 0.7))); Value{t226729}; })}; invoke(t226727, NM(505), SITE(141759), t226728, uint32_t(3)); }); });
for (Walk t226732(listed({Value((-3.9)), Value(3.9)})); t226732.next();) { Value a3_94787 = t226732.now();
{
(void)({ const Value t226733 = P15_94779; ({ const Value t226734[] = {listed({listed({listed({a3_94787, Value(1.5)}), listed({a3_94787, Value(2.7)})})}), ({ const Value t226735[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94780, undefined, t226735, uint32_t(1)); }), Value(1.2)}; invoke(t226733, NM(210), SITE(141760), t226734, uint32_t(3)); }); });
(void)({ const Value t226736[] = {K2_94768, P15_94779, a3_94787, Value(2.0), Value(0.42), Value(0.66), TX(2433)}; call(G.chochin_3929, undefined, t226736, uint32_t(7)); });
}
}
if (less(({ const Value t226737[] = {K2_94768}; call(G.eve3_3916, undefined, t226737, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t226738[] = {K2_94768, ({ const Value t226739 = P15_94779; ({ const Value t226740[] = {Value(0.0)}; invoke(t226739, NM(477), SITE(141761), t226740, uint32_t(1)); }); }), ({ const Value t226741 = P15_94779; ({ const Value t226742[] = {Value(1.9)}; invoke(t226741, NM(560), SITE(141762), t226742, uint32_t(1)); }); }), Value((6.0 * num(get(P15_94779, NM(302), SITE(141763))))), G.WARM25_3897, Value((0.7 * num(({ const Value t226743[] = {K2_94768}; call(G.eve3_3916, undefined, t226743, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t226738, uint32_t(6)); });
}
(void)({ const Value t226744[] = {K2_94768, P15_94779, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2433)}; call(G.chochin_3929, undefined, t226744, uint32_t(7)); });
(void)({ const Value t226745 = P15_94779; ({ const Value t226746[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t226747[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94780, undefined, t226747, uint32_t(1)); }), Value(1.2)}; invoke(t226745, NM(210), SITE(141764), t226746, uint32_t(3)); }); });
(void)({ const Value t226748 = g_94774; set(get(K2_94768, NM(186), SITE(141765)), NM(30), t226748, SITE(141766)); t226748; });
return undefined;
}
// deliveryman 126788
Value w15821(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94887 = c[0]; Value q2_94888 = c[1]; Value T6_94889 = c[2]; 
(void)({ const Value t227001[] = {K2_94887, get(q2_94888, NM(103), SITE(141920)), get(q2_94888, NM(493), SITE(141921)), get(q2_94888, NM(495), SITE(141922)), Value(36.0), Value(1.3), Value(object()), Value(function(w15822, "", 3, {K2_94887, q2_94888, T6_94889}, 2))}; call(G.goes_4028, undefined, t227001, uint32_t(8)); });
return undefined;
}
// S19 127563
Value w15906(const Call& c) { (void)c;     Value w_95395 = c[0]; Value d_95396 = c[1]; Value h4_95397 = c[2]; Value at19_95398 = c[3]; Value m3_95399 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_95395, d_95396, h4_95397}), at19_95398, m3_95399});
}
// function 129133
Value w16042(const Call& c) { (void)c;     Value o_95959 = c[0]; 
return o_95959;
}
// below3 130326
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value name_96108 = c[0]; Value d_96109 = c[1]; 
return (truthy(({ const Value t229671 = G.SHRUB_4248; ({ const Value t229672[] = {name_96108}; invoke(t229671, NM(84), SITE(143612), t229672, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_4245, name_96108));
}
// mul 130557
Value w16100(const Call& c) { (void)c;     Value c2_96133 = c[0]; Value k_96134 = c[1]; 
return listed({Value((num(element(c2_96133, 0.0)) * num(k_96134))), Value((num(element(c2_96133, 1.0)) * num(k_96134))), Value((num(element(c2_96133, 2.0)) * num(k_96134)))});
}
// trolley 132962
Value w16267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97184 = c[0]; Value d_97185 = c[1]; 
(void)({ const Value t231126 = self; ({ const Value t231127[] = {X_97184, d_97185}; invoke(t231126, NM(81), SITE(144432), t231127, uint32_t(2)); }); });
Value c2_97186 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_97187 = 0.0;
for (; (i_97187 < 6.0); (i_97187 = (i_97187 + 1.0))) {
(void)({ const Value t231129 = self; ({ const Value t231130[] = {add(X_97184, Value((i_97187 * 0.15))), Value((0.5 - (0.015 * i_97187))), d_97185, add(X_97184, Value((i_97187 * 0.17))), Value(0.95), d_97185, Value(0.015), c2_97186}; invoke(t231129, NM(146), SITE(144433), t231130, uint32_t(8)); }); });
} }
for (Walk t231131(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t231131.next();) { Value y_97188 = t231131.now();
{
(void)({ const Value t231132 = self; ({ const Value t231133[] = {X_97184, y_97188, d_97185, add(X_97184, Value(0.88)), y_97188, d_97185, Value(0.018), c2_97186}; invoke(t231132, NM(146), SITE(144434), t231133, uint32_t(8)); }); });
(void)({ const Value t231134 = self; ({ const Value t231135[] = {X_97184, y_97188, add(d_97185, Value(0.5)), add(X_97184, Value(0.88)), y_97188, add(d_97185, Value(0.5)), Value(0.018), ({ const Value t231136[] = {c2_97186, Value(0.8)}; call(G.dim10_4379, undefined, t231136, uint32_t(2)); })}; invoke(t231134, NM(146), SITE(144435), t231135, uint32_t(8)); }); });
}
}
(void)({ const Value t231137 = self; ({ const Value t231138[] = {X_97184, Value(0.22), d_97185, add(X_97184, Value(0.85)), Value(0.22), d_97185, Value(0.025), c2_97186}; invoke(t231137, NM(146), SITE(144436), t231138, uint32_t(8)); }); });
(void)({ const Value t231139 = self; ({ const Value t231140[] = {X_97184, Value(0.22), d_97185, add(X_97184, Value(0.1)), Value(0.5), d_97185, Value(0.025), c2_97186}; invoke(t231139, NM(146), SITE(144437), t231140, uint32_t(8)); }); });
(void)({ const Value t231141 = self; ({ const Value t231142[] = {Value((num(X_97184) - 0.22)), Value(1.0), d_97185, X_97184, Value(0.92), d_97185, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t231141, NM(146), SITE(144438), t231142, uint32_t(8)); }); });
for (Walk t231143(listed({Value(0.05), Value(0.8)})); t231143.next();) { Value q2_97189 = t231143.now();
(void)({ const Value t231144 = self; ({ const Value t231145[] = {add(X_97184, q2_97189), Value(0.07), Value(0.07), d_97185, get(G.C2_4380, NM(979), SITE(144439))}; invoke(t231144, NM(349), SITE(144440), t231145, uint32_t(5)); }); });
}
return undefined;
}
// mobile 133055
Value w16277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97250 = c[0]; Value d_97251 = c[1]; 
(void)({ const Value t231295 = self; ({ const Value t231296[] = {X_97250, d_97251}; invoke(t231295, NM(81), SITE(144521), t231296, uint32_t(2)); }); });
(void)({ const Value t231297 = self; ({ const Value t231298[] = {Value((num(X_97250) - 1.0)), add(X_97250, Value(1.0)), Value((num(d_97251) - 0.5)), add(d_97251, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_4380, NM(1841), SITE(144522))}; invoke(t231297, NM(476), SITE(144523), t231298, uint32_t(7)); }); });
(void)({ const Value t231299 = self; ({ const Value t231300[] = {listed({X_97250}), Value((num(d_97251) - 0.53)), Value(0.32)}; invoke(t231299, NM(1560), SITE(144524), t231300, uint32_t(3)); }); });
(void)({ const Value t231301 = self; ({ const Value t231302[] = {Value((num(X_97250) - 0.06)), add(X_97250, Value(0.06)), Value((num(d_97251) - 0.06)), add(d_97251, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_4380, NM(1848), SITE(144525))}; invoke(t231301, NM(476), SITE(144526), t231302, uint32_t(7)); }); });
for (Walk t231303(listed({Value(7.1), Value(7.7)})); t231303.next();) { Value y_97252 = t231303.now();
(void)({ const Value t231304 = self; ({ const Value t231305[] = {Value((num(X_97250) - 0.75)), add(X_97250, Value(0.75)), Value((num(d_97251) - 0.3)), Value((num(d_97251) - 0.08)), y_97252, add(y_97252, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t231304, NM(476), SITE(144527), t231305, uint32_t(7)); }); });
}
(void)({ const Value t231306 = self; ({ const Value t231307[] = {X_97250, Value((num(d_97251) - 0.4)), Value(7.7), made(SHAPE(2254), {Value(4.0), ({ const Value t231308 = get(get(self, NM(1903), SITE(144528)), NM(1448), SITE(144529)); truthy(t231308) ? t231308 : Value(0.8); }), Value(3.4)})}; invoke(t231306, NM(133), SITE(144530), t231307, uint32_t(4)); }); });
return undefined;
}
// box 135376
Value w16433(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_98187 = c.fn->held_()[0]; const Value a2_98190 = c.fn->held_()[1]; const Value sc_98186 = c.fn->held_()[2]; const Value out10_98189 = c.fn->held_()[3]; const Value at19_98188 = c.fn->held_()[4];  Value s0_98212 = c[0]; Value s1_98213 = c[1]; Value o0_98214 = c[2]; Value o1_98215 = c[3]; Value y02_98216 = c[4]; Value y12_98217 = c[5]; Value c2_98218 = c[6]; Value t233757 = c[7]; if (t233757.undef()) t233757 = Value(3.0); Value k_98219 = t233757; Value t233758 = c[8]; if (t233758.undef()) t233758 = Value(0.0); Value lamps4_98220 = t233758; 
(void)({ const Value t233759 = L5_98187; ({ const Value t233760[] = {f16429(s0_98212, o0_98214, y02_98216, sc_98186, out10_98189, at19_98188), f16429(s0_98212, o1_98215, y02_98216, sc_98186, out10_98189, at19_98188), f16429(s0_98212, o1_98215, y12_98217, sc_98186, out10_98189, at19_98188), f16429(s0_98212, o0_98214, y12_98217, sc_98186, out10_98189, at19_98188), f16431(c2_98218, 0.86, k_98219), k_98219}; invoke(t233759, NM(1069), SITE(145741), t233760, uint32_t(6)); }); });
(void)({ const Value t233761 = L5_98187; ({ const Value t233762[] = {f16429(s1_98213, o1_98215, y02_98216, sc_98186, out10_98189, at19_98188), f16429(s1_98213, o0_98214, y02_98216, sc_98186, out10_98189, at19_98188), f16429(s1_98213, o0_98214, y12_98217, sc_98186, out10_98189, at19_98188), f16429(s1_98213, o1_98215, y12_98217, sc_98186, out10_98189, at19_98188), f16431(c2_98218, 0.7, k_98219), k_98219}; invoke(t233761, NM(1069), SITE(145742), t233762, uint32_t(6)); }); });
(void)({ const Value t233763 = L5_98187; ({ const Value t233764[] = {f16429(s1_98213, o0_98214, y02_98216, sc_98186, out10_98189, at19_98188), f16429(s0_98212, o0_98214, y02_98216, sc_98186, out10_98189, at19_98188), f16429(s0_98212, o0_98214, y12_98217, sc_98186, out10_98189, at19_98188), f16429(s1_98213, o0_98214, y12_98217, sc_98186, out10_98189, at19_98188), f16431(c2_98218, 0.76, k_98219), k_98219}; invoke(t233763, NM(1069), SITE(145743), t233764, uint32_t(6)); }); });
if (less(y12_98217, Value(0.5), 1)) {
(void)({ const Value t233765 = L5_98187; ({ const Value t233766[] = {f16429(s0_98212, o1_98215, y02_98216, sc_98186, out10_98189, at19_98188), f16429(s1_98213, o1_98215, y02_98216, sc_98186, out10_98189, at19_98188), f16429(s1_98213, o1_98215, y12_98217, sc_98186, out10_98189, at19_98188), f16429(s0_98212, o1_98215, y12_98217, sc_98186, out10_98189, at19_98188), f16431(c2_98218, 0.92, k_98219), k_98219}; invoke(t233765, NM(1069), SITE(145744), t233766, uint32_t(6)); }); });
}
(void)({ const Value t233767 = L5_98187; ({ const Value t233768[] = {f16429(s0_98212, o0_98214, y12_98217, sc_98186, out10_98189, at19_98188), f16429(s0_98212, o1_98215, y12_98217, sc_98186, out10_98189, at19_98188), f16429(s1_98213, o1_98215, y12_98217, sc_98186, out10_98189, at19_98188), f16429(s1_98213, o0_98214, y12_98217, sc_98186, out10_98189, at19_98188), f16431(c2_98218, 1.05, k_98219), k_98219}; invoke(t233767, NM(1069), SITE(145745), t233768, uint32_t(6)); }); });
if (truthy(({ const bool t233769 = less(y02_98216, Value(1.0), 1); !t233769 ? Value(t233769) : lamps4_98220; }))) {
{
double x_98221 = ((num(s1_98213) - num(s0_98212)) / 2.0);
(void)({ const Value t233770[] = {made(SHAPE(2277), {a2_98190}), L5_98187, add(s0_98212, Value(x_98221)), listed({listed({Value(x_98221), o0_98214}), listed({Value(x_98221), o1_98215}), listed({Value((-x_98221)), o1_98215}), listed({Value((-x_98221)), o0_98214})}), Value(function(w16434, "", 0, {y02_98216}, 2)), c2_98218, listed({Value((-x_98221)), Value(x_98221), o0_98214, o1_98215}), lamps4_98220}; call(G.soffit_4288, undefined, t233770, uint32_t(8)); });
}
} else {
if (less(y02_98216, Value(1.0), 1)) {
(void)({ const Value t233771 = L5_98187; ({ const Value t233772[] = {f16429(s1_98213, o0_98214, y02_98216, sc_98186, out10_98189, at19_98188), f16429(s1_98213, o1_98215, y02_98216, sc_98186, out10_98189, at19_98188), f16429(s0_98212, o1_98215, y02_98216, sc_98186, out10_98189, at19_98188), f16429(s0_98212, o0_98214, y02_98216, sc_98186, out10_98189, at19_98188), f16431(c2_98218, (equal(k_98219, Value(3.0)) ? 0.95 : 0.55), k_98219), (equal(k_98219, Value(3.0)) ? Value(G.CEIL_4287) : k_98219)}; invoke(t233771, NM(1069), SITE(145746), t233772, uint32_t(6)); }); });
}
}
return undefined;
}
// u 136452
double f16589(Value v_98982, double x_98980, Value e_98979) { 
return (x_98980 + (({ Value t235085 = add(v_98982, Value(6.0)); (num(t235085) * num(get(e_98979, NM(997), SITE(146569)))); }) / 12.0));
}
// lonely 140254
Value w16882(const Call& c) { (void)c;     Value w_100261 = c[0]; Value s2_100262 = c[1]; 
Value c2_100263 = ({ const Value t237213 = w_100261; ({ const Value t237214[] = {s2_100262}; invoke(t237213, NM(480), SITE(148176), t237214, uint32_t(1)); }); });
return Value((((equal(get(get(w_100261, NM(104), SITE(148177)), NM(80), SITE(148178)), TX(191)) || equal(get(c2_100263, NM(696), SITE(148179)), TX(621))) || (equal(get(c2_100263, NM(696), SITE(148180)), TX(5092)) && !!truthy(get(get(c2_100263, NM(329), SITE(148181)), NM(487), SITE(148182))))) || equal(get(c2_100263, NM(696), SITE(148183)), TX(492))));
}
// g 141170
double f16949(Value v_100458) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_100458)) * 1.7)), 0.8));
}
// dip 141406
Value w16975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100656 = c[0]; Value side8_100657 = c[1]; Value j_100658 = c[2]; Value X_100659 = c[3]; Value z_100660 = c[4]; Value d_100661 = c[5]; 
Value l_100662 = get(self, NM(104), SITE(148872));
if (!truthy(q2_100656)) {
return f16976(l_100662, X_100659, z_100660, side8_100657, d_100661);
}
double n3_100664 = (less(side8_100657, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t238066 = element(get(q2_100656, NM(296), SITE(148873)), n3_100664); const Value t238067 = j_100658; Value t238065 = element(t238066, t238067); if (!truthy(t238065)) { t238065 = f16976(l_100662, X_100659, z_100660, side8_100657, d_100661); put(t238066, t238067, t238065); } t238065; });
}
// floor 141516
Value w16985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_100750 = c[0]; Value x_100751 = c[1]; Value z_100752 = c[2]; Value s2_100753 = c[3]; 
const Value t238224 = listOf(({ const Value t238222 = get(self, NM(174), SITE(148985)); ({ const Value t238223[] = {add(x_100751, get(out10_100750, NM(7), SITE(148986))), add(z_100752, get(out10_100750, NM(493), SITE(148987))), s2_100753}; invoke(t238222, NM(432), SITE(148988), t238223, uint32_t(3)); }); })); Value X_100754 = element(t238224, 0.0); Value l_100755 = element(t238224, 1.0); Value p_100756 = ({ const Value t238225 = self; ({ const Value t238226[] = {X_100754, out10_100750}; invoke(t238225, NM(178), SITE(148989), t238226, uint32_t(2)); }); }); Value o_100757 = ({ const Value t238227[] = {p_100756, l_100755}; call(G.unbow_4165, undefined, t238227, uint32_t(2)); }); double side8_100758 = (less(o_100757, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_100757))), add(((side8_100758 < 0.0) ? get(p_100756, NM(1070), SITE(148992)) : get(p_100756, NM(1788), SITE(148993))), Value(0.1)), 0) ? get(p_100756, NM(542), SITE(148990)) : ({ const Value t238228 = self; ({ const Value t238229[] = {p_100756, Value(side8_100758), Value(std::fabs(num(o_100757))), X_100754}; invoke(t238228, NM(1268), SITE(148991), t238229, uint32_t(4)); }); }));
}
// function 141664
Value w17013(const Call& c) { (void)c;   const Value s2_100954 = c.fn->held_()[0];  Value i_100955 = c[0]; 
return Value((less(s2_100954, get(i_100955, NM(103), SITE(149607)), 1) && less(s2_100954, get(i_100955, NM(101), SITE(149608)), 0)));
}
// function 141942
Value w17061(const Call& c) { (void)c;   const Value X2_101176 = c.fn->held_()[0]; const Value r4_101177 = c.fn->held_()[1];  Value q2_101178 = c[0]; 
return Value((less(X2_101176, Value((num(get(q2_101178, NM(103), SITE(149831))) - num(r4_101177))), 1) && less(X2_101176, add(get(q2_101178, NM(101), SITE(149832)), r4_101177), 0)));
}
// growing 142103
Value w17097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101277 = c[0]; 
if ((!truthy(({ const Value t239344 = self; ({ const Value t239345[] = {Value((2.0 * num(k_101277)))}; invoke(t239344, NM(1794), SITE(150026), t239345, uint32_t(1)); }); })) && !truthy(({ const Value t239346 = self; ({ const Value t239347[] = {Value(((2.0 * num(k_101277)) + 1.0))}; invoke(t239346, NM(1794), SITE(150027), t239347, uint32_t(1)); }); })))) {
return ({ const Value t239348 = self; ({ const Value t239349[] = {k_101277}; invoke(t239348, NM(3510), SITE(150028), t239349, uint32_t(1)); }); });
}
Value g_101278 = get(self, NM(3511), SITE(150029));
if ((!truthy(g_101278) || !equal(get(g_101278, NM(152), SITE(150030)), k_101277))) {
{
Value out10_101279 = ({ const Value t239350 = self; ({ const Value t239351[] = {k_101277}; invoke(t239350, NM(1563), SITE(150031), t239351, uint32_t(1)); }); });
(void)({ const Value t239352 = self; ({ const Value t239353[] = {out10_101279, Value((num(k_101277) * G.WOOD7_4684))}; invoke(t239352, NM(3507), SITE(150032), t239353, uint32_t(2)); }); });
(void)({ const Value t239354 = made(SHAPE(2325), {k_101277, out10_101279}); set(self, NM(3511), t239354, SITE(150033)); t239354; });
return null;
}
}
(void)({ const Value t239355 = null; set(self, NM(3511), t239355, SITE(150034)); t239355; });
(void)({ const Value t239356 = self; ({ const Value t239357[] = {get(g_101278, NM(143), SITE(150035)), Value(((num(k_101277) * G.WOOD7_4684) + 100.0))}; invoke(t239356, NM(3507), SITE(150036), t239357, uint32_t(2)); }); });
return ({ const Value t239358 = self; ({ const Value t239359[] = {get(g_101278, NM(143), SITE(150037))}; invoke(t239358, NM(3508), SITE(150038), t239359, uint32_t(1)); }); });
}
// sunned 143022
Value w17231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102143 = c[0]; Value out10_102144 = c[1]; Value p_102145 = c[2]; Value o_102146 = c[3]; Value H7_102147 = c[4]; Value a2_102148 = c[5]; Value b_102149 = c[6]; Value y02_102150 = c[7]; Value u0_102151 = c[8]; Value u1_102152 = c[9]; 
Value c2_102153 = get(i_102143, NM(1821), SITE(151898));
if (truthy(({ const Value t241173 = ({ const Value t241172 = ({ const Value t241170 = ({ const Value t241169 = get(self, NM(606), SITE(151899)); truthy(t241169) ? t241169 : Value(less(get(c2_102153, NM(369), SITE(151900)), Value(1.0), 0)); }); truthy(t241170) ? t241170 : Value(less(get(c2_102153, NM(369), SITE(151901)), Value(90.0), 1)); }); truthy(t241172) ? t241172 : Value((({ Value t241171 = get(c2_102153, NM(322), SITE(151902)); (num(t241171) - num(get(c2_102153, NM(321), SITE(151903)))); }) > 60.0)); }); truthy(t241173) ? t241173 : Value(equal(get(i_102143, NM(83), SITE(151904)), TX(1108))); }))) {
return undefined;
}
Value w_102154 = get(self, NM(4), SITE(151905)); Value X_102155 = get(i_102143, NM(477), SITE(151906)); double sg_102156 = (less(o_102146, Value(0.0), 0) ? (-1.0) : 1.0); double q2_102157 = std::fabs(num(o_102146)); Value e_102158 = ((sg_102156 < 0.0) ? get(p_102145, NM(1070), SITE(151907)) : get(p_102145, NM(1788), SITE(151908))); double g1_102159 = (truthy(({ const bool t241180 = less(Value(q2_102157), add(e_102158, Value(4.0)), 0); t241180 ? Value(t241180) : get(w_102154, NM(482), SITE(151911)); })) ? 0.0 : (num(({ const Value t241174[] = {Value((({ Value t241179 = ({ const Value t241175 = self; ({ const Value t241176[] = {p_102145, Value(sg_102156), Value((q2_102157 + 3.0)), X_102155}; invoke(t241175, NM(1268), SITE(151909), t241176, uint32_t(4)); }); }); (num(t241179) - num(({ const Value t241177 = self; ({ const Value t241178[] = {p_102145, Value(sg_102156), Value(Jmax((q2_102157 - 3.0), 0.1)), X_102155}; invoke(t241177, NM(1268), SITE(151910), t241178, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t241174, uint32_t(3)); })) * sg_102156)); Value g2_102160 = ({ const Value t241181[] = {Value((({ Value t241186 = ({ const Value t241182 = w_102154; ({ const Value t241183[] = {add(X_102155, Value(6.0))}; invoke(t241182, NM(42), SITE(151912), t241183, uint32_t(1)); }); }); (num(t241186) - num(({ const Value t241184 = w_102154; ({ const Value t241185[] = {Value((num(X_102155) - 6.0))}; invoke(t241184, NM(42), SITE(151913), t241185, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241181, uint32_t(3)); }); Value lean6_102161 = listed({Value(({ double t241187 = (num(get(p_102145, NM(186), SITE(151914))) * g1_102159); (t241187 + (num(get(p_102145, NM(126), SITE(151915))) * num(g2_102160))); })), Value(({ double t241188 = (num(get(p_102145, NM(126), SITE(151916))) * g1_102159); (t241188 - (num(get(p_102145, NM(186), SITE(151917))) * num(g2_102160))); }))}); bool slim4_102162 = (({ Value t241189 = get(c2_102153, NM(322), SITE(151918)); (num(t241189) - num(get(c2_102153, NM(321), SITE(151919)))); }) < 12.0); Value m__102163 = ({ const Value t241190[] = {p_102145, o_102146}; call(G.lay3_4159, undefined, t241190, uint32_t(2)); }); Value mid6_102164 = listed({({ Value t241191 = get(p_102145, NM(7), SITE(151920)); add(t241191, element(m__102163, 0.0)); }), ({ Value t241192 = get(p_102145, NM(493), SITE(151921)); add(t241192, element(m__102163, 1.0)); })}); double v0_102165 = (less(get(c2_102153, NM(368), SITE(151925)), Value(0.0), 0) ? ({ Value t241194 = get(c2_102153, NM(369), SITE(151922)); (num(t241194) / ({ Value t241193 = get(c2_102153, NM(369), SITE(151923)); (num(t241193) - num(get(c2_102153, NM(368), SITE(151924)))); })); }) : 1.0); double low9_102166 = Jmax(0.0, num(get(c2_102153, NM(368), SITE(151926)))); Value V5_102167 = Value(array());
(void)({ y02_102150; undefined; });
for (Walk t241195(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t241195.next();) { const Value t241196 = listOf(t241195.now()); Value u_102168 = element(t241196, 0.0); Value v_102169 = element(t241196, 1.0);
(void)({ const Value t241197 = V5_102167; ({ Arr* t241198 = array(6); spread(t241198, (slim4_102162 ? listed({element(mid6_102164, 0.0), Value((num(H7_102147) - num(get(out10_102144, NM(8), SITE(151927))))), element(mid6_102164, 1.0)}) : listed({element((truthy(u_102168) ? b_102149 : a2_102148), 0.0), Value((num(H7_102147) - num(get(out10_102144, NM(8), SITE(151928))))), element((truthy(u_102168) ? b_102149 : a2_102148), 1.0)}))); t241198->push((truthy(u_102168) ? u1_102152 : u0_102151)); t241198->push(Value((truthy(v_102169) ? v0_102165 : 0.0))); t241198->push((slim4_102162 ? (truthy(u_102168) ? get(c2_102153, NM(322), SITE(151929)) : get(c2_102153, NM(321), SITE(151930))) : Value(0.0))); t241198->push((truthy(v_102169) ? Value(low9_102166) : get(c2_102153, NM(369), SITE(151931)))); spread(t241198, lean6_102161); const Value t241198r = invoke(t241197, NM(2), SITE(151932), t241198->a, uint32_t(t241198->n)); keep(t241198); t241198r; }); });
}
(void)({ const Value t241202 = ({ const Value t241199 = get(self, NM(522), SITE(151933)); ({ const Value t241200[] = {TX(198), ({ const Value t241201[] = {V5_102167}; construct(global(NM(205), SITE(151934)), t241201, uint32_t(1)); })}; invoke(t241199, NM(1890), SITE(151935), t241200, uint32_t(2)); }); }); set(i_102143, NM(234), t241202, SITE(151936)); t241202; });
return undefined;
}
// air 145585
Value f17435(Value o_103136, Value F6_103134) { 
for (Keys t243210(F6_103134); t243210.next();) { Value k_103137 = t243210.now();
(void)({ const Value t243211 = element(F6_103134, k_103137); put(o_103136, k_103137, t243211); t243211; });
}
return o_103136;
}
Value w17435(const Call& c) { (void)c; const Value F6_103134 = c.fn->held_()[0]; return Value(f17435(c[0], F6_103134)); }
// constructor 145750
Value w17453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103189 = c[0]; Value world_103190 = c[1]; Value t243403 = c[2]; if (t243403.undef()) t243403 = Value(object()); const Value t243404 = t243403; needObject(t243404); Value t243405 = get(t243404, NM(3576), SITE(153946)); if (t243405.undef()) t243405 = Value(false); Value local2_103191 = t243405; 
(void)({ const Value t243406 = gl_103189; set(self, NM(522), t243406, SITE(153947)); t243406; });
(void)({ const Value t243407 = world_103190; set(self, NM(4), t243407, SITE(153948)); t243407; });
(void)({ const Value t243408 = construct(global(NM(679), SITE(153949)), nullptr, uint32_t(0)); set(self, NM(171), t243408, SITE(153950)); t243408; });
(void)({ const Value t243409 = Value(array()); set(self, NM(806), t243409, SITE(153951)); t243409; });
(void)({ const Value t243410 = Value(array()); set(self, NM(1768), t243410, SITE(153952)); t243410; });
(void)({ const Value t243411 = construct(global(NM(679), SITE(153953)), nullptr, uint32_t(0)); set(self, NM(1512), t243411, SITE(153954)); t243411; });
(void)({ const Value t243412 = construct(global(NM(679), SITE(153955)), nullptr, uint32_t(0)); set(self, NM(450), t243412, SITE(153956)); t243412; });
(void)({ const Value t243413 = construct(global(NM(679), SITE(153957)), nullptr, uint32_t(0)); set(self, NM(62), t243413, SITE(153958)); t243413; });
(void)({ const Value t243414 = construct(global(NM(679), SITE(153959)), nullptr, uint32_t(0)); set(self, NM(53), t243414, SITE(153960)); t243414; });
(void)({ const Value t243415 = construct(global(NM(679), SITE(153961)), nullptr, uint32_t(0)); set(self, NM(57), t243415, SITE(153962)); t243415; });
(void)({ const double t243416 = 0.0; set(self, NM(1974), Value(t243416), SITE(153963)); t243416; });
(void)({ const Value t243417 = null; set(self, NM(2865), t243417, SITE(153964)); t243417; });
(void)({ const Value t243418 = null; set(self, NM(602), t243418, SITE(153965)); t243418; });
(void)({ const Value t243419 = made(SHAPE(495), {Value(function(w17454, "get", 1, {self}, 2))}); set(self, NM(1438), t243419, SITE(153966)); t243419; });
(void)({ const double t243420 = 0.0; set(self, NM(3577), Value(t243420), SITE(153967)); t243420; });
Value set8_103192 = made(SHAPE(2383), {get(world_103190, NM(492), SITE(153968)), get(get(world_103190, NM(104), SITE(153969)), NM(80), SITE(153970)), get(world_103190, NM(629), SITE(153971)), get(world_103190, NM(678), SITE(153972)), get(world_103190, NM(482), SITE(153973)), get(world_103190, NM(680), SITE(153974)), ({ const Value t243422 = get(world_103190, NM(1933), SITE(153975)); !truthy(t243422) ? t243422 : ({ Obj* t243421 = object(1); copyInto(t243421, get(world_103190, NM(1933), SITE(153976))); Value{t243421}; }); }), get(world_103190, NM(3385), SITE(153977))});
if (((!truthy(local2_103191) && !equal(Value(kindOf(globalOr(NM(3573)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2094)))), TX(0)))) {
{ try {
(void)({ const Value t243424[] = {G.tired_4783}; call(global(NM(1331), SITE(153978)), undefined, t243424, uint32_t(1)); });
(void)({ const Value t243426 = ({ const Value t243425 = G.spare2_4780; truthy(t243425) ? t243425 : call(G.born_4779, undefined, nullptr, uint32_t(0)); }); set(self, NM(152), t243426, SITE(153979)); t243426; });
(void)(G.spare2_4780 = null);
(void)({ const double t243427 = (G.calls_4782 = (G.calls_4782 + 1.0)); set(set8_103192, NM(126), Value(t243427), SITE(153980)); t243427; });
(void)({ const Value t243428[] = {get(self, NM(152), SITE(153981)), get(set8_103192, NM(126), SITE(153982)), get(self, NM(806), SITE(153983))}; call(G.hear_4784, undefined, t243428, uint32_t(3)); });
(void)({ Value t243430 = get(self, NM(152), SITE(153984)); ({ const Value t243429 = Value(function(w17455, "", 1, {self}, 2)); set(t243430, NM(3578), t243429, SITE(153985)); t243429; }); });
(void)({ const Value t243431 = get(self, NM(152), SITE(153986)); ({ const Value t243432[] = {made(SHAPE(1165), {set8_103192})}; invoke(t243431, NM(2818), SITE(153987), t243432, uint32_t(1)); }); });
(void)({ const Value t243434 = ({ const Value t243433 = G.spare22_4781; truthy(t243433) ? t243433 : call(G.born_4779, undefined, nullptr, uint32_t(0)); }); set(self, NM(145), t243434, SITE(153988)); t243434; });
(void)(G.spare22_4781 = null);
(void)({ const Value t243435[] = {get(self, NM(145), SITE(153989)), get(set8_103192, NM(126), SITE(153990)), get(self, NM(806), SITE(153991)), Value(true)}; call(G.hear_4784, undefined, t243435, uint32_t(4)); });
(void)({ Value t243437 = get(self, NM(145), SITE(153992)); ({ const Value t243436 = Value(function(w17456, "", 0, {self}, 2)); set(t243437, NM(3578), t243436, SITE(153993)); t243436; }); });
(void)({ const Value t243438 = get(self, NM(145), SITE(153994)); ({ const Value t243439[] = {made(SHAPE(1165), {({ Obj* t243440 = object(2); copyInto(t243440, set8_103192); t243440->put(NM(602), Value(true)); Value{t243440}; })})}; invoke(t243438, NM(2818), SITE(153995), t243439, uint32_t(1)); }); });
}
 catch (Thrown& t243423) { (void)t243423; 
(void)({ Value t243442; t243442 = ({ const Value t243443 = get(self, NM(145), SITE(153996)); if (t243443.none()) goto L243441; invoke(t243443, NM(3575), SITE(153997), nullptr, uint32_t(0)); }); L243441: t243442; });
(void)({ const Value t243444 = null; set(self, NM(145), t243444, SITE(153998)); t243444; });
if (truthy(({ const Value t243445 = get(self, NM(152), SITE(153999)); !truthy(t243445) ? t243445 : Value(!truthy(get(self, NM(806), SITE(154000)))); }))) {
(void)({ const Value t243446 = null; set(self, NM(152), t243446, SITE(154001)); t243446; });
}
} }
}
if (!truthy(get(self, NM(152), SITE(154002)))) {
(void)({ const Value t243447 = self; invoke(t243447, NM(715), SITE(154003), nullptr, uint32_t(0)); });
}
return self;
}
// back6 145850
Value f17467(Value k_103215, Value s2_103216) { 
if (!truthy(k_103215)) {
return s2_103216;
}
if (truthy(s2_103216)) {
{
(void)({ const Value t243529 = k_103215; invoke(t243529, NM(3575), SITE(154101), nullptr, uint32_t(0)); });
return s2_103216;
}
}
(void)({ const Value t243531 = ({ const Value t243530 = null; set(k_103215, NM(3578), t243530, SITE(154102)); t243530; }); set(k_103215, NM(3574), t243531, SITE(154103)); t243531; });
(void)({ const Value t243532 = k_103215; ({ const Value t243533[] = {made(SHAPE(2386), {Value(1.0)})}; invoke(t243532, NM(2818), SITE(154104), t243533, uint32_t(1)); }); });
return k_103215;
}
// function 146573
Value w17550(const Call& c) { (void)c;   const Value m3_103646 = c.fn->held_()[0];  Value k_103650 = c[0]; 
return ({ Value t244540 = ({ Value t244539 = ({ Value t244538 = element(m3_103646, k_103650); add(t244538, element(m3_103646, add(Value(4.0), k_103650))); }); add(t244539, element(m3_103646, add(Value(8.0), k_103650))); }); add(t244540, element(m3_103646, add(Value(12.0), k_103650))); });
}
// function 148114
Value w17641(const Call& c) { (void)c;     Box* s2_104305 = box(c[0]); 
return Value(function(w17642, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104305), 0)}, 2));
}
// part3 149245
Value f17737(Value q2_104827, Value f4_104828, Value g_104694, Value s2_104692, Value gl_104693, Value O2_104754, Value ex_104722, Value ez_104724, Value ey_104723) { 
(void)({ const Value t248043 = g_104694; ({ const Value t248044[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_104827, NM(103), SITE(158006))) - num(s2_104692)) < 160.0))}; invoke(t248043, NM(3669), SITE(158007), t248044, uint32_t(4)); }); });
(void)({ const Value t248045 = gl_104693; ({ const Value t248046[] = {TX(759), f17717(q2_104827, ex_104722, ey_104723, ez_104724)}; invoke(t248045, NM(76), SITE(158008), t248046, uint32_t(2)); }); });
Value few2_104829 = ({ const Value t248047 = get(q2_104827, NM(802), SITE(158009)); truthy(t248047) ? t248047 : Value(0.0); });
if (truthy(({ const Value t248049 = few2_104829; !truthy(t248049) ? t248049 : Value((({ double t248048 = (num(get(q2_104827, NM(7), SITE(158010))) - num(ex_104722)); Jhypot(t248048, (num(get(q2_104827, NM(493), SITE(158011))) - num(ez_104724))); }) > 880.0)); }))) {
(void)({ const Value t248050[] = {q2_104827, Value(0.0), few2_104829}; call(f4_104828, undefined, t248050, uint32_t(3)); });
} else {
(void)({ const Value t248051[] = {q2_104827, few2_104829, Value((num(get(get(q2_104827, NM(552), SITE(158012)), NM(126), SITE(158013))) - num(few2_104829)))}; call(f4_104828, undefined, t248051, uint32_t(3)); });
}
return undefined;
}
// function 150198
Value w17844(const Call& c) { (void)c;   const double u_105519 = num(c.fn->held_()[0]);  Value v_105520 = c[0]; 
return Value((num(v_105520) - u_105519));
}
// skip 152265
Value w17987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251419 = self; invoke(t251419, NM(2664), SITE(160816), nullptr, uint32_t(0)); });
Value c2_106306 = get(self, NM(1460), SITE(160817));
(void)({ const double t251420 = 1.0; set(c2_106306, NM(1457), Value(t251420), SITE(160818)); t251420; });
(void)({ const double t251421 = 0.36; set(c2_106306, NM(81), Value(t251421), SITE(160819)); t251421; });
(void)({ const double t251422 = 0.0; set(c2_106306, NM(442), Value(t251422), SITE(160820)); t251422; });
(void)({ const Value t251423 = get(self, NM(166), SITE(160821)); set(c2_106306, NM(3750), t251423, SITE(160822)); t251423; });
return undefined;
}
// event 152317
Value w17993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_106321 = c[0]; Value t251455 = c[1]; if (t251455.undef()) t251455 = Value(0.0); Value a2_106322 = t251455; Value t251456 = c[2]; if (t251456.undef()) t251456 = Value(0.0); Value b_106323 = t251456; 
if ((!truthy(get(self, NM(702), SITE(160872))) || !truthy(get(self, NM(3459), SITE(160873))))) {
return undefined;
}
Value g_106324 = get(self, NM(3459), SITE(160874)); Value x_106325 = get(self, NM(321), SITE(160875)); Value v_106326 = get(self, NM(296), SITE(160876)); Value t_106327 = get(self, NM(219), SITE(160877)); Value e0_106328 = get(get(self, NM(186), SITE(160878)), NM(2148), SITE(160879));
if (equal(e_106321, Value(15.0))) {
(void)({ const Value t251457 = self; ({ const Value t251458[] = {a2_106322}; invoke(t251457, NM(1075), SITE(160880), t251458, uint32_t(1)); }); });
}
if (equal(e_106321, Value(5.0))) {
(void)({ const Value t251459 = self; ({ const Value t251460[] = {({ const Value t251461 = b_106323; truthy(t251461) ? t251461 : Value(1.0); })}; invoke(t251459, NM(3778), SITE(160881), t251460, uint32_t(1)); }); });
}
if (equal(e_106321, Value(6.0))) {
(void)({ const Value t251462 = self; ({ const Value t251463[] = {({ const Value t251464 = b_106323; truthy(t251464) ? t251464 : Value(1.0); })}; invoke(t251462, NM(3779), SITE(160882), t251463, uint32_t(1)); }); });
}
if (equal(e_106321, Value(25.0))) {
(void)({ const double t251465 = 0.0; set(self, NM(3757), Value(t251465), SITE(160883)); t251465; });
}
if (equal(e_106321, Value(23.0))) {
(void)({ const bool t251466 = true; set(self, NM(628), Value(t251466), SITE(160884)); t251466; });
}
if (equal(e_106321, Value(16.0))) {
(void)({ const Value t251467 = b_106323; set(self, NM(3770), t251467, SITE(160885)); t251467; });
}
if (equal(e_106321, Value(101.0))) {
(void)({ const bool t251468 = true; set(self, NM(2085), Value(t251468), SITE(160886)); t251468; });
}
if (equal(e_106321, Value(102.0))) {
(void)({ const bool t251469 = true; set(self, NM(2234), Value(t251469), SITE(160887)); t251469; });
}
if (truthy(({ const Value t251475 = ({ const Value t251473 = ({ const Value t251472 = ({ const Value t251471 = ({ const bool t251470 = less(e_106321, Value(100.0), 1); !t251470 ? Value(t251470) : get(self, NM(2250), SITE(160888)); }); !truthy(t251471) ? t251471 : Value(!truthy(lengthOf(get(self, NM(200), SITE(160889)), SITE(160890)))); }); !truthy(t251472) ? t251472 : Value(!truthy(get(self, NM(2209), SITE(160891)))); }); !truthy(t251473) ? t251473 : get(get(self, NM(2040), SITE(160892)), NM(362), SITE(160893)); }); !truthy(t251475) ? t251475 : Value(!truthy(({ const Value t251474 = get(self, NM(404), SITE(160894)); !truthy(t251474) ? t251474 : Value(equal(get(get(self, NM(404), SITE(160895)), NM(83), SITE(160896)), TX(14032))); }))); }))) {
(void)({ const Value t251476 = made(SHAPE(2462), {Value(0.0), (equal(e_106321, Value(101.0)) ? TX(14032) : TX(1413))}); set(self, NM(404), t251476, SITE(160897)); t251476; });
}
if (equal(e_106321, Value(13.0))) {
(void)({ const Value t251477 = made(SHAPE(2463), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_106324, NM(1930), SITE(160898)), NM(8), SITE(160899)), Value(0.5), Value(1.0)}); set(self, NM(1930), t251477, SITE(160900)); t251477; });
}
if (equal(e_106321, Value(14.0))) {
(void)({ const Value t251478 = made(SHAPE(2464), {Value(0.0), Value(true), Value((num(add(x_106325, get(get(g_106324, NM(1930), SITE(160901)), NM(7), SITE(160902)))) - 3.0)), Value(1.4), Value((num(v_106326) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1930), t251478, SITE(160903)); t251478; });
}
if (equal(e_106321, Value(19.0))) {
(void)({ const double t251479 = 1.0; set(self, NM(79), Value(t251479), SITE(160904)); t251479; });
}
if (truthy(({ const Value t251481 = ({ const bool t251480 = equal(e_106321, Value(7.0)); !t251480 ? Value(t251480) : get(get(self, NM(3755), SITE(160905)), NM(2358), SITE(160906)); }); !truthy(t251481) ? t251481 : Value(less(get(get(get(self, NM(3755), SITE(160907)), NM(2358), SITE(160908)), NM(2303), SITE(160909)), Value(0.0), 1)); }))) {
(void)({ const double t251482 = 1.0; set(self, NM(3765), Value(t251482), SITE(160910)); t251482; });
}
if (equal(e_106321, Value(20.0))) {
{
(void)({ const double t251483 = 1.6; set(self, NM(79), Value(t251483), SITE(160911)); t251483; });
{ double n3_106329 = 0.0;
for (; (n3_106329 < 9.0); (n3_106329 = (n3_106329 + 1.0))) {
(void)({ const Value t251485 = self; ({ const Value t251486[] = {Value(2.0), add(x_106325, e0_106328), Value((num(get(g_106324, NM(227), SITE(160912))) * 0.6)), add(v_106326, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t251485, NM(1018), SITE(160913), t251486, uint32_t(7)); }); });
} }
(void)({ const Value t251487 = get(self, NM(2040), SITE(160914)); const Value t251489 = get(t251487, NM(3777), SITE(160915)); const double t251490 = (num(t251489) - 0.5); set(t251487, NM(3777), Value(t251490), SITE(160916)); t251490; });
}
}
if ((equal(e_106321, Value(21.0)) && less(({ const Value t251491 = get(t_106327, NM(2709), SITE(160917)); !t251491.none() ? t251491 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_106330 = 0.0;
for (; (n3_106330 < 5.0); (n3_106330 = (n3_106330 + 1.0))) {
(void)({ const Value t251493 = self; ({ const Value t251494[] = {Value((truthy(get(get(self, NM(3755), SITE(160918)), NM(2280), SITE(160919))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t251493, NM(3781), SITE(160920), t251494, uint32_t(3)); }); });
} }
}
if (equal(e_106321, Value(22.0))) {
(void)({ const Value t251495 = get(self, NM(2040), SITE(160921)); const Value t251497 = get(t251495, NM(3777), SITE(160922)); const Value t251498 = add(t251497, Value(((equal(get(self, NM(2009), SITE(160923)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t251495, NM(3777), t251498, SITE(160924)); t251498; });
}
if ((equal(e_106321, Value(2.0)) || equal(e_106321, Value(3.0)))) {
(void)({ const Value t251499 = get(self, NM(2040), SITE(160925)); const Value t251501 = get(t251499, NM(3777), SITE(160926)); const Value t251502 = add(t251501, Value((0.25 * num(call(G.bi_4565, undefined, nullptr, uint32_t(0)))))); set(t251499, NM(3777), t251502, SITE(160927)); t251502; });
}
if (truthy(({ const bool t251503 = equal(e_106321, Value(24.0)); !t251503 ? Value(t251503) : get(self, NM(1087), SITE(160928)); }))) {
{
(void)({ const Value t251504 = made(SHAPE(2465), {Value(0.0), Value((equal(get(self, NM(2009), SITE(160929)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2259), t251504, SITE(160930)); t251504; });
Value wx_106331 = add(x_106325, (truthy(get(get(self, NM(2259), SITE(160933)), NM(81), SITE(160934))) ? get(g_106324, NM(149), SITE(160931)) : get(g_106324, NM(148), SITE(160932)))); double s2_106332 = Jmax(4.0, std::fabs(num(({ const Value t251505 = get(self, NM(3782), SITE(160935)); truthy(t251505) ? t251505 : Value(0.0); }))));
{ double n3_106333 = 0.0;
for (; (n3_106333 < 12.0); (n3_106333 = (n3_106333 + 1.0))) {
(void)({ const Value t251507 = self; ({ const Value t251508[] = {get(G.BIT_4572, NM(1270), SITE(160936)), Value(({ double t251509 = (num(wx_106331) - 0.1); (t251509 + (num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t251511 = ((-s2_106332) * num(({ const Value t251510[] = {Value(0.03), Value(0.24)}; call(G.between4_4566, undefined, t251510, uint32_t(2)); }))); (t251511 + ((n3_106333 > 8.0) ? (s2_106332 * 0.25) : 0.0)); })), ({ const Value t251512[] = {Value(1.0), Value(5.5)}; call(G.between4_4566, undefined, t251512, uint32_t(2)); }), ((n3_106333 < 2.0) ? ({ const Value t251513[] = {Value(0.48), Value(0.66)}; call(G.between4_4566, undefined, t251513, uint32_t(2)); }) : ((n3_106333 < 5.0) ? ({ const Value t251514[] = {Value(0.2), Value(0.32)}; call(G.between4_4566, undefined, t251514, uint32_t(2)); }) : ({ const Value t251515[] = {Value(0.06), Value(0.13)}; call(G.between4_4566, undefined, t251515, uint32_t(2)); }))), Value(((n3_106333 < 5.0) ? 0.05 : 0.04))}; invoke(t251507, NM(3460), SITE(160937), t251508, uint32_t(7)); }); });
} }
{ double n3_106334 = 0.0;
for (; (n3_106334 < 12.0); (n3_106334 = (n3_106334 + 1.0))) {
(void)({ const Value t251517 = self; ({ const Value t251518[] = {Value(0.0), wx_106331, Value(0.2), Value((-num(({ const Value t251519[] = {Value(0.0), Value(3.0)}; call(G.between4_4566, undefined, t251519, uint32_t(2)); })))), Value((num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t251517, NM(1018), SITE(160938), t251518, uint32_t(6)); }); });
} }
(void)({ const Value t251520 = get(self, NM(2040), SITE(160939)); const Value t251522 = get(t251520, NM(3777), SITE(160940)); const Value t251523 = add(t251522, Value(0.5)); set(t251520, NM(3777), t251523, SITE(160941)); t251523; });
(void)({ const Value t251524 = get(self, NM(2040), SITE(160942)); const Value t251526 = get(t251524, NM(3776), SITE(160943)); const double t251527 = (num(t251526) - 0.4); set(t251524, NM(3776), Value(t251527), SITE(160944)); t251527; });
}
} else {
if (equal(e_106321, Value(24.0))) {
{
(void)({ const Value t251528 = made(SHAPE(2465), {Value(0.0), Value((equal(get(self, NM(2009), SITE(160945)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2259), t251528, SITE(160946)); t251528; });
Value wx_106335 = add(x_106325, (truthy(get(get(self, NM(2259), SITE(160949)), NM(81), SITE(160950))) ? get(g_106324, NM(149), SITE(160947)) : get(g_106324, NM(148), SITE(160948))));
{ double n3_106336 = 0.0;
for (; (n3_106336 < 10.0); (n3_106336 = (n3_106336 + 1.0))) {
(void)({ const Value t251530 = self; ({ const Value t251531[] = {get(G.BIT_4572, NM(1270), SITE(160951)), add(wx_106335, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_106326) * num(({ const Value t251532[] = {Value(0.4), Value(0.95)}; call(G.between4_4566, undefined, t251532, uint32_t(2)); })))), ({ const Value t251533[] = {Value(1.0), Value(5.0)}; call(G.between4_4566, undefined, t251533, uint32_t(2)); }), ((n3_106336 < 2.0) ? ({ const Value t251534[] = {Value(0.45), Value(0.7)}; call(G.between4_4566, undefined, t251534, uint32_t(2)); }) : ((n3_106336 < 5.0) ? ({ const Value t251535[] = {Value(0.18), Value(0.32)}; call(G.between4_4566, undefined, t251535, uint32_t(2)); }) : ({ const Value t251536[] = {Value(0.06), Value(0.13)}; call(G.between4_4566, undefined, t251536, uint32_t(2)); }))), Value(((n3_106336 < 5.0) ? 0.05 : 0.04))}; invoke(t251530, NM(3460), SITE(160952), t251531, uint32_t(7)); }); });
} }
{ double n3_106337 = 0.0;
for (; (n3_106337 < 12.0); (n3_106337 = (n3_106337 + 1.0))) {
(void)({ const Value t251538 = self; ({ const Value t251539[] = {Value(0.0), wx_106335, Value(0.2), Value(({ double t251540 = (num(v_106326) * 0.6); (t251540 + (num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t251538, NM(1018), SITE(160953), t251539, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// engineGoes 152370
Value w17995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106350 = c[0]; 
Value g_106351 = get(self, NM(3459), SITE(160969)); Value x_106352 = ({ Value t251558 = get(self, NM(321), SITE(160970)); add(t251558, get(get(self, NM(186), SITE(160971)), NM(2148), SITE(160972))); }); Value v_106353 = get(self, NM(296), SITE(160973)); double up6_106354 = (equal(get(self, NM(83), SITE(160974)), TX(558)) ? 1.7 : 0.4); Value big4_106355 = ({ const Value t251559[] = {Value(Jpow((num(({ const Value t251560 = get(get(self, NM(3755), SITE(160975)), NM(778), SITE(160976)); truthy(t251560) ? t251560 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_5017, undefined, t251559, uint32_t(3)); });
(void)({ const Value t251561 = made(SHAPE(2466), {mode_106350, Value(0.0)}); set(self, NM(2072), t251561, SITE(160977)); t251561; });
(void)({ const double t251562 = (equal(mode_106350, Value(1.0)) ? 1.0 : (equal(mode_106350, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2430), Value(t251562), SITE(160978)); t251562; });
if (equal(mode_106350, Value(1.0))) {
{
(void)({ const Value t251563 = self; ({ const Value t251564[] = {get(G.BIT_4572, NM(945), SITE(160979)), x_106352, Value(up6_106354), Value((num(v_106353) * 0.9)), Value(2.5), Value((0.2 * num(big4_106355))), Value(0.05)}; invoke(t251563, NM(3460), SITE(160980), t251564, uint32_t(7)); }); });
(void)({ const Value t251565 = self; ({ const Value t251566[] = {get(G.BIT_4572, NM(3783), SITE(160981)), add(x_106352, Value(0.1)), Value(up6_106354), Value((num(v_106353) * 0.8)), Value(1.4), Value((0.1 * num(big4_106355))), Value((0.08 * num(big4_106355)))}; invoke(t251565, NM(3460), SITE(160982), t251566, uint32_t(7)); }); });
{ double n3_106356 = 0.0;
for (; (n3_106356 < 6.0); (n3_106356 = (n3_106356 + 1.0))) {
(void)({ const Value t251568 = self; ({ const Value t251569[] = {get(G.BIT_4572, NM(3461), SITE(160983)), add(x_106352, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_106354 - 0.1) + (num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_106353) * num(({ const Value t251570[] = {Value(0.6), Value(1.0)}; call(G.between4_4566, undefined, t251570, uint32_t(2)); })))), ({ const Value t251571[] = {Value((-1.0)), Value(3.5)}; call(G.between4_4566, undefined, t251571, uint32_t(2)); }), Value((num(({ const Value t251572[] = {Value(0.02), Value(0.07)}; call(G.between4_4566, undefined, t251572, uint32_t(2)); })) * num(big4_106355))), Value(0.03)}; invoke(t251568, NM(3460), SITE(160984), t251569, uint32_t(7)); }); });
} }
(void)({ const double t251573 = 0.8; set(self, NM(3766), Value(t251573), SITE(160985)); t251573; });
}
}
if (equal(mode_106350, Value(2.0))) {
{ double n3_106357 = 0.0;
for (; (n3_106357 < 4.0); (n3_106357 = (n3_106357 + 1.0))) {
(void)({ const Value t251575 = self; ({ const Value t251576[] = {get(G.BIT_4572, NM(3461), SITE(160986)), add(x_106352, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_106354 - 0.1)), Value((num(v_106353) * num(({ const Value t251577[] = {Value(0.7), Value(1.0)}; call(G.between4_4566, undefined, t251577, uint32_t(2)); })))), ({ const Value t251578[] = {Value((-1.0)), Value(2.0)}; call(G.between4_4566, undefined, t251578, uint32_t(2)); }), Value((num(({ const Value t251579[] = {Value(0.03), Value(0.07)}; call(G.between4_4566, undefined, t251579, uint32_t(2)); })) * num(big4_106355))), Value(0.04)}; invoke(t251575, NM(3460), SITE(160987), t251576, uint32_t(7)); }); });
} }
}
{ double n3_106358 = (equal(mode_106350, Value(3.0)) ? 5.0 : (equal(mode_106350, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t251581 = n3_106358; n3_106358 = (t251581 - 1.0); t251581; })); ) {
(void)({ const Value t251582 = self; ({ const Value t251583[] = {Value((equal(mode_106350, Value(3.0)) ? 1.0 : 3.0)), add(x_106352, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_106351, NM(227), SITE(160988))) * 0.5)), add(v_106353, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t251584[] = {Value(0.5), Value(3.0)}; call(G.between4_4566, undefined, t251584, uint32_t(2)); }), ({ const Value t251585[] = {Value(1.4), Value(2.6)}; call(G.between4_4566, undefined, t251585, uint32_t(2)); }), Value(1.2)}; invoke(t251582, NM(1018), SITE(160989), t251583, uint32_t(7)); }); });
} }
(void)({ const Value t251586 = get(self, NM(2040), SITE(160990)); const Value t251588 = get(t251586, NM(3777), SITE(160991)); const Value t251589 = add(t251588, Value(((equal(mode_106350, Value(5.0)) || equal(mode_106350, Value(2.0))) ? (-0.9) : 0.4))); set(t251586, NM(3777), t251589, SITE(160992)); t251589; });
return undefined;
}
// rest 152739
Value w18028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106532 = c[0]; 
bool fun_106533 = less(get(self, NM(702), SITE(161520)), Value(1.0), 1);
if ((less(get(t_106532, NM(2001), SITE(161521)), Value(0.0), 2) || less(get(t_106532, NM(1322), SITE(161522)), Value(0.03), 1))) {
return ({ const Value t252357 = self; ({ const Value t252358[] = {TX(1563), t_106532}; invoke(t252357, NM(3237), SITE(161523), t252358, uint32_t(2)); }); });
}
if (less(get(t_106532, NM(2008), SITE(161524)), Value(0.0), 2)) {
return ({ const Value t252359 = self; ({ const Value t252360[] = {TX(178), t_106532}; invoke(t252359, NM(3237), SITE(161525), t252360, uint32_t(2)); }); });
}
if (less(get(t_106532, NM(2259), SITE(161526)), Value(0.0), 1)) {
return ({ const Value t252361 = self; ({ const Value t252362[] = {TX(11934), t_106532}; invoke(t252361, NM(3237), SITE(161527), t252362, uint32_t(2)); }); });
}
if (truthy(({ const Value t252363 = get(self, NM(628), SITE(161528)); truthy(t252363) ? t252363 : Value(less(get(t_106532, NM(2595), SITE(161529)), Value(0.0), 2)); }))) {
return ({ const Value t252364 = self; ({ const Value t252365[] = {TX(14044), t_106532}; invoke(t252364, NM(3237), SITE(161530), t252365, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2085), SITE(161531)))) {
(void)({ const Value t252366 = made(SHAPE(2462), {Value(0.0), TX(14032)}); set(self, NM(404), t252366, SITE(161532)); t252366; });
} else {
if (((less(get(self, NM(3770), SITE(161533)), Value(2.5), 0) && fun_106533) && less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t252367 = self; ({ const Value t252368[] = {TX(5327), t_106532}; invoke(t252367, NM(3237), SITE(161534), t252368, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t252370 = fun_106533; !t252370 ? Value(t252370) : ({ const Value t252369 = get(self, NM(2234), SITE(161535)); truthy(t252369) ? t252369 : Value(less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t252371 = made(SHAPE(2462), {Value(0.0), TX(1413)}); set(self, NM(404), t252371, SITE(161536)); t252371; });
}
}
}
return undefined;
}
// look 154278
Value w18113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_107319 = c[0]; Value e_107320 = c[1]; Value t254722 = c[2]; if (t254722.undef()) t254722 = Value(object()); Value q2_107321 = t254722; 
Value p_107322 = get(self, NM(124), SITE(163691)); Value C7_107323 = get(self, NM(186), SITE(163692)); double u_107324 = Jmax(0.0, num(get(self, NM(174), SITE(163693)))); Value o_107325 = ({ const Value t254724 = self; Value t254723 = get(t254724, NM(632), SITE(163694)); if (!truthy(t254723)) { t254723 = Value(object()); set(t254724, NM(632), t254723, SITE(163695)); } t254723; });
(void)({ const Value t254725 = global(NM(50), SITE(163696)); ({ const Value t254726[] = {o_107325, made(SHAPE(2484), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t254725, NM(55), SITE(163697), t254726, uint32_t(2)); }); });
if ((less(get(self, NM(174), SITE(163698)), Value(0.0), 0) && !truthy(get(p_107322, NM(380), SITE(163699))))) {
return null;
}
Value crash2_107326 = ({ const bool t254730 = equal(get(self, NM(83), SITE(163700)), TX(2787)); t254730 ? Value(t254730) : ({ const Value t254729 = get(self, NM(484), SITE(163701)); !truthy(t254729) ? t254729 : ({ const Value t254727 = listed({TX(5320), TX(1531), TX(14074)}); ({ const Value t254728[] = {get(self, NM(83), SITE(163702))}; invoke(t254727, NM(443), SITE(163703), t254728, uint32_t(1)); }); }); }); });
if (equal(eye5_107319, TX(756))) {
{
if (!truthy(crash2_107326)) {
return null;
}
bool k_107344 = equal(get(self, NM(83), SITE(163704)), TX(2787)); Value s2_107345 = ({ const Value t254731[] = {Value(((u_107324 - (k_107344 ? 0.04 : 0.25)) / (k_107344 ? 1.05 : 2.2)))}; call(G.ease11_5092, undefined, t254731, uint32_t(1)); }); Value free4_107346 = ({ const Value t254732 = get(q2_107321, NM(735), SITE(163705)); truthy(t254732) ? t254732 : Value((-1.0)); }); Value deep4_107347 = (k_107344 ? ({ const Value t254733[] = {Value(((num(get(p_107322, NM(642), SITE(163706))) - 0.9) / 2.0))}; call(G.clamp20_5090, undefined, t254733, uint32_t(1)); }) : Value(0.0)); double al_107348 = (({ double t254734 = (num(s2_107345) * (k_107344 ? (64.0 - (26.0 * num(deep4_107347))) : 34.0)); (t254734 * G.D7_5094); }) * num(free4_107346)); Value far8_107349 = ({ const Value t254735[] = {Value((-num(element(e_107320, 2.0)))), Value((k_107344 ? (2.9 + (num(get(C7_107323, NM(85), SITE(163707))) * 0.5)) : (6.2 + (num(get(C7_107323, NM(85), SITE(163708))) * 0.25)))), s2_107345}; call(G.mix13_5091, undefined, t254735, uint32_t(3)); }); Value high4_107350 = ({ const Value t254736[] = {element(e_107320, 1.0), Value((k_107344 ? ({ double t254737 = (1.2 + (num(get(C7_107323, NM(140), SITE(163709))) * 0.55)); (t254737 + (1.0 * num(deep4_107347))); }) : 2.5)), s2_107345}; call(G.mix13_5091, undefined, t254736, uint32_t(3)); }); Value tz_107351 = ({ const Value t254738[] = {Value(0.0), Value((k_107344 ? (num(get(C7_107323, NM(85), SITE(163710))) * 0.2) : 0.0)), s2_107345}; call(G.mix13_5091, undefined, t254738, uint32_t(3)); });
(void)({ const double t254740 = ({ double t254739 = (num(tz_107351) - (std::cos(al_107348) * num(far8_107349))); (t254739 - num(element(e_107320, 2.0))); }); set(o_107325, NM(116), Value(t254740), SITE(163711)); t254740; });
(void)({ const double t254742 = ({ double t254741 = (std::sin(al_107348) * num(far8_107349)); (t254741 + (num(get(p_107322, NM(271), SITE(163712))) * (k_107344 ? 0.5 : 1.0))); }); set(o_107325, NM(61), Value(t254742), SITE(163713)); t254742; });
(void)({ const double t254743 = (num(high4_107350) - num(element(e_107320, 1.0))); set(o_107325, NM(125), Value(t254743), SITE(163714)); t254743; });
double df_107352 = (num(tz_107351) - num(({ Value t254744 = element(e_107320, 2.0); add(t254744, get(o_107325, NM(116), SITE(163715))); }))); double dr_107353 = ({ Value t254745 = get(p_107322, NM(271), SITE(163716)); (num(t254745) - num(get(o_107325, NM(61), SITE(163717)))); });
(void)({ const double t254746 = (num(s2_107345) * std::atan2(dr_107353, Jmax(0.5, df_107352))); set(o_107325, NM(847), Value(t254746), SITE(163718)); t254746; });
(void)({ const double t254748 = (({ double t254747 = (-num(s2_107345)); (t254747 * std::atan2((num(high4_107350) - (num(get(C7_107323, NM(140), SITE(163719))) * 0.45)), Jhypot(df_107352, dr_107353))); }) * 0.62); set(o_107325, NM(380), Value(t254748), SITE(163720)); t254748; });
return o_107325;
}
}
Value a2_107327 = get(p_107322, NM(847), SITE(163721)); double ca_107328 = std::cos(num(a2_107327)); double sa_107329 = std::sin(num(a2_107327)); double cp_107330 = std::cos(num(get(p_107322, NM(380), SITE(163722)))); double sp_107331 = std::sin(num(get(p_107322, NM(380), SITE(163723)))); double cr_107332 = std::cos(num(get(p_107322, NM(374), SITE(163724)))); double sr_107333 = std::sin(num(get(p_107322, NM(374), SITE(163725))));
const Value t254749 = listOf(e_107320); Value x_107334 = element(t254749, 0.0); Value y_107335 = element(t254749, 1.0); Value z_107336 = element(t254749, 2.0); double head6_107337 = 0.0; double hp_107338 = 0.0; double hy2_107339 = 0.0;
if (truthy(({ const Value t254750 = crash2_107326; !truthy(t254750) ? t254750 : Value(equal(eye5_107319, TX(13994))); }))) {
{
double T6_107354 = (truthy(get(self, NM(196), SITE(163728))) ? Jmax(0.09, (num(get(get(self, NM(196), SITE(163726)), NM(790), SITE(163727))) * 1.15)) : 0.12); double h4_107355 = Jmin(1.0, num(get(self, NM(203), SITE(163729)))); double w_107356 = (u_107324 - T6_107354);
(void)(head6_107337 = ((u_107324 < T6_107354) ? std::sin((((u_107324 / T6_107354) * M_PI) / 2.0)) : (std::exp(((-w_107356) * 5.5)) * std::cos((w_107356 * 7.5)))));
if (!truthy(get(self, NM(196), SITE(163730)))) {
(void)(head6_107337 = (head6_107337 * 0.25));
}
(void)(hp_107338 = (((-head6_107337) * 0.3) * h4_107355));
(void)(hy2_107339 = ((({ double t254751 = head6_107337; (t254751 * num(element(get(self, NM(492), SITE(163731)), 2.0))); }) * 0.1) * h4_107355));
(void)(head6_107337 = (head6_107337 * (0.24 * std::sqrt(h4_107355))));
(void)(z_107336 = ({ Value t254752 = z_107336; add(t254752, Value(head6_107337)); }));
(void)(y_107335 = Value(({ Value t254753 = y_107335; (num(t254753) - (std::fabs(head6_107337) * 0.25)); })));
}
}
double X_107340 = ({ double t254754 = (num(x_107334) * cr_107332); (t254754 - (num(y_107335) * sr_107333)); }); double Y_107341 = ({ double t254755 = (num(x_107334) * sr_107333); (t254755 + (num(y_107335) * cr_107332)); }); double F6_107342 = ((num(z_107336) * cp_107330) - (Y_107341 * sp_107331)); double U2_107343 = ((num(z_107336) * sp_107331) + (Y_107341 * cp_107330));
(void)({ const double t254756 = (((F6_107342 * ca_107328) - (X_107340 * sa_107329)) - num(element(e_107320, 2.0))); set(o_107325, NM(116), Value(t254756), SITE(163732)); t254756; });
(void)({ const double t254758 = ({ Value t254757 = add(Value(((F6_107342 * sa_107329) + (X_107340 * ca_107328))), get(p_107322, NM(271), SITE(163733))); (num(t254757) - num(element(e_107320, 0.0))); }); set(o_107325, NM(61), Value(t254758), SITE(163734)); t254758; });
(void)({ const double t254760 = ({ Value t254759 = add(Value(U2_107343), get(p_107322, NM(145), SITE(163735))); (num(t254759) - num(element(e_107320, 1.0))); }); set(o_107325, NM(125), Value(t254760), SITE(163736)); t254760; });
(void)({ const Value t254761 = add(a2_107327, Value(hy2_107339)); set(o_107325, NM(847), t254761, SITE(163737)); t254761; });
(void)({ const Value t254764 = ({ const Value t254762[] = {({ Value t254763 = get(p_107322, NM(380), SITE(163738)); add(t254763, Value(hp_107338)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_5090, undefined, t254762, uint32_t(3)); }); set(o_107325, NM(380), t254764, SITE(163739)); t254764; });
(void)({ const Value t254766 = ({ const Value t254765[] = {get(p_107322, NM(374), SITE(163740)), Value((-0.5)), Value(0.5)}; call(G.clamp20_5090, undefined, t254765, uint32_t(3)); }); set(o_107325, NM(374), t254766, SITE(163741)); t254766; });
if ((equal(eye5_107319, TX(2591)) && equal(get(self, NM(83), SITE(163742)), TX(2787)))) {
{
(void)({ const Value t254767 = o_107325; const Value t254769 = get(t254767, NM(125), SITE(163743)); const Value t254770 = add(t254769, Value((0.15 * num(get(p_107322, NM(1991), SITE(163744)))))); set(t254767, NM(125), t254770, SITE(163745)); t254770; });
(void)({ const Value t254771 = o_107325; const Value t254773 = get(t254771, NM(380), SITE(163746)); const double t254774 = (num(t254773) - (0.03 * num(get(p_107322, NM(1991), SITE(163747))))); set(t254771, NM(380), Value(t254774), SITE(163748)); t254774; });
}
}
(void)({ const Value t254776 = made(SHAPE(2485), {Value((-hy2_107339)), Value((-hp_107338)), Value(head6_107337), Value((truthy(crash2_107326) ? ((({ double t254775 = (num(element(get(self, NM(492), SITE(163749)), 3.0)) * 1.5); (t254775 * Jmin(1.0, num(get(self, NM(203), SITE(163750))))); }) * (1.0 - std::exp(((-u_107324) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_107324) * 3.0))))) : 0.0))}); set(o_107325, NM(1578), t254776, SITE(163751)); t254776; });
return o_107325;
}
// m3 155156
Value f18202(Value a2_107845, Value b_107846, double e_107843) { 
return add(a2_107845, Value(((num(b_107846) - num(a2_107845)) * e_107843)));
}
// function 155213
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107927 = c[0]; Value i_107928 = c[1]; Value L5_107929 = c[2]; 
return Value(!truthy(({ const Value t256504 = get(G.HUD_71, NM(2250), SITE(165484)); ({ const Value t256505[] = {(equal(element(q2_107927, 0.0), TX(5197)) ? TX(5407) : element(listed({TX(5432), TX(3024), TX(2863), TX(199)}), i_107928))}; invoke(t256504, NM(443), SITE(165485), t256505, uint32_t(1)); }); })));
}
// said 155525
Value w18216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108018 = c[0]; Value rival_108019 = c[1]; 
if (!truthy(rival_108019)) {
return Value(0.0);
}
(void)({ const Value t256799 = ({ const Value t256798[] = {Value(14.0)}; call(G.F_31, undefined, t256798, uint32_t(1)); }); set(x_108018, NM(26), t256799, SITE(165759)); t256799; });
return get(({ const Value t256800 = x_108018; ({ const Value t256801[] = {glue({TX(14101), get(rival_108019, NM(91), SITE(165760))})}; invoke(t256800, NM(28), SITE(165761), t256801, uint32_t(1)); }); }), NM(29), SITE(165762));
}
// function 156186
Value w18308(const Call& c) { (void)c;   const Value open11_108247 = c.fn->held_()[0];  Value __108268 = c[0]; Value g_108269 = c[1]; 
return ({ Value t257555 = add(TX(199), g_108269); f18304(t257555, add(TX(14233), add(g_108269, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_108247); });
}
// myCar 156572
Value w18350(const Call& c) { Globals& G = *now_; (void)c;     Value net5_108381 = c[0]; Value i_108382 = c[1]; Value coat3_108383 = c[2]; Value t257862 = c[3]; if (t257862.undef()) t257862 = Value(object()); Value more8_108384 = t257862; 
return ({ const Value t257863 = net5_108381; ({ const Value t257864[] = {i_108382, ({ const Value t257871 = ({ Arr* t257865 = array(2); t257865->push(add(TX(14275), ({ const Value t257866[] = {coat3_108383}; call(G.coatText_5181, undefined, t257866, uint32_t(1)); }))); spread(t257865, ({ const Value t257869 = ({ const Value t257867 = global(NM(50), SITE(166825)); ({ const Value t257868[] = {more8_108384}; invoke(t257867, NM(71), SITE(166826), t257868, uint32_t(1)); }); }); ({ const Value t257870[] = {Value(function(w18351, "", 1, {}, 2))}; invoke(t257869, NM(16), SITE(166827), t257870, uint32_t(1)); }); })); Value{t257865}; }); ({ const Value t257872[] = {TX(243)}; invoke(t257871, NM(17), SITE(166828), t257872, uint32_t(1)); }); })}; invoke(t257863, NM(1141), SITE(166829), t257864, uint32_t(2)); }); });
}
// skillOf 157745
Value w18429(const Call& c) { Globals& G = *now_; (void)c;     Value level2_108706 = c[0]; Value metres_108707 = c[1]; Value i_108708 = c[2]; 
Value S44_108709 = element(G.SKILL_5271, level2_108706); Value L5_108710 = element(G.LONG10_5272, level2_108706); Value k_108711 = ({ const Value t258895[] = {metres_108707, i_108708}; call(G.longer2_5273, undefined, t258895, uint32_t(2)); });
return ({ Obj* t258896 = object(4); copyInto(t258896, S44_108709); t258896->put(NM(183), ({ Value t258897 = get(S44_108709, NM(183), SITE(167702)); add(t258897, Value((num(k_108711) * num(get(L5_108710, NM(183), SITE(167703)))))); })); t258896->put(NM(392), ({ Value t258898 = get(S44_108709, NM(392), SITE(167704)); add(t258898, Value((num(k_108711) * num(get(L5_108710, NM(392), SITE(167705)))))); })); t258896->put(NM(191), Value(Jmin(1.0, num(({ Value t258899 = get(S44_108709, NM(191), SITE(167706)); add(t258899, Value((num(k_108711) * num(get(L5_108710, NM(191), SITE(167707)))))); }))))); Value{t258896}; });
}
// told 158818
Value w18530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109186 = c[0]; 
return made(SHAPE(2561), {get(self, NM(425), SITE(169173)), get(n3_109186, NM(1892), SITE(169174)), get(n3_109186, NM(1893), SITE(169175)), get(n3_109186, NM(2234), SITE(169176)), get(n3_109186, NM(2306), SITE(169177)), get(n3_109186, NM(2307), SITE(169178)), listed({get(n3_109186, NM(3970), SITE(169179)), get(n3_109186, NM(3971), SITE(169180))})});
}
// function 159134
Value w18553(const Call& c) { (void)c;     Value q2_109236 = c[0]; 
return Value(equal(get(q2_109236, NM(4022), SITE(169471)), Value(0.0)));
}
// loop 159801
static Sleeper g18632(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_109494 = c[0]; 
Value L5_109495 = ({ const Value t261573 = get(get(self, NM(1630), SITE(170526)), NM(819), SITE(170527)); ({ const Value t261574[] = {Value(function(w18633, "", 1, {kind3_109494, self}, 2))}; invoke(t261573, NM(70), SITE(170528), t261574, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109495, SITE(170529)))) {
co_return null;
}
Value m3_109496 = element(L5_109495, double(i32(({ Value t261576 = ({ const Value t261575 = self; invoke(t261575, NM(1387), SITE(170530), nullptr, uint32_t(0)); }); (num(t261576) * num(lengthOf(L5_109495, SITE(170531)))); })) | i32(0.0))); Value b_109497 = made(SHAPE(2584), {kind3_109494, get(m3_109496, NM(80), SITE(170532)), Value(true)});
if (!truthy(element(G.LAYER_5337, kind3_109494))) {
(void)({ const Value t261577 = get(m3_109496, NM(80), SITE(170533)); set(self, NM(4069), t261577, SITE(170534)); t261577; });
}
(void)({ const Value t261580 = ({ const Value t261578 = self; ({ const Value t261579[] = {get(m3_109496, NM(80), SITE(170535))}; invoke(t261578, NM(4060), SITE(170536), t261579, uint32_t(1)); }); }); ({ const Value t261581[] = {Value(function(w18634, "", 1, {b_109497, m3_109496, self}, 2))}; invoke(t261580, NM(1336), SITE(170537), t261581, uint32_t(1)); }); });
co_return b_109497;
}
Value w18632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159945
Value w18673(const Call& c) { (void)c;     Value e_109570 = c[0]; 
return Value((({ double t261993 = ({ double t261990 = ({ Value t261987 = ({ const Value t261983 = e_109570; ({ const Value t261984[] = {TX(179), TX(265), TX(14433)}; invoke(t261983, NM(81), SITE(170816), t261984, uint32_t(3)); }); }); (num(t261987) * (truthy(({ const Value t261985 = e_109570; ({ const Value t261986[] = {TX(600)}; invoke(t261985, NM(81), SITE(170817), t261986, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261990 * num(({ const Value t261988 = e_109570; ({ const Value t261989[] = {Value(6.0), Value(14.0)}; invoke(t261988, NM(651), SITE(170818), t261989, uint32_t(2)); }); }))); }); (t261993 * num(({ const Value t261991 = e_109570; ({ const Value t261992[] = {Value(55.0), Value(230.0)}; invoke(t261991, NM(678), SITE(170819), t261992, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160063
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value e_109678 = c[0]; 
return Value((({ double t262747 = ({ Value t262745 = ({ Value t262743 = ({ const Value t262739 = e_109678; ({ const Value t262740[] = {Value(1800.0)}; invoke(t262739, NM(450), SITE(171175), t262740, uint32_t(1)); }); }); add(t262743, Value((0.5 * num(({ const Value t262741 = e_109678; ({ const Value t262742[] = {TX(492)}; invoke(t262741, NM(81), SITE(171176), t262742, uint32_t(1)); }); }))))); }); (num(t262745) * num(({ const Value t262744[] = {e_109678}; call(G.work_5346, undefined, t262744, uint32_t(1)); }))); }); (t262747 * num(({ const Value t262746[] = {get(e_109678, NM(490), SITE(171177)), Value((-4.0)), Value(3.0)}; call(G.up3_5341, undefined, t262746, uint32_t(3)); }))); }) * 0.3));
}
// function 160076
Value w18794(const Call& c) { Globals& G = *now_; (void)c;     Value e_109691 = c[0]; 
return Value((({ double t262894 = ({ double t262891 = ({ Value t262887 = ({ Value t262885 = ({ Value t262882 = ({ const Value t262878 = e_109691; ({ const Value t262879[] = {Value(1500.0)}; invoke(t262878, NM(450), SITE(171231), t262879, uint32_t(1)); }); }); add(t262882, Value((0.5 * num(({ const Value t262880 = e_109691; ({ const Value t262881[] = {TX(492)}; invoke(t262880, NM(81), SITE(171232), t262881, uint32_t(1)); }); }))))); }); add(t262885, ({ const Value t262883 = e_109691; ({ const Value t262884[] = {TX(765), Value(1000.0)}; invoke(t262883, NM(2428), SITE(171233), t262884, uint32_t(2)); }); })); }); (num(t262887) * num(({ const Value t262886[] = {e_109691}; call(G.week_5345, undefined, t262886, uint32_t(1)); }))); }); (t262891 * num(({ Value t262890 = ({ const Value t262888[] = {e_109691, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_5344, undefined, t262888, uint32_t(4)); }); add(t262890, ({ const Value t262889[] = {e_109691, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_5344, undefined, t262889, uint32_t(4)); })); }))); }); (t262894 * ((equal(get(e_109691, NM(104), SITE(171235)), TX(49)) || equal(get(e_109691, NM(104), SITE(171236)), TX(56))) ? (1.0 - num(({ const Value t262892 = e_109691; ({ const Value t262893[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t262892, NM(678), SITE(171234), t262893, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 160090
Value w18808(const Call& c) { Globals& G = *now_; (void)c;     Value e_109705 = c[0]; 
return Value((({ Value t262984 = ({ const Value t262983[] = {e_109705, TX(610), TX(14436), TX(11664), TX(14483), TX(1967), TX(2273), TX(14465), TX(14454)}; call(G.at16_5343, undefined, t262983, uint32_t(9)); }); (num(t262984) * (equal(get(e_109705, NM(650), SITE(171272)), TX(14454)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 160220
Value w18878(const Call& c) { (void)c;     Value e_109783 = c[0]; 
return Value(({ double t263292 = ({ double t263291 = ({ double t263288 = ({ double t263285 = (truthy(({ const Value t263281 = e_109783; ({ const Value t263282[] = {TX(600)}; invoke(t263281, NM(81), SITE(171421), t263282, uint32_t(1)); }); })) ? 0.15 : 1.0); (t263285 * num(({ const Value t263283 = e_109783; ({ const Value t263284[] = {TX(265), TX(14437)}; invoke(t263283, NM(81), SITE(171422), t263284, uint32_t(2)); }); }))); }); (t263288 * num(({ const Value t263286 = e_109783; ({ const Value t263287[] = {Value((-2.0)), Value(4.0)}; invoke(t263286, NM(651), SITE(171423), t263287, uint32_t(2)); }); }))); }); (t263291 * num(({ const Value t263289 = e_109783; ({ const Value t263290[] = {Value(70.0), Value(225.0)}; invoke(t263289, NM(678), SITE(171424), t263290, uint32_t(2)); }); }))); }); (t263292 * (truthy(get(e_109783, NM(1886), SITE(171425))) ? 1.1 : 0.8)); }));
}
// function 160273
Value w18928(const Call& c) { (void)c;     Value e_109833 = c[0]; 
return Value((({ Value t263659 = ({ const Value t263655 = e_109833; ({ const Value t263656[] = {TX(646)}; invoke(t263655, NM(81), SITE(171621), t263656, uint32_t(1)); }); }); (num(t263659) * num(({ const Value t263657 = e_109833; ({ const Value t263658[] = {Value((-5.0)), Value(0.0)}; invoke(t263657, NM(651), SITE(171622), t263658, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160293
Value w18947(const Call& c) { (void)c;     Value e_109852 = c[0]; 
return Value(({ double t263769 = ({ Value t263768 = ({ const Value t263764 = e_109852; ({ const Value t263765[] = {TX(34), TX(628), TX(492), TX(3653), TX(496)}; invoke(t263764, NM(81), SITE(171686), t263765, uint32_t(5)); }); }); (num(t263768) * num(({ const Value t263766 = e_109852; ({ const Value t263767[] = {Value((-3.0)), Value(1.0)}; invoke(t263766, NM(651), SITE(171687), t263767, uint32_t(2)); }); }))); }); (t263769 * (truthy(get(e_109852, NM(1886), SITE(171688))) ? 0.5 : 1.4)); }));
}
// function 160341
Value w18996(const Call& c) { Globals& G = *now_; (void)c;     Value e_109901 = c[0]; 
return Value(({ double t264129 = ({ double t264126 = ({ Value t264123 = ({ const Value t264120[] = {get(e_109901, NM(490), SITE(171882)), Value(25.0), Value(31.0)}; call(G.up4_5363, undefined, t264120, uint32_t(3)); }); (num(t264123) * num(({ const Value t264121 = e_109901; ({ const Value t264122[] = {Value(15.0), Value(28.0)}; invoke(t264121, NM(651), SITE(171883), t264122, uint32_t(2)); }); }))); }); (t264126 * num(({ const Value t264124 = e_109901; ({ const Value t264125[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t264124, NM(678), SITE(171884), t264125, uint32_t(3)); }); }))); }); (t264129 * num(({ const Value t264127 = e_109901; ({ const Value t264128[] = {TX(24), TX(2100), TX(2054)}; invoke(t264127, NM(81), SITE(171885), t264128, uint32_t(3)); }); }))); }));
}
// i_ 160351
Value w19014(const Call& c) { (void)c;     Value z_109920 = c[0]; 
return (truthy(({ const Value t264233 = global(NM(305), SITE(171950)); ({ const Value t264234[] = {z_109920}; invoke(t264233, NM(1339), SITE(171951), t264234, uint32_t(1)); }); })) ? z_109920 : Value(600.0));
}
// db2 160984
Value w19093(const Call& c) { (void)c;     Value x_110244 = c[0]; 
return Value(Jpow(10.0, (num(x_110244) / 20.0)));
}
// play 161077
Value w19101(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110253 = c[0]; 
return ({ const Value t265498 = self; ({ const Value t265499[] = {q2_110253}; invoke(t265498, NM(516), SITE(173152), t265499, uint32_t(1)); }); });
}
// C7 161291
Value w19127(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110371 = c[0]; Value w_110372 = c[1]; Value t265987 = c[2]; if (t265987.undef()) t265987 = Value((-9.0)); Value d_110373 = t265987; Value t265988 = c[3]; if (t265988.undef()) t265988 = Value(object()); Value o_110374 = t265988; 
return ({ const Value t265989 = self; ({ const Value t265990[] = {k_110371, w_110372, d_110373, ({ Obj* t265991 = object(3); t265991->put(NM(2341), TX(650)); t265991->put(NM(971), Value((-0.15))); copyInto(t265991, o_110374); Value{t265991}; })}; invoke(t265989, NM(4035), SITE(173584), t265990, uint32_t(4)); }); });
}
// function 161587
Value w19162(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_110470 = c.fn->held_()[0];  Value x_110473 = c[0]; 
if (!truthy(x_110473)) {
(void)({ const Value t266353 = get(self, NM(3260), SITE(173949)); ({ const Value t266354[] = {id_110470}; invoke(t266353, NM(115), SITE(173950), t266354, uint32_t(1)); }); });
}
return x_110473;
}
// function 162510
Value w19265(const Call& c) { (void)c;   const Value files_110895 = c.fn->held_()[0]; const Value n3_110902 = c.fn->held_()[1];  Value e_110903 = c[0]; 
return ({ const Value t267742 = global(NM(2509), SITE(175247)); ({ const Value t267743[] = {TX(14548), element(files_110895, n3_110902), e_110903}; invoke(t267742, NM(32), SITE(175248), t267743, uint32_t(3)); }); });
}
// function 162513
static Sleeper g19267(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_110867 = c.fn->held_()[0]; const Value take3_110871 = c.fn->held_()[1];  
Value P15_110906 = get(self, NM(876), SITE(175255)); Value id_110907 = ({ Value t267756; t267756 = ({ const Value t267757 = P15_110906; if (t267757.none()) goto L267755; get(t267757, NM(80), SITE(175256)); }); L267755: t267756; });
if ((!truthy(P15_110906) || ({ Value t267758 = get(P15_110906, NM(2357), SITE(175257)); !equal(t267758, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t267760; t267760 = ({ const Value t267761 = P15_110906; if (t267761.none()) goto L267759; get(t267761, NM(2357), SITE(175258)); }); L267759: t267760; }))) {
co_return undefined;
}
}
}
(void)({ const bool t267762 = false; set(P15_110906, NM(2357), Value(t267762), SITE(175259)); t267762; });
Value j_110908 = (co_await Wait{({ const Value t267764 = ({ const Value t267763[] = {f19259(add(id_110907, TX(14551)))}; call(global(NM(1325), SITE(175260)), undefined, t267763, uint32_t(1)); }); ({ const Value t267765[] = {Value(function(w19268, "", 0, {}, 2))}; invoke(t267764, NM(2829), SITE(175261), t267765, uint32_t(1)); }); })});
if (((!truthy(({ Value t267767; t267767 = ({ const Value t267768 = j_110908; if (t267768.none()) goto L267766; get(t267768, NM(1332), SITE(175262)); }); L267766: t267767; })) || !truthy(call(on14_110867, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(876), SITE(175263)), P15_110906))) {
co_return undefined;
}
Value d_110909 = (co_await Wait{({ const Value t267769 = j_110908; invoke(t267769, NM(1333), SITE(175264), nullptr, uint32_t(0)); })}); Value files_110910 = ({ const Value t267770 = get(d_110909, NM(798), SITE(175265)); truthy(t267770) ? t267770 : listed({add(id_110907, TX(14428))}); }); Value all6_110911 = ({ const Value t267771 = global(NM(50), SITE(175266)); ({ const Value t267772[] = {({ const Value t267773 = get(d_110909, NM(3991), SITE(175267)); truthy(t267773) ? t267773 : d_110909; })}; invoke(t267771, NM(71), SITE(175268), t267772, uint32_t(1)); }); });
{ Box* i_110913 = box(Value(0.0));
for (bool t267774 = false;; t267774 = true) { if (t267774) { i_110913 = box(i_110913->v); (i_110913->v = Value((num(i_110913->v) + 1.0)));
 } if (!({ Value t267775 = i_110913->v; less(t267775, lengthOf(files_110910, SITE(175269)), 0); })) break;
if (truthy(call(on14_110867, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t267776[] = {id_110907, element(files_110910, i_110913->v), ({ const Value t267777 = all6_110911; ({ const Value t267778[] = {Value(function(w19269, "", 1, {Value(reinterpret_cast<uint64_t>(i_110913), 0)}, 2))}; invoke(t267777, NM(70), SITE(175270), t267778, uint32_t(1)); }); }), ({ const Value t267779 = get(d_110909, NM(1720), SITE(175271)); truthy(t267779) ? t267779 : Value(24000.0); })}; call(take3_110871, undefined, t267776, uint32_t(4)); })});
}
} }
Value g_110912 = element(get(self, NM(296), SITE(175272)), id_110907);
(void)eraseAt(get(self, NM(296), SITE(175273)), id_110907);
if ((!truthy(g_110912) || !equal(get(self, NM(876), SITE(175274)), P15_110906))) {
co_return undefined;
}
(void)({ const bool t267780 = true; set(P15_110906, NM(2357), Value(t267780), SITE(175275)); t267780; });
for (Walk t267781(({ const Value t267783 = global(NM(50), SITE(175276)); ({ const Value t267784[] = {g_110912}; invoke(t267783, NM(71), SITE(175277), t267784, uint32_t(1)); }); })); t267781.next();) { const Value t267782 = listOf(t267781.now()); Value k_110915 = element(t267782, 0.0); Value l_110916 = element(t267782, 1.0);
for (Walk t267785(l_110916); t267785.next();) { Value c2_110917 = t267785.now();
{
Value q2_110918 = ({ Value t267787; t267787 = ({ const Value t267788 = element(get(P15_110906, NM(789), SITE(175278)), k_110915); if (t267788.none()) goto L267786; ({ const Value t267789[] = {Value(function(w19270, "", 1, {c2_110917}, 2))}; invoke(t267788, NM(208), SITE(175279), t267789, uint32_t(1)); }); }); L267786: t267787; });
if (truthy(q2_110918)) {
(void)({ const Value t267790 = global(NM(50), SITE(175280)); ({ const Value t267791[] = {q2_110918, made(SHAPE(2657), {get(c2_110917, NM(85), SITE(175281)), Value(false)})}; invoke(t267790, NM(55), SITE(175282), t267791, uint32_t(2)); }); });
} else {
if (truthy(get(P15_110906, NM(484), SITE(175283)))) {
(void)({ const Value t267795 = ({ const Value t267793 = get(P15_110906, NM(789), SITE(175284)); const Value t267794 = k_110915; Value t267792 = element(t267793, t267794); if (!truthy(t267792)) { t267792 = Value(array()); put(t267793, t267794, t267792); } t267792; }); ({ const Value t267796[] = {c2_110917}; invoke(t267795, NM(2), SITE(175285), t267796, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w19267(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19267(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// floor 164287
Value w19466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_111775 = c[0]; Value y12_111776 = c[1]; 
const Value t270386 = get(self, NM(1199), SITE(177463)); needObject(t270386); Value c2_111777 = get(t270386, NM(186), SITE(177464)); Value box11_111778 = get(t270386, NM(476), SITE(177465)); Value L5_111779 = get(t270386, NM(207), SITE(177466)); Value here3_111780 = get(t270386, NM(501), SITE(177467));
(void)({ Value t270388 = get(self, NM(1199), SITE(177468)); ({ const Value t270387 = listed({add(y02_111775, Value(3.0)), y12_111776}); set(t270388, NM(175), t270387, SITE(177469)); t270387; }); });
(void)({ const Value t270390 = ({ const Value t270389[] = {get(self, NM(1424), SITE(177470))}; call(G.css2_2566, undefined, t270389, uint32_t(1)); }); set(c2_111777, NM(27), t270390, SITE(177471)); t270390; });
(void)({ const Value t270391 = c2_111777; ({ const Value t270392[] = {get(box11_111778, NM(7), SITE(177472)), y02_111775, get(box11_111778, NM(4), SITE(177473)), Value((num(y12_111776) - num(y02_111775)))}; invoke(t270391, NM(46), SITE(177474), t270392, uint32_t(4)); }); });
(void)({ const Value t270393 = self; ({ const Value t270394[] = {y02_111775, y12_111776}; invoke(t270393, NM(284), SITE(177475), t270394, uint32_t(2)); }); });
if (less(get(here3_111780, NM(754), SITE(177476)), Value(0.04), 1)) {
{
Value g_111781 = ({ const Value t270395 = c2_111777; ({ const Value t270396[] = {Value(0.0), y02_111775, Value(0.0), y12_111776}; invoke(t270395, NM(301), SITE(177477), t270396, uint32_t(4)); }); }); Value s2_111782 = ({ const Value t270397[] = {get(L5_111779, NM(579), SITE(177478)), G.WHITE34_5433, Value((0.15 * num(get(L5_111779, NM(576), SITE(177479)))))}; call(G.mixc3_2567, undefined, t270397, uint32_t(3)); }); double a2_111783 = ({ Value t270398 = get(here3_111780, NM(754), SITE(177480)); (num(t270398) * (1.0 - num(get(here3_111780, NM(1389), SITE(177481))))); });
(void)({ const Value t270399 = g_111781; ({ const Value t270400[] = {Value(0.0), ({ const Value t270401[] = {s2_111782, Value((0.34 * a2_111783))}; call(G.css2_2566, undefined, t270401, uint32_t(2)); })}; invoke(t270399, NM(45), SITE(177482), t270400, uint32_t(2)); }); });
(void)({ const Value t270402 = g_111781; ({ const Value t270403[] = {Value(1.0), ({ const Value t270404[] = {({ const Value t270405[] = {get(L5_111779, NM(13), SITE(177483)), get(L5_111779, NM(104), SITE(177484)), Value(0.4)}; call(G.mixc3_2567, undefined, t270405, uint32_t(3)); }), Value((0.22 * a2_111783))}; call(G.css2_2566, undefined, t270404, uint32_t(2)); })}; invoke(t270402, NM(45), SITE(177485), t270403, uint32_t(2)); }); });
(void)({ const Value t270406 = g_111781; set(c2_111777, NM(27), t270406, SITE(177486)); t270406; });
(void)({ const Value t270407 = c2_111777; ({ const Value t270408[] = {get(box11_111778, NM(7), SITE(177487)), y02_111775, get(box11_111778, NM(4), SITE(177488)), Value((num(y12_111776) - num(y02_111775)))}; invoke(t270407, NM(46), SITE(177489), t270408, uint32_t(4)); }); });
}
}
if (less(get(here3_111780, NM(899), SITE(177490)), Value(0.03), 1)) {
{
(void)({ const Value t270412 = ({ const Value t270409[] = {({ const Value t270410 = L5_111779; ({ const Value t270411[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t270410, NM(193), SITE(177491), t270411, uint32_t(1)); }); }), Value((0.4 * num(get(here3_111780, NM(899), SITE(177492)))))}; call(G.css2_2566, undefined, t270409, uint32_t(2)); }); set(c2_111777, NM(27), t270412, SITE(177493)); t270412; });
(void)({ const Value t270413 = c2_111777; ({ const Value t270414[] = {get(box11_111778, NM(7), SITE(177494)), y02_111775, get(box11_111778, NM(4), SITE(177495)), Value((num(y12_111776) - num(y02_111775)))}; invoke(t270413, NM(46), SITE(177496), t270414, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 164477
Value f19494(Value d_111965, Value L5_111912, Value S44_111917, Value lit8_111915, Value cover3_111925, Value snow2_111918, Value hz_111924, Value here3_111913) { Globals& G = *now_; 
Value p_111966 = ({ const Value t270859[] = {({ const Value t270860 = L5_111912; ({ const Value t270861[] = {get(S44_111917, NM(891), SITE(177837))}; invoke(t270860, NM(193), SITE(177838), t270861, uint32_t(1)); }); }), get(S44_111917, NM(891), SITE(177839)), Value((0.4 * num(lit8_111915)))}; call(G.mixc3_2567, undefined, t270859, uint32_t(3)); });
return ({ const Value t270862[] = {({ const Value t270863[] = {(less(cover3_111925, Value(0.02), 1) ? ({ const Value t270864[] = {p_111966, snow2_111918, Value((0.9 * num(cover3_111925)))}; call(G.mixc3_2567, undefined, t270864, uint32_t(3)); }) : p_111966), get(L5_111912, NM(579), SITE(177840)), f19490(d_111965, here3_111913)}; call(G.mixc3_2567, undefined, t270863, uint32_t(3)); })}; call(G.css2_2566, undefined, t270862, uint32_t(1)); });
}
// tone3 164610
Value f19509(Value q2_112082, Value I2_112079, Value L5_112076) { Globals& G = *now_; 
Value v_112083 = ({ const Value t271003 = I2_112079; ({ const Value t271004[] = {q2_112082}; invoke(t271003, NM(75), SITE(177950), t271004, uint32_t(1)); }); });
if (!truthy(v_112083)) {
(void)({ const Value t271005 = I2_112079; ({ const Value t271006[] = {q2_112082, (v_112083 = ({ const Value t271007[] = {({ const Value t271008[] = {({ const Value t271009 = L5_112076; ({ const Value t271010[] = {({ const Value t271011[] = {q2_112082}; call(G.hex5_2565, undefined, t271011, uint32_t(1)); })}; invoke(t271009, NM(193), SITE(177951), t271010, uint32_t(1)); }); }), get(L5_112076, NM(104), SITE(177952)), Value((0.3 * num(get(L5_112076, NM(65), SITE(177953)))))}; call(G.mixc3_2567, undefined, t271008, uint32_t(3)); })}; call(G.css2_2566, undefined, t271007, uint32_t(1)); }))}; invoke(t271005, NM(76), SITE(177954), t271006, uint32_t(2)); }); });
}
return v_112083;
}
Value w19509(const Call& c) { (void)c; const Value I2_112079 = c.fn->held_()[0]; const Value L5_112076 = c.fn->held_()[1]; return Value(f19509(c[0], I2_112079, L5_112076)); }
// function 164957
Value w19560(const Call& c) { (void)c;   const Value to2_112304 = c.fn->held_()[0]; const Value x_112278 = c.fn->held_()[1];  Value q2_112315 = c[0]; Value i_112316 = c[1]; 
const Value t271405 = listOf(({ const Value t271404[] = {q2_112315}; call(to2_112304, undefined, t271404, uint32_t(1)); })); Value u_112317 = element(t271405, 0.0); Value v_112318 = element(t271405, 1.0);
if (truthy(i_112316)) {
(void)({ const Value t271406 = x_112278; ({ const Value t271407[] = {u_112317, v_112318}; invoke(t271406, NM(276), SITE(178277), t271407, uint32_t(2)); }); });
} else {
(void)({ const Value t271408 = x_112278; ({ const Value t271409[] = {u_112317, v_112318}; invoke(t271408, NM(326), SITE(178278), t271409, uint32_t(2)); }); });
}
return undefined;
}
// function 165000
Value w19565(const Call& c) { (void)c;   const Value k_112345 = c.fn->held_()[0];  Value q2_112346 = c[0]; 
return Value(equal(get(q2_112346, NM(152), SITE(178306)), k_112345));
}
// smoke 166069
Value w19634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_112651 = c[0]; Value q2_112652 = c[1]; Value L5_112653 = c[2]; 
Value S44_112654 = ({ Value t272455; t272455 = ({ const Value t272456 = get(self, NM(767), SITE(179387)); if (t272456.none()) goto L272454; get(t272456, NM(846), SITE(179388)); }); L272454: t272455; });
if (!truthy(S44_112654)) {
return undefined;
}
Value C7_112655 = get(A3_112651, NM(3177), SITE(179389)); Value W9_112656 = get(get(self, NM(186), SITE(179390)), NM(4), SITE(179391)); Value H7_112657 = get(get(self, NM(186), SITE(179392)), NM(140), SITE(179393)); Value e_112658 = get(A3_112651, NM(287), SITE(179394)); Value mid6_112659 = ({ const Value t272457 = self; ({ const Value t272458[] = {A3_112651, q2_112652, ({ const Value t272459 = get(self, NM(58), SITE(179395)); truthy(t272459) ? t272459 : Value(0.0); }), get(get(self, NM(124), SITE(179396)), NM(271), SITE(179397)), Value((num(H7_112657) / 2.0))}; invoke(t272457, NM(81), SITE(179398), t272458, uint32_t(5)); }); }); double m0_112660 = ({ Value t272460 = element(mid6_112659, 0.0); (num(t272460) - num(element(e_112658, 0.0))); }); double m1_112661 = ({ Value t272461 = element(mid6_112659, 1.0); (num(t272461) - num(element(e_112658, 1.0))); }); double m22_112662 = ({ Value t272462 = element(mid6_112659, 2.0); (num(t272462) - num(element(e_112658, 2.0))); }); double far8_112663 = Jmax(0.5, ({ double t272463 = (m0_112660 * num(element(get(A3_112651, NM(1823), SITE(179399)), 0.0))); (t272463 + (m22_112662 * num(element(get(A3_112651, NM(1823), SITE(179400)), 2.0)))); })); Value D11_112664 = ({ const Value t272465 = self; Value t272464 = get(t272465, NM(982), SITE(179401)); if (!truthy(t272464)) { t272464 = Value(array()); set(t272465, NM(982), t272464, SITE(179402)); } t272464; });
double n3_112665 = 0.0;
(void)({ const double t272466 = 0.0; set(D11_112664, NM(82), Value(t272466), SITE(179403)); t272466; });
{ double i_112666 = 0.0;
for (; (({ double t272468 = i_112666; less(Value(t272468), lengthOf(S44_112654, SITE(179404)), 0); }) && ({ double t272469 = n3_112665; less(Value(t272469), lengthOf(G.ROOM12_5511, SITE(179405)), 0); })); (void)(i_112666 = (i_112666 + 9.0))) {
if (less(element(S44_112654, (i_112666 + 4.0)), Value(0.0), 1)) {
{
double k_112667 = (i_112666 / 9.0); Value ty_112668 = element(S44_112654, (i_112666 + 6.0)); Value M7_112669 = element(G.SM_4567, ty_112668); double f3_112670 = ({ Value t272470 = element(S44_112654, (i_112666 + 5.0)); (num(t272470) / num(element(S44_112654, (i_112666 + 4.0)))); }); bool tyre4_112671 = equal(ty_112668, Value(0.0)); double h4_112672 = std::fabs(std::sin(num(add(Value((k_112667 * 12.9)), element(S44_112654, (i_112666 + 8.0)))))); double o_112673 = (truthy(double(i32(k_112667) & i32(1.0))) ? 1.0 : (-1.0));
if (less(element(S44_112654, (i_112666 + 5.0)), Value(0.04), 0)) {
(void)({ Value t272472 = get(self, NM(776), SITE(179408)); ({ const Value t272471 = get(get(self, NM(124), SITE(179406)), NM(271), SITE(179407)); put(t272472, Value(k_112667), t272471); t272471; }); });
}
double r4_112674 = (num(({ Value t272475 = element(M7_112669, 2.0); add(t272475, Value(({ double t272474 = (({ Value t272473 = element(M7_112669, 3.0); (num(t272473) - num(element(M7_112669, 2.0))); }) * std::sqrt(f3_112670)); (t272474 * num(element(S44_112654, (i_112666 + 7.0)))); }))); })) * (tyre4_112671 ? 1.0 : 0.8));
Value p_112675 = ({ const Value t272476 = self; ({ const Value t272477[] = {A3_112651, q2_112652, element(S44_112654, i_112666), ({ Value t272479 = element(get(self, NM(776), SITE(179409)), k_112667); add(t272479, Value((tyre4_112671 ? (o_112673 * (((num(W9_112656) * 0.42) + ((h4_112672 - 0.5) * 0.3)) + ((f3_112670 * h4_112672) * 1.1))) : ({ double t272478 = (o_112673 * (((num(W9_112656) * 0.36) + (1.3 * f3_112670)) + ((h4_112672 * 0.7) * f3_112670))); (t272478 * (less(get(self, NM(3), SITE(179410)), Value(0.5), 1) ? 0.3 : 1.0)); })))); }), Value(Jmax((r4_112674 * 1.1), num(element(S44_112654, (i_112666 + 1.0)))))}; invoke(t272476, NM(81), SITE(179411), t272477, uint32_t(5)); }); }); double x_112676 = ({ Value t272480 = element(p_112675, 0.0); (num(t272480) - num(element(e_112658, 0.0))); }); double y_112677 = ({ Value t272481 = element(p_112675, 1.0); (num(t272481) - num(element(e_112658, 1.0))); }); double z_112678 = ({ Value t272482 = element(p_112675, 2.0); (num(t272482) - num(element(e_112658, 2.0))); }); double near14_112679 = ({ double t272483 = (x_112676 * num(element(get(A3_112651, NM(1823), SITE(179412)), 0.0))); (t272483 + (z_112678 * num(element(get(A3_112651, NM(1823), SITE(179413)), 2.0)))); });
if ((near14_112679 < 0.9)) {
continue;
}
double t_112680 = (far8_112663 / near14_112679);
(void)({ Value t272486 = G.ROOM12_5511; double t272487 = n3_112665; ({ const double t272485 = ({ double t272484 = (((x_112676 * t_112680) - m0_112660) * num(element(get(A3_112651, NM(1596), SITE(179414)), 0.0))); (t272484 + (((z_112678 * t_112680) - m22_112662) * num(element(get(A3_112651, NM(1596), SITE(179415)), 2.0)))); }); put(t272486, Value(t272487), Value(t272485)); t272485; }); });
(void)({ Value t272489 = G.ROOM12_5511; ({ const double t272488 = ((y_112677 * t_112680) - m1_112661); put(t272489, Value((n3_112665 + 1.0)), Value(t272488)); t272488; }); });
(void)({ Value t272491 = G.ROOM12_5511; ({ const double t272490 = ((r4_112674 * 1.25) * t_112680); put(t272491, Value((n3_112665 + 2.0)), Value(t272490)); t272490; }); });
(void)({ Value t272497 = G.ROOM12_5511; double t272498 = (n3_112665 + 3.0); ({ const double t272496 = Jmin(1.0, ({ double t272495 = (((num(element(M7_112669, 6.0)) * (tyre4_112671 ? 0.55 : 1.15)) * Jpow((1.0 - f3_112670), 1.1)) * Jmin(1.0, (f3_112670 * 9.0))); (t272495 * ((near14_112679 < 3.0) ? ({ Value t272494 = ({ const Value t272492[] = {Value(((near14_112679 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t272492, uint32_t(1)); }); (num(t272494) / num(({ const Value t272493[] = {Value(((near14_112679 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t272493, uint32_t(1)); }))); }) : 1.0)); })); put(t272497, Value(t272498), Value(t272496)); t272496; }); });
(void)(n3_112665 = (n3_112665 + 6.0));
(void)({ const Value t272499 = D11_112664; ({ const Value t272500[] = {p_112675, Value((r4_112674 * 1.25)), element(M7_112669, 0.0)}; invoke(t272499, NM(2), SITE(179416), t272500, uint32_t(3)); }); });
}
}
} }
(void)({ const double t272503 = ({ Value t272501 = G.ROOM12_5511; double t272502 = n3_112665; f5530(t272501, t272502, W9_112656, H7_112657, get(self, NM(3), SITE(179417))); }); set(self, NM(1063), Value(t272503), SITE(179418)); t272503; });
{ double j_112681 = 0.0; double k_112682 = 0.0;
for (; ({ double t272505 = j_112681; (t272505 < n3_112665); }); (void)(j_112681 = (j_112681 + 6.0)), (void)(k_112682 = (k_112682 + 3.0))) {
{
Value p_112683 = element(D11_112664, k_112682); Value c2_112684 = ({ const Value t272506[] = {({ const Value t272507 = element(D11_112664, (k_112682 + 2.0)); ({ const Value t272508[] = {Value(1.0)}; invoke(t272507, NM(74), SITE(179420), t272508, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(179419)), undefined, t272506, uint32_t(2)); });
(void)({ const Value t272509 = C7_112655; ({ const Value t272510[] = {element(p_112683, 0.0), element(p_112683, 1.0), element(p_112683, 2.0), element(D11_112664, (k_112682 + 1.0)), ({ const Value t272511 = L5_112653; ({ const Value t272512[] = {listed({Value(double(i32(num(c2_112684)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_112684)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_112684)) & i32(255.0)))})}; invoke(t272511, NM(193), SITE(179421), t272512, uint32_t(1)); }); }), Value(({ Value t272515 = ({ Value t272513 = G.ROOM12_5511; element(t272513, (j_112681 + 3.0)); }); (num(t272515) * num(({ Value t272514 = G.ROOM12_5511; element(t272514, (j_112681 + 5.0)); }))); }))}; invoke(t272509, NM(261), SITE(179422), t272510, uint32_t(6)); }); });
}
} }
return undefined;
}
// constructor 166097
Value w19635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112685 = c[0]; 
Value w_112686 = ({ const Value t272516 = construct(G.Sick_5512, nullptr, uint32_t(0)); set(self, NM(4), t272516, SITE(179423)); t272516; });
(void)({ const Value t272518 = ({ Obj* t272517 = object(7); t272517->put(NM(140), Value(1.4)); t272517->put(NM(4), Value(1.8)); t272517->put(NM(149), Value((num(get(c2_112685, NM(85), SITE(179424))) * 0.3))); t272517->put(NM(148), Value(((-num(get(c2_112685, NM(85), SITE(179425)))) * 0.3))); t272517->put(NM(83), TX(2743)); t272517->put(NM(1227), TX(14665)); copyInto(t272517, c2_112685); Value{t272517}; }); set(self, NM(186), t272518, SITE(179426)); t272518; });
(void)({ const Value t272520 = get(self, NM(186), SITE(179429)); Value t272519 = get(t272520, NM(2148), SITE(179427)); if (t272519.none()) { t272519 = Value((num(get(c2_112685, NM(85), SITE(179430))) * 0.3)); set(t272520, NM(2148), t272519, SITE(179428)); } t272519; });
(void)({ const Value t272521 = get(get(self, NM(186), SITE(179431)), NM(2148), SITE(179432)); set(self, NM(2148), t272521, SITE(179433)); t272521; });
(void)({ const Value t272522 = w_112686; ({ const Value t272523[] = {get(self, NM(186), SITE(179434))}; invoke(t272522, NM(1141), SITE(179435), t272523, uint32_t(1)); }); });
Value L5_112687 = ({ const Value t272525 = ({ const Value t272524 = construct(G.Loose_4583, nullptr, uint32_t(0)); set(w_112686, NM(767), t272524, SITE(179436)); t272524; }); set(self, NM(207), t272525, SITE(179437)); t272525; });
(void)({ const double t272526 = 0.0; set(L5_112687, NM(296), Value(t272526), SITE(179438)); t272526; });
(void)({ const double t272527 = 0.0; set(L5_112687, NM(578), Value(t272527), SITE(179439)); t272527; });
(void)({ const Value t272528 = null; set(self, NM(481), t272528, SITE(179440)); t272528; });
(void)({ const Value t272529 = listed({w_112686, made(SHAPE(2503), {Value(0.0), Value(0.0)})}); set(self, NM(667), t272529, SITE(179441)); t272529; });
(void)({ const double t272530 = 0.0; set(self, NM(126), Value(t272530), SITE(179442)); t272530; });
(void)({ const double t272531 = 0.0; set(self, NM(2539), Value(t272531), SITE(179443)); t272531; });
(void)({ const double t272532 = 9.0; set(self, NM(2348), Value(t272532), SITE(179444)); t272532; });
return self;
}
// step 166115
Value w19637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112688 = c[0]; const Value t272533 = c[1]; needObject(t272533); Value s2_112689 = get(t272533, NM(103), SITE(179446)); Value y_112690 = get(t272533, NM(8), SITE(179447)); Value v_112691 = get(t272533, NM(296), SITE(179448)); Value t272534 = get(t272533, NM(1179), SITE(179449)); if (t272534.undef()) t272534 = Value(0.0); Value slide4_112692 = t272534; Value t272535 = get(t272533, NM(4200), SITE(179450)); if (t272535.undef()) t272535 = Value(0.0); Value sick_112693 = t272535; Value t272536 = get(t272533, NM(1322), SITE(179451)); if (t272536.undef()) t272536 = Value(false); Value fire4_112694 = t272536; Value t272537 = get(t272533, NM(3833), SITE(179452)); if (t272537.undef()) t272537 = Value(0.0); Value rub3_112695 = t272537; 
if (!less(dt_112688, Value(0.0), 1)) {
return undefined;
}
Value C7_112696 = get(self, NM(186), SITE(179453)); Value L5_112697 = get(self, NM(207), SITE(179454)); Value w_112698 = get(self, NM(4), SITE(179455));
if ((equal(get(self, NM(481), SITE(179456)), null) || (std::fabs((num(s2_112689) - num(get(self, NM(481), SITE(179457))))) > 4000.0))) {
{
(void)({ const Value t272538 = s2_112689; set(self, NM(481), t272538, SITE(179458)); t272538; });
(void)({ const Value t272539 = L5_112697; invoke(t272539, NM(530), SITE(179459), nullptr, uint32_t(0)); });
(void)({ const Value t272540 = s2_112689; set(element(get(self, NM(667), SITE(179460)), 1.0), NM(81), t272540, SITE(179461)); t272540; });
}
}
double x_112699 = (num(s2_112689) - num(get(self, NM(481), SITE(179462)))); double a2_112700 = std::fabs(num(v_112691));
(void)({ Value t272542 = get(w_112698, NM(124), SITE(179463)); ({ const double t272541 = (-num(y_112690)); set(t272542, NM(271), Value(t272541), SITE(179464)); t272541; }); });
(void)({ const Value t272543 = v_112691; set(L5_112697, NM(296), t272543, SITE(179465)); t272543; });
(void)({ const Value t272544 = add(Value(x_112699), get(C7_112696, NM(148), SITE(179466))); set(L5_112697, NM(321), t272544, SITE(179467)); t272544; });
(void)({ const double t272545 = x_112699; set(self, NM(7), Value(t272545), SITE(179468)); t272545; });
(void)({ const Value t272546 = y_112690; set(self, NM(8), t272546, SITE(179469)); t272546; });
(void)({ const double t272547 = x_112699; set(w_112698, NM(58), Value(t272547), SITE(179470)); t272547; });
(void)({ const double t272549 = (truthy(({ const Value t272548 = fire4_112694; truthy(t272548) ? t272548 : Value((less(sick_112693, Value(1.0), 3) && (a2_112700 < 3.0))); })) ? 0.97 : G.MOST21_5510); set(w_112698, NM(3), Value(t272549), SITE(179471)); t272549; });
if ((less(slide4_112692, Value(0.35), 1) && (a2_112700 > 6.0))) {
{ Value i_112701 = ({ const Value t272551 = L5_112697; ({ const Value t272552[] = {Value(0.0), Value(({ double t272554 = (46.0 * (num(slide4_112692) - 0.25)); (t272554 * num(({ const Value t272553[] = {Value((a2_112700 / 24.0))}; call(G.clamp4_264, undefined, t272553, uint32_t(1)); }))); })), dt_112688}; invoke(t272551, NM(669), SITE(179472), t272552, uint32_t(3)); }); });
for (; truthy(({ const double t272555 = num(i_112701); i_112701 = Value((t272555 - 1.0)); t272555; })); ) {
{
double n3_112702 = ({ const Value t272556 = self; const Value t272558 = get(t272556, NM(126), SITE(179473)); const double t272559 = (num(t272558) + 1.0); set(t272556, NM(126), Value(t272559), SITE(179474)); t272559; });
(void)({ const Value t272560 = L5_112697; ({ const Value t272561[] = {Value(0.0), Value((num(add(Value(x_112699), (less(({ const Value t272562[] = {Value(n3_112702)}; call(G.rand2_5509, undefined, t272562, uint32_t(1)); }), Value(0.45), 0) ? get(C7_112696, NM(149), SITE(179475)) : get(C7_112696, NM(148), SITE(179476))))) - 0.2)), Value(0.06), Value((num(v_112691) * (0.25 + (0.25 * num(({ const Value t272563[] = {Value((n3_112702 + 7.0))}; call(G.rand2_5509, undefined, t272563, uint32_t(1)); })))))), Value((0.2 + (0.4 * num(({ const Value t272564[] = {Value((n3_112702 + 9.0))}; call(G.rand2_5509, undefined, t272564, uint32_t(1)); }))))), Value((0.7 + (1.1 * num(({ const Value t272565[] = {Value((n3_112702 + 3.0))}; call(G.rand2_5509, undefined, t272565, uint32_t(1)); }))))), Value((0.35 + (0.6 * num(slide4_112692))))}; invoke(t272560, NM(1018), SITE(179477), t272561, uint32_t(7)); }); });
}
} }
}
if (truthy(({ const Value t272566 = rub3_112695; !truthy(t272566) ? t272566 : Value((a2_112700 > 3.0)); }))) {
{
(void)({ const Value t272567 = listed({Value(x_112699), Value((less(rub3_112695, Value(0.0), 0) ? ((num(get(C7_112696, NM(4), SITE(179478))) / 2.0) - num(y_112690)) : (((-num(get(C7_112696, NM(4), SITE(179479)))) / 2.0) - num(y_112690))))}); set(w_112698, NM(1443), t272567, SITE(179480)); t272567; });
{ Value i_112703 = ({ const Value t272569 = L5_112697; ({ const Value t272570[] = {Value(2.0), Value((30.0 + (60.0 * num(({ const Value t272571[] = {Value((a2_112700 / 24.0))}; call(G.clamp4_264, undefined, t272571, uint32_t(1)); }))))), dt_112688}; invoke(t272569, NM(669), SITE(179481), t272570, uint32_t(3)); }); });
for (; truthy(({ const double t272572 = num(i_112703); i_112703 = Value((t272572 - 1.0)); t272572; })); ) {
{
double n3_112704 = ({ const Value t272573 = self; const Value t272575 = get(t272573, NM(126), SITE(179482)); const double t272576 = (num(t272575) + 1.0); set(t272573, NM(126), Value(t272576), SITE(179483)); t272576; });
(void)({ const Value t272577 = L5_112697; ({ const Value t272578[] = {Value((x_112699 + ({ double t272581 = (num(({ const Value t272579[] = {Value((n3_112704 + 1.0))}; call(G.rand2_5509, undefined, t272579, uint32_t(1)); })) - 0.6); (t272581 * ({ Value t272580 = get(C7_112696, NM(149), SITE(179484)); (num(t272580) - num(get(C7_112696, NM(148), SITE(179485)))); })); }))), Value((0.3 + (0.45 * num(({ const Value t272582[] = {Value((n3_112704 + 2.0))}; call(G.rand2_5509, undefined, t272582, uint32_t(1)); }))))), Value((num(v_112691) * (0.35 + (0.5 * num(({ const Value t272583[] = {Value((n3_112704 + 5.0))}; call(G.rand2_5509, undefined, t272583, uint32_t(1)); })))))), Value((0.4 + (2.4 * num(({ const Value t272584[] = {Value((n3_112704 + 6.0))}; call(G.rand2_5509, undefined, t272584, uint32_t(1)); }))))), Value((0.2 + (0.35 * num(({ const Value t272585[] = {Value((n3_112704 + 8.0))}; call(G.rand2_5509, undefined, t272585, uint32_t(1)); })))))}; invoke(t272577, NM(3464), SITE(179486), t272578, uint32_t(5)); }); });
}
} }
}
}
if (truthy(({ const bool t272586 = less(sick_112693, Value(0.02), 1); t272586 ? Value(t272586) : fire4_112694; }))) {
{ Value i_112705 = ({ const Value t272588 = L5_112697; ({ const Value t272589[] = {Value(1.0), Value(({ double t272591 = (truthy(fire4_112694) ? 30.0 : (10.0 + (55.0 * num(sick_112693)))); (t272591 * num(({ const Value t272590[] = {Value((0.5 + (a2_112700 / 20.0))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t272590, uint32_t(3)); }))); })), dt_112688}; invoke(t272588, NM(669), SITE(179487), t272589, uint32_t(3)); }); });
for (; truthy(({ const double t272592 = num(i_112705); i_112705 = Value((t272592 - 1.0)); t272592; })); ) {
{
double n3_112706 = ({ const Value t272593 = self; const Value t272595 = get(t272593, NM(126), SITE(179488)); const double t272596 = (num(t272595) + 1.0); set(t272593, NM(126), Value(t272596), SITE(179489)); t272596; }); bool black2_112707 = (truthy(fire4_112694) ? less(({ const Value t272597[] = {Value(n3_112706)}; call(G.rand2_5509, undefined, t272597, uint32_t(1)); }), Value(0.8), 0) : ({ Value t272599 = ({ const Value t272598[] = {Value(n3_112706)}; call(G.rand2_5509, undefined, t272598, uint32_t(1)); }); less(t272599, Value((0.15 + (num(sick_112693) * 0.7))), 0); }));
(void)({ const Value t272600 = L5_112697; ({ const Value t272601[] = {Value((black2_112707 ? 2.0 : 3.0)), ({ Value t272603 = add(Value(x_112699), get(self, NM(2148), SITE(179490))); add(t272603, Value(((num(({ const Value t272602[] = {Value((n3_112706 + 5.0))}; call(G.rand2_5509, undefined, t272602, uint32_t(1)); })) - 0.5) * 0.5))); }), Value((num(get(C7_112696, NM(140), SITE(179491))) * 0.6)), Value((num(v_112691) * ((a2_112700 > 3.0) ? 0.93 : 0.0))), Value((1.9 + (1.5 * num(({ const Value t272604[] = {Value((n3_112706 + 2.0))}; call(G.rand2_5509, undefined, t272604, uint32_t(1)); }))))), Value((1.2 + ({ double t272606 = (1.2 * num(({ const Value t272605[] = {Value((n3_112706 + 4.0))}; call(G.rand2_5509, undefined, t272605, uint32_t(1)); }))); (t272606 * num(add(Value(0.5), sick_112693))); }))), Value(({ double t272607 = (0.5 + (0.55 * num(sick_112693))); (t272607 + (truthy(fire4_112694) ? 0.7 : 0.0)); }))}; invoke(t272600, NM(1018), SITE(179492), t272601, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t272608 = self; const Value t272610 = get(t272608, NM(2539), SITE(179493)); const Value t272611 = add(t272610, Value(({ double t272613 = ({ double t272612 = (truthy(fire4_112694) ? 1.0 : 0.0); (t272612 - num(get(self, NM(2539), SITE(179494)))); }); (t272613 * (1.0 - std::exp(((-num(dt_112688)) / 1.6)))); }))); set(t272608, NM(2539), t272611, SITE(179495)); t272611; });
(void)({ const Value t272614 = (less(get(self, NM(2539), SITE(179497)), Value(0.03), 0) ? Value(0.0) : get(self, NM(2539), SITE(179496))); set(w_112698, NM(1322), t272614, SITE(179498)); t272614; });
(void)({ const Value t272618 = (truthy(({ const Value t272617 = ({ const Value t272616 = ({ const Value t272615 = rub3_112695; truthy(t272615) ? t272615 : Value(less(slide4_112692, Value(0.35), 1)); }); truthy(t272616) ? t272616 : Value(less(sick_112693, Value(0.02), 1)); }); truthy(t272617) ? t272617 : fire4_112694; })) ? Value(0.0) : add(get(self, NM(2348), SITE(179499)), dt_112688)); set(self, NM(2348), t272618, SITE(179500)); t272618; });
(void)({ const Value t272619 = L5_112697; ({ const Value t272620[] = {dt_112688}; invoke(t272619, NM(2743), SITE(179501), t272620, uint32_t(1)); }); });
return undefined;
}
// ease15 166964
Value w19698(const Call& c) { Globals& G = *now_; (void)c;     Value x_113031 = c[0]; Value a2_113032 = c[1]; Value b_113033 = c[2]; 
(void)(x_113031 = ({ const Value t273779[] = {Value(({ double t273780 = (num(x_113031) - num(a2_113032)); (t273780 / (num(b_113033) - num(a2_113032))); }))}; call(G.clamp33_5530, undefined, t273779, uint32_t(1)); }));
return Value(({ double t273782 = ({ Value t273781 = x_113031; (num(t273781) * num(x_113031)); }); (t273782 * (3.0 - (2.0 * num(x_113031)))); }));
}
// put 167361
Value w19736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113188 = c[0]; Value v_113189 = c[1]; 
if (truthy(({ const bool t274304 = equal(k_113188, TX(14679)); !t274304 ? Value(t274304) : get(self, NM(500), SITE(181154)); }))) {
{
Value a2_113190 = ({ const Value t274306 = ({ Value t274305 = G.SHARE3_5564; element(t274305, get(get(self, NM(76), SITE(181155)), NM(827), SITE(181156))); }); !t274306.none() ? t274306 : Value(0.85); }); Value b_113191 = ({ const Value t274307 = element(G.SHARE3_5564, v_113189); !t274307.none() ? t274307 : Value(0.85); });
if (less(b_113191, a2_113190, 0)) {
(void)({ const Value t274309 = get(({ const Value t274308[] = {get(self, NM(500), SITE(181157))}; call(G.liveOf_2681, undefined, t274308, uint32_t(1)); }), NM(827), SITE(181158)); ({ const Value t274310[] = {Value((num(b_113191) / num(a2_113190)))}; invoke(t274309, NM(162), SITE(181159), t274310, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t274311 = (equal(k_113188, TX(1968)) && !equal(v_113189, get(get(self, NM(76), SITE(181160)), NM(104), SITE(181161)))); !t274311 ? Value(t274311) : get(self, NM(500), SITE(181162)); }))) {
(void)({ const Value t274312 = self; ({ const Value t274313[] = {Value(true)}; invoke(t274312, NM(35), SITE(181163), t274313, uint32_t(1)); }); });
}
(void)({ const Value t274314 = v_113189; put(get(self, NM(76), SITE(181164)), k_113188, t274314); t274314; });
if (truthy(({ const Value t274317 = get(self, NM(715), SITE(181165)); !truthy(t274317) ? t274317 : Value(!truthy(({ const Value t274315 = listed({TX(1968), TX(14308), TX(14674), TX(14675)}); ({ const Value t274316[] = {k_113188}; invoke(t274315, NM(443), SITE(181166), t274316, uint32_t(1)); }); }))); }))) {
(void)({ const Value t274318 = v_113189; put(get(get(self, NM(715), SITE(181167)), NM(76), SITE(181168)), k_113188, t274318); t274318; });
}
(void)({ const Value t274319 = get(get(self, NM(3866), SITE(181169)), NM(1642), SITE(181170)); ({ const Value t274320[] = {TX(14672), get(self, NM(76), SITE(181171))}; invoke(t274319, NM(76), SITE(181172), t274320, uint32_t(2)); }); });
if (isIn(k_113188, G.TOUR_5563)) {
(void)({ const Value t274321 = null; set(self, NM(158), t274321, SITE(181173)); t274321; });
}
if (equal(k_113188, TX(14308))) {
{
Value go4_113192 = ({ const Value t274327 = ({ const Value t274326 = ({ const Value t274325 = get(self, NM(1850), SITE(181174)); !truthy(t274325) ? t274325 : ({ Value t274323; t274323 = ({ const Value t274324 = get(self, NM(1600), SITE(181175)); if (t274324.none()) goto L274322; get(t274324, NM(1506), SITE(181176)); }); L274322: t274323; }); }); !truthy(t274326) ? t274326 : get(self, NM(500), SITE(181177)); }); !truthy(t274327) ? t274327 : Value(!looseEqual(get(self, NM(488), SITE(181178)), null)); });
(void)({ const Value t274328 = null; set(self, NM(1226), t274328, SITE(181179)); t274328; });
if (truthy(go4_113192)) {
{
Value h4_113193 = get(self, NM(488), SITE(181180));
(void)({ const Value t274333 = made(SHAPE(2734), {Value(Jmod((Jmod(num(h4_113193), 24.0) + 24.0), 24.0)), ({ Value t274332 = ({ const Value t274329 = self; invoke(t274329, NM(1143), SITE(181181), nullptr, uint32_t(0)); }); add(t274332, Value((num(({ const Value t274331 = add(({ const Value t274330 = get(self, NM(4216), SITE(181182)); truthy(t274330) ? t274330 : Value(0.0); }), Value(1.0)); set(self, NM(4216), t274331, SITE(181183)); t274331; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1226), t274333, SITE(181184)); t274333; });
}
} else {
(void)({ const Value t274334 = null; set(self, NM(488), t274334, SITE(181185)); t274334; });
}
}
}
if (equal(k_113188, TX(14674))) {
{
(void)({ Value t274336; t274336 = ({ const Value t274337 = get(self, NM(2474), SITE(181186)); if (t274337.none()) goto L274335; ({ const Value t274338[] = {v_113189}; invoke(t274337, NM(716), SITE(181187), t274338, uint32_t(1)); }); }); L274335: t274336; });
(void)({ const Value t274339 = self; invoke(t274339, NM(1335), SITE(181188), nullptr, uint32_t(0)); });
if ((equal(v_113189, Value(G.LIVE2_2350)) && !truthy(get(get(self, NM(76), SITE(181189)), NM(488), SITE(181190))))) {
(void)({ const Value t274340 = null; set(self, NM(488), t274340, SITE(181191)); t274340; });
}
}
}
if (isIn(k_113188, G.OWN4_2353)) {
(void)({ Value t274342; t274342 = ({ const Value t274343 = get(self, NM(2474), SITE(181192)); if (t274343.none()) goto L274341; ({ const Value t274344[] = {get(self, NM(76), SITE(181193))}; invoke(t274343, NM(1892), SITE(181194), t274344, uint32_t(1)); }); }); L274341: t274342; });
}
if (equal(k_113188, TX(14675))) {
{
(void)({ const Value t274345 = ({ 0.0; undefined; }); set(self, NM(1119), t274345, SITE(181195)); t274345; });
(void)({ const Value t274346 = null; set(self, NM(500), t274346, SITE(181196)); t274346; });
}
}
if (equal(k_113188, TX(1968))) {
{
if (!truthy(element(G.LANDS2_4141, v_113189))) {
(void)({ const double t274347 = 0.0; set(get(self, NM(76), SITE(181197)), NM(104), Value(t274347), SITE(181198)); t274347; });
}
(void)({ const Value t274350 = ({ const Value t274349 = ({ Value t274348 = get(self, NM(1312), SITE(181199)); element(t274348, get(self, NM(80), SITE(181200))); }); truthy(t274349) ? t274349 : Value(object()); }); set(self, NM(400), t274350, SITE(181201)); t274350; });
(void)({ const Value t274352 = ({ const Value t274351 = get(get(self, NM(400), SITE(181202)), NM(103), SITE(181203)); !t274351.none() ? t274351 : Value(1200.0); }); set(self, NM(1912), t274352, SITE(181204)); t274352; });
(void)({ const Value t274354 = ({ const Value t274353 = get(get(self, NM(400), SITE(181205)), NM(2601), SITE(181206)); !t274353.none() ? t274353 : Value(0.0); }); set(self, NM(2601), t274354, SITE(181207)); t274354; });
(void)({ const Value t274355 = null; set(self, NM(500), t274355, SITE(181208)); t274355; });
(void)({ const Value t274356 = null; set(self, NM(488), t274356, SITE(181209)); t274356; });
(void)({ const Value t274357 = null; set(self, NM(1226), t274357, SITE(181210)); t274357; });
(void)({ const Value t274358 = self; ({ const Value t274359[] = {Value(true)}; invoke(t274358, NM(35), SITE(181211), t274359, uint32_t(1)); }); });
}
}
return undefined;
}
// on3 170488
Value w20034(const Call& c) { (void)c;     Value g_114514 = c[0]; Value dt_114515 = c[1]; 
(void)({ const Value t278688 = g_114514; const Value t278690 = get(t278688, NM(1240), SITE(185854)); const Value t278691 = add(t278690, dt_114515); set(t278688, NM(1240), t278691, SITE(185855)); t278691; });
if (less(get(g_114514, NM(1240), SITE(185856)), Value(0.25), 0)) {
{
Value v_114516 = get(g_114514, NM(296), SITE(185857));
(void)({ const Value t278692 = g_114514; const Value t278694 = get(t278692, NM(296), SITE(185858)); const Value t278695 = add(t278694, Value((num(get(g_114514, NM(60), SITE(185859))) * num(dt_114515)))); set(t278692, NM(296), t278695, SITE(185860)); t278695; });
if ((less(v_114516, Value(0.0), 1) && less(get(g_114514, NM(296), SITE(185861)), Value(0.0), 0))) {
(void)({ const double t278696 = 0.0; set(g_114514, NM(296), Value(t278696), SITE(185862)); t278696; });
}
}
}
if (less(get(g_114514, NM(1240), SITE(185863)), Value(0.3), 1)) {
(void)({ const Value t278697 = g_114514; const Value t278699 = get(t278697, NM(850), SITE(185864)); const double t278700 = (num(t278699) * std::exp(((-num(dt_114515)) / 0.15))); set(t278697, NM(850), Value(t278700), SITE(185865)); t278700; });
}
(void)({ const Value t278701 = g_114514; const Value t278703 = get(t278701, NM(103), SITE(185866)); const Value t278704 = add(t278703, Value((num(get(g_114514, NM(296), SITE(185867))) * num(dt_114515)))); set(t278701, NM(103), t278704, SITE(185868)); t278704; });
(void)({ const Value t278705 = g_114514; const Value t278707 = get(t278705, NM(8), SITE(185869)); const Value t278708 = add(t278707, Value((num(get(g_114514, NM(850), SITE(185870))) * num(dt_114515)))); set(t278705, NM(8), t278708, SITE(185871)); t278708; });
return undefined;
}
// wake 170836
Value w20066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114615 = c[0]; 
Value X_114616 = get(self, NM(1561), SITE(186341)); Value n3_114617 = ({ const Value t279075[] = {made(SHAPE(2798), {get(b_114615, NM(495), SITE(186342)), get(b_114615, NM(2011), SITE(186343)), get(b_114615, NM(449), SITE(186344)), get(b_114615, NM(425), SITE(186345))}), X_114616, get(self, NM(702), SITE(186346)), get(self, NM(61), SITE(186347))}; construct(G.Rival_5295, t279075, uint32_t(4)); });
for (Walk t279076(listed({TX(3058), TX(295), TX(6147), TX(1811), TX(14909), TX(14910), TX(14911), TX(14912), TX(2916), TX(3020), TX(14913), TX(5438), TX(1396), TX(80), TX(5063), TX(3275), TX(40), TX(14914), TX(13890), TX(14915)})); t279076.next();) { Value k_114621 = t279076.now();
(void)({ const Value t279077 = element(b_114615, k_114621); put(n3_114617, k_114621, t279077); t279077; });
}
if (!truthy(get(self, NM(1131), SITE(186348)))) {
(void)({ const double t279078 = 0.0; set(n3_114617, NM(296), Value(t279078), SITE(186349)); t279078; });
}
(void)({ const Value t279079 = get(n3_114617, NM(8), SITE(186350)); set(n3_114617, NM(792), t279079, SITE(186351)); t279079; });
(void)({ const double t279080 = (truthy(get(self, NM(1131), SITE(186352))) ? 9.0 : 0.0); set(n3_114617, NM(2054), Value(t279080), SITE(186353)); t279080; });
(void)({ Value t279082 = get(n3_114617, NM(302), SITE(186355)); ({ const Value t279081 = get(n3_114617, NM(296), SITE(186354)); set(t279082, NM(296), t279081, SITE(186356)); t279081; }); });
(void)({ Value t279085 = get(n3_114617, NM(302), SITE(186360)); ({ const Value t279084 = ({ const Value t279083[] = {get(b_114615, NM(38), SITE(186357)), Value(1.0), get(get(n3_114617, NM(806), SITE(186358)), NM(2067), SITE(186359))}; call(G.clamp4_264, undefined, t279083, uint32_t(3)); }); set(t279085, NM(38), t279084, SITE(186361)); t279084; }); });
(void)({ Value t279088 = get(n3_114617, NM(302), SITE(186365)); ({ const double t279087 = ({ Value t279086 = get(b_114615, NM(0), SITE(186362)); Jmin(num(t279086), num(get(get(n3_114617, NM(806), SITE(186363)), NM(24), SITE(186364)))); }); set(t279088, NM(0), Value(t279087), SITE(186366)); t279087; }); });
(void)({ const Value t279089 = get(b_114615, NM(1611), SITE(186367)); set(n3_114617, NM(12), t279089, SITE(186368)); t279089; });
for (Walk t279090(listed({get(self, NM(3917), SITE(186369)), get(self, NM(2180), SITE(186370)), get(self, NM(3746), SITE(186371)), get(self, NM(292), SITE(186372))})); t279090.next();) { Value l_114622 = t279090.now();
(void)f20067(l_114622, b_114615, n3_114617);
}
if (truthy(get(b_114615, NM(1611), SITE(186373)))) {
{
(void)({ const Value t279091 = get(self, NM(2180), SITE(186374)); ({ const Value t279092[] = {n3_114617}; invoke(t279091, NM(2), SITE(186375), t279092, uint32_t(1)); }); });
(void)({ const Value t279093 = get(self, NM(200), SITE(186376)); ({ const Value t279094[] = {({ const Value t279095 = get(self, NM(200), SITE(186377)); ({ const Value t279096[] = {b_114615}; invoke(t279095, NM(229), SITE(186378), t279096, uint32_t(1)); }); }), Value(1.0)}; invoke(t279093, NM(526), SITE(186379), t279094, uint32_t(2)); }); });
}
} else {
(void)({ const Value t279097 = get(self, NM(3928), SITE(186380)); ({ const Value t279098[] = {({ const Value t279099 = get(self, NM(3928), SITE(186381)); ({ const Value t279100[] = {b_114615}; invoke(t279099, NM(229), SITE(186382), t279100, uint32_t(1)); }); }), Value(1.0)}; invoke(t279097, NM(526), SITE(186383), t279098, uint32_t(2)); }); });
}
return n3_114617;
}
// then 171853
Value w20133(const Call& c) { (void)c;     Value x_114785 = c[0]; Value k_114786 = c[1]; 
return (equal(k_114786, TX(3555)) ? listed({listed({TX(3495), TX(15055), TX(14959)})}) : listed({listed({TX(3495), TX(15056), TX(15057)})}));
}
// none 171908
Value w20152(const Call& c) { (void)c;      
return TX(15112);
}
// then 172005
Value w20179(const Call& c) { Globals& G = *now_; (void)c;     Value x_114824 = c[0]; Value k_114825 = c[1]; 
return (equal(k_114825, TX(2680)) ? listed({listed({TX(14951), TX(15224), TX(15225)}), listed({TX(2), TX(15226)})}) : (equal(k_114825, TX(13597)) ? listed({listed({TX(3159), TX(15227), TX(2579)}), listed({TX(2), TX(15228)})}) : listed({listed({TX(2), TX(15229)}), listed({TX(14951), TX(15230), TX(15231)}), listed({TX(3160), TX(15232), TX(15233)}), listed({TX(248), TX(3244)}), listed({TX(2), TX(15234)}), listed({TX(2), TX(15235)}), listed({TX(2), TX(15236)}), listed({TX(2), glue({({ const Value t279562[] = {G.FOOT4_5682}; call(G.cap2_5684, undefined, t279562, uint32_t(1)); }), TX(15237)})})})));
}
// tease 172108
Value w20212(const Call& c) { (void)c;      
return TX(15381);
}
// act 172119
Value w20216(const Call& c) { (void)c;     Value x_114861 = c[0]; 
(void)({ const double t279585 = 1.0; set(get(x_114861, NM(116), SITE(187013)), NM(2230), Value(t279585), SITE(187014)); t279585; });
return undefined;
}
// then 172162
Value w20231(const Call& c) { (void)c;     Value x_114870 = c[0]; Value k_114871 = c[1]; 
return (equal(k_114871, TX(3231)) ? listed({listed({TX(248), TX(15373)}), listed({TX(2), TX(15362)}), listed({TX(2651), TX(15285), TX(15103)}), listed({TX(2651), TX(15363), TX(15103)})}) : listed({listed({TX(2651), TX(15424), TX(6778)}), listed({TX(2), TX(15425)})}));
}
// ask 172203
Value w20246(const Call& c) { Globals& G = *now_; (void)c;     Value x_114883 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t279604[] = {x_114883}; call(G.know_5688, undefined, t279604, uint32_t(1)); })) ? listed({TX(3991), TX(15466), TX(15467)}) : listed({TX(15468), TX(15469), TX(15470)})), listed({TX(13890), TX(15471), TX(15472)})})});
}
// act 172256
Value w20263(const Call& c) { (void)c;     Value x_114900 = c[0]; Value k_114901 = c[1]; 
(void)({ const double t279616 = 1.0; set(get(x_114900, NM(116), SITE(187046)), NM(2228), Value(t279616), SITE(187047)); t279616; });
(void)({ const Value t279617 = k_114901; set(get(x_114900, NM(116), SITE(187048)), NM(142), t279617, SITE(187049)); t279617; });
return undefined;
}
// lines 172357
Value w20285(const Call& c) { (void)c;     Value x_114926 = c[0]; 
return listed({listed({TX(2), TX(15640)}), listed({TX(2), TX(15641)}), listed({TX(2651), TX(15642), TX(15643)}), listed({TX(248), TX(15644)}), listed({TX(3051), TX(15645), TX(15646)}), listed({TX(2), TX(15647)}), listed({TX(248), TX(15648), TX(3437)}), listed({TX(2), TX(15649)}), listed({TX(248), TX(15650)}), listed({TX(2), TX(15651)}), listed({TX(248), TX(2350)}), listed({TX(2), TX(15652)}), listed({TX(3492), TX(15653), TX(15654)}), listed({TX(2), TX(15655)}), listed({TX(248), TX(15656)}), listed({TX(2), TX(15657)}), listed({TX(2651), TX(15658), TX(14973)}), listed({TX(2651), TX(15659), TX(14973)}), listed({TX(248), TX(14836)}), listed({TX(3051), TX(15660), TX(15511)}), listed({TX(3492), TX(15661), TX(3305)}), listed({TX(3051), TX(15662), TX(15663)})});
}
// log 172523
Value w20330(const Call& c) { (void)c;      
return TX(15851);
}
// note 173366
Value w20440(const Call& c) { (void)c;     Value s2_115127 = c[0]; Value text2_115128 = c[1]; Value t279859 = c[2]; if (t279859.undef()) t279859 = TX(2); Value tone3_115129 = t279859; 
(void)({ const Value t279860 = get(s2_115127, NM(2292), SITE(187359)); ({ const Value t279861[] = {made(SHAPE(2816), {get(s2_115127, NM(678), SITE(187360)), get(s2_115127, NM(2135), SITE(187361)), text2_115128, tone3_115129})}; invoke(t279860, NM(2), SITE(187362), t279861, uint32_t(1)); }); });
if (less(lengthOf(get(s2_115127, NM(2292), SITE(187363)), SITE(187364)), Value(900.0), 1)) {
(void)({ const Value t279862 = get(s2_115127, NM(2292), SITE(187365)); invoke(t279862, NM(224), SITE(187366), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 173380
Value w20442(const Call& c) { (void)c;     Value o_115131 = c[0]; const Value t279870 = listOf(c[1]); Value k_115132 = element(t279870, 0.0); Value v_115133 = element(t279870, 1.0); 
return ({ ({ const Value t279872 = add(({ const Value t279871 = element(o_115131, k_115132); truthy(t279871) ? t279871 : Value(0.0); }), v_115133); put(o_115131, k_115132, t279872); t279872; }); (o_115131); });
}
// person5 173556
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115239 = c[0]; Value id_115240 = c[1]; 
return ({ const Value t280062 = ({ const Value t280056 = element(G.RIVALS_5792, id_115240); truthy(t280056) ? t280056 : ({ Value t280053; t280053 = ({ const Value t280055 = ({ const Value t280054 = get(s2_115239, NM(2254), SITE(187506)); if (t280054.none()) goto L280052; get(t280054, NM(1520), SITE(187507)); }); if (t280055.none()) goto L280052; element(t280055, id_115240); }); L280052: t280053; }); }); truthy(t280062) ? t280062 : ({ const Value t280060 = ({ const Value t280059 = ({ const Value t280057 = global(NM(50), SITE(187508)); ({ const Value t280058[] = {get(s2_115239, NM(2174), SITE(187509))}; invoke(t280057, NM(1415), SITE(187510), t280058, uint32_t(1)); }); }); invoke(t280059, NM(212), SITE(187511), nullptr, uint32_t(0)); }); ({ const Value t280061[] = {Value(function(w20494, "", 1, {id_115240}, 2))}; invoke(t280060, NM(208), SITE(187512), t280061, uint32_t(1)); }); }); });
}
// plain11 173631
Value w20519(const Call& c) { (void)c;     Value car3_115283 = c[0]; Value x_115284 = c[1]; 
return Value(({ Value t280141 = ({ const Value t280139 = get(x_115284, NM(127), SITE(187553)); !t280139.none() ? t280139 : Value(1.0); }); less(t280141, Value((0.35 - ((0.3 * num(({ const Value t280140 = get(car3_115283, NM(2200), SITE(187554)); truthy(t280140) ? t280140 : Value(0.0); }))) / 100.0))), 3); }));
}
// sellsFor 173885
Value w20554(const Call& c) { Globals& G = *now_; (void)c;     Value i_115331 = c[0]; Value l_115332 = c[1]; 
Value c2_115333 = element(G.CARS6_5739, i_115331); Value b_115334 = ({ const Value t280250[] = {i_115331}; call(G.bodyOf_127, undefined, t280250, uint32_t(1)); });
return ({ const bool t280254 = !truthy(element(l_115332, 2.0)); t280254 ? Value(t280254) : ({ const Value t280251 = l_115332; const Value t280252 = element(t280251, Value(2.0)); ({ const Value t280253[] = {made(SHAPE(2824), {b_115334, get(c2_115333, NM(83), SITE(187636)), get(c2_115333, NM(678), SITE(187637)), Value(less(get(c2_115333, NM(2150), SITE(187638)), Value(0.0), 1))})}; call(t280252, t280251, t280253, uint32_t(1)); }); }); });
}
// loan 174576
Value w20708(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115600 = c[0]; Value v_115601 = c[1]; 
(void)({ const Value t281068[] = {s2_115600}; call(G.free2_5916, undefined, t281068, uint32_t(1)); });
(void)(v_115601 = Value(num(v_115601)));
(void)({ const Value t281069[] = {Value(!truthy(get(s2_115600, NM(2189), SITE(188226)))), TX(16095)}; call(G.need2_5915, undefined, t281069, uint32_t(2)); });
(void)({ const Value t281070[] = {Value((!truthy(get(get(s2_115600, NM(2157), SITE(188227)), NM(4348), SITE(188228))) || ({ Value t281072 = get(get(s2_115600, NM(2157), SITE(188229)), NM(4348), SITE(188230)); less(t281072, ({ const Value t281071[] = {s2_115600}; call(G.stamp2_5842, undefined, t281071, uint32_t(1)); }), 2); }))), TX(16096)}; call(G.need2_5915, undefined, t281070, uint32_t(2)); });
(void)({ const Value t281073[] = {({ const Value t281075 = ({ const Value t281074[] = {s2_115600}; call(G.loanSizes_5931, undefined, t281074, uint32_t(1)); }); ({ const Value t281076[] = {v_115601}; invoke(t281075, NM(443), SITE(188231), t281076, uint32_t(1)); }); }), TX(16097)}; call(G.need2_5915, undefined, t281073, uint32_t(2)); });
(void)({ const Value t281077 = made(SHAPE(913), {Value(Jround((num(v_115601) * 1.12))), v_115601}); set(s2_115600, NM(2189), t281077, SITE(188232)); t281077; });
(void)f5772(s2_115600, v_115601, TX(3353));
(void)({ const Value t281078[] = {s2_115600, glue({TX(16098), ({ const Value t281079[] = {v_115601}; call(G.money_5728, undefined, t281079, uint32_t(1)); }), TX(16099)})}; call(G.note_5805, undefined, t281078, uint32_t(2)); });
return undefined;
}
// roundPay 175688
Value w20802(const Call& c) { (void)c;     Value s2_115809 = c[0]; Value e_115810 = c[1]; 
double k_115811 = ({ Value t281782 = get(e_115810, NM(1172), SITE(188830)); (num(t281782) - num(get(e_115810, NM(15), SITE(188831)))); });
return (truthy(({ const Value t281786 = ({ Value t281784; t281784 = ({ const Value t281785 = get(e_115810, NM(2247), SITE(188835)); if (t281785.none()) goto L281783; lengthOf(t281785, SITE(188836)); }); L281783: t281784; }); !truthy(t281786) ? t281786 : Value((k_115811 > 0.0)); })) ? glue({TX(16244), f20803(element(get(e_115810, NM(2247), SITE(188832)), (k_115811 - 1.0)), s2_115809, e_115810), TX(16245), f20803(element(get(e_115810, NM(2247), SITE(188833)), k_115811), s2_115809, e_115810), TX(2883), (truthy(get(e_115810, NM(2151), SITE(188834))) ? TX(16246) : TX(2))}) : TX(2));
}
// cond 176133
Value w20829(const Call& c) { (void)c;     Value v_115864 = c[0]; 
return (less(v_115864, Value(0.0), 2) ? TX(5260) : (less(v_115864, Value(15.0), 0) ? TX(16277) : (less(v_115864, Value(38.0), 0) ? TX(16278) : (less(v_115864, Value(60.0), 0) ? TX(15518) : (less(v_115864, Value(82.0), 0) ? TX(3061) : TX(5258))))));
}
// d 176225
Value f20865(Value v_115954, Value name_115955, Value note2_115956, Value e_115939) { Globals& G = *now_; 
return ({ const Value t282404[] = {glue({name_115955, TX(2834), ({ const Value t282405[] = {({ const Value t282406[] = {e_115939, v_115954}; call(G.clampDial_5955, undefined, t282406, uint32_t(2)); })}; call(G.sec5_5730, undefined, t282405, uint32_t(1)); })}), listed({TX(2355), ({ const Value t282407[] = {e_115939, v_115954}; call(G.clampDial_5955, undefined, t282407, uint32_t(2)); })}), made(SHAPE(2870), {((std::fabs((num(({ const Value t282409[] = {e_115939, v_115954}; call(G.clampDial_5955, undefined, t282409, uint32_t(2)); })) - num(v_115954))) < 0.006) ? note2_115956 : glue({TX(16441), (less(v_115954, ({ const Value t282408[] = {e_115939, v_115954}; call(G.clampDial_5955, undefined, t282408, uint32_t(2)); }), 1) ? TX(16442) : TX(16443)), TX(2883)})), ({ const Value t282410[] = {e_115939, v_115954}; call(G.clampDial_5955, undefined, t282410, uint32_t(2)); })})}; call(G.ch_5985, undefined, t282404, uint32_t(3)); });
}
// function 176334
Value w20951(const Call& c) { (void)c;   const Value id_116106 = c.fn->held_()[0];  Value x_116111 = c[0]; 
return Value(({ Value t283148 = get(x_116111, NM(80), SITE(190243)); equal(t283148, Value(num(id_116106))); }));
}
// tick 176597
Value w21031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t283626 = get(self, NM(3866), SITE(190809)); needObject(t283626); Value S44_116274 = get(t283626, NM(846), SITE(190810)); Value host5_116275 = get(t283626, NM(2427), SITE(190811)); Value r4_116276 = get(S44_116274, NM(680), SITE(190812)); Value t_116277 = get(host5_116275, NM(219), SITE(190813));
if ((!truthy(r4_116276) || ({ Value t283627 = get(t_116277, NM(2595), SITE(190814)); equal(t283627, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t283628 = self; ({ const Value t283629[] = {r4_116276, t_116277}; invoke(t283628, NM(1973), SITE(190815), t283629, uint32_t(2)); }); });
if (truthy(get(r4_116276, NM(474), SITE(190816)))) {
return ({ const Value t283630 = self; ({ const Value t283631[] = {r4_116276, t_116277}; invoke(t283630, NM(4361), SITE(190817), t283631, uint32_t(2)); }); });
}
if ((less(get(t_116277, NM(2542), SITE(190818)), Value(0.0), 1) && less(get(t_116277, NM(1992), SITE(190819)), Value(5.0), 1))) {
{
({ const Value t283632 = r4_116276; const Value t283634 = get(t283632, NM(126), SITE(190820)); const double t283635 = (num(t283634) + 1.0); set(t283632, NM(126), Value(t283635), SITE(190821)); t283635; });
if (({ Value t283636 = get(t_116277, NM(0), SITE(190822)); less(t283636, Value((num(get(t_116277, NM(2006), SITE(190823))) * 0.82)), 1); })) {
({ const Value t283637 = r4_116276; const Value t283639 = get(t283637, NM(203), SITE(190824)); const double t283640 = (num(t283639) + 1.0); set(t283637, NM(203), Value(t283640), SITE(190825)); t283640; });
}
}
}
if (truthy(({ const bool t283643 = ((!truthy(get(r4_116276, NM(2625), SITE(190826))) && !truthy(get(r4_116276, NM(2250), SITE(190827)))) && less(get(t_116277, NM(1913), SITE(190828)), Value(1.0), 0)); !t283643 ? Value(t283643) : ({ const Value t283641 = self; ({ const Value t283642[] = {r4_116276, t_116277}; invoke(t283641, NM(159), SITE(190829), t283642, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t283644 = true; set(r4_116276, NM(2625), Value(t283644), SITE(190830)); t283644; });
(void)({ const Value t283645 = get(self, NM(3866), SITE(190831)); ({ const Value t283646[] = {TX(16726), TX(5298), Value(9000.0)}; invoke(t283645, NM(1177), SITE(190832), t283646, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r4_116276, NM(695), SITE(190833))) && !truthy(get(r4_116276, NM(3196), SITE(190834)))) && !truthy(get(r4_116276, NM(2250), SITE(190835)))) && less(get(t_116277, NM(1913), SITE(190836)), Value(1.0), 3)) && (({ Value t283648 = ({ const Value t283647 = global(NM(218), SITE(190837)); invoke(t283647, NM(219), SITE(190838), nullptr, uint32_t(0)); }); (num(t283648) - num(get(S44_116274, NM(2545), SITE(190839)))); }) > 600.0))) {
{
(void)({ const bool t283649 = true; set(r4_116276, NM(3196), Value(t283649), SITE(190840)); t283649; });
(void)({ Value t283651; t283651 = ({ const Value t283652 = r4_116276; const Value t283653 = get(t283652, NM(3066), SITE(190841)); if (t283653.none()) goto L283650; call(t283653, t283652, nullptr, uint32_t(0)); }); L283650: t283651; });
}
}
if (truthy(({ const Value t283656 = get(r4_116276, NM(2137), SITE(190842)); !truthy(t283656) ? t283656 : Value((({ Value t283655 = ({ const Value t283654 = global(NM(218), SITE(190843)); invoke(t283654, NM(219), SITE(190844), nullptr, uint32_t(0)); }); (num(t283655) - num(get(S44_116274, NM(2545), SITE(190845)))); }) > 1500.0)); }))) {
(void)({ const Value t283657 = self; ({ const Value t283658[] = {r4_116276, t_116277}; invoke(t283657, NM(2200), SITE(190846), t283658, uint32_t(2)); }); });
}
return undefined;
}
// at 179238
Value w21388(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117145 = c.fn->held_()[0]; const Value t0_117146 = c.fn->held_()[1];  Value t_117147 = c[0]; 
return made(SHAPE(2951), {({ const Value t285900 = w_117145; ({ const Value t285901[] = {t_117147}; invoke(t285900, NM(81), SITE(192863), t285901, uint32_t(1)); }); }), made(SHAPE(2952), {TX(4259), ({ const Value t285902[] = {t_117147, add(t0_117146, Value(0.6)), add(t0_117146, Value(5.0))}; call(G.on5_6078, undefined, t285902, uint32_t(3)); })})});
}
// extras 179269
Value w21410(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_8375;
}
// function 180052
Value w21514(const Call& c) { (void)c;     Value p2_117353 = c[0]; 
for (Walk t286516(listed({Value((-0.2)), Value(0.22)})); t286516.next();) { Value a2_117354 = t286516.now();
(void)({ const Value t286517 = p2_117353; ({ const Value t286518[] = {a2_117354, Value(0.08), Value(0.08), TX(652)}; invoke(t286517, NM(171), SITE(193323), t286518, uint32_t(4)); }); });
}
(void)({ const Value t286519 = p2_117353; ({ const Value t286520[] = {TX(17052), TX(4218)}; invoke(t286519, NM(550), SITE(193324), t286520, uint32_t(2)); }); });
(void)({ const Value t286521 = p2_117353; ({ const Value t286522[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4290)}; invoke(t286521, NM(61), SITE(193325), t286522, uint32_t(5)); }); });
(void)({ const Value t286523 = p2_117353; ({ const Value t286524[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(652)}; invoke(t286523, NM(61), SITE(193326), t286524, uint32_t(5)); }); });
{ double n3_117355 = 0.0;
for (; (n3_117355 < 4.0); (n3_117355 = (n3_117355 + 1.0))) {
(void)({ const Value t286526 = p2_117353; ({ const Value t286527[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_117355 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_117355 * 0.03)))})}), TX(17038), Value(0.008)}; invoke(t286526, NM(117), SITE(193327), t286527, uint32_t(3)); }); });
} }
(void)({ const Value t286528 = p2_117353; ({ const Value t286529[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1900), Value(0.022)}; invoke(t286528, NM(570), SITE(193328), t286529, uint32_t(3)); }); });
(void)({ const Value t286530 = p2_117353; ({ const Value t286531[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(652)}; invoke(t286530, NM(171), SITE(193329), t286531, uint32_t(4)); }); });
return undefined;
}
// function 180788
Value w21618(const Call& c) { (void)c;   const Value f3_117595 = c.fn->held_()[0];  Value q2_117596 = c[0]; 
return ({ const bool t287209 = !equal(({ Value t287206; t287206 = ({ const Value t287207 = get(q2_117596, NM(703), SITE(193840)); if (t287207.none()) goto L287205; get(t287207, NM(83), SITE(193841)); }); L287205: t287206; }), TX(766)); !t287209 ? Value(t287209) : ({ const Value t287208[] = {q2_117596}; call(f3_117595, undefined, t287208, uint32_t(1)); }); });
}
// kin4 180800
Value w21627(const Call& c) { Globals& G = *now_; (void)c;     Value d_117604 = c[0]; 
return Value(equal(get(({ Value t287212 = G.DOOMED_131; element(t287212, get(d_117604, NM(152), SITE(193842))); }), NM(1630), SITE(193843)), TX(3070)));
}
// plan 181116
Value w21659(const Call& c) { (void)c;     Value i_117700 = c[0]; Value wide4_117701 = c[1]; Value G23_117702 = c[2]; 
return made(SHAPE(1876), {Value(array()), Value(object()), get(G23_117702, NM(186), SITE(194040)), Value((num(get(G23_117702, NM(394), SITE(194041))) - 0.3)), add(get(G23_117702, NM(166), SITE(194042)), Value(0.3)), add(get(G23_117702, NM(166), SITE(194043)), Value(1.2)), Value((num(get(G23_117702, NM(394), SITE(194044))) - 0.02))});
}
// hazyAt 181607
Value w21738(const Call& c) { Globals& G = *now_; (void)c;     Value x_117925 = c[0]; Value V5_117926 = c[1]; Value G23_117927 = c[2]; Value i_117928 = c[3]; Value t_117929 = c[4]; Value dx_117930 = c[5]; Value col_117931 = c[6]; Value a2_117932 = c[7]; 
return ({ const Value t288081[] = {x_117925, ({ Obj* t288082 = object(2); copyInto(t288082, V5_117926); t288082->put(NM(477), Value(function(w21739, "X", 1, {V5_117926, dx_117930}, 2))); Value{t288082}; }), G23_117927, i_117928, t_117929, Value(6.0), col_117931, a2_117932}; call(G.hazy_6230, undefined, t288081, uint32_t(8)); });
}
// bow3 181857
Value w21745(const Call& c) { Globals& G = *now_; (void)c;     Value p_117951 = c[0]; Value t288111 = c[1]; if (t288111.undef()) t288111 = Value(1.0); Value s2_117952 = t288111; 
for (Walk t288112(listed({Value((-1.0)), Value(1.0)})); t288112.next();) { Value d_117953 = t288112.now();
{
(void)({ const Value t288113 = p_117951; ({ const Value t288114[] = {glue({TX(1918), Value(((num(d_117953) * 0.07) * num(s2_117952))), TX(67), Value((0.09 * num(s2_117952))), TX(67), Value(((num(d_117953) * 0.13) * num(s2_117952))), TX(67), Value((0.05 * num(s2_117952))), TX(393), Value(((num(d_117953) * 0.14) * num(s2_117952))), TX(67), Value(((-0.03) * num(s2_117952))), TX(17229)}), TX(17136), G.INK14_6213, Value(0.005)}; invoke(t288113, NM(550), SITE(194351), t288114, uint32_t(4)); }); });
(void)({ const Value t288115 = p_117951; ({ const Value t288116[] = {glue({TX(1918), Value(((num(d_117953) * 0.03) * num(s2_117952))), TX(67), Value(((-0.08) * num(s2_117952))), TX(67), Value(((num(d_117953) * 0.08) * num(s2_117952))), TX(67), Value(((-0.13) * num(s2_117952))), TX(473), Value(((num(d_117953) * 0.045) * num(s2_117952))), TX(67), Value(((-0.14) * num(s2_117952))), TX(393), Value(((num(d_117953) * 0.01) * num(s2_117952))), TX(67), Value(((-0.07) * num(s2_117952))), TX(17229)}), TX(17230), G.INK14_6213, Value(0.004)}; invoke(t288115, NM(550), SITE(194352), t288116, uint32_t(4)); }); });
}
}
(void)({ const Value t288117 = p_117951; ({ const Value t288118[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_117952))), TX(17231), G.INK14_6213, Value(0.004)}; invoke(t288117, NM(171), SITE(194353), t288118, uint32_t(6)); }); });
return undefined;
}
// S39 182110
Value w21756(const Call& c) { Globals& G = *now_; (void)c;     Value t_117992 = c[0]; Value a2_117993 = c[1]; Value b_117994 = c[2]; 
return ({ const Value t288178[] = {Value(({ double t288179 = (num(t_117992) - num(a2_117993)); (t288179 / (num(b_117994) - num(a2_117993))); }))}; call(G.ease23_6270, undefined, t288178, uint32_t(1)); });
}
// at 182875
Value w21801(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118098 = c.fn->held_()[0]; const double hit3_118100 = num(c.fn->held_()[1]);  Value t_118101 = c[0]; 
Value m3_118102 = ({ const Value t288343 = w_118098; ({ const Value t288344[] = {t_118101}; invoke(t288343, NM(81), SITE(194523), t288344, uint32_t(1)); }); });
if (equal(get(m3_118102, NM(361), SITE(194524)), TX(17235))) {
(void)({ const Value t288346 = made(SHAPE(160), {listed({Value((0.32 - (0.24 * num((less(t_118101, Value(hit3_118100), 0) ? Value(Jmin(1.0, ((hit3_118100 - num(t_118101)) / 0.1))) : ({ const Value t288345[] = {Value(((num(t_118101) - hit3_118100) / 0.25))}; call(G.clamp53_6295, undefined, t288345, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_118101, Value(hit3_118100), 0) ? Jmin(1.0, ((hit3_118100 - num(t_118101)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_118102, NM(876), t288346, SITE(194525)); t288346; });
}
return made(SHAPE(2951), {m3_118102, made(SHAPE(2982), {Value((less(t_118101, Value(hit3_118100), 0) ? 0.08 : 1.0)), Value((less(t_118101, Value((hit3_118100 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_118101) - hit3_118100) - 0.4)))))})});
}
// function 183186
Value w21905(const Call& c) { (void)c;     Value c2_118383 = c[0]; 
return get(c2_118383, NM(1290), SITE(195079));
}
// some2 183677
static Sleeper g21966(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_118505 = c.fn->held_()[0]; const Value c2_118496 = c.fn->held_()[1]; const Value get_118499 = c.fn->held_()[2]; const Value put7_118506 = c.fn->held_()[3]; Box* miss_118507 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_118524 = undefined;
for (; truthy(({ const Value t289472 = (k_118524 = ({ const Value t289471 = l_118505; invoke(t289471, NM(224), SITE(195480), nullptr, uint32_t(0)); })); !truthy(t289472) ? t289472 : Value(equal(get(self, NM(2192), SITE(195481)), c2_118496)); })); ) {
{ bool t289475 = false; Value t289474; try {
Value b_118525 = (co_await Wait{({ const Value t289476[] = {glue({get(self, NM(4415), SITE(195482)), k_118524, TX(14428)}), TX(17282)}; call(get_118499, undefined, t289476, uint32_t(2)); })});
(void)({ const Value t289477[] = {k_118524, (co_await Wait{f21959(b_118525, c2_118496)})}; call(put7_118506, undefined, t289477, uint32_t(2)); });
}
 catch (Thrown& t289473) { t289475 = true; t289474 = t289473.v; } if (t289475) { Value e_118526 = t289474;
(void)({ const Value t289478 = get(self, NM(2268), SITE(195483)); ({ const Value t289479[] = {k_118524}; invoke(t289478, NM(115), SITE(195484), t289479, uint32_t(1)); }); });
(miss_118507->v = Value((num(miss_118507->v) + 1.0)));
(void)({ const Value t289480 = global(NM(2509), SITE(195485)); ({ const Value t289481[] = {TX(17283), k_118524, e_118526}; invoke(t289480, NM(32), SITE(195486), t289481, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w21966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// person 184471
Value w22079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118884 = c[0]; Value m3_118885 = c[1]; Value s2_118886 = c[2]; 
Value V5_118887 = get(self, NM(789), SITE(196905)); double y_118888 = ({ double t290893 = ({ Value t290891 = get(V5_118887, NM(8), SITE(196906)); (num(t290891) - ({ Value t290890 = ({ const Value t290889 = get(m3_118885, NM(8), SITE(196907)); truthy(t290889) ? t290889 : Value(0.0); }); (num(t290890) * num(get(V5_118887, NM(152), SITE(196908)))); })); }); (t290893 - (truthy(get(m3_118885, NM(493), SITE(196911))) ? ({ double t290892 = (equal(get(self, NM(673), SITE(196909)), TX(3160)) ? 0.13 : 0.2); (t290892 * num(get(V5_118887, NM(152), SITE(196910)))); }) : 0.0)); }); Value a2_118889 = ({ const Value t290894 = V5_118887; ({ const Value t290895[] = {get(m3_118885, NM(7), SITE(196912))}; invoke(t290894, NM(477), SITE(196913), t290895, uint32_t(1)); }); }); Value L5_118890 = ({ const Value t290898 = ({ Value t290897 = G.LOOKS6_6301; element(t290897, ({ const Value t290896 = get(m3_118885, NM(256), SITE(196914)); truthy(t290896) ? t290896 : get(m3_118885, NM(425), SITE(196915)); })); }); truthy(t290898) ? t290898 : get(G.LOOKS6_6301, NM(1123), SITE(196916)); });
(void)({ double t290899 = (0.3 * num(get(V5_118887, NM(152), SITE(196917)))); double t290900 = Jmax(2.0, (0.055 * num(get(V5_118887, NM(152), SITE(196918))))); f2044(x_118884, a2_118889, Value(y_118888), Value(t290899), Value(t290900), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_118891 = ({ Obj* t290901 = object(4); copyInto(t290901, L5_118890); copyInto(t290901, m3_118885); t290901->put(NM(152), ({ const Value t290902 = get(L5_118890, NM(152), SITE(196919)); truthy(t290902) ? t290902 : Value(1.0); })); t290901->put(NM(502), get(self, NM(174), SITE(196920))); Value{t290901}; });
if (truthy(({ const bool t290905 = ({ Value t290903 = get(o_118891, NM(496), SITE(196921)); !equal(t290903, ({ 0.0; undefined; })); }); !t290905 ? Value(t290905) : ({ const Value t290904 = get(o_118891, NM(84), SITE(196922)); truthy(t290904) ? t290904 : get(o_118891, NM(876), SITE(196923)); }); }))) {
(void)({ const double t290906 = 1.0; set(o_118891, NM(400), Value(t290906), SITE(196924)); t290906; });
}
(void)eraseName(o_118891, NM(7));
(void)eraseName(o_118891, NM(8));
(void)f931(x_118884, a2_118889, Value(y_118888), get(V5_118887, NM(152), SITE(196925)), o_118891);
if (truthy(({ const Value t290912 = ({ const Value t290910 = ({ Value t290908; t290908 = ({ const Value t290909 = get(self, NM(2355), SITE(196926)); if (t290909.none()) goto L290907; get(t290909, NM(2183), SITE(196927)); }); L290907: t290908; }); !truthy(t290910) ? t290910 : Value(equal(get(m3_118885, NM(84), SITE(196928)), TX(178))); }); !truthy(t290912) ? t290912 : Value((({ Value t290911 = get(V5_118887, NM(152), SITE(196929)); (num(t290911) * num(get(G.Pen2_2417, NM(493), SITE(196930)))); }) > 30.0)); }))) {
{
Value d_118892 = ({ const Value t290913 = get(m3_118885, NM(370), SITE(196931)); truthy(t290913) ? t290913 : Value(1.0); });
(void)({ const Value t290915 = ({ const Value t290914[] = {x_118884, get(V5_118887, NM(152), SITE(196932))}; construct(G.Pen2_2417, t290914, uint32_t(2)); }); ({ const Value t290916[] = {add(a2_118889, Value(({ double t290917 = (num(d_118892) * 0.33); (t290917 * num(get(V5_118887, NM(152), SITE(196933)))); }))), Value((y_118888 - ({ double t290919 = (({ Value t290918 = get(m3_118885, NM(496), SITE(196934)); equal(t290918, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t290919 * num(get(V5_118887, NM(152), SITE(196935)))); }))), Value(function(w22080, "", 1, {self}, 2))}; invoke(t290915, NM(81), SITE(196936), t290916, uint32_t(3)); }); });
}
}
return undefined;
}
// function 184570
Value w22100(const Call& c) { (void)c;     Value f3_118953 = c[0]; 
return Value(equal(get(f3_118953, NM(116), SITE(197054)), TX(3543)));
}
// hold 184582
Value w22106(const Call& c) { (void)c;   const Value snd_118956 = c.fn->held_()[0];  Value q2_118960 = restArgs(c, 0); 
return ({ const Value t291084 = snd_118956; ({ Arr* t291085 = array(1); spread(t291085, q2_118960); const Value t291085r = invoke(t291084, NM(761), SITE(197088), t291085->a, uint32_t(t291085->n)); keep(t291085); t291085r; }); });
}
// function 184583
Value w22108(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t291089 = get(self, NM(636), SITE(197090)); ({ const Value t291088 = Value(object()); set(t291089, NM(4275), t291088, SITE(197091)); t291088; }); });
return undefined;
}
// hold 185375
Value w22241(const Call& c) { (void)c;   const Value snd_119289 = c.fn->held_()[0];  Value q2_119292 = restArgs(c, 0); 
return ({ Value t291862; t291862 = ({ const Value t291863 = snd_119289; if (t291863.none()) goto L291861; ({ Arr* t291864 = array(1); spread(t291864, q2_119292); const Value t291864r = invoke(t291863, NM(761), SITE(197775), t291864->a, uint32_t(t291864->n)); keep(t291864); t291864r; }); }); L291861: t291862; });
}
// function 185471
Value w22257(const Call& c) { (void)c;   const Value id_119311 = c.fn->held_()[0];  Value l2_119313 = c[0]; 
return Value(({ Value t292033 = get(l2_119313, NM(80), SITE(197917)); equal(t292033, Value(num(id_119311))); }));
}
// box 185891
Value w22316(const Call& c) { Globals& G = *now_; (void)c;     Value v_119609 = c[0]; Value d_119610 = c[1]; 
Value l_119611 = ({ const Value t292590 = G.lot3_6451; ({ const Value t292591[] = {made(SHAPE(1651), {d_119610})}; invoke(t292590, NM(1022), SITE(198171), t292591, uint32_t(1)); }); }); Value e_119612 = ({ const Value t292592 = G.lot3_6451; ({ const Value t292593[] = {l_119611}; invoke(t292592, NM(101), SITE(198172), t292593, uint32_t(1)); }); }); double m3_119613 = (num(e_119612) / 2.0);
return listed({Value(({ double t292595 = ((m3_119613 - (num(v_119609) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t292595), (({ Value t292594 = get(element(l_119611, 0.0), NM(302), SITE(198173)); (num(t292594) - (num(v_119609) / 2.0)); }) - 0.4)); })), Value(({ Value t292599 = add(e_119612, Value(2.4)); double t292600 = ((m3_119613 + (num(v_119609) / 2.0)) + 0.4); Jmax(Jmax(num(t292599), t292600), num(add(({ Value t292598 = get(({ const Value t292596 = l_119611; ({ const Value t292597[] = {Value((-1.0))}; invoke(t292596, NM(81), SITE(198174), t292597, uint32_t(1)); }); }), NM(302), SITE(198175)); add(t292598, Value((num(v_119609) / 2.0))); }), Value(0.4)))); }))});
}
// engine 186492
Value w22393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_119858 = get(self, NM(2148), SITE(198836));
if ((!truthy(e_119858) || !equal(get(self, NM(220), SITE(198837)), TX(3345)))) {
return undefined;
}
Value t_119859 = get(self, NM(174), SITE(198838)); Value go4_119860 = ({ const Value t293487 = get(get(self, NM(3866), SITE(198839)), NM(1143), SITE(198840)); invoke(t293487, NM(293), SITE(198841), nullptr, uint32_t(0)); }); Value want_119861 = ({ const bool t293496 = !truthy(go4_119860); !t293496 ? Value(t293496) : ({ const Value t293495 = ({ const Value t293488 = G.TRY2_6437; ({ const Value t293489[] = {Value(function(w22394, "", 1, {t_119859}, 2))}; invoke(t293488, NM(73), SITE(198842), t293489, uint32_t(1)); }); }); truthy(t293495) ? t293495 : Value((less(t_119859, Value(G.START5_6438), 3) && ({ ({ const Value t293491 = e_119858; Value t293490 = get(t293491, NM(2054), SITE(198843)); if (t293490.none()) { t293490 = ({ const Value t293492 = global(NM(218), SITE(198845)); invoke(t293492, NM(219), SITE(198846), nullptr, uint32_t(0)); }); set(t293491, NM(2054), t293490, SITE(198844)); } t293490; }); ((({ Value t293494 = ({ const Value t293493 = global(NM(218), SITE(198847)); invoke(t293493, NM(219), SITE(198848), nullptr, uint32_t(0)); }); (num(t293494) - num(get(e_119858, NM(2054), SITE(198849)))); }) < 6000.0)); }))); }); });
if (!equal(want_119861, get(e_119858, NM(220), SITE(198850)))) {
{
(void)({ const Value t293497 = want_119861; set(e_119858, NM(220), t293497, SITE(198851)); t293497; });
(void)({ const Value t293498 = get(get(self, NM(3866), SITE(198852)), NM(1143), SITE(198853)); ({ const Value t293499[] = {want_119861}; invoke(t293498, NM(639), SITE(198854), t293499, uint32_t(1)); }); });
}
}
return undefined;
}
// wall 186590
Value w22407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293621 = self; needObject(t293621); Value L5_119928 = get(t293621, NM(207), SITE(199006)); Value w_119929 = get(t293621, NM(4), SITE(199007)); Value pd_119930 = get(t293621, NM(4197), SITE(199008)); double s2_119931 = ({ double t293622 = (1700.0 / (num(w_119929) * num(pd_119930))); Jmin(t293622, num((truthy(get(self, NM(433), SITE(199010))) ? Value(1.0) : get(L5_119928, NM(2), SITE(199009))))); }); Value c2_119932 = ({ const Value t293623 = self; ({ const Value t293624[] = {Value(((num(w_119929) * num(pd_119930)) * s2_119931)), Value(((num(get(L5_119928, NM(790), SITE(199011))) * num(pd_119930)) * s2_119931))}; invoke(t293623, NM(1623), SITE(199012), t293624, uint32_t(2)); }); }); Value x_119933 = ({ const Value t293625 = c2_119932; ({ const Value t293626[] = {TX(20)}; invoke(t293625, NM(43), SITE(199013), t293626, uint32_t(1)); }); }); Value P15_119934 = get(L5_119928, NM(2950), SITE(199014)); Value R6_119935 = ({ const Value t293627[] = {Value(5.0)}; call(G.rng8_6474, undefined, t293627, uint32_t(1)); }); Value r4_119936 = get(L5_119928, NM(673), SITE(199015));
(void)({ const Value t293628 = x_119933; ({ const Value t293629[] = {Value((num(pd_119930) * s2_119931)), Value((num(pd_119930) * s2_119931))}; invoke(t293628, NM(188), SITE(199016), t293629, uint32_t(2)); }); });
(void)({ const Value t293630 = TX(17605); set(x_119933, NM(27), t293630, SITE(199017)); t293630; });
(void)({ const Value t293631 = x_119933; ({ const Value t293632[] = {Value(0.0), Value(0.0), w_119929, get(L5_119928, NM(790), SITE(199018))}; invoke(t293631, NM(46), SITE(199019), t293632, uint32_t(4)); }); });
{ double a2_119946 = 0.0;
for (; less(Value(a2_119946), w_119929, 0); (void)(a2_119946 = ({ double t293633 = a2_119946; (t293633 + (num(r4_119936) * 0.11)); }))) {
{
(void)({ const Value t293635 = TX(17606); set(x_119933, NM(27), t293635, SITE(199020)); t293635; });
(void)({ const Value t293636 = x_119933; ({ const Value t293637[] = {Value(a2_119946), Value(0.0), Value((num(r4_119936) * 0.05)), get(L5_119928, NM(790), SITE(199021))}; invoke(t293636, NM(46), SITE(199022), t293637, uint32_t(4)); }); });
}
} }
{ double i_119947 = 0.0;
for (; ({ double t293639 = i_119947; (t293639 < ((num(w_119929) * num(get(L5_119928, NM(790), SITE(199023)))) / 900.0)); }); (i_119947 = (i_119947 + 1.0))) {
{
(void)({ const Value t293640 = (less(call(R6_119935, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17607) : TX(17608)); set(x_119933, NM(27), t293640, SITE(199024)); t293640; });
(void)({ const Value t293641 = x_119933; ({ const Value t293642[] = {Value((num(call(R6_119935, undefined, nullptr, uint32_t(0))) * num(w_119929))), Value(({ Value t293643 = call(R6_119935, undefined, nullptr, uint32_t(0)); (num(t293643) * num(get(L5_119928, NM(790), SITE(199025)))); })), Value((2.0 + (5.0 * num(call(R6_119935, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t293641, NM(46), SITE(199026), t293642, uint32_t(4)); }); });
}
} }
double q2_119937 = (num(r4_119936) * 0.1); Value y02_119938 = ({ Value t293645 = ({ Value t293644 = get(P15_119934, NM(8), SITE(199027)); add(t293644, get(P15_119934, NM(140), SITE(199028))); }); add(t293645, Value((num(r4_119936) * 0.07))); });
(void)({ const Value t293646 = TX(17609); set(x_119933, NM(27), t293646, SITE(199029)); t293646; });
(void)({ const Value t293647 = x_119933; ({ const Value t293648[] = {Value(0.0), y02_119938, w_119929, Value((num(get(L5_119928, NM(790), SITE(199030))) - num(y02_119938)))}; invoke(t293647, NM(46), SITE(199031), t293648, uint32_t(4)); }); });
{ Value y2_119948 = y02_119938; double n3_119949 = 0.0;
for (; ({ Value t293650 = y2_119948; less(t293650, get(L5_119928, NM(790), SITE(199032)), 0); }); (void)(y2_119948 = add(y2_119948, Value(q2_119937))), (n3_119949 = (n3_119949 + 1.0))) {
{ double a2_119950 = (-Jmod((num(w_119929) / 2.0), q2_119937));
for (; less(Value(a2_119950), w_119929, 0); (void)(a2_119950 = (a2_119950 + q2_119937))) {
{
(void)({ const Value t293654 = glue({TX(218), (less(call(R6_119935, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17610) : TX(17611)), TX(1), ({ const Value t293652 = Value((0.12 * num(call(R6_119935, undefined, nullptr, uint32_t(0))))); ({ const Value t293653[] = {Value(3.0)}; invoke(t293652, NM(437), SITE(199033), t293653, uint32_t(1)); }); }), TX(22)}); set(x_119933, NM(27), t293654, SITE(199034)); t293654; });
(void)({ const Value t293655 = x_119933; ({ const Value t293656[] = {Value(a2_119950), y2_119948, Value(q2_119937), Value(q2_119937)}; invoke(t293655, NM(46), SITE(199035), t293656, uint32_t(4)); }); });
(void)({ const Value t293657 = TX(17612); set(x_119933, NM(289), t293657, SITE(199036)); t293657; });
(void)({ const double t293658 = 1.0; set(x_119933, NM(290), Value(t293658), SITE(199037)); t293658; });
(void)({ const Value t293659 = x_119933; ({ const Value t293660[] = {Value(a2_119950), y2_119948, Value(q2_119937), Value(q2_119937)}; invoke(t293659, NM(637), SITE(199038), t293660, uint32_t(4)); }); });
if (!truthy(n3_119949)) {
{
(void)({ const Value t293661 = TX(4448); set(x_119933, NM(27), t293661, SITE(199039)); t293661; });
(void)({ const Value t293662 = x_119933; ({ const Value t293663[] = {Value((a2_119950 + 1.0)), y2_119948, Value((q2_119937 - 2.0)), Value((num(r4_119936) * 0.022))}; invoke(t293662, NM(46), SITE(199040), t293663, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_119939 = (num(r4_119936) * 0.062); double g_119940 = (num(r4_119936) * 0.045);
(void)({ const Value t293664 = TX(17115); set(x_119933, NM(27), t293664, SITE(199041)); t293664; });
(void)({ const Value t293665 = x_119933; ({ const Value t293666[] = {Value((((num(get(P15_119934, NM(7), SITE(199042))) - f3_119939) - g_119940) + 3.0)), Value((((num(get(P15_119934, NM(8), SITE(199043))) - f3_119939) - g_119940) + 4.0)), add(get(P15_119934, NM(4), SITE(199044)), Value((2.0 * (f3_119939 + g_119940)))), add(get(P15_119934, NM(140), SITE(199045)), Value((2.0 * (f3_119939 + g_119940))))}; invoke(t293665, NM(46), SITE(199046), t293666, uint32_t(4)); }); });
(void)({ double t293667 = ((num(get(P15_119934, NM(7), SITE(199047))) - f3_119939) - g_119940); double t293668 = ((num(get(P15_119934, NM(8), SITE(199048))) - f3_119939) - g_119940); Value t293669 = add(get(P15_119934, NM(4), SITE(199049)), Value((2.0 * (f3_119939 + g_119940)))); f22408(Value(t293667), Value(t293668), t293669, add(add(add(get(P15_119934, NM(140), SITE(199050)), Value(f3_119939)), Value(g_119940)), Value(g_119940)), TX(17613), x_119933); });
(void)({ double t293670 = (num(get(P15_119934, NM(7), SITE(199051))) - g_119940); double t293671 = (num(get(P15_119934, NM(8), SITE(199052))) - g_119940); Value t293672 = add(get(P15_119934, NM(4), SITE(199053)), Value((2.0 * g_119940))); f22408(Value(t293670), Value(t293671), t293672, add(get(P15_119934, NM(140), SITE(199054)), Value((2.0 * g_119940))), TX(17614), x_119933); });
(void)({ const Value t293673 = TX(17615); set(x_119933, NM(27), t293673, SITE(199055)); t293673; });
(void)({ const Value t293674 = x_119933; ({ const Value t293675[] = {Value((num(get(P15_119934, NM(7), SITE(199056))) - g_119940)), Value((num(get(P15_119934, NM(8), SITE(199057))) - g_119940)), add(get(P15_119934, NM(4), SITE(199058)), Value((2.0 * g_119940))), Value((g_119940 * 0.35))}; invoke(t293674, NM(46), SITE(199059), t293675, uint32_t(4)); }); });
(void)({ Value t293678 = add(({ Value t293676 = get(P15_119934, NM(7), SITE(199060)); add(t293676, get(P15_119934, NM(4), SITE(199061))); }), Value((g_119940 * 0.22))); Value t293679 = ({ Value t293677 = get(P15_119934, NM(8), SITE(199062)); add(t293677, Value((num(get(P15_119934, NM(140), SITE(199063))) * 0.46))); }); f22408(t293678, t293679, Value((g_119940 * 0.5)), Value((num(r4_119936) * 0.05)), TX(17552), x_119933); });
(void)({ const Value t293680 = x_119933; invoke(t293680, NM(119), SITE(199064), nullptr, uint32_t(0)); });
(void)({ const Value t293681 = x_119933; ({ const Value t293682[] = {add(({ Value t293683 = get(P15_119934, NM(7), SITE(199065)); add(t293683, get(P15_119934, NM(4), SITE(199066))); }), Value((g_119940 * 0.3))), ({ Value t293685 = ({ Value t293684 = get(P15_119934, NM(8), SITE(199067)); add(t293684, Value((num(get(P15_119934, NM(140), SITE(199068))) * 0.46))); }); add(t293685, Value((num(r4_119936) * 0.01))); }), Value((g_119940 * 0.34)), Value((num(r4_119936) * 0.13)), Value(2.0)}; invoke(t293681, NM(1631), SITE(199069), t293682, uint32_t(5)); }); });
(void)({ const Value t293686 = TX(432); set(x_119933, NM(27), t293686, SITE(199070)); t293686; });
(void)({ const Value t293687 = x_119933; invoke(t293687, NM(204), SITE(199071), nullptr, uint32_t(0)); });
(void)({ const Value t293688 = x_119933; invoke(t293688, NM(291), SITE(199072), nullptr, uint32_t(0)); });
(void)({ double t293692 = ({ double t293689 = ((num(get(P15_119934, NM(7), SITE(199073))) - f3_119939) - g_119940); (t293689 - (num(r4_119936) * 0.05)); }); Value t293693 = add(({ Value t293690 = get(P15_119934, NM(8), SITE(199074)); add(t293690, get(P15_119934, NM(140), SITE(199075))); }), Value(g_119940)); Value t293694 = ({ Value t293691 = add(get(P15_119934, NM(4), SITE(199076)), Value((2.0 * (f3_119939 + g_119940)))); add(t293691, Value((num(r4_119936) * 0.1))); }); f22408(Value(t293692), t293693, t293694, Value((num(r4_119936) * 0.05)), TX(17616), x_119933); });
(void)({ const Value t293695 = TX(17617); set(x_119933, NM(27), t293695, SITE(199077)); t293695; });
(void)({ const Value t293696 = x_119933; ({ const Value t293697[] = {Value(({ double t293698 = ((num(get(P15_119934, NM(7), SITE(199078))) - f3_119939) - g_119940); (t293698 - (num(r4_119936) * 0.05)); })), ({ Value t293700 = add(({ Value t293699 = get(P15_119934, NM(8), SITE(199079)); add(t293699, get(P15_119934, NM(140), SITE(199080))); }), Value(g_119940)); add(t293700, Value((num(r4_119936) * 0.05))); }), ({ Value t293701 = add(get(P15_119934, NM(4), SITE(199081)), Value((2.0 * (f3_119939 + g_119940)))); add(t293701, Value((num(r4_119936) * 0.1))); }), Value((num(r4_119936) * 0.02))}; invoke(t293696, NM(46), SITE(199082), t293697, uint32_t(4)); }); });
Value m3_119942 = ({ const Value t293702 = self; ({ const Value t293703[] = {Value((num(w_119929) / 4.0)), Value((num(get(L5_119928, NM(790), SITE(199083))) / 4.0))}; invoke(t293702, NM(1623), SITE(199084), t293703, uint32_t(2)); }); }); Value y_119943 = ({ const Value t293704 = m3_119942; ({ const Value t293705[] = {TX(20)}; invoke(t293704, NM(43), SITE(199085), t293705, uint32_t(1)); }); });
(void)({ const Value t293706 = y_119943; ({ const Value t293707[] = {Value(0.25), Value(0.25)}; invoke(t293706, NM(188), SITE(199086), t293707, uint32_t(2)); }); });
(void)({ const Value t293708 = TX(17618); set(y_119943, NM(27), t293708, SITE(199087)); t293708; });
(void)({ const Value t293709 = y_119943; ({ const Value t293710[] = {Value(0.0), Value(0.0), w_119929, get(L5_119928, NM(790), SITE(199088))}; invoke(t293709, NM(46), SITE(199089), t293710, uint32_t(4)); }); });
(void)({ const Value t293711 = TX(742); set(y_119943, NM(517), t293711, SITE(199090)); t293711; });
Value lx2_119944 = get(get(L5_119928, NM(133), SITE(199091)), NM(7), SITE(199092)); double D11_119945 = Jmax(num(w_119929), num(get(L5_119928, NM(790), SITE(199093))));
(void)({ Value t293712 = add(get(L5_119928, NM(790), SITE(199094)), Value((D11_119945 * 0.04))); f2044(y_119943, lx2_119944, t293712, Value((D11_119945 * 0.62)), Value((D11_119945 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t293714 = ({ Value t293713 = get(get(L5_119928, NM(133), SITE(199095)), NM(8), SITE(199096)); add(t293713, get(get(L5_119928, NM(133), SITE(199097)), NM(61), SITE(199098))); }); f2044(y_119943, lx2_119944, t293714, Value((D11_119945 * 0.3)), Value((D11_119945 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t293717 = ({ Value t293715 = get(get(L5_119928, NM(438), SITE(199099)), NM(7), SITE(199100)); add(t293715, Value((num(get(get(L5_119928, NM(438), SITE(199101)), NM(4), SITE(199102))) / 2.0))); }); Value t293718 = ({ Value t293716 = get(get(L5_119928, NM(438), SITE(199103)), NM(8), SITE(199104)); add(t293716, Value((num(get(get(L5_119928, NM(438), SITE(199105)), NM(4), SITE(199106))) * 0.7))); }); double t293719 = (num(get(get(L5_119928, NM(438), SITE(199107)), NM(4), SITE(199108))) * 1.3); double t293720 = (num(get(get(L5_119928, NM(438), SITE(199109)), NM(4), SITE(199110))) * 1.5); f2044(y_119943, t293717, t293718, Value(t293719), Value(t293720), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t293721 = TX(2067); set(x_119933, NM(517), t293721, SITE(199111)); t293721; });
(void)({ const Value t293722 = x_119933; ({ const Value t293723[] = {m3_119942, Value(1.0), Value(1.0), Value((num(get(m3_119942, NM(29), SITE(199112))) - 2.0)), Value((num(get(m3_119942, NM(42), SITE(199113))) - 2.0)), Value(0.0), Value(0.0), w_119929, get(L5_119928, NM(790), SITE(199114))}; invoke(t293722, NM(47), SITE(199115), t293723, uint32_t(9)); }); });
(void)({ const Value t293724 = TX(524); set(x_119933, NM(517), t293724, SITE(199116)); t293724; });
(void)({ const Value t293725 = x_119933; ({ const Value t293726[] = {get(P15_119934, NM(7), SITE(199117)), get(P15_119934, NM(8), SITE(199118)), get(P15_119934, NM(4), SITE(199119)), get(P15_119934, NM(140), SITE(199120))}; invoke(t293725, NM(1928), SITE(199121), t293726, uint32_t(4)); }); });
return made(SHAPE(1035), {c2_119932});
}
// count 187286
Value w22496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// cup 187968
Value w22584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120737 = c[0]; Value a2_120738 = c[1]; Value b_120739 = c[2]; Value lit8_120740 = c[3]; 
(void)({ const Value t295644 = p_120737; ({ const Value t295645[] = {a2_120738, b_120739, Value(function(w22585, "", 1, {b_120739, lit8_120740, self}, 2))}; invoke(t295644, NM(664), SITE(200535), t295645, uint32_t(3)); }); });
return undefined;
}
// mid5 188022
Value w22590(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120763 = c[0]; 
return Value((num(({ Value t295679 = get(({ Value t295677 = G.ART2_708; element(t295677, get(q2_120763, NM(495), SITE(200552))); }), NM(394), SITE(200553)); add(t295679, get(({ Value t295678 = G.ART2_708; element(t295678, get(q2_120763, NM(495), SITE(200554))); }), NM(166), SITE(200555))); })) / 2.0));
}
// block7 188060
Value w22601(const Call& c) { Globals& G = *now_; (void)c;     Value p_120827 = c[0]; Value a2_120828 = c[1]; Value w_120829 = c[2]; Value h4_120830 = c[3]; Value c2_120831 = c[4]; Value t295751 = c[5]; if (t295751.undef()) t295751 = TX(945); Value line10_120832 = t295751; Value t295752 = c[6]; if (t295752.undef()) t295752 = Value(0.2); Value bh_120833 = t295752; Value t295753 = c[7]; if (t295753.undef()) t295753 = Value(0.42); Value bw_120834 = t295753; 
(void)({ const Value t295754 = p_120827; ({ const Value t295755[] = {a2_120828, Value(0.0), w_120829, h4_120830, c2_120831, Value(0.0)}; invoke(t295754, NM(61), SITE(200577), t295755, uint32_t(6)); }); });
{ double r4_120835 = 0.0;
for (; less(Value((r4_120835 * num(bh_120833))), h4_120830, 0); (r4_120835 = (r4_120835 + 1.0))) {
{
(void)({ const Value t295757 = p_120827; ({ const Value t295758[] = {listed({listed({a2_120828, Value((r4_120835 * num(bh_120833)))}), listed({add(a2_120828, w_120829), Value((r4_120835 * num(bh_120833)))})}), line10_120832, Value(0.008)}; invoke(t295757, NM(117), SITE(200578), t295758, uint32_t(3)); }); });
{ double q2_120836 = 0.0;
for (; less(Value((q2_120836 * num(bw_120834))), w_120829, 0); (q2_120836 = (q2_120836 + 1.0))) {
{
Value x_120837 = ({ Value t295760 = add(a2_120828, Value((q2_120836 * num(bw_120834)))); add(t295760, Value((truthy(double(i32(r4_120835) & i32(1.0))) ? (num(bw_120834) / 2.0) : 0.0))); });
if (less(x_120837, add(a2_120828, w_120829), 0)) {
(void)({ const Value t295761 = p_120827; ({ const Value t295762[] = {listed({listed({x_120837, Value((r4_120835 * num(bh_120833)))}), listed({x_120837, Value(Jmin(num(h4_120830), num(add(Value((r4_120835 * num(bh_120833))), bh_120833))))})}), line10_120832, Value(0.008)}; invoke(t295761, NM(117), SITE(200579), t295762, uint32_t(3)); }); });
}
if (less(({ const Value t295763[] = {Value(r4_120835), Value(q2_120836), Value(7.0)}; call(G.hash_268, undefined, t295763, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t295764 = p_120827; ({ const Value t295765[] = {x_120837, Value((r4_120835 * num(bh_120833))), Value(Jmin(num(bw_120834), (num(add(a2_120828, w_120829)) - num(x_120837)))), Value(Jmin(num(bh_120833), (num(h4_120830) - (r4_120835 * num(bh_120833))))), (less(({ const Value t295766[] = {Value(r4_120835), Value(q2_120836), Value(8.0)}; call(G.hash_268, undefined, t295766, uint32_t(3)); }), Value(0.5), 0) ? TX(17818) : TX(4325)), Value(0.0)}; invoke(t295764, NM(61), SITE(200580), t295765, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// trailer 188212
Value w22619(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120927 = c[0]; 
bool big4_120928 = less(({ const Value t296010[] = {get(q2_120927, NM(2971), SITE(200682))}; call(G.long3_6551, undefined, t296010, uint32_t(1)); }), Value(7.0), 1); double T6_120929 = (big4_120928 ? 1.1 : 3.3); double V5_120930 = (big4_120928 ? 3.5 : 6.95); double C7_120931 = (big4_120928 ? 0.0 : 1.0);
return made(SHAPE(3080), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big4_120928 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(12054), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(5030), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1965), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(5030), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w22620, "back", 3, {}, 2)), Value(function(w22621, "live", 2, {Value(T6_120929), Value(C7_120931), q2_120927, Value(big4_120928), Value(V5_120930)}, 2)), Value(function(w22624, "over", 2, {Value(V5_120930)}, 2))});
}
// function 188425
Value w22648(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121007 = c[0]; 
return ({ const Value t296278 = p3_121007; ({ const Value t296279[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4303), G.INK21_6539, Value(0.0), Value(0.004)}; invoke(t296278, NM(61), SITE(200785), t296279, uint32_t(8)); }); });
}
// live 188723
Value w22698(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121135 = c.fn->held_()[0];  Value p_121136 = c[0]; Value t_121137 = c[1]; 
(void)({ const Value t296574[] = {p_121136, get(q2_121135, NM(1062), SITE(200925)), Value(6.4)}; call(G.auto_6553, undefined, t296574, uint32_t(3)); });
Value x_121138 = ({ const Value t296575[] = {Value((-0.9)), Value(2.35), ({ const Value t296576[] = {Value((num(t_121137) / 3.0))}; call(G.clamp62_6540, undefined, t296576, uint32_t(1)); })}; call(G.mix37_6541, undefined, t296575, uint32_t(3)); }); double r4_121139 = 0.31; double flat12_121140 = (0.02 * Jmax(0.0, num(({ const Value t296577[] = {Value((num(x_121138) / r4_121139))}; call(G.sin10_6544, undefined, t296577, uint32_t(1)); }))));
(void)({ const Value t296578[] = {p_121136, Value((num(x_121138) - 0.62)), get(q2_121135, NM(80), SITE(200926)), ({ Obj* t296579 = object(3); t296579->put(NM(174), t_121137); t296579->put(NM(370), Value(1.0)); copyInto(t296579, (less(t_121137, Value(3.0), 0) ? made(SHAPE(3108), {Value((num(x_121138) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_121137, Value(4.4), 0) ? made(SHAPE(1041), {made(SHAPE(1722), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(1041), {made(SHAPE(160), {listed({({ const Value t296580[] = {Value(0.4), Value(0.55), ({ const Value t296581[] = {t_121137, Value(4.4), Value(5.0)}; call(G.st5_6496, undefined, t296581, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296580, uint32_t(3)); }), ({ const Value t296582[] = {Value((-0.5)), Value(0.02), ({ const Value t296583[] = {t_121137, Value(4.4), Value(5.0)}; call(G.st5_6496, undefined, t296583, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296582, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t296579}; })}; call(G.man2_6549, undefined, t296578, uint32_t(4)); });
(void)({ const Value t296584 = p_121136; ({ const Value t296585[] = {x_121138, Value(0.3), Value(0.5), Value(0.04)}; invoke(t296584, NM(239), SITE(200927), t296585, uint32_t(4)); }); });
(void)({ const Value t296586 = p_121136; ({ const Value t296587[] = {x_121138, Value((r4_121139 - flat12_121140)), Value(function(w22699, "", 1, {x_121138, Value(r4_121139), t_121137}, 2))}; invoke(t296586, NM(664), SITE(200928), t296587, uint32_t(3)); }); });
return undefined;
}
// at19 189799
Value f22846(double u_121597, Value x02_121589, Value x12_121591, Value y02_121590, Value y12_121592, Value sag_121593) { Globals& G = *now_; 
return listed({({ const Value t297757[] = {x02_121589, x12_121591, Value(u_121597)}; call(G.mix38_6596, undefined, t297757, uint32_t(3)); }), Value(({ Value t297759 = ({ const Value t297758[] = {y02_121590, y12_121592, Value(u_121597)}; call(G.mix38_6596, undefined, t297758, uint32_t(3)); }); (num(t297759) - (((num(sag_121593) * 4.0) * u_121597) * (1.0 - u_121597))); }))});
}
// function 190459
Value w22963(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121903 = c[0]; 
(void)({ const Value t298723 = p3_121903; ({ const Value t298724[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4353)}; invoke(t298723, NM(124), SITE(201909), t298724, uint32_t(2)); }); });
for (Walk t298725(listed({Value((-0.07)), Value(0.07)})); t298725.next();) { Value a3_121904 = t298725.now();
(void)({ const Value t298726 = p3_121903; ({ const Value t298727[] = {a3_121904, Value(0.018), Value(0.008), TX(1840), Value(0.0)}; invoke(t298726, NM(171), SITE(201910), t298727, uint32_t(5)); }); });
}
(void)({ const Value t298728 = p3_121903; ({ const Value t298729[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17827), G.INK22_6594, Value(0.015)}; invoke(t298728, NM(61), SITE(201911), t298729, uint32_t(7)); }); });
(void)({ const Value t298730 = p3_121903; ({ const Value t298731[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1864)}; invoke(t298730, NM(61), SITE(201912), t298731, uint32_t(5)); }); });
return undefined;
}
// back 190817
Value w23024(const Call& c) { Globals& G = *now_; (void)c;     Value p_122049 = c[0]; Value w_122050 = c[1]; Value h4_122051 = c[2]; 
(void)({ const Value t299176[] = {p_122049, w_122050, h4_122051, TX(18378), TX(18379)}; call(G.night10_6558, undefined, t299176, uint32_t(5)); });
(void)({ const Value t299177[] = {p_122049, w_122050, h4_122051, Value(2.0), Value(30.0)}; call(G.stars_6606, undefined, t299177, uint32_t(5)); });
(void)({ const Value t299178 = p_122049; ({ const Value t299179[] = {Value((-0.1)), Value(0.3), add(w_122050, Value(0.2)), Value(0.5), TX(18380), Value(0.0)}; invoke(t299178, NM(61), SITE(202099), t299179, uint32_t(6)); }); });
{ double i_122052 = 0.0;
for (; (i_122052 < 26.0); (i_122052 = (i_122052 + 1.0))) {
(void)({ const Value t299181 = p_122049; ({ const Value t299182[] = {Value((num(({ const Value t299183[] = {Value(i_122052), Value(1.0)}; call(G.hash_268, undefined, t299183, uint32_t(2)); })) * num(w_122050))), Value((0.34 + (0.4 * num(({ const Value t299184[] = {Value(i_122052), Value(2.0)}; call(G.hash_268, undefined, t299184, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18381), Value(0.0)}; invoke(t299181, NM(61), SITE(202100), t299182, uint32_t(6)); }); });
} }
(void)({ const Value t299185 = p_122049; ({ const Value t299186[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(18185)}; invoke(t299185, NM(124), SITE(202101), t299186, uint32_t(2)); }); });
{ double i_122053 = 0.0;
for (; (i_122053 < 9.0); (i_122053 = (i_122053 + 1.0))) {
(void)({ const Value t299188 = p_122049; ({ const Value t299189[] = {Value((5.7 + (Jmod(i_122053, 5.0) * 0.5))), Value((1.5 + (double(i32((i_122053 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t299190 = listed({TX(17833), TX(4469), TX(18152), TX(18382)}); element(t299190, Jmod(i_122053, 4.0)); })}; invoke(t299188, NM(61), SITE(202102), t299189, uint32_t(5)); }); });
} }
(void)({ const Value t299191 = p_122049; ({ const Value t299192[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4381), Value(0.12)}; invoke(t299191, NM(570), SITE(202103), t299192, uint32_t(3)); }); });
(void)({ const Value t299193 = p_122049; ({ const Value t299194[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4381), Value(0.12)}; invoke(t299193, NM(570), SITE(202104), t299194, uint32_t(3)); }); });
(void)({ const Value t299195 = p_122049; ({ const Value t299196[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4381), Value(0.14)}; invoke(t299195, NM(570), SITE(202105), t299196, uint32_t(3)); }); });
(void)({ const Value t299197 = p_122049; ({ const Value t299198[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18383), Value(0.05)}; invoke(t299197, NM(570), SITE(202106), t299198, uint32_t(3)); }); });
(void)({ const Value t299199 = p_122049; ({ const Value t299200[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(18042), G.INK22_6594, Value(0.02)}; invoke(t299199, NM(61), SITE(202107), t299200, uint32_t(7)); }); });
(void)({ const Value t299201[] = {p_122049, w_122050, TX(18384), Value(0.36)}; call(G.tarmac2_6560, undefined, t299201, uint32_t(4)); });
(void)({ const Value t299202 = p_122049; ({ const Value t299203[] = {Value((-0.1)), Value(0.36), add(w_122050, Value(0.2)), Value(0.1), TX(4541)}; invoke(t299202, NM(61), SITE(202108), t299203, uint32_t(5)); }); });
{ double a2_122054 = 0.0;
for (; less(Value(a2_122054), w_122050, 0); (void)(a2_122054 = (a2_122054 + 0.5))) {
(void)({ const Value t299205 = p_122049; ({ const Value t299206[] = {Value(a2_122054), Value(0.36), Value(0.25), Value(0.1), TX(4785), Value(0.0)}; invoke(t299205, NM(61), SITE(202109), t299206, uint32_t(6)); }); });
} }
(void)({ const Value t299207[] = {p_122049, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_6609, undefined, t299207, uint32_t(4)); });
for (Walk t299208(listed({Value(0.6), Value(7.2)})); t299208.next();) { Value a2_122055 = t299208.now();
{
(void)({ const Value t299209 = p_122049; ({ const Value t299210[] = {Value((num(a2_122055) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5931)}; invoke(t299209, NM(61), SITE(202110), t299210, uint32_t(5)); }); });
(void)({ const Value t299211 = p_122049; ({ const Value t299212[] = {Value((num(a2_122055) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5931)}; invoke(t299211, NM(61), SITE(202111), t299212, uint32_t(5)); }); });
}
}
return undefined;
}
// live 191230
Value w23097(const Call& c) { Globals& G = *now_; (void)c;     Value p_122293 = c[0]; Value t_122294 = c[1]; Value q3_122295 = c[2]; 
bool go4_122296 = (equal(get(q3_122295, NM(1132), SITE(202374)), TX(2896)) && less(({ const Value t299766[] = {q3_122295, t_122294}; call(G.now3_6644, undefined, t299766, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t299772 = (num(({ const Value t299767[] = {q3_122295, Value(1.3)}; call(G.pit2_6642, undefined, t299767, uint32_t(2)); })) - (go4_122296 ? 0.13 : 0.0)); f6776(p_122293, TX(3492), 0.66, Value(t299772), 1.3, made(SHAPE(3194), {t_122294, (go4_122296 ? TX(2299) : TX(1375)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4984), (go4_122296 ? Value(0.0) : Value(function(w23098, "", 2, {}, 2))), ({ const Value t299768 = q3_122295; ({ const Value t299769[] = {TX(3492), t_122294}; invoke(t299768, NM(2514), SITE(202375), t299769, uint32_t(2)); }); }), (truthy(({ const Value t299770 = q3_122295; ({ const Value t299771[] = {TX(3492), t_122294}; invoke(t299770, NM(2514), SITE(202376), t299771, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_122294), 12.0) > 8.0) ? TX(3002) : TX(2))), TX(4956)})); });
if (go4_122296) {
(void)({ const Value t299773 = p_122293; ({ const Value t299774[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t299775[] = {q3_122295, Value(1.3)}; call(G.pit2_6642, undefined, t299775, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w23100, "", 1, {}, 2)), Value((-0.07))}; invoke(t299773, NM(664), SITE(202377), t299774, uint32_t(4)); }); });
}
return undefined;
}
// live 191362
Value w23128(const Call& c) { Globals& G = *now_; (void)c;     Value p_122388 = c[0]; Value t_122389 = c[1]; Value q3_122390 = c[2]; 
double y_122391 = (num(get(q3_122390, NM(542), SITE(202473))) / 2.0); double j_122392 = ({ double t299995 = (0.003 * num(({ const Value t299994[] = {Value((num(t_122389) * 17.0))}; call(G.sin12_6597, undefined, t299994, uint32_t(1)); }))); (t299995 * (truthy(get(q3_122390, NM(780), SITE(202474))) ? 0.0 : 1.0)); });
(void)f6784(p_122388, TX(265), Value((0.42 + j_122392)), Value((y_122391 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_6647, NM(2222), SITE(202475)));
(void)({ const Value t299996 = p_122388; ({ const Value t299997[] = {listed({listed({Value(0.42), Value((y_122391 - 0.07))}), listed({Value(0.52), Value((y_122391 - 0.1))}), listed({Value(0.53), Value((y_122391 - 0.02))}), listed({Value(0.43), Value((y_122391 + 0.02))})}), TX(18514), Value(0.0)}; invoke(t299996, NM(124), SITE(202476), t299997, uint32_t(3)); }); });
(void)f6784(p_122388, TX(4984), Value((0.5 + j_122392)), Value((y_122391 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t299998 = object(1); copyInto(t299998, get(G.CUFF_6647, NM(2222), SITE(202477))); Value{t299998}; }));
return undefined;
}
// what 191382
Value w23133(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122407 = c[0]; Value h4_122408 = c[1]; 
(void)({ const Value t300033 = p2_122407; ({ const Value t300034[] = {add(element(h4_122408, 0.0), Value(0.055)), Value((num(element(h4_122408, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17827), G.INK22_6594, Value(0.012), Value(0.003)}; invoke(t300033, NM(61), SITE(202498), t300034, uint32_t(8)); }); });
(void)({ const Value t300035 = p2_122407; ({ const Value t300036[] = {add(element(h4_122408, 0.0), Value(0.055)), add(element(h4_122408, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1864), G.INK22_6594, Value(0.006), Value(0.003)}; invoke(t300035, NM(61), SITE(202499), t300036, uint32_t(8)); }); });
return undefined;
}
// what 191516
Value w23164(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122497 = c[0]; 
return ({ const Value t300241 = p2_122497; ({ const Value t300242[] = {TX(18546), TX(18547), G.INK22_6594, Value(0.004)}; invoke(t300241, NM(550), SITE(202602), t300242, uint32_t(4)); }); });
}
// frame 192207
Value w23279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_122826 = c[0]; 
if (truthy(get(self, NM(220), SITE(203407)))) {
(void)({ const Value t301255 = get(self, NM(1514), SITE(203408)); ({ const Value t301256[] = {dt_122826}; invoke(t301255, NM(386), SITE(203409), t301256, uint32_t(1)); }); });
} else {
(void)({ const Value t301257 = get(self, NM(4253), SITE(203410)); ({ const Value t301258[] = {dt_122826}; invoke(t301257, NM(386), SITE(203411), t301258, uint32_t(1)); }); });
}
return undefined;
}
// function 192305
Value w23303(const Call& c) { (void)c;   const double k_122897 = num(c.fn->held_()[0]); const Value q2_122880 = c.fn->held_()[1];  Value s2_122898 = c[0]; Value y_122899 = c[1]; Value i_122900 = c[2]; 
return add(s2_122898, Value((truthy(i_122900) ? Jmax(0.0, (k_122897 * (num(y_122899) - num(({ Value t301411 = get(q2_122880, NM(1465), SITE(203558)); element(t301411, (num(i_122900) - 1.0)); }))))) : 0.0)));
}
// function 192306
Value w23304(const Call& c) { (void)c;   const Value z_122884 = c.fn->held_()[0];  Value i_122901 = c[0]; 
return ({ const Value t301414 = ({ const Value t301412 = listed({Value(0.0), Value(1.0)}); ({ const Value t301413[] = {Value(function(w23305, "", 1, {z_122884, i_122901}, 2))}; invoke(t301412, NM(16), SITE(203559), t301413, uint32_t(1)); }); }); ({ const Value t301415[] = {TX(2)}; invoke(t301414, NM(17), SITE(203560), t301415, uint32_t(1)); }); });
}
// asia 192576
Value w23349(const Call& c) { Globals& G = *now_; (void)c;     Value p_123110 = c[0]; 
(void)({ const Value t301918 = p_123110; ({ const Value t301919[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.2), TX(18808), G.INK23_6677, Value(0.006), Value(0.01)}; invoke(t301918, NM(61), SITE(203901), t301919, uint32_t(8)); }); });
(void)({ const Value t301920 = p_123110; ({ const Value t301921[] = {Value((-0.17)), Value(0.07), Value(0.34), Value(0.05), TX(18780), Value(0.0)}; invoke(t301920, NM(61), SITE(203902), t301921, uint32_t(6)); }); });
(void)({ const Value t301922 = p_123110; ({ const Value t301923[] = {Value(0.1), Value(0.15), Value(0.018), TX(18775), Value(0.0)}; invoke(t301922, NM(171), SITE(203903), t301923, uint32_t(5)); }); });
return undefined;
}
// japan 192592
Value w23352(const Call& c) { Globals& G = *now_; (void)c;     Value p_123117 = c[0]; 
(void)({ const Value t301938 = p_123117; ({ const Value t301939[] = {Value((-0.19)), Value(0.0), Value(0.38), Value(0.05), TX(18575), G.INK23_6677, Value(0.006)}; invoke(t301938, NM(61), SITE(203909), t301939, uint32_t(7)); }); });
(void)({ const Value t301940[] = {p_123117, Value(0.0), Value(0.25), Value(0.2), Value(9.0), Value(14.0), made(SHAPE(1685), {TX(18575)})}; call(G.clockface2_6699, undefined, t301940, uint32_t(7)); });
return undefined;
}
// back 192985
Value w23433(const Call& c) { Globals& G = *now_; (void)c;     Value p_123349 = c[0]; Value w_123350 = c[1]; Value h4_123351 = c[2]; 
(void)({ const Value t302412[] = {p_123349, Value((-0.1)), add(w_123350, Value(0.2)), add(h4_123351, Value(0.2)), TX(18852)}; call(G.block7_6561, undefined, t302412, uint32_t(5)); });
(void)({ const Value t302413 = p_123349; ({ const Value t302414[] = {Value((-0.1)), Value((-2.0)), add(w_123350, Value(0.2)), Value(2.0), ({ const Value t302415 = p_123349; ({ const Value t302416[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18853)}), listed({Value(1.0), TX(18854)})}; invoke(t302415, NM(127), SITE(204103), t302416, uint32_t(6)); }); }), Value(0.0)}; invoke(t302413, NM(61), SITE(204104), t302414, uint32_t(6)); }); });
(void)({ const Value t302417 = p_123349; ({ const Value t302418[] = {Value((-0.1)), Value(0.0), add(w_123350, Value(0.2)), Value(0.1), TX(18154), Value(0.0)}; invoke(t302417, NM(61), SITE(204105), t302418, uint32_t(6)); }); });
for (Walk t302419(listed({Value(1.95), Value(5.45)})); t302419.next();) { Value a2_123352 = t302419.now();
(void)({ const Value t302420 = p_123349; ({ const Value t302421[] = {a2_123352, Value((-0.5)), Value(0.05), Value(0.5), TX(18855), Value(0.0)}; invoke(t302420, NM(61), SITE(204106), t302421, uint32_t(6)); }); });
}
(void)({ const Value t302422 = p_123349; ({ const Value t302423[] = {Value(3.9), Value((-0.2)), Value(0.55), Value(0.1), TX(18856), Value(0.0)}; invoke(t302422, NM(549), SITE(204107), t302423, uint32_t(6)); }); });
(void)({ const Value t302424 = p_123349; ({ const Value t302425[] = {Value(4.5), Value((-0.27)), Value(0.2), Value(0.04), TX(18857), Value(0.0)}; invoke(t302424, NM(549), SITE(204108), t302425, uint32_t(6)); }); });
(void)({ const Value t302426 = p_123349; ({ const Value t302427[] = {Value(3.3), Value((-0.15)), Value(0.14), Value(0.03), TX(18858), Value(0.0)}; invoke(t302426, NM(549), SITE(204109), t302427, uint32_t(6)); }); });
(void)({ const Value t302428 = p_123349; ({ const Value t302429[] = {Value(0.3), Value(1.35), Value(1.5), Value(0.05), TX(17848), G.INK23_6677, Value(0.01)}; invoke(t302428, NM(61), SITE(204110), t302429, uint32_t(7)); }); });
for (Walk t302430(listed({listed({Value(0.45), TX(17835)}), listed({Value(0.75), TX(18815)}), listed({Value(1.05), TX(4161)}), listed({Value(1.4), TX(1840)})})); t302430.next();) { const Value t302431 = listOf(t302430.now()); Value a2_123353 = element(t302431, 0.0); Value c2_123354 = element(t302431, 1.0);
(void)({ const Value t302432 = p_123349; ({ const Value t302433[] = {a2_123353, Value(1.4), Value(0.2), Value(0.28), c2_123354, G.INK23_6677, Value(0.01)}; invoke(t302432, NM(61), SITE(204111), t302433, uint32_t(7)); }); });
}
if (truthy(G.lying_2426)) { (void)({ const Value t302434 = p_123349; ({ const Value t302435[] = {Value(0.95), Value(0.0), Value(function(w23434, "", 1, {}, 2))}; invoke(t302434, NM(664), SITE(204112), t302435, uint32_t(3)); }); });
 }
(void)({ const Value t302436 = p_123349; ({ const Value t302437[] = {Value(5.95), Value(0.95), Value(1.1), Value(1.15), TX(17858), G.INK23_6677, Value(0.016)}; invoke(t302436, NM(61), SITE(204113), t302437, uint32_t(7)); }); });
for (Walk t302438(listed({listed({Value(6.15), Value(1.2)}), listed({Value(6.35), Value(1.2)}), listed({Value(6.6), Value(1.15)})})); t302438.next();) { const Value t302439 = listOf(t302438.now()); Value a2_123356 = element(t302439, 0.0); Value b_123357 = element(t302439, 1.0);
(void)({ const Value t302440 = p_123349; ({ const Value t302441[] = {listed({listed({a2_123356, b_123357}), listed({a2_123356, add(b_123357, Value(0.55))})}), TX(12078), Value(0.04)}; invoke(t302440, NM(117), SITE(204114), t302441, uint32_t(3)); }); });
}
(void)({ const Value t302442 = p_123349; ({ const Value t302443[] = {Value(2.9), Value(1.5), Value(0.62), Value(0.22), TX(17858), G.INK23_6677, Value(0.012)}; invoke(t302442, NM(61), SITE(204115), t302443, uint32_t(7)); }); });
(void)({ const Value t302444 = p_123349; ({ const Value t302445[] = {TX(4564), Value(3.21), Value(1.64), Value(0.07), TX(18121)}; invoke(t302444, NM(174), SITE(204116), t302445, uint32_t(5)); }); });
for (Walk t302446(listed({Value(3.0), Value(3.2), Value(3.4)})); t302446.next();) { Value a2_123358 = t302446.now();
(void)({ const Value t302447 = p_123349; ({ const Value t302448[] = {listed({listed({a2_123358, Value(1.58)}), listed({a2_123358, Value(1.52)}), listed({add(a2_123358, Value(0.03)), Value(1.53)})}), TX(4161), Value(0.014)}; invoke(t302447, NM(117), SITE(204117), t302448, uint32_t(3)); }); });
}
return undefined;
}
// began 193451
Value w23511(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(204737)), NM(2254), SITE(204738)))) {
(void)({ const bool t303061 = true; set(get(get(self, NM(103), SITE(204739)), NM(2254), SITE(204740)), NM(176), Value(t303061), SITE(204741)); t303061; });
}
(void)({ const Value t303062 = self; invoke(t303062, NM(35), SITE(204742), nullptr, uint32_t(0)); });
return undefined;
}
// bark 193592
Value w23548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123569 = c[0]; Value t_123570 = c[1]; 
return glue({TX(18927), ({ const Value t303383[] = {({ const Value t303387 = ({ Value t303385; t303385 = ({ const Value t303386 = element(G.RIVALS_5792, id_123569); if (t303386.none()) goto L303384; get(t303386, NM(126), SITE(205138)); }); L303384: t303385; }); truthy(t303387) ? t303387 : TX(2); })}; call(G.h3_6741, undefined, t303383, uint32_t(1)); }), TX(18928), ({ const Value t303388[] = {t_123570}; call(G.h3_6741, undefined, t303388, uint32_t(1)); }), TX(2803)});
}
// function 193702
Value w23602(const Call& c) { (void)c;   const Value q2_123682 = c.fn->held_()[0];  Value a2_123685 = c[0]; Value c2_123686 = c[1]; 
return (({ double t303823 = std::fabs((num(get(c2_123686, NM(2305), SITE(205561))) - num(q2_123682))); (t303823 < (std::fabs((num(get(a2_123685, NM(2305), SITE(205562))) - num(q2_123682))) - 1e-9)); }) ? c2_123686 : a2_123685);
}
// function 194171
Value w23713(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6827();
(void)call(G.keepTank_6805, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195980
Value w23961(const Call& c) { Globals& G = *now_; (void)c;     Value l_124224 = c[0]; Value n3_124225 = c[1]; 
return glue({TX(19407), n3_124225, TX(5154), (equal(n3_124225, get(G.S43_6782, NM(702), SITE(207691))) ? TX(2612) : TX(2)), TX(18624), get(l_124224, NM(91), SITE(207692)), (truthy(({ const bool t306047 = equal(n3_124225, get(G.S43_6782, NM(702), SITE(207693))); !t306047 ? Value(t306047) : lengthOf(({ const Value t306046[] = {n3_124225, call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.changed_4797, undefined, t306046, uint32_t(2)); }), SITE(207694)); })) ? TX(19408) : TX(2)), TX(14814), get(l_124224, NM(49), SITE(207695)), TX(18973)});
}
// function 196174
Value w24048(const Call& c) { Globals& G = *now_; (void)c;     Value k_124337 = c[0]; 
return Value(({ Value t306551 = element(get(G.S43_6782, NM(233), SITE(208128)), k_124337); equal(t306551, element(G.SPEED2_323, k_124337)); }));
}
// labels 196249
Value w24062(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306639 = ({ const Value t306637 = G.shEl_7009; ({ const Value t306638[] = {TX(14810)}; invoke(t306637, NM(2589), SITE(208195), t306638, uint32_t(1)); }); }); ({ const Value t306640[] = {Value(function(w24063, "", 1, {}, 2))}; invoke(t306639, NM(21), SITE(208196), t306640, uint32_t(1)); }); });
}
// hear 196812
Value w24125(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124412 = c[0]; Value broke_124413 = c[1]; 
return ({ const Value t307055 = G.runs4_7107; ({ const Value t307056[] = {car3_124412, broke_124413}; invoke(t307055, NM(2197), SITE(208559), t307056, uint32_t(2)); }); });
}
// seen3 196974
Value w24160(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124453 = ({ const Value t307198 = G.tour_7099; invoke(t307198, NM(1718), SITE(208699), nullptr, uint32_t(0)); });
return Value((((((!truthy(get(global(NM(5), SITE(208700)), NM(1162), SITE(208701))) && !truthy(G.sheet9_7007)) && !truthy(G.hello_7003)) && equal(get(G.S43_6782, NM(603), SITE(208702)), TX(3062))) && !!truthy(({ Value t307200; t307200 = ({ const Value t307201 = q2_124453; if (t307201.none()) goto L307199; get(t307201, NM(220), SITE(208703)); }); L307199: t307200; }))) && !less(({ Value t307203; t307203 = ({ const Value t307204 = get(G.tour_7099, NM(1063), SITE(208704)); if (t307204.none()) goto L307202; get(t307204, NM(152), SITE(208705)); }); L307202: t307203; }), Value(0.05), 1)));
}
// function 197294
Value w24218(const Call& c) { (void)c;   const Value l_124529 = c.fn->held_()[0];  Value b_124530 = c[0]; 
return ({ const Value t307546 = get(b_124530, NM(18), SITE(208936)); ({ const Value t307547[] = {TX(5277), ({ const Value t307548 = l_124529; ({ const Value t307549[] = {({ const Value t307550 = get(get(b_124530, NM(105), SITE(208937)), NM(296), SITE(208938)); ({ const Value t307551[] = {Value(1.0)}; invoke(t307550, NM(74), SITE(208939), t307551, uint32_t(1)); }); })}; invoke(t307548, NM(443), SITE(208940), t307549, uint32_t(1)); }); })}; invoke(t307546, NM(19), SITE(208941), t307547, uint32_t(2)); }); });
}
// seen 197298
Value w24220(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t307555; t307555 = ({ const Value t307556 = get(G.rum_7169, NM(3866), SITE(208942)); if (t307556.none()) goto L307554; ({ const Value t307557[] = {TX(4931)}; invoke(t307556, NM(2818), SITE(208943), t307557, uint32_t(1)); }); }); L307554: t307555; });
}
 catch (Thrown& t307553) { (void)t307553; 
} }
(void)f6900();
if (equal(G.sheet9_7007, TX(19379))) {
(void)f6867(G.sheet9_7007, Value(true));
}
if (!truthy(get(G.pad2_7170, NM(220), SITE(208944)))) {
(void)({ const Value t307558[] = {null}; call(G.point_7151, undefined, t307558, uint32_t(1)); });
}
return undefined;
}
// function 197318
Value w24236(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t307566 = true; set(G.S43_6782, NM(1878), Value(t307566), SITE(208948)); t307566; });
(void)({ const Value t307567 = G.host4_6763; ({ const Value t307568[] = {TX(5199), made(SHAPE(119), {Value(0.0)})}; invoke(t307567, NM(2538), SITE(208949), t307568, uint32_t(2)); }); });
return undefined;
}
// lightly 197698
Value w24279(const Call& c) { Globals& G = *now_; (void)c;     Value t_124586 = c[0]; 
Value now4_124587 = ({ const Value t307816 = global(NM(218), SITE(209161)); invoke(t307816, NM(219), SITE(209162), nullptr, uint32_t(0)); }); Value on14_124588 = ({ const bool t307818 = (((((less(get(G.S43_6782, NM(392), SITE(209163)), Value(0.04), 1) && less(get(G.S43_6782, NM(392), SITE(209164)), Value(0.5), 2)) && less(get(G.S43_6782, NM(2027), SITE(209165)), Value(0.3), 0)) && (std::fabs(num(get(t_124586, NM(1992), SITE(209166)))) < 1.0)) && less(get(t_124586, NM(2542), SITE(209167)), Value(0.0), 1)) && !truthy(G.handOn_6881)); !t307818 ? Value(t307818) : get(({ const Value t307817[] = {get(t_124586, NM(2632), SITE(209168))}; call(G.beams2_4549, undefined, t307817, uint32_t(1)); }), NM(1618), SITE(209169)); });
if (!truthy(on14_124588)) {
{
(void)(G.lightAt3_7198 = Value(0.0));
return Value(false);
}
}
(void)({ Value t307819 = G.lightAt3_7198; if (!truthy(t307819)) { t307819 = now4_124587; G.lightAt3_7198 = t307819; } t307819; });
return Value(((num(now4_124587) - num(G.lightAt3_7198)) > 900.0));
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f68, "loads.js:40 quad2"},
{(const void*)w257, "carart.js:1382 function"},
{(const void*)f379, "tunnelwall.js:20 fittings"},
{(const void*)f423, "trains.js:11 r4"}, {(const void*)w423, "trains.js:11 r4"},
{(const void*)w438, "shadows.js:37 function"},
{(const void*)f499, "germanykit.js:28 at19"},
{(const void*)f649, "germanyland.js:152 r4"}, {(const void*)w649, "germanyland.js:152 r4"},
{(const void*)w725, "road.js:161 function"},
{(const void*)f755, "road.js:34 levelOf2"},
{(const void*)w863, "roadcars.js:98 function"},
{(const void*)f885, "roadkit.js:45 bendOf"},
{(const void*)f887, "roadkit.js:54 postsIn"},
{(const void*)f1124, "wildkin.js:48 hands2"},
{(const void*)f1158, "gallery.js:7 bank2"},
{(const void*)w1193, "stationroom.js:71 r4"},
{(const void*)f1194, "stationroom.js:73 I2"}, {(const void*)w1194, "stationroom.js:73 I2"},
{(const void*)w1214, "stationroom.js:97 function"},
{(const void*)w1237, "stationkinds.js:159 function"},
{(const void*)f1284, "restplace.js:23 far8"}, {(const void*)w1284, "restplace.js:23 far8"},
{(const void*)f1296, "restplace.js:41 stay"},
{(const void*)g1430, "stationlocal.js:110 function"}, {(const void*)w1430, "stationlocal.js:110 function"},
{(const void*)g1487, "stationlocal.js:139 function"}, {(const void*)w1487, "stationlocal.js:139 function"},
{(const void*)w1503, "stationlocal.js:149 function"},
{(const void*)w1558, "stationwild.js:19 function"},
{(const void*)w1752, "stationrest.js:71 function"},
{(const void*)w1756, "stationrest.js:71 function"},
{(const void*)w1782, "stationmoonrest.js:30 function"},
{(const void*)w1845, "stationmoon.js:16 function"},
{(const void*)f1999, "clouds.js:213 heaven"},
{(const void*)w2008, "clouds.js:243 function"},
{(const void*)f2158, "roadpaint.js:49 g"}, {(const void*)w2158, "roadpaint.js:49 g"},
{(const void*)f2176, "roadpaint.js:68 loose3"}, {(const void*)w2176, "roadpaint.js:68 loose3"},
{(const void*)w2204, "roadpaint.js:80 function"},
{(const void*)f2276, "roadview.js:172 h4"},
{(const void*)w2417, "roadview.js:571 function"},
{(const void*)f2428, "roadview.js:579 top3"},
{(const void*)f2456, "roadview.js:634 fill"}, {(const void*)w2456, "roadview.js:634 fill"},
{(const void*)w2510, "roadview.js:750 function"},
{(const void*)w2590, "roadview.js:195 function"},
{(const void*)w2880, "nevadaland.js:107 function"},
{(const void*)f2990, "africahouses.js:24 q2"},
{(const void*)w3014, "africalittles.js:106 function"},
{(const void*)f3077, "africamarket.js:63 hall5"},
{(const void*)w3084, "africamarket.js:67 function"},
{(const void*)f3092, "asiaview.js:28 crop"}, {(const void*)w3092, "asiaview.js:28 crop"},
{(const void*)f3209, "asiaplaces.js:109 windows3"},
{(const void*)f3637, "moonsky.js:30 picture2"},
{(const void*)f3686, "moonlockview.js:108 stands"},
{(const void*)w3964, "japansights.js:37 function"},
{(const void*)f4021, "japanroad.js:27 ring7"},
{(const void*)w4066, "coarse.js:54 function"},
{(const void*)w4078, "coarse.js:79 function"},
{(const void*)f4103, "bridges.js:31 box11"},
{(const void*)f4116, "bridges.js:48 P15"},
{(const void*)f4117, "bridges.js:49 W9"},
{(const void*)w4175, "earth.js:84 function"},
{(const void*)w4195, "earth.js:93 function"},
{(const void*)w4256, "gorge.js:82 function"},
{(const void*)f4278, "stand.js:39 r4"},
{(const void*)f4344, "roofs.js:90 face7"},
{(const void*)f4391, "borewall.js:7 wall6"},
{(const void*)f4416, "borewall.js:49 M7"},
{(const void*)w4418, "borewall.js:52 function"},
{(const void*)f4544, "stop.js:17 ground4"},
{(const void*)f4588, "form3.js:67 apart3"},
{(const void*)w4703, "form3.js:178 function"},
{(const void*)f4808, "storypeople.js:36 sc"},
{(const void*)w4824, "meet.js:10 z"},
{(const void*)f4847, "meet.js:68 pole3"},
{(const void*)w4895, "meet.js:129 function"},
{(const void*)w4942, "tokyo.js:26 draw"},
{(const void*)f4989, "wetland.js:13 W9"},
{(const void*)w5053, "solid.js:8 function"},
{(const void*)w5080, "solid.js:24 function"},
{(const void*)f5148, "solid.js:74 X"},
{(const void*)f5224, "solid.js:137 quad2"},
{(const void*)w5298, "moonview.js:38 function"},
{(const void*)w5303, "moonview.js:39 function"},
{(const void*)w5417, "ground.js:29 function"},
{(const void*)f5420, "ground.js:34 t"},
{(const void*)f5431, "rival.js:27 voice"},
{(const void*)f5449, "pace.js:14 sheetOf2"},
{(const void*)w5464, "radio.js:23 function"},
{(const void*)w5554, "builder.js:28 function"},
{(const void*)f5946, "career.js:877 seasonEnd"},
{(const void*)w5955, "career.js:892 function"},
{(const void*)w5962, "career.js:904 function"},
{(const void*)f6024, "shopyard.js:7 dim15"}, {(const void*)w6024, "shopyard.js:7 dim15"},
{(const void*)w6050, "shoprudy.js:33 function"},
{(const void*)w6075, "shoprudy.js:41 function"},
{(const void*)w6143, "shopunder.js:47 function"},
{(const void*)w6178, "shopollie.js:70 function"},
{(const void*)w6249, "shopdrive.js:40 function"},
{(const void*)f6355, "shopshed.js:29 blanket"},
{(const void*)w6435, "shopshed.js:219 function"},
{(const void*)w6446, "shopshed.js:231 view"},
{(const void*)w6482, "shopshed.js:263 function"},
{(const void*)w6538, "shoppaint.js:36 function"},
{(const void*)f6660, "shoplife.js:77 idle4"},
{(const void*)w6903, "main.js:658 function"},
{(const void*)w6952, "units.js:17 set"},
{(const void*)w7022, "draw.js:179 keys"},
{(const void*)w7210, "dials2.js:127 back"},
{(const void*)w7298, "dials2.js:353 live"},
{(const void*)w7309, "dials2.js:376 function"},
{(const void*)w7338, "dials2.js:438 function"},
{(const void*)w7355, "dials.js:6 clamp2"},
{(const void*)w7387, "dials.js:81 box"},
{(const void*)w7640, "dials.js:549 ink"},
{(const void*)w7696, "clocks.js:47 function"},
{(const void*)w7772, "clocks.js:273 function"},
{(const void*)w7820, "report.js:18 function"},
{(const void*)w7828, "report.js:27 start"},
{(const void*)w7919, "motion.js:48 step"},
{(const void*)w7933, "motion.js:107 fields"},
{(const void*)w8053, "threewheel.js:38 function"},
{(const void*)f8083, "traffic.js:13 c2"},
{(const void*)w8084, "traffic.js:15 sec"},
{(const void*)w8166, "traffic.js:208 discs"},
{(const void*)w8196, "traffic.js:263 back"},
{(const void*)w8248, "traffic.js:348 LOG"},
{(const void*)w8347, "traffic.js:515 first"},
{(const void*)w8368, "traffic.js:556 front"},
{(const void*)w8397, "traffic.js:612 rear"},
{(const void*)w8578, "bones.js:39 lines"},
{(const void*)w8593, "dusk.js:19 st2"},
{(const void*)w8599, "dusk.js:22 side2"},
{(const void*)w8603, "dusk.js:24 function"},
{(const void*)w8662, "carart.js:1482 one"},
{(const void*)w8688, "carart.js:1501 rgb4"},
{(const void*)w8795, "young.js:658 bonnet"},
{(const void*)w8848, "street.js:3 cut"},
{(const void*)f8960, "icons.js:308 sp"},
{(const void*)w9014, "cars3.js:63 front"},
{(const void*)w9037, "cars3.js:261 dash"},
{(const void*)w9054, "cars3.js:405 rear"},
{(const void*)w9106, "groupc.js:5 bulb"},
{(const void*)w9140, "hoods.js:16 function"},
{(const void*)w9155, "hoods.js:39 draw"},
{(const void*)w9165, "hoods.js:55 draw"},
{(const void*)w9264, "room.js:68 function"},
{(const void*)w9324, "icons.js:40 before"},
{(const void*)w9530, "sightnames.js:48 say"},
{(const void*)w9621, "germanyview.js:87 ground2"},
{(const void*)w9733, "slabs.js:34 rimOf"},
{(const void*)w9734, "pumproofs.js:12 german"},
{(const void*)w9811, "germanystation.js:59 function"},
{(const void*)f9866, "alpsview.js:54 foot8"},
{(const void*)w10015, "germanysights.js:112 function"},
{(const void*)w10045, "germanysights.js:186 function"},
{(const void*)w10061, "germanyland.js:25 function"},
{(const void*)w10117, "germanyland.js:162 fountain"},
{(const void*)w10140, "germanyregions.js:7 autumn"},
{(const void*)f10207, "germanylittles.js:91 pt"},
{(const void*)w10221, "germanylittles.js:111 breakdown"},
{(const void*)w10235, "europe.js:23 birch"},
{(const void*)w10269, "groves.js:31 over5"},
{(const void*)w10294, "roadfine.js:40 placed2"},
{(const void*)w10319, "roadfine.js:78 crank6"},
{(const void*)w10380, "roadhorn.js:68 function"},
{(const void*)w10400, "roadfast.js:13 wait"},
{(const void*)w10497, "roadsolid.js:49 ours"},
{(const void*)w10501, "roadsolid.js:60 lean"},
{(const void*)w10627, "roadpast.js:22 run"},
{(const void*)w10668, "traffic.js:36 function"},
{(const void*)w10686, "traffic.js:82 back_"},
{(const void*)w10700, "traffic.js:111 function"},
{(const void*)w11028, "wildkin.js:9 between2"},
{(const void*)w11109, "roadside.js:94 function"},
{(const void*)w11111, "roadside.js:99 bays"},
{(const void*)f11198, "stationroom.js:47 inside13"},
{(const void*)w11258, "roadstop.js:74 function"},
{(const void*)w11300, "roadstop.js:148 move"},
{(const void*)w11303, "roadstop.js:165 function"},
{(const void*)g11401, "stationplays.js:81 push"}, {(const void*)w11401, "stationplays.js:81 push"},
{(const void*)w11445, "stationplays.js:107 function"},
{(const void*)w11635, "stationlife.js:210 function"},
{(const void*)w11994, "weather.js:88 function"},
{(const void*)w12015, "weather.js:196 function"},
{(const void*)w12087, "wild.js:98 snowman"},
{(const void*)w12351, "crops.js:15 mixc2"},
{(const void*)w12407, "roaddust.js:84 pieces"},
{(const void*)w12426, "light.js:14 lin1"},
{(const void*)w12427, "light.js:16 s8"},
{(const void*)w12487, "roadview.js:81 dyke"},
{(const void*)w12493, "roadview.js:95 seaShare"},
{(const void*)w12669, "alpsvillage.js:83 snow"},
{(const void*)w12675, "alpsland.js:9 crag"},
{(const void*)w12683, "alpsland.js:22 has4"},
{(const void*)f12905, "nevadaview.js:182 wood5"},
{(const void*)w12919, "nevadaview.js:221 drivein"},
{(const void*)w13012, "nevadaland.js:6 function"},
{(const void*)w13167, "nevadasights.js:40 adobe"},
{(const void*)w13351, "nevadalittles.js:93 skaters"},
{(const void*)w13385, "nevadalittles.js:129 function"},
{(const void*)w13405, "nevadalittles.js:153 petrilogs"},
{(const void*)w13439, "nevadacity.js:7 function"},
{(const void*)w13445, "nevadacity.js:11 function"},
{(const void*)w13532, "africaplants.js:16 thorn"},
{(const void*)w13568, "africaplants.js:35 function"},
{(const void*)w13663, "africalittles.js:65 maizewomen"},
{(const void*)w13706, "africaview.js:7 wide2"},
{(const void*)w13771, "africaview.js:67 mosque"},
{(const void*)w13850, "africamarket.js:19 function"},
{(const void*)w13913, "asiaview.js:15 box"},
{(const void*)f14001, "asiaview.js:249 w"},
{(const void*)w14037, "asiaview.js:332 cranes"},
{(const void*)w14066, "asiaview.js:377 kite"},
{(const void*)w14115, "asiaplaces.js:21 function"},
{(const void*)w14261, "africaplaces.js:138 function"},
{(const void*)w14265, "africaplaces.js:144 viewstalls"},
{(const void*)w14385, "africa.js:92 species"},
{(const void*)w14429, "asiabazaar.js:23 function"},
{(const void*)w14490, "asia.js:9 flat7"},
{(const void*)w14616, "floridaview.js:184 chickees"},
{(const void*)w14626, "floridaview.js:195 whitechapel"},
{(const void*)w14644, "floridaview.js:213 function"},
{(const void*)w14678, "floridaview.js:254 kayaks"},
{(const void*)w14679, "floridaview.js:256 flats"},
{(const void*)w14730, "floridaplaces.js:7 P04"},
{(const void*)w14748, "floridaplaces.js:30 dunes2"},
{(const void*)w14835, "floridaplaces.js:213 spongeboats"},
{(const void*)w14900, "floridaplaces.js:284 morningriders"},
{(const void*)w14947, "florida.js:5 night6"},
{(const void*)w15017, "moonlock.js:21 locksNear"},
{(const void*)w15061, "moonstamp.js:16 box"},
{(const void*)w15071, "moonstamp.js:35 step2"},
{(const void*)f15101, "moonstamp.js:78 r4"},
{(const void*)w15213, "mooncity.js:15 function"},
{(const void*)w15361, "moonsights.js:62 measures"},
{(const void*)f15533, "japankit.js:74 post2"},
{(const void*)w15553, "japankit.js:99 susuki"},
{(const void*)w15568, "japankit.js:116 function"},
{(const void*)w15586, "japantokyo.js:21 flank2"},
{(const void*)w15619, "japantokyo.js:156 function"},
{(const void*)w15626, "japantokyo.js:208 stretch"},
{(const void*)f15666, "japanplaces.js:23 low9"}, {(const void*)w15666, "japanplaces.js:23 low9"},
{(const void*)w15674, "japanplaces.js:33 function"},
{(const void*)f15678, "japanplaces.js:35 X"},
{(const void*)w15691, "japanplaces.js:42 function"},
{(const void*)w15804, "japanlittles.js:78 mikoshi"},
{(const void*)w15821, "japanlittles.js:91 deliveryman"},
{(const void*)w15906, "japanview.js:24 S19"},
{(const void*)w16042, "stamps.js:59 function"},
{(const void*)w16092, "gorge.js:31 below3"},
{(const void*)w16100, "sown.js:3 mul"},
{(const void*)w16267, "sites.js:49 trolley"},
{(const void*)w16277, "sites.js:63 mobile"},
{(const void*)w16433, "stop.js:16 box"},
{(const void*)f16589, "moon.js:115 u"},
{(const void*)w16882, "gate.js:12 lonely"},
{(const void*)f16949, "scene.js:75 g"},
{(const void*)w16975, "scene.js:131 dip"},
{(const void*)w16985, "scene.js:152 floor"},
{(const void*)w17013, "scene.js:191 function"},
{(const void*)w17061, "scene.js:224 function"},
{(const void*)w17097, "scene.js:256 growing"},
{(const void*)w17231, "scene.js:420 sunned"},
{(const void*)f17435, "maker.js:18 air"}, {(const void*)w17435, "maker.js:18 air"},
{(const void*)w17453, "mirror.js:10 constructor"},
{(const void*)f17467, "mirror.js:24 back6"},
{(const void*)w17550, "moonview.js:85 function"},
{(const void*)w17641, "fall.js:5 function"},
{(const void*)f17737, "view.js:79 part3"},
{(const void*)w17844, "cab.js:66 function"},
{(const void*)w17987, "scene.js:284 skip"},
{(const void*)w17993, "scene.js:300 event"},
{(const void*)w17995, "scene.js:313 engineGoes"},
{(const void*)w18028, "scene.js:424 rest"},
{(const void*)w18113, "crash.js:68 look"},
{(const void*)f18202, "strip.js:38 m3"},
{(const void*)w18206, "strip.js:43 function"},
{(const void*)w18216, "strip.js:91 said"},
{(const void*)w18308, "garage.js:60 function"},
{(const void*)w18350, "together.js:10 myCar"},
{(const void*)w18429, "rivals.js:25 skillOf"},
{(const void*)w18530, "evening.js:116 told"},
{(const void*)w18553, "crowd.js:99 function"},
{(const void*)g18632, "crowd.js:288 loop"}, {(const void*)w18632, "crowd.js:288 loop"},
{(const void*)w18673, "surroundlife.js:37 function"},
{(const void*)w18781, "surroundlife.js:152 function"},
{(const void*)w18794, "surroundlife.js:165 function"},
{(const void*)w18808, "surroundlife.js:179 function"},
{(const void*)w18878, "surround.js:43 function"},
{(const void*)w18928, "surround.js:95 function"},
{(const void*)w18947, "surround.js:115 function"},
{(const void*)w18996, "surround.js:163 function"},
{(const void*)w19014, "surround.js:173 i_"},
{(const void*)w19093, "station.js:9 db2"},
{(const void*)w19101, "station.js:37 play"},
{(const void*)w19127, "station.js:93 C7"},
{(const void*)w19162, "station.js:153 function"},
{(const void*)w19265, "announcer.js:62 function"},
{(const void*)g19267, "announcer.js:64 function"}, {(const void*)w19267, "announcer.js:64 function"},
{(const void*)w19466, "venue.js:99 floor"},
{(const void*)f19494, "venue.js:126 q2"},
{(const void*)f19509, "venue.js:151 tone3"}, {(const void*)w19509, "venue.js:151 tone3"},
{(const void*)w19560, "board.js:40 function"},
{(const void*)w19565, "board.js:45 function"},
{(const void*)w19634, "plume.js:17 smoke"},
{(const void*)w19635, "plume.js:28 constructor"},
{(const void*)w19637, "plume.js:30 step"},
{(const void*)w19698, "offroad.js:4 ease15"},
{(const void*)w19736, "tour.js:35 put"},
{(const void*)w20034, "fed.js:10 on3"},
{(const void*)w20066, "heat.js:52 wake"},
{(const void*)w20133, "story.js:93 then"},
{(const void*)w20152, "story.js:124 none"},
{(const void*)w20179, "story.js:175 then"},
{(const void*)w20212, "story.js:240 tease"},
{(const void*)w20216, "story.js:247 act"},
{(const void*)w20231, "story.js:269 then"},
{(const void*)w20246, "story.js:290 ask"},
{(const void*)w20263, "story.js:320 act"},
{(const void*)w20285, "story.js:354 lines"},
{(const void*)w20330, "story.js:432 log"},
{(const void*)w20440, "career.js:187 note"},
{(const void*)w20442, "career.js:191 function"},
{(const void*)w20493, "career.js:276 person5"},
{(const void*)w20519, "career.js:320 plain11"},
{(const void*)w20554, "career.js:413 sellsFor"},
{(const void*)w20708, "career.js:590 loan"},
{(const void*)w20802, "career.js:829 roundPay"},
{(const void*)w20829, "career.js:956 cond"},
{(const void*)f20865, "career.js:1001 d"},
{(const void*)w20951, "career.js:1051 function"},
{(const void*)w21031, "careerrun.js:68 tick"},
{(const void*)w21388, "shopollie.js:188 at"},
{(const void*)w21410, "shophome.js:1 extras"},
{(const void*)w21514, "shophome.js:39 function"},
{(const void*)w21618, "shophome.js:148 function"},
{(const void*)w21627, "shopshed.js:6 kin4"},
{(const void*)w21659, "shopshed.js:66 plan"},
{(const void*)w21738, "shopshed.js:204 hazyAt"},
{(const void*)w21745, "shopshed.js:291 bow3"},
{(const void*)w21756, "shopacts.js:8 S39"},
{(const void*)w21801, "shoplife.js:22 at"},
{(const void*)w21905, "shoplife.js:56 function"},
{(const void*)g21966, "shopsound.js:32 some2"}, {(const void*)w21966, "shopsound.js:32 some2"},
{(const void*)w22079, "shop.js:106 person"},
{(const void*)w22100, "shopview.js:13 function"},
{(const void*)w22106, "shopview.js:18 hold"},
{(const void*)w22108, "shopview.js:18 function"},
{(const void*)w22241, "shopfilm.js:37 hold"},
{(const void*)w22257, "shopfilm.js:55 function"},
{(const void*)w22316, "firstplaces.js:104 box"},
{(const void*)w22393, "firstevening.js:76 engine"},
{(const void*)w22407, "firstevening.js:99 wall"},
{(const void*)w22496, "tin.js:46 count"},
{(const void*)w22584, "lastweek.js:92 cup"},
{(const void*)w22590, "weekcard.js:27 mid5"},
{(const void*)w22601, "weekcard.js:35 block7"},
{(const void*)w22619, "weekcard.js:63 trailer"},
{(const void*)w22648, "weekcard.js:95 function"},
{(const void*)w22698, "weekcard.js:131 live"},
{(const void*)f22846, "storyart.js:37 at19"},
{(const void*)w22963, "storyart.js:120 function"},
{(const void*)w23024, "storyart.js:144 back"},
{(const void*)w23097, "storyart.js:189 live"},
{(const void*)w23128, "storyart.js:197 live"},
{(const void*)w23133, "storyart.js:199 what"},
{(const void*)w23164, "storyart.js:210 what"},
{(const void*)w23279, "storyview.js:68 frame"},
{(const void*)w23303, "roadpages.js:31 function"},
{(const void*)w23304, "roadpages.js:32 function"},
{(const void*)w23349, "roadcards.js:46 asia"},
{(const void*)w23352, "roadcards.js:46 japan"},
{(const void*)w23433, "roadcards.js:105 back"},
{(const void*)w23511, "careerview.js:126 began"},
{(const void*)w23548, "careerview.js:160 bark"},
{(const void*)w23602, "careerview.js:214 function"},
{(const void*)w23713, "main.js:84 function"},
{(const void*)w23961, "main.js:421 function"},
{(const void*)w24048, "main.js:473 function"},
{(const void*)w24062, "main.js:491 labels"},
{(const void*)w24125, "main.js:552 hear"},
{(const void*)w24160, "main.js:571 seen3"},
{(const void*)w24218, "main.js:632 function"},
{(const void*)w24220, "main.js:632 seen"},
{(const void*)w24236, "main.js:633 function"},
{(const void*)w24279, "main.js:690 lightly"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
