#include "game.hpp"
// function 19251
Value w166(const Call& c) { (void)c;     Value p_9675 = c[0]; 
return element(p_9675, 1.0);
}
// pipesOf 20219
Value f224(Value i_10213, Value d_10214) { Globals& G = *now_; 
Value out10_10215 = Value(object()); Value tips_10216 = Value(array()); Value tubes2_10217 = Value(array()); Value P15_10218 = element(G.PIPES_672, i_10213);
for (Walk t3061(({ const Value t3067 = ({ Value t3063; t3063 = ({ const Value t3065 = ({ const Value t3064 = P15_10218; if (t3064.none()) goto L3062; get(t3064, NM(304), SITE(1475)); }); if (t3065.none()) goto L3062; ({ const Value t3066[] = {TX(67)}; invoke(t3065, NM(20), SITE(1476), t3066, uint32_t(1)); }); }); L3062: t3063; }); truthy(t3067) ? t3067 : Value(array()); })); t3061.next();) { Value ref_10219 = t3061.now();
{
const Value t3070 = listOf(({ const Value t3068 = ref_10219; ({ const Value t3069[] = {TX(115)}; invoke(t3068, NM(20), SITE(1477), t3069, uint32_t(1)); }); })); Value k_10220 = element(t3070, 0.0); Value r4_10221 = element(t3070, 1.0); const Value t3075 = listOf(({ const Value t3073 = ({ const Value t3071 = r4_10221; ({ const Value t3072[] = {TX(114)}; invoke(t3071, NM(20), SITE(1478), t3072, uint32_t(1)); }); }); ({ const Value t3074[] = {global(NM(305), SITE(1479))}; invoke(t3073, NM(16), SITE(1480), t3074, uint32_t(1)); }); })); Value a2_10222 = element(t3075, 0.0); Value t3076 = element(t3075, 1.0); if (t3076.undef()) t3076 = a2_10222; Value b_10223 = t3076;
(void)({ const Value t3077 = construct(global(NM(306), SITE(1481)), nullptr, uint32_t(0)); put(out10_10215, k_10220, t3077); t3077; });
{ Value n3_10224 = a2_10222;
for (; less(n3_10224, b_10223, 2); (n3_10224 = Value((num(n3_10224) + 1.0)))) {
(void)({ const Value t3079 = element(out10_10215, k_10220); ({ const Value t3080[] = {n3_10224}; invoke(t3079, NM(307), SITE(1482), t3080, uint32_t(1)); }); });
} }
}
}
for (Walk t3081(({ const Value t3085 = ({ Value t3083; t3083 = ({ const Value t3084 = P15_10218; if (t3084.none()) goto L3082; get(t3084, NM(308), SITE(1483)); }); L3082: t3083; }); truthy(t3085) ? t3085 : Value(array()); })); t3081.next();) { Value t_10225 = t3081.now();
{
Value m3_10226 = ({ const Value t3086 = t_10225; ({ const Value t3087[] = {regex(TX(228), "")}; invoke(t3086, NM(309), SITE(1484), t3087, uint32_t(1)); }); });
(void)({ const Value t3088 = tubes2_10217; ({ const Value t3089[] = {made(SHAPE(27), {Value(num(element(m3_10226, 1.0))), element(m3_10226, 2.0), ({ const Value t3090[] = {element(m3_10226, 3.0)}; call(G.nums_674, undefined, t3090, uint32_t(1)); })})}; invoke(t3088, NM(2), SITE(1485), t3089, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_10214, NM(189), SITE(1486))) && !truthy(get(d_10214, NM(310), SITE(1487)))) && !truthy(get(d_10214, NM(311), SITE(1488))))) {
(void)({ const Value t3092 = ({ const Value t3091[] = {get(d_10214, NM(312), SITE(1489))}; call(G.split2_673, undefined, t3091, uint32_t(1)); }); ({ const Value t3093[] = {Value(function(w225, "", 2, {out10_10215, d_10214, tubes2_10217, tips_10216}, 2))}; invoke(t3092, NM(21), SITE(1490), t3093, uint32_t(1)); }); });
}
return made(SHAPE(28), {out10_10215, tips_10216, tubes2_10217});
}
// plate2 20289
Value f233(Value c2_10276, Value q2_10277, Value A3_10278, Value tone3_10279) { 
const Value t3194 = listOf(get(q2_10277, NM(8), SITE(1570))); Value y02_10280 = element(t3194, 0.0); Value y12_10281 = element(t3194, 1.0); Value g_10282 = ({ const Value t3195 = c2_10276; ({ const Value t3196[] = {Value(0.0), y12_10281, Value(0.0), y02_10280}; invoke(t3195, NM(301), SITE(1571), t3196, uint32_t(4)); }); });
for (Walk t3197(listed({listed({Value(0.0), TX(235)}), listed({Value(0.3), TX(236)}), listed({Value(0.5), TX(237)}), listed({Value(0.6), TX(238)}), listed({Value(0.78), TX(239)}), listed({Value(1.0), TX(240)})})); t3197.next();) { const Value t3198 = listOf(t3197.now()); Value t_10283 = element(t3198, 0.0); Value n3_10284 = element(t3198, 1.0);
(void)({ const Value t3199 = g_10282; ({ const Value t3200[] = {t_10283, ({ const Value t3201[] = {n3_10284}; call(tone3_10279, undefined, t3201, uint32_t(1)); })}; invoke(t3199, NM(45), SITE(1572), t3200, uint32_t(2)); }); });
}
(void)({ const Value t3202 = A3_10278; set(c2_10276, NM(30), t3202, SITE(1573)); t3202; });
(void)({ const Value t3203 = g_10282; set(c2_10276, NM(27), t3203, SITE(1574)); t3203; });
(void)({ const Value t3204 = c2_10276; ({ const Value t3205[] = {get(q2_10277, NM(124), SITE(1575))}; invoke(t3204, NM(204), SITE(1576), t3205, uint32_t(1)); }); });
return undefined;
}
// function 23563
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_10438 = c.fn->held_()[0]; const Value r12_10435 = c.fn->held_()[1]; const Value p_10425 = c.fn->held_()[2]; const Value q2_10426 = c.fn->held_()[3]; const Value r0_10434 = c.fn->held_()[4];  Value A3_10473 = c[0]; Value i_10474 = c[1]; 
Value B14_10475 = element(L5_10438, ({ Value t3533 = add(i_10474, Value(1.0)); Jmod(num(t3533), num(lengthOf(L5_10438, SITE(1824)))); }));
const Value t3534 = listOf(f254(A3_10473, 1.0, r0_10434, r12_10435)); Value a0_10476 = element(t3534, 0.0); Value a1_10477 = element(t3534, 1.0); const Value t3535 = listOf(f254(B14_10475, (-1.0), r0_10434, r12_10435)); Value b0_10478 = element(t3535, 0.0); Value b1_10479 = element(t3535, 1.0); Value am_10480 = f255(A3_10473, 1.0); Value bm_10481 = f255(B14_10475, (-1.0));
if (truthy(({ const Value t3536 = am_10480; !truthy(t3536) ? t3536 : bm_10481; }))) {
{
double t2_10498 = ({ Value t3537 = am_10480; f256(t3537, a1_10477, bm_10481, b1_10479); });
if (((t2_10498 > 0.0) && (t2_10498 < 0.95))) {
{
(void)(a0_10476 = am_10480);
(void)(b0_10478 = bm_10481);
(void)(am_10480 = (bm_10481 = null));
}
}
}
}
Value ea_10482 = ({ const Value t3538 = am_10480; truthy(t3538) ? t3538 : a1_10477; }); Value eb_10483 = ({ const Value t3539 = bm_10481; truthy(t3539) ? t3539 : b1_10479; }); double ux_10484 = ({ Value t3540 = element(ea_10482, 0.0); (num(t3540) - num(element(a0_10476, 0.0))); }); double uy_10485 = ({ Value t3541 = element(ea_10482, 1.0); (num(t3541) - num(element(a0_10476, 1.0))); }); double t_10486 = ({ Value t3542 = a0_10476; f256(t3542, ea_10482, b0_10478, eb_10483); }); bool one11_10487 = ((t_10486 > 0.0) && (t_10486 < 0.95));
if (one11_10487) {
(void)(a0_10476 = (b0_10478 = listed({add(element(a0_10476, 0.0), Value((ux_10484 * t_10486))), add(element(a0_10476, 1.0), Value((uy_10485 * t_10486)))})));
}
double w_10488 = ({ double t3545 = ({ Value t3543 = element(b1_10479, 0.0); (num(t3543) - num(element(a1_10477, 0.0))); }); Jhypot(t3545, ({ Value t3544 = element(b1_10479, 1.0); (num(t3544) - num(element(a1_10477, 1.0))); })); }); double c2_10489 = Jmin(0.09, (w_10488 * 0.22));
Value p0_10491 = ({ Value t3547 = a0_10476; f258(t3547, ({ const Value t3546 = am_10480; truthy(t3546) ? t3546 : a1_10477; }), c2_10489); }); Value p1_10492 = f258(a1_10477, ({ const Value t3548 = am_10480; truthy(t3548) ? t3548 : a0_10476; }), c2_10489); Value p2_10493 = f258(b1_10479, ({ const Value t3549 = bm_10481; truthy(t3549) ? t3549 : b0_10478; }), c2_10489); Value p3_10494 = ({ Value t3551 = b0_10478; f258(t3551, ({ const Value t3550 = bm_10481; truthy(t3550) ? t3550 : b1_10479; }), c2_10489); }); double g0_10495 = ({ double t3553 = ({ Value t3552 = element(a1_10477, 1.0); std::atan2(num(t3552), num(element(a1_10477, 0.0))); }); (t3553 + (c2_10489 / num(r12_10435))); }); double g1_10496 = ({ double t3555 = ({ Value t3554 = element(b1_10479, 1.0); std::atan2(num(t3554), num(element(b1_10479, 0.0))); }); (t3555 - (c2_10489 / num(r12_10435))); });
(void)({ const Value t3556 = p_10425; ({ Arr* t3557 = array(1); spread(t3557, p0_10491); const Value t3557r = invoke(t3556, NM(326), SITE(1825), t3557->a, uint32_t(t3557->n)); keep(t3557); t3557r; }); });
if (truthy(am_10480)) {
{
(void)({ const Value t3558 = p_10425; ({ Arr* t3559 = array(1); spread(t3559, ({ Value t3560 = am_10480; f258(t3560, a0_10476, (c2_10489 * 0.5)); })); const Value t3559r = invoke(t3558, NM(276), SITE(1826), t3559->a, uint32_t(t3559->n)); keep(t3559); t3559r; }); });
(void)({ const Value t3561 = p_10425; ({ Arr* t3562 = array(2); spread(t3562, am_10480); spread(t3562, f258(am_10480, a1_10477, (c2_10489 * 0.5))); const Value t3562r = invoke(t3561, NM(327), SITE(1827), t3562->a, uint32_t(t3562->n)); keep(t3562); t3562r; }); });
}
}
(void)({ const Value t3563 = p_10425; ({ Arr* t3564 = array(1); spread(t3564, p1_10492); const Value t3564r = invoke(t3563, NM(276), SITE(1828), t3564->a, uint32_t(t3564->n)); keep(t3564); t3564r; }); });
(void)({ const Value t3565 = p_10425; ({ Arr* t3566 = array(3); spread(t3566, a1_10477); t3566->push(Value((num(r12_10435) * std::cos(g0_10495)))); t3566->push(Value((num(r12_10435) * std::sin(g0_10495)))); const Value t3566r = invoke(t3565, NM(327), SITE(1829), t3566->a, uint32_t(t3566->n)); keep(t3566); t3566r; }); });
double d_10497 = (g1_10496 - g0_10495);
while ((d_10497 < 0.0)) {
(void)(d_10497 = ({ double t3567 = d_10497; (t3567 + G.TAU6_678); }));
}
if ((d_10497 < 2.0)) {
(void)({ const Value t3568 = p_10425; ({ const Value t3569[] = {Value(0.0), Value(0.0), r12_10435, Value(g0_10495), Value((g0_10495 + d_10497))}; invoke(t3568, NM(275), SITE(1830), t3569, uint32_t(5)); }); });
}
(void)({ const Value t3570 = p_10425; ({ Arr* t3571 = array(2); spread(t3571, b1_10479); spread(t3571, p2_10493); const Value t3571r = invoke(t3570, NM(327), SITE(1831), t3571->a, uint32_t(t3571->n)); keep(t3571); t3571r; }); });
if (truthy(bm_10481)) {
{
(void)({ const Value t3572 = p_10425; ({ Arr* t3573 = array(1); spread(t3573, f258(bm_10481, b1_10479, (c2_10489 * 0.5))); const Value t3573r = invoke(t3572, NM(276), SITE(1832), t3573->a, uint32_t(t3573->n)); keep(t3573); t3573r; }); });
(void)({ const Value t3574 = p_10425; ({ Arr* t3575 = array(2); spread(t3575, bm_10481); spread(t3575, ({ Value t3576 = bm_10481; f258(t3576, b0_10478, (c2_10489 * 0.5)); })); const Value t3575r = invoke(t3574, NM(327), SITE(1833), t3575->a, uint32_t(t3575->n)); keep(t3575); t3575r; }); });
}
}
(void)({ const Value t3577 = p_10425; ({ Arr* t3578 = array(1); spread(t3578, p3_10494); const Value t3578r = invoke(t3577, NM(276), SITE(1834), t3578->a, uint32_t(t3578->n)); keep(t3578); t3578r; }); });
if (one11_10487) {
(void)({ const Value t3579 = p_10425; ({ Arr* t3580 = array(2); spread(t3580, a0_10476); spread(t3580, p0_10491); const Value t3580r = invoke(t3579, NM(327), SITE(1835), t3580->a, uint32_t(t3580->n)); keep(t3580); t3580r; }); });
} else {
{
Value k_10504 = ({ Value t3581 = b0_10478; f258(t3581, a0_10476, c2_10489); }); Value h4_10505 = ({ Value t3582 = a0_10476; f258(t3582, b0_10478, c2_10489); });
(void)({ const Value t3583 = p_10425; ({ Arr* t3584 = array(2); spread(t3584, b0_10478); spread(t3584, k_10504); const Value t3584r = invoke(t3583, NM(327), SITE(1836), t3584->a, uint32_t(t3584->n)); keep(t3584); t3584r; }); });
(void)({ const Value t3585 = p_10425; ({ Arr* t3586 = array(1); spread(t3586, h4_10505); const Value t3586r = invoke(t3585, NM(276), SITE(1837), t3586->a, uint32_t(t3586->n)); keep(t3586); t3586r; }); });
(void)({ const Value t3587 = p_10425; ({ Arr* t3588 = array(2); spread(t3588, a0_10476); spread(t3588, p0_10491); const Value t3588r = invoke(t3587, NM(327), SITE(1838), t3588->a, uint32_t(t3588->n)); keep(t3588); t3588r; }); });
}
}
(void)({ const Value t3589 = p_10425; invoke(t3589, NM(277), SITE(1839), nullptr, uint32_t(0)); });
if ((less(lengthOf(L5_10438, SITE(1840)), Value(14.0), 2) || (Jmod(num(i_10474), 2.0) == 0.0))) {
{
(void)({ const Value t3590 = q2_10426; ({ Arr* t3591 = array(1); spread(t3591, f253(A3_10473, Value(0.15), Value(0.0))); const Value t3591r = invoke(t3590, NM(326), SITE(1841), t3591->a, uint32_t(t3591->n)); keep(t3591); t3591r; }); });
(void)({ const Value t3592 = q2_10426; ({ Arr* t3593 = array(1); spread(t3593, f253(A3_10473, Value(0.95), get(A3_10473, NM(245), SITE(1842)))); const Value t3593r = invoke(t3592, NM(276), SITE(1843), t3593->a, uint32_t(t3593->n)); keep(t3593); t3593r; }); });
}
}
return undefined;
}
// of4 23934
Value f295(Value k_10708, Value F6_10706) { 
return ({ const Value t4000 = ({ const Value t3998 = F6_10706; ({ const Value t3999[] = {Value(function(w296, "", 1, {k_10708}, 2))}; invoke(t3998, NM(70), SITE(2087), t3999, uint32_t(1)); }); }); ({ const Value t4001[] = {Value(function(w297, "", 1, {}, 2))}; invoke(t4000, NM(16), SITE(2088), t4001, uint32_t(1)); }); });
}
// seam 24239
Value f321(Value q2_10876, double w_10877, double al_10878, Value lit8_10757, Value lum2_10743, Value ctx_10722, Value o_10727, double u_10748, Value base11_10750, Value topL_10753, Value footL_10754, Value fill_10742, Value d_10729) { 
if ((!truthy(q2_10876) || !truthy(lengthOf(lit8_10757, SITE(2598))))) {
return undefined;
}
(void)({ const Value t4573 = (less(lum2_10743, Value(0.1), 0) ? TX(365) : TX(370)); set(ctx_10722, NM(289), t4573, SITE(2599)); t4573; });
(void)f303(Value(w_10877), Value((al_10878 * 0.85)), u_10748, ctx_10722, base11_10750);
(void)({ const Value t4574 = ctx_10722; ({ const Value t4575[] = {q2_10876}; invoke(t4574, NM(291), SITE(2600), t4575, uint32_t(1)); }); });
if (!truthy(({ const Value t4576 = get(o_10727, NM(233), SITE(2601)); !truthy(t4576) ? t4576 : Value((w_10877 > 1.3)); }))) {
(void)f320(q2_10876, (w_10877 * 0.8), (al_10878 * 0.38), 0.0, lit8_10757, ctx_10722, u_10748, topL_10753, footL_10754, lum2_10743, fill_10742, d_10729, base11_10750);
}
return undefined;
}
// function 25145
Value w354(const Call& c) { Globals& G = *now_; (void)c;   const Value o_10727 = c.fn->held_()[0]; const Value ctx_10722 = c.fn->held_()[1]; const Value base11_10750 = c.fn->held_()[2]; const double fin_10736 = num(c.fn->held_()[3]);  Value w_11097 = c[0]; Value n3_11098 = c[1]; 
if (truthy(({ const bool t5677 = (less(n3_11098, Value(0.0), 1) && equal(n3_11098, get(o_10727, NM(441), SITE(3420)))); t5677 ? Value(t5677) : ({ Value t5674; t5674 = ({ const Value t5675 = get(o_10727, NM(442), SITE(3421)); if (t5675.none()) goto L5673; ({ const Value t5676[] = {n3_11098}; invoke(t5675, NM(443), SITE(3422), t5676, uint32_t(1)); }); }); L5673: t5674; }); }))) {
return undefined;
}
double R6_11099 = (num(get(w_11097, NM(61), SITE(3423))) * 100.0); Value g_11100 = ({ const Value t5678 = ctx_10722; ({ const Value t5679[] = {Value(0.0), Value((2.0 * R6_11099)), Value(0.0), Value((R6_11099 * 0.55))}; invoke(t5678, NM(301), SITE(3424), t5679, uint32_t(4)); }); });
(void)({ const Value t5680 = g_11100; ({ const Value t5681[] = {Value(0.0), TX(462)}; invoke(t5680, NM(45), SITE(3425), t5681, uint32_t(2)); }); });
(void)({ const Value t5682 = g_11100; ({ const Value t5683[] = {Value(0.3), TX(463)}; invoke(t5682, NM(45), SITE(3426), t5683, uint32_t(2)); }); });
(void)({ const Value t5684 = g_11100; ({ const Value t5685[] = {Value(0.6), TX(464)}; invoke(t5684, NM(45), SITE(3427), t5685, uint32_t(2)); }); });
(void)({ const Value t5686 = g_11100; ({ const Value t5687[] = {Value(1.0), TX(465)}; invoke(t5686, NM(45), SITE(3428), t5687, uint32_t(2)); }); });
(void)({ const Value t5688 = ctx_10722; invoke(t5688, NM(119), SITE(3429), nullptr, uint32_t(0)); });
(void)({ const Value t5689 = ctx_10722; ({ const Value t5690[] = {Value((num(get(w_11097, NM(7), SITE(3430))) * 100.0)), Value(R6_11099), Value(R6_11099), Value(0.0), Value(G.TAU6_678)}; invoke(t5689, NM(275), SITE(3431), t5690, uint32_t(5)); }); });
(void)({ const double t5691 = (num(base11_10750) * fin_10736); set(ctx_10722, NM(30), Value(t5691), SITE(3432)); t5691; });
(void)({ const Value t5692 = g_11100; set(ctx_10722, NM(27), t5692, SITE(3433)); t5692; });
(void)({ const double t5694 = ({ double t5693 = (num(base11_10750) * fin_10736); (t5693 * (truthy(get(o_10727, NM(233), SITE(3434))) ? 0.5 : 1.0)); }); set(ctx_10722, NM(30), Value(t5694), SITE(3435)); t5694; });
(void)({ const Value t5695 = ctx_10722; invoke(t5695, NM(204), SITE(3436), nullptr, uint32_t(0)); });
return undefined;
}
// function 25264
Value w362(const Call& c) { (void)c;     Value t_11123 = c[0]; 
return ({ const Value t5709[] = {element(({ const Value t5710 = t_11123; ({ const Value t5711[] = {TX(1)}; invoke(t5710, NM(20), SITE(3444), t5711, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(3443)), undefined, t5709, uint32_t(1)); });
}
// function 25329
Value w363(const Call& c) { (void)c;     Value v_11150 = c[0]; 
return Value((num(v_11150) * 100.0));
}
// quadraticCurveTo 39501
Value w463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11747 = c.fn->held_()[1]; Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11749 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11806 = c[0]; Value b_11807 = c[1]; Value x_11808 = c[2]; Value y_11809 = c[3]; 
Value o_11810 = ({ Value t6623; t6623 = ({ const Value t6624 = cur_11750->v; if (t6624.none()) goto L6622; element(t6624, (num(lengthOf(cur_11750->v, SITE(4150))) - 1.0)); }); L6622: t6623; });
if (truthy(o_11810)) {
{
Value m3_11811 = f453(self, a2_11806, b_11807, M7_11748); Value e_11812 = f453(self, x_11808, y_11809, M7_11748);
if (({ Value t6625 = lengthOf(cur_11750->v, SITE(4151)); less(t6625, Value(G.MOST3_1139), 0); })) {
for (Walk t6626(listed({Value(0.33), Value(0.67), Value(1.0)})); t6626.next();) { Value t_11813 = t6626.now();
(void)({ const Value t6627 = cur_11750->v; ({ const Value t6628[] = {({ const Value t6629 = listed({Value(0.0), Value(1.0)}); ({ const Value t6630[] = {Value(function(w464, "", 1, {t_11813, o_11810, m3_11811, e_11812}, 2))}; invoke(t6629, NM(16), SITE(4152), t6630, uint32_t(1)); }); })}; invoke(t6627, NM(2), SITE(4153), t6628, uint32_t(1)); }); });
}
} else {
(void)({ const double t6631 = 1.0; set(cur_11750->v, NM(551), Value(t6631), SITE(4154)); t6631; });
}
(void)({ const double t6632 = 1.0; set(cur_11750->v, NM(15), Value(t6632), SITE(4155)); t6632; });
}
} else {
(void)f454(self, x_11808, y_11809, Value(1.0), cur_11750, subs_11749, M7_11748);
}
(void)({ const Value t6633 = get(own9_11747, NM(327), SITE(4156)); ({ const Value t6634[] = {self, a2_11806, b_11807, x_11808, y_11809}; invoke(t6633, NM(516), SITE(4157), t6634, uint32_t(5)); }); });
return undefined;
}
// long 39717
Value w494(const Call& c) { (void)c;   Box* P15_11903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11971 = c[0]; Value b_11972 = c[1]; Value w_11973 = c[2]; Value h4_11974 = c[3]; Value rise_11975 = c[4]; Value wall6_11976 = c[5]; Value roof6_11977 = c[6]; Value t6827 = c[7]; if (t6827.undef()) t6827 = Value(0.0); Value hip_11978 = t6827; Value t6828 = c[8]; if (t6828.undef()) t6828 = Value(0.5); Value ov5_11979 = t6828; 
(void)({ const Value t6829 = P15_11903->v; ({ const Value t6830[] = {a2_11971, b_11972, w_11973, h4_11974, wall6_11976}; invoke(t6829, NM(476), SITE(4261), t6830, uint32_t(5)); }); });
(void)({ const Value t6831 = P15_11903->v; ({ const Value t6832[] = {listed({listed({Value((num(a2_11971) - num(ov5_11979))), Value((num(add(b_11972, h4_11974)) - 0.2))}), listed({add(Value((num(a2_11971) - (num(ov5_11979) * 0.4))), hip_11978), add(add(b_11972, h4_11974), rise_11975)}), listed({Value((num(({ Value t6833 = add(a2_11971, w_11973); add(t6833, Value((num(ov5_11979) * 0.4))); })) - num(hip_11978))), add(add(b_11972, h4_11974), rise_11975)}), listed({add(add(a2_11971, w_11973), ov5_11979), Value((num(add(b_11972, h4_11974)) - 0.2))})}), ({ const Value t6834 = P15_11903->v; ({ const Value t6835[] = {roof6_11977}; invoke(t6834, NM(565), SITE(4262), t6835, uint32_t(1)); }); })}; invoke(t6831, NM(562), SITE(4263), t6832, uint32_t(2)); }); });
return undefined;
}
// path4 40344
Value f529(Value c2_12334, Value P15_12356) { 
(void)({ const Value t7692 = c2_12334; invoke(t7692, NM(119), SITE(4844), nullptr, uint32_t(0)); });
(void)({ const Value t7693 = P15_12356; ({ const Value t7694[] = {Value(function(w530, "", 2, {c2_12334}, 2))}; invoke(t7693, NM(21), SITE(4845), t7694, uint32_t(1)); }); });
{ Value i_12395 = lengthOf(P15_12356, SITE(4846));
for (; truthy(({ const double t7696 = num(i_12395); i_12395 = Value((t7696 - 1.0)); t7696; })); ) {
(void)({ const Value t7697 = c2_12334; ({ const Value t7698[] = {element(element(P15_12356, i_12395), 0.0), element(element(P15_12356, i_12395), 1.0)}; invoke(t7697, NM(276), SITE(4847), t7698, uint32_t(2)); }); });
} }
(void)({ const Value t7699 = c2_12334; invoke(t7699, NM(277), SITE(4848), nullptr, uint32_t(0)); });
return undefined;
}
// function 41521
Value w569(const Call& c) { (void)c;     Value __12705 = c[0]; Value e_12706 = c[1]; 
return listed({Value((38.0 + (num(e_12706) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// chemist 42596
Value f579(Value K2_12768, Value P15_12769) { Globals& G = *now_; 
const Value t8379 = K2_12768; needObject(t8379); Value L5_12770 = get(t8379, NM(207), SITE(5243)); Value stone3_12771 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_12772 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t8380 = P15_12769; ({ const Value t8381[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t8380, NM(476), SITE(5244), t8381, uint32_t(5)); }); });
(void)({ const Value t8382 = P15_12769; ({ const Value t8383[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_12771, Value(false)}; invoke(t8382, NM(476), SITE(5245), t8383, uint32_t(6)); }); });
(void)({ const Value t8384 = P15_12769; ({ const Value t8385[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_12772, Value(false)}; invoke(t8384, NM(476), SITE(5246), t8385, uint32_t(6)); }); });
(void)({ const Value t8386 = P15_12769; ({ const Value t8387[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t8386, NM(476), SITE(5247), t8387, uint32_t(5)); }); });
(void)({ const Value t8388 = P15_12769; ({ const Value t8389[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t8388, NM(562), SITE(5248), t8389, uint32_t(2)); }); });
for (Walk t8390(listed({Value((-3.1)), Value(3.1)})); t8390.next();) { Value x_12775 = t8390.now();
{
(void)({ const Value t8391 = P15_12769; ({ const Value t8392[] = {Value((num(x_12775) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_12772, Value(false)}; invoke(t8391, NM(476), SITE(5249), t8392, uint32_t(6)); }); });
(void)({ const Value t8393 = P15_12769; ({ const Value t8394[] = {Value((num(x_12775) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f580(0.4, K2_12768, L5_12770)}; invoke(t8393, NM(476), SITE(5250), t8394, uint32_t(5)); }); });
(void)({ const Value t8395 = P15_12769; ({ const Value t8396[] = {Value((num(x_12775) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_12772, Value(false)}; invoke(t8395, NM(476), SITE(5251), t8396, uint32_t(6)); }); });
(void)({ const Value t8397 = P15_12769; ({ const Value t8398[] = {Value((num(x_12775) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_12772, Value(false)}; invoke(t8397, NM(476), SITE(5252), t8398, uint32_t(6)); }); });
(void)({ const Value t8399 = P15_12769; ({ const Value t8400[] = {Value((num(x_12775) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_12772, Value(false)}; invoke(t8399, NM(476), SITE(5253), t8400, uint32_t(6)); }); });
}
}
(void)({ const Value t8401 = P15_12769; ({ const Value t8402[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_12772, Value(false)}; invoke(t8401, NM(476), SITE(5254), t8402, uint32_t(6)); }); });
(void)({ const Value t8403 = P15_12769; ({ const Value t8404[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t8403, NM(476), SITE(5255), t8404, uint32_t(5)); }); });
(void)({ const Value t8405 = P15_12769; ({ const Value t8406[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_12772, Value(false)}; invoke(t8405, NM(476), SITE(5256), t8406, uint32_t(6)); }); });
for (Walk t8407(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t8407.next();) { Value x_12776 = t8407.now();
{
(void)({ const Value t8408 = P15_12769; ({ const Value t8409[] = {Value((num(x_12776) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_12772, Value(false)}; invoke(t8408, NM(476), SITE(5257), t8409, uint32_t(6)); }); });
(void)({ const Value t8410 = P15_12769; ({ const Value t8411[] = {Value((num(x_12776) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f580((0.35 + (0.04 * num(x_12776))), K2_12768, L5_12770)}; invoke(t8410, NM(476), SITE(5258), t8411, uint32_t(5)); }); });
}
}
(void)({ const Value t8412 = P15_12769; ({ const Value t8413[] = {TX(564), Value(0.0), Value(5.72), Value(0.82), ({ const Value t8414 = K2_12768; ({ const Value t8415[] = {({ const Value t8416 = K2_12768; ({ const Value t8417[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L5_12770, NM(65), SITE(5259))}; invoke(t8416, NM(556), SITE(5260), t8417, uint32_t(3)); }); })}; invoke(t8414, NM(555), SITE(5261), t8415, uint32_t(1)); }); })}; invoke(t8412, NM(39), SITE(5262), t8413, uint32_t(5)); }); });
(void)({ const Value t8418 = P15_12769; ({ const Value t8419[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t8418, NM(133), SITE(5263), t8419, uint32_t(6)); }); });
(void)({ const Value t8420 = P15_12769; ({ const Value t8421[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_12771}; invoke(t8420, NM(562), SITE(5264), t8421, uint32_t(2)); }); });
(void)({ const Value t8422 = P15_12769; ({ const Value t8423[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t8422, NM(476), SITE(5265), t8423, uint32_t(5)); }); });
(void)({ const Value t8424 = P15_12769; ({ const Value t8425[] = {({ Arr* t8426 = array(2); t8426->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t8426, ({ const Value t8427 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t8428[] = {Value(function(w581, "", 1, {}, 2))}; invoke(t8427, NM(16), SITE(5266), t8428, uint32_t(1)); }); })); Value{t8426}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_12769, NM(302), SITE(5267))))))}; invoke(t8424, NM(210), SITE(5268), t8425, uint32_t(3)); }); });
for (Walk t8429(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t8429.next();) { Value x_12779 = t8429.now();
{
(void)({ const Value t8430 = P15_12769; ({ const Value t8431[] = {x_12779, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t8430, NM(349), SITE(5269), t8431, uint32_t(5)); }); });
(void)({ const Value t8432 = P15_12769; ({ const Value t8433[] = {add(x_12779, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t8432, NM(349), SITE(5270), t8433, uint32_t(5)); }); });
}
}
(void)({ const Value t8434 = P15_12769; ({ const Value t8435[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t8434, NM(476), SITE(5271), t8435, uint32_t(6)); }); });
(void)({ const Value t8436 = P15_12769; ({ const Value t8437[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_1335}; invoke(t8436, NM(476), SITE(5272), t8437, uint32_t(5)); }); });
(void)({ const Value t8438 = P15_12769; ({ const Value t8439[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t8438, NM(476), SITE(5273), t8439, uint32_t(5)); }); });
(void)({ const Value t8440 = P15_12769; ({ const Value t8441[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t8440, NM(476), SITE(5274), t8441, uint32_t(6)); }); });
(void)({ const Value t8442 = P15_12769; ({ const Value t8443[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t8442, NM(562), SITE(5275), t8443, uint32_t(2)); }); });
return undefined;
}
// Y 42683
double f586(Value b_12838, Value y_12803, Value m3_12804) { 
return (num(y_12803) - (num(b_12838) * num(m3_12804)));
}
// function 48795
Value w692(const Call& c) { (void)c;   const Value c2_13502 = c.fn->held_()[0];  Value q2_13690 = c[0]; 
return Value(({ Value t10534 = get(q2_13690, NM(199), SITE(6524)); equal(t10534, get(c2_13502, NM(199), SITE(6525))); }));
}
// function 49106
Value w805(const Call& c) { (void)c;     Value R6_14046 = c[0]; 
return ({ const Value t11000 = get(R6_14046, NM(766), SITE(6913)); !t11000.none() ? t11000 : Value((truthy(get(R6_14046, NM(744), SITE(6914))) ? 9.0 : 0.0)); });
}
// list5 49173
Value f813(Value a2_14067, Value b_14068, Value kind4_14069, Box* land2_13435, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { Globals& G = *now_; 
Value out10_14070 = Value(array());
(void)({ double t11010 = Jmax((num(a2_14067) - 3000.0), (-1000000000000.0)); Value t11011 = (truthy(get(land2_13435->v, NM(483), SITE(6929))) ? add(b_14068, element(G.PAVED_1025, 0.0)) : b_14068); f812(t11010, t11011, Value(function(w814, "", 1, {b_14068, a2_14067, kind4_14069, out10_14070}, 2)), find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); });
return ({ const Value t11012 = out10_14070; ({ const Value t11013[] = {Value(function(w815, "", 2, {}, 2))}; invoke(t11012, NM(78), SITE(6930), t11013, uint32_t(1)); }); });
}
Value w813(const Call& c) { (void)c; Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f813(c[0], c[1], c[2], land2_13435, find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); }
// bubble 57038
Value w960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_15291 = c[0]; const Value t13559 = listOf(c[1]); Value X_15292 = element(t13559, 0.0); Value Y_15293 = element(t13559, 1.0); Value R6_15294 = c[2]; Value col_15295 = c[3]; Value n3_15296 = c[4]; Value dark5_15297 = c[5]; 
const Value t13560 = K2_15291; needObject(t13560); Value c2_15298 = get(t13560, NM(186), SITE(8840)); Value w_15299 = get(t13560, NM(4), SITE(8841)); bool big4_15300 = less(w_15299, Value(0.11), 0);
(void)({ const Value t13561 = c2_15298; invoke(t13561, NM(119), SITE(8842), nullptr, uint32_t(0)); });
(void)({ const Value t13562 = c2_15298; ({ const Value t13563[] = {Value((num(X_15292) - (num(R6_15294) * 0.62))), Value((num(Y_15293) - (num(R6_15294) * 0.86)))}; invoke(t13562, NM(326), SITE(8843), t13563, uint32_t(2)); }); });
(void)({ const Value t13564 = c2_15298; ({ const Value t13565[] = {add(X_15292, Value((num(R6_15294) * 0.56))), Value((num(Y_15293) - (num(R6_15294) * 0.9)))}; invoke(t13564, NM(276), SITE(8844), t13565, uint32_t(2)); }); });
(void)({ const Value t13566 = col_15295; set(c2_15298, NM(289), t13566, SITE(8845)); t13566; });
(void)({ const Value t13568 = ({ const Value t13567[] = {Value(0.05), Value((1.1 * num(w_15299)))}; call(G.max3_1845, undefined, t13567, uint32_t(2)); }); set(c2_15298, NM(290), t13568, SITE(8846)); t13568; });
(void)({ const Value t13569 = c2_15298; invoke(t13569, NM(291), SITE(8847), nullptr, uint32_t(0)); });
(void)({ const Value t13570 = c2_15298; invoke(t13570, NM(119), SITE(8848), nullptr, uint32_t(0)); });
(void)({ const Value t13571 = c2_15298; ({ const Value t13572[] = {X_15292, Y_15293, R6_15294, Value(0.0), Value(G.TAU16_1841)}; invoke(t13571, NM(275), SITE(8849), t13572, uint32_t(5)); }); });
(void)({ const Value t13575 = (truthy(dark5_15297) ? TX(781) : glue({TX(218), Value(double(i32((178.0 + (77.0 * num(n3_15296)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_15296)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_15296)))) | i32(0.0))), TX(1), ({ const Value t13573 = Value((0.15 + (0.16 * num(n3_15296)))); ({ const Value t13574[] = {Value(3.0)}; invoke(t13573, NM(437), SITE(8850), t13574, uint32_t(1)); }); }), TX(22)})); set(c2_15298, NM(27), t13575, SITE(8851)); t13575; });
(void)({ const Value t13576 = c2_15298; invoke(t13576, NM(204), SITE(8852), nullptr, uint32_t(0)); });
(void)({ const Value t13577 = TX(782); set(c2_15298, NM(289), t13577, SITE(8853)); t13577; });
(void)({ const Value t13579 = ({ const Value t13578[] = {Value(0.011), Value((0.8 * num(w_15299)))}; call(G.max3_1845, undefined, t13578, uint32_t(2)); }); set(c2_15298, NM(290), t13579, SITE(8854)); t13579; });
(void)({ const Value t13580 = c2_15298; invoke(t13580, NM(291), SITE(8855), nullptr, uint32_t(0)); });
if (big4_15300) {
{
(void)({ const Value t13581 = c2_15298; invoke(t13581, NM(119), SITE(8856), nullptr, uint32_t(0)); });
(void)({ const Value t13582 = c2_15298; ({ const Value t13583[] = {X_15292, Y_15293, Value((num(R6_15294) * 0.8)), Value(1.75), Value(2.65)}; invoke(t13582, NM(275), SITE(8857), t13583, uint32_t(5)); }); });
(void)({ const Value t13584 = TX(783); set(c2_15298, NM(289), t13584, SITE(8858)); t13584; });
(void)({ const Value t13586 = ({ const Value t13585[] = {Value(0.018), Value((0.9 * num(w_15299)))}; call(G.max3_1845, undefined, t13585, uint32_t(2)); }); set(c2_15298, NM(290), t13586, SITE(8859)); t13586; });
(void)({ const Value t13587 = c2_15298; invoke(t13587, NM(291), SITE(8860), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// R6 57952
Value w1062(const Call& c) { (void)c;   const Value px0_15470 = c.fn->held_()[0]; const Value py0_15471 = c.fn->held_()[1]; const Value ct_15472 = c.fn->held_()[2]; const Value st6_15473 = c.fn->held_()[3]; const double drop4_15466 = num(c.fn->held_()[4]); const double bob_15464 = num(c.fn->held_()[5]);  Value X_15513 = c[0]; Value Y_15514 = c[1]; 
double u_15515 = (num(X_15513) - num(px0_15470)); double v_15516 = (num(Y_15514) - num(py0_15471));
return listed({Value(({ Value t14694 = add(px0_15470, Value((u_15515 * num(ct_15472)))); (num(t14694) - (v_15516 * num(st6_15473))); })), Value(((num(({ Value t14695 = add(py0_15471, Value((u_15515 * num(st6_15473)))); add(t14695, Value((v_15516 * num(ct_15472)))); })) - drop4_15466) + bob_15464))});
}
// mirrorAt 60799
Value f1159(Value w_16376, Value l_16377, Value X_16378, Value z_16379, Value moon3_16380) { Globals& G = *now_; 
double n3_16381 = 0.0;
while ((({ double t17954 = n3_16381; (t17954 < (num(lengthOf(G.RIGHTS_1983, SITE(11377))) - 1.0)); }) && less(({ Value t17955 = G.RIGHTS_1983; element(t17955, (n3_16381 + 1.0)); }), z_16379, 2))) {
(n3_16381 = (n3_16381 + 1.0));
}
double a2_16382 = f1158(w_16376, l_16377, X_16378, ({ Value t17956 = G.RIGHTS_1983; element(t17956, n3_16381); }), moon3_16380);
return ((({ double t17964 = (n3_16381 + 1.0); less(Value(t17964), lengthOf(G.RIGHTS_1983, SITE(11378)), 0); }) && less(z_16379, add(({ Value t17965 = G.RIGHTS_1983; element(t17965, n3_16381); }), Value(0.01)), 1)) ? ({ const Value t17957[] = {Value(a2_16382), Value(f1158(w_16376, l_16377, X_16378, ({ Value t17958 = G.RIGHTS_1983; element(t17958, (n3_16381 + 1.0)); }), moon3_16380)), Value(({ double t17963 = (num(z_16379) - num(({ Value t17959 = G.RIGHTS_1983; element(t17959, n3_16381); }))); (t17963 / ({ Value t17962 = ({ Value t17960 = G.RIGHTS_1983; element(t17960, (n3_16381 + 1.0)); }); (num(t17962) - num(({ Value t17961 = G.RIGHTS_1983; element(t17961, n3_16381); }))); })); }))}; call(G.mix3_265, undefined, t17957, uint32_t(3)); }) : Value(a2_16382));
}
// function 62473
Value w1227(const Call& c) { (void)c;   const Value near15_16811 = c.fn->held_()[0]; const Value i_16795 = c.fn->held_()[1];  Value X_16832 = c[0]; 
return add(f1223(X_16832, i_16795), Value(0.25));
}
// rect 62521
Value w1239(const Call& c) { (void)c; Value self = c.self;  const Value c2_16874 = c.fn->held_()[0]; const double m3_16886 = num(c.fn->held_()[1]); const Value css12_16876 = c.fn->held_()[2]; const Value ink2_16872 = c.fn->held_()[3];  Value x_16892 = c[0]; Value y_16893 = c[1]; Value w_16894 = c[2]; Value h4_16895 = c[3]; Value fill_16896 = c[4]; Value t19142 = c[5]; if (t19142.undef()) t19142 = Value(true); Value stroke_16897 = t19142; Value t19143 = c[6]; if (t19143.undef()) t19143 = Value(1.0); Value al_16898 = t19143; 
(void)({ const Value t19144 = c2_16874; invoke(t19144, NM(119), SITE(12151), nullptr, uint32_t(0)); });
(void)({ const Value t19145 = c2_16874; ({ const Value t19146[] = {({ const Value t19147 = self; ({ const Value t19148[] = {x_16892}; invoke(t19147, NM(477), SITE(12152), t19148, uint32_t(1)); }); }), ({ const Value t19149 = self; ({ const Value t19150[] = {add(y_16893, h4_16895), x_16892}; invoke(t19149, NM(560), SITE(12153), t19150, uint32_t(2)); }); }), Value((num(w_16894) * m3_16886)), Value((num(h4_16895) * m3_16886))}; invoke(t19145, NM(120), SITE(12154), t19146, uint32_t(4)); }); });
if (truthy(fill_16896)) {
{
(void)({ const Value t19152 = (equal(Value(kindOf(fill_16896)), TX(523)) ? fill_16896 : ({ const Value t19151[] = {fill_16896, al_16898}; call(css12_16876, undefined, t19151, uint32_t(2)); })); set(c2_16874, NM(27), t19152, SITE(12155)); t19152; });
(void)({ const Value t19153 = c2_16874; invoke(t19153, NM(204), SITE(12156), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_16897)) {
{
(void)({ const Value t19154 = ink2_16872; set(c2_16874, NM(289), t19154, SITE(12157)); t19154; });
(void)({ const double t19155 = 1.0; set(c2_16874, NM(290), Value(t19155), SITE(12158)); t19155; });
(void)({ const Value t19156 = c2_16874; invoke(t19156, NM(291), SITE(12159), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stop 64455
Value w1427(const Call& c) { (void)c;   const Value S44_17547 = c.fn->held_()[0];   
return Value(less(get(S44_17547, NM(174), SITE(13746)), Value(200.0), 1));
}
// function 64997
static Sleeper g1526(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17753 = c.fn->held_()[0]; const Value i_17758 = c.fn->held_()[1]; const Value r4_17757 = c.fn->held_()[2]; const Value v_17756 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22881 = S44_17753; ({ const Value t22882[] = {Value((num(i_17758) * 0.7))}; invoke(t22881, NM(1069), SITE(14554), t22882, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22883 = r4_17757; ({ const Value t22884[] = {Value(({ double t22885 = (num(get(v_17756, NM(7), SITE(14555))) - 0.2); (t22885 - (num(i_17758) * 0.5)); })), get(v_17756, NM(271), SITE(14556)), made(SHAPE(275), {Value(true), Value(1.1)})}; invoke(t22883, NM(1127), SITE(14557), t22884, uint32_t(3)); }); })});
(void)({ const bool t22886 = true; set(r4_17757, NM(1135), Value(t22886), SITE(14558)); t22886; });
co_return undefined;
}
Value w1526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66230
Value w1672(const Call& c) { (void)c;   const Value S44_18072 = c.fn->held_()[0]; const Value t0_18087 = c.fn->held_()[1]; const Value secs2_18085 = c.fn->held_()[2];   
return ({ const Value t25566 = get(S44_18072, NM(158), SITE(16414)); truthy(t25566) ? t25566 : Value(less(Value((num(get(S44_18072, NM(174), SITE(16415))) - num(t0_18087))), secs2_18085, 1)); });
}
// function 66853
Value w1738(const Call& c) { (void)c;     Value a2_18279 = c[0]; 
(void)({ const double t26796 = 0.0; set(a2_18279, NM(723), Value(t26796), SITE(17178)); t26796; });
(void)({ const Value t26797 = TX(500); set(a2_18279, NM(361), t26797, SITE(17179)); t26797; });
return undefined;
}
// O2 66972
Value f1753(Value id_18329, double r4_18330, Value o_18331, Value f3_18332, Value P15_18325) { 
return ({ const Value t27007[] = {id_18329, Value(r4_18330), ({ Obj* t27008 = object(5); t27008->put(NM(1111), listed({TX(191)})); t27008->put(NM(606), Value(1.0)); t27008->put(NM(1126), Value(1.0)); t27008->put(NM(754), Value(true)); copyInto(t27008, o_18331); Value{t27008}; }), f3_18332}; call(P15_18325, undefined, t27007, uint32_t(4)); });
}
// function 68888
Value w1841(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18632 = c.fn->held_()[0];  Value a2_18634 = c[0]; Value i_18635 = c[1]; 
return ({ const Value t28929 = a2_18634; ({ const Value t28930[] = {Value(({ double t28931 = (num(get(S44_18632, NM(7), SITE(18538))) - 1.4); (t28931 + (num(i_18635) * 1.4)); })), get(S44_18632, NM(493), SITE(18539)), G.slow3_2163}; invoke(t28929, NM(1127), SITE(18540), t28930, uint32_t(3)); }); });
}
// function 69246
Value w1900(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_18787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_18789 = c.fn->held_()[1];  Value a2_18793 = c[0]; Value b_18794 = c[1]; 
return (({ Value t29633 = ({ Value t29629 = ({ const Value t29627[] = {Value((num(b_18794) - num(x2_18787->v)))}; call(G.abs7_2170, undefined, t29627, uint32_t(1)); }); add(t29629, Value((num(({ const Value t29628[] = {Value((num(b_18794) - num(X_18789)))}; call(G.abs7_2170, undefined, t29628, uint32_t(1)); })) * 0.5))); }); less(t29633, ({ Value t29632 = ({ const Value t29630[] = {Value((num(a2_18793) - num(x2_18787->v)))}; call(G.abs7_2170, undefined, t29630, uint32_t(1)); }); add(t29632, Value((num(({ const Value t29631[] = {Value((num(a2_18793) - num(X_18789)))}; call(G.abs7_2170, undefined, t29631, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_18794 : a2_18793);
}
// shines 72416
Value f1950(Value col2_19166, Value mixc18_19149, Value L5_19150, double g_19143) { 
return ({ const Value t30658[] = {({ const Value t30659 = L5_19150; ({ const Value t30660[] = {col2_19166}; invoke(t30659, NM(193), SITE(20026), t30660, uint32_t(1)); }); }), ({ const Value t30661[] = {col2_19166, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L5_19150, NM(607), SITE(20027)))) * (1.0 - Jmin(1.0, g_19143))))}; call(mixc18_19149, undefined, t30661, uint32_t(3)); }), Value(Jmax(num(get(L5_19150, NM(607), SITE(20028))), Jmin(1.0, g_19143)))}; call(mixc18_19149, undefined, t30658, uint32_t(3)); });
}
Value w1950(const Call& c) { (void)c; const Value mixc18_19149 = c.fn->held_()[0]; const Value L5_19150 = c.fn->held_()[1]; const double g_19143 = num(c.fn->held_()[2]); return Value(f1950(c[0], mixc18_19149, L5_19150, g_19143)); }
// f3 73339
Value w1968(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_19493 = c.fn->held_()[0]; const Value t1_19494 = c.fn->held_()[1]; const double W9_19477 = num(c.fn->held_()[2]); const Value size2_19496 = c.fn->held_()[3]; const Value q2_19492 = c.fn->held_()[4]; const Value wide4_19495 = c.fn->held_()[5]; const Value seed2_19473 = c.fn->held_()[6]; const Value ends4_19497 = c.fn->held_()[7]; const Value p_19475 = c.fn->held_()[8];  Value x_19498 = c[0]; Value y_19499 = c[1]; 
double t_19500 = Jmax(0.02, num(({ const Value t31198[] = {t0_19493, t1_19494, y_19499}; call(G.mix3_265, undefined, t31198, uint32_t(3)); }))); double Z7_19501 = (1.0 / t_19500); double u_19502 = (((num(x_19498) / W9_19477) * 2.0) - 1.0); Value lod_19503 = ({ const Value t31199[] = {Value((t_19500 * num(size2_19496))), Value(0.05), Value(0.2)}; call(G.ease_267, undefined, t31199, uint32_t(3)); });
(void)({ const Value t31200[] = {Value((((u_19502 * num(wide4_19495)) * Z7_19501) * num(size2_19496))), Value((Z7_19501 * num(size2_19496))), lod_19503}; call(q2_19492, undefined, t31200, uint32_t(3)); });
double U2_19504 = std::fabs(u_19502); double e_19505 = ({ double t31214 = ({ double t31211 = (1.0 - num(({ const Value t31201[] = {Value(({ double t31208 = (U2_19504 + (0.22 * num(({ const Value t31202[] = {Value(({ double t31203 = (num(x_19498) * 0.16); (t31203 + (num(seed2_19473) * 0.137)); })), Value(((num(y_19499) * 0.22) + 0.5))}; call(G.fb_2264, undefined, t31202, uint32_t(2)); })))); (t31208 + ((U2_19504 > 0.3) ? ({ double t31207 = (0.34 * num(({ const Value t31204[] = {Value(U2_19504), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31204, uint32_t(3)); }))); (t31207 * num(({ const Value t31205[] = {Value(({ double t31206 = (num(x_19498) * 0.5); (t31206 + (num(seed2_19473) * 0.071)); })), Value(((num(y_19499) * 2.6) + (0.4 * u_19502)))}; call(G.fb_2264, undefined, t31205, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_19497) * 3.0))), Value(0.97)}; call(G.ease_267, undefined, t31201, uint32_t(3)); }))); (t31211 * num(({ const Value t31209[] = {y_19499, Value((-0.02)), ({ const Value t31210 = get(p_19475, NM(433), SITE(20159)); !t31210.none() ? t31210 : Value(0.22); })}; call(G.ease_267, undefined, t31209, uint32_t(3)); }))); }); (t31214 * (1.0 - num(({ const Value t31212[] = {y_19499, ({ const Value t31213 = get(p_19475, NM(227), SITE(20160)); !t31213.none() ? t31213 : Value(0.86); }), Value(1.02)}; call(G.ease_267, undefined, t31212, uint32_t(3)); })))); });
(void)(G.A_2266 = Value((num(({ const Value t31215[] = {Value(({ double t31216 = (num(G.A_2266) * ((1.25 * e_19505) - (0.25 * (1.0 - e_19505)))); (t31216 - ((0.35 * (1.0 - e_19505)) * (1.0 - num(G.A_2266)))); }))}; call(G.clamp4_264, undefined, t31215, uint32_t(1)); })) * Jmin(1.0, (e_19505 * 4.0)))));
return undefined;
}
// function 74582
Value w1999(const Call& c) { (void)c;   const Value z2_20042 = c.fn->held_()[0]; const Value f3_19863 = c.fn->held_()[1]; const Value dz_19864 = c.fn->held_()[2]; const Value id_20036 = c.fn->held_()[3]; const Value stay_19877 = c.fn->held_()[4]; const Value X_20038 = c.fn->held_()[5]; const Value m4_20041 = c.fn->held_()[6]; const Value carX_19870 = c.fn->held_()[7]; const Value S44_20034 = c.fn->held_()[8]; const double come_20047 = num(c.fn->held_()[9]); const Value H7_19871 = c.fn->held_()[10]; const double on14_20048 = num(c.fn->held_()[11]); const bool swift_19890 = truthy(c.fn->held_()[12]); const Value r4_20017 = c.fn->held_()[13]; const double seed2_20045 = num(c.fn->held_()[14]); const double half0_19891 = num(c.fn->held_()[15]); const Value box11_19859 = c.fn->held_()[16]; const Value right2_19860 = c.fn->held_()[17]; const Value yh_19862 = c.fn->held_()[18]; const double soon2_19883 = num(c.fn->held_()[19]); const Value here3_19868 = c.fn->held_()[20]; const double clear2_19875 = num(c.fn->held_()[21]); const Value L5_19858 = c.fn->held_()[22]; const Value K2_19856 = c.fn->held_()[23]; const Value cx_19873 = c.fn->held_()[24]; const Value rain2_19876 = c.fn->held_()[25]; Box* SPOT2_19899 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_19887 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_19867 = c.fn->held_()[28]; const Value c2_19857 = c.fn->held_()[29];  Value q2_20066 = c[0]; Value n3_20067 = c[1]; 
if (less(element(q2_20066, 2.0), Value(0.0), 2)) {
(void)f1997(q2_20066, n3_20067, z2_20042, f3_19863, dz_19864, id_20036, stay_19877, X_20038, m4_20041, carX_19870, S44_20034, come_20047, H7_19871, on14_20048, swift_19890, r4_20017, seed2_20045, half0_19891, box11_19859, right2_19860, yh_19862, soon2_19883, here3_19868, clear2_19875, L5_19858, K2_19856, cx_19873, rain2_19876, SPOT2_19899, drawn2_19887, time_19867, c2_19857);
}
return undefined;
}
// function 79077
Value w2087(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20563 = c.fn->held_()[0]; const Value S44_20691 = c.fn->held_()[1];  Value X_20700 = c[0]; Value t_20701 = c[1]; Value i_20702 = c[2]; 
double r4_20703 = (0.06 + (0.32 * Jpow(num(({ const Value t33581[] = {sd_20563, Value(1042.0), i_20702}; call(G.hash_268, undefined, t33581, uint32_t(3)); })), 3.0)));
(void)({ const Value t33582 = S44_20691; ({ const Value t33583[] = {listed({X_20700, Value((0.3 + ({ double t33585 = (num(t_20701) - 1.0); (t33585 * num(({ const Value t33584[] = {sd_20563, Value(1043.0), i_20702}; call(G.hash_268, undefined, t33584, uint32_t(3)); }))); }))), Value(r4_20703), add(i_20702, Value(7000000.0))})}; invoke(t33582, NM(2), SITE(21565), t33583, uint32_t(1)); }); });
return undefined;
}
// function 80029
Value w2189(const Call& c) { (void)c;     Value q2_21301 = c[0]; 
return Value((f2182(q2_21301) && f2180(q2_21301)));
}
// zf 85373
Value f2475(Value X_23971, Value world_22024) { Globals& G = *now_; 
Value q2_23972 = ({ const Value t41363 = world_22024; ({ const Value t41364[] = {X_23971}; invoke(t41363, NM(497), SITE(26199), t41364, uint32_t(1)); }); });
return ({ Value t41367 = ({ const Value t41365[] = {q2_23972}; call(G.farOf_299, undefined, t41365, uint32_t(1)); }); add(t41367, ({ const Value t41366[] = {q2_23972, Value((-1.0))}; call(G.railOff_1980, undefined, t41366, uint32_t(2)); })); });
}
Value w2475(const Call& c) { (void)c; const Value world_22024 = c.fn->held_()[0]; return Value(f2475(c[0], world_22024)); }
// lit 86350
Value w2559(const Call& c) { (void)c;   Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_24565 = c[0]; Value n3_24566 = c[1]; 
return ({ Value t43017 = ({ const Value t43011 = L5_22080->v; ({ const Value t43012[] = {v2_24565}; invoke(t43011, NM(193), SITE(27185), t43012, uint32_t(1)); }); }); Value t43018 = add(TX(1788), ({ const Value t43015 = ({ const Value t43013 = v2_24565; ({ const Value t43014[] = {Value(function(w2560, "", 1, {}, 2))}; invoke(t43013, NM(16), SITE(27186), t43014, uint32_t(1)); }); }); ({ const Value t43016[] = {TX(2)}; invoke(t43015, NM(17), SITE(27187), t43016, uint32_t(1)); }); })); f2619(t43017, t43018, (num(n3_24566) / 32.0)); });
}
// function 82546
Value w2640(const Call& c) { (void)c;     Value p_24856 = c[0]; Value q2_24857 = c[1]; 
return Value(({ Value t43391 = get(q2_24857, NM(493), SITE(27424)); (num(t43391) - num(get(p_24856, NM(493), SITE(27425)))); }));
}
// function 87769
Value w2725(const Call& c) { (void)c;   const Value K2_25326 = c.fn->held_()[0]; const Value R6_25332 = c.fn->held_()[1]; const double d_25343 = num(c.fn->held_()[2]);  Value z_25344 = c[0]; 
return listed({({ const Value t44156 = K2_25326; ({ const Value t44157[] = {({ Value t44162 = ({ const Value t44158 = R6_25332; ({ const Value t44159[] = {z_25344}; invoke(t44158, NM(477), SITE(27999), t44159, uint32_t(1)); }); }); add(t44162, Value(((d_25343 * num(({ const Value t44160 = R6_25332; ({ const Value t44161[] = {z_25344}; invoke(t44160, NM(4), SITE(28000), t44161, uint32_t(1)); }); }))) / 2.0))); }), z_25344}; invoke(t44156, NM(592), SITE(28001), t44157, uint32_t(2)); }); }), ({ const Value t44163 = K2_25326; ({ const Value t44164[] = {({ const Value t44165 = get(K2_25326, NM(104), SITE(28002)); ({ const Value t44166[] = {({ Value t44171 = ({ const Value t44167 = R6_25332; ({ const Value t44168[] = {z_25344}; invoke(t44167, NM(477), SITE(28003), t44168, uint32_t(1)); }); }); add(t44171, Value(((d_25343 * num(({ const Value t44169 = R6_25332; ({ const Value t44170[] = {z_25344}; invoke(t44169, NM(4), SITE(28004), t44170, uint32_t(1)); }); }))) / 2.0))); }), z_25344}; invoke(t44165, NM(81), SITE(28005), t44166, uint32_t(2)); }); }), z_25344}; invoke(t44163, NM(593), SITE(28006), t44164, uint32_t(2)); }); })});
}
// dim15 88208
Value f2734(Value q2_25413, Value css12_25395, Value mixc18_25396, Value K2_25389, Value o_25393, Value L5_25397) { 
return ({ const Value t44239[] = {({ const Value t44240[] = {({ const Value t44241 = K2_25389; ({ const Value t44242[] = {get(o_25393, NM(493), SITE(28045)), ({ const Value t44243 = L5_25397; ({ const Value t44244[] = {q2_25413}; invoke(t44243, NM(193), SITE(28046), t44244, uint32_t(1)); }); })}; invoke(t44241, NM(372), SITE(28047), t44242, uint32_t(2)); }); }), get(L5_25397, NM(104), SITE(28048)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25397, NM(576), SITE(28049)))))))}; call(mixc18_25396, undefined, t44240, uint32_t(3)); })}; call(css12_25395, undefined, t44239, uint32_t(1)); });
}
Value w2734(const Call& c) { (void)c; const Value css12_25395 = c.fn->held_()[0]; const Value mixc18_25396 = c.fn->held_()[1]; const Value K2_25389 = c.fn->held_()[2]; const Value o_25393 = c.fn->held_()[3]; const Value L5_25397 = c.fn->held_()[4]; return Value(f2734(c[0], css12_25395, mixc18_25396, K2_25389, o_25393, L5_25397)); }
// house2 91222
Value f2811(Value K2_25867, Value P15_25868, Value r4_25869, Value mat5_25870, double i_25871) { Globals& G = *now_; 
const Value t45109 = K2_25867; needObject(t45109); Value L5_25872 = get(t45109, NM(207), SITE(28634)); Value c2_25873 = get(t45109, NM(186), SITE(28635)); double W9_25874 = (9.5 + (4.6 * num(({ const Value t45110[] = {Value(1.0)}; call(r4_25869, undefined, t45110, uint32_t(1)); })))); Value k_25875 = ({ const Value t45111[] = {Value(2.0)}; call(r4_25869, undefined, t45111, uint32_t(1)); }); Value wood5_25876 = ({ const Value t45112[] = {({ Value t45114 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t45114, double(i32((num(({ const Value t45113[] = {Value(3.0)}; call(r4_25869, undefined, t45113, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25870, undefined, t45112, uint32_t(1)); }); Value trim2_25877 = ({ const Value t45115[] = {({ Value t45117 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t45117, double(i32((num(({ const Value t45116[] = {Value(4.0)}; call(r4_25869, undefined, t45116, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25870, undefined, t45115, uint32_t(1)); }); Value dark5_25878 = ({ const Value t45118[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_25870, undefined, t45118, uint32_t(1)); }); bool all6_25879 = less(get(P15_25868, NM(302), SITE(28636)), Value(3.4), 1);


if (less(k_25875, Value(0.3), 0)) {
{
double H7_25902 = 3.3; double top3_25903 = (5.6 + (1.2 * num(({ const Value t45119[] = {Value(5.0)}; call(r4_25869, undefined, t45119, uint32_t(1)); })))); Value n3_25904 = ({ Value t45122 = get(G.NAMES6_2856, NM(1637), SITE(28637)); element(t45122, double(i32(({ Value t45121 = ({ const Value t45120[] = {Value(6.0)}; call(r4_25869, undefined, t45120, uint32_t(1)); }); (num(t45121) * num(lengthOf(get(G.NAMES6_2856, NM(1637), SITE(28638)), SITE(28639)))); })) | i32(0.0))); }); Value cut3_25905 = ({ const Value t45123[] = {Value(7.0)}; call(r4_25869, undefined, t45123, uint32_t(1)); });
(void)({ const Value t45124 = P15_25868; ({ const Value t45125[] = {Value(0.0), Value(0.0), Value(W9_25874), Value(H7_25902), wood5_25876}; invoke(t45124, NM(476), SITE(28640), t45125, uint32_t(5)); }); });
(void)({ const Value t45126 = P15_25868; ({ const Value t45127[] = {(less(cut3_25905, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H7_25902)}), listed({Value(0.0), Value(top3_25903)}), listed({Value(W9_25874), Value(top3_25903)}), listed({Value(W9_25874), Value(H7_25902)})}) : (less(cut3_25905, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H7_25902)}), listed({Value(0.0), Value((top3_25903 - 0.8))}), listed({Value((W9_25874 * 0.22)), Value((top3_25903 - 0.8))}), listed({Value((W9_25874 * 0.22)), Value(top3_25903)}), listed({Value((W9_25874 * 0.78)), Value(top3_25903)}), listed({Value((W9_25874 * 0.78)), Value((top3_25903 - 0.8))}), listed({Value(W9_25874), Value((top3_25903 - 0.8))}), listed({Value(W9_25874), Value(H7_25902)})}) : listed({listed({Value(0.0), Value(H7_25902)}), listed({Value(0.0), Value((top3_25903 - 0.5))}), listed({Value((W9_25874 * 0.3)), Value((top3_25903 - 0.5))}), listed({Value((W9_25874 * 0.5)), Value((top3_25903 + 0.4))}), listed({Value((W9_25874 * 0.7)), Value((top3_25903 - 0.5))}), listed({Value(W9_25874), Value((top3_25903 - 0.5))}), listed({Value(W9_25874), Value(H7_25902)})}))), wood5_25876}; invoke(t45126, NM(562), SITE(28641), t45127, uint32_t(2)); }); });
(void)f2812(0.0, W9_25874, 0.0, (top3_25903 - 0.8), all6_25879, P15_25868, K2_25867);
(void)f2815(0.8, (W9_25874 * 0.34), 8.0, P15_25868, K2_25867, L5_25872, r4_25869, all6_25879);
(void)f2815(((W9_25874 - 0.8) - (W9_25874 * 0.34)), (W9_25874 * 0.34), 9.0, P15_25868, K2_25867, L5_25872, r4_25869, all6_25879);
(void)({ const Value t45128 = P15_25868; ({ const Value t45129[] = {Value(((W9_25874 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_25878}; invoke(t45128, NM(476), SITE(28642), t45129, uint32_t(5)); }); });
(void)({ const Value t45130 = P15_25868; ({ const Value t45131[] = {Value((W9_25874 * 0.12)), Value((H7_25902 + 0.75)), Value((W9_25874 * 0.76)), Value(1.15), trim2_25877}; invoke(t45130, NM(476), SITE(28643), t45131, uint32_t(5)); }); });
(void)({ const Value t45132 = P15_25868; ({ const Value t45133[] = {n3_25904, Value((W9_25874 / 2.0)), Value((H7_25902 + 1.03)), Value(Jmin(0.86, (((W9_25874 * 0.76) / num(lengthOf(n3_25904, SITE(28644)))) * 1.6))), ({ const Value t45134 = K2_25867; ({ const Value t45135[] = {(truthy(({ const Value t45136[] = {trim2_25877}; call(G.cutColor_2878, undefined, t45136, uint32_t(1)); })) ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.9)}; invoke(t45134, NM(555), SITE(28645), t45135, uint32_t(2)); }); })}; invoke(t45132, NM(39), SITE(28646), t45133, uint32_t(5)); }); });
(void)f2814(2.75, ({ const Value t45137[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_25870, undefined, t45137, uint32_t(1)); }), P15_25868, W9_25874, trim2_25877, mat5_25870, L5_25872, K2_25867, c2_25873);
if (less(({ const Value t45138[] = {Value(10.0)}; call(r4_25869, undefined, t45138, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t45139[] = {K2_25867, ({ Obj* t45140 = object(3); copyInto(t45140, P15_25868); t45140->put(NM(477), Value(function(w2816, "X", 1, {P15_25868}, 2))); t45140->put(NM(560), Value(function(w2817, "Y", 1, {P15_25868}, 2))); Value{t45140}; }), Value((W9_25874 * 0.28)), Value(double(i32(i_25871) & i32(63.0)))}; call(G.sleeper_2868, undefined, t45139, uint32_t(4)); });
}
}
} else {
if (less(k_25875, Value(0.46), 0)) {
{
double H7_25908 = 6.6; Value n3_25909 = ({ Value t45142 = get(G.NAMES6_2856, NM(833), SITE(28647)); element(t45142, double(i32((num(({ const Value t45141[] = {Value(6.0)}; call(r4_25869, undefined, t45141, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on14_25910 = ({ const Value t45143[] = {K2_25867, Value(i_25871)}; call(G.flick2_2829, undefined, t45143, uint32_t(2)); });
(void)({ const Value t45144 = P15_25868; ({ const Value t45145[] = {Value(0.0), Value(0.0), Value(W9_25874), Value(H7_25908), wood5_25876}; invoke(t45144, NM(476), SITE(28648), t45145, uint32_t(5)); }); });
(void)f2812(0.0, W9_25874, 3.6, H7_25908, all6_25879, P15_25868, K2_25867);
(void)({ const Value t45146 = P15_25868; ({ const Value t45147[] = {listed({listed({Value((-0.3)), Value(H7_25908)}), listed({Value((-0.3)), Value((H7_25908 + 0.5))}), listed({Value((W9_25874 * 0.3)), Value((H7_25908 + 0.5))}), listed({Value((W9_25874 * 0.5)), Value((H7_25908 + 1.6))}), listed({Value((W9_25874 * 0.7)), Value((H7_25908 + 0.5))}), listed({Value((W9_25874 + 0.3)), Value((H7_25908 + 0.5))}), listed({Value((W9_25874 + 0.3)), Value(H7_25908)})}), trim2_25877}; invoke(t45146, NM(562), SITE(28649), t45147, uint32_t(2)); }); });
{ double e_25912 = 0.0;
for (; (e_25912 < 3.0); (e_25912 = (e_25912 + 1.0))) {
(void)({ double t45149 = (W9_25874 * (0.14 + (0.29 * e_25912))); f2813(t45149, 3.95, 1.25, 1.9, (11.0 + e_25912), P15_25868, K2_25867, r4_25869, all6_25879); });
} }
(void)f2815(0.7, (W9_25874 * 0.28), 8.0, P15_25868, K2_25867, L5_25872, r4_25869, all6_25879);
(void)f2815(((W9_25874 - 0.7) - (W9_25874 * 0.28)), (W9_25874 * 0.28), 9.0, P15_25868, K2_25867, L5_25872, r4_25869, all6_25879);
(void)({ const Value t45150 = P15_25868; ({ const Value t45151[] = {Value(((W9_25874 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t45152 = K2_25867; ({ const Value t45153[] = {({ const Value t45154 = K2_25867; ({ const Value t45155[] = {({ const Value t45156 = L5_25872; ({ const Value t45157[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t45156, NM(193), SITE(28650), t45157, uint32_t(1)); }); }), G.WARM12_2819, Value((0.75 * num(get(L5_25872, NM(65), SITE(28651)))))}; invoke(t45154, NM(556), SITE(28652), t45155, uint32_t(3)); }); })}; invoke(t45152, NM(555), SITE(28653), t45153, uint32_t(1)); }); })}; invoke(t45150, NM(476), SITE(28654), t45151, uint32_t(5)); }); });
(void)({ const Value t45158 = P15_25868; ({ const Value t45159[] = {listed({listed({Value(((W9_25874 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_25874 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_25874 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_25874 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t45160[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25870, undefined, t45160, uint32_t(1)); })}; invoke(t45158, NM(562), SITE(28655), t45159, uint32_t(2)); }); });
(void)({ const Value t45161 = P15_25868; ({ const Value t45162[] = {listed({listed({Value(((W9_25874 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_25874 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_25874 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_25874 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t45163[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25870, undefined, t45163, uint32_t(1)); })}; invoke(t45161, NM(562), SITE(28656), t45162, uint32_t(2)); }); });
(void)f2814(3.0, ({ const Value t45164[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_25870, undefined, t45164, uint32_t(1)); }), P15_25868, W9_25874, trim2_25877, mat5_25870, L5_25872, K2_25867, c2_25873);
Value l_25911 = Value(array());
{ double e_25913 = 0.0;
for (; (e_25913 <= 14.0); (e_25913 = (e_25913 + 1.0))) {
(void)({ const Value t45166 = l_25911; ({ const Value t45167[] = {listed({listed({Value(((W9_25874 * e_25913) / 14.0)), Value(3.75)}), listed({Value(((W9_25874 * e_25913) / 14.0)), Value(4.6)})})}; invoke(t45166, NM(2), SITE(28657), t45167, uint32_t(1)); }); });
} }
(void)({ const Value t45168 = P15_25868; ({ const Value t45169[] = {({ Arr* t45170 = array(2); spread(t45170, l_25911); t45170->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_25874), Value(4.62)})})); Value{t45170}; }), trim2_25877, Value(0.9)}; invoke(t45168, NM(210), SITE(28658), t45169, uint32_t(3)); }); });
(void)({ const Value t45171 = P15_25868; ({ const Value t45172[] = {Value((W9_25874 * 0.2)), Value(5.98), Value((W9_25874 * 0.6)), Value(0.82), ({ const Value t45173[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_25870, undefined, t45173, uint32_t(1)); })}; invoke(t45171, NM(476), SITE(28659), t45172, uint32_t(5)); }); });
(void)({ const Value t45174[] = {K2_25867, P15_25868, n3_25909, Value((W9_25874 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_25874 * 0.6) / num(lengthOf(n3_25909, SITE(28660)))) * 1.6))), get(G.NEON2_2822, NM(24), SITE(28661)), on14_25910}; call(G.neonText_2828, undefined, t45174, uint32_t(8)); });
if (less(get(L5_25872, NM(65), SITE(28662)), Value(0.01), 1)) {
(void)({ const Value t45175[] = {K2_25867, ({ const Value t45176 = P15_25868; ({ const Value t45177[] = {Value((W9_25874 / 2.0))}; invoke(t45176, NM(477), SITE(28663), t45177, uint32_t(1)); }); }), ({ const Value t45178 = P15_25868; ({ const Value t45179[] = {Value(6.0)}; invoke(t45178, NM(560), SITE(28664), t45179, uint32_t(1)); }); }), Value((5.0 * num(get(P15_25868, NM(302), SITE(28665))))), get(G.NEON2_2822, NM(24), SITE(28666)), Value(((0.22 * num(get(L5_25872, NM(65), SITE(28667)))) * num(on14_25910)))}; call(G.glow2_2826, undefined, t45175, uint32_t(6)); });
}
}
} else {
if (less(k_25875, Value(0.62), 0)) {
{
double fl_25914 = (2.0 + (less(({ const Value t45180[] = {Value(5.0)}; call(r4_25869, undefined, t45180, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H7_25915 = (3.3 + ((fl_25914 - 1.0) * 2.9)); Value brick2_25916 = ({ const Value t45181[] = {({ Value t45183 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t45183, double(i32((num(({ const Value t45182[] = {Value(6.0)}; call(r4_25869, undefined, t45182, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25870, undefined, t45181, uint32_t(1)); });
(void)({ const Value t45184 = P15_25868; ({ const Value t45185[] = {Value(0.0), Value(0.0), Value(W9_25874), Value(H7_25915), brick2_25916}; invoke(t45184, NM(476), SITE(28668), t45185, uint32_t(5)); }); });
(void)({ const Value t45186 = P15_25868; ({ const Value t45187[] = {Value((-0.2)), Value((H7_25915 - 0.1)), Value((W9_25874 + 0.4)), Value(0.7), trim2_25877}; invoke(t45186, NM(476), SITE(28669), t45187, uint32_t(5)); }); });
{ double u_25917 = 1.0;
for (; (u_25917 < fl_25914); (u_25917 = (u_25917 + 1.0))) {
{ double e_25918 = 0.0;
for (; (e_25918 < 4.0); (e_25918 = (e_25918 + 1.0))) {
(void)({ double t45191 = (W9_25874 * (0.08 + (0.235 * e_25918))); double t45192 = (3.7 + ((u_25917 - 1.0) * 2.9)); f2813(t45191, t45192, 1.15, 1.7, ({ double t45190 = (12.0 + (u_25917 * 5.0)); (t45190 + e_25918); }), P15_25868, K2_25867, r4_25869, all6_25879); });
} }
} }
(void)f2815(0.6, (W9_25874 * 0.36), 8.0, P15_25868, K2_25867, L5_25872, r4_25869, all6_25879);
(void)f2815((W9_25874 * 0.56), (W9_25874 * 0.36), 9.0, P15_25868, K2_25867, L5_25872, r4_25869, all6_25879);
(void)({ const Value t45193 = P15_25868; ({ const Value t45194[] = {Value((W9_25874 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_25878}; invoke(t45193, NM(476), SITE(28670), t45194, uint32_t(5)); }); });
(void)({ const Value t45195 = P15_25868; ({ const Value t45196[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_25874 - 0.3)), Value(3.0)}), listed({Value((W9_25874 - 0.3)), Value(2.6)})}), ({ const Value t45197[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_25870, undefined, t45197, uint32_t(1)); })}; invoke(t45195, NM(562), SITE(28671), t45196, uint32_t(2)); }); });
if (less(({ const Value t45198[] = {Value(7.0)}; call(r4_25869, undefined, t45198, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_25919 = (W9_25874 + 0.25); Value on14_25920 = ({ const Value t45199[] = {K2_25867, Value(i_25871)}; call(G.flick2_2829, undefined, t45199, uint32_t(2)); }); Value w_25921 = listed({TX(2089), TX(2090), TX(394), TX(2091), TX(473)});
(void)({ const Value t45200 = P15_25868; ({ const Value t45201[] = {Value(a2_25919), Value((H7_25915 - 4.6)), Value(1.15), Value(4.9), ({ const Value t45202[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_25870, undefined, t45202, uint32_t(1)); })}; invoke(t45200, NM(476), SITE(28672), t45201, uint32_t(5)); }); });
(void)({ const Value t45203 = w_25921; ({ const Value t45204[] = {Value(function(w2818, "", 2, {K2_25867, P15_25868, Value(a2_25919), Value(H7_25915), Value(i_25871), on14_25920}, 2))}; invoke(t45203, NM(21), SITE(28673), t45204, uint32_t(1)); }); });
if (less(get(L5_25872, NM(65), SITE(28674)), Value(0.01), 1)) {
(void)({ const Value t45205[] = {K2_25867, ({ const Value t45206 = P15_25868; ({ const Value t45207[] = {Value((a2_25919 + 0.5))}; invoke(t45206, NM(477), SITE(28675), t45207, uint32_t(1)); }); }), ({ const Value t45208 = P15_25868; ({ const Value t45209[] = {Value((H7_25915 - 2.0))}; invoke(t45208, NM(560), SITE(28676), t45209, uint32_t(1)); }); }), Value((4.0 * num(get(P15_25868, NM(302), SITE(28677))))), ({ Value t45210 = G.NEON2_2822; element(t45210, element(G.COLS2_2857, 0.0)); }), Value(((0.2 * num(get(L5_25872, NM(65), SITE(28678)))) * num(on14_25920)))}; call(G.glow2_2826, undefined, t45205, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_25875, Value(0.74), 0)) {
{
double H7_25924 = (3.6 + (0.6 * num(({ const Value t45211[] = {Value(5.0)}; call(r4_25869, undefined, t45211, uint32_t(1)); })))); Value wall6_25925 = ({ const Value t45212[] = {({ Value t45214 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t45214, double(i32((num(({ const Value t45213[] = {Value(6.0)}; call(r4_25869, undefined, t45213, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25870, undefined, t45212, uint32_t(1)); });
(void)({ const Value t45215 = P15_25868; ({ const Value t45216[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H7_25924)}), listed({Value((W9_25874 * 0.3)), Value((H7_25924 + 0.5))}), listed({Value((W9_25874 * 0.7)), Value((H7_25924 + 0.5))}), listed({Value(W9_25874), Value(H7_25924)}), listed({Value((W9_25874 + 0.2)), Value(0.0)})}), wall6_25925}; invoke(t45215, NM(562), SITE(28679), t45216, uint32_t(2)); }); });
{ double e_25926 = 0.0;
for (; (e_25926 < 7.0); (e_25926 = (e_25926 + 1.0))) {
(void)({ const Value t45218 = P15_25868; ({ const Value t45219[] = {Value((W9_25874 * (0.08 + (0.14 * e_25926)))), Value((H7_25924 - 0.55)), Value(0.13), ({ const Value t45220[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_25870, undefined, t45220, uint32_t(1)); }), Value(true)}; invoke(t45218, NM(349), SITE(28680), t45219, uint32_t(5)); }); });
} }
(void)f2813(1.1, 0.95, 1.3, 1.3, 11.0, P15_25868, K2_25867, r4_25869, all6_25879);
(void)f2813((W9_25874 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_25868, K2_25867, r4_25869, all6_25879);
(void)({ const Value t45221 = P15_25868; ({ const Value t45222[] = {Value(((W9_25874 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t45223[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_25870, undefined, t45223, uint32_t(1)); })}; invoke(t45221, NM(476), SITE(28681), t45222, uint32_t(5)); }); });
{ double e_25927 = 0.0;
for (; (e_25927 < 5.0); (e_25927 = (e_25927 + 1.0))) {
(void)({ const Value t45225 = P15_25868; ({ const Value t45226[] = {Value(((W9_25874 / 2.0) + 0.9)), Value((1.1 + (e_25927 * 0.16))), Value(0.22), Value(0.18), ({ const Value t45227[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_25870, undefined, t45227, uint32_t(1)); }), Value(false)}; invoke(t45225, NM(476), SITE(28682), t45226, uint32_t(6)); }); });
} }
(void)({ const Value t45228 = P15_25868; ({ const Value t45229[] = {({ Value t45231 = listed({TX(2092), TX(2093), TX(2094), TX(2095)}); element(t45231, double(i32((num(({ const Value t45230[] = {Value(7.0)}; call(r4_25869, undefined, t45230, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_25874 / 2.0)), Value((H7_25924 - 0.15)), Value(0.62), ({ const Value t45232 = K2_25867; ({ const Value t45233[] = {G.BLACK9_2820, Value(0.6)}; invoke(t45232, NM(555), SITE(28683), t45233, uint32_t(2)); }); })}; invoke(t45228, NM(39), SITE(28684), t45229, uint32_t(5)); }); });
(void)({ const Value t45234 = P15_25868; ({ const Value t45235[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t45236[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_25870, undefined, t45236, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_25868, NM(302), SITE(28685))))))}; invoke(t45234, NM(210), SITE(28686), t45235, uint32_t(3)); }); });
}
} else {
if (less(k_25875, Value(0.88), 0)) {
{
bool cafe_25928 = less(({ const Value t45237[] = {Value(5.0)}; call(r4_25869, undefined, t45237, uint32_t(1)); }), Value(0.6), 0); double H7_25929 = 3.5; Value wall6_25930 = ({ const Value t45238[] = {(cafe_25928 ? ({ Value t45240 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t45240, double(i32((num(({ const Value t45239[] = {Value(6.0)}; call(r4_25869, undefined, t45239, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_25870, undefined, t45238, uint32_t(1)); }); Value n3_25931 = (cafe_25928 ? ({ Value t45242 = get(G.NAMES6_2856, NM(1638), SITE(28687)); element(t45242, double(i32((num(({ const Value t45241[] = {Value(7.0)}; call(r4_25869, undefined, t45241, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(2096)); Value on14_25932 = ({ const Value t45243[] = {K2_25867, Value(i_25871)}; call(G.flick2_2829, undefined, t45243, uint32_t(2)); }); Value col_25933 = ({ Value t45246 = G.NEON2_2822; element(t45246, ({ Value t45245 = G.COLS2_2857; element(t45245, double(i32((num(({ const Value t45244[] = {Value(8.0)}; call(r4_25869, undefined, t45244, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t45247 = P15_25868; ({ const Value t45248[] = {Value(0.0), Value(0.0), Value(W9_25874), Value(H7_25929), wall6_25930}; invoke(t45247, NM(476), SITE(28688), t45248, uint32_t(5)); }); });
(void)({ const Value t45249 = P15_25868; ({ const Value t45250[] = {Value((-0.2)), Value(H7_25929), Value((W9_25874 + 0.4)), Value(0.35), ({ const Value t45251[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25870, undefined, t45251, uint32_t(1)); })}; invoke(t45249, NM(476), SITE(28689), t45250, uint32_t(5)); }); });
if (cafe_25928) {
{
(void)f2815(0.6, (W9_25874 * 0.55), 8.0, P15_25868, K2_25867, L5_25872, r4_25869, all6_25879);
(void)({ const Value t45252 = P15_25868; ({ const Value t45253[] = {Value((W9_25874 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t45254[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25870, undefined, t45254, uint32_t(1)); })}; invoke(t45252, NM(476), SITE(28690), t45253, uint32_t(5)); }); });
(void)({ const Value t45255 = P15_25868; ({ const Value t45256[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_25874 * 0.62)), Value(2.1)}), listed({Value((W9_25874 * 0.6)), Value(2.5)})}), ({ const Value t45257[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_25870, undefined, t45257, uint32_t(1)); })}; invoke(t45255, NM(562), SITE(28691), t45256, uint32_t(2)); }); });
}
} else {
{
{ double e_25934 = 0.0;
for (; (e_25934 < 2.0); (e_25934 = (e_25934 + 1.0))) {
{
(void)({ const Value t45259 = P15_25868; ({ const Value t45260[] = {Value((0.6 + (e_25934 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t45261 = K2_25867; ({ const Value t45262[] = {({ const Value t45263 = K2_25867; ({ const Value t45264[] = {({ const Value t45265 = L5_25872; ({ const Value t45266[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t45265, NM(193), SITE(28692), t45266, uint32_t(1)); }); }), G.WARM12_2819, Value((0.3 * num(get(L5_25872, NM(65), SITE(28693)))))}; invoke(t45263, NM(556), SITE(28694), t45264, uint32_t(3)); }); })}; invoke(t45261, NM(555), SITE(28695), t45262, uint32_t(1)); }); })}; invoke(t45259, NM(476), SITE(28696), t45260, uint32_t(5)); }); });
}
} }
(void)({ const Value t45267 = P15_25868; ({ const Value t45268[] = {Value((W9_25874 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t45269[] = {K2_25867, ({ const Value t45270[] = {Value(9.0)}; call(r4_25869, undefined, t45270, uint32_t(1)); })}; call(G.pane6_2824, undefined, t45269, uint32_t(2)); })}; invoke(t45267, NM(476), SITE(28697), t45268, uint32_t(5)); }); });
{ double e_25935 = 0.0;
for (; (e_25935 < 4.0); (e_25935 = (e_25935 + 1.0))) {
(void)({ const Value t45272 = P15_25868; ({ const Value t45273[] = {Value((W9_25874 + 0.2)), Value((e_25935 * 0.22)), Value(0.74), Value(0.22), ({ const Value t45274[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_25870, undefined, t45274, uint32_t(1)); })}; invoke(t45272, NM(476), SITE(28698), t45273, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t45275 = P15_25868; ({ const Value t45276[] = {listed({listed({listed({Value((W9_25874 * 0.22)), Value((H7_25929 + 0.3))}), listed({Value((W9_25874 * 0.22)), Value((H7_25929 + 1.0))})}), listed({listed({Value((W9_25874 * 0.78)), Value((H7_25929 + 0.3))}), listed({Value((W9_25874 * 0.78)), Value((H7_25929 + 1.0))})})})}; invoke(t45275, NM(210), SITE(28699), t45276, uint32_t(1)); }); });
(void)({ const Value t45277 = P15_25868; ({ const Value t45278[] = {Value((W9_25874 * 0.1)), Value((H7_25929 + 0.9)), Value((W9_25874 * 0.8)), Value(1.3), ({ const Value t45279[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_25870, undefined, t45279, uint32_t(1)); })}; invoke(t45277, NM(476), SITE(28700), t45278, uint32_t(5)); }); });
(void)({ const Value t45280[] = {K2_25867, P15_25868, n3_25931, Value((W9_25874 / 2.0)), Value((H7_25929 + 1.2)), Value(Jmin(1.0, (((W9_25874 * 0.8) / num(lengthOf(n3_25931, SITE(28701)))) * 1.5))), col_25933, on14_25932}; call(G.neonText_2828, undefined, t45280, uint32_t(8)); });
if (less(get(L5_25872, NM(65), SITE(28702)), Value(0.01), 1)) {
(void)({ const Value t45281[] = {K2_25867, ({ const Value t45282 = P15_25868; ({ const Value t45283[] = {Value((W9_25874 / 2.0))}; invoke(t45282, NM(477), SITE(28703), t45283, uint32_t(1)); }); }), ({ const Value t45284 = P15_25868; ({ const Value t45285[] = {Value((H7_25929 + 1.4))}; invoke(t45284, NM(560), SITE(28704), t45285, uint32_t(1)); }); }), Value((6.0 * num(get(P15_25868, NM(302), SITE(28705))))), col_25933, Value(((0.26 * num(get(L5_25872, NM(65), SITE(28706)))) * num(on14_25932)))}; call(G.glow2_2826, undefined, t45281, uint32_t(6)); });
}
}
} else {
if (less(k_25875, Value(0.94), 0)) {
{
Value white2_25936 = ({ const Value t45286[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_25870, undefined, t45286, uint32_t(1)); });
(void)({ const Value t45287 = P15_25868; ({ const Value t45288[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_25936}; invoke(t45287, NM(476), SITE(28707), t45288, uint32_t(5)); }); });
(void)({ const Value t45289 = P15_25868; ({ const Value t45290[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t45291[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25870, undefined, t45291, uint32_t(1)); })}; invoke(t45289, NM(562), SITE(28708), t45290, uint32_t(2)); }); });
(void)({ const Value t45292 = P15_25868; ({ const Value t45293[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_25936}; invoke(t45292, NM(562), SITE(28709), t45293, uint32_t(2)); }); });
(void)f2812(1.0, 9.0, 0.0, 4.0, all6_25879, P15_25868, K2_25867);
(void)({ const Value t45294 = P15_25868; ({ const Value t45295[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_25936}; invoke(t45294, NM(476), SITE(28710), t45295, uint32_t(5)); }); });
(void)({ const Value t45296 = P15_25868; ({ const Value t45297[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t45298[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25870, undefined, t45298, uint32_t(1)); })}; invoke(t45296, NM(562), SITE(28711), t45297, uint32_t(2)); }); });
(void)({ const Value t45299 = P15_25868; ({ const Value t45300[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t45299, NM(210), SITE(28712), t45300, uint32_t(1)); }); });
(void)({ const Value t45301 = P15_25868; ({ const Value t45302[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t45303[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_25870, undefined, t45303, uint32_t(1)); })}; invoke(t45301, NM(476), SITE(28713), t45302, uint32_t(5)); }); });
(void)f2813(1.8, 1.1, 0.9, 1.9, 11.0, P15_25868, K2_25867, r4_25869, all6_25879);
(void)f2813(7.3, 1.1, 0.9, 1.9, 12.0, P15_25868, K2_25867, r4_25869, all6_25879);
(void)({ const Value t45304 = P15_25868; ({ const Value t45305[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t45306[] = {K2_25867, Value(0.2)}; call(G.pane6_2824, undefined, t45306, uint32_t(2)); }), Value(true)}; invoke(t45304, NM(349), SITE(28714), t45305, uint32_t(5)); }); });
}
} else {
{
Value Q6_25937 = ({ const Value t45307[] = {K2_25867, ({ const Value t45308 = P15_25868; ({ const Value t45309[] = {Value(6.0)}; invoke(t45308, NM(477), SITE(28715), t45309, uint32_t(1)); }); }), ({ const Value t45310 = P15_25868; ({ const Value t45311[] = {Value(0.0)}; invoke(t45310, NM(560), SITE(28716), t45311, uint32_t(1)); }); }), get(P15_25868, NM(302), SITE(28717)), get(P15_25868, NM(190), SITE(28718))}; call(G.pen4_2825, undefined, t45307, uint32_t(5)); }); Value rust2_25938 = ({ const Value t45312[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_25870, undefined, t45312, uint32_t(1)); });
(void)({ const Value t45313 = Q6_25937; ({ const Value t45314[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_25938}; invoke(t45313, NM(562), SITE(28719), t45314, uint32_t(2)); }); });
(void)({ const Value t45315 = Q6_25937; ({ const Value t45316[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_25878}; invoke(t45315, NM(562), SITE(28720), t45316, uint32_t(2)); }); });
for (Walk t45317(listed({Value((-1.9)), Value(1.6)})); t45317.next();) { Value a2_25939 = t45317.now();
{
(void)({ const Value t45318 = Q6_25937; ({ const Value t45319[] = {a2_25939, Value(0.42), Value(0.42), ({ const Value t45320[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_25870, undefined, t45320, uint32_t(1)); }), Value(true)}; invoke(t45318, NM(349), SITE(28721), t45319, uint32_t(5)); }); });
(void)({ const Value t45321 = Q6_25937; ({ const Value t45322[] = {a2_25939, Value(0.42), Value(0.18), rust2_25938}; invoke(t45321, NM(349), SITE(28722), t45322, uint32_t(4)); }); });
}
}
(void)({ const Value t45323 = Q6_25937; ({ const Value t45324[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t45323, NM(349), SITE(28723), t45324, uint32_t(5)); }); });
(void)({ const Value t45325 = Q6_25937; ({ const Value t45326[] = {({ const Value t45327 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t45328[] = {Value(function(w2819, "", 1, {}, 2))}; invoke(t45327, NM(16), SITE(28724), t45328, uint32_t(1)); }); })}; invoke(t45325, NM(210), SITE(28725), t45326, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// stripFronts 92138
Value f2885(Value K2_26392) { Globals& G = *now_; 
Value L5_26393 = get(K2_26392, NM(207), SITE(29263)); Value d_26394 = get(L5_26393, NM(65), SITE(29264));
(void)({ const Value t46183[] = {K2_26392, TX(52), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2886, "", 7, {L5_26393, d_26394}, 2))}; call(G.cells2_2924, undefined, t46183, uint32_t(6)); });
(void)f512(K2_26392, made(SHAPE(512), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2893, "has", 1, {}, 2)), ({ const Value t46184[] = {Value(true)}; call(G.palmRow_2921, undefined, t46184, uint32_t(1)); })}));
return undefined;
}
// r4 92241
Value f2895(double n4_26457, double s2_26447) { Globals& G = *now_; 
return ({ const Value t46412[] = {Value(s2_26447), Value(n4_26457)}; call(G.hash_268, undefined, t46412, uint32_t(2)); });
}
// tiles3 92241
Value f2896(double a2_26458, double b_26459, double W9_26460, double h4_26461, double e_26462, Value P15_26445, Value t_26451) { 
(void)({ const Value t46413 = P15_26445; ({ const Value t46414[] = {listed({listed({Value((a2_26458 - 0.5)), Value(b_26459)}), listed({Value((a2_26458 + e_26462)), Value((b_26459 + h4_26461))}), listed({Value(((a2_26458 + W9_26460) - e_26462)), Value((b_26459 + h4_26461))}), listed({Value(((a2_26458 + W9_26460) + 0.5)), Value(b_26459)})}), ({ const Value t46415 = P15_26445; ({ const Value t46416[] = {t_26451}; invoke(t46415, NM(565), SITE(29366), t46416, uint32_t(1)); }); })}; invoke(t46413, NM(562), SITE(29367), t46414, uint32_t(2)); }); });
if ((less(get(P15_26445, NM(302), SITE(29368)), Value(5.0), 1) && !truthy(get(P15_26445, NM(561), SITE(29369))))) {
(void)({ const Value t46417 = P15_26445; ({ const Value t46418[] = {({ const Value t46419 = global(NM(122), SITE(29370)); ({ const Value t46420[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w2897, "", 2, {Value(a2_26458), Value(e_26462), Value(b_26459), Value(h4_26461), Value(W9_26460)}, 2))}; invoke(t46419, NM(123), SITE(29371), t46420, uint32_t(2)); }); }), ({ const Value t46421 = t_26451; ({ const Value t46422[] = {Value(function(w2898, "", 1, {}, 2))}; invoke(t46421, NM(16), SITE(29372), t46422, uint32_t(1)); }); }), Value(0.7)}; invoke(t46417, NM(210), SITE(29373), t46418, uint32_t(3)); }); });
}
return undefined;
}
// function 96991
Value w2964(const Call& c) { (void)c;   const Value K2_26898 = c.fn->held_()[0];  Value X_26926 = c[0]; 
return listed({Value((num(X_26926) - num(get(K2_26898, NM(103), SITE(30010))))), Value((({ double t47453 = f2961(X_26926, K2_26898); (t47453 + f2959(X_26926, K2_26898)); }) - 1.5))});
}
// l 97746
Value f2976(double y_27007, double k_27008, double x_27002, double r4_27003, Value s2_27004, Value P15_27000, Value wood5_27005) { Globals& G = *now_; 
Value t_27009 = Value(array());
{ double i_27010 = 0.0;
for (; (i_27010 <= 18.0); (i_27010 = (i_27010 + 1.0))) {
{
double u_27011 = (((i_27010 / 18.0) * 2.0) - 1.0); double a2_27012 = (x_27002 + (u_27011 * r4_27003));
(void)({ const Value t47622 = t_27009; ({ const Value t47623[] = {listed({listed({Value((a2_27012 + (0.2 * (num(({ const Value t47624[] = {s2_27004, Value(i_27010), Value(k_27008)}; call(G.hash_268, undefined, t47624, uint32_t(3)); })) - 0.5)))), Value((y_27007 * (1.0 - (u_27011 * u_27011))))}), listed({Value((a2_27012 + (0.35 * (num(({ const Value t47625[] = {s2_27004, Value(i_27010), Value((k_27008 + 1.0))}; call(G.hash_268, undefined, t47625, uint32_t(3)); })) - 0.5)))), Value((((y_27007 * (1.0 - (u_27011 * u_27011))) + 1.0) + (0.4 * num(({ const Value t47626[] = {s2_27004, Value(i_27010), Value((k_27008 + 2.0))}; call(G.hash_268, undefined, t47626, uint32_t(3)); })))))})})}; invoke(t47622, NM(2), SITE(30077), t47623, uint32_t(1)); }); });
}
} }
(void)({ const Value t47627 = P15_27000; ({ const Value t47628[] = {t_27009, wood5_27005, Value(Jmax(1.0, (0.1 * num(get(P15_27000, NM(302), SITE(30078))))))}; invoke(t47627, NM(210), SITE(30079), t47628, uint32_t(3)); }); });
(void)({ const Value t47629 = P15_27000; ({ const Value t47630[] = {listed({listed({listed({Value((x_27002 - r4_27003)), Value(0.7)}), listed({Value((x_27002 - (r4_27003 * 0.5))), Value((0.7 + (y_27007 * 0.75)))}), listed({Value(x_27002), Value((0.7 + y_27007))}), listed({Value((x_27002 + (r4_27003 * 0.5))), Value((0.7 + (y_27007 * 0.75)))}), listed({Value((x_27002 + r4_27003)), Value(0.7)})})}), wood5_27005, Value(Jmax(1.0, (0.09 * num(get(P15_27000, NM(302), SITE(30080))))))}; invoke(t47629, NM(210), SITE(30081), t47630, uint32_t(3)); }); });
return undefined;
}
// paint_ 99611
Value f3033(Value a3_27445, Value b_27446, Value dX_27421, Value c2_27423, Value X0_27420, Value M7_27419, Value PX_27427, Value A3_27417, Value K2_27416, Value css12_27424, Value mixc18_27425, Value base11_27432, Value L5_27426, Value sd_27434, Value PY_27428, Value world_27429) { Globals& G = *now_; 
double n3_27447 = Jmax(2.0, std::ceil(((num(b_27446) - num(a3_27445)) / num(dX_27421))));
(void)({ const Value t48607 = c2_27423; invoke(t48607, NM(119), SITE(30702), nullptr, uint32_t(0)); });
{ double i_27448 = 0.0;
for (; (i_27448 <= n3_27447); (i_27448 = (i_27448 + 1.0))) {
{
Value X_27449 = ({ const Value t48609[] = {a3_27445, b_27446, Value((i_27448 / n3_27447))}; call(G.mix3_265, undefined, t48609, uint32_t(3)); }); double k_27450 = double(i32(num(({ const Value t48610[] = {Value(((num(X_27449) - num(X0_27420)) / num(dX_27421))), Value(0.0), M7_27419}; call(G.clamp4_264, undefined, t48610, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t48611 = c2_27423; ({ const Value t48612[] = {({ const Value t48613[] = {X_27449, element(A3_27417, k_27450)}; call(PX_27427, undefined, t48613, uint32_t(2)); }), f3032(X_27449, element(A3_27417, k_27450), PY_27428, world_27429)}; invoke(t48611, NM(276), SITE(30703), t48612, uint32_t(2)); }); });
}
} }
{ double i_27451 = n3_27447;
for (; (i_27451 >= 0.0); (i_27451 = (i_27451 - 1.0))) {
{
Value X_27452 = ({ const Value t48615[] = {a3_27445, b_27446, Value((i_27451 / n3_27447))}; call(G.mix3_265, undefined, t48615, uint32_t(3)); });
(void)({ const Value t48616 = c2_27423; ({ const Value t48617[] = {({ const Value t48618[] = {X_27452, Value((truthy(get(K2_27416, NM(1593), SITE(30704))) ? 24.6 : 24.6))}; call(PX_27427, undefined, t48618, uint32_t(2)); }), f3032(X_27452, Value(24.6), PY_27428, world_27429)}; invoke(t48616, NM(276), SITE(30705), t48617, uint32_t(2)); }); });
}
} }
(void)({ const Value t48619 = c2_27423; invoke(t48619, NM(277), SITE(30706), nullptr, uint32_t(0)); });
(void)({ const Value t48624 = ({ const Value t48620[] = {({ const Value t48621[] = {base11_27432, ({ const Value t48622 = L5_27426; ({ const Value t48623[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48622, NM(193), SITE(30707), t48623, uint32_t(1)); }); }), Value(0.34)}; call(mixc18_27425, undefined, t48621, uint32_t(3)); })}; call(css12_27424, undefined, t48620, uint32_t(1)); }); set(c2_27423, NM(27), t48624, SITE(30708)); t48624; });
(void)({ const Value t48625 = c2_27423; invoke(t48625, NM(204), SITE(30709), nullptr, uint32_t(0)); });
for (Walk t48626(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t48626.next();) { Value z_27453 = t48626.now();
{
(void)({ const Value t48627 = c2_27423; invoke(t48627, NM(119), SITE(30710), nullptr, uint32_t(0)); });
{ double i_27454 = 0.0;
for (; (i_27454 <= n3_27447); (i_27454 = (i_27454 + 1.0))) {
{
Value X_27455 = ({ const Value t48629[] = {a3_27445, b_27446, Value((i_27454 / n3_27447))}; call(G.mix3_265, undefined, t48629, uint32_t(3)); });
(void)({ const Value t48630 = c2_27423; ({ const Value t48631[] = {({ const Value t48632[] = {X_27455, add(z_27453, Value((0.25 * num(({ const Value t48633[] = {sd_27434, Value(1830.0), Value((num(X_27455) / 40.0))}; call(G.noise_269, undefined, t48633, uint32_t(3)); })))))}; call(PX_27427, undefined, t48632, uint32_t(2)); }), f3032(X_27455, z_27453, PY_27428, world_27429)}; invoke(t48630, NM(276), SITE(30711), t48631, uint32_t(2)); }); });
}
} }
(void)({ const Value t48636 = ({ const Value t48634[] = {({ const Value t48635[] = {base11_27432, G.BLACK10_3087, Value(0.3)}; call(mixc18_27425, undefined, t48635, uint32_t(3)); }), Value(0.3)}; call(css12_27424, undefined, t48634, uint32_t(2)); }); set(c2_27423, NM(289), t48636, SITE(30712)); t48636; });
(void)({ const double t48637 = (less(z_27453, Value(30.0), 0) ? 5.0 : 3.5); set(c2_27423, NM(290), Value(t48637), SITE(30713)); t48637; });
(void)({ const Value t48638 = c2_27423; invoke(t48638, NM(291), SITE(30714), nullptr, uint32_t(0)); });
}
}
if (((num(get(K2_27416, NM(645), SITE(30715))) * 8.0) < 9.0)) {
{
(void)({ const Value t48641 = ({ const Value t48639[] = {({ const Value t48640[] = {base11_27432, G.WHITE12_3085, Value(0.35)}; call(mixc18_27425, undefined, t48640, uint32_t(3)); }), Value(0.5)}; call(css12_27424, undefined, t48639, uint32_t(2)); }); set(c2_27423, NM(27), t48641, SITE(30716)); t48641; });
{ double X_27456 = (std::ceil((num(a3_27445) / 1.5)) * 1.5);
for (; less(Value(X_27456), b_27446, 0); (void)(X_27456 = (X_27456 + 1.5))) {
{
Value h4_27457 = ({ const Value t48643[] = {sd_27434, Value(1831.0), Value(Jround((X_27456 / 1.5)))}; call(G.hash_268, undefined, t48643, uint32_t(3)); }); double z_27458 = (25.0 + (11.0 * num(h4_27457)));
(void)({ const Value t48644 = c2_27423; ({ const Value t48645[] = {({ const Value t48646[] = {Value(X_27456), Value(z_27458)}; call(PX_27427, undefined, t48646, uint32_t(2)); }), Value((num(f3032(Value(X_27456), Value(z_27458), PY_27428, world_27429)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48644, NM(46), SITE(30717), t48645, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// r4 101344
Value f3115(double n3_28085, Value sd_28049, Value k_28082) { Globals& G = *now_; 
return ({ const Value t49916[] = {sd_28049, Value((1920.0 + n3_28085)), k_28082}; call(G.hash_268, undefined, t49916, uint32_t(3)); });
}
// function 103918
Value w3207(const Call& c) { Globals& G = *now_; (void)c;   const Value x_28946 = c.fn->held_()[0]; const Value y_28947 = c.fn->held_()[1]; const double m3_28934 = num(c.fn->held_()[2]); const Value ink2_28939 = c.fn->held_()[3];  Value K3_28952 = c[0]; 
return ({ const Value t51788[] = {K3_28952, x_28946, y_28947, Value(m3_28934), ink2_28939}; call(G.pen5_3174, undefined, t51788, uint32_t(5)); });
}
// r4 105492
Value f3244(Value n3_29314, Value world_29291, Box* i_29308) { Globals& G = *now_; 
return ({ const Value t52526[] = {get(world_29291, NM(492), SITE(32874)), add(Value(2550.0), n3_29314), i_29308->v}; call(G.hash_268, undefined, t52526, uint32_t(3)); });
}
Value w3244(const Call& c) { (void)c; const Value world_29291 = c.fn->held_()[0]; Box* i_29308 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3244(c[0], world_29291, i_29308)); }
// robed 106224
Value f3255(Value K2_29348, Value X_29349, Value z_29350, Value i_29351, Value dir_29352, Value walk6_29353) { Globals& G = *now_; if (missing(dir_29352)) dir_29352 = Value(1.0); 
double s2_29354 = (equal(walk6_29353, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29353)) * 0.07)); Value q2_29355 = ({ Value t52619 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t52619, Jmod(double(i32(num(i_29351)) & i32(255.0)), 6.0)); });
(void)({ const Value t52620 = K2_29348; ({ const Value t52621[] = {X_29349, z_29350, ({ Obj* t52622 = object(4); copyInto(t52622, ({ const Value t52623 = K2_29348; ({ const Value t52624[] = {i_29351}; invoke(t52623, NM(631), SITE(32922), t52624, uint32_t(1)); }); })); t52622->put(NM(370), dir_29352); t52622->put(NM(496), walk6_29353); t52622->put(NM(258), TX(2233)); Value{t52622}; })}; invoke(t52620, NM(505), SITE(32923), t52621, uint32_t(3)); }); });
Value P15_29356 = ({ const Value t52625[] = {K2_29348, X_29349, z_29350, dir_29352, listed({listed({Value(((-0.27) - s2_29354)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_29354)), Value(0.1)})}), q2_29355}; call(G.cloth_3315, undefined, t52625, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_29351)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_29356, NM(302), SITE(32924)), Value(3.0), 1))) {
(void)({ const Value t52626 = P15_29356; ({ const Value t52627[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t52628 = K2_29348; ({ const Value t52629[] = {({ const Value t52630 = K2_29348; ({ const Value t52631[] = {({ const Value t52632 = get(K2_29348, NM(207), SITE(32925)); ({ const Value t52633[] = {(truthy(Jmod(double(i32(num(i_29351)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_29355)}; invoke(t52632, NM(193), SITE(32926), t52633, uint32_t(1)); }); }), get(get(K2_29348, NM(207), SITE(32927)), NM(104), SITE(32928)), Value((0.3 * num(get(get(K2_29348, NM(207), SITE(32929)), NM(65), SITE(32930)))))}; invoke(t52630, NM(556), SITE(32931), t52631, uint32_t(3)); }); })}; invoke(t52628, NM(555), SITE(32932), t52629, uint32_t(1)); }); })}; invoke(t52626, NM(562), SITE(32933), t52627, uint32_t(2)); }); });
}
return undefined;
}
// fronts12 112164
Value f3356(Value K2_30368) { Globals& G = *now_; 
Value t_30369 = ({ const Value t54785 = get(K2_30368, NM(450), SITE(34094)); ({ const Value t54786[] = {Value(function(w3357, "", 1, {K2_30368}, 2))}; invoke(t54785, NM(208), SITE(34095), t54786, uint32_t(1)); }); }); Value look7_30370 = ({ const Value t54790 = t_30369; !truthy(t54790) ? t54790 : get(get(({ const Value t54787 = get(K2_30368, NM(500), SITE(34096)); ({ const Value t54788[] = {Value((num(({ Value t54789 = get(t_30369, NM(103), SITE(34097)); add(t54789, get(t_30369, NM(101), SITE(34098))); })) / 2.0))}; invoke(t54787, NM(480), SITE(34099), t54788, uint32_t(1)); }); }), NM(329), SITE(34100)), NM(256), SITE(34101)); });
if (equal(look7_30370, TX(2273))) {
{
(void)f3243(K2_30368, 24.0, G.bayblock_7755, 0.95, G.ROOM7_3521);
(void)f3352(K2_30368, t_30369);
}
} else {
if (equal(look7_30370, TX(2274))) {
(void)f3243(K2_30368, 9.4, G.spanishhouse_7756, 0.95, G.ROOM7_3521);
} else {
if (equal(look7_30370, TX(2275))) {
(void)f3243(K2_30368, 9.0, G.callehouse_7757, 0.95, G.ROOM7_3521);
} else {
(void)({ const Value t54791 = G.view6_3470; ({ const Value t54792[] = {K2_30368}; invoke(t54791, NM(1483), SITE(34102), t54792, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3356(const Call& c) { (void)c;  return Value(f3356(c[0])); }
// col 116617
Value f3401(Value q2_30733, Value K2_30718) { 
double n3_30734 = (0.5 * num(get(get(K2_30718, NM(207), SITE(34746)), NM(65), SITE(34747))));
return ({ const Value t55720 = K2_30718; ({ const Value t55721[] = {({ const Value t55722 = K2_30718; ({ const Value t55723[] = {({ const Value t55724 = get(K2_30718, NM(207), SITE(34748)); ({ const Value t55725[] = {q2_30733}; invoke(t55724, NM(193), SITE(34749), t55725, uint32_t(1)); }); }), ({ const Value t55726 = q2_30733; ({ const Value t55727[] = {Value(function(w3402, "", 1, {}, 2))}; invoke(t55726, NM(16), SITE(34750), t55727, uint32_t(1)); }); }), Value(n3_30734)}; invoke(t55722, NM(556), SITE(34751), t55723, uint32_t(3)); }); })}; invoke(t55720, NM(555), SITE(34752), t55721, uint32_t(1)); }); });
}
Value w3401(const Call& c) { (void)c; const Value K2_30718 = c.fn->held_()[0]; return Value(f3401(c[0], K2_30718)); }
// one11 116784
double f3419(double e_30844, Value Q6_30828, Value z_30829, Value o_30830) { Globals& G = *now_; 
return double(i32(({ Value t55955 = ({ const Value t55953[] = {get(Q6_30828, NM(492), SITE(34911)), Value(7122.0), Value(double(i32(num(z_30829)) | i32(0.0))), Value(e_30844)}; call(G.hash_268, undefined, t55953, uint32_t(4)); }); (num(t55955) * num(({ const Value t55954 = get(o_30830, NM(51), SITE(34912)); truthy(t55954) ? t55954 : Value(9.0); }))); })) | i32(0.0));
}
// lift2 116802
Value f3421(Value K2_30853, double X_30854, Value z_30855, Value g_30856, double h4_30857, Value r4_30858) { Globals& G = *now_; 
if (truthy(get(K2_30853, NM(1720), SITE(34915)))) {
return undefined;
}
double u_30859 = ({ double t55962 = ({ Value t55961 = get(K2_30853, NM(502), SITE(34916)); (num(t55961) * (0.05 + (0.04 * num(r4_30858)))); }); (t55962 + (num(r4_30858) * 9.0)); }); double q2_30860 = Jmod((Jmod(u_30859, 2.0) + 2.0), 2.0); double y_30861 = (h4_30857 * num(({ const Value t55963[] = {Value(((q2_30860 < 1.0) ? q2_30860 : (2.0 - q2_30860))), Value(0.12), Value(0.88)}; call(G.ease_267, undefined, t55963, uint32_t(3)); }))); double m3_30862 = ({ Value t55964 = get(K2_30853, NM(116), SITE(34917)); (num(t55964) / num(add(z_30855, get(K2_30853, NM(587), SITE(34918))))); }); Value x_30863 = ({ const Value t55965 = K2_30853; ({ const Value t55966[] = {Value(X_30854), z_30855}; invoke(t55965, NM(592), SITE(34919), t55966, uint32_t(2)); }); }); Value Y_30864 = ({ const Value t55967 = K2_30853; ({ const Value t55968[] = {add(g_30856, Value(y_30861)), z_30855}; invoke(t55967, NM(593), SITE(34920), t55968, uint32_t(2)); }); }); double e_30865 = Jmax(1.6, (2.4 * m3_30862));
(void)({ Value t55972 = get(K2_30853, NM(186), SITE(34922)); ({ const Value t55971 = ({ const Value t55969 = K2_30853; ({ const Value t55970[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t55969, NM(555), SITE(34921), t55970, uint32_t(2)); }); }); set(t55972, NM(27), t55971, SITE(34923)); t55971; }); });
(void)({ const Value t55973 = get(K2_30853, NM(186), SITE(34924)); ({ const Value t55974[] = {Value((num(x_30863) - (e_30865 / 2.0))), Value((num(Y_30864) - e_30865)), Value(e_30865), Value(e_30865)}; invoke(t55973, NM(46), SITE(34925), t55974, uint32_t(4)); }); });
(void)({ const Value t55975[] = {K2_30853, x_30863, Value((num(Y_30864) - (e_30865 / 2.0))), Value((3.2 * e_30865)), G.WARM21_3624, Value(0.45)}; call(G.glow3_3175, undefined, t55975, uint32_t(6)); });
return undefined;
}
// function 117219
Value w3461(const Call& c) { (void)c;   const Value draw5_31176 = c.fn->held_()[0]; const Value w_31173 = c.fn->held_()[1]; const Value h4_31174 = c.fn->held_()[2]; const Value sd_31175 = c.fn->held_()[3];  Value B14_31177 = c[0]; 
return ({ const Value t56724[] = {B14_31177, w_31173, h4_31174, sd_31175}; call(draw5_31176, undefined, t56724, uint32_t(4)); });
}
// shell3 118219
Value f3571(Value K2_31824, Value Q6_31825, Value pass2_31826) { Globals& G = *now_; 
const Value t58431 = Q6_31825; needObject(t58431); Value d_31827 = get(t58431, NM(550), SITE(36408)); const Value t58432 = K2_31824; needObject(t58432); Value c2_31828 = get(t58432, NM(186), SITE(36409)); Value css12_31829 = get(t58432, NM(555), SITE(36410)); Value mixc18_31830 = get(t58432, NM(556), SITE(36411)); Value L5_31831 = get(t58432, NM(207), SITE(36412)); Value f3_31832 = get(t58432, NM(116), SITE(36413)); Value dz_31833 = get(t58432, NM(587), SITE(36414)); Value G22_31834 = ({ const Value t58433 = Q6_31825; ({ const Value t58434[] = {get(d_31827, NM(331), SITE(36415))}; invoke(t58433, NM(640), SITE(36416), t58434, uint32_t(1)); }); }); double Zc_31835 = (-num(dz_31833)); Value day17_31836 = get(L5_31831, NM(576), SITE(36417)); Value lines7_31837 = listed({construct(global(NM(679), SITE(36418)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(36419)), nullptr, uint32_t(0))}); Value P15_31838 = ({ const Value t58435[] = {({ const Value t58437 = ({ Obj* t58436 = object(1); copyInto(t58436, Value(object())); Value{t58436}; }); !truthy(t58437) ? t58437 : get(K2_31824, NM(500), SITE(36420)); }), add(TX(295), Value(Jround(num(get(d_31827, NM(103), SITE(36421)))))), Value(function(w3572, "", 0, {d_31827}, 2))}; call(G.remember_3687, undefined, t58435, uint32_t(3)); });
double out10_31839 = Jmax(0.0, ({ double t58440 = ({ double t58439 = ({ Value t58438 = get(K2_31824, NM(103), SITE(36422)); (num(t58438) - num(get(d_31827, NM(331), SITE(36423)))); }); Jhypot(t58439, (Zc_31835 - num(get(d_31827, NM(1745), SITE(36424))))); }); (t58440 - num(get(d_31827, NM(329), SITE(36425)))); })); double near15_31843 = (6.0 - num(dz_31833));
if ((equal(pass2_31826, TX(272)) && less(get(L5_31831, NM(65), SITE(36426)), Value(0.02), 1))) {
{
Value x_31862 = ({ const Value t58441 = K2_31824; ({ const Value t58442[] = {get(d_31827, NM(331), SITE(36427)), get(d_31827, NM(1745), SITE(36428))}; invoke(t58441, NM(592), SITE(36429), t58442, uint32_t(2)); }); }); Value y_31863 = ({ const Value t58443 = K2_31824; ({ const Value t58444[] = {G22_31834, get(d_31827, NM(1745), SITE(36430))}; invoke(t58443, NM(593), SITE(36431), t58444, uint32_t(2)); }); }); double R6_31864 = ({ double t58446 = (num(get(d_31827, NM(329), SITE(36432))) * num(f3_31832)); (t58446 / num(({ Value t58445 = add(get(d_31827, NM(1745), SITE(36433)), dz_31833); add(t58445, Value((num(get(d_31827, NM(329), SITE(36434))) * 0.4))); }))); });
(void)({ const Value t58447[] = {K2_31824, x_31862, y_31863, Value((R6_31864 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t58449 = (0.3 * num(get(L5_31831, NM(65), SITE(36435)))); (t58449 * num(({ const Value t58448[] = {Value(out10_31839), Value(0.0), Value(260.0)}; call(G.ease_267, undefined, t58448, uint32_t(3)); }))); }))}; call(G.glow3_3175, undefined, t58447, uint32_t(6)); });
}
}

{ double i_31866 = 0.0;
for (; ({ double t58451 = i_31866; (t58451 < G.NU_3721); }); (i_31866 = (i_31866 + 1.0))) {
{ double j_31867 = 0.0;
for (; ({ double t58453 = j_31867; (t58453 < G.NV2_3722); }); (j_31867 = (j_31867 + 1.0))) {
{
Value a2_31868 = ({ Value t58454 = element(P15_31838, i_31866); element(t58454, j_31867); }); Value b_31869 = ({ Value t58455 = element(P15_31838, (i_31866 + 1.0)); element(t58455, j_31867); }); Value e_31870 = ({ Value t58456 = element(P15_31838, (i_31866 + 1.0)); element(t58456, (j_31867 + 1.0)); }); Value g_31871 = ({ Value t58457 = element(P15_31838, i_31866); element(t58457, (j_31867 + 1.0)); }); Value mid6_31872 = listed({Value((num(({ Value t58458 = element(a2_31868, 0.0); add(t58458, element(e_31870, 0.0)); })) / 2.0)), Value((num(({ Value t58459 = element(a2_31868, 1.0); add(t58459, element(e_31870, 1.0)); })) / 2.0)), Value((num(({ Value t58460 = element(a2_31868, 2.0); add(t58460, element(e_31870, 2.0)); })) / 2.0)), Value((num(({ Value t58461 = element(a2_31868, 3.0); add(t58461, element(e_31870, 3.0)); })) / 2.0)), Value((num(({ Value t58462 = element(a2_31868, 4.0); add(t58462, element(e_31870, 4.0)); })) / 2.0)), Value((num(({ Value t58463 = element(a2_31868, 5.0); add(t58463, element(e_31870, 5.0)); })) / 2.0))});
if ((f3578(mid6_31872, pass2_31826, K2_31824, Zc_31835, G22_31834) && ({ double t58467 = ({ Value t58464 = element(a2_31868, 1.0); Value t58465 = element(b_31869, 1.0); Value t58466 = element(e_31870, 1.0); Jmin(Jmin(Jmin(num(t58464), num(t58465)), num(t58466)), num(element(g_31871, 1.0))); }); (t58467 > (12.0 - num(dz_31833))); }))) {
{
Value r4_31873 = ({ const Value t58468[] = {get(d_31827, NM(492), SITE(36436)), Value(i_31866), Value(j_31867)}; call(G.hash_268, undefined, t58468, uint32_t(3)); }); Value far8_31874 = ({ const Value t58469[] = {Value(({ Value t58470 = element(a2_31868, 1.0); Jmin(num(t58470), num(element(b_31869, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t58469, uint32_t(3)); }); double al_31875 = (equal(pass2_31826, TX(272)) ? ({ double t58474 = ({ double t58473 = ({ double t58472 = (0.05 + (0.07 * num(r4_31873))); (t58472 * Jpow((1.0 - ({ double t58471 = j_31867; (t58471 / G.NV2_3722); })), 1.2)); }); (t58473 * (0.35 + (0.65 * num(day17_31836)))); }); (t58474 + ((0.03 * num(get(L5_31831, NM(65), SITE(36437)))) * num(r4_31873))); }) : ({ double t58476 = ({ double t58475 = (0.045 + (0.1 * Jpow(num(r4_31873), 2.0))); (t58475 * (0.5 + (0.5 * num(day17_31836)))); }); (t58476 + ((0.05 * num(get(L5_31831, NM(65), SITE(36438)))) * num(r4_31873))); }));
double x02_31876 = ({ Value t58477 = f3574(a2_31868, K2_31824); Value t58478 = f3574(b_31869, K2_31824); Value t58479 = f3574(e_31870, K2_31824); Jmin(Jmin(Jmin(num(t58477), num(t58478)), num(t58479)), num(f3574(g_31871, K2_31824))); }); double x12_31877 = ({ Value t58480 = f3574(a2_31868, K2_31824); Value t58481 = f3574(b_31869, K2_31824); Value t58482 = f3574(e_31870, K2_31824); Jmax(Jmax(Jmax(num(t58480), num(t58481)), num(t58482)), num(f3574(g_31871, K2_31824))); });
if ((less(Value(x12_31877), get(get(K2_31824, NM(476), SITE(36439)), NM(7), SITE(36440)), 1) && less(Value(x02_31876), get(K2_31824, NM(595), SITE(36441)), 0))) {
{
(void)({ const Value t58483 = c2_31828; invoke(t58483, NM(119), SITE(36442), nullptr, uint32_t(0)); });
(void)({ const Value t58484 = c2_31828; ({ const Value t58485[] = {f3574(a2_31868, K2_31824), f3575(a2_31868, K2_31824, G22_31834)}; invoke(t58484, NM(326), SITE(36443), t58485, uint32_t(2)); }); });
(void)({ const Value t58486 = c2_31828; ({ const Value t58487[] = {f3574(b_31869, K2_31824), f3575(b_31869, K2_31824, G22_31834)}; invoke(t58486, NM(276), SITE(36444), t58487, uint32_t(2)); }); });
(void)({ const Value t58488 = c2_31828; ({ const Value t58489[] = {f3574(e_31870, K2_31824), f3575(e_31870, K2_31824, G22_31834)}; invoke(t58488, NM(276), SITE(36445), t58489, uint32_t(2)); }); });
(void)({ const Value t58490 = c2_31828; ({ const Value t58491[] = {f3574(g_31871, K2_31824), f3575(g_31871, K2_31824, G22_31834)}; invoke(t58490, NM(276), SITE(36446), t58491, uint32_t(2)); }); });
(void)({ const Value t58492 = c2_31828; invoke(t58492, NM(277), SITE(36447), nullptr, uint32_t(0)); });
double sun_31878 = ((equal(pass2_31826, TX(132)) && less(get(L5_31831, NM(585), SITE(36452)), Value(0.1), 1)) ? ({ Value t58499 = ({ const Value t58493[] = {Value(((({ double t58498 = ({ double t58497 = ({ double t58495 = ({ Value t58494 = get(L5_31831, NM(271), SITE(36448)); (num(t58494) * num(element(mid6_31872, 3.0))); }); (t58495 * num(get(d_31827, NM(329), SITE(36449)))); }); (t58497 + ({ double t58496 = (0.3 * num(element(mid6_31872, 5.0))); (t58496 * num(get(d_31827, NM(227), SITE(36450)))); })); }); (t58498 + (0.35 * std::sin((i_31866 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_264, undefined, t58493, uint32_t(1)); }); (num(t58499) * num(get(L5_31831, NM(585), SITE(36451)))); }) : 0.0);
(void)({ const Value t58503 = ({ const Value t58500[] = {((sun_31878 > 0.02) ? ({ const Value t58501[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE20_3678, Value(sun_31878)}; call(mixc18_31830, undefined, t58501, uint32_t(3)); }) : (equal(pass2_31826, TX(272)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t58502[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L5_31831, NM(65), SITE(36453)))))}; call(mixc18_31830, undefined, t58502, uint32_t(3)); }))), Value(((al_31875 + (0.4 * sun_31878)) * num(far8_31874)))}; call(css12_31829, undefined, t58500, uint32_t(2)); }); set(c2_31828, NM(27), t58503, SITE(36454)); t58503; });
(void)({ const Value t58504 = c2_31828; invoke(t58504, NM(204), SITE(36455), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t58505(listed({listed({a2_31868, g_31871, Value(1.0)}), listed({a2_31868, b_31869, Value(0.0)})})); t58505.next();) { const Value t58506 = listOf(t58505.now()); Value p_31879 = element(t58506, 0.0); Value q2_31880 = element(t58506, 1.0); Value up__31881 = element(t58506, 2.0);
{
Value m3_31882 = ({ const Value t58507 = p_31879; ({ const Value t58508[] = {Value(function(w3579, "", 2, {q2_31880}, 2))}; invoke(t58507, NM(16), SITE(36456), t58508, uint32_t(1)); }); });
if (!f3578(m3_31882, pass2_31826, K2_31824, Zc_31835, G22_31834)) {
continue;
}
Value l_31883 = f3576(p_31879, q2_31880, near15_31843);
if (!truthy(l_31883)) {
continue;
}
Value z_31884 = add(Value(Jmax(near15_31843, (num(({ Value t58509 = element(element(l_31883, 0.0), 1.0); add(t58509, element(element(l_31883, 1.0), 1.0)); })) / 2.0))), dz_31833); Value x02_31885 = f3574(element(l_31883, 0.0), K2_31824); Value x12_31886 = f3574(element(l_31883, 1.0), K2_31824);
if (((Jmax(num(x02_31885), num(x12_31886)) < (num(get(get(K2_31824, NM(476), SITE(36457)), NM(7), SITE(36458))) - 20.0)) || less(Value(Jmin(num(x02_31885), num(x12_31886))), add(get(K2_31824, NM(595), SITE(36459)), Value(20.0)), 1))) {
continue;
}
Value w_31887 = ({ const Value t58510[] = {Value((((truthy(({ const Value t58511 = up__31881; !truthy(t58511) ? t58511 : Value(!truthy(Jmod(i_31866, 4.0))); })) ? 2.4 : ((j_31867 == 0.0) ? 3.0 : 1.1)) * num(f3_31832)) / num(z_31884))), Value(0.7), Value(9.0)}; call(G.clamp4_264, undefined, t58510, uint32_t(3)); }); double k_31888 = Jround((num(w_31887) * 2.0)); Value S44_31889 = element(lines7_31837, (truthy(({ const Value t58512 = up__31881; !truthy(t58512) ? t58512 : Value(!truthy(Jmod(i_31866, 4.0))); })) ? 1.0 : 0.0));
Value t_31890 = ({ const Value t58513 = S44_31889; ({ const Value t58514[] = {Value(k_31888)}; invoke(t58513, NM(75), SITE(36460), t58514, uint32_t(1)); }); });
if (!truthy(t_31890)) {
(void)({ const Value t58515 = S44_31889; ({ const Value t58516[] = {Value(k_31888), (t_31890 = Value(array()))}; invoke(t58515, NM(76), SITE(36461), t58516, uint32_t(2)); }); });
}
(void)({ const Value t58517 = t_31890; ({ const Value t58518[] = {x02_31885, f3575(element(l_31883, 0.0), K2_31824, G22_31834), x12_31886, f3575(element(l_31883, 1.0), K2_31824, G22_31834)}; invoke(t58517, NM(2), SITE(36462), t58518, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t58519(({ const Value t58521 = lines7_31837; invoke(t58521, NM(71), SITE(36463), nullptr, uint32_t(0)); })); t58519.next();) { const Value t58520 = listOf(t58519.now()); Value n3_31893 = element(t58520, 0.0); Value S44_31894 = element(t58520, 1.0);
for (Walk t58522(S44_31894); t58522.next();) { const Value t58523 = listOf(t58522.now()); Value k_31895 = element(t58523, 0.0); Value l_31896 = element(t58523, 1.0);
{
(void)({ const Value t58524 = c2_31828; invoke(t58524, NM(119), SITE(36464), nullptr, uint32_t(0)); });
{ double i_31898 = 0.0;
for (; ({ double t58526 = i_31898; less(Value(t58526), lengthOf(l_31896, SITE(36465)), 0); }); (void)(i_31898 = (i_31898 + 4.0))) {
{
(void)({ const Value t58527 = c2_31828; ({ const Value t58528[] = {element(l_31896, i_31898), element(l_31896, (i_31898 + 1.0))}; invoke(t58527, NM(326), SITE(36466), t58528, uint32_t(2)); }); });
(void)({ const Value t58529 = c2_31828; ({ const Value t58530[] = {element(l_31896, (i_31898 + 2.0)), element(l_31896, (i_31898 + 3.0))}; invoke(t58529, NM(276), SITE(36467), t58530, uint32_t(2)); }); });
}
} }
Value col_31897 = ({ const Value t58531[] = {({ const Value t58532 = L5_31831; ({ const Value t58533[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t58532, NM(193), SITE(36468), t58533, uint32_t(1)); }); }), get(L5_31831, NM(104), SITE(36469)), Value((equal(pass2_31826, TX(272)) ? 0.3 : 0.12))}; call(mixc18_31830, undefined, t58531, uint32_t(3)); });
(void)({ const Value t58534 = TX(225); set(c2_31828, NM(325), t58534, SITE(36470)); t58534; });
(void)({ const Value t58537 = ({ const Value t58535[] = {col_31897, Value(({ double t58536 = (equal(pass2_31826, TX(272)) ? 0.5 : 0.85); (t58536 * (truthy(n3_31893) ? 1.0 : 0.8)); }))}; call(css12_31829, undefined, t58535, uint32_t(2)); }); set(c2_31828, NM(289), t58537, SITE(36471)); t58537; });
(void)({ const double t58538 = (num(k_31895) / 2.0); set(c2_31828, NM(290), Value(t58538), SITE(36472)); t58538; });
(void)({ const Value t58539 = c2_31828; invoke(t58539, NM(291), SITE(36473), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58541 = ({ const Value t58540 = n3_31893; !truthy(t58540) ? t58540 : Value(less(get(L5_31831, NM(65), SITE(36474)), Value(0.05), 1)); }); !truthy(t58541) ? t58541 : Value(!equal(pass2_31826, TX(1125))); }))) {
{
(void)({ const Value t58543 = ({ const Value t58542[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L5_31831, NM(65), SITE(36475)))))}; call(css12_31829, undefined, t58542, uint32_t(2)); }); set(c2_31828, NM(289), t58543, SITE(36476)); t58543; });
(void)({ const double t58544 = Jmax(0.7, (num(k_31895) / 6.0)); set(c2_31828, NM(290), Value(t58544), SITE(36477)); t58544; });
(void)({ const Value t58545 = c2_31828; invoke(t58545, NM(291), SITE(36478), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58546 = TX(241); set(c2_31828, NM(325), t58546, SITE(36479)); t58546; });
}
}
}
return undefined;
}
// bent 118414
Value f3607(double v_32004, double d_32005, double g_32006) { Globals& G = *now_; if (missing(g_32006)) g_32006 = 0.0; 
Value sun_32007 = ({ const Value t58727[] = {Value((-5.2)), ({ const Value t58728[] = {Value(2.4), Value(17.0), Value(g_32006)}; call(G.mix3_265, undefined, t58728, uint32_t(3)); }), Value(d_32005)}; call(G.mix3_265, undefined, t58727, uint32_t(3)); });
return made(SHAPE(581), {Value(function(w3608, "before", 1, {sun_32007, Value(v_32004)}, 2)), Value(function(w3609, "after", 2, {Value(v_32004), Value(d_32005)}, 0))});
}
// function 121134
Value w3728(const Call& c) { (void)c;   const Value x_33016 = c.fn->held_()[0]; const double C7_33028 = num(c.fn->held_()[1]); const double S44_33029 = num(c.fn->held_()[2]); const double R6_33018 = num(c.fn->held_()[3]); const double y_33017 = num(c.fn->held_()[4]);  const Value t60915 = listOf(c[0]); Value u_33031 = element(t60915, 0.0); Value v_33032 = element(t60915, 1.0); 
return listed({add(x_33016, Value((({ double t60916 = (num(u_33031) * C7_33028); (t60916 - (num(v_33032) * S44_33029)); }) * R6_33018))), Value((y_33017 + (({ double t60917 = (num(u_33031) * S44_33029); (t60917 + (num(v_33032) * C7_33028)); }) * R6_33018)))});
}
// run9 122385
Value f3763(Value f3_33286, Value N8_33252, Value ok2_33270) { 
Value l_33287 = Value(array());
{ double i_33288 = 0.0;
for (; less(Value(i_33288), N8_33252, 2); (i_33288 = (i_33288 + 1.0))) {
{
if ((less(Value(i_33288), N8_33252, 0) && less(element(ok2_33270, i_33288), Value(0.5), 1))) {
(void)({ const Value t61449 = l_33287; ({ const Value t61450[] = {Value(i_33288)}; invoke(t61449, NM(2), SITE(38283), t61450, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_33287, SITE(38284)), Value(2.0), 1)) {
(void)({ const Value t61451[] = {l_33287}; call(f3_33286, undefined, t61451, uint32_t(1)); });
}
(void)(l_33287 = Value(array()));
}
}
}
} }
return undefined;
}
// plan3 122791
Value f3794(Value K2_33518, Value rows6_33519, Value key7_33520, Value before2_33521, Value twins_33522) { Globals& G = *now_; 
const Value t61860 = K2_33518; needObject(t61860); Value world_33523 = get(t61860, NM(500), SITE(38527)); Value sd_33524 = get(world_33523, NM(492), SITE(38528)); double L0_33525 = (num(get(get(K2_33518, NM(476), SITE(38529)), NM(7), SITE(38530))) - 80.0); double nb_33526 = std::ceil(({ double t61861 = (num(add(get(K2_33518, NM(595), SITE(38531)), Value(160.0))) - L0_33525); (t61861 / G.BIN2_3977); })); Value hide_33527 = ({ const Value t61865 = before2_33521; truthy(t61865) ? t61865 : ({ const Value t61863 = ({ const Value t61862[] = {Value(nb_33526)}; construct(global(NM(205), SITE(38532)), t61862, uint32_t(1)); }); ({ const Value t61864[] = {Value(100000.0)}; invoke(t61863, NM(204), SITE(38533), t61864, uint32_t(1)); }); }); }); Value out10_33528 = Value(object());
if ((!truthy(before2_33521) && equal(get(G.NOTE_3964, NM(500), SITE(38534)), world_33523))) {
for (Walk t61866(get(G.NOTE_3964, NM(117), SITE(38535))); t61866.next();) { const Value t61867 = listOf(t61866.now()); Value X_33539 = element(t61867, 0.0); Value w_33540 = element(t61867, 1.0); Value top3_33541 = element(t61867, 2.0); Value Z7_33542 = element(t61867, 3.0);
(void)({ Value t61876 = ({ const Value t61868 = K2_33518; ({ const Value t61869[] = {X_33539, Z7_33542}; invoke(t61868, NM(592), SITE(38536), t61869, uint32_t(2)); }); }); Value t61877 = ({ const Value t61870 = K2_33518; ({ const Value t61871[] = {add(X_33539, w_33540), Z7_33542}; invoke(t61870, NM(592), SITE(38537), t61871, uint32_t(2)); }); }); f3795(t61876, t61877, add(({ const Value t61872 = K2_33518; ({ const Value t61873[] = {add(({ const Value t61874 = world_33523; ({ const Value t61875[] = {X_33539}; invoke(t61874, NM(42), SITE(38538), t61875, uint32_t(1)); }); }), top3_33541), Z7_33542}; invoke(t61872, NM(593), SITE(38539), t61873, uint32_t(2)); }); }), Value(2.0)), L0_33525, nb_33526, hide_33527); });
}
}
for (Walk t61878(rows6_33519); t61878.next();) { Value z_33543 = t61878.now();
{
Value l_33544 = ({ const Value t61879 = Value(array()); put(out10_33528, z_33543, t61879); t61879; }); Value G22_33545 = element(G.GRID_3976, z_33543); double m3_33546 = ({ Value t61880 = get(K2_33518, NM(116), SITE(38540)); (num(t61880) / num(add(z_33543, get(K2_33518, NM(587), SITE(38541))))); });
{ Box* i_33547 = box(Value((std::floor((({ Value t61885 = get(K2_33518, NM(103), SITE(38542)); (num(t61885) - ((({ Value t61884 = ({ const Value t61882 = K2_33518; ({ const Value t61883[] = {get(K2_33518, NM(103), SITE(38543)), z_33543}; invoke(t61882, NM(592), SITE(38544), t61883, uint32_t(2)); }); }); (num(t61884) - num(get(get(K2_33518, NM(476), SITE(38545)), NM(7), SITE(38546)))); }) + 60.0) / m3_33546)); }) / num(G22_33545))) - 1.0)));
for (bool t61881 = false;; t61881 = true) { if (t61881) { i_33547 = box(i_33547->v); (i_33547->v = Value((num(i_33547->v) + 1.0)));
 } if (!({ Value t61890 = i_33547->v; less(t61890, Value(std::ceil((num(({ Value t61889 = get(K2_33518, NM(103), SITE(38547)); add(t61889, Value((({ Value t61888 = add(get(K2_33518, NM(595), SITE(38548)), Value(60.0)); (num(t61888) - num(({ const Value t61886 = K2_33518; ({ const Value t61887[] = {get(K2_33518, NM(103), SITE(38549)), z_33543}; invoke(t61886, NM(592), SITE(38550), t61887, uint32_t(2)); }); }))); }) / m3_33546))); })) / num(G22_33545)))), 2); })) break;
{
Value r4_33548 = Value(function(w3797, "r4", 1, {sd_33524, z_33543, Value(reinterpret_cast<uint64_t>(i_33547), 0)}, 2)); double X_33549 = (num(({ Value t61891 = i_33547->v; add(t61891, Value((0.16 * num(f3797(Value(20.0), sd_33524, z_33543, i_33547))))); })) * num(G22_33545)); Value on14_33550 = ({ const Value t61892 = world_33523; ({ const Value t61893[] = {Value(X_33549), Value(function(w3798, "", 1, {key7_33520}, 2))}; invoke(t61892, NM(267), SITE(38551), t61893, uint32_t(2)); }); });
if (((less(on14_33550, Value(0.1), 0) || less(f3797(Value(0.0), sd_33524, z_33543, i_33547), Value(0.93), 1)) || (less(({ const Value t61894 = world_33523; ({ const Value t61895[] = {Value(X_33549), Value(function(w3799, "", 1, {}, 2))}; invoke(t61894, NM(267), SITE(38552), t61895, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t61896 = get(K2_33518, NM(104), SITE(38553)); ({ const Value t61897[] = {Value((X_33549 + 8.0)), z_33543}; invoke(t61896, NM(81), SITE(38554), t61897, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_33543, Value(260.0)) && (equal(get(get(({ const Value t61898 = world_33523; ({ const Value t61899[] = {Value(X_33549)}; invoke(t61898, NM(480), SITE(38555), t61899, uint32_t(1)); }); }), NM(329), SITE(38556)), NM(256), SITE(38557)), TX(2392)) || equal(get(get(({ const Value t61900 = world_33523; ({ const Value t61901[] = {Value(X_33549)}; invoke(t61900, NM(480), SITE(38558), t61901, uint32_t(1)); }); }), NM(329), SITE(38559)), NM(256), SITE(38560)), TX(2108))))) {
continue;
}
double cl_33551 = (equal(key7_33520, TX(2391)) ? (0.34 + (0.8 * num(({ const Value t61902[] = {({ const Value t61903[] = {sd_33524, add(Value(4390.0), z_33543), Value((X_33549 / 520.0))}; call(G.noise_269, undefined, t61903, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_267, undefined, t61902, uint32_t(3)); })))) : 1.0); Value ch2_33552 = ({ const Value t61904 = world_33523; ({ const Value t61905[] = {Value(X_33549)}; invoke(t61904, NM(480), SITE(38561), t61905, uint32_t(1)); }); }); Value lk_33553 = get(get(ch2_33552, NM(329), SITE(38562)), NM(256), SITE(38563)); double mid6_33554 = (num(({ Value t61906 = get(ch2_33552, NM(486), SITE(38564)); add(t61906, get(ch2_33552, NM(101), SITE(38565))); })) / 2.0); double gap3_33555 = (truthy(get(get(ch2_33552, NM(329), SITE(38566)), NM(1759), SITE(38567))) ? (22.0 + (num(z_33543) * 0.13)) : 0.0);
if (truthy(({ const Value t61908 = ({ const double t61907 = gap3_33555; !truthy(t61907) ? Value(t61907) : Value((std::fabs(((X_33549 + (num(G22_33545) / 2.0)) - mid6_33554)) < gap3_33555)); }); !truthy(t61908) ? t61908 : Value(less(z_33543, Value(1000.0), 0)); }))) {
continue;
}
double big4_33556 = (((equal(lk_33553, TX(2393)) || equal(lk_33553, TX(2394))) || equal(lk_33553, TX(2103))) ? 0.5 : ((equal(lk_33553, TX(2108)) || equal(lk_33553, TX(2392))) ? 1.0 : 1.15)); double tall2_33557 = Jpow(num(f3797(Value(1.0), sd_33524, z_33543, i_33547)), 2.0); double h4_33558 = ({ double t61909 = Jmax(9.0, ((((less(z_33543, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3797(Value(2.0), sd_33524, z_33543, i_33547)))) + (100.0 * tall2_33557)) : (less(z_33543, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3797(Value(2.0), sd_33524, z_33543, i_33547)))) + (170.0 * tall2_33557)) : ((50.0 + (70.0 * num(f3797(Value(2.0), sd_33524, z_33543, i_33547)))) + (190.0 * tall2_33557)))) * big4_33556) * cl_33551) * Jmin(1.25, num(on14_33550)))); (t61909 * (equal(lk_33553, TX(2103)) ? 0.5 : 1.0)); }); double w_33559 = ({ double t61910 = (num(G22_33545) * 0.96); Jmin(t61910, ((h4_33558 > 90.0) ? (26.0 + (16.0 * num(f3797(Value(3.0), sd_33524, z_33543, i_33547)))) : (15.0 + (22.0 * num(f3797(Value(3.0), sd_33524, z_33543, i_33547)))))); }); Value x_33560 = ({ const Value t61911 = K2_33518; ({ const Value t61912[] = {Value(X_33549), z_33543}; invoke(t61911, NM(592), SITE(38568), t61912, uint32_t(2)); }); }); double W9_33561 = (w_33559 * m3_33546); double H7_33562 = (h4_33558 * m3_33546);
if ((less(x_33560, add(get(K2_33518, NM(595), SITE(38569)), Value(60.0)), 1) || ({ Value t61913 = add(x_33560, Value(W9_33561)); less(t61913, Value((num(get(get(K2_33518, NM(476), SITE(38570)), NM(7), SITE(38571))) - 60.0)), 0); }))) {
continue;
}
Value y_33563 = add(({ const Value t61914 = K2_33518; ({ const Value t61915[] = {({ const Value t61916 = get(K2_33518, NM(104), SITE(38572)); ({ const Value t61917[] = {({ const Value t61918[] = {Value((X_33549 + (w_33559 / 2.0))), Value(({ Value t61922 = get(K2_33518, NM(103), SITE(38573)); (num(t61922) - (({ Value t61921 = ({ const Value t61919 = K2_33518; ({ const Value t61920[] = {get(K2_33518, NM(103), SITE(38574)), z_33543}; invoke(t61919, NM(592), SITE(38575), t61920, uint32_t(2)); }); }); (num(t61921) - num(get(get(K2_33518, NM(476), SITE(38576)), NM(7), SITE(38577)))); }) / m3_33546)); })), ({ Value t61926 = get(K2_33518, NM(103), SITE(38578)); add(t61926, Value((({ Value t61925 = get(K2_33518, NM(595), SITE(38579)); (num(t61925) - num(({ const Value t61923 = K2_33518; ({ const Value t61924[] = {get(K2_33518, NM(103), SITE(38580)), z_33543}; invoke(t61923, NM(592), SITE(38581), t61924, uint32_t(2)); }); }))); }) / m3_33546))); })}; call(G.clamp4_264, undefined, t61918, uint32_t(3)); }), z_33543}; invoke(t61916, NM(81), SITE(38582), t61917, uint32_t(2)); }); }), z_33543}; invoke(t61914, NM(593), SITE(38583), t61915, uint32_t(2)); }); }), Value(3.0)); double t_33564 = (num(y_33563) - H7_33562); bool glass3_33565 = ((h4_33558 > 70.0) ? less(f3797(Value(4.0), sd_33524, z_33543, i_33547), Value(0.72), 0) : less(f3797(Value(4.0), sd_33524, z_33543, i_33547), Value(0.16), 0)); double u_33566 = double(i32((num(f3797(Value(5.0), sd_33524, z_33543, i_33547)) * 7.0)) | i32(0.0)); Value kind3_33567 = (glass3_33565 ? TX(2395) : (less(f3797(Value(6.0), sd_33524, z_33543, i_33547), Value(0.4), 0) ? TX(2396) : (less(f3797(Value(6.0), sd_33524, z_33543, i_33547), Value(0.7), 0) ? TX(2397) : TX(2398)))); double cw_33568 = ((glass3_33565 ? 3.0 : (equal(kind3_33567, TX(2398)) ? 6.4 : 3.2)) * m3_33546); double cr_33569 = ((glass3_33565 ? 4.0 : 3.2) * m3_33546);
double D11_33570 = (less(z_33543, Value(600.0), 0) ? Jmin(w_33559, 20.0) : 0.0); Value lx2_33571 = ({ const Value t61927 = K2_33518; ({ const Value t61928[] = {Value(X_33549), add(z_33543, Value(D11_33570))}; invoke(t61927, NM(592), SITE(38584), t61928, uint32_t(2)); }); }); Value rx_33572 = ({ const Value t61929 = K2_33518; ({ const Value t61930[] = {Value((X_33549 + w_33559)), add(z_33543, Value(D11_33570))}; invoke(t61929, NM(592), SITE(38585), t61930, uint32_t(2)); }); }); Value twin_33573 = (truthy(({ const Value t61934 = ({ const bool t61933 = equal(z_33543, Value(900.0)); !t61933 ? Value(t61933) : twins_33522; }); !truthy(t61934) ? t61934 : Value(!truthy(get(K2_33518, NM(660), SITE(38587)))); })) ? ({ const Value t61931 = twins_33522; ({ const Value t61932[] = {Value(function(w3800, "", 1, {Value(reinterpret_cast<uint64_t>(i_33547), 0), Value(W9_33561)}, 2))}; invoke(t61931, NM(208), SITE(38586), t61932, uint32_t(1)); }); }) : null); double low9_33574 = ({ Value t61936 = f3796((Jmin(num(x_33560), num(lx2_33571)) - 1.0), (Jmax(num(add(x_33560, Value(W9_33561))), num(rx_33572)) + 1.0), K2_33518, L0_33525, nb_33526, hide_33527); Jmin(num(t61936), num((truthy(twin_33573) ? ({ const Value t61935[] = {twin_33573, Value(m3_33546)}; call(G.roofOf_3978, undefined, t61935, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t61938 = (low9_33574 <= (t_33564 - (18.0 * m3_33546))); t61938 ? Value(t61938) : ({ const Value t61937 = twin_33573; !truthy(t61937) ? t61937 : Value((low9_33574 <= t_33564)); }); }))) {
continue;
}
Value form2_33575 = ((h4_33558 > 80.0) ? f3797(Value(7.0), sd_33524, z_33543, i_33547) : Value(1.0));
(void)({ const Value t61939 = l_33544; ({ const Value t61940[] = {made(SHAPE(609), {r4_33548, i_33547->v, Value(X_33549), lk_33553, Value(w_33559), Value(h4_33558), x_33560, Value(W9_33561), Value(H7_33562), y_33563, Value(t_33564), Value(glass3_33565), Value(u_33566), kind3_33567, Value(cw_33568), Value(cr_33569), form2_33575, Value(Jmin(num(y_33563), (low9_33574 + 1.0)))})}; invoke(t61939, NM(2), SITE(38588), t61940, uint32_t(1)); }); });
}
} }
for (Walk t61941(l_33544); t61941.next();) { Value q2_33580 = t61941.now();
(void)({ Value t61944 = get(q2_33580, NM(7), SITE(38589)); Value t61945 = ({ Value t61942 = get(q2_33580, NM(7), SITE(38590)); add(t61942, get(q2_33580, NM(997), SITE(38591))); }); f3795(t61944, t61945, ({ const Value t61943[] = {q2_33580, Value(m3_33546)}; call(G.roofOf_3978, undefined, t61943, uint32_t(2)); }), L0_33525, nb_33526, hide_33527); });
}
}
}
return made(SHAPE(610), {out10_33528, hide_33527});
}
// r4 123227
Value f3848(double n3_33930, Value s2_33921) { Globals& G = *now_; 
return ({ const Value t62906[] = {s2_33921, Value(n3_33930), Value(37.0)}; call(G.hash_268, undefined, t62906, uint32_t(3)); });
}
// function 125935
Value w4004(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35121 = c.fn->held_()[0];  Value X_35128 = c[0]; 
return ({ const Value t66259[] = {K2_35121, X_35128}; call(G.deckAt2_4043, undefined, t66259, uint32_t(2)); });
}
// strollers 126098
Value f4012(Value K2_35189) { Globals& G = *now_; 
Value t_35190 = ({ const Value t66366[] = {K2_35189}; call(G.hourOf_3893, undefined, t66366, uint32_t(1)); }); double G22_35191 = 3.6; const Value t66367 = K2_35189; needObject(t66367); Value c2_35192 = get(t66367, NM(186), SITE(40754)); Value world_35193 = get(t66367, NM(500), SITE(40755)); Value d_35194 = ({ const Value t66368[] = {K2_35189}; call(G.dayOf2_3892, undefined, t66368, uint32_t(1)); }); bool dress9_35195 = less(get(get(K2_35189, NM(501), SITE(40756)), NM(489), SITE(40757)), Value(0.1), 0);
double any2_35196 = 0.0;
for (Walk t66369(listed({get(K2_35189, NM(498), SITE(40758)), get(K2_35189, NM(103), SITE(40759)), get(K2_35189, NM(499), SITE(40760))})); t66369.next();) { Value X_35197 = t66369.now();
if (truthy(({ Value t66374 = G.CROWD_4067; element(t66374, ({ Value t66371; t66371 = ({ const Value t66373 = ({ const Value t66372[] = {K2_35189, X_35197}; call(G.lookAt2_3961, undefined, t66372, uint32_t(2)); }); if (t66373.none()) goto L66370; get(t66373, NM(256), SITE(40761)); }); L66370: t66371; })); }))) {
(void)(any2_35196 = 1.0);
}
}
if (!truthy(any2_35196)) {
return undefined;
}
{ double row9_35198 = 0.0;
for (; (row9_35198 < 3.0); (row9_35198 = (row9_35198 + 1.0))) {
{ double i_35199 = std::floor(((num(get(K2_35189, NM(498), SITE(40762))) - 26.0) / G22_35191)); double e_35200 = std::ceil((num(add(get(K2_35189, NM(499), SITE(40763)), Value(26.0))) / G22_35191));
for (; (i_35199 <= e_35200); (i_35199 = (i_35199 + 1.0))) {
{
double s2_35201 = ({ double t66377 = (i_35199 * 3.0); (t66377 + row9_35198); }); Value h4_35202 = ({ const Value t66378[] = {Value(s2_35201), Value(71.0)}; call(G.hash_268, undefined, t66378, uint32_t(2)); }); double X0_35203 = (num(({ double t66380 = i_35199; add(Value(t66380), ({ const Value t66379[] = {Value(s2_35201), Value(72.0)}; call(G.hash_268, undefined, t66379, uint32_t(2)); })); })) * G22_35191); Value look7_35204 = ({ Value t66382; t66382 = ({ const Value t66384 = ({ const Value t66383[] = {K2_35189, Value(X0_35203)}; call(G.lookAt2_3961, undefined, t66383, uint32_t(2)); }); if (t66384.none()) goto L66381; get(t66384, NM(256), SITE(40764)); }); L66381: t66382; }); Value n3_35205 = element(G.CROWD_4067, look7_35204);
if (!truthy(n3_35205)) {
continue;
}
Value on14_35206 = ({ const Value t66385[] = {Value((((({ double t66390 = (num(n3_35205) * num(({ const Value t66387 = ({ const Value t66386 = element(G.BUSY_4069, look7_35204); truthy(t66386) ? t66386 : G.DAYTIME_4070; }); ({ const Value t66388[] = {t_35190}; call(t66387, undefined, t66388, uint32_t(1)); }); }))); (t66390 * (1.0 - (0.45 * num(({ const Value t66389[] = {Value((num(get(get(K2_35189, NM(501), SITE(40765)), NM(489), SITE(40766))) * 2.0))}; call(G.clamp4_264, undefined, t66389, uint32_t(1)); }))))); }) * 0.62) - num(h4_35202)) * 45.0))}; call(G.clamp4_264, undefined, t66385, uint32_t(1)); });
if ((((((less(on14_35206, Value(0.02), 0) || less(({ const Value t66391 = world_35193; ({ const Value t66392[] = {Value((X0_35203 - 24.0))}; invoke(t66391, NM(685), SITE(40767), t66392, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66393 = world_35193; ({ const Value t66394[] = {Value(X0_35203)}; invoke(t66393, NM(685), SITE(40768), t66394, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66395 = world_35193; ({ const Value t66396[] = {Value((X0_35203 + 24.0))}; invoke(t66395, NM(685), SITE(40769), t66396, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t66398; t66398 = ({ const Value t66400 = ({ const Value t66399[] = {K2_35189, Value((X0_35203 - 25.0))}; call(G.lookAt2_3961, undefined, t66399, uint32_t(2)); }); if (t66400.none()) goto L66397; get(t66400, NM(256), SITE(40770)); }); L66397: t66398; }))) || !truthy(({ Value t66402; t66402 = ({ const Value t66404 = ({ const Value t66403[] = {K2_35189, Value((X0_35203 + 25.0))}; call(G.lookAt2_3961, undefined, t66403, uint32_t(2)); }); if (t66404.none()) goto L66401; get(t66404, NM(256), SITE(40771)); }); L66401: t66402; })))) {
continue;
}
double dir_35207 = (less(({ const Value t66405[] = {Value(s2_35201), Value(73.0)}; call(G.hash_268, undefined, t66405, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still13_35208 = less(({ const Value t66406[] = {Value(s2_35201), Value(74.0)}; call(G.hash_268, undefined, t66406, uint32_t(2)); }), Value(0.14), 0); const Value t66410 = listOf((still13_35208 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t66407[] = {get(K2_35189, NM(502), SITE(40772)), Value((0.8 + (0.75 * num(({ const Value t66408[] = {Value(s2_35201), Value(75.0)}; call(G.hash_268, undefined, t66408, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t66409[] = {Value(s2_35201), Value(76.0)}; call(G.hash_268, undefined, t66409, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3955, undefined, t66407, uint32_t(5)); }))); Value u_35209 = element(t66410, 0.0); Value a2_35210 = element(t66410, 1.0);
if (((num(a2_35210) * num(on14_35206)) < 0.03)) {
continue;
}
Value g_35211 = get(c2_35192, NM(30), SITE(40773)); double z_35212 = ({ double t66412 = (46.2 - (row9_35198 * 1.35)); (t66412 + (0.5 * num(({ const Value t66411[] = {Value(s2_35201), Value(77.0)}; call(G.hash_268, undefined, t66411, uint32_t(2)); })))); }); double X_35213 = (X0_35203 + (dir_35207 * num(u_35209))); bool pair3_35214 = (!still13_35208 && less(({ const Value t66413[] = {Value(s2_35201), Value(78.0)}; call(G.hash_268, undefined, t66413, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t66414 = ((num(g_35211) * num(a2_35210)) * num(on14_35206)); set(c2_35192, NM(30), Value(t66414), SITE(40774)); t66414; });

if (pair3_35214) {
(void)f4013((X_35213 - (dir_35207 * 0.75)), (s2_35201 + 50021.0), still13_35208, u_35209, look7_35204, dress9_35195, t_35190, K2_35189, z_35212, d_35194, dir_35207);
}
(void)f4013(X_35213, s2_35201, still13_35208, u_35209, look7_35204, dress9_35195, t_35190, K2_35189, z_35212, d_35194, dir_35207);
(void)({ const Value t66415 = g_35211; set(c2_35192, NM(30), t66415, SITE(40775)); t66415; });
}
} }
} }
return undefined;
}
// function 127197
Value w4017(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35257 = c.fn->held_()[0]; const Value b_35258 = c.fn->held_()[1]; const Value n3_35259 = c.fn->held_()[2]; const Value yy_35256 = c.fn->held_()[3];  Value __35261 = c[0]; Value e_35262 = c[1]; 
return listed({({ const Value t66574[] = {a2_35257, b_35258, Value((num(e_35262) / (num(n3_35259) - 1.0)))}; call(G.mix3_265, undefined, t66574, uint32_t(3)); }), yy_35256});
}
// function 129781
Value w4145(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36149 = c[0]; 
return ({ const Value t68020[] = {sc_36111, get(e_36149, NM(1195), SITE(41851))}; call(G.R__4209, undefined, t68020, uint32_t(2)); });
}
// function 129804
Value w4149(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_36157 = c.fn->held_()[0]; const Value A3_36156 = c.fn->held_()[1]; Box* near15_36153 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36113 = c.fn->held_()[3];   
(void)({ const Value t68030 = A3_36156; Value t68029 = get(t68030, NM(1494), SITE(41864)); if (t68029.none()) { t68029 = ({ const Value t68031[] = {get(own9_36157, NM(493), SITE(41866))}; call(G.rowOf2_4165, undefined, t68031, uint32_t(1)); }); set(t68030, NM(1494), t68029, SITE(41865)); } t68029; });
double sg_36168 = (truthy(get(near15_36153->v, NM(586), SITE(41867))) ? (-1.0) : 1.0); Value D11_36169 = ({ const Value t68032 = l_36113; ({ const Value t68033[] = {Value(function(w4150, "", 1, {A3_36156}, 2))}; invoke(t68032, NM(16), SITE(41868), t68033, uint32_t(1)); }); }); double m3_36170 = num(({ const Value t68034 = global(NM(14), SITE(41869)); ({ Arr* t68035 = array(1); spread(t68035, ({ const Value t68036 = D11_36169; ({ const Value t68037[] = {get(global(NM(14), SITE(41870)), NM(1799), SITE(41871))}; invoke(t68036, NM(16), SITE(41872), t68037, uint32_t(1)); }); })); const Value t68035r = invoke(t68034, NM(130), SITE(41873), t68035->a, uint32_t(t68035->n)); keep(t68035); t68035r; }); }));
return ({ const Value t68038 = D11_36169; ({ const Value t68039[] = {Value(function(w4151, "", 1, {Value(sg_36168), Value(m3_36170)}, 2))}; invoke(t68038, NM(16), SITE(41874), t68039, uint32_t(1)); }); });
}
// function 129816
Value w4153(const Call& c) { (void)c;   Box* I2_36151 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near15_36153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36111 = c.fn->held_()[2];  Value e_36179 = c[0]; 
return f4147(e_36179, (({ Value t68048 = get(get(e_36179, NM(1195), SITE(41890)), NM(116), SITE(41891)); equal(t68048, I2_36151->v); }) ? get(e_36179, NM(1195), SITE(41889)) : near15_36153->v), sc_36111);
}
// function 130223
Value w4238(const Call& c) { (void)c;   const double X_36781 = num(c.fn->held_()[0]);  Value q2_36797 = c[0]; 
return Value((std::fabs((X_36781 - num(get(q2_36797, NM(103), SITE(42583))))) < 150.0));
}
// sown 130332
Value f4261(Value sc_36923, Value L5_36924, Value out10_36925, double S03_36926, Value len3_36927, Value free4_36928) { Globals& G = *now_; 
Value w_36929 = get(sc_36923, NM(4), SITE(42726)); Value sd_36930 = get(w_36929, NM(492), SITE(42727)); Value doy_36931 = get(sc_36923, NM(614), SITE(42728)); Value keep4_36932 = f4222(sc_36923, Value(S03_36926), add(Value(S03_36926), len3_36927));
for (Walk t69212(listed({Value((-1.0)), Value(1.0)})); t69212.next();) { Value side8_36933 = t69212.now();
{ Value s2_36934 = Value(S03_36926);
for (; ({ Value t69214 = s2_36934; less(t69214, add(Value(S03_36926), len3_36927), 0); }); ) {
{
Value P15_36935 = f2057(w_36929, s2_36934, side8_36933);
if (!truthy(P15_36935)) {
{
(void)(s2_36934 = add(s2_36934, Value(4.0)));
continue;
}
}
double end2_36936 = ({ Value t69215 = add(Value(S03_36926), len3_36927); Jmin(num(t69215), num(get(P15_36935, NM(61), SITE(42729)))); }); const Value t69216 = P15_36935; needObject(t69216); Value kind3_36937 = get(t69216, NM(83), SITE(42730)); Value K2_36938 = get(t69216, NM(1195), SITE(42731)); Value F6_36939 = f2061(kind3_36937, doy_36931); Value c2_36940 = ({ const Value t69217 = sc_36923; ({ const Value t69218[] = {get(F6_36939, NM(186), SITE(42732)), Value(0.6)}; invoke(t69217, NM(584), SITE(42733), t69218, uint32_t(2)); }); });
if (equal(kind3_36937, TX(2561))) {
{
(void)({ Value t69220 = s2_36934; f4272(sc_36923, L5_36924, out10_36925, P15_36935, t69220, end2_36936, side8_36933, c2_36940, F6_36939, ({ const Value t69219[] = {P15_36935, doy_36931}; call(G.cutNow_2507, undefined, t69219, uint32_t(2)); }), free4_36928, keep4_36932); });
(void)(s2_36934 = add(get(P15_36935, NM(61), SITE(42734)), Value(0.1)));
continue;
}
}
Value T6_36941 = element(G.STEPS5_4251, kind3_36937);
if (!truthy(T6_36941)) {
{
(void)(s2_36934 = add(get(P15_36935, NM(61), SITE(42735)), Value(0.1)));
continue;
}
}
{ Box* i_36942 = box(Value(std::ceil(({ double t69223 = ({ Value t69222 = s2_36934; (num(t69222) - num(get(P15_36935, NM(117), SITE(42736)))); }); (t69223 / num(get(K2_36938, NM(1494), SITE(42737)))); }))));
for (bool t69221 = false;; t69221 = true) { if (t69221) { i_36942 = box(i_36942->v); (i_36942->v = Value((num(i_36942->v) + 1.0)));
 } if (!less(({ Value t69225 = get(P15_36935, NM(117), SITE(42738)); add(t69225, Value(({ Value t69224 = i_36942->v; (num(t69224) * num(get(K2_36938, NM(1494), SITE(42739)))); }))); }), Value(end2_36936), 0)) break;
{
Value X_36943 = ({ Value t69227 = get(P15_36935, NM(117), SITE(42740)); add(t69227, Value(({ Value t69226 = i_36942->v; (num(t69226) * num(get(K2_36938, NM(1494), SITE(42741)))); }))); }); double H7_36945 = ({ double t69229 = ({ Value t69228 = get(K2_36938, NM(227), SITE(42742)); (num(t69228) * num(get(F6_36939, NM(145), SITE(42743)))); }); (t69229 * (0.94 + (0.12 * num(f4262(0.0, sd_36930, P15_36935, i_36942))))); }); Value tone_2_36946 = ({ const Value t69230 = c2_36940; ({ const Value t69231[] = {Value(function(w4263, "", 1, {sd_36930, P15_36935, Value(reinterpret_cast<uint64_t>(i_36942), 0)}, 2))}; invoke(t69230, NM(16), SITE(42744), t69231, uint32_t(1)); }); });
if (!truthy(({ const Value t69232[] = {X_36943, Value(5.0)}; call(free4_36928, undefined, t69232, uint32_t(2)); }))) {
continue;
}
Box* a2_36947 = box(null);
{ double j_36950 = 0.0;
for (; ({ double t69234 = j_36950; less(Value(t69234), lengthOf(T6_36941, SITE(42745)), 0); }); (j_36950 = (j_36950 + 1.0))) {
{
Value d_36951 = (truthy(j_36950) ? element(T6_36941, j_36950) : Value(({ Value t69236 = element(T6_36941, 0.0); Jmax(num(t69236), num(({ Value t69235 = get(K2_36938, NM(123), SITE(42746)); add(t69235, Value((1.4 * num(f4262(2.0, sd_36930, P15_36935, i_36942))))); }))); }))); Value b_36952 = ({ const Value t69237[] = {sc_36923, out10_36925, X_36943, d_36951, side8_36933}; call(G.spot4_4252, undefined, t69237, uint32_t(5)); });
if (truthy(({ const Value t69238[] = {keep4_36932, X_36943, d_36951, side8_36933}; call(G.held3_4242, undefined, t69238, uint32_t(4)); }))) {
{
(void)(a2_36947->v = null);
continue;
}
}
if (!truthy(a2_36947->v)) {
{
(void)(a2_36947->v = b_36952);
(void)({ Value t69241 = a2_36947->v; ({ const Value t69240 = ({ const Value t69239 = d_36951; set(a2_36947->v, NM(1814), t69239, SITE(42747)); t69239; }); set(t69241, NM(550), t69240, SITE(42748)); t69240; }); });
(void)({ const double t69242 = 1.0; set(a2_36947->v, NM(177), Value(t69242), SITE(42749)); t69242; });
continue;
}
}
(void)({ const Value t69243 = d_36951; set(b_36952, NM(1814), t69243, SITE(42750)); t69243; });
if (!truthy(({ const Value t69244[] = {sc_36923, a2_36947->v, b_36952, X_36943, side8_36933}; call(G.good_4253, undefined, t69244, uint32_t(5)); }))) {
break;
}
bool core2_36953 = ((equal(kind3_36937, TX(1945)) && less(d_36951, Value(G.T_VINES_4249), 2)) && less(get(F6_36939, NM(280), SITE(42751)), Value(0.5), 3));
if (equal(kind3_36937, TX(1947))) {
{
}
} else {
if (less(get(F6_36939, NM(280), SITE(42752)), Value(0.05), 1)) {
{
double wild3_36954 = (equal(kind3_36937, TX(1945)) ? 0.34 : 0.16); double wa_36955 = (0.82 + (0.36 * num(f4262((30.0 + j_36950), sd_36930, P15_36935, i_36942)))); double wb_36956 = (0.82 + (0.36 * num(f4262((31.0 + j_36950), sd_36930, P15_36935, i_36942)))); double W9_36957 = (({ Value t69245 = get(K2_36938, NM(295), SITE(42753)); (num(t69245) * (0.4 + (0.6 * num(get(F6_36939, NM(280), SITE(42754)))))); }) * (core2_36953 ? 0.5 : 1.0)); double n3_36958 = (W9_36957 * 0.62); double ha_36959 = ((H7_36945 * ((1.0 - (wild3_36954 / 2.0)) + (wild3_36954 * num(f4262((5.0 + j_36950), sd_36930, P15_36935, i_36942))))) * (core2_36953 ? 0.8 : 1.0)); double hb_36960 = ((H7_36945 * ((1.0 - (wild3_36954 / 2.0)) + (wild3_36954 * num(f4262((6.0 + j_36950), sd_36930, P15_36935, i_36942))))) * (core2_36953 ? 0.8 : 1.0)); double g_36961 = 5.0; double u0_36962 = (num(get(a2_36947->v, NM(550), SITE(42755))) * g_36961); double u1_36963 = (num(d_36951) * g_36961); double k_36964 = (num(i_36942->v) * 3.7); double foot8_36965 = (equal(kind3_36937, TX(1945)) ? (core2_36953 ? 0.72 : 0.55) : 0.1); Value tone3_36966 = (core2_36953 ? ({ const Value t69246[] = {tone_2_36946, Value(0.62)}; call(G.mul_4250, undefined, t69246, uint32_t(2)); }) : tone_2_36946);
(void)({ const Value t69247 = L5_36924; ({ const Value t69248[] = {({ const Value t69249 = a2_36947->v; ({ const Value t69250[] = {Value(((-W9_36957) * wa_36955)), Value(foot8_36965)}; invoke(t69249, NM(81), SITE(42756), t69250, uint32_t(2)); }); }), ({ const Value t69251 = b_36952; ({ const Value t69252[] = {Value(((-W9_36957) * wb_36956)), Value(foot8_36965)}; invoke(t69251, NM(81), SITE(42757), t69252, uint32_t(2)); }); }), ({ const Value t69253 = b_36952; ({ const Value t69254[] = {Value(((-n3_36958) * wb_36956)), Value(hb_36960)}; invoke(t69253, NM(81), SITE(42758), t69254, uint32_t(2)); }); }), ({ const Value t69255 = a2_36947->v; ({ const Value t69256[] = {Value(((-n3_36958) * wa_36955)), Value(ha_36959)}; invoke(t69255, NM(81), SITE(42759), t69256, uint32_t(2)); }); }), ({ const Value t69257[] = {tone3_36966, Value(0.76)}; call(G.mul_4250, undefined, t69257, uint32_t(2)); }), Value(4.0), f4264(0.0, u0_36962, k_36964, g_36961), f4264(0.0, u1_36963, k_36964, g_36961), f4264(H7_36945, u1_36963, k_36964, g_36961), f4264(H7_36945, u0_36962, k_36964, g_36961)}; invoke(t69247, NM(1749), SITE(42760), t69248, uint32_t(10)); }); });
(void)({ const Value t69258 = L5_36924; ({ const Value t69259[] = {({ const Value t69260 = a2_36947->v; ({ const Value t69261[] = {Value(((-n3_36958) * wa_36955)), Value(ha_36959)}; invoke(t69260, NM(81), SITE(42761), t69261, uint32_t(2)); }); }), ({ const Value t69262 = b_36952; ({ const Value t69263[] = {Value(((-n3_36958) * wb_36956)), Value(hb_36960)}; invoke(t69262, NM(81), SITE(42762), t69263, uint32_t(2)); }); }), ({ const Value t69264 = b_36952; ({ const Value t69265[] = {Value((n3_36958 * wb_36956)), Value(hb_36960)}; invoke(t69264, NM(81), SITE(42763), t69265, uint32_t(2)); }); }), ({ const Value t69266 = a2_36947->v; ({ const Value t69267[] = {Value((n3_36958 * wa_36955)), Value(ha_36959)}; invoke(t69266, NM(81), SITE(42764), t69267, uint32_t(2)); }); }), ({ const Value t69268[] = {tone3_36966, Value(1.08)}; call(G.mul_4250, undefined, t69268, uint32_t(2)); }), Value(4.0), f4264(H7_36945, u0_36962, k_36964, g_36961), f4264(H7_36945, u1_36963, k_36964, g_36961), f4264((H7_36945 + (2.0 * n3_36958)), u1_36963, k_36964, g_36961), f4264((H7_36945 + (2.0 * n3_36958)), u0_36962, k_36964, g_36961)}; invoke(t69258, NM(1749), SITE(42765), t69259, uint32_t(10)); }); });
(void)({ const Value t69269 = L5_36924; ({ const Value t69270[] = {({ const Value t69271 = a2_36947->v; ({ const Value t69272[] = {Value((n3_36958 * wa_36955)), Value(ha_36959)}; invoke(t69271, NM(81), SITE(42766), t69272, uint32_t(2)); }); }), ({ const Value t69273 = b_36952; ({ const Value t69274[] = {Value((n3_36958 * wb_36956)), Value(hb_36960)}; invoke(t69273, NM(81), SITE(42767), t69274, uint32_t(2)); }); }), ({ const Value t69275 = b_36952; ({ const Value t69276[] = {Value((W9_36957 * wb_36956)), Value(foot8_36965)}; invoke(t69275, NM(81), SITE(42768), t69276, uint32_t(2)); }); }), ({ const Value t69277 = a2_36947->v; ({ const Value t69278[] = {Value((W9_36957 * wa_36955)), Value(foot8_36965)}; invoke(t69277, NM(81), SITE(42769), t69278, uint32_t(2)); }); }), ({ const Value t69279[] = {tone3_36966, Value(0.9)}; call(G.mul_4250, undefined, t69279, uint32_t(2)); }), Value(4.0), f4264(H7_36945, u0_36962, k_36964, g_36961), f4264(H7_36945, u1_36963, k_36964, g_36961), f4264(0.0, u1_36963, k_36964, g_36961), f4264(0.0, u0_36962, k_36964, g_36961)}; invoke(t69269, NM(1749), SITE(42770), t69270, uint32_t(10)); }); });
if (truthy(get(a2_36947->v, NM(177), SITE(42771)))) {
{
(void)({ const Value t69280 = L5_36924; ({ const Value t69281[] = {({ const Value t69282 = a2_36947->v; ({ const Value t69283[] = {Value(((-W9_36957) * wa_36955)), Value(foot8_36965)}; invoke(t69282, NM(81), SITE(42772), t69283, uint32_t(2)); }); }), ({ const Value t69284 = a2_36947->v; ({ const Value t69285[] = {Value(((-n3_36958) * wa_36955)), Value(ha_36959)}; invoke(t69284, NM(81), SITE(42773), t69285, uint32_t(2)); }); }), ({ const Value t69286 = a2_36947->v; ({ const Value t69287[] = {Value((n3_36958 * wa_36955)), Value(ha_36959)}; invoke(t69286, NM(81), SITE(42774), t69287, uint32_t(2)); }); }), ({ const Value t69288 = a2_36947->v; ({ const Value t69289[] = {Value((W9_36957 * wa_36955)), Value(foot8_36965)}; invoke(t69288, NM(81), SITE(42775), t69289, uint32_t(2)); }); }), ({ const Value t69290[] = {tone3_36966, Value(0.84)}; call(G.mul_4250, undefined, t69290, uint32_t(2)); }), Value(4.0), f4264(0.0, 0.0, k_36964, g_36961), f4264(H7_36945, 0.0, k_36964, g_36961), f4264(H7_36945, ((2.0 * W9_36957) * g_36961), k_36964, g_36961), f4264(0.0, ((2.0 * W9_36957) * g_36961), k_36964, g_36961)}; invoke(t69280, NM(1749), SITE(42776), t69281, uint32_t(10)); }); });
(void)({ const double t69291 = 0.0; set(a2_36947->v, NM(177), Value(t69291), SITE(42777)); t69291; });
}
}
}
}
}
if ((equal(kind3_36937, TX(1947)) || equal(kind3_36937, TX(1945)))) {
{
double tall2_36970 = (equal(kind3_36937, TX(1947)) ? 7.0 : 1.75); Value wood5_36971 = ({ const Value t69292 = sc_36923; ({ const Value t69293[] = {listed({Value(126.0), Value(104.0), Value(82.0)}), Value(0.2)}; invoke(t69292, NM(584), SITE(42778), t69293, uint32_t(2)); }); }); double t_36972 = (equal(kind3_36937, TX(1947)) ? 0.1 : 0.05);
for (Walk t69294((truthy(get(a2_36947->v, NM(1097), SITE(42779))) ? listed({b_36952}) : listed({a2_36947->v, b_36952}))); t69294.next();) { Value e_36973 = t69294.now();
{
if (less(get(e_36973, NM(1814), SITE(42780)), Value(34.0), 1)) {
continue;
}
(void)({ const Value t69295 = L5_36924; ({ const Value t69296[] = {({ const Value t69297 = e_36973; ({ const Value t69298[] = {Value((-t_36972)), Value(0.0)}; invoke(t69297, NM(81), SITE(42781), t69298, uint32_t(2)); }); }), ({ const Value t69299 = e_36973; ({ const Value t69300[] = {Value(t_36972), Value(0.0)}; invoke(t69299, NM(81), SITE(42782), t69300, uint32_t(2)); }); }), ({ const Value t69301 = e_36973; ({ const Value t69302[] = {Value(t_36972), Value(tall2_36970)}; invoke(t69301, NM(81), SITE(42783), t69302, uint32_t(2)); }); }), ({ const Value t69303 = e_36973; ({ const Value t69304[] = {Value((-t_36972)), Value(tall2_36970)}; invoke(t69303, NM(81), SITE(42784), t69304, uint32_t(2)); }); }), wood5_36971, Value(3.0)}; invoke(t69295, NM(1749), SITE(42785), t69296, uint32_t(6)); }); });
(void)({ const double t69305 = 1.0; set(e_36973, NM(1097), Value(t69305), SITE(42786)); t69305; });
}
}
for (Walk t69306((equal(kind3_36937, TX(1947)) ? listed({Value(6.9)}) : (less(get(F6_36939, NM(280), SITE(42787)), Value(0.5), 0) ? (less(d_36951, Value(17.0), 0) ? listed({Value(0.85), Value(1.45)}) : listed({Value(1.45)})) : Value(array())))); t69306.next();) { Value y_36974 = t69306.now();
(void)({ const Value t69307 = L5_36924; ({ const Value t69308[] = {({ const Value t69309 = a2_36947->v; ({ const Value t69310[] = {Value(0.0), y_36974}; invoke(t69309, NM(81), SITE(42788), t69310, uint32_t(2)); }); }), ({ const Value t69311 = b_36952; ({ const Value t69312[] = {Value(0.0), y_36974}; invoke(t69311, NM(81), SITE(42789), t69312, uint32_t(2)); }); }), ({ const Value t69313 = b_36952; ({ const Value t69314[] = {Value(0.0), add(y_36974, Value(0.05))}; invoke(t69313, NM(81), SITE(42790), t69314, uint32_t(2)); }); }), ({ const Value t69315 = a2_36947->v; ({ const Value t69316[] = {Value(0.0), add(y_36974, Value(0.05))}; invoke(t69315, NM(81), SITE(42791), t69316, uint32_t(2)); }); }), listed({Value(134.0), Value(128.0), Value(120.0)}), Value(3.0)}; invoke(t69307, NM(1749), SITE(42792), t69308, uint32_t(6)); }); });
}
if (((equal(kind3_36937, TX(1945)) && less(get(F6_36939, NM(280), SITE(42793)), Value(0.5), 0)) && less(d_36951, Value(17.0), 0))) {
{ Value x_36975 = add(get(a2_36947->v, NM(550), SITE(42794)), Value(0.7)); double e_36976 = 0.0;
for (; less(x_36975, d_36951, 0); (void)(x_36975 = add(x_36975, Value(1.5))), (e_36976 = (e_36976 + 1.0))) {
{
double u_36977 = ({ double t69319 = ({ Value t69318 = x_36975; (num(t69318) - num(get(a2_36947->v, NM(550), SITE(42795)))); }); (t69319 / (num(d_36951) - num(get(a2_36947->v, NM(550), SITE(42796))))); }); double n3_36979 = (0.12 * (num(f4262(({ double t69320 = (70.0 + e_36976); (t69320 + (9.0 * j_36950)); }), sd_36930, P15_36935, i_36942)) - 0.5));
(void)({ const Value t69321 = L5_36924; ({ const Value t69322[] = {f4265((-0.045), 0.0, a2_36947, b_36952, u_36977), f4265(0.045, 0.0, a2_36947, b_36952, u_36977), f4265((n3_36979 + 0.07), 0.85, a2_36947, b_36952, u_36977), f4265((n3_36979 - 0.07), 0.85, a2_36947, b_36952, u_36977), ({ const Value t69323 = sc_36923; ({ const Value t69324[] = {listed({Value(96.0), Value(76.0), Value(60.0)}), Value(0.1)}; invoke(t69323, NM(584), SITE(42797), t69324, uint32_t(2)); }); }), Value(3.0)}; invoke(t69321, NM(1749), SITE(42798), t69322, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t69325 = d_36951; set(b_36952, NM(550), t69325, SITE(42799)); t69325; });
(void)(a2_36947->v = b_36952);
}
} }
}
} }
(void)(s2_36934 = add(get(P15_36935, NM(61), SITE(42800)), Value(0.1)));
}
} }
}
return undefined;
}
// climbers 130411
Value f4267(Value sc_37010, Value out10_37011, Value P15_37012, Value S03_37013, double S110_37014, Value side8_37015, Value all6_37016, Value look7_37017, Value keep4_37018, Value free4_37019) { Globals& G = *now_; 
Value K2_37020 = get(P15_37012, NM(1195), SITE(42813)); Value F6_37021 = ({ Value t69346 = get(P15_37012, NM(83), SITE(42814)); f2061(t69346, get(sc_37010, NM(614), SITE(42815))); }); Value sd_37022 = get(get(sc_37010, NM(4), SITE(42816)), NM(492), SITE(42817)); bool vines3_37023 = equal(get(P15_37012, NM(83), SITE(42818)), TX(1945));
if (less(get(F6_37021, NM(280), SITE(42819)), Value((vines3_37023 ? 0.5 : 0.05)), 0)) {
return undefined;
}
double last4_37024 = (vines3_37023 ? G.T_VINES_4249 : G.BINES_4248); double far8_37025 = (vines3_37023 ? 3.1 : 1.25);
{ Box* i_37026 = box(Value(std::ceil(({ double t69348 = (num(S03_37013) - num(get(P15_37012, NM(117), SITE(42820)))); (t69348 / num(get(K2_37020, NM(1494), SITE(42821)))); }))));
for (bool t69347 = false;; t69347 = true) { if (t69347) { i_37026 = box(i_37026->v); (i_37026->v = Value((num(i_37026->v) + 1.0)));
 } if (!less(({ Value t69350 = get(P15_37012, NM(117), SITE(42822)); add(t69350, Value(({ Value t69349 = i_37026->v; (num(t69349) * num(get(K2_37020, NM(1494), SITE(42823)))); }))); }), Value(S110_37014), 0)) break;
{
Value X_37027 = ({ Value t69352 = get(P15_37012, NM(117), SITE(42824)); add(t69352, Value(({ Value t69351 = i_37026->v; (num(t69351) * num(get(K2_37020, NM(1494), SITE(42825)))); }))); }); Value r4_37028 = Value(function(w4268, "r4", 1, {sd_37022, P15_37012, Value(reinterpret_cast<uint64_t>(i_37026), 0)}, 2)); double H7_37029 = ({ double t69354 = ({ Value t69353 = get(K2_37020, NM(227), SITE(42826)); (num(t69353) * num(get(F6_37021, NM(145), SITE(42827)))); }); (t69354 * (0.94 + (0.12 * num(f4268(Value(0.0), sd_37022, P15_37012, i_37026))))); });
if ((!truthy(({ const Value t69355[] = {X_37027, Value(5.0)}; call(free4_37019, undefined, t69355, uint32_t(2)); })) || less(({ const Value t69356 = get(out10_37011, NM(1806), SITE(42828)); truthy(t69356) ? t69356 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
double d0_37030 = ({ Value t69359 = element(({ Value t69357 = G.STEPS5_4251; element(t69357, get(P15_37012, NM(83), SITE(42829))); }), 0.0); Jmax(num(t69359), num(({ Value t69358 = get(K2_37020, NM(123), SITE(42830)); add(t69358, Value((1.4 * num(f4268(Value(2.0), sd_37022, P15_37012, i_37026))))); }))); });
if (truthy(({ const Value t69360[] = {keep4_37018, X_37027, Value(d0_37030), side8_37015}; call(G.held3_4242, undefined, t69360, uint32_t(4)); }))) {
continue;
}
Value a2_37031 = ({ const Value t69361[] = {sc_37010, out10_37011, X_37027, Value(d0_37030), side8_37015}; call(G.spot4_4252, undefined, t69361, uint32_t(5)); }); Value b_37032 = ({ const Value t69362[] = {sc_37010, out10_37011, X_37027, Value(last4_37024), side8_37015}; call(G.spot4_4252, undefined, t69362, uint32_t(5)); }); Value z__37033 = (vines3_37023 ? null : ({ const Value t69363[] = {sc_37010, out10_37011, X_37027, get(K2_37020, NM(428), SITE(42831)), side8_37015}; call(G.spot4_4252, undefined, t69363, uint32_t(5)); }));
if (!truthy(({ const Value t69364[] = {sc_37010, a2_37031, b_37032, X_37027, side8_37015}; call(G.good_4253, undefined, t69364, uint32_t(5)); }))) {
continue;
}
Value A3_37034 = ({ const Value t69365 = a2_37031; ({ const Value t69366[] = {Value(0.0), Value(0.0)}; invoke(t69365, NM(81), SITE(42832), t69366, uint32_t(2)); }); }); Value B14_37035 = ({ const Value t69367 = b_37032; ({ const Value t69368[] = {Value(0.0), Value(0.0)}; invoke(t69367, NM(81), SITE(42833), t69368, uint32_t(2)); }); }); double L5_37036 = (last4_37024 - d0_37030); Value along4_37037 = listed({Value((({ Value t69369 = element(B14_37035, 0.0); (num(t69369) - num(element(A3_37034, 0.0))); }) / L5_37036)), Value((({ Value t69370 = element(B14_37035, 1.0); (num(t69370) - num(element(A3_37034, 1.0))); }) / L5_37036)), Value((({ Value t69371 = element(B14_37035, 2.0); (num(t69371) - num(element(A3_37034, 2.0))); }) / L5_37036))}); Value E2_37038 = ({ const Value t69372 = a2_37031; ({ const Value t69373[] = {Value(1.0), Value(0.0)}; invoke(t69372, NM(81), SITE(42834), t69373, uint32_t(2)); }); }); Value road7_37039 = listed({Value(({ Value t69374 = element(E2_37038, 0.0); (num(t69374) - num(element(A3_37034, 0.0))); })), Value(({ Value t69375 = element(E2_37038, 2.0); (num(t69375) - num(element(A3_37034, 2.0))); }))}); double n3_37040 = Jround((L5_37036 / far8_37025));

if (vines3_37023) {
{
{ double e_37048 = 0.0;
for (; (e_37048 < n3_37040); (e_37048 = (e_37048 + 1.0))) {
for (Walk t69377(listed({Value((-0.27)), Value(0.27)})); t69377.next();) { Value o_37049 = t69377.now();
(void)({ Value t69381 = get(sc_37010, NM(268), SITE(42835)); Value t69382 = ({ Value t69378 = add(Value((((e_37048 + 0.5) * L5_37036) / n3_37040)), o_37049); f4269(t69378, o_37049, listed({element(along4_37037, 0.0), element(along4_37037, 2.0)}), A3_37034, along4_37037, road7_37039, X_37027); }); Value t69383 = element(along4_37037, 1.0); double t69384 = ({ double t69379 = (200.0 + (4.0 * e_37048)); (t69379 + (less(o_37049, Value(0.0), 1) ? 2.0 : 0.0)); }); f4266(out10_37011, all6_37016, t69381, t69382, t69383, TX(2570), (H7_37029 * 1.16), r4_37028, t69384, num(({ Value t69380 = i_37026->v; add(t69380, Value(e_37048)); })), look7_37017, MISSING); });
}
} }
(void)({ Value t69385 = get(sc_37010, NM(268), SITE(42836)); Value t69386 = f4269(Value((-0.25)), Value(0.0), road7_37039, A3_37034, along4_37037, road7_37039, X_37027); f4266(out10_37011, all6_37016, t69385, t69386, Value(0.0), TX(2570), (H7_37029 * 1.12), r4_37028, 240.0, num(i_37026->v), look7_37017, 0.34); });
}
} else {
{ double e_37050 = 0.0;
for (; (e_37050 < n3_37040); (e_37050 = (e_37050 + 1.0))) {
(void)({ Value t69393 = get(sc_37010, NM(268), SITE(42837)); Value t69394 = ({ double t69391 = ((({ double t69388 = (e_37050 + 0.5); (t69388 + (0.3 * (num(f4268(Value((300.0 + e_37050)), sd_37022, P15_37012, i_37026)) - 0.5))); }) * L5_37036) / n3_37040); double t69392 = (0.3 * (truthy(double(i32(e_37050) & i32(1.0))) ? 1.0 : (-1.0))); f4269(Value(t69391), Value(t69392), listed({Value((num(({ double t69389 = ((num(element(along4_37037, 0.0)) * num(side8_37015)) * (-0.6)); add(Value(t69389), element(road7_37039, 0.0)); })) / 1.17)), Value((num(({ double t69390 = ((num(element(along4_37037, 2.0)) * num(side8_37015)) * (-0.6)); add(Value(t69390), element(road7_37039, 1.0)); })) / 1.17))}), A3_37034, along4_37037, road7_37039, X_37027); }); double t69395 = (H7_37029 * (0.93 + (0.14 * num(f4268(Value((320.0 + e_37050)), sd_37022, P15_37012, i_37026))))); double t69396 = (340.0 + (2.0 * e_37050)); f4266(out10_37011, all6_37016, t69393, t69394, Value(0.0), TX(2571), t69395, r4_37028, t69396, e_37050, look7_37017, MISSING); });
} }
}
if (truthy(({ const Value t69398 = z__37033; !truthy(t69398) ? t69398 : ({ const Value t69397[] = {sc_37010, b_37032, z__37033, X_37027, side8_37015}; call(G.good_4253, undefined, t69397, uint32_t(5)); }); }))) {
{
Value Z7_37051 = ({ const Value t69399 = z__37033; ({ const Value t69400[] = {Value(0.0), Value(0.0)}; invoke(t69399, NM(81), SITE(42838), t69400, uint32_t(2)); }); }); double l_37052 = (num(get(K2_37020, NM(428), SITE(42839))) - last4_37024); Value to2_37053 = listed({Value((({ Value t69401 = element(Z7_37051, 0.0); (num(t69401) - num(element(B14_37035, 0.0))); }) / l_37052)), Value((({ Value t69402 = element(Z7_37051, 1.0); (num(t69402) - num(element(B14_37035, 1.0))); }) / l_37052)), Value((({ Value t69403 = element(Z7_37051, 2.0); (num(t69403) - num(element(B14_37035, 2.0))); }) / l_37052))});
{ Box* e_37054 = box(Value(0.0));
for (bool t69404 = false;; t69404 = true) { if (t69404) { e_37054 = box(e_37054->v); (e_37054->v = Value((num(e_37054->v) + 1.0)));
 } if (!less(e_37054->v, Value(7.0), 0)) break;
{
Value q2_37055 = Value(function(w4271, "q2", 1, {Value(reinterpret_cast<uint64_t>(e_37054), 0), Value(l_37052), B14_37035, to2_37053}, 2));
(void)({ const Value t69405 = X_37027; set(q2_37055, NM(477), t69405, SITE(42840)); t69405; });
(void)({ Value t69407 = get(sc_37010, NM(268), SITE(42841)); Value t69408 = element(to2_37053, 1.0); double t69409 = (H7_37029 * (0.97 + (0.06 * num(f4268(add(Value(400.0), e_37054->v), sd_37022, P15_37012, i_37026))))); double t69410 = (410.0 + (2.0 * num(e_37054->v))); f4266(out10_37011, all6_37016, t69407, q2_37055, t69408, TX(2572), t69409, r4_37028, t69410, num(({ Value t69406 = i_37026->v; add(t69406, e_37054->v); })), look7_37017, MISSING); });
}
} }
}
}
}
} }
return undefined;
}
// high4 131897
double f4374(Value o_37806, Value B14_37761, double mid6_37774, double wide4_37775) { Globals& G = *now_; 
return ({ double t70699 = (G.TOP6_4335 + 0.75); (t70699 + (truthy(({ const Value t70698 = get(B14_37761, NM(869), SITE(43647)); !truthy(t70698) ? t70698 : Value((std::fabs((num(o_37806) - mid6_37774)) < Jmin((wide4_37775 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// lerp 131983
Value f4382(Value q2_37892, Value r5_37893, double t2_37894) { 
return ({ const Value t70793 = q2_37892; ({ const Value t70794[] = {Value(function(w4383, "", 2, {r5_37893, Value(t2_37894)}, 2))}; invoke(t70793, NM(16), SITE(43670), t70794, uint32_t(1)); }); });
}
// X 132270
Value f4419(Value v_38220, Value lo_38203, bool flip4_38205, double wide4_38198, double high4_38192, double k_38197) { 
return add(lo_38203, Value((flip4_38205 ? ((wide4_38198 - (high4_38192 * 0.17)) - (num(v_38220) * k_38197)) : ((high4_38192 * 0.17) + (num(v_38220) * k_38197)))));
}
// band6 135140
Value f4533(Value S44_39058, Value L5_39059, Value p_39060, Value at19_39061, double o_39062, double w_39063, double d_39064, Value y02_39065, Value y12_39066, Value tilt2_39067, Value col_39068) { Globals& G = *now_; 
Value a2_39069 = ({ const Value t72468 = S44_39058; ({ const Value t72469[] = {p_39060, Value(0.02)}; invoke(t72468, NM(158), SITE(44407), t72469, uint32_t(2)); }); }); Value b_39070 = ({ const Value t72470 = S44_39058; ({ const Value t72471[] = {p_39060, Value((-d_39064))}; invoke(t72470, NM(158), SITE(44408), t72471, uint32_t(2)); }); }); double l_39071 = (o_39062 - (w_39063 / 2.0)); double r4_39072 = (o_39062 + (w_39063 / 2.0)); double k_39073 = ((o_39062 > 0.0) ? 1.0 : (-1.0)); double hl_39074 = (((-num(tilt2_39067)) * k_39073) / 2.0); double hr_39075 = ((num(tilt2_39067) * k_39073) / 2.0);
(void)({ const Value t72472 = L5_39059; ({ const Value t72473[] = {f4534(a2_39069, l_39071, add(y02_39065, Value(hl_39074)), at19_39061, p_39060), f4534(a2_39069, r4_39072, add(y02_39065, Value(hr_39075)), at19_39061, p_39060), f4534(a2_39069, r4_39072, add(y12_39066, Value(hr_39075)), at19_39061, p_39060), f4534(a2_39069, l_39071, add(y12_39066, Value(hl_39074)), at19_39061, p_39060), ({ const Value t72474[] = {col_39068, Value(0.86)}; call(G.dim11_4437, undefined, t72474, uint32_t(2)); }), Value(3.0)}; invoke(t72472, NM(1749), SITE(44409), t72473, uint32_t(6)); }); });
if ((o_39062 > 0.0)) {
(void)({ const Value t72475 = L5_39059; ({ const Value t72476[] = {f4534(b_39070, l_39071, add(y02_39065, Value(hl_39074)), at19_39061, p_39060), f4534(a2_39069, l_39071, add(y02_39065, Value(hl_39074)), at19_39061, p_39060), f4534(a2_39069, l_39071, add(y12_39066, Value(hl_39074)), at19_39061, p_39060), f4534(b_39070, l_39071, add(y12_39066, Value(hl_39074)), at19_39061, p_39060), ({ const Value t72477[] = {col_39068, Value(0.72)}; call(G.dim11_4437, undefined, t72477, uint32_t(2)); }), Value(3.0)}; invoke(t72475, NM(1749), SITE(44410), t72476, uint32_t(6)); }); });
} else {
(void)({ const Value t72478 = L5_39059; ({ const Value t72479[] = {f4534(a2_39069, r4_39072, add(y02_39065, Value(hr_39075)), at19_39061, p_39060), f4534(b_39070, r4_39072, add(y02_39065, Value(hr_39075)), at19_39061, p_39060), f4534(b_39070, r4_39072, add(y12_39066, Value(hr_39075)), at19_39061, p_39060), f4534(a2_39069, r4_39072, add(y12_39066, Value(hr_39075)), at19_39061, p_39060), ({ const Value t72480[] = {col_39068, Value(0.72)}; call(G.dim11_4437, undefined, t72480, uint32_t(2)); }), Value(3.0)}; invoke(t72478, NM(1749), SITE(44411), t72479, uint32_t(6)); }); });
}
(void)({ const Value t72481 = L5_39059; ({ const Value t72482[] = {f4534(b_39070, r4_39072, add(y02_39065, Value(hr_39075)), at19_39061, p_39060), f4534(b_39070, l_39071, add(y02_39065, Value(hl_39074)), at19_39061, p_39060), f4534(b_39070, l_39071, add(y12_39066, Value(hl_39074)), at19_39061, p_39060), f4534(b_39070, r4_39072, add(y12_39066, Value(hr_39075)), at19_39061, p_39060), ({ const Value t72483[] = {col_39068, Value(0.8)}; call(G.dim11_4437, undefined, t72483, uint32_t(2)); }), Value(3.0)}; invoke(t72481, NM(1749), SITE(44412), t72482, uint32_t(6)); }); });
return undefined;
}
// lamps2 138537
double f4775(Value x_40577, double X_40578, Value Y_40579, Value H7_40580, Value q2_40581) { Globals& G = *now_; 
double W9_40582 = Jround((num(H7_40580) * 0.37)); double s2_40583 = (num(H7_40580) / 7.3); double r4_40584 = (s2_40583 * 0.36); Value a2_40585 = ({ const Value t75111 = get(q2_40581, NM(396), SITE(46691)); truthy(t75111) ? t75111 : Value(0.0); }); double cx_40587 = (X_40578 + (W9_40582 / 2.0)); double d_40588 = (W9_40582 * 0.235); Value on14_40589 = TX(2618); Value M7_40590 = get(q2_40581, NM(1891), SITE(46692)); Value T6_40591 = get(q2_40581, NM(1892), SITE(46693));
(void)({ const Value t75112 = TX(2619); set(x_40577, NM(27), t75112, SITE(46694)); t75112; });
(void)({ const Value t75113 = TX(2620); set(x_40577, NM(289), t75113, SITE(46695)); t75113; });
(void)({ const double t75114 = 1.0; set(x_40577, NM(290), Value(t75114), SITE(46696)); t75114; });
(void)({ const Value t75115 = x_40577; invoke(t75115, NM(119), SITE(46697), nullptr, uint32_t(0)); });
(void)({ const Value t75116 = x_40577; ({ const Value t75117[] = {Value((X_40578 + 0.5)), add(Y_40579, Value(0.5)), Value(W9_40582), H7_40580, Value(5.0)}; invoke(t75116, NM(1626), SITE(46698), t75117, uint32_t(5)); }); });
(void)({ const Value t75118 = x_40577; invoke(t75118, NM(204), SITE(46699), nullptr, uint32_t(0)); });
(void)({ const Value t75119 = x_40577; invoke(t75119, NM(291), SITE(46700), nullptr, uint32_t(0)); });
(void)({ const Value t75120 = TX(2621); set(x_40577, NM(27), t75120, SITE(46701)); t75120; });
(void)({ const Value t75121 = x_40577; ({ const Value t75122[] = {Value((cx_40587 - 0.5)), add(Y_40579, Value(6.0)), Value(1.0), Value((num(H7_40580) - 12.0))}; invoke(t75121, NM(46), SITE(46702), t75122, uint32_t(4)); }); });

for (Walk t75123(listed({listed({Value((-d_40588)), T6_40591}), listed({Value(d_40588), M7_40590})})); t75123.next();) { const Value t75124 = listOf(t75123.now()); Value e_40600 = element(t75124, 0.0); Value l_40601 = element(t75124, 1.0);
{
(void)({ const double t75127 = (truthy(({ const Value t75126 = ({ const Value t75125 = get(q2_40581, NM(145), SITE(46703)); !truthy(t75125) ? t75125 : T6_40591; }); !truthy(t75126) ? t75126 : Value(less(e_40600, Value(0.0), 0)); })) ? 0.35 : 1.0); set(x_40577, NM(30), Value(t75127), SITE(46704)); t75127; });
(void)({ Value t75131 = add(Value(cx_40587), e_40600); Value t75132 = f4776(Value(0.0), Y_40579, s2_40583); f4777(t75131, t75132, Value(!!truthy(({ Value t75129; t75129 = ({ const Value t75130 = l_40601; if (t75130.none()) goto L75128; get(t75130, NM(1893), SITE(46705)); }); L75128: t75129; }))), on14_40589, 0.86, x_40577, r4_40584); });
(void)({ Value t75136 = add(Value(cx_40587), e_40600); Value t75137 = f4776(Value(1.0), Y_40579, s2_40583); f4777(t75136, t75137, Value(!!truthy(({ Value t75134; t75134 = ({ const Value t75135 = l_40601; if (t75135.none()) goto L75133; get(t75135, NM(1613), SITE(46706)); }); L75133: t75134; }))), on14_40589, 0.86, x_40577, r4_40584); });
{ double i_40602 = 0.0;
for (; (i_40602 < 3.0); (i_40602 = (i_40602 + 1.0))) {
(void)({ Value t75141 = add(Value(cx_40587), e_40600); Value t75142 = f4776(Value((i_40602 + 2.0)), Y_40579, s2_40583); Value t75143 = ({ const Value t75140 = ({ const bool t75139 = less(e_40600, Value(0.0), 1); t75139 ? Value(t75139) : T6_40591; }); !truthy(t75140) ? t75140 : Value((truthy(get(q2_40581, NM(1894), SITE(46707))) ? equal(a2_40585, Value(3.0)) : equal(a2_40585, Value((i_40602 + 1.0))))); }); f4777(t75141, t75142, t75143, get(G.C_30, NM(32), SITE(46708)), MISSING, x_40577, r4_40584); });
} }
(void)({ Value t75144 = add(Value(cx_40587), e_40600); Value t75145 = f4776(Value(5.0), Y_40579, s2_40583); f4777(t75144, t75145, Value((less(a2_40585, Value(4.0), 3) && (less(e_40600, Value(0.0), 0) ? !!truthy(T6_40591) : !truthy(get(M7_40590, NM(159), SITE(46709)))))), TX(2622), MISSING, x_40577, r4_40584); });
(void)({ Value t75149 = add(Value(cx_40587), e_40600); Value t75150 = f4776(Value(6.0), Y_40579, s2_40583); bool t75151 = !!truthy(({ Value t75147; t75147 = ({ const Value t75148 = l_40601; if (t75148.none()) goto L75146; get(t75148, NM(159), SITE(46710)); }); L75146: t75147; })); f4777(t75149, t75150, Value(t75151), get(G.C_30, NM(24), SITE(46711)), MISSING, x_40577, r4_40584); });
}
}
(void)({ const double t75152 = 1.0; set(x_40577, NM(30), Value(t75152), SITE(46712)); t75152; });
if (truthy(({ const Value t75153 = get(q2_40581, NM(145), SITE(46713)); !truthy(t75153) ? t75153 : T6_40591; }))) {
{
double g_40603 = Jmin(4.0, (r4_40584 * 0.6));
(void)({ const Value t75154 = TX(200); set(x_40577, NM(289), t75154, SITE(46714)); t75154; });
(void)({ const double t75155 = 1.5; set(x_40577, NM(290), Value(t75155), SITE(46715)); t75155; });
(void)({ const Value t75156 = x_40577; invoke(t75156, NM(119), SITE(46716), nullptr, uint32_t(0)); });
(void)({ const Value t75157 = x_40577; ({ const Value t75158[] = {Value((((cx_40587 + d_40588) - r4_40584) - g_40603)), Value(((num(f4776(Value(0.0), Y_40579, s2_40583)) - r4_40584) - g_40603)), Value((2.0 * (r4_40584 + g_40603))), Value((s2_40583 + (2.0 * (r4_40584 + g_40603)))), Value(5.0)}; invoke(t75157, NM(1626), SITE(46717), t75158, uint32_t(5)); }); });
(void)({ const Value t75159 = x_40577; invoke(t75159, NM(291), SITE(46718), nullptr, uint32_t(0)); });
if (less(get(q2_40581, NM(145), SITE(46719)), Value(1.0), 1)) {
{
(void)({ const Value t75161 = ({ const Value t75160[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t75160, uint32_t(2)); }); set(x_40577, NM(26), t75161, SITE(46720)); t75161; });
(void)({ const Value t75162 = TX(11); set(x_40577, NM(31), t75162, SITE(46721)); t75162; });
(void)({ const double t75163 = 3.0; set(x_40577, NM(290), Value(t75163), SITE(46722)); t75163; });
(void)({ const Value t75164 = TX(225); set(x_40577, NM(303), t75164, SITE(46723)); t75164; });
(void)({ const Value t75165 = TX(2623); set(x_40577, NM(289), t75165, SITE(46724)); t75165; });
(void)({ const Value t75166 = x_40577; ({ const Value t75167[] = {TX(2624), Value((cx_40587 + d_40588)), Value((num(Y_40579) - 4.0))}; invoke(t75166, NM(1895), SITE(46725), t75167, uint32_t(3)); }); });
(void)({ const Value t75168 = get(G.C_30, NM(39), SITE(46726)); set(x_40577, NM(27), t75168, SITE(46727)); t75168; });
(void)({ const Value t75169 = x_40577; ({ const Value t75170[] = {TX(2624), Value((cx_40587 + d_40588)), Value((num(Y_40579) - 4.0))}; invoke(t75169, NM(33), SITE(46728), t75170, uint32_t(3)); }); });
(void)({ const Value t75171 = TX(13); set(x_40577, NM(31), t75171, SITE(46729)); t75171; });
}
}
}
}
if (truthy(get(q2_40581, NM(659), SITE(46730)))) {
{
(void)({ const Value t75172 = TX(9); set(x_40577, NM(31), t75172, SITE(46731)); t75172; });
(void)({ const Value t75173 = TX(2625); set(x_40577, NM(1896), t75173, SITE(46732)); t75173; });

(void)({ const Value t75175 = ({ const Value t75174[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75174, uint32_t(2)); }); set(x_40577, NM(26), t75175, SITE(46733)); t75175; });
(void)f4778(0.0, 2.0, get(({ const Value t75176 = x_40577; ({ const Value t75177[] = {TX(2626)}; invoke(t75176, NM(28), SITE(46734), t75177, uint32_t(1)); }); }), NM(29), SITE(46735)), x_40577, X_40578, s2_40583, Y_40579);
if (truthy(get(M7_40590, NM(159), SITE(46736)))) {
(void)f4778(6.0, 1.0, get(({ const Value t75178 = x_40577; ({ const Value t75179[] = {TX(2627)}; invoke(t75178, NM(28), SITE(46737), t75179, uint32_t(1)); }); }), NM(29), SITE(46738)), x_40577, X_40578, s2_40583, Y_40579);
}
for (Walk t75180(({ Arr* t75182 = array(3); t75182->push(listed({Value(0.0), TX(2626), get(M7_40590, NM(1893), SITE(46739))})); t75182->push(listed({Value(1.0), TX(2628), get(M7_40590, NM(1613), SITE(46740))})); spread(t75182, (truthy(get(M7_40590, NM(159), SITE(46741))) ? listed({listed({Value(6.0), TX(2627), Value(1.0)})}) : Value(array()))); Value{t75182}; })); t75180.next();) { const Value t75181 = listOf(t75180.now()); Value i_40608 = element(t75181, 0.0); Value s22_40609 = element(t75181, 1.0); Value lit8_40610 = element(t75181, 2.0);
{
(void)({ const Value t75184 = ({ const Value t75183[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75183, uint32_t(2)); }); set(x_40577, NM(26), t75184, SITE(46742)); t75184; });
(void)({ const double t75185 = 3.0; set(x_40577, NM(290), Value(t75185), SITE(46743)); t75185; });
(void)({ const Value t75186 = TX(225); set(x_40577, NM(303), t75186, SITE(46744)); t75186; });
(void)({ const Value t75187 = TX(2623); set(x_40577, NM(289), t75187, SITE(46745)); t75187; });
(void)({ const Value t75188 = x_40577; ({ const Value t75189[] = {s22_40609, Value((X_40578 - 7.0)), f4776(i_40608, Y_40579, s2_40583)}; invoke(t75188, NM(1895), SITE(46746), t75189, uint32_t(3)); }); });
(void)({ const Value t75190 = (equal(i_40608, Value(6.0)) ? get(G.C_30, NM(24), SITE(46747)) : (truthy(lit8_40610) ? TX(2618) : get(G.C_30, NM(211), SITE(46748)))); set(x_40577, NM(27), t75190, SITE(46749)); t75190; });
(void)({ const Value t75191 = x_40577; ({ const Value t75192[] = {s22_40609, Value((X_40578 - 7.0)), f4776(i_40608, Y_40579, s2_40583)}; invoke(t75191, NM(33), SITE(46750), t75192, uint32_t(3)); }); });
}
}
(void)({ const Value t75193 = TX(13); set(x_40577, NM(31), t75193, SITE(46751)); t75193; });
(void)({ const Value t75194 = TX(2629); set(x_40577, NM(1896), t75194, SITE(46752)); t75194; });
}
}
return W9_40582;
}
// gateLamps 140281
Value f4916(Value A3_41541, Value s2_41542) { Globals& G = *now_; 
Value g_41543 = get(get(A3_41541, NM(4), SITE(47880)), NM(1932), SITE(47881)); double d_41544 = (num(({ Value t77034 = get(g_41543, NM(103), SITE(47882)); add(t77034, Value(G.AHEAD2_4629)); })) - num(s2_41542));
if (((!truthy(get(g_41543, NM(66), SITE(47883))) || (d_41544 < 0.0)) || (d_41544 > 400.0))) {
return undefined;
}
double X_41545 = (num(({ Value t77035 = get(g_41543, NM(103), SITE(47884)); add(t77035, Value(G.AHEAD2_4629)); })) - 0.4); Value m3_41546 = get(f4893(get(A3_41541, NM(4), SITE(47885)), g_41543, Value(X_41545)), NM(58), SITE(47886));
{ double i_41547 = 0.0;
for (; ({ double t77037 = i_41547; less(Value(t77037), get(g_41543, NM(66), SITE(47887)), 0); }); (i_41547 = (i_41547 + 1.0))) {
{
Value p_41548 = ({ const Value t77038 = get(A3_41541, NM(1556), SITE(47888)); ({ const Value t77039[] = {Value(X_41545), add(m3_41546, ({ Value t77040 = G.EYES2_4642; element(t77040, i_41547); })), Value((G.LOW10_4638 + 0.23))}; invoke(t77038, NM(1044), SITE(47889), t77039, uint32_t(3)); }); });
(void)({ const Value t77041 = A3_41541; ({ const Value t77042[] = {p_41548, Value(0.62), listed({Value(1.0), Value(0.14), Value(0.1)}), Value(0.9)}; invoke(t77041, NM(1044), SITE(47890), t77042, uint32_t(4)); }); });
(void)({ const Value t77043 = A3_41541; ({ const Value t77044[] = {p_41548, Value(0.2), listed({Value(1.0), Value(0.62), Value(0.5)}), Value(0.95)}; invoke(t77043, NM(1044), SITE(47891), t77044, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 140591
Value w4960(const Call& c) { (void)c;   const Value w_41815 = c.fn->held_()[0]; const Value name_41818 = c.fn->held_()[1];  Value p_41821 = c[0]; 
return ({ const Value t77438 = w_41815; ({ const Value t77439[] = {get(p_41821, NM(103), SITE(48157)), Value(function(w4961, "", 1, {name_41818}, 2))}; invoke(t77438, NM(267), SITE(48158), t77439, uint32_t(2)); }); });
}
// r4 140677
Value f4993(double e_42018, Value sd_41906, bool swamp2_42010, Value n3_42009, double j_42012) { Globals& G = *now_; 
return ({ const Value t77641[] = {sd_41906, Value((((swamp2_42010 ? 1750.0 : 1730.0) + e_42018) + (num(n3_42009) * 7.0))), Value(j_42012)}; call(G.hash_268, undefined, t77641, uint32_t(3)); });
}
// deep4 144113
double f5069(Value q2_42423, double k_42402) { 
return (({ Value t78179 = element(q2_42423, 1.0); (num(t78179) - num(element(q2_42423, 0.0))); }) / k_42402);
}
// put7 144422
Value f5112(Value p_42682, Value uv_42683, Value k_42684, Value m3_42685, Value n3_42686, Value V5_42516, Value len3_42475) { 
return ({ const Value t79274 = V5_42516; ({ const Value t79275[] = {Value((num(element(p_42682, 0.0)) / 100.0)), Value((num(element(p_42682, 1.0)) / 100.0)), Value((({ double t79276 = (num(len3_42475) / 2.0); (t79276 - num(element(p_42682, 2.0))); }) / 100.0)), element(uv_42683, 0.0), element(uv_42683, 1.0), k_42684, m3_42685, element(n3_42686, 0.0), element(n3_42686, 1.0), Value((-num(element(n3_42686, 2.0))))}; invoke(t79274, NM(2), SITE(49221), t79275, uint32_t(10)); }); });
}
Value w5112(const Call& c) { (void)c; const Value V5_42516 = c.fn->held_()[0]; const Value len3_42475 = c.fn->held_()[1]; return Value(f5112(c[0], c[1], c[2], c[3], c[4], V5_42516, len3_42475)); }
// function 144956
Value w5235(const Call& c) { (void)c;   const Value wear5_43407 = c.fn->held_()[0]; const Value at__43393 = c.fn->held_()[1]; const Value V32_43394 = c.fn->held_()[2]; const Value x03_43408 = c.fn->held_()[3]; const Value N36_43395 = c.fn->held_()[4]; const Value put7_42517 = c.fn->held_()[5]; const Value names6_43389 = c.fn->held_()[6]; const Value c2_42482 = c.fn->held_()[7]; const double S44_42469 = num(c.fn->held_()[8]); const double TT_42471 = num(c.fn->held_()[9]); const Value V5_42516 = c.fn->held_()[10]; const Value len3_42475 = c.fn->held_()[11];  Value a2_43409 = c[0]; Value b_43410 = c[1]; Value e_43411 = c[2]; Value na_43412 = c[3]; Value nb_43413 = c[4]; Value ne_43414 = c[5]; Value k_43415 = c[6]; 
bool paint4_43416 = equal(k_43415, TX(120)); Value uv_43417 = (paint4_43416 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t79772 = at__43393; const Value t79773 = ({ const Value t79774 = element(wear5_43407, k_43415); truthy(t79774) ? t79774 : k_43415; }); Value t79771 = element(t79772, t79773); if (!truthy(t79771)) { t79771 = f5230(k_43415, ({ const Value t79775 = element(wear5_43407, k_43415); truthy(t79775) ? t79775 : k_43415; }), names6_43389, c2_42482, S44_42469, TT_42471); put(t79772, t79773, t79771); } t79771; })); Value A3_43418 = ({ const Value t79778 = ({ const Value t79776 = listed({a2_43409, b_43410, e_43411}); ({ const Value t79777[] = {V32_43394}; invoke(t79776, NM(16), SITE(49448), t79777, uint32_t(1)); }); }); ({ const Value t79779[] = {Value(function(w5236, "", 1, {x03_43408}, 2))}; invoke(t79778, NM(16), SITE(49449), t79779, uint32_t(1)); }); }); Value M32_43419 = ({ const Value t79780 = listed({na_43412, nb_43413, ne_43414}); ({ const Value t79781[] = {N36_43395}; invoke(t79780, NM(16), SITE(49450), t79781, uint32_t(1)); }); }); Value m3_43420 = ({ const Value t79782 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t79783[] = {Value(function(w5237, "", 1, {M32_43419}, 2))}; invoke(t79782, NM(16), SITE(49451), t79783, uint32_t(1)); }); });
Value u_43421 = ({ const Value t79784 = element(A3_43418, 1.0); ({ const Value t79785[] = {Value(function(w5238, "", 2, {A3_43418}, 2))}; invoke(t79784, NM(16), SITE(49452), t79785, uint32_t(1)); }); }); Value w2_43422 = ({ const Value t79786 = element(A3_43418, 2.0); ({ const Value t79787[] = {Value(function(w5239, "", 2, {A3_43418}, 2))}; invoke(t79786, NM(16), SITE(49453), t79787, uint32_t(1)); }); });
for (Walk t79788(((({ double t79802 = ({ double t79797 = ({ double t79792 = ({ double t79791 = ({ Value t79789 = element(u_43421, 1.0); (num(t79789) * num(element(w2_43422, 2.0))); }); (t79791 - ({ Value t79790 = element(u_43421, 2.0); (num(t79790) * num(element(w2_43422, 1.0))); })); }); (t79792 * num(element(m3_43420, 0.0))); }); (t79797 + ({ double t79796 = ({ double t79795 = ({ Value t79793 = element(u_43421, 2.0); (num(t79793) * num(element(w2_43422, 0.0))); }); (t79795 - ({ Value t79794 = element(u_43421, 0.0); (num(t79794) * num(element(w2_43422, 2.0))); })); }); (t79796 * num(element(m3_43420, 1.0))); })); }); (t79802 + ({ double t79801 = ({ double t79800 = ({ Value t79798 = element(u_43421, 0.0); (num(t79798) * num(element(w2_43422, 1.0))); }); (t79800 - ({ Value t79799 = element(u_43421, 1.0); (num(t79799) * num(element(w2_43422, 0.0))); })); }); (t79801 * num(element(m3_43420, 2.0))); })); }) >= 0.0) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79788.next();) { Value i_43429 = t79788.now();
(void)({ Value t79803 = element(A3_43418, i_43429); f5112(t79803, uv_43417, Value((paint4_43416 ? 1.0 : 0.0)), Value(0.0), element(M32_43419, i_43429), V5_42516, len3_42475); });
}
return undefined;
}
// function 144979
Value w5248(const Call& c) { (void)c;   const Value g_43452 = c.fn->held_()[0];  Value v_43457 = c[0]; Value i_43458 = c[1]; 
return Value((num(v_43457) - (num(element(g_43452, i_43458)) * 0.6)));
}
// show2 148416
Value f5335(Value x_44035, Value glasses2_44036, Value R6_44037, Value B14_44038, double turn8_44039) { Globals& G = *now_; if (missing(turn8_44039)) turn8_44039 = 1.0; 
if ((!truthy(R6_44037) || !truthy(B14_44038))) {
return undefined;
}
double hand7_44040 = (num(get(R6_44037, NM(1512), SITE(50200))) * turn8_44039); Value road7_44041 = (truthy(get(B14_44038, NM(664), SITE(50204))) ? ({ const Value t80853 = ({ Value t80851; t80851 = ({ const Value t80852 = get(R6_44037, NM(1987), SITE(50201)); if (t80852.none()) goto L80850; get(t80852, NM(695), SITE(50202)); }); L80850: t80851; }); truthy(t80853) ? t80853 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B14_44038, NM(695), SITE(50203))); Value white2_44042 = ({ const Value t80854 = get(R6_44037, NM(193), SITE(50205)); !truthy(t80854) ? t80854 : (truthy(get(B14_44038, NM(664), SITE(50207))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R6_44037, NM(193), SITE(50206))); }); Value run9_44043 = ({ const Value t80855[] = {get(R6_44037, NM(296), SITE(50208)), Value(22.0), Value(60.0)}; call(G.ease_267, undefined, t80855, uint32_t(3)); });
for (Walk t80856(glasses2_44036); t80856.next();) { Value G22_44044 = t80856.now();
{
double F6_44045 = ({ Value t80857 = get(G22_44044, NM(4), SITE(50209)); (num(t80857) * (truthy(get(G22_44044, NM(1904), SITE(50210))) ? 1.05 : 1.25)); }); double h4_44046 = (truthy(get(G22_44044, NM(1904), SITE(50211))) ? 1.2 : 1.05); double off3_44047 = ({ double t80858 = (num(get(G22_44044, NM(271), SITE(50212))) * turn8_44039); (t80858 * (truthy(get(G22_44044, NM(1904), SITE(50213))) ? 0.42 : 0.98)); }); Value X_44048 = Value(function(w5336, "X", 2, {G22_44044, Value(F6_44045), Value(hand7_44040), R6_44037, Value(off3_44047)}, 2)); Value Y_44049 = Value(function(w5337, "Y", 1, {G22_44044, Value(F6_44045), R6_44037, Value(h4_44046)}, 2));
(void)({ const Value t80859 = x_44035; invoke(t80859, NM(35), SITE(50214), nullptr, uint32_t(0)); });
(void)({ const Value t80860 = x_44035; ({ const Value t80861[] = {({ const Value t80863 = G22_44044; Value t80862 = get(t80863, NM(314), SITE(50215)); if (!truthy(t80862)) { t80862 = ({ const Value t80864[] = {G22_44044}; call(G.glassOf_4934, undefined, t80864, uint32_t(1)); }); set(t80863, NM(314), t80862, SITE(50216)); } t80862; })}; invoke(t80860, NM(121), SITE(50217), t80861, uint32_t(1)); }); });
if (truthy(get(G22_44044, NM(360), SITE(50218)))) {
(void)({ const Value t80865 = x_44035; ({ const Value t80866[] = {({ const Value t80868 = G22_44044; Value t80867 = get(t80868, NM(1156), SITE(50219)); if (!truthy(t80867)) { t80867 = ({ const Value t80869[] = {add(TX(2768), get(G22_44044, NM(360), SITE(50221)))}; construct(global(NM(274), SITE(50222)), t80869, uint32_t(1)); }); set(t80868, NM(1156), t80867, SITE(50220)); } t80867; }), TX(194)}; invoke(t80865, NM(121), SITE(50223), t80866, uint32_t(2)); }); });
}
if (!truthy(get(B14_44038, NM(664), SITE(50224)))) {
{
(void)({ const Value t80871 = ({ const Value t80870[] = {get(B14_44038, NM(104), SITE(50225))}; call(G.css6_4935, undefined, t80870, uint32_t(1)); }); set(x_44035, NM(27), t80871, SITE(50226)); t80871; });
(void)({ const Value t80872 = x_44035; invoke(t80872, NM(119), SITE(50227), nullptr, uint32_t(0)); });
{ double i_44055 = 0.0;
for (; ({ double t80874 = i_44055; less(Value(t80874), lengthOf(G.AT3_4915, SITE(50228)), 0); }); (i_44055 = (i_44055 + 1.0))) {
(void)({ const Value t80875 = x_44035; const Value t80876 = element(t80875, (truthy(i_44055) ? TX(257) : TX(258))); ({ const Value t80877[] = {({ Value t80879 = add(element(get(R6_44037, NM(474), SITE(50229)), 0.0), Value(40.0)); f5336(t80879, ({ Value t80878 = G.AT3_4915; element(t80878, i_44055); }), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047); }), f5337(({ Value t80880 = G.AT3_4915; element(t80880, i_44055); }), G22_44044, F6_44045, R6_44037, h4_44046)}; call(t80876, t80875, t80877, uint32_t(2)); }); });
} }
{ Value i_44056 = lengthOf(G.AT3_4915, SITE(50230));
for (; truthy(({ const double t80882 = num(i_44056); i_44056 = Value((t80882 - 1.0)); t80882; })); ) {
(void)({ const Value t80883 = x_44035; ({ const Value t80884[] = {({ double t80886 = (num(element(get(R6_44037, NM(474), SITE(50231)), 1.0)) - 40.0); f5336(Value(t80886), ({ Value t80885 = G.AT3_4915; element(t80885, i_44056); }), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047); }), f5337(({ Value t80887 = G.AT3_4915; element(t80887, i_44056); }), G22_44044, F6_44045, R6_44037, h4_44046)}; invoke(t80883, NM(276), SITE(50232), t80884, uint32_t(2)); }); });
} }
(void)({ const Value t80888 = x_44035; invoke(t80888, NM(277), SITE(50233), nullptr, uint32_t(0)); });
(void)({ const Value t80889 = x_44035; invoke(t80889, NM(204), SITE(50234), nullptr, uint32_t(0)); });
(void)({ const Value t80890[] = {x_44035, R6_44037, X_44048, Y_44049, Value(F6_44045)}; call(G.sides2_4937, undefined, t80890, uint32_t(5)); });
}
}
if (truthy(({ const Value t80891 = get(B14_44038, NM(664), SITE(50235)); !truthy(t80891) ? t80891 : get(R6_44037, NM(1987), SITE(50236)); }))) {
(void)f5325(x_44035, R6_44037, X_44048, Y_44049, F6_44045, G22_44044);
}
(void)({ const Value t80895 = ({ const Value t80892[] = {({ const Value t80893 = road7_44041; ({ const Value t80894[] = {Value(function(w5338, "", 1, {}, 2))}; invoke(t80893, NM(16), SITE(50237), t80894, uint32_t(1)); }); })}; call(G.css6_4935, undefined, t80892, uint32_t(1)); }); set(x_44035, NM(27), t80895, SITE(50238)); t80895; });
(void)({ const Value t80896 = x_44035; invoke(t80896, NM(119), SITE(50239), nullptr, uint32_t(0)); });
{ double i_44058 = 0.0;
for (; ({ double t80898 = i_44058; less(Value(t80898), lengthOf(G.AT3_4915, SITE(50240)), 0); }); (i_44058 = (i_44058 + 1.0))) {
(void)({ const Value t80899 = x_44035; const Value t80900 = element(t80899, (truthy(i_44058) ? TX(257) : TX(258))); ({ const Value t80901[] = {({ Value t80903 = element(get(R6_44037, NM(474), SITE(50241)), 0.0); f5336(t80903, ({ Value t80902 = G.AT3_4915; element(t80902, i_44058); }), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047); }), f5337(({ Value t80904 = G.AT3_4915; element(t80904, i_44058); }), G22_44044, F6_44045, R6_44037, h4_44046)}; call(t80900, t80899, t80901, uint32_t(2)); }); });
} }
{ Value i_44059 = lengthOf(G.AT3_4915, SITE(50242));
for (; truthy(({ const double t80906 = num(i_44059); i_44059 = Value((t80906 - 1.0)); t80906; })); ) {
(void)({ const Value t80907 = x_44035; ({ const Value t80908[] = {({ Value t80910 = element(get(R6_44037, NM(474), SITE(50243)), 1.0); f5336(t80910, ({ Value t80909 = G.AT3_4915; element(t80909, i_44059); }), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047); }), f5337(({ Value t80911 = G.AT3_4915; element(t80911, i_44059); }), G22_44044, F6_44045, R6_44037, h4_44046)}; invoke(t80907, NM(276), SITE(50244), t80908, uint32_t(2)); }); });
} }
(void)({ const Value t80912 = x_44035; invoke(t80912, NM(277), SITE(50245), nullptr, uint32_t(0)); });
(void)({ const Value t80913 = x_44035; invoke(t80913, NM(204), SITE(50246), nullptr, uint32_t(0)); });
{ double k_44060 = 0.0;
for (; truthy(({ const bool t80915 = (k_44060 < 3.0); !t80915 ? Value(t80915) : lengthOf(get(R6_44037, NM(1215), SITE(50247)), SITE(50248)); })); (k_44060 = (k_44060 + 1.0))) {
{
bool any2_44061 = false;
(void)({ const Value t80916 = x_44035; invoke(t80916, NM(119), SITE(50249), nullptr, uint32_t(0)); });
for (Walk t80917(get(R6_44037, NM(1215), SITE(50250))); t80917.next();) { const Value t80918 = listOf(t80917.now()); Value a2_44062 = element(t80918, 0.0); Value l_44063 = element(t80918, 1.0); Value b_44064 = element(t80918, 2.0); Value r4_44065 = element(t80918, 3.0); Value h5_44066 = element(t80918, 4.0); Value d_44067 = element(t80918, 5.0);
{
if (({ double t80919 = (less(d_44067, Value(0.62), 1) ? 2.0 : (less(d_44067, Value(0.3), 1) ? 1.0 : 0.0)); !(t80919 == k_44060); })) {
continue;
}
double p_44068 = Jmax(2.2, num(a2_44062)); double q2_44069 = Jmax(2.2, num(b_44064));
if ((std::fabs((p_44068 - q2_44069)) < 0.05)) {
continue;
}
Value lp_44071 = f5339(p_44068, l_44063, r4_44065, a2_44062, b_44064); Value lq_44072 = f5339(q2_44069, l_44063, r4_44065, a2_44062, b_44064); double hp_44073 = Jmax(num(h5_44066), (p_44068 * 0.012)); double hq_44074 = Jmax(num(h5_44066), (q2_44069 * 0.012));
(void)({ const Value t80920 = x_44035; ({ const Value t80921[] = {f5336(Value((num(lp_44071) - hp_44073)), Value(p_44068), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047), f5337(Value(p_44068), G22_44044, F6_44045, R6_44037, h4_44046)}; invoke(t80920, NM(326), SITE(50251), t80921, uint32_t(2)); }); });
(void)({ const Value t80922 = x_44035; ({ const Value t80923[] = {f5336(add(lp_44071, Value(hp_44073)), Value(p_44068), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047), f5337(Value(p_44068), G22_44044, F6_44045, R6_44037, h4_44046)}; invoke(t80922, NM(276), SITE(50252), t80923, uint32_t(2)); }); });
(void)({ const Value t80924 = x_44035; ({ const Value t80925[] = {f5336(add(lq_44072, Value(hq_44074)), Value(q2_44069), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047), f5337(Value(q2_44069), G22_44044, F6_44045, R6_44037, h4_44046)}; invoke(t80924, NM(276), SITE(50253), t80925, uint32_t(2)); }); });
(void)({ const Value t80926 = x_44035; ({ const Value t80927[] = {f5336(Value((num(lq_44072) - hq_44074)), Value(q2_44069), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047), f5337(Value(q2_44069), G22_44044, F6_44045, R6_44037, h4_44046)}; invoke(t80926, NM(276), SITE(50254), t80927, uint32_t(2)); }); });
(void)({ const Value t80928 = x_44035; invoke(t80928, NM(277), SITE(50255), nullptr, uint32_t(0)); });
(void)(any2_44061 = true);
}
}
if (any2_44061) {
{
(void)({ const Value t80931 = ({ const Value t80929[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t80930 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t80930, k_44060); })}; call(G.css6_4935, undefined, t80929, uint32_t(2)); }); set(x_44035, NM(27), t80931, SITE(50256)); t80931; });
(void)({ const Value t80932 = x_44035; invoke(t80932, NM(204), SITE(50257), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_44042)) {
{

const Value t80933 = listOf(get(R6_44037, NM(1161), SITE(50258))); Value on14_44077 = element(t80933, 0.0); Value gap3_44078 = element(t80933, 1.0); Value all6_44079 = add(on14_44077, gap3_44078); double ph_44080 = Jmod(num(add(Value(Jmod(num(get(R6_44037, NM(103), SITE(50259))), num(all6_44079))), all6_44079)), num(all6_44079));
(void)({ const Value t80935 = ({ const Value t80934[] = {white2_44042, Value(0.82)}; call(G.css6_4935, undefined, t80934, uint32_t(2)); }); set(x_44035, NM(27), t80935, SITE(50260)); t80935; });
(void)({ const Value t80936 = x_44035; invoke(t80936, NM(119), SITE(50261), nullptr, uint32_t(0)); });
{ double i_44091 = 0.0;
for (; ({ double t80938 = i_44091; less(Value(t80938), lengthOf(get(R6_44037, NM(1055), SITE(50262)), SITE(50263)), 0); }); (void)(i_44091 = (i_44091 + 3.0))) {
if (!truthy(({ Value t80939 = get(R6_44037, NM(1055), SITE(50264)); element(t80939, (i_44091 + 2.0)); }))) {
(void)({ Value t80942 = ({ Value t80940 = get(R6_44037, NM(1055), SITE(50265)); element(t80940, i_44091); }); f5340(t80942, ({ Value t80941 = get(R6_44037, NM(1055), SITE(50266)); element(t80941, (i_44091 + 1.0)); }), 2.2, Value(60.0), Y_44049, x_44035, X_44048, G22_44044, F6_44045, R6_44037, h4_44046, hand7_44040, off3_44047); });
}
} }
if (less(run9_44043, Value(0.98), 0)) {
{
{ double i_44092 = 0.0;
for (; ({ double t80944 = i_44092; less(Value(t80944), lengthOf(get(R6_44037, NM(1055), SITE(50267)), SITE(50268)), 0); }); (void)(i_44092 = (i_44092 + 3.0))) {
if (truthy(({ Value t80945 = get(R6_44037, NM(1055), SITE(50269)); element(t80945, (i_44092 + 2.0)); }))) {
{
{ Value d_44093 = Value((ph_44080 - num(on14_44077)));
for (; less(d_44093, Value(48.0), 0); (void)(d_44093 = add(d_44093, all6_44079))) {
if (less(add(d_44093, on14_44077), Value(2.3), 1)) {
(void)({ Value t80949 = ({ Value t80947 = get(R6_44037, NM(1055), SITE(50270)); element(t80947, i_44092); }); double t80950 = (num(({ Value t80948 = get(R6_44037, NM(1055), SITE(50271)); element(t80948, (i_44092 + 1.0)); })) * 1.1); double t80951 = Jmax(2.2, num(d_44093)); f5340(t80949, Value(t80950), t80951, add(d_44093, on14_44077), Y_44049, x_44035, X_44048, G22_44044, F6_44045, R6_44037, h4_44046, hand7_44040, off3_44047); });
}
} }
}
}
} }
}
}
(void)({ const Value t80952 = x_44035; invoke(t80952, NM(204), SITE(50272), nullptr, uint32_t(0)); });
if (less(run9_44043, Value(0.02), 1)) {
{
(void)({ const Value t80954 = ({ const Value t80953[] = {white2_44042, Value((0.4 * num(run9_44043)))}; call(G.css6_4935, undefined, t80953, uint32_t(2)); }); set(x_44035, NM(27), t80954, SITE(50273)); t80954; });
(void)({ const Value t80955 = x_44035; invoke(t80955, NM(119), SITE(50274), nullptr, uint32_t(0)); });
{ double i_44094 = 0.0;
for (; ({ double t80957 = i_44094; less(Value(t80957), lengthOf(get(R6_44037, NM(1055), SITE(50275)), SITE(50276)), 0); }); (void)(i_44094 = (i_44094 + 3.0))) {
if (truthy(({ Value t80958 = get(R6_44037, NM(1055), SITE(50277)); element(t80958, (i_44094 + 2.0)); }))) {
(void)({ Value t80961 = ({ Value t80959 = get(R6_44037, NM(1055), SITE(50278)); element(t80959, i_44094); }); f5340(t80961, ({ Value t80960 = get(R6_44037, NM(1055), SITE(50279)); element(t80960, (i_44094 + 1.0)); }), 2.2, Value(60.0), Y_44049, x_44035, X_44048, G22_44044, F6_44045, R6_44037, h4_44046, hand7_44040, off3_44047); });
}
} }
(void)({ const Value t80962 = x_44035; invoke(t80962, NM(204), SITE(50280), nullptr, uint32_t(0)); });
}
}
}
}
Box* at19_44050 = box(Value(0.0));

for (Walk t80963(get(R6_44037, NM(1508), SITE(50281))); t80963.next();) { Value o_44100 = t80963.now();
{
(void)f5341(get(o_44100, NM(550), SITE(50282)), at19_44050, R6_44037, F6_44045, X_44048, G22_44044, x_44035, Y_44049, hand7_44040, off3_44047, h4_44046);
Value cx_44101 = ({ Value t80964 = get(o_44100, NM(7), SITE(50283)); f5336(t80964, get(o_44100, NM(550), SITE(50284)), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047); }); Value y_44102 = f5337(get(o_44100, NM(550), SITE(50285)), G22_44044, F6_44045, R6_44037, h4_44046); double k_44103 = (F6_44045 / num(get(o_44100, NM(550), SITE(50286)))); double W9_44104 = (num(get(o_44100, NM(4), SITE(50287))) * k_44103); double H7_44105 = (num(get(o_44100, NM(140), SITE(50288))) * k_44103);
if ((({ Value t80966 = add(cx_44101, Value(W9_44104)); less(t80966, Value(({ Value t80965 = get(G22_44044, NM(7), SITE(50289)); (num(t80965) - (num(get(G22_44044, NM(4), SITE(50290))) * 1.4)); })), 0); }) || ({ double t80968 = (num(cx_44101) - W9_44104); less(Value(t80968), ({ Value t80967 = get(G22_44044, NM(7), SITE(50291)); add(t80967, Value((num(get(G22_44044, NM(4), SITE(50292))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_44100, NM(999), SITE(50293)))) {
{
(void)({ const Value t80970 = ({ const Value t80969[] = {get(R6_44037, NM(176), SITE(50294))}; call(G.css6_4935, undefined, t80969, uint32_t(1)); }); set(x_44035, NM(27), t80970, SITE(50295)); t80970; });
(void)({ const Value t80971 = x_44035; ({ const Value t80972[] = {Value((num(cx_44101) - (W9_44104 * 0.3))), y_44102, Value((W9_44104 * 0.6)), Value((H7_44105 * 0.45))}; invoke(t80971, NM(46), SITE(50296), t80972, uint32_t(4)); }); });
(void)({ const Value t80974 = ({ const Value t80973[] = {get(o_44100, NM(186), SITE(50297))}; call(G.css6_4935, undefined, t80973, uint32_t(1)); }); set(x_44035, NM(27), t80974, SITE(50298)); t80974; });
(void)({ const Value t80975 = x_44035; ({ const Value t80976[] = {Value((num(cx_44101) - W9_44104)), add(y_44102, Value((H7_44105 * 0.32))), Value((2.0 * W9_44104)), Value((H7_44105 * 0.5))}; invoke(t80975, NM(46), SITE(50299), t80976, uint32_t(4)); }); });
(void)({ const Value t80978 = ({ const Value t80977[] = {get(R6_44037, NM(176), SITE(50300))}; call(G.css6_4935, undefined, t80977, uint32_t(1)); }); set(x_44035, NM(27), t80978, SITE(50301)); t80978; });
(void)({ const Value t80979 = x_44035; invoke(t80979, NM(119), SITE(50302), nullptr, uint32_t(0)); });
(void)({ const Value t80980 = x_44035; ({ const Value t80981[] = {cx_44101, add(y_44102, Value((H7_44105 * 0.9))), Value((H7_44105 * 0.1)), Value(0.0), Value(7.0)}; invoke(t80980, NM(275), SITE(50303), t80981, uint32_t(5)); }); });
(void)({ const Value t80982 = x_44035; invoke(t80982, NM(204), SITE(50304), nullptr, uint32_t(0)); });
}
} else {
{
bool big4_44110 = less(get(o_44100, NM(140), SITE(50305)), Value(2.0), 1);
(void)({ const Value t80984 = ({ const Value t80983[] = {get(R6_44037, NM(176), SITE(50306))}; call(G.css6_4935, undefined, t80983, uint32_t(1)); }); set(x_44035, NM(27), t80984, SITE(50307)); t80984; });
(void)({ const Value t80985 = x_44035; ({ const Value t80986[] = {Value((num(cx_44101) - (W9_44104 * 0.92))), y_44102, Value((W9_44104 * 1.84)), Value((H7_44105 * 0.2))}; invoke(t80985, NM(46), SITE(50308), t80986, uint32_t(4)); }); });
(void)({ const Value t80988 = ({ const Value t80987[] = {get(o_44100, NM(186), SITE(50309))}; call(G.css6_4935, undefined, t80987, uint32_t(1)); }); set(x_44035, NM(27), t80988, SITE(50310)); t80988; });
double s2_44111 = (big4_44110 ? 0.98 : 0.76); double r5_44112 = (big4_44110 ? 0.5 : 0.56);
(void)({ const Value t80989 = x_44035; invoke(t80989, NM(119), SITE(50311), nullptr, uint32_t(0)); });
(void)({ const Value t80990 = x_44035; ({ const Value t80991[] = {Value((num(cx_44101) - W9_44104)), add(y_44102, Value((H7_44105 * 0.13)))}; invoke(t80990, NM(326), SITE(50312), t80991, uint32_t(2)); }); });
(void)({ const Value t80992 = x_44035; ({ const Value t80993[] = {Value((num(cx_44101) - W9_44104)), add(y_44102, Value((H7_44105 * r5_44112)))}; invoke(t80992, NM(276), SITE(50313), t80993, uint32_t(2)); }); });
(void)({ const Value t80994 = x_44035; ({ const Value t80995[] = {Value((num(cx_44101) - (W9_44104 * s2_44111))), add(y_44102, Value((H7_44105 * 0.96)))}; invoke(t80994, NM(276), SITE(50314), t80995, uint32_t(2)); }); });
(void)({ const Value t80996 = x_44035; ({ const Value t80997[] = {Value((num(cx_44101) - ((W9_44104 * s2_44111) * 0.9))), add(y_44102, Value(H7_44105))}; invoke(t80996, NM(276), SITE(50315), t80997, uint32_t(2)); }); });
(void)({ const Value t80998 = x_44035; ({ const Value t80999[] = {add(cx_44101, Value(((W9_44104 * s2_44111) * 0.9))), add(y_44102, Value(H7_44105))}; invoke(t80998, NM(276), SITE(50316), t80999, uint32_t(2)); }); });
(void)({ const Value t81000 = x_44035; ({ const Value t81001[] = {add(cx_44101, Value((W9_44104 * s2_44111))), add(y_44102, Value((H7_44105 * 0.96)))}; invoke(t81000, NM(276), SITE(50317), t81001, uint32_t(2)); }); });
(void)({ const Value t81002 = x_44035; ({ const Value t81003[] = {add(cx_44101, Value(W9_44104)), add(y_44102, Value((H7_44105 * r5_44112)))}; invoke(t81002, NM(276), SITE(50318), t81003, uint32_t(2)); }); });
(void)({ const Value t81004 = x_44035; ({ const Value t81005[] = {add(cx_44101, Value(W9_44104)), add(y_44102, Value((H7_44105 * 0.13)))}; invoke(t81004, NM(276), SITE(50319), t81005, uint32_t(2)); }); });
(void)({ const Value t81006 = x_44035; invoke(t81006, NM(277), SITE(50320), nullptr, uint32_t(0)); });
(void)({ const Value t81007 = x_44035; invoke(t81007, NM(204), SITE(50321), nullptr, uint32_t(0)); });
(void)({ const Value t81009 = ({ const Value t81008[] = {get(R6_44037, NM(228), SITE(50322))}; call(G.css6_4935, undefined, t81008, uint32_t(1)); }); set(x_44035, NM(27), t81009, SITE(50323)); t81009; });
double t_44113 = (big4_44110 ? 0.86 : 0.93); double e_44114 = (truthy(({ const bool t81010 = big4_44110; !t81010 ? Value(t81010) : get(o_44100, NM(428), SITE(50324)); })) ? 0.5 : r5_44112);
(void)({ const Value t81011 = x_44035; invoke(t81011, NM(119), SITE(50325), nullptr, uint32_t(0)); });
(void)({ const Value t81012 = x_44035; ({ const Value t81013[] = {Value((num(cx_44101) - (W9_44104 * 0.9))), add(y_44102, Value((H7_44105 * e_44114)))}; invoke(t81012, NM(326), SITE(50326), t81013, uint32_t(2)); }); });
(void)({ const Value t81014 = x_44035; ({ const Value t81015[] = {Value((num(cx_44101) - ((W9_44104 * s2_44111) * 0.88))), add(y_44102, Value((H7_44105 * t_44113)))}; invoke(t81014, NM(276), SITE(50327), t81015, uint32_t(2)); }); });
(void)({ const Value t81016 = x_44035; ({ const Value t81017[] = {add(cx_44101, Value(((W9_44104 * s2_44111) * 0.88))), add(y_44102, Value((H7_44105 * t_44113)))}; invoke(t81016, NM(276), SITE(50328), t81017, uint32_t(2)); }); });
(void)({ const Value t81018 = x_44035; ({ const Value t81019[] = {add(cx_44101, Value((W9_44104 * 0.9))), add(y_44102, Value((H7_44105 * e_44114)))}; invoke(t81018, NM(276), SITE(50329), t81019, uint32_t(2)); }); });
(void)({ const Value t81020 = x_44035; invoke(t81020, NM(277), SITE(50330), nullptr, uint32_t(0)); });
(void)({ const Value t81021 = x_44035; invoke(t81021, NM(204), SITE(50331), nullptr, uint32_t(0)); });
}
}
bool lit8_44106 = less(get(R6_44037, NM(65), SITE(50332)), Value(0.12), 1); double r4_44107 = Jmax(0.1, ((truthy(get(o_44100, NM(428), SITE(50333))) ? 0.12 : 0.1) * k_44103)); Value yl_44108 = add(y_44102, Value(((truthy(get(o_44100, NM(999), SITE(50335))) ? 0.62 : (less(get(o_44100, NM(140), SITE(50334)), Value(2.8), 1) ? 0.28 : 0.42)) * H7_44105))); Value spots_44109 = (truthy(get(o_44100, NM(999), SITE(50336))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t81022(spots_44109); t81022.next();) { Value u_44115 = t81022.now();
{
if ((truthy(get(o_44100, NM(428), SITE(50338))) ? lit8_44106 : (lit8_44106 || less(get(o_44100, NM(392), SITE(50337)), Value(0.1), 1)))) {
{
Value c2_44116 = (truthy(get(o_44100, NM(428), SITE(50339))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t81024 = ({ const Value t81023[] = {c2_44116, Value(0.22)}; call(G.css6_4935, undefined, t81023, uint32_t(2)); }); set(x_44035, NM(27), t81024, SITE(50340)); t81024; });
(void)({ const Value t81025 = x_44035; invoke(t81025, NM(119), SITE(50341), nullptr, uint32_t(0)); });
(void)({ const Value t81026 = x_44035; ({ const Value t81027[] = {add(cx_44101, Value((num(u_44115) * W9_44104))), yl_44108, Value((r4_44107 * (truthy(get(o_44100, NM(428), SITE(50342))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t81026, NM(275), SITE(50343), t81027, uint32_t(5)); }); });
(void)({ const Value t81028 = x_44035; invoke(t81028, NM(204), SITE(50344), nullptr, uint32_t(0)); });
(void)({ const Value t81030 = ({ const Value t81029[] = {c2_44116, Value(0.95)}; call(G.css6_4935, undefined, t81029, uint32_t(2)); }); set(x_44035, NM(27), t81030, SITE(50345)); t81030; });
}
} else {
(void)({ const Value t81033 = ({ const Value t81031[] = {(truthy(get(o_44100, NM(428), SITE(50347))) ? ({ const Value t81032 = get(R6_44037, NM(193), SITE(50346)); truthy(t81032) ? t81032 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4935, undefined, t81031, uint32_t(1)); }); set(x_44035, NM(27), t81033, SITE(50348)); t81033; });
}
(void)({ const Value t81034 = x_44035; invoke(t81034, NM(119), SITE(50349), nullptr, uint32_t(0)); });
(void)({ const Value t81035 = x_44035; ({ const Value t81036[] = {add(cx_44101, Value((num(u_44115) * W9_44104))), yl_44108, Value(r4_44107), Value(0.0), Value(7.0)}; invoke(t81035, NM(275), SITE(50350), t81036, uint32_t(5)); }); });
(void)({ const Value t81037 = x_44035; invoke(t81037, NM(204), SITE(50351), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_44100, NM(1986), SITE(50352)))) {
{
(void)({ const Value t81038 = TX(2769); set(x_44035, NM(27), t81038, SITE(50353)); t81038; });
(void)({ const Value t81039 = x_44035; invoke(t81039, NM(119), SITE(50354), nullptr, uint32_t(0)); });
(void)({ const Value t81040 = x_44035; ({ const Value t81041[] = {add(cx_44101, Value(({ double t81042 = ((((less(get(o_44100, NM(1986), SITE(50355)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_44040) * W9_44104) * 0.92); (t81042 * (truthy(get(o_44100, NM(428), SITE(50356))) ? 1.0 : (-1.0))); }))), yl_44108, Value((r4_44107 * 1.1)), Value(0.0), Value(7.0)}; invoke(t81040, NM(275), SITE(50357), t81041, uint32_t(5)); }); });
(void)({ const Value t81043 = x_44035; invoke(t81043, NM(204), SITE(50358), nullptr, uint32_t(0)); });
}
}
}
}
(void)f5341(Value(0.0), at19_44050, R6_44037, F6_44045, X_44048, G22_44044, x_44035, Y_44049, hand7_44040, off3_44047, h4_44046);
if (truthy(get(R6_44037, NM(754), SITE(50359)))) {
(void)f5333(x_44035, R6_44037, B14_44038, G22_44044);
}
(void)({ const Value t81044 = x_44035; invoke(t81044, NM(40), SITE(50360), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// up6 155642
Value f5396(Value k_44562) { 
return Value(function(w5397, "", 2, {k_44562}, 2));
}
// withShort 156226
Value f5416(Value c2_44652) { 
if (truthy(({ const Value t82233 = ({ const bool t82232 = !truthy(get(c2_44652, NM(1450), SITE(51123))); t82232 ? Value(t82232) : element(get(c2_44652, NM(1450), SITE(51124)), 5.0); }); truthy(t82233) ? t82233 : Value(!truthy(get(c2_44652, NM(1189), SITE(51125)))); }))) {
return c2_44652;
}
Value g_44653 = get(c2_44652, NM(1189), SITE(51126)); double M7_44654 = 100.584; double et_44656 = ({ double t82234 = f5417(M7_44654, g_44653); (t82234 - f5417(0.305, g_44653)); });
if (!(et_44656 > 0.0)) {
return c2_44652;
}
(void)({ Value t82243 = get(c2_44652, NM(1450), SITE(51132)); ({ const Value t82242 = made(SHAPE(797), {Value(num(({ const Value t82235 = Value(et_44656); ({ const Value t82236[] = {Value(3.0)}; invoke(t82235, NM(437), SITE(51127), t82236, uint32_t(1)); }); }))), Value(num(({ const Value t82238 = Value(((((M7_44654 + 6.0) - (M7_44654 - 14.0)) / ({ double t82237 = f5417((M7_44654 + 6.0), g_44653); (t82237 - f5417((M7_44654 - 14.0), g_44653)); })) * 3.6)); ({ const Value t82239[] = {Value(1.0)}; invoke(t82238, NM(437), SITE(51128), t82239, uint32_t(1)); }); }))), Value(num(({ const Value t82240 = Value((num(get(element(get(c2_44652, NM(1450), SITE(51129)), 0.0), NM(1431), SITE(51130))) * 0.55)); ({ const Value t82241[] = {Value(2.0)}; invoke(t82240, NM(437), SITE(51131), t82241, uint32_t(1)); }); }))), Value(200.0)}); put(t82243, Value(5.0), t82242); t82242; }); });
return c2_44652;
}
Value w5416(const Call& c) { (void)c;  return Value(f5416(c[0])); }
// listen 156399
Value w5432(const Call& c) { Globals& G = *now_; (void)c;     const Value t82380 = c[0]; needObject(t82380); Value restage2_44744 = get(t82380, NM(2030), SITE(51188)); Value news2_44745 = get(t82380, NM(1331), SITE(51189)); 
if (!truthy(G.N7_5174)) {
return undefined;
}
(void)({ Value t82382 = G.N7_5174; ({ const Value t82381 = Value(function(w5433, "", 0, {restage2_44744}, 2)); set(t82382, NM(2031), t82381, SITE(51190)); t82381; }); });
(void)({ const Value t82383 = news2_44745; set(G.N7_5174, NM(2032), t82383, SITE(51191)); t82383; });
return undefined;
}
// fall2 171950
Value f5666(Value x_45887, Value k_45888, Value D11_45889) { 
if (equal(k_45888, TX(3231))) {
return undefined;
}
(void)({ Value t84698 = get(x_45887, NM(116), SITE(53362)); ({ const Value t84697 = (truthy(get(get(x_45887, NM(116), SITE(53360)), NM(100), SITE(53361))) ? TX(3232) : TX(3233)); set(t84698, NM(2195), t84697, SITE(53363)); t84697; }); });
(void)({ const Value t84699 = D11_45889; ({ const Value t84700[] = {get(x_45887, NM(103), SITE(53364)), TX(3234), Value((truthy(get(get(x_45887, NM(116), SITE(53365)), NM(100), SITE(53366))) ? 2.0 : 0.0))}; invoke(t84699, NM(143), SITE(53367), t84700, uint32_t(3)); }); });
return undefined;
}
// function 173028
Value w5789(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46365 = c.fn->held_()[0];  Value f4_46369 = c[0]; 
return ({ const Value t85845 = ({ const Value t85843 = ({ const Value t85840 = element(G.BEGINS_5748, f4_46369); !truthy(t85840) ? t85840 : Value(!truthy(({ const Value t85839[] = {car3_46365, f4_46369}; call(G.has8_5791, undefined, t85839, uint32_t(2)); }))); }); !truthy(t85843) ? t85843 : Value(({ Value t85842 = element(car3_46365, ({ Value t85841 = G.FIELD5_5749; element(t85841, get(element(G.FAULTS_5742, f4_46369), NM(1945), SITE(54421))); })); less(t85842, element(G.BEGINS_5748, f4_46369), 0); })); }); !truthy(t85845) ? t85845 : Value(less(element(car3_46365, ({ Value t85844 = G.FIELD5_5749; element(t85844, get(element(G.FAULTS_5742, f4_46369), NM(1945), SITE(54422))); })), Value(0.0), 1)); });
}
// slow5 173133
Value f5813(Value part3_46440, double v_46441, Value c2_46405) { 
(void)({ const double t86213 = ({ double t86212 = Jmin(num(element(c2_46405, part3_46440)), 2.0); Jmax(t86212, (num(element(c2_46405, part3_46440)) - v_46441)); }); put(c2_46405, part3_46440, Value(t86213)); t86213; });
return undefined;
}
// function 173510
Value w5857(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46600 = c.fn->held_()[0];  Value x_46601 = c[0]; 
return Value(!equal(get(({ Value t86652 = G.FAULTS_5742; element(t86652, get(x_46601, NM(116), SITE(55142))); }), NM(1945), SITE(55143)), p_46600));
}
// function 174977
Value w5916(const Call& c) { (void)c;   const Value car3_46814 = c.fn->held_()[0];  Value x_46827 = c[0]; 
return Value(!equal(x_46827, car3_46814));
}
// function 176285
Value w6014(const Call& c) { (void)c;   const Value i_47074 = c.fn->held_()[0]; const Value A3_47077 = c.fn->held_()[1]; const double S44_47078 = num(c.fn->held_()[2]); const Value coat3_47075 = c.fn->held_()[3];  Value p3_47121 = c[0]; 
return ({ const Value t88911 = p3_47121; ({ const Value t88912[] = {i_47074, Value(((-num(get(({ const Value t88913 = get(A3_47077, NM(236), SITE(57392)); ({ const Value t88914[] = {Value((-1.0))}; invoke(t88913, NM(81), SITE(57393), t88914, uint32_t(1)); }); }), NM(7), SITE(57394)))) * S44_47078)), Value(((-num(get(({ const Value t88915 = get(A3_47077, NM(236), SITE(57395)); ({ const Value t88916[] = {Value((-1.0))}; invoke(t88915, NM(81), SITE(57396), t88916, uint32_t(1)); }); }), NM(61), SITE(57397)))) * S44_47078)), Value(S44_47078), made(SHAPE(987), {coat3_47075, Value((num(lengthOf(get(A3_47077, NM(236), SITE(57398)), SITE(57399))) - 1.0))})}; invoke(t88911, NM(1137), SITE(57400), t88912, uint32_t(5)); }); });
}
// function 176708
Value w6081(const Call& c) { (void)c;     Value p3_47353 = c[0]; 
(void)({ const Value t89391 = p3_47353; ({ const Value t89392[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(4194)}; invoke(t89391, NM(124), SITE(57654), t89392, uint32_t(2)); }); });
(void)({ const Value t89393 = p3_47353; ({ const Value t89394[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1900), Value(0.01)}; invoke(t89393, NM(275), SITE(57655), t89394, uint32_t(7)); }); });
return undefined;
}
// view 177531
Value w6124(const Call& c) { (void)c;   const double cut3_47539 = num(c.fn->held_()[0]); const Value ex_47540 = c.fn->held_()[1]; const double d_47541 = num(c.fn->held_()[2]); const Value a2_47536 = c.fn->held_()[3];  Value t_47544 = c[0]; 
return (less(t_47544, Value(cut3_47539), 0) ? listed({add(ex_47540, Value((d_47541 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t89751 = a2_47536; ({ const Value t89752[] = {t_47544}; invoke(t89751, NM(603), SITE(57931), t89752, uint32_t(1)); }); }));
}
// function 177556
Value w6133(const Call& c) { (void)c;   const Value t_47563 = c.fn->held_()[0];  Value q2_47571 = c[0]; 
return Value((less(t_47563, q2_47571, 0) ? 0.0 : std::exp(((-(num(t_47563) - num(q2_47571))) * 14.0))));
}
// function 177580
Value w6141(const Call& c) { (void)c;   const Value c2_47574 = c.fn->held_()[0];  const Value t89853 = listOf(c[0]); Value t_47602 = element(t89853, 0.0); Value q2_47603 = element(t89853, 2.0); 
return listed({t_47602, ({ const Value t89854 = get(c2_47574, NM(1473), SITE(57979)); truthy(t89854) ? t89854 : get(c2_47574, NM(425), SITE(57980)); }), q2_47603});
}
// function 178843
Value w6243(const Call& c) { Globals& G = *now_; (void)c;   const double W9_47930 = num(c.fn->held_()[0]); const Value R6_47915 = c.fn->held_()[1]; const Value dim15_47918 = c.fn->held_()[2]; const Value D11_47916 = c.fn->held_()[3];  Value p2_47977 = c[0]; 
{ double a2_47978 = (-0.6);
for (; (a2_47978 < (W9_47930 + 0.4)); (void)(a2_47978 = (a2_47978 + 0.21))) {
{
double u_47979 = (num(call(R6_47915, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t90834 = p2_47977; ({ const Value t90835[] = {Value(a2_47978), Value(0.0), Value(0.21), Value(4.9), ({ const Value t90836[] = {({ const Value t90837[] = {({ const Value t90838[] = {get(D11_47916, NM(621), SITE(58513))}; call(G.hex13_6132, undefined, t90838, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_47979)}; call(G.mixc17_6130, undefined, t90837, uint32_t(3)); })}; call(dim15_47918, undefined, t90836, uint32_t(1)); })}; invoke(t90834, NM(61), SITE(58514), t90835, uint32_t(5)); }); });
}
} }
(void)({ const Value t90839 = p2_47977; ({ const Value t90840[] = {Value((-0.6)), Value(0.0), Value((W9_47930 + 1.0)), Value(0.3), ({ const Value t90841[] = {TX(4428)}; call(dim15_47918, undefined, t90841, uint32_t(1)); })}; invoke(t90839, NM(61), SITE(58515), t90840, uint32_t(5)); }); });
return undefined;
}
// sh4 179580
Value f6282(Value p2_48120) { 
(void)({ const Value t91426 = p2_48120; ({ const Value t91427[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4543)}; invoke(t91426, NM(61), SITE(58800), t91427, uint32_t(5)); }); });
for (Walk t91428(listed({Value(0.12), Value(1.52)})); t91428.next();) { Value a2_48121 = t91428.now();
{
(void)({ const Value t91429 = p2_48120; ({ const Value t91430[] = {listed({listed({a2_48121, Value(0.0)}), listed({a2_48121, Value((-0.14))})}), TX(1840), Value(0.016)}; invoke(t91429, NM(117), SITE(58801), t91430, uint32_t(3)); }); });
(void)({ const Value t91431 = p2_48120; ({ const Value t91432[] = {listed({listed({a2_48121, Value((-0.13))}), listed({add(a2_48121, Value(0.1)), Value(0.0)})}), TX(1840), Value(0.01)}; invoke(t91431, NM(117), SITE(58802), t91432, uint32_t(3)); }); });
}
}
return undefined;
}
Value w6282(const Call& c) { (void)c;  return Value(f6282(c[0])); }
// function 179740
Value w6324(const Call& c) { (void)c;     Value p3_48185 = c[0]; 
(void)({ const Value t91669 = p3_48185; ({ const Value t91670[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4381), Value(0.07)}; invoke(t91669, NM(570), SITE(58918), t91670, uint32_t(3)); }); });
(void)({ const Value t91671 = p3_48185; ({ const Value t91672[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4381), Value(0.055)}; invoke(t91671, NM(570), SITE(58919), t91672, uint32_t(3)); }); });
(void)({ const Value t91673 = p3_48185; ({ const Value t91674[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4614)}; invoke(t91673, NM(61), SITE(58920), t91674, uint32_t(5)); }); });
(void)({ const Value t91675 = p3_48185; ({ const Value t91676[] = {Value(0.15), Value(0.035), Value(0.035), TX(652)}; invoke(t91675, NM(171), SITE(58921), t91676, uint32_t(4)); }); });
(void)({ const Value t91677 = p3_48185; ({ const Value t91678[] = {TX(4615), Value(0.045), Value(0.7), Value(0.05), TX(4616)}; invoke(t91677, NM(174), SITE(58922), t91678, uint32_t(5)); }); });
return undefined;
}
// function 180761
Value w6366(const Call& c) { (void)c;   const Value t_48317 = c.fn->held_()[0]; const Value X_48313 = c.fn->held_()[1]; const Value u_48318 = c.fn->held_()[2];  Value p_48322 = c[0]; 
if (less(t_48317, Value(10.6), 1)) {
(void)({ const Value t92048 = p_48322; ({ const Value t92049[] = {add(X_48313, Value(1.62)), Value(0.0), Value(function(w6367, "", 1, {}, 2))}; invoke(t92048, NM(664), SITE(59112), t92049, uint32_t(3)); }); });
} else {
(void)({ const Value t92050 = p_48322; ({ const Value t92051[] = {X_48313, Value(0.12), Value(function(w6368, "", 1, {u_48318, t_48317}, 2))}; invoke(t92050, NM(664), SITE(59113), t92051, uint32_t(3)); }); });
}
return undefined;
}
// at 181126
Value w6469(const Call& c) { Globals& G = *now_; (void)c;   const double half__48630 = num(c.fn->held_()[0]); const Value P15_48626 = c.fn->held_()[1]; const Value X_48628 = c.fn->held_()[2]; const double hit3_48629 = num(c.fn->held_()[3]);  Value t_48635 = c[0]; 
double dx_48636 = f6467(t_48635, hit3_48629); bool second4_48637 = less(t_48635, Value(half__48630), 1); double s2_48638 = (num(t_48635) - half__48630); Value up6_48639 = (second4_48637 ? ({ const Value t92615[] = {Value(s2_48638), Value(2.2), Value(4.2)}; call(G.S37_6195, undefined, t92615, uint32_t(3)); }) : Value(0.0)); bool off3_48640 = (s2_48638 > 3.8); Value lx2_48641 = (second4_48637 ? ({ Value t92619 = ({ const Value t92616[] = {add(get(P15_48626, NM(595), SITE(59509)), Value(2.4)), add(X_48628, Value(1.72)), ({ const Value t92617[] = {Value(s2_48638), Value(0.0), Value(2.0)}; call(G.S37_6195, undefined, t92617, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92616, uint32_t(3)); }); add(t92619, Value((num(({ const Value t92618[] = {Value(s2_48638), Value(4.8), Value(7.0)}; call(G.S37_6195, undefined, t92618, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_48642 = Value(array());
if (!second4_48637) {
{
if (less(t_48635, Value(3.8), 1)) {
(void)({ const Value t92620 = M7_48642; ({ const Value t92621[] = {({ Obj* t92622 = object(3); copyInto(t92622, ({ Value t92623 = listed({listed({Value(0.0), Value((num(X_48628) - 3.0)), TX(500)}), listed({Value(5.6), Value((num(X_48628) - 3.0)), TX(1413)}), listed({Value(6.6), Value((num(X_48628) - 3.0)), TX(4243)})}); f6108(t_48635, TX(4728), t92623, Value(object())); })); t92622->put(NM(8), Value(0.0)); t92622->put(NM(370), Value((less(t_48635, Value(5.6), 0) ? 1.0 : 1.0))); Value{t92622}; })}; invoke(t92620, NM(2), SITE(59510), t92621, uint32_t(1)); }); });
}
(void)({ const Value t92624 = M7_48642; ({ const Value t92625[] = {({ Value t92626 = listed({listed({Value(0.0), add(X_48628, Value(1.5)), TX(500)}), listed({Value(2.2), add(X_48628, Value(1.5)), TX(1382)}), listed({Value(4.2), add(X_48628, Value(1.5)), TX(500)}), listed({Value(5.4), add(X_48628, Value(1.3)), TX(1209)})}); f6108(t_48635, TX(4729), t92626, made(SHAPE(272), {Value((-1.0))})); })}; invoke(t92624, NM(2), SITE(59511), t92625, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t92627 = M7_48642; ({ const Value t92628[] = {made(SHAPE(1077), {TX(4729), Value((num(get(P15_48626, NM(186), SITE(59512))) - 1.9)), Value(1.0), TX(1234), t_48635}), made(SHAPE(1077), {TX(4728), Value((num(get(P15_48626, NM(186), SITE(59513))) - 1.2)), Value((-1.0)), TX(1235), t_48635}), made(SHAPE(1077), {TX(3636), Value((num(get(P15_48626, NM(186), SITE(59514))) - 2.8)), Value(1.0), TX(1235), add(t_48635, Value(1.0))}), made(SHAPE(1081), {TX(3051), add(lx2_48641, Value(1.25)), Value((-1.0)), TX(2385), t_48635, Value(0.72), Value(1.0), TX(4730)})}; invoke(t92627, NM(2), SITE(59515), t92628, uint32_t(4)); }); });
}
}
return made(SHAPE(1082), {Value(1.0), made(SHAPE(1083), {Value(dx_48636)}), M7_48642, listed({Value(function(w6470, "", 1, {X_48628, Value(dx_48636), t_48635, Value(off3_48640)}, 2))}), made(SHAPE(8), {up6_48639}), listed({Value(function(w6472, "", 1, {P15_48626, t_48635}, 2))}), listed({Value(function(w6473, "", 1, {Value(second4_48637), lx2_48641, t_48635, up6_48639, Value(off3_48640), P15_48626}, 2))}), Value(function(w6479, "fx", 2, {t_48635, Value(hit3_48629), X_48628}, 2))});
}
// function 181475
Value w6545(const Call& c) { (void)c;   const Value wx_48903 = c.fn->held_()[0]; const Value h4_48900 = c.fn->held_()[1]; const Value y_48908 = c.fn->held_()[2]; const Value k_48907 = c.fn->held_()[3]; const double l_48910 = num(c.fn->held_()[4]); const double W9_48912 = num(c.fn->held_()[5]); const double r4_48911 = num(c.fn->held_()[6]); const Value t_48905 = c.fn->held_()[7];  Value p2_48922 = c[0]; 
(void)({ const Value t93171 = p2_48922; ({ const Value t93172[] = {wx_48903, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t93171, NM(61), SITE(59888), t93172, uint32_t(8)); }); });
double deep4_48923 = (((num(h4_48900) - num(y_48908)) / num(k_48907)) + 0.1);
(void)({ const Value t93173 = p2_48922; ({ const Value t93174[] = {Value(l_48910), Value((-deep4_48923)), Value(W9_48912), Value(deep4_48923), TX(4798), Value(0.0)}; invoke(t93173, NM(61), SITE(59889), t93174, uint32_t(6)); }); });
(void)({ const Value t93175 = p2_48922; ({ const Value t93176[] = {Value(l_48910), Value((-0.42)), Value(W9_48912), Value(0.13), ({ const Value t93177 = p2_48922; ({ const Value t93178[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(4137)}), listed({Value(1.0), TX(4799)})}; invoke(t93177, NM(127), SITE(59890), t93178, uint32_t(6)); }); }), Value(1.0)}; invoke(t93175, NM(61), SITE(59891), t93176, uint32_t(6)); }); });
{ double a2_48925 = (std::floor((l_48910 / 0.09)) * 0.09);
for (; (a2_48925 < r4_48911); (void)(a2_48925 = (a2_48925 + 0.09))) {
(void)({ const Value t93180 = p2_48922; ({ const Value t93181[] = {listed({listed({Value(a2_48925), Value((-0.41))}), listed({Value((a2_48925 + 0.045)), Value((-0.3))})}), TX(4800), Value(0.008)}; invoke(t93180, NM(117), SITE(59892), t93181, uint32_t(3)); }); });
} }
(void)({ const Value t93182 = p2_48922; ({ const Value t93183[] = {Value(l_48910), Value((-0.1)), Value(W9_48912), Value(0.1), TX(1840), Value(1.0)}; invoke(t93182, NM(61), SITE(59893), t93183, uint32_t(6)); }); });
{ double a2_48926 = (std::floor((l_48910 / 0.075)) * 0.075);
for (; (a2_48926 < r4_48911); (void)(a2_48926 = (a2_48926 + 0.075))) {
(void)({ const Value t93185 = p2_48922; ({ const Value t93186[] = {Value((a2_48926 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4798), Value(0.0)}; invoke(t93185, NM(61), SITE(59894), t93186, uint32_t(6)); }); });
} }
(void)({ const Value t93187 = p2_48922; ({ const Value t93188[] = {listed({listed({Value(l_48910), Value(0.0)}), listed({Value(r4_48911), Value(0.0)})}), TX(1864), Value(0.014)}; invoke(t93187, NM(117), SITE(59895), t93188, uint32_t(3)); }); });
{ double a2_48927 = ((std::floor((l_48910 / 1.5)) * 1.5) + 0.4);
for (; (a2_48927 < r4_48911); (void)(a2_48927 = (a2_48927 + 1.5))) {
(void)({ const Value t93190 = p2_48922; ({ const Value t93191[] = {Value(a2_48927), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t93190, NM(61), SITE(59896), t93191, uint32_t(6)); }); });
} }
double f3_48924 = Jmod((num(t_48905) * 0.9), 1.0);
{ double a2_48928 = (std::floor((l_48910 / 0.8)) * 0.8); double n3_48929 = 0.0;
for (; (a2_48928 < r4_48911); (void)(a2_48928 = (a2_48928 + 0.8)), (n3_48929 = (n3_48929 + 1.0))) {
{
double u_48930 = Jmod((f3_48924 + (n3_48929 * 0.37)), 1.0);
(void)({ const Value t93193 = p2_48922; ({ const Value t93194[] = {listed({listed({Value((a2_48928 + 0.3)), Value(((-0.14) - (u_48930 * 0.1)))}), listed({Value((a2_48928 + 0.3)), Value(((-0.2) - (u_48930 * 0.1)))})}), glue({TX(4801), Value((0.28 * std::sin((u_48930 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t93193, NM(117), SITE(59897), t93194, uint32_t(3)); }); });
}
} }
return undefined;
}
// pipe4 181706
Value f6601(Value c2_49130) { Globals& G = *now_; 
const Value t93531 = c2_49130; needObject(t93531); Value G22_49131 = get(t93531, NM(703), SITE(60065)); bool lift6_49132 = equal(get(c2_49130, NM(425), SITE(60066)), TX(3160)); double up6_49133 = (lift6_49132 ? 1.55 : 0.0); double F6_49134 = (lift6_49132 ? 0.0 : (-G.DEEP5_6001)); double X_49135 = (lift6_49132 ? (({ Value t93532 = get(get(G22_49131, NM(158), SITE(60067)), NM(7), SITE(60068)); (num(t93532) - num(get(get(G22_49131, NM(158), SITE(60069)), NM(61), SITE(60070)))); }) - 0.02) : (num(get(G22_49131, NM(186), SITE(60071))) - 1.25)); double y02_49136 = (num(add(Value(up6_49133), get(G22_49131, NM(796), SITE(60072)))) - 0.08); double mx_49137 = (X_49135 + 0.75); Value HITS_49138 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1003), {TX(4240), listed({Value((X_49135 + 0.3)), Value((lift6_49132 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_49130, NM(425), SITE(60073)), TX(4240)})}), ({ Arr* t93533 = array(3); spread(t93533, ({ const Value t93534[] = {HITS_49138, TX(4245)}; call(G.cue_6035, undefined, t93534, uint32_t(2)); })); t93533->push(listed({Value(1.28), TX(4246)})); spread(t93533, ({ const Value t93535[] = {({ const Value t93536[] = {Value(2.82), Value(4.6)}; call(G.backs2_6031, undefined, t93536, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93535, uint32_t(2)); })); Value{t93533}; }), Value(function(w6602, "at", 1, {c2_49130, Value(mx_49137), Value(F6_49134), Value(y02_49136), Value(X_49135), HITS_49138, Value(up6_49133), Value(lift6_49132)}, 0))});
}
Value w6601(const Call& c) { (void)c;  return Value(f6601(c[0])); }
// dx 184495
double f6721(Value t_49643, double stop2_49638) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t94453[] = {Value((num(t_49643) / stop2_49638))}; call(G.clamp55_6361, undefined, t94453, uint32_t(1)); }))), 2.0));
}
// function 184512
Value w6731(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49657 = num(c.fn->held_()[0]);  Value p2_49686 = c[0]; 
return ({ const Value t94502[] = {p2_49686, Value(h4_49657)}; call(G.lid5_6368, undefined, t94502, uint32_t(2)); });
}
// clock5 184523
Value f6734(Value c2_49693, Value d_49694) { 
const Value t94507 = c2_49693; needObject(t94507); Value P15_49695 = get(t94507, NM(876), SITE(60759)); double L5_49696 = ({ Value t94508 = get(P15_49695, NM(595), SITE(60760)); (num(t94508) - num(get(P15_49695, NM(12), SITE(60761)))); }); Value m3_49697 = add(add(get(P15_49695, NM(12), SITE(60762)), Value((L5_49696 * 0.56))), Value(0.45)); double len3_49698 = 5.0; double run9_49699 = 3.1;
return made(SHAPE(1180), {Value(len3_49698), Value(1.0), listed({m3_49697, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_49699), TX(4897), Value(1.0)})}), Value(function(w6735, "at", 1, {Value(run9_49699), d_49694}, 2))});
}
Value w6734(const Call& c) { (void)c;  return Value(f6734(c[0], c[1])); }
// function 184843
Value w6759(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49779 = c.fn->held_()[0]; const Value s2_49780 = c.fn->held_()[1]; const Value n3_49781 = c.fn->held_()[2];   
return f6702(a2_49779, s2_49780, n3_49781, G.coatOf2_5799);
}
// starters 191605
Value f6796(Value me_49970, Value track3_49971, Value e_49972, Value level2_49973, Value prices_49974) { Globals& G = *now_; 
double n3_49975 = (truthy(get(e_49972, NM(2235), SITE(61247))) ? 1.0 : 3.0); Value time_49976 = ({ const Value t95147[] = {me_49970, track3_49971}; call(G.timeFor_6646, undefined, t95147, uint32_t(2)); }); Value who3_49977 = ({ Obj* t95148 = object(2); copyInto(t95148, me_49970); t95148->put(NM(502), time_49976); Value{t95148}; }); Value P15_49978 = ({ const Value t95149 = element(prices_49974, get(me_49970, NM(495), SITE(61248))); truthy(t95149) ? t95149 : Value(1.0); }); Value all6_49979 = ({ const Value t95154 = ({ const Value t95152 = ({ const Value t95150 = global(NM(50), SITE(61249)); ({ const Value t95151[] = {prices_49974}; invoke(t95150, NM(112), SITE(61250), t95151, uint32_t(1)); }); }); ({ const Value t95153[] = {global(NM(305), SITE(61251))}; invoke(t95152, NM(16), SITE(61252), t95153, uint32_t(1)); }); }); ({ const Value t95155[] = {Value(function(w6797, "", 1, {prices_49974}, 2))}; invoke(t95154, NM(70), SITE(61253), t95155, uint32_t(1)); }); }); Value out10_49981 = Value(array());
Box* m3_49982 = box(Value(0.0));
Value r4_49983 = Value(function(w6800, "r4", 0, {e_49972, Value(reinterpret_cast<uint64_t>(m3_49982), 0)}, 2));
Value q2_49984 = ({ const Value t95157 = get(e_49972, NM(1913), SITE(61254)); !truthy(t95157) ? t95157 : ({ Value t95156 = G.RIVALS_5773; element(t95156, get(e_49972, NM(1913), SITE(61255))); }); });
if (truthy(q2_49984)) {
{
Value l_49989 = element(f5447(who3_49977, track3_49971, listed({get(q2_49984, NM(495), SITE(61256))}), 1.0, level2_49973, r4_49983), 0.0);
if (truthy(({ const Value t95159 = l_49989; !truthy(t95159) ? t95159 : Value(({ Value t95158 = get(l_49989, NM(495), SITE(61257)); equal(t95158, get(q2_49984, NM(495), SITE(61258))); })); }))) {
(void)({ const Value t95160 = out10_49981; ({ const Value t95161[] = {({ Obj* t95162 = object(3); copyInto(t95162, l_49989); t95162->put(NM(80), get(e_49972, NM(1913), SITE(61259))); t95162->put(NM(425), ({ Obj* t95163 = object(3); t95163->put(NM(91), get(q2_49984, NM(126), SITE(61260))); copyInto(t95163, ({ Value t95164 = G.MANNER_6645; element(t95164, get(e_49972, NM(1913), SITE(61261))); })); t95163->put(NM(49), get(({ Value t95165 = G.MEET_5687; element(t95165, get(e_49972, NM(1913), SITE(61262))); }), NM(1291), SITE(61263))); Value{t95163}; })); Value{t95162}; })}; invoke(t95160, NM(2), SITE(61264), t95161, uint32_t(1)); }); });
}
}
}

for (Walk t95166(listed({Value(2.5), Value(8.0)})); t95166.next();) { Value k_49991 = t95166.now();
if (less(lengthOf(out10_49981, SITE(61265)), Value(n3_49975), 0)) {
{
(void)(m3_49982->v = Value((100.0 * num(k_49991))));
(void)({ const Value t95167 = out10_49981; ({ Arr* t95168 = array(1); spread(t95168, ({ const Value t95172 = ({ Value t95171 = ({ const Value t95169 = f6798(k_49991, all6_49979, prices_49974, P15_49978); ({ const Value t95170[] = {Value(function(w6802, "", 1, {out10_49981}, 2))}; invoke(t95169, NM(70), SITE(61266), t95170, uint32_t(1)); }); }); f5447(who3_49977, track3_49971, t95171, (n3_49975 - num(lengthOf(out10_49981, SITE(61267)))), level2_49973, r4_49983); }); ({ const Value t95173[] = {Value(function(w6804, "", 1, {out10_49981}, 2))}; invoke(t95172, NM(70), SITE(61268), t95173, uint32_t(1)); }); })); const Value t95168r = invoke(t95167, NM(2), SITE(61269), t95168->a, uint32_t(t95168->n)); keep(t95168); t95168r; }); });
}
}
}
while (less(lengthOf(out10_49981, SITE(61270)), Value(n3_49975), 0)) {
{
Value o_49996 = element(f5447(who3_49977, track3_49971, Value(array()), 1.0, level2_49973, r4_49983), 0.0);
if (!truthy(({ const Value t95174 = out10_49981; ({ const Value t95175[] = {Value(function(w6806, "", 1, {o_49996}, 2))}; invoke(t95174, NM(73), SITE(61271), t95175, uint32_t(1)); }); }))) {
(void)({ const Value t95176 = out10_49981; ({ const Value t95177[] = {o_49996}; invoke(t95176, NM(2), SITE(61272), t95177, uint32_t(1)); }); });
}
}
}
return out10_49981;
}
// function 194218
Value w6850(const Call& c) { (void)c;   Box* id_50139 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_50138 = c.fn->held_()[1]; const Value set8_50141 = c.fn->held_()[2]; const Value el2_50137 = c.fn->held_()[3];  Value e_50154 = c[0]; 
if (({ Value t95789 = get(e_50154, NM(2564), SITE(61964)); equal(t95789, id_50139->v); })) {
{
(void)(id_50139->v = null);
if (equal(key7_50138, TX(5115))) {
(void)f6851(Value(false));
}
(void)f6846(Value(0.0), key7_50138, el2_50137);
}
}
return undefined;
}
// function 1184
Value w7110(const Call& c) { Globals& G = *now_; (void)c;   const double far8_51017 = num(c.fn->held_()[0]); const double L5_51012 = num(c.fn->held_()[1]); const Value w_50994 = c.fn->held_()[2]; const Value cw_51005 = c.fn->held_()[3]; const double n3_51011 = num(c.fn->held_()[4]); const double up6_50993 = num(c.fn->held_()[5]); const double h4_50995 = num(c.fn->held_()[6]); const double side8_51013 = num(c.fn->held_()[7]); const double y02_51018 = num(c.fn->held_()[8]); const double ch2_51015 = num(c.fn->held_()[9]);  Value i_51028 = c[0]; 
return (truthy(({ const double t99173 = far8_51017; !truthy(t99173) ? Value(t99173) : Value(less(i_51028, Value(L5_51012), 3)); })) ? listed({Value((far8_51017 + (({ double t99170 = (num(i_51028) - L5_51012); (t99170 * ((num(w_50994) - far8_51017) - num(cw_51005))); }) / Jmax(1.0, ((n3_51011 - L5_51012) - 1.0))))), Value(({ double t99172 = (((up6_50993 + h4_50995) - 81.0) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))); (t99172 + (truthy(({ const Value t99171 = call(G.keys_76, undefined, nullptr, uint32_t(0)); !truthy(t99171) ? t99171 : call(G.lens_74, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_51028, Value(L5_51012), 0) ? 0.0 : side8_51013)), Value((y02_51018 + (num((less(i_51028, Value(L5_51012), 0) ? i_51028 : Value((num(i_51028) - L5_51012)))) * ch2_51015)))}));
}
// function 1227
Value w7111(const Call& c) { (void)c;     Value c2_51042 = c[0]; 
return element(c2_51042, 0.0);
}
// back 1934
Value w7194(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51232 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4]; const Value figured_51248 = c.fn->held_()[5]; const Value LEAN0_51238 = c.fn->held_()[6];  Value p_51491 = c[0]; Value S44_51492 = c[1]; Value D11_51493 = c[2]; 
Value W9_51494 = TX(5695); Value dim15_51495 = TX(5696);
(void)({ const Value t100200 = p_51491; ({ const Value t100201[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5697), TX(5698), Value(1.4)}; invoke(t100200, NM(581), SITE(66175), t100201, uint32_t(5)); }); });
(void)({ const Value t100202 = p_51491; ({ const Value t100203[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5699), TX(5700)}; invoke(t100202, NM(476), SITE(66176), t100203, uint32_t(7)); }); });
for (Walk t100204(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t100204.next();) { const Value t100205 = listOf(t100204.now()); Value x_51497 = element(t100205, 0.0); Value r4_51498 = element(t100205, 1.0);
{
(void)({ const Value t100206 = p_51491; ({ const Value t100207[] = {x_51497, Value((-38.0)), r4_51498, TX(5701)}; invoke(t100206, NM(349), SITE(66177), t100207, uint32_t(4)); }); });
(void)({ const Value t100208 = p_51491; ({ const Value t100209[] = {x_51497, Value((-38.0)), Value((num(r4_51498) - 1.4)), TX(5702), TX(5703)}; invoke(t100208, NM(914), SITE(66178), t100209, uint32_t(5)); }); });
}
}
(void)({ const Value t100210 = p_51491; ({ const Value t100211[] = {S44_51492, Value(51.0), made(SHAPE(1295), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_51494, W9_51494, W9_51494}), TX(5704)})}; invoke(t100210, NM(2733), SITE(66179), t100211, uint32_t(3)); }); });
(void)({ const Value t100212 = p_51491; ({ const Value t100213[] = {S44_51492, get(S44_51492, NM(24), SITE(66180)), get(S44_51492, NM(130), SITE(66181)), Value(49.0), Value(4.6), TX(5705)}; invoke(t100212, NM(1112), SITE(66182), t100213, uint32_t(6)); }); });
(void)({ const Value t100214 = p_51491; ({ const Value t100215[] = {S44_51492, Value(35.0), Value(12.0), W9_51494, made(SHAPE(1311), {SANS3_51232})}; invoke(t100214, NM(2734), SITE(66183), t100215, uint32_t(5)); }); });
(void)({ const Value t100216 = p_51491; ({ const Value t100217[] = {add(TX(5534), get(S44_51492, NM(2735), SITE(66184))), Value(97.0), Value((-55.0)), Value(7.0), dim15_51495, made(SHAPE(1309), {Value(5.4), Value(26.0)})}; invoke(t100216, NM(440), SITE(66185), t100217, uint32_t(6)); }); });
(void)({ Value t100218 = f7153(D11_51493, TOP17_51240, bodyOf3_51230); f7164(p_51491, (-11.0), (-38.0), 54.0, t100218, made(SHAPE(1307), {Value(20.0), W9_51494, Value((-124.0)), Value(124.0)}), figured_51248, LEAN0_51238, U2_51229); });
(void)({ const Value t100219 = p_51491; ({ const Value t100220[] = {get(U2_51229, NM(126), SITE(66186)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_51495}; invoke(t100219, NM(440), SITE(66187), t100220, uint32_t(5)); }); });

(void)f7195((-90.0), TX(5494), 4.0, clk2_51218, p_51491, W9_51494, dim15_51495);
(void)f7195(0.0, TX(5491), 0.0, clk2_51218, p_51491, W9_51494, dim15_51495);
(void)f7195(90.0, TX(4146), 4.0, clk2_51218, p_51491, W9_51494, dim15_51495);
(void)({ const Value t100221 = p_51491; ({ const Value t100222[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5597), TX(4417), Value(1.3)}; invoke(t100221, NM(476), SITE(66188), t100222, uint32_t(8)); }); });
for (Walk t100223(get(self, NM(1195), SITE(66189))); t100223.next();) { const Value t100224 = listOf(t100223.now()); Value x_51507 = element(t100224, 0.0); Value n3_51508 = element(t100224, 1.0);
{
(void)({ const Value t100225 = p_51491; ({ const Value t100226[] = {x_51507, Value(65.0), Value(29.0), TX(5517)}; invoke(t100225, NM(349), SITE(66190), t100226, uint32_t(4)); }); });
(void)({ const Value t100227 = p_51491; ({ const Value t100228[] = {x_51507, Value(65.0), Value(28.0), Value(1.6), TX(5706)}; invoke(t100227, NM(48), SITE(66191), t100228, uint32_t(5)); }); });
(void)({ const Value t100229 = p_51491; ({ const Value t100230[] = {x_51507, Value(65.0), Value(26.0), Value((truthy(x_51507) ? (-120.0) : 0.0)), Value((truthy(x_51507) ? 120.0 : 360.0)), made(SHAPE(1297), {Value((truthy(x_51507) ? 6.0 : 12.0)), n3_51508, TX(5707), Value(1.2), W9_51494, Value(6.8), Value(0.5), (less(x_51507, Value(0.0), 0) ? TX(5704) : null)})}; invoke(t100229, NM(461), SITE(66192), t100230, uint32_t(6)); }); });
}
}
for (Walk t100231(listed({Value((-132.0)), Value(132.0)})); t100231.next();) { Value x_51509 = t100231.now();
(void)({ const Value t100232 = p_51491; ({ const Value t100233[] = {Value((num(x_51509) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5597), TX(5686), Value(1.0)}; invoke(t100232, NM(476), SITE(66193), t100233, uint32_t(8)); }); });
}
return undefined;
}
// function 2550
Value w7240(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1]; const Value p_51827 = c.fn->held_()[2]; const Value N8_51832 = c.fn->held_()[3]; const Value l_51833 = c.fn->held_()[4]; const Value q2_51835 = c.fn->held_()[5]; const Value m3_51834 = c.fn->held_()[6];  const Value t101103 = listOf(c[0]); Value f3_51842 = element(t101103, 0.0); Value s2_51843 = element(t101103, 1.0); 
Value w_51844 = ({ const Value t101104[] = {add(s2_51843, Value((76.0 * num(({ const Value t101105[] = {f3_51842, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t101105, uint32_t(3)); })))))}; call(clk2_51218, undefined, t101104, uint32_t(1)); });
(void)({ const Value t101106 = p_51827; ({ const Value t101107[] = {N8_51832, Value(2.4), add(l_51833, Value(((std::cos(num(w_51844)) * num(q2_51835)) * 0.7))), add(m3_51834, Value(((std::sin(num(w_51844)) * num(q2_51835)) * 0.7))), add(l_51833, Value((std::cos(num(w_51844)) * (num(q2_51835) - 3.0)))), add(m3_51834, Value((std::sin(num(w_51844)) * (num(q2_51835) - 3.0))))}; invoke(t101106, NM(49), SITE(66710), t101107, uint32_t(6)); }); });
return undefined;
}
// function 2735
Value w7254(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value p_51927 = c.fn->held_()[1]; const Value W9_51930 = c.fn->held_()[2];  const Value t101370 = listOf(c[0]); Value x_51936 = element(t101370, 0.0); Value y_51937 = element(t101370, 1.0); Value i_51938 = c[1]; 
double r4_51939 = (less(i_51938, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_51940 = 0.0;
for (; (k_51940 <= 4.0); (k_51940 = (k_51940 + 1.0))) {
{
Value a2_51941 = ({ const Value t101372[] = {Value(((-60.0) + (k_51940 * 30.0)))}; call(clk2_51218, undefined, t101372, uint32_t(1)); }); double c2_51942 = std::cos(num(a2_51941)); double s2_51943 = std::sin(num(a2_51941));
(void)({ const Value t101373 = p_51927; ({ const Value t101374[] = {((equal(i_51938, Value(3.0)) ? (k_51940 == 0.0) : (!equal(i_51938, Value(1.0)) && (k_51940 == 4.0))) ? TX(5929) : W9_51930), Value((truthy(Jmod(k_51940, 2.0)) ? 0.9 : 1.6)), add(x_51936, Value((c2_51942 * r4_51939))), add(add(y_51937, Value(6.0)), Value((s2_51943 * r4_51939))), add(x_51936, Value((c2_51942 * (r4_51939 - 4.4)))), add(add(y_51937, Value(6.0)), Value((s2_51943 * (r4_51939 - 4.4))))}; invoke(t101373, NM(49), SITE(66865), t101374, uint32_t(6)); }); });
}
} }
(void)({ const Value t101375 = p_51927; ({ const Value t101376[] = {element(listed({TX(5487), TX(5489), TX(5494), TX(5491)}), i_51938), x_51936, add(y_51937, Value((less(i_51938, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(440), made(SHAPE(1309), {Value(4.6), Value(26.0)})}; invoke(t101375, NM(440), SITE(66866), t101376, uint32_t(6)); }); });
return undefined;
}
// function 3299
Value w7304(const Call& c) { (void)c;   const Value p_52298 = c.fn->held_()[0];  const Value t102267 = listOf(c[0]); Value c2_52310 = element(t102267, 0.0); Value on14_52311 = element(t102267, 1.0); Value i_52312 = c[1]; 
return ({ const Value t102268 = p_52298; ({ const Value t102269[] = {Value(((-22.0) + (num(i_52312) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on14_52311) ? c2_52310 : TX(5802))}; invoke(t102268, NM(476), SITE(67372), t102269, uint32_t(6)); }); });
}
// live 3505
Value w7325(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51226 = c.fn->held_()[0]; const Value water5_51223 = c.fn->held_()[1]; const Value oilP2_51221 = c.fn->held_()[2]; const Value fuel2_51224 = c.fn->held_()[3]; const Value clk2_51218 = c.fn->held_()[4]; const Value clamp64_51220 = c.fn->held_()[5]; const Value SOFT11_51236 = c.fn->held_()[6]; const Value TOP17_51240 = c.fn->held_()[7]; const Value bodyOf3_51230 = c.fn->held_()[8]; const Value U2_51229 = c.fn->held_()[9];  Value p_52446 = c[0]; Value S44_52447 = c[1]; Value D11_52448 = c[2]; Value v_52449 = c[3]; 
Value t_52450 = get(v_52449, NM(174), SITE(67541)); Value N8_52451 = TX(5481); Value hub2_52452 = TX(5808); Value x_52453 = get(p_52446, NM(7), SITE(67542));
(void)({ const Value t102563 = listed({({ const Value t102559[] = {t_52450}; call(volt2_51226, undefined, t102559, uint32_t(1)); }), ({ const Value t102560[] = {t_52450}; call(water5_51223, undefined, t102560, uint32_t(1)); }), ({ const Value t102561[] = {t_52450}; call(oilP2_51221, undefined, t102561, uint32_t(1)); }), ({ const Value t102562[] = {t_52450, D11_52448}; call(fuel2_51224, undefined, t102562, uint32_t(2)); })}); ({ const Value t102564[] = {Value(function(w7326, "", 2, {clk2_51218, clamp64_51220, p_52446, N8_52451, self}, 2))}; invoke(t102563, NM(21), SITE(67543), t102564, uint32_t(1)); }); });
(void)({ const Value t102570 = listed({listed({TX(5557), ({ const Value t102565 = get(v_52449, NM(220), SITE(67544)); !truthy(t102565) ? t102565 : Value(!!truthy(get(t_52450, NM(2696), SITE(67545)))); })}), listed({TX(5833), ({ const Value t102566 = get(v_52449, NM(220), SITE(67546)); !truthy(t102566) ? t102566 : Value(!truthy(get(t_52450, NM(2532), SITE(67547)))); })}), listed({TX(5833), ({ const Value t102569 = ({ const Value t102567 = get(v_52449, NM(220), SITE(67548)); !truthy(t102567) ? t102567 : get(t_52450, NM(2532), SITE(67549)); }); !truthy(t102569) ? t102569 : Value(less(({ const Value t102568 = get(t_52450, NM(2695), SITE(67550)); truthy(t102568) ? t102568 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5833), Value(!!truthy(get(t_52450, NM(1512), SITE(67551))))})}); ({ const Value t102571[] = {Value(function(w7327, "", 2, {p_52446}, 2))}; invoke(t102570, NM(21), SITE(67552), t102571, uint32_t(1)); }); });
(void)f7152(p_52446, get(v_52449, NM(1110), SITE(67553)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT11_51236);
(void)({ Value t102574 = get(v_52449, NM(38), SITE(67554)); f7152(p_52446, t102574, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t102572 = v_52449; ({ const Value t102573[] = {TX(5515), TX(5945)}; invoke(t102572, NM(190), SITE(67555), t102573, uint32_t(2)); }); }), undefined, SOFT11_51236); });
for (Walk t102575(listed({listed({Value(67.0), ({ const Value t102577[] = {Value(((-118.0) + (236.0 * num(f7157(v_52449, f7153(D11_52448, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t102577, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t102578 = p_52446; ({ const Value t102579[] = {S44_52447, get(v_52449, NM(0), SITE(67556))}; invoke(t102578, NM(1502), SITE(67557), t102579, uint32_t(2)); }); })})})); t102575.next();) { const Value t102576 = listOf(t102575.now()); Value X_52465 = element(t102576, 0.0); Value w_52466 = element(t102576, 1.0);
{
(void)({ const Value t102580 = p_52446; ({ const Value t102581[] = {X_52465, Value(6.0), w_52466, TX(5537), Value(55.0), Value(4.4), N8_52451, Value(0.0)}; invoke(t102580, NM(1512), SITE(67558), t102581, uint32_t(8)); }); });
(void)({ const Value t102582 = p_52446; ({ const Value t102583[] = {X_52465, Value(6.0), add(w_52466, Value(M_PI)), TX(1389), Value(17.0), Value(3.6), TX(5685), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102582, NM(1512), SITE(67559), t102583, uint32_t(9)); }); });
(void)({ const Value t102584 = p_52446; ({ const Value t102585[] = {X_52465, Value(6.0), Value(10.5), hub2_52452}; invoke(t102584, NM(349), SITE(67560), t102585, uint32_t(4)); }); });
(void)({ const Value t102586 = p_52446; ({ const Value t102587[] = {X_52465, Value(6.0), Value(10.5), Value(0.8), TX(5516)}; invoke(t102586, NM(48), SITE(67561), t102587, uint32_t(5)); }); });
}
}
return undefined;
}
// rnd5 4745
double f7396(Box* s2_52900) { 
return (num((s2_52900->v = Value(Jmod((num(s2_52900->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// two6 4917
Value w7413(const Call& c) { Globals& G = *now_; (void)c;     Value n3_53022 = c[0]; 
return ({ const Value t103669 = ({ const Value t103667 = Value(Jround(num(({ const Value t103666[] = {n3_53022, Value(0.0), Value(255.0)}; call(G.clamp2_136, undefined, t103666, uint32_t(3)); })))); ({ const Value t103668[] = {Value(16.0)}; invoke(t103667, NM(1193), SITE(68269), t103668, uint32_t(1)); }); }); ({ const Value t103670[] = {Value(2.0), TX(10)}; invoke(t103669, NM(1194), SITE(68270), t103670, uint32_t(2)); }); });
}
// live 5532
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value p_53315 = c[0]; Value S44_53316 = c[1]; Value D11_53317 = c[2]; Value v_53318 = c[3]; 
Value t_53319 = get(v_53318, NM(174), SITE(68859));
(void)({ const Value t104602 = p_53315; ({ const Value t104603[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104604[] = {t_53319, D11_53317}; call(G.press_158, undefined, t104604, uint32_t(2)); }), TX(5984)}; invoke(t104602, NM(2738), SITE(68860), t104603, uint32_t(7)); }); });
(void)({ const Value t104605 = p_53315; ({ const Value t104606[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104607[] = {t_53319}; call(G.oilP_154, undefined, t104607, uint32_t(1)); }), TX(5984)}; invoke(t104605, NM(2738), SITE(68861), t104606, uint32_t(7)); }); });
(void)({ const Value t104608 = p_53315; ({ const Value t104609[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104610[] = {t_53319}; call(G.water_156, undefined, t104610, uint32_t(1)); }), TX(5984)}; invoke(t104608, NM(2738), SITE(68862), t104609, uint32_t(7)); }); });
(void)({ const Value t104611 = p_53315; ({ const Value t104612[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104613[] = {t_53319, D11_53317}; call(G.fuel_157, undefined, t104613, uint32_t(2)); }), TX(5984)}; invoke(t104611, NM(2738), SITE(68863), t104612, uint32_t(7)); }); });
(void)({ const Value t104614 = p_53315; ({ const Value t104615[] = {get(v_53318, NM(38), SITE(68864)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t104616 = v_53318; ({ const Value t104617[] = {TX(6339), TX(6345)}; invoke(t104616, NM(190), SITE(68865), t104617, uint32_t(2)); }); }), ({ Obj* t104618 = object(2); copyInto(t104618, G.SANS_166); t104618->put(NM(1960), Value(19.0)); Value{t104618}; })}; invoke(t104614, NM(2732), SITE(68866), t104615, uint32_t(6)); }); });
(void)({ const Value t104619 = p_53315; ({ const Value t104620[] = {get(v_53318, NM(1110), SITE(68867)), Value(61.0), Value(57.0), Value(13.0), TX(6339), ({ Obj* t104621 = object(2); copyInto(t104621, G.SANS_166); t104621->put(NM(1960), Value(32.0)); Value{t104621}; })}; invoke(t104619, NM(2732), SITE(68868), t104620, uint32_t(6)); }); });
(void)({ const Value t104622 = p_53315; ({ const Value t104623[] = {get(v_53318, NM(2740), SITE(68869)), Value(61.0), Value(69.6), Value(6.4), TX(6342), made(SHAPE(1301), {Value(1.0), Value(32.0)})}; invoke(t104622, NM(39), SITE(68870), t104623, uint32_t(6)); }); });
(void)({ const Value t104624 = p_53315; ({ const Value t104625[] = {Value(50.0), Value(3.0), ({ const Value t104626 = p_53315; ({ const Value t104627[] = {S44_53316, get(v_53318, NM(0), SITE(68871))}; invoke(t104626, NM(1502), SITE(68872), t104627, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(5.0), TX(5984), Value(0.0), made(SHAPE(1354), {TX(6339)})}; invoke(t104624, NM(1512), SITE(68873), t104625, uint32_t(9)); }); });
Value x_53320 = get(p_53315, NM(7), SITE(68874));
(void)({ const Value t104628 = p_53315; ({ const Value t104629[] = {Value(50.0), Value(3.0), Value(17.0), TX(6346)}; invoke(t104628, NM(349), SITE(68875), t104629, uint32_t(4)); }); });
(void)({ const Value t104630 = p_53315; ({ const Value t104631[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6337)}; invoke(t104630, NM(48), SITE(68876), t104631, uint32_t(5)); }); });
(void)({ const Value t104632 = x_53320; invoke(t104632, NM(35), SITE(68877), nullptr, uint32_t(0)); });
(void)({ const Value t104633 = x_53320; ({ const Value t104634[] = {Value(50.0), Value(3.0)}; invoke(t104633, NM(187), SITE(68878), t104634, uint32_t(2)); }); });
(void)({ const Value t104635 = x_53320; ({ const Value t104636[] = {get(D11_53317, NM(639), SITE(68879))}; invoke(t104635, NM(279), SITE(68880), t104636, uint32_t(1)); }); });
(void)({ const Value t104637 = TX(6347); set(x_53320, NM(27), t104637, SITE(68881)); t104637; });
(void)({ const Value t104638 = x_53320; invoke(t104638, NM(119), SITE(68882), nullptr, uint32_t(0)); });
{ double i_53321 = 0.0;
for (; (i_53321 < 3.0); (i_53321 = (i_53321 + 1.0))) {
{
double a2_53322 = (({ double t104640 = i_53321; (t104640 * G.TAU2_135); }) / 3.0); double b_53323 = (a2_53322 + (G.TAU2_135 / 3.0)); double m3_53324 = (a2_53322 + (G.TAU2_135 / 6.0));
if (!truthy(i_53321)) {
(void)({ const Value t104641 = x_53320; ({ const Value t104642[] = {Value((std::cos(a2_53322) * 15.0)), Value((std::sin(a2_53322) * 15.0))}; invoke(t104641, NM(326), SITE(68883), t104642, uint32_t(2)); }); });
}
(void)({ const Value t104643 = x_53320; ({ const Value t104644[] = {Value((std::cos(m3_53324) * 13.0)), Value((std::sin(m3_53324) * 13.0)), Value((std::cos(b_53323) * 15.0)), Value((std::sin(b_53323) * 15.0))}; invoke(t104643, NM(327), SITE(68884), t104644, uint32_t(4)); }); });
}
} }
(void)({ const Value t104645 = x_53320; invoke(t104645, NM(204), SITE(68885), nullptr, uint32_t(0)); });
(void)({ const Value t104646 = x_53320; invoke(t104646, NM(40), SITE(68886), nullptr, uint32_t(0)); });
(void)({ const Value t104647 = p_53315; ({ const Value t104648[] = {Value(50.0), Value(3.0), Value(5.4), TX(6346)}; invoke(t104647, NM(349), SITE(68887), t104648, uint32_t(4)); }); });
(void)({ const Value t104649 = p_53315; ({ const Value t104650[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(6191)}; invoke(t104649, NM(48), SITE(68888), t104650, uint32_t(5)); }); });
return undefined;
}
// function 6257
Value w7540(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_53642 = num(c.fn->held_()[0]); const Value p_53638 = c.fn->held_()[1];  Value i_53645 = c[0]; Value f3_53646 = c[1]; 
if (less(f3_53646, Value(k_53642), 2)) {
(void)({ const Value t105687 = self; ({ const Value t105688[] = {p_53638, f3_53646, TX(6530)}; invoke(t105687, NM(433), SITE(69557), t105688, uint32_t(3)); }); });
}
return undefined;
}
// place 7006
Value w7625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_53981 = c[0]; 
if (truthy(({ const bool t106723 = !truthy(get(self, NM(34), SITE(70280))); !t106723 ? Value(t106723) : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t106724 = self; invoke(t106724, NM(461), SITE(70281), nullptr, uint32_t(0)); });
}
const Value t106725 = get(self, NM(103), SITE(70282)); needObject(t106725); Value w_53982 = get(t106725, NM(4), SITE(70283)); double h4_53983 = ({ Value t106727 = get(get(self, NM(103), SITE(70284)), NM(140), SITE(70285)); (num(t106727) - num(({ const Value t106726 = get(self, NM(34), SITE(70286)); truthy(t106726) ? t106726 : Value(0.0); }))); }); Value D11_53984 = get(self, NM(550), SITE(70287)); Value S44_53985 = get(self, NM(846), SITE(70288)); const Value t106729 = listOf((truthy(get(self, NM(34), SITE(70289))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t106728[] = {w_53982}; call(G.berth_111, undefined, t106728, uint32_t(1)); }))); Value sl_53986 = element(t106729, 0.0); Value sr_53987 = element(t106729, 1.0); Value eight_53988 = (truthy(get(self, NM(34), SITE(70290))) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); double tight2_53989 = ((((!truthy(get(self, NM(34), SITE(70291))) && less(get(G.HUD_71, NM(551), SITE(70292)), Value(0.0), 1)) && less(global(NM(9), SITE(70293)), Value(760.0), 2)) && less(global(NM(10), SITE(70294)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_53982) * 0.185)))) + 8.0) : 0.0); double W9_53990 = (({ double t106731 = ((num(w_53982) - num(sl_53986)) - num(sr_53987)); (t106731 - (truthy(eight_53988) ? 0.0 : (truthy(({ const Value t106730 = get(self, NM(34), SITE(70295)); truthy(t106730) ? t106730 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_53986) ? 16.0 : 8.0) : 0.0))); }) - tight2_53989); double small11_53991 = (truthy(({ const Value t106734 = ({ const Value t106733 = sl_53986; !truthy(t106733) ? t106733 : Value(less(w_53982, Value(380.0), 0)); }); !truthy(t106734) ? t106734 : Value((h4_53983 < 220.0)); })) ? (truthy(({ const Value t106732 = get(G.EYE_113, NM(680), SITE(70297)); !truthy(t106732) ? t106732 : Value(less(get(G.HUD_71, NM(452), SITE(70298)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_71, NM(452), SITE(70296))) / 2.0)) : 80.0) : 118.0); double T6_53992 = 17.0; double B14_53993 = 16.0; Value ar_53994 = get(D11_53984, NM(2728), SITE(70299)); Value bar4_53995 = ({ const Value t106735 = get(D11_53984, NM(259), SITE(70300)); !t106735.none() ? t106735 : Value((less(ar_53994, Value(1.02), 2) ? 62.0 : (num(ar_53994) * 100.0))); });
double H7_53996 = Jmin((((h4_53983 - T6_53992) - B14_53993) - 2.0), (W9_53990 / num(ar_53994)));
Value edge7_53997 = ({ const Value t106737 = ({ const Value t106736 = get(G.EYE_113, NM(680), SITE(70301)); !truthy(t106736) ? t106736 : Value(less(get(G.HUD_71, NM(452), SITE(70302)), Value(0.0), 1)); }); !truthy(t106737) ? t106737 : Value(!truthy(get(self, NM(34), SITE(70303)))); });
if (truthy(edge7_53997)) {
(void)(H7_53996 = ({ double t106738 = H7_53996; Jmin(t106738, (num(get(G.HUD_71, NM(452), SITE(70304))) / num(ar_53994))); }));
}
double up6_53999 = 0.0;
if ((((!truthy(row9_53981) && !truthy(get(self, NM(991), SITE(70305)))) && !truthy(({ const Value t106739 = edge7_53997; !truthy(t106739) ? t106739 : Value(less(get(G.HUD_71, NM(452), SITE(70306)), Value(W9_53990), 0)); }))) && ({ double t106740 = H7_53996; (t106740 < (W9_53990 / num(ar_53994))); }))) {
{
double G22_54007 = Jmin(((h4_53983 - B14_53993) - 3.0), (W9_53990 / num(ar_53994)));
if (({ double t106741 = (((num(bar4_53995) * G22_54007) / 200.0) + 48.0); (t106741 < Jmin(((W9_53990 / 2.0) + 2.0), Jmax(((G22_54007 * num(ar_53994)) / 2.0), small11_53991))); })) {
{
(void)(up6_53999 = 1.0);
(void)(H7_53996 = G22_54007);
}
}
}
}
if (((!truthy(get(D11_53984, NM(1911), SITE(70307))) && !truthy(get(D11_53984, NM(2170), SITE(70308)))) && !truthy(get(D11_53984, NM(80), SITE(70309))))) {
{
Value i_54008 = ({ const Value t106742[] = {get(get(self, NM(1137), SITE(70310)), NM(495), SITE(70311))}; call(G.bodyOf_127, undefined, t106742, uint32_t(1)); }); Value P15_54009 = element(G.PAIR_181, i_54008); Value R6_54010 = (truthy(P15_54009) ? element(P15_54009, 2.0) : Value(({ double t106744 = (num(get(S44_53985, NM(61), SITE(70312))) * 1.17); (t106744 * num(({ const Value t106743 = element(G.CLEAN_180, i_54008); truthy(t106743) ? t106743 : Value(1.0); }))); }))); Value least_54011 = ({ Value t106745 = G.LEAST_183; element(t106745, (less(global(NM(10), SITE(70313)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room9_54012 = std::floor(Jmin(Jmin((((h4_53983 - T6_53992) - B14_53993) - 2.0), W9_53990), num((truthy(edge7_53997) ? get(G.HUD_71, NM(452), SITE(70314)) : Value(W9_53990))))); Value both2_54013 = (less(global(NM(10), SITE(70315)), Value(520.0), 2) ? Value(120.0) : least_54011); double two11_54014 = (truthy(P15_54009) ? Jmin(room9_54012, std::floor(((W9_53990 - 6.0) / 2.0))) : 0.0); double was_54015 = (({ double t106746 = (2.0 * num(R6_54010)); (t106746 * std::floor(H7_53996)); }) / 200.0); Value small__54016 = add(least_54011, Value((less(least_54011, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_54015), small__54016, 0) || (less(Value(two11_54014), both2_54013, 3) && (two11_54014 > (was_54015 * 1.12))))) {
{
double d_54017 = Jmax(24.0, ({ double t106755 = Jmin(210.0, (less(Value(two11_54014), both2_54013, 3) ? two11_54014 : room9_54012)); (t106755 - (truthy(({ const Value t106754 = ({ const Value t106751 = ({ const Value t106747 = get(G.EYE_113, NM(680), SITE(70316)); !truthy(t106747) ? t106747 : Value(less(global(NM(9), SITE(70317)), Value(380.0), 0)); }); !truthy(t106751) ? t106751 : ({ Value t106749; t106749 = ({ const Value t106750 = get(self, NM(2753), SITE(70318)); if (t106750.none()) goto L106748; element(t106750, 1.0); }); L106748: t106749; }); }); !truthy(t106754) ? t106754 : ({ const Value t106752 = get(get(global(NM(5), SITE(70319)), NM(6), SITE(70320)), NM(18), SITE(70321)); ({ const Value t106753[] = {TX(1949)}; invoke(t106752, NM(2082), SITE(70322), t106753, uint32_t(1)); }); }); })) ? 18.0 : 0.0)); })); double n3_54018 = (less(Value(two11_54014), both2_54013, 3) ? 2.0 : 1.0); double wide4_54019 = ((d_54017 * n3_54018) + ((n3_54018 - 1.0) * 6.0)); double half7_54020 = ({ double t106756 = (truthy(eight_53988) ? 80.0 : ((W9_53990 / 2.0) + 2.0)); Jmin(t106756, (truthy(get(self, NM(991), SITE(70323))) ? small11_53991 : Jmax((wide4_54019 / 2.0), small11_53991))); }); double cx2_54021 = f7626(half7_54020, edge7_53997, sl_53986, w_53982, sr_53987); double top4_54022 = Jmax(0.0, Jround(((((h4_53983 - d_54017) - T6_53992) - B14_53993) / 2.0))); double cy2_54023 = ((top4_54022 + T6_53992) + (d_54017 / 2.0)); Value faces3_54024 = Value(array()); Value q2_54025 = ({ const Value t106757 = P15_54009; truthy(t106757) ? t106757 : listed({get(S44_53985, NM(7), SITE(70324)), get(S44_53985, NM(8), SITE(70325)), R6_54010}); });
{ double f3_54026 = 0.0;
for (; (f3_54026 < n3_54018); (f3_54026 = (f3_54026 + 1.0))) {
{
const Value t106761 = listOf(({ const Value t106759 = q2_54025; ({ const Value t106760[] = {Value((f3_54026 * 3.0))}; invoke(t106759, NM(74), SITE(70326), t106760, uint32_t(1)); }); })); Value a2_54027 = element(t106761, 0.0); Value b_54028 = element(t106761, 1.0); Value r4_54029 = element(t106761, 2.0); double k2_54030 = ((d_54017 / 2.0) / num(r4_54029)); double m3_54031 = (cx2_54021 + ((n3_54018 < 2.0) ? 0.0 : (((({ bool t106763 = ({ Value t106762 = element(q2_54025, 0.0); less(t106762, element(q2_54025, 3.0), 0); }); (t106763 == (f3_54026 == 0.0)); }) ? (-1.0) : 1.0) * (d_54017 + 6.0)) / 2.0)));
(void)({ const Value t106764 = faces3_54024; ({ const Value t106765[] = {made(SHAPE(1380), {Value((m3_54031 - (num(a2_54027) * k2_54030))), Value((cy2_54023 - (num(b_54028) * k2_54030))), Value(k2_54030), Value(m3_54031), Value(cy2_54023), Value((d_54017 / 2.0))})}; invoke(t106764, NM(2), SITE(70327), t106765, uint32_t(1)); }); });
}
} }
return made(SHAPE(1381), {Value(cx2_54021), Value(cy2_54023), get(element(faces3_54024, 0.0), NM(152), SITE(70328)), faces3_54024, Value(d_54017), Value(half7_54020), Value((truthy(get(self, NM(991), SITE(70329))) ? 0.0 : top4_54022)), Value((truthy(eight_53988) ? h4_53983 : (((top4_54022 + T6_53992) + d_54017) + B14_53993))), Value(W9_53990)});
}
}
}
}
(void)(H7_53996 = std::floor(H7_53996));
double all6_54000 = ({ double t106766 = (H7_53996 + B14_53993); (t106766 + (truthy(up6_53999) ? 1.0 : T6_53992)); }); double top3_54001 = Jmax(0.0, Jround(((h4_53983 - all6_54000) / 2.0))); double k_54002 = (H7_53996 / 200.0); double half6_54003 = ({ double t106767 = (truthy(eight_53988) ? 80.0 : ((W9_53990 / 2.0) + 2.0)); Jmin(t106767, (truthy(get(self, NM(991), SITE(70330))) ? small11_53991 : Jmax(((H7_53996 * num(ar_53994)) / 2.0), small11_53991))); });
double cx_54004 = f7626(half6_54003, edge7_53997, sl_53986, w_53982, sr_53987); double cy_54005 = ({ double t106768 = (top3_54001 + (truthy(up6_53999) ? 1.0 : T6_53992)); (t106768 + (H7_53996 / 2.0)); });
return made(SHAPE(1381), {Value(cx_54004), Value(cy_54005), Value(k_54002), listed({made(SHAPE(1379), {Value(cx_54004), Value(cy_54005), Value(k_54002)})}), Value(H7_53996), Value(half6_54003), Value((truthy(get(self, NM(991), SITE(70331))) ? 0.0 : (truthy(up6_53999) ? Jmax(0.0, top3_54001) : top3_54001))), Value((truthy(eight_53988) ? h4_53983 : (({ double t106769 = (top3_54001 + (truthy(up6_53999) ? 1.0 : T6_53992)); (t106769 + H7_53996); }) + B14_53993))), Value(W9_53990)});
}
// v 7508
Value w7674(const Call& c) { (void)c;     Value t_54290 = c[0]; 
return Value((truthy(get(t_54290, NM(2532), SITE(71078))) ? 0.55 : 0.0));
}
// constructor 8924
Value w7851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109192 = self; invoke(t109192, NM(442), SITE(72760), nullptr, uint32_t(0)); });
(void)({ const Value t109193 = TX(2); set(self, NM(2854), t109193, SITE(72761)); t109193; });
(void)({ const double t109194 = 0.0; set(self, NM(12), Value(t109194), SITE(72762)); t109194; });
return self;
}
// mix3 9032
Value w7867(const Call& c) { (void)c;     Value a2_55080 = c[0]; Value b_55081 = c[1]; Value t_55082 = c[2]; 
return add(a2_55080, Value(((num(b_55081) - num(a2_55080)) * num(t_55082))));
}
// hauls 10656
Value w7990(const Call& c) { Globals& G = *now_; (void)c;     Value id_55800 = c[0]; 
Value l_55801 = ({ const Value t110687[] = {id_55800}; call(G.loadOf_391, undefined, t110687, uint32_t(1)); });
return (equal(l_55801, TX(93)) ? (less(({ const Value t110688[] = {id_55800, Value(7.0), Value(91.0)}; call(G.hash_268, undefined, t110688, uint32_t(3)); }), Value(0.5), 0) ? TX(93) : TX(94)) : l_55801);
}
// function 10687
Value w7996(const Call& c) { (void)c;   const double k_55832 = num(c.fn->held_()[0]);  Value v_55833 = c[0]; 
return Value(Jmin(255.0, (num(v_55833) * k_55832)));
}
// function 11066
Value w8036(const Call& c) { (void)c;   const double rise_56020 = num(c.fn->held_()[0]);  const Value t110945 = listOf(c[0]); Value z_56024 = element(t110945, 0.0); Value h4_56025 = element(t110945, 1.0); 
return listed({z_56024, add(h4_56025, Value(rise_56020))});
}
// function 11357
Value w8082(const Call& c) { (void)c;     const Value t111345 = listOf(c[0]); Value x_56167 = element(t111345, 0.0); Value y_56168 = element(t111345, 1.0); 
return listed({Value((-num(x_56167))), y_56168});
}
// face 11943
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56276 = c[0]; 
Value k_56277 = ({ const Value t111758 = get(get(P15_56276, NM(171), SITE(74108)), NM(813), SITE(74109)); truthy(t111758) ? t111758 : TX(707); }); Value c2_56278 = element(made(SHAPE(1414), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_56277);
if (truthy(c2_56278)) {
(void)({ const Value t111759 = P15_56276; ({ const Value t111760[] = {TX(6978), c2_56278, Value(0.95)}; invoke(t111759, NM(129), SITE(74110), t111760, uint32_t(3)); }); });
}
if (equal(k_56277, TX(734))) {
(void)({ const Value t111761[] = {P15_56276, G.WAGON_475, listed({listed({Value(18.0), Value(53.0), c2_56278})})}; call(G.livery_478, undefined, t111761, uint32_t(3)); });
}
return undefined;
}
// function 12921
Value w8194(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56445 = c.fn->held_()[0]; const Value back6_56446 = c.fn->held_()[1]; const Value hats_56449 = c.fn->held_()[2];  const Value t112844 = listOf(c[0]); Value x_56450 = element(t112844, 0.0); Value y_56451 = element(t112844, 1.0); Value col_56452 = element(t112844, 2.0); Value i_56453 = c[1]; 
if (truthy(get(get(P15_56445, NM(171), SITE(74421)), NM(172), SITE(74422)))) {
return undefined;
}
(void)({ Value t112845 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_56453); Value t112846 = ({ 0.0; undefined; }); f108(P15_56445, x_56450, y_56451, 1.0, col_56452, t112845, t112846, Value(!truthy(back6_56446))); });
Value h4_56454 = element(hats_56449, i_56453);
(void)({ const Value t112847 = P15_56445; ({ const Value t112848[] = {({ const Value t112849[] = {x_56450, add(y_56451, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov3_446, undefined, t112849, uint32_t(4)); }), h4_56454}; invoke(t112847, NM(116), SITE(74423), t112848, uint32_t(2)); }); });
(void)({ const Value t112850 = P15_56445; ({ const Value t112851[] = {glue({TX(89), Value((num(x_56450) - 8.6)), TX(1), add(y_56451, Value(5.0)), TX(124), Value((num(x_56450) - 8.0)), TX(1), add(y_56451, Value(15.0)), TX(67), add(x_56450, Value(8.0)), TX(1), add(y_56451, Value(15.0)), TX(67), add(x_56450, Value(8.6)), TX(1), add(y_56451, Value(5.0)), TX(91)}), h4_56454}; invoke(t112850, NM(116), SITE(74424), t112851, uint32_t(2)); }); });
(void)({ const Value t112852 = P15_56445; ({ const Value t112853[] = {glue({TX(89), Value((num(x_56450) - 8.6)), TX(1), add(y_56451, Value(5.0)), TX(124), Value((num(x_56450) - 8.0)), TX(1), add(y_56451, Value(15.0)), TX(67), add(x_56450, Value(8.0)), TX(1), add(y_56451, Value(15.0)), TX(67), add(x_56450, Value(8.6)), TX(1), add(y_56451, Value(5.0)), TX(91)}), add(y_56451, Value(5.0)), add(y_56451, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112852, NM(127), SITE(74425), t112853, uint32_t(4)); }); });
return undefined;
}
// nose 12948
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56457 = c[0]; 
Value s2_56458 = ({ const Value t112872[] = {P15_56457, made(SHAPE(1416), {TX(9)})}; call(G.drv_457, undefined, t112872, uint32_t(2)); });
(void)({ const Value t112873 = P15_56457; ({ const Value t112874[] = {({ const Value t112875[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t112875, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t112873, NM(127), SITE(74431), t112874, uint32_t(4)); }); });
(void)({ const Value t112876 = P15_56457; ({ const Value t112877[] = {({ const Value t112878[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t112878, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t112876, NM(117), SITE(74432), t112877, uint32_t(4)); }); });
(void)({ const Value t112879[] = {P15_56457, ({ const Value t112880[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx3_445, undefined, t112880, uint32_t(4)); }), Value(function(w8197, "", 0, {P15_56457, s2_56458}, 2))}; call(G.inside3_452, undefined, t112879, uint32_t(3)); });
(void)({ const Value t112881 = P15_56457; ({ const Value t112882[] = {({ const Value t112883[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t112883, uint32_t(5)); }), Value(2.4), TX(119), Value(1.0)}; invoke(t112881, NM(117), SITE(74433), t112882, uint32_t(4)); }); });
(void)({ const Value t112884 = P15_56457; ({ const Value t112885[] = {({ const Value t112886[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t112886, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t112884, NM(116), SITE(74434), t112885, uint32_t(3)); }); });
Value g_56459 = ({ const Value t112887[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx3_445, undefined, t112887, uint32_t(5)); });
(void)({ const Value t112888[] = {P15_56457, g_56459, Value(78.0), Value(112.0)}; call(G.hole_470, undefined, t112888, uint32_t(4)); });
(void)({ const Value t112889[] = {P15_56457, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112889, uint32_t(9)); });
(void)f96(P15_56457, TX(117), Value(54.0), 96.0, 9.4, TX(119), undefined);
(void)({ const Value t112890[] = {P15_56457, Value(77.0), Value(4.0), listed({listed({TX(143), Value(102.0)})})}; call(G.discs_507, undefined, t112890, uint32_t(4)); });
(void)({ const Value t112891 = P15_56457; ({ const Value t112892[] = {({ const Value t112893[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t112893, uint32_t(5)); }), TX(119)}; invoke(t112891, NM(116), SITE(74435), t112892, uint32_t(2)); }); });
(void)({ const Value t112894 = P15_56457; ({ const Value t112895[] = {({ const Value t112896[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t112896, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112894, NM(127), SITE(74436), t112895, uint32_t(4)); }); });
(void)({ const Value t112897 = P15_56457; ({ const Value t112898[] = {TX(7050), Value(3.4), TX(119), Value(1.0)}; invoke(t112897, NM(117), SITE(74437), t112898, uint32_t(4)); }); });
(void)({ const Value t112899 = P15_56457; ({ const Value t112900[] = {({ const Value t112901[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov3_446, undefined, t112901, uint32_t(3)); }), TX(119)}; invoke(t112899, NM(129), SITE(74438), t112900, uint32_t(2)); }); });
(void)({ const Value t112902 = P15_56457; ({ const Value t112903[] = {({ const Value t112904[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov3_446, undefined, t112904, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t112902, NM(129), SITE(74439), t112903, uint32_t(3)); }); });
(void)({ const Value t112905[] = {P15_56457, Value(58.0), TX(121)}; call(G.plate_7236, undefined, t112905, uint32_t(3)); });
(void)({ const Value t112906[] = {P15_56457, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119)}; call(G.ears_461, undefined, t112906, uint32_t(6)); });
return undefined;
}
// tape 13508
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56533 = c[0]; Value x_56534 = c[1]; Value y02_56535 = c[2]; Value y12_56536 = c[3]; 
{ Value y_56537 = y02_56535;
for (; ({ Value t113489 = y_56537; less(t113489, Value((num(y12_56536) - 14.0)), 0); }); (void)(y_56537 = add(y_56537, Value(24.0)))) {
(void)({ const Value t113490 = P15_56533; ({ const Value t113491[] = {({ const Value t113492[] = {Value((num(x_56534) - 2.0)), y_56537, add(x_56534, Value(2.0)), add(y_56537, Value(16.0))}; call(G.bx3_445, undefined, t113492, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113490, NM(129), SITE(74599), t113491, uint32_t(3)); }); });
} }
{ double q2_56538 = 6.0;
for (; ({ double t113494 = q2_56538; (t113494 < (num(x_56534) - 10.0)); }); (void)(q2_56538 = (q2_56538 + 24.0))) {
(void)({ const Value t113495 = P15_56533; ({ const Value t113496[] = {({ const Value t113497[] = {Value(q2_56538), Value((num(y12_56536) - 4.0)), Value((q2_56538 + 16.0)), y12_56536}; call(G.bx3_445, undefined, t113497, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113495, NM(129), SITE(74600), t113496, uint32_t(3)); }); });
} }
return undefined;
}
// tops 13512
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56539 = c[0]; Value x_56540 = c[1]; Value y_56541 = c[2]; Value t113498 = c[3]; if (t113498.undef()) t113498 = TX(59); Value col_56542 = t113498; 
return ({ const Value t113499 = P15_56539; ({ const Value t113500[] = {({ const Value t113501[] = {Value((num(x_56540) - 4.0)), y_56541, add(x_56540, Value(4.0)), add(y_56541, Value(3.4)), Value(1.0)}; call(G.bx3_445, undefined, t113501, uint32_t(5)); }), col_56542}; invoke(t113499, NM(129), SITE(74601), t113500, uint32_t(2)); }); });
}
// back 13568
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56563 = c[0]; 
(void)({ const Value t113544 = P15_56563; ({ const Value t113545[] = {({ const Value t113546[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113546, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t113544, NM(131), SITE(74612), t113545, uint32_t(4)); }); });
(void)f117(P15_56563, 121.0, 122.0, 390.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
{ double y_56564 = 140.0;
for (; (y_56564 < 380.0); (void)(y_56564 = (y_56564 + 22.0))) {
(void)({ const Value t113548 = P15_56563; ({ const Value t113549[] = {glue({TX(7074), Value(y_56564), TX(7075), Value((y_56564 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t113548, NM(128), SITE(74613), t113549, uint32_t(4)); }); });
} }
(void)f118(P15_56563, 118.0, undefined);
(void)({ const Value t113550[] = {P15_56563, Value(128.0)}; call(G.sheets_522, undefined, t113550, uint32_t(2)); });
(void)({ const Value t113551[] = {P15_56563, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113551, uint32_t(3)); });
(void)({ const Value t113552[] = {P15_56563, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_523, undefined, t113552, uint32_t(4)); });
return undefined;
}
// face 14403
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56710 = c[0]; 
(void)({ const Value t114288 = P15_56710; ({ const Value t114289[] = {({ const Value t114290[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114290, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114288, NM(116), SITE(74851), t114289, uint32_t(3)); }); });
return undefined;
}
// back 14471
Value w8313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56730 = c[0]; 
(void)({ const Value t114373 = P15_56730; ({ const Value t114374[] = {({ const Value t114375[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_444, undefined, t114375, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114373, NM(127), SITE(74875), t114374, uint32_t(4)); }); });
{ double x_56731 = 14.0;
for (; (x_56731 < 116.0); (void)(x_56731 = (x_56731 + 25.0))) {
(void)({ const Value t114377 = P15_56730; ({ const Value t114378[] = {glue({TX(89), Value(x_56731), TX(7127), ({ const Value t114379[] = {Value((x_56731 * 1.07))}; call(G.N2_442, undefined, t114379, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114377, NM(128), SITE(74876), t114378, uint32_t(4)); }); });
(void)({ const Value t114380 = P15_56730; ({ const Value t114381[] = {glue({TX(89), Value((x_56731 + 1.8)), TX(7127), ({ const Value t114382[] = {Value(((x_56731 * 1.07) + 1.8))}; call(G.N2_442, undefined, t114382, uint32_t(1)); }), TX(7128)}), Value(0.7), TX(92), Value(0.35)}; invoke(t114380, NM(128), SITE(74877), t114381, uint32_t(4)); }); });
} }
(void)({ const Value t114383 = P15_56730; ({ const Value t114384[] = {({ const Value t114385[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114385, uint32_t(5)); }), TX(113)}; invoke(t114383, NM(116), SITE(74878), t114384, uint32_t(2)); }); });
(void)({ const Value t114386 = P15_56730; ({ const Value t114387[] = {({ const Value t114388[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114388, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t114386, NM(117), SITE(74879), t114387, uint32_t(4)); }); });
(void)({ const Value t114389 = P15_56730; ({ const Value t114390[] = {({ const Value t114391[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114391, uint32_t(5)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t114389, NM(117), SITE(74880), t114390, uint32_t(4)); }); });
(void)f134(P15_56730, Value(126.0), MISSING);
(void)({ const Value t114392[] = {P15_56730, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_534, undefined, t114392, uint32_t(4)); });
return undefined;
}
// nose 14869
Value w8345(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56804 = c[0]; 
(void)({ const Value t114893 = P15_56804; ({ const Value t114894[] = {({ const Value t114895[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t114895, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t114893, NM(116), SITE(75039), t114894, uint32_t(2)); }); });
(void)({ const Value t114896 = P15_56804; ({ const Value t114897[] = {({ const Value t114898[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_444, undefined, t114898, uint32_t(4)); }), TX(113), Value(0.9)}; invoke(t114896, NM(116), SITE(75040), t114897, uint32_t(3)); }); });
(void)({ const Value t114899 = P15_56804; ({ const Value t114900[] = {({ const Value t114901[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_444, undefined, t114901, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114899, NM(135), SITE(75041), t114900, uint32_t(4)); }); });
(void)({ const Value t114902 = P15_56804; ({ const Value t114903[] = {({ const Value t114904[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx3_445, undefined, t114904, uint32_t(5)); }), TX(152)}; invoke(t114902, NM(116), SITE(75042), t114903, uint32_t(2)); }); });
(void)({ const Value t114905 = P15_56804; ({ const Value t114906[] = {({ const Value t114907[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t114907, uint32_t(5)); }), TX(119)}; invoke(t114905, NM(116), SITE(75043), t114906, uint32_t(2)); }); });
(void)({ const Value t114908 = P15_56804; ({ const Value t114909[] = {TX(7158), Value(2.2), TX(152), Value(1.0)}; invoke(t114908, NM(117), SITE(75044), t114909, uint32_t(4)); }); });
(void)({ const Value t114910 = P15_56804; ({ const Value t114911[] = {({ const Value t114912[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx3_445, undefined, t114912, uint32_t(5)); }), TX(149)}; invoke(t114910, NM(129), SITE(75045), t114911, uint32_t(2)); }); });
(void)({ const Value t114913[] = {P15_56804, Value(46.0), Value(40.0)}; call(G.drawbar_541, undefined, t114913, uint32_t(3)); });
return undefined;
}
// front 15613
Value w8392(const Call& c) { (void)c;     Value P15_56958 = c[0]; 
(void)f145(P15_56958, 1.0);
return undefined;
}
// HAT 23850
Value w8642(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121617 = G.hat_696; if (t121617.none()) { t121617 = ({ const Value t121618[] = {TX(8168)}; call(G.make2_690, undefined, t121618, uint32_t(1)); }); G.hat_696 = t121617; } t121617; });
}
// tan 25410
Value f8701(Value i_58140, Value shut3_58131, Value n3_58132, Value a2_58130) { 
Value p_58141 = f8699(i_58140, shut3_58131, a2_58130, n3_58132); Value u_58142 = f8699(Value((num(i_58140) - 1.0)), shut3_58131, a2_58130, n3_58132); Value v_58143 = f8699(add(i_58140, Value(1.0)), shut3_58131, a2_58130, n3_58132); double l_58144 = ({ double t121936 = f8700(p_58141, u_58142); (t121936 + f8700(v_58143, p_58141)); });
return (truthy(({ const Value t121939 = element(p_58141, 2.0); truthy(t121939) ? t121939 : Value((!truthy(shut3_58131) && (equal(i_58140, Value(0.0)) || equal(i_58140, Value((num(n3_58132) - 1.0)))))); })) ? null : listed({Value((({ Value t121937 = element(v_58143, 0.0); (num(t121937) - num(element(u_58142, 0.0))); }) / l_58144)), Value((({ Value t121938 = element(v_58143, 1.0); (num(t121938) - num(element(u_58142, 1.0))); }) / l_58144))}));
}
// rim 25469
Value w8719(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58219 = c[0]; Value r4_58220 = c[1]; Value w_58221 = c[2]; Value col_58222 = c[3]; Value t122009 = c[4]; if (t122009.undef()) t122009 = Value(1.0); Value a2_58223 = t122009; 
Value e_58224 = ({ const Value t122010[] = {Value(0.0), Value(0.0), r4_58220}; call(G.ov4_741, undefined, t122010, uint32_t(3)); });
(void)({ const Value t122011 = P15_58219; ({ const Value t122012[] = {e_58224, w_58221, col_58222, Value(1.0)}; invoke(t122011, NM(117), SITE(77736), t122012, uint32_t(4)); }); });
(void)({ const Value t122013 = P15_58219; ({ const Value t122014[] = {e_58224, Value((num(w_58221) * 0.5)), TX(92), Value((0.035 * num(a2_58223)))}; invoke(t122013, NM(117), SITE(77737), t122014, uint32_t(4)); }); });
(void)({ const Value t122015 = P15_58219; ({ const Value t122016[] = {glue({TX(89), ({ const Value t122017[] = {Value(((-num(r4_58220)) * 0.94))}; call(G.R_733, undefined, t122017, uint32_t(1)); }), TX(1), ({ const Value t122018[] = {Value((num(r4_58220) * 0.42))}; call(G.R_733, undefined, t122018, uint32_t(1)); }), TX(6902), Value((num(r4_58220) * 1.03)), TX(1), Value((num(r4_58220) * 1.03)), TX(8180), ({ const Value t122019[] = {Value((num(r4_58220) * 0.94))}; call(G.R_733, undefined, t122019, uint32_t(1)); }), TX(1), ({ const Value t122020[] = {Value((num(r4_58220) * 0.42))}; call(G.R_733, undefined, t122020, uint32_t(1)); })}), Value((num(w_58221) * 0.22)), TX(92), Value((0.2 * num(a2_58223)))}; invoke(t122015, NM(117), SITE(77738), t122016, uint32_t(4)); }); });
(void)({ const Value t122021 = P15_58219; ({ const Value t122022[] = {({ const Value t122023[] = {Value(0.0), Value(0.0), Value((num(r4_58220) - (num(w_58221) / 2.0)))}; call(G.ov4_741, undefined, t122023, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122021, NM(117), SITE(77739), t122022, uint32_t(4)); }); });
(void)({ const Value t122024 = P15_58219; ({ const Value t122025[] = {({ const Value t122026[] = {Value(0.0), Value(0.0), add(r4_58220, Value((num(w_58221) / 2.0)))}; call(G.ov4_741, undefined, t122026, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122024, NM(117), SITE(77740), t122025, uint32_t(4)); }); });
return undefined;
}
// front 26089
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58373 = c[0]; 
(void)({ const Value t123304 = P15_58373; ({ const Value t123305[] = {({ const Value t123306[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123306, uint32_t(4)); }), TX(70)}; invoke(t123304, NM(116), SITE(78164), t123305, uint32_t(2)); }); });
(void)({ const Value t123307 = P15_58373; ({ const Value t123308[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t123307, NM(150), SITE(78165), t123308, uint32_t(3)); }); });
(void)({ const Value t123309 = P15_58373; ({ const Value t123310[] = {({ const Value t123311[] = {G.E56f_762}; call(G.half_737, undefined, t123311, uint32_t(1)); }), TX(120)}; invoke(t123309, NM(116), SITE(78166), t123310, uint32_t(2)); }); });
(void)({ const Value t123312[] = {P15_58373, ({ const Value t123313[] = {TX(8405)}; call(G.half_737, undefined, t123313, uint32_t(1)); }), ({ const Value t123314[] = {TX(8406)}; call(G.half_737, undefined, t123314, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane2_746, undefined, t123312, uint32_t(5)); });
(void)({ const Value t123315 = P15_58373; ({ const Value t123316[] = {({ const Value t123317[] = {TX(8407)}; call(G.shut_739, undefined, t123317, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t123315, NM(129), SITE(78167), t123316, uint32_t(3)); }); });
(void)({ const Value t123318 = P15_58373; ({ const Value t123319[] = {({ const Value t123320[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box4_742, undefined, t123320, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t123318, NM(116), SITE(78168), t123319, uint32_t(3)); }); });
Value b_58374 = ({ const Value t123321[] = {TX(8408)}; call(G.half_737, undefined, t123321, uint32_t(1)); });
(void)({ const Value t123322 = P15_58373; ({ const Value t123323[] = {b_58374}; invoke(t123322, NM(116), SITE(78169), t123323, uint32_t(1)); }); });
(void)({ const Value t123324 = P15_58373; ({ const Value t123325[] = {b_58374, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.18), TX(1971), Value(0.42)}), listed({Value(0.4), TX(1971), Value(0.04)}), listed({Value(0.62), TX(113), Value(0.05)}), listed({Value(0.66), TX(113), Value(0.4)}), listed({Value(0.86), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123324, NM(127), SITE(78170), t123325, uint32_t(4)); }); });
(void)({ const Value t123326 = P15_58373; ({ const Value t123327[] = {b_58374, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.09), TX(1971), Value(0.2)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.91), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t123326, NM(131), SITE(78171), t123327, uint32_t(4)); }); });
(void)({ const Value t123328 = P15_58373; ({ const Value t123329[] = {({ const Value t123330[] = {TX(8409)}; call(G.half_737, undefined, t123330, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123328, NM(116), SITE(78172), t123329, uint32_t(3)); }); });
(void)({ const Value t123331 = P15_58373; ({ const Value t123332[] = {({ const Value t123333[] = {TX(8410)}; call(G.run2_740, undefined, t123333, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t123331, NM(128), SITE(78173), t123332, uint32_t(4)); }); });
(void)({ const Value t123334 = P15_58373; ({ const Value t123335[] = {({ const Value t123336[] = {TX(8411)}; call(G.arch_738, undefined, t123336, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123334, NM(117), SITE(78174), t123335, uint32_t(4)); }); });
(void)({ const Value t123337 = P15_58373; ({ const Value t123338[] = {({ const Value t123339[] = {TX(8412)}; call(G.run2_740, undefined, t123339, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t123337, NM(128), SITE(78175), t123338, uint32_t(4)); }); });
(void)({ const Value t123340 = P15_58373; ({ const Value t123341[] = {({ const Value t123342[] = {TX(8413)}; call(G.run2_740, undefined, t123342, uint32_t(1)); }), Value(0.4), TX(123), Value(0.28)}; invoke(t123340, NM(128), SITE(78176), t123341, uint32_t(4)); }); });
(void)({ const Value t123343 = P15_58373; ({ const Value t123344[] = {({ const Value t123345[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov4_741, undefined, t123345, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123343, NM(127), SITE(78177), t123344, uint32_t(4)); }); });
Value lid6_58375 = ({ const Value t123346[] = {TX(8414)}; call(G.shut_739, undefined, t123346, uint32_t(1)); });
(void)({ const Value t123347 = P15_58373; ({ const Value t123348[] = {lid6_58375, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123347, NM(135), SITE(78178), t123348, uint32_t(4)); }); });
(void)({ const Value t123349 = P15_58373; ({ const Value t123350[] = {lid6_58375, Value(0.5), TX(123), Value(0.75)}; invoke(t123349, NM(128), SITE(78179), t123350, uint32_t(4)); }); });
if (truthy(({ const Value t123351[] = {P15_58373}; call(G.LIT2_752, undefined, t123351, uint32_t(1)); }))) {
{
(void)({ const Value t123352 = P15_58373; ({ const Value t123353[] = {({ const Value t123354[] = {TX(8415)}; call(G.shut_739, undefined, t123354, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123352, NM(135), SITE(78180), t123353, uint32_t(4)); }); });
(void)({ const Value t123355 = P15_58373; ({ const Value t123356[] = {({ const Value t123357[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov4_741, undefined, t123357, uint32_t(3)); }), TX(70)}; invoke(t123355, NM(129), SITE(78181), t123356, uint32_t(2)); }); });
(void)({ const Value t123358 = P15_58373; ({ const Value t123359[] = {TX(117), ({ const Value t123360[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov4_741, undefined, t123360, uint32_t(3)); })}; invoke(t123358, NM(133), SITE(78182), t123359, uint32_t(2)); }); });
}
} else {
(void)({ Value t123362; t123362 = ({ const Value t123363 = get(get(P15_58373, NM(171), SITE(78183)), NM(742), SITE(78184)); if (t123363.none()) goto L123361; ({ const Value t123364[] = {made(SHAPE(1461), {TX(117), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t123363, NM(2), SITE(78185), t123364, uint32_t(1)); }); }); L123361: t123362; });
}
(void)({ const Value t123365 = P15_58373; ({ const Value t123366[] = {({ const Value t123367[] = {TX(8416)}; call(G.arch_738, undefined, t123367, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t123365, NM(117), SITE(78186), t123366, uint32_t(4)); }); });
(void)({ const Value t123368 = P15_58373; ({ const Value t123369[] = {({ const Value t123370[] = {TX(8417)}; call(G.half_737, undefined, t123370, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123368, NM(127), SITE(78187), t123369, uint32_t(4)); }); });
Value lamp8_58376 = TX(8418);
(void)({ const Value t123371 = P15_58373; ({ const Value t123372[] = {({ const Value t123373[] = {TX(8419)}; call(G.shut_739, undefined, t123373, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123371, NM(129), SITE(78188), t123372, uint32_t(3)); }); });
(void)({ const Value t123374 = P15_58373; ({ const Value t123375[] = {TX(143), ({ const Value t123376[] = {lamp8_58376}; call(G.shut_739, undefined, t123376, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t123374, NM(133), SITE(78189), t123375, uint32_t(3)); }); });
(void)({ const Value t123377 = P15_58373; ({ const Value t123378[] = {TX(7020), ({ const Value t123379[] = {TX(8420)}; call(G.shut_739, undefined, t123379, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t123377, NM(133), SITE(78190), t123378, uint32_t(3)); }); });
for (Walk t123380(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t123380.next();) { Value x_58377 = t123380.now();
(void)({ const Value t123381 = P15_58373; ({ const Value t123382[] = {glue({TX(89), x_58377, TX(8421)}), Value(0.3), TX(129), Value(0.5)}; invoke(t123381, NM(128), SITE(78191), t123382, uint32_t(4)); }); });
}
(void)({ const Value t123383 = P15_58373; ({ const Value t123384[] = {({ const Value t123385[] = {TX(8422)}; call(G.half_737, undefined, t123385, uint32_t(1)); }), TX(70)}; invoke(t123383, NM(116), SITE(78192), t123384, uint32_t(2)); }); });
(void)({ const Value t123386 = P15_58373; ({ const Value t123387[] = {({ const Value t123388[] = {TX(8423)}; call(G.half_737, undefined, t123388, uint32_t(1)); }), TX(119)}; invoke(t123386, NM(116), SITE(78193), t123387, uint32_t(2)); }); });
(void)({ const Value t123389 = P15_58373; ({ const Value t123390[] = {({ const Value t123391[] = {TX(8424)}; call(G.arch_738, undefined, t123391, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123389, NM(117), SITE(78194), t123390, uint32_t(4)); }); });
(void)({ const Value t123392 = P15_58373; ({ const Value t123393[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t123392, NM(136), SITE(78195), t123393, uint32_t(4)); }); });
(void)({ const Value t123394 = P15_58373; ({ const Value t123395[] = {({ const Value t123396[] = {TX(8425)}; call(G.shut_739, undefined, t123396, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t123394, NM(129), SITE(78196), t123395, uint32_t(2)); }); });
(void)({ const Value t123397 = P15_58373; ({ const Value t123398[] = {({ const Value t123399[] = {TX(8426)}; call(G.run2_740, undefined, t123399, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123397, NM(128), SITE(78197), t123398, uint32_t(4)); }); });
return undefined;
}
// rear 28465
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58886 = c[0]; 
Value D11_58887 = ({ const Value t126930[] = {G.B10_815}; call(G.sym_803, undefined, t126930, uint32_t(1)); });
(void)({ const Value t126931 = P15_58886; ({ const Value t126932[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t126931, NM(150), SITE(79427), t126932, uint32_t(3)); }); });
(void)({ const Value t126933[] = {P15_58886, Value(124.0), Value(14.0), Value(33.0)}; call(G.under2_809, undefined, t126933, uint32_t(4)); });
(void)({ const Value t126934 = P15_58886; ({ const Value t126935[] = {D11_58887}; invoke(t126934, NM(116), SITE(79428), t126935, uint32_t(1)); }); });
(void)({ const Value t126936[] = {P15_58886, D11_58887, Value(87.0), Value(25.0), Value(144.0)}; call(G.round6_807, undefined, t126936, uint32_t(5)); });
(void)({ const Value t126937[] = {P15_58886, D11_58887, Value(57.0), Value(62.6), Value(65.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t126937, uint32_t(7)); });
(void)({ const Value t126938[] = {P15_58886, D11_58887, Value(34.0), Value(46.0), Value(58.0), TX(281), Value(0.4)}; call(G.band3_808, undefined, t126938, uint32_t(7)); });
(void)({ const Value t126939[] = {P15_58886, TX(9042), TX(9043), Value(104.0), Value(136.0)}; call(G.pane3_810, undefined, t126939, uint32_t(5)); });
(void)({ const Value t126940 = P15_58886; ({ const Value t126941[] = {TX(9044), Value(0.4), TX(123), Value(0.3)}; invoke(t126940, NM(128), SITE(79429), t126941, uint32_t(4)); }); });
(void)({ const Value t126942 = P15_58886; ({ const Value t126943[] = {TX(9045), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t126942, NM(127), SITE(79430), t126943, uint32_t(4)); }); });
(void)({ const Value t126944 = P15_58886; ({ const Value t126945[] = {TX(9046), Value(0.5), TX(123), Value(0.55)}; invoke(t126944, NM(117), SITE(79431), t126945, uint32_t(4)); }); });
(void)({ const Value t126946 = P15_58886; ({ const Value t126947[] = {TX(9047), Value(0.55), TX(123), Value(0.85)}; invoke(t126946, NM(128), SITE(79432), t126947, uint32_t(4)); }); });
(void)({ const Value t126948 = P15_58886; ({ const Value t126949[] = {TX(9048), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t126948, NM(135), SITE(79433), t126949, uint32_t(4)); }); });
(void)({ const Value t126950 = P15_58886; ({ const Value t126951[] = {({ const Value t126952[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_805, undefined, t126952, uint32_t(3)); }), TX(281)}; invoke(t126950, NM(116), SITE(79434), t126951, uint32_t(2)); }); });
(void)({ const Value t126953 = P15_58886; ({ const Value t126954[] = {({ const Value t126955[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_805, undefined, t126955, uint32_t(3)); }), TX(152)}; invoke(t126953, NM(116), SITE(79435), t126954, uint32_t(2)); }); });
(void)({ const Value t126956 = P15_58886; ({ const Value t126957[] = {TX(9049), Value(0.9), TX(70)}; invoke(t126956, NM(117), SITE(79436), t126957, uint32_t(3)); }); });
(void)({ const Value t126958 = P15_58886; ({ const Value t126959[] = {TX(9050), Value(0.7), TX(70), Value(0.9)}; invoke(t126958, NM(117), SITE(79437), t126959, uint32_t(4)); }); });
(void)({ const Value t126960 = P15_58886; ({ const Value t126961[] = {({ const Value t126962[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_805, undefined, t126962, uint32_t(4)); }), TX(70)}; invoke(t126960, NM(116), SITE(79438), t126961, uint32_t(2)); }); });
Value L5_58888 = TX(9051);
(void)({ const Value t126963 = P15_58886; ({ const Value t126964[] = {L5_58888, TX(70)}; invoke(t126963, NM(129), SITE(79439), t126964, uint32_t(2)); }); });
(void)({ const Value t126965 = P15_58886; ({ const Value t126966[] = {TX(60), TX(9052), listed({Value(168.0), Value(28.0), Value(30.0)})}; invoke(t126965, NM(133), SITE(79440), t126966, uint32_t(3)); }); });
Value C7_58889 = TX(9053);
(void)({ const Value t126967 = P15_58886; ({ const Value t126968[] = {C7_58889, listed({Value(178.0), Value(183.0), Value(187.0)})}; invoke(t126967, NM(129), SITE(79441), t126968, uint32_t(2)); }); });
(void)({ const Value t126969 = P15_58886; ({ const Value t126970[] = {C7_58889, Value(68.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126969, NM(135), SITE(79442), t126970, uint32_t(4)); }); });
(void)({ const Value t126971 = P15_58886; ({ const Value t126972[] = {C7_58889, Value(0.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.8)}; invoke(t126971, NM(128), SITE(79443), t126972, uint32_t(4)); }); });
for (Walk t126973(listed({Value(84.0), Value(86.6), Value(89.0)})); t126973.next();) { Value y_58892 = t126973.now();
(void)({ const Value t126974 = P15_58886; ({ const Value t126975[] = {glue({TX(89), Value((56.0 - ((89.0 - num(y_58892)) * 0.5))), TX(1), y_58892, TX(7205), add(y_58892, Value(0.8))}), Value(0.22), TX(70), Value(0.3)}; invoke(t126974, NM(128), SITE(79444), t126975, uint32_t(4)); }); });
}
for (Walk t126976(listed({listed({TX(144), Value(56.0), Value(73.8), Value(4.5)}), listed({TX(143), Value(69.4), Value(74.9), Value(5.3)})})); t126976.next();) { const Value t126977 = listOf(t126976.now()); Value k_58893 = element(t126977, 0.0); Value x_58894 = element(t126977, 1.0); Value y_58895 = element(t126977, 2.0); Value r4_58896 = element(t126977, 3.0);
{
(void)({ const Value t126978 = P15_58886; ({ const Value t126979[] = {({ const Value t126980[] = {x_58894, y_58895, add(r4_58896, Value(0.7))}; call(G.ell_805, undefined, t126980, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t126978, NM(129), SITE(79445), t126979, uint32_t(2)); }); });
(void)({ const Value t126981 = P15_58886; ({ const Value t126982[] = {k_58893, ({ const Value t126983[] = {x_58894, y_58895, r4_58896}; call(G.ell_805, undefined, t126983, uint32_t(3)); }), listed({Value(206.0), Value(211.0), Value(214.0)})}; invoke(t126981, NM(133), SITE(79446), t126982, uint32_t(3)); }); });
(void)({ const Value t126984 = P15_58886; ({ const Value t126985[] = {({ const Value t126986[] = {x_58894, y_58895, Value((num(r4_58896) * 0.55))}; call(G.ell_805, undefined, t126986, uint32_t(3)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(131.0)}), Value(0.8)}; invoke(t126984, NM(128), SITE(79447), t126985, uint32_t(4)); }); });
(void)({ const Value t126987 = P15_58886; ({ const Value t126988[] = {({ const Value t126989[] = {Value((num(x_58894) - (num(r4_58896) * 0.3))), add(y_58895, Value((num(r4_58896) * 0.4))), Value((num(r4_58896) * 0.32)), Value((num(r4_58896) * 0.2))}; call(G.ell_805, undefined, t126989, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t126987, NM(129), SITE(79448), t126988, uint32_t(3)); }); });
}
}
(void)({ const Value t126990 = P15_58886; ({ const Value t126991[] = {L5_58888, Value(0.5), TX(123), Value(0.8)}; invoke(t126990, NM(128), SITE(79449), t126991, uint32_t(4)); }); });
(void)({ const Value t126992 = P15_58886; ({ const Value t126993[] = {TX(9054), Value(0.5), TX(123), Value(0.75)}; invoke(t126992, NM(128), SITE(79450), t126993, uint32_t(4)); }); });
Value N8_58890 = TX(9055);
(void)({ const Value t126994 = P15_58886; ({ const Value t126995[] = {N8_58890, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.8), TX(281), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.85)})})}; invoke(t126994, NM(127), SITE(79451), t126995, uint32_t(4)); }); });
(void)({ const Value t126996 = P15_58886; ({ const Value t126997[] = {N8_58890, Value(0.4), TX(123), Value(0.5)}; invoke(t126996, NM(117), SITE(79452), t126997, uint32_t(4)); }); });
(void)({ const Value t126998 = P15_58886; ({ const Value t126999[] = {({ const Value t127000[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t127000, uint32_t(5)); }), TX(70)}; invoke(t126998, NM(116), SITE(79453), t126999, uint32_t(2)); }); });
(void)({ const Value t127001 = P15_58886; ({ const Value t127002[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t127001, NM(136), SITE(79454), t127002, uint32_t(4)); }); });
(void)({ const Value t127003 = P15_58886; ({ const Value t127004[] = {TX(9056), TX(70)}; invoke(t127003, NM(116), SITE(79455), t127004, uint32_t(2)); }); });
(void)({ const Value t127005 = P15_58886; ({ const Value t127006[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t127005, NM(153), SITE(79456), t127006, uint32_t(5)); }); });
(void)({ const Value t127007 = P15_58886; ({ const Value t127008[] = {TX(9057), Value(0.5), TX(123), Value(0.6)}; invoke(t127007, NM(128), SITE(79457), t127008, uint32_t(4)); }); });
Value G22_58891 = TX(9058);
(void)({ const Value t127009 = P15_58886; ({ const Value t127010[] = {G22_58891}; invoke(t127009, NM(116), SITE(79458), t127010, uint32_t(1)); }); });
(void)({ const Value t127011 = P15_58886; ({ const Value t127012[] = {G22_58891, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.6), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t127011, NM(127), SITE(79459), t127012, uint32_t(4)); }); });
(void)({ const Value t127013 = P15_58886; ({ const Value t127014[] = {TX(9059), Value(0.5), TX(123), Value(0.8)}; invoke(t127013, NM(117), SITE(79460), t127014, uint32_t(4)); }); });
(void)({ const Value t127015 = P15_58886; ({ const Value t127016[] = {TX(287), TX(9060)}; invoke(t127015, NM(133), SITE(79461), t127016, uint32_t(2)); }); });
if (!truthy(get(get(P15_58886, NM(171), SITE(79462)), NM(1185), SITE(79463)))) {
{
Value U2_58897 = TX(9061);
(void)({ const Value t127017 = P15_58886; ({ const Value t127018[] = {U2_58897}; invoke(t127017, NM(129), SITE(79464), t127018, uint32_t(1)); }); });
(void)({ const Value t127019 = P15_58886; ({ const Value t127020[] = {TX(9061), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127019, NM(131), SITE(79465), t127020, uint32_t(4)); }); });
(void)({ const Value t127021 = P15_58886; ({ const Value t127022[] = {TX(9062), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127021, NM(131), SITE(79466), t127022, uint32_t(4)); }); });
(void)({ const Value t127023 = P15_58886; ({ const Value t127024[] = {U2_58897, Value(0.4), TX(123), Value(0.6)}; invoke(t127023, NM(128), SITE(79467), t127024, uint32_t(4)); }); });
Value W9_58898 = TX(9063);
(void)({ const Value t127025 = P15_58886; ({ const Value t127026[] = {W9_58898}; invoke(t127025, NM(116), SITE(79468), t127026, uint32_t(1)); }); });
(void)({ const Value t127027 = P15_58886; ({ const Value t127028[] = {W9_58898, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t127027, NM(127), SITE(79469), t127028, uint32_t(4)); }); });
(void)({ const Value t127029 = P15_58886; ({ const Value t127030[] = {W9_58898, Value(0.4), TX(123), Value(0.6)}; invoke(t127029, NM(117), SITE(79470), t127030, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 30254
Value w8946(const Call& c) { (void)c;     Value P15_59338 = c[0]; 
Value d_59339 = TX(9710);
(void)({ const Value t130010 = P15_59338; ({ const Value t130011[] = {d_59339, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130010, NM(127), SITE(80658), t130011, uint32_t(4)); }); });
(void)({ const Value t130012 = P15_59338; ({ const Value t130013[] = {TX(9711), Value(0.8), TX(281), Value(0.5)}; invoke(t130012, NM(117), SITE(80659), t130013, uint32_t(4)); }); });
(void)({ const Value t130014 = P15_59338; ({ const Value t130015[] = {TX(9712), Value(0.8), TX(281), Value(0.5)}; invoke(t130014, NM(117), SITE(80660), t130015, uint32_t(4)); }); });
return undefined;
}
// rear 31340
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59585 = c[0]; 
(void)({ const Value t131867 = P15_59585; ({ const Value t131868[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t131867, NM(150), SITE(81373), t131868, uint32_t(3)); }); });
(void)({ const Value t131869 = P15_59585; ({ const Value t131870[] = {TX(10055), TX(70)}; invoke(t131869, NM(116), SITE(81374), t131870, uint32_t(2)); }); });
Value s2_59586 = TX(10056);
(void)({ const Value t131871 = P15_59585; ({ const Value t131872[] = {s2_59586, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t131871, NM(116), SITE(81375), t131872, uint32_t(2)); }); });
(void)({ const Value t131873 = P15_59585; ({ const Value t131874[] = {s2_59586, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t131873, NM(127), SITE(81376), t131874, uint32_t(4)); }); });
(void)({ const Value t131875 = P15_59585; ({ const Value t131876[] = {s2_59586, Value(0.4), TX(70), Value(0.8)}; invoke(t131875, NM(117), SITE(81377), t131876, uint32_t(4)); }); });
Value half6_59587 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_59588 = ({ Arr* t131877 = array(7); t131877->push(listed({Value(0.0), Value(27.4)})); t131877->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t131877->push(listed({Value(35.6), Value(30.8)})); t131877->push(listed({Value(42.0), Value(33.4)})); t131877->push(listed({Value(47.6), Value(31.2)})); t131877->push(listed({Value(50.0), Value(27.0)})); spread(t131877, half6_59587); Value{t131877}; });
(void)({ const Value t131878[] = {P15_59585, ({ const Value t131879[] = {o_59588}; call(G.hull2_835, undefined, t131879, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1470), {Value(0.5), Value(0.4)})}; call(G.shell2_839, undefined, t131878, uint32_t(5)); });
(void)({ const Value t131880[] = {P15_59585, TX(10057), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(0.78), TX(281), Value(0.12)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t131880, uint32_t(5)); });
(void)({ const Value t131881 = P15_59585; ({ const Value t131882[] = {TX(10058), Value(0.5), TX(113), Value(0.25)}; invoke(t131881, NM(117), SITE(81378), t131882, uint32_t(4)); }); });
Value g_59589 = ({ const Value t131883[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131883, uint32_t(1)); });
(void)({ const Value t131884 = P15_59585; ({ const Value t131885[] = {g_59589, TX(70)}; invoke(t131884, NM(116), SITE(81379), t131885, uint32_t(2)); }); });
Value q2_59590 = ({ const Value t131886[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t131886, uint32_t(1)); });
(void)({ const Value t131887 = P15_59585; ({ const Value t131888[] = {q2_59590, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t131887, NM(127), SITE(81380), t131888, uint32_t(4)); }); });
{ double y_59594 = 105.0;
for (; (y_59594 < 123.0); (void)(y_59594 = (y_59594 + 1.7))) {
(void)({ const Value t131890 = P15_59585; ({ const Value t131891[] = {glue({TX(7428), Value(y_59594), TX(10059), Value(y_59594)}), Value(0.15), TX(70), Value(0.4)}; invoke(t131890, NM(117), SITE(81381), t131891, uint32_t(4)); }); });
} }
(void)({ const Value t131892 = P15_59585; ({ const Value t131893[] = {TX(10060), TX(70)}; invoke(t131892, NM(116), SITE(81382), t131893, uint32_t(2)); }); });
(void)({ const Value t131894 = P15_59585; ({ const Value t131895[] = {TX(10061), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t131894, NM(117), SITE(81383), t131895, uint32_t(4)); }); });
(void)({ const Value t131896 = P15_59585; ({ const Value t131897[] = {({ const Value t131898[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131898, uint32_t(5)); }), TX(70)}; invoke(t131896, NM(116), SITE(81384), t131897, uint32_t(2)); }); });
(void)({ const Value t131899 = P15_59585; ({ const Value t131900[] = {TX(10062), Value(0.45), TX(123), Value(0.7)}; invoke(t131899, NM(128), SITE(81385), t131900, uint32_t(4)); }); });
(void)({ const Value t131901 = P15_59585; ({ const Value t131902[] = {({ const Value t131903[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull2_835, undefined, t131903, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.6), TX(113), Value(0.15)}), listed({Value(0.75), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t131901, NM(127), SITE(81386), t131902, uint32_t(4)); }); });
(void)({ const Value t131904 = P15_59585; ({ const Value t131905[] = {TX(10063), Value(0.4), TX(281), Value(0.5)}; invoke(t131904, NM(117), SITE(81387), t131905, uint32_t(4)); }); });
(void)({ const Value t131906 = P15_59585; ({ const Value t131907[] = {TX(10064), Value(0.9), TX(70), Value(0.85)}; invoke(t131906, NM(117), SITE(81388), t131907, uint32_t(4)); }); });
(void)({ const Value t131908 = P15_59585; ({ const Value t131909[] = {TX(10065), Value(0.6), TX(70), Value(0.8)}; invoke(t131908, NM(128), SITE(81389), t131909, uint32_t(4)); }); });
Value t_59591 = TX(10066);
(void)({ const Value t131910 = P15_59585; ({ const Value t131911[] = {t_59591, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t131910, NM(129), SITE(81390), t131911, uint32_t(2)); }); });
(void)({ const Value t131912 = P15_59585; ({ const Value t131913[] = {TX(60), TX(10067), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t131912, NM(133), SITE(81391), t131913, uint32_t(3)); }); });
(void)({ const Value t131914 = P15_59585; ({ const Value t131915[] = {TX(279), TX(10068), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t131914, NM(133), SITE(81392), t131915, uint32_t(3)); }); });
(void)({ const Value t131916 = P15_59585; ({ const Value t131917[] = {TX(279), TX(10069), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t131916, NM(133), SITE(81393), t131917, uint32_t(3)); }); });
if (!truthy(({ const Value t131918[] = {P15_59585, TX(279)}; call(G.on_841, undefined, t131918, uint32_t(2)); }))) {
{
(void)({ const Value t131919 = P15_59585; ({ const Value t131920[] = {TX(10067), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t131919, NM(135), SITE(81394), t131920, uint32_t(4)); }); });
}
}
{ double i_59595 = 0.0;
for (; (i_59595 < 6.0); (i_59595 = (i_59595 + 1.0))) {
(void)({ const Value t131922 = P15_59585; ({ const Value t131923[] = {glue({TX(89), Value((56.0 + (i_59595 * 1.6))), TX(1), Value((82.0 + (i_59595 * 1.7))), TX(124), Value((60.0 + i_59595)), TX(1), Value((83.0 + (i_59595 * 1.4))), TX(67), Value((64.0 + (i_59595 * 0.4))), TX(1), Value((83.4 + (i_59595 * 1.3))), TX(67), Value((70.0 - (i_59595 * 0.3))), TX(1), Value((82.6 + (i_59595 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t131922, NM(128), SITE(81395), t131923, uint32_t(4)); }); });
} }
(void)({ const Value t131924 = P15_59585; ({ const Value t131925[] = {t_59591, Value(0.4), TX(70), Value(0.7)}; invoke(t131924, NM(128), SITE(81396), t131925, uint32_t(4)); }); });
Value r4_59592 = TX(10070);
(void)({ const Value t131926 = P15_59585; ({ const Value t131927[] = {r4_59592, TX(281), Value(0.6)}; invoke(t131926, NM(129), SITE(81397), t131927, uint32_t(3)); }); });
(void)({ const Value t131928 = P15_59585; ({ const Value t131929[] = {TX(144), TX(10071), listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t131928, NM(133), SITE(81398), t131929, uint32_t(3)); }); });
(void)({ const Value t131930 = P15_59585; ({ const Value t131931[] = {TX(143), TX(10072), listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t131930, NM(133), SITE(81399), t131931, uint32_t(3)); }); });
for (Walk t131932(listed({Value(50.0), Value(53.0), Value(56.0)})); t131932.next();) { Value x_59596 = t131932.now();
(void)({ const Value t131933 = P15_59585; ({ const Value t131934[] = {glue({TX(89), x_59596, TX(10073), x_59596, TX(1), Value((58.4 - ((num(x_59596) - 47.0) * 0.08)))}), Value(0.22), listed({Value(96.0), Value(92.0), Value(84.0)}), Value(0.6)}; invoke(t131933, NM(128), SITE(81400), t131934, uint32_t(4)); }); });
}
Value f3_59593 = TX(10074);
(void)({ const Value t131935 = P15_59585; ({ const Value t131936[] = {f3_59593, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.2), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t131935, NM(127), SITE(81401), t131936, uint32_t(4)); }); });
(void)({ const Value t131937 = P15_59585; ({ const Value t131938[] = {f3_59593, Value(0.4), TX(123), Value(0.6)}; invoke(t131937, NM(117), SITE(81402), t131938, uint32_t(4)); }); });
(void)({ const Value t131939 = P15_59585; ({ const Value t131940[] = {({ const Value t131941[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t131941, uint32_t(5)); }), TX(70)}; invoke(t131939, NM(116), SITE(81403), t131940, uint32_t(2)); }); });
(void)({ const Value t131942 = P15_59585; ({ const Value t131943[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t131942, NM(136), SITE(81404), t131943, uint32_t(4)); }); });
(void)({ const Value t131944 = P15_59585; ({ const Value t131945[] = {TX(10075), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t131944, NM(129), SITE(81405), t131945, uint32_t(2)); }); });
(void)({ const Value t131946 = P15_59585; ({ const Value t131947[] = {TX(10076), Value(0.5), TX(123), Value(0.8)}; invoke(t131946, NM(128), SITE(81406), t131947, uint32_t(4)); }); });
(void)({ const Value t131948 = P15_59585; ({ const Value t131949[] = {({ const Value t131950[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t131950, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t131948, NM(129), SITE(81407), t131949, uint32_t(2)); }); });
(void)({ const Value t131951 = P15_59585; ({ const Value t131952[] = {({ const Value t131953[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t131953, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t131951, NM(129), SITE(81408), t131952, uint32_t(2)); }); });
(void)({ const Value t131954 = P15_59585; ({ const Value t131955[] = {({ const Value t131956[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t131956, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t131954, NM(135), SITE(81409), t131955, uint32_t(4)); }); });
(void)({ const Value t131957 = P15_59585; ({ const Value t131958[] = {({ const Value t131959[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_838, undefined, t131959, uint32_t(3)); }), TX(70)}; invoke(t131957, NM(129), SITE(81410), t131958, uint32_t(2)); }); });
(void)({ const Value t131960 = P15_59585; ({ const Value t131961[] = {({ const Value t131962[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t131962, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t131960, NM(128), SITE(81411), t131961, uint32_t(4)); }); });
(void)({ const Value t131963 = P15_59585; ({ const Value t131964[] = {TX(10077), Value(0.35), TX(123), Value(0.4)}; invoke(t131963, NM(128), SITE(81412), t131964, uint32_t(4)); }); });
return undefined;
}
// draw 32696
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59979 = c[0]; 
(void)({ const Value t134172 = P15_59979; ({ const Value t134173[] = {({ const Value t134174[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134174, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t134172, NM(117), SITE(82286), t134173, uint32_t(4)); }); });
(void)({ const Value t134175 = P15_59979; ({ const Value t134176[] = {({ const Value t134177[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t134177, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t134175, NM(117), SITE(82287), t134176, uint32_t(4)); }); });
(void)({ const Value t134178 = P15_59979; ({ const Value t134179[] = {({ const Value t134180[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_805, undefined, t134180, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t134178, NM(117), SITE(82288), t134179, uint32_t(4)); }); });
for (Walk t134181(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t134181.next();) { const Value t134182 = listOf(t134181.now()); Value x_59981 = element(t134182, 0.0); Value y_59982 = element(t134182, 1.0);
(void)({ const Value t134183 = P15_59979; ({ const Value t134184[] = {glue({TX(89), Value((num(x_59981) * 6.0)), TX(1), Value(((num(y_59982) * 8.0) + 1.8)), TX(69), Value((num(x_59981) * (less(y_59982, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_59982) * 17.0) + 2.0)), TX(69), Value((num(x_59981) * (less(y_59982, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_59982) * 17.0) - 1.6)), TX(69), Value((num(x_59981) * 7.0)), TX(1), Value(((num(y_59982) * 8.0) - 2.0)), TX(91)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134183, NM(116), SITE(82289), t134184, uint32_t(2)); }); });
}
Value H7_59980 = TX(10528);
(void)({ const Value t134185 = P15_59979; ({ const Value t134186[] = {H7_59980, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134185, NM(116), SITE(82290), t134186, uint32_t(2)); }); });
(void)({ const Value t134187 = P15_59979; ({ const Value t134188[] = {H7_59980, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t134187, NM(127), SITE(82291), t134188, uint32_t(4)); }); });
(void)({ const Value t134189 = P15_59979; ({ const Value t134190[] = {H7_59980, Value(0.4), TX(70), Value(0.85)}; invoke(t134189, NM(117), SITE(82292), t134190, uint32_t(4)); }); });
(void)({ const Value t134191 = P15_59979; ({ const Value t134192[] = {TX(10529), Value(0.3), TX(70), Value(0.5)}; invoke(t134191, NM(117), SITE(82293), t134192, uint32_t(4)); }); });
(void)({ const Value t134193 = P15_59979; ({ const Value t134194[] = {({ const Value t134195[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box5_806, undefined, t134195, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t134193, NM(116), SITE(82294), t134194, uint32_t(2)); }); });
return undefined;
}
// function 34450
Value w9107(const Call& c) { (void)c;   const Value h4_60396 = c.fn->held_()[0];  Value n3_60397 = c[0]; 
return ({ const Value t137501[] = {({ const Value t137502 = h4_60396; ({ const Value t137503[] = {n3_60397, add(n3_60397, Value(2.0))}; invoke(t137502, NM(74), SITE(83461), t137503, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(83460)), undefined, t137501, uint32_t(2)); });
}
// draw 35381
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60829 = c[0]; Value L5_60830 = c[1]; Value X_60831 = c[2]; 
const Value t139151 = listOf(({ const Value t139150[] = {P15_60829, L5_60830, X_60831, made(SHAPE(1477), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap_926, undefined, t139150, uint32_t(4)); })); Value x_60832 = element(t139151, 0.0); Value y_60833 = element(t139151, 1.0);
(void)({ const Value t139152[] = {P15_60829, ({ const Value t139153[] = {Value((num(x_60832) * 0.66)), Value(0.0), Value((num(x_60832) * 0.6)), Value((num(y_60833) - 8.0))}; call(G.two3_935, undefined, t139153, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_928, undefined, t139152, uint32_t(4)); });
(void)({ const Value t139154[] = {P15_60829, Value((num(x_60832) * 0.66)), Value((num(x_60832) * 0.6)), Value(0.0), Value((num(y_60833) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_923, undefined, t139154, uint32_t(7)); });
(void)({ const Value t139155[] = {P15_60829, Value((num(x_60832) * 0.33)), Value((num(x_60832) * 0.31)), Value((num(L5_60830) * 0.22)), Value((num(L5_60830) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1486), {Value(14.0), Value(12.0)})}; call(G.swell_923, undefined, t139155, uint32_t(8)); });
if (!truthy(get(get(P15_60829, NM(171), SITE(83975)), NM(655), SITE(83976)))) {
(void)({ const Value t139156[] = {P15_60829, ({ const Value t139157[] = {Value((num(x_60832) * 0.33)), Value((num(L5_60830) * 0.22)), Value((num(x_60832) * 0.31)), Value((num(L5_60830) * 0.8))}; call(G.between_937, undefined, t139157, uint32_t(4)); }), Value(0.0), y_60833, Value(0.13)}; call(G.raise_929, undefined, t139156, uint32_t(5)); });
}
double a2_60834 = (num(x_60832) * 0.2); double b_60835 = (num(L5_60830) * 0.42); double c2_60836 = (num(L5_60830) * 0.64);
(void)({ const Value t139158[] = {P15_60829, listed({listed({Value((-a2_60834)), Value(b_60835)}), listed({Value(a2_60834), Value(b_60835)}), listed({Value(a2_60834), Value(c2_60836)}), listed({Value((-a2_60834)), Value(c2_60836)})}), made(SHAPE(1494), {Value(1.0), Value(2.2)})}; call(G.hole3_930, undefined, t139158, uint32_t(3)); });
{ double i_60837 = 1.0;
for (; (i_60837 < 7.0); (i_60837 = (i_60837 + 1.0))) {
{
double e_60838 = (b_60835 + (((c2_60836 - b_60835) * i_60837) / 7.0));
(void)({ const Value t139160 = P15_60829; ({ const Value t139161[] = {glue({TX(89), ({ const Value t139162[] = {Value(((-a2_60834) + 0.6))}; call(G.N3_922, undefined, t139162, uint32_t(1)); }), TX(1), ({ const Value t139163[] = {Value(e_60838)}; call(G.N3_922, undefined, t139163, uint32_t(1)); }), TX(69), ({ const Value t139164[] = {Value((a2_60834 - 0.6))}; call(G.N3_922, undefined, t139164, uint32_t(1)); }), TX(1), ({ const Value t139165[] = {Value(e_60838)}; call(G.N3_922, undefined, t139165, uint32_t(1)); })}), Value(1.3), TX(119), Value(1.0)}; invoke(t139160, NM(117), SITE(83977), t139161, uint32_t(4)); }); });
(void)({ const Value t139166 = P15_60829; ({ const Value t139167[] = {glue({TX(89), ({ const Value t139168[] = {Value(((-a2_60834) + 0.6))}; call(G.N3_922, undefined, t139168, uint32_t(1)); }), TX(1), ({ const Value t139169[] = {Value((e_60838 + 0.5))}; call(G.N3_922, undefined, t139169, uint32_t(1)); }), TX(69), ({ const Value t139170[] = {Value((a2_60834 - 0.6))}; call(G.N3_922, undefined, t139170, uint32_t(1)); }), TX(1), ({ const Value t139171[] = {Value((e_60838 + 0.5))}; call(G.N3_922, undefined, t139171, uint32_t(1)); })}), Value(0.35), TX(129), Value(0.8)}; invoke(t139166, NM(117), SITE(83978), t139167, uint32_t(4)); }); });
}
} }
(void)({ const Value t139172 = P15_60829; ({ const Value t139173[] = {({ const Value t139174[] = {Value(((-num(x_60832)) * 0.74)), Value(1.0), Value((num(x_60832) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139174, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139172, NM(116), SITE(83979), t139173, uint32_t(3)); }); });
return undefined;
}
// after 36540
Value w9300(const Call& c) { (void)c;     Value D11_61383 = c[0]; Value P15_61384 = c[1]; Value far8_61385 = c[2]; 
if (truthy(get(D11_61383, NM(294), SITE(84683)))) {
return undefined;
}
double m3_61386 = (truthy(far8_61385) ? 28.0 : 0.0); Value F6_61387 = ({ const Value t140852 = D11_61383; ({ const Value t140853[] = {({ const Value t140854 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t140855[] = {Value(function(w9301, "", 1, {Value(m3_61386)}, 2))}; invoke(t140854, NM(16), SITE(84684), t140855, uint32_t(1)); }); })}; invoke(t140852, NM(124), SITE(84685), t140853, uint32_t(1)); }); });
(void)({ const Value t140856 = P15_61384; ({ const Value t140857[] = {F6_61387, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140856, NM(116), SITE(84686), t140857, uint32_t(2)); }); });
(void)({ const Value t140858 = P15_61384; ({ const Value t140859[] = {F6_61387, Value((num(get(D11_61383, NM(103), SITE(84687))) * (42.0 + m3_61386))), Value((num(get(D11_61383, NM(103), SITE(84688))) * (62.0 + m3_61386))), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t140858, NM(131), SITE(84689), t140859, uint32_t(4)); }); });
(void)({ const Value t140860 = P15_61384; ({ const Value t140861[] = {({ const Value t140862 = D11_61383; ({ const Value t140863[] = {listed({listed({Value((50.0 + m3_61386)), Value(46.0)}), listed({Value((45.0 + m3_61386)), Value(24.0)}), listed({Value((42.0 + m3_61386)), Value(6.0)}), listed({Value((42.0 + m3_61386)), Value((-8.0))}), listed({Value((46.0 + m3_61386)), Value((-16.0))})}), Value(false)}; invoke(t140862, NM(124), SITE(84690), t140863, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t140860, NM(117), SITE(84691), t140861, uint32_t(4)); }); });
for (Walk t140864(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t140864.next();) { const Value t140865 = listOf(t140864.now()); Value x_61392 = element(t140865, 0.0); Value y_61393 = element(t140865, 1.0);
(void)({ const Value t140866 = P15_61384; ({ const Value t140867[] = {({ const Value t140868 = D11_61383; ({ const Value t140869[] = {({ const Value t140872 = ({ const Value t140870 = D11_61383; ({ const Value t140871[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t140870, NM(15), SITE(84692), t140871, uint32_t(3)); }); }); ({ const Value t140873[] = {Value(function(w9302, "", 1, {x_61392, Value(m3_61386), y_61393}, 2))}; invoke(t140872, NM(16), SITE(84693), t140873, uint32_t(1)); }); })}; invoke(t140868, NM(124), SITE(84694), t140869, uint32_t(1)); }); }), TX(152)}; invoke(t140866, NM(116), SITE(84695), t140867, uint32_t(2)); }); });
}
if (truthy(far8_61385)) {
return undefined;
}

(void)f9303(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_61384, D11_61383);
(void)f9303(listed({({ const Value t140874 = D11_61383; ({ const Value t140875[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t140874, NM(81), SITE(84696), t140875, uint32_t(3)); }); }), ({ const Value t140876 = D11_61383; ({ const Value t140877[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t140876, NM(81), SITE(84697), t140877, uint32_t(3)); }); })}), 3.4, P15_61384, D11_61383);
(void)f9303(listed({({ const Value t140878 = D11_61383; ({ const Value t140879[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t140878, NM(81), SITE(84698), t140879, uint32_t(3)); }); }), ({ const Value t140880 = D11_61383; ({ const Value t140881[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t140880, NM(81), SITE(84699), t140881, uint32_t(3)); }); })}), 3.2, P15_61384, D11_61383);
return undefined;
}
// function 37195
Value w9341(const Call& c) { (void)c;   Box* u_61523 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t141691 = listOf(c[0]); Value a2_61524 = element(t141691, 0.0); Value b_61525 = element(t141691, 1.0); 
return listed({add(u_61523->v, a2_61524), add(Value(((-28.0) - ((num(u_61523->v) - 46.0) * 0.12))), b_61525)});
}
// n 38942
Value w9511(const Call& c) { (void)c;     Value r4_62209 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t142918[] = {Value(4.0)}; call(r4_62209, undefined, t142918, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// n 38945
Value w9514(const Call& c) { (void)c;      
return Value(11.0);
}
// spikes 41402
Value w9673(const Call& c) { (void)c;     Value P15_63073 = c[0]; Value l_63074 = c[1]; Value q2_63075 = c[2]; 
const Value t144843 = P15_63073; needObject(t144843); Value c2_63076 = get(t144843, NM(186), SITE(87238));
(void)({ const Value t144844 = c2_63076; invoke(t144844, NM(119), SITE(87239), nullptr, uint32_t(0)); });
for (Walk t144845(l_63074); t144845.next();) { const Value t144846 = listOf(t144845.now()); Value a2_63077 = element(t144846, 0.0); Value b_63078 = element(t144846, 1.0); Value w_63079 = element(t144846, 2.0); Value h4_63080 = element(t144846, 3.0);
{
(void)({ const Value t144847 = c2_63076; ({ const Value t144848[] = {({ const Value t144849 = P15_63073; ({ const Value t144850[] = {Value((num(a2_63077) - (num(w_63079) / 2.0)))}; invoke(t144849, NM(477), SITE(87240), t144850, uint32_t(1)); }); }), ({ const Value t144851 = P15_63073; ({ const Value t144852[] = {b_63078}; invoke(t144851, NM(560), SITE(87241), t144852, uint32_t(1)); }); })}; invoke(t144847, NM(326), SITE(87242), t144848, uint32_t(2)); }); });
(void)({ const Value t144853 = c2_63076; ({ const Value t144854[] = {({ const Value t144855 = P15_63073; ({ const Value t144856[] = {Value((num(a2_63077) - (num(w_63079) * 0.4)))}; invoke(t144855, NM(477), SITE(87243), t144856, uint32_t(1)); }); }), ({ const Value t144857 = P15_63073; ({ const Value t144858[] = {add(b_63078, Value((num(h4_63080) * 0.34)))}; invoke(t144857, NM(560), SITE(87244), t144858, uint32_t(1)); }); })}; invoke(t144853, NM(276), SITE(87245), t144854, uint32_t(2)); }); });
(void)({ const Value t144859 = c2_63076; ({ const Value t144860[] = {({ const Value t144861 = P15_63073; ({ const Value t144862[] = {Value((num(a2_63077) - (num(w_63079) * 0.62)))}; invoke(t144861, NM(477), SITE(87246), t144862, uint32_t(1)); }); }), ({ const Value t144863 = P15_63073; ({ const Value t144864[] = {add(b_63078, Value((num(h4_63080) * 0.36)))}; invoke(t144863, NM(560), SITE(87247), t144864, uint32_t(1)); }); })}; invoke(t144859, NM(276), SITE(87248), t144860, uint32_t(2)); }); });
(void)({ const Value t144865 = c2_63076; ({ const Value t144866[] = {({ const Value t144867 = P15_63073; ({ const Value t144868[] = {a2_63077}; invoke(t144867, NM(477), SITE(87249), t144868, uint32_t(1)); }); }), ({ const Value t144869 = P15_63073; ({ const Value t144870[] = {add(b_63078, h4_63080)}; invoke(t144869, NM(560), SITE(87250), t144870, uint32_t(1)); }); })}; invoke(t144865, NM(276), SITE(87251), t144866, uint32_t(2)); }); });
(void)({ const Value t144871 = c2_63076; ({ const Value t144872[] = {({ const Value t144873 = P15_63073; ({ const Value t144874[] = {add(a2_63077, Value((num(w_63079) * 0.62)))}; invoke(t144873, NM(477), SITE(87252), t144874, uint32_t(1)); }); }), ({ const Value t144875 = P15_63073; ({ const Value t144876[] = {add(b_63078, Value((num(h4_63080) * 0.36)))}; invoke(t144875, NM(560), SITE(87253), t144876, uint32_t(1)); }); })}; invoke(t144871, NM(276), SITE(87254), t144872, uint32_t(2)); }); });
(void)({ const Value t144877 = c2_63076; ({ const Value t144878[] = {({ const Value t144879 = P15_63073; ({ const Value t144880[] = {add(a2_63077, Value((num(w_63079) * 0.4)))}; invoke(t144879, NM(477), SITE(87255), t144880, uint32_t(1)); }); }), ({ const Value t144881 = P15_63073; ({ const Value t144882[] = {add(b_63078, Value((num(h4_63080) * 0.34)))}; invoke(t144881, NM(560), SITE(87256), t144882, uint32_t(1)); }); })}; invoke(t144877, NM(276), SITE(87257), t144878, uint32_t(2)); }); });
(void)({ const Value t144883 = c2_63076; ({ const Value t144884[] = {({ const Value t144885 = P15_63073; ({ const Value t144886[] = {add(a2_63077, Value((num(w_63079) / 2.0)))}; invoke(t144885, NM(477), SITE(87258), t144886, uint32_t(1)); }); }), ({ const Value t144887 = P15_63073; ({ const Value t144888[] = {b_63078}; invoke(t144887, NM(560), SITE(87259), t144888, uint32_t(1)); }); })}; invoke(t144883, NM(276), SITE(87260), t144884, uint32_t(2)); }); });
(void)({ const Value t144889 = c2_63076; invoke(t144889, NM(277), SITE(87261), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144892 = ({ const Value t144890 = P15_63073; ({ const Value t144891[] = {q2_63075}; invoke(t144890, NM(178), SITE(87262), t144891, uint32_t(1)); }); }); set(c2_63076, NM(27), t144892, SITE(87263)); t144892; });
(void)({ const Value t144893 = c2_63076; invoke(t144893, NM(204), SITE(87264), nullptr, uint32_t(0)); });
if (less(get(P15_63073, NM(302), SITE(87265)), Value(1.2), 1)) {
{
(void)({ const Value t144894 = get(P15_63073, NM(633), SITE(87266)); set(c2_63076, NM(289), t144894, SITE(87267)); t144894; });
(void)({ const double t144895 = 0.7; set(c2_63076, NM(290), Value(t144895), SITE(87268)); t144895; });
(void)({ const Value t144896 = c2_63076; invoke(t144896, NM(291), SITE(87269), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41624
Value w9687(const Call& c) { (void)c;   const Value l_63132 = c.fn->held_()[0]; const Value T6_63133 = c.fn->held_()[1];  Value p_63138 = c[0]; 
return listed({listed({Value(f9686(p_63138, l_63132, T6_63133)), Value((-0.2))}), listed({Value(f9686(p_63138, l_63132, T6_63133)), Value(1.05)})});
}
// function 42645
Value w9835(const Call& c) { (void)c;   const Value s2_63791 = c.fn->held_()[0];  Value i_63792 = c[0]; 
return ({ const Value t146790[] = {({ const Value t146791 = s2_63791; ({ const Value t146792[] = {i_63792, add(i_63792, Value(2.0))}; invoke(t146791, NM(74), SITE(88489), t146792, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(88488)), undefined, t146790, uint32_t(2)); });
}
// waterfall 43234
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64089 = c[0]; Value i_64090 = c[1]; Value T6_64091 = c[2]; 
const Value t147488 = K2_64089; needObject(t147488); Value c2_64092 = get(t147488, NM(186), SITE(88978)); Value css12_64093 = get(t147488, NM(555), SITE(88979)); Value L5_64094 = get(t147488, NM(207), SITE(88980)); const Value t147489 = T6_64091; needObject(t147489); Value m3_64095 = get(t147489, NM(302), SITE(88981)); Value X_64096 = get(t147489, NM(477), SITE(88982)); Value y_64097 = get(t147489, NM(8), SITE(88983)); Value r4_64098 = get(t147489, NM(61), SITE(88984)); double h4_64099 = (44.0 + (40.0 * num(({ const Value t147490[] = {Value(1.0)}; call(r4_64098, undefined, t147490, uint32_t(1)); })))); double w_64100 = (85.0 + (55.0 * num(({ const Value t147491[] = {Value(2.0)}; call(r4_64098, undefined, t147491, uint32_t(1)); })))); Value foot8_64103 = Value(function(w9890, "foot8", 1, {i_64090, K2_64089, Value(w_64100)}, 2)); double n3_64104 = 16.0;
Value wood5_64106 = ({ const Value t147492 = T6_64091; ({ const Value t147493[] = {(less(get(K2_64089, NM(613), SITE(88985)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t147492, NM(559), SITE(88986), t147493, uint32_t(1)); }); });
(void)({ const Value t147494 = c2_64092; invoke(t147494, NM(119), SITE(88987), nullptr, uint32_t(0)); });
(void)f9891(Value(function(w9892, "", 1, {i_64090, K2_64089, Value(w_64100), Value(h4_64099)}, 2)), 1.0, n3_64104, c2_64092, X_64096, w_64100, m3_64095, y_64097);
(void)f9891(Value(function(w9893, "", 1, {K2_64089, i_64090, Value(w_64100)}, 2)), (-1.0), n3_64104, c2_64092, X_64096, w_64100, m3_64095, y_64097);
(void)({ const Value t147495 = c2_64092; invoke(t147495, NM(277), SITE(88988), nullptr, uint32_t(0)); });
(void)({ const Value t147496 = wood5_64106; set(c2_64092, NM(27), t147496, SITE(88989)); t147496; });
(void)({ const Value t147497 = c2_64092; invoke(t147497, NM(204), SITE(88990), nullptr, uint32_t(0)); });
(void)({ const Value t147498 = get(T6_64091, NM(49), SITE(88991)); set(c2_64092, NM(289), t147498, SITE(88992)); t147498; });
(void)({ const double t147499 = 0.7; set(c2_64092, NM(290), Value(t147499), SITE(88993)); t147499; });
(void)({ const Value t147500 = c2_64092; invoke(t147500, NM(35), SITE(88994), nullptr, uint32_t(0)); });
(void)({ const Value t147501 = c2_64092; const Value t147503 = get(t147501, NM(30), SITE(88995)); const double t147504 = (num(t147503) * 0.5); set(t147501, NM(30), Value(t147504), SITE(88996)); t147504; });
(void)({ const Value t147505 = c2_64092; invoke(t147505, NM(291), SITE(88997), nullptr, uint32_t(0)); });
(void)({ const Value t147506 = c2_64092; invoke(t147506, NM(40), SITE(88998), nullptr, uint32_t(0)); });
(void)({ const Value t147507 = c2_64092; invoke(t147507, NM(119), SITE(88999), nullptr, uint32_t(0)); });
(void)f9891(Value(function(w9894, "", 1, {foot8_64103, Value(h4_64099), i_64090, K2_64089, Value(w_64100)}, 2)), 1.0, n3_64104, c2_64092, X_64096, w_64100, m3_64095, y_64097);
(void)f9891(foot8_64103, (-1.0), n3_64104, c2_64092, X_64096, w_64100, m3_64095, y_64097);
(void)({ const Value t147508 = c2_64092; invoke(t147508, NM(277), SITE(89000), nullptr, uint32_t(0)); });
(void)({ const Value t147511 = ({ const Value t147509 = T6_64091; ({ const Value t147510[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t147509, NM(559), SITE(89001), t147510, uint32_t(1)); }); }); set(c2_64092, NM(27), t147511, SITE(89002)); t147511; });
(void)({ const Value t147512 = c2_64092; invoke(t147512, NM(204), SITE(89003), nullptr, uint32_t(0)); });
(void)({ const Value t147513 = c2_64092; invoke(t147513, NM(35), SITE(89004), nullptr, uint32_t(0)); });
(void)({ const Value t147514 = c2_64092; invoke(t147514, NM(121), SITE(89005), nullptr, uint32_t(0)); });
(void)({ const Value t147520 = ({ const Value t147515[] = {({ const Value t147516 = K2_64089; ({ const Value t147517[] = {({ const Value t147518 = L5_64094; ({ const Value t147519[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t147518, NM(193), SITE(89006), t147519, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t147516, NM(556), SITE(89007), t147517, uint32_t(3)); }); }), Value(0.55)}; call(css12_64093, undefined, t147515, uint32_t(2)); }); set(c2_64092, NM(289), t147520, SITE(89008)); t147520; });
(void)({ const double t147521 = Jmax(0.6, (0.5 * num(m3_64095))); set(c2_64092, NM(290), Value(t147521), SITE(89009)); t147521; });
(void)({ const Value t147522 = TX(225); set(c2_64092, NM(303), t147522, SITE(89010)); t147522; });
(void)({ const Value t147523 = c2_64092; invoke(t147523, NM(119), SITE(89011), nullptr, uint32_t(0)); });
{ double e_64124 = 0.0;
for (; (e_64124 < 26.0); (e_64124 = (e_64124 + 1.0))) {
{
double a2_64125 = ((num(({ const Value t147525[] = {Value(3.0), Value(e_64124)}; call(r4_64098, undefined, t147525, uint32_t(2)); })) - 0.5) * 2.0); double b_64126 = ({ double t147527 = f9888(Value(a2_64125), h4_64099, i_64090); (t147527 * (0.3 + (0.7 * num(({ const Value t147526[] = {Value(4.0), Value(e_64124)}; call(r4_64098, undefined, t147526, uint32_t(2)); }))))); }); double d_64127 = (6.0 + (12.0 * num(({ const Value t147528[] = {Value(5.0), Value(e_64124)}; call(r4_64098, undefined, t147528, uint32_t(2)); }))));
double x_64128 = (a2_64125 * w_64100);
(void)({ const Value t147529 = c2_64092; ({ const Value t147530[] = {add(X_64096, Value((x_64128 * num(m3_64095)))), Value((num(y_64097) - (b_64126 * num(m3_64095))))}; invoke(t147529, NM(326), SITE(89012), t147530, uint32_t(2)); }); });
{ double k_64129 = 1.0;
for (; (k_64129 < 4.0); (k_64129 = (k_64129 + 1.0))) {
{
(void)(x_64128 = ({ double t147533 = x_64128; (t147533 + (2.2 * (num(({ const Value t147532[] = {Value((20.0 + k_64129)), Value(e_64124)}; call(r4_64098, undefined, t147532, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t147534 = c2_64092; ({ const Value t147535[] = {add(X_64096, Value((x_64128 * num(m3_64095)))), Value((num(y_64097) - ((b_64126 - ((d_64127 * k_64129) / 3.0)) * num(m3_64095))))}; invoke(t147534, NM(276), SITE(89013), t147535, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t147536 = c2_64092; invoke(t147536, NM(291), SITE(89014), nullptr, uint32_t(0)); });
(void)({ const Value t147538 = ({ const Value t147537[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_64093, undefined, t147537, uint32_t(2)); }); set(c2_64092, NM(27), t147538, SITE(89015)); t147538; });
{ double e_64130 = 0.0;
for (; (e_64130 < 6.0); (e_64130 = (e_64130 + 1.0))) {
{
double a2_64131 = ({ double t147541 = ((-1.0) + (e_64130 / 3.0)); (t147541 + (0.1 * num(({ const Value t147540[] = {Value(30.0), Value(e_64130)}; call(r4_64098, undefined, t147540, uint32_t(2)); })))); }); double b_64132 = f9888(Value(a2_64131), h4_64099, i_64090);
(void)({ const Value t147542 = c2_64092; invoke(t147542, NM(119), SITE(89016), nullptr, uint32_t(0)); });
(void)({ const Value t147543 = c2_64092; ({ const Value t147544[] = {add(X_64096, Value(((a2_64131 * w_64100) * num(m3_64095)))), Value((num(y_64097) - (b_64132 * num(m3_64095))))}; invoke(t147543, NM(326), SITE(89017), t147544, uint32_t(2)); }); });
(void)({ const Value t147545 = c2_64092; ({ const Value t147546[] = {add(X_64096, Value((((a2_64131 * w_64100) + 9.0) * num(m3_64095)))), Value((num(y_64097) - ((b_64132 - 7.0) * num(m3_64095))))}; invoke(t147545, NM(276), SITE(89018), t147546, uint32_t(2)); }); });
(void)({ const Value t147547 = c2_64092; ({ const Value t147548[] = {add(X_64096, Value(((((a2_64131 * w_64100) + 6.0) + (8.0 * num(({ const Value t147549[] = {Value(31.0), Value(e_64130)}; call(r4_64098, undefined, t147549, uint32_t(2)); })))) * num(m3_64095)))), add(y_64097, Value((2.0 * num(m3_64095))))}; invoke(t147547, NM(276), SITE(89019), t147548, uint32_t(2)); }); });
(void)({ const Value t147550 = c2_64092; ({ const Value t147551[] = {add(X_64096, Value((((a2_64131 * w_64100) - 4.0) * num(m3_64095)))), add(y_64097, Value((2.0 * num(m3_64095))))}; invoke(t147550, NM(276), SITE(89020), t147551, uint32_t(2)); }); });
(void)({ const Value t147552 = c2_64092; invoke(t147552, NM(277), SITE(89021), nullptr, uint32_t(0)); });
(void)({ const Value t147553 = c2_64092; invoke(t147553, NM(204), SITE(89022), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147554 = c2_64092; invoke(t147554, NM(40), SITE(89023), nullptr, uint32_t(0)); });
if (less(get(K2_64089, NM(613), SITE(89024)), Value(0.4), 1)) {
{
Value Q6_64133 = f477(K2_64089, T6_64091, undefined); Value l_64134 = Value(array());
{ double e_64135 = 1.0;
for (; (e_64135 < 20.0); (e_64135 = (e_64135 + 1.0))) {
{
double a2_64136 = ((e_64135 / 10.0) - 1.0);
if (({ double t147556 = f9888(Value(a2_64136), h4_64099, i_64090); (t147556 > (f9889(Value(a2_64136), K2_64089, i_64090, w_64100) + 9.0)); })) {
(void)({ const Value t147557 = l_64134; ({ const Value t147558[] = {listed({Value((a2_64136 * w_64100)), Value(({ double t147560 = f9888(Value(a2_64136), h4_64099, i_64090); (t147560 + ((11.0 + (7.0 * std::fabs(num(({ const Value t147559[] = {get(i_64090, NM(492), SITE(89025)), Value(9.0), Value((a2_64136 * 9.0))}; call(G.noise_269, undefined, t147559, uint32_t(3)); }))))) * (1.0 - (a2_64136 * a2_64136)))); }))})}; invoke(t147557, NM(2), SITE(89026), t147558, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147561[] = {K2_64089, Q6_64133, l_64134, Value(function(w9895, "", 1, {r4_64098}, 2))}; call(G.cap_1353, undefined, t147561, uint32_t(4)); });
}
}
Value fir2_64107 = get(get(K2_64089, NM(580), SITE(89027)), NM(643), SITE(89028));
(void)({ const Value t147562 = c2_64092; invoke(t147562, NM(119), SITE(89029), nullptr, uint32_t(0)); });
{ double e_64138 = 0.0;
for (; (e_64138 < 15.0); (e_64138 = (e_64138 + 1.0))) {
{
double a2_64139 = ({ double t147565 = ((-1.02) + (e_64138 / 7.0)); (t147565 + (0.08 * num(({ const Value t147564[] = {Value(40.0), Value(e_64138)}; call(r4_64098, undefined, t147564, uint32_t(2)); })))); });
if ((std::fabs(((a2_64139 * w_64100) - 3.0)) > 11.0)) {
(void)({ const Value t147566 = K2_64089; ({ const Value t147567[] = {c2_64092, element(fir2_64107, Jmod(e_64138, 5.0)), add(X_64096, Value(((a2_64139 * w_64100) * num(m3_64095)))), Value((num(y_64097) - ((f9889(Value(a2_64139), K2_64089, i_64090, w_64100) - 0.5) * num(m3_64095)))), Value(((9.0 + (9.0 * num(({ const Value t147568[] = {Value(41.0), Value(e_64138)}; call(r4_64098, undefined, t147568, uint32_t(2)); })))) * num(m3_64095)))}; invoke(t147566, NM(581), SITE(89030), t147567, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t147569 = wood5_64106; set(c2_64092, NM(27), t147569, SITE(89031)); t147569; });
(void)({ const Value t147570 = c2_64092; invoke(t147570, NM(204), SITE(89032), nullptr, uint32_t(0)); });
(void)({ const Value t147571 = get(T6_64091, NM(49), SITE(89033)); set(c2_64092, NM(289), t147571, SITE(89034)); t147571; });
(void)({ const double t147572 = 0.6; set(c2_64092, NM(290), Value(t147572), SITE(89035)); t147572; });
(void)({ const Value t147573 = c2_64092; invoke(t147573, NM(35), SITE(89036), nullptr, uint32_t(0)); });
(void)({ const Value t147574 = c2_64092; const Value t147576 = get(t147574, NM(30), SITE(89037)); const double t147577 = (num(t147576) * 0.5); set(t147574, NM(30), Value(t147577), SITE(89038)); t147577; });
(void)({ const Value t147578 = c2_64092; invoke(t147578, NM(291), SITE(89039), nullptr, uint32_t(0)); });
(void)({ const Value t147579 = c2_64092; invoke(t147579, NM(40), SITE(89040), nullptr, uint32_t(0)); });
bool ice_64108 = less(get(K2_64089, NM(613), SITE(89041)), Value(0.6), 1); double W9_64109 = Jmax(1.6, (3.4 * num(m3_64095))); Value white2_64110 = ({ const Value t147580[] = {({ const Value t147581 = K2_64089; ({ const Value t147582[] = {get(L5_64094, NM(579), SITE(89042)), G.WHITE6_1339, Value((0.25 + (0.62 * num(get(L5_64094, NM(576), SITE(89043))))))}; invoke(t147581, NM(556), SITE(89044), t147582, uint32_t(3)); }); }), Value((ice_64108 ? 0.95 : 0.85))}; call(css12_64093, undefined, t147580, uint32_t(2)); }); double H7_64111 = f9888(Value(0.0), h4_64099, i_64090); double k__64112 = (W9_64109 / num(m3_64095));
(void)({ const Value t147583 = white2_64110; set(c2_64092, NM(27), t147583, SITE(89045)); t147583; });
(void)f9896((-1.0), (H7_64111 + 0.5), (H7_64111 * 0.5), (k__64112 * 0.4), (k__64112 * 0.9), c2_64092, X_64096, r4_64098, m3_64095, y_64097);
(void)({ const Value t147584 = c2_64092; invoke(t147584, NM(119), SITE(89046), nullptr, uint32_t(0)); });
(void)({ const Value t147585 = c2_64092; ({ const Value t147586[] = {add(X_64096, Value((((-1.0) - (k__64112 * 0.5)) * num(m3_64095)))), Value((num(y_64097) - ((H7_64111 * 0.51) * num(m3_64095))))}; invoke(t147585, NM(326), SITE(89047), t147586, uint32_t(2)); }); });
(void)({ const Value t147587 = c2_64092; ({ const Value t147588[] = {add(X_64096, Value((((-1.0) + (k__64112 * 0.5)) * num(m3_64095)))), Value((num(y_64097) - ((H7_64111 * 0.52) * num(m3_64095))))}; invoke(t147587, NM(276), SITE(89048), t147588, uint32_t(2)); }); });
(void)({ const Value t147589 = c2_64092; ({ const Value t147590[] = {add(X_64096, Value(((3.0 + (k__64112 * 0.4)) * num(m3_64095)))), Value((num(y_64097) - ((H7_64111 * 0.485) * num(m3_64095))))}; invoke(t147589, NM(276), SITE(89049), t147590, uint32_t(2)); }); });
(void)({ const Value t147591 = c2_64092; ({ const Value t147592[] = {add(X_64096, Value(((3.0 + (k__64112 * 0.4)) * num(m3_64095)))), Value((num(y_64097) - ((H7_64111 * 0.44) * num(m3_64095))))}; invoke(t147591, NM(276), SITE(89050), t147592, uint32_t(2)); }); });
(void)({ const Value t147593 = c2_64092; ({ const Value t147594[] = {add(X_64096, Value(((3.0 - (k__64112 * 0.4)) * num(m3_64095)))), Value((num(y_64097) - ((H7_64111 * 0.45) * num(m3_64095))))}; invoke(t147593, NM(276), SITE(89051), t147594, uint32_t(2)); }); });
(void)({ const Value t147595 = c2_64092; invoke(t147595, NM(277), SITE(89052), nullptr, uint32_t(0)); });
(void)({ const Value t147596 = c2_64092; invoke(t147596, NM(204), SITE(89053), nullptr, uint32_t(0)); });
(void)f9896(3.0, (H7_64111 * 0.49), 0.0, (k__64112 * 0.7), (k__64112 * 1.7), c2_64092, X_64096, r4_64098, m3_64095, y_64097);
if (!ice_64108) {
{
(void)({ const double t147597 = Jmax(0.6, (0.35 * num(m3_64095))); set(c2_64092, NM(290), Value(t147597), SITE(89054)); t147597; });
(void)({ const Value t147601 = ({ const Value t147598[] = {({ const Value t147599 = K2_64089; ({ const Value t147600[] = {get(L5_64094, NM(579), SITE(89055)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t147599, NM(556), SITE(89056), t147600, uint32_t(3)); }); }), Value(0.5)}; call(css12_64093, undefined, t147598, uint32_t(2)); }); set(c2_64092, NM(289), t147601, SITE(89057)); t147601; });
(void)({ const Value t147602 = c2_64092; invoke(t147602, NM(119), SITE(89058), nullptr, uint32_t(0)); });
{ double e_64150 = 0.0;
for (; (e_64150 < 9.0); (e_64150 = (e_64150 + 1.0))) {
{
Value q2_64151 = ({ Value t147604 = get(K2_64089, NM(502), SITE(89059)); f417(t147604, 0.5, e_64150, Value(9.0), undefined); }); bool lo_64152 = (Jmod(e_64150, 3.0) == 0.0); double b_64153 = (lo_64152 ? (H7_64111 * (1.0 - (0.46 * num(q2_64151)))) : ((H7_64111 * 0.47) * (1.0 - num(q2_64151)))); double a2_64154 = (lo_64152 ? (-1.0) : (3.0 + ({ double t147606 = ((num(({ const Value t147605[] = {Value(52.0), Value(e_64150)}; call(r4_64098, undefined, t147605, uint32_t(2)); })) - 0.5) * k__64112); (t147606 * num(add(Value(0.6), q2_64151))); })));
(void)({ const Value t147607 = c2_64092; ({ const Value t147608[] = {add(X_64096, Value((a2_64154 * num(m3_64095)))), Value((num(y_64097) - (b_64153 * num(m3_64095))))}; invoke(t147607, NM(326), SITE(89060), t147608, uint32_t(2)); }); });
(void)({ const Value t147609 = c2_64092; ({ const Value t147610[] = {add(X_64096, Value((a2_64154 * num(m3_64095)))), Value((num(y_64097) - (Jmax(0.0, (b_64153 - (H7_64111 * 0.06))) * num(m3_64095))))}; invoke(t147609, NM(276), SITE(89061), t147610, uint32_t(2)); }); });
}
} }
(void)({ const Value t147611 = c2_64092; invoke(t147611, NM(291), SITE(89062), nullptr, uint32_t(0)); });
Value mist5_64149 = ({ const Value t147612 = K2_64089; ({ const Value t147613[] = {get(L5_64094, NM(579), SITE(89063)), G.WHITE6_1339, Value(0.6)}; invoke(t147612, NM(556), SITE(89064), t147613, uint32_t(3)); }); });
{ double e_64155 = 0.0;
for (; (e_64155 < 7.0); (e_64155 = (e_64155 + 1.0))) {
{
Value q2_64156 = ({ Value t147615 = get(K2_64089, NM(502), SITE(89065)); f417(t147615, 0.16, e_64155, Value(7.0), undefined); }); Value x_64157 = add(X_64096, Value(((3.0 + ((e_64155 - 3.0) * 2.4)) * num(m3_64095)))); double yy_64158 = (num(y_64097) - ((1.0 + (num(q2_64156) * 11.0)) * num(m3_64095))); double R6_64159 = ((3.0 + (num(q2_64156) * 7.0)) * num(m3_64095));
(void)({ double t147616 = (0.3 * std::sin((M_PI * num(q2_64156)))); f425(c2_64092, x_64157, Value(yy_64158), (R6_64159 * 1.4), mist5_64149, Value(t147616), Value(e_64155)); });
}
} }
}
}
return undefined;
}
// function 43243
Value w9892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64090 = c.fn->held_()[0]; const Value K2_64089 = c.fn->held_()[1]; const double w_64100 = num(c.fn->held_()[2]); const double h4_64099 = num(c.fn->held_()[3]);  Value a2_64121 = c[0]; 
return Value(({ double t147633 = f9889(a2_64121, K2_64089, i_64090, w_64100); Jmax(t147633, ({ double t147632 = f9888(a2_64121, h4_64099, i_64090); (t147632 + ({ double t147631 = (11.0 + (7.0 * std::fabs(num(({ const Value t147630[] = {get(i_64090, NM(492), SITE(89077)), Value(9.0), Value((num(a2_64121) * 9.0))}; call(G.noise_269, undefined, t147630, uint32_t(3)); }))))); (t147631 * (1.0 - (num(a2_64121) * num(a2_64121)))); })); })); }));
}
// function 45864
Value w10037(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65326 = c.fn->held_()[0]; const Value T6_65328 = c.fn->held_()[1]; const Value g_65329 = c.fn->held_()[2]; const Value i_65327 = c.fn->held_()[3];   
return ({ const Value t151543[] = {f477(K2_65326, T6_65328, made(SHAPE(1571), {Value((num(g_65329) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_65327, NM(492), SITE(91691))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_1160}; call(G.kirk_1383, undefined, t151543, uint32_t(4)); });
}
// winter 46792
Value w10129(const Call& c) { (void)c;     Value e_65830 = c[0]; 
return Value(less(get(e_65830, NM(613), SITE(92314)), Value(0.4), 1));
}
// wolves 47987
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66301 = c[0]; Value q2_66302 = c[1]; Value T6_66303 = c[2]; 
Value up6_66304 = ({ const Value t153810 = get(K2_66301, NM(207), SITE(93129)); ({ const Value t153811[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t153810, NM(220), SITE(93130), t153811, uint32_t(4)); }); });
if (less(up6_66304, Value(0.02), 0)) {
return undefined;
}
Value g_66305 = ({ const Value t153812[] = {K2_66301, Value(90.0), Value(1.7), Value((num(({ const Value t153813 = T6_66303; ({ const Value t153814[] = {Value(1.0)}; invoke(t153813, NM(61), SITE(93131), t153814, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153812, uint32_t(4)); });
(void)({ const Value t153815 = g_66305; const Value t153817 = get(t153815, NM(7), SITE(93132)); const Value t153818 = add(t153817, Value(((1.0 - num(up6_66304)) * 260.0))); set(t153815, NM(7), t153818, SITE(93133)); t153818; });
{ double e_66306 = 0.0;
for (; (e_66306 < 3.0); (e_66306 = (e_66306 + 1.0))) {
(void)({ const Value t153820 = K2_66301; ({ const Value t153821[] = {TX(966), Value(({ Value t153824 = ({ Value t153822 = get(q2_66302, NM(103), SITE(93134)); add(t153822, get(g_66305, NM(7), SITE(93135))); }); (num(t153824) - (({ Value t153823 = get(g_66305, NM(370), SITE(93136)); (num(t153823) * e_66306); }) * 3.4)); })), get(q2_66302, NM(493), SITE(93137)), made(SHAPE(1599), {get(g_66305, NM(370), SITE(93138)), Value(({ double t153825 = (num(get(g_66305, NM(474), SITE(93139))) * 3.0); (t153825 + e_66306); })), ({ Value t153826 = listed({TX(11790), TX(11791), TX(11792)}); element(t153826, e_66306); }), Value(1.35), Value(0.0)})}; invoke(t153820, NM(1152), SITE(93140), t153821, uint32_t(4)); }); });
} }
return undefined;
}
// scouts 47999
Value w10219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66310 = c[0]; Value q2_66311 = c[1]; Value T6_66312 = c[2]; 
Value P15_66313 = f477(K2_66310, T6_66312, undefined);
for (Walk t153831(listed({Value((-5.0)), Value(1.6)})); t153831.next();) { Value a2_66314 = t153831.now();
{
(void)({ const Value t153832 = P15_66313; ({ const Value t153833[] = {listed({listed({Value((num(a2_66314) - 2.3)), Value(0.0)}), listed({Value((num(a2_66314) - 1.7)), Value(1.7)}), listed({Value((num(a2_66314) - 0.15)), Value(3.0)}), listed({add(a2_66314, Value(0.15)), Value(3.0)}), listed({add(a2_66314, Value(1.7)), Value(1.7)}), listed({add(a2_66314, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t153832, NM(562), SITE(93143), t153833, uint32_t(2)); }); });
(void)({ const Value t153834 = P15_66313; ({ const Value t153835[] = {listed({listed({Value((num(a2_66314) - 0.4)), Value(0.0)}), listed({a2_66314, Value(1.9)}), listed({add(a2_66314, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153834, NM(562), SITE(93144), t153835, uint32_t(2)); }); });
(void)({ const Value t153836 = P15_66313; ({ const Value t153837[] = {listed({listed({listed({Value((num(a2_66314) - 0.3)), Value(2.8)}), listed({add(a2_66314, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_66314, Value(0.3)), Value(2.8)}), listed({Value((num(a2_66314) - 0.4)), Value(3.5)})})}), get(P15_66313, NM(190), SITE(93145)), Value(1.0)}; invoke(t153836, NM(210), SITE(93146), t153837, uint32_t(3)); }); });
}
}
(void)({ const Value t153838 = P15_66313; ({ const Value t153839[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_66313, NM(190), SITE(93147)), Value(1.2)}; invoke(t153838, NM(210), SITE(93148), t153839, uint32_t(3)); }); });
(void)({ const Value t153840 = P15_66313; ({ const Value t153841[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K2_66310, NM(502), SITE(93149))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K2_66310, NM(502), SITE(93150))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t153840, NM(562), SITE(93151), t153841, uint32_t(2)); }); });
if (truthy(({ const Value t153843 = ({ const Value t153842[] = {K2_66310}; call(G.warm3_1444, undefined, t153842, uint32_t(1)); }); !truthy(t153843) ? t153843 : Value(less(get(get(K2_66310, NM(207), SITE(93152)), NM(630), SITE(93153)), Value((-12.0)), 1)); }))) {
{
{ double e_66315 = 0.0;
for (; (e_66315 < 5.0); (e_66315 = (e_66315 + 1.0))) {
(void)({ const Value t153845 = K2_66310; ({ const Value t153846[] = {Value(({ double t153847 = (num(get(q2_66311, NM(103), SITE(93154))) - 2.0); (t153847 + (e_66315 * 1.4)); })), get(q2_66311, NM(493), SITE(93155)), ({ const Value t153848[] = {K2_66310, ({ Value t153849 = get(q2_66311, NM(495), SITE(93156)); add(t153849, Value(e_66315)); }), made(SHAPE(1600), {TX(11795), TX(11796), Value(0.0), (truthy(double(i32(e_66315) & i32(1.0))) ? TX(1320) : TX(500)), TX(2171), Value(((e_66315 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_1166, undefined, t153848, uint32_t(3)); })}; invoke(t153845, NM(505), SITE(93157), t153846, uint32_t(3)); }); });
} }
(void)({ const Value t153850 = P15_66313; ({ const Value t153851[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t153850, NM(572), SITE(93158), t153851, uint32_t(6)); }); });
(void)({ const Value t153852 = P15_66313; ({ const Value t153853[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t153852, NM(133), SITE(93159), t153853, uint32_t(6)); }); });
}
}
return undefined;
}
// pickWay 50631
Value w10352(const Call& c) { Globals& G = *now_; (void)c;     Value w_66694 = c[0]; Value r4_66695 = c[1]; 
{ double i_66696 = 0.0;
for (; (i_66696 < 4.0); (i_66696 = (i_66696 + 1.0))) {
if (less((r4_66695 = Value(({ Value t154441 = r4_66695; (num(t154441) - num(element(w_66694, i_66696))); }))), Value(0.0), 0)) {
return Value(i_66696);
}
} }
return Value(G.SHORT4_1619);
}
// function 50826
Value w10374(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_66787 = c[0]; 
return ({ const Value t154738 = self; ({ const Value t154739[] = {q2_66787, Value(G.TAP_1618), TX(11817)}; invoke(t154738, NM(2943), SITE(93740), t154739, uint32_t(3)); }); });
}
// horn 51961
Value w10467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67221 = c[0]; Value E2_67222 = c[1]; Value tm_67223 = c[2]; Value st6_67224 = c[3]; 
Value T6_67225 = get(self, NM(790), SITE(94953));
if (truthy(({ const bool t155889 = (equal(E2_67222, T6_67225) || !equal(M7_67221, T6_67225)); t155889 ? Value(t155889) : get(st6_67224, NM(442), SITE(94954)); }))) {
return undefined;
}
Value e_67226 = ({ const Value t155890 = get(self, NM(2236), SITE(94955)); ({ const Value t155891[] = {E2_67222}; invoke(t155890, NM(75), SITE(94956), t155891, uint32_t(1)); }); });
if (!truthy(e_67226)) {
(void)({ const Value t155892 = get(self, NM(2236), SITE(94957)); ({ const Value t155893[] = {E2_67222, (e_67226 = made(SHAPE(1634), {get(T6_67225, NM(502), SITE(94958)), Value(0.0)}))}; invoke(t155892, NM(76), SITE(94959), t155893, uint32_t(2)); }); });
}
if (((less(tm_67223, Value(1.55), 0) && !truthy(get(e_67226, NM(2238), SITE(94960)))) && less(get(T6_67225, NM(143), SITE(94961)), Value(0.3), 1))) {
{
(void)({ const double t155894 = 1.0; set(e_67226, NM(2238), Value(t155894), SITE(94962)); t155894; });
bool sc_67227 = equal(({ Value t155896; t155896 = ({ const Value t155897 = get(self, NM(1245), SITE(94963)); if (t155897.none()) goto L155895; get(t155897, NM(171), SITE(94964)); }); L155895: t155896; }), E2_67222);
if (((sc_67227 || less(({ const Value t155898 = self; invoke(t155898, NM(1383), SITE(94965), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t155900 = get(T6_67225, NM(502), SITE(94966)); less(t155900, ({ const Value t155899 = get(self, NM(2584), SITE(94967)); truthy(t155899) ? t155899 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t155901 = get(T6_67225, NM(1446), SITE(94968)); ({ const Value t155902[] = {E2_67222, ({ const Value t155903 = get(T6_67225, NM(1446), SITE(94969)); ({ const Value t155904[] = {Value((sc_67227 ? 2.0 : 1.0))}; invoke(t155903, NM(1437), SITE(94970), t155904, uint32_t(1)); }); }), TX(5330)}; invoke(t155901, NM(2943), SITE(94971), t155902, uint32_t(3)); }); });
(void)({ const Value t155905 = add(get(T6_67225, NM(502), SITE(94972)), Value(2.0)); set(self, NM(2584), t155905, SITE(94973)); t155905; });
if (less(({ const Value t155906 = self; invoke(t155906, NM(1383), SITE(94974), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t155907 = get(get(T6_67225, NM(1446), SITE(94975)), NM(2162), SITE(94976)); ({ const Value t155908[] = {made(SHAPE(1612), {E2_67222, Value((Jmax(0.2, num(tm_67223)) + 0.45)), Value(function(w10468, "do", 1, {T6_67225}, 2))})}; invoke(t155907, NM(2), SITE(94977), t155908, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// halts 52021
Value w10474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67246 = c[0]; Value back6_67247 = c[1]; Value R6_67248 = c[2]; Value time_67249 = c[3]; 
Value T6_67250 = get(self, NM(790), SITE(95043)); Value w_67251 = get(T6_67250, NM(4), SITE(95044)); Value l_67252 = ({ const Value t155961 = ({ const Value t155959 = w_67251; ({ const Value t155960[] = {Value((num(s2_67246) - num(back6_67247))), add(s2_67246, R6_67248), TX(644)}; invoke(t155959, NM(100), SITE(95045), t155960, uint32_t(3)); }); }); set(self, NM(117), t155961, SITE(95046)); t155961; }); Value out10_67253 = Value(array());
for (Walk t155962(l_67252); t155962.next();) { Value i_67254 = t155962.now();
{
const Value t155963 = listOf(f58(i_67254, time_67249, get(w_67251, NM(104), SITE(95047)))); Value c2_67255 = element(t155963, 0.0); Value left_67256 = element(t155963, 1.0);
Value F6_67257 = ({ const Value t155964 = get(self, NM(735), SITE(95048)); ({ const Value t155965[] = {get(i_67254, NM(103), SITE(95049))}; invoke(t155964, NM(75), SITE(95050), t155965, uint32_t(1)); }); });
if (!truthy(F6_67257)) {
{
if (less(get(get(self, NM(735), SITE(95051)), NM(111), SITE(95052)), Value(30.0), 1)) {
(void)({ const Value t155966 = get(self, NM(735), SITE(95053)); invoke(t155966, NM(530), SITE(95054), nullptr, uint32_t(0)); });
}
(void)({ const Value t155967 = get(self, NM(735), SITE(95055)); ({ const Value t155968[] = {get(i_67254, NM(103), SITE(95056)), (F6_67257 = construct(global(NM(306), SITE(95057)), nullptr, uint32_t(0)))}; invoke(t155967, NM(76), SITE(95058), t155968, uint32_t(2)); }); });
}
}
if (equal(c2_67255, TX(57))) {
{
(void)({ const Value t155969 = F6_67257; invoke(t155969, NM(530), SITE(95059), nullptr, uint32_t(0)); });
(void)({ const bool t155970 = false; set(F6_67257, NM(24), Value(t155970), SITE(95060)); t155970; });
continue;
}
}
if (!truthy(get(F6_67257, NM(24), SITE(95061)))) {
{
(void)({ const bool t155971 = true; set(F6_67257, NM(24), Value(t155971), SITE(95062)); t155971; });
for (Walk t155972(get(T6_67250, NM(117), SITE(95063))); t155972.next();) { Value o_67258 = t155972.now();
{
double x_67259 = ({ double t155975 = (({ double t155974 = ({ Value t155973 = get(i_67254, NM(103), SITE(95064)); (num(t155973) - num(get(o_67258, NM(103), SITE(95065)))); }); (t155974 * num(get(o_67258, NM(370), SITE(95066)))); }) - 7.5); (t155975 - (num(get(o_67258, NM(85), SITE(95067))) / 2.0)); });
if (((x_67259 > (-2.0)) && (((({ Value t155976 = get(o_67258, NM(296), SITE(95068)); (num(t155976) * num(get(o_67258, NM(296), SITE(95069)))); }) / 2.0) / Jmax(0.1, (x_67259 - 1.0))) > 2.6))) {
(void)({ const Value t155977 = F6_67257; ({ const Value t155978[] = {o_67258}; invoke(t155977, NM(307), SITE(95070), t155978, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t155979 = out10_67253; ({ const Value t155980[] = {made(SHAPE(1636), {get(i_67254, NM(103), SITE(95071)), Value(1.0), Value(true), Value(true), F6_67257, Value(true), left_67256})}; invoke(t155979, NM(2), SITE(95072), t155980, uint32_t(1)); }); });
}
}
return out10_67253;
}
// others 52481
Value w10513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67449 = c[0]; Value W9_67450 = c[1]; Value but_67451 = c[2]; 
Value T6_67452 = get(self, NM(790), SITE(95544)); Value out10_67453 = Value(array());
for (Walk t156443(get(T6_67452, NM(117), SITE(95545))); t156443.next();) { Value q2_67454 = t156443.now();
{
if ((equal(q2_67454, o_67449) || equal(q2_67454, but_67451))) {
continue;
}
double d_67455 = ({ Value t156444 = get(q2_67454, NM(103), SITE(95546)); (num(t156444) - num(get(o_67449, NM(103), SITE(95547)))); });
if ((std::fabs(d_67455) > (40.0 + (num(({ Value t156445 = get(q2_67454, NM(296), SITE(95548)); add(t156445, get(o_67449, NM(296), SITE(95549))); })) * num(W9_67450))))) {
continue;
}
Value m3_67456 = ({ const Value t156446 = self; ({ const Value t156447[] = {o_67449, q2_67454, W9_67450}; invoke(t156446, NM(482), SITE(95550), t156447, uint32_t(3)); }); });
if (!truthy(m3_67456)) {
continue;
}
if (((({ Value t156448 = get(q2_67454, NM(370), SITE(95551)); equal(t156448, get(o_67449, NM(370), SITE(95552))); }) && !truthy(get(q2_67454, NM(780), SITE(95553)))) && less(element(m3_67456, 0.0), Value(0.0), 1))) {
{
double u_67460 = std::fabs(({ Value t156449 = get(q2_67454, NM(296), SITE(95554)); (num(t156449) - num(get(o_67449, NM(296), SITE(95555)))); }));
if (less(element(m3_67456, 0.0), Value((0.7 + (u_67460 / 9.0))), 1)) {
continue;
}
}
}
Value h4_67457 = ({ const Value t156450[] = {q2_67454}; call(G.halfOf_1700, undefined, t156450, uint32_t(1)); }); Value z0_67458 = ({ const Value t156453 = get(q2_67454, NM(224), SITE(95556)); !t156453.none() ? t156453 : ({ const Value t156451 = get(T6_67452, NM(4), SITE(95557)); ({ const Value t156452[] = {get(q2_67454, NM(103), SITE(95558)), get(q2_67454, NM(81), SITE(95559)), get(q2_67454, NM(370), SITE(95560))}; invoke(t156451, NM(493), SITE(95561), t156452, uint32_t(3)); }); }); }); Value z1_67459 = ({ const Value t156458 = get(q2_67454, NM(224), SITE(95562)); !t156458.none() ? t156458 : (truthy(({ const Value t156457 = get(q2_67454, NM(780), SITE(95568)); truthy(t156457) ? t156457 : Value(({ Value t156456 = get(q2_67454, NM(428), SITE(95569)); equal(t156456, ({ 0.0; undefined; })); })); })) ? z0_67458 : ({ const Value t156454 = get(T6_67452, NM(4), SITE(95563)); ({ const Value t156455[] = {get(q2_67454, NM(103), SITE(95564)), get(q2_67454, NM(428), SITE(95565)), get(q2_67454, NM(370), SITE(95566))}; invoke(t156454, NM(493), SITE(95567), t156455, uint32_t(3)); }); })); });
(void)({ const Value t156459 = out10_67453; ({ const Value t156460[] = {made(SHAPE(1642), {q2_67454, Value((Jmin(num(z0_67458), num(z1_67459)) - num(h4_67457))), add(Value(Jmax(num(z0_67458), num(z1_67459))), h4_67457), element(m3_67456, 0.0), element(m3_67456, 1.0)})}; invoke(t156459, NM(2), SITE(95570), t156460, uint32_t(1)); }); });
}
}
return out10_67453;
}
// ok2 53165
bool f10572(Value c3_67843, Value top3_67833, Value no_67832, Value me_67807) { 
if ((less(c3_67843, Value((-0.1)), 0) || less(c3_67843, top3_67833, 1))) {
return false;
}
{ double i_67844 = 0.0;
for (; ({ double t157460 = i_67844; less(Value(t157460), lengthOf(no_67832, SITE(96511)), 0); }); (void)(i_67844 = (i_67844 + 3.0))) {
{
if ((less(c3_67843, add(element(no_67832, i_67844), Value(0.000001)), 1) && less(c3_67843, Value((num(element(no_67832, (i_67844 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_67807, add(element(no_67832, i_67844), Value(0.05)), 2) && less(c3_67843, Value((num(element(no_67832, (i_67844 + 1.0))) - 0.000001)), 3)) && ({ Value t157461 = element(no_67832, (i_67844 + 2.0)); less(t157461, Value((((num(element(no_67832, (i_67844 + 1.0))) - num(me_67807)) / 1.6) + 0.15)), 0); })) || ((less(me_67807, Value((num(element(no_67832, (i_67844 + 1.0))) - 0.05)), 3) && less(c3_67843, add(element(no_67832, i_67844), Value(0.000001)), 2)) && ({ Value t157462 = element(no_67832, (i_67844 + 2.0)); less(t157462, Value((((num(me_67807) - num(element(no_67832, i_67844))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// drop 54018
Value w10631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68237 = c[0]; 
if (less(get(o_68237, NM(2986), SITE(97854)), Value(1.0), 1)) {
{
(void)({ const Value t158704 = ({ 0.0; undefined; }); set(o_68237, NM(2207), t158704, SITE(97855)); t158704; });
(void)({ const double t158705 = 0.0; set(o_68237, NM(2984), Value(t158705), SITE(97856)); t158705; });
(void)({ const double t158706 = 1.2; set(o_68237, NM(1038), Value(t158706), SITE(97857)); t158706; });
(void)({ const bool t158707 = true; set(o_68237, NM(3066), Value(t158707), SITE(97858)); t158707; });
(void)({ const Value t158708 = ({ 0.0; undefined; }); set(o_68237, NM(3061), t158708, SITE(97859)); t158708; });
}
}
(void)({ const double t158709 = 0.0; set(o_68237, NM(2986), Value(t158709), SITE(97860)); t158709; });
(void)({ const Value t158710 = ({ 0.0; undefined; }); set(o_68237, NM(1136), t158710, SITE(97861)); t158710; });
return undefined;
}
// step 54585
Value w10694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_68498 = c[0]; 
(void)({ const Value t159444 = ({ const Value t159443 = get(st6_68498, NM(702), SITE(98630)); !t159443.none() ? t159443 : Value(0.0); }); set(self, NM(702), t159444, SITE(98631)); t159444; });
bool first4_68499 = equal(get(self, NM(502), SITE(98632)), null);
(void)({ const bool t159445 = !!truthy(get(st6_68498, NM(442), SITE(98633))); set(self, NM(3081), Value(t159445), SITE(98634)); t159445; });
if (truthy(({ const bool t159447 = (({ Value t159446 = get(self, NM(429), SITE(98635)); (num(t159446) - num(get(st6_68498, NM(296), SITE(98636)))); }) > 6.0); !t159447 ? Value(t159447) : get(self, NM(1634), SITE(98637)); }))) {
(void)({ const Value t159448 = self; invoke(t159448, NM(3082), SITE(98638), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t159450 = get(st6_68498, NM(442), SITE(98639)); truthy(t159450) ? t159450 : Value((std::fabs(({ Value t159449 = get(st6_68498, NM(103), SITE(98640)); (num(t159449) - num(get(self, NM(103), SITE(98641)))); })) > 400.0)); }))) {
(void)({ const bool t159451 = false; set(self, NM(1891), Value(t159451), SITE(98642)); t159451; });
} else {
if (truthy(({ const Value t159453 = ({ const Value t159452 = get(get(self, NM(1512), SITE(98643)), NM(220), SITE(98644)); !truthy(t159452) ? t159452 : Value(!truthy(get(st6_68498, NM(1512), SITE(98645)))); }); !truthy(t159453) ? t159453 : Value(!equal(get(get(self, NM(1512), SITE(98646)), NM(152), SITE(98647)), null)); }))) {
(void)({ const bool t159454 = true; set(self, NM(1891), Value(t159454), SITE(98648)); t159454; });
} else {
if (truthy(({ const Value t159457 = ({ const Value t159455 = get(self, NM(1891), SITE(98649)); !truthy(t159455) ? t159455 : Value(equal(get(get(self, NM(1512), SITE(98650)), NM(152), SITE(98651)), null)); }); !truthy(t159457) ? t159457 : Value(({ Value t159456 = get(self, NM(143), SITE(98652)); less(t159456, Value((num(get(self, NM(1509), SITE(98653))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t159458 = false; set(self, NM(1891), Value(t159458), SITE(98654)); t159458; });
(void)({ const bool t159459 = ((!truthy(get(self, NM(1140), SITE(98655))) && less(get(get(self, NM(1512), SITE(98656)), NM(117), SITE(98657)), Value(0.0), 1)) && less(get(self, NM(1509), SITE(98658)), Value(1.0), 1)); set(self, NM(12), Value(t159459), SITE(98659)); t159459; });
(void)({ const double t159460 = 0.0; set(self, NM(1127), Value(t159460), SITE(98660)); t159460; });
(void)({ const double t159461 = 0.0; set(self, NM(1123), Value(t159461), SITE(98661)); t159461; });
}
}
}
}
(void)({ Value t159464 = get(self, NM(1512), SITE(98664)); ({ const Value t159463 = ({ const bool t159462 = !!truthy(get(st6_68498, NM(1512), SITE(98662))); t159462 ? Value(t159462) : get(self, NM(1891), SITE(98663)); }); set(t159464, NM(220), t159463, SITE(98665)); t159463; }); });
(void)({ const Value t159468 = ({ const Value t159467 = get(st6_68498, NM(1513), SITE(98666)); truthy(t159467) ? t159467 : (((((less(get(self, NM(1224), SITE(98668)), Value(0.0), 1) && less(get(self, NM(792), SITE(98669)), Value(0.6), 1)) && !truthy(get(get(self, NM(1512), SITE(98670)), NM(220), SITE(98671)))) && ({ Value t159465 = get(st6_68498, NM(296), SITE(98672)); less(t159465, Value((num(get(self, NM(1224), SITE(98673))) * 0.6)), 1); })) && (({ Value t159466 = get(st6_68498, NM(502), SITE(98674)); (num(t159466) - num(get(self, NM(3045), SITE(98675)))); }) < 6.0)) ? get(self, NM(1224), SITE(98667)) : Value(0.0)); }); set(self, NM(1224), t159468, SITE(98676)); t159468; });
if (truthy(get(st6_68498, NM(1513), SITE(98677)))) {
(void)({ const Value t159469 = get(st6_68498, NM(502), SITE(98678)); set(self, NM(3045), t159469, SITE(98679)); t159469; });
}
const Value t159470 = st6_68498; needObject(t159470); Value s2_68500 = get(t159470, NM(103), SITE(98680)); Value v_68501 = get(t159470, NM(296), SITE(98681)); Value time_68502 = get(t159470, NM(502), SITE(98682)); Value w_68503 = get(self, NM(4), SITE(98683)); double a2_68504 = std::fabs(num(v_68501)); Value R6_68505 = add(({ const Value t159472 = ({ const Value t159471 = get(st6_68498, NM(57), SITE(98684)); truthy(t159471) ? t159471 : Value(260.0); }); set(self, NM(57), t159472, SITE(98685)); t159472; }), Value((a2_68504 * 2.5))); double back6_68506 = (170.0 + a2_68504);
double dt_68507 = (equal(get(self, NM(502), SITE(98687)), null) ? 9.0 : (num(time_68502) - num(get(self, NM(502), SITE(98686)))));
(void)({ const Value t159473 = get(st6_68498, NM(65), SITE(98688)); set(self, NM(65), t159473, SITE(98689)); t159473; });
Value t__68508 = ({ const Value t159474 = get(st6_68498, NM(174), SITE(98690)); !t159474.none() ? t159474 : Value(12.0); });
(void)({ const Value t159480 = ({ Obj* t159475 = object(10); t159475->put(NM(613), Value(0.0)); t159475->put(NM(1515), Value(false)); copyInto(t159475, get(st6_68498, NM(219), SITE(98691))); t159475->put(NM(65), get(st6_68498, NM(65), SITE(98692))); t159475->put(NM(488), Value(Jmod((Jmod(num(t__68508), 24.0) + 24.0), 24.0))); t159475->put(NM(614), Value((Jmod((Jmod((num(({ Value t159476 = get(w_68503, NM(629), SITE(98693)); add(t159476, Value(std::floor((num(t__68508) / 24.0)))); })) - 1.0), 365.0) + 365.0), 365.0) + 1.0))); t159475->put(NM(853), Value(Jmod(num(add(({ Value t159479 = ({ const Value t159477[] = {({ const Value t159478 = get(w_68503, NM(678), SITE(98694)); !t159478.none() ? t159478 : Value(2026.0); }), get(w_68503, NM(629), SITE(98695))}; call(G.weekday_1751, undefined, t159477, uint32_t(2)); }); add(t159479, Value(Jmod(std::floor((num(t__68508) / 24.0)), 7.0))); }), Value(7.0))), 7.0))); t159475->put(NM(754), Value(0.0)); t159475->put(NM(561), Value(0.0)); t159475->put(NM(490), Value(18.0)); Value{t159475}; }); set(self, NM(219), t159480, SITE(98696)); t159480; });
(void)({ const Value t159481 = get(st6_68498, NM(1510), SITE(98697)); set(self, NM(1510), t159481, SITE(98698)); t159481; });
(void)({ const Value t159483 = ({ const Value t159482 = get(st6_68498, NM(85), SITE(98699)); truthy(t159482) ? t159482 : Value(4.6); }); set(self, NM(85), t159483, SITE(98700)); t159483; });
bool jump_68509 = (std::fabs(({ double t159484 = (num(s2_68500) - num(get(self, NM(103), SITE(98701)))); (t159484 - (num(v_68501) * dt_68507)); })) > (25.0 + (a2_68504 * 1.3)));
(void)({ const Value t159485 = time_68502; set(self, NM(502), t159485, SITE(98702)); t159485; });
Value here3_68510 = ({ const Value t159486 = w_68503; ({ const Value t159487[] = {s2_68500, ({ const Value t159488 = get(st6_68498, NM(174), SITE(98703)); truthy(t159488) ? t159488 : Value(0.0); })}; invoke(t159486, NM(81), SITE(98704), t159487, uint32_t(2)); }); });
{
Value y_68517 = ({ const Value t159489 = get(here3_68510, NM(1102), SITE(98705)); !t159489.none() ? t159489 : Value((truthy(get(here3_68510, NM(561), SITE(98706))) ? 1.0 : 0.0)); });
(void)({ Value t159492 = get(self, NM(219), SITE(98708)); ({ const double t159491 = ({ Value t159490 = get(here3_68510, NM(489), SITE(98707)); (num(t159490) * (1.0 - num(y_68517))); }); set(t159492, NM(754), Value(t159491), SITE(98709)); t159491; }); });
(void)({ Value t159494 = get(self, NM(219), SITE(98711)); ({ const double t159493 = (num(get(here3_68510, NM(489), SITE(98710))) * num(y_68517)); set(t159494, NM(561), Value(t159493), SITE(98712)); t159493; }); });
(void)({ Value t159496 = get(self, NM(219), SITE(98714)); ({ const Value t159495 = get(here3_68510, NM(490), SITE(98713)); set(t159496, NM(490), t159495, SITE(98715)); t159495; }); });
}
bool moto2_68511 = ({ const bool t159497 = equal(get(here3_68510, NM(695), SITE(98716)), TX(621)); set(self, NM(346), Value(t159497), SITE(98717)); t159497; });
(void)({ const Value t159500 = ({ const Value t159498 = w_68503; ({ const Value t159499[] = {s2_68500}; invoke(t159498, NM(497), SITE(98718), t159499, uint32_t(1)); }); }); set(self, NM(732), t159500, SITE(98719)); t159500; });
(void)({ const Value t159502 = ({ const Value t159501[] = {get(self, NM(732), SITE(98720)), Value(1.0)}; call(G.lanesOf_300, undefined, t159501, uint32_t(2)); }); set(self, NM(1509), t159502, SITE(98721)); t159502; });
(void)({ const Value t159503 = get(get(self, NM(1512), SITE(98722)), NM(846), SITE(98723)); ({ const Value t159504[] = {here3_68510, get(get(self, NM(219), SITE(98724)), NM(613), SITE(98725)), ({ Value t159506; t159506 = ({ const Value t159507 = w_68503; const Value t159508 = get(t159507, NM(93), SITE(98726)); if (t159508.none()) goto L159505; ({ const Value t159509[] = {s2_68500}; call(t159508, t159507, t159509, uint32_t(1)); }); }); L159505: t159506; })}; invoke(t159503, NM(2186), SITE(98727), t159504, uint32_t(3)); }); });
Value list5_68512 = ({ const Value t159510 = self; ({ const Value t159511[] = {here3_68510}; invoke(t159510, NM(3071), SITE(98728), t159511, uint32_t(1)); }); });
if ((!equal(list5_68512, get(get(self, NM(280), SITE(98729)), NM(117), SITE(98730))) || !(std::fabs(({ Value t159512 = get(st6_68498, NM(174), SITE(98731)); (num(t159512) - num(get(get(self, NM(280), SITE(98732)), NM(174), SITE(98733)))); })) < 0.02))) {
{
(void)({ const Value t159513 = list5_68512; set(get(self, NM(280), SITE(98734)), NM(117), t159513, SITE(98735)); t159513; });
(void)({ Value t159515 = get(self, NM(280), SITE(98737)); ({ const Value t159514 = get(st6_68498, NM(174), SITE(98736)); set(t159515, NM(174), t159514, SITE(98738)); t159514; }); });
(void)({ Value t159519 = get(self, NM(280), SITE(98743)); ({ const Value t159518 = ({ Value t159516 = get(get(w_68503, NM(104), SITE(98739)), NM(80), SITE(98740)); Value t159517 = get(self, NM(219), SITE(98741)); f901(list5_68512, t159516, t159517, get(here3_68510, NM(695), SITE(98742))); }); set(t159519, NM(806), t159518, SITE(98744)); t159518; }); });
}
}
Value base11_68513 = ({ const Value t159521 = ({ Value t159520 = get(get(self, NM(790), SITE(98745)), NM(669), SITE(98746)); element(t159520, get(here3_68510, NM(695), SITE(98747))); }); truthy(t159521) ? t159521 : Value(150.0); }); double busy3_68514 = ({ Value t159527 = ({ const Value t159522 = get(st6_68498, NM(87), SITE(98748)); !t159522.none() ? t159522 : Value(1.0); }); (num(t159527) * ({ double t159526 = ({ Value t159525 = ({ const Value t159524 = get(({ Value t159523 = get(get(w_68503, NM(104), SITE(98749)), NM(675), SITE(98750)); element(t159523, get(here3_68510, NM(650), SITE(98751))); }), NM(87), SITE(98752)); !t159524.none() ? t159524 : Value(1.0); }); (num(t159525) * num(get(get(self, NM(280), SITE(98753)), NM(806), SITE(98754)))); }); Jmax(t159526, (G.LEAST3_1750 / num(base11_68513))); })); }); double flow2_68515 = ((num(base11_68513) / 3600.0) * busy3_68514);
(void)({ const double t159528 = busy3_68514; set(self, NM(1132), Value(t159528), SITE(98755)); t159528; });
(void)({ const double t159530 = Jmax(0.0, num(({ const Value t159529 = get(st6_68498, NM(224), SITE(98756)); truthy(t159529) ? t159529 : Value(0.0); }))); set(self, NM(224), Value(t159530), SITE(98757)); t159530; });
Value lamps4_68516 = get(st6_68498, NM(197), SITE(98758));
(void)({ const bool t159531 = (((!!truthy(lamps4_68516) && !(less(get(lamps4_68516, NM(433), SITE(98759)), Value(0.05), 1) || less(get(lamps4_68516, NM(227), SITE(98760)), Value(0.05), 1))) && (less(get(st6_68498, NM(65), SITE(98761)), Value(0.35), 1) || !!truthy(get(here3_68510, NM(720), SITE(98762))))) && !truthy(get(st6_68498, NM(442), SITE(98763)))); set(self, NM(393), Value(t159531), SITE(98764)); t159531; });
(void)({ const bool t159532 = (equal(get(st6_68498, NM(449), SITE(98765)), Value(false)) && !truthy(get(st6_68498, NM(442), SITE(98766)))); set(self, NM(2360), Value(t159532), SITE(98767)); t159532; });
(void)({ const Value t159534 = (((a2_68504 < 3.0) && (dt_68507 < 2.0)) ? ({ Value t159533 = get(self, NM(2024), SITE(98768)); add(t159533, Value(Jmax(0.0, dt_68507))); }) : Value(0.0)); set(self, NM(2024), t159534, SITE(98769)); t159534; });
if (truthy(lamps4_68516)) {
{
if (((less(get(lamps4_68516, NM(227), SITE(98770)), Value(0.3), 1) && less(get(self, NM(227), SITE(98771)), Value(0.3), 2)) && !truthy(get(st6_68498, NM(442), SITE(98772))))) {
(void)({ const Value t159535 = get(self, NM(1446), SITE(98773)); invoke(t159535, NM(399), SITE(98774), nullptr, uint32_t(0)); });
}
(void)({ const Value t159537 = ({ const Value t159536 = get(lamps4_68516, NM(227), SITE(98775)); truthy(t159536) ? t159536 : Value(0.0); }); set(self, NM(227), t159537, SITE(98776)); t159537; });
}
}
if ((((dt_68507 < 0.0) || (dt_68507 > 2.0)) || jump_68509)) {
{
bool stood2_68518 = ((!first4_68499 && !jump_68509) && (dt_68507 > 0.0));
(void)({ const double t159538 = 0.0; set(get(self, NM(117), SITE(98777)), NM(82), Value(t159538), SITE(98778)); t159538; });
(void)({ const double t159539 = Jmod(((std::fabs(Jround(num(s2_68500))) * 7.0) + Jround(num(time_68502))), 100000.0); set(self, NM(126), Value(t159539), SITE(98779)); t159539; });
(void)(dt_68507 = 0.0);
(void)({ const Value t159541 = ({ const Value t159540 = v_68501; set(self, NM(296), t159540, SITE(98780)); t159540; }); set(self, NM(429), t159541, SITE(98781)); t159541; });
(void)({ const Value t159542 = get(self, NM(845), SITE(98782)); invoke(t159542, NM(1390), SITE(98783), nullptr, uint32_t(0)); });
(void)({ const Value t159543 = get(self, NM(1049), SITE(98784)); invoke(t159543, NM(1390), SITE(98785), nullptr, uint32_t(0)); });
(void)({ const Value t159544 = get(self, NM(1185), SITE(98786)); invoke(t159544, NM(1390), SITE(98787), nullptr, uint32_t(0)); });
(void)({ const Value t159545 = get(self, NM(817), SITE(98788)); invoke(t159545, NM(1390), SITE(98789), nullptr, uint32_t(0)); });
(void)({ const Value t159546 = get(self, NM(1512), SITE(98790)); invoke(t159546, NM(1390), SITE(98791), nullptr, uint32_t(0)); });
(void)({ const Value t159547 = get(self, NM(15), SITE(98792)); invoke(t159547, NM(1390), SITE(98793), nullptr, uint32_t(0)); });
(void)({ const Value t159548 = get(self, NM(3015), SITE(98794)); invoke(t159548, NM(1390), SITE(98795), nullptr, uint32_t(0)); });
(void)({ const double t159549 = 0.0; set(self, NM(1154), Value(t159549), SITE(98796)); t159549; });
(void)({ const bool t159550 = false; set(self, NM(1891), Value(t159550), SITE(98797)); t159550; });
(void)({ Value t159552 = get(self, NM(1512), SITE(98799)); ({ const bool t159551 = !!truthy(get(st6_68498, NM(1512), SITE(98798))); set(t159552, NM(220), Value(t159551), SITE(98800)); t159551; }); });
(void)({ const double t159555 = ({ const double t159554 = ({ const double t159553 = 0.0; set(self, NM(1583), Value(t159553), SITE(98801)); t159553; }); set(self, NM(792), Value(t159554), SITE(98802)); t159554; }); set(self, NM(143), Value(t159555), SITE(98803)); t159555; });
(void)({ const double t159556 = 99.0; set(self, NM(1314), Value(t159556), SITE(98804)); t159556; });
double q0_68519 = (num(v_68501) * 8.0); Value per_68520 = ({ const Value t159557 = self; ({ const Value t159558[] = {here3_68510}; invoke(t159557, NM(2159), SITE(98805), t159558, uint32_t(1)); }); });
(void)({ const double t159559 = (num(s2_68500) - q0_68519); set(self, NM(103), Value(t159559), SITE(98806)); t159559; });
if (!stood2_68518) {
(void)({ const double t159560 = ((a2_68504 < 0.5) ? 2.0 : 0.0); set(self, NM(1930), Value(t159560), SITE(98807)); t159560; });
}
(void)({ const bool t159561 = !!truthy(get(self, NM(1930), SITE(98808))); set(self, NM(271), Value(t159561), SITE(98809)); t159561; });
if (truthy(({ const Value t159562 = get(self, NM(271), SITE(98810)); !truthy(t159562) ? t159562 : Value(!truthy(get(st6_68498, NM(442), SITE(98811)))); }))) {
{
(void)({ const bool t159563 = equal(get(st6_68498, NM(83), SITE(98812)), Value(15.0)); set(self, NM(834), Value(t159563), SITE(98813)); t159563; });
Value I2_68523 = ({ const Value t159564 = self; ({ const Value t159565[] = {s2_68500, v_68501}; invoke(t159564, NM(1985), SITE(98814), t159565, uint32_t(2)); }); });
(void)({ const double t159570 = ({ const double t159569 = ({ Value t159568 = ({ const Value t159566 = self; ({ const Value t159567[] = {s2_68500, v_68501}; invoke(t159566, NM(640), SITE(98815), t159567, uint32_t(2)); }); }); Jmax(num(t159568), num((truthy(I2_68523) ? element(I2_68523, 0.0) : Value((-9.0))))); }); set(self, NM(792), Value(t159569), SITE(98816)); t159569; }); set(self, NM(143), Value(t159570), SITE(98817)); t159570; });
}
}
if (truthy(flow2_68515)) {
{
for (Walk t159571(listed({Value((-1.0)), Value(1.0)})); t159571.next();) { Value dir_68524 = t159571.now();
{ double q2_68525 = ({ double t159573 = (num(s2_68500) - 130.0); (t159573 - (less(dir_68524, Value(0.0), 0) ? 0.0 : q0_68519)); });
for (; ({ double t159575 = q2_68525; less(Value(t159575), ({ Value t159574 = add(add(s2_68500, get(self, NM(57), SITE(98818))), Value(40.0)); add(t159574, Value((less(dir_68524, Value(0.0), 0) ? (num(per_68520) * 8.0) : 0.0))); }), 0); }); (void)(q2_68525 = (q2_68525 + 14.0))) {
if (({ Value t159577 = ({ const Value t159576 = self; invoke(t159576, NM(1383), SITE(98819), nullptr, uint32_t(0)); }); less(t159577, Value(((flow2_68515 / num(per_68520)) * 14.0)), 0); })) {
(void)({ const Value t159578 = self; ({ const Value t159579[] = {Value(q2_68525), dir_68524, ({ const Value t159580 = w_68503; ({ const Value t159581[] = {Value(q2_68525), Value(0.0)}; invoke(t159580, NM(81), SITE(98820), t159581, uint32_t(2)); }); }), Value(0.0), get(st6_68498, NM(1510), SITE(98821))}; invoke(t159578, NM(307), SITE(98822), t159579, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_68526 = (num(lengthOf(get(self, NM(117), SITE(98823)), SITE(98824))) - 1.0);
for (; (i_68526 >= 0.0); (i_68526 = (i_68526 - 1.0))) {
if ((less(get(({ Value t159583 = get(self, NM(117), SITE(98825)); element(t159583, i_68526); }), NM(370), SITE(98826)), Value(0.0), 1) && (std::fabs(({ Value t159585 = get(({ Value t159584 = get(self, NM(117), SITE(98827)); element(t159584, i_68526); }), NM(103), SITE(98828)); (num(t159585) - num(get(self, NM(103), SITE(98829)))); })) < 16.0))) {
(void)({ const Value t159586 = get(self, NM(117), SITE(98830)); ({ const Value t159587[] = {Value(i_68526), Value(1.0)}; invoke(t159586, NM(526), SITE(98831), t159587, uint32_t(2)); }); });
}
} }
Value calm2_68521 = lengthOf(get(self, NM(1449), SITE(98832)), SITE(98833)); Value quiet4_68522 = get(get(self, NM(1446), SITE(98834)), NM(2335), SITE(98835));
(void)({ const double t159588 = 1000000000000.0; set(get(self, NM(1446), SITE(98836)), NM(2335), Value(t159588), SITE(98837)); t159588; });
{ double t_68527 = 8.0;
for (; (t_68527 > 0.000001); (void)(t_68527 = (t_68527 - 0.05))) {
(void)({ const Value t159590 = self; ({ const Value t159591[] = {Value(0.05), Value((num(s2_68500) - (num(v_68501) * Jmax(0.0, (t_68527 - 0.05))))), v_68501, here3_68510, Value(moto2_68511), Value(0.0), R6_68505, Value(back6_68506), st6_68498, Value(true)}; invoke(t159590, NM(1307), SITE(98838), t159591, uint32_t(10)); }); });
} }
(void)({ const Value t159592 = quiet4_68522; set(get(self, NM(1446), SITE(98839)), NM(2335), t159592, SITE(98840)); t159592; });
(void)({ Value t159594 = get(self, NM(1449), SITE(98843)); ({ const double t159593 = Jmin(num(calm2_68521), num(lengthOf(get(self, NM(1449), SITE(98841)), SITE(98842)))); set(t159594, NM(82), Value(t159593), SITE(98844)); t159593; }); });
}
}
if ((dt_68507 > 0.0)) {
(void)({ const Value t159602 = ({ Value t159601 = ({ const Value t159595 = get(self, NM(1154), SITE(98845)); truthy(t159595) ? t159595 : Value(0.0); }); add(t159601, Value(({ double t159600 = ({ Value t159599 = ({ const Value t159596[] = {Value(({ double t159597 = (num(v_68501) - num(get(self, NM(429), SITE(98846)))); (t159597 / dt_68507); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_264, undefined, t159596, uint32_t(3)); }); (num(t159599) - num(({ const Value t159598 = get(self, NM(1154), SITE(98847)); truthy(t159598) ? t159598 : Value(0.0); }))); }); (t159600 * Jmin(1.0, (dt_68507 * 4.0))); }))); }); set(self, NM(1154), t159602, SITE(98848)); t159602; });
}
{ double left_68528 = Jmin(dt_68507, 1.0);
for (; (left_68528 > 0.0); (void)(left_68528 = (left_68528 - 0.05))) {
(void)({ const Value t159604 = self; ({ const Value t159605[] = {Value(Jmin(0.05, left_68528)), Value((num(s2_68500) - (num(v_68501) * Jmax(0.0, (left_68528 - 0.05))))), v_68501, here3_68510, Value(moto2_68511), Value(flow2_68515), R6_68505, Value(back6_68506), st6_68498}; invoke(t159604, NM(1307), SITE(98849), t159605, uint32_t(9)); }); });
} }
(void)({ const Value t159606 = get(self, NM(817), SITE(98850)); ({ const Value t159607[] = {Value(Jmin(dt_68507, 1.0)), s2_68500, v_68501, R6_68505, Value(back6_68506)}; invoke(t159606, NM(681), SITE(98851), t159607, uint32_t(5)); }); });
(void)({ const Value t159608 = s2_68500; set(self, NM(103), t159608, SITE(98852)); t159608; });
(void)({ const Value t159609 = v_68501; set(self, NM(296), t159609, SITE(98853)); t159609; });
(void)({ const Value t159610 = v_68501; set(self, NM(429), t159610, SITE(98854)); t159610; });
(void)({ const Value t159611 = get(self, NM(845), SITE(98855)); ({ const Value t159612[] = {st6_68498}; invoke(t159611, NM(2183), SITE(98856), t159612, uint32_t(1)); }); });
return self;
}
// whiteAt 55987
Value w10741(const Call& c) { Globals& G = *now_; (void)c;     Value w_68889 = c[0]; Value X_68890 = c[1]; 
return Value(less(({ const Value t160946[] = {get(w_68889, NM(492), SITE(100590)), Value(4831.0), Value(std::floor((num(X_68890) / 1400.0)))}; call(G.hash_268, undefined, t160946, uint32_t(3)); }), Value(0.5), 0));
}
// far8 56191
double f10792(Value X_69070, Value w_69023) { Globals& G = *now_; 
return ({ Value t161352 = ({ const Value t161349[] = {({ const Value t161350 = w_69023; ({ const Value t161351[] = {X_69070}; invoke(t161350, NM(497), SITE(100847), t161351, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t161349, uint32_t(1)); }); (num(t161352) - G.OURS_289); });
}
Value w10792(const Call& c) { (void)c; const Value w_69023 = c.fn->held_()[0]; return Value(f10792(c[0], w_69023)); }
// earth 56421
Value w10831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69328 = c[0]; Value S03_69329 = c[1]; Value k_69330 = c[2]; Value throwN_69331 = c[3]; Value area6_69332 = c[4]; Value line10_69333 = c[5]; Value near15_69334 = c[6]; Value far8_69335 = c[7]; 
Value dirt2_69336 = Value(function(w10832, "dirt2", 1, {self}, 2));
(void)({ const Value t161736[] = {Value(1.1), Value(0.0), Value(function(w10833, "", 1, {S03_69329, dirt2_69336, area6_69332, j_69328, self}, 2))}; call(throwN_69331, undefined, t161736, uint32_t(3)); });
(void)({ const Value t161737[] = {Value(0.32), Value(1.0), Value(function(w10834, "", 1, {S03_69329, dirt2_69336, j_69328, line10_69333, self}, 2))}; call(throwN_69331, undefined, t161737, uint32_t(3)); });
(void)({ const Value t161738[] = {Value(1.6), Value(2.0), Value(function(w10835, "", 2, {S03_69329, near15_69334, far8_69335, dirt2_69336, area6_69332, j_69328, self}, 2))}; call(throwN_69331, undefined, t161738, uint32_t(3)); });
(void)({ const Value t161739[] = {Value(0.7), Value(3.0), Value(function(w10836, "", 1, {S03_69329, j_69328, dirt2_69336, area6_69332, self}, 2))}; call(throwN_69331, undefined, t161739, uint32_t(3)); });
return undefined;
}
// f3 57715
double f10998(Value v_69648) { 
return num(({ const Value t162310 = v_69648; ({ const Value t162311[] = {Value(4.0)}; invoke(t162310, NM(437), SITE(101058), t162311, uint32_t(1)); }); }));
}
// ridge 60431
Value w11045(const Call& c) { (void)c;     Value s2_69870 = c[0]; Value high4_69871 = c[1]; 
Value n3_69872 = ({ const Value t162669 = ({ const Value t162668 = ({ const Value t162666 = s2_69870; ({ const Value t162667[] = {regex(TX(7215), "g")}; invoke(t162666, NM(309), SITE(101235), t162667, uint32_t(1)); }); }); truthy(t162668) ? t162668 : Value(array()); }); ({ const Value t162670[] = {global(NM(305), SITE(101236))}; invoke(t162669, NM(16), SITE(101237), t162670, uint32_t(1)); }); });
double y_69873 = 0.0;
{ double i_69874 = 0.0;
for (; ({ double t162672 = (i_69874 + 1.0); less(Value(t162672), lengthOf(n3_69872, SITE(101238)), 0); }); (void)(i_69874 = (i_69874 + 2.0))) {
if ((({ Value t162673 = element(n3_69872, i_69874); less(t162673, Value(((-0.5) * num(high4_69871))), 1); }) && ({ Value t162674 = element(n3_69872, i_69874); less(t162674, Value((0.12 * num(high4_69871))), 0); }))) {
(void)(y_69873 = ({ double t162675 = y_69873; Jmax(t162675, num(element(n3_69872, (i_69874 + 1.0)))); }));
}
} }
return Value(y_69873);
}
// function 61426
Value w11165(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70286 = c.fn->held_()[0];  Value a2_70287 = c[0]; 
return ({ const Value t163544 = ({ const Value t163541 = ({ const Value t163538 = get(a2_70287, NM(664), SITE(101909)); !truthy(t163538) ? t163538 : Value(!truthy(get(a2_70287, NM(1135), SITE(101910)))); }); !truthy(t163541) ? t163541 : Value(less(({ const Value t163539[] = {Value(({ Value t163540 = get(a2_70287, NM(7), SITE(101911)); (num(t163540) - num(get(q2_70286, NM(7), SITE(101912)))); }))}; call(G.abs6_2049, undefined, t163539, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t163544) ? t163544 : Value(less(({ const Value t163542[] = {Value(({ Value t163543 = get(a2_70287, NM(493), SITE(101913)); (num(t163543) - num(get(q2_70286, NM(493), SITE(101914)))); }))}; call(G.abs6_2049, undefined, t163542, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 63053
Value w11279(const Call& c) { (void)c;   const Value q2_70863 = c.fn->held_()[0];  Value e_70865 = c[0]; 
return Value(!equal(e_70865, q2_70863));
}
// function 67933
static Sleeper g11384(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71186 = c[0]; 
Value o_71187 = ({ const Value t167029 = S44_71186; ({ const Value t167030[] = {TX(1131)}; invoke(t167029, NM(1129), SITE(104494), t167030, uint32_t(1)); }); }); Value k_71188 = ({ const Value t167031[] = {S44_71186}; call(G.breed_2154, undefined, t167031, uint32_t(1)); }); Value d_71189 = ({ const Value t167032 = S44_71186; ({ const Value t167033[] = {k_71188, o_71187}; invoke(t167032, NM(1130), SITE(104495), t167033, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167034 = o_71187; ({ const Value t167035[] = {get(S44_71186, NM(7), SITE(104496)), get(S44_71186, NM(493), SITE(104497))}; invoke(t167034, NM(1127), SITE(104498), t167035, uint32_t(2)); }); })});
(void)({ const bool t167036 = true; set(d_71189, NM(1132), Value(t167036), SITE(104499)); t167036; });
(void)(co_await Each{({ const Value t167037 = o_71187; ({ const Value t167038[] = {TX(1235), Value(2.2)}; invoke(t167037, NM(1131), SITE(104500), t167038, uint32_t(2)); }); })});
(void)({ const bool t167039 = true; set(d_71189, NM(735), Value(t167039), SITE(104501)); t167039; });
(void)({ const bool t167040 = false; set(d_71189, NM(1134), Value(t167040), SITE(104502)); t167040; });
double t_71190 = 90.0;
Value buy2_71191 = ({ const Value t167041 = S44_71186; ({ const Value t167042[] = {({ const Value t167043 = o_71187; ({ const Value t167044[] = {({ const Value t167045 = S44_71186; ({ const Value t167046[] = {Value(16.0), Value(40.0)}; invoke(t167045, NM(126), SITE(104503), t167046, uint32_t(2)); }); })}; invoke(t167043, NM(636), SITE(104504), t167044, uint32_t(1)); }); })}; invoke(t167041, NM(453), SITE(104505), t167042, uint32_t(1)); }); });
while (((t_71190 > 0.0) && !truthy(get(buy2_71191, NM(1072), SITE(104506))))) {
{
Value s2_71192 = ({ const Value t167047 = S44_71186; ({ const Value t167048[] = {Value(2.0), Value(6.0)}; invoke(t167047, NM(126), SITE(104507), t167048, uint32_t(2)); }); });
(void)(t_71190 = (t_71190 - num(s2_71192)));
Value m3_71193 = ({ const Value t167049 = S44_71186; ({ const Value t167050[] = {TX(625), TX(11920), TX(3002), TX(4714), TX(3031), (truthy(({ const Value t167051 = S44_71186; ({ const Value t167052[] = {Value(0.3)}; invoke(t167051, NM(124), SITE(104508), t167052, uint32_t(1)); }); })) ? TX(11921) : TX(625))}; invoke(t167049, NM(1128), SITE(104509), t167050, uint32_t(6)); }); });
(void)({ const bool t167053 = equal(m3_71193, TX(3002)); set(d_71189, NM(993), Value(t167053), SITE(104510)); t167053; });
(void)({ const double t167054 = (equal(m3_71193, TX(4714)) ? 1.0 : 0.0); set(d_71189, NM(990), Value(t167054), SITE(104511)); t167054; });
if (equal(m3_71193, TX(11920))) {
(void)({ const Value t167055[] = {S44_71186, d_71189}; call(G.bark_2155, undefined, t167055, uint32_t(2)); });
}
if (equal(m3_71193, TX(3031))) {
(void)({ const Value t167056 = S44_71186; ({ const Value t167057[] = {TX(1599), Value((-24.0)), d_71189}; invoke(t167056, NM(1113), SITE(104512), t167057, uint32_t(3)); }); });
}
if (equal(m3_71193, TX(11921))) {
(void)({ const Value t167058 = S44_71186; ({ const Value t167059[] = {TX(11921), Value((-18.0)), d_71189}; invoke(t167058, NM(1113), SITE(104513), t167059, uint32_t(3)); }); });
}
if (truthy(({ const Value t167060 = S44_71186; ({ const Value t167061[] = {Value(0.4)}; invoke(t167060, NM(124), SITE(104514), t167061, uint32_t(1)); }); }))) {
(void)({ const double t167062 = (-num(get(d_71189, NM(370), SITE(104515)))); set(d_71189, NM(370), Value(t167062), SITE(104516)); t167062; });
}
(void)(co_await Each{({ const Value t167063 = S44_71186; ({ const Value t167064[] = {s2_71192}; invoke(t167063, NM(1069), SITE(104517), t167064, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t167065 = S44_71186; ({ const Value t167066[] = {Value(function(w11385, "", 0, {buy2_71191}, 2)), Value(60.0)}; invoke(t167065, NM(1142), SITE(104518), t167066, uint32_t(2)); }); })});
(void)({ const bool t167067 = false; set(d_71189, NM(993), Value(t167067), SITE(104519)); t167067; });
(void)({ const double t167068 = 0.0; set(d_71189, NM(990), Value(t167068), SITE(104520)); t167068; });
(void)({ const double t167069 = 14.0; set(d_71189, NM(983), Value(t167069), SITE(104521)); t167069; });
(void)({ const Value t167070[] = {S44_71186, d_71189, Value((-20.0))}; call(G.bark_2155, undefined, t167070, uint32_t(3)); });
(void)({ const Value t167071 = S44_71186; ({ const Value t167072[] = {TX(11922), Value((-28.0)), d_71189, Value(1.2)}; invoke(t167071, NM(1113), SITE(104522), t167072, uint32_t(4)); }); });
(void)({ const double t167073 = 1.0; set(o_71187, NM(508), Value(t167073), SITE(104523)); t167073; });
(void)(co_await Each{({ const Value t167074 = o_71187; ({ const Value t167075[] = {get(S44_71186, NM(7), SITE(104524)), get(S44_71186, NM(493), SITE(104525))}; invoke(t167074, NM(1127), SITE(104526), t167075, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167076 = o_71187; ({ const Value t167077[] = {TX(1235), Value(2.0)}; invoke(t167076, NM(1131), SITE(104527), t167077, uint32_t(2)); }); })});
(void)({ const bool t167079 = ({ const bool t167078 = false; set(d_71189, NM(1132), Value(t167078), SITE(104528)); t167078; }); set(d_71189, NM(735), Value(t167079), SITE(104529)); t167079; });
(void)({ const bool t167080 = true; set(d_71189, NM(1134), Value(t167080), SITE(104530)); t167080; });
(void)(co_await Each{({ const Value t167081 = o_71187; invoke(t167081, NM(143), SITE(104531), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// near3 70010
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value g_71670 = c[0]; Value s2_71671 = c[1]; Value z_71672 = c[2]; Value w_71673 = c[3]; Value more8_71674 = c[4]; 
double X_71675 = (num(s2_71671) - num(get(g_71670, NM(103), SITE(106376)))); double Y_71676 = ({ double t169532 = (30.0 - num(z_71672)); (t169532 - num(get(g_71670, NM(442), SITE(106377)))); }); Value a2_71677 = ({ const Value t169533 = get(g_71670, NM(847), SITE(106378)); truthy(t169533) ? t169533 : Value(0.0); }); double c2_71678 = std::cos(num(a2_71677)); double q2_71679 = std::sin(num(a2_71677));
return Value((less(({ const Value t169534[] = {Value(((Y_71676 * c2_71678) - (X_71675 * q2_71679)))}; call(G.abs8_2190, undefined, t169534, uint32_t(1)); }), w_71673, 0) && ({ Value t169536 = ({ const Value t169535[] = {Value(((X_71675 * c2_71678) + (Y_71676 * q2_71679)))}; call(G.abs8_2190, undefined, t169535, uint32_t(1)); }); less(t169536, add(Value((num(get(g_71670, NM(85), SITE(106379))) / 2.0)), more8_71674), 0); })));
}
// ice 70980
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72540 = c[0]; Value a2_72541 = c[1]; Value x_72542 = c[2]; Value y_72543 = c[3]; Value m3_72544 = c[4]; 
return ({ const Value t171180 = ({ const Value t171179[] = {K2_72540, a2_72541, x_72542, y_72543, m3_72544}; call(G.pen2_2212, undefined, t171179, uint32_t(5)); }); ({ const Value t171181[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t171182 = K2_72540; ({ const Value t171183[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t171182, NM(555), SITE(107630), t171183, uint32_t(2)); }); }), Value(false)}; invoke(t171180, NM(476), SITE(107631), t171181, uint32_t(6)); }); });
}
// ENGINES 72567
Value w11780(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_2421;
}
// off3 75990
double f12052(double a2_74212, double b_74213, Value v_74214, Value st6_74195) { Globals& G = *now_; if (missing(v_74214)) v_74214 = st6_74195; 
return (1.0 - num(({ const Value t175468[] = {v_74214, Value(a2_74212), Value(b_74213)}; call(G.ease_267, undefined, t175468, uint32_t(3)); })));
}
// tube 77594
Value w12171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75379 = c[0]; Value s2_75380 = c[1]; Value w_75381 = c[2]; 
(void)({ const Value t177902 = self; ({ const Value t177903[] = {q2_75379, G.INK4_2401, add(w_75381, Value((1.6 / num(get(self, NM(152), SITE(112821))))))}; invoke(t177902, NM(117), SITE(112822), t177903, uint32_t(3)); }); });
(void)({ const Value t177904 = self; ({ const Value t177905[] = {q2_75379, s2_75380, w_75381}; invoke(t177904, NM(117), SITE(112823), t177905, uint32_t(3)); }); });
return undefined;
}
// mesh2 78718
Value w12316(const Call& c) { Globals& G = *now_; (void)c;     Value p_75868 = c[0]; Value x_75869 = c[1]; Value push_75870 = c[2]; Value near15_75871 = c[3]; 
double y12_75872 = 2.0;
for (Walk t179188((truthy(near15_75871) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t179188.next();) { Value q2_75875 = t179188.now();
{
Value l_75876 = Value(array());
{ double y_75877 = 0.0;
for (; (y_75877 <= (y12_75872 + 0.01)); (void)(y_75877 = (y_75877 + 0.1))) {
(void)({ const Value t179190 = l_75876; ({ const Value t179191[] = {listed({({ Value t179192 = f12317(y_75877, x_75869, push_75870, y12_75872, near15_75871); add(t179192, Value((num(q2_75875) * (1.0 - (0.25 * num(push_75870)))))); }), Value(y_75877)})}; invoke(t179190, NM(2), SITE(113551), t179191, uint32_t(1)); }); });
} }
(void)({ const Value t179193 = p_75868; ({ const Value t179194[] = {l_75876, TX(12323), Value(0.04)}; invoke(t179193, NM(117), SITE(113552), t179194, uint32_t(3)); }); });
(void)({ const Value t179195 = p_75868; ({ const Value t179196[] = {l_75876, TX(1922), Value(0.026)}; invoke(t179195, NM(117), SITE(113553), t179196, uint32_t(3)); }); });
}
}
{ double y_75878 = 0.12;
for (; (y_75878 < y12_75872); (void)(y_75878 = (y_75878 + 0.22))) {
(void)({ const Value t179198 = p_75868; ({ const Value t179199[] = {listed({listed({f12317(y_75878, x_75869, push_75870, y12_75872, near15_75871), Value(y_75878)}), listed({({ Value t179201 = f12317(y_75878, x_75869, push_75870, y12_75872, near15_75871); add(t179201, Value(({ double t179200 = (truthy(near15_75871) ? 0.52 : 0.4); (t179200 * (1.0 - (0.25 * num(push_75870)))); }))); }), Value((y_75878 + 0.02))})}), TX(1923), Value(0.02)}; invoke(t179198, NM(117), SITE(113554), t179199, uint32_t(3)); }); });
} }
if (truthy(near15_75871)) {
{
(void)({ const Value t179202 = p_75868; ({ const Value t179203[] = {add(x_75869, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1937), G.INK5_2470, Value(0.02)}; invoke(t179202, NM(61), SITE(113555), t179203, uint32_t(7)); }); });
{ double y_75879 = 0.2;
for (; (y_75879 < 2.1); (void)(y_75879 = (y_75879 + 0.4))) {
(void)({ const Value t179205 = p_75868; ({ const Value t179206[] = {add(x_75869, Value(0.56)), Value(y_75879), Value(0.1), Value(0.16), TX(1913), Value(0.0)}; invoke(t179205, NM(61), SITE(113556), t179206, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// put7 79401
Value w12360(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76021 = c.fn->held_()[0]; const Value dir_76027 = c.fn->held_()[1]; const Value rnd5_76030 = c.fn->held_()[2]; const Value ds_76024 = c.fn->held_()[3]; const Value col_76026 = c.fn->held_()[4];  Value o_76038 = c[0]; 
if (({ Value t179434 = lengthOf(get(self, NM(117), SITE(113630)), SITE(113631)); less(t179434, Value((G.MOST8_2527 + 190.0)), 0); })) {
(void)({ const Value t179435 = get(self, NM(117), SITE(113632)); ({ const Value t179436[] = {({ Obj* t179437 = object(10); t179437->put(NM(477), Value((num(X_76021) - ((num(dir_76027) * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))) * num(ds_76024))))); t179437->put(NM(140), Value((0.06 + (0.1 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))); t179437->put(NM(174), Value(0.0)); t179437->put(NM(203), Value(false)); t179437->put(NM(83), TX(2766)); t179437->put(NM(178), col_76026); t179437->put(NM(127), call(rnd5_76030, undefined, nullptr, uint32_t(0))); t179437->put(NM(126), Value(Jmod(({ const Value t179438 = self; const double t179440 = num(get(t179438, NM(126), SITE(113633))); const double t179441 = (t179440 + 1.0); set(t179438, NM(126), Value(t179441), SITE(113634)); t179440; }), 3.0))); t179437->put(NM(103), Value(1.0)); copyInto(t179437, o_76038); Value{t179437}; })}; invoke(t179435, NM(2), SITE(113635), t179436, uint32_t(1)); }); });
}
return undefined;
}
// due2 79414
double f12362(double i_76057, Value e_76053, Value rnd5_76051) { 
double n3_76058 = 0.0;
while (less(element(e_76053, i_76057), Value(0.0), 1)) {
{
(void)({ const Value t179473 = e_76053; const Value t179474 = Value(i_76057); const Value t179475 = element(t179473, t179474); const double t179476 = (num(t179475) - (0.2 - (0.82 * std::log((1.0 - (0.985 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))))); put(t179473, t179474, Value(t179476)); t179476; });
(n3_76058 = (n3_76058 + 1.0));
}
}
return Jmin(n3_76058, 8.0);
}
// burst 79432
Value w12364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76063 = c[0]; Value z_76064 = c[1]; Value v_76065 = c[2]; Value col_76066 = c[3]; Value dir_76067 = c[4]; Value k_76068 = c[5]; 
Value rnd5_76069 = get(self, NM(1383), SITE(113647)); Value a2_76070 = ({ const Value t179485[] = {Value((std::fabs(num(v_76065)) / 28.0)), Value(0.3), Value(1.2)}; call(G.clamp10_2523, undefined, t179485, uint32_t(3)); });
{ double n3_76071 = Jround(((13.0 * num(k_76068)) * num(a2_76070)));
for (; ((({ const double t179487 = n3_76071; n3_76071 = (t179487 - 1.0); t179487; }) > 0.0) && ({ Value t179488 = lengthOf(get(self, NM(117), SITE(113648)), SITE(113649)); less(t179488, Value(G.MOST8_2527), 0); })); ) {
(void)({ const Value t179489 = get(self, NM(117), SITE(113650)); ({ const Value t179490[] = {made(SHAPE(1878), {Value((num(X_76063) - ((num(dir_76067) * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))) * 1.6))), Value((0.1 + (0.3 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(false), TX(2766), col_76066, call(rnd5_76069, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t179491 = self; const double t179493 = num(get(t179491, NM(126), SITE(113651))); const double t179494 = (t179493 + 1.0); set(t179491, NM(126), Value(t179494), SITE(113652)); t179493; }), 3.0)), Value(1.0), add(z_76064, Value(((num(call(rnd5_76069, undefined, nullptr, uint32_t(0))) - 0.5) * 2.4))), Value((num(v_76065) * (0.1 + (0.35 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0))))))), Value((1.0 + ((1.8 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))) * num(a2_76070)))), Value((1.0 + (1.3 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.3 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.7 + (0.5 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0))))))), Value(3.4), add(Value(1.5), call(rnd5_76069, undefined, nullptr, uint32_t(0)))})}; invoke(t179489, NM(2), SITE(113653), t179490, uint32_t(1)); }); });
} }
{ double n3_76072 = Jround(((12.0 * num(k_76068)) * num(a2_76070)));
for (; ((({ const double t179496 = n3_76072; n3_76072 = (t179496 - 1.0); t179496; }) > 0.0) && ({ Value t179497 = lengthOf(get(self, NM(117), SITE(113654)), SITE(113655)); less(t179497, Value(G.MOST8_2527), 0); })); ) {
(void)({ const Value t179498 = get(self, NM(117), SITE(113656)); ({ const Value t179499[] = {made(SHAPE(1876), {Value((num(X_76063) - (num(dir_76067) * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))))), add(z_76064, Value(((num(call(rnd5_76069, undefined, nullptr, uint32_t(0))) - 0.5) * 2.0))), Value(0.1), Value((num(v_76065) * (0.2 + (0.5 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0))))))), Value((1.5 + (3.0 * num(call(rnd5_76069, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(2.2), Value(true), TX(1953), col_76066, Value((0.03 + (0.06 * Jpow(num(call(rnd5_76069, undefined, nullptr, uint32_t(0))), 2.0)))), call(rnd5_76069, undefined, nullptr, uint32_t(0)), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t179498, NM(2), SITE(113657), t179499, uint32_t(1)); }); });
} }
return undefined;
}
// function 79576
Value w12376(const Call& c) { (void)c;     Value v_76196 = c[0]; Value i_76197 = c[1]; 
return Value(Jmin(255.0, (num(v_76196) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76197)))));
}
// fine 79578
Value w12377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76198 = c[0]; Value kind3_76199 = c[1]; Value col_76200 = c[2]; 
const Value t179830 = K2_76198; needObject(t179830); Value L5_76201 = get(t179830, NM(207), SITE(113939)); Value mixc18_76202 = get(t179830, NM(556), SITE(113940)); Value ground8_76203 = get(t179830, NM(640), SITE(113941));
return (equal(kind3_76199, TX(1950)) ? ({ const Value t179831[] = {col_76200, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L5_76201, NM(576), SITE(113942)))))}; call(mixc18_76202, undefined, t179831, uint32_t(3)); }) : (equal(kind3_76199, TX(1116)) ? col_76200 : ({ const Value t179832[] = {ground8_76203, ({ const Value t179833[] = {get(L5_76201, NM(579), SITE(113943)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.7 * num(get(L5_76201, NM(576), SITE(113944)))))}; call(mixc18_76202, undefined, t179833, uint32_t(3)); }), Value((equal(kind3_76199, TX(1952)) ? 0.42 : 0.3))}; call(mixc18_76202, undefined, t179832, uint32_t(3)); })));
}
// paint 79590
Value w12381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76215 = c[0]; Value kind3_76216 = c[1]; Value s2_76217 = c[2]; 
const Value t179858 = K2_76215; needObject(t179858); Value L5_76218 = get(t179858, NM(207), SITE(113970)); Value mixc18_76219 = get(t179858, NM(556), SITE(113971)); Value ground8_76220 = get(t179858, NM(640), SITE(113972)); Value WHITE36_76221 = get(t179858, NM(1225), SITE(113973)); Value BLACK23_76222 = get(t179858, NM(1226), SITE(113974)); Value world_76223 = get(t179858, NM(500), SITE(113975));
if ((equal(kind3_76216, TX(1953)) || (equal(kind3_76216, TX(1116)) && equal(get(get(world_76223, NM(104), SITE(113976)), NM(80), SITE(113977)), TX(493))))) {
return ({ const Value t179859 = self; ({ const Value t179860[] = {K2_76215, s2_76217}; invoke(t179859, NM(1405), SITE(113978), t179860, uint32_t(2)); }); });
}
return (equal(kind3_76216, TX(1950)) ? ({ const Value t179861[] = {get(L5_76218, NM(104), SITE(113979)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L5_76218, NM(576), SITE(113980))))))}; call(mixc18_76219, undefined, t179861, uint32_t(3)); }) : (equal(kind3_76216, TX(452)) ? ({ const Value t179862[] = {ground8_76220, WHITE36_76221, Value(0.12)}; call(mixc18_76219, undefined, t179862, uint32_t(3)); }) : (equal(kind3_76216, TX(1951)) ? ({ const Value t179863[] = {ground8_76220, BLACK23_76222, Value(0.45)}; call(mixc18_76219, undefined, t179863, uint32_t(3)); }) : (equal(kind3_76216, TX(1116)) ? ({ const Value t179864[] = {({ const Value t179865 = L5_76218; ({ const Value t179866[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t179865, NM(193), SITE(113981), t179866, uint32_t(1)); }); }), ({ const Value t179867[] = {get(L5_76218, NM(579), SITE(113982)), ground8_76220, Value(0.5)}; call(mixc18_76219, undefined, t179867, uint32_t(3)); }), Value(0.25)}; call(mixc18_76219, undefined, t179864, uint32_t(3)); }) : ({ const Value t179868[] = {ground8_76220, ({ const Value t179869[] = {get(L5_76218, NM(579), SITE(113983)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L5_76218, NM(576), SITE(113984)))))}; call(mixc18_76219, undefined, t179869, uint32_t(3)); }), Value((equal(kind3_76216, TX(1952)) ? 0.5 : 0.46))}; call(mixc18_76219, undefined, t179868, uint32_t(3)); })))));
}
// clamp11 79631
Value w12385(const Call& c) { (void)c;     Value x_76253 = c[0]; Value t179918 = c[1]; if (t179918.undef()) t179918 = Value(0.0); Value a2_76254 = t179918; Value t179919 = c[2]; if (t179919.undef()) t179919 = Value(1.0); Value b_76255 = t179919; 
return (less(x_76253, a2_76254, 0) ? a2_76254 : (less(x_76253, b_76255, 1) ? b_76255 : x_76253));
}
// landOf 81787
Value w12512(const Call& c) { Globals& G = *now_; (void)c;     Value w_76967 = c[0]; 
Box* l_76968 = box(({ const Value t181262 = G.lands_2666; ({ const Value t181263[] = {w_76967}; invoke(t181262, NM(75), SITE(114836), t181263, uint32_t(1)); }); }));
if (!truthy(l_76968->v)) {
{
(void)({ const Value t181264 = G.lands_2666; ({ const Value t181265[] = {w_76967, (l_76968->v = ({ const Value t181266[] = {w_76967}; construct(G.Land_2641, t181266, uint32_t(1)); }))}; invoke(t181264, NM(76), SITE(114837), t181265, uint32_t(2)); }); });
(void)({ Value t181269 = l_76968->v; ({ const Value t181268 = ({ const Value t181267[] = {w_76967}; construct(G.Traffic_1764, t181267, uint32_t(1)); }); set(t181269, NM(827), t181268, SITE(114838)); t181268; }); });
(void)({ Value t181275 = l_76968->v; ({ const Value t181274 = ({ Value t181273 = get(l_76968->v, NM(827), SITE(114840)); ({ const Value t181272 = ({ const Value t181271 = ({ const Value t181270[] = {w_76967, l_76968->v}; construct(G.Roadside_1991, t181270, uint32_t(2)); }); set(w_76967, NM(588), t181271, SITE(114839)); t181271; }); set(t181273, NM(588), t181272, SITE(114841)); t181272; }); }); set(t181275, NM(271), t181274, SITE(114842)); t181274; }); });
(void)({ Value t181278 = l_76968->v; ({ const Value t181277 = ({ const Value t181276[] = {w_76967}; construct(G.Guests_2101, t181276, uint32_t(1)); }); set(t181278, NM(1516), t181277, SITE(114843)); t181277; }); });
(void)({ Value t181280 = get(l_76968->v, NM(1516), SITE(114845)); ({ const Value t181279 = get(l_76968->v, NM(827), SITE(114844)); set(t181280, NM(695), t181279, SITE(114846)); t181279; }); });
(void)({ Value t181282 = get(l_76968->v, NM(1516), SITE(114847)); ({ const Value t181281 = Value(function(w12513, "", 2, {Value(reinterpret_cast<uint64_t>(l_76968), 0)}, 2)); set(t181282, NM(1012), t181281, SITE(114848)); t181281; }); });
(void)({ Value t181285 = l_76968->v; ({ const Value t181284 = ({ const Value t181283[] = {w_76967, get(l_76968->v, NM(1516), SITE(114849))}; construct(G.Life_2207, t181283, uint32_t(2)); }); set(t181285, NM(1083), t181284, SITE(114850)); t181284; }); });
(void)({ Value t181288 = l_76968->v; ({ const Value t181287 = ({ const Value t181286[] = {w_76967}; construct(G.Air_2217, t181286, uint32_t(1)); }); set(t181288, NM(756), t181287, SITE(114851)); t181287; }); });
(void)({ const Value t181290 = ({ const Value t181289[] = {w_76967}; construct(G.Herds_2246, t181289, uint32_t(1)); }); set(w_76967, NM(1507), t181290, SITE(114852)); t181290; });
(void)({ Value t181292 = get(w_76967, NM(1507), SITE(114853)); ({ const Value t181291 = Value(function(w12514, "", 2, {Value(reinterpret_cast<uint64_t>(l_76968), 0)}, 2)); set(t181292, NM(621), t181291, SITE(114854)); t181291; }); });
(void)({ const Value t181293 = Value(function(w12515, "", 2, {w_76967}, 2)); set(w_76967, NM(2985), t181293, SITE(114855)); t181293; });
(void)({ Value t181295 = l_76968->v; ({ const Value t181294 = Value(array()); set(t181295, NM(1449), t181294, SITE(114856)); t181294; }); });
(void)({ Value t181297 = l_76968->v; ({ const Value t181296 = construct(global(NM(679), SITE(114857)), nullptr, uint32_t(0)); set(t181297, NM(1473), t181296, SITE(114858)); t181296; }); });
(void)({ Value t181299 = l_76968->v; ({ const Value t181298 = construct(G.Lamp_2603, nullptr, uint32_t(0)); set(t181299, NM(133), t181298, SITE(114859)); t181298; }); });
(void)({ Value t181301 = l_76968->v; ({ const Value t181300 = construct(G.Eye_2598, nullptr, uint32_t(0)); set(t181301, NM(287), t181300, SITE(114860)); t181300; }); });
Value a2_76969 = get(w_76967, NM(104), SITE(114861));
(void)({ Value t181304 = l_76968->v; ({ const Value t181303 = ({ Obj* t181302 = object(2); copyInto(t181302, G.LEAF_2638); copyInto(t181302, get(a2_76969, NM(1067), SITE(114862))); Value{t181302}; }); set(t181304, NM(1067), t181303, SITE(114863)); t181303; }); });
if (!truthy(get(a2_76969, NM(1064), SITE(114864)))) {
(void)({ const Value t181306 = ({ Obj* t181305 = object(2); copyInto(t181305, G.STEM_2649); copyInto(t181305, get(a2_76969, NM(1108), SITE(114865))); Value{t181305}; }); set(a2_76969, NM(1108), t181306, SITE(114866)); t181306; });
}
(void)({ Value t181309 = l_76968->v; ({ const Value t181308 = ({ Obj* t181307 = object(2); copyInto(t181307, G.GOLD4_2639); copyInto(t181307, get(a2_76969, NM(1107), SITE(114867))); Value{t181307}; }); set(t181309, NM(1107), t181308, SITE(114868)); t181308; }); });
(void)({ Value t181312 = l_76968->v; ({ const Value t181311 = ({ Obj* t181310 = object(2); copyInto(t181310, G.MAT_2636); copyInto(t181310, get(a2_76969, NM(559), SITE(114869))); Value{t181310}; }); set(t181312, NM(559), t181311, SITE(114870)); t181311; }); });
if (truthy(get(a2_76969, NM(3267), SITE(114871)))) {
for (Keys t181313(get(a2_76969, NM(3267), SITE(114872))); t181313.next();) { Value k_76976 = t181313.now();
(void)({ const Value t181315 = G.SHAPES2_2661; const Value t181316 = k_76976; Value t181314 = element(t181315, t181316); if (!truthy(t181314)) { t181314 = ({ const Value t181317[] = {({ const Value t181318 = get(a2_76969, NM(3267), SITE(114873)); const Value t181319 = element(t181318, k_76976); ({ const Value t181320[] = {G.set3_2660, G.hash_268, G.SHAPES2_2661}; call(t181319, t181318, t181320, uint32_t(3)); }); })}; call(G.alike_2657, undefined, t181317, uint32_t(1)); }); put(t181315, t181316, t181314); } t181314; });
}
}
if (truthy(({ Value t181322; t181322 = ({ const Value t181323 = get(a2_76969, NM(1557), SITE(114874)); if (t181323.none()) goto L181321; get(t181323, NM(3267), SITE(114875)); }); L181321: t181322; }))) {
(void)({ const Value t181324[] = {get(get(a2_76969, NM(1557), SITE(114876)), NM(3267), SITE(114877))}; call(G.things3_1772, undefined, t181324, uint32_t(1)); });
}
}
}
return l_76968->v;
}
// fivetowers 87170
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77293 = c[0]; Value i_77294 = c[1]; Value T6_77295 = c[2]; 
Value g_77296 = ({ const Value t182125 = K2_77293; ({ const Value t182126[] = {Value(0.42), get(T6_77295, NM(302), SITE(115338)), Value(2.2)}; invoke(t182125, NM(34), SITE(115339), t182126, uint32_t(3)); }); }); Value P15_77297 = f477(K2_77293, T6_77295, made(SHAPE(1565), {g_77296, Value((less(({ const Value t182127 = T6_77295; ({ const Value t182128[] = {Value(1.0)}; invoke(t182127, NM(61), SITE(115340), t182128, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182129[] = {K2_77293, P15_77297, Value(190.0), Value(24.0), get(i_77294, NM(492), SITE(115341))}; call(G.scree_2708, undefined, t182129, uint32_t(5)); });
for (Walk t182130(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t182130.next();) { const Value t182131 = listOf(t182130.now()); Value a2_77298 = element(t182131, 0.0); Value w_77299 = element(t182131, 1.0); Value h4_77300 = element(t182131, 2.0);
(void)({ const Value t182132[] = {K2_77293, P15_77297, a2_77298, Value((num(w_77299) * (0.9 + (0.3 * num(({ const Value t182133 = T6_77295; ({ const Value t182134[] = {Value(4.0), a2_77298}; invoke(t182133, NM(61), SITE(115342), t182134, uint32_t(2)); }); })))))), Value((num(h4_77300) * (0.85 + (0.3 * num(({ const Value t182135 = T6_77295; ({ const Value t182136[] = {Value(5.0), a2_77298}; invoke(t182135, NM(61), SITE(115343), t182136, uint32_t(2)); }); })))))), add(get(i_77294, NM(492), SITE(115344)), a2_77298)}; call(G.tower2_2707, undefined, t182132, uint32_t(6)); });
}
(void)({ const Value t182137[] = {K2_77293, P15_77297, Value(185.0), Value(15.0), add(get(i_77294, NM(492), SITE(115345)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182137, uint32_t(6)); });
return undefined;
}
// jags 88030
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77826 = c[0]; Value k_77827 = c[1]; Value X_77828 = c[2]; Value z_77829 = c[3]; 
return Value(({ double t183633 = (Jmax(0.0, num(({ const Value t183631[] = {sd_77826, add(Value(1664.0), k_77827), Value((num(X_77828) / (num(z_77829) * 0.055)))}; call(G.noise_269, undefined, t183631, uint32_t(3)); }))) * 1.5); (t183633 + (0.5 * num(({ const Value t183632[] = {sd_77826, add(Value(1666.0), k_77827), Value((num(X_77828) / (num(z_77829) * 0.02)))}; call(G.noise_269, undefined, t183632, uint32_t(3)); })))); }));
}
// chestnuts 88792
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78202 = c[0]; Value q2_78203 = c[1]; Value T6_78204 = c[2]; 
Value P15_78205 = f477(K2_78202, T6_78204, undefined); double glow4_78206 = (0.4 + (0.4 * num(get(get(K2_78202, NM(207), SITE(116676)), NM(65), SITE(116677)))));
(void)({ const Value t184237 = P15_78205; ({ const Value t184238[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t184237, NM(570), SITE(116678), t184238, uint32_t(5)); }); });
(void)({ const Value t184239 = P15_78205; ({ const Value t184240[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t184239, NM(564), SITE(116679), t184240, uint32_t(5)); }); });
(void)({ const Value t184241 = P15_78205; ({ const Value t184242[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t184243 = K2_78202; ({ const Value t184244[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_78206)}; invoke(t184243, NM(555), SITE(116680), t184244, uint32_t(2)); }); })}; invoke(t184241, NM(476), SITE(116681), t184242, uint32_t(5)); }); });
(void)({ const Value t184245 = P15_78205; ({ const Value t184246[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t184245, NM(573), SITE(116682), t184246, uint32_t(7)); }); });
(void)({ const Value t184247[] = {P15_78205, TX(12460), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2798, undefined, t184247, uint32_t(7)); });
if (less(get(get(K2_78202, NM(501), SITE(116683)), NM(489), SITE(116684)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t184248[] = {K2_78202, q2_78203, Value((-1.6)), made(SHAPE(1905), {Value(1.0), Value(3.0), TX(12461), TX(1076)})}; call(G.one6_2792, undefined, t184248, uint32_t(4)); });
{ double e_78207 = 0.0;
for (; (e_78207 < 3.0); (e_78207 = (e_78207 + 1.0))) {
(void)({ const Value t184250[] = {K2_78202, q2_78203, Value((3.4 + e_78207)), made(SHAPE(1904), {Value((-1.0)), Value(3.0), TX(11752), ((e_78207 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_78207 + 1.0))}; call(G.one6_2792, undefined, t184250, uint32_t(5)); });
} }
return undefined;
}
// flagthrower 88932
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78272 = c[0]; Value q2_78273 = c[1]; Value T6_78274 = c[2]; 
if (!truthy(({ const Value t184441[] = {K2_78272}; call(G.out4_2789, undefined, t184441, uint32_t(1)); }))) {
return undefined;
}
double u_78275 = (Jmod(num(get(K2_78272, NM(502), SITE(116793))), 4.2) / 4.2); double up6_78276 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_78275 * 1.3)) * M_PI))))); double t_78277 = (num(get(K2_78272, NM(502), SITE(116794))) * 7.0); Value P15_78278 = f477(K2_78272, T6_78274, undefined); double s2_78279 = 0.6;
(void)({ const Value t184442[] = {K2_78272, q2_78273, Value(0.0), made(SHAPE(1911), {TX(1413), Value(1.0), TX(11772), TX(12471)})}; call(G.one6_2792, undefined, t184442, uint32_t(4)); });

(void)({ const Value t184443 = P15_78278; ({ const Value t184444[] = {listed({f12755((-s2_78279), (-s2_78279), t_78277, up6_78276), f12755(s2_78279, (-s2_78279), t_78277, up6_78276), f12755(s2_78279, s2_78279, t_78277, up6_78276), f12755((-s2_78279), s2_78279, t_78277, up6_78276)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t184443, NM(562), SITE(116795), t184444, uint32_t(2)); }); });
(void)({ const Value t184445 = P15_78278; ({ const Value t184446[] = {listed({f12755((-0.13), (-0.4), t_78277, up6_78276), f12755(0.13, (-0.4), t_78277, up6_78276), f12755(0.13, 0.4, t_78277, up6_78276), f12755((-0.13), 0.4, t_78277, up6_78276)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t184445, NM(562), SITE(116796), t184446, uint32_t(3)); }); });
(void)({ const Value t184447 = P15_78278; ({ const Value t184448[] = {listed({f12755((-0.4), (-0.13), t_78277, up6_78276), f12755(0.4, (-0.13), t_78277, up6_78276), f12755(0.4, 0.13, t_78277, up6_78276), f12755((-0.4), 0.13, t_78277, up6_78276)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t184447, NM(562), SITE(116797), t184448, uint32_t(3)); }); });
{ double e_78283 = 0.0;
for (; (e_78283 < 4.0); (e_78283 = (e_78283 + 1.0))) {
(void)({ const Value t184450[] = {K2_78272, q2_78273, Value((4.0 + e_78283)), made(SHAPE(272), {Value((-1.0))}), Value((e_78283 + 1.0))}; call(G.one6_2792, undefined, t184450, uint32_t(5)); });
} }
return undefined;
}
// roped 88990
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78308 = c[0]; Value q2_78309 = c[1]; Value T6_78310 = c[2]; 
if (!truthy(({ const Value t184501[] = {K2_78308}; call(G.out4_2789, undefined, t184501, uint32_t(1)); }))) {
return undefined;
}
Value g_78311 = ({ const Value t184502[] = {K2_78308, Value(60.0), Value(0.8), Value((num(({ const Value t184503 = T6_78310; ({ const Value t184504[] = {Value(1.0)}; invoke(t184503, NM(61), SITE(116826), t184504, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184502, uint32_t(4)); }); Value P15_78312 = f477(K2_78308, T6_78310, undefined); Value l_78313 = Value(array());
{ double e_78315 = 0.0;
for (; (e_78315 < 5.0); (e_78315 = (e_78315 + 1.0))) {
{
double X_78316 = ({ Value t184508 = ({ Value t184506 = get(q2_78309, NM(103), SITE(116827)); add(t184506, get(g_78311, NM(7), SITE(116828))); }); (num(t184508) - (({ Value t184507 = get(g_78311, NM(370), SITE(116829)); (num(t184507) * e_78315); }) * 2.6)); }); const Value t184511 = listOf(({ const Value t184509 = T6_78310; ({ const Value t184510[] = {Value(X_78316)}; invoke(t184509, NM(81), SITE(116830), t184510, uint32_t(1)); }); })); Value x_78317 = element(t184511, 0.0); Value y_78318 = element(t184511, 1.0);
(void)({ const Value t184512 = K2_78308; ({ const Value t184513[] = {Value(X_78316), get(q2_78309, NM(493), SITE(116831)), ({ Obj* t184514 = object(6); copyInto(t184514, ({ const Value t184515 = K2_78308; ({ const Value t184516[] = {({ Value t184517 = get(q2_78309, NM(495), SITE(116832)); add(t184517, Value(e_78315)); })}; invoke(t184515, NM(631), SITE(116833), t184516, uint32_t(1)); }); })); t184514->put(NM(496), Value(({ double t184518 = (num(get(g_78311, NM(474), SITE(116834))) * 4.4); (t184518 + e_78315); }))); t184514->put(NM(370), get(g_78311, NM(370), SITE(116835))); t184514->put(NM(84), TX(511)); t184514->put(NM(297), Value(1.0)); t184514->put(NM(469), ({ Value t184519 = listed({TX(12480), TX(12481), TX(12482)}); element(t184519, Jmod(e_78315, 3.0)); })); Value{t184514}; })}; invoke(t184512, NM(505), SITE(116836), t184513, uint32_t(3)); }); });
(void)({ const Value t184520 = l_78313; ({ const Value t184521[] = {listed({x_78317, Value((num(y_78318) - (0.95 * num(get(T6_78310, NM(302), SITE(116837))))))})}; invoke(t184520, NM(2), SITE(116838), t184521, uint32_t(1)); }); });
}
} }
const Value t184522 = K2_78308; needObject(t184522); Value c2_78314 = get(t184522, NM(186), SITE(116839));
(void)({ const Value t184523 = c2_78314; invoke(t184523, NM(119), SITE(116840), nullptr, uint32_t(0)); });
(void)({ const Value t184524 = l_78313; ({ const Value t184525[] = {Value(function(w12763, "", 2, {l_78313, c2_78314, T6_78310}, 2))}; invoke(t184524, NM(21), SITE(116841), t184525, uint32_t(1)); }); });
(void)({ const Value t184528 = ({ const Value t184526 = T6_78310; ({ const Value t184527[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t184526, NM(204), SITE(116842), t184527, uint32_t(1)); }); }); set(c2_78314, NM(289), t184528, SITE(116843)); t184528; });
(void)({ const double t184529 = 1.0; set(c2_78314, NM(290), Value(t184529), SITE(116844)); t184529; });
(void)({ const Value t184530 = c2_78314; invoke(t184530, NM(291), SITE(116845), nullptr, uint32_t(0)); });
(void)({ P15_78312; undefined; });
return undefined;
}
// snowy4 89163
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value e_78415 = c[0]; 
return ({ const Value t184758 = ({ const Value t184756[] = {e_78415}; call(G.cold_2801, undefined, t184756, uint32_t(1)); }); !truthy(t184758) ? t184758 : ({ const Value t184757[] = {e_78415}; call(G.day3_2802, undefined, t184757, uint32_t(1)); }); });
}
// function 90725
Value w12905(const Call& c) { (void)c;   const Value a2_79035 = c.fn->held_()[0]; const Value k_79036 = c.fn->held_()[1];  Value b_79037 = c[0]; 
return listed({listed({Value((num(a2_79035) - (3.3 * num(k_79036)))), Value((num(b_79037) * num(k_79036)))}), listed({add(a2_79035, Value((3.3 * num(k_79036)))), Value((num(b_79037) * num(k_79036)))})});
}
// pinnacle 90743
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79041 = c[0]; Value i_79042 = c[1]; Value T6_79043 = c[2]; 
double w_79044 = (200.0 * num(get(T6_79043, NM(302), SITE(117962)))); double h4_79045 = (105.0 * num(get(T6_79043, NM(302), SITE(117963))));
(void)({ Value t186503 = get(T6_79043, NM(477), SITE(117964)); Value t186504 = add(get(T6_79043, NM(8), SITE(117965)), Value((h4_79045 * 0.22))); f2761(K2_79041, t186503, t186504, (w_79044 * 1.7), (h4_79045 * 1.25), made(SHAPE(1929), {get(i_79042, NM(492), SITE(117966)), Value((h4_79045 * 0.9)), (less(({ const Value t186499 = T6_79043; ({ const Value t186500[] = {Value(1.0)}; invoke(t186499, NM(61), SITE(117967), t186500, uint32_t(1)); }); }), Value(0.5), 0) ? TX(2083) : TX(1995)), get(i_79042, NM(493), SITE(117968)), ({ const Value t186501[] = {K2_79041}; call(G.sunSide_1153, undefined, t186501, uint32_t(1)); }), Value((num(({ const Value t186502[] = {K2_79041}; call(G.dusk2_2854, undefined, t186502, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// function 91804
Value w13022(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_79613 = c.fn->held_()[0]; const Value water5_79614 = c.fn->held_()[1];  Value K2_79615 = c[0]; Value n3_79616 = c[1]; Value z_79617 = c[2]; Value i0_79618 = c[3]; Value N8_79619 = c[4]; Value x02_79620 = c[5]; Value dx_79621 = c[6]; Value SP_79622 = c[7]; Value Y_79623 = c[8]; 
(void)({ const Value t187861[] = {K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623}; call(first4_79613, undefined, t187861, uint32_t(9)); });
if (truthy(({ const bool t187863 = equal(z_79617, Value(260.0)); !t187863 ? Value(t187863) : ({ const Value t187862[] = {K2_79615, TX(6766)}; call(G.has5_2892, undefined, t187862, uint32_t(2)); }); }))) {
(void)f2826(K2_79615);
}
(void)({ const Value t187864[] = {K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623}; call(water5_79614, undefined, t187864, uint32_t(9)); });
Value sd_79624 = get(get(K2_79615, NM(500), SITE(118857)), NM(492), SITE(118858));
if (truthy(({ const Value t187865[] = {K2_79615, TX(2097)}; call(G.has5_2892, undefined, t187865, uint32_t(2)); }))) {
{
if ((less(z_79617, Value(1800.0), 2) && less(z_79617, Value(68.0), 3))) {
(void)f2835(K2_79615, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623, z_79617);
}
if (equal(z_79617, Value(53.0))) {
(void)f2832(K2_79615);
}
}
}
if (truthy(({ const Value t187868 = ({ const Value t187867 = ({ const Value t187866[] = {K2_79615, TX(12355)}; call(G.has5_2892, undefined, t187866, uint32_t(2)); }); !truthy(t187867) ? t187867 : Value(less(z_79617, Value(480.0), 3)); }); !truthy(t187868) ? t187868 : Value(less(z_79617, Value(3600.0), 2)); }))) {
(void)f509(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623, made(SHAPE(1936), {Value(function(w13023, "share", 2, {sd_79624, K2_79615}, 2)), element(made(SHAPE(1937), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_79617), ({ Value t187869 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t187869, Jmod(num(n3_79616), 4.0)); }), Value((less(z_79617, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1937), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_79617), Value(30.0)}));
}
if (truthy(({ const Value t187872 = ({ const Value t187871 = ({ const Value t187870[] = {K2_79615, TX(12608)}; call(G.has5_2892, undefined, t187870, uint32_t(2)); }); !truthy(t187871) ? t187871 : Value(less(z_79617, Value(1800.0), 2)); }); !truthy(t187872) ? t187872 : Value(less(z_79617, Value(95.0), 3)); }))) {
{
Value th2_79627 = element(made(SHAPE(606), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_79617); Value top3_79628 = element(made(SHAPE(606), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_79617); double e0_79629 = std::floor((((num(get(K2_79615, NM(857), SITE(118859))) - 8.0) / num(th2_79627)) / 2.0)); Value l_79630 = Value(array());
{ double e_79631 = e0_79629;
for (; ({ double t187874 = ((e_79631 * num(th2_79627)) * 2.0); less(Value(t187874), add(get(K2_79615, NM(857), SITE(118860)), top3_79628), 0); }); (e_79631 = (e_79631 + 1.0))) {
(void)({ const Value t187875 = l_79630; ({ const Value t187876[] = {listed({Value(({ double t187878 = ((e_79631 * num(th2_79627)) * 2.0); (t187878 + (num(({ const Value t187877[] = {sd_79624, Value(e_79631), n3_79616}; call(G.hash_268, undefined, t187877, uint32_t(3)); })) * num(th2_79627))); })), Value(({ double t187880 = ((e_79631 * num(th2_79627)) * 2.0); (t187880 + (num(th2_79627) * (1.0 + (0.9 * num(({ const Value t187879[] = {sd_79624, Value(e_79631), add(n3_79616, Value(9.0))}; call(G.hash_268, undefined, t187879, uint32_t(3)); })))))); })), ({ Value t187881 = G.CLAY2_2909; element(t187881, Jmod((Jmod(num(add(Value((e_79631 * 3.0)), n3_79616)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_79631) & i32(63.0)) + 5.0))})}; invoke(t187875, NM(2), SITE(118861), t187876, uint32_t(1)); }); });
} }
(void)f2823(K2_79615, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623, Value(function(w13024, "", 1, {}, 2)), l_79630, 0.8, MISSING);
}
}
if (truthy(({ const Value t187884 = ({ const Value t187883 = ({ const Value t187882[] = {K2_79615, TX(6766)}; call(G.has5_2892, undefined, t187882, uint32_t(2)); }); !truthy(t187883) ? t187883 : Value(less(z_79617, Value(900.0), 3)); }); !truthy(t187884) ? t187884 : Value(less(z_79617, Value(3600.0), 2)); }))) {
(void)f509(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623, made(SHAPE(1936), {Value(function(w13025, "share", 1, {K2_79615, sd_79624, n3_79616, z_79617}, 2)), element(made(SHAPE(1938), {Value(16.0), Value(40.0), Value(80.0)}), z_79617), ({ Value t187885 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t187885, Jmod(num(n3_79616), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1938), {Value(10.0), Value(24.0), Value(48.0)}), z_79617), Value(34.0)}));
}
if (truthy(({ const Value t187887 = ({ const Value t187886[] = {K2_79615, TX(2099)}; call(G.has5_2892, undefined, t187886, uint32_t(2)); }); !truthy(t187887) ? t187887 : Value(((equal(z_79617, Value(480.0)) || equal(z_79617, Value(900.0))) || equal(z_79617, Value(1800.0)))); }))) {
(void)f2840(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621);
}
if (truthy(({ const Value t187888[] = {K2_79615, TX(2098)}; call(G.has5_2892, undefined, t187888, uint32_t(2)); }))) {
(void)f2838(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623);
}
if (((equal(get(({ Value t187889 = get(K2_79615, NM(646), SITE(118862)); element(t187889, get(K2_79615, NM(647), SITE(118863))); }), NM(829), SITE(118864)), TX(12609)) && !truthy(({ const Value t187890[] = {K2_79615, TX(2100)}; call(G.has5_2892, undefined, t187890, uint32_t(2)); }))) && (((equal(z_79617, Value(480.0)) || equal(z_79617, Value(900.0))) || equal(z_79617, Value(1800.0))) || equal(z_79617, Value(3600.0))))) {
(void)f2843(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623);
}
if (truthy(({ const Value t187892 = ({ const Value t187891[] = {K2_79615, TX(2101)}; call(G.has5_2892, undefined, t187891, uint32_t(2)); }); !truthy(t187892) ? t187892 : Value(((equal(z_79617, Value(900.0)) || equal(z_79617, Value(1800.0))) || equal(z_79617, Value(3600.0)))); }))) {
(void)f2846(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621, SP_79622, Y_79623);
}
if (truthy(({ const Value t187894 = ({ const Value t187893[] = {K2_79615, TX(2102)}; call(G.has5_2892, undefined, t187893, uint32_t(2)); }); !truthy(t187894) ? t187894 : Value((equal(z_79617, Value(1800.0)) || equal(z_79617, Value(900.0)))); }))) {
(void)f2849(K2_79615, n3_79616, z_79617, i0_79618, N8_79619, x02_79620, dx_79621);
}
if (truthy(({ const Value t187896 = ({ const Value t187895[] = {K2_79615, TX(2108)}; call(G.has5_2892, undefined, t187895, uint32_t(2)); }); !truthy(t187896) ? t187896 : Value(((equal(z_79617, Value(480.0)) || equal(z_79617, Value(260.0))) || equal(z_79617, Value(150.0)))); }))) {
{
(void)f2868(K2_79615, z_79617);
if (!equal(z_79617, Value(150.0))) {
(void)f2866(K2_79615, z_79617);
}
}
}
if (truthy(({ const Value t187898 = ({ const Value t187897[] = {K2_79615, TX(2136)}; call(G.has5_2892, undefined, t187897, uint32_t(2)); }); !truthy(t187898) ? t187898 : Value(equal(z_79617, Value(95.0))); }))) {
(void)f2903(K2_79615);
}
return undefined;
}
// function 92103
Value w13041(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79706 = c.fn->held_()[0]; const Value T6_79705 = c.fn->held_()[1];  Value K4_79709 = c[0]; Value P16_79710 = c[1]; 
return ({ const Value t188039 = P16_79710; ({ const Value t188040[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t188041[] = {K4_79709, Value((double(i32(num(({ Value t188042 = get(p_79706, NM(495), SITE(118964)); add(t188042, get(T6_79705, NM(127), SITE(118965))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2912, undefined, t188041, uint32_t(3)); }), Value(0.16)}; invoke(t188039, NM(572), SITE(118966), t188040, uint32_t(5)); }); });
}
// function 93614
Value w13143(const Call& c) { (void)c;   const Value a2_80101 = c.fn->held_()[0]; const Value b_80102 = c.fn->held_()[1]; const Value h4_80104 = c.fn->held_()[2];  Value __80105 = c[0]; Value e_80106 = c[1]; 
return listed({listed({({ Value t188750 = add(a2_80101, Value(0.9)); add(t188750, Value((num(e_80106) * 1.6))); }), Value((num(add(b_80102, h4_80104)) - 0.8))}), listed({({ Value t188751 = add(a2_80101, Value(0.9)); add(t188751, Value((num(e_80106) * 1.6))); }), Value((num(add(b_80102, h4_80104)) - 0.55))})});
}
// radarhill 94457
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80588 = c[0]; Value i_80589 = c[1]; Value T6_80590 = c[2]; 
Value P15_80591 = ({ const Value t190193[] = {K2_80588, T6_80590, made(SHAPE(1565), {({ const Value t190194 = K2_80588; ({ const Value t190195[] = {Value(0.7), get(T6_80590, NM(302), SITE(120268))}; invoke(t190194, NM(34), SITE(120269), t190195, uint32_t(2)); }); }), Value((less(({ const Value t190196 = T6_80590; ({ const Value t190197[] = {Value(1.0)}; invoke(t190196, NM(61), SITE(120270), t190197, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190193, uint32_t(3)); });
(void)({ const Value t190198 = P15_80591; ({ const Value t190199[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t190200 = K2_80588; ({ const Value t190201[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t190200, NM(584), SITE(120271), t190201, uint32_t(2)); }); })}; invoke(t190198, NM(562), SITE(120272), t190199, uint32_t(2)); }); });
(void)({ const Value t190202 = P15_80591; ({ const Value t190203[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t190202, NM(215), SITE(120273), t190203, uint32_t(2)); }); });
for (Walk t190204(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t190204.next();) { const Value t190205 = listOf(t190204.now()); Value a2_80593 = element(t190205, 0.0); Value b_80594 = element(t190205, 1.0); Value r4_80595 = element(t190205, 2.0);
{
(void)({ const Value t190206 = P15_80591; ({ const Value t190207[] = {Value((num(a2_80593) - (num(r4_80595) * 0.7))), Value((num(b_80594) - 3.0)), Value((num(r4_80595) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t190206, NM(476), SITE(120274), t190207, uint32_t(5)); }); });
(void)({ const Value t190208 = P15_80591; ({ const Value t190209[] = {a2_80593, add(add(b_80594, Value((num(r4_80595) * 0.7))), Value(2.0)), r4_80595, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t190208, NM(349), SITE(120275), t190209, uint32_t(4)); }); });
Value l_80596 = Value(array());
{ double e_80597 = 1.0;
for (; (e_80597 < 4.0); (e_80597 = (e_80597 + 1.0))) {
(void)({ const Value t190211 = l_80596; ({ const Value t190212[] = {listed({listed({Value((num(a2_80593) - (num(r4_80595) * std::sin((e_80597 * 0.785))))), ({ Value t190213 = add(add(b_80594, Value((num(r4_80595) * 0.7))), Value(2.0)); add(t190213, Value((num(r4_80595) * std::cos((e_80597 * 0.785))))); })}), listed({add(a2_80593, Value((num(r4_80595) * std::sin((e_80597 * 0.785))))), ({ Value t190214 = add(add(b_80594, Value((num(r4_80595) * 0.7))), Value(2.0)); add(t190214, Value((num(r4_80595) * std::cos((e_80597 * 0.785))))); })})})}; invoke(t190211, NM(2), SITE(120276), t190212, uint32_t(1)); }); });
} }
(void)({ const Value t190215 = P15_80591; ({ const Value t190216[] = {l_80596, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t190215, NM(210), SITE(120277), t190216, uint32_t(3)); }); });
(void)({ const Value t190217 = P15_80591; ({ const Value t190218[] = {a2_80593, add(add(b_80594, Value((num(r4_80595) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190217, NM(133), SITE(120278), t190218, uint32_t(4)); }); });
}
}
double w_80592 = std::cos((num(get(K2_80588, NM(502), SITE(120279))) * 0.5));
(void)({ const Value t190219 = P15_80591; ({ const Value t190220[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_80591, NM(190), SITE(120280)), Value(1.2)}; invoke(t190219, NM(210), SITE(120281), t190220, uint32_t(3)); }); });
(void)({ const Value t190221 = P15_80591; ({ const Value t190222[] = {listed({listed({Value((46.0 - (6.0 * w_80592))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_80592))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_80592))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_80592))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t190221, NM(562), SITE(120282), t190222, uint32_t(2)); }); });
return undefined;
}
// over32 96890
Value w13471(const Call& c) { (void)c;     Value first4_82090 = c[0]; 
return Value(function(w13472, "", 9, {first4_82090}, 2));
}
// round9 97467
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82199 = c[0]; Value t194203 = c[1]; if (t194203.undef()) t194203 = Value(object()); const Value t194204 = t194203; needObject(t194204); Value t194205 = get(t194204, NM(52), SITE(122736)); if (t194205.undef()) t194205 = Value(0.28); Value trunk3_82200 = t194205; Value t194206 = get(t194204, NM(3308), SITE(122737)); if (t194206.undef()) t194206 = Value(0.42); Value rx_82201 = t194206; Value t194207 = get(t194204, NM(1205), SITE(122738)); if (t194207.undef()) t194207 = Value(0.035); Value thick_82202 = t194207; Value t194208 = get(t194204, NM(3309), SITE(122739)); if (t194208.undef()) t194208 = Value(6.0); Value lobes_82203 = t194208; Value t194209 = get(t194204, NM(162), SITE(122740)); if (t194209.undef()) t194209 = Value(0.0); Value thin4_82204 = t194209; Value t194210 = get(t194204, NM(3310), SITE(122741)); if (t194210.undef()) t194210 = Value(1.0); Value flat__82205 = t194210; 
Value B14_82207 = Value(array()); Value cy_82208 = add(trunk3_82200, Value(((1.0 - num(trunk3_82200)) * 0.5))); double ry_82209 = ((1.0 - num(trunk3_82200)) * 0.5); Value L5_82210 = Value(array()); Value W9_82211 = listed({({ const Value t194211[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_82200, Value(0.1)), thick_82202, Value((num(thick_82202) * 0.72))}; call(G.stick2_3055, undefined, t194211, uint32_t(6)); })});
{ double i_82215 = 0.0;
for (; less(Value(i_82215), lobes_82203, 0); (i_82215 = (i_82215 + 1.0))) {
{
double a2_82216 = (({ double t194214 = G.TAU38_3052; (t194214 * ({ double t194213 = i_82215; (t194213 + (0.5 * num(f13505((3.0 + i_82215), s2_82199)))); })); }) / num(lobes_82203)); double d_82217 = (0.5 + (0.12 * num(f13505((20.0 + i_82215), s2_82199))));
(void)({ const Value t194215 = B14_82207; ({ const Value t194216[] = {listed({Value((((std::cos(a2_82216) * d_82217) * num(rx_82201)) * 1.05)), add(cy_82208, Value(((((std::sin(a2_82216) * d_82217) * ry_82209) * 0.95) * num(flat__82205)))), Value((num(rx_82201) * (0.44 + (0.13 * num(f13505((40.0 + i_82215), s2_82199)))))), Value((ry_82209 * (0.42 + (0.12 * num(f13505((60.0 + i_82215), s2_82199))))))})}; invoke(t194215, NM(2), SITE(122742), t194216, uint32_t(1)); }); });
}
} }
if (truthy(thin4_82204)) {
{
for (Walk t194217(B14_82207); t194217.next();) { const Value t194218 = listOf(t194217.now()); Value x_82218 = element(t194218, 0.0); Value y_82219 = element(t194218, 1.0); Value a2_82220 = element(t194218, 2.0); Value b_82221 = element(t194218, 3.0);
{
(void)({ const Value t194219 = L5_82210; ({ const Value t194220[] = {({ const Value t194221[] = {Value(({ double t194222 = (num(s2_82199) * 7.0); (t194222 + double(i32((num(x_82218) * 50.0)) | i32(0.0))); })), x_82218, y_82219, Value((num(a2_82220) * 0.84)), Value((num(b_82221) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_3056, undefined, t194221, uint32_t(7)); })}; invoke(t194219, NM(2), SITE(122743), t194220, uint32_t(1)); }); });
(void)({ const Value t194223 = W9_82211; ({ const Value t194224[] = {({ const Value t194225[] = {Value(0.0), Value((num(trunk3_82200) * 0.8)), Value((num(x_82218) * 0.8)), y_82219, Value((num(thick_82202) * 0.55)), Value((num(thick_82202) * 0.2))}; call(G.stick2_3055, undefined, t194225, uint32_t(6)); })}; invoke(t194223, NM(2), SITE(122744), t194224, uint32_t(1)); }); });
}
}
return ({ const Value t194226[] = {({ const Value t194227[] = {L5_82210, W9_82211}; call(G.many2_3054, undefined, t194227, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194226, uint32_t(2)); });
}
}
Value l_82212 = Value(array()); double n3_82213 = 44.0;
{ double e_82222 = 0.0;
for (; (e_82222 < n3_82213); (e_82222 = (e_82222 + 1.0))) {
{
double a2_82223 = ({ double t194229 = (e_82222 / n3_82213); (t194229 * G.TAU38_3052); }); double ux_82224 = std::cos(a2_82223); double uy_82225 = std::sin(a2_82223);
double r4_82226 = 0.0;
for (Walk t194230(B14_82207); t194230.next();) { const Value t194231 = listOf(t194230.now()); Value x_82227 = element(t194231, 0.0); Value y_82228 = element(t194231, 1.0); Value p_82229 = element(t194231, 2.0); Value q2_82230 = element(t194231, 3.0);
{
double X_82231 = (num(x_82227) / num(rx_82201)); double Y_82232 = ((num(y_82228) - num(cy_82208)) / ry_82209); double b_82233 = ((X_82231 * ux_82224) + (Y_82232 * uy_82225)); double k_82234 = ({ double t194232 = (num(p_82229) / num(rx_82201)); Jmin(t194232, (num(q2_82230) / ry_82209)); }); double D11_82235 = ((b_82233 * b_82233) - (((X_82231 * X_82231) + (Y_82232 * Y_82232)) - (k_82234 * k_82234)));
if ((D11_82235 > 0.0)) {
(void)(r4_82226 = Jmax(r4_82226, (b_82233 + std::sqrt(D11_82235))));
}
}
}
(void)(r4_82226 = ({ double t194233 = Jmax(r4_82226, 0.5); (t194233 * (0.965 + (0.07 * num(f13505((100.0 + e_82222), s2_82199))))); }));
(void)({ const Value t194234 = l_82212; ({ const Value t194235[] = {listed({Value(((ux_82224 * r4_82226) * num(rx_82201))), Value(({ double t194236 = (num(trunk3_82200) * 0.6); Jmax(t194236, num(add(cy_82208, Value(((uy_82225 * r4_82226) * ry_82209))))); }))})}; invoke(t194234, NM(2), SITE(122745), t194235, uint32_t(1)); }); });
}
} }
(void)({ const Value t194237 = l_82212; ({ const Value t194238[] = {element(l_82212, 0.0)}; invoke(t194237, NM(2), SITE(122746), t194238, uint32_t(1)); }); });
(void)({ const Value t194239 = L5_82210; ({ const Value t194240[] = {l_82212}; invoke(t194239, NM(2), SITE(122747), t194240, uint32_t(1)); }); });
for (Walk t194241(B14_82207); t194241.next();) { const Value t194242 = listOf(t194241.now()); Value x_82236 = element(t194242, 0.0); Value y_82237 = element(t194242, 1.0); Value p_82238 = element(t194242, 2.0); Value q2_82239 = element(t194242, 3.0);
{
Value g_82240 = Value(array());
{ double e_82241 = 0.0;
for (; (e_82241 <= 6.0); (e_82241 = (e_82241 + 1.0))) {
(void)({ const Value t194244 = g_82240; ({ const Value t194245[] = {listed({add(x_82236, Value(((std::cos((0.5 + (e_82241 * 0.38))) * num(p_82238)) * 0.74))), add(y_82237, Value(((std::sin((0.5 + (e_82241 * 0.38))) * num(q2_82239)) * 0.74)))})}; invoke(t194244, NM(2), SITE(122748), t194245, uint32_t(1)); }); });
} }
(void)({ const Value t194246 = L5_82210; ({ const Value t194247[] = {({ Arr* t194248 = array(2); spread(t194248, g_82240); spread(t194248, ({ const Value t194252 = ({ const Value t194251 = ({ const Value t194249 = g_82240; ({ const Value t194250[] = {Value(1.0), Value((-1.0))}; invoke(t194249, NM(74), SITE(122749), t194250, uint32_t(2)); }); }); invoke(t194251, NM(59), SITE(122750), nullptr, uint32_t(0)); }); ({ const Value t194253[] = {Value(function(w13506, "", 1, {}, 2))}; invoke(t194252, NM(16), SITE(122751), t194253, uint32_t(1)); }); })); Value{t194248}; })}; invoke(t194246, NM(2), SITE(122752), t194247, uint32_t(1)); }); });
}
}
return ({ const Value t194254[] = {({ const Value t194255[] = {L5_82210, W9_82211}; call(G.many2_3054, undefined, t194255, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194254, uint32_t(2)); });
}
// floor5 97694
Value w13562(const Call& c) { (void)c;     Value K2_82440 = c[0]; Value X_82441 = c[1]; Value z_82442 = c[2]; 
return ({ Value t194497 = ({ const Value t194491 = K2_82440; ({ const Value t194492[] = {(less(z_82442, Value(52.0), 0) ? ({ const Value t194493 = get(K2_82440, NM(500), SITE(122799)); ({ const Value t194494[] = {X_82441}; invoke(t194493, NM(42), SITE(122800), t194494, uint32_t(1)); }); }) : ({ const Value t194495 = get(K2_82440, NM(104), SITE(122801)); ({ const Value t194496[] = {X_82441, z_82442}; invoke(t194495, NM(81), SITE(122802), t194496, uint32_t(2)); }); })), z_82442}; invoke(t194491, NM(593), SITE(122803), t194492, uint32_t(2)); }); }); add(t194497, Value((less(z_82442, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// r4 98040
Value f13603(double e_82620, Value T6_82612, Box* j_82615) { 
return ({ const Value t194743 = T6_82612; ({ const Value t194744[] = {Value(((80.0 + (num(j_82615->v) * 5.0)) + e_82620))}; invoke(t194743, NM(61), SITE(122934), t194744, uint32_t(1)); }); });
}
// maizewomen 98222
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82785 = c[0]; Value q2_82786 = c[1]; Value T6_82787 = c[2]; 
{ double j_82788 = 0.0;
for (; (j_82788 < 3.0); (j_82788 = (j_82788 + 1.0))) {
{
double X_82789 = ({ double t195127 = (num(get(q2_82786, NM(103), SITE(123167))) - 3.0); (t195127 + (j_82788 * 3.0)); });
(void)({ Value t195129 = get(q2_82786, NM(493), SITE(123168)); Value t195130 = ({ Value t195128 = get(q2_82786, NM(495), SITE(123169)); add(t195128, Value(j_82788)); }); f2984(K2_82785, Value(X_82789), t195129, t195130, made(SHAPE(56), {TX(1076), Value((truthy(double(i32(j_82788) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_82790 = ({ const Value t195131[] = {K2_82785, Value(X_82789), get(q2_82786, NM(493), SITE(123170)), get(T6_82787, NM(190), SITE(123171)), Value((truthy(double(i32(j_82788) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_3091, undefined, t195131, uint32_t(5)); }); double a2_82791 = (std::sin(({ double t195132 = (num(get(K2_82785, NM(502), SITE(123172))) * 2.2); (t195132 + (j_82788 * 2.0)); })) * 0.5);
(void)({ const Value t195133 = P15_82790; ({ const Value t195134[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_82791 * 0.6)))})})}), ({ const Value t195135 = T6_82787; ({ const Value t195136[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t195135, NM(204), SITE(123173), t195136, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_82790, NM(302), SITE(123174))))))}; invoke(t195133, NM(210), SITE(123175), t195134, uint32_t(3)); }); });
(void)({ const Value t195137 = P15_82790; ({ const Value t195138[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_82791 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_82791 * 0.6)))})})}), ({ const Value t195139 = T6_82787; ({ const Value t195140[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t195139, NM(204), SITE(123176), t195140, uint32_t(1)); }); }), Value(2.0)}; invoke(t195137, NM(210), SITE(123177), t195138, uint32_t(3)); }); });
}
} }
(void)({ Value t195141 = add(get(q2_82786, NM(103), SITE(123178)), Value(8.0)); Value t195142 = get(q2_82786, NM(493), SITE(123179)); f2980(K2_82785, TX(13053), t195141, t195142, Value(2.0), Value(1.0), Value(function(w13639, "", 1, {T6_82787}, 2)), undefined, undefined); });
(void)({ double t195143 = (num(get(q2_82786, NM(103), SITE(123180))) - 8.0); Value t195144 = get(q2_82786, NM(493), SITE(123181)); f2980(K2_82785, TX(13053), Value(t195143), t195144, Value(1.9), Value(2.0), Value(function(w13640, "", 1, {T6_82787}, 2)), undefined, undefined); });
return undefined;
}
// function 98258
Value w13646(const Call& c) { (void)c;   const Value K2_82811 = c.fn->held_()[0]; const Value q2_82812 = c.fn->held_()[1];   
(void)({ const Value t195232 = K2_82811; ({ const Value t195233[] = {add(get(q2_82812, NM(103), SITE(123240)), Value(13.0)), Value((num(get(q2_82812, NM(493), SITE(123241))) - 1.0)), ({ Obj* t195234 = object(5); copyInto(t195234, ({ const Value t195235 = K2_82811; ({ const Value t195236[] = {get(q2_82812, NM(495), SITE(123242))}; invoke(t195235, NM(631), SITE(123243), t195236, uint32_t(1)); }); })); t195234->put(NM(84), TX(1389)); t195234->put(NM(297), Value(2.0)); t195234->put(NM(469), TX(2172)); t195234->put(NM(370), Value((-1.0))); Value{t195234}; })}; invoke(t195232, NM(505), SITE(123244), t195233, uint32_t(3)); }); });
return undefined;
}
// angler 98448
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82940 = c[0]; Value q2_82941 = c[1]; Value T6_82942 = c[2]; 
Value P15_82943 = ({ const Value t195730[] = {K2_82940, q2_82941, T6_82942}; call(G.straight3_3097, undefined, t195730, uint32_t(3)); });
(void)({ const Value t195731[] = {K2_82940, q2_82941, made(SHAPE(2043), {TX(1735), Value((num(get(q2_82941, NM(103), SITE(123551))) - 5.0)), Value(5.4), TX(12867)})}; call(G.van_3111, undefined, t195731, uint32_t(3)); });
{ double j_82944 = 0.0;
for (; (j_82944 < 2.0); (j_82944 = (j_82944 + 1.0))) {
{
(void)({ const Value t195733 = K2_82940; ({ const Value t195734[] = {({ Value t195735 = get(q2_82941, NM(103), SITE(123552)); add(t195735, Value((j_82944 * 2.4))); }), get(q2_82941, NM(493), SITE(123553)), ({ Obj* t195736 = object(3); copyInto(t195736, ({ const Value t195737 = K2_82940; ({ const Value t195738[] = {({ Value t195739 = get(q2_82941, NM(495), SITE(123554)); add(t195739, Value(j_82944)); })}; invoke(t195737, NM(631), SITE(123555), t195738, uint32_t(1)); }); })); t195736->put(NM(297), Value(1.0)); t195736->put(NM(361), TX(530)); Value{t195736}; })}; invoke(t195733, NM(505), SITE(123556), t195734, uint32_t(3)); }); });
(void)({ const Value t195740 = P15_82943; ({ const Value t195741[] = {listed({listed({listed({Value(((j_82944 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_82944 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_82944)))}), listed({Value(((j_82944 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_82944)))})})}), get(T6_82942, NM(190), SITE(123557)), Value(1.0)}; invoke(t195740, NM(210), SITE(123558), t195741, uint32_t(3)); }); });
}
} }
(void)({ const Value t195742 = P15_82943; ({ const Value t195743[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t195744 = T6_82942; ({ const Value t195745[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t195744, NM(204), SITE(123559), t195745, uint32_t(1)); }); })}; invoke(t195742, NM(476), SITE(123560), t195743, uint32_t(5)); }); });
return undefined;
}
// function 98709
Value w13699(const Call& c) { (void)c;   const Value K2_83103 = c.fn->held_()[0]; const Value i_83104 = c.fn->held_()[1]; const double n3_83106 = num(c.fn->held_()[2]); const Value T6_83105 = c.fn->held_()[3];   
{ double j_83123 = 0.0;
for (; (j_83123 < 4.0); (j_83123 = (j_83123 + 1.0))) {
{
double u_83124 = ({ double t196146 = (num(get(K2_83103, NM(502), SITE(123823))) * 0.06); (t196146 + j_83123); });
(void)({ const Value t196147 = K2_83103; ({ const Value t196148[] = {({ Value t196150 = add(({ Value t196149 = get(i_83104, NM(103), SITE(123824)); add(t196149, Value(f13696(1.0, n3_83106, T6_83105))); }), Value(4.0)); add(t196150, Value((5.0 * std::sin((u_83124 + (j_83123 * 2.0)))))); }), Value((num(get(i_83104, NM(493), SITE(123825))) - 1.5)), ({ Obj* t196151 = object(4); copyInto(t196151, ({ const Value t196152 = K2_83103; ({ const Value t196153[] = {Value(Jmod(num(({ Value t196154 = get(i_83104, NM(492), SITE(123826)); add(t196154, Value(j_83123)); })), 89.0))}; invoke(t196152, NM(631), SITE(123827), t196153, uint32_t(1)); }); })); t196151->put(NM(152), Value(((j_83123 > 1.0) ? 0.66 : 1.0))); t196151->put(NM(370), Value(((std::cos((u_83124 + (j_83123 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t196151->put(NM(496), ((j_83123 > 1.0) ? Value(({ double t196155 = (num(get(K2_83103, NM(502), SITE(123828))) * 5.0); (t196155 + j_83123); })) : ({ 0.0; undefined; }))); Value{t196151}; })}; invoke(t196147, NM(505), SITE(123829), t196148, uint32_t(3)); }); });
}
} }
return undefined;
}
// chir 100831
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84185 = c[0]; 
double b_84186 = (0.05 * (num(({ const Value t199129[] = {s2_84185, Value(1.0)}; call(G.hash_268, undefined, t199129, uint32_t(2)); })) - 0.5)); double top3_84187 = 0.97; double low9_84188 = (0.52 + (0.1 * num(({ const Value t199130[] = {s2_84185, Value(2.0)}; call(G.hash_268, undefined, t199130, uint32_t(2)); })))); Value bark2_84189 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_84186 - 0.006)), Value(0.93)}), listed({Value((b_84186 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_84190 = listed({bark2_84189}); double n3_84191 = (9.0 + double(i32((num(({ const Value t199131[] = {s2_84185, Value(3.0)}; call(G.hash_268, undefined, t199131, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84193 = 0.0;
for (; (i_84193 < n3_84191); (i_84193 = (i_84193 + 1.0))) {
{
double u_84194 = ((i_84193 + 0.5) / n3_84191); Value y_84195 = ({ const Value t199133[] = {Value((low9_84188 + 0.02)), Value((top3_84187 - 0.07)), Value(u_84194)}; call(G.mix3_265, undefined, t199133, uint32_t(3)); }); double d_84196 = (truthy(double(i32(i_84193) & i32(1.0))) ? 1.0 : (-1.0)); double r4_84197 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_84194 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t199134[] = {s2_84185, Value(i_84193), Value(4.0)}; call(G.hash_268, undefined, t199134, uint32_t(3)); }))))); double x_84198 = ((b_84186 * num(y_84195)) + (d_84196 * r4_84197));
(void)({ const Value t199135 = m3_84190; ({ const Value t199136[] = {({ const Value t199137[] = {Value((b_84186 * num(y_84195))), Value((num(y_84195) - 0.035)), Value(x_84198), y_84195, Value(0.006), Value(0.004)}; call(G.stick3_3184, undefined, t199137, uint32_t(6)); })}; invoke(t199135, NM(2), SITE(125670), t199136, uint32_t(1)); }); });
(void)({ const Value t199138 = m3_84190; ({ const Value t199139[] = {({ const Value t199140[] = {Value(({ double t199141 = (num(s2_84185) * 7.0); (t199141 + i_84193); })), Value(x_84198), add(y_84195, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t199142[] = {s2_84185, Value(i_84193), Value(5.0)}; call(G.hash_268, undefined, t199142, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t199143[] = {s2_84185, Value(i_84193), Value(6.0)}; call(G.hash_268, undefined, t199143, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_3187, undefined, t199140, uint32_t(7)); })}; invoke(t199138, NM(2), SITE(125671), t199139, uint32_t(1)); }); });
}
} }
(void)({ const Value t199144 = m3_84190; ({ const Value t199145[] = {({ const Value t199146[] = {Value((num(s2_84185) * 3.0)), Value(b_84186), Value((top3_84187 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_3187, undefined, t199146, uint32_t(7)); })}; invoke(t199144, NM(2), SITE(125672), t199145, uint32_t(1)); }); });
Value g_84192 = ({ const Value t199147[] = {m3_84190}; call(G.many3_3183, undefined, t199147, uint32_t(1)); });
(void)({ const Value t199148 = bark2_84189; set(g_84192, NM(52), t199148, SITE(125673)); t199148; });
(void)({ const double t199149 = 12.0; set(g_84192, NM(56), Value(t199149), SITE(125674)); t199149; });
(void)({ const Value t199150 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_84186 - 0.008)), Value(low9_84188)}), listed({Value((-0.13)), Value((low9_84188 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_84186), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_84188 + 0.05))}), listed({Value((b_84186 + 0.008)), Value(low9_84188)}), listed({Value(0.014), Value(0.0)})}); set(g_84192, NM(57), t199150, SITE(125675)); t199150; });
return g_84192;
}
// banj 100871
Value w13929(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84224 = c[0]; 
Value m3_84225 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_84227 = 0.0;
for (; (i_84227 < 9.0); (i_84227 = (i_84227 + 1.0))) {
{
double u_84228 = ((i_84227 < 5.0) ? (((i_84227 / 4.0) * 2.0) - 1.0) : ((((i_84227 - 5.0) / 3.0) * 1.3) - 0.65)); double y_84229 = ((i_84227 < 5.0) ? (0.3 + (0.09 * num(({ const Value t199185[] = {s2_84224, Value(i_84227)}; call(G.hash_268, undefined, t199185, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t199186[] = {s2_84224, Value(i_84227)}; call(G.hash_268, undefined, t199186, uint32_t(2)); })))) - ((0.1 * u_84228) * u_84228)));
(void)({ const Value t199187 = m3_84225; ({ const Value t199188[] = {({ const Value t199189[] = {Value(({ double t199190 = (num(s2_84224) * 5.0); (t199190 + i_84227); })), Value((u_84228 * 0.33)), Value(y_84229), Value((0.17 + (0.04 * num(({ const Value t199191[] = {s2_84224, Value(i_84227), Value(2.0)}; call(G.hash_268, undefined, t199191, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t199189, uint32_t(7)); })}; invoke(t199187, NM(2), SITE(125683), t199188, uint32_t(1)); }); });
}
} }
(void)({ const Value t199192 = m3_84225; ({ const Value t199193[] = {({ const Value t199194[] = {s2_84224, Value((0.1 * (num(({ const Value t199195[] = {s2_84224, Value(9.0)}; call(G.hash_268, undefined, t199195, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t199194, uint32_t(7)); })}; invoke(t199192, NM(2), SITE(125684), t199193, uint32_t(1)); }); });
Value g_84226 = ({ const Value t199196[] = {m3_84225}; call(G.many3_3183, undefined, t199196, uint32_t(1)); });
(void)({ const double t199197 = 13.0; set(g_84226, NM(56), Value(t199197), SITE(125685)); t199197; });
(void)({ const Value t199198 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_84226, NM(57), t199198, SITE(125686)); t199198; });
return g_84226;
}
// buddha 101841
Value w13986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84501 = c[0]; Value i_84502 = c[1]; Value T6_84503 = c[2]; 
const Value t199866 = T6_84503; needObject(t199866); Value r4_84504 = get(t199866, NM(61), SITE(126120)); double m3_84505 = (num(get(T6_84503, NM(302), SITE(126121))) * 1.5); Value P15_84506 = ({ const Value t199867[] = {K2_84501, get(T6_84503, NM(477), SITE(126122)), add(get(T6_84503, NM(8), SITE(126123)), Value(2.0)), Value(m3_84505), get(T6_84503, NM(49), SITE(126124))}; call(G.pen5_3174, undefined, t199867, uint32_t(5)); }); Value q2_84507 = ({ const Value t199868 = T6_84503; ({ const Value t199869[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t199868, NM(559), SITE(126125), t199869, uint32_t(1)); }); }); const Value t199870 = K2_84501; needObject(t199870); Value c2_84508 = get(t199870, NM(186), SITE(126126));
(void)({ const double t199871 = 0.9; set(c2_84508, NM(290), Value(t199871), SITE(126127)); t199871; });
(void)({ const Value t199872 = P15_84506; ({ const Value t199873[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t199874 = T6_84503; ({ const Value t199875[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t199874, NM(559), SITE(126128), t199875, uint32_t(1)); }); })}; invoke(t199872, NM(476), SITE(126129), t199873, uint32_t(5)); }); });
(void)({ const Value t199876 = P15_84506; ({ const Value t199877[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_84507}; invoke(t199876, NM(747), SITE(126130), t199877, uint32_t(2)); }); });
{
Value curls_84509 = ({ const Value t199878 = T6_84503; ({ const Value t199879[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t199878, NM(559), SITE(126131), t199879, uint32_t(1)); }); }); Value dk_84510 = ({ const Value t199880 = K2_84501; ({ const Value t199881[] = {G.BLACK12_3166, Value(0.34)}; invoke(t199880, NM(555), SITE(126132), t199881, uint32_t(2)); }); });
(void)({ const Value t199882 = P15_84506; ({ const Value t199883[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_84509}; invoke(t199882, NM(747), SITE(126133), t199883, uint32_t(2)); }); });
for (Walk t199884(listed({Value((-1.0)), Value(1.0)})); t199884.next();) { Value d_84511 = t199884.now();
{
(void)({ const Value t199885 = P15_84506; ({ const Value t199886[] = {listed({listed({Value((num(d_84511) * 2.6)), Value(23.9)}), listed({Value((num(d_84511) * 3.2)), Value(23.4), Value((num(d_84511) * 2.95)), Value(21.2)}), listed({Value((num(d_84511) * 2.6)), Value(20.6), Value((num(d_84511) * 2.45)), Value(21.6)})}), q2_84507}; invoke(t199885, NM(747), SITE(126134), t199886, uint32_t(2)); }); });
if ((m3_84505 > 1.2)) {
(void)({ const Value t199887 = P15_84506; ({ const Value t199888[] = {listed({listed({Value((num(d_84511) * 0.55)), Value(23.1)}), listed({Value((num(d_84511) * 1.15)), Value(22.7), Value((num(d_84511) * 1.8)), Value(23.2)})}), null, dk_84510}; invoke(t199887, NM(747), SITE(126135), t199888, uint32_t(3)); }); });
}
if ((m3_84505 > 1.2)) {
(void)({ const Value t199889 = P15_84506; ({ const Value t199890[] = {listed({listed({Value((num(d_84511) * 0.4)), Value(23.8)}), listed({Value((num(d_84511) * 1.1)), Value(24.4), Value((num(d_84511) * 1.95)), Value(23.8)})}), null, dk_84510}; invoke(t199889, NM(747), SITE(126136), t199890, uint32_t(3)); }); });
}
}
}
if ((m3_84505 > 1.2)) {
{
(void)({ const Value t199891 = P15_84506; ({ const Value t199892[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_84510}; invoke(t199891, NM(747), SITE(126137), t199892, uint32_t(3)); }); });
(void)({ const Value t199893 = P15_84506; ({ const Value t199894[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_84510, Value(0.8)}; invoke(t199893, NM(210), SITE(126138), t199894, uint32_t(3)); }); });
}
}
}
if ((m3_84505 > 0.7)) {
(void)({ const Value t199895 = P15_84506; ({ const Value t199896[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t199897 = K2_84501; ({ const Value t199898[] = {G.BLACK12_3166, Value(0.28)}; invoke(t199897, NM(555), SITE(126139), t199898, uint32_t(2)); }); }), Value(0.8)}; invoke(t199895, NM(210), SITE(126140), t199896, uint32_t(3)); }); });
}
if (less(get(get(K2_84501, NM(207), SITE(126141)), NM(65), SITE(126142)), Value(0.01), 1)) {
{
(void)({ const Value t199899[] = {K2_84501, ({ const Value t199900 = P15_84506; ({ const Value t199901[] = {Value(0.0)}; invoke(t199900, NM(477), SITE(126143), t199901, uint32_t(1)); }); }), ({ const Value t199902 = P15_84506; ({ const Value t199903[] = {Value(15.0)}; invoke(t199902, NM(560), SITE(126144), t199903, uint32_t(1)); }); }), Value((20.0 * m3_84505)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K2_84501, NM(207), SITE(126145)), NM(65), SITE(126146)))))}; call(G.glow3_3175, undefined, t199899, uint32_t(6)); });
(void)({ const Value t199906 = ({ const Value t199904 = K2_84501; ({ const Value t199905[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K2_84501, NM(207), SITE(126147)), NM(65), SITE(126148)))))}; invoke(t199904, NM(555), SITE(126149), t199905, uint32_t(2)); }); }); set(c2_84508, NM(27), t199906, SITE(126150)); t199906; });
(void)({ const Value t199907 = c2_84508; ({ const Value t199908[] = {({ const Value t199909 = P15_84506; ({ const Value t199910[] = {Value((-6.0))}; invoke(t199909, NM(477), SITE(126151), t199910, uint32_t(1)); }); }), ({ const Value t199911 = P15_84506; ({ const Value t199912[] = {Value(26.0)}; invoke(t199911, NM(560), SITE(126152), t199912, uint32_t(1)); }); }), Value((12.0 * m3_84505)), Value((22.0 * m3_84505))}; invoke(t199907, NM(46), SITE(126153), t199908, uint32_t(4)); }); });
}
}
(void)({ r4_84504; undefined; });
return undefined;
}
// stool 102346
Value w14018(const Call& c) { (void)c;     Value P15_84860 = c[0]; Value a2_84861 = c[1]; Value q2_84862 = c[2]; 
(void)({ const Value t201075 = P15_84860; ({ const Value t201076[] = {listed({listed({Value((num(a2_84861) - 0.16)), Value(0.0)}), listed({Value((num(a2_84861) - 0.12)), Value(0.34)}), listed({add(a2_84861, Value(0.12)), Value(0.34)}), listed({add(a2_84861, Value(0.16)), Value(0.0)})}), q2_84862, Value(false)}; invoke(t201075, NM(562), SITE(126891), t201076, uint32_t(3)); }); });
(void)({ const Value t201077 = P15_84860; ({ const Value t201078[] = {Value((num(a2_84861) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_84862, Value(false)}; invoke(t201077, NM(476), SITE(126892), t201078, uint32_t(6)); }); });
return undefined;
}
// function 104410
Value w14142(const Call& c) { (void)c;     Value __85812 = c[0]; Value e_85813 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_85813) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_85813) * 2.92))), Value(2.6)})});
}
// ringlight 105601
Value w14224(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86407 = c[0]; Value i_86408 = c[1]; Value T6_86409 = c[2]; 
Value P15_86410 = ({ const Value t205367[] = {K2_86407, T6_86409}; call(G.P02_3290, undefined, t205367, uint32_t(2)); }); Value red_86411 = ({ const Value t205368 = T6_86409; ({ const Value t205369[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t205368, NM(559), SITE(129592), t205369, uint32_t(1)); }); }); Value w_86412 = ({ const Value t205370 = T6_86409; ({ const Value t205371[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t205370, NM(559), SITE(129593), t205371, uint32_t(1)); }); }); const Value t205372 = K2_86407; needObject(t205372); Value L5_86413 = get(t205372, NM(207), SITE(129594)); Value c2_86414 = get(t205372, NM(186), SITE(129595));
{ double e_86417 = 0.0;
for (; (e_86417 < 5.0); (e_86417 = (e_86417 + 1.0))) {
{
double a2_86418 = (e_86417 * 4.0); double b_86419 = (a2_86418 + 4.0);
(void)({ const Value t205374 = P15_86410; ({ const Value t205375[] = {listed({listed({Value((-f14225(a2_86418))), Value(a2_86418)}), listed({Value((-f14225(b_86419))), Value(b_86419)}), listed({Value(f14225(b_86419)), Value(b_86419)}), listed({Value(f14225(a2_86418)), Value(a2_86418)})}), (truthy(double(i32(e_86417) & i32(1.0))) ? w_86412 : red_86411)}; invoke(t205374, NM(562), SITE(129596), t205375, uint32_t(2)); }); });
}
} }
(void)({ const Value t205376 = P15_86410; ({ const Value t205377[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t205378 = T6_86409; ({ const Value t205379[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t205378, NM(559), SITE(129597), t205379, uint32_t(1)); }); })}; invoke(t205376, NM(476), SITE(129598), t205377, uint32_t(5)); }); });
(void)({ const Value t205380 = P15_86410; ({ const Value t205381[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t205382 = K2_86407; ({ const Value t205383[] = {({ const Value t205384 = K2_86407; ({ const Value t205385[] = {({ const Value t205386 = L5_86413; ({ const Value t205387[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t205386, NM(193), SITE(129599), t205387, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86413, NM(65), SITE(129600))}; invoke(t205384, NM(556), SITE(129601), t205385, uint32_t(3)); }); })}; invoke(t205382, NM(555), SITE(129602), t205383, uint32_t(1)); }); })}; invoke(t205380, NM(476), SITE(129603), t205381, uint32_t(5)); }); });
(void)({ const Value t205388 = P15_86410; ({ const Value t205389[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_86411}; invoke(t205388, NM(562), SITE(129604), t205389, uint32_t(2)); }); });
(void)({ const Value t205390 = P15_86410; ({ const Value t205391[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_86412}; invoke(t205390, NM(476), SITE(129605), t205391, uint32_t(5)); }); });
(void)({ const Value t205392 = P15_86410; ({ const Value t205393[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_86411}; invoke(t205392, NM(562), SITE(129606), t205393, uint32_t(2)); }); });
(void)({ const Value t205394 = P15_86410; ({ const Value t205395[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t205396[] = {K2_86407, Value(0.3)}; call(G.pane7_3173, undefined, t205396, uint32_t(2)); })}; invoke(t205394, NM(476), SITE(129607), t205395, uint32_t(5)); }); });
(void)({ const Value t205397 = P15_86410; ({ const Value t205398[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t205399[] = {K2_86407, Value(0.6)}; call(G.pane7_3173, undefined, t205399, uint32_t(2)); })}; invoke(t205397, NM(476), SITE(129608), t205398, uint32_t(5)); }); });
if (less(get(L5_86413, NM(65), SITE(129609)), Value(0.05), 1)) {
{
Value a2_86420 = ({ double t205400 = (num(get(K2_86407, NM(502), SITE(129610))) * 0.8); add(Value(t205400), get(i_86408, NM(492), SITE(129611))); }); double k_86421 = std::cos(num(a2_86420)); Value x_86422 = ({ const Value t205401 = P15_86410; ({ const Value t205402[] = {Value(0.0)}; invoke(t205401, NM(477), SITE(129612), t205402, uint32_t(1)); }); }); Value y_86423 = ({ const Value t205403 = P15_86410; ({ const Value t205404[] = {Value(21.4)}; invoke(t205403, NM(560), SITE(129613), t205404, uint32_t(1)); }); });
(void)({ const Value t205405[] = {K2_86407, x_86422, y_86423, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_86420))), 6.0))) * num(get(T6_86409, NM(302), SITE(129614))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86413, NM(65), SITE(129615))}; call(G.glow3_3175, undefined, t205405, uint32_t(6)); });
Value g_86424 = ({ const Value t205406 = c2_86414; ({ const Value t205407[] = {x_86422, y_86423, add(x_86422, Value((k_86421 * 240.0))), y_86423}; invoke(t205406, NM(301), SITE(129616), t205407, uint32_t(4)); }); });
(void)({ const Value t205408 = g_86424; ({ const Value t205409[] = {Value(0.0), ({ const Value t205410 = K2_86407; ({ const Value t205411[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L5_86413, NM(65), SITE(129617)))))}; invoke(t205410, NM(555), SITE(129618), t205411, uint32_t(2)); }); })}; invoke(t205408, NM(45), SITE(129619), t205409, uint32_t(2)); }); });
(void)({ const Value t205412 = g_86424; ({ const Value t205413[] = {Value(1.0), ({ const Value t205414 = K2_86407; ({ const Value t205415[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t205414, NM(555), SITE(129620), t205415, uint32_t(2)); }); })}; invoke(t205412, NM(45), SITE(129621), t205413, uint32_t(2)); }); });
(void)({ const Value t205416 = g_86424; set(c2_86414, NM(27), t205416, SITE(129622)); t205416; });
(void)({ const Value t205417 = c2_86414; invoke(t205417, NM(119), SITE(129623), nullptr, uint32_t(0)); });
(void)({ const Value t205418 = c2_86414; ({ const Value t205419[] = {x_86422, Value((num(y_86423) - 1.0))}; invoke(t205418, NM(326), SITE(129624), t205419, uint32_t(2)); }); });
(void)({ const Value t205420 = c2_86414; ({ const Value t205421[] = {add(x_86422, Value((k_86421 * 240.0))), Value((num(y_86423) - 11.0))}; invoke(t205420, NM(276), SITE(129625), t205421, uint32_t(2)); }); });
(void)({ const Value t205422 = c2_86414; ({ const Value t205423[] = {add(x_86422, Value((k_86421 * 240.0))), add(y_86423, Value(9.0))}; invoke(t205422, NM(276), SITE(129626), t205423, uint32_t(2)); }); });
(void)({ const Value t205424 = c2_86414; ({ const Value t205425[] = {x_86422, add(y_86423, Value(1.0))}; invoke(t205424, NM(276), SITE(129627), t205425, uint32_t(2)); }); });
(void)({ const Value t205426 = c2_86414; invoke(t205426, NM(204), SITE(129628), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 105794
Value w14244(const Call& c) { (void)c;   const Value K2_86537 = c.fn->held_()[0]; const Value P15_86541 = c.fn->held_()[1];   
return f2979(K2_86537, P15_86541, 0.0, 1.0);
}
// buyers2 107819
Value w14388(const Call& c) { (void)c;     Value S44_87249 = c[0]; Value l_87250 = c[1]; 
return ({ const Value t207594 = S44_87249; ({ const Value t207595[] = {Value(function(w14389, "", 0, {l_87250, S44_87249}, 2))}; invoke(t207594, NM(233), SITE(130901), t207595, uint32_t(1)); }); });
}
// function 107819
Value w14389(const Call& c) { (void)c;   const Value l_87250 = c.fn->held_()[0]; const Value S44_87249 = c.fn->held_()[1];   
return ({ const Value t207596 = l_87250; ({ const Value t207597[] = {Value(function(w14390, "", 2, {S44_87249}, 2))}; invoke(t207596, NM(21), SITE(130902), t207597, uint32_t(1)); }); });
}
// fruit 107859
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87270 = c[0]; 
const Value t207665 = S44_87270; needObject(t207665); Value P15_87271 = get(t207665, NM(876), SITE(130942)); Value mat5_87272 = get(t207665, NM(559), SITE(130943)); Value r4_87273 = get(t207665, NM(61), SITE(130944));
if (less(({ const Value t207666[] = {Value(1.0)}; call(r4_87273, undefined, t207666, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t207667[] = {S44_87270, Value(0.0), ({ const Value t207668 = S44_87270; ({ const Value t207669[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207668, NM(1128), SITE(130945), t207669, uint32_t(2)); }); }), made(SHAPE(2068), {(less(({ const Value t207670[] = {Value(3.0)}; call(r4_87273, undefined, t207670, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE13_3135 : ({ 0.0; undefined; }))})}; call(G.sunshade_7677, undefined, t207667, uint32_t(4)); });
} else {
(void)({ const Value t207671[] = {S44_87270, Value(0.0), Value(3.8), Value(2.1), ({ const Value t207672 = S44_87270; ({ const Value t207673[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t207672, NM(1128), SITE(130946), t207673, uint32_t(2)); }); })}; call(G.tarp_7676, undefined, t207671, uint32_t(5)); });
}
(void)({ const Value t207674[] = {S44_87270, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_3143, undefined, t207674, uint32_t(4)); });
(void)({ const Value t207675 = S44_87270; ({ const Value t207676[] = {Value(function(w14396, "", 0, {S44_87270, r4_87273}, 2))}; invoke(t207675, NM(233), SITE(130947), t207676, uint32_t(1)); }); });
(void)({ const Value t207677[] = {S44_87270, Value(0.4)}; call(G.seller2_3358, undefined, t207677, uint32_t(2)); });
(void)({ const Value t207678[] = {S44_87270, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_3359, undefined, t207678, uint32_t(2)); });
(void)({ const Value t207679 = S44_87270; ({ const Value t207680[] = {Value(0.0), Value(1.95)}; invoke(t207679, NM(1664), SITE(130948), t207680, uint32_t(2)); }); });
return undefined;
}
// deep2 108319
Value w14468(const Call& c) { (void)c;     Value d_87543 = c[0]; Value z_87544 = c[1]; 
return Value(((-num(d_87543)) - (Jmin(num(z_87544), 6000.0) * 0.07)));
}
// waterslides 110502
Value w14615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88348 = c[0]; Value i_88349 = c[1]; Value T6_88350 = c[2]; 
Value P15_88351 = ({ const Value t210708[] = {K2_88348, i_88349, T6_88350}; call(G.begin_3421, undefined, t210708, uint32_t(3)); }); const Value t210709 = K2_88348; needObject(t210709); Value time_88352 = get(t210709, NM(502), SITE(132671)); Value col_88353 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t210710 = P15_88351; ({ const Value t210711[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t210712 = T6_88350; ({ const Value t210713[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t210712, NM(559), SITE(132672), t210713, uint32_t(1)); }); }), Value(1.2)}; invoke(t210710, NM(210), SITE(132673), t210711, uint32_t(3)); }); });
(void)({ const Value t210714 = P15_88351; ({ const Value t210715[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t210716 = T6_88350; ({ const Value t210717[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t210716, NM(559), SITE(132674), t210717, uint32_t(1)); }); })}; invoke(t210714, NM(476), SITE(132675), t210715, uint32_t(5)); }); });
(void)({ const Value t210718 = P15_88351; ({ const Value t210719[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t210720 = T6_88350; ({ const Value t210721[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t210720, NM(559), SITE(132676), t210721, uint32_t(1)); }); })}; invoke(t210718, NM(562), SITE(132677), t210719, uint32_t(2)); }); });
(void)({ const Value t210722 = P15_88351; ({ const Value t210723[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t210722, NM(210), SITE(132678), t210723, uint32_t(1)); }); });
{ double j_88354 = 0.0;
for (; (j_88354 < 3.0); (j_88354 = (j_88354 + 1.0))) {
{
double d_88355 = ((j_88354 == 1.0) ? (-1.0) : 1.0); Value l_88356 = Value(array());
{ double e_88357 = 0.0;
for (; (e_88357 <= 24.0); (e_88357 = (e_88357 + 1.0))) {
{
double u_88358 = (e_88357 / 24.0);
(void)({ const Value t210726 = l_88356; ({ const Value t210727[] = {listed({Value((d_88355 * ({ double t210728 = (4.0 + ((20.0 + (6.0 * j_88354)) * u_88358)); (t210728 + (4.0 * std::sin(((u_88358 * 9.0) + j_88354)))); }))), Value((({ double t210729 = (20.6 * Jpow((1.0 - u_88358), (1.1 + (0.3 * j_88354)))); (t210729 + ((1.4 * std::sin(((u_88358 * 12.0) + j_88354))) * (1.0 - u_88358))); }) + 0.6))})}; invoke(t210726, NM(2), SITE(132679), t210727, uint32_t(1)); }); });
}
} }
(void)({ const Value t210730 = P15_88351; ({ const Value t210731[] = {listed({l_88356}), ({ const Value t210732 = T6_88350; ({ const Value t210733[] = {element(col_88353, j_88354)}; invoke(t210732, NM(559), SITE(132680), t210733, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_88351, NM(302), SITE(132681))))))}; invoke(t210730, NM(210), SITE(132682), t210731, uint32_t(3)); }); });
if ((less(get(get(K2_88348, NM(207), SITE(132683)), NM(65), SITE(132684)), Value(0.5), 0) && less(get(get(K2_88348, NM(501), SITE(132685)), NM(490), SITE(132686)), Value(18.0), 1))) {
{
double u_88359 = Jmod(({ double t210734 = (num(time_88352) * 0.14); (t210734 + (j_88354 * 0.37)); }), 1.0); Value p_88360 = element(l_88356, double(i32((u_88359 * 24.0)) | i32(0.0)));
(void)({ const Value t210735 = P15_88351; ({ const Value t210736[] = {element(p_88360, 0.0), add(element(p_88360, 1.0), Value(0.8)), Value(0.6), ({ const Value t210737 = T6_88350; ({ const Value t210738[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t210737, NM(559), SITE(132687), t210738, uint32_t(1)); }); }), Value(false)}; invoke(t210735, NM(349), SITE(132688), t210736, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t210739 = P15_88351; ({ const Value t210740[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t210741 = T6_88350; ({ const Value t210742[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t210741, NM(559), SITE(132689), t210742, uint32_t(1)); }); })}; invoke(t210739, NM(476), SITE(132690), t210740, uint32_t(5)); }); });
for (Walk t210743(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t210743.next();) { const Value t210744 = listOf(t210743.now()); Value x_88361 = element(t210744, 0.0); Value h4_88362 = element(t210744, 1.0);
(void)({ double t210747 = double(i32(num(add(get(i_88349, NM(492), SITE(132691)), x_88361))) | i32(0.0)); f3284(K2_88348, P15_88351, x_88361, h4_88362, Value(t210747), ({ const Value t210745 = T6_88350; ({ const Value t210746[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t210745, NM(559), SITE(132692), t210746, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// pickers 111070
Value w14679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88792 = c[0]; Value q2_88793 = c[1]; Value T6_88794 = c[2]; 
Value P15_88795 = ({ const Value t211935[] = {K2_88792, T6_88794}; call(G.small6_3422, undefined, t211935, uint32_t(2)); }); Value f3_88796 = get(T6_88794, NM(204), SITE(133495));
(void)({ const Value t211936 = P15_88795; ({ const Value t211937[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t211938[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_88796, undefined, t211938, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_88795, NM(302), SITE(133496))))))}; invoke(t211936, NM(210), SITE(133497), t211937, uint32_t(3)); }); });
(void)({ const Value t211939 = P15_88795; ({ const Value t211940[] = {({ const Value t211941[] = {get(q2_88793, NM(495), SITE(133498)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_3187, undefined, t211941, uint32_t(7)); }), ({ const Value t211942[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_88796, undefined, t211942, uint32_t(1)); })}; invoke(t211939, NM(562), SITE(133499), t211940, uint32_t(2)); }); });
{ double e_88797 = 0.0;
for (; (e_88797 < 11.0); (e_88797 = (e_88797 + 1.0))) {
(void)({ const Value t211944 = P15_88795; ({ const Value t211945[] = {Value((1.4 + ({ double t211946 = (1.5 * std::cos((e_88797 * 2.4))); (t211946 * std::sqrt(((e_88797 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t211947 = (1.35 * std::sin((e_88797 * 2.4))); (t211947 * std::sqrt(((e_88797 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t211948[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_88796, undefined, t211948, uint32_t(1)); }), Value(false)}; invoke(t211944, NM(349), SITE(133500), t211945, uint32_t(5)); }); });
} }
(void)({ const Value t211949 = P15_88795; ({ const Value t211950[] = {({ Arr* t211951 = array(3); t211951->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t211951->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t211951, ({ const Value t211952 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t211953[] = {Value(function(w14680, "", 1, {}, 2))}; invoke(t211952, NM(16), SITE(133501), t211953, uint32_t(1)); }); })); Value{t211951}; }), ({ const Value t211954[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_88796, undefined, t211954, uint32_t(1)); }), Value(1.3)}; invoke(t211949, NM(210), SITE(133502), t211950, uint32_t(3)); }); });
(void)({ const Value t211955 = K2_88792; ({ const Value t211956[] = {Value((num(get(q2_88793, NM(103), SITE(133503))) - 2.0)), get(q2_88793, NM(493), SITE(133504)), ({ Obj* t211957 = object(7); copyInto(t211957, ({ const Value t211958 = K2_88792; ({ const Value t211959[] = {get(q2_88793, NM(495), SITE(133505))}; invoke(t211958, NM(631), SITE(133506), t211959, uint32_t(1)); }); })); t211957->put(NM(297), Value(2.0)); t211957->put(NM(469), TX(13093)); t211957->put(NM(361), TX(1076)); t211957->put(NM(502), get(K2_88792, NM(502), SITE(133507))); t211957->put(NM(84), TX(511)); t211957->put(NM(510), TX(13093)); Value{t211957}; })}; invoke(t211955, NM(505), SITE(133508), t211956, uint32_t(3)); }); });
(void)({ const Value t211960 = K2_88792; ({ const Value t211961[] = {add(get(q2_88793, NM(103), SITE(133509)), Value(3.4)), get(q2_88793, NM(493), SITE(133510)), ({ Obj* t211962 = object(3); copyInto(t211962, ({ const Value t211963 = K2_88792; ({ const Value t211964[] = {add(get(q2_88793, NM(495), SITE(133511)), Value(2.0))}; invoke(t211963, NM(631), SITE(133512), t211964, uint32_t(1)); }); })); t211962->put(NM(297), Value(2.0)); t211962->put(NM(469), TX(13093)); Value{t211962}; })}; invoke(t211960, NM(505), SITE(133513), t211961, uint32_t(3)); }); });
{ double j_88799 = 0.0;
for (; (j_88799 < 3.0); (j_88799 = (j_88799 + 1.0))) {
{
(void)({ const Value t211966 = P15_88795; ({ const Value t211967[] = {Value((4.4 + (j_88799 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t211968[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_88796, undefined, t211968, uint32_t(1)); })}; invoke(t211966, NM(476), SITE(133514), t211967, uint32_t(5)); }); });
{ double e_88800 = 0.0;
for (; (e_88800 < 5.0); (e_88800 = (e_88800 + 1.0))) {
(void)({ const Value t211970 = P15_88795; ({ const Value t211971[] = {Value(({ double t211972 = (4.55 + (j_88799 * 1.3)); (t211972 + (e_88800 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t211973[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_88796, undefined, t211973, uint32_t(1)); }), Value(false)}; invoke(t211970, NM(349), SITE(133515), t211971, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// buoyqueue 111154
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88865 = c[0]; Value q2_88866 = c[1]; Value T6_88867 = c[2]; 
Value P15_88868 = ({ const Value t212159[] = {K2_88865, T6_88867}; call(G.small6_3422, undefined, t212159, uint32_t(2)); }); Value f3_88869 = get(T6_88867, NM(204), SITE(133648));
(void)({ const Value t212160 = P15_88868; ({ const Value t212161[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t212162[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_88869, undefined, t212162, uint32_t(1)); })}; invoke(t212160, NM(747), SITE(133649), t212161, uint32_t(2)); }); });
(void)({ const Value t212163 = P15_88868; ({ const Value t212164[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t212165[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_88869, undefined, t212165, uint32_t(1)); }), Value(false)}; invoke(t212163, NM(476), SITE(133650), t212164, uint32_t(6)); }); });
(void)({ const Value t212166 = P15_88868; ({ const Value t212167[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t212168[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_88869, undefined, t212168, uint32_t(1)); }), Value(false)}; invoke(t212166, NM(476), SITE(133651), t212167, uint32_t(6)); }); });
(void)({ const Value t212169 = P15_88868; ({ const Value t212170[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t212171[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_88869, undefined, t212171, uint32_t(1)); }), Value(false)}; invoke(t212169, NM(476), SITE(133652), t212170, uint32_t(6)); }); });
(void)({ const Value t212172 = P15_88868; ({ const Value t212173[] = {TX(13446), Value(0.0), Value(1.7), Value(0.32), ({ const Value t212174 = K2_88865; ({ const Value t212175[] = {G.BLACK15_3412}; invoke(t212174, NM(555), SITE(133653), t212175, uint32_t(1)); }); })}; invoke(t212172, NM(39), SITE(133654), t212173, uint32_t(5)); }); });
(void)({ const Value t212176 = P15_88868; ({ const Value t212177[] = {TX(13447), Value(0.0), Value(1.24), Value(0.36), ({ const Value t212178 = K2_88865; ({ const Value t212179[] = {G.BLACK15_3412}; invoke(t212178, NM(555), SITE(133655), t212179, uint32_t(1)); }); })}; invoke(t212176, NM(39), SITE(133656), t212177, uint32_t(5)); }); });
{ double j_88870 = 0.0;
for (; (j_88870 < 7.0); (j_88870 = (j_88870 + 1.0))) {
(void)({ const Value t212181 = K2_88865; ({ const Value t212182[] = {({ Value t212183 = add(get(q2_88866, NM(103), SITE(133657)), Value(2.6)); add(t212183, Value((j_88870 * 0.95))); }), add(get(q2_88866, NM(493), SITE(133658)), Value(0.3)), ({ Obj* t212184 = object(5); copyInto(t212184, ({ const Value t212185 = K2_88865; ({ const Value t212186[] = {({ Value t212187 = get(q2_88866, NM(495), SITE(133659)); add(t212187, Value((j_88870 * 5.0))); })}; invoke(t212185, NM(631), SITE(133660), t212186, uint32_t(1)); }); })); t212184->put(NM(152), Value(((j_88870 == 3.0) ? 0.66 : 1.0))); t212184->put(NM(370), Value((-1.0))); t212184->put(NM(361), ((j_88870 == 5.0) ? TX(498) : TX(500))); t212184->put(NM(84), ((j_88870 == 0.0) ? TX(1075) : TX(2))); Value{t212184}; })}; invoke(t212181, NM(505), SITE(133661), t212182, uint32_t(3)); }); });
} }
(void)({ const Value t212188 = K2_88865; ({ const Value t212189[] = {Value((num(get(q2_88866, NM(103), SITE(133662))) - 2.1)), get(q2_88866, NM(493), SITE(133663)), ({ Obj* t212190 = object(3); copyInto(t212190, ({ const Value t212191 = K2_88865; ({ const Value t212192[] = {add(get(q2_88866, NM(495), SITE(133664)), Value(60.0))}; invoke(t212191, NM(631), SITE(133665), t212192, uint32_t(1)); }); })); t212190->put(NM(361), TX(1413)); t212190->put(NM(502), Value((num(get(K2_88865, NM(502), SITE(133666))) * 0.4))); Value{t212190}; })}; invoke(t212188, NM(505), SITE(133667), t212189, uint32_t(3)); }); });
return undefined;
}
// dark3 111559
Value w14707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88934 = c[0]; Value a2_88935 = c[1]; 
return ({ const Value t212401 = K2_88934; ({ const Value t212402[] = {G.BLACK16_3478, a2_88935}; invoke(t212401, NM(555), SITE(133829), t212402, uint32_t(2)); }); });
}
// function 112768
Value w14784(const Call& c) { (void)c;   const Value K2_89449 = c.fn->held_()[0]; const Value i_89450 = c.fn->held_()[1];  Value X_89462 = c[0]; 
return ({ const Value t213915 = get(K2_89449, NM(104), SITE(134610)); ({ const Value t213916[] = {X_89462, Value((num(get(i_89450, NM(493), SITE(134611))) - 2.0))}; invoke(t213915, NM(81), SITE(134612), t213916, uint32_t(2)); }); });
}
// function 113935
Value w14910(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90227 = c.fn->held_()[0]; const Value K2_90226 = c.fn->held_()[1]; const double z_90228 = num(c.fn->held_()[2]);  Value i_90231 = c[0]; Value X_90232 = c[1]; Value m3_90233 = c[2]; 
double b_90234 = std::floor(({ Value t216228 = add(X_90232, Value(9.0)); (num(t216228) / G.BLOCK_3539); })); Value kind3_90235 = ({ const Value t216229[] = {sd_90227, Value(b_90234)}; call(G.kindOf6_3541, undefined, t216229, uint32_t(2)); });
if (truthy(({ const Value t216238 = ({ const bool t216236 = (!truthy(({ const Value t216230[] = {K2_90226, add(X_90232, Value(9.0))}; call(G.isCity_3543, undefined, t216230, uint32_t(2)); })) || !truthy(({ const Value t216231[] = {K2_90226, add(X_90232, Value(9.0))}; call(G.inTown_3542, undefined, t216231, uint32_t(2)); }))); t216236 ? Value(t216236) : ({ const Value t216235 = ({ const bool t216233 = equal(kind3_90235, TX(13492)); !t216233 ? Value(t216233) : ({ const Value t216232[] = {K2_90226, Value(((b_90234 * G.BLOCK_3539) + 72.0)), Value(40.0)}; call(G.free_3545, undefined, t216232, uint32_t(3)); }); }); !truthy(t216235) ? t216235 : ({ const Value t216234[] = {K2_90226, Value(((b_90234 * G.BLOCK_3539) + 72.0)), Value(150.0)}; call(G.inTown_3542, undefined, t216234, uint32_t(3)); }); }); }); truthy(t216238) ? t216238 : Value(!truthy(({ const Value t216237[] = {K2_90226, add(X_90232, Value(9.0)), Value(10.0)}; call(G.free_3545, undefined, t216237, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_90235, TX(32))) {
{
if ((Jmod(Jmod((Jmod(num(i_90231), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3364(K2_90226, i_90231, X_90232, m3_90233);
}
return undefined;
}
}
(void)({ const double t216239 = 0.9; set(get(K2_90226, NM(186), SITE(135879)), NM(290), Value(t216239), SITE(135880)); t216239; });
(void)({ Value t216250 = ({ const Value t216240[] = {K2_90226, ({ const Value t216241 = K2_90226; ({ const Value t216242[] = {X_90232, Value(z_90228)}; invoke(t216241, NM(592), SITE(135881), t216242, uint32_t(2)); }); }), add(({ const Value t216243 = K2_90226; ({ const Value t216244[] = {({ const Value t216245 = get(K2_90226, NM(500), SITE(135882)); ({ const Value t216246[] = {add(X_90232, Value(9.0))}; invoke(t216245, NM(42), SITE(135883), t216246, uint32_t(1)); }); }), Value(z_90228)}; invoke(t216243, NM(593), SITE(135884), t216244, uint32_t(2)); }); }), Value(2.0)), m3_90233, ({ const Value t216247 = K2_90226; ({ const Value t216248[] = {get(K2_90226, NM(49), SITE(135885)), Value(0.7)}; invoke(t216247, NM(555), SITE(135886), t216248, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216240, uint32_t(5)); }); Value t216251 = Value(function(w14911, "", 1, {sd_90227, i_90231}, 2)); f3305(K2_90226, t216250, t216251, ({ const Value t216249[] = {K2_90226}; call(G.near6_3171, undefined, t216249, uint32_t(1)); }), i_90231, Value(18.0), X_90232); });
(void)({ const Value t216252[] = {K2_90226, i_90231, X_90232, m3_90233}; call(G.terrace3_3551, undefined, t216252, uint32_t(4)); });
return undefined;
}
// function 114046
Value w14920(const Call& c) { (void)c;     Value e_90277 = c[0]; 
return Value(less(get(get(e_90277, NM(501), SITE(135968)), NM(489), SITE(135969)), Value(0.3), 0));
}
// constructor 115407
Value w15030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90556 = c[0]; Value n3_90557 = c[1]; Value px3_90558 = c[2]; 
(void)({ const Value t216742 = c2_90556; set(self, NM(186), t216742, SITE(136258)); t216742; });
(void)({ const Value t216743 = n3_90557; set(self, NM(126), t216743, SITE(136259)); t216743; });
(void)({ const Value t216744 = px3_90558; set(self, NM(185), t216744, SITE(136260)); t216744; });
(void)({ const Value t216745 = TX(225); set(c2_90556, NM(303), t216745, SITE(136261)); t216745; });
(void)({ const double t216746 = (0.8 * num(px3_90558)); set(c2_90556, NM(290), Value(t216746), SITE(136262)); t216746; });
return self;
}
// r4 115857
Value f15079(double i_90856, Value sd_90852) { Globals& G = *now_; 
return ({ const Value t217320[] = {sd_90852, Value(50.0), Value(i_90856)}; call(G.hash_268, undefined, t217320, uint32_t(3)); });
}
// charHall 115888
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value w_90874 = c[0]; Value t_90875 = c[1]; Value h4_90876 = c[2]; 
return (equal(get(h4_90876, NM(83), SITE(136532)), TX(601)) ? ({ const Value t217333[] = {w_90874, t_90875}; call(G.charOf_3647, undefined, t217333, uint32_t(2)); }) : (equal(get(h4_90876, NM(83), SITE(136531)), TX(627)) ? (less(({ const Value t217334[] = {get(h4_90876, NM(492), SITE(136529)), Value(7901.0)}; call(G.hash_268, undefined, t217334, uint32_t(2)); }), Value(0.5), 0) ? TX(632) : TX(13568)) : get(h4_90876, NM(83), SITE(136530))));
}
// matOf 120806
Value w15389(const Call& c) { (void)c;     Value K2_92196 = c[0]; Value T6_92197 = c[1]; 
Value f3_92198 = Value(function(w15390, "f3", 1, {T6_92197}, 2));
(void)({ const Value t220608 = Value(function(w15391, "", 1, {K2_92196}, 2)); set(f3_92198, NM(1750), t220608, SITE(138430)); t220608; });
return f3_92198;
}
// function 120890
Value w15397(const Call& c) { (void)c;   const double R6_92231 = num(c.fn->held_()[0]);  Value u_92235 = c[0]; 
return listed({listed({Value((num(u_92235) * R6_92231)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// eve3 121810
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92701 = c[0]; 
return ({ const Value t221801 = K2_92701; Value t221800 = get(t221801, NM(3349), SITE(139128)); if (t221800.none()) { t221800 = Value(({ Value t221803 = get(get(K2_92701, NM(207), SITE(139130)), NM(65), SITE(139131)); Jmax(num(t221803), (0.9 * num(({ const Value t221802[] = {Value((-num(get(get(get(K2_92701, NM(602), SITE(139132)), NM(575), SITE(139133)), NM(605), SITE(139134))))), Value((-0.13)), Value(0.03)}; call(G.ease_267, undefined, t221802, uint32_t(3)); })))); })); set(t221801, NM(3349), t221800, SITE(139129)); } t221800; });
}
// function 125625
Value w15706(const Call& c) { (void)c;     Value __94091 = c[0]; Value e_94092 = c[1]; 
return listed({Value(((-13.0) + ((num(e_94092) * 13.0) / 6.0))), Value(f15705(Value(((-13.0) + ((num(e_94092) * 13.0) / 6.0)))))});
}
// stand4 126058
Value w15739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94301 = c[0]; Value P15_94302 = c[1]; Value w_94303 = c[2]; Value t_94304 = c[3]; Value q2_94305 = c[4]; Value goods2_94306 = c[5]; Value s2_94307 = c[6]; Value t225401 = c[7]; if (t225401.undef()) t225401 = Value(1.0); Value open11_94308 = t225401; 
Value f3_94309 = ({ const Value t225402[] = {K2_94301}; call(G.near6_3171, undefined, t225402, uint32_t(1)); });
(void)({ const Value t225403 = P15_94302; ({ const Value t225404[] = {listed({listed({listed({Value(((-num(w_94303)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_94303)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_94303) / 2.0)), Value(0.0)}), listed({Value((num(w_94303) / 2.0)), Value(2.4)})})}), ({ const Value t225405[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_94309, undefined, t225405, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_94302, NM(302), SITE(140930))))))}; invoke(t225403, NM(210), SITE(140931), t225404, uint32_t(3)); }); });
(void)({ const Value t225406 = P15_94302; ({ const Value t225407[] = {Value(((-num(w_94303)) / 2.0)), Value(0.0), w_94303, Value(0.85), ({ const Value t225408[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_94309, undefined, t225408, uint32_t(1)); })}; invoke(t225406, NM(476), SITE(140932), t225407, uint32_t(5)); }); });
{ double e_94311 = 0.0;
for (; ({ double t225410 = e_94311; (t225410 < Jround((num(w_94303) * 3.0))); }); (e_94311 = (e_94311 + 1.0))) {
(void)({ const Value t225411 = P15_94302; ({ const Value t225412[] = {Value(({ double t225413 = (((-num(w_94303)) / 2.0) + 0.06); (t225413 + (e_94311 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t225414[] = {s2_94307, Value(e_94311)}; call(G.hash_268, undefined, t225414, uint32_t(2)); }))))), ({ const Value t225415[] = {element(goods2_94306, ({ double t225416 = e_94311; Jmod(t225416, num(lengthOf(goods2_94306, SITE(140933)))); }))}; call(f3_94309, undefined, t225415, uint32_t(1)); }), Value(false)}; invoke(t225411, NM(476), SITE(140934), t225412, uint32_t(6)); }); });
} }
double n3_94310 = Jround((num(w_94303) / 0.5));
{ double e_94312 = 0.0;
for (; (e_94312 < n3_94310); (e_94312 = (e_94312 + 1.0))) {
(void)({ const Value t225418 = P15_94302; ({ const Value t225419[] = {listed({listed({Value(({ double t225421 = (((-num(w_94303)) / 2.0) - 0.2); (t225421 + (({ double t225420 = e_94312; (t225420 * num(add(w_94303, Value(0.4)))); }) / n3_94310)); })), Value(2.05)}), listed({Value(({ double t225422 = ((-num(w_94303)) / 2.0); (t225422 + ((e_94312 * num(w_94303)) / n3_94310)); })), Value(2.62)}), listed({Value(({ double t225423 = ((-num(w_94303)) / 2.0); (t225423 + (((e_94312 + 1.0) * num(w_94303)) / n3_94310)); })), Value(2.62)}), listed({Value(({ double t225425 = (((-num(w_94303)) / 2.0) - 0.2); (t225425 + (({ double t225424 = (e_94312 + 1.0); (t225424 * num(add(w_94303, Value(0.4)))); }) / n3_94310)); })), Value(2.05)})}), ({ const Value t225426[] = {(truthy(double(i32(e_94312) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_94305)}; call(f3_94309, undefined, t225426, uint32_t(1)); }), Value(false)}; invoke(t225418, NM(562), SITE(140935), t225419, uint32_t(3)); }); });
} }
if (truthy(t_94304)) {
(void)({ const Value t225427[] = {K2_94301, P15_94302, Value(((-num(w_94303)) * 0.36)), Value(2.62), Value((num(w_94303) * 0.72)), Value(0.56), t_94304, q2_94305, made(SHAPE(612), {open11_94308})}; call(G.plate5_3910, undefined, t225427, uint32_t(9)); });
}
if (less(({ const Value t225428[] = {K2_94301}; call(G.eve3_3904, undefined, t225428, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t225429[] = {K2_94301, ({ const Value t225430 = P15_94302; ({ const Value t225431[] = {Value(0.0)}; invoke(t225430, NM(477), SITE(140936), t225431, uint32_t(1)); }); }), ({ const Value t225432 = P15_94302; ({ const Value t225433[] = {Value(1.6)}; invoke(t225432, NM(560), SITE(140937), t225433, uint32_t(1)); }); }), Value((2.8 * num(get(P15_94302, NM(302), SITE(140938))))), G.WARM25_3885, Value(((0.6 * num(({ const Value t225434[] = {K2_94301}; call(G.eve3_3904, undefined, t225434, uint32_t(1)); }))) * num(open11_94308)))}; call(G.glow3_3175, undefined, t225429, uint32_t(6)); });
}
}
return undefined;
}
// function 126248
Value w15764(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94431 = c.fn->held_()[0]; const Value q2_94432 = c.fn->held_()[1]; const bool small11_94434 = truthy(c.fn->held_()[2]);  Value X_94436 = c[0]; Value j_94437 = c[1]; Value dir_94438 = c[2]; Value u_94439 = c[3]; 
return ({ const Value t225797 = K2_94431; ({ const Value t225798[] = {X_94436, ({ Value t225799 = get(q2_94432, NM(493), SITE(141134)); add(t225799, Value((0.3 * double(i32(num(j_94437)) & i32(1.0))))); }), (small11_94434 ? ({ Obj* t225800 = object(8); copyInto(t225800, ({ const Value t225801 = K2_94431; ({ const Value t225802[] = {add(get(q2_94432, NM(495), SITE(141135)), j_94437)}; invoke(t225801, NM(631), SITE(141136), t225802, uint32_t(1)); }); })); t225800->put(NM(152), Value(0.68)); t225800->put(NM(370), dir_94438); t225800->put(NM(496), Value((num(({ const Value t225803[] = {u_94439}; call(G.step3_4056, undefined, t225803, uint32_t(1)); })) / 0.68))); t225800->put(NM(297), Value(1.0)); t225800->put(NM(469), TX(13739)); t225800->put(NM(84), TX(511)); t225800->put(NM(510), ({ Value t225804 = listed({TX(13740), TX(13741), TX(13742), TX(13743)}); element(t225804, Jmod(num(j_94437), 4.0)); })); Value{t225800}; }) : ({ Obj* t225805 = object(4); copyInto(t225805, ({ const Value t225806[] = {K2_94431, get(q2_94432, NM(495), SITE(141137)), j_94437}; call(G.uni_4057, undefined, t225806, uint32_t(3)); })); t225805->put(NM(152), Value(0.94)); t225805->put(NM(370), dir_94438); t225805->put(NM(496), add(({ const Value t225807[] = {u_94439}; call(G.step3_4056, undefined, t225807, uint32_t(1)); }), j_94437)); Value{t225805}; }))}; invoke(t225797, NM(505), SITE(141138), t225798, uint32_t(3)); }); });
}
// ricework 126307
Value w15770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94479 = c[0]; Value q2_94480 = c[1]; Value T6_94481 = c[2]; 
const Value t225950 = listOf(({ const Value t225948[] = {({ const Value t225949[] = {K2_94479}; call(G.dayOf2_3892, undefined, t225949, uint32_t(1)); })}; call(G.crop2_3898, undefined, t225948, uint32_t(1)); })); Value k_94482 = element(t225950, 0.0); double dir_94483 = (less(({ const Value t225951 = T6_94481; ({ const Value t225952[] = {Value(1.0)}; invoke(t225951, NM(61), SITE(141221), t225952, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t225956 = listOf(({ const Value t225953[] = {get(K2_94479, NM(502), SITE(141222)), Value(0.8), Value(44.0), Value((num(({ const Value t225954 = T6_94481; ({ const Value t225955[] = {Value(2.0)}; invoke(t225954, NM(61), SITE(141223), t225955, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3955, undefined, t225953, uint32_t(5)); })); Value u_94484 = element(t225956, 0.0); Value a2_94485 = element(t225956, 1.0); Value X_94486 = ({ Value t225957 = get(q2_94480, NM(103), SITE(141224)); add(t225957, Value((dir_94483 * num(u_94484)))); }); Value P15_94487 = ({ const Value t225958[] = {K2_94479, ({ const Value t225959 = K2_94479; ({ const Value t225960[] = {X_94486, get(q2_94480, NM(493), SITE(141225))}; invoke(t225959, NM(592), SITE(141226), t225960, uint32_t(2)); }); }), add(({ const Value t225961 = K2_94479; ({ const Value t225962[] = {({ const Value t225963 = get(K2_94479, NM(104), SITE(141227)); ({ const Value t225964[] = {X_94486, get(q2_94480, NM(493), SITE(141228))}; invoke(t225963, NM(81), SITE(141229), t225964, uint32_t(2)); }); }), get(q2_94480, NM(493), SITE(141230))}; invoke(t225961, NM(593), SITE(141231), t225962, uint32_t(2)); }); }), Value(1.0)), get(T6_94481, NM(302), SITE(141232)), get(T6_94481, NM(190), SITE(141233)), Value(dir_94483)}; call(G.pen6_3895, undefined, t225958, uint32_t(6)); }); Value f3_94488 = ({ const Value t225965[] = {K2_94479}; call(G.near6_3171, undefined, t225965, uint32_t(1)); }); Value g_94489 = get(get(K2_94479, NM(186), SITE(141234)), NM(30), SITE(141235));
(void)({ const double t225966 = 0.9; set(get(K2_94479, NM(186), SITE(141236)), NM(290), Value(t225966), SITE(141237)); t225966; });
if ((equal(k_94482, TX(57)) || (equal(k_94482, TX(2181)) && less(({ const Value t225967[] = {K2_94479}; call(G.dayOf2_3892, undefined, t225967, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_94490 = 0.0;
for (; (j_94490 < 2.0); (j_94490 = (j_94490 + 1.0))) {
(void)({ const Value t225969 = K2_94479; ({ const Value t225970[] = {({ Value t225971 = get(q2_94480, NM(103), SITE(141238)); add(t225971, Value((j_94490 * 3.0))); }), get(q2_94480, NM(493), SITE(141239)), ({ Obj* t225972 = object(7); copyInto(t225972, ({ const Value t225973 = K2_94479; ({ const Value t225974[] = {({ Value t225975 = get(q2_94480, NM(495), SITE(141240)); add(t225975, Value(j_94490)); })}; invoke(t225973, NM(631), SITE(141241), t225974, uint32_t(1)); }); })); t225972->put(NM(297), Value(2.0)); t225972->put(NM(469), TX(13751)); t225972->put(NM(361), TX(1076)); t225972->put(NM(502), Value(({ double t225976 = (num(get(K2_94479, NM(502), SITE(141242))) * 0.3); (t225976 + j_94490); }))); t225972->put(NM(370), Value((truthy(j_94490) ? 1.0 : (-1.0)))); t225972->put(NM(258), TX(13752)); Value{t225972}; })}; invoke(t225969, NM(505), SITE(141243), t225970, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t225978 = get(K2_94479, NM(186), SITE(141244)); ({ const double t225977 = (num(g_94489) * num(a2_94485)); set(t225978, NM(30), Value(t225977), SITE(141245)); t225977; }); });
if ((equal(k_94482, TX(496)) || equal(k_94482, TX(50)))) {
{
(void)({ const Value t225979 = P15_94487; ({ const Value t225980[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t225981[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_94488, undefined, t225981, uint32_t(1)); })}; invoke(t225979, NM(476), SITE(141246), t225980, uint32_t(5)); }); });
(void)({ const Value t225982 = P15_94487; ({ const Value t225983[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t225984[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94488, undefined, t225984, uint32_t(1)); }), Value(1.4)}; invoke(t225982, NM(210), SITE(141247), t225983, uint32_t(3)); }); });
(void)({ const Value t225985 = P15_94487; ({ const Value t225986[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t225987[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94488, undefined, t225987, uint32_t(1)); })}; invoke(t225985, NM(349), SITE(141248), t225986, uint32_t(4)); }); });
(void)({ const Value t225988 = P15_94487; ({ const Value t225989[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t225990[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94488, undefined, t225990, uint32_t(1)); })}; invoke(t225988, NM(349), SITE(141249), t225989, uint32_t(4)); }); });
(void)({ const Value t225991 = P15_94487; ({ const Value t225992[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t225993[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_94488, undefined, t225993, uint32_t(1)); })}; invoke(t225991, NM(562), SITE(141250), t225992, uint32_t(2)); }); });
(void)({ const Value t225994 = get(K2_94479, NM(186), SITE(141251)); invoke(t225994, NM(35), SITE(141252), nullptr, uint32_t(0)); });
(void)({ const Value t225995 = get(K2_94479, NM(186), SITE(141253)); ({ const Value t225996[] = {Value(0.0), Value(((-0.5) * num(get(T6_94481, NM(302), SITE(141254)))))}; invoke(t225995, NM(187), SITE(141255), t225996, uint32_t(2)); }); });
(void)({ const Value t225997 = K2_94479; ({ const Value t225998[] = {X_94486, get(q2_94480, NM(493), SITE(141256)), ({ Obj* t225999 = object(5); copyInto(t225999, ({ const Value t226000 = K2_94479; ({ const Value t226001[] = {get(q2_94480, NM(495), SITE(141257))}; invoke(t226000, NM(631), SITE(141258), t226001, uint32_t(1)); }); })); t225999->put(NM(297), Value(2.0)); t225999->put(NM(469), TX(13751)); t225999->put(NM(361), TX(1320)); t225999->put(NM(370), Value(dir_94483)); Value{t225999}; })}; invoke(t225997, NM(505), SITE(141259), t225998, uint32_t(3)); }); });
(void)({ const Value t226002 = get(K2_94479, NM(186), SITE(141260)); invoke(t226002, NM(40), SITE(141261), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t226003 = P15_94487; ({ const Value t226004[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t226005[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_94488, undefined, t226005, uint32_t(1)); })}; invoke(t226003, NM(476), SITE(141262), t226004, uint32_t(5)); }); });
(void)({ const Value t226006 = P15_94487; ({ const Value t226007[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t226008[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94488, undefined, t226008, uint32_t(1)); })}; invoke(t226006, NM(476), SITE(141263), t226007, uint32_t(5)); }); });
(void)({ const Value t226009 = P15_94487; ({ const Value t226010[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t226011[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_94488, undefined, t226011, uint32_t(1)); })}; invoke(t226009, NM(476), SITE(141264), t226010, uint32_t(5)); }); });
(void)({ const Value t226012 = P15_94487; ({ const Value t226013[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t226014[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_94488, undefined, t226014, uint32_t(1)); })}; invoke(t226012, NM(562), SITE(141265), t226013, uint32_t(2)); }); });
(void)({ const Value t226015 = P15_94487; ({ const Value t226016[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t226017[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_94488, undefined, t226017, uint32_t(1)); })}; invoke(t226015, NM(476), SITE(141266), t226016, uint32_t(5)); }); });
(void)({ const Value t226018 = P15_94487; ({ const Value t226019[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t226020[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_94488, undefined, t226020, uint32_t(1)); }), Value(2.0)}; invoke(t226018, NM(210), SITE(141267), t226019, uint32_t(3)); }); });
}
}
(void)({ const Value t226021 = g_94489; set(get(K2_94479, NM(186), SITE(141268)), NM(30), t226021, SITE(141269)); t226021; });
return undefined;
}
// policebox 126566
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94688 = c[0]; Value q2_94689 = c[1]; Value T6_94690 = c[2]; 
Value P15_94691 = ({ const Value t226540[] = {K2_94688, T6_94690}; call(G.at11_4051, undefined, t226540, uint32_t(2)); }); Value f3_94692 = ({ const Value t226541[] = {K2_94688}; call(G.near6_3171, undefined, t226541, uint32_t(1)); }); const Value t226542 = K2_94688; needObject(t226542); Value L5_94693 = get(t226542, NM(207), SITE(141576));
(void)({ const Value t226543 = T6_94690; ({ const Value t226544[] = {get(T6_94690, NM(7), SITE(141577)), get(T6_94690, NM(8), SITE(141578)), Value(2.2)}; invoke(t226543, NM(239), SITE(141579), t226544, uint32_t(3)); }); });
(void)({ const Value t226545 = P15_94691; ({ const Value t226546[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t226547[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_94692, undefined, t226547, uint32_t(1)); })}; invoke(t226545, NM(476), SITE(141580), t226546, uint32_t(5)); }); });
(void)({ const Value t226548 = P15_94691; ({ const Value t226549[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t226550 = K2_94688; ({ const Value t226551[] = {({ const Value t226552 = K2_94688; ({ const Value t226553[] = {({ const Value t226554 = L5_94693; ({ const Value t226555[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t226554, NM(193), SITE(141581), t226555, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t226556[] = {K2_94688}; call(G.eve3_3904, undefined, t226556, uint32_t(1)); })))))}; invoke(t226552, NM(556), SITE(141582), t226553, uint32_t(3)); }); })}; invoke(t226550, NM(555), SITE(141583), t226551, uint32_t(1)); }); })}; invoke(t226548, NM(476), SITE(141584), t226549, uint32_t(5)); }); });
(void)({ const Value t226557 = P15_94691; ({ const Value t226558[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t226559 = K2_94688; ({ const Value t226560[] = {({ const Value t226561 = K2_94688; ({ const Value t226562[] = {({ const Value t226563 = L5_94693; ({ const Value t226564[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t226563, NM(193), SITE(141585), t226564, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t226565[] = {K2_94688}; call(G.eve3_3904, undefined, t226565, uint32_t(1)); })))))}; invoke(t226561, NM(556), SITE(141586), t226562, uint32_t(3)); }); })}; invoke(t226559, NM(555), SITE(141587), t226560, uint32_t(1)); }); })}; invoke(t226557, NM(476), SITE(141588), t226558, uint32_t(5)); }); });
(void)({ const Value t226566 = P15_94691; ({ const Value t226567[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t226568[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_94692, undefined, t226568, uint32_t(1)); })}; invoke(t226566, NM(476), SITE(141589), t226567, uint32_t(5)); }); });
(void)({ const Value t226569 = P15_94691; ({ const Value t226570[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t226571[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94692, undefined, t226571, uint32_t(1)); })}; invoke(t226569, NM(476), SITE(141590), t226570, uint32_t(5)); }); });
(void)({ const Value t226572 = P15_94691; ({ const Value t226573[] = {TX(13770), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t226574[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_94692, undefined, t226574, uint32_t(1)); })}; invoke(t226572, NM(39), SITE(141591), t226573, uint32_t(5)); }); });
(void)({ const Value t226575 = P15_94691; ({ const Value t226576[] = {TX(13771), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t226577[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_94692, undefined, t226577, uint32_t(1)); })}; invoke(t226575, NM(39), SITE(141592), t226576, uint32_t(5)); }); });
(void)({ const Value t226578 = P15_94691; ({ const Value t226579[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t226580 = K2_94688; ({ const Value t226581[] = {({ const Value t226582 = K2_94688; ({ const Value t226583[] = {({ const Value t226584 = L5_94693; ({ const Value t226585[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t226584, NM(193), SITE(141593), t226585, uint32_t(1)); }); }), G.RED17_3888, Value((0.4 + (0.6 * num(({ const Value t226586[] = {K2_94688}; call(G.eve3_3904, undefined, t226586, uint32_t(1)); })))))}; invoke(t226582, NM(556), SITE(141594), t226583, uint32_t(3)); }); })}; invoke(t226580, NM(555), SITE(141595), t226581, uint32_t(1)); }); })}; invoke(t226578, NM(349), SITE(141596), t226579, uint32_t(4)); }); });
(void)({ const Value t226587[] = {K2_94688, ({ const Value t226588 = P15_94691; ({ const Value t226589[] = {Value(0.2)}; invoke(t226588, NM(477), SITE(141597), t226589, uint32_t(1)); }); }), ({ const Value t226590 = P15_94691; ({ const Value t226591[] = {Value(2.66)}; invoke(t226590, NM(560), SITE(141598), t226591, uint32_t(1)); }); }), Value((1.6 * num(get(P15_94691, NM(302), SITE(141599))))), G.RED17_3888, Value((0.15 + (0.5 * num(({ const Value t226592[] = {K2_94688}; call(G.eve3_3904, undefined, t226592, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t226587, uint32_t(6)); });
if (less(({ const Value t226593[] = {K2_94688}; call(G.hourOf_3893, undefined, t226593, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t226594 = K2_94688; ({ const Value t226595[] = {Value((num(get(q2_94689, NM(103), SITE(141600))) - 1.1)), Value((num(get(q2_94689, NM(493), SITE(141601))) - 0.3)), ({ Obj* t226596 = object(5); copyInto(t226596, ({ const Value t226597 = K2_94688; ({ const Value t226598[] = {get(q2_94689, NM(495), SITE(141602))}; invoke(t226597, NM(631), SITE(141603), t226598, uint32_t(1)); }); })); t226596->put(NM(460), TX(13772)); t226596->put(NM(258), TX(13773)); t226596->put(NM(297), Value(1.0)); t226596->put(NM(469), TX(13773)); Value{t226596}; })}; invoke(t226594, NM(505), SITE(141604), t226595, uint32_t(3)); }); });
}
(void)({ const Value t226599 = P15_94691; ({ const Value t226600[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t226601[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94692, undefined, t226601, uint32_t(1)); })}; invoke(t226599, NM(476), SITE(141605), t226600, uint32_t(5)); }); });
return undefined;
}
// stopsign 127075
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95061 = c[0]; Value q2_95062 = c[1]; Value T6_95063 = c[2]; 
Value P15_95064 = ({ const Value t227660[] = {K2_95061, T6_95063}; call(G.at11_4051, undefined, t227660, uint32_t(2)); }); Value f3_95065 = ({ const Value t227661[] = {K2_95061}; call(G.near6_3171, undefined, t227661, uint32_t(1)); });
(void)({ const Value t227662[] = {K2_95061, P15_95064, Value(0.0), Value(2.7)}; call(G.mast3_4060, undefined, t227662, uint32_t(4)); });
(void)({ const Value t227663 = P15_95064; ({ const Value t227664[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t227665[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_95065, undefined, t227665, uint32_t(1)); })}; invoke(t227663, NM(562), SITE(142207), t227664, uint32_t(2)); }); });
(void)({ const Value t227666 = P15_95064; ({ const Value t227667[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t227668[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95065, undefined, t227668, uint32_t(1)); }), Value(1.0)}; invoke(t227666, NM(210), SITE(142208), t227667, uint32_t(3)); }); });
(void)({ const Value t227669 = P15_95064; ({ const Value t227670[] = {TX(13813), Value(0.0), Value(2.62), Value(0.19), ({ const Value t227671[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95065, undefined, t227671, uint32_t(1)); })}; invoke(t227669, NM(39), SITE(142209), t227670, uint32_t(5)); }); });
if (less(({ const Value t227672 = T6_95063; ({ const Value t227673[] = {Value(1.0)}; invoke(t227672, NM(61), SITE(142210), t227673, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t227674[] = {K2_95061, P15_95064, Value(0.0), Value(1.5), Value(0.36), Value(function(w15857, "", 0, {P15_95064, f3_95065}, 2))}; call(G.diamond_4061, undefined, t227674, uint32_t(6)); });
}
return undefined;
}
// add9 127112
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value name_95087 = c[0]; Value q2_95088 = c[1]; Value can5_95089 = c[2]; 
for (Walk t227715(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t227715.next();) { Value k_95090 = t227715.now();
if (equal(Value(kindOf(element(q2_95088, k_95090))), TX(523))) {
(void)({ const Value t227717 = ({ const Value t227716[] = {element(q2_95088, k_95090)}; call(G.P29_4074, undefined, t227716, uint32_t(1)); }); put(q2_95088, k_95090, t227717); t227717; });
}
}
(void)({ const Value t227719 = G.CARS_1592; const Value t227720 = name_95087; Value t227718 = element(t227719, t227720); if (!truthy(t227718)) { t227718 = q2_95088; put(t227719, t227720, t227718); } t227718; });
(void)({ const Value t227722 = G.CAN_1626; const Value t227723 = name_95087; Value t227721 = element(t227722, t227723); if (!truthy(t227721)) { t227721 = can5_95089; put(t227722, t227723, t227721); } t227721; });
return undefined;
}
// mat5 127288
Value f15873(Value q2_95160, Value K2_95151, Value T6_95154) { 
return ({ const Value t227931 = K2_95151; ({ const Value t227932[] = {({ const Value t227933 = T6_95154; ({ const Value t227934[] = {q2_95160}; invoke(t227933, NM(876), SITE(142351), t227934, uint32_t(1)); }); })}; invoke(t227931, NM(555), SITE(142352), t227932, uint32_t(1)); }); });
}
// constructor 128596
Value w15973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95546 = c[0]; Value world_95547 = c[1]; Value seed2_95548 = c[2]; Value opt_95549 = c[3]; 
(void)({ const Value t228589 = gl_95546; set(self, NM(522), t228589, SITE(142725)); t228589; });
(void)({ const Value t228590 = world_95547; set(self, NM(1015), t228590, SITE(142726)); t228590; });
(void)({ const Value t228594 = ({ Value t228593 = ({ const Value t228591 = seed2_95548; !t228591.none() ? t228591 : get(world_95547, NM(492), SITE(142727)); }); f669(t228593, ({ Obj* t228592 = object(5); t228592->put(NM(104), get(world_95547, NM(104), SITE(142728))); t228592->put(NM(576), get(world_95547, NM(629), SITE(142729))); t228592->put(NM(678), get(world_95547, NM(678), SITE(142730))); t228592->put(NM(680), get(world_95547, NM(680), SITE(142731))); copyInto(t228592, opt_95549); Value{t228592}; })); }); set(self, NM(4), t228594, SITE(142732)); t228594; });
(void)({ Value t228596 = get(self, NM(4), SITE(142734)); ({ const Value t228595 = get(world_95547, NM(693), SITE(142733)); set(t228596, NM(693), t228595, SITE(142735)); t228595; }); });
(void)({ const Value t228598 = ({ const Value t228597[] = {Value(512.0), Value(384.0)}; call(G.sheet_4156, undefined, t228597, uint32_t(2)); }); set(self, NM(256), t228598, SITE(142736)); t228598; });
(void)({ const Value t228599 = construct(global(NM(679), SITE(142737)), nullptr, uint32_t(0)); set(self, NM(34), t228599, SITE(142738)); t228599; });
(void)({ const Value t228600 = Value(array()); set(self, NM(3378), t228600, SITE(142739)); t228600; });
(void)({ const double t228601 = 20.0; set(self, NM(502), Value(t228601), SITE(142740)); t228601; });
(void)({ const Value t228603 = made(SHAPE(2232), {construct(global(NM(679), SITE(142741)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t228602[] = {Value(G.TREE_4154), Value(G.TREE_4154)}; call(G.sheet_4156, undefined, t228602, uint32_t(2)); })}); set(self, NM(552), t228603, SITE(142742)); t228603; });
(void)({ const double t228604 = 0.0; set(self, NM(1063), Value(t228604), SITE(142743)); t228604; });
(void)({ Value t228606 = get(self, NM(4), SITE(142744)); ({ const Value t228605 = Value(function(w15974, "", 1, {self}, 2)); set(t228606, NM(756), t228605, SITE(142745)); t228605; }); });
(void)({ const Value t228609 = ({ const Value t228607 = gl_95546; ({ const Value t228608[] = {Value(2048.0), Value(2048.0)}; invoke(t228607, NM(1434), SITE(142746), t228608, uint32_t(2)); }); }); set(self, NM(2852), t228609, SITE(142747)); t228609; });
(void)({ const bool t228610 = false; set(self, NM(110), Value(t228610), SITE(142748)); t228610; });
(void)({ const bool t228611 = false; set(self, NM(1132), Value(t228611), SITE(142749)); t228611; });
return self;
}
// dim4 129331
Value w16037(const Call& c) { (void)c;     Value c2_95801 = c[0]; Value k_95802 = c[1]; 
return listed({Value((num(element(c2_95801, 0.0)) * num(k_95802))), Value((num(element(c2_95801, 1.0)) * num(k_95802))), Value((num(element(c2_95801, 2.0)) * num(k_95802)))});
}
// e 130817
Value f16103(Value v_96148, double r5_96149) { 
return listed({Value((num(element(v_96148, 0.0)) * (1.0 + (0.003 * r5_96149)))), element(v_96148, 1.0)});
}
// function 130891
Value w16118(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_96252 = c.fn->held_()[0]; const double u_96253 = num(c.fn->held_()[1]);  Value v_96254 = c[0]; Value n3_96255 = c[1]; 
return ({ const Value t229662[] = {v_96254, element(q2_96252, n3_96255), Value(u_96253)}; call(G.mix3_265, undefined, t229662, uint32_t(3)); });
}
// function 131496
Value w16165(const Call& c) { (void)c;   const double a2_96486 = num(c.fn->held_()[0]);  Value t_96490 = c[0]; 
return Value(less(get(t_96490, NM(101), SITE(143669)), Value(a2_96486), 1));
}
// sh4 131662
Value f16197(Value c3_96705, double k_96706) { 
return ({ const Value t230329 = c3_96705; ({ const Value t230330[] = {Value(function(w16198, "", 1, {Value(k_96706)}, 2))}; invoke(t230329, NM(16), SITE(143890), t230330, uint32_t(1)); }); });
}
// odds 133441
Value w16308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97463 = c[0]; Value a2_97464 = c[1]; Value b_97465 = c[2]; 
Box* MAKE_97474 = box();
Value g_97466 = get(get(K2_97463, NM(1902), SITE(144541)), NM(359), SITE(144542)); Value lime_97467 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_97468 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S44_97469 = add(get(K2_97463, NM(103), SITE(144543)), Value(2.0));

MAKE_97474->v = made(SHAPE(2255), {Value(function(w16314, "straw", 2, {K2_97463, a2_97464, b_97465, g_97466, S44_97469}, 2)), Value(function(w16316, "tyres", 2, {lime_97467, K2_97463, a2_97464, b_97465, g_97466, S44_97469}, 2)), Value(function(w16318, "drums", 2, {lime_97467, K2_97463, g_97466, a2_97464, b_97465, S44_97469}, 2)), Value(function(w16320, "bags", 2, {K2_97463, a2_97464, b_97465, g_97466, S44_97469}, 2)), Value(function(w16322, "bamboo", 2, {K2_97463, bam_97468, a2_97464, b_97465, g_97466, S44_97469}, 2)), Value(function(w16324, "rope", 2, {K2_97463, lime_97467, a2_97464, b_97465, g_97466, S44_97469, bam_97468}, 2)), Value(function(w16326, "bricks", 2, {K2_97463, a2_97464, b_97465, g_97466, S44_97469}, 2)), Value(function(w16328, "cloth", 2, {K2_97463, a2_97464, b_97465, g_97466, S44_97469, bam_97468}, 2)), Value(function(w16330, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_97474), 0), K2_97463, a2_97464, b_97465, g_97466, S44_97469}, 2))});
for (Walk t231655(({ const Value t231657[] = {get(K2_97463, NM(103), SITE(144544))}; call(G.runs3_4389, undefined, t231657, uint32_t(1)); })); t231655.next();) { const Value t231656 = listOf(t231655.now()); Value A3_97588 = element(t231656, 0.0); Value B14_97589 = element(t231656, 1.0); Value kind3_97590 = element(t231656, 2.0);
if ((less(B14_97589, a2_97464, 1) && less(A3_97588, b_97465, 0))) {
(void)({ const Value t231658 = MAKE_97474->v; const Value t231659 = element(t231658, kind3_97590); ({ const Value t231660[] = {A3_97588, B14_97589}; call(t231659, t231658, t231660, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t231662 = ({ const Value t231661 = g_97466; !truthy(t231661) ? t231661 : Value(less(element(g_97466, 0.0), a2_97464, 3)); }); !truthy(t231662) ? t231662 : Value(less(element(g_97466, 0.0), b_97465, 0)); }))) {
for (Walk t231663(listed({Value((num(element(g_97466, 0.0)) - 0.1)), add(element(g_97466, 1.0), Value(0.1))})); t231663.next();) { Value X_97591 = t231663.now();
{
(void)f16312(X_97591, 0.3, 2.3, MISSING, K2_97463, bam_97468);
(void)({ const Value t231664 = K2_97463; ({ const Value t231665[] = {listed({listed({X_97591, Value(1.9), Value(0.28)}), listed({add(X_97591, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_97591, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_97591, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231664, NM(169), SITE(144545), t231665, uint32_t(2)); }); });
}
}
}
return undefined;
}
// reeds 133574
Value w16335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97604 = c[0]; Value a2_97605 = c[1]; Value b_97606 = c[2]; Value d_97607 = c[3]; 
{ double X_97608 = (std::ceil((num(a2_97605) / 2.0)) * 2.0);
for (; less(Value(X_97608), b_97606, 0); (void)(X_97608 = (X_97608 + 2.0))) {
{
Value c2_97609 = ({ const Value t231848[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t231849[] = {Value(81.0), Value(X_97608), add(get(K2_97604, NM(103), SITE(144602)), Value(2.0))}; call(G.hash_268, undefined, t231849, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t231848, uint32_t(2)); });
(void)({ const Value t231850 = K2_97604; ({ const Value t231851[] = {Value(X_97608), Value((X_97608 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t231852[] = {Value(82.0), Value(X_97608), add(get(K2_97604, NM(103), SITE(144603)), Value(2.0))}; call(G.hash_268, undefined, t231852, uint32_t(3)); }))))), d_97607, c2_97609}; invoke(t231850, NM(621), SITE(144604), t231851, uint32_t(6)); }); });
for (Walk t231853(listed({Value(0.25), Value(0.62)})); t231853.next();) { Value y_97610 = t231853.now();
(void)({ const Value t231854 = K2_97604; ({ const Value t231855[] = {Value(X_97608), Value((X_97608 + 1.98)), y_97610, add(y_97610, Value(0.05)), Value((num(d_97607) - 0.02)), ({ const Value t231856[] = {c2_97609, Value(0.72)}; call(G.dim10_4378, undefined, t231856, uint32_t(2)); })}; invoke(t231854, NM(621), SITE(144605), t231855, uint32_t(6)); }); });
}
(void)({ const Value t231857 = K2_97604; ({ const Value t231858[] = {Value(X_97608), Value((num(d_97607) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_4379, NM(52), SITE(144606))}; invoke(t231857, NM(725), SITE(144607), t231858, uint32_t(6)); }); });
}
} }
return undefined;
}
// d 135223
Value f16411(Value c2_98003, double f3_98004, Value k_98005) { 
return (equal(k_98005, Value(2.0)) ? c2_98003 : listed({Value((num(element(c2_98003, 0.0)) * f3_98004)), Value((num(element(c2_98003, 1.0)) * f3_98004)), Value((num(element(c2_98003, 2.0)) * f3_98004))}));
}
// stone 135639
Value w16437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98082 = c[0]; 
return ({ const Value t233422 = self; ({ const Value t233423[] = {TX(25), pick7_98082, Value(function(w16438, "", 2, {}, 2)), Value(2.7)}; invoke(t233422, NM(1726), SITE(145484), t233423, uint32_t(4)); }); });
}
// plant 135669
Value w16441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_98091 = c[0]; Value name_98092 = c[1]; Value pick7_98093 = c[2]; 
Value G22_98094 = element(get(K2_98091, NM(580), SITE(145511)), name_98092);
if (!truthy(G22_98094)) {
return null;
}
return ({ const Value t233470 = ({ const Value t233466 = self; ({ const Value t233467[] = {add(TX(2592), name_98092), pick7_98093, Value(function(w16442, "", 1, {G22_98094, pick7_98093, K2_98091, name_98092, self}, 2))}; invoke(t233466, NM(1726), SITE(145512), t233467, uint32_t(3)); }); }); !truthy(t233470) ? t233470 : ({ const Value t233468 = self; ({ const Value t233469[] = {name_98092, pick7_98093}; invoke(t233468, NM(2344), SITE(145513), t233469, uint32_t(2)); }); }); });
}
// Q6 136326
Value f16571(Value x02_98810, Value x12_98811, double y02_98812, double y12_98813, Value col_98814, Value L5_98732, Value pt_98734, Value p_98807, Value s2_98808) { Globals& G = *now_; 
return ({ const Value t234685 = L5_98732; ({ const Value t234686[] = {({ const Value t234687[] = {p_98807, x02_98810, Value(y02_98812)}; call(pt_98734, undefined, t234687, uint32_t(3)); }), ({ const Value t234688[] = {p_98807, x12_98811, Value(y02_98812)}; call(pt_98734, undefined, t234688, uint32_t(3)); }), ({ const Value t234689[] = {p_98807, x12_98811, Value(y12_98813)}; call(pt_98734, undefined, t234689, uint32_t(3)); }), ({ const Value t234690[] = {p_98807, x02_98810, Value(y12_98813)}; call(pt_98734, undefined, t234690, uint32_t(3)); }), ({ const Value t234691[] = {col_98814, s2_98808}; call(G.dim12_4476, undefined, t234691, uint32_t(2)); }), Value(18.0)}; invoke(t234685, NM(1749), SITE(146235), t234686, uint32_t(6)); }); });
}
// rib 136397
Value f16590(Value p_98916, Value q2_98917, double wd_98918, Value col_98919, Value C7_98865, Value d_98844, Value L5_98846) { Globals& G = *now_; 
Value m3_98920 = listed({Value((num(({ Value t234818 = element(p_98916, 0.0); add(t234818, element(q2_98917, 0.0)); })) / 2.0)), Value((num(({ Value t234819 = element(p_98916, 1.0); add(t234819, element(q2_98917, 1.0)); })) / 2.0)), Value((num(({ Value t234820 = element(p_98916, 2.0); add(t234820, element(q2_98917, 2.0)); })) / 2.0))}); Value n3_98921 = f16585(f16583(m3_98920, listed({element(C7_98865, 0.0), Value(({ Value t234821 = element(C7_98865, 1.0); (num(t234821) - (num(get(d_98844, NM(227), SITE(146314))) * 0.4)); })), element(C7_98865, 2.0)}))); Value t_98922 = f16585(f16584(f16583(q2_98917, p_98916), n3_98921)); double h4_98923 = (wd_98918 / 2.0);
(void)f16591(t_98922, col_98919, L5_98846, p_98916, h4_98923, q2_98917);
(void)({ Value t234823 = f16587(n3_98921, t_98922, 0.001); f16591(t234823, ({ const Value t234822[] = {col_98919, Value(0.74)}; call(G.dim12_4476, undefined, t234822, uint32_t(2)); }), L5_98846, p_98916, h4_98923, q2_98917); });
return undefined;
}
// quad2 136990
Value f16720(Value p_99551, Value q2_99552, Value r4_99553, Value w_99554, Value F6_99536) { 
for (Walk t235695(listed({p_99551, q2_99552, r4_99553, p_99551, r4_99553, w_99554})); t235695.next();) { Value e2_99555 = t235695.now();
(void)({ Arr* t235696 = array(1); spread(t235696, e2_99555); const Value t235696r = call(F6_99536, undefined, t235696->a, uint32_t(t235696->n)); keep(t235696); t235696r; });
}
return undefined;
}
// helper 138507
Value w16803(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_8120;
}
// spark 138943
Value w16838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99925 = c[0]; Value y_99926 = c[1]; Value vx_99927 = c[2]; Value vy_99928 = c[3]; Value life_99929 = c[4]; 
Value s2_99930 = get(self, NM(1195), SITE(147528)); double i_99931 = (num(get(self, NM(3445), SITE(147529))) * 6.0);
(void)({ const double t236248 = ({ Value t236247 = add(get(self, NM(3445), SITE(147530)), Value(1.0)); Jmod(num(t236247), G.NK_4568); }); set(self, NM(3445), Value(t236248), SITE(147531)); t236248; });
(void)({ const Value t236249 = x_99925; put(s2_99930, Value(i_99931), t236249); t236249; });
(void)({ const Value t236250 = y_99926; put(s2_99930, Value((i_99931 + 1.0)), t236250); t236250; });
(void)({ const Value t236251 = vx_99927; put(s2_99930, Value((i_99931 + 2.0)), t236251); t236251; });
(void)({ const Value t236252 = vy_99928; put(s2_99930, Value((i_99931 + 3.0)), t236252); t236252; });
(void)({ const Value t236253 = life_99929; put(s2_99930, Value((i_99931 + 4.0)), t236253); t236253; });
(void)({ const Value t236254 = life_99929; put(s2_99930, Value((i_99931 + 5.0)), t236254); t236254; });
return undefined;
}
// function 140745
Value w16890(const Call& c) { Globals& G = *now_; (void)c;     Value d_100129 = c[0]; Value j_100130 = c[1]; 
return (truthy(({ const Value t236808 = G.NEARD_4694; ({ const Value t236809[] = {d_100129}; invoke(t236808, NM(443), SITE(147892), t236809, uint32_t(1)); }); })) ? null : ({ const Value t236807 = Value(function(w16891, "", 0, {j_100130, d_100129}, 2)); call(t236807, undefined, nullptr, uint32_t(0)); }));
}
// function 140759
Value w16893(const Call& c) { (void)c;     const Value t236827 = listOf(c[0]); Value k_100136 = element(t236827, 0.0); Value l_100137 = element(t236827, 1.0); 
return ({ const Value t236830 = ({ const Value t236828 = l_100137; ({ const Value t236829[] = {TX(67)}; invoke(t236828, NM(20), SITE(147895), t236829, uint32_t(1)); }); }); ({ const Value t236831[] = {Value(function(w16894, "", 1, {k_100136}, 2))}; invoke(t236830, NM(16), SITE(147896), t236831, uint32_t(1)); }); });
}
// line10 141303
Value w16961(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_100495 = num(c.fn->held_()[0]); const Value j_100491 = c.fn->held_()[1]; const Value v_100492 = c.fn->held_()[2]; const Value side8_100484 = c.fn->held_()[3];  Value q2_100500 = c[0]; Value w0_100501 = c[1]; Value w1_100502 = c[2]; 
Value y02_100503 = element(element(get(q2_100500, NM(140), SITE(148561)), n3_100495), j_100491); Value y12_100504 = ({ Value t237650 = element(get(q2_100500, NM(140), SITE(148562)), n3_100495); element(t237650, add(j_100491, Value(1.0))); });
if ((equal(w0_100501, null) && equal(w1_100502, null))) {
return ({ const Value t237651[] = {y02_100503, y12_100504, v_100492}; call(G.mix3_265, undefined, t237651, uint32_t(3)); });
}
if ((!equal(w0_100501, null) && !equal(w1_100502, null))) {
return null;
}
Value wet7_100505 = ({ const Value t237652 = w0_100501; !t237652.none() ? t237652 : w1_100502; }); Value dry6_100506 = (equal(w0_100501, null) ? y02_100503 : y12_100504); Value p2_100507 = get(q2_100500, NM(124), SITE(148563)); Value e_100508 = (less(side8_100484, Value(0.0), 0) ? get(p2_100507, NM(1784), SITE(148564)) : get(p2_100507, NM(1785), SITE(148565))); Value z_100509 = ({ Value t237658 = ({ const Value t237653 = self; ({ const Value t237654[] = {p2_100507, Value((num(side8_100484) * num(add(e_100508, element(get(q2_100500, NM(1074), SITE(148566)), j_100491)))))}; invoke(t237653, NM(1807), SITE(148567), t237654, uint32_t(2)); }); }); add(t237658, ({ const Value t237655 = self; ({ const Value t237656[] = {p2_100507, Value((num(side8_100484) * num(add(e_100508, ({ Value t237657 = get(q2_100500, NM(1074), SITE(148568)); element(t237657, add(j_100491, Value(1.0))); })))))}; invoke(t237655, NM(1807), SITE(148569), t237656, uint32_t(2)); }); })); }); Value at19_100510 = ({ const Value t237659[] = {get(get(self, NM(4), SITE(148570)), NM(492), SITE(148571)), Value((2.0 * num(get(q2_100500, NM(103), SITE(148572))))), z_100509, Value((num(dry6_100506) - num(wet7_100505)))}; call(G.edgeOf3_4216, undefined, t237659, uint32_t(4)); }); Value t_100511 = (equal(w0_100501, null) ? Value((1.0 - num(v_100492))) : v_100492);
return (less(t_100511, at19_100510, 2) ? null : ({ const Value t237660[] = {wet7_100505, dry6_100506, Value(({ double t237661 = (num(t_100511) - num(at19_100510)); (t237661 / (1.0 - num(at19_100510))); }))}; call(G.mix3_265, undefined, t237660, uint32_t(3)); }));
}
// function 141580
Value w17006(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100811 = c.fn->held_()[0]; const Value b_100812 = c.fn->held_()[1]; const Value u_100810 = c.fn->held_()[2]; const Value m__100795 = c.fn->held_()[3];  Value v_100814 = c[0]; Value i_100815 = c[1]; 
return ({ const Value t238592[] = {v_100814, ({ const Value t238593[] = {element(get(a2_100811, NM(124), SITE(149366)), i_100815), element(get(b_100812, NM(124), SITE(149367)), i_100815), u_100810}; call(G.mix3_265, undefined, t238593, uint32_t(3)); }), m__100795}; call(G.mix3_265, undefined, t238592, uint32_t(3)); });
}
// open11 141841
Value f17058(Value p_101012, Value off3_100746) { 
return ({ const Value t238716 = off3_100746; ({ const Value t238717[] = {Value(function(w17059, "", 1, {p_101012}, 2))}; invoke(t238716, NM(73), SITE(149513), t238717, uint32_t(1)); }); });
}
// function 141845
Value w17060(const Call& c) { (void)c;     Value i_101015 = c[0]; 
return Value(equal(get(i_101015, NM(83), SITE(149519)), TX(644)));
}
// sow 141882
Value w17066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101039 = c[0]; Value S44_101040 = c[1]; 
Value list5_101041 = get(out10_101039, NM(100), SITE(149578));
(void)({ const Value t238755 = self; ({ const Value t238756[] = {out10_101039, S44_101040, made(SHAPE(2319), {({ const Value t238757 = list5_101041; ({ const Value t238758[] = {Value(function(w17067, "", 1, {}, 2))}; invoke(t238757, NM(70), SITE(149579), t238758, uint32_t(1)); }); }), ({ const Value t238759 = list5_101041; ({ const Value t238760[] = {Value(function(w17068, "", 1, {}, 2))}; invoke(t238759, NM(70), SITE(149580), t238760, uint32_t(1)); }); }), ({ const Value t238761 = list5_101041; ({ const Value t238762[] = {Value(function(w17069, "", 1, {}, 2))}; invoke(t238761, NM(70), SITE(149581), t238762, uint32_t(1)); }); }), ({ const Value t238763 = list5_101041; ({ const Value t238764[] = {Value(function(w17070, "", 1, {}, 2))}; invoke(t238763, NM(70), SITE(149582), t238764, uint32_t(1)); }); })})}; invoke(t238755, NM(3420), SITE(149583), t238756, uint32_t(3)); }); });
return undefined;
}
// ring7 143058
Value w17241(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_102227 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_102225 = c.fn->held_()[1];  Value map_102233 = c[0]; Value a3_102234 = c[1]; Value b_102235 = c[2]; Value make6_102236 = c[3]; Value first4_102237 = c[4]; 
if (!truthy(first4_102237)) {
{
for (Walk t241088(map_102233); t241088.next();) { const Value t241089 = listOf(t241088.now()); Value k_102238 = element(t241089, 0.0); Value q2_102239 = element(t241089, 1.0);
if ((less(k_102238, Value((num(a3_102234) - 1.0)), 0) || less(k_102238, add(b_102235, Value(1.0)), 1))) {
{
(void)({ const Value t241090 = self; ({ const Value t241091[] = {q2_102239}; invoke(t241090, NM(735), SITE(151888), t241091, uint32_t(1)); }); });
(void)({ const Value t241092 = map_102233; ({ const Value t241093[] = {k_102238}; invoke(t241092, NM(115), SITE(151889), t241093, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_102240 = a3_102234;
for (; (less(k_102240, b_102235, 2) && less(n3_102227->v, most2_102225, 0)); (k_102240 = Value((num(k_102240) + 1.0)))) {
{
Value q2_102241 = ({ const Value t241095 = map_102233; ({ const Value t241096[] = {k_102240}; invoke(t241095, NM(75), SITE(151890), t241096, uint32_t(1)); }); });
if ((!truthy(q2_102241) || ((std::fabs(({ Value t241097 = get(q2_102241, NM(613), SITE(151891)); (num(t241097) - num(get(self, NM(613), SITE(151892)))); })) > 0.2) && less(n3_102227->v, Value(1.0), 0)))) {
{
Value e2_102242 = ({ const Value t241098[] = {k_102240}; call(make6_102236, undefined, t241098, uint32_t(1)); });
if (!truthy(e2_102242)) {
{
(n3_102227->v = Value((num(n3_102227->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t241099 = get(self, NM(613), SITE(151893)); set(e2_102242, NM(613), t241099, SITE(151894)); t241099; });
(void)({ const Value t241100 = k_102240; set(e2_102242, NM(152), t241100, SITE(151895)); t241100; });
if (truthy(q2_102241)) {
(void)({ const Value t241101 = self; ({ const Value t241102[] = {q2_102241}; invoke(t241101, NM(735), SITE(151896), t241102, uint32_t(1)); }); });
}
(void)({ const Value t241103 = map_102233; ({ const Value t241104[] = {k_102240, e2_102242}; invoke(t241103, NM(76), SITE(151897), t241104, uint32_t(2)); }); });
(n3_102227->v = Value((num(n3_102227->v) + 1.0)));
}
}
}
} }
return undefined;
}
// function 144049
Value w17325(const Call& c) { (void)c;     Value v_102609 = c[0]; 
return Value(Jround(num(v_102609)));
}
// function 145148
Value w17367(const Call& c) { (void)c;   const double a2_102752 = num(c.fn->held_()[0]);  Value v_102753 = c[0]; 
return Value((num(v_102753) * std::cos(a2_102752)));
}
// zz 145224
double f17386(Value u_102852) { 
return ((-20.0) - (num(u_102852) * 100.0));
}
// bx4 145224
Value f17387(double x02_102853, double x12_102854, double y02_102855, double y12_102856, double u0_102857, double u1_102858, Value col_102859, Value s2_102842, double y_102845) { 
return ({ const Value t242583 = s2_102842; ({ const Value t242584[] = {Value(x02_102853), Value(x12_102854), Value((y_102845 + y02_102855)), Value((y_102845 + y12_102856)), Value(f17386(Value(u1_102858))), Value(f17386(Value(u0_102857))), col_102859}; invoke(t242583, NM(476), SITE(153192), t242584, uint32_t(7)); }); });
}
// beat 145941
Value w17469(const Call& c) { (void)c;     Value q2_103086 = c[0]; 
return Value(({ double t243293 = (less(get(q2_103086, NM(185), SITE(153947)), Value(260.0), 1) ? 1.0 : (less(get(q2_103086, NM(185), SITE(153946)), Value(110.0), 1) ? 2.0 : (less(get(q2_103086, NM(185), SITE(153945)), Value(45.0), 1) ? 3.0 : 6.0))); (t243293 * (truthy(get(q2_103086, NM(1154), SITE(153949))) ? (less(get(q2_103086, NM(185), SITE(153948)), Value(24.0), 1) ? 2.0 : 4.0) : 1.0)); }));
}
// constructor 146135
Value w17492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243600 = ({ const Value t243599[] = {Value(6000.0)}; construct(G.Heap_4714, t243599, uint32_t(1)); }); set(self, NM(207), t243600, SITE(154239)); t243600; });
(void)({ const Value t243601 = Value(array()); set(self, NM(197), t243601, SITE(154240)); t243601; });
return self;
}
// outline 146621
Value w17543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103578 = c[0]; Value l_103579 = c[1]; 
Value S44_103580 = ({ const Value t244354 = self; Value t244353 = get(t244354, NM(103), SITE(154771)); if (!truthy(t244353)) { t244353 = ({ const Value t244355[] = {Value((54.0 * G.MOST14_4822))}; construct(global(NM(205), SITE(154773)), t244355, uint32_t(1)); }); set(t244354, NM(103), t244353, SITE(154772)); } t244353; });
double j_103581 = 0.0;
for (Walk t244356(l_103579); t244356.next();) { Value p_103582 = t244356.now();
{
if (((less(get(p_103582, NM(57), SITE(154774)), Value(160.0), 1) || less(get(p_103582, NM(57), SITE(154775)), Value(1.4), 0)) || ({ Value t244357 = get(p_103582, NM(116), SITE(154776)); equal(t244357, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_103583 = ({ Value t244358 = add(get(p_103582, NM(116), SITE(154777)), Value(0.02)); (num(t244358) / G.COLS4_4821); }); double u1_103584 = ({ Value t244359 = add(get(p_103582, NM(116), SITE(154778)), Value(0.98)); (num(t244359) / G.COLS4_4821); });
for (Walk t244360(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244360.next();) { const Value t244361 = listOf(t244360.now()); Value u_103585 = element(t244361, 0.0); Value v_103586 = element(t244361, 1.0);
{
(void)({ double t244364 = ({ const double t244362 = j_103581; j_103581 = (t244362 + 1.0); t244362; }); ({ const Value t244363 = get(p_103582, NM(7), SITE(154779)); put(S44_103580, Value(t244364), t244363); t244363; }); });
(void)({ double t244367 = ({ const double t244365 = j_103581; j_103581 = (t244365 + 1.0); t244365; }); ({ const Value t244366 = get(p_103582, NM(8), SITE(154780)); put(S44_103580, Value(t244367), t244366); t244366; }); });
(void)({ double t244370 = ({ const double t244368 = j_103581; j_103581 = (t244368 + 1.0); t244368; }); ({ const Value t244369 = get(p_103582, NM(4), SITE(154781)); put(S44_103580, Value(t244370), t244369); t244369; }); });
(void)({ double t244374 = ({ const double t244372 = j_103581; j_103581 = (t244372 + 1.0); t244372; }); ({ const double t244373 = (({ double t244371 = (truthy(u_103585) ? 1.0 : 0.0); (t244371 == (less(get(p_103582, NM(1192), SITE(154782)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_103584 : u0_103583); put(S44_103580, Value(t244374), Value(t244373)); t244373; }); });
(void)({ double t244379 = ({ const double t244377 = j_103581; j_103581 = (t244377 + 1.0); t244377; }); ({ const double t244378 = ({ Value t244376 = ({ Value t244375 = get(p_103582, NM(126), SITE(154783)); add(t244375, Value((truthy(v_103586) ? 0.96 : 0.0))); }); (num(t244376) / G.KINDS2_1033); }); put(S44_103580, Value(t244379), Value(t244378)); t244378; }); });
(void)({ double t244383 = ({ const double t244381 = j_103581; j_103581 = (t244381 + 1.0); t244381; }); ({ const double t244382 = ({ double t244380 = (num(u_103585) - 0.5); (t244380 * G.WIDE13_4820); }); put(S44_103580, Value(t244383), Value(t244382)); t244382; }); });
(void)({ double t244387 = ({ const double t244385 = j_103581; j_103581 = (t244385 + 1.0); t244385; }); ({ const double t244386 = (truthy(v_103586) ? 0.0 : ({ double t244384 = G.HIGH4_4819; (t244384 * (1.0 - (5.0 / G.H6_4818))); })); put(S44_103580, Value(t244387), Value(t244386)); t244386; }); });
(void)({ const double t244389 = 0.0; put(S44_103580, Value(({ const double t244388 = j_103581; j_103581 = (t244388 + 1.0); t244388; })), Value(t244389)); t244389; });
(void)({ const double t244391 = 0.0; put(S44_103580, Value(({ const double t244390 = j_103581; j_103581 = (t244390 + 1.0); t244390; })), Value(t244391)); t244391; });
}
}
}
}
(void)({ const double t244392 = j_103581; set(self, NM(3583), Value(t244392), SITE(154784)); t244392; });
(void)({ const Value t244394 = ({ Arr* t244393 = array(1); spread(t244393, get(A3_103578, NM(287), SITE(154785))); Value{t244393}; }); set(self, NM(3584), t244394, SITE(154786)); t244394; });
return undefined;
}
// function 150163
Value w17830(const Call& c) { (void)c;     Value c2_105332 = c[0]; 
return get(c2_105332, NM(150), SITE(159222));
}
// function 151210
Value w17901(const Call& c) { (void)c;     Value a2_105863 = c[0]; Value p_105864 = c[1]; 
return add(a2_105863, element(p_105864, 0.0));
}
// grab 151369
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value o_105917 = c[0]; Value u_105918 = c[1]; Value d_105919 = c[2]; 
double s2_105920 = std::sin((num(({ const Value t250351[] = {Value((num(u_105918) / num(d_105919)))}; call(G.clamp19_5015, undefined, t250351, uint32_t(1)); })) * M_PI));
(void)({ const Value t250352[] = {o_105917, Value(G.STAND2_5034), Value((4.0 * s2_105920)), Value(4.0), TX(2299), TX(2299)}; call(G.pose3_5050, undefined, t250352, uint32_t(6)); });
(void)({ const Value t250354 = ({ const Value t250353[] = {Value(0.03), Value(0.42), Value(s2_105920)}; call(G.mix12_5016, undefined, t250353, uint32_t(3)); }); put(o_105917, Value(11.0), t250354); t250354; });
(void)({ const Value t250356 = ({ const Value t250355[] = {Value((-0.6)), Value(0.1), Value(s2_105920)}; call(G.mix12_5016, undefined, t250355, uint32_t(3)); }); put(o_105917, Value(12.0), t250356); t250356; });
return undefined;
}
// playing 152091
Value w17964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_106082 = get(self, NM(2255), SITE(160400));
return Value((!!truthy(get(self, NM(702), SITE(160401))) && (((less(lengthOf(get(self, NM(200), SITE(160402)), SITE(160403)), Value(0.0), 1) || !!truthy(get(self, NM(404), SITE(160404)))) || (!!truthy(get(self, NM(2195), SITE(160405))) && less(get(get(self, NM(2195), SITE(160406)), NM(174), SITE(160407)), Value(3.0), 0))) || (!!truthy(w_106082) && less(get(w_106082, NM(1571), SITE(160408)), Value((-45.0)), 1)))));
}
// writes 152590
Value w18006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106329 = c[0]; Value dt_106330 = c[1]; Value v_106331 = c[2]; Value w_106332 = c[3]; 
Value R6_106333 = get(self, NM(1971), SITE(161176)); Value g_106334 = get(self, NM(3448), SITE(161177)); Value x_106335 = ({ Value t251889 = get(self, NM(321), SITE(161178)); add(t251889, ({ const Value t251888 = get(self, NM(295), SITE(161179)); truthy(t251888) ? t251888 : Value(0.0); })); }); double m3_106336 = (num(({ Value t251890 = get(g_106334, NM(166), SITE(161180)); add(t251890, get(g_106334, NM(394), SITE(161181))); })) / 2.0); Value lock2_106337 = ({ const Value t251891 = get(t_106329, NM(1184), SITE(161182)); truthy(t251891) ? t251891 : Value(0.0); }); Value hot3_106338 = ({ const Value t251892[] = {Value(((num(({ const Value t251893 = get(t_106329, NM(2623), SITE(161183)); !t251893.none() ? t251893 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_5015, undefined, t251892, uint32_t(3)); }); double over25_106339 = (truthy(get(self, NM(2195), SITE(161184))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_106332)) - std::fabs(num(v_106331)))) * (((num(w_106332) * num(v_106331)) < (-0.5)) ? 0.0 : 1.0))); bool two11_106340 = equal(get(self, NM(83), SITE(161185)), TX(772)); bool foot8_106341 = less(({ const Value t251894 = get(t_106329, NM(392), SITE(161186)); truthy(t251894) ? t251894 : Value(0.0); }), Value(0.05), 1); Value tar5_106342 = ({ const Value t251895 = get(self, NM(1504), SITE(161187)); !t251895.none() ? t251895 : Value((truthy(get(self, NM(86), SITE(161188))) ? 0.0 : 1.0)); });
(void)({ const Value t251896 = R6_106333; ({ const Value t251897[] = {dt_106330}; invoke(t251896, NM(681), SITE(161189), t251897, uint32_t(1)); }); });
{ double a2_106343 = 0.0;
for (; (a2_106343 < 2.0); (a2_106343 = (a2_106343 + 1.0))) {
{
Value d_106344 = (truthy(a2_106343) ? get(g_106334, NM(149), SITE(161190)) : get(g_106334, NM(148), SITE(161191))); bool spins_106345 = (truthy(a2_106343) ? less(get(self, NM(2008), SITE(161192)), Value(0.0), 1) : !equal(get(self, NM(2008), SITE(161193)), Value(1.0))); bool held6_106346 = (foot8_106341 || (two11_106340 ? (a2_106343 == 1.0) : (a2_106343 == 0.0)));
(void)({ const Value t251899 = R6_106333; ({ const Value t251900[] = {Value(a2_106343), add(x_106335, d_106344), ({ Value t251904 = ({ const Value t251901 = get(self, NM(271), SITE(161194)); truthy(t251901) ? t251901 : Value(0.0); }); add(t251904, Value(({ Value t251903 = ({ const Value t251902 = get(self, NM(639), SITE(161195)); truthy(t251902) ? t251902 : Value(0.0); }); (num(t251903) * (num(d_106344) - m3_106336)); }))); }), (truthy(get(self, NM(2195), SITE(161199))) ? Value(0.0) : ({ const Value t251907 = ({ const Value t251905[] = {Value(Jmax(num((held6_106346 ? lock2_106337 : Value(0.0))), num(({ const Value t251906 = get(self, NM(1175), SITE(161196)); truthy(t251906) ? t251906 : Value(0.0); })))), Value((spins_106345 ? over25_106339 : 0.0)), Value(std::fabs(num(v_106331))), hot3_106338, tar5_106342}; call(G.black_4858, undefined, t251905, uint32_t(5)); }); truthy(t251907) ? t251907 : ((less(get(self, NM(3795), SITE(161198)), Value(0.0), 1) && (std::fabs(num(v_106331)) > 0.3)) ? get(self, NM(3795), SITE(161197)) : Value(0.0)); })), dt_106330}; invoke(t251899, NM(3796), SITE(161200), t251900, uint32_t(5)); }); });
}
} }
return undefined;
}
// helm 153474
Value w18051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_106805 = ({ Value t253230 = G.ART2_708; element(t253230, get(self, NM(495), SITE(162439))); });
return ({ const Value t253232 = ({ const Value t253231 = get(a2_106805, NM(281), SITE(162440)); truthy(t253231) ? t253231 : get(a2_106805, NM(1778), SITE(162441)); }); truthy(t253232) ? t253232 : listed({element(get(self, NM(801), SITE(162442)), 0.0), get(get(self, NM(3448), SITE(162443)), NM(227), SITE(162444))}); });
}
// front 153684
Value w18061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106861 = c[0]; Value v_106862 = c[1]; 
if ((!truthy(get(self, NM(702), SITE(162664))) || !truthy(get(self, NM(3448), SITE(162665))))) {
return undefined;
}
Value k_106863 = get(v_106862, NM(152), SITE(162666)); Value y_106864 = get(v_106862, NM(8), SITE(162667)); Value K2_106865 = get(self, NM(1195), SITE(162668));
(void)({ const Value t253500 = x_106861; invoke(t253500, NM(35), SITE(162669), nullptr, uint32_t(0)); });
(void)({ const Value t253501 = TX(225); set(x_106861, NM(303), t253501, SITE(162670)); t253501; });
if (less(get(self, NM(1318), SITE(162671)), Value(0.02), 1)) {
(void)({ const Value t253502 = self; ({ const Value t253503[] = {x_106861, v_106862}; invoke(t253502, NM(3810), SITE(162672), t253503, uint32_t(2)); }); });
}
(void)({ const Value t253504 = self; ({ const Value t253505[] = {x_106861, v_106862, Value(1.0)}; invoke(t253504, NM(3241), SITE(162673), t253505, uint32_t(3)); }); });
{ double i_106866 = 0.0;
for (; ({ double t253507 = i_106866; less(Value(t253507), lengthOf(get(self, NM(200), SITE(162674)), SITE(162675)), 0); }); (i_106866 = (i_106866 + 1.0))) {
if (truthy(({ const Value t253512 = get(({ Value t253508 = get(self, NM(200), SITE(162676)); element(t253508, i_106866); }), NM(1963), SITE(162677)); !truthy(t253512) ? t253512 : ({ const Value t253509 = self; ({ const Value t253510[] = {({ Value t253511 = get(self, NM(200), SITE(162678)); element(t253511, i_106866); })}; invoke(t253509, NM(3811), SITE(162679), t253510, uint32_t(1)); }); }); }))) {
(void)({ const Value t253513 = self; ({ const Value t253514[] = {x_106861, v_106862, ({ Value t253515 = get(self, NM(200), SITE(162680)); element(t253515, i_106866); })}; invoke(t253513, NM(844), SITE(162681), t253514, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t253516 = less(get(self, NM(3748), SITE(162682)), Value(0.02), 1); !t253516 ? Value(t253516) : get(self, NM(1067), SITE(162683)); }))) {
(void)({ const Value t253517 = self; ({ const Value t253518[] = {x_106861, ({ const Value t253519 = v_106862; ({ const Value t253520[] = {get(self, NM(321), SITE(162684))}; invoke(t253519, NM(477), SITE(162685), t253520, uint32_t(1)); }); }), y_106864, k_106863}; invoke(t253517, NM(3812), SITE(162686), t253518, uint32_t(4)); }); });
}
{ double i_106867 = 0.0;
for (; ({ double t253522 = i_106867; less(Value(t253522), lengthOf(get(self, NM(200), SITE(162687)), SITE(162688)), 0); }); (i_106867 = (i_106867 + 1.0))) {
if (truthy(({ const Value t253527 = get(({ Value t253523 = get(self, NM(200), SITE(162689)); element(t253523, i_106867); }), NM(1963), SITE(162690)); !truthy(t253527) ? t253527 : Value(!truthy(({ const Value t253524 = self; ({ const Value t253525[] = {({ Value t253526 = get(self, NM(200), SITE(162691)); element(t253526, i_106867); })}; invoke(t253524, NM(3811), SITE(162692), t253525, uint32_t(1)); }); }))); }))) {
(void)({ const Value t253528 = self; ({ const Value t253529[] = {x_106861, v_106862, ({ Value t253530 = get(self, NM(200), SITE(162693)); element(t253530, i_106867); })}; invoke(t253528, NM(844), SITE(162694), t253529, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t253531 = get(self, NM(1800), SITE(162695)); !truthy(t253531) ? t253531 : get(self, NM(1523), SITE(162696)); }))) {
{
const Value t253532 = listOf(get(self, NM(1523), SITE(162697))); Value a2_106868 = element(t253532, 0.0); Value b_106869 = element(t253532, 1.0); Value c2_106870 = element(t253532, 2.0); Value d_106871 = element(t253532, 3.0); Value X_106872 = ({ const Value t253533 = v_106862; ({ const Value t253534[] = {a2_106868}; invoke(t253533, NM(477), SITE(162698), t253534, uint32_t(1)); }); }); double Y_106873 = (num(y_106864) - (num(b_106869) * num(k_106863))); Value U2_106874 = ({ const Value t253535 = v_106862; ({ const Value t253536[] = {c2_106870}; invoke(t253535, NM(477), SITE(162699), t253536, uint32_t(1)); }); }); double W9_106875 = (num(y_106864) - (num(d_106871) * num(k_106863))); double w_106876 = (0.2 * num(k_106863)); Value G22_106877 = ({ const Value t253537 = x_106861; ({ const Value t253538[] = {X_106872, Value(Y_106873), U2_106874, Value(W9_106875)}; invoke(t253537, NM(301), SITE(162700), t253538, uint32_t(4)); }); });
(void)({ const Value t253539 = G22_106877; ({ const Value t253540[] = {Value(0.0), TX(14069)}; invoke(t253539, NM(45), SITE(162701), t253540, uint32_t(2)); }); });
(void)({ const Value t253541 = G22_106877; ({ const Value t253542[] = {Value(1.0), TX(14070)}; invoke(t253541, NM(45), SITE(162702), t253542, uint32_t(2)); }); });
(void)({ const Value t253543 = G22_106877; set(x_106861, NM(27), t253543, SITE(162703)); t253543; });
(void)({ const Value t253544 = x_106861; invoke(t253544, NM(119), SITE(162704), nullptr, uint32_t(0)); });
(void)({ const Value t253545 = x_106861; ({ const Value t253546[] = {X_106872, Value((Y_106873 - (0.02 * num(k_106863))))}; invoke(t253545, NM(326), SITE(162705), t253546, uint32_t(2)); }); });
(void)({ const Value t253547 = x_106861; ({ const Value t253548[] = {U2_106874, Value((W9_106875 - w_106876))}; invoke(t253547, NM(276), SITE(162706), t253548, uint32_t(2)); }); });
(void)({ const Value t253549 = x_106861; ({ const Value t253550[] = {U2_106874, Value((W9_106875 + w_106876))}; invoke(t253549, NM(276), SITE(162707), t253550, uint32_t(2)); }); });
(void)({ const Value t253551 = x_106861; ({ const Value t253552[] = {X_106872, Value((Y_106873 + (0.02 * num(k_106863))))}; invoke(t253551, NM(276), SITE(162708), t253552, uint32_t(2)); }); });
(void)({ const Value t253553 = x_106861; invoke(t253553, NM(277), SITE(162709), nullptr, uint32_t(0)); });
(void)({ const Value t253554 = x_106861; invoke(t253554, NM(204), SITE(162710), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253555 = self; ({ const Value t253556[] = {x_106861, v_106862}; invoke(t253555, NM(541), SITE(162711), t253556, uint32_t(2)); }); });
(void)({ const Value t253557 = self; ({ const Value t253558[] = {x_106861, v_106862}; invoke(t253557, NM(3658), SITE(162712), t253558, uint32_t(2)); }); });
(void)({ const Value t253559 = x_106861; invoke(t253559, NM(40), SITE(162713), nullptr, uint32_t(0)); });
return undefined;
}
// rings 153751
Value w18063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106902 = c[0]; Value v_106903 = c[1]; 
Value S44_106904 = get(self, NM(846), SITE(162742)); Value k_106905 = get(v_106903, NM(152), SITE(162743)); Value y_106906 = get(v_106903, NM(8), SITE(162744)); Value now4_106907 = ({ const Value t253609 = G.SM_4566; ({ const Value t253610[] = {Value(function(w18064, "", 2, {self}, 2))}; invoke(t253609, NM(16), SITE(162745), t253610, uint32_t(1)); }); });
{ double j_106913 = 0.0;
for (; ({ double t253612 = j_106913; (t253612 < G.NS2_4567); }); (j_106913 = (j_106913 + 1.0))) {
{
double i_106914 = (({ Value t253614 = ({ Value t253613 = get(self, NM(2776), SITE(162746)); add(t253613, Value(j_106913)); }); Jmod(num(t253614), G.NS2_4567); }) * 9.0);
if (!less(element(S44_106904, (i_106914 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_106915 = element(S44_106904, (i_106914 + 6.0)); Value m3_106916 = element(G.SM_4566, ty_106915); double f3_106917 = ({ Value t253615 = element(S44_106904, (i_106914 + 5.0)); (num(t253615) / num(element(S44_106904, (i_106914 + 4.0)))); }); double r4_106918 = Jmax(0.9, (num(({ Value t253618 = element(m3_106916, 2.0); add(t253618, Value(({ double t253617 = (({ Value t253616 = element(m3_106916, 3.0); (num(t253616) - num(element(m3_106916, 2.0))); }) * std::sqrt(f3_106917)); (t253617 * num(element(S44_106904, (i_106914 + 7.0)))); }))); })) * num(k_106905))); Value X_106919 = ({ const Value t253619 = v_106903; ({ const Value t253620[] = {element(S44_106904, i_106914)}; invoke(t253619, NM(477), SITE(162747), t253620, uint32_t(1)); }); }); double Y_106920 = ({ double t253621 = (num(y_106906) - (r4_106918 * 0.55)); Jmin(t253621, (num(y_106906) - (num(element(S44_106904, (i_106914 + 1.0))) * num(k_106905)))); });
if (((less(X_106919, Value(((-r4_106918) * 1.4)), 0) || less(X_106919, add(get(v_106903, NM(4), SITE(162748)), Value((r4_106918 * 1.4))), 1)) || (Y_106920 < ((-r4_106918) * 1.4)))) {
continue;
}
double al_106921 = ({ double t253622 = ((Jpow((1.0 - f3_106917), 1.35) * Jmin(1.0, ((f3_106917 * 9.0) + 0.25))) * num(element(m3_106916, 6.0))); (t253622 * (truthy(element(m3_106916, 1.0)) ? 0.95 : 0.72)); }); Value pic4_106922 = ((r4_106918 > 1.6) ? ({ const Value t253623[] = {ty_106915, Value(double(i32(num(({ double t253624 = j_106913; add(Value(t253624), get(self, NM(2776), SITE(162749))); }))) & i32(3.0))), element(now4_106907, ty_106915)}; call(G.billow2_5076, undefined, t253623, uint32_t(3)); }) : null);
if ((al_106921 < 0.01)) {
continue;
}
(void)({ const double t253625 = al_106921; set(x_106902, NM(30), Value(t253625), SITE(162750)); t253625; });
if (!truthy(pic4_106922)) {
{
(void)({ const Value t253626 = element(now4_106907, ty_106915); set(x_106902, NM(27), t253626, SITE(162751)); t253626; });
(void)({ const double t253627 = (al_106921 * 0.7); set(x_106902, NM(30), Value(t253627), SITE(162752)); t253627; });
(void)({ const Value t253628 = x_106902; invoke(t253628, NM(119), SITE(162753), nullptr, uint32_t(0)); });
(void)({ const Value t253629 = x_106902; ({ const Value t253630[] = {X_106919, Value(Y_106920), Value(r4_106918), Value(0.0), Value(G.TAU63_5010)}; invoke(t253629, NM(275), SITE(162754), t253630, uint32_t(5)); }); });
(void)({ const Value t253631 = x_106902; invoke(t253631, NM(204), SITE(162755), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_106923 = add(element(S44_106904, (i_106914 + 8.0)), Value((f3_106917 * 1.3))); double R6_106924 = (r4_106918 * 1.45);
(void)({ const Value t253632 = x_106902; ({ const Value t253633[] = {X_106919, Value(Y_106920)}; invoke(t253632, NM(187), SITE(162756), t253633, uint32_t(2)); }); });
(void)({ const Value t253634 = x_106902; ({ const Value t253635[] = {a2_106923}; invoke(t253634, NM(279), SITE(162757), t253635, uint32_t(1)); }); });
(void)({ const Value t253636 = x_106902; ({ const Value t253637[] = {pic4_106922, Value((-R6_106924)), Value((-R6_106924)), Value((2.0 * R6_106924)), Value((2.0 * R6_106924))}; invoke(t253636, NM(47), SITE(162758), t253637, uint32_t(5)); }); });
(void)({ const Value t253638 = x_106902; ({ const Value t253639[] = {Value((-num(a2_106923)))}; invoke(t253638, NM(279), SITE(162759), t253639, uint32_t(1)); }); });
(void)({ const Value t253640 = x_106902; ({ const Value t253641[] = {Value((-num(X_106919))), Value((-Y_106920))}; invoke(t253640, NM(187), SITE(162760), t253641, uint32_t(2)); }); });
}
} }
(void)({ const double t253642 = 1.0; set(x_106902, NM(30), Value(t253642), SITE(162761)); t253642; });
return undefined;
}
// m3 154964
Value f18177(Value a2_107615, Value b_107616, double e_107613) { 
return add(a2_107615, Value(((num(b_107616) - num(a2_107615)) * e_107613)));
}
// function 155635
Value w18218(const Call& c) { (void)c;     Value c2_107904 = c[0]; 
return Value(equal(get(get(c2_107904, NM(1266), SITE(165613)), NM(3861), SITE(165614)), Value(12.0)));
}
// function 156027
Value w18290(const Call& c) { (void)c;   const Value u_108048 = c.fn->held_()[0];  Value b2_108052 = c[0]; 
bool on14_108053 = equal(b2_108052, u_108048);
(void)({ const Value t257066 = get(b2_108052, NM(18), SITE(166140)); ({ const Value t257067[] = {TX(2612), Value(on14_108053)}; invoke(t257066, NM(19), SITE(166141), t257067, uint32_t(2)); }); });
(void)({ const Value t257068 = b2_108052; ({ const Value t257069[] = {TX(5170), Value(on14_108053)}; invoke(t257068, NM(106), SITE(166142), t257069, uint32_t(2)); }); });
return undefined;
}
// say 156711
Value w18343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_108196 = c[0]; Value t257384 = c[1]; if (t257384.undef()) t257384 = Value(array()); Value l_108197 = t257384; 
if (truthy(get(self, NM(450), SITE(166449)))) {
(void)({ const Value t257385 = get(self, NM(153), SITE(166450)); ({ const Value t257386[] = {({ Arr* t257387 = array(3); t257387->push(kind3_108196); t257387->push(get(self, NM(80), SITE(166451))); spread(t257387, l_108197); Value{t257387}; })}; invoke(t257385, NM(2343), SITE(166452), t257386, uint32_t(1)); }); });
}
return undefined;
}
// gap 157773
Value w18421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108657 = c[0]; Value y_108658 = c[1]; Value t_108659 = c[2]; Value d_108660 = c[3]; Value u_108661 = c[4]; 
Value air_108662 = get(get(self, NM(846), SITE(167705)), NM(756), SITE(167706));
{ double i_108663 = 0.0;
for (; ({ double t258710 = i_108663; less(Value(t258710), get(H7_108657, NM(126), SITE(167707)), 0); }); (i_108663 = (i_108663 + 1.0))) {
{
Value b_108664 = ({ Value t258711 = get(H7_108657, NM(292), SITE(167708)); element(t258711, i_108663); });
if (equal(b_108664, self)) {
continue;
}
Value by3_108665 = (truthy(({ const Value t258714 = get(b_108664, NM(3911), SITE(167712)); !truthy(t258714) ? t258714 : Value(!truthy(({ const Value t258713 = get(b_108664, NM(1062), SITE(167713)); truthy(t258713) ? t258713 : get(b_108664, NM(1606), SITE(167714)); }))); })) ? get(b_108664, NM(792), SITE(167709)) : ({ const Value t258712 = get(b_108664, NM(428), SITE(167710)); !t258712.none() ? t258712 : get(b_108664, NM(8), SITE(167711)); }));
if (({ double t258716 = std::fabs((num(by3_108665) - num(y_108658))); (t258716 > ((num(({ Value t258715 = get(b_108664, NM(4), SITE(167715)); add(t258715, get(self, NM(4), SITE(167716))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_108666 = ({ const Value t258717[] = {b_108664, u_108661}; call(G.paceOf_5273, undefined, t258717, uint32_t(2)); }); double e_108667 = (({ double t258719 = ({ Value t258718 = get(b_108664, NM(103), SITE(167717)); (num(t258718) - num(get(self, NM(103), SITE(167718)))); }); (t258719 + (num(w_108666) * num(t_108659))); }) - num(d_108660)); double L5_108668 = (num(({ Value t258720 = get(b_108664, NM(85), SITE(167719)); add(t258720, get(self, NM(85), SITE(167720))); })) / 2.0);
if (((e_108667 > ((-L5_108668) - num(air_108662))) && less(Value(e_108667), ({ Value t258721 = add(Value(L5_108668), air_108662); add(t258721, Value((Jmax(0.0, (num(u_108661) - num(w_108666))) * 0.5))); }), 0))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 159375
Value w18591(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109208 = c[0]; 
return ({ const Value t260844 = b_109208; !truthy(t260844) ? t260844 : ({ const Value t260843[] = {Value(function(w18592, "", 2, {b_109208, self}, 2))}; construct(global(NM(3239), SITE(169955)), t260843, uint32_t(1)); }); });
}
// fade 159423
Value w18597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_109227 = c[0]; Value to2_109228 = c[1]; Value s2_109229 = c[2]; Value end2_109230 = c[3]; 
if (!truthy(({ Value t260915; t260915 = ({ const Value t260916 = b_109227; if (t260916.none()) goto L260914; get(t260916, NM(870), SITE(170031)); }); L260914: t260915; }))) {
{
if (truthy(b_109227)) {
(void)({ const bool t260917 = true; set(b_109227, NM(2360), Value(t260917), SITE(170032)); t260917; });
}
return undefined;
}
}
Value a2_109231 = get(get(self, NM(2205), SITE(170033)), NM(4025), SITE(170034));
(void)({ const Value t260918 = get(get(b_109227, NM(870), SITE(170035)), NM(870), SITE(170036)); ({ const Value t260919[] = {to2_109228, a2_109231, Value(Jmax(0.02, (num(s2_109229) / 3.0)))}; invoke(t260918, NM(4027), SITE(170037), t260919, uint32_t(3)); }); });
if (truthy(end2_109230)) {
{ try {
(void)({ const Value t260921 = get(b_109227, NM(1061), SITE(170038)); ({ const Value t260922[] = {add(a2_109231, Value((num(s2_109229) * 1.6)))}; invoke(t260921, NM(1150), SITE(170039), t260922, uint32_t(1)); }); });
}
 catch (Thrown& t260920) { (void)t260920; 
} }
}
return undefined;
}
// function 159654
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value e_109377 = c[0]; 
return Value((({ Value t261805 = ({ Value t261802 = ({ const Value t261799 = e_109377; ({ const Value t261800[] = {TX(34)}; invoke(t261799, NM(81), SITE(170559), t261800, uint32_t(1)); }); }); add(t261802, Value((0.5 * num(({ const Value t261801[] = {e_109377, TX(1289), TX(13265)}; call(G.at16_5326, undefined, t261801, uint32_t(3)); }))))); }); (num(t261805) * num(({ const Value t261803 = e_109377; ({ const Value t261804[] = {Value((-4.0)), Value(1.0)}; invoke(t261803, NM(651), SITE(170560), t261804, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159685
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value e_109405 = c[0]; 
return Value(({ double t262002 = (({ double t262001 = (truthy(({ const Value t261999 = ({ const Value t261996 = e_109405; ({ const Value t261997[] = {TX(2054)}; invoke(t261996, NM(81), SITE(170651), t261997, uint32_t(1)); }); }); truthy(t261999) ? t261999 : ({ const Value t261998[] = {e_109405, TX(2104), TX(2105), TX(14437), TX(14438)}; call(G.at16_5326, undefined, t261998, uint32_t(5)); }); })) ? 1.0 : 0.0); (t262001 * num(({ const Value t262000[] = {e_109405, Value(1.8), Value(4.0)}; call(G.airy_5331, undefined, t262000, uint32_t(3)); }))); }) * 0.7); (t262002 * double(less(get(e_109405, NM(140), SITE(170652)), Value(2000.0), 0))); }));
}
// function 159717
Value w18767(const Call& c) { Globals& G = *now_; (void)c;     Value e_109436 = c[0]; 
return Value((({ double t262289 = ({ Value t262285 = ({ const Value t262282[] = {e_109436, TX(2229), TX(13074), TX(14452), TX(14481), TX(13105), TX(2100)}; call(G.at16_5326, undefined, t262282, uint32_t(7)); }); (num(t262285) * num(add(({ const Value t262283 = e_109436; ({ const Value t262284[] = {Value(1600.0)}; invoke(t262283, NM(450), SITE(170766), t262284, uint32_t(1)); }); }), Value(0.4)))); }); (t262289 * num(({ Value t262288 = ({ const Value t262286[] = {e_109436, Value(6.0), Value(9.0)}; call(G.hours_5327, undefined, t262286, uint32_t(3)); }); add(t262288, Value((0.8 * num(({ const Value t262287[] = {e_109436, Value(15.5), Value(18.4)}; call(G.hours_5327, undefined, t262287, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 159736
Value w18784(const Call& c) { (void)c;     Value e_109453 = c[0]; 
return Value((equal(get(e_109453, NM(673), SITE(170829)), TX(2295)) ? 1.0 : (equal(get(e_109453, NM(673), SITE(170828)), TX(627)) ? 0.7 : 0.0)));
}
// function 159764
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value e_109483 = c[0]; 
return ({ const Value t262523[] = {get(e_109483, NM(490), SITE(170896)), Value(0.0), Value(4.0)}; call(G.up3_5324, undefined, t262523, uint32_t(3)); });
}
// function 159901
Value w18888(const Call& c) { (void)c;     Value e_109565 = c[0]; 
return Value(({ Value t262969 = ({ const Value t262965 = e_109565; ({ const Value t262966[] = {TX(179), TX(628), TX(492), TX(2100), TX(13078)}; invoke(t262965, NM(81), SITE(171113), t262966, uint32_t(5)); }); }); (num(t262969) * ({ double t262968 = ({ double t262967 = (num(get(e_109565, NM(4063), SITE(171114))) * 2.0); (t262967 + (num(get(e_109565, NM(426), SITE(171115))) * 1.8)); }); (t262968 + (0.25 * num(get(e_109565, NM(576), SITE(171116))))); })); }));
}
// function 159920
Value w18907(const Call& c) { (void)c;     Value e_109584 = c[0]; 
return Value((({ Value t263081 = ({ const Value t263077 = e_109584; ({ const Value t263078[] = {TX(628), TX(179), TX(13078)}; invoke(t263077, NM(81), SITE(171177), t263078, uint32_t(3)); }); }); (num(t263081) * num(({ const Value t263079 = e_109584; ({ const Value t263080[] = {Value((-1.0)), Value(4.0)}; invoke(t263079, NM(651), SITE(171178), t263080, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159976
Value w18968(const Call& c) { (void)c;     Value e_109645 = c[0]; 
return Value(({ double t263514 = ({ Value t263511 = ({ Value t263509 = ({ Value t263508 = get(e_109645, NM(607), SITE(171416)); add(t263508, get(e_109645, NM(426), SITE(171417))); }); add(t263509, Value((0.2 * num(get(e_109645, NM(576), SITE(171418)))))); }); (num(t263511) * (truthy(({ const Value t263510 = get(e_109645, NM(1441), SITE(171419)); truthy(t263510) ? t263510 : Value(less(get(e_109645, NM(489), SITE(171420)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t263514 * num(({ const Value t263512 = e_109645; ({ const Value t263513[] = {TX(3653), TX(496), TX(628)}; invoke(t263512, NM(81), SITE(171421), t263513, uint32_t(3)); }); }))); }));
}
// function 161078
Value w19109(const Call& c) { (void)c;   const Value late3_110144 = c.fn->held_()[0];  Value k2_110159 = c[0]; 
return Value(!truthy(({ const Value t265502 = late3_110144; ({ const Value t265503[] = {k2_110159}; invoke(t265502, NM(443), SITE(173246), t265503, uint32_t(1)); }); })));
}
// stopMusic 161084
Value w19111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265504 = c[0]; if (t265504.undef()) t265504 = Value(0.3); Value s2_110161 = t265504; 
Value m3_110162 = get(self, NM(219), SITE(173247));
if (!truthy(m3_110162)) {
return undefined;
}
(void)({ const Value t265505 = null; set(self, NM(219), t265505, SITE(173248)); t265505; });
(void)({ const bool t265506 = true; set(m3_110162, NM(2360), Value(t265506), SITE(173249)); t265506; });
(void)({ Value t265508; t265508 = ({ const Value t265509 = self; const Value t265510 = get(t265509, NM(2089), SITE(173250)); if (t265510.none()) goto L265507; ({ const Value t265511[] = {made(SHAPE(2631), {get(self, NM(174), SITE(173251)), get(m3_110162, NM(152), SITE(173252))})}; call(t265510, t265509, t265511, uint32_t(1)); }); }); L265507: t265508; });
if (truthy(get(m3_110162, NM(870), SITE(173253)))) {
{ try {
Value a2_110163 = get(get(self, NM(2205), SITE(173254)), NM(4025), SITE(173255));
(void)({ const Value t265513 = get(get(m3_110162, NM(870), SITE(173256)), NM(870), SITE(173257)); ({ const Value t265514[] = {Value(0.0), a2_110163, Value((num(s2_110161) / 3.0))}; invoke(t265513, NM(4027), SITE(173258), t265514, uint32_t(3)); }); });
(void)({ const Value t265515 = get(m3_110162, NM(1061), SITE(173259)); ({ const Value t265516[] = {add(a2_110163, Value((num(s2_110161) * 1.6)))}; invoke(t265515, NM(1150), SITE(173260), t265516, uint32_t(1)); }); });
}
 catch (Thrown& t265512) { (void)t265512; 
} }
}
return undefined;
}
// load 161840
static Sleeper g19182(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2178), SITE(174331)))) {
co_return undefined;
}
(void)({ const bool t266591 = true; set(self, NM(2178), Value(t266591), SITE(174332)); t266591; });
{ bool t266594 = false; Value t266593; try {
const Value t266598 = (co_await Wait{({ const Value t266597 = (co_await Wait{({ const Value t266595[] = {({ const Value t266596[] = {TX(14523), TX(13947)}; construct(global(NM(3560), SITE(174334)), t266596, uint32_t(2)); })}; call(global(NM(1321), SITE(174333)), undefined, t266595, uint32_t(1)); })}); invoke(t266597, NM(1329), SITE(174335), nullptr, uint32_t(0)); })}); needObject(t266598); Value m3_110484 = get(t266598, NM(2541), SITE(174336)); Value t266599 = get(t266598, NM(2542), SITE(174337)); if (t266599.undef()) t266599 = Value(object()); Value r4_110485 = t266599; Value songs_110486 = ({ const Value t266602 = ({ const Value t266600 = global(NM(50), SITE(174338)); ({ const Value t266601[] = {G.SONGS_5373}; invoke(t266600, NM(71), SITE(174339), t266601, uint32_t(1)); }); }); ({ const Value t266603[] = {Value(function(w19183, "", 1, {m3_110484}, 2))}; invoke(t266602, NM(206), SITE(174340), t266603, uint32_t(1)); }); });
Box* at19_110487 = box(Value(0.0));
(void)({ const Value t266610 = ({ const Value t266608 = f5454(songs_110486, ({ const Value t266606 = ({ const Value t266604 = global(NM(50), SITE(174341)); ({ const Value t266605[] = {G.LINES6_5374}; invoke(t266604, NM(112), SITE(174342), t266605, uint32_t(1)); }); }); ({ const Value t266607[] = {Value(function(w19186, "", 1, {r4_110485}, 2))}; invoke(t266606, NM(70), SITE(174343), t266607, uint32_t(1)); }); }), undefined); ({ const Value t266609[] = {Value(function(w19187, "", 1, {Value(reinterpret_cast<uint64_t>(at19_110487), 0), r4_110485, m3_110484}, 2))}; invoke(t266608, NM(16), SITE(174344), t266609, uint32_t(1)); }); }); set(self, NM(100), t266610, SITE(174345)); t266610; });
(void)({ const Value t266611 = at19_110487->v; set(self, NM(292), t266611, SITE(174346)); t266611; });
}
 catch (Thrown& t266592) { t266594 = true; t266593 = t266592.v; } if (t266594) { 
(void)({ const bool t266612 = false; set(self, NM(2178), Value(t266612), SITE(174347)); t266612; });
(void)({ const Value t266614 = add(({ const Value t266613 = self; invoke(t266613, NM(2212), SITE(174348), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1683), t266614, SITE(174349)); t266614; });
} }
co_return undefined;
}
Value w19182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// on14 162118
Value w19224(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn8_110604 = c.fn->held_()[0];   
return Value(equal(turn8_110604, get(self, NM(639), SITE(174728))));
}
// function 162387
Value w19311(const Call& c) { (void)c;     Value x_110843 = c[0]; 
return (equal(Value(kindOf(x_110843)), TX(1960)) ? x_110843 : ({ Obj* t267619 = object(2); copyInto(t267619, x_110843); t267619->put(NM(2540), Value(0.63)); Value{t267619}; }));
}
// function 163741
Value w19401(const Call& c) { (void)c;     Value v_111371 = c[0]; 
return ({ const Value t269393 = ({ const Value t269391 = Value(num(v_111371)); ({ const Value t269392[] = {Value(16.0)}; invoke(t269391, NM(1193), SITE(176653), t269392, uint32_t(1)); }); }); ({ const Value t269394[] = {Value(2.0), TX(10)}; invoke(t269393, NM(1194), SITE(176654), t269394, uint32_t(2)); }); });
}
// function 166657
Value w19673(const Call& c) { (void)c;     Value l_112784 = c[0]; 
return get(l_112784, NM(91), SITE(180216));
}
// beside 167489
Value w19753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113037 = c[0]; 
return ({ const Value t274440 = ({ const Value t274438 = ({ const Value t274437 = get(f3_113037, NM(62), SITE(181753)); !truthy(t274437) ? t274437 : Value((!truthy(get(f3_113037, NM(137), SITE(181754))) || less(global(NM(9), SITE(181755)), Value(700.0), 0))); }); !truthy(t274438) ? t274438 : get(self, NM(1849), SITE(181756)); }); !truthy(t274440) ? t274440 : Value(equal(get(({ const Value t274439 = get(self, NM(3851), SITE(181757)); invoke(t274439, NM(4192), SITE(181758), nullptr, uint32_t(0)); }), NM(956), SITE(181759)), Value(0.0))); });
}
// gauge 168879
Value w19899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113765 = c[0]; Value cx_113766 = c[1]; Value cy_113767 = c[2]; Value R6_113768 = c[3]; Value turn8_113769 = c[4]; Value flat12_113770 = c[5]; 
bool live3_113772 = equal(get(self, NM(1221), SITE(183910)), TX(5130)); bool out10_113773 = (std::fabs(num(turn8_113769)) > G.MARK2_5573); double side8_113774 = Jsign(num(turn8_113769)); double T6_113775 = 45.0;
(void)({ const Value t276479 = x_113765; invoke(t276479, NM(35), SITE(183911), nullptr, uint32_t(0)); });
(void)({ const Value t276480 = x_113765; ({ const Value t276481[] = {cx_113766, cy_113767}; invoke(t276480, NM(187), SITE(183912), t276481, uint32_t(2)); }); });
(void)({ const Value t276482 = TX(225); set(x_113765, NM(325), t276482, SITE(183913)); t276482; });
(void)({ const Value t276483 = TX(14855); set(x_113765, NM(27), t276483, SITE(183914)); t276483; });
(void)({ const Value t276484 = x_113765; invoke(t276484, NM(119), SITE(183915), nullptr, uint32_t(0)); });
(void)({ const Value t276485 = x_113765; ({ const Value t276486[] = {Value(0.0), Value(0.0), Value((num(R6_113768) * 1.02)), Value(0.0), Value(G.TAU69_5567)}; invoke(t276485, NM(275), SITE(183916), t276486, uint32_t(5)); }); });
(void)({ const Value t276487 = x_113765; invoke(t276487, NM(204), SITE(183917), nullptr, uint32_t(0)); });
(void)({ const double t276488 = (num(R6_113768) * 0.085); set(x_113765, NM(290), Value(t276488), SITE(183918)); t276488; });
(void)({ const Value t276489 = TX(14856); set(x_113765, NM(289), t276489, SITE(183919)); t276489; });
(void)({ const Value t276490 = x_113765; invoke(t276490, NM(119), SITE(183920), nullptr, uint32_t(0)); });
(void)({ const Value t276491 = x_113765; ({ const Value t276492[] = {Value(0.0), Value(0.0), R6_113768, Value(f19900((-T6_113775))), Value(f19900(T6_113775))}; invoke(t276491, NM(275), SITE(183921), t276492, uint32_t(5)); }); });
(void)({ const Value t276493 = x_113765; invoke(t276493, NM(291), SITE(183922), nullptr, uint32_t(0)); });
for (Walk t276494(listed({Value((-1.0)), Value(1.0)})); t276494.next();) { Value s2_113787 = t276494.now();
{
(void)({ const Value t276495 = ((out10_113773 && equal(Value(side8_113774), s2_113787)) ? TX(1938) : TX(14857)); set(x_113765, NM(289), t276495, SITE(183923)); t276495; });
(void)({ const Value t276496 = x_113765; invoke(t276496, NM(119), SITE(183924), nullptr, uint32_t(0)); });
(void)({ const Value t276497 = x_113765; ({ const Value t276498[] = {Value(0.0), Value(0.0), R6_113768, Value(f19900((less(s2_113787, Value(0.0), 0) ? (-T6_113775) : (G.MARK2_5573 + 3.0)))), Value(f19900((less(s2_113787, Value(0.0), 0) ? ((-G.MARK2_5573) - 3.0) : T6_113775)))}; invoke(t276497, NM(275), SITE(183925), t276498, uint32_t(5)); }); });
(void)({ const Value t276499 = x_113765; invoke(t276499, NM(291), SITE(183926), nullptr, uint32_t(0)); });
double e_113788 = f19900((num(s2_113787) * (T6_113775 + 13.0))); double px3_113789 = (std::cos(e_113788) * num(R6_113768)); double py2_113790 = (std::sin(e_113788) * num(R6_113768)); double u_113791 = (num(R6_113768) * 0.11);
(void)({ const Value t276500 = x_113765; invoke(t276500, NM(35), SITE(183927), nullptr, uint32_t(0)); });
(void)({ const Value t276501 = x_113765; ({ const Value t276502[] = {Value(px3_113789), Value(py2_113790)}; invoke(t276501, NM(187), SITE(183928), t276502, uint32_t(2)); }); });
(void)({ const Value t276503 = x_113765; ({ const Value t276504[] = {Value((e_113788 + (less(s2_113787, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t276503, NM(279), SITE(183929), t276504, uint32_t(1)); }); });
(void)({ const Value t276505 = ((out10_113773 && equal(Value(side8_113774), s2_113787)) ? TX(438) : TX(2924)); set(x_113765, NM(289), t276505, SITE(183930)); t276505; });
(void)({ const double t276506 = (num(R6_113768) * 0.05); set(x_113765, NM(290), Value(t276506), SITE(183931)); t276506; });
(void)({ const Value t276507 = TX(225); set(x_113765, NM(303), t276507, SITE(183932)); t276507; });
(void)({ const Value t276508 = x_113765; invoke(t276508, NM(119), SITE(183933), nullptr, uint32_t(0)); });
(void)({ const Value t276509 = x_113765; ({ const Value t276510[] = {Value(((-u_113791) * 0.5)), Value((-u_113791))}; invoke(t276509, NM(326), SITE(183934), t276510, uint32_t(2)); }); });
(void)({ const Value t276511 = x_113765; ({ const Value t276512[] = {Value((u_113791 * 0.5)), Value(0.0)}; invoke(t276511, NM(276), SITE(183935), t276512, uint32_t(2)); }); });
(void)({ const Value t276513 = x_113765; ({ const Value t276514[] = {Value(((-u_113791) * 0.5)), Value(u_113791)}; invoke(t276513, NM(276), SITE(183936), t276514, uint32_t(2)); }); });
(void)({ const Value t276515 = x_113765; invoke(t276515, NM(291), SITE(183937), nullptr, uint32_t(0)); });
(void)({ const Value t276516 = x_113765; invoke(t276516, NM(40), SITE(183938), nullptr, uint32_t(0)); });
}
}
Value a2_113776 = ({ const Value t276517[] = {turn8_113769, Value((-T6_113775)), Value(T6_113775)}; call(G.clamp36_5568, undefined, t276517, uint32_t(3)); });
(void)({ const Value t276518 = x_113765; invoke(t276518, NM(35), SITE(183939), nullptr, uint32_t(0)); });
(void)({ const Value t276519 = x_113765; ({ const Value t276520[] = {Value(((num(a2_113776) * M_PI) / 180.0))}; invoke(t276519, NM(279), SITE(183940), t276520, uint32_t(1)); }); });
(void)({ const Value t276521 = (out10_113773 ? TX(309) : (live3_113772 ? TX(6169) : TX(438))); set(x_113765, NM(27), t276521, SITE(183941)); t276521; });
(void)({ const Value t276522 = x_113765; invoke(t276522, NM(119), SITE(183942), nullptr, uint32_t(0)); });
(void)({ const Value t276523 = x_113765; ({ const Value t276524[] = {Value(0.0), Value(((-num(R6_113768)) * 0.95))}; invoke(t276523, NM(326), SITE(183943), t276524, uint32_t(2)); }); });
(void)({ const Value t276525 = x_113765; ({ const Value t276526[] = {Value(((-num(R6_113768)) * 0.075)), Value(((-num(R6_113768)) * 0.8))}; invoke(t276525, NM(276), SITE(183944), t276526, uint32_t(2)); }); });
(void)({ const Value t276527 = x_113765; ({ const Value t276528[] = {Value((num(R6_113768) * 0.075)), Value(((-num(R6_113768)) * 0.8))}; invoke(t276527, NM(276), SITE(183945), t276528, uint32_t(2)); }); });
(void)({ const Value t276529 = x_113765; invoke(t276529, NM(204), SITE(183946), nullptr, uint32_t(0)); });
double pw_113777 = (num(R6_113768) * 0.62); double ph_113778 = (num(R6_113768) * 1.26); const Value t276530 = listOf((truthy(flat12_113770) ? listed({Value(ph_113778), Value(pw_113777)}) : listed({Value(pw_113777), Value(ph_113778)}))); Value a0_113779 = element(t276530, 0.0); Value b0_113780 = element(t276530, 1.0); double r4_113781 = (num(R6_113768) * 0.11);
(void)({ const Value t276531 = TX(14858); set(x_113765, NM(27), t276531, SITE(183947)); t276531; });
(void)({ const Value t276532 = TX(438); set(x_113765, NM(289), t276532, SITE(183948)); t276532; });
(void)({ const double t276533 = (num(R6_113768) * 0.035); set(x_113765, NM(290), Value(t276533), SITE(183949)); t276533; });
(void)({ const Value t276534 = x_113765; invoke(t276534, NM(119), SITE(183950), nullptr, uint32_t(0)); });
(void)({ const Value t276535 = x_113765; ({ const Value t276536[] = {Value(((-num(a0_113779)) / 2.0)), Value(((-num(b0_113780)) / 2.0)), a0_113779, b0_113780, Value(r4_113781)}; invoke(t276535, NM(1626), SITE(183951), t276536, uint32_t(5)); }); });
(void)({ const Value t276537 = x_113765; invoke(t276537, NM(204), SITE(183952), nullptr, uint32_t(0)); });
(void)({ const Value t276538 = x_113765; invoke(t276538, NM(291), SITE(183953), nullptr, uint32_t(0)); });
(void)({ const Value t276539 = TX(438); set(x_113765, NM(27), t276539, SITE(183954)); t276539; });
(void)({ const Value t276540 = x_113765; invoke(t276540, NM(119), SITE(183955), nullptr, uint32_t(0)); });
if (truthy(flat12_113770)) { (void)({ const Value t276541 = x_113765; ({ const Value t276542[] = {Value(({ double t276543 = ((-num(a0_113779)) / 2.0); (t276543 + (num(R6_113768) * 0.07)); })), Value(((-num(R6_113768)) * 0.1)), Value((num(R6_113768) * 0.055)), Value((num(R6_113768) * 0.2)), Value((num(R6_113768) * 0.027))}; invoke(t276541, NM(1626), SITE(183956), t276542, uint32_t(5)); }); });
 } else { (void)({ const Value t276544 = x_113765; ({ const Value t276545[] = {Value(((-num(R6_113768)) * 0.1)), Value(({ double t276546 = ((-num(b0_113780)) / 2.0); (t276546 + (num(R6_113768) * 0.07)); })), Value((num(R6_113768) * 0.2)), Value((num(R6_113768) * 0.055)), Value((num(R6_113768) * 0.027))}; invoke(t276544, NM(1626), SITE(183957), t276545, uint32_t(5)); }); });
 }
(void)({ const Value t276547 = x_113765; invoke(t276547, NM(204), SITE(183958), nullptr, uint32_t(0)); });
(void)({ const Value t276548 = TX(411); set(x_113765, NM(27), t276548, SITE(183959)); t276548; });
(void)({ const Value t276549 = x_113765; invoke(t276549, NM(119), SITE(183960), nullptr, uint32_t(0)); });
double rw_113782 = (truthy(flat12_113770) ? (num(R6_113768) * 0.46) : (num(R6_113768) * 0.26)); double t0_113783 = ((-num(b0_113780)) * 0.1); double t1_113784 = (num(b0_113780) * 0.42);
(void)({ const Value t276550 = x_113765; ({ const Value t276551[] = {Value(((-num(R6_113768)) * 0.03)), Value(t0_113783)}; invoke(t276550, NM(326), SITE(183961), t276551, uint32_t(2)); }); });
(void)({ const Value t276552 = x_113765; ({ const Value t276553[] = {Value((num(R6_113768) * 0.03)), Value(t0_113783)}; invoke(t276552, NM(276), SITE(183962), t276553, uint32_t(2)); }); });
(void)({ const Value t276554 = x_113765; ({ const Value t276555[] = {Value(rw_113782), Value(t1_113784)}; invoke(t276554, NM(276), SITE(183963), t276555, uint32_t(2)); }); });
(void)({ const Value t276556 = x_113765; ({ const Value t276557[] = {Value((-rw_113782)), Value(t1_113784)}; invoke(t276556, NM(276), SITE(183964), t276557, uint32_t(2)); }); });
(void)({ const Value t276558 = x_113765; invoke(t276558, NM(204), SITE(183965), nullptr, uint32_t(0)); });
(void)({ const Value t276559 = TX(14859); set(x_113765, NM(27), t276559, SITE(183966)); t276559; });
double q2_113785 = ((num(({ const Value t276560[] = {Value((num(get(self, NM(7), SITE(183967))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp36_5568, undefined, t276560, uint32_t(3)); })) * rw_113782) * 0.5);
(void)({ const Value t276561 = x_113765; invoke(t276561, NM(119), SITE(183968), nullptr, uint32_t(0)); });
(void)({ const Value t276562 = x_113765; ({ const Value t276563[] = {Value((q2_113785 - (num(R6_113768) * 0.085))), Value((t1_113784 - (num(R6_113768) * 0.2))), Value((num(R6_113768) * 0.17)), Value((num(R6_113768) * 0.12)), Value((num(R6_113768) * 0.03))}; invoke(t276562, NM(1626), SITE(183969), t276563, uint32_t(5)); }); });
(void)({ const Value t276564 = x_113765; invoke(t276564, NM(204), SITE(183970), nullptr, uint32_t(0)); });
(void)({ const Value t276565 = x_113765; invoke(t276565, NM(40), SITE(183971), nullptr, uint32_t(0)); });
(void)({ const Value t276566 = x_113765; invoke(t276566, NM(40), SITE(183972), nullptr, uint32_t(0)); });
return undefined;
}
// withMenu 168996
Value w19905(const Call& c) { Globals& G = *now_; (void)c;     Value m3_113816 = c[0]; 
Value ok2_113817 = Value(function(w19906, "ok2", 1, {m3_113816}, 2));
if (truthy(({ const Value t276589 = ({ const Value t276588[] = {get(m3_113816, NM(2611), SITE(183980))}; call(G.codes_5586, undefined, t276588, uint32_t(1)); }); ({ const Value t276590[] = {ok2_113817}; invoke(t276589, NM(73), SITE(183981), t276590, uint32_t(1)); }); }))) {
return ({ Obj* t276591 = object(2); copyInto(t276591, m3_113816); t276591->put(NM(2611), ({ const Value t276595 = ({ const Value t276593 = ({ const Value t276592[] = {get(m3_113816, NM(2611), SITE(183982))}; call(G.codes_5586, undefined, t276592, uint32_t(1)); }); ({ const Value t276594[] = {ok2_113817}; invoke(t276593, NM(70), SITE(183983), t276594, uint32_t(1)); }); }); invoke(t276595, NM(17), SITE(183984), nullptr, uint32_t(0)); })); Value{t276591}; });
}
Value n3_113818 = ({ const Value t276596 = row({9.0, 11.0, 3.0, 12.0, 14.0, 15.0, 2.0, 10.0, 8.0}); ({ const Value t276597[] = {Value(function(w19908, "", 1, {ok2_113817, m3_113816}, 2))}; invoke(t276596, NM(208), SITE(183985), t276597, uint32_t(1)); }); });
return ({ Obj* t276598 = object(2); copyInto(t276598, m3_113816); t276598->put(NM(2611), (equal(n3_113818, ({ 0.0; undefined; })) ? TX(14887) : glue({TX(74), n3_113818, TX(975)}))); Value{t276598}; });
}
// function 169067
Value w19923(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113843 = c.fn->held_()[0];  Value c2_113848 = c[0]; 
return ({ const Value t276703 = self; ({ const Value t276704[] = {p_113843, c2_113848}; invoke(t276703, NM(1750), SITE(184058), t276704, uint32_t(2)); }); });
}
// clock 169094
Value w19926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113859 = c[0]; Value used_113860 = c[1]; 
Value now4_113861 = ({ const Value t276719 = global(NM(218), SITE(184071)); invoke(t276719, NM(219), SITE(184072), nullptr, uint32_t(0)); });
(void)({ const Value t276720 = get(p_113859, NM(2679), SITE(184073)); ({ const Value t276721[] = {Value(function(w19927, "", 2, {used_113860, now4_113861, self}, 2))}; invoke(t276720, NM(21), SITE(184074), t276721, uint32_t(1)); }); });
if (({ Value t276725 = get(self, NM(16), SITE(184075)); !equal(t276725, ({ Value t276723; t276723 = ({ const Value t276724 = get(self, NM(3576), SITE(184076)); if (t276724.none()) goto L276722; get(t276724, NM(267), SITE(184077)); }); L276722: t276723; })); })) {
(void)({ const Value t276735 = made(SHAPE(2772), {get(self, NM(16), SITE(184078)), ({ const Value t276726[] = {({ const Value t276733 = ({ const Value t276731 = ({ const Value t276729 = ({ const Value t276727 = global(NM(50), SITE(184079)); ({ const Value t276728[] = {get(self, NM(16), SITE(184080))}; invoke(t276727, NM(1411), SITE(184081), t276728, uint32_t(1)); }); }); ({ const Value t276730[] = {G.codes_5586}; invoke(t276729, NM(206), SITE(184082), t276730, uint32_t(1)); }); }); ({ const Value t276732[] = {Value(function(w19928, "", 1, {}, 2))}; invoke(t276731, NM(70), SITE(184083), t276732, uint32_t(1)); }); }); ({ const Value t276734[] = {Value(function(w19929, "", 1, {}, 2))}; invoke(t276733, NM(16), SITE(184084), t276734, uint32_t(1)); }); })}; construct(global(NM(306), SITE(184085)), t276726, uint32_t(1)); })}); set(self, NM(3576), t276735, SITE(184086)); t276735; });
}
return undefined;
}
// lines 171426
Value w20138(const Call& c) { Globals& G = *now_; (void)c;     Value x_114461 = c[0]; 
return ({ Arr* t278552 = array(13); t278552->push(listed({TX(2), TX(15295)})); t278552->push(listed({TX(14929), TX(15296), TX(14045)})); t278552->push(listed({TX(248), TX(15297)})); t278552->push(listed({TX(2650), TX(15298), TX(15299)})); spread(t278552, (truthy(({ const Value t278553[] = {x_114461}; call(G.told2_5666, undefined, t278553, uint32_t(1)); })) ? listed({listed({TX(2650), TX(15300), TX(117)})}) : (equal(get(get(x_114461, NM(116), SITE(186104)), NM(2195), SITE(186105)), TX(3232)) ? listed({listed({TX(2650), TX(15301), TX(117)})}) : (truthy(get(get(x_114461, NM(116), SITE(186102)), NM(2195), SITE(186103))) ? listed({listed({TX(2650), TX(15302), TX(117)})}) : Value(array()))))); t278552->push(listed({TX(14929), TX(15303), TX(4836)})); spread(t278552, (truthy(get(get(x_114461, NM(116), SITE(186106)), NM(4303), SITE(186107))) ? listed({listed({TX(2), TX(15304)}), listed({TX(2650), TX(15305), TX(15306)}), listed({TX(2), TX(15307)}), listed({TX(2650), TX(15308), TX(15309)})}) : listed({listed({TX(248), TX(15310)}), listed({TX(2), TX(15311)}), listed({TX(2650), TX(15312), TX(15309)}), listed({TX(2650), TX(15313), TX(15309)}), listed({TX(2650), TX(15314), TX(6779)}), listed({TX(2650), TX(15315), TX(6779)})}))); t278552->push(listed({TX(248), TX(15316)})); t278552->push(listed({TX(2650), TX(15317), TX(117)})); t278552->push(listed({TX(2650), TX(15318), TX(117)})); t278552->push(listed({TX(248), TX(15319)})); t278552->push(listed({TX(2), TX(15320)})); t278552->push(listed({TX(2650), TX(15321), TX(117)})); Value{t278552}; });
}
// none 171920
Value w20284(const Call& c) { (void)c;      
return TX(15868);
}
// tease 171926
Value w20285(const Call& c) { (void)c;      
return TX(15869);
}
// function 173284
Value w20504(const Call& c) { (void)c;     Value x_114958 = c[0]; 
return Value(!equal(x_114958, TX(191)));
}
// function 173630
Value w20619(const Call& c) { Globals& G = *now_; (void)c;   const Value b_115079 = c.fn->held_()[0];  Value f3_115086 = c[0]; 
return Value((({ Value t279516 = get(element(G.FAULTS_5742, f3_115086), NM(781), SITE(186985)); (num(t279516) * num(({ const Value t279515 = element(b_115079, get(element(G.FAULTS_5742, f3_115086), NM(1945), SITE(186986))); truthy(t279515) ? t279515 : Value(0.0); }))); }) * 0.5));
}
// nosponsor 174013
Value w20663(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115234 = c[0]; 
(void)({ const Value t280124[] = {s2_115234}; call(G.free2_5897, undefined, t280124, uint32_t(1)); });
(void)({ const Value t280125 = Value(array()); set(s2_115234, NM(2144), t280125, SITE(187397)); t280125; });
return undefined;
}
// function 174167
Value w20676(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115243 = c.fn->held_()[0];  Value c3_115268 = c[0]; 
return ({ const Value t280404 = ({ const Value t280403 = ({ const Value t280401[] = {s2_115243, c3_115268}; call(G.fit2_5888, undefined, t280401, uint32_t(2)); }); !truthy(t280403) ? t280403 : Value(equal(get(({ Value t280402 = G.CARS6_5720; element(t280402, get(c3_115268, NM(495), SITE(187618))); }), NM(83), SITE(187619)), TX(2743))); }); !truthy(t280404) ? t280404 : Value(less(get(get(c3_115268, NM(1844), SITE(187620)), NM(12), SITE(187621)), Value(20.0), 1)); });
}
// tyrePrice 174380
Value w20705(const Call& c) { Globals& G = *now_; (void)c;     Value i_115334 = c[0]; Value k_115335 = c[1]; Value wide4_115336 = c[2]; 
return ({ const Value t280586[] = {Value(({ double t280590 = ({ double t280589 = ({ Value t280587 = get(element(G.CARS6_5720, i_115334), NM(979), SITE(187793)); (num(t280587) * num(get(element(G.TYRES2_5739, k_115335), NM(743), SITE(187794)))); }); (t280589 / num(get(({ Value t280588 = G.TYRES2_5739; element(t280588, get(element(G.CARS6_5720, i_115334), NM(484), SITE(187795))); }), NM(743), SITE(187796)))); }); (t280590 * (truthy(wide4_115336) ? 1.2 : 1.0)); }))}; call(G.round52_5710, undefined, t280586, uint32_t(1)); });
}
// add11 176010
bool f20982(Value k_115909, bool yes_115910, double need3_115911, Value n3_115902, double q2_115903) { 
(void)({ const Value t282709 = (yes_115910 ? add(({ const Value t282708 = element(n3_115902, k_115909); truthy(t282708) ? t282708 : Value(0.0); }), Value(q2_115903)) : Value(0.0)); put(n3_115902, k_115909, t282709); t282709; });
return less(element(n3_115902, k_115909), Value(need3_115911), 3);
}
// won 176143
Value w21002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_115974 = c[0]; 
Value run9_115975 = get(self, NM(617), SITE(190272));
return (truthy(({ Value t282837; t282837 = ({ const Value t282838 = run9_115975; if (t282838.none()) goto L282836; get(t282838, NM(2196), SITE(190280)); }); L282836: t282837; })) ? ({ const Value t282835[] = {made(SHAPE(916), {get(res_115974, NM(1591), SITE(190273)), get(res_115974, NM(2090), SITE(190274)), get(run9_115975, NM(2291), SITE(190275))}), get(run9_115975, NM(2196), SITE(190276)), made(SHAPE(965), {get(run9_115975, NM(2290), SITE(190277)), get(run9_115975, NM(1134), SITE(190278)), get(run9_115975, NM(211), SITE(190279))})}; call(G.decide_8254, undefined, t282835, uint32_t(3)); }) : null);
}
// function 176176
Value w21008(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host5_115997 = c.fn->held_()[0]; const Value t0_115998 = c.fn->held_()[1]; const Value broke_115994 = c.fn->held_()[2]; const Value S44_115996 = c.fn->held_()[3]; const Value car3_115993 = c.fn->held_()[4];   
Value t_115999 = get(host5_115997, NM(219), SITE(190372));
if (((((num(({ const Value t282929 = global(NM(218), SITE(190373)); invoke(t282929, NM(219), SITE(190374), nullptr, uint32_t(0)); })) - num(t0_115998)) > 900.0) && less(get(t_115999, NM(2532), SITE(190375)), Value(0.0), 1)) || ((num(({ const Value t282930 = global(NM(218), SITE(190376)); invoke(t282930, NM(219), SITE(190377), nullptr, uint32_t(0)); })) - num(t0_115998)) > 9000.0))) {
{
(void)({ const Value t282931 = host5_115997; ({ const Value t282932[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t282931, NM(2528), SITE(190378), t282932, uint32_t(2)); }); });
(void)({ const Value t282933[] = {get(self, NM(221), SITE(190380))}; call(global(NM(2545), SITE(190379)), undefined, t282933, uint32_t(1)); });
if (truthy(broke_115994)) {
(void)({ const Value t282935 = ({ const Value t282934[] = {Value(function(w21009, "", 0, {host5_115997, S44_115996, car3_115993, broke_115994, self}, 2)), Value(200.0)}; call(global(NM(2548), SITE(190381)), undefined, t282934, uint32_t(2)); }); set(self, NM(221), t282935, SITE(190382)); t282935; });
}
}
}
return undefined;
}
// function 176733
Value w21035(const Call& c) { (void)c;   const Value c2_116019 = c.fn->held_()[0];  Value p_116020 = c[0]; 
return ({ Value t282979 = get(c2_116019, NM(103), SITE(190426)); f6016(p_116020, Value(1.3), Value(0.95), t282979, get(c2_116019, NM(174), SITE(190427)), TX(3122)); });
}
// function 176794
Value w21054(const Call& c) { (void)c;   const Value c2_116060 = c.fn->held_()[0];  Value p_116061 = c[0]; 
return ({ const Value t283075 = p_116061; ({ const Value t283076[] = {Value(0.0), Value(0.0), Value(function(w21055, "", 1, {c2_116060}, 2)), Value(0.0), Value(0.9)}; invoke(t283075, NM(664), SITE(190526), t283076, uint32_t(5)); }); });
}
// function 177013
Value w21088(const Call& c) { (void)c;   const Value n3_116137 = c.fn->held_()[0]; const Value p_116144 = c.fn->held_()[1]; const Value paper2_116138 = c.fn->held_()[2];  Value w_116174 = c[0]; Value i_116175 = c[1]; 
if (less(n3_116137, Value((0.5 + (0.2 * num(i_116175)))), 0)) {
return undefined;
}
Value r4_116176 = add(get(w_116174, NM(61), SITE(190851)), Value(0.025));
(void)({ const Value t283395 = p_116144; ({ const Value t283396[] = {get(w_116174, NM(7), SITE(190852)), get(w_116174, NM(61), SITE(190853)), Value(function(w21089, "", 1, {r4_116176, i_116175, w_116174, paper2_116138}, 2))}; invoke(t283395, NM(664), SITE(190854), t283396, uint32_t(3)); }); });
return undefined;
}
// function 177289
Value w21120(const Call& c) { (void)c;     Value c2_116266 = c[0]; 
if (truthy(({ Value t283619; t283619 = ({ const Value t283620 = get(get(c2_116266, NM(103), SITE(191082)), NM(1568), SITE(191083)); if (t283620.none()) goto L283618; ({ const Value t283621[] = {TX(1242)}; invoke(t283620, NM(443), SITE(191084), t283621, uint32_t(1)); }); }); L283618: t283619; }))) {
return undefined;
}
Value st6_116267 = get(c2_116266, NM(1613), SITE(191085)); Value a2_116268 = get(st6_116267, NM(756), SITE(191086)); Value t_116269 = get(st6_116267, NM(502), SITE(191087));
(void)({ const double t283622 = (0.1 + (0.06 * std::sin((num(get(c2_116266, NM(174), SITE(191088))) * 0.5)))); set(st6_116267, NM(756), Value(t283622), SITE(191089)); t283622; });
(void)({ const Value t283623 = get(c2_116266, NM(174), SITE(191090)); set(st6_116267, NM(502), t283623, SITE(191091)); t283623; });
(void)({ const double t283624 = (num(get(c2_116266, NM(174), SITE(191092))) * 3.0); set(st6_116267, NM(1795), Value(t283624), SITE(191093)); t283624; });
(void)({ const double t283626 = ({ double t283625 = (9.25 * num(get(c2_116266, NM(174), SITE(191094)))); (t283625 - (2.7 * std::cos((num(get(c2_116266, NM(174), SITE(191095))) * 0.5)))); }); set(st6_116267, NM(4157), Value(t283626), SITE(191096)); t283626; });
(void)({ const double t283628 = ({ double t283627 = (1.35 * num(get(c2_116266, NM(174), SITE(191097)))); (t283627 - (1.62 * std::cos((num(get(c2_116266, NM(174), SITE(191098))) * 0.5)))); }); set(st6_116267, NM(1135), Value(t283628), SITE(191099)); t283628; });
(void)({ const Value t283629 = st6_116267; ({ const Value t283630[] = {get(c2_116266, NM(7), SITE(191100))}; invoke(t283629, NM(4165), SITE(191101), t283630, uint32_t(1)); }); });
(void)({ const Value t283631 = a2_116268; set(st6_116267, NM(756), t283631, SITE(191102)); t283631; });
(void)({ const Value t283632 = t_116269; set(st6_116267, NM(502), t283632, SITE(191103)); t283632; });
return undefined;
}
// S23 177331
Value w21127(const Call& c) { Globals& G = *now_; (void)c;     Value t_116281 = c[0]; Value a2_116282 = c[1]; Value b_116283 = c[2]; 
return ({ const Value t283660[] = {Value(({ double t283661 = (num(t_116281) - num(a2_116282)); (t283661 / (num(b_116283) - num(a2_116282))); }))}; call(G.ease17_6027, undefined, t283660, uint32_t(1)); });
}
// tugs 177367
Value w21131(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116294 = c[0]; Value b_116295 = c[1]; 
Value l_116296 = Value(array());
{ double q2_116297 = (M_PI / 14.0);
for (; ({ double t283673 = q2_116297; (t283673 < (num(b_116295) - 0.3)); }); (void)(q2_116297 = ({ double t283671 = q2_116297; (t283671 + (G.TAU29_2397 / 7.0)); }))) {
if (less(Value(q2_116297), a2_116294, 3)) {
(void)({ const Value t283674 = l_116296; ({ const Value t283675[] = {Value(q2_116297)}; invoke(t283674, NM(2), SITE(191127), t283675, uint32_t(1)); }); });
}
} }
return l_116296;
}
// function 177769
Value w21209(const Call& c) { (void)c;   const Value s2_116412 = c.fn->held_()[0];  Value p2_116415 = c[0]; 
(void)({ const Value t283985 = p2_116415; ({ const Value t283986[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16848)}; invoke(t283985, NM(61), SITE(191314), t283986, uint32_t(5)); }); });
(void)({ const Value t283987 = p2_116415; ({ const Value t283988[] = {get(s2_116412, NM(167), SITE(191315)), Value(0.0), Value((-0.012)), Value(0.045), TX(4604)}; invoke(t283987, NM(174), SITE(191316), t283988, uint32_t(5)); }); });
return undefined;
}
// cups 178029
Value w21214(const Call& c) { (void)c;     Value p_116434 = c[0]; Value V5_116435 = c[1]; Value P15_116436 = c[2]; Value s2_116437 = c[3]; 
Value n3_116438 = ({ const Value t284030 = get(s2_116437, NM(3447), SITE(191338)); !t284030.none() ? t284030 : Value(2.0); }); Value q2_116439 = ({ const Value t284031 = listed({listed({TX(4254), Value(0.68), Value(0.205)}), listed({TX(4251), Value(0.16), Value((-0.01))}), listed({TX(4249), Value(1.04), Value(0.735)}), listed({TX(4255), Value(0.76), Value(0.65)}), listed({TX(4250), Value(0.3), Value(0.5)})}); ({ const Value t284032[] = {Value(0.0), n3_116438}; invoke(t284031, NM(74), SITE(191339), t284032, uint32_t(2)); }); });
for (Walk t284033(q2_116439); t284033.next();) { const Value t284034 = listOf(t284033.now()); Value id_116440 = element(t284034, 0.0); Value a2_116441 = element(t284034, 1.0); Value b_116442 = element(t284034, 2.0);
{
Value t_116443 = element(get(P15_116436, NM(81), SITE(191340)), id_116440);
if (truthy(t_116443)) {
(void)({ const Value t284035 = p_116434; ({ const Value t284036[] = {({ const Value t284037 = V5_116435; ({ const Value t284038[] = {add(get(t_116443, NM(7), SITE(191341)), a2_116441)}; invoke(t284037, NM(477), SITE(191342), t284038, uint32_t(1)); }); }), Value(({ Value t284040 = get(V5_116435, NM(481), SITE(191343)); (num(t284040) - ({ Value t284039 = add(get(t_116443, NM(8), SITE(191344)), b_116442); (num(t284039) * num(get(V5_116435, NM(152), SITE(191345)))); })); })), Value(function(w21215, "", 1, {q2_116439, id_116440}, 2))}; invoke(t284035, NM(81), SITE(191346), t284036, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 178176
Value w21235(const Call& c) { (void)c;   const Value c2_116498 = c.fn->held_()[0];  Value p_116499 = c[0]; 
return ({ Value t284197 = get(c2_116498, NM(103), SITE(191428)); f6182(p_116499, 1.05, 1.5, t284197, get(c2_116498, NM(174), SITE(191429))); });
}
// function 178255
Value w21259(const Call& c) { (void)c;   const Value c2_116556 = c.fn->held_()[0];  Value p_116557 = c[0]; 
return ({ const Value t284336 = p_116557; ({ const Value t284337[] = {Value(0.36), Value(0.685), Value(function(w21260, "", 1, {c2_116556}, 2))}; invoke(t284336, NM(664), SITE(191562), t284337, uint32_t(3)); }); });
}
// function 178585
Value w21325(const Call& c) { (void)c;   const Value P15_116734 = c.fn->held_()[0]; const Value t_116737 = c.fn->held_()[1];  Value p_116738 = c[0]; 
return ({ const Value t284762 = p_116738; ({ const Value t284763[] = {add(get(P15_116734, NM(715), SITE(191896)), Value(0.36)), Value(1.5), Value(function(w21326, "", 1, {t_116737}, 2))}; invoke(t284762, NM(664), SITE(191897), t284763, uint32_t(3)); }); });
}
// at 178609
Value w21331(const Call& c) { (void)c;   const Value h4_116754 = c.fn->held_()[0]; const Value r4_116753 = c.fn->held_()[1];  Value t_116757 = c[0]; 
return made(SHAPE(2943), {({ const Value t284844 = h4_116754; ({ const Value t284845[] = {t_116757}; invoke(t284844, NM(81), SITE(191946), t284845, uint32_t(1)); }); }), listed({({ const Value t284846 = r4_116753; ({ const Value t284847[] = {t_116757}; invoke(t284846, NM(81), SITE(191947), t284847, uint32_t(1)); }); })})});
}
// host 178658
Value w21361(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_6150;
}
// DIM 178672
Value w21370(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_6128;
}
// function 178689
Value w21386(const Call& c) { (void)c;   Box* s2_116771 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116771->v = Value(Jmod((num(s2_116771->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 179324
Value w21444(const Call& c) { (void)c;   const Value p_116918 = c.fn->held_()[0];  const Value t285308 = listOf(c[0]); Value c2_116926 = element(t285308, 0.0); Value a2_116927 = element(t285308, 1.0); Value b_116928 = element(t285308, 2.0); Value q2_116929 = element(t285308, 3.0); 
return ({ const Value t285309 = p_116918; ({ const Value t285310[] = {q2_116929, a2_116927, b_116928, Value(0.075), c2_116926}; invoke(t285309, NM(174), SITE(192340), t285310, uint32_t(5)); }); });
}
// under10 179346
Value w21447(const Call& c) { (void)c;     Value p_116936 = c[0]; 
return ({ const Value t285339 = listed({listed({Value(0.5), TX(4377), TX(17014)}), listed({Value(0.72), TX(17015), TX(17016)}), listed({Value(0.94), TX(4480), TX(17017)})}); ({ const Value t285340[] = {Value(function(w21448, "", 2, {p_116936}, 2))}; invoke(t285339, NM(21), SITE(192354), t285340, uint32_t(1)); }); });
}
// function 179853
Value w21490(const Call& c) { (void)c;   const double u_117043 = num(c.fn->held_()[0]);  Value p_117046 = c[0]; 
return ({ const Value t285674 = p_117046; ({ const Value t285675[] = {Value(0.0), Value(0.0), Value(function(w21491, "", 1, {Value(u_117043)}, 2))}; invoke(t285674, NM(664), SITE(192570), t285675, uint32_t(3)); }); });
}
// function 179874
Value w21496(const Call& c) { (void)c;     Value c2_117056 = c[0]; 
return ({ const Value t285707 = c2_117056; ({ const Value t285708[] = {TX(4494), Value(function(w21497, "", 1, {c2_117056}, 2))}; invoke(t285707, NM(2432), SITE(192593), t285708, uint32_t(2)); }); });
}
// function 180468
Value w21599(const Call& c) { (void)c;   const Value c2_117303 = c.fn->held_()[0]; const double a2_117304 = num(c.fn->held_()[1]);  Value p_117305 = c[0]; 
return ({ const Value t286494 = p_117305; ({ const Value t286495[] = {Value(0.0), Value(0.0), Value(function(w21600, "", 1, {c2_117303}, 2)), Value(a2_117304)}; invoke(t286494, NM(664), SITE(193115), t286495, uint32_t(4)); }); });
}
// function 180490
Value w21605(const Call& c) { (void)c;   const Value u_117317 = c.fn->held_()[0];  Value p_117318 = c[0]; 
return ({ const Value t286534 = p_117318; ({ const Value t286535[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(17165), Value((0.5 * std::sin((num(u_117317) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t286534, NM(171), SITE(193150), t286535, uint32_t(5)); }); });
}
// hazy 180683
Value w21631(const Call& c) { Globals& G = *now_; (void)c;     Value x_117424 = c[0]; Value V5_117425 = c[1]; Value G22_117426 = c[2]; Value i_117427 = c[3]; Value t_117428 = c[4]; Value n3_117429 = c[5]; Value t286824 = c[6]; if (t286824.undef()) t286824 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_117430 = t286824; Value t286825 = c[7]; if (t286825.undef()) t286825 = Value(0.4); Value a2_117431 = t286825; 
Value E2_117432 = ({ Value t286827; t286827 = ({ const Value t286828 = get(element(G.ART2_708, i_117427), NM(313), SITE(193312)); if (t286828.none()) goto L286826; element(t286828, 0.0); }); L286826: t286827; }); Value k_117433 = get(V5_117425, NM(152), SITE(193313)); Value X_117434 = (truthy(E2_117432) ? get(E2_117432, NM(7), SITE(193314)) : get(G22_117426, NM(394), SITE(193315))); Value Y_117435 = (truthy(E2_117432) ? get(E2_117432, NM(8), SITE(193316)) : Value(0.3));
{ double q2_117436 = 0.0;
for (; less(Value(q2_117436), n3_117429, 0); (q2_117436 = (q2_117436 + 1.0))) {
{
Value f3_117437 = f417(t_117428, 0.5, q2_117436, n3_117429, undefined);
(void)({ double t286834 = ({ Value t286832 = ({ const Value t286830 = V5_117425; ({ const Value t286831[] = {X_117434}; invoke(t286830, NM(477), SITE(193317), t286831, uint32_t(1)); }); }); (num(t286832) - ((0.12 + (num(f3_117437) * 1.1)) * num(k_117433))); }); double t286835 = ({ Value t286833 = get(V5_117425, NM(8), SITE(193318)); (num(t286833) - (num(add(Y_117435, Value((num(f3_117437) * 0.5)))) * num(k_117433))); }); double t286836 = ((0.06 + (num(f3_117437) * 0.32)) * num(k_117433)); double t286837 = (num(a2_117431) * (1.0 - num(f3_117437))); f425(x_117424, Value(t286834), Value(t286835), t286836, col_117430, Value(t286837), Value(q2_117436)); });
}
} }
return undefined;
}
// function 180694
Value w21640(const Call& c) { (void)c;   const double top3_117442 = num(c.fn->held_()[0]);  Value q2_117452 = c[0]; 
return Value(less(element(q2_117452, 1.0), Value((top3_117442 - 0.06)), 1));
}
// whoFor 181909
Value w21727(const Call& c) { (void)c;     Value a2_117675 = c[0]; 
Value w_117676 = ({ Value t287223 = made(SHAPE(2971), {element(a2_117675, 3.0), element(a2_117675, 2.0), element(a2_117675, 3.0), element(a2_117675, 3.0)}); element(t287223, element(a2_117675, 0.0)); });
return (equal(w_117676, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_117676);
}
// about 182175
Value w21729(const Call& c) { Globals& G = *now_; (void)c;     Value who3_117678 = c[0]; Value when2_117679 = c[1]; 
return ({ const Value t287226 = ({ const Value t287224 = G.LINES8_6273; ({ const Value t287225[] = {Value(function(w21730, "", 1, {who3_117678, when2_117679}, 2))}; invoke(t287224, NM(70), SITE(193561), t287225, uint32_t(1)); }); }); ({ const Value t287227[] = {Value(function(w21731, "", 1, {}, 2))}; invoke(t287226, NM(16), SITE(193562), t287227, uint32_t(1)); }); });
}
// load 182703
static Sleeper g21873(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_118026 = c[0]; Value place9_118027 = c[1]; 
if (truthy(({ const Value t288045 = ctx_118026; !truthy(t288045) ? t288045 : Value(!equal(ctx_118026, get(self, NM(2205), SITE(194227)))); }))) {
{
(void)({ const Value t288046 = self; invoke(t288046, NM(1150), SITE(194228), nullptr, uint32_t(0)); });
(void)({ const Value t288047 = ctx_118026; set(self, NM(2205), t288047, SITE(194229)); t288047; });
(void)({ const Value t288048 = Value(object()); set(self, NM(1711), t288048, SITE(194230)); t288048; });
(void)({ const Value t288049 = null; set(self, NM(143), t288049, SITE(194231)); t288049; });
}
}
if ((({ Value t288051 = get(self, NM(1683), SITE(194232)); less(t288051, ({ const Value t288050 = global(NM(768), SITE(194233)); invoke(t288050, NM(219), SITE(194234), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(702), SITE(194235))))) {
co_return Value(false);
}
(void)({ const Value t288053 = add(({ const Value t288052 = get(self, NM(2954), SITE(194236)); truthy(t288052) ? t288052 : Value(0.0); }), Value(1.0)); set(self, NM(2954), t288053, SITE(194237)); t288053; });
{ Finally fin_288054([&] {
({ const Value t288055 = self; const Value t288057 = get(t288055, NM(2954), SITE(194238)); const double t288058 = (num(t288057) - 1.0); set(t288055, NM(2954), Value(t288058), SITE(194239)); t288058; });
});
bool t288061 = false; Value t288060; try {
(void)({ const Value t288063 = self; Value t288062 = get(t288063, NM(100), SITE(194240)); if (!truthy(t288062)) { t288062 = ({ const Value t288066 = ({ const Value t288064[] = {({ const Value t288065[] = {get(self, NM(4149), SITE(194243)), get(self, NM(481), SITE(194244))}; construct(global(NM(3560), SITE(194245)), t288065, uint32_t(2)); })}; call(global(NM(1321), SITE(194242)), undefined, t288064, uint32_t(1)); }); ({ const Value t288067[] = {Value(function(w21874, "", 1, {}, 2))}; invoke(t288066, NM(1332), SITE(194246), t288067, uint32_t(1)); }); }); set(t288063, NM(100), t288062, SITE(194241)); } t288062; });
Value d_118028 = ({ const Value t288068 = (co_await Wait{get(self, NM(100), SITE(194247))}); set(self, NM(16), t288068, SITE(194248)); t288068; }); Value want_118029 = (truthy(({ const Value t288071 = global(NM(122), SITE(194249)); ({ const Value t288072[] = {place9_118027}; invoke(t288071, NM(785), SITE(194250), t288072, uint32_t(1)); }); })) ? place9_118027 : ({ const Value t288070 = place9_118027; !truthy(t288070) ? t288070 : ({ const Value t288069 = element(G.HERE2_6294, place9_118027); truthy(t288069) ? t288069 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t288073 = global(NM(3239), SITE(194251)); ({ const Value t288074[] = {({ const Value t288075 = get(d_118028, NM(798), SITE(194252)); ({ const Value t288076[] = {Value(function(w21875, "", 2, {want_118029, d_118028, self}, 2))}; invoke(t288075, NM(16), SITE(194253), t288076, uint32_t(1)); }); })}; invoke(t288073, NM(292), SITE(194254), t288074, uint32_t(1)); }); })});
Value p_118030 = get(self, NM(1764), SITE(194255));
(void)({ const Value t288077 = null; set(self, NM(1764), t288077, SITE(194256)); t288077; });
if (truthy(({ const Value t288080 = p_118030; !truthy(t288080) ? t288080 : Value(({ Value t288079 = get(p_118030, NM(1142), SITE(194257)); less(t288079, ({ const Value t288078 = global(NM(768), SITE(194258)); invoke(t288078, NM(219), SITE(194259), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t288081 = self; ({ const Value t288082[] = {get(p_118030, NM(80), SITE(194260)), ({ Obj* t288083 = object(2); copyInto(t288083, get(p_118030, NM(171), SITE(194261))); t288083->put(NM(1069), Value(Jmax(0.0, (({ Value t288085 = get(p_118030, NM(81), SITE(194262)); (num(t288085) - num(({ const Value t288084 = global(NM(768), SITE(194263)); invoke(t288084, NM(219), SITE(194264), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t288083}; })}; invoke(t288081, NM(1173), SITE(194265), t288082, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t288059) { t288061 = true; t288060 = t288059.v; } if (t288061) { Value e_118034 = t288060;
(void)({ const Value t288086 = (truthy(get(self, NM(16), SITE(194267))) ? get(self, NM(100), SITE(194266)) : null); set(self, NM(100), t288086, SITE(194268)); t288086; });
for (Keys t288087(get(self, NM(1132), SITE(194269))); t288087.next();) { Value k_118035 = t288087.now();
if (!truthy(element(get(self, NM(4395), SITE(194270)), k_118035))) {
(void)eraseAt(get(self, NM(1132), SITE(194271)), k_118035);
}
}
(void)({ const Value t288089 = add(({ const Value t288088 = global(NM(768), SITE(194272)); invoke(t288088, NM(219), SITE(194273), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1683), t288089, SITE(194274)); t288089; });
(void)({ const Value t288090 = global(NM(2498), SITE(194275)); ({ const Value t288091[] = {TX(17273), get(self, NM(4149), SITE(194276)), e_118034}; invoke(t288090, NM(32), SITE(194277), t288091, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w21873(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21873(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch3 183651
Value w21995(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_118374 = c.fn->held_()[0];  Value id_118377 = c[0]; 
Value u_118378 = element(get(self, NM(1439), SITE(195635)), id_118377);
return Value((truthy(u_118378) ? (num(t_118374) - num(get(u_118378, NM(81), SITE(195636)))) : 99.0));
}
// function 183751
Value w22012(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118406 = num(c.fn->held_()[0]); const Value G22_118398 = c.fn->held_()[1];  Value p3_118452 = c[0]; 
(void)({ const Value t289786 = p3_118452; ({ const Value t289787[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t289786, NM(239), SITE(195906), t289787, uint32_t(3)); }); });
(void)({ const Value t289788[] = {p3_118452, add(Value(up6_118406), get(G22_118398, NM(796), SITE(195907)))}; call(G.stand2_2418, undefined, t289788, uint32_t(2)); });
return undefined;
}
// function 184423
Value w22138(const Call& c) { (void)c;   const Value d_118786 = c.fn->held_()[0];  Value c2_118787 = c[0]; 
return f6678(c2_118787, d_118786);
}
// title 184645
Value w22174(const Call& c) { Globals& G = *now_; (void)c;     Value d_118877 = c[0]; 
return made(SHAPE(2964), {glue({get(d_118877, NM(2295), SITE(196775)), TX(17400), get(d_118877, NM(678), SITE(196776))}), listed({({ const Value t290726[] = {d_118877, made(SHAPE(3044), {TX(3335), Value(17.7), Value(0.0), Value(function(w22175, "play", 1, {d_118877}, 2))})}; call(G.at17_6379, undefined, t290726, uint32_t(2)); })})});
}
// base 184958
Value w22228(const Call& c) { Globals& G = *now_; (void)c;     Value p_119025 = c[0]; Value b_119026 = c[1]; 
Value R6_119027 = ({ const Value t291129[] = {Value(23.0)}; call(G.rng7_6396, undefined, t291129, uint32_t(1)); });
(void)({ const Value t291130[] = {p_119025, b_119026}; call(G.sky_6407, undefined, t291130, uint32_t(2)); });
for (Walk t291131(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17425), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17426), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17427), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17428), Value(1.6)})})); t291131.next();) { const Value t291132 = listOf(t291131.now()); Value a2_119028 = element(t291132, 0.0); Value w_119029 = element(t291132, 1.0); Value h4_119030 = element(t291132, 2.0); Value c2_119031 = element(t291132, 3.0); Value r4_119032 = element(t291132, 4.0);
{
(void)({ const Value t291133 = p_119025; ({ const Value t291134[] = {a2_119028, Value(0.0), w_119029, h4_119030, c2_119031, Value(0.0)}; invoke(t291133, NM(61), SITE(197086), t291134, uint32_t(6)); }); });
(void)({ const Value t291135 = p_119025; ({ const Value t291136[] = {listed({listed({Value((num(a2_119028) - 0.25)), Value((num(h4_119030) - 0.05))}), listed({add(a2_119028, Value((num(w_119029) * 0.5))), add(h4_119030, r4_119032)}), listed({add(add(a2_119028, w_119029), Value(0.25)), Value((num(h4_119030) - 0.05))})}), TX(17429), Value(0.0)}; invoke(t291135, NM(124), SITE(197087), t291136, uint32_t(3)); }); });
(void)({ const Value t291137 = p_119025; ({ const Value t291138[] = {add(a2_119028, Value((num(w_119029) * 0.68))), add(h4_119030, Value((num(r4_119032) * 0.35))), Value(0.34), Value((num(r4_119032) * 0.75)), TX(17430), Value(0.0)}; invoke(t291137, NM(61), SITE(197088), t291138, uint32_t(6)); }); });
for (Walk t291139(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t291139.next();) { const Value t291140 = listOf(t291139.now()); Value u_119033 = element(t291140, 0.0); Value y_119034 = element(t291140, 1.0);
(void)({ const Value t291141 = p_119025; ({ const Value t291142[] = {add(a2_119028, Value((num(w_119029) * num(u_119033)))), Value((num(h4_119030) * 0.32)), Value(0.62), Value((num(y_119034) * 0.8)), TX(17431), Value(0.0)}; invoke(t291141, NM(61), SITE(197089), t291142, uint32_t(6)); }); });
}
}
}
(void)({ const Value t291143 = p_119025; ({ const Value t291144[] = {element(b_119026, 0.0), Value(0.0), Value(({ Value t291145 = element(b_119026, 1.0); (num(t291145) - num(element(b_119026, 0.0))); })), Value(1.0), TX(17432), Value(0.0)}; invoke(t291143, NM(61), SITE(197090), t291144, uint32_t(6)); }); });
{ Value a2_119035 = element(b_119026, 0.0);
for (; ({ Value t291147 = a2_119035; less(t291147, element(b_119026, 1.0), 0); }); (void)(a2_119035 = add(a2_119035, Value(0.2)))) {
{
(void)({ const Value t291148 = p_119025; ({ const Value t291149[] = {a2_119035, Value(({ double t291150 = (1.0 + (0.07 * std::sin((num(a2_119035) * 3.0)))); (t291150 + (0.06 * num(call(R6_119027, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t291151 = listed({TX(17432), TX(17433), TX(17434)}); element(t291151, double(i32((num(call(R6_119027, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t291148, NM(171), SITE(197091), t291149, uint32_t(5)); }); });
}
} }
{ double i_119036 = 0.0;
for (; ({ double t291154 = i_119036; (t291154 < (({ Value t291153 = element(b_119026, 1.0); (num(t291153) - num(element(b_119026, 0.0))); }) * 14.0)); }); (i_119036 = (i_119036 + 1.0))) {
(void)({ const Value t291155 = p_119025; ({ const Value t291156[] = {({ const Value t291157[] = {element(b_119026, 0.0), element(b_119026, 1.0), call(R6_119027, undefined, nullptr, uint32_t(0))}; call(G.mix31_6393, undefined, t291157, uint32_t(3)); }), Value((0.1 + (num(call(R6_119027, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R6_119027, undefined, nullptr, uint32_t(0)))))), (less(call(R6_119027, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17435) : TX(17436)), Value(0.0)}; invoke(t291155, NM(171), SITE(197092), t291156, uint32_t(5)); }); });
} }
(void)({ const Value t291158[] = {p_119025, b_119026, Value(0.12), TX(17437), TX(17438), R6_119027, Value(16.0)}; call(G.wet6_6408, undefined, t291158, uint32_t(7)); });
(void)({ const Value t291159[] = {p_119025, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_6409, undefined, t291159, uint32_t(2)); });
(void)({ const Value t291160[] = {p_119025, Value((-1.55)), Value(0.0), Value(6.2), R6_119027}; call(G.tree5_6410, undefined, t291160, uint32_t(5)); });
if (less(element(b_119026, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t291161[] = {p_119025, Value((-7.9)), Value(0.0), Value(5.0), R6_119027}; call(G.tree5_6410, undefined, t291161, uint32_t(5)); });
}
(void)({ const Value t291162 = p_119025; ({ const Value t291163[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1840), Value(0.09)}; invoke(t291162, NM(570), SITE(197093), t291163, uint32_t(3)); }); });
(void)({ const Value t291164 = p_119025; ({ const Value t291165[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1840), Value(0.06)}; invoke(t291164, NM(570), SITE(197094), t291165, uint32_t(3)); }); });
(void)({ const Value t291166 = p_119025; ({ const Value t291167[] = {TX(17439), TX(17440)}; invoke(t291166, NM(550), SITE(197095), t291167, uint32_t(2)); }); });
for (Walk t291168(listed({Value(0.55), Value(1.05)})); t291168.next();) { Value y_119037 = t291168.now();
(void)({ const Value t291169 = p_119025; ({ const Value t291170[] = {listed({listed({element(b_119026, 0.0), Value((num(y_119037) - 0.15))}), listed({element(b_119026, 1.0), Value((num(y_119037) - 0.15))})}), TX(17441), Value(0.05)}; invoke(t291169, NM(117), SITE(197096), t291170, uint32_t(3)); }); });
}
{ double a2_119038 = std::ceil(num(element(b_119026, 0.0)));
for (; ({ double t291172 = a2_119038; less(Value(t291172), element(b_119026, 1.0), 0); }); (void)(a2_119038 = (a2_119038 + 1.5))) {
(void)({ const Value t291173 = p_119025; ({ const Value t291174[] = {Value(a2_119038), Value((-0.1)), Value(0.1), Value(1.15), TX(17441), Value(1.0)}; invoke(t291173, NM(61), SITE(197097), t291174, uint32_t(6)); }); });
} }
return undefined;
}
// place7 185265
Value w22259(const Call& c) { (void)c;     Value d_119220 = c[0]; 
Box* a2_119221 = box(Value(0.0));
return ({ const Value t291555 = ({ const Value t291553 = get(d_119220, NM(1310), SITE(197266)); ({ const Value t291554[] = {Value(0.0), Value(5.0)}; invoke(t291553, NM(74), SITE(197267), t291554, uint32_t(2)); }); }); ({ const Value t291556[] = {Value(function(w22260, "", 1, {Value(reinterpret_cast<uint64_t>(a2_119221), 0)}, 2))}; invoke(t291555, NM(16), SITE(197268), t291556, uint32_t(1)); }); });
}
// rng8 185581
Value w22306(const Call& c) { (void)c;     Box* s2_119400 = box(c[0]); 
return Value(function(w22307, "", 0, {Value(reinterpret_cast<uint64_t>(s2_119400), 0)}, 2));
}
// function 186297
Value w22375(const Call& c) { Globals& G = *now_; (void)c;   Box* i_119751 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_119753 = num(c.fn->held_()[1]); const double b_119754 = num(c.fn->held_()[2]);  Value v_119757 = c[0]; 
Value e_119758 = ({ double t293158 = (1.1 + (num(v_119757) * 6.9)); add(Value(t293158), ({ const Value t293157[] = {Value(2.0), i_119751->v}; call(G.hash_268, undefined, t293157, uint32_t(2)); })); });
return listed({Value((a2_119753 + (std::cos(num(e_119758)) * ({ double t293160 = (0.088 + (0.008 * num(({ const Value t293159[] = {Value(3.0), i_119751->v}; call(G.hash_268, undefined, t293159, uint32_t(2)); })))); (t293160 - (0.01 * num(v_119757))); })))), Value(({ double t293163 = (b_119754 + (std::sin(num(e_119758)) * ({ double t293162 = (0.078 + (0.01 * num(({ const Value t293161[] = {Value(4.0), i_119751->v}; call(G.hash_268, undefined, t293161, uint32_t(2)); })))); (t293162 - (0.007 * num(v_119757))); }))); (t293163 + (0.008 * (num(v_119757) - 0.5))); }))});
}
// function 186478
Value w22412(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_119894 = c[0]; 
return ({ const Value t293458 = self; ({ const Value t293459[] = {p2_119894, Value(true)}; invoke(t293458, NM(742), SITE(198816), t293459, uint32_t(2)); }); });
}
// live 187695
Value w22574(const Call& c) { Globals& G = *now_; (void)c;     Value p_120583 = c[0]; Value t_120584 = c[1]; 
Value x_120585 = ({ const Value t295131[] = {Value(4.6), Value(6.7), ({ const Value t295132[] = {t_120584, Value(0.9), Value(4.4)}; call(G.st5_6477, undefined, t295132, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295131, uint32_t(3)); });
(void)({ const Value t295133[] = {p_120583, made(SHAPE(1199), {Value(0.0), Value(2.0)}), x_120585, Value(1.0), made(SHAPE(1201), {Value((num(x_120585) * 3.0)), Value(1.0)})}; call(G.auto_6534, undefined, t295133, uint32_t(5)); });
(void)({ const Value t295134[] = {p_120583, Value(9.15), TX(2775), ({ Obj* t295135 = object(4); t295135->put(NM(174), t_120584); t295135->put(NM(370), Value((-1.0))); t295135->put(NM(361), (less(t_120584, Value(4.5), 0) ? TX(1413) : TX(286))); copyInto(t295135, (less(t_120584, Value(4.5), 0) ? made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t295136[] = {Value((num(t_120584) * 5.0))}; call(G.sin10_6525, undefined, t295136, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t295137[] = {Value(((num(t_120584) * 5.0) + 0.4))}; call(G.sin10_6525, undefined, t295137, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t295135}; })}; call(G.man2_6530, undefined, t295134, uint32_t(4)); });
(void)({ const Value t295138[] = {p_120583, t_120584, TX(4724), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(3079), {TX(1077), TX(617)})}; call(G.walk4_6531, undefined, t295138, uint32_t(5)); });
(void)({ const Value t295139 = p_120583; ({ const Value t295140[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(17103), G.INK21_6520}; invoke(t295139, NM(549), SITE(199847), t295140, uint32_t(6)); }); });
return undefined;
}
// torch 188197
Value w22661(const Call& c) { Globals& G = *now_; (void)c;     Value t_120788 = c[0]; 
Value w_120789 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_120790 = 0.0;
while ((({ double t295656 = i_120790; (t295656 < (num(lengthOf(w_120789, SITE(200071))) - 2.0)); }) && less(element(element(w_120789, (i_120790 + 1.0)), 0.0), t_120788, 2))) {
(i_120790 = (i_120790 + 1.0));
}
Value u_120791 = ({ const Value t295657[] = {t_120788, element(element(w_120789, i_120790), 0.0), element(element(w_120789, (i_120790 + 1.0)), 0.0)}; call(G.st5_6477, undefined, t295657, uint32_t(3)); }); Value x_120792 = ({ const Value t295658[] = {element(element(w_120789, i_120790), 1.0), element(element(w_120789, (i_120790 + 1.0)), 1.0), u_120791}; call(G.mix37_6522, undefined, t295658, uint32_t(3)); }); Value y_120793 = ({ const Value t295659[] = {element(element(w_120789, i_120790), 2.0), element(element(w_120789, (i_120790 + 1.0)), 2.0), u_120791}; call(G.mix37_6522, undefined, t295659, uint32_t(3)); }); double k_120794 = (less(t_120788, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t295660[] = {t_120788, Value(7.4), Value(8.3)}; call(G.st5_6477, undefined, t295660, uint32_t(3)); })))) : 1.0);
return listed({listed({x_120792, y_120793, Value((0.95 * k_120794)), Value((0.62 * k_120794)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_120792, y_120793, Value((0.5 * k_120794)), Value((0.34 * k_120794)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 188276
Value w22673(const Call& c) { Globals& G = *now_; (void)c;   const Value u_120826 = c.fn->held_()[0];  Value p2_120829 = c[0]; 
(void)({ const Value t295772 = p2_120829; ({ const Value t295773[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t295772, NM(239), SITE(200110), t295773, uint32_t(3)); }); });
(void)({ const Value t295774[] = {p2_120829, Value(3.0)}; call(G.lying_2414, undefined, t295774, uint32_t(2)); });
(void)({ const Value t295775 = p2_120829; ({ const Value t295776[] = {Value(0.72), Value(0.0), Value(function(w22674, "", 1, {}, 2))}; invoke(t295775, NM(664), SITE(200111), t295776, uint32_t(3)); }); });
if (less(u_120826, Value(1.0), 0)) {
(void)({ const Value t295777 = p2_120829; ({ const Value t295778[] = {Value(1.0), Value(function(w22675, "", 0, {}, 2))}; invoke(t295777, NM(1191), SITE(200112), t295778, uint32_t(2)); }); });
}
Value a2_120830 = ({ const Value t295779[] = {Value((-0.4)), Value(0.6), u_120826}; call(G.mix37_6522, undefined, t295779, uint32_t(3)); });
(void)({ const Value t295780 = p2_120829; ({ const Value t295781[] = {glue({TX(89), a2_120830, TX(4739), add(a2_120830, Value(0.03)), TX(67), ({ const Value t295782[] = {Value(0.64), Value(0.6), u_120826}; call(G.mix37_6522, undefined, t295782, uint32_t(3)); }), TX(67), add(a2_120830, ({ const Value t295783[] = {Value(0.35), Value(0.22), u_120826}; call(G.mix37_6522, undefined, t295783, uint32_t(3)); })), TX(17974), ({ const Value t295784[] = {Value(0.75), Value(1.0), u_120826}; call(G.mix37_6522, undefined, t295784, uint32_t(3)); }), TX(17975), ({ const Value t295785[] = {Value(1.1), Value(1.2), u_120826}; call(G.mix37_6522, undefined, t295785, uint32_t(3)); }), TX(67), ({ const Value t295786[] = {Value(0.68), Value(0.74), u_120826}; call(G.mix37_6522, undefined, t295786, uint32_t(3)); }), TX(67), ({ const Value t295787[] = {Value(1.12), Value(1.52), u_120826}; call(G.mix37_6522, undefined, t295787, uint32_t(3)); }), TX(67), ({ const Value t295788[] = {Value(0.4), Value(0.86), u_120826}; call(G.mix37_6522, undefined, t295788, uint32_t(3)); }), TX(473), ({ const Value t295789[] = {Value(1.14), Value(1.5), u_120826}; call(G.mix37_6522, undefined, t295789, uint32_t(3)); }), TX(67), ({ const Value t295790[] = {Value(0.2), Value(0.7), u_120826}; call(G.mix37_6522, undefined, t295790, uint32_t(3)); }), TX(17976), ({ const Value t295791[] = {Value(0.1), Value(0.4), u_120826}; call(G.mix37_6522, undefined, t295791, uint32_t(3)); }), TX(17977), ({ const Value t295792[] = {Value(0.7), Value(0.9), u_120826}; call(G.mix37_6522, undefined, t295792, uint32_t(3)); }), TX(4739), ({ const Value t295793[] = {Value(0.4), Value(0.8), u_120826}; call(G.mix37_6522, undefined, t295793, uint32_t(3)); }), TX(1919), ({ const Value t295794[] = {Value(0.2), Value(0.72), u_120826}; call(G.mix37_6522, undefined, t295794, uint32_t(3)); }), TX(4739), ({ const Value t295795[] = {Value((-0.1)), Value(0.66), u_120826}; call(G.mix37_6522, undefined, t295795, uint32_t(3)); }), TX(17978), a2_120830, TX(17979)}), TX(17980), G.INK21_6520, Value(0.02)}; invoke(t295780, NM(550), SITE(200113), t295781, uint32_t(4)); }); });
for (Walk t295796(listed({Value(0.8), Value(0.95), Value(1.05)})); t295796.next();) { Value b_120832 = t295796.now();
(void)({ const Value t295797 = p2_120829; ({ const Value t295798[] = {listed({listed({b_120832, Value(0.08)}), listed({Value((num(b_120832) - 0.03)), Value(0.5)})}), TX(17981), Value(0.015)}; invoke(t295797, NM(117), SITE(200114), t295798, uint32_t(3)); }); });
}
return undefined;
}
// kid 188289
Value w22676(const Call& c) { (void)c;     Value q2_120833 = c[0]; 
return made(SHAPE(3107), {Value(8.6), Value(9.0), listed({TX(11738), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1438), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4241), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1438), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4241), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1438), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4241), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4726), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(11918), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w22677, "live", 2, {}, 2)), Value(function(w22684, "over", 1, {}, 2))});
}
// function 188723
Value w22751(const Call& c) { (void)c;     Value q2_121020 = c[0]; 
return element(q2_121020, 1.0);
}
// function 189298
Value w22814(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121301 = c[0]; 
return ({ const Value t296946[] = {p2_121301}; call(G.bench_2437, undefined, t296946, uint32_t(1)); });
}
// function 189545
Value w22857(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121408 = c[0]; 
(void)({ const Value t297258 = p2_121408; ({ const Value t297259[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(18215), G.INK22_6575, Value(0.002), Value(0.0015)}; invoke(t297258, NM(61), SITE(200840), t297259, uint32_t(8)); }); });
{ double i_121409 = 0.0;
for (; (i_121409 < 11.0); (i_121409 = (i_121409 + 1.0))) {
(void)({ const Value t297261 = p2_121408; ({ const Value t297262[] = {Value((0.2 + (Jmod(i_121409, 4.0) * 0.031))), Value((0.112 - (double(i32((i_121409 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t297263 = listed({TX(17415), TX(18125), TX(18153), TX(17830)}); element(t297263, Jmod(i_121409, 4.0)); }), TX(18146), Value(0.0), Value(0.002)}; invoke(t297261, NM(61), SITE(200841), t297262, uint32_t(8)); }); });
} }
(void)({ const Value t297264 = p2_121408; ({ const Value t297265[] = {TX(18216), Value(0.1), Value(0.05), Value(0.024), TX(4132)}; invoke(t297264, NM(174), SITE(200842), t297265, uint32_t(5)); }); });
(void)({ const Value t297266[] = {p2_121408, Value(0.17), Value(0.14), TX(18124)}; call(G.magnet_6620, undefined, t297266, uint32_t(4)); });
return undefined;
}
// tapetwo 189592
Value w22866(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(5031), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22867, "back", 3, {}, 2)), Value(function(w22868, "live", 3, {}, 2))});
}
// function 189983
Value w22935(const Call& c) { (void)c;     Value p2_121583 = c[0]; 
(void)({ const Value t297873 = p2_121583; ({ const Value t297874[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17829)}; invoke(t297873, NM(124), SITE(201082), t297874, uint32_t(2)); }); });
(void)({ const Value t297875 = p2_121583; ({ const Value t297876[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5700), Value(0.008)}; invoke(t297875, NM(117), SITE(201083), t297876, uint32_t(3)); }); });
(void)({ const Value t297877 = p2_121583; ({ const Value t297878[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5700), Value(0.008)}; invoke(t297877, NM(117), SITE(201084), t297878, uint32_t(3)); }); });
return undefined;
}
// function 191179
Value w23171(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122301 = c[0]; 
(void)({ const Value t299635 = p2_122301; ({ const Value t299636[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1864), Value(0.005)}; invoke(t299635, NM(171), SITE(201910), t299636, uint32_t(6)); }); });
(void)({ const Value t299637 = p2_122301; ({ const Value t299638[] = {Value(0.0), Value((-0.04)), Value(function(w23172, "", 1, {}, 2)), Value(0.25)}; invoke(t299637, NM(664), SITE(201911), t299638, uint32_t(4)); }); });
(void)({ const Value t299639 = p2_122301; ({ const Value t299640[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17859), Value(0.005)}; invoke(t299639, NM(117), SITE(201912), t299640, uint32_t(3)); }); });
(void)({ const Value t299641 = p2_122301; ({ const Value t299642[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18466), G.INK22_6575, Value(0.006), Value(0.002)}; invoke(t299641, NM(61), SITE(201913), t299642, uint32_t(8)); }); });
(void)({ const Value t299643 = p2_122301; ({ const Value t299644[] = {TX(4904), Value((-0.031)), Value((-0.136)), Value(0.034), TX(18146)}; invoke(t299643, NM(174), SITE(201914), t299644, uint32_t(5)); }); });
return undefined;
}
// card 191456
Value w23206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_122414 = c[0]; 
Value h4_122415 = get(self, NM(140), SITE(202269));
if (truthy(get(t_122414, NM(2162), SITE(202270)))) {
return glue({TX(18624), get(t_122414, NM(80), SITE(202271)), TX(18625), ({ const Value t300028[] = {get(t_122414, NM(107), SITE(202272))}; call(h4_122415, undefined, t300028, uint32_t(1)); }), TX(18626)});
}
return glue({TX(18627), get(t_122414, NM(80), SITE(202273)), TX(18625), ({ const Value t300029[] = {get(t_122414, NM(107), SITE(202274))}; call(h4_122415, undefined, t300029, uint32_t(1)); }), TX(14815), ({ const Value t300030[] = {get(t_122414, NM(2221), SITE(202275))}; call(h4_122415, undefined, t300030, uint32_t(1)); }), TX(18628), get(t_122414, NM(80), SITE(202276)), TX(18629)});
}
// function 191724
Value w23267(const Call& c) { (void)c;   const Value b_122563 = c.fn->held_()[0];  const Value t300540 = listOf(c[0]); Value v_122565 = element(t300540, 0.0); Value n3_122566 = element(t300540, 1.0); 
return glue({TX(18705), v_122565, TX(5155), (equal(v_122565, b_122563) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_122565, b_122563)), TX(5097), n3_122566, TX(5149)});
}
// function 191734
Value w23272(const Call& c) { (void)c;     Value b_122586 = c[0]; 
return (equal(b_122586, TX(1563)) ? TX(1563) : TX(3005));
}
// base10 192036
Value w23316(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122799 = c[0]; Value W9_122800 = c[1]; Value o_122801 = c[2]; Value t301021 = c[3]; if (t301021.undef()) t301021 = Value(Jmax(1.0, (num(W9_122800) / 10.0))); Value z_122802 = t301021; 
return ({ Obj* t301022 = object(8); t301022->put(NM(4), W9_122800); t301022->put(NM(433), Value(0.5)); t301022->put(NM(1243), ({ const Value t301024 = ({ Value t301023 = G.AMB_6686; element(t301023, get(q2_122799, NM(488), SITE(203059))); }); truthy(t301024) ? t301024 : element(G.AMB_6686, 2.0); })); t301022->put(NM(197), (equal(get(q2_122799, NM(488), SITE(203060)), Value(6.0)) ? listed({listed({Value((num(W9_122800) * 0.5)), Value(0.9), Value((num(W9_122800) * 0.6)), Value(1.7), listed({Value(255.0), Value(232.0), Value(196.0)}), Value(0.75)})}) : Value(array()))); t301022->put(NM(101), Value(7.0)); copyInto(t301022, o_122801); t301022->put(NM(158), Value(function(w23317, "back", 3, {q2_122799, z_122802, o_122801}, 2))); t301022->put(NM(1015), Value(function(w23319, "live", 2, {q2_122799, z_122802, o_122801}, 2))); Value{t301022}; });
}
// function 192038
Value w23318(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122799 = c.fn->held_()[0]; const Value w_122804 = c.fn->held_()[1]; const Value z_122802 = c.fn->held_()[2]; const Value h4_122805 = c.fn->held_()[3];  Value p2_122806 = c[0]; 
return ({ const Value t301036 = ({ Value t301035 = G.LAND3_6696; element(t301035, get(q2_122799, NM(104), SITE(203063))); }); ({ const Value t301037[] = {p2_122806, Value((num(w_122804) / num(z_122802))), h4_122805, q2_122799}; invoke(t301036, NM(158), SITE(203064), t301037, uint32_t(4)); }); });
}
// inUnits 192449
Value w23400(const Call& c) { Globals& G = *now_; (void)c;     Value t_123017 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(806), SITE(203314)), NM(1110), SITE(203315)), 0.0), Value(1.0))) {
(void)(t_123017 = ({ const Value t301529 = t_123017; ({ const Value t301530[] = {regex(TX(18866), "g"), Value(function(w23401, "", 2, {}, 2))}; invoke(t301529, NM(1654), SITE(203316), t301530, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(806), SITE(203317)), NM(695), SITE(203318)), 0.0), Value(1.0))) {
(void)(t_123017 = ({ const Value t301533 = ({ const Value t301531 = t_123017; ({ const Value t301532[] = {regex(TX(18867), "g"), Value(function(w23402, "", 2, {}, 2))}; invoke(t301531, NM(1654), SITE(203319), t301532, uint32_t(2)); }); }); ({ const Value t301534[] = {regex(TX(18868), "g"), Value(function(w23403, "", 2, {}, 2))}; invoke(t301533, NM(1654), SITE(203320), t301534, uint32_t(2)); }); }));
}
return t_123017;
}
// pics 192943
Value w23467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t302182 = ({ const Value t302180 = get(self, NM(605), SITE(204059)); ({ const Value t302181[] = {TX(18915)}; invoke(t302180, NM(2579), SITE(204060), t302181, uint32_t(1)); }); }); ({ const Value t302183[] = {Value(function(w23468, "", 1, {self}, 2))}; invoke(t302182, NM(21), SITE(204061), t302183, uint32_t(1)); }); });
return undefined;
}
// function 193181
Value w23600(const Call& c) { (void)c;     Value g_123427 = c[0]; 
return Value(equal(get(g_123427, NM(107), SITE(205022)), TX(16459)));
}
// stays 194298
Value w23720(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123622 = G.maybe_6838;
if (!truthy(m3_123622)) {
return undefined;
}
(void)(G.maybe_6838 = null);
(void)(G.late2_6839 = null);
(void)({ const Value t304020[] = {get(m3_123622, NM(174), SITE(205847))}; call(global(NM(1327), SITE(205846)), undefined, t304020, uint32_t(1)); });
(void)({ const Value t304021 = G.eaten_6837; ({ const Value t304022[] = {get(get(m3_123622, NM(549), SITE(205848)), NM(2564), SITE(205849))}; invoke(t304021, NM(307), SITE(205850), t304022, uint32_t(1)); }); });
(void)({ const Value t304023 = get(get(m3_123622, NM(129), SITE(205851)), NM(18), SITE(205852)); ({ const Value t304024[] = {TX(3232)}; invoke(t304023, NM(2582), SITE(205853), t304024, uint32_t(1)); }); });
(void)({ const Value t304025[] = {get(m3_123622, NM(428), SITE(205854)), get(m3_123622, NM(549), SITE(205855))}; call(G.handTo_6835, undefined, t304025, uint32_t(2)); });
return undefined;
}
// function 194586
Value w23756(const Call& c) { (void)c;      
return undefined;
}
// function 194876
Value w23818(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_123705 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_123703 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_123704 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_123707 = c[0]; 
if (((({ Value t304528 = ({ const Value t304527[] = {e_123707}; call(G.fingerTime_51, undefined, t304527, uint32_t(1)); }); (num(t304528) - num(t0_123705->v)); }) < 300.0) && (({ double t304531 = ({ Value t304529 = get(e_123707, NM(2559), SITE(206347)); (num(t304529) - num(x02_123703->v)); }); Jhypot(t304531, ({ Value t304530 = get(e_123707, NM(2560), SITE(206348)); (num(t304530) - num(y02_123704->v)); })); }) < 8.0))) {
(void)call(G.peek_6947, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// main 195354
Value w23905(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(14348), ((equal(get(G.S43_6763, NM(603), SITE(206733)), TX(2385)) && !truthy(get(G.S43_6763, NM(680), SITE(206734)))) ? ({ const Value t304972[] = {TX(19351), ({ const Value t304973[] = {TX(19352), TX(19353), G.TABS_7075, get(G.S43_6763, NM(2578), SITE(206732))}; call(G.ask_7009, undefined, t304973, uint32_t(4)); }), TX(19354)}; call(G.group7_7012, undefined, t304972, uint32_t(3)); }) : TX(2)), (truthy(get(G.S43_6763, NM(680), SITE(206751))) ? TX(2) : ({ const Value t304974[] = {TX(19355), ({ const Value t304975[] = {TX(19356), TX(19357), G.LANDS6_5545, get(get(G.tour_7081, NM(76), SITE(206735)), NM(104), SITE(206736)), ({ Value t304976 = G.LINES7_5546; element(t304976, get(get(G.tour_7081, NM(76), SITE(206737)), NM(104), SITE(206738))); })}; call(G.ask_7009, undefined, t304975, uint32_t(5)); }), ({ const Value t304977[] = {TX(19321), TX(19358), ({ const Value t304979 = ({ Value t304978 = G.GO3_5547; element(t304978, get(get(G.tour_7081, NM(76), SITE(206739)), NM(104), SITE(206740))); }); ({ const Value t304980[] = {Value(function(w23906, "", 1, {}, 2))}; invoke(t304979, NM(16), SITE(206741), t304980, uint32_t(1)); }); }), null}; call(G.ask_7009, undefined, t304977, uint32_t(4)); }), ({ const Value t304981[] = {TX(19322), TX(19359), G.SKIES2_5550, get(get(G.tour_7081, NM(76), SITE(206742)), NM(693), SITE(206743)), glue({(truthy(({ Value t304983; t304983 = get(({ const Value t304984 = get(G.tour_7081, NM(500), SITE(206744)); if (t304984.none()) goto L304982; get(t304984, NM(104), SITE(206745)); }), NM(1064), SITE(206746)); L304982: t304983; })) ? TX(19360) : TX(19361)), TX(19362)})}; call(G.ask_7009, undefined, t304981, uint32_t(5)); }), ({ const Value t304985[] = {TX(19323), TX(19363), G.HOURS2_5548, get(get(G.tour_7081, NM(76), SITE(206747)), NM(488), SITE(206748))}; call(G.ask_7009, undefined, t304985, uint32_t(4)); }), ({ const Value t304986[] = {TX(19364), TX(19365), G.DENSITY_7055, get(get(G.tour_7081, NM(76), SITE(206749)), NM(827), SITE(206750))}; call(G.ask_7009, undefined, t304986, uint32_t(4)); })}; call(G.group7_7012, undefined, t304974, uint32_t(6)); })), ({ const Value t304987[] = {TX(19366), ({ const Value t304988[] = {TX(3248), TX(16694), ({ const Value t304989 = G.LEVELS3_4795; ({ const Value t304990[] = {Value(function(w23907, "", 1, {}, 2))}; invoke(t304989, NM(16), SITE(206752), t304990, uint32_t(1)); }); }), get(G.S43_6763, NM(702), SITE(206753))}; call(G.ask_7009, undefined, t304988, uint32_t(4)); }), ({ const Value t304991[] = {TX(19367), TX(19368), (equal(get(G.S43_6763, NM(1221), SITE(206754)), TX(52)) ? listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(5161)})}) : listed({TX(5163), TX(5160), TX(5161)})), call(G.boxNow_6846, undefined, nullptr, uint32_t(0))}; call(G.ask_7009, undefined, t304991, uint32_t(4)); }), ({ const Value t304992[] = {TX(19287), TX(19369), listed({TX(19303), TX(19304)}), get(get(G.S43_6763, NM(2566), SITE(206755)), NM(1228), SITE(206756)), ({ const Value t304994 = ({ Value t304993 = G.TILTED_6983; element(t304993, get(G.tilt_6985, NM(777), SITE(206757))); }); truthy(t304994) ? t304994 : TX(19370); })}; call(G.ask_7009, undefined, t304992, uint32_t(5)); })}; call(G.group7_7012, undefined, t304987, uint32_t(4)); }), TX(19371), ({ const Value t304995[] = {TX(19132), ({ const Value t304996[] = {TX(19278), TX(19372), ({ Value t304997 = G.MUCH_6960; element(t304997, (equal(get(G.S43_6763, NM(1221), SITE(206762)), TX(52)) ? get(get(G.S43_6763, NM(233), SITE(206758)), NM(4495), SITE(206759)) : get(get(G.S43_6763, NM(233), SITE(206760)), NM(4496), SITE(206761)))); })}; call(G.to_7010, undefined, t304996, uint32_t(3)); }), ({ const Value t304998[] = {TX(19373), TX(19374), (truthy(get(G.pad2_7152, NM(220), SITE(206763))) ? TX(19375) : TX(2))}; call(G.to_7010, undefined, t304998, uint32_t(3)); }), ({ const Value t304999[] = {TX(4930), TX(19376), (truthy(get(G.S43_6763, NM(2540), SITE(206765))) ? add(Value(Jround((num(get(G.S43_6763, NM(2540), SITE(206764))) * 100.0))), TX(5113)) : TX(19303))}; call(G.to_7010, undefined, t304999, uint32_t(3)); }), ({ const Value t305000[] = {TX(5128), TX(19377), (truthy(({ const Value t305002 = lengthOf(({ const Value t305001[] = {get(G.S43_6763, NM(702), SITE(206766)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t305001, uint32_t(2)); }), SITE(206767)); !truthy(t305002) ? t305002 : Value(!truthy(get(G.S43_6763, NM(680), SITE(206768)))); })) ? TX(19378) : TX(2))}; call(G.to_7010, undefined, t305000, uint32_t(3)); }), ({ const Value t305003[] = {TX(4719), TX(19379), ({ const Value t305004[] = {get(get(G.drivers_5148, NM(219), SITE(206769)), NM(91), SITE(206770))}; call(G.esc3_7022, undefined, t305004, uint32_t(1)); })}; call(G.to_7010, undefined, t305003, uint32_t(3)); })}; call(G.group7_7012, undefined, t304995, uint32_t(6)); }), TX(2848)});
}
// coursesIn 196221
Value w24102(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124059 = c[0]; 
return ({ const Value t306115 = G.COURSES_5284; ({ const Value t306116[] = {Value(function(w24103, "", 1, {n3_124059}, 2))}; invoke(t306115, NM(70), SITE(207717), t306116, uint32_t(1)); }); });
}
// function 196446
Value w24130(const Call& c) { (void)c;   const Value c2_124103 = c.fn->held_()[0];  Value l_124104 = c[0]; 
return Value(({ Value t306255 = get(l_124104, NM(80), SITE(207856)); equal(t306255, get(c2_124103, NM(104), SITE(207857))); }));
}
// nav 196745
Value w24216(const Call& c) { Globals& G = *now_; (void)c;     Value d_124166 = c[0]; 
Value c2_124167 = call(G.here2_7136, undefined, nullptr, uint32_t(0));
if (!truthy(c2_124167)) {
return ({ const Value t306609[] = {call(G.first3_7137, undefined, nullptr, uint32_t(0))}; call(G.point_7133, undefined, t306609, uint32_t(1)); });
}
if (truthy(({ const bool t306611 = G.grip_7125; !t306611 ? Value(t306611) : ({ const Value t306610[] = {c2_124167}; call(G.typing_7127, undefined, t306610, uint32_t(1)); }); }))) {
return ({ const Value t306612[] = {c2_124167, d_124166}; call(G.writes_7135, undefined, t306612, uint32_t(2)); });
}
if ((G.grip_7125 && (equal(d_124166, TX(13)) || equal(d_124166, TX(9))))) {
{
double st6_124175 = ({ const double t306613 = num(get(c2_124167, NM(681), SITE(208087))); truthy(t306613) ? t306613 : 1.0; });
(void)({ const double t306617 = ({ double t306616 = num(get(c2_124167, NM(114), SITE(208088))); (t306616 + ({ double t306615 = (equal(d_124166, TX(9)) ? 1.0 : (-1.0)); (t306615 * Jmax(st6_124175, (({ Value t306614 = get(c2_124167, NM(130), SITE(208089)); (num(t306614) - num(get(c2_124167, NM(134), SITE(208090)))); }) / 40.0))); })); }); set(c2_124167, NM(114), Value(t306617), SITE(208091)); t306617; });
(void)({ const Value t306618 = c2_124167; ({ const Value t306619[] = {({ const Value t306620[] = {TX(5213), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(208092)), t306620, uint32_t(2)); })}; invoke(t306618, NM(2608), SITE(208093), t306619, uint32_t(1)); }); });
(void)({ const Value t306621 = c2_124167; ({ const Value t306622[] = {({ const Value t306623[] = {TX(5214), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(208094)), t306623, uint32_t(2)); })}; invoke(t306621, NM(2608), SITE(208095), t306622, uint32_t(1)); }); });
return undefined;
}
}
if (G.grip_7125) {
(void)f6893();
}
Value ln_124168 = ({ const Value t306624 = c2_124167; ({ const Value t306625[] = {TX(19793)}; invoke(t306624, NM(2603), SITE(208096), t306625, uint32_t(1)); }); }); Value info_124169 = ({ Value t306627; t306627 = ({ const Value t306628 = ln_124168; if (t306628.none()) goto L306626; ({ const Value t306629[] = {TX(19783)}; invoke(t306628, NM(2575), SITE(208097), t306629, uint32_t(1)); }); }); L306626: t306627; }); Value hit3_124170 = ({ Value t306631; t306631 = ({ const Value t306632 = ln_124168; if (t306632.none()) goto L306630; ({ const Value t306633[] = {TX(19794)}; invoke(t306632, NM(2575), SITE(208098), t306633, uint32_t(1)); }); }); L306630: t306631; });
if (truthy(({ const Value t306635 = ({ const Value t306634 = info_124169; !truthy(t306634) ? t306634 : Value(equal(c2_124167, hit3_124170)); }); !truthy(t306635) ? t306635 : Value(equal(d_124166, TX(13))); }))) {
return ({ const Value t306636[] = {info_124169}; call(G.point_7133, undefined, t306636, uint32_t(1)); });
}
if (truthy(({ const Value t306639 = ({ const Value t306638 = ({ const Value t306637 = info_124169; !truthy(t306637) ? t306637 : Value(equal(c2_124167, info_124169)); }); !truthy(t306638) ? t306638 : hit3_124170; }); !truthy(t306639) ? t306639 : Value(equal(d_124166, TX(9))); }))) {
return ({ const Value t306640[] = {hit3_124170}; call(G.point_7133, undefined, t306640, uint32_t(1)); });
}
bool up6_124171 = (equal(d_124166, TX(286)) || equal(d_124166, TX(3002))); Value n3_124172 = ({ Value t306645 = (truthy(({ const Value t306642 = ({ const Value t306641 = info_124169; !truthy(t306641) ? t306641 : Value(equal(c2_124167, info_124169)); }); !truthy(t306642) ? t306642 : hit3_124170; })) ? hit3_124170 : c2_124167); f5530(t306645, ({ const Value t306643 = call(G.things20_7123, undefined, nullptr, uint32_t(0)); ({ const Value t306644[] = {Value(function(w24217, "", 1, {info_124169, hit3_124170, Value(up6_124171), c2_124167}, 2))}; invoke(t306643, NM(70), SITE(208099), t306644, uint32_t(1)); }); }), d_124166); }); Value p_124173 = ({ const bool t306647 = up6_124171; !t306647 ? Value(t306647) : ({ const Value t306646[] = {c2_124167}; call(G.rollOf_7128, undefined, t306646, uint32_t(1)); }); }); double by3_124174 = (truthy(p_124173) ? ({ Value t306648 = get(p_124173, NM(3882), SITE(208100)); (num(t306648) * (equal(d_124166, TX(3002)) ? 0.6 : (-0.6))); }) : 0.0);
if (truthy(({ const Value t306659 = n3_124172; !truthy(t306659) ? t306659 : Value(!truthy(({ const Value t306658 = ({ const Value t306656 = ({ const Value t306651 = p_124173; !truthy(t306651) ? t306651 : ({ const Value t306649 = p_124173; ({ const Value t306650[] = {n3_124172}; invoke(t306649, NM(2082), SITE(208101), t306650, uint32_t(1)); }); }); }); !truthy(t306656) ? t306656 : Value(({ double t306655 = std::fabs(({ Value t306654 = get(({ const Value t306652 = n3_124172; invoke(t306652, NM(11), SITE(208102), nullptr, uint32_t(0)); }), NM(13), SITE(208103)); (num(t306654) - num(get(({ const Value t306653 = c2_124167; invoke(t306653, NM(11), SITE(208104), nullptr, uint32_t(0)); }), NM(13), SITE(208105)))); })); less(Value(t306655), get(p_124173, NM(3882), SITE(208106)), 1); })); }); !truthy(t306658) ? t306658 : ({ const Value t306657[] = {c2_124167}; call(G.inSight_7129, undefined, t306657, uint32_t(1)); }); }))); }))) {
return ({ const Value t306660[] = {n3_124172}; call(G.point_7133, undefined, t306660, uint32_t(1)); });
}
if (truthy(({ const Value t306661 = n3_124172; !truthy(t306661) ? t306661 : p_124173; }))) {
{
(void)({ const Value t306662 = p_124173; ({ const Value t306663[] = {Value(0.0), Value(by3_124174)}; invoke(t306662, NM(4474), SITE(208107), t306663, uint32_t(2)); }); });
return (truthy(({ const Value t306665[] = {n3_124172}; call(G.inSight_7129, undefined, t306665, uint32_t(1)); })) ? ({ const Value t306664[] = {n3_124172}; call(G.point_7133, undefined, t306664, uint32_t(1)); }) : null);
}
}
if (truthy(p_124173)) {
(void)({ const Value t306666 = p_124173; ({ const Value t306667[] = {Value(0.0), Value((by3_124174 / 2.0))}; invoke(t306666, NM(4474), SITE(208108), t306667, uint32_t(2)); }); });
}
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w166, "carforms.js:384 function"},
{(const void*)f224, "carpipes.js:20 pipesOf"},
{(const void*)f233, "carpipes.js:41 plate2"},
{(const void*)w257, "carart.js:1382 function"},
{(const void*)f295, "carart.js:1462 of4"},
{(const void*)f321, "carart.js:1544 seam"},
{(const void*)w354, "carart.js:1631 function"},
{(const void*)w362, "carart.js:1650 function"},
{(const void*)w363, "carart.js:1667 function"},
{(const void*)w463, "mould.js:35 quadraticCurveTo"},
{(const void*)w494, "germanykit.js:22 long"},
{(const void*)f529, "waterface.js:36 path4"},
{(const void*)w569, "germanydom.js:26 function"},
{(const void*)f579, "germanystation.js:116 chemist"},
{(const void*)f586, "alpsview.js:14 Y"},
{(const void*)w692, "road.js:128 function"},
{(const void*)w805, "road.js:203 function"},
{(const void*)f813, "road.js:219 list5"}, {(const void*)w813, "road.js:219 list5"},
{(const void*)w960, "figure.js:179 bubble"},
{(const void*)w1062, "fauna.js:138 R6"},
{(const void*)f1159, "roadside.js:20 mirrorAt"},
{(const void*)w1227, "roadstop.js:20 function"},
{(const void*)w1239, "roadstop.js:35 rect"},
{(const void*)w1427, "stationlocal.js:114 stop"},
{(const void*)g1526, "stationwild.js:12 function"}, {(const void*)w1526, "stationwild.js:12 function"},
{(const void*)w1672, "stationrest.js:16 function"},
{(const void*)w1738, "stationrest.js:71 function"},
{(const void*)f1753, "stationmoonrest.js:13 O2"},
{(const void*)w1841, "stationmoon.js:20 function"},
{(const void*)w1900, "stationway.js:29 function"},
{(const void*)f1950, "roadposts.js:6 shines"}, {(const void*)w1950, "roadposts.js:6 shines"},
{(const void*)w1968, "cloudpaint.js:210 f3"},
{(const void*)w1999, "clouds.js:271 function"},
{(const void*)w2087, "roadcut.js:39 function"},
{(const void*)w2189, "roadpaint.js:80 function"},
{(const void*)f2475, "roadview.js:731 zf"}, {(const void*)w2475, "roadview.js:731 zf"},
{(const void*)w2559, "roadview.js:889 lit"},
{(const void*)w2640, "roadview.js:320 function"},
{(const void*)w2725, "alpsvillage.js:34 function"},
{(const void*)f2734, "alpsland.js:50 dim15"}, {(const void*)w2734, "alpsland.js:50 dim15"},
{(const void*)f2811, "nevadaview.js:322 house2"},
{(const void*)f2885, "nevadaland.js:155 stripFronts"},
{(const void*)f2895, "nevadaland.js:168 r4"},
{(const void*)f2896, "nevadaland.js:168 tiles3"},
{(const void*)w2964, "nevadacity.js:161 function"},
{(const void*)f2976, "africahouses.js:31 l"},
{(const void*)f3033, "africaview.js:144 paint_"},
{(const void*)f3115, "asiaview.js:173 r4"},
{(const void*)w3207, "asiaplaces.js:137 function"},
{(const void*)f3244, "africaplaces.js:108 r4"}, {(const void*)w3244, "africaplaces.js:108 r4"},
{(const void*)f3255, "africaplaces.js:197 robed"},
{(const void*)f3356, "floridaplaces.js:133 fronts12"}, {(const void*)w3356, "floridaplaces.js:133 fronts12"},
{(const void*)f3401, "moontown.js:139 col"}, {(const void*)w3401, "moontown.js:139 col"},
{(const void*)f3419, "mooncity.js:31 one11"},
{(const void*)f3421, "mooncity.js:36 lift2"},
{(const void*)w3461, "mooncity.js:95 function"},
{(const void*)f3571, "mooncity.js:211 shell3"},
{(const void*)f3607, "moonsky.js:10 bent"},
{(const void*)w3728, "dreamview.js:131 function"},
{(const void*)f3763, "japankit.js:155 run9"},
{(const void*)f3794, "japantokyo.js:46 plan3"},
{(const void*)f3848, "japantokyo.js:142 r4"},
{(const void*)w4004, "japanroad.js:31 function"},
{(const void*)f4012, "japanlittles.js:41 strollers"},
{(const void*)w4017, "japancars.js:29 function"},
{(const void*)w4145, "earth.js:77 function"},
{(const void*)w4149, "earth.js:82 function"},
{(const void*)w4153, "earth.js:83 function"},
{(const void*)w4238, "gorge.js:82 function"},
{(const void*)f4261, "sown.js:7 sown"},
{(const void*)f4267, "sown.js:27 climbers"},
{(const void*)f4374, "portal.js:34 high4"},
{(const void*)f4382, "portal.js:54 lerp"},
{(const void*)f4419, "borewall.js:57 X"},
{(const void*)f4533, "stakes.js:5 band6"},
{(const void*)f4775, "lineup.js:10 lamps2"},
{(const void*)f4916, "gate.js:49 gateLamps"},
{(const void*)w4960, "cliffs.js:7 function"},
{(const void*)f4993, "wetland.js:20 r4"},
{(const void*)f5069, "solid.js:20 deep4"},
{(const void*)f5112, "solid.js:59 put7"}, {(const void*)w5112, "solid.js:59 put7"},
{(const void*)w5235, "solid.js:145 function"},
{(const void*)w5248, "solid.js:151 function"},
{(const void*)f5335, "rear.js:68 show2"},
{(const void*)f5396, "order.js:10 up6"},
{(const void*)f5416, "ground.js:33 withShort"}, {(const void*)w5416, "ground.js:33 withShort"},
{(const void*)w5432, "together.js:19 listen"},
{(const void*)f5666, "story.js:452 fall2"},
{(const void*)w5789, "career.js:326 function"},
{(const void*)f5813, "career.js:377 slow5"},
{(const void*)w5857, "career.js:535 function"},
{(const void*)w5916, "career.js:804 function"},
{(const void*)w6014, "shopcal.js:15 function"},
{(const void*)w6081, "shoprudy.js:53 function"},
{(const void*)w6124, "shopunder.js:33 view"},
{(const void*)w6133, "shopunder.js:39 function"},
{(const void*)w6141, "shopunder.js:49 function"},
{(const void*)w6243, "shopdrive.js:40 function"},
{(const void*)f6282, "shophome.js:53 sh4"}, {(const void*)w6282, "shophome.js:53 sh4"},
{(const void*)w6324, "shophome.js:71 function"},
{(const void*)w6366, "shopshed.js:130 function"},
{(const void*)w6469, "shopshed.js:259 at"},
{(const void*)w6545, "shoppaint.js:67 function"},
{(const void*)f6601, "shopacts.js:87 pipe4"}, {(const void*)w6601, "shopacts.js:87 pipe4"},
{(const void*)f6721, "shopbig.js:23 dx"},
{(const void*)w6731, "shopbig.js:34 function"},
{(const void*)f6734, "shopbig.js:39 clock5"}, {(const void*)w6734, "shopbig.js:39 clock5"},
{(const void*)w6759, "shopfilm.js:51 function"},
{(const void*)f6796, "careerfield.js:11 starters"},
{(const void*)w6850, "main.js:226 function"},
{(const void*)w7110, "draw.js:302 function"},
{(const void*)w7111, "draw.js:305 function"},
{(const void*)w7194, "dials2.js:94 back"},
{(const void*)w7240, "dials2.js:221 function"},
{(const void*)w7254, "dials2.js:263 function"},
{(const void*)w7304, "dials2.js:377 function"},
{(const void*)w7325, "dials2.js:425 live"},
{(const void*)f7396, "dials.js:95 rnd5"},
{(const void*)w7413, "dials.js:129 two6"},
{(const void*)w7479, "dials.js:260 live"},
{(const void*)w7540, "dials.js:383 function"},
{(const void*)w7625, "dials.js:509 place"},
{(const void*)w7674, "clocks.js:21 v"},
{(const void*)w7851, "ready.js:15 constructor"},
{(const void*)w7867, "noise.js:2 mix3"},
{(const void*)w7990, "loads.js:15 hauls"},
{(const void*)w7996, "loads.js:23 function"},
{(const void*)w8036, "threewheel.js:21 function"},
{(const void*)w8082, "traffic.js:16 function"},
{(const void*)w8123, "traffic.js:129 face"},
{(const void*)w8194, "traffic.js:267 function"},
{(const void*)w8196, "traffic.js:269 nose"},
{(const void*)w8237, "traffic.js:342 tape"},
{(const void*)w8238, "traffic.js:343 tops"},
{(const void*)w8246, "traffic.js:355 back"},
{(const void*)w8301, "traffic.js:465 face"},
{(const void*)w8313, "traffic.js:471 back"},
{(const void*)w8345, "traffic.js:518 nose"},
{(const void*)w8392, "traffic.js:612 front"},
{(const void*)w8642, "carart.js:1445 HAT"},
{(const void*)f8701, "young.js:8 tan"},
{(const void*)w8719, "young.js:24 rim"},
{(const void*)w8741, "young.js:243 front"},
{(const void*)w8863, "street.js:110 rear"},
{(const void*)w8946, "icons.js:227 bonnet"},
{(const void*)w8986, "icons.js:663 rear"},
{(const void*)w9039, "cars3.js:330 draw"},
{(const void*)w9107, "groupc.js:13 function"},
{(const void*)w9175, "hoods.js:79 draw"},
{(const void*)w9300, "eight.js:74 after"},
{(const void*)w9341, "cars2.js:40 function"},
{(const void*)w9511, "trains.js:6 n"},
{(const void*)w9514, "trains.js:7 n"},
{(const void*)w9673, "germanydom.js:11 spikes"},
{(const void*)w9687, "germanydom.js:42 function"},
{(const void*)w9835, "alpsview.js:7 function"},
{(const void*)w9887, "alpsview.js:84 waterfall"},
{(const void*)w9892, "alpsview.js:86 function"},
{(const void*)w10037, "germanysights.js:177 function"},
{(const void*)w10129, "germanyregions.js:7 winter"},
{(const void*)w10217, "germanylittles.js:113 wolves"},
{(const void*)w10219, "germanylittles.js:118 scouts"},
{(const void*)w10352, "roadhorn.js:13 pickWay"},
{(const void*)w10374, "roadhorn.js:68 function"},
{(const void*)w10467, "roadclose.js:79 horn"},
{(const void*)w10474, "roadclose.js:92 halts"},
{(const void*)w10513, "roadroom.js:29 others"},
{(const void*)f10572, "roadhand.js:96 ok2"},
{(const void*)w10631, "roadpast.js:67 drop"},
{(const void*)w10694, "traffic.js:112 step"},
{(const void*)w10741, "roadlamps.js:14 whiteAt"},
{(const void*)f10792, "roadage.js:90 far8"}, {(const void*)w10792, "roadage.js:90 far8"},
{(const void*)w10831, "roadage.js:150 earth"},
{(const void*)f10998, "fauna.js:13 f3"},
{(const void*)w11045, "roadbeasts.js:34 ridge"},
{(const void*)w11165, "stationroom.js:26 function"},
{(const void*)w11279, "roadstop.js:165 function"},
{(const void*)g11384, "stationplays.js:87 function"}, {(const void*)w11384, "stationplays.js:87 function"},
{(const void*)w11539, "stationlife.js:123 near3"},
{(const void*)w11709, "stationlife.js:267 ice"},
{(const void*)w11780, "shopthings.js:1 ENGINES"},
{(const void*)f12052, "wild.js:83 off3"},
{(const void*)w12171, "shopthings.js:27 tube"},
{(const void*)w12316, "shopwrecks.js:116 mesh2"},
{(const void*)w12360, "roaddust.js:30 put7"},
{(const void*)f12362, "roaddust.js:37 due2"},
{(const void*)w12364, "roaddust.js:43 burst"},
{(const void*)w12376, "roaddust.js:78 function"},
{(const void*)w12377, "roaddust.js:79 fine"},
{(const void*)w12381, "roaddust.js:82 paint"},
{(const void*)w12385, "roadpaint.js:6 clamp11"},
{(const void*)w12512, "roadview.js:166 landOf"},
{(const void*)w12557, "alpssights.js:53 fivetowers"},
{(const void*)w12649, "alpsland.js:8 jags"},
{(const void*)w12743, "alpslittles.js:27 chestnuts"},
{(const void*)w12754, "alpslittles.js:47 flagthrower"},
{(const void*)w12762, "alpslittles.js:58 roped"},
{(const void*)w12783, "alps.js:4 snowy4"},
{(const void*)w12905, "nevadaview.js:235 function"},
{(const void*)w12907, "nevadaview.js:237 pinnacle"},
{(const void*)w13022, "nevadaland.js:72 function"},
{(const void*)w13041, "nevadaland.js:142 function"},
{(const void*)w13143, "nevadasights.js:40 function"},
{(const void*)w13217, "nevadasights.js:127 radarhill"},
{(const void*)w13471, "nevadacity.js:144 over32"},
{(const void*)w13504, "africaplants.js:11 round9"},
{(const void*)w13562, "africahouses.js:10 floor5"},
{(const void*)f13603, "africalittles.js:39 r4"},
{(const void*)w13638, "africalittles.js:65 maizewomen"},
{(const void*)w13646, "africalittles.js:68 function"},
{(const void*)w13669, "africalittles.js:93 angler"},
{(const void*)w13699, "africaview.js:27 function"},
{(const void*)w13924, "asiaview.js:57 chir"},
{(const void*)w13929, "asiaview.js:63 banj"},
{(const void*)w13986, "asiaview.js:276 buddha"},
{(const void*)w14018, "asiaview.js:341 stool"},
{(const void*)w14142, "asiaplaces.js:197 function"},
{(const void*)w14224, "africaplaces.js:128 ringlight"},
{(const void*)w14244, "africaplaces.js:146 function"},
{(const void*)w14388, "asiabazaar.js:9 buyers2"},
{(const void*)w14389, "asiabazaar.js:9 function"},
{(const void*)w14395, "asiabazaar.js:15 fruit"},
{(const void*)w14468, "asia.js:15 deep2"},
{(const void*)w14615, "floridaview.js:212 waterslides"},
{(const void*)w14679, "floridaview.js:282 pickers"},
{(const void*)w14690, "floridaview.js:295 buoyqueue"},
{(const void*)w14707, "floridaplaces.js:7 dark3"},
{(const void*)w14784, "floridaplaces.js:194 function"},
{(const void*)w14910, "floridacity.js:44 function"},
{(const void*)w14920, "floridacity.js:60 function"},
{(const void*)w15030, "moonstamp.js:10 constructor"},
{(const void*)f15079, "moonstamp.js:82 r4"},
{(const void*)w15083, "moontown.js:11 charHall"},
{(const void*)w15389, "dreamview.js:95 matOf"},
{(const void*)w15397, "dreamview.js:107 function"},
{(const void*)w15491, "japankit.js:42 eve3"},
{(const void*)w15706, "japanplaces.js:81 function"},
{(const void*)w15739, "japanlittles.js:27 stand4"},
{(const void*)w15764, "japanlittles.js:61 function"},
{(const void*)w15770, "japanlittles.js:67 ricework"},
{(const void*)w15798, "japanlittles.js:92 policebox"},
{(const void*)w15856, "japanlittles.js:152 stopsign"},
{(const void*)w15860, "japancars.js:6 add9"},
{(const void*)f15873, "japancars.js:44 mat5"},
{(const void*)w15973, "stamps.js:11 constructor"},
{(const void*)w16037, "bridges.js:5 dim4"},
{(const void*)f16103, "roofs.js:45 e"},
{(const void*)w16118, "roofs.js:68 function"},
{(const void*)w16165, "rails.js:19 function"},
{(const void*)f16197, "rails.js:74 sh4"},
{(const void*)w16308, "sites.js:137 odds"},
{(const void*)w16335, "sites.js:157 reeds"},
{(const void*)f16411, "stop.js:14 d"},
{(const void*)w16437, "close.js:17 stone"},
{(const void*)w16441, "close.js:19 plant"},
{(const void*)f16571, "moon.js:117 Q6"},
{(const void*)f16590, "moon.js:131 rib"},
{(const void*)f16720, "moon.js:224 quad2"},
{(const void*)w16803, "meet.js:1 helper"},
{(const void*)w16838, "loose.js:44 spark"},
{(const void*)w16890, "scene.js:13 function"},
{(const void*)w16893, "scene.js:20 function"},
{(const void*)w16961, "scene.js:139 line10"},
{(const void*)w17006, "scene.js:198 function"},
{(const void*)f17058, "scene.js:236 open11"},
{(const void*)w17060, "scene.js:237 function"},
{(const void*)w17066, "scene.js:242 sow"},
{(const void*)w17241, "scene.js:464 ring7"},
{(const void*)w17325, "solid.js:4 function"},
{(const void*)w17367, "out.js:29 function"},
{(const void*)f17386, "out.js:60 zz"},
{(const void*)f17387, "out.js:60 bx4"},
{(const void*)w17469, "herd.js:7 beat"},
{(const void*)w17492, "moonview.js:7 constructor"},
{(const void*)w17543, "folk.js:21 outline"},
{(const void*)w17830, "cab.js:79 function"},
{(const void*)w17901, "scene.js:87 function"},
{(const void*)w17918, "scene.js:138 grab"},
{(const void*)w17964, "scene.js:286 playing"},
{(const void*)w18006, "scene.js:438 writes"},
{(const void*)w18051, "scene.js:618 helm"},
{(const void*)w18061, "scene.js:649 front"},
{(const void*)w18063, "scene.js:665 rings"},
{(const void*)f18177, "strip.js:38 m3"},
{(const void*)w18218, "order.js:4 function"},
{(const void*)w18290, "garage.js:66 function"},
{(const void*)w18343, "link.js:18 say"},
{(const void*)w18421, "rivals.js:136 gap"},
{(const void*)w18591, "crowd.js:278 function"},
{(const void*)w18597, "crowd.js:287 fade"},
{(const void*)w18708, "surroundlife.js:110 function"},
{(const void*)w18736, "surroundlife.js:140 function"},
{(const void*)w18767, "surroundlife.js:172 function"},
{(const void*)w18784, "surroundlife.js:191 function"},
{(const void*)w18811, "surroundlife.js:208 function"},
{(const void*)w18888, "surround.js:89 function"},
{(const void*)w18907, "surround.js:108 function"},
{(const void*)w18968, "surround.js:164 function"},
{(const void*)w19109, "station.js:127 function"},
{(const void*)w19111, "station.js:130 stopMusic"},
{(const void*)g19182, "radio.js:32 load"}, {(const void*)w19182, "radio.js:32 load"},
{(const void*)w19224, "announcer.js:55 on14"},
{(const void*)w19311, "announcer.js:128 function"},
{(const void*)w19401, "venue.js:43 function"},
{(const void*)w19673, "tour.js:5 function"},
{(const void*)w19753, "tour.js:196 beside"},
{(const void*)w19899, "hello.js:91 gauge"},
{(const void*)w19905, "pad.js:16 withMenu"},
{(const void*)w19923, "pad.js:39 function"},
{(const void*)w19926, "pad.js:47 clock"},
{(const void*)w20138, "story.js:200 lines"},
{(const void*)w20284, "story.js:437 none"},
{(const void*)w20285, "story.js:440 tease"},
{(const void*)w20504, "career.js:418 function"},
{(const void*)w20619, "career.js:557 function"},
{(const void*)w20663, "career.js:595 nosponsor"},
{(const void*)w20676, "career.js:613 function"},
{(const void*)w20705, "career.js:644 tyrePrice"},
{(const void*)f20982, "careerrun.js:76 add11"},
{(const void*)w21002, "careerrun.js:117 won"},
{(const void*)w21008, "careerrun.js:128 function"},
{(const void*)w21035, "shoprudy.js:62 function"},
{(const void*)w21054, "shoprudy.js:70 function"},
{(const void*)w21088, "shopcar.js:35 function"},
{(const void*)w21120, "shopmarta.js:44 function"},
{(const void*)w21127, "shopway.js:3 S23"},
{(const void*)w21131, "shopway.js:15 tugs"},
{(const void*)w21209, "shopollie.js:39 function"},
{(const void*)w21214, "shopollie.js:77 cups"},
{(const void*)w21235, "shopollie.js:100 function"},
{(const void*)w21259, "shopollie.js:109 function"},
{(const void*)w21325, "shopollie.js:184 function"},
{(const void*)w21331, "shopollie.js:186 at"},
{(const void*)w21361, "shophome.js:1 host"},
{(const void*)w21370, "shopdrive.js:1 DIM"},
{(const void*)w21386, "shopdrive.js:4 function"},
{(const void*)w21444, "shophome.js:28 function"},
{(const void*)w21447, "shophome.js:30 under10"},
{(const void*)w21490, "shophome.js:94 function"},
{(const void*)w21496, "shophome.js:97 function"},
{(const void*)w21599, "shopshed.js:57 function"},
{(const void*)w21605, "shopshed.js:59 function"},
{(const void*)w21631, "shopshed.js:98 hazy"},
{(const void*)w21640, "shopshed.js:101 function"},
{(const void*)w21727, "shopacts.js:185 whoFor"},
{(const void*)w21729, "shoplines.js:37 about"},
{(const void*)g21873, "shopvoice.js:36 load"}, {(const void*)w21873, "shopvoice.js:36 load"},
{(const void*)w21995, "shop.js:72 touch3"},
{(const void*)w22012, "shop.js:92 function"},
{(const void*)w22138, "shopdeal.js:104 function"},
{(const void*)w22174, "shopbig.js:67 title"},
{(const void*)w22228, "firstplaces.js:30 base"},
{(const void*)w22259, "firstplaces.js:101 place7"},
{(const void*)w22306, "firstevening.js:7 rng8"},
{(const void*)w22375, "firstevening.js:151 function"},
{(const void*)w22412, "firstevening.js:182 function"},
{(const void*)w22574, "weekcard.js:78 live"},
{(const void*)w22661, "weekcard.js:141 torch"},
{(const void*)w22673, "weekcard.js:147 function"},
{(const void*)w22676, "weekcard.js:149 kid"},
{(const void*)w22751, "weekcard.js:200 function"},
{(const void*)w22814, "storyart.js:60 function"},
{(const void*)w22857, "storyart.js:93 function"},
{(const void*)w22866, "storyart.js:96 tapetwo"},
{(const void*)w22935, "storyart.js:131 function"},
{(const void*)w23171, "storyart.js:231 function"},
{(const void*)w23206, "storyview.js:35 card"},
{(const void*)w23267, "roadpages.js:51 function"},
{(const void*)w23272, "roadpages.js:57 function"},
{(const void*)w23316, "roadcards.js:59 base10"},
{(const void*)w23318, "roadcards.js:59 function"},
{(const void*)w23400, "careerview.js:12 inUnits"},
{(const void*)w23467, "careerview.js:142 pics"},
{(const void*)w23600, "careerview.js:268 function"},
{(const void*)w23720, "main.js:239 stays"},
{(const void*)w23756, "main.js:282 function"},
{(const void*)w23818, "main.js:315 function"},
{(const void*)w23905, "main.js:414 main"},
{(const void*)w24102, "main.js:561 coursesIn"},
{(const void*)w24130, "main.js:592 function"},
{(const void*)w24216, "main.js:641 nav"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
