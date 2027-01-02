#include "game.hpp"
// function 10810
Value w72(const Call& c) { (void)c;   const double N8_9195 = num(c.fn->held_()[0]);  Value __9202 = c[0]; Value i_9203 = c[1]; 
double a2_9204 = (((num(add(i_9203, Value(0.5))) / N8_9195) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_9204) * 22.5) / 0.924)), Value(((std::sin(a2_9204) * 26.0) / 0.924))});
}
// function 23559
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_10494 = c.fn->held_()[0]; const Value r12_10491 = c.fn->held_()[1]; const Value p_10481 = c.fn->held_()[2]; const Value q2_10482 = c.fn->held_()[3]; const Value r0_10490 = c.fn->held_()[4];  Value A3_10529 = c[0]; Value i_10530 = c[1]; 
Value B14_10531 = element(L5_10494, ({ Value t3533 = add(i_10530, Value(1.0)); Jmod(num(t3533), num(lengthOf(L5_10494, SITE(1824)))); }));
const Value t3534 = listOf(f254(A3_10529, 1.0, r0_10490, r12_10491)); Value a0_10532 = element(t3534, 0.0); Value a1_10533 = element(t3534, 1.0); const Value t3535 = listOf(f254(B14_10531, (-1.0), r0_10490, r12_10491)); Value b0_10534 = element(t3535, 0.0); Value b1_10535 = element(t3535, 1.0); Value am_10536 = f255(A3_10529, 1.0); Value bm_10537 = f255(B14_10531, (-1.0));
if (truthy(({ const Value t3536 = am_10536; !truthy(t3536) ? t3536 : bm_10537; }))) {
{
double t2_10554 = ({ Value t3537 = am_10536; f256(t3537, a1_10533, bm_10537, b1_10535); });
if (((t2_10554 > 0.0) && (t2_10554 < 0.95))) {
{
(void)(a0_10532 = am_10536);
(void)(b0_10534 = bm_10537);
(void)(am_10536 = (bm_10537 = null));
}
}
}
}
Value ea_10538 = ({ const Value t3538 = am_10536; truthy(t3538) ? t3538 : a1_10533; }); Value eb_10539 = ({ const Value t3539 = bm_10537; truthy(t3539) ? t3539 : b1_10535; }); double ux_10540 = ({ Value t3540 = element(ea_10538, 0.0); (num(t3540) - num(element(a0_10532, 0.0))); }); double uy_10541 = ({ Value t3541 = element(ea_10538, 1.0); (num(t3541) - num(element(a0_10532, 1.0))); }); double t_10542 = ({ Value t3542 = a0_10532; f256(t3542, ea_10538, b0_10534, eb_10539); }); bool one11_10543 = ((t_10542 > 0.0) && (t_10542 < 0.95));
if (one11_10543) {
(void)(a0_10532 = (b0_10534 = listed({add(element(a0_10532, 0.0), Value((ux_10540 * t_10542))), add(element(a0_10532, 1.0), Value((uy_10541 * t_10542)))})));
}
double w_10544 = ({ double t3545 = ({ Value t3543 = element(b1_10535, 0.0); (num(t3543) - num(element(a1_10533, 0.0))); }); Jhypot(t3545, ({ Value t3544 = element(b1_10535, 1.0); (num(t3544) - num(element(a1_10533, 1.0))); })); }); double c2_10545 = Jmin(0.09, (w_10544 * 0.22));
Value p0_10547 = ({ Value t3547 = a0_10532; f258(t3547, ({ const Value t3546 = am_10536; truthy(t3546) ? t3546 : a1_10533; }), c2_10545); }); Value p1_10548 = f258(a1_10533, ({ const Value t3548 = am_10536; truthy(t3548) ? t3548 : a0_10532; }), c2_10545); Value p2_10549 = f258(b1_10535, ({ const Value t3549 = bm_10537; truthy(t3549) ? t3549 : b0_10534; }), c2_10545); Value p3_10550 = ({ Value t3551 = b0_10534; f258(t3551, ({ const Value t3550 = bm_10537; truthy(t3550) ? t3550 : b1_10535; }), c2_10545); }); double g0_10551 = ({ double t3553 = ({ Value t3552 = element(a1_10533, 1.0); std::atan2(num(t3552), num(element(a1_10533, 0.0))); }); (t3553 + (c2_10545 / num(r12_10491))); }); double g1_10552 = ({ double t3555 = ({ Value t3554 = element(b1_10535, 1.0); std::atan2(num(t3554), num(element(b1_10535, 0.0))); }); (t3555 - (c2_10545 / num(r12_10491))); });
(void)({ const Value t3556 = p_10481; ({ Arr* t3557 = array(1); spread(t3557, p0_10547); const Value t3557r = invoke(t3556, NM(326), SITE(1825), t3557->a, uint32_t(t3557->n)); keep(t3557); t3557r; }); });
if (truthy(am_10536)) {
{
(void)({ const Value t3558 = p_10481; ({ Arr* t3559 = array(1); spread(t3559, ({ Value t3560 = am_10536; f258(t3560, a0_10532, (c2_10545 * 0.5)); })); const Value t3559r = invoke(t3558, NM(276), SITE(1826), t3559->a, uint32_t(t3559->n)); keep(t3559); t3559r; }); });
(void)({ const Value t3561 = p_10481; ({ Arr* t3562 = array(2); spread(t3562, am_10536); spread(t3562, f258(am_10536, a1_10533, (c2_10545 * 0.5))); const Value t3562r = invoke(t3561, NM(327), SITE(1827), t3562->a, uint32_t(t3562->n)); keep(t3562); t3562r; }); });
}
}
(void)({ const Value t3563 = p_10481; ({ Arr* t3564 = array(1); spread(t3564, p1_10548); const Value t3564r = invoke(t3563, NM(276), SITE(1828), t3564->a, uint32_t(t3564->n)); keep(t3564); t3564r; }); });
(void)({ const Value t3565 = p_10481; ({ Arr* t3566 = array(3); spread(t3566, a1_10533); t3566->push(Value((num(r12_10491) * std::cos(g0_10551)))); t3566->push(Value((num(r12_10491) * std::sin(g0_10551)))); const Value t3566r = invoke(t3565, NM(327), SITE(1829), t3566->a, uint32_t(t3566->n)); keep(t3566); t3566r; }); });
double d_10553 = (g1_10552 - g0_10551);
while ((d_10553 < 0.0)) {
(void)(d_10553 = ({ double t3567 = d_10553; (t3567 + G.TAU6_678); }));
}
if ((d_10553 < 2.0)) {
(void)({ const Value t3568 = p_10481; ({ const Value t3569[] = {Value(0.0), Value(0.0), r12_10491, Value(g0_10551), Value((g0_10551 + d_10553))}; invoke(t3568, NM(275), SITE(1830), t3569, uint32_t(5)); }); });
}
(void)({ const Value t3570 = p_10481; ({ Arr* t3571 = array(2); spread(t3571, b1_10535); spread(t3571, p2_10549); const Value t3571r = invoke(t3570, NM(327), SITE(1831), t3571->a, uint32_t(t3571->n)); keep(t3571); t3571r; }); });
if (truthy(bm_10537)) {
{
(void)({ const Value t3572 = p_10481; ({ Arr* t3573 = array(1); spread(t3573, f258(bm_10537, b1_10535, (c2_10545 * 0.5))); const Value t3573r = invoke(t3572, NM(276), SITE(1832), t3573->a, uint32_t(t3573->n)); keep(t3573); t3573r; }); });
(void)({ const Value t3574 = p_10481; ({ Arr* t3575 = array(2); spread(t3575, bm_10537); spread(t3575, ({ Value t3576 = bm_10537; f258(t3576, b0_10534, (c2_10545 * 0.5)); })); const Value t3575r = invoke(t3574, NM(327), SITE(1833), t3575->a, uint32_t(t3575->n)); keep(t3575); t3575r; }); });
}
}
(void)({ const Value t3577 = p_10481; ({ Arr* t3578 = array(1); spread(t3578, p3_10550); const Value t3578r = invoke(t3577, NM(276), SITE(1834), t3578->a, uint32_t(t3578->n)); keep(t3578); t3578r; }); });
if (one11_10543) {
(void)({ const Value t3579 = p_10481; ({ Arr* t3580 = array(2); spread(t3580, a0_10532); spread(t3580, p0_10547); const Value t3580r = invoke(t3579, NM(327), SITE(1835), t3580->a, uint32_t(t3580->n)); keep(t3580); t3580r; }); });
} else {
{
Value k_10560 = ({ Value t3581 = b0_10534; f258(t3581, a0_10532, c2_10545); }); Value h4_10561 = ({ Value t3582 = a0_10532; f258(t3582, b0_10534, c2_10545); });
(void)({ const Value t3583 = p_10481; ({ Arr* t3584 = array(2); spread(t3584, b0_10534); spread(t3584, k_10560); const Value t3584r = invoke(t3583, NM(327), SITE(1836), t3584->a, uint32_t(t3584->n)); keep(t3584); t3584r; }); });
(void)({ const Value t3585 = p_10481; ({ Arr* t3586 = array(1); spread(t3586, h4_10561); const Value t3586r = invoke(t3585, NM(276), SITE(1837), t3586->a, uint32_t(t3586->n)); keep(t3586); t3586r; }); });
(void)({ const Value t3587 = p_10481; ({ Arr* t3588 = array(2); spread(t3588, a0_10532); spread(t3588, p0_10547); const Value t3588r = invoke(t3587, NM(327), SITE(1838), t3588->a, uint32_t(t3588->n)); keep(t3588); t3588r; }); });
}
}
(void)({ const Value t3589 = p_10481; invoke(t3589, NM(277), SITE(1839), nullptr, uint32_t(0)); });
if ((less(lengthOf(L5_10494, SITE(1840)), Value(14.0), 2) || (Jmod(num(i_10530), 2.0) == 0.0))) {
{
(void)({ const Value t3590 = q2_10482; ({ Arr* t3591 = array(1); spread(t3591, f253(A3_10529, Value(0.15), Value(0.0))); const Value t3591r = invoke(t3590, NM(326), SITE(1841), t3591->a, uint32_t(t3591->n)); keep(t3591); t3591r; }); });
(void)({ const Value t3592 = q2_10482; ({ Arr* t3593 = array(1); spread(t3593, f253(A3_10529, Value(0.95), get(A3_10529, NM(245), SITE(1842)))); const Value t3593r = invoke(t3592, NM(276), SITE(1843), t3593->a, uint32_t(t3593->n)); keep(t3593); t3593r; }); });
}
}
return undefined;
}
// lineTo 23627
Value w265(const Call& c) { (void)c;   const Value o_10591 = c.fn->held_()[0]; const double c2_10586 = num(c.fn->held_()[1]); const double d_10587 = num(c.fn->held_()[2]);  Value x_10595 = c[0]; Value y_10596 = c[1]; 
return ({ const Value t3689 = o_10591; ({ Arr* t3690 = array(1); spread(t3690, f263(x_10595, y_10596, c2_10586, d_10587)); const Value t3690r = invoke(t3689, NM(276), SITE(1895), t3690->a, uint32_t(t3690->n)); keep(t3690); t3690r; }); });
}
// function 23894
Value w285(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10723 = c.fn->held_()[0];  Value l_10734 = c[0]; 
return ({ const Value t3948 = ({ const Value t3947[] = {l_10734}; call(G.split_669, undefined, t3947, uint32_t(1)); }); ({ const Value t3949[] = {Value(function(w286, "", 1, {ax2_10723}, 2))}; invoke(t3948, NM(16), SITE(2040), t3949, uint32_t(1)); }); });
}
// function 24679
Value w337(const Call& c) { (void)c;   const Value z_11038 = c.fn->held_()[0]; const Value tone3_10796 = c.fn->held_()[1];  const Value t5219 = listOf(c[0]); Value t_11039 = element(t5219, 0.0); Value h4_11040 = element(t5219, 1.0); 
return ({ const Value t5220 = z_11038; ({ const Value t5221[] = {t_11039, ({ const Value t5222[] = {h4_11040}; call(tone3_10796, undefined, t5222, uint32_t(1)); })}; invoke(t5220, NM(45), SITE(3096), t5221, uint32_t(2)); }); });
}
// through 24769
Value f338(Value sp_11060, double r4_11061, Value blur3_11062, double turn8_11063, Value ctx_10778, Value tone3_10796, double u_10804, Value base11_10806, Value lv_10791, double fin2_10793, Value P15_10795) { Globals& G = *now_; 
Value m3_11064 = get(sp_11060, NM(346), SITE(3097)); Value line10_11068 = TX(397); bool fine2_11069 = ((r4_11061 * u_10804) > G.NEAR_677);

if (truthy(blur3_11062)) {
{
(void)({ const Value t5223 = ctx_10778; invoke(t5223, NM(119), SITE(3098), nullptr, uint32_t(0)); });
(void)({ const Value t5224 = ctx_10778; ({ const Value t5225[] = {Value(0.0), Value(0.0), Value((r4_11061 - num(get(m3_11064, NM(68), SITE(3099))))), Value(0.0), Value(G.TAU6_678)}; invoke(t5224, NM(275), SITE(3100), t5225, uint32_t(5)); }); });
(void)({ const Value t5227 = ({ const Value t5226[] = {(truthy(get(m3_11064, NM(347), SITE(3101))) ? TX(418) : f350(P15_10795))}; call(tone3_10796, undefined, t5226, uint32_t(1)); }); set(ctx_10778, NM(27), t5227, SITE(3102)); t5227; });
(void)({ const double t5228 = ((num(base11_10806) * (truthy(get(m3_11064, NM(347), SITE(3103))) ? 0.16 : 0.42)) * num(blur3_11062)); set(ctx_10778, NM(30), Value(t5228), SITE(3104)); t5228; });
(void)({ const Value t5229 = ctx_10778; invoke(t5229, NM(204), SITE(3105), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5230 = get(m3_11064, NM(349), SITE(3106)); !truthy(t5230) ? t5230 : Value(!truthy(element(get(m3_11064, NM(349), SITE(3107)), 2.0))); }))) {
(void)f343(m3_11064, fine2_11069, base11_10806, ctx_10778, line10_11068, lv_10791, tone3_10796, fin2_10793, blur3_11062, turn8_11063, u_10804);
}
if (truthy(get(m3_11064, NM(347), SITE(3108)))) {
{
(void)({ const Value t5231 = ctx_10778; invoke(t5231, NM(35), SITE(3109), nullptr, uint32_t(0)); });
(void)({ const Value t5232 = ctx_10778; ({ const Value t5233[] = {Value(r4_11061), Value(r4_11061)}; invoke(t5232, NM(188), SITE(3110), t5233, uint32_t(2)); }); });
(void)({ const Value t5235 = ({ const Value t5234[] = {TX(419)}; call(tone3_10796, undefined, t5234, uint32_t(1)); }); set(ctx_10778, NM(289), t5235, SITE(3111)); t5235; });
(void)({ const double t5237 = ({ double t5236 = (num(base11_10806) * (fine2_11069 ? 0.95 : 0.7)); (t5236 * (1.0 - (num(blur3_11062) * 0.9))); }); set(ctx_10778, NM(30), Value(t5237), SITE(3112)); t5237; });
if (equal(lv_10791, Value(2.0))) {
{
(void)({ const Value t5239 = ({ const Value t5238[] = {TX(420)}; call(tone3_10796, undefined, t5238, uint32_t(1)); }); set(ctx_10778, NM(289), t5239, SITE(3113)); t5239; });
(void)({ const double t5240 = (Jmax(0.62, (1.1 / u_10804)) / r4_11061); set(ctx_10778, NM(290), Value(t5240), SITE(3114)); t5240; });
(void)({ const Value t5241 = ctx_10778; ({ const Value t5242[] = {element(sp_11060, 0.0)}; invoke(t5241, NM(291), SITE(3115), t5242, uint32_t(1)); }); });
(void)({ const Value t5244 = ({ const Value t5243[] = {TX(419)}; call(tone3_10796, undefined, t5243, uint32_t(1)); }); set(ctx_10778, NM(289), t5244, SITE(3116)); t5244; });
}
}
(void)({ const double t5245 = (Jmax(0.3, (0.55 / u_10804)) / r4_11061); set(ctx_10778, NM(290), Value(t5245), SITE(3117)); t5245; });
(void)({ const Value t5246 = ctx_10778; ({ const Value t5247[] = {element(sp_11060, (fine2_11069 ? 0.0 : 1.0))}; invoke(t5246, NM(291), SITE(3118), t5247, uint32_t(1)); }); });
(void)({ const Value t5248 = ctx_10778; invoke(t5248, NM(40), SITE(3119), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5249 = ctx_10778; invoke(t5249, NM(35), SITE(3120), nullptr, uint32_t(0)); });
(void)({ const Value t5250 = ctx_10778; ({ const Value t5251[] = {Value(r4_11061), Value(r4_11061)}; invoke(t5250, NM(188), SITE(3121), t5251, uint32_t(2)); }); });
(void)({ const Value t5254 = f341(listed({({ const Value t5252[] = {f350(P15_10795), TX(309), Value(0.3)}; call(G.mix4_712, undefined, t5252, uint32_t(3)); }), f350(P15_10795), ({ const Value t5253[] = {f350(P15_10795), TX(365), Value(0.35)}; call(G.mix4_712, undefined, t5253, uint32_t(3)); })}), Value(1.0), ctx_10778, tone3_10796); set(ctx_10778, NM(27), t5254, SITE(3122)); t5254; });
(void)({ const double t5255 = (num(base11_10806) * (1.0 - (num(blur3_11062) * 0.85))); set(ctx_10778, NM(30), Value(t5255), SITE(3123)); t5255; });
(void)({ const Value t5256 = ctx_10778; ({ const Value t5257[] = {get(m3_11064, NM(136), SITE(3124)), TX(194)}; invoke(t5256, NM(204), SITE(3125), t5257, uint32_t(2)); }); });
(void)({ const Value t5260 = (less(({ const Value t5259[] = {f350(P15_10795)}; call(G.lumOf_722, undefined, t5259, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5258[] = {TX(421)}; call(tone3_10796, undefined, t5258, uint32_t(1)); }) : line10_11068); set(ctx_10778, NM(289), t5260, SITE(3126)); t5260; });
(void)({ const double t5261 = ((equal(lv_10791, Value(2.0)) ? 0.8 : 0.6) / (u_10804 * r4_11061)); set(ctx_10778, NM(290), Value(t5261), SITE(3127)); t5261; });
(void)({ const double t5263 = ({ double t5262 = (num(base11_10806) * 0.8); (t5262 * (1.0 - num(blur3_11062))); }); set(ctx_10778, NM(30), Value(t5263), SITE(3128)); t5263; });
(void)({ const Value t5264 = ctx_10778; ({ const Value t5265[] = {get(m3_11064, NM(136), SITE(3129))}; invoke(t5264, NM(291), SITE(3130), t5265, uint32_t(1)); }); });
(void)({ const Value t5266 = ctx_10778; invoke(t5266, NM(40), SITE(3131), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5267 = get(m3_11064, NM(349), SITE(3132)); !truthy(t5267) ? t5267 : element(get(m3_11064, NM(349), SITE(3133)), 2.0); }))) {
(void)f343(m3_11064, fine2_11069, base11_10806, ctx_10778, line10_11068, lv_10791, tone3_10796, fin2_10793, blur3_11062, turn8_11063, u_10804);
}
(void)f339(Value(function(w345, "", 0, {m3_11064, Value(r4_11061), base11_10806, ctx_10778, lv_10791, tone3_10796, line10_11068, Value(fine2_11069), P15_10795, Value(u_10804)}, 2)), ctx_10778, turn8_11063);
return undefined;
}
// burn 31523
Value f364(Value x_11221, Value list5_11222, Value t_11223, bool all6_11224, Value lamps4_11225) { Globals& G = *now_; 
if (!(({ Value t5712 = get(t_11223, NM(449), SITE(3445)); equal(t5712, ({ 0.0; undefined; })); }) || less(get(t_11223, NM(449), SITE(3446)), Value(0.0), 1))) {
return undefined;
}
for (Walk t5713(list5_11222); t5713.next();) { const Value t5714 = listOf(t5713.now()); Value what_11226 = element(t5714, 0.0); Value X_11227 = element(t5714, 1.0); Value y_11228 = element(t5714, 2.0); Value w_11229 = element(t5714, 3.0); Value h4_11230 = element(t5714, 4.0); Value c2_11231 = element(t5714, 5.0);
{
if ((!all6_11224 && !truthy(({ const Value t5715 = G.BURNS_866; const Value t5716 = element(t5715, what_11226); ({ const Value t5717[] = {t_11223, lamps4_11225}; call(t5716, t5715, t5717, uint32_t(2)); }); })))) {
continue;
}
double Y_11232 = (-num(y_11228)); double r4_11233 = (Jmax(num(w_11229), num(h4_11230)) * 1.5); Value v_11234 = element(G.LIT3_864, c2_11231); Value g_11235 = ({ const Value t5718 = x_11221; ({ const Value t5719[] = {X_11227, Value(Y_11232), Value(0.0), X_11227, Value(Y_11232), Value(r4_11233)}; invoke(t5718, NM(44), SITE(3447), t5719, uint32_t(6)); }); });
(void)({ const Value t5720 = g_11235; ({ const Value t5721[] = {Value(0.0), glue({TX(218), v_11234, TX(467)})}; invoke(t5720, NM(45), SITE(3448), t5721, uint32_t(2)); }); });
(void)({ const Value t5722 = g_11235; ({ const Value t5723[] = {Value(0.45), glue({TX(218), v_11234, TX(468)})}; invoke(t5722, NM(45), SITE(3449), t5723, uint32_t(2)); }); });
(void)({ const Value t5724 = g_11235; ({ const Value t5725[] = {Value(1.0), glue({TX(218), v_11234, TX(469)})}; invoke(t5724, NM(45), SITE(3450), t5725, uint32_t(2)); }); });
(void)({ const Value t5726 = g_11235; set(x_11221, NM(27), t5726, SITE(3451)); t5726; });
(void)({ const Value t5727 = x_11221; ({ const Value t5728[] = {Value((num(X_11227) - r4_11233)), Value((Y_11232 - r4_11233)), Value((2.0 * r4_11233)), Value((2.0 * r4_11233))}; invoke(t5727, NM(46), SITE(3452), t5728, uint32_t(4)); }); });
(void)({ const Value t5729 = glue({TX(470), v_11234, TX(22)}); set(x_11221, NM(27), t5729, SITE(3453)); t5729; });
double e_11236 = (Jmin(num(w_11229), num(h4_11230)) * 0.22); double a2_11237 = ((num(X_11227) - (num(w_11229) / 2.0)) + 0.12); double b_11238 = ((Y_11232 - (num(h4_11230) / 2.0)) + 0.12); double W9_11239 = (num(w_11229) - 0.24); double H7_11240 = (num(h4_11230) - 0.24);
(void)({ const Value t5730 = x_11221; invoke(t5730, NM(119), SITE(3454), nullptr, uint32_t(0)); });
(void)({ const Value t5731 = x_11221; ({ const Value t5732[] = {Value((a2_11237 + e_11236)), Value(b_11238)}; invoke(t5731, NM(326), SITE(3455), t5732, uint32_t(2)); }); });
(void)({ const Value t5733 = x_11221; ({ const Value t5734[] = {Value(((a2_11237 + W9_11239) - e_11236)), Value(b_11238)}; invoke(t5733, NM(276), SITE(3456), t5734, uint32_t(2)); }); });
(void)({ const Value t5735 = x_11221; ({ const Value t5736[] = {Value((a2_11237 + W9_11239)), Value((b_11238 + e_11236))}; invoke(t5735, NM(276), SITE(3457), t5736, uint32_t(2)); }); });
(void)({ const Value t5737 = x_11221; ({ const Value t5738[] = {Value((a2_11237 + W9_11239)), Value(((b_11238 + H7_11240) - e_11236))}; invoke(t5737, NM(276), SITE(3458), t5738, uint32_t(2)); }); });
(void)({ const Value t5739 = x_11221; ({ const Value t5740[] = {Value(((a2_11237 + W9_11239) - e_11236)), Value((b_11238 + H7_11240))}; invoke(t5739, NM(276), SITE(3459), t5740, uint32_t(2)); }); });
(void)({ const Value t5741 = x_11221; ({ const Value t5742[] = {Value((a2_11237 + e_11236)), Value((b_11238 + H7_11240))}; invoke(t5741, NM(276), SITE(3460), t5742, uint32_t(2)); }); });
(void)({ const Value t5743 = x_11221; ({ const Value t5744[] = {Value(a2_11237), Value(((b_11238 + H7_11240) - e_11236))}; invoke(t5743, NM(276), SITE(3461), t5744, uint32_t(2)); }); });
(void)({ const Value t5745 = x_11221; ({ const Value t5746[] = {Value(a2_11237), Value((b_11238 + e_11236))}; invoke(t5745, NM(276), SITE(3462), t5746, uint32_t(2)); }); });
(void)({ const Value t5747 = x_11221; invoke(t5747, NM(277), SITE(3463), nullptr, uint32_t(0)); });
(void)({ const Value t5748 = x_11221; invoke(t5748, NM(204), SITE(3464), nullptr, uint32_t(0)); });
(void)({ const Value t5749 = TX(471); set(x_11221, NM(27), t5749, SITE(3465)); t5749; });
(void)({ const Value t5750 = x_11221; ({ const Value t5751[] = {Value((num(X_11227) - (num(w_11229) * 0.22))), Value((Y_11232 - (num(h4_11230) * 0.24))), Value((num(w_11229) * 0.44)), Value((num(h4_11230) * 0.36))}; invoke(t5750, NM(46), SITE(3466), t5751, uint32_t(4)); }); });
}
}
return undefined;
}
// fillText 37925
Value w411(const Call& c) { (void)c; Value self = c.self;  const Value out10_11375 = c.fn->held_()[0]; const Value X_11372 = c.fn->held_()[1]; const Value Y_11373 = c.fn->held_()[2]; const Value own9_11376 = c.fn->held_()[3]; Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_11479 = c[0]; Value x_11480 = c[1]; Value y_11481 = c[2]; 
Value q2_11482 = f393(self, x_11480, y_11481, M7_11377);
Value e_11483 = f393(self, x_11480, add(y_11481, ({ const Value t6039 = ({ const Value t6035[] = {element(({ const Value t6038 = ({ const Value t6036 = regex(TX(497), ""); ({ const Value t6037[] = {get(self, NM(26), SITE(3645))}; invoke(t6036, NM(476), SITE(3646), t6037, uint32_t(1)); }); }); truthy(t6038) ? t6038 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(352), SITE(3644)), undefined, t6035, uint32_t(1)); }); truthy(t6039) ? t6039 : Value(10.0); })), M7_11377);
(void)({ const Value t6042 = ({ const Value t6041 = out10_11375; Value t6040 = get(t6041, NM(477), SITE(3647)); if (!truthy(t6040)) { t6040 = Value(array()); set(t6041, NM(477), t6040, SITE(3648)); } t6040; }); ({ const Value t6043[] = {listed({({ const Value t6044[] = {element(q2_11482, 0.0)}; call(X_11372, undefined, t6044, uint32_t(1)); }), ({ const Value t6045[] = {element(q2_11482, 1.0)}; call(Y_11373, undefined, t6045, uint32_t(1)); }), Value(std::fabs(({ Value t6048 = ({ const Value t6046[] = {element(e_11483, 1.0)}; call(Y_11373, undefined, t6046, uint32_t(1)); }); (num(t6048) - num(({ const Value t6047[] = {element(q2_11482, 1.0)}; call(Y_11373, undefined, t6047, uint32_t(1)); }))); })))})}; invoke(t6042, NM(2), SITE(3649), t6043, uint32_t(1)); }); });
(void)({ const Value t6049 = get(own9_11376, NM(33), SITE(3650)); ({ const Value t6050[] = {self, argumentsOf(c)}; invoke(t6049, NM(469), SITE(3651), t6050, uint32_t(2)); }); });
return undefined;
}
// function 47880
Value w658(const Call& c) { (void)c;   const Value x2_13448 = c.fn->held_()[0]; const Value len3_13447 = c.fn->held_()[1];  Value o_13449 = c[0]; 
return ({ const Value t10160 = get(o_13449, NM(418), SITE(6202)); !truthy(t10160) ? t10160 : Value(({ double t10159 = std::fabs((num(get(o_13449, NM(7), SITE(6203))) - num(x2_13448))); (t10159 < ((num(len3_13447) / 2.0) + 120.0)); })); });
}
// near14 47614
Value f705(Value id_13608, Box* N8_13171, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153) { 
double j_13609 = std::floor((num(id_13608) / num(N8_13171->v))); double i_13610 = (num(id_13608) - (j_13609 * num(N8_13171->v))); Value l_13611 = f699(Value(j_13609), journeys9_13163, JOURNEYS_13157, seed2_13153);
return (((i_13610 < 0.0) || less(Value(i_13610), lengthOf(l_13611, SITE(6342)), 3)) ? null : element(l_13611, i_13610));
}
// wished 47623
Value f709(Value c2_13616, Box* seed2_13153, Box* REG_13156, Box* journeys9_13163, Box* JOURNEYS_13157) { Globals& G = *now_; 
Value p_13618 = f707(c2_13616, journeys9_13163, JOURNEYS_13157, seed2_13153); Value pt_13619 = f710(p_13618, REG_13156); Value ct_13620 = f710(c2_13616, REG_13156); Value a2_13621 = (truthy(pt_13619) ? f708(f707(p_13618, journeys9_13163, JOURNEYS_13157, seed2_13153), REG_13156, seed2_13153) : f708(p_13618, REG_13156, seed2_13153)); Value b_13622 = (truthy(ct_13620) ? f708(f706(c2_13616, journeys9_13163, JOURNEYS_13157, seed2_13153), REG_13156, seed2_13153) : f708(c2_13616, REG_13156, seed2_13153));
Value far8_13625 = (truthy(ct_13620) ? f706(c2_13616, journeys9_13163, JOURNEYS_13157, seed2_13153) : (truthy(pt_13619) ? f707(p_13618, journeys9_13163, JOURNEYS_13157, seed2_13153) : c2_13616)); Value low9_13626 = ({ const Value t10341 = ({ const Value t10336 = f712(p_13618, REG_13156); truthy(t10336) ? t10336 : f712(c2_13616, REG_13156); }); truthy(t10341) ? t10341 : ({ const Value t10340 = ({ const Value t10337 = pt_13619; truthy(t10337) ? t10337 : ct_13620; }); !truthy(t10340) ? t10340 : ({ const Value t10339 = ({ const Value t10338 = f711(p_13618, REG_13156); truthy(t10338) ? t10338 : f711(c2_13616, REG_13156); }); truthy(t10339) ? t10339 : f711(far8_13625, REG_13156); }); }); });
if (truthy(low9_13626)) {
return Value((truthy(({ const Value t10347 = listed({p_13618, c2_13616, far8_13625}); ({ const Value t10348[] = {Value(function(w713, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2))}; invoke(t10347, NM(73), SITE(6369), t10348, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t10342[] = {seed2_13153->v, Value(32.0), get(c2_13616, NM(580), SITE(6362)), get(c2_13616, NM(532), SITE(6363))}; call(G.hash_268, undefined, t10342, uint32_t(4)); })))) : (truthy(({ const Value t10345 = listed({p_13618, c2_13616, far8_13625}); ({ const Value t10346[] = {Value(function(w714, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2))}; invoke(t10345, NM(73), SITE(6368), t10346, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t10343[] = {seed2_13153->v, Value(32.0), get(c2_13616, NM(580), SITE(6364)), get(c2_13616, NM(532), SITE(6365))}; call(G.hash_268, undefined, t10343, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t10344[] = {seed2_13153->v, Value(32.0), get(c2_13616, NM(580), SITE(6366)), get(c2_13616, NM(532), SITE(6367))}; call(G.hash_268, undefined, t10344, uint32_t(4)); })))))));
}
if (truthy(({ const Value t10349 = pt_13619; truthy(t10349) ? t10349 : ct_13620; }))) {
return ({ const Value t10350[] = {a2_13621, b_13622, Value((truthy(pt_13619) ? 0.53 : 0.47))}; call(G.mix3_265, undefined, t10350, uint32_t(3)); });
}
return Value((({ Value t10353 = get(p_13618, NM(199), SITE(6373)); equal(t10353, get(c2_13616, NM(199), SITE(6374))); }) ? (num(add(a2_13621, b_13622)) / 2.0) : (Jmin(num(a2_13621), num(b_13622)) + ({ double t10352 = std::fabs((num(a2_13621) - num(b_13622))); (t10352 * num(({ const Value t10351 = get((less(a2_13621, b_13622, 1) ? element(REG_13156->v, get(p_13618, NM(199), SITE(6370))) : element(REG_13156->v, get(c2_13616, NM(199), SITE(6371)))), NM(737), SITE(6372)); !t10351.none() ? t10351 : Value(0.42); }))); }))));
}
Value w709(const Call& c) { (void)c; Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f709(c[0], seed2_13153, REG_13156, journeys9_13163, JOURNEYS_13157)); }
// function 47634
Value w718(const Call& c) { (void)c;   Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13641 = c[0]; 
return f693(c2_13641, TX(594), REG_13156);
}
// ok2 47649
Value f729(Value q2_13663, Value p_13661) { 
return ({ const Value t10404 = p_13661; ({ const Value t10405[] = {Value(function(w730, "", 1, {q2_13663}, 2))}; invoke(t10404, NM(529), SITE(6401), t10405, uint32_t(1)); }); });
}
Value w729(const Call& c) { (void)c; const Value p_13661 = c.fn->held_()[0]; return Value(f729(c[0], p_13661)); }
// function 49527
Value w849(const Call& c) { (void)c;   const Value c2_14284 = c.fn->held_()[0];  const Value t11309 = listOf(c[0]); Value x_14346 = element(t11309, 0.0); Value y_14347 = element(t11309, 1.0); Value i_14348 = c[1]; 
return (truthy(i_14348) ? ({ const Value t11310 = c2_14284; ({ const Value t11311[] = {x_14346, y_14347}; invoke(t11310, NM(276), SITE(7119), t11311, uint32_t(2)); }); }) : ({ const Value t11312 = c2_14284; ({ const Value t11313[] = {x_14346, y_14347}; invoke(t11312, NM(326), SITE(7120), t11313, uint32_t(2)); }); }));
}
// pool4 51240
Value f905(double px3_14858, double py2_14859, double rx_14860, double ry_14861, Value col_14862, double A3_14863, Value c2_14848) { Globals& G = *now_; 
if ((A3_14863 < 0.01)) {
return undefined;
}
(void)({ const Value t12358 = c2_14848; invoke(t12358, NM(35), SITE(7975), nullptr, uint32_t(0)); });
(void)({ const Value t12359 = c2_14848; ({ const Value t12360[] = {Value(px3_14858), Value(py2_14859)}; invoke(t12359, NM(187), SITE(7976), t12360, uint32_t(2)); }); });
(void)({ const Value t12361 = c2_14848; ({ const Value t12362[] = {Value(1.0), Value((ry_14861 / rx_14860))}; invoke(t12361, NM(188), SITE(7977), t12362, uint32_t(2)); }); });
Value g_14864 = ({ const Value t12363 = c2_14848; ({ const Value t12364[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_14860)}; invoke(t12363, NM(44), SITE(7978), t12364, uint32_t(6)); }); });
(void)({ const Value t12365 = g_14864; ({ const Value t12366[] = {Value(0.0), ({ const Value t12367[] = {col_14862, Value(A3_14863)}; call(G.rgba_1696, undefined, t12367, uint32_t(2)); })}; invoke(t12365, NM(45), SITE(7979), t12366, uint32_t(2)); }); });
(void)({ const Value t12368 = g_14864; ({ const Value t12369[] = {Value(0.45), ({ const Value t12370[] = {col_14862, Value((A3_14863 * 0.42))}; call(G.rgba_1696, undefined, t12370, uint32_t(2)); })}; invoke(t12368, NM(45), SITE(7980), t12369, uint32_t(2)); }); });
(void)({ const Value t12371 = g_14864; ({ const Value t12372[] = {Value(1.0), ({ const Value t12373[] = {col_14862, Value(0.0)}; call(G.rgba_1696, undefined, t12373, uint32_t(2)); })}; invoke(t12371, NM(45), SITE(7981), t12372, uint32_t(2)); }); });
(void)({ const Value t12374 = g_14864; set(c2_14848, NM(27), t12374, SITE(7982)); t12374; });
(void)({ const Value t12375 = c2_14848; ({ const Value t12376[] = {Value((-rx_14860)), Value((-rx_14860)), Value((rx_14860 * 2.0)), Value((rx_14860 * 2.0))}; invoke(t12375, NM(46), SITE(7983), t12376, uint32_t(4)); }); });
(void)({ const Value t12377 = c2_14848; invoke(t12377, NM(40), SITE(7984), nullptr, uint32_t(0)); });
return undefined;
}
// lid 58192
Value w995(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value c2_15583 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value o_15592 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5]; const Value line10_15587 = c.fn->held_()[6]; const Value area6_15589 = c.fn->held_()[7];   
Value X_15616 = add(x_15594, Value(0.02)); double Y_15617 = (num(y_15595) - 0.15); Value q2_15618 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f992(listed({listed({X_15616, Value((Y_15617 + 0.06))}), listed({x_15594, y_15595})}), 0.014, undefined, line10_15587, c2_15583, w_15584);
(void)({ const Value t14249 = c2_15583; invoke(t14249, NM(119), SITE(9336), nullptr, uint32_t(0)); });
(void)({ const Value t14250 = q2_15618; ({ const Value t14251[] = {Value(function(w996, "", 2, {q2_15618, c2_15583, X_15616, Value(Y_15617)}, 2))}; invoke(t14250, NM(21), SITE(9337), t14251, uint32_t(1)); }); });
(void)({ const Value t14252 = c2_15583; ({ const Value t14253[] = {add(X_15616, element(element(q2_15618, 0.0), 0.0)), add(Value(Y_15617), element(element(q2_15618, 0.0), 1.0)), add(X_15616, Value((num(({ Value t14254 = element(element(q2_15618, 0.0), 0.0); add(t14254, element(element(q2_15618, 1.0), 0.0)); })) / 2.0))), Value((Y_15617 + (num(({ Value t14255 = element(element(q2_15618, 0.0), 1.0); add(t14255, element(element(q2_15618, 1.0), 1.0)); })) / 2.0)))}; invoke(t14252, NM(327), SITE(9338), t14253, uint32_t(4)); }); });
(void)({ const Value t14258 = ({ const Value t14256[] = {({ const Value t14257 = get(o_15592, NM(160), SITE(9339)); truthy(t14257) ? t14257 : TX(314); })}; call(tint4_15586, undefined, t14256, uint32_t(1)); }); set(c2_15583, NM(27), t14258, SITE(9340)); t14258; });
(void)({ const Value t14259 = c2_15583; invoke(t14259, NM(204), SITE(9341), nullptr, uint32_t(0)); });
if (less(w_15584, Value(0.12), 0)) {
{
(void)({ const Value t14260 = line10_15587; set(c2_15583, NM(289), t14260, SITE(9342)); t14260; });
(void)({ const double t14261 = (0.7 * num(w_15584)); set(c2_15583, NM(290), Value(t14261), SITE(9343)); t14261; });
(void)({ const Value t14262 = c2_15583; invoke(t14262, NM(291), SITE(9344), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14263[] = {listed({listed({add(X_15616, Value(0.04)), Value((Y_15617 + 0.06))}), listed({add(X_15616, Value(0.115)), Value((Y_15617 + 0.068))}), listed({add(X_15616, Value(0.142)), Value((Y_15617 - 0.03))}), listed({add(X_15616, Value(0.05)), Value((Y_15617 - 0.03))})}), ({ const Value t14264[] = {TX(803)}; call(tint4_15586, undefined, t14264, uint32_t(1)); }), Value(false)}; call(area6_15589, undefined, t14263, uint32_t(3)); });
return undefined;
}
// handfan 58397
Value w1045(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value it_15596 = c.fn->held_()[3];   
(void)({ const Value t14481[] = {listed({listed({x_15594, y_15595}), listed({add(x_15594, Value(0.2)), add(y_15595, Value(0.14))}), listed({add(x_15594, Value(0.06)), add(y_15595, Value(0.24))}), listed({Value((num(x_15594) - 0.06)), add(y_15595, Value(0.2))})}), it_15596}; call(area6_15589, undefined, t14481, uint32_t(2)); });
return undefined;
}
// side8 61717
Value f1188(double s3_16643, Value R6_16623, Value D11_16627) { Globals& G = *now_; 
Value e_16644 = Value(0.0);
for (Walk t18387(get(R6_16623, NM(154), SITE(11667))); t18387.next();) { const Value t18388 = listOf(t18387.now()); Value x2_16645 = element(t18388, 0.0); Value w_16646 = element(t18388, 2.0);
if (((s3_16643 < 0.0) ? less(x2_16645, D11_16627, 0) : less(add(x2_16645, w_16646), D11_16627, 1))) {
(void)(e_16644 = ({ const Value t18389[] = {e_16644, Value(((s3_16643 < 0.0) ? (num(D11_16627) - num(x2_16645)) : (num(add(x2_16645, w_16646)) - num(D11_16627))))}; call(G.max7_2072, undefined, t18389, uint32_t(2)); }));
}
}
return e_16644;
}
// pumps 62986
Value f1276(Value K2_17137, Value i_17138, Value B14_17139, Value T6_17140, Value look7_17141, Value me_17142) { Globals& G = *now_; 
const Value t19498 = K2_17137; needObject(t19498); Value c2_17143 = get(t19498, NM(186), SITE(12378)); Value css12_17144 = get(t19498, NM(479), SITE(12379)); Value L5_17145 = get(t19498, NM(207), SITE(12380)); const Value t19500 = listOf(({ const Value t19499 = get(look7_17141, NM(821), SITE(12381)); truthy(t19499) ? t19499 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T6_17140, NM(1089), SITE(12382))}); })); Value body3_17146 = element(t19500, 0.0); Value cap5_17147 = element(t19500, 1.0); Value stripe_17148 = ({ const Value t19502 = ({ const Value t19501[] = {get(K2_17137, NM(515), SITE(12383)), i_17138}; call(G.capColour_1253, undefined, t19501, uint32_t(2)); }); truthy(t19502) ? t19502 : cap5_17147; }); Value m3_17149 = get(B14_17139, NM(302), SITE(12384));
(void)({ const Value t19503 = B14_17139; ({ const Value t19504[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t19505 = T6_17140; ({ const Value t19506[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t19505, NM(892), SITE(12385), t19506, uint32_t(1)); }); }), Value(true)}; invoke(t19503, NM(120), SITE(12386), t19504, uint32_t(6)); }); });
Value rk_17150 = ({ const Value t19507[] = {get(get(get(K2_17137, NM(515), SITE(12387)), NM(104), SITE(12388)), NM(80), SITE(12389)), i_17138}; call(G.kindOf2_1242, undefined, t19507, uint32_t(2)); }); Value S44_17151 = element(G.SLABS_1177, rk_17150);
if (truthy(S44_17151)) {
(void)f1236(B14_17139, T6_17140, S44_17151);
}
Value own9_17152 = (truthy(S44_17151) ? Value(array()) : element(made(SHAPE(178), {listed({get(G.FLYING_1227, NM(407), SITE(12390))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_17150));
if (truthy(own9_17152)) {
{
for (Walk t19508(own9_17152); t19508.next();) { Value x_17153 = t19508.now();
{
if (equal(rk_17150, TX(534))) {
(void)({ const Value t19509 = B14_17139; ({ const Value t19510[] = {({ const Value t19515 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t19511 = G.FLYING_1227; ({ const Value t19512[] = {Value(12.0)}; invoke(t19511, NM(140), SITE(12391), t19512, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t19513 = G.FLYING_1227; ({ const Value t19514[] = {Value(12.0)}; invoke(t19513, NM(140), SITE(12392), t19514, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t19516[] = {Value(function(w1277, "", 1, {x_17153}, 2))}; invoke(t19515, NM(16), SITE(12393), t19516, uint32_t(1)); }); }), ({ const Value t19517 = T6_17140; ({ const Value t19518[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t19517, NM(892), SITE(12394), t19518, uint32_t(1)); }); })}; invoke(t19509, NM(509), SITE(12395), t19510, uint32_t(2)); }); });
} else {
(void)({ const Value t19519 = B14_17139; ({ const Value t19520[] = {Value((num(x_17153) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_17150, TX(524)) ? 4.42 : (num(({ const Value t19521 = G.FAMILY_1229; ({ const Value t19522[] = {Value(11.8)}; invoke(t19521, NM(140), SITE(12396), t19522, uint32_t(1)); }); })) - 0.14))), ({ const Value t19523 = T6_17140; ({ const Value t19524[] = {(equal(rk_17150, TX(524)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t19523, NM(892), SITE(12397), t19524, uint32_t(1)); }); })}; invoke(t19519, NM(120), SITE(12398), t19520, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_17150, TX(529))) {
for (Walk t19525(listed({Value((-num(get(G.PLANE_1244, NM(766), SITE(12399))))), get(G.PLANE_1244, NM(766), SITE(12400))})); t19525.next();) { Value x_17156 = t19525.now();
(void)({ const Value t19526 = B14_17139; ({ const Value t19527[] = {Value((num(x_17156) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_1244, NM(176), SITE(12401))) - 0.14)), ({ const Value t19528 = T6_17140; ({ const Value t19529[] = {G.PLASTER_1262}; invoke(t19528, NM(892), SITE(12402), t19529, uint32_t(1)); }); })}; invoke(t19526, NM(120), SITE(12403), t19527, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_17152) && !truthy(get(look7_17141, NM(294), SITE(12404)))) && !equal(rk_17150, TX(529)))) {
for (Walk t19530(({ const Value t19531 = get(look7_17141, NM(1098), SITE(12405)); truthy(t19531) ? t19531 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t19530.next();) { Value x_17157 = t19530.now();
{
double X_17158 = ({ double t19532 = (num(x_17157) * 0.99); (t19532 + (3.3 * (equal(x_17157, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_17150, TX(530)) && less(x_17157, Value(0.0), 0))) {
continue;
}
double w_17159 = (equal(rk_17150, TX(1106)) ? 0.34 : 0.26);
(void)({ const Value t19533 = B14_17139; ({ const Value t19534[] = {Value((X_17158 - (w_17159 / 2.0))), Value(0.14), Value(w_17159), Value((equal(rk_17150, TX(530)) ? (num(({ const Value t19535 = G.SWEPT_1243; ({ const Value t19536[] = {Value(X_17158), Value(14.0)}; invoke(t19535, NM(140), SITE(12406), t19536, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t19537 = T6_17140; ({ const Value t19538[] = {(equal(rk_17150, TX(1106)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t19539 = get(look7_17141, NM(766), SITE(12407)); truthy(t19539) ? t19539 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t19537, NM(892), SITE(12408), t19538, uint32_t(1)); }); })}; invoke(t19533, NM(120), SITE(12409), t19534, uint32_t(5)); }); });
}
}
}
{ double q2_17160 = 0.0;
for (; ({ double t19541 = q2_17160; less(Value(t19541), get(G.STOP_1423, NM(1099), SITE(12410)), 0); }); (q2_17160 = (q2_17160 + 1.0))) {
{
double x_17161 = ({ double t19543 = ({ double t19542 = q2_17160; (t19542 - ((num(get(G.STOP_1423, NM(1099), SITE(12411))) - 1.0) / 2.0)); }); (t19543 * num(get(G.STOP_1423, NM(359), SITE(12412)))); }); Value on14_17162 = ({ const Value t19546 = ({ const Value t19545 = me_17142; !truthy(t19545) ? t19545 : Value(({ Value t19544 = get(me_17142, NM(1107), SITE(12413)); equal(t19544, Value(q2_17160)); })); }); !truthy(t19546) ? t19546 : Value((((equal(get(me_17142, NM(754), SITE(12414)), TX(40)) || equal(get(me_17142, NM(754), SITE(12415)), TX(1107))) || equal(get(me_17142, NM(754), SITE(12416)), TX(490))) || equal(get(me_17142, NM(754), SITE(12417)), TX(1108)))); }); Value at19_17163 = ({ const Value t19547 = on14_17162; !truthy(t19547) ? t19547 : Value(!equal(get(me_17142, NM(754), SITE(12418)), TX(40))); });
if (equal(rk_17150, TX(1109))) {
(void)f1238(K2_17137, B14_17139, T6_17140, x_17161, q2_17160, at19_17163);
} else {
if (truthy(element(G.OLDPUMP_1178, rk_17150))) {
(void)({ const Value t19548[] = {K2_17137, B14_17139, T6_17140, Value(x_17161), element(G.OLDPUMP_1178, rk_17150), Value(q2_17160)}; call(G.oldPump_7522, undefined, t19548, uint32_t(6)); });
} else {
if (truthy(({ const Value t19549 = get(look7_17141, NM(1108), SITE(12419)); !truthy(t19549) ? t19549 : Value(!truthy(S44_17151)); }))) {
{
(void)({ const Value t19550 = look7_17141; ({ const Value t19551[] = {K2_17137, i_17138, B14_17139, T6_17140, Value(x_17161), on14_17162, at19_17163}; invoke(t19550, NM(1108), SITE(12420), t19551, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t19552 = B14_17139; ({ const Value t19553[] = {Value((x_17161 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t19554 = T6_17140; ({ const Value t19555[] = {body3_17146}; invoke(t19554, NM(892), SITE(12421), t19555, uint32_t(1)); }); })}; invoke(t19552, NM(120), SITE(12422), t19553, uint32_t(5)); }); });
(void)({ const Value t19556 = B14_17139; ({ const Value t19557[] = {Value((x_17161 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t19558[] = {({ const Value t19559 = T6_17140; ({ const Value t19560[] = {stripe_17148}; invoke(t19559, NM(892), SITE(12423), t19560, uint32_t(1)); }); })}; call(css12_17144, undefined, t19558, uint32_t(1)); }), Value(false)}; invoke(t19556, NM(120), SITE(12424), t19557, uint32_t(6)); }); });
(void)({ const Value t19561 = B14_17139; ({ const Value t19562[] = {Value((x_17161 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t19563[] = {({ const Value t19564 = K2_17137; ({ const Value t19565[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t19566 = L5_17145; ({ const Value t19567[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t19566, NM(220), SITE(12425), t19567, uint32_t(4)); }); })}; invoke(t19564, NM(480), SITE(12426), t19565, uint32_t(3)); }); }), Value(0.9)}; call(css12_17144, undefined, t19563, uint32_t(2)); }), Value(false)}; invoke(t19561, NM(120), SITE(12427), t19562, uint32_t(6)); }); });
(void)({ const Value t19568 = B14_17139; ({ const Value t19569[] = {Value((x_17161 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19570[] = {({ const Value t19571 = T6_17140; ({ const Value t19572[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19571, NM(892), SITE(12428), t19572, uint32_t(1)); }); })}; call(css12_17144, undefined, t19570, uint32_t(1)); }), Value(false)}; invoke(t19568, NM(120), SITE(12429), t19569, uint32_t(6)); }); });
(void)({ const Value t19573 = B14_17139; ({ const Value t19574[] = {Value((x_17161 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19575[] = {({ const Value t19576 = T6_17140; ({ const Value t19577[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19576, NM(892), SITE(12430), t19577, uint32_t(1)); }); })}; call(css12_17144, undefined, t19575, uint32_t(1)); }), Value(false)}; invoke(t19573, NM(120), SITE(12431), t19574, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t19583 = ({ const Value t19579 = ({ const bool t19578 = !truthy(get(look7_17141, NM(1108), SITE(12432))); t19578 ? Value(t19578) : S44_17151; }); !truthy(t19579) ? t19579 : Value(!equal(rk_17150, TX(1109))); }); !truthy(t19583) ? t19583 : ({ const Value t19582 = ({ const Value t19581 = ({ const Value t19580 = me_17142; !truthy(t19580) ? t19580 : Value(!equal(get(me_17142, NM(754), SITE(12433)), TX(490))); }); !truthy(t19581) ? t19581 : Value(!equal(get(me_17142, NM(754), SITE(12434)), TX(1108))); }); truthy(t19582) ? t19582 : Value(!truthy(on14_17162)); }); }))) {
(void)({ const Value t19584 = B14_17139; ({ const Value t19585[] = {listed({listed({listed({Value((x_17161 + 0.42)), Value(1.35)}), listed({Value((x_17161 + 0.62)), Value(0.5)}), listed({Value((x_17161 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t19584, NM(210), SITE(12435), t19585, uint32_t(3)); }); });
}
double shown3_17164 = (1.0 - num(({ const Value t19586[] = {({ const Value t19587 = get(get(K2_17137, NM(268), SITE(12436)), NM(450), SITE(12437)); truthy(t19587) ? t19587 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t19586, uint32_t(3)); })));
if ((shown3_17164 < 0.02)) {
continue;
}
(void)({ const Value t19588 = c2_17143; invoke(t19588, NM(35), SITE(12438), nullptr, uint32_t(0)); });
(void)({ const Value t19589 = c2_17143; const Value t19591 = get(t19589, NM(30), SITE(12439)); const double t19592 = (num(t19591) * shown3_17164); set(t19589, NM(30), Value(t19592), SITE(12440)); t19592; });
(void)({ const Value t19593 = c2_17143; invoke(t19593, NM(119), SITE(12441), nullptr, uint32_t(0)); });
(void)({ const Value t19594 = c2_17143; ({ const Value t19595[] = {({ const Value t19596 = B14_17139; ({ const Value t19597[] = {Value(x_17161)}; invoke(t19596, NM(481), SITE(12442), t19597, uint32_t(1)); }); }), ({ const Value t19598 = B14_17139; ({ const Value t19599[] = {Value(2.32), Value(x_17161)}; invoke(t19598, NM(485), SITE(12443), t19599, uint32_t(2)); }); }), Value((0.33 * num(m3_17149))), Value(0.0), Value(7.0)}; invoke(t19594, NM(275), SITE(12444), t19595, uint32_t(5)); }); });
(void)({ const Value t19605 = (truthy(at19_17163) ? ({ const Value t19600[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_17144, undefined, t19600, uint32_t(1)); }) : (truthy(on14_17162) ? ({ const Value t19601[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_17144, undefined, t19601, uint32_t(1)); }) : ({ const Value t19602[] = {({ const Value t19603 = K2_17137; ({ const Value t19604[] = {get(L5_17145, NM(104), SITE(12445)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t19603, NM(480), SITE(12446), t19604, uint32_t(3)); }); })}; call(css12_17144, undefined, t19602, uint32_t(1)); }))); set(c2_17143, NM(27), t19605, SITE(12447)); t19605; });
(void)({ const Value t19606 = c2_17143; invoke(t19606, NM(204), SITE(12448), nullptr, uint32_t(0)); });
(void)({ const Value t19607 = get(T6_17140, NM(190), SITE(12449)); set(c2_17143, NM(289), t19607, SITE(12450)); t19607; });
(void)({ const double t19608 = 0.9; set(c2_17143, NM(290), Value(t19608), SITE(12451)); t19608; });
(void)({ const Value t19609 = c2_17143; invoke(t19609, NM(291), SITE(12452), nullptr, uint32_t(0)); });
(void)({ const Value t19610 = B14_17139; ({ const Value t19611[] = {Value(toStr(Value((q2_17160 + 1.0)))), Value(x_17161), Value((2.32 - 0.15)), Value(0.5), ({ const Value t19612[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_17144, undefined, t19612, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t19610, NM(39), SITE(12453), t19611, uint32_t(7)); }); });
(void)({ const Value t19613 = c2_17143; invoke(t19613, NM(40), SITE(12454), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 63721
Value w1311(const Call& c) { (void)c;   const Value look7_17268 = c.fn->held_()[0]; const Value P15_17269 = c.fn->held_()[1]; const Value r4_17270 = c.fn->held_()[2];  Value K3_17317 = c[0]; Value B14_17318 = c[1]; 
return f1336(K3_17317, B14_17318, look7_17268, P15_17269, r4_17270);
}
// function 64416
Value w1387(const Call& c) { (void)c;     Value a2_17587 = c[0]; 
return ({ const Value t21056 = a2_17587; ({ const Value t21057[] = {Value(1.0)}; invoke(t21056, NM(143), SITE(13291), t21057, uint32_t(1)); }); });
}
// function 64565
Value w1414(const Call& c) { (void)c;     Value b_17643 = c[0]; 
return Value(({ const double t21381 = (-1.0); set(b_17643, NM(370), Value(t21381), SITE(13510)); t21381; }));
}
// function 64927
Value w1475(const Call& c) { (void)c;   const Value S44_17759 = c.fn->held_()[0];  Value c2_17767 = c[0]; 
return Value(({ const double t22140 = (truthy(({ const Value t22138 = S44_17759; ({ const Value t22139[] = {Value(0.7)}; invoke(t22138, NM(124), SITE(14051), t22139, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_17767, NM(1006), Value(t22140), SITE(14052)); t22140; }));
}
// function 65442
Value w1558(const Call& c) { (void)c;   const Value S44_17939 = c.fn->held_()[0];  Value b_17942 = c[0]; Value i_17943 = c[1]; 
return ({ const Value t23341 = b_17942; ({ const Value t23342[] = {({ Value t23343 = add(get(S44_17939, NM(7), SITE(14817)), Value(1.5)); add(t23343, Value((num(i_17943) * 0.7))); }), get(S44_17939, NM(522), SITE(14818))}; invoke(t23341, NM(1136), SITE(14819), t23342, uint32_t(2)); }); });
}
// function 65443
Value w1559(const Call& c) { (void)c;     Value b_17944 = c[0]; 
return Value(({ const double t23344 = (-1.0); set(b_17944, NM(370), Value(t23344), SITE(14820)); t23344; }));
}
// function 65767
static Sleeper g1595(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18029 = c.fn->held_()[0]; const Value l_18032 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24041 = S44_18029; ({ const Value t24042[] = {Value(1.4)}; invoke(t24041, NM(859), SITE(15318), t24042, uint32_t(1)); }); })});
(void)({ const Value t24043 = l_18032; ({ const Value t24044[] = {Value(function(w1596, "", 1, {}, 2))}; invoke(t24043, NM(21), SITE(15319), t24044, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24045 = S44_18029; ({ Arr* t24046 = array(1); spread(t24046, ({ const Value t24047 = l_18032; ({ const Value t24048[] = {Value(function(w1597, "", 1, {S44_18029}, 2))}; invoke(t24047, NM(16), SITE(15320), t24048, uint32_t(1)); }); })); const Value t24046r = invoke(t24045, NM(292), SITE(15321), t24046->a, uint32_t(t24046->n)); keep(t24046); t24046r; }); })});
(void)({ const Value t24049 = l_18032; ({ const Value t24050[] = {Value(function(w1598, "", 1, {}, 2))}; invoke(t24049, NM(21), SITE(15322), t24050, uint32_t(1)); }); });
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 67926
static Sleeper g1831(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18680 = c[0]; Value a2_18681 = c[1]; Value car3_18682 = c[2]; 
(void)({ const Value t28401 = S44_18680; ({ const Value t28402[] = {TX(1566), Value((-18.0)), a2_18681}; invoke(t28401, NM(1122), SITE(18206), t28402, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28403 = a2_18681; ({ const Value t28404[] = {TX(1567), ({ const Value t28405 = S44_18680; ({ const Value t28406[] = {Value(4.0), Value(9.0)}; invoke(t28405, NM(126), SITE(18207), t28406, uint32_t(2)); }); }), made(SHAPE(273), {Value((-1.0))})}; invoke(t28403, NM(1140), SITE(18208), t28404, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28407 = a2_18681; ({ const Value t28408[] = {TX(637), Value(2.0), made(SHAPE(182), {TX(1231)})}; invoke(t28407, NM(1140), SITE(18209), t28408, uint32_t(3)); }); })});
if (truthy(({ const Value t28409 = S44_18680; ({ const Value t28410[] = {Value(0.4)}; invoke(t28409, NM(124), SITE(18210), t28410, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28411 = a2_18681; ({ const Value t28412[] = {TX(1446), Value(2.0)}; invoke(t28411, NM(1140), SITE(18211), t28412, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69308
Value w1871(const Call& c) { (void)c;   const Value S44_18806 = c.fn->held_()[0]; const Value p_18812 = c.fn->held_()[1];  Value a2_18813 = c[0]; Value i_18814 = c[1]; 
return ({ const Value t29252 = Value(function(w1872, "", 0, {S44_18806, i_18814, a2_18813, p_18812}, 0)); call(t29252, undefined, nullptr, uint32_t(0)); });
}
// function 69387
static Sleeper g1878(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18840 = c[0]; 
Value t_18841 = ({ const Value t29421 = S44_18840; ({ const Value t29422[] = {TX(1346), TX(13)}; invoke(t29421, NM(1138), SITE(18876), t29422, uint32_t(2)); }); }); Value l_18842 = ({ const Value t29423[] = {S44_18840, listed({TX(1123), TX(1372), TX(1122)}), Value(3.0)}; call(G.group5_2188, undefined, t29423, uint32_t(3)); });
(void)({ const Value t29424 = ({ 0.0; undefined; }); set(t_18841, NM(84), t29424, SITE(18877)); t29424; });
(void)({ const Value t29425 = TX(1780); set(t_18841, NM(906), t29425, SITE(18878)); t29425; });
(void)({ const Value t29426 = l_18842; ({ const Value t29427[] = {Value(function(w1879, "", 1, {}, 2))}; invoke(t29426, NM(21), SITE(18879), t29427, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29428 = S44_18840; ({ Arr* t29429 = array(2); t29429->push(({ const Value t29430 = t_18841; ({ const Value t29431[] = {add(get(S44_18840, NM(7), SITE(18880)), Value(2.2)), get(S44_18840, NM(522), SITE(18881))}; invoke(t29430, NM(1136), SITE(18882), t29431, uint32_t(2)); }); })); spread(t29429, ({ const Value t29432 = l_18842; ({ const Value t29433[] = {Value(function(w1880, "", 2, {S44_18840}, 2))}; invoke(t29432, NM(16), SITE(18883), t29433, uint32_t(1)); }); })); const Value t29429r = invoke(t29428, NM(292), SITE(18884), t29429->a, uint32_t(t29429->n)); keep(t29429); t29429r; }); })});
(void)({ const double t29434 = (-1.0); set(t_18841, NM(370), Value(t29434), SITE(18885)); t29434; });
(void)({ const Value t29435 = l_18842; ({ const Value t29436[] = {Value(function(w1881, "", 1, {}, 2))}; invoke(t29435, NM(21), SITE(18886), t29436, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29437 = S44_18840; ({ Arr* t29438 = array(2); t29438->push(({ const Value t29439 = t_18841; ({ const Value t29440[] = {TX(635), Value(4.0)}; invoke(t29439, NM(1140), SITE(18887), t29440, uint32_t(2)); }); })); spread(t29438, ({ const Value t29441 = l_18842; ({ const Value t29442[] = {Value(function(w1882, "", 1, {}, 2))}; invoke(t29441, NM(16), SITE(18888), t29442, uint32_t(1)); }); })); const Value t29438r = invoke(t29437, NM(292), SITE(18889), t29438->a, uint32_t(t29438->n)); keep(t29438); t29438r; }); })});
(void)(co_await Each{({ const Value t29443[] = {S44_18840, t_18841, add(get(S44_18840, NM(7), SITE(18890)), Value(0.6)), Value(0.12)}; call(G.bound_7569, undefined, t29443, uint32_t(4)); })});
(void)({ const double t29444 = (-1.0); set(t_18841, NM(370), Value(t29444), SITE(18891)); t29444; });
for (Walk t29445(l_18842); t29445.next();) { Value a2_18848 = t29445.now();
{
Value x_18849 = get(a2_18848, NM(7), SITE(18892));
(void)(co_await Each{({ const Value t29446[] = {S44_18840, a2_18848, add(x_18849, Value(1.6)), ({ const Value t29447 = S44_18840; ({ const Value t29448[] = {Value(0.3), Value(0.9)}; invoke(t29447, NM(126), SITE(18893), t29448, uint32_t(2)); }); })}; call(G.bound_7569, undefined, t29446, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29449 = a2_18848; ({ const Value t29450[] = {({ const Value t29451 = S44_18840; ({ const Value t29452[] = {TX(1264), TX(1386), TX(1183)}; invoke(t29451, NM(1137), SITE(18894), t29452, uint32_t(3)); }); }), Value(1.6)}; invoke(t29449, NM(1140), SITE(18895), t29450, uint32_t(2)); }); })});
(void)({ const double t29453 = (-1.0); set(a2_18848, NM(370), Value(t29453), SITE(18896)); t29453; });
(void)(co_await Each{({ const Value t29454 = a2_18848; ({ const Value t29455[] = {x_18849, get(S44_18840, NM(522), SITE(18897))}; invoke(t29454, NM(1136), SITE(18898), t29455, uint32_t(2)); }); })});
(void)({ const double t29456 = 1.0; set(a2_18848, NM(370), Value(t29456), SITE(18899)); t29456; });
}
}
(void)({ const Value t29457 = S44_18840; ({ const Value t29458[] = {TX(1184), Value((-20.0)), element(l_18842, 0.0)}; invoke(t29457, NM(1122), SITE(18900), t29458, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29459 = S44_18840; ({ Arr* t29460 = array(2); t29460->push(({ const Value t29461 = t_18841; ({ const Value t29462[] = {TX(1265), Value(2.0)}; invoke(t29461, NM(1140), SITE(18901), t29462, uint32_t(2)); }); })); spread(t29460, ({ const Value t29463 = l_18842; ({ const Value t29464[] = {Value(function(w1883, "", 1, {}, 2))}; invoke(t29463, NM(16), SITE(18902), t29464, uint32_t(1)); }); })); const Value t29460r = invoke(t29459, NM(292), SITE(18903), t29460->a, uint32_t(t29460->n)); keep(t29460); t29460r; }); })});
(void)(co_await Each{({ const Value t29465 = S44_18840; ({ Arr* t29466 = array(2); t29466->push(({ const Value t29467 = t_18841; ({ const Value t29468[] = {Value(1.0)}; invoke(t29467, NM(143), SITE(18904), t29468, uint32_t(1)); }); })); spread(t29466, ({ const Value t29469 = l_18842; ({ const Value t29470[] = {Value(function(w1884, "", 1, {}, 2))}; invoke(t29469, NM(16), SITE(18905), t29470, uint32_t(1)); }); })); const Value t29466r = invoke(t29465, NM(292), SITE(18906), t29466->a, uint32_t(t29466->n)); keep(t29466); t29466r; }); })});
co_return undefined;
}
Value w1878(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1878(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 74860
Value w2012(const Call& c) { (void)c;     Value q2_20136 = c[0]; 
return get(q2_20136, NM(117), SITE(20901));
}
// function 80389
Value w2209(const Call& c) { (void)c;     Value q2_21466 = c[0]; 
return Value((f2202(q2_21466) && f2200(q2_21466)));
}
// h4 82187
Value f2280(double q2_22186, Value world_22177, double n3_22182) { Globals& G = *now_; 
return ({ const Value t35952[] = {get(world_22177, NM(516), SITE(22938)), Value(q2_22186), Value(n3_22182)}; call(G.hash_268, undefined, t35952, uint32_t(3)); });
}
// top3 82576
Value f2286(double up6_22516, double sh4_22517, Box* c2_22187, Value P16_22500, double Y2_22495, double nn_22499, double q2_22497, Value world_22189, Box* i_22491) { 
(void)({ const Value t37472 = c2_22187->v; ({ const Value t37473[] = {add(element(P16_22500, 0.0), Value(sh4_22517)), Value(Y2_22495)}; invoke(t37472, NM(326), SITE(24032), t37473, uint32_t(2)); }); });
double y02_22518 = Y2_22495;
{ double j_22519 = 1.0;
for (; (j_22519 <= nn_22499); (j_22519 = (j_22519 + 1.0))) {
{
double u_22520 = ((j_22519 - 0.5) / nn_22499); double env_22521 = Jpow(std::sin((M_PI * u_22520)), 0.7); double hj_22522 = (((q2_22497 * env_22521) * (0.5 + (1.15 * num(f2285((30.0 + j_22519), world_22189, i_22491))))) * up6_22516); double y12_22523 = ((j_22519 == nn_22499) ? Y2_22495 : (Y2_22495 - ({ double t37475 = ((q2_22497 * up6_22516) * Jpow(std::sin(((M_PI * j_22519) / nn_22499)), 0.8)); (t37475 * (0.28 + (0.4 * num(f2285((50.0 + j_22519), world_22189, i_22491))))); }))); Value a3_22524 = add(element(P16_22500, (j_22519 - 1.0)), Value(sh4_22517)); Value b1_22525 = add(element(P16_22500, j_22519), Value(sh4_22517)); double yt_22526 = (Jmin(y02_22518, y12_22523) - (hj_22522 * 0.62));
(void)({ const Value t37476 = c2_22187->v; ({ const Value t37477[] = {Value((num(a3_22524) - ((num(b1_22525) - num(a3_22524)) * 0.06))), Value(yt_22526), add(b1_22525, Value(((num(b1_22525) - num(a3_22524)) * 0.06))), Value(yt_22526), b1_22525, Value(y12_22523)}; invoke(t37476, NM(338), SITE(24033), t37477, uint32_t(6)); }); });
(void)(y02_22518 = y12_22523);
}
} }
return undefined;
}
// on14 84512
Value f2431(double X_23635, Value world_22189, bool pole3_23622, Value st6_22190) { 
Value q2_23636 = ({ const Value t39968 = world_22189; ({ const Value t39969[] = {Value(X_23635)}; invoke(t39968, NM(156), SITE(25399), t39969, uint32_t(1)); }); });
return ({ const Value t39973 = ({ const Value t39970 = q2_23636; !truthy(t39970) ? t39970 : Value(equal(get(q2_23636, NM(700), SITE(25400)), Value(pole3_23622))); }); !truthy(t39973) ? t39973 : Value(!truthy(get(({ const Value t39971 = world_22189; ({ const Value t39972[] = {Value(X_23635), get(st6_22190, NM(174), SITE(25401))}; invoke(t39971, NM(81), SITE(25402), t39972, uint32_t(2)); }); }), NM(695), SITE(25403)))); });
}
// h5 85351
Value f2475(double e_24025, Box* j_24013, Value q2_23999) { Globals& G = *now_; 
return ({ const Value t41255[] = {Value((971.0 + e_24025)), j_24013->v, get(q2_23999, NM(532), SITE(26160))}; call(G.hash_268, undefined, t41255, uint32_t(3)); });
}
// dust2 85360
Value f2476(Value X_24029, Value H7_24030, Value z_24031, Value dir_24032, Value n3_24033, Value long5_24034, Value tall2_24035, Value a0_24036, Value fast_24037, Box* f3_22208, Box* dz_22200, Box* time_22202, Box* c2_22187, Box* PX_22223, Box* PY_22224, Box* tone3_22288, Box* L5_22245, Box* here3_22215, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217, Box* ground9_22281, Box* airy2_22286, Value st6_22190) { Globals& G = *now_; if (missing(fast_24037)) fast_24037 = Value(5.0); 
double m3_24038 = (num(f3_22208->v) / num(add(z_24031, dz_22200->v)));
{ double j_24039 = 0.0;
for (; less(Value(j_24039), n3_24033, 0); (j_24039 = (j_24039 + 1.0))) {
{
double go4_24040 = ({ double t41257 = ((num(time_22202->v) * num(fast_24037)) / num(long5_24034)); (t41257 + (j_24039 / num(n3_24033))); }); Value a2_24041 = ({ Value t41260 = ({ const Value t41258[] = {Value(go4_24040)}; call(G.frac__2708, undefined, t41258, uint32_t(1)); }); add(t41260, Value((((num(({ const Value t41259[] = {Value(j_24039), Value(78.0), Value(std::floor(go4_24040))}; call(G.hash_268, undefined, t41259, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_24033)))); });
if ((less(a2_24041, Value(0.0), 0) || less(a2_24041, Value(1.0), 1))) {
continue;
}
double X12_24042 = (num(X_24029) - ((num(dir_24032) * num(a2_24041)) * num(long5_24034)));
double r4_24043 = (({ double t41262 = Jmin(0.9, (0.12 + (num(tall2_24035) * 0.5))); (t41262 + ({ double t41261 = (num(tall2_24035) * 0.7); (t41261 * Jpow(num(a2_24041), 0.7)); })); }) * m3_24038);
for (Walk t41263(listed({Value(0.0), Value(1.0), Value(2.0)})); t41263.next();) { Value e_24044 = t41263.now();
(void)({ Value t41274 = c2_22187->v; double t41275 = ({ Value t41264 = f2592(Value(X12_24042), z_24031, carX_22218, s2_22210, f3_22208, dz_22200); (num(t41264) - (((((num(dir_24032) * num(e_24044)) * num(long5_24034)) / num(n3_24033)) / 3.0) * m3_24038)); }); double t41276 = ({ double t41268 = f2593(({ const Value t41265[] = {Value(X12_24042)}; call(H7_24030, undefined, t41265, uint32_t(1)); }), z_24031, yh_22220, H0_22217, f3_22208, dz_22200); (t41268 - Jmax((r4_24043 * 0.72), ((0.35 + ({ double t41267 = (num(a2_24041) * num(tall2_24035)); (t41267 * (0.55 + (0.5 * num(({ const Value t41266[] = {Value(j_24039), e_24044, Value(77.0)}; call(G.hash_268, undefined, t41266, uint32_t(3)); }))))); })) * m3_24038))); }); double t41277 = (r4_24043 * (1.0 - (0.14 * num(e_24044)))); Value t41278 = ({ const Value t41269[] = {f2613(z_24031, undefined, ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), ({ const Value t41270[] = {get(L5_22245->v, NM(506), SITE(26161)), G.WARM11_2654, Value(0.15)}; call(G.mixc3_2579, undefined, t41270, uint32_t(3)); }), Value(0.55)}; call(G.mixc3_2579, undefined, t41269, uint32_t(3)); }); double t41279 = ({ double t41273 = ({ double t41272 = ({ double t41271 = (num(a0_24036) * 0.85); (t41271 * (1.0 - num(a2_24041))); }); (t41272 * Jmin(1.0, (num(a2_24041) * 14.0))); }); (t41273 * (1.0 - num(get(here3_22215->v, NM(729), SITE(26162))))); }); f417(t41274, Value(t41275), Value(t41276), t41277, t41278, Value(t41279), add(Value(j_24039), e_24044)); });
}
}
} }
return undefined;
}
Value w2476(const Call& c) { (void)c; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st6_22190 = c.fn->held_()[15]; return Value(f2476(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_22208, dz_22200, time_22202, c2_22187, PX_22223, PY_22224, tone3_22288, L5_22245, here3_22215, carX_22218, s2_22210, yh_22220, H0_22217, ground9_22281, airy2_22286, st6_22190)); }
// bed3 85913
double f2522(double y_24269, double X_24270, Box* PY_22224, Value world_22189, double TZ2_24242, Value a2_24243, Box* yh_22220, Box* H0_22217, Box* f3_22208, Box* dz_22200) { Globals& G = *now_; 
return f2593(Value(({ double t41987 = ({ double t41985 = ((f2523(Value(X_24270), world_22189, a2_24243) - 7.0) + (y_24269 * 1.15)); (t41985 + (1.9 * num(({ const Value t41984[] = {get(world_22189, NM(516), SITE(26569)), Value(680.0), Value(((X_24270 / 60.0) + (y_24269 * 0.13)))}; call(G.noise_269, undefined, t41984, uint32_t(3)); })))); }); (t41987 + (0.5 * num(({ const Value t41986[] = {get(world_22189, NM(516), SITE(26570)), Value((684.0 + y_24269)), Value((X_24270 / 11.0))}; call(G.noise_269, undefined, t41986, uint32_t(3)); })))); })), Value(TZ2_24242), yh_22220, H0_22217, f3_22208, dz_22200);
}
// function 82293
Value w2600(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24833 = c[0]; Value i_24834 = c[1]; 
return Value(Jmax(num(q2_24833), ({ Value t43290 = ({ const Value t43288[] = {Value((num(own9_22195->v) - num(get(i_24834, NM(103), SITE(27347))))), Value((-3.0)), Value(12.0)}; call(G.ease_267, undefined, t43288, uint32_t(3)); }); (num(t43290) * (1.0 - num(({ const Value t43289[] = {Value((num(own9_22195->v) - num(get(i_24834, NM(101), SITE(27348))))), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t43289, uint32_t(3)); })))); })));
}
// function 82297
Value w2608(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_24843 = c[0]; Value i_24844 = c[1]; 
return ({ const Value t43297[] = {q2_24843, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_24844), (truthy(WX_22246->v) ? ({ const Value t43298[] = {({ const Value t43299 = get(here3_22215->v, NM(1078), SITE(27356)); truthy(t43299) ? t43299 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t43298, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_265, undefined, t43297, uint32_t(3)); });
}
// lamped 82850
Value f2640(Value p_24983, Value q2_24984, double k2_24985) { Globals& G = *now_; 
return (truthy(k2_24985) ? ({ const Value t43540[] = {p_24983, ({ const Value t43541[] = {({ const Value t43542[] = {q2_24984}; call(G.hex5_2577, undefined, t43542, uint32_t(1)); }), Value(0.95)}; call(G.lampOn_2105, undefined, t43541, uint32_t(2)); }), Value((0.7 * k2_24985))}; call(G.mixc3_2579, undefined, t43540, uint32_t(3)); }) : p_24983);
}
// function 91955
Value w2848(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26137 = c.fn->held_()[0]; const Value x02_26129 = c.fn->held_()[1]; const Value SP_26131 = c.fn->held_()[2]; const Value Y_26132 = c.fn->held_()[3]; const Value K2_26125 = c.fn->held_()[4]; const Value bands_26134 = c.fn->held_()[5]; const Value z_26126 = c.fn->held_()[6]; const double wave2_26136 = num(c.fn->held_()[7]); const double m3_26141 = num(c.fn->held_()[8]); const Value sd_26139 = c.fn->held_()[9]; const Value i0_26127 = c.fn->held_()[10]; const Value dx_26130 = c.fn->held_()[11]; const Value css12_26138 = c.fn->held_()[12]; const double al_26135 = num(c.fn->held_()[13]);  Value a2_26143 = c[0]; Value b_26144 = c[1]; 
(void)({ const Value t45619 = c2_26137; invoke(t45619, NM(35), SITE(28914), nullptr, uint32_t(0)); });
(void)({ const Value t45620 = c2_26137; invoke(t45620, NM(119), SITE(28915), nullptr, uint32_t(0)); });
(void)({ const Value t45621 = c2_26137; ({ const Value t45622[] = {add(x02_26129, Value((num(a2_26143) * num(SP_26131)))), element(Y_26132, a2_26143)}; invoke(t45621, NM(326), SITE(28916), t45622, uint32_t(2)); }); });
{ Value i_26145 = add(a2_26143, Value(1.0));
for (; less(i_26145, b_26144, 2); (i_26145 = Value((num(i_26145) + 1.0)))) {
(void)({ const Value t45624 = c2_26137; ({ const Value t45625[] = {add(x02_26129, Value((num(i_26145) * num(SP_26131)))), element(Y_26132, i_26145)}; invoke(t45624, NM(276), SITE(28917), t45625, uint32_t(2)); }); });
} }
(void)({ const Value t45626 = c2_26137; ({ const Value t45627[] = {add(x02_26129, Value((num(b_26144) * num(SP_26131)))), add(get(K2_26125, NM(521), SITE(28918)), Value(4.0))}; invoke(t45626, NM(276), SITE(28919), t45627, uint32_t(2)); }); });
(void)({ const Value t45628 = c2_26137; ({ const Value t45629[] = {add(x02_26129, Value((num(a2_26143) * num(SP_26131)))), add(get(K2_26125, NM(521), SITE(28920)), Value(4.0))}; invoke(t45628, NM(276), SITE(28921), t45629, uint32_t(2)); }); });
(void)({ const Value t45630 = c2_26137; invoke(t45630, NM(277), SITE(28922), nullptr, uint32_t(0)); });
(void)({ const Value t45631 = c2_26137; invoke(t45631, NM(121), SITE(28923), nullptr, uint32_t(0)); });
for (Walk t45632(bands_26134); t45632.next();) { const Value t45633 = listOf(t45632.now()); Value h0_26146 = element(t45633, 0.0); Value h1_26147 = element(t45633, 1.0); Value q2_26148 = element(t45633, 2.0); Value key7_26149 = element(t45633, 3.0);
{
Value y02_26150 = ({ const Value t45634 = K2_26125; ({ const Value t45635[] = {h0_26146, z_26126}; invoke(t45634, NM(524), SITE(28924), t45635, uint32_t(2)); }); }); Value y12_26151 = ({ const Value t45636 = K2_26125; ({ const Value t45637[] = {h1_26147, z_26126}; invoke(t45636, NM(524), SITE(28925), t45637, uint32_t(2)); }); });
if (((((num(y02_26150) - num(y12_26151)) < 0.5) || less(y12_26151, get(K2_26125, NM(521), SITE(28926)), 1)) || less(y02_26150, Value((num(get(K2_26125, NM(872), SITE(28927))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t45638 = c2_26137; invoke(t45638, NM(119), SITE(28928), nullptr, uint32_t(0)); });
double st6_26152 = 3.0;
{ Value i_26153 = a2_26143;
for (; ({ Value t45640 = i_26153; less(t45640, add(b_26144, Value(st6_26152)), 2); }); (void)(i_26153 = add(i_26153, Value(st6_26152)))) {
{
double e_26154 = Jmin(num(i_26153), num(b_26144));
(void)({ const Value t45641 = c2_26137; ({ const Value t45642[] = {add(x02_26129, Value((e_26154 * num(SP_26131)))), add(y12_26151, Value((((wave2_26136 * m3_26141) * 3.0) * num(({ const Value t45643[] = {sd_26139, add(Value(1780.0), key7_26149), Value(({ double t45644 = (num(add(i0_26127, Value(e_26154))) * num(dx_26130)); (t45644 / ((num(z_26126) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45643, uint32_t(3)); })))))}; invoke(t45641, NM(276), SITE(28929), t45642, uint32_t(2)); }); });
}
} }
{ Value i_26155 = b_26144;
for (; ({ Value t45646 = i_26155; less(t45646, Value((num(a2_26143) - st6_26152)), 3); }); (void)(i_26155 = Value((num(i_26155) - st6_26152)))) {
{
double e_26156 = Jmax(num(i_26155), num(a2_26143));
(void)({ const Value t45647 = c2_26137; ({ const Value t45648[] = {add(x02_26129, Value((e_26156 * num(SP_26131)))), add(y02_26150, Value((((wave2_26136 * m3_26141) * 3.0) * num(({ const Value t45649[] = {sd_26139, add(Value(1781.0), key7_26149), Value(({ double t45650 = (num(add(i0_26127, Value(e_26156))) * num(dx_26130)); (t45650 / ((num(z_26126) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45649, uint32_t(3)); })))))}; invoke(t45647, NM(276), SITE(28930), t45648, uint32_t(2)); }); });
}
} }
(void)({ const Value t45651 = c2_26137; invoke(t45651, NM(277), SITE(28931), nullptr, uint32_t(0)); });
(void)({ const Value t45659 = ({ const Value t45652[] = {({ const Value t45653 = K2_26125; ({ const Value t45654[] = {z_26126, ({ const Value t45655 = K2_26125; ({ const Value t45656[] = {({ const Value t45657 = get(K2_26125, NM(207), SITE(28932)); ({ const Value t45658[] = {q2_26148}; invoke(t45657, NM(193), SITE(28933), t45658, uint32_t(1)); }); }), Value(0.8)}; invoke(t45655, NM(512), SITE(28934), t45656, uint32_t(2)); }); })}; invoke(t45653, NM(372), SITE(28935), t45654, uint32_t(2)); }); }), Value(al_26135)}; call(css12_26138, undefined, t45652, uint32_t(2)); }); set(c2_26137, NM(27), t45659, SITE(28936)); t45659; });
(void)({ const Value t45660 = c2_26137; invoke(t45660, NM(204), SITE(28937), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45661 = c2_26137; invoke(t45661, NM(40), SITE(28938), nullptr, uint32_t(0)); });
return undefined;
}
// function 92428
Value w2899(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_26492 = c.fn->held_()[0]; const Value W9_26521 = c.fn->held_()[1]; const Value H7_26522 = c.fn->held_()[2]; const double s2_26525 = num(c.fn->held_()[3]); const Value world_26493 = c.fn->held_()[4]; const double X_26520 = num(c.fn->held_()[5]); const Value towns2_26496 = c.fn->held_()[6]; const Value G23_26508 = c.fn->held_()[7]; Box* g_26518 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_26494 = c.fn->held_()[9];  Value K3_26528 = c[0]; Value P15_26529 = c[1]; 
if (equal(zr_26492, Value(150.0))) {
(void)f2901(K3_26528, P15_26529, W9_26521, H7_26522, s2_26525);
} else {
{
Value l_26530 = (equal(zr_26492, Value(480.0)) ? ({ const Value t46286[] = {world_26493, ({ const Value t46288 = ({ const Value t46287[] = {K3_26528, Value((X_26520 + (num(W9_26521) / 2.0)))}; call(G.townAt_989, undefined, t46287, uint32_t(2)); }); truthy(t46288) ? t46288 : element(towns2_26496, 0.0); }), G23_26508, Value(5.0), Value(3.0)}; call(G.once2_988, undefined, t46286, uint32_t(5)); }) : Value(array())); Value o_26531 = ({ const Value t46289 = l_26530; ({ const Value t46290[] = {g_26518->v}; invoke(t46289, NM(229), SITE(29340), t46290, uint32_t(1)); }); });
(void)({ Value t46293 = (equal(o_26531, Value(4.0)) ? Value(4.0) : (less(o_26531, Value(0.0), 3) ? Value(0.0) : ({ Value t46292 = G.TOWER_2944; element(t46292, Jmod((Jmod(num(({ Value t46291 = add(g_26518->v, sd_26494); add(t46291, Value((equal(zr_26492, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2882(K3_26528, P15_26529, W9_26521, H7_26522, t46293, s2_26525, element(listed({TX(2112), TX(2113), TX(2114), TX(2115)}), o_26531)); });
}
}
return undefined;
}
// r 97370
Value w2983(const Call& c) { (void)c;      
return Value(0.0);
}
// shop 99709
double f3021(Value K2_27345, Value P15_27346, Value r4_27347, Value mat5_27348, Value id_27349, Value X_27350) { Globals& G = *now_; 
Value k_27351 = ({ const Value t48191[] = {Value(1.0)}; call(r4_27347, undefined, t48191, uint32_t(1)); }); Value lit8_27352 = get(get(K2_27345, NM(207), SITE(30443)), NM(65), SITE(30444)); Value col_27353 = ({ Value t48193 = G.STRONG_3112; element(t48193, double(i32((num(({ const Value t48192[] = {Value(2.0)}; call(r4_27347, undefined, t48192, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_27354 = ({ Value t48195 = G.STRONG_3112; element(t48195, double(i32((num(({ const Value t48194[] = {Value(3.0)}; call(r4_27347, undefined, t48194, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word5_27355 = ({ const Value t48196[] = {({ const Value t48198 = ({ const Value t48197[] = {get(K2_27345, NM(515), SITE(30445)), X_27350, TX(2175)}; call(G.wordAt_1196, undefined, t48197, uint32_t(3)); }); truthy(t48198) ? t48198 : listed({TX(2176)}); }), id_27349}; call(G.pickOf_1198, undefined, t48196, uint32_t(2)); }); bool all6_27356 = less(get(P15_27346, NM(302), SITE(30446)), Value(4.0), 1); double W9_27358 = (less(k_27351, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t48199[] = {Value(5.0)}; call(r4_27347, undefined, t48199, uint32_t(1)); })))));
if (less(k_27351, Value(0.2), 0)) {
{
(void)({ const Value t48200 = P15_27346; ({ const Value t48201[] = {Value(0.0), Value(0.15), Value(W9_27358), Value(2.5), ({ const Value t48202[] = {col_27353}; call(mat5_27348, undefined, t48202, uint32_t(1)); })}; invoke(t48200, NM(488), SITE(30447), t48201, uint32_t(5)); }); });
if (all6_27356) {
(void)({ const Value t48203 = P15_27346; ({ const Value t48204[] = {({ const Value t48205 = global(NM(122), SITE(30448)); ({ const Value t48206[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3026, "", 2, {}, 2))}; invoke(t48205, NM(123), SITE(30449), t48206, uint32_t(2)); }); }), ({ const Value t48207 = K2_27345; ({ const Value t48208[] = {G.BLACK10_3111, Value(0.14)}; invoke(t48207, NM(479), SITE(30450), t48208, uint32_t(2)); }); }), Value(0.7)}; invoke(t48203, NM(210), SITE(30451), t48204, uint32_t(3)); }); });
}
(void)f3024(0.6, 2.6, 1.05, 1.1, P15_27346, K2_27345, r4_27347, lit8_27352, all6_27356);
(void)({ const Value t48209 = P15_27346; ({ const Value t48210[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t48211[] = {col2_27354}; call(mat5_27348, undefined, t48211, uint32_t(1)); })}; invoke(t48209, NM(487), SITE(30452), t48210, uint32_t(2)); }); });
(void)f3025(4.2, P15_27346, mat5_27348, col_27353);
(void)({ const Value t48212 = P15_27346; ({ const Value t48213[] = {Value(0.0), Value(2.65), Value(W9_27358), Value(0.75), ({ const Value t48214[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_27348, undefined, t48214, uint32_t(1)); })}; invoke(t48212, NM(488), SITE(30453), t48213, uint32_t(5)); }); });
(void)({ const Value t48215 = P15_27346; ({ const Value t48216[] = {word5_27355, Value((W9_27358 / 2.0)), Value(2.82), ({ const Value t48217[] = {word5_27355, Value((W9_27358 * 0.9)), Value(0.56)}; call(G.fitOf_1205, undefined, t48217, uint32_t(3)); }), ({ const Value t48218 = K2_27345; ({ const Value t48219[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48218, NM(479), SITE(30454), t48219, uint32_t(2)); }); })}; invoke(t48215, NM(39), SITE(30455), t48216, uint32_t(5)); }); });
}
} else {
if (less(k_27351, Value(0.62), 0)) {
{
double H7_27373 = 3.1; double top3_27374 = (4.5 + (0.5 * num(({ const Value t48220[] = {Value(6.0)}; call(r4_27347, undefined, t48220, uint32_t(1)); })))); Value step5_27375 = ({ const Value t48221[] = {Value(7.0)}; call(r4_27347, undefined, t48221, uint32_t(1)); });
(void)({ const Value t48222 = P15_27346; ({ const Value t48223[] = {Value(0.0), Value(0.0), Value(W9_27358), Value(H7_27373), ({ const Value t48224[] = {col_27353}; call(mat5_27348, undefined, t48224, uint32_t(1)); })}; invoke(t48222, NM(488), SITE(30456), t48223, uint32_t(5)); }); });
(void)({ const Value t48225 = P15_27346; ({ const Value t48226[] = {(less(step5_27375, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H7_27373)}), listed({Value(0.0), Value((top3_27374 - 0.5))}), listed({Value((W9_27358 * 0.25)), Value((top3_27374 - 0.5))}), listed({Value((W9_27358 * 0.25)), Value(top3_27374)}), listed({Value((W9_27358 * 0.75)), Value(top3_27374)}), listed({Value((W9_27358 * 0.75)), Value((top3_27374 - 0.5))}), listed({Value(W9_27358), Value((top3_27374 - 0.5))}), listed({Value(W9_27358), Value(H7_27373)})}) : (less(step5_27375, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H7_27373)}), listed({Value(0.0), Value((top3_27374 - 0.3))}), listed({Value(W9_27358), Value((top3_27374 - 0.3))}), listed({Value(W9_27358), Value(H7_27373)})}) : listed({listed({Value(0.0), Value(H7_27373)}), listed({Value(0.0), Value((top3_27374 - 0.6))}), listed({Value((W9_27358 / 2.0)), Value((top3_27374 + 0.3))}), listed({Value(W9_27358), Value((top3_27374 - 0.6))}), listed({Value(W9_27358), Value(H7_27373)})}))), ({ const Value t48227[] = {col_27353}; call(mat5_27348, undefined, t48227, uint32_t(1)); })}; invoke(t48225, NM(487), SITE(30457), t48226, uint32_t(2)); }); });
(void)({ const Value t48228 = P15_27346; ({ const Value t48229[] = {Value(0.0), Value(0.0), Value(W9_27358), Value(0.6), ({ const Value t48230[] = {col2_27354}; call(mat5_27348, undefined, t48230, uint32_t(1)); }), Value(false)}; invoke(t48228, NM(488), SITE(30458), t48229, uint32_t(6)); }); });
(void)f3024(0.7, (W9_27358 * 0.42), MISSING, MISSING, P15_27346, K2_27345, r4_27347, lit8_27352, all6_27356);
(void)f3025((W9_27358 * 0.62), P15_27346, mat5_27348, col_27353);
(void)({ const Value t48231 = P15_27346; ({ const Value t48232[] = {Value((W9_27358 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t48233[] = {K2_27345, ({ const Value t48234[] = {Value(11.0)}; call(r4_27347, undefined, t48234, uint32_t(1)); })}; call(G.pane6_2848, undefined, t48233, uint32_t(2)); })}; invoke(t48231, NM(488), SITE(30459), t48232, uint32_t(5)); }); });
(void)f3023((H7_27373 + 0.35), 0.8, col_27353, P15_27346, word5_27355, W9_27358, K2_27345, lit8_27352);
if (less(({ const Value t48235[] = {Value(8.0)}; call(r4_27347, undefined, t48235, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t48236 = P15_27346; ({ const Value t48237[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_27358), Value(3.0)}), listed({Value((W9_27358 + 0.3)), Value(2.55)})}), ({ const Value t48238[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_27348, undefined, t48238, uint32_t(1)); })}; invoke(t48236, NM(487), SITE(30460), t48237, uint32_t(2)); }); });
(void)({ const Value t48239 = P15_27346; ({ const Value t48240[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_27358 * 0.5)), Value(0.0)}), listed({Value((W9_27358 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_27358), Value(0.0)}), listed({Value(W9_27358), Value(2.6)})})}), ({ const Value t48241[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_27348, undefined, t48241, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_27346, NM(302), SITE(30461))))))}; invoke(t48239, NM(210), SITE(30462), t48240, uint32_t(3)); }); });
}
}
if (less(lit8_27352, Value(0.25), 1)) {
(void)({ const Value t48242[] = {K2_27345, ({ const Value t48243 = P15_27346; ({ const Value t48244[] = {Value((W9_27358 * 0.35))}; invoke(t48243, NM(481), SITE(30463), t48244, uint32_t(1)); }); }), ({ const Value t48245 = P15_27346; ({ const Value t48246[] = {Value(2.3)}; invoke(t48245, NM(485), SITE(30464), t48246, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27346, NM(302), SITE(30465))))), G.WARM13_3110, Value((0.3 * num(lit8_27352)))}; call(G.glow2_2850, undefined, t48242, uint32_t(6)); });
}
}
} else {
if (less(k_27351, Value(0.8), 0)) {
{
(void)({ const Value t48247[] = {K2_27345, P15_27346, mat5_27348, Value(((num(id_27349) * 7.0) + 3.0)), made(SHAPE(522), {Value(W9_27358), Value(2.8), col_27353, ({ const Value t48248[] = {K2_27345}; call(G.lampOn2_3139, undefined, t48248, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_7712, undefined, t48247, uint32_t(5)); });
if (less(({ const Value t48249[] = {Value(8.0)}; call(r4_27347, undefined, t48249, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48250 = P15_27346; ({ const Value t48251[] = {Value((W9_27358 * 0.2)), Value(3.1), Value((W9_27358 * 0.6)), Value(0.7), ({ const Value t48252[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_27348, undefined, t48252, uint32_t(1)); })}; invoke(t48250, NM(488), SITE(30466), t48251, uint32_t(5)); }); });
(void)({ const Value t48253 = P15_27346; ({ const Value t48254[] = {word5_27355, Value((W9_27358 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_27358 * 0.56) / num(lengthOf(word5_27355, SITE(30467)))) * 1.7))), ({ const Value t48255 = K2_27345; ({ const Value t48256[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48255, NM(479), SITE(30468), t48256, uint32_t(2)); }); })}; invoke(t48253, NM(39), SITE(30469), t48254, uint32_t(5)); }); });
}
}
}
} else {
{
double H7_27376 = 6.2; Value wall6_27377 = ({ const Value t48257[] = {col_27353}; call(mat5_27348, undefined, t48257, uint32_t(1)); });
(void)({ const Value t48258 = P15_27346; ({ const Value t48259[] = {Value(0.0), Value(0.0), Value(W9_27358), Value(H7_27376), wall6_27377}; invoke(t48258, NM(488), SITE(30470), t48259, uint32_t(5)); }); });
(void)({ const Value t48260 = P15_27346; ({ const Value t48261[] = {Value((-0.3)), Value(3.0), Value((W9_27358 + 0.6)), Value(0.3), ({ const Value t48262[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27348, undefined, t48262, uint32_t(1)); })}; invoke(t48260, NM(488), SITE(30471), t48261, uint32_t(5)); }); });
(void)({ const Value t48263 = P15_27346; ({ const Value t48264[] = {Value((-0.2)), Value(H7_27376), Value((W9_27358 + 0.4)), Value(0.4), ({ const Value t48265[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27348, undefined, t48265, uint32_t(1)); })}; invoke(t48263, NM(488), SITE(30472), t48264, uint32_t(5)); }); });
{ double e_27378 = 0.0;
for (; (e_27378 < 3.0); (e_27378 = (e_27378 + 1.0))) {
(void)({ const Value t48267 = P15_27346; ({ const Value t48268[] = {Value((W9_27358 * (0.12 + (0.29 * e_27378)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t48269[] = {K2_27345, ({ const Value t48270[] = {Value((12.0 + e_27378))}; call(r4_27347, undefined, t48270, uint32_t(1)); })}; call(G.pane6_2848, undefined, t48269, uint32_t(2)); })}; invoke(t48267, NM(488), SITE(30473), t48268, uint32_t(5)); }); });
} }
if (all6_27356) {
{
(void)({ const Value t48271 = P15_27346; ({ const Value t48272[] = {({ Arr* t48273 = array(2); t48273->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_27358 + 0.2)), Value(4.2)})})); spread(t48273, ({ const Value t48274 = global(NM(122), SITE(30474)); ({ const Value t48275[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3027, "", 2, {Value(W9_27358)}, 2))}; invoke(t48274, NM(123), SITE(30475), t48275, uint32_t(2)); }); })); Value{t48273}; }), ({ const Value t48276[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_27348, undefined, t48276, uint32_t(1)); }), Value(1.0)}; invoke(t48271, NM(210), SITE(30476), t48272, uint32_t(3)); }); });
(void)({ const Value t48277 = P15_27346; ({ const Value t48278[] = {listed({listed({listed({Value((W9_27358 * 0.2)), Value((H7_27376 + 0.4))}), listed({Value((W9_27358 * 0.2)), Value((H7_27376 + 1.6))})}), listed({listed({Value((W9_27358 * 0.7)), Value((H7_27376 + 0.4))}), listed({Value((W9_27358 * 0.7)), Value((H7_27376 + 1.3))})})}), get(K2_27345, NM(190), SITE(30477)), Value(0.8)}; invoke(t48277, NM(210), SITE(30478), t48278, uint32_t(3)); }); });
}
}
(void)f3024(0.6, (W9_27358 * 0.5), MISSING, MISSING, P15_27346, K2_27345, r4_27347, lit8_27352, all6_27356);
(void)f3025((W9_27358 * 0.7), P15_27346, mat5_27348, col_27353);
(void)f3023(2.5, 0.5, col_27353, P15_27346, word5_27355, W9_27358, K2_27345, lit8_27352);
(void)f2997(K2_27345, ({ Obj* t48279 = object(5); copyInto(t48279, P15_27346); t48279->put(NM(481), Value(function(w3028, "X", 1, {P15_27346}, 2))); t48279->put(NM(485), Value(function(w3029, "Y", 1, {P15_27346, Value(H7_27376)}, 2))); t48279->put(NM(488), get(P15_27346, NM(488), SITE(30479))); t48279->put(NM(487), get(P15_27346, NM(487), SITE(30480))); Value{t48279}; }), mat5_27348, (W9_27358 * 0.8), 0.0);
}
}
}
}
return W9_27358;
}
// paint_ 99994
Value f3056(Value a3_27620, Value b_27621, Value dX_27596, Value c2_27598, Value X0_27595, Value M7_27594, Value PX_27602, Value A3_27592, Value K2_27591, Value css12_27599, Value mixc18_27600, Value base11_27607, Value L5_27601, Value sd_27609, Value PY_27603, Value world_27604) { Globals& G = *now_; 
double n3_27622 = Jmax(2.0, std::ceil(((num(b_27621) - num(a3_27620)) / num(dX_27596))));
(void)({ const Value t48820 = c2_27598; invoke(t48820, NM(119), SITE(30846), nullptr, uint32_t(0)); });
{ double i_27623 = 0.0;
for (; (i_27623 <= n3_27622); (i_27623 = (i_27623 + 1.0))) {
{
Value X_27624 = ({ const Value t48822[] = {a3_27620, b_27621, Value((i_27623 / n3_27622))}; call(G.mix3_265, undefined, t48822, uint32_t(3)); }); double k_27625 = double(i32(num(({ const Value t48823[] = {Value(((num(X_27624) - num(X0_27595)) / num(dX_27596))), Value(0.0), M7_27594}; call(G.clamp4_264, undefined, t48823, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t48824 = c2_27598; ({ const Value t48825[] = {({ const Value t48826[] = {X_27624, element(A3_27592, k_27625)}; call(PX_27602, undefined, t48826, uint32_t(2)); }), f3055(X_27624, element(A3_27592, k_27625), PY_27603, world_27604)}; invoke(t48824, NM(276), SITE(30847), t48825, uint32_t(2)); }); });
}
} }
{ double i_27626 = n3_27622;
for (; (i_27626 >= 0.0); (i_27626 = (i_27626 - 1.0))) {
{
Value X_27627 = ({ const Value t48828[] = {a3_27620, b_27621, Value((i_27626 / n3_27622))}; call(G.mix3_265, undefined, t48828, uint32_t(3)); });
(void)({ const Value t48829 = c2_27598; ({ const Value t48830[] = {({ const Value t48831[] = {X_27627, Value((truthy(get(K2_27591, NM(1601), SITE(30848))) ? 24.6 : 24.6))}; call(PX_27602, undefined, t48831, uint32_t(2)); }), f3055(X_27627, Value(24.6), PY_27603, world_27604)}; invoke(t48829, NM(276), SITE(30849), t48830, uint32_t(2)); }); });
}
} }
(void)({ const Value t48832 = c2_27598; invoke(t48832, NM(277), SITE(30850), nullptr, uint32_t(0)); });
(void)({ const Value t48837 = ({ const Value t48833[] = {({ const Value t48834[] = {base11_27607, ({ const Value t48835 = L5_27601; ({ const Value t48836[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48835, NM(193), SITE(30851), t48836, uint32_t(1)); }); }), Value(0.34)}; call(mixc18_27600, undefined, t48834, uint32_t(3)); })}; call(css12_27599, undefined, t48833, uint32_t(1)); }); set(c2_27598, NM(27), t48837, SITE(30852)); t48837; });
(void)({ const Value t48838 = c2_27598; invoke(t48838, NM(204), SITE(30853), nullptr, uint32_t(0)); });
for (Walk t48839(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t48839.next();) { Value z_27628 = t48839.now();
{
(void)({ const Value t48840 = c2_27598; invoke(t48840, NM(119), SITE(30854), nullptr, uint32_t(0)); });
{ double i_27629 = 0.0;
for (; (i_27629 <= n3_27622); (i_27629 = (i_27629 + 1.0))) {
{
Value X_27630 = ({ const Value t48842[] = {a3_27620, b_27621, Value((i_27629 / n3_27622))}; call(G.mix3_265, undefined, t48842, uint32_t(3)); });
(void)({ const Value t48843 = c2_27598; ({ const Value t48844[] = {({ const Value t48845[] = {X_27630, add(z_27628, Value((0.25 * num(({ const Value t48846[] = {sd_27609, Value(1830.0), Value((num(X_27630) / 40.0))}; call(G.noise_269, undefined, t48846, uint32_t(3)); })))))}; call(PX_27602, undefined, t48845, uint32_t(2)); }), f3055(X_27630, z_27628, PY_27603, world_27604)}; invoke(t48843, NM(276), SITE(30855), t48844, uint32_t(2)); }); });
}
} }
(void)({ const Value t48849 = ({ const Value t48847[] = {({ const Value t48848[] = {base11_27607, G.BLACK10_3111, Value(0.3)}; call(mixc18_27600, undefined, t48848, uint32_t(3)); }), Value(0.3)}; call(css12_27599, undefined, t48847, uint32_t(2)); }); set(c2_27598, NM(289), t48849, SITE(30856)); t48849; });
(void)({ const double t48850 = (less(z_27628, Value(30.0), 0) ? 5.0 : 3.5); set(c2_27598, NM(290), Value(t48850), SITE(30857)); t48850; });
(void)({ const Value t48851 = c2_27598; invoke(t48851, NM(291), SITE(30858), nullptr, uint32_t(0)); });
}
}
if (((num(get(K2_27591, NM(618), SITE(30859))) * 8.0) < 9.0)) {
{
(void)({ const Value t48854 = ({ const Value t48852[] = {({ const Value t48853[] = {base11_27607, G.WHITE12_3109, Value(0.35)}; call(mixc18_27600, undefined, t48853, uint32_t(3)); }), Value(0.5)}; call(css12_27599, undefined, t48852, uint32_t(2)); }); set(c2_27598, NM(27), t48854, SITE(30860)); t48854; });
{ double X_27631 = (std::ceil((num(a3_27620) / 1.5)) * 1.5);
for (; less(Value(X_27631), b_27621, 0); (void)(X_27631 = (X_27631 + 1.5))) {
{
Value h4_27632 = ({ const Value t48856[] = {sd_27609, Value(1831.0), Value(Jround((X_27631 / 1.5)))}; call(G.hash_268, undefined, t48856, uint32_t(3)); }); double z_27633 = (25.0 + (11.0 * num(h4_27632)));
(void)({ const Value t48857 = c2_27598; ({ const Value t48858[] = {({ const Value t48859[] = {Value(X_27631), Value(z_27633)}; call(PX_27602, undefined, t48859, uint32_t(2)); }), Value((num(f3055(Value(X_27631), Value(z_27633), PY_27603, world_27604)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48857, NM(46), SITE(30861), t48858, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// basket2 100323
Value f3070(Value S44_27740, double x_27741, double y_27742, double w_27743, double h4_27744, Value col_27745) { Globals& G = *now_; if (missing(col_27745)) col_27745 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t48994 = S44_27740; needObject(t48994); Value P15_27746 = get(t48994, NM(892), SITE(30942)); Value mat5_27747 = get(t48994, NM(484), SITE(30943));
(void)({ const Value t48995 = P15_27746; ({ const Value t48996[] = {listed({listed({Value((x_27741 - (w_27743 * 0.38))), Value(y_27742)}), listed({Value((x_27741 - (w_27743 / 2.0))), Value((y_27742 + h4_27744))}), listed({Value((x_27741 + (w_27743 / 2.0))), Value((y_27742 + h4_27744))}), listed({Value((x_27741 + (w_27743 * 0.38))), Value(y_27742)})}), ({ const Value t48997[] = {col_27745}; call(mat5_27747, undefined, t48997, uint32_t(1)); })}; invoke(t48995, NM(487), SITE(30944), t48996, uint32_t(2)); }); });
if (truthy(get(S44_27740, NM(34), SITE(30945)))) {
(void)({ const Value t48998 = P15_27746; ({ const Value t48999[] = {listed({listed({listed({Value((x_27741 - (w_27743 * 0.45))), Value((y_27742 + (h4_27744 * 0.5)))}), listed({Value((x_27741 + (w_27743 * 0.45))), Value((y_27742 + (h4_27744 * 0.5)))})})}), ({ const Value t49000[] = {S44_27740, Value(0.22)}; call(G.K__3168, undefined, t49000, uint32_t(2)); }), Value(0.7)}; invoke(t48998, NM(210), SITE(30946), t48999, uint32_t(3)); }); });
}
return undefined;
}
// function 100360
Value w3076(const Call& c) { (void)c;   const double X_27798 = num(c.fn->held_()[0]); const Value o_27784 = c.fn->held_()[1]; const Value G23_27792 = c.fn->held_()[2];  Value q2_27811 = c[0]; 
return Value(((equal(get(q2_27811, NM(83), SITE(31034)), TX(587)) && less(get(q2_27811, NM(522), SITE(31035)), Value(70.0), 0)) && ({ double t49098 = std::fabs((X_27798 - num(get(q2_27811, NM(103), SITE(31036))))); less(Value(t49098), ({ Value t49097 = ({ const Value t49096 = get(o_27784, NM(359), SITE(31037)); !t49096.none() ? t49096 : Value(9.0); }); add(t49097, Value((num(G23_27792) / 2.0))); }), 0); })));
}
// hall5 100772
Value f3081(double a2_27839, double b_27840, double h4_27841, double n3_27842, Value P15_27814, Value K2_27813, Value L5_27821, Value r4_27815, bool big4_27827, Value mat5_27816, Value q22_27825, Value i_27817) { Globals& G = *now_; 
(void)({ const Value t49236 = P15_27814; ({ const Value t49237[] = {Value(a2_27839), Value(0.15), Value(b_27840), Value(h4_27841), ({ const Value t49238 = K2_27813; ({ const Value t49239[] = {({ const Value t49240 = K2_27813; ({ const Value t49241[] = {({ const Value t49242 = L5_27821; ({ const Value t49243[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t49242, NM(193), SITE(31087), t49243, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t49248 = (0.72 * num(get(L5_27821, NM(65), SITE(31088)))); (t49248 * num(({ const Value t49244 = L5_27821; ({ const Value t49245[] = {({ const Value t49246[] = {Value((30.0 + n3_27842))}; call(r4_27815, undefined, t49246, uint32_t(1)); }), ({ const Value t49247[] = {Value((33.0 + n3_27842))}; call(r4_27815, undefined, t49247, uint32_t(1)); })}; invoke(t49244, NM(154), SITE(31089), t49245, uint32_t(2)); }); }))); }))}; invoke(t49240, NM(480), SITE(31090), t49241, uint32_t(3)); }); })}; invoke(t49238, NM(479), SITE(31091), t49239, uint32_t(1)); }); })}; invoke(t49236, NM(488), SITE(31092), t49237, uint32_t(5)); }); });
if (big4_27827) {
{
(void)({ const Value t49249 = P15_27814; ({ const Value t49250[] = {Value(a2_27839), Value(0.15), Value((b_27840 * 0.16)), Value(h4_27841), ({ const Value t49251[] = {({ const Value t49252 = q22_27825; ({ const Value t49253[] = {Value(function(w3082, "", 1, {}, 2))}; invoke(t49252, NM(16), SITE(31093), t49253, uint32_t(1)); }); })}; call(mat5_27816, undefined, t49251, uint32_t(1)); })}; invoke(t49249, NM(488), SITE(31094), t49250, uint32_t(5)); }); });
(void)({ const Value t49254 = P15_27814; ({ const Value t49255[] = {Value((a2_27839 + (b_27840 * 0.84))), Value(0.15), Value((b_27840 * 0.16)), Value(h4_27841), ({ const Value t49256[] = {({ const Value t49257 = q22_27825; ({ const Value t49258[] = {Value(function(w3083, "", 1, {}, 2))}; invoke(t49257, NM(16), SITE(31095), t49258, uint32_t(1)); }); })}; call(mat5_27816, undefined, t49256, uint32_t(1)); })}; invoke(t49254, NM(488), SITE(31096), t49255, uint32_t(5)); }); });
{ double e_27845 = 0.0;
for (; (e_27845 < 3.0); (e_27845 = (e_27845 + 1.0))) {
(void)({ const Value t49260 = P15_27814; ({ const Value t49261[] = {Value((a2_27839 + (b_27840 * (0.24 + (0.2 * e_27845))))), Value(0.2), Value((b_27840 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t49262[] = {i_27817, Value(e_27845), Value(n3_27842)}; call(G.hash_268, undefined, t49262, uint32_t(3)); }))))), ({ const Value t49263[] = {({ Value t49264 = G.CLOTHS_3162; element(t49264, Jmod(double(i32(num(add(Value(((e_27845 * 3.0) + n3_27842)), i_27817))) & i32(1023.0)), 10.0)); })}; call(mat5_27816, undefined, t49263, uint32_t(1)); }), Value(false)}; invoke(t49260, NM(488), SITE(31097), t49261, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 101661
Value w3127(const Call& c) { (void)c;     Value q2_28196 = c[0]; 
return element(q2_28196, 1.0);
}
// r4 103899
Value f3196(double e_28820, Value sd_28806, Value z_28794, Box* i_28812) { Globals& G = *now_; 
return ({ const Value t51275[] = {sd_28806, add(add(Value(2340.0), z_28794), Value(e_28820)), i_28812->v}; call(G.hash_268, undefined, t51275, uint32_t(3)); });
}
// over14 105666
Value f3247(Value K2_29293, Value n3_29294, Value z_29295, Value i0_29296, Value N8_29297, Value x02_29298, Value dx_29299, Value SP_29300, Value Y_29301) { Globals& G = *now_; 
(void)({ const Value t52274 = G.view4_3156; ({ const Value t52275[] = {K2_29293, n3_29294, z_29295, i0_29296, N8_29297, x02_29298, dx_29299, SP_29300, Y_29301}; invoke(t52274, NM(159), SITE(32814), t52275, uint32_t(9)); }); });
(void)f3091(K2_29293, z_29295, i0_29296, N8_29297, dx_29299, G.backhouse_3345);
Value A3_29302 = ({ Value t52276 = get(K2_29293, NM(619), SITE(32815)); element(t52276, get(K2_29293, NM(620), SITE(32816))); }); Value B14_29303 = ({ Value t52277 = get(K2_29293, NM(619), SITE(32817)); element(t52277, get(K2_29293, NM(622), SITE(32818))); });
if (truthy(({ const bool t52278 = less(z_29295, Value(7000.0), 3); !t52278 ? Value(t52278) : f3248(TX(2214), A3_29302, B14_29303); }))) {
(void)f3236(K2_29293, n3_29294, z_29295, i0_29296, N8_29297, x02_29298, dx_29299, SP_29300, Y_29301);
}
if (truthy(({ const bool t52279 = equal(z_29295, Value(1800.0)); !t52279 ? Value(t52279) : f3248(TX(2215), A3_29302, B14_29303); }))) {
(void)f3232(K2_29293);
}
if (truthy(({ const bool t52280 = less(z_29295, Value(260.0), 2); !t52280 ? Value(t52280) : f3248(TX(2216), A3_29302, B14_29303); }))) {
(void)f3243(K2_29293, z_29295, i0_29296, N8_29297, x02_29298, dx_29299, SP_29300, Y_29301);
}
if (truthy(({ const bool t52281 = (equal(z_29295, Value(95.0)) || equal(z_29295, Value(68.0))); !t52281 ? Value(t52281) : f3248(TX(2217), A3_29302, B14_29303); }))) {
(void)f3144(K2_29293, z_29295, i0_29296, N8_29297, x02_29298, dx_29299, SP_29300, Y_29301, undefined);
}
if (truthy(({ const bool t52282 = (((equal(z_29295, Value(1800.0)) || equal(z_29295, Value(900.0))) || equal(z_29295, Value(480.0))) || equal(z_29295, Value(260.0))); !t52282 ? Value(t52282) : f3248(TX(1994), A3_29302, B14_29303); }))) {
(void)({ const Value t52283[] = {K2_29293, z_29295, i0_29296, N8_29297, x02_29298, dx_29299, SP_29300, Y_29301}; call(G.skyline3_7762, undefined, t52283, uint32_t(8)); });
}
return undefined;
}
Value w3247(const Call& c) { (void)c;  return Value(f3247(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 105894
Value w3273(const Call& c) { (void)c;   const Value r4_29496 = c.fn->held_()[0];  Value a2_29506 = c[0]; 
return (equal(a2_29506, Value(1.0)) ? Value(0.5) : ({ const Value t52802[] = {a2_29506}; call(r4_29496, undefined, t52802, uint32_t(1)); }));
}
// canal 109899
Value f3294(Value K2_29723) { Globals& G = *now_; 
const Value t53240 = K2_29723; needObject(t53240); Value c2_29724 = get(t53240, NM(186), SITE(33318)); Value css12_29725 = get(t53240, NM(479), SITE(33319)); Value mixc18_29726 = get(t53240, NM(480), SITE(33320)); Value L5_29727 = get(t53240, NM(207), SITE(33321)); Value PX_29728 = get(t53240, NM(523), SITE(33322)); Value PY_29729 = get(t53240, NM(524), SITE(33323)); Value world_29730 = get(t53240, NM(515), SITE(33324)); Value box11_29731 = get(t53240, NM(488), SITE(33325)); Value right3_29732 = get(t53240, NM(526), SITE(33326)); Value f3_29733 = get(t53240, NM(116), SITE(33327)); Value dz_29734 = get(t53240, NM(517), SITE(33328)); double st6_29735 = 8.0; double z1_29736 = 79.0; double z0_29737 = 56.5; double m3_29738 = (num(f3_29733) / num(add(Value(z1_29736), dz_29734))); double a2_29739 = (std::floor((({ Value t53243 = get(K2_29723, NM(103), SITE(33329)); (num(t53243) - (({ Value t53242 = ({ const Value t53241[] = {get(K2_29723, NM(103), SITE(33330)), Value(z1_29736)}; call(PX_29728, undefined, t53241, uint32_t(2)); }); (num(t53242) - num(get(box11_29731, NM(7), SITE(33331)))); }) / m3_29738)); }) / st6_29735)) - 2.0); double b_29740 = (std::ceil((num(({ Value t53245 = get(K2_29723, NM(103), SITE(33332)); add(t53245, Value(((num(right3_29732) - num(({ const Value t53244[] = {get(K2_29723, NM(103), SITE(33333)), Value(z1_29736)}; call(PX_29728, undefined, t53244, uint32_t(2)); }))) / m3_29738))); })) / st6_29735)) + 2.0);
Box* l_29743 = box(Value(array()));
Value water5_29744 = (truthy(get(L5_29727, NM(544), SITE(33337))) ? ({ const Value t53246[] = {get(L5_29727, NM(506), SITE(33334)), get(L5_29727, NM(13), SITE(33335)), Value(0.35)}; call(mixc18_29726, undefined, t53246, uint32_t(3)); }) : get(L5_29727, NM(506), SITE(33336)));

{ double i_29753 = a2_29739;
for (; (i_29753 <= b_29740); (i_29753 = (i_29753 + 1.0))) {
{
double X_29754 = (i_29753 * st6_29735);
if (f3296(X_29754, K2_29723)) {
(void)({ const Value t53248 = l_29743->v; ({ const Value t53249[] = {Value(X_29754)}; invoke(t53248, NM(2), SITE(33338), t53249, uint32_t(1)); }); });
} else {
(void)f3297(l_29743, c2_29724, PX_29728, z1_29736, PY_29729, z0_29737, css12_29725, mixc18_29726, water5_29744, L5_29727, K2_29723, world_29730);
}
}
} }
(void)f3297(l_29743, c2_29724, PX_29728, z1_29736, PY_29729, z0_29737, css12_29725, mixc18_29726, water5_29744, L5_29727, K2_29723, world_29730);
(void)({ const Value t53250 = c2_29724; invoke(t53250, NM(119), SITE(33339), nullptr, uint32_t(0)); });
{ double e_29755 = 0.0;
for (; (e_29755 < 3.0); (e_29755 = (e_29755 + 1.0))) {
{
double z_29756 = (75.0 - (e_29755 * 6.0)); double m22_29757 = (num(f3_29733) / num(add(Value(z_29756), dz_29734)));
{ double i_29758 = (a2_29739 * 3.0);
for (; (i_29758 <= (b_29740 * 3.0)); (i_29758 = (i_29758 + 1.0))) {
{
double X_29759 = ((num(({ double t53254 = i_29758; add(Value(t53254), ({ const Value t53253[] = {get(world_29730, NM(516), SITE(33340)), Value((1680.0 + e_29755)), Value(i_29758)}; call(G.hash_268, undefined, t53253, uint32_t(3)); })); })) * st6_29735) / 3.0); Value n3_29760 = ({ const Value t53255[] = {get(world_29730, NM(516), SITE(33341)), Value((1683.0 + e_29755)), Value((X_29759 / 26.0))}; call(G.noise_269, undefined, t53255, uint32_t(3)); });
if ((less(n3_29760, Value(0.12), 0) || !f3296(X_29759, K2_29723))) {
continue;
}
Value x_29761 = ({ const Value t53256[] = {Value(X_29759), Value(z_29756)}; call(PX_29728, undefined, t53256, uint32_t(2)); }); Value y_29762 = ({ const Value t53257[] = {f3295(Value(X_29759), K2_29723, world_29730), Value(z_29756)}; call(PY_29729, undefined, t53257, uint32_t(2)); }); double w_29763 = ((0.3 + (0.3 * num(({ const Value t53258[] = {get(world_29730, NM(516), SITE(33342)), Value(1686.0), Value(i_29758), Value(e_29755)}; call(G.hash_268, undefined, t53258, uint32_t(4)); })))) * m22_29757);
(void)({ const Value t53259 = c2_29724; ({ const Value t53260[] = {add(x_29761, Value(w_29763)), y_29762}; invoke(t53259, NM(326), SITE(33343), t53260, uint32_t(2)); }); });
(void)({ const Value t53261 = c2_29724; ({ const Value t53262[] = {x_29761, y_29762, Value(w_29763), Value(Jmax(0.7, (w_29763 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53261, NM(324), SITE(33344), t53262, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t53267 = ({ const Value t53263[] = {({ const Value t53264[] = {({ const Value t53265 = L5_29727; ({ const Value t53266[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t53265, NM(193), SITE(33345), t53266, uint32_t(1)); }); }), get(L5_29727, NM(104), SITE(33346)), Value(0.15)}; call(mixc18_29726, undefined, t53264, uint32_t(3)); })}; call(css12_29725, undefined, t53263, uint32_t(1)); }); set(c2_29724, NM(27), t53267, SITE(33347)); t53267; });
(void)({ const Value t53268 = c2_29724; invoke(t53268, NM(204), SITE(33348), nullptr, uint32_t(0)); });
return undefined;
}
// state4 112184
Value f3351(double X_30272, Value sd_30261, Value n3_30243, Value F6_30260) { Globals& G = *now_; 
return ({ const Value t54340[] = {sd_30261, add(Value(1760.0), n3_30243), Value(std::floor((X_30272 / num(F6_30260))))}; call(G.hash_268, undefined, t54340, uint32_t(3)); });
}
// ground9 112255
Value f3357(double X_30321, Value PY_30313, Value K2_30295, Value z_30297) { 
return add(({ const Value t54390[] = {({ const Value t54391 = get(K2_30295, NM(104), SITE(34018)); ({ const Value t54392[] = {Value(X_30321), z_30297}; invoke(t54391, NM(81), SITE(34019), t54392, uint32_t(2)); }); }), z_30297}; call(PY_30313, undefined, t54390, uint32_t(2)); }), Value(1.0));
}
// tree 117025
Value w3430(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30895 = c.fn->held_()[0]; const double X_30897 = num(c.fn->held_()[1]); const double z_30898 = num(c.fn->held_()[2]);  Value x_30928 = c[0]; Value dz_30929 = c[1]; Value w_30930 = c[2]; Value h4_30931 = c[3]; Value sd_30932 = c[4]; 
return ({ const Value t55958 = U2_30895; ({ const Value t55959[] = {TX(700), add(Value(X_30897), x_30928), add(Value(z_30898), dz_30929), w_30930, h4_30931, sd_30932, get(G.TOWER2_3665, NM(500), SITE(34902))}; invoke(t55958, NM(1152), SITE(34903), t55959, uint32_t(7)); }); });
}
// function 117226
Value w3451(const Call& c) { (void)c;   const Value c2_31075 = c.fn->held_()[0];   
return ({ const Value t56283 = c2_31075; invoke(t56283, NM(204), SITE(35131), nullptr, uint32_t(0)); });
}
// farWall 118421
Value f3577(Value B14_31883, double T6_31884, Value kind3_31885, Value sd_31886) { Globals& G = *now_; 
Value q2_31888 = element(made(SHAPE(566), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_31885);
double n3_31889 = (equal(kind3_31885, TX(2297)) ? 3.0 : 9.0);
{ double j_31891 = 0.0;
for (; (j_31891 < n3_31889); (j_31891 = (j_31891 + 1.0))) {
{
double y_31892 = ({ double t58360 = (6.0 + (j_31891 * 13.0)); (t58360 + (5.0 * num(f3578(j_31891, sd_31886)))); }); double x_31893 = (((-T6_31884) / 2.0) + ((T6_31884 * 0.04) * num(f3578((j_31891 + 9.0), sd_31886)))); double W9_31894 = (T6_31884 * (0.5 + (0.5 * num(f3578((j_31891 + 20.0), sd_31886)))));
(void)({ const Value t58361 = B14_31883; ({ const Value t58362[] = {Value((x_31893 + ((T6_31884 - W9_31894) * num(f3578((j_31891 + 30.0), sd_31886))))), Value(y_31892), Value(W9_31894), Value(7.4), ({ const Value t58363 = q2_31888; ({ const Value t58364[] = {Value(function(w3579, "", 1, {}, 2))}; invoke(t58363, NM(16), SITE(36349), t58364, uint32_t(1)); }); }), Value(0.0)}; invoke(t58361, NM(488), SITE(36350), t58362, uint32_t(6)); }); });
(void)({ const Value t58365 = B14_31883; ({ const Value t58366[] = {Value(((x_31893 + ((T6_31884 - W9_31894) * num(f3578((j_31891 + 30.0), sd_31886)))) + 1.0)), Value((((x_31893 + ((T6_31884 - W9_31894) * num(f3578((j_31891 + 30.0), sd_31886)))) + W9_31894) - 1.0)), Value((y_31892 + 1.0)), Value((y_31892 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_31886, Value(j_31891)), Value((equal(kind3_31885, TX(2297)) ? 0.3 : 0.6)), ((Jmod(j_31891, 3.0) == 1.0) ? G.COOL2_3649 : G.WARM21_3648)}; invoke(t58365, NM(1738), SITE(36351), t58366, uint32_t(11)); }); });
if (!equal(kind3_31885, TX(1995))) {
(void)({ const Value t58367 = B14_31883; ({ const Value t58368[] = {Value((x_31893 + ((T6_31884 - W9_31894) * num(f3578((j_31891 + 30.0), sd_31886))))), Value((y_31892 - 0.6)), Value(W9_31894), Value(1.9), add(sd_31886, Value(j_31891)), Value(0.5)}; invoke(t58367, NM(97), SITE(36352), t58368, uint32_t(6)); }); });
}
}
} }
{ double i_31896 = 0.0;
for (; (i_31896 < 4.0); (i_31896 = (i_31896 + 1.0))) {
{
double x_31897 = (((-T6_31884) / 2.0) + (T6_31884 * num(f3578((50.0 + i_31896), sd_31886))));
(void)({ const Value t58370 = B14_31883; ({ const Value t58371[] = {listed({listed({Value(x_31897), Value(0.0)}), listed({Value(x_31897), Value(120.0)})}), ({ const Value t58372 = B14_31883; ({ const Value t58373[] = {(truthy(double(i32(i_31896) & i32(1.0))) ? G.COOL2_3649 : G.WARM21_3648), Value(0.8), Value(0.3)}; invoke(t58372, NM(220), SITE(36353), t58373, uint32_t(3)); }); }), Value(0.7)}; invoke(t58370, NM(49), SITE(36354), t58371, uint32_t(3)); }); });
}
} }
if (equal(kind3_31885, TX(1995))) {
{ double i_31898 = 0.0;
for (; (i_31898 < 4.0); (i_31898 = (i_31898 + 1.0))) {
(void)({ const Value t58375 = B14_31883; ({ const Value t58376[] = {listed({listed({Value(((-T6_31884) / 2.0)), Value((20.0 + (i_31898 * 26.0)))}), listed({Value((T6_31884 / 2.0)), Value((20.0 + (i_31898 * 26.0)))})}), ({ Value t58377 = G.METAL2_3656; element(t58377, Jmod(i_31898, 3.0)); }), Value(3.0)}; invoke(t58375, NM(49), SITE(36355), t58376, uint32_t(3)); }); });
} }
}
return undefined;
}
// at19 118724
double f3611(double n3_32124, Box* i_32115, Value Q6_32110) { 
return Jmod(({ double t58881 = f3610(num(i_32115->v), n3_32124, Q6_32110); (t58881 + (({ double t58880 = f3610(num(i_32115->v), n3_32124, Q6_32110); (t58880 == f3610((num(i_32115->v) - 1.0), n3_32124, Q6_32110)); }) ? 1.0 : 0.0)); }), n3_32124);
}
// function 118733
Value w3615(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32115 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_32110 = c.fn->held_()[1];  Value B14_32128 = c[0]; 
return ({ const Value t58888[] = {B14_32128, Value(2.6), Value(0.7), Value(f3611(8.0, i_32115, Q6_32110))}; call(G.PLANTER_3730, undefined, t58888, uint32_t(4)); });
}
// function 120821
Value w3714(const Call& c) { (void)c;   Box* q2_32898 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __32899 = c[0]; Value e_32900 = c[1]; 
return listed({Value(((-24.6) + (num(e_32900) * 0.54))), Value(({ double t60537 = (0.02 + (num(q2_32898->v) * 0.035)); (t60537 + (0.012 * std::sin(num(({ double t60536 = (num(e_32900) * 0.9); add(Value(t60536), q2_32898->v); }))))); }))});
}
// function 123822
Value w3893(const Call& c) { (void)c;     Value e_34242 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_34242) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_34242) * 0.7))), Value(1.6)})});
}
// function 125178
Value w4003(const Call& c) { (void)c;   const Value a2_35119 = c.fn->held_()[0];  Value __35120 = c[0]; Value e_35121 = c[1]; 
return listed({listed({Value(({ double t66052 = (num(a2_35119) - 15.0); (t66052 + (num(e_35121) * 5.0)); })), Value(0.7)}), listed({Value(({ double t66053 = (num(a2_35119) - 15.0); (t66053 + (num(e_35121) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_35121) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 126244
Value w4022(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35231 = c.fn->held_()[0]; const Value b_35232 = c.fn->held_()[1]; const Value world_35224 = c.fn->held_()[2];  Value X_35233 = c[0]; 
return ({ const bool t66311 = (less(X_35233, a2_35231, 1) && less(X_35233, b_35232, 0)); !t66311 ? Value(t66311) : ({ const Value t66310[] = {world_35224, X_35233}; call(G.noiseAt_1472, undefined, t66310, uint32_t(2)); }); });
}
// function 129599
Value w4081(const Call& c) { (void)c;     Value v_35751 = c[0]; 
return Value((num(v_35751) * 1.04));
}
// prime 129974
Value f4129(Value sc_36131, Value LG_36132, Value col_36133, Value side8_36134, Value o_36135) { Globals& G = *now_; 
Value humid_36136 = ({ Value t67699 = made(SHAPE(663), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t67699, get(get(get(sc_36131, NM(4), SITE(41527)), NM(104), SITE(41528)), NM(80), SITE(41529))); }); Value w_36137 = get(sc_36131, NM(4), SITE(41530)); Value M7_36138 = ({ const Value t67700 = get(o_36135, NM(1424), SITE(41531)); truthy(t67700) ? t67700 : get(sc_36131, NM(548), SITE(41532)); }); Value dryness_36139 = (truthy(M7_36138) ? null : ({ const Value t67701[] = {get(get(w_36137, NM(104), SITE(41533)), NM(80), SITE(41534)), ({ const Value t67702 = get(sc_36131, NM(560), SITE(41535)); !t67702.none() ? t67702 : Value(200.0); })}; call(G.thirst_1602, undefined, t67701, uint32_t(2)); })); Value N8_36140 = lengthOf(LG_36132, SITE(41536)); Value sd_36141 = get(w_36137, NM(516), SITE(41537)); Value span7_36142 = (truthy(({ const Value t67709 = ({ const Value t67708 = ({ const Value t67707 = humid_36136; !truthy(t67707) ? t67707 : Value(equal(get(get(w_36137, NM(104), SITE(41542)), NM(80), SITE(41543)), TX(531))); }); !truthy(t67708) ? t67708 : get(o_36135, NM(1796), SITE(41544)); }); !truthy(t67709) ? t67709 : Value(!truthy(M7_36138)); })) ? ({ const Value t67705 = ({ const Value t67703 = w_36137; ({ const Value t67704[] = {Value((num(get(element(LG_36132, 0.0), NM(103), SITE(41538))) - 150.0)), add(get(element(LG_36132, (num(N8_36140) - 1.0)), NM(103), SITE(41539)), Value(150.0)), TX(592)}; invoke(t67703, NM(100), SITE(41540), t67704, uint32_t(3)); }); }); ({ const Value t67706[] = {Value(function(w4130, "", 1, {}, 2))}; invoke(t67705, NM(208), SITE(41541), t67706, uint32_t(1)); }); }) : null); double bed3_36143 = (truthy(span7_36142) ? ({ Value t67713 = ({ const Value t67710 = w_36137; ({ const Value t67711[] = {Value((num(({ Value t67712 = get(span7_36142, NM(103), SITE(41545)); add(t67712, get(span7_36142, NM(101), SITE(41546))); })) / 2.0))}; invoke(t67710, NM(42), SITE(41547), t67711, uint32_t(1)); }); }); (num(t67713) - num(get(span7_36142, NM(693), SITE(41548)))); }) : 0.0);
{ double i_36145 = 0.0;
for (; less(Value(i_36145), N8_36140, 0); (i_36145 = (i_36145 + 1.0))) {
{
Value l_36146 = element(col_36133, i_36145); Value p_36147 = element(LG_36132, i_36145); Value X_36148 = get(p_36147, NM(103), SITE(41549)); Value bridge2_36149 = ({ const Value t67715[] = {w_36137, X_36148}; call(G.at12_4212, undefined, t67715, uint32_t(2)); }); bool seam_36150 = ((i_36145 == 0.0) || ({ double t67716 = i_36145; (t67716 == (num(N8_36140) - 1.0)); })); Value chir2_36151 = (truthy(({ const Value t67718 = humid_36136; !truthy(t67718) ? t67718 : Value(!truthy(M7_36138)); })) ? ({ const Value t67717[] = {sc_36131, X_36148}; call(G.pines_4221, undefined, t67717, uint32_t(2)); }) : Value(0.0)); Value fan__36152 = (truthy(M7_36138) ? null : ({ const Value t67719[] = {sc_36131, p_36147, Value(40.0)}; call(G.fanOf_4227, undefined, t67719, uint32_t(3)); }));
double ia_36153 = (i_36145 - 1.0); double ib_36154 = (i_36145 + 1.0);
if (!truthy(i_36145)) {
while ((({ double t67720 = ib_36154; (t67720 < (num(N8_36140) - 1.0)); }) && ({ Value t67721 = get(element(LG_36132, ib_36154), NM(103), SITE(41550)); less(t67721, Value((num(add(X_36148, get(o_36135, NM(655), SITE(41551)))) - 0.01)), 0); }))) {
(ib_36154 = (ib_36154 + 1.0));
}
} else {
if (({ double t67722 = i_36145; (t67722 == (num(N8_36140) - 1.0)); })) {
while (((ia_36153 > 0.0) && ({ Value t67723 = get(element(LG_36132, ia_36153), NM(103), SITE(41552)); less(t67723, Value(((num(X_36148) - num(get(o_36135, NM(655), SITE(41553)))) + 0.01)), 1); }))) {
(ia_36153 = (ia_36153 - 1.0));
}
} else {
{
while (((ia_36153 > 0.0) && ((num(X_36148) - num(get(element(LG_36132, ia_36153), NM(103), SITE(41554)))) < 1.9))) {
(ia_36153 = (ia_36153 - 1.0));
}
while ((({ double t67724 = ib_36154; (t67724 < (num(N8_36140) - 1.0)); }) && ((num(get(element(LG_36132, ib_36154), NM(103), SITE(41555))) - num(X_36148)) < 1.9))) {
(ib_36154 = (ib_36154 + 1.0));
}
}
}
}
{ Box* j_36155 = box(Value(0.0));
for (bool t67725 = false;; t67725 = true) { if (t67725) { j_36155 = box(j_36155->v); (j_36155->v = Value((num(j_36155->v) + 1.0)));
 } if (!({ Value t67726 = j_36155->v; less(t67726, lengthOf(l_36146, SITE(41556)), 0); })) break;
{
Value e_36156 = element(l_36146, j_36155->v); Value under13_36157 = ({ const Value t67728 = ({ const bool t67727 = !truthy(M7_36138); !t67727 ? Value(t67727) : get(p_36147, NM(1797), SITE(41557)); }); !truthy(t67728) ? t67728 : Value(less(get(e_36156, NM(473), SITE(41558)), Value(17.0), 0)); }); Value z_36158 = (truthy(under13_36157) ? Value(55.0) : get(e_36156, NM(522), SITE(41559))); Value h4_36159 = get(e_36156, NM(140), SITE(41560)); double j0_36160 = (truthy(j_36155->v) ? (num(j_36155->v) - 1.0) : 0.0); double j1_36161 = ({ double t67729 = (num(lengthOf(l_36146, SITE(41561))) - 1.0); Jmin(t67729, num(add(j_36155->v, Value(1.0)))); }); double up__36162 = (({ Value t67733 = j_36155->v; less(t67733, Value((num(lengthOf(l_36146, SITE(41566))) - 3.0)), 0); }) ? ({ double t67732 = ({ Value t67730 = get(element(l_36146, j1_36161), NM(140), SITE(41562)); (num(t67730) - num(get(element(l_36146, j0_36160), NM(140), SITE(41563)))); }); (t67732 / Jmax(1.0, ({ Value t67731 = get(element(l_36146, j1_36161), NM(473), SITE(41564)); (num(t67731) - num(get(element(l_36146, j0_36160), NM(473), SITE(41565)))); }))); }) : 0.0);
Value a2_36163 = (truthy(i_36145) ? get(({ Value t67734 = element(col_36133, ia_36153); element(t67734, j_36155->v); }), NM(140), SITE(41567)) : (truthy(get(o_36135, NM(1299), SITE(41569))) ? ({ const Value t67736 = ({ Value t67735 = get(o_36135, NM(1299), SITE(41568)); element(t67735, j_36155->v); }); !t67736.none() ? t67736 : h4_36159; }) : h4_36159)); Value b_36164 = (({ double t67740 = i_36145; (t67740 < (num(N8_36140) - 1.0)); }) ? get(({ Value t67737 = element(col_36133, ib_36154); element(t67737, j_36155->v); }), NM(140), SITE(41570)) : (truthy(get(o_36135, NM(1449), SITE(41572))) ? ({ const Value t67739 = ({ Value t67738 = get(o_36135, NM(1449), SITE(41571)); element(t67738, j_36155->v); }); !t67739.none() ? t67739 : h4_36159; }) : h4_36159)); Value sa_36165 = (truthy(i_36145) ? get(element(LG_36132, ia_36153), NM(103), SITE(41573)) : (truthy(get(o_36135, NM(1299), SITE(41575))) ? Value((num(X_36148) - num(get(o_36135, NM(655), SITE(41574))))) : X_36148)); Value sb_36166 = (({ double t67741 = i_36145; (t67741 < (num(N8_36140) - 1.0)); }) ? get(element(LG_36132, ib_36154), NM(103), SITE(41576)) : (truthy(get(o_36135, NM(1449), SITE(41578))) ? add(X_36148, get(o_36135, NM(655), SITE(41577))) : X_36148));
if (truthy(get(e_36156, NM(775), SITE(41579)))) {
(void)(a2_36163 = (b_36164 = h4_36159));
}
if ((({ Value t67742 = sb_36166; (num(t67742) - num(sa_36165)); }) < 1.0)) {
{
(void)(sa_36165 = X_36148);
(void)(sb_36166 = add(X_36148, Value(1.0)));
(void)(a2_36163 = (b_36164 = h4_36159));
}
}
double on14_36167 = ({ double t67751 = ({ double t67745 = ({ Value t67743 = b_36164; (num(t67743) - num(a2_36163)); }); (t67745 / Jmax(({ Value t67744 = sb_36166; (num(t67744) - num(sa_36165)); }), 6.0)); }); (t67751 / num((truthy(({ const bool t67750 = less(get(e_36156, NM(473), SITE(41584)), Value(420.0), 1); !t67750 ? Value(t67750) : fan__36152; })) ? ({ const Value t67746[] = {Value(1.0), ({ const Value t67747[] = {sc_36131, p_36147, Value((num(side8_36134) * num(({ Value t67748 = (less(side8_36134, Value(0.0), 0) ? get(p_36147, NM(768), SITE(41580)) : get(p_36147, NM(774), SITE(41581))); add(t67748, get(e_36156, NM(473), SITE(41582))); })))), Value(40.0), fan__36152}; call(G.fanned_4231, undefined, t67747, uint32_t(5)); }), ({ const Value t67749[] = {get(e_36156, NM(473), SITE(41583)), Value(420.0), Value(620.0)}; call(G.ease_267, undefined, t67749, uint32_t(3)); })}; call(G.mix3_265, undefined, t67746, uint32_t(3)); }) : Value(1.0)))); }); double up6_36168 = up__36162; Value steep3_36169 = Value(0.0); Value bulge_36170 = Value(0.0);
double net5_36173 = ({ double t67763 = ({ double t67754 = ({ Value t67752 = a2_36163; f4131(t67752, h4_36159, Value((num(X_36148) - num(sa_36165)))); }); double t67755 = ({ Value t67753 = b_36164; f4131(t67753, h4_36159, Value((num(sb_36166) - num(X_36148)))); }); double t67756 = (truthy(humid_36136) ? f4132((i_36145 - 1.0), N8_36140, LG_36132, X_36148, col_36133, j_36155, h4_36159) : 0.0); Jmax(Jmax(Jmax(t67754, t67755), t67756), (truthy(humid_36136) ? f4132((i_36145 + 1.0), N8_36140, LG_36132, X_36148, col_36133, j_36155, h4_36159) : 0.0)); }); Jhypot(t67763, (({ Value t67762 = j_36155->v; less(t67762, Value((num(lengthOf(l_36146, SITE(41591))) - 3.0)), 0); }) ? ({ double t67761 = (truthy(j_36155->v) ? ({ Value t67758 = get(element(l_36146, j0_36160), NM(140), SITE(41585)); f4131(t67758, h4_36159, Value(({ Value t67757 = get(element(l_36146, j_36155->v), NM(473), SITE(41586)); (num(t67757) - num(get(element(l_36146, j0_36160), NM(473), SITE(41587)))); }))); }) : 0.0); Jmax(t67761, ({ Value t67760 = get(element(l_36146, j1_36161), NM(140), SITE(41588)); f4131(t67760, h4_36159, Value(({ Value t67759 = get(element(l_36146, j1_36161), NM(473), SITE(41589)); (num(t67759) - num(get(element(l_36146, j_36155->v), NM(473), SITE(41590)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t67767 = ({ const Value t67765 = ({ const Value t67764 = get(o_36135, NM(1796), SITE(41592)); !truthy(t67764) ? t67764 : Value(!truthy(get(p_36147, NM(1797), SITE(41593)))); }); !truthy(t67765) ? t67765 : Value(less(get(e_36156, NM(473), SITE(41594)), Value(420.0), 0)); }); !truthy(t67767) ? t67767 : Value((({ double t67766 = std::fabs(up6_36168); Jmax(t67766, std::fabs(on14_36167)); }) > 0.3)); }))) {
{
double s2_36196 = 3.0; double d2_36197 = (2.5 + (num(get(e_36156, NM(473), SITE(41595))) * 0.04)); double n3_36198 = Jmax(({ Value t67768 = sb_36166; (num(t67768) - num(sa_36165)); }), 6.0); double u_36199 = ({ const double t67770 = std::fabs(({ Value t67769 = get(element(l_36146, j1_36161), NM(522), SITE(41596)); (num(t67769) - num(get(element(l_36146, j0_36160), NM(522), SITE(41597)))); })); truthy(t67770) ? t67770 : 1.0; }); Value V0_36200 = get(e_36156, NM(296), SITE(41598)); Value G23_36201 = get(e_36156, NM(1073), SITE(41599)); Value xa_36202 = (truthy(G23_36201) ? element(G23_36201, 1.0) : f4133(Value((num(X_36148) - s2_36196)), z_36158, sc_36131, side8_36134)); Value xb_36203 = (truthy(G23_36201) ? element(G23_36201, 2.0) : f4133(add(X_36148, Value(s2_36196)), z_36158, sc_36131, side8_36134)); Value za_36204 = (truthy(G23_36201) ? element(G23_36201, 3.0) : f4133(X_36148, Value((num(z_36158) - d2_36197)), sc_36131, side8_36134)); Value zb_36205 = (truthy(G23_36201) ? element(G23_36201, 4.0) : f4133(X_36148, add(z_36158, Value(d2_36197)), sc_36131, side8_36134));
(void)(on14_36167 = ({ double t67775 = on14_36167; (t67775 + ({ double t67774 = (({ Value t67773 = (seam_36150 ? f4133(sb_36166, z_36158, sc_36131, side8_36134) : get(({ Value t67771 = element(col_36133, ib_36154); element(t67771, j_36155->v); }), NM(296), SITE(41600))); (num(t67773) - num((seam_36150 ? f4133(sa_36165, z_36158, sc_36131, side8_36134) : get(({ Value t67772 = element(col_36133, ia_36153); element(t67772, j_36155->v); }), NM(296), SITE(41601))))); }) / n3_36198); (t67774 - ((num(xb_36203) - num(xa_36202)) / (2.0 * s2_36196))); })); }));
if ((j1_36161 < (num(lengthOf(l_36146, SITE(41602))) - 3.0))) {
(void)(up6_36168 = ({ double t67778 = up6_36168; (t67778 + ({ double t67777 = (({ Value t67776 = get(element(l_36146, j1_36161), NM(296), SITE(41603)); (num(t67776) - num(get(element(l_36146, j0_36160), NM(296), SITE(41604)))); }) / u_36199); (t67777 - ((num(zb_36205) - num(za_36204)) / (2.0 * d2_36197))); })); }));
}
(void)(bulge_36170 = ({ const Value t67779[] = {Value((7.0 * ({ double t67782 = (({ Value t67780 = add(xa_36202, xb_36203); (num(t67780) - (2.0 * num(V0_36200))); }) / (s2_36196 * s2_36196)); (t67782 + (({ Value t67781 = add(za_36204, zb_36205); (num(t67781) - (2.0 * num(V0_36200))); }) / (d2_36197 * d2_36197))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t67779, uint32_t(3)); }));
(void)(steep3_36169 = Value(({ double t67783 = up6_36168; Jhypot(t67783, on14_36167); })));
(void)(steep3_36169 = ({ const Value t67784[] = {steep3_36169, Value(net5_36173), (truthy(({ const double t67786 = i_36145; !truthy(t67786) ? Value(t67786) : Value(({ double t67785 = i_36145; (t67785 < (num(N8_36140) - 1.0)); })); })) ? G.FINE3_4220 : Value(0.0))}; call(G.mix3_265, undefined, t67784, uint32_t(3)); }));
(void)(on14_36167 = ({ double t67787 = on14_36167; (t67787 / (1.0 + (0.5 * std::fabs(on14_36167)))); }));
(void)(up6_36168 = ({ double t67788 = up6_36168; (t67788 / (1.0 + (0.5 * std::fabs(up6_36168)))); }));
}
}
if (truthy(M7_36138)) {
{
Value q2_36208 = ({ const Value t67789[] = {Value(1.0), Value(0.35), ({ const Value t67790[] = {get(e_36156, NM(473), SITE(41605)), Value(60.0), Value(320.0)}; call(G.ease_267, undefined, t67790, uint32_t(3)); })}; call(G.mix3_265, undefined, t67789, uint32_t(3)); });
(void)(on14_36167 = (on14_36167 * num(q2_36208)));
(void)(steep3_36169 = Value((num(steep3_36169) * num(q2_36208))));
}
}
Value C7_36174 = ({ const Value t67791 = sc_36131; ({ const Value t67792[] = {X_36148, z_36158, h4_36159, side8_36134}; invoke(t67791, NM(1792), SITE(41606), t67792, uint32_t(4)); }); }); double deep4_36175 = (truthy(({ const Value t67794 = ({ const Value t67793 = get(p_36147, NM(1797), SITE(41608)); truthy(t67793) ? t67793 : Value(less(get(e_36156, NM(473), SITE(41609)), Value(12.0), 1)); }); truthy(t67794) ? t67794 : Value(((num(get(p_36147, NM(552), SITE(41610))) - num(h4_36159)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_36147, NM(552), SITE(41607))) - num(h4_36159)) - 1.2))); double sh4_36176 = ({ Value t67800 = ({ const Value t67795[] = {side8_36134, Value(up6_36168), Value(on14_36167), get(C7_36174, NM(159), SITE(41611))}; call(G.light3_4217, undefined, t67795, uint32_t(4)); }); (num(t67800) * (truthy(deep4_36175) ? (1.0 - ({ double t67799 = ({ double t67798 = (0.34 * num(({ const Value t67796[] = {Value(deep4_36175), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t67796, uint32_t(3)); }))); (t67798 * (1.0 - num(({ const Value t67797[] = {get(e_36156, NM(473), SITE(41612)), Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t67797, uint32_t(3)); })))); }); (t67799 * (truthy(bridge2_36149) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_36177 = ({ const Value t67804 = steep3_36169; truthy(t67804) ? t67804 : (less(get(e_36156, NM(473), SITE(41613)), Value(420.0), 1) ? Value(({ double t67801 = up6_36168; Jhypot(t67801, on14_36167); })) : ({ const Value t67802[] = {Value(({ double t67803 = up6_36168; Jhypot(t67803, on14_36167); })), Value(net5_36173), G.FINE3_4220}; call(G.mix3_265, undefined, t67802, uint32_t(3)); })); }); double vale_36178 = (truthy(({ const Value t67822 = ({ const Value t67821 = ({ const Value t67820 = ({ const Value t67819 = ({ const Value t67818 = humid_36136; !truthy(t67818) ? t67818 : Value(!truthy(M7_36138)); }); !truthy(t67819) ? t67819 : Value(!truthy(get(C7_36174, NM(514), SITE(41620)))); }); !truthy(t67820) ? t67820 : Value(!truthy(get(p_36147, NM(1797), SITE(41621)))); }); !truthy(t67821) ? t67821 : Value(less(get(e_36156, NM(473), SITE(41622)), Value(3.0), 1)); }); !truthy(t67822) ? t67822 : Value(equal(get(e_36156, NM(729), SITE(41623)), null)); })) ? ({ double t67815 = (truthy(({ const Value t67808 = get(o_36135, NM(1796), SITE(41615)); !truthy(t67808) ? t67808 : Value(less(get(e_36156, NM(296), SITE(41616)), Value(2.0), 1)); })) ? ({ Value t67807 = ({ const Value t67805[] = {get(e_36156, NM(296), SITE(41614)), Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t67805, uint32_t(3)); }); (num(t67807) * num(({ const Value t67806[] = {slope2_36177, Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t67806, uint32_t(3)); }))); }) : 0.0); double t67816 = ({ Value t67811 = ({ const Value t67809[] = {get(e_36156, NM(473), SITE(41617)), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t67809, uint32_t(3)); }); (num(t67811) * num(({ const Value t67810[] = {slope2_36177, Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t67810, uint32_t(3)); }))); }); double t67817 = ({ Value t67814 = ({ const Value t67812[] = {get(e_36156, NM(473), SITE(41618)), Value(8.0), Value(26.0)}; call(G.ease_267, undefined, t67812, uint32_t(3)); }); (num(t67814) * num(({ const Value t67813[] = {slope2_36177, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t67813, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t67815, t67816), t67817), f4059(sc_36131, X_36148, z_36158, get(e_36156, NM(473), SITE(41619)), slope2_36177)); }) : 0.0); double trees4_36179 = ({ double t67837 = ({ double t67829 = ({ double t67826 = Jmax(num(({ const Value t67823 = get(e_36156, NM(334), SITE(41624)); truthy(t67823) ? t67823 : Value(0.0); })), (vale_36178 * 0.96)); (t67826 * (1.0 - num((truthy(humid_36136) ? ({ const Value t67824[] = {slope2_36177, element(humid_36136, 0.0), element(humid_36136, 1.0)}; call(G.ease_267, undefined, t67824, uint32_t(3)); }) : ({ const Value t67825[] = {slope2_36177, Value(0.72), Value(0.95)}; call(G.ease_267, undefined, t67825, uint32_t(3)); }))))); }); (t67829 * (1.0 - (num(chir2_36151) * (1.0 - num(({ const Value t67827[] = {Value(0.62), Value(0.12), ({ const Value t67828[] = {slope2_36177, Value(0.6), Value(1.25)}; call(G.ease_267, undefined, t67828, uint32_t(3)); })}; call(G.mix3_265, undefined, t67827, uint32_t(3)); })))))); }); (t67837 * (1.0 - ({ const double t67836 = (truthy(({ const Value t67835 = span7_36142; !truthy(t67835) ? t67835 : Value(less(get(e_36156, NM(296), SITE(41625)), Value(2.0), 1)); })) ? ({ Value t67834 = ({ const Value t67830[] = {slope2_36177, Value(0.42), Value(0.7)}; call(G.ease_267, undefined, t67830, uint32_t(3)); }); (num(t67834) * (1.0 - num(({ const Value t67831[] = {Value(({ double t67833 = (num(h4_36159) - bed3_36143); (t67833 + (2.4 * num(({ const Value t67832[] = {sd_36141, Value(80.0), Value((num(X_36148) / 11.0)), Value((num(z_36158) / 13.0))}; call(G.noise2_270, undefined, t67832, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_267, undefined, t67831, uint32_t(3)); })))); }) : 0.0); set(e_36156, NM(1798), Value(t67836), SITE(41626)); t67836; }))); }); double bare__36180 = (truthy(({ const Value t67853 = ({ const Value t67852 = ({ const Value t67851 = fan__36152; !truthy(t67851) ? t67851 : get(get(w_36137, NM(104), SITE(41632)), NM(870), SITE(41633)); }); !truthy(t67852) ? t67852 : Value(less(get(e_36156, NM(473), SITE(41634)), Value(420.0), 1)); }); !truthy(t67853) ? t67853 : Value((trees4_36179 > 0.01)); })) ? (trees4_36179 * num(({ const Value t67838[] = {Value(({ double t67850 = ({ double t67844 = ({ double t67841 = ({ Value t67839 = a2_36163; f4131(t67839, h4_36159, Value((num(X_36148) - num(sa_36165)))); }); Jmax(t67841, ({ Value t67840 = b_36164; f4131(t67840, h4_36159, Value((num(sb_36166) - num(X_36148)))); })); }); (t67844 / num(({ const Value t67842[] = {sc_36131, p_36147, Value((num(side8_36134) * num(({ Value t67843 = (less(side8_36134, Value(0.0), 0) ? get(p_36147, NM(768), SITE(41627)) : get(p_36147, NM(774), SITE(41628))); add(t67843, get(e_36156, NM(473), SITE(41629))); })))), Value(40.0), fan__36152}; call(G.spread2_4230, undefined, t67842, uint32_t(5)); }))); }); Jhypot(t67850, ({ double t67849 = ({ Value t67846 = get(element(l_36146, j0_36160), NM(140), SITE(41630)); f4131(t67846, h4_36159, ({ const Value t67845[] = {element(l_36146, j0_36160), e_36156}; call(G.far__4229, undefined, t67845, uint32_t(2)); })); }); Jmax(t67849, ({ Value t67848 = get(element(l_36146, j1_36161), NM(140), SITE(41631)); f4131(t67848, h4_36159, ({ const Value t67847[] = {element(l_36146, j1_36161), e_36156}; call(G.far__4229, undefined, t67847, uint32_t(2)); })); })); })); })), element(G.BARE3_4228, 0.0), element(G.BARE3_4228, 1.0)}; call(G.ease_267, undefined, t67838, uint32_t(3)); }))) : 0.0); double wo2_36181 = (trees4_36179 - bare__36180);
Value dry6_36182 = ({ const Value t67854 = get(get(C7_36174, NM(329), SITE(41635)), NM(1641), SITE(41636)); truthy(t67854) ? t67854 : get(get(C7_36174, NM(329), SITE(41637)), NM(719), SITE(41638)); }); Value tilt2_36183 = ({ const Value t67855[] = {Value((truthy(humid_36136) ? ({ double t67857 = (num(slope2_36177) - (num(element(humid_36136, 0.0)) * 0.85)); (t67857 / ({ Value t67856 = element(humid_36136, 1.0); (num(t67856) - num(element(humid_36136, 0.0))); })); }) : (truthy(dry6_36182) ? ((num(slope2_36177) - 0.47) / 0.26) : ((num(slope2_36177) - 0.577) / 0.323))))}; call(G.clamp4_264, undefined, t67855, uint32_t(1)); });
double r4_36184 = ({ double t67866 = (num(((less(get(e_36156, NM(473), SITE(41639)), Value(420.0), 1) && !truthy(humid_36136)) ? ({ const Value t67858[] = {slope2_36177, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t67858, uint32_t(3)); }) : ({ const Value t67859[] = {add(tilt2_36183, Value(({ Value t67860 = bulge_36170; (num(t67860) * (1.0 - std::fabs(((2.0 * num(tilt2_36183)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_267, undefined, t67859, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_36181))); (t67866 * (truthy(({ const Value t67865 = ({ const Value t67864 = get(o_36135, NM(1796), SITE(41640)); !truthy(t67864) ? t67864 : Value(!truthy(M7_36138)); }); !truthy(t67865) ? t67865 : Value(!truthy(dry6_36182)); })) ? (1.0 - ({ double t67863 = (0.62 * num(({ const Value t67861[] = {Value((-num(bulge_36170))), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t67861, uint32_t(3)); }))); (t67863 * (1.0 - num(({ const Value t67862[] = {slope2_36177, Value(1.15), Value(1.7)}; call(G.ease_267, undefined, t67862, uint32_t(3)); })))); })) : 1.0)); }); double fan2_36185 = 0.0;
(void)(r4_36184 = (1.0 - ((1.0 - r4_36184) * (1.0 - bare__36180))));
Value foot8_36186 = (truthy(({ const Value t67870 = ({ const Value t67869 = ({ const Value t67868 = get(o_36135, NM(1796), SITE(41642)); !truthy(t67868) ? t67868 : Value(!truthy(M7_36138)); }); !truthy(t67869) ? t67869 : Value(less(get(e_36156, NM(296), SITE(41643)), Value(9.0), 1)); }); !truthy(t67870) ? t67870 : Value(less(slope2_36177, Value(0.95), 0)); })) ? ({ const Value t67867 = get(e_36156, NM(1799), SITE(41641)); truthy(t67867) ? t67867 : Value(0.0); }) : Value(0.0));
if (less(foot8_36186, Value(0.02), 1)) {
{
(void)(fan2_36185 = (num(foot8_36186) * num(({ const Value t67871[] = {slope2_36177, Value(0.36), Value(0.54)}; call(G.ease_267, undefined, t67871, uint32_t(3)); }))));
(void)(r4_36184 = ({ double t67872 = r4_36184; Jmax(t67872, fan2_36185); }));
}
}
if (truthy(({ const Value t67876 = ({ const Value t67875 = ({ const Value t67874 = ({ const Value t67873 = humid_36136; !truthy(t67873) ? t67873 : Value(!truthy(M7_36138)); }); !truthy(t67874) ? t67874 : Value(!truthy(get(C7_36174, NM(514), SITE(41644)))); }); !truthy(t67875) ? t67875 : Value(!truthy(get(p_36147, NM(1797), SITE(41645)))); }); !truthy(t67876) ? t67876 : Value(equal(get(e_36156, NM(729), SITE(41646)), null)); }))) {
{
Value crop3_36209 = ({ const Value t67877[] = {({ Value t67879 = ({ const Value t67878[] = {sd_36141, Value(81.0), Value((num(X_36148) / 17.0)), Value((num(z_36158) / 13.0))}; call(G.noise2_270, undefined, t67878, uint32_t(4)); }); add(t67879, Value((1.1 * num(bulge_36170)))); }), Value(0.16), Value(0.42)}; call(G.ease_267, undefined, t67877, uint32_t(3)); });
(void)(r4_36184 = ({ Value t67885 = ({ const Value t67880 = get(e_36156, NM(1798), SITE(41647)); truthy(t67880) ? t67880 : Value(0.0); }); Jmax(num(t67885), (num(crop3_36209) * ({ double t67884 = r4_36184; Jmax(t67884, ({ Value t67883 = ({ const Value t67881[] = {slope2_36177, Value(1.0), Value(1.4)}; call(G.ease_267, undefined, t67881, uint32_t(3)); }); (num(t67883) * (1.0 - num(({ const Value t67882[] = {Value(wo2_36181), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t67882, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t67888 = ({ const Value t67887 = ({ const Value t67886 = get(o_36135, NM(1796), SITE(41648)); !truthy(t67886) ? t67886 : Value(less(get(e_36156, NM(296), SITE(41649)), Value(1.0), 1)); }); !truthy(t67887) ? t67887 : Value(less(get(e_36156, NM(473), SITE(41650)), Value(420.0), 0)); }); !truthy(t67888) ? t67888 : Value(equal(get(get(get(sc_36131, NM(4), SITE(41651)), NM(104), SITE(41652)), NM(80), SITE(41653)), TX(48))); }))) {
{
(void)(fan2_36185 = ({ Value t67891 = ({ const Value t67889[] = {slope2_36177, Value(0.44), Value(0.64)}; call(G.ease_267, undefined, t67889, uint32_t(3)); }); (num(t67891) * (1.0 - num(({ const Value t67890[] = {slope2_36177, Value(0.92), Value(1.2)}; call(G.ease_267, undefined, t67890, uint32_t(3)); })))); }));
(void)(r4_36184 = ({ double t67892 = r4_36184; Jmax(t67892, fan2_36185); }));
}
}
if (((equal(get(get(C7_36174, NM(329), SITE(41654)), NM(1641), SITE(41655)), TX(2140)) && !truthy(M7_36138)) && less(get(e_36156, NM(473), SITE(41656)), Value(20.0), 1))) {
(void)(r4_36184 = ({ double t67894 = r4_36184; Jmax(t67894, (0.96 * num(({ const Value t67893[] = {Value((num(get(p_36147, NM(552), SITE(41657))) - num(h4_36159))), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t67893, uint32_t(3)); })))); }));
}
double wild3_36187 = (truthy(({ const Value t67900 = ({ const Value t67899 = ({ const Value t67898 = get(o_36135, NM(1796), SITE(41659)); !truthy(t67898) ? t67898 : Value(!truthy(M7_36138)); }); !truthy(t67899) ? t67899 : Value(less(get(e_36156, NM(296), SITE(41660)), Value(14.0), 1)); }); !truthy(t67900) ? t67900 : Value(equal(get(get(get(sc_36131, NM(4), SITE(41661)), NM(104), SITE(41662)), NM(80), SITE(41663)), TX(56))); })) ? ({ Value t67897 = ({ const Value t67895[] = {get(e_36156, NM(296), SITE(41658)), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t67895, uint32_t(3)); }); (num(t67897) * (1.0 - num(({ const Value t67896[] = {slope2_36177, Value(0.74), Value(0.95)}; call(G.ease_267, undefined, t67896, uint32_t(3)); })))); }) : 0.0);
Value RK_36188 = ({ const Value t67901[] = {sc_36131, C7_36174}; call(G.bedOf_4219, undefined, t67901, uint32_t(2)); }); double sand3_36189 = (truthy(({ const Value t67906 = ({ const Value t67905 = get(o_36135, NM(1796), SITE(41665)); !truthy(t67905) ? t67905 : Value(!truthy(M7_36138)); }); !truthy(t67906) ? t67906 : Value(equal(get(get(get(sc_36131, NM(4), SITE(41666)), NM(104), SITE(41667)), NM(80), SITE(41668)), TX(48))); })) ? ({ Value t67904 = ({ const Value t67902[] = {get(e_36156, NM(296), SITE(41664)), Value(4.0), Value(8.0)}; call(G.ease_267, undefined, t67902, uint32_t(3)); }); (num(t67904) * (1.0 - num(({ const Value t67903[] = {slope2_36177, Value(0.12), Value(0.34)}; call(G.ease_267, undefined, t67903, uint32_t(3)); })))); }) : 0.0);
Value K2_36190 = ({ const Value t67946 = made(SHAPE(664), {({ const Value t67907 = get(e_36156, NM(296), SITE(41669)); truthy(t67907) ? t67907 : Value(0.0); }), ((sand3_36189 > 0.0) ? ({ const Value t67908[] = {get(C7_36174, NM(186), SITE(41670)), (less(({ const Value t67909[] = {Value(({ Value t67910 = element(get(C7_36174, NM(186), SITE(41671)), 0.0); (num(t67910) / Jmax(1.0, num(element(get(C7_36174, NM(186), SITE(41672)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t67909, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_36189 * (0.86 + (0.14 * num(({ const Value t67911[] = {sd_36141, Value(78.0), Value((num(X_36148) / 19.0)), Value((num(z_36158) / 23.0))}; call(G.noise2_270, undefined, t67911, uint32_t(4)); }))))))}; call(G.mixc7_4214, undefined, t67908, uint32_t(3)); }) : ((wild3_36187 > 0.0) ? ({ const Value t67912[] = {get(C7_36174, NM(186), SITE(41673)), ({ const Value t67913 = sc_36131; ({ const Value t67914[] = {({ const Value t67915[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t67916[] = {add(({ const Value t67917[] = {sd_36141, Value(77.0), Value((num(X_36148) / 33.0)), Value((num(z_36158) / 41.0))}; call(G.noise2_270, undefined, t67917, uint32_t(4)); }), slope2_36177), Value((-0.3)), Value(0.5)}; call(G.ease_267, undefined, t67916, uint32_t(3)); })}; call(G.mixc7_4214, undefined, t67915, uint32_t(3)); })}; invoke(t67913, NM(512), SITE(41674), t67914, uint32_t(1)); }); }), Value((wild3_36187 * (0.93 + (0.07 * num(({ const Value t67918[] = {sd_36141, Value(78.0), Value((num(X_36148) / 19.0)), Value((num(z_36158) / 23.0))}; call(G.noise2_270, undefined, t67918, uint32_t(4)); }))))))}; call(G.mixc7_4214, undefined, t67912, uint32_t(3)); }) : get(C7_36174, NM(186), SITE(41675)))), Value((truthy(({ const Value t67925 = ({ const Value t67924 = ({ const Value t67923 = ({ const Value t67922 = ({ const Value t67921 = humid_36136; !truthy(t67921) ? t67921 : Value(!truthy(M7_36138)); }); !truthy(t67922) ? t67922 : Value(!truthy(get(C7_36174, NM(514), SITE(41676)))); }); !truthy(t67923) ? t67923 : Value(!truthy(get(p_36147, NM(1797), SITE(41677)))); }); !truthy(t67924) ? t67924 : Value(equal(get(e_36156, NM(729), SITE(41678)), null)); }); !truthy(t67925) ? t67925 : Value(less(get(e_36156, NM(473), SITE(41679)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t67919[] = {add(slope2_36177, Value((0.3 * num(({ const Value t67920[] = {sd_36141, Value(82.0), Value((num(X_36148) / 9.0)), Value((num(z_36158) / 11.0))}; call(G.noise2_270, undefined, t67920, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_267, undefined, t67919, uint32_t(3)); }))) : 0.0)), Value(sh4_36176), slope2_36177, Value(((deep4_36175 > 0.0) && less(get(e_36156, NM(473), SITE(41680)), Value(1.1), 0))), Value((num(side8_36134) * num(({ Value t67926 = (less(side8_36134, Value(0.0), 0) ? get(p_36147, NM(768), SITE(41681)) : get(p_36147, NM(774), SITE(41682))); add(t67926, get(e_36156, NM(473), SITE(41683))); })))), (truthy(({ const Value t67945 = humid_36136; !truthy(t67945) ? t67945 : Value(!truthy(M7_36138)); })) ? ({ const Value t67927[] = {({ const Value t67928[] = {({ const Value t67929 = get(C7_36174, NM(566), SITE(41684)); truthy(t67929) ? t67929 : G.STONE4_4216; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc7_4214, undefined, t67928, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t67930 = get(e_36156, NM(1798), SITE(41685)); truthy(t67930) ? t67930 : Value(0.0); })))))}; call(G.dim6_4215, undefined, t67927, uint32_t(2)); }) : (truthy(M7_36138) ? ({ const Value t67931 = get(C7_36174, NM(566), SITE(41686)); truthy(t67931) ? t67931 : G.STONE4_4216; }) : ((fan2_36185 > 0.02) ? ({ const Value t67932[] = {({ const Value t67933[] = {RK_36188}; call(G.warm12_4218, undefined, t67933, uint32_t(1)); }), (equal(get(get(get(sc_36131, NM(4), SITE(41694)), NM(104), SITE(41695)), NM(80), SITE(41696)), TX(48)) ? ({ const Value t67934[] = {({ const Value t67935[] = {RK_36188, get(C7_36174, NM(186), SITE(41687)), Value(0.35)}; call(G.mixc7_4214, undefined, t67935, uint32_t(3)); }), Value(1.02)}; call(G.dim6_4215, undefined, t67934, uint32_t(2)); }) : (equal(get(get(get(sc_36131, NM(4), SITE(41691)), NM(104), SITE(41692)), NM(80), SITE(41693)), TX(56)) ? ({ const Value t67936[] = {({ const Value t67937[] = {({ const Value t67938 = get(C7_36174, NM(566), SITE(41688)); truthy(t67938) ? t67938 : G.STONE4_4216; })}; call(G.warm12_4218, undefined, t67937, uint32_t(1)); }), ({ const Value t67939 = sc_36131; ({ const Value t67940[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t67939, NM(219), SITE(41689), t67940, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc7_4214, undefined, t67936, uint32_t(3)); }) : ({ const Value t67941[] = {({ const Value t67942[] = {({ const Value t67943 = get(C7_36174, NM(566), SITE(41690)); truthy(t67943) ? t67943 : G.STONE4_4216; })}; call(G.warm12_4218, undefined, t67942, uint32_t(1)); }), Value(1.12)}; call(G.dim6_4215, undefined, t67941, uint32_t(2)); }))), Value(fan2_36185)}; call(G.mixc7_4214, undefined, t67932, uint32_t(3)); }) : ({ const Value t67944[] = {RK_36188}; call(G.warm12_4218, undefined, t67944, uint32_t(1)); })))), Value(r4_36184), Value(fan2_36185), Value(wo2_36181), null, get(C7_36174, NM(514), SITE(41697)), (truthy(get(C7_36174, NM(514), SITE(41700))) ? get(get(C7_36174, NM(514), SITE(41698)), NM(80), SITE(41699)) : Value(0.0)), C7_36174, Value(0.0)}); set(e_36156, NM(1204), t67946, SITE(41701)); t67946; });
if (truthy(({ const bool t67948 = (wo2_36181 > 0.01); t67948 ? Value(t67948) : ({ const Value t67947 = humid_36136; !truthy(t67947) ? t67947 : get(o_36135, NM(1796), SITE(41702)); }); }))) {
(void)({ const Value t67963 = ({ const Value t67949[] = {((vale_36178 > 0.01) ? ({ const Value t67950[] = {({ const Value t67951 = sc_36131; ({ const Value t67952[] = {X_36148, z_36158, side8_36134}; invoke(t67951, NM(1542), SITE(41703), t67952, uint32_t(3)); }); }), ({ const Value t67953 = sc_36131; ({ const Value t67954[] = {element(humid_36136, 2.0)}; invoke(t67953, NM(219), SITE(41704), t67954, uint32_t(1)); }); }), Value((0.6 * vale_36178))}; call(G.mixc7_4214, undefined, t67950, uint32_t(3)); }) : ({ const Value t67955 = sc_36131; ({ const Value t67956[] = {X_36148, z_36158, side8_36134}; invoke(t67955, NM(1542), SITE(41705), t67956, uint32_t(3)); }); })), Value(({ double t67962 = ({ double t67960 = (0.92 + (0.16 * num(({ const Value t67957[] = {sd_36141, Value(79.0), Value((num(X_36148) / 37.0)), Value((num(z_36158) / 41.0))}; call(G.noise2_270, undefined, t67957, uint32_t(4)); })))); (t67960 * (1.0 - ((0.15 * vale_36178) * num(({ const Value t67958[] = {({ const Value t67959 = get(e_36156, NM(296), SITE(41706)); truthy(t67959) ? t67959 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t67958, uint32_t(3)); }))))); }); (t67962 * (1.0 - ((0.24 * vale_36178) * (1.0 - num(({ const Value t67961[] = {get(e_36156, NM(473), SITE(41707)), Value(45.0), Value(90.0)}; call(G.ease_267, undefined, t67961, uint32_t(3)); })))))); }))}; call(G.dim6_4215, undefined, t67949, uint32_t(2)); }); set(K2_36190, NM(1082), t67963, SITE(41708)); t67963; });
}
if (truthy(({ const Value t67969 = ({ const Value t67968 = ({ const Value t67965 = ({ const Value t67964 = dryness_36139; !truthy(t67964) ? t67964 : Value(equal(get(e_36156, NM(729), SITE(41709)), null)); }); !truthy(t67965) ? t67965 : Value(!truthy(under13_36157)); }); !truthy(t67968) ? t67968 : Value(!truthy(({ const Value t67967 = get(C7_36174, NM(514), SITE(41710)); !truthy(t67967) ? t67967 : ({ const Value t67966 = get(get(C7_36174, NM(514), SITE(41711)), NM(871), SITE(41712)); truthy(t67966) ? t67966 : get(get(C7_36174, NM(514), SITE(41713)), NM(729), SITE(41714)); }); }))); }); !truthy(t67969) ? t67969 : Value(!truthy(get(C7_36174, NM(159), SITE(41715)))); }))) {
{
Value green5_36210 = ({ const Value t67970[] = {Value(({ Value t67972 = element(get(K2_36190, NM(186), SITE(41716)), 1.0); (num(t67972) - ({ Value t67971 = element(get(K2_36190, NM(186), SITE(41717)), 0.0); Jmax(num(t67971), num(element(get(K2_36190, NM(186), SITE(41718)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_267, undefined, t67970, uint32_t(3)); });
if (less(green5_36210, Value(0.0), 1)) {
(void)({ const Value t67976 = ({ const Value t67973[] = {get(K2_36190, NM(186), SITE(41719)), Value(({ double t67975 = (num(green5_36210) * (truthy(get(C7_36174, NM(514), SITE(41720))) ? 0.55 : 1.0)); (t67975 * ({ Value t67974 = j_36155->v; f4128(sc_36131, dryness_36139, l_36146, num(t67974), p_36147, side8_36134, up__36162, on14_36167); })); }))}; call(G.tinged_1606, undefined, t67973, uint32_t(2)); }); set(K2_36190, NM(186), t67976, SITE(41721)); t67976; });
}
}
}
if (((less(chir2_36151, Value(0.0), 1) && !truthy(get(C7_36174, NM(514), SITE(41722)))) && equal(get(e_36156, NM(729), SITE(41723)), null))) {
(void)({ const Value t67977[] = {sc_36131, K2_36190, chir2_36151}; call(G.needles_4225, undefined, t67977, uint32_t(3)); });
}
if (truthy(get(e_36156, NM(433), SITE(41724)))) {
(void)({ const Value t67978 = K2_36190; set(get(e_36156, NM(433), SITE(41725)), NM(1204), t67978, SITE(41726)); t67978; });
}
if (truthy(get(o_36135, NM(1801), SITE(41727)))) {
(void)({ const double t67981 = (truthy(({ const Value t67979 = o_36135; ({ const Value t67980[] = {X_36148, z_36158, get(e_36156, NM(473), SITE(41728))}; invoke(t67979, NM(1801), SITE(41729), t67980, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K2_36190, NM(1741), Value(t67981), SITE(41730)); t67981; });
}
}
} }
}
} }
if (truthy(get(o_36135, NM(1796), SITE(41731)))) {
{
Value now5_36211 = Value(array()); Value lit8_36212 = Value(array());
{ double i_36218 = 0.0;
for (; less(Value(i_36218), N8_36140, 0); (i_36218 = (i_36218 + 1.0))) {
{
(void)({ const Value t67983 = now5_36211; ({ const Value t67984[] = {({ const Value t67985 = element(col_36133, i_36218); ({ const Value t67986[] = {Value(function(w4134, "", 1, {}, 2))}; invoke(t67985, NM(16), SITE(41732), t67986, uint32_t(1)); }); })}; invoke(t67983, NM(2), SITE(41733), t67984, uint32_t(1)); }); });
(void)({ const Value t67987 = lit8_36212; ({ const Value t67988[] = {({ const Value t67989 = element(col_36133, i_36218); ({ const Value t67990[] = {Value(function(w4135, "", 1, {}, 2))}; invoke(t67989, NM(16), SITE(41734), t67990, uint32_t(1)); }); })}; invoke(t67987, NM(2), SITE(41735), t67988, uint32_t(1)); }); });
}
} }

Value trees4_36215 = (truthy(humid_36136) ? f4137(({ const Value t67991 = col_36133; ({ const Value t67992[] = {Value(function(w4140, "", 1, {}, 2))}; invoke(t67991, NM(16), SITE(41736), t67992, uint32_t(1)); }); }), N8_36140) : null); Value bare6_36216 = (truthy(humid_36136) ? f4137(({ const Value t67993 = col_36133; ({ const Value t67994[] = {Value(function(w4142, "", 1, {}, 2))}; invoke(t67993, NM(16), SITE(41737), t67994, uint32_t(1)); }); }), N8_36140) : null); Value twice_36217 = (truthy(humid_36136) ? f4137(f4137(now5_36211, N8_36140), N8_36140) : null);
{ double i_36237 = (truthy(element(get(o_36135, NM(424), SITE(41738)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t67996 = i_36237; less(Value(t67996), (truthy(element(get(o_36135, NM(424), SITE(41739)), 1.0)) ? Value((num(N8_36140) - 1.0)) : N8_36140), 0); }); (i_36237 = (i_36237 + 1.0))) {
{ double j_36238 = 4.0;
for (; ({ double t67998 = j_36238; (t67998 < (num(lengthOf(element(col_36133, i_36237), SITE(41740))) - 4.0)); }); (j_36238 = (j_36238 + 1.0))) {
{
Value q2_36239 = element(now5_36211, i_36237); double v_36240 = ({ double t67999 = i_36237; f4136(now5_36211, Value(t67999), Value(j_36238), N8_36140); }); Value K2_36241 = get(({ Value t68000 = element(col_36133, i_36237); element(t68000, j_36238); }), NM(1204), SITE(41741));
if (less(get(K2_36241, NM(675), SITE(41742)), Value(0.3), 1)) {
(void)({ const Value t68005 = ({ const Value t68001[] = {get(K2_36241, NM(259), SITE(41743)), Value((1.0 + ({ double t68003 = (({ double t68002 = i_36237; f4136(lit8_36212, Value(t68002), Value(j_36238), N8_36140); }) - 1.0); (t68003 * (truthy(M7_36138) ? 1.0 : 0.65)); }))), ({ const Value t68004[] = {get(K2_36241, NM(675), SITE(41744)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t68004, uint32_t(3)); })}; call(G.mix3_265, undefined, t68001, uint32_t(3)); }); set(K2_36241, NM(259), t68005, SITE(41745)); t68005; });
}
(void)({ const Value t68009 = (truthy(humid_36136) ? ({ Value t68006 = element(twice_36217, i_36237); element(t68006, j_36238); }) : Value(Jmax(v_36240, ({ double t68008 = (0.8 * num(element(q2_36239, j_36238))); (t68008 * num(({ const Value t68007[] = {get(K2_36241, NM(675), SITE(41746)), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t68007, uint32_t(3)); }))); })))); set(K2_36241, NM(61), t68009, SITE(41747)); t68009; });
if (truthy(humid_36136)) {
{
(void)({ const double t68012 = Jmin(1.0, ({ double t68011 = ({ double t68010 = i_36237; f4136(trees4_36215, Value(t68010), Value(j_36238), N8_36140); }); (t68011 * (1.0 - (0.8 * num(get(K2_36241, NM(61), SITE(41748)))))); })); set(K2_36241, NM(334), Value(t68012), SITE(41749)); t68012; });
(void)({ const Value t68015 = ({ const Value t68013[] = {get(K2_36241, NM(1413), SITE(41750)), Value(({ double t68014 = i_36237; f4136(bare6_36216, Value(t68014), Value(j_36238), N8_36140); })), Value(0.85)}; call(G.mix3_265, undefined, t68013, uint32_t(3)); }); set(K2_36241, NM(1413), t68015, SITE(41751)); t68015; });
}
}
}
} }
} }
}
}
{ double i_36242 = 1.0;
for (; ({ double t68017 = i_36242; (t68017 < (num(N8_36140) - 2.0)); }); (i_36242 = (i_36242 + 1.0))) {
if ((({ Value t68018 = get(element(LG_36132, (i_36242 + 1.0)), NM(103), SITE(41752)); (num(t68018) - num(get(element(LG_36132, i_36242), NM(103), SITE(41753)))); }) < 0.1)) {
{ double j_36243 = 0.0;
for (; ({ double t68020 = j_36243; less(Value(t68020), lengthOf(element(col_36133, i_36242), SITE(41754)), 0); }); (j_36243 = (j_36243 + 1.0))) {
{
Value a2_36244 = ({ Value t68021 = element(col_36133, i_36242); element(t68021, j_36243); }); Value b_36245 = ({ Value t68022 = element(col_36133, (i_36242 + 1.0)); element(t68022, j_36243); });
if ((std::fabs(({ Value t68023 = get(a2_36244, NM(140), SITE(41755)); (num(t68023) - num(get(b_36245, NM(140), SITE(41756)))); })) < 1.6)) {
(void)({ Value t68028 = get(a2_36244, NM(1204), SITE(41763)); ({ const double t68027 = ({ Value t68026 = get(b_36245, NM(1204), SITE(41761)); ({ const double t68025 = (0.5 * num(({ Value t68024 = get(get(a2_36244, NM(1204), SITE(41757)), NM(259), SITE(41758)); add(t68024, get(get(b_36245, NM(1204), SITE(41759)), NM(259), SITE(41760))); }))); set(t68026, NM(259), Value(t68025), SITE(41762)); t68025; }); }); set(t68028, NM(259), Value(t68027), SITE(41764)); t68027; }); });
}
}
} }
}
} }
return undefined;
}
// function 130064
Value w4140(const Call& c) { (void)c;     Value l_36233 = c[0]; 
return ({ const Value t68043 = l_36233; ({ const Value t68044[] = {Value(function(w4141, "", 1, {}, 2))}; invoke(t68043, NM(16), SITE(41778), t68044, uint32_t(1)); }); });
}
// function 130677
Value w4277(const Call& c) { (void)c;   const double X_37052 = num(c.fn->held_()[0]);  Value q3_37066 = c[0]; 
return Value((std::fabs((X_37052 - num(get(q3_37066, NM(103), SITE(42839))))) < 170.0));
}
// function 132537
Value w4422(const Call& c) { (void)c;     Value v_38273 = c[0]; 
return Value((num(v_38273) / 255.0));
}
// function 132551
Value w4424(const Call& c) { (void)c;   const Value e_38279 = c.fn->held_()[0]; const Value s2_38280 = c.fn->held_()[1];  Value h4_38281 = c[0]; 
return Value((equal(get(h4_38281, NM(271), SITE(44039)), e_38279) && (std::fabs((num(get(h4_38281, NM(481), SITE(44040))) - num(s2_38280))) < 2.6)));
}
// arm3 132675
Value f4439(double s2_38417, double ex_38418, double ey_38419, double hx8_38420, double hy2_38421, double sh4_38386, Value sleeve2_38390, Value worn4_38381, Value top3_38373, Value skin4_38370, Value hand7_38391, double lean6_38388, double hip_38385, Value L5_38378, double n3_38357) { Globals& G = *now_; 
(void)f4435(listed({listed({Value(((s2_38417 * 0.19) + f4438(sh4_38386, lean6_38388, hip_38385))), Value((sh4_38386 - 0.05))}), listed({Value(ex_38418), Value(ey_38419)})}), 0.1, sleeve2_38390, L5_38378);
(void)({ Value t71579 = listed({listed({Value(ex_38418), Value(ey_38419)}), listed({Value(hx8_38420), Value(hy2_38421)})}); f4435(t71579, 0.085, ((((equal(worn4_38381, TX(2592)) || equal(worn4_38381, TX(2593))) || equal(worn4_38381, TX(2590))) || (((less(f4434(6.0, n3_38357), Value(0.5), 3) && !truthy(element(G.LONG6_4386, worn4_38381))) && !equal(worn4_38381, TX(769))) && !equal(worn4_38381, TX(2583)))) ? top3_38373 : skin4_38370), L5_38378); });
(void)f4436(hx8_38420, hy2_38421, 0.055, 0.055, skin4_38370, L5_38378);
(void)({ const Value t71580 = hand7_38391; ({ const Value t71581[] = {listed({Value(hx8_38420), Value(hy2_38421)})}; invoke(t71580, NM(2), SITE(44106), t71581, uint32_t(1)); }); });
return undefined;
}
// way4 135232
Value f4519(double i_38950, double k_38951, Value X_38941) { 
Value a2_38952 = element(X_38941, i_38950); Value b_38953 = element(X_38941, k_38951);
if ((!truthy(a2_38952) || !truthy(b_38953))) {
return null;
}
double x_38954 = ({ Value t72369 = element(b_38953, 0.0); (num(t72369) - num(element(a2_38952, 0.0))); }); double z_38955 = ({ Value t72370 = element(b_38953, 2.0); (num(t72370) - num(element(a2_38952, 2.0))); }); double d_38956 = ({ const double t72371 = Jhypot(x_38954, z_38955); truthy(t72371) ? t72371 : 1.0; });
return listed({Value(((-z_38955) / d_38956)), Value((x_38954 / d_38956))});
}
// stake 135458
Value f4542(Value S44_39175, Value L5_39176, Value p_39177, Value at19_39178, double o_39179, Value side8_39180, Value kind3_39181, Value out10_39182, Value q2_39183) { Globals& G = *now_; 
if (equal(kind3_39181, TX(626))) {
{
Value e_39190 = (less(side8_39180, Value(0.0), 0) ? get(p_39177, NM(768), SITE(44506)) : get(p_39177, NM(774), SITE(44507)));
if (truthy(({ Value t72590; t72590 = ({ const Value t72591 = q2_39183; if (t72591.none()) goto L72589; get(t72591, NM(34), SITE(44508)); }); L72589: t72590; }))) {
(void)({ double t72593 = (o_39179 + ({ double t72592 = (num(side8_39180) * 0.38); (t72592 * (num(get(q2_39183, NM(34), SITE(44509))) - 1.0)); })); Value t72594 = get(q2_39183, NM(34), SITE(44510)); Value t72595 = get(q2_39183, NM(256), SITE(44511)); f4546(S44_39175, L5_39176, p_39177, at19_39178, t72593, side8_39180, out10_39182, t72594, t72595, get(q2_39183, NM(1070), SITE(44512))); });
} else {
(void)f4546(S44_39175, L5_39176, p_39177, at19_39178, (num(side8_39180) * Jmax(num(add(e_39190, Value(0.5))), (std::fabs(o_39179) - 0.35))), side8_39180, out10_39182, undefined, undefined, undefined);
}
return undefined;
}
}
Value K2_39184 = ({ const Value t72596 = element(G.POST_1454, kind3_39181); truthy(t72596) ? t72596 : get(G.POST_1454, NM(1236), SITE(44513)); }); Value w_39185 = get(K2_39184, NM(4), SITE(44514)); Value H7_39186 = get(K2_39184, NM(227), SITE(44515)); Value face7_39187 = (less(side8_39180, Value(0.0), 1) ? get(K2_39184, NM(459), SITE(44516)) : get(K2_39184, NM(57), SITE(44517))); Value f3_39188 = ({ const Value t72597 = S44_39175; ({ const Value t72598[] = {p_39177, Value(0.03)}; invoke(t72597, NM(158), SITE(44518), t72598, uint32_t(2)); }); });
if (truthy(get(K2_39184, NM(255), SITE(44519)))) {
{
bool top3_39193 = ({ Value t72599 = element(get(K2_39184, NM(255), SITE(44520)), 1.0); less(t72599, Value((num(H7_39186) - 0.01)), 3); });
(void)({ const Value t72600 = S44_39175; ({ const Value t72601[] = {L5_39176, p_39177, at19_39178, Value(o_39179), w_39185, (top3_39193 ? element(get(K2_39184, NM(255), SITE(44521)), 0.0) : H7_39186), Value((num(w_39185) * 0.8)), get(K2_39184, NM(6), SITE(44522))}; invoke(t72600, NM(766), SITE(44523), t72601, uint32_t(8)); }); });
(void)({ double t72602 = (num(w_39185) * 1.12); double t72603 = (num(w_39185) * 0.9); Value t72604 = element(get(K2_39184, NM(255), SITE(44524)), 0.0); Value t72605 = element(get(K2_39184, NM(255), SITE(44525)), 1.0); Value t72606 = get(K2_39184, NM(1237), SITE(44526)); f4540(S44_39175, L5_39176, p_39177, at19_39178, o_39179, t72602, t72603, t72604, t72605, t72606, get(K2_39184, NM(178), SITE(44527))); });
if (top3_39193) {
{
Value a2_39194 = ({ const Value t72607 = S44_39175; ({ const Value t72608[] = {p_39177, Value(0.02)}; invoke(t72607, NM(158), SITE(44528), t72608, uint32_t(2)); }); }); Value b_39195 = ({ const Value t72609 = S44_39175; ({ const Value t72610[] = {p_39177, Value(((-num(w_39185)) * 0.9))}; invoke(t72609, NM(158), SITE(44529), t72610, uint32_t(2)); }); }); double l_39196 = (o_39179 - (num(w_39185) * 0.56)); double r4_39197 = (o_39179 + (num(w_39185) * 0.56));
(void)({ const Value t72611 = L5_39176; ({ const Value t72612[] = {({ const Value t72613[] = {a2_39194, Value(l_39196), add(get(p_39177, NM(552), SITE(44530)), H7_39186)}; call(at19_39178, undefined, t72613, uint32_t(3)); }), ({ const Value t72614[] = {a2_39194, Value(r4_39197), add(get(p_39177, NM(552), SITE(44531)), H7_39186)}; call(at19_39178, undefined, t72614, uint32_t(3)); }), ({ const Value t72615[] = {b_39195, Value(r4_39197), add(get(p_39177, NM(552), SITE(44532)), H7_39186)}; call(at19_39178, undefined, t72615, uint32_t(3)); }), ({ const Value t72616[] = {b_39195, Value(l_39196), add(get(p_39177, NM(552), SITE(44533)), H7_39186)}; call(at19_39178, undefined, t72616, uint32_t(3)); }), ({ const Value t72617[] = {get(K2_39184, NM(178), SITE(44534)), Value(1.06)}; call(G.dim11_4450, undefined, t72617, uint32_t(2)); }), Value(3.0)}; invoke(t72611, NM(767), SITE(44535), t72612, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t72618 = S44_39175; ({ const Value t72619[] = {L5_39176, p_39177, at19_39178, Value(o_39179), w_39185, H7_39186, Value((num(w_39185) * 0.8)), get(K2_39184, NM(6), SITE(44536))}; invoke(t72618, NM(766), SITE(44537), t72619, uint32_t(8)); }); });
}
if (truthy(({ const Value t72620 = face7_39187; !truthy(t72620) ? t72620 : get(K2_39184, NM(15), SITE(44538)); }))) {
{
Value R6_39198 = get(K2_39184, NM(15), SITE(44539)); double n3_39199 = 8.0; Value y_39200 = get(K2_39184, NM(287), SITE(44540)); Value q3_39201 = ({ const Value t72621 = global(NM(122), SITE(44541)); ({ const Value t72622[] = {made(SHAPE(6), {Value(n3_39199)}), Value(function(w4544, "", 2, {Value(o_39179), R6_39198, Value(n3_39199), y_39200, at19_39178, f3_39188, p_39177}, 2))}; invoke(t72621, NM(123), SITE(44542), t72622, uint32_t(2)); }); });
{ double i_39204 = 1.0;
for (; ((i_39204 + 2.0) < n3_39199); (void)(i_39204 = (i_39204 + 2.0))) {
(void)({ const Value t72624 = L5_39176; ({ const Value t72625[] = {element(q3_39201, 0.0), element(q3_39201, i_39204), element(q3_39201, (i_39204 + 1.0)), element(q3_39201, (i_39204 + 2.0)), face7_39187, Value(3.0)}; invoke(t72624, NM(767), SITE(44543), t72625, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t72626 = face7_39187; !truthy(t72626) ? t72626 : Value(equal(kind3_39181, TX(623))); }))) {
{
(void)({ const Value t72627 = S44_39175; ({ const Value t72628[] = {L5_39176, ({ const Value t72629 = S44_39175; ({ const Value t72630[] = {p_39177, Value(0.03)}; invoke(t72629, NM(158), SITE(44544), t72630, uint32_t(2)); }); }), at19_39178, Value(o_39179), Value(0.11), Value(0.13), Value(0.05), face7_39187, Value(1.05)}; invoke(t72627, NM(766), SITE(44545), t72628, uint32_t(9)); }); });
}
} else {
if (truthy(face7_39187)) {
{
Value y_39205 = get(K2_39184, NM(287), SITE(44546));
if ((((!equal(kind3_39181, TX(624)) && !equal(kind3_39181, TX(625))) && !equal(kind3_39181, TX(452))) && less(side8_39180, Value(0.0), 0))) {
{
(void)f4545(add(y_39205, Value(0.055)), 0.032, L5_39176, o_39179, w_39185, face7_39187, at19_39178, f3_39188, p_39177);
(void)f4545(Value((num(y_39205) - 0.055)), 0.032, L5_39176, o_39179, w_39185, face7_39187, at19_39178, f3_39188, p_39177);
}
} else {
(void)f4545(y_39205, 0.085, L5_39176, o_39179, w_39185, face7_39187, at19_39178, f3_39188, p_39177);
}
}
}
}
}
(void)({ const Value t72631 = get(out10_39182, NM(1098), SITE(44547)); ({ const Value t72632[] = {made(SHAPE(693), {({ const Value t72633[] = {({ const Value t72634 = S44_39175; ({ const Value t72635[] = {p_39177, Value(0.14)}; invoke(t72634, NM(158), SITE(44548), t72635, uint32_t(2)); }); }), Value(o_39179), ({ Value t72636 = get(p_39177, NM(552), SITE(44549)); add(t72636, get(K2_39184, NM(287), SITE(44550))); })}; call(at19_39178, undefined, t72633, uint32_t(3)); }), side8_39180, ({ const Value t72638 = ({ const Value t72637[] = {face7_39187}; call(G.shine4_4451, undefined, t72637, uint32_t(1)); }); truthy(t72638) ? t72638 : (equal(kind3_39181, TX(25)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t72631, NM(2), SITE(44551), t72632, uint32_t(1)); }); });
return undefined;
}
// ground4 135553
Value f4548(Value sc_39245, Value L5_39246, Value i_39247, Value at19_39248, Value out10_39249) { Globals& G = *now_; 
Value T6_39250 = ({ const Value t72676[] = {sc_39245, L5_39246, at19_39248, out10_39249}; call(G.tools_4467, undefined, t72676, uint32_t(4)); }); const Value t72677 = T6_39250; needObject(t72677); Value a2_39251 = get(t72677, NM(60), SITE(44568)); Value flat12_39252 = get(t72677, NM(212), SITE(44569)); Value box11_39253 = get(t72677, NM(488), SITE(44570)); Value S03_39254 = get(out10_39249, NM(103), SITE(44571)); Value S110_39255 = ({ Value t72678 = get(out10_39249, NM(103), SITE(44572)); add(t72678, get(out10_39249, NM(85), SITE(44573))); }); bool fuel2_39256 = equal(get(i_39247, NM(83), SITE(44574)), TX(54)); bool seen4_39259 = less(get(sc_39245, NM(559), SITE(44575)), Value(0.3), 0);
Value C7_39262 = get(({ const Value t72679 = sc_39245; ({ const Value t72680[] = {get(i_39247, NM(103), SITE(44576)), Value(36.0), ({ const Value t72681 = sc_39245; ({ const Value t72682[] = {get(i_39247, NM(103), SITE(44577)), Value(36.0)}; invoke(t72681, NM(526), SITE(44578), t72682, uint32_t(2)); }); }), Value(1.0)}; invoke(t72679, NM(1792), SITE(44579), t72680, uint32_t(4)); }); }), NM(186), SITE(44580));
Value was_39263 = null;
{ double s2_39280 = Jmax(num(S03_39254), ({ Value t72684 = get(i_39247, NM(103), SITE(44581)); (num(t72684) - num(get(G.STOP_1423, NM(123), SITE(44582)))); })); double e_39281 = Jmin(num(S110_39255), num(({ Value t72685 = get(i_39247, NM(103), SITE(44583)); add(t72685, get(G.STOP_1423, NM(123), SITE(44584))); })));
for (; (s2_39280 <= e_39281); (void)(s2_39280 = ((s2_39280 < e_39281) ? Jmin((s2_39280 + 5.0), e_39281) : (e_39281 + 1.0)))) {
{
Value v_39282 = f4552(s2_39280, i_39247, sc_39245, out10_39249); bool on14_39283 = (({ Value t72686 = element(v_39282, 1.0); (num(t72686) - num(element(v_39282, 0.0))); }) > 0.5);
if (truthy(({ const Value t72688 = was_39263; !truthy(t72688) ? t72688 : ({ const bool t72687 = on14_39283; t72687 ? Value(t72687) : get(was_39263, NM(220), SITE(44585)); }); }))) {
{
const Value t72689 = listOf(get(was_39263, NM(296), SITE(44586))); Value x02_39284 = element(t72689, 0.0); Value y02_39285 = element(t72689, 1.0); const Value t72690 = listOf(v_39282); Value x12_39286 = element(t72690, 0.0); Value y12_39287 = element(t72690, 1.0); Value g_39288 = ({ const Value t72691 = sc_39245; ({ const Value t72692[] = {listed({Value((num(element(C7_39262, 0.0)) * 0.95)), Value((num(element(C7_39262, 1.0)) * 0.95)), Value((num(element(C7_39262, 2.0)) * 0.95))})}; invoke(t72691, NM(512), SITE(44587), t72692, uint32_t(1)); }); }); double h4_39289 = 0.13;
(void)({ const Value t72693 = L5_39246; ({ const Value t72694[] = {({ const Value t72695[] = {get(was_39263, NM(103), SITE(44588)), x02_39284, Value(h4_39289)}; call(a2_39251, undefined, t72695, uint32_t(3)); }), ({ const Value t72696[] = {get(was_39263, NM(103), SITE(44589)), y02_39285, Value(h4_39289)}; call(a2_39251, undefined, t72696, uint32_t(3)); }), ({ const Value t72697[] = {Value(s2_39280), y12_39287, Value(h4_39289)}; call(a2_39251, undefined, t72697, uint32_t(3)); }), ({ const Value t72698[] = {Value(s2_39280), x12_39286, Value(h4_39289)}; call(a2_39251, undefined, t72698, uint32_t(3)); }), g_39288, Value(0.0), listed({Value((({ Value t72699 = get(was_39263, NM(103), SITE(44590)); (num(t72699) - num(get(i_39247, NM(103), SITE(44591)))); }) + 500.0)), add(Value(30.0), x02_39284)}), listed({Value((({ Value t72700 = get(was_39263, NM(103), SITE(44592)); (num(t72700) - num(get(i_39247, NM(103), SITE(44593)))); }) + 500.0)), add(Value(30.0), y02_39285)}), listed({Value((({ double t72701 = s2_39280; (t72701 - num(get(i_39247, NM(103), SITE(44594)))); }) + 500.0)), add(Value(30.0), y12_39287)}), listed({Value((({ double t72702 = s2_39280; (t72702 - num(get(i_39247, NM(103), SITE(44595)))); }) + 500.0)), add(Value(30.0), x12_39286)})}; invoke(t72693, NM(767), SITE(44596), t72694, uint32_t(10)); }); });
for (Walk t72703(listed({listed({x02_39284, x12_39286, Value(1.0)}), listed({y02_39285, y12_39287, Value((-1.0))})})); t72703.next();) { const Value t72704 = listOf(t72703.now()); Value p_39290 = element(t72704, 0.0); Value q2_39291 = element(t72704, 1.0); Value e2_39292 = element(t72704, 2.0);
{
(void)({ const Value t72705 = L5_39246; ({ const Value t72706[] = {({ const Value t72707[] = {get(was_39263, NM(103), SITE(44597)), p_39290, Value(0.0)}; call(a2_39251, undefined, t72707, uint32_t(3)); }), ({ const Value t72708[] = {Value(s2_39280), q2_39291, Value(0.0)}; call(a2_39251, undefined, t72708, uint32_t(3)); }), ({ const Value t72709[] = {Value(s2_39280), q2_39291, Value((h4_39289 + 0.01))}; call(a2_39251, undefined, t72709, uint32_t(3)); }), ({ const Value t72710[] = {get(was_39263, NM(103), SITE(44598)), p_39290, Value((h4_39289 + 0.01))}; call(a2_39251, undefined, t72710, uint32_t(3)); }), listed({Value((num(element(G.KERB5_4453, 0.0)) * 0.8)), Value((num(element(G.KERB5_4453, 1.0)) * 0.8)), Value((num(element(G.KERB5_4453, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72705, NM(767), SITE(44599), t72706, uint32_t(6)); }); });
(void)({ const Value t72711 = L5_39246; ({ const Value t72712[] = {({ const Value t72713[] = {get(was_39263, NM(103), SITE(44600)), p_39290, Value((h4_39289 + 0.012))}; call(a2_39251, undefined, t72713, uint32_t(3)); }), ({ const Value t72714[] = {get(was_39263, NM(103), SITE(44601)), add(p_39290, Value((num(e2_39292) * 0.16))), Value((h4_39289 + 0.012))}; call(a2_39251, undefined, t72714, uint32_t(3)); }), ({ const Value t72715[] = {Value(s2_39280), add(q2_39291, Value((num(e2_39292) * 0.16))), Value((h4_39289 + 0.012))}; call(a2_39251, undefined, t72715, uint32_t(3)); }), ({ const Value t72716[] = {Value(s2_39280), q2_39291, Value((h4_39289 + 0.012))}; call(a2_39251, undefined, t72716, uint32_t(3)); }), G.KERB5_4453, Value(3.0)}; invoke(t72711, NM(767), SITE(44602), t72712, uint32_t(6)); }); });
}
}
}
}
(void)(was_39263 = made(SHAPE(694), {Value(s2_39280), v_39282, Value(on14_39283)}));
}
} }
(void)({ double t72719 = (({ Value t72717 = get(i_39247, NM(103), SITE(44603)); (num(t72717) - num(get(G.STOP_1423, NM(123), SITE(44604)))); }) - 28.0); Value t72720 = add(({ Value t72718 = get(i_39247, NM(103), SITE(44605)); add(t72718, get(G.STOP_1423, NM(123), SITE(44606))); }), Value(28.0)); f4551(t72719, t72720, Value(function(w4553, "", 1, {i_39247, Value(fuel2_39256), sc_39245, out10_39249}, 2)), 0.08, undefined, seen4_39259, S03_39254, S110_39255, flat12_39252); });
if (seen4_39259) {
for (Walk t72721(listed({Value((-1.0)), Value(1.0)})); t72721.next();) { Value e_39296 = t72721.now();
{ double q2_39297 = 104.0;
for (; ({ double t72723 = q2_39297; less(Value(t72723), add(get(G.STOP_1423, NM(123), SITE(44607)), Value(20.0)), 0); }); (void)(q2_39297 = (q2_39297 + 6.0))) {
{
Value s2_39298 = ({ Value t72724 = get(i_39247, NM(103), SITE(44608)); add(t72724, Value((num(e_39296) * q2_39297))); });
if (((f4550(s2_39298, S03_39254, S110_39255) && ({ double t72727 = (({ Value t72726 = ({ const Value t72725[] = {Value(q2_39297)}; call(G.slip_1428, undefined, t72725, uint32_t(1)); }); (num(t72726) * num(get(G.YARD_1743, NM(811), SITE(44609)))); }) - 1.75); less(Value(t72727), add(f4549(s2_39298, sc_39245, out10_39249), Value(1.0)), 0); })) && ({ double t72731 = ({ Value t72730 = ({ const Value t72728[] = {i_39247, s2_39298}; call(G.tar4_4463, undefined, t72728, uint32_t(2)); }); Jmin(num(t72730), num(({ const Value t72729[] = {i_39247, add(s2_39298, Value(3.0))}; call(G.tar4_4463, undefined, t72729, uint32_t(2)); }))); }); less(Value(t72731), add(f4549(s2_39298, sc_39245, out10_39249), Value(0.25)), 1); }))) {
(void)({ const Value t72732[] = {s2_39298, add(s2_39298, Value(3.0)), Value((num(f4549(s2_39298, sc_39245, out10_39249)) - 0.1)), add(f4549(s2_39298, sc_39245, out10_39249), Value(0.22)), G.WHITE29_4452}; call(flat12_39252, undefined, t72732, uint32_t(5)); });
}
}
} }
}
}
if (seen4_39259) {
for (Walk t72733((fuel2_39256 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t72733.next();) { Value o_39299 = t72733.now();
{ double q2_39300 = (-58.0);
for (; (q2_39300 < 58.0); (void)(q2_39300 = (q2_39300 + 4.5))) {
{
Value s2_39301 = ({ Value t72735 = get(i_39247, NM(103), SITE(44610)); add(t72735, Value(q2_39300)); });
if (f4550(s2_39301, S03_39254, S110_39255)) {
(void)({ const Value t72736[] = {s2_39301, add(s2_39301, Value(2.4)), Value((num(({ const Value t72737[] = {Value(q2_39300), o_39299}; call(G.lat_1751, undefined, t72737, uint32_t(2)); })) - 0.06)), add(({ const Value t72738[] = {Value(q2_39300), o_39299}; call(G.lat_1751, undefined, t72738, uint32_t(2)); }), Value(0.06)), G.WHITE29_4452, Value(0.03), Value(3.0), Value((num(({ const Value t72739[] = {Value((q2_39300 + 2.4)), o_39299}; call(G.lat_1751, undefined, t72739, uint32_t(2)); })) - 0.06)), add(({ const Value t72740[] = {Value((q2_39300 + 2.4)), o_39299}; call(G.lat_1751, undefined, t72740, uint32_t(2)); }), Value(0.06))}; call(flat12_39252, undefined, t72736, uint32_t(9)); });
}
}
} }
}
}
if (seen4_39259) {
for (Walk t72741((fuel2_39256 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t72741.next();) { Value o_39302 = t72741.now();
for (Walk t72742(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t72742.next();) { Value q2_39303 = t72742.now();
{
Value s2_39304 = add(get(i_39247, NM(103), SITE(44611)), q2_39303); Value z_39305 = ({ const Value t72743[] = {q2_39303, o_39302}; call(G.lat_1751, undefined, t72743, uint32_t(2)); });
if (!f4550(s2_39304, S03_39254, S110_39255)) {
continue;
}
(void)({ const Value t72744[] = {Value((num(s2_39304) - 1.9)), add(s2_39304, Value(0.4)), Value((num(z_39305) - 0.1)), add(z_39305, Value(0.1)), G.WHITE29_4452}; call(flat12_39252, undefined, t72744, uint32_t(5)); });
(void)({ const Value t72745 = L5_39246; ({ const Value t72746[] = {({ const Value t72747[] = {add(s2_39304, Value(0.4)), Value((num(z_39305) - 0.48)), Value(0.03)}; call(a2_39251, undefined, t72747, uint32_t(3)); }), ({ const Value t72748[] = {add(s2_39304, Value(0.4)), add(z_39305, Value(0.48)), Value(0.03)}; call(a2_39251, undefined, t72748, uint32_t(3)); }), ({ const Value t72749[] = {add(s2_39304, Value(2.0)), ({ const Value t72750[] = {add(q2_39303, Value(2.0)), o_39302}; call(G.lat_1751, undefined, t72750, uint32_t(2)); }), Value(0.03)}; call(a2_39251, undefined, t72749, uint32_t(3)); }), ({ const Value t72751[] = {add(s2_39304, Value(2.0)), ({ const Value t72752[] = {add(q2_39303, Value(2.0)), o_39302}; call(G.lat_1751, undefined, t72752, uint32_t(2)); }), Value(0.03)}; call(a2_39251, undefined, t72751, uint32_t(3)); }), G.WHITE29_4452, Value(3.0)}; invoke(t72745, NM(767), SITE(44612), t72746, uint32_t(6)); }); });
}
}
}
}
if (fuel2_39256) {
{
if (seen4_39259) {
{
for (Walk t72753(G.BAYS_4459); t72753.next();) { const Value t72754 = listOf(t72753.now()); Value b0_39306 = element(t72754, 0.0); Value b1_39307 = element(t72754, 1.0);
{ Value q2_39308 = b0_39306;
for (; ({ Value t72757 = q2_39308; less(t72757, add(b1_39307, Value(0.1)), 2); }); (void)(q2_39308 = ({ Value t72755 = q2_39308; add(t72755, Value(G.BAY3_4456)); }))) {
if (f4550(({ Value t72758 = get(i_39247, NM(103), SITE(44613)); add(t72758, q2_39308); }), S03_39254, S110_39255)) {
{
Value s2_39309 = ({ Value t72759 = get(i_39247, NM(103), SITE(44614)); add(t72759, q2_39308); }); double e_39310 = ({ double t72762 = (num(({ const Value t72760[] = {i_39247, Value((num(s2_39309) - 0.1))}; call(G.tar4_4463, undefined, t72760, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t72762), (num(({ const Value t72761[] = {i_39247, add(s2_39309, Value(0.1))}; call(G.tar4_4463, undefined, t72761, uint32_t(2)); })) - 0.12)); });
if ((e_39310 > 20.0)) {
(void)({ const Value t72763[] = {Value((num(s2_39309) - 0.05)), add(s2_39309, Value(0.05)), Value(19.1), Value(e_39310), G.WHITE29_4452}; call(flat12_39252, undefined, t72763, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_39311 = (-70.0);
for (; (q2_39311 < 70.0); (void)(q2_39311 = (q2_39311 + 5.0))) {
if (f4550(({ Value t72765 = get(i_39247, NM(103), SITE(44615)); add(t72765, Value(q2_39311)); }), S03_39254, S110_39255)) {
{
Value t_39312 = listed({({ const Value t72766[] = {i_39247, ({ Value t72767 = get(i_39247, NM(103), SITE(44616)); add(t72767, Value(q2_39311)); })}; call(G.tar4_4463, undefined, t72766, uint32_t(2)); }), ({ const Value t72768[] = {i_39247, add(({ Value t72769 = get(i_39247, NM(103), SITE(44617)); add(t72769, Value(q2_39311)); }), Value(5.0))}; call(G.tar4_4463, undefined, t72768, uint32_t(2)); })});
if (less(({ const Value t72770 = global(NM(14), SITE(44618)); ({ Arr* t72771 = array(1); spread(t72771, t_39312); const Value t72771r = invoke(t72770, NM(134), SITE(44619), t72771->a, uint32_t(t72771->n)); keep(t72771); t72771r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t72772[] = {({ Value t72773 = get(i_39247, NM(103), SITE(44620)); add(t72773, Value(q2_39311)); }), add(({ Value t72774 = get(i_39247, NM(103), SITE(44621)); add(t72774, Value(q2_39311)); }), Value(5.0)), element(t_39312, 0.0), add(element(t_39312, 0.0), Value(1.9)), G.WALK3_4454, Value(0.14), Value(5.0), element(t_39312, 1.0), add(element(t_39312, 1.0), Value(1.9))}; call(flat12_39252, undefined, t72772, uint32_t(9)); });
(void)({ const Value t72775 = L5_39246; ({ const Value t72776[] = {({ const Value t72777[] = {({ Value t72778 = get(i_39247, NM(103), SITE(44622)); add(t72778, Value(q2_39311)); }), element(t_39312, 0.0), Value(0.0)}; call(a2_39251, undefined, t72777, uint32_t(3)); }), ({ const Value t72779[] = {add(({ Value t72780 = get(i_39247, NM(103), SITE(44623)); add(t72780, Value(q2_39311)); }), Value(5.0)), element(t_39312, 1.0), Value(0.0)}; call(a2_39251, undefined, t72779, uint32_t(3)); }), ({ const Value t72781[] = {add(({ Value t72782 = get(i_39247, NM(103), SITE(44624)); add(t72782, Value(q2_39311)); }), Value(5.0)), element(t_39312, 1.0), Value(0.14)}; call(a2_39251, undefined, t72781, uint32_t(3)); }), ({ const Value t72783[] = {({ Value t72784 = get(i_39247, NM(103), SITE(44625)); add(t72784, Value(q2_39311)); }), element(t_39312, 0.0), Value(0.14)}; call(a2_39251, undefined, t72783, uint32_t(3)); }), G.KERB5_4453, Value(3.0)}; invoke(t72775, NM(767), SITE(44626), t72776, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t72785(({ const Value t72787[] = {i_39247}; call(G.yardLamps_1755, undefined, t72787, uint32_t(1)); })); t72785.next();) { const Value t72786 = t72785.now(); needObject(t72786); Value q2_39313 = get(t72786, NM(779), SITE(44627)); Value z_39314 = get(t72786, NM(522), SITE(44628));
{
Value s2_39315 = add(get(i_39247, NM(103), SITE(44629)), q2_39313); double o_39316 = (30.0 - num(z_39314));
if (!f4550(s2_39315, S03_39254, S110_39255)) {
continue;
}
Value p_39317 = ({ const Value t72788 = sc_39245; ({ const Value t72789[] = {s2_39315, out10_39249}; invoke(t72788, NM(178), SITE(44630), t72789, uint32_t(2)); }); });
(void)({ const Value t72790 = sc_39245; ({ const Value t72791[] = {L5_39246, p_39317, at19_39248, Value(o_39316), Value(0.16), Value(7.7), Value(0.16), G.POLE3_4455, Value((-0.1))}; invoke(t72790, NM(766), SITE(44631), t72791, uint32_t(9)); }); });
(void)({ const Value t72792 = sc_39245; ({ const Value t72793[] = {L5_39246, p_39317, at19_39248, Value((o_39316 - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_4455, Value(7.5)}; invoke(t72792, NM(766), SITE(44632), t72793, uint32_t(9)); }); });
(void)({ const Value t72794 = sc_39245; ({ const Value t72795[] = {L5_39246, p_39317, at19_39248, Value((o_39316 - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t72794, NM(766), SITE(44633), t72795, uint32_t(9)); }); });
(void)({ const Value t72796 = get(out10_39249, NM(197), SITE(44634)); ({ const Value t72797[] = {made(SHAPE(695), {({ const Value t72798[] = {s2_39315, Value((o_39316 - 1.7)), Value(7.36)}; call(a2_39251, undefined, t72798, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), Value(0.8), add(Value(40.0), ({ const Value t72799[] = {q2_39313}; call(G.abs9_4457, undefined, t72799, uint32_t(1)); })), ({ const Value t72800[] = {s2_39315, Value((o_39316 - 3.0)), Value(0.05)}; call(a2_39251, undefined, t72800, uint32_t(3)); })})}; invoke(t72796, NM(2), SITE(44635), t72797, uint32_t(1)); }); });
}
}
return undefined;
}
// line10 135557
Value f4551(double s0_39267, Value s1_39268, Value f3_39269, double w_39270, Value c2_39271, bool seen4_39259, Value S03_39254, Value S110_39255, Value flat12_39252) { Globals& G = *now_; if (missing(w_39270)) w_39270 = 0.07; if (missing(c2_39271)) c2_39271 = G.WHITE29_4452; 
if (seen4_39259) {
{ double s2_39272 = Jmax(s0_39267, num(S03_39254));
for (; (s2_39272 < (Jmin(num(s1_39268), num(S110_39255)) - 0.01)); (void)(s2_39272 = (s2_39272 + 5.0))) {
{
double e_39273 = Jmin(Jmin((s2_39272 + 5.0), num(s1_39268)), num(S110_39255)); Value o_39274 = ({ const Value t72804[] = {Value(s2_39272)}; call(f3_39269, undefined, t72804, uint32_t(1)); }); Value q2_39275 = ({ const Value t72805[] = {Value(e_39273)}; call(f3_39269, undefined, t72805, uint32_t(1)); });
if ((equal(o_39274, null) || equal(q2_39275, null))) {
continue;
}
(void)({ const Value t72806[] = {Value(s2_39272), Value(e_39273), Value((num(o_39274) - w_39270)), add(o_39274, Value(w_39270)), c2_39271, Value(0.03), Value(3.0), Value((num(q2_39275) - w_39270)), add(q2_39275, Value(w_39270))}; call(flat12_39252, undefined, t72806, uint32_t(9)); });
}
} }
}
return undefined;
}
// put42 138159
Value f4684(Value b0_40080, Value b1_40081, Value h0_40082, Value h1_40083, Value c2_40084, double up6_40085, Value x_40064, Value sx_40065, Value n3_40066, Value f3_39751, Value V5_39755, Box* at19_39779) { Globals& G = *now_; if (missing(up6_40085)) up6_40085 = 0.0; 
Value o_40086 = add(x_40064, Value((num(sx_40065) * (0.03 + (0.025 * up6_40085)))));
if (!truthy(({ double t74394 = (num(add(b0_40080, b1_40081)) / 2.0); f4682(t74394, (num(add(h0_40082, h1_40083)) / 2.0), f3_39751, x_40064); }))) {
(void)({ Value t74395 = listed({listed({o_40086, h0_40082, b0_40080}), listed({o_40086, h0_40082, b1_40081}), listed({o_40086, h1_40083, b1_40081}), listed({o_40086, h1_40083, b0_40080})}); f4661(t74395, G.PLAIN6_4539, c2_40084, n3_40066, undefined, undefined, V5_39755, at19_39779); });
}
return undefined;
}
// function 138247
Value w4698(const Call& c) { (void)c;     Value s2_40162 = c[0]; 
return made(SHAPE(704), {s2_40162, listed({Value(({ Value t74545 = get(s2_40162, NM(321), SITE(46136)); Jmin(num(t74545), num(({ const Value t74544 = ({ Value t74542; t74542 = ({ const Value t74543 = get(s2_40162, NM(491), SITE(46137)); if (t74543.none()) goto L74541; get(t74543, NM(321), SITE(46138)); }); L74541: t74542; }); !t74544.none() ? t74544 : Value(1000000000.0); }))); })), get(s2_40162, NM(368), SITE(46139)), Value(({ Value t74550 = get(s2_40162, NM(322), SITE(46140)); Jmax(num(t74550), num(({ const Value t74549 = ({ Value t74547; t74547 = ({ const Value t74548 = get(s2_40162, NM(491), SITE(46141)); if (t74548.none()) goto L74546; get(t74548, NM(322), SITE(46142)); }); L74546: t74547; }); !t74549.none() ? t74549 : Value((-1000000000.0)); }))); })), f4695(s2_40162)}), Value((!equal(get(f4694(s2_40162), NM(1870), SITE(46143)), TX(2612)) && !equal(get(f4694(s2_40162), NM(1870), SITE(46144)), TX(2301))))});
}
// street7 138612
Value f4748(Value sc_40465, Value i_40466, Value out10_40467, Value W9_40468, Value off3_40469, Value ground9_40470, Value drawn2_40471) { 
Value f3_40472 = get(i_40466, NM(628), SITE(46503)); Value sg_40473 = get(i_40466, NM(271), SITE(46504)); Value M7_40474 = ({ Value t74956 = get(i_40466, NM(481), SITE(46505)); add(t74956, Value((num(W9_40468) / 2.0))); }); Value cols3_40475 = construct(global(NM(653), SITE(46506)), nullptr, uint32_t(0)); Value at19_40477 = Value(function(w4750, "at19", 2, {off3_40469, sg_40473, cols3_40475, sc_40465, M7_40474, out10_40467}, 2));
(void)f4729(f3_40472);
Value lots_40479 = construct(global(NM(653), SITE(46507)), nullptr, uint32_t(0)); Value mid6_40481 = construct(global(NM(653), SITE(46508)), nullptr, uint32_t(0));
for (Walk t74957(get(f3_40472, NM(117), SITE(46509))); t74957.next();) { Value s2_40499 = t74957.now();
if (!truthy(get(s2_40499, NM(176), SITE(46510)))) {
{
Value e_40500 = ({ const Value t74958 = mid6_40481; ({ const Value t74959[] = {get(s2_40499, NM(1318), SITE(46511))}; invoke(t74958, NM(75), SITE(46512), t74959, uint32_t(1)); }); });
if (!truthy(e_40500)) {
(void)({ const Value t74960 = mid6_40481; ({ const Value t74961[] = {get(s2_40499, NM(1318), SITE(46513)), listed({get(s2_40499, NM(321), SITE(46514)), get(s2_40499, NM(322), SITE(46515))})}; invoke(t74960, NM(76), SITE(46516), t74961, uint32_t(2)); }); });
} else {
{
(void)({ const double t74963 = ({ Value t74962 = element(e_40500, 0.0); Jmin(num(t74962), num(get(s2_40499, NM(321), SITE(46517)))); }); put(e_40500, Value(0.0), Value(t74963)); t74963; });
(void)({ const double t74965 = ({ Value t74964 = element(e_40500, 1.0); Jmax(num(t74964), num(get(s2_40499, NM(322), SITE(46518)))); }); put(e_40500, Value(1.0), Value(t74965)); t74965; });
}
}
}
}
}

Value p0_40484 = f4749(Value(0.0), cols3_40475, sc_40465, M7_40474, sg_40473, out10_40467); Value side8_40485 = listed({get(p0_40484, NM(186), SITE(46519)), get(p0_40484, NM(126), SITE(46520))});
return made(SHAPE(710), {Value(std::fabs(num(({ const Value t74966[] = {p0_40484}; call(off3_40469, undefined, t74966, uint32_t(1)); })))), listed({Value(((-num(W9_40468)) / 2.0)), Value((num(W9_40468) / 2.0))}), side8_40485, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t74967 = (-num(sg_40473)); (t74967 * num(get(p0_40484, NM(126), SITE(46521)))); })), Value((num(sg_40473) * num(get(p0_40484, NM(186), SITE(46522)))))}), listed({Value((num(sg_40473) * num(get(p0_40484, NM(186), SITE(46523))))), Value((num(sg_40473) * num(get(p0_40484, NM(126), SITE(46524)))))}), Value(function(w4755, "body", 1, {at19_40477, out10_40467, sg_40473, lots_40479, drawn2_40471, ground9_40470, off3_40469, M7_40474, cols3_40475, sc_40465}, 2)), at19_40477, Value(function(w4757, "sheet", 2, {at19_40477, out10_40467, off3_40469, sg_40473, cols3_40475, sc_40465, M7_40474, lots_40479, drawn2_40471, ground9_40470}, 2))});
}
// sc 139549
double f4812(Value d_40890) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_40890) - 0.7))));
}
// hall5 139908
double f4862(double n3_41134, Value s2_41135) { Globals& G = *now_; 
return ((less(s2_41135, Value(0.0), 0) && (n3_41134 == 1.0)) ? 0.0 : ((less(s2_41135, Value(0.0), 0) && (n3_41134 == 0.0)) ? 1.0 : ((less(({ const Value t76396[] = {Value(5.0), Value(n3_41134), add(s2_41135, Value(2.0))}; call(G.hash_268, undefined, t76396, uint32_t(3)); }), Value(0.3), 0) && ((n3_41134 * G.G15_4621) < 330.0)) ? 2.0 : 1.0)));
}
// V5 140382
Value f4895(Value p_41423, double u_41424, double v_41425, Value b_41417, Value e_41415) { 
return ({ const Value t76870 = b_41417; ({ const Value t76871[] = {Value(({ Value t76872 = element(p_41423, 0.0); (num(t76872) - num(element(e_41415, 0.0))); })), Value(({ Value t76873 = element(p_41423, 1.0); (num(t76873) - num(element(e_41415, 1.0))); })), Value(({ Value t76874 = element(p_41423, 2.0); (num(t76874) - num(element(e_41415, 2.0))); })), Value(u_41424), Value(v_41425)}; invoke(t76870, NM(2), SITE(47829), t76871, uint32_t(5)); }); });
}
// own9 140462
bool f4908(Value X_41504, Value a2_41476, Value b_41477) { 
return (less(X_41504, a2_41476, 3) && less(X_41504, b_41477, 0));
}
// tone3 140927
Value f4978(double i2_41974, double j_41975, double ledge_41976, Value l_41924, Value sd_41911, double z_41920, Value N8_41958, double i0_41953, Value ga_41962, Value gb_41963, Value c2_41956) { Globals& G = *now_; 
Value s2_41977 = get(element(l_41924, i2_41974), NM(103), SITE(48276)); Value p_41978 = ({ const Value t77583 = element(l_41924, (i2_41974 - 1.0)); truthy(t77583) ? t77583 : element(l_41924, i2_41974); }); Value q2_41979 = ({ const Value t77584 = element(l_41924, (i2_41974 + 1.0)); truthy(t77584) ? t77584 : element(l_41924, i2_41974); }); double turn8_41980 = ({ double t77587 = ({ Value t77585 = element(get(q2_41979, NM(171), SITE(48277)), j_41975); (num(t77585) - num(element(get(p_41978, NM(171), SITE(48278)), j_41975))); }); (t77587 / Jmax(6.0, ({ Value t77586 = get(q2_41979, NM(103), SITE(48279)); (num(t77586) - num(get(p_41978, NM(103), SITE(48280)))); }))); }); double k_41981 = (num(({ double t77593 = ({ double t77591 = ({ double t77590 = (0.95 + (0.13 * num(({ const Value t77588[] = {sd_41911, Value(1619.0), Value(((num(s2_41977) / 41.0) + (j_41975 * 0.8))), Value((z_41920 + (j_41975 * 0.9)))}; call(G.noise2_270, undefined, t77588, uint32_t(4)); })))); (t77590 + (0.05 * num(({ const Value t77589[] = {sd_41911, Value(1623.0), Value(((num(s2_41977) / 12.0) + (j_41975 * 3.0)))}; call(G.noise_269, undefined, t77589, uint32_t(3)); })))); }); (t77591 + ((0.06 * j_41975) / num(N8_41958))); }); add(Value(t77593), ({ const Value t77592[] = {Value((turn8_41980 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_264, undefined, t77592, uint32_t(3)); })); })) * (truthy(ledge_41976) ? 1.1 : 1.0)); Value u_41982 = (truthy(ledge_41976) ? ({ const Value t77594[] = {Value((0.24 + (0.5 * num(({ const Value t77595[] = {sd_41911, Value(1622.0), Value((num(s2_41977) / 26.0)), Value(j_41975)}; call(G.noise2_270, undefined, t77595, uint32_t(4)); })))))}; call(G.clamp4_264, undefined, t77594, uint32_t(1)); }) : Value(0.0)); Value g_41983 = ((i2_41974 == i0_41953) ? ga_41962 : gb_41963);
return listed({Value((num(({ Value t77597 = element(c2_41956, 0.0); add(t77597, Value((({ Value t77596 = element(g_41983, 0.0); (num(t77596) - num(element(c2_41956, 0.0))); }) * num(u_41982)))); })) * k_41981)), Value((num(({ Value t77599 = element(c2_41956, 1.0); add(t77599, Value((({ Value t77598 = element(g_41983, 1.0); (num(t77598) - num(element(c2_41956, 1.0))); }) * num(u_41982)))); })) * k_41981)), Value((num(({ Value t77601 = element(c2_41956, 2.0); add(t77601, Value((({ Value t77600 = element(g_41983, 2.0); (num(t77600) - num(element(c2_41956, 2.0))); }) * num(u_41982)))); })) * k_41981))});
}
// function 144779
Value w5124(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42555 = c.fn->held_()[0]; const Value len3_42570 = c.fn->held_()[1];  Value a2_42853 = c[0]; 
return Value(less(({ const Value t79388[] = {get(E2_42555, NM(142), SITE(49316)), Value((num(get(a2_42853, NM(7), SITE(49317))) / num(len3_42570)))}; call(G.line6_4765, undefined, t79388, uint32_t(2)); }), Value(0.8), 0));
}
// line10 148599
Value f5323(Value Z7_44044, double d_44045, double h4_44046, Value b_44032, double z_44029) { if (missing(h4_44046)) h4_44046 = 0.07; 
return ({ const Value t80825 = b_44032; ({ const Value t80826[] = {Value((z_44029 - num(Z7_44044))), Value(h4_44046), Value(d_44045)}; invoke(t80825, NM(2), SITE(50179), t80826, uint32_t(3)); }); });
}
// row9 156105
Value f5395(Value n3_44642, Value v_44643) { Globals& G = *now_; 
return ((looseEqual(v_44643, null) || equal(v_44643, TX(2))) ? TX(2) : glue({TX(2855), n3_44642, TX(2856), ({ const Value t82123[] = {v_44643}; call(G.esc_5145, undefined, t82123, uint32_t(1)); }), TX(2857)}));
}
// voice 156835
Value f5435(Value car3_44810, Value opt_44811, Value launch_44812, Value pos_44813, Value finish2_44814) { Globals& G = *now_; 
double n3_44815 = ((num(lengthOf(pos_44813, SITE(51251))) - 1.0) * 2.0); Value rpm_44816 = Value(array()); Value gas_44817 = Value(array()); double K2_44818 = (30.0 / M_PI); Value start3_44819 = ({ Value t82456 = get(car3_44810, NM(2025), SITE(51252)); add(t82456, Value((num(launch_44812) * ({ Value t82455 = get(car3_44810, NM(2006), SITE(51253)); (num(t82455) - num(get(car3_44810, NM(2025), SITE(51254)))); })))); });
double g_44820 = 0.0; double swap4_44821 = 0.0; double from4_44822 = 0.0;

{ double k_44825 = 0.0;
for (; (k_44825 <= n3_44815); (k_44825 = (k_44825 + 1.0))) {
{
double v_44826 = Jmax(0.0, f5436(k_44825, pos_44813)); Value gone2_44827 = ({ const Value t82458[] = {pos_44813, Value((k_44825 / 2.0))}; call(G.at15_5195, undefined, t82458, uint32_t(2)); }); bool past_44828 = less(gone2_44827, finish2_44814, 3);
double r4_44829 = ((v_44826 * num(({ Value t82459 = get(car3_44810, NM(2026), SITE(51255)); element(t82459, g_44820); }))) * K2_44818);
if ((((!past_44828 && ({ double t82460 = g_44820; (t82460 < (num(lengthOf(get(car3_44810, NM(2026), SITE(51256)), SITE(51257))) - 1.0)); })) && ({ double t82462 = r4_44829; less(Value(t82462), ({ const Value t82461 = element(opt_44811, g_44820); truthy(t82461) ? t82461 : Value((num(get(car3_44810, NM(2006), SITE(51258))) * 0.97)); }), 1); })) && !truthy(swap4_44821))) {
{
(void)(from4_44822 = r4_44829);
(g_44820 = (g_44820 + 1.0));
(void)(swap4_44821 = Jmax(2.0, Jround((num(add(get(car3_44810, NM(224), SITE(51259)), Value(0.1))) * 20.0))));
(void)(r4_44829 = ((v_44826 * num(({ Value t82463 = get(car3_44810, NM(2026), SITE(51260)); element(t82463, g_44820); }))) * K2_44818));
}
}
if (((past_44828 && (g_44820 > 0.0)) && ({ double t82464 = r4_44829; (t82464 < (num(get(car3_44810, NM(2006), SITE(51261))) * 0.35)); }))) {
{
(g_44820 = (g_44820 - 1.0));
(void)(r4_44829 = ((v_44826 * num(({ Value t82465 = get(car3_44810, NM(2026), SITE(51262)); element(t82465, g_44820); }))) * K2_44818));
}
}
if (truthy(swap4_44821)) {
{
double left_44830 = ({ double t82466 = swap4_44821; (t82466 / Jmax(2.0, Jround((num(add(get(car3_44810, NM(224), SITE(51263)), Value(0.1))) * 20.0)))); });
(void)(r4_44829 = ({ double t82468 = r4_44829; (t82468 + ((({ double t82467 = from4_44822; (t82467 - r4_44829); }) * left_44830) * 0.8)); }));
(swap4_44821 = (swap4_44821 - 1.0));
(void)({ const Value t82469 = gas_44817; ({ const Value t82470[] = {Value(0.05)}; invoke(t82469, NM(2), SITE(51264), t82470, uint32_t(1)); }); });
}
} else {
(void)({ const Value t82471 = gas_44817; ({ const Value t82472[] = {Value((past_44828 ? 0.0 : 1.0))}; invoke(t82471, NM(2), SITE(51265), t82472, uint32_t(1)); }); });
}
if (((g_44820 == 0.0) && !past_44828)) {
(void)(r4_44829 = ({ double t82473 = r4_44829; Jmax(t82473, (num(start3_44819) * Jmax(0.8, (1.0 - (k_44825 * 0.01))))); }));
}
(void)({ const Value t82474 = rpm_44816; ({ const Value t82475[] = {Value(({ Value t82476 = get(car3_44810, NM(2025), SITE(51266)); Jmax(num(t82476), r4_44829); }))}; invoke(t82474, NM(2), SITE(51267), t82475, uint32_t(1)); }); });
}
} }
return made(SHAPE(800), {rpm_44816, gas_44817});
}
// sheetOf2 157911
Value f5453(Value i_45069) { Globals& G = *now_; 
Value q2_45070 = ({ const Value t82963 = G.KNOWN3_5286; ({ const Value t82964[] = {i_45069}; invoke(t82963, NM(75), SITE(51646), t82964, uint32_t(1)); }); });
if (truthy(q2_45070)) {
return q2_45070;
}
Value c2_45071 = ({ const Value t82965[] = {i_45069}; call(G.carOf_5284, undefined, t82965, uint32_t(1)); }); Value p_45072 = element(G.PACE5_5249, i_45069);
if ((!truthy(c2_45071) || !truthy(p_45072))) {
return null;
}
Value f3_45073 = get(c2_45071, NM(710), SITE(51647)); Value rpm_45074 = get(get(c2_45071, NM(2066), SITE(51648)), NM(0), SITE(51649)); Value nm_45075 = get(get(c2_45071, NM(2066), SITE(51650)), NM(1), SITE(51651)); Value tq_45076 = ({ const Value t82966[] = {Value((G.GRID2_5281 + 1.0))}; construct(global(NM(205), SITE(51652)), t82966, uint32_t(1)); }); Value n3_45077 = lengthOf(rpm_45074, SITE(51653));
{ double k_45078 = 0.0; double j_45079 = 0.0;
for (; ({ double t82968 = k_45078; (t82968 <= G.GRID2_5281); }); (k_45078 = (k_45078 + 1.0))) {
{
double r4_45080 = ({ double t82970 = ({ double t82969 = (num(get(f3_45073, NM(2006), SITE(51654))) * 1.05); (t82969 * k_45078); }); (t82970 / G.GRID2_5281); });
while ((({ double t82971 = j_45079; (t82971 < (num(n3_45077) - 2.0)); }) && less(element(rpm_45074, (j_45079 + 1.0)), Value(r4_45080), 0))) {
(j_45079 = (j_45079 + 1.0));
}
double x_45081 = ({ double t82973 = (r4_45080 - num(element(rpm_45074, j_45079))); (t82973 / ({ Value t82972 = element(rpm_45074, (j_45079 + 1.0)); (num(t82972) - num(element(rpm_45074, j_45079))); })); });
(void)({ double t82980 = k_45078; ({ const double t82979 = Jmax(0.0, num((less(Value(r4_45080), element(rpm_45074, 0.0), 0) ? Value(({ Value t82974 = element(nm_45075, 0.0); (num(t82974) * (0.45 + ((0.55 * r4_45080) / num(element(rpm_45074, 0.0))))); })) : (less(Value(r4_45080), element(rpm_45074, (num(n3_45077) - 1.0)), 1) ? element(nm_45075, (num(n3_45077) - 1.0)) : ({ Value t82978 = element(nm_45075, j_45079); add(t82978, Value(({ double t82977 = ({ Value t82975 = element(nm_45075, (j_45079 + 1.0)); (num(t82975) - num(element(nm_45075, j_45079))); }); (t82977 * num(({ const Value t82976[] = {Value(x_45081)}; call(G.clamp28_5280, undefined, t82976, uint32_t(1)); }))); }))); }))))); put(tq_45076, Value(t82980), Value(t82979)); t82979; }); });
}
} }
(void)(q2_45070 = made(SHAPE(805), {i_45069, get(f3_45073, NM(91), SITE(51655)), tq_45076, Value(({ double t82981 = (num(get(f3_45073, NM(2006), SITE(51656))) * 1.05); (t82981 / G.GRID2_5281); })), get(f3_45073, NM(2006), SITE(51657)), get(f3_45073, NM(2025), SITE(51658)), get(f3_45073, NM(2026), SITE(51659)), lengthOf(get(f3_45073, NM(2026), SITE(51660)), SITE(51661)), get(c2_45071, NM(2069), SITE(51662)), (equal(get(f3_45073, NM(2073), SITE(51664)), TX(2876)) ? get(f3_45073, NM(2070), SITE(51663)) : Value(0.0)), element(p_45072, 0.0), Value((0.602 * num(element(p_45072, 1.0)))), element(p_45072, 2.0), element(p_45072, 3.0), element(p_45072, 4.0), Value((0.6 * num(element(p_45072, 5.0)))), element(p_45072, 6.0), element(p_45072, 7.0), element(p_45072, 8.0), element(p_45072, 9.0), Value(({ Value t82982 = element(p_45072, 10.0); (num(t82982) * num(get(f3_45073, NM(183), SITE(51665)))); })), element(p_45072, 11.0), element(p_45072, 12.0), element(p_45072, 13.0)}));
(void)({ const Value t82983 = G.KNOWN3_5286; ({ const Value t82984[] = {i_45069, q2_45070}; invoke(t82983, NM(76), SITE(51666), t82984, uint32_t(2)); }); });
return q2_45070;
}
// function 165205
Value w5480(const Call& c) { (void)c;   Box* m3_45244 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_45253 = c[0]; 
return Value(({ Value t83292 = get(m3_45244->v, NM(2074), SITE(51894)); less(t83292, element(q2_45253, 0.0), 0); }));
}
// stack3 165340
Value f5491(Value x_45316, Value L5_45317, double l_45318, Value e_45319, Value y_45320, Value grey2_45321, Value all6_45322) { Globals& G = *now_; 
Value A3_45323 = ({ const Value t83419 = listed({TX(2904), TX(2907), TX(2917)}); ({ const Value t83420[] = {Value(function(w5492, "", 1, {L5_45317}, 2))}; invoke(t83419, NM(16), SITE(52023), t83420, uint32_t(1)); }); });
(void)f5499(x_45316, A3_45323, Value(l_45318), e_45319, Value((num(y_45320) - 32.0)), Value(16.0), grey2_45321, undefined);
(void)({ const Value t83421[] = {x_45316, L5_45317, Value(l_45318), e_45319, Value((num(y_45320) - 52.0)), made(SHAPE(818), {Value(19.0), grey2_45321, Value(1.0)})}; call(G.curve5_8272, undefined, t83421, uint32_t(6)); });
if (truthy(all6_45322)) {
(void)({ const Value t83422[] = {x_45316, L5_45317, Value(l_45318), e_45319, Value((num(y_45320) - 77.0)), made(SHAPE(819), {Value(14.5), Value(27.0), grey2_45321, ({ const Value t83423[] = {L5_45317, TX(13)}; call(G.of3_5490, undefined, t83423, uint32_t(2)); })})}; call(G.big3_8271, undefined, t83422, uint32_t(6)); });
}
return undefined;
}
// function 172199
Value w5670(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45689 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45701 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_46071 = c[0]; 
return ({ const Value t85041[] = {glue({TX(3228), get(({ Value t85042 = G.KITS_130; element(t85042, get(e2_46071, NM(152), SITE(53616))); }), NM(594), SITE(53617))}), listed({TX(3229), get(e2_46071, NM(80), SITE(53618))}), made(SHAPE(876), {f5619(e2_46071, round53_45701), glue({(truthy(get(e2_46071, NM(662), SITE(53620))) ? TX(3230) : ({ const Value t85043[] = {({ const Value t85044[] = {get(e2_46071, NM(2150), SITE(53619))}; call(cond2_45689->v, undefined, t85044, uint32_t(1)); })}; call(cap5_45698->v, undefined, t85043, uint32_t(1)); })), TX(3231)})})}; call(ch2_45687->v, undefined, t85041, uint32_t(3)); });
}
// dnf 174043
Value f5786(Value x_46511) { 
return ({ const bool t86086 = looseEqual(get(x_46511, NM(2105), SITE(54639)), null); t86086 ? Value(t86086) : get(x_46511, NM(143), SITE(54640)); });
}
// pjob 174228
Value w5813(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46577 = c.fn->held_()[0];   
return (equal(get(get(q2_46577, NM(580), SITE(54807)), NM(152), SITE(54808)), TX(2744)) ? glue({get(get(q2_46577, NM(580), SITE(54794)), NM(425), SITE(54795)), TX(3412), ({ const Value t86325[] = {get(get(q2_46577, NM(580), SITE(54796)), NM(532), SITE(54797))}; call(G.a_5785, undefined, t86325, uint32_t(1)); }), TX(3413), ({ const Value t86326[] = {get(get(q2_46577, NM(580), SITE(54798)), NM(1085), SITE(54799))}; call(G.money_5756, undefined, t86326, uint32_t(1)); }), TX(3414)}) : glue({get(({ Value t86327 = G.RIVALS_5820; element(t86327, get(get(q2_46577, NM(580), SITE(54800)), NM(1914), SITE(54801))); }), NM(126), SITE(54802)), TX(3415), get(get(q2_46577, NM(580), SITE(54803)), NM(603), SITE(54804)), TX(3416), ({ const Value t86328[] = {get(get(q2_46577, NM(580), SITE(54805)), NM(1085), SITE(54806))}; call(G.money_5756, undefined, t86328, uint32_t(1)); }), TX(2884)}));
}
// within4 174369
Value f5828(Value l_46655, double most2_46656) { 
Value c2_46657 = get(l_46655, NM(1146), SITE(55046));
while ((((f5780(c2_46657) * 1.06) > most2_46656) && less(get(c2_46657, NM(6), SITE(55047)), Value(40.0), 1))) {
(void)({ const Value t86599 = c2_46657; const Value t86601 = get(t86599, NM(6), SITE(55048)); const double t86602 = (num(t86601) - 4.0); set(t86599, NM(6), Value(t86602), SITE(55049)); t86602; });
}
while ((((f5780(c2_46657) * 1.06) > most2_46656) && less(get(c2_46657, NM(2008), SITE(55050)), Value(30.0), 1))) {
(void)({ const Value t86603 = c2_46657; const Value t86605 = get(t86603, NM(2008), SITE(55051)); const double t86606 = (num(t86605) - 4.0); set(t86603, NM(2008), Value(t86606), SITE(55052)); t86606; });
}
while ((((f5780(c2_46657) * 1.06) > most2_46656) && less(get(c2_46657, NM(2001), SITE(55053)), Value(30.0), 1))) {
(void)({ const Value t86607 = c2_46657; const Value t86609 = get(t86607, NM(2001), SITE(55054)); const double t86610 = (num(t86609) - 4.0); set(t86607, NM(2001), Value(t86610), SITE(55055)); t86610; });
}
(void)({ const double t86611 = Jmin(num(get(l_46655, NM(751), SITE(55056))), most2_46656); set(l_46655, NM(751), Value(t86611), SITE(55057)); t86611; });
return l_46655;
}
// enter 175664
Value f5886(Value s2_46849, Value key7_46850, Value ref_46851, double cover3_46852) { Globals& G = *now_; 
(void)({ const Value t87220[] = {s2_46849}; call(G.free2_5944, undefined, t87220, uint32_t(1)); });
Value m3_46853 = f5881(s2_46849, key7_46850, ref_46851);
(void)({ const Value t87221[] = {Value(!truthy(get(m3_46853, NM(442), SITE(55606)))), get(m3_46853, NM(442), SITE(55607))}; call(G.need2_5943, undefined, t87221, uint32_t(2)); });
Value q2_46854 = get(m3_46853, NM(779), SITE(55608));
(void)({ const Value t87222[] = {({ const bool t87223 = !truthy(get(m3_46853, NM(2345), SITE(55609))); t87223 ? Value(t87223) : Value(cover3_46852); }), TX(3633)}; call(G.need2_5943, undefined, t87222, uint32_t(2)); });
if (truthy(({ const double t87227 = cover3_46852; !truthy(t87227) ? Value(t87227) : ({ Value t87225; t87225 = ({ const Value t87226 = get(m3_46853, NM(1146), SITE(55610)); if (t87226.none()) goto L87224; get(t87226, NM(2161), SITE(55611)); }); L87224: t87225; }); }))) {
(void)({ const Value t87228[] = {TX(3634)}; call(G.stop_5942, undefined, t87228, uint32_t(1)); });
}
if (truthy(({ const Value t87230 = ({ const double t87229 = cover3_46852; !truthy(t87229) ? Value(t87229) : get(m3_46853, NM(1146), SITE(55612)); }); !truthy(t87230) ? t87230 : Value(!truthy(get(get(m3_46853, NM(1146), SITE(55613)), NM(2182), SITE(55614)))); }))) {
{
(void)({ const Value t87231[] = {Value(({ Value t87233 = get(s2_46849, NM(2288), SITE(55615)); less(t87233, ({ const Value t87232[] = {s2_46849}; call(G.stamp2_5870, undefined, t87232, uint32_t(1)); }), 2); })), TX(3635)}; call(G.need2_5943, undefined, t87231, uint32_t(2)); });
(void)({ const Value t87234[] = {s2_46849, ({ Value t87236 = get(m3_46853, NM(2344), SITE(55616)); add(t87236, ({ const Value t87235[] = {s2_46849, get(m3_46853, NM(1146), SITE(55617))}; call(G.premiumOf_5968, undefined, t87235, uint32_t(2)); })); })}; call(G.cash_5946, undefined, t87234, uint32_t(2)); });
}
}
if (truthy(get(q2_46854, NM(1128), SITE(55618)))) {
(void)({ const Value t87237[] = {Value(less(get(s2_46849, NM(91), SITE(55619)), Value(50.0), 3)), TX(3636)}; call(G.need2_5943, undefined, t87237, uint32_t(2)); });
}
if (equal(get(q2_46854, NM(502), SITE(55620)), TX(3237))) {
{
(void)({ const Value t87238[] = {s2_46849}; call(G.evening_5945, undefined, t87238, uint32_t(1)); });
(void)({ const bool t87239 = true; set(s2_46849, NM(2284), Value(t87239), SITE(55621)); t87239; });
}
} else {
(void)({ const bool t87240 = true; set(s2_46849, NM(2285), Value(t87240), SITE(55622)); t87240; });
}
Value e_46855 = ({ const Value t87263 = made(SHAPE(948), {key7_46850, get(q2_46854, NM(83), SITE(55623)), get(q2_46854, NM(91), SITE(55624)), get(q2_46854, NM(2310), SITE(55625)), get(q2_46854, NM(2342), SITE(55626)), (truthy(get(m3_46853, NM(2009), SITE(55627))) ? TX(3637) : ref_46851), get(q2_46854, NM(1458), SITE(55628)), Value(!!truthy(get(q2_46854, NM(2305), SITE(55629)))), Value(!!truthy(get(q2_46854, NM(211), SITE(55630)))), Value(!!truthy(get(q2_46854, NM(1895), SITE(55631)))), Value(!!truthy(get(q2_46854, NM(1445), SITE(55632)))), get(q2_46854, NM(1177), SITE(55633)), Value(0.0), get(q2_46854, NM(2340), SITE(55634)), ({ const Value t87241 = get(q2_46854, NM(293), SITE(55635)); truthy(t87241) ? t87241 : Value(0.0); }), ({ const Value t87242 = get(q2_46854, NM(2248), SITE(55636)); truthy(t87242) ? t87242 : Value(array()); }), ({ const Value t87243 = get(q2_46854, NM(2341), SITE(55637)); truthy(t87243) ? t87243 : Value(0.0); }), ({ const Value t87244 = get(q2_46854, NM(145), SITE(55638)); truthy(t87244) ? t87244 : Value(0.0); }), ({ const Value t87245 = get(q2_46854, NM(1567), SITE(55639)); truthy(t87245) ? t87245 : Value(1.0); }), ({ const Value t87249 = ({ Value t87247; t87247 = ({ const Value t87248 = get(m3_46853, NM(1146), SITE(55640)); if (t87248.none()) goto L87246; get(t87248, NM(532), SITE(55641)); }); L87246: t87247; }); !t87249.none() ? t87249 : get(q2_46854, NM(1128), SITE(55642)); }), ({ const Value t87250 = get(q2_46854, NM(1580), SITE(55643)); truthy(t87250) ? t87250 : TX(2); }), ({ const Value t87251 = get(q2_46854, NM(1903), SITE(55644)); truthy(t87251) ? t87251 : TX(2); }), Value((((equal(get(q2_46854, NM(1458), SITE(55645)), Value(2.0)) && !truthy(({ Value t87253; t87253 = ({ const Value t87254 = get(s2_46849, NM(2212), SITE(55646)); if (t87254.none()) goto L87252; get(t87254, NM(49), SITE(55647)); }); L87252: t87253; }))) && !truthy(({ const Value t87255[] = {q2_46854}; call(G.atHome_5860, undefined, t87255, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t87256 = get(q2_46854, NM(611), SITE(55648)); truthy(t87256) ? t87256 : TX(2); }), f5871(s2_46849, q2_46854), (truthy(get(m3_46853, NM(1146), SITE(55653))) ? ({ const Value t87258 = ({ Value t87257 = get(get(s2_46849, NM(2104), SITE(55649)), NM(2086), SITE(55650)); element(t87257, get(get(m3_46853, NM(1146), SITE(55651)), NM(532), SITE(55652))); }); !t87258.none() ? t87258 : Value(99.0); }) : Value(99.0)), TX(3638), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_46850, TX(3603)) || equal(get(q2_46854, NM(83), SITE(55654)), TX(3555)))), ({ const Value t87262 = ({ Value t87260; t87260 = ({ const Value t87261 = get(m3_46853, NM(2009), SITE(55655)); if (t87261.none()) goto L87259; get(t87261, NM(87), SITE(55656)); }); L87259: t87260; }); truthy(t87262) ? t87262 : Value(0.0); }), Value(0.0)}); set(s2_46849, NM(2255), t87263, SITE(55657)); t87263; });
if (truthy(get(m3_46853, NM(2009), SITE(55658)))) {
{
(void)({ const Value t87264 = get(m3_46853, NM(1146), SITE(55659)); set(e_46855, NM(1128), t87264, SITE(55660)); t87264; });
(void)({ const Value t87265 = get(get(m3_46853, NM(2009), SITE(55661)), NM(1914), SITE(55662)); set(e_46855, NM(1172), t87265, SITE(55663)); t87265; });
(void)({ const Value t87266 = Value(array()); set(s2_46849, NM(2291), t87266, SITE(55664)); t87266; });
}
}
if (truthy(get(q2_46854, NM(1128), SITE(55665)))) {
{
(void)({ const Value t87269 = ({ Obj* t87267 = object(3); copyInto(t87267, ({ const Value t87268[] = {s2_46849, made(SHAPE(922), {Value(0.0), Value(0.0)})}; call(G.lent_5978, undefined, t87268, uint32_t(2)); })); t87267->put(NM(532), get(q2_46854, NM(1128), SITE(55666))); t87267->put(NM(1845), made(SHAPE(912), {TX(3358), Value(95.0)})); Value{t87267}; }); set(e_46855, NM(1128), t87269, SITE(55667)); t87269; });
(void)({ const Value t87270 = TX(3637); set(e_46855, NM(2252), t87270, SITE(55668)); t87270; });
(void)({ const bool t87271 = true; set(e_46855, NM(233), Value(t87271), SITE(55669)); t87271; });
}
}
Value car3_46856 = ({ const Value t87272[] = {s2_46849}; call(G.carOf2_5967, undefined, t87272, uint32_t(1)); });
if (truthy(({ const bool t87273 = !truthy(get(e_46855, NM(87), SITE(55670))); !t87273 ? Value(t87273) : get(q2_46854, NM(2249), SITE(55671)); }))) {
(void)f5776(s2_46849, Value((-num(get(q2_46854, NM(2249), SITE(55672))))), TX(3299));
}
if (truthy(({ const Value t87275 = ({ const double t87274 = cover3_46852; !truthy(t87274) ? Value(t87274) : Value(!truthy(get(car3_46856, NM(2182), SITE(55673)))); }); !truthy(t87275) ? t87275 : Value(!truthy(get(e_46855, NM(1128), SITE(55674)))); }))) {
{
Value p_46857 = ({ const Value t87276[] = {s2_46849, car3_46856}; call(G.premiumOf_5968, undefined, t87276, uint32_t(2)); });
(void)f5776(s2_46849, Value((-num(p_46857))), TX(3639));
(void)({ const Value t87277 = p_46857; set(e_46855, NM(1078), t87277, SITE(55675)); t87277; });
(void)({ const Value t87279 = ({ const Value t87278[] = {s2_46849, car3_46856}; call(G.riskOf_5969, undefined, t87278, uint32_t(2)); }); set(e_46855, NM(459), t87279, SITE(55676)); t87279; });
(void)({ const Value t87281 = ({ const Value t87280[] = {Value((f5780(car3_46856) * 0.84))}; call(G.round52_5757, undefined, t87280, uint32_t(1)); }); set(e_46855, NM(2350), t87281, SITE(55677)); t87281; });
}
}
if (!truthy(get(e_46855, NM(1128), SITE(55678)))) {
{
Value went_46858 = ({ const Value t87282[] = {s2_46849, q2_46854, car3_46856}; call(G.isThere_5975, undefined, t87282, uint32_t(3)); });
if (truthy(({ const Value t87283 = get(q2_46854, NM(2270), SITE(55679)); !truthy(t87283) ? t87283 : Value(!truthy(went_46858)); }))) {
(void)f5776(s2_46849, Value((-num(get(q2_46854, NM(2270), SITE(55680))))), TX(3305));
}
if (!truthy(went_46858)) {
(void)f5776(s2_46849, Value((-num(({ const Value t87284[] = {q2_46854, car3_46856}; call(G.tripFuel_5976, undefined, t87284, uint32_t(2)); })))), TX(54));
}
}
}
if (truthy(get(q2_46854, NM(2305), SITE(55681)))) {
{
(void)({ const Value t87289 = ({ const Value t87285[] = {({ Value t87288 = ({ const Value t87286[] = {car3_46856, get(q2_46854, NM(1458), SITE(55682)), get(e_46855, NM(611), SITE(55683))}; call(G.expected_5864, undefined, t87286, uint32_t(3)); }); add(t87288, Value((less(lengthOf(({ const Value t87287[] = {car3_46856, get(q2_46854, NM(1458), SITE(55684)), get(e_46855, NM(611), SITE(55685))}; call(G.lastRuns_5863, undefined, t87287, uint32_t(3)); }), SITE(55686)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5753, undefined, t87285, uint32_t(1)); }); set(e_46855, NM(2306), t87289, SITE(55687)); t87289; });
if (truthy(get(q2_46854, NM(319), SITE(55688)))) {
(void)({ const Value t87291 = ({ const Value t87290[] = {get(e_46855, NM(2306), SITE(55689)), get(q2_46854, NM(319), SITE(55690)), get(q2_46854, NM(320), SITE(55691))}; call(G.clamp43_5752, undefined, t87290, uint32_t(3)); }); set(e_46855, NM(2306), t87291, SITE(55692)); t87291; });
}
}
}
if (equal(get(q2_46854, NM(83), SITE(55693)), TX(985))) {
{
(void)({ const Value t87296 = ({ const Value t87292[] = {s2_46849, ({ Arr* t87293 = array(2); t87293->push(TX(3155)); spread(t87293, ({ const Value t87294 = f5789(s2_46849, get(q2_46854, NM(2310), SITE(55694))); ({ const Value t87295[] = {Value(0.0), Value(15.0)}; invoke(t87294, NM(74), SITE(55695), t87295, uint32_t(2)); }); })); Value{t87293}; })}; call(G.shuffle_5764, undefined, t87292, uint32_t(2)); }); set(e_46855, NM(2348), t87296, SITE(55696)); t87296; });
for (Walk t87297(({ const Value t87298 = global(NM(50), SITE(55697)); ({ const Value t87299[] = {G.CLASSES_5803}; invoke(t87298, NM(112), SITE(55698), t87299, uint32_t(1)); }); })); t87297.next();) { Value c2_46859 = t87297.now();
if (!equal(c2_46859, get(q2_46854, NM(2310), SITE(55699)))) {
(void)({ Value t87301 = add(TX(3640), c2_46859); ({ const Value t87300 = f5795(s2_46849, c2_46859); put(e_46855, t87301, t87300); t87300; }); });
}
}
for (Walk t87302(get(e_46855, NM(2348), SITE(55700))); t87302.next();) { Value id_46860 = t87302.now();
(void)({ const Value t87303[] = {s2_46849, get(q2_46854, NM(2310), SITE(55701)), id_46860, Value(16.0)}; call(G.score_5878, undefined, t87303, uint32_t(4)); });
}
}
}
if (equal(get(q2_46854, NM(83), SITE(55702)), TX(3581))) {
{
Value l_46861 = ({ const Value t87316 = ({ const Value t87304[] = {s2_46849, ({ const Value t87314 = ({ Arr* t87305 = array(1); spread(t87305, ({ const Value t87306[] = {({ Arr* t87307 = array(3); spread(t87307, ({ const Value t87308 = global(NM(50), SITE(55703)); ({ const Value t87309[] = {G.RIVALS_5820}; invoke(t87308, NM(112), SITE(55704), t87309, uint32_t(1)); }); })); spread(t87307, ({ const Value t87310 = get(get(s2_46849, NM(2175), SITE(55705)), NM(2351), SITE(55706)); ({ const Value t87311[] = {Value(function(w5887, "", 1, {}, 2))}; invoke(t87310, NM(16), SITE(55707), t87311, uint32_t(1)); }); })); spread(t87307, ({ const Value t87312 = get(get(s2_46849, NM(2175), SITE(55708)), NM(1895), SITE(55709)); ({ const Value t87313[] = {Value(function(w5888, "", 1, {}, 2))}; invoke(t87312, NM(16), SITE(55710), t87313, uint32_t(1)); }); })); Value{t87307}; })}; construct(global(NM(306), SITE(55711)), t87306, uint32_t(1)); })); Value{t87305}; }); ({ const Value t87315[] = {Value(function(w5889, "", 1, {s2_46849}, 2))}; invoke(t87314, NM(70), SITE(55712), t87315, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t87304, uint32_t(2)); }); ({ const Value t87317[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_46854, NM(1177), SITE(55713)))) - 1.0))}; invoke(t87316, NM(74), SITE(55714), t87317, uint32_t(2)); }); });
while (({ Value t87318 = lengthOf(l_46861, SITE(55715)); less(t87318, Value((Jpow(2.0, num(get(q2_46854, NM(1177), SITE(55716)))) - 1.0)), 0); })) {
{
Value n3_46865 = glue({({ const Value t87319[] = {s2_46849, G.FIRST5_5823}; call(G.pick4_5761, undefined, t87319, uint32_t(2)); }), TX(67), ({ const Value t87320[] = {s2_46849, G.LAST2_5824}; call(G.pick4_5761, undefined, t87320, uint32_t(2)); })});
if (truthy(({ const Value t87321 = l_46861; ({ const Value t87322[] = {n3_46865}; invoke(t87321, NM(443), SITE(55717), t87322, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t87323 = l_46861; ({ const Value t87324[] = {n3_46865}; invoke(t87323, NM(2), SITE(55718), t87324, uint32_t(1)); }); });
(void)({ Value t87335 = ({ const Value t87333 = e_46855; Value t87332 = get(t87333, NM(1524), SITE(55722)); if (!truthy(t87332)) { t87332 = Value(object()); set(t87333, NM(1524), t87332, SITE(55723)); } t87332; }); ({ const Value t87334 = made(SHAPE(949), {n3_46865, ({ const Value t87325[] = {s2_46849, ({ const Value t87326 = get(G.LOCALCARS_5825, NM(2351), SITE(55719)); ({ const Value t87327[] = {get(G.LOCALCARS_5825, NM(1895), SITE(55720))}; invoke(t87326, NM(358), SITE(55721), t87327, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t87325, uint32_t(2)); }), ({ const Value t87328[] = {({ const Value t87329[] = {s2_46849, Value(0.05), Value(0.1)}; call(G.between5_5762, undefined, t87329, uint32_t(3)); })}; call(G.r3_5754, undefined, t87328, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t87330[] = {({ const Value t87331[] = {s2_46849, Value(0.99), Value(1.03)}; call(G.between5_5762, undefined, t87331, uint32_t(3)); })}; call(G.r3_5754, undefined, t87330, uint32_t(1)); }), Value(0.01)}); put(t87335, n3_46865, t87334); t87334; }); });
}
}
(void)({ const Value t87338 = ({ const Value t87336[] = {s2_46849, ({ Arr* t87337 = array(2); t87337->push(TX(3155)); spread(t87337, l_46861); Value{t87337}; })}; call(G.shuffle_5764, undefined, t87336, uint32_t(2)); }); set(e_46855, NM(2348), t87338, SITE(55724)); t87338; });
}
}
if (equal(get(q2_46854, NM(221), SITE(55725)), TX(3553))) {
(void)({ const Value t87345 = ({ Arr* t87339 = array(2); t87339->push(TX(3155)); spread(t87339, ({ const Value t87343 = ({ const Value t87341 = ({ const Value t87340[] = {s2_46849, get(get(s2_46849, NM(2175), SITE(55726)), NM(2352), SITE(55727))}; call(G.shuffle_5764, undefined, t87340, uint32_t(2)); }); ({ const Value t87342[] = {Value(0.0), Value(3.0)}; invoke(t87341, NM(74), SITE(55728), t87342, uint32_t(2)); }); }); ({ const Value t87344[] = {Value(function(w5890, "", 1, {}, 2))}; invoke(t87343, NM(16), SITE(55729), t87344, uint32_t(1)); }); })); Value{t87339}; }); set(e_46855, NM(2348), t87345, SITE(55730)); t87345; });
} else {
if (equal(get(q2_46854, NM(83), SITE(55731)), TX(3357))) {
{
bool low__46867 = equal(get(q2_46854, NM(1903), SITE(55732)), TX(609)); Value c2_46868 = ({ const Value t87346[] = {s2_46849}; call(G.classFor_5932, undefined, t87346, uint32_t(1)); }); Value l_46869 = ({ const Value t87352 = ({ const Value t87347[] = {s2_46849, ({ const Value t87350 = ({ const Value t87348 = global(NM(50), SITE(55733)); ({ const Value t87349[] = {G.RIVALS_5820}; invoke(t87348, NM(112), SITE(55734), t87349, uint32_t(1)); }); }); ({ const Value t87351[] = {Value(function(w5891, "", 1, {s2_46849, Value(low__46867)}, 2))}; invoke(t87350, NM(70), SITE(55735), t87351, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t87347, uint32_t(2)); }); ({ const Value t87353[] = {Value(0.0), Value(4.0)}; invoke(t87352, NM(74), SITE(55736), t87353, uint32_t(2)); }); }); Value far8_46870 = (low__46867 ? ({ const Value t87355 = ({ Arr* t87354 = array(3); spread(t87354, element(get(s2_46849, NM(2175), SITE(55737)), c2_46868)); spread(t87354, get(get(s2_46849, NM(2175), SITE(55738)), NM(2352), SITE(55739))); spread(t87354, get(get(s2_46849, NM(2175), SITE(55740)), NM(1895), SITE(55741))); Value{t87354}; }); ({ const Value t87356[] = {Value(function(w5892, "", 3, {}, 2))}; invoke(t87355, NM(70), SITE(55742), t87356, uint32_t(1)); }); }) : element(get(s2_46849, NM(2175), SITE(55743)), c2_46868));
(void)({ const Value t87364 = ({ const Value t87357[] = {s2_46849, ({ const Value t87362 = ({ Arr* t87358 = array(3); t87358->push(TX(3155)); spread(t87358, l_46869); spread(t87358, ({ const Value t87360 = ({ const Value t87359[] = {s2_46849, far8_46870}; call(G.shuffle_5764, undefined, t87359, uint32_t(2)); }); ({ const Value t87361[] = {Value(function(w5893, "", 1, {}, 2))}; invoke(t87360, NM(16), SITE(55744), t87361, uint32_t(1)); }); })); Value{t87358}; }); ({ const Value t87363[] = {Value(0.0), Value(8.0)}; invoke(t87362, NM(74), SITE(55745), t87363, uint32_t(2)); }); })}; call(G.shuffle_5764, undefined, t87357, uint32_t(2)); }); set(e_46855, NM(2348), t87364, SITE(55746)); t87364; });
}
}
}
if (equal(get(q2_46854, NM(83), SITE(55747)), TX(3492))) {
{
Value l_46876 = ({ const Value t87370 = ({ const Value t87365[] = {s2_46849, ({ const Value t87368 = ({ const Value t87366 = global(NM(50), SITE(55748)); ({ const Value t87367[] = {G.RIVALS_5820}; invoke(t87366, NM(112), SITE(55749), t87367, uint32_t(1)); }); }); ({ const Value t87369[] = {Value(function(w5894, "", 1, {q2_46854, s2_46849}, 2))}; invoke(t87368, NM(70), SITE(55750), t87369, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t87365, uint32_t(2)); }); ({ const Value t87371[] = {Value(0.0), Value(4.0)}; invoke(t87370, NM(74), SITE(55751), t87371, uint32_t(2)); }); }); Value names6_46877 = ({ const Value t87373 = ({ const Value t87372[] = {s2_46849, get(get(s2_46849, NM(2175), SITE(55752)), NM(1895), SITE(55753))}; call(G.shuffle_5764, undefined, t87372, uint32_t(2)); }); ({ const Value t87374[] = {Value(function(w5895, "", 1, {}, 2))}; invoke(t87373, NM(16), SITE(55754), t87374, uint32_t(1)); }); });
(void)({ const Value t87376 = ({ Arr* t87375 = array(2); t87375->push(TX(3155)); spread(t87375, l_46876); Value{t87375}; }); set(e_46855, NM(2348), t87376, SITE(55755)); t87376; });
while (less(lengthOf(get(e_46855, NM(2348), SITE(55756)), SITE(55757)), Value(8.0), 0)) {
{
Value n3_46880 = element(names6_46877, lengthOf(get(e_46855, NM(2348), SITE(55758)), SITE(55759)));
(void)({ const Value t87377 = get(e_46855, NM(2348), SITE(55760)); ({ const Value t87378[] = {n3_46880}; invoke(t87377, NM(2), SITE(55761), t87378, uint32_t(1)); }); });
(void)({ Value t87388 = ({ const Value t87386 = e_46855; Value t87385 = get(t87386, NM(2353), SITE(55765)); if (!truthy(t87385)) { t87385 = Value(object()); set(t87386, NM(2353), t87385, SITE(55766)); } t87385; }); ({ const Value t87387 = (equal(get(q2_46854, NM(2342), SITE(55764)), TX(3575)) ? ({ const Value t87379[] = {s2_46849, car3_46856}; call(G.otherBuilder_5979, undefined, t87379, uint32_t(2)); }) : made(SHAPE(950), {({ const Value t87380[] = {s2_46849, ({ const Value t87381 = get(q2_46854, NM(1516), SITE(55762)); ({ const Value t87382[] = {Value(function(w5896, "", 1, {q2_46854}, 2))}; invoke(t87381, NM(70), SITE(55763), t87382, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t87380, uint32_t(2)); }), ({ const Value t87383[] = {({ const Value t87384[] = {s2_46849, Value(0.97), Value(1.03)}; call(G.between5_5762, undefined, t87384, uint32_t(3)); })}; call(G.r3_5754, undefined, t87383, uint32_t(1)); })})); put(t87388, n3_46880, t87387); t87387; }); });
}
}
(void)({ const Value t87390 = ({ const Value t87389[] = {s2_46849, get(e_46855, NM(2348), SITE(55767))}; call(G.shuffle_5764, undefined, t87389, uint32_t(2)); }); set(e_46855, NM(2348), t87390, SITE(55768)); t87390; });
}
}
if (equal(get(q2_46854, NM(83), SITE(55769)), TX(3555))) {
{
(void)({ const Value t87392 = ({ Obj* t87391 = object(1); copyInto(t87391, get(q2_46854, NM(127), SITE(55770))); Value{t87391}; }); set(e_46855, NM(127), t87392, SITE(55771)); t87392; });
(void)({ const Value t87393 = get(get(q2_46854, NM(127), SITE(55772)), NM(1914), SITE(55773)); set(e_46855, NM(2347), t87393, SITE(55774)); t87393; });
(void)({ const Value t87394 = get(get(q2_46854, NM(127), SITE(55775)), NM(1148), SITE(55776)); set(e_46855, NM(1143), t87394, SITE(55777)); t87394; });
(void)({ const Value t87397 = ({ const Value t87395 = get(s2_46849, NM(2166), SITE(55778)); ({ const Value t87396[] = {Value(function(w5897, "", 1, {q2_46854}, 2))}; invoke(t87395, NM(70), SITE(55779), t87396, uint32_t(1)); }); }); set(s2_46849, NM(2166), t87397, SITE(55780)); t87397; });
(void)({ const Value t87398 = listed({TX(3155), get(e_46855, NM(2347), SITE(55781))}); set(e_46855, NM(2348), t87398, SITE(55782)); t87398; });
}
}
if (equal(get(q2_46854, NM(83), SITE(55783)), TX(771))) {
{
(void)({ const Value t87401 = listed({TX(3155), add(TX(3641), ({ const Value t87399[] = {({ const Value t87400[] = {get(q2_46854, NM(1128), SITE(55784))}; call(G.foeOf_5972, undefined, t87400, uint32_t(1)); })}; call(G.carName_5773, undefined, t87399, uint32_t(1)); }))}); set(e_46855, NM(2348), t87401, SITE(55785)); t87401; });
(void)({ const Value t87403 = ({ const Value t87402[] = {get(q2_46854, NM(1128), SITE(55786))}; call(G.foeOf_5972, undefined, t87402, uint32_t(1)); }); set(e_46855, NM(2035), t87403, SITE(55787)); t87403; });
}
}
if (equal(get(q2_46854, NM(83), SITE(55788)), TX(3552))) {
{
(void)({ const Value t87405 = ({ const Value t87404[] = {s2_46849, get(car3_46856, NM(532), SITE(55789)), get(q2_46854, NM(1458), SITE(55790))}; call(G.markOf_6005, undefined, t87404, uint32_t(3)); }); set(e_46855, NM(1002), t87405, SITE(55791)); t87405; });
}
}
if (truthy(({ const Value t87406 = listed({TX(985), TX(3492), TX(3581), TX(3357)}); ({ const Value t87407[] = {get(q2_46854, NM(83), SITE(55792))}; invoke(t87406, NM(443), SITE(55793), t87407, uint32_t(1)); }); }))) {
(void)({ const Value t87408[] = {s2_46849, Value((less(get(s2_46849, NM(91), SITE(55794)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5837, undefined, t87408, uint32_t(2)); });
}
if (truthy(get(q2_46854, NM(1177), SITE(55795)))) {
(void)f5898(s2_46849);
}
return undefined;
}
// myPart 176058
Value f5923(Value s2_46997, Value car3_46998, Value cost_46999) { Globals& G = *now_; 
Value v_47000 = ({ const Value t87927[] = {({ const Value t87928[] = {cost_46999, Value(0.0), Value(Jmax(0.0, ({ Value t87930 = get(car3_46998, NM(2286), SITE(56411)); (num(t87930) - num(({ const Value t87929 = get(car3_46998, NM(2383), SITE(56412)); truthy(t87929) ? t87929 : Value(0.0); }))); })))}; call(G.clamp43_5752, undefined, t87928, uint32_t(3)); })}; call(G.round52_5757, undefined, t87927, uint32_t(1)); });
(void)({ const Value t87932 = add(({ const Value t87931 = get(car3_46998, NM(2383), SITE(56413)); truthy(t87931) ? t87931 : Value(0.0); }), v_47000); set(car3_46998, NM(2383), t87932, SITE(56414)); t87932; });
if (truthy(v_47000)) {
(void)f5776(s2_46997, Value((-num(v_47000))), TX(3304));
}
return v_47000;
}
// seasonEnd 176398
Value f5950(Value s2_47122) { Globals& G = *now_; 
Value o_47123 = made(SHAPE(975), {get(s2_47122, NM(652), SITE(57024)), Value(array()), get(s2_47122, NM(2179), SITE(57025)), Value(array())});
for (Walk t88533(({ const Value t88534 = global(NM(50), SITE(57026)); ({ const Value t88535[] = {G.CLASSES_5803}; invoke(t88534, NM(112), SITE(57027), t88535, uint32_t(1)); }); })); t88533.next();) { Value c2_47125 = t88533.now();
{
Value l_47126 = f5792(s2_47122, c2_47125); Value k_47127 = ({ const Value t88536 = l_47126; ({ const Value t88537[] = {Value(function(w5951, "", 1, {}, 2))}; invoke(t88536, NM(686), SITE(57028), t88537, uint32_t(1)); }); });
if ((less(k_47127, Value(0.0), 3) && less(get(element(l_47126, k_47127), NM(2289), SITE(57029)), Value(16.0), 1))) {
{
(void)({ const Value t88538 = get(o_47123, NM(2393), SITE(57030)); ({ const Value t88539[] = {made(SHAPE(976), {c2_47125, lengthOf(({ const Value t88543 = ({ const Value t88540 = global(NM(50), SITE(57031)); ({ const Value t88541[] = {({ const Value t88542 = get(element(get(s2_47122, NM(2289), SITE(57032)), c2_47125), NM(2311), SITE(57033)); truthy(t88542) ? t88542 : Value(object()); })}; invoke(t88540, NM(1419), SITE(57034), t88541, uint32_t(1)); }); }); ({ const Value t88544[] = {global(NM(332), SITE(57035))}; invoke(t88543, NM(70), SITE(57036), t88544, uint32_t(1)); }); }), SITE(57037)), add(k_47127, Value(1.0)), get(element(l_47126, k_47127), NM(2289), SITE(57038)), get(element(l_47126, 0.0), NM(91), SITE(57039))})}; invoke(t88538, NM(2), SITE(57040), t88539, uint32_t(1)); }); });
if (equal(k_47127, Value(0.0))) {
{
(void)({ const Value t88545 = get(o_47123, NM(107), SITE(57041)); ({ const Value t88546[] = {c2_47125}; invoke(t88545, NM(2), SITE(57042), t88546, uint32_t(1)); }); });
(void)({ const Value t88547 = get(s2_47122, NM(2294), SITE(57043)); ({ const Value t88548[] = {made(SHAPE(977), {get(s2_47122, NM(652), SITE(57044)), c2_47125})}; invoke(t88547, NM(2), SITE(57045), t88548, uint32_t(1)); }); });
if (!equal(c2_47125, TX(3894))) {
(void)({ Value t88552 = ({ const Value t88550 = get(s2_47122, NM(2158), SITE(57049)); Value t88549 = get(t88550, NM(145), SITE(57047)); if (!truthy(t88549)) { t88549 = Value(object()); set(t88550, NM(145), t88549, SITE(57048)); } t88549; }); ({ const Value t88551 = get(s2_47122, NM(652), SITE(57046)); put(t88552, c2_47125, t88551); t88551; }); });
}
(void)({ const Value t88553[] = {s2_47122, Value(10.0)}; call(G.known3_5837, undefined, t88553, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5804, k_47127))) {
(void)({ const Value t88557 = ({ Value t88556 = ({ const Value t88554 = get(o_47123, NM(2395), SITE(57050)); truthy(t88554) ? t88554 : Value(0.0); }); add(t88556, f5777(s2_47122, Value(({ Value t88555 = get(element(G.CLASSES_5803, c2_47125), NM(107), SITE(57051)); (num(t88555) * num(element(G.FUND_5804, k_47127))); })), TX(3353), Value(false))); }); set(o_47123, NM(2395), t88557, SITE(57052)); t88557; });
}
}
}
}
}
(void)({ const Value t88561 = ({ const Value t88560 = ({ const Value t88558 = get(o_47123, NM(107), SITE(57053)); ({ const Value t88559[] = {TX(3894)}; invoke(t88558, NM(443), SITE(57054), t88559, uint32_t(1)); }); }); !truthy(t88560) ? t88560 : Value(!truthy(get(get(s2_47122, NM(2158), SITE(57055)), NM(1968), SITE(57056)))); }); set(o_47123, NM(2396), t88561, SITE(57057)); t88561; });
if (truthy(get(o_47123, NM(2396), SITE(57058)))) {
(void)({ Value t88563 = get(s2_47122, NM(2158), SITE(57060)); ({ const Value t88562 = get(s2_47122, NM(652), SITE(57059)); set(t88563, NM(1968), t88562, SITE(57061)); t88562; }); });
}
(void)({ const Value t88566 = (truthy(lengthOf(get(o_47123, NM(2393), SITE(57064)), SITE(57065))) ? ({ const Value t88564 = get(o_47123, NM(2393), SITE(57062)); ({ const Value t88565[] = {Value(function(w5952, "", 1, {}, 2))}; invoke(t88564, NM(16), SITE(57063), t88565, uint32_t(1)); }); }) : listed({TX(3895)})); set(o_47123, NM(210), t88566, SITE(57066)); t88566; });
Value main_47124 = ({ const Value t88567 = get(o_47123, NM(2393), SITE(57067)); ({ const Value t88568[] = {Value(function(w5953, "", 1, {}, 2))}; invoke(t88567, NM(70), SITE(57068), t88568, uint32_t(1)); }); });
for (Walk t88569((truthy(lengthOf(main_47124, SITE(57071))) ? main_47124 : ({ const Value t88570 = get(o_47123, NM(2393), SITE(57069)); ({ const Value t88571[] = {Value(0.0), Value(1.0)}; invoke(t88570, NM(74), SITE(57070), t88571, uint32_t(2)); }); }))); t88569.next();) { Value p_47131 = t88569.now();
(void)({ const Value t88572[] = {s2_47122, glue({TX(3896), (equal(get(p_47131, NM(1145), SITE(57078)), Value(1.0)) ? glue({get(({ Value t88573 = G.CLASSES_5803; element(t88573, get(p_47131, NM(2310), SITE(57072))); }), NM(91), SITE(57073)), TX(3897)}) : glue({({ const Value t88574[] = {({ const Value t88575[] = {get(p_47131, NM(1145), SITE(57074))}; call(G.nth_5988, undefined, t88575, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88574, uint32_t(1)); }), TX(3788), get(({ Value t88576 = G.CLASSES_5803; element(t88576, get(p_47131, NM(2310), SITE(57075))); }), NM(91), SITE(57076)), TX(3039), get(p_47131, NM(177), SITE(57077)), TX(3898)}))}), (equal(get(p_47131, NM(1145), SITE(57079)), Value(1.0)) ? TX(3062) : TX(2))}; call(G.note_5833, undefined, t88572, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_47123, NM(2393), SITE(57080)), SITE(57081)))) {
(void)({ const Value t88577[] = {s2_47122, TX(3899)}; call(G.note_5833, undefined, t88577, uint32_t(2)); });
}
if (truthy(get(o_47123, NM(2396), SITE(57082)))) {
(void)({ const Value t88578[] = {s2_47122, TX(3900), TX(3062)}; call(G.note_5833, undefined, t88578, uint32_t(3)); });
}
if (f5954(s2_47122, o_47123)) {
(void)({ const Value t88579 = get(o_47123, NM(210), SITE(57083)); ({ const Value t88580[] = {glue({TX(3901), ({ const Value t88581[] = {Value(33.0)}; call(G.carName_5773, undefined, t88581, uint32_t(1)); }), TX(3902)})}; invoke(t88579, NM(2), SITE(57084), t88580, uint32_t(1)); }); });
}
(void)({ const Value t88582 = o_47123; set(s2_47122, NM(159), t88582, SITE(57085)); t88582; });
return undefined;
}
// today2 176580
Value f5972(Value s2_47170) { Globals& G = *now_; 
Value refs_47171 = ({ const Value t88770[] = {s2_47170}; call(G.refsOf_6008, undefined, t88770, uint32_t(1)); }); Value car3_47172 = ({ const Value t88777 = ({ const Value t88776 = ({ const Value t88775 = get(s2_47170, NM(2103), SITE(57251)); truthy(t88775) ? t88775 : element(({ const Value t88773 = ({ const Value t88771 = get(s2_47170, NM(1516), SITE(57252)); ({ const Value t88772[] = {Value(function(w5973, "", 1, {s2_47170}, 2))}; invoke(t88771, NM(70), SITE(57253), t88772, uint32_t(1)); }); }); ({ const Value t88774[] = {Value(function(w5974, "", 2, {}, 2))}; invoke(t88773, NM(78), SITE(57254), t88774, uint32_t(1)); }); }), 0.0); }); truthy(t88776) ? t88776 : element(get(s2_47170, NM(1516), SITE(57255)), 0.0); }); truthy(t88777) ? t88777 : null; }); Value days_47173 = Value(array()); Value asks_47174 = Value(array());
Value rows6_47175 = ({ const Value t88784 = ({ const Value t88782 = ({ const Value t88780 = ({ const Value t88778 = f5875(s2_47170); ({ const Value t88779[] = {Value(function(w5975, "", 1, {s2_47170}, 2))}; invoke(t88778, NM(16), SITE(57256), t88779, uint32_t(1)); }); }); ({ const Value t88781[] = {global(NM(332), SITE(57257))}; invoke(t88780, NM(70), SITE(57258), t88781, uint32_t(1)); }); }); ({ const Value t88783[] = {Value(function(w5976, "", 1, {refs_47171, s2_47170}, 2))}; invoke(t88782, NM(16), SITE(57259), t88783, uint32_t(1)); }); }); ({ const Value t88785[] = {Value(function(w5985, "", 2, {}, 2))}; invoke(t88784, NM(78), SITE(57260), t88785, uint32_t(1)); }); });
for (Walk t88786(listed({TX(3237), TX(3236)})); t88786.next();) { Value day17_47207 = t88786.now();
{
Value l2_47208 = ({ const Value t88787 = rows6_47175; ({ const Value t88788[] = {Value(function(w5986, "", 1, {day17_47207}, 2))}; invoke(t88787, NM(70), SITE(57261), t88788, uint32_t(1)); }); }); Value row9_47209 = Value(function(w5987, "row9", 1, {s2_47170}, 2)); Value can5_47210 = ({ const Value t88789 = l2_47208; ({ const Value t88790[] = {Value(function(w5988, "", 1, {}, 2))}; invoke(t88789, NM(70), SITE(57262), t88790, uint32_t(1)); }); });
(void)({ const Value t88791 = days_47173; ({ const Value t88792[] = {made(SHAPE(980), {day17_47207, (equal(day17_47207, TX(3237)) ? ({ const Value t88793 = get(s2_47170, NM(2284), SITE(57263)); truthy(t88793) ? t88793 : get(s2_47170, NM(2285), SITE(57264)); }) : get(s2_47170, NM(2285), SITE(57265))), (truthy(element(can5_47210, 0.0)) ? f5987(element(can5_47210, 0.0), s2_47170) : null), ({ const Value t88796 = (truthy(element(can5_47210, 0.0)) ? ({ const Value t88794 = l2_47208; ({ const Value t88795[] = {Value(function(w5989, "", 1, {can5_47210}, 2))}; invoke(t88794, NM(70), SITE(57266), t88795, uint32_t(1)); }); }) : l2_47208); ({ const Value t88797[] = {row9_47209}; invoke(t88796, NM(16), SITE(57267), t88797, uint32_t(1)); }); }), (!truthy(lengthOf(refs_47171, SITE(57271))) ? TX(3935) : (truthy(({ Value t88802; t88802 = ({ const Value t88803 = element(l2_47208, 0.0); if (t88803.none()) goto L88801; get(t88803, NM(442), SITE(57270)); }); L88801: t88802; })) ? ({ const Value t88799 = ({ const Value t88798[] = {get(element(l2_47208, 0.0), NM(442), SITE(57268))}; call(G.low6_5831, undefined, t88798, uint32_t(1)); }); ({ const Value t88800[] = {regex(TX(3936), ""), TX(2)}; invoke(t88799, NM(1662), SITE(57269), t88800, uint32_t(2)); }); }) : TX(3937)))})}; invoke(t88791, NM(2), SITE(57272), t88792, uint32_t(1)); }); });
}
}
if (truthy(get(s2_47170, NM(244), SITE(57273)))) {
(void)({ const Value t88804 = asks_47174; ({ const Value t88805[] = {made(SHAPE(981), {TX(1324), get(get(s2_47170, NM(244), SITE(57274)), NM(107), SITE(57275)), get(get(s2_47170, NM(244), SITE(57276)), NM(39), SITE(57277)), get(element(get(({ const Value t88806 = G.V4_6021; ({ const Value t88807[] = {s2_47170}; invoke(t88806, NM(2136), SITE(57278), t88807, uint32_t(1)); }); }), NM(2186), SITE(57279)), 0.0), NM(2183), SITE(57280))})}; invoke(t88804, NM(2), SITE(57281), t88805, uint32_t(1)); }); });
}
if (truthy(({ const Value t88808 = lengthOf(get(s2_47170, NM(2159), SITE(57282)), SITE(57283)); !truthy(t88808) ? t88808 : lengthOf(get(s2_47170, NM(1516), SITE(57284)), SITE(57285)); }))) {
(void)({ const Value t88809 = asks_47174; ({ const Value t88810[] = {({ Obj* t88811 = object(2); t88811->put(NM(83), TX(3938)); copyInto(t88811, ({ const Value t88814 = get(({ const Value t88812 = G.V4_6021; ({ const Value t88813[] = {s2_47170}; invoke(t88812, NM(2136), SITE(57286), t88813, uint32_t(1)); }); }), NM(2186), SITE(57287)); ({ const Value t88815[] = {Value(function(w5990, "", 1, {}, 2))}; invoke(t88814, NM(208), SITE(57288), t88815, uint32_t(1)); }); })); Value{t88811}; })}; invoke(t88809, NM(2), SITE(57289), t88810, uint32_t(1)); }); });
}
Value sat_47176 = element(days_47173, 1.0); bool none2_47177 = (!truthy(lengthOf(get(s2_47170, NM(1516), SITE(57290)), SITE(57291))) && !truthy(get(s2_47170, NM(2103), SITE(57292)))); Value l_47178 = f5857(s2_47170); Value lines7_47179 = ({ const Value t88818 = ({ Arr* t88816 = array(2); t88816->push((truthy(lengthOf(get(l_47178, NM(2339), SITE(57297)), SITE(57298))) ? glue({lengthOf(get(l_47178, NM(2339), SITE(57293)), SITE(57294)), TX(3223), (less(lengthOf(get(l_47178, NM(2339), SITE(57295)), SITE(57296)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3939)}) : TX(2))); spread(t88816, ({ const Value t88817[] = {s2_47170}; call(G.weekText_5956, undefined, t88817, uint32_t(1)); })); Value{t88816}; }); ({ const Value t88819[] = {global(NM(332), SITE(57299))}; invoke(t88818, NM(70), SITE(57300), t88819, uint32_t(1)); }); }); Value rest5_47180 = (less(lengthOf(lines7_47179, SITE(57302)), Value(2.0), 1) ? listed({element(lines7_47179, 0.0), glue({({ const Value t88820[] = {({ const Value t88821[] = {({ const Value t88823 = ({ const Value t88822[] = {s2_47170}; call(G.weekSum_5955, undefined, t88822, uint32_t(1)); }); ({ const Value t88824[] = {Value(function(w5991, "", 1, {}, 2))}; invoke(t88823, NM(16), SITE(57301), t88824, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t88821, uint32_t(1)); })}; call(G.plus_5835, undefined, t88820, uint32_t(1)); }), TX(3940)})}) : lines7_47179); Value next3_47181 = ({ const Value t88825[] = {(({ Value t88826 = get(s2_47170, NM(2136), SITE(57303)); less(t88826, Value(G.WEEKS_5750), 3); }) ? TX(3941) : TX(3942)), listed({TX(3167)}), ({ Obj* t88827 = object(2); t88827->put(NM(589), ({ const Value t88828 = rest5_47180; ({ const Value t88829[] = {TX(2066)}; invoke(t88828, NM(17), SITE(57304), t88829, uint32_t(1)); }); })); copyInto(t88827, ({ const Value t88830[] = {({ const Value t88831[] = {({ const Value t88833 = ({ const Value t88832[] = {s2_47170}; call(G.weekSum_5955, undefined, t88832, uint32_t(1)); }); ({ const Value t88834[] = {Value(function(w5992, "", 1, {}, 2))}; invoke(t88833, NM(16), SITE(57305), t88834, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t88831, uint32_t(1)); })}; call(G.net4_5957, undefined, t88830, uint32_t(1)); })); Value{t88827}; })}; call(G.ch_6013, undefined, t88825, uint32_t(3)); });
Value lost2_47182 = ({ const Value t88840 = get(sat_47176, NM(2086), SITE(57306)); !truthy(t88840) ? t88840 : ({ Value t88836; t88836 = ({ const Value t88839 = ({ const Value t88837 = rows6_47175; ({ const Value t88838[] = {Value(function(w5993, "", 1, {sat_47176}, 2))}; invoke(t88837, NM(208), SITE(57307), t88838, uint32_t(1)); }); }); if (t88839.none()) goto L88835; get(t88839, NM(2397), SITE(57308)); }); L88835: t88836; }); });
Value main_47183 = (less(get(s2_47170, NM(2121), SITE(57318)), Value(0.0), 0) ? ({ Obj* t88841 = object(2); copyInto(t88841, ({ const Value t88842[] = {TX(3943), listed({TX(3354)})}; call(G.go_6014, undefined, t88842, uint32_t(2)); })); t88841->put(NM(589), TX(3944)); Value{t88841}; }) : (none2_47177 ? ({ Obj* t88843 = object(2); copyInto(t88843, ({ const Value t88844[] = {TX(3945), listed({TX(3946)})}; call(G.go_6014, undefined, t88844, uint32_t(2)); })); t88843->put(NM(589), glue({lengthOf(get(s2_47170, NM(1318), SITE(57309)), SITE(57310)), TX(3947)})); Value{t88843}; }) : (truthy(({ const Value t88850 = ({ const bool t88849 = !truthy(get(sat_47176, NM(862), SITE(57316))); !t88849 ? Value(t88849) : get(sat_47176, NM(2086), SITE(57317)); }); !truthy(t88850) ? t88850 : Value(!truthy(lost2_47182)); })) ? ({ Obj* t88845 = object(2); copyInto(t88845, ({ const Value t88846[] = {get(get(sat_47176, NM(2086), SITE(57311)), NM(2184), SITE(57312)), get(get(sat_47176, NM(2086), SITE(57313)), NM(428), SITE(57314))}; call(G.go_6014, undefined, t88846, uint32_t(2)); })); t88845->put(NM(589), (truthy(({ const Value t88847 = rows6_47175; ({ const Value t88848[] = {Value(function(w5994, "", 1, {}, 2))}; invoke(t88847, NM(73), SITE(57315), t88848, uint32_t(1)); }); })) ? TX(3948) : TX(3236))); Value{t88845}; }) : next3_47181)));
Value best2_47184 = ({ const Value t88851[] = {s2_47170}; call(G.place6_5999, undefined, t88851, uint32_t(1)); }); Value work2_47185 = ({ const Value t88858 = ({ const Value t88856 = get(({ const Value t88854 = get(({ const Value t88852 = G.V4_6021; ({ const Value t88853[] = {s2_47170}; invoke(t88852, NM(2136), SITE(57319), t88853, uint32_t(1)); }); }), NM(2186), SITE(57320)); ({ const Value t88855[] = {Value(function(w5995, "", 1, {}, 2))}; invoke(t88854, NM(208), SITE(57321), t88855, uint32_t(1)); }); }), NM(2183), SITE(57322)); ({ const Value t88857[] = {Value(function(w5996, "", 1, {}, 2))}; invoke(t88856, NM(70), SITE(57323), t88857, uint32_t(1)); }); }); ({ const Value t88859[] = {Value(function(w5997, "", 1, {s2_47170}, 2))}; invoke(t88858, NM(16), SITE(57324), t88859, uint32_t(1)); }); });
Value id_47186 = ({ const Value t88860 = G.TALE_6025; ({ const Value t88861[] = {s2_47170}; invoke(t88860, NM(2216), SITE(57325), t88861, uint32_t(1)); }); }); Value tale3_47187 = ({ const Value t88865 = id_47186; !truthy(t88865) ? t88865 : ({ Obj* t88862 = object(3); copyInto(t88862, ({ const Value t88863 = G.TALE_6025; ({ const Value t88864[] = {s2_47170, id_47186}; invoke(t88863, NM(39), SITE(57326), t88864, uint32_t(2)); }); })); t88862->put(NM(2177), Value(equal(get(get(s2_47170, NM(2212), SITE(57327)), NM(2177), SITE(57328)), id_47186))); t88862->put(NM(2136), get(s2_47170, NM(2136), SITE(57329))); Value{t88862}; }); });
return made(SHAPE(982), {({ const Value t88866 = G.WAY6_6023; ({ const Value t88867[] = {s2_47170}; invoke(t88866, NM(778), SITE(57330), t88867, uint32_t(1)); }); }), tale3_47187, ({ const Value t88868 = G.TALE_6025; ({ const Value t88869[] = {s2_47170}; invoke(t88868, NM(2131), SITE(57331), t88869, uint32_t(1)); }); }), car3_47172, (!truthy(car3_47172) ? TX(2) : (equal(get(s2_47170, NM(2103), SITE(57342)), car3_47172) ? TX(3949) : (({ Value t88882 = get(car3_47172, NM(143), SITE(57341)); less(t88882, ({ const Value t88881[] = {s2_47170}; call(G.stamp2_5870, undefined, t88881, uint32_t(1)); }), 1); }) ? TX(3950) : (truthy(get(car3_47172, NM(2148), SITE(57340))) ? TX(3951) : (((less(get(car3_47172, NM(2001), SITE(57337)), Value(0.0), 2) || less(get(car3_47172, NM(2008), SITE(57338)), Value(0.0), 2)) || less(get(car3_47172, NM(2152), SITE(57339)), Value(0.0), 2)) ? TX(3952) : (truthy(lengthOf(({ const Value t88880[] = {car3_47172}; call(G.lastRuns_5863, undefined, t88880, uint32_t(1)); }), SITE(57336))) ? glue({TX(3953), ({ const Value t88870[] = {({ const Value t88871[] = {car3_47172}; call(G.expected_5864, undefined, t88871, uint32_t(1)); })}; call(G.sec5_5758, undefined, t88870, uint32_t(1)); }), TX(2940)}) : ({ const Value t88879 = element(({ const Value t88874 = ({ const Value t88872 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t88873[] = {Value(function(w5998, "", 1, {car3_47172}, 2))}; invoke(t88872, NM(70), SITE(57332), t88873, uint32_t(1)); }); }); ({ const Value t88875[] = {Value(function(w5999, "", 1, {car3_47172}, 2))}; invoke(t88874, NM(16), SITE(57333), t88875, uint32_t(1)); }); }), 0.0); truthy(t88879) ? t88879 : (truthy(({ Value t88877; t88877 = ({ const Value t88878 = get(car3_47172, NM(2104), SITE(57334)); if (t88878.none()) goto L88876; lengthOf(t88878, SITE(57335)); }); L88876: t88877; })) ? TX(3954) : TX(3955)); }))))))), ({ const Value t88883 = asks_47174; ({ const Value t88884[] = {Value(function(w6000, "", 1, {s2_47170}, 2))}; invoke(t88883, NM(16), SITE(57343), t88884, uint32_t(1)); }); }), days_47173, work2_47185, get(s2_47170, NM(2160), SITE(57344)), (({ Value t88889 = ({ Value t88886; t88886 = ({ const Value t88887 = get(s2_47170, NM(2053), SITE(57347)); if (t88887.none()) goto L88885; get(t88887, NM(4), SITE(57348)); }); L88885: t88886; }); less(t88889, Value((num(({ const Value t88888[] = {s2_47170}; call(G.stamp2_5870, undefined, t88888, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_47170, NM(2053), SITE(57345)), NM(174), SITE(57346)) : TX(2)), main_47183, (truthy(({ const Value t88893 = ({ const bool t88892 = equal(main_47183, next3_47181); !t88892 ? Value(t88892) : lost2_47182; }); !truthy(t88893) ? t88893 : Value(!truthy(get(sat_47176, NM(862), SITE(57355)))); })) ? ({ Obj* t88890 = object(2); copyInto(t88890, ({ const Value t88891[] = {get(get(sat_47176, NM(2086), SITE(57349)), NM(2184), SITE(57350)), get(get(sat_47176, NM(2086), SITE(57351)), NM(428), SITE(57352))}; call(G.go_6014, undefined, t88891, uint32_t(2)); })); t88890->put(NM(589), TX(3956)); Value{t88890}; }) : ((equal(main_47183, next3_47181) || (none2_47177 && !truthy(lengthOf(get(s2_47170, NM(1318), SITE(57353)), SITE(57354))))) ? null : next3_47181)), listed({listed({TX(3946), glue({lengthOf(get(s2_47170, NM(1318), SITE(57356)), SITE(57357)), TX(3957)}), TX(3958)}), listed({TX(3959), TX(3960), TX(3961)}), listed({TX(1113), (truthy(best2_47184) ? element(({ const Value t88894 = best2_47184; ({ const Value t88895[] = {TX(67)}; invoke(t88894, NM(20), SITE(57358), t88895, uint32_t(1)); }); }), 0.0) : TX(3962)), TX(3963)}), listed({TX(3354), (truthy(get(s2_47170, NM(2190), SITE(57361))) ? ({ const Value t88896[] = {Value((-num(get(get(s2_47170, NM(2190), SITE(57359)), NM(12), SITE(57360)))))}; call(G.money_5756, undefined, t88896, uint32_t(1)); }) : TX(3964)), TX(3965)}), listed({TX(3932), glue({TX(3966), ({ const Value t88902 = ({ Value t88898; t88898 = ({ const Value t88901 = ({ const Value t88899 = get(s2_47170, NM(2293), SITE(57362)); ({ const Value t88900[] = {Value((-1.0))}; invoke(t88899, NM(81), SITE(57363), t88900, uint32_t(1)); }); }); if (t88901.none()) goto L88897; get(t88901, NM(4), SITE(57364)); }); L88897: t88898; }); !t88902.none() ? t88902 : Value(1.0); })}), TX(3967)})})});
}
// function 176583
Value w5978(const Call& c) { (void)c;     Value x_47197 = c[0]; 
return Value(!truthy(get(x_47197, NM(442), SITE(57399))));
}
// function 176603
Value w6001(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47170 = c.fn->held_()[0];  Value c2_47226 = c[0]; 
return ({ const Value t88981[] = {s2_47170, ({ Obj* t88982 = object(1); copyInto(t88982, c2_47226); Value{t88982}; })}; call(G.guard_6015, undefined, t88981, uint32_t(2)); });
}
// page 177340
Value f6015(Value p_47260, Value m3_47261, Value o_47262) { Globals& G = *now_; if (missing(o_47262)) o_47262 = Value(object()); 
const Value t89091 = listOf(element(G.PAGES2_6038, m3_47261)); Value i_47263 = element(t89091, 0.0); Value coat3_47264 = element(t89091, 1.0); Value words2_47265 = element(t89091, 2.0); Value A3_47266 = element(G.ART2_708, i_47263); double S44_47267 = ({ double t89092 = (0.33 / num(lengthOf(A3_47266, SITE(57564)))); Jmin(t89092, (0.17 / num(get(A3_47266, NM(42), SITE(57565))))); }); double W9_47268 = 0.374; double H7_47269 = 0.285; double x02_47270 = 0.023; double y02_47271 = 0.3;
(void)({ const Value t89093 = p_47260; ({ const Value t89094[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3993)}; invoke(t89093, NM(61), SITE(57566), t89094, uint32_t(5)); }); });
{ double n4_47275 = 0.0;
for (; (n4_47275 < 9.0); (n4_47275 = (n4_47275 + 1.0))) {
(void)({ const Value t89096 = p_47260; ({ const Value t89097[] = {Value((0.05 + (n4_47275 * 0.04))), Value(0.607), Value(0.006), TX(1843), Value(0.0)}; invoke(t89096, NM(171), SITE(57567), t89097, uint32_t(5)); }); });
} }
(void)({ const Value t89098 = p_47260; ({ const Value t89099[] = {Value(0.21), Value(0.632), Value(0.009), TX(1903)}; invoke(t89098, NM(171), SITE(57568), t89099, uint32_t(4)); }); });
(void)({ const Value t89100 = p_47260; ({ const Value t89101[] = {Value(x02_47270), Value(y02_47271), Value(W9_47268), Value(H7_47269), Value(function(w6016, "", 1, {A3_47266, Value(x02_47270), Value(W9_47268), Value(S44_47267), Value(y02_47271), Value(H7_47269), i_47263, coat3_47264, m3_47261}, 2))}; invoke(t89100, NM(121), SITE(57569), t89101, uint32_t(5)); }); });
(void)({ const Value t89102 = p_47260; ({ const Value t89103[] = {Value(x02_47270), Value(y02_47271), Value(W9_47268), Value(H7_47269), Value(0.0), TX(3994), Value(0.0), Value(0.003)}; invoke(t89102, NM(61), SITE(57570), t89103, uint32_t(8)); }); });
(void)({ const Value t89104 = p_47260; ({ const Value t89105[] = {add(TX(3995), ({ const Value t89106 = element(G.MONTHS_6037, m3_47261); invoke(t89106, NM(1697), SITE(57571), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3996)}; invoke(t89104, NM(174), SITE(57572), t89105, uint32_t(5)); }); });
(void)({ const Value t89107 = p_47260; ({ const Value t89108[] = {words2_47265, Value(0.21), Value(0.222), Value(0.0235), TX(3997), TX(11), Value(500.0)}; invoke(t89107, NM(174), SITE(57573), t89108, uint32_t(7)); }); });
Value n3_47272 = element(G.DAYS_6039, m3_47261); double first4_47273 = Jmod(num(add(({ const Value t89111 = ({ const Value t89109[] = {({ const Value t89110 = get(o_47262, NM(652), SITE(57574)); truthy(t89110) ? t89110 : Value(2026.0); }), m3_47261, Value(1.0)}; construct(global(NM(745), SITE(57575)), t89109, uint32_t(3)); }); invoke(t89111, NM(2406), SITE(57576), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_47274 = ({ const Value t89112 = get(o_47262, NM(502), SITE(57577)); truthy(t89112) ? t89112 : Value(12.0); });
{ double d_47329 = 1.0;
for (; less(Value(d_47329), n3_47272, 2); (d_47329 = (d_47329 + 1.0))) {
{
double q2_47330 = ((d_47329 + first4_47273) - 1.0); double a2_47331 = (0.057 + (Jmod(q2_47330, 7.0) * 0.051)); double b_47332 = (0.178 - (double(i32((q2_47330 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t89114 = p_47260; ({ const Value t89115[] = {Value(toStr(Value(d_47329))), Value(a2_47331), Value(b_47332), Value(0.022), ((Jmod(q2_47330, 7.0) == 6.0) ? TX(3998) : TX(3999)), TX(11), Value(600.0)}; invoke(t89114, NM(174), SITE(57578), t89115, uint32_t(7)); }); });
if (less(Value(d_47329), t_47274, 0)) {
(void)({ const Value t89116 = p_47260; ({ const Value t89117[] = {listed({listed({Value((a2_47331 - 0.012)), Value((b_47332 - 0.001))}), listed({Value((a2_47331 + 0.012)), Value((b_47332 + 0.016))})}), TX(4000), Value(0.0025)}; invoke(t89116, NM(117), SITE(57579), t89117, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// yard2 177505
Value f6025(Value p_47333, Value w_47334, Value h4_47335, Value s2_47336, Value t_47337, Value where_47338) { Globals& G = *now_; 
Value d_47339 = ({ const Value t89277[] = {({ const Value t89278 = get(s2_47336, NM(633), SITE(57678)); !t89278.none() ? t89278 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t89277, uint32_t(1)); }); Value dusk5_47340 = ({ const Value t89279[] = {Value((1.0 - (std::fabs((num(d_47339) - 0.45)) * 2.6)))}; call(G.clamp9_2422, undefined, t89279, uint32_t(1)); }); Value wet7_47341 = ({ const Value t89280 = get(s2_47336, NM(729), SITE(57679)); truthy(t89280) ? t89280 : Value(0.0); }); double grey2_47342 = (truthy(wet7_47341) ? 0.7 : 0.0); Value up6_47343 = ({ const Value t89281[] = {({ const Value t89282[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_47339}; call(G.mixc15_6040, undefined, t89282, uint32_t(3)); }), ({ const Value t89283 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t89284[] = {Value(function(w6026, "", 1, {d_47339}, 2))}; invoke(t89283, NM(16), SITE(57680), t89284, uint32_t(1)); }); }), Value(grey2_47342)}; call(G.mixc15_6040, undefined, t89281, uint32_t(3)); }); Value lo_47344 = ({ const Value t89285[] = {({ const Value t89286[] = {({ const Value t89287[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_47339}; call(G.mixc15_6040, undefined, t89287, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_47340) * (1.0 - grey2_47342)))}; call(G.mixc15_6040, undefined, t89286, uint32_t(3)); }), ({ const Value t89288 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t89289[] = {Value(function(w6027, "", 1, {d_47339}, 2))}; invoke(t89288, NM(16), SITE(57681), t89289, uint32_t(1)); }); }), Value(grey2_47342)}; call(G.mixc15_6040, undefined, t89285, uint32_t(3)); }); Value dim15_47345 = Value(function(w6028, "dim15", 1, {d_47339}, 2)); double g_47346 = (num(h4_47335) * 0.16);
(void)({ const Value t89290 = p_47333; ({ const Value t89291[] = {Value(0.0), Value(0.0), w_47334, h4_47335, Value(function(w6030, "", 1, {w_47334, h4_47335, lo_47344, up6_47343, d_47339, wet7_47341, t_47337, where_47338, Value(g_47346), dim15_47345, s2_47336}, 2))}; invoke(t89290, NM(121), SITE(57682), t89291, uint32_t(5)); }); });
Value bars7_47347 = (equal(where_47338, TX(3123)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_47373 = 1.0;
for (; ({ double t89293 = n3_47373; less(Value(t89293), element(bars7_47347, 0.0), 0); }); (n3_47373 = (n3_47373 + 1.0))) {
(void)({ const Value t89294 = p_47333; ({ const Value t89295[] = {Value((({ double t89296 = (num(w_47334) * n3_47373); (t89296 / num(element(bars7_47347, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_47335, TX(4080), Value(0.0)}; invoke(t89294, NM(61), SITE(57683), t89295, uint32_t(6)); }); });
} }
{ double n3_47374 = 1.0;
for (; ({ double t89298 = n3_47374; less(Value(t89298), element(bars7_47347, 1.0), 0); }); (n3_47374 = (n3_47374 + 1.0))) {
(void)({ const Value t89299 = p_47333; ({ const Value t89300[] = {Value(0.0), Value((({ double t89301 = (num(h4_47335) * n3_47374); (t89301 / num(element(bars7_47347, 1.0))); }) - 0.012)), w_47334, Value(0.024), TX(4080), Value(0.0)}; invoke(t89299, NM(61), SITE(57684), t89300, uint32_t(6)); }); });
} }
if (equal(where_47338, TX(3123))) {
{
(void)({ const Value t89302 = p_47333; ({ const Value t89303[] = {listed({listed({Value((num(w_47334) * 0.76)), Value((num(h4_47335) * 0.98))}), listed({Value((num(w_47334) * 0.84)), Value((num(h4_47335) * 0.8))}), listed({Value((num(w_47334) * 0.81)), Value((num(h4_47335) * 0.72))}), listed({Value((num(w_47334) * 0.93)), Value((num(h4_47335) * 0.53))})}), TX(4081), Value(0.006)}; invoke(t89302, NM(117), SITE(57685), t89303, uint32_t(3)); }); });
(void)({ const Value t89304 = p_47333; ({ const Value t89305[] = {listed({listed({Value((num(w_47334) * 0.84)), Value((num(h4_47335) * 0.8))}), listed({Value((num(w_47334) * 0.95)), Value((num(h4_47335) * 0.84))})}), TX(4082), Value(0.005)}; invoke(t89304, NM(117), SITE(57686), t89305, uint32_t(3)); }); });
(void)({ const Value t89306 = p_47333; ({ const Value t89307[] = {Value((num(w_47334) * 0.85)), Value((num(h4_47335) * 0.74)), Value(function(w6031, "", 1, {}, 2)), Value(0.5)}; invoke(t89306, NM(638), SITE(57687), t89307, uint32_t(4)); }); });
}
}
(void)({ const Value t89308 = p_47333; ({ const Value t89309[] = {listed({listed({Value((0.06 * num(w_47334))), Value((num(h4_47335) * 0.95))}), listed({Value((0.2 * num(w_47334))), Value((num(h4_47335) * 0.55))})}), TX(4083), Value(0.04)}; invoke(t89308, NM(117), SITE(57688), t89309, uint32_t(3)); }); });
return undefined;
}
// boots 178627
Value f6126(Value c2_47710, Value what_47711) { Globals& G = *now_; 
const Value t90077 = c2_47710; needObject(t90077); Value G23_47712 = get(t90077, NM(678), SITE(58187)); Value X_47713 = ({ const Value t90078[] = {get(G23_47712, NM(488), SITE(58188)), Value((num(get(G23_47712, NM(186), SITE(58189))) - 1.1)), add(get(G23_47712, NM(186), SITE(58190)), Value(1.1))}; call(G.clamp48_6087, undefined, t90078, uint32_t(3)); }); bool clu_47714 = equal(what_47711, TX(3007)); Value mx_47715 = add(X_47713, Value(0.98));
return made(SHAPE(1009), {what_47711, listed({add(X_47713, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t90079 = get(c2_47710, NM(1481), SITE(58191)); truthy(t90079) ? t90079 : get(c2_47710, NM(425), SITE(58192)); }), what_47711})}), ({ Arr* t90080 = array(2); spread(t90080, ({ const Value t90081[] = {({ const Value t90082[] = {Value(0.05), Value(1.1)}; call(G.backs2_6078, undefined, t90082, uint32_t(2)); }), TX(4242), Value((-2.0))}; call(G.cue_6082, undefined, t90081, uint32_t(3)); })); spread(t90080, ({ const Value t90083[] = {({ const Value t90084[] = {Value(3.8), Value(4.9)}; call(G.backs2_6078, undefined, t90084, uint32_t(2)); }), TX(4242), Value((-2.0))}; call(G.cue_6082, undefined, t90083, uint32_t(3)); })); Value{t90080}; }), Value(function(w6127, "at", 1, {X_47713, c2_47710, mx_47715, G23_47712, Value(clu_47714)}, 0))});
}
// function 179099
Value w6180(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_47906 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_47905 = c.fn->held_()[1];  Value r4_47907 = c[0]; Value n3_47908 = c[1]; 
bool last4_47909 = equal(n3_47908, Value(6.0));
(void)(a2_47906->v = add(a2_47906->v, r4_47907));
if (!last4_47909) {
{
{ double q3_47910 = 0.0;
for (; ({ double t90533 = q3_47910; (t90533 < (12.0 + (num(n3_47908) * 3.0))); }); (q3_47910 = (q3_47910 + 1.0))) {
(void)({ const Value t90534 = p2_47905; ({ const Value t90535[] = {a2_47906->v, Value(0.27), Value(function(w6181, "", 1, {r4_47907}, 2)), Value(({ double t90537 = ({ double t90536 = q3_47910; (t90536 * num(G.TAU73_6099)); }); (t90537 / (12.0 + (num(n3_47908) * 3.0))); }))}; invoke(t90534, NM(638), SITE(58423), t90535, uint32_t(4)); }); });
} }
(void)({ const Value t90538 = p2_47905; ({ const Value t90539[] = {a2_47906->v, Value(0.27), r4_47907, TX(1903), G.INK11_6103, Value(0.008)}; invoke(t90538, NM(171), SITE(58424), t90539, uint32_t(6)); }); });
(void)({ const Value t90540 = p2_47905; ({ const Value t90541[] = {a2_47906->v, Value(0.27), Value((num(r4_47907) * 0.62)), TX(1832), Value(0.0)}; invoke(t90540, NM(171), SITE(58425), t90541, uint32_t(5)); }); });
}
}
(void)({ const Value t90542 = p2_47905; ({ const Value t90543[] = {a2_47906->v, Value(0.27), Value(0.012), TX(4310)}; invoke(t90542, NM(171), SITE(58426), t90543, uint32_t(4)); }); });
(void)({ const Value t90544 = p2_47905; ({ const Value t90545[] = {element(listed({TX(4342), TX(4343), TX(4344), TX(4345), TX(4346), TX(4347), TX(4348)}), n3_47908), a2_47906->v, Value(0.055), Value(0.042), TX(4349)}; invoke(t90544, NM(174), SITE(58427), t90545, uint32_t(5)); }); });
if (last4_47909) {
{
(void)({ const Value t90546 = p2_47905; ({ const Value t90547[] = {a2_47906->v, Value(0.27), r4_47907, Value(0.0), TX(4350), Value(0.006)}; invoke(t90546, NM(171), SITE(58428), t90547, uint32_t(6)); }); });
(void)({ const Value t90548 = p2_47905; ({ const Value t90549[] = {TX(4351), a2_47906->v, Value(0.3), Value(0.036), TX(4352)}; invoke(t90548, NM(174), SITE(58429), t90549, uint32_t(5)); }); });
(void)({ const Value t90550 = p2_47905; ({ const Value t90551[] = {TX(4353), a2_47906->v, Value(0.24), Value(0.036), TX(4352)}; invoke(t90550, NM(174), SITE(58430), t90551, uint32_t(5)); }); });
}
}
(void)(a2_47906->v = ({ Value t90552 = a2_47906->v; add(t90552, add(r4_47907, Value(0.012))); }));
return undefined;
}
// at 179532
Value w6219(const Call& c) { Globals& G = *now_; (void)c;   const double y02_48007 = num(c.fn->held_()[0]); const double y12_48008 = num(c.fn->held_()[1]); const Value mx_48009 = c.fn->held_()[2]; const double dir_48010 = num(c.fn->held_()[3]); const Value X_48006 = c.fn->held_()[4]; const double up6_48005 = num(c.fn->held_()[5]); const Value G23_48004 = c.fn->held_()[6]; const bool clu_48011 = truthy(c.fn->held_()[7]);  Value t_48012 = c[0]; 
double down5_48013 = ({ Value t90772 = ({ const Value t90768[] = {t_48012, Value(0.8), Value(1.8)}; call(G.S35_6105, undefined, t90768, uint32_t(3)); }); (num(t90772) * ({ double t90771 = (1.0 - (0.5 * num(({ const Value t90769[] = {t_48012, Value(3.48), Value(3.8)}; call(G.S35_6105, undefined, t90769, uint32_t(3)); })))); (t90771 - (0.5 * num(({ const Value t90770[] = {t_48012, Value(3.9), Value(4.22)}; call(G.S35_6105, undefined, t90770, uint32_t(3)); })))); })); }); Value y_48014 = ({ const Value t90773[] = {Value(y02_48007), Value(y12_48008), Value(down5_48013)}; call(G.mix21_6101, undefined, t90773, uint32_t(3)); }); Value show4_48015 = ({ const Value t90774[] = {t_48012, Value(1.85), Value(3.4)}; call(G.on5_6106, undefined, t90774, uint32_t(3)); }); double nose2_48016 = ({ Value t90777 = ({ const Value t90775[] = {t_48012, Value(2.2), Value(2.5)}; call(G.S35_6105, undefined, t90775, uint32_t(3)); }); (num(t90777) * (1.0 - num(({ const Value t90776[] = {t_48012, Value(2.85), Value(3.1)}; call(G.S35_6105, undefined, t90776, uint32_t(3)); })))); }); bool fresh5_48017 = less(t_48012, Value(2.95), 1); Value m3_48018 = ({ Value t90778 = listed({listed({Value(0.0), mx_48009, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.85), mx_48009, TX(4392)}), listed({Value(1.85), mx_48009, TX(509)}), listed({Value(3.4), mx_48009, TX(4392)}), listed({Value(4.25), mx_48009, TX(283), made(SHAPE(182), {TX(4242)})})}); f6117(t_48012, TX(3160), t90778, made(SHAPE(273), {Value(dir_48010)})); }); Value hx7_48019 = add(mx_48009, Value((dir_48010 * num(({ const Value t90779[] = {Value(0.38), Value(0.2), Value(nose2_48016)}; call(G.mix21_6101, undefined, t90779, uint32_t(3)); }))))); Value hy2_48020 = ({ const Value t90780[] = {Value(1.36), Value(1.6), Value(nose2_48016)}; call(G.mix21_6101, undefined, t90780, uint32_t(3)); });
if ((less(t_48012, Value(0.85), 0) || less(t_48012, Value(4.25), 1))) {
(void)({ double t90782 = (num(X_48006) - (dir_48010 * 0.22)); f6118(m3_48018, Value(t90782), Value((Jmin((y02_48007 + 0.06), 1.9) + (0.035 * num(({ const Value t90781[] = {t_48012, Value((less(t_48012, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_6077, undefined, t90781, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_48015)) {
{
(void)({ double t90783 = (num(hy2_48020) - 0.03); f6118(m3_48018, hx7_48019, Value(t90783), made(SHAPE(1013), {Value(1.0)})); });
(void)({ const double t90784 = (0.1 + (0.25 * nose2_48016)); set(get(m3_48018, NM(892), SITE(58556)), NM(865), Value(t90784), SITE(58557)); t90784; });
(void)({ const double t90785 = (0.06 * nose2_48016); set(get(m3_48018, NM(892), SITE(58558)), NM(245), Value(t90785), SITE(58559)); t90785; });
}
} else {
(void)({ double t90786 = (num(X_48006) - (dir_48010 * 0.34)); Value t90787 = add(y_48014, Value(0.14)); f6118(m3_48018, Value(t90786), t90787, made(SHAPE(1013), {Value(1.0)})); });
}
}
return made(SHAPE(1023), {made(SHAPE(8), {Value(up6_48005)}), Value(up6_48005), listed({m3_48018}), listed({Value(function(w6220, "", 1, {X_48006, y_48014, G23_48004, Value(down5_48013), show4_48015, hx7_48019, Value(dir_48010), hy2_48020, Value(clu_48011), Value(fresh5_48017), Value(nose2_48016), t_48012}, 2))})});
}
// function 179850
Value w6233(const Call& c) { (void)c;     Value q3_48092 = c[0]; 
return listed({get(q3_48092, NM(80), SITE(58624)), q3_48092});
}
// function 179946
Value w6249(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p2_48163 = c[0]; 
(void)({ const Value t91172 = p2_48163; ({ const Value t91173[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t91174[] = {TX(4423)}; call(dim15_48107, undefined, t91174, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t91172, NM(61), SITE(58781), t91173, uint32_t(7)); }); });
(void)({ const Value t91175 = p2_48163; ({ const Value t91176[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t91177[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_48107, undefined, t91177, uint32_t(1)); })}; invoke(t91175, NM(61), SITE(58782), t91176, uint32_t(5)); }); });
(void)({ const Value t91178 = p2_48163; ({ const Value t91179[] = {TX(518), Value(0.18), Value(0.1), Value(0.06), ({ const Value t91180[] = {TX(4424)}; call(dim15_48107, undefined, t91180, uint32_t(1)); })}; invoke(t91178, NM(174), SITE(58783), t91179, uint32_t(5)); }); });
return undefined;
}
// function 181394
Value w6361(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_48473 = c.fn->held_()[0]; const Value i_48480 = c.fn->held_()[1]; const Value j_48481 = c.fn->held_()[2];  Value q2_48483 = c[0]; Value k_48484 = c[1]; 
return (truthy(k_48484) ? ({ Value t92288 = ({ const Value t92287[] = {element(element(Q6_48473, i_48480), 1.0), element(element(Q6_48473, j_48481), 1.0), Value(0.3)}; call(G.mix24_6237, undefined, t92287, uint32_t(3)); }); add(t92288, Value((truthy(i_48480) ? 0.02 : 0.01))); }) : q2_48483);
}
// view 182156
Value w6444(const Call& c) { (void)c;   const Value P15_48709 = c.fn->held_()[0];  Value t_48717 = c[0]; 
return listed({add(get(P15_48709, NM(186), SITE(59641)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 182523
Value w6547(const Call& c) { (void)c;   const Value X_49065 = c.fn->held_()[0]; const double py2_49066 = num(c.fn->held_()[1]); const Value hot3_49064 = c.fn->held_()[2]; const Value G23_49041 = c.fn->held_()[3];  Value p_49071 = c[0]; 
return f6549(p_49071, X_49065, py2_49066, hot3_49064, G23_49041);
}
// function 182820
Value w6609(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49309 = c.fn->held_()[0];  Value p2_49318 = c[0]; 
return ({ const Value t93890[] = {p2_49318, made(SHAPE(1131), {Value(less(t_49309, Value(2.18), 1)), Value((less(t_49309, Value(2.1), 0) ? (num(t_49309) * 9.0) : (num(t_49309) * 3.0)))})}; call(G.turbo_2452, undefined, t93890, uint32_t(2)); });
}
// idle4 183734
Value f6664(Value room9_49524, double t_49525, Value P15_49526, Value s2_49527) { Globals& G = *now_; if (missing(s2_49527)) s2_49527 = Value(object()); 
if (truthy(element(G.OWN9_6281, room9_49524))) {
return ({ const Value t94272 = ({ Value t94268; t94268 = ({ const Value t94269 = element(G.OWN9_6281, room9_49524); const Value t94270 = get(t94269, NM(2025), SITE(60556)); if (t94270.none()) goto L94267; ({ const Value t94271[] = {Value(t_49525), P15_49526, s2_49527}; call(t94270, t94269, t94271, uint32_t(3)); }); }); L94267: t94268; }); truthy(t94272) ? t94272 : null; });
}
Value l_49528 = (equal(room9_49524, TX(3159)) ? listed({listed({TX(1125), made(SHAPE(185), {TX(1078), TX(4166)})}), listed({TX(1213)}), listed({TX(1446)}), listed({TX(637)}), listed({TX(1511)}), listed({TX(509), made(SHAPE(182), {TX(1231)})}), listed({TX(1673)})}) : listed({listed({TX(1400)}), listed({TX(509), made(SHAPE(1158), {TX(31), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1213)}), listed({TX(1076), made(SHAPE(185), {TX(1078), TX(2781)})}), listed({TX(929), made(SHAPE(1159), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1380), made(SHAPE(185), {TX(4621), TX(881)})})})); double q2_49529 = (t_49525 / 7.4); double i_49530 = std::floor(q2_49529); const Value t94275 = listOf(element(l_49528, ({ Value t94274 = add(Value((i_49530 * 3.0)), ({ const Value t94273 = get(s2_49527, NM(126), SITE(60557)); truthy(t94273) ? t94273 : Value(0.0); })); Jmod(num(t94274), num(lengthOf(l_49528, SITE(60558)))); }))); Value pose4_49531 = element(t94275, 0.0); Value o_49532 = element(t94275, 1.0);
return ({ Obj* t94276 = object(6); t94276->put(NM(425), room9_49524); t94276->put(NM(7), get(P15_49526, NM(690), SITE(60559))); t94276->put(NM(361), pose4_49531); t94276->put(NM(174), Value(((q2_49529 - i_49530) * 7.4))); t94276->put(NM(370), Value((equal(room9_49524, TX(3159)) ? 1.0 : (-1.0)))); copyInto(t94276, o_49532); Value{t94276}; });
}
// view 185621
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49843 = c.fn->held_()[0]; const Value a2_49845 = c.fn->held_()[1];  Value t_49854 = c[0]; 
return listed({({ const Value t94826[] = {Value((num(add(add(get(G23_49843, NM(394), SITE(61025)), a2_49845), Value(1.4))) / 2.0)), add(a2_49845, Value(0.25)), ({ const Value t94827[] = {t_49854, Value(1.5), Value(3.0)}; call(G.S42_6412, undefined, t94827, uint32_t(3)); })}; call(G.mix30_6409, undefined, t94826, uint32_t(3)); }), Value(1.25), ({ const Value t94828[] = {Value(1.2), Value(1.6), ({ const Value t94829[] = {t_49854, Value(1.5), Value(3.0)}; call(G.S42_6412, undefined, t94829, uint32_t(3)); })}; call(G.mix30_6409, undefined, t94828, uint32_t(3)); })});
}
// crease 190115
Value f6791(double x_50114, Value y_50115, Value p_50097) { 
return ({ const Value t95378 = p_50097; ({ const Value t95379[] = {listed({listed({Value(x_50114), Value((num(y_50115) - 0.006))}), listed({Value((x_50114 + 0.004)), add(y_50115, Value(0.006))})}), TX(5016), Value(0.0022)}; invoke(t95378, NM(117), SITE(61470), t95379, uint32_t(3)); }); });
}
// spray2 195345
Value f6860(Value v_50343) { Globals& G = *now_; 
(void)(v_50343 = ({ const Value t96145 = v_50343; !truthy(t96145) ? t96145 : call(G.nosOn_6875, undefined, nullptr, uint32_t(0)); }));
if (({ Value t96146 = v_50343; equal(t96146, G.spraying_6876); })) {
return undefined;
}
(void)(G.spraying_6876 = v_50343);
(void)({ const Value t96147 = G.host4_6791; ({ const Value t96148[] = {TX(3010), made(SHAPE(1211), {Value(11.0), Value(num(v_50343))})}; invoke(t96147, NM(2539), SITE(62236), t96148, uint32_t(2)); }); });
if (truthy(v_50343)) {
(void)({ const Value t96149[] = {Value(15.0)}; call(G.buzz_6849, undefined, t96149, uint32_t(1)); });
}
return undefined;
}
// contains 10
Value w6936(const Call& c) { (void)c;      
return Value(false);
}
// core 25
Value w6948(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_229;
}
// function 826
Value w7054(const Call& c) { (void)c;     Value a2_50917 = c[0]; Value b_50918 = c[1]; 
return add(add(a2_50917, b_50918), Value(9.0));
}
// function 4907
Value w7421(const Call& c) { (void)c;   const Value m3_53207 = c.fn->held_()[0];  Value i_53212 = c[0]; 
return ({ const Value t104006[] = {element(m3_53207, i_53212), Value(16.0)}; call(global(NM(414), SITE(68522)), undefined, t104006, uint32_t(2)); });
}
// X 6627
Value w7596(const Call& c) { (void)c;     Value f3_54013 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_54013))));
}
// function 7370
Value w7663(const Call& c) { (void)c;     Value c2_54402 = c[0]; 
return element(c2_54402, 0.0);
}
// H7 7707
Value f7711(double i_54597) { Globals& G = *now_; 
return ((i_54597 < 12.0) ? ({ const Value t107960[] = {Value(1.1), Value(3.2), Value((i_54597 / 12.0))}; call(G.mix2_189, undefined, t107960, uint32_t(3)); }) : Value(3.2));
}
// function 8003
Value w7735(const Call& c) { (void)c;     Value c2_54690 = c[0]; 
return ({ Value t108131 = get(c2_54690, NM(7), SITE(71622)); add(t108131, f7733(c2_54690)); });
}
// line 8782
Value w7839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72835)))) {
return undefined;
}
Value G23_55146 = get(self, NM(1429), SITE(72836)); Value n3_55147 = lengthOf(G23_55146, SITE(72837));
if (less(n3_55147, Value(3.0), 1)) {
{
Value s2_55149 = ({ const Value t109371 = G23_55146; ({ const Value t109372[] = {Value(function(w7840, "", 2, {}, 2)), Value(0.0)}; invoke(t109371, NM(132), SITE(72838), t109372, uint32_t(2)); }); });
Value at19_55150 = undefined; Value chip3_55151 = Value(object());
{ try {
(void)(at19_55150 = ({ const Value t109374 = self; invoke(t109374, NM(754), SITE(72839), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t109373) { (void)t109373; 
} }
{ try {
const Value t109377 = ({ const Value t109376 = self; invoke(t109376, NM(2818), SITE(72840), nullptr, uint32_t(0)); }); needObject(t109377); Value F6_55154 = get(t109377, NM(514), SITE(72841)); Value A3_55155 = get(t109377, NM(1510), SITE(72842)); Value ride6_55156 = get(t109377, NM(1603), SITE(72843)); Value pace5_55157 = get(t109377, NM(721), SITE(72844));
double tex2_55158 = 0.0;
if (truthy(F6_55154)) {
for (Walk t109378(({ const Value t109379 = get(F6_55154, NM(1442), SITE(72845)); invoke(t109379, NM(1419), SITE(72846), nullptr, uint32_t(0)); })); t109378.next();) { Value q2_55159 = t109378.now();
(void)(tex2_55158 = ({ double t109382 = tex2_55158; (t109382 + ({ double t109381 = (({ Value t109380 = get(q2_55159, NM(1013), SITE(72847)); (num(t109380) * num(get(q2_55159, NM(552), SITE(72848)))); }) * 4.0); (t109381 * (truthy(get(q2_55159, NM(2853), SITE(72849))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_55151 = made(SHAPE(1404), {({ const Value t109383[] = {({ const Value t109384 = pace5_55157; !t109384.none() ? t109384 : Value(0.0); })}; call(G.r1_244, undefined, t109383, uint32_t(1)); }), (truthy(({ Value t109387; t109387 = ({ const Value t109388 = F6_55154; if (t109388.none()) goto L109386; get(t109388, NM(2428), SITE(72860)); }); L109386: t109387; })) ? listed({get(get(F6_55154, NM(888), SITE(72850)), NM(29), SITE(72851)), get(get(F6_55154, NM(888), SITE(72852)), NM(42), SITE(72853)), get(get(F6_55154, NM(2844), SITE(72854)), NM(2686), SITE(72855)), get(get(F6_55154, NM(2844), SITE(72856)), NM(296), SITE(72857)), get(get(F6_55154, NM(1442), SITE(72858)), NM(111), SITE(72859)), ({ const Value t109385[] = {Value((tex2_55158 / 1000000.0))}; call(G.r1_244, undefined, t109385, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_55155) ? listed({get(get(A3_55155, NM(888), SITE(72861)), NM(29), SITE(72862)), get(get(A3_55155, NM(888), SITE(72863)), NM(42), SITE(72864)), get(get(A3_55155, NM(537), SITE(72865)), NM(2854), SITE(72866)), lengthOf(get(get(A3_55155, NM(173), SITE(72867)), NM(779), SITE(72868)), SITE(72869)), get(get(get(A3_55155, NM(173), SITE(72870)), NM(171), SITE(72871)), NM(111), SITE(72872)), get(get(get(A3_55155, NM(173), SITE(72873)), NM(1516), SITE(72874)), NM(111), SITE(72875)), ({ const Value t109389[] = {Value((num(({ const Value t109390 = get(get(A3_55155, NM(537), SITE(72876)), NM(2855), SITE(72877)); truthy(t109390) ? t109390 : Value(0.0); })) / 1000000.0))}; call(G.r1_244, undefined, t109389, uint32_t(1)); }), Value((truthy(({ Value t109392; t109392 = ({ const Value t109393 = ride6_55156; if (t109393.none()) goto L109391; get(t109393, NM(2642), SITE(72878)); }); L109391: t109392; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t109375) { (void)t109375; 
} }
(void)({ const Value t109394 = self; ({ const Value t109395[] = {({ Obj* t109396 = object(15); t109396->put(NM(152), TX(4769)); t109396->put(NM(81), at19_55150); t109396->put(NM(2856), ({ const Value t109397[] = {Value(((num(n3_55147) / num(s2_55149)) * 1000.0))}; call(G.r1_244, undefined, t109397, uint32_t(1)); })); t109396->put(NM(1771), lengthOf(({ const Value t109398 = G23_55146; ({ const Value t109399[] = {Value(function(w7841, "", 1, {}, 2))}; invoke(t109398, NM(70), SITE(72879), t109399, uint32_t(1)); }); }), SITE(72880))); t109396->put(NM(126), n3_55147); t109396->put(NM(140), ({ const Value t109400 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t109401[] = {Value(function(w7842, "", 3, {G23_55146}, 2))}; invoke(t109400, NM(16), SITE(72881), t109401, uint32_t(1)); }); })); t109396->put(NM(130), Value(Jround(num(({ const Value t109402 = global(NM(14), SITE(72882)); ({ Arr* t109403 = array(1); spread(t109403, G23_55146); const Value t109403r = invoke(t109402, NM(130), SITE(72883), t109403->a, uint32_t(t109403->n)); keep(t109403); t109403r; }); }))))); t109396->put(NM(459), listed({({ const Value t109404[] = {get(self, NM(459), SITE(72884)), Value(0.5)}; call(G.mid_245, undefined, t109404, uint32_t(2)); }), ({ const Value t109405[] = {get(self, NM(459), SITE(72885)), Value(0.95)}; call(G.mid_245, undefined, t109405, uint32_t(2)); }), ({ const Value t109406[] = {get(self, NM(459), SITE(72886)), Value(1.0)}; call(G.mid_245, undefined, t109406, uint32_t(2)); })})); t109396->put(NM(815), ({ const Value t109407 = global(NM(50), SITE(72887)); ({ const Value t109408[] = {({ const Value t109411 = ({ const Value t109409 = global(NM(50), SITE(72888)); ({ const Value t109410[] = {get(self, NM(815), SITE(72889))}; invoke(t109409, NM(71), SITE(72890), t109410, uint32_t(1)); }); }); ({ const Value t109412[] = {Value(function(w7844, "", 1, {self}, 2))}; invoke(t109411, NM(16), SITE(72891), t109412, uint32_t(1)); }); })}; invoke(t109407, NM(1388), SITE(72892), t109408, uint32_t(1)); }); })); t109396->put(NM(2809), (truthy(lengthOf(get(self, NM(2809), SITE(72895)), SITE(72896))) ? listed({({ const Value t109413[] = {get(self, NM(2809), SITE(72893)), Value(0.5)}; call(G.mid_245, undefined, t109413, uint32_t(2)); }), ({ const Value t109414[] = {get(self, NM(2809), SITE(72894)), Value(1.0)}; call(G.mid_245, undefined, t109414, uint32_t(2)); })}) : Value(0.0))); t109396->put(NM(1507), get(self, NM(1507), SITE(72897))); t109396->put(NM(145), ({ const Value t109415[] = {Value((num(get(self, NM(145), SITE(72898))) / 1000000.0))}; call(G.r1_244, undefined, t109415, uint32_t(1)); })); t109396->put(NM(2810), get(self, NM(2810), SITE(72899))); t109396->put(NM(1163), get(self, NM(1163), SITE(72900))); copyInto(t109396, chip3_55151); Value{t109396}; })}; invoke(t109394, NM(2), SITE(72901), t109395, uint32_t(1)); }); });
}
}
Value held6_55148 = get(self, NM(1576), SITE(72902));
(void)({ const Value t109416 = self; invoke(t109416, NM(478), SITE(72903), nullptr, uint32_t(0)); });
(void)({ const Value t109417 = held6_55148; set(self, NM(1576), t109417, SITE(72904)); t109417; });
return undefined;
}
// carried 10645
Value w7995(const Call& c) { Globals& G = *now_; (void)c;     Value o_55984 = c[0]; 
return (truthy(({ const Value t111017[] = {o_55984}; call(G.isLoaded_393, undefined, t111017, uint32_t(1)); })) ? ({ const Value t111016[] = {Value(std::fabs(num(get(o_55984, NM(80), SITE(74044)))))}; call(G.loadOf_391, undefined, t111016, uint32_t(1)); }) : null);
}
// hauls 10652
Value w8000(const Call& c) { Globals& G = *now_; (void)c;     Value id_55992 = c[0]; 
Value l_55993 = ({ const Value t111029[] = {id_55992}; call(G.loadOf_391, undefined, t111029, uint32_t(1)); });
return (equal(l_55993, TX(93)) ? (less(({ const Value t111030[] = {id_55992, Value(7.0), Value(91.0)}; call(G.hash_268, undefined, t111030, uint32_t(3)); }), Value(0.5), 0) ? TX(93) : TX(94)) : l_55993);
}
// back 12045
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56483 = c[0]; 
(void)({ const Value t112195 = P15_56483; ({ const Value t112196[] = {TX(6983), Value(0.5), TX(123), Value(0.7)}; invoke(t112195, NM(117), SITE(74398), t112196, uint32_t(4)); }); });
(void)({ const Value t112197[] = {P15_56483, TX(6984)}; call(G.line_468, undefined, t112197, uint32_t(2)); });
(void)({ const Value t112198 = P15_56483; ({ const Value t112199[] = {({ const Value t112200[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_447, undefined, t112200, uint32_t(5)); }), Value(0.7), TX(129), Value(0.8)}; invoke(t112198, NM(117), SITE(74399), t112199, uint32_t(4)); }); });
(void)({ const Value t112201[] = {P15_56483, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6985), Value(false), Value(2.2)}; call(G.lam_7283, undefined, t112201, uint32_t(5)); });
(void)({ const Value t112202 = P15_56483; ({ const Value t112203[] = {TX(287), ({ const Value t112204[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx3_445, undefined, t112204, uint32_t(5)); })}; invoke(t112202, NM(133), SITE(74400), t112203, uint32_t(2)); }); });
return undefined;
}
// back 13564
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56755 = c[0]; 
(void)({ const Value t113886 = P15_56755; ({ const Value t113887[] = {({ const Value t113888[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113888, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t113886, NM(131), SITE(74867), t113887, uint32_t(4)); }); });
(void)f117(P15_56755, 121.0, 122.0, 390.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
{ double y_56756 = 140.0;
for (; (y_56756 < 380.0); (void)(y_56756 = (y_56756 + 22.0))) {
(void)({ const Value t113890 = P15_56755; ({ const Value t113891[] = {glue({TX(7074), Value(y_56756), TX(7075), Value((y_56756 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t113890, NM(128), SITE(74868), t113891, uint32_t(4)); }); });
} }
(void)f118(P15_56755, 118.0, undefined);
(void)({ const Value t113892[] = {P15_56755, Value(128.0)}; call(G.sheets_522, undefined, t113892, uint32_t(2)); });
(void)({ const Value t113893[] = {P15_56755, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113893, uint32_t(3)); });
(void)({ const Value t113894[] = {P15_56755, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_523, undefined, t113894, uint32_t(4)); });
return undefined;
}
// nose 14607
Value w8337(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56955 = c[0]; 
(void)({ Value t114899 = ({ const Value t114898[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_444, undefined, t114898, uint32_t(4)); }); f97(P15_56955, t114899, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114900 = P15_56955; ({ const Value t114901[] = {TX(143), ({ const Value t114902[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_444, undefined, t114902, uint32_t(4)); })}; invoke(t114900, NM(133), SITE(75185), t114901, uint32_t(2)); }); });
Value d_56956 = ({ const Value t114903[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_447, undefined, t114903, uint32_t(7)); });
(void)({ const Value t114904[] = {P15_56955, d_56956, Value(58.0), Value(67.0)}; call(G.hole_470, undefined, t114904, uint32_t(4)); });
(void)({ const Value t114905[] = {P15_56955, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_469, undefined, t114905, uint32_t(6)); });
(void)({ const Value t114906[] = {P15_56955, ({ const Value t114907[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t114907, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole_470, undefined, t114906, uint32_t(4)); });
(void)({ const Value t114908 = P15_56955; ({ const Value t114909[] = {({ const Value t114910[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx3_445, undefined, t114910, uint32_t(5)); }), TX(119)}; invoke(t114908, NM(129), SITE(75186), t114909, uint32_t(2)); }); });
(void)({ const Value t114911 = P15_56955; ({ const Value t114912[] = {TX(7136), Value(3.4), TX(129), Value(1.0)}; invoke(t114911, NM(128), SITE(75187), t114912, uint32_t(4)); }); });
(void)({ const Value t114913 = P15_56955; ({ const Value t114914[] = {({ const Value t114915[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t114915, uint32_t(5)); }), TX(119)}; invoke(t114913, NM(116), SITE(75188), t114914, uint32_t(2)); }); });
(void)({ const Value t114916 = P15_56955; ({ const Value t114917[] = {({ const Value t114918[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t114918, uint32_t(5)); }), TX(119)}; invoke(t114916, NM(116), SITE(75189), t114917, uint32_t(2)); }); });
return undefined;
}
// front 15105
Value w8372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57066 = c[0]; 
Value c2_57067 = ({ const Value t115549[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx3_445, undefined, t115549, uint32_t(5)); });
(void)({ const Value t115550 = P15_57066; ({ const Value t115551[] = {c2_57067, TX(120)}; invoke(t115550, NM(129), SITE(75423), t115551, uint32_t(2)); }); });
(void)({ const Value t115552 = P15_57066; ({ const Value t115553[] = {c2_57067, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115552, NM(135), SITE(75424), t115553, uint32_t(4)); }); });
(void)({ const Value t115554[] = {P15_57066, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115554, uint32_t(5)); });
(void)({ const Value t115555[] = {P15_57066, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_547}; call(G.leg_549, undefined, t115555, uint32_t(5)); });
(void)({ const Value t115556[] = {P15_57066, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115556, uint32_t(6)); });
if (!truthy(get(get(P15_57066, NM(171), SITE(75425)), NM(172), SITE(75426)))) {
(void)({ const Value t115557 = P15_57066; ({ const Value t115558[] = {TX(7176), Value(0.8), TX(70), Value(0.7)}; invoke(t115557, NM(117), SITE(75427), t115558, uint32_t(4)); }); });
}
(void)({ const Value t115559 = P15_57066; ({ const Value t115560[] = {({ const Value t115561[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov3_446, undefined, t115561, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t115559, NM(129), SITE(75428), t115560, uint32_t(2)); }); });
(void)({ const Value t115562 = P15_57066; ({ const Value t115563[] = {({ const Value t115564[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115564, uint32_t(4)); }), Value(1.0), TX(70), Value(0.7)}; invoke(t115562, NM(128), SITE(75429), t115563, uint32_t(4)); }); });
(void)({ const Value t115565[] = {P15_57066, Value(33.0), Value(13.0)}; call(G.tyre_546, undefined, t115565, uint32_t(3)); });
(void)({ const Value t115566 = P15_57066; ({ const Value t115567[] = {TX(7177), Value(4.8), TX(128), Value(1.0)}; invoke(t115566, NM(128), SITE(75430), t115567, uint32_t(4)); }); });
(void)({ const Value t115568 = P15_57066; ({ const Value t115569[] = {TX(7178), Value(1.2), TX(70), Value(0.4)}; invoke(t115568, NM(128), SITE(75431), t115569, uint32_t(4)); }); });
(void)({ const Value t115570 = P15_57066; ({ const Value t115571[] = {({ const Value t115572[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx3_445, undefined, t115572, uint32_t(5)); }), TX(152)}; invoke(t115570, NM(129), SITE(75432), t115571, uint32_t(2)); }); });
(void)({ const Value t115573 = P15_57066; ({ const Value t115574[] = {({ const Value t115575[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx3_445, undefined, t115575, uint32_t(5)); }), TX(119)}; invoke(t115573, NM(129), SITE(75433), t115574, uint32_t(2)); }); });
(void)({ const Value t115576 = P15_57066; ({ const Value t115577[] = {TX(7179), TX(120)}; invoke(t115576, NM(116), SITE(75434), t115577, uint32_t(2)); }); });
(void)({ const Value t115578[] = {P15_57066, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115578, uint32_t(4)); });
Value f3_57068 = ({ const Value t115579[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_444, undefined, t115579, uint32_t(6)); });
(void)({ const Value t115580 = P15_57066; ({ const Value t115581[] = {f3_57068, TX(120)}; invoke(t115580, NM(116), SITE(75435), t115581, uint32_t(2)); }); });
(void)({ const Value t115582 = P15_57066; ({ const Value t115583[] = {f3_57068, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115582, NM(127), SITE(75436), t115583, uint32_t(4)); }); });
(void)({ const Value t115584 = P15_57066; ({ const Value t115585[] = {f3_57068, Value(0.6), TX(123), Value(0.7)}; invoke(t115584, NM(117), SITE(75437), t115585, uint32_t(4)); }); });
(void)({ const Value t115586 = P15_57066; ({ const Value t115587[] = {({ const Value t115588[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115588, uint32_t(7)); }), G.SKY_455, Value(0.55)}; invoke(t115586, NM(116), SITE(75438), t115587, uint32_t(3)); }); });
(void)({ const Value t115589 = P15_57066; ({ const Value t115590[] = {({ const Value t115591[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115591, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115589, NM(127), SITE(75439), t115590, uint32_t(4)); }); });
(void)({ const Value t115592 = P15_57066; ({ const Value t115593[] = {({ const Value t115594[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115594, uint32_t(7)); }), Value(0.8), TX(119), Value(0.9)}; invoke(t115592, NM(117), SITE(75440), t115593, uint32_t(4)); }); });
(void)({ const Value t115595 = P15_57066; ({ const Value t115596[] = {({ const Value t115597[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov3_446, undefined, t115597, uint32_t(4)); }), TX(70)}; invoke(t115595, NM(116), SITE(75441), t115596, uint32_t(2)); }); });
(void)({ const Value t115598 = P15_57066; ({ const Value t115599[] = {TX(117), ({ const Value t115600[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t115600, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115598, NM(133), SITE(75442), t115599, uint32_t(3)); }); });
(void)({ const Value t115601 = P15_57066; ({ const Value t115602[] = {TX(143), ({ const Value t115603[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_444, undefined, t115603, uint32_t(4)); })}; invoke(t115601, NM(133), SITE(75443), t115602, uint32_t(2)); }); });
Value g_57069 = ({ const Value t115604[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t115604, uint32_t(5)); });
(void)({ const Value t115605 = P15_57066; ({ const Value t115606[] = {g_57069, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t115605, NM(129), SITE(75444), t115606, uint32_t(2)); }); });
(void)({ const Value t115607 = P15_57066; ({ const Value t115608[] = {g_57069, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115607, NM(135), SITE(75445), t115608, uint32_t(4)); }); });
(void)({ const Value t115609[] = {P15_57066, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid_552, undefined, t115609, uint32_t(4)); });
return undefined;
}
// function 15388
Value w8385(const Call& c) { (void)c;     Value __57123 = c[0]; Value i_57124 = c[1]; 
return Value(double(i32(num(i_57124)) & i32(1.0)));
}
// lid 16054
Value w8441(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57241 = c[0]; 
(void)({ const Value t116632 = P15_57241; ({ const Value t116633[] = {({ const Value t116634[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116634, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116632, NM(116), SITE(75797), t116633, uint32_t(3)); }); });
return undefined;
}
// nose 16072
Value w8444(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57244 = c[0]; 
(void)({ const Value t116659[] = {P15_57244, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_569, undefined, t116659, uint32_t(5)); });
(void)({ const Value t116660[] = {P15_57244, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_566, undefined, t116660, uint32_t(5)); });
return undefined;
}
// s 16253
Value w8462(const Call& c) { Globals& G = *now_; (void)c;     Value t_57276 = c[0]; 
return ({ const Value t116797[] = {t_57276, Value(function(w8463, "", 0, {t_57276}, 2))}; call(G.memo_573, undefined, t116797, uint32_t(2)); });
}
// arc 18526
Value w8545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57856 = c[0]; Value y_57857 = c[1]; Value r4_57858 = c[2]; Value s2_57859 = c[3]; Value e_57860 = c[4]; Value back6_57861 = c[5]; 
double d_57862 = (num(e_57860) - num(s2_57859));
if (truthy(back6_57861)) {
{
while ((d_57862 > 0.0)) {
(void)(d_57862 = (d_57862 - (2.0 * M_PI)));
}
}
} else {
while ((d_57862 < 0.0)) {
(void)(d_57862 = (d_57862 + (2.0 * M_PI)));
}
}
double n3_57863 = Jmax(6.0, std::ceil(((std::fabs(d_57862) * num(r4_57858)) / 2.0)));
{ double k_57864 = 0.0;
for (; (k_57864 <= n3_57863); (k_57864 = (k_57864 + 1.0))) {
{
Value p_57865 = listed({add(x_57856, Value((num(r4_57858) * std::cos(num(add(s2_57859, Value((({ double t121282 = d_57862; (t121282 * k_57864); }) / n3_57863)))))))), add(y_57857, Value((num(r4_57858) * std::sin(num(add(s2_57859, Value((({ double t121283 = d_57862; (t121283 * k_57864); }) / n3_57863))))))))});
if (!truthy(get(self, NM(779), SITE(77419)))) {
(void)({ const Value t121284 = self; ({ Arr* t121285 = array(1); spread(t121285, p_57865); const Value t121285r = invoke(t121284, NM(326), SITE(77420), t121285->a, uint32_t(t121285->n)); keep(t121285); t121285r; }); });
} else {
(void)({ const Value t121286 = get(self, NM(779), SITE(77421)); ({ const Value t121287[] = {p_57865}; invoke(t121286, NM(2), SITE(77422), t121287, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// HAT 23846
Value w8652(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121959 = G.hat_696; if (t121959.none()) { t121959 = ({ const Value t121960[] = {TX(8168)}; call(G.make2_690, undefined, t121960, uint32_t(1)); }); G.hat_696 = t121959; } t121959; });
}
// function 24016
Value w8681(const Call& c) { (void)c;     Value q2_58266 = c[0]; 
return ({ const Value t122124 = ({ const Value t122122 = q2_58266; ({ const Value t122123[] = {TX(1)}; invoke(t122122, NM(20), SITE(77911), t122123, uint32_t(1)); }); }); ({ const Value t122125[] = {global(NM(305), SITE(77912))}; invoke(t122124, NM(16), SITE(77913), t122125, uint32_t(1)); }); });
}
// pane2 25454
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58397 = c[0]; Value frame5_58398 = c[1]; Value glass3_58399 = c[2]; Value y02_58400 = c[3]; Value y12_58401 = c[4]; 
(void)({ const Value t122342 = P15_58397; ({ const Value t122343[] = {frame5_58398, TX(70)}; invoke(t122342, NM(116), SITE(77985), t122343, uint32_t(2)); }); });
(void)({ const Value t122344 = P15_58397; ({ const Value t122345[] = {glass3_58399, y02_58400, y12_58401, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t122344, NM(127), SITE(77986), t122345, uint32_t(4)); }); });
return undefined;
}
// front 26511
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58625 = c[0]; 
(void)({ const Value t124556 = P15_58625; ({ const Value t124557[] = {({ const Value t124558[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124558, uint32_t(4)); }), TX(70)}; invoke(t124556, NM(116), SITE(78716), t124557, uint32_t(2)); }); });
(void)({ const Value t124559 = P15_58625; ({ const Value t124560[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t124559, NM(150), SITE(78717), t124560, uint32_t(3)); }); });
(void)({ const Value t124561 = P15_58625; ({ const Value t124562[] = {({ const Value t124563[] = {TX(8607)}; call(G.half_737, undefined, t124563, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124561, NM(127), SITE(78718), t124562, uint32_t(4)); }); });
(void)({ const Value t124564[] = {P15_58625, ({ const Value t124565[] = {G.E59f_768}; call(G.half_737, undefined, t124565, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint_744, undefined, t124564, uint32_t(6)); });
(void)({ const Value t124566[] = {P15_58625, ({ const Value t124567[] = {TX(8608)}; call(G.half_737, undefined, t124567, uint32_t(1)); }), ({ const Value t124568[] = {TX(8609)}; call(G.half_737, undefined, t124568, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane2_746, undefined, t124566, uint32_t(5)); });
(void)({ const Value t124569 = P15_58625; ({ const Value t124570[] = {({ const Value t124571[] = {TX(8610)}; call(G.run2_740, undefined, t124571, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124569, NM(117), SITE(78719), t124570, uint32_t(4)); }); });
(void)({ const Value t124572 = P15_58625; ({ const Value t124573[] = {({ const Value t124574[] = {TX(8611)}; call(G.run2_740, undefined, t124574, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124572, NM(117), SITE(78720), t124573, uint32_t(4)); }); });
(void)({ const Value t124575 = P15_58625; ({ const Value t124576[] = {({ const Value t124577[] = {TX(8612)}; call(G.half_737, undefined, t124577, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124575, NM(127), SITE(78721), t124576, uint32_t(4)); }); });
(void)({ const Value t124578 = P15_58625; ({ const Value t124579[] = {({ const Value t124580[] = {TX(8613)}; call(G.run2_740, undefined, t124580, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124578, NM(128), SITE(78722), t124579, uint32_t(4)); }); });
(void)({ const Value t124581 = P15_58625; ({ const Value t124582[] = {({ const Value t124583[] = {TX(8614)}; call(G.run2_740, undefined, t124583, uint32_t(1)); }), Value(0.45), TX(123), Value(0.4)}; invoke(t124581, NM(128), SITE(78723), t124582, uint32_t(4)); }); });
(void)({ const Value t124584 = P15_58625; ({ const Value t124585[] = {({ const Value t124586[] = {TX(8615)}; call(G.shut_739, undefined, t124586, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124584, NM(135), SITE(78724), t124585, uint32_t(4)); }); });
(void)({ const Value t124587 = P15_58625; ({ const Value t124588[] = {({ const Value t124589[] = {TX(8616)}; call(G.arch_738, undefined, t124589, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124587, NM(117), SITE(78725), t124588, uint32_t(4)); }); });
(void)({ const Value t124590 = P15_58625; ({ const Value t124591[] = {({ const Value t124592[] = {TX(8617)}; call(G.half_737, undefined, t124592, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t124590, NM(116), SITE(78726), t124591, uint32_t(3)); }); });
Value o_58626 = TX(8618);
(void)({ const Value t124593 = P15_58625; ({ const Value t124594[] = {({ const Value t124595[] = {o_58626}; call(G.shut_739, undefined, t124595, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124593, NM(129), SITE(78727), t124594, uint32_t(3)); }); });
(void)({ const Value t124596 = P15_58625; ({ const Value t124597[] = {TX(7020), ({ const Value t124598[] = {TX(8619)}; call(G.shut_739, undefined, t124598, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t124596, NM(133), SITE(78728), t124597, uint32_t(3)); }); });
(void)({ const Value t124599 = P15_58625; ({ const Value t124600[] = {TX(117), ({ const Value t124601[] = {TX(8620)}; call(G.shut_739, undefined, t124601, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t124599, NM(133), SITE(78729), t124600, uint32_t(3)); }); });
(void)({ const Value t124602 = P15_58625; ({ const Value t124603[] = {({ const Value t124604[] = {TX(8620)}; call(G.shut_739, undefined, t124604, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124602, NM(135), SITE(78730), t124603, uint32_t(4)); }); });
(void)({ const Value t124605 = P15_58625; ({ const Value t124606[] = {TX(143), ({ const Value t124607[] = {TX(8621)}; call(G.shut_739, undefined, t124607, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t124605, NM(133), SITE(78731), t124606, uint32_t(3)); }); });
for (Walk t124608(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t124608.next();) { Value x_58627 = t124608.now();
(void)({ const Value t124609 = P15_58625; ({ const Value t124610[] = {glue({TX(89), x_58627, TX(8622)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124609, NM(128), SITE(78732), t124610, uint32_t(4)); }); });
}
(void)({ const Value t124611 = P15_58625; ({ const Value t124612[] = {({ const Value t124613[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov4_741, undefined, t124613, uint32_t(3)); }), Value(0.35), TX(119), Value(0.3)}; invoke(t124611, NM(128), SITE(78733), t124612, uint32_t(4)); }); });
for (Walk t124614(listed({Value(36.0), Value(39.6)})); t124614.next();) { Value x_58628 = t124614.now();
(void)({ const Value t124615 = P15_58625; ({ const Value t124616[] = {glue({TX(89), x_58628, TX(8623), Value((less(x_58628, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(119), Value(0.4)}; invoke(t124615, NM(128), SITE(78734), t124616, uint32_t(4)); }); });
}
(void)({ const Value t124617 = P15_58625; ({ const Value t124618[] = {({ const Value t124619[] = {TX(8624)}; call(G.half_737, undefined, t124619, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.86), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124617, NM(127), SITE(78735), t124618, uint32_t(4)); }); });
(void)({ const Value t124620 = P15_58625; ({ const Value t124621[] = {({ const Value t124622[] = {TX(8625)}; call(G.arch_738, undefined, t124622, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t124620, NM(117), SITE(78736), t124621, uint32_t(4)); }); });
for (Walk t124623(listed({Value(53.6), Value(50.4), Value(47.0)})); t124623.next();) { Value y_58629 = t124623.now();
(void)({ const Value t124624 = P15_58625; ({ const Value t124625[] = {({ const Value t124626[] = {glue({TX(8485), y_58629, TX(8626), y_58629, TX(8602), Value((num(y_58629) - 1.0))})}; call(G.arch_738, undefined, t124626, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124624, NM(117), SITE(78737), t124625, uint32_t(4)); }); });
}
(void)({ const Value t124627 = P15_58625; ({ const Value t124628[] = {({ const Value t124629[] = {TX(8627)}; call(G.half_737, undefined, t124629, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(119)}), listed({Value(0.5), TX(70)}), listed({Value(1.0), TX(70)})})}; invoke(t124627, NM(127), SITE(78738), t124628, uint32_t(4)); }); });
(void)({ const Value t124630 = P15_58625; ({ const Value t124631[] = {({ const Value t124632[] = {TX(8627)}; call(G.half_737, undefined, t124632, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124630, NM(117), SITE(78739), t124631, uint32_t(4)); }); });
(void)({ const Value t124633 = P15_58625; ({ const Value t124634[] = {TX(8628), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t124633, NM(117), SITE(78740), t124634, uint32_t(4)); }); });
(void)({ const Value t124635 = P15_58625; ({ const Value t124636[] = {({ const Value t124637[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124637, uint32_t(3)); }), TX(281)}; invoke(t124635, NM(129), SITE(78741), t124636, uint32_t(2)); }); });
(void)({ const Value t124638 = P15_58625; ({ const Value t124639[] = {({ const Value t124640[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124640, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1974), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t124638, NM(135), SITE(78742), t124639, uint32_t(4)); }); });
(void)({ const Value t124641 = P15_58625; ({ const Value t124642[] = {({ const Value t124643[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov4_741, undefined, t124643, uint32_t(3)); }), TX(70)}; invoke(t124641, NM(129), SITE(78743), t124642, uint32_t(2)); }); });
(void)({ const Value t124644 = P15_58625; ({ const Value t124645[] = {({ const Value t124646[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124646, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t124644, NM(129), SITE(78744), t124645, uint32_t(2)); }); });
(void)({ const Value t124647 = P15_58625; ({ const Value t124648[] = {({ const Value t124649[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124649, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t124647, NM(135), SITE(78745), t124648, uint32_t(4)); }); });
(void)({ const Value t124650 = P15_58625; ({ const Value t124651[] = {TX(8629), Value(0.25), TX(119), Value(0.5)}; invoke(t124650, NM(128), SITE(78746), t124651, uint32_t(4)); }); });
(void)({ const Value t124652 = P15_58625; ({ const Value t124653[] = {({ const Value t124654[] = {TX(8630)}; call(G.shut_739, undefined, t124654, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(70)})})}; invoke(t124652, NM(135), SITE(78747), t124653, uint32_t(4)); }); });
(void)({ const Value t124655 = P15_58625; ({ const Value t124656[] = {({ const Value t124657[] = {TX(8630)}; call(G.shut_739, undefined, t124657, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124655, NM(128), SITE(78748), t124656, uint32_t(4)); }); });
(void)({ const Value t124658 = P15_58625; ({ const Value t124659[] = {({ const Value t124660[] = {TX(8631)}; call(G.half_737, undefined, t124660, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124658, NM(127), SITE(78749), t124659, uint32_t(4)); }); });
(void)({ const Value t124661 = P15_58625; ({ const Value t124662[] = {({ const Value t124663[] = {TX(8632)}; call(G.arch_738, undefined, t124663, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124661, NM(117), SITE(78750), t124662, uint32_t(4)); }); });
(void)({ const Value t124664 = P15_58625; ({ const Value t124665[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t124664, NM(136), SITE(78751), t124665, uint32_t(4)); }); });
(void)({ const Value t124666 = P15_58625; ({ const Value t124667[] = {({ const Value t124668[] = {TX(8633)}; call(G.run2_740, undefined, t124668, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124666, NM(128), SITE(78752), t124667, uint32_t(4)); }); });
return undefined;
}
// g 29022
Value f8891(double d_59184) { Globals& G = *now_; 
return ({ const Value t128293[] = {glue({TX(122), Value((53.4 + d_59184)), TX(9279), Value((54.0 + d_59184)), TX(9280), Value((54.6 + d_59184)), TX(67), Value((61.0 - d_59184)), TX(9281), Value((62.4 - d_59184)), TX(9282), Value((64.6 - d_59184)), TX(1), Value((76.0 - d_59184)), TX(9283), Value((78.0 - d_59184)), TX(9079), Value((78.8 - d_59184)), TX(160), Value((78.9 - d_59184))})}; call(G.sym_803, undefined, t128293, uint32_t(1)); });
}
// sp 30439
Value f8964(Value a2_59565, Value w_59566, Value P15_59563) { 
double q2_59567 = ((num(a2_59565) * M_PI) / 180.0); double c2_59568 = std::cos(q2_59567); double s2_59569 = std::sin(q2_59567); Value d_59571 = glue({TX(89), f8965(4.0, 2.4, c2_59568, s2_59569), TX(69), f8965(15.0, 1.5, c2_59568, s2_59569), TX(90), f8965(18.0, 1.6, c2_59568, s2_59569), TX(67), f8965(19.4, 3.8, c2_59568, s2_59569), TX(69), f8965(19.4, (-3.8), c2_59568, s2_59569), TX(90), f8965(18.0, (-1.6), c2_59568, s2_59569), TX(67), f8965(15.0, (-1.5), c2_59568, s2_59569), TX(69), f8965(4.0, (-2.4), c2_59568, s2_59569), TX(91)});
(void)({ const Value t130713 = P15_59563; ({ const Value t130714[] = {d_59571, TX(128)}; invoke(t130713, NM(116), SITE(81040), t130714, uint32_t(2)); }); });
(void)({ const Value t130715 = P15_59563; ({ const Value t130716[] = {d_59571, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t130715, NM(127), SITE(81041), t130716, uint32_t(4)); }); });
(void)({ const Value t130717 = P15_59563; ({ const Value t130718[] = {d_59571, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t130717, NM(117), SITE(81042), t130718, uint32_t(4)); }); });
(void)({ const Value t130719 = P15_59563; ({ const Value t130720[] = {glue({TX(89), f8965(5.0, 0.0, c2_59568, s2_59569), TX(69), f8965(16.0, 0.0, c2_59568, s2_59569)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t130719, NM(117), SITE(81043), t130720, uint32_t(4)); }); });
return undefined;
}
// bonnet 31445
Value w8998(const Call& c) { (void)c;     Value P15_59800 = c[0]; 
Value d_59801 = TX(10106);
(void)({ const Value t132410 = P15_59800; ({ const Value t132411[] = {d_59801, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132410, NM(127), SITE(81709), t132411, uint32_t(4)); }); });
(void)({ const Value t132412 = P15_59800; ({ const Value t132413[] = {d_59801, Value(0.35), TX(123), Value(0.6)}; invoke(t132412, NM(117), SITE(81710), t132413, uint32_t(4)); }); });
(void)({ const Value t132414 = P15_59800; ({ const Value t132415[] = {TX(10107), Value(0.8), TX(113), Value(0.6)}; invoke(t132414, NM(117), SITE(81711), t132415, uint32_t(4)); }); });
(void)({ const Value t132416 = P15_59800; ({ const Value t132417[] = {TX(10108), Value(0.8), TX(113), Value(0.6)}; invoke(t132416, NM(117), SITE(81712), t132417, uint32_t(4)); }); });
return undefined;
}
// bonnet 34574
Value w9122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60616 = c[0]; 
Value T6_60617 = ({ const Value t138071[] = {P15_60616}; call(G.top_909, undefined, t138071, uint32_t(1)); }); Value N8_60618 = ({ const Value t138072[] = {TX(11176)}; call(G.shut_739, undefined, t138072, uint32_t(1)); });
(void)({ const Value t138073 = P15_60616; ({ const Value t138074[] = {N8_60618, T6_60617}; invoke(t138073, NM(116), SITE(83812), t138074, uint32_t(2)); }); });
(void)({ const Value t138075 = P15_60616; ({ const Value t138076[] = {N8_60618, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138075, NM(127), SITE(83813), t138076, uint32_t(4)); }); });
(void)({ const Value t138077 = P15_60616; ({ const Value t138078[] = {({ const Value t138079[] = {TX(11177)}; call(G.run2_740, undefined, t138079, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138077, NM(117), SITE(83814), t138078, uint32_t(4)); }); });
for (Walk t138080(listed({Value((-86.0)), Value(26.0)})); t138080.next();) { Value x_60619 = t138080.now();
(void)({ const Value t138081 = P15_60616; ({ const Value t138082[] = {({ const Value t138083[] = {glue({Value((num(x_60619) - 14.0)), TX(11178), Value((num(x_60619) - 8.0)), TX(11179), x_60619, TX(11180), add(x_60619, Value(8.0)), TX(11181), add(x_60619, Value(12.0)), TX(11182)})}; call(G.shut_739, undefined, t138083, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138081, NM(127), SITE(83815), t138082, uint32_t(4)); }); });
}
for (Walk t138084(listed({Value((-46.0)), Value((-20.0))})); t138084.next();) { Value s2_60620 = t138084.now();
(void)({ const Value t138085 = P15_60616; ({ const Value t138086[] = {({ const Value t138087[] = {glue({s2_60620, TX(11183), add(s2_60620, Value(1.0)), TX(11184), add(s2_60620, Value(8.0)), TX(11185), add(s2_60620, Value(9.0)), TX(11186)})}; call(G.shut_739, undefined, t138087, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t138085, NM(116), SITE(83816), t138086, uint32_t(3)); }); });
}
return undefined;
}
// list2 35610
Value w9221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61201 = c[0]; 
Value v_61202 = ({ const Value t139886 = G.kept5_946; ({ const Value t139887[] = {s2_61201}; invoke(t139886, NM(75), SITE(84284), t139887, uint32_t(1)); }); });
if (!truthy(v_61202)) {
(void)({ const Value t139888 = G.kept5_946; ({ const Value t139889[] = {s2_61201, (v_61202 = ({ const Value t139893 = ({ const Value t139891 = ({ const Value t139890 = s2_61201; invoke(t139890, NM(328), SITE(84285), nullptr, uint32_t(0)); }); ({ const Value t139892[] = {regex(TX(244), "")}; invoke(t139891, NM(20), SITE(84286), t139892, uint32_t(1)); }); }); ({ const Value t139894[] = {Value(function(w9222, "", 1, {}, 2))}; invoke(t139893, NM(16), SITE(84287), t139894, uint32_t(1)); }); }))}; invoke(t139888, NM(76), SITE(84288), t139889, uint32_t(2)); }); });
}
return v_61202;
}
// door 36637
Value w9323(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61625 = c[0]; 
(void)({ const Value t141367 = D11_61625; ({ const Value t141368[] = {TX(11476), Value(0.45), TX(70), Value(0.75)}; invoke(t141367, NM(117), SITE(85021), t141368, uint32_t(4)); }); });
Value I2_61626 = TX(11477);
(void)({ const Value t141369 = D11_61625; ({ const Value t141370[] = {I2_61626, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t141369, NM(116), SITE(85022), t141370, uint32_t(2)); }); });
(void)({ const Value t141371 = D11_61625; ({ const Value t141372[] = {I2_61626, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t141371, NM(127), SITE(85023), t141372, uint32_t(2)); }); });
(void)({ const Value t141373 = D11_61625; ({ const Value t141374[] = {I2_61626, Value(0.4), TX(70), Value(0.7)}; invoke(t141373, NM(48), SITE(85024), t141374, uint32_t(4)); }); });
(void)({ const Value t141375 = D11_61625; ({ const Value t141376[] = {({ const Value t141377 = D11_61625; ({ const Value t141378[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t141377, NM(488), SITE(85025), t141378, uint32_t(5)); }); }), TX(70)}; invoke(t141375, NM(116), SITE(85026), t141376, uint32_t(2)); }); });
(void)({ const Value t141379 = D11_61625; ({ const Value t141380[] = {({ const Value t141381 = D11_61625; ({ const Value t141382[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t141381, NM(488), SITE(85027), t141382, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t141379, NM(116), SITE(85028), t141380, uint32_t(4)); }); });
(void)({ const Value t141383 = D11_61625; ({ const Value t141384[] = {TX(11478), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141383, NM(116), SITE(85029), t141384, uint32_t(4)); }); });
(void)({ const Value t141385 = D11_61625; ({ const Value t141386[] = {TX(11479), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t141385, NM(117), SITE(85030), t141386, uint32_t(5)); }); });
for (Walk t141387(listed({Value(13.0), Value(17.0)})); t141387.next();) { Value b_61627 = t141387.now();
(void)({ const Value t141388 = D11_61625; ({ const Value t141389[] = {({ const Value t141390 = D11_61625; ({ const Value t141391[] = {b_61627, Value(19.8), add(b_61627, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t141390, NM(488), SITE(85031), t141391, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t141388, NM(116), SITE(85032), t141389, uint32_t(4)); }); });
}
(void)({ const Value t141392[] = {D11_61625, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_962, undefined, t141392, uint32_t(4)); });
return undefined;
}
// r4 38904
Value f9449(double n3_62091, Value sd_62088, Value i_62085) { Globals& G = *now_; 
return ({ const Value t142741[] = {sd_62088, Value((2600.0 + n3_62091)), i_62085}; call(G.hash_268, undefined, t142741, uint32_t(3)); });
}
// function 41400
Value w9719(const Call& c) { (void)c;     Value y_63401 = c[0]; 
return listed({listed({Value((-9.0)), y_63401}), listed({Value((-3.2)), y_63401})});
}
// function 41685
Value w9759(const Call& c) { (void)c;   const Value K2_63563 = c.fn->held_()[0];  Value q2_63564 = c[0]; 
return ({ const Value t146447 = K2_63563; ({ const Value t146448[] = {({ const Value t146449 = K2_63563; ({ const Value t146450[] = {({ const Value t146451 = get(K2_63563, NM(207), SITE(88221)); ({ const Value t146452[] = {q2_63564}; invoke(t146451, NM(193), SITE(88222), t146452, uint32_t(1)); }); }), get(get(K2_63563, NM(207), SITE(88223)), NM(104), SITE(88224)), Value(0.14)}; invoke(t146449, NM(480), SITE(88225), t146450, uint32_t(3)); }); })}; invoke(t146447, NM(479), SITE(88226), t146448, uint32_t(1)); }); });
}
// fountain 42717
Value w9840(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64035 = c[0]; Value q2_64036 = c[1]; Value T6_64037 = c[2]; 
const Value t147631 = K2_64035; needObject(t147631); Value c2_64038 = get(t147631, NM(186), SITE(89067)); Value css12_64039 = get(t147631, NM(479), SITE(89068)); Value L5_64040 = get(t147631, NM(207), SITE(89069)); const Value t147632 = T6_64037; needObject(t147632); Value x_64041 = get(t147632, NM(7), SITE(89070)); Value y_64042 = get(t147632, NM(8), SITE(89071)); Value m3_64043 = get(t147632, NM(302), SITE(89072)); Value fill_64044 = get(t147632, NM(204), SITE(89073)); Value ink2_64045 = get(t147632, NM(190), SITE(89074));
(void)({ const Value t147633 = T6_64037; ({ const Value t147634[] = {x_64041, y_64042, Value(1.6)}; invoke(t147633, NM(239), SITE(89075), t147634, uint32_t(3)); }); });
(void)({ const Value t147635 = ink2_64045; set(c2_64038, NM(289), t147635, SITE(89076)); t147635; });
(void)({ const double t147636 = 1.0; set(c2_64038, NM(290), Value(t147636), SITE(89077)); t147636; });
(void)({ const Value t147638 = ({ const Value t147637[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_64044, undefined, t147637, uint32_t(1)); }); set(c2_64038, NM(27), t147638, SITE(89078)); t147638; });
(void)({ const Value t147639 = c2_64038; invoke(t147639, NM(119), SITE(89079), nullptr, uint32_t(0)); });
(void)({ const Value t147640 = c2_64038; ({ const Value t147641[] = {Value((num(x_64041) - (1.5 * num(m3_64043)))), Value((num(y_64042) - (0.75 * num(m3_64043))))}; invoke(t147640, NM(326), SITE(89080), t147641, uint32_t(2)); }); });
(void)({ const Value t147642 = c2_64038; ({ const Value t147643[] = {add(x_64041, Value((1.5 * num(m3_64043)))), Value((num(y_64042) - (0.75 * num(m3_64043))))}; invoke(t147642, NM(276), SITE(89081), t147643, uint32_t(2)); }); });
(void)({ const Value t147644 = c2_64038; ({ const Value t147645[] = {add(x_64041, Value((1.35 * num(m3_64043)))), y_64042}; invoke(t147644, NM(276), SITE(89082), t147645, uint32_t(2)); }); });
(void)({ const Value t147646 = c2_64038; ({ const Value t147647[] = {Value((num(x_64041) - (1.35 * num(m3_64043)))), y_64042}; invoke(t147646, NM(276), SITE(89083), t147647, uint32_t(2)); }); });
(void)({ const Value t147648 = c2_64038; invoke(t147648, NM(277), SITE(89084), nullptr, uint32_t(0)); });
(void)({ const Value t147649 = c2_64038; invoke(t147649, NM(204), SITE(89085), nullptr, uint32_t(0)); });
(void)({ const Value t147650 = c2_64038; invoke(t147650, NM(291), SITE(89086), nullptr, uint32_t(0)); });
(void)({ const Value t147651 = c2_64038; invoke(t147651, NM(119), SITE(89087), nullptr, uint32_t(0)); });
(void)({ const Value t147652 = c2_64038; ({ const Value t147653[] = {add(x_64041, Value((1.05 * num(m3_64043)))), Value((num(y_64042) - (1.9 * num(m3_64043)))), Value((0.26 * num(m3_64043))), Value((1.9 * num(m3_64043)))}; invoke(t147652, NM(120), SITE(89088), t147653, uint32_t(4)); }); });
(void)({ const Value t147654 = c2_64038; invoke(t147654, NM(204), SITE(89089), nullptr, uint32_t(0)); });
(void)({ const Value t147655 = c2_64038; invoke(t147655, NM(291), SITE(89090), nullptr, uint32_t(0)); });
if (less(get(K2_64035, NM(559), SITE(89091)), Value(0.8), 0)) {
{
(void)({ const Value t147659 = ({ const Value t147656[] = {({ const Value t147657 = K2_64035; ({ const Value t147658[] = {get(L5_64040, NM(506), SITE(89092)), G.WHITE6_1282, Value(0.5)}; invoke(t147657, NM(480), SITE(89093), t147658, uint32_t(3)); }); }), Value(0.9)}; call(css12_64039, undefined, t147656, uint32_t(2)); }); set(c2_64038, NM(289), t147659, SITE(89094)); t147659; });
(void)({ const double t147660 = Jmax(1.0, (0.07 * num(m3_64043))); set(c2_64038, NM(290), Value(t147660), SITE(89095)); t147660; });
(void)({ const Value t147661 = c2_64038; invoke(t147661, NM(119), SITE(89096), nullptr, uint32_t(0)); });
(void)({ const Value t147662 = c2_64038; ({ const Value t147663[] = {add(x_64041, Value((1.05 * num(m3_64043)))), Value((num(y_64042) - (1.5 * num(m3_64043))))}; invoke(t147662, NM(326), SITE(89097), t147663, uint32_t(2)); }); });
(void)({ const Value t147664 = c2_64038; ({ const Value t147665[] = {add(x_64041, Value((0.55 * num(m3_64043)))), Value((num(y_64042) - (1.55 * num(m3_64043)))), add(x_64041, Value((0.5 * num(m3_64043)))), Value((num(y_64042) - (0.75 * num(m3_64043))))}; invoke(t147664, NM(327), SITE(89098), t147665, uint32_t(4)); }); });
(void)({ const Value t147666 = c2_64038; invoke(t147666, NM(291), SITE(89099), nullptr, uint32_t(0)); });
}
}
if (less(get(K2_64035, NM(559), SITE(89100)), Value(0.4), 0)) {
{
(void)({ const Value t147668 = ({ const Value t147667[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_64044, undefined, t147667, uint32_t(1)); }); set(c2_64038, NM(27), t147668, SITE(89101)); t147668; });
{ double e_64046 = 0.0;
for (; (e_64046 < 5.0); (e_64046 = (e_64046 + 1.0))) {
{
(void)({ const Value t147670 = c2_64038; invoke(t147670, NM(119), SITE(89102), nullptr, uint32_t(0)); });
(void)({ const Value t147671 = c2_64038; ({ const Value t147672[] = {add(x_64041, Value(((0.95 + (Jmod(e_64046, 3.0) * 0.16)) * num(m3_64043)))), Value((num(y_64042) - ((1.95 + (double(i32(e_64046) & i32(1.0)) * 0.1)) * num(m3_64043)))), Value((0.1 * num(m3_64043))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147671, NM(275), SITE(89103), t147672, uint32_t(5)); }); });
(void)({ const Value t147673 = c2_64038; invoke(t147673, NM(204), SITE(89104), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// houseboats 44545
Value w9939(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64915 = c[0]; Value i_64916 = c[1]; Value T6_64917 = c[2]; 
Value R6_64918 = ({ const Value t150502[] = {K2_64915}; call(G.river2_1313, undefined, t150502, uint32_t(1)); });
if (!truthy(R6_64918)) {
return undefined;
}
Value y_64919 = ({ const Value t150503 = K2_64915; ({ const Value t150504[] = {get(R6_64918, NM(677), SITE(91007)), get(i_64916, NM(522), SITE(91008))}; invoke(t150503, NM(524), SITE(91009), t150504, uint32_t(2)); }); }); double n3_64920 = 4.0;
{ double e_64922 = 0.0;
for (; (e_64922 < n3_64920); (e_64922 = (e_64922 + 1.0))) {
{
Value P16_64923 = ({ Value t150507 = ({ Obj* t150506 = object(2); copyInto(t150506, T6_64917); t150506->put(NM(8), y_64919); Value{t150506}; }); f419(K2_64915, t150507, made(SHAPE(1563), {Value(((e_64922 - (n3_64920 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_64924 = ({ Value t150509 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t150509, Jmod(num(({ double t150508 = e_64922; add(Value(t150508), get(i_64916, NM(516), SITE(91010))); })), 4.0)); }); double b_64925 = (0.08 * std::sin(({ double t150510 = (num(get(K2_64915, NM(507), SITE(91011))) * 0.7); (t150510 + (e_64922 * 2.0)); })));
(void)({ const Value t150511 = P16_64923; ({ const Value t150512[] = {Value((-6.0)), Value(b_64925), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t150511, NM(488), SITE(91012), t150512, uint32_t(5)); }); });
(void)({ const Value t150513 = P16_64923; ({ const Value t150514[] = {Value((-4.6)), Value((0.8 + b_64925)), Value(8.6), Value(2.5), q2_64924}; invoke(t150513, NM(488), SITE(91013), t150514, uint32_t(5)); }); });
(void)({ const Value t150515 = P16_64923; ({ const Value t150516[] = {Value((-5.0)), Value((3.3 + b_64925)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150515, NM(488), SITE(91014), t150516, uint32_t(5)); }); });
(void)({ const Value t150517 = P16_64923; ({ const Value t150518[] = {Value((-4.0)), Value((1.4 + b_64925)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t150519 = get(i_64916, NM(516), SITE(91015)); add(t150519, Value(e_64922)); })}; invoke(t150517, NM(495), SITE(91016), t150518, uint32_t(9)); }); });
(void)({ const Value t150520 = P16_64923; ({ const Value t150521[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_64925))}), listed({Value(4.2), Value((1.8 + b_64925))}), listed({Value(6.2), Value((1.8 + b_64925))}), listed({Value(6.2), Value((0.8 + b_64925))})})}), get(P16_64923, NM(190), SITE(91017)), Value(0.7)}; invoke(t150520, NM(210), SITE(91018), t150521, uint32_t(3)); }); });
if (((less(({ const Value t150522 = T6_64917; ({ const Value t150523[] = {Value(3.0), Value(e_64922)}; invoke(t150522, NM(61), SITE(91019), t150523, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K2_64915, NM(504), SITE(91020)), NM(608), SITE(91021)), Value(12.0), 1)) && less(get(get(K2_64915, NM(207), SITE(91022)), NM(577), SITE(91023)), Value((-3.0)), 1))) {
{
(void)({ const Value t150524 = P16_64923; ({ const Value t150525[] = {Value((-1.0)), Value((3.6 + b_64925)), Value(0.6), Value(1.5), ({ Value t150526 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t150526, double(i32(e_64922) & i32(1.0))); }), Value(false)}; invoke(t150524, NM(488), SITE(91024), t150525, uint32_t(6)); }); });
(void)({ const Value t150527 = P16_64923; ({ const Value t150528[] = {Value((-0.7)), Value((5.4 + b_64925)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t150527, NM(349), SITE(91025), t150528, uint32_t(5)); }); });
}
}
(void)({ const Value t150529[] = {K2_64915, P16_64923, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror3_1042, undefined, t150529, uint32_t(5)); });
}
} }
Value P15_64921 = f419(K2_64915, ({ Obj* t150530 = object(2); copyInto(t150530, T6_64917); t150530->put(NM(8), y_64919); Value{t150530}; }), undefined);
(void)({ const Value t150531 = P15_64921; ({ const Value t150532[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t150531, NM(488), SITE(91026), t150532, uint32_t(5)); }); });
return undefined;
}
// near22 45283
Value w10005(const Call& c) { (void)c;     Value K2_65402 = c[0]; Value z_65403 = c[1]; 
const Value t151829 = K2_65402; needObject(t151829); Value css12_65404 = get(t151829, NM(479), SITE(91791)); Value mixc18_65405 = get(t151829, NM(480), SITE(91792)); Value L5_65406 = get(t151829, NM(207), SITE(91793)); double dark5_65407 = (0.5 * (1.0 - num(get(L5_65406, NM(502), SITE(91794))))); Value mat5_65408 = Value(function(w10006, "mat5", 1, {css12_65404, mixc18_65405, K2_65402, z_65403, L5_65406, Value(dark5_65407)}, 2));
(void)({ const Value t151830 = Value(function(w10007, "", 1, {K2_65402, mat5_65408, css12_65404, mixc18_65405, z_65403, L5_65406, Value(dark5_65407)}, 2)); set(mat5_65408, NM(501), t151830, SITE(91795)); t151830; });
return mat5_65408;
}
// species 46031
Value w10068(const Call& c) { (void)c;     Value r4_65617 = c[0]; 
return (less(r4_65617, Value(0.55), 0) ? listed({TX(499), Value(12.0), Value(22.0)}) : (less(r4_65617, Value(0.85), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// brassband 46592
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65818 = c[0]; Value q2_65819 = c[1]; Value T6_65820 = c[2]; 
if ((!truthy(({ const Value t152688[] = {K2_65818}; call(G.out_1386, undefined, t152688, uint32_t(1)); })) || !truthy(({ const Value t152689[] = {K2_65818}; call(G.warm3_1387, undefined, t152689, uint32_t(1)); })))) {
return undefined;
}
Value P15_65821 = f419(K2_65818, T6_65820, undefined);
(void)({ const Value t152690 = P15_65821; ({ const Value t152691[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t152690, NM(488), SITE(92370), t152691, uint32_t(5)); }); });
{ double e_65822 = 0.0;
for (; (e_65822 < 7.0); (e_65822 = (e_65822 + 1.0))) {
{
double a2_65823 = ((-4.2) + (e_65822 * 1.4)); const Value t152695 = listOf(({ const Value t152693 = T6_65820; ({ const Value t152694[] = {add(get(q2_65819, NM(103), SITE(92371)), Value(a2_65823))}; invoke(t152693, NM(81), SITE(92372), t152694, uint32_t(1)); }); })); Value x_65824 = element(t152695, 0.0); Value y_65825 = element(t152695, 1.0);
(void)({ const Value t152696 = K2_65818; ({ const Value t152697[] = {get(P15_65821, NM(186), SITE(92373)), x_65824, Value((num(y_65825) - (0.55 * num(get(T6_65820, NM(302), SITE(92374)))))), get(T6_65820, NM(302), SITE(92375)), ({ Obj* t152698 = object(9); copyInto(t152698, ({ const Value t152699 = K2_65818; ({ const Value t152700[] = {({ Value t152701 = get(q2_65819, NM(532), SITE(92376)); add(t152701, Value(e_65822)); })}; invoke(t152699, NM(578), SITE(92377), t152700, uint32_t(1)); }); })); t152698->put(NM(588), ({ const Value t152702 = T6_65820; ({ const Value t152703[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t152702, NM(204), SITE(92378), t152703, uint32_t(1)); }); })); t152698->put(NM(258), ({ const Value t152704 = T6_65820; ({ const Value t152705[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t152704, NM(204), SITE(92379), t152705, uint32_t(1)); }); })); t152698->put(NM(284), ({ const Value t152706 = T6_65820; ({ const Value t152707[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t152706, NM(204), SITE(92380), t152707, uint32_t(1)); }); })); t152698->put(NM(297), Value(2.0)); t152698->put(NM(597), ({ const Value t152708 = T6_65820; ({ const Value t152709[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t152708, NM(204), SITE(92381), t152709, uint32_t(1)); }); })); t152698->put(NM(84), TX(1078)); t152698->put(NM(49), get(T6_65820, NM(190), SITE(92382))); t152698->put(NM(507), ({ Value t152710 = get(K2_65818, NM(507), SITE(92383)); add(t152710, Value(e_65822)); })); Value{t152698}; })}; invoke(t152696, NM(1614), SITE(92384), t152697, uint32_t(5)); }); });
(void)({ const Value t152711 = P15_65821; ({ const Value t152712[] = {Value((a2_65823 + 0.45)), Value(1.95), Value(((e_65822 == 3.0) ? 0.5 : 0.26)), ((e_65822 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t152711, NM(349), SITE(92385), t152712, uint32_t(4)); }); });
}
} }
{ double e_65826 = 0.0;
for (; (e_65826 < 6.0); (e_65826 = (e_65826 + 1.0))) {
(void)({ const Value t152714[] = {P15_65821, Value(((-5.0) + (e_65826 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes3_1390, undefined, t152714, uint32_t(9)); });
} }
return undefined;
}
// bordertower 47065
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66095 = c[0]; Value q2_66096 = c[1]; Value T6_66097 = c[2]; 
Value P15_66098 = f419(K2_66095, T6_66097, undefined);
(void)({ const Value t153538 = P15_66098; ({ const Value t153539[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t153538, NM(488), SITE(92913), t153539, uint32_t(5)); }); });
(void)({ const Value t153540 = P15_66098; ({ const Value t153541[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t153540, NM(488), SITE(92914), t153541, uint32_t(5)); }); });
(void)({ const Value t153542 = P15_66098; ({ const Value t153543[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_66096, NM(532), SITE(92915))}; invoke(t153542, NM(495), SITE(92916), t153543, uint32_t(9)); }); });
(void)({ const Value t153544 = P15_66098; ({ const Value t153545[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t153544, NM(488), SITE(92917), t153545, uint32_t(5)); }); });
(void)({ const Value t153546 = P15_66098; ({ const Value t153547[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_66096, NM(532), SITE(92918)), Value(1.0))}; invoke(t153546, NM(495), SITE(92919), t153547, uint32_t(9)); }); });
Value l_66099 = Value(array());
{ double e_66100 = 0.0;
for (; (e_66100 < 9.0); (e_66100 = (e_66100 + 1.0))) {
(void)({ const Value t153549 = l_66099; ({ const Value t153550[] = {listed({listed({Value((3.0 + (e_66100 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_66100 * 1.6))), Value(2.7)})})}; invoke(t153549, NM(2), SITE(92920), t153550, uint32_t(1)); }); });
} }
for (Walk t153551(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t153551.next();) { Value b_66101 = t153551.now();
(void)({ const Value t153552 = l_66099; ({ const Value t153553[] = {listed({listed({Value(3.0), b_66101}), listed({Value(15.8), b_66101})})}; invoke(t153552, NM(2), SITE(92921), t153553, uint32_t(1)); }); });
}
(void)({ const Value t153554 = P15_66098; ({ const Value t153555[] = {l_66099, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t153554, NM(210), SITE(92922), t153555, uint32_t(3)); }); });
if (truthy(({ const Value t153556[] = {K2_66095}; call(G.out_1386, undefined, t153556, uint32_t(1)); }))) {
{
(void)({ const Value t153557[] = {K2_66095, q2_66096, Value((-3.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one4_1388, undefined, t153557, uint32_t(4)); });
(void)({ const Value t153558[] = {K2_66095, q2_66096, Value((-4.0)), made(SHAPE(273), {Value(1.0)}), Value(1.0)}; call(G.one4_1388, undefined, t153558, uint32_t(5)); });
}
}
return undefined;
}
// function 47085
Value w10150(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66102 = c.fn->held_()[0];  Value doy_66103 = c[0]; 
double on14_66104 = ({ Value t153561 = ({ const Value t153559[] = {doy_66103, Value(208.0), Value(224.0)}; call(G.ease_267, undefined, t153559, uint32_t(3)); }); (num(t153561) * (1.0 - num(({ const Value t153560[] = {doy_66103, Value(248.0), Value(266.0)}; call(G.ease_267, undefined, t153560, uint32_t(3)); })))); }); Value late3_66105 = ({ const Value t153562[] = {doy_66103, Value(250.0), Value(280.0)}; call(G.ease_267, undefined, t153562, uint32_t(3)); }); Value a2_66106 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_66102); Value b_66107 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_66102); Value g_66108 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t153563 = a2_66106; ({ const Value t153564[] = {Value(function(w10151, "", 2, {g_66108, late3_66105, b_66107, Value(on14_66104)}, 2))}; invoke(t153563, NM(16), SITE(92923), t153564, uint32_t(1)); }); });
}
// outlook 48655
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value w_66256 = c[0]; Value X_66257 = c[1]; Value side8_66258 = c[2]; 
double q2_66259 = (num(X_66257) / 40.0); double i_66260 = std::floor(q2_66259); double u_66261 = (q2_66259 - i_66260);
return ({ const Value t153768[] = {Value(({ Value t153769 = f813(w_66256, ((i_66260 - 1.0) * 40.0), side8_66258); Value t153770 = f813(w_66256, (i_66260 * 40.0), side8_66258); Jmax(Jmax(num(t153769), num(t153770)), num(f813(w_66256, ((i_66260 + 1.0) * 40.0), side8_66258))); })), Value(({ Value t153771 = f813(w_66256, (i_66260 * 40.0), side8_66258); Value t153772 = f813(w_66256, ((i_66260 + 1.0) * 40.0), side8_66258); Jmax(Jmax(num(t153771), num(t153772)), num(f813(w_66256, ((i_66260 + 2.0) * 40.0), side8_66258))); })), Value(u_66261)}; call(G.mix3_265, undefined, t153768, uint32_t(3)); });
}
// swing 48988
Value w10258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66483 = c[0]; Value b_66484 = c[1]; Value side8_66485 = c[2]; 
double d_66486 = 99.0;
for (Walk t154204(({ const Value t154205 = get(self, NM(4), SITE(93344)); ({ const Value t154206[] = {Value((num(a2_66483) - 40.0)), add(b_66484, Value(40.0)), TX(592)}; invoke(t154205, NM(100), SITE(93345), t154206, uint32_t(3)); }); })); t154204.next();) { Value i_66487 = t154204.now();
(void)(d_66486 = ({ double t154208 = d_66486; Jmin(t154208, ({ double t154207 = (num(get(i_66487, NM(103), SITE(93346))) - num(b_66484)); Jmax(Jmax(0.0, t154207), (num(a2_66483) - num(get(i_66487, NM(101), SITE(93347))))); })); }));
}
return ((d_66486 > 26.0) ? null : ({ const Value t154209[] = {Value(0.24), ({ const Value t154210[] = {({ const Value t154211 = get(self, NM(4), SITE(93348)); ({ const Value t154212[] = {(truthy(d_66486) ? Value((num(add(a2_66483, b_66484)) / 2.0)) : a2_66483)}; invoke(t154211, NM(661), SITE(93349), t154212, uint32_t(1)); }); }), side8_66485}; call(G.railOff_1512, undefined, t154210, uint32_t(2)); }), ({ const Value t154213[] = {Value(d_66486), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t154213, uint32_t(3)); })}; call(G.mix3_265, undefined, t154209, uint32_t(3)); }));
}
// h4 49651
Value w10318(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_66777 = c.fn->held_()[0];  Value e_66786 = c[0]; Value t154874 = c[1]; if (t154874.undef()) t154874 = Value(0.0); Value k_66787 = t154874; 
return ({ const Value t154875[] = {get(self, NM(516), SITE(93765)), add(Value(1430.0), e_66786), i_66777, k_66787}; call(G.hash_268, undefined, t154875, uint32_t(4)); });
}
// function 49896
Value w10355(const Call& c) { (void)c;   const Value c2_67003 = c.fn->held_()[0];   
return ({ const Value t155222 = c2_67003; invoke(t155222, NM(204), SITE(94067), nullptr, uint32_t(0)); });
}
// thirst 50230
Value w10373(const Call& c) { Globals& G = *now_; (void)c;     Value id_67113 = c[0]; Value doy_67114 = c[1]; 
Value l_67115 = element(G.LEVEL3_1601, id_67113);
if (!truthy(l_67115)) {
return null;
}
double i_67116 = 0.0;
while ((({ double t155303 = i_67116; (t155303 < (num(lengthOf(l_67115, SITE(94084))) - 2.0)); }) && less(doy_67114, element(element(l_67115, (i_67116 + 1.0)), 0.0), 3))) {
(i_67116 = (i_67116 + 1.0));
}
Value a2_67117 = element(l_67115, i_67116); Value b_67118 = element(l_67115, (i_67116 + 1.0)); double t_67119 = Jmin(1.0, Jmax(0.0, ({ double t155305 = (num(doy_67114) - num(element(a2_67117, 0.0))); (t155305 / ({ Value t155304 = element(b_67118, 0.0); (num(t155304) - num(element(a2_67117, 0.0))); })); })));
return listed({({ const Value t155306[] = {element(a2_67117, 1.0), element(b_67118, 1.0), Value(t_67119)}; call(G.mix3_265, undefined, t155306, uint32_t(3)); }), ({ const Value t155307[] = {element(a2_67117, 2.0), element(b_67118, 2.0), Value(t_67119)}; call(G.mix3_265, undefined, t155307, uint32_t(3)); })});
}
// manned 50654
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value k_67213 = c[0]; 
return ({ const Value t155438 = ({ const Value t155437 = ({ const Value t155436 = ({ const Value t155434 = G.OPEN4_1658; ({ const Value t155435[] = {k_67213}; invoke(t155434, NM(84), SITE(94150), t155435, uint32_t(1)); }); }); truthy(t155436) ? t155436 : Value(isIn(k_67213, G.RIDER_1660)); }); truthy(t155437) ? t155437 : Value(equal(k_67213, TX(11811))); }); truthy(t155438) ? t155438 : Value(equal(k_67213, TX(2386))); });
}
// tuk 50821
Value w10429(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67266 = c[0]; 
return listed({({ Value t155540 = G.CARS_1682; element(t155540, add(TX(175), (equal(r4_67266, TX(178)) ? TX(2) : r4_67266))); })});
}
// between 54145
Value w10714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68616 = c[0]; Value rel_68617 = c[1]; Value g_68618 = c[2]; 
Value T6_68619 = get(self, NM(807), SITE(97607)); double at19_68620 = Jmax((-0.82), num(({ const Value t158976 = T6_68619; ({ const Value t158977[] = {o_68616}; invoke(t158976, NM(647), SITE(97608), t158977, uint32_t(1)); }); }))); Value E2_68621 = ({ const Value t158978 = get(self, NM(863), SITE(97609)); ({ const Value t158979[] = {o_68616, Value(1.0)}; invoke(t158978, NM(1428), SITE(97610), t158979, uint32_t(2)); }); }); double z_68622 = ({ double t158980 = G.OURS_289; (t158980 + (G.LANE_288 * at19_68620)); }); double far8_68623 = Jmin((num(add(get(E2_68621, NM(320), SITE(97611)), Value(0.2))) - 0.95), (z_68622 + 6.0)); Value gap3_68624 = made(SHAPE(1667), {o_68616, get(self, NM(753), SITE(97612)), ({ Value t158985 = get(self, NM(753), SITE(97613)); add(t158985, ({ const Value t158981[] = {Value(({ double t158984 = ({ double t158983 = ({ double t158982 = (less(get(get(T6_68619, NM(707), SITE(97614)), NM(126), SITE(97615)), Value(1.5), 0) ? ((z_68622 + far8_68623) / 2.0) : (z_68622 + 2.4)); (t158982 - G.OURS_289); }); (t158983 / G.LANE_288); }); (t158984 - num(get(self, NM(753), SITE(97616)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t158981, uint32_t(3)); })); }), add(({ Value t158987 = get(T6_68619, NM(507), SITE(97617)); add(t158987, Value((num(add(({ Value t158986 = add(g_68618, get(o_68616, NM(85), SITE(97618))); add(t158986, get(T6_68619, NM(85), SITE(97619))); }), Value(4.0))) / Jmax(3.0, num(rel_68617))))); }), Value(0.3))});
(void)({ const Value t158988 = gap3_68624; set(self, NM(359), t158988, SITE(97620)); t158988; });
(void)({ const double t158989 = at19_68620; set(o_68616, NM(3010), Value(t158989), SITE(97621)); t158989; });
(void)({ const Value t158990 = get(T6_68619, NM(1064), SITE(97622)); ({ const Value t158991[] = {o_68616, Value(at19_68620), Value(({ Value t158992 = get(gap3_68624, NM(1091), SITE(97623)); (num(t158992) - num(get(T6_68619, NM(507), SITE(97624)))); })), Value(true)}; invoke(t158990, NM(2222), SITE(97625), t158991, uint32_t(4)); }); });
(void)({ const double t158993 = 0.0; set(o_68616, NM(2153), Value(t158993), SITE(97626)); t158993; });
({ const Value t158994 = get(self, NM(1973), SITE(97627)); const Value t158996 = get(t158994, NM(359), SITE(97628)); const double t158997 = (num(t158996) + 1.0); set(t158994, NM(359), Value(t158997), SITE(97629)); t158997; });
(void)({ const double t158998 = 1.0; set(self, NM(2450), Value(t158998), SITE(97630)); t158998; });
(void)({ const Value t158999 = TX(296); set(self, NM(1294), t158999, SITE(97631)); t158999; });
(void)({ const Value t159000 = self; ({ const Value t159001[] = {o_68616, Value(G.LONG3_1710), TX(11853), Value(0.05)}; invoke(t159000, NM(2356), SITE(97632), t159001, uint32_t(4)); }); });
if (less(get(get(T6_68619, NM(707), SITE(97633)), NM(126), SITE(97634)), Value(1.5), 0)) {
{
for (Walk t159002(get(T6_68619, NM(117), SITE(97635))); t159002.next();) { Value e_68625 = t159002.now();
if ((((less(get(e_68625, NM(370), SITE(97636)), Value(0.0), 0) && !truthy(get(e_68625, NM(757), SITE(97637)))) && ({ Value t159003 = get(e_68625, NM(103), SITE(97638)); less(t159003, Value((num(get(T6_68619, NM(103), SITE(97639))) - 10.0)), 1); })) && ({ double t159008 = ({ Value t159004 = get(e_68625, NM(103), SITE(97640)); (num(t159004) - num(get(T6_68619, NM(103), SITE(97641)))); }); (t159008 < ({ Value t159007 = ({ Value t159005 = get(T6_68619, NM(296), SITE(97642)); add(t159005, get(e_68625, NM(296), SITE(97643))); }); (num(t159007) * (({ Value t159006 = get(gap3_68624, NM(1091), SITE(97644)); (num(t159006) - num(get(T6_68619, NM(507), SITE(97645)))); }) + 0.5)); })); }))) {
(void)({ const Value t159009 = get(T6_68619, NM(1064), SITE(97646)); ({ const Value t159010[] = {e_68625, Value((-0.32)), Value((({ Value t159011 = get(gap3_68624, NM(1091), SITE(97647)); (num(t159011) - num(get(T6_68619, NM(507), SITE(97648)))); }) + 0.3)), Value(true)}; invoke(t159009, NM(2222), SITE(97649), t159010, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// secs 54720
Value w10751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68873 = c[0]; Value miss_68874 = c[1]; 
return Value((less(get(o_68873, NM(296), SITE(98577)), Value(4.0), 0) ? ({ double t159865 = ({ Value t159864 = ({ const Value t159862 = self; ({ const Value t159863[] = {o_68873, miss_68874}; invoke(t159862, NM(563), SITE(98570), t159863, uint32_t(2)); }); }); (num(t159864) / Jmax(1.0, num(get(o_68873, NM(296), SITE(98571))))); }); Jmax(t159865, (2.0 * std::sqrt((num(miss_68874) / 0.5)))); }) : ({ double t159870 = ((num(({ const Value t159866 = get(get(get(self, NM(807), SITE(98572)), NM(1520), SITE(98573)), NM(863), SITE(98574)); ({ const Value t159867[] = {o_68873, Value((num(miss_68874) * G.LANE4_1825))}; invoke(t159866, NM(166), SITE(98575), t159867, uint32_t(2)); }); })) * 1.4) + 0.2); (t159870 + (less(miss_68874, Value(0.03), 1) ? ({ Value t159869 = ({ const Value t159868[] = {o_68873}; call(G.tailWay_1793, undefined, t159868, uint32_t(1)); }); (num(t159869) / num(get(o_68873, NM(296), SITE(98576)))); }) : 0.0)); })));
}
// drop 54906
Value w10763(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68960 = c[0]; 
if (less(get(o_68960, NM(3009), SITE(98909)), Value(1.0), 1)) {
{
(void)({ const Value t160179 = ({ 0.0; undefined; }); set(o_68960, NM(2222), t160179, SITE(98910)); t160179; });
(void)({ const double t160180 = 0.0; set(o_68960, NM(3007), Value(t160180), SITE(98911)); t160180; });
(void)({ const double t160181 = 1.2; set(o_68960, NM(1053), Value(t160181), SITE(98912)); t160181; });
(void)({ const bool t160182 = true; set(o_68960, NM(3087), Value(t160182), SITE(98913)); t160182; });
(void)({ const Value t160183 = ({ 0.0; undefined; }); set(o_68960, NM(3082), t160183, SITE(98914)); t160183; });
}
}
(void)({ const double t160184 = 0.0; set(o_68960, NM(3009), Value(t160184), SITE(98915)); t160184; });
(void)({ const Value t160185 = ({ 0.0; undefined; }); set(o_68960, NM(1145), t160185, SITE(98916)); t160185; });
return undefined;
}
// function 56331
Value w10855(const Call& c) { (void)c;   const Value o_69506 = c.fn->held_()[0]; const Value s2_69508 = c.fn->held_()[1]; const Value me_69519 = c.fn->held_()[2];  Value x_69539 = c[0]; 
return Value(((((!equal(x_69539, o_69506) && less(get(x_69539, NM(370), SITE(101457)), Value(0.0), 1)) && !truthy(get(x_69539, NM(757), SITE(101458)))) && ({ Value t162246 = get(x_69539, NM(103), SITE(101459)); less(t162246, get(o_69506, NM(103), SITE(101460)), 1); })) && ({ double t162248 = ({ Value t162247 = get(x_69539, NM(103), SITE(101461)); (num(t162247) - (num(get(x_69539, NM(85), SITE(101462))) / 2.0)); }); less(Value(t162248), add(s2_69508, me_69519), 0); })));
}
// clear 56370
Value w10857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69557 = c[0]; Value v_69558 = c[1]; 
Value l_69559 = get(self, NM(117), SITE(101550));
{ double i_69560 = (num(lengthOf(l_69559, SITE(101551))) - 1.0);
for (; (i_69560 >= 0.0); (i_69560 = (i_69560 - 1.0))) {
{
Value o_69561 = element(l_69559, i_69560); double d_69562 = (num(get(o_69561, NM(103), SITE(101552))) - num(s2_69557));
if (truthy(({ const Value t162328 = ({ const Value t162327 = ({ const bool t162326 = less(get(o_69561, NM(370), SITE(101553)), Value(0.0), 0); t162326 ? Value(t162326) : get(o_69561, NM(757), SITE(101554)); }); truthy(t162327) ? t162327 : Value(less(get(o_69561, NM(81), SITE(101555)), Value(0.4), 0)); }); truthy(t162328) ? t162328 : get(o_69561, NM(765), SITE(101556)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(1520), SITE(101557)), NM(220), SITE(101558))) && (d_69562 > (G.SIGHT_1858 + 20.0))) && less(v_69558, add(get(o_69561, NM(296), SITE(101559)), Value(2.0)), 1)) && ((d_69562 / (num(v_69558) - num(get(o_69561, NM(296), SITE(101560))))) < 6.0))) {
{
for (Walk t162329(l_69559); t162329.next();) { Value q2_69563 = t162329.now();
if (((((!equal(q2_69563, o_69561) && less(get(q2_69563, NM(370), SITE(101561)), Value(0.0), 1)) && less(get(q2_69563, NM(81), SITE(101562)), Value(0.5), 0)) && !truthy(get(q2_69563, NM(757), SITE(101563)))) && ({ double t162333 = std::fabs(({ Value t162330 = get(q2_69563, NM(103), SITE(101564)); (num(t162330) - num(get(o_69561, NM(103), SITE(101565)))); })); (t162333 < ({ double t162332 = ((num(({ Value t162331 = get(q2_69563, NM(85), SITE(101566)); add(t162331, get(o_69561, NM(85), SITE(101567))); })) / 2.0) + 12.0); (t162332 + ((num(v_69558) - num(get(o_69561, NM(296), SITE(101568)))) * 0.5)); })); }))) {
{
(void)({ const Value t162334 = l_69559; ({ const Value t162335[] = {Value(i_69560), Value(1.0)}; invoke(t162334, NM(540), SITE(101569), t162335, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t162336(l_69559); t162336.next();) { Value o_69564 = t162336.now();
{
(void)({ const double t162337 = 0.0; set(o_69564, NM(2), Value(t162337), SITE(101570)); t162337; });
if (truthy(({ const Value t162339 = ({ const bool t162338 = less(get(o_69564, NM(370), SITE(101571)), Value(0.0), 0); t162338 ? Value(t162338) : get(o_69564, NM(757), SITE(101572)); }); truthy(t162339) ? t162339 : Value(less(get(o_69564, NM(81), SITE(101573)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(143), SITE(101574)), Value(0.6), 1) || less(get(self, NM(1322), SITE(101575)), Value(7.0), 1))) {
{
if ((((less(get(o_69564, NM(103), SITE(101576)), s2_69557, 1) && less(get(self, NM(143), SITE(101577)), Value(0.6), 1)) && less(v_69558, get(o_69564, NM(296), SITE(101578)), 1)) && (({ double t162340 = (num(get(o_69564, NM(103), SITE(101579))) - num(s2_69557)); (t162340 / (num(v_69558) - num(get(o_69564, NM(296), SITE(101580))))); }) < 6.0))) {
(void)({ const double t162341 = 5.0; set(o_69564, NM(2), Value(t162341), SITE(101581)); t162341; });
}
continue;
}
}
double d_69565 = (num(get(o_69564, NM(103), SITE(101582))) - num(s2_69557));
if ((((d_69565 > 0.0) && less(v_69558, get(o_69564, NM(296), SITE(101583)), 1)) && ((d_69565 / (num(v_69558) - num(get(o_69564, NM(296), SITE(101584))))) < 6.0))) {
(void)({ const double t162342 = 5.0; set(o_69564, NM(2), Value(t162342), SITE(101585)); t162342; });
} else {
if (((std::fabs(d_69565) < ((num(({ Value t162343 = get(o_69564, NM(85), SITE(101586)); add(t162343, get(self, NM(85), SITE(101587))); })) / 2.0) + 9.0)) && ({ Value t162344 = get(o_69564, NM(2707), SITE(101588)); equal(t162344, ({ 0.0; undefined; })); }))) {
(void)({ const double t162348 = (((((d_69565 > 0.0) || ({ Value t162345 = get(o_69564, NM(296), SITE(101589)); less(t162345, add(v_69558, Value(4.0)), 1); })) && ({ Value t162346 = get(o_69564, NM(440), SITE(101590)); less(t162346, add(v_69558, Value(3.0)), 1); })) && ({ Value t162347 = get(o_69564, NM(2537), SITE(101591)); less(t162347, Value((num(v_69558) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_69564, NM(2), Value(t162348), SITE(101592)); t162348; });
}
}
}
}
return undefined;
}
// lost 56926
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_69629 = c[0]; 
return ({ const Value t162447[] = {Value(((0.72 - num(paint4_69629)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_264, undefined, t162447, uint32_t(3)); });
}
// someLane 57085
double f10925(Value X_69811, Value u_69812, Value w_69750) { Globals& G = *now_; 
const Value t162856 = listOf(f10924(X_69811, w_69750)); Value n3_69813 = element(t162856, 0.0); Value m3_69814 = element(t162856, 1.0); Value q2_69815 = element(t162856, 2.0); double k_69816 = ((num(u_69812) * num(({ Value t162857 = add(n3_69813, m3_69814); add(t162857, Value((0.7 * num(n3_69813)))); }))) - 0.7);
return (((k_69816 < 0.0) || (k_69816 < 1.0)) ? 0.0 : (less(Value(k_69816), n3_69813, 0) ? ({ double t162859 = G.LANE_288; (t162859 * num(({ const Value t162858[] = {Value(k_69816)}; call(G.floor_1910, undefined, t162858, uint32_t(1)); }))); }) : ({ double t162865 = ({ Value t162861 = ({ const Value t162860[] = {q2_69815}; call(G.base_295, undefined, t162860, uint32_t(1)); }); (num(t162861) - G.OURS_289); }); (t162865 + ({ double t162864 = G.LANE_288; (t162864 * num(({ const Value t162862[] = {Value((num(m3_69814) - 1.0)), ({ const Value t162863[] = {Value((k_69816 - num(n3_69813)))}; call(G.floor_1910, undefined, t162863, uint32_t(1)); })}; call(G.min3_1912, undefined, t162862, uint32_t(2)); }))); })); })));
}
Value w10925(const Call& c) { (void)c; const Value w_69750 = c.fn->held_()[0]; return Value(f10925(c[0], c[1], w_69750)); }
// function 57290
Value w10954(const Call& c) { (void)c;   const Value b_70031 = c.fn->held_()[0]; const Value c2_70023 = c.fn->held_()[1]; Box* i_70029 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_70025 = num(c.fn->held_()[3]);  Value v_70033 = c[0]; Value k_70034 = c[1]; 
return Value(({ double t163192 = (num(add(v_70033, element(b_70031, k_70034))) / 2.0); (t163192 + (0.055 * ({ double t163191 = ({ Value t163190 = add(v_70033, element(b_70031, k_70034)); (num(t163190) - num(element(element(c2_70023, Jmod((num(add(i_70029->v, Value(n3_70025))) - 1.0), n3_70025)), k_70034))); }); (t163191 - num(element(element(c2_70023, Jmod(num(add(i_70029->v, Value(2.0))), n3_70025)), k_70034))); }))); }));
}
// fan 57521
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value t_70247 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t163565[] = {Value((num(t_70247) * 13.0))}; call(G.sin4_1932, undefined, t163565, uint32_t(1)); })))))}), G.E_1946, Value((-0.04)), Value((-0.12))});
}
// curveTo 60000
Value w11143(const Call& c) { (void)c;     Value c2_70483 = c[0]; Value a2_70484 = c[1]; Value b_70485 = c[2]; Value d_70486 = c[3]; 
return ({ const Value t163959 = c2_70483; ({ Arr* t163960 = array(3); t163960->push(a2_70484); t163960->push(b_70485); spread(t163960, d_70486); const Value t163960r = invoke(t163959, NM(327), SITE(102208), t163960->a, uint32_t(t163960->n)); keep(t163960); t163960r; }); });
}
// function 61758
Value w11195(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_70655 = c.fn->held_()[0]; const Value x12_70657 = c.fn->held_()[1];  Value p_70664 = c[0]; Value q2_70665 = c[1]; 
return Value(({ double t164284 = ({ Value t164282 = ({ Value t164280 = ({ const Value t164278[] = {Value((num(x02_70655) - num(p_70664)))}; call(G.abs6_2073, undefined, t164278, uint32_t(1)); }); add(t164280, ({ const Value t164279[] = {Value((num(x12_70657) - num(p_70664)))}; call(G.abs6_2073, undefined, t164279, uint32_t(1)); })); }); (num(t164282) - num(({ const Value t164281[] = {Value((num(x02_70655) - num(q2_70665)))}; call(G.abs6_2073, undefined, t164281, uint32_t(1)); }))); }); (t164284 - num(({ const Value t164283[] = {Value((num(x12_70657) - num(q2_70665)))}; call(G.abs6_2073, undefined, t164283, uint32_t(1)); }))); }));
}
// inside13 61881
Value f11216(Value S44_70710, Value k_70713) { 
return lengthOf(({ const Value t164512 = get(S44_70710, NM(117), SITE(102623)); ({ const Value t164513[] = {Value(function(w11217, "", 1, {k_70713}, 2))}; invoke(t164512, NM(70), SITE(102624), t164513, uint32_t(1)); }); }), SITE(102625));
}
// rear 63513
Value w11328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71290 = c[0]; Value i_71291 = c[1]; Value m3_71292 = c[2]; 
double x_71293 = ({ Value t166525 = get(g_71290, NM(103), SITE(104073)); (num(t166525) - (({ double t166524 = std::cos(num(get(g_71290, NM(857), SITE(104074)))); (t166524 * num(add(get(g_71290, NM(85), SITE(104075)), m3_71292))); }) / 2.0)); }); Value y_71294 = ({ const Value t166526[] = {Value((x_71293 - num(get(i_71291, NM(103), SITE(104076))))), Value(({ Value t166528 = get(g_71290, NM(442), SITE(104077)); (num(t166528) - (({ double t166527 = std::sin(num(get(g_71290, NM(857), SITE(104078)))); (t166527 * num(add(get(g_71290, NM(85), SITE(104079)), m3_71292))); }) / 2.0)); }))}; call(G.lat_1751, undefined, t166526, uint32_t(2)); });
return ({ const Value t166529[] = {Value(x_71293), y_71294, m3_71292, ({ const Value t166530[] = {g_71290}; call(G.width_1758, undefined, t166530, uint32_t(1)); }), get(g_71290, NM(857), SITE(104080))}; call(G.box8_1759, undefined, t166529, uint32_t(5)); });
}
// deep4 70722
Value f11648(Value a2_72287, Value c2_72288, Value P15_72270, Value b_72284) { Globals& G = *now_; 
double X_72289 = ({ Value t170964 = add(a2_72287, P15_72270); (num(t170964) - num(get(b_72284, NM(7), SITE(107617)))); }); double Y_72290 = ({ double t170965 = (30.0 - num(c2_72288)); (t170965 - num(get(b_72284, NM(8), SITE(107618)))); });
return ({ const Value t170966[] = {Value(({ Value t170969 = ({ const Value t170967[] = {Value(({ double t170968 = (X_72289 * num(get(b_72284, NM(186), SITE(107619)))); (t170968 + (Y_72290 * num(get(b_72284, NM(103), SITE(107620))))); }))}; call(G.abs8_2214, undefined, t170967, uint32_t(1)); }); (num(t170969) - num(get(b_72284, NM(60), SITE(107621)))); })), Value(({ Value t170972 = ({ const Value t170970[] = {Value(({ double t170971 = (Y_72290 * num(get(b_72284, NM(186), SITE(107622)))); (t170971 - (X_72289 * num(get(b_72284, NM(103), SITE(107623))))); }))}; call(G.abs8_2214, undefined, t170970, uint32_t(1)); }); (num(t170972) - num(get(b_72284, NM(129), SITE(107624)))); }))}; call(G.max9_2213, undefined, t170966, uint32_t(2)); });
}
// function 70777
Value w11655(const Call& c) { (void)c;   Box* z0_72298 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_72300 = c.fn->held_()[1];  const Value t171082 = listOf(c[0]); Value z2_72329 = element(t171082, 0.0); 
return Value((({ double t171083 = (num(z2_72329) - num(z0_72298->v)); (t171083 * (num(z2_72329) - num(z1_72300))); }) < 0.0));
}
// outside 70833
Value w11675(const Call& c) { (void)c;     Value K2_72373 = c[0]; Value a2_72374 = c[1]; 
return Value(((equal(get(get(get(K2_72373, NM(515), SITE(107795)), NM(104), SITE(107796)), NM(80), SITE(107797)), TX(191)) && !truthy(get(a2_72374, NM(638), SITE(107798)))) && !truthy(({ Value t171195; t171195 = ({ const Value t171197 = ({ const Value t171196 = get(K2_72373, NM(1093), SITE(107799)); if (t171196.none()) goto L171194; get(t171196, NM(219), SITE(107800)); }); if (t171197.none()) goto L171194; get(t171197, NM(732), SITE(107801)); }); L171194: t171195; }))));
}
// basin 71092
Value w11718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72661 = c[0]; Value a2_72662 = c[1]; Value x_72663 = c[2]; Value y_72664 = c[3]; Value m3_72665 = c[4]; Value t_72666 = c[5]; Value line10_72667 = c[6]; 
return ({ const Value t171542 = ({ const Value t171541[] = {K2_72661, a2_72662, x_72663, y_72664, m3_72665, line10_72667}; call(G.pen2_2236, undefined, t171541, uint32_t(6)); }); ({ const Value t171543[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t171544[] = {TX(1696)}; call(t_72666, undefined, t171544, uint32_t(1)); })}; invoke(t171542, NM(509), SITE(107956), t171543, uint32_t(2)); }); });
}
// draw 71435
Value w11762(const Call& c) { (void)c;   const Value K2_72977 = c.fn->held_()[0]; const Value g_72978 = c.fn->held_()[1];   
return f1940(K2_72977, g_72978);
}
// begin 72542
Value w11789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_73117 = c[0]; 
Value w_73118 = get(self, NM(4), SITE(108762)); Value e_73120 = made(SHAPE(1818), {get(self, NM(65), SITE(108763)), ({ const Value t172692 = get(self, NM(504), SITE(108764)); truthy(t172692) ? t172692 : made(SHAPE(1819), {Value(0.0)}); }), get(self, NM(560), SITE(108765))}); Value l_73121 = ({ const Value t172694 = ({ Value t172693 = get(get(w_73118, NM(104), SITE(108766)), NM(3008), SITE(108767)); element(t172693, get(p_73117, NM(623), SITE(108768))); }); ({ const Value t172695[] = {Value(function(w11791, "", 1, {e_73120}, 2))}; invoke(t172694, NM(70), SITE(108769), t172695, uint32_t(1)); }); }); Value sum5_73122 = ({ const Value t172696 = l_73121; ({ const Value t172697[] = {Value(function(w11792, "", 2, {}, 2)), Value(0.0)}; invoke(t172696, NM(132), SITE(108770), t172697, uint32_t(2)); }); });
if (!truthy(sum5_73122)) {
return null;
}
double r4_73123 = (num(f11790(0.0, MISSING, w_73118, p_73117)) * num(sum5_73122)); Value k_73124 = element(({ const Value t172698 = l_73121; ({ const Value t172699[] = {Value((-1.0))}; invoke(t172698, NM(81), SITE(108771), t172699, uint32_t(1)); }); }), 0.0);
for (Walk t172700(l_73121); t172700.next();) { Value q2_73135 = t172700.now();
if (((r4_73123 = ({ double t172701 = r4_73123; (t172701 - num(element(q2_73135, 1.0))); })) < 0.0)) {
{
(void)(k_73124 = element(q2_73135, 0.0));
break;
}
}
}
Value K2_73125 = ({ const Value t172703 = ({ Value t172702 = G.KIND9_2267; element(t172702, k_73124); }); truthy(t172703) ? t172703 : get(G.KIND9_2267, NM(3172), SITE(108772)); }); double n3_73126 = double(i32(num(({ Value t172706 = element(get(K2_73125, NM(126), SITE(108773)), 0.0); add(t172706, Value(({ Value t172705 = f11790(1.0, MISSING, w_73118, p_73117); (num(t172705) * (({ Value t172704 = element(get(K2_73125, NM(126), SITE(108774)), 1.0); (num(t172704) - num(element(get(K2_73125, NM(126), SITE(108775)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from4_73127 = (less(f11790(2.0, MISSING, w_73118, p_73117), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_73128 = ({ Obj* t172707 = object(9); copyInto(t172707, p_73117); t172707->put(NM(152), k_73124); t172707->put(NM(1204), K2_73125); t172707->put(NM(126), Value(n3_73126)); t172707->put(NM(123), Value(from4_73127)); t172707->put(NM(174), Value(0.0)); t172707->put(NM(2227), Value(0.0)); t172707->put(NM(2226), Value(false)); t172707->put(NM(117), Value(array())); Value{t172707}; }); double wide4_73129 = Jmin(20.0, (n3_73126 * num(get(K2_73125, NM(359), SITE(108776)))));
(void)({ const double t172708 = ((wide4_73129 / 2.0) + 2.0); set(g_73128, NM(295), Value(t172708), SITE(108777)); t172708; });
{ double j_73136 = 0.0;
for (; (j_73136 < n3_73126); (j_73136 = (j_73136 + 1.0))) {
{
Value small11_73137 = ({ const Value t172711 = ({ const Value t172710 = get(K2_73125, NM(1065), SITE(108778)); !truthy(t172710) ? t172710 : Value((n3_73126 > 2.0)); }); !truthy(t172711) ? t172711 : Value(((j_73136 == 1.0) || (j_73136 == 4.0))); }); double z0_73138 = ((from4_73127 > 0.0) ? (39.5 + (5.0 * num(f11790(3.0, j_73136, w_73118, p_73117)))) : (26.0 - (1.6 * num(f11790(3.0, j_73136, w_73118, p_73117))))); double post2_73139 = ((Jmod(j_73136, 5.0) == 4.0) ? z0_73138 : (28.6 + (6.6 * Jmod(num(({ double t172712 = (j_73136 * 0.618); add(Value(t172712), f11790(4.0, MISSING, w_73118, p_73117)); })), 1.0)))); double out10_73140 = (41.5 + (6.0 * num(f11790(5.0, j_73136, w_73118, p_73117)))); Value base11_73141 = (truthy(small11_73137) ? get(K2_73125, NM(1065), SITE(108779)) : k_73124);
(void)({ const Value t172713 = get(g_73128, NM(117), SITE(108780)); ({ const Value t172714[] = {made(SHAPE(1820), {Value(j_73136), base11_73141, ({ Value t172717 = ({ Value t172715 = get(p_73117, NM(103), SITE(108781)); add(t172715, Value(((((j_73136 + 0.5) / n3_73126) - 0.5) * wide4_73129))); }); add(t172717, Value((({ double t172716 = (num(f11790(6.0, j_73136, w_73118, p_73117)) - 0.5); (t172716 * num(get(K2_73125, NM(359), SITE(108782)))); }) * 0.6))); }), Value(z0_73138), Value(post2_73139), Value(out10_73140), Value((less(f11790(7.0, j_73136, w_73118, p_73117), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f11790(8.0, j_73136, w_73118, p_73117)))), Value((1.0 + (5.5 * num(f11790(9.0, j_73136, w_73118, p_73117))))), Value(({ double t172719 = ({ double t172718 = (3.0 + ((11.0 * j_73136) / n3_73126)); (t172718 + (2.0 * num(f11790(10.0, j_73136, w_73118, p_73117)))); }); (t172719 * num(get(K2_73125, NM(1005), SITE(108783)))); })), f11790(11.0, j_73136, w_73118, p_73117), Value((0.92 + (0.14 * num(f11790(12.0, j_73136, w_73118, p_73117))))), f11790(13.0, MISSING, w_73118, p_73117), Value(0.0), TX(11856), Value(0.0)})}; invoke(t172713, NM(2), SITE(108784), t172714, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_73125, NM(400), SITE(108785)))) {
(void)({ const Value t172721 = made(SHAPE(1821), {Value((({ Value t172720 = get(p_73117, NM(103), SITE(108786)); (num(t172720) - num(get(g_73128, NM(295), SITE(108787)))); }) - 0.5)), Value(((from4_73127 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_73117, NM(126), SITE(108788))}); set(g_73128, NM(1785), t172721, SITE(108789)); t172721; });
}
return g_73128;
}
// turbo 72975
Value w11878(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_2452;
}
// show 74642
Value w11991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73937 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_74069 = c[0]; Value d_74070 = c[1]; 
if (truthy(get(d_74070, NM(1257), SITE(109762)))) {
{
if (!truthy(get(q2_74069, NM(1398), SITE(109763)))) {
{
Value e_74071 = ({ Value t174421 = get(q2_74069, NM(879), SITE(109764)); Value t174422 = get(q2_74069, NM(1261), SITE(109765)); Value t174423 = get(q2_74069, NM(923), SITE(109766)); f1990(t174421, t174422, t174423, get(q2_74069, NM(127), SITE(109767))); });
(void)({ const Value t174424 = get(e_74071, NM(923), SITE(109768)); set(q2_74069, NM(923), t174424, SITE(109769)); t174424; });
(void)({ const Value t174425 = get(e_74071, NM(127), SITE(109770)); set(q2_74069, NM(127), t174425, SITE(109771)); t174425; });
}
}
(void)({ const Value t174426 = get(q2_74069, NM(127), SITE(109772)); ({ const Value t174427[] = {get(d_74070, NM(1257), SITE(109773)), Value(0.0), Value(0.0)}; invoke(t174426, NM(243), SITE(109774), t174427, uint32_t(3)); }); });
}
}
if (truthy(get(q2_74069, NM(1398), SITE(109775)))) {
{
(void)({ const bool t174428 = false; set(q2_74069, NM(1398), Value(t174428), SITE(109776)); t174428; });
(void)({ const Value t174429 = (truthy(get(_Heaven_73937->v, NM(1164), SITE(109778))) ? Value((-9.0)) : get(self, NM(507), SITE(109777))); set(q2_74069, NM(1324), t174429, SITE(109779)); t174429; });
}
}
(void)({ const Value t174430 = get(d_74070, NM(126), SITE(109780)); set(q2_74069, NM(126), t174430, SITE(109781)); t174430; });
(void)({ const Value t174431 = get(self, NM(126), SITE(109782)); set(q2_74069, NM(81), t174431, SITE(109783)); t174431; });
(void)({ const Value t174432 = get(self, NM(507), SITE(109784)); set(q2_74069, NM(3185), t174432, SITE(109785)); t174432; });
(void)({ const Value t174433 = get(d_74070, NM(125), SITE(109786)); set(q2_74069, NM(125), t174433, SITE(109787)); t174433; });
if (truthy(({ const bool t174434 = less(get(d_74070, NM(125), SITE(109788)), Value(1.0), 3); !t174434 ? Value(t174434) : get(q2_74069, NM(129), SITE(109789)); }))) {
{
(void)({ const Value t174435 = get(q2_74069, NM(129), SITE(109790)); set(q2_74069, NM(60), t174435, SITE(109791)); t174435; });
(void)({ const Value t174436 = null; set(q2_74069, NM(129), t174436, SITE(109792)); t174436; });
(void)({ const Value t174437 = get(q2_74069, NM(3183), SITE(109793)); set(q2_74069, NM(628), t174437, SITE(109794)); t174437; });
(void)({ const double t174438 = 0.0; set(q2_74069, NM(125), Value(t174438), SITE(109795)); t174438; });
({ const Value t174439 = q2_74069; const Value t174441 = get(t174439, NM(2875), SITE(109796)); const double t174442 = (num(t174441) + 1.0); set(t174439, NM(2875), Value(t174442), SITE(109797)); t174442; });
(void)({ const Value t174443 = self; const Value t174445 = get(t174443, NM(1576), SITE(109798)); const double t174446 = (num(t174445) - ({ Value t174447 = get(q2_74069, NM(879), SITE(109799)); (num(t174447) * num(get(q2_74069, NM(1261), SITE(109800)))); })); set(t174443, NM(1576), Value(t174446), SITE(109801)); t174446; });
}
}
return undefined;
}
// edge8 75724
double f12039(double dir_74360, Value w_74345, Box* d_74347, Value top3_74348) { 
double x_74361 = 0.0;
while (((x_74361 < 110.0) && less(({ const Value t175483 = w_74345; ({ const Value t175484[] = {({ Value t175485 = get(d_74347->v, NM(103), SITE(110742)); add(t175485, Value((dir_74360 * x_74361))); })}; invoke(t175483, NM(42), SITE(110743), t175484, uint32_t(1)); }); }), top3_74348, 0))) {
(void)(x_74361 = (x_74361 + 2.0));
}
return x_74361;
}
// when 75926
Value w12049(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74398 = c[0]; 
return Value(({ Value t175605 = ({ const Value t175603[] = {get(q2_74398, NM(268), SITE(110832)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t175603, uint32_t(3)); }); (num(t175605) * (1.0 - num(({ const Value t175604[] = {get(q2_74398, NM(268), SITE(110833)), Value(0.7), Value(0.9)}; call(G.ease_267, undefined, t175604, uint32_t(3)); })))); }));
}
// function 76503
Value w12103(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74584 = c.fn->held_()[0]; const double side8_74602 = num(c.fn->held_()[1]); const Value st6_74592 = c.fn->held_()[2]; const Value time_74587 = c.fn->held_()[3]; const Value P15_74589 = c.fn->held_()[4]; const Value snow2_74600 = c.fn->held_()[5];   
(void)({ const Value t176475 = c2_74584; ({ const Value t176476[] = {Value(({ double t176478 = ((side8_74602 * 0.35) * num(({ const Value t176477[] = {st6_74592, Value(0.42), Value(0.55)}; call(G.ease_267, undefined, t176477, uint32_t(3)); }))); (t176478 * std::fabs(std::sin((num(time_74587) * 2.2)))); }))}; invoke(t176475, NM(279), SITE(111473), t176476, uint32_t(1)); }); });
(void)({ const Value t176479 = c2_74584; invoke(t176479, NM(119), SITE(111474), nullptr, uint32_t(0)); });
for (Walk t176480(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t176480.next();) { Value X_74626 = t176480.now();
{
(void)({ const Value t176481 = c2_74584; ({ const Value t176482[] = {X_74626, Value(0.0)}; invoke(t176481, NM(326), SITE(111475), t176482, uint32_t(2)); }); });
(void)({ const Value t176483 = c2_74584; ({ const Value t176484[] = {Value((num(X_74626) * 0.95)), Value(0.82)}; invoke(t176483, NM(276), SITE(111476), t176484, uint32_t(2)); }); });
}
}
(void)({ const Value t176485 = c2_74584; invoke(t176485, NM(291), SITE(111477), nullptr, uint32_t(0)); });
(void)({ const Value t176487 = ({ const Value t176486[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74589, undefined, t176486, uint32_t(1)); }); set(c2_74584, NM(27), t176487, SITE(111478)); t176487; });
(void)({ const Value t176488 = c2_74584; invoke(t176488, NM(119), SITE(111479), nullptr, uint32_t(0)); });
(void)({ const Value t176489 = c2_74584; ({ const Value t176490[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_2404)}; invoke(t176489, NM(324), SITE(111480), t176490, uint32_t(7)); }); });
(void)({ const Value t176491 = c2_74584; invoke(t176491, NM(204), SITE(111481), nullptr, uint32_t(0)); });
(void)({ const Value t176492 = snow2_74600; set(c2_74584, NM(27), t176492, SITE(111482)); t176492; });
(void)({ const Value t176493 = c2_74584; invoke(t176493, NM(204), SITE(111483), nullptr, uint32_t(0)); });
(void)({ const Value t176494 = c2_74584; invoke(t176494, NM(291), SITE(111484), nullptr, uint32_t(0)); });
return undefined;
}
// can 78420
Value w12263(const Call& c) { (void)c;     Value p_75978 = c[0]; Value t179225 = c[1]; if (t179225.undef()) t179225 = TX(12129); Value c2_75979 = t179225; 
(void)({ const Value t179226 = p_75978; ({ const Value t179227[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_75979, Value(1.0), Value(0.01)}; invoke(t179226, NM(61), SITE(113678), t179227, uint32_t(7)); }); });
(void)({ const Value t179228 = p_75978; ({ const Value t179229[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1867), Value(0.0)}; invoke(t179228, NM(61), SITE(113679), t179229, uint32_t(6)); }); });
return undefined;
}
// plume 79747
Value w12401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76417 = c[0]; Value X_76418 = c[1]; Value z_76419 = c[2]; Value v_76420 = c[3]; Value ds_76421 = c[4]; Value much2_76422 = c[5]; Value col_76423 = c[6]; Value dir_76424 = c[7]; Value wide4_76425 = c[8]; Value first4_76426 = c[9]; 
Value rnd5_76427 = get(self, NM(1391), SITE(114181)); double a2_76428 = std::fabs(num(v_76420)); double q2_76429 = (num(({ const Value t180201[] = {Value(((a2_76428 - 2.0) / 13.0))}; call(G.clamp11_2547, undefined, t180201, uint32_t(1)); })) * num(much2_76422)); Value e_76430 = ({ const Value t180204 = ({ const Value t180202 = get(self, NM(3025), SITE(114182)); ({ const Value t180203[] = {add(TX(2594), who3_76417)}; invoke(t180202, NM(75), SITE(114183), t180203, uint32_t(1)); }); }); truthy(t180204) ? t180204 : listed({call(rnd5_76427, undefined, nullptr, uint32_t(0)), call(rnd5_76427, undefined, nullptr, uint32_t(0))}); });
if ((q2_76429 <= 0.0)) {
return undefined;
}
(void)({ const Value t180205 = e_76430; const Value t180206 = Value(0.0); const Value t180207 = element(t180205, t180206); const Value t180208 = add(t180207, Value(((3.2 * num(ds_76421)) * q2_76429))); put(t180205, t180206, t180208); t180208; });
(void)({ const Value t180209 = e_76430; const Value t180210 = Value(1.0); const Value t180211 = element(t180209, t180210); const Value t180212 = add(t180211, Value((((0.42 + (6.0 / Jmax(12.0, a2_76428))) * num(ds_76421)) * q2_76429))); put(t180209, t180210, t180212); t180212; });
(void)({ const Value t180213 = get(self, NM(3025), SITE(114184)); ({ const Value t180214[] = {add(TX(2594), who3_76417), e_76430}; invoke(t180213, NM(76), SITE(114185), t180214, uint32_t(2)); }); });
Value put7_76432 = Value(function(w12403, "put7", 1, {X_76418, dir_76424, rnd5_76427, ds_76421, col_76423, self}, 2));
{ double n3_76436 = f12402(0.0, e_76430, rnd5_76427);
for (; (({ const double t180216 = n3_76436; n3_76436 = (t180216 - 1.0); t180216; }) > 0.0); ) {
(void)({ const Value t180217[] = {made(SHAPE(1879), {add(z_76419, Value(({ double t180218 = ((less(call(rnd5_76427, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76425)); (t180218 * (0.8 + (0.5 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76420) * (0.1 + (0.25 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0))))))), Value(({ double t180220 = (0.5 + (0.9 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0))))); (t180220 * num(({ const Value t180219[] = {Value((a2_76428 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp11_2547, undefined, t180219, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_76428)) * (0.7 + (0.5 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_76428)), Value(1.6)})}; call(put7_76432, undefined, t180217, uint32_t(1)); });
} }
if (!truthy(first4_76426)) {
{ double n3_76437 = f12402(1.0, e_76430, rnd5_76427);
for (; (({ const double t180222 = n3_76437; n3_76437 = (t180222 - 1.0); t180222; }) > 0.0); ) {
(void)({ const Value t180223[] = {made(SHAPE(1879), {add(z_76419, Value((((num(call(rnd5_76427, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_76425)) * 2.4))), Value((num(v_76420) * (0.12 + (0.2 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_76428)), Value((2.0 + (1.2 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0))))))})}; call(put7_76432, undefined, t180223, uint32_t(1)); });
} }
}
return undefined;
}
// baseOf 80033
Value w12436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76718 = c[0]; Value a2_76719 = c[1]; Value b_76720 = c[2]; 
Value l_76721 = ({ const Value t180798 = ({ const Value t180797[] = {get(K2_76718, NM(515), SITE(114658))}; call(G.ageOf_1930, undefined, t180797, uint32_t(1)); }); ({ const Value t180799[] = {a2_76719, b_76720}; invoke(t180798, NM(578), SITE(114659), t180799, uint32_t(2)); }); }); Value q2_76722 = ({ const Value t180800 = l_76721; ({ const Value t180801[] = {Value(function(w12437, "", 2, {}, 2))}; invoke(t180800, NM(132), SITE(114660), t180801, uint32_t(1)); }); });
(void)({ Value t180803 = G.R0_2567; ({ const Value t180802 = get(q2_76722, NM(152), SITE(114661)); set(t180803, NM(152), t180802, SITE(114662)); t180802; }); });
return ({ const Value t180804[] = {K2_76718, get(get(q2_76722, NM(152), SITE(114663)), NM(168), SITE(114664))}; call(G.tarCol_2563, undefined, t180804, uint32_t(2)); });
}
// function 82007
Value w12530(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77241 = c.fn->held_()[0];  const Value t181909 = listOf(c[0]); Value x_77248 = element(t181909, 0.0); Value y_77249 = element(t181909, 1.0); Value i_77250 = c[1]; 
return listed({Value((num(x_77248) * 0.9)), Value(({ double t181911 = (num(y_77249) - 0.16); (t181911 - (0.1 * num(({ const Value t181910[] = {s2_77241, add(Value(30.0), i_77250)}; call(G.hash_268, undefined, t181910, uint32_t(2)); })))); }))});
}
// afloat2 87170
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77425 = c[0]; Value i_77426 = c[1]; Value T6_77427 = c[2]; Value v_77428 = c[3]; Value way4_77429 = c[4]; Value t182244 = c[5]; if (t182244.undef()) t182244 = get(i_77426, NM(522), SITE(115504)); Value z_77430 = t182244; 
Value R6_77431 = ({ const Value t182245[] = {K2_77425}; call(G.river3_2717, undefined, t182245, uint32_t(1)); });
if (!truthy(R6_77431)) {
return null;
}
double dir_77432 = (less(({ const Value t182246 = T6_77427; ({ const Value t182247[] = {Value(2.0)}; invoke(t182246, NM(61), SITE(115505), t182247, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_77433 = ({ Value t182251 = get(i_77426, NM(103), SITE(115506)); add(t182251, (truthy(v_77428) ? ({ const Value t182248[] = {K2_77425, way4_77429, v_77428, ({ const Value t182249 = T6_77427; ({ const Value t182250[] = {Value(3.0)}; invoke(t182249, NM(61), SITE(115507), t182250, uint32_t(1)); }); }), Value(dir_77432)}; call(G.run3_1037, undefined, t182248, uint32_t(5)); }) : Value(0.0))); }); Value deep4_77434 = ({ const Value t182252[] = {Value(({ Value t182255 = get(R6_77431, NM(677), SITE(115508)); (num(t182255) - num(({ const Value t182253 = get(K2_77425, NM(104), SITE(115509)); ({ const Value t182254[] = {x_77433, z_77430}; invoke(t182253, NM(81), SITE(115510), t182254, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t182252, uint32_t(3)); }); double m3_77435 = ({ Value t182256 = get(K2_77425, NM(116), SITE(115511)); (num(t182256) / num(add(z_77430, get(K2_77425, NM(517), SITE(115512))))); }); Value X_77436 = ({ const Value t182257 = K2_77425; ({ const Value t182258[] = {x_77433, z_77430}; invoke(t182257, NM(523), SITE(115513), t182258, uint32_t(2)); }); });
if (less(deep4_77434, Value(0.03), 0)) {
return null;
}
(void)({ const Value t182259 = get(K2_77425, NM(186), SITE(115514)); const Value t182261 = get(t182259, NM(30), SITE(115515)); const double t182262 = (num(t182261) * num(deep4_77434)); set(t182259, NM(30), Value(t182262), SITE(115516)); t182262; });
return made(SHAPE(1888), {Value(dir_77432), X_77436, Value(m3_77435), ({ Obj* t182263 = object(4); copyInto(t182263, T6_77427); t182263->put(NM(481), X_77436); t182263->put(NM(8), ({ const Value t182264 = K2_77425; ({ const Value t182265[] = {get(R6_77431, NM(677), SITE(115517)), z_77430}; invoke(t182264, NM(524), SITE(115518), t182265, uint32_t(2)); }); })); t182263->put(NM(302), Value(m3_77435)); Value{t182263}; })});
}
// milkbench 89335
Value w12801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78692 = c[0]; Value q2_78693 = c[1]; Value T6_78694 = c[2]; 
Value P15_78695 = f419(K2_78692, T6_78694, undefined);
(void)({ const Value t185274 = P15_78695; ({ const Value t185275[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t185274, NM(488), SITE(117372), t185275, uint32_t(5)); }); });
(void)({ const Value t185276 = P15_78695; ({ const Value t185277[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_78695, NM(190), SITE(117373)), Value(1.2)}; invoke(t185276, NM(210), SITE(117374), t185277, uint32_t(3)); }); });
{ double e_78696 = 0.0;
for (; (e_78696 < 3.0); (e_78696 = (e_78696 + 1.0))) {
{
(void)({ const Value t185279 = P15_78695; ({ const Value t185280[] = {Value(((-1.4) + (e_78696 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t185279, NM(496), SITE(117375), t185280, uint32_t(5)); }); });
(void)({ const Value t185281 = P15_78695; ({ const Value t185282[] = {Value(((-1.27) + (e_78696 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t185281, NM(488), SITE(117376), t185282, uint32_t(5)); }); });
}
} }
(void)({ const Value t185283 = P15_78695; ({ const Value t185284[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t185283, NM(488), SITE(117377), t185284, uint32_t(5)); }); });
(void)({ const Value t185285[] = {P15_78695, TX(12475), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2822, undefined, t185285, uint32_t(7)); });
return undefined;
}
// cold 89543
Value w12823(const Call& c) { (void)c;     Value e_78813 = c[0]; 
return Value(less(get(e_78813, NM(559), SITE(117554)), Value(0.5), 1));
}
// room 89855
Value w12846(const Call& c) { (void)c;      
return made(SHAPE(1922), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(28)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// pad3 90118
Value f12884(double x_79043, double y_79044, double a2_79045, double r4_79046, double deep4_79047, Value m3_79041, Value s2_79040) { Globals& G = *now_; 
Value l_79048 = Value(array()); double cx_79049 = (x_79043 + (std::sin(a2_79045) * r4_79046)); double cy_79050 = (y_79044 + (std::cos(a2_79045) * r4_79046));
{ double e_79051 = 0.0;
for (; (e_79051 < 8.0); (e_79051 = (e_79051 + 1.0))) {
{
double t_79052 = ({ double t186003 = (e_79051 / 8.0); (t186003 * G.TAU36_2841); });
(void)({ const Value t186004 = l_79048; ({ const Value t186005[] = {listed({Value(((cx_79049 + (((std::cos(t_79052) * r4_79046) * 0.72) * std::cos(a2_79045))) + ((std::sin(t_79052) * r4_79046) * std::sin(a2_79045)))), Value(Jmax(0.0, ((cy_79050 - (((std::cos(t_79052) * r4_79046) * 0.72) * std::sin(a2_79045))) + ((std::sin(t_79052) * r4_79046) * std::cos(a2_79045)))))})}; invoke(t186004, NM(2), SITE(117797), t186005, uint32_t(1)); }); });
}
} }
(void)({ const Value t186006 = m3_79041; ({ const Value t186007[] = {l_79048}; invoke(t186006, NM(2), SITE(117798), t186007, uint32_t(1)); }); });
if (truthy(deep4_79047)) {
{
for (Walk t186008(listed({Value((-1.0)), Value(1.0)})); t186008.next();) { Value d_79053 = t186008.now();
if (less(({ const Value t186009[] = {s2_79040, lengthOf(m3_79041, SITE(117799))}; call(G.hash_268, undefined, t186009, uint32_t(2)); }), Value(0.82), 0)) {
(void)f12884((x_79043 + ((std::sin(a2_79045) * r4_79046) * 1.8)), (y_79044 + ((std::cos(a2_79045) * r4_79046) * 1.8)), (a2_79045 + (num(d_79053) * (0.45 + (0.4 * num(({ const Value t186010[] = {s2_79040, lengthOf(m3_79041, SITE(117800)), Value(2.0)}; call(G.hash_268, undefined, t186010, uint32_t(3)); })))))), (r4_79046 * 0.82), (deep4_79047 - 1.0), m3_79041, s2_79040);
}
}
}
}
return undefined;
}
// creosote 90187
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79100 = c[0]; 
Value m3_79101 = Value(array());
{ double i_79102 = 0.0;
for (; (i_79102 < 13.0); (i_79102 = (i_79102 + 1.0))) {
{
double a2_79103 = ({ double t186071 = ((-1.02) + ((2.04 * i_79102) / 12.0)); (t186071 + (0.16 * (num(({ const Value t186070[] = {s2_79100, Value(i_79102)}; call(G.hash_268, undefined, t186070, uint32_t(2)); })) - 0.5))); }); double L5_79104 = (0.66 + (0.34 * num(({ const Value t186072[] = {s2_79100, Value(i_79102), Value(2.0)}; call(G.hash_268, undefined, t186072, uint32_t(3)); })))); double b_79105 = (a2_79103 + (0.24 * (num(({ const Value t186073[] = {s2_79100, Value(i_79102), Value(4.0)}; call(G.hash_268, undefined, t186073, uint32_t(3)); })) - 0.5)));
(void)({ const Value t186074 = m3_79101; ({ const Value t186075[] = {({ const Value t186076[] = {Value(0.0), Value(0.0), Value(((std::sin(a2_79103) * L5_79104) * 0.5)), Value(((std::cos(a2_79103) * L5_79104) * 0.5)), Value(0.009), Value(0.006)}; call(G.stick_2857, undefined, t186076, uint32_t(6)); }), ({ const Value t186077[] = {Value(((std::sin(a2_79103) * L5_79104) * 0.5)), Value(((std::cos(a2_79103) * L5_79104) * 0.5)), Value((std::sin(b_79105) * L5_79104)), Value((std::cos(b_79105) * L5_79104)), Value(0.006), Value(0.003)}; call(G.stick_2857, undefined, t186077, uint32_t(6)); })}; invoke(t186074, NM(2), SITE(117814), t186075, uint32_t(2)); }); });
{ double e_79106 = 0.0;
for (; (e_79106 < 13.0); (e_79106 = (e_79106 + 1.0))) {
{
double u_79107 = (0.4 + (0.05 * e_79106)); double k_79108 = ((u_79107 < 0.55) ? a2_79103 : b_79105); double d_79109 = (truthy(double(i32(e_79106) & i32(1.0))) ? 1.0 : (-1.0)); double x_79110 = (((std::sin(k_79108) * L5_79104) * u_79107) + (d_79109 * (0.018 + (0.05 * num(({ const Value t186079[] = {s2_79100, Value(i_79102), Value((10.0 + e_79106))}; call(G.hash_268, undefined, t186079, uint32_t(3)); })))))); double y_79111 = (((std::cos(k_79108) * L5_79104) * u_79107) + (0.03 * (num(({ const Value t186080[] = {s2_79100, Value(i_79102), Value((20.0 + e_79106))}; call(G.hash_268, undefined, t186080, uint32_t(3)); })) - 0.5))); double w_79112 = (0.021 + (0.012 * num(({ const Value t186081[] = {s2_79100, Value(i_79102), Value((30.0 + e_79106))}; call(G.hash_268, undefined, t186081, uint32_t(3)); }))));
(void)({ const Value t186082 = m3_79101; ({ const Value t186083[] = {listed({listed({Value((x_79110 - w_79112)), Value((y_79111 - (w_79112 * 0.5)))}), listed({Value((x_79110 - (w_79112 * 0.6))), Value((y_79111 + (w_79112 * 0.7)))}), listed({Value((x_79110 + (w_79112 * 0.5))), Value((y_79111 + (w_79112 * 0.9)))}), listed({Value((x_79110 + w_79112)), Value((y_79111 + (w_79112 * 0.1)))}), listed({Value((x_79110 + (w_79112 * 0.2))), Value((y_79111 - (w_79112 * 0.8)))})})}; invoke(t186082, NM(2), SITE(117815), t186083, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t186084[] = {({ const Value t186085[] = {m3_79101}; call(G.many_2855, undefined, t186085, uint32_t(1)); }), Value(0.8)}; call(G.low3_2856, undefined, t186084, uint32_t(2)); });
}
// planes 90897
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79315 = c[0]; Value i_79316 = c[1]; Value T6_79317 = c[2]; 
const Value t186732 = T6_79317; needObject(t186732); Value r4_79318 = get(t186732, NM(61), SITE(118181)); double n3_79319 = 6.0; Value white2_79320 = ({ const Value t186733 = T6_79317; ({ const Value t186734[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t186733, NM(484), SITE(118182), t186734, uint32_t(1)); }); });
(void)({ const double t186735 = 0.8; set(get(K2_79315, NM(186), SITE(118183)), NM(290), Value(t186735), SITE(118184)); t186735; });
{ double j_79321 = 0.0;
for (; (j_79321 < n3_79319); (j_79321 = (j_79321 + 1.0))) {
{
Value P15_79322 = ({ const Value t186737[] = {K2_79315, ({ Value t186741 = ({ Value t186739 = get(T6_79317, NM(481), SITE(118185)); add(t186739, Value(({ double t186738 = ((j_79321 - (n3_79319 / 2.0)) * 52.0); (t186738 * num(get(T6_79317, NM(302), SITE(118186)))); }))); }); add(t186741, Value((6.0 * num(({ const Value t186740[] = {Value(j_79321)}; call(r4_79318, undefined, t186740, uint32_t(1)); }))))); }), ({ Value t186743 = get(T6_79317, NM(8), SITE(118187)); add(t186743, Value(({ double t186742 = (double(i32(j_79321) & i32(1.0)) * 1.6); (t186742 * num(get(T6_79317, NM(302), SITE(118188)))); }))); }), Value(({ Value t186744 = get(T6_79317, NM(302), SITE(118189)); (num(t186744) * (truthy(double(i32(j_79321) & i32(1.0))) ? 1.06 : 0.98)); })), get(T6_79317, NM(49), SITE(118190))}; call(G.pen4_2849, undefined, t186737, uint32_t(5)); }); double big4_79323 = (less(({ const Value t186745[] = {Value((20.0 + j_79321))}; call(r4_79318, undefined, t186745, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t186746 = P15_79322; ({ const Value t186747[] = {listed({listed({f12930((-3.0), 0.0, big4_79323), f12930((-3.0), 2.2, big4_79323)}), listed({f12930(3.0, 0.0, big4_79323), f12930(3.0, 2.2, big4_79323)}), listed({f12930(14.0, 0.0, big4_79323), f12930(14.0, 2.2, big4_79323)})}), get(T6_79317, NM(49), SITE(118191)), Value(0.9)}; invoke(t186746, NM(210), SITE(118192), t186747, uint32_t(3)); }); });
(void)({ const Value t186748 = P15_79322; ({ const Value t186749[] = {listed({f12930((-19.0), 5.6, big4_79323), f12930((-24.0), 13.0, big4_79323), f12930((-20.4), 13.0, big4_79323), f12930((-14.0), 6.0, big4_79323)}), ({ const Value t186750 = T6_79317; ({ const Value t186751[] = {({ Value t186753 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t186753, double(i32((num(({ const Value t186752[] = {Value((30.0 + j_79321))}; call(r4_79318, undefined, t186752, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t186750, NM(484), SITE(118193), t186751, uint32_t(1)); }); })}; invoke(t186748, NM(487), SITE(118194), t186749, uint32_t(2)); }); });
(void)({ const Value t186754 = P15_79322; ({ const Value t186755[] = {listed({f12930((-21.0), 5.4, big4_79323), f12930((-15.0), 6.0, big4_79323), f12930(15.0, 6.0, big4_79323), f12930(18.4, 4.8, big4_79323), f12930(19.6, 3.6, big4_79323), f12930(17.0, 2.4, big4_79323), f12930((-9.0), 2.2, big4_79323)}), white2_79320}; invoke(t186754, NM(487), SITE(118195), t186755, uint32_t(2)); }); });
(void)({ const Value t186756 = P15_79322; ({ const Value t186757[] = {listed({f12930((-20.0), 5.2, big4_79323), f12930((-25.0), 6.2, big4_79323), f12930((-23.0), 6.4, big4_79323), f12930((-15.0), 5.4, big4_79323)}), white2_79320}; invoke(t186756, NM(487), SITE(118196), t186757, uint32_t(2)); }); });
(void)({ const Value t186758 = P15_79322; ({ const Value t186759[] = {listed({f12930(4.0, 3.0, big4_79323), f12930((-7.0), 2.4, big4_79323), f12930((-9.6), 2.5, big4_79323), f12930((-2.0), 3.2, big4_79323)}), ({ const Value t186760 = T6_79317; ({ const Value t186761[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t186760, NM(484), SITE(118197), t186761, uint32_t(1)); }); })}; invoke(t186758, NM(487), SITE(118198), t186759, uint32_t(2)); }); });
(void)({ const Value t186762 = P15_79322; ({ const Value t186763[] = {Value(((-1.4) * big4_79323)), Value((1.1 * big4_79323)), Value((3.4 * big4_79323)), Value((1.3 * big4_79323)), ({ const Value t186764 = T6_79317; ({ const Value t186765[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t186764, NM(484), SITE(118199), t186765, uint32_t(1)); }); })}; invoke(t186762, NM(488), SITE(118200), t186763, uint32_t(5)); }); });
if (less(get(T6_79317, NM(302), SITE(118201)), Value(0.8), 1)) {
{
(void)({ Value t186769 = get(K2_79315, NM(186), SITE(118203)); ({ const Value t186768 = ({ const Value t186766 = K2_79315; ({ const Value t186767[] = {G.BLACK9_2844, Value(0.34)}; invoke(t186766, NM(479), SITE(118202), t186767, uint32_t(2)); }); }); set(t186769, NM(27), t186768, SITE(118204)); t186768; }); });
{ double e_79327 = (-10.0);
for (; (e_79327 < 14.0); (void)(e_79327 = (e_79327 + 1.7))) {
(void)({ const Value t186771 = get(K2_79315, NM(186), SITE(118205)); ({ const Value t186772[] = {({ const Value t186773 = P15_79322; ({ const Value t186774[] = {Value((e_79327 * big4_79323))}; invoke(t186773, NM(481), SITE(118206), t186774, uint32_t(1)); }); }), ({ const Value t186775 = P15_79322; ({ const Value t186776[] = {Value((4.8 * big4_79323))}; invoke(t186775, NM(485), SITE(118207), t186776, uint32_t(1)); }); }), Value((0.8 * num(get(P15_79322, NM(302), SITE(118208))))), Value((0.7 * num(get(P15_79322, NM(302), SITE(118209)))))}; invoke(t186771, NM(46), SITE(118210), t186772, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// function 91178
Value w12956(const Call& c) { (void)c;   const Value T6_79473 = c.fn->held_()[0];  Value q2_79491 = c[0]; 
return ({ const Value t187510 = T6_79473; ({ const Value t187511[] = {q2_79491}; invoke(t187510, NM(484), SITE(118683), t187511, uint32_t(1)); }); });
}
// adobe 93993
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80497 = c[0]; Value i_80498 = c[1]; Value T6_80499 = c[2]; 
Value P15_80500 = ({ const Value t189522[] = {K2_80497, T6_80499, made(SHAPE(273), {Value((less(({ const Value t189523 = T6_80499; ({ const Value t189524[] = {Value(1.0)}; invoke(t189523, NM(61), SITE(119902), t189524, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189522, uint32_t(3)); }); Value q2_80501 = ({ Value t189525 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t189525, Jmod(num(get(i_80498, NM(516), SITE(119903))), 3.0)); });
for (Walk t189526(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t189526.next();) { const Value t189527 = listOf(t189526.now()); Value a2_80502 = element(t189527, 0.0); Value b_80503 = element(t189527, 1.0); Value w_80504 = element(t189527, 2.0); Value h4_80505 = element(t189527, 3.0);
{
(void)({ const Value t189528 = P15_80500; ({ const Value t189529[] = {listed({listed({Value((num(a2_80502) - 0.25)), Value((num(b_80503) - 0.3))}), listed({a2_80502, Value((num(add(b_80503, h4_80505)) - 0.3))}), listed({add(a2_80502, Value(0.5)), add(b_80503, h4_80505)}), listed({Value((num(add(a2_80502, w_80504)) - 0.5)), add(b_80503, h4_80505)}), listed({add(a2_80502, w_80504), Value((num(add(b_80503, h4_80505)) - 0.3))}), listed({add(add(a2_80502, w_80504), Value(0.25)), Value((num(b_80503) - 0.3))})}), q2_80501}; invoke(t189528, NM(487), SITE(119904), t189529, uint32_t(2)); }); });
(void)({ const Value t189530 = P15_80500; ({ const Value t189531[] = {({ const Value t189532 = global(NM(122), SITE(119905)); ({ const Value t189533[] = {made(SHAPE(6), {Value(Jround((num(w_80504) / 1.6)))}), Value(function(w13186, "", 2, {a2_80502, b_80503, h4_80505}, 2))}; invoke(t189532, NM(123), SITE(119906), t189533, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80500, NM(302), SITE(119907))))))}; invoke(t189530, NM(210), SITE(119908), t189531, uint32_t(3)); }); });
}
}
(void)({ const Value t189534 = P15_80500; ({ const Value t189535[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t189534, NM(488), SITE(119909), t189535, uint32_t(5)); }); });
(void)({ const Value t189536 = P15_80500; ({ const Value t189537[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_80498, NM(516), SITE(119910)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189536, NM(495), SITE(119911), t189537, uint32_t(10)); }); });
(void)({ const Value t189538 = P15_80500; ({ const Value t189539[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_80498, NM(516), SITE(119912)), Value(1.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189538, NM(495), SITE(119913), t189539, uint32_t(10)); }); });
(void)({ const Value t189540 = P15_80500; ({ const Value t189541[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_80498, NM(516), SITE(119914)), Value(2.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189540, NM(495), SITE(119915), t189541, uint32_t(10)); }); });
(void)({ const Value t189542 = P15_80500; ({ const Value t189543[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_80498, NM(516), SITE(119916)), Value(3.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189542, NM(495), SITE(119917), t189543, uint32_t(10)); }); });
(void)({ const Value t189544 = P15_80500; ({ const Value t189545[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t189544, NM(210), SITE(119918), t189545, uint32_t(3)); }); });
(void)({ const Value t189546 = P15_80500; ({ const Value t189547[] = {({ Arr* t189548 = array(3); t189548->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t189548->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t189548, ({ const Value t189549 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t189550[] = {Value(function(w13187, "", 1, {}, 2))}; invoke(t189549, NM(16), SITE(119919), t189550, uint32_t(1)); }); })); Value{t189548}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t189546, NM(210), SITE(119920), t189547, uint32_t(3)); }); });
(void)({ const Value t189551 = P15_80500; ({ const Value t189552[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_80501}; invoke(t189551, NM(487), SITE(119921), t189552, uint32_t(2)); }); });
(void)({ const Value t189553 = P15_80500; ({ const Value t189554[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t189553, NM(349), SITE(119922), t189554, uint32_t(5)); }); });
{ double e_80509 = 0.0;
for (; (e_80509 < 6.0); (e_80509 = (e_80509 + 1.0))) {
(void)({ const Value t189556 = P15_80500; ({ const Value t189557[] = {Value(0.7), Value((2.2 - (e_80509 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t189556, NM(349), SITE(119923), t189557, uint32_t(5)); }); });
} }
(void)({ const Value t189558[] = {K2_80497, i_80498, Value((num(get(i_80498, NM(522), SITE(119924))) - 1.0)), listed({listed({Value((-20.0)), TX(1738), ({ Value t189559 = G.PAINT_3012; element(t189559, Jmod(num(get(i_80498, NM(516), SITE(119925))), 7.0)); })})})}; call(G.cars2_3009, undefined, t189558, uint32_t(4)); });
(void)({ const Value t189560[] = {K2_80497, i_80498, Value((num(get(i_80498, NM(522), SITE(119926))) - 1.0)), listed({listed({Value((num(get(P15_80500, NM(370), SITE(119927))) * 21.0)), made(SHAPE(124), {TX(1080), Value(1.0)})})})}; call(G.people3_3008, undefined, t189560, uint32_t(4)); });
return undefined;
}
// stripmall 94316
Value w13216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80704 = c[0]; Value i_80705 = c[1]; Value T6_80706 = c[2]; 
Value P15_80707 = ({ const Value t190116[] = {K2_80704, T6_80706}; call(G.kit3_3002, undefined, t190116, uint32_t(2)); }); Value Q6_80708 = ({ const Value t190117[] = {K2_80704, get(T6_80706, NM(481), SITE(120260)), get(T6_80706, NM(8), SITE(120261)), get(T6_80706, NM(302), SITE(120262)), get(T6_80706, NM(49), SITE(120263))}; call(G.pen4_2849, undefined, t190117, uint32_t(5)); }); Value W9_80709 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_80710 = listed({TX(12845), TX(12846), TX(12847), TX(2156), TX(12848), TX(12849), TX(12133), TX(12850), TX(12851), TX(12852)});
(void)({ const Value t190118 = P15_80707; ({ const Value t190119[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_80709}; invoke(t190118, NM(488), SITE(120264), t190119, uint32_t(5)); }); });
(void)({ const Value t190120 = P15_80707; ({ const Value t190121[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t190120, NM(487), SITE(120265), t190121, uint32_t(2)); }); });
(void)({ const Value t190122 = P15_80707; ({ const Value t190123[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_80709}; invoke(t190122, NM(487), SITE(120266), t190123, uint32_t(2)); }); });
{ double e_80711 = 0.0;
for (; (e_80711 < 6.0); (e_80711 = (e_80711 + 1.0))) {
{
double a2_80712 = ((-23.4) + (e_80711 * 8.0)); Value w_80713 = element(n3_80710, Jmod(num(({ Value t190125 = get(i_80705, NM(516), SITE(120267)); add(t190125, Value((e_80711 * 3.0))); })), 10.0));
(void)({ const Value t190126 = P15_80707; ({ const Value t190127[] = {Value(a2_80712), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t190128 = get(i_80705, NM(516), SITE(120268)); add(t190128, Value(e_80711)); }), made(SHAPE(519), {Value(0.85)})}; invoke(t190126, NM(495), SITE(120269), t190127, uint32_t(10)); }); });
(void)({ const Value t190129 = P15_80707; ({ const Value t190130[] = {Value((a2_80712 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t190129, NM(488), SITE(120270), t190130, uint32_t(5)); }); });
(void)({ const Value t190131[] = {K2_80704, Q6_80708, w_80713, Value((a2_80712 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_80713, SITE(120271)))))), ({ Value t190133 = listed({get(G.NEON2_2846, NM(24), SITE(120272)), get(G.NEON2_2846, NM(1663), SITE(120273)), get(G.NEON2_2846, NM(1116), SITE(120274)), get(G.NEON2_2846, NM(1042), SITE(120275)), get(G.NEON2_2846, NM(97), SITE(120276)), get(G.NEON2_2846, NM(559), SITE(120277))}); element(t190133, Jmod(num(({ double t190132 = e_80711; add(Value(t190132), get(i_80705, NM(516), SITE(120278))); })), 6.0)); })}; call(G.neonText_2852, undefined, t190131, uint32_t(7)); });
}
} }
(void)({ const Value t190134[] = {P15_80707, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2727, undefined, t190134, uint32_t(5)); });
(void)({ const Value t190135[] = {P15_80707, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2727, undefined, t190135, uint32_t(5)); });
(void)({ const Value t190136[] = {K2_80704, i_80705, Value((num(get(i_80705, NM(522), SITE(120279))) - 1.0)), listed({listed({Value((-20.0)), TX(186), ({ Value t190137 = G.PAINT_3012; element(t190137, Jmod(num(get(i_80705, NM(516), SITE(120280))), 7.0)); })}), listed({Value((-13.0)), TX(139), ({ Value t190138 = G.PAINT_3012; element(t190138, Jmod(num(add(get(i_80705, NM(516), SITE(120281)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1738), ({ Value t190139 = G.PAINT_3012; element(t190139, Jmod(num(add(get(i_80705, NM(516), SITE(120282)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(138), ({ Value t190140 = G.PAINT_3012; element(t190140, Jmod(num(add(get(i_80705, NM(516), SITE(120283)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(772), TX(12853)})})}; call(G.cars2_3009, undefined, t190136, uint32_t(4)); });
(void)({ const Value t190141[] = {K2_80704, i_80705, Value((num(get(i_80705, NM(522), SITE(120284))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(299), {TX(1078), Value(1.0)})}), listed({Value(10.0), made(SHAPE(277), {Value((-1.0)), TX(784)})})})}; call(G.people3_3008, undefined, t190141, uint32_t(4)); });
return undefined;
}
// orecarts 96154
Value w13416(const Call& c) { (void)c;     Value K2_81839 = c[0]; Value q2_81840 = c[1]; Value T6_81841 = c[2]; 
Value P15_81842 = f419(K2_81839, T6_81841, undefined);
(void)({ const Value t193129 = P15_81842; ({ const Value t193130[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t193129, NM(210), SITE(122148), t193130, uint32_t(3)); }); });
{ double e_81843 = 0.0;
for (; (e_81843 < 3.0); (e_81843 = (e_81843 + 1.0))) {
{
double a2_81844 = ((-2.8) + (e_81843 * 2.3));
(void)({ const Value t193132 = P15_81842; ({ const Value t193133[] = {listed({listed({Value((a2_81844 - 0.9)), Value(0.5)}), listed({Value((a2_81844 - 1.0)), Value(1.4)}), listed({Value((a2_81844 + 1.0)), Value(1.4)}), listed({Value((a2_81844 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t193132, NM(487), SITE(122149), t193133, uint32_t(2)); }); });
(void)({ const Value t193134 = P15_81842; ({ const Value t193135[] = {listed({listed({Value((a2_81844 - 0.9)), Value(1.4)}), listed({Value((a2_81844 - 0.3)), Value(1.8)}), listed({Value((a2_81844 + 0.5)), Value(1.7)}), listed({Value((a2_81844 + 0.9)), Value(1.4)})}), ({ Value t193136 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t193136, e_81843); })}; invoke(t193134, NM(487), SITE(122150), t193135, uint32_t(2)); }); });
for (Walk t193137(listed({Value((-0.5)), Value(0.5)})); t193137.next();) { Value b_81845 = t193137.now();
(void)({ const Value t193138 = P15_81842; ({ const Value t193139[] = {add(Value(a2_81844), b_81845), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t193138, NM(349), SITE(122151), t193139, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// prospector 96210
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81871 = c[0]; Value q2_81872 = c[1]; Value T6_81873 = c[2]; 
Value P15_81874 = f419(K2_81871, T6_81873, undefined);
(void)({ const Value t193222[] = {P15_81874, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_3037, undefined, t193222, uint32_t(5)); });
(void)({ const Value t193223[] = {K2_81871, P15_81874, Value((-4.6)), Value(1.4), get(q2_81872, NM(532), SITE(122205))}; call(G.creek_3031, undefined, t193223, uint32_t(5)); });
(void)({ const Value t193224[] = {K2_81871, q2_81872, Value((-0.3)), made(SHAPE(2005), {TX(1239), Value((-1.0)), Value(2.0), TX(12502), TX(12953)})}; call(G.doer_3030, undefined, t193224, uint32_t(4)); });
(void)({ const Value t193225 = P15_81874; ({ const Value t193226[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t193225, NM(487), SITE(122206), t193226, uint32_t(2)); }); });
(void)({ const Value t193227 = K2_81871; ({ const Value t193228[] = {TX(1222), add(get(q2_81872, NM(103), SITE(122207)), Value(2.4)), get(q2_81872, NM(522), SITE(122208)), made(SHAPE(2006), {Value(1.0), TX(12954), Value(0.3), get(K2_81871, NM(507), SITE(122209))})}; invoke(t193227, NM(1161), SITE(122210), t193228, uint32_t(4)); }); });
(void)({ const Value t193229 = P15_81874; ({ const Value t193230[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t193229, NM(488), SITE(122211), t193230, uint32_t(5)); }); });
(void)({ const Value t193231 = P15_81874; ({ const Value t193232[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_81874, NM(190), SITE(122212)), Value(1.0)}; invoke(t193231, NM(210), SITE(122213), t193232, uint32_t(3)); }); });
return undefined;
}
// big4 96909
Value f13492(Value t_82341, double a2_82342, double b_82343, double h4_82344, Value q2_82345, double on14_82346, double tilt2_82347, Value K2_82334, Value P15_82337, Value d_82338) { Globals& G = *now_; if (missing(tilt2_82347)) tilt2_82347 = 0.0; 
Value c2_82348 = get(K2_82334, NM(186), SITE(122982));
(void)({ const Value t194500 = c2_82348; invoke(t194500, NM(35), SITE(122983), nullptr, uint32_t(0)); });
(void)({ const Value t194501 = c2_82348; ({ const Value t194502[] = {({ const Value t194503 = P15_82337; ({ const Value t194504[] = {Value(a2_82342)}; invoke(t194503, NM(481), SITE(122984), t194504, uint32_t(1)); }); }), ({ const Value t194505 = P15_82337; ({ const Value t194506[] = {Value(b_82343)}; invoke(t194505, NM(485), SITE(122985), t194506, uint32_t(1)); }); })}; invoke(t194501, NM(187), SITE(122986), t194502, uint32_t(2)); }); });
(void)({ const Value t194507 = c2_82348; ({ const Value t194508[] = {Value(tilt2_82347)}; invoke(t194507, NM(279), SITE(122987), t194508, uint32_t(1)); }); });
(void)({ const Value t194511 = ({ const Value t194509 = K2_82334; ({ const Value t194510[] = {Value((h4_82344 * num(get(P15_82337, NM(302), SITE(122988))))), Value(700.0)}; invoke(t194509, NM(514), SITE(122989), t194510, uint32_t(2)); }); }); set(c2_82348, NM(26), t194511, SITE(122990)); t194511; });
(void)({ const Value t194512 = TX(11); set(c2_82348, NM(31), t194512, SITE(122991)); t194512; });
(void)({ const Value t194513 = TX(225); set(c2_82348, NM(303), t194513, SITE(122992)); t194513; });
(void)({ const Value t194516 = ({ const Value t194514 = P15_82337; ({ const Value t194515[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t194514, NM(178), SITE(122993), t194515, uint32_t(1)); }); }); set(c2_82348, NM(289), t194516, SITE(122994)); t194516; });
(void)({ const double t194517 = Jmax(2.0, (0.3 * num(get(P15_82337, NM(302), SITE(122995))))); set(c2_82348, NM(290), Value(t194517), SITE(122996)); t194517; });
(void)({ const Value t194518 = c2_82348; ({ const Value t194519[] = {t_82341, Value(0.0), Value(0.0)}; invoke(t194518, NM(1896), SITE(122997), t194519, uint32_t(3)); }); });
(void)({ const Value t194528 = ({ const Value t194520 = K2_82334; ({ const Value t194521[] = {({ const Value t194522 = K2_82334; ({ const Value t194523[] = {({ const Value t194524 = get(K2_82334, NM(207), SITE(122998)); ({ const Value t194525[] = {q2_82345}; invoke(t194524, NM(193), SITE(122999), t194525, uint32_t(1)); }); }), ({ const Value t194526 = K2_82334; ({ const Value t194527[] = {q2_82345, G.WHITE3_1030, Value(0.4)}; invoke(t194526, NM(480), SITE(123000), t194527, uint32_t(3)); }); }), Value((num(d_82338) * on14_82346))}; invoke(t194522, NM(480), SITE(123001), t194523, uint32_t(3)); }); })}; invoke(t194520, NM(479), SITE(123002), t194521, uint32_t(1)); }); }); set(c2_82348, NM(27), t194528, SITE(123003)); t194528; });
(void)({ const Value t194529 = c2_82348; ({ const Value t194530[] = {t_82341, Value(0.0), Value(0.0)}; invoke(t194529, NM(33), SITE(123004), t194530, uint32_t(3)); }); });
(void)({ const Value t194531 = c2_82348; invoke(t194531, NM(40), SITE(123005), nullptr, uint32_t(0)); });
if (truthy(on14_82346)) {
(void)({ const Value t194532 = P15_82337; ({ const Value t194533[] = {Value(a2_82342), Value((b_82343 + (h4_82344 * 0.4))), Value((h4_82344 * 1.4)), q2_82345, Value(0.3)}; invoke(t194532, NM(498), SITE(123006), t194533, uint32_t(5)); }); });
}
return undefined;
}
// floor5 98077
Value w13605(const Call& c) { (void)c;     Value K2_82841 = c[0]; Value X_82842 = c[1]; Value z_82843 = c[2]; 
return ({ Value t195308 = ({ const Value t195302 = K2_82841; ({ const Value t195303[] = {(less(z_82843, Value(52.0), 0) ? ({ const Value t195304 = get(K2_82841, NM(515), SITE(123360)); ({ const Value t195305[] = {X_82842}; invoke(t195304, NM(42), SITE(123361), t195305, uint32_t(1)); }); }) : ({ const Value t195306 = get(K2_82841, NM(104), SITE(123362)); ({ const Value t195307[] = {X_82842, z_82843}; invoke(t195306, NM(81), SITE(123363), t195307, uint32_t(2)); }); })), z_82843}; invoke(t195302, NM(524), SITE(123364), t195303, uint32_t(2)); }); }); add(t195308, Value((less(z_82843, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// each 98460
Value w13651(const Call& c) { (void)c;   const Value K2_83048 = c.fn->held_()[0];  Value j_83051 = c[0]; 
return made(SHAPE(2034), {Value(((std::sin(({ double t195626 = (num(get(K2_83048, NM(507), SITE(123538))) * 1.4); (t195626 + (num(j_83051) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// desertlions 98479
Value w13658(const Call& c) { (void)c;     Value K2_83069 = c[0]; Value q2_83070 = c[1]; Value T6_83071 = c[2]; 
(void)f3006(K2_83069, q2_83070, T6_83071, TX(13038), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(2020), {Value(function(w13659, "each", 1, {}, 2))}));
return undefined;
}
// bakkie 98725
Value w13699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83271 = c[0]; Value q2_83272 = c[1]; Value T6_83273 = c[2]; 
(void)({ const Value t196247[] = {K2_83271, q2_83272, made(SHAPE(2050), {TX(1740), get(q2_83272, NM(103), SITE(123926)), Value((less(({ const Value t196248 = T6_83273; ({ const Value t196249[] = {Value(1.0)}; invoke(t196248, NM(61), SITE(123927), t196249, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t196252 = listed({TX(824), TX(13061), TX(13062)}); element(t196252, double(i32((num(({ const Value t196250 = T6_83273; ({ const Value t196251[] = {Value(2.0)}; invoke(t196250, NM(61), SITE(123928), t196251, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t196255 = listed({TX(12445), TX(13063), TX(3959)}); element(t196255, double(i32((num(({ const Value t196253 = T6_83273; ({ const Value t196254[] = {Value(3.0)}; invoke(t196253, NM(61), SITE(123929), t196254, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3135, undefined, t196247, uint32_t(3)); });
(void)({ const Value t196256 = K2_83271; ({ const Value t196257[] = {add(get(q2_83272, NM(103), SITE(123930)), Value(3.4)), get(q2_83272, NM(522), SITE(123931)), ({ Obj* t196258 = object(3); copyInto(t196258, ({ const Value t196259 = K2_83271; ({ const Value t196260[] = {get(q2_83272, NM(532), SITE(123932))}; invoke(t196259, NM(578), SITE(123933), t196260, uint32_t(1)); }); })); t196258->put(NM(297), Value(2.0)); t196258->put(NM(597), TX(13064)); Value{t196258}; })}; invoke(t196256, NM(579), SITE(123934), t196257, uint32_t(3)); }); });
return undefined;
}
// barber 98780
Value w13706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83312 = c[0]; Value q2_83313 = c[1]; Value T6_83314 = c[2]; 
Value P15_83315 = ({ const Value t196400[] = {K2_83312, q2_83313, T6_83314}; call(G.straight3_3121, undefined, t196400, uint32_t(3)); });
(void)({ const Value t196401 = P15_83315; ({ const Value t196402[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t196403 = T6_83314; ({ const Value t196404[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t196403, NM(204), SITE(124029), t196404, uint32_t(1)); }); })}; invoke(t196401, NM(488), SITE(124030), t196402, uint32_t(5)); }); });
(void)({ const Value t196405 = P15_83315; ({ const Value t196406[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t196407 = T6_83314; ({ const Value t196408[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t196407, NM(204), SITE(124031), t196408, uint32_t(1)); }); })}; invoke(t196405, NM(487), SITE(124032), t196406, uint32_t(2)); }); });
(void)({ const Value t196409 = P15_83315; ({ const Value t196410[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t196411 = T6_83314; ({ const Value t196412[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t196411, NM(204), SITE(124033), t196412, uint32_t(1)); }); })}; invoke(t196409, NM(488), SITE(124034), t196410, uint32_t(5)); }); });
(void)({ const Value t196413 = P15_83315; ({ const Value t196414[] = {TX(13068), Value(0.0), Value(2.08), Value(0.34), ({ const Value t196415 = K2_83312; ({ const Value t196416[] = {G.WHITE12_3109, Value(0.9)}; invoke(t196415, NM(479), SITE(124035), t196416, uint32_t(2)); }); })}; invoke(t196413, NM(39), SITE(124036), t196414, uint32_t(5)); }); });
(void)({ const Value t196417 = K2_83312; ({ const Value t196418[] = {Value((num(get(q2_83313, NM(103), SITE(124037))) - 0.2)), get(q2_83313, NM(522), SITE(124038)), ({ Obj* t196419 = object(4); copyInto(t196419, ({ const Value t196420 = K2_83312; ({ const Value t196421[] = {get(q2_83313, NM(532), SITE(124039))}; invoke(t196420, NM(578), SITE(124040), t196421, uint32_t(1)); }); })); t196419->put(NM(361), TX(1324)); t196419->put(NM(818), TX(1501)); t196419->put(NM(588), TX(13069)); Value{t196419}; })}; invoke(t196417, NM(579), SITE(124041), t196418, uint32_t(3)); }); });
(void)({ const Value t196422 = K2_83312; ({ const Value t196423[] = {add(get(q2_83313, NM(103), SITE(124042)), Value(0.5)), Value((num(get(q2_83313, NM(522), SITE(124043))) - 0.1)), ({ Obj* t196424 = object(3); copyInto(t196424, ({ const Value t196425 = K2_83312; ({ const Value t196426[] = {add(get(q2_83313, NM(532), SITE(124044)), Value(1.0))}; invoke(t196425, NM(578), SITE(124045), t196426, uint32_t(1)); }); })); t196424->put(NM(361), TX(1080)); t196424->put(NM(370), Value((-1.0))); Value{t196424}; })}; invoke(t196422, NM(579), SITE(124046), t196423, uint32_t(3)); }); });
(void)({ const Value t196427 = P15_83315; ({ const Value t196428[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t196429 = T6_83314; ({ const Value t196430[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t196429, NM(204), SITE(124047), t196430, uint32_t(1)); }); }), Value(true)}; invoke(t196427, NM(349), SITE(124048), t196428, uint32_t(5)); }); });
(void)({ const Value t196431 = P15_83315; ({ const Value t196432[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t196433 = T6_83314; ({ const Value t196434[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t196433, NM(204), SITE(124049), t196434, uint32_t(1)); }); })}; invoke(t196431, NM(487), SITE(124050), t196432, uint32_t(2)); }); });
return undefined;
}
// inside6 98949
Value w13722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83396 = c[0]; Value s2_83397 = c[1]; 
return ({ const Value t196658 = get(K2_83396, NM(207), SITE(124183)); ({ const Value t196659[] = {({ const Value t196660[] = {s2_83397, Value(773.0)}; call(G.hash_268, undefined, t196660, uint32_t(2)); }), ({ const Value t196661[] = {s2_83397, Value(774.0)}; call(G.hash_268, undefined, t196661, uint32_t(2)); })}; invoke(t196658, NM(154), SITE(124184), t196659, uint32_t(2)); }); });
}
// function 99028
Value w13732(const Call& c) { (void)c;   const double k_83472 = num(c.fn->held_()[0]);  Value q2_83478 = c[0]; 
return (({ double t196824 = std::fabs((num(element(q2_83478, 0.0)) - k_83472)); (t196824 < (num(element(q2_83478, 2.0)) * 0.5)); }) ? ({ Value t196823 = element(q2_83478, 1.0); add(t196823, Value(({ double t196822 = ((num(element(q2_83478, 2.0)) * 0.8) * 0.9); (t196822 * std::sqrt((1.0 - Jpow(({ double t196821 = (num(element(q2_83478, 0.0)) - k_83472); (t196821 / num(element(q2_83478, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// function 99030
Value w13733(const Call& c) { (void)c;     Value a2_83479 = c[0]; Value b_83480 = c[1]; 
return Value(({ Value t196825 = element(b_83480, 1.0); (num(t196825) - num(element(a2_83479, 1.0))); }));
}
// function 99150
Value w13751(const Call& c) { (void)c;     Value a2_83559 = c[0]; 
return listed({listed({a2_83559, Value(0.5)}), listed({a2_83559, Value(3.4)})});
}
// deadpan 99594
Value w13793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83827 = c[0]; Value i_83828 = c[1]; Value T6_83829 = c[2]; 
if (!truthy(({ const Value t198031[] = {K2_83827, i_83828, Value((-46.0)), Value(46.0)}; call(G.wide2_3142, undefined, t198031, uint32_t(4)); }))) {
return undefined;
}
const Value t198032 = K2_83827; needObject(t198032); Value c2_83830 = get(t198032, NM(186), SITE(125159));
(void)({ const Value t198033 = c2_83830; invoke(t198033, NM(119), SITE(125160), nullptr, uint32_t(0)); });
(void)({ const Value t198034 = c2_83830; ({ const Value t198035[] = {get(T6_83829, NM(481), SITE(125161)), add(get(T6_83829, NM(8), SITE(125162)), Value(1.0)), Value((46.0 * num(get(T6_83829, NM(302), SITE(125163))))), Value(Jmax(3.0, (1.3 * num(get(T6_83829, NM(302), SITE(125164)))))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t198034, NM(324), SITE(125165), t198035, uint32_t(7)); }); });
(void)({ const Value t198038 = ({ const Value t198036 = T6_83829; ({ const Value t198037[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t198036, NM(484), SITE(125166), t198037, uint32_t(1)); }); }); set(c2_83830, NM(27), t198038, SITE(125167)); t198038; });
(void)({ const Value t198039 = c2_83830; invoke(t198039, NM(204), SITE(125168), nullptr, uint32_t(0)); });
{ Box* e_83831 = box(Value(0.0));
for (bool t198040 = false;; t198040 = true) { if (t198040) { e_83831 = box(e_83831->v); (e_83831->v = Value((num(e_83831->v) + 1.0)));
 } if (!less(e_83831->v, Value(7.0), 0)) break;
{
Value P15_83832 = ({ const Value t198041[] = {K2_83827, i_83828, T6_83829, Value(({ double t198044 = ((-38.0) + (num(e_83831->v) * 12.0)); (t198044 + (8.0 * num(({ const Value t198042 = T6_83829; ({ const Value t198043[] = {e_83831->v}; invoke(t198042, NM(61), SITE(125169), t198043, uint32_t(1)); }); })))); }))}; call(G.at9_3141, undefined, t198041, uint32_t(4)); }); double h4_83834 = ({ double t198046 = (3.0 + ({ double t198045 = (4.4 * num(f13794(1.0, i_83828, e_83831))); (t198045 * num(f13794(1.0, i_83828, e_83831))); })); (t198046 + (1.2 * num(f13794(2.0, i_83828, e_83831)))); }); double d_83835 = (less(f13794(3.0, i_83828, e_83831), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83836 = ({ const Value t198047 = T6_83829; ({ const Value t198048[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t198047, NM(484), SITE(125170), t198048, uint32_t(1)); }); }); double lean6_83837 = ((num(f13794(4.0, i_83828, e_83831)) - 0.5) * 1.5); Value l_83838 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean6_83837 * 0.3) + (0.2 * d_83835))), Value((h4_83834 * 0.4))}), listed({Value(((lean6_83837 * 0.8) - (0.2 * d_83835))), Value((h4_83834 * 0.74))}), listed({Value(lean6_83837), Value(h4_83834)})})});
{ double b_83840 = 0.0; double nb_83841 = (2.0 + double(i32((num(f13794(5.0, i_83828, e_83831)) * 4.0)) | i32(0.0)));
for (; (b_83840 < nb_83841); (b_83840 = (b_83840 + 1.0))) {
{
double o_83842 = (truthy(double(i32(b_83840) & i32(1.0))) ? (-d_83835) : d_83835); double y02_83843 = (h4_83834 * ({ double t198050 = (0.34 + (0.13 * b_83840)); (t198050 + (0.08 * num(f13794((10.0 + b_83840), i_83828, e_83831)))); })); double x02_83844 = (lean6_83837 * Jpow((y02_83843 / h4_83834), 1.3)); double r12_83845 = ({ double t198051 = (0.9 + (1.5 * num(f13794((20.0 + b_83840), i_83828, e_83831)))); (t198051 * (1.0 - (0.1 * b_83840))); }); double up6_83846 = (h4_83834 * (0.1 + (0.24 * num(f13794((30.0 + b_83840), i_83828, e_83831)))));
(void)({ const Value t198052 = l_83838; ({ const Value t198053[] = {listed({listed({Value(x02_83844), Value(y02_83843)}), listed({Value((x02_83844 + ((o_83842 * r12_83845) * 0.55))), Value((y02_83843 + (up6_83846 * 0.35)))}), listed({Value((x02_83844 + (o_83842 * r12_83845))), Value((y02_83843 + up6_83846))})})}; invoke(t198052, NM(2), SITE(125171), t198053, uint32_t(1)); }); });
if (less(f13794((40.0 + b_83840), i_83828, e_83831), Value(0.6), 0)) {
(void)({ const Value t198054 = l_83838; ({ const Value t198055[] = {listed({listed({Value((x02_83844 + ((o_83842 * r12_83845) * 0.55))), Value((y02_83843 + (up6_83846 * 0.35)))}), listed({Value((x02_83844 + ((o_83842 * r12_83845) * 1.35))), Value((y02_83843 + (up6_83846 * 0.45)))})})}; invoke(t198054, NM(2), SITE(125172), t198055, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t198056 = P15_83832; ({ const Value t198057[] = {listed({element(l_83838, 0.0)}), w_83836, Value(Jmax(1.6, ({ double t198058 = (0.2 + (0.16 * num(f13794(6.0, i_83828, e_83831)))); (t198058 * num(get(P15_83832, NM(302), SITE(125173)))); })))}; invoke(t198056, NM(210), SITE(125174), t198057, uint32_t(3)); }); });
(void)({ const Value t198059 = P15_83832; ({ const Value t198060[] = {({ const Value t198061 = l_83838; ({ const Value t198062[] = {Value(1.0)}; invoke(t198061, NM(74), SITE(125175), t198062, uint32_t(1)); }); }), w_83836, Value(Jmax(1.1, (0.15 * num(get(P15_83832, NM(302), SITE(125176))))))}; invoke(t198059, NM(210), SITE(125177), t198060, uint32_t(3)); }); });
if (less(f13794(7.0, i_83828, e_83831), Value(0.3), 0)) {
(void)({ const Value t198063 = P15_83832; ({ const Value t198064[] = {listed({listed({listed({Value((2.2 * d_83835)), Value(0.15)}), listed({Value((4.6 * d_83835)), Value(0.3)}), listed({Value((5.4 * d_83835)), Value(0.9)})})}), w_83836, Value(Jmax(1.2, (0.2 * num(get(P15_83832, NM(302), SITE(125178))))))}; invoke(t198063, NM(210), SITE(125179), t198064, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t198065 = T6_83829; ({ const Value t198066[] = {Value(3.0)}; invoke(t198065, NM(61), SITE(125180), t198066, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t198067[] = {K2_83827, ({ const Value t198068[] = {K2_83827, get(i_83828, NM(516), SITE(125181)), Value(0.0)}; call(G.day10_3104, undefined, t198068, uint32_t(3)); }), Value(function(w13795, "", 0, {K2_83827, i_83828}, 2))}; call(G.show_3106, undefined, t198067, uint32_t(3)); });
}
return undefined;
}
// function 100246
Value w13842(const Call& c) { (void)c;   const Value X_84057 = c.fn->held_()[0]; const Value z_84058 = c.fn->held_()[1]; const Value n3_84056 = c.fn->held_()[2]; const Value o_84059 = c.fn->held_()[3];  Value K3_84060 = c[0]; 
return f13837(K3_84060, X_84057, z_84058, Value(function(w13843, "", 0, {K3_84060, n3_84056, X_84057, z_84058, o_84059}, 2)));
}
// function 100464
Value w13868(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_84128 = c.fn->held_()[0]; const Value S44_84125 = c.fn->held_()[1]; const Value P15_84126 = c.fn->held_()[2]; const Value mat5_84127 = c.fn->held_()[3];   
{ double e_84129 = 0.0;
for (; (e_84129 < 5.0); (e_84129 = (e_84129 + 1.0))) {
{
double x_84130 = ((-1.8) + (e_84129 * 0.86)); double n3_84131 = (3.0 + double(i32((num(({ const Value t198908[] = {Value((20.0 + e_84129))}; call(r4_84128, undefined, t198908, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_84132 = ({ Value t198910 = G.PLASTIC_3161; element(t198910, Jmod(double(i32(num(({ double t198909 = (e_84129 * 2.0); add(Value(t198909), get(S44_84125, NM(532), SITE(125696))); }))) & i32(7.0)), 6.0)); });
{ double k_84133 = 0.0;
for (; (k_84133 < n3_84131); (k_84133 = (k_84133 + 1.0))) {
(void)({ const Value t198912 = P15_84126; ({ const Value t198913[] = {listed({listed({Value((x_84130 - 0.3)), Value((k_84133 * 0.16))}), listed({Value((x_84130 - 0.4)), Value(((k_84133 * 0.16) + 0.24))}), listed({Value((x_84130 + 0.4)), Value(((k_84133 * 0.16) + 0.24))}), listed({Value((x_84130 + 0.3)), Value((k_84133 * 0.16))})}), ({ const Value t198914[] = {(truthy(double(i32(k_84133) & i32(1.0))) ? ({ const Value t198915 = q2_84132; ({ const Value t198916[] = {Value(function(w13869, "", 1, {}, 2))}; invoke(t198915, NM(16), SITE(125697), t198916, uint32_t(1)); }); }) : q2_84132)}; call(mat5_84127, undefined, t198914, uint32_t(1)); })}; invoke(t198912, NM(487), SITE(125698), t198913, uint32_t(2)); }); });
} }
}
} }
{ double e_84135 = 0.0;
for (; (e_84135 < 3.0); (e_84135 = (e_84135 + 1.0))) {
{
double x_84136 = (2.4 + (e_84135 * 0.1)); double y_84137 = (e_84135 * 0.44);
(void)({ const Value t198918 = P15_84126; ({ const Value t198919[] = {listed({listed({Value((x_84136 - 0.16)), Value(y_84137)}), listed({Value((x_84136 - 0.17)), Value((y_84137 + 0.34))}), listed({Value((x_84136 - 0.06)), Value((y_84137 + 0.42))}), listed({Value((x_84136 + 0.14)), Value((y_84137 + 0.42))}), listed({Value((x_84136 + 0.17)), Value((y_84137 + 0.34))}), listed({Value((x_84136 + 0.17)), Value(y_84137)})}), ({ const Value t198920[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_84127, undefined, t198920, uint32_t(1)); })}; invoke(t198918, NM(487), SITE(125699), t198919, uint32_t(2)); }); });
}
} }
(void)({ const Value t198921 = P15_84126; ({ const Value t198922[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S44_84125, NM(190), SITE(125700)), Value(1.0)}; invoke(t198921, NM(210), SITE(125701), t198922, uint32_t(3)); }); });
(void)f3072(S44_84125, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_3161, 0.34);
return undefined;
}
// stemOf 101123
Value w13955(const Call& c) { Globals& G = *now_; (void)c;     Value x_84504 = c[0]; Value w_84505 = c[1]; Value top3_84506 = c[2]; Value lean6_84507 = c[3]; Value foot8_84508 = c[4]; Value s2_84509 = c[5]; Value t199815 = c[6]; if (t199815.undef()) t199815 = Value(0.12); Value tip2_84510 = t199815; 
double f3_84512 = (num(foot8_84508) * (0.8 + (0.5 * num(({ const Value t199816[] = {s2_84509, Value(91.0)}; call(G.hash_268, undefined, t199816, uint32_t(2)); }))))); double g_84513 = (num(foot8_84508) * (0.8 + (0.5 * num(({ const Value t199817[] = {s2_84509, Value(92.0)}; call(G.hash_268, undefined, t199817, uint32_t(2)); }))))); Value l_84514 = listed({listed({Value((num(x_84504) - f3_84512)), Value(0.0)}), listed({Value(((num(x_84504) - num(w_84505)) - (f3_84512 * 0.28))), Value(0.035)}), listed({Value((num(x_84504) - (num(w_84505) * 1.1))), Value(0.1)})}); Value r4_84515 = listed({listed({add(x_84504, Value((num(w_84505) * 1.1))), Value(0.1)}), listed({add(add(x_84504, w_84505), Value((g_84513 * 0.28))), Value(0.035)}), listed({add(x_84504, Value(g_84513)), Value(0.0)})});
{ double i_84517 = 1.0;
for (; (i_84517 <= 4.0); (i_84517 = (i_84517 + 1.0))) {
{
Value y_84518 = ({ const Value t199819[] = {Value(0.1), top3_84506, Value((i_84517 / 4.0))}; call(G.mix3_265, undefined, t199819, uint32_t(3)); }); double k_84519 = ((i_84517 > 3.0) ? (num(w_84505) * num(tip2_84510)) : (num(w_84505) * (1.0 - ((0.35 * i_84517) / 4.0))));
(void)({ const Value t199820 = l_84514; ({ const Value t199821[] = {listed({Value((num(f13956(y_84518, x_84504, lean6_84507)) - k_84519)), y_84518})}; invoke(t199820, NM(2), SITE(126201), t199821, uint32_t(1)); }); });
(void)({ const Value t199822 = r4_84515; ({ const Value t199823[] = {listed({add(f13956(y_84518, x_84504, lean6_84507), Value(k_84519)), y_84518})}; invoke(t199822, NM(1190), SITE(126202), t199823, uint32_t(1)); }); });
}
} }
return ({ Arr* t199824 = array(2); spread(t199824, l_84514); spread(t199824, r4_84515); Value{t199824}; });
}
// X 101133
double f13958(Value y_84535, double form2_84521, double lean6_84524) { 
return ((form2_84521 == 1.0) ? 0.0 : ((lean6_84524 * num(y_84535)) * num(y_84535)));
}
// add4 101283
Value w13994(const Call& c) { Globals& G = *now_; (void)c;     Value name_84637 = c[0]; Value q2_84638 = c[1]; 
for (Walk t200043(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t200043.next();) { Value k_84639 = t200043.now();
if (equal(Value(kindOf(element(q2_84638, k_84639))), TX(495))) {
(void)({ const Value t200045 = ({ const Value t200044[] = {element(q2_84638, k_84639)}; call(G.P26_3191, undefined, t200044, uint32_t(1)); }); put(q2_84638, k_84639, t200045); t200045; });
}
}
(void)({ const Value t200047 = G.CARS_1682; const Value t200048 = name_84637; Value t200046 = element(t200047, t200048); if (!truthy(t200046)) { t200046 = q2_84638; put(t200047, t200048, t200046); } t200046; });
return undefined;
}
// farmer 101955
Value w14005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84684 = c[0]; Value X_84685 = c[1]; Value z_84686 = c[2]; Value seed2_84687 = c[3]; Value t200143 = c[4]; if (t200143.undef()) t200143 = Value(object()); Value o_84688 = t200143; 
Value f3_84689 = ({ Value t200145 = G.FIELD_1209; element(t200145, ({ const Value t200144[] = {get(K2_84684, NM(515), SITE(126338)), get(K2_84684, NM(103), SITE(126339))}; call(G.peopleAt_1189, undefined, t200144, uint32_t(2)); })); });
(void)({ const Value t200146 = K2_84684; ({ const Value t200147[] = {X_84685, z_84686, ({ Obj* t200148 = object(3); copyInto(t200148, ({ const Value t200149 = K2_84684; ({ const Value t200150[] = {seed2_84687}; invoke(t200149, NM(578), SITE(126340), t200150, uint32_t(1)); }); })); copyInto(t200148, ({ const Value t200152 = f3_84689; !truthy(t200152) ? t200152 : made(SHAPE(2078), {f3_84689, (equal(f3_84689, Value(2.0)) ? TX(1201) : ({ Value t200151 = listed({TX(13117), TX(11994), TX(1164), TX(13118)}); element(t200151, double(i32(num(seed2_84687)) & i32(3.0))); }))}); })); copyInto(t200148, o_84688); Value{t200148}; })}; invoke(t200146, NM(579), SITE(126341), t200147, uint32_t(3)); }); });
const Value t200154 = listOf(({ const Value t200153[] = {K2_84684, X_84685, z_84686}; call(G.foot4_3249, undefined, t200153, uint32_t(3)); })); Value x_84690 = element(t200154, 0.0); Value y_84691 = element(t200154, 1.0); Value m3_84692 = element(t200154, 2.0); Value k_84693 = ({ const Value t200155 = get(o_84688, NM(152), SITE(126342)); truthy(t200155) ? t200155 : Value(1.0); }); bool w_84694 = equal(get(o_84688, NM(361), SITE(126343)), TX(1080)); bool s2_84695 = equal(get(o_84688, NM(361), SITE(126344)), TX(1324));
(void)({ const Value t200156[] = {K2_84684, add(x_84690, Value((((num(({ const Value t200157 = get(o_84688, NM(370), SITE(126345)); truthy(t200157) ? t200157 : Value(1.0); })) * (w_84694 ? 0.17 : 0.02)) * num(m3_84692)) * num(k_84693)))), y_84691, Value((num(m3_84692) * num(k_84693))), Value((s2_84695 ? 1.32 : 1.74)), Value(0.27), z_84686}; call(G.cone4_3247, undefined, t200156, uint32_t(7)); });
return undefined;
}
// mat5 103556
Value f14119(Value q2_85736, Value K2_85723, Value T6_85726) { 
return ({ const Value t203274 = K2_85723; ({ const Value t203275[] = {({ const Value t203276 = T6_85726; ({ const Value t203277[] = {q2_85736}; invoke(t203276, NM(892), SITE(128454), t203277, uint32_t(1)); }); })}; invoke(t203274, NM(479), SITE(128455), t203275, uint32_t(1)); }); });
}
// function 104397
Value w14148(const Call& c) { (void)c;   const Value r4_85895 = c.fn->held_()[0]; const double W9_85898 = num(c.fn->held_()[1]); const double H7_85899 = num(c.fn->held_()[2]);  Value __85914 = c[0]; Value e_85915 = c[1]; 
double a2_85916 = (((num(({ const Value t203701[] = {add(Value(60.0), e_85915)}; call(r4_85895, undefined, t203701, uint32_t(1)); })) - 0.5) * 1.8) * W9_85898); double b_85917 = (H7_85899 * (0.2 + (0.6 * num(({ const Value t203702[] = {add(Value(75.0), e_85915)}; call(r4_85895, undefined, t203702, uint32_t(1)); })))));
return listed({listed({Value(a2_85916), Value(b_85917)}), listed({Value((a2_85916 + 0.3)), Value(((b_85917 - 2.0) - (2.0 * num(({ const Value t203703[] = {add(Value(90.0), e_85915)}; call(r4_85895, undefined, t203703, uint32_t(1)); })))))})});
}
// PT2 105427
Value w14236(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86644 = c[0]; Value i_86645 = c[1]; Value T6_86646 = c[2]; Value t205873 = c[3]; if (t205873.undef()) t205873 = Value(1.0); Value dir_86647 = t205873; 
(void)({ const double t205874 = 0.9; set(get(K2_86644, NM(186), SITE(130020)), NM(290), Value(t205874), SITE(130021)); t205874; });
return ({ const Value t205875[] = {K2_86644, get(T6_86646, NM(481), SITE(130022)), add(({ const Value t205876 = K2_86644; ({ const Value t205877[] = {({ const Value t205878 = get(K2_86644, NM(515), SITE(130023)); ({ const Value t205879[] = {get(i_86645, NM(103), SITE(130024))}; invoke(t205878, NM(42), SITE(130025), t205879, uint32_t(1)); }); }), get(i_86645, NM(522), SITE(130026))}; invoke(t205876, NM(524), SITE(130027), t205877, uint32_t(2)); }); }), Value(2.0)), get(T6_86646, NM(302), SITE(130028)), get(T6_86646, NM(49), SITE(130029)), dir_86647}; call(G.pen5_3198, undefined, t205875, uint32_t(6)); });
}
// kasbah 106217
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86988 = c[0]; Value i_86989 = c[1]; Value T6_86990 = c[2]; 
const Value t206725 = T6_86990; needObject(t206725); Value r4_86991 = get(t206725, NM(61), SITE(130467)); Value P15_86992 = ({ const Value t206726[] = {K2_86988, T6_86990, ({ const Value t206727[] = {T6_86990}; call(G.flip2_3317, undefined, t206727, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t206726, uint32_t(4)); }); Value q2_86993 = ({ Value t206729 = G.MUD_3331; element(t206729, double(i32((num(({ const Value t206728[] = {Value(2.0)}; call(r4_86991, undefined, t206728, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_86994 = ({ const Value t206730 = T6_86990; ({ const Value t206731[] = {q2_86993}; invoke(t206730, NM(484), SITE(130468), t206731, uint32_t(1)); }); }); Value dk_86995 = ({ const Value t206732 = T6_86990; ({ const Value t206733[] = {({ const Value t206734 = K2_86988; ({ const Value t206735[] = {q2_86993, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t206734, NM(480), SITE(130469), t206735, uint32_t(3)); }); })}; invoke(t206732, NM(484), SITE(130470), t206733, uint32_t(1)); }); });
(void)({ const Value t206736 = P15_86992; ({ const Value t206737[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_86995}; invoke(t206736, NM(488), SITE(130471), t206737, uint32_t(5)); }); });
{ double y_86996 = 0.0;
for (; (y_86996 < 2.0); (y_86996 = (y_86996 + 1.0))) {
{ double e_86997 = 0.0;
for (; (e_86997 < 5.0); (e_86997 = (e_86997 + 1.0))) {
(void)({ const Value t206740 = P15_86992; ({ const Value t206741[] = {listed({listed({Value((((-6.6) + (e_86997 * 3.0)) - 0.4)), Value((2.0 + (y_86996 * 3.0)))}), listed({Value((((-6.6) + (e_86997 * 3.0)) - 0.4)), Value((3.0 + (y_86996 * 3.0)))}), listed({Value((((-6.6) + (e_86997 * 3.0)) - 0.4)), Value((3.6 + (y_86996 * 3.0))), Value(((-6.6) + (e_86997 * 3.0))), Value((3.7 + (y_86996 * 3.0)))}), listed({Value((((-6.6) + (e_86997 * 3.0)) + 0.4)), Value((3.6 + (y_86996 * 3.0))), Value((((-6.6) + (e_86997 * 3.0)) + 0.4)), Value((3.0 + (y_86996 * 3.0)))}), listed({Value((((-6.6) + (e_86997 * 3.0)) + 0.4)), Value((2.0 + (y_86996 * 3.0)))})}), ({ const Value t206742[] = {K2_86988, ({ const Value t206743[] = {Value(({ double t206744 = (10.0 + e_86997); (t206744 + (y_86996 * 5.0)); }))}; call(r4_86991, undefined, t206743, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t206742, uint32_t(3)); })}; invoke(t206740, NM(722), SITE(130472), t206741, uint32_t(2)); }); });
} }
} }
for (Walk t206745(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t206745.next();) { const Value t206746 = listOf(t206745.now()); Value a2_86998 = element(t206746, 0.0); Value h4_86999 = element(t206746, 1.0);
{
(void)({ const Value t206747 = P15_86992; ({ const Value t206748[] = {listed({listed({Value((num(a2_86998) - 2.6)), Value(0.0)}), listed({Value((num(a2_86998) - 1.9)), h4_86999}), listed({add(a2_86998, Value(1.9)), h4_86999}), listed({add(a2_86998, Value(2.6)), Value(0.0)})}), col_86994}; invoke(t206747, NM(487), SITE(130473), t206748, uint32_t(2)); }); });
for (Walk t206749(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t206749.next();) { Value d_87000 = t206749.now();
(void)({ const Value t206750 = P15_86992; ({ const Value t206751[] = {listed({listed({add(a2_86998, d_87000), h4_86999}), listed({add(add(a2_86998, d_87000), Value(0.1)), add(h4_86999, Value(0.9))}), listed({add(add(a2_86998, d_87000), Value(0.55)), add(h4_86999, Value(1.3))}), listed({add(add(a2_86998, d_87000), Value(1.0)), add(h4_86999, Value(0.9))}), listed({add(add(a2_86998, d_87000), Value(1.1)), h4_86999})}), col_86994}; invoke(t206750, NM(487), SITE(130474), t206751, uint32_t(2)); }); });
}
if (less(get(T6_86990, NM(302), SITE(130475)), Value(2.4), 1)) {
{
(void)({ const Value t206752 = P15_86992; ({ const Value t206753[] = {listed({listed({listed({Value((num(a2_86998) - 1.8)), Value((num(h4_86999) - 0.7))}), listed({add(a2_86998, Value(1.8)), Value((num(h4_86999) - 0.7))})}), listed({listed({Value((num(a2_86998) - 1.9)), Value((num(h4_86999) - 3.0))}), listed({add(a2_86998, Value(1.9)), Value((num(h4_86999) - 3.0))})})}), ({ const Value t206754[] = {K2_86988, Value(0.26)}; call(G.shade8_3316, undefined, t206754, uint32_t(2)); }), Value(0.9)}; invoke(t206752, NM(210), SITE(130476), t206753, uint32_t(3)); }); });
{ double e_87001 = 0.0;
for (; (e_87001 < 3.0); (e_87001 = (e_87001 + 1.0))) {
(void)({ const Value t206756 = P15_86992; ({ const Value t206757[] = {listed({listed({Value(({ double t206758 = (num(a2_86998) - 1.4); (t206758 + (e_87001 * 1.1)); })), Value((num(h4_86999) - 2.6))}), listed({Value(({ double t206759 = (num(a2_86998) - 0.9); (t206759 + (e_87001 * 1.1)); })), Value((num(h4_86999) - 1.1))}), listed({Value(({ double t206760 = (num(a2_86998) - 0.4); (t206760 + (e_87001 * 1.1)); })), Value((num(h4_86999) - 2.6))})}), ({ const Value t206761[] = {K2_86988, Value(0.24)}; call(G.shade8_3316, undefined, t206761, uint32_t(2)); }), Value(false)}; invoke(t206756, NM(487), SITE(130477), t206757, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t206762 = P15_86992; ({ const Value t206763[] = {Value((num(a2_86998) - 0.3)), Value((num(h4_86999) * 0.55)), Value(0.6), Value(0.9), ({ const Value t206764[] = {K2_86988, ({ const Value t206765[] = {add(a2_86998, Value(40.0))}; call(r4_86991, undefined, t206765, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t206764, uint32_t(3)); })}; invoke(t206762, NM(488), SITE(130478), t206763, uint32_t(5)); }); });
}
}
(void)({ const Value t206766 = P15_86992; ({ const Value t206767[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t206768 = T6_86990; ({ const Value t206769[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t206768, NM(484), SITE(130479), t206769, uint32_t(1)); }); })}; invoke(t206766, NM(722), SITE(130480), t206767, uint32_t(2)); }); });
for (Walk t206770(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t206770.next();) { Value a2_87002 = t206770.now();
(void)({ Value t206773 = ({ Value t206771 = get(i_86989, NM(103), SITE(130481)); add(t206771, Value((num(get(P15_86992, NM(370), SITE(130482))) * num(a2_87002)))); }); Value t206774 = add(get(i_86989, NM(522), SITE(130483)), Value(1.0)); double t206775 = (8.0 + (4.0 * num(({ const Value t206772[] = {add(a2_87002, Value(50.0))}; call(r4_86991, undefined, t206772, uint32_t(1)); })))); double t206776 = double(i32(num(a2_87002)) & i32(7.0)); f3003(K2_86988, TX(13190), t206773, t206774, Value(t206775), Value(t206776), get(T6_86990, NM(484), SITE(130484)), undefined, undefined); });
}
return undefined;
}
// function 106888
Value w14373(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_87494 = c.fn->held_()[0]; const Value lift6_87495 = c.fn->held_()[1]; const Value low9_87493 = c.fn->held_()[2];  Value X_87496 = c[0]; Value z_87497 = c[1]; Value base11_87498 = c[2]; Value k_87499 = c[3]; Value sd_87500 = c[4]; 
Value n3_87501 = ({ const Value t208248[] = {sd_87500, k_87499, X_87496, z_87497}; call(G.roll3_3357, undefined, t208248, uint32_t(4)); }); double off3_87502 = Jmax(0.0, (num(z_87497) - 45.0));
double h4_87503 = (num(({ Value t208252 = add(base11_87498, Value(({ double t208250 = (num(({ const Value t208249[] = {Value(off3_87502), Value(10.0), Value(160.0)}; call(G.ease_267, undefined, t208249, uint32_t(3)); })) * num(bumps_87494)); (t208250 * ((num(n3_87501) * 1.6) - 0.2)); }))); add(t208252, Value(({ double t208251 = (off3_87502 * num(lift6_87495)); (t208251 * (0.5 + (0.8 * num(n3_87501)))); }))); })) - (Jmin(num(z_87497), 2600.0) * 0.0008));
if (less(z_87497, Value(9000.0), 1)) {
{
double r4_87504 = (1.0 - std::fabs(num(({ const Value t208253[] = {sd_87500, add(k_87499, Value(100.0)), Value((num(X_87496) / ((num(z_87497) * 0.16) + 900.0)))}; call(G.noise_269, undefined, t208253, uint32_t(3)); })))); Value on14_87505 = ({ const Value t208254[] = {({ const Value t208255[] = {sd_87500, add(k_87499, Value(160.0)), Value((num(X_87496) / 21000.0))}; call(G.noise_269, undefined, t208255, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_267, undefined, t208254, uint32_t(3)); });
(void)(h4_87503 = ({ double t208257 = h4_87503; (t208257 + ({ double t208256 = ((num(low9_87493) * (less(z_87497, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on14_87505)); (t208256 * ((0.22 + (0.78 * Jpow(r4_87504, 3.0))) + (0.14 * num(n3_87501)))); })); }));
}
}
return Value(h4_87503);
}
// scarp 106925
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value X_87551 = c[0]; Value z_87552 = c[1]; Value base11_87553 = c[2]; Value k_87554 = c[3]; Value sd_87555 = c[4]; 
Value n3_87556 = ({ const Value t208315[] = {sd_87555, k_87554, X_87551, z_87552}; call(G.roll3_3357, undefined, t208315, uint32_t(4)); }); Value side8_87557 = ({ const Value t208316[] = {Value((num(({ const Value t208317[] = {sd_87555, Value(610.0), Value((num(X_87551) / 2300.0))}; call(G.noise_269, undefined, t208317, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t208316, uint32_t(3)); }); double off3_87558 = Jmax(0.0, (num(z_87552) - 45.0)); Value near14_87559 = ({ Value t208318 = add(base11_87553, Value((Jmin(off3_87558, 620.0) * (less(side8_87557, Value(0.0), 1) ? (0.3 * num(side8_87557)) : (0.42 * num(side8_87557)))))); add(t208318, Value(((off3_87558 * 0.06) * num(n3_87556)))); });
if (less(z_87552, Value(700.0), 0)) {
return near14_87559;
}
double r4_87560 = (1.0 - std::fabs(num(({ const Value t208319[] = {sd_87555, k_87554, Value((num(X_87551) / ((num(z_87552) * 0.3) + 1500.0)))}; call(G.noise_269, undefined, t208319, uint32_t(3)); })))); double r22_87561 = (1.0 - std::fabs(num(({ const Value t208320[] = {sd_87555, add(k_87554, Value(40.0)), Value((num(X_87551) / ((num(z_87552) * 0.1) + 420.0)))}; call(G.noise_269, undefined, t208320, uint32_t(3)); })))); Value wall6_87562 = ({ const Value t208321[] = {sd_87555, add(k_87554, Value(300.0)), Value((num(X_87551) / ((num(z_87552) * 0.2) + 700.0)))}; call(G.noise_269, undefined, t208321, uint32_t(3)); }); Value top3_87563 = ({ const Value t208322[] = {Value(((760.0 + ((260.0 * r4_87560) * r4_87560)) + (90.0 * num(n3_87556)))), Value((((1500.0 + ((560.0 * r4_87560) * r4_87560)) + ((190.0 * r22_87561) * r22_87561)) + (210.0 * num(({ const Value t208323[] = {wall6_87562, Value(0.05), Value(0.13)}; call(G.ease_267, undefined, t208323, uint32_t(3)); }))))), ({ const Value t208324[] = {({ const Value t208325[] = {Value((num(({ const Value t208326[] = {sd_87555, Value(610.0), Value((num(X_87551) / (1900.0 + (num(z_87552) * 0.6))))}; call(G.noise_269, undefined, t208326, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t208325, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_267, undefined, t208324, uint32_t(3)); })}; call(G.mix3_265, undefined, t208322, uint32_t(3)); });
return ({ const Value t208327[] = {near14_87559, top3_87563, ({ const Value t208328[] = {Value(std::log(num(z_87552))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_267, undefined, t208328, uint32_t(3)); })}; call(G.mix3_265, undefined, t208327, uint32_t(3)); });
}
// species 107537
Value w14406(const Call& c) { (void)c;     Value r4_87612 = c[0]; 
return (less(r4_87612, Value(0.8), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : listed({TX(504), Value(0.5), Value(1.6)}));
}
// table7 108205
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87654 = c[0]; Value x_87655 = c[1]; Value e_87656 = c[2]; 
const Value t208419 = S44_87654; needObject(t208419); Value P15_87657 = get(t208419, NM(892), SITE(131469)); Value mat5_87658 = get(t208419, NM(484), SITE(131470)); Value q2_87659 = ({ const Value t208420[] = {({ Value t208421 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t208421, Jmod(num(add(get(S44_87654, NM(532), SITE(131471)), e_87656)), 3.0)); })}; call(mat5_87658, undefined, t208420, uint32_t(1)); });
(void)({ const Value t208422 = P15_87657; ({ const Value t208423[] = {Value((num(x_87655) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_87659}; invoke(t208422, NM(488), SITE(131472), t208423, uint32_t(5)); }); });
(void)({ const Value t208424 = P15_87657; ({ const Value t208425[] = {listed({listed({listed({Value((num(x_87655) - 0.34)), Value(0.0)}), listed({Value((num(x_87655) - 0.34)), Value(0.42)})}), listed({listed({add(x_87655, Value(0.34)), Value(0.0)}), listed({add(x_87655, Value(0.34)), Value(0.42)})})}), q2_87659, Value(1.1)}; invoke(t208424, NM(210), SITE(131473), t208425, uint32_t(3)); }); });
if (truthy(get(S44_87654, NM(34), SITE(131474)))) {
{
(void)({ const Value t208426 = P15_87657; ({ const Value t208427[] = {Value((num(x_87655) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t208428[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_87658, undefined, t208428, uint32_t(1)); }), Value(false)}; invoke(t208426, NM(488), SITE(131475), t208427, uint32_t(6)); }); });
(void)({ const Value t208429 = P15_87657; ({ const Value t208430[] = {add(x_87655, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t208431[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_87658, undefined, t208431, uint32_t(1)); }), Value(false)}; invoke(t208429, NM(349), SITE(131476), t208430, uint32_t(5)); }); });
}
}
(void)({ const Value t208432[] = {S44_87654, Value((num(x_87655) - 0.72)), Value((num(e_87656) * 2.0)), made(SHAPE(277), {Value(1.0), TX(1078)})}; call(G.sit_3381, undefined, t208432, uint32_t(4)); });
if (less(({ const Value t208433 = S44_87654; ({ const Value t208434[] = {add(Value(20.0), e_87656)}; invoke(t208433, NM(61), SITE(131477), t208434, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t208435[] = {S44_87654, add(x_87655, Value(0.72)), Value(((num(e_87656) * 2.0) + 1.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.sit_3381, undefined, t208435, uint32_t(4)); });
}
return undefined;
}
// room3 108422
Value w14467(const Call& c) { (void)c;     Value K2_87754 = c[0]; Value X_87755 = c[1]; Value w_87756 = c[2]; 
return ({ const Value t208785 = ({ const Value t208781 = K2_87754; ({ const Value t208782[] = {X_87755, add(Value(9.0), w_87756)}; invoke(t208781, NM(530), SITE(131686), t208782, uint32_t(2)); }); }); !truthy(t208785) ? t208785 : Value(!truthy(({ const Value t208783 = get(K2_87754, NM(450), SITE(131687)); ({ const Value t208784[] = {Value(function(w14468, "", 1, {X_87755, w_87756}, 2))}; invoke(t208783, NM(73), SITE(131688), t208784, uint32_t(1)); }); }))); });
}
// function 108669
Value w14499(const Call& c) { (void)c;     Value e_87900 = c[0]; 
return Value(less(get(e_87900, NM(65), SITE(131887)), Value(0.4), 0));
}
// species 108949
Value w14534(const Call& c) { (void)c;     Value r4_87993 = c[0]; 
return (less(r4_87993, Value(0.3), 0) ? listed({TX(2566), Value(6.0), Value(12.0)}) : (less(r4_87993, Value(0.5), 0) ? listed({TX(1494), Value(2.4), Value(4.4)}) : (less(r4_87993, Value(0.9), 0) ? listed({TX(34), Value(7.0), Value(14.0)}) : listed({TX(13314), Value(1.0), Value(2.0)}))));
}
// P27 109553
Value w14555(const Call& c) { (void)c;     Value t_88032 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_88032 : ({ const Value t209318[] = {t_88032}; construct(global(NM(274), SITE(131970)), t209318, uint32_t(1)); }));
}
// mangrove 109651
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88111 = c[0]; 
Value m3_88112 = Value(array());
{ double i_88114 = 0.0;
for (; (i_88114 < 7.0); (i_88114 = (i_88114 + 1.0))) {
{
double u_88115 = (((i_88114 / 6.0) * 2.0) - 1.0);
(void)({ const Value t209438 = m3_88112; ({ const Value t209439[] = {({ const Value t209440[] = {Value(({ double t209441 = (num(s2_88111) * 7.0); (t209441 + i_88114); })), Value((u_88115 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_88115 * u_88115)))) + (0.06 * num(({ const Value t209442[] = {s2_88111, Value(i_88114)}; call(G.hash_268, undefined, t209442, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_3211, undefined, t209440, uint32_t(7)); })}; invoke(t209438, NM(2), SITE(132047), t209439, uint32_t(1)); }); });
}
} }
(void)({ const Value t209443 = m3_88112; ({ const Value t209444[] = {({ const Value t209445[] = {Value((num(s2_88111) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_3211, undefined, t209445, uint32_t(7)); })}; invoke(t209443, NM(2), SITE(132048), t209444, uint32_t(1)); }); });
{ double i_88116 = 0.0;
for (; (i_88116 < 9.0); (i_88116 = (i_88116 + 1.0))) {
{
double x_88117 = ((((i_88116 / 8.0) * 2.0) - 1.0) * 0.6); double k_88118 = (0.06 * (num(({ const Value t209447[] = {s2_88111, Value(i_88116), Value(2.0)}; call(G.hash_268, undefined, t209447, uint32_t(3)); })) - 0.5));
(void)({ const Value t209448 = m3_88112; ({ const Value t209449[] = {listed({listed({Value((x_88117 * 0.7)), Value(0.5)}), listed({Value(((x_88117 * 0.95) + k_88118)), Value(0.24)}), listed({Value(((x_88117 * 1.05) + k_88118)), Value(0.0)}), listed({Value((((x_88117 * 1.05) + k_88118) + 0.022)), Value(0.0)}), listed({Value((((x_88117 * 0.95) + k_88118) + 0.024)), Value(0.25)}), listed({Value(((x_88117 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t209448, NM(2), SITE(132049), t209449, uint32_t(1)); }); });
}
} }
Value g_88113 = ({ const Value t209450[] = {m3_88112}; call(G.many3_3207, undefined, t209450, uint32_t(1)); });
(void)({ const double t209451 = 12.0; set(g_88113, NM(56), Value(t209451), SITE(132050)); t209451; });
(void)({ const Value t209452 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_88113, NM(57), t209452, SITE(132051)); t209452; });
return g_88113;
}
// bannerplane 110276
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88316 = c[0]; Value i_88317 = c[1]; Value T6_88318 = c[2]; 
const Value t209967 = K2_88316; needObject(t209967); Value c2_88319 = get(t209967, NM(186), SITE(132322)); Value css12_88320 = get(t209967, NM(479), SITE(132323)); Value L5_88321 = get(t209967, NM(207), SITE(132324)); Value time_88322 = get(t209967, NM(507), SITE(132325)); const Value t209971 = listOf(({ const Value t209968[] = {add(time_88322, Value((num(({ const Value t209969 = T6_88318; ({ const Value t209970[] = {Value(2.0)}; invoke(t209969, NM(61), SITE(132326), t209970, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2996, undefined, t209968, uint32_t(4)); })); Value u_88323 = element(t209971, 0.0); Value off3_88324 = element(t209971, 1.0); Value h4_88325 = element(t209971, 2.0); double fade__88326 = ({ double t209974 = (1.0 - num(({ const Value t209972[] = {get(L5_88321, NM(65), SITE(132327)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t209972, uint32_t(3)); }))); (t209974 * (1.0 - num(({ const Value t209973[] = {get(get(K2_88316, NM(504), SITE(132328)), NM(542), SITE(132329)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t209973, uint32_t(3)); })))); });
if ((fade__88326 < 0.02)) {
return undefined;
}
double dir_88327 = (less(h4_88325, Value(0.0), 0) ? (-1.0) : 1.0); Value z_88328 = add(get(i_88317, NM(522), SITE(132330)), off3_88324); double m3_88329 = ({ Value t209975 = get(K2_88316, NM(116), SITE(132331)); (num(t209975) / num(add(z_88328, get(K2_88316, NM(517), SITE(132332))))); }); Value x_88330 = ({ const Value t209976 = K2_88316; ({ const Value t209977[] = {add(get(i_88317, NM(103), SITE(132333)), u_88323), z_88328}; invoke(t209976, NM(523), SITE(132334), t209977, uint32_t(2)); }); }); double y_88331 = ({ double t209983 = ({ Value t209982 = ({ const Value t209978 = K2_88316; ({ const Value t209979[] = {add(({ const Value t209980 = get(K2_88316, NM(515), SITE(132335)); ({ const Value t209981[] = {get(i_88317, NM(103), SITE(132336))}; invoke(t209980, NM(42), SITE(132337), t209981, uint32_t(1)); }); }), Value(13.0)), z_88328}; invoke(t209978, NM(524), SITE(132338), t209979, uint32_t(2)); }); }); (num(t209982) - Jmin(30.0, ((0.035 * num(get(i_88317, NM(522), SITE(132339)))) * m3_88329))); }); (t209983 + (1.2 * std::sin((num(time_88322) * 0.8)))); }); Value P15_88332 = ({ const Value t209984[] = {K2_88316, Value(0.0), Value(0.0), Value((m3_88329 * 1.7)), get(T6_88318, NM(49), SITE(132340)), Value(dir_88327)}; call(G.pen5_3198, undefined, t209984, uint32_t(6)); }); Value t_88333 = ({ Value t209985 = listed({TX(13343), TX(13344), TX(13345), TX(13346), TX(13347)}); element(t209985, Jmod(num(get(i_88317, NM(516), SITE(132341))), 5.0)); });
if ((less(x_88330, Value((num(get(get(K2_88316, NM(488), SITE(132342)), NM(7), SITE(132343))) - (60.0 * m3_88329))), 0) || less(x_88330, add(get(K2_88316, NM(526), SITE(132344)), Value((60.0 * m3_88329))), 1))) {
return undefined;
}
(void)({ const Value t209986 = c2_88319; invoke(t209986, NM(35), SITE(132345), nullptr, uint32_t(0)); });
(void)({ const Value t209987 = c2_88319; ({ const Value t209988[] = {x_88330, Value(y_88331)}; invoke(t209987, NM(187), SITE(132346), t209988, uint32_t(2)); }); });
(void)({ const Value t209989 = c2_88319; ({ const Value t209990[] = {Value(Jmax(0.12, std::fabs(num(h4_88325)))), Value(1.0)}; invoke(t209989, NM(188), SITE(132347), t209990, uint32_t(2)); }); });
(void)({ const double t209991 = fade__88326; set(c2_88319, NM(30), Value(t209991), SITE(132348)); t209991; });
(void)({ const double t209992 = 0.9; set(c2_88319, NM(290), Value(t209992), SITE(132349)); t209992; });
(void)({ const Value t209993 = P15_88332; ({ const Value t209994[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t209995 = T6_88318; ({ const Value t209996[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t209995, NM(484), SITE(132350), t209996, uint32_t(1)); }); })}; invoke(t209993, NM(722), SITE(132351), t209994, uint32_t(2)); }); });
(void)({ const Value t209997 = P15_88332; ({ const Value t209998[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t209999 = T6_88318; ({ const Value t210000[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209999, NM(484), SITE(132352), t210000, uint32_t(1)); }); })}; invoke(t209997, NM(487), SITE(132353), t209998, uint32_t(2)); }); });
(void)({ const Value t210001 = P15_88332; ({ const Value t210002[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t210003[] = {get(K2_88316, NM(49), SITE(132354)), Value(0.7)}; call(css12_88320, undefined, t210003, uint32_t(2)); })}; invoke(t210001, NM(210), SITE(132355), t210002, uint32_t(2)); }); });
double w_88334 = (num(lengthOf(t_88333, SITE(132356))) * 1.25); double a2_88335 = ((-8.0) - w_88334);
(void)({ const Value t210004 = P15_88332; ({ const Value t210005[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t210006[] = {get(K2_88316, NM(49), SITE(132357)), Value(0.5)}; call(css12_88320, undefined, t210006, uint32_t(2)); }), Value(0.7)}; invoke(t210004, NM(210), SITE(132358), t210005, uint32_t(3)); }); });
Value top3_88337 = Value(array()); Value bot_88338 = Value(array());
{ double e_88341 = 0.0;
for (; (e_88341 <= 12.0); (e_88341 = (e_88341 + 1.0))) {
{
double q2_88342 = (a2_88335 + ((w_88334 * e_88341) / 12.0));
(void)({ const Value t210008 = top3_88337; ({ const Value t210009[] = {listed({Value(q2_88342), Value((1.1 + f14610(q2_88342, time_88322)))})}; invoke(t210008, NM(2), SITE(132359), t210009, uint32_t(1)); }); });
(void)({ const Value t210010 = bot_88338; ({ const Value t210011[] = {listed({Value(q2_88342), Value(((-1.1) + f14610(q2_88342, time_88322)))})}; invoke(t210010, NM(2), SITE(132360), t210011, uint32_t(1)); }); });
}
} }
(void)({ const Value t210012 = P15_88332; ({ const Value t210013[] = {({ Arr* t210014 = array(2); spread(t210014, top3_88337); spread(t210014, ({ const Value t210015 = bot_88338; invoke(t210015, NM(59), SITE(132361), nullptr, uint32_t(0)); })); Value{t210014}; }), ({ const Value t210016[] = {({ const Value t210017 = K2_88316; ({ const Value t210018[] = {({ const Value t210019 = L5_88321; ({ const Value t210020[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210019, NM(193), SITE(132362), t210020, uint32_t(1)); }); }), get(L5_88321, NM(506), SITE(132363)), Value(0.15)}; invoke(t210017, NM(480), SITE(132364), t210018, uint32_t(3)); }); }), Value(0.92)}; call(css12_88320, undefined, t210016, uint32_t(2)); })}; invoke(t210012, NM(487), SITE(132365), t210013, uint32_t(2)); }); });
Value n3_88339 = lengthOf(t_88333, SITE(132366));
{ double e_88343 = 0.0;
for (; less(Value(e_88343), n3_88339, 0); (e_88343 = (e_88343 + 1.0))) {
{
double q2_88344 = ((dir_88327 > 0.0) ? (a2_88335 + (((e_88343 + 0.5) * w_88334) / num(n3_88339))) : ((a2_88335 + w_88334) - (((e_88343 + 0.5) * w_88334) / num(n3_88339))));
(void)({ const Value t210022 = P15_88332; ({ const Value t210023[] = {element(t_88333, e_88343), Value(q2_88344), Value(((-0.62) + f14610(q2_88344, time_88322))), Value(1.55), ({ const Value t210024[] = {({ const Value t210025 = K2_88316; ({ const Value t210026[] = {({ const Value t210027 = L5_88321; ({ const Value t210028[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t210027, NM(193), SITE(132367), t210028, uint32_t(1)); }); }), get(L5_88321, NM(506), SITE(132368)), Value(0.15)}; invoke(t210025, NM(480), SITE(132369), t210026, uint32_t(3)); }); })}; call(css12_88320, undefined, t210024, uint32_t(1)); })}; invoke(t210022, NM(39), SITE(132370), t210023, uint32_t(5)); }); });
}
} }
(void)({ const Value t210029 = c2_88319; invoke(t210029, NM(40), SITE(132371), nullptr, uint32_t(0)); });
return undefined;
}
// function 111367
Value w14709(const Call& c) { (void)c;   const Value T6_89109 = c.fn->held_()[0];  Value q22_89117 = c[0]; 
return ({ const Value t212540 = T6_89109; ({ const Value t212541[] = {q22_89117}; invoke(t212540, NM(204), SITE(133914), t212541, uint32_t(1)); }); });
}
// ends2 111980
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value land3_89388 = c[0]; Value X_89389 = c[1]; Value end2_89390 = c[2]; Value more8_89391 = c[3]; 
for (Walk t213298(get(land3_89388, NM(478), SITE(134442))); t213298.next();) { Value i_89392 = t213298.now();
{
double d_89393 = std::fabs((num(X_89389) - num(get(i_89392, NM(103), SITE(134443)))));
if ((less(get(i_89392, NM(522), SITE(134444)), Value(95.0), 0) && (d_89393 < 110.0))) {
(void)(end2_89390 = ({ const Value t213299[] = {end2_89390, (truthy(({ Value t213303 = G.DOCKS_3520; element(t213303, get(i_89392, NM(603), SITE(134447))); })) ? Value(({ Value t213301 = end2_89390; Jmin(num(t213301), num(({ Value t213300 = G.DOCKS_3520; element(t213300, get(i_89392, NM(603), SITE(134445))); }))); })) : (truthy(more8_89391) ? Value(({ Value t213302 = end2_89390; Jmax(num(t213302), num(add(get(i_89392, NM(522), SITE(134446)), more8_89391))); })) : end2_89390)), Value((1.0 - num(({ const Value t213304[] = {Value(d_89393), Value(46.0), Value(110.0)}; call(G.ease_267, undefined, t213304, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t213299, uint32_t(3)); }));
}
}
}
return end2_89390;
}
// dominopark 112766
Value w14796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89620 = c[0]; Value i_89621 = c[1]; Value T6_89622 = c[2]; 
Value P15_89623 = ({ const Value t213855[] = {K2_89620, i_89621, T6_89622}; call(G.PT3_3509, undefined, t213855, uint32_t(3)); }); Value mat5_89624 = ({ const Value t213856[] = {K2_89620}; call(G.near6_3195, undefined, t213856, uint32_t(1)); }); Value post2_89625 = ({ const Value t213857[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_89624, undefined, t213857, uint32_t(1)); }); Value tile2_89626 = ({ const Value t213858[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89624, undefined, t213858, uint32_t(1)); });
(void)({ const Value t213859 = P15_89623; ({ const Value t213860[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t213861[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_89624, undefined, t213861, uint32_t(1)); })}; invoke(t213859, NM(488), SITE(134728), t213860, uint32_t(5)); }); });
(void)({ const Value t213862 = P15_89623; ({ const Value t213863[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t213864[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_89624, undefined, t213864, uint32_t(1)); })}; invoke(t213862, NM(488), SITE(134729), t213863, uint32_t(5)); }); });
(void)({ const Value t213865 = P15_89623; ({ const Value t213866[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t213867[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89624, undefined, t213867, uint32_t(1)); }), Value(false)}; invoke(t213865, NM(349), SITE(134730), t213866, uint32_t(5)); }); });
(void)({ const Value t213868 = P15_89623; ({ const Value t213869[] = {({ const Value t213870 = global(NM(122), SITE(134731)); ({ const Value t213871[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14797, "", 2, {}, 2))}; invoke(t213870, NM(123), SITE(134732), t213871, uint32_t(2)); }); }), ({ const Value t213872[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89624, undefined, t213872, uint32_t(1)); }), Value(1.4)}; invoke(t213868, NM(210), SITE(134733), t213869, uint32_t(3)); }); });
(void)({ const Value t213873 = P15_89623; ({ const Value t213874[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t213875[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_89624, undefined, t213875, uint32_t(1)); })}; invoke(t213873, NM(722), SITE(134734), t213874, uint32_t(2)); }); });
(void)({ const Value t213876 = P15_89623; ({ const Value t213877[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t213878[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_89624, undefined, t213878, uint32_t(1)); }), Value(2.4)}; invoke(t213876, NM(210), SITE(134735), t213877, uint32_t(3)); }); });
{ double e_89632 = 0.0;
for (; (e_89632 < 6.0); (e_89632 = (e_89632 + 1.0))) {
(void)({ const Value t213880 = P15_89623; ({ const Value t213881[] = {listed({listed({Value((2.0 + (e_89632 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_89632 * 2.4))), Value((2.2 + double(i32(e_89632) & i32(1.0)))), Value((4.4 + (e_89632 * 2.4))), Value(0.5)})}), ({ const Value t213882[] = {({ Value t213883 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t213883, double(i32(e_89632) & i32(1.0))); })}; call(mat5_89624, undefined, t213882, uint32_t(1)); }), Value(false)}; invoke(t213880, NM(722), SITE(134736), t213881, uint32_t(3)); }); });
} }
for (Walk t213884(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t213884.next();) { Value a2_89633 = t213884.now();
(void)({ const Value t213885 = P15_89623; ({ const Value t213886[] = {listed({listed({listed({a2_89633, Value(0.3)}), listed({a2_89633, Value(4.0)})})}), post2_89625, Value(Jmax(1.6, (0.34 * num(get(P15_89623, NM(302), SITE(134737))))))}; invoke(t213885, NM(210), SITE(134738), t213886, uint32_t(3)); }); });
}
(void)({ const Value t213887 = P15_89623; ({ const Value t213888[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile2_89626}; invoke(t213887, NM(487), SITE(134739), t213888, uint32_t(2)); }); });
if (less(get(P15_89623, NM(302), SITE(134740)), Value(3.0), 1)) {
(void)({ const Value t213889 = P15_89623; ({ const Value t213890[] = {({ const Value t213891 = global(NM(122), SITE(134741)); ({ const Value t213892[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14798, "", 2, {}, 2))}; invoke(t213891, NM(123), SITE(134742), t213892, uint32_t(2)); }); }), ({ const Value t213893[] = {K2_89620, Value(0.14)}; call(G.dark3_3510, undefined, t213893, uint32_t(2)); }), Value(0.8)}; invoke(t213889, NM(210), SITE(134743), t213890, uint32_t(3)); }); });
}
double H7_89627 = 58.4; bool on14_89628 = ((less(get(get(K2_89620, NM(268), SITE(134744)), NM(174), SITE(134745)), Value(8.0), 1) && less(get(get(K2_89620, NM(268), SITE(134746)), NM(174), SITE(134747)), Value(21.0), 0)) && less(get(get(K2_89620, NM(504), SITE(134748)), NM(542), SITE(134749)), Value(0.4), 0));
{ double e_89636 = 0.0;
for (; (e_89636 < 5.0); (e_89636 = (e_89636 + 1.0))) {
{
double a2_89637 = ((-16.0) + (e_89636 * 8.0));
(void)({ const Value t213895 = P15_89623; ({ const Value t213896[] = {Value((a2_89637 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t213897[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_89624, undefined, t213897, uint32_t(1)); })}; invoke(t213895, NM(488), SITE(134750), t213896, uint32_t(5)); }); });
(void)({ const Value t213898 = P15_89623; ({ const Value t213899[] = {listed({listed({listed({Value(a2_89637), Value(0.2)}), listed({Value(a2_89637), Value(0.9)})})}), post2_89625, Value(2.0)}; invoke(t213898, NM(210), SITE(134751), t213899, uint32_t(3)); }); });
if (on14_89628) {
{
(void)({ const Value t213900[] = {K2_89620, P15_89623, Value((num(add(get(i_89621, NM(103), SITE(134752)), Value(a2_89637))) - 1.15)), Value(H7_89627), ({ Obj* t213901 = object(6); copyInto(t213901, ({ const Value t213902 = K2_89620; ({ const Value t213903[] = {({ Value t213904 = get(i_89621, NM(516), SITE(134753)); add(t213904, Value((e_89636 * 4.0))); })}; invoke(t213902, NM(578), SITE(134754), t213903, uint32_t(1)); }); })); t213901->put(NM(361), TX(1324)); t213901->put(NM(818), TX(1388)); t213901->put(NM(370), Value(1.0)); t213901->put(NM(297), Value(double(i32(e_89636) & i32(1.0)))); t213901->put(NM(597), TX(13458)); Value{t213901}; })}; call(G.folkAt_3515, undefined, t213900, uint32_t(5)); });
(void)({ const Value t213905[] = {K2_89620, P15_89623, add(add(get(i_89621, NM(103), SITE(134755)), Value(a2_89637)), Value(1.15)), Value(H7_89627), ({ Obj* t213906 = object(6); copyInto(t213906, ({ const Value t213907 = K2_89620; ({ const Value t213908[] = {add(({ Value t213909 = get(i_89621, NM(516), SITE(134756)); add(t213909, Value((e_89636 * 4.0))); }), Value(1.0))}; invoke(t213907, NM(578), SITE(134757), t213908, uint32_t(1)); }); })); t213906->put(NM(361), TX(1324)); t213906->put(NM(818), TX(1388)); t213906->put(NM(370), Value((-1.0))); t213906->put(NM(297), Value(1.0)); t213906->put(NM(597), TX(12896)); Value{t213906}; })}; call(G.folkAt_3515, undefined, t213905, uint32_t(5)); });
if (truthy(Jmod(e_89636, 2.0))) {
(void)({ const Value t213910[] = {K2_89620, P15_89623, add(add(get(i_89621, NM(103), SITE(134758)), Value(a2_89637)), Value(2.6)), Value((H7_89627 + 0.4)), ({ Obj* t213911 = object(2); copyInto(t213911, ({ const Value t213912 = K2_89620; ({ const Value t213913[] = {add(({ Value t213914 = get(i_89621, NM(516), SITE(134759)); add(t213914, Value((e_89636 * 4.0))); }), Value(2.0))}; invoke(t213912, NM(578), SITE(134760), t213913, uint32_t(1)); }); })); t213911->put(NM(370), Value((-1.0))); Value{t213911}; })}; call(G.folkAt_3515, undefined, t213910, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t213915 = P15_89623; ({ const Value t213916[] = {TX(13459), Value(0.0), Value(4.5), Value(0.8), ({ const Value t213917 = K2_89620; ({ const Value t213918[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t213917, NM(479), SITE(134761), t213918, uint32_t(2)); }); })}; invoke(t213915, NM(39), SITE(134762), t213916, uint32_t(5)); }); });
(void)({ const Value t213919[] = {K2_89620, P15_89623, ({ const Value t213920 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t213921[] = {Value(function(w14799, "", 1, {}, 2))}; invoke(t213920, NM(16), SITE(134763), t213921, uint32_t(1)); }); }), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t213919, uint32_t(6)); });
return undefined;
}
// spongeboats 113321
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90014 = c[0]; Value i_90015 = c[1]; Value T6_90016 = c[2]; 
Value F6_90017 = ({ const Value t215152[] = {K2_90014, i_90015, T6_90016}; call(G.float_3447, undefined, t215152, uint32_t(3)); }); Value P15_90018 = ({ const Value t215153[] = {K2_90014, ({ const Value t215154 = F6_90017; ({ const Value t215155[] = {Value(0.0)}; invoke(t215154, NM(481), SITE(135410), t215155, uint32_t(1)); }); }), ({ const Value t215156 = F6_90017; ({ const Value t215157[] = {Value(1.0)}; invoke(t215156, NM(485), SITE(135411), t215157, uint32_t(1)); }); }), get(F6_90017, NM(302), SITE(135412)), get(T6_90016, NM(49), SITE(135413))}; call(G.pen5_3198, undefined, t215153, uint32_t(5)); }); const Value t215158 = T6_90016; needObject(t215158); Value mat5_90019 = get(t215158, NM(484), SITE(135414)); Value r4_90020 = get(t215158, NM(61), SITE(135415));
(void)({ const Value t215159 = P15_90018; ({ const Value t215160[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t215161[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_90019, undefined, t215161, uint32_t(1)); })}; invoke(t215159, NM(488), SITE(135416), t215160, uint32_t(5)); }); });
(void)({ const Value t215162 = P15_90018; ({ const Value t215163[] = {({ const Value t215164[] = {P15_90018, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__3548, undefined, t215164, uint32_t(6)); }), ({ const Value t215165[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_90019, undefined, t215165, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_90018, NM(302), SITE(135417))))))}; invoke(t215162, NM(210), SITE(135418), t215163, uint32_t(3)); }); });
{ double e_90021 = 0.0;
for (; (e_90021 < 3.0); (e_90021 = (e_90021 + 1.0))) {
{
Value z_90022 = add(get(i_90015, NM(522), SITE(135419)), Value(5.0)); double X_90023 = ({ double t215167 = (num(get(i_90015, NM(103), SITE(135420))) - 17.0); (t215167 + (e_90021 * 16.5)); }); Value Q6_90024 = ({ const Value t215168[] = {K2_90014, ({ const Value t215169 = K2_90014; ({ const Value t215170[] = {Value(X_90023), z_90022}; invoke(t215169, NM(523), SITE(135421), t215170, uint32_t(2)); }); }), ({ const Value t215171 = K2_90014; ({ const Value t215172[] = {Value((0.07 * std::sin(({ double t215173 = (num(get(K2_90014, NM(507), SITE(135422))) * 0.9); (t215173 + e_90021); })))), z_90022}; invoke(t215171, NM(524), SITE(135423), t215172, uint32_t(2)); }); }), Value(({ Value t215174 = get(K2_90014, NM(116), SITE(135424)); (num(t215174) / num(add(z_90022, get(K2_90014, NM(517), SITE(135425))))); })), get(T6_90016, NM(49), SITE(135426)), Value((truthy(double(i32(e_90021) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t215168, uint32_t(6)); }); Value blue2_90025 = ({ const Value t215175[] = {({ Value t215177 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t215177, Jmod(num(({ double t215176 = e_90021; add(Value(t215176), get(i_90015, NM(516), SITE(135427))); })), 3.0)); })}; call(mat5_90019, undefined, t215175, uint32_t(1)); });
(void)({ const Value t215178 = Q6_90024; ({ const Value t215179[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t215180[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_90019, undefined, t215180, uint32_t(1)); })}; invoke(t215178, NM(722), SITE(135428), t215179, uint32_t(2)); }); });
(void)({ const Value t215181 = Q6_90024; ({ const Value t215182[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_90025, Value(false)}; invoke(t215181, NM(722), SITE(135429), t215182, uint32_t(3)); }); });
(void)({ const Value t215183 = Q6_90024; ({ const Value t215184[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t215185[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_90019, undefined, t215185, uint32_t(1)); })}; invoke(t215183, NM(488), SITE(135430), t215184, uint32_t(5)); }); });
(void)({ const Value t215186 = Q6_90024; ({ const Value t215187[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_90025}; invoke(t215186, NM(488), SITE(135431), t215187, uint32_t(5)); }); });
(void)({ const Value t215188 = Q6_90024; ({ const Value t215189[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t215190[] = {K2_90014, Value(0.3)}; call(G.glass2_3516, undefined, t215190, uint32_t(2)); })}; invoke(t215188, NM(488), SITE(135432), t215189, uint32_t(5)); }); });
(void)({ const Value t215191 = Q6_90024; ({ const Value t215192[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t215193[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_90019, undefined, t215193, uint32_t(1)); }), Value(1.7)}; invoke(t215191, NM(210), SITE(135433), t215192, uint32_t(3)); }); });
(void)({ const Value t215194 = Q6_90024; ({ const Value t215195[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t215196[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_90019, undefined, t215196, uint32_t(1)); }), Value(0.9)}; invoke(t215194, NM(210), SITE(135434), t215195, uint32_t(3)); }); });
{ double k_90026 = 0.0;
for (; (k_90026 < 9.0); (k_90026 = (k_90026 + 1.0))) {
(void)({ const Value t215198 = Q6_90024; ({ const Value t215199[] = {({ const Value t215200[] = {Value(double(i32(num(({ Value t215201 = get(i_90015, NM(516), SITE(135435)); add(t215201, Value(k_90026)); }))) & i32(1023.0))), Value(((-4.2) + (k_90026 * 0.66))), Value((5.3 + (k_90026 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_3211, undefined, t215200, uint32_t(7)); }), ({ const Value t215202[] = {(truthy(double(i32(k_90026) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_90019, undefined, t215202, uint32_t(1)); }), Value(false)}; invoke(t215198, NM(487), SITE(135436), t215199, uint32_t(3)); }); });
} }
}
} }
{ double e_90027 = 0.0;
for (; (e_90027 < 10.0); (e_90027 = (e_90027 + 1.0))) {
(void)({ const Value t215204 = P15_90018; ({ const Value t215205[] = {({ const Value t215206[] = {Value(e_90027), Value((18.0 + (Jmod(e_90027, 4.0) * 1.0))), Value((1.4 + (double(i32(e_90027) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t215206, uint32_t(7)); }), ({ const Value t215207[] = {(truthy(double(i32(e_90027) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_90019, undefined, t215207, uint32_t(1)); })}; invoke(t215204, NM(487), SITE(135437), t215205, uint32_t(2)); }); });
} }
if (truthy(({ const Value t215208[] = {K2_90014}; call(G.day13_3513, undefined, t215208, uint32_t(1)); }))) {
{
(void)({ const Value t215209[] = {K2_90014, P15_90018, Value(16.0), Value(1.1), ({ const Value t215210[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_90019, undefined, t215210, uint32_t(1)); }), ({ const Value t215211[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_90019, undefined, t215211, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t215209, uint32_t(7)); });
(void)({ const Value t215212[] = {K2_90014, P15_90018, Value((-22.0)), Value(1.1), ({ const Value t215213[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_90019, undefined, t215213, uint32_t(1)); }), ({ const Value t215214[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_90019, undefined, t215214, uint32_t(1)); }), Value(1.0)}; call(G.body_3518, undefined, t215212, uint32_t(7)); });
}
}
(void)({ const Value t215215[] = {K2_90014, P15_90018, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t215215, uint32_t(6)); });
return undefined;
}
// function 113636
Value w14883(const Call& c) { (void)c;     Value x_90242 = c[0]; 
return f14881(listed({listed({x_90242, Value(0.4)}), listed({x_90242, Value(13.0)})}));
}
// faded2 113744
Value w14891(const Call& c) { (void)c;     Value K2_90300 = c[0]; Value a2_90301 = c[1]; Value f3_90302 = c[2]; 
Value g_90303 = get(get(K2_90300, NM(186), SITE(135944)), NM(30), SITE(135945));
(void)({ Value t216189 = get(K2_90300, NM(186), SITE(135946)); ({ const double t216188 = (num(g_90303) * num(a2_90301)); set(t216189, NM(30), Value(t216188), SITE(135947)); t216188; }); });
(void)call(f3_90302, undefined, nullptr, uint32_t(0));
(void)({ const Value t216190 = g_90303; set(get(K2_90300, NM(186), SITE(135948)), NM(30), t216190, SITE(135949)); t216190; });
return undefined;
}
// function 115669
Value w15050(const Call& c) { Globals& G = *now_; (void)c;   const double free4_90853 = num(c.fn->held_()[0]); const Value sum5_90854 = c.fn->held_()[1]; const Value halls_90855 = c.fn->held_()[2]; const Value c2_90842 = c.fn->held_()[3]; Box* x_90856 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_90845 = c.fn->held_()[5];  Value kind3_90864 = c[0]; Value i_90865 = c[1]; 
double len3_90866 = ((free4_90853 * num(get(element(G.HALL_3625, kind3_90864), NM(87), SITE(136708)))) / num(sum5_90854)); Value H7_90867 = element(G.HALL_3625, kind3_90864);
(void)({ const Value t217408 = halls_90855; ({ const Value t217409[] = {made(SHAPE(2141), {({ Value t217410 = get(c2_90842, NM(461), SITE(136709)); add(t217410, x_90856->v); }), add(({ Value t217411 = get(c2_90842, NM(461), SITE(136710)); add(t217411, x_90856->v); }), Value(len3_90866)), kind3_90864, Value(({ Value t217414 = get(H7_90867, NM(227), SITE(136711)); (num(t217414) * num(({ const Value t217412[] = {Value(0.88), Value(1.14), ({ const Value t217413[] = {seed2_90845, Value(7001.0), get(c2_90842, NM(80), SITE(136712)), i_90865}; call(G.hash_268, undefined, t217413, uint32_t(4)); })}; call(G.mix3_265, undefined, t217412, uint32_t(3)); }))); })), get(H7_90867, NM(64), SITE(136713)), Value(std::floor((1000000.0 * num(({ const Value t217415[] = {seed2_90845, Value(7002.0), get(c2_90842, NM(80), SITE(136714)), i_90865}; call(G.hash_268, undefined, t217415, uint32_t(4)); })))))})}; invoke(t217408, NM(2), SITE(136715), t217409, uint32_t(1)); }); });
(void)(x_90856->v = ({ Value t217416 = x_90856->v; add(t217416, Value((len3_90866 + G.WALL4_3624))); }));
return undefined;
}
// soundAt 115722
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value w_90908 = c[0]; Value s2_90909 = c[1]; 
Value r4_90910 = ({ const Value t217483[] = {w_90908, s2_90909}; call(G.roofOver_3633, undefined, t217483, uint32_t(2)); });
return (!truthy(r4_90910) ? TX(2) : (truthy(({ const Value t217489[] = {w_90908, s2_90909}; call(G.lockAt_3613, undefined, t217489, uint32_t(2)); })) ? TX(1105) : (equal(r4_90910, TX(273)) ? TX(273) : ({ const Value t217488 = ({ Value t217485; t217485 = ({ const Value t217487 = ({ const Value t217486[] = {w_90908, s2_90909}; call(G.hallAt_3632, undefined, t217486, uint32_t(2)); }); if (t217487.none()) goto L217484; get(t217487, NM(83), SITE(136777)); }); L217484: t217485; }); truthy(t217488) ? t217488 : TX(1105); }))));
}
// q 115797
Value w15074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90960 = c[0]; Value a2_90961 = c[1]; 
return ({ const Value t217558[] = {(truthy(get(self, NM(126), SITE(136824))) ? listed({Value(((num(element(v_90960, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_90960, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_90960, 2.0)) * 0.25) + 17.0))}) : v_90960), a2_90961}; call(G.css3_3646, undefined, t217558, uint32_t(2)); });
}
// r4 116111
Value f15110(double i_91158, Value sd_91152) { Globals& G = *now_; 
return ({ const Value t217934[] = {sd_91152, Value(8.0), Value(i_91158)}; call(G.hash_268, undefined, t217934, uint32_t(3)); });
}
// furnace 116157
Value w15114(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91185 = c[0]; Value w_91186 = c[1]; Value h4_91187 = c[2]; Value sd_91188 = c[3]; 
Value st6_91189 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t217967 = B14_91185; ({ const Value t217968[] = {listed({listed({Value(((-num(w_91186)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_91186)) * 0.34)), Value((num(h4_91187) * 0.5))}), listed({Value(((-num(w_91186)) * 0.16)), Value((num(h4_91187) * 0.7))}), listed({Value(((-num(w_91186)) * 0.14)), h4_91187}), listed({Value((num(w_91186) * 0.14)), h4_91187}), listed({Value((num(w_91186) * 0.16)), Value((num(h4_91187) * 0.7))}), listed({Value((num(w_91186) * 0.34)), Value((num(h4_91187) * 0.5))}), listed({Value((num(w_91186) * 0.3)), Value(0.0)})}), st6_91189}; invoke(t217967, NM(487), SITE(137027), t217968, uint32_t(2)); }); });
(void)({ const Value t217969 = B14_91185; ({ const Value t217970[] = {Value(((-num(w_91186)) * 0.34)), Value(0.0), Value((num(w_91186) * 0.68)), Value((num(h4_91187) * 0.7)), Value(0.4)}; invoke(t217969, NM(15), SITE(137028), t217970, uint32_t(5)); }); });
(void)({ const Value t217971 = B14_91185; ({ const Value t217972[] = {Value(((-num(w_91186)) * 0.2)), Value((num(h4_91187) * 0.08)), Value((num(w_91186) * 0.4)), Value((num(h4_91187) * 0.1)), ({ const Value t217973[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_3646, undefined, t217973, uint32_t(2)); }), Value(0.0)}; invoke(t217971, NM(488), SITE(137029), t217972, uint32_t(6)); }); });
(void)({ const Value t217974 = B14_91185; ({ const Value t217975[] = {Value(0.0), Value((num(h4_91187) * 0.13)), Value((num(w_91186) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t217974, NM(470), SITE(137030), t217975, uint32_t(5)); }); });
{ double i_91190 = 0.0;
for (; (i_91190 < 4.0); (i_91190 = (i_91190 + 1.0))) {
(void)({ const Value t217977 = B14_91185; ({ const Value t217978[] = {listed({listed({Value(((-num(w_91186)) * 0.33)), Value((num(h4_91187) * (0.26 + (0.07 * i_91190))))}), listed({Value((num(w_91186) * 0.33)), Value((num(h4_91187) * (0.26 + (0.07 * i_91190))))})}), null, Value(0.0), Value(0.5)}; invoke(t217977, NM(49), SITE(137031), t217978, uint32_t(4)); }); });
} }
(void)({ const Value t217979 = B14_91185; ({ const Value t217980[] = {listed({listed({Value(((-num(w_91186)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_91186)) * 0.5)), Value((num(h4_91187) * 0.8))}), listed({Value(((-num(w_91186)) * 0.14)), Value((num(h4_91187) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217979, NM(49), SITE(137032), t217980, uint32_t(3)); }); });
(void)({ const Value t217981 = B14_91185; ({ const Value t217982[] = {listed({listed({Value((num(w_91186) * 0.5)), Value(0.0)}), listed({Value((num(w_91186) * 0.5)), Value((num(h4_91187) * 0.66))}), listed({Value((num(w_91186) * 0.2)), Value((num(h4_91187) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217981, NM(49), SITE(137033), t217982, uint32_t(3)); }); });
(void)({ const Value t217983 = B14_91185; ({ const Value t217984[] = {Value((num(w_91186) * 0.26)), Value(0.0), Value((num(w_91186) * 0.26)), Value((num(h4_91187) * 0.3)), element(G.STONE3_3655, 3.0)}; invoke(t217983, NM(488), SITE(137034), t217984, uint32_t(5)); }); });
(void)({ const Value t217985 = B14_91185; ({ const Value t217986[] = {Value((num(w_91186) * 0.28)), Value((num(w_91186) * 0.5)), Value(1.0), Value((num(h4_91187) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_91188, Value(0.8)}; invoke(t217985, NM(1738), SITE(137035), t217986, uint32_t(10)); }); });
(void)({ const Value t217987 = B14_91185; ({ const Value t217988[] = {listed({listed({Value(((-num(w_91186)) * 0.14)), h4_91187}), listed({Value(((-num(w_91186)) * 0.14)), add(h4_91187, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t217987, NM(49), SITE(137036), t217988, uint32_t(3)); }); });
return undefined;
}
// function 116273
Value w15129(const Call& c) { (void)c;   const Value k_91281 = c.fn->held_()[0];  Value v_91282 = c[0]; 
return Value(((num(v_91282) * num(k_91281)) + 14.0));
}
// man4 116453
Value f15146(Value x_91420, Value y_91421, double a2_91422, Value B14_91408, Value F6_91418) { if (missing(a2_91422)) a2_91422 = 0.0; 
(void)({ const Value t218482 = B14_91408; ({ const Value t218483[] = {x_91420, add(y_91421, Value(1.5)), Value(0.14), F6_91418}; invoke(t218482, NM(349), SITE(137225), t218483, uint32_t(4)); }); });
(void)({ const Value t218484 = B14_91408; ({ const Value t218485[] = {listed({listed({x_91420, add(y_91421, Value(1.35))}), listed({add(x_91420, Value((a2_91422 * 0.2))), add(y_91421, Value(0.7))})}), F6_91418, Value(0.26)}; invoke(t218484, NM(49), SITE(137226), t218485, uint32_t(3)); }); });
(void)({ const Value t218486 = B14_91408; ({ const Value t218487[] = {listed({listed({add(x_91420, Value((a2_91422 * 0.2))), add(y_91421, Value(0.7))}), listed({Value((num(x_91420) - 0.2)), y_91421})}), F6_91418, Value(0.13)}; invoke(t218486, NM(49), SITE(137227), t218487, uint32_t(3)); }); });
(void)({ const Value t218488 = B14_91408; ({ const Value t218489[] = {listed({listed({add(x_91420, Value((a2_91422 * 0.2))), add(y_91421, Value(0.7))}), listed({add(x_91420, Value(0.25)), add(y_91421, Value(0.05))})}), F6_91418, Value(0.13)}; invoke(t218488, NM(49), SITE(137228), t218489, uint32_t(3)); }); });
(void)({ const Value t218490 = B14_91408; ({ const Value t218491[] = {listed({listed({x_91420, add(y_91421, Value(1.25))}), listed({add(x_91420, Value(0.45)), add(add(y_91421, Value(1.5)), Value((a2_91422 * 0.2)))})}), F6_91418, Value(0.1)}; invoke(t218490, NM(49), SITE(137229), t218491, uint32_t(3)); }); });
return undefined;
}
// wash 116698
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91551 = c[0]; 
(void)({ const Value t218789 = E2_91551; ({ const Value t218790[] = {TX(969), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t218789, NM(691), SITE(137369), t218790, uint32_t(5)); }); });
(void)({ const Value t218791[] = {E2_91551, Value(5.0)}; call(G.cloth2_3692, undefined, t218791, uint32_t(2)); });
if (less(get(E2_91551, NM(1141), SITE(137370)), Value(0.4), 1)) {
(void)({ const Value t218792 = E2_91551; ({ const Value t218793[] = {Value(1.0), Value(2.9), made(SHAPE(2148), {TX(286), Value((-1.0)), Value(0.0)})}; invoke(t218792, NM(425), SITE(137371), t218793, uint32_t(3)); }); });
}
return undefined;
}
// guide 116962
Value w15211(const Call& c) { (void)c;     Value E2_91672 = c[0]; 
if (less(get(E2_91672, NM(1141), SITE(137641)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t219147 = E2_91672; ({ const Value t219148[] = {Value(1.0), Value((-2.0)), made(SHAPE(2172), {TX(929), Value(1.0), TX(1780), Value(4.0), TX(12896), Value(0.0)})}; invoke(t219147, NM(425), SITE(137642), t219148, uint32_t(3)); }); });
{ double k_91673 = 0.0;
for (; (k_91673 < 5.0); (k_91673 = (k_91673 + 1.0))) {
(void)({ const Value t219150 = E2_91672; ({ const Value t219151[] = {Value((2.0 + k_91673)), Value(((-0.4) + (k_91673 * 0.8))), ({ Obj* t219152 = object(3); t219152->put(NM(361), ({ Value t219154 = listed({TX(509), TX(1075), TX(637), TX(635), TX(286)}); element(t219154, Jmod((({ double t219153 = k_91673; (t219153 + Jmod(num(get(E2_91672, NM(532), SITE(137643))), 5.0)); }) + 5.0), 5.0)); })); t219152->put(NM(370), Value((truthy(double(i32(k_91673) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t219152, ((k_91673 == 2.0) ? made(SHAPE(595), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t219152}; })}; invoke(t219150, NM(425), SITE(137644), t219151, uint32_t(3)); }); });
} }
return undefined;
}
// lookOf5 117592
Value w15257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91804 = c[0]; Value Q6_91805 = c[1]; 
return ({ const Value t219380 = Q6_91805; Value t219379 = get(t219380, NM(256), SITE(137807)); if (!truthy(t219379)) { t219379 = ({ ({ const Value t219385 = (truthy(get(Q6_91805, NM(473), SITE(137818))) ? ({ const Value t219381[] = {get(K2_91804, NM(515), SITE(137809)), get(Q6_91805, NM(473), SITE(137810))}; call(G.charOf_3671, undefined, t219381, uint32_t(2)); }) : ({ const Value t219382[] = {get(K2_91804, NM(515), SITE(137811)), ({ const Value t219383[] = {get(K2_91804, NM(515), SITE(137812)), Value((num(({ Value t219384 = get(get(Q6_91805, NM(140), SITE(137813)), NM(60), SITE(137814)); add(t219384, get(get(Q6_91805, NM(140), SITE(137815)), NM(129), SITE(137816))); })) / 2.0))}; call(G.underAt_3630, undefined, t219383, uint32_t(2)); }), get(Q6_91805, NM(140), SITE(137817))}; call(G.charHall_3672, undefined, t219382, uint32_t(3)); })); set(Q6_91805, NM(1261), t219385, SITE(137819)); t219385; }); (({ Obj* t219386 = object(2); copyInto(t219386, ({ Value t219387 = G.LOOKS3_3736; element(t219387, get(Q6_91805, NM(83), SITE(137820))); })); copyInto(t219386, ({ Value t219388 = G.SQUARE2_3696; element(t219388, get(Q6_91805, NM(1261), SITE(137821))); })); Value{t219386}; })); }); set(t219380, NM(256), t219379, SITE(137808)); } t219379; });
}
// lit5 119254
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91906 = c[0]; Value q2_91907 = c[1]; Value t219510 = c[2]; if (t219510.undef()) t219510 = Value(0.8); Value k_91908 = t219510; Value t219511 = c[3]; if (t219511.undef()) t219511 = null; Value tint4_91909 = t219511; Value t219512 = c[4]; if (t219512.undef()) t219512 = Value(1.0); Value a2_91910 = t219512; 
return ({ const Value t219513 = K2_91906; ({ const Value t219514[] = {({ const Value t219515 = K2_91906; ({ const Value t219516[] = {G.BLACK18_3776, (truthy(tint4_91909) ? ({ const Value t219517 = q2_91907; ({ const Value t219518[] = {Value(function(w15303, "", 2, {tint4_91909}, 2))}; invoke(t219517, NM(16), SITE(137918), t219518, uint32_t(1)); }); }) : q2_91907), k_91908}; invoke(t219515, NM(480), SITE(137919), t219516, uint32_t(3)); }); }), a2_91910}; invoke(t219513, NM(479), SITE(137920), t219514, uint32_t(2)); }); });
}
// r4 119412
Value f15322(double n3_92004, Value sd_91997, Box* i_91998) { Globals& G = *now_; 
return ({ const Value t219798[] = {sd_91997, add(Value(20.0), i_91998->v), Value(n3_92004)}; call(G.hash_268, undefined, t219798, uint32_t(3)); });
}
// hexa 119582
Value w15327(const Call& c) { (void)c;     Value v_92030 = c[0]; 
return (equal(Value(kindOf(v_92030)), TX(495)) ? ({ const Value t219849 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219850[] = {Value(function(w15328, "", 1, {v_92030}, 2))}; invoke(t219849, NM(16), SITE(138064), t219850, uint32_t(1)); }); }) : v_92030);
}
// FAKE 119895
Value w15335(const Call& c) { (void)c;     Value c2_92064 = c[0]; Value w_92065 = c[1]; Value t219918 = c[2]; if (t219918.undef()) t219918 = Value(3.0); Value time_92066 = t219918; Value t219919 = c[3]; if (t219919.undef()) t219919 = Value(20.0); Value S44_92067 = t219919; Value t219920 = c[4]; if (t219920.undef()) t219920 = Value(0.0); Value X_92068 = t219920; Value t219921 = c[5]; if (t219921.undef()) t219921 = Value(1.0); Value z_92069 = t219921; 
return made(SHAPE(2184), {c2_92064, Value((num(S44_92067) * num(z_92069))), Value(0.0), Value(0.0), time_92066, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w15336, "PX", 1, {X_92068, S44_92067}, 2)), Value(function(w15337, "PY", 1, {S44_92067}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w15338, "F", 1, {}, 2)), Value(function(w15339, "css", 1, {}, 2)), Value(function(w15340, "mixc", 3, {}, 2)), ({ const Value t219922 = w_92065; truthy(t219922) ? t219922 : made(SHAPE(2178), {Value(function(w15341, "height", 0, {}, 2))}); }), made(SHAPE(2179), {Value(function(w15342, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// picnic 120296
Value w15376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92300 = c[0]; Value q2_92301 = c[1]; Value T6_92302 = c[2]; 
Value P15_92303 = ({ const Value t220601[] = {K2_92300, T6_92302}; call(G.small8_3863, undefined, t220601, uint32_t(2)); }); Value f3_92304 = get(T6_92302, NM(204), SITE(138536));
(void)({ const Value t220602 = P15_92303; ({ const Value t220603[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t220604[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_92304, undefined, t220604, uint32_t(1)); })}; invoke(t220602, NM(487), SITE(138537), t220603, uint32_t(2)); }); });
(void)({ const Value t220605 = P15_92303; ({ const Value t220606[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t220607[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_92304, undefined, t220607, uint32_t(1)); })}; invoke(t220605, NM(488), SITE(138538), t220606, uint32_t(5)); }); });
for (Walk t220608(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t220608.next();) { const Value t220609 = listOf(t220608.now()); Value x_92305 = element(t220609, 0.0); Value b_92306 = element(t220609, 1.0);
{
(void)({ const Value t220610 = P15_92303; ({ const Value t220611[] = {listed({listed({listed({Value((num(x_92305) - 0.4)), Value(0.0)}), listed({add(x_92305, Value(0.3)), Value(0.5)})}), listed({listed({add(x_92305, Value(0.4)), Value(0.0)}), listed({Value((num(x_92305) - 0.3)), Value(0.5)}), listed({Value((num(x_92305) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_92305) - 0.3)), Value(0.5)}), listed({add(x_92305, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t220610, NM(210), SITE(138539), t220611, uint32_t(3)); }); });
(void)({ const Value t220612[] = {K2_92300, add(get(q2_92301, NM(103), SITE(138540)), x_92305), Value((num(get(q2_92301, NM(522), SITE(138541))) - 0.1)), made(SHAPE(2188), {Value(1.0), TX(1324), Value(0.0), element(G.HUE2_3871, b_92306)})}; call(G.who_3872, undefined, t220612, uint32_t(4)); });
}
}
return undefined;
}
// bigdome 121459
Value w15458(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92773 = c[0]; Value i_92774 = c[1]; Value T6_92775 = c[2]; 
Value P15_92776 = ({ const Value t221931[] = {K2_92773, i_92774, T6_92775}; call(G.begin2_3862, undefined, t221931, uint32_t(3)); }); Value mat5_92777 = ({ const Value t221932[] = {K2_92773, T6_92775}; call(G.matOf_3879, undefined, t221932, uint32_t(2)); }); const Value t221933 = K2_92773; needObject(t221933); Value c2_92778 = get(t221933, NM(186), SITE(139278)); Value L5_92779 = get(t221933, NM(207), SITE(139279)); double R6_92780 = 52.0; Value r4_92781 = get(T6_92775, NM(61), SITE(139280));
(void)f3741(K2_92773, P15_92776, Value(0.0), Value(R6_92780), made(SHAPE(2196), {mat5_92777, get(i_92774, NM(516), SITE(139281)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_92782 = 0.0;
for (; (e_92782 < 7.0); (e_92782 = (e_92782 + 1.0))) {
{
double x_92783 = ({ double t221936 = ((e_92782 - 3.0) * 12.0); (t221936 + (4.0 * (num(({ const Value t221935[] = {Value(e_92782)}; call(r4_92781, undefined, t221935, uint32_t(1)); })) - 0.5))); }); double h4_92784 = (12.0 + ({ double t221938 = (20.0 * num(({ const Value t221937[] = {Value((e_92782 + 9.0))}; call(r4_92781, undefined, t221937, uint32_t(1)); }))); (t221938 * (1.0 - (std::fabs((e_92782 - 3.0)) / 4.4))); })); double w_92785 = (3.4 + (2.0 * num(({ const Value t221939[] = {Value((e_92782 + 20.0))}; call(r4_92781, undefined, t221939, uint32_t(1)); }))));
(void)({ const Value t221940 = P15_92776; ({ const Value t221941[] = {Value((x_92783 - w_92785)), Value(1.0), Value((2.0 * w_92785)), Value(h4_92784), ({ const Value t221942[] = {({ Value t221943 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t221943, Jmod(e_92782, 3.0)); })}; call(mat5_92777, undefined, t221942, uint32_t(1)); })}; invoke(t221940, NM(488), SITE(139282), t221941, uint32_t(5)); }); });
if (less(get(P15_92776, NM(302), SITE(139283)), Value(0.7), 1)) {
{ double y_92786 = 3.0;
for (; (y_92786 < (h4_92784 - 1.0)); (void)(y_92786 = (y_92786 + 3.4))) {
{ double q2_92787 = (-1.0);
for (; (q2_92787 <= 1.0); (q2_92787 = (q2_92787 + 1.0))) {
{
(void)({ const Value t221949 = ({ const Value t221946[] = {K2_92773, ({ const Value t221947[] = {({ Value t221948 = get(i_92774, NM(516), SITE(139284)); add(t221948, Value(e_92782)); }), Value(double(i32(y_92786) | i32(0.0))), Value((q2_92787 + 2.0))}; call(G.hash_268, undefined, t221947, uint32_t(3)); })}; call(G.pane7_3197, undefined, t221946, uint32_t(2)); }); set(c2_92778, NM(27), t221949, SITE(139285)); t221949; });
(void)({ const Value t221950 = c2_92778; ({ const Value t221951[] = {({ const Value t221952 = P15_92776; ({ const Value t221953[] = {Value(((x_92783 + ((q2_92787 * w_92785) * 0.6)) - 0.7))}; invoke(t221952, NM(481), SITE(139286), t221953, uint32_t(1)); }); }), ({ const Value t221954 = P15_92776; ({ const Value t221955[] = {Value((y_92786 + 1.8))}; invoke(t221954, NM(485), SITE(139287), t221955, uint32_t(1)); }); }), Value((1.4 * num(get(P15_92776, NM(302), SITE(139288))))), Value((1.7 * num(get(P15_92776, NM(302), SITE(139289)))))}; invoke(t221950, NM(46), SITE(139290), t221951, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t221956(listed({Value(((-R6_92780) - 15.0)), Value((R6_92780 + 15.0))})); t221956.next();) { Value x_92788 = t221956.now();
(void)f3741(K2_92773, P15_92776, x_92788, Value(13.0), made(SHAPE(2197), {mat5_92777, add(get(i_92774, NM(516), SITE(139291)), x_92788), Value(0.66)}));
}
return undefined;
}
// function 121812
Value w15488(const Call& c) { (void)c;   const Value g_92968 = c.fn->held_()[0];  Value q2_92969 = c[0]; 
return ({ const Value t222443[] = {q2_92969}; call(g_92968, undefined, t222443, uint32_t(1)); });
}
// function 121875
Value w15498(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_93014 = c.fn->held_()[0];  Value X_93015 = c[0]; Value z_93016 = c[1]; Value base11_93017 = c[2]; Value k_93018 = c[3]; Value sd_93019 = c[4]; Value w_93020 = c[5]; 
Value h4_93021 = ({ const Value t222511[] = {X_93015, z_93016, base11_93017, k_93018, sd_93019}; call(f3_93014, undefined, t222511, uint32_t(5)); });
if (!truthy(w_93020)) {
return h4_93021;
}
Value q2_93022 = (less(z_93016, Value(2400.0), 0) ? ({ const Value t222512[] = {w_93020, X_93015, ((equal(k_93018, Value(706.0)) || equal(k_93018, Value(711.0))) ? Value((63.7 - num(z_93016))) : z_93016)}; call(G.levelled_3642, undefined, t222512, uint32_t(3)); }) : Value(0.0));
if (less(q2_93022, Value(0.0), 1)) {
(void)(h4_93021 = ({ const Value t222513[] = {h4_93021, Value((num(base11_93017) - 0.35)), q2_93022}; call(G.mix3_265, undefined, t222513, uint32_t(3)); }));
}
Value m3_93023 = ({ const Value t222514[] = {w_93020, X_93015}; call(G.massifAt_3643, undefined, t222514, uint32_t(2)); });
if (less(m3_93023, Value(0.0), 1)) {
{
Value t_93024 = ({ const Value t222515[] = {w_93020, X_93015}; call(G.underAt_3630, undefined, t222515, uint32_t(2)); }); double d_93025 = (truthy(t_93024) ? ({ double t222516 = (num(X_93015) - num(get(t_93024, NM(103), SITE(139647)))); Jmin(t222516, (num(get(t_93024, NM(101), SITE(139648))) - num(X_93015))); }) : ((-1400.0) * (1.0 - num(m3_93023)))); double u_93026 = ((d_93025 + ({ double t222518 = (num(z_93016) - 34.0); (t222518 * (0.7 + (0.5 * num(({ const Value t222517[] = {sd_93019, Value(1810.0), add(Value((num(X_93015) / 700.0)), z_93016)}; call(G.noise_269, undefined, t222517, uint32_t(3)); }))))); })) - 14.0);
if ((u_93026 > 0.0)) {
(void)(h4_93021 = Value(({ Value t222524 = h4_93021; Jmax(num(t222524), num(add(base11_93017, Value(({ double t222523 = (num(({ const Value t222519[] = {m3_93023, Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t222519, uint32_t(3)); })) * Jmin((u_93026 * 0.82), (240.0 + (Jmin(num(z_93016), 1800.0) * 0.42)))); (t222523 * ({ double t222522 = (0.8 + (0.3 * num(({ const Value t222520[] = {sd_93019, add(k_93018, Value(1820.0)), Value((num(X_93015) / ((num(z_93016) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t222520, uint32_t(3)); })))); (t222522 + (0.08 * num(({ const Value t222521[] = {sd_93019, add(k_93018, Value(1821.0)), Value((num(X_93015) / ((num(z_93016) * 0.05) + 14.0)))}; call(G.noise_269, undefined, t222521, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_93021;
}
// take 122426
Value w15567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93352 = c[0]; 
Value m3_93353 = Value(array());
{ double i_93355 = 0.0;
for (; (i_93355 < 7.0); (i_93355 = (i_93355 + 1.0))) {
{
double u_93356 = (((i_93355 / 6.0) * 2.0) - 1.0); double L5_93357 = (0.8 + (0.2 * num(({ const Value t223059[] = {s2_93352, Value(i_93355), Value(2.0)}; call(G.hash_268, undefined, t223059, uint32_t(3)); })))); double a2_93358 = ((u_93356 * 0.1) + (0.05 * (num(({ const Value t223060[] = {s2_93352, Value(i_93355)}; call(G.hash_268, undefined, t223060, uint32_t(2)); })) - 0.5))); double x12_93359 = ((u_93356 * 0.13) + ((std::sin(a2_93358) * L5_93357) * 0.7)); double y12_93360 = (L5_93357 * 0.82); double x2_93361 = (x12_93359 + ((u_93356 >= 0.0) ? 0.1 : (-0.1))); double y2_93362 = L5_93357;
(void)({ const Value t223061 = m3_93353; ({ const Value t223062[] = {({ const Value t223063[] = {Value((u_93356 * 0.13)), Value(0.0), Value(x12_93359), Value(y12_93360), Value(0.007), Value(0.005)}; call(G.stick3_3208, undefined, t223063, uint32_t(6)); }), ({ const Value t223064[] = {Value(x12_93359), Value(y12_93360), Value(x2_93361), Value((y2_93362 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_3208, undefined, t223064, uint32_t(6)); })}; invoke(t223061, NM(2), SITE(139903), t223062, uint32_t(2)); }); });
{ double e_93363 = 0.0;
for (; (e_93363 < 6.0); (e_93363 = (e_93363 + 1.0))) {
{
double v_93364 = (0.42 + (0.11 * e_93363));
(void)({ const Value t223066 = m3_93353; ({ const Value t223067[] = {({ const Value t223068[] = {Value(({ double t223070 = ({ double t223069 = (num(s2_93352) * 9.0); (t223069 + (i_93355 * 7.0)); }); (t223070 + e_93363); })), ({ Value t223073 = ({ const Value t223071[] = {Value((u_93356 * 0.13)), Value(x12_93359), Value(v_93364)}; call(G.mix3_265, undefined, t223071, uint32_t(3)); }); add(t223073, Value((0.09 * (num(({ const Value t223072[] = {s2_93352, Value(i_93355), Value((e_93363 + 9.0))}; call(G.hash_268, undefined, t223072, uint32_t(3)); })) - 0.5)))); }), Value(((y12_93360 * v_93364) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_3211, undefined, t223068, uint32_t(7)); })}; invoke(t223066, NM(2), SITE(139904), t223067, uint32_t(1)); }); });
}
} }
(void)({ const Value t223074 = m3_93353; ({ const Value t223075[] = {({ const Value t223076[] = {Value(({ double t223077 = (num(s2_93352) * 7.0); (t223077 + i_93355); })), Value(x2_93361), Value((y2_93362 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t223076, uint32_t(7)); })}; invoke(t223074, NM(2), SITE(139905), t223075, uint32_t(1)); }); });
}
} }
Value g_93354 = ({ const Value t223078[] = {m3_93353}; call(G.many3_3207, undefined, t223078, uint32_t(1)); });
(void)({ const double t223079 = 16.0; set(g_93354, NM(56), Value(t223079), SITE(139906)); t223079; });
(void)({ const Value t223080 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_93354, NM(57), t223080, SITE(139907)); t223080; });
return g_93354;
}
// mikoshi 126798
Value w15822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94961 = c[0]; Value q2_94962 = c[1]; Value T6_94963 = c[2]; 
double dir_94964 = (less(({ const Value t226989 = T6_94963; ({ const Value t226990[] = {Value(1.0)}; invoke(t226989, NM(61), SITE(141911), t226990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226994 = listOf(({ const Value t226991[] = {get(K2_94961, NM(507), SITE(141912)), Value(0.55), Value(60.0), Value((num(({ const Value t226992 = T6_94963; ({ const Value t226993[] = {Value(2.0)}; invoke(t226992, NM(61), SITE(141913), t226993, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3979, undefined, t226991, uint32_t(5)); })); Value u_94965 = element(t226994, 0.0); Value a2_94966 = element(t226994, 1.0); Value g_94967 = get(get(K2_94961, NM(186), SITE(141914)), NM(30), SITE(141915)); double bob_94968 = (0.07 * std::sin((num(get(K2_94961, NM(507), SITE(141916))) * 6.2))); Value X_94969 = ({ Value t226995 = get(q2_94962, NM(103), SITE(141917)); add(t226995, Value((dir_94964 * num(u_94965)))); }); Value x_94970 = ({ const Value t226996 = K2_94961; ({ const Value t226997[] = {X_94969, get(q2_94962, NM(522), SITE(141918))}; invoke(t226996, NM(523), SITE(141919), t226997, uint32_t(2)); }); }); Value y_94971 = ({ const Value t226998 = K2_94961; ({ const Value t226999[] = {({ const Value t227000 = get(K2_94961, NM(515), SITE(141920)); ({ const Value t227001[] = {X_94969}; invoke(t227000, NM(42), SITE(141921), t227001, uint32_t(1)); }); }), get(q2_94962, NM(522), SITE(141922))}; invoke(t226998, NM(524), SITE(141923), t226999, uint32_t(2)); }); }); Value P15_94972 = ({ const Value t227002[] = {K2_94961, x_94970, Value((num(y_94971) - (bob_94968 * num(get(T6_94963, NM(302), SITE(141924)))))), get(T6_94963, NM(302), SITE(141925)), get(T6_94963, NM(190), SITE(141926)), Value(dir_94964)}; call(G.pen6_3919, undefined, t227002, uint32_t(6)); }); Value f3_94973 = ({ const Value t227003[] = {K2_94961}; call(G.near6_3195, undefined, t227003, uint32_t(1)); }); Value gold2_94974 = ({ const Value t227004[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_94973, undefined, t227004, uint32_t(1)); });
if (less(a2_94966, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t227006 = get(K2_94961, NM(186), SITE(141927)); ({ const double t227005 = (num(g_94967) * num(a2_94966)); set(t227006, NM(30), Value(t227005), SITE(141928)); t227005; }); });
(void)({ const double t227007 = 0.9; set(get(K2_94961, NM(186), SITE(141929)), NM(290), Value(t227007), SITE(141930)); t227007; });
Value coat3_94975 = ({ Value t227009 = listed({listed({TX(13755), TX(802)}), listed({TX(13756), TX(802)}), listed({TX(13757), TX(802)})}); element(t227009, ({ const Value t227008[] = {get(q2_94962, NM(532), SITE(141931)), Value(3.0)}; call(G.mod2_3982, undefined, t227008, uint32_t(2)); })); });
{ double j_94976 = 0.0;
for (; (j_94976 < 12.0); (j_94976 = (j_94976 + 1.0))) {
{
double e_94977 = ((-3.6) + (j_94976 * 0.62));
(void)({ const Value t227011 = K2_94961; ({ const Value t227012[] = {add(X_94969, Value(e_94977)), add(get(q2_94962, NM(522), SITE(141932)), Value(0.5)), ({ Obj* t227013 = object(6); copyInto(t227013, ({ const Value t227014 = K2_94961; ({ const Value t227015[] = {({ Value t227016 = get(q2_94962, NM(532), SITE(141933)); add(t227016, Value(j_94976)); })}; invoke(t227014, NM(578), SITE(141934), t227015, uint32_t(1)); }); })); t227013->put(NM(588), element(coat3_94975, 0.0)); t227013->put(NM(258), element(coat3_94975, 1.0)); t227013->put(NM(370), Value(dir_94964)); t227013->put(NM(784), Value(({ double t227017 = (num(get(K2_94961, NM(507), SITE(141935))) * 3.1); (t227017 + (j_94976 * 0.9)); }))); t227013->put(NM(283), TX(654)); Value{t227013}; })}; invoke(t227011, NM(579), SITE(141936), t227012, uint32_t(3)); }); });
}
} }
(void)({ const Value t227018 = P15_94972; ({ const Value t227019[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t227020[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94973, undefined, t227020, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_94972, NM(302), SITE(141937))))))}; invoke(t227018, NM(210), SITE(141938), t227019, uint32_t(3)); }); });
(void)({ const Value t227021 = P15_94972; ({ const Value t227022[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t227023[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94973, undefined, t227023, uint32_t(1)); })}; invoke(t227021, NM(488), SITE(141939), t227022, uint32_t(5)); }); });
(void)({ const Value t227024 = P15_94972; ({ const Value t227025[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_94974}; invoke(t227024, NM(488), SITE(141940), t227025, uint32_t(5)); }); });
(void)({ const Value t227026 = P15_94972; ({ const Value t227027[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t227028[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94973, undefined, t227028, uint32_t(1)); }), Value(1.2)}; invoke(t227026, NM(210), SITE(141941), t227027, uint32_t(3)); }); });
(void)({ const Value t227029 = P15_94972; ({ const Value t227030[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t227031[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_94973, undefined, t227031, uint32_t(1)); })}; invoke(t227029, NM(722), SITE(141942), t227030, uint32_t(2)); }); });
(void)({ const Value t227032 = P15_94972; ({ const Value t227033[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_94974}; invoke(t227032, NM(722), SITE(141943), t227033, uint32_t(2)); }); });
(void)({ const Value t227034 = P15_94972; ({ const Value t227035[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t227036[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_94973, undefined, t227036, uint32_t(1)); }), Value(1.4)}; invoke(t227034, NM(210), SITE(141944), t227035, uint32_t(3)); }); });
{ double j_94978 = 0.0;
for (; (j_94978 < 12.0); (j_94978 = (j_94978 + 1.0))) {
{
double e_94979 = ((-3.4) + (j_94978 * 0.62));
(void)({ const Value t227038 = K2_94961; ({ const Value t227039[] = {add(X_94969, Value(e_94979)), Value((num(get(q2_94962, NM(522), SITE(141945))) - 0.3)), ({ Obj* t227040 = object(6); copyInto(t227040, ({ const Value t227041 = K2_94961; ({ const Value t227042[] = {({ Value t227043 = add(get(q2_94962, NM(532), SITE(141946)), Value(30.0)); add(t227043, Value(j_94978)); })}; invoke(t227041, NM(578), SITE(141947), t227042, uint32_t(1)); }); })); t227040->put(NM(588), element(coat3_94975, 0.0)); t227040->put(NM(258), element(coat3_94975, 1.0)); t227040->put(NM(370), Value(dir_94964)); t227040->put(NM(784), Value(({ double t227044 = (num(get(K2_94961, NM(507), SITE(141948))) * 3.1); (t227044 + (j_94978 * 1.1)); }))); t227040->put(NM(283), TX(654)); Value{t227040}; })}; invoke(t227038, NM(579), SITE(141949), t227039, uint32_t(3)); }); });
}
} }
(void)({ const Value t227045 = K2_94961; ({ const Value t227046[] = {add(X_94969, Value((dir_94964 * 5.0))), get(q2_94962, NM(522), SITE(141950)), ({ Obj* t227047 = object(6); copyInto(t227047, ({ const Value t227048 = K2_94961; ({ const Value t227049[] = {add(get(q2_94962, NM(532), SITE(141951)), Value(60.0))}; invoke(t227048, NM(578), SITE(141952), t227049, uint32_t(1)); }); })); t227047->put(NM(588), element(coat3_94975, 0.0)); t227047->put(NM(258), element(coat3_94975, 1.0)); t227047->put(NM(370), Value((-dir_94964))); t227047->put(NM(361), TX(1417)); t227047->put(NM(507), Value((num(get(K2_94961, NM(507), SITE(141953))) * 0.7))); Value{t227047}; })}; invoke(t227045, NM(579), SITE(141954), t227046, uint32_t(3)); }); });
for (Walk t227050(listed({Value((-3.9)), Value(3.9)})); t227050.next();) { Value a3_94980 = t227050.now();
{
(void)({ const Value t227051 = P15_94972; ({ const Value t227052[] = {listed({listed({listed({a3_94980, Value(1.5)}), listed({a3_94980, Value(2.7)})})}), ({ const Value t227053[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94973, undefined, t227053, uint32_t(1)); }), Value(1.2)}; invoke(t227051, NM(210), SITE(141955), t227052, uint32_t(3)); }); });
(void)({ const Value t227054[] = {K2_94961, P15_94972, a3_94980, Value(2.0), Value(0.42), Value(0.66), TX(2435)}; call(G.chochin_3941, undefined, t227054, uint32_t(7)); });
}
}
if (less(({ const Value t227055[] = {K2_94961}; call(G.eve3_3928, undefined, t227055, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t227056[] = {K2_94961, ({ const Value t227057 = P15_94972; ({ const Value t227058[] = {Value(0.0)}; invoke(t227057, NM(481), SITE(141956), t227058, uint32_t(1)); }); }), ({ const Value t227059 = P15_94972; ({ const Value t227060[] = {Value(1.9)}; invoke(t227059, NM(485), SITE(141957), t227060, uint32_t(1)); }); }), Value((6.0 * num(get(P15_94972, NM(302), SITE(141958))))), G.WARM25_3909, Value((0.7 * num(({ const Value t227061[] = {K2_94961}; call(G.eve3_3928, undefined, t227061, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t227056, uint32_t(6)); });
}
(void)({ const Value t227062[] = {K2_94961, P15_94972, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2435)}; call(G.chochin_3941, undefined, t227062, uint32_t(7)); });
(void)({ const Value t227063 = P15_94972; ({ const Value t227064[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t227065[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94973, undefined, t227065, uint32_t(1)); }), Value(1.2)}; invoke(t227063, NM(210), SITE(141959), t227064, uint32_t(3)); }); });
(void)({ const Value t227066 = g_94967; set(get(K2_94961, NM(186), SITE(141960)), NM(30), t227066, SITE(141961)); t227066; });
return undefined;
}
// open6 127918
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value w_95645 = c[0]; Value X_95646 = c[1]; 
if (!truthy(({ Value t228801; t228801 = ({ const Value t228802 = w_95645; if (t228802.none()) goto L228800; get(t228802, NM(100), SITE(142945)); }); L228800: t228801; }))) {
return Value(0.0);
}
Value m3_95647 = ({ const Value t228803 = G.VIEWS_4132; ({ const Value t228804[] = {w_95645}; invoke(t228803, NM(75), SITE(142946), t228804, uint32_t(1)); }); });
if (!truthy(m3_95647)) {
(void)({ const Value t228805 = G.VIEWS_4132; ({ const Value t228806[] = {w_95645, (m3_95647 = construct(global(NM(653), SITE(142947)), nullptr, uint32_t(0)))}; invoke(t228805, NM(76), SITE(142948), t228806, uint32_t(2)); }); });
}
double k_95648 = std::floor((num(X_95646) / 2000.0));
Value l_95649 = ({ const Value t228807 = m3_95647; ({ const Value t228808[] = {Value(k_95648)}; invoke(t228807, NM(75), SITE(142949), t228808, uint32_t(1)); }); });
if (!truthy(l_95649)) {
{
if (less(get(m3_95647, NM(111), SITE(142950)), Value(60.0), 1)) {
(void)({ const Value t228809 = m3_95647; invoke(t228809, NM(478), SITE(142951), nullptr, uint32_t(0)); });
}
(void)({ const Value t228810 = m3_95647; ({ const Value t228811[] = {Value(k_95648), (l_95649 = ({ const Value t228814 = ({ const Value t228812 = w_95645; ({ const Value t228813[] = {Value(((k_95648 * 2000.0) - 1100.0)), Value(((k_95648 * 2000.0) + 3100.0)), TX(55)}; invoke(t228812, NM(100), SITE(142952), t228813, uint32_t(3)); }); }); ({ const Value t228815[] = {Value(function(w15946, "", 1, {}, 2))}; invoke(t228814, NM(16), SITE(142953), t228815, uint32_t(1)); }); }))}; invoke(t228810, NM(76), SITE(142954), t228811, uint32_t(2)); }); });
}
}
double o_95650 = 0.0;
for (Walk t228816(l_95649); t228816.next();) { Value s2_95652 = t228816.now();
(void)(o_95650 = ({ double t228818 = o_95650; Jmax(t228818, (1.0 - num(({ const Value t228817[] = {Value(std::fabs((num(X_95646) - num(s2_95652)))), Value(330.0), Value(1050.0)}; call(G.ease_267, undefined, t228817, uint32_t(3)); })))); }));
}
return Value(o_95650);
}
// function 127973
Value w15956(const Call& c) { Globals& G = *now_; (void)c;     Value e_95714 = c[0]; 
return ({ const Value t228888 = ({ const Value t228886[] = {e_95714}; call(G.night8_4119, undefined, t228886, uint32_t(1)); }); !truthy(t228888) ? t228888 : ({ const Value t228887[] = {e_95714}; call(G.dry4_4123, undefined, t228887, uint32_t(1)); }); });
}
// spotOf 128814
Value w15992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95823 = c[0]; 
double u_95824 = ({ double t229226 = (num(s2_95823) - num(get(self, NM(461), SITE(143162)))); (t229226 / G.STEP10_4154); });
double n3_95825 = std::floor(u_95824);
if (less(Value((n3_95825 + 2.0)), get(self, NM(126), SITE(143163)), 1)) {
(void)({ const Value t229227 = self; ({ const Value t229228[] = {Value((n3_95825 + 400.0))}; invoke(t229227, NM(1552), SITE(143164), t229228, uint32_t(1)); }); });
}
if (less(Value(n3_95825), get(self, NM(302), SITE(143165)), 2)) {
(void)({ const Value t229229 = self; ({ const Value t229230[] = {Value((n3_95825 - 400.0))}; invoke(t229229, NM(158), SITE(143166), t229230, uint32_t(1)); }); });
}
(void)({ Value t229232 = G.R02_4170; ({ const Value t229231 = add(Value(n3_95825), get(self, NM(171), SITE(143167))); set(t229232, NM(532), t229231, SITE(143168)); t229231; }); });
(void)({ Value t229234 = G.R02_4170; ({ const double t229233 = ((u_95824 - n3_95825) * G.STEP10_4154); set(t229234, NM(125), Value(t229233), SITE(143169)); t229233; }); });
return G.R02_4170;
}
// W9 131824
Value f16215(Value q2_96932, Value o_96910) { 
return listed({Value(Jmod(num(get(q2_96932, NM(103), SITE(144316))), 4000.0)), o_96910});
}
// now5 136055
Value f16487(Value q2_98558, Value sc_98540) { 
return ({ const Value t234545 = sc_98540; ({ const Value t234546[] = {q2_98558}; invoke(t234545, NM(219), SITE(146251), t234546, uint32_t(1)); }); });
}
// function 136324
Value w16537(const Call& c) { (void)c;     Value p_98818 = c[0]; Value q3_98819 = c[1]; 
return Value(({ Value t234849 = get(p_98818, NM(60), SITE(146539)); (num(t234849) - num(get(q3_98819, NM(60), SITE(146540)))); }));
}
// bore 136384
Value w16549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98671 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98866 = c[0]; Value t_98867 = c[1]; Value a2_98868 = c[2]; Value b_98869 = c[3]; 
if (((num(b_98869) - num(a2_98868)) < 0.3)) {
return undefined;
}
const Value t234895 = k_98866; needObject(t234895); Value L5_98870 = get(t234895, NM(207), SITE(146563)); Value F6_98871 = get(t234895, NM(514), SITE(146564)); Value pt_98872 = get(t234895, NM(3444), SITE(146565)); Value band7_98873 = get(t234895, NM(417), SITE(146566)); Value line10_98874 = get(t234895, NM(49), SITE(146567)); Value fine2_98875 = get(t234895, NM(285), SITE(146568)); Value out10_98876 = get(t234895, NM(143), SITE(146569)); Value S03_98877 = get(t234895, NM(3445), SITE(146570)); Value col_98878 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_98879 = ({ Value t234897 = G.TONE_4491; element(t234897, ({ const Value t234896 = get(t_98867, NM(373), SITE(146571)); truthy(t234896) ? t234896 : Value(0.0); })); }); Value l_98880 = ({ const Value t234898[] = {a2_98868, b_98869, Value((truthy(fine2_98875) ? 6.0 : 24.0))}; call(line10_98874, undefined, t234898, uint32_t(3)); }); Value A3_98882 = get(_Moon_98671->v, NM(3447), SITE(146572)); double N8_98884 = (truthy(fine2_98875) ? 24.0 : 12.0);
{
Value was_98892 = null;
for (Walk t234899(l_98880); t234899.next();) { Value s2_98893 = t234899.now();
{
Value f3_98894 = ({ const Value t234900[] = {s2_98893}; call(F6_98871, undefined, t234900, uint32_t(1)); }); Value P15_98895 = Value(array()); Value c2_98896 = Value(array()); Value w_98897 = Value(array());
{ double j_98898 = (-1.0);
for (; (j_98898 <= (N8_98884 + 1.0)); (j_98898 = (j_98898 + 1.0))) {
{
const Value t234903 = listOf(((j_98898 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_98898 > N8_98884) ? listed({add(get(f3_98894, NM(770), SITE(146573)), Value(1.4)), Value((-0.02))}) : ({ const Value t234902[] = {f3_98894, Value((j_98898 / N8_98884))}; call(A3_98882, undefined, t234902, uint32_t(2)); })))); Value o_98899 = element(t234903, 0.0); Value y_98900 = element(t234903, 1.0); double near14_98901 = (1.0 / (1.0 + (({ double t234904 = Jpow(num(add(o_98899, Value(3.75))), 2.0); (t234904 + Jpow((num(y_98900) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t234905 = P15_98895; ({ const Value t234906[] = {({ const Value t234907[] = {f3_98894, o_98899, y_98900}; call(pt_98872, undefined, t234907, uint32_t(3)); })}; invoke(t234905, NM(2), SITE(146574), t234906, uint32_t(1)); }); });
(void)({ const Value t234908 = c2_98896; ({ const Value t234909[] = {f16550(f3_98894, ({ const Value t234910[] = {col_98878, add(({ const Value t234911[] = {Value(0.98), Value(0.6), ({ const Value t234912[] = {y_98900, Value(2.0), Value(6.9)}; call(G.ease_267, undefined, t234912, uint32_t(3)); })}; call(G.mix3_265, undefined, t234911, uint32_t(3)); }), Value((0.55 * near14_98901)))}; call(G.dim12_4489, undefined, t234910, uint32_t(2)); }), fine2_98875)}; invoke(t234908, NM(2), SITE(146575), t234909, uint32_t(1)); }); });
(void)({ const Value t234913 = w_98897; ({ const Value t234914[] = {listed({Value((1.0 + ((j_98898 < 0.0) ? 0.0 : ((j_98898 > N8_98884) ? 24.0 : (3.2 + ((17.6 * j_98898) / N8_98884)))))), Value((num(add(Value((3.0 + Jmod(num(S03_98877), 4000.0))), s2_98893)) - num(S03_98877)))})}; invoke(t234913, NM(2), SITE(146576), t234914, uint32_t(1)); }); });
}
} }
if (truthy(was_98892)) {
{ double j_98902 = 0.0;
for (; ({ double t234916 = (j_98902 + 1.0); less(Value(t234916), lengthOf(P15_98895, SITE(146577)), 0); }); (j_98902 = (j_98902 + 1.0))) {
{
Value q2_98903 = was_98892;
(void)({ const Value t234917 = L5_98870; ({ Arr* t234918 = array(4); t234918->push(({ Value t234919 = get(q2_98903, NM(892), SITE(146578)); element(t234919, j_98902); })); t234918->push(({ Value t234920 = get(q2_98903, NM(186), SITE(146579)); element(t234920, j_98902); })); t234918->push(Value(18.0)); spread(t234918, ({ Value t234921 = get(q2_98903, NM(4), SITE(146580)); element(t234921, j_98902); })); const Value t234918r = invoke(t234917, NM(691), SITE(146581), t234918->a, uint32_t(t234918->n)); keep(t234918); t234918r; }); });
(void)({ const Value t234922 = L5_98870; ({ Arr* t234923 = array(4); t234923->push(element(P15_98895, j_98902)); t234923->push(element(c2_98896, j_98902)); t234923->push(Value(18.0)); spread(t234923, element(w_98897, j_98902)); const Value t234923r = invoke(t234922, NM(691), SITE(146582), t234923->a, uint32_t(t234923->n)); keep(t234923); t234923r; }); });
(void)({ const Value t234924 = L5_98870; ({ Arr* t234925 = array(4); t234925->push(element(P15_98895, (j_98902 + 1.0))); t234925->push(element(c2_98896, (j_98902 + 1.0))); t234925->push(Value(18.0)); spread(t234925, element(w_98897, (j_98902 + 1.0))); const Value t234925r = invoke(t234924, NM(691), SITE(146583), t234925->a, uint32_t(t234925->n)); keep(t234925); t234925r; }); });
(void)({ const Value t234926 = L5_98870; ({ Arr* t234927 = array(4); t234927->push(({ Value t234928 = get(q2_98903, NM(892), SITE(146584)); element(t234928, j_98902); })); t234927->push(({ Value t234929 = get(q2_98903, NM(186), SITE(146585)); element(t234929, j_98902); })); t234927->push(Value(18.0)); spread(t234927, ({ Value t234930 = get(q2_98903, NM(4), SITE(146586)); element(t234930, j_98902); })); const Value t234927r = invoke(t234926, NM(691), SITE(146587), t234927->a, uint32_t(t234927->n)); keep(t234927); t234927r; }); });
(void)({ const Value t234931 = L5_98870; ({ Arr* t234932 = array(4); t234932->push(element(P15_98895, (j_98902 + 1.0))); t234932->push(element(c2_98896, (j_98902 + 1.0))); t234932->push(Value(18.0)); spread(t234932, element(w_98897, (j_98902 + 1.0))); const Value t234932r = invoke(t234931, NM(691), SITE(146588), t234932->a, uint32_t(t234932->n)); keep(t234932); t234932r; }); });
(void)({ const Value t234933 = L5_98870; ({ Arr* t234934 = array(4); t234934->push(({ Value t234935 = get(q2_98903, NM(892), SITE(146589)); element(t234935, (j_98902 + 1.0)); })); t234934->push(({ Value t234936 = get(q2_98903, NM(186), SITE(146590)); element(t234936, (j_98902 + 1.0)); })); t234934->push(Value(18.0)); spread(t234934, ({ Value t234937 = get(q2_98903, NM(4), SITE(146591)); element(t234937, (j_98902 + 1.0)); })); const Value t234934r = invoke(t234933, NM(691), SITE(146592), t234934->a, uint32_t(t234934->n)); keep(t234934); t234934r; }); });
}
} }
}
(void)(was_98892 = made(SHAPE(677), {P15_98895, c2_98896, w_98897}));
}
}
}
(void)({ const Value t234938[] = {l_98880, Value(function(w16552, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w16553, "", 1, {fine2_98875}, 2)), Value(18.0)}; call(band7_98873, undefined, t234938, uint32_t(7)); });
(void)({ const Value t234939[] = {l_98880, Value(function(w16554, "", 1, {}, 2)), Value(0.0), Value(function(w16555, "", 1, {}, 2)), Value(0.2), Value(function(w16556, "", 1, {fine2_98875}, 2)), Value(18.0)}; call(band7_98873, undefined, t234939, uint32_t(7)); });
(void)({ const Value t234940[] = {l_98880, Value(function(w16557, "", 1, {}, 2)), Value(0.0), Value(function(w16558, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98873, undefined, t234940, uint32_t(7)); });
(void)({ const Value t234941[] = {l_98880, Value(function(w16559, "", 1, {}, 2)), Value(0.0), Value(function(w16560, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98873, undefined, t234941, uint32_t(7)); });
(void)({ const Value t234942[] = {l_98880, Value(function(w16561, "", 1, {}, 2)), Value(0.0), Value(function(w16562, "", 1, {}, 2)), Value(0.2), Value(function(w16563, "", 1, {fine2_98875}, 2)), Value(18.0)}; call(band7_98873, undefined, t234942, uint32_t(7)); });
(void)({ const Value t234943[] = {l_98880, Value(function(w16564, "", 1, {}, 2)), Value(0.2), Value(function(w16565, "", 1, {}, 2)), Value(0.2), Value(function(w16566, "", 1, {fine2_98875}, 2)), Value(18.0)}; call(band7_98873, undefined, t234943, uint32_t(7)); });
if (!truthy(fine2_98875)) {
{
(void)({ const Value t234944[] = {l_98880, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t234945[] = {tone3_98879, Value(0.8)}; call(G.dim12_4489, undefined, t234945, uint32_t(2)); }), Value(2.0)}; call(band7_98873, undefined, t234944, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t234946[] = {l_98880, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t234947[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4489, undefined, t234947, uint32_t(2)); }), Value(18.0)}; call(band7_98873, undefined, t234946, uint32_t(7)); });
(void)({ const Value t234948[] = {l_98880, Value(function(w16567, "", 1, {}, 2)), Value(1.1), Value(function(w16568, "", 1, {}, 2)), Value(1.2), ({ const Value t234949[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4489, undefined, t234949, uint32_t(2)); }), Value(18.0)}; call(band7_98873, undefined, t234948, uint32_t(7)); });

(void)f16569(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_98880, F6_98871, L5_98870, fine2_98875, pt_98872, A3_98882);
(void)f16569(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98880, F6_98871, L5_98870, fine2_98875, pt_98872, A3_98882);
(void)f16569(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98880, F6_98871, L5_98870, fine2_98875, pt_98872, A3_98882);

{ double n3_98953 = std::ceil((num(a2_98868) / 4.0));
for (; ({ double t234951 = (n3_98953 * 4.0); (t234951 < (num(b_98869) - 0.7)); }); (n3_98953 = (n3_98953 + 1.0))) {
{
double s2_98954 = (n3_98953 * 4.0); Value f3_98955 = ({ const Value t234952[] = {Value(s2_98954)}; call(F6_98871, undefined, t234952, uint32_t(1)); });
if (truthy(Jmod(n3_98953, 3.0))) {
{
Value q3_98957 = f16550(f3_98955, listed({Value(80.0), Value(83.0), Value(90.0)}), fine2_98875);
(void)f16570(s2_98954, 0.12, 0.07, q3_98957, ({ const Value t234953[] = {q3_98957, Value(0.6)}; call(G.dim12_4489, undefined, t234953, uint32_t(2)); }), MISSING, F6_98871, N8_98884, L5_98870, pt_98872, A3_98882);
continue;
}
}
Value q2_98956 = f16550(f3_98955, ({ const Value t234954[] = {({ const Value t234955[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_98879, Value(0.24)}; call(G.mixc11_4488, undefined, t234955, uint32_t(3)); }), Value(0.95)}; call(G.dim12_4489, undefined, t234954, uint32_t(2)); }), fine2_98875);
(void)f16570(s2_98954, 0.5, 0.2, q2_98956, ({ const Value t234956[] = {q2_98956, Value(0.66)}; call(G.dim12_4489, undefined, t234956, uint32_t(2)); }), MISSING, F6_98871, N8_98884, L5_98870, pt_98872, A3_98882);
if ((Jmod(n3_98953, 12.0) == 6.0)) {
(void)f16570((s2_98954 + 0.18), 0.12, 0.22, ({ const Value t234957[] = {tone3_98879, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc11_4488, undefined, t234957, uint32_t(3)); }), null, 2.0, F6_98871, N8_98884, L5_98870, pt_98872, A3_98882);
}
for (Walk t234958(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_98955, NM(770), SITE(146593)), Value(1.4)), Value((-1.0))})})); t234958.next();) { const Value t234959 = listOf(t234958.now()); Value o_98958 = element(t234959, 0.0); Value i_98959 = element(t234959, 1.0);
{
Value f4_98960 = ({ const Value t234960[] = {Value((s2_98954 - 0.02))}; call(F6_98871, undefined, t234960, uint32_t(1)); }); Value g_98961 = ({ const Value t234961[] = {Value((s2_98954 + 0.52))}; call(F6_98871, undefined, t234961, uint32_t(1)); }); Value x_98962 = add(o_98958, Value((num(i_98959) * 0.22))); Value c2_98963 = (less(i_98959, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t234962 = L5_98870; ({ const Value t234963[] = {({ const Value t234964[] = {f4_98960, x_98962, Value(0.62)}; call(pt_98872, undefined, t234964, uint32_t(3)); }), ({ const Value t234965[] = {g_98961, x_98962, Value(0.62)}; call(pt_98872, undefined, t234965, uint32_t(3)); }), ({ const Value t234966[] = {g_98961, x_98962, Value(0.8)}; call(pt_98872, undefined, t234966, uint32_t(3)); }), ({ const Value t234967[] = {f4_98960, x_98962, Value(0.8)}; call(pt_98872, undefined, t234967, uint32_t(3)); }), c2_98963, Value(2.0)}; invoke(t234962, NM(767), SITE(146594), t234963, uint32_t(6)); }); });
(void)({ const Value t234968 = L5_98870; ({ const Value t234969[] = {({ const Value t234970[] = {f4_98960, o_98958, Value(0.62)}; call(pt_98872, undefined, t234970, uint32_t(3)); }), ({ const Value t234971[] = {f4_98960, x_98962, Value(0.62)}; call(pt_98872, undefined, t234971, uint32_t(3)); }), ({ const Value t234972[] = {f4_98960, x_98962, Value(0.8)}; call(pt_98872, undefined, t234972, uint32_t(3)); }), ({ const Value t234973[] = {f4_98960, o_98958, Value(0.8)}; call(pt_98872, undefined, t234973, uint32_t(3)); }), c2_98963, Value(2.0)}; invoke(t234968, NM(767), SITE(146595), t234969, uint32_t(6)); }); });
}
}
}
} }
{ double s2_98964 = (std::ceil((num(a2_98868) / 24.0)) * 24.0);
for (; less(Value(s2_98964), b_98869, 0); (void)(s2_98964 = (s2_98964 + 24.0))) {
{
if ((less(Value((s2_98964 + 9.0)), b_98869, 1) || less(Value((s2_98964 - 1.0)), a2_98868, 0))) {
continue;
}
Value f3_98965 = ({ const Value t234975[] = {Value(s2_98964)}; call(F6_98871, undefined, t234975, uint32_t(1)); }); Value g_98966 = ({ const Value t234976[] = {Value((s2_98964 + 9.0))}; call(F6_98871, undefined, t234976, uint32_t(1)); });
(void)({ const Value t234977 = L5_98870; ({ const Value t234978[] = {({ const Value t234979[] = {f3_98965, Value((-4.5)), Value(6.0)}; call(pt_98872, undefined, t234979, uint32_t(3)); }), ({ const Value t234980[] = {f3_98965, Value((-3.0)), Value(6.0)}; call(pt_98872, undefined, t234980, uint32_t(3)); }), ({ const Value t234981[] = {g_98966, Value((-3.0)), Value(6.0)}; call(pt_98872, undefined, t234981, uint32_t(3)); }), ({ const Value t234982[] = {g_98966, Value((-4.5)), Value(6.0)}; call(pt_98872, undefined, t234982, uint32_t(3)); }), ({ const Value t234983[] = {tone3_98879, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc11_4488, undefined, t234983, uint32_t(3)); }), Value(2.0)}; invoke(t234977, NM(767), SITE(146596), t234978, uint32_t(6)); }); });
(void)({ const Value t234984 = L5_98870; ({ const Value t234985[] = {({ const Value t234986[] = {f3_98965, Value((-4.5)), Value(6.0)}; call(pt_98872, undefined, t234986, uint32_t(3)); }), ({ const Value t234987[] = {f3_98965, Value((-3.0)), Value(6.0)}; call(pt_98872, undefined, t234987, uint32_t(3)); }), ({ const Value t234988[] = {f3_98965, Value((-3.0)), Value(6.12)}; call(pt_98872, undefined, t234988, uint32_t(3)); }), ({ const Value t234989[] = {f3_98965, Value((-4.5)), Value(6.12)}; call(pt_98872, undefined, t234989, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t234984, NM(767), SITE(146597), t234985, uint32_t(6)); }); });
(void)({ const Value t234990 = get(out10_98876, NM(197), SITE(146598)); ({ const Value t234991[] = {made(SHAPE(678), {({ const Value t234992[] = {({ const Value t234993[] = {Value((s2_98964 + 4.0))}; call(F6_98871, undefined, t234993, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_98872, undefined, t234992, uint32_t(3)); }), Value(3.0), ({ const Value t234994 = tone3_98879; ({ const Value t234995[] = {Value(function(w16571, "", 1, {}, 2))}; invoke(t234994, NM(16), SITE(146599), t234995, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t234990, NM(2), SITE(146600), t234991, uint32_t(1)); }); });
}
} }
{ double s2_98968 = ((std::ceil(((num(a2_98868) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_98968), b_98869, 0); (void)(s2_98968 = (s2_98968 + 96.0))) {
{
if ((less(Value((s2_98968 - 3.0)), a2_98868, 0) || less(Value((s2_98968 + 3.0)), b_98869, 1))) {
continue;
}
Value l2_98969 = listed({Value((s2_98968 - 1.1)), Value((s2_98968 + 1.1))}); Value q2_98970 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t234997[] = {l2_98969, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_98873, undefined, t234997, uint32_t(7)); });
(void)({ const Value t234998[] = {listed({Value((s2_98968 - 0.8)), Value((s2_98968 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_98970, Value(2.0)}; call(band7_98873, undefined, t234998, uint32_t(7)); });
if (truthy(get(self, NM(537), SITE(146601)))) { (void)({ const Value t234999 = get(out10_98876, NM(197), SITE(146602)); ({ const Value t235000[] = {made(SHAPE(678), {({ const Value t235001[] = {({ const Value t235002[] = {Value(s2_98968)}; call(F6_98871, undefined, t235002, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_98872, undefined, t235001, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t234999, NM(2), SITE(146603), t235000, uint32_t(1)); }); });
 }
Value f3_98971 = ({ const Value t235003[] = {Value((s2_98968 - 1.1))}; call(F6_98871, undefined, t235003, uint32_t(1)); });
(void)({ const Value t235004 = L5_98870; ({ const Value t235005[] = {({ const Value t235006[] = {f3_98971, Value((-8.3)), Value(2.66)}; call(pt_98872, undefined, t235006, uint32_t(3)); }), ({ const Value t235007[] = {f3_98971, Value((-7.5)), Value(2.66)}; call(pt_98872, undefined, t235007, uint32_t(3)); }), ({ const Value t235008[] = {f3_98971, Value((-7.5)), Value(3.14)}; call(pt_98872, undefined, t235008, uint32_t(3)); }), ({ const Value t235009[] = {f3_98971, Value((-8.3)), Value(3.14)}; call(pt_98872, undefined, t235009, uint32_t(3)); }), q2_98970, Value(2.0)}; invoke(t235004, NM(767), SITE(146604), t235005, uint32_t(6)); }); });
(void)({ const Value t235010 = get(out10_98876, NM(637), SITE(146605)); ({ const Value t235011[] = {made(SHAPE(2286), {TX(627), Value(true), ({ const Value t235013 = Value((({ double t235012 = s2_98968; (t235012 - num(get(t_98867, NM(103), SITE(146606)))); }) / 1000.0)); ({ const Value t235014[] = {Value(1.0)}; invoke(t235013, NM(437), SITE(146607), t235014, uint32_t(1)); }); }), Value(s2_98968), Value(1.0)})}; invoke(t235010, NM(2), SITE(146608), t235011, uint32_t(1)); }); });
}
} }
return undefined;
}
// Q6 136658
Value f16611(Value A3_99237, Value B14_99238, Value col_99239, Value L5_99133, Value pt_99135, double h1_99230) { 
return ({ const Value t235510 = L5_99133; ({ const Value t235511[] = {({ const Value t235512[] = {element(A3_99237, 0.0), element(A3_99237, 1.0), element(A3_99237, 2.0)}; call(pt_99135, undefined, t235512, uint32_t(3)); }), ({ const Value t235513[] = {element(B14_99238, 0.0), element(B14_99238, 1.0), element(A3_99237, 2.0)}; call(pt_99135, undefined, t235513, uint32_t(3)); }), ({ const Value t235514[] = {element(B14_99238, 0.0), element(B14_99238, 1.0), Value(h1_99230)}; call(pt_99135, undefined, t235514, uint32_t(3)); }), ({ const Value t235515[] = {element(A3_99237, 0.0), element(A3_99237, 1.0), Value(h1_99230)}; call(pt_99135, undefined, t235515, uint32_t(3)); }), col_99239, Value(3.0)}; invoke(t235510, NM(767), SITE(146799), t235511, uint32_t(6)); }); });
}
// function 136686
Value w16619(const Call& c) { Globals& G = *now_; (void)c;   const Value d_99245 = c.fn->held_()[0];  Value side8_99288 = c[0]; Value s2_99289 = c[1]; Value z_99290 = c[2]; 
double h4_99291 = f16617(s2_99289, d_99245); Value c2_99292 = (less(side8_99288, Value(0.0), 0) ? get(d_99245, NM(1753), SITE(146862)) : Value((63.7 - num(get(d_99245, NM(1753), SITE(146863))))));
return ({ const Value t235595[] = {z_99290, Value((num(c2_99292) - h4_99291)), add(c2_99292, Value(h4_99291))}; call(G.clamp4_264, undefined, t235595, uint32_t(3)); });
}
// function 136754
Value w16639(const Call& c) { (void)c;   const Value f3_99395 = c.fn->held_()[0];  Value q2_99398 = c[0]; 
return Value((({ Value t235673 = get(f3_99395, NM(103), SITE(146898)); less(t235673, Value((num(get(q2_99398, NM(60), SITE(146899))) - 0.05)), 1); }) && ({ Value t235674 = get(f3_99395, NM(103), SITE(146900)); less(t235674, add(get(q2_99398, NM(129), SITE(146901)), Value(0.05)), 0); })));
}
// at19 136780
Value f16643(Value p_99427, Value o_99428, Value h4_99429, Value pt_99415) { 
return ({ const Value t235732[] = {p_99427, o_99428, Value((num(h4_99429) - num(get(p_99427, NM(552), SITE(146936)))))}; call(pt_99415, undefined, t235732, uint32_t(3)); });
}
Value w16643(const Call& c) { (void)c; const Value pt_99415 = c.fn->held_()[0]; return Value(f16643(c[0], c[1], c[2], pt_99415)); }
// function 136860
Value w16676(const Call& c) { (void)c;   const Value o_99540 = c.fn->held_()[0];  Value f3_99549 = c[0]; 
return Value((num(({ const Value t235900[] = {f3_99549}; call(o_99540, undefined, t235900, uint32_t(1)); })) - 0.7));
}
// cross4 137420
Value w16787(const Call& c) { (void)c;     Value a0_100096 = c[0]; Value a1_100097 = c[1]; Value b0_100098 = c[2]; Value b1_100099 = c[3]; 
return Value((Jmin(num(a1_100097), num(b1_100099)) - Jmax(num(a0_100096), num(b0_100098))));
}
// puff 139234
Value w16874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_100312 = c[0]; Value x_100313 = c[1]; Value y_100314 = c[2]; Value vx_100315 = c[3]; Value vy_100316 = c[4]; Value life_100317 = c[5]; Value t237036 = c[6]; if (t237036.undef()) t237036 = Value(1.0); Value size2_100318 = t237036; 
Value s2_100319 = get(self, NM(863), SITE(148085)); double i_100320 = (num(get(self, NM(2790), SITE(148086))) * 9.0);
(void)({ const double t237038 = ({ Value t237037 = add(get(self, NM(2790), SITE(148087)), Value(1.0)); Jmod(num(t237037), G.NS2_4580); }); set(self, NM(2790), Value(t237038), SITE(148088)); t237038; });
(void)({ const Value t237039 = x_100313; put(s2_100319, Value(i_100320), t237039); t237039; });
(void)({ const Value t237040 = y_100314; put(s2_100319, Value((i_100320 + 1.0)), t237040); t237040; });
(void)({ const Value t237041 = vx_100315; put(s2_100319, Value((i_100320 + 2.0)), t237041); t237041; });
(void)({ const Value t237042 = vy_100316; put(s2_100319, Value((i_100320 + 3.0)), t237042); t237042; });
(void)({ const Value t237043 = life_100317; put(s2_100319, Value((i_100320 + 4.0)), t237043); t237043; });
(void)({ const double t237044 = 0.0; put(s2_100319, Value((i_100320 + 5.0)), Value(t237044)); t237044; });
(void)({ const Value t237045 = type_100312; put(s2_100319, Value((i_100320 + 6.0)), t237045); t237045; });
(void)({ const Value t237046 = size2_100318; put(s2_100319, Value((i_100320 + 7.0)), t237046); t237046; });
(void)({ const double t237048 = ({ Value t237047 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); (num(t237047) * G.TAU58_4571); }); put(s2_100319, Value((i_100320 + 8.0)), Value(t237048)); t237048; });
return undefined;
}
// step 139608
Value w16886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100410 = c[0]; Value t237344 = c[1]; if (t237344.undef()) t237344 = Value(object()); const Value t237345 = t237344; needObject(t237345); Value t237346 = get(t237345, NM(1913), SITE(148203)); if (t237346.undef()) t237346 = Value(0.0); Value phase2_100411 = t237346; Value t237347 = get(t237345, NM(1912), SITE(148204)); if (t237347.undef()) t237347 = Value(0.0); Value pos_100412 = t237347; Value t237348 = get(t237345, NM(296), SITE(148205)); if (t237348.undef()) t237348 = Value(0.0); Value v_100413 = t237348; Value hour_100414 = get(t237345, NM(633), SITE(148206)); Value t237349 = get(t237345, NM(780), SITE(148207)); if (t237349.undef()) t237349 = Value(true); Value live3_100415 = t237349; Value t237350 = get(t237345, NM(1853), SITE(148208)); if (t237350.undef()) t237350 = Value(200.0); Value finish2_100416 = t237350; 
if (!truthy(get(self, NM(1915), SITE(148209)))) {
return undefined;
}
(void)({ const Value t237351 = self; const Value t237353 = get(t237351, NM(174), SITE(148210)); const Value t237354 = add(t237353, dt_100410); set(t237351, NM(174), t237354, SITE(148211)); t237354; });
(void)({ const Value t237355 = hour_100414; set(self, NM(633), t237355, SITE(148212)); t237355; });
(void)({ const Value t237356 = finish2_100416; set(self, NM(514), t237356, SITE(148213)); t237356; });
if (less(phase2_100411, Value(2.0), 3)) {
{
(void)({ const bool t237357 = true; set(self, NM(2138), Value(t237357), SITE(148214)); t237357; });
(void)({ const bool t237358 = true; set(self, NM(2377), Value(t237358), SITE(148215)); t237358; });
}
} else {
if (truthy(({ const bool t237359 = equal(phase2_100411, Value(0.0)); !t237359 ? Value(t237359) : get(self, NM(2377), SITE(148216)); }))) {
{
(void)({ const bool t237360 = false; set(self, NM(2377), Value(t237360), SITE(148217)); t237360; });
(void)({ const bool t237361 = false; set(self, NM(2138), Value(t237361), SITE(148218)); t237361; });
(void)({ const Value t237362 = get(self, NM(174), SITE(148219)); set(self, NM(1246), t237362, SITE(148220)); t237362; });
}
}
}
if (truthy(({ const Value t237367 = ({ const Value t237364 = ({ const Value t237363 = live3_100415; !truthy(t237363) ? t237363 : Value(equal(phase2_100411, Value(0.0))); }); !truthy(t237364) ? t237364 : Value(!truthy(get(self, NM(2138), SITE(148221)))); }); !truthy(t237367) ? t237367 : Value((({ Value t237366 = get(self, NM(174), SITE(148222)); (num(t237366) - num(({ const Value t237365 = get(self, NM(1246), SITE(148223)); truthy(t237365) ? t237365 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t237368 = true; set(self, NM(2138), Value(t237368), SITE(148224)); t237368; });
if ((equal(get(self, NM(126), SITE(148225)), Value(0.0)) || less(({ const Value t237369[] = {get(self, NM(516), SITE(148226)), Value(72.0), get(self, NM(126), SITE(148227)), Value(Jround(num(get(self, NM(174), SITE(148228)))))}; call(G.hash_268, undefined, t237369, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t237370 = self; invoke(t237370, NM(1136), SITE(148229), nullptr, uint32_t(0)); });
}
}
}
Value A3_100417 = get(self, NM(2205), SITE(148230));
(void)({ const bool t237371 = false; set(self, NM(1141), Value(t237371), SITE(148231)); t237371; });
if (truthy(A3_100417)) {
{
(void)({ const Value t237372 = A3_100417; const Value t237374 = get(t237372, NM(174), SITE(148232)); const Value t237375 = add(t237374, Value((num(dt_100410) * 1.0))); set(t237372, NM(174), t237375, SITE(148233)); t237375; });
if ((less(get(A3_100417, NM(174), SITE(148234)), Value(4.0), 1) || less(phase2_100411, Value(1.0), 3))) {
(void)({ const double t237377 = Jmin(1.0, num(({ Value t237376 = get(A3_100417, NM(1233), SITE(148235)); add(t237376, Value((num(dt_100410) * 1.5))); }))); set(A3_100417, NM(1233), Value(t237377), SITE(148236)); t237377; });
}
bool left_100418 = false;
for (Walk t237378(get(A3_100417, NM(425), SITE(148237))); t237378.next();) { Value q2_100419 = t237378.now();
{
(void)({ const Value t237380 = q2_100419; Value t237379 = get(t237380, NM(302), SITE(148238)); if (t237379.none()) { t237379 = Value(0.0); set(t237380, NM(302), t237379, SITE(148239)); } t237379; });
if (!equal(get(A3_100417, NM(1398), SITE(148240)), Value(1.0))) {
(void)({ const double t237381 = 0.0; set(q2_100419, NM(302), Value(t237381), SITE(148241)); t237381; });
}
}
}
(void)({ const double t237382 = 1.0; set(A3_100417, NM(1398), Value(t237382), SITE(148242)); t237382; });
for (Walk t237383(get(A3_100417, NM(425), SITE(148243))); t237383.next();) { Value q2_100420 = t237383.now();
{
if ((({ Value t237384 = get(A3_100417, NM(174), SITE(148244)); less(t237384, get(q2_100420, NM(859), SITE(148245)), 1); }) || less(phase2_100411, Value(1.0), 3))) {
(void)({ const Value t237385 = q2_100420; const Value t237387 = get(t237385, NM(302), SITE(148246)); const Value t237388 = add(t237387, Value(({ double t237390 = ({ double t237389 = (num(dt_100410) * num(get(q2_100420, NM(296), SITE(148247)))); (t237389 * (1.0 + (0.35 * num(get(A3_100417, NM(1233), SITE(148248)))))); }); (t237390 * (less(phase2_100411, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t237385, NM(302), t237388, SITE(148249)); t237388; });
}
Value o_100421 = ({ const Value t237391 = self; ({ const Value t237392[] = {q2_100420}; invoke(t237391, NM(159), SITE(148250), t237392, uint32_t(1)); }); });
if (less(o_100421, Value(G.WAY4_4608), 0)) {
(void)(left_100418 = true);
}
if (less(o_100421, Value((({ double t237393 = G.WAY4_4608; (t237393 - G.OUT4_4602); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t237398 = get(q2_100420, NM(3470), SITE(148251)); !truthy(t237398) ? t237398 : Value(({ double t237397 = ({ Value t237396 = ({ const Value t237394 = self; ({ const Value t237395[] = {q2_100420}; invoke(t237394, NM(2237), SITE(148252), t237395, uint32_t(1)); }); }); (num(t237396) * num(get(A3_100417, NM(123), SITE(148253)))); }); (t237397 < ((-(less(get(A3_100417, NM(123), SITE(148254)), Value(0.0), 1) ? (-G.EL_4599) : G.ER_4600)) - 0.4)); })); }))) {
(void)({ const bool t237399 = true; set(self, NM(1141), Value(t237399), SITE(148255)); t237399; });
}
}
}
}
}
if (truthy(({ const Value t237403 = ({ const Value t237402 = ({ const Value t237401 = ({ const Value t237400 = get(self, NM(1141), SITE(148256)); !truthy(t237400) ? t237400 : Value(equal(phase2_100411, Value(0.0))); }); !truthy(t237401) ? t237401 : Value(less(pos_100412, Value((-1.0)), 1)); }); !truthy(t237402) ? t237402 : Value((std::fabs(num(v_100413)) < 0.2)); }); !truthy(t237403) ? t237403 : Value(!truthy(get(A3_100417, NM(2251), SITE(148257)))); }))) {
{
(void)({ const double t237404 = 1.0; set(A3_100417, NM(2251), Value(t237404), SITE(148258)); t237404; });
(void)({ const Value t237405 = get(self, NM(1339), SITE(148259)); ({ const Value t237406[] = {TX(1379)}; invoke(t237405, NM(2), SITE(148260), t237406, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(1141), SITE(148261))) && !truthy(get(A3_100417, NM(442), SITE(148262))))) {
{
(void)({ const bool t237407 = true; set(A3_100417, NM(442), Value(t237407), SITE(148263)); t237407; });
if (truthy(get(A3_100417, NM(2251), SITE(148264)))) {
(void)({ const Value t237408 = get(self, NM(1339), SITE(148265)); ({ const Value t237409[] = {TX(118)}; invoke(t237408, NM(2), SITE(148266), t237409, uint32_t(1)); }); });
}
}
}
if (!left_100418) {
{
(void)({ Value t237411 = get(self, NM(2792), SITE(148268)); Value t237412 = get(A3_100417, NM(91), SITE(148269)); ({ const double t237410 = (-num(get(A3_100417, NM(123), SITE(148267)))); put(t237411, t237412, Value(t237410)); t237410; }); });
(void)({ const Value t237413 = null; set(self, NM(2205), t237413, SITE(148270)); t237413; });
}
}
}
}
if (equal(get(self, NM(1145), SITE(148271)), TX(609))) {
{
(void)({ const Value t237414 = self; const Value t237416 = get(t237414, NM(113), SITE(148272)); const double t237417 = (num(t237416) - num(dt_100410)); set(t237414, NM(113), Value(t237417), SITE(148273)); t237417; });
if (less(get(self, NM(113), SITE(148274)), Value((-7.0)), 0)) {
{
(void)({ const double t237419 = (26.0 + (30.0 * num(({ const Value t237418[] = {get(self, NM(516), SITE(148275)), Value(73.0), Value(Jround(num(get(self, NM(174), SITE(148276)))))}; call(G.hash_268, undefined, t237418, uint32_t(3)); })))); set(self, NM(113), Value(t237419), SITE(148277)); t237419; });
}
}
if ((less(get(self, NM(113), SITE(148278)), Value(0.0), 0) && !truthy(get(self, NM(2505), SITE(148279))))) {
{
(void)({ const double t237420 = 1.0; set(self, NM(2505), Value(t237420), SITE(148280)); t237420; });
(void)({ const Value t237421 = get(self, NM(1339), SITE(148281)); ({ const Value t237422[] = {TX(537)}; invoke(t237421, NM(2), SITE(148282), t237422, uint32_t(1)); }); });
}
}
if (less(get(self, NM(113), SITE(148283)), Value(0.0), 1)) {
(void)({ const double t237423 = 0.0; set(self, NM(2505), Value(t237423), SITE(148284)); t237423; });
}
double to2_100422 = ((less(get(self, NM(113), SITE(148285)), Value(0.0), 0) && less(get(self, NM(113), SITE(148286)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t237424 = self; const Value t237426 = get(t237424, NM(1083), SITE(148287)); const Value t237427 = add(t237426, ({ const Value t237428[] = {Value((to2_100422 - num(get(self, NM(1083), SITE(148288))))), Value(((-num(dt_100410)) * 0.8)), Value((num(dt_100410) * 0.8))}; call(G.clamp4_264, undefined, t237428, uint32_t(3)); })); set(t237424, NM(1083), t237427, SITE(148289)); t237427; });
}
}
return undefined;
}
// function 141511
Value w16989(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_100816 = c.fn->held_()[0]; const Value D11_100817 = c.fn->held_()[1]; const Value k_100811 = c.fn->held_()[2]; const double n3_100818 = num(c.fn->held_()[3]);  Value s2_100824 = c[0]; Value i_100825 = c[1]; 
return made(SHAPE(2314), {s2_100824, out10_100816, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D11_100817, (equal(D11_100817, G.DALED_4709) ? ({ const Value t238320 = self; ({ const Value t238321[] = {s2_100824, k_100811}; invoke(t238320, NM(1991), SITE(149000), t238321, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D11_100817, G.DALED_4709) && ((!truthy(i_100825) && !truthy(({ const Value t238322 = self; ({ const Value t238323[] = {Value((num(k_100811) - 1.0))}; invoke(t238322, NM(1796), SITE(149001), t238323, uint32_t(1)); }); }))) || (equal(i_100825, Value(n3_100818)) && !truthy(({ const Value t238324 = self; ({ const Value t238325[] = {add(k_100811, Value(1.0))}; invoke(t238324, NM(1796), SITE(149002), t238325, uint32_t(1)); }); }))))))});
}
// water 141685
Value w17004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100963 = c[0]; Value z_100964 = c[1]; Value h4_100965 = c[2]; Value t238566 = c[3]; if (t238566.undef()) t238566 = Value(false); Value true__100966 = t238566; 
Value w_100967 = get(self, NM(4), SITE(149205)); Value l_100968 = get(self, NM(104), SITE(149206)); const Value t238569 = listOf(({ const Value t238567 = w_100967; ({ const Value t238568[] = {X_100963}; invoke(t238567, NM(658), SITE(149207), t238568, uint32_t(1)); }); })); Value a2_100969 = element(t238569, 0.0); Value b_100970 = element(t238569, 1.0); Value t_100971 = element(t238569, 2.0); Value A3_100972 = element(get(l_100968, NM(619), SITE(149208)), a2_100969); Value B14_100973 = element(get(l_100968, NM(619), SITE(149209)), b_100970); Value rv_100974 = ({ const Value t238570 = get(A3_100972, NM(676), SITE(149210)); truthy(t238570) ? t238570 : get(B14_100973, NM(676), SITE(149211)); });
if (truthy(({ const Value t238571 = rv_100974; !truthy(t238571) ? t238571 : Value(less(h4_100965, get(rv_100974, NM(677), SITE(149212)), 0)); }))) {
return get(rv_100974, NM(677), SITE(149213));
}
if ((less(h4_100965, Value(0.2), 0) && less(({ const Value t238572 = l_100968; ({ const Value t238573[] = {X_100963, z_100964, listed({a2_100969, b_100970, t_100971})}; invoke(t238572, NM(3274), SITE(149214), t238573, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t238579 = less(z_100964, Value(45.0), 1); !t238579 ? Value(t238579) : ({ Value t238575; t238575 = ({ const Value t238576 = get(l_100968, NM(561), SITE(149215)); const Value t238577 = get(t238576, NM(729), SITE(149216)); if (t238577.none()) goto L238574; ({ const Value t238578[] = {X_100963, z_100964}; call(t238577, t238576, t238578, uint32_t(2)); }); }); L238574: t238575; }); }))) {
return (truthy(true__100966) ? ({ const Value t238580 = get(l_100968, NM(561), SITE(149217)); ({ const Value t238581[] = {X_100963, z_100964}; invoke(t238580, NM(81), SITE(149218), t238581, uint32_t(2)); }); }) : h4_100965);
}
return null;
}
// function 141928
Value w17046(const Call& c) { Globals& G = *now_; (void)c;   const Value y_101245 = c.fn->held_()[0]; const double u_101241 = num(c.fn->held_()[1]);  Value v_101246 = c[0]; Value k2_101247 = c[1]; 
return ({ const Value t239442[] = {v_101246, element(get(y_101245, NM(124), SITE(149980)), k2_101247), Value(u_101241)}; call(G.mix3_265, undefined, t239442, uint32_t(3)); });
}
// nums2 143942
Value w17324(const Call& c) { (void)c;     Value d_102864 = c[0]; 
return ({ const Value t242759 = ({ const Value t242758 = ({ const Value t242756 = d_102864; ({ const Value t242757[] = {regex(TX(7215), "g")}; invoke(t242756, NM(309), SITE(153401), t242757, uint32_t(1)); }); }); truthy(t242758) ? t242758 : Value(array()); }); ({ const Value t242760[] = {global(NM(305), SITE(153402))}; invoke(t242759, NM(16), SITE(153403), t242760, uint32_t(1)); }); });
}
// r4 145462
Value f17402(Value z_103145, Value x02_103137, Value y02_103139, Value x12_103138, Value y12_103140) { 
return listed({listed({x02_103137, y02_103139, z_103145}), listed({x12_103138, y02_103139, z_103145}), listed({x12_103138, y12_103140, z_103145}), listed({x02_103137, y12_103140, z_103145})});
}
// function 145472
Value w17406(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_103149 = c.fn->held_()[0]; Box* u_103153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_103158 = c.fn->held_()[2];  Value __103161 = c[0]; Value j_103162 = c[1]; 
double a2_103163 = ({ double t243291 = (num(j_103162) / num(n3_103149)); (t243291 * G.TAU60_4769); });
return ({ const Value t243292[] = {({ const Value t243293 = u_103153->v; ({ const Value t243294[] = {Value(function(w17407, "", 1, {Value(a2_103163)}, 2))}; invoke(t243293, NM(16), SITE(153748), t243294, uint32_t(1)); }); }), w_103158, Value(std::sin(a2_103163))}; call(G.add10_4770, undefined, t243292, uint32_t(3)); });
}
// specOf 145670
Value w17440(const Call& c) { Globals& G = *now_; (void)c;     Value o_103306 = c[0]; Value land3_103307 = c[1]; 
return (truthy(get(o_103306, NM(1518), SITE(153834))) ? listed({glue({TX(72), get(o_103306, NM(152), SITE(153813)), TX(115), Value(Jmod(num(({ const Value t243459 = get(o_103306, NM(80), SITE(153814)); truthy(t243459) ? t243459 : Value(0.0); })), 60.0)), (truthy(get(o_103306, NM(654), SITE(153815))) ? TX(246) : TX(2)), (truthy(({ const Value t243460[] = {o_103306}; call(G.nobody_4784, undefined, t243460, uint32_t(1)); })) ? TX(6147) : TX(2))}), made(SHAPE(2370), {get(o_103306, NM(152), SITE(153816)), Value(Jmod(num(({ const Value t243461 = get(o_103306, NM(80), SITE(153817)); truthy(t243461) ? t243461 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_103306, NM(654), SITE(153818)))), ({ const Value t243462[] = {o_103306}; call(G.nobody_4784, undefined, t243462, uint32_t(1)); })})}) : listed({({ const Value t243477 = ({ Arr* t243463 = array(10); t243463->push(get(o_103306, NM(152), SITE(153819))); t243463->push(({ const Value t243464 = get(o_103306, NM(148), SITE(153820)); truthy(t243464) ? t243464 : TX(2); })); t243463->push(get(o_103306, NM(193), SITE(153821))); t243463->push(({ const Value t243465 = get(o_103306, NM(1150), SITE(153822)); truthy(t243465) ? t243465 : TX(2); })); t243463->push(({ const Value t243466 = get(o_103306, NM(829), SITE(153823)); truthy(t243466) ? t243466 : TX(2); })); t243463->push(({ const Value t243467 = get(o_103306, NM(417), SITE(153824)); truthy(t243467) ? t243467 : TX(2); })); t243463->push(({ const Value t243469 = ({ const Value t243468[] = {o_103306, land3_103307}; call(G.carries_4782, undefined, t243468, uint32_t(2)); }); truthy(t243469) ? t243469 : TX(2); })); spread(t243463, ({ const Value t243470 = global(NM(50), SITE(153825)); ({ const Value t243471[] = {({ const Value t243473 = ({ const Value t243472[] = {o_103306}; call(G.wears_4783, undefined, t243472, uint32_t(1)); }); truthy(t243473) ? t243473 : Value(object()); })}; invoke(t243470, NM(1419), SITE(153826), t243471, uint32_t(1)); }); })); t243463->push((truthy(({ const Value t243474[] = {o_103306}; call(G.nobody_4784, undefined, t243474, uint32_t(1)); })) ? TX(6147) : TX(2))); t243463->push(({ const Value t243476 = ({ const Value t243475[] = {land3_103307}; call(G.HAND3_4785, undefined, t243475, uint32_t(1)); }); truthy(t243476) ? t243476 : TX(2); })); Value{t243463}; }); ({ const Value t243478[] = {TX(254)}; invoke(t243477, NM(17), SITE(153827), t243478, uint32_t(1)); }); }), made(SHAPE(2371), {get(o_103306, NM(152), SITE(153828)), get(o_103306, NM(148), SITE(153829)), get(o_103306, NM(193), SITE(153830)), get(o_103306, NM(1150), SITE(153831)), get(o_103306, NM(829), SITE(153832)), get(o_103306, NM(417), SITE(153833)), land3_103307, ({ const Value t243480 = ({ const Value t243479[] = {o_103306, land3_103307}; call(G.carries_4782, undefined, t243479, uint32_t(2)); }); truthy(t243480) ? t243480 : ({ 0.0; undefined; }); }), ({ const Value t243481[] = {o_103306}; call(G.wears_4783, undefined, t243481, uint32_t(1)); }), ({ const Value t243482[] = {o_103306}; call(G.nobody_4784, undefined, t243482, uint32_t(1)); })})}));
}
// function 146365
Value w17522(const Call& c) { (void)c;   const Value size2_103549 = c.fn->held_()[0];  Value t_103551 = c[0]; 
return Value(equal(get(t_103551, NM(4), SITE(154698)), size2_103549));
}
// function 146658
Value w17557(const Call& c) { (void)c;     Value q2_103781 = c[0]; 
return Value(equal(get(q2_103781, NM(83), SITE(155083)), TX(572)));
}
// function 146715
Value w17565(const Call& c) { (void)c;     Value v_103812 = c[0]; 
return Value((num(v_103812) / 255.0));
}
// peek 149087
Value w17717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104806 = c[0]; Value a2_104807 = c[1]; 
(void)({ const Value t247420 = ({ Value t247417 = get(self, NM(3590), SITE(157379)); Value t247418 = made(SHAPE(2235), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t247419 = get(self, NM(4), SITE(157380)); f2281(t247417, t247418, t247419, ({ Obj* t247416 = object(9); copyInto(t247416, st6_104806); t247416->put(NM(1460), null); t247416->put(NM(81), Value(0.5)); t247416->put(NM(545), a2_104807); t247416->put(NM(188), Value(14.0)); t247416->put(NM(1461), Value(1.0)); t247416->put(NM(450), Value(0.0)); t247416->put(NM(256), Value(0.0)); t247416->put(NM(1463), Value(function(w17718, "stamp", 1, {self}, 2))); Value{t247416}; })); }); set(self, NM(1204), t247420, SITE(157381)); t247420; });
return get(self, NM(1204), SITE(157382));
}
// function 149402
Value w17751(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104954 = c.fn->held_()[0]; const Value s2_104958 = c.fn->held_()[1]; const Value time_104963 = c.fn->held_()[2];   
return ({ const Value t248482 = get(self, NM(548), SITE(158342)); ({ const Value t248483[] = {st6_104954, s2_104958, time_104963}; invoke(t248482, NM(2254), SITE(158343), t248483, uint32_t(3)); }); });
}
// function 149714
Value w17791(const Call& c) { (void)c;   const Value v_105161 = c.fn->held_()[0];  Value q2_105177 = c[0]; 
return ({ const Value t248769 = ({ const Value t248767 = ({ const Value t248765 = get(q2_105177, NM(171), SITE(158588)); !truthy(t248765) ? t248765 : Value(less(get(q2_105177, NM(473), SITE(158589)), Value(90.0), 0)); }); !truthy(t248767) ? t248767 : Value(less(({ const Value t248766 = get(get(q2_105177, NM(171), SITE(158590)), NM(370), SITE(158591)); !t248766.none() ? t248766 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t248769) ? t248769 : Value((std::fabs((num(({ const Value t248768 = get(get(q2_105177, NM(171), SITE(158592)), NM(296), SITE(158593)); truthy(t248768) ? t248768 : Value(0.0); })) - num(v_105161))) < (std::fabs(num(v_105161)) * 0.28))); });
}
// farSpot 150165
Value w17831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105573 = c[0]; Value e_105574 = c[1]; 
Value T6_105575 = get(self, NM(1565), SITE(159277));
if ((!equal(get(q2_105573, NM(220), SITE(159278)), T6_105575) || ({ Value t249596 = get(q2_105573, NM(461), SITE(159279)); !equal(t249596, get(T6_105575, NM(461), SITE(159280))); }))) {
{
Value p_105576 = ({ const Value t249597 = T6_105575; ({ const Value t249598[] = {get(q2_105573, NM(481), SITE(159281)), Value(object())}; invoke(t249597, NM(81), SITE(159282), t249598, uint32_t(2)); }); }); Value l_105577 = ({ const Value t249599 = T6_105575; ({ const Value t249600[] = {p_105576, get(q2_105573, NM(481), SITE(159283)), Value((30.0 - num(get(q2_105573, NM(522), SITE(159284)))))}; invoke(t249599, NM(2467), SITE(159285), t249600, uint32_t(3)); }); });
(void)({ const Value t249601 = T6_105575; set(q2_105573, NM(220), t249601, SITE(159286)); t249601; });
(void)({ const Value t249602 = get(T6_105575, NM(461), SITE(159287)); set(q2_105573, NM(461), t249602, SITE(159288)); t249602; });
(void)({ const Value t249603 = get(p_105576, NM(60), SITE(159289)); set(q2_105573, NM(60), t249603, SITE(159290)); t249603; });
(void)({ const Value t249605 = ({ Value t249604 = get(p_105576, NM(7), SITE(159291)); add(t249604, element(l_105577, 0.0)); }); set(q2_105573, NM(7), t249605, SITE(159292)); t249605; });
(void)({ const Value t249607 = ({ Value t249606 = get(p_105576, NM(522), SITE(159293)); add(t249606, element(l_105577, 1.0)); }); set(q2_105573, NM(1412), t249607, SITE(159294)); t249607; });
if (truthy(get(q2_105573, NM(212), SITE(159295)))) {
{
double R6_105578 = Jmax(400.0, (({ Value t249608 = get(q2_105573, NM(322), SITE(159296)); (num(t249608) - num(get(q2_105573, NM(321), SITE(159297)))); }) * 0.4)); Value A3_105579 = ({ const Value t249609 = T6_105575; ({ const Value t249610[] = {Value((num(get(q2_105573, NM(481), SITE(159298))) - R6_105578)), Value(object())}; invoke(t249609, NM(81), SITE(159299), t249610, uint32_t(2)); }); }); Value B14_105580 = ({ const Value t249611 = T6_105575; ({ const Value t249612[] = {add(get(q2_105573, NM(481), SITE(159300)), Value(R6_105578)), Value(object())}; invoke(t249611, NM(81), SITE(159301), t249612, uint32_t(2)); }); }); double a2_105581 = ({ const double t249616 = ({ double t249615 = ({ Value t249613 = get(B14_105580, NM(7), SITE(159302)); (num(t249613) - num(get(A3_105579, NM(7), SITE(159303)))); }); std::atan2(t249615, ({ Value t249614 = get(A3_105579, NM(522), SITE(159304)); (num(t249614) - num(get(B14_105580, NM(522), SITE(159305)))); })); }); set(q2_105573, NM(60), Value(t249616), SITE(159306)); t249616; });
double far8_105582 = 0.0;
{ double e2_105584 = (-1.0);
for (; (e2_105584 <= 1.0); (void)(e2_105584 = (e2_105584 + 0.1))) {
{
Value w_105585 = ({ const Value t249618 = T6_105575; ({ const Value t249619[] = {({ Value t249620 = get(q2_105573, NM(481), SITE(159307)); add(t249620, Value((e2_105584 * R6_105578))); }), Value(object())}; invoke(t249618, NM(81), SITE(159308), t249619, uint32_t(2)); }); });
(void)(far8_105582 = ({ double t249624 = far8_105582; Jmin(t249624, ({ double t249623 = (({ Value t249621 = get(w_105585, NM(7), SITE(159309)); (num(t249621) - num(get(p_105576, NM(7), SITE(159310)))); }) * std::cos(a2_105581)); (t249623 + (({ Value t249622 = get(w_105585, NM(522), SITE(159311)); (num(t249622) - num(get(p_105576, NM(522), SITE(159312)))); }) * std::sin(a2_105581))); })); }));
}
} }
double o_105583 = ({ double t249625 = (30.0 - num(get(q2_105573, NM(522), SITE(159313)))); Jmin(t249625, (far8_105582 - 300.0)); });
(void)({ const Value t249626 = add(get(p_105576, NM(7), SITE(159314)), Value((std::cos(a2_105581) * o_105583))); set(q2_105573, NM(7), t249626, SITE(159315)); t249626; });
(void)({ const Value t249627 = add(get(p_105576, NM(522), SITE(159316)), Value((std::sin(a2_105581) * o_105583))); set(q2_105573, NM(1412), t249627, SITE(159317)); t249627; });
}
}
}
}
return listed({Value(({ Value t249628 = get(q2_105573, NM(7), SITE(159318)); (num(t249628) - num(element(e_105574, 0.0))); })), Value(({ Value t249629 = get(q2_105573, NM(552), SITE(159319)); (num(t249629) - num(element(e_105574, 1.0))); })), Value(({ Value t249630 = get(q2_105573, NM(1412), SITE(159320)); (num(t249630) - num(element(e_105574, 2.0))); }))});
}
// function 150344
Value w17863(const Call& c) { (void)c;   const double a2_105666 = num(c.fn->held_()[0]); const Value v_105667 = c.fn->held_()[1]; const Value L5_105665 = c.fn->held_()[2];  Value n3_105669 = c[0]; Value i_105670 = c[1]; 
return Value(({ double t249755 = (num(n3_105669) * a2_105666); (t249755 + ({ Value t249754 = element(v_105667, i_105670); (num(t249754) * (0.035 + (0.05 * num(({ const Value t249753 = get(L5_105665, NM(65), SITE(159411)); truthy(t249753) ? t249753 : Value(0.0); }))))); })); }));
}
// noise3 151468
Value w17934(const Call& c) { Globals& G = *now_; (void)c;     Value u_106227 = c[0]; Value s2_106228 = c[1]; 
double i_106229 = std::floor(num(u_106227)); double f3_106230 = (num(u_106227) - i_106229); Value a2_106231 = ({ const Value t251116[] = {add(Value((i_106229 * 7919.0)), s2_106228)}; call(G.grain_5025, undefined, t251116, uint32_t(1)); }); Value b_106232 = ({ const Value t251117[] = {add(Value(((i_106229 + 1.0) * 7919.0)), s2_106228)}; call(G.grain_5025, undefined, t251117, uint32_t(1)); });
return add(a2_106231, Value(((((num(b_106232) - num(a2_106231)) * f3_106230) * f3_106230) * (3.0 - (2.0 * f3_106230)))));
}
// m3 151669
Value f17948(Value s2_106350) { 
return (truthy(s2_106350) ? ({ const Value t251301 = ({ const Value t251299 = s2_106350; ({ const Value t251300[] = {TX(67)}; invoke(t251299, NM(20), SITE(160829), t251300, uint32_t(1)); }); }); ({ const Value t251302[] = {Value(function(w17949, "", 1, {}, 2))}; invoke(t251301, NM(16), SITE(160830), t251302, uint32_t(1)); }); }) : null);
}
// event 152593
Value w18022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_106589 = c[0]; Value t251968 = c[1]; if (t251968.undef()) t251968 = Value(0.0); Value a2_106590 = t251968; Value t251969 = c[2]; if (t251969.undef()) t251969 = Value(0.0); Value b_106591 = t251969; 
if ((!truthy(get(self, NM(677), SITE(161270))) || !truthy(get(self, NM(3464), SITE(161271))))) {
return undefined;
}
Value g_106592 = get(self, NM(3464), SITE(161272)); Value x_106593 = get(self, NM(321), SITE(161273)); Value v_106594 = get(self, NM(296), SITE(161274)); Value t_106595 = get(self, NM(219), SITE(161275)); Value e0_106596 = get(get(self, NM(186), SITE(161276)), NM(2149), SITE(161277));
if (equal(e_106589, Value(15.0))) {
(void)({ const Value t251970 = self; ({ const Value t251971[] = {a2_106590}; invoke(t251970, NM(860), SITE(161278), t251971, uint32_t(1)); }); });
}
if (equal(e_106589, Value(5.0))) {
(void)({ const Value t251972 = self; ({ const Value t251973[] = {({ const Value t251974 = b_106591; truthy(t251974) ? t251974 : Value(1.0); })}; invoke(t251972, NM(3786), SITE(161279), t251973, uint32_t(1)); }); });
}
if (equal(e_106589, Value(6.0))) {
(void)({ const Value t251975 = self; ({ const Value t251976[] = {({ const Value t251977 = b_106591; truthy(t251977) ? t251977 : Value(1.0); })}; invoke(t251975, NM(3787), SITE(161280), t251976, uint32_t(1)); }); });
}
if (equal(e_106589, Value(25.0))) {
(void)({ const double t251978 = 0.0; set(self, NM(3765), Value(t251978), SITE(161281)); t251978; });
}
if (equal(e_106589, Value(23.0))) {
(void)({ const bool t251979 = true; set(self, NM(575), Value(t251979), SITE(161282)); t251979; });
}
if (equal(e_106589, Value(16.0))) {
(void)({ const Value t251980 = b_106591; set(self, NM(3778), t251980, SITE(161283)); t251980; });
}
if (equal(e_106589, Value(101.0))) {
(void)({ const bool t251981 = true; set(self, NM(2086), Value(t251981), SITE(161284)); t251981; });
}
if (equal(e_106589, Value(102.0))) {
(void)({ const bool t251982 = true; set(self, NM(2235), Value(t251982), SITE(161285)); t251982; });
}
if (truthy(({ const Value t251988 = ({ const Value t251986 = ({ const Value t251985 = ({ const Value t251984 = ({ const bool t251983 = less(e_106589, Value(100.0), 1); !t251983 ? Value(t251983) : get(self, NM(2251), SITE(161286)); }); !truthy(t251984) ? t251984 : Value(!truthy(lengthOf(get(self, NM(200), SITE(161287)), SITE(161288)))); }); !truthy(t251985) ? t251985 : Value(!truthy(get(self, NM(2210), SITE(161289)))); }); !truthy(t251986) ? t251986 : get(get(self, NM(2040), SITE(161290)), NM(362), SITE(161291)); }); !truthy(t251988) ? t251988 : Value(!truthy(({ const Value t251987 = get(self, NM(404), SITE(161292)); !truthy(t251987) ? t251987 : Value(equal(get(get(self, NM(404), SITE(161293)), NM(83), SITE(161294)), TX(14036))); }))); }))) {
(void)({ const Value t251989 = made(SHAPE(2463), {Value(0.0), (equal(e_106589, Value(101.0)) ? TX(14036) : TX(1417))}); set(self, NM(404), t251989, SITE(161295)); t251989; });
}
if (equal(e_106589, Value(13.0))) {
(void)({ const Value t251990 = made(SHAPE(2464), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_106592, NM(1930), SITE(161296)), NM(8), SITE(161297)), Value(0.5), Value(1.0)}); set(self, NM(1930), t251990, SITE(161298)); t251990; });
}
if (equal(e_106589, Value(14.0))) {
(void)({ const Value t251991 = made(SHAPE(2465), {Value(0.0), Value(true), Value((num(add(x_106593, get(get(g_106592, NM(1930), SITE(161299)), NM(7), SITE(161300)))) - 3.0)), Value(1.4), Value((num(v_106594) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1930), t251991, SITE(161301)); t251991; });
}
if (equal(e_106589, Value(19.0))) {
(void)({ const double t251992 = 1.0; set(self, NM(79), Value(t251992), SITE(161302)); t251992; });
}
if (truthy(({ const Value t251994 = ({ const bool t251993 = equal(e_106589, Value(7.0)); !t251993 ? Value(t251993) : get(get(self, NM(3763), SITE(161303)), NM(2359), SITE(161304)); }); !truthy(t251994) ? t251994 : Value(less(get(get(get(self, NM(3763), SITE(161305)), NM(2359), SITE(161306)), NM(2304), SITE(161307)), Value(0.0), 1)); }))) {
(void)({ const double t251995 = 1.0; set(self, NM(3773), Value(t251995), SITE(161308)); t251995; });
}
if (equal(e_106589, Value(20.0))) {
{
(void)({ const double t251996 = 1.6; set(self, NM(79), Value(t251996), SITE(161309)); t251996; });
{ double n3_106597 = 0.0;
for (; (n3_106597 < 9.0); (n3_106597 = (n3_106597 + 1.0))) {
(void)({ const Value t251998 = self; ({ const Value t251999[] = {Value(2.0), add(x_106593, e0_106596), Value((num(get(g_106592, NM(227), SITE(161310))) * 0.6)), add(v_106594, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t251998, NM(1033), SITE(161311), t251999, uint32_t(7)); }); });
} }
(void)({ const Value t252000 = get(self, NM(2040), SITE(161312)); const Value t252002 = get(t252000, NM(3785), SITE(161313)); const double t252003 = (num(t252002) - 0.5); set(t252000, NM(3785), Value(t252003), SITE(161314)); t252003; });
}
}
if ((equal(e_106589, Value(21.0)) && less(({ const Value t252004 = get(t_106595, NM(2710), SITE(161315)); !t252004.none() ? t252004 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_106598 = 0.0;
for (; (n3_106598 < 5.0); (n3_106598 = (n3_106598 + 1.0))) {
(void)({ const Value t252006 = self; ({ const Value t252007[] = {Value((truthy(get(get(self, NM(3763), SITE(161316)), NM(2281), SITE(161317))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t252006, NM(3789), SITE(161318), t252007, uint32_t(3)); }); });
} }
}
if (equal(e_106589, Value(22.0))) {
(void)({ const Value t252008 = get(self, NM(2040), SITE(161319)); const Value t252010 = get(t252008, NM(3785), SITE(161320)); const Value t252011 = add(t252010, Value(((equal(get(self, NM(2009), SITE(161321)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t252008, NM(3785), t252011, SITE(161322)); t252011; });
}
if ((equal(e_106589, Value(2.0)) || equal(e_106589, Value(3.0)))) {
(void)({ const Value t252012 = get(self, NM(2040), SITE(161323)); const Value t252014 = get(t252012, NM(3785), SITE(161324)); const Value t252015 = add(t252014, Value((0.25 * num(call(G.bi_4577, undefined, nullptr, uint32_t(0)))))); set(t252012, NM(3785), t252015, SITE(161325)); t252015; });
}
if (truthy(({ const bool t252016 = equal(e_106589, Value(24.0)); !t252016 ? Value(t252016) : get(self, NM(1092), SITE(161326)); }))) {
{
(void)({ const Value t252017 = made(SHAPE(2466), {Value(0.0), Value((equal(get(self, NM(2009), SITE(161327)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2260), t252017, SITE(161328)); t252017; });
Value wx_106599 = add(x_106593, (truthy(get(get(self, NM(2260), SITE(161331)), NM(81), SITE(161332))) ? get(g_106592, NM(149), SITE(161329)) : get(g_106592, NM(148), SITE(161330)))); double s2_106600 = Jmax(4.0, std::fabs(num(({ const Value t252018 = get(self, NM(3790), SITE(161333)); truthy(t252018) ? t252018 : Value(0.0); }))));
{ double n3_106601 = 0.0;
for (; (n3_106601 < 12.0); (n3_106601 = (n3_106601 + 1.0))) {
(void)({ const Value t252020 = self; ({ const Value t252021[] = {get(G.BIT_4584, NM(1274), SITE(161334)), Value(({ double t252022 = (num(wx_106599) - 0.1); (t252022 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t252024 = ((-s2_106600) * num(({ const Value t252023[] = {Value(0.03), Value(0.24)}; call(G.between4_4578, undefined, t252023, uint32_t(2)); }))); (t252024 + ((n3_106601 > 8.0) ? (s2_106600 * 0.25) : 0.0)); })), ({ const Value t252025[] = {Value(1.0), Value(5.5)}; call(G.between4_4578, undefined, t252025, uint32_t(2)); }), ((n3_106601 < 2.0) ? ({ const Value t252026[] = {Value(0.48), Value(0.66)}; call(G.between4_4578, undefined, t252026, uint32_t(2)); }) : ((n3_106601 < 5.0) ? ({ const Value t252027[] = {Value(0.2), Value(0.32)}; call(G.between4_4578, undefined, t252027, uint32_t(2)); }) : ({ const Value t252028[] = {Value(0.06), Value(0.13)}; call(G.between4_4578, undefined, t252028, uint32_t(2)); }))), Value(((n3_106601 < 5.0) ? 0.05 : 0.04))}; invoke(t252020, NM(3465), SITE(161335), t252021, uint32_t(7)); }); });
} }
{ double n3_106602 = 0.0;
for (; (n3_106602 < 12.0); (n3_106602 = (n3_106602 + 1.0))) {
(void)({ const Value t252030 = self; ({ const Value t252031[] = {Value(0.0), wx_106599, Value(0.2), Value((-num(({ const Value t252032[] = {Value(0.0), Value(3.0)}; call(G.between4_4578, undefined, t252032, uint32_t(2)); })))), Value((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t252030, NM(1033), SITE(161336), t252031, uint32_t(6)); }); });
} }
(void)({ const Value t252033 = get(self, NM(2040), SITE(161337)); const Value t252035 = get(t252033, NM(3785), SITE(161338)); const Value t252036 = add(t252035, Value(0.5)); set(t252033, NM(3785), t252036, SITE(161339)); t252036; });
(void)({ const Value t252037 = get(self, NM(2040), SITE(161340)); const Value t252039 = get(t252037, NM(3784), SITE(161341)); const double t252040 = (num(t252039) - 0.4); set(t252037, NM(3784), Value(t252040), SITE(161342)); t252040; });
}
} else {
if (equal(e_106589, Value(24.0))) {
{
(void)({ const Value t252041 = made(SHAPE(2466), {Value(0.0), Value((equal(get(self, NM(2009), SITE(161343)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2260), t252041, SITE(161344)); t252041; });
Value wx_106603 = add(x_106593, (truthy(get(get(self, NM(2260), SITE(161347)), NM(81), SITE(161348))) ? get(g_106592, NM(149), SITE(161345)) : get(g_106592, NM(148), SITE(161346))));
{ double n3_106604 = 0.0;
for (; (n3_106604 < 10.0); (n3_106604 = (n3_106604 + 1.0))) {
(void)({ const Value t252043 = self; ({ const Value t252044[] = {get(G.BIT_4584, NM(1274), SITE(161349)), add(wx_106603, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_106594) * num(({ const Value t252045[] = {Value(0.4), Value(0.95)}; call(G.between4_4578, undefined, t252045, uint32_t(2)); })))), ({ const Value t252046[] = {Value(1.0), Value(5.0)}; call(G.between4_4578, undefined, t252046, uint32_t(2)); }), ((n3_106604 < 2.0) ? ({ const Value t252047[] = {Value(0.45), Value(0.7)}; call(G.between4_4578, undefined, t252047, uint32_t(2)); }) : ((n3_106604 < 5.0) ? ({ const Value t252048[] = {Value(0.18), Value(0.32)}; call(G.between4_4578, undefined, t252048, uint32_t(2)); }) : ({ const Value t252049[] = {Value(0.06), Value(0.13)}; call(G.between4_4578, undefined, t252049, uint32_t(2)); }))), Value(((n3_106604 < 5.0) ? 0.05 : 0.04))}; invoke(t252043, NM(3465), SITE(161350), t252044, uint32_t(7)); }); });
} }
{ double n3_106605 = 0.0;
for (; (n3_106605 < 12.0); (n3_106605 = (n3_106605 + 1.0))) {
(void)({ const Value t252051 = self; ({ const Value t252052[] = {Value(0.0), wx_106603, Value(0.2), Value(({ double t252053 = (num(v_106594) * 0.6); (t252053 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t252051, NM(1033), SITE(161351), t252052, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 155141
Value w18195(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107948 = c.fn->held_()[0]; const Value r4_107949 = c.fn->held_()[1];  Value v_107950 = c[0]; const Value t255953 = listOf(c[1]); Value x_107951 = element(t255953, 0.0); Value y_107952 = element(t255953, 1.0); Value q2_107953 = element(t255953, 2.0); 
double d_107954 = std::fabs((num(({ const Value t255954[] = {x_107951, l_107948, r4_107949}; call(G.clamp23_5125, undefined, t255954, uint32_t(3)); })) - num(x_107951)));
return (less(Value(d_107954), q2_107953, 0) ? Value(Jmin(num(v_107950), (num(y_107952) - std::sqrt(((num(q2_107953) * num(q2_107953)) - (d_107954 * d_107954)))))) : v_107950);
}
// X 155858
double f18252(Value m3_108335, double P15_108328, Value FIN_108323, Value end2_108322, double W9_108329) { Globals& G = *now_; 
return (P15_108328 + ((less(m3_108335, FIN_108323, 2) ? (num(({ const Value t257475[] = {Value((num(m3_108335) / num(FIN_108323)))}; call(G.clamp24_5133, undefined, t257475, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t257476[] = {Value(({ double t257477 = (num(m3_108335) - num(FIN_108323)); (t257477 / (num(end2_108322) - num(FIN_108323))); }))}; call(G.clamp24_5133, undefined, t257476, uint32_t(1)); })) * 0.2))) * W9_108329));
}
// bears2 156692
Value w18368(const Call& c) { Globals& G = *now_; (void)c;     Value i_108620 = c[0]; 
Value r4_108621 = ({ const Value t258373 = element(G.REAR2_5187, i_108620); !t258373.none() ? t258373 : Value(0.56); }); Value l_108622 = ({ const Value t258374 = element(G.LIFT3_5188, i_108620); !t258374.none() ? t258374 : Value(0.2); });
return Value((less(r4_108621, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r4_108621, Value((num(l_108622) * 0.15)))))));
}
// softOf 158079
Value w18465(const Call& c) { Globals& G = *now_; (void)c;     Value i_109001 = c[0]; 
return Value((truthy(({ const Value t259475[] = {i_109001}; call(G.bike_5305, undefined, t259475, uint32_t(1)); })) ? 1.5 : 1.0));
}
// plain 158837
Value w18533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260384 = ({ const Value t260383 = ({ Value t260381; t260381 = ({ const Value t260382 = get(self, NM(1400), SITE(169101)); if (t260382.none()) goto L260380; get(t260382, NM(2030), SITE(169102)); }); L260380: t260381; }); truthy(t260383) ? t260383 : get(self, NM(3966), SITE(169103)); }); truthy(t260384) ? t260384 : TX(14307); });
}
// fixed 158847
Value w18536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109355 = c[0]; 
return ({ const Value t260389 = ({ const Value t260386 = get(self, NM(736), SITE(169107)); !truthy(t260386) ? t260386 : Value(!truthy(get(get(self, NM(1400), SITE(169108)), NM(3958), SITE(169109)))); }); !truthy(t260389) ? t260389 : ({ const Value t260387 = listed({TX(2639), TX(5044), TX(3655)}); ({ const Value t260388[] = {k_109355}; invoke(t260387, NM(443), SITE(169110), t260388, uint32_t(1)); }); }); });
}
// field 158983
Value w18551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t260550 = get(self, NM(60), SITE(169307)); needObject(t260550); Value line10_109401 = get(t260550, NM(49), SITE(169308)); Value esc4_109402 = get(t260550, NM(3967), SITE(169309));
return (truthy(({ const Value t260562 = ({ const Value t260554 = regex(TX(14350), ""); ({ const Value t260555[] = {({ const Value t260556 = get(self, NM(60), SITE(169312)); invoke(t260556, NM(3969), SITE(169313), nullptr, uint32_t(0)); })}; invoke(t260554, NM(72), SITE(169314), t260555, uint32_t(1)); }); }); !truthy(t260562) ? t260562 : Value(!truthy(({ const Value t260557 = listed({Value(G.VISITED_5331), Value(G.KNOCKING_5332), Value(G.TOGETHER_5333)}); ({ const Value t260558[] = {({ Value t260560; t260560 = ({ const Value t260561 = get(self, NM(1400), SITE(169315)); if (t260561.none()) goto L260559; get(t260561, NM(1145), SITE(169316)); }); L260559: t260560; })}; invoke(t260557, NM(443), SITE(169317), t260558, uint32_t(1)); }); }))); })) ? ({ const Value t260551[] = {TX(14347), TX(14348), glue({TX(14349), ({ const Value t260552[] = {({ const Value t260553 = get(self, NM(60), SITE(169310)); invoke(t260553, NM(3969), SITE(169311), nullptr, uint32_t(0)); })}; call(esc4_109402, undefined, t260552, uint32_t(1)); }), TX(5098)})}; call(line10_109401, undefined, t260551, uint32_t(3)); }) : TX(2));
}
// greet 159446
Value w18588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109526 = get(self, NM(4018), SITE(169921));
if (!truthy(get(self, NM(4017), SITE(169922)))) {
return undefined;
}
(void)({ const bool t261065 = false; set(self, NM(4017), Value(t261065), SITE(169923)); t261065; });
(void)({ const Value t261066 = self; ({ const Value t261067[] = {Value((0.1 + (0.2 * num(L5_109526))))}; invoke(t261066, NM(3679), SITE(169924), t261067, uint32_t(1)); }); });
if (truthy(get(self, NM(4023), SITE(169925)))) {
(void)({ const Value t261068 = self; ({ const Value t261069[] = {Value(0.45), Value(0.0), listed({TX(1183), TX(1432), TX(1403)}), made(SHAPE(2571), {Value(0.2), Value(1.2)})}; invoke(t261068, NM(4020), SITE(169926), t261069, uint32_t(4)); }); });
} else {
if (less(L5_109526, Value(0.85), 1)) {
{
(void)({ const Value t261070 = self; ({ const Value t261071[] = {Value(0.6), Value(0.0), listed({TX(1240), TX(1432), TX(1676)}), made(SHAPE(2571), {Value(0.35), Value(1.0)})}; invoke(t261070, NM(4020), SITE(169927), t261071, uint32_t(4)); }); });
(void)({ const Value t261072 = self; ({ const Value t261073[] = {Value(0.5), Value(0.0), TX(14422), made(SHAPE(2568), {Value(2.5)})}; invoke(t261072, NM(4020), SITE(169928), t261073, uint32_t(4)); }); });
}
} else {
if (less(L5_109526, Value(0.5), 1)) {
(void)({ const Value t261074 = self; ({ const Value t261075[] = {Value(0.25), Value(0.0), listed({TX(1432), TX(1676), TX(14422)}), made(SHAPE(2571), {Value(0.1), Value(1.2)})}; invoke(t261074, NM(4020), SITE(169929), t261075, uint32_t(4)); }); });
}
}
}
return undefined;
}
// alarm 159534
Value w18591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109546 = get(self, NM(219), SITE(170013));
if (truthy(({ const Value t261179 = get(n3_109546, NM(2074), SITE(170014)); !truthy(t261179) ? t261179 : Value(({ double t261178 = ({ Value t261177 = get(self, NM(174), SITE(170015)); (num(t261177) - num(get(n3_109546, NM(860), SITE(170016)))); }); (t261178 < (G.CALM5_5355 + 1.0)); })); }))) {
{
(void)({ const bool t261180 = false; set(n3_109546, NM(2074), Value(t261180), SITE(170017)); t261180; });
(void)({ const Value t261181 = get(self, NM(174), SITE(170018)); set(n3_109546, NM(4034), t261181, SITE(170019)); t261181; });
(void)({ const Value t261182 = Value(array()); set(self, NM(142), t261182, SITE(170020)); t261182; });
}
}
if (truthy(get(n3_109546, NM(2074), SITE(170021)))) {
{
(void)({ const Value t261183 = self; ({ const Value t261184[] = {Value(3.0), listed({TX(1444), TX(14420)}), made(SHAPE(2567), {Value(0.5), Value(true)})}; invoke(t261183, NM(3055), SITE(170022), t261184, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_109546, NM(4034), SITE(170023)))) {
(void)({ const double t261186 = ({ Value t261185 = get(n3_109546, NM(4034), SITE(170024)); Jmax(num(t261185), num(add(get(self, NM(174), SITE(170025)), Value(2.4)))); }); set(n3_109546, NM(4034), Value(t261186), SITE(170026)); t261186; });
}
(void)({ const Value t261187 = self; ({ const Value t261188[] = {Value(3.0), Value(0.4)}; invoke(t261187, NM(2349), SITE(170027), t261188, uint32_t(2)); }); });
(void)({ const double t261189 = Jmax(num(get(self, NM(2379), SITE(170028))), 0.9); set(self, NM(2379), Value(t261189), SITE(170029)); t261189; });
(void)({ const double t261191 = Jmax(num(({ const Value t261190 = get(self, NM(1576), SITE(170030)); truthy(t261190) ? t261190 : Value(0.0); })), 9.0); set(self, NM(1576), Value(t261191), SITE(170031)); t261191; });
(void)({ const Value t261192 = self; ({ const Value t261193[] = {Value(3.0), listed({TX(1444), TX(14420), TX(1444)}), made(SHAPE(2567), {Value(0.8), Value(true)})}; invoke(t261192, NM(3055), SITE(170032), t261193, uint32_t(3)); }); });
(void)({ const Value t261194 = self; invoke(t261194, NM(4025), SITE(170033), nullptr, uint32_t(0)); });
return undefined;
}
// function 159849
Value w18626(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109651 = c.fn->held_()[0]; const Value has10_109657 = c.fn->held_()[1];  Value c3_109663 = c[0]; 
return Value(({ double t261729 = std::exp(({ double t261726 = ((-std::fabs((num(get(c3_109663, NM(111), SITE(170515))) - num(want_109651)))) * 1.5); (t261726 - (Jpow(({ Value t261725 = get(c3_109663, NM(110), SITE(170516)); (num(t261725) - (num(get(self, NM(110), SITE(170517))) * 0.9)); }), 2.0) * 3.0)); })); (t261729 * (truthy(({ const Value t261727 = has10_109657; ({ const Value t261728[] = {get(c3_109663, NM(80), SITE(170518))}; invoke(t261727, NM(84), SITE(170519), t261728, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 160318
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value e_109919 = c[0]; 
return Value(({ double t262984 = ({ double t262981 = ({ Value t262979 = ({ const Value t262977[] = {e_109919, TX(14462), TX(2103), TX(13074), TX(14463), TX(14467)}; call(G.at16_5367, undefined, t262977, uint32_t(6)); }); (num(t262979) * (truthy(({ const Value t262978 = get(e_109919, NM(1449), SITE(171467)); truthy(t262978) ? t262978 : Value(less(get(e_109919, NM(542), SITE(171468)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t262981 * num(({ Value t262980 = get(e_109919, NM(549), SITE(171469)); add(t262980, Value((0.9 * num(get(e_109919, NM(426), SITE(171470)))))); }))); }); (t262984 * num((equal(get(e_109919, NM(623), SITE(171472)), TX(14463)) ? Value(1.0) : ({ const Value t262982 = e_109919; ({ const Value t262983[] = {Value(270.0), Value(95.0)}; invoke(t262982, NM(652), SITE(171471), t262983, uint32_t(2)); }); })))); }));
}
// function 160457
Value w18891(const Call& c) { (void)c;     Value e_110045 = c[0]; 
return Value(1.0);
}
// function 160524
Value w18909(const Call& c) { (void)c;     Value e_110068 = c[0]; 
return Value((({ double t263838 = ({ Value t263835 = ({ const Value t263831 = e_110068; ({ const Value t263832[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263831, NM(81), SITE(171860), t263832, uint32_t(4)); }); }); (num(t263835) * num(({ const Value t263833 = e_110068; ({ const Value t263834[] = {Value((-2.0)), Value(3.0)}; invoke(t263833, NM(624), SITE(171861), t263834, uint32_t(2)); }); }))); }); (t263838 * num(add(({ const Value t263836 = e_110068; ({ const Value t263837[] = {Value(20.0), Value(170.0)}; invoke(t263836, NM(652), SITE(171862), t263837, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 160599
Value w18980(const Call& c) { (void)c;     Value e_110139 = c[0]; 
return Value((({ Value t264338 = ({ const Value t264334 = e_110139; ({ const Value t264335[] = {TX(34), TX(600), TX(486), TX(3654)}; invoke(t264334, NM(81), SITE(172133), t264335, uint32_t(4)); }); }); (num(t264338) * num(({ const Value t264336 = e_110139; ({ const Value t264337[] = {Value(3.0), Value(9.0)}; invoke(t264336, NM(624), SITE(172134), t264337, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160649
Value w19036(const Call& c) { (void)c;     Value e_110195 = c[0]; 
return Value(({ double t264739 = ({ Value t264736 = ({ Value t264734 = ({ Value t264733 = get(e_110195, NM(549), SITE(172351)); add(t264733, get(e_110195, NM(426), SITE(172352))); }); add(t264734, Value((0.2 * num(get(e_110195, NM(502), SITE(172353)))))); }); (num(t264736) * (truthy(({ const Value t264735 = get(e_110195, NM(1449), SITE(172354)); truthy(t264735) ? t264735 : Value(less(get(e_110195, NM(542), SITE(172355)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t264739 * num(({ const Value t264737 = e_110195; ({ const Value t264738[] = {TX(3654), TX(634), TX(600)}; invoke(t264737, NM(81), SITE(172356), t264738, uint32_t(3)); }); }))); }));
}
// near 160751
Value w19058(const Call& c) { (void)c;   const Value S44_110228 = c.fn->held_()[0];  Value r4_110243 = c[0]; 
return Value((truthy(({ const Value t264984 = S44_110228; ({ const Value t264985[] = {r4_110243}; invoke(t264984, NM(690), SITE(172533), t264985, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// where 161563
Value w19157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110634 = c[0]; Value L5_110635 = c[1]; Value look7_110636 = c[2]; 
double dx_110637 = (({ Value t266458 = get(q2_110634, NM(7), SITE(173928)); (num(t266458) - num(({ const Value t266457 = ({ Value t266455; t266455 = ({ const Value t266456 = get(L5_110635, NM(1077), SITE(173929)); if (t266456.none()) goto L266454; get(t266456, NM(7), SITE(173930)); }); L266454: t266455; }); !t266457.none() ? t266457 : Value(0.0); }))); }) - num(look7_110636)); double d_110638 = Jhypot(dx_110637, 13.0);
return listed({({ const Value t266459[] = {Value((dx_110637 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_5399, undefined, t266459, uint32_t(3)); }), Value(((-20.0) * std::log10((d_110638 / 13.0))))});
}
// function 162199
Value w19220(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110896 = c[0]; 
return Value(({ Value t267416 = get(element(get(self, NM(4125), SITE(174906)), q2_110896), NM(104), SITE(174907)); equal(t267416, get(self, NM(104), SITE(174908))); }));
}
// G23 162297
Value f19228(Value n4_110932, double v_110933, double s2_110934, Value a2_110919) { if (missing(s2_110934)) s2_110934 = 0.5; 
return ({ const Value t267550 = get(n4_110932, NM(886), SITE(175017)); ({ const Value t267551[] = {Value(v_110933), a2_110919, Value(s2_110934)}; invoke(t267550, NM(4050), SITE(175018), t267551, uint32_t(3)); }); });
}
// function 162975
Value w19348(const Call& c) { (void)c;     Value c2_111319 = c[0]; 
return get(c2_111319, NM(39), SITE(175951));
}
// ground 164407
Value w19466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_111915 = ({ const Value t270593 = ({ const Value t270592 = get(self, NM(4191), SITE(177566)); truthy(t270592) ? t270592 : ({ Value t270591 = G.LANDS3_4407; element(t270591, ({ const Value t270590 = get(get(self, NM(3870), SITE(177567)), NM(80), SITE(177568)); !t270590.none() ? t270590 : ({ Value t270587; t270587 = ({ const Value t270589 = ({ const Value t270588 = get(get(self, NM(3870), SITE(177569)), NM(515), SITE(177570)); if (t270588.none()) goto L270586; get(t270588, NM(104), SITE(177571)); }); if (t270589.none()) goto L270586; get(t270589, NM(80), SITE(177572)); }); L270586: t270587; }); })); }); }); truthy(t270593) ? t270593 : TX(3336); });
return ({ const Value t270596 = ({ Value t270595 = G.GROUNDS_5184; element(t270595, ({ const Value t270594 = get(element(G.SITES_4406, q2_111915), NM(724), SITE(177573)); truthy(t270594) ? t270594 : TX(52); })); }); truthy(t270596) ? t270596 : get(G.GROUNDS_5184, NM(1274), SITE(177574)); });
}
// function 165256
Value w19591(const Call& c) { (void)c;     Value q2_112599 = c[0]; 
return element(q2_112599, 1.0);
}
// smoke 166376
Value w19668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_112939 = c[0]; Value q2_112940 = c[1]; Value L5_112941 = c[2]; 
Value S44_112942 = ({ Value t273030; t273030 = ({ const Value t273031 = get(self, NM(744), SITE(179836)); if (t273031.none()) goto L273029; get(t273031, NM(863), SITE(179837)); }); L273029: t273030; });
if (!truthy(S44_112942)) {
return undefined;
}
Value C7_112943 = get(A3_112939, NM(3181), SITE(179838)); Value W9_112944 = get(get(self, NM(186), SITE(179839)), NM(4), SITE(179840)); Value H7_112945 = get(get(self, NM(186), SITE(179841)), NM(140), SITE(179842)); Value e_112946 = get(A3_112939, NM(287), SITE(179843)); Value mid6_112947 = ({ const Value t273032 = self; ({ const Value t273033[] = {A3_112939, q2_112940, ({ const Value t273034 = get(self, NM(58), SITE(179844)); truthy(t273034) ? t273034 : Value(0.0); }), get(get(self, NM(124), SITE(179845)), NM(271), SITE(179846)), Value((num(H7_112945) / 2.0))}; invoke(t273032, NM(81), SITE(179847), t273033, uint32_t(5)); }); }); double m0_112948 = ({ Value t273035 = element(mid6_112947, 0.0); (num(t273035) - num(element(e_112946, 0.0))); }); double m1_112949 = ({ Value t273036 = element(mid6_112947, 1.0); (num(t273036) - num(element(e_112946, 1.0))); }); double m22_112950 = ({ Value t273037 = element(mid6_112947, 2.0); (num(t273037) - num(element(e_112946, 2.0))); }); double far8_112951 = Jmax(0.5, ({ double t273038 = (m0_112948 * num(element(get(A3_112939, NM(1823), SITE(179848)), 0.0))); (t273038 + (m22_112950 * num(element(get(A3_112939, NM(1823), SITE(179849)), 2.0)))); })); Value D11_112952 = ({ const Value t273040 = self; Value t273039 = get(t273040, NM(998), SITE(179850)); if (!truthy(t273039)) { t273039 = Value(array()); set(t273040, NM(998), t273039, SITE(179851)); } t273039; });
double n3_112953 = 0.0;
(void)({ const double t273041 = 0.0; set(D11_112952, NM(82), Value(t273041), SITE(179852)); t273041; });
{ double i_112954 = 0.0;
for (; (({ double t273043 = i_112954; less(Value(t273043), lengthOf(S44_112942, SITE(179853)), 0); }) && ({ double t273044 = n3_112953; less(Value(t273044), lengthOf(G.ROOM12_5535, SITE(179854)), 0); })); (void)(i_112954 = (i_112954 + 9.0))) {
if (less(element(S44_112942, (i_112954 + 4.0)), Value(0.0), 1)) {
{
double k_112955 = (i_112954 / 9.0); Value ty_112956 = element(S44_112942, (i_112954 + 6.0)); Value M7_112957 = element(G.SM_4579, ty_112956); double f3_112958 = ({ Value t273045 = element(S44_112942, (i_112954 + 5.0)); (num(t273045) / num(element(S44_112942, (i_112954 + 4.0)))); }); bool tyre4_112959 = equal(ty_112956, Value(0.0)); double h4_112960 = std::fabs(std::sin(num(add(Value((k_112955 * 12.9)), element(S44_112942, (i_112954 + 8.0)))))); double o_112961 = (truthy(double(i32(k_112955) & i32(1.0))) ? 1.0 : (-1.0));
if (less(element(S44_112942, (i_112954 + 5.0)), Value(0.04), 0)) {
(void)({ Value t273047 = get(self, NM(753), SITE(179857)); ({ const Value t273046 = get(get(self, NM(124), SITE(179855)), NM(271), SITE(179856)); put(t273047, Value(k_112955), t273046); t273046; }); });
}
double r4_112962 = (num(({ Value t273050 = element(M7_112957, 2.0); add(t273050, Value(({ double t273049 = (({ Value t273048 = element(M7_112957, 3.0); (num(t273048) - num(element(M7_112957, 2.0))); }) * std::sqrt(f3_112958)); (t273049 * num(element(S44_112942, (i_112954 + 7.0)))); }))); })) * (tyre4_112959 ? 1.0 : 0.8));
Value p_112963 = ({ const Value t273051 = self; ({ const Value t273052[] = {A3_112939, q2_112940, element(S44_112942, i_112954), ({ Value t273054 = element(get(self, NM(753), SITE(179858)), k_112955); add(t273054, Value((tyre4_112959 ? (o_112961 * (((num(W9_112944) * 0.42) + ((h4_112960 - 0.5) * 0.3)) + ((f3_112958 * h4_112960) * 1.1))) : ({ double t273053 = (o_112961 * (((num(W9_112944) * 0.36) + (1.3 * f3_112958)) + ((h4_112960 * 0.7) * f3_112958))); (t273053 * (less(get(self, NM(3), SITE(179859)), Value(0.5), 1) ? 0.3 : 1.0)); })))); }), Value(Jmax((r4_112962 * 1.1), num(element(S44_112942, (i_112954 + 1.0)))))}; invoke(t273051, NM(81), SITE(179860), t273052, uint32_t(5)); }); }); double x_112964 = ({ Value t273055 = element(p_112963, 0.0); (num(t273055) - num(element(e_112946, 0.0))); }); double y_112965 = ({ Value t273056 = element(p_112963, 1.0); (num(t273056) - num(element(e_112946, 1.0))); }); double z_112966 = ({ Value t273057 = element(p_112963, 2.0); (num(t273057) - num(element(e_112946, 2.0))); }); double near14_112967 = ({ double t273058 = (x_112964 * num(element(get(A3_112939, NM(1823), SITE(179861)), 0.0))); (t273058 + (z_112966 * num(element(get(A3_112939, NM(1823), SITE(179862)), 2.0)))); });
if ((near14_112967 < 0.9)) {
continue;
}
double t_112968 = (far8_112951 / near14_112967);
(void)({ Value t273061 = G.ROOM12_5535; double t273062 = n3_112953; ({ const double t273060 = ({ double t273059 = (((x_112964 * t_112968) - m0_112948) * num(element(get(A3_112939, NM(1600), SITE(179863)), 0.0))); (t273059 + (((z_112966 * t_112968) - m22_112950) * num(element(get(A3_112939, NM(1600), SITE(179864)), 2.0)))); }); put(t273061, Value(t273062), Value(t273060)); t273060; }); });
(void)({ Value t273064 = G.ROOM12_5535; ({ const double t273063 = ((y_112965 * t_112968) - m1_112949); put(t273064, Value((n3_112953 + 1.0)), Value(t273063)); t273063; }); });
(void)({ Value t273066 = G.ROOM12_5535; ({ const double t273065 = ((r4_112962 * 1.25) * t_112968); put(t273066, Value((n3_112953 + 2.0)), Value(t273065)); t273065; }); });
(void)({ Value t273072 = G.ROOM12_5535; double t273073 = (n3_112953 + 3.0); ({ const double t273071 = Jmin(1.0, ({ double t273070 = (((num(element(M7_112957, 6.0)) * (tyre4_112959 ? 0.55 : 1.15)) * Jpow((1.0 - f3_112958), 1.1)) * Jmin(1.0, (f3_112958 * 9.0))); (t273070 * ((near14_112967 < 3.0) ? ({ Value t273069 = ({ const Value t273067[] = {Value(((near14_112967 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t273067, uint32_t(1)); }); (num(t273069) / num(({ const Value t273068[] = {Value(((near14_112967 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t273068, uint32_t(1)); }))); }) : 1.0)); })); put(t273072, Value(t273073), Value(t273071)); t273071; }); });
(void)(n3_112953 = (n3_112953 + 6.0));
(void)({ const Value t273074 = D11_112952; ({ const Value t273075[] = {p_112963, Value((r4_112962 * 1.25)), element(M7_112957, 0.0)}; invoke(t273074, NM(2), SITE(179865), t273075, uint32_t(3)); }); });
}
}
} }
(void)({ const double t273078 = ({ Value t273076 = G.ROOM12_5535; double t273077 = n3_112953; f5534(t273076, t273077, W9_112944, H7_112945, get(self, NM(3), SITE(179866))); }); set(self, NM(1078), Value(t273078), SITE(179867)); t273078; });
{ double j_112969 = 0.0; double k_112970 = 0.0;
for (; ({ double t273080 = j_112969; (t273080 < n3_112953); }); (void)(j_112969 = (j_112969 + 6.0)), (void)(k_112970 = (k_112970 + 3.0))) {
{
Value p_112971 = element(D11_112952, k_112970); Value c2_112972 = ({ const Value t273081[] = {({ const Value t273082 = element(D11_112952, (k_112970 + 2.0)); ({ const Value t273083[] = {Value(1.0)}; invoke(t273082, NM(74), SITE(179869), t273083, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(179868)), undefined, t273081, uint32_t(2)); });
(void)({ const Value t273084 = C7_112943; ({ const Value t273085[] = {element(p_112971, 0.0), element(p_112971, 1.0), element(p_112971, 2.0), element(D11_112952, (k_112970 + 1.0)), ({ const Value t273086 = L5_112941; ({ const Value t273087[] = {listed({Value(double(i32(num(c2_112972)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_112972)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_112972)) & i32(255.0)))})}; invoke(t273086, NM(193), SITE(179870), t273087, uint32_t(1)); }); }), Value(({ Value t273090 = ({ Value t273088 = G.ROOM12_5535; element(t273088, (j_112969 + 3.0)); }); (num(t273090) * num(({ Value t273089 = G.ROOM12_5535; element(t273089, (j_112969 + 5.0)); }))); }))}; invoke(t273084, NM(261), SITE(179871), t273085, uint32_t(6)); }); });
}
} }
return undefined;
}
// step 166422
Value w19671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112976 = c[0]; const Value t273108 = c[1]; needObject(t273108); Value s2_112977 = get(t273108, NM(103), SITE(179895)); Value y_112978 = get(t273108, NM(8), SITE(179896)); Value v_112979 = get(t273108, NM(296), SITE(179897)); Value t273109 = get(t273108, NM(1184), SITE(179898)); if (t273109.undef()) t273109 = Value(0.0); Value slide4_112980 = t273109; Value t273110 = get(t273108, NM(4210), SITE(179899)); if (t273110.undef()) t273110 = Value(0.0); Value sick_112981 = t273110; Value t273111 = get(t273108, NM(1326), SITE(179900)); if (t273111.undef()) t273111 = Value(false); Value fire4_112982 = t273111; Value t273112 = get(t273108, NM(3841), SITE(179901)); if (t273112.undef()) t273112 = Value(0.0); Value rub3_112983 = t273112; 
if (!less(dt_112976, Value(0.0), 1)) {
return undefined;
}
Value C7_112984 = get(self, NM(186), SITE(179902)); Value L5_112985 = get(self, NM(207), SITE(179903)); Value w_112986 = get(self, NM(4), SITE(179904));
if ((equal(get(self, NM(456), SITE(179905)), null) || (std::fabs((num(s2_112977) - num(get(self, NM(456), SITE(179906))))) > 4000.0))) {
{
(void)({ const Value t273113 = s2_112977; set(self, NM(456), t273113, SITE(179907)); t273113; });
(void)({ const Value t273114 = L5_112985; invoke(t273114, NM(478), SITE(179908), nullptr, uint32_t(0)); });
(void)({ const Value t273115 = s2_112977; set(element(get(self, NM(641), SITE(179909)), 1.0), NM(81), t273115, SITE(179910)); t273115; });
}
}
double x_112987 = (num(s2_112977) - num(get(self, NM(456), SITE(179911)))); double a2_112988 = std::fabs(num(v_112979));
(void)({ Value t273117 = get(w_112986, NM(124), SITE(179912)); ({ const double t273116 = (-num(y_112978)); set(t273117, NM(271), Value(t273116), SITE(179913)); t273116; }); });
(void)({ const Value t273118 = v_112979; set(L5_112985, NM(296), t273118, SITE(179914)); t273118; });
(void)({ const Value t273119 = add(Value(x_112987), get(C7_112984, NM(148), SITE(179915))); set(L5_112985, NM(321), t273119, SITE(179916)); t273119; });
(void)({ const double t273120 = x_112987; set(self, NM(7), Value(t273120), SITE(179917)); t273120; });
(void)({ const Value t273121 = y_112978; set(self, NM(8), t273121, SITE(179918)); t273121; });
(void)({ const double t273122 = x_112987; set(w_112986, NM(58), Value(t273122), SITE(179919)); t273122; });
(void)({ const double t273124 = (truthy(({ const Value t273123 = fire4_112982; truthy(t273123) ? t273123 : Value((less(sick_112981, Value(1.0), 3) && (a2_112988 < 3.0))); })) ? 0.97 : G.MOST22_5534); set(w_112986, NM(3), Value(t273124), SITE(179920)); t273124; });
if ((less(slide4_112980, Value(0.35), 1) && (a2_112988 > 6.0))) {
{ Value i_112989 = ({ const Value t273126 = L5_112985; ({ const Value t273127[] = {Value(0.0), Value(({ double t273129 = (46.0 * (num(slide4_112980) - 0.25)); (t273129 * num(({ const Value t273128[] = {Value((a2_112988 / 24.0))}; call(G.clamp4_264, undefined, t273128, uint32_t(1)); }))); })), dt_112976}; invoke(t273126, NM(643), SITE(179921), t273127, uint32_t(3)); }); });
for (; truthy(({ const double t273130 = num(i_112989); i_112989 = Value((t273130 - 1.0)); t273130; })); ) {
{
double n3_112990 = ({ const Value t273131 = self; const Value t273133 = get(t273131, NM(126), SITE(179922)); const double t273134 = (num(t273133) + 1.0); set(t273131, NM(126), Value(t273134), SITE(179923)); t273134; });
(void)({ const Value t273135 = L5_112985; ({ const Value t273136[] = {Value(0.0), Value((num(add(Value(x_112987), (less(({ const Value t273137[] = {Value(n3_112990)}; call(G.rand2_5533, undefined, t273137, uint32_t(1)); }), Value(0.45), 0) ? get(C7_112984, NM(149), SITE(179924)) : get(C7_112984, NM(148), SITE(179925))))) - 0.2)), Value(0.06), Value((num(v_112979) * (0.25 + (0.25 * num(({ const Value t273138[] = {Value((n3_112990 + 7.0))}; call(G.rand2_5533, undefined, t273138, uint32_t(1)); })))))), Value((0.2 + (0.4 * num(({ const Value t273139[] = {Value((n3_112990 + 9.0))}; call(G.rand2_5533, undefined, t273139, uint32_t(1)); }))))), Value((0.7 + (1.1 * num(({ const Value t273140[] = {Value((n3_112990 + 3.0))}; call(G.rand2_5533, undefined, t273140, uint32_t(1)); }))))), Value((0.35 + (0.6 * num(slide4_112980))))}; invoke(t273135, NM(1033), SITE(179926), t273136, uint32_t(7)); }); });
}
} }
}
if (truthy(({ const Value t273141 = rub3_112983; !truthy(t273141) ? t273141 : Value((a2_112988 > 3.0)); }))) {
{
(void)({ const Value t273142 = listed({Value(x_112987), Value((less(rub3_112983, Value(0.0), 0) ? ((num(get(C7_112984, NM(4), SITE(179927))) / 2.0) - num(y_112978)) : (((-num(get(C7_112984, NM(4), SITE(179928)))) / 2.0) - num(y_112978))))}); set(w_112986, NM(1447), t273142, SITE(179929)); t273142; });
{ Value i_112991 = ({ const Value t273144 = L5_112985; ({ const Value t273145[] = {Value(2.0), Value((30.0 + (60.0 * num(({ const Value t273146[] = {Value((a2_112988 / 24.0))}; call(G.clamp4_264, undefined, t273146, uint32_t(1)); }))))), dt_112976}; invoke(t273144, NM(643), SITE(179930), t273145, uint32_t(3)); }); });
for (; truthy(({ const double t273147 = num(i_112991); i_112991 = Value((t273147 - 1.0)); t273147; })); ) {
{
double n3_112992 = ({ const Value t273148 = self; const Value t273150 = get(t273148, NM(126), SITE(179931)); const double t273151 = (num(t273150) + 1.0); set(t273148, NM(126), Value(t273151), SITE(179932)); t273151; });
(void)({ const Value t273152 = L5_112985; ({ const Value t273153[] = {Value((x_112987 + ({ double t273156 = (num(({ const Value t273154[] = {Value((n3_112992 + 1.0))}; call(G.rand2_5533, undefined, t273154, uint32_t(1)); })) - 0.6); (t273156 * ({ Value t273155 = get(C7_112984, NM(149), SITE(179933)); (num(t273155) - num(get(C7_112984, NM(148), SITE(179934)))); })); }))), Value((0.3 + (0.45 * num(({ const Value t273157[] = {Value((n3_112992 + 2.0))}; call(G.rand2_5533, undefined, t273157, uint32_t(1)); }))))), Value((num(v_112979) * (0.35 + (0.5 * num(({ const Value t273158[] = {Value((n3_112992 + 5.0))}; call(G.rand2_5533, undefined, t273158, uint32_t(1)); })))))), Value((0.4 + (2.4 * num(({ const Value t273159[] = {Value((n3_112992 + 6.0))}; call(G.rand2_5533, undefined, t273159, uint32_t(1)); }))))), Value((0.2 + (0.35 * num(({ const Value t273160[] = {Value((n3_112992 + 8.0))}; call(G.rand2_5533, undefined, t273160, uint32_t(1)); })))))}; invoke(t273152, NM(3469), SITE(179935), t273153, uint32_t(5)); }); });
}
} }
}
}
if (truthy(({ const bool t273161 = less(sick_112981, Value(0.02), 1); t273161 ? Value(t273161) : fire4_112982; }))) {
{ Value i_112993 = ({ const Value t273163 = L5_112985; ({ const Value t273164[] = {Value(1.0), Value(({ double t273166 = (truthy(fire4_112982) ? 30.0 : (10.0 + (55.0 * num(sick_112981)))); (t273166 * num(({ const Value t273165[] = {Value((0.5 + (a2_112988 / 20.0))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t273165, uint32_t(3)); }))); })), dt_112976}; invoke(t273163, NM(643), SITE(179936), t273164, uint32_t(3)); }); });
for (; truthy(({ const double t273167 = num(i_112993); i_112993 = Value((t273167 - 1.0)); t273167; })); ) {
{
double n3_112994 = ({ const Value t273168 = self; const Value t273170 = get(t273168, NM(126), SITE(179937)); const double t273171 = (num(t273170) + 1.0); set(t273168, NM(126), Value(t273171), SITE(179938)); t273171; }); bool black2_112995 = (truthy(fire4_112982) ? less(({ const Value t273172[] = {Value(n3_112994)}; call(G.rand2_5533, undefined, t273172, uint32_t(1)); }), Value(0.8), 0) : ({ Value t273174 = ({ const Value t273173[] = {Value(n3_112994)}; call(G.rand2_5533, undefined, t273173, uint32_t(1)); }); less(t273174, Value((0.15 + (num(sick_112981) * 0.7))), 0); }));
(void)({ const Value t273175 = L5_112985; ({ const Value t273176[] = {Value((black2_112995 ? 2.0 : 3.0)), ({ Value t273178 = add(Value(x_112987), get(self, NM(2149), SITE(179939))); add(t273178, Value(((num(({ const Value t273177[] = {Value((n3_112994 + 5.0))}; call(G.rand2_5533, undefined, t273177, uint32_t(1)); })) - 0.5) * 0.5))); }), Value((num(get(C7_112984, NM(140), SITE(179940))) * 0.6)), Value((num(v_112979) * ((a2_112988 > 3.0) ? 0.93 : 0.0))), Value((1.9 + (1.5 * num(({ const Value t273179[] = {Value((n3_112994 + 2.0))}; call(G.rand2_5533, undefined, t273179, uint32_t(1)); }))))), Value((1.2 + ({ double t273181 = (1.2 * num(({ const Value t273180[] = {Value((n3_112994 + 4.0))}; call(G.rand2_5533, undefined, t273180, uint32_t(1)); }))); (t273181 * num(add(Value(0.5), sick_112981))); }))), Value(({ double t273182 = (0.5 + (0.55 * num(sick_112981))); (t273182 + (truthy(fire4_112982) ? 0.7 : 0.0)); }))}; invoke(t273175, NM(1033), SITE(179941), t273176, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t273183 = self; const Value t273185 = get(t273183, NM(2540), SITE(179942)); const Value t273186 = add(t273185, Value(({ double t273188 = ({ double t273187 = (truthy(fire4_112982) ? 1.0 : 0.0); (t273187 - num(get(self, NM(2540), SITE(179943)))); }); (t273188 * (1.0 - std::exp(((-num(dt_112976)) / 1.6)))); }))); set(t273183, NM(2540), t273186, SITE(179944)); t273186; });
(void)({ const Value t273189 = (less(get(self, NM(2540), SITE(179946)), Value(0.03), 0) ? Value(0.0) : get(self, NM(2540), SITE(179945))); set(w_112986, NM(1326), t273189, SITE(179947)); t273189; });
(void)({ const Value t273193 = (truthy(({ const Value t273192 = ({ const Value t273191 = ({ const Value t273190 = rub3_112983; truthy(t273190) ? t273190 : Value(less(slide4_112980, Value(0.35), 1)); }); truthy(t273191) ? t273191 : Value(less(sick_112981, Value(0.02), 1)); }); truthy(t273192) ? t273192 : fire4_112982; })) ? Value(0.0) : add(get(self, NM(2349), SITE(179948)), dt_112976)); set(self, NM(2349), t273193, SITE(179949)); t273193; });
(void)({ const Value t273194 = L5_112985; ({ const Value t273195[] = {dt_112976}; invoke(t273194, NM(2744), SITE(179950), t273195, uint32_t(1)); }); });
return undefined;
}
// moor 166819
Value w19703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113137 = c[0]; 
Value W9_113138 = get(self, NM(150), SITE(180399)); double a2_113139 = (0.38 * std::fabs(num(get(get(self, NM(1077), SITE(180400)), NM(296), SITE(180401)))));
(void)({ const double t273625 = ({ const double t273624 = (-num(get(W9_113138, NM(8), SITE(180402)))); set(D11_113137, NM(442), Value(t273624), SITE(180403)); t273624; }); set(D11_113137, NM(456), Value(t273625), SITE(180404)); t273625; });
(void)({ const Value t273627 = ({ const Value t273626[] = {Value((-num(get(W9_113138, NM(866), SITE(180405))))), Value((-a2_113139)), Value(a2_113139)}; call(G.clamp34_5549, undefined, t273626, uint32_t(3)); }); set(D11_113137, NM(125), t273627, SITE(180406)); t273627; });
(void)({ const double t273628 = 0.0; set(D11_113137, NM(867), Value(t273628), SITE(180407)); t273628; });
(void)({ const bool t273629 = true; set(self, NM(4212), Value(t273629), SITE(180408)); t273629; });
if (truthy(get(self, NM(807), SITE(180409)))) {
{
(void)({ const double t273631 = ({ const double t273630 = 0.0; set(W9_113138, NM(866), Value(t273630), SITE(180410)); t273630; }); set(W9_113138, NM(8), Value(t273631), SITE(180411)); t273631; });
(void)({ const Value t273632 = self; invoke(t273632, NM(691), SITE(180412), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273633 = self; invoke(t273633, NM(1131), SITE(180413), nullptr, uint32_t(0)); });
return undefined;
}
// put 167793
Value w19775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113548 = c[0]; Value v_113549 = c[1]; 
if (truthy(({ const bool t275061 = equal(k_113548, TX(14691)); !t275061 ? Value(t275061) : get(self, NM(515), SITE(181743)); }))) {
{
Value a2_113550 = ({ const Value t275063 = ({ Value t275062 = G.SHARE3_5589; element(t275062, get(get(self, NM(76), SITE(181744)), NM(843), SITE(181745))); }); !t275063.none() ? t275063 : Value(0.85); }); Value b_113551 = ({ const Value t275064 = element(G.SHARE3_5589, v_113549); !t275064.none() ? t275064 : Value(0.85); });
if (less(b_113551, a2_113550, 0)) {
(void)({ const Value t275066 = get(({ const Value t275065[] = {get(self, NM(515), SITE(181746))}; call(G.liveOf_2693, undefined, t275065, uint32_t(1)); }), NM(843), SITE(181747)); ({ const Value t275067[] = {Value((num(b_113551) / num(a2_113550)))}; invoke(t275066, NM(162), SITE(181748), t275067, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t275068 = (equal(k_113548, TX(1971)) && !equal(v_113549, get(get(self, NM(76), SITE(181749)), NM(104), SITE(181750)))); !t275068 ? Value(t275068) : get(self, NM(515), SITE(181751)); }))) {
(void)({ const Value t275069 = self; ({ const Value t275070[] = {Value(true)}; invoke(t275069, NM(35), SITE(181752), t275070, uint32_t(1)); }); });
}
(void)({ const Value t275071 = v_113549; put(get(self, NM(76), SITE(181753)), k_113548, t275071); t275071; });
if (truthy(({ const Value t275074 = get(self, NM(690), SITE(181754)); !truthy(t275074) ? t275074 : Value(!truthy(({ const Value t275072 = listed({TX(1971), TX(14320), TX(14686), TX(14687)}); ({ const Value t275073[] = {k_113548}; invoke(t275072, NM(443), SITE(181755), t275073, uint32_t(1)); }); }))); }))) {
(void)({ const Value t275075 = v_113549; put(get(get(self, NM(690), SITE(181756)), NM(76), SITE(181757)), k_113548, t275075); t275075; });
}
(void)({ const Value t275076 = get(get(self, NM(3876), SITE(181758)), NM(1645), SITE(181759)); ({ const Value t275077[] = {TX(14684), get(self, NM(76), SITE(181760))}; invoke(t275076, NM(76), SITE(181761), t275077, uint32_t(2)); }); });
if (isIn(k_113548, G.TOUR_5588)) {
(void)({ const Value t275078 = null; set(self, NM(158), t275078, SITE(181762)); t275078; });
}
if (equal(k_113548, TX(14320))) {
{
Value go4_113552 = ({ const Value t275084 = ({ const Value t275083 = ({ const Value t275082 = get(self, NM(1850), SITE(181763)); !truthy(t275082) ? t275082 : ({ Value t275080; t275080 = ({ const Value t275081 = get(self, NM(1603), SITE(181764)); if (t275081.none()) goto L275079; get(t275081, NM(1510), SITE(181765)); }); L275079: t275080; }); }); !truthy(t275083) ? t275083 : get(self, NM(515), SITE(181766)); }); !truthy(t275084) ? t275084 : Value(!looseEqual(get(self, NM(633), SITE(181767)), null)); });
(void)({ const Value t275085 = null; set(self, NM(1231), t275085, SITE(181768)); t275085; });
if (truthy(go4_113552)) {
{
Value h4_113553 = get(self, NM(633), SITE(181769));
(void)({ const Value t275090 = made(SHAPE(2738), {Value(Jmod((Jmod(num(h4_113553), 24.0) + 24.0), 24.0)), ({ Value t275089 = ({ const Value t275086 = self; invoke(t275086, NM(1148), SITE(181770), nullptr, uint32_t(0)); }); add(t275089, Value((num(({ const Value t275088 = add(({ const Value t275087 = get(self, NM(4232), SITE(181771)); truthy(t275087) ? t275087 : Value(0.0); }), Value(1.0)); set(self, NM(4232), t275088, SITE(181772)); t275088; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1231), t275090, SITE(181773)); t275090; });
}
} else {
(void)({ const Value t275091 = null; set(self, NM(633), t275091, SITE(181774)); t275091; });
}
}
}
if (equal(k_113548, TX(14686))) {
{
(void)({ Value t275093; t275093 = ({ const Value t275094 = get(self, NM(2475), SITE(181775)); if (t275094.none()) goto L275092; ({ const Value t275095[] = {v_113549}; invoke(t275094, NM(691), SITE(181776), t275095, uint32_t(1)); }); }); L275092: t275093; });
(void)({ const Value t275096 = self; invoke(t275096, NM(1339), SITE(181777), nullptr, uint32_t(0)); });
if ((equal(v_113549, Value(G.LIVE2_2362)) && !truthy(get(get(self, NM(76), SITE(181778)), NM(633), SITE(181779))))) {
(void)({ const Value t275097 = null; set(self, NM(633), t275097, SITE(181780)); t275097; });
}
}
}
if (isIn(k_113548, G.OWN4_2365)) {
(void)({ Value t275099; t275099 = ({ const Value t275100 = get(self, NM(2475), SITE(181781)); if (t275100.none()) goto L275098; ({ const Value t275101[] = {get(self, NM(76), SITE(181782))}; invoke(t275100, NM(1892), SITE(181783), t275101, uint32_t(1)); }); }); L275098: t275099; });
}
if (equal(k_113548, TX(14687))) {
{
(void)({ const Value t275102 = ({ 0.0; undefined; }); set(self, NM(1124), t275102, SITE(181784)); t275102; });
(void)({ const Value t275103 = null; set(self, NM(515), t275103, SITE(181785)); t275103; });
}
}
if (equal(k_113548, TX(1971))) {
{
if (!truthy(element(G.LANDS2_4153, v_113549))) {
(void)({ const double t275104 = 0.0; set(get(self, NM(76), SITE(181786)), NM(104), Value(t275104), SITE(181787)); t275104; });
}
(void)({ const Value t275107 = ({ const Value t275106 = ({ Value t275105 = get(self, NM(1316), SITE(181788)); element(t275105, get(self, NM(80), SITE(181789))); }); truthy(t275106) ? t275106 : Value(object()); }); set(self, NM(400), t275107, SITE(181790)); t275107; });
(void)({ const Value t275109 = ({ const Value t275108 = get(get(self, NM(400), SITE(181791)), NM(103), SITE(181792)); !t275108.none() ? t275108 : Value(1200.0); }); set(self, NM(1912), t275109, SITE(181793)); t275109; });
(void)({ const Value t275111 = ({ const Value t275110 = get(get(self, NM(400), SITE(181794)), NM(2603), SITE(181795)); !t275110.none() ? t275110 : Value(0.0); }); set(self, NM(2603), t275111, SITE(181796)); t275111; });
(void)({ const Value t275112 = null; set(self, NM(515), t275112, SITE(181797)); t275112; });
(void)({ const Value t275113 = null; set(self, NM(633), t275113, SITE(181798)); t275113; });
(void)({ const Value t275114 = null; set(self, NM(1231), t275114, SITE(181799)); t275114; });
(void)({ const Value t275115 = self; ({ const Value t275116[] = {Value(true)}; invoke(t275115, NM(35), SITE(181800), t275116, uint32_t(1)); }); });
}
}
return undefined;
}
// function 167957
Value w19788(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_113574 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_113571 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_113578 = c[0]; 
if (truthy(({ const Value t275284 = go4_113574->v; !truthy(t275284) ? t275284 : Value(({ Value t275283 = get(e_113578, NM(2575), SITE(182069)); equal(t275283, get(go4_113574->v, NM(80), SITE(182070))); })); }))) {
{
double y_113580 = ({ Value t275285 = get(e_113578, NM(2571), SITE(182071)); (num(t275285) - num(get(go4_113574->v, NM(8), SITE(182072)))); });
double X_113581 = ({ Value t275286 = get(e_113578, NM(2570), SITE(182073)); (num(t275286) - num(get(go4_113574->v, NM(7), SITE(182074)))); });
if (truthy(get(self, NM(1850), SITE(182075)))) {
{
if (((std::fabs(X_113581) > 24.0) && (std::fabs(X_113581) > (1.4 * std::fabs(y_113580))))) {
{
(void)({ const Value t275287 = self; ({ const Value t275288[] = {Value(Jsign(X_113581))}; invoke(t275287, NM(2625), SITE(182076), t275288, uint32_t(1)); }); });
(void)(go4_113574->v = null);
}
}
}
} else {
if (((std::fabs(y_113580) > 24.0) && (std::fabs(y_113580) > (1.4 * std::fabs(X_113581))))) {
{
(void)({ const Value t275289 = self; ({ const Value t275290[] = {Value(Jsign(y_113580))}; invoke(t275289, NM(2625), SITE(182077), t275290, uint32_t(1)); }); });
(void)(go4_113574->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at19_113571->v) || ({ Value t275291 = get(e_113578, NM(2575), SITE(182078)); !equal(t275291, get(at19_113571->v, NM(80), SITE(182079))); }))) {
return undefined;
}
double d_113579 = ({ Value t275292 = get(e_113578, NM(2570), SITE(182080)); (num(t275292) - num(get(at19_113571->v, NM(7), SITE(182081)))); });
if ((std::fabs(d_113579) > 6.0)) {
(void)({ const bool t275293 = true; set(at19_113571->v, NM(1878), Value(t275293), SITE(182082)); t275293; });
}
if (truthy(get(at19_113571->v, NM(1878), SITE(182083)))) {
(void)({ const Value t275297 = ({ const Value t275294[] = {Value(({ Value t275296 = get(at19_113571->v, NM(123), SITE(182084)); (num(t275296) - (d_113579 / num(({ const Value t275295 = get(self, NM(4235), SITE(182085)); truthy(t275295) ? t275295 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp38_5600, undefined, t275294, uint32_t(3)); }); set(self, NM(4233), t275297, SITE(182086)); t275297; });
}
return undefined;
}
// out 168107
Value w19810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t275458 = ({ Value t275456; t275456 = ({ const Value t275457 = get(self, NM(1093), SITE(182261)); if (t275457.none()) goto L275455; get(t275457, NM(1892), SITE(182262)); }); L275455: t275456; }); truthy(t275458) ? t275458 : null; });
}
// against 168474
Value w19836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113751 = c[0]; 
Value R6_113752 = get(self, NM(2653), SITE(183053));
return ({ const Value t276154 = ({ const Value t276153 = ({ const Value t276150 = ({ const Value t276149 = ({ const bool t276148 = !!truthy(({ Value t276146; t276146 = ({ const Value t276147 = R6_113752; if (t276147.none()) goto L276145; get(t276147, NM(1877), SITE(183054)); }); L276145: t276146; })); !t276148 ? Value(t276148) : get(R6_113752, NM(710), SITE(183055)); }); !truthy(t276149) ? t276149 : Value(less(get(R6_113752, NM(1877), SITE(183056)), Value(0.0), 1)); }); !truthy(t276150) ? t276150 : Value(!less(get(t_113751, NM(38), SITE(183057)), Value(0.0), 0)); }); !truthy(t276153) ? t276153 : Value((({ double t276152 = (num(({ const Value t276151 = global(NM(218), SITE(183058)); invoke(t276151, NM(219), SITE(183059), nullptr, uint32_t(0)); })) / 1000.0); (t276152 - num(get(R6_113752, NM(4221), SITE(183060)))); }) < 8.0)); }); !truthy(t276154) ? t276154 : Value((std::fabs(num(get(t_113751, NM(1992), SITE(183061)))) < 2.0)); });
}
// need3 169051
Value f19905(Value L5_114118, double air_114122, Value x_113883) { 
return ({ const Value t277444 = L5_114118; ({ const Value t277445[] = {Value(function(w19906, "", 2, {Value(air_114122), x_113883}, 2)), Value((-air_114122))}; invoke(t277444, NM(132), SITE(184658), t277445, uint32_t(2)); }); });
}
// clamp40 170121
Value w20011(const Call& c) { (void)c;     Value x_114585 = c[0]; 
return (less(x_114585, Value(0.0), 0) ? Value(0.0) : (less(x_114585, Value(1.0), 1) ? Value(1.0) : x_114585));
}
// ask 172288
Value w20161(const Call& c) { (void)c;     Value x_115145 = c[0]; 
return listed({TX(14991), listed({listed({TX(4247), TX(14992), TX(14993), (less(get(get(x_115145, NM(103), SITE(187656)), NM(2121), SITE(187657)), Value(2.0), 0) ? TX(3527) : TX(2))}), listed({TX(5045), TX(14994), TX(14995)})})});
}
// then 172356
Value w20182(const Call& c) { (void)c;     Value x_115164 = c[0]; Value k_115165 = c[1]; 
return (equal(k_115165, TX(3556)) ? listed({listed({TX(3496), TX(15080), TX(14984)})}) : listed({listed({TX(3496), TX(15081), TX(15082)})}));
}
// ask 172936
Value w20351(const Call& c) { (void)c;     Value x_115324 = c[0]; 
return (truthy(get(get(x_115324, NM(116), SITE(187858)), NM(1899), SITE(187859))) ? listed({TX(15751), listed({listed({TX(15752), TX(15753), TX(15754)}), listed({TX(3143), TX(15755), TX(15192)})})}) : null);
}
// text 174564
Value w20647(const Call& c) { (void)c;      
return TX(15999);
}
// title 174565
Value w20649(const Call& c) { (void)c;      
return TX(16000);
}
// text 174574
Value w20684(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115784 = c[0]; 
return glue({TX(16020), ({ const Value t281242[] = {get(({ const Value t281243 = get(s2_115784, NM(1516), SITE(188482)); ({ const Value t281244[] = {Value(function(w20685, "", 1, {s2_115784}, 2))}; invoke(t281243, NM(208), SITE(188483), t281244, uint32_t(1)); }); }), NM(532), SITE(188484))}; call(G.ours2_5776, undefined, t281242, uint32_t(1)); }), TX(16021)});
}
// swap 174986
Value w20748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115936 = c[0]; Value id_115937 = c[1]; Value k_115938 = c[2]; 
(void)({ const Value t281789[] = {s2_115936}; call(G.free2_5944, undefined, t281789, uint32_t(1)); });
Value c2_115939 = ({ const Value t281790[] = {s2_115936, id_115937}; call(G.own8_5871, undefined, t281790, uint32_t(2)); }); Value n3_115940 = ({ Value t281792; t281792 = ({ Value t281794 = ({ const Value t281793 = c2_115939; if (t281793.none()) goto L281791; get(t281793, NM(1090), SITE(188890)); }); element(t281794, num(k_115938)); }); L281791: t281792; });
(void)({ const Value t281795[] = {n3_115940, TX(3199)}; call(G.need2_5943, undefined, t281795, uint32_t(2)); });
(void)({ Value t281797 = get(c2_115939, NM(1090), SITE(188892)); double t281798 = num(k_115938); ({ const Value t281796 = get(c2_115939, NM(1845), SITE(188891)); put(t281797, Value(t281798), t281796); t281796; }); });
(void)({ const Value t281799 = n3_115940; set(c2_115939, NM(1845), t281799, SITE(188893)); t281799; });
return undefined;
}
// roundPay 176191
Value w20851(const Call& c) { (void)c;     Value s2_116188 = c[0]; Value e_116189 = c[1]; 
double k_116190 = ({ Value t282652 = get(e_116189, NM(1177), SITE(189562)); (num(t282652) - num(get(e_116189, NM(15), SITE(189563)))); });
return (truthy(({ const Value t282656 = ({ Value t282654; t282654 = ({ const Value t282655 = get(e_116189, NM(2248), SITE(189567)); if (t282655.none()) goto L282653; lengthOf(t282655, SITE(189568)); }); L282653: t282654; }); !truthy(t282656) ? t282656 : Value((k_116190 > 0.0)); })) ? glue({TX(16269), f20852(element(get(e_116189, NM(2248), SITE(189564)), (k_116190 - 1.0)), s2_116188, e_116189), TX(16270), f20852(element(get(e_116189, NM(2248), SITE(189565)), k_116190), s2_116188, e_116189), TX(2884), (truthy(get(e_116189, NM(2152), SITE(189566))) ? TX(16271) : TX(2))}) : TX(2));
}
// heard 176909
Value w21044(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116560 = c[0]; 
return ({ const Value t284194 = G.TALE_6025; ({ const Value t284195[] = {s2_116560}; invoke(t284194, NM(2131), SITE(191157), t284195, uint32_t(1)); }); });
}
// function 176914
Value w21047(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116563 = c[0]; 
return (G.LANDS8_6028 = ({ const Value t284199 = get(m3_116563, NM(4372), SITE(191159)); truthy(t284199) ? t284199 : Value(array()); }));
}
// function 177846
Value w21133(const Call& c) { (void)c;   const Value c2_116775 = c.fn->held_()[0];  Value p_116776 = c[0]; 
return ({ const Value t284858 = p_116776; ({ const Value t284859[] = {Value(0.37), Value(0.28), Value(function(w21134, "", 1, {}, 2)), ({ Value t284861 = ({ const Value t284860 = get(get(c2_116775, NM(103), SITE(192040)), NM(1237), SITE(192041)); !t284860.none() ? t284860 : Value((-0.02)); }); add(t284861, Value((0.003 * std::sin((num(get(c2_116775, NM(174), SITE(192042))) * 2.2))))); })}; invoke(t284858, NM(638), SITE(192043), t284859, uint32_t(4)); }); });
}
// function 177847
Value w21135(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116778 = c[0]; 
return ({ const Value t284866[] = {p3_116778, listed({listed({TX(16783), Value(0.15), Value(0.12)}), listed({TX(16784), Value(0.055), Value(0.062), TX(12178)})})}; call(G.plate4_2474, undefined, t284866, uint32_t(2)); });
}
// function 177883
Value w21142(const Call& c) { (void)c;     Value c2_116801 = c[0]; 
return ({ const Value t284923 = c2_116801; ({ const Value t284924[] = {TX(4101), Value(function(w21143, "", 1, {c2_116801}, 2))}; invoke(t284923, NM(2445), SITE(192105), t284924, uint32_t(2)); }); });
}
// S23 178449
Value w21229(const Call& c) { Globals& G = *now_; (void)c;     Value t_117041 = c[0]; Value a2_117042 = c[1]; Value b_117043 = c[2]; 
return ({ const Value t285550[] = {Value(({ double t285551 = (num(t_117041) - num(a2_117042)); (t285551 / (num(b_117043) - num(a2_117042))); }))}; call(G.ease18_6074, undefined, t285550, uint32_t(1)); });
}
// swing2 178474
Value w21230(const Call& c) { (void)c;     Value t_117044 = c[0]; Value from4_117045 = c[1]; 
return Value((-std::cos(((num(t_117044) - num(from4_117045)) * 9.0))));
}
// things 178569
Value w21277(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_6152;
}
// lies2 178601
Value w21288(const Call& c) { (void)c;     Value t_117104 = c[0]; Value who3_117105 = c[1]; Value x_117106 = c[2]; Value d_117107 = c[3]; Value t285632 = c[4]; if (t285632.undef()) t285632 = Value(object()); Value o_117108 = t285632; 
return ({ Obj* t285633 = object(7); t285633->put(NM(425), who3_117105); t285633->put(NM(7), x_117106); t285633->put(NM(370), d_117107); t285633->put(NM(361), TX(16831)); t285633->put(NM(174), t_117104); t285633->put(NM(176), Value(1.0)); copyInto(t285633, o_117108); Value{t285633}; });
}
// function 179855
Value w21499(const Call& c) { (void)c;   const Value d_117544 = c.fn->held_()[0];  Value q2_117552 = c[0]; 
return Value((num(q2_117552) * (0.2 + (0.8 * num(d_117544)))));
}
// function 180262
Value w21516(const Call& c) { (void)c;   const Value n3_117609 = c.fn->held_()[0]; const double pk_117613 = num(c.fn->held_()[1]); const double u_117611 = num(c.fn->held_()[2]); const Value z_117610 = c.fn->held_()[3];  Value p_117614 = c[0]; 
return ({ const Value t286963 = p_117614; ({ const Value t286964[] = {Value(0.0), Value(0.0), Value(function(w21517, "", 1, {n3_117609, Value(pk_117613)}, 2)), Value(0.0), ((std::cos(u_117611) > 0.0) ? z_117610 : Value((-num(z_117610)))), z_117610}; invoke(t286963, NM(638), SITE(193798), t286964, uint32_t(6)); }); });
}
// function 181001
Value w21603(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117823 = c[0]; 
Value d_117824 = ({ const Value t287614[] = {({ const Value t287615 = get(get(c2_117823, NM(103), SITE(194240)), NM(633), SITE(194241)); !t287615.none() ? t287615 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t287614, uint32_t(1)); }); Value x_117825 = get(c2_117823, NM(7), SITE(194242)); Value a2_117826 = ({ const Value t287616 = c2_117823; ({ const Value t287617[] = {get(get(c2_117823, NM(892), SITE(194243)), NM(12), SITE(194244))}; invoke(t287616, NM(481), SITE(194245), t287617, uint32_t(1)); }); }); Value k_117827 = get(get(c2_117823, NM(806), SITE(194246)), NM(152), SITE(194247));
(void)({ const Value t287618 = glue({TX(17106), Value((0.16 * num(d_117824))), TX(22)}); set(x_117825, NM(27), t287618, SITE(194248)); t287618; });
(void)({ const Value t287619 = x_117825; invoke(t287619, NM(119), SITE(194249), nullptr, uint32_t(0)); });
(void)({ const Value t287620 = x_117825; ({ const Value t287621[] = {Value((num(a2_117826) - 2.0)), Value(({ Value t287622 = get(get(c2_117823, NM(806), SITE(194250)), NM(8), SITE(194251)); (num(t287622) - (1.9 * num(k_117827))); }))}; invoke(t287620, NM(326), SITE(194252), t287621, uint32_t(2)); }); });
(void)({ const Value t287623 = x_117825; ({ const Value t287624[] = {add(a2_117826, Value((0.7 * num(k_117827)))), get(get(c2_117823, NM(806), SITE(194253)), NM(8), SITE(194254))}; invoke(t287623, NM(276), SITE(194255), t287624, uint32_t(2)); }); });
(void)({ const Value t287625 = x_117825; ({ const Value t287626[] = {Value((num(a2_117826) - 2.0)), get(get(c2_117823, NM(806), SITE(194256)), NM(8), SITE(194257))}; invoke(t287625, NM(276), SITE(194258), t287626, uint32_t(2)); }); });
(void)({ const Value t287627 = x_117825; invoke(t287627, NM(277), SITE(194259), nullptr, uint32_t(0)); });
(void)({ const Value t287628 = x_117825; invoke(t287628, NM(204), SITE(194260), nullptr, uint32_t(0)); });
return undefined;
}
// function 181519
Value w21690(const Call& c) { (void)c;     Value p4_118040 = c[0]; 
(void)({ const Value t288322 = p4_118040; ({ const Value t288323[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(17175)}; invoke(t288322, NM(61), SITE(194696), t288323, uint32_t(5)); }); });
for (Walk t288324(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t288324.next();) { const Value t288325 = listOf(t288324.now()); Value a2_118041 = element(t288325, 0.0); Value b_118042 = element(t288325, 1.0);
(void)({ const Value t288326 = p4_118040; ({ const Value t288327[] = {a2_118041, b_118042, Value(0.018), TX(1867)}; invoke(t288326, NM(171), SITE(194697), t288327, uint32_t(4)); }); });
}
(void)({ const Value t288328 = p4_118040; ({ const Value t288329[] = {TX(4751), Value(0.0), Value(0.12), Value(0.04), TX(1916)}; invoke(t288328, NM(174), SITE(194698), t288329, uint32_t(5)); }); });
return undefined;
}
// stream5 182908
Value w21812(const Call& c) { (void)c;     Value x_118393 = c[0]; Value X_118394 = c[1]; Value Y_118395 = c[2]; Value k_118396 = c[3]; Value t_118397 = c[4]; Value high4_118398 = c[5]; 
(void)({ const Value t289065 = TX(225); set(x_118393, NM(325), t289065, SITE(195153)); t289065; });
{ double i_118399 = 0.0;
for (; (i_118399 < 26.0); (i_118399 = (i_118399 + 1.0))) {
{
const Value t289067 = listOf(f380(t_118397, Value(5.0), Value(i_118399), Value(7.0))); Value u_118400 = element(t289067, 0.0); Value r4_118401 = element(t289067, 1.0); double v_118402 = (1.1 + (1.5 * num(({ const Value t289068[] = {Value(1.0)}; call(r4_118401, undefined, t289068, uint32_t(1)); })))); double h4_118403 = (0.1 + (0.5 * num(({ const Value t289069[] = {Value(2.0)}; call(r4_118401, undefined, t289069, uint32_t(1)); })))); double a2_118404 = ((v_118402 * num(u_118400)) * 0.75); double b_118405 = ({ double t289070 = ((h4_118403 * num(u_118400)) * 0.6); (t289070 - (((1.1 * num(u_118400)) * num(u_118400)) * 0.5)); });
if ((b_118405 < (-num(high4_118398)))) {
continue;
}
(void)({ const Value t289071 = glue({TX(348), Value(double(i32((225.0 - (95.0 * num(u_118400)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_118400)))) | i32(0.0))), TX(1), Value((1.0 - num(u_118400))), TX(22)}); set(x_118393, NM(289), t289071, SITE(195154)); t289071; });
(void)({ const double t289072 = Jmax(1.0, (0.009 * num(k_118396))); set(x_118393, NM(290), Value(t289072), SITE(195155)); t289072; });
(void)({ const Value t289073 = x_118393; invoke(t289073, NM(119), SITE(195156), nullptr, uint32_t(0)); });
(void)({ const Value t289074 = x_118393; ({ const Value t289075[] = {add(X_118394, Value((a2_118404 * num(k_118396)))), Value((num(Y_118395) - (b_118405 * num(k_118396))))}; invoke(t289074, NM(326), SITE(195157), t289075, uint32_t(2)); }); });
(void)({ const Value t289076 = x_118393; ({ const Value t289077[] = {add(X_118394, Value(((a2_118404 + (0.09 * v_118402)) * num(k_118396)))), Value((num(Y_118395) - ((b_118405 + ((h4_118403 - (1.8 * num(u_118400))) * 0.05)) * num(k_118396))))}; invoke(t289076, NM(276), SITE(195158), t289077, uint32_t(2)); }); });
(void)({ const Value t289078 = x_118393; invoke(t289078, NM(291), SITE(195159), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 184700
Value w22085(const Call& c) { (void)c;   const double m3_119091 = num(c.fn->held_()[0]);  Value q2_119096 = c[0]; 
return Value(less(element(q2_119096, 2.0), Value(m3_119091), 0));
}
// see 184719
Value w22089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119103 = c[0]; Value t291207 = c[1]; if (t291207.undef()) t291207 = Value(7.0); Value s2_119104 = t291207; 
Value V5_119105 = get(self, NM(806), SITE(197084)); Value z_119106 = ({ const Value t291208[] = {Value(({ double t291211 = ({ double t291209 = (num(get(V5_119105, NM(4), SITE(197085))) * 0.5); (t291209 / num(get(q2_119103, NM(4), SITE(197086)))); }); Jmin(t291211, ({ double t291210 = (num(get(V5_119105, NM(140), SITE(197087))) * 0.56); (t291210 / num(get(q2_119103, NM(140), SITE(197088)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp56_6365, undefined, t291208, uint32_t(3)); });
(void)({ const Value t291218 = made(SHAPE(3028), {get(q2_119103, NM(80), SITE(197089)), z_119106, ({ const Value t291212[] = {({ Value t291213 = get(q2_119103, NM(7), SITE(197090)); add(t291213, Value((num(get(q2_119103, NM(4), SITE(197091))) / 2.0))); }), Value(((num(get(V5_119105, NM(4), SITE(197092))) / 2.0) / num(z_119106))), Value(({ Value t291214 = get(V5_119105, NM(4), SITE(197093)); (num(t291214) - ((num(get(V5_119105, NM(4), SITE(197094))) / 2.0) / num(z_119106))); }))}; call(G.clamp56_6365, undefined, t291212, uint32_t(3)); }), ({ const Value t291215[] = {({ Value t291216 = get(q2_119103, NM(8), SITE(197095)); add(t291216, Value((num(get(q2_119103, NM(140), SITE(197096))) / 2.0))); }), Value(((num(get(V5_119105, NM(140), SITE(197097))) / 2.0) / num(z_119106))), Value(({ Value t291217 = get(V5_119105, NM(140), SITE(197098)); (num(t291217) - ((num(get(V5_119105, NM(140), SITE(197099))) / 2.0) / num(z_119106))); }))}; call(G.clamp56_6365, undefined, t291215, uint32_t(3)); }), s2_119104}); set(self, NM(428), t291218, SITE(197100)); t291218; });
(void)({ const double t291221 = ({ Value t291220 = ({ Value t291219 = get(q2_119103, NM(7), SITE(197101)); add(t291219, Value((num(get(q2_119103, NM(4), SITE(197102))) / 2.0))); }); (num(t291220) / num(get(V5_119105, NM(4), SITE(197103)))); }); set(self, NM(4445), Value(t291221), SITE(197104)); t291221; });
(void)({ const Value t291222 = self; ({ const Value t291223[] = {get(q2_119103, NM(80), SITE(197105))}; invoke(t291222, NM(2137), SITE(197106), t291223, uint32_t(1)); }); });
return get(q2_119103, NM(80), SITE(197107));
}
// person 184974
Value w22128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119263 = c[0]; Value m3_119264 = c[1]; Value s2_119265 = c[2]; 
Value V5_119266 = get(self, NM(806), SITE(197637)); double y_119267 = ({ double t291763 = ({ Value t291761 = get(V5_119266, NM(8), SITE(197638)); (num(t291761) - ({ Value t291760 = ({ const Value t291759 = get(m3_119264, NM(8), SITE(197639)); truthy(t291759) ? t291759 : Value(0.0); }); (num(t291760) * num(get(V5_119266, NM(152), SITE(197640)))); })); }); (t291763 - (truthy(get(m3_119264, NM(522), SITE(197643))) ? ({ double t291762 = (equal(get(self, NM(647), SITE(197641)), TX(3161)) ? 0.13 : 0.2); (t291762 * num(get(V5_119266, NM(152), SITE(197642)))); }) : 0.0)); }); Value a2_119268 = ({ const Value t291764 = V5_119266; ({ const Value t291765[] = {get(m3_119264, NM(7), SITE(197644))}; invoke(t291764, NM(481), SITE(197645), t291765, uint32_t(1)); }); }); Value L5_119269 = ({ const Value t291768 = ({ Value t291767 = G.LOOKS6_6329; element(t291767, ({ const Value t291766 = get(m3_119264, NM(256), SITE(197646)); truthy(t291766) ? t291766 : get(m3_119264, NM(425), SITE(197647)); })); }); truthy(t291768) ? t291768 : get(G.LOOKS6_6329, NM(1128), SITE(197648)); });
(void)({ double t291769 = (0.3 * num(get(V5_119266, NM(152), SITE(197649)))); double t291770 = Jmax(2.0, (0.055 * num(get(V5_119266, NM(152), SITE(197650))))); f2046(x_119263, a2_119268, Value(y_119267), Value(t291769), Value(t291770), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_119270 = ({ Obj* t291771 = object(4); copyInto(t291771, L5_119269); copyInto(t291771, m3_119264); t291771->put(NM(152), ({ const Value t291772 = get(L5_119269, NM(152), SITE(197651)); truthy(t291772) ? t291772 : Value(1.0); })); t291771->put(NM(507), get(self, NM(174), SITE(197652))); Value{t291771}; });
if (truthy(({ const bool t291775 = ({ Value t291773 = get(o_119270, NM(784), SITE(197653)); !equal(t291773, ({ 0.0; undefined; })); }); !t291775 ? Value(t291775) : ({ const Value t291774 = get(o_119270, NM(84), SITE(197654)); truthy(t291774) ? t291774 : get(o_119270, NM(892), SITE(197655)); }); }))) {
(void)({ const double t291776 = 1.0; set(o_119270, NM(400), Value(t291776), SITE(197656)); t291776; });
}
(void)eraseName(o_119270, NM(7));
(void)eraseName(o_119270, NM(8));
(void)f959(x_119263, a2_119268, Value(y_119267), get(V5_119266, NM(152), SITE(197657)), o_119270);
if (truthy(({ const Value t291782 = ({ const Value t291780 = ({ Value t291778; t291778 = ({ const Value t291779 = get(self, NM(2356), SITE(197658)); if (t291779.none()) goto L291777; get(t291779, NM(2184), SITE(197659)); }); L291777: t291778; }); !truthy(t291780) ? t291780 : Value(equal(get(m3_119264, NM(84), SITE(197660)), TX(178))); }); !truthy(t291782) ? t291782 : Value((({ Value t291781 = get(V5_119266, NM(152), SITE(197661)); (num(t291781) * num(get(G.Pen2_2429, NM(522), SITE(197662)))); }) > 30.0)); }))) {
{
Value d_119271 = ({ const Value t291783 = get(m3_119264, NM(370), SITE(197663)); truthy(t291783) ? t291783 : Value(1.0); });
(void)({ const Value t291785 = ({ const Value t291784[] = {x_119263, get(V5_119266, NM(152), SITE(197664))}; construct(G.Pen2_2429, t291784, uint32_t(2)); }); ({ const Value t291786[] = {add(a2_119268, Value(({ double t291787 = (num(d_119271) * 0.33); (t291787 * num(get(V5_119266, NM(152), SITE(197665)))); }))), Value((y_119267 - ({ double t291789 = (({ Value t291788 = get(m3_119264, NM(784), SITE(197666)); equal(t291788, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t291789 * num(get(V5_119266, NM(152), SITE(197667)))); }))), Value(function(w22129, "", 1, {self}, 2))}; invoke(t291785, NM(81), SITE(197668), t291786, uint32_t(3)); }); });
}
}
return undefined;
}
// room 185108
Value w22162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_119346 = get(get(get(self, NM(606), SITE(197846)), NM(2855), SITE(197847)), NM(647), SITE(197848));
return (truthy(element(G.ROOM17_6371, r4_119346)) ? r4_119346 : TX(3336));
}
// function 185408
Value w22224(const Call& c) { (void)c;   const Value t_119492 = c.fn->held_()[0]; const Value kick_119493 = c.fn->held_()[1];  Value p2_119512 = c[0]; 
double s2_119513 = (0.03 * std::sin((num(t_119492) * 2.4)));
(void)({ const Value t292407 = p2_119512; ({ const Value t292408[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(661), Value(0.022)}; invoke(t292407, NM(171), SITE(198250), t292408, uint32_t(6)); }); });
(void)({ const Value t292409 = p2_119512; ({ const Value t292410[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(661), Value(0.022)}; invoke(t292409, NM(171), SITE(198251), t292410, uint32_t(6)); }); });
(void)({ const Value t292411 = p2_119512; ({ const Value t292412[] = {Value(s2_119513), Value(0.3), Value(function(w22225, "", 1, {t_119492, kick_119493}, 2))}; invoke(t292411, NM(638), SITE(198252), t292412, uint32_t(3)); }); });
return undefined;
}
// frame 185946
Value w22303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119685 = c[0]; 
if (truthy(({ const Value t292889 = ({ const bool t292884 = !truthy(get(self, NM(220), SITE(198629))); t292884 ? Value(t292884) : get(global(NM(5), SITE(198630)), NM(1167), SITE(198631)); }); truthy(t292889) ? t292889 : ({ Value t292886; t292886 = ({ const Value t292887 = get(self, NM(3876), SITE(198632)); const Value t292888 = get(t292887, NM(3171), SITE(198633)); if (t292888.none()) goto L292885; call(t292888, t292887, nullptr, uint32_t(0)); }); L292885: t292886; }); }))) {
return undefined;
}
Value w_119686 = ({ const Value t292891 = add(({ const Value t292890 = get(self, NM(859), SITE(198634)); truthy(t292890) ? t292890 : Value(0.0); }), dt_119685); set(self, NM(859), t292891, SITE(198635)); t292891; });
if (less(w_119686, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t292892 = 0.0; set(self, NM(859), Value(t292892), SITE(198636)); t292892; });
(void)({ const Value t292893 = get(self, NM(744), SITE(198637)); ({ const Value t292894[] = {w_119686}; invoke(t292893, NM(655), SITE(198638), t292894, uint32_t(1)); }); });
if (truthy(({ const Value t292895 = get(self, NM(220), SITE(198639)); !truthy(t292895) ? t292895 : get(get(self, NM(744), SITE(198640)), NM(563), SITE(198641)); }))) {
(void)({ const Value t292896 = get(self, NM(744), SITE(198642)); invoke(t292896, NM(451), SITE(198643), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 186365
Value w22358(const Call& c) { (void)c;   const Value t_119936 = c.fn->held_()[0]; const Value ex_119940 = c.fn->held_()[1]; const Value p_119933 = c.fn->held_()[2];  const Value t293437 = listOf(c[0]); Value b_119966 = element(t293437, 0.0); Value d_119967 = element(t293437, 1.0); Value i_119968 = c[1]; 
{ double n3_119969 = 0.0;
for (; (n3_119969 < 7.0); (n3_119969 = (n3_119969 + 1.0))) {
(void)({ Value t293441 = ({ Value t293439 = add(b_119966, Value(0.12)); add(t293439, Value(((n3_119969 * num(d_119967)) / 7.0))); }); double t293442 = ({ double t293440 = n3_119969; (t293440 + (num(i_119968) * 9.0)); }); f22356(t293441, t293442, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_119936, ex_119940, p_119933); });
} }
return undefined;
}
// lit 186452
Value w22375(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120030 = c[0]; 
return ({ const Value t293582[] = {get(c2_120030, NM(174), SITE(198977)), Value(G.SIGN3_6477), Value((G.SIGN3_6477 + 0.3))}; call(G.st3_6442, undefined, t293582, uint32_t(3)); });
}
// function 186504
Value w22386(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120040 = c.fn->held_()[0]; const Value p_120039 = c.fn->held_()[1];  Value q2_120070 = c[0]; Value n3_120071 = c[1]; 
Value o_120072 = ({ const Value t293681 = G.lot3_6479; ({ const Value t293682[] = {c2_120040, n3_120071}; invoke(t293681, NM(220), SITE(199031), t293682, uint32_t(2)); }); }); double g_120073 = (0.16 + (0.84 * num(o_120072)));
if (less(get(get(q2_120070, NM(1510), SITE(199032)), NM(42), SITE(199033)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t293683 = p_120039; ({ const Value t293684[] = {Value((num(({ Value t293689 = get(q2_120070, NM(7), SITE(199034)); add(t293689, ({ const Value t293688 = ({ Value t293686; t293686 = ({ const Value t293687 = get(get(q2_120070, NM(1510), SITE(199035)), NM(818), SITE(199036)); if (t293687.none()) goto L293685; get(t293687, NM(7), SITE(199037)); }); L293685: t293686; }); !t293688.none() ? t293688 : Value(1.0); })); })) - 0.1)), get(get(q2_120070, NM(1510), SITE(199038)), NM(42), SITE(199039)), Value(function(w22387, "", 1, {Value(g_120073), q2_120070}, 2))}; invoke(t293683, NM(638), SITE(199040), t293684, uint32_t(3)); }); });
return undefined;
}
// at19 187158
double f22459(double a2_120351, double y2_120352, double vx_120343, double hz_120344, double H7_120339) { 
return (vx_120343 + (((a2_120351 - vx_120343) * (y2_120352 - hz_120344)) / (H7_120339 - hz_120344)));
}
// function 187513
Value w22491(const Call& c) { (void)c;   const Value q2_120572 = c.fn->held_()[0];  Value p_120578 = c[0]; 
return ({ const Value t295198 = p_120578; ({ const Value t295199[] = {Value(0.02), Value(0.016), Value(function(w22492, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_120572))))}; invoke(t295198, NM(638), SITE(200376), t295199, uint32_t(4)); }); });
}
// function 187557
Value w22500(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_120619 = c.fn->held_()[0]; const Value v_120620 = c.fn->held_()[1]; Box* i_120617 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_120614 = c.fn->held_()[3]; const Value r4_120618 = c.fn->held_()[4];  Value p_120621 = c[0]; 
return ({ const Value t295302 = p_120621; ({ const Value t295303[] = {u_120619, v_120620, Value(function(w22501, "", 1, {Value(reinterpret_cast<uint64_t>(i_120617), 0), m3_120614, self}, 2)), r4_120618}; invoke(t295302, NM(638), SITE(200418), t295303, uint32_t(4)); }); });
}
// function 188285
Value w22609(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120970 = c.fn->held_()[0];  Value p_120976 = c[0]; 
return ({ const Value t296235 = get(G.PLACES8_6489, NM(3234), SITE(201075)); ({ const Value t296236[] = {p_120976, b_120970}; invoke(t296235, NM(456), SITE(201076), t296236, uint32_t(2)); }); });
}
// function 188441
Value w22629(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_121102 = c.fn->held_()[0]; const Value live3_121105 = c.fn->held_()[1]; const Value t_121103 = c.fn->held_()[2]; const Value arm3_121106 = c.fn->held_()[3];  Value p2_121107 = c[0]; 
for (Walk t296469(get(P15_121102, NM(707), SITE(201228))); t296469.next();) { const Value t296470 = listOf(t296469.now()); Value at19_121108 = element(t296470, 0.0); Value n3_121109 = element(t296470, 1.0);
(void)({ const Value t296471 = self; ({ const Value t296472[] = {p2_121107, n3_121109, (truthy(live3_121105) ? ({ const Value t296473[] = {Value(((num(t_121103) - num(at19_121108)) / 0.39))}; call(G.clamp63_6546, undefined, t296473, uint32_t(1)); }) : Value(1.0))}; invoke(t296471, NM(707), SITE(201229), t296472, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_121102, NM(2514), SITE(201230)), null) && less(t_121103, get(P15_121102, NM(2514), SITE(201231)), 3))) {
{
double u_121110 = (num(t_121103) - num(get(P15_121102, NM(2514), SITE(201232))));
(void)({ const Value t296474 = self; ({ const Value t296475[] = {p2_121107, element(G.NAIL_6554, 0.0), add(element(G.NAIL_6554, 1.0), Value(0.004)), Value((truthy(live3_121105) ? ((0.3 * std::exp(((-2.2) * u_121110))) * std::sin((u_121110 * 7.5))) : 0.0))}; invoke(t296474, NM(1069), SITE(201233), t296475, uint32_t(4)); }); });
(void)({ const Value t296476 = p2_121107; ({ const Value t296477[] = {element(G.NAIL_6554, 0.0), add(element(G.NAIL_6554, 1.0), Value(0.002)), Value(0.0045), TX(12100), G.INK20_6545, Value(0.0012)}; invoke(t296476, NM(171), SITE(201234), t296477, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t296478 = get(get(self, NM(473), SITE(201235)), NM(3463), SITE(201236)); !truthy(t296478) ? t296478 : Value((!truthy(live3_121105) || less(t_121103, get(P15_121102, NM(76), SITE(201237)), 3))); }))) {
(void)({ const Value t296479 = self; ({ const Value t296480[] = {p2_121107, element(G.CUP_6556, 0.0), Value(0.0), (truthy(({ const Value t296483 = live3_121105; !truthy(t296483) ? t296483 : Value(!looseEqual(get(P15_121102, NM(1326), SITE(201240)), null)); })) ? ({ const Value t296481 = self; ({ const Value t296482[] = {Value((num(t_121103) - num(get(P15_121102, NM(1326), SITE(201238)))))}; invoke(t296481, NM(498), SITE(201239), t296482, uint32_t(1)); }); }) : Value(0.0))}; invoke(t296479, NM(922), SITE(201241), t296480, uint32_t(4)); }); });
}
if (truthy(live3_121105)) {
{ double n3_121111 = 0.0;
for (; (n3_121111 < 4.0); (n3_121111 = (n3_121111 + 1.0))) {
{
Value u_121112 = f379(t_121103, 0.22, n3_121111, Value(4.0), undefined);
(void)({ const Value t296485 = p2_121107; ({ const Value t296486[] = {Value((0.655 + (0.008 * std::sin(({ double t296487 = (num(u_121112) * 5.0); (t296487 + n3_121111); }))))), Value((0.1 + (0.07 * num(u_121112)))), Value((0.008 + (0.016 * num(u_121112)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t296489 = (0.16 * std::sin((num(u_121112) * M_PI))); (t296489 * (1.0 - num(({ const Value t296488[] = {t_121103, Value((num(get(P15_121102, NM(101), SITE(201242))) - 1.4)), Value((num(get(P15_121102, NM(101), SITE(201243))) - 0.1))}; call(G.st5_6524, undefined, t296488, uint32_t(3)); })))); }))}; invoke(t296485, NM(470), SITE(201244), t296486, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_121106)) {
{
if (equal(get(arm3_121106, NM(737), SITE(201245)), TX(1078))) {
(void)({ const Value t296490 = self; ({ const Value t296491[] = {p2_121107, Value((num(get(arm3_121106, NM(7), SITE(201246))) - 0.04)), Value(({ Value t296492 = get(arm3_121106, NM(8), SITE(201247)); (num(t296492) - num(element(G.CUP_6556, 1.0))); })), Value(0.0)}; invoke(t296490, NM(922), SITE(201248), t296491, uint32_t(4)); }); });
}
if (equal(get(arm3_121106, NM(737), SITE(201249)), TX(4936))) {
(void)({ const Value t296493 = self; ({ const Value t296494[] = {p2_121107, Value((num(get(arm3_121106, NM(7), SITE(201250))) - 0.004)), Value((num(get(arm3_121106, NM(8), SITE(201251))) - 0.012)), Value((0.12 * std::sin((num(t_121103) * 6.0))))}; invoke(t296493, NM(1069), SITE(201252), t296494, uint32_t(4)); }); });
}
if (equal(get(arm3_121106, NM(737), SITE(201253)), TX(4935))) {
(void)({ const Value t296495 = p2_121107; ({ const Value t296496[] = {get(arm3_121106, NM(7), SITE(201254)), get(arm3_121106, NM(8), SITE(201255)), Value(function(w22630, "", 1, {}, 2)), Value(0.95)}; invoke(t296495, NM(638), SITE(201256), t296496, uint32_t(4)); }); });
}
(void)({ const Value t296497 = self; ({ const Value t296498[] = {p2_121107, (equal(get(arm3_121106, NM(737), SITE(201259)), TX(4935)) ? ({ Obj* t296499 = object(3); copyInto(t296499, arm3_121106); t296499->put(NM(7), add(get(arm3_121106, NM(7), SITE(201257)), Value(0.022))); t296499->put(NM(8), add(get(arm3_121106, NM(8), SITE(201258)), Value(0.036))); Value{t296499}; }) : arm3_121106)}; invoke(t296497, NM(214), SITE(201260), t296498, uint32_t(2)); }); });
}
}
return undefined;
}
// live 188739
Value w22670(const Call& c) { Globals& G = *now_; (void)c;   const double T6_121308 = num(c.fn->held_()[0]); const double C7_121310 = num(c.fn->held_()[1]); const Value q2_121306 = c.fn->held_()[2]; const bool big4_121307 = truthy(c.fn->held_()[3]); const double V5_121309 = num(c.fn->held_()[4]);  Value p_121317 = c[0]; Value t_121318 = c[1]; 
for (Walk t296917(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t296917.next();) { const Value t296918 = listOf(t296917.now()); Value a2_121320 = element(t296918, 0.0); Value b_121321 = element(t296918, 1.0); Value i_121322 = element(t296918, 2.0); Value y_121323 = element(t296918, 3.0);
{
double u_121324 = ((num(t_121318) - num(a2_121320)) / 1.5);
if (((u_121324 > 0.0) && (u_121324 < 1.0))) {
(void)({ const Value t296919 = p_121317; ({ const Value t296920[] = {i_121322, (less(b_121321, Value(0.0), 1) ? ({ const Value t296921[] = {Value((-3.0)), Value(14.0), Value(u_121324)}; call(G.mix37_6569, undefined, t296921, uint32_t(3)); }) : ({ const Value t296922[] = {Value(14.0), Value((-3.0)), Value(u_121324)}; call(G.mix37_6569, undefined, t296922, uint32_t(3)); })), y_121323, Value(0.9), made(SHAPE(3085), {Value(1.0), b_121321, Value(1.0), Value((num(t_121318) * 40.0)), Value(1.0)})}; invoke(t296919, NM(1146), SITE(201428), t296920, uint32_t(5)); }); });
}
}
}
(void)({ const Value t296923 = p_121317; ({ const Value t296924[] = {Value(T6_121308), Value(2.4), Value(0.5), Value(0.07)}; invoke(t296923, NM(239), SITE(201429), t296924, uint32_t(4)); }); });
double lean6_121319 = 0.03;
(void)({ const Value t296925 = p_121317; ({ const Value t296926[] = {Value((T6_121308 + 0.3)), Value(0.3), Value(function(w22671, "", 1, {Value(C7_121310), q2_121306}, 2)), Value((-lean6_121319))}; invoke(t296925, NM(638), SITE(201430), t296926, uint32_t(4)); }); });
(void)({ const Value t296927 = p_121317; ({ const Value t296928[] = {Value((T6_121308 + 0.1)), Value(0.0), Value(function(w22672, "", 1, {}, 2))}; invoke(t296927, NM(638), SITE(201431), t296928, uint32_t(3)); }); });
if (big4_121307) {
(void)({ const Value t296929[] = {p_121317, get(q2_121306, NM(2938), SITE(201432)), Value((V5_121309 + (num(({ const Value t296930[] = {get(q2_121306, NM(2938), SITE(201433))}; call(G.long3_6579, undefined, t296930, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_6581, undefined, t296929, uint32_t(4)); });
} else {
{
(void)({ const Value t296931 = p_121317; ({ const Value t296932[] = {Value((V5_121309 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t296931, NM(239), SITE(201434), t296932, uint32_t(4)); }); });
(void)({ const Value t296933 = p_121317; ({ const Value t296934[] = {glue({TX(89), Value(V5_121309), TX(17906), Value((V5_121309 + 5.0)), TX(17907), Value((V5_121309 + 0.12)), TX(393), Value(V5_121309), TX(17908), Value(V5_121309), TX(17909)}), ({ const Value t296935 = p_121317; ({ const Value t296936[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17910)}), listed({Value(0.6), TX(17164)}), listed({Value(1.0), TX(17870)})}; invoke(t296935, NM(127), SITE(201435), t296936, uint32_t(7)); }); })}; invoke(t296933, NM(473), SITE(201436), t296934, uint32_t(2)); }); });
(void)({ const Value t296937 = p_121317; ({ const Value t296938[] = {Value(V5_121309), Value(0.34), Value(5.0), Value(0.14), TX(5932)}; invoke(t296937, NM(61), SITE(201437), t296938, uint32_t(5)); }); });
(void)({ const Value t296939 = p_121317; ({ const Value t296940[] = {Value((V5_121309 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17911), G.INK21_6567, Value(0.04)}; invoke(t296939, NM(61), SITE(201438), t296940, uint32_t(7)); }); });
(void)({ const Value t296941 = p_121317; ({ const Value t296942[] = {listed({listed({Value((V5_121309 + 1.7)), Value(0.5)}), listed({Value((V5_121309 + 1.7)), Value(2.1)})}), TX(4421), Value(0.015)}; invoke(t296941, NM(117), SITE(201439), t296942, uint32_t(3)); }); });
(void)({ const Value t296943 = p_121317; ({ const Value t296944[] = {Value((V5_121309 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(4133)}; invoke(t296943, NM(61), SITE(201440), t296944, uint32_t(5)); }); });
(void)({ const Value t296945 = p_121317; ({ const Value t296946[] = {Value((V5_121309 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(6923)}; invoke(t296945, NM(61), SITE(201441), t296946, uint32_t(5)); }); });
(void)({ const Value t296947 = p_121317; ({ const Value t296948[] = {Value((V5_121309 + 1.25)), Value(0.33), Value(0.33), TX(5519)}; invoke(t296947, NM(171), SITE(201442), t296948, uint32_t(4)); }); });
(void)({ const Value t296949 = p_121317; ({ const Value t296950[] = {Value((V5_121309 + 1.25)), Value(0.33), Value(0.18), TX(1903)}; invoke(t296949, NM(171), SITE(201443), t296950, uint32_t(4)); }); });
}
}
(void)({ const Value t296951[] = {p_121317, Value((big4_121307 ? 2.75 : 6.35)), get(q2_121306, NM(80), SITE(201444)), ({ Obj* t296952 = object(5); t296952->put(NM(174), t_121318); t296952->put(NM(361), ((less(t_121318, Value(4.1), 1) && less(t_121318, Value(6.2), 0)) ? TX(1159) : TX(1187))); t296952->put(NM(84), TX(636)); t296952->put(NM(370), Value((-1.0))); copyInto(t296952, ((less(t_121318, Value(4.1), 1) && less(t_121318, Value(6.2), 0)) ? made(SHAPE(3086), {TX(1187), made(SHAPE(3087), {Value(({ double t296955 = (0.3 * num(({ const Value t296953[] = {t_121318, Value(4.1), Value(4.6)}; call(G.st5_6524, undefined, t296953, uint32_t(3)); }))); (t296955 * (1.0 - num(({ const Value t296954[] = {t_121318, Value(5.7), Value(6.2)}; call(G.st5_6524, undefined, t296954, uint32_t(3)); })))); })), Value(({ double t296958 = (0.12 * num(({ const Value t296956[] = {t_121318, Value(4.1), Value(4.6)}; call(G.st5_6524, undefined, t296956, uint32_t(3)); }))); (t296958 * (1.0 - num(({ const Value t296957[] = {t_121318, Value(5.7), Value(6.2)}; call(G.st5_6524, undefined, t296957, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t296952}; })}; call(G.man2_6577, undefined, t296951, uint32_t(4)); });
(void)({ const Value t296959[] = {p_121317, t_121318, Value(11.0), Value(26.0)}; call(G.splash_6583, undefined, t296959, uint32_t(4)); });
(void)({ const Value t296960[] = {p_121317, t_121318, Value(11.0), Value(2.8), Value(90.0), get(q2_121306, NM(516), SITE(201445))}; call(G.rain_6582, undefined, t296960, uint32_t(6)); });
return undefined;
}
// function 188746
Value w22671(const Call& c) { Globals& G = *now_; (void)c;   const double C7_121310 = num(c.fn->held_()[0]); const Value q2_121306 = c.fn->held_()[1];  Value p2_121325 = c[0]; 
(void)({ const Value t296961 = p2_121325; ({ const Value t296962[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1843)}; invoke(t296961, NM(61), SITE(201446), t296962, uint32_t(5)); }); });
{ double a2_121326 = (-2.2);
for (; (a2_121326 < 2.2); (void)(a2_121326 = (a2_121326 + 0.5))) {
(void)({ const Value t296964 = p2_121325; ({ const Value t296965[] = {Value(a2_121326), Value(0.19), Value(0.3), Value(0.04), ((a2_121326 > 1.6) ? TX(17912) : TX(949)), Value(0.0)}; invoke(t296964, NM(61), SITE(201447), t296965, uint32_t(6)); }); });
} }
(void)({ const Value t296966 = p2_121325; ({ const Value t296967[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(12076)}; invoke(t296966, NM(124), SITE(201448), t296967, uint32_t(2)); }); });
(void)({ const Value t296968 = p2_121325; ({ const Value t296969[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1832)}; invoke(t296968, NM(61), SITE(201449), t296969, uint32_t(5)); }); });
if (truthy(C7_121310)) {
(void)({ const Value t296970[] = {p2_121325, get(q2_121306, NM(2938), SITE(201450)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_6581, undefined, t296970, uint32_t(6)); });
} else {
{
for (Walk t296971(listed({Value((-2.3)), Value(2.28)})); t296971.next();) { Value a2_121327 = t296971.now();
(void)({ const Value t296972 = p2_121325; ({ const Value t296973[] = {a2_121327, Value(0.28), Value(0.05), Value(0.5), TX(1843)}; invoke(t296972, NM(61), SITE(201451), t296973, uint32_t(5)); }); });
}
}
}
return undefined;
}
// back 188989
Value w22709(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121403 = c.fn->held_()[0];  Value p_121404 = c[0]; Value w_121405 = c[1]; Value h4_121406 = c[2]; 
return ({ const Value t297191[] = {p_121404, w_121405, h4_121406, made(SHAPE(3103), {listed({listed({Value((equal(get(q2_121403, NM(391), SITE(201537)), TX(2751)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_6593, undefined, t297191, uint32_t(4)); });
}
// tint 189556
Value w22805(const Call& c) { (void)c;     Value c2_121661 = c[0]; 
return c2_121661;
}
// eleven 189771
Value f22841(Value p2_121754, double W9_121742, double H7_121743) { Globals& G = *now_; 
return ({ const Value t298201[] = {p2_121754, Value(W9_121742), Value(H7_121743), Value(11.0), Value(function(w22842, "", 1, {Value(H7_121743)}, 2))}; call(G.page3_6600, undefined, t298201, uint32_t(5)); });
}
Value w22841(const Call& c) { (void)c; const double W9_121742 = num(c.fn->held_()[0]); const double H7_121743 = num(c.fn->held_()[1]); return Value(f22841(c[0], W9_121742, H7_121743)); }
// function 190173
Value w22873(const Call& c) { (void)c;   const double f3_121859 = num(c.fn->held_()[0]);  Value p2_121860 = c[0]; 
(void)({ const Value t298418 = p2_121860; ({ const Value t298419[] = {Value(((-0.012) * f3_121859)), Value(0.004), Value((0.014 * f3_121859)), Value(0.011), TX(18121), Value(0.0)}; invoke(t298418, NM(472), SITE(202108), t298419, uint32_t(6)); }); });
(void)({ const Value t298420 = p2_121860; ({ const Value t298421[] = {Value((0.012 * f3_121859)), Value(0.004), Value((0.014 * f3_121859)), Value(0.011), TX(18122), Value(0.0)}; invoke(t298420, NM(472), SITE(202109), t298421, uint32_t(6)); }); });
(void)({ const Value t298422 = p2_121860; ({ const Value t298423[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16895), Value(0.005)}; invoke(t298422, NM(117), SITE(202110), t298423, uint32_t(3)); }); });
return undefined;
}
// thistle 190318
Value w22899(const Call& c) { (void)c;     Value p_121992 = c[0]; Value a2_121993 = c[1]; Value b_121994 = c[2]; Value t298638 = c[3]; if (t298638.undef()) t298638 = Value(1.0); Value s2_121995 = t298638; 
return ({ const Value t298639 = p_121992; ({ const Value t298640[] = {a2_121993, b_121994, Value(function(w22900, "", 1, {}, 2)), Value(0.0), s2_121995}; invoke(t298639, NM(638), SITE(202197), t298640, uint32_t(5)); }); });
}
// over 190445
Value w22922(const Call& c) { (void)c;     Value p_122072 = c[0]; 
(void)({ const Value t298865 = p_122072; ({ const Value t298866[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4786), Value(0.02)}; invoke(t298865, NM(117), SITE(202303), t298866, uint32_t(3)); }); });
(void)({ const Value t298867 = p_122072; ({ const Value t298868[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1843)}; invoke(t298867, NM(124), SITE(202304), t298868, uint32_t(2)); }); });
(void)({ const Value t298869 = p_122072; ({ const Value t298870[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t298869, NM(470), SITE(202305), t298870, uint32_t(5)); }); });
return undefined;
}
// live 190566
Value w22938(const Call& c) { Globals& G = *now_; (void)c;     Value p_122119 = c[0]; Value t_122120 = c[1]; Value q2_122121 = c[2]; 
Value all6_122122 = ({ const Value t299005 = q2_122121; ({ const Value t299006[] = {TX(15140)}; invoke(t299005, NM(84), SITE(202393), t299006, uint32_t(1)); }); });
if (truthy(({ const Value t299007 = q2_122121; ({ const Value t299008[] = {TX(18215), TX(3224)}; invoke(t299007, NM(4480), SITE(202394), t299008, uint32_t(2)); }); }))) {
{
(void)({ const Value t299009 = p_122119; ({ const Value t299010[] = {Value(2.12), Value(0.745), Value(function(w22939, "", 1, {}, 2))}; invoke(t299009, NM(638), SITE(202395), t299010, uint32_t(3)); }); });
(void)({ const Value t299011 = p_122119; ({ const Value t299012[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4382), G.INK22_6622, Value(0.01)}; invoke(t299011, NM(61), SITE(202396), t299012, uint32_t(7)); }); });
(void)({ const Value t299013 = p_122119; ({ const Value t299014[] = {TX(18216), Value(2.77), Value(0.79), Value(0.07), TX(18217)}; invoke(t299013, NM(174), SITE(202397), t299014, uint32_t(5)); }); });
}
}
(void)({ const Value t299015 = q2_122121; ({ const Value t299016[] = {p_122119, t_122120, TX(15140), Value(0.62), made(SHAPE(636), {TX(1400)})}; invoke(t299015, NM(2205), SITE(202398), t299016, uint32_t(5)); }); });
(void)({ const Value t299017 = q2_122121; ({ const Value t299018[] = {p_122119, t_122120, TX(3160), Value(1.9), made(SHAPE(3137), {TX(1125), TX(1078), Value(1.0)})}; invoke(t299017, NM(2205), SITE(202399), t299018, uint32_t(5)); }); });
(void)({ const Value t299019 = q2_122121; ({ const Value t299020[] = {p_122119, t_122120, TX(2650), Value((truthy(all6_122122) ? 3.45 : 3.35)), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299019, NM(2205), SITE(202400), t299020, uint32_t(5)); }); });
return undefined;
}
// hand5 190589
Value w22944(const Call& c) { (void)c;     Value p_122133 = c[0]; Value s2_122134 = c[1]; Value a2_122135 = c[2]; Value b_122136 = c[3]; Value size2_122137 = c[4]; Value t299035 = c[5]; if (t299035.undef()) t299035 = TX(18218); Value c2_122138 = t299035; Value t299036 = c[6]; if (t299036.undef()) t299036 = Value(0.0); Value rot_122139 = t299036; 
return ({ const Value t299037 = p_122133; ({ const Value t299038[] = {a2_122135, b_122136, Value(function(w22945, "", 1, {size2_122137, c2_122138, s2_122134}, 2)), rot_122139}; invoke(t299037, NM(638), SITE(202410), t299038, uint32_t(4)); }); });
}
// function 191526
Value w23100(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_122521 = c.fn->held_()[0]; const Value t_122520 = c.fn->held_()[1];  Value p2_122522 = c[0]; 
(void)({ const Value t300274 = p2_122522; ({ const Value t300275[] = {TX(18424), TX(800), G.INK22_6622, Value(0.0042)}; invoke(t300274, NM(473), SITE(202942), t300275, uint32_t(4)); }); });
(void)({ const Value t300276 = p2_122522; ({ const Value t300277[] = {TX(18425), TX(5879), G.INK22_6622, Value(0.003)}; invoke(t300276, NM(473), SITE(202943), t300277, uint32_t(4)); }); });
(void)({ const Value t300278 = p2_122522; ({ const Value t300279[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18426), Value(0.012)}; invoke(t300278, NM(117), SITE(202944), t300279, uint32_t(3)); }); });
(void)({ const Value t300280 = p2_122522; ({ const Value t300281[] = {TX(18427), TX(18170), Value(0.0)}; invoke(t300280, NM(473), SITE(202945), t300281, uint32_t(3)); }); });
if (truthy(wet7_122521)) {
{ double i_122523 = 0.0;
for (; (i_122523 < 9.0); (i_122523 = (i_122523 + 1.0))) {
{
double u_122524 = Jmod(num(({ double t300284 = (num(t_122520) * 0.35); add(Value(t300284), ({ const Value t300283[] = {Value(i_122523), Value(3.0)}; call(G.hash_268, undefined, t300283, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300285 = p2_122522; ({ const Value t300286[] = {Value(((-0.12) + (0.27 * num(({ const Value t300287[] = {Value(i_122523), Value(1.0)}; call(G.hash_268, undefined, t300287, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_122524))), Value(0.004), Value(0.009), TX(18428), Value(0.0)}; invoke(t300285, NM(472), SITE(202946), t300286, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 192075
Value w23221(const Call& c) { Globals& G = *now_; (void)c;     Value p_122901 = c[0]; Value w_122902 = c[1]; Value h4_122903 = c[2]; 
(void)({ const Value t301193[] = {p_122901, w_122902, h4_122903, TX(18583)}; call(G.speck2_6677, undefined, t301193, uint32_t(4)); });
(void)({ const Value t301194 = p_122901; ({ const Value t301195[] = {Value((-0.1)), Value((num(h4_122903) * 0.74)), add(w_122902, Value(0.2)), Value((num(h4_122903) * 0.13)), TX(18544), Value(0.0)}; invoke(t301194, NM(61), SITE(203374), t301195, uint32_t(6)); }); });
for (Walk t301196(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t301196.next();) { const Value t301197 = listOf(t301196.now()); Value a2_122904 = element(t301197, 0.0); Value b_122905 = element(t301197, 1.0);
{
(void)({ const Value t301198 = p_122901; ({ const Value t301199[] = {a2_122904, Value((num(h4_122903) * num(b_122905))), Value(0.022), TX(18584), G.INK22_6622, Value(0.002)}; invoke(t301198, NM(171), SITE(203375), t301199, uint32_t(6)); }); });
(void)({ const Value t301200 = p_122901; ({ const Value t301201[] = {a2_122904, Value((num(h4_122903) * num(b_122905))), Value(0.015), TX(18585), Value(0.0)}; invoke(t301200, NM(171), SITE(203376), t301201, uint32_t(5)); }); });
}
}
return undefined;
}
// function 192764
Value w23337(const Call& c) { (void)c;     const Value t302165 = listOf(c[0]); Value a2_123226 = element(t302165, 0.0); Value b_123227 = element(t302165, 1.0); 
return glue({({ const Value t302166 = a2_123226; ({ const Value t302167[] = {Value(1.0)}; invoke(t302166, NM(437), SITE(204166), t302167, uint32_t(1)); }); }), TX(1), ({ const Value t302168 = b_123227; ({ const Value t302169[] = {Value(1.0)}; invoke(t302168, NM(437), SITE(204167), t302169, uint32_t(1)); }); })});
}
// function 193553
Value w23496(const Call& c) { (void)c;   const Value E2_123765 = c.fn->held_()[0]; const Value t_123767 = c.fn->held_()[1];  Value p2_123771 = c[0]; 
return ({ const Value t303407 = E2_123765; ({ const Value t303408[] = {p2_123771, t_123767}; invoke(t303407, NM(780), SITE(204926), t303408, uint32_t(2)); }); });
}
// box 194108
Value w23600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123955 = c[0]; Value t304278 = c[1]; if (t304278.undef()) t304278 = get(g_123955, NM(2183), SITE(205895)); Value rows6_123956 = t304278; 
if (equal(get(g_123955, NM(83), SITE(205896)), TX(3224))) {
return ({ const Value t304279 = self; ({ const Value t304280[] = {g_123955}; invoke(t304279, NM(1687), SITE(205897), t304280, uint32_t(1)); }); });
}
return glue({TX(18962), (truthy(get(g_123955, NM(1459), SITE(205898))) ? TX(18963) : TX(2)), TX(5098), (truthy(get(g_123955, NM(107), SITE(205900))) ? glue({TX(18964), ({ const Value t304281[] = {get(g_123955, NM(107), SITE(205899))}; call(G.h3_6769, undefined, t304281, uint32_t(1)); }), TX(18965)}) : TX(2)), (truthy(get(g_123955, NM(39), SITE(205902))) ? glue({TX(2862), ({ const Value t304282[] = {get(g_123955, NM(39), SITE(205901))}; call(G.h3_6769, undefined, t304282, uint32_t(1)); }), TX(2804)}) : TX(2)), ({ const Value t304285 = ({ const Value t304283 = rows6_123956; ({ const Value t304284[] = {Value(function(w23601, "", 1, {self}, 2))}; invoke(t304283, NM(16), SITE(205903), t304284, uint32_t(1)); }); }); ({ const Value t304286[] = {TX(2)}; invoke(t304285, NM(17), SITE(205904), t304286, uint32_t(1)); }); }), TX(2849)});
}
// function 194315
Value w23711(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124200 = c[0]; 
return ({ const Value t305042 = self; ({ const Value t305043[] = {c2_124200}; invoke(t305042, NM(1502), SITE(206661), t305043, uint32_t(1)); }); });
}
// read6 194432
Value w23737(const Call& c) { (void)c;     Value f3_124251 = c[0]; 
return ({ const Value t305268 = ({ const Value t305266[] = {({ const Value t305267[] = {glue({TX(19179), f3_124251, TX(14563)}), TX(13947)}; construct(global(NM(3575), SITE(206862)), t305267, uint32_t(2)); })}; call(global(NM(1329), SITE(206861)), undefined, t305266, uint32_t(1)); }); ({ const Value t305269[] = {Value(function(w23738, "", 1, {}, 2))}; invoke(t305268, NM(1340), SITE(206863), t305269, uint32_t(1)); }); });
}
// function 195564
Value w23837(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.shotHeld_6877 = false);
(void)f6860(Value(false));
return undefined;
}
// rules 196636
Value w24076(const Call& c) { Globals& G = *now_; (void)c;      
return f6867(get(G.S43_6810, NM(677), SITE(208776)), Value(true));
}
// controls 196676
Value w24083(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307373[] = {made(SHAPE(3296), {({ Obj* t307374 = object(2); copyInto(t307374, G.CONTROLS_6808); copyInto(t307374, ({ const Value t307375[] = {get(G.S43_6810, NM(2577), SITE(208797)), G.ELSE2_7108}; call(G.only_7109, undefined, t307375, uint32_t(2)); })); Value{t307374}; })})}; call(G.put6_7103, undefined, t307373, uint32_t(1)); });
(void)({ const Value t307376 = G.store4_5170; ({ const Value t307377[] = {TX(31), Value(object())}; invoke(t307376, NM(76), SITE(208798), t307377, uint32_t(2)); }); });
(void)f6905();
(void)f6870();
return undefined;
}
// start 197962
Value w24313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6857, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (truthy(G.hello_7031)) {
return ({ const Value t308596 = G.hello_7031; invoke(t308596, NM(1064), SITE(209758), nullptr, uint32_t(0)); });
}
if (!truthy(G.sheet9_7036)) {
return (truthy(({ const Value t308599 = get(G.S43_6810, NM(2558), SITE(209760)); !truthy(t308599) ? t308599 : call(G.away2_7126, undefined, nullptr, uint32_t(0)); })) ? ({ (G.beneath2_7191 = G.focusOn_7172); f6871(TX(5093), undefined); (({ const Value t308597[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308597, uint32_t(1)); })); }) : ({ const Value t308598 = self; invoke(t308598, NM(158), SITE(209759), nullptr, uint32_t(0)); }));
}
(void)(G.asking_7075 = (G.chosen_7076 = null));
(void)(G.openK_7041 = TX(2));
(void)f6871(G.sheet9_7036, undefined);
(void)call(G.settle4_7193, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 198935
Value w24348(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308841 = ({ const Value t308839 = get(G.S43_6810, NM(2558), SITE(210067)); !truthy(t308839) ? t308839 : Value(!truthy(get(G.halt_7001, NM(220), SITE(210068)))); }); !truthy(t308841) ? t308841 : ({ const Value t308840 = G.host4_6791; invoke(t308840, NM(1591), SITE(210069), nullptr, uint32_t(0)); }); });
}
// say5 199026
Value w24375(const Call& c) { Globals& G = *now_; (void)c;     Value q2_125018 = restArgs(c, 0); 
(void)({ const Value t308883 = G.buf_7249; ({ const Value t308884[] = {q2_125018}; invoke(t308883, NM(2), SITE(210115), t308884, uint32_t(1)); }); });
for (Walk t308885(q2_125018); t308885.next();) { Value d_125019 = t308885.now();
if (truthy(({ Value t308887; t308887 = ({ const Value t308888 = d_125019; if (t308888.none()) goto L308886; get(t308888, NM(1788), SITE(210116)); }); L308886: t308887; }))) {
{
(void)({ const Value t308889 = G.move2_7250; ({ const Value t308890[] = {get(d_125019, NM(1788), SITE(210117))}; invoke(t308889, NM(2), SITE(210118), t308890, uint32_t(1)); }); });
(void)(G.open10_7247 = ({ Value t308891 = G.open10_7247; add(t308891, get(d_125019, NM(3435), SITE(210119))); }));
}
}
}
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w72, "loads.js:46 function"},
{(const void*)w257, "carart.js:1382 function"},
{(const void*)w265, "carart.js:1396 lineTo"},
{(const void*)w285, "carart.js:1458 function"},
{(const void*)w337, "carart.js:1588 function"},
{(const void*)f338, "carart.js:1596 through"},
{(const void*)f364, "tells.js:9 burn"},
{(const void*)w411, "mould.js:40 fillText"},
{(const void*)w658, "road.js:140 function"},
{(const void*)f705, "road.js:31 near14"},
{(const void*)f709, "road.js:35 wished"}, {(const void*)w709, "road.js:35 wished"},
{(const void*)w718, "road.js:43 function"},
{(const void*)f729, "road.js:50 ok2"}, {(const void*)w729, "road.js:50 ok2"},
{(const void*)w849, "townfolk.js:77 function"},
{(const void*)f905, "roadcars.js:144 pool4"},
{(const void*)w995, "figure.js:204 lid"},
{(const void*)w1045, "figure.js:212 handfan"},
{(const void*)f1188, "stationroom.js:11 side8"},
{(const void*)f1276, "roadstop.js:63 pumps"},
{(const void*)w1311, "restplace.js:47 function"},
{(const void*)w1387, "stationlocal.js:71 function"},
{(const void*)w1414, "stationlocal.js:93 function"},
{(const void*)w1475, "stationlocal.js:128 function"},
{(const void*)w1558, "stationwild.js:19 function"},
{(const void*)w1559, "stationwild.js:19 function"},
{(const void*)g1595, "stationwild.js:33 function"}, {(const void*)w1595, "stationwild.js:33 function"},
{(const void*)g1831, "stationplays.js:45 oil"}, {(const void*)w1831, "stationplays.js:45 oil"},
{(const void*)w1871, "stationmoon.js:25 function"},
{(const void*)g1878, "stationmoon.js:30 function"}, {(const void*)w1878, "stationmoon.js:30 function"},
{(const void*)w2012, "clouds.js:245 function"},
{(const void*)w2209, "roadpaint.js:80 function"},
{(const void*)f2280, "roadview.js:172 h4"},
{(const void*)f2286, "roadview.js:254 top3"},
{(const void*)f2431, "roadview.js:579 on14"},
{(const void*)f2475, "roadview.js:661 h5"},
{(const void*)f2476, "roadview.js:664 dust2"}, {(const void*)w2476, "roadview.js:664 dust2"},
{(const void*)f2522, "roadview.js:759 bed3"},
{(const void*)w2600, "roadview.js:204 function"},
{(const void*)w2608, "roadview.js:206 function"},
{(const void*)f2640, "roadview.js:308 lamped"},
{(const void*)w2848, "nevadaland.js:40 function"},
{(const void*)w2899, "nevadaland.js:130 function"},
{(const void*)w2983, "nevadacity.js:160 r"},
{(const void*)f3021, "africaview.js:86 shop"},
{(const void*)f3056, "africaview.js:144 paint_"},
{(const void*)f3070, "stalls.js:41 basket2"},
{(const void*)w3076, "stalls.js:53 function"},
{(const void*)f3081, "africamarket.js:63 hall5"},
{(const void*)w3127, "asiaview.js:162 function"},
{(const void*)f3196, "asiaplaces.js:69 r4"},
{(const void*)f3247, "africaplaces.js:61 over14"}, {(const void*)w3247, "africaplaces.js:61 over14"},
{(const void*)w3273, "africaplaces.js:113 function"},
{(const void*)f3294, "floridaview.js:89 canal"},
{(const void*)f3351, "floridaplaces.js:70 state4"},
{(const void*)f3357, "floridaplaces.js:79 ground9"},
{(const void*)w3430, "moontown.js:143 tree"},
{(const void*)w3451, "mooncity.js:42 function"},
{(const void*)f3577, "mooncity.js:188 farWall"},
{(const void*)f3611, "mooncity.js:231 at19"},
{(const void*)w3615, "mooncity.js:231 function"},
{(const void*)w3714, "moonrest.js:40 function"},
{(const void*)w3893, "japantokyo.js:175 function"},
{(const void*)w4003, "japansights.js:90 function"},
{(const void*)w4022, "japanroad.js:17 function"},
{(const void*)w4081, "coarse.js:79 function"},
{(const void*)f4129, "earth.js:38 prime"},
{(const void*)w4140, "earth.js:47 function"},
{(const void*)w4277, "stand.js:29 function"},
{(const void*)w4422, "borewall.js:52 function"},
{(const void*)w4424, "borewall.js:55 function"},
{(const void*)f4439, "fans.js:33 arm3"},
{(const void*)f4519, "mend.js:23 way4"},
{(const void*)f4542, "stakes.js:10 stake"},
{(const void*)f4548, "stop.js:17 ground4"},
{(const void*)f4551, "stop.js:18 line10"},
{(const void*)f4684, "form3.js:136 put42"},
{(const void*)w4698, "form3.js:173 function"},
{(const void*)f4748, "houses.js:31 street7"},
{(const void*)f4812, "storypeople.js:36 sc"},
{(const void*)f4862, "meet.js:27 hall5"},
{(const void*)f4895, "meet.js:127 V5"},
{(const void*)f4908, "gate.js:26 own9"},
{(const void*)f4978, "cliffs.js:17 tone3"},
{(const void*)w5124, "solid.js:65 function"},
{(const void*)f5323, "rear.js:23 line10"},
{(const void*)f5395, "carbook.js:18 row9"},
{(const void*)f5435, "rival.js:27 voice"},
{(const void*)f5453, "pace.js:14 sheetOf2"},
{(const void*)w5480, "board.js:20 function"},
{(const void*)f5491, "board.js:55 stack3"},
{(const void*)w5670, "builder.js:135 function"},
{(const void*)f5786, "career.js:268 dnf"},
{(const void*)w5813, "career.js:365 pjob"},
{(const void*)f5828, "career.js:404 within4"},
{(const void*)f5886, "career.js:712 enter"},
{(const void*)f5923, "career.js:799 myPart"},
{(const void*)f5950, "career.js:877 seasonEnd"},
{(const void*)f5972, "career.js:927 today2"},
{(const void*)w5978, "career.js:929 function"},
{(const void*)w6001, "career.js:937 function"},
{(const void*)f6015, "shopcal.js:7 page"},
{(const void*)f6025, "shopyard.js:6 yard2"},
{(const void*)f6126, "shopunder.js:24 boots"},
{(const void*)w6180, "shopollie.js:69 function"},
{(const void*)w6219, "shopollie.js:141 at"},
{(const void*)w6233, "shopdrive.js:23 function"},
{(const void*)w6249, "shopdrive.js:37 function"},
{(const void*)w6361, "shopshed.js:31 function"},
{(const void*)w6444, "shopshed.js:224 view"},
{(const void*)w6547, "shoppaint.js:47 function"},
{(const void*)w6609, "shopacts.js:84 function"},
{(const void*)f6664, "shoplife.js:77 idle4"},
{(const void*)w6735, "shopbig.js:31 view"},
{(const void*)f6791, "storynear.js:89 crease"},
{(const void*)f6860, "main.js:230 spray2"},
{(const void*)w6936, "shim.js:2 contains"},
{(const void*)w6948, "clocks.js:1 core"},
{(const void*)w7054, "draw.js:220 function"},
{(const void*)w7421, "dials.js:128 function"},
{(const void*)w7596, "dials.js:433 X"},
{(const void*)w7663, "dials.js:593 function"},
{(const void*)f7711, "clocks.js:95 H7"},
{(const void*)w7735, "clocks.js:213 function"},
{(const void*)w7839, "report.js:40 line"},
{(const void*)w7995, "loads.js:9 carried"},
{(const void*)w8000, "loads.js:15 hauls"},
{(const void*)w8144, "traffic.js:142 back"},
{(const void*)w8256, "traffic.js:355 back"},
{(const void*)w8337, "traffic.js:497 nose"},
{(const void*)w8372, "traffic.js:556 front"},
{(const void*)w8385, "traffic.js:585 function"},
{(const void*)w8441, "traffic.js:663 lid"},
{(const void*)w8444, "traffic.js:664 nose"},
{(const void*)w8462, "eight.js:12 s"},
{(const void*)w8545, "carlines.js:71 arc"},
{(const void*)w8652, "carart.js:1445 HAT"},
{(const void*)w8681, "carart.js:1495 function"},
{(const void*)w8725, "young.js:20 pane2"},
{(const void*)w8766, "young.js:406 front"},
{(const void*)f8891, "street.js:292 g"},
{(const void*)f8964, "icons.js:308 sp"},
{(const void*)w8998, "icons.js:703 bonnet"},
{(const void*)w9122, "groupc.js:54 bonnet"},
{(const void*)w9221, "room.js:10 list2"},
{(const void*)w9323, "icons.js:10 door"},
{(const void*)f9449, "water.js:47 r4"},
{(const void*)w9719, "germanystation.js:48 function"},
{(const void*)w9759, "alpsview.js:7 function"},
{(const void*)w9840, "alpsview.js:136 fountain"},
{(const void*)w9939, "germanysights.js:118 houseboats"},
{(const void*)w10005, "germanyland.js:57 near22"},
{(const void*)w10068, "germanyregions.js:33 species"},
{(const void*)w10108, "germanylittles.js:56 brassband"},
{(const void*)w10148, "germanylittles.js:122 bordertower"},
{(const void*)w10150, "europe.js:14 function"},
{(const void*)w10207, "groves.js:30 outlook"},
{(const void*)w10258, "roadside.js:104 swing"},
{(const void*)w10318, "townside.js:39 h4"},
{(const void*)w10355, "townside.js:87 function"},
{(const void*)w10373, "meadow.js:22 thirst"},
{(const void*)w10409, "roadfine.js:58 manned"},
{(const void*)w10429, "roadcars.js:68 tuk"},
{(const void*)w10714, "roadhand.js:119 between"},
{(const void*)w10751, "roadpast.js:21 secs"},
{(const void*)w10763, "roadpast.js:67 drop"},
{(const void*)w10855, "traffic.js:255 function"},
{(const void*)w10857, "traffic.js:271 clear"},
{(const void*)w10874, "roadage.js:44 lost"},
{(const void*)f10925, "roadage.js:92 someLane"}, {(const void*)w10925, "roadage.js:92 someLane"},
{(const void*)w10954, "roadage.js:146 function"},
{(const void*)w11033, "figure.js:54 fan"},
{(const void*)w11143, "fauna.js:272 curveTo"},
{(const void*)w11195, "stationroom.js:22 function"},
{(const void*)f11216, "stationroom.js:47 inside13"},
{(const void*)w11328, "roadstop.js:185 rear"},
{(const void*)f11648, "stationlife.js:201 deep4"},
{(const void*)w11655, "stationlife.js:213 function"},
{(const void*)w11675, "stationlife.js:231 outside"},
{(const void*)w11718, "stationlife.js:263 basin"},
{(const void*)w11762, "roadsky.js:51 draw"},
{(const void*)w11789, "roadherd.js:21 begin"},
{(const void*)w11878, "shopthings.js:1 turbo"},
{(const void*)w11991, "clouds.js:192 show"},
{(const void*)f12039, "weather.js:209 edge8"},
{(const void*)w12049, "wild.js:10 when"},
{(const void*)w12103, "wild.js:95 function"},
{(const void*)w12263, "shopthings.js:105 can"},
{(const void*)w12401, "roaddust.js:30 plume"},
{(const void*)w12436, "roadpaint.js:14 baseOf"},
{(const void*)w12530, "roadview.js:138 function"},
{(const void*)w12570, "alpssights.js:7 afloat2"},
{(const void*)w12801, "alpslittles.js:51 milkbench"},
{(const void*)w12823, "alps.js:4 cold"},
{(const void*)w12846, "alps.js:79 room"},
{(const void*)f12884, "nevadaview.js:34 pad3"},
{(const void*)w12891, "nevadaview.js:43 creosote"},
{(const void*)w12929, "nevadaview.js:206 planes"},
{(const void*)w12956, "nevadaview.js:245 function"},
{(const void*)w13185, "nevadasights.js:40 adobe"},
{(const void*)w13216, "nevadasights.js:73 stripmall"},
{(const void*)w13416, "nevadalittles.js:142 orecarts"},
{(const void*)w13421, "nevadalittles.js:149 prospector"},
{(const void*)f13492, "nevadacity.js:78 big4"},
{(const void*)w13605, "africahouses.js:10 floor5"},
{(const void*)w13651, "africalittles.js:43 each"},
{(const void*)w13658, "africalittles.js:47 desertlions"},
{(const void*)w13699, "africalittles.js:78 bakkie"},
{(const void*)w13706, "africalittles.js:84 barber"},
{(const void*)w13722, "africaview.js:6 inside6"},
{(const void*)w13732, "africaview.js:18 function"},
{(const void*)w13733, "africaview.js:18 function"},
{(const void*)w13751, "africaview.js:33 function"},
{(const void*)w13793, "africaview.js:71 deadpan"},
{(const void*)w13842, "stalls.js:22 function"},
{(const void*)w13868, "africamarket.js:19 function"},
{(const void*)w13955, "asiaview.js:48 stemOf"},
{(const void*)f13958, "asiaview.js:49 X"},
{(const void*)w13994, "asiaview.js:79 add4"},
{(const void*)w14005, "asiaview.js:219 farmer"},
{(const void*)f14119, "asiaview.js:463 mat5"},
{(const void*)w14148, "asiaplaces.js:157 function"},
{(const void*)w14236, "africaplaces.js:7 PT2"},
{(const void*)w14292, "africaplaces.js:152 kasbah"},
{(const void*)w14373, "africa.js:14 function"},
{(const void*)w14378, "africa.js:24 scarp"},
{(const void*)w14406, "africa.js:107 species"},
{(const void*)w14434, "asiabazaar.js:10 table7"},
{(const void*)w14467, "asiabazaar.js:40 room3"},
{(const void*)w14499, "asiabazaar.js:81 function"},
{(const void*)w14534, "asia.js:59 species"},
{(const void*)w14555, "floridaview.js:9 P27"},
{(const void*)w14569, "floridaview.js:24 mangrove"},
{(const void*)w14609, "floridaview.js:153 bannerplane"},
{(const void*)w14709, "floridaview.js:267 function"},
{(const void*)w14761, "floridaplaces.js:23 ends2"},
{(const void*)w14796, "floridaplaces.js:161 dominopark"},
{(const void*)w14853, "floridaplaces.js:213 spongeboats"},
{(const void*)w14883, "floridaplaces.js:240 function"},
{(const void*)w14891, "floridaplaces.js:251 faded2"},
{(const void*)w15050, "moonplace.js:12 function"},
{(const void*)w15062, "moonplace.js:33 soundAt"},
{(const void*)w15074, "moonstamp.js:11 q"},
{(const void*)f15110, "moonstamp.js:68 r4"},
{(const void*)w15114, "moonstamp.js:73 furnace"},
{(const void*)w15129, "moontown.js:13 function"},
{(const void*)f15146, "moontown.js:43 man4"},
{(const void*)w15182, "moontown.js:81 wash"},
{(const void*)w15211, "moontown.js:117 guide"},
{(const void*)w15257, "mooncity.js:92 lookOf5"},
{(const void*)w15302, "moonlockview.js:9 lit5"},
{(const void*)f15322, "moonlockview.js:28 r4"},
{(const void*)w15327, "moonlockview.js:60 hexa"},
{(const void*)w15335, "moonlockview.js:118 FAKE"},
{(const void*)w15376, "moonsights.js:56 picnic"},
{(const void*)w15458, "dreamview.js:124 bigdome"},
{(const void*)w15488, "dreamview.js:192 function"},
{(const void*)w15498, "dream.js:17 function"},
{(const void*)w15567, "japankit.js:97 take"},
{(const void*)w15822, "japanlittles.js:78 mikoshi"},
{(const void*)w15945, "japan.js:18 open6"},
{(const void*)w15956, "japan.js:35 function"},
{(const void*)w15992, "track.js:40 spotOf"},
{(const void*)f16215, "rails.js:30 W9"},
{(const void*)f16487, "close.js:23 now5"},
{(const void*)w16537, "moon.js:52 function"},
{(const void*)w16549, "moon.js:68 bore"},
{(const void*)f16611, "moon.js:120 Q6"},
{(const void*)w16619, "moon.js:128 function"},
{(const void*)w16639, "moon.js:139 function"},
{(const void*)f16643, "moon.js:145 at19"}, {(const void*)w16643, "moon.js:145 at19"},
{(const void*)w16676, "moon.js:157 function"},
{(const void*)w16787, "form3.js:12 cross4"},
{(const void*)w16874, "loose.js:42 puff"},
{(const void*)w16886, "cast.js:18 step"},
{(const void*)w16989, "scene.js:117 function"},
{(const void*)w17004, "scene.js:154 water"},
{(const void*)w17046, "scene.js:203 function"},
{(const void*)w17324, "pen.js:14 nums2"},
{(const void*)f17402, "out.js:26 r4"},
{(const void*)w17406, "out.js:29 function"},
{(const void*)w17440, "fleet.js:18 specOf"},
{(const void*)w17522, "herd.js:10 function"},
{(const void*)w17557, "moonview.js:47 function"},
{(const void*)w17565, "moonview.js:56 function"},
{(const void*)w17717, "view.js:10 peek"},
{(const void*)w17751, "view.js:65 function"},
{(const void*)w17791, "view.js:105 function"},
{(const void*)w17831, "view.js:209 farSpot"},
{(const void*)w17863, "cab.js:47 function"},
{(const void*)w17934, "heat.js:4 noise3"},
{(const void*)f17948, "scene.js:87 m3"},
{(const void*)w18022, "scene.js:300 event"},
{(const void*)w18195, "ride.js:55 function"},
{(const void*)f18252, "strip.js:99 X"},
{(const void*)w18368, "ground.js:20 bears2"},
{(const void*)w18465, "rivals.js:39 softOf"},
{(const void*)w18533, "evening.js:24 plain"},
{(const void*)w18536, "evening.js:27 fixed"},
{(const void*)w18551, "evening.js:65 field"},
{(const void*)w18588, "crowd.js:100 greet"},
{(const void*)w18591, "crowd.js:130 alarm"},
{(const void*)w18626, "crowd.js:231 function"},
{(const void*)w18768, "surroundlife.js:101 function"},
{(const void*)w18891, "surroundlife.js:210 function"},
{(const void*)w18909, "surround.js:40 function"},
{(const void*)w18980, "surround.js:114 function"},
{(const void*)w19036, "surround.js:164 function"},
{(const void*)w19058, "surround.js:186 near"},
{(const void*)w19157, "station.js:86 where"},
{(const void*)w19220, "station.js:206 function"},
{(const void*)f19228, "station.js:217 G23"},
{(const void*)w19348, "announcer.js:103 function"},
{(const void*)w19466, "venue.js:41 ground"},
{(const void*)w19591, "board.js:39 function"},
{(const void*)w19668, "plume.js:17 smoke"},
{(const void*)w19671, "plume.js:30 step"},
{(const void*)w19703, "reins.js:33 moor"},
{(const void*)w19775, "tour.js:35 put"},
{(const void*)w19788, "tour.js:59 function"},
{(const void*)w19810, "tour.js:94 out"},
{(const void*)w19836, "tour.js:169 against"},
{(const void*)f19905, "tour.js:312 need3"},
{(const void*)w20011, "pad.js:28 clamp40"},
{(const void*)w20161, "story.js:53 ask"},
{(const void*)w20182, "story.js:93 then"},
{(const void*)w20351, "story.js:383 ask"},
{(const void*)w20647, "career.js:493 text"},
{(const void*)w20649, "career.js:494 title"},
{(const void*)w20684, "career.js:503 text"},
{(const void*)w20748, "career.js:579 swap"},
{(const void*)w20851, "career.js:829 roundPay"},
{(const void*)w21044, "career.js:1075 heard"},
{(const void*)w21047, "careerrun.js:6 function"},
{(const void*)w21133, "shoprudy.js:61 function"},
{(const void*)w21135, "shoprudy.js:61 function"},
{(const void*)w21142, "shoprudy.js:65 function"},
{(const void*)w21229, "shopway.js:3 S23"},
{(const void*)w21230, "shopway.js:11 swing2"},
{(const void*)w21277, "shopollie.js:1 things"},
{(const void*)w21288, "shopunder.js:14 lies2"},
{(const void*)w21499, "shopdrive.js:27 function"},
{(const void*)w21516, "shopdrive.js:65 function"},
{(const void*)w21603, "shophome.js:99 function"},
{(const void*)w21690, "shopshed.js:52 function"},
{(const void*)w21812, "shopacts.js:127 stream5"},
{(const void*)w22085, "shop.js:59 function"},
{(const void*)w22089, "shop.js:62 see"},
{(const void*)w22128, "shop.js:106 person"},
{(const void*)w22162, "shopview.js:22 room"},
{(const void*)w22224, "shopdeal.js:55 function"},
{(const void*)w22303, "shopfilm.js:46 frame"},
{(const void*)w22358, "firstplaces.js:93 function"},
{(const void*)w22375, "firstplaces.js:118 lit"},
{(const void*)w22386, "firstplaces.js:126 function"},
{(const void*)f22459, "firstevening.js:112 at19"},
{(const void*)w22491, "firstevening.js:169 function"},
{(const void*)w22500, "firstevening.js:176 function"},
{(const void*)w22609, "lastweek.js:52 function"},
{(const void*)w22629, "lastweek.js:82 function"},
{(const void*)w22670, "weekcard.js:66 live"},
{(const void*)w22671, "weekcard.js:68 function"},
{(const void*)w22709, "weekcard.js:104 back"},
{(const void*)w22805, "weekcard.js:170 tint"},
{(const void*)f22841, "weekcard.js:191 eleven"}, {(const void*)w22841, "weekcard.js:191 eleven"},
{(const void*)w22873, "storynear.js:102 function"},
{(const void*)w22899, "storyart.js:40 thistle"},
{(const void*)w22922, "storyart.js:63 over"},
{(const void*)w22938, "storyart.js:79 live"},
{(const void*)w22944, "storyart.js:85 hand5"},
{(const void*)w23100, "storyart.js:167 function"},
{(const void*)w23221, "storyart.js:214 function"},
{(const void*)w23337, "roadpages.js:19 function"},
{(const void*)w23496, "roadcards.js:119 function"},
{(const void*)w23600, "careerview.js:168 box"},
{(const void*)w23711, "careerview.js:272 function"},
{(const void*)w23737, "main.js:20 read6"},
{(const void*)w23837, "main.js:268 function"},
{(const void*)w24076, "main.js:468 rules"},
{(const void*)w24083, "main.js:472 controls"},
{(const void*)w24313, "main.js:644 start"},
{(const void*)w24348, "main.js:824 function"},
{(const void*)w24375, "makerwork.js:3 say5"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
