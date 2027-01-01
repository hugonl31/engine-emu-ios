#include "game.hpp"
// function 9438
Value w38(const Call& c) { (void)c;   const Value x02_8874 = c.fn->held_()[0]; const double G22_8878 = num(c.fn->held_()[1]); const Value y02_8876 = c.fn->held_()[2];  const Value t527 = listOf(c[0]); Value i_8904 = element(t527, 0.0); Value j_8905 = element(t527, 1.0); 
return listed({add(x02_8874, Value(((num(i_8904) - 1.0) * G22_8878))), add(y02_8876, Value(((num(j_8905) - 1.0) * G22_8878)))});
}
// function 11373
Value w85(const Call& c) { (void)c;     Value p_9251 = c[0]; 
return element(p_9251, 0.0);
}
// function 18557
Value w158(const Call& c) { (void)c;   const Value f3_9612 = c.fn->held_()[0]; const Value x_9613 = c.fn->held_()[1]; const Value y_9614 = c.fn->held_()[2];  Value q2_9616 = c[0]; 
return Value(((((({ Value t2138 = get(q2_9616, NM(152), SITE(976)); (num(t2138) * num(get(f3_9612, NM(152), SITE(977)))); }) > 0.0) && ({ Value t2139 = get(q2_9616, NM(209), SITE(978)); equal(t2139, get(f3_9612, NM(209), SITE(979))); })) && (std::fabs((num(element(({ Value t2140 = get(q2_9616, NM(207), SITE(980)); element(t2140, (num(lengthOf(get(q2_9616, NM(207), SITE(981)), SITE(982))) - 1.0)); }), 0.0)) - num(x_9613))) < 26.0)) && (std::fabs((num(element(({ Value t2141 = get(q2_9616, NM(207), SITE(983)); element(t2141, (num(lengthOf(get(q2_9616, NM(207), SITE(984)), SITE(985))) - 1.0)); }), 1.0)) - num(y_9614))) < 5.0)));
}
// function 23563
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_10435 = c.fn->held_()[0]; const Value r12_10432 = c.fn->held_()[1]; const Value p_10422 = c.fn->held_()[2]; const Value q2_10423 = c.fn->held_()[3]; const Value r0_10431 = c.fn->held_()[4];  Value A3_10470 = c[0]; Value i_10471 = c[1]; 
Value B14_10472 = element(L5_10435, ({ Value t3533 = add(i_10471, Value(1.0)); Jmod(num(t3533), num(lengthOf(L5_10435, SITE(1824)))); }));
const Value t3534 = listOf(f254(A3_10470, 1.0, r0_10431, r12_10432)); Value a0_10473 = element(t3534, 0.0); Value a1_10474 = element(t3534, 1.0); const Value t3535 = listOf(f254(B14_10472, (-1.0), r0_10431, r12_10432)); Value b0_10475 = element(t3535, 0.0); Value b1_10476 = element(t3535, 1.0); Value am_10477 = f255(A3_10470, 1.0); Value bm_10478 = f255(B14_10472, (-1.0));
if (truthy(({ const Value t3536 = am_10477; !truthy(t3536) ? t3536 : bm_10478; }))) {
{
double t2_10495 = ({ Value t3537 = am_10477; f256(t3537, a1_10474, bm_10478, b1_10476); });
if (((t2_10495 > 0.0) && (t2_10495 < 0.95))) {
{
(void)(a0_10473 = am_10477);
(void)(b0_10475 = bm_10478);
(void)(am_10477 = (bm_10478 = null));
}
}
}
}
Value ea_10479 = ({ const Value t3538 = am_10477; truthy(t3538) ? t3538 : a1_10474; }); Value eb_10480 = ({ const Value t3539 = bm_10478; truthy(t3539) ? t3539 : b1_10476; }); double ux_10481 = ({ Value t3540 = element(ea_10479, 0.0); (num(t3540) - num(element(a0_10473, 0.0))); }); double uy_10482 = ({ Value t3541 = element(ea_10479, 1.0); (num(t3541) - num(element(a0_10473, 1.0))); }); double t_10483 = ({ Value t3542 = a0_10473; f256(t3542, ea_10479, b0_10475, eb_10480); }); bool one11_10484 = ((t_10483 > 0.0) && (t_10483 < 0.95));
if (one11_10484) {
(void)(a0_10473 = (b0_10475 = listed({add(element(a0_10473, 0.0), Value((ux_10481 * t_10483))), add(element(a0_10473, 1.0), Value((uy_10482 * t_10483)))})));
}
double w_10485 = ({ double t3545 = ({ Value t3543 = element(b1_10476, 0.0); (num(t3543) - num(element(a1_10474, 0.0))); }); Jhypot(t3545, ({ Value t3544 = element(b1_10476, 1.0); (num(t3544) - num(element(a1_10474, 1.0))); })); }); double c2_10486 = Jmin(0.09, (w_10485 * 0.22));
Value p0_10488 = ({ Value t3547 = a0_10473; f258(t3547, ({ const Value t3546 = am_10477; truthy(t3546) ? t3546 : a1_10474; }), c2_10486); }); Value p1_10489 = f258(a1_10474, ({ const Value t3548 = am_10477; truthy(t3548) ? t3548 : a0_10473; }), c2_10486); Value p2_10490 = f258(b1_10476, ({ const Value t3549 = bm_10478; truthy(t3549) ? t3549 : b0_10475; }), c2_10486); Value p3_10491 = ({ Value t3551 = b0_10475; f258(t3551, ({ const Value t3550 = bm_10478; truthy(t3550) ? t3550 : b1_10476; }), c2_10486); }); double g0_10492 = ({ double t3553 = ({ Value t3552 = element(a1_10474, 1.0); std::atan2(num(t3552), num(element(a1_10474, 0.0))); }); (t3553 + (c2_10486 / num(r12_10432))); }); double g1_10493 = ({ double t3555 = ({ Value t3554 = element(b1_10476, 1.0); std::atan2(num(t3554), num(element(b1_10476, 0.0))); }); (t3555 - (c2_10486 / num(r12_10432))); });
(void)({ const Value t3556 = p_10422; ({ Arr* t3557 = array(1); spread(t3557, p0_10488); const Value t3557r = invoke(t3556, NM(326), SITE(1825), t3557->a, uint32_t(t3557->n)); keep(t3557); t3557r; }); });
if (truthy(am_10477)) {
{
(void)({ const Value t3558 = p_10422; ({ Arr* t3559 = array(1); spread(t3559, ({ Value t3560 = am_10477; f258(t3560, a0_10473, (c2_10486 * 0.5)); })); const Value t3559r = invoke(t3558, NM(276), SITE(1826), t3559->a, uint32_t(t3559->n)); keep(t3559); t3559r; }); });
(void)({ const Value t3561 = p_10422; ({ Arr* t3562 = array(2); spread(t3562, am_10477); spread(t3562, f258(am_10477, a1_10474, (c2_10486 * 0.5))); const Value t3562r = invoke(t3561, NM(327), SITE(1827), t3562->a, uint32_t(t3562->n)); keep(t3562); t3562r; }); });
}
}
(void)({ const Value t3563 = p_10422; ({ Arr* t3564 = array(1); spread(t3564, p1_10489); const Value t3564r = invoke(t3563, NM(276), SITE(1828), t3564->a, uint32_t(t3564->n)); keep(t3564); t3564r; }); });
(void)({ const Value t3565 = p_10422; ({ Arr* t3566 = array(3); spread(t3566, a1_10474); t3566->push(Value((num(r12_10432) * std::cos(g0_10492)))); t3566->push(Value((num(r12_10432) * std::sin(g0_10492)))); const Value t3566r = invoke(t3565, NM(327), SITE(1829), t3566->a, uint32_t(t3566->n)); keep(t3566); t3566r; }); });
double d_10494 = (g1_10493 - g0_10492);
while ((d_10494 < 0.0)) {
(void)(d_10494 = ({ double t3567 = d_10494; (t3567 + G.TAU6_678); }));
}
if ((d_10494 < 2.0)) {
(void)({ const Value t3568 = p_10422; ({ const Value t3569[] = {Value(0.0), Value(0.0), r12_10432, Value(g0_10492), Value((g0_10492 + d_10494))}; invoke(t3568, NM(275), SITE(1830), t3569, uint32_t(5)); }); });
}
(void)({ const Value t3570 = p_10422; ({ Arr* t3571 = array(2); spread(t3571, b1_10476); spread(t3571, p2_10490); const Value t3571r = invoke(t3570, NM(327), SITE(1831), t3571->a, uint32_t(t3571->n)); keep(t3571); t3571r; }); });
if (truthy(bm_10478)) {
{
(void)({ const Value t3572 = p_10422; ({ Arr* t3573 = array(1); spread(t3573, f258(bm_10478, b1_10476, (c2_10486 * 0.5))); const Value t3573r = invoke(t3572, NM(276), SITE(1832), t3573->a, uint32_t(t3573->n)); keep(t3573); t3573r; }); });
(void)({ const Value t3574 = p_10422; ({ Arr* t3575 = array(2); spread(t3575, bm_10478); spread(t3575, ({ Value t3576 = bm_10478; f258(t3576, b0_10475, (c2_10486 * 0.5)); })); const Value t3575r = invoke(t3574, NM(327), SITE(1833), t3575->a, uint32_t(t3575->n)); keep(t3575); t3575r; }); });
}
}
(void)({ const Value t3577 = p_10422; ({ Arr* t3578 = array(1); spread(t3578, p3_10491); const Value t3578r = invoke(t3577, NM(276), SITE(1834), t3578->a, uint32_t(t3578->n)); keep(t3578); t3578r; }); });
if (one11_10484) {
(void)({ const Value t3579 = p_10422; ({ Arr* t3580 = array(2); spread(t3580, a0_10473); spread(t3580, p0_10488); const Value t3580r = invoke(t3579, NM(327), SITE(1835), t3580->a, uint32_t(t3580->n)); keep(t3580); t3580r; }); });
} else {
{
Value k_10501 = ({ Value t3581 = b0_10475; f258(t3581, a0_10473, c2_10486); }); Value h4_10502 = ({ Value t3582 = a0_10473; f258(t3582, b0_10475, c2_10486); });
(void)({ const Value t3583 = p_10422; ({ Arr* t3584 = array(2); spread(t3584, b0_10475); spread(t3584, k_10501); const Value t3584r = invoke(t3583, NM(327), SITE(1836), t3584->a, uint32_t(t3584->n)); keep(t3584); t3584r; }); });
(void)({ const Value t3585 = p_10422; ({ Arr* t3586 = array(1); spread(t3586, h4_10502); const Value t3586r = invoke(t3585, NM(276), SITE(1837), t3586->a, uint32_t(t3586->n)); keep(t3586); t3586r; }); });
(void)({ const Value t3587 = p_10422; ({ Arr* t3588 = array(2); spread(t3588, a0_10473); spread(t3588, p0_10488); const Value t3588r = invoke(t3587, NM(327), SITE(1838), t3588->a, uint32_t(t3588->n)); keep(t3588); t3588r; }); });
}
}
(void)({ const Value t3589 = p_10422; invoke(t3589, NM(277), SITE(1839), nullptr, uint32_t(0)); });
if ((less(lengthOf(L5_10435, SITE(1840)), Value(14.0), 2) || (Jmod(num(i_10471), 2.0) == 0.0))) {
{
(void)({ const Value t3590 = q2_10423; ({ Arr* t3591 = array(1); spread(t3591, f253(A3_10470, Value(0.15), Value(0.0))); const Value t3591r = invoke(t3590, NM(326), SITE(1841), t3591->a, uint32_t(t3591->n)); keep(t3591); t3591r; }); });
(void)({ const Value t3592 = q2_10423; ({ Arr* t3593 = array(1); spread(t3593, f253(A3_10470, Value(0.95), get(A3_10470, NM(245), SITE(1842)))); const Value t3593r = invoke(t3592, NM(276), SITE(1843), t3593->a, uint32_t(t3593->n)); keep(t3593); t3593r; }); });
}
}
return undefined;
}
// lineTo 23631
Value w265(const Call& c) { (void)c;   const Value o_10532 = c.fn->held_()[0]; const double c2_10527 = num(c.fn->held_()[1]); const double d_10528 = num(c.fn->held_()[2]);  Value x_10536 = c[0]; Value y_10537 = c[1]; 
return ({ const Value t3689 = o_10532; ({ Arr* t3690 = array(1); spread(t3690, f263(x_10536, y_10537, c2_10527, d_10528)); const Value t3690r = invoke(t3689, NM(276), SITE(1895), t3690->a, uint32_t(t3690->n)); keep(t3690); t3690r; }); });
}
// V5 37329
Value f376(Value a2_11238, Value b_11239, double s2_11235, double y_11236) { 
return glue({TX(89), Value((num(a2_11238) * s2_11235)), TX(1), Value((y_11236 + 2.4)), TX(481), Value(((less(b_11239, a2_11238, 1) ? 2.4 : (-2.4)) * s2_11235)), TX(482), Value(((num(b_11239) - (less(b_11239, a2_11238, 1) ? 2.4 : (-2.4))) * s2_11235)), TX(1), Value(y_11236), TX(483), Value(((less(b_11239, a2_11238, 1) ? 2.4 : (-2.4)) * s2_11235)), TX(484), Value(((less(b_11239, a2_11238, 1) ? 2.4 : (-2.4)) * s2_11235)), TX(485), Value(((num(b_11239) - 1.0) * s2_11235)), TX(1), Value((y_11236 + 14.0)), TX(69), Value((num(add(a2_11238, Value(1.0))) * s2_11235)), TX(1), Value((y_11236 + 14.0)), TX(91)});
}
// chemist 42596
Value f579(Value K2_12765, Value P15_12766) { Globals& G = *now_; 
const Value t8379 = K2_12765; needObject(t8379); Value L5_12767 = get(t8379, NM(207), SITE(5243)); Value stone3_12768 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_12769 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t8380 = P15_12766; ({ const Value t8381[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t8380, NM(476), SITE(5244), t8381, uint32_t(5)); }); });
(void)({ const Value t8382 = P15_12766; ({ const Value t8383[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_12768, Value(false)}; invoke(t8382, NM(476), SITE(5245), t8383, uint32_t(6)); }); });
(void)({ const Value t8384 = P15_12766; ({ const Value t8385[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_12769, Value(false)}; invoke(t8384, NM(476), SITE(5246), t8385, uint32_t(6)); }); });
(void)({ const Value t8386 = P15_12766; ({ const Value t8387[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t8386, NM(476), SITE(5247), t8387, uint32_t(5)); }); });
(void)({ const Value t8388 = P15_12766; ({ const Value t8389[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t8388, NM(562), SITE(5248), t8389, uint32_t(2)); }); });
for (Walk t8390(listed({Value((-3.1)), Value(3.1)})); t8390.next();) { Value x_12772 = t8390.now();
{
(void)({ const Value t8391 = P15_12766; ({ const Value t8392[] = {Value((num(x_12772) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_12769, Value(false)}; invoke(t8391, NM(476), SITE(5249), t8392, uint32_t(6)); }); });
(void)({ const Value t8393 = P15_12766; ({ const Value t8394[] = {Value((num(x_12772) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f580(0.4, K2_12765, L5_12767)}; invoke(t8393, NM(476), SITE(5250), t8394, uint32_t(5)); }); });
(void)({ const Value t8395 = P15_12766; ({ const Value t8396[] = {Value((num(x_12772) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_12769, Value(false)}; invoke(t8395, NM(476), SITE(5251), t8396, uint32_t(6)); }); });
(void)({ const Value t8397 = P15_12766; ({ const Value t8398[] = {Value((num(x_12772) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_12769, Value(false)}; invoke(t8397, NM(476), SITE(5252), t8398, uint32_t(6)); }); });
(void)({ const Value t8399 = P15_12766; ({ const Value t8400[] = {Value((num(x_12772) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_12769, Value(false)}; invoke(t8399, NM(476), SITE(5253), t8400, uint32_t(6)); }); });
}
}
(void)({ const Value t8401 = P15_12766; ({ const Value t8402[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_12769, Value(false)}; invoke(t8401, NM(476), SITE(5254), t8402, uint32_t(6)); }); });
(void)({ const Value t8403 = P15_12766; ({ const Value t8404[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t8403, NM(476), SITE(5255), t8404, uint32_t(5)); }); });
(void)({ const Value t8405 = P15_12766; ({ const Value t8406[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_12769, Value(false)}; invoke(t8405, NM(476), SITE(5256), t8406, uint32_t(6)); }); });
for (Walk t8407(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t8407.next();) { Value x_12773 = t8407.now();
{
(void)({ const Value t8408 = P15_12766; ({ const Value t8409[] = {Value((num(x_12773) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_12769, Value(false)}; invoke(t8408, NM(476), SITE(5257), t8409, uint32_t(6)); }); });
(void)({ const Value t8410 = P15_12766; ({ const Value t8411[] = {Value((num(x_12773) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f580((0.35 + (0.04 * num(x_12773))), K2_12765, L5_12767)}; invoke(t8410, NM(476), SITE(5258), t8411, uint32_t(5)); }); });
}
}
(void)({ const Value t8412 = P15_12766; ({ const Value t8413[] = {TX(564), Value(0.0), Value(5.72), Value(0.82), ({ const Value t8414 = K2_12765; ({ const Value t8415[] = {({ const Value t8416 = K2_12765; ({ const Value t8417[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L5_12767, NM(65), SITE(5259))}; invoke(t8416, NM(556), SITE(5260), t8417, uint32_t(3)); }); })}; invoke(t8414, NM(555), SITE(5261), t8415, uint32_t(1)); }); })}; invoke(t8412, NM(39), SITE(5262), t8413, uint32_t(5)); }); });
(void)({ const Value t8418 = P15_12766; ({ const Value t8419[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t8418, NM(133), SITE(5263), t8419, uint32_t(6)); }); });
(void)({ const Value t8420 = P15_12766; ({ const Value t8421[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_12768}; invoke(t8420, NM(562), SITE(5264), t8421, uint32_t(2)); }); });
(void)({ const Value t8422 = P15_12766; ({ const Value t8423[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t8422, NM(476), SITE(5265), t8423, uint32_t(5)); }); });
(void)({ const Value t8424 = P15_12766; ({ const Value t8425[] = {({ Arr* t8426 = array(2); t8426->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t8426, ({ const Value t8427 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t8428[] = {Value(function(w581, "", 1, {}, 2))}; invoke(t8427, NM(16), SITE(5266), t8428, uint32_t(1)); }); })); Value{t8426}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_12766, NM(302), SITE(5267))))))}; invoke(t8424, NM(210), SITE(5268), t8425, uint32_t(3)); }); });
for (Walk t8429(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t8429.next();) { Value x_12776 = t8429.now();
{
(void)({ const Value t8430 = P15_12766; ({ const Value t8431[] = {x_12776, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t8430, NM(349), SITE(5269), t8431, uint32_t(5)); }); });
(void)({ const Value t8432 = P15_12766; ({ const Value t8433[] = {add(x_12776, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t8432, NM(349), SITE(5270), t8433, uint32_t(5)); }); });
}
}
(void)({ const Value t8434 = P15_12766; ({ const Value t8435[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t8434, NM(476), SITE(5271), t8435, uint32_t(6)); }); });
(void)({ const Value t8436 = P15_12766; ({ const Value t8437[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_1335}; invoke(t8436, NM(476), SITE(5272), t8437, uint32_t(5)); }); });
(void)({ const Value t8438 = P15_12766; ({ const Value t8439[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t8438, NM(476), SITE(5273), t8439, uint32_t(5)); }); });
(void)({ const Value t8440 = P15_12766; ({ const Value t8441[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t8440, NM(476), SITE(5274), t8441, uint32_t(6)); }); });
(void)({ const Value t8442 = P15_12766; ({ const Value t8443[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t8442, NM(562), SITE(5275), t8443, uint32_t(2)); }); });
return undefined;
}
// heartIn 46602
Value f644(Value K2_13313, Value t_13314) { Globals& G = *now_; 
for (Walk t9740(({ const Value t9741[] = {get(K2_13313, NM(500), SITE(6046)), t_13314}; call(G.heartsOf_1422, undefined, t9741, uint32_t(2)); })); t9740.next();) { Value q2_13315 = t9740.now();
{
double m3_13316 = ({ Value t9743 = get(K2_13313, NM(116), SITE(6047)); (num(t9743) / num(({ Value t9742 = get(q2_13315, NM(493), SITE(6048)); add(t9742, get(K2_13313, NM(587), SITE(6049))); }))); }); Value x_13317 = ({ const Value t9744 = K2_13313; ({ const Value t9745[] = {get(q2_13315, NM(103), SITE(6050)), get(q2_13315, NM(493), SITE(6051))}; invoke(t9744, NM(592), SITE(6052), t9745, uint32_t(2)); }); }); double w_13318 = ((num(get(({ Value t9746 = G.CHURCH_1226; element(t9746, get(q2_13315, NM(83), SITE(6053))); }), NM(4), SITE(6054))) / 2.0) * m3_13316);
if ((({ double t9747 = (num(x_13317) - w_13318); less(Value(t9747), add(get(K2_13313, NM(595), SITE(6055)), Value(40.0)), 0); }) && ({ Value t9748 = add(x_13317, Value(w_13318)); less(t9748, Value(((num(get(get(K2_13313, NM(476), SITE(6056)), NM(7), SITE(6057))) - 40.0) - (24.0 * m3_13316))), 1); }))) {
(void)f645(K2_13313, q2_13315, made(SHAPE(92), {x_13317, add(({ const Value t9749 = K2_13313; ({ const Value t9750[] = {({ const Value t9751 = get(K2_13313, NM(104), SITE(6058)); ({ const Value t9752[] = {Value((num(get(q2_13315, NM(103), SITE(6059))) - 10.0)), get(q2_13315, NM(493), SITE(6060))}; invoke(t9751, NM(81), SITE(6061), t9752, uint32_t(2)); }); }), get(q2_13315, NM(493), SITE(6062))}; invoke(t9749, NM(593), SITE(6063), t9750, uint32_t(2)); }); }), Value(1.0)), Value(m3_13316)}));
}
}
}
return undefined;
}
// r4 46652
Value f649(Value n3_13365, Value sd_13338, Box* g_13342, Box* e_13352) { Globals& G = *now_; 
return ({ const Value t9826[] = {sd_13338, add(Value(1745.0), n3_13365), ({ double t9827 = (num(g_13342->v) * 9.0); add(Value(t9827), e_13352->v); })}; call(G.hash_268, undefined, t9826, uint32_t(3)); });
}
Value w649(const Call& c) { (void)c; const Value sd_13338 = c.fn->held_()[0]; Box* g_13342 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_13352 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f649(c[0], sd_13338, g_13342, e_13352)); }
// hard 48488
Value w662(const Call& c) { (void)c;   const Value F6_13375 = c.fn->held_()[0]; const Value d_13370 = c.fn->held_()[1]; Box* x_13379 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* side8_13381 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13378 = num(c.fn->held_()[4]); Box* over25_13382 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13376 = c.fn->held_()[6]; Box* psi_13380 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13371 = c.fn->held_()[8]; const Value turn8_13372 = c.fn->held_()[9]; const Value calm2_13377 = c.fn->held_()[10];   
(void)f660(get(F6_13375, NM(617), SITE(6145)), d_13370, x_13379);
(void)({ double t9902 = ({ Value t9901 = f659(1.0, 1.45, d_13370); (num(t9901) * num(get(F6_13375, NM(319), SITE(6146)))); }); f657(t9902, f659(0.8, 1.5, d_13370), 0.0, F6_13375, side8_13381, d_13370, x_13379, stop2_13378, over25_13382, arcs_13376, psi_13380, L5_13371, turn8_13372, calm2_13377); });
(void)f660(get(F6_13375, NM(359), SITE(6147)), d_13370, x_13379);
return undefined;
}
// function 48549
Value w743(const Call& c) { (void)c;     Value __13859 = c[0]; Value i_13860 = c[1]; 
return i_13860;
}
// tops2 49042
Value f790(Value a2_13979, Value b_13980, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { 
Value out10_13981 = Value(array());
Value c2_13982 = f783(a2_13979, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466);
{ double n3_13983 = 0.0;
for (; truthy(({ const bool t10903 = (n3_13983 < 9.0); !t10903 ? Value(t10903) : c2_13982; })); (n3_13983 = (n3_13983 + 1.0))) {
{
Value l_13984 = get(c2_13982, NM(728), SITE(6836));
{ double i_13985 = 0.0;
for (; ({ double t10905 = i_13985; less(Value(t10905), lengthOf(l_13984, SITE(6837)), 0); }); (i_13985 = (i_13985 + 1.0))) {
{
Value x02_13986 = ({ Value t10906 = get(c2_13982, NM(486), SITE(6838)); add(t10906, get(element(l_13984, i_13985), NM(7), SITE(6839))); }); Value x12_13987 = (({ double t10908 = (i_13985 + 1.0); less(Value(t10908), lengthOf(l_13984, SITE(6843)), 0); }) ? ({ Value t10907 = get(c2_13982, NM(486), SITE(6840)); add(t10907, get(element(l_13984, (i_13985 + 1.0)), NM(7), SITE(6841))); }) : get(c2_13982, NM(101), SITE(6842)));
if ((less(x12_13987, a2_13979, 2) || less(x02_13986, b_13980, 3))) {
continue;
}
Value made6_13988 = ({ const Value t10909 = get(element(l_13984, i_13985), NM(93), SITE(6844)); truthy(t10909) ? t10909 : (equal(get(element(l_13984, i_13985), NM(91), SITE(6845)), TX(641)) ? TX(641) : TX(43)); }); Value q2_13989 = ({ const Value t10910 = out10_13981; ({ const Value t10911[] = {Value((-1.0))}; invoke(t10910, NM(81), SITE(6846), t10911, uint32_t(1)); }); });
if (truthy(({ const Value t10913 = ({ const Value t10912 = q2_13989; !truthy(t10912) ? t10912 : Value(equal(get(q2_13989, NM(93), SITE(6847)), made6_13988)); }); !truthy(t10913) ? t10913 : Value(!equal(made6_13988, TX(46))); }))) {
(void)({ const Value t10914 = x12_13987; set(q2_13989, NM(129), t10914, SITE(6848)); t10914; });
} else {
(void)({ const Value t10915 = out10_13981; ({ const Value t10916[] = {made(SHAPE(123), {x02_13986, x12_13987, made6_13988, get(element(l_13984, i_13985), NM(91), SITE(6849)), get(element(l_13984, i_13985), NM(92), SITE(6850))})}; invoke(t10915, NM(2), SITE(6851), t10916, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_13982, NM(101), SITE(6852)), b_13980, 3)) {
break;
}
(void)(c2_13982 = f783(add(get(c2_13982, NM(101), SITE(6853)), Value(1.0)), here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466));
}
} }
return out10_13981;
}
Value w790(const Call& c) { (void)c; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f790(c[0], c[1], find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); }
// disc2 49619
Value f843(Value R6_14327, Value col_14328, Value c2_14310, Value x_14313, Value r4_14314) { Globals& G = *now_; 
(void)({ const Value t11451 = col_14328; set(c2_14310, NM(27), t11451, SITE(7252)); t11451; });
(void)({ const Value t11452 = c2_14310; invoke(t11452, NM(119), SITE(7253), nullptr, uint32_t(0)); });
(void)({ const Value t11453 = c2_14310; ({ const Value t11454[] = {x_14313, r4_14314, R6_14327, Value(0.0), Value(G.TAU13_1534)}; invoke(t11453, NM(275), SITE(7254), t11454, uint32_t(5)); }); });
(void)({ const Value t11455 = c2_14310; invoke(t11455, NM(204), SITE(7255), nullptr, uint32_t(0)); });
return undefined;
}
// function 50446
Value w875(const Call& c) { (void)c;     Value p_14630 = c[0]; Value n3_14631 = c[1]; 
return add(p_14630, n3_14631);
}
// manners 50985
Value f879(Value land2_14671) { Globals& G = *now_; 
Value T6_14672 = get(land2_14671, NM(827), SITE(7964)); Value D11_14673 = ({ const Value t12305 = ({ Value t12304 = G.PLACES2_1633; element(t12304, get(T6_14672, NM(828), SITE(7965))); }); truthy(t12305) ? t12305 : get(G.PLACES2_1633, NM(799), SITE(7966)); }); Value out10_14674 = ({ Obj* t12306 = object(2); copyInto(t12306, D11_14673); copyInto(t12306, T6_14672); Value{t12306}; });
for (Walk t12307(listed({TX(751), TX(752), TX(753), TX(754), TX(755), TX(756)})); t12307.next();) { Value k_14675 = t12307.now();
if (truthy(({ const Value t12308 = element(D11_14673, k_14675); !truthy(t12308) ? t12308 : Value(!equal(element(T6_14672, k_14675), null)); }))) {
(void)({ const Value t12310 = ({ Obj* t12309 = object(2); copyInto(t12309, element(D11_14673, k_14675)); copyInto(t12309, element(T6_14672, k_14675)); Value{t12309}; }); put(out10_14674, k_14675, t12310); t12310; });
}
}
if (truthy(({ const Value t12311 = get(out10_14674, NM(829), SITE(7967)); !truthy(t12311) ? t12311 : get(out10_14674, NM(830), SITE(7968)); }))) {
{
Value C7_14676 = get(out10_14674, NM(830), SITE(7969)); Value mix40_14677 = Value(object());
for (Keys t12312(get(out10_14674, NM(829), SITE(7970))); t12312.next();) { Value k_14678 = t12312.now();
{
Value l_14679 = ({ const Value t12313 = element(get(out10_14674, NM(829), SITE(7971)), k_14678); ({ const Value t12314[] = {Value(function(w880, "", 1, {}, 2))}; invoke(t12313, NM(70), SITE(7972), t12314, uint32_t(1)); }); }); Value all6_14680 = ({ const Value t12315 = l_14679; ({ const Value t12316[] = {Value(function(w881, "", 2, {}, 2)), Value(0.0)}; invoke(t12315, NM(132), SITE(7973), t12316, uint32_t(2)); }); }); Value q2_14681 = (equal(k_14678, TX(622)) ? get(C7_14676, NM(699), SITE(7974)) : (equal(k_14678, TX(492)) ? Value((num(get(C7_14676, NM(87), SITE(7975))) * 0.5)) : get(C7_14676, NM(87), SITE(7976))));
(void)({ const Value t12319 = ({ Arr* t12317 = array(2); spread(t12317, l_14679); t12317->push(listed({TX(757), Value(({ double t12318 = (num(all6_14680) * num(q2_14681)); (t12318 / (1.0 - num(q2_14681))); })), Value((equal(k_14678, TX(622)) ? 0.82 : 0.93))})); Value{t12317}; }); put(mix40_14677, k_14678, t12319); t12319; });
}
}
(void)({ const Value t12320 = mix40_14677; set(out10_14674, NM(829), t12320, SITE(7977)); t12320; });
}
}
if (!truthy(get(land2_14671, NM(735), SITE(7978)))) {
{
(void)({ const Value t12322 = ({ const Value t12321 = get(T6_14672, NM(831), SITE(7979)); truthy(t12321) ? t12321 : null; }); set(out10_14674, NM(831), t12322, SITE(7980)); t12322; });
(void)({ const Value t12323 = null; set(out10_14674, NM(832), t12323, SITE(7981)); t12323; });
}
}
return out10_14674;
}
// wide4 55675
double f914(Value p_14952, Value side8_14949, Value row9_14871, double SP_14875) { 
return (({ Value t13012 = (less(side8_14949, Value(0.0), 0) ? get(p_14952, NM(117), SITE(8512)) : get(p_14952, NM(61), SITE(8513))); (num(t13012) / num(get(row9_14871, NM(557), SITE(8514)))); }) * SP_14875);
}
// hose 57438
Value w997(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value c2_15324 = c.fn->held_()[3]; const Value w_15325 = c.fn->held_()[4]; const Value time_15334 = c.fn->held_()[5]; const Value line10_15328 = c.fn->held_()[6];   
(void)({ Value t14015 = listed({listed({Value((num(x_15335) - 0.4)), Value(0.02)}), listed({Value((num(x_15335) - 0.2)), Value((num(y_15336) - 0.4))}), listed({x_15335, y_15336}), listed({add(x_15335, Value(0.1)), add(y_15336, Value(0.04))})}); f964(t14015, 0.035, ({ const Value t14014[] = {TX(831)}; call(tint4_15327, undefined, t14014, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14017 = ({ const Value t14016[] = {TX(805)}; call(tint4_15327, undefined, t14016, uint32_t(1)); }); set(c2_15324, NM(289), t14017, SITE(9119)); t14017; });
(void)({ const Value t14019 = ({ const Value t14018[] = {Value(0.02), Value((0.9 * num(w_15325)))}; call(G.max3_1845, undefined, t14018, uint32_t(2)); }); set(c2_15324, NM(290), t14019, SITE(9120)); t14019; });
(void)({ const Value t14020 = c2_15324; invoke(t14020, NM(119), SITE(9121), nullptr, uint32_t(0)); });
{ double i_15370 = 0.0;
for (; (i_15370 < 6.0); (i_15370 = (i_15370 + 1.0))) {
{
Value u_15371 = f417(time_15334, 2.2, i_15370, Value(6.0), undefined); Value X_15372 = ({ Value t14022 = add(x_15335, Value(0.12)); add(t14022, Value((num(u_15371) * 1.3))); }); double Y_15373 = ({ Value t14024 = ({ Value t14023 = add(y_15336, Value(0.05)); add(t14023, Value((num(u_15371) * 0.25))); }); (num(t14024) - ((num(u_15371) * num(u_15371)) * 0.8)); });
(void)({ const Value t14025 = c2_15324; ({ const Value t14026[] = {X_15372, Value(Y_15373)}; invoke(t14025, NM(326), SITE(9122), t14026, uint32_t(2)); }); });
(void)({ const Value t14027 = c2_15324; ({ const Value t14028[] = {add(X_15372, Value(0.1)), Value((Y_15373 - 0.02))}; invoke(t14027, NM(276), SITE(9123), t14028, uint32_t(2)); }); });
}
} }
(void)({ const Value t14029 = c2_15324; invoke(t14029, NM(291), SITE(9124), nullptr, uint32_t(0)); });
return undefined;
}
// jack 57538
Value w1023(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ Value t14123 = listed({listed({x_15335, y_15336}), listed({add(x_15335, Value(0.3)), Value(0.1)})}); f964(t14123, 0.03, ({ const Value t14122[] = {TX(859)}; call(tint4_15327, undefined, t14122, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// monkey 59709
Value f1121(Value c2_15986_p, Value x_15987, Value y_15988, Value m0_15989, Value o_15990, Value q2_15991, double walks2_15992) { Globals& G = *now_; Box* c2_15986 = box(c2_15986_p); 
Value K2_15993 = f1113(c2_15986->v, x_15987, y_15988, m0_15989, o_15990); const Value t16705 = K2_15993; needObject(t16705); Value id_15994 = get(t16705, NM(80), SITE(10613)); Value T6_15995 = get(t16705, NM(790), SITE(10614)); Value base11_15996 = get(t16705, NM(481), SITE(10615)); Value far8_15997 = get(t16705, NM(57), SITE(10616)); Value near15_15998 = get(t16705, NM(450), SITE(10617)); Value fine2_15999 = get(t16705, NM(285), SITE(10618)); Value close3_16000 = get(t16705, NM(1049), SITE(10619)); Value al_16001 = get(t16705, NM(265), SITE(10620)); Value eat_16002 = get(t16705, NM(990), SITE(10621)); Value red_16003 = ({ const Value t16706 = K2_15993; ({ const Value t16707[] = {get(q2_15991, NM(284), SITE(10622))}; invoke(t16706, NM(193), SITE(10623), t16707, uint32_t(1)); }); }); Value skin4_16004 = (truthy(get(q2_15991, NM(1006), SITE(10624))) ? red_16003 : ({ const Value t16708[] = {red_16003, base11_15996, Value(0.12)}; call(G.blend3_1878, undefined, t16708, uint32_t(3)); })); Value hand7_16005 = (truthy(get(q2_15991, NM(1006), SITE(10625))) ? ({ const Value t16709[] = {({ const Value t16710[] = {base11_15996, TX(1022), Value(0.45)}; call(G.blend3_1878, undefined, t16710, uint32_t(3)); }), red_16003, Value(0.3)}; call(G.blend3_1878, undefined, t16709, uint32_t(3)); }) : ({ const Value t16711[] = {red_16003, TX(1023), Value(0.35)}; call(G.blend3_1878, undefined, t16711, uint32_t(3)); })); Value B14_16006 = get(q2_15991, NM(1053), SITE(10626));
(void)({ const Value t16712[] = {q2_15991}; call(G.ready_1935, undefined, t16712, uint32_t(1)); });
Value look7_16007 = (truthy(({ const Value t16715 = get(K2_15993, NM(989), SITE(10628)); truthy(t16715) ? t16715 : Value((less(eat_16002, Value(0.2), 1) && !truthy(get(o_15990, NM(256), SITE(10629))))); })) ? Value(0.0) : ({ const Value t16714 = get(o_15990, NM(256), SITE(10627)); !t16714.none() ? t16714 : ({ const Value t16713[] = {T6_15995, id_15994, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1903, undefined, t16713, uint32_t(8)); }); })); Value itch_16008 = (truthy(({ const Value t16717 = get(K2_15993, NM(989), SITE(10630)); truthy(t16717) ? t16717 : eat_16002; })) ? Value(0.0) : ({ const Value t16716[] = {T6_15995, id_15994, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1903, undefined, t16716, uint32_t(8)); }));
double ph_16009 = (truthy(walks2_15992) ? ({ Value t16719 = ({ const Value t16718 = get(o_15990, NM(496), SITE(10631)); truthy(t16718) ? t16718 : Value(0.0); }); (num(t16719) / G.TAU18_1915); }) : 0.0); Value going2_16010 = ({ const double t16721 = walks2_15992; !truthy(t16721) ? Value(t16721) : Value(({ Value t16720 = get(o_15990, NM(496), SITE(10632)); !equal(t16720, ({ 0.0; undefined; })); })); }); double bob_16011 = (truthy(going2_16010) ? (0.009 * num(({ const Value t16722[] = {Value(((ph_16009 * G.TAU18_1915) * 2.0))}; call(G.sin5_1916, undefined, t16722, uint32_t(1)); }))) : 0.0); Value legs_16012 = Value(array()); Value arms_16013 = Value(array()); Value paws_16014 = Value(array());
Box* N8_16015 = box(undefined); Value turn8_16016 = undefined;
if (truthy(walks2_15992)) {
{
Value e_16026 = eat_16002;
(void)(N8_16015->v = listed({({ const Value t16723[] = {Value(0.258), Value(0.3), e_16026}; call(G.mix3_265, undefined, t16723, uint32_t(3)); }), add(({ const Value t16724[] = {Value(0.4), Value(0.235), e_16026}; call(G.mix3_265, undefined, t16724, uint32_t(3)); }), Value((bob_16011 * 0.6)))}));
(void)(turn8_16016 = Value(((-0.1) - (0.75 * num(e_16026)))));
for (Walk t16725(listed({Value(1.0), Value(0.0)})); t16725.next();) { Value f3_16027 = t16725.now();
{

Value h4_16029 = f1122((truthy(f3_16027) ? 0.5 : 0.0), 0.125, 0.055, going2_16010, f3_16027, ph_16009); Value a2_16030 = f1122((truthy(f3_16027) ? 0.75 : 0.25), 0.125, 0.05, going2_16010, f3_16027, ph_16009); Value H7_16031 = listed({Value(((-0.215) + (truthy(f3_16027) ? 0.025 : 0.0))), Value((0.355 + bob_16011))}); Value A4_16032 = listed({Value((0.195 + (truthy(f3_16027) ? 0.025 : 0.0))), Value(((0.37 + bob_16011) - (num(e_16026) * 0.05)))}); Value F6_16033 = listed({Value((num(({ Value t16726 = element(H7_16031, 0.0); add(t16726, element(h4_16029, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_16029, 1.0))}); Value W9_16034 = listed({add(({ Value t16727 = element(A4_16032, 0.0); add(t16727, element(a2_16030, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_16030, 1.0))}); Value kn_16035 = ({ const Value t16728[] = {element(H7_16031, 0.0), element(H7_16031, 1.0), element(F6_16033, 0.0), element(F6_16033, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1896, undefined, t16728, uint32_t(7)); }); Value el2_16036 = ({ const Value t16729[] = {element(A4_16032, 0.0), element(A4_16032, 1.0), element(W9_16034, 0.0), element(W9_16034, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1896, undefined, t16729, uint32_t(7)); }); double lift6_16037 = (num(element(h4_16029, 1.0)) * 1.6); double l2_16038 = (num(element(a2_16030, 1.0)) * 1.4);
(void)({ const Value t16734 = listed({listed({listed({H7_16031, listed({({ const Value t16730[] = {element(H7_16031, 0.0), element(kn_16035, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16730, uint32_t(3)); }), ({ const Value t16731[] = {element(H7_16031, 1.0), element(kn_16035, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16731, uint32_t(3)); })}), kn_16035, listed({({ const Value t16732[] = {element(kn_16035, 0.0), element(F6_16033, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t16732, uint32_t(3)); }), ({ const Value t16733[] = {element(kn_16035, 1.0), element(F6_16033, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16733, uint32_t(3)); })}), F6_16033}), listed({Value((0.076 * num(B14_16006))), Value((0.062 * num(B14_16006))), Value((0.044 * num(B14_16006))), Value((0.032 * num(B14_16006))), Value((0.019 * num(B14_16006)))})})}); put(legs_16012, f3_16027, t16734); t16734; });
(void)({ const Value t16739 = listed({listed({listed({listed({Value((num(element(A4_16032, 0.0)) - 0.01)), add(element(A4_16032, 1.0), Value(0.02))}), listed({({ const Value t16735[] = {element(A4_16032, 0.0), element(el2_16036, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16735, uint32_t(3)); }), ({ const Value t16736[] = {element(A4_16032, 1.0), element(el2_16036, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16736, uint32_t(3)); })}), el2_16036, listed({({ const Value t16737[] = {element(el2_16036, 0.0), element(W9_16034, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16737, uint32_t(3)); }), ({ const Value t16738[] = {element(el2_16036, 1.0), element(W9_16034, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16738, uint32_t(3)); })}), W9_16034}), listed({Value((0.06 * num(B14_16006))), Value((0.046 * num(B14_16006))), Value((0.036 * num(B14_16006))), Value((0.029 * num(B14_16006))), Value((0.017 * num(B14_16006)))})})}); put(arms_16013, f3_16027, t16739); t16739; });
(void)({ const Value t16743 = listed({listed({listed({Value((num(element(F6_16033, 0.0)) - 0.024)), Value((num(element(F6_16033, 1.0)) - 0.024))}), listed({add(element(F6_16033, 0.0), Value(0.02)), Value(((num(element(F6_16033, 1.0)) - 0.024) - (lift6_16037 * 0.2)))}), listed({add(element(F6_16033, 0.0), Value(0.072)), ({ const Value t16740[] = {Value(0.011), Value(((num(element(F6_16033, 1.0)) - 0.031) - lift6_16037))}; call(G.max5_1918, undefined, t16740, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_16034, 0.0)) - 0.008)), Value((num(element(W9_16034, 1.0)) - 0.012))}), listed({add(element(W9_16034, 0.0), Value(0.024)), ({ const Value t16741[] = {Value(0.012), Value((num(element(W9_16034, 1.0)) - 0.02))}; call(G.max5_1918, undefined, t16741, uint32_t(2)); })}), listed({add(element(W9_16034, 0.0), Value(0.056)), ({ const Value t16742[] = {Value(0.01), Value(((num(element(W9_16034, 1.0)) - 0.025) - l2_16038))}; call(G.max5_1918, undefined, t16742, uint32_t(2)); })})})}); put(paws_16014, f3_16027, t16743); t16743; });
}
}
}
} else {
{
(void)(N8_16015->v = listed({Value(0.03), Value((0.438 + (truthy(near15_15998) ? (0.004 * num(({ const Value t16744[] = {add(Value((num(T6_15995) * 1.7)), id_15994)}; call(G.sin5_1916, undefined, t16744, uint32_t(1)); }))) : 0.0)))}));
(void)(turn8_16016 = Value(((-0.12) * num(eat_16002))));
double s2_16046 = (truthy(eat_16002) ? (num(eat_16002) * num(({ const Value t16745[] = {({ const Value t16746[] = {add(Value((num(T6_15995) * 1.25)), id_15994)}; call(G.sin5_1916, undefined, t16746, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t16745, uint32_t(3)); }))) : 0.0);
for (Walk t16747(listed({Value(1.0), Value(0.0)})); t16747.next();) { Value f3_16047 = t16747.now();
{
double d_16048 = (truthy(f3_16047) ? 0.045 : 0.0); Value H7_16049 = listed({Value(((-0.09) + d_16048)), Value(0.105)}); Value kn_16050 = listed({Value((0.13 + d_16048)), Value((0.262 + (truthy(f3_16047) ? 0.012 : 0.0)))}); Value F6_16051 = listed({Value((0.088 + d_16048)), Value(0.045)}); Value A4_16052 = listed({Value((0.022 + (d_16048 * 0.6))), Value(0.375)});
Value W9_16053 = listed({Value((0.165 + d_16048)), Value((0.292 + (truthy(f3_16047) ? 0.012 : 0.0)))}); Value tip2_16054 = listed({Value((0.206 + d_16048)), Value(0.246)});
if (!truthy(f3_16047)) {
{
Value to2_16056 = (truthy(eat_16002) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_16057 = (truthy(eat_16002) ? Value(s2_16046) : itch_16008);
(void)(W9_16053 = listed({({ const Value t16748[] = {element(W9_16053, 0.0), element(to2_16056, 0.0), k_16057}; call(G.mix3_265, undefined, t16748, uint32_t(3)); }), ({ Value t16751 = ({ const Value t16749[] = {element(W9_16053, 1.0), element(to2_16056, 1.0), k_16057}; call(G.mix3_265, undefined, t16749, uint32_t(3)); }); add(t16751, Value((truthy(itch_16008) ? ((0.014 * num(({ const Value t16750[] = {Value((num(T6_15995) * 34.0))}; call(G.sin5_1916, undefined, t16750, uint32_t(1)); }))) * num(itch_16008)) : 0.0))); })}));
(void)(tip2_16054 = listed({({ const Value t16752[] = {element(tip2_16054, 0.0), ({ Value t16753 = element(to2_16056, 0.0); add(t16753, Value((truthy(eat_16002) ? 0.042 : 0.012))); }), k_16057}; call(G.mix3_265, undefined, t16752, uint32_t(3)); }), ({ Value t16757 = ({ const Value t16754[] = {element(tip2_16054, 1.0), ({ Value t16755 = element(to2_16056, 1.0); add(t16755, Value((truthy(eat_16002) ? 0.016 : 0.04))); }), k_16057}; call(G.mix3_265, undefined, t16754, uint32_t(3)); }); add(t16757, Value((truthy(itch_16008) ? ((0.018 * num(({ const Value t16756[] = {Value((num(T6_15995) * 34.0))}; call(G.sin5_1916, undefined, t16756, uint32_t(1)); }))) * num(itch_16008)) : 0.0))); })}));
}
}
Value el2_16055 = ({ const Value t16758[] = {element(A4_16052, 0.0), element(A4_16052, 1.0), element(W9_16053, 0.0), element(W9_16053, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1896, undefined, t16758, uint32_t(7)); });
(void)({ const Value t16763 = listed({listed({listed({H7_16049, listed({({ const Value t16759[] = {element(H7_16049, 0.0), element(kn_16050, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16759, uint32_t(3)); }), ({ const Value t16760[] = {element(H7_16049, 1.0), element(kn_16050, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16760, uint32_t(3)); })}), kn_16050}), listed({Value((0.085 * num(B14_16006))), Value((0.07 * num(B14_16006))), Value((0.044 * num(B14_16006)))})}), listed({listed({listed({Value((num(element(kn_16050, 0.0)) - 0.02)), add(element(kn_16050, 1.0), Value(0.008))}), listed({add(element(kn_16050, 0.0), Value(0.004)), Value((num(element(kn_16050, 1.0)) - 0.03))}), listed({add(({ const Value t16761[] = {element(kn_16050, 0.0), element(F6_16051, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16761, uint32_t(3)); }), Value(0.006)), ({ const Value t16762[] = {element(kn_16050, 1.0), element(F6_16051, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16762, uint32_t(3)); })}), F6_16051}), listed({Value((0.03 * num(B14_16006))), Value((0.042 * num(B14_16006))), Value((0.034 * num(B14_16006))), Value((0.02 * num(B14_16006)))})})}); put(legs_16012, f3_16047, t16763); t16763; });
(void)({ const Value t16768 = listed({listed({listed({A4_16052, listed({({ const Value t16764[] = {element(A4_16052, 0.0), element(el2_16055, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16764, uint32_t(3)); }), ({ const Value t16765[] = {element(A4_16052, 1.0), element(el2_16055, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16765, uint32_t(3)); })}), el2_16055, listed({({ const Value t16766[] = {element(el2_16055, 0.0), element(W9_16053, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16766, uint32_t(3)); }), ({ const Value t16767[] = {element(el2_16055, 1.0), element(W9_16053, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16767, uint32_t(3)); })}), W9_16053}), listed({Value((0.054 * num(B14_16006))), Value((0.046 * num(B14_16006))), Value((0.038 * num(B14_16006))), Value((0.031 * num(B14_16006))), Value((0.017 * num(B14_16006)))})})}); put(arms_16013, f3_16047, t16768); t16768; });
(void)({ const Value t16771 = listed({listed({listed({Value((num(element(F6_16051, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_16051, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_16051, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_16053, listed({({ const Value t16769[] = {element(W9_16053, 0.0), element(tip2_16054, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16769, uint32_t(3)); }), add(({ const Value t16770[] = {element(W9_16053, 1.0), element(tip2_16054, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16770, uint32_t(3)); }), Value(0.006))}), tip2_16054})}); put(paws_16014, f3_16047, t16771); t16771; });
}
}
}
}

if (truthy(({ const Value t16772 = fine2_15999; truthy(t16772) ? t16772 : get(q2_15991, NM(394), SITE(10633)); }))) {
{
(void)({ const Value t16773 = c2_15986->v; invoke(t16773, NM(119), SITE(10634), nullptr, uint32_t(0)); });
double s2_16062 = (0.05 * num(({ const Value t16774[] = {add(Value((num(({ const Value t16775 = get(o_15990, NM(983), SITE(10635)); truthy(t16775) ? t16775 : T6_15995; })) * 1.1)), id_15994)}; call(G.sin5_1916, undefined, t16774, uint32_t(1)); })));
if (!truthy(get(q2_15991, NM(394), SITE(10636)))) {
{
if (truthy(walks2_15992)) {
(void)({ Value t16776 = c2_15986->v; Value t16777 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_16062 * 0.3)))})}); f1060(t16776, t16777, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t16778 = c2_15986->v; Value t16779 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f1060(t16778, t16779, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_15992)) {
(void)({ Value t16780 = c2_15986->v; Value t16781 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_16062)), Value(0.69)}), listed({Value(((-0.44) + (s2_16062 * 1.6))), Value(0.765)})}); f1060(t16780, t16781, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t16782 = c2_15986->v; Value t16783 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_16062 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_16062))})}); f1060(t16782, t16783, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t16784 = K2_15993; invoke(t16784, NM(48), SITE(10637), nullptr, uint32_t(0)); });
(void)({ const Value t16785 = K2_15993; ({ const Value t16786[] = {(truthy(get(q2_15991, NM(1006), SITE(10638))) ? base11_15996 : ({ const Value t16787[] = {base11_15996, TX(911), Value(0.12)}; call(G.blend3_1878, undefined, t16787, uint32_t(3)); }))}; invoke(t16785, NM(204), SITE(10639), t16786, uint32_t(1)); }); });
}
}
(void)({ const Value t16788 = c2_15986->v; invoke(t16788, NM(119), SITE(10640), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16012, 1.0), c2_15986);
(void)f1123(element(arms_16013, 1.0), c2_15986);
(void)({ const Value t16789 = K2_15993; invoke(t16789, NM(48), SITE(10641), nullptr, uint32_t(0)); });
(void)({ const Value t16790 = K2_15993; ({ const Value t16791[] = {far8_15997}; invoke(t16790, NM(204), SITE(10642), t16791, uint32_t(1)); }); });
if (truthy(fine2_15999)) {
(void)f1124(1.0, c2_15986, paws_16014, K2_15993, hand7_16005);
}

Value body3_16020 = (truthy(walks2_15992) ? get(q2_15991, NM(997), SITE(10643)) : get(q2_15991, NM(846), SITE(10644)));
if (truthy(fine2_15999)) {
{
(void)({ Value t16793 = c2_15986->v; ({ const double t16792 = (num(al_16001) * num(get(K2_15993, NM(452), SITE(10645)))); set(t16793, NM(30), Value(t16792), SITE(10646)); t16792; }); });
(void)({ Value t16795 = c2_15986->v; ({ const Value t16794 = get(K2_15993, NM(49), SITE(10647)); set(t16795, NM(289), t16794, SITE(10648)); t16794; }); });
(void)({ Value t16797 = c2_15986->v; ({ const double t16796 = (num(get(K2_15993, NM(1048), SITE(10649))) * 2.0); set(t16797, NM(290), Value(t16796), SITE(10650)); t16796; }); });
if (truthy(bob_16011)) {
(void)({ const Value t16798 = c2_15986->v; ({ const Value t16799[] = {Value(0.0), Value(bob_16011)}; invoke(t16798, NM(187), SITE(10651), t16799, uint32_t(2)); }); });
}
(void)({ const Value t16800 = c2_15986->v; ({ const Value t16801[] = {body3_16020}; invoke(t16800, NM(291), SITE(10652), t16801, uint32_t(1)); }); });
if (truthy(bob_16011)) {
(void)({ const Value t16802 = c2_15986->v; ({ const Value t16803[] = {Value(0.0), Value((-bob_16011))}; invoke(t16802, NM(187), SITE(10653), t16803, uint32_t(2)); }); });
}
(void)({ const Value t16804 = al_16001; set(c2_15986->v, NM(30), t16804, SITE(10654)); t16804; });
(void)({ const Value t16805 = c2_15986->v; invoke(t16805, NM(119), SITE(10655), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16012, 0.0), c2_15986);
if (truthy(walks2_15992)) {
(void)f1123(element(arms_16013, 0.0), c2_15986);
}
(void)({ const Value t16806 = K2_15993; invoke(t16806, NM(48), SITE(10656), nullptr, uint32_t(0)); });
(void)f1125(c2_15986, walks2_15992, bob_16011, eat_16002, N8_16015, B14_16006);
(void)({ const Value t16807 = K2_15993; invoke(t16807, NM(48), SITE(10657), nullptr, uint32_t(0)); });
}
}
Box* A3_16021 = box(al_16001);

if (truthy(bob_16011)) {
(void)({ const Value t16808 = c2_15986->v; ({ const Value t16809[] = {Value(0.0), Value(bob_16011)}; invoke(t16808, NM(187), SITE(10658), t16809, uint32_t(2)); }); });
}
(void)({ Value t16810 = add(TX(74), Value(walks2_15992)); Value t16811 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f1126(t16810, t16811, Value(function(w1128, "", 0, {base11_15996, Value(reinterpret_cast<uint64_t>(c2_15986), 0), body3_16020, fine2_15999, Value(walks2_15992)}, 2)), c2_15986, q2_15991, base11_15996, fine2_15999, near15_15998, close3_16000, al_16001, A3_16021, K2_15993); });
if (truthy(bob_16011)) {
(void)({ const Value t16812 = c2_15986->v; ({ const Value t16813[] = {Value(0.0), Value((-bob_16011))}; invoke(t16812, NM(187), SITE(10659), t16813, uint32_t(2)); }); });
}
if (truthy(({ const Value t16815 = ({ const Value t16814 = get(q2_15991, NM(1006), SITE(10660)); !truthy(t16814) ? t16814 : fine2_15999; }); !truthy(t16815) ? t16815 : Value(walks2_15992); }))) {
{
(void)({ const Value t16816 = c2_15986->v; invoke(t16816, NM(119), SITE(10661), nullptr, uint32_t(0)); });
(void)({ const Value t16817 = c2_15986->v; ({ const Value t16818[] = {Value((-0.318)), Value((0.372 + bob_16011)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t16817, NM(324), SITE(10662), t16818, uint32_t(7)); }); });
(void)({ const Value t16819 = K2_15993; ({ const Value t16820[] = {({ const Value t16821[] = {red_16003, base11_15996, Value(0.25)}; call(G.blend3_1878, undefined, t16821, uint32_t(3)); })}; invoke(t16819, NM(204), SITE(10663), t16820, uint32_t(1)); }); });
}
}
(void)({ const Value t16822 = c2_15986->v; invoke(t16822, NM(119), SITE(10664), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16012, 0.0), c2_15986);
if (truthy(walks2_15992)) {
(void)f1123(element(arms_16013, 0.0), c2_15986);
}
(void)({ const Value t16823 = K2_15993; ({ const Value t16824[] = {base11_15996}; invoke(t16823, NM(204), SITE(10665), t16824, uint32_t(1)); }); });
if (truthy(fine2_15999)) {
(void)({ const Value t16825 = K2_15993; ({ const Value t16826[] = {Value((truthy(walks2_15992) ? 0.42 : 0.34)), Value(0.3)}; invoke(t16825, NM(1052), SITE(10666), t16826, uint32_t(2)); }); });
}
if (truthy(close3_16000)) {
{
(void)({ const Value t16827 = c2_15986->v; invoke(t16827, NM(119), SITE(10667), nullptr, uint32_t(0)); });
if (truthy(walks2_15992)) {
{
(void)({ const Value t16828 = c2_15986->v; ({ const Value t16829[] = {Value((-0.13)), Value((0.3 + bob_16011))}; invoke(t16828, NM(326), SITE(10668), t16829, uint32_t(2)); }); });
(void)({ const Value t16830 = c2_15986->v; ({ const Value t16831[] = {Value((-0.115)), Value((0.38 + bob_16011)), Value((-0.17)), Value((0.42 + bob_16011))}; invoke(t16830, NM(327), SITE(10669), t16831, uint32_t(4)); }); });
(void)({ const Value t16832 = c2_15986->v; ({ const Value t16833[] = {Value(0.125), Value((0.3 + bob_16011))}; invoke(t16832, NM(326), SITE(10670), t16833, uint32_t(2)); }); });
(void)({ const Value t16834 = c2_15986->v; ({ const Value t16835[] = {Value(0.115), Value((0.38 + bob_16011)), Value(0.16), Value((0.43 + bob_16011))}; invoke(t16834, NM(327), SITE(10671), t16835, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t16836 = c2_15986->v; ({ const Value t16837[] = {Value((-0.165)), Value(0.17)}; invoke(t16836, NM(326), SITE(10672), t16837, uint32_t(2)); }); });
(void)({ const Value t16838 = c2_15986->v; ({ const Value t16839[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t16838, NM(327), SITE(10673), t16839, uint32_t(4)); }); });
(void)({ const Value t16840 = c2_15986->v; ({ const Value t16841[] = {Value(0.02), Value(0.1)}; invoke(t16840, NM(326), SITE(10674), t16841, uint32_t(2)); }); });
(void)({ const Value t16842 = c2_15986->v; ({ const Value t16843[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t16842, NM(327), SITE(10675), t16843, uint32_t(4)); }); });
}
}
(void)({ const Value t16844 = K2_15993; ({ const Value t16845[] = {TX(1024), Value(0.006)}; invoke(t16844, NM(451), SITE(10676), t16845, uint32_t(2)); }); });
}
}
(void)f1125(c2_15986, walks2_15992, bob_16011, eat_16002, N8_16015, B14_16006);
(void)({ const Value t16846 = K2_15993; ({ const Value t16847[] = {base11_15996}; invoke(t16846, NM(204), SITE(10677), t16847, uint32_t(1)); }); });
if (truthy(fine2_15999)) {
(void)f1124(0.0, c2_15986, paws_16014, K2_15993, hand7_16005);
}
bool front7_16023 = less(look7_16007, Value(0.5), 1); double sq_16024 = (less(look7_16007, Value(0.0), 1) ? (front7_16023 ? (0.55 + ((0.45 * (num(look7_16007) - 0.5)) * 2.0)) : (1.0 - (num(look7_16007) * 0.8))) : 1.0); double hs_16025 = ({ double t16848 = (truthy(get(K2_15993, NM(1050), SITE(10678))) ? 1.24 : 1.0); (t16848 * (truthy(get(q2_15991, NM(1006), SITE(10679))) ? 1.06 : 1.04)); });
(void)({ const Value t16849 = c2_15986->v; invoke(t16849, NM(35), SITE(10680), nullptr, uint32_t(0)); });
(void)({ const Value t16850 = c2_15986->v; ({ const Value t16851[] = {element(N8_16015->v, 0.0), element(N8_16015->v, 1.0)}; invoke(t16850, NM(187), SITE(10681), t16851, uint32_t(2)); }); });
if (front7_16023) {
(void)({ const Value t16852 = c2_15986->v; ({ const Value t16853[] = {Value(0.022), Value(0.0)}; invoke(t16852, NM(187), SITE(10682), t16853, uint32_t(2)); }); });
} else {
(void)({ const Value t16854 = c2_15986->v; ({ const Value t16855[] = {turn8_16016}; invoke(t16854, NM(279), SITE(10683), t16855, uint32_t(1)); }); });
}
(void)({ const Value t16856 = c2_15986->v; ({ const Value t16857[] = {Value((hs_16025 * sq_16024)), Value(hs_16025)}; invoke(t16856, NM(188), SITE(10684), t16857, uint32_t(2)); }); });
if (front7_16023) {
(void)f1130(c2_15986->v, K2_15993, q2_15991, skin4_16004, base11_15996);
} else {
{
(void)({ Value t16859 = ({ Value t16858 = add(TX(975), skin4_16004); add(t16858, get(K2_15993, NM(49), SITE(10685))); }); Value t16860 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f1126(t16859, t16860, Value(function(w1129, "", 0, {q2_15991, Value(reinterpret_cast<uint64_t>(A3_16021), 0), K2_15993, Value(reinterpret_cast<uint64_t>(c2_15986), 0), fine2_15999, base11_15996, m0_15989, skin4_16004, near15_15998}, 2)), c2_15986, q2_15991, base11_15996, fine2_15999, near15_15998, close3_16000, al_16001, A3_16021, K2_15993); });
(void)({ const Value t16861 = K2_15993; ({ const Value t16862[] = {Value(0.074), Value(0.1), Value(0.0098), TX(1025)}; invoke(t16861, NM(287), SITE(10686), t16862, uint32_t(4)); }); });
if (truthy(near15_15998)) {
{
(void)({ const Value t16863 = c2_15986->v; invoke(t16863, NM(119), SITE(10687), nullptr, uint32_t(0)); });
(void)({ const Value t16864 = c2_15986->v; ({ const Value t16865[] = {Value(0.121), Value(0.056)}; invoke(t16864, NM(326), SITE(10688), t16865, uint32_t(2)); }); });
(void)({ const Value t16866 = c2_15986->v; ({ const Value t16867[] = {Value(0.114), Value(0.05)}; invoke(t16866, NM(276), SITE(10689), t16867, uint32_t(2)); }); });
(void)({ const Value t16868 = K2_15993; ({ const Value t16869[] = {TX(1026), Value(0.006)}; invoke(t16868, NM(451), SITE(10690), t16869, uint32_t(2)); }); });
double op_16072 = (truthy(eat_16002) ? (0.006 * num(add(Value(1.0), ({ const Value t16870[] = {Value((num(T6_15995) * 9.0))}; call(G.sin5_1916, undefined, t16870, uint32_t(1)); })))) : 0.0);
(void)({ const Value t16871 = c2_15986->v; invoke(t16871, NM(119), SITE(10691), nullptr, uint32_t(0)); });
(void)({ const Value t16872 = c2_15986->v; ({ const Value t16873[] = {Value((truthy(get(q2_15991, NM(1006), SITE(10692))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t16872, NM(326), SITE(10693), t16873, uint32_t(2)); }); });
(void)({ const Value t16874 = c2_15986->v; ({ const Value t16875[] = {Value(0.108), Value((0.013 - op_16072)), Value(0.088), Value(0.023)}; invoke(t16874, NM(327), SITE(10694), t16875, uint32_t(4)); }); });
(void)({ const Value t16876 = K2_15993; ({ const Value t16877[] = {TX(1027), Value(0.0055)}; invoke(t16876, NM(451), SITE(10695), t16877, uint32_t(2)); }); });
(void)({ const Value t16878 = c2_15986->v; invoke(t16878, NM(119), SITE(10696), nullptr, uint32_t(0)); });
(void)({ const Value t16879 = c2_15986->v; ({ const Value t16880[] = {Value(0.087), Value(0.088)}; invoke(t16879, NM(326), SITE(10697), t16880, uint32_t(2)); }); });
(void)({ const Value t16881 = c2_15986->v; ({ const Value t16882[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t16881, NM(327), SITE(10698), t16882, uint32_t(4)); }); });
(void)({ const Value t16883 = K2_15993; ({ const Value t16884[] = {TX(1028), Value(0.005)}; invoke(t16883, NM(451), SITE(10699), t16884, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t16885 = c2_15986->v; invoke(t16885, NM(40), SITE(10700), nullptr, uint32_t(0)); });
if (!truthy(walks2_15992)) {
{
(void)({ const Value t16886 = c2_15986->v; invoke(t16886, NM(119), SITE(10701), nullptr, uint32_t(0)); });
(void)f1123(element(arms_16013, 0.0), c2_15986);
(void)({ const Value t16887 = K2_15993; invoke(t16887, NM(48), SITE(10702), nullptr, uint32_t(0)); });
(void)({ const Value t16888 = K2_15993; ({ const Value t16889[] = {base11_15996}; invoke(t16888, NM(204), SITE(10703), t16889, uint32_t(1)); }); });
(void)({ const Value t16890 = K2_15993; ({ const Value t16891[] = {Value(0.4), Value(0.22)}; invoke(t16890, NM(1052), SITE(10704), t16891, uint32_t(2)); }); });
if (truthy(fine2_15999)) {
{
(void)({ const Value t16892 = c2_15986->v; invoke(t16892, NM(119), SITE(10705), nullptr, uint32_t(0)); });
(void)({ Value t16893 = c2_15986->v; Value t16894 = element(element(paws_16014, 0.0), 1.0); f1060(t16893, t16894, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t16895 = K2_15993; ({ const Value t16896[] = {hand7_16005}; invoke(t16895, NM(204), SITE(10706), t16896, uint32_t(1)); }); });
if (truthy(({ const bool t16897 = less(eat_16002, Value(0.3), 1); !t16897 ? Value(t16897) : near15_15998; }))) {
{
Value t_16073 = element(element(element(paws_16014, 0.0), 1.0), 2.0);
(void)({ const Value t16898 = c2_15986->v; invoke(t16898, NM(119), SITE(10707), nullptr, uint32_t(0)); });
(void)({ const Value t16899 = c2_15986->v; ({ const Value t16900[] = {add(element(t_16073, 0.0), Value(0.004)), add(element(t_16073, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_1915)}; invoke(t16899, NM(275), SITE(10708), t16900, uint32_t(5)); }); });
(void)({ const Value t16901 = K2_15993; ({ const Value t16902[] = {({ const Value t16903 = K2_15993; ({ const Value t16904[] = {TX(1029)}; invoke(t16903, NM(193), SITE(10709), t16904, uint32_t(1)); }); })}; invoke(t16901, NM(204), SITE(10710), t16902, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_16000)) {
for (Walk t16905(({ const Value t16906 = element(paws_16014, 0.0); ({ const Value t16907[] = {Value(0.0), Value((truthy(walks2_15992) ? 2.0 : 1.0))}; invoke(t16906, NM(74), SITE(10711), t16907, uint32_t(2)); }); })); t16905.next();) { Value p_16074 = t16905.now();
{
(void)({ const Value t16908 = c2_15986->v; invoke(t16908, NM(119), SITE(10712), nullptr, uint32_t(0)); });
for (Walk t16909(listed({Value(0.0), Value(0.014)})); t16909.next();) { Value e_16075 = t16909.now();
{
(void)({ const Value t16910 = c2_15986->v; ({ const Value t16911[] = {Value(((num(element(element(p_16074, 2.0), 0.0)) - num(e_16075)) - 0.022)), add(element(element(p_16074, 2.0), 1.0), Value(0.009))}; invoke(t16910, NM(326), SITE(10713), t16911, uint32_t(2)); }); });
(void)({ const Value t16912 = c2_15986->v; ({ const Value t16913[] = {Value(((num(element(element(p_16074, 2.0), 0.0)) - num(e_16075)) - 0.006)), Value((num(element(element(p_16074, 2.0), 1.0)) - 0.004))}; invoke(t16912, NM(276), SITE(10714), t16913, uint32_t(2)); }); });
}
}
(void)({ const Value t16914 = K2_15993; ({ const Value t16915[] = {TX(1030), Value(0.004)}; invoke(t16914, NM(451), SITE(10715), t16915, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16916 = c2_15986->v; invoke(t16916, NM(40), SITE(10716), nullptr, uint32_t(0)); });
return undefined;
}
// at19 63254
Value f1269(Value X_17069, Value z_17070, Value PX_17046, Value PY_17047, Value world_17042) { 
return listed({({ const Value t19607[] = {X_17069, z_17070}; call(PX_17046, undefined, t19607, uint32_t(2)); }), ({ const Value t19608[] = {({ const Value t19609 = world_17042; ({ const Value t19610[] = {X_17069}; invoke(t19609, NM(42), SITE(12490), t19610, uint32_t(1)); }); }), z_17070}; call(PY_17047, undefined, t19608, uint32_t(2)); })});
}
// warm16 63335
Value f1284(Value a2_17134, Value css12_17099, Value n3_17110) { if (missing(a2_17134)) a2_17134 = Value(1.0); 
return ({ const Value t19699[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17110))) * num(a2_17134)))}; call(css12_17099, undefined, t19699, uint32_t(2)); });
}
Value w1284(const Call& c) { (void)c; const Value css12_17099 = c.fn->held_()[0]; const Value n3_17110 = c.fn->held_()[1]; return Value(f1284(c[0], css12_17099, n3_17110)); }
// function 63337
Value w1286(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17107 = c.fn->held_()[0]; const Value P15_17108 = c.fn->held_()[1]; const Value r4_17109 = c.fn->held_()[2]; const Value box11_17105 = c.fn->held_()[3]; const Value out10_17106 = c.fn->held_()[4]; const Value c2_17097 = c.fn->held_()[5]; const Value K2_17095 = c.fn->held_()[6]; const Value i_17096 = c.fn->held_()[7]; const Value ink2_17104 = c.fn->held_()[8];  Value x_17137 = c[0]; Value q2_17138 = c[1]; 
if (truthy(get(look7_17107, NM(239), SITE(12550)))) {
(void)({ Value t19703 = add(TX(272), q2_17138); double t19704 = (G.TZ_2106 + 0.9); double t19705 = (num(x_17137) - 2.4); Value t19706 = add(x_17137, Value(2.4)); f1280(t19703, Value(t19704), t19705, t19706, 6.0, Value(function(w1287, "", 2, {look7_17107, P15_17108, x_17137}, 2)), MISSING, box11_17105, out10_17106, c2_17097, K2_17095, i_17096, ink2_17104); });
}
(void)({ Value t19707 = add(TX(1109), q2_17138); double t19708 = (G.TZ_2106 - 0.02); double t19709 = (num(x_17137) - 1.6); Value t19710 = add(x_17137, Value(1.6)); f1280(t19707, Value(t19708), t19709, t19710, 2.0, Value(function(w1288, "", 2, {look7_17107, P15_17108, x_17137, r4_17109, q2_17138, i_17096}, 2)), MISSING, box11_17105, out10_17106, c2_17097, K2_17095, i_17096, ink2_17104); });
if (truthy(get(look7_17107, NM(239), SITE(12551)))) {
(void)({ Value t19711 = add(TX(132), q2_17138); double t19712 = (G.TZ_2106 - 0.8); double t19713 = (num(x_17137) - 2.4); Value t19714 = add(x_17137, Value(2.4)); f1280(t19711, Value(t19712), t19713, t19714, 6.0, Value(function(w1289, "", 2, {look7_17107, P15_17108, x_17137}, 2)), MISSING, box11_17105, out10_17106, c2_17097, K2_17095, i_17096, ink2_17104); });
}
return undefined;
}
// function 63380
Value w1298(const Call& c) { (void)c;   const Value K2_17095 = c.fn->held_()[0];  Value q2_17163 = c[0]; 
return ({ Value t19782 = get(K2_17095, NM(580), SITE(12580)); element(t19782, element(q2_17163, 0.0)); });
}
// function 64530
Value w1449(const Call& c) { (void)c;     Value a2_17588 = c[0]; 
return ({ const Value t21872 = ({ 0.0; undefined; }); set(a2_17588, NM(84), t21872, SITE(13873)); t21872; });
}
// function 64534
Value w1451(const Call& c) { (void)c;   const Value p_17591 = c.fn->held_()[0]; const Value d_17592 = c.fn->held_()[1];  Value a2_17593 = c[0]; 
return ({ const Value t21876 = a2_17593; ({ const Value t21877[] = {p_17591, Value(4.4), made(SHAPE(272), {d_17592})}; invoke(t21876, NM(1131), SITE(13877), t21877, uint32_t(3)); }); });
}
// function 65353
static Sleeper g1569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17857 = c[0]; 
Value a2_17858 = ({ const Value t23731 = S44_17857; ({ const Value t23732[] = {TX(1366), null, made(SHAPE(287), {Value((num(element(get(S44_17857, NM(603), SITE(15100)), 0.0)) - 1.0)), get(S44_17857, NM(493), SITE(15101))})}; invoke(t23731, NM(1130), SITE(15102), t23732, uint32_t(3)); }); }); Value b_17859 = ({ const Value t23733 = S44_17857; ({ const Value t23734[] = {TX(1366), null, made(SHAPE(287), {add(element(get(S44_17857, NM(603), SITE(15103)), 1.0), Value(1.0)), get(S44_17857, NM(493), SITE(15104))})}; invoke(t23733, NM(1130), SITE(15105), t23734, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23735 = S44_17857; ({ const Value t23736[] = {({ const Value t23737 = a2_17858; ({ const Value t23738[] = {Value((num(get(S44_17857, NM(7), SITE(15106))) - 0.5)), get(S44_17857, NM(493), SITE(15107))}; invoke(t23737, NM(1127), SITE(15108), t23738, uint32_t(2)); }); }), ({ const Value t23739 = b_17859; ({ const Value t23740[] = {add(get(S44_17857, NM(7), SITE(15109)), Value(0.5)), get(S44_17857, NM(493), SITE(15110))}; invoke(t23739, NM(1127), SITE(15111), t23740, uint32_t(2)); }); })}; invoke(t23735, NM(292), SITE(15112), t23736, uint32_t(2)); }); })});
(void)({ const double t23741 = 1.0; set(a2_17858, NM(370), Value(t23741), SITE(15113)); t23741; });
(void)({ const double t23742 = (-1.0); set(b_17859, NM(370), Value(t23742), SITE(15114)); t23742; });
(void)({ const Value t23743 = S44_17857; ({ const Value t23744[] = {TX(1585), Value((-14.0)), a2_17858}; invoke(t23743, NM(1113), SITE(15115), t23744, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23745 = S44_17857; ({ const Value t23746[] = {Value(3.0)}; invoke(t23745, NM(1069), SITE(15116), t23746, uint32_t(1)); }); })});
(void)({ const Value t23747 = S44_17857; ({ const Value t23748[] = {TX(1537), Value((-10.0)), a2_17858}; invoke(t23747, NM(1113), SITE(15117), t23748, uint32_t(3)); }); });
Value f3_17860 = ({ const Value t23749 = S44_17857; ({ const Value t23750[] = {TX(1586), get(S44_17857, NM(7), SITE(15118)), Value((num(get(S44_17857, NM(493), SITE(15119))) - 0.1))}; invoke(t23749, NM(411), SITE(15120), t23750, uint32_t(3)); }); });
Value t_17861 = Value(0.0);
while (less(t_17861, Value(2.2), 0)) {
{
(void)(t_17861 = ({ Value t23751 = t_17861; add(t23751, (co_await Rest{undefined})); }));
(void)({ const double t23753 = ({ double t23752 = (num(get(S44_17857, NM(7), SITE(15121))) - 0.3); (t23752 + (0.2 * std::sin((num(t_17861) * 17.0)))); }); set(a2_17858, NM(7), Value(t23753), SITE(15122)); t23753; });
(void)({ const Value t23755 = ({ Value t23754 = add(get(S44_17857, NM(7), SITE(15123)), Value(0.3)); add(t23754, Value((0.2 * std::cos((num(t_17861) * 15.0))))); }); set(b_17859, NM(7), t23755, SITE(15124)); t23755; });
}
}
(void)({ const bool t23756 = true; set(f3_17860, NM(1135), Value(t23756), SITE(15125)); t23756; });
Value o_17862 = ({ const Value t23757 = S44_17857; ({ const Value t23758[] = {TX(1131), ({ const Value t23759 = S44_17857; ({ const Value t23760[] = {TX(13), TX(9)}; invoke(t23759, NM(1128), SITE(15126), t23760, uint32_t(2)); }); })}; invoke(t23757, NM(1129), SITE(15127), t23758, uint32_t(2)); }); });
(void)({ const Value t23761 = S44_17857; ({ const Value t23762[] = {({ const Value t23763 = Value(function(w1570, "", 0, {o_17862, S44_17857}, 0)); call(t23763, undefined, nullptr, uint32_t(0)); })}; invoke(t23761, NM(453), SITE(15128), t23762, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23764 = S44_17857; ({ const Value t23765[] = {({ const Value t23766 = a2_17858; ({ const Value t23767[] = {Value((num(element(get(S44_17857, NM(603), SITE(15129)), 0.0)) - 1.0)), get(S44_17857, NM(493), SITE(15130)), made(SHAPE(270), {Value(5.0)})}; invoke(t23766, NM(1127), SITE(15131), t23767, uint32_t(3)); }); }), ({ const Value t23768 = b_17859; ({ const Value t23769[] = {add(element(get(S44_17857, NM(603), SITE(15132)), 1.0), Value(1.0)), get(S44_17857, NM(493), SITE(15133)), made(SHAPE(270), {Value(5.0)})}; invoke(t23768, NM(1127), SITE(15134), t23769, uint32_t(3)); }); })}; invoke(t23764, NM(292), SITE(15135), t23765, uint32_t(2)); }); })});
(void)({ const bool t23771 = ({ const bool t23770 = true; set(b_17859, NM(1135), Value(t23770), SITE(15136)); t23770; }); set(a2_17858, NM(1135), Value(t23771), SITE(15137)); t23771; });
(void)(co_await Each{({ const Value t23772 = S44_17857; ({ const Value t23773[] = {Value(function(w1571, "", 0, {o_17862}, 2)), Value(60.0)}; invoke(t23772, NM(1142), SITE(15138), t23773, uint32_t(2)); }); })});
co_return undefined;
}
Value w1569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66161
Value w1659(const Call& c) { (void)c;   const Value X_18049 = c.fn->held_()[0]; const Value z_18050 = c.fn->held_()[1];  Value q2_18051 = c[0]; Value i_18052 = c[1]; 
return ({ const Value t25441 = q2_18051; ({ const Value t25442[] = {Value((num(add(X_18049, Value(4.0))) - num(i_18052))), z_18050, made(SHAPE(281), {Value(true)})}; invoke(t25441, NM(1127), SITE(16321), t25442, uint32_t(3)); }); });
}
// function 66741
static Sleeper g1730(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18244 = c[0]; 
Value a2_18245 = ({ const Value t26546 = S44_18244; ({ const Value t26547[] = {({ const Value t26548 = S44_18244; ({ const Value t26549[] = {TX(53), TX(1118), TX(1119)}; invoke(t26548, NM(1128), SITE(17002), t26549, uint32_t(3)); }); }), ({ const Value t26550 = S44_18244; ({ const Value t26551[] = {TX(13), TX(9)}; invoke(t26550, NM(1128), SITE(17003), t26551, uint32_t(2)); }); })}; invoke(t26546, NM(1129), SITE(17004), t26547, uint32_t(2)); }); });
(void)({ const double t26552 = 2.0; set(a2_18245, NM(297), Value(t26552), SITE(17005)); t26552; });
(void)({ const Value t26553 = TX(1680); set(a2_18245, NM(469), t26553, SITE(17006)); t26553; });
(void)({ const Value t26554 = TX(1681); set(a2_18245, NM(460), t26554, SITE(17007)); t26554; });
(void)(co_await Each{({ const Value t26555 = a2_18245; ({ const Value t26556[] = {get(S44_18244, NM(7), SITE(17008)), get(S44_18244, NM(493), SITE(17009)), made(SHAPE(270), {Value(0.7)})}; invoke(t26555, NM(1127), SITE(17010), t26556, uint32_t(3)); }); })});
{ double i_18247 = 0.0;
for (; (i_18247 < 4.0); (i_18247 = (i_18247 + 1.0))) {
{
(void)(co_await Each{({ const Value t26558 = a2_18245; ({ const Value t26559[] = {TX(1414), ({ const Value t26560 = S44_18244; ({ const Value t26561[] = {Value(5.0), Value(10.0)}; invoke(t26560, NM(126), SITE(17011), t26561, uint32_t(2)); }); }), made(SHAPE(272), {Value((truthy(({ const Value t26562 = S44_18244; ({ const Value t26563[] = {Value(0.5)}; invoke(t26562, NM(124), SITE(17012), t26563, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t26558, NM(1131), SITE(17013), t26559, uint32_t(3)); }); })});
if (truthy(({ const Value t26564 = S44_18244; ({ const Value t26565[] = {Value(0.5)}; invoke(t26564, NM(124), SITE(17014), t26565, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26566 = a2_18245; ({ const Value t26567[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1663)})}; invoke(t26566, NM(1131), SITE(17015), t26567, uint32_t(3)); }); })});
}
}
} }
Value b_18246 = ({ const Value t26568 = S44_18244; ({ const Value t26569[] = {TX(1399), TX(13)}; invoke(t26568, NM(1129), SITE(17016), t26569, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26570 = b_18246; ({ const Value t26571[] = {Value((num(get(S44_18244, NM(7), SITE(17017))) - 1.0)), get(S44_18244, NM(493), SITE(17018)), made(SHAPE(281), {Value(true)})}; invoke(t26570, NM(1127), SITE(17019), t26571, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26572 = S44_18244; ({ const Value t26573[] = {({ const Value t26574 = a2_18245; ({ const Value t26575[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26574, NM(1131), SITE(17020), t26575, uint32_t(3)); }); }), ({ const Value t26576 = b_18246; ({ const Value t26577[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26576, NM(1131), SITE(17021), t26577, uint32_t(3)); }); })}; invoke(t26572, NM(292), SITE(17022), t26573, uint32_t(2)); }); })});
(void)({ const Value t26578 = S44_18244; ({ const Value t26579[] = {({ const Value t26580 = b_18246; ({ const Value t26581[] = {Value((-1.0))}; invoke(t26580, NM(143), SITE(17023), t26581, uint32_t(1)); }); })}; invoke(t26578, NM(453), SITE(17024), t26579, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26582 = a2_18245; ({ const Value t26583[] = {Value(0.0), made(SHAPE(270), {Value(0.7)})}; invoke(t26582, NM(143), SITE(17025), t26583, uint32_t(2)); }); })});
co_return undefined;
}
Value w1730(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1730(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stone2 72524
Value f1954(Value K2_19203, Value x_19204, double y_19205, double m3_19206, Value n3_19207, Value a2_19208, Value txt_19209) { 
const Value t30744 = K2_19203; needObject(t30744); Value c2_19210 = get(t30744, NM(186), SITE(20076)); Value css12_19211 = get(t30744, NM(555), SITE(20077)); Value mixc18_19212 = get(t30744, NM(556), SITE(20078)); Value L5_19213 = get(t30744, NM(207), SITE(20079)); double k_19214 = (m3_19206 * 1.5); double w_19215 = (0.44 * k_19214); double b_19216 = (0.5 * k_19214); double R6_19217 = (w_19215 / 2.0); Value pale2_19218 = ({ const Value t30745[] = {({ const Value t30746[] = {get(L5_19213, NM(104), SITE(20080)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_19208))))}; call(mixc18_19212, undefined, t30746, uint32_t(3)); })}; call(css12_19211, undefined, t30745, uint32_t(1)); }); Value red_19219 = ({ const Value t30747[] = {({ const Value t30748[] = {get(L5_19213, NM(104), SITE(20081)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_19208))))}; call(mixc18_19212, undefined, t30748, uint32_t(3)); })}; call(css12_19211, undefined, t30747, uint32_t(1)); }); Value rim4_19220 = ({ const Value t30749[] = {({ const Value t30750[] = {get(L5_19213, NM(104), SITE(20082)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc18_19212, undefined, t30750, uint32_t(3)); }), Value(0.8)}; call(css12_19211, undefined, t30749, uint32_t(2)); });
(void)({ const Value t30751 = pale2_19218; set(c2_19210, NM(27), t30751, SITE(20083)); t30751; });
(void)({ const Value t30752 = c2_19210; ({ const Value t30753[] = {Value((num(x_19204) - R6_19217)), Value((y_19205 - b_19216)), Value(w_19215), Value((b_19216 + 1.0))}; invoke(t30752, NM(46), SITE(20084), t30753, uint32_t(4)); }); });
(void)({ const Value t30754 = red_19219; set(c2_19210, NM(27), t30754, SITE(20085)); t30754; });
(void)({ const Value t30755 = c2_19210; invoke(t30755, NM(119), SITE(20086), nullptr, uint32_t(0)); });
(void)({ const Value t30756 = c2_19210; ({ const Value t30757[] = {x_19204, Value((y_19205 - b_19216)), Value(R6_19217), Value(M_PI), Value(0.0)}; invoke(t30756, NM(275), SITE(20087), t30757, uint32_t(5)); }); });
(void)({ const Value t30758 = c2_19210; invoke(t30758, NM(277), SITE(20088), nullptr, uint32_t(0)); });
(void)({ const Value t30759 = c2_19210; invoke(t30759, NM(204), SITE(20089), nullptr, uint32_t(0)); });
(void)({ const Value t30760 = rim4_19220; set(c2_19210, NM(289), t30760, SITE(20090)); t30760; });
(void)({ const double t30761 = 0.8; set(c2_19210, NM(290), Value(t30761), SITE(20091)); t30761; });
(void)({ const Value t30762 = c2_19210; invoke(t30762, NM(119), SITE(20092), nullptr, uint32_t(0)); });
(void)({ const Value t30763 = c2_19210; ({ const Value t30764[] = {Value((num(x_19204) - R6_19217)), Value(y_19205)}; invoke(t30763, NM(326), SITE(20093), t30764, uint32_t(2)); }); });
(void)({ const Value t30765 = c2_19210; ({ const Value t30766[] = {Value((num(x_19204) - R6_19217)), Value((y_19205 - b_19216))}; invoke(t30765, NM(276), SITE(20094), t30766, uint32_t(2)); }); });
(void)({ const Value t30767 = c2_19210; ({ const Value t30768[] = {x_19204, Value((y_19205 - b_19216)), Value(R6_19217), Value(M_PI), Value(0.0)}; invoke(t30767, NM(275), SITE(20095), t30768, uint32_t(5)); }); });
(void)({ const Value t30769 = c2_19210; ({ const Value t30770[] = {add(x_19204, Value(R6_19217)), Value(y_19205)}; invoke(t30769, NM(276), SITE(20096), t30770, uint32_t(2)); }); });
(void)({ const Value t30771 = c2_19210; invoke(t30771, NM(291), SITE(20097), nullptr, uint32_t(0)); });
(void)({ const Value t30772[] = {n3_19207, x_19204, Value((y_19205 - (b_19216 * 0.36))), ({ const Value t30773[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_19208))))}; call(css12_19211, undefined, t30773, uint32_t(2)); }), Value(Jmin((w_19215 / (0.58 * num(lengthOf(Value(toStr(n3_19207)), SITE(20098))))), (b_19216 * 0.62))), Value(700.0)}; call(txt_19209, undefined, t30772, uint32_t(6)); });
(void)({ const Value t30774[] = {TX(762), x_19204, Value(((y_19205 - b_19216) - (R6_19217 * 0.18))), ({ const Value t30775[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_19208))))}; call(css12_19211, undefined, t30775, uint32_t(2)); }), Value((R6_19217 * 0.8)), Value(700.0)}; call(txt_19209, undefined, t30774, uint32_t(6)); });
return undefined;
}
// box11 72791
static Sleeper g1961(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_19289 = num(c.fn->held_()[0]); const Value h4_19278 = c.fn->held_()[1]; const Value w_19277 = c.fn->held_()[2]; const Value S44_19291 = c.fn->held_()[3]; const Value Z7_19292 = c.fn->held_()[4]; Value rad3_19351 = c[0]; 
Value a2_19352 = ({ const Value t30954[] = {Value(n3_19289)}; construct(global(NM(205), SITE(20133)), t30954, uint32_t(1)); }); Value q2_19353 = ({ const Value t30955[] = {Value(n3_19289)}; construct(global(NM(205), SITE(20134)), t30955, uint32_t(1)); }); Value B14_19354 = ({ const Value t30956[] = {Value(n3_19289)}; construct(global(NM(205), SITE(20135)), t30956, uint32_t(1)); });
{ double j_19357 = 0.0;
for (; less(Value(j_19357), h4_19278, 0); (j_19357 = (j_19357 + 1.0))) {
{
Value s3_19358 = Value(0.0); double t2_19359 = 0.0;
double o_19360 = (j_19357 * num(w_19277));
{ double i_19361 = (-num(rad3_19351));
for (; less(Value(i_19361), w_19277, 0); (i_19361 = (i_19361 + 1.0))) {
{
if ((less(add(Value(i_19361), rad3_19351), w_19277, 0) && less(element(S44_19291, add(Value((o_19360 + i_19361)), rad3_19351)), Value(0.0), 1))) {
{
(void)(s3_19358 = ({ Value t30959 = s3_19358; add(t30959, element(Z7_19292, add(Value((o_19360 + i_19361)), rad3_19351))); }));
(t2_19359 = (t2_19359 + 1.0));
}
}
if (((((i_19361 - num(rad3_19351)) - 1.0) >= 0.0) && less(element(S44_19291, (((o_19360 + i_19361) - num(rad3_19351)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_19358 = Value(({ Value t30960 = s3_19358; (num(t30960) - num(element(Z7_19292, (((o_19360 + i_19361) - num(rad3_19351)) - 1.0)))); })));
(t2_19359 = (t2_19359 - 1.0));
}
}
if ((i_19361 >= 0.0)) {
{
(void)({ double t30962 = (o_19360 + i_19361); ({ const Value t30961 = s3_19358; put(a2_19352, Value(t30962), t30961); t30961; }); });
(void)({ double t30964 = (o_19360 + i_19361); ({ const double t30963 = t2_19359; put(q2_19353, Value(t30964), Value(t30963)); t30963; }); });
}
}
}
} }
if ((Jmod(j_19357, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19277) * 0.5))});
}
}
} }
Value s2_19355 = ({ const Value t30965[] = {w_19277}; construct(global(NM(205), SITE(20136)), t30965, uint32_t(1)); }); Value t_19356 = ({ const Value t30966[] = {w_19277}; construct(global(NM(205), SITE(20137)), t30966, uint32_t(1)); });
{ double j_19362 = (-num(rad3_19351));
for (; less(Value(j_19362), h4_19278, 0); (j_19362 = (j_19362 + 1.0))) {
{
double add11_19363 = (num(add(Value(j_19362), rad3_19351)) * num(w_19277)); double off3_19364 = (((j_19362 - num(rad3_19351)) - 1.0) * num(w_19277)); double to2_19365 = (j_19362 * num(w_19277));
if (less(add(Value(j_19362), rad3_19351), h4_19278, 0)) {
{ double i_19366 = 0.0;
for (; less(Value(i_19366), w_19277, 0); (i_19366 = (i_19366 + 1.0))) {
{
(void)({ const Value t30969 = s2_19355; const Value t30970 = Value(i_19366); const Value t30971 = element(t30969, t30970); const Value t30972 = add(t30971, element(a2_19352, (add11_19363 + i_19366))); put(t30969, t30970, t30972); t30972; });
(void)({ const Value t30973 = t_19356; const Value t30974 = Value(i_19366); const Value t30975 = element(t30973, t30974); const Value t30976 = add(t30975, element(q2_19353, (add11_19363 + i_19366))); put(t30973, t30974, t30976); t30976; });
}
} }
}
if ((((j_19362 - num(rad3_19351)) - 1.0) >= 0.0)) {
{ double i_19367 = 0.0;
for (; less(Value(i_19367), w_19277, 0); (i_19367 = (i_19367 + 1.0))) {
{
(void)({ const Value t30978 = s2_19355; const Value t30979 = Value(i_19367); const Value t30980 = element(t30978, t30979); const double t30981 = (num(t30980) - num(element(a2_19352, (off3_19364 + i_19367)))); put(t30978, t30979, Value(t30981)); t30981; });
(void)({ const Value t30982 = t_19356; const Value t30983 = Value(i_19367); const Value t30984 = element(t30982, t30983); const double t30985 = (num(t30984) - num(element(q2_19353, (off3_19364 + i_19367)))); put(t30982, t30983, Value(t30985)); t30985; });
}
} }
}
if ((j_19362 >= 0.0)) {
{ double i_19368 = 0.0;
for (; less(Value(i_19368), w_19277, 0); (i_19368 = (i_19368 + 1.0))) {
(void)({ double t30989 = (to2_19365 + i_19368); ({ const double t30988 = (less(element(t_19356, i_19368), Value(0.5), 1) ? ({ Value t30987 = element(s2_19355, i_19368); (num(t30987) / num(element(t_19356, i_19368))); }) : 0.0); put(B14_19354, Value(t30989), Value(t30988)); t30988; }); });
} }
}
if ((Jmod(j_19362, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19277) * 0.4))});
}
}
} }
co_return B14_19354;
}
Value w1961(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1961(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside13 74429
bool f1987(double l_19916, Value r4_19917, Value stay_19874, Value carX_19867, double half0_19888, Value box11_19856, Value right2_19857) { 
return (truthy(stay_19874) ? (less(r4_19917, Value((num(carX_19867) - half0_19888)), 1) && less(Value(l_19916), add(carX_19867, Value(half0_19888)), 0)) : (less(r4_19917, get(box11_19856, NM(7), SITE(20659)), 1) && less(Value(l_19916), right2_19857, 0)));
}
// function 74801
Value w2009(const Call& c) { (void)c;   const double k_20229 = num(c.fn->held_()[0]);  Value v_20230 = c[0]; Value j_20231 = c[1]; 
return ((Jmod(num(j_20231), 4.0) < 2.0) ? v_20230 : Value((num(v_20230) * k_20229)));
}
// function 79824
Value w2135(const Call& c) { (void)c;   const Value z_21053 = c.fn->held_()[0]; const Value e_21052 = c.fn->held_()[1];  Value X_21055 = c[0]; 
return add(add(({ const Value t34109[] = {X_21055}; call(z_21053, undefined, t34109, uint32_t(1)); }), e_21052), Value(0.3));
}
// function 80048
Value w2195(const Call& c) { (void)c;   const Value Q6_21158 = c.fn->held_()[0];  Value i_21316 = c[0]; 
return Value(f2192(element(Q6_21158, i_21316)));
}
// clouds2 82193
Value f2262(Value world_22021, Box* view10_22057, Box* c2_22019, Box* L5_22077, Value box11_22020, Box* right2_22054, Box* w_22024, Box* yh_22052, Box* f3_22040, Box* dz_22032, Box* s2_22042, Value st6_22022, Box* time_22034, Box* here__22075, Box* sky3_22058, Box* sunX_22061, Box* sunEl_22059, Box* carX_22050, Box* here3_22047, Box* k_22039, Box* PX_22055, Box* PY_22056, Box* H0_22049) { Globals& G = *now_; 
if (!truthy(get(get(world_22021, NM(104), SITE(23862)), NM(1064), SITE(23863)))) {
{
(void)f1983(made(SHAPE(455), {view10_22057->v, c2_22019->v, G.css2_2554, G.mixc3_2555, L5_22077->v, box11_22020, right2_22054->v, w_22024->v, yh_22052->v, f3_22040->v, dz_22032->v, s2_22042->v, st6_22022, time_22034->v, here__22075->v, world_22021, sky3_22058->v, sunX_22061->v, sunEl_22059->v, carX_22050->v}));
return undefined;
}
}
Value deg_22308 = Value(function(w2263, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0)}, 2)); Value tan_22309 = Value(function(w2264, "tan", 1, {box11_22020, Value(reinterpret_cast<uint64_t>(w_22024), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0)}, 2));
if (less(get(L5_22077->v, NM(227), SITE(23864)), Value(0.02), 1)) {
(void)f2268(deg_22308, tan_22309, time_22034, st6_22022, k_22039, dz_22032, f3_22040, s2_22042, carX_22050, box11_22020, right2_22054, world_22021, L5_22077, PX_22055, yh_22052, c2_22019, here3_22047);
}
if (less(get(here3_22047->v, NM(533), SITE(23865)), Value(0.004), 0)) {
return undefined;
}
double below5_22310 = (1.0 - num(({ const Value t37184[] = {sunEl_22059->v, Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t37184, uint32_t(3)); })));
for (Walk t37185(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t37185.next();) { const Value t37186 = listOf(t37185.now()); Value z_22313 = element(t37186, 0.0); Value alt_22314 = element(t37186, 1.0); Value lay6_22315 = element(t37186, 2.0);
{
double gap3_22316 = (truthy(lay6_22315) ? 5200.0 : 3100.0); double drift2_22317 = ({ double t37187 = (num(time_22034->v) * 6.0); (t37187 + (num(get(st6_22022, NM(174), SITE(23866))) * 9000.0)); }); double more8_22318 = (2.0 + std::ceil(((({ double t37188 = (((truthy(lay6_22315) ? 105.0 : 180.0) * num(k_22039->v)) / 6.0); (t37188 * num(add(z_22313, dz_22032->v))); }) / num(f3_22040->v)) / gap3_22316))); double a2_22319 = (std::floor((({ Value t37190 = add(s2_22042->v, Value(drift2_22317)); (num(t37190) - (({ double t37189 = (num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(23867)))); (t37189 * num(add(z_22313, dz_22032->v))); }) / num(f3_22040->v))); }) / gap3_22316)) - more8_22318); double b_22320 = (std::ceil((num(({ Value t37192 = add(s2_22042->v, Value(drift2_22317)); add(t37192, Value((({ double t37191 = (num(right2_22054->v) - num(carX_22050->v)); (t37191 * num(add(z_22313, dz_22032->v))); }) / num(f3_22040->v)))); })) / gap3_22316)) + more8_22318);
{ Box* i_22321 = box(Value(a2_22319));
for (bool t37193 = false;; t37193 = true) { if (t37193) { i_22321 = box(i_22321->v); (i_22321->v = Value((num(i_22321->v) + 1.0)));
 } if (!less(i_22321->v, Value(b_22320), 2)) break;
{
Value r4_22322 = ({ const Value t37194[] = {get(world_22021, NM(492), SITE(23868)), add(Value(900.0), lay6_22315), i_22321->v}; call(G.hash_268, undefined, t37194, uint32_t(3)); }); Value come_22323 = ({ const Value t37195[] = {Value(((((num(get(here3_22047->v, NM(533), SITE(23869))) * 1.05) + 0.045) - num(r4_22322)) / 0.09))}; call(G.clamp4_264, undefined, t37195, uint32_t(1)); });
if (less(come_22323, Value(0.0), 2)) {
continue;
}
Value X_22324 = f2571(Value((({ double t37197 = (num(i_22321->v) * gap3_22316); (t37197 + ((num(({ const Value t37196[] = {get(world_22021, NM(492), SITE(23870)), add(Value(902.0), lay6_22315), i_22321->v}; call(G.hash_268, undefined, t37196, uint32_t(3)); })) * gap3_22316) * 0.8)); }) - drift2_22317)), z_22313, carX_22050, s2_22042, f3_22040, dz_22032); double Y2_22325 = f2572(add(H0_22049->v, Value((num(alt_22314) * (0.75 + (0.8 * num(({ const Value t37198[] = {get(world_22021, NM(492), SITE(23871)), add(Value(904.0), lay6_22315), i_22321->v}; call(G.hash_268, undefined, t37198, uint32_t(3)); }))))))), z_22313, yh_22052, H0_22049, f3_22040, dz_22032); double W9_22326 = ((({ double t37200 = (truthy(lay6_22315) ? 70.0 : 120.0); (t37200 * num(add(Value(0.5), ({ const Value t37199[] = {get(world_22021, NM(492), SITE(23872)), Value(906.0), i_22321->v}; call(G.hash_268, undefined, t37199, uint32_t(3)); })))); }) * num(k_22039->v)) / 6.0); double q2_22327 = ({ double t37203 = ((({ double t37202 = (truthy(lay6_22315) ? 2.2 : 6.0); (t37202 * num(add(Value(0.5), ({ const Value t37201[] = {get(world_22021, NM(492), SITE(23873)), Value(908.0), i_22321->v}; call(G.hash_268, undefined, t37201, uint32_t(3)); })))); }) * num(k_22039->v)) / 6.0); Jmax(t37203, (truthy(lay6_22315) ? (0.036 * W9_22326) : 0.0)); });
if ((({ Value t37204 = add(X_22324, Value(W9_22326)); less(t37204, Value((num(get(box11_22020, NM(7), SITE(23874))) - 5.0)), 0); }) || ({ double t37205 = (num(X_22324) - W9_22326); less(Value(t37205), add(right2_22054->v, Value(5.0)), 1); }))) {
continue;
}
double nn_22329 = ({ double t37208 = (truthy(lay6_22315) ? 4.0 : (6.0 + double(i32((num(f2265(1.0, world_22021, i_22321)) * 4.0)) | i32(0.0)))); (t37208 + Jround(({ double t37207 = (truthy(lay6_22315) ? 6.0 : 4.0); (t37207 * num(({ const Value t37206[] = {Value(((2.0 * W9_22326) / num(w_22024->v))), Value(0.5), Value(2.0)}; call(G.ease_267, undefined, t37206, uint32_t(3)); }))); }))); }); Value P16_22330 = Value(array()); Value edge__22331 = listed({Value(0.0)});
Value sum5_22332 = Value(0.0);
{ double j_22344 = 0.0;
for (; (j_22344 < nn_22329); (j_22344 = (j_22344 + 1.0))) {
{
(void)(sum5_22332 = ({ Value t37210 = sum5_22332; add(t37210, add(Value(0.35), f2265((10.0 + j_22344), world_22021, i_22321))); }));
(void)({ const Value t37211 = edge__22331; ({ const Value t37212[] = {sum5_22332}; invoke(t37211, NM(2), SITE(23875), t37212, uint32_t(1)); }); });
}
} }
{ double j_22345 = 0.0;
for (; (j_22345 <= nn_22329); (j_22345 = (j_22345 + 1.0))) {
(void)({ const Value t37214 = P16_22330; ({ const Value t37215[] = {Value(({ double t37217 = (num(X_22324) - W9_22326); (t37217 + ({ double t37216 = ((2.0 * W9_22326) * num(element(edge__22331, j_22345))); (t37216 / num(sum5_22332)); })); }))}; invoke(t37214, NM(2), SITE(23876), t37215, uint32_t(1)); }); });
} }

const Value t37221 = listOf(({ const Value t37218 = L5_22077->v; ({ const Value t37219[] = {Value(f2264(({ const Value t37220[] = {X_22324, get(box11_22020, NM(7), SITE(23877)), right2_22054->v}; call(G.clamp4_264, undefined, t37220, uint32_t(3)); }), box11_22020, w_22024, f3_22040)), Value(f2263(Value(Y2_22325), yh_22052, f3_22040)), lay6_22315}; invoke(t37218, NM(533), SITE(23878), t37219, uint32_t(3)); }); })); Value body3_22334 = element(t37221, 0.0); Value rim4_22335 = element(t37221, 1.0); Value sky4_22336 = ({ const Value t37222 = L5_22077->v; ({ const Value t37223[] = {Value(f2264(({ const Value t37224[] = {X_22324, get(box11_22020, NM(7), SITE(23879)), right2_22054->v}; call(G.clamp4_264, undefined, t37224, uint32_t(3)); }), box11_22020, w_22024, f3_22040)), Value(f2263(Value(Y2_22325), yh_22052, f3_22040))}; invoke(t37222, NM(602), SITE(23880), t37223, uint32_t(2)); }); }); double full_22337 = ({ double t37231 = ({ double t37229 = ({ double t37226 = (({ double t37225 = (truthy(lay6_22315) ? 0.34 : 0.62); (t37225 * (0.5 + (0.5 * num(get(here3_22047->v, NM(533), SITE(23881)))))); }) * num(come_22323)); (t37226 * (1.0 - num(get(L5_22077->v, NM(1246), SITE(23882))))); }); (t37229 * (1.0 - num(({ const Value t37227[] = {({ const Value t37228 = get(here3_22047->v, NM(534), SITE(23883)); truthy(t37228) ? t37228 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37227, uint32_t(3)); })))); }); (t37231 * num(({ const Value t37230[] = {get(here3_22047->v, NM(533), SITE(23884)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37230, uint32_t(3)); }))); });
(void)({ const Value t37232 = c2_22019->v; invoke(t37232, NM(119), SITE(23885), nullptr, uint32_t(0)); });
(void)f2266(1.0, 0.0, c2_22019, P16_22330, Y2_22325, nn_22329, q2_22327, world_22021, i_22321);
(void)({ const Value t37233 = c2_22019->v; ({ const Value t37234[] = {add(X_22324, Value((W9_22326 * 0.72))), Value((Y2_22325 + ((q2_22327 * 0.42) * num(f2265(5.0, world_22021, i_22321))))), add(X_22324, Value((W9_22326 * 0.3))), Value((Y2_22325 + (q2_22327 * ((0.62 * num(f2265(6.0, world_22021, i_22321))) - 0.12)))), add(X_22324, Value((W9_22326 * ((0.2 * num(f2265(7.0, world_22021, i_22321))) - 0.1)))), Value((Y2_22325 + ({ double t37235 = (q2_22327 * (truthy(lay6_22315) ? 0.9 : 0.34)); (t37235 * num(f2265(8.0, world_22021, i_22321))); })))}; invoke(t37233, NM(338), SITE(23886), t37234, uint32_t(6)); }); });
(void)({ const Value t37236 = c2_22019->v; ({ const Value t37237[] = {Value((num(X_22324) - (W9_22326 * 0.3))), Value((Y2_22325 + (q2_22327 * ((0.5 * num(f2265(9.0, world_22021, i_22321))) - 0.14)))), Value((num(X_22324) - (W9_22326 * 0.68))), Value((Y2_22325 + ((q2_22327 * 0.44) * num(f2265(70.0, world_22021, i_22321))))), element(P16_22330, 0.0), Value(Y2_22325)}; invoke(t37236, NM(338), SITE(23887), t37237, uint32_t(6)); }); });
double melt_22338 = ({ Value t37240 = ({ const Value t37238[] = {get(here3_22047->v, NM(533), SITE(23888)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t37238, uint32_t(3)); }); Jmax(num(t37240), num(({ const Value t37239[] = {Value(((2.0 * W9_22326) / num(w_22024->v))), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t37239, uint32_t(3)); }))); });
if (truthy(lay6_22315)) {
{
Value col_22357 = ({ const Value t37241[] = {body3_22334, rim4_22335, ({ const Value t37242[] = {Value(0.5), Value(0.85), Value(below5_22310)}; call(G.mix3_265, undefined, t37242, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t37241, uint32_t(3)); }); double A4_22358 = Jmin(0.9, (full_22337 * num(({ const Value t37243[] = {Value(1.0), Value(1.5), get(L5_22077->v, NM(863), SITE(23889))}; call(G.mix3_265, undefined, t37243, uint32_t(3)); }))));
if ((melt_22338 > 0.02)) {
{
Value g2_22359 = ({ const Value t37244 = c2_22019->v; ({ const Value t37245[] = {Value(0.0), Value((Y2_22325 - (q2_22327 * 1.1))), Value(0.0), Value((Y2_22325 + (q2_22327 * 0.1)))}; invoke(t37244, NM(301), SITE(23890), t37245, uint32_t(4)); }); });
(void)({ const Value t37246 = g2_22359; ({ const Value t37247[] = {Value(0.0), ({ const Value t37248[] = {col_22357, Value(A4_22358)}; call(G.css2_2554, undefined, t37248, uint32_t(2)); })}; invoke(t37246, NM(45), SITE(23891), t37247, uint32_t(2)); }); });
(void)({ const Value t37249 = g2_22359; ({ const Value t37250[] = {Value(0.35), ({ const Value t37251[] = {col_22357, Value(A4_22358)}; call(G.css2_2554, undefined, t37251, uint32_t(2)); })}; invoke(t37249, NM(45), SITE(23892), t37250, uint32_t(2)); }); });
(void)({ const Value t37252 = g2_22359; ({ const Value t37253[] = {Value(1.0), ({ const Value t37254[] = {col_22357, Value((A4_22358 * (1.0 - melt_22338)))}; call(G.css2_2554, undefined, t37254, uint32_t(2)); })}; invoke(t37252, NM(45), SITE(23893), t37253, uint32_t(2)); }); });
(void)({ const Value t37255 = g2_22359; set(c2_22019->v, NM(27), t37255, SITE(23894)); t37255; });
}
} else {
(void)({ Value t37258 = c2_22019->v; ({ const Value t37257 = ({ const Value t37256[] = {col_22357, Value(A4_22358)}; call(G.css2_2554, undefined, t37256, uint32_t(2)); }); set(t37258, NM(27), t37257, SITE(23895)); t37257; }); });
}
(void)({ const Value t37259 = c2_22019->v; invoke(t37259, NM(204), SITE(23896), nullptr, uint32_t(0)); });
continue;
}
}
double hide_22339 = (num(come_22323) * num(({ const Value t37260[] = {get(here3_22047->v, NM(533), SITE(23897)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37260, uint32_t(3)); }))); Value g_22340 = ({ const Value t37261 = c2_22019->v; ({ const Value t37262[] = {Value(0.0), Value((Y2_22325 - (q2_22327 * 1.25))), Value(0.0), Value((Y2_22325 + (q2_22327 * 0.3)))}; invoke(t37261, NM(301), SITE(23898), t37262, uint32_t(4)); }); });
Value w1_22342 = ({ const Value t37263[] = {Value(1.0), Value(1.35), get(L5_22077->v, NM(863), SITE(23899))}; call(G.mix3_265, undefined, t37263, uint32_t(3)); });
(void)f2267(0.0, ({ const Value t37264[] = {Value(0.9), Value(0.22), Value(below5_22310)}; call(G.mix3_265, undefined, t37264, uint32_t(3)); }), w1_22342, 0.96, g_22340, sky4_22336, body3_22334, rim4_22335, full_22337, hide_22339);
(void)({ Value t37266 = ({ const Value t37265[] = {Value(0.5), Value(0.08), Value(below5_22310)}; call(G.mix3_265, undefined, t37265, uint32_t(3)); }); f2267(0.5, t37266, Value((0.9 * num(w1_22342))), 0.95, g_22340, sky4_22336, body3_22334, rim4_22335, full_22337, hide_22339); });
(void)({ Value t37271 = ({ const Value t37267[] = {Value(0.3), Value(0.8), Value(below5_22310)}; call(G.mix3_265, undefined, t37267, uint32_t(3)); }); double t37272 = (0.8 * num(w1_22342)); f2267(0.82, t37271, Value(t37272), ({ Value t37270 = ({ const Value t37268[] = {Value(0.8), Value(0.95), Value(below5_22310)}; call(G.mix3_265, undefined, t37268, uint32_t(3)); }); (num(t37270) * num(({ const Value t37269[] = {Value(1.0), Value(0.45), Value(melt_22338)}; call(G.mix3_265, undefined, t37269, uint32_t(3)); }))); }), g_22340, sky4_22336, body3_22334, rim4_22335, full_22337, hide_22339); });
(void)({ Value t37275 = ({ const Value t37273[] = {Value(0.05), Value(1.0), Value(below5_22310)}; call(G.mix3_265, undefined, t37273, uint32_t(3)); }); double t37276 = (0.62 * num(w1_22342)); f2267(1.0, t37275, Value(t37276), (num(({ const Value t37274[] = {Value(0.6), Value(0.12), Value(below5_22310)}; call(G.mix3_265, undefined, t37274, uint32_t(3)); })) * (1.0 - melt_22338)), g_22340, sky4_22336, body3_22334, rim4_22335, full_22337, hide_22339); });
(void)({ const Value t37277 = g_22340; set(c2_22019->v, NM(27), t37277, SITE(23900)); t37277; });
(void)({ const Value t37278 = c2_22019->v; invoke(t37278, NM(204), SITE(23901), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// ride6 85946
Value f2526(Value o_24308, Value z_24309, Value H7_24310, Value world_22021, Box* f3_22040, Box* dz_22032, Box* PX_22055, Value box11_22020, Box* right2_22054, Box* PY_22056, Box* vel_22028, Box* headlamp_22292, Box* glare2_22094, Box* thick_22096, Box* c2_22019, Box* L5_22077, Box* time_22034, Box* own9_22027, Box* mo_22026, Box* veh_22290, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049, Box* need3_22085, Box* bore2_22084, Box* SOFT11_22080, Box* onGround_22083, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* land2_22037, Box* v_22029, Box* k_22039, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* line10_22116, Box* pale2_22115, Box* white2_22071, Box* here3_22047, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* tone3_22120, Box* across4_22203, Box* airy2_22118, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* near15_22171, Box* clearOf_22178, Box* kit__22127, Box* eye5_22048, Box* note2_22125, Box* rests_22023, Box* LIT6_22162, Box* facing_22064, Box* w_22024) { Globals& G = *now_; if (missing(H7_24310)) H7_24310 = get(world_22021, NM(42), SITE(26732)); 
double m3_24311 = (num(f3_22040->v) / num(add(z_24309, dz_22032->v))); Value x_24312 = f2571(get(o_24308, NM(103), SITE(26733)), z_24309, carX_22050, s2_22042, f3_22040, dz_22032); double W9_24313 = (num(get(o_24308, NM(85), SITE(26734))) * m3_24311);
if ((less(x_24312, Value(({ Value t42256 = get(box11_22020, NM(7), SITE(26735)); (num(t42256) - (truthy(get(o_24308, NM(822), SITE(26736))) ? (9.0 * m3_24311) : W9_24313)); })), 0) || less(x_24312, add(right2_22054->v, Value((truthy(get(o_24308, NM(822), SITE(26737))) ? (9.0 * m3_24311) : W9_24313))), 1))) {
return undefined;
}
double y_24314 = f2572(({ const Value t42257[] = {get(o_24308, NM(103), SITE(26738))}; call(H7_24310, undefined, t42257, uint32_t(1)); }), z_24309, yh_22052, H0_22049, f3_22040, dz_22032); double rel_24315 = ((std::fabs((num(vel_22028->v) - ({ Value t42258 = get(o_24308, NM(370), SITE(26739)); (num(t42258) * num(get(o_24308, NM(296), SITE(26740)))); }))) * 0.012) * m3_24311); double a2_24316 = (1.0 / (1.0 + (rel_24315 / 30.0))); Value beam2_24317 = ((f2581(o_24308) || (less(get(o_24308, NM(174), SITE(26741)), Value(2.0), 1) && !truthy(get(o_24308, NM(1135), SITE(26742))))) ? Value(0.0) : f2582(o_24308, L5_22077, world_22021, need3_22085));
if (less(beam2_24317, Value(0.01), 1)) {
(void)({ Value t42263 = add(x_24312, Value(((({ Value t42259 = get(o_24308, NM(370), SITE(26743)); (num(t42259) * num(get(o_24308, NM(85), SITE(26744)))); }) * 0.48) * m3_24311))); Value t42264 = get(o_24308, NM(370), SITE(26745)); double t42265 = (({ double t42260 = (0.035 * (0.1 + (0.9 * num(glare2_22094->v)))); (t42260 + (0.26 * num(thick_22096->v))); }) * num(beam2_24317)); f2541(t42263, Value(y_24314), Value(m3_24311), t42264, Value(t42265), Value(20.0), z_24309, ({ Value t42262 = get(o_24308, NM(103), SITE(26746)); add(t42262, Value((({ Value t42261 = get(o_24308, NM(370), SITE(26747)); (num(t42261) * num(get(o_24308, NM(85), SITE(26748)))); }) * 0.48))); }), H7_24310, world_22021, PY_22056, yh_22052, H0_22049, f3_22040, dz_22032, c2_22019); });
}
(void)f2521(x_24312, y_24314, W9_24313, z_24309, get(o_24308, NM(370), SITE(26749)), f3_22040, dz_22032, world_22021, L5_22077, bore2_22084, SOFT11_22080, onGround_22083, s2_22042, carX_22050, PX_22055, PY_22056, c2_22019, yh_22052, H0_22049);
(void)({ Value t42270 = c2_22019->v; double t42271 = std::atan((({ Value t42268 = ({ const Value t42266[] = {add(get(o_24308, NM(103), SITE(26750)), Value(1.0))}; call(H7_24310, undefined, t42266, uint32_t(1)); }); (num(t42268) - num(({ const Value t42267[] = {Value((num(get(o_24308, NM(103), SITE(26751))) - 1.0))}; call(H7_24310, undefined, t42267, uint32_t(1)); }))); }) / 2.0)); Value t42272 = get(L5_22077->v, NM(65), SITE(26752)); f872(t42270, o_24308, x_24312, y_24314, m3_24311, t42271, t42272, time_22034->v, ((less(get(o_24308, NM(370), SITE(26753)), Value(0.0), 1) && less(get(o_24308, NM(103), SITE(26754)), own9_22027->v, 1)) && ({ Value t42269 = get(o_24308, NM(103), SITE(26755)); less(t42269, add(own9_22027->v, Value(50.0)), 0); }))); });
(void)({ Value t42274; t42274 = ({ const Value t42275 = mo_22026->v; if (t42275.none()) goto L42273; ({ const Value t42276[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), o_24308, x_24312, Value(y_24314), Value(m3_24311), Value(less(beam2_24317, Value(0.3), 1))}; invoke(t42275, NM(1578), SITE(26756), t42276, uint32_t(6)); }); }); L42273: t42274; });
(void)({ Value t42278; t42278 = ({ const Value t42279 = get(world_22021, NM(104), SITE(26757)); const Value t42280 = get(t42279, NM(1579), SITE(26758)); if (t42280.none()) goto L42277; ({ const Value t42281[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), o_24308, x_24312, Value(y_24314), Value(m3_24311), z_24309}; call(t42280, t42279, t42281, uint32_t(6)); }); }); L42277: t42278; });
if ((std::fabs(num(({ const Value t42282 = get(o_24308, NM(1300), SITE(26759)); truthy(t42282) ? t42282 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t42283 = c2_22019->v; invoke(t42283, NM(35), SITE(26760), nullptr, uint32_t(0)); });
(void)({ Value t42284 = get(o_24308, NM(370), SITE(26761)); Value t42285 = get(o_24308, NM(1300), SITE(26762)); Value t42286 = get(o_24308, NM(296), SITE(26763)); f2525(t42284, t42285, t42286, x_24312, y_24314, get(o_24308, NM(85), SITE(26764)), c2_22019, eye5_22048); });
(void)f2528(o_24308, z_24309, H7_24310, Value(less(beam2_24317, Value(0.5), 1)), note2_22125, c2_22019, rests_22023, f3_22040, dz_22032, world_22021, tone3_22120, L5_22077, airy2_22118, pale2_22115, time_22034, PX_22055, PY_22056, mo_22026, need3_22085, LIT6_22162, near15_22171, carX_22050, s2_22042, yh_22052, H0_22049, facing_22064, sunX_22061, w_22024, st6_22022, keep4_22131, big4_22124, turn8_22036, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, land2_22037, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, line10_22116, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127);
(void)({ const Value t42287 = c2_22019->v; invoke(t42287, NM(40), SITE(26765), nullptr, uint32_t(0)); });
}
} else {
(void)f2528(o_24308, z_24309, H7_24310, Value(less(beam2_24317, Value(0.5), 1)), note2_22125, c2_22019, rests_22023, f3_22040, dz_22032, world_22021, tone3_22120, L5_22077, airy2_22118, pale2_22115, time_22034, PX_22055, PY_22056, mo_22026, need3_22085, LIT6_22162, near15_22171, carX_22050, s2_22042, yh_22052, H0_22049, facing_22064, sunX_22061, w_22024, st6_22022, keep4_22131, big4_22124, turn8_22036, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, land2_22037, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, line10_22116, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127);
}
if (less(beam2_24317, Value(0.01), 1)) {
(void)({ Value t42290 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); Value t42291 = add(x_24312, Value(((({ Value t42288 = get(o_24308, NM(370), SITE(26766)); (num(t42288) * num(get(o_24308, NM(85), SITE(26767)))); }) * 0.47) * m3_24311))); Value t42292 = G.LAMP4_2633; f2251(t42290, t42291, (y_24314 - (0.66 * m3_24311)), (4.2 * m3_24311), t42292, ({ double t42289 = (0.8 * num(beam2_24317)); (t42289 * (0.2 + (0.8 * num(glare2_22094->v)))); })); });
}
if ((rel_24315 > 7.0)) {
{
(void)({ Value t42300 = c2_22019->v; ({ const Value t42299 = ({ const Value t42293[] = {({ const Value t42294[] = {({ const Value t42295 = L5_22077->v; ({ const Value t42296[] = {({ const Value t42297[] = {({ const Value t42298 = get(o_24308, NM(193), SITE(26768)); truthy(t42298) ? t42298 : TX(2049); })}; call(G.hex5_2553, undefined, t42297, uint32_t(1)); })}; invoke(t42295, NM(193), SITE(26769), t42296, uint32_t(1)); }); }), get(L5_22077->v, NM(579), SITE(26770)), Value(0.35)}; call(G.mixc3_2555, undefined, t42294, uint32_t(3)); }), Value((0.3 * (1.0 - a2_24316)))}; call(G.css2_2554, undefined, t42293, uint32_t(2)); }); set(t42300, NM(289), t42299, SITE(26771)); t42299; }); });
(void)({ const double t42301 = 1.0; set(c2_22019->v, NM(290), Value(t42301), SITE(26772)); t42301; });
(void)({ const Value t42302 = c2_22019->v; invoke(t42302, NM(119), SITE(26773), nullptr, uint32_t(0)); });
for (Walk t42303(listed({Value(0.35), Value(0.8)})); t42303.next();) { Value e_24318 = t42303.now();
{
(void)({ const Value t42304 = c2_22019->v; ({ const Value t42305[] = {Value(((num(x_24312) - (W9_24313 / 2.0)) - rel_24315)), Value((y_24314 - (num(e_24318) * m3_24311)))}; invoke(t42304, NM(326), SITE(26774), t42305, uint32_t(2)); }); });
(void)({ const Value t42306 = c2_22019->v; ({ const Value t42307[] = {Value((num(x_24312) - (W9_24313 / 2.0))), Value((y_24314 - (num(e_24318) * m3_24311)))}; invoke(t42306, NM(276), SITE(26775), t42307, uint32_t(2)); }); });
(void)({ const Value t42308 = c2_22019->v; ({ const Value t42309[] = {add(x_24312, Value((W9_24313 / 2.0))), Value((y_24314 - (num(e_24318) * m3_24311)))}; invoke(t42308, NM(326), SITE(26776), t42309, uint32_t(2)); }); });
(void)({ const Value t42310 = c2_22019->v; ({ const Value t42311[] = {add(add(x_24312, Value((W9_24313 / 2.0))), Value(rel_24315)), Value((y_24314 - (num(e_24318) * m3_24311)))}; invoke(t42310, NM(276), SITE(26777), t42311, uint32_t(2)); }); });
}
}
(void)({ const Value t42312 = c2_22019->v; invoke(t42312, NM(291), SITE(26778), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2526(const Call& c) { (void)c; const Value world_22021 = c.fn->held_()[0]; Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22020 = c.fn->held_()[4]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22026 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_22085 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_22084 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT11_22080 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_22083 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22022 = c.fn->held_()[25]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye5_22048 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_22125 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_22023 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* LIT6_22162 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_22064 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_22024 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2526(c[0], c[1], c[2], world_22021, f3_22040, dz_22032, PX_22055, box11_22020, right2_22054, PY_22056, vel_22028, headlamp_22292, glare2_22094, thick_22096, c2_22019, L5_22077, time_22034, own9_22027, mo_22026, veh_22290, carX_22050, s2_22042, yh_22052, H0_22049, need3_22085, bore2_22084, SOFT11_22080, onGround_22083, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, land2_22037, v_22029, k_22039, bot_22053, X0_22155, X1_22156, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, near15_22171, clearOf_22178, kit__22127, eye5_22048, note2_22125, rests_22023, LIT6_22162, facing_22064, w_22024)); }
// lamp 86350
Value w2558(const Call& c) { (void)c;   Box* LIT6_22162 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22021 = c.fn->held_()[4]; Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value X_24560 = c[0]; Value z2_24561 = c[1]; 
return Value(Jround((32.0 * f2620(X_24560, z2_24561, LIT6_22162, near15_22171, L5_22077, doy_22066, world_22021, now4_22102, RG_22033))));
}
// H7 86355
double f2562(Value X_24573, Value world_22021) { 
return (num(({ const Value t43026 = world_22021; ({ const Value t43027[] = {X_24573}; invoke(t43026, NM(42), SITE(27192), t43027, uint32_t(1)); }); })) - 0.12);
}
// isSea 81937
bool f2586(Value q2_24668, Box* RG_22033) { 
return !!truthy(get(element(RG_22033->v, q2_24668), NM(724), SITE(27217)));
}
// function 87774
Value w2729(const Call& c) { (void)c;   const Value c2_25326 = c.fn->held_()[0];  Value p_25348 = c[0]; 
return ({ const Value t44175 = c2_25326; ({ Arr* t44176 = array(1); spread(t44176, p_25348); const Value t44176r = invoke(t44175, NM(276), SITE(28007), t44176->a, uint32_t(t44176->n)); keep(t44176); t44176r; }); });
}
// h4 88349
Value f2750(double n3_25470, Value sd_25445, Box* g_25456) { Globals& G = *now_; 
return ({ const Value t44385[] = {sd_25445, Value((1740.0 + n3_25470)), g_25456->v}; call(G.hash_268, undefined, t44385, uint32_t(3)); });
}
// boards12 91223
Value f2812(double a2_25881, double b_25882, double h0_25883, double h1_25884, bool all6_25876, Value P15_25865, Value K2_25864) { Globals& G = *now_; 
if (!all6_25876) {
return undefined;
}
Value l_25885 = Value(array());
{ double y_25886 = (h0_25883 + 0.4);
for (; (y_25886 < h1_25884); (void)(y_25886 = (y_25886 + 0.5))) {
(void)({ const Value t45330 = l_25885; ({ const Value t45331[] = {listed({listed({Value(a2_25881), Value(y_25886)}), listed({Value(b_25882), Value(y_25886)})})}; invoke(t45330, NM(2), SITE(28726), t45331, uint32_t(1)); }); });
} }
(void)({ const Value t45332 = P15_25865; ({ const Value t45333[] = {l_25885, ({ const Value t45334 = K2_25864; ({ const Value t45335[] = {G.BLACK9_2820, Value(0.13)}; invoke(t45334, NM(555), SITE(28727), t45335, uint32_t(2)); }); }), Value(0.6)}; invoke(t45332, NM(210), SITE(28728), t45333, uint32_t(3)); }); });
return undefined;
}
// function 91612
Value w2829(const Call& c) { (void)c;   const Value c2_25980 = c.fn->held_()[0];  const Value t45515 = listOf(c[0]); Value x_25996 = element(t45515, 0.0); Value y_25997 = element(t45515, 1.0); Value e_25998 = c[1]; 
return ({ const Value t45516 = c2_25980; const Value t45517 = element(t45516, (truthy(e_25998) ? TX(257) : TX(258))); ({ const Value t45518[] = {x_25996, y_25997}; call(t45517, t45516, t45518, uint32_t(2)); }); });
}
// podium 92055
Value f2878(Value K2_26355, Value P15_26356, Value W9_26357, Value H7_26358, double s2_26359) { Globals& G = *now_; 
double k_26360 = Jmod(s2_26359, 5.0); Value wall6_26361 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_26360);
(void)({ const Value t46088 = P15_26356; ({ const Value t46089[] = {Value(0.0), Value((-8.0)), W9_26357, add(H7_26358, Value(8.0)), wall6_26361}; invoke(t46088, NM(476), SITE(29203), t46089, uint32_t(5)); }); });
if ((k_26360 == 0.0)) {
{
{ double a3_26364 = 2.0;
for (; ({ double t46091 = a3_26364; (t46091 < (num(W9_26357) - 1.0)); }); (void)(a3_26364 = (a3_26364 + 4.6))) {
{
(void)({ const Value t46092 = P15_26356; ({ const Value t46093[] = {Value(a3_26364), Value(0.0), Value(1.3), Value((num(H7_26358) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t46092, NM(476), SITE(29204), t46093, uint32_t(6)); }); });
(void)({ const Value t46094 = P15_26356; ({ const Value t46095[] = {Value((a3_26364 + 0.9)), Value(0.0), Value(0.4), Value((num(H7_26358) - 2.6)), Value(0.2)}; invoke(t46094, NM(566), SITE(29205), t46095, uint32_t(5)); }); });
}
} }
(void)({ const Value t46096 = P15_26356; ({ const Value t46097[] = {Value((-1.0)), Value((num(H7_26358) - 2.6)), add(W9_26357, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46096, NM(476), SITE(29206), t46097, uint32_t(5)); }); });
(void)({ const Value t46098 = P15_26356; ({ const Value t46099[] = {listed({listed({Value((num(W9_26357) * 0.3)), H7_26358}), listed({Value((num(W9_26357) * 0.5)), add(H7_26358, Value(4.6))}), listed({Value((num(W9_26357) * 0.7)), H7_26358})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46098, NM(562), SITE(29207), t46099, uint32_t(2)); }); });
(void)({ const Value t46100 = P15_26356; ({ const Value t46101[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H7_26358}), listed({W9_26357, H7_26358}), listed({W9_26357, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t46100, NM(567), SITE(29208), t46101, uint32_t(3)); }); });
}
} else {
if (((k_26360 == 1.0) || (k_26360 == 3.0))) {
(void)({ const Value t46102[] = {K2_26355, P15_26356, Value(function(w2879, "", 2, {W9_26357, H7_26358, Value(s2_26359)}, 2))}; call(G.alive_2608, undefined, t46102, uint32_t(3)); });
} else {
{
(void)({ const Value t46103 = P15_26356; ({ const Value t46104[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_26357) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H7_26358) * 0.5)), Value(s2_26359), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t46103, NM(569), SITE(29209), t46104, uint32_t(10)); }); });
(void)({ const Value t46105 = P15_26356; ({ const Value t46106[] = {Value((-0.6)), Value((num(H7_26358) - 1.4)), add(W9_26357, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t46105, NM(476), SITE(29210), t46106, uint32_t(5)); }); });
(void)({ const Value t46107[] = {K2_26355, P15_26356, listed({listed({listed({Value(0.0), H7_26358}), listed({W9_26357, H7_26358})}), listed({listed({Value(0.0), Value((num(H7_26358) - 1.6))}), listed({W9_26357, Value((num(H7_26358) - 1.6))})})}), ({ Value t46108 = G.NEON2_2822; element(t46108, element(G.COLS2_2857, Jmod(s2_26359, 6.0))); })}; call(G.lightLine_2913, undefined, t46107, uint32_t(4)); });
}
}
}
double a2_26362 = (num(W9_26357) * 0.68); double w_26363 = (num(W9_26357) * 0.3);
(void)({ const Value t46109 = P15_26356; ({ const Value t46110[] = {Value(a2_26362), Value(4.6), Value(w_26363), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t46109, NM(476), SITE(29211), t46110, uint32_t(5)); }); });
for (Walk t46111(listed({Value(0.06), Value(0.94)})); t46111.next();) { Value u_26381 = t46111.now();
(void)({ const Value t46112 = P15_26356; ({ const Value t46113[] = {Value(((a2_26362 + (w_26363 * num(u_26381))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t46112, NM(476), SITE(29212), t46113, uint32_t(6)); }); });
}
if (less(get(get(K2_26355, NM(207), SITE(29213)), NM(65), SITE(29214)), Value(0.02), 1)) {
(void)({ const Value t46114[] = {K2_26355, P15_26356, Value(function(w2880, "", 2, {Value(a2_26362), Value(w_26363)}, 2))}; call(G.alive_2608, undefined, t46114, uint32_t(3)); });
}
return undefined;
}
// r4 92963
Value f2913(double q3_26586, Value sd_26514, Box* e_26559, Box* j_26577, Value n3_26499) { Globals& G = *now_; 
return ({ const Value t46777[] = {sd_26514, Value((1770.0 + q3_26586)), ({ Value t46779 = ({ double t46778 = (num(e_26559->v) * 40.0); add(Value(t46778), j_26577->v); }); add(t46779, Value((num(n3_26499) * 7.0))); })}; call(G.hash_268, undefined, t46777, uint32_t(3)); });
}
// function 93003
Value w2915(const Call& c) { (void)c;   const Value c2_26508 = c.fn->held_()[0];   
return ({ const Value t46783 = c2_26508; invoke(t46783, NM(204), SITE(29548), nullptr, uint32_t(0)); });
}
// digger 96878
Value f2941(Value K2_26804, Value P15_26805, double a2_26806, double b_26807, Value C7_26808) { Globals& G = *now_; 
double u_26809 = (0.5 + (0.5 * std::sin((num(get(K2_26804, NM(502), SITE(29780))) * 1.2)))); double h4_26810 = 11.0; Value q2_26811 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t47191 = P15_26805; ({ const Value t47192[] = {listed({listed({Value((a2_26806 - 1.6)), Value(b_26807)}), listed({Value((a2_26806 - 1.4)), Value((b_26807 + 4.4))}), listed({Value((a2_26806 - 2.0)), Value((b_26807 + 7.4))}), listed({Value((a2_26806 + 2.0)), Value((b_26807 + 7.4))}), listed({Value((a2_26806 + 1.4)), Value((b_26807 + 4.4))}), listed({Value((a2_26806 + 1.6)), Value(b_26807)})}), q2_26811}; invoke(t47191, NM(562), SITE(29781), t47192, uint32_t(2)); }); });
(void)({ const Value t47193 = P15_26805; ({ const Value t47194[] = {Value(a2_26806), Value((b_26807 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t47193, NM(349), SITE(29782), t47194, uint32_t(4)); }); });
(void)({ const Value t47195 = P15_26805; ({ const Value t47196[] = {listed({listed({Value((a2_26806 - 2.4)), Value((b_26807 + 9.2))}), listed({Value((a2_26806 - 1.2)), Value((b_26807 + 9.6))}), listed({Value((a2_26806 - 1.0)), Value((b_26807 + 10.9))}), listed({Value((a2_26806 + 1.0)), Value((b_26807 + 10.9))}), listed({Value((a2_26806 + 1.2)), Value((b_26807 + 9.6))}), listed({Value((a2_26806 + 2.4)), Value((b_26807 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t47195, NM(562), SITE(29783), t47196, uint32_t(2)); }); });
double hx7_26812 = (a2_26806 + 4.4); double hy2_26813 = ((b_26807 + 5.0) + (3.0 * u_26809));
(void)({ const Value t47197[] = {K2_26804, P15_26805, listed({listed({listed({Value((a2_26806 + 1.8)), Value((b_26807 + 7.0))}), listed({Value((a2_26806 + 3.4)), Value(((b_26807 + 6.0) + (1.4 * u_26809)))}), listed({Value(hx7_26812), Value(hy2_26813)})}), listed({listed({Value((a2_26806 - 1.8)), Value((b_26807 + 7.0))}), listed({Value((a2_26806 - 3.0)), Value((b_26807 + 5.0))}), listed({Value((a2_26806 - 1.4)), Value((b_26807 + 4.6))})})}), get(G.NEON2_2822, NM(1107), SITE(29784)), Value(2.4)}; call(G.tube5_2827, undefined, t47197, uint32_t(5)); });
(void)({ const Value t47198 = P15_26805; ({ const Value t47199[] = {listed({listed({Value((hx7_26812 - 1.0)), Value(hy2_26813)}), listed({Value((hx7_26812 - 0.7)), Value((hy2_26813 - 0.5))}), listed({Value((hx7_26812 + 1.1)), Value((hy2_26813 - 0.5))}), listed({Value((hx7_26812 + 1.4)), Value(hy2_26813)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t47198, NM(562), SITE(29785), t47199, uint32_t(2)); }); });
{ double e_26814 = 0.0;
for (; (e_26814 < 4.0); (e_26814 = (e_26814 + 1.0))) {
(void)({ const Value t47201 = P15_26805; ({ const Value t47202[] = {Value(((hx7_26812 - 0.6) + (e_26814 * 0.5))), Value((hy2_26813 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t47203 = (num(get(K2_26804, NM(502), SITE(29786))) * 3.0); (t47203 + e_26814); })))))}; invoke(t47201, NM(133), SITE(29787), t47202, uint32_t(5)); }); });
} }
(void)({ const Value t47204[] = {K2_26804, P15_26805, listed({listed({listed({Value((a2_26806 - 1.6)), Value(b_26807)}), listed({Value((a2_26806 - 1.4)), Value((b_26807 + 4.4))}), listed({Value((a2_26806 - 2.0)), Value((b_26807 + 7.4))}), listed({Value((a2_26806 + 2.0)), Value((b_26807 + 7.4))}), listed({Value((a2_26806 + 1.4)), Value((b_26807 + 4.4))}), listed({Value((a2_26806 + 1.6)), Value(b_26807)})}), ({ const Value t47205[] = {Value(12.0), Value(function(w2942, "", 1, {Value(a2_26806), Value(b_26807)}, 2))}; call(G.ring2_3029, undefined, t47205, uint32_t(2)); })}), C7_26808, Value(1.5)}; call(G.tube5_2827, undefined, t47204, uint32_t(5)); });
(void)({ h4_26810; undefined; });
return undefined;
}
// function 96887
Value w2942(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26806 = num(c.fn->held_()[0]); const double b_26807 = num(c.fn->held_()[1]);  Value v_26815 = c[0]; 
return listed({Value((a2_26806 + (1.3 * std::cos((num(v_26815) * G.TAU8_1155))))), Value(((b_26807 + 8.6) + (1.3 * std::sin((num(v_26815) * G.TAU8_1155)))))});
}
// hid 96987
Value f2957(Value X_26916, Value K2_26895) { 
return ({ const Value t47443 = get(K2_26895, NM(450), SITE(29997)); ({ const Value t47444[] = {Value(function(w2958, "", 1, {X_26916}, 2))}; invoke(t47443, NM(73), SITE(29998), t47444, uint32_t(1)); }); });
}
Value w2957(const Call& c) { (void)c; const Value K2_26895 = c.fn->held_()[0]; return Value(f2957(c[0], K2_26895)); }
// function 99894
Value w3041(const Call& c) { (void)c;   const Value K2_27480 = c.fn->held_()[0]; const double i_27483 = num(c.fn->held_()[1]); const Value o_27484 = c.fn->held_()[2]; const Value S44_27494 = c.fn->held_()[3]; const Value X_27481 = c.fn->held_()[4]; const Value z_27482 = c.fn->held_()[5];  Value x_27510 = c[0]; Value t48704 = c[1]; if (t48704.undef()) t48704 = Value(object()); Value q2_27511 = t48704; Value t48705 = c[2]; if (t48705.undef()) t48705 = Value(0.0); Value e_27512 = t48705; 
Value lk_27513 = ({ Obj* t48706 = object(2); copyInto(t48706, ({ const Value t48707 = K2_27480; ({ const Value t48708[] = {Value(double(i32(num(add(Value((i_27483 * 3.0)), e_27512))) & i32(8191.0)))}; invoke(t48707, NM(631), SITE(30757), t48708, uint32_t(1)); }); })); copyInto(t48706, q2_27511); Value{t48706}; });
if (truthy(get(o_27484, NM(505), SITE(30758)))) { (void)({ const Value t48709 = o_27484; ({ const Value t48710[] = {S44_27494, x_27510, lk_27513, e_27512}; invoke(t48709, NM(505), SITE(30759), t48710, uint32_t(4)); }); });
 } else { (void)({ const Value t48711 = K2_27480; ({ const Value t48712[] = {add(X_27481, x_27510), Value((num(z_27482) - num(({ const Value t48713 = get(q2_27511, NM(450), SITE(30760)); truthy(t48713) ? t48713 : Value(0.5); })))), lk_27513}; invoke(t48711, NM(505), SITE(30761), t48712, uint32_t(3)); }); });
 }
return undefined;
}
// r4 103018
Value f3147(Value n3_28369, Value world_28346, Box* i_28365) { Globals& G = *now_; 
return ({ const Value t50477[] = {get(world_28346, NM(492), SITE(31811)), add(Value(2100.0), n3_28369), i_28365->v}; call(G.hash_268, undefined, t50477, uint32_t(3)); });
}
Value w3147(const Call& c) { (void)c; const Value world_28346 = c.fn->held_()[0]; Box* i_28365 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3147(c[0], world_28346, i_28365)); }
// function 112045
Value w3344(const Call& c) { (void)c;   const double a2_30267 = num(c.fn->held_()[0]); const double b_30268 = num(c.fn->held_()[1]);  Value __30269 = c[0]; Value e_30270 = c[1]; 
return listed({listed({Value((a2_30267 + ((num(e_30270) * (b_30268 - a2_30267)) / 14.0))), Value(3.3)}), listed({Value((a2_30267 + ((num(e_30270) * (b_30268 - a2_30267)) / 14.0))), Value(4.2)})});
}
// at19 112123
Value f3353(Value X_30344, Value PY_30325, Value world_30331, double z_30332) { 
return add(({ const Value t54762[] = {({ const Value t54763 = world_30331; ({ const Value t54764[] = {X_30344}; invoke(t54763, NM(42), SITE(34081), t54764, uint32_t(1)); }); }), Value(z_30332)}; call(PY_30325, undefined, t54762, uint32_t(2)); }), Value(1.0));
}
// down5 115172
bool f3385(Value k_30613, Box* S44_30530) { 
return ((equal(element(get(S44_30530->v, NM(171), SITE(34642)), k_30613), Value(0.0)) && equal(element(get(S44_30530->v, NM(296), SITE(34643)), k_30613), Value(0.0))) && !truthy(element(get(S44_30530->v, NM(596), SITE(34644)), k_30613)));
}
// id 116617
double f3400(Value k_30729, Value Q6_30716, Value i_30722) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t55719[] = {get(Q6_30716, NM(492), SITE(34745)), add(Value(7950.0), k_30729), i_30722}; call(G.hash_268, undefined, t55719, uint32_t(3)); }))));
}
// function 117250
Value w3465(const Call& c) { (void)c;   const Value q2_31193 = c.fn->held_()[0];  Value e_31198 = c[0]; 
return listed({listed({e_31198, Value((num(element(q2_31193, 2.0)) - 0.13))}), listed({e_31198, add(element(q2_31193, 2.0), Value(0.65))})});
}
// function 117335
Value w3476(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31150 = c.fn->held_()[0]; const double X_31226 = num(c.fn->held_()[1]); const double z_31228 = num(c.fn->held_()[2]); const Value busy3_31145 = c.fn->held_()[3]; const Value time_31143 = c.fn->held_()[4]; const Value r4_31225 = c.fn->held_()[5]; const Value K2_31138 = c.fn->held_()[6]; const Value seen4_31148 = c.fn->held_()[7]; const Value Q6_31139 = c.fn->held_()[8];   
(void)f3460(TX(2316), Value(X_31226), Value(z_31228), Value(6.0), Value(3.0), Value(1.0), G.PLAY2_3709, seen4_31148, K2_31138, Q6_31139);
if (less(busy3_31145, Value(0.4), 1)) {
{ double e_31238 = 0.0;
for (; (e_31238 < 3.0); (e_31238 = (e_31238 + 1.0))) {
{
double u_31239 = (std::sin(({ double t56860 = (num(time_31143) * (0.5 + (0.2 * num(({ const Value t56859[] = {Value((6.0 + e_31238))}; call(r4_31225, undefined, t56859, uint32_t(1)); }))))); (t56860 + (e_31238 * 2.0)); })) * 2.6);
(void)f3442(K2_31138, Value((X_31226 + u_31239)), Value((z_31228 - 0.3)), ({ Obj* t56861 = object(7); copyInto(t56861, f3439(Value(std::floor((num(({ const Value t56862[] = {Value((9.0 + e_31238))}; call(r4_31225, undefined, t56862, uint32_t(1)); })) * 1000000.0))))); t56861->put(NM(152), Value(0.62)); t56861->put(NM(617), Value((e_31238 == 1.0))); t56861->put(NM(496), Value(Jmod(({ double t56863 = (num(time_31143) * 6.0); (t56863 + e_31238); }), 10000.0))); t56861->put(NM(370), Value(((std::cos(({ double t56865 = (num(time_31143) * (0.5 + (0.2 * num(({ const Value t56864[] = {Value((6.0 + e_31238))}; call(r4_31225, undefined, t56864, uint32_t(1)); }))))); (t56865 + (e_31238 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t56861->put(NM(508), Value(0.0)); t56861->put(NM(80), Value(e_31238)); Value{t56861}; }), MISSING);
}
} }
}
return undefined;
}
// apron 118145
Value f3568(Value K2_31785, Value t_31786) { 
for (Walk t58308(get(t_31786, NM(102), SITE(36311))); t58308.next();) { Value h4_31787 = t58308.now();
(void)f3569(K2_31785, h4_31787);
}
return undefined;
}
Value w3568(const Call& c) { (void)c;  return Value(f3568(c[0], c[1])); }
// function 118364
Value w3596(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31956 = c.fn->held_()[0]; Box* X_31964 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_31963 = c.fn->held_()[2];   
return ({ const Value t58709[] = {K2_31956, X_31964->v, Value(37.3), made(SHAPE(578), {({ const Value t58711 = ({ Value t58710 = made(SHAPE(579), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t58710, get(Q6_31963, NM(83), SITE(36615))); }); truthy(t58711) ? t58711 : G.WARM21_3624; })})}; call(G.lampPost_3710, undefined, t58709, uint32_t(4)); });
}
// lightOn 118500
Value f3620(Value E2_32056, double az_32057, double el2_32058, Value body3_32059) { Globals& G = *now_; 
Value s2_32060 = ({ const Value t58841 = body3_32059; truthy(t58841) ? t58841 : get(get(E2_32056, NM(602), SITE(36720)), NM(575), SITE(36721)); }); double da_32061 = (num(get(s2_32060, NM(608), SITE(36722))) - az_32057); double x_32062 = (std::cos(num(get(s2_32060, NM(605), SITE(36723)))) * std::sin(da_32061)); double z_32063 = (std::cos(num(get(s2_32060, NM(605), SITE(36724)))) * std::cos(da_32061)); double y_32064 = std::sin(num(get(s2_32060, NM(605), SITE(36725)))); double up6_32065 = ((y_32064 * std::cos(el2_32058)) - (z_32063 * std::sin(el2_32058))); double to2_32066 = ((y_32064 * std::sin(el2_32058)) + (z_32063 * std::cos(el2_32058)));
return listed({Value(({ double t58842 = (Jround(((std::atan2((-up6_32065), x_32062) / G.TAU50_3726) * 40.0)) / 40.0); (t58842 * G.TAU50_3726); })), Value((Jround((num(({ const Value t58843[] = {Value(((1.0 - to2_32066) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_264, undefined, t58843, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// live 119161
Value f3640(Value K2_32341, Value q2_32342, Value S44_32343, Value i_32344, Value k_32345, Value X_32346, Value x_32347, Value y_32348, double m3_32349, Value p_32350, Value T6_32351) { Globals& G = *now_; 
Value P15_32352 = ({ const Value t59371[] = {K2_32341, x_32347, y_32348, Value(m3_32349), ({ const Value t59372 = K2_32341; ({ const Value t59373[] = {G.BLACK18_3752, Value(0.5)}; invoke(t59372, NM(555), SITE(37032), t59373, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t59371, uint32_t(5)); }); const Value t59374 = K2_32341; needObject(t59374); Value c2_32353 = get(t59374, NM(186), SITE(37033)); Value time_32354 = get(t59374, NM(502), SITE(37034)); Value d_32355 = element(get(S44_32343, NM(550), SITE(37035)), i_32344); bool pump_32356 = (std::fabs(num(d_32355)) > 0.012); double h4_32357 = Jround((1013.0 * num(p_32350)));
(void)({ const double t59375 = 0.8; set(c2_32353, NM(290), Value(t59375), SITE(37036)); t59375; });
if (equal(k_32345, TX(2355))) {
{
bool on14_32358 = ((pump_32356 && (Jmod((num(time_32354) * 2.0), 1.0) < 0.7)) || !pump_32356); Value u_32359 = ({ const Value t59376[] = {q2_32342, i_32344}; call(G.role_3759, undefined, t59376, uint32_t(2)); }); Value t1_32360 = (truthy(get(q2_32342, NM(271), SITE(37037))) ? add(Value(h4_32357), TX(2292)) : TX(2357)); Value t2_32361 = (truthy(get(q2_32342, NM(271), SITE(37039))) ? (pump_32356 ? (less(d_32355, Value(0.0), 1) ? TX(2358) : TX(2359)) : (less(p_32350, Value(0.97), 1) ? TX(2360) : (less(p_32350, Value(0.06), 0) ? TX(2361) : TX(2362)))) : (less(element(get(S44_32343, NM(1717), SITE(37038)), i_32344), Value(0.3), 1) ? TX(2363) : TX(2362)));
(void)({ const Value t59377 = P15_32352; ({ const Value t59378[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t59379 = K2_32341; ({ const Value t59380[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t59379, NM(555), SITE(37040), t59380, uint32_t(2)); }); }), Value(true)}; invoke(t59377, NM(476), SITE(37041), t59378, uint32_t(6)); }); });
if (on14_32358) {
(void)({ const Value t59381 = P15_32352; ({ const Value t59382[] = {t2_32361, Value(3.15), Value(2.1), Value(0.56), ({ const Value t59383 = K2_32341; ({ const Value t59384[] = {T6_32351}; invoke(t59383, NM(555), SITE(37042), t59384, uint32_t(1)); }); })}; invoke(t59381, NM(39), SITE(37043), t59382, uint32_t(5)); }); });
}
(void)({ const Value t59385 = P15_32352; ({ const Value t59386[] = {t1_32360, Value(3.15), Value(3.45), Value(0.86), ({ const Value t59387 = K2_32341; ({ const Value t59388[] = {({ const Value t59389 = K2_32341; ({ const Value t59390[] = {T6_32351, G.WHITE21_3751, Value(0.4)}; invoke(t59389, NM(556), SITE(37044), t59390, uint32_t(3)); }); })}; invoke(t59387, NM(555), SITE(37045), t59388, uint32_t(1)); }); })}; invoke(t59385, NM(39), SITE(37046), t59386, uint32_t(5)); }); });
double w_32362 = 3.7;
(void)({ const Value t59391 = P15_32352; ({ const Value t59392[] = {Value(1.3), Value(3.0), Value(w_32362), Value(0.18), ({ const Value t59393 = K2_32341; ({ const Value t59394[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t59393, NM(555), SITE(37047), t59394, uint32_t(1)); }); }), Value(false)}; invoke(t59391, NM(476), SITE(37048), t59392, uint32_t(6)); }); });
(void)({ const Value t59395 = P15_32352; ({ const Value t59396[] = {Value(1.3), Value(3.0), Value((w_32362 * num(({ const Value t59397[] = {p_32350}; call(G.clamp4_264, undefined, t59397, uint32_t(1)); })))), Value(0.18), ({ const Value t59398 = K2_32341; ({ const Value t59399[] = {T6_32351}; invoke(t59398, NM(555), SITE(37049), t59399, uint32_t(1)); }); }), Value(false)}; invoke(t59395, NM(476), SITE(37050), t59396, uint32_t(6)); }); });
(void)({ u_32359; undefined; });
Value dark5_32364 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far8_32365 = (less(get(q2_32342, NM(271), SITE(37051)), Value(0.0), 0) ? ({ const Value t59400[] = {K2_32341, q2_32342}; call(G.nextAir_3773, undefined, t59400, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t59402 = less(({ const Value t59401[] = {q2_32342, i_32344}; call(G.role_3759, undefined, t59401, uint32_t(2)); }), Value(2.0), 0); !t59402 ? Value(t59402) : get(q2_32342, NM(271), SITE(37052)); }))) {
(void)f3641((less(get(q2_32342, NM(271), SITE(37055)), Value(0.0), 1) ? ({ const Value t59403 = get(q2_32342, NM(91), SITE(37053)); invoke(t59403, NM(1689), SITE(37054), nullptr, uint32_t(0)); }) : ({ const Value t59404 = far8_32365; truthy(t59404) ? t59404 : TX(2364); })), 0.6, dark5_32364, P15_32352, K2_32341);
} else {
(void)f3641((less(get(q2_32342, NM(271), SITE(37063)), Value(0.0), 0) ? (equal(u_32359, Value(3.0)) ? TX(2365) : TX(2364)) : (truthy(get(q2_32342, NM(271), SITE(37062))) ? add(TX(2366), ({ const Value t59405 = get(q2_32342, NM(91), SITE(37056)); invoke(t59405, NM(1689), SITE(37057), nullptr, uint32_t(0)); })) : (equal(({ Value t59411; t59411 = ({ const Value t59412 = get(q2_32342, NM(1709), SITE(37060)); if (t59412.none()) goto L59410; get(t59412, NM(83), SITE(37061)); }); L59410: t59411; }), TX(1992)) ? TX(2367) : add(TX(2368), ({ Value t59409 = made(SHAPE(588), {TX(2369), TX(2370), TX(2371)}); element(t59409, ({ Value t59407; t59407 = ({ const Value t59408 = get(q2_32342, NM(1709), SITE(37058)); if (t59408.none()) goto L59406; get(t59408, NM(83), SITE(37059)); }); L59406: t59407; })); }))))), 0.54, dark5_32364, P15_32352, K2_32341);
}
}
} else {
if (equal(k_32345, TX(2372))) {
{
double a2_32369 = (M_PI * (1.25 - (1.5 * num(({ const Value t59413[] = {Value((num(p_32350) * 1.013))}; call(G.clamp4_264, undefined, t59413, uint32_t(1)); }))))); double sh4_32370 = (pump_32356 ? (0.012 * std::sin((num(time_32354) * 31.0))) : 0.0);
(void)({ const Value t59414 = P15_32352; ({ const Value t59415[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_32369)))), Value((3.2 - (0.25 * std::sin(a2_32369))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_32369 + sh4_32370))))), Value((3.2 + (1.18 * std::sin((a2_32369 + sh4_32370)))))})})}), ({ const Value t59416 = K2_32341; ({ const Value t59417[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t59416, NM(555), SITE(37064), t59417, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_32349)))}; invoke(t59414, NM(210), SITE(37065), t59415, uint32_t(3)); }); });
(void)({ const Value t59418 = P15_32352; ({ const Value t59419[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t59420 = K2_32341; ({ const Value t59421[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t59420, NM(555), SITE(37066), t59421, uint32_t(1)); }); }), Value(false)}; invoke(t59418, NM(349), SITE(37067), t59419, uint32_t(5)); }); });
for (Walk t59422(listed({listed({Value(0.0), Value(less(p_32350, Value(0.1), 0)), G.RED16_3753}), listed({Value(1.0), Value(pump_32356), G.AMBER_3628}), listed({Value(2.0), Value(less(p_32350, Value(0.95), 1)), G.GREEN6_3754})})); t59422.next();) { const Value t59423 = listOf(t59422.now()); Value e_32371 = element(t59423, 0.0); Value on14_32372 = element(t59423, 1.0); Value q__32373 = element(t59423, 2.0);
{
(void)({ const Value t59424 = P15_32352; ({ const Value t59425[] = {add(Value(2.2), e_32371), Value(3.9), Value(0.22), ({ const Value t59426 = K2_32341; ({ const Value t59427[] = {q__32373, Value((truthy(on14_32372) ? 1.0 : 0.22))}; invoke(t59426, NM(555), SITE(37068), t59427, uint32_t(2)); }); }), Value(false)}; invoke(t59424, NM(349), SITE(37069), t59425, uint32_t(5)); }); });
if (truthy(on14_32372)) {
(void)({ const Value t59428[] = {K2_32341, ({ const Value t59429 = P15_32352; ({ const Value t59430[] = {add(Value(2.2), e_32371)}; invoke(t59429, NM(477), SITE(37070), t59430, uint32_t(1)); }); }), ({ const Value t59431 = P15_32352; ({ const Value t59432[] = {Value(3.9)}; invoke(t59431, NM(560), SITE(37071), t59432, uint32_t(1)); }); }), Value((1.1 * m3_32349)), q__32373, Value(0.5)}; call(G.glow3_3175, undefined, t59428, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_32345, TX(2373))) {
for (Walk t59433(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t59433.next();) { Value e_32374 = t59433.now();
{
Value a2_32375 = add(Value((num(time_32354) * (pump_32356 ? 16.0 : 1.2))), e_32374);
(void)({ const Value t59434 = P15_32352; ({ const Value t59435[] = {listed({listed({listed({Value((num(e_32374) - (0.5 * std::cos(num(a2_32375))))), Value((2.5 - (0.5 * std::sin(num(a2_32375)))))}), listed({add(e_32374, Value((0.5 * std::cos(num(a2_32375))))), Value((2.5 + (0.5 * std::sin(num(a2_32375)))))})})}), ({ const Value t59436 = K2_32341; ({ const Value t59437[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t59436, NM(555), SITE(37072), t59437, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_32349)))}; invoke(t59434, NM(210), SITE(37073), t59435, uint32_t(3)); }); });
}
}
} else {
if (equal(k_32345, TX(2374))) {
{
Value id_32376 = add(Value((num(({ const Value t59438[] = {q2_32342}; call(G.sum2_3771, undefined, t59438, uint32_t(1)); })) * 7.0)), i_32344); bool near15_32377 = (std::fabs((num(get(K2_32341, NM(1062), SITE(37074))) - num(X_32346))) < 16.0); Value L5_32378 = f3439(id_32376);
(void)({ const Value t59439 = c2_32353; invoke(t59439, NM(35), SITE(37075), nullptr, uint32_t(0)); });
(void)({ const Value t59440 = c2_32353; invoke(t59440, NM(119), SITE(37076), nullptr, uint32_t(0)); });
(void)({ const Value t59441 = c2_32353; ({ const Value t59442[] = {({ const Value t59443 = P15_32352; ({ const Value t59444[] = {Value((-4.2))}; invoke(t59443, NM(477), SITE(37077), t59444, uint32_t(1)); }); }), ({ const Value t59445 = P15_32352; ({ const Value t59446[] = {Value(4.3)}; invoke(t59445, NM(560), SITE(37078), t59446, uint32_t(1)); }); }), Value((8.4 * m3_32349)), Value((2.86 * m3_32349))}; invoke(t59441, NM(120), SITE(37079), t59442, uint32_t(4)); }); });
(void)({ const Value t59447 = c2_32353; invoke(t59447, NM(121), SITE(37080), nullptr, uint32_t(0)); });
(void)({ Value t59455 = ({ const Value t59448 = P15_32352; ({ const Value t59449[] = {Value((-0.7))}; invoke(t59448, NM(477), SITE(37081), t59449, uint32_t(1)); }); }); Value t59456 = ({ const Value t59450 = P15_32352; ({ const Value t59451[] = {Value(0.62)}; invoke(t59450, NM(560), SITE(37082), t59451, uint32_t(1)); }); }); f931(c2_32353, t59455, t59456, Value(m3_32349), ({ Obj* t59452 = object(9); copyInto(t59452, L5_32378); t59452->put(NM(152), Value(1.0)); t59452->put(NM(370), Value(1.0)); t59452->put(NM(361), (near15_32377 ? TX(1413) : TX(1121))); t59452->put(NM(84), (near15_32377 ? ({ 0.0; undefined; }) : TX(1074))); t59452->put(NM(168), Value(function(w3642, "tint", 1, {K2_32341}, 2))); t59452->put(NM(49), ({ const Value t59453 = K2_32341; ({ const Value t59454[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t59453, NM(555), SITE(37083), t59454, uint32_t(2)); }); })); t59452->put(NM(174), add(time_32354, id_32376)); t59452->put(NM(502), add(time_32354, id_32376)); Value{t59452}; })); });
(void)({ const Value t59457 = c2_32353; invoke(t59457, NM(40), SITE(37084), nullptr, uint32_t(0)); });
if (less(({ const Value t59458[] = {id_32376, Value(3.0)}; call(G.hash_268, undefined, t59458, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t59463 = ({ const Value t59459 = P15_32352; ({ const Value t59460[] = {Value(2.9)}; invoke(t59459, NM(477), SITE(37085), t59460, uint32_t(1)); }); }); f3447(K2_32341, t59463, (num(({ const Value t59461 = P15_32352; ({ const Value t59462[] = {Value(1.44)}; invoke(t59461, NM(560), SITE(37086), t59462, uint32_t(1)); }); })) - (0.8 * m3_32349)), m3_32349, id_32376); });
}
}
} else {
if ((equal(k_32345, TX(2375)) && pump_32356)) {
for (Walk t59464(listed({Value((-2.6)), Value(2.4)})); t59464.next();) { Value e_32380 = t59464.now();
(void)({ const Value t59465 = P15_32352; ({ const Value t59466[] = {Value((num(e_32380) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t59467 = K2_32341; ({ const Value t59468[] = {G.AMBER_3628, Value(((Jmod((num(time_32354) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t59467, NM(555), SITE(37087), t59468, uint32_t(2)); }); }), Value(false)}; invoke(t59465, NM(476), SITE(37088), t59466, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 119444
Value w3662(const Call& c) { (void)c;     Value v_32526 = c[0]; 
return Value((num(v_32526) * 0.7));
}
// lockhouse 120334
Value f3682(Value K2_32641, Value B14_32642, Value look7_32643, Value P15_32644, Value warm16_32645, Value i_32646, Value WC2_32647) { Globals& G = *now_; 
const Value t60070 = K2_32641; needObject(t60070); Value c2_32648 = get(t60070, NM(186), SITE(37422)); Value L5_32649 = get(t60070, NM(207), SITE(37423)); const Value t60071 = WC2_32647; needObject(t60071); Value a2_32650 = get(t60071, NM(60), SITE(37424)); Value b_32651 = get(t60071, NM(129), SITE(37425)); Value m3_32652 = get(B14_32642, NM(302), SITE(37426)); Value n3_32653 = get(L5_32649, NM(65), SITE(37427)); Value state4_32654 = ({ const Value t60072[] = {K2_32641, i_32646}; call(G.doors2_3820, undefined, t60072, uint32_t(2)); }); double H7_32655 = 2.75;
for (Walk t60073(listed({add(a2_32650, Value(0.5)), Value((num(b_32651) - 0.5))})); t60073.next();) { Value x_32657 = t60073.now();
(void)({ const Value t60074 = B14_32642; ({ const Value t60075[] = {Value((num(x_32657) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t60076[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_32644, undefined, t60076, uint32_t(1)); })}; invoke(t60074, NM(120), SITE(37428), t60075, uint32_t(5)); }); });
}
(void)({ const Value t60077 = B14_32642; ({ const Value t60078[] = {listed({listed({add(a2_32650, Value(0.2)), Value(0.24)}), listed({a2_32650, Value(0.6)}), listed({a2_32650, Value(2.2)}), listed({add(a2_32650, Value(0.3)), Value((H7_32655 - 0.1))}), listed({Value((num(b_32651) - 0.3)), Value((H7_32655 - 0.1))}), listed({b_32651, Value(2.2)}), listed({b_32651, Value(0.6)}), listed({Value((num(b_32651) - 0.2)), Value(0.24)})}), ({ const Value t60079[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32644, undefined, t60079, uint32_t(1)); })}; invoke(t60077, NM(581), SITE(37429), t60078, uint32_t(2)); }); });
(void)({ const Value t60080 = B14_32642; ({ const Value t60081[] = {a2_32650, Value(0.24), Value((num(b_32651) - num(a2_32650))), Value(0.4), ({ const Value t60082[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_32644, undefined, t60082, uint32_t(1)); }), Value(false)}; invoke(t60080, NM(120), SITE(37430), t60081, uint32_t(6)); }); });
(void)({ const Value t60083 = B14_32642; ({ const Value t60084[] = {add(a2_32650, Value(0.02)), Value(1.98), Value(((num(b_32651) - num(a2_32650)) - 0.04)), Value(0.13), ({ const Value t60085[] = {get(look7_32643, NM(417), SITE(37431))}; call(P15_32644, undefined, t60085, uint32_t(1)); }), Value(false)}; invoke(t60083, NM(120), SITE(37432), t60084, uint32_t(6)); }); });
(void)({ const Value t60086 = B14_32642; ({ const Value t60087[] = {({ const Value t60088 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t60089[] = {Value(function(w3683, "", 1, {a2_32650, b_32651, Value(H7_32655)}, 2))}; invoke(t60088, NM(16), SITE(37433), t60089, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t60086, NM(210), SITE(37434), t60087, uint32_t(3)); }); });
double N8_32656 = 11.0;
(void)({ const Value t60090[] = {B14_32642, P15_32644, ({ const Value t60091 = global(NM(122), SITE(37435)); ({ const Value t60092[] = {made(SHAPE(6), {Value(N8_32656)}), Value(function(w3684, "", 2, {Value(N8_32656), a2_32650, b_32651, Value(H7_32655)}, 2))}; invoke(t60091, NM(123), SITE(37436), t60092, uint32_t(2)); }); }), Value(0.62), ({ const Value t60093 = get(i_32646, NM(492), SITE(37437)); truthy(t60093) ? t60093 : Value(1.0); })}; call(G.sacks_3819, undefined, t60090, uint32_t(5)); });
for (Walk t60094(listed({listed({Value((num(get(WC2_32647, NM(1073), SITE(37438))) - 0.5)), Value(0.0)}), listed({add(get(WC2_32647, NM(1073), SITE(37439)), Value(1.6)), Value(1.0)})})); t60094.next();) { const Value t60095 = listOf(t60094.now()); Value x_32662 = element(t60095, 0.0); Value who3_32663 = element(t60095, 1.0);
{
const Value t60097 = listOf(({ const Value t60096[] = {add(x_32662, Value(0.5))}; call(state4_32654, undefined, t60096, uint32_t(1)); })); Value open11_32664 = element(t60097, 0.0); Value busy3_32665 = element(t60097, 1.0); double r4_32666 = 0.16;
(void)({ const Value t60098 = B14_32642; ({ const Value t60099[] = {f3685(0.1, 0.02, 2.24, x_32662, r4_32666), ({ const Value t60100[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_32644, undefined, t60100, uint32_t(1)); })}; invoke(t60098, NM(581), SITE(37440), t60099, uint32_t(2)); }); });
(void)({ const Value t60101 = B14_32642; ({ const Value t60102[] = {f3685(0.0, 0.06, 2.14, x_32662, r4_32666), (less(open11_32664, Value(0.02), 1) ? ({ const Value t60103 = K2_32641; ({ const Value t60104[] = {({ const Value t60105[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_32644, undefined, t60105, uint32_t(1)); }), G.WARM23_3814, Value(0.5)}; invoke(t60103, NM(556), SITE(37441), t60104, uint32_t(3)); }); }) : ({ const Value t60106[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_32644, undefined, t60106, uint32_t(1)); }))}; invoke(t60101, NM(581), SITE(37442), t60102, uint32_t(2)); }); });
if (less(open11_32664, Value(0.02), 1)) {
{
(void)({ const Value t60107 = B14_32642; ({ const Value t60108[] = {listed({listed({listed({add(x_32662, Value(0.16)), Value(0.5)}), listed({add(x_32662, Value(0.16)), Value(1.7)})}), listed({listed({add(x_32662, Value(0.84)), Value(0.5)}), listed({add(x_32662, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t60107, NM(210), SITE(37443), t60108, uint32_t(3)); }); });
(void)({ const Value t60109 = B14_32642; ({ const Value t60110[] = {add(x_32662, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t60111[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_32644, undefined, t60111, uint32_t(1)); }), Value(false)}; invoke(t60109, NM(120), SITE(37444), t60110, uint32_t(6)); }); });
}
}
double w_32668 = (1.0 - num(open11_32664));
if ((w_32668 > 0.03)) {
{
(void)({ const Value t60112 = B14_32642; ({ const Value t60113[] = {listed({listed({add(x_32662, open11_32664), Value(0.06)}), listed({add(x_32662, open11_32664), Value((2.14 - (less(open11_32664, Value(0.1), 0) ? r4_32666 : 0.0)))}), listed({add(add(x_32662, open11_32664), Value(Jmin(r4_32666, (w_32668 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_32662, Value(1.0))) - Jmin(r4_32666, (w_32668 * 0.4)))), Value(2.14)}), listed({add(x_32662, Value(1.0)), Value((2.14 - r4_32666))}), listed({add(x_32662, Value(1.0)), Value(0.06)})}), ({ const Value t60114[] = {(truthy(who3_32663) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_32644, undefined, t60114, uint32_t(1)); })}; invoke(t60112, NM(581), SITE(37445), t60113, uint32_t(2)); }); });
if ((w_32668 > 0.6)) {
{
Value X2_32675 = add(add(x_32662, open11_32664), Value((w_32668 / 2.0)));
(void)({ const Value t60115 = B14_32642; ({ const Value t60116[] = {X2_32675, Value(1.56), Value(0.15), ({ const Value t60117 = K2_32641; ({ const Value t60118[] = {({ const Value t60119 = K2_32641; ({ const Value t60120[] = {({ const Value t60121[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_32644, undefined, t60121, uint32_t(1)); }), G.WARM23_3814, Value((0.35 + (0.6 * num(n3_32653))))}; invoke(t60119, NM(556), SITE(37446), t60120, uint32_t(3)); }); })}; invoke(t60117, NM(555), SITE(37447), t60118, uint32_t(1)); }); })}; invoke(t60115, NM(349), SITE(37448), t60116, uint32_t(4)); }); });
(void)({ const Value t60122 = B14_32642; ({ const Value t60123[] = {X2_32675, Value(0.98), Value(0.075), ({ const Value t60124 = K2_32641; ({ const Value t60125[] = {G.WHITE23_3816, Value(0.9)}; invoke(t60124, NM(555), SITE(37449), t60125, uint32_t(2)); }); })}; invoke(t60122, NM(349), SITE(37450), t60123, uint32_t(4)); }); });
(void)({ const Value t60126 = B14_32642; ({ const Value t60127[] = {(truthy(who3_32663) ? listed({listed({X2_32675, Value(0.9)}), listed({Value((num(X2_32675) - 0.15)), Value(0.52)}), listed({add(X2_32675, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_32675) - 0.12)), Value(0.88)}), listed({add(X2_32675, Value(0.12)), Value(0.88)}), listed({add(X2_32675, Value(0.07)), Value(0.52)}), listed({Value((num(X2_32675) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t60126, NM(581), SITE(37451), t60127, uint32_t(3)); }); });
}
}
}
}
Value X_32669 = ({ const Value t60128 = B14_32642; ({ const Value t60129[] = {add(x_32662, Value(0.5))}; invoke(t60128, NM(477), SITE(37452), t60129, uint32_t(1)); }); }); Value Y_32670 = ({ const Value t60130 = B14_32642; ({ const Value t60131[] = {Value(2.34), x_32662}; invoke(t60130, NM(560), SITE(37453), t60131, uint32_t(2)); }); }); Value q2_32671 = (truthy(busy3_32665) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t60134 = ({ const Value t60132 = K2_32641; ({ const Value t60133[] = {q2_32671}; invoke(t60132, NM(555), SITE(37454), t60133, uint32_t(1)); }); }); set(c2_32648, NM(27), t60134, SITE(37455)); t60134; });
(void)({ const Value t60135 = c2_32648; ({ const Value t60136[] = {Value((num(X_32669) - (0.16 * num(m3_32652)))), Value((num(Y_32670) - (0.04 * num(m3_32652)))), Value((0.32 * num(m3_32652))), Value(Jmax(1.6, (0.07 * num(m3_32652))))}; invoke(t60135, NM(46), SITE(37456), t60136, uint32_t(4)); }); });
if (less(n3_32653, Value(0.02), 1)) {
(void)({ const Value t60137[] = {K2_32641, X_32669, Y_32670, Value((0.8 * num(m3_32652))), q2_32671, Value((0.32 * num(n3_32653)))}; call(G.glowAt_3818, undefined, t60137, uint32_t(6)); });
}
}
}
for (Walk t60138(listed({add(a2_32650, Value(0.34)), Value((num(b_32651) - 0.98))})); t60138.next();) { Value x_32676 = t60138.now();
{
(void)({ const Value t60139 = B14_32642; ({ const Value t60140[] = {x_32676, Value(1.14), Value(0.62), Value(0.62), ({ const Value t60141 = K2_32641; ({ const Value t60142[] = {({ const Value t60143 = K2_32641; ({ const Value t60144[] = {({ const Value t60145[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_32644, undefined, t60145, uint32_t(1)); }), G.WARM23_3814, Value((0.16 + (0.7 * num(n3_32653))))}; invoke(t60143, NM(556), SITE(37457), t60144, uint32_t(3)); }); })}; invoke(t60141, NM(555), SITE(37458), t60142, uint32_t(1)); }); })}; invoke(t60139, NM(120), SITE(37459), t60140, uint32_t(5)); }); });
(void)({ const Value t60146 = B14_32642; ({ const Value t60147[] = {listed({listed({listed({add(x_32676, Value(0.31)), Value(1.14)}), listed({add(x_32676, Value(0.31)), Value(1.76)})})})}; invoke(t60146, NM(210), SITE(37460), t60147, uint32_t(1)); }); });
if (less(n3_32653, Value(0.02), 1)) {
(void)({ const Value t60148[] = {K2_32641, ({ const Value t60149 = B14_32642; ({ const Value t60150[] = {add(x_32676, Value(0.31))}; invoke(t60149, NM(477), SITE(37461), t60150, uint32_t(1)); }); }), ({ const Value t60151 = B14_32642; ({ const Value t60152[] = {Value(1.45), x_32676}; invoke(t60151, NM(560), SITE(37462), t60152, uint32_t(2)); }); }), Value((1.5 * num(m3_32652))), G.WARM23_3814, Value((0.2 * num(n3_32653)))}; call(G.glowAt_3818, undefined, t60148, uint32_t(6)); });
}
}
}
(void)({ const Value t60153 = B14_32642; ({ const Value t60154[] = {Value((num(add(a2_32650, Value(((num(b_32651) - num(a2_32650)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t60155 = K2_32641; ({ const Value t60156[] = {({ const Value t60157[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_32644, undefined, t60157, uint32_t(1)); })}; invoke(t60155, NM(555), SITE(37463), t60156, uint32_t(1)); }); })}; invoke(t60153, NM(120), SITE(37464), t60154, uint32_t(5)); }); });
(void)({ const Value t60158 = B14_32642; ({ const Value t60159[] = {TX(2382), add(a2_32650, Value(((num(b_32651) - num(a2_32650)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t60160 = K2_32641; ({ const Value t60161[] = {({ const Value t60162 = K2_32641; ({ const Value t60163[] = {({ const Value t60164[] = {G.WHITE23_3816}; call(P15_32644, undefined, t60164, uint32_t(1)); }), G.COOL4_3815, Value(0.6)}; invoke(t60162, NM(556), SITE(37465), t60163, uint32_t(3)); }); }), Value(0.95)}; invoke(t60160, NM(555), SITE(37466), t60161, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t60158, NM(39), SITE(37467), t60159, uint32_t(7)); }); });
for (Walk t60165(listed({listed({add(b_32651, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_32651, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t60165.next();) { const Value t60166 = listOf(t60165.now()); Value x_32677 = element(t60166, 0.0); Value q2_32678 = element(t60166, 1.0);
(void)({ const Value t60167 = B14_32642; ({ const Value t60168[] = {listed({listed({Value((num(x_32677) - 0.11)), Value(0.0)}), listed({Value((num(x_32677) - 0.11)), Value(1.05)}), listed({Value((num(x_32677) - 0.05)), Value(1.18)}), listed({add(x_32677, Value(0.05)), Value(1.18)}), listed({add(x_32677, Value(0.11)), Value(1.05)}), listed({add(x_32677, Value(0.11)), Value(0.0)})}), ({ const Value t60169[] = {q2_32678}; call(P15_32644, undefined, t60169, uint32_t(1)); })}; invoke(t60167, NM(581), SITE(37468), t60168, uint32_t(2)); }); });
}
(void)({ const Value t60170 = B14_32642; ({ const Value t60171[] = {add(b_32651, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t60172[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_32644, undefined, t60172, uint32_t(1)); })}; invoke(t60170, NM(120), SITE(37469), t60171, uint32_t(5)); }); });
(void)({ const Value t60173 = B14_32642; ({ const Value t60174[] = {listed({listed({listed({add(b_32651, Value(0.87)), Value(1.0)}), listed({add(b_32651, Value(1.16)), Value(0.8)}), listed({add(b_32651, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_32652)))), Value(1.0), ({ const Value t60175[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_32644, undefined, t60175, uint32_t(1)); })}; invoke(t60173, NM(210), SITE(37470), t60174, uint32_t(4)); }); });
(void)({ const Value t60176 = B14_32642; ({ const Value t60177[] = {TX(2383), add(b_32651, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t60178 = K2_32641; ({ const Value t60179[] = {({ const Value t60180[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_32644, undefined, t60180, uint32_t(1)); })}; invoke(t60178, NM(555), SITE(37471), t60179, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t60176, NM(39), SITE(37472), t60177, uint32_t(7)); }); });
if (less(n3_32653, Value(0.01), 1)) {
(void)({ const Value t60181[] = {K2_32641, ({ const Value t60182 = B14_32642; ({ const Value t60183[] = {add(get(WC2_32647, NM(1073), SITE(37473)), Value(0.8))}; invoke(t60182, NM(477), SITE(37474), t60183, uint32_t(1)); }); }), ({ const Value t60184 = B14_32642; ({ const Value t60185[] = {Value(2.3), get(WC2_32647, NM(1073), SITE(37475))}; invoke(t60184, NM(560), SITE(37476), t60185, uint32_t(2)); }); }), Value((3.4 * num(m3_32652))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_32653)))}; call(G.glowAt_3818, undefined, t60181, uint32_t(6)); });
}
return undefined;
}
Value w3682(const Call& c) { (void)c;  return Value(f3682(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 124796
Value w3982(const Call& c) { (void)c;   const Value a2_34941 = c.fn->held_()[0];  Value e_34945 = c[0]; 
return listed({listed({add(a2_34941, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_34945)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_34941, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_34945)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// bounds 128935
Value f4021(Value c2_35273, double W9_35274, double H7_35275, double least_35276) { if (missing(least_35276)) least_35276 = 24.0; 
Value d_35277 = ({ const Value t66587[] = {get(get(({ const Value t66588 = c2_35273; ({ const Value t66589[] = {Value(0.0), Value(0.0), Value(W9_35274), Value(H7_35275)}; invoke(t66588, NM(242), SITE(40876), t66589, uint32_t(4)); }); }), NM(235), SITE(40877)), NM(1781), SITE(40878))}; construct(global(NM(1782), SITE(40879)), t66587, uint32_t(1)); });
double x02_35278 = W9_35274; double x12_35279 = (-1.0); double y02_35280 = H7_35275; double y12_35281 = (-1.0);
{ double y_35282 = 0.0;
for (; (y_35282 < H7_35275); (y_35282 = (y_35282 + 1.0))) {
{ double x_35283 = 0.0; double i_35284 = (y_35282 * W9_35274);
for (; (x_35283 < W9_35274); (x_35283 = (x_35283 + 1.0)), (i_35284 = (i_35284 + 1.0))) {
if ((double(u32(num(element(d_35277, i_35284))) >> (u32(24.0) & 31)) > least_35276)) {
{
if (({ double t66592 = x_35283; (t66592 < x02_35278); })) {
(void)(x02_35278 = x_35283);
}
if (({ double t66593 = x_35283; (t66593 > x12_35279); })) {
(void)(x12_35279 = x_35283);
}
if (({ double t66594 = y_35282; (t66594 < y02_35280); })) {
(void)(y02_35280 = y_35282);
}
if (({ double t66595 = y_35282; (t66595 > y12_35281); })) {
(void)(y12_35281 = y_35282);
}
}
}
} }
} }
return ((x12_35279 < 0.0) ? null : listed({Value(x02_35278), Value(y02_35280), Value(x12_35279), Value(y12_35281)}));
}
// h4 129148
Value f4050(double q2_35503, Value w_35494, double k_35499, Value n3_35495) { Globals& G = *now_; 
return ({ const Value t66872[] = {get(w_35494, NM(492), SITE(40981)), Value((1400.0 + q2_35503)), Value(k_35499), n3_35495}; call(G.hash_268, undefined, t66872, uint32_t(4)); });
}
// put4 129698
Value f4121(Value L5_36068, Value l_36069, double kind3_36070, Value col_36071, Value W9_36072, Value second4_36073, Value share9_36074) { Globals& G = *now_; 
for (Walk t67834(G.T3_4214); t67834.next();) { Value t_36075 = t67834.now();
for (Walk t67835(t_36075); t67835.next();) { Value i_36076 = t67835.now();
{
Value e_36077 = element(l_36069, i_36076); Value w_36078 = ({ const Value t67836[] = {e_36077}; call(W9_36072, undefined, t67836, uint32_t(1)); });
(void)({ const Value t67837 = L5_36068; ({ const Value t67838[] = {get(e_36077, NM(124), SITE(41640)), ({ const Value t67839[] = {e_36077}; call(col_36071, undefined, t67839, uint32_t(1)); }), Value(kind3_36070), element(w_36078, 0.0), element(w_36078, 1.0), (truthy(second4_36073) ? ({ const Value t67840[] = {e_36077}; call(second4_36073, undefined, t67840, uint32_t(1)); }) : null), (truthy(second4_36073) ? ({ const Value t67841[] = {e_36077, i_36076}; call(share9_36074, undefined, t67841, uint32_t(2)); }) : Value(0.0))}; invoke(t67837, NM(716), SITE(41641), t67838, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 129732
Value w4129(const Call& c) { (void)c;   const Value o_36113 = c.fn->held_()[0];   
return get(o_36113, NM(891), SITE(41799));
}
// function 130200
Value w4232(const Call& c) { (void)c;   Box* s2_36729 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36747 = c[0]; 
return Value((std::fabs(({ Value t68913 = s2_36729->v; (num(t68913) - num(get(q2_36747, NM(103), SITE(42518)))); })) < 150.0));
}
// tone3 130956
double f4323(Value e_37390) { 
return (0.9 + (0.2 * Jmod((num(e_37390) * 0.618), 1.0)));
}
// at19 131887
Value w4370(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_37761 = c.fn->held_()[0]; const Value out10_37753 = c.fn->held_()[1]; const Value C7_37759 = c.fn->held_()[2]; const Value sc_37751 = c.fn->held_()[3]; const Value m3_37755 = c.fn->held_()[4]; const Value dir_37756 = c.fn->held_()[5];  Value o_37788 = c[0]; Value y_37789 = c[1]; Value t70685 = c[2]; if (t70685.undef()) t70685 = Value((-0.45)); Value e_37790 = t70685; 
Value p_37791 = f4369(e_37790, C7_37759, sc_37751, m3_37755, dir_37756, out10_37753); Value v_37792 = ({ const Value t70686[] = {p_37791, o_37788}; call(G.aside_4148, undefined, t70686, uint32_t(2)); });
return listed({({ Value t70687 = get(p_37791, NM(7), SITE(43639)); add(t70687, element(v_37792, 0.0)); }), add(Value(({ Value t70688 = get(P15_37761, NM(542), SITE(43640)); (num(t70688) - num(get(out10_37753, NM(8), SITE(43641)))); })), y_37789), ({ Value t70689 = get(p_37791, NM(493), SITE(43642)); add(t70689, element(v_37792, 1.0)); })});
}
// function 131977
Value w4383(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_37890 = c.fn->held_()[0]; const double t2_37891 = num(c.fn->held_()[1]);  Value z2_37892 = c[0]; Value j2_37893 = c[1]; 
return ({ const Value t70795[] = {z2_37892, element(r5_37890, j2_37893), Value(t2_37891)}; call(G.mix3_265, undefined, t70795, uint32_t(3)); });
}
// own9 134594
Value f4459(Value p_38523, Value c2_38524, double z_38525, Value y_38526, Value out10_38458) { 
return ({ const Value t71834 = out10_38458; ({ const Value t71835[] = {made(SHAPE(685), {p_38523, c2_38524, Value(z_38525), y_38526})}; invoke(t71834, NM(2), SITE(44158), t71835, uint32_t(1)); }); });
}
// function 134851
Value w4498(const Call& c) { (void)c;   const Value t_38767 = c.fn->held_()[0];  Value v_38768 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_38768) - 1.0) * num(t_38767)))));
}
// function 135264
Value w4546(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39149 = c.fn->held_()[0]; const bool fuel2_39158 = truthy(c.fn->held_()[1]); const Value sc_39147 = c.fn->held_()[2]; const Value out10_39151 = c.fn->held_()[3];  Value s2_39195 = c[0]; 
double d_39196 = (num(s2_39195) - num(get(i_39149, NM(103), SITE(44548)))); double z_39197 = (30.0 - num(({ const Value t72705[] = {Value(d_39196)}; call(G.tarmac_2010, undefined, t72705, uint32_t(1)); })));
return ((less(Value(z_39197), add(f4542(s2_39195, sc_39147, out10_39151), Value(0.3)), 0) || (fuel2_39158 && less(({ const Value t72706[] = {Value(d_39196)}; call(G.abs9_4444, undefined, t72706, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_39197 - 0.35)));
}
// function 137129
Value w4571(const Call& c) { (void)c;   const Value r4_39464 = c.fn->held_()[0];  const Value t73413 = listOf(c[0]); Value x_39472 = element(t73413, 0.0); Value y_39473 = element(t73413, 1.0); 
return Value((((less(x_39472, get(r4_39464, NM(321), SITE(45078)), 1) && less(x_39472, get(r4_39464, NM(322), SITE(45079)), 0)) && less(y_39473, Value((num(get(r4_39464, NM(368), SITE(45080))) - 0.1)), 1)) && less(y_39473, get(r4_39464, NM(369), SITE(45081)), 0)));
}
// w 138459
Value f4772(Value x_40565, Value P15_40530, Value mid6_40553, Value b_40552, Box* x02_40548, Box* x12_40550, Value g_40556) { 
if (truthy(({ const Value t75094 = get(P15_40530, NM(1044), SITE(46683)); !truthy(t75094) ? t75094 : Value(equal(mid6_40553, null)); }))) {
return ({ const Value t75095 = P15_40530; ({ const Value t75096[] = {x_40565, b_40552}; invoke(t75095, NM(1044), SITE(46684), t75096, uint32_t(2)); }); });
}
Value m3_40566 = ({ const Value t75098 = mid6_40553; !t75098.none() ? t75098 : Value((num(({ Value t75097 = x02_40548->v; add(t75097, x12_40550->v); })) / 2.0)); });
return listed({({ Value t75100 = element(g_40556, 0.0); add(t75100, Value(({ Value t75099 = element(get(P15_40530, NM(1879), SITE(46685)), 0.0); (num(t75099) * (num(x_40565) - num(m3_40566))); }))); }), ({ Value t75102 = element(g_40556, 2.0); add(t75102, Value(({ Value t75101 = element(get(P15_40530, NM(1879), SITE(46686)), 1.0); (num(t75101) * (num(x_40565) - num(m3_40566))); }))); })});
}
// function 138873
Value w4788(const Call& c) { (void)c;     Value a2_40683 = c[0]; Value b_40684 = c[1]; 
return Value(({ Value t75440 = element(b_40684, 0.0); (num(t75440) - num(element(a2_40683, 0.0))); }));
}
// small9 139194
Value w4799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40756 = c[0]; const Value t75594 = c[1]; needObject(t75594); Value X_40757 = get(t75594, NM(477), SITE(47017)); Value d_40758 = get(t75594, NM(550), SITE(47018)); 
(void)({ const Value t75595 = K2_40756; ({ const Value t75596[] = {X_40757, d_40758, get(G.C3_4584, NM(1137), SITE(47019))}; invoke(t75595, NM(1137), SITE(47020), t75596, uint32_t(3)); }); });
Value e_40759 = add(d_40758, Value(0.05));
(void)({ const Value t75597 = K2_40756; ({ const Value t75598[] = {add(X_40757, Value(2.15)), Value(1.1), Value(0.13), e_40759, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t75597, NM(349), SITE(47021), t75598, uint32_t(5)); }); });
(void)f4800(2.0, 2.31, 1.16, 1.25, get(G.C3_4584, NM(440), SITE(47022)), 0.01, K2_40756, X_40757, e_40759);
(void)f4800(2.24, 2.4, 1.15, 1.19, ({ const Value t75599[] = {get(G.C3_4584, NM(440), SITE(47023)), Value(0.8)}; call(G.dim13_4583, undefined, t75599, uint32_t(2)); }), 0.015, K2_40756, X_40757, e_40759);
(void)f4800(1.98, 2.34, 0.88, 0.99, get(G.C3_4584, NM(1899), SITE(47024)), 0.01, K2_40756, X_40757, e_40759);
(void)({ const Value t75600 = K2_40756; ({ const Value t75601[] = {add(X_40757, Value(1.62)), Value(1.12), Value(0.11), e_40759, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t75600, NM(349), SITE(47025), t75601, uint32_t(5)); }); });
(void)f4800(1.5, 1.72, 0.88, 0.98, get(G.C3_4584, NM(1003), SITE(47026)), 0.01, K2_40756, X_40757, e_40759);
(void)f4800(1.84, 1.9, 0.88, 1.38, ({ const Value t75602[] = {get(G.C3_4584, NM(1137), SITE(47027)), Value(0.8)}; call(G.dim13_4583, undefined, t75602, uint32_t(2)); }), 0.03, K2_40756, X_40757, e_40759);
double f3_40761 = (num(d_40758) - 1.1);
{ double i_40768 = 0.0;
for (; (i_40768 < 4.0); (i_40768 = (i_40768 + 1.0))) {
(void)({ const Value t75604 = K2_40756; ({ const Value t75605[] = {Value(((-4.6) + (i_40768 * 2.85))), Value(f3_40761), Value(0.0), Value(1.75), Value(0.06), get(G.C3_4584, NM(1889), SITE(47028))}; invoke(t75604, NM(725), SITE(47029), t75605, uint32_t(6)); }); });
} }
for (Walk t75606(listed({Value(0.12), Value(0.9), Value(1.7)})); t75606.next();) { Value y_40769 = t75606.now();
(void)({ const Value t75607 = K2_40756; ({ const Value t75608[] = {Value((-4.6)), y_40769, Value(f3_40761), Value(3.95), y_40769, Value(f3_40761), Value(0.022), get(G.C3_4584, NM(1889), SITE(47030))}; invoke(t75607, NM(146), SITE(47031), t75608, uint32_t(8)); }); });
}
{ double i_40770 = 0.0;
for (; (i_40770 < 22.0); (i_40770 = (i_40770 + 1.0))) {
{
double x_40771 = ((-4.6) + (i_40770 * 0.39));
(void)({ const Value t75610 = K2_40756; ({ const Value t75611[] = {Value(x_40771), Value(0.12), Value(f3_40761), Value((x_40771 + 0.36)), Value(1.7), Value(f3_40761), Value(0.012), ({ const Value t75612[] = {get(G.C3_4584, NM(1889), SITE(47032)), Value(0.92)}; call(G.dim13_4583, undefined, t75612, uint32_t(2)); })}; invoke(t75610, NM(146), SITE(47033), t75611, uint32_t(8)); }); });
(void)({ const Value t75613 = K2_40756; ({ const Value t75614[] = {Value((x_40771 + 0.36)), Value(0.12), Value(f3_40761), Value(x_40771), Value(1.7), Value(f3_40761), Value(0.012), ({ const Value t75615[] = {get(G.C3_4584, NM(1889), SITE(47034)), Value(0.92)}; call(G.dim13_4583, undefined, t75615, uint32_t(2)); })}; invoke(t75613, NM(146), SITE(47035), t75614, uint32_t(8)); }); });
}
} }
return undefined;
}
// disc2 139744
Value f4841(double X_40957, Value o_40958, Value y_40959, double r4_40960, Value c2_40961, Value L5_40875, Value out10_40876, Value cache2_40881, Value sc_40874, Value S03_40878) { 
{ double i_40962 = 0.0;
for (; (i_40962 < 6.0); (i_40962 = (i_40962 + 1.0))) {
{
double t_40963 = ((i_40962 * M_PI) / 3.0); double u_40964 = (t_40963 + (M_PI / 3.0));
(void)({ const Value t76236 = L5_40875; ({ const Value t76237[] = {f4842(t_40963, 1.0, X_40957, o_40958, r4_40960, y_40959, out10_40876, cache2_40881, sc_40874, S03_40878), f4842(u_40964, 1.0, X_40957, o_40958, r4_40960, y_40959, out10_40876, cache2_40881, sc_40874, S03_40878), f4842(u_40964, 0.02, X_40957, o_40958, r4_40960, y_40959, out10_40876, cache2_40881, sc_40874, S03_40878), f4842(t_40963, 0.02, X_40957, o_40958, r4_40960, y_40959, out10_40876, cache2_40881, sc_40874, S03_40878), c2_40961, Value(2.0)}; invoke(t76236, NM(1749), SITE(47343), t76237, uint32_t(6)); }); });
}
} }
return undefined;
}
// V5 140065
Value f4888(Value p_41325, double u_41326, double v_41327, Value b_41319, Value e_41317) { 
return ({ const Value t76766 = b_41319; ({ const Value t76767[] = {Value(({ Value t76768 = element(p_41325, 0.0); (num(t76768) - num(element(e_41317, 0.0))); })), Value(({ Value t76769 = element(p_41325, 1.0); (num(t76769) - num(element(e_41317, 1.0))); })), Value(({ Value t76770 = element(p_41325, 2.0); (num(t76770) - num(element(e_41317, 2.0))); })), Value(u_41326), Value(v_41327)}; invoke(t76766, NM(2), SITE(47737), t76767, uint32_t(5)); }); });
}
// O2 140516
double f4953(Value p_41769) { 
return ((-num(get(p_41769, NM(1784), SITE(48106)))) - 3.2);
}
// function 143814
Value w5001(const Call& c) { (void)c;   const Value base11_42047 = c.fn->held_()[0];  Value __42075 = c[0]; Value i_42076 = c[1]; 
return add(base11_42047, i_42076);
}
// function 143829
Value w5011(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42091 = c.fn->held_()[0]; const double k_42094 = num(c.fn->held_()[1]);  Value e_42096 = c[0]; Value j_42097 = c[1]; 
return ({ const Value t77707[] = {e_42096, element(get(r4_42091, NM(124), SITE(48292)), j_42097), Value(k_42094)}; call(G.mix3_265, undefined, t77707, uint32_t(3)); });
}
// at19 143895
Value f5027(Value z_42196, double d_42197, Value y02_42191, Value y12_42192, Value trim__42126, Value two11_42111, Value body__42125, Value D11_42120, Value A3_42104, Value high4_42103, Value S44_42102) { 
Value o_42199 = f5028(0.6, y02_42191, y12_42192, z_42196, d_42197, trim__42126, two11_42111, body__42125, D11_42120, A3_42104, high4_42103, S44_42102);
return f5022((({ Value t77964 = lengthOf(({ const Value t77962 = o_42199; ({ const Value t77963[] = {Value(function(w5030, "", 1, {}, 2))}; invoke(t77962, NM(70), SITE(48414), t77963, uint32_t(1)); }); }), SITE(48415)); less(t77964, Value((num(lengthOf(o_42199, SITE(48416))) * 0.3)), 1); }) ? o_42199 : f5028(0.16, y02_42191, y12_42192, z_42196, d_42197, trim__42126, two11_42111, body__42125, D11_42120, A3_42104, high4_42103, S44_42102)), 2.0);
}
// big4 143946
bool f5033(Value n3_42253, Value d_42233) { 
return (({ double t77986 = std::fabs(num(element(element(d_42233, 0.0), n3_42253))); double t77987 = std::fabs(num(element(element(d_42233, 1.0), n3_42253))); Jmax(Jmax(t77986, t77987), std::fabs(num(element(element(d_42233, 2.0), n3_42253)))); }) > 1.5);
}
// X 144528
Value f5141(Value a2_42836, Value b_42837, Value W9_42698, Value E2_42441, Value len3_42456) { Globals& G = *now_; 
return f5119(({ Value t79448 = f5112(a2_42836, E2_42441); (num(t79448) * num(({ const Value t79446[] = {get(E2_42441, NM(142), SITE(49298)), ({ const Value t79447[] = {Value((num(b_42837) / num(len3_42456)))}; call(G.clamp4_264, undefined, t79447, uint32_t(1)); })}; call(G.line6_4752, undefined, t79446, uint32_t(2)); }))); }), a2_42836, b_42837, E2_42441);
}
// function 144938
Value w5235(const Call& c) { (void)c;   const Value A3_43399 = c.fn->held_()[0];  Value v_43408 = c[0]; Value i_43409 = c[1]; 
return Value((num(v_43408) - num(element(element(A3_43399, 0.0), i_43409))));
}
// pits 147478
Value f5302(Value A3_43755, Value s2_43756, double from4_43757, Value K2_43758, Value L5_43759, double veil4_43760, double cover3_43761, Value wet7_43762) { Globals& G = *now_; 
Value w_43763 = get(A3_43755, NM(4), SITE(49706));
if (truthy(({ const Value t80229 = get(w_43763, NM(482), SITE(49707)); truthy(t80229) ? t80229 : get(A3_43755, NM(606), SITE(49708)); }))) {
return undefined;
}
Value age2_43764 = ({ const Value t80230[] = {w_43763}; call(G.ageOf_1840, undefined, t80230, uint32_t(1)); }); Value l_43765 = ({ const Value t80231 = age2_43764; ({ const Value t80232[] = {Value(from4_43757), add(s2_43756, Value(G.SEEN4_4869))}; invoke(t80231, NM(1974), SITE(49709), t80232, uint32_t(2)); }); }); Value gl_43766 = get(A3_43755, NM(522), SITE(49710)); Value T6_43767 = get(A3_43755, NM(1556), SITE(49711)); Value E2_43768 = get(A3_43755, NM(287), SITE(49712));
if (!truthy(lengthOf(l_43765, SITE(49713)))) {
return undefined;
}
double n3_43769 = 0.0;
for (Walk t80233(l_43765); t80233.next();) { Value p_43781 = t80233.now();
{
Value more8_43782 = ({ Value t80234 = G.MORE2_4877; element(t80234, get(p_43781, NM(152), SITE(49714))); }); double a0_43783 = (({ Value t80235 = get(p_43781, NM(103), SITE(49715)); (num(t80235) - num(get(p_43781, NM(85), SITE(49716)))); }) - num(more8_43782)); Value b0_43784 = add(({ Value t80236 = get(p_43781, NM(103), SITE(49717)); add(t80236, get(p_43781, NM(85), SITE(49718))); }), more8_43782); Value q2_43785 = ({ const Value t80237 = w_43763; ({ const Value t80238[] = {get(p_43781, NM(103), SITE(49719))}; invoke(t80237, NM(497), SITE(49720), t80238, uint32_t(1)); }); }); double r4_43786 = (({ double t80240 = G.OURS_289; (t80240 - num(({ const Value t80239[] = {q2_43785}; call(G.nearOf_298, undefined, t80239, uint32_t(1)); }))); }) - 0.01); double left_43787 = (({ double t80242 = G.OURS_289; (t80242 - num(({ const Value t80241[] = {q2_43785}; call(G.farOf_299, undefined, t80241, uint32_t(1)); }))); }) + 0.01); double x02_43788 = ({ double t80244 = Jmax(left_43787, (({ Value t80243 = get(p_43781, NM(7), SITE(49721)); (num(t80243) - num(get(p_43781, NM(4), SITE(49722)))); }) - num(more8_43782))); (t80244 - num(get(p_43781, NM(7), SITE(49723)))); }); double x12_43789 = ({ double t80246 = Jmin(r4_43786, num(add(({ Value t80245 = get(p_43781, NM(7), SITE(49724)); add(t80245, get(p_43781, NM(4), SITE(49725))); }), more8_43782))); (t80246 - num(get(p_43781, NM(7), SITE(49726)))); }); double m3_43790 = Jmax(1.0, std::ceil(({ double t80247 = (num(b0_43784) - a0_43783); (t80247 / G.STEP11_4871); })));
if ((((x12_43789 <= x02_43788) || less(b0_43784, Value(from4_43757), 0)) || ({ double t80249 = ({ double t80248 = n3_43769; (t80248 + ((m3_43790 * 6.0) * G.V2_4870)); }); less(Value(t80249), lengthOf(G.F4_4873, SITE(49727)), 1); }))) {
continue;
}
{ double i_43791 = 0.0;
for (; (i_43791 < m3_43790); (i_43791 = (i_43791 + 1.0))) {
{
double a3_43792 = (a0_43783 + (({ double t80251 = (num(b0_43784) - a0_43783); (t80251 * i_43791); }) / m3_43790)); double b2_43793 = (a0_43783 + (({ double t80252 = (num(b0_43784) - a0_43783); (t80252 * (i_43791 + 1.0)); }) / m3_43790)); Value ya_43794 = ({ const Value t80253 = w_43763; ({ const Value t80254[] = {Value(a3_43792)}; invoke(t80253, NM(42), SITE(49728), t80254, uint32_t(1)); }); }); Value yb_43795 = ({ const Value t80255 = w_43763; ({ const Value t80256[] = {Value(b2_43793)}; invoke(t80255, NM(42), SITE(49729), t80256, uint32_t(1)); }); });
(void)({ const Value t80257 = T6_43767; ({ const Value t80258[] = {Value(a3_43792), G.Q3_4874}; invoke(t80257, NM(81), SITE(49730), t80258, uint32_t(2)); }); });
(void)({ const Value t80259 = T6_43767; ({ const Value t80260[] = {Value(b2_43793), G.R4_4875}; invoke(t80259, NM(81), SITE(49731), t80260, uint32_t(2)); }); });
for (Walk t80261(G.CORNER3_4876); t80261.next();) { const Value t80262 = listOf(t80261.now()); Value e_43796 = element(t80262, 0.0); Value k2_43797 = element(t80262, 1.0);
{
Value t_43798 = (truthy(e_43796) ? G.R4_4875 : G.Q3_4874); double o_43799 = (less(k2_43797, Value(0.0), 0) ? x02_43788 : x12_43789); Value z_43800 = add(get(p_43781, NM(7), SITE(49732)), Value(o_43799));
(void)({ Value t80267 = G.F4_4873; double t80268 = ({ const double t80265 = n3_43769; n3_43769 = (t80265 + 1.0); t80265; }); ({ const double t80266 = ({ Value t80264 = ({ Value t80263 = get(t_43798, NM(7), SITE(49733)); add(t80263, Value((std::cos(num(get(t_43798, NM(60), SITE(49734)))) * num(z_43800)))); }); (num(t80264) - num(element(E2_43768, 0.0))); }); put(t80267, Value(t80268), Value(t80266)); t80266; }); });
(void)({ Value t80272 = G.F4_4873; double t80273 = ({ const double t80270 = n3_43769; n3_43769 = (t80270 + 1.0); t80270; }); ({ const double t80271 = ({ Value t80269 = (truthy(e_43796) ? yb_43795 : ya_43794); (num(t80269) - num(element(E2_43768, 1.0))); }); put(t80272, Value(t80273), Value(t80271)); t80271; }); });
(void)({ Value t80278 = G.F4_4873; double t80279 = ({ const double t80276 = n3_43769; n3_43769 = (t80276 + 1.0); t80276; }); ({ const double t80277 = ({ Value t80275 = ({ Value t80274 = get(t_43798, NM(493), SITE(49735)); add(t80274, Value((std::sin(num(get(t_43798, NM(60), SITE(49736)))) * num(z_43800)))); }); (num(t80275) - num(element(E2_43768, 2.0))); }); put(t80278, Value(t80279), Value(t80277)); t80277; }); });
(void)({ Value t80282 = G.F4_4873; ({ const double t80281 = o_43799; put(t80282, Value(({ const double t80280 = n3_43769; n3_43769 = (t80280 + 1.0); t80280; })), Value(t80281)); t80281; }); });
(void)({ Value t80286 = G.F4_4873; double t80287 = ({ const double t80284 = n3_43769; n3_43769 = (t80284 + 1.0); t80284; }); ({ const double t80285 = ({ double t80283 = (truthy(e_43796) ? b2_43793 : a3_43792); (t80283 - num(get(p_43781, NM(103), SITE(49737)))); }); put(t80286, Value(t80287), Value(t80285)); t80285; }); });
(void)({ Value t80291 = G.F4_4873; double t80292 = ({ const double t80289 = n3_43769; n3_43769 = (t80289 + 1.0); t80289; }); ({ const Value t80290 = ({ Value t80288 = get(p_43781, NM(152), SITE(49738)); add(t80288, Value(Jmin(0.9, num(get(p_43781, NM(64), SITE(49739)))))); }); put(t80291, Value(t80292), t80290); t80290; }); });
(void)({ Value t80295 = G.F4_4873; double t80296 = ({ const double t80293 = n3_43769; n3_43769 = (t80293 + 1.0); t80293; }); ({ const Value t80294 = get(p_43781, NM(7), SITE(49740)); put(t80295, Value(t80296), t80294); t80294; }); });
(void)({ Value t80299 = G.F4_4873; double t80300 = ({ const double t80297 = n3_43769; n3_43769 = (t80297 + 1.0); t80297; }); ({ const Value t80298 = get(p_43781, NM(492), SITE(49741)); put(t80299, Value(t80300), t80298); t80298; }); });
(void)({ Value t80303 = G.F4_4873; double t80304 = ({ const double t80301 = n3_43769; n3_43769 = (t80301 + 1.0); t80301; }); ({ const Value t80302 = get(p_43781, NM(549), SITE(49742)); put(t80303, Value(t80304), t80302); t80302; }); });
{ double c2_43801 = 0.0;
for (; (c2_43801 < 16.0); (c2_43801 = (c2_43801 + 1.0))) {
(void)({ Value t80309 = G.F4_4873; double t80310 = ({ const double t80307 = n3_43769; n3_43769 = (t80307 + 1.0); t80307; }); ({ const Value t80308 = ({ Value t80306 = get(p_43781, NM(365), SITE(49743)); element(t80306, c2_43801); }); put(t80309, Value(t80310), t80308); t80308; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_43769)) {
return undefined;
}
Value sun_43770 = get(get(K2_43758, NM(602), SITE(49744)), NM(575), SITE(49745)); double up6_43771 = Jmax(0.02, std::sin(num(get(sun_43770, NM(605), SITE(49746))))); double at19_43772 = ({ Value t80313 = add(s2_43756, Value(25.0)); Jmin(num(t80313), num(get(({ const Value t80311 = l_43765; ({ const Value t80312[] = {Value((-1.0))}; invoke(t80311, NM(81), SITE(49747), t80312, uint32_t(1)); }); }), NM(103), SITE(49748)))); }); Value k_43773 = ({ const Value t80314 = age2_43764; ({ const Value t80315[] = {Value(at19_43772)}; invoke(t80314, NM(256), SITE(49749), t80315, uint32_t(1)); }); }); Value Z7_43774 = ({ const Value t80316 = w_43763; ({ const Value t80317[] = {Value(at19_43772)}; invoke(t80316, NM(497), SITE(49750), t80317, uint32_t(1)); }); }); Value M7_43775 = f883(w_43763, Value(at19_43772)); Value a2_43777 = get(({ const Value t80318 = T6_43767; ({ const Value t80319[] = {s2_43756, G.Q3_4874}; invoke(t80318, NM(81), SITE(49751), t80319, uint32_t(2)); }); }), NM(60), SITE(49752)); Value b_43778 = get(({ const Value t80320 = T6_43767; ({ const Value t80321[] = {add(s2_43756, Value(60.0)), G.R4_4875}; invoke(t80320, NM(81), SITE(49753), t80321, uint32_t(2)); }); }), NM(60), SITE(49754)); const Value t80324 = listOf(({ const Value t80322 = age2_43764; ({ const Value t80323[] = {Value(at19_43772)}; invoke(t80322, NM(1530), SITE(49755), t80323, uint32_t(1)); }); })); Value mud_43779 = element(t80324, 0.0); Value sand3_43780 = element(t80324, 1.0);
(void)({ const Value t80325 = gl_43766; ({ const Value t80326[] = {TX(2764), made(SHAPE(786), {listed({Value(({ double t80327 = std::sin(num(get(sun_43770, NM(608), SITE(49756)))); (t80327 * std::cos(num(get(sun_43770, NM(605), SITE(49757))))); })), Value(up6_43771), Value(({ double t80328 = (-std::cos(num(get(sun_43770, NM(608), SITE(49758))))); (t80328 * std::cos(num(get(sun_43770, NM(605), SITE(49759))))); })), Value(({ double t80330 = Jmin(1.0, num(get(L5_43759, NM(585), SITE(49760)))); (t80330 * num(({ const Value t80329[] = {Value(std::sin(num(get(sun_43770, NM(605), SITE(49761))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t80329, uint32_t(3)); }))); }))}), listed({a2_43777, Value(((num(b_43778) - num(a2_43777)) / 60.0)), Value(cover3_43761), Value(veil4_43760)}), mud_43779, sand3_43780, wet7_43762, (truthy(({ const Value t80333 = get(M7_43775, NM(452), SITE(49765)); !truthy(t80333) ? t80333 : Value(!equal(get(M7_43775, NM(452), SITE(49766)), TX(92))); })) ? ({ const Value t80331 = f5303(get(M7_43775, NM(452), SITE(49762)), k_43773); ({ const Value t80332[] = {Value(function(w5305, "", 2, {}, 2))}; invoke(t80331, NM(16), SITE(49763), t80332, uint32_t(1)); }); }) : f5303(get(M7_43775, NM(452), SITE(49764)), k_43773)), listed({Value(1.78), Value((-num(add(({ double t80336 = (3.7 * (num(({ Value t80334 = get(Z7_43774, NM(126), SITE(49767)); add(t80334, get(Z7_43774, NM(302), SITE(49768))); })) - 1.0)); add(Value(t80336), ({ const Value t80335 = get(Z7_43774, NM(1422), SITE(49769)); truthy(t80335) ? t80335 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t80325, NM(839), SITE(49770), t80326, uint32_t(2)); }); });
(void)({ const Value t80337 = gl_43766; ({ const Value t80338[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80337, NM(76), SITE(49771), t80338, uint32_t(2)); }); });
(void)({ const Value t80339 = gl_43766; ({ const Value t80340[] = {TX(2764), G.F4_4873, Value(n3_43769)}; invoke(t80339, NM(1015), SITE(49772), t80340, uint32_t(3)); }); });
return undefined;
}
// field4 157360
Value f5443(Value me_44909, Value track3_44910, Value cars6_44911, double n3_44912, Value level2_44913, Value r4_44914) { Globals& G = *now_; 
Value T6_44915 = ({ const Value t82653[] = {get(me_44909, NM(495), SITE(51420)), track3_44910, get(me_44909, NM(2010), SITE(51421)), ({ const Value t82654 = get(me_44909, NM(449), SITE(51422)); truthy(t82654) ? t82654 : Value(1.0); })}; call(G.taken_5266, undefined, t82653, uint32_t(4)); }); double want_44916 = (num(T6_44915) * ({ Value t82657 = add(Value(1.0), element(G.BIAS_5257, level2_44913)); (num(t82657) - ({ Value t82656 = ({ const Value t82655[] = {get(track3_44910, NM(85), SITE(51423)), get(me_44909, NM(495), SITE(51424))}; call(G.longer2_5254, undefined, t82655, uint32_t(2)); }); (num(t82656) * num(get(element(G.LONG10_5253, level2_44913), NM(1137), SITE(51425)))); })); })); Value two11_44917 = ({ const Value t82658[] = {get(me_44909, NM(495), SITE(51426))}; call(G.bike_5262, undefined, t82658, uint32_t(1)); }); Value l_44918 = Value(array()); Value out10_44919 = Value(array()); Value far8_44920 = Value(array());
if (({ Value t82659 = get(me_44909, NM(495), SITE(51427)); !equal(t82659, Value(G.LORRY_5259)); })) {
{
for (Walk t82660(cars6_44911); t82660.next();) { Value i_44923 = t82660.now();
if (truthy(({ const Value t82665 = ({ const bool t82663 = (!equal(i_44923, get(me_44909, NM(495), SITE(51428))) && !truthy(({ const Value t82661 = G.LAW2_5261; ({ const Value t82662[] = {i_44923}; invoke(t82661, NM(84), SITE(51429), t82662, uint32_t(1)); }); }))); !t82663 ? Value(t82663) : f5440(i_44923); }); !truthy(t82665) ? t82665 : Value(equal(({ const Value t82664[] = {i_44923}; call(G.bike_5262, undefined, t82664, uint32_t(1)); }), two11_44917)); }))) {
(void)({ const Value t82666 = l_44918; ({ const Value t82667[] = {made(SHAPE(804), {i_44923, get(f5440(i_44923), NM(2010), SITE(51430)), ({ const Value t82668[] = {i_44923, track3_44910}; call(G.taken_5266, undefined, t82668, uint32_t(2)); }), TX(2), Value(1.0)})}; invoke(t82666, NM(2), SITE(51431), t82667, uint32_t(1)); }); });
}
}
}
}
Value near15_44921 = ({ const Value t82669 = l_44918; ({ const Value t82670[] = {Value(function(w5444, "", 1, {Value(want_44916)}, 2))}; invoke(t82669, NM(70), SITE(51432), t82670, uint32_t(1)); }); });
while (truthy(({ const bool t82671 = less(lengthOf(out10_44919, SITE(51433)), Value(n3_44912), 0); !t82671 ? Value(t82671) : lengthOf(near15_44921, SITE(51434)); }))) {
(void)({ const Value t82672 = out10_44919; ({ const Value t82673[] = {element(({ const Value t82674 = near15_44921; ({ const Value t82675[] = {Value(({ double t82677 = (num(lengthOf(near15_44921, SITE(51435))) - 1.0); Jmin(t82677, double(i32(({ Value t82676 = call(r4_44914, undefined, nullptr, uint32_t(0)); (num(t82676) * num(lengthOf(near15_44921, SITE(51436)))); })) | i32(0.0))); })), Value(1.0)}; invoke(t82674, NM(526), SITE(51437), t82675, uint32_t(2)); }); }), 0.0)}; invoke(t82672, NM(2), SITE(51438), t82673, uint32_t(1)); }); });
}
if (less(lengthOf(out10_44919, SITE(51439)), Value(n3_44912), 0)) {
{
for (Walk t82678(l_44918); t82678.next();) { Value q2_44925 = t82678.now();
if ((!truthy(({ const Value t82679 = out10_44919; ({ const Value t82680[] = {q2_44925}; invoke(t82679, NM(443), SITE(51440), t82680, uint32_t(1)); }); })) && (std::fabs(((num(get(q2_44925, NM(174), SITE(51441))) / want_44916) - 1.0)) < 0.2))) {
{
Value w_44926 = f5446(q2_44925, track3_44910, want_44916);
if (({ double t82681 = std::fabs(num(get(w_44926, NM(442), SITE(51442)))); (t82681 <= G.NEAR7_5258); })) {
(void)({ const Value t82682 = far8_44920; ({ const Value t82683[] = {w_44926}; invoke(t82682, NM(2), SITE(51443), t82683, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t82684 = far8_44920; ({ const Value t82685[] = {Value(function(w5445, "", 2, {}, 2))}; invoke(t82684, NM(78), SITE(51444), t82685, uint32_t(1)); }); });
while (truthy(({ const bool t82686 = less(lengthOf(out10_44919, SITE(51445)), Value(n3_44912), 0); !t82686 ? Value(t82686) : lengthOf(far8_44920, SITE(51446)); }))) {
(void)({ const Value t82687 = out10_44919; ({ const Value t82688[] = {({ const Value t82689 = far8_44920; invoke(t82689, NM(224), SITE(51447), nullptr, uint32_t(0)); })}; invoke(t82687, NM(2), SITE(51448), t82688, uint32_t(1)); }); });
}
}
}
while (less(lengthOf(out10_44919, SITE(51449)), Value(n3_44912), 0)) {
{
Value q2_44929 = made(SHAPE(804), {get(me_44909, NM(495), SITE(51450)), get(f5440(get(me_44909, NM(495), SITE(51451))), NM(2010), SITE(51452)), T6_44915, TX(2876), ({ const Value t82690 = get(me_44909, NM(449), SITE(51453)); truthy(t82690) ? t82690 : Value(1.0); })});
(void)({ const Value t82692 = ({ const Value t82691[] = {get(q2_44929, NM(495), SITE(51454)), track3_44910, get(q2_44929, NM(2010), SITE(51455)), get(q2_44929, NM(449), SITE(51456))}; call(G.taken_5266, undefined, t82691, uint32_t(4)); }); set(q2_44929, NM(174), t82692, SITE(51457)); t82692; });
(void)({ const Value t82693 = out10_44919; ({ const Value t82694[] = {q2_44929}; invoke(t82693, NM(2), SITE(51458), t82694, uint32_t(1)); }); });
}
}
{ double k_44930 = 0.0;
for (; ({ double t82696 = k_44930; less(Value(t82696), lengthOf(out10_44919, SITE(51459)), 0); }); (k_44930 = (k_44930 + 1.0))) {
{
Value q2_44931 = element(out10_44919, k_44930); double to2_44932 = (want_44916 * (1.0 + (0.012 * (num(call(r4_44914, undefined, nullptr, uint32_t(0))) - 0.5))));
if (((std::fabs(((num(get(q2_44931, NM(174), SITE(51460))) / to2_44932) - 1.0)) > 0.003) && ({ Value t82697 = get(q2_44931, NM(495), SITE(51461)); !equal(t82697, get(me_44909, NM(495), SITE(51462))); }))) {
{
Value w_44933 = f5446(made(SHAPE(805), {get(q2_44931, NM(495), SITE(51463)), get(f5440(get(q2_44931, NM(495), SITE(51464))), NM(2010), SITE(51465))}), track3_44910, to2_44932);
if (({ double t82698 = std::fabs(num(get(w_44933, NM(442), SITE(51466)))); (t82698 < std::fabs(((num(get(q2_44931, NM(174), SITE(51467))) / to2_44932) - 1.0))); })) {
(void)({ const Value t82699 = w_44933; put(out10_44919, Value(k_44930), t82699); t82699; });
}
}
}
}
} }
Value who3_44922 = ({ const Value t82700 = G.DRIVERS_5256; invoke(t82700, NM(74), SITE(51468), nullptr, uint32_t(0)); });
for (Walk t82701(out10_44919); t82701.next();) { Value q2_44934 = t82701.now();
{
(void)({ const Value t82705 = element(({ const Value t82702 = who3_44922; ({ const Value t82703[] = {Value(double(i32(({ Value t82704 = call(r4_44914, undefined, nullptr, uint32_t(0)); (num(t82704) * num(lengthOf(who3_44922, SITE(51469)))); })) | i32(0.0))), Value(1.0)}; invoke(t82702, NM(526), SITE(51470), t82703, uint32_t(2)); }); }), 0.0); set(q2_44934, NM(425), t82705, SITE(51471)); t82705; });
(void)({ const Value t82706 = get(f5440(get(q2_44934, NM(495), SITE(51472))), NM(91), SITE(51473)); set(q2_44934, NM(91), t82706, SITE(51474)); t82706; });
}
}
return out10_44919;
}
// W9 170551
Value f5537(Value s2_45444, double i_45448) { 
return ({ const Value t83725 = ({ const Value t83728 = get(s2_45444, NM(2089), SITE(52332)); Value t83727 = get(t83728, NM(1305), SITE(52330)); if (!truthy(t83727)) { t83727 = Value(object()); set(t83728, NM(1305), t83727, SITE(52331)); } t83727; }); const Value t83726 = Value(i_45448); Value t83724 = element(t83725, t83726); if (!truthy(t83724)) { t83724 = Value(array()); put(t83725, t83726, t83724); } t83724; });
}
// start3 170657
Value f5611(Value s2_45746, Value c2_45747, Value e_45748, Box* bodily_45520, Box* OWNED2_45519, Box* FAULTS2_45462) { 
(void)f5609(c2_45747, bodily_45520, OWNED2_45519, FAULTS2_45462);
(void)({ const Value t84294 = ({ const Value t84292 = get(s2_45746, NM(2151), SITE(53025)); ({ const Value t84293[] = {Value(function(w5612, "", 1, {c2_45747}, 2))}; invoke(t84292, NM(70), SITE(53026), t84293, uint32_t(1)); }); }); set(s2_45746, NM(2151), t84294, SITE(53027)); t84294; });
(void)({ const Value t84298 = made(SHAPE(863), {get(e_45748, NM(152), SITE(53028)), e_45748, Value(array()), Value(!!truthy(({ Value t84296; t84296 = ({ const Value t84297 = get(e_45748, NM(391), SITE(53029)); if (t84297.none()) goto L84295; get(t84297, NM(400), SITE(53030)); }); L84295: t84296; }))), Value(array())}); set(c2_45747, NM(717), t84298, SITE(53031)); t84298; });
return undefined;
}
// function 170659
Value w5612(const Call& c) { (void)c;   const Value c2_45747 = c.fn->held_()[0];  Value g_45749 = c[0]; 
return Value(({ Value t84299 = get(g_45749, NM(1137), SITE(53032)); !equal(t84299, get(c2_45747, NM(80), SITE(53033))); }));
}
// begin4 172033
Value f5667(Value s2_45913, Box* CATCH_45883, Value D11_45878, Box* SPARE_45885, Box* TELL_45884, Box* FIXED_45886) { 
if (truthy(get(s2_45913, NM(2197), SITE(53399)))) {
return undefined;
}
bool early3_45914 = less(get(s2_45913, NM(2121), SITE(53400)), CATCH_45883->v, 2);
(void)({ const Value t84724 = made(SHAPE(878), {Value((({ Value t84723 = (early3_45914 ? Value((num(get(s2_45913, NM(678), SITE(53401))) - 1.0)) : get(s2_45913, NM(678), SITE(53402))); (num(t84723) * num(get(D11_45878, NM(2209), SITE(53403)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_45913, NM(2197), t84724, SITE(53404)); t84724; });
if ((early3_45914 && less(get(s2_45913, NM(2121), SITE(53405)), Value(1.0), 1))) {
{
const Value t84725 = f5665(get(s2_45913, NM(2121), SITE(53406)), SPARE_45885, TELL_45884, FIXED_45886); needObject(t84725); Value plan9_45915 = get(t84725, NM(142), SITE(53407)); Value gone2_45916 = get(t84725, NM(1135), SITE(53408));
(void)({ const Value t84726 = plan9_45915; set(get(s2_45913, NM(2197), SITE(53409)), NM(142), t84726, SITE(53410)); t84726; });
for (Walk t84727(gone2_45916); t84727.next();) { Value id_45917 = t84727.now();
(void)({ const Value t84728 = TX(2); put(get(get(s2_45913, NM(2197), SITE(53411)), NM(2123), SITE(53412)), id_45917, t84728); t84728; });
}
if (truthy(({ const Value t84729 = gone2_45916; ({ const Value t84730[] = {TX(3246)}; invoke(t84729, NM(443), SITE(53413), t84730, uint32_t(1)); }); }))) {
(void)({ const double t84731 = 0.0; set(get(get(s2_45913, NM(2197), SITE(53414)), NM(116), SITE(53415)), NM(154), Value(t84731), SITE(53416)); t84731; });
}
}
}
if (!early3_45914) {
{
(void)({ const Value t84732 = D11_45878; ({ const Value t84733[] = {s2_45913, TX(3251)}; invoke(t84732, NM(742), SITE(53417), t84733, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5667(const Call& c) { (void)c; Box* CATCH_45883 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45878 = c.fn->held_()[1]; Box* SPARE_45885 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_45884 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_45886 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5667(c[0], CATCH_45883, D11_45878, SPARE_45885, TELL_45884, FIXED_45886)); }
// standings 172912
Value f5779(Value s2_46328, Value cls_46329) { 
Value l_46330 = ({ const Value t85766 = ({ const Value t85764 = global(NM(50), SITE(54392)); ({ const Value t85765[] = {element(get(s2_46328, NM(2274), SITE(54393)), cls_46329)}; invoke(t85764, NM(71), SITE(54394), t85765, uint32_t(1)); }); }); ({ const Value t85767[] = {Value(function(w5780, "", 1, {s2_46328}, 2))}; invoke(t85766, NM(16), SITE(54395), t85767, uint32_t(1)); }); });
return ({ const Value t85768 = l_46330; ({ const Value t85769[] = {Value(function(w5781, "", 2, {}, 2))}; invoke(t85768, NM(78), SITE(54396), t85769, uint32_t(1)); }); });
}
// function 173340
Value w5839(const Call& c) { (void)c;   const Value s2_46513 = c.fn->held_()[0];  Value n3_46519 = c[0]; 
return Value((!truthy(({ Value t86434 = get(s2_46513, NM(2143), SITE(54954)); element(t86434, add(TX(3058), n3_46519)); })) && !truthy(({ const Value t86435 = get(s2_46513, NM(2145), SITE(54955)); ({ const Value t86436[] = {Value(function(w5840, "", 1, {n3_46519}, 2))}; invoke(t86435, NM(73), SITE(54956), t86436, uint32_t(1)); }); }))));
}
// page 176173
Value f6002(Value p_47052, Value m3_47053, Value o_47054) { Globals& G = *now_; if (missing(o_47054)) o_47054 = Value(object()); 
const Value t88712 = listOf(element(G.PAGES2_5989, m3_47053)); Value i_47055 = element(t88712, 0.0); Value coat3_47056 = element(t88712, 1.0); Value words2_47057 = element(t88712, 2.0); Value A3_47058 = element(G.ART2_708, i_47055); double S44_47059 = ({ double t88713 = (0.33 / num(lengthOf(A3_47058, SITE(57284)))); Jmin(t88713, (0.17 / num(get(A3_47058, NM(42), SITE(57285))))); }); double W9_47060 = 0.374; double H7_47061 = 0.285; double x02_47062 = 0.023; double y02_47063 = 0.3;
(void)({ const Value t88714 = p_47052; ({ const Value t88715[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3992)}; invoke(t88714, NM(61), SITE(57286), t88715, uint32_t(5)); }); });
{ double n4_47067 = 0.0;
for (; (n4_47067 < 9.0); (n4_47067 = (n4_47067 + 1.0))) {
(void)({ const Value t88717 = p_47052; ({ const Value t88718[] = {Value((0.05 + (n4_47067 * 0.04))), Value(0.607), Value(0.006), TX(1840), Value(0.0)}; invoke(t88717, NM(171), SITE(57287), t88718, uint32_t(5)); }); });
} }
(void)({ const Value t88719 = p_47052; ({ const Value t88720[] = {Value(0.21), Value(0.632), Value(0.009), TX(1900)}; invoke(t88719, NM(171), SITE(57288), t88720, uint32_t(4)); }); });
(void)({ const Value t88721 = p_47052; ({ const Value t88722[] = {Value(x02_47062), Value(y02_47063), Value(W9_47060), Value(H7_47061), Value(function(w6003, "", 1, {A3_47058, Value(x02_47062), Value(W9_47060), Value(S44_47059), Value(y02_47063), Value(H7_47061), i_47055, coat3_47056, m3_47053}, 2))}; invoke(t88721, NM(121), SITE(57289), t88722, uint32_t(5)); }); });
(void)({ const Value t88723 = p_47052; ({ const Value t88724[] = {Value(x02_47062), Value(y02_47063), Value(W9_47060), Value(H7_47061), Value(0.0), TX(3993), Value(0.0), Value(0.003)}; invoke(t88723, NM(61), SITE(57290), t88724, uint32_t(8)); }); });
(void)({ const Value t88725 = p_47052; ({ const Value t88726[] = {add(TX(3994), ({ const Value t88727 = element(G.MONTHS_5988, m3_47053); invoke(t88727, NM(1689), SITE(57291), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3995)}; invoke(t88725, NM(174), SITE(57292), t88726, uint32_t(5)); }); });
(void)({ const Value t88728 = p_47052; ({ const Value t88729[] = {words2_47057, Value(0.21), Value(0.222), Value(0.0235), TX(3996), TX(11), Value(500.0)}; invoke(t88728, NM(174), SITE(57293), t88729, uint32_t(7)); }); });
Value n3_47064 = element(G.DAYS_5990, m3_47053); double first4_47065 = Jmod(num(add(({ const Value t88732 = ({ const Value t88730[] = {({ const Value t88731 = get(o_47054, NM(678), SITE(57294)); truthy(t88731) ? t88731 : Value(2026.0); }), m3_47053, Value(1.0)}; construct(global(NM(768), SITE(57295)), t88730, uint32_t(3)); }); invoke(t88732, NM(2393), SITE(57296), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_47066 = ({ const Value t88733 = get(o_47054, NM(576), SITE(57297)); truthy(t88733) ? t88733 : Value(12.0); });
{ double d_47121 = 1.0;
for (; less(Value(d_47121), n3_47064, 2); (d_47121 = (d_47121 + 1.0))) {
{
double q2_47122 = ((d_47121 + first4_47065) - 1.0); double a2_47123 = (0.057 + (Jmod(q2_47122, 7.0) * 0.051)); double b_47124 = (0.178 - (double(i32((q2_47122 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t88735 = p_47052; ({ const Value t88736[] = {Value(toStr(Value(d_47121))), Value(a2_47123), Value(b_47124), Value(0.022), ((Jmod(q2_47122, 7.0) == 6.0) ? TX(3997) : TX(3998)), TX(11), Value(600.0)}; invoke(t88735, NM(174), SITE(57298), t88736, uint32_t(7)); }); });
if (less(Value(d_47121), t_47066, 0)) {
(void)({ const Value t88737 = p_47052; ({ const Value t88738[] = {listed({listed({Value((a2_47123 - 0.012)), Value((b_47124 - 0.001))}), listed({Value((a2_47123 + 0.012)), Value((b_47124 + 0.016))})}), TX(3999), Value(0.0025)}; invoke(t88737, NM(117), SITE(57299), t88738, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 177449
Value w6112(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47489 = truthy(c.fn->held_()[0]); const Value t_47491 = c.fn->held_()[1];  Value p2_47501 = c[0]; 
return (clu_47489 ? ({ const Value t89696[] = {p2_47501, made(SHAPE(1006), {Value(less(t_47491, Value(2.6), 1))})}; call(G.clutch_2427, undefined, t89696, uint32_t(2)); }) : ({ const Value t89697[] = {p2_47501}; call(G.gears_2464, undefined, t89697, uint32_t(1)); }));
}
// function 177964
Value w6172(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47710 = c[0]; 
(void)({ const Value t90193 = p2_47710; ({ const Value t90194[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH8_6059 - 0.74)), ({ const Value t90195 = p2_47710; ({ const Value t90196[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4355)}), listed({Value(0.35), TX(4356)}), listed({Value(1.0), TX(4357)})}; invoke(t90195, NM(127), SITE(58160), t90196, uint32_t(7)); }); }), Value(0.0)}; invoke(t90193, NM(61), SITE(58161), t90194, uint32_t(6)); }); });
for (Walk t90197(listed({Value(1.5), Value(2.4)})); t90197.next();) { Value y_47711 = t90197.now();
(void)({ const Value t90198 = p2_47710; ({ const Value t90199[] = {Value((-0.075)), y_47711, Value(0.15), Value(0.04), TX(4358)}; invoke(t90198, NM(61), SITE(58162), t90199, uint32_t(5)); }); });
}
(void)({ const Value t90200 = p2_47710; ({ const Value t90201[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1840)}; invoke(t90200, NM(61), SITE(58163), t90201, uint32_t(5)); }); });
return undefined;
}
// at 178365
Value w6206(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47799 = num(c.fn->held_()[0]); const double y12_47800 = num(c.fn->held_()[1]); const Value mx_47801 = c.fn->held_()[2]; const double dir_47802 = num(c.fn->held_()[3]); const Value X_47798 = c.fn->held_()[4]; const double up6_47797 = num(c.fn->held_()[5]); const Value G22_47796 = c.fn->held_()[6]; const bool clu_47803 = truthy(c.fn->held_()[7]);  Value t_47804 = c[0]; 
double down5_47805 = ({ Value t90393 = ({ const Value t90389[] = {t_47804, Value(0.8), Value(1.8)}; call(G.S35_6056, undefined, t90389, uint32_t(3)); }); (num(t90393) * ({ double t90392 = (1.0 - (0.5 * num(({ const Value t90390[] = {t_47804, Value(3.48), Value(3.8)}; call(G.S35_6056, undefined, t90390, uint32_t(3)); })))); (t90392 - (0.5 * num(({ const Value t90391[] = {t_47804, Value(3.9), Value(4.22)}; call(G.S35_6056, undefined, t90391, uint32_t(3)); })))); })); }); Value y_47806 = ({ const Value t90394[] = {Value(y02_47799), Value(y12_47800), Value(down5_47805)}; call(G.mix21_6052, undefined, t90394, uint32_t(3)); }); Value show4_47807 = ({ const Value t90395[] = {t_47804, Value(1.85), Value(3.4)}; call(G.on5_6057, undefined, t90395, uint32_t(3)); }); double nose2_47808 = ({ Value t90398 = ({ const Value t90396[] = {t_47804, Value(2.2), Value(2.5)}; call(G.S35_6056, undefined, t90396, uint32_t(3)); }); (num(t90398) * (1.0 - num(({ const Value t90397[] = {t_47804, Value(2.85), Value(3.1)}; call(G.S35_6056, undefined, t90397, uint32_t(3)); })))); }); bool fresh5_47809 = less(t_47804, Value(2.95), 1); Value m3_47810 = ({ Value t90399 = listed({listed({Value(0.0), mx_47801, TX(283), made(SHAPE(181), {TX(4241)})}), listed({Value(0.85), mx_47801, TX(4391)}), listed({Value(1.85), mx_47801, TX(500)}), listed({Value(3.4), mx_47801, TX(4391)}), listed({Value(4.25), mx_47801, TX(283), made(SHAPE(181), {TX(4241)})})}); f6104(t_47804, TX(3159), t90399, made(SHAPE(272), {Value(dir_47802)})); }); Value hx7_47811 = add(mx_47801, Value((dir_47802 * num(({ const Value t90400[] = {Value(0.38), Value(0.2), Value(nose2_47808)}; call(G.mix21_6052, undefined, t90400, uint32_t(3)); }))))); Value hy2_47812 = ({ const Value t90401[] = {Value(1.36), Value(1.6), Value(nose2_47808)}; call(G.mix21_6052, undefined, t90401, uint32_t(3)); });
if ((less(t_47804, Value(0.85), 0) || less(t_47804, Value(4.25), 1))) {
(void)({ double t90403 = (num(X_47798) - (dir_47802 * 0.22)); f6105(m3_47810, Value(t90403), Value((Jmin((y02_47799 + 0.06), 1.9) + (0.035 * num(({ const Value t90402[] = {t_47804, Value((less(t_47804, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_6028, undefined, t90402, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_47807)) {
{
(void)({ double t90404 = (num(hy2_47812) - 0.03); f6105(m3_47810, hx7_47811, Value(t90404), made(SHAPE(1011), {Value(1.0)})); });
(void)({ const double t90405 = (0.1 + (0.25 * nose2_47808)); set(get(m3_47810, NM(876), SITE(58276)), NM(849), Value(t90405), SITE(58277)); t90405; });
(void)({ const double t90406 = (0.06 * nose2_47808); set(get(m3_47810, NM(876), SITE(58278)), NM(245), Value(t90406), SITE(58279)); t90406; });
}
} else {
(void)({ double t90407 = (num(X_47798) - (dir_47802 * 0.34)); Value t90408 = add(y_47806, Value(0.14)); f6105(m3_47810, Value(t90407), t90408, made(SHAPE(1011), {Value(1.0)})); });
}
}
return made(SHAPE(1021), {made(SHAPE(8), {Value(up6_47797)}), Value(up6_47797), listed({m3_47810}), listed({Value(function(w6207, "", 1, {X_47798, y_47806, G22_47796, Value(down5_47805), show4_47807, hx7_47811, Value(dir_47802), hy2_47812, Value(clu_47803), Value(fresh5_47809), Value(nose2_47808), t_47804}, 2))})});
}
// function 178801
Value w6240(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0]; const Value D11_47897 = c.fn->held_()[1];  Value p2_47961 = c[0]; 
(void)({ const Value t90823 = p2_47961; ({ const Value t90824[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4429)}; invoke(t90823, NM(61), SITE(58513), t90824, uint32_t(5)); }); });
for (Walk t90825(listed({Value(0.5), Value(2.2)})); t90825.next();) { Value a2_47962 = t90825.now();
(void)({ const Value t90826 = p2_47961; ({ const Value t90827[] = {a2_47962, Value(2.7), Value(0.07), TX(4290)}; invoke(t90826, NM(171), SITE(58514), t90827, uint32_t(4)); }); });
}
(void)({ const Value t90828 = p2_47961; ({ const Value t90829[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t90830[] = {get(D11_47897, NM(1073), SITE(58515))}; call(dim15_47899, undefined, t90830, uint32_t(1)); })}; invoke(t90828, NM(61), SITE(58516), t90829, uint32_t(5)); }); });
{ double a2_47963 = 0.0;
for (; (a2_47963 < 2.7); (void)(a2_47963 = (a2_47963 + 0.27))) {
(void)({ const Value t90832 = p2_47961; ({ const Value t90833[] = {listed({listed({Value(a2_47963), Value(0.0)}), listed({Value(a2_47963), Value(2.66)})}), TX(4078), Value(0.012)}; invoke(t90832, NM(117), SITE(58517), t90833, uint32_t(3)); }); });
} }
for (Walk t90834(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t90834.next();) { const Value t90835 = listOf(t90834.now()); Value a2_47964 = element(t90835, 0.0); Value b_47965 = element(t90835, 1.0); Value c2_47966 = element(t90835, 2.0); Value e_47967 = element(t90835, 3.0);
(void)({ const Value t90836 = p2_47961; ({ const Value t90837[] = {listed({listed({a2_47964, b_47965}), listed({c2_47966, e_47967})}), ({ const Value t90838[] = {get(D11_47897, NM(328), SITE(58518))}; call(dim15_47899, undefined, t90838, uint32_t(1)); }), Value(0.1)}; invoke(t90836, NM(117), SITE(58519), t90837, uint32_t(3)); }); });
}
for (Walk t90839(listed({Value(0.06), Value(1.33), Value(2.6)})); t90839.next();) { Value y_47968 = t90839.now();
(void)({ const Value t90840 = p2_47961; ({ const Value t90841[] = {listed({listed({Value(0.04), y_47968}), listed({Value(2.66), y_47968})}), ({ const Value t90842[] = {get(D11_47897, NM(328), SITE(58520))}; call(dim15_47899, undefined, t90842, uint32_t(1)); }), Value(0.1)}; invoke(t90840, NM(117), SITE(58521), t90841, uint32_t(3)); }); });
}
return undefined;
}
// function 179903
Value w6324(const Call& c) { (void)c;     Value p2_48186 = c[0]; 
(void)({ const Value t91690 = p2_48186; ({ const Value t91691[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4567)}; invoke(t91690, NM(61), SITE(58961), t91691, uint32_t(5)); }); });
(void)({ const Value t91692 = p2_48186; ({ const Value t91693[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4621), Value(0.0)}; invoke(t91692, NM(61), SITE(58962), t91693, uint32_t(6)); }); });
(void)({ const Value t91694 = listed({listed({TX(4142), Value(0.1), TX(4622)}), listed({TX(4623), Value(0.2), TX(4624)}), listed({TX(4625), Value(0.3), TX(4389)})}); ({ const Value t91695[] = {Value(function(w6325, "", 1, {p2_48186}, 2))}; invoke(t91694, NM(21), SITE(58963), t91695, uint32_t(1)); }); });
(void)({ const Value t91696 = p2_48186; ({ const Value t91697[] = {TX(4626), Value(0.2), Value((-0.035)), Value(0.034), TX(4484)}; invoke(t91696, NM(174), SITE(58964), t91697, uint32_t(5)); }); });
return undefined;
}
// function 179913
Value w6326(const Call& c) { (void)c;     Value p2_48190 = c[0]; 
(void)({ const Value t91705 = listed({listed({Value(0.5), TX(4627)}), listed({Value(0.62), TX(4628)}), listed({Value(0.71), TX(4629)}), listed({Value(0.7), TX(4630)})}); ({ const Value t91706[] = {Value(function(w6327, "", 1, {p2_48190}, 2))}; invoke(t91705, NM(21), SITE(58968), t91706, uint32_t(1)); }); });
(void)({ const Value t91707 = p2_48190; ({ const Value t91708[] = {TX(4631), Value(0.0), Value(0.84), Value(0.045), TX(4550), TX(13)}; invoke(t91707, NM(174), SITE(58969), t91708, uint32_t(6)); }); });
return undefined;
}
// function 180926
Value w6412(const Call& c) { (void)c;   const bool v_48438 = truthy(c.fn->held_()[0]); const Value t_48447 = c.fn->held_()[1]; const double dead2_48440 = num(c.fn->held_()[2]); const Value G22_48437 = c.fn->held_()[3]; const double dx_48448 = num(c.fn->held_()[4]);  Value p_48451 = c[0]; 
if ((v_48438 && less(t_48447, Value(dead2_48440), 1))) {
{
Value a2_48452 = ({ double t92344 = f6408(Value(dead2_48440)); add(Value(t92344), get(G22_48437, NM(2134), SITE(59312))); });
(void)({ const Value t92345 = p_48451; ({ const Value t92346[] = {listed({listed({a2_48452, Value(0.02)}), listed({add(Value(dx_48448), get(G22_48437, NM(2134), SITE(59313))), Value(0.02)})}), TX(4705), Value(0.02)}; invoke(t92345, NM(117), SITE(59314), t92346, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181059
Value w6459(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48597 = c[0]; 
return ({ const Value t92572[] = {p2_48597, Value(1.0)}; call(G.shadesOn_6200, undefined, t92572, uint32_t(2)); });
}
// function 181114
Value w6481(const Call& c) { (void)c;   const Value P15_48639 = c.fn->held_()[0];  Value m3_48656 = c[0]; 
return ({ const Value t92670 = ({ const Value t92668 = m3_48656; !truthy(t92668) ? t92668 : Value(({ Value t92667 = get(m3_48656, NM(7), SITE(59558)); less(t92667, Value((num(get(P15_48639, NM(12), SITE(59559))) - 0.5)), 1); })); }); !truthy(t92670) ? t92670 : Value(({ Value t92669 = get(m3_48656, NM(7), SITE(59560)); less(t92669, add(get(P15_48639, NM(595), SITE(59561)), Value(0.4)), 0); })); });
}
// function 181114
Value w6482(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48639 = c.fn->held_()[0]; const Value t_48649 = c.fn->held_()[1]; const double hit3_48641 = num(c.fn->held_()[2]);  Value p_48657 = c[0]; 
return ({ const Value t92671[] = {p_48657, get(P15_48639, NM(621), SITE(59562)), f6478(t_48649, hit3_48641), Value(0.0)}; call(G.mesh2_2490, undefined, t92671, uint32_t(4)); });
}
// at 181465
Value w6545(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_48917 = c.fn->held_()[0]; const bool marta_48924 = truthy(c.fn->held_()[1]); const Value mx_48920 = c.fn->held_()[2]; const Value hy2_48918 = c.fn->held_()[3]; const Value r4_48919 = c.fn->held_()[4]; const double wait_48922 = num(c.fn->held_()[5]); const double from4_48925 = num(c.fn->held_()[6]); const bool one11_48923 = truthy(c.fn->held_()[7]); const Value c2_48912 = c.fn->held_()[8]; const Value pose4_48921 = c.fn->held_()[9]; const Value gun_48927 = c.fn->held_()[10]; const double CLICK_48928 = num(c.fn->held_()[11]); const Value up6_48916 = c.fn->held_()[12]; const Value n3_48914 = c.fn->held_()[13]; const Value G22_48913 = c.fn->held_()[14];  Value t_48931 = c[0]; 
bool off3_48932 = (less(t_48931, Value(0.95), 1) && less(t_48931, Value(2.98), 0)); Value a2_48933 = ({ const Value t93184[] = {t_48931, Value(0.95), Value(1.25)}; call(G.S39_6251, undefined, t93184, uint32_t(3)); }); double roll5_48934 = Jmax(0.0, (num(t_48931) - 1.32)); Value ox_48935 = ({ Value t93187 = add(hx7_48917, Value((num(a2_48933) * 0.1))); add(t93187, Value((marta_48924 ? ({ double t93186 = (num(add(mx_48920, Value(0.62))) - num(hx7_48917)); (t93186 * num(({ const Value t93185[] = {t_48931, Value(1.35), Value(2.2)}; call(G.S39_6251, undefined, t93185, uint32_t(3)); }))); }) : (((1.55 * roll5_48934) * roll5_48934) / 1.1)))); }); Value fall3_48936 = ({ const Value t93188[] = {Value(((num(t_48931) - 1.02) / 0.28))}; call(G.clamp51_6248, undefined, t93188, uint32_t(1)); }); Value oy_48937 = ({ const Value t93189[] = {hy2_48918, r4_48919, Value((num(fall3_48936) * num(fall3_48936)))}; call(G.mix26_6247, undefined, t93189, uint32_t(3)); }); Value u_48938 = ({ const Value t93190[] = {t_48931, Value(1.95), Value(2.6)}; call(G.S39_6251, undefined, t93190, uint32_t(3)); }); Value nx_48939 = ({ const Value t93191[] = {Value(wait_48922), hx7_48917, u_48938}; call(G.mix26_6247, undefined, t93191, uint32_t(3)); }); Value ny_48940 = ({ const Value t93192[] = {r4_48919, hy2_48918, ({ const Value t93193[] = {t_48931, Value(2.62), Value(2.96)}; call(G.S39_6251, undefined, t93193, uint32_t(3)); })}; call(G.mix26_6247, undefined, t93192, uint32_t(3)); }); double end2_48941 = (from4_48925 + (one11_48923 ? 1.2 : (5.0 * G.NUT2_6254)));
Value m3_48942 = ({ Value t93194 = get(c2_48912, NM(425), SITE(59911)); Value t93195 = (marta_48924 ? listed({listed({Value(0.0), mx_48920, pose4_48921, gun_48927}), listed({Value(0.95), mx_48920, pose4_48921}), listed({Value(1.35), mx_48920, TX(1209)}), listed({Value(1.9), mx_48920, TX(4243)}), listed({Value(3.0), mx_48920, pose4_48921}), listed({Value(3.95), mx_48920, pose4_48921, made(SHAPE(181), {TX(3364)})}), listed({Value(4.8), mx_48920, pose4_48921})}) : listed({listed({Value(0.0), mx_48920, pose4_48921, gun_48927}), listed({Value(0.95), mx_48920, pose4_48921}), listed({Value(1.35), mx_48920, TX(1209)}), listed({Value(1.9), mx_48920, TX(4243)}), listed({Value(from4_48925), mx_48920, pose4_48921, gun_48927}), listed({Value(end2_48941), mx_48920, TX(1261)})})); f6104(t_48931, t93194, t93195, made(SHAPE(272), {Value((-1.0))})); });
if (less(t_48931, Value(0.95), 0)) {
{
Value q2_48945 = (one11_48923 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93196[] = {({ const Value t93197[] = {Value(std::floor((num(t_48931) / G.NUT_6253))), Value(0.0), Value(4.0)}; call(G.clamp51_6248, undefined, t93197, uint32_t(3)); })}; call(G.nutAt_6255, undefined, t93196, uint32_t(1)); }));
(void)({ Value t93200 = ({ Value t93198 = add(hx7_48917, Value(0.22)); add(t93198, element(q2_48945, 0.0)); }); f6105(m3_48942, t93200, ({ Value t93199 = add(hy2_48918, Value(0.02)); add(t93199, element(q2_48945, 1.0)); }), undefined); });
}
} else {
if (less(t_48931, Value(1.35), 0)) {
(void)({ double t93202 = ({ Value t93201 = add(ox_48935, Value((num(r4_48919) * 0.55))); Jmin(num(t93201), (num(mx_48920) - 0.1)); }); Value t93203 = add(oy_48937, Value(0.06)); f6105(m3_48942, Value(t93202), t93203, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (truthy(({ const Value t93204[] = {t_48931, Value(1.9), Value(3.0)}; call(G.on9_6252, undefined, t93204, uint32_t(3)); }))) {
(void)({ Value t93205 = add(nx_48939, Value((num(r4_48919) * 0.7))); Value t93206 = add(ny_48940, Value(0.05)); f6105(m3_48942, t93205, t93206, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (((marta_48924 && less(t_48931, Value(3.0), 3)) && less(t_48931, Value(3.95), 0))) {
{
Value q2_48946 = f6546(((num(t_48931) - 3.0) / 0.19), one11_48923);
(void)({ Value t93209 = ({ Value t93207 = add(hx7_48917, Value(0.05)); add(t93207, element(q2_48946, 0.0)); }); f6105(m3_48942, t93209, ({ Value t93208 = add(hy2_48918, element(q2_48946, 1.0)); add(t93208, Value((0.012 * std::sin((num(t_48931) * 40.0))))); }), undefined); });
}
} else {
if ((marta_48924 && less(t_48931, Value(3.95), 3))) {
(void)({ Value t93214 = add(hx7_48917, Value(0.3)); f6105(m3_48942, t93214, Value(({ Value t93213 = ({ Value t93211 = add(hy2_48918, Value(0.06)); add(t93211, Value((0.09 * num(({ const Value t93210[] = {t_48931, Value(4.0), Value(4.33)}; call(G.S39_6251, undefined, t93210, uint32_t(3)); }))))); }); (num(t93213) - (0.15 * num(({ const Value t93212[] = {Value(((num(t_48931) - 4.35) / (CLICK_48928 - 4.35)))}; call(G.clamp51_6248, undefined, t93212, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t93215[] = {t_48931, Value(from4_48925), Value(end2_48941)}; call(G.on9_6252, undefined, t93215, uint32_t(3)); }))) {
{
Value q2_48947 = f6546(({ double t93216 = (num(t_48931) - from4_48925); (t93216 / G.NUT2_6254); }), one11_48923);
(void)({ Value t93219 = ({ Value t93217 = add(hx7_48917, Value(0.22)); add(t93217, element(q2_48947, 0.0)); }); f6105(m3_48942, t93219, ({ Value t93218 = add(hy2_48918, Value(0.02)); add(t93218, element(q2_48947, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1116), {made(SHAPE(1117), {up6_48916, (off3_48932 ? listed({n3_48914}) : null)}), up6_48916, up6_48916, listed({m3_48942}), listed({Value(function(w6547, "", 1, {t_48931, hx7_48917, hy2_48918, G22_48913, Value(off3_48932), ox_48935, oy_48937, r4_48919, n3_48914, c2_48912, nx_48939, ny_48940, Value(wait_48922)}, 2))})});
}
// function 181636
Value w6589(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49086 = c.fn->held_()[0]; const double F6_49076 = num(c.fn->held_()[1]);  Value p2_49092 = c[0]; 
return ({ const Value t93476[] = {p2_49092, Value((num(y_49086) - F6_49076))}; call(G.boxjack_2433, undefined, t93476, uint32_t(2)); });
}
// function 736
Value w7023(const Call& c) { (void)c;   const Value all6_50638 = c.fn->held_()[0];  Value k_50642 = c[0]; 
return element(all6_50638, k_50642);
}
// function 1473
Value w7146(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_51174 = c.fn->held_()[0]; const Value red_51181 = c.fn->held_()[1]; const Value ratios_51173 = c.fn->held_()[2]; const Value x_51176 = c.fn->held_()[3]; Box* from4_51187 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_51183 = num(c.fn->held_()[5]); const Value w_51177 = c.fn->held_()[6]; const Value h4_51178 = c.fn->held_()[7]; const double foot8_51180 = num(c.fn->held_()[8]);  Value k_51193 = c[0]; Value g_51194 = c[1]; 
Value r12_51195 = ({ const Value t99514 = element(shiftAt_51174, g_51194); !t99514.none() ? t99514 : red_51181; }); double r0_51196 = (truthy(g_51194) ? ({ double t99516 = (num(({ const Value t99515 = element(shiftAt_51174, (num(g_51194) - 1.0)); !t99515.none() ? t99515 : red_51181; })) * num(k_51193)); (t99516 / num(element(ratios_51173, (num(g_51194) - 1.0)))); }) : 0.0); Value a2_51197 = listed({Value(f7144(f7143(Value(r0_51196), k_51193), vmax_51183, w_51177)), Value(f7145(Value(r0_51196), h4_51178, foot8_51180, red_51181))}); Value b_51198 = listed({Value(f7144(f7143(r12_51195, k_51193), vmax_51183, w_51177)), Value(f7145(r12_51195, h4_51178, foot8_51180, red_51181))});
(void)({ const Value t99517 = get(G.C_30, NM(211), SITE(65775)); set(x_51176, NM(289), t99517, SITE(65776)); t99517; });
(void)({ const double t99518 = 1.8; set(x_51176, NM(290), Value(t99518), SITE(65777)); t99518; });
(void)({ const Value t99519 = x_51176; invoke(t99519, NM(119), SITE(65778), nullptr, uint32_t(0)); });
if (truthy(g_51194)) {
{
(void)({ const Value t99520 = x_51176; ({ const Value t99521[] = {Value(f7144(num(from4_51187->v), vmax_51183, w_51177)), Value(f7145(({ const Value t99522 = element(shiftAt_51174, (num(g_51194) - 1.0)); !t99522.none() ? t99522 : red_51181; }), h4_51178, foot8_51180, red_51181))}; invoke(t99520, NM(326), SITE(65779), t99521, uint32_t(2)); }); });
(void)({ const Value t99523 = x_51176; ({ Arr* t99524 = array(1); spread(t99524, a2_51197); const Value t99524r = invoke(t99523, NM(276), SITE(65780), t99524->a, uint32_t(t99524->n)); keep(t99524); t99524r; }); });
}
} else {
(void)({ const Value t99525 = x_51176; ({ Arr* t99526 = array(1); spread(t99526, a2_51197); const Value t99526r = invoke(t99525, NM(326), SITE(65781), t99526->a, uint32_t(t99526->n)); keep(t99526); t99526r; }); });
}
(void)({ const Value t99527 = x_51176; ({ Arr* t99528 = array(1); spread(t99528, b_51198); const Value t99528r = invoke(t99527, NM(276), SITE(65782), t99528->a, uint32_t(t99528->n)); keep(t99528); t99528r; }); });
(void)({ const Value t99529 = x_51176; invoke(t99529, NM(291), SITE(65783), nullptr, uint32_t(0)); });
(void)(from4_51187->v = Value(f7143(r12_51195, k_51193)));
(void)({ const Value t99530[] = {x_51176, Value(toStr(add(g_51194, Value(1.0)))), Value(((num(({ Value t99531 = element(a2_51197, 0.0); add(t99531, element(b_51198, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t99532 = element(a2_51197, 1.0); add(t99532, element(b_51198, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(65784)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99530, uint32_t(8)); });
return undefined;
}
// figured 1515
Value w7154(const Call& c) { (void)c;   const Value SANS3_51213 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value mix40_51200 = c.fn->held_()[2]; const Value U2_51210 = c.fn->held_()[3];  Value p_51250 = c[0]; Value x_51251 = c[1]; Value y_51252 = c[2]; Value r4_51253 = c[3]; Value km_51254 = c[4]; const Value t99563 = c[5]; needObject(t99563); Value a0_51255 = get(t99563, NM(2730), SITE(65816)); Value a1_51256 = get(t99563, NM(2731), SITE(65817)); Value t99564 = get(t99563, NM(597), SITE(65818)); if (t99564.undef()) t99564 = Value(20.0); Value every2_51257 = t99564; Value t99565 = get(t99563, NM(140), SITE(65819)); if (t99565.undef()) t99565 = Value(9.0); Value h4_51258 = t99565; Value t99566 = get(t99563, NM(190), SITE(65820)); if (t99566.undef()) t99566 = TX(5520); Value ink2_51259 = t99566; Value t99567 = get(t99563, NM(268), SITE(65821)); if (t99567.undef()) t99567 = SANS3_51213; Value st6_51260 = t99567; Value t99568 = get(t99563, NM(664), SITE(65822)); if (t99568.undef()) t99568 = Value(0.7); Value q2_51261 = t99568; Value t99569 = get(t99563, NM(207), SITE(65823)); if (t99569.undef()) t99569 = listed({Value(0.15), Value(0.1)}); Value L5_51262 = t99569; Value t99570 = get(t99563, NM(997), SITE(65824)); if (t99570.undef()) t99570 = listed({Value(2.6), Value(1.6)}); Value W9_51263 = t99570; Value t99571 = get(t99563, NM(162), SITE(65825)); if (t99571.undef()) t99571 = Value(999.0); Value thin4_51264 = t99571; Value t99572 = get(t99563, NM(1960), SITE(65826)); if (t99572.undef()) t99572 = Value(0.34); Value fit5_51265 = t99572; Value t99573 = get(t99563, NM(1757), SITE(65827)); if (t99573.undef()) t99573 = Value(0.0); Value skip_51266 = t99573; Value t99574 = get(t99563, NM(481), SITE(65828)); if (t99574.undef()) t99574 = Value(0.0); Value base11_51267 = t99574; 
Value top3_51268 = f7152(km_51254, U2_51210); Value from4_51269 = (f7151(U2_51210) ? Value(0.0) : base11_51267); double n3_51270 = (num(top3_51268) / 10.0); double H7_51271 = Jmax(num(h4_51258), (7.0 / num(get(p_51250, NM(152), SITE(65829)))));

Value l_51276 = f7157(every2_51257, thin4_51264, n3_51270, skip_51266, from4_51269);
for (Walk t99575(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t99575.next();) { Value e_51295 = t99575.now();
{
if (truthy(f7158(l_51276, H7_51271, clk2_51199, mix40_51200, a0_51255, a1_51256, n3_51270, x_51251, r4_51253, q2_51261, y_51252, st6_51260, fit5_51265))) {
break;
}
if (less(e_51295, every2_51257, 3)) {
(void)(l_51276 = f7157(e_51295, Value(999.0), n3_51270, skip_51266, from4_51269));
}
}
}
{ double i_51296 = 0.0;
for (; (i_51296 <= n3_51270); (i_51296 = (i_51296 + 1.0))) {
{
Value a2_51297 = ({ const Value t99577[] = {({ const Value t99578[] = {a0_51255, a1_51256, Value((i_51296 / n3_51270))}; call(mix40_51200, undefined, t99578, uint32_t(3)); })}; call(clk2_51199, undefined, t99577, uint32_t(1)); }); double c2_51298 = std::cos(num(a2_51297)); double s2_51299 = std::sin(num(a2_51297)); double b_51300 = Jmod(i_51296, 2.0);
(void)({ const Value t99579 = p_51250; ({ const Value t99580[] = {ink2_51259, element(W9_51263, b_51300), add(x_51251, Value((c2_51298 * num(r4_51253)))), add(y_51252, Value((s2_51299 * num(r4_51253)))), add(x_51251, Value(({ double t99581 = (c2_51298 * num(r4_51253)); (t99581 * (1.0 - num(element(L5_51262, b_51300)))); }))), add(y_51252, Value(({ double t99582 = (s2_51299 * num(r4_51253)); (t99582 * (1.0 - num(element(L5_51262, b_51300)))); })))}; invoke(t99579, NM(49), SITE(65830), t99580, uint32_t(6)); }); });
}
} }
for (Walk t99583(l_51276); t99583.next();) { Value i_51301 = t99583.now();
{
const Value t99584 = listOf(f7156(i_51301, clk2_51199, mix40_51200, a0_51255, a1_51256, n3_51270, x_51251, r4_51253, q2_51261, y_51252)); Value a2_51302 = element(t99584, 0.0); Value b_51303 = element(t99584, 1.0);
(void)({ const Value t99585 = p_51250; ({ const Value t99586[] = {Value(toStr(Value((num(i_51301) * 10.0)))), a2_51302, b_51303, h4_51258, ink2_51259, ({ Obj* t99587 = object(2); copyInto(t99587, st6_51260); t99587->put(NM(1960), Value((num(r4_51253) * num(fit5_51265)))); Value{t99587}; })}; invoke(t99585, NM(2732), SITE(65831), t99586, uint32_t(6)); }); });
}
}
return undefined;
}
// live 1638
Value w7168(const Call& c) { (void)c;   const Value clamp64_51201 = c.fn->held_()[0]; const Value press3_51206 = c.fn->held_()[1]; const Value U2_51210 = c.fn->held_()[2]; const Value oilT2_51203 = c.fn->held_()[3]; const Value oilP2_51202 = c.fn->held_()[4]; const Value water5_51204 = c.fn->held_()[5];  Value p_51341 = c[0]; Value S44_51342 = c[1]; Value D11_51343 = c[2]; Value v_51344 = c[3]; 
Value t_51345 = get(v_51344, NM(174), SITE(65900)); Value B14_51346 = ({ const Value t99709[] = {({ const Value t99710[] = {t_51345, D11_51343}; call(press3_51206, undefined, t99710, uint32_t(2)); })}; call(clamp64_51201, undefined, t99709, uint32_t(1)); }); Value rows6_51347 = listed({listed({TX(5505), ({ const Value t99714 = ({ const Value t99711 = U2_51210; ({ const Value t99712[] = {TX(5390), Value(Jmax(0.0, num(({ const Value t99713 = get(t_51345, NM(2054), SITE(65901)); truthy(t99713) ? t99713 : Value(0.0); }))))}; invoke(t99711, NM(267), SITE(65902), t99712, uint32_t(2)); }); }); ({ const Value t99715[] = {({ const Value t99716 = U2_51210; ({ const Value t99717[] = {TX(5390), Value(2.0)}; invoke(t99716, NM(2664), SITE(65903), t99717, uint32_t(2)); }); })}; invoke(t99714, NM(437), SITE(65904), t99715, uint32_t(1)); }); }), B14_51346, TX(5557)}), listed({TX(4146), Value(toStr(Value(Jround(num(({ const Value t99718 = U2_51210; ({ const Value t99719[] = {TX(5299), get(t_51345, NM(2533), SITE(65905))}; invoke(t99718, NM(267), SITE(65906), t99719, uint32_t(2)); }); })))))), ({ const Value t99720[] = {t_51345}; call(oilT2_51203, undefined, t99720, uint32_t(1)); }), (less(({ const Value t99721 = get(t_51345, NM(2533), SITE(65907)); truthy(t99721) ? t99721 : Value(0.0); }), Value(135.0), 1) ? TX(5558) : TX(5559))}), listed({TX(5560), ({ const Value t99725 = ({ const Value t99722 = U2_51210; ({ const Value t99723[] = {TX(5390), ({ const Value t99724 = get(t_51345, NM(2695), SITE(65908)); truthy(t99724) ? t99724 : Value(0.0); })}; invoke(t99722, NM(267), SITE(65909), t99723, uint32_t(2)); }); }); ({ const Value t99726[] = {({ const Value t99727 = U2_51210; ({ const Value t99728[] = {TX(5390), Value(1.0)}; invoke(t99727, NM(2664), SITE(65910), t99728, uint32_t(2)); }); })}; invoke(t99725, NM(437), SITE(65911), t99726, uint32_t(1)); }); }), ({ const Value t99729[] = {t_51345}; call(oilP2_51202, undefined, t99729, uint32_t(1)); }), (truthy(({ const Value t99731 = get(t_51345, NM(2532), SITE(65912)); !truthy(t99731) ? t99731 : Value(less(({ const Value t99730 = get(t_51345, NM(2695), SITE(65913)); truthy(t99730) ? t99730 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5558) : TX(5559))}), listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t99732 = U2_51210; ({ const Value t99733[] = {TX(5299), get(t_51345, NM(2694), SITE(65914))}; invoke(t99732, NM(267), SITE(65915), t99733, uint32_t(2)); }); })))))), ({ const Value t99734[] = {t_51345}; call(water5_51204, undefined, t99734, uint32_t(1)); }), (less(({ const Value t99735 = get(t_51345, NM(2694), SITE(65916)); truthy(t99735) ? t99735 : Value(0.0); }), Value(112.0), 1) ? TX(5558) : TX(5559))}), listed({TX(548), Value(toStr(Value(Jround((100.0 * num(({ const Value t99736 = get(t_51345, NM(803), SITE(65917)); truthy(t99736) ? t99736 : Value(0.0); }))))))), ({ const Value t99737 = get(t_51345, NM(803), SITE(65918)); truthy(t99737) ? t99737 : Value(0.0); }), TX(5561)})});
if (truthy(({ const Value t99738 = get(v_51344, NM(220), SITE(65919)); !truthy(t99738) ? t99738 : Value(less(get(p_51341, NM(152), SITE(65920)), Value(0.68), 0)); }))) {
(void)({ const Value t99741 = ({ const Value t99739 = rows6_51347; ({ const Value t99740[] = {Value(0.0), Value(4.0)}; invoke(t99739, NM(74), SITE(65921), t99740, uint32_t(2)); }); }); ({ const Value t99742[] = {Value(function(w7169, "", 2, {p_51341, clamp64_51201}, 2))}; invoke(t99741, NM(21), SITE(65922), t99742, uint32_t(1)); }); });
} else {
if (truthy(get(v_51344, NM(220), SITE(65923)))) {
(void)({ const Value t99743 = rows6_51347; ({ const Value t99744[] = {Value(function(w7170, "", 2, {p_51341, clamp64_51201}, 2))}; invoke(t99743, NM(21), SITE(65924), t99744, uint32_t(1)); }); });
}
}
(void)({ const Value t99745 = p_51341; ({ const Value t99746[] = {get(v_51344, NM(38), SITE(65925)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t99747 = v_51344; ({ const Value t99748[] = {TX(5562), TX(5563)}; invoke(t99747, NM(190), SITE(65926), t99748, uint32_t(2)); }); }), TX(5564), made(SHAPE(1299), {Value(18.0)})}; invoke(t99745, NM(2739), SITE(65927), t99746, uint32_t(7)); }); });
(void)({ const Value t99749 = p_51341; ({ const Value t99750[] = {get(v_51344, NM(1110), SITE(65928)), Value((-43.0)), Value(58.0), Value(15.0), TX(5562), TX(5564), made(SHAPE(1300), {Value(3.0), Value(34.0)})}; invoke(t99749, NM(2739), SITE(65929), t99750, uint32_t(7)); }); });
(void)({ const Value t99751 = p_51341; ({ const Value t99752[] = {get(v_51344, NM(2740), SITE(65930)), Value((-43.0)), Value(71.4), Value(6.6), TX(5565), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t99751, NM(39), SITE(65931), t99752, uint32_t(6)); }); });
(void)({ const Value t99753 = p_51341; ({ const Value t99754[] = {Value((-56.0)), Value(0.0), ({ const Value t99755 = p_51341; ({ const Value t99756[] = {S44_51342, get(v_51344, NM(0), SITE(65932))}; invoke(t99755, NM(1502), SITE(65933), t99756, uint32_t(2)); }); }), TX(5566), Value(84.0), Value(4.6), TX(5567), Value(0.0)}; invoke(t99753, NM(1512), SITE(65934), t99754, uint32_t(8)); }); });
(void)({ const Value t99757 = p_51341; ({ const Value t99758[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5568)}; invoke(t99757, NM(349), SITE(65935), t99758, uint32_t(4)); }); });
(void)({ const Value t99759 = p_51341; ({ const Value t99760[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5569)}; invoke(t99759, NM(48), SITE(65936), t99760, uint32_t(5)); }); });
return undefined;
}
// function 2592
Value w7240(const Call& c) { (void)c;   const Value clamp64_51201 = c.fn->held_()[0]; const Value p_51838 = c.fn->held_()[1];  const Value t101144 = listOf(c[0]); Value x_51844 = element(t101144, 0.0); Value f3_51845 = element(t101144, 1.0); Value bad_51846 = element(t101144, 2.0); 
double h4_51847 = (72.0 * num(({ const Value t101145[] = {f3_51845}; call(clamp64_51201, undefined, t101145, uint32_t(1)); })));
(void)({ const Value t101146 = p_51838; ({ const Value t101147[] = {Value((num(x_51844) - 4.0)), Value((49.0 - h4_51847)), Value(8.0), Value(h4_51847), (truthy(bad_51846) ? TX(5729) : TX(5884))}; invoke(t101146, NM(120), SITE(66742), t101147, uint32_t(5)); }); });
return undefined;
}
// function 3170
Value w7287(const Call& c) { (void)c;   const Value p_52176 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value Y_52179 = c.fn->held_()[2];  const Value t102028 = listOf(c[0]); Value x_52200 = element(t102028, 0.0); Value y_52201 = element(t102028, 1.0); Value n4_52202 = element(t102028, 2.0); Value b_52203 = element(t102028, 3.0); Value i_52204 = c[1]; 
double r4_52205 = (less(i_52204, Value(3.0), 1) ? 17.0 : (truthy(i_52204) ? 12.2 : 16.0));
(void)({ const Value t102029 = p_52176; ({ const Value t102030[] = {x_52200, y_52201, Value((r4_52205 + 0.8)), TX(5909)}; invoke(t102029, NM(349), SITE(67247), t102030, uint32_t(4)); }); });
(void)({ const Value t102031 = p_52176; ({ const Value t102032[] = {x_52200, y_52201, Value(r4_52205), TX(4785), TX(6034)}; invoke(t102031, NM(914), SITE(67248), t102032, uint32_t(5)); }); });
(void)({ const Value t102033 = p_52176; ({ const Value t102034[] = {x_52200, y_52201, Value((r4_52205 + 0.3)), Value(0.7), TX(6035)}; invoke(t102033, NM(48), SITE(67249), t102034, uint32_t(5)); }); });
{ double k_52206 = 0.0;
for (; (k_52206 <= 8.0); (k_52206 = (k_52206 + 1.0))) {
{
Value g_52207 = ({ const Value t102036[] = {Value(((-52.0) + (k_52206 * 13.0)))}; call(clk2_51199, undefined, t102036, uint32_t(1)); }); double c2_52208 = std::cos(num(g_52207)); double s2_52209 = std::sin(num(g_52207)); bool h4_52210 = (((!equal(i_52204, Value(0.0)) && !equal(i_52204, Value(2.0))) && (k_52206 == 8.0)) || (equal(i_52204, Value(2.0)) && (k_52206 == 0.0)));
(void)({ const Value t102037 = p_52176; ({ const Value t102038[] = {(h4_52210 ? TX(6037) : Y_52179), Value((truthy(Jmod(k_52206, 4.0)) ? 1.2 : 2.0)), add(x_52200, Value((c2_52208 * (r4_52205 - 1.6)))), add(y_52201, Value((s2_52209 * (r4_52205 - 1.6)))), add(x_52200, Value((c2_52208 * (r4_52205 - (truthy(Jmod(k_52206, 4.0)) ? 3.0 : 4.6))))), add(y_52201, Value((s2_52209 * (r4_52205 - (truthy(Jmod(k_52206, 4.0)) ? 3.0 : 4.6)))))}; invoke(t102037, NM(49), SITE(67250), t102038, uint32_t(6)); }); });
}
} }
(void)({ const Value t102039 = p_52176; ({ const Value t102040[] = {n4_52202, x_52200, add(y_52201, Value((r4_52205 * 0.6))), Value(((less(i_52204, Value(0.0), 1) && less(i_52204, Value(4.0), 0)) ? 4.2 : 4.8)), Y_52179, made(SHAPE(1309), {Value(3.6), Value((r4_52205 * 1.4))})}; invoke(t102039, NM(440), SITE(67251), t102040, uint32_t(6)); }); });
return undefined;
}
// back 3209
Value w7291(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_52226 = c[0]; Value S44_52227 = c[1]; Value D11_52228 = c[2]; 
Value W9_52229 = TX(6043); Value st6_52230 = made(SHAPE(1269), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102084 = p_52226; ({ const Value t102085[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t102086 = p_52226; ({ const Value t102087[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(6044), TX(6045), TX(5806)}; invoke(t102086, NM(335), SITE(67273), t102087, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t102084, NM(581), SITE(67274), t102085, uint32_t(5)); }); });
(void)({ const Value t102088 = p_52226; ({ const Value t102089[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4852), TX(5543), Value(1.0)}; invoke(t102088, NM(581), SITE(67275), t102089, uint32_t(5)); }); });
(void)({ const Value t102090 = p_52226; ({ const Value t102091[] = {S44_52227, get(S44_52227, NM(24), SITE(67276)), get(S44_52227, NM(130), SITE(67277)), Value(53.6), Value(3.8), TX(5951)}; invoke(t102090, NM(1112), SITE(67278), t102091, uint32_t(6)); }); });
(void)({ const Value t102092 = p_52226; ({ const Value t102093[] = {S44_52227, Value(56.0), made(SHAPE(1324), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52229, W9_52229, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t102092, NM(2733), SITE(67279), t102093, uint32_t(3)); }); });
(void)({ const Value t102094 = p_52226; ({ const Value t102095[] = {S44_52227, Value(40.6), Value(11.2), W9_52229, made(SHAPE(1296), {st6_52230, TX(5795)})}; invoke(t102094, NM(2734), SITE(67280), t102095, uint32_t(5)); }); });
(void)({ const Value t102096 = p_52226; ({ const Value t102097[] = {add(add(TX(5534), get(S44_52227, NM(2735), SITE(67281))), TX(2828)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5950), made(SHAPE(1299), {Value(44.0)})}; invoke(t102096, NM(440), SITE(67282), t102097, uint32_t(6)); }); });
(void)({ const Value t102098[] = {p_52226, Value(58.0), Value(6.0), Value(56.0), f7149(D11_52228, TOP17_51221, bodyOf3_51211), made(SHAPE(1323), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st6_52230, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_51229, undefined, t102098, uint32_t(6)); });
(void)({ const Value t102099 = p_52226; ({ const Value t102100[] = {get(U2_51210, NM(126), SITE(67283)), Value(58.0), Value((-16.0)), Value(6.4), TX(5950)}; invoke(t102099, NM(440), SITE(67284), t102100, uint32_t(5)); }); });
for (Walk t102101(get(self, NM(1253), SITE(67285))); t102101.next();) { const Value t102102 = listOf(t102101.now()); Value X_52231 = element(t102102, 0.0); Value y_52232 = element(t102102, 1.0); Value n3_52233 = element(t102102, 2.0); Value a2_52234 = element(t102102, 3.0); Value b_52235 = element(t102102, 4.0);
{
{ double k_52236 = 0.0;
for (; (k_52236 <= 8.0); (k_52236 = (k_52236 + 1.0))) {
{
Value w_52237 = ({ const Value t102104[] = {Value(((-120.0) + (30.0 * k_52236)))}; call(clk2_51199, undefined, t102104, uint32_t(1)); }); double c2_52238 = std::cos(num(w_52237)); double s2_52239 = std::sin(num(w_52237)); bool q2_52240 = (Jmod(k_52236, 4.0) == 0.0);
(void)({ const Value t102105 = p_52226; ({ const Value t102106[] = {((equal(n3_52233, TX(5492)) ? (k_52236 == 8.0) : (k_52236 == 0.0)) ? TX(5954) : W9_52229), Value((q2_52240 ? 1.9 : 1.0)), add(X_52231, Value((c2_52238 * 26.0))), add(y_52232, Value((s2_52239 * 26.0))), add(X_52231, Value((c2_52238 * (q2_52240 ? 20.0 : 22.6)))), add(y_52232, Value((s2_52239 * (q2_52240 ? 20.0 : 22.6))))}; invoke(t102105, NM(49), SITE(67286), t102106, uint32_t(6)); }); });
}
} }
for (Walk t102107(listed({listed({a2_52234, Value((-14.0))}), listed({b_52235, Value(14.0)})})); t102107.next();) { const Value t102108 = listOf(t102107.now()); Value q2_52241 = element(t102108, 0.0); Value u_52242 = element(t102108, 1.0);
if (truthy(({ const Value t102109[] = {q2_52241}; call(global(NM(344), SITE(67287)), undefined, t102109, uint32_t(1)); }))) {
(void)({ const Value t102110 = p_52226; ({ const Value t102111[] = {q2_52241, add(X_52231, u_52242), add(y_52232, Value(17.0)), Value(7.0), W9_52229, made(SHAPE(185), {Value(5.0)})}; invoke(t102110, NM(440), SITE(67288), t102111, uint32_t(6)); }); });
} else {
(void)({ const Value t102112 = p_52226; ({ const Value t102113[] = {q2_52241, add(X_52231, u_52242), add(y_52232, Value(17.0)), Value(6.4), W9_52229, st6_52230}; invoke(t102112, NM(2732), SITE(67289), t102113, uint32_t(6)); }); });
}
}
(void)({ const Value t102114 = p_52226; ({ const Value t102115[] = {n3_52233, X_52231, add(y_52232, Value(25.0)), Value(5.4), TX(5950), made(SHAPE(1314), {Value(26.0), Value(5.0)})}; invoke(t102114, NM(440), SITE(67290), t102115, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3401
Value w7311(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52352 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_52357 = c.fn->held_()[3]; const Value hub2_52358 = c.fn->held_()[4];  Value f3_52359 = c[0]; Value i_52360 = c[1]; 
const Value t102405 = listOf(element(get(self, NM(1253), SITE(67462)), i_52360)); Value X_52361 = element(t102405, 0.0); Value y_52362 = element(t102405, 1.0);
(void)({ const Value t102406 = p_52352; ({ const Value t102407[] = {X_52361, add(y_52362, Value(5.0)), ({ const Value t102408[] = {Value(((-52.0) + (104.0 * num(({ const Value t102409[] = {f3_52359, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t102409, uint32_t(3)); })))))}; call(clk2_51199, undefined, t102408, uint32_t(1)); }), TX(5566), Value(20.0), Value(2.4), N8_52357, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102406, NM(1512), SITE(67463), t102407, uint32_t(9)); }); });
(void)({ const Value t102410 = p_52352; ({ const Value t102411[] = {X_52361, add(y_52362, Value(5.0)), Value(4.0), hub2_52358}; invoke(t102410, NM(349), SITE(67464), t102411, uint32_t(4)); }); });
return undefined;
}
// mix 4324
Value w7347(const Call& c) { (void)c;     Value a2_52560 = c[0]; Value b_52561 = c[1]; Value f3_52562 = c[2]; 
return add(a2_52560, Value(((num(b_52561) - num(a2_52560)) * num(f3_52562))));
}
// sign 4451
Value w7360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52644 = c[0]; Value px3_52645 = c[1]; Value py2_52646 = c[2]; Value h4_52647 = c[3]; Value c2_52648 = c[4]; 
if (truthy(({ const Value t103019 = self; ({ const Value t103020[] = {px3_52645, py2_52646}; invoke(t103019, NM(1135), SITE(67842), t103020, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52649 = get(self, NM(7), SITE(67843)); double w_52650 = ({ double t103021 = (num(h4_52647) * 0.1); Jmax(t103021, (0.9 / num(get(self, NM(152), SITE(67844))))); });
(void)({ const Value t103023 = ({ const Value t103022 = TX(225); set(x_52649, NM(303), t103022, SITE(67845)); t103022; }); set(x_52649, NM(325), t103023, SITE(67846)); t103023; });
(void)({ const Value t103024 = c2_52648; set(x_52649, NM(289), t103024, SITE(67847)); t103024; });
(void)({ const double t103025 = w_52650; set(x_52649, NM(290), Value(t103025), SITE(67848)); t103025; });
(void)({ const Value t103026 = G.icons_145; const Value t103027 = element(t103026, k_52644); ({ const Value t103028[] = {self, px3_52645, py2_52646, h4_52647, c2_52648, Value(w_52650)}; call(t103027, t103026, t103028, uint32_t(6)); }); });
(void)({ const Value t103029 = TX(241); set(x_52649, NM(325), t103029, SITE(67849)); t103029; });
(void)({ const Value t103030 = TX(1789); set(x_52649, NM(303), t103030, SITE(67850)); t103030; });
return undefined;
}
// bowl 4711
Value w7387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52843 = c[0]; Value py2_52844 = c[1]; Value r4_52845 = c[2]; Value c0_52846 = c[3]; Value c1_52847 = c[4]; 
Value g_52848 = ({ const Value t103331 = get(self, NM(7), SITE(68051)); ({ const Value t103332[] = {px3_52843, Value((num(py2_52844) - (num(r4_52845) * 0.3))), Value((num(r4_52845) * 0.1)), px3_52843, py2_52844, r4_52845}; invoke(t103331, NM(44), SITE(68052), t103332, uint32_t(6)); }); });
(void)({ const Value t103333 = g_52848; ({ const Value t103334[] = {Value(0.0), c0_52846}; invoke(t103333, NM(45), SITE(68053), t103334, uint32_t(2)); }); });
(void)({ const Value t103335 = g_52848; ({ const Value t103336[] = {Value(1.0), c1_52847}; invoke(t103335, NM(45), SITE(68054), t103336, uint32_t(2)); }); });
(void)({ const Value t103337 = self; ({ const Value t103338[] = {px3_52843, py2_52844, r4_52845, g_52848}; invoke(t103337, NM(349), SITE(68055), t103338, uint32_t(4)); }); });
return undefined;
}
// back 5671
Value w7484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53349 = c[0]; Value S44_53350 = c[1]; 
Value x_53351 = get(p_53349, NM(7), SITE(69004));
(void)({ const Value t104805 = p_53349; ({ const Value t104806[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t104807 = p_53349; ({ const Value t104808[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6374), TX(6375), TX(6376)}; invoke(t104807, NM(335), SITE(69005), t104808, uint32_t(7)); }); })}; invoke(t104805, NM(476), SITE(69006), t104806, uint32_t(6)); }); });
for (Walk t104809(listed({Value((-1.0)), Value(1.0)})); t104809.next();) { Value m3_53354 = t104809.now();
{
(void)({ const Value t104810 = p_53349; ({ const Value t104811[] = {Value(((num(m3_53354) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5985), TX(5883)}; invoke(t104810, NM(476), SITE(69007), t104811, uint32_t(7)); }); });
(void)({ const Value t104812 = p_53349; ({ const Value t104813[] = {Value((num(m3_53354) * 74.0)), Value((-84.0)), Value(4.6), m3_53354}; invoke(t104812, NM(2744), SITE(69008), t104813, uint32_t(4)); }); });
}
}
(void)({ const Value t104814 = p_53349; ({ const Value t104815[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6377)}; invoke(t104814, NM(581), SITE(69009), t104815, uint32_t(3)); }); });
(void)({ const Value t104816 = p_53349; ({ const Value t104817[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6378), TX(5516), Value(1.4)}; invoke(t104816, NM(581), SITE(69010), t104817, uint32_t(5)); }); });
(void)({ const Value t104818 = p_53349; ({ const Value t104819[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4325)}; invoke(t104818, NM(2742), SITE(69011), t104819, uint32_t(5)); }); });
for (Walk t104820(listed({listed({Value((-88.0)), TX(6379)}), listed({Value(88.0), TX(6380)})})); t104820.next();) { const Value t104821 = listOf(t104820.now()); Value px3_53355 = element(t104821, 0.0); Value n4_53356 = element(t104821, 1.0);
{
(void)({ const Value t104822 = p_53349; ({ const Value t104823[] = {px3_53355, Value((-36.0)), Value(11.5), TX(5516)}; invoke(t104822, NM(349), SITE(69012), t104823, uint32_t(4)); }); });
{ double i_53357 = 0.0;
for (; (i_53357 < 14.0); (i_53357 = (i_53357 + 1.0))) {
{
double a2_53358 = (({ double t104825 = i_53357; (t104825 * G.TAU2_135); }) / 14.0);
(void)({ const Value t104826 = p_53349; ({ const Value t104827[] = {TX(5576), Value(1.6), add(px3_53355, Value((std::cos(a2_53358) * 7.0))), Value(((-36.0) + (std::sin(a2_53358) * 7.0))), add(px3_53355, Value((std::cos(a2_53358) * 10.8))), Value(((-36.0) + (std::sin(a2_53358) * 10.8)))}; invoke(t104826, NM(49), SITE(69013), t104827, uint32_t(6)); }); });
}
} }
(void)({ const Value t104828 = p_53349; ({ const Value t104829[] = {px3_53355, Value((-36.0)), Value(7.0), TX(5866)}; invoke(t104828, NM(349), SITE(69014), t104829, uint32_t(4)); }); });
(void)({ const Value t104830 = p_53349; ({ const Value t104831[] = {n4_53356, px3_53355, Value((-15.0)), Value(8.0), TX(6381), made(SHAPE(185), {Value(6.8)})}; invoke(t104830, NM(440), SITE(69015), t104831, uint32_t(6)); }); });
}
}
if (!truthy(get(p_53349, NM(1890), SITE(69016)))) {
{
(void)({ const Value t104832 = p_53349; ({ const Value t104833[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t104832, NM(476), SITE(69017), t104833, uint32_t(8)); }); });
(void)({ const Value t104834 = p_53349; ({ const Value t104835[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t104836 = p_53349; ({ const Value t104837[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6382), TX(6383)}; invoke(t104836, NM(335), SITE(69018), t104837, uint32_t(6)); }); })}; invoke(t104834, NM(476), SITE(69019), t104835, uint32_t(6)); }); });
}
}
(void)({ const Value t104838 = p_53349; ({ const Value t104839[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t104838, NM(476), SITE(69020), t104839, uint32_t(8)); }); });
(void)({ const Value t104840 = p_53349; ({ const Value t104841[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t104842 = p_53349; ({ const Value t104843[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6382), TX(6383)}; invoke(t104842, NM(335), SITE(69021), t104843, uint32_t(6)); }); })}; invoke(t104840, NM(476), SITE(69022), t104841, uint32_t(6)); }); });
{ double i_53359 = 0.0;
for (; (i_53359 < 40.0); (i_53359 = (i_53359 + 1.0))) {
(void)({ const Value t104845 = p_53349; ({ const Value t104846[] = {({ const Value t104847 = self; ({ const Value t104848[] = {Value((i_53359 / 40.0))}; invoke(t104847, NM(477), SITE(69023), t104848, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t104849 = self; ({ const Value t104850[] = {Value((i_53359 / 40.0))}; invoke(t104849, NM(145), SITE(69024), t104850, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t104851 = self; ({ const Value t104852[] = {Value((i_53359 / 40.0))}; invoke(t104851, NM(145), SITE(69025), t104852, uint32_t(1)); }); })))), TX(6383)}; invoke(t104845, NM(120), SITE(69026), t104846, uint32_t(5)); }); });
} }
double n3_53352 = ({ Value t104853 = get(S44_53350, NM(130), SITE(69027)); (num(t104853) / num(get(S44_53350, NM(2755), SITE(69028)))); }); Value e_53353 = ({ const Value t104854 = p_53349; ({ const Value t104855[] = {S44_53350, Value((196.0 / n3_53352)), Value(9.6), Value(1.0)}; invoke(t104854, NM(597), SITE(69029), t104855, uint32_t(4)); }); });
{ Value i_53360 = Value(0.0);
for (; less(i_53360, Value(n3_53352), 2); (void)(i_53360 = add(i_53360, e_53353))) {
(void)({ const Value t104857 = p_53349; ({ const Value t104858[] = {Value(toStr(Value(({ double t104860 = ({ Value t104859 = i_53360; (num(t104859) * num(get(S44_53350, NM(2755), SITE(69030)))); }); (t104860 / num(get(S44_53350, NM(2735), SITE(69031)))); })))), ({ const Value t104861[] = {({ const Value t104862 = self; ({ const Value t104863[] = {Value((num(i_53360) / n3_53352))}; invoke(t104862, NM(477), SITE(69032), t104863, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_136, undefined, t104861, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6384), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104857, NM(39), SITE(69033), t104858, uint32_t(6)); }); });
} }
if (({ Value t104864 = get(p_53349, NM(152), SITE(69034)); less(t104864, Value(G.SMALL_184), 3); })) {
{ Value q2_53361 = ({ const Value t104866 = self; ({ const Value t104867[] = {Value(({ Value t104868 = get(S44_53350, NM(24), SITE(69035)); (num(t104868) / num(get(S44_53350, NM(130), SITE(69036)))); }))}; invoke(t104866, NM(477), SITE(69037), t104867, uint32_t(1)); }); });
for (; less(q2_53361, Value(97.0), 0); (void)(q2_53361 = add(q2_53361, Value(5.0)))) {
(void)({ const Value t104869 = p_53349; ({ const Value t104870[] = {q2_53361, Value(47.4), Value(3.0), Value(2.4), TX(6384)}; invoke(t104869, NM(120), SITE(69038), t104870, uint32_t(5)); }); });
} }
}
(void)({ const Value t104871 = p_53349; ({ const Value t104872[] = {add(add(TX(5534), get(S44_53350, NM(2735), SITE(69039))), TX(6297)), Value(0.0), Value(69.6), Value(7.4), TX(6384), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104871, NM(440), SITE(69040), t104872, uint32_t(6)); }); });
if (!truthy(get(p_53349, NM(2335), SITE(69041)))) {
(void)({ const Value t104873 = p_53349; ({ const Value t104874[] = {get(G.U_21, NM(126), SITE(69042)), Value(53.0), Value((-21.4)), Value(7.0), TX(6384), made(SHAPE(1303), {TX(9), Value(700.0), Value(21.0)})}; invoke(t104873, NM(39), SITE(69043), t104874, uint32_t(6)); }); });
}
return undefined;
}
// function 6094
Value w7516(const Call& c) { (void)c;   const Value p_53540 = c.fn->held_()[0];  const Value t105441 = listOf(c[0]); Value c2_53552 = element(t105441, 0.0); Value on14_53553 = element(t105441, 1.0); Value i_53554 = c[1]; 
return ({ const Value t105442 = p_53540; ({ const Value t105443[] = {Value(((-13.5) + (num(i_53554) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_53553) ? c2_53552 : TX(5539))}; invoke(t105442, NM(476), SITE(69392), t105443, uint32_t(6)); }); });
}
// function 6195
Value w7524(const Call& c) { (void)c;   const Value v_53587 = c.fn->held_()[0];  Value f3_53588 = c[0]; 
return (truthy(({ const Value t105599 = v_53587; ({ const Value t105600[] = {f3_53588}; invoke(t105599, NM(66), SITE(69501), t105600, uint32_t(1)); }); })) ? TX(6508) : Value(0.0));
}
// function 8587
Value w7795(const Call& c) { (void)c;     Value p_54878 = c[0]; Value q2_54879 = c[1]; 
return Value((num(p_54878) - num(q2_54879)));
}
// function 8665
Value w7811(const Call& c) { (void)c;     Value r4_54896 = c[0]; 
return ({ const Value t108840 = r4_54896; invoke(t108840, NM(1329), SITE(72424), nullptr, uint32_t(0)); });
}
// function 8665
Value w7812(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_54897 = c[0]; 
return ({ const Value t108841 = self; ({ const Value t108842[] = {TX(6818), v_54897}; invoke(t108841, NM(2240), SITE(72425), t108842, uint32_t(2)); }); });
}
// draw 8986
Value w7859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55025 = c[0]; Value b_55026 = c[1]; Value L5_55027 = c[2]; Value soil_55028 = c[3]; Value hor_55029 = c[4]; Value t109253 = c[5]; if (t109253.undef()) t109253 = TX(2); Value name_55030 = t109253; Value t109254 = c[6]; if (t109254.undef()) t109254 = Value(1.0); Value seed2_55031 = t109254; Value t109255 = c[7]; if (t109255.undef()) t109255 = ({ Value t109256 = get(b_55026, NM(8), SITE(72822)); add(t109256, Value((num(get(b_55026, NM(140), SITE(72823))) * 0.5))); }); Value mid6_55032 = t109255; 
if (less(get(self, NM(152), SITE(72824)), Value(0.0), 2)) {
return undefined;
}
double a2_55033 = ({ double t109258 = ({ Value t109257 = get(self, NM(152), SITE(72825)); (num(t109257) * num(get(self, NM(152), SITE(72826)))); }); (t109258 * (3.0 - (2.0 * num(get(self, NM(152), SITE(72827)))))); }); Value top3_55034 = ({ const Value t109259[] = {({ const Value t109263 = ({ Value t109261; t109261 = ({ const Value t109262 = L5_55027; if (t109262.none()) goto L109260; get(t109262, NM(13), SITE(72828)); }); L109260: t109261; }); truthy(t109263) ? t109263 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109259, uint32_t(3)); }); Value low9_55035 = ({ const Value t109264[] = {({ const Value t109268 = ({ Value t109266; t109266 = ({ const Value t109267 = L5_55027; if (t109267.none()) goto L109265; get(t109267, NM(579), SITE(72829)); }); L109265: t109266; }); truthy(t109268) ? t109268 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109264, uint32_t(3)); }); Value g_55036 = ({ const Value t109269[] = {({ const Value t109270 = soil_55028; truthy(t109270) ? t109270 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109269, uint32_t(3)); }); Value y_55037 = ({ Value t109271 = get(b_55026, NM(8), SITE(72830)); add(t109271, Value((num(get(b_55026, NM(140), SITE(72831))) * num(hor_55029)))); });
Value all6_55039 = ({ Value t109273 = get(b_55026, NM(140), SITE(72832)); add(t109273, ({ const Value t109272 = get(b_55026, NM(394), SITE(72833)); truthy(t109272) ? t109272 : Value(0.0); })); });
(void)({ const Value t109274 = x_55025; invoke(t109274, NM(35), SITE(72834), nullptr, uint32_t(0)); });
(void)({ const Value t109275 = x_55025; invoke(t109275, NM(119), SITE(72835), nullptr, uint32_t(0)); });
(void)({ const Value t109276 = x_55025; ({ const Value t109277[] = {get(b_55026, NM(7), SITE(72836)), get(b_55026, NM(8), SITE(72837)), get(b_55026, NM(4), SITE(72838)), all6_55039}; invoke(t109276, NM(120), SITE(72839), t109277, uint32_t(4)); }); });
(void)({ const Value t109278 = x_55025; invoke(t109278, NM(121), SITE(72840), nullptr, uint32_t(0)); });
Value q2_55040 = ({ const Value t109279 = x_55025; ({ const Value t109280[] = {Value(0.0), get(b_55026, NM(8), SITE(72841)), Value(0.0), ({ Value t109281 = get(b_55026, NM(8), SITE(72842)); add(t109281, get(b_55026, NM(140), SITE(72843))); })}; invoke(t109279, NM(301), SITE(72844), t109280, uint32_t(4)); }); }); double h4_55041 = Jmin(0.96, Jmax(0.06, num(hor_55029)));
for (Walk t109282(listed({listed({Value(0.0), top3_55034}), listed({Value((h4_55041 * 0.62)), ({ const Value t109284[] = {top3_55034, low9_55035, Value(0.55)}; call(G.mixc_260, undefined, t109284, uint32_t(3)); })}), listed({Value((h4_55041 * 0.9)), low9_55035}), listed({Value(Jmin(1.0, (h4_55041 + 0.07))), ({ const Value t109285[] = {low9_55035, g_55036, Value(0.62)}; call(G.mixc_260, undefined, t109285, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_55041 + 0.2))), g_55036}), listed({Value(1.0), ({ const Value t109286[] = {g_55036, G.NIGHT_262, Value(0.38)}; call(G.mixc_260, undefined, t109286, uint32_t(3)); })})})); t109282.next();) { const Value t109283 = listOf(t109282.now()); Value p_55046 = element(t109283, 0.0); Value c2_55047 = element(t109283, 1.0);
(void)({ const Value t109287 = q2_55040; ({ const Value t109288[] = {Value(Jmin(1.0, num(p_55046))), ({ const Value t109289[] = {c2_55047, Value(a2_55033)}; call(G.rgb2_261, undefined, t109289, uint32_t(2)); })}; invoke(t109287, NM(45), SITE(72845), t109288, uint32_t(2)); }); });
}
(void)({ const Value t109290 = q2_55040; set(x_55025, NM(27), t109290, SITE(72846)); t109290; });
(void)({ const Value t109291 = x_55025; ({ const Value t109292[] = {get(b_55026, NM(7), SITE(72847)), get(b_55026, NM(8), SITE(72848)), get(b_55026, NM(4), SITE(72849)), all6_55039}; invoke(t109291, NM(46), SITE(72850), t109292, uint32_t(4)); }); });
double R6_55042 = Jmin(num(get(b_55026, NM(4), SITE(72851))), 520.0);
{ double n3_55055 = 0.0;
for (; (n3_55055 < 4.0); (n3_55055 = (n3_55055 + 1.0))) {
(void)({ Value t109299 = ({ Value t109296 = get(b_55026, NM(7), SITE(72852)); add(t109296, Value((({ Value t109295 = get(b_55026, NM(4), SITE(72853)); (num(t109295) * ({ double t109294 = n3_55055; (t109294 + f7860(n3_55055, seed2_55031)); })); }) / 4.0))); }); double t109300 = (num(y_55037) - ({ double t109297 = (num(get(b_55026, NM(140), SITE(72854))) * h4_55041); (t109297 * (0.25 + (0.5 * f7860((n3_55055 + 9.0), seed2_55031)))); })); double t109301 = (R6_55042 * (0.24 + (0.2 * f7860((n3_55055 + 5.0), seed2_55031)))); f7861(t109299, Value(t109300), t109301, (R6_55042 * 0.06), ({ const Value t109298[] = {low9_55035, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_260, undefined, t109298, uint32_t(3)); }), 0.22, x_55025, a2_55033); });
} }
{ double n3_55056 = 0.0;
for (; (n3_55056 < 7.0); (n3_55056 = (n3_55056 + 1.0))) {
(void)({ Value t109307 = ({ Value t109305 = get(b_55026, NM(7), SITE(72855)); add(t109305, Value((({ Value t109304 = get(b_55026, NM(4), SITE(72856)); (num(t109304) * ({ double t109303 = n3_55056; (t109303 + f7860((n3_55056 + 20.0), seed2_55031)); })); }) / 7.0))); }); Value t109308 = add(y_55037, Value(((R6_55042 * 0.008) * n3_55056))); double t109309 = (R6_55042 * (0.13 + (0.15 * f7860((n3_55056 + 30.0), seed2_55031)))); double t109310 = (R6_55042 * (0.035 + (0.05 * f7860((n3_55056 + 40.0), seed2_55031)))); f7861(t109307, t109308, t109309, t109310, ({ const Value t109306[] = {g_55036, (truthy(double(i32(n3_55056) & i32(1.0))) ? G.NIGHT_262 : low9_55035), Value((0.28 + (0.25 * f7860((n3_55056 + 50.0), seed2_55031))))}; call(G.mixc_260, undefined, t109306, uint32_t(3)); }), 0.7, x_55025, a2_55033); });
} }
{ double n3_55057 = 0.0;
for (; (n3_55057 < 5.0); (n3_55057 = (n3_55057 + 1.0))) {
(void)({ Value t109317 = ({ Value t109313 = get(b_55026, NM(7), SITE(72857)); add(t109313, Value(({ Value t109312 = get(b_55026, NM(4), SITE(72858)); (num(t109312) * f7860((n3_55057 + 60.0), seed2_55031)); }))); }); Value t109318 = add(y_55037, Value(({ double t109315 = (num(({ Value t109314 = get(b_55026, NM(8), SITE(72859)); add(t109314, get(b_55026, NM(140), SITE(72860))); })) - num(y_55037)); (t109315 * (0.3 + (0.6 * f7860((n3_55057 + 70.0), seed2_55031)))); }))); double t109319 = (R6_55042 * (0.22 + (0.2 * f7860((n3_55057 + 80.0), seed2_55031)))); double t109320 = (R6_55042 * (0.05 + (0.05 * f7860((n3_55057 + 90.0), seed2_55031)))); f7861(t109317, t109318, t109319, t109320, ({ const Value t109316[] = {g_55036, (truthy(double(i32(n3_55057) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_262), Value(0.16)}; call(G.mixc_260, undefined, t109316, uint32_t(3)); }), 0.5, x_55025, a2_55033); });
} }
if (truthy(name_55030)) {
{
(void)({ const double t109321 = a2_55033; set(x_55025, NM(30), Value(t109321), SITE(72861)); t109321; });
(void)({ const Value t109322 = TX(11); set(x_55025, NM(31), t109322, SITE(72862)); t109322; });
(void)({ const Value t109323 = TX(2629); set(x_55025, NM(1896), t109323, SITE(72863)); t109323; });
(void)({ const Value t109325 = ({ const Value t109324[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t109324, uint32_t(2)); }); set(x_55025, NM(26), t109325, SITE(72864)); t109325; });
(void)({ const Value t109326 = TX(6826); set(x_55025, NM(37), t109326, SITE(72865)); t109326; });
(void)({ const double t109327 = 8.0; set(x_55025, NM(25), Value(t109327), SITE(72866)); t109327; });
(void)({ const Value t109328 = TX(4408); set(x_55025, NM(27), t109328, SITE(72867)); t109328; });
(void)({ const Value t109329 = x_55025; ({ const Value t109330[] = {name_55030, ({ Value t109331 = get(b_55026, NM(7), SITE(72868)); add(t109331, Value((num(get(b_55026, NM(4), SITE(72869))) / 2.0))); }), Value((num(mid6_55032) - 12.0))}; invoke(t109329, NM(33), SITE(72870), t109330, uint32_t(3)); }); });
}
}
(void)({ const Value t109332 = x_55025; invoke(t109332, NM(40), SITE(72871), nullptr, uint32_t(0)); });
return undefined;
}
// ease 9034
Value w7865(const Call& c) { Globals& G = *now_; (void)c;     Value x_55065 = c[0]; Value a2_55066 = c[1]; Value b_55067 = c[2]; 
return ({ const Value t109356[] = {({ const Value t109357[] = {Value(({ double t109358 = (num(x_55065) - num(a2_55066)); (t109358 / (num(b_55067) - num(a2_55066))); }))}; call(G.clamp4_264, undefined, t109357, uint32_t(1)); })}; call(G.S2_266, undefined, t109356, uint32_t(1)); });
}
// roadster 10925
Value w8013(const Call& c) { (void)c;     Value q2_55877 = c[0]; 
return Value(function(w8014, "", 3, {q2_55877}, 2));
}
// nose 12270
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56326 = c[0]; 
Value d_56327 = ({ const Value t112042[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx3_445, undefined, t112042, uint32_t(5)); });
(void)({ const Value t112043[] = {P15_56326, d_56327, Value(68.0), Value(88.0)}; call(G.hole_470, undefined, t112043, uint32_t(4)); });
(void)({ const Value t112044[] = {P15_56326, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(129), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112044, uint32_t(9)); });
(void)({ Value t112046 = ({ const Value t112045[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx3_445, undefined, t112045, uint32_t(5)); }); f97(P15_56326, t112046, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112047 = P15_56326; ({ const Value t112048[] = {TX(143), ({ const Value t112049[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx3_445, undefined, t112049, uint32_t(5)); })}; invoke(t112047, NM(133), SITE(74203), t112048, uint32_t(2)); }); });
(void)({ const Value t112050 = P15_56326; ({ const Value t112051[] = {d_56327, Value(0.7), TX(119), Value(1.0)}; invoke(t112050, NM(117), SITE(74204), t112051, uint32_t(4)); }); });
(void)({ const Value t112052 = P15_56326; ({ const Value t112053[] = {({ const Value t112054[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112054, uint32_t(5)); }), TX(70)}; invoke(t112052, NM(129), SITE(74205), t112053, uint32_t(2)); }); });
(void)({ const Value t112055[] = {P15_56326, ({ const Value t112056[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_447, undefined, t112056, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole_470, undefined, t112055, uint32_t(4)); });
return undefined;
}
// back 12632
Value w8168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56391 = c[0]; 
(void)({ const Value t112515 = P15_56391; ({ const Value t112516[] = {({ const Value t112517[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx3_445, undefined, t112517, uint32_t(5)); }), Value(0.7), TX(123), Value(0.4)}; invoke(t112515, NM(117), SITE(74333), t112516, uint32_t(4)); }); });
(void)({ const Value t112518[] = {P15_56391, Value((-30.0)), Value(176.0), Value(40.0), TX(129)}; call(G.spare_491, undefined, t112518, uint32_t(5)); });
(void)({ const Value t112519[] = {P15_56391, ({ const Value t112520[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx3_445, undefined, t112520, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one_488, undefined, t112519, uint32_t(5)); });
(void)({ const Value t112521 = P15_56391; ({ const Value t112522[] = {({ const Value t112523[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx3_445, undefined, t112523, uint32_t(4)); }), TX(165), Value(0.55)}; invoke(t112521, NM(116), SITE(74334), t112522, uint32_t(3)); }); });
(void)({ const Value t112524[] = {P15_56391, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_489, undefined, t112524, uint32_t(6)); });
(void)({ const Value t112525 = P15_56391; ({ const Value t112526[] = {({ const Value t112527[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112527, uint32_t(5)); }), TX(119)}; invoke(t112525, NM(116), SITE(74335), t112526, uint32_t(2)); }); });
(void)({ const Value t112528 = P15_56391; ({ const Value t112529[] = {({ const Value t112530[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112530, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112528, NM(127), SITE(74336), t112529, uint32_t(4)); }); });
(void)({ const Value t112531[] = {P15_56391, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(7023), Value(false), Value(1.2), TX(119)}; call(G.lam_7230, undefined, t112531, uint32_t(6)); });
(void)({ const Value t112532 = P15_56391; ({ const Value t112533[] = {({ const Value t112534[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112534, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112532, NM(129), SITE(74337), t112533, uint32_t(2)); }); });
(void)({ const Value t112535[] = {P15_56391, Value(73.0), TX(121)}; call(G.plate_7234, undefined, t112535, uint32_t(3)); });
(void)({ const Value t112536 = P15_56391; ({ const Value t112537[] = {({ const Value t112538[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx3_445, undefined, t112538, uint32_t(5)); }), TX(59)}; invoke(t112536, NM(129), SITE(74338), t112537, uint32_t(2)); }); });
(void)({ const Value t112539[] = {P15_56391, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112539, uint32_t(4)); });
return undefined;
}
// nose 13620
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56551 = c[0]; 
(void)({ const Value t113594 = P15_56551; ({ const Value t113595[] = {({ const Value t113596[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113596, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t113594, NM(117), SITE(74631), t113595, uint32_t(4)); }); });
(void)({ const Value t113597 = P15_56551; ({ const Value t113598[] = {({ const Value t113599[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t113599, uint32_t(4)); }), TX(119)}; invoke(t113597, NM(129), SITE(74632), t113598, uint32_t(2)); }); });
return undefined;
}
// lamps 14127
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56635 = c[0]; 
(void)({ Value t114030 = ({ const Value t114029[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_444, undefined, t114029, uint32_t(4)); }); f97(P16_56635, t114030, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t114031 = P16_56635; ({ const Value t114032[] = {TX(143), ({ const Value t114033[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t114033, uint32_t(4)); })}; invoke(t114031, NM(133), SITE(74768), t114032, uint32_t(2)); }); });
return undefined;
}
// lid 14159
Value w8282(const Call& c) { (void)c;     Value P15_56638 = c[0]; 
for (Walk t114044(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t114044.next();) { const Value t114045 = listOf(t114044.now()); Value a2_56639 = element(t114045, 0.0); Value b_56640 = element(t114045, 1.0);
{
(void)({ const Value t114046 = P15_56638; ({ const Value t114047[] = {glue({TX(7110), add(a2_56639, Value(9.0)), TX(7111), Value((num(a2_56639) - 6.0)), TX(7112), add(a2_56639, Value(20.0)), TX(7113), add(b_56640, Value(3.0))}), Value(6.0), TX(165), Value(0.85)}; invoke(t114046, NM(117), SITE(74772), t114047, uint32_t(4)); }); });
(void)({ const Value t114048 = P15_56638; ({ const Value t114049[] = {glue({TX(7110), add(a2_56639, Value(6.0)), TX(7111), Value((num(a2_56639) - 9.0)), TX(7112), add(a2_56639, Value(17.0)), TX(7113), b_56640}), Value(1.0), TX(70), Value(0.3)}; invoke(t114048, NM(117), SITE(74773), t114049, uint32_t(4)); }); });
}
}
return undefined;
}
// regolith 15715
Value w8397(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56964 = c[0]; Value w_56965 = c[1]; Value y_56966 = c[2]; Value h4_56967 = c[3]; 
Value d_56968 = glue({TX(89), Value((-num(w_56965))), TX(1), y_56966, TX(124), Value(((-num(w_56965)) * 0.8)), TX(1), add(y_56966, Value((num(h4_56967) * 0.62))), TX(67), Value(((-num(w_56965)) * 0.42)), TX(1), add(y_56966, Value((num(h4_56967) * 0.8))), TX(67), Value(((-num(w_56965)) * 0.12)), TX(1), add(y_56966, h4_56967), TX(124), Value((num(w_56965) * 0.2)), TX(1), add(y_56966, Value((num(h4_56967) * 1.02))), TX(67), Value((num(w_56965) * 0.52)), TX(1), add(y_56966, Value((num(h4_56967) * 0.78))), TX(67), Value((num(w_56965) * 0.7)), TX(1), add(y_56966, Value((num(h4_56967) * 0.52))), TX(124), Value((num(w_56965) * 0.84)), TX(1), add(y_56966, Value((num(h4_56967) * 0.36))), TX(67), Value((num(w_56965) * 0.94)), TX(1), add(y_56966, Value((num(h4_56967) * 0.2))), TX(67), w_56965, TX(1), y_56966, TX(91)});
(void)({ const Value t115893 = P15_56964; ({ const Value t115894[] = {d_56968, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t115893, NM(116), SITE(75429), t115894, uint32_t(2)); }); });
(void)({ const Value t115895[] = {P15_56964, d_56968, Value(function(w8398, "", 0, {w_56965, y_56966, h4_56967, P15_56964}, 2))}; call(G.inside3_452, undefined, t115895, uint32_t(3)); });
(void)({ const Value t115896 = P15_56964; ({ const Value t115897[] = {d_56968, y_56966, add(y_56966, h4_56967), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t115896, NM(127), SITE(75430), t115897, uint32_t(4)); }); });
return undefined;
}
// draw 16777
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57184 = c[0]; 
(void)({ const Value t117539 = P15_57184; ({ const Value t117540[] = {({ const Value t117541[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring_579, undefined, t117541, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t117539, NM(117), SITE(75969), t117540, uint32_t(4)); }); });
(void)({ const Value t117542 = P15_57184; ({ const Value t117543[] = {({ const Value t117544[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117544, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t117542, NM(117), SITE(75970), t117543, uint32_t(4)); }); });
(void)({ const Value t117545 = P15_57184; ({ const Value t117546[] = {({ const Value t117547[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring_579, undefined, t117547, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t117545, NM(117), SITE(75971), t117546, uint32_t(4)); }); });
(void)({ const Value t117548 = P15_57184; ({ const Value t117549[] = {({ const Value t117550[] = {TX(7518)}; call(G.s_576, undefined, t117550, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t117548, NM(129), SITE(75972), t117549, uint32_t(2)); }); });
(void)({ const Value t117551 = P15_57184; ({ const Value t117552[] = {({ const Value t117553[] = {TX(7519)}; call(G.s_576, undefined, t117553, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t117551, NM(129), SITE(75973), t117552, uint32_t(2)); }); });
Value H7_57185 = ({ const Value t117554[] = {TX(7520)}; call(G.m_577, undefined, t117554, uint32_t(1)); });
(void)({ const Value t117555 = P15_57184; ({ const Value t117556[] = {H7_57185, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t117555, NM(116), SITE(75974), t117556, uint32_t(2)); }); });
(void)({ const Value t117557 = P15_57184; ({ const Value t117558[] = {H7_57185, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t117557, NM(127), SITE(75975), t117558, uint32_t(4)); }); });
(void)({ const Value t117559 = P15_57184; ({ const Value t117560[] = {H7_57185, Value(0.35), TX(70), Value(0.8)}; invoke(t117559, NM(117), SITE(75976), t117560, uint32_t(4)); }); });
(void)({ const Value t117561 = P15_57184; ({ const Value t117562[] = {({ const Value t117563[] = {TX(7521)}; call(G.s_576, undefined, t117563, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t117561, NM(117), SITE(75977), t117562, uint32_t(4)); }); });
return undefined;
}
// draw 17847
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57460 = c[0]; 
Value R6_57461 = ({ const Value t119773[] = {TX(7949)}; call(G.m_577, undefined, t119773, uint32_t(1)); });
(void)({ const Value t119774 = P15_57460; ({ const Value t119775[] = {R6_57461, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t119774, NM(117), SITE(76749), t119775, uint32_t(4)); }); });
(void)({ const Value t119776 = P15_57460; ({ const Value t119777[] = {({ const Value t119778[] = {TX(7950)}; call(G.s_576, undefined, t119778, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t119776, NM(128), SITE(76750), t119777, uint32_t(4)); }); });
(void)({ const Value t119779 = P15_57460; ({ const Value t119780[] = {({ const Value t119781[] = {TX(7951)}; call(G.s_576, undefined, t119781, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t119779, NM(128), SITE(76751), t119780, uint32_t(4)); }); });
(void)({ const Value t119782 = P15_57460; ({ const Value t119783[] = {TX(7952), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t119782, NM(128), SITE(76752), t119783, uint32_t(4)); }); });
Value F6_57462 = ({ const Value t119784[] = {TX(7953)}; call(G.m_577, undefined, t119784, uint32_t(1)); });
(void)({ const Value t119785 = P15_57460; ({ const Value t119786[] = {F6_57462, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119785, NM(116), SITE(76753), t119786, uint32_t(2)); }); });
(void)({ const Value t119787 = P15_57460; ({ const Value t119788[] = {F6_57462, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t119787, NM(127), SITE(76754), t119788, uint32_t(4)); }); });
(void)({ const Value t119789 = P15_57460; ({ const Value t119790[] = {F6_57462, Value(0.35), TX(70), Value(0.8)}; invoke(t119789, NM(117), SITE(76755), t119790, uint32_t(4)); }); });
for (Walk t119791(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t119791.next();) { const Value t119792 = listOf(t119791.now()); Value x_57465 = element(t119792, 0.0); Value w_57466 = element(t119792, 1.0);
{
(void)({ const Value t119793 = P15_57460; ({ const Value t119794[] = {({ const Value t119795[] = {x_57465, Value(11.7), w_57466, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t119795, uint32_t(5)); }), TX(70)}; invoke(t119793, NM(116), SITE(76756), t119794, uint32_t(2)); }); });
(void)({ const Value t119796 = P15_57460; ({ const Value t119797[] = {({ const Value t119798[] = {x_57465, Value(11.7), w_57466, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t119798, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t119796, NM(117), SITE(76757), t119797, uint32_t(4)); }); });
}
}
(void)({ const Value t119799 = P15_57460; ({ const Value t119800[] = {({ const Value t119801[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t119801, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t119799, NM(116), SITE(76758), t119800, uint32_t(2)); }); });
(void)({ const Value t119802 = P15_57460; ({ const Value t119803[] = {({ const Value t119804[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t119804, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119802, NM(117), SITE(76759), t119803, uint32_t(4)); }); });
(void)({ const Value t119805 = P15_57460; ({ const Value t119806[] = {({ const Value t119807[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t119807, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t119805, NM(116), SITE(76760), t119806, uint32_t(2)); }); });
(void)({ const Value t119808 = P15_57460; ({ const Value t119809[] = {({ const Value t119810[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t119810, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t119808, NM(117), SITE(76761), t119809, uint32_t(4)); }); });

(void)f8508((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_57460);
(void)f8508(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_57460);
(void)f8508((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_57460);
(void)f8508(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57460);
(void)f8508((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57460);
(void)f8508(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_57460);
(void)f8507((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57460);
(void)f8507((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_57460);
(void)f8507((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_57460);
(void)f8507(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_57460);
(void)f8507(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57460);
(void)f8507((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57460);
(void)f8507((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_57460);
(void)f8507(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_57460);
(void)f8507(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_57460);
(void)f8508((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57460);
(void)f8508(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57460);
(void)f8507(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_57460);
return undefined;
}
// rear 18156
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57543 = c[0]; 
Value B14_57544 = ({ const Value t120327[] = {G.S4_593, TX(8047)}; call(G.hull_578, undefined, t120327, uint32_t(2)); });
(void)({ const Value t120328 = P15_57543; ({ const Value t120329[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t120328, NM(150), SITE(76945), t120329, uint32_t(3)); }); });
(void)({ const Value t120330 = P15_57543; ({ const Value t120331[] = {({ const Value t120332[] = {TX(8048)}; call(G.m_577, undefined, t120332, uint32_t(1)); }), TX(70)}; invoke(t120330, NM(116), SITE(76946), t120331, uint32_t(2)); }); });
(void)({ const Value t120333 = P15_57543; ({ const Value t120334[] = {B14_57544}; invoke(t120333, NM(116), SITE(76947), t120334, uint32_t(1)); }); });
(void)({ const Value t120335[] = {P15_57543, B14_57544, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t120335, uint32_t(6)); });
(void)({ const Value t120336 = P15_57543; ({ const Value t120337[] = {({ const Value t120338[] = {TX(8049)}; call(G.s_576, undefined, t120338, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120336, NM(135), SITE(76948), t120337, uint32_t(4)); }); });
Value G22_57545 = ({ const Value t120339[] = {TX(8050)}; call(G.m_577, undefined, t120339, uint32_t(1)); });
(void)({ const Value t120340 = P15_57543; ({ const Value t120341[] = {G22_57545, TX(70)}; invoke(t120340, NM(116), SITE(76949), t120341, uint32_t(2)); }); });
(void)({ const Value t120342 = P15_57543; ({ const Value t120343[] = {({ const Value t120344[] = {TX(8051)}; call(G.m_577, undefined, t120344, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t120342, NM(127), SITE(76950), t120343, uint32_t(4)); }); });
(void)({ const Value t120345 = P15_57543; ({ const Value t120346[] = {TX(287), ({ const Value t120347[] = {TX(8052)}; call(G.m_577, undefined, t120347, uint32_t(1)); }), TX(6947)}; invoke(t120345, NM(133), SITE(76951), t120346, uint32_t(3)); }); });
(void)({ const Value t120348 = P15_57543; ({ const Value t120349[] = {({ const Value t120350[] = {TX(8053)}; call(G.s_576, undefined, t120350, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120348, NM(135), SITE(76952), t120349, uint32_t(4)); }); });
Value H7_57546 = ({ const Value t120351[] = {TX(8054)}; call(G.s_576, undefined, t120351, uint32_t(1)); });
(void)({ const Value t120352 = P15_57543; ({ const Value t120353[] = {H7_57546}; invoke(t120352, NM(129), SITE(76953), t120353, uint32_t(1)); }); });
(void)({ const Value t120354 = P15_57543; ({ const Value t120355[] = {H7_57546, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.95)})})}; invoke(t120354, NM(135), SITE(76954), t120355, uint32_t(4)); }); });
(void)({ const Value t120356 = P15_57543; ({ const Value t120357[] = {H7_57546, Value(0.35), TX(123), Value(0.4)}; invoke(t120356, NM(128), SITE(76955), t120357, uint32_t(4)); }); });
Value L5_57547 = ({ const Value t120358[] = {TX(8055)}; call(G.m_577, undefined, t120358, uint32_t(1)); });
(void)({ const Value t120359 = P15_57543; ({ const Value t120360[] = {L5_57547}; invoke(t120359, NM(116), SITE(76956), t120360, uint32_t(1)); }); });
(void)({ const Value t120361 = P15_57543; ({ const Value t120362[] = {L5_57547, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.55)}), listed({Value(0.72), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120361, NM(127), SITE(76957), t120362, uint32_t(4)); }); });
(void)({ const Value t120363 = P15_57543; ({ const Value t120364[] = {({ const Value t120365[] = {TX(8056)}; call(G.s_576, undefined, t120365, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120363, NM(117), SITE(76958), t120364, uint32_t(4)); }); });
(void)({ const Value t120366 = P15_57543; ({ const Value t120367[] = {TX(8057), Value(0.4), TX(123), Value(0.8)}; invoke(t120366, NM(128), SITE(76959), t120367, uint32_t(4)); }); });
(void)({ const Value t120368 = P15_57543; ({ const Value t120369[] = {({ const Value t120370[] = {TX(8058)}; call(G.s_576, undefined, t120370, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t120368, NM(117), SITE(76960), t120369, uint32_t(4)); }); });
for (Walk t120371(listed({listed({Value(73.6), Value(80.6), TX(143)}), listed({Value(58.4), Value(81.8), TX(144)})})); t120371.next();) { const Value t120372 = listOf(t120371.now()); Value x_57554 = element(t120372, 0.0); Value y_57555 = element(t120372, 1.0); Value k_57556 = element(t120372, 2.0);
{
(void)({ const Value t120373 = P15_57543; ({ const Value t120374[] = {({ const Value t120375[] = {x_57554, y_57555, Value(7.0)}; call(G.ring_579, undefined, t120375, uint32_t(3)); }), TX(70)}; invoke(t120373, NM(129), SITE(76961), t120374, uint32_t(2)); }); });
(void)({ const Value t120376 = P15_57543; ({ const Value t120377[] = {TX(60), ({ const Value t120378[] = {x_57554, y_57555, Value(6.3)}; call(G.ring_579, undefined, t120378, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t120376, NM(133), SITE(76962), t120377, uint32_t(3)); }); });
(void)({ const Value t120379 = P15_57543; ({ const Value t120380[] = {({ const Value t120381[] = {x_57554, y_57555, Value(3.7)}; call(G.ring_579, undefined, t120381, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t120379, NM(129), SITE(76963), t120380, uint32_t(2)); }); });
(void)({ const Value t120382 = P15_57543; ({ const Value t120383[] = {k_57556, ({ const Value t120384[] = {x_57554, y_57555, Value(2.6)}; call(G.ring_579, undefined, t120384, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t120382, NM(133), SITE(76964), t120383, uint32_t(3)); }); });
(void)({ const Value t120385 = P15_57543; ({ const Value t120386[] = {({ const Value t120387[] = {x_57554, y_57555, Value(3.5)}; call(G.ring_579, undefined, t120387, uint32_t(3)); }), Value((num(y_57555) - 3.5)), add(y_57555, Value(3.5)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t120385, NM(135), SITE(76965), t120386, uint32_t(4)); }); });
(void)({ const Value t120388 = P15_57543; ({ const Value t120389[] = {({ const Value t120390[] = {x_57554, y_57555, Value(2.6)}; call(G.ring_579, undefined, t120390, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t120388, NM(128), SITE(76966), t120389, uint32_t(4)); }); });
}
}
(void)({ const Value t120391 = P15_57543; ({ const Value t120392[] = {({ const Value t120393[] = {TX(8059)}; call(G.m_577, undefined, t120393, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.45), TX(281), Value(0.02)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t120391, NM(127), SITE(76967), t120392, uint32_t(4)); }); });
Value U2_57548 = ({ const Value t120394[] = {TX(8060)}; call(G.m_577, undefined, t120394, uint32_t(1)); });
(void)({ const Value t120395 = P15_57543; ({ const Value t120396[] = {U2_57548, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.86), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t120395, NM(127), SITE(76968), t120396, uint32_t(4)); }); });
(void)({ const Value t120397 = P15_57543; ({ const Value t120398[] = {({ const Value t120399[] = {TX(8061)}; call(G.s_576, undefined, t120399, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120397, NM(128), SITE(76969), t120398, uint32_t(4)); }); });
(void)({ const Value t120400 = P15_57543; ({ const Value t120401[] = {({ const Value t120402[] = {TX(8062)}; call(G.s_576, undefined, t120402, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t120400, NM(128), SITE(76970), t120401, uint32_t(4)); }); });
Value K2_57549 = ({ const Value t120403[] = {TX(8063)}; call(G.s_576, undefined, t120403, uint32_t(1)); });
(void)({ const Value t120404 = P15_57543; ({ const Value t120405[] = {K2_57549, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.34)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t120404, NM(135), SITE(76971), t120405, uint32_t(4)); }); });
(void)({ const Value t120406 = P15_57543; ({ const Value t120407[] = {({ const Value t120408[] = {TX(8064)}; call(G.s_576, undefined, t120408, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120406, NM(117), SITE(76972), t120407, uint32_t(4)); }); });
(void)({ const Value t120409 = P15_57543; ({ const Value t120410[] = {({ const Value t120411[] = {TX(8065)}; call(G.s_576, undefined, t120411, uint32_t(1)); }), Value(0.3), TX(123), Value(0.3)}; invoke(t120409, NM(128), SITE(76973), t120410, uint32_t(4)); }); });
(void)({ const Value t120412 = P15_57543; ({ const Value t120413[] = {({ const Value t120414[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box3_580, undefined, t120414, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t120412, NM(129), SITE(76974), t120413, uint32_t(3)); }); });
(void)({ const Value t120415 = P15_57543; ({ const Value t120416[] = {({ const Value t120417[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring_579, undefined, t120417, uint32_t(3)); }), TX(70)}; invoke(t120415, NM(116), SITE(76975), t120416, uint32_t(2)); }); });
(void)({ const Value t120418 = P15_57543; ({ const Value t120419[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t120418, NM(136), SITE(76976), t120419, uint32_t(4)); }); });
for (Walk t120420(listed({Value(43.0), Value(70.0)})); t120420.next();) { Value x_57557 = t120420.now();
(void)({ const Value t120421 = P15_57543; ({ const Value t120422[] = {({ const Value t120423[] = {x_57557, Value((less(x_57557, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring_579, undefined, t120423, uint32_t(3)); }), Value(0.25), TX(123), Value(0.7)}; invoke(t120421, NM(128), SITE(76977), t120422, uint32_t(4)); }); });
}
(void)({ const Value t120424 = P15_57543; ({ const Value t120425[] = {({ const Value t120426[] = {TX(8066)}; call(G.m_577, undefined, t120426, uint32_t(1)); }), TX(70)}; invoke(t120424, NM(116), SITE(76978), t120425, uint32_t(2)); }); });
Value D11_57550 = ({ const Value t120427[] = {TX(8067)}; call(G.m_577, undefined, t120427, uint32_t(1)); });
(void)({ const Value t120428 = P15_57543; ({ const Value t120429[] = {D11_57550, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t120428, NM(116), SITE(76979), t120429, uint32_t(2)); }); });
(void)({ const Value t120430 = P15_57543; ({ const Value t120431[] = {D11_57550, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t120430, NM(127), SITE(76980), t120431, uint32_t(4)); }); });
Value J4_57551 = ({ const Value t120432[] = {TX(8068)}; call(G.m_577, undefined, t120432, uint32_t(1)); });
(void)({ const Value t120433 = P15_57543; ({ const Value t120434[] = {J4_57551}; invoke(t120433, NM(116), SITE(76981), t120434, uint32_t(1)); }); });
(void)({ const Value t120435 = P15_57543; ({ const Value t120436[] = {J4_57551, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t120435, NM(127), SITE(76982), t120436, uint32_t(4)); }); });
(void)({ const Value t120437 = P15_57543; ({ const Value t120438[] = {J4_57551, Value(0.3), TX(123), Value(0.6)}; invoke(t120437, NM(117), SITE(76983), t120438, uint32_t(4)); }); });
(void)({ const Value t120439 = P15_57543; ({ const Value t120440[] = {({ const Value t120441[] = {TX(8069)}; call(G.s_576, undefined, t120441, uint32_t(1)); })}; invoke(t120439, NM(129), SITE(76984), t120440, uint32_t(1)); }); });
(void)({ const Value t120442 = P15_57543; ({ const Value t120443[] = {({ const Value t120444[] = {TX(8069)}; call(G.s_576, undefined, t120444, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t120442, NM(135), SITE(76985), t120443, uint32_t(4)); }); });
(void)({ const Value t120445 = P15_57543; ({ const Value t120446[] = {({ const Value t120447[] = {TX(8069)}; call(G.s_576, undefined, t120447, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t120445, NM(128), SITE(76986), t120446, uint32_t(4)); }); });
(void)({ const Value t120448 = P15_57543; ({ const Value t120449[] = {({ const Value t120450[] = {TX(8070)}; call(G.s_576, undefined, t120450, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120448, NM(129), SITE(76987), t120449, uint32_t(2)); }); });
Value E2_57552 = ({ const Value t120451[] = {TX(8071)}; call(G.s_576, undefined, t120451, uint32_t(1)); });
(void)({ const Value t120452 = P15_57543; ({ const Value t120453[] = {E2_57552, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t120452, NM(129), SITE(76988), t120453, uint32_t(2)); }); });
(void)({ const Value t120454 = P15_57543; ({ const Value t120455[] = {E2_57552, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t120454, NM(135), SITE(76989), t120455, uint32_t(4)); }); });
(void)({ const Value t120456 = P15_57543; ({ const Value t120457[] = {E2_57552, Value(0.4), TX(70), Value(0.7)}; invoke(t120456, NM(128), SITE(76990), t120457, uint32_t(4)); }); });
(void)({ const Value t120458 = P15_57543; ({ const Value t120459[] = {({ const Value t120460[] = {TX(8072)}; call(G.s_576, undefined, t120460, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t120458, NM(129), SITE(76991), t120459, uint32_t(2)); }); });
Value O2_57553 = ({ const Value t120461[] = {TX(8073)}; call(G.s_576, undefined, t120461, uint32_t(1)); });
(void)({ const Value t120462 = P15_57543; ({ const Value t120463[] = {O2_57553, TX(70)}; invoke(t120462, NM(129), SITE(76992), t120463, uint32_t(2)); }); });
{ double y_57558 = 29.2; double q2_57559 = 0.0;
for (; (y_57558 < 41.6); (void)(y_57558 = (y_57558 + 0.95)), (q2_57559 = (q2_57559 + 1.0))) {
{ double x_57560 = (54.6 + (Jmod(q2_57559, 2.0) * 0.6));
for (; (x_57560 < 80.0); (void)(x_57560 = (x_57560 + 1.2))) {
if ((({ double t120466 = x_57560; (t120466 > (54.0 + (Jmax(0.0, (35.0 - y_57558)) * 0.85))); }) && ({ double t120467 = x_57560; (t120467 < (79.6 - (Jmax(0.0, (34.0 - y_57558)) * 1.1))); }))) {
(void)({ const Value t120468 = P15_57543; ({ const Value t120469[] = {({ const Value t120470[] = {Value(x_57560), Value(y_57558), Value(0.3)}; call(G.ring_579, undefined, t120470, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t120468, NM(129), SITE(76993), t120469, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120471 = P15_57543; ({ const Value t120472[] = {O2_57553, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t120471, NM(128), SITE(76994), t120472, uint32_t(4)); }); });
for (Walk t120473(listed({Value(73.8), Value(61.8)})); t120473.next();) { Value x_57561 = t120473.now();
{
(void)({ const Value t120474 = P15_57543; ({ const Value t120475[] = {x_57561, Value(35.4), Value(5.3)}; invoke(t120474, NM(153), SITE(76995), t120475, uint32_t(3)); }); });
(void)({ const Value t120476 = P15_57543; ({ const Value t120477[] = {({ const Value t120478[] = {x_57561, Value(35.4), Value(5.0)}; call(G.ring_579, undefined, t120478, uint32_t(3)); }), Value(0.4), TX(116), Value(0.9)}; invoke(t120476, NM(128), SITE(76996), t120477, uint32_t(4)); }); });
(void)({ const Value t120479 = P15_57543; ({ const Value t120480[] = {({ const Value t120481[] = {x_57561, Value(35.4), Value(4.2)}; call(G.ring_579, undefined, t120481, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120479, NM(135), SITE(76997), t120480, uint32_t(4)); }); });
}
}
(void)({ const Value t120482 = P15_57543; ({ const Value t120483[] = {({ const Value t120484[] = {TX(8074)}; call(G.s_576, undefined, t120484, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120482, NM(128), SITE(76998), t120483, uint32_t(4)); }); });
return undefined;
}
// skull 19998
Value w8587(const Call& c) { Globals& G = *now_; (void)c;     Value x_57817 = c[0]; Value y_57818 = c[1]; 
return listed({({ const Value t121236[] = {x_57817, Value((num(y_57818) - 6.5)), Value(5.0)}; call(G.st2_657, undefined, t121236, uint32_t(3)); }), ({ const Value t121237[] = {x_57817, Value((num(y_57818) - 1.0)), Value(7.5)}; call(G.st2_657, undefined, t121237, uint32_t(3)); }), ({ const Value t121238[] = {x_57817, add(y_57818, Value(3.0)), Value(7.8)}; call(G.st2_657, undefined, t121238, uint32_t(3)); }), ({ const Value t121239[] = {x_57817, add(y_57818, Value(5.1)), Value(6.4)}; call(G.st2_657, undefined, t121239, uint32_t(3)); })});
}
// once 25397
Value w8689(const Call& c) { (void)c;     Value n3_58100 = c[0]; Value f3_58101 = c[1]; 
return Value(function(w8690, "", 1, {n3_58100, f3_58101}, 2));
}
// draw 26319
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58385 = c[0]; 
Value c2_58386 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t123801[] = {P15_58385, Value(5.0)}; call(G.stalks_751, undefined, t123801, uint32_t(2)); });
for (Walk t123802(listed({Value((-1.0)), Value(1.0)})); t123802.next();) { Value k_58388 = t123802.now();
{
(void)({ const Value t123803[] = {P15_58385, listed({listed({Value((num(k_58388) * 6.0)), Value(1.0)}), listed({Value((num(k_58388) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_58386}; call(G.spoke2_749, undefined, t123803, uint32_t(5)); });
(void)({ const Value t123804[] = {P15_58385, listed({listed({Value((num(k_58388) * 3.4)), Value((-4.0))}), listed({Value((num(k_58388) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_58386}; call(G.spoke2_749, undefined, t123804, uint32_t(5)); });
}
}
(void)({ const Value t123805[] = {P15_58385, Value(18.6), Value(3.2), c2_58386}; call(G.rim_748, undefined, t123805, uint32_t(4)); });
Value h4_58387 = ({ const Value t123806[] = {TX(8518)}; call(G.half_737, undefined, t123806, uint32_t(1)); });
(void)({ const Value t123807 = P15_58385; ({ const Value t123808[] = {h4_58387, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t123807, NM(127), SITE(78334), t123808, uint32_t(4)); }); });
(void)({ const Value t123809 = P15_58385; ({ const Value t123810[] = {h4_58387, Value(0.4), TX(70), Value(0.8)}; invoke(t123809, NM(117), SITE(78335), t123810, uint32_t(4)); }); });
(void)({ const Value t123811 = P15_58385; ({ const Value t123812[] = {({ const Value t123813[] = {TX(8519)}; call(G.run2_740, undefined, t123813, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t123811, NM(128), SITE(78336), t123812, uint32_t(4)); }); });
(void)({ const Value t123814 = P15_58385; ({ const Value t123815[] = {({ const Value t123816[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123816, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123814, NM(117), SITE(78337), t123815, uint32_t(4)); }); });
return undefined;
}
// beside 27543
Value w8811(const Call& c) { (void)c;     Value i_58665 = c[0]; 
return Value(function(w8812, "", 5, {i_58665}, 2));
}
// knob 29825
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59235 = c[0]; Value x_59236 = c[1]; Value y_59237 = c[2]; Value r4_59238 = c[3]; Value t129220 = c[4]; if (t129220.undef()) t129220 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_59239 = t129220; 
(void)({ const Value t129221 = P15_59235; ({ const Value t129222[] = {({ const Value t129223[] = {x_59236, y_59237, r4_59238}; call(G.el_838, undefined, t129223, uint32_t(3)); }), TX(70)}; invoke(t129221, NM(116), SITE(80359), t129222, uint32_t(2)); }); });
(void)({ const Value t129224 = P15_59235; ({ const Value t129225[] = {({ const Value t129226[] = {x_59236, y_59237, Value((num(r4_59238) * 0.8))}; call(G.el_838, undefined, t129226, uint32_t(3)); }), col_59239}; invoke(t129224, NM(116), SITE(80360), t129225, uint32_t(2)); }); });
(void)({ const Value t129227 = P15_59235; ({ const Value t129228[] = {glue({TX(89), x_59236, TX(1), add(y_59237, Value((num(r4_59238) * 0.2))), TX(69), x_59236, TX(1), add(y_59237, Value((num(r4_59238) * 0.75)))}), Value((num(r4_59238) * 0.18)), TX(152), Value(0.8)}; invoke(t129227, NM(117), SITE(80361), t129228, uint32_t(4)); }); });
return undefined;
}
// rear 32052
Value w9018(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59794 = c[0]; 
Value D11_59795 = ({ const Value t132998[] = {G.B38_882}; call(G.sym_803, undefined, t132998, uint32_t(1)); });
(void)({ const Value t132999 = P15_59794; ({ const Value t133000[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t132999, NM(150), SITE(81824), t133000, uint32_t(3)); }); });
(void)({ const Value t133001[] = {P15_59794, Value(106.0), Value(14.0), Value(40.0)}; call(G.under2_809, undefined, t133001, uint32_t(4)); });
for (Walk t133002(listed({Value((-11.0)), Value(11.0)})); t133002.next();) { Value x_59802 = t133002.now();
{
(void)({ const Value t133003 = P15_59794; ({ const Value t133004[] = {({ const Value t133005[] = {x_59802, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box5_806, undefined, t133005, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t133003, NM(127), SITE(81825), t133004, uint32_t(4)); }); });
}
}
(void)({ const Value t133006 = P15_59794; ({ const Value t133007[] = {D11_59795}; invoke(t133006, NM(116), SITE(81826), t133007, uint32_t(1)); }); });
(void)({ const Value t133008[] = {P15_59794, D11_59795, Value(82.8), Value(30.0), Value(122.2)}; call(G.round6_807, undefined, t133008, uint32_t(5)); });
(void)({ const Value t133009[] = {P15_59794, D11_59795, Value(62.0), Value(74.0), Value(84.0), TX(113), Value(0.34)}; call(G.band3_808, undefined, t133009, uint32_t(7)); });
(void)({ const Value t133010 = P15_59794; ({ const Value t133011[] = {TX(10297), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133010, NM(135), SITE(81827), t133011, uint32_t(4)); }); });
(void)({ const Value t133012 = P15_59794; ({ const Value t133013[] = {TX(10298), Value(0.5), TX(281), Value(0.5)}; invoke(t133012, NM(128), SITE(81828), t133013, uint32_t(4)); }); });
(void)({ const Value t133014 = P15_59794; ({ const Value t133015[] = {TX(10299), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t133014, NM(129), SITE(81829), t133015, uint32_t(2)); }); });
(void)({ const Value t133016 = P15_59794; ({ const Value t133017[] = {TX(10300), Value(0.7), TX(116), Value(0.95)}; invoke(t133016, NM(128), SITE(81830), t133017, uint32_t(4)); }); });
Value K2_59796 = TX(10301);
(void)({ const Value t133018 = P15_59794; ({ const Value t133019[] = {({ const Value t133020[] = {K2_59796}; call(G.sym_803, undefined, t133020, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133018, NM(127), SITE(81831), t133019, uint32_t(4)); }); });
(void)({ const Value t133021 = P15_59794; ({ const Value t133022[] = {({ const Value t133023[] = {K2_59796}; call(G.sym_803, undefined, t133023, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t133021, NM(117), SITE(81832), t133022, uint32_t(4)); }); });
Value W9_59797 = ({ const Value t133024[] = {TX(10302)}; call(G.sym_803, undefined, t133024, uint32_t(1)); }); Value V5_59798 = ({ const Value t133025[] = {TX(10303)}; call(G.sym_803, undefined, t133025, uint32_t(1)); });
(void)({ const Value t133026[] = {P15_59794, W9_59797, V5_59798, Value(88.0), Value(107.0)}; call(G.pane3_810, undefined, t133026, uint32_t(5)); });
(void)({ const Value t133027 = P15_59794; ({ const Value t133028[] = {W9_59797, Value(0.9), TX(116), Value(0.95)}; invoke(t133027, NM(117), SITE(81833), t133028, uint32_t(4)); }); });
(void)({ const Value t133029 = P15_59794; ({ const Value t133030[] = {W9_59797, Value(0.25), TX(123), Value(0.5)}; invoke(t133029, NM(117), SITE(81834), t133030, uint32_t(4)); }); });
for (Walk t133031(listed({Value((-10.0)), Value(10.0)})); t133031.next();) { Value x_59803 = t133031.now();
(void)({ const Value t133032 = P15_59794; ({ const Value t133033[] = {({ const Value t133034[] = {x_59803, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box5_806, undefined, t133034, uint32_t(5)); }), TX(116), Value((less(x_59803, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t133032, NM(116), SITE(81835), t133033, uint32_t(3)); }); });
}
Value R6_59799 = TX(10304);
(void)({ const Value t133035 = P15_59794; ({ const Value t133036[] = {R6_59799, TX(70)}; invoke(t133035, NM(116), SITE(81836), t133036, uint32_t(2)); }); });
(void)({ const Value t133037 = P15_59794; ({ const Value t133038[] = {R6_59799, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(120), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t133037, NM(127), SITE(81837), t133038, uint32_t(4)); }); });
(void)({ const Value t133039 = P15_59794; ({ const Value t133040[] = {R6_59799, Value(0.4), TX(123), Value(0.7)}; invoke(t133039, NM(117), SITE(81838), t133040, uint32_t(4)); }); });
(void)({ const Value t133041 = P15_59794; ({ const Value t133042[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t133041, NM(136), SITE(81839), t133042, uint32_t(4)); }); });
(void)({ const Value t133043 = P15_59794; ({ const Value t133044[] = {({ const Value t133045[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box5_806, undefined, t133045, uint32_t(5)); }), TX(116)}; invoke(t133043, NM(116), SITE(81840), t133044, uint32_t(2)); }); });
(void)({ const Value t133046 = P15_59794; ({ const Value t133047[] = {TX(144), ({ const Value t133048[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box5_806, undefined, t133048, uint32_t(5)); })}; invoke(t133046, NM(133), SITE(81841), t133047, uint32_t(2)); }); });
Value L5_59800 = TX(10305);
(void)({ const Value t133049 = P15_59794; ({ const Value t133050[] = {L5_59800, TX(116)}; invoke(t133049, NM(129), SITE(81842), t133050, uint32_t(2)); }); });
(void)({ const Value t133051 = P15_59794; ({ const Value t133052[] = {L5_59800, Value(0.4), TX(123), Value(0.75)}; invoke(t133051, NM(128), SITE(81843), t133052, uint32_t(4)); }); });
(void)({ const Value t133053 = P15_59794; ({ const Value t133054[] = {TX(60), TX(10306), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t133053, NM(133), SITE(81844), t133054, uint32_t(3)); }); });
(void)({ const Value t133055 = P15_59794; ({ const Value t133056[] = {TX(143), TX(10307), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t133055, NM(133), SITE(81845), t133056, uint32_t(3)); }); });
(void)({ const Value t133057 = P15_59794; ({ const Value t133058[] = {({ const Value t133059[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133059, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t133057, NM(129), SITE(81846), t133058, uint32_t(2)); }); });
(void)({ const Value t133060 = P15_59794; ({ const Value t133061[] = {({ const Value t133062[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133062, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133060, NM(128), SITE(81847), t133061, uint32_t(4)); }); });
(void)({ const Value t133063 = P15_59794; ({ const Value t133064[] = {({ const Value t133065[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_805, undefined, t133065, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t133063, NM(129), SITE(81848), t133064, uint32_t(3)); }); });
{ double x_59804 = 44.0;
for (; (x_59804 < 63.0); (void)(x_59804 = (x_59804 + 1.5))) {
(void)({ const Value t133067 = P15_59794; ({ const Value t133068[] = {glue({TX(89), Value(x_59804), TX(10308), Value(x_59804), TX(10309)}), Value(0.18), TX(70), Value(0.3)}; invoke(t133067, NM(128), SITE(81849), t133068, uint32_t(4)); }); });
} }
Value U2_59801 = TX(10310);
(void)({ const Value t133069 = P15_59794; ({ const Value t133070[] = {U2_59801, TX(116)}; invoke(t133069, NM(129), SITE(81850), t133070, uint32_t(2)); }); });
(void)({ const Value t133071 = P15_59794; ({ const Value t133072[] = {U2_59801, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133071, NM(135), SITE(81851), t133072, uint32_t(4)); }); });
(void)({ const Value t133073 = P15_59794; ({ const Value t133074[] = {U2_59801, Value(0.4), TX(123), Value(0.7)}; invoke(t133073, NM(128), SITE(81852), t133074, uint32_t(4)); }); });
(void)({ const Value t133075[] = {P15_59794, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_884, undefined, t133075, uint32_t(4)); });
(void)({ const Value t133076 = P15_59794; ({ const Value t133077[] = {TX(10311), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133076, NM(135), SITE(81853), t133077, uint32_t(4)); }); });
for (Walk t133078(listed({Value((-11.0)), Value(11.0)})); t133078.next();) { Value x_59805 = t133078.now();
(void)({ const Value t133079 = P15_59794; ({ const Value t133080[] = {x_59805, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t133079, NM(153), SITE(81854), t133080, uint32_t(5)); }); });
}
return undefined;
}
// front 32568
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59929 = c[0]; 
Value D11_59930 = ({ const Value t133908[] = {G.F40_881}; call(G.sym_803, undefined, t133908, uint32_t(1)); }); Value Q6_59931 = TX(10462);
(void)({ const Value t133909 = P15_59929; ({ const Value t133910[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t133909, NM(150), SITE(82190), t133910, uint32_t(3)); }); });
(void)({ const Value t133911[] = {P15_59929, Value(116.0), Value(13.0), Value(24.0)}; call(G.under2_809, undefined, t133911, uint32_t(4)); });
(void)({ const Value t133912 = P15_59929; ({ const Value t133913[] = {Q6_59931, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t133912, NM(129), SITE(82191), t133913, uint32_t(2)); }); });
(void)({ const Value t133914 = P15_59929; ({ const Value t133915[] = {D11_59930}; invoke(t133914, NM(116), SITE(82192), t133915, uint32_t(1)); }); });
(void)({ const Value t133916[] = {P15_59929, D11_59930, Value(88.0), Value(22.0), Value(141.6)}; call(G.round6_807, undefined, t133916, uint32_t(5)); });
(void)({ const Value t133917 = P15_59929; ({ const Value t133918[] = {Q6_59931, Value(0.3), TX(123), Value(0.7)}; invoke(t133917, NM(128), SITE(82193), t133918, uint32_t(4)); }); });
Value W9_59932 = TX(10479);
(void)({ const Value t133919[] = {P15_59929, W9_59932, TX(10480), Value(96.0), Value(134.0)}; call(G.pane3_810, undefined, t133919, uint32_t(5)); });
(void)({ const Value t133920 = P15_59929; ({ const Value t133921[] = {TX(10481), Value(1.0), TX(70)}; invoke(t133920, NM(117), SITE(82194), t133921, uint32_t(3)); }); });
(void)({ const Value t133922 = P15_59929; ({ const Value t133923[] = {({ const Value t133924[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_805, undefined, t133924, uint32_t(3)); }), TX(70)}; invoke(t133922, NM(116), SITE(82195), t133923, uint32_t(2)); }); });
(void)({ const Value t133925 = P15_59929; ({ const Value t133926[] = {({ const Value t133927[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_805, undefined, t133927, uint32_t(3)); }), TX(70)}; invoke(t133925, NM(116), SITE(82196), t133926, uint32_t(2)); }); });
Value N8_59933 = TX(10482);
(void)({ const Value t133928 = P15_59929; ({ const Value t133929[] = {N8_59933, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133928, NM(127), SITE(82197), t133929, uint32_t(4)); }); });
(void)({ const Value t133930 = P15_59929; ({ const Value t133931[] = {TX(10483), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.6), TX(281), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133930, NM(135), SITE(82198), t133931, uint32_t(4)); }); });
(void)({ const Value t133932 = P15_59929; ({ const Value t133933[] = {TX(10484), Value(0.45), TX(113), Value(0.65)}; invoke(t133932, NM(128), SITE(82199), t133933, uint32_t(4)); }); });
(void)({ const Value t133934 = P15_59929; ({ const Value t133935[] = {TX(10485), Value(0.5), TX(123), Value(0.8)}; invoke(t133934, NM(128), SITE(82200), t133935, uint32_t(4)); }); });
(void)({ const Value t133936 = P15_59929; ({ const Value t133937[] = {TX(10486), Value(0.45), TX(123), Value(0.7)}; invoke(t133936, NM(117), SITE(82201), t133937, uint32_t(4)); }); });
(void)({ const Value t133938 = P15_59929; ({ const Value t133939[] = {TX(10487), Value(0.5), TX(123), Value(0.8)}; invoke(t133938, NM(128), SITE(82202), t133939, uint32_t(4)); }); });
Value G22_59934 = TX(10488);
(void)({ const Value t133940 = P15_59929; ({ const Value t133941[] = {TX(10489), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133940, NM(127), SITE(82203), t133941, uint32_t(4)); }); });
(void)({ const Value t133942 = P15_59929; ({ const Value t133943[] = {G22_59934, TX(116)}; invoke(t133942, NM(116), SITE(82204), t133943, uint32_t(2)); }); });
(void)({ const Value t133944 = P15_59929; ({ const Value t133945[] = {G22_59934, Value(0.4), TX(123), Value(0.8)}; invoke(t133944, NM(117), SITE(82205), t133945, uint32_t(4)); }); });
Value V5_59935 = TX(10490);
(void)({ const Value t133946 = P15_59929; ({ const Value t133947[] = {V5_59935, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t133946, NM(116), SITE(82206), t133947, uint32_t(2)); }); });
{ double x_59939 = (-26.0);
for (; (x_59939 < 27.0); (void)(x_59939 = (x_59939 + 2.2))) {
(void)({ const Value t133949 = P15_59929; ({ const Value t133950[] = {glue({TX(89), Value((x_59939 * 0.98)), TX(10491), Value((x_59939 * 1.05)), TX(9253)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t133949, NM(117), SITE(82207), t133950, uint32_t(4)); }); });
} }
(void)({ const Value t133951 = P15_59929; ({ const Value t133952[] = {TX(10492), Value(1.7), TX(116)}; invoke(t133951, NM(117), SITE(82208), t133952, uint32_t(3)); }); });
(void)({ const Value t133953 = P15_59929; ({ const Value t133954[] = {({ const Value t133955[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t133955, uint32_t(5)); }), TX(116)}; invoke(t133953, NM(116), SITE(82209), t133954, uint32_t(2)); }); });
(void)({ const Value t133956 = P15_59929; ({ const Value t133957[] = {({ const Value t133958[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box5_806, undefined, t133958, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t133956, NM(116), SITE(82210), t133957, uint32_t(2)); }); });
(void)({ const Value t133959 = P15_59929; ({ const Value t133960[] = {({ const Value t133961[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t133961, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133959, NM(117), SITE(82211), t133960, uint32_t(4)); }); });
Value L5_59936 = TX(10493);
(void)({ const Value t133962 = P15_59929; ({ const Value t133963[] = {L5_59936, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t133962, NM(129), SITE(82212), t133963, uint32_t(2)); }); });
(void)({ const Value t133964 = P15_59929; ({ const Value t133965[] = {TX(10494), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t133964, NM(129), SITE(82213), t133965, uint32_t(2)); }); });
(void)({ const Value t133966 = P15_59929; ({ const Value t133967[] = {TX(7020), ({ const Value t133968[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box5_806, undefined, t133968, uint32_t(5)); })}; invoke(t133966, NM(133), SITE(82214), t133967, uint32_t(2)); }); });
(void)({ const Value t133969 = P15_59929; ({ const Value t133970[] = {TX(117), ({ const Value t133971[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box5_806, undefined, t133971, uint32_t(5)); })}; invoke(t133969, NM(133), SITE(82215), t133970, uint32_t(2)); }); });
(void)({ const Value t133972 = P15_59929; ({ const Value t133973[] = {({ const Value t133974[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_805, undefined, t133974, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t133972, NM(129), SITE(82216), t133973, uint32_t(3)); }); });
{ double x_59940 = 36.6;
for (; (x_59940 < 66.0); (void)(x_59940 = (x_59940 + 1.5))) {
(void)({ const Value t133976 = P15_59929; ({ const Value t133977[] = {glue({TX(89), Value(x_59940), TX(10495), Value(x_59940), TX(10496)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133976, NM(128), SITE(82217), t133977, uint32_t(4)); }); });
} }
(void)({ const Value t133978 = P15_59929; ({ const Value t133979[] = {TX(143), TX(10497), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t133978, NM(133), SITE(82218), t133979, uint32_t(3)); }); });
(void)({ const Value t133980 = P15_59929; ({ const Value t133981[] = {TX(10498), Value(0.5), TX(70), Value(0.8)}; invoke(t133980, NM(128), SITE(82219), t133981, uint32_t(4)); }); });
(void)({ const Value t133982 = P15_59929; ({ const Value t133983[] = {L5_59936, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133982, NM(135), SITE(82220), t133983, uint32_t(4)); }); });
(void)({ const Value t133984 = P15_59929; ({ const Value t133985[] = {L5_59936, Value(0.5), TX(123), Value(0.85)}; invoke(t133984, NM(128), SITE(82221), t133985, uint32_t(4)); }); });
(void)({ const Value t133986 = P15_59929; ({ const Value t133987[] = {TX(10499), Value(0.4), TX(123), Value(0.5)}; invoke(t133986, NM(128), SITE(82222), t133987, uint32_t(4)); }); });
Value U2_59937 = TX(10500);
(void)({ const Value t133988 = P15_59929; ({ const Value t133989[] = {U2_59937, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t133988, NM(116), SITE(82223), t133989, uint32_t(2)); }); });
(void)({ const Value t133990 = P15_59929; ({ const Value t133991[] = {U2_59937, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t133990, NM(127), SITE(82224), t133991, uint32_t(4)); }); });
(void)({ const Value t133992 = P15_59929; ({ const Value t133993[] = {U2_59937, Value(0.4), TX(123), Value(0.8)}; invoke(t133992, NM(117), SITE(82225), t133993, uint32_t(4)); }); });
(void)({ const Value t133994 = P15_59929; ({ const Value t133995[] = {TX(10501), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t133994, NM(127), SITE(82226), t133995, uint32_t(4)); }); });
(void)({ const Value t133996 = P15_59929; ({ const Value t133997[] = {TX(10502), Value(0.35), TX(123), Value(0.4)}; invoke(t133996, NM(117), SITE(82227), t133997, uint32_t(4)); }); });
(void)({ const Value t133998 = P15_59929; ({ const Value t133999[] = {({ const Value t134000[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box5_806, undefined, t134000, uint32_t(5)); }), TX(70)}; invoke(t133998, NM(116), SITE(82228), t133999, uint32_t(2)); }); });
{ double y_59941 = 30.0;
for (; (y_59941 < 36.0); (void)(y_59941 = (y_59941 + 1.4))) {
(void)({ const Value t134002 = P15_59929; ({ const Value t134003[] = {glue({TX(9346), Value(y_59941), TX(10503), Value(y_59941)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t134002, NM(117), SITE(82229), t134003, uint32_t(4)); }); });
} }
Value O2_59938 = TX(10504);
(void)({ const Value t134004 = P15_59929; ({ const Value t134005[] = {O2_59938, TX(70)}; invoke(t134004, NM(129), SITE(82230), t134005, uint32_t(2)); }); });
(void)({ const Value t134006 = P15_59929; ({ const Value t134007[] = {O2_59938, Value(0.45), TX(123), Value(0.7)}; invoke(t134006, NM(128), SITE(82231), t134007, uint32_t(4)); }); });
(void)({ const Value t134008 = P15_59929; ({ const Value t134009[] = {({ const Value t134010[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box5_806, undefined, t134010, uint32_t(5)); }), TX(116)}; invoke(t134008, NM(129), SITE(82232), t134009, uint32_t(2)); }); });
(void)({ const Value t134011 = P15_59929; ({ const Value t134012[] = {TX(7020), ({ const Value t134013[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box5_806, undefined, t134013, uint32_t(5)); })}; invoke(t134011, NM(133), SITE(82233), t134012, uint32_t(2)); }); });
{ double y_59942 = 30.2;
for (; (y_59942 < 36.0); (void)(y_59942 = (y_59942 + 1.4))) {
(void)({ const Value t134015 = P15_59929; ({ const Value t134016[] = {glue({TX(10505), Value(y_59942), TX(10506), Value(y_59942)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t134015, NM(128), SITE(82234), t134016, uint32_t(4)); }); });
} }
(void)({ const Value t134017 = P15_59929; ({ const Value t134018[] = {TX(10507), Value(0.5), TX(123), Value(0.6)}; invoke(t134017, NM(117), SITE(82235), t134018, uint32_t(4)); }); });
(void)({ const Value t134019 = P15_59929; ({ const Value t134020[] = {TX(10508), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134019, NM(127), SITE(82236), t134020, uint32_t(4)); }); });
(void)({ const Value t134021 = P15_59929; ({ const Value t134022[] = {({ const Value t134023[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t134023, uint32_t(5)); }), TX(70)}; invoke(t134021, NM(116), SITE(82237), t134022, uint32_t(2)); }); });
(void)({ const Value t134024 = P15_59929; ({ const Value t134025[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t134024, NM(136), SITE(82238), t134025, uint32_t(4)); }); });
(void)({ const Value t134026 = P15_59929; ({ const Value t134027[] = {({ const Value t134028[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_805, undefined, t134028, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t134026, NM(129), SITE(82239), t134027, uint32_t(2)); }); });
return undefined;
}
// draw 33122
Value w9048(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60089 = c[0]; 
for (Walk t134873(listed({Value((-1.0)), Value(1.0)})); t134873.next();) { Value s2_60092 = t134873.now();
{
Value d_60093 = glue({TX(89), Value((num(s2_60092) * 9.6)), TX(10661), Value((num(s2_60092) * 13.4)), TX(10662), Value((num(s2_60092) * 14.4)), TX(10663), Value((num(s2_60092) * 11.6)), TX(10664)});
(void)({ const Value t134874 = P15_60089; ({ const Value t134875[] = {d_60093, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t134874, NM(116), SITE(82570), t134875, uint32_t(2)); }); });
(void)({ const Value t134876 = P15_60089; ({ const Value t134877[] = {d_60093, Value(0.3), TX(123), Value(0.8)}; invoke(t134876, NM(117), SITE(82571), t134877, uint32_t(4)); }); });
}
}
Value R6_60090 = TX(10665);
(void)({ const Value t134878 = P15_60089; ({ const Value t134879[] = {R6_60090, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t134878, NM(117), SITE(82572), t134879, uint32_t(4)); }); });
{
Value c2_60094 = get(P15_60089, NM(186), SITE(82573));
(void)({ const Value t134880 = c2_60094; invoke(t134880, NM(35), SITE(82574), nullptr, uint32_t(0)); });
(void)({ Value t134882; t134882 = ({ const Value t134883 = c2_60094; const Value t134884 = get(t134883, NM(445), SITE(82575)); if (t134884.none()) goto L134881; ({ const Value t134885[] = {listed({Value(0.55), Value(0.55)})}; call(t134884, t134883, t134885, uint32_t(1)); }); }); L134881: t134882; });
(void)({ const Value t134886 = P15_60089; ({ const Value t134887[] = {R6_60090, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t134886, NM(117), SITE(82576), t134887, uint32_t(4)); }); });
(void)({ const Value t134888 = c2_60094; invoke(t134888, NM(40), SITE(82577), nullptr, uint32_t(0)); });
}
(void)({ const Value t134889 = P15_60089; ({ const Value t134890[] = {TX(10666), Value(0.5), TX(92), Value(0.5)}; invoke(t134889, NM(117), SITE(82578), t134890, uint32_t(4)); }); });
for (Walk t134891(listed({Value((-1.0)), Value(1.0)})); t134891.next();) { Value s2_60095 = t134891.now();
{
Value G22_60097 = glue({TX(89), f9049(listed({listed({Value(11.0), Value(11.0)})}), s2_60095), TX(124), f9049(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_60095), TX(124), f9049(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_60095), TX(69), f9049(listed({listed({Value(12.6), Value((-7.4))})}), s2_60095), TX(124), f9049(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_60095), TX(124), f9049(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_60095), TX(124), f9049(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_60095), TX(91)});
(void)({ const Value t134892 = P15_60089; ({ const Value t134893[] = {G22_60097, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t134892, NM(116), SITE(82579), t134893, uint32_t(2)); }); });
(void)({ const Value t134894 = P15_60089; ({ const Value t134895[] = {G22_60097, Value(({ double t134896 = (num(s2_60095) * 8.0); Jmin(t134896, (num(s2_60095) * 18.5)); })), Value(({ double t134897 = (num(s2_60095) * 8.0); Jmax(t134897, (num(s2_60095) * 18.5)); })), (less(s2_60095, Value(0.0), 1) ? listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.4)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.4), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.3)})}))}; invoke(t134894, NM(131), SITE(82580), t134895, uint32_t(4)); }); });
(void)({ const Value t134898 = P15_60089; ({ const Value t134899[] = {G22_60097, Value(0.3), TX(70), Value(0.7)}; invoke(t134898, NM(117), SITE(82581), t134899, uint32_t(4)); }); });
}
}
Value F6_60091 = TX(10667);
(void)({ const Value t134900 = P15_60089; ({ const Value t134901[] = {F6_60091, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t134900, NM(127), SITE(82582), t134901, uint32_t(4)); }); });
(void)({ const Value t134902 = P15_60089; ({ const Value t134903[] = {F6_60091, Value(0.3), TX(123), Value(0.7)}; invoke(t134902, NM(117), SITE(82583), t134903, uint32_t(4)); }); });
(void)({ const Value t134904 = P15_60089; ({ const Value t134905[] = {({ const Value t134906[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134906, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t134904, NM(116), SITE(82584), t134905, uint32_t(2)); }); });
(void)({ const Value t134907 = P15_60089; ({ const Value t134908[] = {({ const Value t134909[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_805, undefined, t134909, uint32_t(3)); }), TX(70)}; invoke(t134907, NM(116), SITE(82585), t134908, uint32_t(2)); }); });
(void)({ const Value t134910 = P15_60089; ({ const Value t134911[] = {({ const Value t134912[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t134912, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t134910, NM(116), SITE(82586), t134911, uint32_t(2)); }); });
(void)({ const Value t134913 = P15_60089; ({ const Value t134914[] = {({ const Value t134915[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t134915, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t134913, NM(127), SITE(82587), t134914, uint32_t(4)); }); });
(void)({ const Value t134916 = P15_60089; ({ const Value t134917[] = {({ const Value t134918[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_805, undefined, t134918, uint32_t(4)); }), TX(116)}; invoke(t134916, NM(116), SITE(82588), t134917, uint32_t(2)); }); });
(void)({ const Value t134919 = P15_60089; ({ const Value t134920[] = {({ const Value t134921[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_805, undefined, t134921, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t134919, NM(116), SITE(82589), t134920, uint32_t(2)); }); });
for (Walk t134922(listed({Value((-8.9)), Value(8.9)})); t134922.next();) { Value x_60101 = t134922.now();
{
(void)({ const Value t134923 = P15_60089; ({ const Value t134924[] = {({ const Value t134925[] = {x_60101, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t134925, uint32_t(3)); }), TX(70)}; invoke(t134923, NM(116), SITE(82590), t134924, uint32_t(2)); }); });
(void)({ const Value t134926 = P15_60089; ({ const Value t134927[] = {({ const Value t134928[] = {x_60101, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t134928, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t134926, NM(117), SITE(82591), t134927, uint32_t(4)); }); });
}
}
return undefined;
}
// function 35084
Value w9130(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60591 = c[0]; 
return glue({({ const Value t138667[] = {element(q2_60591, 0.0)}; call(G.N3_922, undefined, t138667, uint32_t(1)); }), TX(1), ({ const Value t138668[] = {element(q2_60591, 1.0)}; call(G.N3_922, undefined, t138668, uint32_t(1)); })});
}
// g 35685
Value w9225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61065 = c[0]; Value stops2_61066 = c[1]; Value t139658 = c[2]; if (t139658.undef()) t139658 = Value(0.0); Value o_61067 = t139658; 
const Value t139661 = listOf(({ const Value t139659 = self; ({ const Value t139660[] = {t_61065, o_61067}; invoke(t139659, NM(227), SITE(84081), t139660, uint32_t(2)); }); })); Value a2_61068 = element(t139661, 0.0); Value b_61069 = element(t139661, 1.0);
(void)({ const Value t139662 = get(self, NM(876), SITE(84082)); ({ const Value t139663[] = {({ const Value t139664 = self; ({ const Value t139665[] = {t_61065, Value(true), o_61067}; invoke(t139664, NM(550), SITE(84083), t139665, uint32_t(3)); }); }), a2_61068, b_61069, stops2_61066}; invoke(t139662, NM(127), SITE(84084), t139663, uint32_t(4)); }); });
return undefined;
}
// function 35806
Value w9256(const Call& c) { (void)c;     Value p_61245 = c[0]; 
return element(p_61245, 0.0);
}
// partOf 38412
Value w9436(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61808 = c[0]; Value b_61809 = c[1]; Value d_61810 = c[2]; Value e_61811 = c[3]; Value f3_61812 = c[4]; 
if (!truthy(G.c_1055)) {
return call(f3_61812, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_1055, NM(522), SITE(85458)), Value(true))) {
{
Value o_61814 = G.c_1055; Value was2_61815 = listed({get(o_61814, NM(2902), SITE(85459)), get(o_61814, NM(2903), SITE(85460)), get(o_61814, NM(2904), SITE(85461)), get(o_61814, NM(2905), SITE(85462))});
(void)({ const Value t142244 = a2_61808; set(o_61814, NM(2902), t142244, SITE(85463)); t142244; });
(void)({ const Value t142245 = b_61809; set(o_61814, NM(2903), t142245, SITE(85464)); t142245; });
(void)({ const Value t142246 = d_61810; set(o_61814, NM(2904), t142246, SITE(85465)); t142246; });
(void)({ const Value t142247 = e_61811; set(o_61814, NM(2905), t142247, SITE(85466)); t142247; });
(void)call(f3_61812, undefined, nullptr, uint32_t(0));
(void)({ const Value t142248 = was2_61815; const Value t142249 = listOf(t142248); ({ const Value t142250 = element(t142249, 0.0); set(o_61814, NM(2902), t142250, SITE(85467)); t142250; }); ({ const Value t142251 = element(t142249, 1.0); set(o_61814, NM(2903), t142251, SITE(85468)); t142251; }); ({ const Value t142252 = element(t142249, 2.0); set(o_61814, NM(2904), t142252, SITE(85469)); t142252; }); ({ const Value t142253 = element(t142249, 3.0); set(o_61814, NM(2905), t142253, SITE(85470)); t142253; }); t142248; });
return undefined;
}
}
Value was_61813 = listed({G.x0_1056, G.y0_1057, G.x1_1058, G.y1_1059});
(void)(G.x0_1056 = a2_61808);
(void)(G.y0_1057 = b_61809);
(void)(G.x1_1058 = d_61810);
(void)(G.y1_1059 = e_61811);
(void)call(f3_61812, undefined, nullptr, uint32_t(0));
(void)({ const Value t142254 = was_61813; const Value t142255 = listOf(t142254); G.x0_1056 = element(t142255, 0.0); G.y0_1057 = element(t142255, 1.0); G.x1_1058 = element(t142255, 2.0); G.y1_1059 = element(t142255, 3.0); t142254; });
return undefined;
}
// function 38798
Value w9489(const Call& c) { (void)c;   const Value css12_62071 = c.fn->held_()[0]; const Value lit8_62066 = c.fn->held_()[1]; const Value step5_62110 = c.fn->held_()[2]; const Value K2_62068 = c.fn->held_()[3]; const Value q2_62067 = c.fn->held_()[4];  Value v_62116 = c[0]; 
return ({ const Value t142774[] = {({ const Value t142775[] = {v_62116, step5_62110}; call(lit8_62066, undefined, t142775, uint32_t(2)); }), Value(({ Value t142776 = get(K2_62068, NM(1406), SITE(85862)); (num(t142776) * (1.0 - (0.4 * num(q2_62067)))); }))}; call(css12_62071, undefined, t142774, uint32_t(2)); });
}
// still4 40311
Value w9576(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62480 = c[0]; Value H7_62481 = c[1]; Value far8_62482 = c[2]; Value own9_62483 = c[3]; 
return ({ Value t143356 = ({ const Value t143351 = K2_62480; ({ const Value t143352[] = {H7_62481, far8_62482}; invoke(t143351, NM(593), SITE(86338), t143352, uint32_t(2)); }); }); double t143357 = (0.58 - (0.5 * num(({ const Value t143353[] = {K2_62480}; call(G.roughOf_1183, undefined, t143353, uint32_t(1)); })))); f525(K2_62480, H7_62481, far8_62482, t143356, t143357, ({ const Value t143354 = get(K2_62480, NM(207), SITE(86339)); ({ const Value t143355[] = {own9_62483}; invoke(t143354, NM(193), SITE(86340), t143355, uint32_t(1)); }); }), Value(90.0)); });
}
// at19 40828
Value f9623(Value u_62817, Value v_62818, Value L1_62802, Value R1_62803, Value l2_62804, Value r22_62805, Value ya_62806, Value yb_62807, Value yc_62808, Value yd_62809) { Globals& G = *now_; 
return listed({({ const Value t144248[] = {({ const Value t144249[] = {L1_62802, R1_62803, u_62817}; call(G.mix3_265, undefined, t144249, uint32_t(3)); }), ({ const Value t144250[] = {l2_62804, r22_62805, u_62817}; call(G.mix3_265, undefined, t144250, uint32_t(3)); }), v_62818}; call(G.mix3_265, undefined, t144248, uint32_t(3)); }), ({ const Value t144251[] = {({ const Value t144252[] = {ya_62806, yb_62807, u_62817}; call(G.mix3_265, undefined, t144252, uint32_t(3)); }), ({ const Value t144253[] = {yc_62808, yd_62809, u_62817}; call(G.mix3_265, undefined, t144253, uint32_t(3)); }), v_62818}; call(G.mix3_265, undefined, t144251, uint32_t(3)); })});
}
// function 42164
Value w9759(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_63435 = c.fn->held_()[0];   
return (truthy(get(S44_63435, NM(654), SITE(87903))) ? ({ const Value t145792[] = {S44_63435, Value((num(({ Value t145793 = get(S44_63435, NM(1085), SITE(87900)); add(t145793, get(S44_63435, NM(1086), SITE(87901))); })) / 2.0))}; call(G.slabTop_1271, undefined, t145792, uint32_t(2)); }) : ({ const Value t145794[] = {S44_63435, get(S44_63435, NM(1085), SITE(87902))}; call(G.slabTop_1271, undefined, t145794, uint32_t(2)); }));
}
// function 42164
Value w9761(const Call& c) { Globals& G = *now_; (void)c;     Value x_63437 = c[0]; 
return ({ Value t145800 = get(G.PLANE_1305, NM(176), SITE(87906)); add(t145800, ({ const Value t145798 = G.PLANE_1305; ({ const Value t145799[] = {x_63437}; invoke(t145798, NM(1205), SITE(87907), t145799, uint32_t(1)); }); })); });
}
// function 42416
Value w9801(const Call& c) { (void)c;     Value y_63643 = c[0]; 
return listed({listed({Value((-5.4)), y_63643}), listed({Value(5.4), y_63643})});
}
// function 42989
Value w9851(const Call& c) { (void)c;   const Value c2_63874 = c.fn->held_()[0]; const Value X_63878 = c.fn->held_()[1]; const Value m3_63877 = c.fn->held_()[2]; const Value y_63879 = c.fn->held_()[3];  const Value t147043 = listOf(c[0]); Value a2_63891 = element(t147043, 0.0); Value b_63892 = element(t147043, 1.0); Value e_63893 = c[1]; 
return ({ const Value t147044 = c2_63874; const Value t147045 = element(t147044, (truthy(e_63893) ? TX(257) : TX(258))); ({ const Value t147046[] = {add(X_63878, Value((num(a2_63891) * num(m3_63877)))), Value((num(y_63879) - (num(b_63892) * num(m3_63877))))}; call(t147045, t147044, t147046, uint32_t(2)); }); });
}
// bigbridge 44963
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64799 = c[0]; Value i_64800 = c[1]; Value T6_64801 = c[2]; 
Value P15_64802 = f477(K2_64799, T6_64801, made(SHAPE(272), {Value((less(({ const Value t149813 = T6_64801; ({ const Value t149814[] = {Value(1.0)}; invoke(t149813, NM(61), SITE(90668), t149814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D11_64803 = 54.0; Value col_64804 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t149815 = P15_64802; ({ const Value t149816[] = {listed({listed({Value((-520.0)), Value((D11_64803 - 12.0))}), listed({Value((-162.0)), Value(D11_64803)}), listed({Value(162.0), Value(D11_64803)}), listed({Value(520.0), Value((D11_64803 - 14.0))}), listed({Value(520.0), Value((D11_64803 - 17.0))}), listed({Value(162.0), Value((D11_64803 - 4.0))}), listed({Value((-162.0)), Value((D11_64803 - 4.0))}), listed({Value((-520.0)), Value((D11_64803 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t149815, NM(562), SITE(90669), t149816, uint32_t(2)); }); });
{ double e_64805 = 0.0;
for (; (e_64805 < 9.0); (e_64805 = (e_64805 + 1.0))) {
for (Walk t149818(listed({Value((-1.0)), Value(1.0)})); t149818.next();) { Value d_64806 = t149818.now();
if ((e_64805 > 1.0)) {
(void)({ const Value t149819 = P15_64802; ({ const Value t149820[] = {Value(((num(d_64806) * (170.0 + (e_64805 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D11_64803 - 5.0) - (e_64805 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t149819, NM(476), SITE(90670), t149820, uint32_t(6)); }); });
}
}
} }
for (Walk t149821(listed({Value((-162.0)), Value(162.0)})); t149821.next();) { Value a2_64807 = t149821.now();
{
(void)({ const Value t149822 = P15_64802; ({ const Value t149823[] = {listed({listed({Value((num(a2_64807) - 9.0)), Value((-8.0))}), listed({Value((num(a2_64807) - 7.0)), Value(D11_64803)}), listed({Value((num(a2_64807) - 2.0)), Value(100.0)}), listed({Value((num(a2_64807) - 1.6)), Value(135.0)}), listed({add(a2_64807, Value(1.6)), Value(135.0)}), listed({add(a2_64807, Value(2.0)), Value(100.0)}), listed({add(a2_64807, Value(7.0)), Value(D11_64803)}), listed({add(a2_64807, Value(9.0)), Value((-8.0))}), listed({add(a2_64807, Value(5.0)), Value((-8.0))}), listed({add(a2_64807, Value(3.6)), Value(D11_64803)}), listed({a2_64807, Value(96.0)}), listed({Value((num(a2_64807) - 3.6)), Value(D11_64803)}), listed({Value((num(a2_64807) - 5.0)), Value((-8.0))})}), col_64804}; invoke(t149822, NM(562), SITE(90671), t149823, uint32_t(2)); }); });
Value l_64808 = Value(array());
{ double e_64809 = 1.0;
for (; (e_64809 < 9.0); (e_64809 = (e_64809 + 1.0))) {
for (Walk t149825(listed({Value((-1.0)), Value(1.0)})); t149825.next();) { Value d_64810 = t149825.now();
(void)({ const Value t149826 = l_64808; ({ const Value t149827[] = {listed({listed({a2_64807, Value((132.0 - (e_64809 * 3.0)))}), listed({add(a2_64807, Value(((num(d_64810) * e_64809) * 18.0))), Value(D11_64803)})})}; invoke(t149826, NM(2), SITE(90672), t149827, uint32_t(1)); }); });
}
} }
(void)({ const Value t149828 = P15_64802; ({ const Value t149829[] = {l_64808, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t149828, NM(210), SITE(90673), t149829, uint32_t(3)); }); });
(void)({ const Value t149830 = P15_64802; ({ const Value t149831[] = {a2_64807, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149830, NM(133), SITE(90674), t149831, uint32_t(4)); }); });
for (Walk t149832(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t149832.next();) { Value u_64811 = t149832.now();
(void)({ const Value t149833 = P15_64802; ({ const Value t149834[] = {a2_64807, u_64811, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t149833, NM(133), SITE(90675), t149834, uint32_t(5)); }); });
}
}
}
{ double e_64812 = (-8.0);
for (; (e_64812 < 9.0); (e_64812 = (e_64812 + 1.0))) {
{
Value x_64813 = ({ const Value t149836[] = {K2_64799, Value(1040.0), Value((17.0 + Jmod(e_64812, 3.0))), ({ const Value t149837[] = {get(i_64800, NM(492), SITE(90676)), Value((e_64812 + 20.0))}; call(G.hash_268, undefined, t149837, uint32_t(2)); }), Value((truthy(double(i32(e_64812) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t149836, uint32_t(5)); });
(void)({ const Value t149838 = P15_64802; ({ const Value t149839[] = {x_64813, Value((D11_64803 - (Jmax(0.0, (std::fabs(num(x_64813)) - 162.0)) * 0.036))), Value((less(({ const Value t149840[] = {get(i_64800, NM(492), SITE(90677)), Value((e_64812 + 40.0))}; call(G.hash_268, undefined, t149840, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t149841[] = {get(i_64800, NM(492), SITE(90678)), Value((e_64812 + 40.0))}; call(G.hash_268, undefined, t149841, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t149842 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t149842, Jmod((e_64812 + 9.0), 3.0)); }), Value(false)}; invoke(t149838, NM(476), SITE(90679), t149839, uint32_t(6)); }); });
(void)({ const Value t149843 = P15_64802; ({ const Value t149844[] = {x_64813, Value(((D11_64803 + 2.0) - (Jmax(0.0, (std::fabs(num(x_64813)) - 162.0)) * 0.036))), Value(1.4), G.WHITE3_1156, Value(0.8), Value(0.6)}; invoke(t149843, NM(133), SITE(90680), t149844, uint32_t(6)); }); });
}
} }
return undefined;
}
// altfarm 45006
Value w9975(const Call& c) { (void)c;     Value K2_64831 = c[0]; Value i_64832 = c[1]; Value T6_64833 = c[2]; 
Value P15_64834 = f477(K2_64831, T6_64833, made(SHAPE(1561), {Value(0.2), Value((less(({ const Value t149887 = T6_64833; ({ const Value t149888[] = {Value(5.0)}; invoke(t149887, NM(61), SITE(90705), t149888, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_64835 = 12.4; double H7_64836 = 3.1; double H22_64837 = 6.2; Value reed3_64838 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_64839 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t149889 = P15_64834; ({ const Value t149890[] = {Value((w_64835 * 0.5)), Value((-0.3)), Value(27.0), Value((H7_64836 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_64838, Value(4.0)}; invoke(t149889, NM(282), SITE(90706), t149890, uint32_t(8)); }); });
(void)({ const Value t149891 = P15_64834; ({ const Value t149892[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_64832, NM(492), SITE(90707)), made(SHAPE(81), {white2_64839})}; invoke(t149891, NM(569), SITE(90708), t149892, uint32_t(10)); }); });
(void)({ const Value t149893 = P15_64834; ({ const Value t149894[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_64837)}), listed({Value((w_64835 / 2.0)), Value(13.4)}), listed({Value(w_64835), Value(H22_64837)}), listed({Value(w_64835), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t149893, NM(562), SITE(90709), t149894, uint32_t(2)); }); });
Value l_64840 = Value(array());
{ double e_64841 = 0.0;
for (; (e_64841 <= 8.0); (e_64841 = (e_64841 + 1.0))) {
{
double a2_64842 = ((e_64841 * w_64835) / 8.0); double top3_64843 = (H22_64837 + ((1.0 - (std::fabs((a2_64842 - (w_64835 / 2.0))) / (w_64835 / 2.0))) * 7.2));
(void)({ const Value t149896 = l_64840; ({ const Value t149897[] = {listed({listed({Value(a2_64842), Value(0.0)}), listed({Value(a2_64842), Value(top3_64843)})})}; invoke(t149896, NM(2), SITE(90710), t149897, uint32_t(1)); }); });
}
} }
for (Walk t149898(listed({Value(0.0), Value(1.1), Value(2.2), Value(H7_64836), Value(4.2), Value(5.2), Value(H22_64837), Value(7.8), Value(9.4), Value(11.0)})); t149898.next();) { Value b_64844 = t149898.now();
{
double q2_64845 = (less(b_64844, Value(H22_64837), 1) ? ((((num(b_64844) - H22_64837) / 7.2) * w_64835) / 2.0) : 0.0);
(void)({ const Value t149899 = l_64840; ({ const Value t149900[] = {listed({listed({Value(q2_64845), b_64844}), listed({Value((w_64835 - q2_64845)), b_64844})})}; invoke(t149899, NM(2), SITE(90711), t149900, uint32_t(1)); }); });
}
}
(void)({ const Value t149901 = P15_64834; ({ const Value t149902[] = {l_64840, white2_64839, Value(Jmax(0.8, (0.2 * num(get(T6_64833, NM(302), SITE(90712))))))}; invoke(t149901, NM(210), SITE(90713), t149902, uint32_t(3)); }); });
(void)({ const Value t149903 = P15_64834; ({ const Value t149904[] = {listed({listed({Value((-0.7)), Value((H22_64837 - 0.8))}), listed({Value((w_64835 / 2.0)), Value(13.4)}), listed({Value((w_64835 + 0.7)), Value((H22_64837 - 0.8))}), listed({Value((w_64835 + 0.8)), Value((H22_64837 - 0.2))}), listed({Value((w_64835 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_64837 - 0.2))})}), ({ const Value t149905 = P15_64834; ({ const Value t149906[] = {reed3_64838}; invoke(t149905, NM(565), SITE(90714), t149906, uint32_t(1)); }); })}; invoke(t149903, NM(562), SITE(90715), t149904, uint32_t(2)); }); });
(void)({ const Value t149907 = P15_64834; ({ const Value t149908[] = {listed({listed({listed({Value((w_64835 / 2.0)), Value(14.2)}), listed({Value(((w_64835 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_64835 / 2.0)), Value(14.2)}), listed({Value(((w_64835 / 2.0) + 1.1)), Value(15.4)})})}), white2_64839, Value(Jmax(1.0, (0.2 * num(get(T6_64833, NM(302), SITE(90716))))))}; invoke(t149907, NM(210), SITE(90717), t149908, uint32_t(3)); }); });
(void)({ const Value t149909 = P15_64834; ({ const Value t149910[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_64832, NM(492), SITE(90718)), Value(1.0)), made(SHAPE(81), {white2_64839})}; invoke(t149909, NM(569), SITE(90719), t149910, uint32_t(10)); }); });
(void)({ const Value t149911 = P15_64834; ({ const Value t149912[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_64832, NM(492), SITE(90720)), Value(2.0)), made(SHAPE(81), {white2_64839})}; invoke(t149911, NM(569), SITE(90721), t149912, uint32_t(10)); }); });
(void)({ const Value t149913 = P15_64834; ({ const Value t149914[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t149913, NM(476), SITE(90722), t149914, uint32_t(5)); }); });
(void)({ const Value t149915 = P15_64834; ({ const Value t149916[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_64839}; invoke(t149915, NM(476), SITE(90723), t149916, uint32_t(5)); }); });
(void)({ const Value t149917 = P15_64834; ({ const Value t149918[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_64839}; invoke(t149917, NM(476), SITE(90724), t149918, uint32_t(5)); }); });
(void)({ const Value t149919 = P15_64834; ({ const Value t149920[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_64839}; invoke(t149919, NM(562), SITE(90725), t149920, uint32_t(2)); }); });
if (less(get(T6_64833, NM(302), SITE(90726)), Value(1.2), 1)) {
(void)({ const Value t149921 = P15_64834; ({ const Value t149922[] = {({ const Value t149923 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t149924[] = {Value(function(w9976, "", 1, {}, 2))}; invoke(t149923, NM(16), SITE(90727), t149924, uint32_t(1)); }); }), white2_64839, Value(1.0)}; invoke(t149921, NM(210), SITE(90728), t149922, uint32_t(3)); }); });
}
(void)({ const Value t149925 = P15_64834; ({ const Value t149926[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(225), Value(Jmod(num(get(i_64832, NM(492), SITE(90729))), 5.0))}; invoke(t149925, NM(574), SITE(90730), t149926, uint32_t(5)); }); });
(void)({ const Value t149927 = P15_64834; ({ const Value t149928[] = {Value(37.0), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64832, NM(492), SITE(90731))), 7.0))}; invoke(t149927, NM(574), SITE(90732), t149928, uint32_t(5)); }); });
return undefined;
}
// function 45961
Value w10050(const Call& c) { (void)c;     Value __65418 = c[0]; Value s2_65419 = c[1]; 
return ({ const Value t151682 = global(NM(122), SITE(91731)); ({ const Value t151683[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w10051, "", 2, {s2_65419}, 2))}; invoke(t151682, NM(123), SITE(91732), t151683, uint32_t(2)); }); });
}
// dot4 46008
Value f10055(double n3_65460, Value col_65461, double r4_65462, double al_65463, Value c2_65428, Value l_65426, Value T6_65427, Value m3_65432, Value css12_65429, Value mixc18_65430, Value K2_65425, Value L5_65431) { Globals& G = *now_; 
if ((al_65463 < 0.02)) {
return undefined;
}
(void)({ const Value t151780 = c2_65428; invoke(t151780, NM(119), SITE(91794), nullptr, uint32_t(0)); });
for (Walk t151781(l_65426); t151781.next();) { Value p_65464 = t151781.now();
{ double e_65465 = 0.0;
for (; (e_65465 < n3_65460); (e_65465 = (e_65465 + 1.0))) {
{
double u_65466 = ({ Value t151785 = ({ const Value t151783[] = {Value(({ double t151784 = (num(get(p_65464, NM(495), SITE(91795))) * 31.0); (t151784 + e_65465); })), get(T6_65427, NM(127), SITE(91796)), Value(2.0)}; call(G.hash_268, undefined, t151783, uint32_t(3)); }); (num(t151785) * G.TAU8_1155); }); double v_65467 = ((std::sqrt(num(({ const Value t151786[] = {Value(({ double t151787 = (num(get(p_65464, NM(495), SITE(91797))) * 31.0); (t151787 + e_65465); })), get(T6_65427, NM(127), SITE(91798)), Value(3.0)}; call(G.hash_268, undefined, t151786, uint32_t(3)); }))) * 0.85) * num(m3_65432));
Value x_65468 = add(get(p_65464, NM(7), SITE(91799)), Value((std::cos(u_65466) * v_65467))); double y_65469 = (({ Value t151788 = get(p_65464, NM(8), SITE(91800)); (num(t151788) - (1.95 * num(m3_65432))); }) + ((std::sin(u_65466) * v_65467) * 1.2));
if ((r4_65462 < 2.2)) {
(void)({ const Value t151789 = c2_65428; ({ const Value t151790[] = {Value((num(x_65468) - (r4_65462 / 2.0))), Value((y_65469 - (r4_65462 / 2.0))), Value(r4_65462), Value(r4_65462)}; invoke(t151789, NM(120), SITE(91801), t151790, uint32_t(4)); }); });
} else {
{
(void)({ const Value t151791 = c2_65428; ({ const Value t151792[] = {add(x_65468, Value((r4_65462 * 0.55))), Value(y_65469)}; invoke(t151791, NM(326), SITE(91802), t151792, uint32_t(2)); }); });
(void)({ const Value t151793 = c2_65428; ({ const Value t151794[] = {x_65468, Value(y_65469), Value((r4_65462 * 0.55)), Value(0.0), Value(G.TAU8_1155)}; invoke(t151793, NM(275), SITE(91803), t151794, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t151801 = ({ const Value t151795[] = {({ const Value t151796[] = {({ const Value t151797 = K2_65425; ({ const Value t151798[] = {get(T6_65427, NM(493), SITE(91804)), ({ const Value t151799 = L5_65431; ({ const Value t151800[] = {col_65461}; invoke(t151799, NM(193), SITE(91805), t151800, uint32_t(1)); }); })}; invoke(t151797, NM(372), SITE(91806), t151798, uint32_t(2)); }); }), get(L5_65431, NM(104), SITE(91807)), Value((0.35 * num(get(L5_65431, NM(65), SITE(91808)))))}; call(mixc18_65430, undefined, t151796, uint32_t(3)); }), Value(al_65463)}; call(css12_65429, undefined, t151795, uint32_t(2)); }); set(c2_65428, NM(27), t151801, SITE(91809)); t151801; });
(void)({ const Value t151802 = c2_65428; invoke(t151802, NM(204), SITE(91810), nullptr, uint32_t(0)); });
return undefined;
}
// hall 46205
Value w10069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65584 = c[0]; Value r4_65585 = c[1]; Value s2_65586 = c[2]; 
(void)({ const Value t152078 = P15_65584; ({ const Value t152079[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t152081 = G.BRICKS_1395; element(t152081, double(i32((num(({ const Value t152080[] = {Value(2.0)}; call(r4_65585, undefined, t152080, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t152078, NM(476), SITE(91991), t152079, uint32_t(5)); }); });
(void)({ const Value t152082 = P15_65584; ({ const Value t152083[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_65586, made(SHAPE(510), {Value(1.0), Value(0.4)})}; invoke(t152082, NM(569), SITE(91992), t152083, uint32_t(10)); }); });
(void)({ const Value t152084 = P15_65584; ({ const Value t152085[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t152084, NM(476), SITE(91993), t152085, uint32_t(5)); }); });
if (less(({ const Value t152086[] = {Value(3.0)}; call(r4_65585, undefined, t152086, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t152087 = P15_65584; ({ const Value t152088[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_65584, NM(302), SITE(91994))))))}; invoke(t152087, NM(210), SITE(91995), t152088, uint32_t(3)); }); });
(void)({ const Value t152089 = P15_65584; ({ const Value t152090[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t152089, NM(349), SITE(91996), t152090, uint32_t(4)); }); });
(void)({ const Value t152091 = P15_65584; ({ const Value t152092[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t152091, NM(210), SITE(91997), t152092, uint32_t(3)); }); });
}
} else {
(void)({ const Value t152093 = P15_65584; ({ const Value t152094[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t152093, NM(570), SITE(91998), t152094, uint32_t(6)); }); });
}
return undefined;
}
// canoes 47580
Value w10180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66044 = c[0]; Value q2_66045 = c[1]; Value T6_66046 = c[2]; 
Value P15_66047 = f477(K2_66044, T6_66046, undefined);
{ double e_66048 = 0.0;
for (; (e_66048 < 4.0); (e_66048 = (e_66048 + 1.0))) {
{
double b_66049 = (0.5 + (e_66048 * 0.55));
(void)({ const Value t153052 = P15_66047; ({ const Value t153053[] = {listed({listed({Value((-3.6)), Value((b_66049 + 0.15))}), listed({Value((-3.0)), Value(b_66049)}), listed({Value(2.8), Value(b_66049)}), listed({Value(3.4), Value((b_66049 + 0.15))}), listed({Value(2.8), Value((b_66049 + 0.34))}), listed({Value((-3.0)), Value((b_66049 + 0.34))})}), ({ Value t153054 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t153054, e_66048); })}; invoke(t153052, NM(562), SITE(92649), t153053, uint32_t(2)); }); });
}
} }
(void)({ const Value t153055 = P15_66047; ({ const Value t153056[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_66047, NM(190), SITE(92650)), Value(1.3)}; invoke(t153055, NM(210), SITE(92651), t153056, uint32_t(3)); }); });
if (truthy(({ const Value t153059 = ({ const Value t153057[] = {K2_66044}; call(G.out_1443, undefined, t153057, uint32_t(1)); }); !truthy(t153059) ? t153059 : ({ const Value t153058[] = {K2_66044}; call(G.warm3_1444, undefined, t153058, uint32_t(1)); }); }))) {
{ double e_66050 = 0.0;
for (; (e_66050 < 3.0); (e_66050 = (e_66050 + 1.0))) {
(void)({ const Value t153061 = K2_66044; ({ const Value t153062[] = {({ Value t153063 = add(get(q2_66045, NM(103), SITE(92652)), Value(4.6)); add(t153063, Value((e_66050 * 1.3))); }), get(q2_66045, NM(493), SITE(92653)), ({ Obj* t153064 = object(5); copyInto(t153064, ({ const Value t153065 = K2_66044; ({ const Value t153066[] = {({ Value t153067 = get(q2_66045, NM(495), SITE(92654)); add(t153067, Value(e_66050)); })}; invoke(t153065, NM(631), SITE(92655), t153066, uint32_t(1)); }); })); t153064->put(NM(460), TX(11767)); t153064->put(NM(84), TX(1389)); t153064->put(NM(370), Value((truthy(double(i32(e_66050) & i32(1.0))) ? (-1.0) : 1.0))); t153064->put(NM(152), Value(((e_66050 == 2.0) ? 0.7 : 1.0))); Value{t153064}; })}; invoke(t153061, NM(505), SITE(92656), t153062, uint32_t(3)); }); });
} }
}
return undefined;
}
// disc 47641
Value w10186(const Call& c) { (void)c;   const Value P15_66081 = c.fn->held_()[0];  Value a2_66084 = c[0]; Value b_66085 = c[1]; Value r4_66086 = c[2]; Value k_66087 = c[3]; Value s2_66088 = c[4]; 
return ({ const Value t153155 = P15_66081; ({ const Value t153156[] = {a2_66084, Value(((num(b_66085) * 0.25) + 0.5)), r4_66086, k_66087, s2_66088}; invoke(t153155, NM(349), SITE(92697), t153156, uint32_t(5)); }); });
}
// area2 48515
Value w10241(const Call& c) { (void)c;     Value t_66377 = c[0]; 
return Value(({ double t153953 = ((num(t_66377) * num(t_66377)) * num(t_66377)); (t153953 * (1.0 - (num(t_66377) / 2.0))); }));
}
// snowAt 49210
Value w10248(const Call& c) { (void)c;     Value land2_66387 = c[0]; Value day17_66388 = c[1]; 
return (truthy(get(land2_66387, NM(561), SITE(93198))) ? ({ const Value t153961 = land2_66387; ({ const Value t153962[] = {day17_66388}; invoke(t153961, NM(561), SITE(93197), t153962, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_66388) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// function 49774
Value w10291(const Call& c) { (void)c;     const Value t154137 = listOf(c[0]); Value x_66534 = element(t154137, 0.0); Value y_66535 = element(t154137, 1.0); Value z_66536 = element(t154137, 2.0); Value floor9_66537 = element(t154137, 3.0); Value foot8_66538 = element(t154137, 4.0); Value i_66539 = c[1]; 
return made(SHAPE(1605), {f185(made(SHAPE(1603), {listed({x_66534, add(y_66535, Value(9.0))}), Value((truthy(double(i32(num(i_66539)) & i32(1.0))) ? (-2.0) : (-7.0))), Value((truthy(double(i32(num(i_66539)) & i32(1.0))) ? 6.0 : 0.0)), listed({add(x_66534, Value(27.0)), add(y_66535, Value(24.0)), Value((truthy(double(i32(num(i_66539)) & i32(1.0))) ? 12.0 : 8.0))}), listed({foot8_66538, floor9_66537, Value(11.0)}), Value(0.5), Value(3.5)})), null, z_66536});
}
// badge 51478
Value w10407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66931 = c[0]; 
(void)({ const Value t155153 = global(NM(50), SITE(94172)); ({ const Value t155154[] = {o_66931, ({ const Value t155155[] = {get(get(self, NM(790), SITE(94173)), NM(790), SITE(94174)), ({ const Value t155156[] = {get(get(self, NM(790), SITE(94175)), NM(4), SITE(94176)), get(o_66931, NM(103), SITE(94177))}; call(G.policeAt_1650, undefined, t155156, uint32_t(2)); })}; call(G.cop_1674, undefined, t155155, uint32_t(2)); })}; invoke(t155153, NM(55), SITE(94178), t155154, uint32_t(2)); }); });
return undefined;
}
// gate 51692
Value w10442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67053 = c[0]; Value v_67054 = c[1]; Value hit3_67055 = c[2]; Value t_67056 = c[3]; 
Value T6_67057 = get(self, NM(790), SITE(94520));
if (truthy(({ const bool t155483 = !truthy(hit3_67055); t155483 ? Value(t155483) : get(self, NM(1245), SITE(94521)); }))) {
return Value(true);
}
double half6_67058 = (num(({ Value t155484 = get(hit3_67055, NM(85), SITE(94522)); add(t155484, get(T6_67057, NM(85), SITE(94523))); })) / 2.0);
if (truthy(({ const bool t155486 = ({ Value t155485 = get(T6_67057, NM(1224), SITE(94524)); less(t155485, get(T6_67057, NM(296), SITE(94525)), 1); }); !t155486 ? Value(t155486) : get(get(T6_67057, NM(4), SITE(94526)), NM(81), SITE(94527)); }))) {
{
Value c2_67060 = ({ const Value t155487 = get(T6_67057, NM(474), SITE(94528)); ({ const Value t155488[] = {add(s2_67053, Value(70.0))}; invoke(t155487, NM(81), SITE(94529), t155488, uint32_t(1)); }); });
if (truthy(({ const Value t155490 = ({ const Value t155489 = get(c2_67060, NM(687), SITE(94530)); truthy(t155489) ? t155489 : get(c2_67060, NM(720), SITE(94531)); }); truthy(t155490) ? t155490 : Value(less(get(c2_67060, NM(747), SITE(94532)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_67059 = add(({ const Value t155491 = self; ({ const Value t155492[] = {Value(((num(get(hit3_67055, NM(103), SITE(94533))) - num(s2_67053)) - half6_67058)), Value(half6_67058), Value((num(v_67054) - num(get(hit3_67055, NM(296), SITE(94534)))))}; invoke(t155491, NM(394), SITE(94535), t155492, uint32_t(3)); }); }), Value(1.0));
for (Walk t155493(get(T6_67057, NM(117), SITE(94536))); t155493.next();) { Value o_67061 = t155493.now();
if (((less(get(o_67061, NM(370), SITE(94537)), Value(0.0), 0) && !truthy(get(o_67061, NM(780), SITE(94538)))) && less(get(o_67061, NM(296), SITE(94539)), Value(3.0), 1))) {
{
double d_67062 = (num(get(o_67061, NM(103), SITE(94540))) - num(s2_67053));
if (((d_67062 < 0.0) || less(Value(d_67062), add(Value(G.FAR_1677), v_67054), 1))) {
continue;
}
double tm_67063 = ({ double t155495 = (d_67062 - (num(({ Value t155494 = get(o_67061, NM(85), SITE(94541)); add(t155494, get(T6_67057, NM(85), SITE(94542))); })) / 2.0)); (t155495 / num(add(v_67054, get(o_67061, NM(296), SITE(94543))))); });
if ((less(Value(tm_67063), need3_67059, 0) && (tm_67063 > (-0.2)))) {
{
if ((({ Value t155497 = get(T6_67057, NM(502), SITE(94544)); (num(t155497) - num(({ const Value t155496 = get(self, NM(1567), SITE(94545)); truthy(t155496) ? t155496 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t155498 = get(self, NM(1972), SITE(94546)); const Value t155500 = get(t155498, NM(1069), SITE(94547)); const double t155501 = (num(t155500) + 1.0); set(t155498, NM(1069), Value(t155501), SITE(94548)); t155501; });
}
(void)({ const Value t155502 = get(T6_67057, NM(502), SITE(94549)); set(self, NM(1567), t155502, SITE(94550)); t155502; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// room 52289
Value w10489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67314 = c[0]; 
Value T6_67315 = get(self, NM(790), SITE(95287)); Value q2_67316 = get(T6_67315, NM(732), SITE(95288)); double w_67317 = (num(({ const Value t156159[] = {T6_67315}; call(G.halfOf_1700, undefined, t156159, uint32_t(1)); })) - 0.02); double x_67318 = (-(({ double t156160 = G.LANE3_1692; (t156160 * (num(get(q2_67316, NM(126), SITE(95289))) - 1.0)); }) + 1.9));
double l0_67319 = (((-(num(({ const Value t156161 = T6_67315; ({ const Value t156162[] = {q2_67316}; invoke(t156161, NM(2992), SITE(95290), t156162, uint32_t(1)); }); })) - 30.0)) + w_67317) + 0.12); double h0_67320 = Jmin(0.72, ({ double t156165 = ((30.0 - num(({ const Value t156163 = T6_67315; ({ const Value t156164[] = {q2_67316}; invoke(t156163, NM(2991), SITE(95291), t156164, uint32_t(1)); }); }))) - w_67317); (t156165 + (truthy(get(T6_67315, NM(3008), SITE(95292))) ? 0.0 : 0.5)); }));
if ((less(get(T6_67315, NM(143), SITE(95293)), Value((-0.4)), 0) && !truthy(get(T6_67315, NM(3008), SITE(95294))))) {
(void)(h0_67320 = ({ double t156168 = h0_67320; Jmax(t156168, ((-2.4) * num(({ const Value t156166 = T6_67315; ({ const Value t156167[] = {get(T6_67315, NM(103), SITE(95295)), get(T6_67315, NM(296), SITE(95296))}; invoke(t156166, NM(640), SITE(95297), t156167, uint32_t(2)); }); })))); }));
}
if (truthy(({ const Value t156169 = get(get(T6_67315, NM(1512), SITE(95298)), NM(3009), SITE(95299)); !truthy(t156169) ? t156169 : Value(!equal(get(get(T6_67315, NM(1512), SITE(95300)), NM(152), SITE(95301)), null)); }))) {
(void)(l0_67319 = ({ double t156172 = l0_67319; Jmin(t156172, ((-num(({ double t156171 = ({ double t156170 = G.LANE3_1692; (t156170 * num(get(get(T6_67315, NM(1512), SITE(95302)), NM(776), SITE(95303)))); }); add(Value(t156171), get(q2_67316, NM(1422), SITE(95304))); }))) - 0.1)); }));
}
if (less(get(q2_67316, NM(763), SITE(95305)), Value(0.02), 1)) {
{
if (({ Value t156173 = get(T6_67315, NM(143), SITE(95306)); less(t156173, Value((num(get(q2_67316, NM(126), SITE(95307))) - 0.5)), 0); })) {
(void)(l0_67319 = Jmax(l0_67319, ((x_67318 + w_67317) + 0.1)));
} else {
(void)(h0_67320 = Jmin(h0_67320, ((x_67318 - w_67317) - 0.1)));
}
}
}
Box* lo_67321 = box(Value(l0_67319)); Box* hi_67322 = box(Value(h0_67320));
Value me_67323 = ({ const Value t156174[] = {T6_67315}; call(G.mine2_1689, undefined, t156174, uint32_t(1)); });
for (Walk t156175(get(T6_67315, NM(117), SITE(95308))); t156175.next();) { Value o_67324 = t156175.now();
{
if (truthy(({ const Value t156181 = get(o_67324, NM(780), SITE(95309)); truthy(t156181) ? t156181 : Value(({ double t156180 = std::fabs(({ Value t156176 = get(o_67324, NM(103), SITE(95310)); (num(t156176) - num(get(T6_67315, NM(103), SITE(95311)))); })); (t156180 > ({ double t156179 = (12.0 + (num(get(o_67324, NM(85), SITE(95312))) / 2.0)); (t156179 + (std::fabs(({ Value t156178 = get(T6_67315, NM(296), SITE(95313)); (num(t156178) - ({ Value t156177 = get(o_67324, NM(296), SITE(95314)); (num(t156177) * num(get(o_67324, NM(370), SITE(95315)))); })); })) * num(t_67314))); })); })); }))) {
continue;
}
double u_67325 = ({ Value t156183 = get(T6_67315, NM(296), SITE(95316)); (num(t156183) - ({ Value t156182 = get(o_67324, NM(296), SITE(95317)); (num(t156182) * num(get(o_67324, NM(370), SITE(95318)))); })); });
(void)({ const Value t156184 = f896(T6_67315, o_67324, G.B2_1696); ({ const Value t156185[] = {Value(function(w10490, "", 2, {me_67323, Value(u_67325), t_67314, o_67324, Value(reinterpret_cast<uint64_t>(lo_67321), 0), Value(w_67317), Value(reinterpret_cast<uint64_t>(hi_67322), 0), self}, 2))}; invoke(t156184, NM(21), SITE(95319), t156185, uint32_t(1)); }); });
}
}
if (({ Value t156186 = lo_67321->v; less(t156186, hi_67322->v, 1); })) {
(void)(lo_67321->v = (hi_67322->v = ({ const Value t156187[] = {Value((num(({ Value t156188 = lo_67321->v; add(t156188, hi_67322->v); })) / 2.0)), Value(l0_67319), Value(h0_67320)}; call(G.clamp4_264, undefined, t156187, uint32_t(3)); })));
}
return listed({lo_67321->v, hi_67322->v});
}
// y 52875
Value w10550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67683 = c[0]; Value t156941 = c[1]; if (t156941.undef()) t156941 = get(get(self, NM(790), SITE(96010)), NM(732), SITE(96011)); Value q2_67684 = t156941; 
return Value(({ Value t156943 = ({ const Value t156942[] = {q2_67684, out10_67683}; call(G.oursAt_297, undefined, t156942, uint32_t(2)); }); (num(t156943) / G.LANE_288); }));
}
// near 53069
Value w10563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67761 = c[0]; 
return Value(({ Value t157169 = add(({ Value t157168 = ({ const Value t157166[] = {o_67761}; call(G.halfOf_1700, undefined, t157166, uint32_t(1)); }); add(t157168, ({ const Value t157167[] = {get(self, NM(790), SITE(96254))}; call(G.halfOf_1700, undefined, t157167, uint32_t(1)); })); }), Value(0.2)); (num(t157169) / G.LANE_288); }));
}
// sees 53675
Value w10602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68056 = c[0]; Value dir_68057 = c[1]; Value far8_68058 = c[2]; 
Value m3_68059 = far8_68058;
{ double x_68060 = 0.0;
for (; ({ double t158127 = x_68060; (t158127 < Jmin(num(m3_68059), 260.0)); }); (void)(x_68060 = (x_68060 + 20.0))) {
{
Value p_68061 = ({ const Value t158128 = get(get(self, NM(790), SITE(97256)), NM(474), SITE(97257)); ({ const Value t158129[] = {add(s2_68056, Value((num(dir_68057) * x_68060)))}; invoke(t158128, NM(81), SITE(97258), t158129, uint32_t(1)); }); });
if (truthy(get(p_68061, NM(720), SITE(97259)))) {
return Value(x_68060);
}
if (less(get(p_68061, NM(747), SITE(97260)), Value((1.0 / 760.0)), 1)) {
(void)(m3_68059 = Value(({ Value t158131 = m3_68059; Jmin(num(t158131), ({ double t158130 = x_68060; (t158130 + (6.3 / std::sqrt(num(get(p_68061, NM(747), SITE(97261)))))); })); })));
} else {
if (truthy(get(p_68061, NM(687), SITE(97262)))) {
(void)(m3_68059 = Value(({ Value t158132 = m3_68059; Jmin(num(t158132), (x_68060 + 150.0)); })));
}
}
}
} }
return m3_68059;
}
// may 53686
Value w10603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68062 = c[0]; Value c2_68063 = c[1]; Value gap3_68064 = c[2]; Value push_68065 = c[3]; Value top3_68066 = c[4]; 
Value T6_68067 = get(self, NM(790), SITE(97263)); Value dir_68068 = get(o_68062, NM(370), SITE(97264)); Value e_68069 = ({ const Value t158133 = self; ({ const Value t158134[] = {c2_68063, dir_68068}; invoke(t158133, NM(1286), SITE(97265), t158134, uint32_t(2)); }); }); double up6_68070 = Jmin((num(top3_68066) - num(get(c2_68063, NM(296), SITE(97266)))), 8.0);
if (((up6_68070 < 1.5) || less(push_68065, Value(0.25), 0))) {
return Value(false);
}
double D11_68071 = (({ double t158137 = (({ Value t158135 = get(e_68069, NM(103), SITE(97267)); (num(t158135) - num(get(o_68062, NM(103), SITE(97268)))); }) * num(dir_68068)); (t158137 + (num(({ Value t158136 = get(e_68069, NM(85), SITE(97269)); add(t158136, get(o_68062, NM(85), SITE(97270))); })) / 2.0)); }) + 3.0); Value u0_68072 = ({ const Value t158138[] = {Value(({ Value t158139 = get(o_68062, NM(296), SITE(97271)); (num(t158139) - num(get(c2_68063, NM(296), SITE(97272)))); })), Value(0.0), Value(up6_68070)}; call(G.clamp4_264, undefined, t158138, uint32_t(3)); }); double t1_68073 = ((up6_68070 - num(u0_68072)) / num(push_68065)); double x12_68074 = ((num(add(Value(up6_68070), u0_68072)) / 2.0) * t1_68073); double t_68075 = ((x12_68074 > D11_68071) ? ((std::sqrt(({ double t158140 = (num(u0_68072) * num(u0_68072)); (t158140 + ((2.0 * num(push_68065)) * D11_68071)); })) - num(u0_68072)) / num(push_68065)) : (t1_68073 + ((D11_68071 - x12_68074) / up6_68070))); double way4_68076 = ((num(get(c2_68063, NM(296), SITE(97273))) * t_68075) + D11_68071); double from4_68077 = ((Jmax(0.0, (num(gap3_68064) - 9.0)) / Jmax(1.0, up6_68070)) - 0.5);
Value L5_68078 = ({ const Value t158141 = get(T6_68067, NM(474), SITE(97274)); ({ const Value t158142[] = {({ Value t158143 = get(o_68062, NM(103), SITE(97275)); add(t158143, Value((num(dir_68068) * (way4_68076 + 40.0)))); })}; invoke(t158141, NM(81), SITE(97276), t158142, uint32_t(1)); }); }); double meet2_68079 = ({ double t158145 = ((num(({ const Value t158144 = get(L5_68078, NM(733), SITE(97277)); truthy(t158144) ? t158144 : Value(90.0); })) / 3.6) * 1.05); Jmin(t158145, (less(get(L5_68078, NM(747), SITE(97279)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L5_68078, NM(747), SITE(97278))))) : 99.0)); });
if (less(Value((way4_68076 + (meet2_68079 * (t_68075 + 0.8)))), ({ const Value t158146 = self; ({ const Value t158147[] = {get(o_68062, NM(103), SITE(97280)), dir_68068, ((less(dir_68068, Value(0.0), 1) && !equal(o_68062, T6_68067)) ? Value(Jmax(60.0, ({ Value t158149 = get(T6_68067, NM(57), SITE(97281)); (num(t158149) - ({ Value t158148 = get(o_68062, NM(103), SITE(97282)); (num(t158148) - num(get(T6_68067, NM(103), SITE(97283)))); })); }))) : get(T6_68067, NM(57), SITE(97284)))}; invoke(t158146, NM(2416), SITE(97285), t158147, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t158150(get(T6_68067, NM(2985), SITE(97286))); t158150.next();) { Value h4_68080 = t158150.now();
if (truthy(({ const Value t158155 = ({ const Value t158152 = (less(dir_68068, Value(0.0), 1) ? get(h4_68080, NM(491), SITE(97287)) : get(h4_68080, NM(1719), SITE(97288))); !truthy(t158152) ? t158152 : Value(((({ Value t158151 = get(h4_68080, NM(103), SITE(97289)); (num(t158151) - num(get(o_68062, NM(103), SITE(97290)))); }) * num(dir_68068)) > (-5.0))); }); !truthy(t158155) ? t158155 : Value((({ double t158154 = (({ Value t158153 = get(h4_68080, NM(103), SITE(97291)); (num(t158153) - num(get(o_68062, NM(103), SITE(97292)))); }) * num(dir_68068)); (t158154 - num(get(h4_68080, NM(295), SITE(97293)))); }) < (way4_68076 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t158156(get(T6_68067, NM(117), SITE(97294))); t158156.next();) { Value q2_68081 = t158156.now();
{
if (truthy(({ const bool t158159 = (equal(q2_68081, o_68062) || equal(q2_68081, c2_68063)); t158159 ? Value(t158159) : ({ const Value t158158 = get(q2_68081, NM(780), SITE(97295)); !truthy(t158158) ? t158158 : Value((std::fabs(({ Value t158157 = get(q2_68081, NM(103), SITE(97296)); (num(t158157) - num(get(o_68062, NM(103), SITE(97297)))); })) > (way4_68076 + 30.0))); }); }))) {
continue;
}
double d_68082 = (({ Value t158160 = get(q2_68081, NM(103), SITE(97298)); (num(t158160) - num(get(o_68062, NM(103), SITE(97299)))); }) * num(dir_68068)); double half6_68083 = (num(({ Value t158161 = get(q2_68081, NM(85), SITE(97300)); add(t158161, get(o_68062, NM(85), SITE(97301))); })) / 2.0);
if (!equal(get(q2_68081, NM(370), SITE(97302)), dir_68068)) {
{
if (truthy(({ const bool t158163 = (d_68082 < (-half6_68083)); t158163 ? Value(t158163) : ({ const Value t158162[] = {q2_68081}; call(G.slow_1721, undefined, t158162, uint32_t(1)); }); }))) {
continue;
}
double tm_68084 = ((d_68082 - half6_68083) / Jmax(1.0, num(({ Value t158165 = ({ Value t158164 = get(o_68062, NM(296), SITE(97303)); add(t158164, Value((num(u0_68072) / 2.0))); }); add(t158165, get(q2_68081, NM(296), SITE(97304))); }))));
if (((tm_68084 > from4_68077) && (((d_68082 - half6_68083) - 4.0) < (way4_68076 + ((Jmax(3.0, num(get(q2_68081, NM(296), SITE(97305)))) * 1.1) * (t_68075 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t158166[] = {q2_68081}; call(G.slow_1721, undefined, t158166, uint32_t(1)); }))) {
{
if (((d_68082 > ((({ Value t158167 = get(e_68069, NM(103), SITE(97306)); (num(t158167) - num(get(o_68062, NM(103), SITE(97307)))); }) * num(dir_68068)) + 1.0)) && ((d_68082 - half6_68083) < ((way4_68076 + 12.0) + (({ Value t158168 = get(e_68069, NM(296), SITE(97308)); (num(t158168) - num(get(q2_68081, NM(296), SITE(97309)))); }) * t_68075))))) {
return Value(false);
}
}
} else {
if (((d_68082 > 0.0) && less(({ const Value t158169 = self; ({ const Value t158170[] = {q2_68081}; invoke(t158169, NM(81), SITE(97310), t158170, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t158171 = get(q2_68081, NM(103), SITE(97311)); (num(t158171) - num(get(e_68069, NM(103), SITE(97312)))); }) * num(dir_68068)) > (-2.0)) && ({ double t158177 = ({ double t158176 = ({ double t158174 = (({ Value t158172 = get(q2_68081, NM(103), SITE(97313)); (num(t158172) - num(get(e_68069, NM(103), SITE(97314)))); }) * num(dir_68068)); (t158174 - (num(({ Value t158173 = get(q2_68081, NM(85), SITE(97315)); add(t158173, get(e_68069, NM(85), SITE(97316))); })) / 2.0)); }); (t158176 + (({ Value t158175 = get(q2_68081, NM(296), SITE(97317)); (num(t158175) - num(get(e_68069, NM(296), SITE(97318)))); }) * t_68075)); }); less(Value(t158177), add(get(o_68062, NM(85), SITE(97319)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_68082 <= 0.0) && ((less(get(q2_68081, NM(776), SITE(97320)), Value(0.0), 1) || less(({ const Value t158178 = self; ({ const Value t158179[] = {q2_68081}; invoke(t158178, NM(81), SITE(97321), t158179, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t158180 = self; ({ const Value t158181[] = {o_68062}; invoke(t158180, NM(81), SITE(97322), t158181, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_68082) - half6_68083) < (6.0 + (Jmax(0.0, ({ Value t158182 = get(q2_68081, NM(296), SITE(97323)); (num(t158182) - num(get(o_68062, NM(296), SITE(97324)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_68062, T6_68067) && !equal(get(T6_68067, NM(3024), SITE(97325)), null))) {
{
double d_68085 = (({ Value t158183 = get(T6_68067, NM(103), SITE(97326)); (num(t158183) - num(get(o_68062, NM(103), SITE(97327)))); }) * num(dir_68068)); double half6_68086 = (num(({ Value t158184 = get(T6_68067, NM(85), SITE(97328)); add(t158184, get(o_68062, NM(85), SITE(97329))); })) / 2.0); double v_68087 = (num(get(T6_68067, NM(296), SITE(97330))) * num(dir_68068));
if (less(dir_68068, Value(0.0), 0)) {
{
if (((d_68085 > (-half6_68086)) && (((d_68085 - half6_68086) - 4.0) < (way4_68076 + ((Jmax(3.0, num(get(T6_68067, NM(296), SITE(97331)))) * 1.1) * (t_68075 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_68085 > 0.0) ? Value(((({ Value t158185 = get(T6_68067, NM(103), SITE(97332)); (num(t158185) - num(get(e_68069, NM(103), SITE(97333)))); }) > (-2.0)) && ({ double t158190 = ({ double t158189 = ({ double t158188 = ({ Value t158186 = get(T6_68067, NM(103), SITE(97334)); (num(t158186) - num(get(e_68069, NM(103), SITE(97335)))); }); (t158188 - (num(({ Value t158187 = get(T6_68067, NM(85), SITE(97336)); add(t158187, get(e_68069, NM(85), SITE(97337))); })) / 2.0)); }); (t158189 + ((v_68087 - num(get(e_68069, NM(296), SITE(97338)))) * t_68075)); }); less(Value(t158190), add(get(o_68062, NM(85), SITE(97339)), Value(7.0)), 0); }))) : ({ const Value t158196 = ({ const Value t158195 = ({ const Value t158194 = ({ const bool t158191 = less(get(T6_68067, NM(143), SITE(97340)), Value(0.15), 1); t158191 ? Value(t158191) : get(self, NM(425), SITE(97341)); }); truthy(t158194) ? t158194 : Value(less(({ const Value t158192 = self; ({ const Value t158193[] = {o_68062}; invoke(t158192, NM(81), SITE(97342), t158193, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t158195) ? t158195 : Value((((-d_68085) - half6_68086) < (6.0 + (Jmax(0.0, (v_68087 - num(get(o_68062, NM(296), SITE(97343))))) * 4.0)))); }); truthy(t158196) ? t158196 : Value((less(Value(v_68087), add(get(o_68062, NM(296), SITE(97344)), Value(3.0)), 1) && ((((-d_68085) - half6_68086) / (v_68087 - num(get(o_68062, NM(296), SITE(97345))))) < t_68075))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// gas 54040
Value w10629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68223 = c[0]; Value a2_68224 = c[1]; Value gap3_68225 = c[2]; Value A3_68226 = c[3]; Value was_68227 = c[4]; 
(void)(a2_68224 = ({ const Value t158704 = self; ({ const Value t158705[] = {o_68223, a2_68224, gap3_68225, A3_68226, was_68227}; invoke(t158704, NM(3067), SITE(97881), t158705, uint32_t(5)); }); }));
if (!truthy(({ const bool t158706 = less(get(o_68223, NM(2986), SITE(97882)), Value(1.0), 1); t158706 ? Value(t158706) : get(o_68223, NM(3066), SITE(97883)); }))) {
return a2_68224;
}
Value g_68228 = ({ const Value t158707 = self; ({ const Value t158708[] = {o_68223}; invoke(t158707, NM(166), SITE(97884), t158708, uint32_t(1)); }); });
if ((!less(get(o_68223, NM(2986), SITE(97885)), Value(1.0), 1) && less(get(o_68223, NM(296), SITE(97886)), Value(3.0), 0))) {
{
if (less(g_68228, Value(15.0), 1)) {
return ({ const Value t158709 = self; ({ const Value t158710[] = {o_68223, a2_68224, A3_68226, was_68227}; invoke(t158709, NM(894), SITE(97887), t158710, uint32_t(4)); }); });
}
if ((((less(get(o_68223, NM(296), SITE(97888)), Value(0.1), 0) && less(g_68228, Value((equal(was_68227, Value(2.0)) ? Jmin(3.0, num(add(Value(0.5), ({ const Value t158711 = self; ({ const Value t158712[] = {o_68223, get(o_68223, NM(81), SITE(97889))}; invoke(t158711, NM(617), SITE(97890), t158712, uint32_t(2)); }); })))) : 0.3)), 0)) && less(get(A3_68226, NM(158), SITE(97891)), Value(1.2), 1)) && ({ Value t158714 = ({ const Value t158713 = get(o_68223, NM(3064), SITE(97892)); truthy(t158713) ? t158713 : Value(0.0); }); less(t158714, Value((G.BACK_1728 - 0.1)), 0); }))) {
{
(void)({ const double t158715 = 2.0; set(o_68223, NM(3068), Value(t158715), SITE(97893)); t158715; });
return Value(0.0);
}
}
double b_68229 = ({ Value t158716 = a2_68224; Jmin(num(t158716), (less(g_68228, Value((-0.6)), 1) ? ((Jmin(2.0, (0.7 + Jmax(0.0, num(g_68228)))) - num(get(o_68223, NM(296), SITE(97894)))) * 1.5) : (less(get(o_68223, NM(296), SITE(97895)), Value(0.1), 1) ? (-5.0) : 0.0))); });
return (less(g_68228, Value(1.5), 1) ? ({ const Value t158717 = self; ({ const Value t158718[] = {o_68223, Value(b_68229), A3_68226, was_68227}; invoke(t158717, NM(894), SITE(97896), t158718, uint32_t(4)); }); }) : Value(b_68229));
}
}
return ((less(g_68228, Value(60.0), 0) && ({ double t158724 = ({ double t158723 = (({ Value t158722 = get(o_68223, NM(296), SITE(97899)); (num(t158722) * num(get(o_68223, NM(296), SITE(97900)))); }) / 5.0); (t158723 + (num(get(o_68223, NM(296), SITE(97901))) * 0.3)); }); (t158724 > (num(g_68228) - 0.5)); })) ? Value(({ Value t158721 = a2_68224; Jmin(num(t158721), (-num(({ const Value t158719[] = {Value(((({ Value t158720 = get(o_68223, NM(296), SITE(97897)); (num(t158720) * num(get(o_68223, NM(296), SITE(97898)))); }) / 2.0) / Jmax(0.3, num(g_68228)))), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t158719, uint32_t(3)); })))); })) : a2_68224);
}
// near15 54550
Value w10683(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_68438 = c.fn->held_()[0];  Value x_68452 = c[0]; Value at19_68453 = c[1]; Value wide4_68454 = c[2]; 
return Value(((!equal(x_68452, o_68438) && !truthy(get(x_68452, NM(780), SITE(98557)))) && ({ double t159364 = std::fabs(({ Value t159363 = ({ const Value t159359 = get(self, NM(4), SITE(98558)); ({ const Value t159360[] = {get(x_68452, NM(103), SITE(98559)), get(x_68452, NM(81), SITE(98560)), get(x_68452, NM(370), SITE(98561))}; invoke(t159359, NM(493), SITE(98562), t159360, uint32_t(3)); }); }); (num(t159363) - num(({ const Value t159361 = get(self, NM(4), SITE(98563)); ({ const Value t159362[] = {get(o_68438, NM(103), SITE(98564)), at19_68453, get(o_68438, NM(370), SITE(98565))}; invoke(t159361, NM(493), SITE(98566), t159362, uint32_t(3)); }); }))); })); (t159364 < (num(wide4_68454) * 3.7)); })));
}
// things3 55507
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value more8_68808 = c[0]; 
for (Keys t160805(more8_68808); t160805.next();) { Value k_68809 = t160805.now();
if (!truthy(element(G.LIFE_1771, k_68809))) {
(void)({ Value t160809 = G.LIFE_1771; ({ const Value t160808 = (G.DOM2_1769 ? made(SHAPE(1673), {(truthy(get(element(more8_68808, k_68809), NM(129), SITE(100488))) ? ({ const Value t160806[] = {get(element(more8_68808, k_68809), NM(129), SITE(100487))}; call(G.P4_1768, undefined, t160806, uint32_t(1)); }) : null), (truthy(get(element(more8_68808, k_68809), NM(117), SITE(100490))) ? ({ const Value t160807[] = {get(element(more8_68808, k_68809), NM(117), SITE(100489))}; call(G.P4_1768, undefined, t160807, uint32_t(1)); }) : null)}) : element(more8_68808, k_68809)); put(t160809, k_68809, t160808); t160808; }); });
}
}
return undefined;
}
// function 56138
Value w10772(const Call& c) { (void)c;      
return Value(1.8);
}
// kneel 56603
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value t_69480 = c[0]; 
return made(SHAPE(1704), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t162031[] = {Value((num(t_69480) * 6.0))}; call(G.sin3_1842, undefined, t162031, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t162032[] = {Value((num(t_69480) * 6.0))}; call(G.cos2_1843, undefined, t162032, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// shake 56703
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value t_69547 = c[0]; 
return made(SHAPE(714), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t162145[] = {Value((num(t_69547) * 9.0))}; call(G.sin3_1842, undefined, t162145, uint32_t(1)); })))))}), G.E_1856, Value(0.05)});
}
// pushup 56719
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value t_69560 = c[0]; 
double u_69561 = (0.5 + (0.5 * num(({ const Value t162162[] = {Value((num(t_69560) * 3.4))}; call(G.sin3_1842, undefined, t162162, uint32_t(1)); }))));
return made(SHAPE(1704), {({ const Value t162163[] = {Value(0.22), Value(0.36), Value(u_69561)}; call(G.mix6_1851, undefined, t162163, uint32_t(3)); }), ({ const Value t162164[] = {Value(1.5), Value(1.32), Value(u_69561)}; call(G.mix6_1851, undefined, t162164, uint32_t(3)); }), listed({Value(0.04), ({ const Value t162165[] = {Value((-0.2)), Value((-0.45)), Value(u_69561)}; call(G.mix6_1851, undefined, t162165, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t162166[] = {Value((-0.2)), Value((-0.45)), Value(u_69561)}; call(G.mix6_1851, undefined, t162166, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// railOff 60785
Value w11052(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69889 = c[0]; Value side8_69890 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t162711[] = {q2_69889, side8_69890}; call(G.paved_1979, undefined, t162711, uint32_t(2)); })))));
}
// inLane 61139
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value du_70139 = c[0]; Value yaw_70140 = c[1]; 
return Value((less(({ const Value t163232[] = {du_70139}; call(G.abs5_1992, undefined, t163232, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t163233[] = {yaw_70140}; call(G.abs5_1992, undefined, t163233, uint32_t(1)); }), Value(0.06), 0)));
}
// opens 61212
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value x_70154 = c[0]; Value len3_70155 = c[1]; Value mid6_70156 = c[2]; Value things21_70157 = c[3]; 
return Value(!truthy(get(({ Value t163260 = made(SHAPE(1746), {x_70154, get(G.YARD_2000, NM(1502), SITE(101646)), Value(0.0), len3_70155, Value(0.0), Value(1.8)}); Value t163261 = get(G.YARD_2000, NM(1074), SITE(101647)); f1165(t163260, t163261, mid6_70156, ({ Arr* t163257 = array(2); spread(t163257, things21_70157); t163257->push(made(SHAPE(1745), {({ const Value t163258[] = {add(({ Value t163259 = add(x_70154, Value((num(len3_70155) / 2.0))); add(t163259, Value(G.KEEP6_2002)); }), Value(2.25)), get(G.YARD_2000, NM(1502), SITE(101648)), Value(4.5), Value(1.8)}; call(G.box8_2016, undefined, t163258, uint32_t(4)); })})); Value{t163257}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(1070), SITE(101649))));
}
// coat 61340
Value w11137(const Call& c) { Globals& G = *now_; (void)c;     Value id_70220 = c[0]; 
return made(SHAPE(1748), {({ const Value t163410[] = {({ const Value t163411 = G.KIDS_2037; ({ const Value t163412[] = {G.TOPS_2035}; invoke(t163411, NM(358), SITE(101794), t163412, uint32_t(1)); }); }), id_70220, Value(8120.0)}; call(G.q_2040, undefined, t163410, uint32_t(3)); }), ({ const Value t163413[] = {G.BOOTS_2038, id_70220, Value(8121.0)}; call(G.q_2040, undefined, t163413, uint32_t(3)); }), ({ const Value t163414[] = {G.PACKS_2039, id_70220, Value(8122.0)}; call(G.q_2040, undefined, t163414, uint32_t(3)); }), (less(({ const Value t163415[] = {id_70220, Value(8123.0)}; call(G.hash_268, undefined, t163415, uint32_t(2)); }), Value(0.5), 0) ? TX(1085) : Value(0.0))});
}
// hash2 61353
Value w11144(const Call& c) { (void)c;     Value l_70233 = restArgs(c, 0); 
double h4_70234 = 2166136261.0;
for (Walk t163445(l_70233); t163445.next();) { Value v_70235 = t163445.now();
{
(void)(h4_70234 = ({ double t163446 = h4_70234; double(i32(t163446) ^ i32((double(i32((num(v_70235) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_70234 = Jimul(({ double t163447 = h4_70234; double(i32(t163447) ^ i32(double(u32(h4_70234) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_70234 = ({ double t163448 = h4_70234; double(i32(t163448) ^ i32(double(u32(h4_70234) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_70234) >> (u32(0.0) & 31)) / 4294967296.0));
}
// scare 61517
Value w11165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_70293 = c[0]; 
(void)({ const Value t163651 = secs2_70293; set(self, NM(3118), t163651, SITE(102026)); t163651; });
return undefined;
}
// flat4 62688
Value w11228(const Call& c) { (void)c;     Value h4_70629 = c[0]; Value th2_70630 = c[1]; Value t164738 = c[2]; if (t164738.undef()) t164738 = Value(17.0); Value w_70631 = t164738; Value t164739 = c[3]; if (t164739.undef()) t164739 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_70632 = t164739; 
return Value(function(w11229, "", 5, {w_70631, th2_70630, q2_70632}, 2));
}
// park 62905
Value w11253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_70726 = get(self, NM(495), SITE(102888)); Value land2_70727 = get(get(get(self, NM(4), SITE(102889)), NM(104), SITE(102890)), NM(827), SITE(102891)); Value R6_70728 = ({ const Value t165145 = ({ Value t165144 = G.PARKED_2097; element(t165144, get(get(get(self, NM(4), SITE(102892)), NM(104), SITE(102893)), NM(80), SITE(102894))); }); truthy(t165145) ? t165145 : get(G.PARKED_2097, NM(799), SITE(102895)); }); Value c2_70729 = get(land2_70727, NM(193), SITE(102896));
(void)({ const Value t165147 = self; Value t165146 = get(t165147, NM(219), SITE(102897)); if (!truthy(t165146)) { t165146 = made(SHAPE(478), {Value(0.0)}); set(t165147, NM(219), t165146, SITE(102898)); } t165146; });
for (Walk t165148(listed({listed({element(R6_70728, 0.0), Value(23.0), Value(0.8)}), listed({element(R6_70728, 1.0), Value((-26.0)), Value(0.55)})})); t165148.next();) { const Value t165149 = listOf(t165148.now()); Value l_70730 = element(t165149, 0.0); Value at19_70731 = element(t165149, 1.0); Value odds_70732 = element(t165149, 2.0);
{
if (less(({ const Value t165150 = self; invoke(t165150, NM(61), SITE(102899), nullptr, uint32_t(0)); }), odds_70732, 1)) {
continue;
}
Value k_70733 = element(l_70730, double(i32(({ Value t165152 = ({ const Value t165151 = self; invoke(t165151, NM(61), SITE(102900), nullptr, uint32_t(0)); }); (num(t165152) * num(lengthOf(l_70730, SITE(102901)))); })) | i32(0.0))); Value rear2_70734 = (equal(k_70733, TX(176)) ? ({ Value t165155 = G.HAULS2_2098; element(t165155, double(i32(({ Value t165154 = ({ const Value t165153 = self; invoke(t165153, NM(61), SITE(102902), nullptr, uint32_t(0)); }); (num(t165154) * num(lengthOf(G.HAULS2_2098, SITE(102903)))); })) | i32(0.0))); }) : TX(2)); Value len3_70735 = get(f852(k_70733, rear2_70734), NM(85), SITE(102904)); Value g_70736 = made(SHAPE(1758), {TX(394), get(G.YARD_2000, NM(790), SITE(102905)), Value(0.0), Value((-2.0)), k_70733, rear2_70734, Value(1.0), len3_70735, ({ Value t165156 = add(get(i_70726, NM(103), SITE(102906)), at19_70731); add(t165156, Value((less(at19_70731, Value(0.0), 1) ? ((num(len3_70735) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_70729, double(i32(({ Value t165158 = ({ const Value t165157 = self; invoke(t165157, NM(61), SITE(102907), nullptr, uint32_t(0)); }); (num(t165158) * num(lengthOf(c2_70729, SITE(102908)))); })) | i32(0.0))), TX(2610), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165159 = self; invoke(t165159, NM(61), SITE(102909), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t165160 = get(g_70736, NM(1123), SITE(102910)); set(g_70736, NM(103), t165160, SITE(102911)); t165160; });
Value L5_70737 = (equal(Value(kindOf(get(land2_70727, NM(1560), SITE(102915)))), TX(543)) ? ({ const Value t165161 = land2_70727; ({ const Value t165162[] = {k_70733, get(self, NM(219), SITE(102912))}; invoke(t165161, NM(1560), SITE(102913), t165162, uint32_t(2)); }); }) : ({ Value t165164; t165164 = ({ const Value t165165 = get(land2_70727, NM(1560), SITE(102914)); if (t165165.none()) goto L165163; element(t165165, k_70733); }); L165163: t165164; }));
if (truthy(({ const Value t165168 = L5_70737; !truthy(t165168) ? t165168 : Value(({ Value t165167 = ({ const Value t165166 = self; invoke(t165166, NM(61), SITE(102916), nullptr, uint32_t(0)); }); less(t165167, element(L5_70737, 1.0), 0); })); }))) {
(void)({ const Value t165171 = element(({ const Value t165169[] = {element(L5_70737, 0.0), ({ const Value t165170 = self; invoke(t165170, NM(61), SITE(102917), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165169, uint32_t(2)); }), 0.0); set(g_70736, NM(818), t165171, SITE(102918)); t165171; });
}
(void)({ const Value t165172 = get(self, NM(117), SITE(102919)); ({ const Value t165173[] = {g_70736}; invoke(t165172, NM(2), SITE(102920), t165173, uint32_t(1)); }); });
}
}
return undefined;
}
// function 63601
Value w11305(const Call& c) { (void)c;   const Value S44_70951 = c.fn->held_()[0]; const Value v_70957 = c.fn->held_()[1];  Value c2_70967 = c[0]; 
return ({ const Value t165946 = Value(function(w11306, "", 0, {S44_70951, c2_70967, v_70957}, 0)); call(t165946, undefined, nullptr, uint32_t(0)); });
}
// function 63678
static Sleeper g11315(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_70987 = c.fn->held_()[0]; Value S44_70988 = c[0]; 
Value a2_70989 = ({ const Value t166117 = S44_70988; ({ const Value t166118[] = {({ Obj* t166119 = object(2); copyInto(t166119, ({ const Value t166120 = S44_70988; ({ const Value t166121[] = {({ const Value t166122 = get(o_70987, NM(425), SITE(103836)); truthy(t166122) ? t166122 : TX(1119); })}; invoke(t166120, NM(425), SITE(103837), t166121, uint32_t(1)); }); })); copyInto(t166119, get(o_70987, NM(256), SITE(103838))); Value{t166119}; }), TX(13)}; invoke(t166117, NM(1129), SITE(103839), t166118, uint32_t(2)); }); });
(void)({ const Value t166123 = get(o_70987, NM(84), SITE(103840)); set(a2_70989, NM(84), t166123, SITE(103841)); t166123; });
bool st6_70990 = !equal(get(o_70987, NM(801), SITE(103842)), Value(false));
(void)(co_await Each{({ const Value t166124 = a2_70989; ({ const Value t166125[] = {get(S44_70988, NM(7), SITE(103843)), get(S44_70988, NM(493), SITE(103844))}; invoke(t166124, NM(1127), SITE(103845), t166125, uint32_t(2)); }); })});
Value t_70991 = ({ const bool t166128 = st6_70990; !t166128 ? Value(t166128) : ({ const Value t166126 = S44_70988; ({ const Value t166127[] = {TX(1497), get(S44_70988, NM(7), SITE(103846)), add(get(S44_70988, NM(493), SITE(103847)), Value(0.05))}; invoke(t166126, NM(411), SITE(103848), t166127, uint32_t(3)); }); }); }); Value h4_70992 = ({ const Value t166129 = S44_70988; ({ const Value t166130[] = {({ const Value t166131 = get(o_70987, NM(476), SITE(103849)); truthy(t166131) ? t166131 : TX(88); }), add(get(S44_70988, NM(7), SITE(103850)), Value(0.8)), Value((num(get(S44_70988, NM(493), SITE(103851))) - 0.08)), made(SHAPE(1766), {Value(0.0)})}; invoke(t166129, NM(411), SITE(103852), t166130, uint32_t(4)); }); });
(void)({ const double t166132 = 1.0; set(a2_70989, NM(370), Value(t166132), SITE(103853)); t166132; });
(void)({ const Value t166134 = ({ const Value t166133 = get(o_70987, NM(361), SITE(103854)); set(a2_70989, NM(361), t166133, SITE(103855)); t166133; }); set(a2_70989, NM(723), t166134, SITE(103856)); t166134; });
Value off3_70993 = ({ const Value t166135 = S44_70988; ({ const Value t166136[] = {get(o_70987, NM(1113), SITE(103857)), a2_70989, ({ const Value t166137 = get(o_70987, NM(1114), SITE(103858)); truthy(t166137) ? t166137 : Value((-12.0)); })}; invoke(t166135, NM(1144), SITE(103859), t166136, uint32_t(3)); }); }); Value more8_70994 = Value(array()); Value T6_70995 = ({ const Value t166138 = S44_70988; ({ const Value t166139[] = {({ const Value t166140 = get(o_70987, NM(123), SITE(103860)); truthy(t166140) ? t166140 : Value(45.0); }), ({ const Value t166141 = get(o_70987, NM(428), SITE(103861)); truthy(t166141) ? t166141 : Value(95.0); })}; invoke(t166138, NM(126), SITE(103862), t166139, uint32_t(2)); }); }); Value t0_70996 = get(S44_70988, NM(174), SITE(103863));
double n3_70997 = 0.0;
while (less(Value((num(get(S44_70988, NM(174), SITE(103864))) - num(t0_70996))), T6_70995, 0)) {
{
(void)(co_await Each{({ const Value t166142 = S44_70988; ({ const Value t166143[] = {({ const Value t166144 = S44_70988; ({ const Value t166145[] = {Value(3.0), Value(9.0)}; invoke(t166144, NM(126), SITE(103865), t166145, uint32_t(2)); }); })}; invoke(t166142, NM(1069), SITE(103866), t166143, uint32_t(1)); }); })});
if (truthy(({ const bool t166150 = less(lengthOf(({ const Value t166146 = more8_70994; ({ const Value t166147[] = {Value(function(w11316, "", 1, {}, 2))}; invoke(t166146, NM(70), SITE(103867), t166147, uint32_t(1)); }); }), SITE(103868)), Value(3.0), 0); !t166150 ? Value(t166150) : ({ const Value t166148 = S44_70988; ({ const Value t166149[] = {Value(0.75)}; invoke(t166148, NM(124), SITE(103869), t166149, uint32_t(1)); }); }); }))) {
{
double i_70999 = (n3_70997 = (n3_70997 + 1.0));
(void)({ const Value t166151 = more8_70994; ({ const Value t166152[] = {({ const Value t166153 = S44_70988; ({ const Value t166154[] = {({ const Value t166155 = Value(function(w11317, "", 0, {S44_70988, Value(i_70999), o_70987, h4_70992}, 0)); call(t166155, undefined, nullptr, uint32_t(0)); })}; invoke(t166153, NM(453), SITE(103870), t166154, uint32_t(1)); }); })}; invoke(t166151, NM(2), SITE(103871), t166152, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_70993, undefined, nullptr, uint32_t(0));
(void)({ const double t166156 = 0.0; set(a2_70989, NM(723), Value(t166156), SITE(103872)); t166156; });
(void)({ const Value t166157 = TX(500); set(a2_70989, NM(361), t166157, SITE(103873)); t166157; });
if (truthy(({ const Value t166158 = more8_70994; ({ const Value t166159[] = {Value(function(w11318, "", 1, {}, 2))}; invoke(t166158, NM(73), SITE(103874), t166159, uint32_t(1)); }); }))) {
(void)({ const Value t166160 = S44_70988; ({ const Value t166161[] = {TX(1419), Value((-16.0)), a2_70989}; invoke(t166160, NM(1113), SITE(103875), t166161, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166162 = a2_70989; ({ const Value t166163[] = {TX(1364), Value(2.4)}; invoke(t166162, NM(1131), SITE(103876), t166163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166164 = S44_70988; ({ const Value t166165[] = {Value(function(w11319, "", 0, {more8_70994}, 2)), Value(45.0)}; invoke(t166164, NM(1142), SITE(103877), t166165, uint32_t(2)); }); })});
(void)({ const bool t166166 = true; set(h4_70992, NM(1135), Value(t166166), SITE(103878)); t166166; });
if (truthy(t_70991)) {
(void)({ const bool t166167 = true; set(t_70991, NM(1135), Value(t166167), SITE(103879)); t166167; });
}
(void)(co_await Each{({ const Value t166168 = a2_70989; ({ const Value t166169[] = {TX(1234), Value(1.4)}; invoke(t166168, NM(1131), SITE(103880), t166169, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166170 = a2_70989; invoke(t166170, NM(143), SITE(103881), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bark 67381
Value w11360(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71103 = c[0]; Value d_71104 = c[1]; Value t166584 = c[2]; if (t166584.undef()) t166584 = Value((-16.0)); Value dB_71105 = t166584; 
return ({ const Value t166585 = S44_71103; ({ const Value t166586[] = {(truthy(({ const Value t166589 = G.SMALL3_2153; ({ const Value t166590[] = {get(d_71104, NM(1152), SITE(104179))}; invoke(t166589, NM(84), SITE(104180), t166590, uint32_t(1)); }); })) ? TX(11916) : ({ const Value t166587 = S44_71103; ({ const Value t166588[] = {TX(11917), TX(4684), TX(11918)}; invoke(t166587, NM(1128), SITE(104178), t166588, uint32_t(3)); }); })), dB_71105, d_71104}; invoke(t166585, NM(1113), SITE(104181), t166586, uint32_t(3)); }); });
}
// function 68261
static Sleeper g11404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71238 = c[0]; 
Value a2_71239 = ({ const Value t167631 = S44_71238; ({ const Value t167632[] = {TX(1131)}; invoke(t167631, NM(1129), SITE(104931), t167632, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167633 = a2_71239; ({ const Value t167634[] = {get(S44_71238, NM(7), SITE(104932)), get(S44_71238, NM(493), SITE(104933))}; invoke(t167633, NM(1127), SITE(104934), t167634, uint32_t(2)); }); })});
(void)({ const Value t167635 = S44_71238; ({ const Value t167636[] = {TX(1405), Value((-24.0)), a2_71239}; invoke(t167635, NM(1113), SITE(104935), t167636, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167637 = a2_71239; ({ const Value t167638[] = {TX(1138), Value(2.2)}; invoke(t167637, NM(1131), SITE(104936), t167638, uint32_t(2)); }); })});
if (truthy(({ const Value t167639 = S44_71238; ({ const Value t167640[] = {Value(0.35)}; invoke(t167639, NM(124), SITE(104937), t167640, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167641 = a2_71239; ({ const Value t167642[] = {TX(1209), Value(2.0)}; invoke(t167641, NM(1131), SITE(104938), t167642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167643 = a2_71239; ({ const Value t167644[] = {TX(1601), Value(1.6)}; invoke(t167643, NM(1131), SITE(104939), t167644, uint32_t(2)); }); })});
(void)({ const Value t167645 = S44_71238; ({ const Value t167646[] = {TX(1438), Value((-16.0)), a2_71239}; invoke(t167645, NM(1113), SITE(104940), t167646, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167647 = a2_71239; ({ const Value t167648[] = {TX(1212), Value(1.6)}; invoke(t167647, NM(1131), SITE(104941), t167648, uint32_t(2)); }); })});
(void)({ const Value t167649 = S44_71238; ({ const Value t167650[] = {TX(1438), Value((-16.0)), a2_71239}; invoke(t167649, NM(1113), SITE(104942), t167650, uint32_t(3)); }); });
}
}
(void)({ const Value t167651 = S44_71238; ({ const Value t167652[] = {TX(1508), Value((-18.0)), a2_71239, Value(0.4)}; invoke(t167651, NM(1113), SITE(104943), t167652, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167653 = a2_71239; ({ const Value t167654[] = {TX(1234), Value(1.8)}; invoke(t167653, NM(1131), SITE(104944), t167654, uint32_t(2)); }); })});
(void)({ const Value t167655 = S44_71238; ({ const Value t167656[] = {TX(1230), Value((-24.0)), a2_71239, Value(0.6)}; invoke(t167655, NM(1113), SITE(104945), t167656, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167657 = a2_71239; ({ const Value t167658[] = {TX(1121), ({ const Value t167659 = S44_71238; ({ const Value t167660[] = {Value(5.0), Value(10.0)}; invoke(t167659, NM(126), SITE(104946), t167660, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t167657, NM(1131), SITE(104947), t167658, uint32_t(3)); }); })});
if (truthy(({ const Value t167661 = S44_71238; ({ const Value t167662[] = {Value(0.15)}; invoke(t167661, NM(124), SITE(104948), t167662, uint32_t(1)); }); }))) {
(void)({ const Value t167663 = S44_71238; ({ const Value t167664[] = {TX(1391), Value((-22.0)), a2_71239}; invoke(t167663, NM(1113), SITE(104949), t167664, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167665 = a2_71239; invoke(t167665, NM(143), SITE(104950), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68449
Value w11426(const Call& c) { (void)c;   const Value q2_71293 = c.fn->held_()[0]; const Value S44_71284 = c.fn->held_()[1];   
return ({ const Value t168060 = ({ const Value t168059 = ({ const Value t168057 = q2_71293; ({ const Value t168058[] = {Value(function(w11427, "", 1, {}, 2))}; invoke(t168057, NM(597), SITE(105220), t168058, uint32_t(1)); }); }); truthy(t168059) ? t168059 : get(get(S44_71284, NM(219), SITE(105221)), NM(1012), SITE(105222)); }); truthy(t168060) ? t168060 : Value(less(get(get(S44_71284, NM(219), SITE(105223)), NM(1153), SITE(105224)), Value(0.6), 1)); });
}
// follow 69953
Value w11533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71626 = c[0]; Value dt_71627 = c[1]; 
Value o_71628 = get(a2_71626, NM(1163), SITE(106295)); Value L5_71629 = get(self, NM(1083), SITE(106296));
if (truthy(get(o_71628, NM(1135), SITE(106297)))) {
{
(void)({ const bool t169413 = true; set(a2_71626, NM(1135), Value(t169413), SITE(106298)); t169413; });
return undefined;
}
}
(void)({ const Value t169414 = get(o_71628, NM(1158), SITE(106299)); set(a2_71626, NM(1158), t169414, SITE(106300)); t169414; });
(void)({ const Value t169415 = get(o_71628, NM(664), SITE(106301)); set(a2_71626, NM(664), t169415, SITE(106302)); t169415; });
if (truthy(get(o_71628, NM(1158), SITE(106303)))) {
{
(void)({ const Value t169416 = get(o_71628, NM(7), SITE(106304)); set(a2_71626, NM(7), t169416, SITE(106305)); t169416; });
(void)({ const Value t169417 = get(o_71628, NM(493), SITE(106306)); set(a2_71626, NM(493), t169417, SITE(106307)); t169417; });
return undefined;
}
}
if (truthy(get(a2_71626, NM(1132), SITE(106308)))) {
return undefined;
}
if (less(get(a2_71626, NM(2958), SITE(106309)), Value(0.0), 1)) {
{
(void)({ const Value t169418 = a2_71626; const Value t169420 = get(t169418, NM(2958), SITE(106310)); const double t169421 = (num(t169420) - num(dt_71627)); set(t169418, NM(2958), Value(t169421), SITE(106311)); t169421; });
return undefined;
}
}
const Value t169423 = listOf(({ const Value t169422 = f1891(a2_71626); truthy(t169422) ? t169422 : listed({Value(0.3), Value(0.1)}); })); Value w_71630 = element(t169423, 0.0); Value h4_71631 = element(t169423, 1.0); double far8_71632 = ({ double t169428 = Jsign(num(({ const Value t169424 = get(a2_71626, NM(1145), SITE(106312)); truthy(t169424) ? t169424 : Value(1.0); }))); (t169428 * num(({ const Value t169425[] = {({ const Value t169426[] = {({ const Value t169427 = get(a2_71626, NM(1145), SITE(106313)); truthy(t169427) ? t169427 : Value(1.0); })}; call(G.abs8_2190, undefined, t169426, uint32_t(1)); }), add(w_71630, Value(0.32))}; call(G.max9_2189, undefined, t169425, uint32_t(2)); }))); });
Value X_71633 = ({ Value t169429 = get(o_71628, NM(7), SITE(106314)); add(t169429, Value((num((truthy(get(a2_71626, NM(1164), SITE(106317))) ? Value((-num(get(o_71628, NM(370), SITE(106315))))) : get(o_71628, NM(370), SITE(106316)))) * far8_71632))); }); Value Z7_71634 = ({ const Value t169430[] = {({ const Value t169431[] = {Value(9.9), get(o_71628, NM(493), SITE(106318))}; call(G.min9_2188, undefined, t169431, uint32_t(2)); }), Value(((num(get(o_71628, NM(493), SITE(106319))) - 0.24) - num(h4_71631)))}; call(G.max9_2189, undefined, t169430, uint32_t(2)); });

if (truthy(({ const bool t169433 = (!truthy(get(L5_71629, NM(687), SITE(106320))) && !truthy(get(o_71628, NM(664), SITE(106321)))); !t169433 ? Value(t169433) : ({ Value t169432 = X_71633; f11534(t169432, Z7_71634, L5_71629, a2_71626, w_71630, h4_71631); }); }))) {
{
for (Walk t169434(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t169436 = X_71633; (num(t169436) - num(get(o_71628, NM(7), SITE(106322)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t169437 = X_71633; (num(t169437) - num(get(o_71628, NM(7), SITE(106323)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t169434.next();) { const Value t169435 = listOf(t169434.now()); Value u_71642 = element(t169435, 0.0); Value v_71643 = element(t169435, 1.0);
if ((less(add(Z7_71634, v_71643), Value(9.7), 1) && !truthy(({ Value t169438 = add(X_71633, u_71642); f11534(t169438, add(Z7_71634, v_71643), L5_71629, a2_71626, w_71630, h4_71631); })))) {
{
(void)(X_71633 = add(X_71633, u_71642));
(void)(Z7_71634 = add(Z7_71634, v_71643));
break;
}
}
}
}
}
double d_71636 = ({ Value t169439 = X_71633; (num(t169439) - num(get(a2_71626, NM(7), SITE(106324)))); }); double dz_71637 = ({ Value t169440 = Z7_71634; (num(t169440) - num(get(a2_71626, NM(493), SITE(106325)))); }); Value D11_71638 = ({ const Value t169441[] = {Value(d_71636), Value(dz_71637)}; call(G.hypot5_2191, undefined, t169441, uint32_t(2)); });
Value D02_71639 = D11_71638;
if (((less(D11_71638, Value(1.3), 1) && !truthy(get(o_71628, NM(664), SITE(106326)))) && !truthy(get(L5_71629, NM(687), SITE(106327))))) {
{
Value W9_71644 = ({ const Value t169442 = L5_71629; ({ const Value t169443[] = {get(a2_71626, NM(7), SITE(106328)), get(a2_71626, NM(493), SITE(106329)), X_71633, Z7_71634, a2_71626}; invoke(t169442, NM(474), SITE(106330), t169443, uint32_t(5)); }); }); Value q2_71645 = ({ const Value t169448 = ({ const bool t169447 = less(({ const Value t169444[] = {Value(({ Value t169445 = element(element(W9_71644, 0.0), 0.0); (num(t169445) - num(get(a2_71626, NM(7), SITE(106331)))); })), Value(({ Value t169446 = element(element(W9_71644, 0.0), 1.0); (num(t169446) - num(get(a2_71626, NM(493), SITE(106332)))); }))}; call(G.hypot5_2191, undefined, t169444, uint32_t(2)); }), Value(0.15), 0); !t169447 ? Value(t169447) : element(W9_71644, 1.0); }); truthy(t169448) ? t169448 : element(W9_71644, 0.0); });
(void)(d_71636 = ({ Value t169449 = element(q2_71645, 0.0); (num(t169449) - num(get(a2_71626, NM(7), SITE(106333)))); }));
(void)(dz_71637 = ({ Value t169450 = element(q2_71645, 1.0); (num(t169450) - num(get(a2_71626, NM(493), SITE(106334)))); }));
(void)(D11_71638 = ({ const Value t169452 = ({ const Value t169451[] = {Value(d_71636), Value(dz_71637)}; call(G.hypot5_2191, undefined, t169451, uint32_t(2)); }); truthy(t169452) ? t169452 : Value(0.01); }));
}
}
if ((less(D11_71638, Value(0.12), 1) || (({ Value t169453 = get(o_71628, NM(496), SITE(106335)); !equal(t169453, ({ 0.0; undefined; })); }) && less(D11_71638, Value(0.02), 1)))) {
{
Value v_71646 = ({ const Value t169454[] = {Value((num(D02_71639) * 2.2)), Value(0.5), Value((truthy(get(o_71628, NM(617), SITE(106336))) ? 4.4 : 2.0))}; call(G.clamp7_2194, undefined, t169454, uint32_t(3)); }); Value q2_71647 = ({ const Value t169455[] = {D11_71638, Value((num(v_71646) * num(dt_71627)))}; call(G.min9_2188, undefined, t169455, uint32_t(2)); }); Value to2_71648 = (truthy(({ const Value t169465 = ({ const Value t169464 = get(L5_71629, NM(687), SITE(106341)); truthy(t169464) ? t169464 : get(o_71628, NM(664), SITE(106342)); }); truthy(t169465) ? t169465 : Value(less(D02_71639, Value(9.0), 1)); })) ? listed({Value(({ double t169456 = d_71636; (t169456 / num(D11_71638)); })), Value(({ double t169457 = dz_71637; (t169457 / num(D11_71638)); }))}) : ({ const Value t169463 = ({ const Value t169458[] = {L5_71629, a2_71626, ({ Value t169459 = get(a2_71626, NM(7), SITE(106337)); add(t169459, Value(d_71636)); }), ({ Value t169460 = get(a2_71626, NM(493), SITE(106338)); add(t169460, Value(dz_71637)); }), made(SHAPE(119), {v_71646}), made(SHAPE(1773), {Value((less(get(a2_71626, NM(656), SITE(106339)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_7520, undefined, t169458, uint32_t(6)); }); truthy(t169463) ? t169463 : ((less(D02_71639, Value(2.6), 1) && less(get(a2_71626, NM(656), SITE(106340)), Value(9.0), 1)) ? listed({Value(({ double t169461 = d_71636; (t169461 / num(D11_71638)); })), Value(({ double t169462 = dz_71637; (t169462 / num(D11_71638)); }))}) : null); }));
(void)({ const Value t169470 = (truthy(to2_71648) ? ({ const Value t169466[] = {Value(0.0), Value(({ Value t169468 = ({ const Value t169467 = get(a2_71626, NM(656), SITE(106343)); truthy(t169467) ? t169467 : Value(0.0); }); (num(t169468) - (num(dt_71627) * 0.5)); }))}; call(G.max9_2189, undefined, t169466, uint32_t(2)); }) : add(({ const Value t169469 = get(a2_71626, NM(656), SITE(106344)); truthy(t169469) ? t169469 : Value(0.0); }), dt_71627)); set(a2_71626, NM(656), t169470, SITE(106345)); t169470; });
Value x12_71649 = (truthy(to2_71648) ? ({ Value t169472 = get(a2_71626, NM(7), SITE(106346)); add(t169472, Value(({ Value t169471 = element(to2_71648, 0.0); (num(t169471) * num(add(q2_71647, Value(0.1)))); }))); }) : Value(0.0)); Value z1_71650 = (truthy(to2_71648) ? ({ Value t169474 = get(a2_71626, NM(493), SITE(106347)); add(t169474, Value(({ Value t169473 = element(to2_71648, 1.0); (num(t169473) * num(add(q2_71647, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t169490 = ({ const bool t169482 = !truthy(to2_71648); t169482 ? Value(t169482) : ({ const Value t169481 = ({ const Value t169478 = ({ const Value t169475 = get(L5_71629, NM(374), SITE(106348)); !truthy(t169475) ? t169475 : Value(!truthy(get(a2_71626, NM(664), SITE(106349)))); }); !truthy(t169478) ? t169478 : ({ const Value t169476 = L5_71629; ({ const Value t169477[] = {x12_71649, z1_71650}; invoke(t169476, NM(3145), SITE(106350), t169477, uint32_t(2)); }); }); }); !truthy(t169481) ? t169481 : Value(!truthy(({ const Value t169479 = L5_71629; ({ const Value t169480[] = {get(a2_71626, NM(7), SITE(106351)), get(a2_71626, NM(493), SITE(106352))}; invoke(t169479, NM(3145), SITE(106353), t169480, uint32_t(2)); }); }))); }); }); truthy(t169490) ? t169490 : ({ const bool t169489 = (!truthy(get(a2_71626, NM(664), SITE(106354))) && less(D02_71639, Value(5.0), 0)); !t169489 ? Value(t169489) : ({ const Value t169483 = L5_71629; ({ const Value t169484[] = {({ Value t169486 = get(a2_71626, NM(7), SITE(106355)); add(t169486, Value(({ Value t169485 = element(to2_71648, 0.0); (num(t169485) * num(add(q2_71647, Value(0.1)))); }))); }), ({ Value t169488 = get(a2_71626, NM(493), SITE(106356)); add(t169488, Value(({ Value t169487 = element(to2_71648, 1.0); (num(t169487) * num(add(q2_71647, Value(0.1)))); }))); }), get(a2_71626, NM(7), SITE(106357)), get(a2_71626, NM(493), SITE(106358))}; invoke(t169483, NM(1147), SITE(106359), t169484, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t169491 = a2_71626; invoke(t169491, NM(780), SITE(106360), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t169492 = a2_71626; const Value t169494 = get(t169492, NM(7), SITE(106361)); const Value t169495 = add(t169494, Value((num(element(to2_71648, 0.0)) * num(q2_71647)))); set(t169492, NM(7), t169495, SITE(106362)); t169495; });
(void)({ const Value t169496 = a2_71626; const Value t169498 = get(t169496, NM(493), SITE(106363)); const Value t169499 = add(t169498, Value((num(element(to2_71648, 1.0)) * num(q2_71647)))); set(t169496, NM(493), t169499, SITE(106364)); t169499; });
if ((less(({ const Value t169500[] = {Value(d_71636)}; call(G.abs8_2190, undefined, t169500, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t169501[] = {element(to2_71648, 0.0)}; call(G.abs8_2190, undefined, t169501, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t169502 = (less(element(to2_71648, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_71626, NM(370), Value(t169502), SITE(106365)); t169502; });
}
(void)({ const Value t169503 = listed({Value((num(element(to2_71648, 0.0)) * num(v_71646))), Value((num(element(to2_71648, 1.0)) * num(v_71646)))}); set(a2_71626, NM(1190), t169503, SITE(106366)); t169503; });
(void)({ const Value t169504 = a2_71626; ({ const Value t169505[] = {q2_71647, v_71646}; invoke(t169504, NM(1877), SITE(106367), t169505, uint32_t(2)); }); });
(void)({ const double t169506 = 0.0; set(a2_71626, NM(990), Value(t169506), SITE(106368)); t169506; });
}
} else {
{
(void)({ const Value t169507 = a2_71626; invoke(t169507, NM(780), SITE(106369), nullptr, uint32_t(0)); });
if (({ Value t169508 = get(o_71628, NM(496), SITE(106370)); !equal(t169508, ({ 0.0; undefined; })); })) {
(void)({ const Value t169509 = get(o_71628, NM(370), SITE(106371)); set(a2_71626, NM(370), t169509, SITE(106372)); t169509; });
}
}
}
return undefined;
}
// before 70212
Value w11564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_71736 = ({ const Value t169827 = self; ({ const Value t169828[] = {Value(0.0), G.CALM2_2205}; invoke(t169827, NM(1128), SITE(106729), t169828, uint32_t(2)); }); });
if (!truthy(p_71736)) {
return undefined;
}
Value S44_71737 = ({ const Value t169829 = self; ({ const Value t169830[] = {p_71736, get(p_71736, NM(1044), SITE(106730))}; invoke(t169829, NM(1103), SITE(106731), t169830, uint32_t(2)); }); }); double T6_71738 = (6.0 + (40.0 * num(({ const Value t169831 = self; invoke(t169831, NM(1383), SITE(106732), nullptr, uint32_t(0)); }))));
{ try {
{ double t_71739 = 0.0;
for (; truthy(({ const bool t169836 = (t_71739 < T6_71738); !t169836 ? Value(t169836) : ({ const Value t169834 = get(self, NM(3146), SITE(106733)); ({ const Value t169835[] = {S44_71737}; invoke(t169834, NM(443), SITE(106734), t169835, uint32_t(1)); }); }); })); (void)(t_71739 = (t_71739 + 0.1))) {
{
(void)({ const Value t169837 = self; const Value t169839 = get(t169837, NM(174), SITE(106735)); const Value t169840 = add(t169839, Value(0.1)); set(t169837, NM(174), t169840, SITE(106736)); t169840; });
if (!truthy(({ const Value t169841 = S44_71737; ({ const Value t169842[] = {Value(0.1)}; invoke(t169841, NM(681), SITE(106737), t169842, uint32_t(1)); }); }))) {
(void)({ const Value t169843 = self; ({ const Value t169844[] = {S44_71737}; invoke(t169843, NM(101), SITE(106738), t169844, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t169832) { (void)t169832; Value e_71740 = t169832.v;
(void)({ const Value t169845 = self; ({ const Value t169846[] = {S44_71737}; invoke(t169845, NM(101), SITE(106739), t169846, uint32_t(1)); }); });
if (truthy(get(self, NM(3147), SITE(106740)))) {
throw Thrown{({ const Value t169847 = global(NM(50), SITE(106741)); ({ const Value t169848[] = {e_71740, made(SHAPE(1794), {get(p_71736, NM(80), SITE(106742))})}; invoke(t169847, NM(55), SITE(106743), t169848, uint32_t(2)); }); })};
}
} }
(void)({ const double t169849 = 0.0; set(get(self, NM(143), SITE(106744)), NM(82), Value(t169849), SITE(106745)); t169849; });
return undefined;
}
// function 70279
Value w11585(const Call& c) { (void)c;   const Value like_71774 = c.fn->held_()[0];  Value a2_71790 = c[0]; Value b_71791 = c[1]; 
return Value(({ Value t169997 = ({ const Value t169995[] = {a2_71790}; call(like_71774, undefined, t169995, uint32_t(1)); }); (num(t169997) - num(({ const Value t169996[] = {b_71791}; call(like_71774, undefined, t169996, uint32_t(1)); }))); }));
}
// handcart 70840
Value w11687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72372 = c[0]; Value a2_72373 = c[1]; Value x_72374 = c[2]; Value y_72375 = c[3]; Value m3_72376 = c[4]; Value t_72377 = c[5]; Value line10_72378 = c[6]; 
Value P15_72379 = ({ const Value t170913[] = {K2_72372, a2_72373, x_72374, y_72375, m3_72376, line10_72378}; call(G.pen2_2212, undefined, t170913, uint32_t(6)); });
(void)({ const Value t170914 = P15_72379; ({ const Value t170915[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t170916[] = {TX(1158)}; call(t_72377, undefined, t170916, uint32_t(1)); }), Value(0.045)}; invoke(t170914, NM(49), SITE(107483), t170915, uint32_t(3)); }); });
(void)({ const Value t170917[] = {P15_72379, t_72377, Value((-0.08)), Value(0.12)}; call(G.wheel3_2213, undefined, t170917, uint32_t(4)); });
{ double i_72380 = 0.0;
for (; ({ double t170920 = i_72380; less(Value(t170920), ({ const Value t170919 = get(a2_72373, NM(126), SITE(107484)); truthy(t170919) ? t170919 : Value(3.0); }), 0); }); (i_72380 = (i_72380 + 1.0))) {
(void)({ const Value t170921 = P15_72379; ({ const Value t170922[] = {Value(((-0.08) + (i_72380 * 0.02))), Value((0.1 + (i_72380 * 0.31))), Value(0.4), Value(0.3), ({ const Value t170923[] = {({ Value t170924 = listed({TX(885), TX(486), TX(12003)}); element(t170924, Jmod(i_72380, 3.0)); })}; call(t_72377, undefined, t170923, uint32_t(1)); })}; invoke(t170921, NM(476), SITE(107485), t170922, uint32_t(5)); }); });
} }
return undefined;
}
// grill 70972
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72512 = c[0]; Value a2_72513 = c[1]; Value x_72514 = c[2]; Value y_72515 = c[3]; Value m3_72516 = c[4]; Value t_72517 = c[5]; Value line10_72518 = c[6]; 
Value P15_72519 = ({ const Value t171144[] = {K2_72512, a2_72513, x_72514, y_72515, m3_72516, line10_72518}; call(G.pen2_2212, undefined, t171144, uint32_t(6)); });
(void)({ const Value t171145 = P15_72519; ({ const Value t171146[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t171147[] = {TX(2322)}; call(t_72517, undefined, t171147, uint32_t(1)); })}; invoke(t171145, NM(49), SITE(107622), t171146, uint32_t(2)); }); });
(void)({ const Value t171148 = P15_72519; ({ const Value t171149[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t171150[] = {TX(2322)}; call(t_72517, undefined, t171150, uint32_t(1)); })}; invoke(t171148, NM(49), SITE(107623), t171149, uint32_t(2)); }); });
(void)({ const Value t171151 = P15_72519; ({ const Value t171152[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t171153[] = {TX(11933)}; call(t_72517, undefined, t171153, uint32_t(1)); })}; invoke(t171151, NM(581), SITE(107624), t171152, uint32_t(2)); }); });
{ double i_72520 = 0.0;
for (; (i_72520 < 4.0); (i_72520 = (i_72520 + 1.0))) {
(void)({ const Value t171155 = P15_72519; ({ const Value t171156[] = {Value(((-0.26) + (i_72520 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t171157[] = {TX(12008)}; call(t_72517, undefined, t171157, uint32_t(1)); }), Value(false)}; invoke(t171155, NM(476), SITE(107625), t171156, uint32_t(6)); }); });
} }
(void)({ const Value t171158 = G.THINGS_2215; ({ const Value t171159[] = {K2_72512, made(SHAPE(1810), {Value(0.9), Value(0.25), Value(1.0)}), x_72514, y_72515, m3_72516, t_72517}; invoke(t171158, NM(573), SITE(107626), t171159, uint32_t(6)); }); });
return undefined;
}
// tileRow 72690
Value w11841(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G8_2257)) {
(void)({ const Value t172164 = ({ Value t172163 = G.going_2261; if (!truthy(t172163)) { t172163 = call(G.tiles_7532, undefined, nullptr, uint32_t(0)); G.going_2261 = t172163; } t172163; }); invoke(t172164, NM(113), SITE(108493), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 73153
Value w11874(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73198 = c.fn->held_()[0]; const Value ph_73196 = c.fn->held_()[1]; const double d_73200 = num(c.fn->held_()[2]);  Value x_73204 = c[0]; Value y_73205 = c[1]; 
double a2_73206 = 0.0;
Value m3_73207 = ({ const Value t172713[] = {({ double t172714 = (num(x_73204) * 0.8); add(Value(t172714), element(element(l_73198, 0.0), 5.0)); }), Value(({ double t172715 = (num(y_73205) * 0.8); (t172715 + (num(ph_73196) * 0.012)); }))}; call(G.fb_2264, undefined, t172713, uint32_t(2)); }); Value m22_73208 = ({ const Value t172716[] = {Value((num(x_73204) * 1.9)), ({ double t172717 = (num(y_73205) * 1.9); add(Value(t172717), element(element(l_73198, 0.0), 5.0)); })}; call(G.fb_2264, undefined, t172716, uint32_t(2)); });
for (Walk t172718(l_73198); t172718.next();) { const Value t172719 = listOf(t172718.now()); Value hx7_73209 = element(t172719, 0.0); Value hy2_73210 = element(t172719, 1.0); Value L5_73211 = element(t172719, 2.0); Value drop4_73212 = element(t172719, 3.0); Value w_73213 = element(t172719, 4.0); Value s2_73214 = element(t172719, 5.0); Value k_73215 = element(t172719, 6.0);
{
double t_73216 = (((num(x_73204) - num(hx7_73209)) * d_73200) / num(L5_73211));
if (((t_73216 < (-0.16)) || (t_73216 > 1.05))) {
continue;
}
double p_73217 = Jmax(0.0, t_73216); double yc_73218 = ({ double t172720 = (num(hy2_73210) - ((num(drop4_73212) * (1.0 - std::exp(((-1.7) * p_73217)))) / 0.82)); (t172720 + ((t_73216 < 0.1) ? (((((0.5 * (0.1 - t_73216)) * (0.1 - t_73216)) * 8.0) * num(w_73213)) * 6.0) : 0.0)); }); double W_2_73219 = (num(w_73213) * ((1.0 - (0.1 * p_73217)) + ((0.9 * p_73217) * p_73217))); double v_73220 = (({ double t172721 = (num(y_73205) - yc_73218); (t172721 + (0.03 * num(m3_73207))); }) / W_2_73219);
if (((v_73220 < (-2.6)) || (v_73220 > 3.4))) {
continue;
}
Value th2_73221 = ({ const Value t172722[] = {add(Value((t_73216 * 0.13)), s2_73214), Value((({ double t172723 = ((v_73220 * 0.17) + (0.05 * num(m22_73208))); (t172723 + (num(s2_73214) * 0.713)); }) + 0.31))}; call(G.fb_2264, undefined, t172722, uint32_t(2)); }); double tuft4_73222 = std::exp((-Jpow(((t_73216 - 0.02) / 0.11), 2.0))); Value up6_73223 = ((v_73220 > 0.0) ? ({ const Value t172724[] = {Value(0.85), Value(0.3), Value(tuft4_73222)}; call(G.mix3_265, undefined, t172724, uint32_t(3)); }) : Value(1.5)); double e_73224 = ({ double t172728 = ({ double t172726 = std::exp((((-v_73220) * v_73220) * num(up6_73223))); (t172726 * num(({ const Value t172725[] = {Value(t_73216), Value((-0.16)), Value(0.03)}; call(G.ease_267, undefined, t172725, uint32_t(3)); }))); }); (t172728 * (1.0 - num(({ const Value t172727[] = {Value((t_73216 + (0.2 * num(m3_73207)))), Value(0.42), Value(1.02)}; call(G.ease_267, undefined, t172727, uint32_t(3)); })))); });
(void)(a2_73206 = ({ double t172732 = a2_73206; (t172732 + ({ double t172731 = (num(k_73215) * e_73224); (t172731 * num(({ const Value t172729[] = {Value(({ double t172730 = (0.4 + (1.25 * num(th2_73221))); (t172730 + ((1.1 * tuft4_73222) * num(add(Value(0.7), m22_73208)))); }))}; call(G.clamp4_264, undefined, t172729, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_2266 = Value((1.0 - std::exp(((-1.6) * a2_73206)))));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.2 * (1.0 - num(G.A_2266)))));
return undefined;
}
// eye 75092
Value w11975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(109712)), TX(12038)) ? ({ Value t174165 = ({ const Value t174163[] = {get(self, NM(1236), SITE(109710)), Value(G.EYE3_2365), Value((G.EYE3_2365 + 20.0))}; call(G.ease_267, undefined, t174163, uint32_t(3)); }); (num(t174165) * (1.0 - num(({ const Value t174164[] = {get(self, NM(1236), SITE(109711)), Value((G.EYE3_2365 + 170.0)), Value((G.EYE3_2365 + 185.0))}; call(G.ease_267, undefined, t174164, uint32_t(3)); })))); }) : 0.0));
}
// look 77168
Value w12138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74940 = c[0]; 
double m3_74941 = ({ Value t177238 = get(K2_74940, NM(116), SITE(112286)); (num(t177238) / num(add(Value(30.0), get(K2_74940, NM(587), SITE(112287))))); }); Value X_74942 = ({ Value t177243 = get(K2_74940, NM(103), SITE(112288)); add(t177243, Value((({ Value t177242 = ({ Value t177239 = get(get(K2_74940, NM(476), SITE(112289)), NM(7), SITE(112290)); add(t177239, Value((num(get(get(K2_74940, NM(476), SITE(112291)), NM(4), SITE(112292))) / 2.0))); }); (num(t177242) - num(({ const Value t177240 = K2_74940; ({ const Value t177241[] = {get(K2_74940, NM(103), SITE(112293)), Value(30.0)}; invoke(t177240, NM(592), SITE(112294), t177241, uint32_t(2)); }); }))); }) / m3_74941))); }); Value own9_74943 = ({ const Value t177244 = get(get(K2_74940, NM(268), SITE(112295)), NM(296), SITE(112296)); truthy(t177244) ? t177244 : Value(0.0); }); double d_74944 = ((({ Value t177246 = get(self, NM(3230), SITE(112299)); equal(t177246, ({ 0.0; undefined; })); }) || !less(get(self, NM(2637), SITE(112300)), Value(0.002), 1)) ? 0.0 : (({ double t177245 = (num(X_74942) - num(get(self, NM(3230), SITE(112297)))); (t177245 / num(get(self, NM(2637), SITE(112298)))); }) - num(own9_74943)));
(void)({ const Value t177247 = X_74942; set(self, NM(3230), t177247, SITE(112301)); t177247; });
(void)({ const Value t177252 = ((std::fabs(d_74944) > 25.0) ? Value(0.0) : ({ Value t177251 = ({ const Value t177248 = get(self, NM(1134), SITE(112302)); truthy(t177248) ? t177248 : Value(0.0); }); add(t177251, Value(({ double t177250 = (d_74944 - num(({ const Value t177249 = get(self, NM(1134), SITE(112303)); truthy(t177249) ? t177249 : Value(0.0); }))); (t177250 * Jmin(1.0, (num(get(self, NM(2637), SITE(112304))) * 10.0))); }))); })); set(self, NM(1134), t177252, SITE(112305)); t177252; });
return undefined;
}
// function 77650
Value w12175(const Call& c) { (void)c;   const Value q2_75404 = c.fn->held_()[0];  const Value t177936 = listOf(c[0]); Value u_75405 = element(t177936, 0.0); Value v_75406 = element(t177936, 1.0); 
return ({ const Value t177937 = q2_75404; ({ const Value t177938[] = {u_75405, v_75406}; invoke(t177937, NM(45), SITE(112856), t177938, uint32_t(2)); }); });
}
// function 78253
Value w12240(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75645 = c.fn->held_()[0]; const Value f3_75646 = c.fn->held_()[1]; const Value d_75647 = c.fn->held_()[2]; const Value w_75648 = c.fn->held_()[3];  Value p2_75658 = c[0]; 
return ({ const Value t178732[] = {p2_75658, s2_75645, f3_75646, d_75647, w_75648}; call(G.head3_2456, undefined, t178732, uint32_t(5)); });
}
// rng 78344
Value w12259(const Call& c) { (void)c;     Box* s2_75699 = box(c[0]); 
return Value(function(w12260, "", 0, {Value(reinterpret_cast<uint64_t>(s2_75699), 0)}, 2));
}
// rest 78345
Value w12261(const Call& c) { (void)c;      
return Value(0.0);
}
// function 78353
Value w12268(const Call& c) { (void)c;   const Value p_75704 = c.fn->held_()[0]; const Value r4_75706 = c.fn->held_()[1];  const Value t178869 = listOf(c[0]); Value x_75707 = element(t178869, 0.0); Value y_75708 = element(t178869, 1.0); Value n3_75709 = c[1]; 
return ({ const Value t178870 = p_75704; ({ const Value t178871[] = {x_75707, y_75708, Value(function(w12269, "", 1, {n3_75709, r4_75706}, 2))}; invoke(t178870, NM(664), SITE(113374), t178871, uint32_t(3)); }); });
}
// plan 78566
Value w12291(const Call& c) { (void)c;     Value i_75773 = c[0]; Value wide4_75774 = c[1]; Value G22_75775 = c[2]; 
return made(SHAPE(1872), {Value(array()), Value(object()), get(G22_75775, NM(186), SITE(113445)), Value((num(get(G22_75775, NM(186), SITE(113446))) - 2.3)), add(get(G22_75775, NM(186), SITE(113447)), Value(2.3)), add(get(G22_75775, NM(186), SITE(113448)), Value(2.6)), add(get(G22_75775, NM(186), SITE(113449)), Value(0.5))});
}
// floorOf 78826
Value w12323(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_75872 = c[0]; Value doy_75873 = c[1]; 
return (equal(kind3_75872, TX(1946)) ? listed({Value(98.0), Value(120.0), Value(62.0)}) : (equal(kind3_75872, TX(1947)) ? listed({Value(126.0), Value(112.0), Value(82.0)}) : (equal(kind3_75872, TX(1945)) ? ({ const Value t179219[] = {listed({Value(152.0), Value(136.0), Value(94.0)}), listed({Value(108.0), Value(132.0), Value(70.0)}), Value(({ Value t179222 = ({ const Value t179220[] = {doy_75873, Value(120.0), Value(165.0)}; call(G.ease_267, undefined, t179220, uint32_t(3)); }); (num(t179222) * (1.0 - num(({ const Value t179221[] = {doy_75873, Value(262.0), Value(300.0)}; call(G.ease_267, undefined, t179221, uint32_t(3)); })))); }))}; call(G.mixc2_2505, undefined, t179219, uint32_t(3)); }) : (equal(kind3_75872, TX(1948)) ? listed({Value(172.0), Value(158.0), Value(118.0)}) : listed({Value(72.0), Value(64.0), Value(56.0)})))));
}
// mixc_ 79660
Value w12387(const Call& c) { (void)c;     Value K2_76277 = c[0]; Value q2_76278 = c[1]; Value t_76279 = c[2]; 
return ({ const Value t179938 = K2_76277; ({ const Value t179939[] = {({ const Value t179940 = K2_76277; ({ const Value t179941[] = {({ const Value t179942 = get(K2_76277, NM(207), SITE(114077)); ({ const Value t179943[] = {q2_76278}; invoke(t179942, NM(193), SITE(114078), t179943, uint32_t(1)); }); }), Value(0.3)}; invoke(t179940, NM(584), SITE(114079), t179941, uint32_t(2)); }); }), get(get(K2_76277, NM(207), SITE(114080)), NM(49), SITE(114081)), t_76279}; invoke(t179938, NM(556), SITE(114082), t179939, uint32_t(3)); }); });
}
// kept8 80900
Value w12435(const Call& c) { (void)c;     Value K2_76462 = c[0]; Value key7_76463 = c[1]; Value x_76464 = c[2]; Value y_76465 = c[3]; Value m3_76466 = c[4]; Value box11_76467 = c[5]; Value paint4_76468 = c[6]; Value mk_76469 = c[7]; 
return (truthy(get(K2_76462, NM(400), SITE(114209))) ? ({ const Value t180276 = K2_76462; ({ const Value t180277[] = {key7_76463, x_76464, y_76465, m3_76466, box11_76467, paint4_76468, mk_76469}; invoke(t180276, NM(400), SITE(114208), t180277, uint32_t(7)); }); }) : ({ const Value t180278[] = {K2_76462, ({ const Value t180279[] = {K2_76462}; call(mk_76469, undefined, t180279, uint32_t(1)); })}; call(paint4_76468, undefined, t180278, uint32_t(2)); }));
}
// function 81774
Value w12506(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76937 = c[0]; 
return ({ const Value t181220[] = {add(s2_76937, Value(20.0))}; call(G.firBig_2644, undefined, t181220, uint32_t(1)); });
}
// function 87965
Value w12633(const Call& c) { (void)c;     Value __77773 = c[0]; Value e_77774 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_77774) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_77774) * 0.22))), Value(1.7)})});
}
// lookOf4 88267
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value w_77986 = c[0]; Value X_77987 = c[1]; 
Value c2_77988 = ({ const Value t183902 = w_77986; ({ const Value t183903[] = {X_77987}; invoke(t183902, NM(480), SITE(116435), t183903, uint32_t(1)); }); });
if (truthy(({ Value t183904 = G.LOOK7_2762; element(t183904, get(c2_77988, NM(199), SITE(116436))); }))) {
return ({ Value t183905 = G.LOOK7_2762; element(t183905, get(c2_77988, NM(199), SITE(116437))); });
}
Value a2_77989 = get(({ const Value t183908 = ({ const Value t183906 = w_77986; ({ const Value t183907[] = {Value((num(get(c2_77988, NM(486), SITE(116438))) - 1.0))}; invoke(t183906, NM(480), SITE(116439), t183907, uint32_t(1)); }); }); truthy(t183908) ? t183908 : Value(object()); }), NM(199), SITE(116440)); Value b_77990 = get(({ const Value t183911 = ({ const Value t183909 = w_77986; ({ const Value t183910[] = {add(get(c2_77988, NM(101), SITE(116441)), Value(1.0))}; invoke(t183909, NM(480), SITE(116442), t183910, uint32_t(1)); }); }); truthy(t183911) ? t183911 : Value(object()); }), NM(199), SITE(116443));
return ({ const Value t183913 = ({ const Value t183912 = element(G.BESIDE2_2763, a2_77989); truthy(t183912) ? t183912 : element(G.BESIDE2_2763, b_77990); }); truthy(t183913) ? t183913 : TX(2078); });
}
// skull 90885
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79138 = c[0]; Value q2_79139 = c[1]; Value T6_79140 = c[2]; 
Value P15_79141 = ({ const Value t186820[] = {K2_79138, q2_79139, T6_79140}; call(G.at8_2863, undefined, t186820, uint32_t(3)); }); Value bone2_79142 = ({ const Value t186821 = K2_79138; ({ const Value t186822[] = {({ const Value t186823 = K2_79138; ({ const Value t186824[] = {({ const Value t186825 = get(K2_79138, NM(207), SITE(118236)); ({ const Value t186826[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t186825, NM(193), SITE(118237), t186826, uint32_t(1)); }); }), get(get(K2_79138, NM(207), SITE(118238)), NM(104), SITE(118239)), Value(0.08)}; invoke(t186823, NM(556), SITE(118240), t186824, uint32_t(3)); }); })}; invoke(t186821, NM(555), SITE(118241), t186822, uint32_t(1)); }); });
(void)({ const Value t186827 = T6_79140; ({ const Value t186828[] = {get(T6_79140, NM(7), SITE(118242)), get(T6_79140, NM(8), SITE(118243)), Value(0.8)}; invoke(t186827, NM(239), SITE(118244), t186828, uint32_t(3)); }); });
(void)({ const Value t186829 = P15_79141; ({ const Value t186830[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t186831 = T6_79140; ({ const Value t186832[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t186831, NM(204), SITE(118245), t186832, uint32_t(1)); }); })}; invoke(t186829, NM(562), SITE(118246), t186830, uint32_t(2)); }); });
(void)({ const Value t186833 = P15_79141; ({ const Value t186834[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T6_79140, NM(190), SITE(118247)), Value(Jmax(2.6, (0.11 * num(get(T6_79140, NM(302), SITE(118248))))))}; invoke(t186833, NM(210), SITE(118249), t186834, uint32_t(3)); }); });
(void)({ const Value t186835 = P15_79141; ({ const Value t186836[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_79142, Value(Jmax(1.5, (0.075 * num(get(T6_79140, NM(302), SITE(118250))))))}; invoke(t186835, NM(210), SITE(118251), t186836, uint32_t(3)); }); });
(void)({ const Value t186837 = P15_79141; ({ const Value t186838[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_79142}; invoke(t186837, NM(562), SITE(118252), t186838, uint32_t(2)); }); });
(void)({ const Value t186839 = P15_79141; ({ const Value t186840[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t186841 = K2_79138; ({ const Value t186842[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186841, NM(555), SITE(118253), t186842, uint32_t(2)); }); })}; invoke(t186839, NM(349), SITE(118254), t186840, uint32_t(4)); }); });
(void)({ const Value t186843 = P15_79141; ({ const Value t186844[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t186845 = K2_79138; ({ const Value t186846[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186845, NM(555), SITE(118255), t186846, uint32_t(2)); }); })}; invoke(t186843, NM(349), SITE(118256), t186844, uint32_t(4)); }); });
if (less(({ const Value t186847 = T6_79140; ({ const Value t186848[] = {Value(3.0)}; invoke(t186847, NM(61), SITE(118257), t186848, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t186849(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t186849.next();) { const Value t186850 = listOf(t186849.now()); Value a2_79143 = element(t186850, 0.0); Value b_79144 = element(t186850, 1.0);
{
(void)({ const Value t186851 = P15_79141; ({ const Value t186852[] = {a2_79143, b_79144, Value(0.1), ({ const Value t186853 = T6_79140; ({ const Value t186854[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t186853, NM(204), SITE(118258), t186854, uint32_t(1)); }); }), Value(true)}; invoke(t186851, NM(349), SITE(118259), t186852, uint32_t(5)); }); });
(void)({ const Value t186855 = P15_79141; ({ const Value t186856[] = {a2_79143, add(b_79144, Value(0.1)), Value(0.05), ({ const Value t186857 = T6_79140; ({ const Value t186858[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t186857, NM(204), SITE(118260), t186858, uint32_t(1)); }); })}; invoke(t186855, NM(349), SITE(118261), t186856, uint32_t(4)); }); });
}
}
}
return undefined;
}
// vultures 90935
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79189 = c[0]; Value q2_79190 = c[1]; Value T6_79191 = c[2]; 
Value P15_79192 = ({ const Value t186919[] = {K2_79189, q2_79190, T6_79191}; call(G.straight2_2864, undefined, t186919, uint32_t(3)); });
(void)({ const Value t186920 = P15_79192; ({ const Value t186921[] = {({ const Value t186922 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t186923[] = {Value(function(w12935, "", 1, {}, 2))}; invoke(t186922, NM(16), SITE(118305), t186923, uint32_t(1)); }); }), ({ const Value t186924 = T6_79191; ({ const Value t186925[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t186924, NM(204), SITE(118306), t186925, uint32_t(1)); }); }), Value(1.3)}; invoke(t186920, NM(210), SITE(118307), t186921, uint32_t(3)); }); });
(void)({ const Value t186926 = P15_79192; ({ const Value t186927[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t186928 = T6_79191; ({ const Value t186929[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t186928, NM(204), SITE(118308), t186929, uint32_t(1)); }); })}; invoke(t186926, NM(562), SITE(118309), t186927, uint32_t(2)); }); });
bool near__79193 = ((std::fabs(({ Value t186930 = get(q2_79190, NM(103), SITE(118310)); (num(t186930) - num(get(K2_79189, NM(103), SITE(118311)))); })) < 45.0) && less(get(K2_79189, NM(296), SITE(118312)), Value(9.0), 1)); double n3_79194 = (3.0 + double(i32((num(({ const Value t186931 = T6_79191; ({ const Value t186932[] = {Value(1.0)}; invoke(t186931, NM(61), SITE(118313), t186932, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_79196 = 0.0;
for (; (j_79196 < n3_79194); (j_79196 = (j_79196 + 1.0))) {
{
double a2_79197 = ({ double t186936 = ((-2.2) + (j_79196 * 1.5)); (t186936 + (0.6 * num(({ const Value t186934 = T6_79191; ({ const Value t186935[] = {Value((10.0 + j_79196))}; invoke(t186934, NM(61), SITE(118314), t186935, uint32_t(1)); }); })))); }); double fly3_79198 = (near__79193 ? 1.0 : 0.0);
if (truthy(fly3_79198)) {
{
double u_79199 = Jmod(({ double t186937 = (num(get(K2_79189, NM(502), SITE(118315))) * 0.5); (t186937 + (j_79196 * 0.3)); }), 1.0);
(void)({ const Value t186938 = get(K2_79189, NM(186), SITE(118316)); invoke(t186938, NM(119), SITE(118317), nullptr, uint32_t(0)); });
(void)({ const Value t186939 = K2_79189; ({ const Value t186940[] = {get(K2_79189, NM(186), SITE(118318)), ({ const Value t186941 = P15_79192; ({ const Value t186942[] = {Value((a2_79197 * 1.6))}; invoke(t186941, NM(477), SITE(118319), t186942, uint32_t(1)); }); }), ({ const Value t186943 = P15_79192; ({ const Value t186944[] = {Value(((2.2 + j_79196) + (2.0 * u_79199)))}; invoke(t186943, NM(560), SITE(118320), t186944, uint32_t(1)); }); }), Value((0.95 * num(get(T6_79191, NM(302), SITE(118321))))), Value(({ double t186945 = (num(get(K2_79189, NM(502), SITE(118322))) * 15.0); (t186945 + j_79196); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t186939, NM(1604), SITE(118323), t186940, uint32_t(8)); }); });
(void)({ Value t186949 = get(K2_79189, NM(186), SITE(118325)); ({ const Value t186948 = ({ const Value t186946 = K2_79189; ({ const Value t186947[] = {G.BLACK9_2820, Value(0.9)}; invoke(t186946, NM(555), SITE(118324), t186947, uint32_t(2)); }); }); set(t186949, NM(289), t186948, SITE(118326)); t186948; }); });
(void)({ Value t186951 = get(K2_79189, NM(186), SITE(118328)); ({ const double t186950 = Jmax(1.6, (0.16 * num(get(T6_79191, NM(302), SITE(118327))))); set(t186951, NM(290), Value(t186950), SITE(118329)); t186950; }); });
(void)({ const Value t186952 = get(K2_79189, NM(186), SITE(118330)); invoke(t186952, NM(291), SITE(118331), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t186953 = K2_79189; ({ const Value t186954[] = {TX(1338), add(get(q2_79190, NM(103), SITE(118332)), Value(a2_79197)), Value((num(get(q2_79190, NM(493), SITE(118333))) - 0.5)), made(SHAPE(1932), {Value((truthy(double(i32(j_79196) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t186955 = (num(get(K2_79189, NM(502), SITE(118334))) * 1.2); (t186955 + (j_79196 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(12573), ({ const Value t186956 = K2_79189; ({ const Value t186957[] = {({ const Value t186958 = get(K2_79189, NM(207), SITE(118335)); ({ const Value t186959[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t186958, NM(193), SITE(118336), t186959, uint32_t(1)); }); })}; invoke(t186956, NM(555), SITE(118337), t186957, uint32_t(1)); }); })})}; invoke(t186953, NM(1152), SITE(118338), t186954, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// mat5 91412
Value f12978(Value q2_79437, Value K2_79425, Value T6_79428) { 
return ({ const Value t187693 = K2_79425; ({ const Value t187694[] = {({ const Value t187695 = T6_79428; ({ const Value t187696[] = {q2_79437}; invoke(t187695, NM(876), SITE(118828), t187696, uint32_t(1)); }); })}; invoke(t187693, NM(555), SITE(118829), t187694, uint32_t(1)); }); });
}
// r4 92120
Value f13043(Value n3_79717, Value sd_79704, Value key7_79701, Box* i_79709) { Globals& G = *now_; 
return ({ const Value t188056[] = {sd_79704, add(key7_79701, n3_79717), i_79709->v}; call(G.hash_268, undefined, t188056, uint32_t(3)); });
}
Value w13043(const Call& c) { (void)c; const Value sd_79704 = c.fn->held_()[0]; const Value key7_79701 = c.fn->held_()[1]; Box* i_79709 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f13043(c[0], sd_79704, key7_79701, i_79709)); }
// fire 94958
Value w13277(const Call& c) { (void)c;     Value K2_80933 = c[0]; Value P15_80934 = c[1]; Value a2_80935 = c[2]; Value b_80936 = c[3]; Value t191093 = c[4]; if (t191093.undef()) t191093 = Value(1.0); Value k_80937 = t191093; 
(void)({ const Value t191094 = P15_80934; ({ const Value t191095[] = {listed({listed({listed({Value((num(a2_80935) - (0.5 * num(k_80937)))), b_80936}), listed({add(a2_80935, Value((0.5 * num(k_80937)))), add(b_80936, Value((0.2 * num(k_80937))))})}), listed({listed({add(a2_80935, Value((0.5 * num(k_80937)))), b_80936}), listed({Value((num(a2_80935) - (0.5 * num(k_80937)))), add(b_80936, Value((0.2 * num(k_80937))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t191094, NM(210), SITE(120833), t191095, uint32_t(3)); }); });
if (less(get(get(K2_80933, NM(501), SITE(120834)), NM(489), SITE(120835)), Value(0.4), 1)) {
return undefined;
}
double f3_80938 = (num(get(K2_80933, NM(502), SITE(120836))) * 7.0);
(void)({ const Value t191096 = P15_80934; ({ const Value t191097[] = {a2_80935, add(b_80936, Value(0.5)), Value((4.5 * num(k_80937))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K2_80933, NM(207), SITE(120837)), NM(65), SITE(120838)))))) * (1.0 + (0.1 * std::sin(f3_80938)))))}; invoke(t191096, NM(572), SITE(120839), t191097, uint32_t(5)); }); });
(void)({ const Value t191098 = P15_80934; ({ const Value t191099[] = {listed({listed({Value((num(a2_80935) - (0.36 * num(k_80937)))), add(b_80936, Value(0.1))}), listed({Value((num(a2_80935) - (0.18 * num(k_80937)))), add(b_80936, Value(((0.7 + (0.1 * std::sin(f3_80938))) * num(k_80937))))}), listed({a2_80935, add(b_80936, Value(((0.45 + (0.1 * std::sin((f3_80938 * 1.3)))) * num(k_80937))))}), listed({add(a2_80935, Value((0.12 * num(k_80937)))), add(b_80936, Value(((0.95 + (0.14 * std::sin((f3_80938 * 0.8)))) * num(k_80937))))}), listed({add(a2_80935, Value((0.36 * num(k_80937)))), add(b_80936, Value(0.1))})}), ({ const Value t191100 = K2_80933; ({ const Value t191101[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t191100, NM(555), SITE(120840), t191101, uint32_t(2)); }); }), Value(false)}; invoke(t191098, NM(562), SITE(120841), t191099, uint32_t(3)); }); });
(void)({ const Value t191102 = P15_80934; ({ const Value t191103[] = {a2_80935, add(b_80936, Value((1.1 * num(k_80937)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t191102, NM(573), SITE(120842), t191103, uint32_t(7)); }); });
return undefined;
}
// prairiedogs 95886
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81489 = c[0]; Value q2_81490 = c[1]; Value T6_81491 = c[2]; 
Value P15_81492 = f477(K2_81489, T6_81491, undefined); Value hide_81493 = ({ const Value t192473[] = {Value(std::sin(num(({ double t192474 = (num(get(K2_81489, NM(502), SITE(121689))) * 0.17); add(Value(t192474), get(q2_81490, NM(495), SITE(121690))); })))), Value(0.86), Value(0.95)}; call(G.ease_267, undefined, t192473, uint32_t(3)); });
{ double e_81494 = 0.0;
for (; (e_81494 < 6.0); (e_81494 = (e_81494 + 1.0))) {
{
Value a2_81495 = ({ double t192478 = ((e_81494 - 2.5) * 1.7); add(Value(t192478), ({ const Value t192476 = T6_81491; ({ const Value t192477[] = {Value(e_81494)}; invoke(t192476, NM(61), SITE(121691), t192477, uint32_t(1)); }); })); }); bool up6_81496 = (std::sin(({ double t192479 = (num(get(K2_81489, NM(502), SITE(121692))) * 0.3); (t192479 + (e_81494 * 2.0)); })) > 0.3);
(void)({ const Value t192480 = P15_81492; ({ const Value t192481[] = {listed({listed({Value((num(a2_81495) - 0.6)), Value(0.0)}), listed({Value((num(a2_81495) - 0.25)), Value(0.2)}), listed({add(a2_81495, Value(0.25)), Value(0.2)}), listed({add(a2_81495, Value(0.6)), Value(0.0)})}), ({ const Value t192482 = K2_81489; ({ const Value t192483[] = {({ const Value t192484 = get(K2_81489, NM(207), SITE(121693)); ({ const Value t192485[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t192484, NM(193), SITE(121694), t192485, uint32_t(1)); }); }), Value(0.5)}; invoke(t192482, NM(584), SITE(121695), t192483, uint32_t(2)); }); })}; invoke(t192480, NM(562), SITE(121696), t192481, uint32_t(2)); }); });
if ((less(hide_81493, Value(0.5), 0) || (e_81494 == 1.0))) {
(void)({ const Value t192486 = K2_81489; ({ const Value t192487[] = {((up6_81496 || (e_81494 == 1.0)) ? TX(11695) : TX(1189)), add(add(get(q2_81490, NM(103), SITE(121697)), a2_81495), Value(0.1)), get(q2_81490, NM(493), SITE(121698)), made(SHAPE(2006), {Value((truthy(double(i32(e_81494) & i32(1.0))) ? 1.0 : (-1.0))), TX(12959), Value(0.72), Value(({ Value t192490 = element(({ const Value t192488 = T6_81491; ({ const Value t192489[] = {add(get(q2_81490, NM(103), SITE(121699)), a2_81495)}; invoke(t192488, NM(81), SITE(121700), t192489, uint32_t(1)); }); }), 1.0); (num(t192490) - (0.14 * num(get(T6_81491, NM(302), SITE(121701))))); }))})}; invoke(t192486, NM(1152), SITE(121702), t192487, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 96369
Value w13432(const Call& c) { (void)c;   const double s2_81818 = num(c.fn->held_()[0]);  Value u_81821 = c[0]; 
return listed({Value((s2_81818 * num(f13430((num(u_81821) * 56.0))))), Value(({ double t193369 = (num(u_81821) * 56.0); (t193369 - (truthy(u_81821) ? 0.0 : 8.0)); }))});
}
// function 96518
Value w13443(const Call& c) { (void)c;   const Value K2_81851 = c.fn->held_()[0]; const Value i_81852 = c.fn->held_()[1];  const Value t193627 = listOf(c[0]); Value a2_81911 = element(t193627, 0.0); Value o_81912 = element(t193627, 1.0); Value e_81913 = c[1]; 
return ({ const Value t193628 = K2_81851; ({ const Value t193629[] = {add(get(i_81852, NM(103), SITE(122391)), a2_81911), Value(({ double t193630 = (num(get(i_81852, NM(493), SITE(122392))) - 1.5); (t193630 + (Jmod(num(e_81913), 3.0) * 0.7)); })), ({ Obj* t193631 = object(2); copyInto(t193631, ({ const Value t193632 = K2_81851; ({ const Value t193633[] = {({ Value t193634 = get(i_81852, NM(492), SITE(122393)); add(t193634, Value((num(e_81913) * 5.0))); })}; invoke(t193632, NM(631), SITE(122394), t193633, uint32_t(1)); }); })); copyInto(t193631, o_81912); Value{t193631}; })}; invoke(t193628, NM(505), SITE(122395), t193629, uint32_t(3)); }); });
}
// add3 97842
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value name_82442 = c[0]; Value q2_82443 = c[1]; 
for (Walk t194508(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t194508.next();) { Value k_82444 = t194508.now();
if (equal(Value(kindOf(element(q2_82443, k_82444))), TX(523))) {
(void)({ const Value t194510 = ({ const Value t194509[] = {element(q2_82443, k_82444)}; call(G.P25_3094, undefined, t194509, uint32_t(1)); }); put(q2_82443, k_82444, t194510); t194510; });
}
}
(void)({ const Value t194512 = G.CARS_1592; const Value t194513 = name_82442; Value t194511 = element(t194512, t194513); if (!truthy(t194511)) { t194511 = q2_82443; put(t194512, t194513, t194511); } t194511; });
return undefined;
}
// some 97923
Value w13570(const Call& c) { (void)c;     Value T6_82489 = c[0]; Value n3_82490 = c[1]; Value a2_82491 = c[2]; Value b_82492 = c[3]; 
return Value(double(i32(num(add(a2_82491, Value(({ Value t194597 = ({ const Value t194595 = T6_82489; ({ const Value t194596[] = {n3_82490}; invoke(t194595, NM(61), SITE(122852), t194596, uint32_t(1)); }); }); (num(t194597) * ((num(b_82492) - num(a2_82491)) + 0.99)); }))))) | i32(0.0)));
}
// lions 98090
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82643 = c[0]; Value q2_82644 = c[1]; Value T6_82645 = c[2]; 
(void)({ double t194802 = (num(get(q2_82644, NM(103), SITE(122975))) - 1.5); Value t194803 = add(get(q2_82644, NM(493), SITE(122976)), Value(1.5)); Value t194804 = get(q2_82644, NM(495), SITE(122977)); f2980(K2_82643, TX(2228), Value(t194802), t194803, Value(5.4), t194804, Value(function(w13610, "", 1, {T6_82645}, 2)), undefined, undefined); });
Value n3_82646 = ({ const Value t194805[] = {T6_82645, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3098, undefined, t194805, uint32_t(4)); });
{ double j_82648 = 0.0;
for (; less(Value(j_82648), n3_82646, 0); (j_82648 = (j_82648 + 1.0))) {
(void)({ const Value t194807 = K2_82643; ({ const Value t194808[] = {TX(13037), Value(({ double t194809 = (num(get(q2_82644, NM(103), SITE(122978))) - 3.0); (t194809 + (j_82648 * 2.4)); })), Value(({ Value t194810 = get(q2_82644, NM(493), SITE(122979)); (num(t194810) - (0.6 * double(i32(j_82648) & i32(1.0)))); })), made(SHAPE(2034), {Value((truthy(double(i32(j_82648) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_82648 == 0.0)), Value(({ double t194811 = (num(get(K2_82643, NM(502), SITE(122980))) * 0.8); (t194811 + (j_82648 * 2.0)); })), Value(((std::sin(({ double t194812 = (num(get(K2_82643, NM(502), SITE(122981))) * 0.3); (t194812 + (j_82648 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t194807, NM(1152), SITE(122982), t194808, uint32_t(4)); }); });
} }
if (less(({ const Value t194813 = T6_82645; ({ const Value t194814[] = {Value(5.0)}; invoke(t194813, NM(61), SITE(122983), t194814, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t194815 = K2_82643; ({ const Value t194816[] = {TX(13038), add(get(q2_82644, NM(103), SITE(122984)), Value(4.6)), get(q2_82644, NM(493), SITE(122985)), made(SHAPE(2035), {Value((-1.0)), Value((num(get(K2_82643, NM(502), SITE(122986))) * 0.8))})}; invoke(t194815, NM(1152), SITE(122987), t194816, uint32_t(4)); }); });
}
return undefined;
}
// arm3 98658
Value f13689(double x_83071, double y_83072, Value a2_83073, double L5_83074, double t_83075, double d_83076, Value P15_83064, Value bark2_83067, Value T6_83063, Value ends4_83069) { 
double X_83077 = (x_83071 + (std::sin(num(a2_83073)) * L5_83074)); double Y_83078 = (y_83072 + (std::cos(num(a2_83073)) * L5_83074));
(void)({ const Value t196047 = P15_83064; ({ const Value t196048[] = {listed({listed({Value((x_83071 - t_83075)), Value((y_83072 - 0.2))}), listed({Value((x_83071 + t_83075)), Value((y_83072 - 0.2))}), listed({Value((X_83077 + (t_83075 * 0.45))), Value(Y_83078)}), listed({Value((X_83077 - (t_83075 * 0.45))), Value(Y_83078)})}), bark2_83067, Value(false)}; invoke(t196047, NM(562), SITE(123769), t196048, uint32_t(3)); }); });
(void)({ const Value t196049 = P15_83064; ({ const Value t196050[] = {listed({listed({listed({Value((x_83071 - t_83075)), Value(y_83072)}), listed({Value((X_83077 - (t_83075 * 0.45))), Value(Y_83078)})}), listed({listed({Value((x_83071 + t_83075)), Value(y_83072)}), listed({Value((X_83077 + (t_83075 * 0.45))), Value(Y_83078)})})}), get(T6_83063, NM(49), SITE(123770)), Value(0.7)}; invoke(t196049, NM(210), SITE(123771), t196050, uint32_t(3)); }); });
(void)({ const Value t196051 = ends4_83069; ({ const Value t196052[] = {listed({Value(X_83077), Value(Y_83078)})}; invoke(t196051, NM(2), SITE(123772), t196052, uint32_t(1)); }); });
if (truthy(d_83076)) {
for (Walk t196053(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t196053.next();) { Value e_83079 = t196053.now();
(void)f13689(X_83077, (Y_83078 - 0.05), Value(({ double t196056 = (num(a2_83073) * 0.7); (t196056 + (num(e_83079) * (0.55 + (0.2 * num(({ const Value t196054 = T6_83063; ({ const Value t196055[] = {lengthOf(ends4_83069, SITE(123773))}; invoke(t196054, NM(61), SITE(123774), t196055, uint32_t(1)); }); })))))); })), (L5_83074 * 0.56), (t_83075 * 0.46), (d_83076 - 1.0), P15_83064, bark2_83067, T6_83063, ends4_83069);
}
}
return undefined;
}
// function 99815
Value w13776(const Call& c) { (void)c;   const Value K2_83575 = c.fn->held_()[0]; const Value i_83576 = c.fn->held_()[1]; const Value T6_83577 = c.fn->held_()[2]; const Value w_83578 = c.fn->held_()[3]; const double n3_83581 = num(c.fn->held_()[4]);  Value __83587 = c[0]; Value e_83588 = c[1]; 
return Value(({ Value t197793 = ({ const Value t197789 = K2_83575; ({ const Value t197790[] = {({ const Value t197791 = get(K2_83575, NM(104), SITE(124959)); ({ const Value t197792[] = {Value(f13775(e_83588, i_83576, w_83578, n3_83581)), get(i_83576, NM(493), SITE(124960))}; invoke(t197791, NM(81), SITE(124961), t197792, uint32_t(2)); }); }), get(i_83576, NM(493), SITE(124962))}; invoke(t197789, NM(593), SITE(124963), t197790, uint32_t(2)); }); }); (num(t197793) - num(get(T6_83577, NM(8), SITE(124964)))); }));
}
// lift6 99836
double f13781(Value X_83608, Value z_83609, Value K2_83594, Value i_83595) { 
return (less(z_83609, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t197840 = ({ const Value t197832 = K2_83594; ({ const Value t197833[] = {({ const Value t197834 = get(K2_83594, NM(500), SITE(124998)); ({ const Value t197835[] = {get(i_83595, NM(103), SITE(124999))}; invoke(t197834, NM(42), SITE(125000), t197835, uint32_t(1)); }); }), z_83609}; invoke(t197832, NM(593), SITE(125001), t197833, uint32_t(2)); }); }); (num(t197840) - num(({ const Value t197836 = K2_83594; ({ const Value t197837[] = {({ const Value t197838 = get(K2_83594, NM(104), SITE(125002)); ({ const Value t197839[] = {X_83608, z_83609}; invoke(t197838, NM(81), SITE(125003), t197839, uint32_t(2)); }); }), z_83609}; invoke(t197836, NM(593), SITE(125004), t197837, uint32_t(2)); }); }))); })));
}
// function 100162
Value w13833(const Call& c) { (void)c;   const Value K2_83750 = c.fn->held_()[0]; const Value S44_83747 = c.fn->held_()[1];   
(void)({ const Value t198222 = K2_83750; ({ const Value t198223[] = {add(get(S44_83747, NM(477), SITE(125228)), Value(0.1)), add(get(S44_83747, NM(493), SITE(125229)), Value(0.5)), ({ Obj* t198224 = object(3); copyInto(t198224, ({ const Value t198225 = K2_83750; ({ const Value t198226[] = {Value(double(i32(num(get(S44_83747, NM(495), SITE(125230)))) & i32(1023.0)))}; invoke(t198225, NM(631), SITE(125231), t198226, uint32_t(1)); }); })); t198224->put(NM(8), Value(0.0)); t198224->put(NM(370), Value(1.0)); Value{t198224}; })}; invoke(t198222, NM(505), SITE(125232), t198223, uint32_t(3)); }); });
(void)({ const Value t198227 = K2_83750; ({ const Value t198228[] = {add(get(S44_83747, NM(477), SITE(125233)), Value(1.9)), Value((num(get(S44_83747, NM(493), SITE(125234))) - 0.6)), ({ Obj* t198229 = object(3); copyInto(t198229, ({ const Value t198230 = K2_83750; ({ const Value t198231[] = {Value(double(i32(num(add(get(S44_83747, NM(495), SITE(125235)), Value(5.0)))) & i32(1023.0)))}; invoke(t198230, NM(631), SITE(125236), t198231, uint32_t(1)); }); })); t198229->put(NM(361), TX(498)); t198229->put(NM(370), Value((-1.0))); Value{t198229}; })}; invoke(t198227, NM(505), SITE(125237), t198228, uint32_t(3)); }); });
return undefined;
}
// function 100188
Value w13837(const Call& c) { (void)c;   const Value P15_83763 = c.fn->held_()[0]; const Value K2_83765 = c.fn->held_()[1]; const Value S44_83762 = c.fn->held_()[2]; const Value mat5_83764 = c.fn->held_()[3];   
(void)({ const Value t198274 = P15_83763; ({ const Value t198275[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t198276 = K2_83765; ({ const Value t198277[] = {({ const Value t198278 = K2_83765; ({ const Value t198279[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t198280 = (num(get(K2_83765, NM(502), SITE(125261))) * 5.0); add(Value(t198280), get(S44_83762, NM(495), SITE(125262))); }))))))}; invoke(t198278, NM(556), SITE(125263), t198279, uint32_t(3)); }); }), Value(0.9)}; invoke(t198276, NM(555), SITE(125264), t198277, uint32_t(2)); }); }), Value(false)}; invoke(t198274, NM(476), SITE(125265), t198275, uint32_t(6)); }); });
{ double e_83766 = 0.0;
for (; (e_83766 < 6.0); (e_83766 = (e_83766 + 1.0))) {
(void)({ const Value t198282 = P15_83763; ({ const Value t198283[] = {listed({listed({Value(((-0.75) + (e_83766 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_83766 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_83766 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_83766 * 0.26))), Value(0.84)})}), ({ const Value t198284[] = {(truthy(double(i32(num(get(S44_83762, NM(495), SITE(125266)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_83764, undefined, t198284, uint32_t(1)); }), get(S44_83762, NM(34), SITE(125267))}; invoke(t198282, NM(562), SITE(125268), t198283, uint32_t(3)); }); });
} }
return undefined;
}
// sheen 100916
Value w13950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84223 = c[0]; 
const Value t199224 = K2_84223; needObject(t199224); Value c2_84224 = get(t199224, NM(186), SITE(125687)); Value L5_84225 = get(t199224, NM(207), SITE(125688)); Value css12_84226 = get(t199224, NM(555), SITE(125689)); Value mixc18_84227 = get(t199224, NM(556), SITE(125690));
if (truthy(get(K2_84223, NM(3315), SITE(125691)))) {
return get(K2_84223, NM(3315), SITE(125692));
}
double w_84228 = ({ Value t199225 = get(K2_84223, NM(595), SITE(125693)); (num(t199225) - num(get(get(K2_84223, NM(476), SITE(125694)), NM(7), SITE(125695)))); }); Value o_84229 = (less(get(get(get(K2_84223, NM(602), SITE(125704)), NM(575), SITE(125705)), NM(605), SITE(125706)), Value((-0.03)), 1) ? get(get(K2_84223, NM(602), SITE(125696)), NM(575), SITE(125697)) : ((less(get(get(get(K2_84223, NM(602), SITE(125700)), NM(606), SITE(125701)), NM(605), SITE(125702)), Value(0.0), 1) && less(get(L5_84225, NM(607), SITE(125703)), Value(0.4), 1)) ? get(get(K2_84223, NM(602), SITE(125698)), NM(606), SITE(125699)) : null)); Value base11_84230 = ({ const Value t199226[] = {({ const Value t199227[] = {get(L5_84225, NM(579), SITE(125707)), get(L5_84225, NM(13), SITE(125708)), Value(0.3)}; call(mixc18_84227, undefined, t199227, uint32_t(3)); }), ({ const Value t199228 = L5_84225; ({ const Value t199229[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t199228, NM(193), SITE(125709), t199229, uint32_t(1)); }); }), Value(0.16)}; call(mixc18_84227, undefined, t199226, uint32_t(3)); });
double d_84231 = (truthy(o_84229) ? ({ Value t199232 = get(o_84229, NM(608), SITE(125710)); (num(t199232) - (num(({ const Value t199230 = get(K2_84223, NM(500), SITE(125711)); ({ const Value t199231[] = {get(K2_84223, NM(103), SITE(125712))}; invoke(t199230, NM(694), SITE(125713), t199231, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_84231 = ({ double t199235 = d_84231; (t199235 - ({ double t199234 = G.TAU41_3163; (t199234 * Jround(({ double t199233 = d_84231; (t199233 / G.TAU41_3163); }))); })); }));
if ((std::fabs(d_84231) > 1.2)) {
return ({ const Value t199237 = ({ const Value t199236[] = {base11_84230}; call(css12_84226, undefined, t199236, uint32_t(1)); }); set(K2_84223, NM(3315), t199237, SITE(125714)); t199237; });
}
Value x_84232 = ({ Value t199240 = add(get(get(K2_84223, NM(476), SITE(125715)), NM(7), SITE(125716)), Value((w_84228 / 2.0))); add(t199240, Value(({ Value t199239 = get(K2_84223, NM(116), SITE(125717)); (num(t199239) * std::tan(num(({ const Value t199238[] = {Value(d_84231), Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t199238, uint32_t(3)); })))); }))); }); Value g_84233 = ({ const Value t199241 = c2_84224; ({ const Value t199242[] = {Value((num(x_84232) - 170.0)), Value(0.0), add(x_84232, Value(170.0)), Value(0.0)}; invoke(t199241, NM(301), SITE(125718), t199242, uint32_t(4)); }); }); double a2_84234 = ({ double t199243 = (1.0 - (0.9 * num(get(get(K2_84223, NM(501), SITE(125719)), NM(533), SITE(125720))))); (t199243 * (equal(o_84229, get(get(K2_84223, NM(602), SITE(125723)), NM(575), SITE(125724))) ? (0.3 + (0.6 * num(get(L5_84225, NM(1431), SITE(125721))))) : (0.4 * num(get(o_84229, NM(66), SITE(125722)))))); }); Value hot3_84235 = (equal(o_84229, get(get(K2_84223, NM(602), SITE(125727)), NM(575), SITE(125728))) ? ({ const Value t199244[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L5_84225, NM(524), SITE(125725)), get(L5_84225, NM(1431), SITE(125726))}; call(mixc18_84227, undefined, t199244, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t199245 = g_84233; ({ const Value t199246[] = {Value(0.0), ({ const Value t199247[] = {base11_84230}; call(css12_84226, undefined, t199247, uint32_t(1)); })}; invoke(t199245, NM(45), SITE(125729), t199246, uint32_t(2)); }); });
(void)({ const Value t199248 = g_84233; ({ const Value t199249[] = {Value(0.36), ({ const Value t199250[] = {({ const Value t199251[] = {base11_84230, hot3_84235, Value((a2_84234 * 0.3))}; call(mixc18_84227, undefined, t199251, uint32_t(3)); })}; call(css12_84226, undefined, t199250, uint32_t(1)); })}; invoke(t199248, NM(45), SITE(125730), t199249, uint32_t(2)); }); });
(void)({ const Value t199252 = g_84233; ({ const Value t199253[] = {Value(0.5), ({ const Value t199254[] = {({ const Value t199255[] = {base11_84230, hot3_84235, Value(a2_84234)}; call(mixc18_84227, undefined, t199255, uint32_t(3)); })}; call(css12_84226, undefined, t199254, uint32_t(1)); })}; invoke(t199252, NM(45), SITE(125731), t199253, uint32_t(2)); }); });
(void)({ const Value t199256 = g_84233; ({ const Value t199257[] = {Value(0.64), ({ const Value t199258[] = {({ const Value t199259[] = {base11_84230, hot3_84235, Value((a2_84234 * 0.3))}; call(mixc18_84227, undefined, t199259, uint32_t(3)); })}; call(css12_84226, undefined, t199258, uint32_t(1)); })}; invoke(t199256, NM(45), SITE(125732), t199257, uint32_t(2)); }); });
(void)({ const Value t199260 = g_84233; ({ const Value t199261[] = {Value(1.0), ({ const Value t199262[] = {base11_84230}; call(css12_84226, undefined, t199262, uint32_t(1)); })}; invoke(t199260, NM(45), SITE(125733), t199261, uint32_t(2)); }); });
return ({ const Value t199263 = g_84233; set(K2_84223, NM(3315), t199263, SITE(125734)); t199263; });
}
// netmenders 102816
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85208 = c[0]; Value q2_85209 = c[1]; Value T6_85210 = c[2]; 
Value P15_85211 = ({ const Value t202072[] = {K2_85208, get(T6_85210, NM(7), SITE(127639)), get(T6_85210, NM(8), SITE(127640)), get(T6_85210, NM(302), SITE(127641)), get(T6_85210, NM(190), SITE(127642))}; call(G.pen5_3174, undefined, t202072, uint32_t(5)); });
(void)({ const Value t202073 = P15_85211; ({ const Value t202074[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t202075 = T6_85210; ({ const Value t202076[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t202075, NM(204), SITE(127643), t202076, uint32_t(1)); }); })}; invoke(t202073, NM(747), SITE(127644), t202074, uint32_t(2)); }); });
if (less(get(T6_85210, NM(302), SITE(127645)), Value(3.0), 1)) {
{
Value l_85212 = Value(array());
{ double e_85216 = 1.0;
for (; (e_85216 < 14.0); (e_85216 = (e_85216 + 1.0))) {
{
double a2_85217 = ((-1.6) + (e_85216 * 0.243)); Value b_85218 = ({ const Value t202078[] = {Value((a2_85217 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202078, uint32_t(3)); }); Value d_85219 = ({ const Value t202079[] = {Value((a2_85217 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202079, uint32_t(3)); });
(void)({ const Value t202080 = l_85212; ({ const Value t202081[] = {listed({listed({Value(a2_85217), Value(0.1)}), listed({Value((num(add(Value(a2_85217), b_85218)) / 2.0)), Value(Jmin(f14054((num(add(Value(a2_85217), b_85218)) / 2.0)), 0.55))})}), listed({listed({Value(a2_85217), Value(0.1)}), listed({Value((num(add(Value(a2_85217), d_85219)) / 2.0)), Value(Jmin(f14054((num(add(Value(a2_85217), d_85219)) / 2.0)), 0.55))})})}; invoke(t202080, NM(2), SITE(127646), t202081, uint32_t(2)); }); });
}
} }
(void)({ const Value t202082 = P15_85211; ({ const Value t202083[] = {l_85212, ({ const Value t202084 = K2_85208; ({ const Value t202085[] = {G.BLACK12_3166, Value(0.22)}; invoke(t202084, NM(555), SITE(127647), t202085, uint32_t(2)); }); }), Value(0.6)}; invoke(t202082, NM(210), SITE(127648), t202083, uint32_t(3)); }); });
}
}
for (Walk t202086(listed({Value((-2.2)), Value(2.3)})); t202086.next();) { Value a2_85220 = t202086.now();
(void)({ const Value t202087[] = {K2_85208, add(get(q2_85209, NM(103), SITE(127649)), a2_85220), get(q2_85209, NM(493), SITE(127650)), ({ Value t202088 = get(q2_85209, NM(495), SITE(127651)); add(t202088, Value((less(a2_85220, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(56), {TX(1320), Value((less(a2_85220, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3227, undefined, t202087, uint32_t(5)); });
}
return undefined;
}
// function 103097
Value w14061(const Call& c) { (void)c;     Value y_85275 = c[0]; 
return listed({listed({Value((-6.0)), y_85275}), listed({Value((-2.1)), y_85275})});
}
// step5 104418
Value f14140(double a2_85798, double w2_85799, double y2_85800, double h4_85801, Value P15_85784, Value roof6_85788, Value gold2_85789, Value T6_85783) { 
(void)({ const Value t203836 = P15_85784; ({ const Value t203837[] = {listed({listed({Value((a2_85798 - w2_85799)), Value(y2_85800)}), listed({Value((a2_85798 - (w2_85799 * 0.78))), Value((y2_85800 + h4_85801))}), listed({Value((a2_85798 + (w2_85799 * 0.78))), Value((y2_85800 + h4_85801))}), listed({Value((a2_85798 + w2_85799)), Value(y2_85800)})}), roof6_85788}; invoke(t203836, NM(562), SITE(128686), t203837, uint32_t(2)); }); });
for (Walk t203838(listed({Value((-1.0)), Value(1.0)})); t203838.next();) { Value d_85802 = t203838.now();
(void)({ const Value t203839 = P15_85784; ({ const Value t203840[] = {listed({listed({Value((a2_85798 + (num(d_85802) * w2_85799))), Value(y2_85800)}), listed({Value((a2_85798 + (num(d_85802) * (w2_85799 + 1.0)))), Value((y2_85800 + 0.2)), Value((a2_85798 + (num(d_85802) * (w2_85799 + 1.2)))), Value((y2_85800 + 1.3))})}), null, gold2_85789}; invoke(t203839, NM(747), SITE(128687), t203840, uint32_t(3)); }); });
}
if (less(get(T6_85783, NM(302), SITE(128688)), Value(2.4), 1)) {
(void)({ const Value t203841 = P15_85784; ({ const Value t203842[] = {listed({({ Arr* t203843 = array(1); spread(t203843, ({ const Value t203844 = global(NM(122), SITE(128689)); ({ const Value t203845[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w14141, "", 2, {Value(a2_85798), Value(w2_85799), Value(y2_85800)}, 2))}; invoke(t203844, NM(123), SITE(128690), t203845, uint32_t(2)); }); })); Value{t203843}; })}), gold2_85789, Value(1.0)}; invoke(t203841, NM(210), SITE(128691), t203842, uint32_t(3)); }); });
}
return undefined;
}
// kasbah 105834
Value w14245(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86568 = c[0]; Value i_86569 = c[1]; Value T6_86570 = c[2]; 
const Value t205895 = T6_86570; needObject(t205895); Value r4_86571 = get(t205895, NM(61), SITE(129903)); Value P15_86572 = ({ const Value t205896[] = {K2_86568, T6_86570, ({ const Value t205897[] = {T6_86570}; call(G.flip2_3293, undefined, t205897, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t205896, uint32_t(4)); }); Value q2_86573 = ({ Value t205899 = G.MUD_3307; element(t205899, double(i32((num(({ const Value t205898[] = {Value(2.0)}; call(r4_86571, undefined, t205898, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_86574 = ({ const Value t205900 = T6_86570; ({ const Value t205901[] = {q2_86573}; invoke(t205900, NM(559), SITE(129904), t205901, uint32_t(1)); }); }); Value dk_86575 = ({ const Value t205902 = T6_86570; ({ const Value t205903[] = {({ const Value t205904 = K2_86568; ({ const Value t205905[] = {q2_86573, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t205904, NM(556), SITE(129905), t205905, uint32_t(3)); }); })}; invoke(t205902, NM(559), SITE(129906), t205903, uint32_t(1)); }); });
(void)({ const Value t205906 = P15_86572; ({ const Value t205907[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_86575}; invoke(t205906, NM(476), SITE(129907), t205907, uint32_t(5)); }); });
{ double y_86576 = 0.0;
for (; (y_86576 < 2.0); (y_86576 = (y_86576 + 1.0))) {
{ double e_86577 = 0.0;
for (; (e_86577 < 5.0); (e_86577 = (e_86577 + 1.0))) {
(void)({ const Value t205910 = P15_86572; ({ const Value t205911[] = {listed({listed({Value((((-6.6) + (e_86577 * 3.0)) - 0.4)), Value((2.0 + (y_86576 * 3.0)))}), listed({Value((((-6.6) + (e_86577 * 3.0)) - 0.4)), Value((3.0 + (y_86576 * 3.0)))}), listed({Value((((-6.6) + (e_86577 * 3.0)) - 0.4)), Value((3.6 + (y_86576 * 3.0))), Value(((-6.6) + (e_86577 * 3.0))), Value((3.7 + (y_86576 * 3.0)))}), listed({Value((((-6.6) + (e_86577 * 3.0)) + 0.4)), Value((3.6 + (y_86576 * 3.0))), Value((((-6.6) + (e_86577 * 3.0)) + 0.4)), Value((3.0 + (y_86576 * 3.0)))}), listed({Value((((-6.6) + (e_86577 * 3.0)) + 0.4)), Value((2.0 + (y_86576 * 3.0)))})}), ({ const Value t205912[] = {K2_86568, ({ const Value t205913[] = {Value(({ double t205914 = (10.0 + e_86577); (t205914 + (y_86576 * 5.0)); }))}; call(r4_86571, undefined, t205913, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205912, uint32_t(3)); })}; invoke(t205910, NM(747), SITE(129908), t205911, uint32_t(2)); }); });
} }
} }
for (Walk t205915(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t205915.next();) { const Value t205916 = listOf(t205915.now()); Value a2_86578 = element(t205916, 0.0); Value h4_86579 = element(t205916, 1.0);
{
(void)({ const Value t205917 = P15_86572; ({ const Value t205918[] = {listed({listed({Value((num(a2_86578) - 2.6)), Value(0.0)}), listed({Value((num(a2_86578) - 1.9)), h4_86579}), listed({add(a2_86578, Value(1.9)), h4_86579}), listed({add(a2_86578, Value(2.6)), Value(0.0)})}), col_86574}; invoke(t205917, NM(562), SITE(129909), t205918, uint32_t(2)); }); });
for (Walk t205919(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t205919.next();) { Value d_86580 = t205919.now();
(void)({ const Value t205920 = P15_86572; ({ const Value t205921[] = {listed({listed({add(a2_86578, d_86580), h4_86579}), listed({add(add(a2_86578, d_86580), Value(0.1)), add(h4_86579, Value(0.9))}), listed({add(add(a2_86578, d_86580), Value(0.55)), add(h4_86579, Value(1.3))}), listed({add(add(a2_86578, d_86580), Value(1.0)), add(h4_86579, Value(0.9))}), listed({add(add(a2_86578, d_86580), Value(1.1)), h4_86579})}), col_86574}; invoke(t205920, NM(562), SITE(129910), t205921, uint32_t(2)); }); });
}
if (less(get(T6_86570, NM(302), SITE(129911)), Value(2.4), 1)) {
{
(void)({ const Value t205922 = P15_86572; ({ const Value t205923[] = {listed({listed({listed({Value((num(a2_86578) - 1.8)), Value((num(h4_86579) - 0.7))}), listed({add(a2_86578, Value(1.8)), Value((num(h4_86579) - 0.7))})}), listed({listed({Value((num(a2_86578) - 1.9)), Value((num(h4_86579) - 3.0))}), listed({add(a2_86578, Value(1.9)), Value((num(h4_86579) - 3.0))})})}), ({ const Value t205924[] = {K2_86568, Value(0.26)}; call(G.shade8_3292, undefined, t205924, uint32_t(2)); }), Value(0.9)}; invoke(t205922, NM(210), SITE(129912), t205923, uint32_t(3)); }); });
{ double e_86581 = 0.0;
for (; (e_86581 < 3.0); (e_86581 = (e_86581 + 1.0))) {
(void)({ const Value t205926 = P15_86572; ({ const Value t205927[] = {listed({listed({Value(({ double t205928 = (num(a2_86578) - 1.4); (t205928 + (e_86581 * 1.1)); })), Value((num(h4_86579) - 2.6))}), listed({Value(({ double t205929 = (num(a2_86578) - 0.9); (t205929 + (e_86581 * 1.1)); })), Value((num(h4_86579) - 1.1))}), listed({Value(({ double t205930 = (num(a2_86578) - 0.4); (t205930 + (e_86581 * 1.1)); })), Value((num(h4_86579) - 2.6))})}), ({ const Value t205931[] = {K2_86568, Value(0.24)}; call(G.shade8_3292, undefined, t205931, uint32_t(2)); }), Value(false)}; invoke(t205926, NM(562), SITE(129913), t205927, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t205932 = P15_86572; ({ const Value t205933[] = {Value((num(a2_86578) - 0.3)), Value((num(h4_86579) * 0.55)), Value(0.6), Value(0.9), ({ const Value t205934[] = {K2_86568, ({ const Value t205935[] = {add(a2_86578, Value(40.0))}; call(r4_86571, undefined, t205935, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205934, uint32_t(3)); })}; invoke(t205932, NM(476), SITE(129914), t205933, uint32_t(5)); }); });
}
}
(void)({ const Value t205936 = P15_86572; ({ const Value t205937[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t205938 = T6_86570; ({ const Value t205939[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t205938, NM(559), SITE(129915), t205939, uint32_t(1)); }); })}; invoke(t205936, NM(747), SITE(129916), t205937, uint32_t(2)); }); });
for (Walk t205940(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t205940.next();) { Value a2_86582 = t205940.now();
(void)({ Value t205943 = ({ Value t205941 = get(i_86569, NM(103), SITE(129917)); add(t205941, Value((num(get(P15_86572, NM(370), SITE(129918))) * num(a2_86582)))); }); Value t205944 = add(get(i_86569, NM(493), SITE(129919)), Value(1.0)); double t205945 = (8.0 + (4.0 * num(({ const Value t205942[] = {add(a2_86582, Value(50.0))}; call(r4_86571, undefined, t205942, uint32_t(1)); })))); double t205946 = double(i32(num(a2_86582)) & i32(7.0)); f2980(K2_86568, TX(13190), t205943, t205944, Value(t205945), Value(t205946), get(T6_86570, NM(559), SITE(129920)), undefined, undefined); });
}
return undefined;
}
// function 106288
Value w14292(const Call& c) { (void)c;   const double n3_86898 = num(c.fn->held_()[0]); const Value K2_86892 = c.fn->held_()[1]; const Value q2_86893 = c.fn->held_()[2]; const double dir_86895 = num(c.fn->held_()[3]); const Value u_86896 = c.fn->held_()[4]; const Value S44_86899 = c.fn->held_()[5];   
{ double j_86900 = 0.0;
for (; (j_86900 < n3_86898); (j_86900 = (j_86900 + 1.0))) {
(void)({ const Value t206974 = K2_86892; ({ const Value t206975[] = {({ Value t206976 = get(q2_86893, NM(103), SITE(130542)); add(t206976, Value((dir_86895 * (num(u_86896) - (j_86900 * 1.5))))); }), ({ Value t206977 = get(q2_86893, NM(493), SITE(130543)); add(t206977, Value((double(i32(j_86900) & i32(1.0)) * 0.8))); }), ({ Obj* t206978 = object(7); copyInto(t206978, ({ const Value t206979 = K2_86892; ({ const Value t206980[] = {({ Value t206981 = get(q2_86893, NM(495), SITE(130544)); add(t206981, Value(j_86900)); })}; invoke(t206979, NM(631), SITE(130545), t206980, uint32_t(1)); }); })); t206978->put(NM(460), element(S44_86899, Jmod(double(i32(num(({ Value t206982 = get(q2_86893, NM(495), SITE(130546)); add(t206982, Value(j_86900)); }))) & i32(255.0)), 5.0))); t206978->put(NM(258), TX(1433)); t206978->put(NM(370), Value(dir_86895)); t206978->put(NM(496), Value(({ double t206983 = (num(u_86896) * 2.4); (t206983 + (j_86900 * 0.6)); }))); t206978->put(NM(617), Value(true)); t206978->put(NM(152), Value(0.98)); Value{t206978}; })}; invoke(t206974, NM(505), SITE(130547), t206975, uint32_t(3)); }); });
} }
return undefined;
}
// species 106827
Value w14349(const Call& c) { (void)c;     Value r4_87182 = c[0]; 
return (less(r4_87182, Value(0.2), 0) ? listed({TX(13092), Value(7.0), Value(14.0)}) : (less(r4_87182, Value(0.36), 0) ? listed({TX(1981), Value(7.0), Value(13.0)}) : (less(r4_87182, Value(0.58), 0) ? listed({TX(13209), Value(7.0), Value(13.0)}) : (less(r4_87182, Value(0.72), 0) ? listed({TX(1980), Value(8.0), Value(15.0)}) : (less(r4_87182, Value(0.9), 0) ? listed({TX(2568), Value(1.8), Value(3.6)}) : listed({TX(2569), Value(2.0), Value(4.0)}))))));
}
// function 109136
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87587 = c[0]; Value n3_87588 = c[1]; Value z_87589 = c[2]; Value l_87590 = restArgs(c, 3); 
(void)({ const Value t208429 = G.more4_3280; ({ Arr* t208430 = array(4); t208430->push(K2_87587); t208430->push(n3_87588); t208430->push(z_87589); spread(t208430, l_87590); const Value t208430r = invoke(t208429, NM(159), SITE(131338), t208430->a, uint32_t(t208430->n)); keep(t208430); t208430r; }); });
if ((equal(get(({ Value t208431 = get(K2_87587, NM(646), SITE(131339)); element(t208431, get(K2_87587, NM(647), SITE(131340))); }), NM(256), SITE(131341)), TX(2178)) || equal(get(({ Value t208432 = get(K2_87587, NM(646), SITE(131342)); element(t208432, get(K2_87587, NM(649), SITE(131343))); }), NM(256), SITE(131344)), TX(2178)))) {
(void)({ const Value t208433[] = {K2_87587, z_87589}; call(G.back2_3370, undefined, t208433, uint32_t(2)); });
}
return undefined;
}
// function 110221
Value w14591(const Call& c) { (void)c;     Value __88144 = c[0]; Value e_88145 = c[1]; 
return listed({Value(((-22.0) + (num(e_88145) * 1.32))), Value(6.1)});
}
// caneman 110987
Value w14663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88698 = c[0]; Value q2_88699 = c[1]; Value T6_88700 = c[2]; 
(void)({ const Value t211712 = K2_88698; ({ const Value t211713[] = {get(q2_88699, NM(103), SITE(133351)), get(q2_88699, NM(493), SITE(133352)), ({ Obj* t211714 = object(5); copyInto(t211714, ({ const Value t211715 = K2_88698; ({ const Value t211716[] = {get(q2_88699, NM(495), SITE(133353))}; invoke(t211715, NM(631), SITE(133354), t211716, uint32_t(1)); }); })); t211714->put(NM(361), TX(1320)); t211714->put(NM(801), TX(178)); t211714->put(NM(297), Value(2.0)); t211714->put(NM(469), TX(13093)); Value{t211714}; })}; invoke(t211712, NM(505), SITE(133355), t211713, uint32_t(3)); }); });
Value P15_88701 = ({ const Value t211717[] = {K2_88698, T6_88700}; call(G.small6_3422, undefined, t211717, uint32_t(2)); });
(void)({ const Value t211718 = P15_88701; ({ const Value t211719[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T6_88700, NM(190), SITE(133356)), Value(0.9)}; invoke(t211718, NM(210), SITE(133357), t211719, uint32_t(3)); }); });
(void)({ const Value t211720 = P15_88701; ({ const Value t211721[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t211722 = T6_88700; ({ const Value t211723[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t211722, NM(204), SITE(133358), t211723, uint32_t(1)); }); })}; invoke(t211720, NM(476), SITE(133359), t211721, uint32_t(5)); }); });
return undefined;
}
// fireflies 111123
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88811 = c[0]; Value q2_88812 = c[1]; Value T6_88813 = c[2]; 
const Value t212064 = K2_88811; needObject(t212064); Value c2_88814 = get(t212064, NM(186), SITE(133600)); Value css12_88815 = get(t212064, NM(555), SITE(133601)); Value L5_88816 = get(t212064, NM(207), SITE(133602)); Value time_88817 = get(t212064, NM(502), SITE(133603));
if (less(get(get(K2_88811, NM(501), SITE(133604)), NM(489), SITE(133605)), Value(0.3), 1)) {
return undefined;
}
{ double j_88818 = 0.0;
for (; (j_88818 < 20.0); (j_88818 = (j_88818 + 1.0))) {
{
double p_88819 = ({ double t212070 = Jpow(Jmax(0.0, std::sin(({ double t212068 = (num(time_88817) * (0.7 + (0.5 * num(({ const Value t212066 = T6_88813; ({ const Value t212067[] = {Value(j_88818)}; invoke(t212066, NM(61), SITE(133606), t212067, uint32_t(1)); }); }))))); (t212068 + (j_88818 * 2.4)); }))), 6.0); (t212070 * num(({ const Value t212069[] = {get(L5_88816, NM(65), SITE(133607)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t212069, uint32_t(3)); }))); });
if ((p_88819 < 0.03)) {
continue;
}
Value X_88820 = ({ Value t212075 = ({ Value t212073 = get(q2_88812, NM(103), SITE(133608)); add(t212073, Value(((num(({ const Value t212071 = T6_88813; ({ const Value t212072[] = {Value((20.0 + j_88818))}; invoke(t212071, NM(61), SITE(133609), t212072, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t212075, Value((0.8 * std::sin(({ double t212074 = (num(time_88817) * 0.5); (t212074 + j_88818); }))))); }); double z_88821 = ({ Value t212078 = get(q2_88812, NM(493), SITE(133610)); (num(t212078) - (5.0 * num(({ const Value t212076 = T6_88813; ({ const Value t212077[] = {Value((40.0 + j_88818))}; invoke(t212076, NM(61), SITE(133611), t212077, uint32_t(1)); }); })))); }); double m3_88822 = ({ Value t212079 = get(K2_88811, NM(116), SITE(133612)); (num(t212079) / num(add(Value(z_88821), get(K2_88811, NM(587), SITE(133613))))); }); Value x_88823 = ({ const Value t212080 = K2_88811; ({ const Value t212081[] = {X_88820, Value(z_88821)}; invoke(t212080, NM(592), SITE(133614), t212081, uint32_t(2)); }); }); Value y_88824 = ({ const Value t212082 = K2_88811; ({ const Value t212083[] = {({ Value t212088 = add(({ const Value t212084 = get(K2_88811, NM(104), SITE(133615)); ({ const Value t212085[] = {X_88820, Value(z_88821)}; invoke(t212084, NM(81), SITE(133616), t212085, uint32_t(2)); }); }), Value(0.5)); add(t212088, Value((2.0 * num(({ const Value t212086 = T6_88813; ({ const Value t212087[] = {Value((60.0 + j_88818))}; invoke(t212086, NM(61), SITE(133617), t212087, uint32_t(1)); }); }))))); }), Value(z_88821)}; invoke(t212082, NM(593), SITE(133618), t212083, uint32_t(2)); }); });
(void)({ const Value t212089[] = {K2_88811, x_88823, y_88824, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_88819))}; call(G.glow3_3175, undefined, t212089, uint32_t(6)); });
(void)({ const Value t212091 = ({ const Value t212090[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_88819)}; call(css12_88815, undefined, t212090, uint32_t(2)); }); set(c2_88814, NM(27), t212091, SITE(133619)); t212091; });
(void)({ const Value t212092 = c2_88814; ({ const Value t212093[] = {Value((num(x_88823) - 0.8)), Value((num(y_88824) - 0.8)), Value(1.6), Value(1.6)}; invoke(t212092, NM(46), SITE(133620), t212093, uint32_t(4)); }); });
(void)({ m3_88822; undefined; });
}
} }
return undefined;
}
// folkAt 111573
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88929 = c[0]; Value P15_88930 = c[1]; Value X_88931 = c[2]; Value z_88932 = c[3]; Value o_88933 = c[4]; 
const Value t212404 = K2_88929; needObject(t212404); Value c2_88934 = get(t212404, NM(186), SITE(133847));
(void)({ const Value t212405 = c2_88934; invoke(t212405, NM(35), SITE(133848), nullptr, uint32_t(0)); });
(void)({ const Value t212406 = c2_88934; ({ const Value t212407[] = {Value(0.0), Value(({ Value t212411 = ({ const Value t212408 = P15_88930; ({ const Value t212409[] = {Value(0.0)}; invoke(t212408, NM(560), SITE(133849), t212409, uint32_t(1)); }); }); (num(t212411) - num(element(({ const Value t212410[] = {K2_88929, X_88931, z_88932}; call(G.foot4_3225, undefined, t212410, uint32_t(3)); }), 1.0))); }))}; invoke(t212406, NM(187), SITE(133850), t212407, uint32_t(2)); }); });
(void)({ const Value t212412 = K2_88929; ({ const Value t212413[] = {X_88931, z_88932, o_88933}; invoke(t212412, NM(505), SITE(133851), t212413, uint32_t(3)); }); });
(void)({ const Value t212414 = c2_88934; invoke(t212414, NM(40), SITE(133852), nullptr, uint32_t(0)); });
return undefined;
}
// at19 113229
Value f14828(double a2_89795, double k_89796, double R6_89788, double H7_89789) { if (missing(k_89796)) k_89796 = 1.0; 
return listed({Value(((std::cos(a2_89795) * R6_89788) * k_89796)), Value((H7_89789 + ((std::sin(a2_89795) * R6_89788) * k_89796)))});
}
// terrace3 113913
Value w14902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90195 = c[0]; Value i_90196 = c[1]; Value X_90197 = c[2]; Value m3_90198 = c[3]; 

if ((less(f14903(Value(1.0), K2_90195, i_90196), Value(0.62), 1) || less(get(get(K2_90195, NM(501), SITE(135851)), NM(489), SITE(135852)), Value(0.4), 1))) {
return undefined;
}
Value mat5_90200 = ({ const Value t216167[] = {K2_90195}; call(G.near6_3171, undefined, t216167, uint32_t(1)); }); Value P15_90201 = ({ const Value t216168[] = {K2_90195, ({ const Value t216169 = K2_90195; ({ const Value t216170[] = {X_90197, Value(56.6)}; invoke(t216169, NM(592), SITE(135853), t216170, uint32_t(2)); }); }), add(({ const Value t216171 = K2_90195; ({ const Value t216172[] = {({ const Value t216173 = get(K2_90195, NM(500), SITE(135854)); ({ const Value t216174[] = {add(X_90197, Value(9.0))}; invoke(t216173, NM(42), SITE(135855), t216174, uint32_t(1)); }); }), Value(56.6)}; invoke(t216171, NM(593), SITE(135856), t216172, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t216175 = get(K2_90195, NM(116), SITE(135857)); (num(t216175) / num(add(Value(56.6), get(K2_90195, NM(587), SITE(135858))))); })), ({ const Value t216176 = K2_90195; ({ const Value t216177[] = {get(K2_90195, NM(49), SITE(135859)), Value(0.7)}; invoke(t216176, NM(555), SITE(135860), t216177, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216168, uint32_t(5)); }); Value q2_90202 = ({ const Value t216178[] = {({ Value t216179 = G.SHADE_3417; element(t216179, double(i32((num(f14903(Value(2.0), K2_90195, i_90196)) * 6.0)) | i32(0.0))); })}; call(mat5_90200, undefined, t216178, uint32_t(1)); });
(void)({ const double t216180 = 0.9; set(get(K2_90195, NM(186), SITE(135861)), NM(290), Value(t216180), SITE(135862)); t216180; });
{ double e_90204 = 0.0;
for (; (e_90204 < 4.0); (e_90204 = (e_90204 + 1.0))) {
{
double a2_90205 = (2.4 + (e_90204 * 4.0));
(void)({ const Value t216182[] = {K2_90195, P15_90201, Value(a2_90205), Value(2.5), q2_90202, Value(0.0)}; call(G.parasol2_3457, undefined, t216182, uint32_t(6)); });
(void)({ const Value t216183 = P15_90201; ({ const Value t216184[] = {Value((a2_90205 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t216185[] = {G.CREAM6_3537}; call(mat5_90200, undefined, t216185, uint32_t(1)); })}; invoke(t216183, NM(476), SITE(135863), t216184, uint32_t(5)); }); });
(void)({ const Value t216186 = P15_90201; ({ const Value t216187[] = {listed({listed({listed({Value(a2_90205), Value(0.0)}), listed({Value(a2_90205), Value(0.7)})})}), get(P15_90201, NM(190), SITE(135864)), Value(1.0)}; invoke(t216186, NM(210), SITE(135865), t216187, uint32_t(3)); }); });
if ((less(get(get(K2_90195, NM(207), SITE(135866)), NM(630), SITE(135867)), Value((-22.0)), 1) && less(get(K2_90195, NM(488), SITE(135868)), Value(8.0), 1))) {
{
for (Walk t216188(listed({Value((-1.0)), Value(1.0)})); t216188.next();) { Value d_90206 = t216188.now();
if (less(f14903(add(Value((10.0 + (e_90204 * 2.0))), d_90206), K2_90195, i_90196), Value(0.72), 0)) {
(void)({ const Value t216189 = K2_90195; ({ const Value t216190[] = {({ Value t216191 = add(X_90197, Value(a2_90205)); add(t216191, Value((num(d_90206) * 0.85))); }), Value(56.4), ({ Obj* t216192 = object(5); copyInto(t216192, ({ const Value t216193 = K2_90195; ({ const Value t216194[] = {Value(double(i32(num(add(Value(({ double t216195 = (num(i_90196) * 11.0); (t216195 + (e_90204 * 2.0)); })), d_90206))) & i32(4095.0)))}; invoke(t216193, NM(631), SITE(135869), t216194, uint32_t(1)); }); })); t216192->put(NM(361), TX(1320)); t216192->put(NM(801), TX(1460)); t216192->put(NM(370), Value((-num(d_90206)))); t216192->put(NM(84), (less(d_90206, Value(0.0), 1) ? TX(1074) : ({ 0.0; undefined; }))); Value{t216192}; })}; invoke(t216189, NM(505), SITE(135870), t216190, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t216196 = P15_90201; ({ const Value t216197[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t216198[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_90200, undefined, t216198, uint32_t(1)); })}; invoke(t216196, NM(562), SITE(135871), t216197, uint32_t(2)); }); });
(void)({ m3_90198; undefined; });
return undefined;
}
// function 114046
Value w14916(const Call& c) { (void)c;     Value e_90258 = c[0]; 
return Value(less(get(get(e_90258, NM(501), SITE(135965)), NM(489), SITE(135966)), Value(0.3), 0));
}
// P15 117461
Value f15217(Value q2_91408, Value B14_91404) { 
return (truthy(get(B14_91404, NM(126), SITE(137266))) ? listed({Value(((num(element(q2_91408, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_91408, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_91408, 2.0)) * 0.34) + 14.0))}) : q2_91408);
}
Value w15217(const Call& c) { (void)c; const Value B14_91404 = c.fn->held_()[0]; return Value(f15217(c[0], B14_91404)); }
// tone 118872
Value w15257(const Call& c) { Globals& G = *now_; (void)c;     Value p_91493 = c[0]; 
return (less(p_91493, Value(0.5), 0) ? listed({({ const Value t218690[] = {element(G.RED16_3753, 0.0), element(G.AMBER_3628, 0.0), Value((num(p_91493) * 2.0))}; call(G.mix3_265, undefined, t218690, uint32_t(3)); }), ({ const Value t218691[] = {element(G.RED16_3753, 1.0), element(G.AMBER_3628, 1.0), Value((num(p_91493) * 2.0))}; call(G.mix3_265, undefined, t218691, uint32_t(3)); }), ({ const Value t218692[] = {element(G.RED16_3753, 2.0), element(G.AMBER_3628, 2.0), Value((num(p_91493) * 2.0))}; call(G.mix3_265, undefined, t218692, uint32_t(3)); })}) : listed({({ const Value t218693[] = {element(G.AMBER_3628, 0.0), Value(255.0), Value(((num(p_91493) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218693, uint32_t(3)); }), ({ const Value t218694[] = {element(G.AMBER_3628, 1.0), Value(240.0), Value(((num(p_91493) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218694, uint32_t(3)); }), ({ const Value t218695[] = {element(G.AMBER_3628, 2.0), Value(214.0), Value(((num(p_91493) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218695, uint32_t(3)); })}));
}
// dish 121262
Value w15427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92487 = c[0]; Value q2_92488 = c[1]; Value T6_92489 = c[2]; 
Value P15_92490 = ({ const Value t221434[] = {K2_92487, T6_92489}; call(G.small8_3839, undefined, t221434, uint32_t(2)); }); Value mat5_92491 = get(T6_92489, NM(204), SITE(138948));
(void)({ const Value t221435 = T6_92489; ({ const Value t221436[] = {get(T6_92489, NM(7), SITE(138949)), get(T6_92489, NM(8), SITE(138950)), Value(2.4)}; invoke(t221435, NM(239), SITE(138951), t221436, uint32_t(3)); }); });
(void)({ double t221441 = (0.5 + (0.5 * num(({ const Value t221437 = q2_92488; ({ const Value t221438[] = {Value(1.0)}; invoke(t221437, NM(61), SITE(138952), t221438, uint32_t(1)); }); })))); Value t221442 = ({ const Value t221439[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92491, undefined, t221439, uint32_t(1)); }); f3722(K2_92487, P15_92490, 0.0, Value(3.6), Value(2.5), Value(t221441), t221442, ({ const Value t221440[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_92491, undefined, t221440, uint32_t(1)); })); });
(void)({ const Value t221443 = P15_92490; ({ const Value t221444[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t221445[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_92491, undefined, t221445, uint32_t(1)); })}; invoke(t221443, NM(476), SITE(138953), t221444, uint32_t(5)); }); });
(void)({ const Value t221446[] = {K2_92487, P15_92490, Value((-2.6)), Value(1.4), G.MINT2_3834, Value(((Jmod(num(({ Value t221447 = get(K2_92487, NM(502), SITE(138954)); add(t221447, get(q2_92488, NM(495), SITE(138955))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3857, undefined, t221446, uint32_t(6)); });
return undefined;
}
// function 121881
Value w15497(const Call& c) { (void)c;   const Value c2_92745 = c.fn->held_()[0];   
return ({ const Value t221939 = c2_92745; invoke(t221939, NM(204), SITE(139218), nullptr, uint32_t(0)); });
}
// function 122005
Value w15516(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_92896 = c.fn->held_()[0]; const Value n3_92894 = c.fn->held_()[1]; const Value wide4_92895 = c.fn->held_()[2]; const Value lay5_92900 = c.fn->held_()[3]; const Value high4_92897 = c.fn->held_()[4]; const Value rx_92898 = c.fn->held_()[5]; const Value ry_92899 = c.fn->held_()[6];  Value s2_92901 = c[0]; 
Value fork3_92902 = add(low9_92896, Value(0.06)); Value m3_92903 = listed({({ const Value t222188[] = {Value(0.0), Value(0.0), Value(0.0), fork3_92902, Value(0.03), Value(0.022)}; call(G.stick3_3184, undefined, t222188, uint32_t(6)); })}); Value bark2_92904 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork3_92902}), listed({Value((-0.008)), add(fork3_92902, Value(0.1))}), listed({Value(0.008), add(fork3_92902, Value(0.1))}), listed({Value(0.022), fork3_92902}), listed({Value(0.034), Value(0.0)})});
{ double i_92907 = 0.0;
for (; less(Value(i_92907), n3_92894, 0); (i_92907 = (i_92907 + 1.0))) {
{
Value a2_92908 = add(Value((i_92907 * 2.4)), s2_92901); double q2_92909 = std::sqrt(((i_92907 + 0.5) / num(n3_92894))); double x_92910 = ({ double t222190 = ((std::cos(num(a2_92908)) * num(wide4_92895)) * q2_92909); (t222190 * (truthy(lay5_92900) ? 1.0 : 0.92)); }); Value y_92911 = ({ const Value t222191[] = {add(low9_92896, Value(0.1)), high4_92897, Value((0.5 + ((0.5 * std::sin(num(a2_92908))) * q2_92909)))}; call(G.mix3_265, undefined, t222191, uint32_t(3)); });
(void)({ const Value t222192 = m3_92903; ({ const Value t222193[] = {({ const Value t222194[] = {Value(({ double t222195 = (num(s2_92901) * 13.0); (t222195 + i_92907); })), Value(x_92910), y_92911, Value((num(rx_92898) * (0.8 + (0.5 * num(({ const Value t222196[] = {s2_92901, Value(i_92907)}; call(G.hash_268, undefined, t222196, uint32_t(2)); })))))), Value((num(ry_92899) * (0.8 + (0.5 * num(({ const Value t222197[] = {s2_92901, Value(i_92907), Value(2.0)}; call(G.hash_268, undefined, t222197, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_3187, undefined, t222194, uint32_t(7)); })}; invoke(t222192, NM(2), SITE(139329), t222193, uint32_t(1)); }); });
}
} }
{ double i_92912 = 0.0;
for (; (i_92912 < 5.0); (i_92912 = (i_92912 + 1.0))) {
{
double x_92913 = (((((i_92912 / 4.0) * 2.0) - 1.0) * num(wide4_92895)) * 0.62);
(void)({ const Value t222199 = m3_92903; ({ const Value t222200[] = {({ const Value t222201[] = {Value(0.0), Value((num(low9_92896) * 0.8)), Value(x_92913), ({ const Value t222202[] = {low9_92896, high4_92897, Value(0.5)}; call(G.mix3_265, undefined, t222202, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_3184, undefined, t222201, uint32_t(6)); })}; invoke(t222199, NM(2), SITE(139330), t222200, uint32_t(1)); }); });
}
} }
Value g_92905 = ({ const Value t222203[] = {m3_92903}; call(G.many3_3183, undefined, t222203, uint32_t(1)); }); Value f3_92906 = Value(array());
{ double i_92914 = 0.0;
for (; (i_92914 <= 14.0); (i_92914 = (i_92914 + 1.0))) {
{
double a2_92915 = ((-0.25) + (((M_PI + 0.5) * i_92914) / 14.0));
(void)({ const Value t222205 = f3_92906; ({ const Value t222206[] = {listed({Value(({ double t222208 = (std::cos(a2_92915) * num(add(wide4_92895, Value((num(rx_92898) * 0.6))))); (t222208 * (1.0 - (0.1 * num(({ const Value t222207[] = {s2_92901, Value(i_92914), Value(5.0)}; call(G.hash_268, undefined, t222207, uint32_t(3)); }))))); })), Value(({ double t222211 = (num(add(low9_92896, high4_92897)) / 2.0); (t222211 + ({ double t222210 = (std::sin(a2_92915) * num(add(Value(((num(high4_92897) - num(low9_92896)) / 2.0)), ry_92899))); (t222210 * (1.0 - (0.08 * num(({ const Value t222209[] = {s2_92901, Value(i_92914), Value(6.0)}; call(G.hash_268, undefined, t222209, uint32_t(3)); }))))); })); }))})}; invoke(t222205, NM(2), SITE(139331), t222206, uint32_t(1)); }); });
}
} }
(void)({ const Value t222212 = bark2_92904; set(g_92905, NM(52), t222212, SITE(139332)); t222212; });
(void)({ const double t222213 = 22.0; set(g_92905, NM(56), Value(t222213), SITE(139333)); t222213; });
(void)({ const Value t222215 = ({ Arr* t222214 = array(5); t222214->push(listed({Value(0.025), Value(0.0)})); t222214->push(listed({Value(0.02), low9_92896})); spread(t222214, f3_92906); t222214->push(listed({Value((-0.02)), low9_92896})); t222214->push(listed({Value((-0.025)), Value(0.0)})); Value{t222214}; }); set(g_92905, NM(57), t222215, SITE(139334)); t222215; });
return g_92905;
}
// shoji 123854
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93317 = c[0]; Value P15_93318 = c[1]; Value a2_93319 = c[2]; Value b_93320 = c[3]; Value w_93321 = c[4]; Value h4_93322 = c[5]; Value n3_93323 = c[6]; Value s2_93324 = c[7]; Value wood5_93325 = c[8]; 
Value on14_93326 = ({ const Value t222817[] = {K2_93317, ({ const Value t222818[] = {s2_93324, Value(3.0)}; call(G.hash_268, undefined, t222818, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3905, undefined, t222817, uint32_t(3)); });
(void)({ const Value t222819 = P15_93318; ({ const Value t222820[] = {a2_93319, b_93320, w_93321, h4_93322, ({ const Value t222821 = K2_93317; ({ const Value t222822[] = {({ const Value t222823 = K2_93317; ({ const Value t222824[] = {({ const Value t222825 = get(K2_93317, NM(207), SITE(139600)); ({ const Value t222826[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t222825, NM(193), SITE(139601), t222826, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on14_93326)))}; invoke(t222823, NM(556), SITE(139602), t222824, uint32_t(3)); }); })}; invoke(t222821, NM(555), SITE(139603), t222822, uint32_t(1)); }); })}; invoke(t222819, NM(476), SITE(139604), t222820, uint32_t(5)); }); });
if (less(get(P15_93318, NM(302), SITE(139605)), Value(2.4), 0)) {
return undefined;
}
Value l_93327 = Value(array());
{ double e_93328 = 0.0;
for (; less(Value(e_93328), n3_93323, 2); (e_93328 = (e_93328 + 1.0))) {
(void)({ const Value t222828 = l_93327; ({ const Value t222829[] = {listed({listed({add(a2_93319, Value(((num(w_93321) * e_93328) / num(n3_93323)))), b_93320}), listed({add(a2_93319, Value(((num(w_93321) * e_93328) / num(n3_93323)))), add(b_93320, h4_93322)})})}; invoke(t222828, NM(2), SITE(139606), t222829, uint32_t(1)); }); });
} }
{ double e_93329 = 1.0;
for (; (e_93329 < 3.0); (e_93329 = (e_93329 + 1.0))) {
(void)({ const Value t222831 = l_93327; ({ const Value t222832[] = {listed({listed({a2_93319, add(b_93320, Value(((num(h4_93322) * e_93329) / 3.0)))}), listed({add(a2_93319, w_93321), add(b_93320, Value(((num(h4_93322) * e_93329) / 3.0)))})})}; invoke(t222831, NM(2), SITE(139607), t222832, uint32_t(1)); }); });
} }
(void)({ const Value t222833 = P15_93318; ({ const Value t222834[] = {l_93327, wood5_93325, Value(Jmax(0.7, (0.06 * num(get(P15_93318, NM(302), SITE(139608))))))}; invoke(t222833, NM(210), SITE(139609), t222834, uint32_t(3)); }); });
if (less(on14_93326, Value(0.1), 1)) {
(void)({ const Value t222835[] = {K2_93317, P15_93318, a2_93319, b_93320, w_93321, h4_93322, G.WARM25_3885, Value((0.22 * num(on14_93326)))}; call(G.halo4_3909, undefined, t222835, uint32_t(8)); });
}
return undefined;
}
// function 127590
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value e_95294 = c[0]; 
return ({ const Value t228058 = ({ const Value t228056[] = {e_95294}; call(G.night8_4095, undefined, t228056, uint32_t(1)); }); !truthy(t228058) ? t228058 : ({ const Value t228057[] = {e_95294}; call(G.dry4_4099, undefined, t228057, uint32_t(1)); }); });
}
// species 127987
Value w15920(const Call& c) { (void)c;     Value r4_95307 = c[0]; 
return (less(r4_95307, Value(0.5), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : (less(r4_95307, Value(0.7), 0) ? listed({TX(2477), Value(5.0), Value(8.0)}) : (less(r4_95307, Value(0.86), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : listed({TX(2538), Value(3.0), Value(5.0)}))));
}
// put7 128717
Value f15991(Value n3_95636, Box* text2_95578, bool left_95634, Value own9_95633, Value out10_95574) { 
return Value(function(w15992, "", 3, {Value(reinterpret_cast<uint64_t>(text2_95578), 0), Value(left_95634), own9_95633, n3_95636, out10_95574}, 2));
}
// S_2 129694
Value w16053(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95851 = c[0]; Value K2_95852 = c[1]; 
return ({ const Value t229096 = K2_95852; Value t229095 = get(t229096, NM(846), SITE(143209)); if (t229095.none()) { t229095 = ({ const Value t229097 = sc_95851; ({ const Value t229098[] = {({ const Value t229099[] = {({ const Value t229100[] = {get(K2_95852, NM(186), SITE(143211)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_95852, NM(1405), SITE(143212))}; call(G.mixc7_4190, undefined, t229100, uint32_t(3)); }), Value(({ Value t229103 = get(K2_95852, NM(259), SITE(143213)); (num(t229103) * (1.0 - (0.12 * num(({ const Value t229101[] = {({ Value t229102 = get(K2_95852, NM(334), SITE(143214)); add(t229102, get(K2_95852, NM(1405), SITE(143215))); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t229101, uint32_t(3)); }))))); }))}; call(G.dim5_4191, undefined, t229099, uint32_t(2)); })}; invoke(t229097, NM(584), SITE(143216), t229098, uint32_t(1)); }); }); set(t229096, NM(846), t229095, SITE(143210)); } t229095; });
}
// ball 132989
Value w16266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97122 = c[0]; Value y_97123 = c[1]; Value d_97124 = c[2]; Value r4_97125 = c[3]; Value c2_97126 = c[4]; Value t230916 = c[5]; if (t230916.undef()) t230916 = Value(0.82); Value flat12_97127 = t230916; 
if (!truthy(get(self, NM(1849), SITE(144222)))) {
{
double a2_97130 = (std::sin(({ double t230917 = (num(X_97122) * 7.0); (t230917 + (num(y_97123) * 3.0)); })) * 0.5);
(void)({ const Value t230918 = self; ({ const Value t230919[] = {X_97122, y_97123, Value((num(r4_97125) * 0.9)), d_97124, ({ const Value t230920[] = {c2_97126, Value(0.8)}; call(G.dim10_4378, undefined, t230920, uint32_t(2)); })}; invoke(t230918, NM(349), SITE(144223), t230919, uint32_t(5)); }); });
for (Walk t230921(listed({Value(0.2), Value(1.9), Value(3.3)})); t230921.next();) { Value t_97131 = t230921.now();
(void)({ const Value t230922 = self; ({ const Value t230923[] = {add(X_97122, Value(((std::cos(num(add(t_97131, Value(a2_97130)))) * num(r4_97125)) * 0.55))), add(y_97123, Value((((std::sin(num(add(t_97131, Value(a2_97130)))) * num(r4_97125)) * 0.5) * num(flat12_97127)))), Value((num(r4_97125) * 0.52)), Value((num(d_97124) - 0.01)), ({ const Value t230924[] = {c2_97126, Value(0.88)}; call(G.dim10_4378, undefined, t230924, uint32_t(2)); })}; invoke(t230922, NM(349), SITE(144224), t230923, uint32_t(5)); }); });
}
(void)({ const Value t230925 = self; ({ const Value t230926[] = {add(X_97122, Value((num(r4_97125) * 0.12))), add(y_97123, Value(((num(r4_97125) * 0.34) * num(flat12_97127)))), Value((num(r4_97125) * 0.5)), Value((num(d_97124) - 0.02)), ({ const Value t230927[] = {c2_97126, Value(1.1)}; call(G.dim10_4378, undefined, t230927, uint32_t(2)); })}; invoke(t230925, NM(349), SITE(144225), t230926, uint32_t(5)); }); });
return undefined;
}
}
Value R6_97128 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_97129 = 7.0;
{ double k_97132 = 0.0;
for (; (k_97132 < 3.0); (k_97132 = (k_97132 + 1.0))) {
{ double i_97133 = 0.0;
for (; (i_97133 < n3_97129); (i_97133 = (i_97133 + 1.0))) {
{
double a2_97134 = (((({ double t230930 = i_97133; (t230930 + (k_97132 * 0.5)); }) / n3_97129) * M_PI) * 2.0); double b_97135 = (a2_97134 + ((M_PI * 2.0) / n3_97129)); Value P15_97136 = Value(function(w16267, "P15", 2, {X_97122, r4_97125, y_97123, flat12_97127, d_97124}, 2));
(void)({ const Value t230931 = self; ({ const Value t230932[] = {listed({({ const Value t230933[] = {element(R6_97128, k_97132), Value(a2_97134)}; call(P15_97136, undefined, t230933, uint32_t(2)); }), ({ const Value t230934[] = {element(R6_97128, k_97132), Value(b_97135)}; call(P15_97136, undefined, t230934, uint32_t(2)); }), ({ const Value t230935[] = {element(R6_97128, (k_97132 + 1.0)), Value(b_97135)}; call(P15_97136, undefined, t230935, uint32_t(2)); }), ({ const Value t230936[] = {element(R6_97128, (k_97132 + 1.0)), Value(a2_97134)}; call(P15_97136, undefined, t230936, uint32_t(2)); })}), ({ const Value t230937[] = {c2_97126, Value(({ Value t230939 = ({ Value t230938 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t230938, k_97132); }); (num(t230939) * (1.0 + (0.09 * std::sin(num(add(Value((i_97133 * 2.4)), X_97122)))))); }))}; call(G.dim10_4378, undefined, t230937, uint32_t(2)); }), Value(3.0), Value(((k_97132 == 2.0) ? 1.0 : 0.0))}; invoke(t230931, NM(169), SITE(144226), t230932, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// function 136033
Value w16497(const Call& c) { (void)c;     Value i_98412 = c[0]; 
return Value((equal(get(i_98412, NM(83), SITE(145980)), TX(54)) || (equal(get(i_98412, NM(83), SITE(145981)), TX(55)) && ({ Value t234029 = get(i_98412, NM(492), SITE(145982)); !equal(t234029, ({ 0.0; undefined; })); }))));
}
// function 136092
Value w16509(const Call& c) { (void)c;     Value f3_98481 = c[0]; 
return Value(((-num(get(f3_98481, NM(1784), SITE(146038)))) - 0.5));
}
// function 136092
Value w16510(const Call& c) { (void)c;   const Value fine2_98452 = c.fn->held_()[0];  Value f3_98482 = c[0]; 
return f16507(f3_98482, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98452);
}
// top3 136201
Value f16542(Value o_98632, Value P15_98623) { Globals& G = *now_; 
{ double i_98633 = 1.0;
for (; ({ double t234473 = (i_98633 + 2.0); less(Value(t234473), lengthOf(P15_98623, SITE(146148)), 0); }); (i_98633 = (i_98633 + 1.0))) {
if (((less(o_98632, Value((num(element(element(P15_98623, i_98633), 0.0)) - 0.000001)), 3) && less(o_98632, add(element(element(P15_98623, (i_98633 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t234474 = element(element(P15_98623, (i_98633 + 1.0)), 0.0); less(t234474, element(element(P15_98623, i_98633), 0.0), 1); }))) {
return ({ const Value t234475[] = {element(element(P15_98623, i_98633), 1.0), element(element(P15_98623, (i_98633 + 1.0)), 1.0), Value(({ double t234477 = (num(o_98632) - num(element(element(P15_98623, i_98633), 0.0))); (t234477 / ({ Value t234476 = element(element(P15_98623, (i_98633 + 1.0)), 0.0); (num(t234476) - num(element(element(P15_98623, i_98633), 0.0))); })); }))}; call(G.mix3_265, undefined, t234475, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// D11 136423
Value f16591(Value v_98951) { 
return listed({element(v_98951, 0.0), Value((num(element(v_98951, 1.0)) - 7.0)), element(v_98951, 2.0)});
}
// canopy 138496
Value w16793(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy3_4628;
}
// steam 138506
Value w16803(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_8115;
}
// gateOf 140096
Value w16856(const Call& c) { (void)c;     Value c2_100041 = c[0]; 
return made(SHAPE(2307), {get(c2_100041, NM(103), SITE(147812)), get(c2_100041, NM(101), SITE(147813)), get(c2_100041, NM(656), SITE(147814)), Value(8.0), Value(0.0), Value(0.3)});
}
// levelOf 140633
Value w16881(const Call& c) { (void)c;     Value sc_100099 = c[0]; Value X_100100 = c[1]; 
const Value t236761 = listOf(({ const Value t236759 = get(sc_100099, NM(4), SITE(147870)); ({ const Value t236760[] = {X_100100}; invoke(t236759, NM(684), SITE(147871), t236760, uint32_t(1)); }); })); Value a2_100101 = element(t236761, 0.0); Value b_100102 = element(t236761, 1.0); Value R6_100103 = get(get(sc_100099, NM(104), SITE(147872)), NM(646), SITE(147873));
return ({ Value t236772 = ({ const Value t236769 = ({ const Value t236768 = ({ Value t236763; t236763 = ({ const Value t236764 = get(element(R6_100103, a2_100101), NM(701), SITE(147874)); if (t236764.none()) goto L236762; get(t236764, NM(702), SITE(147875)); }); L236762: t236763; }); truthy(t236768) ? t236768 : ({ Value t236766; t236766 = ({ const Value t236767 = get(element(R6_100103, b_100102), NM(701), SITE(147876)); if (t236767.none()) goto L236765; get(t236767, NM(702), SITE(147877)); }); L236765: t236766; }); }); truthy(t236769) ? t236769 : Value(0.0); }); add(t236772, Value(Jmax(0.0, (num(({ const Value t236770 = get(sc_100099, NM(4), SITE(147878)); ({ const Value t236771[] = {X_100100}; invoke(t236770, NM(42), SITE(147879), t236771, uint32_t(1)); }); })) - 5.5)))); });
}
// colsOf 141165
Value w16942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100383 = c[0]; 
return (truthy(({ const Value t237422 = self; ({ const Value t237423[] = {k_100383}; invoke(t237422, NM(1792), SITE(148389), t237423, uint32_t(1)); }); })) ? G.DALED_4696 : G.NEARD_4694);
}
// floor 141354
Value w16960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_100530 = c[0]; Value x_100531 = c[1]; Value z_100532 = c[2]; Value s2_100533 = c[3]; 
const Value t237719 = listOf(({ const Value t237717 = get(self, NM(174), SITE(148621)); ({ const Value t237718[] = {add(x_100531, get(out10_100530, NM(7), SITE(148622))), add(z_100532, get(out10_100530, NM(493), SITE(148623))), s2_100533}; invoke(t237717, NM(432), SITE(148624), t237718, uint32_t(3)); }); })); Value X_100534 = element(t237719, 0.0); Value l_100535 = element(t237719, 1.0); Value p_100536 = ({ const Value t237720 = self; ({ const Value t237721[] = {X_100534, out10_100530}; invoke(t237720, NM(178), SITE(148625), t237721, uint32_t(2)); }); }); Value o_100537 = ({ const Value t237722[] = {p_100536, l_100535}; call(G.unbow_4153, undefined, t237722, uint32_t(2)); }); double side8_100538 = (less(o_100537, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_100537))), add(((side8_100538 < 0.0) ? get(p_100536, NM(1784), SITE(148628)) : get(p_100536, NM(1785), SITE(148629))), Value(0.1)), 0) ? get(p_100536, NM(542), SITE(148626)) : ({ const Value t237723 = self; ({ const Value t237724[] = {p_100536, Value(side8_100538), Value(std::fabs(num(o_100537))), X_100534}; invoke(t237723, NM(1264), SITE(148627), t237724, uint32_t(4)); }); }));
}
// function 141801
Value w17044(const Call& c) { (void)c;   const Value X2_100967 = c.fn->held_()[0]; const Value r4_100968 = c.fn->held_()[1];  Value q2_100971 = c[0]; 
return Value((less(X2_100967, Value((num(get(q2_100971, NM(103), SITE(149484))) - num(r4_100968))), 1) && less(X2_100967, add(get(q2_100971, NM(101), SITE(149485)), r4_100968), 0)));
}
// dim15 142118
Value f17105(Value c2_101256, double k_101257) { 
return ({ const Value t239333 = c2_101256; ({ const Value t239334[] = {Value(function(w17106, "", 1, {Value(k_101257)}, 2))}; invoke(t239333, NM(16), SITE(150009), t239334, uint32_t(1)); }); });
}
// function 142205
Value w17127(const Call& c) { (void)c;     Value v_101355 = c[0]; 
return Value((num(v_101355) * 0.94));
}
// function 142320
Value w17146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value S03_101498 = c.fn->held_()[0]; const Value S110_101499 = c.fn->held_()[1]; const Value side8_101506 = c.fn->held_()[2]; const Value sd_101504 = c.fn->held_()[3]; const Value tun_101500 = c.fn->held_()[4]; const Value out10_101497 = c.fn->held_()[5]; const bool jp_101505 = truthy(c.fn->held_()[6]); const Value w_101502 = c.fn->held_()[7]; const Value st6_101503 = c.fn->held_()[8]; const Value all6_101501 = c.fn->held_()[9];  Value z0_101507 = c[0]; Value e_101508 = c[1]; 
double G22_101509 = (9.0 + (num(e_101508) * 1.5));
{ double i_101510 = std::ceil((num(S03_101498) / G22_101509));
for (; less(Value((i_101510 * G22_101509)), S110_101499, 0); (i_101510 = (i_101510 + 1.0))) {
{
Value j_101511 = ({ Value t239627 = add(Value((i_101510 * 9.0)), e_101508); add(t239627, Value((less(side8_101506, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_101512 = ({ double t239630 = (num(S110_101499) - 0.01); Jmin(t239630, (({ double t239629 = i_101510; (t239629 + (0.8 * num(({ const Value t239628[] = {sd_101504, Value(86.0), j_101511}; call(G.hash_268, undefined, t239628, uint32_t(3)); })))); }) * G22_101509)); });
if (truthy(({ const Value t239634 = ({ const Value t239631 = tun_101500; ({ const Value t239632[] = {Value(function(w17147, "", 1, {Value(X_101512)}, 2))}; invoke(t239631, NM(73), SITE(150294), t239632, uint32_t(1)); }); }); truthy(t239634) ? t239634 : Value(less(({ const Value t239633 = get(out10_101497, NM(1806), SITE(150295)); truthy(t239633) ? t239633 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_101513 = (num(z0_101507) * (1.0 + (0.12 * num(({ const Value t239635[] = {sd_101504, Value(87.0), j_101511}; call(G.hash_268, undefined, t239635, uint32_t(3)); }))))); Value p_101514 = ({ const Value t239636 = self; ({ const Value t239637[] = {Value(X_101512), out10_101497}; invoke(t239636, NM(178), SITE(150296), t239637, uint32_t(2)); }); }); double lat2_101515 = (less(side8_101506, Value(0.0), 0) ? (30.0 - z_101513) : (num(add(get(p_101514, NM(1785), SITE(150297)), Value(z_101513))) - 47.5)); Value h4_101516 = ({ const Value t239638 = self; ({ const Value t239639[] = {p_101514, side8_101506, Value(std::fabs(lat2_101515)), Value(X_101512)}; invoke(t239638, NM(1809), SITE(150298), t239639, uint32_t(4)); }); });
if (((((equal(h4_101516, null) || ((jp_101505 ? f4034(self, Value(X_101512), Value(z_101513), h4_101516, side8_101506) : ({ Value t239644 = ({ const Value t239640 = self; ({ const Value t239641[] = {Value(X_101512), Value(z_101513), h4_101516, side8_101506}; invoke(t239640, NM(1109), SITE(150299), t239641, uint32_t(4)); }); }); (num(t239644) * num((less(side8_101506, Value(0.0), 0) ? ({ const Value t239642 = get(self, NM(104), SITE(150300)); ({ const Value t239643[] = {Value(X_101512), Value(z_101513)}; invoke(t239642, NM(137), SITE(150301), t239643, uint32_t(2)); }); }) : Value(1.0)))); })) < 0.5)) || (!jp_101505 && less(({ const Value t239645 = get(self, NM(104), SITE(150302)); ({ const Value t239646[] = {Value(X_101512), Value(z_101513), side8_101506}; invoke(t239645, NM(599), SITE(150303), t239646, uint32_t(3)); }); }), Value(1.0), 1))) || ((z_101513 < 132.0) && less(f833(w_101502, Value(X_101512), side8_101506), Value((z_101513 - 50.0)), 0))) || (less(side8_101506, Value(0.0), 0) && !equal(({ const Value t239647 = self; ({ const Value t239648[] = {Value(X_101512), Value(z_101513), h4_101516}; invoke(t239647, NM(1592), SITE(150304), t239648, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_101517 = ({ const Value t239649[] = {Value(z_101513)}; call(G.rowOf2_4165, undefined, t239649, uint32_t(1)); }); double x__101518 = (X_101512 + (less(side8_101506, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_101519 = less(({ Value t239654 = ({ Value t239652 = ({ const Value t239650[] = {sd_101504, add(Value(3585.0), n3_101517), Value((x__101518 / 130.0))}; call(G.noise_269, undefined, t239650, uint32_t(3)); }); add(t239652, Value((0.3 * num(({ const Value t239651[] = {sd_101504, add(Value(3586.0), n3_101517), Value((x__101518 / 40.0))}; call(G.noise_269, undefined, t239651, uint32_t(3)); }))))); }); add(t239654, Value((0.4 * (num(({ const Value t239653[] = {sd_101504, Value(88.0), j_101511}; call(G.hash_268, undefined, t239653, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_101520 = ({ const Value t239655[] = {sd_101504, Value(89.0), j_101511}; call(G.hash_268, undefined, t239655, uint32_t(3)); }); Value wild3_101521 = (jp_101505 ? null : ({ const Value t239656 = self; ({ const Value t239657[] = {Value(X_101512), Value(z_101513), h4_101516, k_101520, ({ const Value t239658[] = {sd_101504, Value(88.0), j_101511}; call(G.hash_268, undefined, t239658, uint32_t(3)); })}; invoke(t239656, NM(226), SITE(150305), t239657, uint32_t(5)); }); }));
if ((!jp_101505 && !truthy(wild3_101521))) {
continue;
}
Value q2_101522 = ({ const Value t239659 = st6_101503; ({ const Value t239660[] = {(truthy(wild3_101521) ? element(wild3_101521, 0.0) : (leafy_101519 ? (less(k_101520, Value(0.7), 0) ? TX(2388) : TX(2444)) : TX(2387))), Value(std::floor((num(k_101520) * 4.0))), Value(double(i32(i_101510) & i32(1.0))), ({ Value t239662 = (less(get(self, NM(613), SITE(150306)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239662, ({ const Value t239661 = get(st6_101503, NM(1460), SITE(150307)); truthy(t239661) ? t239661 : TX(2); })); })}; invoke(t239659, NM(574), SITE(150308), t239660, uint32_t(4)); }); }); double T6_101523 = ({ Value t239664 = (truthy(wild3_101521) ? ({ const Value t239663[] = {element(wild3_101521, 1.0), element(wild3_101521, 2.0), Value((0.3 + (0.7 * num(k_101520))))}; call(G.mix3_265, undefined, t239663, uint32_t(3)); }) : Value((leafy_101519 ? (11.0 + (6.0 * num(k_101520))) : (17.0 + (9.0 * num(k_101520)))))); (num(t239664) * (1.0 + (0.05 * num(e_101508)))); }); double half6_101524 = ((T6_101523 * 0.5) / num(get(q2_101522, NM(111), SITE(150309)))); Value lb_101525 = ({ const Value t239665[] = {p_101514, Value(lat2_101515)}; call(G.lay3_4147, undefined, t239665, uint32_t(2)); }); Value x_101526 = ({ Value t239666 = get(p_101514, NM(7), SITE(150310)); add(t239666, element(lb_101525, 0.0)); }); Value zq_101527 = ({ Value t239667 = get(p_101514, NM(493), SITE(150311)); add(t239667, element(lb_101525, 1.0)); }); double y02_101528 = (({ double t239668 = (num(h4_101516) - num(get(out10_101497, NM(8), SITE(150312)))); (t239668 - ((T6_101523 * 0.06) / num(get(q2_101522, NM(111), SITE(150313))))); }) - 0.3); double y12_101529 = (y02_101528 + (T6_101523 / num(get(q2_101522, NM(111), SITE(150314))))); Value a2_101530 = listed({Value((num(x_101526) - (num(get(p_101514, NM(186), SITE(150315))) * half6_101524))), Value(y02_101528), Value((num(zq_101527) - (num(get(p_101514, NM(126), SITE(150316))) * half6_101524)))}); Value b_101531 = listed({add(x_101526, Value((num(get(p_101514, NM(186), SITE(150317))) * half6_101524))), Value(y02_101528), add(zq_101527, Value((num(get(p_101514, NM(126), SITE(150318))) * half6_101524)))}); Value u0_101532 = add(get(q2_101522, NM(125), SITE(150319)), Value(0.001)); Value u1_101533 = add(get(q2_101522, NM(125), SITE(150320)), Value(0.124)); Value v0_101534 = add(get(q2_101522, NM(296), SITE(150321)), Value(0.124)); Value v1_101535 = add(get(q2_101522, NM(296), SITE(150322)), Value(0.001));
(void)({ const Value t239670 = add(({ const Value t239669 = get(out10_101497, NM(1806), SITE(150323)); truthy(t239669) ? t239669 : Value(0.0); }), Value(1.0)); set(out10_101497, NM(1806), t239670, SITE(150324)); t239670; });
(void)({ const Value t239671 = all6_101501; ({ const Value t239672[] = {listed({Value(X_101512), ({ Arr* t239673 = array(24); spread(t239673, a2_101530); t239673->push(u0_101532); t239673->push(v0_101534); spread(t239673, b_101531); t239673->push(u1_101533); t239673->push(v0_101534); t239673->push(element(b_101531, 0.0)); t239673->push(Value(y12_101529)); t239673->push(element(b_101531, 2.0)); t239673->push(u1_101533); t239673->push(v1_101535); spread(t239673, a2_101530); t239673->push(u0_101532); t239673->push(v0_101534); t239673->push(element(b_101531, 0.0)); t239673->push(Value(y12_101529)); t239673->push(element(b_101531, 2.0)); t239673->push(u1_101533); t239673->push(v1_101535); t239673->push(element(a2_101530, 0.0)); t239673->push(Value(y12_101529)); t239673->push(element(a2_101530, 2.0)); t239673->push(u0_101532); t239673->push(v1_101535); Value{t239673}; })})}; invoke(t239671, NM(2), SITE(150325), t239672, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 142391
Value w17157(const Call& c) { (void)c;   const double X_101610 = num(c.fn->held_()[0]);  Value q2_101611 = c[0]; 
return Value((less(Value(X_101610), get(q2_101611, NM(103), SITE(150547)), 1) && less(Value(X_101610), get(q2_101611, NM(101), SITE(150548)), 0)));
}
// ring7 143038
Value w17236(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_102201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_102199 = c.fn->held_()[1];  Value map_102207 = c[0]; Value a3_102208 = c[1]; Value b_102209 = c[2]; Value make6_102210 = c[3]; Value first4_102211 = c[4]; 
if (!truthy(first4_102211)) {
{
for (Walk t241049(map_102207); t241049.next();) { const Value t241050 = listOf(t241049.now()); Value k_102212 = element(t241050, 0.0); Value q2_102213 = element(t241050, 1.0);
if ((less(k_102212, Value((num(a3_102208) - 1.0)), 0) || less(k_102212, add(b_102209, Value(1.0)), 1))) {
{
(void)({ const Value t241051 = self; ({ const Value t241052[] = {q2_102213}; invoke(t241051, NM(735), SITE(151867), t241052, uint32_t(1)); }); });
(void)({ const Value t241053 = map_102207; ({ const Value t241054[] = {k_102212}; invoke(t241053, NM(115), SITE(151868), t241054, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_102214 = a3_102208;
for (; (less(k_102214, b_102209, 2) && less(n3_102201->v, most2_102199, 0)); (k_102214 = Value((num(k_102214) + 1.0)))) {
{
Value q2_102215 = ({ const Value t241056 = map_102207; ({ const Value t241057[] = {k_102214}; invoke(t241056, NM(75), SITE(151869), t241057, uint32_t(1)); }); });
if ((!truthy(q2_102215) || ((std::fabs(({ Value t241058 = get(q2_102215, NM(613), SITE(151870)); (num(t241058) - num(get(self, NM(613), SITE(151871)))); })) > 0.2) && less(n3_102201->v, Value(1.0), 0)))) {
{
Value e2_102216 = ({ const Value t241059[] = {k_102214}; call(make6_102210, undefined, t241059, uint32_t(1)); });
if (!truthy(e2_102216)) {
{
(n3_102201->v = Value((num(n3_102201->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t241060 = get(self, NM(613), SITE(151872)); set(e2_102216, NM(613), t241060, SITE(151873)); t241060; });
(void)({ const Value t241061 = k_102214; set(e2_102216, NM(152), t241061, SITE(151874)); t241061; });
if (truthy(q2_102215)) {
(void)({ const Value t241062 = self; ({ const Value t241063[] = {q2_102215}; invoke(t241062, NM(735), SITE(151875), t241063, uint32_t(1)); }); });
}
(void)({ const Value t241064 = map_102207; ({ const Value t241065[] = {k_102214, e2_102216}; invoke(t241064, NM(76), SITE(151876), t241065, uint32_t(2)); }); });
(n3_102201->v = Value((num(n3_102201->v) + 1.0)));
}
}
}
} }
return undefined;
}
// people 143742
Value w17309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_102543 = get(self, NM(171), SITE(152956));
if (truthy(({ const Value t242121 = get(o_102543, NM(1963), SITE(152957)); !truthy(t242121) ? t242121 : Value(!truthy(get(o_102543, NM(1930), SITE(152958)))); }))) {
{
(void)({ const bool t242122 = true; set(o_102543, NM(1930), Value(t242122), SITE(152959)); t242122; });
if (truthy(get(o_102543, NM(761), SITE(152960)))) {
{
(void)({ const Value t242123 = get(self, NM(186), SITE(152961)); invoke(t242123, NM(40), SITE(152962), nullptr, uint32_t(0)); });
(void)({ const Value t242124 = null; set(o_102543, NM(761), t242124, SITE(152963)); t242124; });
}
} else {
{
(void)({ const Value t242125 = get(self, NM(186), SITE(152964)); invoke(t242125, NM(119), SITE(152965), nullptr, uint32_t(0)); });
(void)({ const Value t242126 = get(self, NM(186), SITE(152966)); ({ const Value t242127[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242126, NM(120), SITE(152967), t242127, uint32_t(4)); }); });
(void)({ const Value t242128 = get(self, NM(186), SITE(152968)); invoke(t242128, NM(121), SITE(152969), nullptr, uint32_t(0)); });
}
}
}
}
return Value(!!truthy(get(o_102543, NM(172), SITE(152970))));
}
// HAND3 145323
Value w17394(const Call& c) { (void)c;     Value land2_102868 = c[0]; 
return (truthy(({ const Value t242575 = regex(TX(13935), ""); ({ const Value t242576[] = {land2_102868}; invoke(t242575, NM(72), SITE(153189), t242576, uint32_t(1)); }); })) ? TX(9) : ({ 0.0; undefined; }));
}
// function 145995
Value w17475(const Call& c) { (void)c;     Value a2_103110 = c[0]; Value b_103111 = c[1]; 
return Value(({ Value t243432 = (truthy(get(b_103111, NM(174), SITE(154092))) ? Value(({ Value t243430 = get(b_103111, NM(1236), SITE(154089)); (num(t243430) * Jmin(400.0, num(add(get(b_103111, NM(185), SITE(154090)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_103111, NM(185), SITE(154091)))); (num(t243432) - num((truthy(get(a2_103110, NM(174), SITE(154096))) ? Value(({ Value t243431 = get(a2_103110, NM(1236), SITE(154093)); (num(t243431) * Jmin(400.0, num(add(get(a2_103110, NM(185), SITE(154094)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_103110, NM(185), SITE(154095)))))); }));
}
// P15 146117
Value f17490(Value u_103211, Value T6_103182, Value side8_103190, Value z_103196, Value w_103175, Value off3_103201, Value E2_103183, Value H7_103197) { Globals& G = *now_; 
Value p_103212 = ({ const Value t243592 = T6_103182; ({ const Value t243593[] = {u_103211, Value(object())}; invoke(t243592, NM(81), SITE(154242), t243593, uint32_t(2)); }); }); Value o_103213 = ({ const Value t243594 = T6_103182; ({ const Value t243595[] = {p_103212, u_103211, add(Value((less(side8_103190, Value(0.0), 0) ? (30.0 - num(z_103196)) : (num(add(Value((30.0 - num(({ const Value t243596[] = {({ const Value t243597 = w_103175; ({ const Value t243598[] = {u_103211}; invoke(t243597, NM(497), SITE(154243), t243598, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t243596, uint32_t(1)); })))), z_103196)) - 35.6))), off3_103201)}; invoke(t243594, NM(2454), SITE(154244), t243595, uint32_t(3)); }); });
return listed({Value(({ Value t243600 = ({ Value t243599 = get(p_103212, NM(7), SITE(154245)); add(t243599, element(o_103213, 0.0)); }); (num(t243600) - num(element(E2_103183, 0.0))); })), Value(({ Value t243603 = add(({ const Value t243601 = w_103175; ({ const Value t243602[] = {u_103211}; invoke(t243601, NM(42), SITE(154246), t243602, uint32_t(1)); }); }), H7_103197); (num(t243603) - num(element(E2_103183, 1.0))); })), Value(({ Value t243605 = ({ Value t243604 = get(p_103212, NM(493), SITE(154247)); add(t243604, element(o_103213, 1.0)); }); (num(t243605) - num(element(E2_103183, 2.0))); }))});
}
// V5 146365
double f17519(Value y_103407) { 
return ({ double t243978 = ((744.0 + (280.0 * (1.0 - (num(y_103407) / 5.6)))) / 1024.0); (t243978 + (less(y_103407, Value(5.5), 1) ? 0.0012 : (less(y_103407, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// beam 146718
Value w17544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103620 = c[0]; Value o_103621 = c[1]; 
if (equal(get(get(self, NM(81), SITE(154954)), NM(83), SITE(154955)), TX(55))) {
return ({ 0.0; undefined; });
}
Value R6_103622 = ({ Value t244539; t244539 = ({ const Value t244540 = get(self, NM(1044), SITE(154956)); if (t244540.none()) goto L244538; get(t244540, NM(673), SITE(154957)); }); L244538: t244539; }); Value d_103623 = ({ const Value t244541[] = {({ const Value t244542[] = {Value(0.0), Value((num(({ const Value t244543[] = {x_103620}; call(G.abs11_4824, undefined, t244543, uint32_t(1)); })) - 14.0))}; call(G.max11_4827, undefined, t244542, uint32_t(2)); }), ({ const Value t244544[] = {Value(0.0), Value((6.0 - num(o_103621))), Value((num(o_103621) - 18.0))}; call(G.max11_4827, undefined, t244544, uint32_t(3)); })}; call(G.hypot6_4825, undefined, t244541, uint32_t(2)); }); double shop2_103624 = ((less(x_103620, Value(((-num((truthy(R6_103622) ? get(R6_103622, NM(129), SITE(154958)) : Value(7.0)))) - 1.0)), 1) && less(x_103620, Value((1.0 - num((truthy(R6_103622) ? get(R6_103622, NM(60), SITE(154959)) : Value((-6.0)))))), 0)) ? (0.65 * num(({ const Value t244545[] = {Value(1.0), ({ const Value t244546[] = {Value(0.0), Value((1.0 - (((G.SHOP3_4448 - 0.3) - num(o_103621)) / 5.0)))}; call(G.max11_4827, undefined, t244546, uint32_t(2)); })}; call(G.min11_4826, undefined, t244545, uint32_t(2)); }))) : 0.0);
return ({ const Value t244547[] = {Value((0.85 * std::exp(((-num(d_103623)) / 6.0)))), Value(shop2_103624)}; call(G.max11_4827, undefined, t244547, uint32_t(2)); });
}
// function 149076
Value w17713(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st6_104448 = c.fn->held_()[0]; const Value lit8_104492 = c.fn->held_()[1];   
return f4345(self, st6_104448, lit8_104492);
}
// function 149175
Value w17726(const Call& c) { (void)c;     Value i_104627 = c[0]; 
return ({ Value t247565; t247565 = ({ const Value t247566 = i_104627; if (t247566.none()) goto L247564; get(t247566, NM(713), SITE(157659)); }); L247564: t247565; });
}
// step 150221
Value w17833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rain2_105317 = c[0]; Value snow2_105318 = c[1]; Value dry6_105319 = c[2]; Value t249276 = c[3]; if (t249276.undef()) t249276 = Value(object()); const Value t249277 = t249276; needObject(t249277); Value t249278 = get(t249277, NM(790), SITE(159267)); if (t249278.undef()) t249278 = Value(12.0); Value T6_105320 = t249278; Value t249279 = get(t249277, NM(534), SITE(159268)); if (t249279.undef()) t249279 = Value(0.0); Value sand3_105321 = t249279; Value t249280 = get(t249277, NM(1405), SITE(159269)); if (t249280.undef()) t249280 = Value(0.0); Value soil_105322 = t249280; 
const Value t249281 = self; needObject(t249281); Value q2_105323 = get(t249281, NM(806), SITE(159270)); Value p_105324 = get(t249281, NM(124), SITE(159271)); Value D11_105325 = get(t249281, NM(1074), SITE(159272)); double dt_105326 = Jmin(0.05, num(get(q2_105323, NM(2637), SITE(159273)))); double v_105327 = std::fabs(num(({ const Value t249282 = get(q2_105323, NM(296), SITE(159274)); truthy(t249282) ? t249282 : Value(0.0); }))); Value W9_105328 = get(q2_105323, NM(2639), SITE(159275)); Value spray3_105329 = (truthy(dry6_105319) ? Value(0.0) : ({ const Value t249283 = get(q2_105323, NM(1800), SITE(159276)); truthy(t249283) ? t249283 : Value(0.0); })); Value heat_105330 = ({ const Value t249284 = get(q2_105323, NM(766), SITE(159277)); !t249284.none() ? t249284 : Value(1.0); }); Value pane10_105331 = add(T6_105320, Value(({ double t249286 = (16.0 * num(heat_105330)); (t249286 * (1.0 - (0.35 * num(({ const Value t249285[] = {Value((v_105327 / 50.0))}; call(G.clamp16_4982, undefined, t249285, uint32_t(1)); }))))); }))); bool melts_105332 = less(pane10_105331, Value(1.0), 1);
(void)({ const bool t249287 = true; set(self, NM(3716), Value(t249287), SITE(159278)); t249287; });
(void)({ const Value t249288 = get(self, NM(81), SITE(159279)); set(self, NM(1305), t249288, SITE(159280)); t249288; });
(void)({ const Value t249289 = (truthy(W9_105328) ? get(W9_105328, NM(81), SITE(159281)) : Value(0.0)); set(self, NM(81), t249289, SITE(159282)); t249289; });
Value turned3_105333 = ({ const Value t249292 = ({ const Value t249291 = W9_105328; !truthy(t249291) ? t249291 : Value(({ Value t249290 = get(W9_105328, NM(158), SITE(159283)); !equal(t249290, get(self, NM(158), SITE(159284))); })); }); !truthy(t249292) ? t249292 : get(W9_105328, NM(158), SITE(159285)); });
if (truthy(W9_105328)) {
(void)({ const Value t249293 = get(W9_105328, NM(158), SITE(159286)); set(self, NM(158), t249293, SITE(159287)); t249293; });
}
if (less(rain2_105317, Value(0.004), 1)) {
{
(void)({ const Value t249294 = self; const Value t249296 = get(t249294, NM(2967), SITE(159288)); const Value t249297 = add(t249296, Value(({ double t249299 = (dt_105326 * num(rain2_105317)); (t249299 * ({ double t249298 = (330.0 * num(get(p_105324, NM(2896), SITE(159289)))); (t249298 + ((70.0 * v_105327) * num(get(p_105324, NM(2895), SITE(159290))))); })); }))); set(t249294, NM(2967), t249297, SITE(159291)); t249297; });
while (less(get(self, NM(2967), SITE(159292)), Value(1.0), 3)) {
{
({ const Value t249300 = self; const Value t249302 = get(t249300, NM(2967), SITE(159293)); const double t249303 = (num(t249302) - 1.0); set(t249300, NM(2967), Value(t249303), SITE(159294)); t249303; });
Value c2_105343 = ({ const Value t249304 = self; invoke(t249304, NM(1125), SITE(159295), nullptr, uint32_t(0)); }); double w_105344 = ({ Value t249306 = ({ const Value t249305 = self; invoke(t249305, NM(1125), SITE(159296), nullptr, uint32_t(0)); }); (num(t249306) * num(get(p_105324, NM(703), SITE(159297)))); }); double u_105345 = ({ double t249308 = (num(({ const Value t249307 = self; invoke(t249307, NM(1125), SITE(159298), nullptr, uint32_t(0)); })) - 0.5); (t249308 * num(get(p_105324, NM(365), SITE(159299)))); });
if (truthy(({ const Value t249309 = self; ({ const Value t249310[] = {Value(u_105345), Value(w_105344)}; invoke(t249309, NM(446), SITE(159300), t249310, uint32_t(2)); }); }))) {
(void)({ const Value t249311 = self; ({ const Value t249312[] = {Value(u_105345), Value(w_105344), Value(({ double t249314 = (less(c2_105343, Value(0.62), 0) ? (0.09 + (0.12 * num(c2_105343))) : (less(c2_105343, Value(0.92), 0) ? (0.18 + (0.5 * (num(c2_105343) - 0.62))) : (0.34 + (0.2 * num(({ const Value t249313 = self; invoke(t249313, NM(1125), SITE(159301), nullptr, uint32_t(0)); })))))); (t249314 * (0.8 + (0.4 * num(rain2_105317)))); }))}; invoke(t249311, NM(104), SITE(159302), t249312, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t249315 = 0.0; set(self, NM(2967), Value(t249315), SITE(159303)); t249315; });
}
if (less(spray3_105329, Value(0.02), 1)) {
{
(void)({ const Value t249316 = self; const Value t249318 = get(t249316, NM(285), SITE(159304)); const Value t249319 = add(t249318, Value(((dt_105326 * num(spray3_105329)) * 420.0))); set(t249316, NM(285), t249319, SITE(159305)); t249319; });
while (less(get(self, NM(285), SITE(159306)), Value(1.0), 3)) {
{
({ const Value t249320 = self; const Value t249322 = get(t249320, NM(285), SITE(159307)); const double t249323 = (num(t249322) - 1.0); set(t249320, NM(285), Value(t249323), SITE(159308)); t249323; });
double w_105346 = ({ Value t249325 = ({ const Value t249324 = self; invoke(t249324, NM(1125), SITE(159309), nullptr, uint32_t(0)); }); (num(t249325) * num(get(p_105324, NM(703), SITE(159310)))); }); double u_105347 = ({ double t249327 = (num(({ const Value t249326 = self; invoke(t249326, NM(1125), SITE(159311), nullptr, uint32_t(0)); })) - 0.5); (t249327 * num(get(p_105324, NM(365), SITE(159312)))); });
if (truthy(({ const Value t249328 = self; ({ const Value t249329[] = {Value(u_105347), Value(w_105346)}; invoke(t249328, NM(446), SITE(159313), t249329, uint32_t(2)); }); }))) {
(void)({ const Value t249330 = self; ({ const Value t249331[] = {Value(u_105347), Value(w_105346), Value((0.06 + (0.1 * num(({ const Value t249332 = self; invoke(t249332, NM(1125), SITE(159314), nullptr, uint32_t(0)); })))))}; invoke(t249330, NM(104), SITE(159315), t249331, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t249333 = 0.0; set(self, NM(285), Value(t249333), SITE(159316)); t249333; });
}
if (truthy(get(self, NM(1390), SITE(159317)))) {
{
(void)({ const bool t249334 = false; set(self, NM(1390), Value(t249334), SITE(159318)); t249334; });
(void)({ const Value t249336 = ((less(T6_105320, Value(0.0), 0) && less(heat_105330, Value(0.3), 0)) ? ({ const Value t249335[] = {Value((-num(T6_105320))), Value(0.0), Value(7.0)}; call(G.ease8_4983, undefined, t249335, uint32_t(3)); }) : Value(0.0)); set(self, NM(584), t249336, SITE(159319)); t249336; });
}
} else {
if (truthy(({ const Value t249337 = get(self, NM(584), SITE(159320)); !truthy(t249337) ? t249337 : Value(less(pane10_105331, Value(0.0), 1)); }))) {
(void)({ const double t249338 = Jmax(0.0, (num(get(self, NM(584), SITE(159321))) - ((dt_105326 * Jmin(14.0, num(pane10_105331))) / 420.0))); set(self, NM(584), Value(t249338), SITE(159322)); t249338; });
}
}
if (less(snow2_105318, Value(0.01), 1)) {
{
double stick4_105348 = Jmax((melts_105332 ? 0.55 : 0.0), (less(T6_105320, Value((-5.0)), 0) ? ((v_105327 > 4.0) ? 0.05 : 0.35) : (less(T6_105320, Value((-1.0)), 0) ? 0.4 : 0.95))); Value wet7_105349 = ({ const Value t249339[] = {T6_105320, Value((-4.0)), Value(0.0)}; call(G.ease8_4983, undefined, t249339, uint32_t(3)); });
(void)({ const Value t249340 = self; const Value t249342 = get(t249340, NM(458), SITE(159323)); const Value t249343 = add(t249342, Value((({ double t249345 = (dt_105326 * num(snow2_105318)); (t249345 * ({ double t249344 = (190.0 * num(get(p_105324, NM(2896), SITE(159324)))); (t249344 + ((46.0 * v_105327) * num(get(p_105324, NM(2895), SITE(159325))))); })); }) * stick4_105348))); set(t249340, NM(458), t249343, SITE(159326)); t249343; });
while (less(get(self, NM(458), SITE(159327)), Value(1.0), 3)) {
{
({ const Value t249346 = self; const Value t249348 = get(t249346, NM(458), SITE(159328)); const double t249349 = (num(t249348) - 1.0); set(t249346, NM(458), Value(t249349), SITE(159329)); t249349; });
Value c2_105350 = ({ const Value t249350 = self; invoke(t249350, NM(1125), SITE(159330), nullptr, uint32_t(0)); }); double w_105351 = ({ Value t249352 = ({ const Value t249351 = self; invoke(t249351, NM(1125), SITE(159331), nullptr, uint32_t(0)); }); (num(t249352) * num(get(p_105324, NM(703), SITE(159332)))); }); double u_105352 = ({ double t249354 = (num(({ const Value t249353 = self; invoke(t249353, NM(1125), SITE(159333), nullptr, uint32_t(0)); })) - 0.5); (t249354 * num(get(p_105324, NM(365), SITE(159334)))); });
if (truthy(({ const Value t249355 = self; ({ const Value t249356[] = {Value(u_105352), Value(w_105351)}; invoke(t249355, NM(446), SITE(159335), t249356, uint32_t(2)); }); }))) {
(void)({ const Value t249357 = self; ({ const Value t249358[] = {Value(u_105352), Value(w_105351), Value(({ double t249359 = (0.14 + ((0.18 * num(c2_105350)) * num(c2_105350))); (t249359 * (1.0 + (0.5 * num(wet7_105349)))); })), Value((melts_105332 ? ({ double t249361 = (1.5 + (9.0 * num(({ const Value t249360 = self; invoke(t249360, NM(1125), SITE(159336), nullptr, uint32_t(0)); })))); (t249361 / Jmax(1.0, (num(pane10_105331) * 0.2))); }) : ((less(T6_105320, Value((-5.0)), 0) && (v_105327 > 4.0)) ? 0.5 : 0.0)))}; invoke(t249357, NM(3718), SITE(159337), t249358, uint32_t(4)); }); });
}
}
}
}
} else {
(void)({ const double t249362 = 0.0; set(self, NM(458), Value(t249362), SITE(159338)); t249362; });
}
if (((!truthy(dry6_105319) && less(rain2_105317, Value(0.01), 0)) && less(snow2_105318, Value(0.01), 0))) {
{
if ((less(T6_105320, Value(12.0), 1) && (v_105327 > 14.0))) {
{
(void)({ const Value t249363 = self; const Value t249365 = get(t249363, NM(3714), SITE(159339)); const Value t249366 = add(t249365, Value(((dt_105326 * v_105327) / 2600.0))); set(t249363, NM(3714), t249366, SITE(159340)); t249366; });
if (less(get(self, NM(3714), SITE(159341)), Value(1.0), 1)) {
{
(void)({ const double t249368 = (-num(({ const Value t249367 = self; invoke(t249367, NM(1125), SITE(159342), nullptr, uint32_t(0)); }))); set(self, NM(3714), Value(t249368), SITE(159343)); t249368; });
double w_105353 = ({ double t249370 = (0.1 + (0.8 * num(({ const Value t249369 = self; invoke(t249369, NM(1125), SITE(159344), nullptr, uint32_t(0)); })))); (t249370 * num(get(p_105324, NM(703), SITE(159345)))); }); double u_105354 = ({ double t249372 = (num(({ const Value t249371 = self; invoke(t249371, NM(1125), SITE(159346), nullptr, uint32_t(0)); })) - 0.5); (t249372 * num(get(p_105324, NM(365), SITE(159347)))); });
if (truthy(({ const bool t249375 = less(get(self, NM(126), SITE(159348)), Value(14.0), 0); !t249375 ? Value(t249375) : ({ const Value t249373 = self; ({ const Value t249374[] = {Value(u_105354), Value(w_105353)}; invoke(t249373, NM(446), SITE(159349), t249374, uint32_t(2)); }); }); }))) {
(void)({ const Value t249376 = self; ({ const Value t249377[] = {Value(u_105354), Value(w_105353), Value((0.1 + (0.22 * Jpow(num(({ const Value t249378 = self; invoke(t249378, NM(1125), SITE(159350), nullptr, uint32_t(0)); })), 2.0)))), Value(2.0)}; invoke(t249376, NM(307), SITE(159351), t249377, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const double t249381 = Jmin(1.0, num(({ Value t249380 = get(self, NM(899), SITE(159352)); add(t249380, Value((dt_105326 * ({ double t249379 = ((v_105327 * num(soil_105322)) / 30000.0); (t249379 + (num(sand3_105321) / 50.0)); })))); }))); set(self, NM(899), Value(t249381), SITE(159353)); t249381; });
}
} else {
if (truthy(get(self, NM(899), SITE(159354)))) {
(void)({ const double t249383 = Jmax(0.0, ({ Value t249382 = get(self, NM(899), SITE(159355)); (num(t249382) - ((dt_105326 * num(add(rain2_105317, Value((0.3 * num(snow2_105318)))))) / 12.0)); })); set(self, NM(899), Value(t249383), SITE(159356)); t249383; });
}
}
{
double w_105355 = ((less(rain2_105317, Value(0.01), 1) || (less(snow2_105318, Value(0.01), 1) && less(T6_105320, Value(0.0), 1))) ? 1.0 : 0.0);
(void)({ const Value t249390 = ({ const Value t249384[] = {Value(({ Value t249389 = ({ Value t249386 = ({ const Value t249385 = get(self, NM(3715), SITE(159357)); truthy(t249385) ? t249385 : Value(0.0); }); add(t249386, Value((dt_105326 * (truthy(w_105355) ? (num(add(rain2_105317, snow2_105318)) * 0.5) : (-(0.01 + (0.004 * v_105327))))))); }); (num(t249389) - ({ double t249388 = (dt_105326 * num(({ const Value t249387[] = {Value(v_105327), Value(9.0), Value(25.0)}; call(G.ease8_4983, undefined, t249387, uint32_t(3)); }))); (t249388 * (less(get(self, NM(3715), SITE(159358)), Value(0.15), 1) ? 0.5 : 0.0)); })); }))}; call(G.clamp16_4982, undefined, t249384, uint32_t(1)); }); set(self, NM(3715), t249390, SITE(159359)); t249390; });
}
if ((!truthy(get(self, NM(126), SITE(159360))) && !truthy(({ const Value t249391 = W9_105328; !truthy(t249391) ? t249391 : get(W9_105328, NM(1127), SITE(159361)); })))) {
return undefined;
}
const Value t249392 = self; needObject(t249392); Value head6_105334 = get(t249392, NM(255), SITE(159362)); Value next3_105335 = get(t249392, NM(113), SITE(159363));
(void)({ const Value t249393 = head6_105334; ({ const Value t249394[] = {Value((-1.0))}; invoke(t249393, NM(204), SITE(159364), t249394, uint32_t(1)); }); });
{ double i_105356 = 0.0;
for (; ({ double t249396 = i_105356; less(Value(t249396), get(self, NM(126), SITE(159365)), 0); }); (i_105356 = (i_105356 + 1.0))) {
{
Value c2_105357 = ({ const Value t249397 = self; ({ const Value t249398[] = {element(D11_105325, ({ double t249399 = i_105356; (t249399 * G.S21_4986); })), element(D11_105325, (({ double t249400 = i_105356; (t249400 * G.S21_4986); }) + 1.0))}; invoke(t249397, NM(1726), SITE(159366), t249398, uint32_t(2)); }); });
(void)({ double t249402 = i_105356; ({ const Value t249401 = element(head6_105334, c2_105357); put(next3_105335, Value(t249402), t249401); t249401; }); });
(void)({ const double t249403 = i_105356; put(head6_105334, c2_105357, Value(t249403)); t249403; });
}
} }
double heavy2_105336 = (((380.0 * 9.81) * num(get(p_105324, NM(2895), SITE(159367)))) * 0.000001); double air_105337 = (((0.22 * v_105327) * v_105327) * 0.0001); double grip2_105338 = (0.0435 * 0.01); double slow5_105339 = 0.0022; double away3_105340 = (truthy(({ const Value t249405 = dry6_105319; truthy(t249405) ? t249405 : Value(less(rain2_105317, Value(0.01), 0)); })) ? ({ double t249404 = ((dt_105326 * (0.0011 + (0.00022 * v_105327))) * (truthy(dry6_105319) ? 1.8 : 1.0)); (t249404 * (truthy(get(q2_105323, NM(766), SITE(159368))) ? 1.3 : 1.0)); }) : 0.0);
double e__105341 = (0.77 * air_105337); double small11_105342 = ((std::sqrt(((e__105341 * e__105341) + ((4.0 * heavy2_105336) * grip2_105338))) - e__105341) / (2.0 * heavy2_105336));
{ double i_105358 = (num(get(self, NM(126), SITE(159369))) - 1.0);
for (; (i_105358 >= 0.0); (i_105358 = (i_105358 - 1.0))) {
{
double o_105359 = ({ double t249407 = i_105358; (t249407 * G.S21_4986); });
Value r4_105360 = element(D11_105325, (o_105359 + 2.0));
if (less(r4_105360, Value(0.0), 2)) {
continue;
}
if ((less(element(D11_105325, (o_105359 + 6.0)), Value(0.0), 1) && (({ const Value t249408 = D11_105325; const Value t249409 = Value((o_105359 + 6.0)); const Value t249410 = element(t249408, t249409); const double t249411 = (num(t249410) - dt_105326); put(t249408, t249409, Value(t249411)); t249411; }) <= 0.0))) {
{
if ((equal(element(D11_105325, (o_105359 + 7.0)), Value(1.0)) && melts_105332)) {
{
(void)({ const double t249412 = 0.0; put(D11_105325, Value((o_105359 + 7.0)), Value(t249412)); t249412; });
(void)(r4_105360 = Value(({ const double t249413 = (num(r4_105360) * 0.6); put(D11_105325, Value((o_105359 + 2.0)), Value(t249413)); t249413; })));
}
} else {
{
(void)({ const double t249414 = 0.0; put(D11_105325, Value((o_105359 + 2.0)), Value(t249414)); t249414; });
continue;
}
}
}
}
Value kind3_105361 = element(D11_105325, (o_105359 + 7.0));
if (less(kind3_105361, Value(1.0), 1)) {
continue;
}
if (truthy(({ const Value t249416 = ({ const Value t249415 = kind3_105361; !truthy(t249415) ? t249415 : Value(melts_105332); }); !truthy(t249416) ? t249416 : Value(!truthy(element(D11_105325, (o_105359 + 6.0)))); }))) {
(void)({ const double t249419 = (4.0 + ({ double t249418 = ({ double t249417 = (50.0 * num(r4_105360)); (t249417 * num(add(Value(0.5), element(D11_105325, (o_105359 + 3.0))))); }); (t249418 / Jmax(1.0, (num(pane10_105331) * 0.2))); })); put(D11_105325, Value((o_105359 + 6.0)), Value(t249419)); t249419; });
}
if (truthy(({ const double t249420 = away3_105340; !truthy(t249420) ? Value(t249420) : Value(!truthy(kind3_105361)); }))) {
{
(void)(r4_105360 = Value(({ const double t249422 = ({ Value t249421 = r4_105360; (num(t249421) - (away3_105340 * (less(r4_105360, Value(0.14), 0) ? 1.0 : 0.5))); }); put(D11_105325, Value((o_105359 + 2.0)), Value(t249422)); t249422; })));
if (less(r4_105360, Value(0.08), 0)) {
{
(void)({ const double t249423 = 0.0; put(D11_105325, Value((o_105359 + 2.0)), Value(t249423)); t249423; });
continue;
}
}
}
}
if (((less(r4_105360, Value(small11_105342), 0) && !truthy(element(D11_105325, (o_105359 + 4.0)))) && !truthy(element(D11_105325, (o_105359 + 5.0))))) {
continue;
}
Value u_105362 = element(D11_105325, o_105359); Value w_105363 = element(D11_105325, (o_105359 + 1.0)); double h4_105364 = (num(w_105363) / num(get(p_105324, NM(703), SITE(159370)))); double U2_105365 = ((0.26 + (0.42 * num(({ const Value t249424[] = {Value(h4_105364), Value(0.02), Value(0.45)}; call(G.ease8_4983, undefined, t249424, uint32_t(3)); })))) + (0.1 * h4_105364)); double fa_105366 = ({ double t249425 = (((air_105337 * U2_105365) * U2_105365) * num(r4_105360)); (t249425 * num(r4_105360)); }); double fw_105367 = (fa_105366 - ({ double t249427 = ({ double t249426 = (heavy2_105336 * num(r4_105360)); (t249426 * num(r4_105360)); }); (t249427 * num(r4_105360)); })); double s2_105368 = (num(u_105362) / (num(get(p_105324, NM(365), SITE(159371))) / 2.0)); double fu_105369 = ((fa_105366 * s2_105368) * (0.75 - (0.35 * h4_105364))); double F6_105370 = std::sqrt(((fu_105369 * fu_105369) + (fw_105367 * fw_105367))); double hold4_105371 = ({ double t249430 = ({ double t249429 = (grip2_105338 * num(r4_105360)); (t249429 * (truthy(({ const Value t249428 = element(D11_105325, (o_105359 + 4.0)); truthy(t249428) ? t249428 : element(D11_105325, (o_105359 + 5.0)); })) ? 0.62 : 1.0)); }); (t249430 * (truthy(kind3_105361) ? 1.5 : 1.0)); });
if ((F6_105370 <= hold4_105371)) {
{
(void)({ const double t249432 = ({ const double t249431 = 0.0; put(D11_105325, Value((o_105359 + 5.0)), Value(t249431)); t249431; }); put(D11_105325, Value((o_105359 + 4.0)), Value(t249432)); t249432; });
continue;
}
}
double V5_105372 = Jmin(75.0, (((F6_105370 - hold4_105371) / (slow5_105339 * num(r4_105360))) * 100.0)); double bend4_105373 = ({ double t249435 = (std::sin(({ double t249433 = (num(w_105363) * 0.55); (t249433 + (num(element(D11_105325, (o_105359 + 3.0))) * 40.0)); })) * 0.28); (t249435 + (std::sin(({ double t249434 = (num(u_105362) * 0.9); (t249434 + (num(element(D11_105325, (o_105359 + 3.0))) * 90.0)); })) * 0.14)); }); double a2_105374 = (fu_105369 / F6_105370); double b_105375 = (fw_105367 / F6_105370);
Value vu_105376 = Value((V5_105372 * (a2_105374 - (b_105375 * bend4_105373)))); Value vw_105377 = Value((V5_105372 * (b_105375 + (a2_105374 * bend4_105373))));
double f3_105378 = (1.0 - std::exp(((-dt_105326) * 9.0)));
(void)(vu_105376 = ({ const Value t249436 = D11_105325; const Value t249437 = Value((o_105359 + 4.0)); const Value t249438 = element(t249436, t249437); const Value t249439 = add(t249438, Value((({ Value t249440 = vu_105376; (num(t249440) - num(element(D11_105325, (o_105359 + 4.0)))); }) * f3_105378))); put(t249436, t249437, t249439); t249439; }));
(void)(vw_105377 = ({ const Value t249441 = D11_105325; const Value t249442 = Value((o_105359 + 5.0)); const Value t249443 = element(t249441, t249442); const Value t249444 = add(t249443, Value((({ Value t249445 = vw_105377; (num(t249445) - num(element(D11_105325, (o_105359 + 5.0)))); }) * f3_105378))); put(t249441, t249442, t249444); t249444; }));
Value nu_105379 = add(u_105362, Value((num(vu_105376) * dt_105326))); Value nw_105380 = add(w_105363, Value((num(vw_105377) * dt_105326)));
if (((less(nw_105380, Value((-4.0)), 0) || less(nw_105380, add(get(p_105324, NM(703), SITE(159372)), Value(1.0)), 1)) || less(({ const Value t249446 = p_105324; ({ const Value t249447[] = {nu_105379, nw_105380}; invoke(t249446, NM(673), SITE(159373), t249447, uint32_t(2)); }); }), Value((-1.0)), 0))) {
{
(void)({ const double t249448 = 0.0; put(D11_105325, Value((o_105359 + 2.0)), Value(t249448)); t249448; });
continue;
}
}
(void)({ const Value t249449 = nu_105379; put(D11_105325, Value(o_105359), t249449); t249449; });
(void)({ const Value t249450 = nw_105380; put(D11_105325, Value((o_105359 + 1.0)), t249450); t249450; });
double c0_105381 = std::floor(num(({ const Value t249451[] = {Value(({ Value t249452 = add(nu_105379, Value((num(get(p_105324, NM(365), SITE(159374))) / 2.0))); (num(t249452) / G.CELL17_4987); })), Value(0.0), Value((G.GX_4988 - 1.0))}; call(G.clamp16_4982, undefined, t249451, uint32_t(3)); }))); double c1_105382 = std::floor(num(({ const Value t249453[] = {Value((num(nw_105380) / G.CELL17_4987)), Value(0.0), Value((G.GW2_4989 - 1.0))}; call(G.clamp16_4982, undefined, t249453, uint32_t(3)); })));
double all6_105383 = ({ double t249455 = ({ Value t249454 = r4_105360; (num(t249454) * num(r4_105360)); }); (t249455 * num(r4_105360)); });
{ double y_105385 = Jmax(0.0, (c1_105382 - 1.0));
for (; ({ double t249457 = y_105385; (t249457 <= Jmin((G.GW2_4989 - 1.0), (c1_105382 + 1.0))); }); (y_105385 = (y_105385 + 1.0))) {
{ double x_105386 = Jmax(0.0, (c0_105381 - 1.0));
for (; ({ double t249459 = x_105386; (t249459 <= Jmin((G.GX_4988 - 1.0), (c0_105381 + 1.0))); }); (x_105386 = (x_105386 + 1.0))) {
{ Value j_105387 = element(head6_105334, ({ double t249462 = ({ double t249461 = y_105385; (t249461 * G.GX_4988); }); (t249462 + x_105386); }));
for (; less(j_105387, Value(0.0), 3); (void)(j_105387 = element(next3_105335, j_105387))) {
if (({ Value t249463 = j_105387; !equal(t249463, Value(i_105358)); })) {
{
double e_105388 = ({ Value t249464 = j_105387; (num(t249464) * G.S21_4986); }); Value m3_105389 = element(D11_105325, (e_105388 + 2.0));
if (((less(m3_105389, Value(0.0), 2) || less(element(D11_105325, (e_105388 + 7.0)), Value(0.0), 1)) || less(m3_105389, r4_105360, 1))) {
continue;
}
double du_105390 = (num(element(D11_105325, e_105388)) - num(nu_105379)); double dw_105391 = (num(element(D11_105325, (e_105388 + 1.0))) - num(nw_105380)); Value near15_105392 = ({ Value t249465 = r4_105360; add(t249465, Value((num(m3_105389) * 0.7))); });
if ((((du_105390 * du_105390) + (dw_105391 * dw_105391)) < (num(near15_105392) * num(near15_105392)))) {
{
(void)(all6_105383 = ({ double t249466 = all6_105383; (t249466 + ((num(m3_105389) * num(m3_105389)) * num(m3_105389))); }));
(void)({ const double t249467 = 0.0; put(D11_105325, Value((e_105388 + 2.0)), Value(t249467)); t249467; });
}
}
}
}
} }
} }
} }
double way4_105384 = (({ Value t249468 = vu_105376; Jhypot(num(t249468), num(vw_105377)); }) * dt_105326);
if ((less(r4_105360, Value(0.26), 1) && less(({ const Value t249469 = self; invoke(t249469, NM(1125), SITE(159375), nullptr, uint32_t(0)); }), Value((way4_105384 * 0.55)), 0))) {
{
double m3_105393 = ({ Value t249471 = r4_105360; (num(t249471) * (0.2 + (0.28 * num(({ const Value t249470 = self; invoke(t249470, NM(1125), SITE(159376), nullptr, uint32_t(0)); }))))); });
(void)(all6_105383 = (all6_105383 - ((m3_105393 * m3_105393) * m3_105393)));
(void)({ const Value t249472 = self; ({ const Value t249473[] = {Value((num(u_105362) - (num(vu_105376) * 0.01))), Value((num(w_105363) - (num(vw_105377) * 0.01))), Value(m3_105393)}; invoke(t249472, NM(307), SITE(159377), t249473, uint32_t(3)); }); });
}
}
(void)({ const double t249474 = Jmin(0.62, Jcbrt(Jmax(0.000001, all6_105383))); put(D11_105325, Value((o_105359 + 2.0)), Value(t249474)); t249474; });
}
} }
if (({ Value t249475 = get(self, NM(81), SITE(159378)); !equal(t249475, get(self, NM(1305), SITE(159379))); })) {
(void)({ const Value t249476 = self; ({ const Value t249477[] = {W9_105328, turned3_105333, rain2_105317}; invoke(t249476, NM(180), SITE(159380), t249477, uint32_t(3)); }); });
}
{ double i_105394 = (num(get(self, NM(126), SITE(159381))) - 1.0);
for (; (i_105394 >= 0.0); (i_105394 = (i_105394 - 1.0))) {
if (less(element(D11_105325, (({ double t249479 = i_105394; (t249479 * G.S21_4986); }) + 2.0)), Value(0.0), 2)) {
(void)({ const Value t249480 = self; ({ const Value t249481[] = {Value(i_105394)}; invoke(t249480, NM(1122), SITE(159382), t249481, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 150685
Value w17860(const Call& c) { (void)c;   const Value x_105613 = c.fn->held_()[0];  const Value t249952 = listOf(c[0]); Value a2_105661 = element(t249952, 0.0); Value b_105662 = element(t249952, 1.0); Value i_105663 = c[1]; 
return (truthy(i_105663) ? ({ const Value t249953 = x_105613; ({ const Value t249954[] = {a2_105661, b_105662}; invoke(t249953, NM(276), SITE(159786), t249954, uint32_t(2)); }); }) : ({ const Value t249955 = x_105613; ({ const Value t249956[] = {a2_105661, b_105662}; invoke(t249955, NM(326), SITE(159787), t249956, uint32_t(2)); }); }));
}
// constructor 151435
Value w17924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_105921 = c[0]; Value x_105922 = c[1]; Value layer_105923 = c[2]; 
(void)({ const Value t250411 = ({ const Value t250410 = element(G.LOOKS5_5052, what_105921); set(self, NM(481), t250410, SITE(159967)); t250410; }); set(self, NM(256), t250411, SITE(159968)); t250411; });
(void)({ const Value t250412 = what_105921; set(self, NM(478), t250412, SITE(159969)); t250412; });
(void)({ const Value t250414 = ({ const Value t250413[] = {Value((G.N6_5045 + 1.0))}; construct(global(NM(205), SITE(159970)), t250413, uint32_t(1)); }); set(self, NM(103), t250414, SITE(159971)); t250414; });
(void)({ const Value t250416 = ({ const Value t250415[] = {Value((G.N6_5045 + 1.0))}; construct(global(NM(205), SITE(159972)), t250415, uint32_t(1)); }); set(self, NM(171), t250416, SITE(159973)); t250416; });
(void)({ const Value t250418 = ({ const Value t250417[] = {Value((G.N6_5045 + 1.0))}; construct(global(NM(205), SITE(159974)), t250417, uint32_t(1)); }); set(self, NM(126), t250418, SITE(159975)); t250418; });
(void)({ const Value t250419 = x_105922; set(self, NM(7), t250419, SITE(159976)); t250419; });
(void)({ const double t250420 = 0.0; set(self, NM(8), Value(t250420), SITE(159977)); t250420; });
(void)({ const double t250421 = 0.0; set(self, NM(169), Value(t250421), SITE(159978)); t250421; });
(void)({ const Value t250422 = layer_105923; set(self, NM(1963), t250422, SITE(159979)); t250422; });
(void)({ const Value t250423 = TX(2); set(self, NM(84), t250423, SITE(159980)); t250423; });
(void)({ const bool t250424 = true; set(self, NM(310), Value(t250424), SITE(159981)); t250424; });
(void)({ const Value t250425 = Value(array()); set(self, NM(806), t250425, SITE(159982)); t250425; });
(void)({ const double t250426 = (-1.0); set(self, NM(152), Value(t250426), SITE(159983)); t250426; });
(void)({ const double t250428 = ({ const double t250427 = 0.0; set(self, NM(1236), Value(t250427), SITE(159984)); t250427; }); set(self, NM(174), Value(t250428), SITE(159985)); t250428; });
(void)({ const bool t250429 = false; set(self, NM(1072), Value(t250429), SITE(159986)); t250429; });
(void)({ const double t250431 = ({ const double t250430 = 0.0; set(self, NM(1188), Value(t250430), SITE(159987)); t250430; }); set(self, NM(3730), Value(t250431), SITE(159988)); t250431; });
(void)({ const double t250433 = ({ const double t250432 = 0.0; set(self, NM(852), Value(t250432), SITE(159989)); t250432; }); set(self, NM(1989), Value(t250433), SITE(159990)); t250433; });
(void)({ const Value t250434 = G.DO_5050; ({ const Value t250435[] = {get(self, NM(103), SITE(159991)), Value(0.0)}; invoke(t250434, NM(875), SITE(159992), t250435, uint32_t(2)); }); });
return self;
}
// function 151909
Value w17943(const Call& c) { (void)c;   const Value w_106000 = c.fn->held_()[0];  Value s2_106001 = c[0]; 
(void)({ const Value t250626 = w_106000; set(s2_106001, NM(84), t250626, SITE(160162)); t250626; });
return undefined;
}
// flatDrop 151939
Value w17947(const Call& c) { Globals& G = *now_; (void)c;     Value i_106025 = c[0]; Value at19_106026 = c[1]; 
Value w_106027 = ({ Value t250654 = get(element(G.ART2_708, i_106025), NM(236), SITE(160176)); element(t250654, (truthy(at19_106026) ? (num(lengthOf(get(element(G.ART2_708, i_106025), NM(236), SITE(160177)), SITE(160178))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t250655 = get(w_106027, NM(61), SITE(160179)); (num(t250655) - num(get(w_106027, NM(68), SITE(160180)))); }) - 0.045)));
}
// seam 153300
Value w18026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106678 = ({ const Value t252969 = get(self, NM(1223), SITE(162242)); truthy(t252969) ? t252969 : G.FILL2_5011; }); double l_106679 = (equal(element(c2_106678, 0.0), TX(1788)) ? (({ double t252980 = ({ double t252976 = (num(({ const Value t252970[] = {({ const Value t252971 = c2_106678; ({ const Value t252972[] = {Value(1.0), Value(3.0)}; invoke(t252971, NM(74), SITE(162244), t252972, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162243)), undefined, t252970, uint32_t(2)); })) * 0.3); (t252976 + (num(({ const Value t252973[] = {({ const Value t252974 = c2_106678; ({ const Value t252975[] = {Value(3.0), Value(5.0)}; invoke(t252974, NM(74), SITE(162246), t252975, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162245)), undefined, t252973, uint32_t(2)); })) * 0.59)); }); (t252980 + (num(({ const Value t252977[] = {({ const Value t252978 = c2_106678; ({ const Value t252979[] = {Value(5.0), Value(7.0)}; invoke(t252978, NM(74), SITE(162248), t252979, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162247)), undefined, t252977, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_106679 < 0.15) ? TX(14058) : TX(2783));
}
// steam 154268
Value w18095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107263 = c[0]; Value q2_107264 = c[1]; Value L5_107265 = c[2]; 
Value C7_107266 = get(self, NM(186), SITE(163536)); Value f3_107267 = get(self, NM(767), SITE(163537)); Value u_107268 = get(self, NM(174), SITE(163538));
if (truthy(({ const Value t254477 = ({ const Value t254476 = ({ const Value t254475 = ({ const Value t254474 = ({ const Value t254473 = get(A3_107263, NM(3614), SITE(163539)); truthy(t254473) ? t254473 : Value(!equal(get(self, NM(83), SITE(163540)), TX(1563))); }); truthy(t254474) ? t254474 : Value(!less(get(C7_107266, NM(2134), SITE(163541)), Value(0.2), 1)); }); truthy(t254475) ? t254475 : Value(less(u_107268, Value(0.0), 0)); }); truthy(t254476) ? t254476 : Value(less(u_107268, Value(9.0), 1)); }); truthy(t254477) ? t254477 : Value(equal(get(C7_107266, NM(83), SITE(163542)), TX(772))); }))) {
return undefined;
}
double v_107269 = std::fabs(num(({ const Value t254478 = get(f3_107267, NM(296), SITE(163543)); !t254478.none() ? t254478 : get(self, NM(1110), SITE(163544)); }))); double much2_107270 = ({ double t254481 = ({ double t254479 = (0.45 + (0.55 * std::exp(((-num(u_107268)) * 0.7)))); (t254479 * std::exp(((-Jmax(0.0, (num(u_107268) - 4.0))) * 0.6))); }); (t254481 * num(({ const Value t254480[] = {Value((num(u_107268) * 7.0))}; call(G.clamp20_5086, undefined, t254480, uint32_t(1)); }))); }); double T6_107271 = (1.15 / (0.7 + (v_107269 * 0.07))); Value mid6_107272 = (truthy(get(self, NM(484), SITE(163549))) ? get(get(self, NM(124), SITE(163545)), NM(642), SITE(163546)) : Value(({ Value t254482 = get(f3_107267, NM(321), SITE(163547)); (num(t254482) - num(get(C7_107266, NM(148), SITE(163548)))); }))); Value white2_107273 = ({ const Value t254483 = L5_107265; ({ const Value t254484[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t254483, NM(193), SITE(163550), t254484, uint32_t(1)); }); }); Value blue2_107274 = ({ const Value t254485 = L5_107265; ({ const Value t254486[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t254485, NM(193), SITE(163551), t254486, uint32_t(1)); }); });
Value o_107275 = ({ const Value t254487 = self; ({ const Value t254488[] = {A3_107263, q2_107264, mid6_107272, get(get(self, NM(124), SITE(163552)), NM(271), SITE(163553)), Value(0.0)}; invoke(t254487, NM(81), SITE(163554), t254488, uint32_t(5)); }); }); double eye5_107276 = ({ double t254493 = ({ double t254490 = ({ Value t254489 = element(get(A3_107263, NM(287), SITE(163555)), 0.0); (num(t254489) - num(element(o_107275, 0.0))); }); (t254490 * num(element(get(A3_107263, NM(1822), SITE(163556)), 0.0))); }); (t254493 + ({ double t254492 = ({ Value t254491 = element(get(A3_107263, NM(287), SITE(163557)), 2.0); (num(t254491) - num(element(o_107275, 2.0))); }); (t254492 * num(element(get(A3_107263, NM(1822), SITE(163558)), 2.0))); })); }); double from4_107277 = (num(get(C7_107266, NM(85), SITE(163559))) * 0.44);
{ double i_107278 = 0.0;
for (; (i_107278 < 22.0); (i_107278 = (i_107278 + 1.0))) {
{
double a2_107279 = ({ double t254495 = (num(u_107268) / T6_107271); (t254495 + (i_107278 / 22.0)); }); double w_107280 = Jmod(a2_107279, 1.0); double n3_107281 = ((std::floor(a2_107279) * 22.0) + i_107278); Value x_107282 = ({ const Value t254496[] = {Value((from4_107277 - (0.5 * num(({ const Value t254497[] = {Value((n3_107281 + 5.0))}; call(G.rand_5092, undefined, t254497, uint32_t(1)); }))))), Value((eye5_107276 + 0.8)), Value(w_107280)}; call(G.mix13_5087, undefined, t254496, uint32_t(3)); }); double near15_107283 = (num(x_107282) - eye5_107276);
if ((near15_107283 < 0.75)) {
continue;
}
double side8_107284 = (({ double t254499 = (num(({ const Value t254498[] = {Value((n3_107281 + 9.0))}; call(G.rand_5092, undefined, t254498, uint32_t(1)); })) - 0.5); (t254499 * num(get(C7_107266, NM(4), SITE(163560)))); }) * (0.85 + (0.3 * w_107280))); Value y_107285 = ({ const Value t254500[] = {Value((num(get(C7_107266, NM(140), SITE(163561))) * 0.52)), Value(({ double t254503 = (({ Value t254501 = element(get(A3_107263, NM(287), SITE(163562)), 1.0); (num(t254501) - num(element(o_107275, 1.0))); }) - 0.25); (t254503 + (0.55 * num(({ const Value t254502[] = {Value((n3_107281 + 7.0))}; call(G.rand_5092, undefined, t254502, uint32_t(1)); })))); })), Value(Jpow(w_107280, 0.8))}; call(G.mix13_5087, undefined, t254500, uint32_t(3)); }); Value p_107286 = ({ const Value t254504 = self; ({ const Value t254505[] = {A3_107263, q2_107264, add(mid6_107272, x_107282), add(get(get(self, NM(124), SITE(163563)), NM(271), SITE(163564)), Value(side8_107284)), y_107285}; invoke(t254504, NM(81), SITE(163565), t254505, uint32_t(5)); }); });
(void)({ const Value t254506 = get(A3_107263, NM(3162), SITE(163566)); ({ const Value t254507[] = {element(p_107286, 0.0), element(p_107286, 1.0), element(p_107286, 2.0), Value((0.24 + (0.46 * w_107280))), (less(({ const Value t254508[] = {Value((n3_107281 + 1.0))}; call(G.rand_5092, undefined, t254508, uint32_t(1)); }), Value(0.65), 0) ? white2_107273 : blue2_107274), Value(Jmin(1.0, ({ double t254511 = ((((0.85 * much2_107270) * Jmin(1.0, (w_107280 * 5.0))) * (1.0 - (w_107280 * 0.55))) * num(({ const Value t254509[] = {Value(((near15_107283 - 0.75) / 0.4))}; call(G.clamp20_5086, undefined, t254509, uint32_t(1)); }))); (t254511 / num(({ const Value t254510[] = {Value(((near15_107283 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_5086, undefined, t254510, uint32_t(2)); }))); })))}; invoke(t254506, NM(261), SITE(163567), t254507, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 154852
Value w18160(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107526 = c[0]; 
(void)({ const Value t255227 = global(NM(2498), SITE(164324)); ({ const Value t255228[] = {TX(14085), get(e_107526, NM(2817), SITE(164325))}; invoke(t255227, NM(32), SITE(164326), t255228, uint32_t(2)); }); });
(void)({ const Value t255229 = null; set(self, NM(2954), t255229, SITE(164327)); t255229; });
(void)({ const Value t255230 = TX(14088); set(get(self, NM(3843), SITE(164328)), NM(2592), t255230, SITE(164329)); t255230; });
return undefined;
}
// broken 154874
Value w18162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107531 = c[0]; Value rival_107532 = c[1]; Value dt_107533 = c[2]; Value s2_107534 = c[3]; 
Value sc_107535 = get(self, NM(2202), SITE(164332)); Value a2_107536 = ({ Value t255235 = G.ART2_708; element(t255235, get(self, NM(83), SITE(164333))); }); Value g_107537 = get(sc_107535, NM(3448), SITE(164334)); Value W9_107538 = ({ const Value t255237 = self; Value t255236 = get(t255237, NM(1563), SITE(164335)); if (!truthy(t255236)) { t255236 = construct(get(self, NM(3845), SITE(164337)), nullptr, uint32_t(0)); set(t255237, NM(1563), t255236, SITE(164336)); } t255236; }); Value l_107539 = Value(array());
if (truthy(({ const Value t255238 = get(sc_107535, NM(702), SITE(164338)); !truthy(t255238) ? t255238 : g_107537; }))) {
{
Value coat3_107550 = get(({ const Value t255239[] = {get(self, NM(83), SITE(164339))}; call(G.worn_383, undefined, t255239, uint32_t(1)); }), NM(186), SITE(164340)); Value k_107551 = add(add(get(self, NM(83), SITE(164341)), TX(254)), coat3_107550);
if (!equal(({ Value t255241; t255241 = ({ const Value t255242 = get(W9_107538, NM(186), SITE(164342)); if (t255242.none()) goto L255240; get(t255242, NM(80), SITE(164343)); }); L255240: t255241; }), k_107551)) {
(void)({ const Value t255243 = W9_107538; ({ const Value t255244[] = {({ Obj* t255245 = object(2); copyInto(t255245, ({ Value t255246 = get(self, NM(83), SITE(164344)); Value t255247 = get(sc_107535, NM(83), SITE(164345)); f18163(t255246, t255247, get(sc_107535, NM(678), SITE(164346)), coat3_107550, k_107551); })); t255245->put(NM(2134), Value(({ Value t255249 = get(get(sc_107535, NM(186), SITE(164347)), NM(2134), SITE(164348)); (num(t255249) - (num(({ Value t255248 = get(g_107537, NM(166), SITE(164349)); add(t255248, get(g_107537, NM(394), SITE(164350))); })) / 2.0)); }))); Value{t255245}; })}; invoke(t255243, NM(1137), SITE(164351), t255244, uint32_t(1)); }); });
}
(void)({ const Value t255250 = W9_107538; ({ const Value t255251[] = {sc_107535, Value(({ Value t255256 = ({ Value t255253 = get(sc_107535, NM(321), SITE(164352)); add(t255253, Value((num(({ Value t255252 = get(g_107537, NM(166), SITE(164353)); add(t255252, get(g_107537, NM(394), SITE(164354))); })) / 2.0))); }); (num(t255256) - ({ Value t255255 = ({ const Value t255254 = get(t_107531, NM(1911), SITE(164355)); truthy(t255254) ? t255254 : Value(0.0); }); (num(t255255) - (num(lengthOf(a2_107536, SITE(164356))) / 2.0)); })); })), dt_107533}; invoke(t255250, NM(2691), SITE(164357), t255251, uint32_t(3)); }); });
(void)({ const Value t255257 = l_107539; ({ const Value t255258[] = {listed({W9_107538, made(SHAPE(2500), {s2_107534, Value(0.0)})})}; invoke(t255257, NM(2), SITE(164358), t255258, uint32_t(1)); }); });
}
}
Value V5_107541 = ({ const Value t255260 = self; Value t255259 = get(t255260, NM(3847), SITE(164359)); if (!truthy(t255259)) { t255259 = construct(get(self, NM(3845), SITE(164361)), nullptr, uint32_t(0)); set(t255260, NM(3847), t255259, SITE(164360)); } t255259; });
if (truthy(({ const Value t255264 = ({ const Value t255262 = rival_107532; !truthy(t255262) ? t255262 : Value(({ Value t255261 = get(rival_107532, NM(2147), SITE(164362)); !equal(t255261, ({ 0.0; undefined; })); })); }); !truthy(t255264) ? t255264 : Value(({ Value t255263 = get(rival_107532, NM(1911), SITE(164363)); less(t255263, get(rival_107532, NM(2147), SITE(164364)), 3); })); }))) {
{
Value i_107552 = get(rival_107532, NM(83), SITE(164365)); Value A3_107553 = element(G.ART2_708, i_107552); Value k_107554 = add(i_107552, get(rival_107532, NM(91), SITE(164366)));
if (!equal(({ Value t255266; t255266 = ({ const Value t255267 = get(V5_107541, NM(186), SITE(164367)); if (t255267.none()) goto L255265; get(t255267, NM(80), SITE(164368)); }); L255265: t255266; }), k_107554)) {
(void)({ const Value t255268 = V5_107541; ({ const Value t255269[] = {({ Obj* t255270 = object(2); copyInto(t255270, ({ Value t255274 = (equal(i_107552, Value(5.0)) ? TX(13908) : (less(lengthOf(A3_107553, SITE(164369)), Value(2.6), 0) ? TX(772) : TX(2743))); f18163(i_107552, t255274, Value(2000.0), ({ Value t255272; t255272 = ({ const Value t255273 = get(rival_107532, NM(1223), SITE(164370)); if (t255273.none()) goto L255271; get(t255273, NM(186), SITE(164371)); }); L255271: t255272; }), k_107554); })); t255270->put(NM(2134), Value((num(lengthOf(A3_107553, SITE(164372))) * 0.22))); Value{t255270}; })}; invoke(t255268, NM(1137), SITE(164373), t255269, uint32_t(1)); }); });
}
Value v_107555 = ({ const Value t255278 = ({ Value t255276; t255276 = ({ const Value t255277 = get(self, NM(3848), SITE(164374)); if (t255277.none()) goto L255275; get(t255277, NM(296), SITE(164375)); }); L255275: t255276; }); truthy(t255278) ? t255278 : Value(0.0); });
if (!truthy(get(V5_107541, NM(220), SITE(164376)))) {
{
(void)({ const Value t255279 = V5_107541; ({ const Value t255280[] = {made(SHAPE(2501), {TX(1563), Value(Jmax(20.0, (num(v_107555) * 3.6))), add(i_107552, Value(1.0))})}; invoke(t255279, NM(1139), SITE(164377), t255280, uint32_t(1)); }); });
(void)({ const double t255282 = ({ Value t255281 = get(rival_107532, NM(1911), SITE(164378)); (num(t255281) - (num(lengthOf(A3_107553, SITE(164379))) / 2.0)); }); set(V5_107541, NM(123), Value(t255282), SITE(164380)); t255282; });
}
}
(void)({ const Value t255283 = V5_107541; ({ const Value t255284[] = {Value(({ double t255286 = ({ Value t255285 = get(rival_107532, NM(1911), SITE(164381)); (num(t255285) - (num(lengthOf(A3_107553, SITE(164382))) / 2.0)); }); (t255286 - num(get(V5_107541, NM(123), SITE(164383)))); })), v_107555}; invoke(t255283, NM(746), SITE(164384), t255284, uint32_t(2)); }); });
(void)({ const Value t255287 = V5_107541; ({ const Value t255288[] = {dt_107533}; invoke(t255287, NM(681), SITE(164385), t255288, uint32_t(1)); }); });
(void)({ const Value t255289 = V5_107541; set(rival_107532, NM(1563), t255289, SITE(164386)); t255289; });
(void)({ const Value t255290 = l_107539; ({ const Value t255291[] = {listed({V5_107541, made(SHAPE(2500), {add(s2_107534, get(V5_107541, NM(123), SITE(164387))), Value((-3.7))})})}; invoke(t255290, NM(2), SITE(164388), t255291, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_107541, NM(220), SITE(164389)))) {
(void)({ const Value t255292 = V5_107541; invoke(t255292, NM(530), SITE(164390), nullptr, uint32_t(0)); });
}
}
return l_107539;
}
// esc 155566
Value w18194(const Call& c) { (void)c;     Value s2_107847 = c[0]; 
return ({ const Value t256426 = ({ const Value t256424 = Value(toStr(s2_107847)); ({ const Value t256425[] = {regex(TX(14118), "g"), TX(14119)}; invoke(t256424, NM(1654), SITE(165542), t256425, uint32_t(2)); }); }); ({ const Value t256427[] = {regex(TX(14120), "g"), TX(14121)}; invoke(t256426, NM(1654), SITE(165543), t256427, uint32_t(2)); }); });
}
// all4 155622
Value w18217(const Call& c) { Globals& G = *now_; (void)c;      
Value d_107873 = ({ const Value t256474[] = {G.G18_5134, null}; call(G.read5_5136, undefined, t256474, uint32_t(2)); });
return (truthy(({ const Value t256478 = d_107873; !truthy(t256478) ? t256478 : ({ Value t256476; t256476 = ({ const Value t256477 = get(d_107873, NM(100), SITE(165582)); if (t256477.none()) goto L256475; lengthOf(t256477, SITE(165583)); }); L256475: t256476; }); })) ? d_107873 : made(SHAPE(2519), {Value(0.0), Value(1.0), listed({made(SHAPE(2520), {Value(0.0), TX(14125), Value(0.0)})})}));
}
// function 155811
Value w18249(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_107919 = c.fn->held_()[0]; const Value cars6_107918 = c.fn->held_()[1];  Value e_107922 = c[0]; 
Value d_107923 = get(e_107922, NM(235), SITE(165751));
if ((({ Value t256656 = get(d_107923, NM(495), SITE(165752)); !equal(t256656, get(self, NM(495), SITE(165753))); }) || ({ Value t256657 = get(d_107923, NM(221), SITE(165754)); !equal(t256657, get(self, NM(221), SITE(165755))); }))) {
return undefined;
}
if (truthy(get(d_107923, NM(1072), SITE(165756)))) {
{
(void)({ const Value t256658 = store5_107919; ({ const Value t256659[] = {add(TX(14145), get(d_107923, NM(495), SITE(165757))), made(SHAPE(2523), {get(d_107923, NM(221), SITE(165758)), get(d_107923, NM(2050), SITE(165759))})}; invoke(t256658, NM(76), SITE(165760), t256659, uint32_t(2)); }); });
(void)({ const Value t256660 = null; set(self, NM(1015), t256660, SITE(165761)); t256660; });
(void)({ const Value t256661 = get(self, NM(3849), SITE(165762)); invoke(t256661, NM(3871), SITE(165763), nullptr, uint32_t(0)); });
(void)({ const Value t256662 = self; invoke(t256662, NM(3870), SITE(165764), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_107923, NM(2050), SITE(165765)), NM(0), SITE(165766)), SITE(165767)), Value(1.0), 1)) {
{
(void)({ const Value t256663 = get(d_107923, NM(2050), SITE(165768)); set(self, NM(1015), t256663, SITE(165769)); t256663; });
(void)({ const Value t256664 = get(self, NM(747), SITE(165770)); ({ const Value t256665[] = {({ const Value t256666 = self; invoke(t256666, NM(1137), SITE(165771), nullptr, uint32_t(0)); }), get(element(cars6_107918, get(d_107923, NM(495), SITE(165772))), NM(2050), SITE(165773)), get(d_107923, NM(2050), SITE(165774))}; invoke(t256664, NM(76), SITE(165775), t256665, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 155927
Value w18267(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_107967 = c.fn->held_()[0]; const Value i_107965 = c.fn->held_()[1];  Value c3_107980 = c[0]; 
Value b2_107981 = ({ const Value t256890[] = {get(c3_107980, NM(495), SITE(165987))}; call(best2_107967, undefined, t256890, uint32_t(1)); });
return glue({TX(14215), get(c3_107980, NM(495), SITE(165988)), TX(5155), (equal(get(c3_107980, NM(495), SITE(165989)), i_107965) ? TX(2612) : TX(2)), TX(14216), ({ const Value t256891[] = {({ const Value t256892[] = {c3_107980}; call(G.called_5151, undefined, t256892, uint32_t(1)); })}; call(G.h_5152, undefined, t256891, uint32_t(1)); }), TX(14217), ({ ({ const Value t256893 = G.U_21; ({ const Value t256894[] = {null, c3_107980}; invoke(t256893, NM(76), SITE(165990), t256894, uint32_t(2)); }); }); (({ const Value t256895 = G.U_21; ({ const Value t256896[] = {TX(2823), get(c3_107980, NM(2002), SITE(165991))}; invoke(t256895, NM(103), SITE(165992), t256896, uint32_t(2)); }); })); }), TX(14218), (less(get(get(c3_107980, NM(1266), SITE(165998)), NM(778), SITE(165999)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_107980, NM(1266), SITE(165993)), NM(778), SITE(165994))) * 1000.0))), TX(14219)) : add(({ const Value t256897 = get(get(c3_107980, NM(1266), SITE(165995)), NM(778), SITE(165996)); ({ const Value t256898[] = {Value(1.0)}; invoke(t256897, NM(437), SITE(165997), t256898, uint32_t(1)); }); }), TX(69))), TX(2991), (truthy(b2_107981) ? add(TX(14220), ({ const Value t256899 = get(b2_107981, NM(2090), SITE(166000)); ({ const Value t256900[] = {Value(2.0)}; invoke(t256899, NM(437), SITE(166001), t256900, uint32_t(1)); }); })) : add(TX(14221), ({ const Value t256902 = get(({ Value t256901 = get(c3_107980, NM(1450), SITE(166002)); element(t256901, get(get(get(self, NM(3849), SITE(166003)), NM(3869), SITE(166004)), NM(1450), SITE(166005))); }), NM(2021), SITE(166006)); ({ const Value t256903[] = {Value(2.0)}; invoke(t256902, NM(437), SITE(166007), t256903, uint32_t(1)); }); }))), TX(14222)});
}
// word 158386
Value w18484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108875 = c[0]; 
if ((!truthy(get(self, NM(2526), SITE(168610))) || !truthy(get(self, NM(760), SITE(168611))))) {
return null;
}
Value n3_108876 = get(self, NM(1392), SITE(168612)); Value who3_108877 = get(self, NM(424), SITE(168613));
if (less(get(n3_108876, NM(2335), SITE(168614)), Value(1000.0), 1)) {
return listed({glue({TX(5144), who3_108877}), TX(5301)});
}
if (truthy(get(n3_108876, NM(3931), SITE(168615)))) {
return listed({glue({who3_108877, TX(14385)}), TX(5301)});
}
if (truthy(({ const bool t259453 = (equal(get(t_108875, NM(1912), SITE(168616)), Value(0.0)) && !equal(get(n3_108876, NM(2220), SITE(168617)), null)); !t259453 ? Value(t259453) : get(n3_108876, NM(3961), SITE(168618)); }))) {
return listed({glue({TX(5144), who3_108877}), TX(2)});
}
if (truthy(({ const bool t259454 = equal(get(t_108875, NM(1912), SITE(168619)), Value(1.0)); !t259454 ? Value(t259454) : get(n3_108876, NM(65), SITE(168620)); }))) {
return listed({((!truthy(get(n3_108876, NM(15), SITE(168622))) && !truthy(get(n3_108876, NM(3957), SITE(168623)))) ? glue({who3_108877, TX(14367)}) : (equal(get(n3_108876, NM(1912), SITE(168621)), Value(1.0)) ? TX(14386) : glue({TX(5144), who3_108877, TX(5291)}))), TX(2)});
}
return null;
}
// function 159674
Value w18763(const Call& c) { Globals& G = *now_; (void)c;     Value e_109399 = c[0]; 
return Value((num(({ const Value t262258[] = {e_109399, TX(610), TX(14484), TX(2273)}; call(G.at16_5324, undefined, t262258, uint32_t(4)); })) * 0.7));
}
// function 159806
Value w18835(const Call& c) { (void)c;     Value e_109479 = c[0]; 
return Value(({ double t262575 = ({ Value t262572 = ({ const Value t262569 = e_109479; ({ const Value t262570[] = {TX(14434), TX(14438)}; invoke(t262569, NM(81), SITE(170892), t262570, uint32_t(2)); }); }); (num(t262572) * num(({ double t262571 = (num(get(e_109479, NM(607), SITE(170893))) * 1.6); add(Value(t262571), get(e_109479, NM(426), SITE(170894))); }))); }); (t262575 * num(({ const Value t262573 = e_109479; ({ const Value t262574[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t262573, NM(678), SITE(170895), t262574, uint32_t(3)); }); }))); }));
}
// function 159824
Value w18853(const Call& c) { (void)c;     Value e_109497 = c[0]; 
return Value((({ double t262711 = ({ double t262708 = ({ Value t262705 = ({ const Value t262703 = e_109497; ({ const Value t262704[] = {TX(2054), TX(14439)}; invoke(t262703, NM(81), SITE(170961), t262704, uint32_t(2)); }); }); (num(t262705) * (equal(get(e_109497, NM(104), SITE(170962)), TX(56)) ? 1.0 : 0.5)); }); (t262708 * num(({ Value t262707 = ({ Value t262706 = get(e_109497, NM(607), SITE(170963)); add(t262706, get(e_109497, NM(426), SITE(170964))); }); add(t262707, get(e_109497, NM(4061), SITE(170965))); }))); }); (t262711 * num(({ const Value t262709 = e_109497; ({ const Value t262710[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t262709, NM(678), SITE(170966), t262710, uint32_t(3)); }); }))); }) * 2.0));
}
// function 159830
Value w18859(const Call& c) { (void)c;     Value e_109503 = c[0]; 
return Value((({ double t262763 = ({ double t262762 = ({ Value t262759 = ({ const Value t262757 = e_109503; ({ const Value t262758[] = {Value(1100.0)}; invoke(t262757, NM(450), SITE(170990), t262758, uint32_t(1)); }); }); (num(t262759) * double((less(get(e_109503, NM(488), SITE(170991)), Value(13.5), 1) && less(get(e_109503, NM(488), SITE(170992)), Value(19.0), 0)))); }); (t262762 * num(({ const Value t262760 = e_109503; ({ const Value t262761[] = {Value(2.0), Value(8.0)}; invoke(t262760, NM(651), SITE(170993), t262761, uint32_t(2)); }); }))); }); (t262763 * double(less(get(e_109503, NM(490), SITE(170994)), Value(8.0), 1))); }) * 0.7));
}
// function 159839
Value w18867(const Call& c) { (void)c;     Value e_109511 = c[0]; 
return Value((({ double t262818 = ({ Value t262815 = ({ const Value t262811 = e_109511; ({ const Value t262812[] = {TX(1966)}; invoke(t262811, NM(81), SITE(171024), t262812, uint32_t(1)); }); }); (num(t262815) * num(({ const Value t262813 = e_109511; ({ const Value t262814[] = {Value((-2.0)), Value(4.0)}; invoke(t262813, NM(651), SITE(171025), t262814, uint32_t(2)); }); }))); }); (t262818 * num(add(Value(0.35), ({ const Value t262816 = e_109511; ({ const Value t262817[] = {Value(60.0), Value(215.0)}; invoke(t262816, NM(678), SITE(171026), t262817, uint32_t(2)); }); })))); }) * 1.7));
}
// function 159840
Value w18868(const Call& c) { (void)c;     Value e_109512 = c[0]; 
return Value(({ double t262829 = ({ Value t262826 = ({ Value t262823 = ({ const Value t262819 = e_109512; ({ const Value t262820[] = {TX(1966)}; invoke(t262819, NM(81), SITE(171027), t262820, uint32_t(1)); }); }); add(t262823, Value((0.3 * num(({ const Value t262821 = e_109512; ({ const Value t262822[] = {TX(26)}; invoke(t262821, NM(81), SITE(171028), t262822, uint32_t(1)); }); }))))); }); (num(t262826) * num(({ const Value t262824 = e_109512; ({ const Value t262825[] = {Value(0.0), Value(5.0)}; invoke(t262824, NM(651), SITE(171029), t262825, uint32_t(2)); }); }))); }); (t262829 * num(add(Value(0.25), ({ const Value t262827 = e_109512; ({ const Value t262828[] = {Value(60.0), Value(220.0)}; invoke(t262827, NM(678), SITE(171030), t262828, uint32_t(2)); }); })))); }));
}
// function 159920
Value w18942(const Call& c) { (void)c;     Value e_109586 = c[0]; 
return Value((({ Value t263310 = ({ Value t263308 = ({ const Value t263304 = e_109586; ({ const Value t263305[] = {TX(646)}; invoke(t263304, NM(81), SITE(171302), t263305, uint32_t(1)); }); }); add(t263308, Value((0.8 * num(({ const Value t263306 = e_109586; ({ const Value t263307[] = {TX(14434)}; invoke(t263306, NM(81), SITE(171303), t263307, uint32_t(1)); }); }))))); }); (num(t263310) * num(({ Value t263309 = get(e_109586, NM(576), SITE(171304)); add(t263309, Value((0.4 * num(get(e_109586, NM(426), SITE(171305)))))); }))); }) * 0.5));
}
// function 160216
Value w19005(const Call& c) { (void)c;   const Value r4_109732 = c.fn->held_()[0];  Value k2_109747 = c[0]; 
return Value((!truthy(get(r4_109732, NM(425), SITE(171997))) || ({ Value t264137 = ({ const Value t264135 = k2_109747; ({ const Value t264136[] = {regex(TX(14487), ""), TX(2)}; invoke(t264135, NM(1654), SITE(171998), t264136, uint32_t(2)); }); }); equal(t264137, get(r4_109732, NM(425), SITE(171999))); })));
}
// function 161172
Value w19117(const Call& c) { (void)c;      
return null;
}
// out10 161616
Value w19158(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_110385 = c[0]; 
return ({ ({ const Value t266314 = g2_110385; ({ const Value t266315[] = {get(self, NM(2380), SITE(174072))}; invoke(t266314, NM(4033), SITE(174073), t266315, uint32_t(1)); }); }); (g2_110385); });
}
// has 162194
Value w19252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110680 = c[0]; 
return ({ const Value t267195 = ({ const Value t267193 = global(NM(50), SITE(174827)); ({ const Value t267194[] = {get(self, NM(219), SITE(174828))}; invoke(t267193, NM(1411), SITE(174829), t267194, uint32_t(1)); }); }); ({ const Value t267196[] = {Value(function(w19253, "", 1, {g_110680}, 2))}; invoke(t267195, NM(73), SITE(174830), t267196, uint32_t(1)); }); });
}
// function 163015
Value w19346(const Call& c) { (void)c;     Value q2_111071 = c[0]; 
return Value((({ Value t268406 = element(q2_111071, 1.0); !equal(t268406, ({ 0.0; undefined; })); }) && less(element(q2_111071, 0.0), Value(300.0), 1)));
}
// function 164149
Value w19459(const Call& c) { (void)c;     Value v_111729 = c[0]; 
return Value((num(v_111729) * 255.0));
}
// function 164201
Value w19466(const Call& c) { (void)c;   const Value far8_111766 = c.fn->held_()[0];  Value q2_111779 = c[0]; 
return Value((truthy(far8_111766) ? less(get(q2_111779, NM(171), SITE(177421)), Value((-7.15)), 0) : less(get(q2_111779, NM(171), SITE(177422)), Value((-7.15)), 3)));
}
// Y 164229
Value f19470(Value o_111810, Value at19_111799, Value y02_111789, Value y12_111790) { Globals& G = *now_; 
return (less(o_111810, Value((-3.7)), 0) ? ({ const Value t270396[] = {({ Value t270398 = element(at19_111799, 0.0); add(t270398, Value((({ Value t270397 = add(o_111810, Value(3.7)); (num(t270397) * (num(element(at19_111799, 0.0)) - num(y02_111789))); }) / 3.25))); }), y02_111789, y12_111790}; call(G.clamp4_264, undefined, t270396, uint32_t(3)); }) : ({ const Value t270399[] = {({ Value t270401 = element(at19_111799, 1.0); add(t270401, Value(((num(o_111810) * ({ Value t270400 = element(at19_111799, 1.0); (num(t270400) - num(element(at19_111799, 0.0))); })) / 3.7))); }), y02_111789, y12_111790}; call(G.clamp4_264, undefined, t270399, uint32_t(3)); }));
}
// P15 164339
Value f19486(Value q2_111893, Value y_111894, Value finish2_111850, double m3_111870, double foot8_111869, Value box11_111854, Value K2_111852, Value s2_111856, Value k_111851) { 
return listed({({ Value t270515 = f19480(finish2_111850, box11_111854, K2_111852, s2_111856, k_111851); add(t270515, Value((num(q2_111893) * m3_111870))); }), Value((foot8_111869 - (num(y_111894) * m3_111870)))});
}
// function 165060
Value w19554(const Call& c) { (void)c;   const Value s2_112127 = c.fn->held_()[0];  Value q2_112159 = c[0]; 
return Value(less(get(q2_112159, NM(103), SITE(178277)), s2_112127, 2));
}
// function 166024
Value w19623(const Call& c) { (void)c;   const Value T6_112507 = c.fn->held_()[0];   
return get(T6_112507, NM(143), SITE(179300));
}
// step 166417
Value w19650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_112664 = c[0]; Value dt_112665 = c[1]; 
Value e_112666 = ({ const Value t272897[] = {Value((((-G.Z6_5527) * num(w_112664)) * num(dt_112665)))}; call(G.exp_5518, undefined, t272897, uint32_t(1)); }); Value c2_112667 = ({ const Value t272898[] = {Value(((num(G.ROOT_5528) * num(w_112664)) * num(dt_112665)))}; call(G.cos8_5519, undefined, t272898, uint32_t(1)); }); Value s2_112668 = ({ const Value t272899[] = {Value(((num(G.ROOT_5528) * num(w_112664)) * num(dt_112665)))}; call(G.sin9_5520, undefined, t272899, uint32_t(1)); }); Value z_112669 = get(self, NM(493), SITE(179927));
(void)({ const double t272901 = (num(e_112666) * ({ double t272900 = (num(z_112669) * num(c2_112667)); (t272900 + (num(get(self, NM(129), SITE(179928))) * num(s2_112668))); })); set(self, NM(493), Value(t272901), SITE(179929)); t272901; });
(void)({ const double t272903 = (num(e_112666) * ({ double t272902 = (num(get(self, NM(129), SITE(179930))) * num(c2_112667)); (t272902 - (num(z_112669) * num(s2_112668))); })); set(self, NM(129), Value(t272903), SITE(179931)); t272903; });
if (less(({ const Value t272904[] = {get(self, NM(493), SITE(179932)), get(self, NM(129), SITE(179933))}; call(G.hypot7_5523, undefined, t272904, uint32_t(2)); }), Value(0.00001), 0)) {
(void)({ const double t272906 = ({ const double t272905 = 0.0; set(self, NM(129), Value(t272905), SITE(179934)); t272905; }); set(self, NM(493), Value(t272906), SITE(179935)); t272906; });
}
return undefined;
}
// save 166758
Value w19679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_112781 = c[0]; 
if (truthy(get(self, NM(715), SITE(180356)))) {
return undefined;
}
Value t_112782 = ({ const Value t273328 = global(NM(218), SITE(180357)); invoke(t273328, NM(219), SITE(180358), nullptr, uint32_t(0)); });
if ((!truthy(now4_112781) && ((num(t_112782) - num(({ const Value t273329 = get(self, NM(3891), SITE(180359)); truthy(t273329) ? t273329 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t273330 = t_112782; set(self, NM(3891), t273330, SITE(180360)); t273330; });
(void)({ const Value t273334 = made(SHAPE(2729), {(truthy(get(self, NM(500), SITE(180364))) ? get(self, NM(492), SITE(180361)) : get(get(self, NM(400), SITE(180362)), NM(492), SITE(180363))), Value(Jround(num(get(self, NM(1911), SITE(180365))))), Value(Jround(num(get(self, NM(2591), SITE(180366))))), (truthy(({ const Value t273333 = get(self, NM(500), SITE(180372)); truthy(t273333) ? t273333 : Value(looseEqual(get(get(self, NM(400), SITE(180373)), NM(103), SITE(180374)), null)); })) ? ({ const Value t273332 = get(({ Value t273331 = G.LANDS2_4129; element(t273331, get(get(self, NM(76), SITE(180367)), NM(104), SITE(180368))); }), NM(16), SITE(180369)); truthy(t273332) ? t273332 : Value(1.0); }) : get(get(self, NM(400), SITE(180370)), NM(16), SITE(180371)))}); set(self, NM(400), t273334, SITE(180375)); t273334; });
(void)({ const Value t273336 = ({ Obj* t273335 = object(2); copyInto(t273335, (truthy(get(get(self, NM(1308), SITE(180378)), NM(492), SITE(180379))) ? made(SHAPE(2730), {get(self, NM(1308), SITE(180376))}) : get(self, NM(1308), SITE(180377)))); { const Name k_ = nameOf(get(self, NM(80), SITE(180380))); t273335->put(k_, get(self, NM(400), SITE(180381))); } Value{t273335}; }); set(self, NM(1308), t273336, SITE(180382)); t273336; });
(void)({ const Value t273337 = get(get(self, NM(3849), SITE(180383)), NM(1637), SITE(180384)); ({ const Value t273338[] = {TX(14672), get(self, NM(1308), SITE(180385))}; invoke(t273337, NM(76), SITE(180386), t273338, uint32_t(2)); }); });
if (truthy(({ const Value t273339 = get(self, NM(2462), SITE(180387)); !truthy(t273339) ? t273339 : Value(!looseEqual(get(self, NM(488), SITE(180388)), null)); }))) {
(void)({ const Value t273340 = get(get(self, NM(3849), SITE(180389)), NM(1637), SITE(180390)); ({ const Value t273341[] = {TX(14677), made(SHAPE(2731), {({ const Value t273342 = global(NM(768), SITE(180391)); invoke(t273342, NM(219), SITE(180392), nullptr, uint32_t(0)); }), get(self, NM(576), SITE(180393)), Value((Jround((Jmod(num(get(self, NM(488), SITE(180394))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(76), SITE(180395)), NM(693), SITE(180396)), get(get(self, NM(2462), SITE(180397)), NM(219), SITE(180398))})}; invoke(t273340, NM(76), SITE(180399), t273341, uint32_t(2)); }); });
}
return undefined;
}
// car 167623
Value w19760(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_113097 = c.fn->held_()[0]; const Value w_113095 = c.fn->held_()[1]; const Value H7_113107 = c.fn->held_()[2];  Value c2_113180 = c[0]; Value px3_113181 = c[1]; Value py2_113182 = c[2]; Value k_113183 = c[3]; Value pitch_113184 = c[4]; Value now4_113185 = c[5]; 
double half6_113186 = (({ Value t275299 = get(element(G.ART2_708, i_113097), NM(166), SITE(182904)); (num(t275299) - num(get(element(G.ART2_708, i_113097), NM(394), SITE(182905)))); }) / 2.0); Value sc_113187 = get(self, NM(2202), SITE(182906));
(void)({ const Value t275300 = c2_113180; invoke(t275300, NM(35), SITE(182907), nullptr, uint32_t(0)); });
(void)({ const Value t275301 = c2_113180; ({ const Value t275302[] = {px3_113181, py2_113182}; invoke(t275301, NM(187), SITE(182908), t275302, uint32_t(2)); }); });
(void)({ const Value t275303 = c2_113180; ({ const Value t275304[] = {Value((-num(pitch_113184)))}; invoke(t275303, NM(279), SITE(182909), t275304, uint32_t(1)); }); });
(void)({ const Value t275305 = c2_113180; ({ const Value t275306[] = {Value((-num(px3_113181))), Value((-num(py2_113182)))}; invoke(t275305, NM(187), SITE(182910), t275306, uint32_t(2)); }); });
Value o2_113188 = made(SHAPE(2496), {Value(function(w19761, "X", 1, {px3_113181, Value(half6_113186), k_113183, self}, 2)), py2_113182, k_113183, w_113095, H7_113107});
Value mo_113189 = get(self, NM(1452), SITE(182911)); Value A3_113190 = element(G.ART2_708, i_113097);
if (truthy(get(mo_113189, NM(220), SITE(182912)))) {
(void)({ const Value t275307 = mo_113189; ({ const Value t275308[] = {c2_113180, px3_113181, py2_113182, k_113183, lengthOf(A3_113190, SITE(182913)), ({ const Value t275309 = self; invoke(t275309, NM(572), SITE(182914), nullptr, uint32_t(0)); })}; invoke(t275307, NM(394), SITE(182915), t275308, uint32_t(6)); }); });
}
(void)({ Value t275311 = get(sc_113187, NM(2039), SITE(182917)); ({ const bool t275310 = !truthy(get(self, NM(4241), SITE(182916))); set(t275311, NM(362), Value(t275310), SITE(182918)); t275310; }); });
(void)({ const Value t275312 = sc_113187; ({ const Value t275313[] = {c2_113180, o2_113188}; invoke(t275312, NM(1499), SITE(182919), t275313, uint32_t(2)); }); });
(void)({ const Value t275314 = sc_113187; ({ const Value t275315[] = {c2_113180, o2_113188, made(SHAPE(2765), {({ const Value t275316 = self; invoke(t275316, NM(572), SITE(182920), nullptr, uint32_t(0)); }), Value(less(({ Value t275318; t275318 = ({ const Value t275319 = get(self, NM(197), SITE(182921)); if (t275319.none()) goto L275317; get(t275319, NM(392), SITE(182922)); }); L275317: t275318; }), Value(0.05), 1)), ({ const Value t275320 = get(now4_113185, NM(190), SITE(182923)); truthy(t275320) ? t275320 : get(G.C_30, NM(39), SITE(182924)); }), get(now4_113185, NM(372), SITE(182925)), get(now4_113185, NM(66), SITE(182926)), get(mo_113189, NM(448), SITE(182927)), get(mo_113189, NM(723), SITE(182928))})}; invoke(t275314, NM(1137), SITE(182929), t275315, uint32_t(3)); }); });
if (truthy(({ const Value t275321 = get(mo_113189, NM(220), SITE(182930)); !truthy(t275321) ? t275321 : get(self, NM(720), SITE(182931)); }))) {
(void)({ const Value t275322 = mo_113189; ({ const Value t275323[] = {c2_113180, px3_113181, py2_113182, k_113183, lengthOf(A3_113190, SITE(182932)), get(A3_113190, NM(42), SITE(182933)), get(self, NM(1911), SITE(182934))}; invoke(t275322, NM(4245), SITE(182935), t275323, uint32_t(7)); }); });
}
(void)({ const Value t275324 = sc_113187; ({ const Value t275325[] = {c2_113180, o2_113188}; invoke(t275324, NM(149), SITE(182936), t275325, uint32_t(2)); }); });
(void)({ const Value t275326 = c2_113180; invoke(t275326, NM(40), SITE(182937), nullptr, uint32_t(0)); });
return undefined;
}
// peak3 167768
Value f19781(Value X_113258, Value y2_113259, Value x_113094, Value soft9_113119) { 
(void)f19779(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_113258, y2_113259, x_113094, soft9_113119);
(void)f19779(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_113258, y2_113259, x_113094, soft9_113119);
return undefined;
}
Value w19781(const Call& c) { (void)c; const Value x_113094 = c.fn->held_()[0]; const Value soft9_113119 = c.fn->held_()[1]; return Value(f19781(c[0], c[1], x_113094, soft9_113119)); }
// more 168239
Value w19827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_113426 = get(self, NM(129), SITE(183213));
while (less(get(self, NM(126), SITE(183214)), Value(16.0), 2)) {
{
Value v_113427 = (({ Value t275688 = get(self, NM(124), SITE(183216)); less(t275688, lengthOf(b_113426, SITE(183217)), 0); }) ? element(b_113426, get(self, NM(124), SITE(183215))) : Value(0.0));
if (equal(v_113427, Value(255.0))) {
{
if (equal(element(b_113426, add(get(self, NM(124), SITE(183218)), Value(1.0))), Value(0.0))) {
(void)({ const Value t275689 = self; const Value t275691 = get(t275689, NM(124), SITE(183219)); const Value t275692 = add(t275691, Value(2.0)); set(t275689, NM(124), t275692, SITE(183220)); t275692; });
} else {
(void)(v_113427 = Value(0.0));
}
}
} else {
({ const Value t275693 = self; const Value t275695 = get(t275693, NM(124), SITE(183221)); const double t275696 = (num(t275695) + 1.0); set(t275693, NM(124), Value(t275696), SITE(183222)); t275696; });
}
(void)({ const double t275698 = double(i32(({ double t275697 = double(int32_t(u32(num(get(self, NM(3241), SITE(183223)))) << (u32(8.0) & 31))); double(i32(t275697) | i32(num(v_113427))); })) & i32(16777215.0)); set(self, NM(3241), Value(t275698), SITE(183224)); t275698; });
(void)({ const Value t275699 = self; const Value t275701 = get(t275699, NM(126), SITE(183225)); const Value t275702 = add(t275701, Value(8.0)); set(t275699, NM(126), t275702, SITE(183226)); t275702; });
}
}
return undefined;
}
// function 168429
Value w19848(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t275952 = self; invoke(t275952, NM(1049), SITE(183385), nullptr, uint32_t(0)); });
}
// clamp38 169242
Value w19938(const Call& c) { (void)c;     Value x_113881 = c[0]; Value t276916 = c[1]; if (t276916.undef()) t276916 = Value(0.0); Value a2_113882 = t276916; Value t276917 = c[2]; if (t276917.undef()) t276917 = Value(1.0); Value b_113883 = t276917; 
return (less(x_113881, a2_113882, 0) ? a2_113882 : (less(x_113881, b_113883, 1) ? b_113883 : x_113881));
}
// tease 171176
Value w20067(const Call& c) { (void)c;      
return TX(15036);
}
// act 171541
Value w20185(const Call& c) { (void)c;     Value x_114462 = c[0]; Value k_114463 = c[1]; 
if (equal(k_114463, TX(15469))) {
(void)({ Value t278513 = get(x_114462, NM(116), SITE(186099)); ({ const double t278512 = ({ const double t278511 = 1.0; set(get(x_114462, NM(116), SITE(186097)), NM(4301), Value(t278511), SITE(186098)); t278511; }); set(t278513, NM(2214), Value(t278512), SITE(186100)); t278512; }); });
}
(void)({ const Value t278514 = k_114463; set(get(x_114462, NM(116), SITE(186101)), NM(4304), t278514, SITE(186102)); t278514; });
return undefined;
}
// act 171626
Value w20208(const Call& c) { (void)c;     Value x_114486 = c[0]; Value k_114487 = c[1]; Value D11_114488 = c[2]; 
(void)({ const Value t278527 = TX(3238); set(get(get(x_114486, NM(103), SITE(186119)), NM(2197), SITE(186120)), NM(101), t278527, SITE(186121)); t278527; });
(void)({ const double t278528 = 1.0; set(get(x_114486, NM(116), SITE(186122)), NM(133), Value(t278528), SITE(186123)); t278528; });
(void)({ const Value t278529 = D11_114488; ({ const Value t278530[] = {get(x_114486, NM(103), SITE(186124))}; invoke(t278529, NM(2729), SITE(186125), t278530, uint32_t(1)); }); });
if (equal(k_114487, TX(265))) {
{
(void)({ const double t278531 = 0.0; set(get(x_114486, NM(116), SITE(186126)), NM(1898), Value(t278531), SITE(186127)); t278531; });
(void)({ const double t278532 = 1.0; set(get(x_114486, NM(116), SITE(186128)), NM(4306), Value(t278532), SITE(186129)); t278532; });
(void)({ const Value t278533 = D11_114488; ({ const Value t278534[] = {get(x_114486, NM(103), SITE(186130)), TX(14975)}; invoke(t278533, NM(2252), SITE(186131), t278534, uint32_t(2)); }); });
}
}
return undefined;
}
// function 171963
Value w20308(const Call& c) { (void)c;     Value x_114588 = c[0]; 
return Value(less(get(x_114588, NM(2211), SITE(186335)), Value(3.0), 1));
}
// function 172955
Value w20448(const Call& c) { (void)c;   const Value car3_114848 = c.fn->held_()[0];  Value l_114849 = c[0]; 
return Value(({ Value t279028 = ({ const Value t279027 = get(car3_114848, NM(2186), SITE(186605)); truthy(t279027) ? t279027 : Value(0.0); }); less(t279028, get(l_114849, NM(81), SITE(186606)), 3); }));
}
// dealer 172963
Value w20453(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114855 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t279041[] = {car3_114855}; call(G.told3_5844, undefined, t279041, uint32_t(1)); })))));
}
// function 173217
Value w20481(const Call& c) { (void)c;     Value q2_114897 = c[0]; 
return Value(!equal(get(q2_114897, NM(152), SITE(186683)), TX(766)));
}
// tyres 173786
Value w20633(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115118 = c[0]; Value id_115119 = c[1]; Value kind3_115120 = c[2]; 
(void)({ const Value t279762[] = {s2_115118}; call(G.free2_5895, undefined, t279762, uint32_t(1)); });
Value c2_115121 = ({ const Value t279763[] = {s2_115118, id_115119}; call(G.own8_5822, undefined, t279763, uint32_t(2)); }); Value t_115122 = element(G.TYRES2_5737, kind3_115120); Value p_115123 = ({ const Value t279764[] = {get(c2_115121, NM(495), SITE(187173)), kind3_115120, get(get(c2_115121, NM(798), SITE(187174)), NM(62), SITE(187175))}; call(G.tyrePrice_5900, undefined, t279764, uint32_t(3)); });
(void)({ const Value t279765[] = {({ const Value t279769 = c2_115121; !truthy(t279769) ? t279769 : ({ const Value t279767 = ({ const Value t279766[] = {get(c2_115121, NM(495), SITE(187176))}; call(G.kindsFor_5739, undefined, t279766, uint32_t(1)); }); ({ const Value t279768[] = {kind3_115120}; invoke(t279767, NM(443), SITE(187177), t279768, uint32_t(1)); }); }); }), TX(16069)}; call(G.need2_5894, undefined, t279765, uint32_t(2)); });
(void)({ const Value t279770[] = {s2_115118, p_115123}; call(G.cash_5897, undefined, t279770, uint32_t(2)); });
(void)f5763(s2_115118, Value((-num(p_115123))), TX(3302));
if (less(get(get(c2_115121, NM(1844), SITE(187178)), NM(12), SITE(187179)), Value(12.0), 1)) {
(void)({ const Value t279774 = ({ const Value t279772 = ({ Arr* t279771 = array(2); spread(t279771, get(c2_115121, NM(1080), SITE(187180))); t279771->push(get(c2_115121, NM(1844), SITE(187181))); Value{t279771}; }); ({ const Value t279773[] = {Value((-2.0))}; invoke(t279772, NM(74), SITE(187182), t279773, uint32_t(1)); }); }); set(c2_115121, NM(1080), t279774, SITE(187183)); t279774; });
}
(void)({ const Value t279775 = made(SHAPE(910), {kind3_115120, Value(100.0)}); set(c2_115121, NM(1844), t279775, SITE(187184)); t279775; });
return undefined;
}
// finalNote 174338
Value w20699(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115302 = c[0]; Value f3_115303 = c[1]; Value who3_115304 = c[2]; 
Value k_115305 = ({ Value t280533 = G.CARS6_5718; element(t280533, get(c2_115302, NM(495), SITE(187754))); }); Value best2_115306 = (less(get(k_115305, NM(870), SITE(187756)), Value(0.02), 1) ? get(k_115305, NM(2140), SITE(187755)) : Value(1.0));
if (truthy(get(c2_115302, NM(2050), SITE(187757)))) {
return (!equal(best2_115306, f3_115303) ? TX(16221) : (equal(f3_115303, Value(1.0)) ? TX(16222) : glue({TX(16223), ({ const Value t280534[] = {get(k_115305, NM(870), SITE(187758))}; call(G.sec5_5709, undefined, t280534, uint32_t(1)); }), TX(2939)})));
}
return (equal(who3_115304, TX(3154)) ? element(made(SHAPE(2831), {TX(16224), TX(16225), TX(16226)}), f3_115303) : element(made(SHAPE(2831), {glue({TX(16227), ({ const Value t280535[] = {get(c2_115302, NM(495), SITE(187759)), (equal(({ const Value t280536[] = {get(c2_115302, NM(495), SITE(187760))}; call(G.bodyOf_127, undefined, t280536, uint32_t(1)); }), Value(12.0)) ? TX(16228) : TX(16229)), TX(16230)}; call(G.by2_5735, undefined, t280535, uint32_t(3)); }), TX(16231)}), TX(16232), TX(16233)}), f3_115303));
}
// function 175579
Value w20811(const Call& c) { (void)c;     Value x_115554 = c[0]; 
return Value(!truthy(get(x_115554, NM(442), SITE(188668))));
}
// par 175696
Value w20914(const Call& c) { Globals& G = *now_; (void)c;     Value i_115726 = c[0]; 
return element(get(element(G.T5_5723, i_115726), NM(2021), SITE(189459)), 2.0);
}
// function 177188
Value w21093(const Call& c) { (void)c;     Value c2_116192 = c[0]; 
return ({ const Value t283467 = c2_116192; ({ const Value t283468[] = {TX(1089), Value(function(w21094, "", 1, {c2_116192}, 2))}; invoke(t283467, NM(2432), SITE(190934), t283468, uint32_t(2)); }); });
}
// lift 177394
Value w21157(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_6092;
}
// folds 177690
Value w21194(const Call& c) { (void)c;     Value p_116359 = c[0]; Value l_116360 = c[1]; Value t283863 = c[2]; if (t283863.undef()) t283863 = TX(16840); Value c2_116361 = t283863; 
for (Walk t283864(l_116360); t283864.next();) { Value q2_116362 = t283864.now();
(void)({ const Value t283865 = p_116359; ({ const Value t283866[] = {q2_116362, Value(0.0), c2_116361, Value(0.009)}; invoke(t283865, NM(550), SITE(191244), t283866, uint32_t(4)); }); });
}
return undefined;
}
// function 177984
Value w21205(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116396 = c.fn->held_()[0]; const Value id_116397 = c.fn->held_()[1];  Value p2_116401 = c[0]; 
return ({ const Value t283967[] = {p2_116401, made(SHAPE(1033), {({ Value t283970 = listed({TX(4165), TX(4140), TX(4587), TX(16868), TX(16869)}); element(t283970, ({ const Value t283968 = q2_116396; ({ const Value t283969[] = {Value(function(w21206, "", 1, {id_116397}, 2))}; invoke(t283968, NM(711), SITE(191299), t283969, uint32_t(1)); }); })); })})}; call(G.mug_2441, undefined, t283967, uint32_t(2)); });
}
// function 178478
Value w21294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116650 = c[0]; 
const Value t284552 = c2_116650; needObject(t284552); Value P15_116651 = get(t284552, NM(876), SITE(191751)); Value w_116652 = ({ const Value t284553[] = {TX(3159), get(P15_116651, NM(715), SITE(191752))}; construct(G.Way2_6034, t284553, uint32_t(2)); });
(void)({ const Value t284556 = ({ const Value t284554 = w_116652; ({ const Value t284555[] = {Value((-1.0))}; invoke(t284554, NM(169), SITE(191753), t284555, uint32_t(1)); }); }); ({ const Value t284557[] = {TX(117), Value(4.6), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t284556, NM(1131), SITE(191754), t284557, uint32_t(3)); }); });
Value t0_116653 = get(w_116652, NM(174), SITE(191755));
(void)({ const Value t284564 = ({ const Value t284562 = ({ const Value t284560 = ({ const Value t284558 = w_116652; ({ const Value t284559[] = {TX(1381), Value(2.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.3)})})}; invoke(t284558, NM(1131), SITE(191756), t284559, uint32_t(3)); }); }); ({ const Value t284561[] = {TX(117), Value(1.8), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t284560, NM(1131), SITE(191757), t284561, uint32_t(3)); }); }); ({ const Value t284563[] = {TX(1261), Value(1.4)}; invoke(t284562, NM(1131), SITE(191758), t284563, uint32_t(2)); }); }); invoke(t284564, NM(101), SITE(191759), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116652, NM(174), SITE(191760)), listed({listed({add(t0_116653, Value(0.7)), TX(3159), TX(16933)})}), listed({listed({Value(0.4), TX(4249), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_116653, Value(2.8)), TX(4249), Value(0.0), Value(0.1), add(t0_116653, Value(4.2))})}), Value(function(w21295, "at", 1, {w_116652, t0_116653, P15_116651}, 2))});
}
// key5 178685
Value w21382(const Call& c) { (void)c;     Value s2_116738 = c[0]; 
return ({ const Value t284821 = listed({TX(3020), Value(Jround((num(({ const Value t284820 = get(s2_116738, NM(488), SITE(191939)); !t284820.none() ? t284820 : Value(14.0); })) * 3.0))), get(s2_116738, NM(754), SITE(191940)), get(s2_116738, NM(1460), SITE(191941)), get(s2_116738, NM(98), SITE(191942))}); invoke(t284821, NM(17), SITE(191943), nullptr, uint32_t(0)); });
}
// function 180538
Value w21609(const Call& c) { (void)c;     Value p2_117336 = c[0]; 
(void)({ const Value t286604 = p2_117336; ({ const Value t286605[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t286604, NM(524), SITE(193197), t286605, uint32_t(5)); }); });
(void)({ const Value t286606 = p2_117336; ({ const Value t286607[] = {Value(0.0), Value(0.0), Value(0.15), TX(4409), Value(0.0)}; invoke(t286606, NM(171), SITE(193198), t286607, uint32_t(5)); }); });
return undefined;
}
// offer 180656
Value w21634(const Call& c) { Globals& G = *now_; (void)c;     Value d_117416 = c[0]; 
return made(SHAPE(2964), {(truthy(({ const Value t286804[] = {d_117416}; call(G.kin4_6197, undefined, t286804, uint32_t(1)); })) ? TX(3068) : TX(3069)), listed({({ Obj* t286805 = object(6); copyInto(t286805, d_117416); t286805->put(NM(673), TX(2385)); t286805->put(NM(1136), TX(3335)); t286805->put(NM(488), Value(18.4)); t286805->put(NM(754), Value(0.0)); t286805->put(NM(1103), Value(function(w21635, "play", 1, {d_117416}, 0))); Value{t286805}; })})});
}
// function 181826
Value w21709(const Call& c) { Globals& G = *now_; (void)c;     const Value t287139 = listOf(c[0]); Value t_117619 = element(t287139, 0.0); Value q2_117620 = tail(t287139, 1); 
return ({ Arr* t287140 = array(2); t287140->push(Value(Jmax(0.6, (num(t_117619) - G.HALF9_6266)))); spread(t287140, q2_117620); Value{t287140}; });
}
// function 182255
Value w21756(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117723 = c[0]; 
Value w_117724 = ({ const Value t287344[] = {TX(3158), get(get(c2_117723, NM(876), SITE(193659)), NM(715), SITE(193660))}; construct(G.Way2_6034, t287344, uint32_t(2)); });
(void)({ const Value t287353 = ({ const Value t287351 = ({ const Value t287349 = ({ const Value t287347 = ({ const Value t287345 = w_117724; ({ const Value t287346[] = {Value(1.0)}; invoke(t287345, NM(169), SITE(193661), t287346, uint32_t(1)); }); }); ({ const Value t287348[] = {TX(499), Value(7.0), made(SHAPE(1039), {made(SHAPE(2983), {Value(0.1), Value(0.75)})})}; invoke(t287347, NM(1131), SITE(193662), t287348, uint32_t(3)); }); }); ({ const Value t287350[] = {TX(1382), Value(0.8)}; invoke(t287349, NM(1131), SITE(193663), t287350, uint32_t(2)); }); }); ({ const Value t287352[] = {TX(1133), Value(2.0)}; invoke(t287351, NM(1131), SITE(193664), t287352, uint32_t(2)); }); }); invoke(t287353, NM(101), SITE(193665), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117724, NM(174), SITE(193666)), listed({listed({Value(8.0), TX(3158), TX(17242)})}), listed({listed({Value(0.98), TX(1461), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1461), Value(0.0), Value(0.2)})}), Value(function(w21757, "at", 1, {w_117724, c2_117723}, 2))});
}
// back 183498
Value w21963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t289129 = null; set(self, NM(428), t289129, SITE(195302)); t289129; });
return undefined;
}
// draw 183611
Value w21988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_118338 = ({ Value t289406; t289406 = ({ const Value t289407 = get(self, NM(103), SITE(195592)); if (t289407.none()) goto L289405; invoke(t289407, NM(1285), SITE(195593), nullptr, uint32_t(0)); }); L289405: t289406; });
if ((!truthy(x_118338) || !truthy(get(self, NM(673), SITE(195594))))) {
return undefined;
}
(void)({ const Value t289408 = self; ({ const Value t289409[] = {x_118338, get(get(self, NM(103), SITE(195595)), NM(4), SITE(195596)), get(get(self, NM(103), SITE(195597)), NM(140), SITE(195598)), get(get(self, NM(103), SITE(195599)), NM(550), SITE(195600))}; invoke(t289408, NM(193), SITE(195601), t289409, uint32_t(4)); }); });
return undefined;
}
// function 183707
Value w22004(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118363 = num(c.fn->held_()[0]); const Value G22_118355 = c.fn->held_()[1];  Value p3_118411 = c[0]; 
return ({ const Value t289717[] = {p3_118411, add(Value(up6_118363), get(G22_118355, NM(796), SITE(195862)))}; call(G.boxstand_2416, undefined, t289717, uint32_t(2)); });
}
// function 183973
Value w22059(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_118558 = c.fn->held_()[0];  Value r4_118559 = c[0]; 
return glue({TX(17328), r4_118559, TX(2980), Value(equal(r4_118559, now4_118558)), TX(14229), (truthy(({ const Value t290104 = get(self, NM(1184), SITE(196268)); !truthy(t290104) ? t290104 : Value(!equal(r4_118559, get(self, NM(1184), SITE(196269)))); })) ? TX(2957) : TX(2)), TX(17329), element(G.ROOM15_6322, r4_118559), TX(5097), element(G.SHORT6_6323, r4_118559), TX(5149)});
}
// props 184223
Value w22105(const Call& c) { (void)c;     Value q2_118687 = c[0]; Value c2_118688 = c[1]; Value t_118689 = c[2]; Value kick_118690 = c[3]; 
return made(SHAPE(3037), {({ Arr* t290411 = array(2); t290411->push(Value(function(w22106, "", 1, {q2_118687, c2_118688, t_118689}, 2))); spread(t290411, (truthy(get(q2_118687, NM(280), SITE(196547))) ? listed({Value(function(w22107, "", 1, {c2_118688, t_118689, kick_118690}, 2))}) : Value(array()))); Value{t290411}; }), (truthy(get(q2_118687, NM(1998), SITE(196549))) ? listed({Value(function(w22110, "", 1, {c2_118688}, 2))}) : (truthy(get(q2_118687, NM(2490), SITE(196548))) ? listed({Value(function(w22111, "", 1, {c2_118688, t_118689, kick_118690}, 2))}) : Value(array()))), (truthy(get(q2_118687, NM(4424), SITE(196559))) ? listed({made(SHAPE(1167), {TX(4734), (truthy(get(get(get(c2_118688, NM(876), SITE(196556)), NM(81), SITE(196557)), NM(2456), SITE(196558))) ? add(get(get(get(get(c2_118688, NM(876), SITE(196550)), NM(81), SITE(196551)), NM(2456), SITE(196552)), NM(7), SITE(196553)), Value(0.42)) : get(get(c2_118688, NM(876), SITE(196554)), NM(61), SITE(196555))), Value(1.0), ((Jmod(num(t_118689), 6.0) < 4.4) ? TX(1396) : TX(925)), Value(Jmod(num(t_118689), 6.0)), Value(1.0)})}) : Value(array()))});
}
// away 184298
Value w22121(const Call& c) { Globals& G = *now_; (void)c;     Value G22_118729 = c[0]; Value t_118730 = c[1]; 
return Value((truthy(({ const Value t290468[] = {G22_118729}; call(G.pushed2_6352, undefined, t290468, uint32_t(1)); })) ? ({ double t290467 = ((-0.95) * num(({ const Value t290466[] = {Value(Jmin(1.0, (num(t_118730) / 1.2)))}; call(G.ease25_6335, undefined, t290466, uint32_t(1)); }))); (t290467 * Jmax(0.0, (num(t_118730) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_118730)), 2.0))));
}
// open 184722
Value w22182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_118872 = c[0]; Value done2_118873 = c[1]; 
Value F6_118874 = ({ Value t290794; t290794 = ({ const Value t290795 = G.FILMS4_6379; const Value t290796 = element(t290795, ({ Value t290798; t290798 = ({ const Value t290799 = f3_118872; if (t290799.none()) goto L290797; get(t290799, NM(80), SITE(196850)); }); L290797: t290798; })); if (t290796.none()) goto L290793; ({ const Value t290800[] = {get(f3_118872, NM(550), SITE(196851))}; call(t290796, t290795, t290800, uint32_t(1)); }); }); L290793: t290794; });
if ((!truthy(F6_118874) || !truthy(({ const Value t290805 = ({ Value t290802; t290802 = ({ const Value t290803 = get(self, NM(3849), SITE(196852)); const Value t290804 = get(t290803, NM(2573), SITE(196853)); if (t290804.none()) goto L290801; call(t290804, t290803, nullptr, uint32_t(0)); }); L290801: t290802; }); !t290805.none() ? t290805 : Value(2.0); })))) {
{
(void)({ Value t290807; t290807 = ({ const Value t290808 = done2_118873; if (t290808.none()) goto L290806; call(t290808, undefined, nullptr, uint32_t(0)); }); L290806: t290807; });
return Value(false);
}
}
(void)({ const Value t290809 = done2_118873; set(self, NM(1441), t290809, SITE(196854)); t290809; });
(void)({ Value t290811; t290811 = ({ const Value t290812 = get(self, NM(1113), SITE(196855)); if (t290812.none()) goto L290810; invoke(t290812, NM(4398), SITE(196856), nullptr, uint32_t(0)); }); L290810: t290811; });
(void)({ const Value t290814 = ({ const Value t290813 = get(F6_118874, NM(4384), SITE(196857)); invoke(t290813, NM(74), SITE(196858), nullptr, uint32_t(0)); }); set(self, NM(4384), t290814, SITE(196859)); t290814; });
(void)({ const Value t290817 = ({ const Value t290815 = get(self, NM(4384), SITE(196860)); ({ const Value t290816[] = {Value(function(w22183, "", 1, {self}, 2))}; invoke(t290815, NM(16), SITE(196861), t290816, uint32_t(1)); }); }); set(self, NM(1320), t290817, SITE(196862)); t290817; });
(void)({ const double t290818 = (-1.0); set(self, NM(2178), Value(t290818), SITE(196863)); t290818; });
(void)({ const Value t290819 = f3_118872; set(self, NM(116), t290819, SITE(196864)); t290819; });
(void)({ const bool t290820 = true; set(self, NM(220), Value(t290820), SITE(196865)); t290820; });
(void)({ Value t290824 = ({ const Value t290821 = get(self, NM(476), SITE(196867)); ({ const Value t290822[] = {TX(13986)}; invoke(t290821, NM(2575), SITE(196868), t290822, uint32_t(1)); }); }); ({ const Value t290823 = get(F6_118874, NM(107), SITE(196866)); set(t290824, NM(109), t290823, SITE(196869)); t290823; }); });
(void)({ const Value t290825 = get(self, NM(476), SITE(196870)); ({ const Value t290826[] = {TX(64), get(F6_118874, NM(107), SITE(196871))}; invoke(t290825, NM(106), SITE(196872), t290826, uint32_t(2)); }); });
(void)({ Value t290829 = get(self, NM(2323), SITE(196874)); ({ const Value t290828 = ({ const Value t290827 = get(F6_118874, NM(39), SITE(196873)); truthy(t290827) ? t290827 : TX(2); }); set(t290829, NM(109), t290828, SITE(196875)); t290828; }); });
(void)({ const Value t290830 = get(get(self, NM(605), SITE(196876)), NM(18), SITE(196877)); ({ const Value t290831[] = {TX(4924)}; invoke(t290830, NM(307), SITE(196878), t290831, uint32_t(1)); }); });
(void)({ const Value t290832 = get(self, NM(605), SITE(196879)); ({ const Value t290833[] = {get(self, NM(476), SITE(196880))}; invoke(t290832, NM(2554), SITE(196881), t290833, uint32_t(1)); }); });
(void)({ const Value t290836 = ({ const Value t290834 = get(self, NM(476), SITE(196882)); ({ const Value t290835[] = {TX(14143)}; invoke(t290834, NM(2575), SITE(196883), t290835, uint32_t(1)); }); }); ({ const Value t290837[] = {made(SHAPE(3049), {Value(true)})}; invoke(t290836, NM(3733), SITE(196884), t290837, uint32_t(1)); }); });
(void)({ const Value t290838 = self; invoke(t290838, NM(113), SITE(196885), nullptr, uint32_t(0)); });
return Value(true);
}
// function 185092
Value w22232(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119083 = c[0]; 
(void)({ const Value t291343 = p2_119083; ({ const Value t291344[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU83_6388), TX(1900), Value(0.035)}; invoke(t291343, NM(275), SITE(197149), t291344, uint32_t(7)); }); });
return undefined;
}
// function 185532
Value w22297(const Call& c) { (void)c;   Box* s2_119357 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_119357->v = Value(Jmod((num(s2_119357->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 186404
Value w22393(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_119799 = num(c.fn->held_()[0]); const double mouth2_119802 = num(c.fn->held_()[1]); const double rot_119800 = num(c.fn->held_()[2]);  Value p_119828 = c[0]; 
return ({ const Value t293351 = p_119828; ({ const Value t293352[] = {Value(0.0), Value(0.0), Value(function(w22394, "", 1, {Value(h4_119799), Value(mouth2_119802), self}, 2)), Value(rot_119800)}; invoke(t293351, NM(664), SITE(198754), t293352, uint32_t(4)); }); });
}
// function 186804
Value w22454(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120016 = c.fn->held_()[0];  Value p2_120017 = c[0]; 
(void)({ const Value t293797 = p2_120017; ({ const Value t293798[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t293797, NM(239), SITE(199092), t293798, uint32_t(4)); }); });
(void)({ const Value t293799 = p2_120017; ({ const Value t293800[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6575)}; invoke(t293799, NM(124), SITE(199093), t293800, uint32_t(2)); }); });
(void)({ const Value t293801 = p2_120017; ({ const Value t293802[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t293803 = p2_120017; ({ const Value t293804[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17745)}), listed({Value(0.5), TX(17746)}), listed({Value(1.0), TX(17747)})}; invoke(t293803, NM(127), SITE(199094), t293804, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t293801, NM(61), SITE(199095), t293802, uint32_t(7)); }); });
(void)({ const Value t293805 = p2_120017; ({ const Value t293806[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17748), G.INK19_6471, Value(0.0), Value(0.0016)}; invoke(t293805, NM(61), SITE(199096), t293806, uint32_t(8)); }); });
(void)({ const Value t293807 = p2_120017; ({ const Value t293808[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w22455, "", 1, {q2_120016}, 2))}; invoke(t293807, NM(121), SITE(199097), t293808, uint32_t(5)); }); });
(void)({ const Value t293809 = p2_120017; ({ const Value t293810[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1910), Value(0.003)}; invoke(t293809, NM(117), SITE(199098), t293810, uint32_t(3)); }); });
(void)({ const Value t293811 = p2_120017; ({ const Value t293812[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(14048), Value(0.003)}; invoke(t293811, NM(117), SITE(199099), t293812, uint32_t(3)); }); });
return undefined;
}
// walk4 187350
Value w22525(const Call& c) { Globals& G = *now_; (void)c;     Value p_120326 = c[0]; Value t_120327 = c[1]; Value who3_120328 = c[2]; Value way4_120329 = c[3]; Value t294568 = c[4]; if (t294568.undef()) t294568 = Value(object()); Value o_120330 = t294568; 
double i_120331 = 0.0;
while ((({ double t294569 = i_120331; (t294569 < (num(lengthOf(way4_120329, SITE(199609))) - 2.0)); }) && less(element(element(way4_120329, (i_120331 + 1.0)), 0.0), t_120327, 2))) {
(i_120331 = (i_120331 + 1.0));
}
const Value t294570 = listOf(listed({element(way4_120329, i_120331), element(way4_120329, (i_120331 + 1.0))})); Value a2_120332 = element(t294570, 0.0); Value b_120333 = element(t294570, 1.0); Value u_120334 = ({ const Value t294571[] = {Value(({ double t294573 = (num(t_120327) - num(element(a2_120332, 0.0))); (t294573 / Jmax(0.001, ({ Value t294572 = element(b_120333, 0.0); (num(t294572) - num(element(a2_120332, 0.0))); }))); }))}; call(G.clamp61_6519, undefined, t294571, uint32_t(1)); }); Value x_120335 = ({ const Value t294574[] = {element(a2_120332, 1.0), element(b_120333, 1.0), u_120334}; call(G.mix37_6520, undefined, t294574, uint32_t(3)); }); bool on14_120336 = ((less(u_120334, Value(0.0), 1) && less(u_120334, Value(1.0), 0)) && (std::fabs(({ Value t294575 = element(a2_120332, 1.0); (num(t294575) - num(element(b_120333, 1.0))); })) > 0.05)); Value dir_120337 = ((((std::fabs(({ Value t294578 = element(a2_120332, 1.0); (num(t294578) - num(element(b_120333, 1.0))); })) > 0.05) && (on14_120336 || less(u_120334, Value(1.0), 3))) && !truthy(({ const bool t294579 = less(u_120334, Value(1.0), 3); !t294579 ? Value(t294579) : get(o_120330, NM(370), SITE(199611)); }))) ? Value(Jsign(({ Value t294576 = element(b_120333, 1.0); (num(t294576) - num(element(a2_120332, 1.0))); }))) : ({ const Value t294577 = get(o_120330, NM(370), SITE(199610)); truthy(t294577) ? t294577 : Value(1.0); }));
(void)({ const Value t294580[] = {p_120326, x_120335, who3_120328, ({ Obj* t294581 = object(4); t294581->put(NM(174), t_120327); copyInto(t294581, o_120330); t294581->put(NM(370), dir_120337); copyInto(t294581, (on14_120336 ? made(SHAPE(3072), {Value(((num(x_120335) * 4.8) * num(dir_120337))), Value((truthy(get(o_120330, NM(84), SITE(199612))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t294581}; })}; call(G.man2_6528, undefined, t294580, uint32_t(4)); });
return x_120335;
}
// bar3 187473
Value w22545(const Call& c) { (void)c;     Value p_120447 = c[0]; Value w_120448 = c[1]; Value y02_120449 = c[2]; 
(void)({ const Value t294791 = p_120447; ({ const Value t294792[] = {Value((-0.1)), Value((num(y02_120449) - 0.1)), add(w_120448, Value(0.2)), Value(((0.99 - num(y02_120449)) + 0.06)), ({ const Value t294793 = p_120447; ({ const Value t294794[] = {Value(0.0), y02_120449, Value(0.0), Value(0.95), listed({Value(0.0), TX(17851)}), listed({Value(1.0), TX(17852)})}; invoke(t294793, NM(127), SITE(199689), t294794, uint32_t(6)); }); }), Value(0.0)}; invoke(t294791, NM(61), SITE(199690), t294792, uint32_t(6)); }); });
{ double a2_120450 = 0.5;
for (; less(Value(a2_120450), w_120448, 0); (void)(a2_120450 = (a2_120450 + 0.72))) {
(void)({ const Value t294796 = p_120447; ({ const Value t294797[] = {listed({listed({Value(a2_120450), y02_120449}), listed({Value(a2_120450), Value(0.93)})}), TX(17853), Value(0.012)}; invoke(t294796, NM(117), SITE(199691), t294797, uint32_t(3)); }); });
} }
(void)({ const Value t294798 = p_120447; ({ const Value t294799[] = {Value((-0.1)), Value(0.93), add(w_120448, Value(0.2)), Value(0.06), ({ const Value t294800 = p_120447; ({ const Value t294801[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17854)}), listed({Value(1.0), TX(17855)})}; invoke(t294800, NM(127), SITE(199692), t294801, uint32_t(6)); }); })}; invoke(t294798, NM(61), SITE(199693), t294799, uint32_t(5)); }); });
return undefined;
}
// back 187822
Value w22597(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120600 = c.fn->held_()[0];  Value p_120601 = c[0]; Value w_120602 = c[1]; Value h4_120603 = c[2]; 
return ({ const Value t295227[] = {p_120601, w_120602, h4_120603, made(SHAPE(3093), {listed({listed({Value((equal(get(q2_120600, NM(391), SITE(199868)), TX(2750)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_6544, undefined, t295227, uint32_t(4)); });
}
// function 187931
Value w22617(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120661 = c[0]; 
(void)({ const Value t295331 = p2_120661; ({ const Value t295332[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17912), G.INK21_6518, Value(0.003)}; invoke(t295331, NM(549), SITE(199909), t295332, uint32_t(7)); }); });
(void)({ const Value t295333 = p2_120661; ({ const Value t295334[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17929), Value(0.0)}; invoke(t295333, NM(549), SITE(199910), t295334, uint32_t(6)); }); });
for (Walk t295335(listed({listed({Value((-0.03)), Value(0.01), TX(4587)}), listed({Value(0.02), Value((-0.012)), TX(17930)}), listed({Value(0.035), Value(0.02), TX(17931)})})); t295335.next();) { const Value t295336 = listOf(t295335.now()); Value a2_120662 = element(t295336, 0.0); Value b_120663 = element(t295336, 1.0); Value c2_120664 = element(t295336, 2.0);
(void)({ const Value t295337 = p2_120661; ({ const Value t295338[] = {a2_120662, b_120663, Value(0.017), c2_120664, G.INK21_6518, Value(0.002)}; invoke(t295337, NM(171), SITE(199911), t295338, uint32_t(6)); }); });
}
return undefined;
}
// eleven 188604
Value f22729(Value p2_120951, double W9_120939, double H7_120940) { Globals& G = *now_; 
return ({ const Value t296237[] = {p2_120951, Value(W9_120939), Value(H7_120940), Value(11.0), Value(function(w22730, "", 1, {Value(H7_120940)}, 2))}; call(G.page3_6551, undefined, t296237, uint32_t(5)); });
}
Value w22729(const Call& c) { (void)c; const double W9_120939 = num(c.fn->held_()[0]); const double H7_120940 = num(c.fn->held_()[1]); return Value(f22729(c[0], W9_120939, H7_120940)); }
// bake 188694
Value w22745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_120980 = get(self, NM(704), SITE(200320)); Value W9_120981 = get(E2_120980, NM(4), SITE(200321)); const Value t296342 = listOf(({ const Value t296340 = self; ({ const Value t296341[] = {Value(G.HIGH14_6521), Value(0.0)}; invoke(t296340, NM(2796), SITE(200322), t296341, uint32_t(2)); }); })); Value b_120982 = element(t296342, 0.0); Value l_120983 = element(t296342, 1.0); Value x_120984 = ({ const Value t296343 = b_120982; ({ const Value t296344[] = {TX(20)}; invoke(t296343, NM(43), SITE(200323), t296344, uint32_t(1)); }); }); double M7_120985 = ({ const double t296345 = (num(get(get(self, NM(186), SITE(200324)), NM(29), SITE(200325))) / num(W9_120981)); set(self, NM(1416), Value(t296345), SITE(200326)); t296345; });
(void)({ const double t296348 = Jround(({ Value t296347 = get(get(self, NM(186), SITE(200327)), NM(42), SITE(200328)); (num(t296347) - (num(({ const Value t296346 = get(E2_120980, NM(433), SITE(200329)); !t296346.none() ? t296346 : Value(0.34); })) * M7_120985)); })); set(self, NM(368), Value(t296348), SITE(200330)); t296348; });
Value p_120986 = ({ const Value t296349[] = {x_120984, Value(M7_120985)}; construct(G.Pen8_6516, t296349, uint32_t(2)); }); double h4_120987 = ({ double t296351 = (num(get(get(self, NM(186), SITE(200331)), NM(42), SITE(200332))) / M7_120985); (t296351 - num(({ const Value t296350 = get(E2_120980, NM(433), SITE(200333)); !t296350.none() ? t296350 : Value(0.34); }))); });
if (truthy(get(E2_120980, NM(76), SITE(200334)))) {
{
const Value t296352 = listOf(get(E2_120980, NM(76), SITE(200335))); Value place9_120988 = element(t296352, 0.0); Value cx_120989 = element(t296352, 1.0); Value hour_120990 = element(t296352, 2.0); Value i_120991 = get(get(get(self, NM(550), SITE(200336)), NM(1062), SITE(200337)), NM(495), SITE(200338)); Value P15_120992 = f6218(i_120991, Value(0.0), null, made(SHAPE(1034), {place9_120988}));
if (truthy(get(E2_120980, NM(1283), SITE(200339)))) {
(void)eraseAt(get(P15_120992, NM(81), SITE(200340)), get(E2_120980, NM(1283), SITE(200341)));
}
(void)({ Value t296355 = made(SHAPE(3117), {Value(M7_120985), Value(function(w22746, "X", 1, {P15_120992, cx_120989, Value(M7_120985)}, 2)), get(self, NM(368), SITE(200342)), get(b_120982, NM(29), SITE(200343)), get(b_120982, NM(42), SITE(200344)), Value(({ Value t296353 = get(self, NM(368), SITE(200345)); (num(t296353) - (G.BACK8_6522 * M7_120985)); }))}); f6221(x_120984, t296355, P15_120992, made(SHAPE(3118), {hour_120990, Value((truthy(get(get(self, NM(550), SITE(200346)), NM(561), SITE(200347))) ? 2.0 : 0.0)), ({ const Value t296354 = get(get(self, NM(550), SITE(200348)), NM(1460), SITE(200349)); truthy(t296354) ? t296354 : TX(4373); }), Value(1.0)})); });
}
}
if (truthy(get(E2_120980, NM(1188), SITE(200350)))) {
{
Value i_120994 = get(get(get(self, NM(550), SITE(200351)), NM(1062), SITE(200352)), NM(495), SITE(200353)); Value q2_120995 = made(SHAPE(3119), {i_120994, get(get(self, NM(550), SITE(200354)), NM(715), SITE(200355)), get(get(self, NM(550), SITE(200356)), NM(2121), SITE(200357))}); Value P15_120996 = f6262(i_120994, Value(0.0), null, q2_120995);
(void)({ const double t296357 = ({ Value t296356 = get(P15_120996, NM(186), SITE(200358)); (num(t296356) - num(get(E2_120980, NM(1188), SITE(200359)))); }); set(P15_120996, NM(12), Value(t296357), SITE(200360)); t296357; });
(void)({ const Value t296358 = add(get(P15_120996, NM(12), SITE(200361)), W9_120981); set(P15_120996, NM(595), t296358, SITE(200362)); t296358; });
(void)({ Value t296364 = made(SHAPE(3117), {Value(M7_120985), Value(function(w22747, "X", 1, {P15_120996, Value(M7_120985)}, 2)), get(self, NM(368), SITE(200363)), get(b_120982, NM(29), SITE(200364)), get(b_120982, NM(42), SITE(200365)), Value(({ Value t296359 = get(self, NM(368), SITE(200366)); (num(t296359) - (G.BACK8_6522 * M7_120985)); }))}); Value t296365 = ({ Obj* t296360 = object(4); t296360->put(NM(488), Value(15.0)); t296360->put(NM(754), Value(0.0)); t296360->put(NM(1460), ({ const Value t296361 = get(get(self, NM(550), SITE(200367)), NM(1460), SITE(200368)); truthy(t296361) ? t296361 : TX(4373); })); copyInto(t296360, ({ const Value t296362[] = {q2_120995, ({ const Value t296363 = get(get(self, NM(550), SITE(200369)), NM(492), SITE(200370)); truthy(t296363) ? t296363 : Value(0.0); })}; call(G.weeks2_6177, undefined, t296362, uint32_t(2)); })); Value{t296360}; }); f6266(x_120984, t296364, P15_120996, t296365, made(SHAPE(2561), {q2_120995})); });
}
}
if (truthy(get(E2_120980, NM(158), SITE(200371)))) {
(void)({ const Value t296366 = p_120986; ({ const Value t296367[] = {Value(0.0), get(self, NM(368), SITE(200372)), Value(function(w22748, "", 1, {E2_120980, W9_120981, Value(h4_120987)}, 2))}; invoke(t296366, NM(81), SITE(200373), t296367, uint32_t(3)); }); });
}
(void)({ const Value t296368 = self; ({ const Value t296369[] = {l_120983, Value(array())}; invoke(t296368, NM(133), SITE(200374), t296369, uint32_t(2)); }); });
return undefined;
}
// sleeve 188757
Value w22755(const Call& c) { (void)c;     Value p_121020 = c[0]; Value q2_121021 = c[1]; Value c2_121022 = c[2]; Value w_121023 = c[3]; 
return ({ const Value t296414 = p_121020; ({ const Value t296415[] = {q2_121021, c2_121022, w_121023}; invoke(t296414, NM(570), SITE(200417), t296415, uint32_t(3)); }); });
}
// bunting 189134
Value w22782(const Call& c) { Globals& G = *now_; (void)c;     Value p_121164 = c[0]; Value x02_121165 = c[1]; Value y02_121166 = c[2]; Value x12_121167 = c[3]; Value y12_121168 = c[4]; Value sag_121169 = c[5]; Value t296651 = c[6]; if (t296651.undef()) t296651 = Value(0.0); Value t_121170 = t296651; 
double n3_121171 = Jround((std::fabs((num(x12_121167) - num(x02_121165))) / 0.34));
(void)({ const Value t296652 = p_121164; ({ const Value t296653[] = {({ const Value t296654 = global(NM(122), SITE(200521)); ({ const Value t296655[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w22784, "", 2, {x02_121165, x12_121167, y02_121166, y12_121168, sag_121169}, 2))}; invoke(t296654, NM(123), SITE(200522), t296655, uint32_t(2)); }); }), TX(18123), Value(0.012)}; invoke(t296652, NM(117), SITE(200523), t296653, uint32_t(3)); }); });
{ double i_121176 = 0.0;
for (; (i_121176 < n3_121171); (i_121176 = (i_121176 + 1.0))) {
{
const Value t296657 = listOf(f22783(((i_121176 + 0.5) / n3_121171), x02_121165, x12_121167, y02_121166, y12_121168, sag_121169)); Value a2_121177 = element(t296657, 0.0); Value b_121178 = element(t296657, 1.0); double w_121179 = (0.03 * num(({ const Value t296658[] = {Value(({ double t296659 = (num(t_121170) * 2.4); (t296659 + i_121176); }))}; call(G.sin12_6576, undefined, t296658, uint32_t(1)); })));
(void)({ const Value t296660 = p_121164; ({ const Value t296661[] = {listed({listed({Value((num(a2_121177) - 0.08)), b_121178}), listed({add(a2_121177, Value(0.08)), b_121178}), listed({add(a2_121177, Value(w_121179)), Value((num(b_121178) - 0.2))})}), ({ Value t296662 = listed({TX(796), TX(18124), TX(18125), TX(17830), TX(1941)}); element(t296662, Jmod(i_121176, 5.0)); }), G.INK22_6573, Value(0.006)}; invoke(t296660, NM(124), SITE(200524), t296661, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 190100
Value w22953(const Call& c) { Globals& G = *now_; (void)c;   const Value e_121599 = c.fn->held_()[0];  Value p_121604 = c[0]; Value t_121605 = c[1]; Value q3_121606 = c[2]; 
Value run9_121607 = ({ const Value t298005 = q3_121606; ({ const Value t298006[] = {TX(2743)}; invoke(t298005, NM(2517), SITE(201128), t298006, uint32_t(1)); }); });
if (less(run9_121607, Value(0.0), 3)) {
{
double x_121608 = (truthy(get(q3_121606, NM(780), SITE(201129))) ? 4.9 : ((11.0 * num(({ const Value t298007[] = {Value((num(run9_121607) / 2.6))}; call(G.clamp62_6574, undefined, t298007, uint32_t(1)); }))) - 2.0));
(void)({ const Value t298008[] = {p_121604, made(SHAPE(1199), {Value(6.0), Value(2.0)}), Value(x_121608), Value(1.0), made(SHAPE(3171), {Value((x_121608 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_6532, undefined, t298008, uint32_t(6)); });
(void)({ const Value t298009 = p_121604; ({ const Value t298010[] = {Value((x_121608 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t298009, NM(524), SITE(201130), t298010, uint32_t(6)); }); });
}
}
if (equal(e_121599, TX(3237))) {
{
(void)({ const Value t298011 = q3_121606; ({ const Value t298012[] = {p_121604, t_121605, TX(2651), Value(5.0), made(SHAPE(1194), {TX(1179), Value(1.0)})}; invoke(t298011, NM(2190), SITE(201131), t298012, uint32_t(5)); }); });
(void)({ const Value t298013 = q3_121606; ({ const Value t298014[] = {p_121604, t_121605, TX(2650), Value(5.75), made(SHAPE(1912), {Value((-1.0)), TX(1121), TX(1074)})}; invoke(t298013, NM(2190), SITE(201132), t298014, uint32_t(5)); }); });
(void)({ const Value t298015 = q3_121606; ({ const Value t298016[] = {p_121604, t_121605, TX(14929), Value(6.45), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298015, NM(2190), SITE(201133), t298016, uint32_t(5)); }); });
(void)({ const Value t298017 = q3_121606; ({ const Value t298018[] = {p_121604, t_121605, TX(15607), Value(1.3), made(SHAPE(635), {TX(1209)})}; invoke(t298017, NM(2190), SITE(201134), t298018, uint32_t(5)); }); });
}
} else {
if (equal(e_121599, TX(2593))) {
{
(void)({ const Value t298019 = p_121604; ({ const Value t298020[] = {Value(5.2), Value(0.0), Value(function(w22954, "", 1, {}, 2))}; invoke(t298019, NM(664), SITE(201135), t298020, uint32_t(3)); }); });
(void)({ const Value t298021 = q3_121606; ({ const Value t298022[] = {p_121604, t_121605, TX(2651), Value(4.98), made(SHAPE(3172), {Value(1.0), TX(1463), TX(1074), Value(1.0), Value((-1.0))})}; invoke(t298021, NM(2190), SITE(201136), t298022, uint32_t(5)); }); });
(void)({ const Value t298023 = q3_121606; ({ const Value t298024[] = {p_121604, t_121605, TX(3051), Value(5.4), made(SHAPE(3173), {Value(1.0), TX(1320), Value(1.0)})}; invoke(t298023, NM(2190), SITE(201137), t298024, uint32_t(5)); }); });
(void)({ const Value t298025 = q3_121606; ({ const Value t298026[] = {p_121604, t_121605, TX(2650), Value(6.45), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298025, NM(2190), SITE(201138), t298026, uint32_t(5)); }); });
(void)({ const Value t298027 = q3_121606; ({ const Value t298028[] = {p_121604, t_121605, TX(14929), Value(7.1), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298027, NM(2190), SITE(201139), t298028, uint32_t(5)); }); });
}
} else {
{
if (equal(e_121599, TX(3238))) {
(void)({ const Value t298029 = q3_121606; ({ const Value t298030[] = {p_121604, t_121605, TX(2651), Value(4.4), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t298029, NM(2190), SITE(201140), t298030, uint32_t(5)); }); });
}
(void)({ const Value t298031[] = {p_121604, G.BERTS_6613, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14929), ({ Obj* t298032 = object(2); t298032->put(NM(174), t_121605); copyInto(t298032, (truthy(({ const Value t298033 = q3_121606; ({ const Value t298034[] = {TX(14929), t_121605}; invoke(t298033, NM(2503), SITE(201141), t298034, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : Value(0.0))); Value{t298032}; })}), listed({Value(0.8), TX(2650), ({ Obj* t298035 = object(2); t298035->put(NM(174), t_121605); copyInto(t298035, (truthy(({ const Value t298036 = q3_121606; ({ const Value t298037[] = {TX(2650), t_121605}; invoke(t298036, NM(2503), SITE(201142), t298037, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : Value(0.0))); Value{t298035}; })})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6601, undefined, t298031, uint32_t(6)); });
}
}
}
(void)({ const Value t298038 = q3_121606; ({ const Value t298039[] = {p_121604, t_121605, TX(2649), Value(2.95), made(SHAPE(635), {TX(1209)})}; invoke(t298038, NM(2190), SITE(201143), t298039, uint32_t(5)); }); });
(void)({ const Value t298040 = q3_121606; ({ const Value t298041[] = {p_121604, t_121605, TX(3234), Value(3.75), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298040, NM(2190), SITE(201144), t298041, uint32_t(5)); }); });
(void)({ const Value t298042 = q3_121606; ({ const Value t298043[] = {p_121604, t_121605, TX(14952), Value(0.55), made(SHAPE(635), {TX(1396)})}; invoke(t298042, NM(2190), SITE(201145), t298043, uint32_t(5)); }); });
return undefined;
}
// function 190357
Value w22986(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121705 = c.fn->held_()[0]; const Value r4_121707 = c.fn->held_()[1]; const Value b_121706 = c.fn->held_()[2];  Value __121711 = c[0]; Value i_121712 = c[1]; 
return listed({add(a2_121705, Value(({ double t298304 = (0.5 * num(r4_121707)); (t298304 * num(({ const Value t298302[] = {Value(({ double t298303 = ((num(i_121712) * num(G.TAU88_6572)) / 6.0); (t298303 + (num(a2_121705) * 9.0)); }))}; call(G.cos11_6577, undefined, t298302, uint32_t(1)); }))); }))), add(b_121706, Value(({ double t298307 = (0.5 * num(r4_121707)); (t298307 * num(({ const Value t298305[] = {Value(({ double t298306 = ((num(i_121712) * num(G.TAU88_6572)) / 6.0); (t298306 + (num(a2_121705) * 9.0)); }))}; call(G.sin12_6576, undefined, t298305, uint32_t(1)); }))); })))});
}
// live 190615
Value w23045(const Call& c) { Globals& G = *now_; (void)c;     Value p_121901 = c[0]; Value t_121902 = c[1]; Value q3_121903 = c[2]; 
(void)({ const Value t298769[] = {p_121901, Value(1.22), Value(((num(get(q3_121903, NM(542), SITE(201482))) * 0.14) + 0.03)), TX(17830), Value(1.5)}; call(G.MUG_6634, undefined, t298769, uint32_t(5)); });
(void)({ const Value t298770[] = {p_121901, t_121902, Value(1.22), Value(((num(get(q3_121903, NM(542), SITE(201483))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_6536, undefined, t298770, uint32_t(5)); });
(void)({ double t298774 = (num(({ const Value t298771[] = {q3_121903, Value(1.25)}; call(G.pit2_6621, undefined, t298771, uint32_t(2)); })) - 0.04); f6767(p_121901, TX(15116), 0.56, Value(t298774), 1.25, made(SHAPE(3190), {t_121902, TX(1375), listed({Value(0.26), Value((-0.3))}), TX(4984), Value(function(w23046, "what", 2, {}, 2)), ({ const Value t298772 = q3_121903; ({ const Value t298773[] = {TX(15116), t_121902}; invoke(t298772, NM(2503), SITE(201484), t298773, uint32_t(2)); }); }), (equal(get(q3_121903, NM(1128), SITE(201485)), TX(13072)) ? TX(2) : ((Jmod(num(t_121902), 8.0) > 4.0) ? TX(3002) : TX(2))), TX(4956)})); });
return undefined;
}
// function 191022
Value w23135(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122181 = c.fn->held_()[0];  Value p2_122182 = c[0]; 
(void)({ const Value t299400 = p2_122182; ({ const Value t299401[] = {Value(((-0.085) + (0.05 * num(u_122181)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18498), G.INK22_6573, Value(0.002), Value(0.0018)}; invoke(t299400, NM(61), SITE(201773), t299401, uint32_t(8)); }); });
(void)({ const Value t299402 = p2_122182; ({ const Value t299403[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_122181)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_122181)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_122181)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_122181)))), Value((-0.018))})}), TX(18592), G.INK22_6573, Value(0.0014)}; invoke(t299402, NM(124), SITE(201774), t299403, uint32_t(4)); }); });
(void)({ const Value t299404 = p2_122182; ({ const Value t299405[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_122181)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_122181)))), Value(0.02)})}), TX(18593), Value(0.004)}; invoke(t299404, NM(117), SITE(201775), t299405, uint32_t(3)); }); });
(void)({ const Value t299406 = p2_122182; ({ const Value t299407[] = {Value((0.008 + (0.05 * num(u_122181)))), Value(0.006), Value(function(w23136, "", 1, {}, 2)), Value(0.12)}; invoke(t299406, NM(664), SITE(201776), t299407, uint32_t(4)); }); });
(void)({ const Value t299408 = p2_122182; ({ const Value t299409[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(18206), G.INK22_6573, Value(0.003), Value(0.002)}; invoke(t299408, NM(61), SITE(201777), t299409, uint32_t(8)); }); });
(void)({ const Value t299410 = p2_122182; ({ const Value t299411[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(18124), G.INK22_6573, Value(0.002), Value(0.001)}; invoke(t299410, NM(61), SITE(201778), t299411, uint32_t(8)); }); });
(void)({ const Value t299412 = p2_122182; ({ const Value t299413[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(18206), Value(0.0)}; invoke(t299412, NM(124), SITE(201779), t299413, uint32_t(3)); }); });
return undefined;
}
// live 191087
Value w23146(const Call& c) { Globals& G = *now_; (void)c;     Value p_122214 = c[0]; Value t_122215 = c[1]; Value q3_122216 = c[2]; 
double y_122217 = (num(get(q3_122216, NM(542), SITE(201823))) * 0.47); double r4_122218 = Jmin(0.42, (num(get(q3_122216, NM(542), SITE(201824))) * 0.4));
(void)({ const Value t299491 = p_122214; ({ const Value t299492[] = {Value(0.82), Value((y_122217 - 0.02)), Value((r4_122218 * 1.02)), TX(18605), Value(0.0)}; invoke(t299491, NM(171), SITE(201825), t299492, uint32_t(5)); }); });
(void)({ const Value t299493[] = {p_122214, Value(0.8), Value(y_122217), Value(r4_122218), Value(10.0), Value(0.0), made(SHAPE(2917), {(truthy(get(q3_122216, NM(780), SITE(201826))) ? Value(5.0) : t_122215)})}; call(G.clockface_6592, undefined, t299493, uint32_t(7)); });
(void)({ const Value t299494 = p_122214; ({ const Value t299495[] = {TX(13865), Value(0.8), Value((y_122217 - (r4_122218 * 0.42))), Value((r4_122218 * 0.16)), TX(18127), TX(11), Value(500.0)}; invoke(t299494, NM(174), SITE(201827), t299495, uint32_t(7)); }); });
(void)({ const Value t299496[] = {p_122214, t_122215, Value(1.24), Value((y_122217 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_6570, undefined, t299496, uint32_t(6)); });
(void)({ const Value t299497[] = {p_122214, Value(((num(t_122215) * 0.8) + 5.0)), Value(0.42), Value((y_122217 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_6570, undefined, t299497, uint32_t(6)); });
return undefined;
}
// grid 191668
Value w23253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122509 = c[0]; 
Value V5_122510 = get(self, NM(296), SITE(202715)); Value h4_122511 = get(self, NM(140), SITE(202716)); Value f3_122512 = ({ const Value t300422 = self; ({ const Value t300423[] = {get(V5_122510, NM(103), SITE(202717))}; invoke(t300422, NM(1558), SITE(202718), t300423, uint32_t(1)); }); }); Value home2_122513 = element(get(element(get(v_122509, NM(2171), SITE(202719)), 0.0), NM(2168), SITE(202720)), 0.0);
return made(SHAPE(3223), {get(v_122509, NM(107), SITE(202721)), get(v_122509, NM(1635), SITE(202722)), ({ const Value t300442 = listed({({ const Value t300424 = self; ({ const Value t300425[] = {v_122509, TX(2396), made(SHAPE(3224), {({ const Value t300426 = get(f3_122512, NM(2589), SITE(202723)); ({ const Value t300427[] = {Value(function(w23254, "", 2, {f3_122512}, 2))}; invoke(t300426, NM(16), SITE(202724), t300427, uint32_t(1)); }); })})}; invoke(t300424, NM(1961), SITE(202725), t300425, uint32_t(3)); }); }), glue({TX(18673), ({ const Value t300428[] = {get(v_122509, NM(39), SITE(202726))}; call(h4_122511, undefined, t300428, uint32_t(1)); }), TX(2803)}), ({ const Value t300429 = self; ({ const Value t300430[] = {get(v_122509, NM(2202), SITE(202727))}; invoke(t300429, NM(2236), SITE(202728), t300430, uint32_t(1)); }); }), glue({TX(18668), ({ const Value t300433 = ({ const Value t300431 = get(f3_122512, NM(2589), SITE(202729)); ({ const Value t300432[] = {Value(function(w23255, "", 2, {self}, 2))}; invoke(t300431, NM(16), SITE(202730), t300432, uint32_t(1)); }); }); ({ const Value t300434[] = {TX(2)}; invoke(t300433, NM(17), SITE(202731), t300434, uint32_t(1)); }); }), TX(2848)}), glue({TX(18668), ({ const Value t300435 = self; ({ const Value t300436[] = {v_122509, get(f3_122512, NM(502), SITE(202732))}; invoke(t300435, NM(16), SITE(202733), t300436, uint32_t(2)); }); }), ({ const Value t300437 = self; ({ const Value t300438[] = {get(v_122509, NM(2233), SITE(202734)), Value(less(lengthOf(get(v_122509, NM(2233), SITE(202735)), SITE(202736)), Value(3.0), 0))}; invoke(t300437, NM(2258), SITE(202737), t300438, uint32_t(2)); }); }), TX(2848)}), ({ const Value t300439 = self; invoke(t300439, NM(2596), SITE(202738), nullptr, uint32_t(0)); }), glue({TX(18668), ({ const Value t300440 = V5_122510; ({ const Value t300441[] = {home2_122513}; invoke(t300440, NM(1494), SITE(202739), t300441, uint32_t(1)); }); }), TX(2848)})}); ({ const Value t300443[] = {TX(2)}; invoke(t300442, NM(17), SITE(202740), t300443, uint32_t(1)); }); }), TX(18700)});
}
// sky2 191720
Value w23264(const Call& c) { Globals& G = *now_; (void)c;     Value p_122549 = c[0]; Value w_122550 = c[1]; Value h4_122551 = c[2]; Value o_122552 = c[3]; 
Value H7_122553 = ({ const Value t300552 = ({ Value t300551 = G.SKY4_6683; element(t300551, get(o_122552, NM(488), SITE(202862))); }); truthy(t300552) ? t300552 : element(G.SKY4_6683, 2.0); });
(void)({ Arr* t300553 = array(4); t300553->push(p_122549); t300553->push(w_122550); t300553->push(h4_122551); spread(t300553, H7_122553); const Value t300553r = call(G.night10_6537, undefined, t300553->a, uint32_t(t300553->n)); keep(t300553); t300553r; });
if (equal(get(o_122552, NM(488), SITE(202863)), Value(6.0))) {
(void)({ const Value t300554[] = {p_122549, w_122550, h4_122551, Value(2.2), Value(26.0)}; call(G.stars2_6667, undefined, t300554, uint32_t(5)); });
} else {
{
(void)({ const Value t300555[] = {p_122549, Value((num(w_122550) * 0.2)), Value((num(h4_122551) * 0.84)), Value(1.3), Value(0.55)}; call(G.cloud2_6666, undefined, t300555, uint32_t(5)); });
(void)({ const Value t300556[] = {p_122549, Value((num(w_122550) * 0.74)), Value((num(h4_122551) * 0.74)), Value(1.0), Value(0.4)}; call(G.cloud2_6666, undefined, t300556, uint32_t(5)); });
}
}
return undefined;
}
// back 191836
Value w23277(const Call& c) { (void)c;     Value p_122643 = c[0]; Value w_122644 = c[1]; Value h4_122645 = c[2]; Value o_122646 = c[3]; 
(void)({ const Value t300707 = p_122643; ({ const Value t300708[] = {Value((-0.1)), Value(0.4), add(w_122644, Value(0.2)), Value(0.72), ({ const Value t300709 = p_122643; ({ const Value t300710[] = {Value(0.0), Value(1.12), Value(0.0), Value(0.4), listed({Value(0.0), TX(18767)}), listed({Value(1.0), TX(18768)})}; invoke(t300709, NM(127), SITE(202921), t300710, uint32_t(6)); }); }), Value(0.0)}; invoke(t300707, NM(61), SITE(202922), t300708, uint32_t(6)); }); });
for (Walk t300711(listed({listed({Value((num(w_122644) * 0.98)), Value(0.8), Value(1.5), TX(18769)}), listed({Value((num(w_122644) * 0.5)), Value(0.55), Value(1.25), TX(18769)}), listed({Value((num(w_122644) * 0.36)), Value(0.5), Value(1.75), TX(18770)}), listed({Value((num(w_122644) * 0.68)), Value(0.7), Value(2.0), TX(18771)}), listed({Value((num(w_122644) * 0.88)), Value(0.45), Value(1.5), TX(18770)})})); t300711.next();) { const Value t300712 = listOf(t300711.now()); Value a2_122647 = element(t300712, 0.0); Value r4_122648 = element(t300712, 1.0); Value t_122649 = element(t300712, 2.0); Value c2_122650 = element(t300712, 3.0);
{
(void)({ const Value t300713 = p_122643; ({ const Value t300714[] = {glue({TX(89), Value((num(a2_122647) - num(r4_122648))), TX(18772), Value((num(a2_122647) - (num(r4_122648) * 0.95))), TX(67), Value((0.9 + (num(t_122649) * 0.7))), TX(67), Value((num(a2_122647) - (num(r4_122648) * 0.4))), TX(67), Value((0.95 + (num(t_122649) * 0.92))), TX(393), add(a2_122647, Value((num(r4_122648) * 0.1))), TX(67), add(Value(1.0), t_122649), TX(67), add(a2_122647, Value((num(r4_122648) * 0.5))), TX(67), Value((0.9 + (num(t_122649) * 0.82))), TX(393), add(a2_122647, Value((num(r4_122648) * 0.95))), TX(67), Value((0.9 + (num(t_122649) * 0.5))), TX(67), add(a2_122647, r4_122648), TX(18773)}), c2_122650, Value(0.0)}; invoke(t300713, NM(550), SITE(202923), t300714, uint32_t(3)); }); });
(void)({ const Value t300715 = p_122643; ({ const Value t300716[] = {glue({TX(89), add(a2_122647, Value((num(r4_122648) * 0.1))), TX(18772), add(a2_122647, Value((num(r4_122648) * 0.3))), TX(67), Value((0.9 + (num(t_122649) * 0.5))), TX(67), add(a2_122647, Value((num(r4_122648) * 0.5))), TX(67), Value((0.9 + (num(t_122649) * 0.82))), TX(393), add(a2_122647, Value((num(r4_122648) * 0.95))), TX(67), Value((0.9 + (num(t_122649) * 0.5))), TX(67), add(a2_122647, r4_122648), TX(18773)}), TX(18774), Value(0.0)}; invoke(t300715, NM(550), SITE(202924), t300716, uint32_t(3)); }); });
(void)({ const Value t300717 = p_122643; ({ const Value t300718[] = {Value((num(a2_122647) - num(r4_122648))), Value(0.9), Value((2.0 * num(r4_122648))), Value(0.06), TX(18775), Value(0.0)}; invoke(t300717, NM(61), SITE(202925), t300718, uint32_t(6)); }); });
}
}
(void)({ const Value t300719 = p_122643; ({ const Value t300720[] = {Value((-0.1)), Value(0.4), Value(3.0), Value(0.14), TX(18776), TX(18777), Value(0.012)}; invoke(t300719, NM(61), SITE(202926), t300720, uint32_t(7)); }); });
return undefined;
}
// do 192598
Value w23426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123019 = c[0]; 
Value next3_123020 = undefined;
{ try {
(void)(next3_123020 = ({ Arr* t301681 = array(2); t301681->push(get(self, NM(103), SITE(203484))); spread(t301681, a2_123019); const Value t301681r = call(G.act2_8273, undefined, t301681->a, uint32_t(t301681->n)); keep(t301681); t301681r; }));
}
 catch (Thrown& t301680) { (void)t301680; Value e_123025 = t301680.v;
(void)({ const Value t301682 = get(e_123025, NM(2817), SITE(203485)); set(self, NM(1634), t301682, SITE(203486)); t301682; });
return ({ const Value t301683 = self; ({ const Value t301684[] = {Value(true)}; invoke(t301683, NM(451), SITE(203487), t301684, uint32_t(1)); }); });
} }
Value was_123021 = get(self, NM(103), SITE(203488));
(void)({ const Value t301685 = next3_123020; set(self, NM(103), t301685, SITE(203489)); t301685; });
(void)({ const Value t301686 = self; invoke(t301686, NM(35), SITE(203490), nullptr, uint32_t(0)); });
(void)({ const Value t301687 = self; ({ const Value t301688[] = {was_123021}; invoke(t301687, NM(2343), SITE(203491), t301688, uint32_t(1)); }); });
Value show4_123022 = ({ const Value t301689 = get(self, NM(636), SITE(203492)); ({ const Value t301690[] = {a2_123019, was_123021, next3_123020}; invoke(t301689, NM(2133), SITE(203493), t301690, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t301691 = self; ({ const Value t301692[] = {element(a2_123019, 0.0), was_123021, next3_123020, show4_123022}; invoke(t301691, NM(446), SITE(203494), t301692, uint32_t(4)); }); }), SITE(203495)))) {
(void)(show4_123022 = null);
}
(void)({ const Value t301693 = null; set(self, NM(1634), t301693, SITE(203496)); t301693; });
(void)({ const Value t301694 = null; set(self, NM(596), t301694, SITE(203497)); t301694; });
(void)({ const Value t301695 = null; set(self, NM(4463), t301695, SITE(203498)); t301695; });
Value n3_123023 = element(a2_123019, 0.0); double id_123024 = num(element(a2_123019, 1.0));
if (truthy(({ const Value t301696 = listed({TX(4890), TX(4891)}); ({ const Value t301697[] = {n3_123023}; invoke(t301696, NM(443), SITE(203499), t301697, uint32_t(1)); }); }))) {
return ({ const Value t301698 = self; ({ const Value t301699[] = {TX(3166)}; invoke(t301698, NM(4458), SITE(203500), t301699, uint32_t(1)); }); });
}
if (truthy(({ const bool t301701 = equal(n3_123023, TX(3656)); !t301701 ? Value(t301701) : ({ const Value t301700 = self; invoke(t301700, NM(817), SITE(203501), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t301702 = self; invoke(t301702, NM(680), SITE(203502), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t301706 = (equal(n3_123023, TX(3166)) && !truthy(get(next3_123020, NM(159), SITE(203503)))); !t301706 ? Value(t301706) : ({ Value t301704; t301704 = ({ const Value t301705 = get(next3_123020, NM(2239), SITE(203504)); if (t301705.none()) goto L301703; lengthOf(t301705, SITE(203505)); }); L301703: t301704; }); }))) {
(void)({ const Value t301707 = made(SHAPE(3244), {glue({TX(3965), get(next3_123020, NM(678), SITE(203506)), TX(67), get(next3_123020, NM(2121), SITE(203507)), TX(67), get(next3_123020, NM(492), SITE(203508))}), get(next3_123020, NM(2239), SITE(203509)), get(next3_123020, NM(2121), SITE(203510))}); set(self, NM(4463), t301707, SITE(203511)); t301707; });
}
if (truthy(({ const Value t301708 = listed({TX(3297), TX(3330), TX(4892), TX(3166), TX(16316), TX(3335), TX(2612), TX(4371), TX(3614), TX(3058), TX(3233), TX(16605)}); ({ const Value t301709[] = {n3_123023}; invoke(t301708, NM(443), SITE(203512), t301709, uint32_t(1)); }); }))) {
return ({ const Value t301710 = self; ({ const Value t301711[] = {TX(3166)}; invoke(t301710, NM(4458), SITE(203513), t301711, uint32_t(1)); }); });
}
if ((equal(n3_123023, TX(4888)) && !truthy(({ const Value t301712 = get(next3_123020, NM(1310), SITE(203514)); ({ const Value t301713[] = {Value(function(w23427, "", 1, {Value(id_123024)}, 2))}; invoke(t301712, NM(73), SITE(203515), t301713, uint32_t(1)); }); })))) {
{
(void)({ const Value t301714 = self; ({ const Value t301715[] = {TX(3945)}; invoke(t301714, NM(4458), SITE(203516), t301715, uint32_t(1)); }); });
(void)({ const Value t301718 = get(({ const Value t301716 = get(next3_123020, NM(2278), SITE(203517)); ({ const Value t301717[] = {Value((-1.0))}; invoke(t301716, NM(81), SITE(203518), t301717, uint32_t(1)); }); }), NM(174), SITE(203519)); set(self, NM(1634), t301718, SITE(203520)); t301718; });
return ({ const Value t301719 = self; ({ const Value t301720[] = {Value(true)}; invoke(t301719, NM(451), SITE(203521), t301720, uint32_t(1)); }); });
}
}
if (equal(n3_123023, TX(4888))) {
{
double x_123027 = ({ Value t301725 = get(({ const Value t301721 = get(was_123021, NM(1310), SITE(203522)); ({ const Value t301722[] = {Value(function(w23428, "", 1, {Value(id_123024)}, 2))}; invoke(t301721, NM(208), SITE(203523), t301722, uint32_t(1)); }); }), NM(774), SITE(203524)); (num(t301725) - num(get(({ const Value t301723 = get(next3_123020, NM(1310), SITE(203525)); ({ const Value t301724[] = {Value(function(w23429, "", 1, {Value(id_123024)}, 2))}; invoke(t301723, NM(208), SITE(203526), t301724, uint32_t(1)); }); }), NM(774), SITE(203527)))); });
(void)({ const Value t301727 = ((x_123027 > 0.0) ? glue({({ const Value t301726[] = {Value(x_123027)}; call(G.__2_6721, undefined, t301726, uint32_t(1)); }), TX(18892)}) : TX(18893)); set(self, NM(1634), t301727, SITE(203528)); t301727; });
}
}
if ((equal(n3_123023, TX(14830)) && ({ Value t301728 = lengthOf(get(next3_123020, NM(2151), SITE(203529)), SITE(203530)); less(t301728, lengthOf(get(was_123021, NM(2151), SITE(203531)), SITE(203532)), 0); }))) {
{
(void)({ const Value t301729 = self; ({ const Value t301730[] = {TX(3166)}; invoke(t301729, NM(4458), SITE(203533), t301730, uint32_t(1)); }); });
(void)({ const Value t301733 = get(({ const Value t301731 = get(next3_123020, NM(2278), SITE(203534)); ({ const Value t301732[] = {Value((-1.0))}; invoke(t301731, NM(81), SITE(203535), t301732, uint32_t(1)); }); }), NM(174), SITE(203536)); set(self, NM(1634), t301733, SITE(203537)); t301733; });
return ({ const Value t301734 = self; ({ const Value t301735[] = {Value(true)}; invoke(t301734, NM(451), SITE(203538), t301735, uint32_t(1)); }); });
}
}
if ((((equal(n3_123023, TX(3129)) || equal(n3_123023, TX(3096))) || equal(n3_123023, TX(604))) || equal(n3_123023, TX(55)))) {
(void)({ const Value t301736 = listed({TX(1563), Value(toStr(Value(id_123024)))}); set(self, NM(81), t301736, SITE(203539)); t301736; });
}
if (equal(n3_123023, TX(1563))) {
(void)({ const Value t301737 = listed({TX(1563), glue({Value(id_123024), TX(115), element(a2_123019, 2.0)})}); set(self, NM(81), t301737, SITE(203540)); t301737; });
}
if (truthy(({ const bool t301738 = equal(n3_123023, TX(1320)); !t301738 ? Value(t301738) : get(next3_123020, NM(244), SITE(203541)); }))) {
{
(void)({ const Value t301739 = listed({TX(3166)}); set(self, NM(81), t301739, SITE(203542)); t301739; });
}
}
if (truthy(({ const Value t301750 = ({ const Value t301748 = ({ const Value t301740 = listed({TX(625), TX(2582), TX(3010), TX(1076), TX(3139), TX(1213), TX(3111), TX(1563), TX(3129), TX(604), TX(55), TX(3096), TX(3228), TX(191), TX(3178)}); ({ const Value t301741[] = {n3_123023}; invoke(t301740, NM(443), SITE(203543), t301741, uint32_t(1)); }); }); truthy(t301748) ? t301748 : ({ const bool t301747 = (equal(n3_123023, TX(1320)) && !truthy(get(next3_123020, NM(244), SITE(203544)))); !t301747 ? Value(t301747) : ({ const Value t301742 = regex(TX(18894), ""); ({ const Value t301743[] = {({ Value t301745; t301745 = ({ const Value t301746 = get(was_123021, NM(244), SITE(203545)); if (t301746.none()) goto L301744; get(t301746, NM(152), SITE(203546)); }); L301744: t301745; })}; invoke(t301742, NM(72), SITE(203547), t301743, uint32_t(1)); }); }); }); }); !truthy(t301750) ? t301750 : Value(({ Value t301749 = lengthOf(get(next3_123020, NM(2278), SITE(203548)), SITE(203549)); less(t301749, lengthOf(get(was_123021, NM(2278), SITE(203550)), SITE(203551)), 1); })); }))) {
(void)({ const Value t301753 = get(({ const Value t301751 = get(next3_123020, NM(2278), SITE(203552)); ({ const Value t301752[] = {Value((-1.0))}; invoke(t301751, NM(81), SITE(203553), t301752, uint32_t(1)); }); }), NM(174), SITE(203554)); set(self, NM(1634), t301753, SITE(203555)); t301753; });
} else {
if (equal(n3_123023, TX(625))) {
(void)({ const Value t301754 = TX(18895); set(self, NM(1634), t301754, SITE(203556)); t301754; });
}
}
if ((equal(n3_123023, TX(1320)) && equal(({ Value t301756; t301756 = ({ const Value t301757 = get(was_123021, NM(244), SITE(203557)); if (t301757.none()) goto L301755; get(t301757, NM(152), SITE(203558)); }); L301755: t301756; }), TX(3057)))) {
(void)({ const Value t301764 = ({ const Value t301762 = ({ const Value t301760 = ({ const Value t301758 = get(next3_123020, NM(2278), SITE(203559)); ({ const Value t301759[] = {lengthOf(get(was_123021, NM(2278), SITE(203560)), SITE(203561))}; invoke(t301758, NM(74), SITE(203562), t301759, uint32_t(1)); }); }); ({ const Value t301761[] = {Value(function(w23430, "", 1, {}, 2))}; invoke(t301760, NM(16), SITE(203563), t301761, uint32_t(1)); }); }); ({ const Value t301763[] = {TX(67)}; invoke(t301762, NM(17), SITE(203564), t301763, uint32_t(1)); }); }); set(self, NM(1634), t301764, SITE(203565)); t301764; });
}
if (equal(n3_123023, TX(16638))) {
(void)({ const Value t301765 = TX(18896); set(self, NM(1634), t301765, SITE(203566)); t301765; });
}
if (equal(n3_123023, TX(1213))) {
(void)({ const Value t301766 = listed({TX(637), Value(toStr(Value(id_123024)))}); set(self, NM(81), t301766, SITE(203567)); t301766; });
}
(void)({ const Value t301767 = self; ({ const Value t301768[] = {Value(!equal(n3_123023, TX(1213)))}; invoke(t301767, NM(451), SITE(203568), t301768, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(636), SITE(203569)), NM(476), SITE(203570)), NM(2016), SITE(203571)))) {
(void)({ Value t301770; t301770 = ({ const Value t301771 = show4_123022; if (t301771.none()) goto L301769; call(t301771, undefined, nullptr, uint32_t(0)); }); L301769: t301770; });
}
return undefined;
}
// function 192982
Value w23507(const Call& c) { (void)c;     Value g_123201 = c[0]; 
return Value(equal(get(g_123201, NM(83), SITE(204455)), TX(1320)));
}
// on14 193239
Value w23622(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_123434 = c.fn->held_()[0]; Box* k_123440 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_123436 = c.fn->held_()[2]; const Value q2_123432 = c.fn->held_()[3]; const Value room9_123435 = c.fn->held_()[4]; Box* on14_123441 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_123434, get(self, NM(639), SITE(205176))) || ({ Value t303284 = k_123440->v; less(t303284, lengthOf(l_123436, SITE(205177)), 3); }))) {
return undefined;
}
const Value t303286 = listOf(element(l_123436, ({ const double t303285 = num(k_123440->v); k_123440->v = Value((t303285 + 1.0)); t303285; }))); Value w_123444 = element(t303286, 0.0); Value t_123445 = element(t303286, 1.0); Value len3_123446 = ({ const Value t303287 = get(self, NM(296), SITE(205178)); ({ const Value t303288[] = {({ const Value t303289[] = {get(q2_123432, NM(80), SITE(205179)), w_123444, t_123445}; call(G.lineId_5681, undefined, t303289, uint32_t(3)); }), made(SHAPE(3270), {room9_123435, Value((num(({ const Value t303290 = self; ({ const Value t303291[] = {w_123444}; invoke(t303290, NM(271), SITE(205180), t303291, uint32_t(1)); }); })) * 1.6))})}; invoke(t303287, NM(1173), SITE(205181), t303288, uint32_t(2)); }); });
if (truthy(len3_123446)) {
(void)({ const Value t303293 = ({ const Value t303292[] = {on14_123441->v, Value((num(add(len3_123446, Value(0.3))) * 1000.0))}; call(global(NM(223), SITE(205182)), undefined, t303292, uint32_t(2)); }); set(self, NM(113), t303293, SITE(205183)); t303293; });
}
return undefined;
}
// function 194520
Value w23739(const Call& c) { (void)c;     Value r4_123611 = c[0]; 
return ({ const Value t304140 = r4_123611; invoke(t304140, NM(1329), SITE(206029), nullptr, uint32_t(0)); });
}
// function 195257
Value w23874(const Call& c) { (void)c;     Value v_123756 = c[0]; 
return (truthy(({ const Value t304782 = global(NM(122), SITE(206584)); ({ const Value t304783[] = {v_123756}; invoke(t304782, NM(785), SITE(206585), t304783, uint32_t(1)); }); })) ? element(v_123756, 1.0) : listed({v_123756}));
}
// function 195266
Value w23883(const Call& c) { (void)c;   const Value q2_123759 = c.fn->held_()[0];  Value n3_123773 = c[0]; 
return ({ const Value t304821 = element(f23877(n3_123773, q2_123759), 1.0); invoke(t304821, NM(2193), SITE(206609), nullptr, uint32_t(0)); });
}
// function 195387
Value w23953(const Call& c) { (void)c;     Value q2_123885 = c[0]; 
return element(q2_123885, 1.0);
}
// function 195427
Value w23963(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_7042, NM(1158), SITE(207094)))) {
(void)call(G.untag_7046, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 196202
Value w24100(const Call& c) { (void)c;   const Value w_124031 = c.fn->held_()[0];  Value c2_124035 = c[0]; 
return Value(({ Value t306115 = get(c2_124035, NM(80), SITE(207739)); equal(t306115, get(w_124031, NM(1830), SITE(207740))); }));
}
// function 196654
Value w24181(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306497[] = {Value(true)}; call(G.horn2_6887, undefined, t306497, uint32_t(1)); });
}
// heat 197804
Value w24256(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tour_7079, NM(2529), SITE(208407));
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w38, "leafwork.js:84 function"},
{(const void*)w85, "traffic.js:20 function"},
{(const void*)w158, "carlines.js:79 function"},
{(const void*)w257, "carart.js:1382 function"},
{(const void*)w265, "carart.js:1396 lineTo"},
{(const void*)f376, "sides.js:15 V5"},
{(const void*)f579, "germanystation.js:116 chemist"},
{(const void*)f644, "germanyland.js:141 heartIn"},
{(const void*)f649, "germanyland.js:152 r4"}, {(const void*)w649, "germanyland.js:152 r4"},
{(const void*)w662, "bends.js:19 hard"},
{(const void*)w743, "road.js:23 function"},
{(const void*)f790, "road.js:190 tops2"}, {(const void*)w790, "road.js:190 tops2"},
{(const void*)f843, "roadfine.js:20 disc2"},
{(const void*)w875, "roadcars.js:153 function"},
{(const void*)f879, "roaddrivers.js:69 manners"},
{(const void*)f914, "massif.js:34 wide4"},
{(const void*)w997, "figure.js:210 hose"},
{(const void*)w1023, "figure.js:212 jack"},
{(const void*)f1121, "wildkin.js:31 monkey"},
{(const void*)f1269, "restplace.js:23 at19"},
{(const void*)f1284, "restplace.js:41 warm16"}, {(const void*)w1284, "restplace.js:41 warm16"},
{(const void*)w1286, "restplace.js:43 function"},
{(const void*)w1298, "restplace.js:52 function"},
{(const void*)w1449, "stationlocal.js:126 function"},
{(const void*)w1451, "stationlocal.js:126 function"},
{(const void*)g1569, "stationwild.js:31 function"}, {(const void*)w1569, "stationwild.js:31 function"},
{(const void*)w1659, "stationwild.js:64 function"},
{(const void*)g1730, "stationrest.js:67 function"}, {(const void*)w1730, "stationrest.js:67 function"},
{(const void*)f1954, "roadposts.js:22 stone2"},
{(const void*)g1961, "cloudpaint.js:58 box11"}, {(const void*)w1961, "cloudpaint.js:58 box11"},
{(const void*)f1987, "clouds.js:226 inside13"},
{(const void*)w2009, "weather.js:56 function"},
{(const void*)w2135, "roadpaint.js:38 function"},
{(const void*)w2195, "roadpaint.js:86 function"},
{(const void*)f2262, "roadview.js:247 clouds2"},
{(const void*)f2526, "roadview.js:813 ride6"}, {(const void*)w2526, "roadview.js:813 ride6"},
{(const void*)w2558, "roadview.js:889 lamp"},
{(const void*)f2562, "roadview.js:891 H7"},
{(const void*)f2586, "roadview.js:206 isSea"},
{(const void*)w2729, "alpsvillage.js:35 function"},
{(const void*)f2750, "alpsland.js:81 h4"},
{(const void*)f2812, "nevadaview.js:323 boards12"},
{(const void*)w2829, "nevadaland.js:45 function"},
{(const void*)f2878, "nevadaland.js:133 podium"},
{(const void*)f2913, "nevadacanyon.js:41 r4"},
{(const void*)w2915, "nevadacanyon.js:44 function"},
{(const void*)f2941, "nevadacity.js:141 digger"},
{(const void*)w2942, "nevadacity.js:141 function"},
{(const void*)f2957, "nevadacity.js:160 hid"}, {(const void*)w2957, "nevadacity.js:160 hid"},
{(const void*)w3041, "stalls.js:31 function"},
{(const void*)f3147, "asiaview.js:437 r4"}, {(const void*)w3147, "asiaview.js:437 r4"},
{(const void*)w3344, "floridaplaces.js:107 function"},
{(const void*)f3353, "floridaplaces.js:126 at19"},
{(const void*)f3385, "moonlock.js:61 down5"},
{(const void*)f3400, "moontown.js:139 id"},
{(const void*)w3465, "mooncity.js:100 function"},
{(const void*)w3476, "mooncity.js:108 function"},
{(const void*)f3568, "mooncity.js:202 apron"}, {(const void*)w3568, "mooncity.js:202 apron"},
{(const void*)w3596, "mooncity.js:234 function"},
{(const void*)f3620, "moonsky.js:35 lightOn"},
{(const void*)f3640, "moonlockview.js:51 live"},
{(const void*)w3662, "moonlockview.js:101 function"},
{(const void*)f3682, "moonrest.js:12 lockhouse"}, {(const void*)w3682, "moonrest.js:12 lockhouse"},
{(const void*)w3982, "japansights.js:90 function"},
{(const void*)f4021, "stamps.js:62 bounds"},
{(const void*)f4050, "coarse.js:59 h4"},
{(const void*)f4121, "earth.js:55 put4"},
{(const void*)w4129, "earth.js:70 function"},
{(const void*)w4232, "gorge.js:74 function"},
{(const void*)f4323, "roofs.js:87 tone3"},
{(const void*)w4370, "portal.js:33 at19"},
{(const void*)w4383, "portal.js:54 function"},
{(const void*)f4459, "sites.js:317 own9"},
{(const void*)w4498, "mend.js:15 function"},
{(const void*)w4546, "stop.js:23 function"},
{(const void*)w4571, "form3.js:21 function"},
{(const void*)f4772, "houses.js:58 w"},
{(const void*)w4788, "loose.js:34 function"},
{(const void*)w4799, "storypeople.js:28 small9"},
{(const void*)f4841, "meet.js:61 disc2"},
{(const void*)f4888, "meet.js:127 V5"},
{(const void*)f4953, "tokyo.js:41 O2"},
{(const void*)w5001, "skin.js:11 function"},
{(const void*)w5011, "skin.js:15 function"},
{(const void*)f5027, "skin.js:26 at19"},
{(const void*)f5033, "skin.js:30 big4"},
{(const void*)f5141, "solid.js:74 X"},
{(const void*)w5235, "solid.js:145 function"},
{(const void*)f5302, "pits.js:6 pits"},
{(const void*)f5443, "rivals.js:43 field4"},
{(const void*)f5537, "retuned.js:40 W9"},
{(const void*)f5611, "builder.js:34 start3"},
{(const void*)w5612, "builder.js:34 function"},
{(const void*)f5667, "story.js:545 begin4"}, {(const void*)w5667, "story.js:545 begin4"},
{(const void*)f5779, "career.js:290 standings"},
{(const void*)w5839, "career.js:468 function"},
{(const void*)f6002, "shopcal.js:7 page"},
{(const void*)w6112, "shopunder.js:19 function"},
{(const void*)w6172, "shopollie.js:72 function"},
{(const void*)w6206, "shopollie.js:141 at"},
{(const void*)w6240, "shopdrive.js:40 function"},
{(const void*)w6324, "shophome.js:109 function"},
{(const void*)w6326, "shophome.js:110 function"},
{(const void*)w6412, "shopshed.js:201 function"},
{(const void*)w6459, "shopshed.js:254 function"},
{(const void*)w6481, "shopshed.js:272 function"},
{(const void*)w6482, "shopshed.js:272 function"},
{(const void*)w6545, "shopacts.js:18 at"},
{(const void*)w6589, "shopacts.js:76 function"},
{(const void*)w7023, "draw.js:193 function"},
{(const void*)w7146, "draw.js:381 function"},
{(const void*)w7154, "dials2.js:14 figured"},
{(const void*)w7168, "dials2.js:37 live"},
{(const void*)w7240, "dials2.js:230 function"},
{(const void*)w7287, "dials2.js:351 function"},
{(const void*)w7291, "dials2.js:358 back"},
{(const void*)w7311, "dials2.js:400 function"},
{(const void*)w7347, "dials.js:6 mix"},
{(const void*)w7360, "dials.js:44 sign"},
{(const void*)w7387, "dials.js:88 bowl"},
{(const void*)w7484, "dials.js:282 back"},
{(const void*)w7516, "dials.js:353 function"},
{(const void*)w7524, "dials.js:370 function"},
{(const void*)w7795, "report.js:7 function"},
{(const void*)w7811, "report.js:20 function"},
{(const void*)w7812, "report.js:20 function"},
{(const void*)w7859, "ready.js:35 draw"},
{(const void*)w7865, "noise.js:2 ease"},
{(const void*)w8013, "stands.js:14 roadster"},
{(const void*)w8146, "traffic.js:182 nose"},
{(const void*)w8168, "traffic.js:231 back"},
{(const void*)w8246, "traffic.js:360 nose"},
{(const void*)w8280, "traffic.js:426 lamps"},
{(const void*)w8282, "traffic.js:430 lid"},
{(const void*)w8397, "traffic.js:629 regolith"},
{(const void*)w8474, "eight.js:215 draw"},
{(const void*)w8506, "eight.js:573 draw"},
{(const void*)w8515, "v12.js:15 rear"},
{(const void*)w8587, "dusk.js:20 skull"},
{(const void*)w8689, "young.js:5 once"},
{(const void*)w8745, "young.js:329 draw"},
{(const void*)w8811, "bikes.js:96 beside"},
{(const void*)w8925, "icons.js:26 knob"},
{(const void*)w9018, "cars3.js:168 rear"},
{(const void*)w9032, "cars3.js:300 front"},
{(const void*)w9048, "cars3.js:456 draw"},
{(const void*)w9130, "hoods.js:16 function"},
{(const void*)w9225, "room.js:30 g"},
{(const void*)w9256, "room.js:68 function"},
{(const void*)w9436, "form.js:54 partOf"},
{(const void*)w9489, "townside.js:80 function"},
{(const void*)w9576, "waterface.js:29 still4"},
{(const void*)f9623, "germanyview.js:93 at19"},
{(const void*)w9759, "pumproofs.js:40 function"},
{(const void*)w9761, "pumproofs.js:40 function"},
{(const void*)w9801, "germanystation.js:59 function"},
{(const void*)w9851, "alpsview.js:44 function"},
{(const void*)w9973, "germanysights.js:64 bigbridge"},
{(const void*)w9975, "germanysights.js:69 altfarm"},
{(const void*)w10050, "germanyland.js:25 function"},
{(const void*)f10055, "germanyland.js:30 dot4"},
{(const void*)w10069, "germanyland.js:50 hall"},
{(const void*)w10180, "germanylittles.js:63 canoes"},
{(const void*)w10186, "germanylittles.js:71 disc"},
{(const void*)w10241, "road.js:5 area2"},
{(const void*)w10248, "road.js:230 snowAt"},
{(const void*)w10291, "roadfine.js:45 function"},
{(const void*)w10407, "roadfast.js:53 badge"},
{(const void*)w10442, "roadclose.js:18 gate"},
{(const void*)w10489, "roadsolid.js:55 room"},
{(const void*)w10550, "roadhand.js:48 y"},
{(const void*)w10563, "roadhand.js:75 near"},
{(const void*)w10602, "roadround.js:14 sees"},
{(const void*)w10603, "roadround.js:16 may"},
{(const void*)w10629, "roadpast.js:71 gas"},
{(const void*)w10683, "traffic.js:101 near15"},
{(const void*)w10721, "roadlife.js:21 things3"},
{(const void*)w10772, "roadage.js:76 function"},
{(const void*)w10886, "figure.js:37 kneel"},
{(const void*)w10946, "figure.js:98 shake"},
{(const void*)w10956, "figure.js:108 pushup"},
{(const void*)w11052, "roadside.js:15 railOff"},
{(const void*)w11116, "roadyard.js:51 inLane"},
{(const void*)w11119, "roadyard.js:61 opens"},
{(const void*)w11137, "moonsuit.js:17 coat"},
{(const void*)w11144, "stationroom.js:7 hash2"},
{(const void*)w11165, "stationroom.js:42 scare"},
{(const void*)w11228, "roadstop.js:74 flat4"},
{(const void*)w11253, "roadstop.js:129 park"},
{(const void*)w11305, "stationlocal.js:10 function"},
{(const void*)g11315, "stationlocal.js:24 function"}, {(const void*)w11315, "stationlocal.js:24 function"},
{(const void*)w11360, "stationplays.js:15 bark"},
{(const void*)g11404, "stationplays.js:102 function"}, {(const void*)w11404, "stationplays.js:102 function"},
{(const void*)w11426, "stationplays.js:112 function"},
{(const void*)w11533, "stationlife.js:114 follow"},
{(const void*)w11564, "stationlife.js:164 before"},
{(const void*)w11585, "stationlife.js:179 function"},
{(const void*)w11687, "stationlife.js:264 handcart"},
{(const void*)w11704, "stationlife.js:267 grill"},
{(const void*)w11841, "cloudpaint.js:16 tileRow"},
{(const void*)w11874, "cloudpaint.js:163 function"},
{(const void*)w11975, "weather.js:130 eye"},
{(const void*)w12138, "weatherview.js:135 look"},
{(const void*)w12175, "shopthings.js:33 function"},
{(const void*)w12240, "shopthings.js:127 function"},
{(const void*)w12259, "shopwrecks.js:4 rng"},
{(const void*)w12261, "shopwrecks.js:4 rest"},
{(const void*)w12268, "shopwrecks.js:8 function"},
{(const void*)w12291, "shopwrecks.js:83 plan"},
{(const void*)w12323, "crops.js:32 floorOf"},
{(const void*)w12387, "roadpaint.js:13 mixc_"},
{(const void*)w12435, "stills.js:12 kept8"},
{(const void*)w12506, "roadview.js:159 function"},
{(const void*)w12633, "alpsvillage.js:75 function"},
{(const void*)w12681, "alpsland.js:67 lookOf4"},
{(const void*)w12922, "nevadaview.js:268 skull"},
{(const void*)w12934, "nevadaview.js:278 vultures"},
{(const void*)f12978, "nevadaview.js:352 mat5"},
{(const void*)f13043, "nevadaland.js:147 r4"}, {(const void*)w13043, "nevadaland.js:147 r4"},
{(const void*)w13277, "nevadalittles.js:25 fire"},
{(const void*)w13380, "nevadalittles.js:158 prairiedogs"},
{(const void*)w13432, "nevadacity.js:51 function"},
{(const void*)w13443, "nevadacity.js:72 function"},
{(const void*)w13563, "africahouses.js:39 add3"},
{(const void*)w13570, "africalittles.js:4 some"},
{(const void*)w13609, "africalittles.js:46 lions"},
{(const void*)f13689, "africaview.js:20 arm3"},
{(const void*)w13776, "stalls.js:9 function"},
{(const void*)f13781, "stalls.js:16 lift6"},
{(const void*)w13833, "africamarket.js:27 function"},
{(const void*)w13837, "africamarket.js:30 function"},
{(const void*)w13950, "asiaview.js:95 sheen"},
{(const void*)w14053, "asiaview.js:404 netmenders"},
{(const void*)w14061, "asiaview.js:450 function"},
{(const void*)f14140, "asiaplaces.js:197 step5"},
{(const void*)w14245, "africaplaces.js:152 kasbah"},
{(const void*)w14292, "africaplaces.js:209 function"},
{(const void*)w14349, "africa.js:70 species"},
{(const void*)w14501, "asia.js:150 function"},
{(const void*)w14591, "floridaview.js:186 function"},
{(const void*)w14663, "floridaview.js:268 caneman"},
{(const void*)w14680, "floridaview.js:291 fireflies"},
{(const void*)w14709, "floridaplaces.js:13 folkAt"},
{(const void*)f14828, "floridaplaces.js:238 at19"},
{(const void*)w14902, "floridacity.js:42 terrace3"},
{(const void*)w14916, "floridacity.js:60 function"},
{(const void*)f15217, "mooncity.js:127 P15"}, {(const void*)w15217, "mooncity.js:127 P15"},
{(const void*)w15257, "moonlockview.js:10 tone"},
{(const void*)w15427, "dreamview.js:155 dish"},
{(const void*)w15497, "japankit.js:55 function"},
{(const void*)w15516, "japankit.js:93 function"},
{(const void*)w15604, "japantowns.js:6 shoji"},
{(const void*)w15909, "japan.js:35 function"},
{(const void*)w15920, "japan.js:80 species"},
{(const void*)f15991, "stamps.js:30 put7"},
{(const void*)w16053, "earth.js:51 S_2"},
{(const void*)w16266, "sites.js:78 ball"},
{(const void*)w16497, "moon.js:56 function"},
{(const void*)w16509, "moon.js:74 function"},
{(const void*)w16510, "moon.js:74 function"},
{(const void*)f16542, "moon.js:96 top3"},
{(const void*)f16591, "moon.js:135 D11"},
{(const void*)w16793, "meet.js:1 canopy"},
{(const void*)w16803, "meet.js:1 steam"},
{(const void*)w16856, "gate.js:8 gateOf"},
{(const void*)w16881, "wetland.js:8 levelOf"},
{(const void*)w16942, "scene.js:107 colsOf"},
{(const void*)w16960, "scene.js:147 floor"},
{(const void*)w17044, "scene.js:226 function"},
{(const void*)f17105, "scene.js:287 dim15"},
{(const void*)w17127, "scene.js:300 function"},
{(const void*)w17146, "scene.js:330 function"},
{(const void*)w17157, "scene.js:346 function"},
{(const void*)w17236, "scene.js:459 ring7"},
{(const void*)w17309, "pen.js:47 people"},
{(const void*)w17394, "fleet.js:17 HAND3"},
{(const void*)w17475, "herd.js:23 function"},
{(const void*)f17490, "moonview.js:11 P15"},
{(const void*)f17519, "moonview.js:77 V5"},
{(const void*)w17544, "yard.js:18 beam"},
{(const void*)w17713, "view.js:80 function"},
{(const void*)w17726, "view.js:97 function"},
{(const void*)w17833, "glass.js:21 step"},
{(const void*)w17860, "glass.js:98 function"},
{(const void*)w17924, "scene.js:158 constructor"},
{(const void*)w17943, "scene.js:250 function"},
{(const void*)w17947, "scene.js:261 flatDrop"},
{(const void*)w18026, "scene.js:600 seam"},
{(const void*)w18095, "crash.js:111 steam"},
{(const void*)w18160, "strip.js:23 function"},
{(const void*)w18162, "strip.js:27 broken"},
{(const void*)w18194, "carbook.js:13 esc"},
{(const void*)w18217, "profile.js:3 all4"},
{(const void*)w18249, "garage.js:26 function"},
{(const void*)w18267, "garage.js:46 function"},
{(const void*)w18484, "evening.js:109 word"},
{(const void*)w18763, "surroundlife.js:178 function"},
{(const void*)w18835, "surround.js:44 function"},
{(const void*)w18853, "surround.js:62 function"},
{(const void*)w18859, "surround.js:68 function"},
{(const void*)w18867, "surround.js:77 function"},
{(const void*)w18868, "surround.js:78 function"},
{(const void*)w18942, "surround.js:156 function"},
{(const void*)w19005, "surround.js:228 function"},
{(const void*)w19117, "station.js:153 function"},
{(const void*)w19158, "station.js:226 out10"},
{(const void*)w19252, "announcer.js:85 has"},
{(const void*)w19346, "stage.js:119 function"},
{(const void*)w19459, "venue.js:139 function"},
{(const void*)w19466, "venue.js:151 function"},
{(const void*)f19470, "venue.js:156 Y"},
{(const void*)f19486, "venue.js:168 P15"},
{(const void*)w19554, "roaddock.js:33 function"},
{(const void*)w19623, "reins.js:19 function"},
{(const void*)w19650, "jolt.js:14 step"},
{(const void*)w19679, "tour.js:36 save"},
{(const void*)w19760, "tour.js:237 car"},
{(const void*)f19781, "tour.js:258 peak3"}, {(const void*)w19781, "tour.js:258 peak3"},
{(const void*)w19827, "jpg.js:28 more"},
{(const void*)w19848, "hello.js:31 function"},
{(const void*)w19938, "rumble.js:4 clamp38"},
{(const void*)w20067, "story.js:86 tease"},
{(const void*)w20185, "story.js:294 act"},
{(const void*)w20208, "story.js:334 act"},
{(const void*)w20308, "story.js:510 function"},
{(const void*)w20448, "career.js:314 function"},
{(const void*)w20453, "career.js:317 dealer"},
{(const void*)w20481, "career.js:409 function"},
{(const void*)w20633, "career.js:574 tyres"},
{(const void*)w20699, "career.js:648 finalNote"},
{(const void*)w20811, "career.js:1008 function"},
{(const void*)w20914, "career.js:1060 par"},
{(const void*)w21093, "shopmarta.js:35 function"},
{(const void*)w21157, "shopollie.js:1 lift"},
{(const void*)w21194, "shopollie.js:34 folds"},
{(const void*)w21205, "shopollie.js:77 function"},
{(const void*)w21294, "shopollie.js:180 function"},
{(const void*)w21382, "shopdrive.js:25 key5"},
{(const void*)w21609, "shopshed.js:82 function"},
{(const void*)w21634, "shopshed.js:107 offer"},
{(const void*)w21709, "shopacts.js:169 function"},
{(const void*)w21756, "shoplife.js:27 function"},
{(const void*)w21963, "shop.js:56 back"},
{(const void*)w21988, "shop.js:77 draw"},
{(const void*)w22004, "shop.js:92 function"},
{(const void*)w22059, "shopview.js:31 function"},
{(const void*)w22105, "shopdeal.js:53 props"},
{(const void*)w22121, "shopdeal.js:81 away"},
{(const void*)w22182, "shopfilm.js:40 open"},
{(const void*)w22232, "firstplaces.js:68 function"},
{(const void*)w22297, "firstevening.js:7 function"},
{(const void*)w22393, "firstevening.js:179 function"},
{(const void*)w22454, "tin.js:86 function"},
{(const void*)w22525, "weekcard.js:26 walk4"},
{(const void*)w22545, "weekcard.js:51 bar3"},
{(const void*)w22597, "weekcard.js:104 back"},
{(const void*)w22617, "weekcard.js:119 function"},
{(const void*)f22729, "weekcard.js:191 eleven"}, {(const void*)w22729, "weekcard.js:191 eleven"},
{(const void*)w22745, "weekcard.js:206 bake"},
{(const void*)w22755, "storynear.js:23 sleeve"},
{(const void*)w22782, "storyart.js:37 bunting"},
{(const void*)w22953, "storyart.js:142 live"},
{(const void*)w22986, "storyart.js:166 function"},
{(const void*)w23045, "storyart.js:191 live"},
{(const void*)w23135, "storyart.js:222 function"},
{(const void*)w23146, "storyart.js:228 live"},
{(const void*)w23253, "roadpages.js:46 grid"},
{(const void*)w23264, "roadcards.js:22 sky2"},
{(const void*)w23277, "roadcards.js:36 back"},
{(const void*)w23426, "careerview.js:87 do"},
{(const void*)w23507, "careerview.js:189 function"},
{(const void*)w23622, "storyvoice.js:26 on14"},
{(const void*)w23739, "main.js:280 function"},
{(const void*)w23874, "main.js:397 function"},
{(const void*)w23883, "main.js:400 function"},
{(const void*)w23953, "main.js:451 function"},
{(const void*)w23963, "main.js:461 function"},
{(const void*)w24100, "main.js:563 function"},
{(const void*)w24181, "main.js:638 function"},
{(const void*)w24256, "main.js:835 heat"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
