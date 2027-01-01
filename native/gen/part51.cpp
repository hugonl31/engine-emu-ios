#include "game.hpp"
// function 9145
Value w16(const Call& c) { Globals& G = *now_; (void)c;   const Value name_8661 = c.fn->held_()[0]; const Value kind3_8664 = c.fn->held_()[1]; const Value sh4_8662 = c.fn->held_()[2]; const Value all6_8666 = c.fn->held_()[3];  Value l_8681 = c[0]; 
return Value(((less(lengthOf(l_8681, SITE(201)), Value(4.0), 1) && !f15(l_8681, sh4_8662, all6_8666, name_8661, kind3_8664)) && ({ Value t373 = ({ const Value t372[] = {l_8681}; call(G.round_276, undefined, t372, uint32_t(1)); }); less(t373, Value(((equal(name_8661, TX(26)) || equal(kind3_8664, TX(27))) ? 0.0 : (equal(kind3_8664, TX(31)) ? 0.014 : 0.034))), 1); })));
}
// function 9293
Value w30(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8667 = c.fn->held_()[0]; const Value sh4_8662 = c.fn->held_()[1]; const Value out10_8665 = c.fn->held_()[2]; const double s2_8663 = num(c.fn->held_()[3]);  Value l_8814 = c[0]; Value n3_8815 = c[1]; 
const Value t420 = listOf(({ const Value t419[] = {listed({l_8814})}; call(G.box_278, undefined, t419, uint32_t(1)); })); Value a2_8816 = element(t420, 0.0); Value b_8817 = element(t420, 1.0); Value d_8818 = element(t420, 2.0); Value e_8819 = element(t420, 3.0); double k_8820 = Jmax(6.0, Jround(((num(b_8817) - num(a2_8816)) / 0.05))); Value T6_8821 = Value(array()); Value U2_8822 = Value(array());
{ double i_8824 = 0.0;
for (; (i_8824 <= k_8820); (i_8824 = (i_8824 + 1.0))) {
{
Value x_8825 = ({ const Value t422[] = {a2_8816, b_8817, Value((0.03 + ((0.94 * i_8824) / k_8820)))}; call(G.mix3_265, undefined, t422, uint32_t(3)); }); Value g_8826 = ({ const Value t423[] = {listed({l_8814}), x_8825, Value(0.0)}; call(G.span2_279, undefined, t423, uint32_t(3)); });
if (truthy(({ const Value t425 = g_8826; !truthy(t425) ? t425 : Value(({ Value t424 = element(g_8826, 1.0); less(t424, add(low9_8667, Value(0.12)), 1); })); }))) {
{
double v_8827 = ({ Value t427 = element(g_8826, 0.0); double t428 = ({ Value t426 = element(g_8826, 1.0); (num(t426) - ((num(e_8819) - num(d_8818)) * 0.9)); }); Jmax(Jmax(num(t427), t428), num((truthy(get(sh4_8662, NM(51), SITE(216))) ? Value(0.0) : add(low9_8667, Value(0.1))))); });
(void)({ const Value t429 = T6_8821; ({ const Value t430[] = {listed({x_8825, element(g_8826, 1.0), Value((num(element(g_8826, 1.0)) - v_8827))})}; invoke(t429, NM(2), SITE(217), t430, uint32_t(1)); }); });
(void)({ const Value t431 = U2_8822; ({ const Value t432[] = {listed({x_8825, Value(v_8827)})}; invoke(t431, NM(2), SITE(218), t432, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T6_8821, SITE(219)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8823 = ({ const Value t433 = U2_8822; ({ const Value t434[] = {Value(function(w31, "", 2, {}, 2))}; invoke(t433, NM(16), SITE(220), t434, uint32_t(1)); }); });
{ Value i_8830 = lengthOf(U2_8822, SITE(221));
for (; truthy(({ const double t436 = num(i_8830); i_8830 = Value((t436 - 1.0)); t436; })); ) {
(void)({ const Value t437 = dark5_8823; ({ const Value t438[] = {listed({element(element(U2_8822, i_8830), 0.0), ({ Value t442 = element(element(U2_8822, i_8830), 1.0); add(t442, Value(({ double t441 = ({ Value t439 = element(element(T6_8821, i_8830), 2.0); (num(t439) * (truthy(double(i32(num(i_8830)) & i32(1.0))) ? 0.46 : 0.28)); }); (t441 * (0.8 + (0.4 * num(f20(({ double t440 = (num(n3_8815) * 40.0); add(Value(t440), i_8830); }), 4.0, s2_8663))))); }))); })})}; invoke(t437, NM(2), SITE(222), t438, uint32_t(1)); }); });
} }
(void)({ const Value t443 = get(out10_8665, NM(65), SITE(223)); ({ const Value t444[] = {dark5_8823}; invoke(t443, NM(2), SITE(224), t444, uint32_t(1)); }); });
for (Walk t445(listed({Value(0.0), Value(1.0)})); t445.next();) { Value o_8831 = t445.now();
{
double from4_8832 = (truthy(o_8831) ? std::floor((num(lengthOf(T6_8821, SITE(225))) * 0.3)) : 0.0); Value to2_8833 = (truthy(o_8831) ? lengthOf(T6_8821, SITE(226)) : Value(std::ceil((num(lengthOf(T6_8821, SITE(227))) * 0.7)))); Value q2_8834 = ({ const Value t446 = T6_8821; ({ const Value t447[] = {Value(from4_8832), to2_8833}; invoke(t446, NM(74), SITE(228), t447, uint32_t(2)); }); }); Value l2_8835 = ({ const Value t448 = q2_8834; ({ const Value t449[] = {Value(function(w32, "", 1, {}, 2))}; invoke(t448, NM(16), SITE(229), t449, uint32_t(1)); }); });
{ Value i_8837 = lengthOf(q2_8834, SITE(230));
for (; truthy(({ const double t451 = num(i_8837); i_8837 = Value((t451 - 1.0)); t451; })); ) {
(void)({ const Value t452 = l2_8835; ({ const Value t453[] = {listed({element(element(q2_8834, i_8837), 0.0), Value(({ Value t457 = element(element(q2_8834, i_8837), 1.0); (num(t457) - ({ Value t456 = element(element(q2_8834, i_8837), 2.0); (num(t456) * (truthy(({ const Value t455 = i_8837; !truthy(t455) ? t455 : Value(({ Value t454 = i_8837; less(t454, Value((num(lengthOf(q2_8834, SITE(231))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8837)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t452, NM(2), SITE(232), t453, uint32_t(1)); }); });
} }
(void)({ const Value t458 = element(get(out10_8665, NM(66), SITE(233)), o_8831); ({ const Value t459[] = {l2_8835}; invoke(t458, NM(2), SITE(234), t459, uint32_t(1)); }); });
}
}
{ double i_8838 = 0.0;
for (; (i_8838 < (k_8820 * 1.5)); (i_8838 = (i_8838 + 1.0))) {
{
Value x_8839 = ({ const Value t461[] = {a2_8816, b_8817, f20(Value(({ double t462 = (num(n3_8815) * 60.0); (t462 + i_8838); })), 5.0, s2_8663)}; call(G.mix3_265, undefined, t461, uint32_t(3)); }); Value y_8840 = ({ const Value t463[] = {d_8818, e_8819, f20(Value(({ double t464 = (num(n3_8815) * 60.0); (t464 + i_8838); })), 6.0, s2_8663)}; call(G.mix3_265, undefined, t463, uint32_t(3)); }); double q2_8841 = (0.012 + (0.01 * num(f20(Value(i_8838), 7.0, s2_8663))));
if (truthy(({ const Value t466 = ({ const Value t465[] = {l_8814, x_8839, y_8840}; call(G.inside_277, undefined, t465, uint32_t(3)); }); !truthy(t466) ? t466 : Value(less(y_8840, low9_8667, 1)); }))) {
{
Value v_8842 = listed({listed({Value((num(x_8839) - q2_8841)), Value((num(y_8840) - (q2_8841 * 0.6)))}), listed({add(x_8839, Value((q2_8841 * 0.2))), add(y_8840, Value((q2_8841 * 0.9)))}), listed({add(x_8839, Value(q2_8841)), Value((num(y_8840) - (q2_8841 * 0.3)))})});
if (truthy(double(i32(i_8838) & i32(1.0)))) { (void)({ const Value t467 = get(out10_8665, NM(65), SITE(235)); ({ const Value t468[] = {v_8842}; invoke(t467, NM(2), SITE(236), t468, uint32_t(1)); }); });
 } else { (void)({ const Value t469 = element(get(out10_8665, NM(67), SITE(237)), 0.0); ({ const Value t470[] = {v_8842}; invoke(t469, NM(2), SITE(238), t470, uint32_t(1)); }); });
(void)({ const Value t471 = element(get(out10_8665, NM(67), SITE(239)), 1.0); ({ const Value t472[] = {v_8842}; invoke(t471, NM(2), SITE(240), t472, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// uv 10784
Value w67(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_9117 = c.fn->held_()[0]; const Value x02_9119 = c.fn->held_()[1]; const double k_9124 = num(c.fn->held_()[2]); const Value S44_9122 = c.fn->held_()[3]; const Value y02_9120 = c.fn->held_()[4]; const Value TT_9123 = c.fn->held_()[5];  Value n3_9128 = c[0]; Value u_9129 = c[1]; Value v_9130 = c[2]; 
const Value t824 = listOf(element(element(G.AT_403, kind3_9117), n3_9128)); Value x_9131 = element(t824, 0.0); Value y_9132 = element(t824, 1.0); Value w_9133 = element(t824, 2.0); Value h4_9134 = element(t824, 3.0); Value s2_9135 = element(t824, 4.0);
return listed({Value((num(add(add(x02_9119, Value((num(add(x_9131, Value(((num(u_9129) * num(w_9133)) * num(s2_9135))))) * k_9124))), Value(4.0))) / num(S44_9122))), Value((num(add(add(y02_9120, Value((num(add(y_9132, Value((((1.0 - num(v_9130)) * num(h4_9134)) * num(s2_9135))))) * k_9124))), Value(4.0))) / num(TT_9123)))});
}
// round2 11368
Value f84(Value P15_9269, Value s2_9270, Value k_9271) { Globals& G = *now_; if (missing(k_9271)) k_9271 = Value(1.0); 
Value d_9272 = ({ const Value t928[] = {s2_9270}; call(G.shell_450, undefined, t928, uint32_t(1)); }); Value h4_9273 = element(element(s2_9270, (num(lengthOf(s2_9270, SITE(438))) - 1.0)), 1.0); Value y_9274 = element(element(s2_9270, 0.0), 1.0); double w_9275 = num(({ const Value t929 = global(NM(14), SITE(439)); ({ Arr* t930 = array(1); spread(t930, ({ const Value t931 = s2_9270; ({ const Value t932[] = {Value(function(w85, "", 1, {}, 2))}; invoke(t931, NM(16), SITE(440), t932, uint32_t(1)); }); })); const Value t930r = invoke(t929, NM(130), SITE(441), t930->a, uint32_t(t930->n)); keep(t930); t930r; }); }));
(void)({ const Value t933 = P15_9269; ({ const Value t934[] = {d_9272, y_9274, h4_9273, listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.14), G.SH_453, Value(0.27)}), listed({Value(0.4), G.SH_453, Value(0.0)})})}; invoke(t933, NM(127), SITE(442), t934, uint32_t(4)); }); });
(void)({ const Value t935 = P15_9269; ({ const Value t936[] = {d_9272, y_9274, h4_9273, listed({listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.25 + (0.2 * num(k_9271))))})})}; invoke(t935, NM(127), SITE(443), t936, uint32_t(4)); }); });
double a2_9276 = (0.15 + (0.2 * num(k_9271)));
(void)({ const Value t937 = P15_9269; ({ const Value t938[] = {d_9272, Value((-w_9275)), Value(w_9275), listed({listed({Value(0.0), G.SH_453, Value(a2_9276)}), listed({Value(0.05), G.SH_453, Value((a2_9276 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_9271)))), G.SH_453, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_9271)))), G.SH_453, Value(0.0)}), listed({Value(0.95), G.SH_453, Value((a2_9276 * 0.45))}), listed({Value(1.0), G.SH_453, Value(a2_9276)})})}; invoke(t937, NM(131), SITE(444), t938, uint32_t(4)); }); });
return undefined;
}
// stack 13733
Value f125(Value P15_9438, double o_9439) { Globals& G = *now_; if (missing(o_9439)) o_9439 = 0.0; 
(void)({ const Value t1481 = P15_9438; ({ const Value t1482[] = {({ const Value t1483[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx3_445, undefined, t1483, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t1481, NM(116), SITE(697), t1482, uint32_t(2)); }); });
Value R6_9440 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t1484 = R6_9440; ({ const Value t1485[] = {Value(function(w126, "", 2, {Value(o_9439), P15_9438}, 2))}; invoke(t1484, NM(21), SITE(698), t1485, uint32_t(1)); }); });
return undefined;
}
// function 23450
Value w242(const Call& c) { (void)c;   const Value items_10355 = c.fn->held_()[0];  Value t_10398 = c[0]; Value i_10399 = c[1]; 
if (!truthy(get(t_10398, NM(220), SITE(1707)))) {
return undefined;
}
Value a2_10400 = element(items_10355, (num(i_10399) - 1.0)); Value z_10401 = element(items_10355, (num(i_10399) - 2.0));
double h4_10402 = (truthy(get(a2_10400, NM(209), SITE(1713))) ? std::atan2((-1.0), 0.0) : ({ double t3385 = ({ double t3384 = ({ Value t3382 = get(a2_10400, NM(8), SITE(1708)); (num(t3382) - num(get(z_10401, NM(8), SITE(1709)))); }); std::atan2(t3384, ({ Value t3383 = get(a2_10400, NM(7), SITE(1710)); (num(t3383) - num(get(z_10401, NM(7), SITE(1711)))); })); }); (t3385 + (2.0 * std::atan(num(get(a2_10400, NM(129), SITE(1712)))))); }));
double q2_10403 = (({ double t3388 = ({ Value t3386 = get(t_10398, NM(8), SITE(1714)); (num(t3386) - num(get(a2_10400, NM(8), SITE(1715)))); }); std::atan2(t3388, ({ Value t3387 = get(t_10398, NM(7), SITE(1716)); (num(t3387) - num(get(a2_10400, NM(7), SITE(1717)))); })); }) - h4_10402);
(void)(q2_10403 = ({ double t3389 = std::sin(q2_10403); std::atan2(t3389, std::cos(q2_10403)); }));
(void)({ const double t3390 = std::tan((q2_10403 / 2.0)); set(t_10398, NM(129), Value(t3390), SITE(1718)); t3390; });
return undefined;
}
// arc 23627
Value w268(const Call& c) { (void)c;   const Value o_10558 = c.fn->held_()[0]; const double t_10552 = num(c.fn->held_()[1]); const double c2_10553 = num(c.fn->held_()[2]); const double d_10554 = num(c.fn->held_()[3]);  Value x_10570 = c[0]; Value y_10571 = c[1]; Value r4_10572 = c[2]; Value a2_10573 = c[3]; Value b_10574 = c[4]; Value cc_10575 = c[5]; 
return ({ const Value t3694 = o_10558; ({ Arr* t3695 = array(5); spread(t3695, f263(x_10570, y_10571, c2_10553, d_10554)); t3695->push(Value((num(r4_10572) / 100.0))); t3695->push(add(a2_10573, Value(t_10552))); t3695->push(add(b_10574, Value(t_10552))); t3695->push(cc_10575); const Value t3695r = invoke(t3694, NM(275), SITE(1898), t3695->a, uint32_t(t3695->n)); keep(t3695); t3695r; }); });
}
// function 23632
Value w269(const Call& c) { (void)c;     Value v_10578 = c[0]; 
return ({ const Value t3698 = ({ const Value t3696 = v_10578; ({ const Value t3697[] = {TX(1)}; invoke(t3696, NM(20), SITE(1899), t3697, uint32_t(1)); }); }); ({ const Value t3699[] = {global(NM(305), SITE(1900))}; invoke(t3698, NM(16), SITE(1901), t3699, uint32_t(1)); }); });
}
// spokes 23650
Value f272(Value st6_10590) { Globals& G = *now_; 
if (truthy(({ const Value t3707 = st6_10590; ({ const Value t3708[] = {TX(259)}; invoke(t3707, NM(201), SITE(1903), t3708, uint32_t(1)); }); }))) {
return f275(st6_10590);
}
const Value t3711 = listOf(({ const Value t3709 = st6_10590; ({ const Value t3710[] = {TX(67)}; invoke(t3709, NM(20), SITE(1904), t3710, uint32_t(1)); }); })); Value kind3_10591 = element(t3711, 0.0); Value v_10592 = tail(t3711, 1); Value a2_10593 = ({ const Value t3712 = v_10592; ({ const Value t3713[] = {global(NM(305), SITE(1905))}; invoke(t3712, NM(16), SITE(1906), t3713, uint32_t(1)); }); }); Value p_10594 = construct(global(NM(274), SITE(1907)), nullptr, uint32_t(0)); Value q2_10595 = construct(global(NM(274), SITE(1908)), nullptr, uint32_t(0));
if (equal(kind3_10591, TX(260))) {
{
const Value t3714 = listOf(a2_10593); Value n3_10608 = element(t3714, 0.0); Value w0_10609 = element(t3714, 1.0); Value w1_10610 = element(t3714, 2.0); Value t3715 = element(t3714, 3.0); if (t3715.undef()) t3715 = Value(0.0); Value twin_10611 = t3715;
{ double i_10612 = 0.0;
for (; less(Value(i_10612), n3_10608, 0); (i_10612 = (i_10612 + 1.0))) {
{
double t_10613 = (({ double t3717 = i_10612; (t3717 * G.TAU6_678); }) / num(n3_10608));
for (Walk t3718((truthy(twin_10611) ? listed({Value((-num(twin_10611))), twin_10611}) : listed({Value(0.0)}))); t3718.next();) { Value o_10614 = t3718.now();
{
(void)({ double t3719 = ((num(o_10614) * 0.4) - num(w0_10609)); f273(p_10594, t_10613, 0.2, Value(t3719), Value(0.95), Value((num(o_10614) - num(w1_10610)))); });
(void)({ Value t3720 = add(Value((num(o_10614) * 0.4)), w0_10609); f273(p_10594, t_10613, 0.2, t3720, Value(0.95), add(o_10614, w1_10610)); });
}
}
(void)f273(q2_10595, t_10613, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_10591, TX(261))) {
{
const Value t3721 = listOf(a2_10593); Value n3_10615 = element(t3721, 0.0); Value t3722 = element(t3721, 1.0); if (t3722.undef()) t3722 = Value(0.0); Value lean6_10616 = t3722;
{ double i_10617 = 0.0;
for (; less(Value(i_10617), n3_10615, 0); (i_10617 = (i_10617 + 1.0))) {
{
double t_10618 = (({ double t3724 = i_10617; (t3724 * G.TAU6_678); }) / num(n3_10615));
(void)f273(p_10594, t_10618, 0.22, Value(0.0), Value(0.95), lean6_10616);
if (((Jmod(i_10617, 2.0) == 0.0) || less(n3_10615, Value(9.0), 0))) {
(void)f273(q2_10595, t_10618, 0.2, Value(0.0), Value(0.95), lean6_10616);
}
}
} }
}
}
if (equal(kind3_10591, TX(262))) {
{
const Value t3725 = listOf(a2_10593); Value n3_10619 = element(t3725, 0.0); Value t3726 = element(t3725, 1.0); if (t3726.undef()) t3726 = Value(0.98); Value R6_10620 = t3726;
if (less(R6_10620, Value(0.98), 0)) {
{
(void)({ const Value t3727 = p_10594; ({ const Value t3728[] = {R6_10620, Value(0.0)}; invoke(t3727, NM(326), SITE(1909), t3728, uint32_t(2)); }); });
(void)({ const Value t3729 = p_10594; ({ const Value t3730[] = {Value(0.0), Value(0.0), R6_10620, Value(0.0), Value(G.TAU6_678)}; invoke(t3729, NM(275), SITE(1910), t3730, uint32_t(5)); }); });
}
}
{ double i_10621 = 0.0;
for (; less(Value(i_10621), n3_10619, 0); (i_10621 = (i_10621 + 1.0))) {
{
double t_10622 = (({ double t3732 = i_10621; (t3732 * G.TAU6_678); }) / num(n3_10619));
(void)({ double t3733 = (truthy(Jmod(i_10621, 2.0)) ? 0.13 : (-0.13)); f273(p_10594, t_10622, 0.13, Value(t3733), R6_10620, Value((truthy(Jmod(i_10621, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_10621, 4.0) == 0.0)) {
(void)f273(q2_10595, t_10622, 0.1, Value(0.0), R6_10620, Value(0.0));
}
}
} }
return ({ const Value t3734 = global(NM(50), SITE(1911)); ({ const Value t3735[] = {listed({p_10594, q2_10595}), made(SHAPE(38), {R6_10620})}; invoke(t3734, NM(55), SITE(1912), t3735, uint32_t(2)); }); });
}
}
if (equal(kind3_10591, TX(263))) {
{
const Value t3736 = listOf(a2_10593); Value n3_10623 = element(t3736, 0.0); Value r4_10624 = element(t3736, 1.0); Value h4_10625 = element(t3736, 2.0); Value ring7_10626 = element(t3736, 3.0);
if (truthy(ring7_10626)) {
{
(void)({ const Value t3737 = p_10594; ({ const Value t3738[] = {ring7_10626, Value(0.0)}; invoke(t3737, NM(326), SITE(1913), t3738, uint32_t(2)); }); });
(void)({ const Value t3739 = p_10594; ({ const Value t3740[] = {Value(0.0), Value(0.0), ring7_10626, Value(0.0), Value(G.TAU6_678)}; invoke(t3739, NM(275), SITE(1914), t3740, uint32_t(5)); }); });
}
}
{ double i_10627 = 0.0;
for (; less(Value(i_10627), n3_10623, 0); (i_10627 = (i_10627 + 1.0))) {
{
double t_10628 = (({ double t3742 = i_10627; (t3742 * G.TAU6_678); }) / num(n3_10623));
(void)({ const Value t3743 = p_10594; ({ const Value t3744[] = {add(Value((num(r4_10624) * std::cos(t_10628))), h4_10625), Value((num(r4_10624) * std::sin(t_10628)))}; invoke(t3743, NM(326), SITE(1915), t3744, uint32_t(2)); }); });
(void)({ const Value t3745 = p_10594; ({ const Value t3746[] = {Value((num(r4_10624) * std::cos(t_10628))), Value((num(r4_10624) * std::sin(t_10628))), h4_10625, Value(0.0), Value(G.TAU6_678)}; invoke(t3745, NM(275), SITE(1916), t3746, uint32_t(5)); }); });
if ((Jmod(i_10627, 2.0) == 0.0)) {
(void)({ double t3747 = (num(r4_10624) - num(h4_10625)); f273(q2_10595, t_10628, t3747, Value(0.0), add(r4_10624, h4_10625), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_10591, TX(264))) {
{
(void)f250(p_10594, q2_10595, ({ const Value t3748 = st6_10590; ({ const Value t3749[] = {Value(4.0)}; invoke(t3748, NM(74), SITE(1917), t3749, uint32_t(1)); }); }), undefined);
Value plate6_10629 = construct(global(NM(274), SITE(1918)), nullptr, uint32_t(0)); Value hole5_10630 = construct(global(NM(274), SITE(1919)), nullptr, uint32_t(0));
(void)({ const Value t3750 = plate6_10629; ({ const Value t3751[] = {Value(1.0), Value(0.0)}; invoke(t3750, NM(326), SITE(1920), t3751, uint32_t(2)); }); });
(void)({ const Value t3752 = plate6_10629; ({ const Value t3753[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3752, NM(275), SITE(1921), t3753, uint32_t(5)); }); });
(void)({ const Value t3754 = plate6_10629; invoke(t3754, NM(277), SITE(1922), nullptr, uint32_t(0)); });
(void)f250(plate6_10629, hole5_10630, element(({ const Value t3757 = ({ const Value t3755 = st6_10590; ({ const Value t3756[] = {Value(4.0)}; invoke(t3755, NM(74), SITE(1923), t3756, uint32_t(1)); }); }); ({ const Value t3758[] = {TX(254)}; invoke(t3757, NM(20), SITE(1924), t3758, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_10594, q2_10595, Value(1.0), plate6_10629});
}
}
if (equal(kind3_10591, TX(265))) {
return f259(({ const Value t3759 = st6_10590; ({ const Value t3760[] = {Value(5.0)}; invoke(t3759, NM(74), SITE(1925), t3760, uint32_t(1)); }); }));
}
if (equal(kind3_10591, TX(266))) {
{
const Value t3761 = listOf(a2_10593); Value n3_10631 = element(t3761, 0.0); Value lean6_10632 = element(t3761, 1.0); Value wide4_10633 = element(t3761, 2.0); Value X_10634 = construct(global(NM(274), SITE(1926)), nullptr, uint32_t(0));
{ double i_10635 = 0.0;
for (; less(Value(i_10635), n3_10631, 0); (i_10635 = (i_10635 + 1.0))) {
for (Walk t3763(listed({Value((-num(lean6_10632))), lean6_10632})); t3763.next();) { Value g_10636 = t3763.now();
{
double t_10637 = (({ double t3764 = i_10635; (t3764 * G.TAU6_678); }) / num(n3_10631));
(void)({ const Value t3765 = X_10634; ({ const Value t3766[] = {Value((0.26 * std::cos(t_10637))), Value((0.26 * std::sin(t_10637)))}; invoke(t3765, NM(326), SITE(1927), t3766, uint32_t(2)); }); });
(void)({ const Value t3767 = X_10634; ({ const Value t3768[] = {Value((0.9 * std::cos(num(add(Value(t_10637), g_10636))))), Value((0.9 * std::sin(num(add(Value(t_10637), g_10636)))))}; invoke(t3767, NM(276), SITE(1928), t3768, uint32_t(2)); }); });
if ((Jmod(i_10635, 2.0) == 0.0)) {
{
(void)({ const Value t3769 = q2_10595; ({ const Value t3770[] = {Value((0.2 * std::cos(t_10637))), Value((0.2 * std::sin(t_10637)))}; invoke(t3769, NM(326), SITE(1929), t3770, uint32_t(2)); }); });
(void)({ const Value t3771 = q2_10595; ({ const Value t3772[] = {Value((0.92 * std::cos(num(add(Value(t_10637), g_10636))))), Value((0.92 * std::sin(num(add(Value(t_10637), g_10636)))))}; invoke(t3771, NM(276), SITE(1930), t3772, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_10634, q2_10595, Value(1.0), null, wide4_10633});
}
}
if (equal(kind3_10591, TX(267))) {
{
(void)({ const Value t3773 = p_10594; ({ const Value t3774[] = {Value(0.55), Value(0.0)}; invoke(t3773, NM(326), SITE(1931), t3774, uint32_t(2)); }); });
(void)({ const Value t3775 = p_10594; ({ const Value t3776[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU6_678)}; invoke(t3775, NM(275), SITE(1932), t3776, uint32_t(5)); }); });
(void)f273(p_10594, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(p_10594, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f273(q2_10595, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_10591, TX(268))) {
{
{ double i_10638 = 0.0;
for (; (i_10638 < 3.0); (i_10638 = (i_10638 + 1.0))) {
(void)f273(p_10594, (({ double t3778 = i_10638; (t3778 * G.TAU6_678); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f273(q2_10595, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t3779 = p_10594; ({ const Value t3780[] = {Value(0.17), Value(0.0)}; invoke(t3779, NM(326), SITE(1933), t3780, uint32_t(2)); }); });
(void)({ const Value t3781 = p_10594; ({ const Value t3782[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU6_678)}; invoke(t3781, NM(275), SITE(1934), t3782, uint32_t(5)); }); });
return listed({p_10594, q2_10595, Value((equal(kind3_10591, TX(263)) ? (truthy(element(a2_10593, 3.0)) ? 2.0 : (less(element(a2_10593, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// outline 35838
Value f365(Value form2_11208, Value w_11209, Value h4_11210, Value turn8_11211) { Globals& G = *now_; 
Value f3_11212 = element(G.FORM_951, form2_11208); Value q2_11213 = Value(array()); double cs2_11214 = std::cos(num(turn8_11211)); double sn_11215 = std::sin(num(turn8_11211));
{ double i_11216 = 0.0;
for (; (i_11216 < 56.0); (i_11216 = (i_11216 + 1.0))) {
{
double a2_11217 = (((i_11216 / 56.0) * 2.0) * M_PI); double x_11218 = std::cos(a2_11217); double y_11219 = std::sin(a2_11217); Value n3_11220 = element(f3_11212, ((y_11219 >= 0.0) ? ((x_11218 >= 0.0) ? 0.0 : 1.0) : ((x_11218 < 0.0) ? 2.0 : 3.0))); double r4_11221 = Jpow((Jpow(std::fabs(x_11218), num(n3_11220)) + Jpow(std::fabs(y_11219), num(n3_11220))), ((-1.0) / num(n3_11220))); double X_11222 = (((x_11218 * r4_11221) * num(w_11209)) / 2.0); double Y_11223 = ((({ double t5754 = ((y_11219 * r4_11221) * ({ double t5753 = (1.0 - num(element(f3_11212, 4.0))); (t5753 + ((num(element(f3_11212, 4.0)) * x_11218) * r4_11221)); })); (t5754 + ((num(element(f3_11212, 5.0)) * x_11218) * r4_11221)); }) * num(h4_11210)) / 2.0);
(void)({ const Value t5755 = q2_11213; ({ const Value t5756[] = {listed({Value(((X_11222 * cs2_11214) - (Y_11223 * sn_11215))), Value(((X_11222 * sn_11215) + (Y_11223 * cs2_11214)))})}; invoke(t5755, NM(2), SITE(3467), t5756, uint32_t(1)); }); });
}
} }
return q2_11213;
}
// dressed 37979
Value f400(Value land2_11428, Value n3_11429, Value q2_11430) { Globals& G = *now_; if (missing(q2_11430)) q2_11430 = Value(object()); 
Value P15_11431 = ({ const Value t6081 = get(land2_11428, NM(200), SITE(3733)); truthy(t6081) ? t6081 : Value(object()); }); Value h4_11432 = Value(function(w401, "h4", 1, {n3_11429, land2_11428}, 2)); bool hot3_11434 = less(({ const Value t6082 = get(q2_11430, NM(490), SITE(3734)); !t6082.none() ? t6082 : Value(15.0); }), Value(21.0), 1); bool cold3_11435 = less(({ const Value t6083 = get(q2_11430, NM(490), SITE(3735)); !t6083.none() ? t6083 : Value(15.0); }), Value(8.0), 0); bool she_11436 = (Jmod(num(n3_11429), 2.0) == 1.0); bool kid3_11437 = (Jmod(num(n3_11429), 8.0) == 7.0); bool old3_11438 = (Jmod(num(n3_11429), 8.0) == 4.0);
Value o_11439 = made(SHAPE(62), {f402((kid3_11437 ? G.BRIGHT_1052 : ({ const Value t6084 = get(P15_11431, NM(459), SITE(3736)); truthy(t6084) ? t6084 : G.TOP_1048; })), 1.0, h4_11432, n3_11429, land2_11428), f402(({ const Value t6085 = get(P15_11431, NM(258), SITE(3737)); truthy(t6085) ? t6085 : G.LEGS_1049; }), 2.0, h4_11432, n3_11429, land2_11428), (old3_11438 ? TX(502) : f402(({ const Value t6086 = get(P15_11431, NM(283), SITE(3738)); truthy(t6086) ? t6086 : G.HAIR_1050; }), 3.0, h4_11432, n3_11429, land2_11428)), f402(({ const Value t6087 = get(P15_11431, NM(284), SITE(3739)); truthy(t6087) ? t6087 : G.SKIN_1051; }), 4.0, h4_11432, n3_11429, land2_11428), f402(listed({TX(503), TX(504), TX(505)}), 5.0, h4_11432, n3_11429, land2_11428), Value((kid3_11437 ? 0.66 : ((she_11436 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f401(Value(6.0), n3_11429, land2_11428))))))), Value(she_11436)});
if (she_11436) {
{
(void)({ const double t6088 = 1.0; put(o_11439, (less(f401(Value(7.0), n3_11429, land2_11428), Value(0.4), 0) ? TX(506) : (less(f401(Value(7.0), n3_11429, land2_11428), Value(0.7), 0) ? TX(507) : TX(508))), Value(t6088)); t6088; });
if ((({ Value t6089 = f401(Value(8.0), n3_11429, land2_11428); less(t6089, Value((equal(get(land2_11428, NM(80), SITE(3740)), TX(493)) ? 0.75 : 0.4)), 0); }) && !kid3_11437)) {
{
(void)({ const double t6090 = (0.6 + (0.35 * num(f401(Value(9.0), n3_11429, land2_11428)))); set(o_11439, NM(151), Value(t6090), SITE(3741)); t6090; });
(void)({ const Value t6091 = ((equal(get(land2_11428, NM(80), SITE(3743)), TX(493)) || hot3_11434) ? f402(G.BRIGHT_1052, 10.0, h4_11432, n3_11429, land2_11428) : get(o_11439, NM(258), SITE(3742))); set(o_11439, NM(258), t6091, SITE(3744)); t6091; });
}
}
}
} else {
if ((less(f401(Value(7.0), n3_11429, land2_11428), Value(0.2), 0) && !kid3_11437)) {
(void)({ const double t6092 = 1.0; set(o_11439, NM(506), Value(t6092), SITE(3745)); t6092; });
}
}
if ((hot3_11434 && !old3_11438)) {
{
(void)({ const double t6093 = 1.0; set(o_11439, NM(466), Value(t6093), SITE(3746)); t6093; });
if ((!truthy(get(o_11439, NM(151), SITE(3747))) && less(f401(Value(11.0), n3_11429, land2_11428), Value(0.45), 0))) {
(void)({ const double t6094 = 1.0; set(o_11439, NM(462), Value(t6094), SITE(3748)); t6094; });
}
}
}
if (cold3_11435) {
{
(void)({ const double t6095 = 0.25; set(o_11439, NM(507), Value(t6095), SITE(3749)); t6095; });
if (less(f401(Value(12.0), n3_11429, land2_11428), Value(0.6), 0)) {
{
(void)({ const double t6096 = 3.0; set(o_11439, NM(297), Value(t6096), SITE(3750)); t6096; });
(void)({ const Value t6097 = f402(G.BRIGHT_1052, 13.0, h4_11432, n3_11429, land2_11428); set(o_11439, NM(469), t6097, SITE(3751)); t6097; });
}
}
}
} else {
if (less(f401(Value(12.0), n3_11429, land2_11428), Value(0.22), 0)) {
{
(void)({ const double t6098 = ((equal(get(land2_11428, NM(80), SITE(3752)), TX(509)) && less(f401(Value(14.0), n3_11429, land2_11428), Value(0.5), 0)) ? 6.0 : (less(f401(Value(14.0), n3_11429, land2_11428), Value(0.6), 0) ? 1.0 : 2.0)); set(o_11439, NM(297), Value(t6098), SITE(3753)); t6098; });
(void)({ const Value t6099 = (equal(get(o_11439, NM(297), SITE(3754)), Value(6.0)) ? TX(510) : f402(G.BRIGHT_1052, 13.0, h4_11432, n3_11429, land2_11428)); set(o_11439, NM(469), t6099, SITE(3755)); t6099; });
}
}
}
if (truthy(get(q2_11430, NM(504), SITE(3756)))) {
(void)({ Value t6100 = get(q2_11430, NM(504), SITE(3757)); Value t6101 = made(SHAPE(63), {Value(she_11436), Value(kid3_11437), Value(old3_11438), Value(hot3_11434), Value(cold3_11435)}); f377(o_11439, t6100, h4_11432, t6101, G.BRIGHT_1052); });
}
if ((less(f401(Value(15.0), n3_11429, land2_11428), Value(0.3), 0) && !kid3_11437)) {
{
(void)({ const double t6102 = 1.0; set(o_11439, NM(508), Value(t6102), SITE(3758)); t6102; });
(void)({ const Value t6103 = f402(G.TOP_1048, 16.0, h4_11432, n3_11429, land2_11428); set(o_11439, NM(509), t6103, SITE(3759)); t6103; });
}
}
if (less(f401(Value(17.0), n3_11429, land2_11428), Value(0.22), 0)) {
{
(void)({ const Value t6104 = f402(G.TOP_1048, 18.0, h4_11432, n3_11429, land2_11428); set(o_11439, NM(510), t6104, SITE(3760)); t6104; });
(void)({ const Value t6105 = TX(511); set(o_11439, NM(84), t6105, SITE(3761)); t6105; });
}
}
if ((less(({ const Value t6106 = get(q2_11430, NM(489), SITE(3762)); truthy(t6106) ? t6106 : Value(0.0); }), Value(0.25), 1) && less(f401(Value(19.0), n3_11429, land2_11428), Value(0.62), 0))) {
{
(void)({ const double t6107 = 1.0; set(o_11439, NM(511), Value(t6107), SITE(3763)); t6107; });
(void)({ const Value t6108 = TX(512); set(o_11439, NM(84), t6108, SITE(3764)); t6108; });
(void)({ const Value t6109 = f402(listed({TX(513), TX(514), TX(515), TX(516), TX(517)}), 20.0, h4_11432, n3_11429, land2_11428); set(o_11439, NM(512), t6109, SITE(3765)); t6109; });
}
}
return o_11439;
}
// fillRect 39545
Value w472(const Call& c) { (void)c; Value self = c.self;  const Value own9_11770 = c.fn->held_()[0]; Box* M7_11771 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_11766 = c.fn->held_()[2]; const Value Y_11767 = c.fn->held_()[3]; const Value out10_11769 = c.fn->held_()[4]; Box* n3_11775 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_11878 = c[0]; Value y_11879 = c[1]; Value w_11880 = c[2]; Value h4_11881 = c[3]; 
(void)({ const Value t6695 = get(own9_11770, NM(46), SITE(4188)); ({ const Value t6696[] = {self, x_11878, y_11879, w_11880, h4_11881}; invoke(t6695, NM(516), SITE(4189), t6696, uint32_t(5)); }); });
(void)f458(listed({f453(self, x_11878, y_11879, M7_11771), f453(self, add(x_11878, w_11880), y_11879, M7_11771), ({ Value t6697 = add(x_11878, w_11880); f453(self, t6697, add(y_11879, h4_11881), M7_11771); }), f453(self, x_11878, add(y_11879, h4_11881), M7_11771)}), self, X_11766, Y_11767, out10_11769, n3_11775);
return undefined;
}
// f0 40896
Value f540(double X_12534, Value PY_12525, Value land2_12523) { 
return ({ const Value t7913[] = {({ const Value t7914 = land2_12523; ({ const Value t7915[] = {Value(X_12534), Value(112.0)}; invoke(t7914, NM(81), SITE(4964), t7915, uint32_t(2)); }); }), Value(112.0)}; call(PY_12525, undefined, t7913, uint32_t(2)); });
}
// function 40914
Value w544(const Call& c) { (void)c;     Value p_12550 = c[0]; 
return element(p_12550, 4.0);
}
// H7 44415
Value f605(Value X_13032, Value world_13018) { 
return ({ const Value t9092 = world_13018; ({ const Value t9093[] = {X_13032}; invoke(t9092, NM(42), SITE(5708), t9093, uint32_t(1)); }); });
}
// vary 48634
Value f677(Value x2_13611, Box* seed2_13456, Value id_13524) { Globals& G = *now_; 
return ({ const Value t10436[] = {Value(0.35), Value(1.55), ({ const Value t10437[] = {({ const Value t10438[] = {seed2_13456->v, add(Value(51.0), id_13524), Value((num(x2_13611) / 6500.0))}; call(G.noise_269, undefined, t10438, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_267, undefined, t10437, uint32_t(3)); })}; call(G.mix3_265, undefined, t10436, uint32_t(3)); });
}
// function 48851
Value w708(const Call& c) { (void)c;   const Value what_13758 = c.fn->held_()[0]; const Value x2_13759 = c.fn->held_()[1];  Value q2_13760 = c[0]; 
return Value((equal(element(q2_13760, 0.0), what_13758) && (std::fabs((num(element(q2_13760, 1.0)) - num(x2_13759))) < 8000.0)));
}
// has10 48535
Value f740(Value c2_13876, Value k_13877, Box* REG_13459) { 
return element(element(REG_13459->v, get(c2_13876, NM(199), SITE(6682))), k_13877);
}
// prev 48573
Value f754(Value c2_13916, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456) { 
return (truthy(get(c2_13916, NM(495), SITE(6723))) ? ({ Value t10768 = f746(get(c2_13916, NM(632), SITE(6719)), journeys9_13466, JOURNEYS_13460, seed2_13456); element(t10768, (num(get(c2_13916, NM(495), SITE(6720))) - 1.0)); }) : ({ const Value t10769 = f746(Value((num(get(c2_13916, NM(632), SITE(6721))) - 1.0)), journeys9_13466, JOURNEYS_13460, seed2_13456); ({ const Value t10770[] = {Value((-1.0))}; invoke(t10769, NM(81), SITE(6722), t10770, uint32_t(1)); }); }));
}
// could 48596
Value f771(Value j_13953, Value key7_13954, Box* REG_13459, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456) { 
return ({ const Value t10828 = f746(j_13953, journeys9_13466, JOURNEYS_13460, seed2_13456); ({ const Value t10829[] = {Value(function(w772, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13459), 0), key7_13954}, 2))}; invoke(t10828, NM(70), SITE(6761), t10829, uint32_t(1)); }); });
}
// of4 49093
Value f798(Value s2_14045, Value f3_14046, Box* blend4_13501, Box* REG_13459, Box* find2_13497, Box* EDGE8_13500, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { Globals& G = *now_; 
const Value t10960 = listOf(f786(s2_14045, find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); Value a2_14047 = element(t10960, 0.0); Value b_14048 = element(t10960, 1.0); Value t_14049 = element(t10960, 2.0);
return (truthy(t_14049) ? ({ const Value t10961[] = {({ const Value t10962[] = {element(REG_13459->v, a2_14047), a2_14047}; call(f3_14046, undefined, t10962, uint32_t(2)); }), ({ const Value t10963[] = {element(REG_13459->v, b_14048), b_14048}; call(f3_14046, undefined, t10963, uint32_t(2)); }), t_14049}; call(G.mix3_265, undefined, t10961, uint32_t(3)); }) : ({ const Value t10964[] = {element(REG_13459->v, a2_14047), a2_14047}; call(f3_14046, undefined, t10964, uint32_t(2)); }));
}
Value w798(const Call& c) { (void)c; Box* blend4_13501 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE8_13500 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f798(c[0], c[1], blend4_13501, REG_13459, find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); }
// function 51189
Value w890(const Call& c) { (void)c;   const Value q2_14773 = c.fn->held_()[0];  Value c3_14775 = c[0]; 
return Value((std::fabs(({ Value t12438 = get(c3_14775, NM(477), SITE(8067)); (num(t12438) - num(get(q2_14773, NM(477), SITE(8068)))); })) < 3.0));
}
// often 54148
Value f900(Value k_14837, Value id_14838, Value now4_14839, Value road7_14840) { Globals& G = *now_; 
if (equal(id_14838, TX(191))) {
return Value(1.0);
}
Value kind3_14841 = ({ const Value t12569[] = {k_14837}; call(G.kinOf_1733, undefined, t12569, uint32_t(1)); }); Value what_14842 = ((equal(kind3_14841, TX(259)) && (equal(id_14838, TX(493)) || equal(id_14838, TX(509)))) ? TX(763) : kind3_14841); Value h4_14843 = ({ const Value t12570 = get(now4_14839, NM(488), SITE(8196)); !t12570.none() ? t12570 : Value(12.0); }); Value d_14844 = ({ const Value t12571 = get(now4_14839, NM(853), SITE(8197)); !t12571.none() ? t12571 : Value(2.0); }); bool free4_14845 = less(d_14844, Value(4.0), 1); Value wet7_14846 = ({ const Value t12572 = get(now4_14839, NM(754), SITE(8198)); truthy(t12572) ? t12572 : Value(0.0); }); Value snow2_14847 = ({ const Value t12573 = get(now4_14839, NM(561), SITE(8199)); truthy(t12573) ? t12573 : Value(0.0); }); Value dark5_14848 = ({ const Value t12574 = get(now4_14839, NM(65), SITE(8200)); truthy(t12574) ? t12574 : Value(0.0); }); Value T6_14849 = ({ const Value t12575 = get(now4_14839, NM(490), SITE(8201)); !t12575.none() ? t12575 : Value(18.0); });
if (equal(what_14842, TX(179))) {
return ({ const Value t12576[] = {id_14838, now4_14839}; call(G.fieldwork_1749, undefined, t12576, uint32_t(2)); });
}
if (equal(what_14842, TX(764))) {
return Value((0.35 + (0.65 * num(({ const Value t12577[] = {({ double t12579 = (num(snow2_14847) * 3.0); add(Value(t12579), ({ const Value t12578 = get(now4_14839, NM(613), SITE(8202)); truthy(t12578) ? t12578 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12577, uint32_t(1)); })))));
}
if (equal(what_14842, TX(765))) {
{
Value H7_14854 = element(G.HOLIDAY_1745, id_14838);
return Value((truthy(({ const bool t12583 = free4_14845; t12583 ? Value(t12583) : ({ const Value t12582 = H7_14854; !truthy(t12582) ? t12582 : ({ const Value t12580[] = {({ const Value t12581 = get(now4_14839, NM(614), SITE(8203)); !t12581.none() ? t12581 : Value(100.0); }), H7_14854}; call(G.within2_1748, undefined, t12580, uint32_t(2)); }); }); })) ? 0.0 : (((less(h4_14843, Value(6.4), 1) && less(h4_14843, Value(8.7), 0)) || (less(h4_14843, Value(13.8), 1) && less(h4_14843, Value(16.6), 0))) ? 1.6 : 0.0)));
}
}
double q2_14850 = ({ Value t12585 = ({ const Value t12584[] = {((free4_14845 && !(equal(id_14838, TX(509)) && equal(d_14844, Value(5.0)))) ? G.FREE_1735 : G.CARS2_1734), h4_14843}; call(G.at5_1739, undefined, t12584, uint32_t(2)); }); Jpow(num(t12585), G.KEEP_1740); });
Value R6_14851 = element(G.REST2_1743, id_14838); Value rest5_14852 = (truthy(({ const Value t12586 = R6_14851; !truthy(t12586) ? t12586 : Value(free4_14845); })) ? element(R6_14851, (num(d_14844) - 5.0)) : Value(1.0));
if (equal(what_14842, TX(766))) {
(void)(q2_14850 = (({ Value t12588 = ({ const Value t12587[] = {G.HAUL_1736, h4_14843}; call(G.at5_1739, undefined, t12587, uint32_t(2)); }); Jpow(num(t12588), (equal(road7_14840, TX(621)) ? G.HAULS_1741 : G.BACKROAD_1742)); }) * num(rest5_14852)));
} else {
if (equal(what_14842, TX(767))) {
(void)(q2_14850 = (((less(h4_14843, Value(19.0), 1) || less(h4_14843, Value(6.0), 0)) ? 1.8 : 0.6) * num(rest5_14852)));
} else {
if (equal(what_14842, TX(768))) {
(void)(q2_14850 = (Jpow(num(({ const Value t12589[] = {G.SHOP_1737, h4_14843}; call(G.at5_1739, undefined, t12589, uint32_t(2)); })), 0.7) * std::sqrt(num(rest5_14852))));
} else {
if (equal(what_14842, TX(769))) {
(void)(q2_14850 = Jpow(num(({ const Value t12590[] = {G.PLAY_1738, h4_14843}; call(G.at5_1739, undefined, t12590, uint32_t(2)); })), 0.5));
} else {
if (equal(what_14842, TX(770))) {
(void)(q2_14850 = Jmax(q2_14850, 0.55));
} else {
if ((equal(what_14842, TX(771)) || equal(what_14842, TX(259)))) {
{
(void)(q2_14850 = (Jpow(num(({ const Value t12591[] = {G.PLAY_1738, h4_14843}; call(G.at5_1739, undefined, t12591, uint32_t(2)); })), 0.7) * (free4_14845 ? 1.5 : 1.0)));
if ((equal(k_14837, TX(265)) || equal(what_14842, TX(259)))) {
(void)(q2_14850 = ({ double t12599 = q2_14850; (t12599 * ({ double t12598 = ({ Value t12594 = ({ const Value t12592[] = {Value(((num(T6_14849) - 2.0) / 12.0)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t12592, uint32_t(3)); }); (num(t12594) * (1.0 - (0.75 * num(({ const Value t12593[] = {Value((num(wet7_14846) * 2.5))}; call(G.clamp4_264, undefined, t12593, uint32_t(1)); }))))); }); (t12598 * (1.0 - (0.95 * num(({ const Value t12595[] = {({ double t12597 = (num(snow2_14847) * 3.0); add(Value(t12597), ({ const Value t12596 = get(now4_14839, NM(613), SITE(8204)); truthy(t12596) ? t12596 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12595, uint32_t(1)); }))))); })); }));
}
}
} else {
if (equal(what_14842, TX(763))) {
(void)(q2_14850 = ({ double t12605 = q2_14850; (t12605 * ({ Value t12604 = ({ const Value t12600[] = {Value(1.0), element(({ const Value t12601 = element(G.HARDY_1746, id_14838); truthy(t12601) ? t12601 : listed({Value(0.35)}); }), 0.0), ({ const Value t12602[] = {Value((num(wet7_14846) * 2.5))}; call(G.clamp4_264, undefined, t12602, uint32_t(1)); })}; call(G.mix3_265, undefined, t12600, uint32_t(3)); }); (num(t12604) * num(({ const Value t12603[] = {Value((num(add(T6_14849, Value(2.0))) / 12.0)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t12603, uint32_t(3)); }))); })); }));
} else {
if (equal(what_14842, TX(772))) {
(void)(q2_14850 = ({ double t12618 = ({ double t12614 = ({ double t12612 = ({ double t12608 = Jpow(num(({ const Value t12606[] = {G.PLAY_1738, h4_14843}; call(G.at5_1739, undefined, t12606, uint32_t(2)); })), 0.6); (t12608 * num(({ const Value t12607[] = {Value(1.0), Value(((equal(id_14838, TX(509)) || equal(id_14838, TX(493))) ? 0.3 : 0.05)), dark5_14848}; call(G.mix3_265, undefined, t12607, uint32_t(3)); }))); }); (t12612 * num(({ const Value t12609[] = {Value(1.0), element(({ const Value t12610 = element(G.HARDY_1746, id_14838); truthy(t12610) ? t12610 : listed({Value(0.0), Value(0.2)}); }), 1.0), ({ const Value t12611[] = {Value((num(wet7_14846) * 2.5))}; call(G.clamp4_264, undefined, t12611, uint32_t(1)); })}; call(G.mix3_265, undefined, t12609, uint32_t(3)); }))); }); (t12614 * num(({ const Value t12613[] = {Value((num(add(T6_14849, Value(1.0))) / 11.0)), Value(0.06), Value(1.0)}; call(G.clamp4_264, undefined, t12613, uint32_t(3)); }))); }); (t12618 * (1.0 - (0.95 * num(({ const Value t12615[] = {({ double t12617 = (num(snow2_14847) * 3.0); add(Value(t12617), ({ const Value t12616 = get(now4_14839, NM(613), SITE(8205)); truthy(t12616) ? t12616 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12615, uint32_t(1)); }))))); }));
}
}
}
}
}
}
}
}
Value Y_14853 = element(G.YEAR2_1744, id_14838);
if (truthy(Y_14853)) {
(void)(q2_14850 = ({ double t12622 = q2_14850; (t12622 * (1.0 - ({ Value t12621 = element(Y_14853, 1.0); (num(t12621) * (0.5 - (0.5 * std::cos((((({ Value t12620 = ({ const Value t12619 = get(now4_14839, NM(614), SITE(8206)); !t12619.none() ? t12619 : element(Y_14853, 0.0); }); (num(t12620) - num(element(Y_14853, 0.0))); }) / 365.0) * 2.0) * M_PI))))); }))); }));
}
return Value(({ double t12624 = ({ double t12623 = q2_14850; (t12623 * (1.0 - (0.12 * num(wet7_14846)))); }); (t12624 * (1.0 - (0.38 * num(snow2_14847)))); }));
}
// function 55953
Value w924(const Call& c) { Globals& G = *now_; (void)c;   const double f3_15133 = num(c.fn->held_()[0]); const double n3_15132 = num(c.fn->held_()[1]); const double h4_15134 = num(c.fn->held_()[2]); const double q3_15129 = num(c.fn->held_()[3]); const Value b_15121 = c.fn->held_()[4]; const Value z1_15123 = c.fn->held_()[5]; const Value a2_15120 = c.fn->held_()[6]; const Value z0_15122 = c.fn->held_()[7]; const Value Zn_15131 = c.fn->held_()[8];  Value i_15137 = c[0]; Value j_15138 = c[1]; 
double Z7_15139 = (1.0 / (f3_15133 + (((n3_15132 - f3_15133) * num(add(j_15138, Value(0.5)))) / h4_15134))); double d_15140 = ((({ double t13136 = ((({ Value t13135 = add(i_15137, Value(0.5)); (num(t13135) / G.NX2_1785); }) * 2.0) - 1.0); (t13136 * G.APART3_1782); }) * Z7_15139) * n3_15132);
return Value(({ double t13141 = ({ Value t13139 = ({ const Value t13137[] = {Value(d_15140)}; call(G.wave_1790, undefined, t13137, uint32_t(1)); }); (num(t13139) * f921(d_15140, ({ const Value t13138[] = {Value((Z7_15139 - q3_15129)), b_15121, z1_15123}; call(G.back_1800, undefined, t13138, uint32_t(3)); }), 0.0, a2_15120, b_15121)); }); (t13141 * num((equal(z0_15122, null) ? ({ const Value t13140[] = {Value((Z7_15139 / num(Zn_15131))), Value(1.0), Value(1.35)}; call(G.ease_267, undefined, t13140, uint32_t(3)); }) : Value(1.0)))); }));
}
// pistol 57496
Value w1003(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ Value t14042 = listed({listed({x_15361, Value((num(y_15362) - 0.05))}), listed({add(x_15361, Value(0.01)), add(y_15362, Value(0.02))}), listed({add(x_15361, Value(0.17)), add(y_15362, Value(0.03))})}); f964(t14042, 0.045, ({ const Value t14041[] = {TX(834)}; call(tint4_15353, undefined, t14041, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// function 60526
Value w1146(const Call& c) { (void)c;     Value l_16279 = c[0]; 
return element(l_16279, 1.0);
}
// ro 60863
Value f1163(Value p_16423) { 
return add(get(p_16423, NM(1072), SITE(11410)), Value(1.15));
}
Value w1163(const Call& c) { (void)c;  return Value(f1163(c[0])); }
// l 62523
Value f1221(Value d_16808, Value n3_16798, Value F6_16795, Value S44_16788, Value y12_16797, Value M7_16799, Value ym_16800, Value N8_16794, Value y02_16796) { 
return (truthy(n3_16798) ? ({ const Value t18995 = listed({listed({F6_16795, get(S44_16788, NM(60), SITE(12027)), y12_16797}), listed({M7_16799, get(S44_16788, NM(60), SITE(12028)), ym_16800}), listed({N8_16794, add(get(S44_16788, NM(60), SITE(12029)), n3_16798), y02_16796}), listed({N8_16794, Value((num(get(S44_16788, NM(129), SITE(12030))) - num(n3_16798))), y02_16796}), listed({M7_16799, get(S44_16788, NM(129), SITE(12031)), ym_16800}), listed({F6_16795, get(S44_16788, NM(129), SITE(12032)), y12_16797})}); ({ const Value t18996[] = {Value(function(w1222, "", 1, {d_16808}, 2))}; invoke(t18995, NM(16), SITE(12033), t18996, uint32_t(1)); }); }) : ({ const Value t18997 = listed({listed({F6_16795, get(S44_16788, NM(60), SITE(12034)), y12_16797}), listed({N8_16794, get(S44_16788, NM(60), SITE(12035)), y02_16796}), listed({N8_16794, get(S44_16788, NM(129), SITE(12036)), y02_16796}), listed({F6_16795, get(S44_16788, NM(129), SITE(12037)), y12_16797})}); ({ const Value t18998[] = {Value(function(w1223, "", 1, {d_16808}, 2))}; invoke(t18997, NM(16), SITE(12038), t18998, uint32_t(1)); }); }));
}
// function 62584
Value w1231(const Call& c) { (void)c;   const Value c2_16791 = c.fn->held_()[0];  const Value t19051 = listOf(c[0]); Value x_16850 = element(t19051, 0.0); Value y_16851 = element(t19051, 1.0); Value e_16852 = c[1]; 
return ({ const Value t19052 = c2_16791; const Value t19053 = element(t19052, (truthy(e_16852) ? TX(257) : TX(258))); ({ const Value t19054[] = {x_16850, y_16851}; call(t19053, t19052, t19054, uint32_t(2)); }); });
}
// far8 62651
Value f1240(Value X_16922, Value i_16898) { Globals& G = *now_; 
double d_16923 = std::fabs((num(X_16922) - num(get(i_16898, NM(103), SITE(12150)))));
return ({ const Value t19163[] = {Value(25.3), ({ const Value t19164[] = {Value(d_16923)}; call(G.fork_2017, undefined, t19164, uint32_t(1)); }), ({ const Value t19165[] = {Value(d_16923), Value(54.0), Value(74.0)}; call(G.ease_267, undefined, t19165, uint32_t(3)); })}; call(G.mix3_265, undefined, t19163, uint32_t(3)); });
}
Value w1240(const Call& c) { (void)c; const Value i_16898 = c.fn->held_()[0]; return Value(f1240(c[0], i_16898)); }
// function 63548
Value w1304(const Call& c) { (void)c;   const Value look7_17213 = c.fn->held_()[0]; const Value P15_17214 = c.fn->held_()[1]; const Value x_17243 = c.fn->held_()[2]; const Value r4_17215 = c.fn->held_()[3]; const Value q2_17244 = c.fn->held_()[4]; const Value i_17202 = c.fn->held_()[5];  Value K3_17247 = c[0]; Value B14_17248 = c[1]; 
return f1330(B14_17248, look7_17213, P15_17214, x_17243, f1293(add(Value(20.0), q2_17244), i_17202));
}
// function 64060
Value w1344(const Call& c) { (void)c;   const Value S44_17444 = c.fn->held_()[0];  Value a2_17450 = c[0]; Value i_17451 = c[1]; 
return ({ const Value t20529 = a2_17450; ({ const Value t20530[] = {Value(({ Value t20531 = add(get(S44_17444, NM(7), SITE(12935)), Value(2.4)); (num(t20531) - (num(i_17451) * 1.5)); })), get(a2_17450, NM(493), SITE(12936)), made(SHAPE(271), {Value(0.95)})}; invoke(t20529, NM(1131), SITE(12937), t20530, uint32_t(3)); }); });
}
// function 64265
static Sleeper g1380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17525 = c[0]; 
Value l_17526 = ({ const Value t20956[] = {S44_17525, Value(function(w1381, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2145, undefined, t20956, uint32_t(3)); });
(void)(co_await Each{({ const Value t20957 = S44_17525; ({ Arr* t20958 = array(1); spread(t20958, ({ const Value t20959 = l_17526; ({ const Value t20960[] = {Value(function(w1382, "", 2, {S44_17525}, 2))}; invoke(t20959, NM(16), SITE(13216), t20960, uint32_t(1)); }); })); const Value t20958r = invoke(t20957, NM(292), SITE(13217), t20958->a, uint32_t(t20958->n)); keep(t20958); t20958r; }); })});
(void)(co_await Each{({ const Value t20961 = element(l_17526, 0.0); ({ const Value t20962[] = {TX(1414), Value(5.0), made(SHAPE(182), {TX(1414)})}; invoke(t20961, NM(1135), SITE(13218), t20962, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20963 = element(l_17526, 1.0); ({ const Value t20964[] = {TX(925), Value(3.0)}; invoke(t20963, NM(1135), SITE(13219), t20964, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20965 = S44_17525; ({ Arr* t20966 = array(1); spread(t20966, ({ const Value t20967 = l_17526; ({ const Value t20968[] = {Value(function(w1383, "", 1, {}, 2))}; invoke(t20967, NM(16), SITE(13220), t20968, uint32_t(1)); }); })); const Value t20966r = invoke(t20965, NM(292), SITE(13221), t20966->a, uint32_t(t20966->n)); keep(t20966); t20966r; }); })});
(void)(co_await Each{({ const Value t20969 = S44_17525; ({ Arr* t20970 = array(1); spread(t20970, ({ const Value t20971 = l_17526; ({ const Value t20972[] = {Value(function(w1384, "", 1, {}, 2))}; invoke(t20971, NM(16), SITE(13222), t20972, uint32_t(1)); }); })); const Value t20970r = invoke(t20969, NM(292), SITE(13223), t20970->a, uint32_t(t20970->n)); keep(t20970); t20970r; }); })});
(void)(co_await Each{({ const Value t20973 = S44_17525; ({ Arr* t20974 = array(1); spread(t20974, ({ const Value t20975 = l_17526; ({ const Value t20976[] = {Value(function(w1385, "", 1, {}, 2))}; invoke(t20975, NM(16), SITE(13224), t20976, uint32_t(1)); }); })); const Value t20974r = invoke(t20973, NM(292), SITE(13225), t20974->a, uint32_t(t20974->n)); keep(t20974); t20974r; }); })});
co_return undefined;
}
Value w1380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64421
Value w1412(const Call& c) { (void)c;     Value b_17588 = c[0]; 
return Value(({ const double t21317 = (-1.0); set(b_17588, NM(370), Value(t21317), SITE(13454)); t21317; }));
}
// function 65266
static Sleeper g1553(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17879 = c[0]; 
const Value t23166 = listOf(({ const Value t23165[] = {S44_17879, Value(function(w1554, "", 2, {}, 2)), Value(2.0)}; call(G.group3_2148, undefined, t23165, uint32_t(3)); })); Value w_17880 = element(t23166, 0.0); Value m3_17881 = element(t23166, 1.0);
(void)(co_await Each{({ const Value t23167 = S44_17879; ({ const Value t23168[] = {({ const Value t23169 = w_17880; ({ const Value t23170[] = {add(get(S44_17879, NM(7), SITE(14694)), Value(0.5)), get(S44_17879, NM(493), SITE(14695))}; invoke(t23169, NM(1131), SITE(14696), t23170, uint32_t(2)); }); }), ({ const Value t23171 = m3_17881; ({ const Value t23172[] = {Value((num(get(S44_17879, NM(7), SITE(14697))) - 0.5)), get(S44_17879, NM(493), SITE(14698))}; invoke(t23171, NM(1131), SITE(14699), t23172, uint32_t(2)); }); })}; invoke(t23167, NM(292), SITE(14700), t23168, uint32_t(2)); }); })});
(void)({ const double t23173 = (-1.0); set(w_17880, NM(370), Value(t23173), SITE(14701)); t23173; });
(void)({ const double t23174 = 1.0; set(m3_17881, NM(370), Value(t23174), SITE(14702)); t23174; });
(void)(co_await Each{({ const Value t23175 = m3_17881; ({ const Value t23176[] = {TX(1442), Value(2.0)}; invoke(t23175, NM(1135), SITE(14703), t23176, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23177 = S44_17879; ({ const Value t23178[] = {({ const Value t23179 = m3_17881; ({ const Value t23180[] = {TX(1568), Value(5.0), made(SHAPE(182), {TX(1496)})}; invoke(t23179, NM(1135), SITE(14704), t23180, uint32_t(3)); }); }), ({ const Value t23181 = w_17880; ({ const Value t23182[] = {TX(1382), Value(5.0)}; invoke(t23181, NM(1135), SITE(14705), t23182, uint32_t(2)); }); })}; invoke(t23177, NM(292), SITE(14706), t23178, uint32_t(2)); }); })});
if (truthy(({ const Value t23183 = S44_17879; ({ const Value t23184[] = {Value(0.8)}; invoke(t23183, NM(124), SITE(14707), t23184, uint32_t(1)); }); }))) {
{
(void)({ const Value t23185 = S44_17879; ({ const Value t23186[] = {TX(1236), Value((-16.0)), w_17880}; invoke(t23185, NM(1117), SITE(14708), t23186, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23187 = S44_17879; ({ const Value t23188[] = {({ const Value t23189 = m3_17881; ({ const Value t23190[] = {TX(1236), Value(2.0)}; invoke(t23189, NM(1135), SITE(14709), t23190, uint32_t(2)); }); }), ({ const Value t23191 = w_17880; ({ const Value t23192[] = {TX(1404), Value(2.0)}; invoke(t23191, NM(1135), SITE(14710), t23192, uint32_t(2)); }); })}; invoke(t23187, NM(292), SITE(14711), t23188, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23193 = w_17880; ({ const Value t23194[] = {Value((num(get(S44_17879, NM(7), SITE(14712))) - 0.1)), get(S44_17879, NM(493), SITE(14713)), made(SHAPE(282), {Value(true)})}; invoke(t23193, NM(1131), SITE(14714), t23194, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23195 = S44_17879; ({ const Value t23196[] = {({ const Value t23197 = m3_17881; ({ const Value t23198[] = {TX(1569), Value(4.0)}; invoke(t23197, NM(1135), SITE(14715), t23198, uint32_t(2)); }); }), ({ const Value t23199 = w_17880; ({ const Value t23200[] = {TX(1569), Value(4.0)}; invoke(t23199, NM(1135), SITE(14716), t23200, uint32_t(2)); }); })}; invoke(t23195, NM(292), SITE(14717), t23196, uint32_t(2)); }); })});
(void)({ const Value t23201 = S44_17879; ({ const Value t23202[] = {TX(1419), Value((-18.0)), m3_17881}; invoke(t23201, NM(1117), SITE(14718), t23202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23203 = S44_17879; ({ const Value t23204[] = {({ const Value t23205 = w_17880; ({ const Value t23206[] = {Value(1.0)}; invoke(t23205, NM(143), SITE(14719), t23206, uint32_t(1)); }); }), ({ const Value t23207 = m3_17881; ({ const Value t23208[] = {Value(1.0)}; invoke(t23207, NM(143), SITE(14720), t23208, uint32_t(1)); }); })}; invoke(t23203, NM(292), SITE(14721), t23204, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t23209 = w_17880; ({ const Value t23210[] = {TX(1237), Value(2.4)}; invoke(t23209, NM(1135), SITE(14722), t23210, uint32_t(2)); }); })});
(void)({ const Value t23211 = S44_17879; ({ const Value t23212[] = {({ const Value t23213 = w_17880; ({ const Value t23214[] = {Value(1.0), made(SHAPE(271), {Value(1.9)})}; invoke(t23213, NM(143), SITE(14723), t23214, uint32_t(2)); }); })}; invoke(t23211, NM(453), SITE(14724), t23212, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23215 = m3_17881; ({ const Value t23216[] = {TX(1568), Value(3.0)}; invoke(t23215, NM(1135), SITE(14725), t23216, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23217 = m3_17881; ({ const Value t23218[] = {TX(1320), Value(0.1)}; invoke(t23217, NM(1135), SITE(14726), t23218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23219 = m3_17881; ({ const Value t23220[] = {TX(1570), Value(4.0)}; invoke(t23219, NM(1135), SITE(14727), t23220, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23221 = m3_17881; ({ const Value t23222[] = {TX(1133), Value(2.0)}; invoke(t23221, NM(1135), SITE(14728), t23222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23223 = m3_17881; ({ const Value t23224[] = {Value(12.0)}; invoke(t23223, NM(636), SITE(14729), t23224, uint32_t(1)); }); })});
(void)({ const Value t23225 = TX(1140); set(m3_17881, NM(84), t23225, SITE(14730)); t23225; });
(void)(co_await Each{({ const Value t23226 = m3_17881; ({ const Value t23227[] = {TX(1121), Value(6.0), made(SHAPE(182), {TX(1140)})}; invoke(t23226, NM(1135), SITE(14731), t23227, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23228 = m3_17881; ({ const Value t23229[] = {Value((-1.0))}; invoke(t23228, NM(143), SITE(14732), t23229, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66036
Value w1630(const Call& c) { (void)c;   const Value S44_18069 = c.fn->held_()[0]; const Value s2_18070 = c.fn->held_()[1];  Value a2_18078 = c[0]; 
return (({ Value t24859 = get(get(S44_18069, NM(1140), SITE(15862)), NM(1078), SITE(15863)); !equal(t24859, ({ 0.0; undefined; })); }) ? ({ const Value t24855 = a2_18078; ({ const Value t24856[] = {made(SHAPE(282), {Value(true)})}; invoke(t24855, NM(715), SITE(15860), t24856, uint32_t(1)); }); }) : ({ const Value t24857 = a2_18078; ({ const Value t24858[] = {s2_18070, made(SHAPE(282), {Value(true)})}; invoke(t24857, NM(143), SITE(15861), t24858, uint32_t(2)); }); }));
}
// function 66333
Value w1670(const Call& c) { (void)c;     Value a2_18145 = c[0]; 
return get(a2_18145, NM(1139), SITE(16284));
}
// function 66756
Value w1723(const Call& c) { (void)c;     Value a2_18285 = c[0]; 
return ({ const Value t26242 = a2_18285; ({ const Value t26243[] = {TX(1179), Value(2.0)}; invoke(t26242, NM(1135), SITE(16777), t26243, uint32_t(2)); }); });
}
// function 66876
Value w1740(const Call& c) { (void)c;     Value a2_18328 = c[0]; 
return ({ const Value t26497 = a2_18328; ({ const Value t26498[] = {Value(1.0)}; invoke(t26497, NM(143), SITE(16944), t26498, uint32_t(1)); }); });
}
// function 69095
static Sleeper g1856(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18735 = c[0]; 
Value l_18736 = ({ const Value t29011[] = {S44_18735, listed({TX(1119), TX(1342), TX(1126)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_2176, undefined, t29011, uint32_t(5)); });
(void)(co_await Each{({ const Value t29012 = S44_18735; ({ Arr* t29013 = array(1); spread(t29013, ({ const Value t29014 = l_18736; ({ const Value t29015[] = {Value(function(w1857, "", 2, {S44_18735}, 2))}; invoke(t29014, NM(16), SITE(18577), t29015, uint32_t(1)); }); })); const Value t29013r = invoke(t29012, NM(292), SITE(18578), t29013->a, uint32_t(t29013->n)); keep(t29013); t29013r; }); })});
(void)(co_await Each{({ const Value t29016 = element(l_18736, 0.0); ({ const Value t29017[] = {TX(925), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29016, NM(1135), SITE(18579), t29017, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29018 = S44_18735; ({ Arr* t29019 = array(1); spread(t29019, ({ const Value t29020 = l_18736; ({ const Value t29021[] = {Value(function(w1858, "", 1, {}, 2))}; invoke(t29020, NM(16), SITE(18580), t29021, uint32_t(1)); }); })); const Value t29019r = invoke(t29018, NM(292), SITE(18581), t29019->a, uint32_t(t29019->n)); keep(t29019); t29019r; }); })});
(void)(co_await Each{({ const Value t29022 = S44_18735; ({ const Value t29023[] = {({ const Value t29024 = element(l_18736, 0.0); ({ const Value t29025[] = {TX(925), Value(3.0)}; invoke(t29024, NM(1135), SITE(18582), t29025, uint32_t(2)); }); }), ({ const Value t29026 = element(l_18736, 1.0); ({ const Value t29027[] = {TX(1071), Value(5.0), made(SHAPE(182), {TX(1075)})}; invoke(t29026, NM(1135), SITE(18583), t29027, uint32_t(3)); }); }), ({ const Value t29028 = element(l_18736, 2.0); ({ const Value t29029[] = {TX(1237), Value(3.0)}; invoke(t29028, NM(1135), SITE(18584), t29029, uint32_t(2)); }); })}; invoke(t29022, NM(292), SITE(18585), t29023, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29030 = S44_18735; ({ Arr* t29031 = array(1); spread(t29031, ({ const Value t29032 = l_18736; ({ const Value t29033[] = {Value(function(w1859, "", 1, {}, 2))}; invoke(t29032, NM(16), SITE(18586), t29033, uint32_t(1)); }); })); const Value t29031r = invoke(t29030, NM(292), SITE(18587), t29031->a, uint32_t(t29031->n)); keep(t29031); t29031r; }); })});
(void)(co_await Each{({ const Value t29034[] = {S44_18735, element(l_18736, 0.0), element(l_18736, 1.0), Value(9.0)}; call(G.chat_7530, undefined, t29034, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29035 = S44_18735; ({ Arr* t29036 = array(1); spread(t29036, ({ const Value t29037 = l_18736; ({ const Value t29038[] = {Value(function(w1860, "", 1, {}, 2))}; invoke(t29037, NM(16), SITE(18588), t29038, uint32_t(1)); }); })); const Value t29036r = invoke(t29035, NM(292), SITE(18589), t29036->a, uint32_t(t29036->n)); keep(t29036); t29036r; }); })});
co_return undefined;
}
Value w1856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 73542
Value w1983(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19590 = c.fn->held_()[0]; const double W9_19580 = num(c.fn->held_()[1]); const double e_19591 = num(c.fn->held_()[2]);  Value x_19592 = c[0]; Value y_19593 = c[1]; Value o_19594 = c[2]; 
(void)({ const Value t31303[] = {x_19592, y_19593, o_19594}; call(q2_19590, undefined, t31303, uint32_t(3)); });
(void)(G.A_2278 = Value(({ Value t31307 = G.A_2278; (num(t31307) * ({ Value t31306 = ({ const Value t31304[] = {Value(Jmin(num(x_19592), (W9_19580 - num(x_19592)))), Value(0.0), Value(e_19591)}; call(G.ease_267, undefined, t31304, uint32_t(3)); }); (num(t31306) * (1.0 - num(({ const Value t31305[] = {y_19593, Value(0.95), Value(0.998)}; call(G.ease_267, undefined, t31305, uint32_t(3)); })))); })); })));
return undefined;
}
// function 78669
Value w2067(const Call& c) { (void)c;     Value p2_20552 = c[0]; 
return ({ const Value t33103 = p2_20552; ({ const Value t33104[] = {TX(1886), Value(0.0), TX(1887), Value(0.012)}; invoke(t33103, NM(550), SITE(21347), t33104, uint32_t(4)); }); });
}
// leafOf 79019
Value f2077(Value kind3_20619, Value doy_20620) { Globals& G = *now_; 
if (equal(kind3_20619, TX(1946))) {
{
double full_20621 = ({ Value t33287 = ({ const Value t33285[] = {doy_20620, Value(112.0), Value(136.0)}; call(G.ease_267, undefined, t33285, uint32_t(3)); }); (num(t33287) * (1.0 - num(({ const Value t33286[] = {doy_20620, Value(300.0), Value(322.0)}; call(G.ease_267, undefined, t33286, uint32_t(3)); })))); }); double bloom4_20622 = ({ Value t33290 = ({ const Value t33288[] = {doy_20620, Value(112.0), Value(120.0)}; call(G.ease_267, undefined, t33288, uint32_t(3)); }); (num(t33290) * (1.0 - num(({ const Value t33289[] = {doy_20620, Value(132.0), Value(142.0)}; call(G.ease_267, undefined, t33289, uint32_t(3)); })))); }); Value fall3_20623 = ({ const Value t33291[] = {doy_20620, Value(282.0), Value(304.0)}; call(G.ease_267, undefined, t33291, uint32_t(3)); });
return made(SHAPE(408), {({ const Value t33292[] = {({ const Value t33293[] = {({ const Value t33294[] = {listed({Value(116.0), Value(102.0), Value(84.0)}), listed({Value(92.0), Value(120.0), Value(58.0)}), Value(full_20621)}; call(G.mixc2_2517, undefined, t33294, uint32_t(3)); }), listed({Value(176.0), Value(146.0), Value(68.0)}), Value((num(fall3_20623) * full_20621))}; call(G.mixc2_2517, undefined, t33293, uint32_t(3)); }), listed({Value(250.0), Value(228.0), Value(232.0)}), Value((bloom4_20622 * 0.94))}; call(G.mixc2_2517, undefined, t33292, uint32_t(3)); }), Value(Jmax(full_20621, bloom4_20622)), Value(1.0)});
}
}
if (equal(kind3_20619, TX(1947))) {
{
Value up6_20624 = ({ const Value t33295[] = {doy_20620, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t33295, uint32_t(3)); }); double on14_20625 = (num(up6_20624) * (1.0 - num(({ const Value t33296[] = {doy_20620, Value(244.0), Value(252.0)}; call(G.ease_267, undefined, t33296, uint32_t(3)); }))));
return made(SHAPE(408), {listed({Value(106.0), Value(136.0), Value(60.0)}), Value(on14_20625), up6_20624});
}
}
if (equal(kind3_20619, TX(1945))) {
{
Value gold2_20626 = ({ const Value t33297[] = {doy_20620, Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t33297, uint32_t(3)); }); double bare6_20627 = ({ Value t33300 = ({ const Value t33298[] = {doy_20620, Value(148.0), Value(176.0)}; call(G.ease_267, undefined, t33298, uint32_t(3)); }); (num(t33300) * (1.0 - num(({ const Value t33299[] = {doy_20620, Value(244.0), Value(272.0)}; call(G.ease_267, undefined, t33299, uint32_t(3)); })))); });
return made(SHAPE(408), {({ const Value t33301[] = {listed({Value(98.0), Value(126.0), Value(62.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value((num(gold2_20626) * (1.0 - num(({ const Value t33302[] = {doy_20620, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t33302, uint32_t(3)); })))))}; call(G.mixc2_2517, undefined, t33301, uint32_t(3)); }), Value((1.0 - bare6_20627)), Value(1.0)});
}
}
if (equal(kind3_20619, TX(1948))) {
return made(SHAPE(409), {listed({Value(70.0), Value(98.0), Value(54.0)}), Value(1.0), Value(1.0), Value(((less(doy_20620, Value(300.0), 1) || less(doy_20620, Value(40.0), 0)) ? 1.0 : (less(doy_20620, Value(150.0), 0) ? 0.6 : 0.0)))});
}
return made(SHAPE(408), {({ const Value t33303[] = {listed({Value(124.0), Value(148.0), Value(80.0)}), listed({Value(150.0), Value(148.0), Value(88.0)}), Value((0.5 * ({ double t33306 = (1.0 - num(({ const Value t33304[] = {doy_20620, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t33304, uint32_t(3)); }))); Jmax(t33306, num(({ const Value t33305[] = {doy_20620, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t33305, uint32_t(3)); }))); })))}; call(G.mixc2_2517, undefined, t33303, uint32_t(3)); }), Value(1.0), ({ const Value t33307[] = {Value(0.45), Value(1.0), Value(({ double t33310 = (1.0 - num(({ const Value t33308[] = {doy_20620, Value(30.0), Value(60.0)}; call(G.ease_267, undefined, t33308, uint32_t(3)); }))); Jmax(t33310, num(({ const Value t33309[] = {doy_20620, Value(80.0), Value(190.0)}; call(G.ease_267, undefined, t33309, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t33307, uint32_t(3)); })});
}
// up6 80813
Value f2242(double o_21789, Value ve_21790, Value C7_21791) { Globals& G = *now_; if (missing(C7_21791)) C7_21791 = G.CO_2600; 
Value i_21792 = ({ const Value t35426[] = {G.VE_2559, ve_21790, G.W4_2581}; call(G.near42_2580, undefined, t35426, uint32_t(3)); });
double l_21793 = 0.0; double a2_21794 = 0.0; double b_21795 = 0.0;
{ double k_21796 = 0.0;
for (; (k_21796 < 4.0); (k_21796 = (k_21796 + 1.0))) {
{
Value w_21797 = ({ Value t35428 = G.W4_2581; element(t35428, k_21796); });
if (!truthy(w_21797)) {
continue;
}
double j_21798 = (o_21789 + (({ double t35429 = (num(i_21792) - 1.0); (t35429 + k_21796); }) * 3.0));
(void)(l_21793 = ({ double t35430 = l_21793; (t35430 + (num(w_21797) * num(element(C7_21791, j_21798)))); }));
(void)(a2_21794 = ({ double t35431 = a2_21794; (t35431 + (num(w_21797) * num(element(C7_21791, (j_21798 + 1.0))))); }));
(void)(b_21795 = ({ double t35432 = b_21795; (t35432 + (num(w_21797) * num(element(C7_21791, (j_21798 + 2.0))))); }));
}
} }
return listed({Value(l_21793), Value(a2_21794), Value(b_21795)});
}
// function 83750
Value w2368(const Call& c) { (void)c;   const Value p__23161 = c.fn->held_()[0];  Value q2_23162 = c[0]; 
return Value(({ Value t38900 = element(p__23161, 0.0); f2312(q2_23162, t38900, element(p__23161, 1.0)); }));
}
// function 84194
Value w2405(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23421 = c.fn->held_()[0]; Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23422 = c.fn->held_()[2]; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23448 = c[0]; 
if (truthy(get(element(l_23421, i_23448), NM(561), SITE(25203)))) {
{
if (truthy(WX_22184->v)) {
(void)(G.BEND_2682 = ({ const Value t39663 = WX_22184->v; ({ const Value t39664[] = {element(l_23421, add(i_23448, Value(1.0))), element(l_23421, add(i_23448, Value(4.0))), name_23422}; invoke(t39663, NM(708), SITE(25204), t39664, uint32_t(3)); }); }));
}
for (Walk t39665(get(element(l_23421, i_23448), NM(561), SITE(25205))); t39665.next();) { Value q2_23449 = t39665.now();
(void)({ const Value t39666[] = {c2_22125->v, q2_23449, element(l_23421, add(i_23448, Value(1.0))), element(l_23421, add(i_23448, Value(2.0))), element(l_23421, add(i_23448, Value(3.0)))}; call(G.poly_2684, undefined, t39666, uint32_t(5)); });
}
}
}
return undefined;
}
// function 84212
Value w2407(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23421 = c.fn->held_()[0]; const Value name_23422 = c.fn->held_()[1]; Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23452 = c[0]; 
Value T7_23453 = element(l_23421, add(i_23452, Value(3.0))); double w2_23454 = Jmax(0.6, (num(T7_23453) * 0.024));
if (truthy(({ const bool t39673 = less(T7_23453, Value(13.0), 0); t39673 ? Value(t39673) : ({ const Value t39672 = ({ const bool t39671 = !truthy(get(element(l_23421, i_23452), NM(52), SITE(25209))); !t39671 ? Value(t39671) : element(G.STEM_2661, name_23422); }); !truthy(t39672) ? t39672 : Value(!equal(name_23422, TX(538))); }); }))) {
return undefined;
}
Value up6_23455 = (equal(name_23422, TX(538)) ? Value(0.64) : ({ const Value t39674[] = {element(l_23421, i_23452)}; call(G.topOf_2671, undefined, t39674, uint32_t(1)); })); double h5_23456 = ((w2_23454 / 2.0) / num(T7_23453));
if (truthy(WX_22184->v)) {
(void)(G.BEND_2682 = ({ const Value t39675 = WX_22184->v; ({ const Value t39676[] = {element(l_23421, add(i_23452, Value(1.0))), element(l_23421, add(i_23452, Value(4.0))), name_23422}; invoke(t39675, NM(708), SITE(25210), t39676, uint32_t(3)); }); }));
}
(void)({ const Value t39677[] = {c2_22125->v, ({ const Value t39678 = get(element(l_23421, i_23452), NM(52), SITE(25211)); truthy(t39678) ? t39678 : listed({listed({Value((-h5_23456)), Value(0.0)}), listed({Value((-h5_23456)), up6_23455}), listed({Value(h5_23456), up6_23455}), listed({Value(h5_23456), Value(0.0)})}); }), element(l_23421, add(i_23452, Value(1.0))), element(l_23421, add(i_23452, Value(2.0))), T7_23453}; call(G.poly_2684, undefined, t39677, uint32_t(5)); });
return undefined;
}
// blinkOn 85219
bool f2473(Value p_23983, Box* time_22140) { 
return ({ double t41206 = Jmod(num(time_22140->v), num(p_23983)); (t41206 < (num(p_23983) / 2.0)); });
}
Value w2473(const Call& c) { (void)c; Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2473(c[0], time_22140)); }
// on14 85975
bool f2531(Value X_24327, double pad3_24328, Box* PX_22161, Value z_24321, Value box11_22126, Box* right2_22160, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138) { if (missing(pad3_24328)) pad3_24328 = 60.0; 
Value x_24329 = f2588(X_24327, z_24321, carX_22156, s2_22148, f3_22146, dz_22138);
return (less(x_24329, Value((num(get(box11_22126, NM(7), SITE(26709))) - pad3_24328)), 1) && less(x_24329, add(right2_22160->v, Value(pad3_24328)), 0));
}
// function 86651
Value w2586(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22127 = c.fn->held_()[1]; const Value q2_24554 = c.fn->held_()[2]; const Value A4_24696 = c.fn->held_()[3]; const Value B15_24697 = c.fn->held_()[4]; Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24575 = num(c.fn->held_()[6]); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24576 = num(c.fn->held_()[8]); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24730 = c[0]; Value i_24731 = c[1]; 
return ({ const Value t43189 = c2_22125->v; const Value t43190 = element(t43189, (truthy(({ const Value t43191 = i_24731; !truthy(t43191) ? t43191 : Value((f2582(X_24730, world_22127, q2_24554, A4_24696, B15_24697) > 0.0)); })) ? TX(257) : TX(258))); ({ Arr* t43192 = array(1); spread(t43192, f2583(X_24730, Value(f2582(X_24730, world_22127, q2_24554, A4_24696, B15_24697)), PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155)); const Value t43192r = call(t43190, t43189, t43192->a, uint32_t(t43192->n)); keep(t43192); t43192r; }); });
}
// mead 82145
Value f2600(Value q2_24777, Box* L5_22183) { Globals& G = *now_; 
return ({ const Value t43220[] = {q2_24777, get(L5_22183->v, NM(1463), SITE(27286))}; call(G.meadow_1509, undefined, t43220, uint32_t(2)); });
}
// thing 82800
Value w2660(const Call& c) { (void)c;   Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22127 = c.fn->held_()[4]; Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_22213 = c.fn->held_()[8]; const Value line__22223 = c.fn->held_()[9]; Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22126 = c.fn->held_()[18]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22128 = c.fn->held_()[24]; Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__22141 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_24990 = c[0]; 
return f2431(q2_24990, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, airy2_22224, tone3_22226, L5_22183, MATS_22213, line__22223, win3_22205, c2_22125, time_22140, bot_22159, big4_22230, here3_22153, land2_22143, turn8_22142, box11_22126, right2_22160, hour_22201, k_22145, carX_22156, s2_22148, st6_22128, yh_22158, H0_22155, ground8_22219, gone__22141, keep4_22237, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, X0_22261, X1_22262, line10_22222, pale2_22221, white2_22177, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233);
}
// function 82913
Value w2673(const Call& c) { (void)c;   const Value R6_25006 = c.fn->held_()[0]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25000 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25003 = num(c.fn->held_()[4]); const double u2_25041 = num(c.fn->held_()[5]); const double q2_25042 = num(c.fn->held_()[6]);  Value k2_25056 = c[0]; Value way4_25057 = c[1]; 
return (truthy(f2668(k2_25056, R6_25006, land2_22143, n3_25000, f3_22146, i0_25003)) ? Value(1.0) : f2671(k2_25056, way4_25057, u2_25041, q2_25042));
}
// fronts3 88566
Value f2763(Value K2_25554) { Globals& G = *now_; 
(void)({ const Value t44432[] = {K2_25554}; call(G.squares2_2750, undefined, t44432, uint32_t(1)); });
const Value t44433 = K2_25554; needObject(t44433); Value world_25555 = get(t44433, NM(500), SITE(28169)); Value items_25556 = get(t44433, NM(450), SITE(28170)); Value f3_25557 = get(t44433, NM(116), SITE(28171)); Value dz_25558 = get(t44433, NM(587), SITE(28172)); double z_25559 = 60.0; double m3_25560 = (num(f3_25557) / num(add(Value(z_25559), dz_25558))); Value sd_25561 = get(world_25555, NM(492), SITE(28173)); double G23_25562 = 60.0; Value towns2_25563 = ({ const Value t44434 = items_25556; ({ const Value t44435[] = {Value(function(w2764, "", 1, {}, 2))}; invoke(t44434, NM(70), SITE(28174), t44435, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_25563, SITE(28175)))) {
return undefined;
}
Value looks_25564 = ({ const Value t44436 = towns2_25563; ({ const Value t44437[] = {Value(function(w2765, "", 1, {world_25555}, 2))}; invoke(t44436, NM(16), SITE(28176), t44437, uint32_t(1)); }); });
if (truthy(({ const Value t44438 = looks_25564; ({ const Value t44439[] = {Value(function(w2766, "", 1, {}, 2))}; invoke(t44438, NM(597), SITE(28177), t44439, uint32_t(1)); }); }))) {
{
if (!truthy(get(K2_25554, NM(660), SITE(28178)))) {
for (Walk t44440(towns2_25563); t44440.next();) { Value t_25570 = t44440.now();
(void)f2760(K2_25554, t_25570);
}
}
return ({ const Value t44441 = G.view2_1358; ({ const Value t44442[] = {K2_25554}; invoke(t44441, NM(1487), SITE(28179), t44442, uint32_t(1)); }); });
}
}
if (!truthy(get(K2_25554, NM(660), SITE(28180)))) {
for (Walk t44443(towns2_25563); t44443.next();) { Value t_25571 = t44443.now();
(void)f2760(K2_25554, t_25571);
}
}
double a2_25565 = std::floor(((({ Value t44445 = get(K2_25554, NM(103), SITE(28181)); (num(t44445) - (({ Value t44444 = get(K2_25554, NM(103), SITE(28182)); (num(t44444) - num(get(K2_25554, NM(498), SITE(28183)))); }) * 1.4)); }) - 40.0) / G23_25562)); double b_25566 = std::ceil((num(({ Value t44447 = get(K2_25554, NM(103), SITE(28184)); add(t44447, Value((({ Value t44446 = get(K2_25554, NM(499), SITE(28185)); (num(t44446) - num(get(K2_25554, NM(103), SITE(28186)))); }) * 1.4))); })) / G23_25562));
{ Box* g_25572 = box(Value(a2_25565));
for (bool t44448 = false;; t44448 = true) { if (t44448) { g_25572 = box(g_25572->v); (g_25572->v = Value((num(g_25572->v) + 1.0)));
 } if (!less(g_25572->v, Value(b_25566), 2)) break;
{
double A3_25573 = (num(g_25572->v) * G23_25562); Value j_25574 = ({ const Value t44449 = towns2_25563; ({ const Value t44450[] = {({ const Value t44451[] = {K2_25554, Value(A3_25573), Value((A3_25573 + G23_25562))}; call(G.homeAt_1029, undefined, t44451, uint32_t(3)); })}; invoke(t44449, NM(229), SITE(28187), t44450, uint32_t(1)); }); }); Value t_25575 = element(towns2_25563, j_25574); Value look7_25576 = element(looks_25564, j_25574);
if ((!truthy(t_25575) || !truthy(({ const Value t44452 = K2_25554; ({ const Value t44453[] = {Value((A3_25573 + (G23_25562 / 2.0))), Value(46.0)}; invoke(t44452, NM(598), SITE(28188), t44453, uint32_t(2)); }); })))) {
continue;
}
Value ski_25578 = ({ const Value t44456 = get(({ Value t44454 = get(K2_25554, NM(646), SITE(28189)); element(t44454, get(K2_25554, NM(647), SITE(28190))); }), NM(1633), SITE(28191)); truthy(t44456) ? t44456 : get(({ Value t44455 = get(K2_25554, NM(646), SITE(28192)); element(t44455, get(K2_25554, NM(649), SITE(28193))); }), NM(1633), SITE(28194)); });
double mid6_25579 = Jround(((num(({ Value t44457 = get(t_25575, NM(103), SITE(28195)); add(t44457, get(t_25575, NM(101), SITE(28196))); })) / 2.0) / G23_25562)); bool dense_25580 = equal(look7_25576, TX(2074));
if ((!truthy(ski_25578) && equal(g_25572->v, Value(mid6_25579)))) {
continue;
}
double at19_25582 = (A3_25573 + (dense_25580 ? 0.0 : (3.0 * num(f2769(3.0, sd_25561, g_25572))))); Box* e_25583 = box(Value(0.0));
while ((at19_25582 < ((A3_25573 + G23_25562) - 7.0))) {
{
Value r4_25587 = Value(function(w2770, "r4", 1, {sd_25561, Value(reinterpret_cast<uint64_t>(g_25572), 0), Value(reinterpret_cast<uint64_t>(e_25583), 0)}, 2)); bool big4_25588 = equal(look7_25576, TX(2075)); double w_25589 = ({ double t44460 = ((A3_25573 + G23_25562) - at19_25582); Jmin(t44460, ({ double t44459 = (truthy(ski_25578) ? 10.0 : (big4_25588 ? 14.0 : (dense_25580 ? 7.6 : (equal(look7_25576, TX(2076)) ? 11.5 : 9.0)))); (t44459 + ({ double t44458 = ((big4_25588 && !truthy(ski_25578)) ? 8.0 : 4.6); (t44458 * num(f2770(Value(2.0), sd_25561, g_25572, e_25583))); })); })); }); Value x_25590 = ({ const Value t44461 = K2_25554; ({ const Value t44462[] = {Value(at19_25582), Value(z_25559)}; invoke(t44461, NM(592), SITE(28197), t44462, uint32_t(2)); }); }); Value y_25591 = add(({ const Value t44463 = K2_25554; ({ const Value t44464[] = {({ const Value t44465 = world_25555; ({ const Value t44466[] = {Value((at19_25582 + (w_25589 / 2.0)))}; invoke(t44465, NM(42), SITE(28198), t44466, uint32_t(1)); }); }), Value(z_25559)}; invoke(t44463, NM(593), SITE(28199), t44464, uint32_t(2)); }); }), Value(2.0));
if ((w_25589 < 6.4)) {
break;
}
(e_25583->v = Value((num(e_25583->v) + 1.0)));
double gap3_25592 = (dense_25580 ? (less(f2770(Value(3.0), sd_25561, g_25572, e_25583), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_25578) ? (0.9 + ({ double t44467 = (less(f2770(Value(3.0), sd_25561, g_25572, e_25583), Value(0.16), 0) ? 6.0 : 1.4); (t44467 * num(f2770(Value(4.0), sd_25561, g_25572, e_25583))); })) : (1.6 + (4.0 * num(f2770(Value(4.0), sd_25561, g_25572, e_25583)))))); Value seed2_25593 = add(Value(({ double t44468 = (num(g_25572->v) * 31.0); (t44468 + (num(e_25583->v) * 7.0)); })), sd_25561);
(void)(at19_25582 = (at19_25582 + (w_25589 + gap3_25592)));
if (truthy(({ const bool t44470 = (less(x_25590, add(get(K2_25554, NM(595), SITE(28200)), Value(10.0)), 1) || ({ Value t44469 = add(x_25590, Value(((w_25589 + 4.0) * m3_25560))); less(t44469, Value((num(get(get(K2_25554, NM(476), SITE(28201)), NM(7), SITE(28202))) - 10.0)), 0); })); t44470 ? Value(t44470) : f2767(((at19_25582 - gap3_25592) - (w_25589 / 2.0)), items_25556); }))) {
continue;
}

if (equal(look7_25576, TX(2076))) {
(void)({ const Value t44471[] = {K2_25554, x_25590, y_25591, Value(m3_25560), made(SHAPE(504), {Value(w_25589), seed2_25593, ({ double t44472 = (num(g_25572->v) * 5.0); add(Value(t44472), e_25583->v); }), Value(less(f2770(Value(8.0), sd_25561, g_25572, e_25583), Value(0.3), 0))})}; call(G.engadin_2778, undefined, t44471, uint32_t(5)); });
} else {
if (big4_25588) {
{
(void)f583(K2_25554, x_25590, y_25591, Value(m3_25560), made(SHAPE(86), {Value(w_25589), Value((2.0 + double(i32((num(f2770(Value(1.0), sd_25561, g_25572, e_25583)) * 2.6)) | i32(0.0)))), seed2_25593, Value(({ Value t44473 = f2770(Value(7.0), sd_25561, g_25572, e_25583); less(t44473, Value((truthy(ski_25578) ? 0.88 : 0.8)), 0); })), Value(less(f2770(Value(8.0), sd_25561, g_25572, e_25583), Value(0.6), 0))}));
if (less(f2770(Value(8.0), sd_25561, g_25572, e_25583), Value(0.6), 0)) {
{
Value l_25596 = get(get(G.DIALECT_1412, NM(1530), SITE(28203)), NM(1634), SITE(28204)); Value t2_25597 = element(l_25596, ({ Value t44477 = ({ double t44476 = ({ Value t44475 = ({ double t44474 = (num(g_25572->v) * 6.0); add(Value(t44474), e_25583->v); }); Jmod(num(t44475), num(lengthOf(l_25596, SITE(28205)))); }); add(Value(t44476), lengthOf(l_25596, SITE(28206))); }); Jmod(num(t44477), num(lengthOf(l_25596, SITE(28207)))); }));
(void)({ const Value t44478[] = {K2_25554, f2771(K2_25554, x_25590, y_25591, m3_25560, r4_25587), t2_25597, Value(w_25589), Value(2.5)}; call(G.sign2_2777, undefined, t44478, uint32_t(5)); });
if (truthy(({ const Value t44481 = ski_25578; !truthy(t44481) ? t44481 : ({ const Value t44479 = regex(TX(2077), ""); ({ const Value t44480[] = {t2_25597}; invoke(t44479, NM(72), SITE(28208), t44480, uint32_t(1)); }); }); }))) {
(void)({ const Value t44482[] = {K2_25554, f2771(K2_25554, x_25590, y_25591, m3_25560, r4_25587), Value(w_25589), r4_25587}; call(G.outside3_2751, undefined, t44482, uint32_t(4)); });
}
}
}
if ((less(get(get(K2_25554, NM(207), SITE(28209)), NM(65), SITE(28210)), Value(0.01), 1) && less(get(K2_25554, NM(613), SITE(28211)), Value(0.5), 1))) {
{
Value Q6_25598 = f2771(K2_25554, x_25590, y_25591, m3_25560, r4_25587);
{ double q2_25599 = 0.0;
for (; (q2_25599 <= 14.0); (q2_25599 = (q2_25599 + 1.0))) {
(void)({ const Value t44484 = Q6_25598; ({ const Value t44485[] = {Value(((w_25589 * q2_25599) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_25599 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t44484, NM(133), SITE(28212), t44485, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_25576, TX(25)) && less(f2770(Value(7.0), sd_25561, g_25572, e_25583), Value(0.45), 0))) {
{
Value Q6_25600 = f2771(K2_25554, x_25590, y_25591, m3_25560, r4_25587);
(void)({ const Value t44486 = Q6_25600; ({ const Value t44487[] = {Value(0.6), Value(0.9), Value((w_25589 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t44486, NM(476), SITE(28213), t44487, uint32_t(5)); }); });
for (Walk t44488(listed({Value(0.9), Value((w_25589 * 0.5)), Value((w_25589 - 1.2))})); t44488.next();) { Value u_25601 = t44488.now();
{
(void)({ const Value t44489 = Q6_25600; ({ const Value t44490[] = {Value((num(u_25601) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t44489, NM(476), SITE(28214), t44490, uint32_t(5)); }); });
(void)({ const Value t44491 = Q6_25600; ({ const Value t44492[] = {Value((num(u_25601) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t44491, NM(476), SITE(28215), t44492, uint32_t(5)); }); });
}
}
(void)({ const Value t44493 = Q6_25600; ({ const Value t44494[] = {({ const Value t44495 = global(NM(122), SITE(28216)); ({ const Value t44496[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w2772, "", 2, {Value(w_25589)}, 2))}; invoke(t44495, NM(123), SITE(28217), t44496, uint32_t(2)); }); }), ({ const Value t44497 = K2_25554; ({ const Value t44498[] = {G.BLACK3_1158, Value(0.3)}; invoke(t44497, NM(555), SITE(28218), t44498, uint32_t(2)); }); }), Value(0.6)}; invoke(t44493, NM(210), SITE(28219), t44494, uint32_t(3)); }); });
(void)({ const Value t44499 = Q6_25600; ({ const Value t44500[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_25589 / 2.0)), Value((6.0 + (w_25589 * 0.24)))}), listed({Value(w_25589), Value(6.0)}), listed({Value((w_25589 + 0.7)), Value(6.1)}), listed({Value((w_25589 / 2.0)), Value((6.8 + (w_25589 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t44501 = Q6_25600; ({ const Value t44502[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t44501, NM(565), SITE(28220), t44502, uint32_t(1)); }); })}; invoke(t44499, NM(562), SITE(28221), t44500, uint32_t(2)); }); });
(void)({ const Value t44503 = Q6_25600; ({ const Value t44504[] = {Value((w_25589 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_25589 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_25593}; invoke(t44503, NM(569), SITE(28222), t44504, uint32_t(9)); }); });
}
} else {
if (equal(look7_25576, TX(2078))) {
(void)f583(K2_25554, x_25590, y_25591, Value(m3_25560), made(SHAPE(505), {Value(w_25589), Value((1.0 + (less(f2770(Value(1.0), sd_25561, g_25572, e_25583), Value(0.5), 0) ? 1.0 : 0.0))), seed2_25593, Value(less(f2770(Value(7.0), sd_25561, g_25572, e_25583), Value(0.6), 0))}));
} else {
(void)f632(K2_25554, x_25590, y_25591, m3_25560, made(SHAPE(506), {(equal(look7_25576, TX(25)) ? TX(732) : look7_25576), Value((w_25589 - (dense_25580 ? 0.0 : 0.2))), Value((dense_25580 ? (3.0 + double(i32((num(f2770(Value(1.0), sd_25561, g_25572, e_25583)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2770(Value(1.0), sd_25561, g_25572, e_25583)) * 2.0)) | i32(0.0))))), seed2_25593, ({ double t44505 = (num(g_25572->v) * 7.0); add(Value(t44505), e_25583->v); }), ({ Value t44507 = element(made(SHAPE(507), {listed({TX(607), TX(2079), TX(607), TX(606)}), listed({TX(603), TX(2079), TX(604), TX(603)}), listed({TX(603), TX(2079)})}), look7_25576); element(t44507, double(i32(({ Value t44506 = f2770(Value(7.0), sd_25561, g_25572, e_25583); (num(t44506) * (equal(look7_25576, TX(25)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2770(Value(8.0), sd_25561, g_25572, e_25583), Value((dense_25580 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_25580 ? add(Value(1.5), f2770(Value(3.0), sd_25561, g_25572, e_25583)) : Value(0.0))}));
}
}
}
}
if (((gap3_25592 > 3.0) && less(f2770(Value(9.0), sd_25561, g_25572, e_25583), Value(0.7), 0))) {
{
Value Q6_25604 = ({ const Value t44508 = global(NM(50), SITE(28223)); ({ const Value t44509[] = {f2771(K2_25554, x_25590, y_25591, m3_25560, r4_25587), made(SHAPE(508), {K2_25554})}; invoke(t44508, NM(55), SITE(28224), t44509, uint32_t(2)); }); });
if (equal(look7_25576, TX(2074))) {
(void)({ const Value t44510[] = {Q6_25604, Value((w_25589 + (gap3_25592 / 2.0))), Value(0.0), Value(13.0), e_25583->v}; call(G.cypress_2714, undefined, t44510, uint32_t(5)); });
} else {
if ((equal(look7_25576, TX(2076)) || big4_25588)) {
(void)({ const Value t44511 = Q6_25604; ({ const Value t44512[] = {Value((w_25589 + (gap3_25592 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2770(Value(1.0), sd_25561, g_25572, e_25583))))), TX(537), e_25583->v}; invoke(t44511, NM(574), SITE(28225), t44512, uint32_t(5)); }); });
} else {
(void)({ const Value t44513 = Q6_25604; ({ const Value t44514[] = {Value((w_25589 + (gap3_25592 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2770(Value(1.0), sd_25561, g_25572, e_25583))))), TX(225), e_25583->v}; invoke(t44513, NM(574), SITE(28226), t44514, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2763(const Call& c) { (void)c;  return Value(f2763(c[0])); }
// function 90308
Value w2801(const Call& c) { (void)c;   const Value K2_25787 = c.fn->held_()[0]; const Value n3_25788 = c.fn->held_()[1]; const Value z_25789 = c.fn->held_()[2]; const Value i0_25790 = c.fn->held_()[3]; const Value N8_25791 = c.fn->held_()[4]; const Value x02_25792 = c.fn->held_()[5]; const Value SP_25794 = c.fn->held_()[6]; const Value Y_25795 = c.fn->held_()[7];   
return f2793(K2_25787, n3_25788, z_25789, i0_25790, N8_25791, x02_25792, SP_25794, Y_25795);
}
// flush2 90402
Value f2817(Value top3_25892, Value c2_25882, Value low9_25893, Value css12_25883, Value K2_25875, double z_25889, Value L5_25885, Value mixc18_25884, Value wet7_25891, Value sd_25888, double m3_25890) { Globals& G = *now_; 
if (less(lengthOf(top3_25892, SITE(28603)), Value(3.0), 1)) {
{

(void)f2818(MISSING, c2_25882, top3_25892, low9_25893);
(void)({ const Value t45082 = ({ const Value t45076[] = {({ const Value t45077 = K2_25875; ({ const Value t45078[] = {Value(z_25889), ({ const Value t45079 = L5_25885; ({ const Value t45080[] = {({ const Value t45081[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_25891}; call(mixc18_25884, undefined, t45081, uint32_t(3)); })}; invoke(t45079, NM(193), SITE(28604), t45080, uint32_t(1)); }); })}; invoke(t45077, NM(372), SITE(28605), t45078, uint32_t(2)); }); })}; call(css12_25883, undefined, t45076, uint32_t(1)); }); set(c2_25882, NM(27), t45082, SITE(28606)); t45082; });
(void)({ const Value t45083 = c2_25882; invoke(t45083, NM(204), SITE(28607), nullptr, uint32_t(0)); });
(void)({ const Value t45084 = c2_25882; invoke(t45084, NM(119), SITE(28608), nullptr, uint32_t(0)); });
(void)({ const Value t45085 = top3_25892; ({ const Value t45086[] = {Value(function(w2820, "", 2, {c2_25882}, 2))}; invoke(t45085, NM(21), SITE(28609), t45086, uint32_t(1)); }); });
{ double i_25906 = (num(lengthOf(top3_25892, SITE(28610))) - 1.0);
for (; (i_25906 >= 0.0); (i_25906 = (i_25906 - 1.0))) {
(void)({ const Value t45088 = c2_25882; ({ const Value t45089[] = {element(element(top3_25892, i_25906), 0.0), ({ Value t45092 = element(element(top3_25892, i_25906), 1.0); add(t45092, Value(({ double t45091 = ((0.1 + (0.22 * num(({ const Value t45090[] = {sd_25888, Value(1812.0), Value(Jround((num(element(element(top3_25892, i_25906), 2.0)) / 3.0)))}; call(G.hash_268, undefined, t45090, uint32_t(3)); })))) * m3_25890); (t45091 * num(element(element(top3_25892, i_25906), 3.0))); }))); })}; invoke(t45088, NM(276), SITE(28611), t45089, uint32_t(2)); }); });
} }
(void)({ const Value t45093 = c2_25882; invoke(t45093, NM(277), SITE(28612), nullptr, uint32_t(0)); });
(void)({ const Value t45098 = ({ const Value t45094[] = {({ const Value t45095[] = {({ const Value t45096 = L5_25885; ({ const Value t45097[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t45096, NM(193), SITE(28613), t45097, uint32_t(1)); }); }), get(L5_25885, NM(104), SITE(28614)), Value(0.25)}; call(mixc18_25884, undefined, t45095, uint32_t(3)); })}; call(css12_25883, undefined, t45094, uint32_t(1)); }); set(c2_25882, NM(27), t45098, SITE(28615)); t45098; });
(void)({ const Value t45099 = c2_25882; invoke(t45099, NM(204), SITE(28616), nullptr, uint32_t(0)); });
(void)({ const Value t45100 = c2_25882; invoke(t45100, NM(119), SITE(28617), nullptr, uint32_t(0)); });
(void)({ const Value t45101 = top3_25892; ({ const Value t45102[] = {Value(function(w2821, "", 2, {c2_25882}, 2))}; invoke(t45101, NM(21), SITE(28618), t45102, uint32_t(1)); }); });
(void)({ const Value t45104 = ({ const Value t45103[] = {get(K2_25875, NM(49), SITE(28619)), Value(0.5)}; call(css12_25883, undefined, t45103, uint32_t(2)); }); set(c2_25882, NM(289), t45104, SITE(28620)); t45104; });
(void)({ const double t45105 = 0.9; set(c2_25882, NM(290), Value(t45105), SITE(28621)); t45105; });
(void)({ const Value t45106 = c2_25882; invoke(t45106, NM(291), SITE(28622), nullptr, uint32_t(0)); });
if (less(wet7_25891, Value(0.1), 1)) {
{
(void)({ const Value t45109 = ({ const Value t45107[] = {({ const Value t45108[] = {get(L5_25885, NM(579), SITE(28623)), G.WHITE11_2830, Value(0.2)}; call(mixc18_25884, undefined, t45108, uint32_t(3)); }), Value((0.4 * num(wet7_25891)))}; call(css12_25883, undefined, t45107, uint32_t(2)); }); set(c2_25882, NM(27), t45109, SITE(28624)); t45109; });
{ double i_25909 = 1.0;
for (; ({ double t45111 = i_25909; (t45111 < (num(lengthOf(top3_25892, SITE(28625))) - 1.0)); }); (void)(i_25909 = (i_25909 + 2.0))) {
(void)({ const Value t45112 = c2_25882; ({ const Value t45113[] = {({ Value t45114 = element(element(top3_25892, i_25909), 0.0); add(t45114, Value(Jmod((num(get(K2_25875, NM(502), SITE(28626))) * 14.0), 20.0))); }), ({ const Value t45115[] = {element(element(top3_25892, i_25909), 1.0), element(element(low9_25893, i_25909), 1.0), Value((0.3 + (0.5 * num(({ const Value t45116[] = {Value(i_25909), Value(9.0)}; call(G.hash_268, undefined, t45116, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t45115, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t45112, NM(46), SITE(28627), t45113, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t45118 = ({ const double t45117 = 0.0; set(low9_25893, NM(82), Value(t45117), SITE(28628)); t45117; }); set(top3_25892, NM(82), Value(t45118), SITE(28629)); t45118; });
return undefined;
}
// function 92235
Value w2883(const Call& c) { (void)c;   const Value W9_26369 = c.fn->held_()[0]; const Value H7_26370 = c.fn->held_()[1];  const Value t46137 = listOf(c[0]); Value u_26417 = element(t46137, 0.0); Value h4_26418 = element(t46137, 1.0); 
return listed({Value((num(W9_26369) * num(u_26417))), Value((num(H7_26370) * num(h4_26418)))});
}
// function 97005
Value w2950(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26862 = c.fn->held_()[0]; const double w_26857 = num(c.fn->held_()[1]); const double a2_26856 = num(c.fn->held_()[2]);  Value K3_26865 = c[0]; Value P16_26866 = c[1]; 
const Value t47134 = K3_26865; needObject(t47134); Value c2_26867 = get(t47134, NM(186), SITE(29768)); Value L6_26868 = get(t47134, NM(207), SITE(29769)); double w92_26869 = (0.9 * num(get(P16_26866, NM(302), SITE(29770)))); double h9_26870 = (1.7 * num(get(P16_26866, NM(302), SITE(29771))));
{ double j_26871 = 0.0;
for (; (j_26871 < 7.0); (j_26871 = (j_26871 + 1.0))) {
{
(void)({ const Value t47136 = c2_26867; invoke(t47136, NM(119), SITE(29772), nullptr, uint32_t(0)); });
{ double e_26872 = Jmod((({ double t47138 = j_26871; (t47138 - Jmod(num(s2_26862), 7.0)); }) + 7.0), 7.0);
for (; (e_26872 < (w_26857 / 1.7)); (void)(e_26872 = (e_26872 + 7.0))) {
(void)({ const Value t47139 = c2_26867; ({ const Value t47140[] = {({ const Value t47141 = P16_26866; ({ const Value t47142[] = {Value(((a2_26856 + 0.5) + (e_26872 * 1.7)))}; invoke(t47141, NM(477), SITE(29773), t47142, uint32_t(1)); }); }), ({ const Value t47143 = P16_26866; ({ const Value t47144[] = {Value(2.0)}; invoke(t47143, NM(560), SITE(29774), t47144, uint32_t(1)); }); }), Value(w92_26869), Value(h9_26870)}; invoke(t47139, NM(120), SITE(29775), t47140, uint32_t(4)); }); });
} }
(void)({ const Value t47152 = ({ const Value t47145 = K3_26865; ({ const Value t47146[] = {({ const Value t47147 = K3_26865; ({ const Value t47148[] = {({ const Value t47149 = L6_26868; ({ const Value t47150[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t47149, NM(193), SITE(29776), t47150, uint32_t(1)); }); }), ({ const Value t47151[] = {K3_26865, Value(j_26871), Value(9.0)}; call(G.hue2_2924, undefined, t47151, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L6_26868, NM(65), SITE(29777))))))}; invoke(t47147, NM(556), SITE(29778), t47148, uint32_t(3)); }); })}; invoke(t47145, NM(555), SITE(29779), t47146, uint32_t(1)); }); }); set(c2_26867, NM(27), t47152, SITE(29780)); t47152; });
(void)({ const Value t47153 = c2_26867; invoke(t47153, NM(204), SITE(29781), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 99565
Value w3022(const Call& c) { (void)c;     Value __27309 = c[0]; Value e_27310 = c[1]; 
return listed({listed({Value((0.2 + (num(e_27310) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_27310) * 0.35))), Value(2.6)})});
}
// function 100625
Value w3079(const Call& c) { (void)c;     Value v_27782 = c[0]; 
return Value((num(v_27782) * 0.8));
}
// ok2 103338
Value f3171(double X_28542, Value K2_28526) { Globals& G = *now_; 
return ({ const Value t50848 = ({ const Value t50845[] = {K2_28526, Value(X_28542)}; call(G.homeAt_1029, undefined, t50845, uint32_t(2)); }); !truthy(t50848) ? t50848 : ({ const Value t50846 = K2_28526; ({ const Value t50847[] = {Value(X_28542), Value(14.0)}; invoke(t50846, NM(598), SITE(31992), t50847, uint32_t(2)); }); }); });
}
// function 103645
Value w3183(const Call& c) { (void)c;   const double X_28643 = num(c.fn->held_()[0]); const Value z_28617 = c.fn->held_()[1];  Value q2_28652 = c[0]; 
return Value(({ double t50999 = std::fabs((num(get(q2_28652, NM(103), SITE(32096))) - X_28643)); (t50999 < (45.0 + (num(z_28617) * 0.1))); }));
}
// r4 111953
Value f3340(double e_30125, Value world_30105, Value n3_30096, Box* i_30119) { Globals& G = *now_; 
return ({ const Value t54079[] = {get(world_30105, NM(492), SITE(33805)), Value(((1750.0 + e_30125) + (num(n3_30096) * 7.0))), i_30119->v}; call(G.hash_268, undefined, t54079, uint32_t(3)); });
}
// function 112227
Value w3360(const Call& c) { (void)c;     Value __30351 = c[0]; Value e_30352 = c[1]; 
return listed({Value((3.0 + (num(e_30352) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_30352) * 1.6)))))});
}
// avenue2 117150
Value f3452(Value K2_31069, Value Q6_31070, Value z_31071, double share9_31072) { Globals& G = *now_; if (missing(share9_31072)) share9_31072 = 0.6; 
if (truthy(get(K2_31069, NM(1725), SITE(35140)))) {
{
(void)({ const Value t56327 = K2_31069; ({ const Value t56328[] = {TX(2301), made(SHAPE(554), {z_31071, Value(share9_31072)})}; invoke(t56327, NM(1725), SITE(35141), t56328, uint32_t(2)); }); });
return undefined;
}
}
const Value t56329 = K2_31069; needObject(t56329); Value c2_31073 = get(t56329, NM(186), SITE(35142)); Value time_31074 = get(t56329, NM(502), SITE(35143)); const Value t56331 = listOf(({ const Value t56330[] = {K2_31069, z_31071, Value(4.0)}; call(G.span3_3693, undefined, t56330, uint32_t(3)); })); Value x02_31075 = element(t56331, 0.0); Value x12_31076 = element(t56331, 1.0); double G23_31077 = 17.0;
for (Walk t56332(listed({Value(1.0), Value((-1.0))})); t56332.next();) { Value d_31078 = t56332.now();
{
double v_31079 = (num(d_31078) * (11.0 + (3.0 * num(({ const Value t56333[] = {get(Q6_31070, NM(492), SITE(35144)), Value(double(i32(num(z_31071)) | i32(0.0))), add(d_31078, Value(2.0))}; call(G.hash_268, undefined, t56333, uint32_t(3)); }))))); double off3_31080 = (v_31079 * num(time_31074)); Value l_31081 = Value(array());
{ double i_31083 = std::floor(((num(x02_31075) - off3_31080) / G23_31077));
for (; ({ double t56335 = i_31083; (t56335 <= std::ceil(((num(x12_31076) - off3_31080) / G23_31077))); }); (i_31083 = (i_31083 + 1.0))) {
{
if (less(({ const Value t56336[] = {get(Q6_31070, NM(492), SITE(35145)), add(Value(7210.0), d_31078), Value(double(i32(num(z_31071)) | i32(0.0))), Value(i_31083)}; call(G.hash_268, undefined, t56336, uint32_t(4)); }), Value(share9_31072), 1)) {
continue;
}
double X_31084 = ({ double t56338 = ((i_31083 * G23_31077) + off3_31080); (t56338 + (6.0 * num(({ const Value t56337[] = {get(Q6_31070, NM(492), SITE(35146)), Value(7212.0), Value(i_31083)}; call(G.hash_268, undefined, t56337, uint32_t(3)); })))); });
if ((less(Value(X_31084), add(({ const Value t56339 = Q6_31070; ({ const Value t56340[] = {z_31071}; invoke(t56339, NM(60), SITE(35147), t56340, uint32_t(1)); }); }), Value(4.0)), 0) || (X_31084 > (num(({ const Value t56341 = Q6_31070; ({ const Value t56342[] = {z_31071}; invoke(t56341, NM(129), SITE(35148), t56342, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t56343 = l_31081; ({ const Value t56344[] = {({ const Value t56345 = K2_31069; ({ const Value t56346[] = {Value(X_31084), z_31071}; invoke(t56345, NM(592), SITE(35149), t56346, uint32_t(2)); }); }), ({ const Value t56347 = K2_31069; ({ const Value t56348[] = {add(({ const Value t56349 = Q6_31070; ({ const Value t56350[] = {Value(X_31084)}; invoke(t56349, NM(640), SITE(35150), t56350, uint32_t(1)); }); }), Value(0.8)), Value((num(z_31071) - num(d_31078)))}; invoke(t56347, NM(593), SITE(35151), t56348, uint32_t(2)); }); })}; invoke(t56343, NM(2), SITE(35152), t56344, uint32_t(2)); }); });
}
} }
(void)({ const Value t56353 = ({ const Value t56351 = K2_31069; ({ const Value t56352[] = {(less(d_31078, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t56351, NM(555), SITE(35153), t56352, uint32_t(2)); }); }); set(c2_31073, NM(27), t56353, SITE(35154)); t56353; });
double e_31082 = Jmax(1.2, ({ double t56354 = (0.7 * num(get(K2_31069, NM(116), SITE(35155)))); (t56354 / num(add(z_31071, get(K2_31069, NM(587), SITE(35156))))); }));
{ double i_31085 = 0.0;
for (; ({ double t56356 = i_31085; less(Value(t56356), lengthOf(l_31081, SITE(35157)), 0); }); (void)(i_31085 = (i_31085 + 2.0))) {
(void)({ const Value t56357 = c2_31073; ({ const Value t56358[] = {element(l_31081, i_31085), element(l_31081, (i_31085 + 1.0)), Value((e_31082 * 1.5)), Value(e_31082)}; invoke(t56357, NM(46), SITE(35158), t56358, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// t 117291
Value f3464(Value q2_31187, Value K2_31175) { 
return ({ const Value t56593 = K2_31175; ({ const Value t56594[] = {({ const Value t56595 = K2_31175; ({ const Value t56596[] = {({ const Value t56597 = get(K2_31175, NM(207), SITE(35338)); ({ const Value t56598[] = {q2_31187}; invoke(t56597, NM(193), SITE(35339), t56598, uint32_t(1)); }); }), get(get(K2_31175, NM(207), SITE(35340)), NM(104), SITE(35341)), Value(0.1)}; invoke(t56595, NM(556), SITE(35342), t56596, uint32_t(3)); }); })}; invoke(t56593, NM(555), SITE(35343), t56594, uint32_t(1)); }); });
}
// seen4 117444
bool f3476(Value X_31272, Value z_31273, Value pad3_31274, Value K2_31254, Value Q6_31255) { if (missing(pad3_31274)) pad3_31274 = Value(9.0); 
Value x_31275 = ({ const Value t56838 = K2_31254; ({ const Value t56839[] = {X_31272, z_31273}; invoke(t56838, NM(592), SITE(35492), t56839, uint32_t(2)); }); });
return (((less(x_31275, Value(({ Value t56841 = get(get(K2_31254, NM(476), SITE(35493)), NM(7), SITE(35494)); (num(t56841) - ({ double t56840 = (num(pad3_31274) * num(get(K2_31254, NM(116), SITE(35495)))); (t56840 / num(add(z_31273, get(K2_31254, NM(587), SITE(35496))))); })); })), 1) && less(x_31275, ({ Value t56843 = get(K2_31254, NM(595), SITE(35497)); add(t56843, Value(({ double t56842 = (num(pad3_31274) * num(get(K2_31254, NM(116), SITE(35498)))); (t56842 / num(add(z_31273, get(K2_31254, NM(587), SITE(35499))))); }))); }), 0)) && less(X_31272, add(({ const Value t56844 = Q6_31255; ({ const Value t56845[] = {z_31273}; invoke(t56844, NM(60), SITE(35500), t56845, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_31272, Value((num(({ const Value t56846 = Q6_31255; ({ const Value t56847[] = {z_31273}; invoke(t56846, NM(129), SITE(35501), t56847, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3476(const Call& c) { (void)c; const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1]; return Value(f3476(c[0], c[1], c[2], K2_31254, Q6_31255)); }
// function 117599
Value w3502(const Call& c) { (void)c;   const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1]; const Value st6_31256 = c.fn->held_()[2];   
return f3516(K2_31254, Q6_31255, 40.4, get(st6_31256, NM(1743), SITE(35590)));
}
// farWall 118270
Value f3573(Value B14_31821, double T6_31822, Value kind3_31823, Value sd_31824) { Globals& G = *now_; 
Value q2_31826 = element(made(SHAPE(566), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_31823);
double n3_31827 = (equal(kind3_31823, TX(2295)) ? 3.0 : 9.0);
{ double j_31829 = 0.0;
for (; (j_31829 < n3_31827); (j_31829 = (j_31829 + 1.0))) {
{
double y_31830 = ({ double t58286 = (6.0 + (j_31829 * 13.0)); (t58286 + (5.0 * num(f3574(j_31829, sd_31824)))); }); double x_31831 = (((-T6_31822) / 2.0) + ((T6_31822 * 0.04) * num(f3574((j_31829 + 9.0), sd_31824)))); double W9_31832 = (T6_31822 * (0.5 + (0.5 * num(f3574((j_31829 + 20.0), sd_31824)))));
(void)({ const Value t58287 = B14_31821; ({ const Value t58288[] = {Value((x_31831 + ((T6_31822 - W9_31832) * num(f3574((j_31829 + 30.0), sd_31824))))), Value(y_31830), Value(W9_31832), Value(7.4), ({ const Value t58289 = q2_31826; ({ const Value t58290[] = {Value(function(w3575, "", 1, {}, 2))}; invoke(t58289, NM(16), SITE(36281), t58290, uint32_t(1)); }); }), Value(0.0)}; invoke(t58287, NM(476), SITE(36282), t58288, uint32_t(6)); }); });
(void)({ const Value t58291 = B14_31821; ({ const Value t58292[] = {Value(((x_31831 + ((T6_31822 - W9_31832) * num(f3574((j_31829 + 30.0), sd_31824)))) + 1.0)), Value((((x_31831 + ((T6_31822 - W9_31832) * num(f3574((j_31829 + 30.0), sd_31824)))) + W9_31832) - 1.0)), Value((y_31830 + 1.0)), Value((y_31830 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_31824, Value(j_31829)), Value((equal(kind3_31823, TX(2295)) ? 0.3 : 0.6)), ((Jmod(j_31829, 3.0) == 1.0) ? G.COOL2_3637 : G.WARM21_3636)}; invoke(t58291, NM(1735), SITE(36283), t58292, uint32_t(11)); }); });
if (!equal(kind3_31823, TX(1992))) {
(void)({ const Value t58293 = B14_31821; ({ const Value t58294[] = {Value((x_31831 + ((T6_31822 - W9_31832) * num(f3574((j_31829 + 30.0), sd_31824))))), Value((y_31830 - 0.6)), Value(W9_31832), Value(1.9), add(sd_31824, Value(j_31829)), Value(0.5)}; invoke(t58293, NM(97), SITE(36284), t58294, uint32_t(6)); }); });
}
}
} }
{ double i_31834 = 0.0;
for (; (i_31834 < 4.0); (i_31834 = (i_31834 + 1.0))) {
{
double x_31835 = (((-T6_31822) / 2.0) + (T6_31822 * num(f3574((50.0 + i_31834), sd_31824))));
(void)({ const Value t58296 = B14_31821; ({ const Value t58297[] = {listed({listed({Value(x_31835), Value(0.0)}), listed({Value(x_31835), Value(120.0)})}), ({ const Value t58298 = B14_31821; ({ const Value t58299[] = {(truthy(double(i32(i_31834) & i32(1.0))) ? G.COOL2_3637 : G.WARM21_3636), Value(0.8), Value(0.3)}; invoke(t58298, NM(220), SITE(36285), t58299, uint32_t(3)); }); }), Value(0.7)}; invoke(t58296, NM(49), SITE(36286), t58297, uint32_t(3)); }); });
}
} }
if (equal(kind3_31823, TX(1992))) {
{ double i_31836 = 0.0;
for (; (i_31836 < 4.0); (i_31836 = (i_31836 + 1.0))) {
(void)({ const Value t58301 = B14_31821; ({ const Value t58302[] = {listed({listed({Value(((-T6_31822) / 2.0)), Value((20.0 + (i_31836 * 26.0)))}), listed({Value((T6_31822 / 2.0)), Value((20.0 + (i_31836 * 26.0)))})}), ({ Value t58303 = G.METAL2_3644; element(t58303, Jmod(i_31836, 3.0)); }), Value(3.0)}; invoke(t58301, NM(49), SITE(36287), t58302, uint32_t(3)); }); });
} }
}
return undefined;
}
// add11 118595
Value f3614(Value Q6_32079, Value X0_32074, Value X1_32075, Value world_32076, Value out10_32073, Value K2_32072) { Globals& G = *now_; 
{ Box* X_32080 = box(Value((std::ceil(((Jmax(num(X0_32074), num(({ const Value t58834 = Q6_32079; ({ const Value t58835[] = {Value(37.0)}; invoke(t58834, NM(60), SITE(36686), t58835, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t58833 = false;; t58833 = true) { if (t58833) { X_32080 = box(X_32080->v); (void)(X_32080->v = add(X_32080->v, Value(32.0)));
 } if (!({ Value t58838 = X_32080->v; less(t58838, Value((Jmin(num(X1_32075), num(({ const Value t58836 = Q6_32079; ({ const Value t58837[] = {Value(37.0)}; invoke(t58836, NM(129), SITE(36687), t58837, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t58841 = X_32080->v; less(t58841, add(({ const Value t58839 = Q6_32079; ({ const Value t58840[] = {Value(37.0)}; invoke(t58839, NM(60), SITE(36688), t58840, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t58844 = X_32080->v; less(t58844, Value((num(({ const Value t58842 = Q6_32079; ({ const Value t58843[] = {Value(37.0)}; invoke(t58842, NM(129), SITE(36689), t58843, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t58845[] = {world_32076, X_32080->v}; call(G.lockAt_3601, undefined, t58845, uint32_t(2)); })))) {
(void)({ const Value t58846 = out10_32073; ({ const Value t58847[] = {listed({Value(37.3), Value(function(w3615, "", 0, {K2_32072, Value(reinterpret_cast<uint64_t>(X_32080), 0), Q6_32079}, 2))})}; invoke(t58846, NM(2), SITE(36690), t58847, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 123057
Value w3821(const Call& c) { (void)c;   const Value c2_33703 = c.fn->held_()[0]; const double top3_33717 = num(c.fn->held_()[1]); const Value K2_33694 = c.fn->held_()[2]; const Value mixc18_33706 = c.fn->held_()[3]; const Value tone3_33707 = c.fn->held_()[4]; const Value z_33695 = c.fn->held_()[5]; const Value L5_33704 = c.fn->held_()[6]; const double dim15_33713 = num(c.fn->held_()[7]); const Value css12_33705 = c.fn->held_()[8];  Value q2_33723 = c[0]; 
Value g_33724 = ({ const Value t62235 = c2_33703; ({ const Value t62236[] = {Value(0.0), Value(top3_33717), Value(0.0), get(K2_33694, NM(856), SITE(38776))}; invoke(t62235, NM(301), SITE(38777), t62236, uint32_t(4)); }); });
Value b_33725 = ({ const Value t62237[] = {({ const Value t62238[] = {z_33695, ({ const Value t62239 = L5_33704; ({ const Value t62240[] = {q2_33723}; invoke(t62239, NM(193), SITE(38778), t62240, uint32_t(1)); }); })}; call(tone3_33707, undefined, t62238, uint32_t(2)); }), get(L5_33704, NM(104), SITE(38779)), Value(dim15_33713)}; call(mixc18_33706, undefined, t62237, uint32_t(3)); });
(void)({ const Value t62241 = g_33724; ({ const Value t62242[] = {Value(0.0), ({ const Value t62243[] = {({ const Value t62244[] = {b_33725, get(L5_33704, NM(13), SITE(38780)), Value(((0.5 * num(get(L5_33704, NM(576), SITE(38781)))) + 0.06))}; call(mixc18_33706, undefined, t62244, uint32_t(3)); })}; call(css12_33705, undefined, t62243, uint32_t(1)); })}; invoke(t62241, NM(45), SITE(38782), t62242, uint32_t(2)); }); });
(void)({ const Value t62245 = g_33724; ({ const Value t62246[] = {Value(0.7), ({ const Value t62247[] = {({ const Value t62248[] = {b_33725, get(L5_33704, NM(579), SITE(38783)), Value(((0.34 * num(get(L5_33704, NM(576), SITE(38784)))) + 0.05))}; call(mixc18_33706, undefined, t62248, uint32_t(3)); })}; call(css12_33705, undefined, t62247, uint32_t(1)); })}; invoke(t62245, NM(45), SITE(38785), t62246, uint32_t(2)); }); });
(void)({ const Value t62249 = g_33724; ({ const Value t62250[] = {Value(1.0), ({ const Value t62251[] = {({ const Value t62252[] = {b_33725, get(L5_33704, NM(579), SITE(38786)), Value(((0.5 * num(get(L5_33704, NM(576), SITE(38787)))) + 0.08))}; call(mixc18_33706, undefined, t62252, uint32_t(3)); })}; call(css12_33705, undefined, t62251, uint32_t(1)); })}; invoke(t62249, NM(45), SITE(38788), t62250, uint32_t(2)); }); });
return g_33724;
}
// function 129824
Value w4126(const Call& c) { (void)c;     Value b_36082 = c[0]; 
return Value((!truthy(get(b_36082, NM(137), SITE(41697))) && less(get(b_36082, NM(718), SITE(41698)), Value(7.0), 1)));
}
// function 130057
Value w4181(const Call& c) { (void)c;     Value e_36302 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_36302, NM(1199), SITE(41990)), NM(61), SITE(41991)))));
}
// rims 130275
Value f4226(Value sc_36578, Value out10_36579, Value S03_36580, Value S110_36581, Value bri_36582) { Globals& G = *now_; 
Value w_36583 = get(sc_36578, NM(4), SITE(42290)); Value land2_36584 = get(sc_36578, NM(104), SITE(42291)); Value id_36585 = get(get(w_36583, NM(104), SITE(42292)), NM(80), SITE(42293)); bool dry6_36586 = (equal(id_36585, TX(48)) && !truthy(get(sc_36578, NM(606), SITE(42294)))); Value green5_36587 = element(made(SHAPE(666), {TX(24), TX(24)}), id_36585);
if ((!truthy(green5_36587) && !dry6_36586)) {
return undefined;
}
for (Walk t68580(bri_36582); t68580.next();) { Value b_36588 = t68580.now();
{
if (truthy(({ const Value t68583 = ({ const Value t68582 = ({ const Value t68581 = get(b_36588, NM(137), SITE(42295)); truthy(t68581) ? t68581 : Value(less(get(b_36588, NM(718), SITE(42296)), Value((dry6_36586 ? 6.0 : 14.0)), 0)); }); truthy(t68582) ? t68582 : Value(less(S110_36581, Value((num(get(b_36588, NM(103), SITE(42297))) - 130.0)), 0)); }); truthy(t68583) ? t68583 : Value(less(S03_36580, add(get(b_36588, NM(101), SITE(42298)), Value(130.0)), 1)); }))) {
continue;
}
double mid6_36589 = (num(({ Value t68584 = get(b_36588, NM(103), SITE(42299)); add(t68584, get(b_36588, NM(101), SITE(42300))); })) / 2.0);
for (Walk t68585(listed({Value((-1.0)), Value(1.0)})); t68585.next();) { Value side8_36590 = t68585.now();
for (Walk t68586(listed({Value((-1.0)), Value(1.0)})); t68586.next();) { Value bank7_36591 = t68586.now();
{
double key7_36592 = double(i32(num(({ Value t68587 = add(Value((num(get(b_36588, NM(103), SITE(42301))) * 4.0)), side8_36590); add(t68587, Value((num(bank7_36591) * 2.0))); }))) | i32(0.0));
{ Box* i_36593 = box(Value(0.0)); double D11_36594 = 6.0;
for (bool t68589 = false;; t68589 = true) { if (t68589) { i_36593 = box(i_36593->v); (i_36593->v = Value((num(i_36593->v) + 1.0)));
(void)(D11_36594 = ({ double t68588 = D11_36594; (t68588 + (1.9 + (D11_36594 * 0.03))); }));
 } if (!(D11_36594 < 190.0)) break;
{
Value q2_36596 = ({ Value t68591 = f4227(0.0, key7_36592, i_36593); add(t68591, Value((0.35 * num(({ const Value t68590[] = {Value(key7_36592), Value(1841.0), Value((D11_36594 / 11.0))}; call(G.noise_269, undefined, t68590, uint32_t(3)); }))))); });
if (less(q2_36596, Value((dry6_36586 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_36597 = ({ double t68592 = (less(side8_36590, Value(0.0), 0) ? 36.0 : 49.0); (t68592 + D11_36594); }); Value c2_36598 = add(Value(mid6_36589), ({ const Value t68593 = land2_36584; ({ const Value t68594[] = {b_36588, Value(z_36597), side8_36590}; invoke(t68593, NM(245), SITE(42302), t68594, uint32_t(3)); }); })); double want_36599 = (0.3 + (1.4 * num(f4227(1.0, key7_36592, i_36593))));
Value X0_36600 = add(c2_36598, Value((num(bank7_36591) * (((num(get(b_36588, NM(85), SITE(42303))) * 0.5) + (z_36597 * 0.06)) + 60.0)))); Value X1_36601 = c2_36598;
if ((({ double t68596 = ({ Value t68595 = X0_36600; Jmax(num(t68595), num(X1_36601)); }); (t68596 < (num(S03_36580) - 15.0)); }) || ({ double t68598 = ({ Value t68597 = X0_36600; Jmin(num(t68597), num(X1_36601)); }); less(Value(t68598), add(S110_36581, Value(15.0)), 1); }))) {
continue;
}
{ double e_36610 = 0.0;
for (; (e_36610 < 10.0); (e_36610 = (e_36610 + 1.0))) {
{
double m3_36611 = (num(({ Value t68600 = X0_36600; add(t68600, X1_36601); })) / 2.0);
if (less(({ const Value t68601 = land2_36584; ({ const Value t68602[] = {Value(m3_36611), Value(z_36597), side8_36590}; invoke(t68601, NM(599), SITE(42304), t68602, uint32_t(3)); }); }), Value(want_36599), 0)) {
(void)(X0_36600 = Value(m3_36611));
} else {
(void)(X1_36601 = Value(m3_36611));
}
}
} }
double X_36602 = (num(({ Value t68603 = X0_36600; add(t68603, X1_36601); })) / 2.0);
{ double e_36612 = 0.0;
for (; (e_36612 < 9.0); (e_36612 = (e_36612 + 1.0))) {
{
Value p2_36613 = ({ const Value t68605 = sc_36578; ({ const Value t68606[] = {Value(X_36602), out10_36579}; invoke(t68605, NM(178), SITE(42305), t68606, uint32_t(2)); }); }); Value o2_36614 = ({ Value t68607 = (less(side8_36590, Value(0.0), 0) ? get(p2_36613, NM(1070), SITE(42306)) : get(p2_36613, NM(1788), SITE(42307))); add(t68607, Value(D11_36594)); }); double u_36615 = ({ double t68608 = X_36602; (t68608 + (num(bank7_36591) * 3.0)); });
if ((std::fabs(({ Value t68615 = ({ const Value t68609 = sc_36578; ({ const Value t68610[] = {({ const Value t68611 = sc_36578; ({ const Value t68612[] = {Value(u_36615), out10_36579}; invoke(t68611, NM(178), SITE(42308), t68612, uint32_t(2)); }); }), side8_36590, o2_36614, Value(u_36615)}; invoke(t68609, NM(1268), SITE(42309), t68610, uint32_t(4)); }); }); (num(t68615) - num(({ const Value t68613 = sc_36578; ({ const Value t68614[] = {p2_36613, side8_36590, o2_36614, Value(X_36602)}; invoke(t68613, NM(1268), SITE(42310), t68614, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_36602 = ({ double t68616 = X_36602; (t68616 + (num(bank7_36591) * 1.5)); }));
}
} }
if (((less(Value(X_36602), S03_36580, 0) || less(Value(X_36602), S110_36581, 3)) || ((({ double t68617 = X_36602; (t68617 > (num(get(b_36588, NM(103), SITE(42311))) - 3.0)); }) && ({ double t68618 = X_36602; less(Value(t68618), add(get(b_36588, NM(101), SITE(42312)), Value(3.0)), 0); })) && (D11_36594 < 9.0)))) {
continue;
}
Value p_36603 = ({ const Value t68619 = sc_36578; ({ const Value t68620[] = {Value(X_36602), out10_36579}; invoke(t68619, NM(178), SITE(42313), t68620, uint32_t(2)); }); }); Value o_36604 = ({ Value t68621 = (less(side8_36590, Value(0.0), 0) ? get(p_36603, NM(1070), SITE(42314)) : get(p_36603, NM(1788), SITE(42315))); add(t68621, Value(D11_36594)); }); Value h4_36605 = ({ const Value t68622 = sc_36578; ({ const Value t68623[] = {p_36603, side8_36590, o_36604, Value(X_36602)}; invoke(t68622, NM(1268), SITE(42316), t68623, uint32_t(4)); }); });
if (!equal(({ const Value t68624 = sc_36578; ({ const Value t68625[] = {Value(X_36602), Value(z_36597), h4_36605}; invoke(t68624, NM(1597), SITE(42317), t68625, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_36606 = ({ const Value t68626[] = {Value(((num(({ const Value t68627 = sc_36578; ({ const Value t68628[] = {({ const Value t68629 = sc_36578; ({ const Value t68630[] = {Value((X_36602 + 3.0)), out10_36579}; invoke(t68629, NM(178), SITE(42318), t68630, uint32_t(2)); }); }), side8_36590, o_36604, Value((X_36602 + 3.0))}; invoke(t68627, NM(1268), SITE(42319), t68628, uint32_t(4)); }); })) - num(h4_36605)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68626, uint32_t(3)); }); Value hd_36607 = ({ const Value t68631[] = {Value(((num(({ const Value t68632 = sc_36578; ({ const Value t68633[] = {p_36603, side8_36590, add(o_36604, Value(3.0)), Value(X_36602)}; invoke(t68632, NM(1268), SITE(42320), t68633, uint32_t(4)); }); })) - num(h4_36605)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68631, uint32_t(3)); }); bool stone3_36608 = (dry6_36586 || less(q2_36596, Value(0.34), 0));
{ Box* m3_36616 = box(Value(0.0)); double M7_36617 = (1.0 + double(i32((num(f4227(2.0, key7_36592, i_36593)) * 2.6)) | i32(0.0)));
for (bool t68634 = false;; t68634 = true) { if (t68634) { m3_36616 = box(m3_36616->v); (m3_36616->v = Value((num(m3_36616->v) + 1.0)));
 } if (!less(m3_36616->v, Value(M7_36617), 0)) break;
(void)({ double t68639 = X_36602; double t68640 = (stone3_36608 ? ({ double t68637 = (dry6_36586 ? (0.5 + ({ double t68635 = (1.1 * num(f4227(3.0, key7_36592, i_36593))); (t68635 * num(f4227(3.0, key7_36592, i_36593))); })) : (0.7 + ({ double t68636 = (2.0 * num(f4227(3.0, key7_36592, i_36593))); (t68636 * num(f4227(3.0, key7_36592, i_36593))); }))); (t68637 * (truthy(m3_36616->v) ? 0.6 : 1.0)); }) : ({ double t68638 = (0.8 + (1.1 * num(f4227(4.0, key7_36592, i_36593)))); (t68638 * (truthy(m3_36616->v) ? 0.7 : 1.0)); })); Value t68641 = Value(function(w4228, "", 1, {Value(key7_36592), Value(reinterpret_cast<uint64_t>(m3_36616), 0), Value(reinterpret_cast<uint64_t>(i_36593), 0)}, 2)); f4218(sc_36578, out10_36579, p_36603, side8_36590, o_36604, t68639, z_36597, h4_36605, hx7_36606, hd_36607, t68640, (stone3_36608 ? null : green5_36587), t68641, num(m3_36616->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// r4 130648
Value f4287(Value e_37155, Value sd_37135, Value P15_37125, Box* i_37139) { Globals& G = *now_; 
return ({ const Value t69550[] = {sd_37135, add(Value(1850.0), e_37155), ({ double t69551 = (num(get(P15_37125, NM(495), SITE(42918))) * 64.0); add(Value(t69551), i_37139->v); })}; call(G.hash_268, undefined, t69550, uint32_t(3)); });
}
Value w4287(const Call& c) { (void)c; const Value sd_37135 = c.fn->held_()[0]; const Value P15_37125 = c.fn->held_()[1]; Box* i_37139 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4287(c[0], sd_37135, P15_37125, i_37139)); }
// r4 130833
Value f4325(double e_37409, Value sd_37376, Box* n3_37379, Value side8_37378, Box* i_37386) { Globals& G = *now_; 
return ({ const Value t70008[] = {sd_37376, Value(({ double t70009 = ((1900.0 + (num(n3_37379->v) * 20.0)) + e_37409); (t70009 + (less(side8_37378, Value(0.0), 1) ? 10.0 : 0.0)); })), i_37386->v}; call(G.hash_268, undefined, t70008, uint32_t(3)); });
}
// function 131255
Value w4350(const Call& c) { (void)c;   const Value a2_37562 = c.fn->held_()[0]; const Value dock_37559 = c.fn->held_()[1]; const double o_37583 = num(c.fn->held_()[2]);  const Value t70232 = listOf(c[0]); Value x_37585 = element(t70232, 0.0); Value y_37586 = element(t70232, 1.0); 
return ({ const Value t70233[] = {add(dock_37559, x_37585), Value(o_37583), y_37586}; call(a2_37562, undefined, t70233, uint32_t(3)); });
}
// lerp 132130
Value f4385(Value q2_37925, Value r5_37926, double t2_37927) { 
return ({ const Value t70823 = q2_37925; ({ const Value t70824[] = {Value(function(w4386, "", 2, {r5_37926, Value(t2_37927)}, 2))}; invoke(t70823, NM(16), SITE(43694), t70824, uint32_t(1)); }); });
}
// skin3 134706
Value f4450(Value site_38490, Value a2_38491, Value b_38492, Value finish2_38493) { Globals& G = *now_; if (missing(finish2_38493)) finish2_38493 = Value((-999.0)); 
Value out10_38494 = Value(array()); const Value t71712 = listOf(G.EDGE4_4402); Value L5_38495 = element(t71712, 0.0); Value R6_38496 = element(t71712, 1.0); Value q2_38497 = get(site_38490, NM(749), SITE(44159));
if (((equal(q2_38497, TX(46)) || equal(q2_38497, TX(2601))) || equal(q2_38497, TX(2602)))) {
{
double d_38519 = (equal(q2_38497, TX(2602)) ? 10.0 : 5.0);
(void)f4452(d_38519, 0.0, Value(function(w4456, "", 3, {q2_38497, L5_38495, R6_38496, out10_38494, Value(d_38519)}, 2)), a2_38491, b_38492);
(void)f4455(Value((-1.85)), MISSING, MISSING, out10_38494, a2_38491, b_38492);
}
}
if ((equal(q2_38497, TX(53)) || equal(q2_38497, TX(2603)))) {
{
(void)f4452(9.0, 1.0, Value(function(w4457, "", 3, {q2_38497, L5_38495, out10_38494, R6_38496}, 2)), a2_38491, b_38492);
if (equal(q2_38497, TX(53))) {
(void)f4452(17.0, 2.0, Value(function(w4459, "", 3, {out10_38494, L5_38495, R6_38496}, 2)), a2_38491, b_38492);
} else {
(void)f4452(46.0, 3.0, Value(function(w4460, "", 3, {out10_38494}, 2)), a2_38491, b_38492);
}
}
}
if (equal(q2_38497, TX(913))) {
{
Value lime_38548 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH3_38549 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4452(58.0, 8.0, Value(function(w4468, "", 3, {L5_38495, R6_38496, out10_38494}, 2)), a2_38491, b_38492);
(void)f4452(8.0, 9.0, Value(function(w4469, "", 3, {L5_38495, out10_38494}, 2)), a2_38491, b_38492);
(void)f4452(6.0, 10.0, Value(function(w4471, "", 3, {L5_38495, out10_38494}, 2)), a2_38491, b_38492);

for (Walk t71713(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t71713.next();) { const Value t71714 = listOf(t71713.now()); Value X_38618 = element(t71714, 0.0); Value l_38619 = element(t71714, 1.0); Value o_38620 = element(t71714, 2.0); Value w_38621 = element(t71714, 3.0);
if ((({ Value t71715 = add(X_38618, l_38619); less(t71715, Value((num(a2_38491) - 8.0)), 1); }) && less(X_38618, add(b_38492, Value(1.0)), 0))) {
(void)f4472(X_38618, l_38619, o_38620, w_38621, out10_38494);
}
}
(void)f4452(17.0, 11.0, Value(function(w4473, "", 3, {L5_38495, out10_38494}, 2)), a2_38491, b_38492);
if (truthy(({ const Value t71716 = get(site_38490, NM(1852), SITE(44160)); !t71716.none() ? t71716 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_38491) - 1.0)) && less(Value(131.0), b_38492, 0))) {
{
(void)({ const Value t71717 = out10_38494; ({ const Value t71718[] = {made(SHAPE(680), {listed({listed({Value(128.6), L5_38495}), listed({Value(134.0), L5_38495}), listed({Value(134.6), R6_38496}), listed({Value(129.2), R6_38496})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t71717, NM(2), SITE(44161), t71718, uint32_t(1)); }); });
(void)({ const Value t71719 = out10_38494; ({ const Value t71720[] = {made(SHAPE(680), {listed({listed({Value(130.0), L5_38495}), listed({Value(132.4), L5_38495}), listed({Value(132.8), R6_38496}), listed({Value(130.5), R6_38496})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t71719, NM(2), SITE(44162), t71720, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_38491) - 1.0)) && less(Value(66.0), b_38492, 0))) {
{
double k_38632 = 0.07; Value c2_38633 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t71721(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_38632), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_38632), Value(k_38632), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_38632), Value(0.004), Value(0.74)})})); t71721.next();) { const Value t71722 = listOf(t71721.now()); Value x02_38634 = element(t71722, 0.0); Value x12_38635 = element(t71722, 1.0); Value y02_38636 = element(t71722, 2.0); Value y12_38637 = element(t71722, 3.0); Value g_38638 = element(t71722, 4.0);
(void)({ Value t71724 = listed({listed({x02_38634, L5_38495}), listed({x12_38635, L5_38495}), listed({x12_38635, R6_38496}), listed({x02_38634, R6_38496})}); Value t71725 = ({ const Value t71723[] = {c2_38633, g_38638}; call(G.dim10_4379, undefined, t71723, uint32_t(2)); }); f4462(t71724, t71725, 6.0, listed({y02_38636, y12_38637, y12_38637, y02_38636}), out10_38494); });
}
{ double i_38639 = 0.0;
for (; (i_38639 < 8.0); (i_38639 = (i_38639 + 1.0))) {
if (!(i_38639 == 3.0)) {
{
Value o_38640 = ({ Value t71729 = ({ Value t71727 = add(L5_38495, Value(0.5)); add(t71727, Value((i_38639 * 1.24))); }); add(t71729, Value((0.1 * num(({ const Value t71728[] = {Value(i_38639), Value(651.0)}; call(G.hash_268, undefined, t71728, uint32_t(2)); }))))); }); double w_38641 = (0.4 + (0.16 * num(({ const Value t71730[] = {Value(i_38639), Value(652.0)}; call(G.hash_268, undefined, t71730, uint32_t(2)); }))));
(void)({ Value t71732 = listed({listed({Value(65.45), o_38640}), listed({Value(65.75), add(o_38640, Value(0.05))}), listed({Value(65.75), add(o_38640, Value(w_38641))}), listed({Value(65.45), Value((num(add(o_38640, Value(w_38641))) - 0.06))})}); Value t71733 = ({ const Value t71731[] = {lime_38548, Value(0.8)}; call(G.dim10_4379, undefined, t71731, uint32_t(2)); }); f4462(t71732, t71733, 7.0, listed({Value(0.02), Value((k_38632 + 0.006)), Value((k_38632 + 0.006)), Value(0.02)}), out10_38494); });
(void)({ Value t71735 = listed({listed({Value(65.75), add(o_38640, Value(0.05))}), listed({Value(66.2), add(o_38640, Value(0.1))}), listed({Value(66.2), add(add(o_38640, Value(w_38641)), Value(0.04))}), listed({Value(65.75), add(o_38640, Value(w_38641))})}); Value t71736 = ({ const Value t71734[] = {lime_38548, Value(0.76)}; call(G.dim10_4379, undefined, t71734, uint32_t(2)); }); f4462(t71735, t71736, 7.0, listed({Value((k_38632 + 0.006)), Value((k_38632 + 0.006)), Value((k_38632 + 0.006)), Value((k_38632 + 0.006))}), out10_38494); });
}
}
} }
}
}
}
}
(void)f4452(1.6, 12.0, Value(function(w4474, "", 3, {L5_38495, R6_38496, EARTH3_38549, out10_38494}, 2)), a2_38491, b_38492);
(void)f4452(12.0, 13.0, Value(function(w4476, "", 3, {L5_38495, R6_38496, out10_38494}, 2)), a2_38491, b_38492);
if (less(a2_38491, Value(24.0), 0)) {
{
for (Walk t71737(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t71737.next();) { const Value t71738 = listOf(t71737.now()); Value o_38666 = element(t71738, 0.0); Value x_38667 = element(t71738, 1.0); Value l_38668 = element(t71738, 2.0); Value v_38669 = element(t71738, 3.0);
if ((less(x_38667, a2_38491, 3) && less(x_38667, b_38492, 0))) {
(void)({ const Value t71739 = out10_38494; ({ const Value t71740[] = {made(SHAPE(681), {listed({listed({x_38667, o_38666}), listed({add(x_38667, Value((num(l_38668) * 0.5))), add(o_38666, Value(0.05))}), listed({add(x_38667, l_38668), ({ Value t71741 = add(o_38666, Value(0.02)); add(t71741, Value((0.12 * (num(v_38669) - 0.5)))); })})}), Value(0.19), listed({v_38669, v_38669, v_38669}), Value(2.0)})}; invoke(t71739, NM(2), SITE(44163), t71740, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_38491, Value(1.0), 0) && less(b_38492, Value((-1.0)), 1))) {
{ double i_38670 = 0.0;
for (; (i_38670 < 8.0); (i_38670 = (i_38670 + 1.0))) {
{
Value o0_38671 = ({ Value t71743 = add(L5_38495, Value(0.5)); add(t71743, Value((i_38670 * 1.2))); }); double w_38673 = (0.1 + (0.05 * num(({ const Value t71744[] = {Value(i_38670), Value(659.0)}; call(G.hash_268, undefined, t71744, uint32_t(2)); }))));
(void)({ Value t71746 = listed({listed({Value((f4477(i_38670) - w_38673)), o0_38671}), listed({Value((f4477(i_38670) + w_38673)), o0_38671}), listed({Value((f4477((i_38670 + 1.0)) + w_38673)), add(o0_38671, Value(1.16))}), listed({Value((f4477((i_38670 + 1.0)) - w_38673)), add(o0_38671, Value(1.16))})}); f4462(t71746, ({ const Value t71745[] = {lime_38548, Value((truthy(double(i32(i_38670) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim10_4379, undefined, t71745, uint32_t(2)); }), 7.0, undefined, out10_38494); });
if ((i_38670 < 5.0)) {
(void)({ Value t71748 = listed({listed({Value((f4477(i_38670) - 0.62)), add(o0_38671, Value(0.1))}), listed({Value((f4477(i_38670) - 0.52)), add(o0_38671, Value(0.1))}), listed({Value((f4477((i_38670 + 1.0)) - 0.5)), add(o0_38671, Value(1.2))}), listed({Value((f4477((i_38670 + 1.0)) - 0.6)), add(o0_38671, Value(1.2))})}); f4462(t71748, ({ const Value t71747[] = {lime_38548, Value(0.8)}; call(G.dim10_4379, undefined, t71747, uint32_t(2)); }), 7.0, undefined, out10_38494); });
}
}
} }
}
{

(void)f4452(1.5, 14.0, Value(function(w4480, "", 3, {lime_38548, out10_38494}, 2)), a2_38491, b_38492);
if ((less(Value(86.0), a2_38491, 3) && less(Value(86.0), b_38492, 0))) {
for (Walk t71749(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t71749.next();) { const Value t71750 = listOf(t71749.now()); Value x_38684 = element(t71750, 0.0); Value o_38685 = element(t71750, 1.0); Value r4_38686 = element(t71750, 2.0);
(void)f4462(listed({listed({Value((num(x_38684) - num(r4_38686))), Value((num(o_38685) - (num(r4_38686) * 0.5)))}), listed({add(x_38684, Value((num(r4_38686) * 0.4))), Value((num(o_38685) - num(r4_38686)))}), listed({add(x_38684, r4_38686), add(o_38685, Value((num(r4_38686) * 0.6)))}), listed({Value((num(x_38684) - (num(r4_38686) * 0.5))), add(o_38685, r4_38686)})}), lime_38548, 7.0, undefined, out10_38494);
}
}
}
if ((less(finish2_38493, a2_38491, 3) && less(finish2_38493, b_38492, 0))) {
{
{ Box* i_38687 = box(Value(0.0));
for (bool t71751 = false;; t71751 = true) { if (t71751) { i_38687 = box(i_38687->v); (i_38687->v = Value((num(i_38687->v) + 1.0)));
 } if (!less(i_38687->v, Value(11.0), 0)) break;
for (Walk t71752(listed({Value(0.0), Value(1.0)})); t71752.next();) { Value j_38688 = t71752.now();
if (truthy(double(i32(num(add(i_38687->v, j_38688))) & i32(1.0)))) {
{
double w_38689 = (((num(R6_38496) - num(L5_38495)) - 0.8) / 11.0); Value o_38690 = ({ Value t71753 = add(L5_38495, Value(0.4)); add(t71753, Value((num(i_38687->v) * w_38689))); }); Value g_38691 = Value(function(w4482, "g", 0, {Value(reinterpret_cast<uint64_t>(i_38687), 0), j_38688}, 2)); Value x_38692 = add(finish2_38493, Value((num(j_38688) * 0.74)));
(void)({ Value t71767 = listed({listed({add(x_38692, ({ const Value t71754[] = {Value(0.0)}; call(g_38691, undefined, t71754, uint32_t(1)); })), add(o_38690, ({ const Value t71755[] = {Value(1.0)}; call(g_38691, undefined, t71755, uint32_t(1)); }))}), listed({({ Value t71757 = add(x_38692, Value(0.72)); add(t71757, ({ const Value t71756[] = {Value(2.0)}; call(g_38691, undefined, t71756, uint32_t(1)); })); }), add(o_38690, ({ const Value t71758[] = {Value(3.0)}; call(g_38691, undefined, t71758, uint32_t(1)); }))}), listed({({ Value t71760 = add(x_38692, Value(0.74)); add(t71760, ({ const Value t71759[] = {Value(4.0)}; call(g_38691, undefined, t71759, uint32_t(1)); })); }), ({ Value t71762 = add(o_38690, Value(w_38689)); add(t71762, ({ const Value t71761[] = {Value(5.0)}; call(g_38691, undefined, t71761, uint32_t(1)); })); })}), listed({add(x_38692, ({ const Value t71763[] = {Value(6.0)}; call(g_38691, undefined, t71763, uint32_t(1)); })), ({ Value t71765 = add(o_38690, Value(w_38689)); add(t71765, ({ const Value t71764[] = {Value(7.0)}; call(g_38691, undefined, t71764, uint32_t(1)); })); })})}); f4462(t71767, ({ const Value t71766[] = {lime_38548, Value((truthy(double(i32(num(i_38687->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim10_4379, undefined, t71766, uint32_t(2)); }), 7.0, undefined, out10_38494); });
}
}
}
} }
}
}
(void)({ const Value t71768 = out10_38494; ({ const Value t71769[] = {Value(function(w4483, "", 2, {}, 2))}; invoke(t71768, NM(78), SITE(44164), t71769, uint32_t(1)); }); });
}
}
if (equal(q2_38497, TX(2604))) {
{
(void)f4452(8.0, 11.0, Value(function(w4484, "", 3, {L5_38495, R6_38496, out10_38494}, 2)), a2_38491, b_38492);
(void)f4455(Value((-1.85)), 0.78, 0.03, out10_38494, a2_38491, b_38492);
for (Walk t71770(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71770.next();) { Value o_38704 = t71770.now();
(void)f4455(o_38704, 0.93, 0.34, out10_38494, a2_38491, b_38492);
}
(void)f4452(11.0, 12.0, Value(function(w4485, "", 3, {L5_38495, R6_38496, out10_38494}, 2)), a2_38491, b_38492);
(void)f4452(24.0, 13.0, Value(function(w4486, "", 2, {out10_38494}, 2)), a2_38491, b_38492);
if (((48.0 >= (num(a2_38491) - 1.0)) && less(Value(48.0), b_38492, 0))) {
{
(void)({ const Value t71771 = out10_38494; ({ const Value t71772[] = {made(SHAPE(682), {listed({listed({Value(47.84), L5_38495}), listed({Value(48.16), L5_38495}), listed({Value(48.16), R6_38496}), listed({Value(47.84), R6_38496})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t71771, NM(2), SITE(44165), t71772, uint32_t(1)); }); });
(void)f4454(Value(48.0), 0.4, 0.05, out10_38494, L5_38495, R6_38496);
{ double i_38722 = 0.0;
for (; (i_38722 < 17.0); (i_38722 = (i_38722 + 1.0))) {
for (Walk t71774(listed({Value(47.88), Value(48.07)})); t71774.next();) { Value x_38723 = t71774.now();
(void)({ const Value t71775 = out10_38494; ({ const Value t71776[] = {made(SHAPE(682), {listed({listed({x_38723, ({ Value t71777 = add(L5_38495, Value(0.3)); add(t71777, Value((i_38722 * 0.6))); })}), listed({add(x_38723, Value(0.06)), ({ Value t71778 = add(L5_38495, Value(0.3)); add(t71778, Value((i_38722 * 0.6))); })}), listed({add(x_38723, Value(0.06)), ({ Value t71779 = add(L5_38495, Value(0.42)); add(t71779, Value((i_38722 * 0.6))); })}), listed({x_38723, ({ Value t71780 = add(L5_38495, Value(0.42)); add(t71780, Value((i_38722 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t71775, NM(2), SITE(44166), t71776, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_38491, Value(1.0), 0) && less(b_38492, Value((-1.0)), 1))) {
(void)f4487((-0.09), 0.18, 1.0, L5_38495, R6_38496, out10_38494);
}
if ((((100.584 >= (num(a2_38491) - 1.0)) && less(Value(100.584), b_38492, 0)) && equal(get(site_38490, NM(1454), SITE(44167)), Value(5.0)))) {
(void)f4487(100.584, 0.26, 2.0, L5_38495, R6_38496, out10_38494);
}
if (((30.0 >= (num(a2_38491) - 6.0)) && less(Value(30.0), b_38492, 0))) {
{
(void)f4451(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_38494);
(void)f4451(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_38494);
}
}
}
}
if (equal(q2_38497, TX(1952))) {
{
(void)f4452(13.0, 4.0, Value(function(w4488, "", 3, {L5_38495, R6_38496, out10_38494}, 2)), a2_38491, b_38492);
(void)f4452(31.0, 5.0, Value(function(w4489, "", 3, {out10_38494, L5_38495, R6_38496}, 2)), a2_38491, b_38492);
}
}
if (equal(q2_38497, TX(2605))) {
{
for (Walk t71781(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71781.next();) { Value o_38744 = t71781.now();
(void)f4455(o_38744, 0.93, 0.5, out10_38494, a2_38491, b_38492);
}
(void)f4452(4.0, 6.0, Value(function(w4490, "", 3, {L5_38495, R6_38496, out10_38494}, 2)), a2_38491, b_38492);
}
}
if (equal(q2_38497, TX(1953))) {
{
for (Walk t71782(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71782.next();) { Value o_38752 = t71782.now();
(void)f4455(o_38752, 1.1, 0.45, out10_38494, a2_38491, b_38492);
}
(void)f4452(6.0, 7.0, Value(function(w4491, "", 3, {L5_38495, out10_38494}, 2)), a2_38491, b_38492);
}
}
if ((equal(get(site_38490, NM(93), SITE(44168)), Value(1.0)) && less(a2_38491, Value(30.0), 0))) {
for (Walk t71783(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t71783.next();) { Value o_38757 = t71783.now();
{ double i_38758 = 0.0;
for (; (i_38758 < 5.0); (i_38758 = (i_38758 + 1.0))) {
{
Value X_38759 = ({ double t71786 = ((-3.0) + (i_38758 * 4.2)); add(Value(t71786), ({ const Value t71785[] = {Value(i_38758), Value(660.0), Value((num(o_38757) * 10.0))}; call(G.hash_268, undefined, t71785, uint32_t(3)); })); }); double v_38760 = (equal(q2_38497, TX(2605)) ? 0.8 : 0.78);
if ((less(add(X_38759, Value(5.0)), a2_38491, 1) && less(X_38759, b_38492, 0))) {
(void)({ const Value t71787 = out10_38494; ({ const Value t71788[] = {made(SHAPE(683), {listed({listed({X_38759, Value((num(o_38757) - 0.16))}), listed({add(X_38759, Value(4.5)), Value((num(o_38757) - 0.12))}), listed({add(X_38759, Value(4.5)), add(o_38757, Value(0.12))}), listed({X_38759, add(o_38757, Value(0.16))})}), listed({Value((v_38760 + (i_38758 * 0.04))), Value((v_38760 + (i_38758 * 0.04))), Value((v_38760 + (i_38758 * 0.035)))})})}; invoke(t71787, NM(2), SITE(44169), t71788, uint32_t(1)); }); });
}
}
} }
}
}
return out10_38494;
}
// mend 134992
Value f4494(Value w_38773, Value P15_38774, Value at19_38775, double S03_38776, Value S110_38777) { Globals& G = *now_; 
Value lies3_38778 = (truthy(get(w_38773, NM(482), SITE(44224))) ? ({ Value t72096 = ({ const Value t72093[] = {w_38773}; call(G.siteOf_4403, undefined, t72093, uint32_t(1)); }); Value t72097 = ({ const Value t72094[] = {Value((S03_38776 - num(get(get(w_38773, NM(482), SITE(44216)), NM(103), SITE(44217))))), Value((-62.0))}; call(G.max10_4407, undefined, t72094, uint32_t(2)); }); Value t72098 = ({ const Value t72095[] = {Value((num(S110_38777) - num(get(get(w_38773, NM(482), SITE(44218)), NM(103), SITE(44219))))), get(get(w_38773, NM(482), SITE(44220)), NM(101), SITE(44221))}; call(G.min10_4406, undefined, t72095, uint32_t(2)); }); f4450(t72096, t72097, t72098, get(get(w_38773, NM(482), SITE(44222)), NM(1853), SITE(44223))); }) : null);
if (truthy(({ const Value t72100 = lies3_38778; !truthy(t72100) ? t72100 : Value(((!truthy(lengthOf(lies3_38778, SITE(44225))) || ({ double t72099 = (S03_38776 - num(get(get(w_38773, NM(482), SITE(44226)), NM(103), SITE(44227)))); less(Value(t72099), get(get(w_38773, NM(482), SITE(44228)), NM(101), SITE(44229)), 1); })) || ((num(S110_38777) - num(get(get(w_38773, NM(482), SITE(44230)), NM(103), SITE(44231)))) < (-62.0)))); }))) {
return null;
}
Value A3_38779 = (truthy(lies3_38778) ? made(SHAPE(687), {Value(function(w4495, "strips", 0, {}, 2)), Value(function(w4496, "marks", 0, {}, 2)), Value(function(w4497, "look", 0, {w_38773}, 2))}) : ({ const Value t72101[] = {w_38773}; call(G.ageOf_1840, undefined, t72101, uint32_t(1)); })); Value V5_38780 = Value(array()); double step5_38781 = ({ Value t72102 = get(element(P15_38774, 1.0), NM(103), SITE(44232)); (num(t72102) - num(get(element(P15_38774, 0.0), NM(103), SITE(44233)))); });







for (Walk t72103(({ const Value t72104 = A3_38779; ({ const Value t72105[] = {Value(S03_38776), S110_38777}; invoke(t72104, NM(1413), SITE(44234), t72105, uint32_t(2)); }); })); t72103.next();) { Value q2_38911 = t72103.now();
if (({ Value t72106 = get(q2_38911, NM(1414), SITE(44235)); !equal(t72106, ({ 0.0; undefined; })); })) {
{
{ Value s2_38912 = get(q2_38911, NM(60), SITE(44236));
for (; ({ Value t72108 = s2_38912; less(t72108, Value((num(get(q2_38911, NM(129), SITE(44237))) - 0.01)), 0); }); ) {
{
Value e_38913 = ({ const Value t72109[] = {get(q2_38911, NM(129), SITE(44238)), Value((num(add(({ const Value t72110[] = {Value(((num(s2_38912) / step5_38781) + 0.000001))}; call(G.floor7_4408, undefined, t72110, uint32_t(1)); }), Value(1.0))) * step5_38781))}; call(G.min10_4406, undefined, t72109, uint32_t(2)); }); Value c0_38915 = ({ Value t72111 = get(q2_38911, NM(116), SITE(44239)); f4500(t72111, f4517(s2_38912, q2_38911)); }); Value c1_38916 = ({ Value t72112 = get(q2_38911, NM(116), SITE(44240)); f4500(t72112, f4517(e_38913, q2_38911)); }); Value l0_38917 = ({ Value t72115 = s2_38912; f4498(t72115, ({ const Value t72113 = q2_38911; ({ const Value t72114[] = {s2_38912}; invoke(t72113, NM(1090), SITE(44241), t72114, uint32_t(1)); }); }), P15_38774, S03_38776, step5_38781, at19_38775); }); Value l1_38918 = ({ Value t72118 = s2_38912; f4498(t72118, ({ const Value t72116 = q2_38911; ({ const Value t72117[] = {s2_38912}; invoke(t72116, NM(1091), SITE(44242), t72117, uint32_t(1)); }); }), P15_38774, S03_38776, step5_38781, at19_38775); }); Value r0_38919 = f4498(e_38913, ({ const Value t72119 = q2_38911; ({ const Value t72120[] = {e_38913}; invoke(t72119, NM(1090), SITE(44243), t72120, uint32_t(1)); }); }), P15_38774, S03_38776, step5_38781, at19_38775); Value r12_38920 = f4498(e_38913, ({ const Value t72121 = q2_38911; ({ const Value t72122[] = {e_38913}; invoke(t72121, NM(1091), SITE(44244), t72122, uint32_t(1)); }); }), P15_38774, S03_38776, step5_38781, at19_38775);
(void)f4499(l1_38918, 0.0, 0.0, 0.0, c0_38915, V5_38780);
(void)f4499(l0_38917, 0.0, 0.0, 0.0, c0_38915, V5_38780);
(void)f4499(r0_38919, 0.0, 0.0, 0.0, c1_38916, V5_38780);
(void)f4499(l1_38918, 0.0, 0.0, 0.0, c0_38915, V5_38780);
(void)f4499(r0_38919, 0.0, 0.0, 0.0, c1_38916, V5_38780);
(void)f4499(r12_38920, 0.0, 0.0, 0.0, c1_38916, V5_38780);
(void)(s2_38912 = e_38913);
}
} }
}
} else {
if (truthy(get(q2_38911, NM(750), SITE(44245)))) {
{
Value l_38923 = listed({listed({get(q2_38911, NM(60), SITE(44246)), ({ const Value t72123 = q2_38911; ({ const Value t72124[] = {get(q2_38911, NM(60), SITE(44247))}; invoke(t72123, NM(1091), SITE(44248), t72124, uint32_t(1)); }); })})});
{ double s2_38924 = (num(({ const Value t72126[] = {Value(((num(get(q2_38911, NM(60), SITE(44249))) / step5_38781) + 0.01))}; call(G.ceil_4409, undefined, t72126, uint32_t(1)); })) * step5_38781);
for (; ({ double t72127 = s2_38924; less(Value(t72127), get(q2_38911, NM(129), SITE(44250)), 0); }); (void)(s2_38924 = (s2_38924 + step5_38781))) {
(void)({ const Value t72128 = l_38923; ({ const Value t72129[] = {listed({Value(s2_38924), ({ const Value t72130 = q2_38911; ({ const Value t72131[] = {Value(s2_38924)}; invoke(t72130, NM(1091), SITE(44251), t72131, uint32_t(1)); }); })})}; invoke(t72128, NM(2), SITE(44252), t72129, uint32_t(1)); }); });
} }
(void)({ const Value t72132 = l_38923; ({ const Value t72133[] = {listed({get(q2_38911, NM(129), SITE(44253)), ({ const Value t72134 = q2_38911; ({ const Value t72135[] = {get(q2_38911, NM(129), SITE(44254))}; invoke(t72134, NM(1091), SITE(44255), t72135, uint32_t(1)); }); })})}; invoke(t72132, NM(2), SITE(44256), t72133, uint32_t(1)); }); });
(void)f4513(l_38923, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step5_38781, S03_38776, S110_38777, V5_38780, P15_38774, at19_38775);
}
}
}
}
if (truthy(lies3_38778)) {
{

for (Walk t72136(lies3_38778); t72136.next();) { Value q2_38928 = t72136.now();
if (!truthy(get(q2_38928, NM(186), SITE(44257)))) {
if (truthy(get(q2_38928, NM(124), SITE(44258)))) { (void)({ Value t72137 = f4518(get(q2_38928, NM(124), SITE(44259)), w_38773); f4505(t72137, get(q2_38928, NM(116), SITE(44260)), lies3_38778, w_38773, A3_38779, S03_38776, S110_38777, step5_38781, P15_38774, at19_38775, V5_38780); });
 } else { (void)({ Value t72138 = f4518(get(q2_38928, NM(117), SITE(44261)), w_38773); Value t72139 = get(q2_38928, NM(4), SITE(44262)); f4513(t72138, t72139, get(q2_38928, NM(116), SITE(44263)), undefined, step5_38781, S03_38776, S110_38777, V5_38780, P15_38774, at19_38775); });
 }
}
}
}
}
Value L5_38790 = Value(array());
{ Value j_38929 = ({ const Value t72141[] = {Value(((S03_38776 - 80.0) / G.CELL6_1813))}; call(G.floor7_4408, undefined, t72141, uint32_t(1)); });
for (; less(Value(({ Value t72142 = j_38929; (num(t72142) * G.CELL6_1813); })), S110_38777, 0); (j_38929 = Value((num(j_38929) + 1.0)))) {
for (Walk t72143(({ const Value t72144 = A3_38779; ({ const Value t72145[] = {j_38929}; invoke(t72144, NM(1219), SITE(44264), t72145, uint32_t(1)); }); })); t72143.next();) { Value m3_38930 = t72143.now();
{
if (truthy(({ const Value t72147 = ({ const Value t72146 = get(m3_38930, NM(648), SITE(44265)); truthy(t72146) ? t72146 : Value(less(get(m3_38930, NM(129), SITE(44266)), Value(S03_38776), 0)); }); truthy(t72147) ? t72147 : Value(less(get(m3_38930, NM(60), SITE(44267)), S110_38777, 1)); }))) {
continue;
}
if (equal(get(m3_38930, NM(174), SITE(44268)), TX(965))) {
(void)({ const Value t72148 = L5_38790; ({ const Value t72149[] = {m3_38930}; invoke(t72148, NM(2), SITE(44269), t72149, uint32_t(1)); }); });
} else {
{
(void)({ Value t72150 = get(m3_38930, NM(124), SITE(44270)); f4505(t72150, get(m3_38930, NM(116), SITE(44271)), lies3_38778, w_38773, A3_38779, S03_38776, S110_38777, step5_38781, P15_38774, at19_38775, V5_38780); });
if (truthy(({ const bool t72151 = less(get(m3_38930, NM(68), SITE(44272)), Value(0.5), 1); t72151 ? Value(t72151) : get(m3_38930, NM(282), SITE(44273)); }))) {
(void)({ const Value t72152 = L5_38790; ({ const Value t72153[] = {made(SHAPE(688), {get(m3_38930, NM(124), SITE(44274)), Value(0.05), ({ const Value t72154 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72155[] = {Value(function(w4520, "", 0, {m3_38930}, 2))}; invoke(t72154, NM(16), SITE(44275), t72155, uint32_t(1)); }); }), Value(1.0)})}; invoke(t72152, NM(2), SITE(44276), t72153, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t72156(L5_38790); t72156.next();) { Value m3_38931 = t72156.now();
(void)({ Value t72157 = get(m3_38931, NM(124), SITE(44277)); Value t72158 = get(m3_38931, NM(4), SITE(44278)); Value t72159 = get(m3_38931, NM(116), SITE(44279)); f4513(t72157, t72158, t72159, get(m3_38931, NM(656), SITE(44280)), step5_38781, S03_38776, S110_38777, V5_38780, P15_38774, at19_38775); });
}
return (truthy(lengthOf(V5_38780, SITE(44282))) ? ({ const Value t72160[] = {V5_38780}; construct(global(NM(205), SITE(44281)), t72160, uint32_t(1)); }) : null);
}
// t 135101
Value f4517(Value x_38921, Value q2_38911) { 
double u_38922 = ({ double t72305 = (num(x_38921) - num(get(q2_38911, NM(124), SITE(44321)))); (t72305 / ({ Value t72304 = get(q2_38911, NM(61), SITE(44322)); (num(t72304) - num(get(q2_38911, NM(124), SITE(44323)))); })); });
return ({ Value t72307 = get(q2_38911, NM(1414), SITE(44324)); add(t72307, Value((({ Value t72306 = get(q2_38911, NM(1417), SITE(44325)); (num(t72306) - num(get(q2_38911, NM(1414), SITE(44326)))); }) * u_38922))); });
}
// function 135634
Value w4565(const Call& c) { (void)c;   const Value top3_39435 = c.fn->held_()[0];   
return Value((num(top3_39435) - 0.01));
}
// topAt3 137314
Value f4576(double x_39515, Value l_39489) { Globals& G = *now_; 
Value y_39516 = Value(0.0); Value s2_39517 = null;
for (Walk t73448(l_39489); t73448.next();) { Value q2_39518 = t73448.now();
{
if (((x_39515 < (num(get(q2_39518, NM(321), SITE(45116))) - 0.05)) || less(Value(x_39515), add(get(q2_39518, NM(322), SITE(45117)), Value(0.05)), 1))) {
continue;
}
Value a2_39519 = ({ const Value t73449[] = {get(q2_39518, NM(124), SITE(45118)), Value(0.0)}; call(G.span5_4499, undefined, t73449, uint32_t(2)); }); Value t_39520 = (truthy(({ const Value t73451 = ({ const Value t73450 = get(q2_39518, NM(565), SITE(45122)); !truthy(t73450) ? t73450 : Value(less(Value(x_39515), get(get(q2_39518, NM(565), SITE(45123)), NM(321), SITE(45124)), 1)); }); !truthy(t73451) ? t73451 : Value(less(Value(x_39515), get(get(q2_39518, NM(565), SITE(45125)), NM(322), SITE(45126)), 0)); })) ? get(get(q2_39518, NM(565), SITE(45119)), NM(369), SITE(45120)) : get(q2_39518, NM(369), SITE(45121)));
(void)({ a2_39519; undefined; });
if (less(t_39520, y_39516, 1)) {
{
(void)(y_39516 = t_39520);
(void)(s2_39517 = q2_39518);
}
}
}
}
return listed({y_39516, s2_39517});
}
// n3 137873
Value f4653(Value t_39874, double sl_39868, Box* ex_39718, Box* eb_39719) { 
return f4654(Value(std::sin(num(t_39874))), sl_39868, (-std::cos(num(t_39874))), ex_39718, eb_39719);
}
// mould 138339
Value f4724(Value i_40277, Value what_40278, Value ground8_40279) { Globals& G = *now_; 
Value c2_40280 = get(i_40277, NM(1821), SITE(46278)); Value H7_40281 = (truthy(ground8_40279) ? ({ Obj* t74704 = object(2); copyInto(t74704, ({ const Value t74705[] = {what_40278}; call(G.hintOf_4539, undefined, t74705, uint32_t(1)); })); t74704->put(NM(640), ground8_40279); Value{t74704}; }) : ({ const Value t74706[] = {what_40278}; call(G.hintOf_4539, undefined, t74706, uint32_t(1)); }));
if (truthy(get(H7_40281, NM(212), SITE(46279)))) {
return null;
}
if (!truthy(get(i_40277, NM(655), SITE(46280)))) {
{
Value f3_40282 = ({ const Value t74710 = get(c2_40280, NM(655), SITE(46281)); truthy(t74710) ? t74710 : ({ const Value t74708 = ({ const Value t74707[] = {what_40278, ground8_40279}; call(G.read4_4538, undefined, t74707, uint32_t(2)); }); ({ const Value t74709[] = {c2_40280}; call(t74708, undefined, t74709, uint32_t(1)); }); }); });
if (!truthy(f3_40282)) {
return null;
}
(void)({ const Value t74712 = ({ const Value t74711 = get(i_40277, NM(702), SITE(46282)); !t74711.none() ? t74711 : Value(9.0); }); set(f3_40282, NM(702), t74712, SITE(46283)); t74712; });
(void)({ const Value t74713 = f3_40282; set(i_40277, NM(655), t74713, SITE(46284)); t74713; });
if (truthy(get(i_40277, NM(294), SITE(46285)))) {
for (Walk t74714(get(f3_40282, NM(117), SITE(46286))); t74714.next();) { Value s2_40283 = t74714.now();
(void)({ const Value t74715 = Value(array()); set(s2_40283, NM(569), t74715, SITE(46287)); t74715; });
}
}
if (truthy(get(c2_40280, NM(655), SITE(46288)))) {
(void)({ const Value t74716[] = {f3_40282, c2_40280}; call(G.recolour_4537, undefined, t74716, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t74717[] = {get(i_40277, NM(655), SITE(46289)), c2_40280}; call(G.recolour_4537, undefined, t74717, uint32_t(2)); });
if (({ Value t74718 = get(i_40277, NM(702), SITE(46290)); less(t74718, get(get(i_40277, NM(655), SITE(46291)), NM(702), SITE(46292)), 1); })) {
{
(void)({ Value t74722 = get(i_40277, NM(655), SITE(46295)); ({ const Value t74721 = ({ Value t74719 = get(c2_40280, NM(1268), SITE(46293)); Value t74720 = get(i_40277, NM(655), SITE(46294)); f4710(t74719, c2_40280, t74720, G.sheet4_4535, H7_40281); }); set(t74722, NM(1534), t74721, SITE(46296)); t74721; }); });
(void)({ Value t74724 = get(i_40277, NM(655), SITE(46298)); ({ const Value t74723 = get(i_40277, NM(702), SITE(46297)); set(t74724, NM(702), t74723, SITE(46299)); t74723; }); });
}
}
}
}
return get(i_40277, NM(655), SITE(46300));
}
// g 139551
Value f4813(Value pts3_40852, Value col_40853, Value tone3_40846, Value c2_40841, Value x_40842, double e_40850, Value y_40843, Value m3_40844) { 
(void)({ const Value t75810 = ({ const Value t75809[] = {col_40853}; call(tone3_40846, undefined, t75809, uint32_t(1)); }); set(c2_40841, NM(27), t75810, SITE(47195)); t75810; });
(void)({ const Value t75811 = c2_40841; invoke(t75811, NM(119), SITE(47196), nullptr, uint32_t(0)); });
(void)({ const Value t75812 = pts3_40852; ({ const Value t75813[] = {Value(function(w4814, "", 2, {c2_40841, x_40842, Value(e_40850), y_40843, m3_40844}, 2))}; invoke(t75812, NM(21), SITE(47197), t75813, uint32_t(1)); }); });
(void)({ const Value t75814 = c2_40841; invoke(t75814, NM(277), SITE(47198), nullptr, uint32_t(0)); });
(void)({ const Value t75815 = c2_40841; invoke(t75815, NM(204), SITE(47199), nullptr, uint32_t(0)); });
return undefined;
}
// far8 140644
double f4947(Value p_41768) { 
return ((-num(get(p_41768, NM(1070), SITE(48100)))) - 10.4);
}
Value w4947(const Call& c) { (void)c;  return Value(f4947(c[0])); }
// dim15 144228
Value f5061(Value c2_42411, double k_42412) { Globals& G = *now_; 
return ({ const Value t78128[] = {({ const Value t78130 = ({ const Value t78129[] = {c2_42411}; call(G.hex8_4752, undefined, t78129, uint32_t(1)); }); ({ const Value t78131[] = {Value(function(w5062, "", 1, {Value(k_42412)}, 2))}; invoke(t78130, NM(16), SITE(48570), t78131, uint32_t(1)); }); })}; call(G.css5_4751, undefined, t78128, uint32_t(1)); });
}
// function 144369
Value w5089(const Call& c) { (void)c;     Value v_42570 = c[0]; 
return Value((num(v_42570) * 0.5));
}
// plan 144704
Value w5151(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42493 = c.fn->held_()[0]; const Value len3_42508 = c.fn->held_()[1];  Value z_42893 = c[0]; 
return ({ const Value t79500[] = {get(E2_42493, NM(142), SITE(49327)), Value((num(z_42893) / num(len3_42508)))}; call(G.line6_4753, undefined, t79500, uint32_t(2)); });
}
// f3 144740
Value w5156(const Call& c) { (void)c;   const double tw_42512 = num(c.fn->held_()[0]); const double kE_42514 = num(c.fn->held_()[1]); const double S44_42502 = num(c.fn->held_()[2]); const double sideY_42511 = num(c.fn->held_()[3]); const double th2_42513 = num(c.fn->held_()[4]); const double TT_42504 = num(c.fn->held_()[5]);  Value p_42926 = c[0]; 
return ({ double t79546 = (-num(element(p_42926, 0.0))); f5114(Value(t79546), element(p_42926, 1.0), Value(1.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); });
}
// arm2 151885
Value f5361(Value c2_44325, Value a2_44326, double i_44327, double shx_44328, Value shy_44329, Value tint4_44330) { Globals& G = *now_; 
Value cloth4_44331 = (({ Value t81409 = tint4_44330; equal(t81409, get(get(a2_44326, NM(256), SITE(50572)), NM(49), SITE(50573))); }) ? get(get(a2_44326, NM(256), SITE(50568)), NM(204), SITE(50569)) : get(get(a2_44326, NM(256), SITE(50570)), NM(57), SITE(50571)));
(void)(tint4_44330 = get(get(a2_44326, NM(256), SITE(50574)), NM(49), SITE(50575)));
Value s2_44332 = get(a2_44326, NM(103), SITE(50576)); double r4_44333 = (truthy(i_44327) ? 1.0 : (-1.0)); double h4_44334 = (9.0 + (i_44327 * 2.0)); double side8_44335 = std::fabs(G.Fs_5064); Value dx_44336 = element(s2_44332, h4_44334); Value dy_44337 = element(s2_44332, (h4_44334 + 1.0));
(void)({ double t81410 = (num(shy_44329) - 0.02); Value t81411 = add(Value(shx_44328), dx_44336); Value t81412 = add(Value((num(shy_44329) - 0.02)), dy_44337); double t81413 = G.UA_5033; f5359(Value(shx_44328), Value(t81410), t81411, t81412, Value(t81413), Value(G.FA_5034), Value((-1.0))); });
double wide4_44338 = (less(element(s2_44332, 13.0), Value(1.0), 1) ? (num(element(s2_44332, 13.0)) - 1.0) : 0.0); double close3_44339 = (less(element(s2_44332, 13.0), Value(0.0), 0) ? (-num(element(s2_44332, 13.0))) : 0.0); double o_44340 = (r4_44333 * num(({ const Value t81414[] = {Value(0.16), Value(0.2), Value(side8_44335)}; call(G.mix12_5018, undefined, t81414, uint32_t(3)); }))); double q2_44341 = (r4_44333 * num((truthy(wide4_44338) ? ({ const Value t81415[] = {Value(0.25), Value(0.46), Value(wide4_44338)}; call(G.mix12_5018, undefined, t81415, uint32_t(3)); }) : Value((truthy(close3_44339) ? ((close3_44339 / 2.0) + 0.02) : (less(dy_44337, Value(0.4), 1) ? 0.34 : (less(dy_44337, Value(0.05), 1) ? 0.13 : (less(dx_44336, Value(0.0), 0) ? 0.15 : ((less(dx_44336, Value(0.12), 1) && less(dy_44337, Value((-0.33)), 1)) ? 0.14 : (less(dx_44336, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_44342 = (r4_44333 * (truthy(wide4_44338) ? 0.28 : ((less(dx_44336, Value(0.0), 0) && less(dy_44337, Value((-0.5)), 1)) ? 0.42 : ((less(dy_44337, Value(0.05), 1) && less(dy_44337, Value(0.4), 2)) ? 0.4 : (less(dy_44337, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t81422 = ({ const Value t81416[] = {Value(shx_44328), Value(o_44340)}; call(G.fx_5065, undefined, t81416, uint32_t(2)); }); Value t81423 = ({ const Value t81417[] = {Value((num(shy_44329) - 0.03))}; call(G.fy_5066, undefined, t81417, uint32_t(1)); }); Value t81424 = ({ const Value t81418[] = {element(G.J3_5059, 0.0), Value(e_44342)}; call(G.fx_5065, undefined, t81418, uint32_t(2)); }); Value t81425 = ({ const Value t81419[] = {element(G.J3_5059, 1.0)}; call(G.fy_5066, undefined, t81419, uint32_t(1)); }); Value t81426 = ({ const Value t81420[] = {element(G.J3_5059, 2.0), Value(q2_44341)}; call(G.fx_5065, undefined, t81420, uint32_t(2)); }); Value t81427 = ({ const Value t81421[] = {element(G.J3_5059, 3.0)}; call(G.fy_5066, undefined, t81421, uint32_t(1)); }); f5360(c2_44325, 0.078, t81422, t81423, t81424, t81425, t81426, t81427, tint4_44330, cloth4_44331); });
if ((i_44327 == 1.0)) {
{
(void)({ const Value t81429 = ({ const Value t81428[] = {element(G.J3_5059, 2.0), Value(q2_44341)}; call(G.fx_5065, undefined, t81428, uint32_t(2)); }); set(a2_44326, NM(1990), t81429, SITE(50577)); t81429; });
(void)({ const Value t81431 = ({ const Value t81430[] = {element(G.J3_5059, 3.0)}; call(G.fy_5066, undefined, t81430, uint32_t(1)); }); set(a2_44326, NM(852), t81431, SITE(50578)); t81431; });
}
} else {
{
(void)({ const Value t81433 = ({ const Value t81432[] = {element(G.J3_5059, 2.0), Value(q2_44341)}; call(G.fx_5065, undefined, t81432, uint32_t(2)); }); set(a2_44326, NM(1244), t81433, SITE(50579)); t81433; });
(void)({ const Value t81435 = ({ const Value t81434[] = {element(G.J3_5059, 3.0)}; call(G.fy_5066, undefined, t81434, uint32_t(1)); }); set(a2_44326, NM(1245), t81435, SITE(50580)); t81435; });
}
}
if (less(G.Fk_5062, Value(14.0), 3)) {
{
(void)({ const Value t81436 = get(get(a2_44326, NM(256), SITE(50581)), NM(284), SITE(50582)); set(c2_44325, NM(27), t81436, SITE(50583)); t81436; });
(void)({ const Value t81437 = tint4_44330; set(c2_44325, NM(289), t81437, SITE(50584)); t81437; });
(void)({ const double t81438 = 0.8; set(c2_44325, NM(290), Value(t81438), SITE(50585)); t81438; });
(void)({ const Value t81439 = c2_44325; invoke(t81439, NM(119), SITE(50586), nullptr, uint32_t(0)); });
(void)({ const Value t81440 = c2_44325; ({ const Value t81441[] = {({ const Value t81442[] = {element(G.J3_5059, 2.0), Value(q2_44341)}; call(G.fx_5065, undefined, t81442, uint32_t(2)); }), ({ const Value t81443[] = {element(G.J3_5059, 3.0)}; call(G.fy_5066, undefined, t81443, uint32_t(1)); }), Value((0.042 * num(G.Fk_5062))), Value(0.0), Value(G.TAU63_5012)}; invoke(t81440, NM(275), SITE(50587), t81441, uint32_t(5)); }); });
(void)({ const Value t81444 = c2_44325; invoke(t81444, NM(204), SITE(50588), nullptr, uint32_t(0)); });
(void)({ const Value t81445 = c2_44325; invoke(t81445, NM(291), SITE(50589), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 154599
Value w5377(const Call& c) { (void)c;   const Value x_44437 = c.fn->held_()[0]; const Value P15_44452 = c.fn->held_()[1];  Value p_44473 = c[0]; Value n3_44474 = c[1]; 
return ({ const Value t81803 = x_44437; const Value t81804 = element(t81803, (truthy(n3_44474) ? TX(257) : TX(258))); ({ Arr* t81805 = array(1); spread(t81805, ({ Arr* t81806 = array(1); spread(t81806, p_44473); const Value t81806r = call(P15_44452, undefined, t81806->a, uint32_t(t81806->n)); keep(t81806); t81806r; })); const Value t81805r = call(t81804, t81803, t81805->a, uint32_t(t81805->n)); keep(t81805); t81805r; }); });
}
// turned2 168728
double f5531(Value beta_45497, Value gamma_45498, Value angle_45499) { Globals& G = *now_; 
double b_45500 = (num(beta_45497) * G.RAD11_5578); double g_45501 = (num(gamma_45498) * G.RAD11_5578); double x_45502 = (std::cos(b_45500) * std::sin(g_45501)); double y_45503 = (-std::sin(b_45500)); double a2_45504 = (num(angle_45499) * G.RAD11_5578);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_45502 * std::cos(a2_45504)) - (y_45503 * std::sin(a2_45504)))))) / G.RAD11_5578);
}
// answer3 171548
Value f5566(Value s2_45738, Value q2_45739, Value yes_45740, Box* stamp3_45613, Box* note2_45606, Box* a2_45627, Box* own9_45614, Box* cash3_45608, Box* pay3_45607, Box* worth3_45640, Box* bodily_45661, Box* show4_45642, Box* money2_45633, Box* between6_45617, Box* known5_45611, Box* OWNED2_45660, Box* makeCar2_45628, Box* pick7_45618, Box* carName2_45623, Box* low9_45632, Box* FAULTS2_45603) { Globals& G = *now_; 
if (equal(get(q2_45739, NM(152), SITE(52770)), TX(3039))) {
{
if (truthy(yes_45740)) {
(void)f5599(s2_45738, get(q2_45739, NM(391), SITE(52771)), MISSING);
} else {
(void)({ Value t84166 = ({ const Value t84164 = get(s2_45738, NM(2157), SITE(52774)); Value t84163 = get(t84164, NM(2168), SITE(52772)); if (!truthy(t84163)) { t84163 = Value(object()); set(t84164, NM(2168), t84163, SITE(52773)); } t84163; }); Value t84167 = get(q2_45739, NM(391), SITE(52775)); ({ const Value t84165 = add(({ const Value t84162[] = {s2_45738}; call(stamp3_45613->v, undefined, t84162, uint32_t(1)); }), Value(7.0)); put(t84166, t84167, t84165); t84165; }); });
}
if (truthy(yes_45740)) {
(void)({ const Value t84168[] = {s2_45738, glue({TX(3040), ({ const Value t84169[] = {get(({ Value t84170 = G.KITS_130; element(t84170, get(q2_45739, NM(391), SITE(52776))); }), NM(6), SITE(52777))}; call(a2_45627->v, undefined, t84169, uint32_t(1)); }), TX(2953), get(({ Value t84171 = G.KITS_130; element(t84171, get(q2_45739, NM(391), SITE(52778))); }), NM(466), SITE(52779)), TX(3041)})}; call(note2_45606->v, undefined, t84168, uint32_t(2)); });
}
return undefined;
}
}
Value d_45741 = get(get(s2_45738, NM(2157), SITE(52780)), NM(2160), SITE(52781));
if (!truthy(d_45741)) {
return undefined;
}
Value D11_45742 = ({ Value t84172 = G.DOOMED_131; element(t84172, get(d_45741, NM(152), SITE(52782))); });
if (truthy(({ const bool t84173 = equal(get(q2_45739, NM(152), SITE(52783)), TX(3042)); !t84173 ? Value(t84173) : yes_45740; }))) {
{
(void)({ const Value t84174 = TX(3043); set(d_45741, NM(1618), t84174, SITE(52784)); t84174; });
(void)({ const Value t84175 = made(SHAPE(844), {TX(3044), get(d_45741, NM(152), SITE(52785)), TX(3045), get(D11_45742, NM(2169), SITE(52786)), listed({TX(3046), TX(3047)}), listed({TX(3048), TX(3049)})}); set(s2_45738, NM(244), t84175, SITE(52787)); t84175; });
return undefined;
}
}
if (truthy(({ const bool t84176 = equal(get(q2_45739, NM(152), SITE(52788)), TX(3044)); !t84176 ? Value(t84176) : yes_45740; }))) {
{
Value c2_45743 = ({ const Value t84177[] = {s2_45738, get(d_45741, NM(80), SITE(52789))}; call(own9_45614->v, undefined, t84177, uint32_t(2)); });
(void)({ const Value t84178[] = {s2_45738, get(D11_45742, NM(743), SITE(52790))}; call(cash3_45608->v, undefined, t84178, uint32_t(2)); });
(void)({ const Value t84179[] = {s2_45738, Value((-num(get(D11_45742, NM(743), SITE(52791))))), TX(3050)}; call(pay3_45607->v, undefined, t84179, uint32_t(3)); });
(void)f5618(c2_45743, bodily_45661, OWNED2_45660, FAULTS2_45603);
(void)({ const Value t84181 = ({ const Value t84180[] = {c2_45743}; call(worth3_45640->v, undefined, t84180, uint32_t(1)); }); set(c2_45743, NM(441), t84181, SITE(52792)); t84181; });
(void)({ const Value t84182 = global(NM(50), SITE(52793)); ({ const Value t84183[] = {c2_45743, made(SHAPE(845), {get(D11_45742, NM(1140), SITE(52794)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_45743, NM(2008), SITE(52795))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_45741, NM(152), SITE(52796)), add(({ const Value t84184[] = {s2_45738}; call(stamp3_45613->v, undefined, t84184, uint32_t(1)); }), Value(1.0)), get(D11_45742, NM(158), SITE(52797))})}; invoke(t84182, NM(55), SITE(52798), t84183, uint32_t(2)); }); });
(void)({ const Value t84187 = ({ const Value t84185 = get(c2_45743, NM(2146), SITE(52799)); ({ const Value t84186[] = {bodily_45661->v}; invoke(t84185, NM(70), SITE(52800), t84186, uint32_t(1)); }); }); set(c2_45743, NM(2146), t84187, SITE(52801)); t84187; });
(void)eraseName(c2_45743, NM(76));
(void)eraseName(get(c2_45743, NM(798), SITE(52802)), NM(2069));
(void)({ const Value t84190 = ({ const Value t84188 = get(s2_45738, NM(2165), SITE(52803)); ({ const Value t84189[] = {Value(function(w5567, "", 1, {c2_45743}, 2))}; invoke(t84188, NM(70), SITE(52804), t84189, uint32_t(1)); }); }); set(s2_45738, NM(2165), t84190, SITE(52805)); t84190; });
(void)({ const Value t84191 = TX(272); set(d_45741, NM(1618), t84191, SITE(52806)); t84191; });
(void)({ const Value t84192[] = {s2_45738, TX(3051), get(D11_45742, NM(6), SITE(52807)), get(D11_45742, NM(91), SITE(52808)), listed({TX(1563), TX(3052), TX(3053)}), Value(6.0), Value(true)}; call(show4_45642->v, undefined, t84192, uint32_t(7)); });
(void)({ const Value t84193[] = {s2_45738, glue({TX(3054), ({ const Value t84194[] = {get(D11_45742, NM(743), SITE(52809))}; call(money2_45633->v, undefined, t84194, uint32_t(1)); }), TX(3055), get(D11_45742, NM(466), SITE(52810)), TX(3056)})}; call(note2_45606->v, undefined, t84193, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_45739, NM(152), SITE(52811)), TX(3057))) {
{
(void)({ Value t84195 = get(d_45741, NM(152), SITE(52812)); f5563(s2_45738, t84195, get(d_45741, NM(80), SITE(52813)), own9_45614, makeCar2_45628, between6_45617, pick7_45618, worth3_45640, stamp3_45613, note2_45606, carName2_45623, low9_45632); });
return undefined;
}
}
(void)({ const Value t84196 = TX(3058); set(d_45741, NM(1618), t84196, SITE(52814)); t84196; });
(void)({ const Value t84200 = ({ Value t84199 = add(({ const Value t84197[] = {s2_45738}; call(stamp3_45613->v, undefined, t84197, uint32_t(1)); }), Value(3.0)); add(t84199, Value(std::floor(num(({ const Value t84198[] = {s2_45738, Value(0.0), Value(3.0)}; call(between6_45617->v, undefined, t84198, uint32_t(3)); }))))); }); set(d_45741, NM(81), t84200, SITE(52815)); t84200; });
(void)({ const Value t84201[] = {s2_45738, Value(0.5)}; call(known5_45611->v, undefined, t84201, uint32_t(2)); });
(void)({ const Value t84202[] = {s2_45738, glue({TX(3059), get(D11_45742, NM(466), SITE(52816)), TX(3060)}), TX(3061)}; call(note2_45606->v, undefined, t84202, uint32_t(3)); });
return undefined;
}
Value w5566(const Call& c) { (void)c; Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_45627 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45608 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45607 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_45640 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_45661 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_45642 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_45633 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_45617 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_45611 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_45660 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_45628 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_45618 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_45623 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_45632 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5566(c[0], c[1], c[2], stamp3_45613, note2_45606, a2_45627, own9_45614, cash3_45608, pay3_45607, worth3_45640, bodily_45661, show4_45642, money2_45633, between6_45617, known5_45611, OWNED2_45660, makeCar2_45628, pick7_45618, carName2_45623, low9_45632, FAULTS2_45603)); }
// worthOf 171265
Value f5615(Value e_45881, Box* round53_45634) { Globals& G = *now_; 
return ({ const Value t84563[] = {Value((({ double t84567 = ({ double t84566 = ({ double t84565 = G.SHARE5_5676; (t84565 * num(get(get(get(({ Value t84564 = G.KITS_130; element(t84564, get(e_45881, NM(152), SITE(53216))); }), NM(123), SITE(53217)), NM(1529), SITE(53218)), NM(743), SITE(53219)))); }); (t84566 * (truthy(get(e_45881, NM(1892), SITE(53220))) ? 0.6 : 1.0)); }); (t84567 * num(get(e_45881, NM(2149), SITE(53221)))); }) / 100.0))}; call(round53_45634->v, undefined, t84563, uint32_t(1)); });
}
// function 173206
Value w5763(const Call& c) { (void)c;     Value d_46350 = c[0]; 
return get(d_46350, NM(2022), SITE(54367));
}
// function 173643
Value w5794(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46487 = c.fn->held_()[0];  Value f4_46491 = c[0]; 
return ({ const Value t86113 = ({ const Value t86111 = ({ const Value t86108 = element(G.BEGINS_5767, f4_46491); !truthy(t86108) ? t86108 : Value(!truthy(({ const Value t86107[] = {car3_46487, f4_46491}; call(G.has8_5810, undefined, t86107, uint32_t(2)); }))); }); !truthy(t86111) ? t86111 : Value(({ Value t86110 = element(car3_46487, ({ Value t86109 = G.FIELD5_5768; element(t86109, get(element(G.FAULTS_5761, f4_46491), NM(1946), SITE(54627))); })); less(t86110, element(G.BEGINS_5767, f4_46491), 0); })); }); !truthy(t86113) ? t86113 : Value(less(element(car3_46487, ({ Value t86112 = G.FIELD5_5768; element(t86112, get(element(G.FAULTS_5761, f4_46491), NM(1946), SITE(54628))); })), Value(0.0), 1)); });
}
// grudgeOffers 173959
Value f5843(Value s2_46637) { Globals& G = *now_; 
Value car3_46638 = element(({ const Value t86677 = ({ const Value t86675 = get(s2_46637, NM(1512), SITE(55123)); ({ const Value t86676[] = {Value(function(w5844, "", 1, {s2_46637}, 2))}; invoke(t86675, NM(70), SITE(55124), t86676, uint32_t(1)); }); }); ({ const Value t86678[] = {Value(function(w5845, "", 2, {}, 2))}; invoke(t86677, NM(78), SITE(55125), t86678, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_46638)) {
return Value(array());
}
Value now4_46639 = ({ const Value t86679[] = {s2_46637}; call(G.stamp2_5842, undefined, t86679, uint32_t(1)); }); Value out10_46640 = Value(array());
for (Walk t86680(({ const Value t86681[] = {s2_46637, ({ const Value t86682 = global(NM(50), SITE(55126)); ({ const Value t86683[] = {G.RIVALS_5792}; invoke(t86682, NM(112), SITE(55127), t86683, uint32_t(1)); }); })}; call(G.shuffle_5736, undefined, t86681, uint32_t(2)); })); t86680.next();) { Value id_46644 = t86680.now();
{
Value r4_46645 = element(G.RIVALS_5792, id_46644); Value m3_46646 = element(get(s2_46637, NM(2180), SITE(55128)), id_46644);
if ((((less(lengthOf(out10_46640, SITE(55129)), Value(2.0), 3) || less(get(m3_46646, NM(143), SITE(55130)), now4_46639, 1)) || less(get(m3_46646, NM(2247), SITE(55131)), Value(50.0), 0)) || less(get(m3_46646, NM(2298), SITE(55132)), now4_46639, 1))) {
continue;
}
double theirs2_46647 = ({ Value t86685 = element(get(({ Value t86684 = G.T5_5744; element(t86684, get(r4_46645, NM(495), SITE(55133))); }), NM(2022), SITE(55134)), 0.0); (num(t86685) * num(get(r4_46645, NM(442), SITE(55135)))); }); double mine7_46648 = f5777(car3_46638, Value(0.0), undefined); double gap3_46649 = (theirs2_46647 - mine7_46648);
if (((std::fabs(gap3_46649) > 1.6) && ({ Value t86686 = get(r4_46645, NM(495), SITE(55136)); !equal(t86686, get(car3_46638, NM(495), SITE(55137))); }))) {
continue;
}
if (!truthy(({ const Value t86687[] = {s2_46637, Value(({ double t86690 = ({ double t86688 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_46646, NM(2296), SITE(55138)))))); (t86688 + (num(get(s2_46637, NM(91), SITE(55139))) / 500.0)); }); (t86690 + (((num(now4_46639) - num(({ const Value t86689 = get(get(s2_46637, NM(2157), SITE(55140)), NM(446), SITE(55141)); truthy(t86689) ? t86689 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5735, undefined, t86687, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t86691 = out10_46640; ({ const Value t86692[] = {f5842(s2_46637, id_46644, car3_46638)}; invoke(t86691, NM(2), SITE(55142), t86692, uint32_t(1)); }); });
}
}
return out10_46640;
}
// function 175912
Value w5948(const Call& c) { Globals& G = *now_; (void)c;     Value p_47062 = c[0]; 
return (equal(get(p_47062, NM(1140), SITE(57024)), Value(1.0)) ? glue({get(({ Value t88491 = G.CLASSES_5775; element(t88491, get(p_47062, NM(2309), SITE(57016))); }), NM(91), SITE(57017)), TX(3902), get(p_47062, NM(2288), SITE(57018)), TX(3903)}) : glue({({ const Value t88492[] = {({ const Value t88493[] = {get(p_47062, NM(1140), SITE(57019))}; call(G.nth_5960, undefined, t88493, uint32_t(1)); })}; call(G.cap3_5802, undefined, t88492, uint32_t(1)); }), TX(3787), get(({ Value t88494 = G.CLASSES_5775; element(t88494, get(p_47062, NM(2309), SITE(57020))); }), NM(91), SITE(57021)), TX(3904), get(p_47062, NM(2288), SITE(57022)), TX(3905), get(p_47062, NM(177), SITE(57023)), TX(3906)}));
}
// function 176090
Value w5989(const Call& c) { (void)c;   const Value sat_47109 = c.fn->held_()[0];  Value r4_47151 = c[0]; 
return Value(({ Value t88875 = get(get(r4_47151, NM(806), SITE(57354)), NM(221), SITE(57355)); equal(t88875, element(get(get(sat_47109, NM(2085), SITE(57356)), NM(428), SITE(57357)), 1.0)); }));
}
// function 177229
Value w6059(const Call& c) { (void)c;     Value p2_47417 = c[0]; 
(void)({ const Value t89514 = p2_47417; ({ const Value t89515[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(4127)}; invoke(t89514, NM(61), SITE(57789), t89515, uint32_t(5)); }); });
(void)({ const Value t89516 = p2_47417; ({ const Value t89517[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(4156)}; invoke(t89516, NM(61), SITE(57790), t89517, uint32_t(5)); }); });
(void)({ const Value t89518 = p2_47417; ({ const Value t89519[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(4157)}; invoke(t89518, NM(61), SITE(57791), t89519, uint32_t(5)); }); });
(void)({ const Value t89520 = p2_47417; ({ const Value t89521[] = {TX(4158), Value(0.46), Value(1.45), Value(0.12), TX(4159)}; invoke(t89520, NM(174), SITE(57792), t89521, uint32_t(5)); }); });
(void)({ const Value t89522 = p2_47417; ({ const Value t89523[] = {TX(4160), Value(0.46), Value(1.32), Value(0.055), TX(4159), TX(11), Value(500.0)}; invoke(t89522, NM(174), SITE(57793), t89523, uint32_t(7)); }); });
(void)({ const Value t89524 = p2_47417; ({ const Value t89525[] = {Value(0.83), Value(1.0), Value(0.028), TX(4161)}; invoke(t89524, NM(171), SITE(57794), t89525, uint32_t(4)); }); });
return undefined;
}
// function 177314
Value w6085(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47447 = c.fn->held_()[0]; const Value a2_47446 = c.fn->held_()[1];  Value p2_47470 = c[0]; 
double L5_47471 = (num(b_47447) - num(a2_47446)); double D11_47472 = G.DEEP5_6020;
(void)({ const Value t89635 = p2_47470; ({ const Value t89636[] = {Value((-0.12)), Value(((-D11_47472) - 0.12)), Value((L5_47471 + 0.24)), Value((D11_47472 + 0.12)), TX(4184)}; invoke(t89635, NM(61), SITE(57849), t89636, uint32_t(5)); }); });
(void)({ const Value t89637 = p2_47470; ({ const Value t89638[] = {Value(0.0), Value((-D11_47472)), Value(L5_47471), Value(D11_47472), ({ const Value t89639 = p2_47470; ({ const Value t89640[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D11_47472)), listed({Value(0.0), TX(4185)}), listed({Value(0.5), TX(4186)}), listed({Value(1.0), TX(4187)})}; invoke(t89639, NM(127), SITE(57850), t89640, uint32_t(7)); }); })}; invoke(t89637, NM(61), SITE(57851), t89638, uint32_t(5)); }); });
{ double n3_47473 = 0.0;
for (; (n3_47473 < 5.0); (n3_47473 = (n3_47473 + 1.0))) {
(void)({ const Value t89642 = p2_47470; ({ const Value t89643[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_47473) - 0.15))}), listed({Value(L5_47471), Value((((-0.3) * n3_47473) - 0.15))})}), TX(4188), Value(0.01)}; invoke(t89642, NM(117), SITE(57852), t89643, uint32_t(3)); }); });
} }
(void)({ const Value t89644 = p2_47470; ({ const Value t89645[] = {Value((L5_47471 * 0.72)), Value(((-D11_47472) + 0.012)), Value(0.42), Value(0.02), TX(4189), Value(0.0)}; invoke(t89644, NM(549), SITE(57853), t89645, uint32_t(6)); }); });
(void)({ const Value t89646 = p2_47470; ({ const Value t89647[] = {listed({listed({Value((L5_47471 * 0.62)), Value(((-D11_47472) + 0.016))}), listed({Value((L5_47471 * 0.74)), Value(((-D11_47472) + 0.016))})}), TX(4190), Value(0.006)}; invoke(t89646, NM(117), SITE(57854), t89647, uint32_t(3)); }); });
{ double n3_47474 = 0.0;
for (; (n3_47474 < 5.0); (n3_47474 = (n3_47474 + 1.0))) {
(void)({ const Value t89649 = p2_47470; ({ const Value t89650[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_47474 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_47474 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_47474 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_47474 * 0.27)))})}), TX(4191), Value(0.022)}; invoke(t89649, NM(117), SITE(57855), t89650, uint32_t(3)); }); });
} }
(void)({ const Value t89651 = p2_47470; ({ const Value t89652[] = {TX(4192), Value((L5_47471 * 0.5)), Value((-0.36)), Value(0.1), TX(4193)}; invoke(t89651, NM(174), SITE(57856), t89652, uint32_t(5)); }); });
(void)({ const Value t89653 = p2_47470; ({ const Value t89654[] = {Value((L5_47471 * 0.28)), Value((-D11_47472)), Value(function(w6086, "", 1, {}, 2))}; invoke(t89653, NM(664), SITE(57857), t89654, uint32_t(3)); }); });
(void)({ const Value t89655 = p2_47470; ({ const Value t89656[] = {Value((L5_47471 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(4144)}; invoke(t89655, NM(61), SITE(57858), t89656, uint32_t(5)); }); });
(void)({ const Value t89657 = p2_47470; ({ const Value t89658[] = {Value((L5_47471 - 0.42)), Value((-0.99)), Value(function(w6087, "", 1, {}, 2))}; invoke(t89657, NM(664), SITE(57859), t89658, uint32_t(3)); }); });
return undefined;
}
// function 177808
Value w6108(const Call& c) { (void)c;     Value p2_47576 = c[0]; 
return undefined;
}
// function 178551
Value w6171(const Call& c) { (void)c;   const Value p2_47823 = c.fn->held_()[0];  const Value t90361 = listOf(c[0]); Value a2_47824 = element(t90361, 0.0); Value w2_47825 = element(t90361, 1.0); Value h5_47826 = element(t90361, 2.0); Value q3_47827 = element(t90361, 3.0); Value n3_47828 = c[1]; 
(void)({ const Value t90362 = p2_47823; ({ const Value t90363[] = {a2_47824, Value(0.0), w2_47825, h5_47826, TX(4318), TX(4319), Value(0.02)}; invoke(t90362, NM(61), SITE(58315), t90363, uint32_t(7)); }); });
(void)({ const Value t90364 = p2_47823; ({ const Value t90365[] = {add(a2_47824, Value(0.008)), Value(0.006), Value((num(w2_47825) - 0.016)), Value((num(h5_47826) * (0.35 + (0.1 * Jmod((num(n3_47828) * 3.0), 5.0))))), element(listed({TX(4320), TX(4147), TX(4057), TX(4321), TX(4322), TX(4320), TX(4323)}), n3_47828), Value(0.0)}; invoke(t90364, NM(61), SITE(58316), t90365, uint32_t(6)); }); });
(void)({ const Value t90366 = p2_47823; ({ const Value t90367[] = {Value((num(a2_47824) - 0.004)), Value((num(h5_47826) - 0.015)), add(w2_47825, Value(0.008)), Value(0.022), ({ Value t90368 = listed({TX(1832), TX(1840), TX(1834)}); element(t90368, Jmod(num(n3_47828), 3.0)); })}; invoke(t90366, NM(61), SITE(58317), t90367, uint32_t(5)); }); });
(void)({ const Value t90369 = p2_47823; ({ const Value t90370[] = {add(a2_47824, Value(0.012)), Value((num(h5_47826) * 0.3)), Value((num(w2_47825) - 0.024)), Value(0.042), TX(4307), Value(0.0)}; invoke(t90369, NM(61), SITE(58318), t90370, uint32_t(6)); }); });
(void)({ const Value t90371 = p2_47823; ({ const Value t90372[] = {q3_47827, add(a2_47824, Value((num(w2_47825) / 2.0))), Value(((num(h5_47826) * 0.3) + 0.01)), Value(0.026), TX(4309)}; invoke(t90371, NM(174), SITE(58319), t90372, uint32_t(5)); }); });
return undefined;
}
// at 181588
Value w6420(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48578 = c.fn->held_()[0]; const bool v_48579 = truthy(c.fn->held_()[1]); const Value X_48582 = c.fn->held_()[2]; const Value P15_48577 = c.fn->held_()[3]; const double dead2_48581 = num(c.fn->held_()[4]); const Value d_48576 = c.fn->held_()[5];  Value t_48588 = c[0]; 
double dx_48589 = f6417(t_48588); Value m3_48590 = ({ Value t92625 = listed({listed({Value(0.0), get(G23_48578, NM(186), SITE(59509)), TX(500), made(SHAPE(1061), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G23_48578, NM(186), SITE(59510))) - 0.1)), TX(500), made(SHAPE(561), {Value(1.0)})}), listed({Value((v_48579 ? 5.7 : 4.9)), add(X_48582, Value(0.2)), (v_48579 ? TX(1563) : TX(1442)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.4), add(X_48582, Value(0.2)), TX(1209), made(SHAPE(273), {Value((-1.0))})})}); f6113(t_48588, TX(3154), t92625, Value(object())); }); Value helper2_48591 = (v_48579 ? null : ({ Value t92626 = listed({listed({Value(0.0), add(get(P15_48577, NM(595), SITE(59511)), Value(0.5)), TX(500)}), listed({Value(4.0), add(get(P15_48577, NM(595), SITE(59512)), Value(0.5)), TX(500)}), listed({Value(7.0), add(get(G23_48578, NM(166), SITE(59513)), Value(0.8)), TX(925)})}); f6113(t_48588, TX(4644), t92626, made(SHAPE(273), {Value((-1.0))})); }));
return made(SHAPE(1062), {made(SHAPE(1063), {Value(dx_48589), Value(less(t_48588, Value(4.5), 0)), Value((dx_48589 / num(get(get(G23_48578, NM(149), SITE(59514)), NM(61), SITE(59515))))), Value((dx_48589 / num(get(get(G23_48578, NM(149), SITE(59516)), NM(61), SITE(59517))))), Value(0.0), (v_48579 ? ({ const Value t92627[] = {t_48588, Value(5.9), Value(6.6)}; call(G.S37_6214, undefined, t92627, uint32_t(3)); }) : Value(0.0)), Value(!v_48579), Value(true), (v_48579 ? Value(0.0) : f6418(t_48588, dead2_48581)), Value(((!v_48579 || less(t_48588, Value(dead2_48581), 0)) ? (0.012 * std::sin((num(t_48588) * 40.0))) : 0.0))}), ({ const Value t92628 = listed({(truthy(get(m3_48590, NM(1139), SITE(59518))) ? null : m3_48590), helper2_48591}); ({ const Value t92629[] = {global(NM(332), SITE(59519))}; invoke(t92628, NM(70), SITE(59520), t92629, uint32_t(1)); }); }), listed({({ const Value t92630[] = {d_48576, G23_48578, (v_48579 ? Value(0.0) : f6418(t_48588, dead2_48581)), Value(dx_48589)}; call(G.ghost_6239, undefined, t92630, uint32_t(4)); }), Value(function(w6421, "", 1, {Value(v_48579), t_48588, Value(dead2_48581), G23_48578, Value(dx_48589)}, 2))}), Value(function(w6422, "fx", 2, {t_48588, Value(v_48579), G23_48578, d_48576, Value(dx_48589), Value(dead2_48581)}, 2)), listed({Value(function(w6423, "", 1, {Value(v_48579), t_48588, G23_48578}, 2))})});
}
// function 181641
Value w6434(const Call& c) { (void)c;   const Value G23_48616 = c.fn->held_()[0];  Value p_48634 = c[0]; 
return ({ const Value t92690 = p_48634; ({ const Value t92691[] = {add(get(G23_48616, NM(166), SITE(59562)), Value(0.1)), Value(1.36), Value(function(w6435, "", 1, {}, 2))}; invoke(t92690, NM(664), SITE(59563), t92691, uint32_t(3)); }); });
}
// view 182450
Value w6635(const Call& c) { (void)c;   const Value near14_49358 = c.fn->held_()[0]; const Value all6_49359 = c.fn->held_()[1];  Value t_49360 = c[0]; 
double u_49361 = (less(t_49360, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t93972 = near14_49358; ({ const Value t93973[] = {Value(function(w6636, "", 2, {all6_49359, Value(u_49361)}, 2))}; invoke(t93972, NM(16), SITE(60388), t93973, uint32_t(1)); }); });
}
// function 185031
Value w6701(const Call& c) { (void)c;   const Value P15_49680 = c.fn->held_()[0];  Value p_49704 = c[0]; 
return ({ const Value t94611 = p_49704; ({ const Value t94612[] = {Value((num(get(P15_49680, NM(595), SITE(60850))) - 0.4)), Value(0.02), Value(function(w6702, "", 1, {}, 2))}; invoke(t94611, NM(664), SITE(60851), t94612, uint32_t(3)); }); });
}
// view 185111
Value w6727(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49757 = c.fn->held_()[0]; const Value a2_49759 = c.fn->held_()[1];  Value t_49766 = c[0]; 
return listed({Value((num(add(add(get(G23_49757, NM(394), SITE(60943)), a2_49759), Value(1.4))) / 2.0)), ({ const Value t94722[] = {Value(1.5), Value(1.2), ({ const Value t94723[] = {t_49766, Value(2.0), Value(5.0)}; call(G.S42_6384, undefined, t94723, uint32_t(3)); })}; call(G.mix30_6381, undefined, t94722, uint32_t(3)); }), Value(1.12)});
}
// clock5 185138
Value f6739(Value c2_49815, Value d_49816) { 
const Value t94775 = c2_49815; needObject(t94775); Value P15_49817 = get(t94775, NM(876), SITE(60965)); double L5_49818 = ({ Value t94776 = get(P15_49817, NM(595), SITE(60966)); (num(t94776) - num(get(P15_49817, NM(12), SITE(60967)))); }); Value m3_49819 = add(add(get(P15_49817, NM(12), SITE(60968)), Value((L5_49818 * 0.56))), Value(0.45)); double len3_49820 = 5.0; double run9_49821 = 3.1;
return made(SHAPE(1182), {Value(len3_49820), Value(1.0), listed({m3_49819, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_49821), TX(4897), Value(1.0)})}), Value(function(w6740, "at", 1, {Value(run9_49821), d_49816}, 2))});
}
Value w6739(const Call& c) { (void)c;  return Value(f6739(c[0], c[1])); }
// function 187685
Value w6774(const Call& c) { (void)c;   const Value P15_49953 = c.fn->held_()[0]; Box* t_49955 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t95077 = listOf(c[0]); Value a2_49963 = element(t95077, 0.0); Value x_49964 = element(t95077, 1.0); Value i_49965 = c[1]; 
return ({ const Value t95078 = get(P15_49953, NM(2357), SITE(61212)); ({ const Value t95079[] = {listed({add(t_49955->v, a2_49963), TX(1438), Value((1.0 - (Jmod(num(i_49965), 2.0) * 2.0))), Value((0.3 + (num(x_49964) * 0.05))), Value(0.9)})}; invoke(t95078, NM(2), SITE(61213), t95079, uint32_t(1)); }); });
}
// back 190908
Value w6790(const Call& c) { Globals& G = *now_; (void)c;   const double held6_50062 = num(c.fn->held_()[0]);  Value p_50063 = c[0]; Value w_50064 = c[1]; Value h4_50065 = c[2]; 
(void)({ const Value t95319[] = {p_50063, w_50064, h4_50065, ({ Obj* t95320 = object(4); copyInto(t95320, G.NIGHTFIELD_6636); t95320->put(NM(2524), Value(1.0)); t95320->put(NM(2525), Value(0.8)); t95320->put(NM(2526), Value(0.22)); Value{t95320}; })}; call(G.strip3_6631, undefined, t95319, uint32_t(4)); });
if (truthy(held6_50062)) {
{
(void)({ const Value t95321[] = {p_50063, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_6607, undefined, t95321, uint32_t(4)); });
(void)({ const Value t95322[] = {p_50063, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_6607, undefined, t95322, uint32_t(4)); });
(void)({ const Value t95323 = p_50063; ({ const Value t95324[] = {TX(5022), ({ const Value t95325 = p_50063; ({ const Value t95326[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(5023)}), listed({Value(0.45), TX(5024)}), listed({Value(1.0), TX(1829)})}; invoke(t95325, NM(127), SITE(61411), t95326, uint32_t(7)); }); })}; invoke(t95323, NM(550), SITE(61412), t95324, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t95327[] = {p_50063, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6607, undefined, t95327, uint32_t(5)); });
(void)({ const Value t95328[] = {p_50063, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6607, undefined, t95328, uint32_t(5)); });
(void)({ const Value t95329 = p_50063; ({ const Value t95330[] = {Value(1.7), Value(0.62), Value(function(w6791, "", 1, {}, 2)), Value((-0.55))}; invoke(t95329, NM(664), SITE(61413), t95330, uint32_t(4)); }); });
(void)({ const Value t95331 = p_50063; ({ const Value t95332[] = {Value(4.1), Value(0.62), Value(function(w6792, "", 1, {}, 2)), Value(0.5)}; invoke(t95331, NM(664), SITE(61414), t95332, uint32_t(4)); }); });
}
}
(void)({ const Value t95333[] = {p_50063, w_50064, Value(0.08), TX(5025), TX(5026), Value(80.0)}; call(G.grass2_6602, undefined, t95333, uint32_t(6)); });
return undefined;
}
// function 190918
Value w6792(const Call& c) { (void)c;     Value p2_50067 = c[0]; 
return ({ const Value t95338 = p2_50067; ({ const Value t95339[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t95340 = p2_50067; ({ const Value t95341[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5027)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5029)})}; invoke(t95340, NM(127), SITE(61417), t95341, uint32_t(7)); }); })}; invoke(t95338, NM(61), SITE(61418), t95339, uint32_t(5)); }); });
}
// function 194691
Value w6846(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_50220 = c.fn->held_()[0]; const Value old3_50233 = c.fn->held_()[1];  const Value t95958 = listOf(c[0]); Value n3_50238 = element(t95958, 0.0); Value k_50239 = c[1]; 
Value s2_50240 = element(get(r4_50220, NM(2559), SITE(62070)), k_50239); Value o_50241 = element(old3_50233, k_50239);
Value d_50242 = (truthy(({ const Value t95960 = s2_50240; !truthy(t95960) ? t95960 : o_50241; })) ? Value(({ Value t95959 = element(s2_50240, 0.0); (num(t95959) - num(element(o_50241, 0.0))); })) : null);
return glue({TX(2854), n3_50238, TX(2969), (truthy(s2_50240) ? ({ const Value t95961[] = {element(s2_50240, 0.0)}; call(G.f2_6822, undefined, t95961, uint32_t(1)); }) : TX(2920)), TX(2974), (truthy(s2_50240) ? ({ const Value t95962 = G.U_21; ({ const Value t95963[] = {element(s2_50240, 1.0), Value(1.0)}; invoke(t95962, NM(296), SITE(62071), t95963, uint32_t(2)); }); }) : TX(2)), TX(2855), (looseEqual(d_50242, null) ? TX(2) : ({ Value t95965 = (less(d_50242, Value(0.0), 1) ? TX(2973) : TX(5095)); add(t95965, ({ const Value t95964[] = {Value(std::fabs(num(d_50242)))}; call(G.f2_6822, undefined, t95964, uint32_t(1)); })); })), TX(2856)});
}
// pad 198314
Value w6924(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_7170, NM(220), SITE(64159))) ? made(SHAPE(1252), {({ const Value t97845 = G.pad2_7170; ({ const Value t97846[] = {add(TX(74), ({ const Value t97847 = G.pad2_7170; invoke(t97847, NM(2175), SITE(64144), nullptr, uint32_t(0)); }))}; invoke(t97845, NM(91), SITE(64145), t97846, uint32_t(1)); }); }), ({ const Value t97848 = G.pad2_7170; ({ const Value t97849[] = {add(TX(74), ({ const Value t97850 = G.pad2_7170; invoke(t97850, NM(1287), SITE(64146), nullptr, uint32_t(0)); }))}; invoke(t97848, NM(91), SITE(64147), t97849, uint32_t(1)); }); }), ({ const Value t97851 = G.pad2_7170; ({ const Value t97852[] = {TX(5239)}; invoke(t97851, NM(91), SITE(64148), t97852, uint32_t(1)); }); }), f6920(get(get(G.pad2_7170, NM(16), SITE(64149)), NM(2027), SITE(64150))), f6920(get(get(G.pad2_7170, NM(16), SITE(64151)), NM(392), SITE(64152))), f6920(get(get(G.pad2_7170, NM(16), SITE(64153)), NM(145), SITE(64154))), f6920(get(get(G.pad2_7170, NM(16), SITE(64155)), NM(993), SITE(64156))), f6920(get(get(G.pad2_7170, NM(16), SITE(64157)), NM(2621), SITE(64158)))}) : null);
}
// large 26
Value w6945(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_227;
}
// at 96
Value w6961(const Call& c) { (void)c;     Value xs_50552 = c[0]; Value ys_50553 = c[1]; Value x_50554 = c[2]; 
if (less(x_50554, element(xs_50552, 0.0), 2)) {
return element(ys_50553, 0.0);
}
{ double i_50556 = 1.0;
for (; ({ double t97950 = i_50556; less(Value(t97950), lengthOf(xs_50552, SITE(64252)), 0); }); (i_50556 = (i_50556 + 1.0))) {
if (less(x_50554, element(xs_50552, i_50556), 2)) {
return ({ Value t97955 = element(ys_50553, (i_50556 - 1.0)); add(t97955, Value(({ double t97954 = ({ double t97952 = ({ Value t97951 = element(ys_50553, i_50556); (num(t97951) - num(element(ys_50553, (i_50556 - 1.0)))); }); (t97952 * (num(x_50554) - num(element(xs_50552, (i_50556 - 1.0))))); }); (t97954 / ({ Value t97953 = element(xs_50552, i_50556); (num(t97953) - num(element(xs_50552, (i_50556 - 1.0)))); })); }))); });
}
} }
double n3_50555 = (num(lengthOf(xs_50552, SITE(64253))) - 1.0);
return Value(Jmax(0.0, num(({ Value t97960 = element(ys_50553, n3_50555); add(t97960, Value(({ double t97959 = ({ double t97957 = ({ Value t97956 = element(ys_50553, n3_50555); (num(t97956) - num(element(ys_50553, (n3_50555 - 1.0)))); }); (t97957 * (num(x_50554) - num(element(xs_50552, n3_50555)))); }); (t97959 / ({ Value t97958 = element(xs_50552, n3_50555); (num(t97958) - num(element(xs_50552, (n3_50555 - 1.0)))); })); }))); }))));
}
// function 324
Value w6976(const Call& c) { (void)c;   const Value F6_50597 = c.fn->held_()[0]; const Value k_50598 = c.fn->held_()[1];  Value e_50599 = c[0]; 
Value o_50600 = ({ Value t98165; t98165 = ({ const Value t98166 = get(F6_50597, NM(2427), SITE(64452)); if (t98166.none()) goto L98164; get(t98166, NM(484), SITE(64453)); }); L98164: t98165; });
if (!truthy(o_50600)) {
return undefined;
}
(void)({ const Value t98167 = Value(function(w6977, "", 1, {F6_50597}, 2)); set(o_50600, NM(2575), t98167, SITE(64454)); t98167; });
(void)({ const Value t98168 = get(e_50599, NM(2688), SITE(64455)); set(o_50600, NM(2689), t98168, SITE(64456)); t98168; });
(void)({ const Value t98169 = o_50600; ({ const Value t98170[] = {({ const Value t98171[] = {k_50598, made(SHAPE(1260), {Value(false), Value(true), get(e_50599, NM(2574), SITE(64457)), get(e_50599, NM(2691), SITE(64458)), get(e_50599, NM(2692), SITE(64459)), get(e_50599, NM(2569), SITE(64460)), get(e_50599, NM(2570), SITE(64461)), get(e_50599, NM(2693), SITE(64462)), get(e_50599, NM(2694), SITE(64463))})}; construct((truthy(({ const Value t98172 = k_50598; ({ const Value t98173[] = {TX(5381)}; invoke(t98172, NM(201), SITE(64466), t98173, uint32_t(1)); }); })) ? global(NM(2695), SITE(64464)) : global(NM(2696), SITE(64465))), t98171, uint32_t(2)); })}; invoke(t98169, NM(2618), SITE(64467), t98170, uint32_t(1)); }); });
(void)({ const double t98174 = 0.0; set(o_50600, NM(2689), Value(t98174), SITE(64468)); t98174; });
return undefined;
}
// fit 347
Value w6981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_50606 = ({ const Value t98197 = get(self, NM(605), SITE(64488)); invoke(t98197, NM(11), SITE(64489), nullptr, uint32_t(0)); }); double d_50607 = ({ Value t98199 = (truthy(get(self, NM(746), SITE(64492))) ? get(get(self, NM(746), SITE(64490)), NM(3), SITE(64491)) : Value(3.0)); Jmin(num(t98199), num(({ const Value t98198 = global(NM(422), SITE(64493)); truthy(t98198) ? t98198 : Value(1.0); }))); }); double w_50608 = Jround(num(get(r4_50606, NM(29), SITE(64494)))); Value tail4_50609 = (truthy(get(self, NM(64), SITE(64496))) ? get(G.HUD_71, NM(394), SITE(64495)) : Value(0.0)); double h4_50610 = (Jround(num(get(r4_50606, NM(42), SITE(64497)))) - num(tail4_50609));
if ((!truthy(w_50608) || !(h4_50610 > 0.0))) {
{
(void)({ const double t98201 = ({ const double t98200 = 0.0; set(self, NM(140), Value(t98200), SITE(64498)); t98200; }); set(self, NM(4), Value(t98201), SITE(64499)); t98201; });
return undefined;
}
}
if ((((equal(Value(w_50608), get(self, NM(4), SITE(64500))) && equal(Value(h4_50610), get(self, NM(140), SITE(64501)))) && equal(Value(d_50607), get(self, NM(550), SITE(64502)))) && equal(tail4_50609, get(self, NM(394), SITE(64503))))) {
return undefined;
}
(void)({ const double t98202 = w_50608; set(self, NM(4), Value(t98202), SITE(64504)); t98202; });
(void)({ const double t98203 = h4_50610; set(self, NM(140), Value(t98203), SITE(64505)); t98203; });
(void)({ const Value t98204 = tail4_50609; set(self, NM(394), t98204, SITE(64506)); t98204; });
(void)({ const double t98205 = d_50607; set(self, NM(550), Value(t98205), SITE(64507)); t98205; });
(void)({ const bool t98206 = true; set(self, NM(2579), Value(t98206), SITE(64508)); t98206; });
(void)({ Value t98208; t98208 = ({ const Value t98209 = self; const Value t98210 = get(t98209, NM(2698), SITE(64509)); if (t98210.none()) goto L98207; call(t98210, t98209, nullptr, uint32_t(0)); }); L98207: t98208; });
return undefined;
}
// litres 745
Value w7037(const Call& c) { Globals& G = *now_; (void)c;     Value l_50785 = c[0]; 
Value v_50786 = ({ const Value t98622 = G.U_21; ({ const Value t98623[] = {TX(5323), ({ const Value t98624 = l_50785; truthy(t98624) ? t98624 : Value(0.0); })}; invoke(t98622, NM(267), SITE(64934), t98623, uint32_t(2)); }); });
return ({ const Value t98625 = v_50786; ({ const Value t98626[] = {Value((less(v_50786, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t98625, NM(437), SITE(64935), t98626, uint32_t(1)); }); });
}
// speed 1006
Value f7094(Value l_51009, double y_51010, Value f3_51011, Value x_50998, double v_50983, Value S44_50980, Value race2_50979, Value G23_50978, Value grey2_50982) { Globals& G = *now_; 
(void)({ const Value t99142 = ({ const Value t99141[] = {f3_51011, Value(600.0)}; call(G.F_31, undefined, t99141, uint32_t(2)); }); set(x_50998, NM(26), t99142, SITE(65412)); t99142; });
Value n3_51012 = get(({ const Value t99143 = x_50998; ({ const Value t99144[] = {TX(5441)}; invoke(t99143, NM(28), SITE(65413), t99144, uint32_t(1)); }); }), NM(29), SITE(65414));
(void)({ Value t99147 = add(l_51009, n3_51012); Value t99148 = ({ const Value t99145[] = {f3_51011, Value(600.0)}; call(G.F_31, undefined, t99145, uint32_t(2)); }); f4(x_50998, Value(v_50983), t99147, Value(y_51010), t99148, (truthy(({ const Value t99146 = get(S44_50980, NM(159), SITE(65417)); !truthy(t99146) ? t99146 : Value(!truthy(race2_50979)); })) ? get(G.C_30, NM(32), SITE(65415)) : get(G.C_30, NM(39), SITE(65416))), undefined); });
(void)({ const Value t99149[] = {x_50998, get(G.U_21, NM(126), SITE(65418)), ({ Value t99150 = add(l_51009, n3_51012); add(t99150, Value((truthy(get(G23_50978, NM(145), SITE(65419))) ? 4.0 : 5.0))); }), Value(y_51010), Value(13.0), grey2_50982}; call(G.label_60, undefined, t99149, uint32_t(6)); });
return undefined;
}
// kmh 1454
double f7153(Value r4_51331, Value k_51332) { Globals& G = *now_; 
return ({ double t99776 = ((((num(r4_51331) * M_PI) / 30.0) / num(k_51332)) * 3.6); (t99776 * num(get(G.U_21, NM(152), SITE(65955)))); });
}
// Y 1454
double f7155(Value r4_51334, Value h4_51321, double foot8_51323, Value red_51324) { 
return ({ double t99778 = (num(h4_51321) - foot8_51323); (t99778 - ({ double t99777 = (num(r4_51334) / (num(red_51324) * 1.08)); (t99777 * ((num(h4_51321) - foot8_51323) - 6.0)); })); });
}
// live 2371
Value w7229(const Call& c) { (void)c; Value self = c.self;  const Value water5_51347 = c.fn->held_()[0]; const Value fuel2_51348 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value clamp65_51344 = c.fn->held_()[3]; const Value SANS3_51356 = c.fn->held_()[4]; const Value SOFT11_51360 = c.fn->held_()[5]; const Value TOP17_51364 = c.fn->held_()[6]; const Value bodyOf3_51354 = c.fn->held_()[7]; const Value U2_51353 = c.fn->held_()[8];  Value p_51837 = c[0]; Value S44_51838 = c[1]; Value D11_51839 = c[2]; Value v_51840 = c[3]; 
Value t_51841 = get(v_51840, NM(174), SITE(66707)); Value N8_51842 = TX(5830); Value hub2_51843 = TX(5831);
(void)({ const Value t101057 = listed({({ const Value t101055[] = {t_51841}; call(water5_51347, undefined, t101055, uint32_t(1)); }), ({ const Value t101056[] = {t_51841, D11_51839}; call(fuel2_51348, undefined, t101056, uint32_t(2)); })}); ({ const Value t101058[] = {Value(function(w7230, "", 2, {p_51837, clk2_51342, clamp65_51344, N8_51842, hub2_51843, self}, 2))}; invoke(t101057, NM(21), SITE(66708), t101058, uint32_t(1)); }); });
(void)({ const Value t101064 = listed({listed({TX(5832), ({ const Value t101059 = get(v_51840, NM(220), SITE(66709)); !truthy(t101059) ? t101059 : Value(!truthy(get(t_51841, NM(2542), SITE(66710)))); })}), listed({TX(5832), ({ const Value t101062 = ({ const Value t101060 = get(v_51840, NM(220), SITE(66711)); !truthy(t101060) ? t101060 : get(t_51841, NM(2542), SITE(66712)); }); !truthy(t101062) ? t101062 : Value(less(({ const Value t101061 = get(t_51841, NM(2710), SITE(66713)); truthy(t101061) ? t101061 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t101063 = get(v_51840, NM(220), SITE(66714)); !truthy(t101063) ? t101063 : Value(!!truthy(get(t_51841, NM(2711), SITE(66715)))); })}), listed({TX(5832), Value(!!truthy(get(t_51841, NM(1516), SITE(66716))))})}); ({ const Value t101065[] = {Value(function(w7231, "", 2, {p_51837}, 2))}; invoke(t101064, NM(21), SITE(66717), t101065, uint32_t(1)); }); });
(void)f7158(p_51837, get(v_51840, NM(1114), SITE(66718)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ const Value t101066 = p_51837; ({ const Value t101067[] = {get(v_51840, NM(38), SITE(66719)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t101068 = v_51840; ({ const Value t101069[] = {TX(5821), TX(5833)}; invoke(t101068, NM(190), SITE(66720), t101069, uint32_t(2)); }); }), ({ Obj* t101070 = object(2); copyInto(t101070, SANS3_51356); t101070->put(NM(1961), Value(14.0)); Value{t101070}; })}; invoke(t101066, NM(2746), SITE(66721), t101067, uint32_t(6)); }); });
for (Walk t101071(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t101073 = p_51837; ({ const Value t101074[] = {S44_51838, get(v_51840, NM(0), SITE(66722))}; invoke(t101073, NM(1506), SITE(66723), t101074, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t101075[] = {Value(((-126.0) + (252.0 * num(f7163(v_51840, f7159(D11_51839, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t101075, uint32_t(1)); })})})); t101071.next();) { const Value t101072 = listOf(t101071.now()); Value X_51851 = element(t101072, 0.0); Value y_51852 = element(t101072, 1.0); Value L5_51853 = element(t101072, 2.0); Value w_51854 = element(t101072, 3.0);
{
(void)({ const Value t101076 = p_51837; ({ const Value t101077[] = {X_51851, y_51852, w_51854, TX(5536), L5_51853, Value(4.0), N8_51842, Value(6.0)}; invoke(t101076, NM(1516), SITE(66724), t101077, uint32_t(8)); }); });
(void)({ const Value t101078 = p_51837; ({ const Value t101079[] = {X_51851, y_51852, Value(11.0), hub2_51843}; invoke(t101078, NM(349), SITE(66725), t101079, uint32_t(4)); }); });
(void)({ const Value t101080 = p_51837; ({ const Value t101081[] = {X_51851, y_51852, Value(11.0), Value(0.9), TX(4833)}; invoke(t101080, NM(48), SITE(66726), t101081, uint32_t(5)); }); });
}
}
return undefined;
}
// poly 4961
Value w7432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_53200 = c[0]; Value r4_53201 = c[1]; Value c2_53202 = c[2]; Value e_53203 = c[3]; Value ew_53204 = c[4]; 
if (truthy(({ const Value t103996 = get(self, NM(36), SITE(68495)); !truthy(t103996) ? t103996 : ({ const Value t103994 = self; ({ const Value t103995[] = {element(q2_53200, 0.0), element(q2_53200, 1.0)}; invoke(t103994, NM(159), SITE(68496), t103995, uint32_t(2)); }); }); }))) {
(void)({ const Value t103997[] = {q2_53200, r4_53201, c2_53202, e_53203, ew_53204}; call(superGet(HOMECLASS, NM(581), false, self), self, t103997, uint32_t(5)); });
} else {
(void)({ const Value t103998 = self; ({ const Value t103999[] = {q2_53200, r4_53201}; invoke(t103998, NM(314), SITE(68497), t103999, uint32_t(2)); }); });
}
return undefined;
}
// back 5205
Value w7466(const Call& c) { Globals& G = *now_; (void)c;     Value p_53313 = c[0]; Value S44_53314 = c[1]; 
for (Walk t104335(listed({Value((-1.0)), Value(1.0)})); t104335.next();) { Value m3_53315 = t104335.now();
{
(void)({ const Value t104336 = p_53313; ({ const Value t104337[] = {listed({Value((num(m3_53315) * 40.0)), Value((-52.0)), Value((num(m3_53315) * 134.0)), Value((-58.0)), Value((num(m3_53315) * 144.0)), Value((-46.0)), Value((num(m3_53315) * 138.0)), Value(64.0), Value((num(m3_53315) * 126.0)), Value(74.0), Value((num(m3_53315) * 40.0)), Value(80.0)}), Value(7.0), TX(6086), TX(6229), Value(1.2)}; invoke(t104336, NM(581), SITE(68721), t104337, uint32_t(5)); }); });
(void)({ const Value t104338 = p_53313; ({ const Value t104339[] = {listed({Value((num(m3_53315) * 48.0)), Value((-45.0)), Value((num(m3_53315) * 130.0)), Value((-51.0)), Value((num(m3_53315) * 137.0)), Value((-42.0)), Value((num(m3_53315) * 131.0)), Value(60.0), Value((num(m3_53315) * 121.0)), Value(67.0), Value((num(m3_53315) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t104340 = p_53313; ({ const Value t104341[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(6230), TX(6231)}; invoke(t104340, NM(335), SITE(68722), t104341, uint32_t(6)); }); })}; invoke(t104338, NM(581), SITE(68723), t104339, uint32_t(3)); }); });
}
}
(void)({ const Value t104342 = p_53313; ({ const Value t104343[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t104344 = p_53313; ({ const Value t104345[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5655), TX(5538), TX(5652)}; invoke(t104344, NM(335), SITE(68724), t104345, uint32_t(7)); }); })}; invoke(t104342, NM(349), SITE(68725), t104343, uint32_t(4)); }); });
(void)({ const Value t104346 = p_53313; ({ const Value t104347[] = {Value(0.0), Value(0.0), Value(96.5), TX(4852)}; invoke(t104346, NM(349), SITE(68726), t104347, uint32_t(4)); }); });
(void)({ const Value t104348 = p_53313; ({ const Value t104349[] = {Value(0.0), Value(0.0), Value(87.0), TX(6232), TX(6233)}; invoke(t104348, NM(914), SITE(68727), t104349, uint32_t(5)); }); });
(void)({ const Value t104350 = p_53313; ({ const Value t104351[] = {S44_53314, get(S44_53314, NM(24), SITE(68728)), get(S44_53314, NM(130), SITE(68729)), Value(83.0), Value(8.0), TX(6234)}; invoke(t104350, NM(1116), SITE(68730), t104351, uint32_t(6)); }); });
(void)({ const Value t104352 = p_53313; ({ const Value t104353[] = {S44_53314, Value(86.0), made(SHAPE(1297), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(200), TX(200), TX(6235)}), TX(6236)})}; invoke(t104352, NM(2747), SITE(68731), t104353, uint32_t(3)); }); });
(void)({ const Value t104354 = p_53313; ({ const Value t104355[] = {S44_53314, Value(64.0), Value(12.0), TX(309), made(SHAPE(1298), {G.WIDE_168, TX(6236)})}; invoke(t104354, NM(2748), SITE(68732), t104355, uint32_t(5)); }); });
(void)({ const Value t104356 = p_53313; ({ const Value t104357[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(309), ({ const Value t104358[] = {Value(190.0)}; call(G.clk_137, undefined, t104358, uint32_t(1)); }), ({ const Value t104359[] = {Value(440.0)}; call(G.clk_137, undefined, t104359, uint32_t(1)); })}; invoke(t104356, NM(48), SITE(68733), t104357, uint32_t(7)); }); });
(void)({ const Value t104360 = p_53313; ({ const Value t104361[] = {TX(5531), Value(28.0), Value((-14.0)), Value(8.0), TX(309), made(SHAPE(1344), {TX(5978), Value(700.0)})}; invoke(t104360, NM(440), SITE(68734), t104361, uint32_t(6)); }); });
(void)({ const Value t104362 = p_53313; ({ const Value t104363[] = {add(TX(5533), get(S44_53314, NM(2749), SITE(68735))), Value(29.0), Value((-4.5)), Value(7.0), TX(309), made(SHAPE(1345), {TX(5978), Value(700.0), Value(27.0)})}; invoke(t104362, NM(440), SITE(68736), t104363, uint32_t(6)); }); });
if (!truthy(get(p_53313, NM(2348), SITE(68737)))) {
(void)({ const Value t104364 = p_53313; ({ const Value t104365[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(6237), TX(309), Value(1.2)}; invoke(t104364, NM(581), SITE(68738), t104365, uint32_t(5)); }); });
}
(void)({ const Value t104366 = p_53313; ({ const Value t104367[] = {TX(4146), Value((-120.0)), Value((-30.0)), Value(7.6), TX(6238)}; invoke(t104366, NM(440), SITE(68739), t104367, uint32_t(5)); }); });
(void)({ const Value t104368 = p_53313; ({ const Value t104369[] = {TX(5494), Value((-118.0)), Value(14.0), Value(7.6), TX(6238)}; invoke(t104368, NM(440), SITE(68740), t104369, uint32_t(5)); }); });
return undefined;
}
// live 5223
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value p_53316 = c[0]; Value S44_53317 = c[1]; Value D11_53318 = c[2]; Value v_53319 = c[3]; 
Value t_53320 = get(v_53319, NM(174), SITE(68741));
(void)({ const Value t104370 = p_53316; ({ const Value t104371[] = {get(v_53319, NM(38), SITE(68742)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t104372 = v_53319; ({ const Value t104373[] = {TX(6236), TX(6239)}; invoke(t104372, NM(190), SITE(68743), t104373, uint32_t(2)); }); }), ({ Obj* t104374 = object(2); copyInto(t104374, G.SQUARE_169); t104374->put(NM(1961), Value(29.0)); Value{t104374}; })}; invoke(t104370, NM(2746), SITE(68744), t104371, uint32_t(6)); }); });
(void)({ const Value t104375 = p_53316; ({ const Value t104376[] = {Value(0.0), Value(0.0), ({ const Value t104377 = p_53316; ({ const Value t104378[] = {S44_53317, get(v_53319, NM(0), SITE(68745))}; invoke(t104377, NM(1506), SITE(68746), t104378, uint32_t(2)); }); }), TX(5536), Value(81.0), Value(6.4), TX(309), Value(20.0)}; invoke(t104375, NM(1516), SITE(68747), t104376, uint32_t(8)); }); });
(void)({ const Value t104379 = p_53316; ({ const Value t104380[] = {Value(0.0), Value(0.0), Value(13.0), TX(5526)}; invoke(t104379, NM(349), SITE(68748), t104380, uint32_t(4)); }); });
(void)({ const Value t104381 = p_53316; ({ const Value t104382[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5655)}; invoke(t104381, NM(48), SITE(68749), t104382, uint32_t(5)); }); });
(void)({ const Value t104383[] = {p_53316, get(v_53319, NM(1114), SITE(68750)), Value(118.0), Value(2.0), Value(24.0), TX(6240), Value(28.0)}; call(G.num2_173, undefined, t104383, uint32_t(7)); });
(void)({ const Value t104384 = p_53316; ({ const Value t104385[] = {get(v_53319, NM(2754), SITE(68751)), Value(118.0), Value(19.0), Value(8.0), TX(6238)}; invoke(t104384, NM(39), SITE(68752), t104385, uint32_t(5)); }); });
for (Walk t104386(listed({listed({Value((-18.0)), ({ const Value t104388[] = {t_53320}; call(G.oilT_155, undefined, t104388, uint32_t(1)); }), Value(less(get(t_53320, NM(2543), SITE(68753)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t104389[] = {t_53320}; call(G.water_156, undefined, t104389, uint32_t(1)); }), Value(less(get(t_53320, NM(2709), SITE(68754)), Value(108.0), 1))})})); t104386.next();) { const Value t104387 = listOf(t104386.now()); Value y_53321 = element(t104387, 0.0); Value f3_53322 = element(t104387, 1.0); Value hot3_53323 = element(t104387, 2.0);
{ double i_53324 = 0.0;
for (; (i_53324 < 7.0); (i_53324 = (i_53324 + 1.0))) {
(void)({ const Value t104391 = p_53316; ({ const Value t104392[] = {Value(((-133.0) + (i_53324 * 4.6))), Value((num(y_53321) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_53324 / 7.0)), f3_53322, 0) ? (truthy(hot3_53323) ? TX(5496) : TX(6241)) : TX(6242))}; invoke(t104391, NM(120), SITE(68755), t104392, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 5490
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value p_53428 = c[0]; Value S44_53429 = c[1]; Value D11_53430 = c[2]; Value v_53431 = c[3]; 
Value x_53432 = get(p_53428, NM(7), SITE(68996));
(void)({ const Value t104787 = x_53432; invoke(t104787, NM(35), SITE(68997), nullptr, uint32_t(0)); });
(void)({ const Value t104788 = x_53432; invoke(t104788, NM(119), SITE(68998), nullptr, uint32_t(0)); });
(void)({ const Value t104789 = x_53432; ({ const Value t104790[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t104789, NM(120), SITE(68999), t104790, uint32_t(4)); }); });
(void)({ const Value t104791 = x_53432; ({ const Value t104792[] = {Value(91.0), Value((-8.0))}; invoke(t104791, NM(326), SITE(69000), t104792, uint32_t(2)); }); });
(void)({ const Value t104793 = x_53432; ({ const Value t104794[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104793, NM(275), SITE(69001), t104794, uint32_t(6)); }); });
(void)({ const Value t104795 = x_53432; ({ const Value t104796[] = {TX(194)}; invoke(t104795, NM(121), SITE(69002), t104796, uint32_t(1)); }); });
(void)({ const Value t104797 = p_53428; ({ const Value t104798[] = {Value(84.0), Value(40.0), ({ const Value t104799[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t104800[] = {Value(({ Value t104801 = get(v_53431, NM(1992), SITE(69003)); (num(t104801) / num(get(get(D11_53430, NM(1141), SITE(69004)), NM(2535), SITE(69005)))); }))}; call(G.clamp2_136, undefined, t104800, uint32_t(1)); }))))))}; call(G.clk_137, undefined, t104799, uint32_t(1)); }), TX(5536), Value(40.0), Value(4.4), TX(6327), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104797, NM(1516), SITE(69006), t104798, uint32_t(9)); }); });
(void)({ const Value t104802 = p_53428; ({ const Value t104803[] = {Value((-84.0)), Value(40.0), ({ const Value t104804[] = {Value((200.0 + (132.0 * num(({ const Value t104805[] = {get(v_53431, NM(174), SITE(69007)), D11_53430}; call(G.fuel_157, undefined, t104805, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104804, uint32_t(1)); }), TX(5536), Value(40.0), Value(4.4), TX(6327), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104802, NM(1516), SITE(69008), t104803, uint32_t(9)); }); });
(void)({ const Value t104806 = x_53432; invoke(t104806, NM(40), SITE(69009), nullptr, uint32_t(0)); });
(void)({ const Value t104807 = p_53428; ({ const Value t104808[] = {Value(43.0), Value(57.0), Value(4.6), TX(6321), get(v_53431, NM(224), SITE(69010)), TX(6328)}; invoke(t104807, NM(133), SITE(69011), t104808, uint32_t(6)); }); });
(void)({ const Value t104809 = p_53428; ({ const Value t104810[] = {get(v_53431, NM(38), SITE(69012)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t104811 = v_53431; ({ const Value t104812[] = {TX(5626), TX(6329)}; invoke(t104811, NM(190), SITE(69013), t104812, uint32_t(2)); }); }), TX(6330), made(SHAPE(1301), {Value(18.0)})}; invoke(t104809, NM(2753), SITE(69014), t104810, uint32_t(7)); }); });
(void)({ const Value t104813 = p_53428; ({ const Value t104814[] = {get(v_53431, NM(1114), SITE(69015)), Value(13.0), Value(52.0), Value(13.5), TX(5626), TX(6330), made(SHAPE(1302), {Value(3.0), Value(34.0)})}; invoke(t104813, NM(2753), SITE(69016), t104814, uint32_t(7)); }); });
(void)({ const Value t104815 = p_53428; ({ const Value t104816[] = {get(v_53431, NM(2754), SITE(69017)), Value(13.0), Value(64.0), Value(6.4), TX(6331), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t104815, NM(39), SITE(69018), t104816, uint32_t(6)); }); });
(void)({ const Value t104817 = p_53428; ({ const Value t104818[] = {Value(0.0), Value((-8.0)), ({ const Value t104819 = p_53428; ({ const Value t104820[] = {S44_53429, get(v_53431, NM(0), SITE(69019))}; invoke(t104819, NM(1506), SITE(69020), t104820, uint32_t(2)); }); }), TX(5536), Value(78.0), Value(5.4), TX(6332), Value(0.0)}; invoke(t104817, NM(1516), SITE(69021), t104818, uint32_t(8)); }); });
(void)({ const Value t104821 = p_53428; ({ const Value t104822[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6333)}; invoke(t104821, NM(349), SITE(69022), t104822, uint32_t(4)); }); });
(void)({ const Value t104823 = p_53428; ({ const Value t104824[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6334)}; invoke(t104823, NM(48), SITE(69023), t104824, uint32_t(5)); }); });
return undefined;
}
// live 6190
Value w7533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53727 = c[0]; Value S44_53728 = c[1]; Value D11_53729 = c[2]; Value v_53730 = c[3]; 
(void)({ const Value t105839 = self; ({ const Value t105840[] = {p_53727, S44_53728, Value(function(w7534, "", 1, {v_53730}, 2))}; invoke(t105839, NM(275), SITE(69657), t105840, uint32_t(3)); }); });
(void)({ const Value t105841 = p_53727; ({ const Value t105842[] = {get(v_53730, NM(38), SITE(69658)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t105843 = v_53730; ({ const Value t105844[] = {TX(6507), TX(6517)}; invoke(t105843, NM(190), SITE(69659), t105844, uint32_t(2)); }); }), TX(6518), made(SHAPE(1334), {Value(40.0), Value(0.06)})}; invoke(t105841, NM(2753), SITE(69660), t105842, uint32_t(7)); }); });
(void)({ const Value t105845 = p_53727; ({ const Value t105846[] = {get(v_53730, NM(1114), SITE(69661)), Value((-64.0)), Value(36.0), Value(21.0), TX(6507), TX(6518), made(SHAPE(1333), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t105845, NM(2753), SITE(69662), t105846, uint32_t(7)); }); });
(void)({ const Value t105847 = p_53727; ({ const Value t105848[] = {get(v_53730, NM(2754), SITE(69663)), Value((-39.0)), Value(17.0), Value(7.4), TX(6507), made(SHAPE(1345), {TX(5978), Value(700.0), Value(25.0)})}; invoke(t105847, NM(39), SITE(69664), t105848, uint32_t(6)); }); });
(void)({ const Value t105849 = p_53727; ({ const Value t105850[] = {get(v_53730, NM(2774), SITE(69665)), Value(64.0), Value(36.0), Value(17.0), TX(6507), TX(6518), made(SHAPE(1333), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t105849, NM(2753), SITE(69666), t105850, uint32_t(7)); }); });
(void)({ const Value t105851 = p_53727; ({ const Value t105852[] = {TX(5531), Value(39.0), Value(17.0), Value(7.4), TX(6507), made(SHAPE(1345), {TX(5978), Value(700.0), Value(25.0)})}; invoke(t105851, NM(39), SITE(69667), t105852, uint32_t(6)); }); });
if (((8.0 * num(get(p_53727, NM(152), SITE(69668)))) > 7.4)) {
(void)({ const Value t105853 = p_53727; ({ const Value t105854[] = {(truthy(get(v_53730, NM(220), SITE(69672))) ? Value(Jround(num(({ const Value t105855 = G.U_21; ({ const Value t105856[] = {TX(5296), get(get(v_53730, NM(174), SITE(69669)), NM(2709), SITE(69670))}; invoke(t105855, NM(267), SITE(69671), t105856, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6507), TX(6518), made(SHAPE(1333), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105853, NM(2753), SITE(69673), t105854, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_53727, NM(152), SITE(69674)))) > 7.4)) {
(void)({ const Value t105857 = p_53727; ({ const Value t105858[] = {(truthy(get(v_53730, NM(220), SITE(69678))) ? Value(Jround(num(({ const Value t105859 = G.U_21; ({ const Value t105860[] = {TX(5296), get(get(v_53730, NM(174), SITE(69675)), NM(2543), SITE(69676))}; invoke(t105859, NM(267), SITE(69677), t105860, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6507), TX(6518), made(SHAPE(1333), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105857, NM(2753), SITE(69679), t105858, uint32_t(7)); }); });
}
for (Walk t105861(listed({Value((-1.0)), Value(1.0)})); t105861.next();) { Value m3_53732 = t105861.now();
(void)({ const Value t105862 = p_53727; ({ const Value t105863[] = {Value((num(m3_53732) * 118.0)), Value((-58.0)), Value(8.0), TX(6519), get(v_53730, NM(224), SITE(69680)), TX(6520)}; invoke(t105862, NM(133), SITE(69681), t105863, uint32_t(6)); }); });
}
return undefined;
}
// back 6356
Value w7554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53807 = c[0]; Value S44_53808 = c[1]; Value D11_53809 = c[2]; 
(void)({ const Value t106058 = p_53807; ({ const Value t106059[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1913), TX(5882), Value(1.2)}; invoke(t106058, NM(476), SITE(69805), t106059, uint32_t(8)); }); });
for (Walk t106060(listed({Value((-1.0)), Value(1.0)})); t106060.next();) { Value m3_53813 = t106060.now();
{
(void)({ const Value t106061 = p_53807; ({ const Value t106062[] = {Value((num(m3_53813) * 78.0)), Value(0.0), Value(81.0), TX(5882)}; invoke(t106061, NM(349), SITE(69806), t106062, uint32_t(4)); }); });
(void)({ const Value t106063 = p_53807; ({ const Value t106064[] = {Value((num(m3_53813) * 78.0)), Value(0.0), Value(79.6), ({ const Value t106065 = p_53807; ({ const Value t106066[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5550), TX(5984), TX(6551)}; invoke(t106065, NM(335), SITE(69807), t106066, uint32_t(7)); }); })}; invoke(t106063, NM(349), SITE(69808), t106064, uint32_t(4)); }); });
(void)({ const Value t106067 = p_53807; ({ const Value t106068[] = {Value((num(m3_53813) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6552)}; invoke(t106067, NM(48), SITE(69809), t106068, uint32_t(5)); }); });
(void)({ const Value t106069 = p_53807; ({ const Value t106070[] = {Value((num(m3_53813) * 78.0)), Value(0.0), Value(69.0), TX(5516)}; invoke(t106069, NM(349), SITE(69810), t106070, uint32_t(4)); }); });
(void)({ const Value t106071 = p_53807; ({ const Value t106072[] = {Value((num(m3_53813) * 78.0)), Value(0.0), Value(67.0), TX(6553), TX(5515)}; invoke(t106071, NM(914), SITE(69811), t106072, uint32_t(5)); }); });
}
}
(void)({ const Value t106073 = p_53807; ({ const Value t106074[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5516), TX(6554), Value(1.2)}; invoke(t106073, NM(476), SITE(69812), t106074, uint32_t(8)); }); });
(void)({ const Value t106075 = p_53807; ({ const Value t106076[] = {S44_53808, Value(65.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6555), TX(6555), Value(0.0)}), TX(6549)})}; invoke(t106075, NM(2747), SITE(69813), t106076, uint32_t(3)); }); });
(void)({ const Value t106077 = p_53807; ({ const Value t106078[] = {S44_53808, get(S44_53808, NM(24), SITE(69814)), get(S44_53808, NM(130), SITE(69815)), Value(64.0), Value(5.0), TX(6549)}; invoke(t106077, NM(1116), SITE(69816), t106078, uint32_t(6)); }); });
(void)({ const Value t106079 = p_53807; ({ const Value t106080[] = {S44_53808, Value(44.0), Value(13.0), TX(6555), made(SHAPE(1298), {G.TALL_164, TX(6556)})}; invoke(t106079, NM(2748), SITE(69817), t106080, uint32_t(5)); }); });
(void)({ const Value t106081 = p_53807; ({ const Value t106082[] = {add(TX(5649), get(S44_53808, NM(2749), SITE(69818))), Value((-78.0)), Value(26.0), Value(7.6), TX(6557)}; invoke(t106081, NM(440), SITE(69819), t106082, uint32_t(5)); }); });
double top3_53810 = ({ Value t106083 = get(get(D11_53809, NM(1141), SITE(69820)), NM(2535), SITE(69821)); (num(t106083) * num(get(G.U_21, NM(152), SITE(69822)))); }); Value st6_53811 = ({ const Value t106086 = ({ const Value t106084 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t106085[] = {Value(function(w7555, "", 1, {Value(top3_53810)}, 2))}; invoke(t106084, NM(208), SITE(69823), t106085, uint32_t(1)); }); }); truthy(t106086) ? t106086 : Value(200.0); }); Value V5_53812 = made(SHAPE(1368), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_53810 / num(st6_53811))) * num(st6_53811))), st6_53811, Value(1.0), Value(1000000000.0)});
(void)({ const Value t106087 = V5_53812; set(self, NM(789), t106087, SITE(69824)); t106087; });
(void)({ const Value t106088 = p_53807; ({ const Value t106089[] = {V5_53812, Value(65.0), made(SHAPE(1357), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6555), TX(6555), Value(0.0)})})}; invoke(t106088, NM(2747), SITE(69825), t106089, uint32_t(3)); }); });
(void)({ const Value t106090 = p_53807; ({ const Value t106091[] = {V5_53812, Value(45.0), Value(12.0), TX(6555), made(SHAPE(1313), {G.TALL_164})}; invoke(t106090, NM(2748), SITE(69826), t106091, uint32_t(5)); }); });
(void)({ const Value t106092 = p_53807; ({ const Value t106093[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5516), TX(6558)}; invoke(t106092, NM(476), SITE(69827), t106093, uint32_t(7)); }); });
return undefined;
}
// T 6420
Value w7560(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53831 = c[0]; 
return Value(({ double t106169 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t106168 = Jmin(1.0, (num(f3_53831) * 1.12)); (t106168 * G.PI_134); }) / 2.0)), 1.6))); (t106169 + ((10.0 * Jmax(0.0, (num(f3_53831) - 0.86))) * 7.0)); }));
}
// small 6993
Value w7630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t106954 = get(self, NM(103), SITE(70425)); needObject(t106954); Value w_54091 = get(t106954, NM(4), SITE(70426)); Value h4_54092 = get(t106954, NM(140), SITE(70427)); Value D11_54093 = get(self, NM(550), SITE(70428)); Value S44_54094 = get(self, NM(846), SITE(70429)); Value i_54095 = ({ const Value t106955[] = {get(get(self, NM(1141), SITE(70430)), NM(495), SITE(70431))}; call(G.bodyOf_127, undefined, t106955, uint32_t(1)); }); Value G23_54096 = ({ const Value t106956[] = {w_54091, h4_54092, get(G.HUD_71, NM(136), SITE(70432))}; call(G.group_96, undefined, t106956, uint32_t(3)); }); Value side8_54097 = made(SHAPE(1380), {Value(({ double t106957 = (num(get(G23_54096, NM(550), SITE(70433))) / 2.0); (t106957 + (truthy(get(G23_54096, NM(145), SITE(70434))) ? 6.0 : 2.0)); })), add(get(G23_54096, NM(550), SITE(70435)), Value(6.0)), Value((truthy(get(G23_54096, NM(145), SITE(70438))) ? 0.0 : (({ Value t106958 = get(G23_54096, NM(186), SITE(70436)); (num(t106958) - (num(get(G23_54096, NM(542), SITE(70437))) / 2.0)); }) - 17.0))), h4_54092, G23_54096});
if (truthy(get(G.HUD_71, NM(136), SITE(70439)))) {
{
double H7_54102 = std::floor(({ Value t106960 = get(G23_54096, NM(542), SITE(70440)); Jmin(num(t106960), ({ Value t106959 = get(G23_54096, NM(550), SITE(70441)); (num(t106959) / num(get(D11_54093, NM(2742), SITE(70442)))); })); })); double k2_54103 = (H7_54102 / 200.0); Value cy_54104 = get(G23_54096, NM(186), SITE(70443));
return ({ Obj* t106961 = object(7); t106961->put(NM(331), get(G23_54096, NM(302), SITE(70444))); t106961->put(NM(330), cy_54104); t106961->put(NM(152), Value(k2_54103)); t106961->put(NM(2780), listed({made(SHAPE(1381), {get(G23_54096, NM(302), SITE(70445)), cy_54104, Value(k2_54103)})})); t106961->put(NM(542), Value(H7_54102)); copyInto(t106961, side8_54097); t106961->put(NM(13), Value(((num(cy_54104) - (H7_54102 / 2.0)) - 17.0))); Value{t106961}; });
}
}
Value P15_54098 = element(G.PAIR_181, i_54095); Value q2_54099 = ({ const Value t106964 = P15_54098; truthy(t106964) ? t106964 : listed({get(S44_54094, NM(7), SITE(70446)), get(S44_54094, NM(8), SITE(70447)), Value(({ double t106963 = (num(get(S44_54094, NM(61), SITE(70448))) * 1.17); (t106963 * num(({ const Value t106962 = element(G.CLEAN_180, i_54095); truthy(t106962) ? t106962 : Value(1.0); }))); }))}); }); double d_54100 = ({ Value t106965 = get(G23_54096, NM(550), SITE(70449)); Jmin(num(t106965), num(get(G23_54096, NM(542), SITE(70450)))); }); double k_54101 = ((d_54100 / 2.0) / num(element(q2_54099, 2.0)));
return ({ Obj* t106966 = object(7); t106966->put(NM(331), get(G23_54096, NM(302), SITE(70451))); t106966->put(NM(330), get(G23_54096, NM(186), SITE(70452))); t106966->put(NM(152), Value(k_54101)); t106966->put(NM(2780), listed({made(SHAPE(1382), {Value(({ Value t106967 = get(G23_54096, NM(302), SITE(70453)); (num(t106967) - (num(element(q2_54099, 0.0)) * k_54101)); })), Value(({ Value t106968 = get(G23_54096, NM(186), SITE(70454)); (num(t106968) - (num(element(q2_54099, 1.0)) * k_54101)); })), Value(k_54101), get(G23_54096, NM(302), SITE(70455)), get(G23_54096, NM(186), SITE(70456)), Value((d_54100 / 2.0))})})); t106966->put(NM(542), Value(d_54100)); copyInto(t106966, side8_54097); t106966->put(NM(13), Value(((num(get(G23_54096, NM(186), SITE(70457))) - (d_54100 / 2.0)) - 16.0))); Value{t106966}; });
}
// draw 7048
Value w7635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54161 = c[0]; Value o_54162 = c[1]; Value dt_54163 = c[2]; 
if (truthy(({ const Value t107043 = get(self, NM(1141), SITE(70547)); !truthy(t107043) ? t107043 : Value((({ Value t107041 = get(self, NM(610), SITE(70548)); !equal(t107041, get(self, NM(814), SITE(70549))); }) || ({ Value t107042 = get(self, NM(2779), SITE(70550)); !equal(t107042, get(self, NM(424), SITE(70551))); }))); }))) {
(void)({ const Value t107044 = self; ({ const Value t107045[] = {get(self, NM(1141), SITE(70552)), get(self, NM(2778), SITE(70553))}; invoke(t107044, NM(2537), SITE(70554), t107045, uint32_t(2)); }); });
}
Value x_54164 = ({ const Value t107046 = get(self, NM(103), SITE(70555)); invoke(t107046, NM(1289), SITE(70556), nullptr, uint32_t(0)); });
{
bool on15_54202 = !!truthy(get(t_54161, NM(449), SITE(70557)));
if ((on15_54202 && !truthy(get(self, NM(220), SITE(70558))))) {
(void)({ const double t107047 = 1.5; set(self, NM(665), Value(t107047), SITE(70559)); t107047; });
}
(void)({ const bool t107048 = on15_54202; set(self, NM(220), Value(t107048), SITE(70560)); t107048; });
if (less(get(self, NM(665), SITE(70561)), Value(0.0), 1)) {
(void)({ const Value t107049 = self; const Value t107051 = get(t107049, NM(665), SITE(70562)); const double t107052 = (num(t107051) - num(dt_54163)); set(t107049, NM(665), Value(t107052), SITE(70563)); t107052; });
}
}
if ((!truthy(x_54164) || !truthy(get(self, NM(1141), SITE(70564))))) {
return undefined;
}
Value D11_54165 = get(self, NM(550), SITE(70565)); Value S44_54166 = get(self, NM(846), SITE(70566)); Value red_54167 = get(S44_54166, NM(24), SITE(70567)); Value want_54168 = ({ const Value t107053 = get(o_54162, NM(22), SITE(70568)); truthy(t107053) ? t107053 : TX(195); }); bool help_54169 = (!equal(get(o_54162, NM(189), SITE(70569)), Value(false)) && !equal(want_54168, TX(3560))); Value kind3_54170 = (!help_54169 ? TX(3560) : (equal(want_54168, TX(195)) ? get(D11_54165, NM(484), SITE(70570)) : want_54168)); bool row9_54171 = (!equal(kind3_54170, TX(3560)) && !equal(kind3_54170, TX(1293))); Value best2_54172 = (less(get(t_54161, NM(2630), SITE(70572)), Value(0.0), 1) ? get(t_54161, NM(2630), SITE(70571)) : Value((num(red_54167) * 0.985)));
(void)({ Value t107057 = G.HUD_71; ({ const bool t107056 = !!truthy(({ const Value t107055 = ({ const Value t107054 = get(D11_54165, NM(1912), SITE(70573)); truthy(t107054) ? t107054 : get(D11_54165, NM(2184), SITE(70574)); }); truthy(t107055) ? t107055 : get(D11_54165, NM(80), SITE(70575)); })); set(t107057, NM(136), Value(t107056), SITE(70576)); t107056; }); });
Value quiet4_54173 = get(self, NM(2348), SITE(70577)); Value less2_54174 = ({ const bool t107058 = !truthy(get(self, NM(34), SITE(70578))); !t107058 ? Value(t107058) : call(G.few_83, undefined, nullptr, uint32_t(0)); }); Value none2_54175 = ({ const Value t107061 = quiet4_54173; !truthy(t107061) ? t107061 : Value(!truthy(({ const Value t107060 = ({ const Value t107059 = get(G.HUD_71, NM(136), SITE(70579)); !truthy(t107059) ? t107059 : less2_54174; }); !truthy(t107060) ? t107060 : Value(!truthy(get(G.upright_67, NM(2578), SITE(70580)))); }))); }); Value size2_54176 = (truthy(less2_54174) ? add(Value(1.0), get(G.HUD_71, NM(673), SITE(70581))) : (truthy(get(G.EYE_113, NM(680), SITE(70583))) ? get(G.HUD_71, NM(452), SITE(70582)) : call(G.eights_108, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1498), SITE(70584)), Value(row9_54171)) || ({ Value t107062 = get(self, NM(1309), SITE(70585)); !equal(t107062, get(self, NM(34), SITE(70586))); })) || !equal(get(self, NM(2594), SITE(70587)), quiet4_54173)) || !equal(get(self, NM(452), SITE(70588)), size2_54176)) || ({ Value t107064 = get(self, NM(2250), SITE(70589)); !equal(t107064, ({ Value t107063 = get(G.U_21, NM(1225), SITE(70590)); add(t107063, get(G.U_21, NM(126), SITE(70591))); })); }))) {
{
(void)({ const Value t107066 = ({ Value t107065 = get(G.U_21, NM(1225), SITE(70592)); add(t107065, get(G.U_21, NM(126), SITE(70593))); }); set(self, NM(2250), t107066, SITE(70594)); t107066; });
(void)({ const bool t107067 = row9_54171; set(self, NM(1498), Value(t107067), SITE(70595)); t107067; });
(void)({ const Value t107068 = get(self, NM(34), SITE(70596)); set(self, NM(1309), t107068, SITE(70597)); t107068; });
(void)({ const Value t107069 = quiet4_54173; set(self, NM(2594), t107069, SITE(70598)); t107069; });
(void)({ const Value t107070 = size2_54176; set(self, NM(452), t107070, SITE(70599)); t107070; });
(void)({ const bool t107071 = true; set(get(self, NM(103), SITE(70600)), NM(2579), Value(t107071), SITE(70601)); t107071; });
}
}
Value L5_54177 = ({ const Value t107072 = self; ({ const Value t107073[] = {Value(row9_54171)}; invoke(t107072, NM(1140), SITE(70602), t107073, uint32_t(1)); }); }); bool on14_54178 = !!truthy(get(t_54161, NM(449), SITE(70603)));
Value A3_54179 = get(o_54162, NM(133), SITE(70604)); double dusk5_54180 = (truthy(A3_54179) ? (1.0 - num(({ const Value t107074 = global(NM(14), SITE(70605)); ({ Arr* t107075 = array(1); spread(t107075, get(A3_54179, NM(756), SITE(70606))); const Value t107075r = invoke(t107074, NM(130), SITE(70607), t107075->a, uint32_t(t107075->n)); keep(t107075); t107075r; }); }))) : 0.0); bool night11_54181 = (dusk5_54180 > 0.02); double shine5_54182 = (night11_54181 ? ({ Value t107078 = ({ const Value t107076[] = {get(A3_54179, NM(220), SITE(70608))}; call(G.clamp2_136, undefined, t107076, uint32_t(1)); }); (num(t107078) * num(({ const Value t107077[] = {Value(((dusk5_54180 - 0.12) / 0.4))}; call(G.clamp2_136, undefined, t107077, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t107087 = get(get(self, NM(103), SITE(70609)), NM(2579), SITE(70610)); truthy(t107087) ? t107087 : Value(({ Value t107086 = get(self, NM(2781), SITE(70611)); !equal(t107086, ({ Value t107085 = add(({ Value t107080; t107080 = ({ const Value t107081 = A3_54179; if (t107081.none()) goto L107079; get(t107081, NM(126), SITE(70612)); }); L107079: t107080; }), TX(254)); add(t107085, ({ Value t107083; t107083 = ({ const Value t107084 = A3_54179; if (t107084.none()) goto L107082; get(t107084, NM(116), SITE(70613)); }); L107082: t107083; })); })); })); }))) {
{
(void)({ const bool t107088 = false; set(self, NM(2782), Value(t107088), SITE(70614)); t107088; });
(void)({ const Value t107096 = ({ Value t107095 = add(({ Value t107090; t107090 = ({ const Value t107091 = A3_54179; if (t107091.none()) goto L107089; get(t107091, NM(126), SITE(70615)); }); L107089: t107090; }), TX(254)); add(t107095, ({ Value t107093; t107093 = ({ const Value t107094 = A3_54179; if (t107094.none()) goto L107092; get(t107094, NM(116), SITE(70616)); }); L107092: t107093; })); }); set(self, NM(2781), t107096, SITE(70617)); t107096; });
}
}
(void)({ const Value t107097 = get(self, NM(103), SITE(70618)); ({ const Value t107098[] = {Value(function(w7636, "", 1, {L5_54177, quiet4_54173, none2_54175, D11_54165, S44_54166, self}, 2))}; invoke(t107097, NM(1964), SITE(70619), t107098, uint32_t(1)); }); });
double air_54183 = num((night11_54181 ? ({ const Value t107099 = global(NM(14), SITE(70620)); ({ Arr* t107100 = array(1); spread(t107100, get(A3_54179, NM(756), SITE(70621))); const Value t107100r = invoke(t107099, NM(130), SITE(70622), t107100->a, uint32_t(t107100->n)); keep(t107100); t107100r; }); }) : Value(1.0))); Value self2_54184 = (truthy(({ const bool t107103 = on14_54178; !t107103 ? Value(t107103) : ({ const Value t107102 = get(D11_54165, NM(2184), SITE(70624)); truthy(t107102) ? t107102 : get(D11_54165, NM(2771), SITE(70625)); }); })) ? (truthy(get(D11_54165, NM(2184), SITE(70623))) ? ({ const Value t107101[] = {Value(0.5), Value(0.9), Value(shine5_54182)}; call(G.mix_138, undefined, t107101, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_54185 = Jmax(air_54183, num(self2_54184)); Value last4_54186 = (night11_54181 ? ({ const Value t107104[] = {Value(unlit2_54185), Value(1.0), Value((truthy(get(D11_54165, NM(2184), SITE(70626))) ? 0.0 : shine5_54182))}; call(G.mix_138, undefined, t107104, uint32_t(3)); }) : Value(1.0)); double first4_54187 = ((night11_54181 && !truthy(get(D11_54165, NM(2184), SITE(70627)))) ? Jmin(1.0, (num(({ const Value t107105[] = {Value(unlit2_54185), Value(Jmax(air_54183, 0.02)), Value(shine5_54182)}; call(G.mix_138, undefined, t107105, uint32_t(3)); })) / num(last4_54186))) : 1.0);
Value dim15_54188 = Value(function(w7638, "dim15", 1, {A3_54179, x_54164, self}, 2));
if (night11_54181) {
{
(void)({ const Value t107106[] = {Value(first4_54187)}; call(dim15_54188, undefined, t107106, uint32_t(1)); });
if (((shine5_54182 > 0.01) && !truthy(get(D11_54165, NM(2184), SITE(70628))))) {
(void)({ const Value t107107 = self; ({ const Value t107108[] = {x_54164, D11_54165, S44_54166, L5_54177, get(A3_54179, NM(126), SITE(70629)), Value(shine5_54182), get(A3_54179, NM(116), SITE(70630))}; invoke(t107107, NM(190), SITE(70631), t107108, uint32_t(7)); }); });
}
}
}
double sw_54189 = (less(get(self, NM(665), SITE(70633)), Value(0.3), 1) ? std::sin(({ Value t107110 = ({ const Value t107109[] = {Value(((1.5 - num(get(self, NM(665), SITE(70632)))) / 1.2))}; call(G.clamp2_136, undefined, t107109, uint32_t(1)); }); (num(t107110) * G.PI_134); })) : 0.0); double aim3_54190 = ({ Value t107112 = ({ const Value t107111 = get(t_54161, NM(0), SITE(70634)); truthy(t107111) ? t107111 : Value(0.0); }); Jmax(num(t107112), (sw_54189 * num(get(S44_54166, NM(130), SITE(70635))))); }); bool test_54191 = (on14_54178 && less(get(self, NM(665), SITE(70636)), Value(0.55), 1));
if (equal(Value(kindOf(get(D11_54165, NM(2743), SITE(70637)))), TX(1960))) {
{
if (({ Value t107117 = ({ const Value t107113 = self; const Value t107115 = get(t107113, NM(2226), SITE(70638)); const Value t107116 = add(t107115, dt_54163); set(t107113, NM(2226), t107116, SITE(70639)); t107116; }); less(t107117, Value(((1.0 / num(get(D11_54165, NM(2743), SITE(70640)))) - 0.002)), 3); })) {
{
(void)({ const double t107118 = 0.0; set(self, NM(2226), Value(t107118), SITE(70641)); t107118; });
(void)({ const double t107119 = aim3_54190; set(self, NM(1572), Value(t107119), SITE(70642)); t107119; });
}
}
(void)({ const Value t107120 = get(self, NM(1572), SITE(70643)); set(self, NM(126), t107120, SITE(70644)); t107120; });
}
} else {
if (less(dt_54163, Value(0.12), 1)) {
{
(void)({ const double t107121 = aim3_54190; set(self, NM(126), Value(t107121), SITE(70645)); t107121; });
(void)({ const double t107122 = 0.0; set(self, NM(2777), Value(t107122), SITE(70646)); t107122; });
}
} else {
{
const Value t107125 = listOf(({ const Value t107124 = ({ Value t107123 = G.MOVE_177; element(t107123, get(D11_54165, NM(2743), SITE(70647))); }); truthy(t107124) ? t107124 : get(G.MOVE_177, NM(366), SITE(70648)); })); Value q2_54210 = element(t107125, 0.0); Value z_54211 = element(t107125, 1.0); Value wob_54212 = element(t107125, 2.0); double m3_54213 = std::ceil((num(dt_54163) / 0.006)); double e_54214 = (num(dt_54163) / m3_54213);
{ double i_54215 = 0.0;
for (; (i_54215 < m3_54213); (i_54215 = (i_54215 + 1.0))) {
{
(void)({ const Value t107127 = self; const Value t107129 = get(t107127, NM(2777), SITE(70649)); const Value t107130 = add(t107129, Value((({ double t107133 = ({ double t107131 = (num(q2_54210) * num(q2_54210)); (t107131 * (aim3_54190 - num(get(self, NM(126), SITE(70650))))); }); (t107133 - ({ double t107132 = ((2.0 * num(z_54211)) * num(q2_54210)); (t107132 * num(get(self, NM(2777), SITE(70651)))); })); }) * e_54214))); set(t107127, NM(2777), t107130, SITE(70652)); t107130; });
(void)({ const Value t107134 = self; const Value t107136 = get(t107134, NM(126), SITE(70653)); const Value t107137 = add(t107136, Value((num(get(self, NM(2777), SITE(70654))) * e_54214))); set(t107134, NM(126), t107137, SITE(70655)); t107137; });
}
} }
if (!(std::fabs(num(get(self, NM(126), SITE(70656)))) < 1000000.0)) {
{
(void)({ const double t107138 = aim3_54190; set(self, NM(126), Value(t107138), SITE(70657)); t107138; });
(void)({ const double t107139 = 0.0; set(self, NM(2777), Value(t107139), SITE(70658)); t107139; });
}
}
(void)({ const Value t107141 = add(({ const Value t107140 = get(self, NM(1240), SITE(70659)); truthy(t107140) ? t107140 : Value(0.0); }), dt_54163); set(self, NM(1240), t107141, SITE(70660)); t107141; });
(void)({ const double t107147 = (truthy(({ const Value t107146 = wob_54212; !truthy(t107146) ? t107146 : get(t_54161, NM(2542), SITE(70665)); })) ? ({ double t107145 = ({ double t107143 = ((num(wob_54212) * num(get(S44_54166, NM(130), SITE(70661)))) * 0.0028); (t107143 * ({ double t107142 = std::sin((num(get(self, NM(1240), SITE(70662))) * 41.0)); (t107142 + std::sin((num(get(self, NM(1240), SITE(70663))) * 67.0))); })); }); (t107145 * num(({ const Value t107144[] = {Value((1.4 - ((aim3_54190 / num(get(S44_54166, NM(24), SITE(70664)))) * 1.6)))}; call(G.clamp2_136, undefined, t107144, uint32_t(1)); }))); }) : 0.0); set(self, NM(2783), Value(t107147), SITE(70666)); t107147; });
}
}
}
double rpm_54192 = Jmax(0.0, num(({ Value t107149 = get(self, NM(126), SITE(70667)); add(t107149, ({ const Value t107148 = get(self, NM(2783), SITE(70668)); truthy(t107148) ? t107148 : Value(0.0); })); })));
if (less(Value(rpm_54192), get(self, NM(298), SITE(70669)), 1)) {
{
(void)({ const double t107150 = rpm_54192; set(self, NM(298), Value(t107150), SITE(70670)); t107150; });
(void)({ const double t107151 = 1.4; set(self, NM(2776), Value(t107151), SITE(70671)); t107151; });
}
} else {
if ((({ const Value t107152 = self; const Value t107154 = get(t107152, NM(2776), SITE(70672)); const double t107155 = (num(t107154) - num(dt_54163)); set(t107152, NM(2776), Value(t107155), SITE(70673)); t107155; }) < 0.0)) {
(void)({ const Value t107156 = self; const Value t107158 = get(t107156, NM(298), SITE(70674)); const Value t107159 = add(t107158, Value(({ double t107160 = (rpm_54192 - num(get(self, NM(298), SITE(70675)))); (t107160 * Jmin(1.0, (num(dt_54163) * 3.0))); }))); set(t107156, NM(298), t107159, SITE(70676)); t107159; });
}
}
(void)({ const Value t107161 = self; const Value t107163 = get(t107161, NM(639), SITE(70677)); const Value t107164 = add(t107163, Value(((({ double t107166 = Jmin(((num(({ const Value t107165 = get(t_54161, NM(0), SITE(70678)); truthy(t107165) ? t107165 : Value(0.0); })) / 60.0) * num(dt_54163)), 0.4); (t107166 * G.TAU2_135); }) / 40.0) * 6.0))); set(t107161, NM(639), t107164, SITE(70679)); t107164; });
(void)({ const Value t107167 = self; const Value t107169 = get(t107167, NM(1051), SITE(70680)); const Value t107170 = add(t107169, dt_54163); set(t107167, NM(1051), t107170, SITE(70681)); t107170; });
bool flash4_54193 = (Jmod(double(i32((num(get(self, NM(1051), SITE(70682))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_54194 = ({ const Value t107171 = get(get(self, NM(1141), SITE(70683)), NM(411), SITE(70684)); !truthy(t107171) ? t107171 : Value(equal(get(t_54161, NM(38), SITE(70685)), Value((-1.0)))); }); Value dark5_54195 = ({ const bool t107173 = !on14_54178; !t107173 ? Value(t107173) : ({ const Value t107172 = get(D11_54165, NM(2771), SITE(70686)); truthy(t107172) ? t107172 : get(D11_54165, NM(2184), SITE(70687)); }); });
Value gear_54196 = (equal(get(t_54161, NM(38), SITE(70692)), Value((-1.0))) ? (truthy(get(get(self, NM(1141), SITE(70688)), NM(411), SITE(70689))) ? TX(304) : TX(17)) : (!truthy(get(t_54161, NM(38), SITE(70691))) ? TX(18) : Value(toStr(get(t_54161, NM(38), SITE(70690)))))); double speed_54197 = (truthy(prop2_54194) ? (Jround((num(({ const Value t107174 = get(self, NM(989), SITE(70693)); ({ const Value t107175[] = {TX(1958), ({ const Value t107176 = get(t_54161, NM(0), SITE(70694)); truthy(t107176) ? t107176 : Value(0.0); }), get(S44_54166, NM(130), SITE(70695)), Value(0.0)}; invoke(t107174, NM(81), SITE(70696), t107175, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t107177 = get(self, NM(989), SITE(70697)); ({ const Value t107178[] = {TX(1811), Value(({ Value t107180 = ({ const Value t107179 = get(t_54161, NM(1992), SITE(70698)); truthy(t107179) ? t107179 : Value(0.0); }); (num(t107180) * num(get(G.U_21, NM(152), SITE(70699)))); })), Value(300.0), Value(0.0)}; invoke(t107177, NM(81), SITE(70700), t107178, uint32_t(4)); }); })))));
Value Q6_54198 = ({ const Value t107182 = self; Value t107181 = get(t107182, NM(806), SITE(70701)); if (!truthy(t107181)) { t107181 = Value(object()); set(t107182, NM(806), t107181, SITE(70702)); } t107181; });
for (Walk t107183(listed({listed({TX(5414), Value(0.0), Value(9.0)}), listed({TX(5412), Value(20.0), Value(5.0)}), listed({TX(5416), Value(20.0), Value(5.0)}), listed({TX(5407), Value(0.0), Value(4.0)}), listed({TX(1663), Value(0.0), Value(22.0)}), listed({TX(5227), Value((-1.0)), Value(22.0)})})); t107183.next();) { const Value t107184 = listOf(t107183.now()); Value k0_54216 = element(t107184, 0.0); Value rest5_54217 = element(t107184, 1.0); Value q2_54218 = element(t107184, 2.0);
{
Value to2_54219 = (on14_54178 ? ({ const Value t107185 = element(t_54161, k0_54216); !t107185.none() ? t107185 : rest5_54217; }) : rest5_54217);
(void)({ const Value t107189 = (({ Value t107188 = element(Q6_54198, k0_54216); equal(t107188, ({ 0.0; undefined; })); }) ? to2_54219 : ({ Value t107187 = element(Q6_54198, k0_54216); add(t107187, Value(({ double t107186 = (num(to2_54219) - num(element(Q6_54198, k0_54216))); (t107186 * Jmin(1.0, (num(dt_54163) * num(q2_54218)))); }))); })); put(Q6_54198, k0_54216, t107189); t107189; });
}
}
Value v_54199 = made(SHAPE(1384), {({ Obj* t107190 = object(3); copyInto(t107190, t_54161); copyInto(t107190, Q6_54198); t107190->put(NM(803), (on14_54178 ? ({ const Value t107191 = get(t_54161, NM(803), SITE(70703)); truthy(t107191) ? t107191 : Value(0.0); }) : Value(0.0))); Value{t107190}; }), dt_54163, Value(on14_54178), Value((test_54191 && !!truthy(get(D11_54165, NM(2771), SITE(70704))))), Value(rpm_54192), Value((rpm_54192 > (num(red_54167) * 1.005))), Value(std::fabs(num(({ const Value t107192 = get(t_54161, NM(1992), SITE(70705)); truthy(t107192) ? t107192 : Value(0.0); })))), (truthy(({ const Value t107194 = dark5_54195; truthy(t107194) ? t107194 : none2_54175; })) ? TX(2) : (truthy(({ const bool t107193 = test_54191; !t107193 ? Value(t107193) : get(D11_54165, NM(2771), SITE(70706)); })) ? TX(5503) : gear_54196)), (truthy(({ const Value t107196 = dark5_54195; truthy(t107196) ? t107196 : quiet4_54173; })) ? TX(2) : (truthy(({ const bool t107195 = test_54191; !t107195 ? Value(t107195) : get(D11_54165, NM(2771), SITE(70707)); })) ? TX(2914) : Value(speed_54197))), (truthy(quiet4_54173) ? TX(2) : (truthy(prop2_54194) ? TX(5426) : get(G.U_21, NM(126), SITE(70708)))), (truthy(dark5_54195) ? TX(2) : (truthy(({ const bool t107199 = test_54191; !t107199 ? Value(t107199) : get(D11_54165, NM(2771), SITE(70712)); })) ? TX(5449) : Value((Jround((num(({ const Value t107197 = get(self, NM(989), SITE(70709)); ({ const Value t107198[] = {TX(5462), Value(rpm_54192), get(S44_54166, NM(130), SITE(70710)), Value(0.0)}; invoke(t107197, NM(81), SITE(70711), t107198, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7640, "ink", 2, {t_54161}, 2)), Value(function(w7641, "lit", 1, {Value(on14_54178), Value(test_54191), Value(rpm_54192)}, 2)), Value(less(lengthOf(get(L5_54177, NM(2780), SITE(70713)), SITE(70714)), Value(1.0), 1)), Value((equal(kind3_54170, TX(1293)) && (test_54191 || (on14_54178 && ({ Value t107200 = get(t_54161, NM(0), SITE(70715)); less(t107200, Value((num(best2_54172) * 0.985)), 1); }))))), (equal(kind3_54170, TX(1293)) ? (test_54191 ? Value(1.0) : ({ const Value t107201[] = {Value((((num(get(t_54161, NM(0), SITE(70716))) / num(best2_54172)) - 0.8) / 0.185))}; call(G.clamp2_136, undefined, t107201, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t107202 = get(v_54199, NM(224), SITE(70717)); set(self, NM(224), t107202, SITE(70718)); t107202; });
Value lit8_54200 = ({ const Value t107203 = get(L5_54177, NM(2780), SITE(70719)); ({ const Value t107204[] = {Value(function(w7642, "", 0, {}, 2))}; invoke(t107203, NM(16), SITE(70720), t107204, uint32_t(1)); }); }); Value said2_54201 = (((!truthy(quiet4_54173) && !equal(get(v_54199, NM(38), SITE(70723)), TX(2))) && ({ Value t107205 = Value(toStr(get(v_54199, NM(1114), SITE(70724)))); !equal(t107205, Value(toStr(get(v_54199, NM(38), SITE(70725))))); })) ? made(SHAPE(1385), {Value(toStr(get(v_54199, NM(1114), SITE(70721)))), Value(toStr(get(v_54199, NM(38), SITE(70722)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t107206 = self; ({ const Value t107207[] = {x_54164, L5_54177, Value(function(w7643, "", 2, {x_54164, quiet4_54173, none2_54175, D11_54165, S44_54166, t_54161, o_54162, Value(rpm_54192), Value(on14_54178), L5_54177, v_54199, Value(first4_54187), last4_54186, said2_54201, lit8_54200, self}, 2))}; invoke(t107206, NM(1174), SITE(70726), t107207, uint32_t(3)); }); });
if (truthy(said2_54201)) {
(void)({ const Value t107208 = listed({Value(!truthy(get(said2_54201, NM(2764), SITE(70727)))), Value(!truthy(get(said2_54201, NM(2763), SITE(70728))))}); set(self, NM(2767), t107208, SITE(70729)); t107208; });
}
if (less(last4_54186, Value(0.995), 0)) {
{
(void)({ const Value t107209[] = {last4_54186}; call(dim15_54188, undefined, t107209, uint32_t(1)); });
if (truthy(({ const Value t107210 = lit8_54200; ({ const Value t107211[] = {Value(function(w7644, "", 1, {}, 2))}; invoke(t107210, NM(73), SITE(70730), t107211, uint32_t(1)); }); }))) {
(void)({ const Value t107212 = self; ({ const Value t107213[] = {x_54164, L5_54177, Value(function(w7645, "", 2, {last4_54186, x_54164, lit8_54200}, 2))}; invoke(t107212, NM(1174), SITE(70731), t107213, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t107218 = ({ const Value t107217 = ({ const Value t107216 = ({ const Value t107215 = ({ const Value t107214 = get(element(get(L5_54177, NM(2780), SITE(70732)), 0.0), NM(61), SITE(70733)); !truthy(t107214) ? t107214 : Value(!truthy(quiet4_54173)); }); !truthy(t107215) ? t107215 : Value(!equal(get(v_54199, NM(38), SITE(70734)), TX(2))); }); !truthy(t107216) ? t107216 : get(self, NM(2767), SITE(70735)); }); !truthy(t107217) ? t107217 : Value(!truthy(less2_54174)); }); !truthy(t107218) ? t107218 : Value(!truthy(get(G.low_68, NM(2578), SITE(70736)))); }))) {
(void)({ const Value t107219 = self; ({ const Value t107220[] = {x_54164, L5_54177, v_54199}; invoke(t107219, NM(2784), SITE(70737), t107220, uint32_t(3)); }); });
}
if (truthy(({ const bool t107222 = row9_54171; t107222 ? Value(t107222) : ({ const bool t107221 = equal(kind3_54170, TX(1293)); !t107221 ? Value(t107221) : get(element(get(L5_54177, NM(2780), SITE(70738)), 0.0), NM(61), SITE(70739)); }); }))) {
(void)({ const Value t107223 = self; ({ const Value t107224[] = {x_54164, L5_54177, (row9_54171 ? kind3_54170 : TX(1781)), D11_54165, (test_54191 ? Value(1.0) : ({ const Value t107225[] = {Value((((num(get(t_54161, NM(0), SITE(70740))) / num(best2_54172)) - 0.74) / 0.245))}; call(G.clamp2_136, undefined, t107225, uint32_t(1)); })), Value((!test_54191 && ({ Value t107226 = get(t_54161, NM(0), SITE(70741)); less(t107226, Value((num(best2_54172) * 0.985)), 1); }))), Value(flash4_54193), Value(on14_54178)}; invoke(t107223, NM(98), SITE(70742), t107224, uint32_t(8)); }); });
}
if (truthy(get(L5_54177, NM(802), SITE(70743)))) {
{
const Value t107227 = get(self, NM(103), SITE(70744)); needObject(t107227); Value w_54231 = get(t107227, NM(4), SITE(70745)); Value h4_54232 = get(t107227, NM(140), SITE(70746)); Value G23_54233 = get(L5_54177, NM(802), SITE(70747)); Value right2_54234 = (truthy(get(G23_54233, NM(145), SITE(70749))) ? w_54231 : Value(Jmin(num(w_54231), num(get(G23_54233, NM(101), SITE(70748))))));
if (truthy(({ const bool t107232 = ((on14_54178 && !truthy(get(G23_54233, NM(145), SITE(70750)))) && !truthy(get(G.HUD_71, NM(136), SITE(70751)))); !t107232 ? Value(t107232) : ({ const Value t107231 = get(self, NM(2348), SITE(70752)); truthy(t107231) ? t107231 : ({ Value t107229; t107229 = ({ const Value t107230 = get(self, NM(2767), SITE(70753)); if (t107230.none()) goto L107228; element(t107230, 0.0); }); L107228: t107229; }); }); }))) {
{
bool near14_54236 = (({ Value t107233 = get(S44_54166, NM(2744), SITE(70754)); !equal(t107233, ({ 0.0; undefined; })); }) && (({ Value t107234 = add(get(S44_54166, NM(2744), SITE(70755)), Value(360.0)); (num(t107234) - num(get(S44_54166, NM(2745), SITE(70756)))); }) < 76.0)); double mid6_54237 = (({ Value t107236 = get(S44_54166, NM(2744), SITE(70759)); equal(t107236, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t107235 = get(S44_54166, NM(2744), SITE(70757)); add(t107235, get(S44_54166, NM(2745), SITE(70758))); }), Value(360.0))) / 2.0), 360.0)); double a2_54238 = ((near14_54236 && (std::fabs((mid6_54237 - 180.0)) < 40.0)) ? 180.0 : mid6_54237); double q2_54239 = ((a2_54238 * G.TAU2_135) / 360.0); double R6_54240 = (num(get(L5_54177, NM(542), SITE(70760))) * (near14_54236 ? ((a2_54238 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t107237 = self; ({ const Value t107238[] = {x_54164, gear_54196, add(get(L5_54177, NM(331), SITE(70761)), Value((std::sin(q2_54239) * R6_54240))), Value((num(get(L5_54177, NM(330), SITE(70762))) - (std::cos(q2_54239) * R6_54240))), (truthy(get(t_54161, NM(2606), SITE(70765))) ? get(G.C_30, NM(32), SITE(70763)) : get(G.C_30, NM(39), SITE(70764))), Value((near14_54236 ? 10.0 : 13.0))}; invoke(t107237, NM(2785), SITE(70766), t107238, uint32_t(6)); }); });
}
}
(void)({ const bool t107239 = true; set(self, NM(1543), Value(t107239), SITE(70767)); t107239; });
(void)({ const Value t107240 = TX(2070); set(x_54164, NM(37), t107240, SITE(70768)); t107240; });
(void)({ const double t107242 = (truthy(({ const Value t107241 = get(G23_54233, NM(145), SITE(70771)); !truthy(t107241) ? t107241 : Value(!truthy(get(G.HUD_71, NM(539), SITE(70772)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(70769)), NM(550), SITE(70770))))); set(x_54164, NM(25), Value(t107242), SITE(70773)); t107242; });
Value n3_54235 = element(({ const Value t107243[] = {get(get(self, NM(103), SITE(70774)), NM(605), SITE(70775)), Value((num(h4_54232) - 6.0))}; call(G.nook_73, undefined, t107243, uint32_t(2)); }), 0.0);
(void)({ const Value t107244 = self; ({ const Value t107245[] = {x_54164, t_54161, n3_54235, Value((num(h4_54232) - 3.5)), Value((num((truthy(get(G23_54233, NM(145), SITE(70777))) ? add(get(G23_54233, NM(271), SITE(70776)), Value(4.0)) : right2_54234)) - num(n3_54235)))}; invoke(t107244, NM(2786), SITE(70778), t107245, uint32_t(5)); }); });
(void)({ const double t107246 = (truthy(get(G23_54233, NM(145), SITE(70780))) ? (-6.0) : (num(get(G23_54233, NM(7), SITE(70779))) - 6.0)); set(self, NM(1423), Value(t107246), SITE(70781)); t107246; });
(void)({ const Value t107247 = (truthy(get(G23_54233, NM(145), SITE(70783))) ? add(get(G23_54233, NM(271), SITE(70782)), Value(6.0)) : add(right2_54234, Value(6.0))); set(self, NM(2716), t107247, SITE(70784)); t107247; });
(void)({ const Value t107248 = self; ({ const Value t107249[] = {x_54164, t_54161, made(SHAPE(1386), {Value((truthy(get(G23_54233, NM(145), SITE(70787))) ? 14.0 : ({ double t107250 = (num(h4_54232) - (truthy(get(G23_54233, NM(2058), SITE(70785))) ? 122.0 : 110.0)); (t107250 - num(get(G.HUD_71, NM(1871), SITE(70786)))); })))}), Value(1.0)}; invoke(t107248, NM(777), SITE(70788), t107249, uint32_t(4)); }); });
(void)({ const Value t107251 = TX(534); set(x_54164, NM(37), t107251, SITE(70789)); t107251; });
(void)({ const double t107252 = 0.0; set(x_54164, NM(25), Value(t107252), SITE(70790)); t107252; });
return undefined;
}
}
(void)({ const Value t107255 = ({ const Value t107254 = ({ const Value t107253 = get(self, NM(991), SITE(70791)); truthy(t107253) ? t107253 : Value(less(get(G.EYE_113, NM(220), SITE(70792)), Value(0.5), 1)); }); truthy(t107254) ? t107254 : Value(less(get(G.HUD_71, NM(551), SITE(70793)), Value(0.0), 1)); }); set(self, NM(1543), t107255, SITE(70794)); t107255; });
if (truthy(get(self, NM(991), SITE(70795)))) {
(void)({ const Value t107256 = self; ({ const Value t107257[] = {x_54164, t_54161}; invoke(t107256, NM(729), SITE(70796), t107257, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(294), SITE(70797)))) {
{
if ((!truthy(get(self, NM(1543), SITE(70798))) || less(get(t_54161, NM(2001), SITE(70799)), Value(99.5), 0))) {
(void)({ const Value t107258 = self; ({ const Value t107259[] = {x_54164, Value(({ Value t107260 = get(L5_54177, NM(331), SITE(70800)); (num(t107260) - num(get(L5_54177, NM(295), SITE(70801)))); })), get(L5_54177, NM(13), SITE(70802)), TX(5452), ({ const Value t107261 = get(t_54161, NM(2001), SITE(70803)); !t107261.none() ? t107261 : Value(100.0); }), Value(0.0)}; invoke(t107258, NM(2034), SITE(70804), t107259, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(1543), SITE(70805))) || less(get(t_54161, NM(2008), SITE(70806)), Value(99.5), 0))) {
(void)({ const Value t107262 = self; ({ const Value t107263[] = {x_54164, ({ Value t107264 = get(L5_54177, NM(331), SITE(70807)); add(t107264, get(L5_54177, NM(295), SITE(70808))); }), get(L5_54177, NM(13), SITE(70809)), TX(5453), ({ const Value t107265 = get(t_54161, NM(2008), SITE(70810)); !t107265.none() ? t107265 : Value(100.0); }), Value(1.0)}; invoke(t107262, NM(2034), SITE(70811), t107263, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t107266 = self; ({ const Value t107267[] = {x_54164, t_54161, L5_54177, Value(less(get(self, NM(665), SITE(70812)), Value(0.0), 1))}; invoke(t107266, NM(197), SITE(70813), t107267, uint32_t(4)); }); });
(void)({ const Value t107268 = self; ({ const Value t107269[] = {x_54164, t_54161, L5_54177}; invoke(t107268, NM(777), SITE(70814), t107269, uint32_t(3)); }); });
return undefined;
}
// a2 7863
Value f7719(double f3_54589) { Globals& G = *now_; 
return ({ const Value t107957[] = {({ const Value t107958[] = {Value((-140.0)), Value(140.0), ({ const Value t107959[] = {Value(f3_54589)}; call(G.clamp3_188, undefined, t107959, uint32_t(1)); })}; call(G.mix2_189, undefined, t107958, uint32_t(3)); })}; call(G.rad_190, undefined, t107957, uint32_t(1)); });
}
// function 8638
Value w7814(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55033 = c[0]; 
return ({ const Value t109079 = self; ({ const Value t109080[] = {TX(6802), t_55033}; invoke(t109079, NM(2831), SITE(72583), t109080, uint32_t(2)); }); });
}
// den 10192
Value w7946(const Call& c) { (void)c;     Value k_55719 = c[0]; Value v_55720 = c[1]; Value c2_55721 = c[2]; 
return (less(k_55719, Value(0.0), 1) ? ({ const Value t110537 = v_55720; ({ const Value t110538[] = {Value(function(w7947, "", 2, {c2_55721, k_55719}, 2))}; invoke(t110537, NM(16), SITE(73740), t110538, uint32_t(1)); }); }) : v_55720);
}
// unit 11026
Value w8031(const Call& c) { (void)c;     Value v_56076 = c[0]; 
double g_56077 = ({ const double t111123 = ({ Value t111121 = element(v_56076, 0.0); Value t111122 = element(v_56076, 1.0); Jhypot({num(t111121), num(t111122), num(element(v_56076, 2.0))}); }); truthy(t111123) ? t111123 : 1.0; });
return listed({Value((num(element(v_56076, 0.0)) / g_56077)), Value((num(element(v_56076, 1.0)) / g_56077)), Value((num(element(v_56076, 2.0)) / g_56077))});
}
// nose 12642
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56535 = c[0]; 
(void)({ const Value t112805 = P15_56535; ({ const Value t112806[] = {({ const Value t112807[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx3_445, undefined, t112807, uint32_t(5)); }), TX(70), Value(0.06)}; invoke(t112805, NM(116), SITE(74520), t112806, uint32_t(3)); }); });
(void)({ const Value t112808[] = {P15_56535, ({ const Value t112809[] = {G.BOXC_502}; call(G.shell_450, undefined, t112809, uint32_t(1)); }), Value(function(w8180, "", 0, {P15_56535}, 2))}; call(G.inside3_452, undefined, t112808, uint32_t(3)); });
Value c2_56536 = ({ const Value t112810[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_444, undefined, t112810, uint32_t(10)); });
(void)({ const Value t112811 = P15_56535; ({ const Value t112812[] = {c2_56536}; invoke(t112811, NM(116), SITE(74521), t112812, uint32_t(1)); }); });
(void)({ const Value t112813 = P15_56535; ({ const Value t112814[] = {c2_56536, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t112813, NM(127), SITE(74522), t112814, uint32_t(4)); }); });
(void)({ const Value t112815 = P15_56535; ({ const Value t112816[] = {c2_56536, Value(0.6), TX(123), Value(0.6)}; invoke(t112815, NM(117), SITE(74523), t112816, uint32_t(4)); }); });
(void)({ const Value t112817[] = {P15_56535, ({ const Value t112818[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx3_445, undefined, t112818, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one_488, undefined, t112817, uint32_t(5)); });
(void)f115(P15_56535, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t112819 = P15_56535; ({ const Value t112820[] = {({ const Value t112821[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112821, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112819, NM(127), SITE(74524), t112820, uint32_t(4)); }); });
(void)({ const Value t112822 = P15_56535; ({ const Value t112823[] = {({ const Value t112824[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112824, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t112822, NM(117), SITE(74525), t112823, uint32_t(4)); }); });
Value d_56537 = ({ const Value t112825[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t112825, uint32_t(5)); });
(void)({ const Value t112826[] = {P15_56535, d_56537, Value(98.0), Value(124.0)}; call(G.hole_470, undefined, t112826, uint32_t(4)); });
(void)({ const Value t112827[] = {P15_56535, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(129), Value(0.8), Value(1.8)}; call(G.slats_469, undefined, t112827, uint32_t(9)); });
(void)({ Value t112829 = ({ const Value t112828[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx3_445, undefined, t112828, uint32_t(5)); }); f97(P15_56535, t112829, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112830 = P15_56535; ({ const Value t112831[] = {TX(143), ({ const Value t112832[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx3_445, undefined, t112832, uint32_t(5)); })}; invoke(t112830, NM(133), SITE(74526), t112831, uint32_t(2)); }); });
(void)({ const Value t112833[] = {P15_56535, Value(66.0), Value(92.0), TX(119), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump_7256, undefined, t112833, uint32_t(7)); });
(void)({ const Value t112834 = P15_56535; ({ const Value t112835[] = {TX(7023), Value(3.6), TX(119), Value(1.0)}; invoke(t112834, NM(117), SITE(74527), t112835, uint32_t(4)); }); });
for (Walk t112836(listed({Value(24.0)})); t112836.next();) { Value x_56538 = t112836.now();
(void)({ const Value t112837 = P15_56535; ({ const Value t112838[] = {glue({TX(89), x_56538, TX(7024), x_56538, TX(7025)}), Value(2.4), TX(119), Value(1.0)}; invoke(t112837, NM(128), SITE(74528), t112838, uint32_t(4)); }); });
}
(void)({ const Value t112839[] = {P15_56535, Value(78.0), TX(121)}; call(G.plate_7257, undefined, t112839, uint32_t(3)); });
(void)({ const Value t112840 = P15_56535; ({ const Value t112841[] = {({ const Value t112842[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112842, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t112840, NM(129), SITE(74529), t112841, uint32_t(3)); }); });
return undefined;
}
// nose 12888
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56564 = c[0]; 
Value d_56565 = ({ const Value t113049[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx3_445, undefined, t113049, uint32_t(5)); });
(void)({ const Value t113050[] = {P15_56564, d_56565, Value(74.0), Value(92.0)}; call(G.hole_470, undefined, t113050, uint32_t(4)); });
(void)({ const Value t113051[] = {P15_56564, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(129), Value(0.8), Value(1.2)}; call(G.slats_469, undefined, t113051, uint32_t(9)); });
(void)({ const Value t113052 = P15_56564; ({ const Value t113053[] = {d_56565, Value(1.0), TX(152), Value(0.7)}; invoke(t113052, NM(117), SITE(74585), t113053, uint32_t(4)); }); });
(void)({ const Value t113054 = P15_56564; ({ const Value t113055[] = {TX(117), ({ const Value t113056[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t113056, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t113054, NM(133), SITE(74586), t113055, uint32_t(3)); }); });
(void)({ const Value t113057 = P15_56564; ({ const Value t113058[] = {({ const Value t113059[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t113059, uint32_t(5)); }), Value(1.0), TX(119), Value(0.9)}; invoke(t113057, NM(128), SITE(74587), t113058, uint32_t(4)); }); });
(void)({ const Value t113060 = P15_56564; ({ const Value t113061[] = {TX(143), ({ const Value t113062[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx3_445, undefined, t113062, uint32_t(5)); })}; invoke(t113060, NM(133), SITE(74588), t113061, uint32_t(2)); }); });
for (Walk t113063(listed({Value(70.0), Value(84.0), Value(97.0)})); t113063.next();) { Value y_56566 = t113063.now();
(void)({ const Value t113064 = P15_56564; ({ const Value t113065[] = {glue({TX(7042), y_56566, TX(7043), y_56566}), Value(3.0), TX(119), Value(1.0)}; invoke(t113064, NM(117), SITE(74589), t113065, uint32_t(4)); }); });
}
for (Walk t113066(listed({Value(50.0), Value(26.0)})); t113066.next();) { Value x_56567 = t113066.now();
(void)({ const Value t113067 = P15_56564; ({ const Value t113068[] = {glue({TX(89), x_56567, TX(7044), x_56567, TX(7045)}), Value(3.2), TX(119), Value(1.0)}; invoke(t113067, NM(128), SITE(74590), t113068, uint32_t(4)); }); });
}
for (Walk t113069(listed({Value(70.6), Value(84.6), Value(97.6)})); t113069.next();) { Value y_56568 = t113069.now();
(void)({ const Value t113070 = P15_56564; ({ const Value t113071[] = {glue({TX(7042), y_56568, TX(7043), y_56568}), Value(0.6), TX(129), Value(0.6)}; invoke(t113070, NM(117), SITE(74591), t113071, uint32_t(4)); }); });
}
return undefined;
}
// function 13164
Value w8220(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56617 = c.fn->held_()[0];   
for (Walk t113441(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t113441.next();) { Value x_56619 = t113441.now();
(void)({ const Value t113442 = P15_56617; ({ const Value t113443[] = {({ const Value t113444[] = {Value((num(x_56619) - 15.0)), Value(120.0), add(x_56619, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx3_445, undefined, t113444, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t113442, NM(116), SITE(74701), t113443, uint32_t(3)); }); });
}
(void)({ const Value t113445 = P15_56617; ({ const Value t113446[] = {({ const Value t113447[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx3_445, undefined, t113447, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t113445, NM(116), SITE(74702), t113446, uint32_t(3)); }); });
return undefined;
}
// lamps 14245
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56807 = c[0]; 
(void)({ const Value t114468 = P16_56807; ({ const Value t114469[] = {({ const Value t114470[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx3_445, undefined, t114470, uint32_t(5)); }), TX(119)}; invoke(t114468, NM(129), SITE(75009), t114469, uint32_t(2)); }); });
for (Walk t114471(listed({Value(82.0), Value(103.0)})); t114471.next();) { Value x_56808 = t114471.now();
(void)f96(P16_56807, TX(117), x_56808, 105.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114472 = P16_56807; ({ const Value t114473[] = {TX(143), ({ const Value t114474[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx3_445, undefined, t114474, uint32_t(5)); })}; invoke(t114472, NM(133), SITE(75010), t114473, uint32_t(2)); }); });
return undefined;
}
// function 15287
Value w8374(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57022 = c.fn->held_()[0]; const Value s2_57024 = c.fn->held_()[1];  const Value t115714 = listOf(c[0]); Value x_57025 = element(t115714, 0.0); Value y_57026 = element(t115714, 1.0); Value t115715 = element(t115714, 2.0); if (t115715.undef()) t115715 = Value(0.0); Value c2_57027 = t115715; 
if (truthy(get(get(P15_57022, NM(171), SITE(75471)), NM(172), SITE(75472)))) {
return undefined;
}
Value d_57028 = glue({TX(89), ({ const Value t115716[] = {Value((num(x_57025) - (20.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115716, uint32_t(1)); }), TX(1), ({ const Value t115717[] = {Value((num(y_57026) - (44.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115717, uint32_t(1)); }), TX(124), ({ const Value t115718[] = {Value((num(x_57025) - (21.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115718, uint32_t(1)); }), TX(1), ({ const Value t115719[] = {Value((num(y_57026) - (20.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115719, uint32_t(1)); }), TX(67), ({ const Value t115720[] = {Value((num(x_57025) - (10.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115720, uint32_t(1)); }), TX(1), ({ const Value t115721[] = {Value((num(y_57026) - (16.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115721, uint32_t(1)); }), TX(67), x_57025, TX(1), ({ const Value t115722[] = {Value((num(y_57026) - (15.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115722, uint32_t(1)); }), TX(124), ({ const Value t115723[] = {add(x_57025, Value((10.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115723, uint32_t(1)); }), TX(1), ({ const Value t115724[] = {Value((num(y_57026) - (16.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115724, uint32_t(1)); }), TX(67), ({ const Value t115725[] = {add(x_57025, Value((21.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115725, uint32_t(1)); }), TX(1), ({ const Value t115726[] = {Value((num(y_57026) - (20.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115726, uint32_t(1)); }), TX(67), ({ const Value t115727[] = {add(x_57025, Value((20.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115727, uint32_t(1)); }), TX(1), ({ const Value t115728[] = {Value((num(y_57026) - (44.0 * num(s2_57024))))}; call(G.N2_442, undefined, t115728, uint32_t(1)); }), TX(91)});
(void)({ const Value t115729 = P15_57022; ({ const Value t115730[] = {d_57028, ({ Value t115731 = G.COATS2_559; element(t115731, Jmod(num(c2_57027), 5.0)); })}; invoke(t115729, NM(116), SITE(75473), t115730, uint32_t(2)); }); });
(void)({ const Value t115732 = P15_57022; ({ const Value t115733[] = {({ const Value t115734[] = {x_57025, y_57026, Value((7.8 * num(s2_57024))), Value((10.0 * num(s2_57024)))}; call(G.ov3_446, undefined, t115734, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t115732, NM(116), SITE(75474), t115733, uint32_t(2)); }); });
(void)({ const Value t115735 = P15_57022; ({ const Value t115736[] = {d_57028, Value((num(y_57026) - (44.0 * num(s2_57024)))), Value((num(y_57026) - (14.0 * num(s2_57024)))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115735, NM(127), SITE(75475), t115736, uint32_t(4)); }); });
return undefined;
}
// nose 15769
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57122 = c[0]; 
(void)({ const Value t116220[] = {P15_57122, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_569, undefined, t116220, uint32_t(5)); });
(void)({ Value t116221 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f115(P15_57122, t116221, made(SHAPE(11), {Value(0.0), Value(3.4)})); });
(void)({ const Value t116222 = P15_57122; ({ const Value t116223[] = {TX(7227), Value(3.0), TX(113), Value(1.0)}; invoke(t116222, NM(117), SITE(75630), t116223, uint32_t(4)); }); });
(void)({ Value t116225 = ({ const Value t116224[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx3_445, undefined, t116224, uint32_t(5)); }); f97(P15_57122, t116225, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t116226 = P15_57122; ({ const Value t116227[] = {({ const Value t116228[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov3_446, undefined, t116228, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t116226, NM(128), SITE(75631), t116227, uint32_t(4)); }); });
(void)({ const Value t116229 = P15_57122; ({ const Value t116230[] = {TX(143), ({ const Value t116231[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t116231, uint32_t(5)); })}; invoke(t116229, NM(133), SITE(75632), t116230, uint32_t(2)); }); });
(void)({ const Value t116232[] = {P15_57122, Value(82.0), Value(94.0), TX(129), Value(102.0), Value(94.0)}; call(G.bump_7256, undefined, t116232, uint32_t(6)); });
for (Walk t116233(listed({Value(30.0), Value(62.0)})); t116233.next();) { Value x_57123 = t116233.now();
{
(void)({ const Value t116234 = P15_57122; ({ const Value t116235[] = {({ const Value t116236[] = {Value((num(x_57123) - 7.0)), Value(288.0), add(x_57123, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx3_445, undefined, t116236, uint32_t(5)); }), TX(70)}; invoke(t116234, NM(129), SITE(75633), t116235, uint32_t(2)); }); });
(void)({ const Value t116237 = P15_57122; ({ const Value t116238[] = {({ const Value t116239[] = {Value((num(x_57123) - 5.4)), Value(289.4), add(x_57123, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx3_445, undefined, t116239, uint32_t(5)); }), TX(118)}; invoke(t116237, NM(129), SITE(75634), t116238, uint32_t(2)); }); });
}
}
return undefined;
}
// first 16170
Value w8450(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57193 = c[0]; 
(void)({ const Value t116649[] = {P15_57193, Value(108.0), Value(108.0)}; call(G.deck_529, undefined, t116649, uint32_t(3)); });
(void)({ const Value t116650[] = {P15_57193, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_570, undefined, t116650, uint32_t(4)); });
return undefined;
}
// draw 16980
Value w8491(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57382 = c[0]; 
Value R6_57383 = ({ const Value t118234[] = {TX(7611)}; call(G.m_577, undefined, t118234, uint32_t(1)); });
(void)({ const Value t118235 = P15_57382; ({ const Value t118236[] = {R6_57383, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t118235, NM(117), SITE(76298), t118236, uint32_t(4)); }); });
(void)({ const Value t118237 = P15_57382; ({ const Value t118238[] = {R6_57383, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t118237, NM(117), SITE(76299), t118238, uint32_t(4)); }); });
(void)({ const Value t118239 = P15_57382; ({ const Value t118240[] = {({ const Value t118241[] = {TX(7612)}; call(G.s_576, undefined, t118241, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t118239, NM(128), SITE(76300), t118240, uint32_t(4)); }); });
(void)({ const Value t118242 = P15_57382; ({ const Value t118243[] = {({ const Value t118244[] = {TX(7613)}; call(G.s_576, undefined, t118244, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118242, NM(129), SITE(76301), t118243, uint32_t(2)); }); });
(void)({ const Value t118245 = P15_57382; ({ const Value t118246[] = {({ const Value t118247[] = {TX(7614)}; call(G.s_576, undefined, t118247, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t118245, NM(129), SITE(76302), t118246, uint32_t(2)); }); });
(void)({ const Value t118248 = P15_57382; ({ const Value t118249[] = {({ const Value t118250[] = {TX(7614)}; call(G.s_576, undefined, t118250, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t118248, NM(128), SITE(76303), t118249, uint32_t(4)); }); });
(void)({ const Value t118251 = P15_57382; ({ const Value t118252[] = {TX(7615), Value(0.3), TX(70), Value(0.8)}; invoke(t118251, NM(128), SITE(76304), t118252, uint32_t(4)); }); });
(void)({ const Value t118253 = P15_57382; ({ const Value t118254[] = {({ const Value t118255[] = {TX(7616)}; call(G.s_576, undefined, t118255, uint32_t(1)); }), TX(70)}; invoke(t118253, NM(129), SITE(76305), t118254, uint32_t(2)); }); });
(void)({ const Value t118256 = P15_57382; ({ const Value t118257[] = {({ const Value t118258[] = {TX(7617)}; call(G.s_576, undefined, t118258, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118256, NM(116), SITE(76306), t118257, uint32_t(2)); }); });
(void)({ const Value t118259 = P15_57382; ({ const Value t118260[] = {({ const Value t118261[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box3_580, undefined, t118261, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118259, NM(116), SITE(76307), t118260, uint32_t(2)); }); });
(void)({ const Value t118262 = P15_57382; ({ const Value t118263[] = {({ const Value t118264[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box3_580, undefined, t118264, uint32_t(5)); }), TX(59)}; invoke(t118262, NM(116), SITE(76308), t118263, uint32_t(2)); }); });
Value H7_57384 = ({ const Value t118265[] = {TX(7618)}; call(G.m_577, undefined, t118265, uint32_t(1)); });
(void)({ const Value t118266 = P15_57382; ({ const Value t118267[] = {H7_57384, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t118266, NM(116), SITE(76309), t118267, uint32_t(2)); }); });
(void)({ const Value t118268 = P15_57382; ({ const Value t118269[] = {H7_57384, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t118268, NM(127), SITE(76310), t118269, uint32_t(4)); }); });
(void)({ const Value t118270 = P15_57382; ({ const Value t118271[] = {H7_57384, Value(0.35), TX(70), Value(0.8)}; invoke(t118270, NM(117), SITE(76311), t118271, uint32_t(4)); }); });
Value I2_57385 = ({ const Value t118272[] = {TX(7619)}; call(G.m_577, undefined, t118272, uint32_t(1)); });
(void)({ const Value t118273 = P15_57382; ({ const Value t118274[] = {I2_57385, Value(0.35), TX(70), Value(0.75)}; invoke(t118273, NM(117), SITE(76312), t118274, uint32_t(4)); }); });
return undefined;
}
// front 17081
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57407 = c[0]; 
Value B14_57408 = ({ const Value t118438[] = {G.S46_591, TX(7668)}; call(G.hull_578, undefined, t118438, uint32_t(2)); });
(void)({ const Value t118439 = P15_57407; ({ const Value t118440[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t118439, NM(150), SITE(76364), t118440, uint32_t(3)); }); });
(void)({ const Value t118441 = P15_57407; ({ const Value t118442[] = {({ const Value t118443[] = {TX(7669)}; call(G.m_577, undefined, t118443, uint32_t(1)); }), TX(70)}; invoke(t118441, NM(116), SITE(76365), t118442, uint32_t(2)); }); });
(void)({ const Value t118444 = P15_57407; ({ const Value t118445[] = {B14_57408}; invoke(t118444, NM(116), SITE(76366), t118445, uint32_t(1)); }); });
(void)({ const Value t118446[] = {P15_57407, B14_57408, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t118446, uint32_t(6)); });
(void)({ const Value t118447[] = {P15_57407, B14_57408, Value(115.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118447, uint32_t(6)); });
(void)({ const Value t118448 = P15_57407; ({ const Value t118449[] = {({ const Value t118450[] = {TX(7670)}; call(G.m_577, undefined, t118450, uint32_t(1)); }), TX(70)}; invoke(t118448, NM(116), SITE(76367), t118449, uint32_t(2)); }); });
(void)({ const Value t118451 = P15_57407; ({ const Value t118452[] = {({ const Value t118453[] = {TX(7671)}; call(G.m_577, undefined, t118453, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118451, NM(127), SITE(76368), t118452, uint32_t(4)); }); });
(void)({ const Value t118454 = P15_57407; ({ const Value t118455[] = {({ const Value t118456[] = {TX(7672)}; call(G.s_576, undefined, t118456, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t118454, NM(128), SITE(76369), t118455, uint32_t(4)); }); });
(void)({ const Value t118457 = P15_57407; ({ const Value t118458[] = {({ const Value t118459[] = {TX(7673)}; call(G.s_576, undefined, t118459, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118457, NM(117), SITE(76370), t118458, uint32_t(4)); }); });
(void)({ const Value t118460 = P15_57407; ({ const Value t118461[] = {({ const Value t118462[] = {TX(7674)}; call(G.s_576, undefined, t118462, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118460, NM(117), SITE(76371), t118461, uint32_t(4)); }); });
Value K2_57409 = ({ const Value t118463[] = {TX(7675)}; call(G.m_577, undefined, t118463, uint32_t(1)); });
(void)({ const Value t118464 = P15_57407; ({ const Value t118465[] = {K2_57409, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.08)}), listed({Value(0.35), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118464, NM(127), SITE(76372), t118465, uint32_t(4)); }); });
(void)({ const Value t118466 = P15_57407; ({ const Value t118467[] = {({ const Value t118468[] = {TX(7676)}; call(G.s_576, undefined, t118468, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118466, NM(117), SITE(76373), t118467, uint32_t(4)); }); });
(void)({ const Value t118469 = P15_57407; ({ const Value t118470[] = {({ const Value t118471[] = {TX(7677)}; call(G.s_576, undefined, t118471, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118469, NM(117), SITE(76374), t118470, uint32_t(4)); }); });
(void)({ const Value t118472 = P15_57407; ({ const Value t118473[] = {({ const Value t118474[] = {TX(7678)}; call(G.s_576, undefined, t118474, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t118472, NM(135), SITE(76375), t118473, uint32_t(4)); }); });
(void)({ const Value t118475 = P15_57407; ({ const Value t118476[] = {({ const Value t118477[] = {TX(7679)}; call(G.s_576, undefined, t118477, uint32_t(1)); }), Value(0.5), TX(113), Value(0.45)}; invoke(t118475, NM(128), SITE(76376), t118476, uint32_t(4)); }); });
(void)({ const Value t118478 = P15_57407; ({ const Value t118479[] = {({ const Value t118480[] = {TX(7680)}; call(G.s_576, undefined, t118480, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118478, NM(135), SITE(76377), t118479, uint32_t(4)); }); });
Value L5_57410 = TX(7681);
(void)({ const Value t118481 = P15_57407; ({ const Value t118482[] = {({ const Value t118483[] = {L5_57410}; call(G.s_576, undefined, t118483, uint32_t(1)); }), TX(70)}; invoke(t118481, NM(129), SITE(76378), t118482, uint32_t(2)); }); });
(void)({ const Value t118484 = P15_57407; ({ const Value t118485[] = {({ const Value t118486[] = {TX(7682)}; call(G.s_576, undefined, t118486, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t118484, NM(129), SITE(76379), t118485, uint32_t(2)); }); });
(void)({ const Value t118487 = P15_57407; ({ const Value t118488[] = {({ const Value t118489[] = {TX(7682)}; call(G.s_576, undefined, t118489, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t118487, NM(135), SITE(76380), t118488, uint32_t(4)); }); });
(void)({ const Value t118490 = P15_57407; ({ const Value t118491[] = {({ const Value t118492[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring_579, undefined, t118492, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t118490, NM(129), SITE(76381), t118491, uint32_t(2)); }); });
(void)({ const Value t118493 = P15_57407; ({ const Value t118494[] = {({ const Value t118495[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring_579, undefined, t118495, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t118493, NM(128), SITE(76382), t118494, uint32_t(4)); }); });
(void)({ const Value t118496 = P15_57407; ({ const Value t118497[] = {TX(117), ({ const Value t118498[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118498, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t118496, NM(133), SITE(76383), t118497, uint32_t(3)); }); });
(void)({ const Value t118499 = P15_57407; ({ const Value t118500[] = {({ const Value t118501[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118501, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t118499, NM(135), SITE(76384), t118500, uint32_t(4)); }); });
for (Walk t118502(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t118502.next();) { const Value t118503 = listOf(t118502.now()); Value x_57415 = element(t118503, 0.0); Value y_57416 = element(t118503, 1.0); Value r4_57417 = element(t118503, 2.0);
{
(void)({ const Value t118504 = P15_57407; ({ const Value t118505[] = {({ const Value t118506[] = {glue({Value((num(x_57415) - num(r4_57417))), TX(1), Value((num(y_57416) - 2.6)), TX(7304), add(x_57415, r4_57417), TX(1), Value((num(y_57416) - 2.0)), TX(7304), Value((num(add(x_57415, r4_57417)) - 0.3)), TX(1), add(y_57416, Value(1.6)), TX(67), x_57415, TX(1), Value((num(add(y_57416, r4_57417)) - 0.4)), TX(67), Value(((num(x_57415) - num(r4_57417)) + 0.4)), TX(1), add(y_57416, Value(0.8)), TX(7610)})}; call(G.s_576, undefined, t118506, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t118504, NM(129), SITE(76385), t118505, uint32_t(2)); }); });
(void)({ const Value t118507 = P15_57407; ({ const Value t118508[] = {TX(117), ({ const Value t118509[] = {glue({Value(((num(x_57415) - num(r4_57417)) + 1.2)), TX(1), Value((num(y_57416) - 1.8)), TX(7304), Value((num(add(x_57415, r4_57417)) - 1.2)), TX(1), Value((num(y_57416) - 1.4)), TX(7304), Value((num(add(x_57415, r4_57417)) - 1.4)), TX(1), add(y_57416, Value(1.0)), TX(67), x_57415, TX(1), Value((num(add(y_57416, r4_57417)) - 1.5)), TX(67), Value(((num(x_57415) - num(r4_57417)) + 1.5)), TX(1), add(y_57416, Value(0.4)), TX(7610)})}; call(G.s_576, undefined, t118509, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t118507, NM(133), SITE(76386), t118508, uint32_t(3)); }); });
(void)({ const Value t118510 = P15_57407; ({ const Value t118511[] = {glue({TX(89), x_57415, TX(1), Value((num(y_57416) - 2.0)), TX(7683), add(y_57416, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118510, NM(128), SITE(76387), t118511, uint32_t(4)); }); });
}
}
(void)({ const Value t118512 = P15_57407; ({ const Value t118513[] = {TX(143), ({ const Value t118514[] = {TX(7684)}; call(G.s_576, undefined, t118514, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t118512, NM(133), SITE(76388), t118513, uint32_t(3)); }); });
(void)({ const Value t118515 = P15_57407; ({ const Value t118516[] = {TX(7019), ({ const Value t118517[] = {TX(7685)}; call(G.s_576, undefined, t118517, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t118515, NM(133), SITE(76389), t118516, uint32_t(3)); }); });
(void)({ const Value t118518 = P15_57407; ({ const Value t118519[] = {({ const Value t118520[] = {L5_57410}; call(G.s_576, undefined, t118520, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118518, NM(128), SITE(76390), t118519, uint32_t(4)); }); });
Value M7_57411 = TX(7686);
(void)({ const Value t118521 = P15_57407; ({ const Value t118522[] = {({ const Value t118523[] = {M7_57411}; call(G.s_576, undefined, t118523, uint32_t(1)); }), TX(70)}; invoke(t118521, NM(129), SITE(76391), t118522, uint32_t(2)); }); });
(void)({ const Value t118524 = P15_57407; ({ const Value t118525[] = {({ const Value t118526[] = {M7_57411}; call(G.s_576, undefined, t118526, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t118524, NM(135), SITE(76392), t118525, uint32_t(4)); }); });
(void)({ const Value t118527 = P15_57407; ({ const Value t118528[] = {({ const Value t118529[] = {M7_57411}; call(G.s_576, undefined, t118529, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t118527, NM(128), SITE(76393), t118528, uint32_t(4)); }); });
(void)({ const Value t118530 = P15_57407; ({ const Value t118531[] = {({ const Value t118532[] = {TX(7687)}; call(G.s_576, undefined, t118532, uint32_t(1)); }), Value(1.1), TX(281), Value(0.8)}; invoke(t118530, NM(128), SITE(76394), t118531, uint32_t(4)); }); });
{ double y_57418 = 26.0;
for (; (y_57418 < 46.0); (void)(y_57418 = (y_57418 + 2.0))) {
(void)({ const Value t118534 = P15_57407; ({ const Value t118535[] = {glue({TX(89), ({ const Value t118536[] = {Value((46.0 + ((y_57418 - 26.0) * 0.36)))}; call(G.n2_574, undefined, t118536, uint32_t(1)); }), TX(1), Value(y_57418), TX(69), ({ const Value t118537[] = {Value((80.0 + Jmin(7.0, ((y_57418 - 26.0) * 0.5))))}; call(G.n2_574, undefined, t118537, uint32_t(1)); }), TX(1), ({ const Value t118538[] = {Value((y_57418 + 2.2))}; call(G.n2_574, undefined, t118538, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t118534, NM(128), SITE(76395), t118535, uint32_t(4)); }); });
} }
{ double x_57419 = 48.0;
for (; (x_57419 < 84.0); (void)(x_57419 = (x_57419 + 2.6))) {
(void)({ const Value t118540 = P15_57407; ({ const Value t118541[] = {glue({TX(89), Value(x_57419), TX(1), ({ const Value t118542[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_57419)) * 0.9)))}; call(G.n2_574, undefined, t118542, uint32_t(1)); }), TX(69), ({ const Value t118543[] = {Value((x_57419 + 1.0))}; call(G.n2_574, undefined, t118543, uint32_t(1)); }), TX(1), ({ const Value t118544[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_57419)) * 2.0)))}; call(G.n2_574, undefined, t118544, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t118540, NM(128), SITE(76396), t118541, uint32_t(4)); }); });
} }
for (Walk t118545(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t118545.next();) { const Value t118546 = listOf(t118545.now()); Value a2_57420 = element(t118546, 0.0); Value b_57421 = element(t118546, 1.0); Value c2_57422 = element(t118546, 2.0); Value d_57423 = element(t118546, 3.0);
{
(void)({ const Value t118547 = P15_57407; ({ const Value t118548[] = {({ const Value t118549[] = {glue({a2_57420, TX(1), b_57421, TX(7304), Value((num(add(a2_57420, c2_57422)) / 2.0)), TX(1), Value((({ double t118550 = (num(b_57421) * 0.25); (t118550 + (num(d_57423) * 0.75)); }) - 0.2)), TX(67), c2_57422, TX(1), d_57423, TX(7304), Value((num(c2_57422) - 0.3)), TX(1), Value((num(d_57423) - 2.4)), TX(7304), Value((num(add(a2_57420, c2_57422)) / 2.0)), TX(1), Value((({ double t118551 = (num(b_57421) * 0.25); (t118551 + (num(d_57423) * 0.75)); }) - 2.6)), TX(67), Value((num(a2_57420) - 0.9)), TX(1), Value((num(b_57421) - 2.2)), TX(7305)})}; call(G.s_576, undefined, t118549, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t118547, NM(129), SITE(76397), t118548, uint32_t(2)); }); });
(void)({ const Value t118552 = P15_57407; ({ const Value t118553[] = {({ const Value t118554[] = {glue({a2_57420, TX(1), b_57421, TX(7304), Value((num(add(a2_57420, c2_57422)) / 2.0)), TX(1), Value((({ double t118555 = (num(b_57421) * 0.25); (t118555 + (num(d_57423) * 0.75)); }) - 0.2)), TX(67), c2_57422, TX(1), d_57423, TX(253)})}; call(G.s_576, undefined, t118554, uint32_t(1)); }), Value(0.55), TX(116), Value(0.85)}; invoke(t118552, NM(128), SITE(76398), t118553, uint32_t(4)); }); });
}
}
Value F6_57412 = ({ const Value t118556[] = {TX(7688)}; call(G.m_577, undefined, t118556, uint32_t(1)); }); Value I2_57413 = ({ const Value t118557[] = {TX(7689)}; call(G.m_577, undefined, t118557, uint32_t(1)); });
(void)({ const Value t118558 = P15_57407; ({ const Value t118559[] = {F6_57412, TX(116)}; invoke(t118558, NM(116), SITE(76399), t118559, uint32_t(2)); }); });
(void)({ const Value t118560 = P15_57407; ({ const Value t118561[] = {F6_57412, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(92), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t118560, NM(127), SITE(76400), t118561, uint32_t(4)); }); });
(void)({ const Value t118562 = P15_57407; ({ const Value t118563[] = {F6_57412, Value(0.4), TX(123), Value(0.8)}; invoke(t118562, NM(117), SITE(76401), t118563, uint32_t(4)); }); });
(void)({ const Value t118564 = P15_57407; ({ const Value t118565[] = {I2_57413, TX(70)}; invoke(t118564, NM(116), SITE(76402), t118565, uint32_t(2)); }); });
(void)({ const Value t118566 = P15_57407; ({ const Value t118567[] = {I2_57413, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(70)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118566, NM(127), SITE(76403), t118567, uint32_t(4)); }); });
for (Walk t118568(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t118568.next();) { Value y_57424 = t118568.now();
(void)({ const Value t118569 = P15_57407; ({ const Value t118570[] = {glue({TX(89), ({ const Value t118571[] = {Value((-(38.0 + ((num(y_57424) - 22.0) * 0.23))))}; call(G.n2_574, undefined, t118571, uint32_t(1)); }), TX(1), y_57424, TX(7340), ({ const Value t118572[] = {Value((38.0 + ((num(y_57424) - 22.0) * 0.23)))}; call(G.n2_574, undefined, t118572, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t118569, NM(117), SITE(76404), t118570, uint32_t(4)); }); });
}
(void)({ const Value t118573 = P15_57407; ({ const Value t118574[] = {({ const Value t118575[] = {TX(7690)}; call(G.m_577, undefined, t118575, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t118573, NM(116), SITE(76405), t118574, uint32_t(2)); }); });
(void)({ const Value t118576 = P15_57407; ({ const Value t118577[] = {({ const Value t118578[] = {TX(7690)}; call(G.m_577, undefined, t118578, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t118576, NM(127), SITE(76406), t118577, uint32_t(4)); }); });
for (Walk t118579(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t118579.next();) { const Value t118580 = listOf(t118579.now()); Value y_57425 = element(t118580, 0.0); Value w_57426 = element(t118580, 1.0);
{
(void)({ const Value t118581 = P15_57407; ({ const Value t118582[] = {glue({TX(89), Value((-num(w_57426))), TX(1), y_57425, TX(7340), w_57426}), Value(0.9), TX(116), Value(1.0)}; invoke(t118581, NM(117), SITE(76407), t118582, uint32_t(4)); }); });
(void)({ const Value t118583 = P15_57407; ({ const Value t118584[] = {glue({TX(89), Value((-num(w_57426))), TX(1), Value((num(y_57425) - 0.55)), TX(7340), w_57426}), Value(0.35), TX(70), Value(0.7)}; invoke(t118583, NM(117), SITE(76408), t118584, uint32_t(4)); }); });
}
}
for (Walk t118585(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t118585.next();) { const Value t118586 = listOf(t118585.now()); Value a2_57427 = element(t118586, 0.0); Value b_57428 = element(t118586, 1.0);
for (Walk t118587(listed({Value(7.2), Value(21.8), Value(36.2)})); t118587.next();) { Value x_57429 = t118587.now();
{

(void)({ const Value t118588 = P15_57407; ({ const Value t118589[] = {glue({TX(89), f8494(a2_57427, x_57429), TX(1), a2_57427, TX(69), f8494(b_57428, x_57429), TX(1), b_57428}), Value(0.75), TX(116), Value(0.95)}; invoke(t118588, NM(128), SITE(76409), t118589, uint32_t(4)); }); });
(void)({ const Value t118590 = P15_57407; ({ const Value t118591[] = {glue({TX(89), add(f8494(a2_57427, x_57429), Value(0.5)), TX(1), a2_57427, TX(69), add(f8494(b_57428, x_57429), Value(0.5)), TX(1), b_57428}), Value(0.3), TX(70), Value(0.7)}; invoke(t118590, NM(128), SITE(76410), t118591, uint32_t(4)); }); });
}
}
}
(void)({ const Value t118592 = P15_57407; ({ const Value t118593[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t118592, NM(136), SITE(76411), t118593, uint32_t(4)); }); });
(void)({ const Value t118594[] = {P15_57407, B14_57408, Value(12.0), Value(24.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118594, uint32_t(6)); });
Value U2_57414 = ({ const Value t118595[] = {TX(7691)}; call(G.m_577, undefined, t118595, uint32_t(1)); });
(void)({ const Value t118596 = P15_57407; ({ const Value t118597[] = {U2_57414, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t118596, NM(116), SITE(76412), t118597, uint32_t(2)); }); });
(void)({ const Value t118598 = P15_57407; ({ const Value t118599[] = {U2_57414, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t118598, NM(127), SITE(76413), t118599, uint32_t(4)); }); });
(void)({ const Value t118600 = P15_57407; ({ const Value t118601[] = {({ const Value t118602[] = {TX(7692)}; call(G.s_576, undefined, t118602, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t118600, NM(117), SITE(76414), t118601, uint32_t(4)); }); });
for (Walk t118603(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t118603.next();) { const Value t118604 = listOf(t118603.now()); Value x_57432 = element(t118604, 0.0); Value y_57433 = element(t118604, 1.0);
(void)({ const Value t118605 = P15_57407; ({ const Value t118606[] = {({ const Value t118607[] = {x_57432, y_57433, Value(0.9)}; call(G.ring_579, undefined, t118607, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118605, NM(128), SITE(76415), t118606, uint32_t(4)); }); });
}
return undefined;
}
// from2 18431
Value w8532(const Call& c) { (void)c;     Value dx_57755 = c[0]; Value dy_57756 = c[1]; Value k_57757 = c[2]; Value c2_57758 = c[3]; 
double l_57759 = ({ const double t121141 = Jhypot(num(dx_57755), num(dy_57756)); truthy(t121141) ? t121141 : 1.0; });
return made(SHAPE(488), {Value((num(dx_57755) / l_57759)), Value((num(dy_57756) / l_57759)), k_57757, c2_57758});
}
// dot 19678
Value w8556(const Call& c) { (void)c;     Value a2_57845 = c[0]; Value b_57846 = c[1]; 
return Value(({ double t121291 = ({ double t121289 = ({ Value t121287 = element(a2_57845, 0.0); (num(t121287) * num(element(b_57846, 0.0))); }); (t121289 + ({ Value t121288 = element(a2_57845, 1.0); (num(t121288) * num(element(b_57846, 1.0))); })); }); (t121291 + ({ Value t121290 = element(a2_57845, 2.0); (num(t121290) * num(element(b_57846, 2.0))); })); }));
}
// FACE 19791
Value w8586(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121464 = G.face_647; if (!truthy(t121464)) { t121464 = made(SHAPE(1447), {({ const Value t121465[] = {TX(8153)}; construct(global(NM(274), SITE(77522)), t121465, uint32_t(1)); }), ({ const Value t121466[] = {TX(8154)}; construct(global(NM(274), SITE(77523)), t121466, uint32_t(1)); }), ({ const Value t121467[] = {TX(8155)}; construct(global(NM(274), SITE(77524)), t121467, uint32_t(1)); }), ({ const Value t121468[] = {TX(8156)}; construct(global(NM(274), SITE(77525)), t121468, uint32_t(1)); }), ({ const Value t121469[] = {TX(8157)}; construct(global(NM(274), SITE(77526)), t121469, uint32_t(1)); }), ({ const Value t121470[] = {TX(8158)}; construct(global(NM(274), SITE(77527)), t121470, uint32_t(1)); }), ({ const Value t121471[] = {TX(8159)}; construct(global(NM(274), SITE(77528)), t121471, uint32_t(1)); })}); G.face_647 = t121464; } t121464; });
}
// function 19993
Value w8596(const Call& c) { (void)c;   const Value g_57957 = c.fn->held_()[0];  Value v_57959 = c[0]; 
return listed({element(v_57959, 0.0), element(v_57959, 1.0), Value(0.0), add(element(v_57959, 3.0), g_57957), Value(0.0)});
}
// function 20006
Value w8604(const Call& c) { (void)c;     Value q2_57985 = c[0]; 
return Value(!equal(get(q2_57985, NM(271), SITE(77567)), Value(1.0)));
}
// fromSide 20037
Value w8617(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58011 = c[0]; Value S44_58012 = c[1]; Value t121598 = c[2]; if (t121598.undef()) t121598 = ({ const Value t121599 = G.BARE_651; ({ const Value t121600[] = {key7_58011}; invoke(t121599, NM(84), SITE(77591), t121600, uint32_t(1)); }); }); Value bare6_58013 = t121598; 
return ({ const Value t121601[] = {add(TX(295), key7_58011), Value(function(w8618, "", 0, {S44_58012, bare6_58013}, 2))}; call(G.shape3_664, undefined, t121601, uint32_t(2)); });
}
// function 27367
Value w8806(const Call& c) { Globals& G = *now_; (void)c;   const Value where_58713 = c.fn->held_()[0]; const Value lamp8_58714 = c.fn->held_()[1]; const Value w_58716 = c.fn->held_()[2];  Value q2_58719 = c[0]; 
Value k_58720 = element(q2_58719, 0.0);
if (equal(k_58720, TX(245))) {
{
const Value t126126 = listOf(({ const Value t126123[] = {({ const Value t126124 = q2_58719; ({ const Value t126125[] = {Value(2.0)}; invoke(t126124, NM(74), SITE(79206), t126125, uint32_t(1)); }); })}; call(G.num4_779, undefined, t126123, uint32_t(1)); })); Value x_58725 = element(t126126, 0.0); Value y_58726 = element(t126126, 1.0); Value a2_58727 = element(t126126, 2.0); Value t126127 = element(t126126, 3.0); if (t126127.undef()) t126127 = a2_58727; Value b_58728 = t126127;
return made(SHAPE(1466), {({ const Value t126128[] = {x_58725, y_58726, a2_58727, b_58728}; call(G.ov4_741, undefined, t126128, uint32_t(4)); }), Value((num(x_58725) - num(a2_58727))), add(x_58725, a2_58727), Value((num(y_58726) - num(b_58728))), add(y_58726, b_58728)});
}
}
if (equal(k_58720, TX(74))) {
{
const Value t126132 = listOf(({ const Value t126129[] = {({ const Value t126130 = q2_58719; ({ const Value t126131[] = {Value(2.0)}; invoke(t126130, NM(74), SITE(79207), t126131, uint32_t(1)); }); })}; call(G.num4_779, undefined, t126129, uint32_t(1)); })); Value x_58729 = element(t126132, 0.0); Value y_58730 = element(t126132, 1.0); Value u_58731 = element(t126132, 2.0); Value v_58732 = element(t126132, 3.0); Value t126133 = element(t126132, 4.0); if (t126133.undef()) t126133 = Value(0.0); Value r4_58733 = t126133;
return made(SHAPE(1466), {({ const Value t126134[] = {x_58729, y_58730, u_58731, v_58732, r4_58733}; call(G.box4_742, undefined, t126134, uint32_t(5)); }), x_58729, add(x_58729, u_58731), y_58730, add(y_58730, v_58732)});
}
}
Value p_58721 = ({ const Value t126137 = ({ const Value t126135 = q2_58719; ({ const Value t126136[] = {TX(67)}; invoke(t126135, NM(20), SITE(79208), t126136, uint32_t(1)); }); }); ({ const Value t126138[] = {Value(function(w8807, "", 1, {}, 2))}; invoke(t126137, NM(16), SITE(79209), t126138, uint32_t(1)); }); }); Value X_58722 = ({ const Value t126139 = p_58721; ({ const Value t126140[] = {Value(function(w8808, "", 1, {}, 2))}; invoke(t126139, NM(16), SITE(79210), t126140, uint32_t(1)); }); }); Value Y_58723 = ({ const Value t126141 = p_58721; ({ const Value t126142[] = {Value(function(w8809, "", 1, {}, 2))}; invoke(t126141, NM(16), SITE(79211), t126142, uint32_t(1)); }); }); double x12_58724 = num(({ const Value t126143 = global(NM(14), SITE(79212)); ({ Arr* t126144 = array(1); spread(t126144, X_58722); const Value t126144r = invoke(t126143, NM(130), SITE(79213), t126144->a, uint32_t(t126144->n)); keep(t126144); t126144r; }); }));
return made(SHAPE(1466), {(equal(where_58713, TX(975)) ? (truthy(lamp8_58714) ? ({ const Value t126145[] = {({ const Value t126146[] = {q2_58719}; call(G.side1_784, undefined, t126146, uint32_t(1)); })}; call(G.shut_739, undefined, t126145, uint32_t(1)); }) : ({ const Value t126147[] = {q2_58719}; call(G.half_737, undefined, t126147, uint32_t(1)); })) : (truthy(num(w_58716)) ? ({ const Value t126148[] = {q2_58719}; call(G.run2_740, undefined, t126148, uint32_t(1)); }) : ({ const Value t126149[] = {q2_58719}; call(G.shut_739, undefined, t126149, uint32_t(1)); }))), (equal(where_58713, TX(975)) ? Value((-x12_58724)) : ({ const Value t126150 = global(NM(14), SITE(79214)); ({ Arr* t126151 = array(1); spread(t126151, X_58722); const Value t126151r = invoke(t126150, NM(134), SITE(79215), t126151->a, uint32_t(t126151->n)); keep(t126151); t126151r; }); })), Value(x12_58724), ({ const Value t126152 = global(NM(14), SITE(79216)); ({ Arr* t126153 = array(1); spread(t126153, Y_58723); const Value t126153r = invoke(t126152, NM(134), SITE(79217), t126153->a, uint32_t(t126153->n)); keep(t126153); t126153r; }); }), ({ const Value t126154 = global(NM(14), SITE(79218)); ({ Arr* t126155 = array(1); spread(t126155, Y_58723); const Value t126155r = invoke(t126154, NM(130), SITE(79219), t126155->a, uint32_t(t126155->n)); keep(t126155); t126155r; }); })});
}
// chain 27460
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58790 = c[0]; Value x_58791 = c[1]; Value y02_58792 = c[2]; Value y12_58793 = c[3]; 
{ Value y_58794 = y02_58792;
for (; less(y_58794, y12_58793, 0); (void)(y_58794 = add(y_58794, Value(1.7)))) {
(void)({ const Value t126268 = P15_58790; ({ const Value t126269[] = {glue({TX(89), Value((num(x_58791) - 1.0)), TX(1), ({ const Value t126270[] = {y_58794}; call(G.R2_778, undefined, t126270, uint32_t(1)); }), TX(7340), add(x_58791, Value(1.0))}), Value(0.6), TX(70), Value(0.75)}; invoke(t126268, NM(117), SITE(79278), t126269, uint32_t(4)); }); });
} }
return undefined;
}
// pane3 28253
Value w8858(const Call& c) { (void)c;     Value P15_58948 = c[0]; Value frame5_58949 = c[1]; Value glass3_58950 = c[2]; Value y02_58951 = c[3]; Value y12_58952 = c[4]; 
(void)({ const Value t126881 = P15_58948; ({ const Value t126882[] = {frame5_58949, TX(70)}; invoke(t126881, NM(116), SITE(79492), t126882, uint32_t(2)); }); });
(void)({ const Value t126883 = P15_58948; ({ const Value t126884[] = {glass3_58950, y02_58951, y12_58952, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t126883, NM(127), SITE(79493), t126884, uint32_t(4)); }); });
return undefined;
}
// slats2 28293
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58974 = c[0]; Value x_58975 = c[1]; Value y_58976 = c[2]; Value w_58977 = c[3]; Value h4_58978 = c[4]; Value t126919 = c[5]; if (t126919.undef()) t126919 = Value(4.0); Value n3_58979 = t126919; Value t126920 = c[6]; if (t126920.undef()) t126920 = TX(119); Value rim4_58980 = t126920; 
Value b_58981 = ({ const Value t126921[] = {x_58975, y_58976, w_58977, h4_58978, Value(1.0)}; call(G.box5_806, undefined, t126921, uint32_t(5)); });
(void)({ const Value t126922 = P15_58974; ({ const Value t126923[] = {b_58981, TX(70)}; invoke(t126922, NM(116), SITE(79502), t126923, uint32_t(2)); }); });
{ double i_58982 = 1.0;
for (; less(Value(i_58982), n3_58979, 2); (i_58982 = (i_58982 + 1.0))) {
(void)({ const Value t126925 = P15_58974; ({ const Value t126926[] = {glue({TX(89), Value(((num(x_58975) - (num(w_58977) / 2.0)) + 1.0)), TX(1), Value(({ double t126928 = (num(y_58976) - (num(h4_58978) / 2.0)); (t126928 + ({ double t126927 = (i_58982 * num(h4_58978)); (t126927 / num(add(n3_58979, Value(1.0)))); })); })), TX(2725), Value((num(w_58977) - 2.0))}), Value(0.5), TX(129), Value(0.5)}; invoke(t126925, NM(117), SITE(79503), t126926, uint32_t(4)); }); });
} }
(void)({ const Value t126929 = P15_58974; ({ const Value t126930[] = {glue({TX(89), x_58975, TX(1), Value(((num(y_58976) - (num(h4_58978) / 2.0)) + 1.0)), TX(2726), Value((num(h4_58978) - 2.0))}), Value(0.5), TX(129), Value(0.55)}; invoke(t126929, NM(117), SITE(79504), t126930, uint32_t(4)); }); });
(void)({ const Value t126931 = P15_58974; ({ const Value t126932[] = {b_58981, Value(0.6), rim4_58980, Value(0.9)}; invoke(t126931, NM(117), SITE(79505), t126932, uint32_t(4)); }); });
return undefined;
}
// front 30668
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59545 = c[0]; 
(void)({ const Value t131001 = P15_59545; ({ const Value t131002[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t131001, NM(150), SITE(81112), t131002, uint32_t(3)); }); });
(void)({ const Value t131003 = P15_59545; ({ const Value t131004[] = {TX(9839), TX(70)}; invoke(t131003, NM(116), SITE(81113), t131004, uint32_t(2)); }); });
(void)({ const Value t131005 = P15_59545; ({ const Value t131006[] = {TX(9819), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t131005, NM(117), SITE(81114), t131006, uint32_t(4)); }); });
(void)({ const Value t131007 = P15_59545; ({ const Value t131008[] = {TX(9840), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t131007, NM(129), SITE(81115), t131008, uint32_t(2)); }); });
Value O2_59546 = ({ const Value t131009[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull2_835, undefined, t131009, uint32_t(1)); });
(void)({ const Value t131010[] = {P15_59545, O2_59546, Value(85.4), Value(111.0), made(SHAPE(1472), {Value(0.4), Value(0.34)})}; call(G.shell2_839, undefined, t131010, uint32_t(5)); });
(void)({ const Value t131011[] = {P15_59545, ({ const Value t131012[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull2_835, undefined, t131012, uint32_t(1)); }), ({ const Value t131013[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull2_835, undefined, t131013, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane4_840, undefined, t131011, uint32_t(5)); });
(void)({ const Value t131014 = P15_59545; ({ const Value t131015[] = {TX(9841), TX(70)}; invoke(t131014, NM(129), SITE(81116), t131015, uint32_t(2)); }); });
(void)({ const Value t131016 = P15_59545; ({ const Value t131017[] = {TX(9842), Value(1.0), TX(70), Value(1.0)}; invoke(t131016, NM(117), SITE(81117), t131017, uint32_t(4)); }); });
(void)({ const Value t131018[] = {P15_59545, TX(9843), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(0.75), TX(281), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t131018, uint32_t(5)); });
(void)({ const Value t131019 = P15_59545; ({ const Value t131020[] = {TX(9844), Value(0.4), TX(123), Value(0.4)}; invoke(t131019, NM(128), SITE(81118), t131020, uint32_t(4)); }); });
(void)({ const Value t131021 = P15_59545; ({ const Value t131022[] = {({ const Value t131023[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull2_835, undefined, t131023, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(113), Value(0.6)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t131021, NM(127), SITE(81119), t131022, uint32_t(4)); }); });
for (Walk t131024(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t131024.next();) { const Value t131025 = listOf(t131024.now()); Value a2_59548 = element(t131025, 0.0); Value b_59549 = element(t131025, 1.0); Value c2_59550 = element(t131025, 2.0); Value d_59551 = element(t131025, 3.0);
{
(void)({ const Value t131026 = P15_59545; ({ const Value t131027[] = {glue({TX(89), a2_59548, TX(9845), b_59549, TX(9845), d_59551, TX(9846), c2_59550, TX(9847)}), Value(0.35), TX(123), Value(0.6)}; invoke(t131026, NM(128), SITE(81120), t131027, uint32_t(4)); }); });
{ double i_59552 = 0.0;
for (; (i_59552 < 8.0); (i_59552 = (i_59552 + 1.0))) {
{
double y_59553 = (65.4 + (i_59552 * 1.2)); double t_59554 = ((y_59553 - 64.4) / 10.6); Value l_59555 = add(add(a2_59548, Value(((num(c2_59550) - num(a2_59548)) * t_59554))), Value(1.0)); double r4_59556 = (num(add(b_59549, Value(((num(d_59551) - num(b_59549)) * t_59554)))) - 1.0);
(void)({ const Value t131029 = P15_59545; ({ const Value t131030[] = {glue({TX(89), l_59555, TX(1), Value(y_59553), TX(69), Value(r4_59556), TX(1), Value(y_59553)}), Value(0.5), TX(1971), Value(0.8)}; invoke(t131029, NM(128), SITE(81121), t131030, uint32_t(4)); }); });
(void)({ const Value t131031 = P15_59545; ({ const Value t131032[] = {glue({TX(89), l_59555, TX(1), Value((y_59553 + 0.5)), TX(69), Value(r4_59556), TX(1), Value((y_59553 + 0.5))}), Value(0.25), TX(113), Value(0.6)}; invoke(t131031, NM(128), SITE(81122), t131032, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t131033 = P15_59545; ({ const Value t131034[] = {TX(9848), Value(0.35), TX(123), Value(0.3)}; invoke(t131033, NM(128), SITE(81123), t131034, uint32_t(4)); }); });
if (truthy(({ const Value t131036 = get(get(P15_59545, NM(171), SITE(81124)), NM(742), SITE(81125)); !truthy(t131036) ? t131036 : Value(!truthy(({ const Value t131035[] = {P15_59545, TX(117)}; call(G.on_841, undefined, t131035, uint32_t(2)); }))); }))) {
(void)({ const Value t131037 = get(get(P15_59545, NM(171), SITE(81126)), NM(742), SITE(81127)); ({ const Value t131038[] = {made(SHAPE(1463), {TX(117), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t131037, NM(2), SITE(81128), t131038, uint32_t(1)); }); });
}
if (truthy(({ const Value t131039[] = {P15_59545, TX(117)}; call(G.on_841, undefined, t131039, uint32_t(2)); }))) {
{
(void)({ const Value t131040 = P15_59545; ({ const Value t131041[] = {TX(9849), TX(281)}; invoke(t131040, NM(129), SITE(81129), t131041, uint32_t(2)); }); });
(void)({ const Value t131042 = P15_59545; ({ const Value t131043[] = {({ const Value t131044[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_837, undefined, t131044, uint32_t(5)); }), TX(70)}; invoke(t131042, NM(129), SITE(81130), t131043, uint32_t(2)); }); });
(void)({ const Value t131045 = P15_59545; ({ const Value t131046[] = {TX(117), ({ const Value t131047[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_837, undefined, t131047, uint32_t(5)); })}; invoke(t131045, NM(133), SITE(81131), t131046, uint32_t(2)); }); });
}
} else {
{
Value l_59557 = TX(9850);
(void)({ const Value t131048 = P15_59545; ({ const Value t131049[] = {l_59557, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t131048, NM(135), SITE(81132), t131049, uint32_t(4)); }); });
(void)({ const Value t131050 = P15_59545; ({ const Value t131051[] = {l_59557, Value(0.5), TX(123), Value(0.8)}; invoke(t131050, NM(128), SITE(81133), t131051, uint32_t(4)); }); });
}
}
(void)({ const Value t131052 = P15_59545; ({ const Value t131053[] = {({ const Value t131054[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131054, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t131052, NM(127), SITE(81134), t131053, uint32_t(4)); }); });
(void)({ const Value t131055 = P15_59545; ({ const Value t131056[] = {TX(9851), Value(0.6), TX(123), Value(0.7)}; invoke(t131055, NM(117), SITE(81135), t131056, uint32_t(4)); }); });
(void)({ const Value t131057 = P15_59545; ({ const Value t131058[] = {TX(9852), Value(0.4), TX(123), Value(0.6)}; invoke(t131057, NM(128), SITE(81136), t131058, uint32_t(4)); }); });
Value g_59547 = ({ const Value t131059[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull2_835, undefined, t131059, uint32_t(1)); });
(void)({ const Value t131060 = P15_59545; ({ const Value t131061[] = {g_59547, TX(70)}; invoke(t131060, NM(116), SITE(81137), t131061, uint32_t(2)); }); });
(void)({ const Value t131062 = P15_59545; ({ const Value t131063[] = {g_59547, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131062, NM(127), SITE(81138), t131063, uint32_t(4)); }); });
{ double x_59558 = (-35.0);
for (; (x_59558 < 36.0); (void)(x_59558 = (x_59558 + 2.2))) {
(void)({ const Value t131065 = P15_59545; ({ const Value t131066[] = {glue({TX(89), Value(x_59558), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_59558) - 31.0)) * 1.6))), TX(69), Value(x_59558), TX(9853)}), Value(0.3), TX(70), Value(0.5)}; invoke(t131065, NM(117), SITE(81139), t131066, uint32_t(4)); }); });
} }
{ double y_59559 = 34.0;
for (; (y_59559 < 48.0); (void)(y_59559 = (y_59559 + 2.0))) {
(void)({ const Value t131068 = P15_59545; ({ const Value t131069[] = {glue({TX(9854), Value(y_59559), TX(9855), Value(y_59559)}), Value(0.3), TX(70), Value(0.5)}; invoke(t131068, NM(117), SITE(81140), t131069, uint32_t(4)); }); });
} }
(void)({ const Value t131070 = P15_59545; ({ const Value t131071[] = {g_59547, Value(0.5), TX(123), Value(0.7)}; invoke(t131070, NM(117), SITE(81141), t131071, uint32_t(4)); }); });
(void)({ const Value t131072 = P15_59545; ({ const Value t131073[] = {({ const Value t131074[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_837, undefined, t131074, uint32_t(5)); }), TX(70)}; invoke(t131072, NM(129), SITE(81142), t131073, uint32_t(2)); }); });
(void)({ const Value t131075 = P15_59545; ({ const Value t131076[] = {({ const Value t131077[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t131077, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t131075, NM(129), SITE(81143), t131076, uint32_t(2)); }); });
(void)({ const Value t131078 = P15_59545; ({ const Value t131079[] = {({ const Value t131080[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t131080, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t131078, NM(135), SITE(81144), t131079, uint32_t(4)); }); });
{ double x_59560 = 42.8;
for (; (x_59560 < 55.0); (void)(x_59560 = (x_59560 + 1.5))) {
(void)({ const Value t131082 = P15_59545; ({ const Value t131083[] = {glue({TX(89), Value(x_59560), TX(9856), Value(x_59560), TX(9857)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t131082, NM(128), SITE(81145), t131083, uint32_t(4)); }); });
} }
(void)({ const Value t131084 = P15_59545; ({ const Value t131085[] = {TX(9858), TX(70)}; invoke(t131084, NM(129), SITE(81146), t131085, uint32_t(2)); }); });
(void)({ const Value t131086 = P15_59545; ({ const Value t131087[] = {TX(143), TX(9859), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t131086, NM(133), SITE(81147), t131087, uint32_t(3)); }); });
{ double i_59561 = 0.0;
for (; (i_59561 < 7.0); (i_59561 = (i_59561 + 1.0))) {
(void)({ const Value t131089 = P15_59545; ({ const Value t131090[] = {glue({TX(89), Value((58.6 + (i_59561 * 1.6))), TX(9802), Value((58.8 + (i_59561 * 1.6))), TX(9860)}), Value(0.22), TX(70), Value(0.3)}; invoke(t131089, NM(128), SITE(81148), t131090, uint32_t(4)); }); });
} }
(void)({ const Value t131091 = P15_59545; ({ const Value t131092[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t131091, NM(136), SITE(81149), t131092, uint32_t(4)); }); });
return undefined;
}
// draw 30943
Value w8979(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59619 = c[0]; 
Value d_59620 = TX(9931);
(void)({ const Value t131457 = P15_59619; ({ const Value t131458[] = {d_59620, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t131457, NM(116), SITE(81293), t131458, uint32_t(2)); }); });
(void)({ const Value t131459 = P15_59619; ({ const Value t131460[] = {d_59620, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t131459, NM(127), SITE(81294), t131460, uint32_t(4)); }); });
(void)({ const Value t131461 = P15_59619; ({ const Value t131462[] = {d_59620, Value(0.45), TX(70), Value(0.8)}; invoke(t131461, NM(117), SITE(81295), t131462, uint32_t(4)); }); });
(void)({ const Value t131463[] = {P15_59619, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim2_848, undefined, t131463, uint32_t(5)); });
Value p_59621 = TX(9932);
(void)({ const Value t131464 = P15_59619; ({ const Value t131465[] = {p_59621, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131464, NM(116), SITE(81296), t131465, uint32_t(2)); }); });
(void)({ const Value t131466 = P15_59619; ({ const Value t131467[] = {p_59621, Value(0.35), TX(70), Value(0.8)}; invoke(t131466, NM(117), SITE(81297), t131467, uint32_t(4)); }); });
{ double i_59622 = (-3.0);
for (; (i_59622 < 4.0); (i_59622 = (i_59622 + 1.0))) {
(void)({ const Value t131469 = P15_59619; ({ const Value t131470[] = {glue({TX(89), Value(((-2.6) + (i_59622 * 0.3))), TX(1), Value((i_59622 * 0.9)), TX(69), Value((4.0 - (std::fabs(i_59622) * 0.4))), TX(1), Value(((i_59622 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t131469, NM(117), SITE(81298), t131470, uint32_t(4)); }); });
} }
return undefined;
}
// rear 31612
Value w9011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59821 = c[0]; 
Value D11_59822 = ({ const Value t132482[] = {G.B36_869}; call(G.sym_803, undefined, t132482, uint32_t(1)); });
(void)({ const Value t132483 = P15_59821; ({ const Value t132484[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t132483, NM(150), SITE(81698), t132484, uint32_t(3)); }); });
(void)({ const Value t132485[] = {P15_59821, Value(130.0), Value(14.0), Value(38.0)}; call(G.under2_809, undefined, t132485, uint32_t(4)); });
(void)({ const Value t132486 = P15_59821; ({ const Value t132487[] = {({ const Value t132488[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132488, uint32_t(5)); }), TX(128)}; invoke(t132486, NM(129), SITE(81699), t132487, uint32_t(2)); }); });
(void)({ const Value t132489 = P15_59821; ({ const Value t132490[] = {({ const Value t132491[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box5_806, undefined, t132491, uint32_t(5)); }), TX(70)}; invoke(t132489, NM(129), SITE(81700), t132490, uint32_t(2)); }); });
(void)({ const Value t132492 = P15_59821; ({ const Value t132493[] = {({ const Value t132494[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132494, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132492, NM(128), SITE(81701), t132493, uint32_t(4)); }); });
(void)({ const Value t132495 = P15_59821; ({ const Value t132496[] = {D11_59822}; invoke(t132495, NM(116), SITE(81702), t132496, uint32_t(1)); }); });
(void)({ const Value t132497[] = {P15_59821, D11_59822, Value(97.3), Value(40.0), Value(135.1)}; call(G.round6_807, undefined, t132497, uint32_t(5)); });
Value W9_59823 = TX(10118);
(void)({ const Value t132498 = P15_59821; ({ const Value t132499[] = {TX(10119), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t132498, NM(135), SITE(81703), t132499, uint32_t(4)); }); });
(void)({ const Value t132500 = P15_59821; ({ const Value t132501[] = {TX(10120), Value(0.6), TX(281), Value(0.55)}; invoke(t132500, NM(128), SITE(81704), t132501, uint32_t(4)); }); });
(void)({ const Value t132502[] = {P15_59821, W9_59823, TX(10121), Value(101.0), Value(125.0)}; call(G.pane3_810, undefined, t132502, uint32_t(5)); });
(void)({ const Value t132503 = P15_59821; ({ const Value t132504[] = {W9_59823, Value(1.0), TX(116), Value(0.95)}; invoke(t132503, NM(117), SITE(81705), t132504, uint32_t(4)); }); });
(void)({ const Value t132505 = P15_59821; ({ const Value t132506[] = {W9_59823, Value(0.3), TX(123), Value(0.45)}; invoke(t132505, NM(117), SITE(81706), t132506, uint32_t(4)); }); });
Value L5_59824 = TX(10122);
(void)({ const Value t132507 = P15_59821; ({ const Value t132508[] = {L5_59824, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t132507, NM(127), SITE(81707), t132508, uint32_t(4)); }); });
(void)({ const Value t132509 = P15_59821; ({ const Value t132510[] = {TX(10123), Value(0.5), TX(123), Value(0.85)}; invoke(t132509, NM(128), SITE(81708), t132510, uint32_t(4)); }); });
(void)({ const Value t132511 = P15_59821; ({ const Value t132512[] = {TX(10124), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132511, NM(127), SITE(81709), t132512, uint32_t(4)); }); });
Value cap5_59825 = TX(10125);
(void)({ const Value t132513 = P15_59821; ({ const Value t132514[] = {cap5_59825, TX(116)}; invoke(t132513, NM(116), SITE(81710), t132514, uint32_t(2)); }); });
(void)({ const Value t132515 = P15_59821; ({ const Value t132516[] = {cap5_59825, Value(0.4), TX(123), Value(0.7)}; invoke(t132515, NM(117), SITE(81711), t132516, uint32_t(4)); }); });
(void)({ const Value t132517 = P15_59821; ({ const Value t132518[] = {TX(10126), Value(0.5), TX(129), Value(0.8)}; invoke(t132517, NM(117), SITE(81712), t132518, uint32_t(4)); }); });

(void)({ const Value t132519 = P15_59821; ({ const Value t132520[] = {f9012(1.0), TX(116)}; invoke(t132519, NM(116), SITE(81713), t132520, uint32_t(2)); }); });
(void)({ const Value t132521 = P15_59821; ({ const Value t132522[] = {f9012(1.1), Value(0.35), TX(123), Value(0.7)}; invoke(t132521, NM(117), SITE(81714), t132522, uint32_t(4)); }); });
(void)({ const Value t132523 = P15_59821; ({ const Value t132524[] = {f9012(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t132523, NM(116), SITE(81715), t132524, uint32_t(2)); }); });
(void)({ const Value t132525 = P15_59821; ({ const Value t132526[] = {f9012(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132525, NM(127), SITE(81716), t132526, uint32_t(4)); }); });

(void)({ const Value t132527 = P15_59821; ({ const Value t132528[] = {f9013(0.9), TX(116)}; invoke(t132527, NM(129), SITE(81717), t132528, uint32_t(2)); }); });
(void)({ const Value t132529 = P15_59821; ({ const Value t132530[] = {f9013(1.0), Value(0.3), TX(123), Value(0.8)}; invoke(t132529, NM(128), SITE(81718), t132530, uint32_t(4)); }); });
(void)({ const Value t132531 = P15_59821; ({ const Value t132532[] = {f9013(0.1), TX(70)}; invoke(t132531, NM(129), SITE(81719), t132532, uint32_t(2)); }); });
(void)({ const Value t132533 = P15_59821; ({ const Value t132534[] = {TX(60), f9013((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t132533, NM(133), SITE(81720), t132534, uint32_t(3)); }); });
(void)({ const Value t132535 = P15_59821; ({ const Value t132536[] = {TX(10127), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t132535, NM(128), SITE(81721), t132536, uint32_t(4)); }); });
{ double x_59832 = 18.0;
for (; (x_59832 < 80.0); (void)(x_59832 = (x_59832 + 2.4))) {
(void)({ const Value t132538 = P15_59821; ({ const Value t132539[] = {glue({TX(89), Value(x_59832), TX(9367), Value(x_59832), TX(10128)}), Value(0.2), TX(6946), Value(0.5)}; invoke(t132538, NM(128), SITE(81722), t132539, uint32_t(4)); }); });
} }
(void)({ const Value t132540 = P15_59821; ({ const Value t132541[] = {({ const Value t132542[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_805, undefined, t132542, uint32_t(3)); }), TX(152)}; invoke(t132540, NM(116), SITE(81723), t132541, uint32_t(2)); }); });
(void)({ const Value t132543 = P15_59821; ({ const Value t132544[] = {({ const Value t132545[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_805, undefined, t132545, uint32_t(3)); }), TX(70)}; invoke(t132543, NM(116), SITE(81724), t132544, uint32_t(2)); }); });
Value V5_59828 = ({ const Value t132546[] = {TX(10129)}; call(G.sym_803, undefined, t132546, uint32_t(1)); });
(void)({ const Value t132547 = P15_59821; ({ const Value t132548[] = {V5_59828, TX(120)}; invoke(t132547, NM(116), SITE(81725), t132548, uint32_t(2)); }); });
(void)({ const Value t132549 = P15_59821; ({ const Value t132550[] = {V5_59828, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132549, NM(127), SITE(81726), t132550, uint32_t(4)); }); });
(void)({ const Value t132551 = P15_59821; ({ const Value t132552[] = {({ const Value t132553[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132553, uint32_t(4)); }), TX(116)}; invoke(t132551, NM(129), SITE(81727), t132552, uint32_t(2)); }); });
(void)({ const Value t132554 = P15_59821; ({ const Value t132555[] = {({ const Value t132556[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132556, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132554, NM(128), SITE(81728), t132555, uint32_t(4)); }); });
(void)({ const Value t132557 = P15_59821; ({ const Value t132558[] = {({ const Value t132559[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_805, undefined, t132559, uint32_t(4)); }), TX(129)}; invoke(t132557, NM(129), SITE(81729), t132558, uint32_t(2)); }); });
(void)({ const Value t132560 = P15_59821; ({ const Value t132561[] = {TX(144), ({ const Value t132562[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_805, undefined, t132562, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t132560, NM(133), SITE(81730), t132561, uint32_t(3)); }); });
Value M7_59829 = ({ const Value t132563[] = {TX(10130)}; call(G.sym_803, undefined, t132563, uint32_t(1)); });
(void)({ const Value t132564 = P15_59821; ({ const Value t132565[] = {M7_59829, TX(116)}; invoke(t132564, NM(116), SITE(81731), t132565, uint32_t(2)); }); });
(void)({ const Value t132566 = P15_59821; ({ const Value t132567[] = {M7_59829, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.7)}), listed({Value(0.42), TX(123), Value(0.4)}), listed({Value(0.56), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132566, NM(127), SITE(81732), t132567, uint32_t(4)); }); });
(void)({ const Value t132568 = P15_59821; ({ const Value t132569[] = {M7_59829, Value(0.4), TX(123), Value(0.8)}; invoke(t132568, NM(117), SITE(81733), t132569, uint32_t(4)); }); });
(void)({ const Value t132570 = P15_59821; ({ const Value t132571[] = {TX(10131), Value(0.4), TX(123), Value(0.45)}; invoke(t132570, NM(128), SITE(81734), t132571, uint32_t(4)); }); });
(void)({ const Value t132572 = P15_59821; ({ const Value t132573[] = {({ const Value t132574[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t132574, uint32_t(5)); }), TX(70)}; invoke(t132572, NM(116), SITE(81735), t132573, uint32_t(2)); }); });
(void)({ const Value t132575 = P15_59821; ({ const Value t132576[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t132575, NM(136), SITE(81736), t132576, uint32_t(4)); }); });
(void)({ const Value t132577 = P15_59821; ({ const Value t132578[] = {TX(10132), TX(116)}; invoke(t132577, NM(129), SITE(81737), t132578, uint32_t(2)); }); });
(void)({ const Value t132579 = P15_59821; ({ const Value t132580[] = {TX(10133), Value(0.4), TX(123), Value(0.7)}; invoke(t132579, NM(128), SITE(81738), t132580, uint32_t(4)); }); });
(void)({ const Value t132581 = P15_59821; ({ const Value t132582[] = {TX(10134), Value(0.5), TX(129), Value(0.7)}; invoke(t132581, NM(128), SITE(81739), t132582, uint32_t(4)); }); });
return undefined;
}
// bonnet 32844
Value w9048(const Call& c) { (void)c;     Value P15_60147 = c[0]; 
(void)({ const Value t134677 = P15_60147; ({ const Value t134678[] = {TX(10038), TX(70)}; invoke(t134677, NM(116), SITE(82568), t134678, uint32_t(2)); }); });
Value N8_60148 = TX(10576);
(void)({ const Value t134679 = P15_60147; ({ const Value t134680[] = {N8_60148, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134679, NM(127), SITE(82569), t134680, uint32_t(4)); }); });
(void)({ const Value t134681 = P15_60147; ({ const Value t134682[] = {TX(10577), Value(0.4), TX(123), Value(0.55)}; invoke(t134681, NM(117), SITE(82570), t134682, uint32_t(4)); }); });
(void)({ const Value t134683 = P15_60147; ({ const Value t134684[] = {TX(10578), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t134683, NM(127), SITE(82571), t134684, uint32_t(4)); }); });
(void)({ const Value t134685 = P15_60147; ({ const Value t134686[] = {TX(10579), TX(70)}; invoke(t134685, NM(116), SITE(82572), t134686, uint32_t(2)); }); });
return undefined;
}
// raise 35072
Value w9138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60717 = c[0]; Value d_60718 = c[1]; Value y02_60719 = c[2]; Value y12_60720 = c[3]; Value t138880 = c[4]; if (t138880.undef()) t138880 = Value(0.1); Value a2_60721 = t138880; 
if (truthy(get(get(P15_60717, NM(171), SITE(84057)), NM(655), SITE(84058)))) {
{
if (equal(({ Value t138882; t138882 = ({ const Value t138883 = G.lane_936; if (t138883.none()) goto L138881; get(t138883, NM(550), SITE(84059)); }); L138881: t138882; }), d_60718)) {
(void)({ const Value t138884[] = {P15_60717, get(G.lane_936, NM(321), SITE(84060)), get(G.lane_936, NM(322), SITE(84061)), get(G.lane_936, NM(368), SITE(84062)), get(G.lane_936, NM(369), SITE(84063)), Value((0.4 + (num(a2_60721) * 14.0))), Value(17.0), made(SHAPE(1475), {get(G.lane_936, NM(1966), SITE(84064))})}; call(G.swell_923, undefined, t138884, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t138885 = P15_60717; ({ const Value t138886[] = {d_60718, y02_60719, y12_60720, (truthy(({ const Value t138887[] = {P15_60717}; call(G.pale_927, undefined, t138887, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(92), Value((num(a2_60721) * 2.4))}), listed({Value(1.0), TX(92), a2_60721})}) : listed({listed({Value(0.0), TX(92), a2_60721}), listed({Value(1.0), TX(92), Value((num(a2_60721) * 0.5))})}))}; invoke(t138885, NM(127), SITE(84065), t138886, uint32_t(4)); }); });
return undefined;
}
// at 35656
Value w9225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61173 = c[0]; Value h4_61174 = c[1]; Value t139868 = c[2]; if (t139868.undef()) t139868 = Value(0.0); Value o_61175 = t139868; 
double z_61176 = Jmax(8.0, (num(get(self, NM(493), SITE(84238))) - num(b_61173))); double u0_61177 = (({ double t139869 = G.F2_944; (t139869 * num(get(self, NM(4), SITE(84239)))); }) / z_61176);
return listed({Value((({ double t139870 = G.F2_944; (t139870 * (num(get(self, NM(4), SITE(84240))) - num(o_61175))); }) / z_61176)), Value(({ Value t139873 = ({ const Value t139871 = self; ({ const Value t139872[] = {Value(u0_61177)}; invoke(t139871, NM(13), SITE(84241), t139872, uint32_t(1)); }); }); (num(t139873) - ((G.F2_944 * num(h4_61174)) / z_61176)); }))});
}
// function 35734
Value w9247(const Call& c) { (void)c;     const Value t140042 = listOf(c[0]); Value u_61274 = element(t140042, 0.0); Value v_61275 = element(t140042, 1.0); Value c2_61276 = element(t140042, 2.0); 
return listed({Value((num(u_61274) - 4.6)), v_61275, c2_61276});
}
// function 36747
Value w9325(const Call& c) { (void)c;     const Value t141410 = listOf(c[0]); Value u_61575 = element(t141410, 0.0); Value v_61576 = element(t141410, 1.0); 
return listed({u_61575, Value((num(v_61576) - 0.9))});
}
// tukAt 37606
Value w9376(const Call& c) { Globals& G = *now_; (void)c;     Value w_61781 = c[0]; Value X_61782 = c[1]; 
return ({ const Value t142279 = ({ Value t142278 = G.TUK_992; element(t142278, ({ const Value t142277[] = {w_61781, X_61782}; call(G.peopleAt_991, undefined, t142277, uint32_t(2)); })); }); !t142279.none() ? t142279 : TX(2193); });
}
// function 38540
Value w9454(const Call& c) { (void)c;     Value p_62008 = c[0]; Value q2_62009 = c[1]; 
return Value(({ Value t142643 = element(p_62008, 0.0); (num(t142643) - num(element(q2_62009, 0.0))); }));
}
// function 38548
Value w9457(const Call& c) { (void)c;     Value r4_62016 = c[0]; 
return Value((({ Value t142649 = element(r4_62016, 1.0); (num(t142649) - num(element(r4_62016, 0.0))); }) > 0.5));
}
// function 39100
Value w9532(const Call& c) { (void)c;   const Value c2_62400 = c.fn->held_()[0];  const Value t143255 = listOf(c[0]); Value x_62402 = element(t143255, 0.0); Value y_62403 = element(t143255, 1.0); Value i_62404 = c[1]; 
return (truthy(i_62404) ? ({ const Value t143256 = c2_62400; ({ const Value t143257[] = {x_62402, y_62403}; invoke(t143256, NM(276), SITE(86198), t143257, uint32_t(2)); }); }) : ({ const Value t143258 = c2_62400; ({ const Value t143259[] = {x_62402, y_62403}; invoke(t143258, NM(326), SITE(86199), t143259, uint32_t(2)); }); }));
}
// words 39298
Value w9538(const Call& c) { (void)c;     Value t_62416 = c[0]; 
return ({ const Value t143263[] = {({ const Value t143265 = ({ const Value t143264 = t_62416; invoke(t143264, NM(328), SITE(86202), nullptr, uint32_t(0)); }); ({ const Value t143266[] = {regex(TX(244), "")}; invoke(t143265, NM(20), SITE(86203), t143266, uint32_t(1)); }); })}; construct(global(NM(306), SITE(86204)), t143263, uint32_t(1)); });
}
// colourOf 39334
Value w9543(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62430 = c[0]; 
if (!equal(Value(kindOf(f3_62430)), TX(523))) {
return ({ const Value t143278[] = {f3_62430}; call(G.parse_1144, undefined, t143278, uint32_t(1)); });
}
Value q2_62431 = ({ const Value t143279 = G.KNOWN2_1142; ({ const Value t143280[] = {f3_62430}; invoke(t143279, NM(75), SITE(86218), t143280, uint32_t(1)); }); });
if (!truthy(q2_62431)) {
{
if (less(get(G.KNOWN2_1142, NM(111), SITE(86219)), Value(4000.0), 1)) {
(void)({ const Value t143281 = G.KNOWN2_1142; invoke(t143281, NM(530), SITE(86220), nullptr, uint32_t(0)); });
}
(void)({ const Value t143282 = G.KNOWN2_1142; ({ const Value t143283[] = {f3_62430, (q2_62431 = ({ const Value t143284[] = {f3_62430}; call(G.parse_1144, undefined, t143284, uint32_t(1)); }))}; invoke(t143282, NM(76), SITE(86221), t143283, uint32_t(2)); }); });
}
}
return q2_62431;
}
// asia 42123
Value w9745(const Call& c) { Globals& G = *now_; (void)c;     Value i_63547 = c[0]; 
return (equal(get(i_63547, NM(256), SITE(88041)), TX(555)) ? TX(2) : ({ const Value t145985 = ({ const Value t145984[] = {i_63547, listed({listed({TX(2302), G.TUBE_1295}), listed({TX(1105), G.WOODS_1296})})}; call(G.second3_1301, undefined, t145984, uint32_t(2)); }); truthy(t145985) ? t145985 : TX(2); }));
}
// rim4 42224
Value f9783(Value Q6_63633, Value l_63634, Value c2_63607, Value S44_63600, Value K2_63594, Value P15_63602, Value L5_63599) { 
(void)({ const Value t146178 = c2_63607; invoke(t146178, NM(119), SITE(88157), nullptr, uint32_t(0)); });
(void)({ const Value t146179 = l_63634; ({ const Value t146180[] = {Value(function(w9784, "", 2, {c2_63607, Q6_63633}, 2))}; invoke(t146179, NM(21), SITE(88158), t146180, uint32_t(1)); }); });
for (Walk t146181(({ const Value t146184 = ({ Arr* t146183 = array(1); spread(t146183, l_63634); Value{t146183}; }); invoke(t146184, NM(59), SITE(88159), nullptr, uint32_t(0)); })); t146181.next();) { const Value t146182 = listOf(t146181.now()); Value x_63638 = element(t146182, 0.0); Value y2_63639 = element(t146182, 1.0);
(void)({ const Value t146185 = c2_63607; ({ const Value t146186[] = {({ const Value t146187 = Q6_63633; ({ const Value t146188[] = {x_63638}; invoke(t146187, NM(477), SITE(88160), t146188, uint32_t(1)); }); }), ({ const Value t146189 = Q6_63633; ({ const Value t146190[] = {add(y2_63639, get(S44_63600, NM(68), SITE(88161)))}; invoke(t146189, NM(560), SITE(88162), t146190, uint32_t(1)); }); })}; invoke(t146185, NM(276), SITE(88163), t146186, uint32_t(2)); }); });
}
(void)({ const Value t146191 = c2_63607; invoke(t146191, NM(277), SITE(88164), nullptr, uint32_t(0)); });
(void)({ const Value t146197 = ({ const Value t146192 = K2_63594; ({ const Value t146193[] = {({ const Value t146194 = K2_63594; ({ const Value t146195[] = {({ const Value t146196[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_63602, undefined, t146196, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L5_63599, NM(65), SITE(88165)))))}; invoke(t146194, NM(556), SITE(88166), t146195, uint32_t(3)); }); })}; invoke(t146192, NM(555), SITE(88167), t146193, uint32_t(1)); }); }); set(c2_63607, NM(27), t146197, SITE(88168)); t146197; });
(void)({ const Value t146198 = c2_63607; invoke(t146198, NM(204), SITE(88169), nullptr, uint32_t(0)); });
(void)({ const Value t146199 = c2_63607; invoke(t146199, NM(291), SITE(88170), nullptr, uint32_t(0)); });
return undefined;
}
// function 42985
Value w9861(const Call& c) { (void)c;   const Value c2_64017 = c.fn->held_()[0]; const Value X_64021 = c.fn->held_()[1]; const Value m3_64020 = c.fn->held_()[2]; const Value y_64022 = c.fn->held_()[3];  const Value t147308 = listOf(c[0]); Value a2_64034 = element(t147308, 0.0); Value b_64035 = element(t147308, 1.0); Value e_64036 = c[1]; 
return ({ const Value t147309 = c2_64017; const Value t147310 = element(t147309, (truthy(e_64036) ? TX(257) : TX(258))); ({ const Value t147311[] = {add(X_64021, Value((num(a2_64034) * num(m3_64020)))), Value((num(y_64022) - (num(b_64035) * num(m3_64020))))}; call(t147310, t147309, t147311, uint32_t(2)); }); });
}
// redtrain 43022
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64046 = c[0]; Value i_64047 = c[1]; Value T6_64048 = c[2]; 
const Value t147314 = K2_64046; needObject(t147314); Value c2_64049 = get(t147314, NM(186), SITE(88877)); Value css12_64050 = get(t147314, NM(555), SITE(88878)); Value L5_64051 = get(t147314, NM(207), SITE(88879)); const Value t147315 = T6_64048; needObject(t147315); Value m3_64052 = get(t147315, NM(302), SITE(88880)); Value r4_64053 = get(t147315, NM(61), SITE(88881)); Value z_64054 = get(i_64047, NM(493), SITE(88882)); const Value t147316 = f422(i_64047, get(K2_64046, NM(502), SITE(88883))); needObject(t147316); Value X0_64055 = get(t147316, NM(7), SITE(88884)); Value dir_64056 = get(t147316, NM(370), SITE(88885)); Value n3_64057 = get(t147316, NM(126), SITE(88886)); double va_64058 = (num(get(i_64047, NM(103), SITE(88887))) - 75.0); Value vb_64059 = add(get(i_64047, NM(103), SITE(88888)), Value(75.0)); Value deck4_64060 = add(({ const Value t147317 = get(K2_64046, NM(104), SITE(88889)); ({ const Value t147318[] = {get(i_64047, NM(103), SITE(88890)), z_64054}; invoke(t147317, NM(81), SITE(88891), t147318, uint32_t(2)); }); }), Value(13.0));
for (Walk t147319(listed({Value((-1.0)), Value(1.0)})); t147319.next();) { Value d_64068 = t147319.now();
{
Value A3_64069 = ({ Value t147320 = get(i_64047, NM(103), SITE(88892)); add(t147320, Value((num(d_64068) * 74.0))); });
if ((({ double t147322 = ({ Value t147321 = element(f9865(A3_64069, Value(0.0), K2_64046, z_64054), 0.0); Jmax(num(t147321), num(element(f9865(add(A3_64069, Value((num(d_64068) * 152.0))), Value(0.0), K2_64046, z_64054), 0.0))); }); less(Value(t147322), get(get(K2_64046, NM(476), SITE(88893)), NM(7), SITE(88894)), 0); }) || ({ double t147324 = ({ Value t147323 = element(f9865(A3_64069, Value(0.0), K2_64046, z_64054), 0.0); Jmin(num(t147323), num(element(f9865(add(A3_64069, Value((num(d_64068) * 152.0))), Value(0.0), K2_64046, z_64054), 0.0))); }); less(Value(t147324), get(K2_64046, NM(595), SITE(88895)), 1); }))) {
continue;
}
(void)({ const Value t147325 = c2_64049; invoke(t147325, NM(119), SITE(88896), nullptr, uint32_t(0)); });
{ double e_64070 = 0.0;
for (; (e_64070 <= 12.0); (e_64070 = (e_64070 + 1.0))) {
(void)({ const Value t147327 = c2_64049; ({ Arr* t147328 = array(1); spread(t147328, ({ Value t147329 = add(A3_64069, Value(((num(d_64068) * e_64070) * 12.7))); f9865(t147329, f9864(add(A3_64069, Value(((num(d_64068) * e_64070) * 12.7))), i_64047, K2_64046, z_64054, deck4_64060), K2_64046, z_64054); })); const Value t147328r = invoke(t147327, NM(276), SITE(88897), t147328->a, uint32_t(t147328->n)); keep(t147328); t147328r; }); });
} }
{ double e_64071 = 12.0;
for (; (e_64071 >= 0.0); (e_64071 = (e_64071 - 1.0))) {
(void)({ const Value t147331 = c2_64049; ({ Arr* t147332 = array(1); spread(t147332, ({ Value t147335 = add(A3_64069, Value(((num(d_64068) * e_64071) * 12.7))); f9865(t147335, Value((num(({ const Value t147333 = get(K2_64046, NM(104), SITE(88898)); ({ const Value t147334[] = {add(A3_64069, Value(((num(d_64068) * e_64071) * 12.7))), z_64054}; invoke(t147333, NM(81), SITE(88899), t147334, uint32_t(2)); }); })) - 1.5)), K2_64046, z_64054); })); const Value t147332r = invoke(t147331, NM(276), SITE(88900), t147332->a, uint32_t(t147332->n)); keep(t147332); t147332r; }); });
} }
(void)({ const Value t147336 = c2_64049; invoke(t147336, NM(277), SITE(88901), nullptr, uint32_t(0)); });
(void)({ const Value t147337 = get(T6_64048, NM(1409), SITE(88902)); set(c2_64049, NM(27), t147337, SITE(88903)); t147337; });
(void)({ const Value t147338 = c2_64049; invoke(t147338, NM(204), SITE(88904), nullptr, uint32_t(0)); });
}
}
if ((({ Value t147339 = element(f9865(vb_64059, Value(0.0), K2_64046, z_64054), 0.0); less(t147339, Value((num(get(get(K2_64046, NM(476), SITE(88905)), NM(7), SITE(88906))) - 20.0)), 1); }) && ({ Value t147340 = element(f9865(Value(va_64058), Value(0.0), K2_64046, z_64054), 0.0); less(t147340, add(get(K2_64046, NM(595), SITE(88907)), Value(20.0)), 0); }))) {
{
(void)({ const Value t147341 = c2_64049; invoke(t147341, NM(119), SITE(88908), nullptr, uint32_t(0)); });
(void)({ const Value t147342 = c2_64049; ({ Arr* t147343 = array(1); spread(t147343, f9865(Value(va_64058), deck4_64060, K2_64046, z_64054)); const Value t147343r = invoke(t147342, NM(326), SITE(88909), t147343->a, uint32_t(t147343->n)); keep(t147343); t147343r; }); });
(void)({ const Value t147344 = c2_64049; ({ Arr* t147345 = array(1); spread(t147345, f9865(vb_64059, deck4_64060, K2_64046, z_64054)); const Value t147345r = invoke(t147344, NM(276), SITE(88910), t147345->a, uint32_t(t147345->n)); keep(t147345); t147345r; }); });
(void)({ const Value t147346 = c2_64049; ({ Arr* t147347 = array(1); spread(t147347, f9865(vb_64059, Value((num(deck4_64060) - 1.4)), K2_64046, z_64054)); const Value t147347r = invoke(t147346, NM(276), SITE(88911), t147347->a, uint32_t(t147347->n)); keep(t147347); t147347r; }); });
{ double e_64072 = 6.0;
for (; (e_64072 >= 0.0); (e_64072 = (e_64072 - 1.0))) {
{
double a2_64073 = (va_64058 + (((e_64072 + 0.5) * 150.0) / 7.0));
(void)({ const Value t147349 = c2_64049; ({ Arr* t147350 = array(1); spread(t147350, f9865(Value((a2_64073 + 8.6)), Value((num(deck4_64060) - 8.0)), K2_64046, z_64054)); const Value t147350r = invoke(t147349, NM(276), SITE(88912), t147350->a, uint32_t(t147350->n)); keep(t147350); t147350r; }); });
(void)({ const Value t147351 = c2_64049; ({ Arr* t147352 = array(1); spread(t147352, f9865(Value((a2_64073 + 8.6)), Value(f9866((a2_64073 + 8.6), K2_64046, z_64054)), K2_64046, z_64054)); const Value t147352r = invoke(t147351, NM(276), SITE(88913), t147352->a, uint32_t(t147352->n)); keep(t147352); t147352r; }); });
(void)({ const Value t147353 = c2_64049; ({ Arr* t147354 = array(1); spread(t147354, f9865(Value((a2_64073 + 8.6)), Value((num(deck4_64060) - 8.0)), K2_64046, z_64054)); const Value t147354r = invoke(t147353, NM(276), SITE(88914), t147354->a, uint32_t(t147354->n)); keep(t147354); t147354r; }); });
const Value t147355 = listOf(f9865(Value(a2_64073), Value((num(deck4_64060) - 8.0)), K2_64046, z_64054)); Value x12_64075 = element(t147355, 0.0); Value y12_64076 = element(t147355, 1.0);
(void)({ const Value t147356 = c2_64049; ({ const Value t147357[] = {x12_64075, y12_64076, Value((8.6 * num(m3_64052))), Value(0.0), Value(M_PI), Value(true)}; invoke(t147356, NM(275), SITE(88915), t147357, uint32_t(6)); }); });
(void)({ const Value t147358 = c2_64049; ({ Arr* t147359 = array(1); spread(t147359, f9865(Value((a2_64073 - 8.6)), Value(f9866((a2_64073 - 8.6), K2_64046, z_64054)), K2_64046, z_64054)); const Value t147359r = invoke(t147358, NM(276), SITE(88916), t147359->a, uint32_t(t147359->n)); keep(t147359); t147359r; }); });
(void)({ const Value t147360 = c2_64049; ({ Arr* t147361 = array(1); spread(t147361, f9865(Value((a2_64073 - 10.7)), Value(f9866((a2_64073 - 10.0), K2_64046, z_64054)), K2_64046, z_64054)); const Value t147361r = invoke(t147360, NM(276), SITE(88917), t147361->a, uint32_t(t147361->n)); keep(t147361); t147361r; }); });
if (truthy(e_64072)) {
(void)({ const Value t147362 = c2_64049; ({ Arr* t147363 = array(1); spread(t147363, f9865(Value((a2_64073 - 12.8)), Value(f9866((a2_64073 - 12.0), K2_64046, z_64054)), K2_64046, z_64054)); const Value t147363r = invoke(t147362, NM(276), SITE(88918), t147363->a, uint32_t(t147363->n)); keep(t147363); t147363r; }); });
}
}
} }
(void)({ const Value t147364 = c2_64049; ({ Arr* t147365 = array(1); spread(t147365, f9865(Value(va_64058), Value((num(deck4_64060) - 1.4)), K2_64046, z_64054)); const Value t147365r = invoke(t147364, NM(276), SITE(88919), t147365->a, uint32_t(t147365->n)); keep(t147365); t147365r; }); });
(void)({ const Value t147366 = c2_64049; invoke(t147366, NM(277), SITE(88920), nullptr, uint32_t(0)); });
(void)({ const Value t147369 = ({ const Value t147367 = T6_64048; ({ const Value t147368[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t147367, NM(559), SITE(88921), t147368, uint32_t(1)); }); }); set(c2_64049, NM(27), t147369, SITE(88922)); t147369; });
(void)({ const Value t147370 = c2_64049; invoke(t147370, NM(204), SITE(88923), nullptr, uint32_t(0)); });
(void)({ const Value t147371 = get(T6_64048, NM(49), SITE(88924)); set(c2_64049, NM(289), t147371, SITE(88925)); t147371; });
(void)({ const double t147372 = 0.7; set(c2_64049, NM(290), Value(t147372), SITE(88926)); t147372; });
(void)({ const Value t147373 = c2_64049; invoke(t147373, NM(291), SITE(88927), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147374 = c2_64049; invoke(t147374, NM(119), SITE(88928), nullptr, uint32_t(0)); });
bool up6_64063 = true;
{ double X_64078 = ({ double t147377 = (num(get(i_64047, NM(103), SITE(88929))) - 900.0); Jmax(t147377, ({ Value t147376 = get(K2_64046, NM(498), SITE(88930)); (num(t147376) - ((900.0 * num(z_64054)) / 420.0)); })); });
for (; ({ double t147378 = X_64078; less(Value(t147378), add(get(i_64047, NM(103), SITE(88931)), Value(900.0)), 0); }); (void)(X_64078 = (X_64078 + 30.0))) {
{
const Value t147380 = listOf(({ double t147379 = X_64078; f9865(Value(t147379), f9864(Value(X_64078), i_64047, K2_64046, z_64054, deck4_64060), K2_64046, z_64054); })); Value x_64079 = element(t147380, 0.0); Value y_64080 = element(t147380, 1.0);
if ((less(x_64079, Value((num(get(get(K2_64046, NM(476), SITE(88932)), NM(7), SITE(88933))) - 40.0)), 0) || less(x_64079, add(get(K2_64046, NM(595), SITE(88934)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t147381 = get(K2_64046, NM(104), SITE(88935)); ({ const Value t147382[] = {Value(X_64078), z_64054}; invoke(t147381, NM(599), SITE(88936), t147382, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t147383 = X_64078; (t147383 - num(get(i_64047, NM(103), SITE(88937)))); })) > 90.0))) {
{
(void)(up6_64063 = true);
continue;
}
}
(void)({ const Value t147384 = c2_64049; const Value t147385 = element(t147384, (up6_64063 ? TX(258) : TX(257))); ({ const Value t147386[] = {x_64079, y_64080}; call(t147385, t147384, t147386, uint32_t(2)); }); });
(void)(up6_64063 = false);
}
} }
(void)({ const Value t147390 = ({ const Value t147387[] = {({ const Value t147388 = K2_64046; ({ const Value t147389[] = {get(get(K2_64046, NM(207), SITE(88938)), NM(49), SITE(88939)), get(L5_64051, NM(579), SITE(88940)), get(T6_64048, NM(641), SITE(88941))}; invoke(t147388, NM(556), SITE(88942), t147389, uint32_t(3)); }); }), Value(0.5)}; call(css12_64050, undefined, t147387, uint32_t(2)); }); set(c2_64049, NM(289), t147390, SITE(88943)); t147390; });
(void)({ const double t147391 = 0.8; set(c2_64049, NM(290), Value(t147391), SITE(88944)); t147391; });
(void)({ const Value t147392 = c2_64049; invoke(t147392, NM(291), SITE(88945), nullptr, uint32_t(0)); });
{ double j_64081 = 0.0;
for (; less(Value(j_64081), n3_64057, 0); (j_64081 = (j_64081 + 1.0))) {
{
double wx_64082 = (num(X0_64055) - ((num(dir_64056) * j_64081) * 17.4)); Value a2_64083 = f9865(Value((wx_64082 - 8.3)), f9864(Value((wx_64082 - 8.3)), i_64047, K2_64046, z_64054, deck4_64060), K2_64046, z_64054); Value b_64084 = f9865(Value((wx_64082 + 8.3)), f9864(Value((wx_64082 + 8.3)), i_64047, K2_64046, z_64054, deck4_64060), K2_64046, z_64054); double q2_64085 = (1.0 - num(({ const Value t147394[] = {Value(std::fabs((wx_64082 - num(get(i_64047, NM(103), SITE(88946)))))), Value(1900.0), Value(2250.0)}; call(G.ease_267, undefined, t147394, uint32_t(3)); })));
if ((((q2_64085 <= 0.0) || ({ double t147396 = ({ Value t147395 = element(a2_64083, 0.0); Jmax(num(t147395), num(element(b_64084, 0.0))); }); less(Value(t147396), get(get(K2_64046, NM(476), SITE(88947)), NM(7), SITE(88948)), 0); })) || ({ double t147398 = ({ Value t147397 = element(a2_64083, 0.0); Jmin(num(t147397), num(element(b_64084, 0.0))); }); less(Value(t147398), get(K2_64046, NM(595), SITE(88949)), 1); }))) {
continue;
}
(void)({ const Value t147399 = c2_64049; invoke(t147399, NM(35), SITE(88950), nullptr, uint32_t(0)); });
(void)({ const Value t147400 = c2_64049; const Value t147402 = get(t147400, NM(30), SITE(88951)); const double t147403 = (num(t147402) * q2_64085); set(t147400, NM(30), Value(t147403), SITE(88952)); t147403; });
(void)({ const Value t147404 = c2_64049; ({ const Value t147405[] = {Value((num(({ Value t147406 = element(a2_64083, 0.0); add(t147406, element(b_64084, 0.0)); })) / 2.0)), Value((num(({ Value t147407 = element(a2_64083, 1.0); add(t147407, element(b_64084, 1.0)); })) / 2.0))}; invoke(t147404, NM(187), SITE(88953), t147405, uint32_t(2)); }); });
(void)({ const Value t147408 = c2_64049; ({ const Value t147409[] = {Value(({ double t147412 = ({ Value t147410 = element(b_64084, 1.0); (num(t147410) - num(element(a2_64083, 1.0))); }); std::atan2(t147412, ({ Value t147411 = element(b_64084, 0.0); (num(t147411) - num(element(a2_64083, 0.0))); })); }))}; invoke(t147408, NM(279), SITE(88954), t147409, uint32_t(1)); }); });
double W9_64086 = (16.6 * num(m3_64052)); double h4_64087 = (3.5 * num(m3_64052));
(void)({ const Value t147415 = ({ const Value t147413 = T6_64048; ({ const Value t147414[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t147413, NM(559), SITE(88955), t147414, uint32_t(1)); }); }); set(c2_64049, NM(27), t147415, SITE(88956)); t147415; });
(void)({ const Value t147416 = get(T6_64048, NM(49), SITE(88957)); set(c2_64049, NM(289), t147416, SITE(88958)); t147416; });
(void)({ const double t147417 = 0.7; set(c2_64049, NM(290), Value(t147417), SITE(88959)); t147417; });
(void)({ const Value t147418 = c2_64049; invoke(t147418, NM(119), SITE(88960), nullptr, uint32_t(0)); });
(void)({ const Value t147419 = c2_64049; ({ const Value t147420[] = {Value(((-W9_64086) / 2.0)), Value(((-h4_64087) - (0.4 * num(m3_64052)))), Value(W9_64086), Value(h4_64087)}; invoke(t147419, NM(120), SITE(88961), t147420, uint32_t(4)); }); });
(void)({ const Value t147421 = c2_64049; invoke(t147421, NM(204), SITE(88962), nullptr, uint32_t(0)); });
(void)({ const Value t147422 = c2_64049; invoke(t147422, NM(291), SITE(88963), nullptr, uint32_t(0)); });
(void)({ const Value t147427 = ({ const Value t147423[] = {({ const Value t147424[] = {K2_64046, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t147425 = L5_64051; ({ const Value t147426[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t147425, NM(220), SITE(88964), t147426, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t147424, uint32_t(3)); })}; call(css12_64050, undefined, t147423, uint32_t(1)); }); set(c2_64049, NM(27), t147427, SITE(88965)); t147427; });
double g_64088 = Jmax(3.0, double(i32((W9_64086 / 3.2)) | i32(0.0)));
{ double e_64089 = 0.0;
for (; (e_64089 < Jmin(g_64088, 7.0)); (e_64089 = (e_64089 + 1.0))) {
(void)({ const Value t147429 = c2_64049; ({ const Value t147430[] = {Value((((-W9_64086) * 0.44) + (((e_64089 * W9_64086) * 0.88) / Jmin(g_64088, 7.0)))), Value(((-h4_64087) * 0.86)), Value((((W9_64086 * 0.88) / Jmin(g_64088, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_64087 * 0.36)))}; invoke(t147429, NM(46), SITE(88966), t147430, uint32_t(4)); }); });
} }
if (!truthy(j_64081)) {
{
(void)({ const Value t147432 = ({ const Value t147431[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L5_64051, NM(65), SITE(88967))))))}; call(css12_64050, undefined, t147431, uint32_t(2)); }); set(c2_64049, NM(27), t147432, SITE(88968)); t147432; });
(void)({ const Value t147433 = c2_64049; ({ const Value t147434[] = {Value((((num(dir_64056) * W9_64086) / 2.0) - 1.0)), Value(((-h4_64087) * 0.4)), Value(2.0), Value(1.6)}; invoke(t147433, NM(46), SITE(88969), t147434, uint32_t(4)); }); });
}
}
(void)({ const Value t147435 = c2_64049; invoke(t147435, NM(40), SITE(88970), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 43130
Value w9879(const Call& c) { (void)c;   const Value top4_64140 = c.fn->held_()[0]; const Value T6_64092 = c.fn->held_()[1]; const Value k_64138 = c.fn->held_()[2]; const double peak3_64096 = num(c.fn->held_()[3]); const double W9_64095 = num(c.fn->held_()[4]); const double h4_64094 = num(c.fn->held_()[5]); const Value i_64091 = c.fn->held_()[6]; const Value K2_64090 = c.fn->held_()[7]; const Value P15_64093 = c.fn->held_()[8];  Value a3_64143 = c[0]; Value e_64144 = c[1]; 
return ({ Value t147600 = ({ const Value t147596[] = {a3_64143}; call(top4_64140, undefined, t147596, uint32_t(1)); }); add(t147600, Value(({ double t147599 = (truthy(double(i32(num(e_64144)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t147597 = T6_64092; ({ const Value t147598[] = {add(Value(20.0), k_64138), e_64144}; invoke(t147597, NM(61), SITE(89060), t147598, uint32_t(2)); }); }))))); (t147599 * Jmin(1.0, (f9873(a3_64143, peak3_64096, W9_64095, h4_64094, i_64091, K2_64090, P15_64093) / 40.0))); }))); });
}
// function 47231
Value w10154(const Call& c) { (void)c;     Value e_65973 = c[0]; 
return Value((less(get(e_65973, NM(614), SITE(92506)), Value(250.0), 1) && less(get(e_65973, NM(614), SITE(92507)), Value(285.0), 0)));
}
// stripes3 47251
Value w10160(const Call& c) { (void)c;     Value P15_65989 = c[0]; Value a2_65990 = c[1]; Value b_65991 = c[2]; Value w_65992 = c[3]; Value d_65993 = c[4]; Value h4_65994 = c[5]; Value n3_65995 = c[6]; Value q1_65996 = c[7]; Value q2_65997 = c[8]; 
{ double e_65998 = 0.0;
for (; less(Value(e_65998), n3_65995, 0); (e_65998 = (e_65998 + 1.0))) {
(void)({ const Value t152809 = P15_65989; ({ const Value t152810[] = {listed({listed({add(a2_65990, Value(((num(w_65992) * e_65998) / num(n3_65995)))), add(b_65991, h4_65994)}), listed({add(a2_65990, Value(((num(w_65992) * (e_65998 + 1.0)) / num(n3_65995)))), add(b_65991, h4_65994)}), listed({Value(({ double t152812 = (num(a2_65990) - num(d_65993)); (t152812 + (({ Value t152811 = add(w_65992, Value((2.0 * num(d_65993)))); (num(t152811) * (e_65998 + 1.0)); }) / num(n3_65995))); })), b_65991}), listed({Value(({ double t152814 = (num(a2_65990) - num(d_65993)); (t152814 + (({ Value t152813 = add(w_65992, Value((2.0 * num(d_65993)))); (num(t152813) * e_65998); }) / num(n3_65995))); })), b_65991})}), (truthy(double(i32(e_65998) & i32(1.0))) ? q1_65996 : q2_65997), Value(false)}; invoke(t152809, NM(562), SITE(92526), t152810, uint32_t(3)); }); });
} }
return undefined;
}
// function 47535
Value w10186(const Call& c) { (void)c;     Value b_66164 = c[0]; 
return listed({listed({Value((-8.0)), b_66164}), listed({Value((-2.6)), b_66164})});
}
// line4 49590
Value w10289(const Call& c) { (void)c;     Value c2_66655 = c[0]; Value p_66656 = c[1]; 
(void)({ const Value t154368 = c2_66655; invoke(t154368, NM(119), SITE(93427), nullptr, uint32_t(0)); });
(void)({ const Value t154369 = p_66656; ({ const Value t154370[] = {Value(function(w10290, "", 2, {c2_66655}, 2))}; invoke(t154369, NM(21), SITE(93428), t154370, uint32_t(1)); }); });
return undefined;
}
// lorry 49985
Value w10334(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66753 = c[0]; 
return listed({G.CAB_1583, element(G.TRAILER_1590, r4_66753)});
}
// send 51342
Value w10408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_66993 = c[0]; Value s2_66994 = c[1]; Value v_66995 = c[2]; Value here3_66996 = c[3]; Value st6_66997 = c[4]; 
Value T6_66998 = get(self, NM(790), SITE(94132)); Value Q6_66999 = get(T6_66998, NM(790), SITE(94133)); Value q2_67000 = element(Q6_66999, k_66993); Value S44_67001 = (equal(k_66993, TX(752)) ? ({ Obj* t155206 = object(2); copyInto(t155206, get(Q6_66999, NM(2991), SITE(94134))); copyInto(t155206, q2_67000); Value{t155206}; }) : q2_67000); Value e_67002 = ({ const Value t155207 = self; ({ const Value t155208[] = {S44_67001}; invoke(t155207, NM(1141), SITE(94135), t155208, uint32_t(1)); }); }); Value k0_67003 = element(e_67002, 0.0); double cap5_67004 = ((num(element(element(G.CAN_1626, k0_67003), 1.0)) / 3.6) * 0.97); Value name_67005 = element(G.KIND7_1671, k_66993); bool law_67006 = !equal(name_67005, TX(11824)); double lim9_67007 = (num(get(here3_66996, NM(733), SITE(94136))) / 3.6); Value moto2_67008 = get(T6_66998, NM(346), SITE(94137));
Box* over25_67009 = box((law_67006 ? ({ const Value t155209[] = {Value((1.0 + (0.08 * num(({ const Value t155210 = self; invoke(t155210, NM(1387), SITE(94138), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_66999, NM(159), SITE(94139)), 2.0)}; call(G.clamp4_264, undefined, t155209, uint32_t(3)); }) : ({ const Value t155211 = self; ({ Arr* t155212 = array(1); spread(t155212, get(S44_67001, NM(159), SITE(94140))); const Value t155212r = invoke(t155211, NM(664), SITE(94141), t155212->a, uint32_t(t155212->n)); keep(t155212); t155212r; }); }))); Box* free4_67010 = box(Value(Jmin(cap5_67004, (num(({ const Value t155213 = self; ({ Arr* t155214 = array(1); spread(t155214, get(S44_67001, NM(1517), SITE(94142))); const Value t155214r = invoke(t155213, NM(664), SITE(94143), t155214->a, uint32_t(t155214->n)); keep(t155214); t155214r; }); })) / 3.6))));
if (equal(name_67005, TX(11825))) {
(void)(free4_67010->v = Value(Jmin(cap5_67004, ({ Value t155217 = free4_67010->v; Jmax(num(t155217), (cap5_67004 * num(({ const Value t155215 = self; ({ const Value t155216[] = {Value(0.8), Value(0.985)}; invoke(t155215, NM(664), SITE(94144), t155216, uint32_t(2)); }); })))); }))));
}
double wild3_67011 = (law_67006 ? 1.12 : 1.5);
double W9_67013 = f10409(moto2_67008, free4_67010, T6_66998, here3_66996, wild3_67011, lim9_67007, over25_67009, cap5_67004);
bool ours3_67014 = less(({ const Value t155218 = self; invoke(t155218, NM(1387), SITE(94145), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_67014 && (std::fabs((W9_67013 - num(v_66995))) < 3.5))) {
{
if (!truthy(lim9_67007)) {
(void)(free4_67010->v = Value(Jmin(cap5_67004, num(add(v_66995, Value(6.0))))));
} else {
if (law_67006) {
(void)(over25_67009->v = Value(({ Value t155219 = element(get(Q6_66999, NM(159), SITE(94146)), 2.0); Jmin(num(t155219), (num(add(v_66995, Value(3.0))) / lim9_67007)); })));
} else {
(void)(over25_67009->v = Value(({ Value t155220 = add(element(get(S44_67001, NM(159), SITE(94147)), 1.0), Value(0.1)); Jmin(num(t155220), (num(add(v_66995, Value(5.0))) / lim9_67007)); })));
}
}
(void)(W9_67013 = f10409(moto2_67008, free4_67010, T6_66998, here3_66996, wild3_67011, lim9_67007, over25_67009, cap5_67004));
}
}
Value ahead3_67015 = add(add(get(T6_66998, NM(57), SITE(94148)), Value(2.0)), Value((std::fabs(num(v_66995)) * 2.5))); Value at19_67016 = (!ours3_67014 ? add(add(s2_66994, ahead3_67015), Value(40.0)) : (({ double t155222 = W9_67013; less(Value(t155222), add(v_66995, Value(1.2)), 1); }) ? Value((num(s2_66994) - num(({ const Value t155221[] = {Value(((W9_67013 - num(v_66995)) * 9.0)), add(Value(180.0), v_66995), Value(700.0)}; call(G.clamp4_264, undefined, t155221, uint32_t(3)); })))) : add(s2_66994, ahead3_67015)));
if ((less(at19_67016, s2_66994, 0) && ((num(v_66995) - W9_67013) > (-1.2)))) {
return Value(false);
}
Value o_67017 = ({ const Value t155223 = T6_66998; ({ const Value t155224[] = {at19_67016, Value((ours3_67014 ? 1.0 : (-1.0))), ({ const Value t155225 = get(T6_66998, NM(4), SITE(94149)); ({ const Value t155226[] = {at19_67016, Value(0.0)}; invoke(t155225, NM(81), SITE(94150), t155226, uint32_t(2)); }); }), Value(0.0), get(st6_66997, NM(1514), SITE(94151)), listed({k0_67003, Value(1.0), Value(1.0)}), Value(function(w10410, "", 1, {k0_67003, e_67002, S44_67001, name_67005, Value(reinterpret_cast<uint64_t>(over25_67009), 0), Value(reinterpret_cast<uint64_t>(free4_67010), 0), Value(cap5_67004), Value(wild3_67011), moto2_67008, Value(law_67006), self}, 2))}; invoke(t155223, NM(307), SITE(94152), t155224, uint32_t(7)); }); });
if (!truthy(o_67017)) {
return Value(false);
}
if ((std::fabs((num(get(o_67017, NM(103), SITE(94153))) - num(s2_66994))) < 100.0)) {
{
(void)({ const Value t155227 = get(T6_66998, NM(117), SITE(94154)); invoke(t155227, NM(79), SITE(94155), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t155228 = get(self, NM(1973), SITE(94156)); const Value t155229 = name_67005; const Value t155230 = element(t155228, t155229); const double t155231 = (num(t155230) + 1.0); put(t155228, t155229, Value(t155231)); t155231; });
return Value(true);
}
// function 51564
Value w10429(const Call& c) { (void)c;   const Value q2_67121 = c.fn->held_()[0]; Box* x_67125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at19_67124 = num(c.fn->held_()[2]); const Value T6_67120 = c.fn->held_()[3];  Value o_67126 = c[0]; Value i_67127 = c[1]; 
if (truthy(i_67127)) {
(void)(x_67125->v = Value(({ Value t155558 = x_67125->v; (num(t155558) - ({ double t155557 = (num(({ Value t155556 = get(o_67126, NM(85), SITE(94512)); add(t155556, get(({ Value t155555 = get(q2_67121, NM(1512), SITE(94513)); element(t155555, (num(i_67127) - 1.0)); }), NM(85), SITE(94514))); })) / 2.0); (t155557 + (equal(i_67127, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t155559 = global(NM(50), SITE(94515)); ({ const Value t155560[] = {o_67126, made(SHAPE(1626), {x_67125->v, Value(at19_67124), Value(at19_67124), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_67126, NM(822), SITE(94516)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_67127, Value(0.0)) && less(lengthOf(get(q2_67121, NM(1512), SITE(94520)), SITE(94521)), Value(1.0), 1)) ? get(get(get(T6_67120, NM(790), SITE(94517)), NM(2972), SITE(94518)), NM(256), SITE(94519)) : null), Value(equal(i_67127, Value(0.0)))})}; invoke(t155559, NM(55), SITE(94522), t155560, uint32_t(2)); }); });
if (!truthy(({ const Value t155561 = get(T6_67120, NM(117), SITE(94523)); ({ const Value t155562[] = {o_67126}; invoke(t155561, NM(443), SITE(94524), t155562, uint32_t(1)); }); }))) {
(void)({ const Value t155563 = get(T6_67120, NM(117), SITE(94525)); ({ const Value t155564[] = {o_67126}; invoke(t155563, NM(2), SITE(94526), t155564, uint32_t(1)); }); });
}
(void)({ const Value t155565 = get(q2_67121, NM(117), SITE(94527)); ({ const Value t155566[] = {o_67126}; invoke(t155565, NM(2), SITE(94528), t155566, uint32_t(1)); }); });
return undefined;
}
// function 51614
Value w10442(const Call& c) { (void)c;   const Value S44_67162 = c.fn->held_()[0]; const Value M7_67163 = c.fn->held_()[1]; const Value T6_67161 = c.fn->held_()[2];  Value o_67171 = c[0]; 
return Value(((((!truthy(get(o_67171, NM(780), SITE(94642))) && !truthy(({ const Value t155703 = S44_67162; ({ const Value t155704[] = {o_67171}; invoke(t155703, NM(84), SITE(94643), t155704, uint32_t(1)); }); }))) && !truthy(({ const Value t155705 = M7_67163; ({ const Value t155706[] = {o_67171}; invoke(t155705, NM(84), SITE(94644), t155706, uint32_t(1)); }); }))) && !equal(get(o_67171, NM(152), SITE(94645)), TX(2164))) && (f10440(o_67171, T6_67161) < 450.0)));
}
// constructor 51647
Value w10445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67182 = c[0]; 
(void)({ const Value t155716 = T6_67182; set(self, NM(790), t155716, SITE(94656)); t155716; });
(void)({ const Value t155717 = made(SHAPE(1630), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t155717, SITE(94657)); t155717; });
(void)({ const Value t155718 = self; invoke(t155718, NM(1394), SITE(94658), nullptr, uint32_t(0)); });
(void)({ const Value t155719 = null; set(self, NM(113), t155719, SITE(94659)); t155719; });
(void)({ const Value t155720 = null; set(self, NM(1559), t155720, SITE(94660)); t155720; });
return self;
}
// function 51987
Value w10476(const Call& c) { (void)c;   const Value o_67359 = c.fn->held_()[0];  Value q2_67363 = c[0]; 
return ({ const Value t156191 = ({ const Value t156189 = ({ const Value t156187 = get(q2_67363, NM(20), SITE(95199)); !truthy(t156187) ? t156187 : Value(less(get(q2_67363, NM(370), SITE(95200)), Value(0.0), 1)); }); !truthy(t156189) ? t156189 : Value(({ Value t156188 = get(q2_67363, NM(103), SITE(95201)); less(t156188, get(o_67359, NM(103), SITE(95202)), 1); })); }); !truthy(t156191) ? t156191 : Value((({ Value t156190 = get(q2_67363, NM(103), SITE(95203)); (num(t156190) - num(get(o_67359, NM(103), SITE(95204)))); }) < 30.0)); });
}
// word 53030
Value w10569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_67870 = c[0]; Value t157407 = c[1]; if (t157407.undef()) t157407 = TX(9); Value right2_67871 = t157407; 
if (((({ Value t157408 = get(self, NM(1287), SITE(96389)); !equal(t157408, ({ 0.0; undefined; })); }) && (({ Value t157409 = get(get(self, NM(790), SITE(96390)), NM(502), SITE(96391)); (num(t157409) - num(get(self, NM(1287), SITE(96392)))); }) < 2.0)) && ({ Value t157410 = get(get(self, NM(790), SITE(96393)), NM(502), SITE(96394)); less(t157410, get(self, NM(1287), SITE(96395)), 3); }))) {
return listed({TX(11831), TX(2)});
}
if (((({ Value t157411 = get(get(self, NM(790), SITE(96396)), NM(502), SITE(96397)); (num(t157411) - num(get(self, NM(2058), SITE(96398)))); }) < 2.0) && ({ Value t157412 = get(get(self, NM(790), SITE(96399)), NM(502), SITE(96400)); less(t157412, get(self, NM(2058), SITE(96401)), 3); }))) {
return listed({TX(11832), TX(2)});
}
if (!truthy(get(self, NM(220), SITE(96402)))) {
return null;
}
{
Value T6_67872 = get(self, NM(790), SITE(96403)); Value E2_67873 = (truthy(({ const Value t157415 = get(self, NM(484), SITE(96407)); !truthy(t157415) ? t157415 : Value(!truthy(get(self, NM(2076), SITE(96408)))); })) ? ({ const Value t157413 = self; ({ const Value t157414[] = {get(T6_67872, NM(103), SITE(96404)), Value(Jmax(12.0, (Jmax(0.0, num(get(T6_67872, NM(296), SITE(96405)))) * 4.2)))}; invoke(t157413, NM(101), SITE(96406), t157414, uint32_t(2)); }); }) : null);
if (truthy(E2_67873)) {
return ((less(get(E2_67873, NM(550), SITE(96409)), Value(1.5), 0) && (std::fabs(num(get(T6_67872, NM(296), SITE(96410)))) < 1.5)) ? listed({TX(11833), TX(5298)}) : listed({TX(11834), TX(3030)}));
}
}
if (truthy(({ const Value t157417 = get(self, NM(3019), SITE(96411)); !truthy(t157417) ? t157417 : Value((({ Value t157416 = get(get(self, NM(790), SITE(96412)), NM(502), SITE(96413)); (num(t157416) - num(get(self, NM(2395), SITE(96414)))); }) < 0.5)); }))) {
return listed({glue({TX(11835), (truthy(right2_67871) ? glue({TX(3640), right2_67871}) : TX(11836))}), TX(5298)});
}
if (truthy(get(self, NM(656), SITE(96415)))) {
return listed({glue({TX(11837)}), TX(3030)});
}
if ((!equal(get(self, NM(146), SITE(96416)), null) && less(get(self, NM(146), SITE(96417)), Value(0.0), 1))) {
return listed({glue({TX(11838), ({ const Value t157418[] = {get(self, NM(146), SITE(96418))}; call(far8_67870, undefined, t157418, uint32_t(1)); }), TX(11839), (truthy(right2_67871) ? glue({TX(3640), right2_67871}) : TX(11836))}), (equal(get(self, NM(152), SITE(96419)), null) ? TX(5298) : TX(3030))});
}
return null;
}
// past 53098
Value w10577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67918 = c[0]; Value v_67919 = c[1]; Value to2_67920 = c[2]; Value me_67921 = c[3]; 
Value T6_67922 = get(self, NM(790), SITE(96484));
for (Walk t157495(get(T6_67922, NM(117), SITE(96485))); t157495.next();) { Value o_67923 = t157495.now();
{
if (truthy(({ const bool t157496 = less(get(o_67923, NM(370), SITE(96486)), Value(0.0), 1); t157496 ? Value(t157496) : get(o_67923, NM(780), SITE(96487)); }))) {
continue;
}
double d_67924 = (num(get(o_67923, NM(103), SITE(96488))) - num(s2_67918)); double half6_67925 = (num(({ Value t157497 = get(o_67923, NM(85), SITE(96489)); add(t157497, get(T6_67922, NM(85), SITE(96490))); })) / 2.0); Value u_67926 = add(v_67919, get(o_67923, NM(296), SITE(96491)));
if ((((d_67924 < ((-half6_67925) - 0.3)) || (((d_67924 - half6_67925) / Jmax(1.0, num(u_67926))) > 2.6)) || (less(u_67926, Value(0.5), 0) && (d_67924 > (half6_67925 + 3.0))))) {
continue;
}
Value y_67927 = ({ const Value t157498 = self; ({ const Value t157499[] = {o_67923}; invoke(t157498, NM(1140), SITE(96492), t157499, uint32_t(1)); }); }); Value f3_67928 = (({ Value t157505 = get(o_67923, NM(2998), SITE(96499)); equal(t157505, ({ 0.0; undefined; })); }) ? y_67927 : Value(({ double t157504 = ({ Value t157503 = ({ const Value t157500 = get(T6_67922, NM(4), SITE(96493)); ({ const Value t157501[] = {get(o_67923, NM(103), SITE(96494)), Value(({ Value t157502 = get(o_67923, NM(2998), SITE(96495)); (num(t157502) - num(get(get(o_67923, NM(806), SITE(96496)), NM(302), SITE(96497)))); })), Value((-1.0))}; invoke(t157500, NM(493), SITE(96498), t157501, uint32_t(3)); }); }); (num(t157503) - G.OURS_289); }); (t157504 / G.LANE_288); }))); double lane3_67929 = ({ double t157509 = ({ Value t157508 = ({ const Value t157506 = get(T6_67922, NM(4), SITE(96500)); ({ const Value t157507[] = {get(o_67923, NM(103), SITE(96501)), Value((-1.0)), Value((-1.0))}; invoke(t157506, NM(493), SITE(96502), t157507, uint32_t(3)); }); }); (num(t157508) - G.OURS_289); }); (t157509 / G.LANE_288); }); Value n3_67930 = add(({ const Value t157510 = self; ({ const Value t157511[] = {o_67923}; invoke(t157510, NM(450), SITE(96503), t157511, uint32_t(1)); }); }), Value(0.04)); double x_67931 = Jmin(num(y_67927), num(((d_67924 < (half6_67925 + 2.0)) ? y_67927 : f3_67928)));
if (((((Jmax(num(y_67927), num(f3_67928)) < (lane3_67929 + 0.16)) && less(get(o_67923, NM(296), SITE(96504)), Value(5.0), 1)) || ({ Value t157512 = add(Value(x_67931), n3_67930); less(t157512, Value(Jmin(num(me_67921), num(to2_67920))), 0); })) || (less(me_67921, Value((num(add(Value(Jmax(num(y_67927), num(f3_67928))), n3_67930)) - 0.1)), 1) && ({ Value t157513 = to2_67920; less(t157513, Value((num(add(Value(Jmax(num(y_67927), num(f3_67928))), n3_67930)) - 0.1)), 1); })))) {
continue;
}
(void)(to2_67920 = Value(({ Value t157514 = to2_67920; Jmin(num(t157514), (x_67931 - num(n3_67930))); })));
}
}
return to2_67920;
}
// tuck 54071
Value w10641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68380 = c[0]; Value a2_68381 = c[1]; Value A3_68382 = c[2]; Value was_68383 = c[3]; 
if ((((less(get(o_68380, NM(81), SITE(98120)), Value(0.12), 0) || less(get(o_68380, NM(296), SITE(98121)), Value(1.3), 1)) || less(get(A3_68382, NM(3079), SITE(98122)), Value(0.7), 1)) || less(get(A3_68382, NM(149), SITE(98123)), Value(9.0), 1))) {
return a2_68381;
}
double run9_68384 = Jmin(3.0, num(add(Value(0.5), ({ const Value t159038 = self; ({ const Value t159039[] = {o_68380, get(o_68380, NM(81), SITE(98124))}; invoke(t159038, NM(617), SITE(98125), t159039, uint32_t(2)); }); })))); bool free4_68385 = (less(get(A3_68382, NM(158), SITE(98126)), Value(1.2), 1) && ({ Value t159041 = ({ const Value t159040 = get(o_68380, NM(3074), SITE(98127)); truthy(t159040) ? t159040 : Value(0.0); }); less(t159041, Value((G.BACK_1728 - 0.1)), 0); }));
if ((equal(was_68383, Value(2.0)) ? (free4_68385 && less(get(A3_68382, NM(149), SITE(98128)), Value((0.6 + run9_68384)), 0)) : (((less(get(A3_68382, NM(149), SITE(98129)), Value(0.75), 0) && less(get(o_68380, NM(296), SITE(98130)), Value(0.1), 0)) && free4_68385) && less(get(o_68380, NM(81), SITE(98131)), Value(0.2), 1)))) {
{
(void)({ const double t159042 = 2.0; set(o_68380, NM(3078), Value(t159042), SITE(98132)); t159042; });
return Value(0.0);
}
}
return (less(get(A3_68382, NM(149), SITE(98135)), Value(0.55), 1) ? Value(Jmax(num(a2_68381), (({ double t159043 = Jmin(1.3, (num(get(A3_68382, NM(149), SITE(98133))) - 0.3)); (t159043 - num(get(o_68380, NM(296), SITE(98134)))); }) * 1.5))) : a2_68381);
}
// function 56502
Value w10850(const Call& c) { Globals& G = *now_; (void)c;     Value v_69532 = c[0]; Value i_69533 = c[1]; 
return ({ const Value t162199[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_69533)) / num(v_69532))), Value(0.8), Value(1.5)}; call(G.clamp4_264, undefined, t162199, uint32_t(3)); });
}
// mix6 56575
Value w10869(const Call& c) { (void)c;     Value a2_69595 = c[0]; Value b_69596 = c[1]; Value u_69597 = c[2]; 
return add(a2_69595, Value(((num(b_69596) - num(a2_69595)) * num(u_69597))));
}
// joint 56812
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69764 = c[0]; Value b_69765 = c[1]; Value p_69766 = c[2]; Value q2_69767 = c[3]; Value s2_69768 = c[4]; 
double dx_69769 = ({ Value t162579 = element(b_69765, 0.0); (num(t162579) - num(element(a2_69764, 0.0))); }); double dy_69770 = ({ Value t162580 = element(b_69765, 1.0); (num(t162580) - num(element(a2_69764, 1.0))); }); Value d_69771 = ({ const Value t162582 = ({ const Value t162581[] = {Value(dx_69769), Value(dy_69770)}; call(G.hypot2_1848, undefined, t162581, uint32_t(2)); }); truthy(t162582) ? t162582 : Value(0.000001); });
double top3_69772 = (num(add(p_69766, q2_69767)) * 0.999);
if (less(d_69771, Value(top3_69772), 1)) {
{
(void)(dx_69769 = ({ double t162583 = dx_69769; (t162583 * (top3_69772 / num(d_69771))); }));
(void)(dy_69770 = ({ double t162584 = dy_69770; (t162584 * (top3_69772 / num(d_69771))); }));
(void)(d_69771 = Value(top3_69772));
(void)(b_69765 = listed({({ Value t162585 = element(a2_69764, 0.0); add(t162585, Value(dx_69769)); }), ({ Value t162586 = element(a2_69764, 1.0); add(t162586, Value(dy_69770)); })}));
}
}
double u_69773 = ({ double t162590 = ({ double t162589 = ({ double t162587 = (num(p_69766) * num(p_69766)); (t162587 - (num(q2_69767) * num(q2_69767))); }); (t162589 + ({ Value t162588 = d_69771; (num(t162588) * num(d_69771)); })); }); (t162590 / (2.0 * num(d_69771))); }); Value v_69774 = ({ const Value t162591[] = {({ const Value t162592[] = {Value(0.0), Value(((num(p_69766) * num(p_69766)) - (u_69773 * u_69773)))}; call(G.max3_1845, undefined, t162592, uint32_t(2)); })}; call(G.sqrt2_1849, undefined, t162591, uint32_t(1)); });
return listed({listed({Value(({ Value t162596 = ({ Value t162594 = element(a2_69764, 0.0); add(t162594, Value((({ double t162593 = dx_69769; (t162593 / num(d_69771)); }) * u_69773))); }); (num(t162596) - ((({ double t162595 = dy_69770; (t162595 / num(d_69771)); }) * num(v_69774)) * num(s2_69768))); })), ({ Value t162600 = ({ Value t162598 = element(a2_69764, 1.0); add(t162598, Value((({ double t162597 = dy_69770; (t162597 / num(d_69771)); }) * u_69773))); }); add(t162600, Value(((({ double t162599 = dx_69769; (t162599 / num(d_69771)); }) * num(v_69774)) * num(s2_69768)))); })}), b_69765});
}
// eye3 60490
Value w11056(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70026 = c[0]; Value e_70027 = c[1]; Value m3_70028 = c[2]; Value o_70029 = c[3]; 
const Value t163027 = listOf(e_70027); Value X_70030 = element(t163027, 0.0); Value Y_70031 = element(t163027, 1.0); Value r4_70032 = element(t163027, 2.0); Value T6_70033 = ({ Value t163030 = ({ const Value t163028 = get(o_70029, NM(502), SITE(101501)); truthy(t163028) ? t163028 : Value(0.0); }); add(t163030, Value((num(({ const Value t163029 = get(o_70029, NM(80), SITE(101502)); truthy(t163029) ? t163029 : Value(0.0); })) * 1.7))); }); double R6_70034 = Jmax(num(r4_70032), (0.55 / num(m3_70028)));
(void)({ const Value t163031 = c2_70026; invoke(t163031, NM(119), SITE(101503), nullptr, uint32_t(0)); });
if ((Jmod(num(T6_70033), 4.3) < 0.13)) {
{
(void)({ const Value t163032 = c2_70026; ({ const Value t163033[] = {Value((num(X_70030) - R6_70034)), Y_70031}; invoke(t163032, NM(326), SITE(101504), t163033, uint32_t(2)); }); });
(void)({ const Value t163034 = c2_70026; ({ const Value t163035[] = {add(X_70030, Value(R6_70034)), Y_70031}; invoke(t163034, NM(276), SITE(101505), t163035, uint32_t(2)); }); });
(void)({ const Value t163036 = TX(11870); set(c2_70026, NM(289), t163036, SITE(101506)); t163036; });
(void)({ const double t163037 = (R6_70034 * 0.6); set(c2_70026, NM(290), Value(t163037), SITE(101507)); t163037; });
(void)({ const Value t163038 = c2_70026; invoke(t163038, NM(291), SITE(101508), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t163039 = c2_70026; ({ const Value t163040[] = {X_70030, Y_70031, Value(R6_70034), Value(0.0), Value(G.TAU19_1945)}; invoke(t163039, NM(275), SITE(101509), t163040, uint32_t(5)); }); });
(void)({ const Value t163041 = TX(11870); set(c2_70026, NM(27), t163041, SITE(101510)); t163041; });
(void)({ const Value t163042 = c2_70026; invoke(t163042, NM(204), SITE(101511), nullptr, uint32_t(0)); });
if (((num(r4_70032) * num(m3_70028)) > 1.1)) {
{
(void)({ const Value t163043 = c2_70026; invoke(t163043, NM(119), SITE(101512), nullptr, uint32_t(0)); });
(void)({ const Value t163044 = c2_70026; ({ const Value t163045[] = {add(X_70030, Value((num(r4_70032) * 0.3))), add(Y_70031, Value((num(r4_70032) * 0.35))), Value((num(r4_70032) * 0.3)), Value(0.0), Value(G.TAU19_1945)}; invoke(t163044, NM(275), SITE(101513), t163045, uint32_t(5)); }); });
(void)({ const Value t163046 = TX(980); set(c2_70026, NM(27), t163046, SITE(101514)); t163046; });
(void)({ const Value t163047 = c2_70026; invoke(t163047, NM(204), SITE(101515), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// railOff 60910
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70066 = c[0]; Value side8_70067 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t163089[] = {q2_70066, side8_70067}; call(G.paved_1991, undefined, t163089, uint32_t(2)); })))));
}
// constructor 60945
Value w11075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_70078 = c[0]; Value land2_70079 = c[1]; 
(void)({ const Value t163103 = w_70078; set(self, NM(4), t163103, SITE(101550)); t163103; });
(void)({ const Value t163104 = land2_70079; set(self, NM(104), t163104, SITE(101551)); t163104; });
(void)({ const bool t163105 = (equal(get(get(w_70078, NM(104), SITE(101552)), NM(80), SITE(101553)), TX(191)) && !truthy(get(w_70078, NM(482), SITE(101554)))); set(self, NM(606), Value(t163105), SITE(101555)); t163105; });
(void)({ const Value t163106 = listed({construct(global(NM(679), SITE(101556)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101557)), nullptr, uint32_t(0))}); set(self, NM(329), t163106, SITE(101558)); t163106; });
(void)({ const Value t163107 = listed({construct(global(NM(679), SITE(101559)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101560)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101561)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101562)), nullptr, uint32_t(0))}); set(self, NM(365), t163107, SITE(101563)); t163107; });
(void)({ const Value t163108 = (truthy(get(self, NM(606), SITE(101565))) ? construct(global(NM(306), SITE(101564)), nullptr, uint32_t(0)) : G.WHEELS_1996); set(self, NM(1560), t163108, SITE(101566)); t163108; });
return self;
}
// path 61611
Value w11175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_70466 = c[0]; Value z0_70467 = c[1]; Value x12_70468 = c[2]; Value z1_70469 = c[3]; 
Value G23_70470 = get(get(self, NM(124), SITE(102189)), NM(703), SITE(102190)); Value m3_70471 = get(G.IN_2068, NM(1085), SITE(102191)); Value out10_70472 = Value(array());
if (truthy(({ const Value t163965 = G23_70470; !truthy(t163965) ? t163965 : Value(((({ double t163963 = (num(z0_70467) - num(m3_70471)); (t163963 * (num(z1_70469) - num(m3_70471))); }) < 0.0) || less(({ const Value t163964[] = {Value((num(z0_70467) - num(m3_70471)))}; call(G.abs6_2061, undefined, t163964, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_70473 = ({ const Value t163970 = element(({ const Value t163968 = ({ const Value t163966 = listed({x02_70466, x12_70468, get(get(self, NM(124), SITE(102192)), NM(1079), SITE(102193)), Value((num(element(G23_70470, 0.0)) - 0.4)), add(element(G23_70470, 1.0), Value(0.4))}); ({ const Value t163967[] = {Value(function(w11176, "", 1, {G23_70470, self}, 2))}; invoke(t163966, NM(70), SITE(102194), t163967, uint32_t(1)); }); }); ({ const Value t163969[] = {Value(function(w11177, "", 2, {x02_70466, x12_70468}, 2))}; invoke(t163968, NM(78), SITE(102195), t163969, uint32_t(1)); }); }), 0.0); !t163970.none() ? t163970 : get(get(self, NM(124), SITE(102196)), NM(1079), SITE(102197)); });
(void)({ const Value t163971 = out10_70472; ({ const Value t163972[] = {listed({c2_70473, z0_70467}), listed({c2_70473, z1_70469})}; invoke(t163971, NM(2), SITE(102198), t163972, uint32_t(2)); }); });
}
}
(void)({ const Value t163973 = out10_70472; ({ const Value t163974[] = {listed({x12_70468, z1_70469})}; invoke(t163973, NM(2), SITE(102199), t163974, uint32_t(1)); }); });
return ({ const Value t163975 = out10_70472; ({ const Value t163976[] = {Value(function(w11178, "", 1, {}, 2))}; invoke(t163975, NM(16), SITE(102200), t163976, uint32_t(1)); }); });
}
// lookOf3 63450
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value world_71127 = c[0]; Value i_71128 = c[1]; 
return ({ const Value t166286 = ({ const Value t166285 = ({ const Value t166283 = ({ Value t166277; t166277 = ({ const Value t166278 = get(world_71127, NM(104), SITE(103945)); const Value t166279 = get(t166278, NM(2597), SITE(103946)); if (t166279.none()) goto L166276; ({ const Value t166280[] = {world_71127, i_71128}; call(t166279, t166278, t166280, uint32_t(2)); }); }); L166276: t166277; }); truthy(t166283) ? t166283 : ({ Value t166282 = G.HERE_2127; element(t166282, ({ const Value t166281[] = {world_71127, get(i_71128, NM(103), SITE(103947))}; call(G.peopleAt_991, undefined, t166281, uint32_t(2)); })); }); }); truthy(t166285) ? t166285 : ({ Value t166284 = G.LOOK5_2124; element(t166284, get(get(world_71127, NM(104), SITE(103948)), NM(80), SITE(103949))); }); }); truthy(t166286) ? t166286 : get(G.LOOK5_2124, NM(799), SITE(103950)); });
}
// door 65157
Value w11364(const Call& c) { (void)c;     Value S44_71270 = c[0]; 
return ({ const Value t166904 = get(get(S44_71270, NM(1140), SITE(104397)), NM(1078), SITE(104398)); !t166904.none() ? t166904 : get(S44_71270, NM(7), SITE(104399)); });
}
// function 68293
static Sleeper g11419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71429 = c[0]; 
Value a2_71430 = ({ const Value t167777 = S44_71429; ({ const Value t167778[] = {({ const Value t167779 = S44_71429; ({ const Value t167780[] = {TX(1165), TX(1119), TX(1342)}; invoke(t167779, NM(1132), SITE(105052), t167780, uint32_t(3)); }); }), ({ const Value t167781 = S44_71429; ({ const Value t167782[] = {TX(13), TX(9)}; invoke(t167781, NM(1132), SITE(105053), t167782, uint32_t(2)); }); })}; invoke(t167777, NM(1133), SITE(105054), t167778, uint32_t(2)); }); }); Value b_71431 = ({ const Value t167783 = S44_71429; ({ const Value t167784[] = {TX(772), add(get(S44_71429, NM(7), SITE(105055)), Value(0.6)), add(get(S44_71429, NM(493), SITE(105056)), Value(0.05))}; invoke(t167783, NM(411), SITE(105057), t167784, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167785 = a2_71430; ({ const Value t167786[] = {get(S44_71429, NM(7), SITE(105058)), get(S44_71429, NM(493), SITE(105059))}; invoke(t167785, NM(1131), SITE(105060), t167786, uint32_t(2)); }); })});
(void)({ const Value t167787 = S44_71429; ({ const Value t167788[] = {TX(2289), Value((-20.0)), a2_71430}; invoke(t167787, NM(1117), SITE(105061), t167788, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167789 = a2_71430; ({ const Value t167790[] = {TX(1568), Value(6.0), made(SHAPE(273), {Value(1.0)})}; invoke(t167789, NM(1135), SITE(105062), t167790, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167791 = a2_71430; ({ const Value t167792[] = {TX(1209), Value(2.0)}; invoke(t167791, NM(1135), SITE(105063), t167792, uint32_t(2)); }); })});
(void)({ const Value t167793 = S44_71429; ({ const Value t167794[] = {TX(2289), Value((-20.0)), a2_71430}; invoke(t167793, NM(1117), SITE(105064), t167794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167795 = a2_71430; ({ const Value t167796[] = {TX(1568), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t167795, NM(1135), SITE(105065), t167796, uint32_t(3)); }); })});
if (truthy(({ const Value t167797 = S44_71429; ({ const Value t167798[] = {Value(0.12)}; invoke(t167797, NM(124), SITE(105066), t167798, uint32_t(1)); }); }))) {
{
(void)({ const Value t167799 = S44_71429; ({ const Value t167800[] = {TX(11926), Value((-8.0)), a2_71430}; invoke(t167799, NM(1117), SITE(105067), t167800, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167801 = a2_71430; ({ const Value t167802[] = {TX(1382), Value(3.0)}; invoke(t167801, NM(1135), SITE(105068), t167802, uint32_t(2)); }); })});
}
}
(void)({ const Value t167803 = S44_71429; ({ const Value t167804[] = {({ const Value t167805 = Value(function(w11420, "", 0, {a2_71430, b_71431}, 0)); call(t167805, undefined, nullptr, uint32_t(0)); })}; invoke(t167803, NM(453), SITE(105069), t167804, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167806 = a2_71430; invoke(t167806, NM(143), SITE(105070), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68624
static Sleeper g11448(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71507 = c[0]; 
Value a2_71508 = ({ const Value t168472 = S44_71507; ({ const Value t168473[] = {({ const Value t168474 = S44_71507; ({ const Value t168475[] = {TX(1165), TX(1119), TX(1342)}; invoke(t168474, NM(1132), SITE(105528), t168475, uint32_t(3)); }); }), TX(13)}; invoke(t168472, NM(1133), SITE(105529), t168473, uint32_t(2)); }); });
(void)({ const Value t168476 = TX(11927); set(a2_71508, NM(510), t168476, SITE(105530)); t168476; });
Value c2_71509 = ({ const Value t168477 = S44_71507; ({ const Value t168478[] = {TX(1679), add(get(S44_71507, NM(7), SITE(105531)), Value(0.9)), get(S44_71507, NM(493), SITE(105532))}; invoke(t168477, NM(411), SITE(105533), t168478, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168479 = a2_71508; ({ const Value t168480[] = {get(S44_71507, NM(7), SITE(105534)), get(S44_71507, NM(493), SITE(105535))}; invoke(t168479, NM(1131), SITE(105536), t168480, uint32_t(2)); }); })});
(void)({ const double t168481 = 1.0; set(a2_71508, NM(370), Value(t168481), SITE(105537)); t168481; });
{ double i_71510 = 0.0;
for (; (i_71510 < 6.0); (i_71510 = (i_71510 + 1.0))) {
{
(void)(co_await Each{({ const Value t168483 = a2_71508; ({ const Value t168484[] = {TX(1261), ({ const Value t168485 = S44_71507; ({ const Value t168486[] = {Value(3.0), Value(7.0)}; invoke(t168485, NM(126), SITE(105538), t168486, uint32_t(2)); }); })}; invoke(t168483, NM(1135), SITE(105539), t168484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168487 = a2_71508; ({ const Value t168488[] = {({ const Value t168489 = S44_71507; ({ const Value t168490[] = {TX(499), TX(498), TX(1209), TX(1121)}; invoke(t168489, NM(1132), SITE(105540), t168490, uint32_t(4)); }); }), ({ const Value t168491 = S44_71507; ({ const Value t168492[] = {Value(2.0), Value(5.0)}; invoke(t168491, NM(126), SITE(105541), t168492, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t168487, NM(1135), SITE(105542), t168488, uint32_t(3)); }); })});
}
} }
(void)({ const bool t168493 = true; set(c2_71509, NM(1139), Value(t168493), SITE(105543)); t168493; });
(void)(co_await Each{({ const Value t168494 = a2_71508; ({ const Value t168495[] = {TX(1237), Value(2.0)}; invoke(t168494, NM(1135), SITE(105544), t168495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168496 = a2_71508; ({ const Value t168497[] = {Value(1.0)}; invoke(t168496, NM(143), SITE(105545), t168497, uint32_t(1)); }); })});
co_return undefined;
}
Value w11448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fits 70475
Value w11601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71987 = c[0]; 
Value N8_71988 = get(self, NM(219), SITE(107156)); Value P15_71989 = get(self, NM(1140), SITE(107157));
return ({ const Value t170434 = ({ const Value t170431 = ({ const Value t170427 = ({ const Value t170426 = ({ const Value t170425 = ({ const Value t170423 = ({ const Value t170420 = ({ const Value t170417 = ({ const Value t170414 = ({ const Value t170412 = ({ const Value t170409 = ({ const bool t170405 = !truthy(get(p_71987, NM(1115), SITE(107158))); t170405 ? Value(t170405) : ({ const Value t170403 = get(p_71987, NM(1115), SITE(107159)); ({ const Value t170404[] = {get(N8_71988, NM(104), SITE(107160))}; invoke(t170403, NM(443), SITE(107161), t170404, uint32_t(1)); }); }); }); !truthy(t170409) ? t170409 : ({ const bool t170408 = ((!truthy(get(p_71987, NM(267), SITE(107162))) || !truthy(get(self, NM(200), SITE(107163)))) || equal(get(N8_71988, NM(104), SITE(107164)), TX(191))); t170408 ? Value(t170408) : ({ const Value t170406 = get(p_71987, NM(267), SITE(107165)); ({ const Value t170407[] = {get(self, NM(200), SITE(107166))}; invoke(t170406, NM(443), SITE(107167), t170407, uint32_t(1)); }); }); }); }); !truthy(t170412) ? t170412 : Value(((!truthy(get(p_71987, NM(1160), SITE(107168))) || !truthy(({ const Value t170410 = get(p_71987, NM(1160), SITE(107169)); ({ const Value t170411[] = {get(N8_71988, NM(104), SITE(107170))}; invoke(t170410, NM(443), SITE(107171), t170411, uint32_t(1)); }); }))) || equal(get(N8_71988, NM(104), SITE(107172)), TX(191)))); }); !truthy(t170414) ? t170414 : Value((!truthy(get(p_71987, NM(81), SITE(107173))) || ({ Value t170413 = get(p_71987, NM(81), SITE(107174)); equal(t170413, get(P15_71989, NM(83), SITE(107175))); }))); }); !truthy(t170417) ? t170417 : Value((({ Value t170415 = get(p_71987, NM(490), SITE(107176)); equal(t170415, ({ 0.0; undefined; })); }) || ({ Value t170416 = get(N8_71988, NM(490), SITE(107177)); less(t170416, get(p_71987, NM(490), SITE(107178)), 3); }))); }); !truthy(t170420) ? t170420 : Value((({ Value t170418 = get(p_71987, NM(458), SITE(107179)); equal(t170418, ({ 0.0; undefined; })); }) || ({ Value t170419 = get(N8_71988, NM(490), SITE(107180)); less(t170419, get(p_71987, NM(458), SITE(107181)), 2); }))); }); !truthy(t170423) ? t170423 : Value((({ Value t170421 = get(p_71987, NM(65), SITE(107182)); equal(t170421, ({ 0.0; undefined; })); }) || ({ bool t170422 = less(get(N8_71988, NM(65), SITE(107183)), Value(0.5), 1); equal(Value(t170422), get(p_71987, NM(65), SITE(107184))); }))); }); !truthy(t170425) ? t170425 : ({ const bool t170424 = (less(get(N8_71988, NM(489), SITE(107185)), Value(0.12), 0) && !truthy(get(N8_71988, NM(561), SITE(107186)))); t170424 ? Value(t170424) : get(p_71987, NM(754), SITE(107187)); }); }); !truthy(t170426) ? t170426 : Value((!equal(get(p_71987, NM(754), SITE(107188)), TX(1271)) || less(get(N8_71988, NM(489), SITE(107189)), Value(0.12), 3))); }); !truthy(t170427) ? t170427 : Value(!(less(get(N8_71988, NM(1282), SITE(107190)), Value(0.3), 1) && !equal(get(p_71987, NM(61), SITE(107191)), Value(0.0)))); }); !truthy(t170431) ? t170431 : ({ const bool t170430 = !truthy(get(p_71987, NM(1121), SITE(107192))); t170430 ? Value(t170430) : ({ const Value t170428 = p_71987; ({ const Value t170429[] = {N8_71988, P15_71989}; invoke(t170428, NM(1121), SITE(107193), t170429, uint32_t(2)); }); }); }); }); !truthy(t170434) ? t170434 : ({ const bool t170433 = !equal(get(N8_71988, NM(104), SITE(107194)), TX(191)); t170433 ? Value(t170433) : ({ const Value t170432[] = {p_71987, N8_71988}; call(G.moonFits_2174, undefined, t170432, uint32_t(2)); }); }); });
}
// Y 70740
double f11663(Value v_72201, Value y_72193, Value m3_72194) { 
return (num(y_72193) - (num(v_72201) * num(m3_72194)));
}
Value w11663(const Call& c) { (void)c; const Value y_72193 = c.fn->held_()[0]; const Value m3_72194 = c.fn->held_()[1]; return Value(f11663(c[0], y_72193, m3_72194)); }
// plane 72765
Value w11799(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_7594;
}
// can 72790
Value w11819(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_2454;
}
// cells 72861
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73068 = c[0]; Value seed2_73069 = c[1]; 
Value g_73070 = ({ const Value t172662[] = {Value(((num(P15_73068) * num(P15_73068)) * 2.0))}; construct(global(NM(205), SITE(108861)), t172662, uint32_t(1)); });
{ double i_73071 = 0.0;
for (; ({ double t172664 = i_73071; (t172664 < ((num(P15_73068) * num(P15_73068)) * 2.0)); }); (i_73071 = (i_73071 + 1.0))) {
(void)({ double t172667 = i_73071; ({ const Value t172666 = ({ const Value t172665[] = {seed2_73069, P15_73068, Value(i_73071)}; call(G.hash_268, undefined, t172665, uint32_t(3)); }); put(g_73070, Value(t172667), t172666); t172666; }); });
} }
return Value(function(w11869, "", 2, {P15_73068, g_73070}, 2));
}
// function 73050
Value w11878(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_73110 = c.fn->held_()[0]; const Value ox_73123 = c.fn->held_()[1]; const Value oy_73124 = c.fn->held_()[2]; const Value foot8_73115 = c.fn->held_()[3]; const Value torn_73117 = c.fn->held_()[4]; const Value crisp_73116 = c.fn->held_()[5]; const Value base11_73120 = c.fn->held_()[6]; const Value hazy2_73121 = c.fn->held_()[7]; const Value airy2_73122 = c.fn->held_()[8]; const Value Z7_73111 = c.fn->held_()[9]; const Value dark5_73118 = c.fn->held_()[10]; const Value high4_73119 = c.fn->held_()[11]; const Value C7_73112 = c.fn->held_()[12];  Value x_73125 = c[0]; Value y_73126 = c[1]; Value o_73127 = c[2]; 
Value s2_73128 = element(S44_73110, o_73127);
if (less(s2_73128, Value((-0.075)), 0)) {
{
(void)(G.A_2278 = (G.H3_2279 = (G.O_2280 = Value(0.0))));
(void)(G.F__2281 = Value(0.0));
return undefined;
}
}
(void)(G.F__2281 = ({ const Value t172703[] = {s2_73128, Value((-0.012)), Value(0.035)}; call(G.ease_267, undefined, t172703, uint32_t(3)); }));
Value g_73129 = ({ const Value t172704[] = {add(Value((num(x_73125) * 0.95)), ox_73123), add(Value((num(y_73126) * 0.95)), oy_73124)}; call(G.wo_2277, undefined, t172704, uint32_t(2)); }); Value f3_73130 = ({ const Value t172705[] = {add(Value((num(x_73125) * 1.3)), ox_73123), add(Value((num(y_73126) * 1.3)), oy_73124)}; call(G.fb_2276, undefined, t172705, uint32_t(2)); }); Value f22_73131 = ({ const Value t172706[] = {add(Value((num(x_73125) * 4.3)), oy_73124), add(Value((num(y_73126) * 4.3)), ox_73123)}; call(G.fb_2276, undefined, t172706, uint32_t(2)); }); Value f32_73132 = ({ const Value t172707[] = {add(Value((num(x_73125) * 9.1)), ox_73123), add(Value((num(y_73126) * 9.1)), oy_73124)}; call(G.fb_2276, undefined, t172707, uint32_t(2)); }); double low9_73133 = (1.0 - num(({ const Value t172708[] = {y_73126, foot8_73115, add(foot8_73115, Value(0.22))}; call(G.ease_267, undefined, t172708, uint32_t(3)); }))); Value t_73134 = ({ const Value t172709[] = {add(torn_73117, Value((0.5 * low9_73133)))}; call(G.clamp4_264, undefined, t172709, uint32_t(1)); }); double q2_73135 = (num(({ Value t172712 = ({ Value t172711 = ({ Value t172710 = add(s2_73128, Value((0.012 * (num(g_73129) - 0.52)))); add(t172710, Value(((0.012 + (0.022 * num(t_73134))) * num(f22_73131)))); }); add(t172711, Value(((0.008 + (0.008 * num(t_73134))) * num(f32_73132)))); }); add(t172712, Value((num(torn_73117) * ((0.05 * num(f3_73130)) - 0.012)))); })) - (0.01 * low9_73133)); double e_73136 = ({ double t172713 = ((0.022 + (0.035 * (1.0 - num(crisp_73116)))) + (0.055 * low9_73133)); (t172713 + (0.045 * num(torn_73117))); });
(void)(G.A_2278 = Value(({ double t172727 = ({ double t172724 = ({ Value t172720 = ({ const Value t172714[] = {Value(q2_73135), Value((-0.004)), Value(e_73136)}; call(G.ease_267, undefined, t172714, uint32_t(3)); }); Jmax(num(t172720), ({ double t172719 = (0.42 * num(({ const Value t172715[] = {({ Value t172716 = add(s2_73128, Value((0.03 * num(f3_73130)))); add(t172716, Value((0.034 * num(f22_73131)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_267, undefined, t172715, uint32_t(3)); }))); (t172719 * num(({ const Value t172717[] = {({ Value t172718 = add(Value(0.55), f3_73130); add(t172718, Value((0.8 * num(f22_73131)))); })}; call(G.clamp4_264, undefined, t172717, uint32_t(1)); }))); })); }); (t172724 * num(({ const Value t172721[] = {y_73126, Value(({ double t172722 = (num(foot8_73115) - 0.016); (t172722 + (num(base11_73120) * num(f3_73130))); })), ({ Value t172723 = add(foot8_73115, Value(0.03)); add(t172723, Value((num(base11_73120) * num(add(Value(1.4), f3_73130))))); })}; call(G.ease_267, undefined, t172721, uint32_t(3)); }))); }); (t172727 * num(({ const Value t172725[] = {Value((1.0 - num(hazy2_73121))), Value(1.0), ({ const Value t172726[] = {y_73126, foot8_73115, add(foot8_73115, Value(0.3))}; call(G.ease_267, undefined, t172726, uint32_t(3)); })}; call(G.mix3_265, undefined, t172725, uint32_t(3)); }))); })));
if (less(airy2_73122, Value(0.0), 1)) {
(void)(G.A_2278 = Value(({ Value t172730 = G.A_2278; (num(t172730) * (1.0 - (num(airy2_73122) * (1.0 - num(({ const Value t172728[] = {({ Value t172729 = add(s2_73128, Value((0.03 * num(f3_73130)))); add(t172729, Value((0.02 * num(f22_73131)))); }), Value(0.0), Value(0.13)}; call(G.ease_267, undefined, t172728, uint32_t(3)); })))))); })));
}
(void)(G.H3_2279 = ({ Value t172732 = ({ Value t172731 = element(Z7_73111, o_73127); add(t172731, Value((0.004 * num(g_73129)))); }); add(t172732, Value((0.01 * num(f3_73130)))); }));
(void)(G.O_2280 = ({ const Value t172733[] = {({ Value t172739 = ({ Value t172738 = ({ Value t172737 = ({ double t172736 = (num(dark5_73118) * (1.0 - num(({ const Value t172734[] = {y_73126, foot8_73115, add(foot8_73115, high4_73119)}; call(G.ease_267, undefined, t172734, uint32_t(3)); })))); add(Value(t172736), ({ const Value t172735[] = {element(C7_73112, o_73127)}; call(G.clamp4_264, undefined, t172735, uint32_t(1)); })); }); add(t172737, Value((0.5 * Jmin(0.0, num(element(C7_73112, o_73127)))))); }); add(t172738, Value((0.05 * (1.0 - num(g_73129))))); }); add(t172739, Value((0.1 * num(f3_73130)))); })}; call(G.clamp4_264, undefined, t172733, uint32_t(1)); }));
return undefined;
}
// h 76171
Value w12069(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_74376 = c.fn->held_()[0]; const Value i_74373 = c.fn->held_()[1];  Value n3_74382 = c[0]; 
return ({ const Value t175897[] = {S44_74376, add(Value(1310.0), n3_74382), i_74373}; call(G.hash_268, undefined, t175897, uint32_t(3)); });
}
// yAt 76669
Value f12110(Value h4_74611, Value K2_74578, Value G23_74589, Value z_74587) { 
return ({ const Value t176739 = K2_74578; ({ const Value t176740[] = {add(G23_74589, h4_74611), z_74587}; invoke(t176739, NM(593), SITE(111774), t176740, uint32_t(2)); }); });
}
// rainAt 76881
Value w12128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74708 = c[0]; Value t_74709 = c[1]; 
Value W9_74710 = get(self, NM(997), SITE(111911)); double n3_74711 = Jround((num(X_74708) / 400.0)); Value m3_74712 = ({ const Value t176909 = self; Value t176908 = get(t176909, NM(57), SITE(111912)); if (!truthy(t176908)) { t176908 = construct(global(NM(679), SITE(111914)), nullptr, uint32_t(0)); set(t176909, NM(57), t176908, SITE(111913)); } t176908; }); Value v_74713 = ({ const Value t176910 = m3_74712; ({ const Value t176911[] = {Value(n3_74711)}; invoke(t176910, NM(75), SITE(111915), t176911, uint32_t(1)); }); });
if (truthy(({ const Value t176913 = v_74713; !truthy(t176913) ? t176913 : Value((({ Value t176912 = get(self, NM(502), SITE(111916)); (num(t176912) - num(element(v_74713, 2.0))); }) < 3.0)); }))) {
return v_74713;
}
Value o_74714 = ({ const Value t176914 = get(self, NM(4), SITE(111917)); ({ const Value t176915[] = {Value((n3_74711 * 400.0)), t_74709}; invoke(t176914, NM(81), SITE(111918), t176915, uint32_t(2)); }); });
if (less(get(m3_74712, NM(111), SITE(111919)), Value(160.0), 1)) {
(void)({ const Value t176916 = m3_74712; invoke(t176916, NM(530), SITE(111920), nullptr, uint32_t(0)); });
}
Value r4_74715 = listed({(((({ Value t176917 = get(o_74714, NM(757), SITE(111923)); !equal(t176917, ({ 0.0; undefined; })); }) && equal(get(W9_74710, NM(219), SITE(111924)), TX(3548))) && less(get(W9_74710, NM(125), SITE(111925)), Value(1.0), 3)) ? get(o_74714, NM(757), SITE(111921)) : get(o_74714, NM(489), SITE(111922))), get(o_74714, NM(533), SITE(111926)), get(self, NM(502), SITE(111927))});
(void)({ const Value t176918 = m3_74712; ({ const Value t176919[] = {Value(n3_74711), r4_74715}; invoke(t176918, NM(76), SITE(111928), t176919, uint32_t(2)); }); });
return r4_74715;
}
// creeper 77992
Value w12222(const Call& c) { (void)c;     Value p_75707 = c[0]; 
for (Walk t178620(listed({Value(0.1), Value(0.5), Value(0.92)})); t178620.next();) { Value a2_75708 = t178620.now();
(void)({ const Value t178621 = p_75707; ({ const Value t178622[] = {a2_75708, Value(0.028), Value(0.028), TX(652)}; invoke(t178621, NM(171), SITE(113335), t178622, uint32_t(4)); }); });
}
(void)({ const Value t178623 = p_75707; ({ const Value t178624[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(12093), Value(1.0), Value(0.015)}; invoke(t178623, NM(61), SITE(113336), t178624, uint32_t(7)); }); });
(void)({ const Value t178625 = p_75707; ({ const Value t178626[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4429), Value(1.0), Value(0.02)}; invoke(t178625, NM(61), SITE(113337), t178626, uint32_t(7)); }); });
return undefined;
}
// hump 78723
Value w12304(const Call& c) { (void)c;     Value p_75952 = c[0]; Value G23_75953 = c[1]; Value t179422 = c[2]; if (t179422.undef()) t179422 = Value(0.0); Value pitch_75954 = t179422; Value t179423 = c[3]; if (t179423.undef()) t179423 = Value(0.0); Value j_75955 = t179423; Value t179424 = c[4]; if (t179424.undef()) t179424 = Value(object()); Value o_75956 = t179424; 
if (truthy(get(o_75956, NM(294), SITE(113759)))) {
return undefined;
}
const Value t179425 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_75957 = element(t179425, 0.0); Value hy2_75958 = element(t179425, 1.0); double a2_75959 = (((num(({ const Value t179426 = get(o_75956, NM(164), SITE(113760)); truthy(t179426) ? t179426 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t179427 = p_75952; ({ const Value t179428[] = {Value(0.0), get(G23_75953, NM(61), SITE(113761)), Value(function(w12307, "", 1, {G23_75953, p_75952, hx7_75957, hy2_75958, Value(a2_75959)}, 2)), pitch_75954}; invoke(t179427, NM(664), SITE(113762), t179428, uint32_t(4)); }); });
return undefined;
}
// dustOf 79543
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value w_76201 = c[0]; 
Value d_76202 = ({ const Value t179847 = G.all_2537; ({ const Value t179848[] = {w_76201}; invoke(t179847, NM(75), SITE(113960), t179848, uint32_t(1)); }); });
if (!truthy(d_76202)) {
(void)({ const Value t179849 = G.all_2537; ({ const Value t179850[] = {w_76201, (d_76202 = construct(G.Dust_2544, nullptr, uint32_t(0)))}; invoke(t179849, NM(76), SITE(113961), t179850, uint32_t(2)); }); });
}
return d_76202;
}
// put7 79610
Value w12385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76229 = c.fn->held_()[0]; const Value dir_76235 = c.fn->held_()[1]; const Value rnd5_76238 = c.fn->held_()[2]; const Value ds_76232 = c.fn->held_()[3]; const Value col_76234 = c.fn->held_()[4];  Value o_76246 = c[0]; 
if (({ Value t179927 = lengthOf(get(self, NM(117), SITE(113996)), SITE(113997)); less(t179927, Value((G.MOST8_2539 + 190.0)), 0); })) {
(void)({ const Value t179928 = get(self, NM(117), SITE(113998)); ({ const Value t179929[] = {({ Obj* t179930 = object(10); t179930->put(NM(477), Value((num(X_76229) - ((num(dir_76235) * num(call(rnd5_76238, undefined, nullptr, uint32_t(0)))) * num(ds_76232))))); t179930->put(NM(140), Value((0.06 + (0.1 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0))))))); t179930->put(NM(174), Value(0.0)); t179930->put(NM(203), Value(false)); t179930->put(NM(83), TX(2766)); t179930->put(NM(178), col_76234); t179930->put(NM(127), call(rnd5_76238, undefined, nullptr, uint32_t(0))); t179930->put(NM(126), Value(Jmod(({ const Value t179931 = self; const double t179933 = num(get(t179931, NM(126), SITE(113999))); const double t179934 = (t179933 + 1.0); set(t179931, NM(126), Value(t179934), SITE(114000)); t179933; }), 3.0))); t179930->put(NM(103), Value(1.0)); copyInto(t179930, o_76246); Value{t179930}; })}; invoke(t179928, NM(2), SITE(114001), t179929, uint32_t(1)); }); });
}
return undefined;
}
// put7 79630
Value w12388(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76250 = c.fn->held_()[0]; const Value dir_76256 = c.fn->held_()[1]; const Value rnd5_76259 = c.fn->held_()[2]; const Value ds_76253 = c.fn->held_()[3]; const Value col_76255 = c.fn->held_()[4];  Value o_76267 = c[0]; 
if (({ Value t179970 = lengthOf(get(self, NM(117), SITE(114007)), SITE(114008)); less(t179970, Value(G.MOST8_2539), 0); })) {
(void)({ const Value t179971 = get(self, NM(117), SITE(114009)); ({ const Value t179972[] = {({ Obj* t179973 = object(10); t179973->put(NM(477), Value((num(X_76250) - ((num(dir_76256) * num(call(rnd5_76259, undefined, nullptr, uint32_t(0)))) * num(ds_76253))))); t179973->put(NM(140), Value((0.05 + (0.08 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))))); t179973->put(NM(174), Value(0.0)); t179973->put(NM(203), Value(false)); t179973->put(NM(83), TX(2766)); t179973->put(NM(178), col_76255); t179973->put(NM(127), call(rnd5_76259, undefined, nullptr, uint32_t(0))); t179973->put(NM(126), Value(Jmod(({ const Value t179974 = self; const double t179976 = num(get(t179974, NM(126), SITE(114010))); const double t179977 = (t179976 + 1.0); set(t179974, NM(126), Value(t179977), SITE(114011)); t179976; }), 3.0))); t179973->put(NM(103), Value(1.0)); copyInto(t179973, o_76267); Value{t179973}; })}; invoke(t179971, NM(2), SITE(114012), t179972, uint32_t(1)); }); });
}
return undefined;
}
// front7 81556
double f12483(double q2_76834, Value free4_76828) { 
return ((q2_76834 > 0.0) ? ((q2_76834 * q2_76834) / (q2_76834 + (2.5 * num(free4_76828)))) : 0.0);
}
// function 81983
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77164 = c[0]; 
return ({ const Value t181732[] = {add(s2_77164, Value(20.0))}; call(G.firBig_2656, undefined, t181732, uint32_t(1)); });
}
// palm2 87052
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77271 = c[0]; Value a2_77272 = c[1]; Value b_77273 = c[2]; Value h4_77274 = c[3]; Value t181996 = c[4]; if (t181996.undef()) t181996 = Value(0.0); Value n3_77275 = t181996; 
double lean6_77276 = ((num(({ const Value t181997[] = {n3_77275, Value(71.0)}; call(G.hash_268, undefined, t181997, uint32_t(2)); })) - 0.5) * 0.5); Value X_77277 = add(a2_77272, Value(lean6_77276)); Value Y_77278 = add(b_77273, h4_77274); bool near14_77279 = less(get(P15_77271, NM(302), SITE(115355)), Value(3.0), 1); Value bark2_77280 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t181998 = P15_77271; ({ const Value t181999[] = {listed({listed({Value((num(a2_77272) - 0.27)), b_77273}), listed({Value((num(add(a2_77272, Value((lean6_77276 * 0.5)))) - 0.19)), add(b_77273, Value((num(h4_77274) * 0.5)))}), listed({Value((num(X_77277) - 0.17)), Y_77278}), listed({add(X_77277, Value(0.17)), Y_77278}), listed({add(add(a2_77272, Value((lean6_77276 * 0.5))), Value(0.19)), add(b_77273, Value((num(h4_77274) * 0.5)))}), listed({add(a2_77272, Value(0.27)), b_77273})}), bark2_77280, Value(near14_77279)}; invoke(t181998, NM(562), SITE(115356), t181999, uint32_t(3)); }); });
if (less(get(P15_77271, NM(302), SITE(115357)), Value(9.0), 1)) {
(void)({ const Value t182000 = P15_77271; ({ const Value t182001[] = {({ const Value t182002 = global(NM(122), SITE(115358)); ({ const Value t182003[] = {made(SHAPE(6), {Value(double(i32((num(h4_77274) * 2.2)) | i32(0.0)))}), Value(function(w12557, "", 2, {h4_77274, a2_77272, Value(lean6_77276), b_77273}, 2))}; invoke(t182002, NM(123), SITE(115359), t182003, uint32_t(2)); }); }), ({ const Value t182004 = get(P15_77271, NM(1199), SITE(115360)); ({ const Value t182005[] = {G.BLACK3_1158, Value(0.28)}; invoke(t182004, NM(555), SITE(115361), t182005, uint32_t(2)); }); }), Value(0.8)}; invoke(t182000, NM(210), SITE(115362), t182001, uint32_t(3)); }); });
}

{ double e_77298 = 0.0;
for (; (e_77298 < 8.0); (e_77298 = (e_77298 + 1.0))) {
(void)({ double t182010 = ((-0.2) + ((1.4 * ({ double t182008 = e_77298; (t182008 + (0.5 * num(({ const Value t182007[] = {n3_77275, Value(e_77298), Value(3.0)}; call(G.hash_268, undefined, t182007, uint32_t(3)); })))); })) / 7.5)); double t182011 = (1.7 + (0.35 * num(({ const Value t182009[] = {n3_77275, Value(e_77298)}; call(G.hash_268, undefined, t182009, uint32_t(2)); })))); f12558(t182010, t182011, listed({Value(58.0), Value(84.0), Value(50.0)}), X_77277, Y_77278, P15_77271); });
} }
(void)({ const Value t182012 = P15_77271; ({ const Value t182013[] = {listed({listed({Value((num(X_77277) - 0.18)), Value((num(Y_77278) - 1.05))}), listed({Value((num(X_77277) - 0.42)), Value((num(Y_77278) - 0.3))}), listed({Value((num(X_77277) - 0.3)), add(Y_77278, Value(0.12))}), listed({add(X_77277, Value(0.3)), add(Y_77278, Value(0.12))}), listed({add(X_77277, Value(0.42)), Value((num(Y_77278) - 0.3))}), listed({add(X_77277, Value(0.18)), Value((num(Y_77278) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near14_77279)}; invoke(t182012, NM(562), SITE(115363), t182013, uint32_t(3)); }); });
{ double e_77299 = 0.0;
for (; (e_77299 < 9.0); (e_77299 = (e_77299 + 1.0))) {
(void)({ double t182018 = ((-0.12) + ((1.24 * ({ double t182016 = e_77299; (t182016 + (0.5 * num(({ const Value t182015[] = {n3_77275, Value(e_77299), Value(4.0)}; call(G.hash_268, undefined, t182015, uint32_t(3)); })))); })) / 8.5)); double t182019 = (1.9 + (0.4 * num(({ const Value t182017[] = {n3_77275, Value(e_77299), Value(1.0)}; call(G.hash_268, undefined, t182017, uint32_t(3)); })))); f12558(t182018, t182019, listed({Value(78.0), Value(108.0), Value(62.0)}), X_77277, Y_77278, P15_77271); });
} }
return undefined;
}
// function 87789
Value w12610(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77751 = c.fn->held_()[0]; const Value K2_77750 = c.fn->held_()[1];  Value q2_77760 = c[0]; 
return Value(Jmax(4.0, ({ Value t183408 = element(q2_77760, 1.0); (num(t183408) - ({ double t183407 = ({ double t183406 = (14.0 + (56.0 * num(({ const Value t183405[] = {get(i_77751, NM(492), SITE(116195)), Value(Jround(num(element(q2_77760, 0.0)))), Value(9.0)}; call(G.hash_268, undefined, t183405, uint32_t(3)); })))); (t183406 * num(get(K2_77750, NM(613), SITE(116196)))); }); (t183407 * ((std::fabs(num(element(q2_77760, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// ropeOf 87905
Value w12634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77855 = c[0]; Value i_77856 = c[1]; 
double dir_77857 = (truthy(double(i32(num(get(i_77856, NM(492), SITE(116312)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_77858 = Value(function(w12635, "X", 1, {i_77856, Value(dir_77857)}, 2)); Value l_77859 = ({ Arr* t183559 = array(3); t183559->push(listed({Value(4.0), add(({ const Value t183560 = get(K2_77855, NM(500), SITE(116313)); ({ const Value t183561[] = {f12635(Value(4.0), i_77856, dir_77857)}; invoke(t183560, NM(42), SITE(116314), t183561, uint32_t(1)); }); }), Value(15.5))})); spread(t183559, ({ const Value t183562 = G.TOWERS_2739; ({ const Value t183563[] = {Value(function(w12636, "", 1, {K2_77855, X_77858, i_77856, Value(dir_77857)}, 2))}; invoke(t183562, NM(16), SITE(116315), t183563, uint32_t(1)); }); })); t183559->push(listed({Value(940.0), add(({ const Value t183564 = get(K2_77855, NM(104), SITE(116316)); ({ const Value t183565[] = {f12635(Value(940.0), i_77856, dir_77857), Value(940.0)}; invoke(t183564, NM(81), SITE(116317), t183565, uint32_t(2)); }); }), Value(9.0))})); Value{t183559}; });
return made(SHAPE(1894), {X_77858, Value(dir_77857), l_77859, Value(function(w12637, "y", 1, {l_77859}, 0))});
}
// species 88687
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value r4_78305 = c[0]; Value d_78306 = c[1]; Value H7_78307 = c[2]; 
return (less(r4_78305, Value(0.5), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_78305, Value(0.74), 0) ? (less(H7_78307, add(get(G.LEVEL4_2758, NM(1635), SITE(116945)), Value(110.0)), 1) ? listed({TX(537), Value(12.0), Value(22.0)}) : listed({TX(12453), Value(11.0), Value(19.0)})) : (less(r4_78305, Value(0.84), 0) ? (less(H7_78307, add(get(G.LEVEL4_2758, NM(1635), SITE(116946)), Value(110.0)), 1) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(538), Value(10.0), Value(16.0)})) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// function 90557
Value w12901(const Call& c) { (void)c;   const Value r4_78998 = c.fn->held_()[0];  Value q2_79010 = c[0]; Value e_79011 = c[1]; 
return Value(less(({ const Value t186014[] = {add(Value(30.0), e_79011)}; call(r4_78998, undefined, t186014, uint32_t(1)); }), Value(0.75), 0));
}
// d 91068
Value f12943(Value q2_79331, Value K2_79315, Value z_79317) { Globals& G = *now_; 
return ({ const Value t187239 = K2_79315; ({ const Value t187240[] = {({ const Value t187241 = K2_79315; ({ const Value t187242[] = {({ const Value t187243 = K2_79315; ({ const Value t187244[] = {({ const Value t187245 = K2_79315; ({ const Value t187246[] = {z_79317, ({ const Value t187247 = get(K2_79315, NM(207), SITE(118529)); ({ const Value t187248[] = {({ const Value t187249 = K2_79315; ({ const Value t187250[] = {q2_79331}; invoke(t187249, NM(1599), SITE(118530), t187250, uint32_t(1)); }); })}; invoke(t187247, NM(193), SITE(118531), t187248, uint32_t(1)); }); })}; invoke(t187245, NM(372), SITE(118532), t187246, uint32_t(2)); }); }), get(get(K2_79315, NM(207), SITE(118533)), NM(104), SITE(118534)), Value((0.3 * num(get(get(K2_79315, NM(207), SITE(118535)), NM(65), SITE(118536)))))}; invoke(t187243, NM(556), SITE(118537), t187244, uint32_t(3)); }); }), G.BLACK9_2832, Value(0.02)}; invoke(t187241, NM(556), SITE(118538), t187242, uint32_t(3)); }); })}; invoke(t187239, NM(555), SITE(118539), t187240, uint32_t(1)); }); });
}
// function 91355
Value w12987(const Call& c) { (void)c;     const Value t187914 = listOf(c[0]); Value a2_79568 = element(t187914, 0.0); Value b_79569 = element(t187914, 1.0); 
return listed({add(a2_79568, Value((num(b_79569) * 0.2))), b_79569});
}
// lightLine 92121
Value w13052(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79848 = c[0]; Value P15_79849 = c[1]; Value l_79850 = c[2]; Value q2_79851 = c[3]; Value t188410 = c[4]; if (t188410.undef()) t188410 = Value(1.6); Value w_79852 = t188410; 
if (equal(Value(kindOf(q2_79851)), TX(1960))) {
return ({ ({ const bool t188412 = less(get(get(K2_79848, NM(207), SITE(119234)), NM(65), SITE(119235)), Value(0.02), 0); t188412 ? Value(t188412) : ({ const Value t188411[] = {K2_79848, P15_79849, Value(function(w13053, "", 2, {l_79850, q2_79851, w_79852}, 2))}; call(G.alive_2620, undefined, t188411, uint32_t(3)); }); }); undefined; });
}
Value d_79853 = get(get(K2_79848, NM(207), SITE(119236)), NM(65), SITE(119237));
if (less(d_79853, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t188413 = P15_79849; ({ const Value t188414[] = {l_79850, ({ const Value t188415 = K2_79848; ({ const Value t188416[] = {q2_79851, Value((0.24 * num(d_79853)))}; invoke(t188415, NM(555), SITE(119238), t188416, uint32_t(2)); }); }), Value((num(w_79852) * 3.0))}; invoke(t188413, NM(210), SITE(119239), t188414, uint32_t(3)); }); });
(void)({ const Value t188417 = P15_79849; ({ const Value t188418[] = {l_79850, ({ const Value t188419 = K2_79848; ({ const Value t188420[] = {({ const Value t188421 = K2_79848; ({ const Value t188422[] = {q2_79851, G.WHITE3_1156, Value(0.3)}; invoke(t188421, NM(556), SITE(119240), t188422, uint32_t(3)); }); }), Value((0.92 * num(d_79853)))}; invoke(t188419, NM(555), SITE(119241), t188420, uint32_t(2)); }); }), w_79852}; invoke(t188417, NM(210), SITE(119242), t188418, uint32_t(3)); }); });
return undefined;
}
// function 93118
Value w13116(const Call& c) { (void)c;   const Value K2_80042 = c.fn->held_()[0]; const Value k_80043 = c.fn->held_()[1];  Value X_80044 = c[0]; 
return ({ const Value t188718 = get(K2_80042, NM(500), SITE(119444)); ({ const Value t188719[] = {X_80044, Value(function(w13117, "", 1, {k_80043}, 2))}; invoke(t188718, NM(267), SITE(119445), t188719, uint32_t(2)); }); });
}
// balanced 93992
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80400 = c[0]; Value i_80401 = c[1]; Value T6_80402 = c[2]; 
Value P15_80403 = ({ const Value t189482[] = {K2_80400, T6_80402, made(SHAPE(273), {Value((less(({ const Value t189483 = T6_80402; ({ const Value t189484[] = {Value(1.0)}; invoke(t189483, NM(61), SITE(119867), t189484, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t189482, uint32_t(3)); }); Value R_2_80404 = ({ const Value t189491 = ({ Value t189486; t189486 = ({ const Value t189490 = ({ Value t189489 = get(K2_80400, NM(646), SITE(119868)); element(t189489, get(({ const Value t189487 = get(K2_80400, NM(500), SITE(119869)); ({ const Value t189488[] = {get(i_80401, NM(103), SITE(119870)), Value(12.0)}; invoke(t189487, NM(81), SITE(119871), t189488, uint32_t(2)); }); }), NM(650), SITE(119872))); }); if (t189490.none()) goto L189485; get(t189490, NM(619), SITE(119873)); }); L189485: t189486; }); truthy(t189491) ? t189491 : G.RED11_2992; }); Value q0_80405 = ({ const Value t189492 = K2_80400; ({ const Value t189493[] = {R_2_80404, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t189492, NM(556), SITE(119874), t189493, uint32_t(3)); }); }); Value q1_80406 = ({ const Value t189494 = q0_80405; ({ const Value t189495[] = {Value(function(w13183, "", 1, {}, 2))}; invoke(t189494, NM(16), SITE(119875), t189495, uint32_t(1)); }); });
(void)({ const Value t189496[] = {K2_80400, P15_80403, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_80405, Value(6.0), Value(0.3)}; call(G.beds_3002, undefined, t189496, uint32_t(6)); });
(void)({ const Value t189497 = P15_80403; ({ const Value t189498[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t189497, NM(215), SITE(119876), t189498, uint32_t(2)); }); });
(void)({ const Value t189499[] = {K2_80400, P15_80403, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_80401, NM(492), SITE(119877)), q1_80406}; call(G.block3_3001, undefined, t189499, uint32_t(8)); });
{ double e_80408 = 0.0;
for (; (e_80408 < 3.0); (e_80408 = (e_80408 + 1.0))) {
(void)({ const Value t189501[] = {K2_80400, P15_80403, ({ Value t189502 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t189502, e_80408); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t189503 = get(i_80401, NM(492), SITE(119878)); add(t189503, Value(e_80408)); }), q1_80406}; call(G.block3_3001, undefined, t189501, uint32_t(8)); });
} }
(void)({ const Value t189504[] = {K2_80400, i_80401, Value((num(get(i_80401, NM(493), SITE(119879))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(299), {TX(1075), Value(1.0)})}), listed({Value(9.0), made(SHAPE(56), {TX(1413), Value((-1.0))})})})}; call(G.people3_2996, undefined, t189504, uint32_t(4)); });
return undefined;
}
// grow3 97861
Value f13555(double x_82603, double y_82604, double a2_82605, double r4_82606, double deep4_82607, Value W9_82600, Value L5_82599, Value s2_82597) { Globals& G = *now_; 
double X_82608 = (x_82603 + (std::sin(a2_82605) * r4_82606)); double Y_82609 = (y_82604 + (std::cos(a2_82605) * r4_82606));
(void)({ const Value t194918 = W9_82600; ({ const Value t194919[] = {({ const Value t194920[] = {Value(x_82603), Value(y_82604), Value(X_82608), Value(Y_82609), Value((0.012 + (0.009 * deep4_82607))), Value((0.009 + (0.007 * deep4_82607)))}; call(G.stick2_3067, undefined, t194920, uint32_t(6)); })}; invoke(t194918, NM(2), SITE(123146), t194919, uint32_t(1)); }); });
if (truthy(deep4_82607)) {
for (Walk t194921(listed({Value((-1.0)), Value(1.0)})); t194921.next();) { Value d_82610 = t194921.now();
(void)f13555(X_82608, Y_82609, ((a2_82605 * 0.8) + (num(d_82610) * (0.34 + (0.12 * num(f13554(lengthOf(W9_82600, SITE(123147)), s2_82597)))))), (r4_82606 * 0.74), (deep4_82607 - 1.0), W9_82600, L5_82599, s2_82597);
}
} else {
{ double e_82611 = 0.0;
for (; (e_82611 < 7.0); (e_82611 = (e_82611 + 1.0))) {
{
double q2_82612 = ((-1.6) + ((3.2 * e_82611) / 6.0));
(void)({ const Value t194923 = L5_82599; ({ const Value t194924[] = {listed({listed({Value((X_82608 - 0.012)), Value(Y_82609)}), listed({Value((X_82608 + (std::sin(q2_82612) * 0.1))), Value((Y_82609 + (std::cos(q2_82612) * 0.09)))}), listed({Value((X_82608 + 0.012)), Value(Y_82609)})})}; invoke(t194923, NM(2), SITE(123148), t194924, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// lala 97886
Value w13573(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194951[] = {Value(6.0), G.palm3_3079}; call(G.set6_3065, undefined, t194951, uint32_t(2)); });
}
// each 98329
Value w13641(const Call& c) { (void)c;     Value j_82879 = c[0]; 
return made(SHAPE(2038), {Value(equal(j_82879, Value(0.0)))});
}
// on14 98385
Value f13653(Value q3_82939, Value c2_82931, Value e_82933) { 
(void)({ const Value t195444 = c2_82931; invoke(t195444, NM(119), SITE(123441), nullptr, uint32_t(0)); });
(void)({ const Value t195445 = e_82933; ({ const Value t195446[] = {Value(function(w13654, "", 2, {c2_82931}, 2))}; invoke(t195445, NM(21), SITE(123442), t195446, uint32_t(1)); }); });
(void)({ const Value t195447 = c2_82931; invoke(t195447, NM(277), SITE(123443), nullptr, uint32_t(0)); });
(void)({ const Value t195448 = q3_82939; set(c2_82931, NM(27), t195448, SITE(123444)); t195448; });
(void)({ const Value t195449 = c2_82931; invoke(t195449, NM(204), SITE(123445), nullptr, uint32_t(0)); });
return undefined;
}
// brassband 98587
Value w13683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83089 = c[0]; Value q2_83090 = c[1]; Value T6_83091 = c[2]; 
{ double j_83094 = 0.0;
for (; (j_83094 < 5.0); (j_83094 = (j_83094 + 1.0))) {
(void)({ const Value t195964 = K2_83089; ({ const Value t195965[] = {({ Value t195966 = get(q2_83090, NM(103), SITE(123751)); add(t195966, Value((j_83094 * 1.3))); }), get(q2_83090, NM(493), SITE(123752)), ({ Obj* t195967 = object(8); copyInto(t195967, ({ const Value t195968 = K2_83089; ({ const Value t195969[] = {({ Value t195970 = get(q2_83090, NM(495), SITE(123753)); add(t195970, Value(j_83094)); })}; invoke(t195968, NM(631), SITE(123754), t195969, uint32_t(1)); }); })); t195967->put(NM(460), TX(13066)); t195967->put(NM(258), TX(12929)); t195967->put(NM(297), Value(1.0)); t195967->put(NM(469), TX(13066)); t195967->put(NM(84), TX(774)); t195967->put(NM(496), Value(({ double t195971 = (num(get(K2_83089, NM(502), SITE(123755))) * 3.0); (t195971 + j_83094); }))); t195967->put(NM(370), Value(1.0)); Value{t195967}; })}; invoke(t195964, NM(505), SITE(123756), t195965, uint32_t(3)); }); });
} }
Value P15_83092 = ({ const Value t195972[] = {K2_83089, add(get(q2_83090, NM(103), SITE(123757)), Value(6.6)), get(q2_83090, NM(493), SITE(123758)), get(T6_83091, NM(190), SITE(123759))}; call(G.spot_3103, undefined, t195972, uint32_t(4)); }); Value g_83093 = ({ const Value t195973 = K2_83089; ({ const Value t195974[] = {({ const Value t195975 = K2_83089; ({ const Value t195976[] = {({ const Value t195977 = get(K2_83089, NM(207), SITE(123760)); ({ const Value t195978[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t195977, NM(193), SITE(123761), t195978, uint32_t(1)); }); }), get(get(K2_83089, NM(207), SITE(123762)), NM(104), SITE(123763)), Value(0.1)}; invoke(t195975, NM(556), SITE(123764), t195976, uint32_t(3)); }); })}; invoke(t195973, NM(555), SITE(123765), t195974, uint32_t(1)); }); });
{ double j_83095 = 0.0;
for (; (j_83095 < 4.0); (j_83095 = (j_83095 + 1.0))) {
{
Value Q6_83096 = ({ const Value t195980[] = {K2_83089, ({ Value t195981 = get(q2_83090, NM(103), SITE(123766)); add(t195981, Value((j_83095 * 1.3))); }), get(q2_83090, NM(493), SITE(123767)), get(T6_83091, NM(190), SITE(123768))}; call(G.spot_3103, undefined, t195980, uint32_t(4)); });
(void)({ const Value t195982 = Q6_83096; ({ const Value t195983[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_83093, Value(Jmax(1.6, (0.06 * num(get(Q6_83096, NM(302), SITE(123769))))))}; invoke(t195982, NM(210), SITE(123770), t195983, uint32_t(3)); }); });
(void)({ const Value t195984 = Q6_83096; ({ const Value t195985[] = {Value(0.62), Value(1.43), Value(0.12), g_83093, Value(true)}; invoke(t195984, NM(349), SITE(123771), t195985, uint32_t(5)); }); });
}
} }
(void)({ const Value t195986 = P15_83092; ({ const Value t195987[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t195988 = T6_83091; ({ const Value t195989[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t195988, NM(204), SITE(123772), t195989, uint32_t(1)); }); }), Value(true)}; invoke(t195986, NM(349), SITE(123773), t195987, uint32_t(5)); }); });
(void)({ const Value t195990 = K2_83089; ({ const Value t195991[] = {add(get(q2_83090, NM(103), SITE(123774)), Value(6.1)), add(get(q2_83090, NM(493), SITE(123775)), Value(0.1)), ({ Obj* t195992 = object(4); copyInto(t195992, ({ const Value t195993 = K2_83089; ({ const Value t195994[] = {add(get(q2_83090, NM(495), SITE(123776)), Value(9.0))}; invoke(t195993, NM(631), SITE(123777), t195994, uint32_t(1)); }); })); t195992->put(NM(460), TX(13066)); t195992->put(NM(258), TX(12929)); t195992->put(NM(496), Value((num(get(K2_83089, NM(502), SITE(123778))) * 3.0))); Value{t195992}; })}; invoke(t195990, NM(505), SITE(123779), t195991, uint32_t(3)); }); });
return undefined;
}
// hippos 99144
Value w13751(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83453 = c[0]; Value i_83454 = c[1]; Value T6_83455 = c[2]; 
if (!truthy(({ const Value t197111[] = {K2_83453, i_83454, Value((-30.0)), Value(34.0)}; call(G.wide2_3130, undefined, t197111, uint32_t(4)); }))) {
return undefined;
}
Value y_83456 = ({ const Value t197112 = K2_83453; ({ const Value t197113[] = {Value(G.RIVER2_3138), get(i_83454, NM(493), SITE(124521))}; invoke(t197112, NM(593), SITE(124522), t197113, uint32_t(2)); }); }); Value P15_83457 = ({ const Value t197114[] = {K2_83453, get(T6_83455, NM(477), SITE(124523)), y_83456, get(T6_83455, NM(302), SITE(124524)), get(T6_83455, NM(49), SITE(124525))}; call(G.pen4_2837, undefined, t197114, uint32_t(5)); }); Value skin4_83458 = ({ const Value t197115 = T6_83455; ({ const Value t197116[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t197115, NM(559), SITE(124526), t197116, uint32_t(1)); }); }); Value rose_83459 = ({ const Value t197117 = T6_83455; ({ const Value t197118[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t197117, NM(559), SITE(124527), t197118, uint32_t(1)); }); });
{ double j_83460 = 0.0;
for (; (j_83460 < 8.0); (j_83460 = (j_83460 + 1.0))) {
{
double x_83461 = ({ double t197122 = ((-20.0) + (j_83460 * 5.2)); (t197122 + (2.0 * num(({ const Value t197120 = T6_83455; ({ const Value t197121[] = {Value((10.0 + j_83460))}; invoke(t197120, NM(61), SITE(124528), t197121, uint32_t(1)); }); })))); }); double t_83462 = ({ double t197125 = (num(get(K2_83453, NM(502), SITE(124529))) * 0.11); (t197125 + (num(({ const Value t197123 = T6_83455; ({ const Value t197124[] = {Value((20.0 + j_83460))}; invoke(t197123, NM(61), SITE(124530), t197124, uint32_t(1)); }); })) * 9.0)); }); bool dive_83463 = (std::sin(t_83462) > 0.86); double d_83464 = (less(({ const Value t197126 = T6_83455; ({ const Value t197127[] = {Value((30.0 + j_83460))}; invoke(t197126, NM(61), SITE(124531), t197127, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_83465 = (std::sin(((t_83462 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t197128[] = {K2_83453, ({ const Value t197129 = P15_83457; ({ const Value t197130[] = {Value(x_83461)}; invoke(t197129, NM(477), SITE(124532), t197130, uint32_t(1)); }); }), add(y_83456, Value(1.0)), Value((1.8 * num(get(T6_83455, NM(302), SITE(124533))))), Value(2.0)}; call(G.ripple_3136, undefined, t197128, uint32_t(5)); });
if (dive_83463) {
continue;
}
(void)({ const Value t197131 = P15_83457; ({ const Value t197132[] = {listed({listed({Value((x_83461 - (1.5 * d_83464))), Value(0.0)}), listed({Value((x_83461 - (1.2 * d_83464))), Value(0.45)}), listed({Value((x_83461 - (0.3 * d_83464))), Value(0.55)}), listed({Value((x_83461 + (0.4 * d_83464))), Value(0.34)}), listed({Value((x_83461 + (0.6 * d_83464))), Value(0.0)})}), skin4_83458}; invoke(t197131, NM(562), SITE(124534), t197132, uint32_t(2)); }); });
if (yawn_83465) {
{
(void)({ const Value t197133 = P15_83457; ({ const Value t197134[] = {listed({listed({Value((x_83461 + (0.5 * d_83464))), Value(0.1)}), listed({Value((x_83461 + (0.6 * d_83464))), Value(0.7)}), listed({Value((x_83461 + (1.4 * d_83464))), Value(1.5)}), listed({Value((x_83461 + (1.65 * d_83464))), Value(1.3)}), listed({Value((x_83461 + (1.1 * d_83464))), Value(0.5)}), listed({Value((x_83461 + (1.7 * d_83464))), Value(0.3)}), listed({Value((x_83461 + (1.6 * d_83464))), Value(0.0)})}), skin4_83458}; invoke(t197133, NM(562), SITE(124535), t197134, uint32_t(2)); }); });
(void)({ const Value t197135 = P15_83457; ({ const Value t197136[] = {listed({listed({Value((x_83461 + (0.8 * d_83464))), Value(0.45)}), listed({Value((x_83461 + (1.35 * d_83464))), Value(1.2)}), listed({Value((x_83461 + (1.1 * d_83464))), Value(0.5)}), listed({Value((x_83461 + (1.5 * d_83464))), Value(0.3)})}), rose_83459, Value(false)}; invoke(t197135, NM(562), SITE(124536), t197136, uint32_t(3)); }); });
}
} else {
(void)({ const Value t197137 = P15_83457; ({ const Value t197138[] = {listed({listed({Value((x_83461 + (0.5 * d_83464))), Value(0.0)}), listed({Value((x_83461 + (0.55 * d_83464))), Value(0.5)}), listed({Value((x_83461 + (0.7 * d_83464))), Value(0.62)}), listed({Value((x_83461 + (1.0 * d_83464))), Value(0.52)}), listed({Value((x_83461 + (1.6 * d_83464))), Value(0.42)}), listed({Value((x_83461 + (1.75 * d_83464))), Value(0.2)}), listed({Value((x_83461 + (1.7 * d_83464))), Value(0.0)})}), skin4_83458}; invoke(t197137, NM(562), SITE(124537), t197138, uint32_t(2)); }); });
}
(void)({ const Value t197139 = P15_83457; ({ const Value t197140[] = {Value((x_83461 + (0.62 * d_83464))), Value(0.64), Value(0.09), skin4_83458, Value(true)}; invoke(t197139, NM(349), SITE(124538), t197140, uint32_t(5)); }); });
if ((std::sin((t_83462 * 2.3)) > 0.9)) {
{
(void)({ Value t197144 = get(K2_83453, NM(186), SITE(124540)); ({ const Value t197143 = ({ const Value t197141 = K2_83453; ({ const Value t197142[] = {G.WHITE12_3097, Value(0.5)}; invoke(t197141, NM(555), SITE(124539), t197142, uint32_t(2)); }); }); set(t197144, NM(27), t197143, SITE(124541)); t197143; }); });
{ double e_83466 = 0.0;
for (; (e_83466 < 5.0); (e_83466 = (e_83466 + 1.0))) {
{
(void)({ const Value t197146 = get(K2_83453, NM(186), SITE(124542)); invoke(t197146, NM(119), SITE(124543), nullptr, uint32_t(0)); });
(void)({ const Value t197147 = get(K2_83453, NM(186), SITE(124544)); ({ const Value t197148[] = {({ const Value t197149 = P15_83457; ({ const Value t197150[] = {Value((x_83461 + ((1.7 + ({ double t197152 = (0.2 * e_83466); (t197152 * num(({ const Value t197151[] = {Value(j_83460), Value(e_83466)}; call(G.hash_268, undefined, t197151, uint32_t(2)); }))); })) * d_83464)))}; invoke(t197149, NM(477), SITE(124545), t197150, uint32_t(1)); }); }), ({ const Value t197153 = P15_83457; ({ const Value t197154[] = {Value((0.5 + (0.3 * e_83466)))}; invoke(t197153, NM(560), SITE(124546), t197154, uint32_t(1)); }); }), Value((0.16 * num(get(T6_83455, NM(302), SITE(124547))))), Value(0.0), Value(G.TAU39_3096)}; invoke(t197147, NM(275), SITE(124548), t197148, uint32_t(5)); }); });
(void)({ const Value t197155 = get(K2_83453, NM(186), SITE(124549)); invoke(t197155, NM(204), SITE(124550), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t197156 = K2_83453; ({ const Value t197157[] = {TX(13031), Value((num(get(i_83454, NM(103), SITE(124551))) - 14.6)), get(i_83454, NM(493), SITE(124552)), made(SHAPE(1125), {Value(1.0), Value((num(y_83456) - (0.5 * num(get(T6_83455, NM(302), SITE(124553))))))})}; invoke(t197156, NM(1156), SITE(124554), t197157, uint32_t(4)); }); });
return undefined;
}
// function 99479
Value w13779(const Call& c) { (void)c;   const Value K2_83655 = c.fn->held_()[0]; const Value i_83656 = c.fn->held_()[1];   
(void)({ const Value t197806 = K2_83655; ({ const Value t197807[] = {TX(13041), add(get(i_83656, NM(103), SITE(125019)), Value(4.0)), Value((num(get(i_83656, NM(493), SITE(125020))) - 2.0)), made(SHAPE(2037), {Value((-1.0)), get(K2_83655, NM(502), SITE(125021))})}; invoke(t197806, NM(1156), SITE(125022), t197807, uint32_t(4)); }); });
return undefined;
}
// roof 99984
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83767 = c[0]; Value i_83768 = c[1]; Value B14_83769 = c[2]; Value T6_83770 = c[3]; Value box11_83771 = c[4]; 
Value k_83772 = ({ const Value t198154[] = {i_83768}; call(G.look2_3142, undefined, t198154, uint32_t(1)); });
if (equal(k_83772, TX(558))) {
{
(void)({ const Value t198155 = G.SIDE3_1324; ({ const Value t198156[] = {K2_83767, i_83768, B14_83769, T6_83770, box11_83771}; invoke(t198155, NM(2438), SITE(125236), t198156, uint32_t(5)); }); });
return undefined;
}
}
Value P15_83773 = ({ const Value t198157[] = {K2_83767, ({ const Value t198158 = B14_83769; ({ const Value t198159[] = {Value(0.0)}; invoke(t198158, NM(477), SITE(125237), t198159, uint32_t(1)); }); }), ({ const Value t198160 = B14_83769; ({ const Value t198161[] = {Value(0.0)}; invoke(t198160, NM(560), SITE(125238), t198161, uint32_t(1)); }); }), get(B14_83769, NM(302), SITE(125239)), get(T6_83770, NM(190), SITE(125240))}; call(G.pen4_2837, undefined, t198157, uint32_t(5)); }); Value F6_83774 = ({ const Value t198162[] = {Value(22.0)}; call(box11_83771, undefined, t198162, uint32_t(1)); }); double y_83775 = 4.5; const Value t198163 = K2_83767; needObject(t198163); Value c2_83777 = get(t198163, NM(186), SITE(125241)); Value L5_83778 = get(t198163, NM(207), SITE(125242));
if (equal(k_83772, TX(1102))) {
{
Value wood5_83785 = f13799(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83767, T6_83770);
(void)f13801(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_83777, B14_83769, y_83775, F6_83774, K2_83767, T6_83770, L5_83778);
for (Walk t198164(listed({Value((-11.5)), Value(11.5)})); t198164.next();) { Value a2_83787 = t198164.now();
(void)({ const Value t198165 = P15_83773; ({ const Value t198166[] = {Value((num(a2_83787) - 0.2)), Value(0.0), Value(0.4), Value(y_83775), wood5_83785}; invoke(t198165, NM(476), SITE(125243), t198166, uint32_t(5)); }); });
}
Value l_83786 = listed({listed({Value((-13.6)), Value((y_83775 - 0.35))}), listed({Value((-8.6)), Value((y_83775 + 2.6))}), listed({Value(0.0), Value((y_83775 + 3.5))}), listed({Value(8.6), Value((y_83775 + 2.6))}), listed({Value(13.6), Value((y_83775 - 0.35))})});
{ double e_83788 = 0.0;
for (; (e_83788 <= 26.0); (e_83788 = (e_83788 + 1.0))) {
(void)({ const Value t198168 = l_83786; ({ const Value t198169[] = {listed({Value((13.2 - (e_83788 * 1.02))), Value(((y_83775 - 0.1) - (truthy(double(i32(e_83788) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t198168, NM(2), SITE(125244), t198169, uint32_t(1)); }); });
} }
(void)({ const Value t198170 = P15_83773; ({ const Value t198171[] = {l_83786, f13799(listed({Value(176.0), Value(146.0), Value(96.0)}), K2_83767, T6_83770)}; invoke(t198170, NM(562), SITE(125245), t198171, uint32_t(2)); }); });
(void)({ const Value t198172 = P15_83773; ({ const Value t198173[] = {({ const Value t198174 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t198175[] = {Value(function(w13802, "", 1, {Value(y_83775)}, 2))}; invoke(t198174, NM(16), SITE(125246), t198175, uint32_t(1)); }); }), ({ const Value t198176 = K2_83767; ({ const Value t198177[] = {G.BLACK10_3099, Value(0.15)}; invoke(t198176, NM(555), SITE(125247), t198177, uint32_t(2)); }); }), Value(0.8)}; invoke(t198172, NM(210), SITE(125248), t198173, uint32_t(3)); }); });
(void)({ const Value t198178 = P15_83773; ({ const Value t198179[] = {listed({listed({Value((-3.0)), Value((y_83775 + 3.1))}), listed({Value((-2.6)), Value((y_83775 + 3.7))}), listed({Value(2.6), Value((y_83775 + 3.7))}), listed({Value(3.0), Value((y_83775 + 3.1))})}), f13799(listed({Value(134.0), Value(104.0), Value(70.0)}), K2_83767, T6_83770)}; invoke(t198178, NM(562), SITE(125249), t198179, uint32_t(2)); }); });
}
} else {
if (equal(k_83772, TX(179))) {
{
(void)f13801(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_83777, B14_83769, y_83775, F6_83774, K2_83767, T6_83770, L5_83778);
for (Walk t198180(listed({Value((-11.5)), Value(11.5)})); t198180.next();) { Value a2_83791 = t198180.now();
(void)({ const Value t198181 = P15_83773; ({ const Value t198182[] = {Value((num(a2_83791) - 0.16)), Value(0.0), Value(0.32), Value(y_83775), f13799(listed({Value(214.0), Value(206.0), Value(186.0)}), K2_83767, T6_83770)}; invoke(t198181, NM(476), SITE(125250), t198182, uint32_t(5)); }); });
}
(void)({ const Value t198183 = P15_83773; ({ const Value t198184[] = {listed({listed({Value((-13.4)), Value((y_83775 - 0.1))}), listed({Value((-12.2)), Value((y_83775 + 1.5))}), listed({Value(12.2), Value((y_83775 + 1.5))}), listed({Value(13.4), Value((y_83775 - 0.1))})}), f13799(listed({Value(150.0), Value(82.0), Value(62.0)}), K2_83767, T6_83770)}; invoke(t198183, NM(562), SITE(125251), t198184, uint32_t(2)); }); });
Value l_83790 = Value(array());
{ double a2_83792 = (-12.6);
for (; (a2_83792 < 12.8); (void)(a2_83792 = (a2_83792 + 0.9))) {
(void)({ const Value t198186 = l_83790; ({ const Value t198187[] = {listed({listed({Value((a2_83792 * 1.03)), Value(y_83775)}), listed({Value((a2_83792 * 0.95)), Value((y_83775 + 1.45))})})}; invoke(t198186, NM(2), SITE(125252), t198187, uint32_t(1)); }); });
} }
(void)({ const Value t198188 = P15_83773; ({ const Value t198189[] = {l_83790, ({ const Value t198190 = K2_83767; ({ const Value t198191[] = {G.BLACK10_3099, Value(0.16)}; invoke(t198190, NM(555), SITE(125253), t198191, uint32_t(2)); }); }), Value(0.7)}; invoke(t198188, NM(210), SITE(125254), t198189, uint32_t(3)); }); });
}
} else {
{
Value w_83793 = f13799(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83767, T6_83770); const Value t198193 = listOf(({ const Value t198192[] = {get(K2_83767, NM(500), SITE(125255)), get(i_83768, NM(103), SITE(125256))}; call(G.bandsOf_1310, undefined, t198192, uint32_t(2)); })); Value c0_83794 = element(t198193, 0.0); Value c1_83795 = element(t198193, 1.0);
for (Walk t198194(listed({Value((-11.5)), Value(11.5)})); t198194.next();) { Value a2_83798 = t198194.now();
{
(void)({ const Value t198195 = P15_83773; ({ const Value t198196[] = {Value((num(a2_83798) - 0.3)), Value(0.0), Value(0.6), Value(y_83775), w_83793}; invoke(t198195, NM(476), SITE(125257), t198196, uint32_t(5)); }); });
(void)({ const Value t198197 = P15_83773; ({ const Value t198198[] = {Value((num(a2_83798) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f13799(c0_83794, K2_83767, T6_83770), Value(false)}; invoke(t198197, NM(476), SITE(125258), t198198, uint32_t(6)); }); });
}
}
(void)f13801(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_83777, B14_83769, y_83775, F6_83774, K2_83767, T6_83770, L5_83778);
(void)({ const Value t198199 = P15_83773; ({ const Value t198200[] = {Value((-13.5)), Value((y_83775 - 0.1)), Value(27.0), Value(1.35), w_83793}; invoke(t198199, NM(476), SITE(125259), t198200, uint32_t(5)); }); });
(void)({ const Value t198201 = P15_83773; ({ const Value t198202[] = {Value((-13.5)), Value((y_83775 - 0.1)), Value(27.0), Value(0.26), f13799(c0_83794, K2_83767, T6_83770), Value(false)}; invoke(t198201, NM(476), SITE(125260), t198202, uint32_t(6)); }); });
(void)({ const Value t198203 = P15_83773; ({ const Value t198204[] = {Value((-13.5)), Value((y_83775 + 1.07)), Value(27.0), Value(0.18), f13799(c1_83795, K2_83767, T6_83770), Value(false)}; invoke(t198203, NM(476), SITE(125261), t198204, uint32_t(6)); }); });
Value fuel2_83796 = ({ const Value t198206 = ({ const Value t198205[] = {get(K2_83767, NM(500), SITE(125262)), get(i_83768, NM(103), SITE(125263)), TX(54)}; call(G.wordAt_998, undefined, t198205, uint32_t(3)); }); truthy(t198206) ? t198206 : TX(13107); }); double wd_83797 = Jmax(5.0, ((num(({ const Value t198207[] = {fuel2_83796}; call(G.wideOf_1006, undefined, t198207, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_83799 = 0.0;
for (; (e_83799 < 18.0); (e_83799 = (e_83799 + 1.0))) {
{
double a2_83800 = ((-13.5) + (1.5 * e_83799));
if ((std::fabs((a2_83800 + 0.75)) > ((wd_83797 / 2.0) + 0.6))) {
(void)({ const Value t198209 = P15_83773; ({ const Value t198210[] = {listed({listed({Value(a2_83800), Value((y_83775 + 0.28))}), listed({Value((a2_83800 + 0.75)), Value((y_83775 + 0.98))}), listed({Value((a2_83800 + 1.5)), Value((y_83775 + 0.28))})}), f13799(({ Value t198211 = listed({c1_83795, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_83794}); element(t198211, Jmod(e_83799, 3.0)); }), K2_83767, T6_83770), Value(false)}; invoke(t198209, NM(562), SITE(125264), t198210, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t198212 = P15_83773; ({ const Value t198213[] = {Value(((-wd_83797) / 2.0)), Value((y_83775 + 0.28)), Value(wd_83797), Value(0.94), w_83793}; invoke(t198212, NM(476), SITE(125265), t198213, uint32_t(5)); }); });
(void)({ const Value t198214 = P15_83773; ({ const Value t198215[] = {fuel2_83796, Value(0.0), Value((y_83775 + 0.5)), ({ const Value t198216[] = {fuel2_83796, Value((wd_83797 - 0.8)), Value(0.72)}; call(G.fitOf_1007, undefined, t198216, uint32_t(3)); }), ({ const Value t198217 = K2_83767; ({ const Value t198218[] = {({ const Value t198219 = K2_83767; ({ const Value t198220[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM13_3098, Value((0.5 * num(get(L5_83778, NM(65), SITE(125266)))))}; invoke(t198219, NM(556), SITE(125267), t198220, uint32_t(3)); }); }), Value(0.96)}; invoke(t198217, NM(555), SITE(125268), t198218, uint32_t(2)); }); })}; invoke(t198214, NM(39), SITE(125269), t198215, uint32_t(5)); }); });
}
}
}
if (less(get(L5_83778, NM(65), SITE(125270)), Value(0.01), 1)) {
for (Walk t198221(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t198221.next();) { Value a2_83801 = t198221.now();
(void)({ const Value t198222[] = {K2_83767, ({ const Value t198223 = P15_83773; ({ const Value t198224[] = {a2_83801}; invoke(t198223, NM(477), SITE(125271), t198224, uint32_t(1)); }); }), ({ const Value t198225 = P15_83773; ({ const Value t198226[] = {Value((y_83775 - 0.3))}; invoke(t198225, NM(560), SITE(125272), t198226, uint32_t(1)); }); }), Value((5.0 * num(get(B14_83769, NM(302), SITE(125273))))), G.WARM13_3098, Value((0.34 * num(get(L5_83778, NM(65), SITE(125274)))))}; call(G.glow2_2838, undefined, t198222, uint32_t(6)); });
}
}
return undefined;
}
// function 100394
Value w13862(const Call& c) { (void)c;   const Value K2_83977 = c.fn->held_()[0]; const Value S44_83974 = c.fn->held_()[1];   
(void)({ const Value t198734 = K2_83977; ({ const Value t198735[] = {add(get(S44_83974, NM(477), SITE(125597)), Value(0.1)), add(get(S44_83974, NM(493), SITE(125598)), Value(0.5)), ({ Obj* t198736 = object(3); copyInto(t198736, ({ const Value t198737 = K2_83977; ({ const Value t198738[] = {Value(double(i32(num(get(S44_83974, NM(495), SITE(125599)))) & i32(1023.0)))}; invoke(t198737, NM(631), SITE(125600), t198738, uint32_t(1)); }); })); t198736->put(NM(8), Value(0.0)); t198736->put(NM(370), Value(1.0)); Value{t198736}; })}; invoke(t198734, NM(505), SITE(125601), t198735, uint32_t(3)); }); });
(void)({ const Value t198739 = K2_83977; ({ const Value t198740[] = {add(get(S44_83974, NM(477), SITE(125602)), Value(1.9)), Value((num(get(S44_83974, NM(493), SITE(125603))) - 0.6)), ({ Obj* t198741 = object(3); copyInto(t198741, ({ const Value t198742 = K2_83977; ({ const Value t198743[] = {Value(double(i32(num(add(get(S44_83974, NM(495), SITE(125604)), Value(5.0)))) & i32(1023.0)))}; invoke(t198742, NM(631), SITE(125605), t198743, uint32_t(1)); }); })); t198741->put(NM(361), TX(498)); t198741->put(NM(370), Value((-1.0))); Value{t198741}; })}; invoke(t198739, NM(505), SITE(125606), t198740, uint32_t(3)); }); });
return undefined;
}
// X 100751
Value f13908(Value a2_84128, Value x_84120, Value m3_84122, Value dir_84124) { 
return add(x_84120, Value(((num(a2_84128) * num(m3_84122)) * num(dir_84124))));
}
Value w13908(const Call& c) { (void)c; const Value x_84120 = c.fn->held_()[0]; const Value m3_84122 = c.fn->held_()[1]; const Value dir_84124 = c.fn->held_()[2]; return Value(f13908(c[0], x_84120, m3_84122, dir_84124)); }
// rise 101893
double f13999(double u_84593, double H7_84570, double side8_84580, Value i_84562) { Globals& G = *now_; 
return ({ double t200071 = (H7_84570 * Jpow(num(({ const Value t200069[] = {Value((1.0 - std::fabs(u_84593))), Value(0.0), Value((((u_84593 * side8_84580) > 0.0) ? 0.97 : 0.76))}; call(G.ease_267, undefined, t200069, uint32_t(3)); })), 1.5)); (t200071 * (1.0 + (0.1 * num(({ const Value t200070[] = {get(i_84562, NM(492), SITE(126293)), Value(3.0), Value((u_84593 * 4.0))}; call(G.noise_269, undefined, t200070, uint32_t(3)); }))))); });
}
// bay 102286
Value w14022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84852 = c[0]; Value i_84853 = c[1]; Value T6_84854 = c[2]; 
const Value t200887 = K2_84852; needObject(t200887); Value c2_84855 = get(t200887, NM(186), SITE(126830)); Value css12_84856 = get(t200887, NM(555), SITE(126831)); Value mixc18_84857 = get(t200887, NM(556), SITE(126832)); Value L5_84858 = get(t200887, NM(207), SITE(126833)); const Value t200888 = T6_84854; needObject(t200888); Value r4_84859 = get(t200888, NM(61), SITE(126834)); double m3_84860 = Jmax(num(get(T6_84854, NM(302), SITE(126835))), 0.1); double y_84861 = ({ Value t200891 = add(get(K2_84852, NM(856), SITE(126836)), Value(1.2)); Jmax(num(t200891), num(({ const Value t200889 = K2_84852; ({ const Value t200890[] = {Value(4.0), get(i_84853, NM(493), SITE(126837))}; invoke(t200889, NM(593), SITE(126838), t200890, uint32_t(2)); }); }))); }); Value P15_84862 = ({ const Value t200892[] = {K2_84852, get(T6_84854, NM(477), SITE(126839)), Value(y_84861), Value(m3_84860), get(T6_84854, NM(49), SITE(126840))}; call(G.pen5_3186, undefined, t200892, uint32_t(5)); }); Value n3_84863 = get(L5_84858, NM(65), SITE(126841)); Value body3_84864 = ({ const Value t200893[] = {({ const Value t200894[] = {({ const Value t200895[] = {({ const Value t200896 = K2_84852; ({ const Value t200897[] = {get(i_84853, NM(493), SITE(126842))}; invoke(t200896, NM(372), SITE(126843), t200897, uint32_t(1)); }); }), get(L5_84858, NM(579), SITE(126844)), Value(0.35)}; call(mixc18_84857, undefined, t200895, uint32_t(3)); }), (less(get(L5_84858, NM(576), SITE(126846)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L5_84858, NM(104), SITE(126845))), Value(0.4)}; call(mixc18_84857, undefined, t200894, uint32_t(3)); })}; call(css12_84856, undefined, t200893, uint32_t(1)); });
(void)({ const double t200898 = 0.7; set(c2_84855, NM(290), Value(t200898), SITE(126847)); t200898; });
if (less(n3_84863, Value(0.05), 1)) {
{
(void)({ const Value t200899 = c2_84855; invoke(t200899, NM(35), SITE(126848), nullptr, uint32_t(0)); });
(void)({ const Value t200900 = c2_84855; ({ const Value t200901[] = {get(T6_84854, NM(477), SITE(126849)), Value(y_84861)}; invoke(t200900, NM(187), SITE(126850), t200901, uint32_t(2)); }); });
(void)({ const Value t200902 = c2_84855; ({ const Value t200903[] = {Value(1.0), Value(0.25)}; invoke(t200902, NM(188), SITE(126851), t200903, uint32_t(2)); }); });
(void)({ const Value t200904[] = {K2_84852, Value(0.0), Value(0.0), Value((1500.0 * m3_84860)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_84863)))}; call(G.glow3_3187, undefined, t200904, uint32_t(6)); });
(void)({ const Value t200905 = c2_84855; invoke(t200905, NM(40), SITE(126852), nullptr, uint32_t(0)); });
}
}
Value win3_84865 = Value(array());
{ double j_84866 = 0.0;
for (; (j_84866 < 34.0); (j_84866 = (j_84866 + 1.0))) {
{
double a2_84867 = ({ double t200908 = ((j_84866 - 17.0) * 42.0); (t200908 + (24.0 * num(({ const Value t200907[] = {Value(1.0), Value(j_84866)}; call(r4_84859, undefined, t200907, uint32_t(2)); })))); }); double mid6_84868 = Jmax(0.0, (1.0 - (std::fabs((j_84866 - 20.0)) / 12.0))); double h4_84869 = ({ double t200911 = (14.0 + (24.0 * num(({ const Value t200909[] = {Value(2.0), Value(j_84866)}; call(r4_84859, undefined, t200909, uint32_t(2)); })))); (t200911 + ((90.0 * mid6_84868) * Jpow(num(({ const Value t200910[] = {Value(3.0), Value(j_84866)}; call(r4_84859, undefined, t200910, uint32_t(2)); })), 2.0))); }); double w_84870 = (20.0 + (22.0 * num(({ const Value t200912[] = {Value(4.0), Value(j_84866)}; call(r4_84859, undefined, t200912, uint32_t(2)); }))));
(void)({ const Value t200913 = P15_84862; ({ const Value t200914[] = {Value(a2_84867), Value((-8.0)), Value(w_84870), Value((h4_84869 + 8.0)), body3_84864, Value((m3_84860 > 0.14))}; invoke(t200913, NM(476), SITE(126853), t200914, uint32_t(6)); }); });
{ double e_84871 = 0.0;
for (; (e_84871 < 3.0); (e_84871 = (e_84871 + 1.0))) {
(void)({ const Value t200916 = win3_84865; ({ const Value t200917[] = {listed({Value((a2_84867 + (w_84870 * num(({ const Value t200918[] = {Value((20.0 + e_84871)), Value(j_84866)}; call(r4_84859, undefined, t200918, uint32_t(2)); }))))), Value((h4_84869 * num(({ const Value t200919[] = {Value((30.0 + e_84871)), Value(j_84866)}; call(r4_84859, undefined, t200919, uint32_t(2)); })))), ({ const Value t200920[] = {Value((40.0 + e_84871)), Value(j_84866)}; call(r4_84859, undefined, t200920, uint32_t(2)); })})}; invoke(t200916, NM(2), SITE(126854), t200917, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t200921 = c2_84855; invoke(t200921, NM(119), SITE(126855), nullptr, uint32_t(0)); });
(void)({ const Value t200922 = c2_84855; ({ const Value t200923[] = {({ const Value t200924 = P15_84862; ({ const Value t200925[] = {Value((-560.0))}; invoke(t200924, NM(477), SITE(126856), t200925, uint32_t(1)); }); }), ({ const Value t200926 = P15_84862; ({ const Value t200927[] = {Value(58.0)}; invoke(t200926, NM(560), SITE(126857), t200927, uint32_t(1)); }); }), Value((56.0 * m3_84860)), Value(0.0), Value(G.TAU41_3175)}; invoke(t200922, NM(275), SITE(126858), t200923, uint32_t(5)); }); });
(void)({ const Value t200931 = (less(n3_84863, Value(0.2), 1) ? ({ const Value t200928[] = {({ Value t200930 = G.NEON3_3181; element(t200930, ({ Value t200929 = G.COLS3_3182; element(t200929, Jmod(std::floor((num(get(K2_84852, NM(502), SITE(126859))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_84863)))}; call(css12_84856, undefined, t200928, uint32_t(2)); }) : get(T6_84854, NM(49), SITE(126860))); set(c2_84855, NM(289), t200931, SITE(126861)); t200931; });
(void)({ const Value t200932 = c2_84855; invoke(t200932, NM(291), SITE(126862), nullptr, uint32_t(0)); });
if (less(n3_84863, Value(0.1), 1)) {
{
for (Walk t200933(win3_84865); t200933.next();) { const Value t200934 = listOf(t200933.now()); Value a2_84872 = element(t200934, 0.0); Value b_84873 = element(t200934, 1.0); Value q2_84874 = element(t200934, 2.0);
{
(void)({ const Value t200939 = ({ const Value t200935[] = {(less(q2_84874, Value(0.16), 0) ? ({ const Value t200938 = ({ Value t200937 = G.NEON3_3181; element(t200937, ({ Value t200936 = G.COLS3_3182; element(t200936, double(i32((num(q2_84874) * 40.0)) | i32(0.0))); })); }); truthy(t200938) ? t200938 : G.WARM15_3177; }) : G.WARM15_3177), Value((0.85 * num(n3_84863)))}; call(css12_84856, undefined, t200935, uint32_t(2)); }); set(c2_84855, NM(27), t200939, SITE(126863)); t200939; });
(void)({ const Value t200940 = c2_84855; ({ const Value t200941[] = {({ const Value t200942 = P15_84862; ({ const Value t200943[] = {a2_84872}; invoke(t200942, NM(477), SITE(126864), t200943, uint32_t(1)); }); }), ({ const Value t200944 = P15_84862; ({ const Value t200945[] = {b_84873}; invoke(t200944, NM(560), SITE(126865), t200945, uint32_t(1)); }); }), Value((less(q2_84874, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t200940, NM(46), SITE(126866), t200941, uint32_t(4)); }); });
}
}
{ double j_84875 = 0.0;
for (; (j_84875 < 26.0); (j_84875 = (j_84875 + 1.0))) {
{
Value x_84876 = ({ const Value t200947 = P15_84862; ({ const Value t200948[] = {Value(({ double t200950 = ((j_84875 - 13.0) * 56.0); (t200950 + (20.0 * num(({ const Value t200949[] = {Value(50.0), Value(j_84875)}; call(r4_84859, undefined, t200949, uint32_t(2)); })))); }))}; invoke(t200947, NM(477), SITE(126867), t200948, uint32_t(1)); }); }); double l_84877 = (5.0 + (12.0 * num(({ const Value t200951[] = {Value(51.0), Value(j_84875)}; call(r4_84859, undefined, t200951, uint32_t(2)); }))));
(void)({ const Value t200957 = ({ const Value t200952[] = {(less(({ const Value t200956[] = {Value(52.0), Value(j_84875)}; call(r4_84859, undefined, t200956, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t200955 = G.NEON3_3181; element(t200955, ({ Value t200954 = G.COLS3_3182; element(t200954, double(i32((num(({ const Value t200953[] = {Value(53.0), Value(j_84875)}; call(r4_84859, undefined, t200953, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM15_3177), Value((0.28 * num(n3_84863)))}; call(css12_84856, undefined, t200952, uint32_t(2)); }); set(c2_84855, NM(27), t200957, SITE(126868)); t200957; });
(void)({ const Value t200958 = c2_84855; ({ const Value t200959[] = {add(x_84876, Value((std::sin(({ double t200960 = (num(get(K2_84852, NM(502), SITE(126869))) * 1.3); (t200960 + j_84875); })) * 0.6))), Value((y_84861 + 1.0)), Value(1.2), Value(l_84877)}; invoke(t200958, NM(46), SITE(126870), t200959, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// dragonfruit 102403
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84936 = c[0]; Value i_84937 = c[1]; Value T6_84938 = c[2]; 
const Value t201172 = K2_84936; needObject(t201172); Value c2_84939 = get(t201172, NM(186), SITE(127005)); Value css12_84940 = get(t201172, NM(555), SITE(127006)); Value L5_84941 = get(t201172, NM(207), SITE(127007)); Value P15_84942 = ({ const Value t201173[] = {K2_84936, get(T6_84938, NM(477), SITE(127008)), add(get(T6_84938, NM(8), SITE(127009)), Value(1.0)), get(T6_84938, NM(302), SITE(127010)), get(T6_84938, NM(49), SITE(127011))}; call(G.pen5_3186, undefined, t201173, uint32_t(5)); }); Value col_84943 = ({ const Value t201174 = T6_84938; ({ const Value t201175[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t201174, NM(559), SITE(127012), t201175, uint32_t(1)); }); });
(void)({ const double t201176 = 0.8; set(c2_84939, NM(290), Value(t201176), SITE(127013)); t201176; });
{ double j_84944 = (-9.0);
for (; (j_84944 <= 9.0); (j_84944 = (j_84944 + 1.0))) {
{
double a2_84945 = (j_84944 * 3.1);
(void)({ const Value t201178 = P15_84942; ({ const Value t201179[] = {listed({listed({listed({Value(a2_84945), Value(0.0)}), listed({Value(a2_84945), Value(1.3)})})}), ({ const Value t201180 = T6_84938; ({ const Value t201181[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t201180, NM(559), SITE(127014), t201181, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84938, NM(302), SITE(127015))))))}; invoke(t201178, NM(210), SITE(127016), t201179, uint32_t(3)); }); });
(void)({ const Value t201182 = P15_84942; ({ const Value t201183[] = {listed({listed({Value((a2_84945 - 0.2)), Value(1.5)}), listed({Value((a2_84945 - 1.2)), Value(2.0), Value((a2_84945 - 1.1)), Value(0.5)}), listed({Value((a2_84945 - 0.7)), Value(1.4), Value(a2_84945), Value(1.7)}), listed({Value((a2_84945 + 0.7)), Value(1.4), Value((a2_84945 + 1.1)), Value(0.5)}), listed({Value((a2_84945 + 1.2)), Value(2.0), Value((a2_84945 + 0.2)), Value(1.5)}), listed({Value(a2_84945), Value(1.9)})}), col_84943}; invoke(t201182, NM(747), SITE(127017), t201183, uint32_t(2)); }); });
if (less(({ const Value t201184[] = {get(i_84937, NM(492), SITE(127018)), Value((j_84944 + 20.0))}; call(G.hash_268, undefined, t201184, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t201185 = P15_84942; ({ const Value t201186[] = {Value((a2_84945 + 0.7)), Value(1.0), Value(0.15), ({ const Value t201187 = T6_84938; ({ const Value t201188[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t201187, NM(559), SITE(127019), t201188, uint32_t(1)); }); }), Value(false)}; invoke(t201185, NM(349), SITE(127020), t201186, uint32_t(5)); }); });
}
}
} }
if (less(get(L5_84941, NM(65), SITE(127021)), Value(0.01), 1)) {
{
(void)({ const Value t201189 = c2_84939; invoke(t201189, NM(35), SITE(127022), nullptr, uint32_t(0)); });
(void)({ const Value t201190 = c2_84939; ({ const Value t201191[] = {get(T6_84938, NM(477), SITE(127023)), ({ const Value t201192 = P15_84942; ({ const Value t201193[] = {Value(1.6)}; invoke(t201192, NM(560), SITE(127024), t201193, uint32_t(1)); }); })}; invoke(t201190, NM(187), SITE(127025), t201191, uint32_t(2)); }); });
(void)({ const Value t201194 = c2_84939; ({ const Value t201195[] = {Value(1.0), Value(0.12)}; invoke(t201194, NM(188), SITE(127026), t201195, uint32_t(2)); }); });
(void)({ const Value t201196[] = {K2_84936, Value(0.0), Value(0.0), Value((34.0 * num(get(T6_84938, NM(302), SITE(127027))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L5_84941, NM(65), SITE(127028)))))}; call(G.glow3_3187, undefined, t201196, uint32_t(6)); });
(void)({ const Value t201197 = c2_84939; invoke(t201197, NM(40), SITE(127029), nullptr, uint32_t(0)); });
Value l_84946 = Value(array());
for (Walk t201198(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t201198.next();) { const Value t201199 = listOf(t201198.now()); Value dz__84947 = element(t201199, 0.0); Value n3_84948 = element(t201199, 1.0);
{
Value z_84949 = add(get(i_84937, NM(493), SITE(127030)), dz__84947); double m3_84950 = ({ Value t201200 = get(K2_84936, NM(116), SITE(127031)); (num(t201200) / num(add(z_84949, get(K2_84936, NM(587), SITE(127032))))); }); double y_84951 = (num(({ const Value t201201 = K2_84936; ({ const Value t201202[] = {Value(1.5), z_84949}; invoke(t201201, NM(593), SITE(127033), t201202, uint32_t(2)); }); })) - (2.0 * m3_84950));
{ double j_84952 = (-num(n3_84948));
for (; less(Value(j_84952), n3_84948, 2); (j_84952 = (j_84952 + 1.0))) {
(void)({ const Value t201204 = l_84946; ({ const Value t201205[] = {listed({({ const Value t201206 = K2_84936; ({ const Value t201207[] = {({ Value t201208 = get(i_84937, NM(103), SITE(127034)); add(t201208, Value((j_84952 * 3.1))); }), z_84949}; invoke(t201206, NM(592), SITE(127035), t201207, uint32_t(2)); }); }), Value(y_84951)})}; invoke(t201204, NM(2), SITE(127036), t201205, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t201210 = ({ const Value t201209[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L5_84941, NM(65), SITE(127037))}; call(css12_84940, undefined, t201209, uint32_t(2)); }); set(c2_84939, NM(27), t201210, SITE(127038)); t201210; });
for (Walk t201211(l_84946); t201211.next();) { const Value t201212 = listOf(t201211.now()); Value x_84953 = element(t201212, 0.0); Value y_84954 = element(t201212, 1.0);
(void)({ const Value t201213 = c2_84939; ({ const Value t201214[] = {Value((num(x_84953) - 0.7)), Value((num(y_84954) - 0.7)), Value(1.5), Value(1.5)}; invoke(t201213, NM(46), SITE(127039), t201214, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 103329
Value w14091(const Call& c) { (void)c;     Value y_85503 = c[0]; 
return listed({listed({Value(2.1), y_85503}), listed({Value(6.0), y_85503})});
}
// surfers 105882
Value w14252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86648 = c[0]; Value i_86649 = c[1]; Value T6_86650 = c[2]; 
Value m3_86651 = get(T6_86650, NM(302), SITE(130019)); Value y_86652 = ({ const Value t205955 = K2_86648; ({ const Value t205956[] = {Value(0.0), get(i_86649, NM(493), SITE(130020))}; invoke(t205955, NM(593), SITE(130021), t205956, uint32_t(2)); }); });
{ double j_86653 = 0.0;
for (; (j_86653 < 5.0); (j_86653 = (j_86653 + 1.0))) {
{
double u_86654 = Jmod(({ double t205958 = (num(get(K2_86648, NM(502), SITE(130022))) / 14.0); (t205958 + (j_86653 * 0.31)); }), 1.0); bool ride6_86655 = ((j_86653 < 2.0) && (u_86654 < 0.5)); Value X_86656 = ({ Value t205960 = ({ Value t205959 = get(i_86649, NM(103), SITE(130023)); add(t205959, Value(((j_86653 - 2.0) * 16.0))); }); add(t205960, Value((ride6_86655 ? ((((u_86654 * 2.0) - 0.5) * 34.0) * (truthy(j_86653) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_86657 = ({ const Value t205961[] = {K2_86648, ({ const Value t205962 = K2_86648; ({ const Value t205963[] = {X_86656, get(i_86649, NM(493), SITE(130024))}; invoke(t205962, NM(592), SITE(130025), t205963, uint32_t(2)); }); }), add(y_86652, Value((ride6_86655 ? 0.0 : (0.6 * std::sin(num(({ Value t205964 = get(K2_86648, NM(502), SITE(130026)); add(t205964, Value(j_86653)); }))))))), m3_86651, get(T6_86650, NM(49), SITE(130027)), Value((truthy(j_86653) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t205961, uint32_t(6)); }); Value a2_86658 = get(get(K2_86648, NM(186), SITE(130028)), NM(30), SITE(130029));
if (ride6_86655) {
(void)({ Value t205969 = get(K2_86648, NM(186), SITE(130030)); ({ const double t205968 = ({ double t205967 = (num(a2_86658) * num(({ const Value t205965[] = {Value(u_86654), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t205965, uint32_t(3)); }))); (t205967 * num(({ const Value t205966[] = {Value(u_86654), Value(0.5), Value(0.45)}; call(G.ease_267, undefined, t205966, uint32_t(3)); }))); }); set(t205969, NM(30), Value(t205968), SITE(130031)); t205968; }); });
}
(void)({ const Value t205970 = P15_86657; ({ const Value t205971[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t205972 = T6_86650; ({ const Value t205973[] = {({ Value t205974 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t205974, Jmod(j_86653, 3.0)); })}; invoke(t205972, NM(559), SITE(130032), t205973, uint32_t(1)); }); })}; invoke(t205970, NM(747), SITE(130033), t205971, uint32_t(2)); }); });
Value q2_86659 = ({ const Value t205975 = T6_86650; ({ const Value t205976[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t205975, NM(559), SITE(130034), t205976, uint32_t(1)); }); });
if (ride6_86655) {
{
(void)({ const Value t205977 = P15_86657; ({ const Value t205978[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_86659, Value(Jmax(1.2, (0.2 * num(m3_86651))))}; invoke(t205977, NM(210), SITE(130035), t205978, uint32_t(3)); }); });
(void)({ const Value t205979 = P15_86657; ({ const Value t205980[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t205981 = T6_86650; ({ const Value t205982[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t205981, NM(559), SITE(130036), t205982, uint32_t(1)); }); }), Value(false)}; invoke(t205979, NM(349), SITE(130037), t205980, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t205983 = P15_86657; ({ const Value t205984[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_86659, Value(Jmax(1.4, (0.3 * num(m3_86651))))}; invoke(t205983, NM(210), SITE(130038), t205984, uint32_t(3)); }); });
(void)({ const Value t205985 = P15_86657; ({ const Value t205986[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t205987 = T6_86650; ({ const Value t205988[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t205987, NM(559), SITE(130039), t205988, uint32_t(1)); }); }), Value(false)}; invoke(t205985, NM(349), SITE(130040), t205986, uint32_t(5)); }); });
}
}
(void)({ const Value t205989 = a2_86658; set(get(K2_86648, NM(186), SITE(130041)), NM(30), t205989, SITE(130042)); t205989; });
}
} }
return undefined;
}
// dunes 106746
Value w14356(const Call& c) { Globals& G = *now_; (void)c;     Value X_87313 = c[0]; Value z_87314 = c[1]; Value base11_87315 = c[2]; Value k_87316 = c[3]; Value sd_87317 = c[4]; 
if (less(z_87314, Value(60.0), 0)) {
return base11_87315;
}
Value n3_87318 = ({ const Value t207940[] = {sd_87317, k_87316, X_87313, z_87314}; call(G.roll3_3345, undefined, t207940, uint32_t(4)); }); double W9_87319 = 410.0; double u_87320 = (({ double t207945 = ({ double t207943 = ({ double t207941 = (num(z_87314) * 0.86); (t207941 + (num(X_87313) * 0.62)); }); (t207943 + (60.0 * num(({ const Value t207942[] = {sd_87317, Value(612.0), Value((num(X_87313) / 900.0))}; call(G.noise_269, undefined, t207942, uint32_t(3)); })))); }); (t207945 + (46.0 * num(({ const Value t207944[] = {sd_87317, Value(613.0), Value((num(z_87314) / 700.0))}; call(G.noise_269, undefined, t207944, uint32_t(3)); })))); }) / W9_87319); double a2_87321 = (1.0 - std::fabs((((u_87320 - std::floor(u_87320)) * 2.0) - 1.0))); double tall2_87322 = (14.0 + (7.0 * num(({ const Value t207946[] = {sd_87317, Value(614.0), Value(((std::floor(u_87320) * 3.7) + (num(X_87313) / 5200.0)))}; call(G.noise_269, undefined, t207946, uint32_t(3)); })))); double far8_87323 = (less(z_87314, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t207951 = (num(add(base11_87315, Value(({ double t207950 = ({ double t207949 = ((tall2_87322 * far8_87323) * num(({ const Value t207947[] = {z_87314, Value(60.0), Value(130.0)}; call(G.ease_267, undefined, t207947, uint32_t(3)); }))); (t207949 * num(({ const Value t207948[] = {Value(a2_87321), Value(0.16), Value(1.0)}; call(G.ease_267, undefined, t207948, uint32_t(3)); }))); }); (t207950 * (0.84 + (0.22 * num(n3_87318)))); })))) - 2.0); (t207951 + (less(z_87314, Value(9000.0), 1) ? (30.0 * num(n3_87318)) : 0.0)); }));
}
// function 108051
Value w14415(const Call& c) { (void)c;   const Value S44_87457 = c.fn->held_()[0];  Value x_87459 = c[0]; Value e_87460 = c[1]; 
if (less(({ const Value t208091 = S44_87457; ({ const Value t208092[] = {add(Value(80.0), e_87460)}; invoke(t208091, NM(61), SITE(131269), t208092, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t208093 = S44_87457; ({ const Value t208094[] = {x_87459, made(SHAPE(2113), {Value((1.0 + (0.3 * num(e_87460)))), Value((less(({ const Value t208095 = S44_87457; ({ const Value t208096[] = {add(Value(84.0), e_87460)}; invoke(t208095, NM(61), SITE(131270), t208096, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t208097 = S44_87457; ({ const Value t208098[] = {add(Value(88.0), e_87460)}; invoke(t208097, NM(61), SITE(131271), t208098, uint32_t(1)); }); }), Value(0.8), 1) ? TX(498) : TX(500)), (less(({ const Value t208099 = S44_87457; ({ const Value t208100[] = {add(Value(92.0), e_87460)}; invoke(t208099, NM(61), SITE(131272), t208100, uint32_t(1)); }); }), Value(0.3), 0) ? TX(780) : ({ 0.0; undefined; }))}), add(Value(9.0), e_87460)}; invoke(t208093, NM(505), SITE(131273), t208094, uint32_t(3)); }); });
}
return undefined;
}
// function 108358
Value w14456(const Call& c) { (void)c;     Value e_87593 = c[0]; 
return Value(!equal(e_87593, TX(1123)));
}
// ridge5 108534
Value w14489(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87720 = c[0]; Value k_87721 = c[1]; Value X_87722 = c[2]; Value a2_87723 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t208860[] = {sd_87720, k_87721, Value((num(X_87722) / num(a2_87723)))}; call(G.noise_269, undefined, t208860, uint32_t(3)); })), 0.16)));
}
// without2 108593
Value w14507(const Call& c) { (void)c;     Value l_87790 = c[0]; Value k_87791 = restArgs(c, 1); 
return ({ const Value t208929 = l_87790; ({ const Value t208930[] = {Value(function(w14508, "", 1, {k_87791}, 2))}; invoke(t208929, NM(70), SITE(131705), t208930, uint32_t(1)); }); });
}
// function 110071
Value w14589(const Call& c) { (void)c;   const double H7_88076 = num(c.fn->held_()[0]);  Value x_88092 = c[0]; 
return listed({listed({x_88092, Value((H7_88076 + 0.4))}), listed({x_88092, Value((H7_88076 + 1.4))})});
}
// function 110417
Value w14618(const Call& c) { (void)c;   const Value a2_88352 = c.fn->held_()[0]; const Value w_88353 = c.fn->held_()[1]; const Value h4_88354 = c.fn->held_()[2];  Value __88356 = c[0]; Value e_88357 = c[1]; 
return listed({listed({Value(({ double t210439 = (num(a2_88352) - (num(w_88353) * 0.5)); (t210439 + ((num(e_88357) * num(w_88353)) / 6.0)); })), Value((2.5 * num(h4_88354)))}), listed({Value(({ double t210440 = (num(a2_88352) - (num(w_88353) * 0.16)); (t210440 + (((num(e_88357) * num(w_88353)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_88354)))})});
}
// function 110883
Value w14653(const Call& c) { (void)c;     Value __88646 = c[0]; Value e_88647 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_88647) * 0.175))), Value((1.6 - (num(e_88647) * 0.025)))}), listed({Value(((-0.7) + (num(e_88647) * 0.175))), Value((2.5 - (num(e_88647) * 0.025)))})});
}
// whitebirds 111208
Value w14689(const Call& c) { (void)c;     Value K2_88909 = c[0]; Value q2_88910 = c[1]; Value T6_88911 = c[2]; 
double n3_88912 = (5.0 + double(i32((num(({ const Value t212189 = T6_88911; ({ const Value t212190[] = {Value(1.0)}; invoke(t212189, NM(61), SITE(133692), t212190, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_88913 = 0.0;
for (; (j_88913 < n3_88912); (j_88913 = (j_88913 + 1.0))) {
(void)({ const Value t212192 = K2_88909; ({ const Value t212193[] = {(less(({ const Value t212194 = T6_88911; ({ const Value t212195[] = {Value((40.0 + j_88913))}; invoke(t212194, NM(61), SITE(133693), t212195, uint32_t(1)); }); }), Value(0.7), 0) ? TX(13141) : TX(1015)), ({ Value t212198 = get(q2_88910, NM(103), SITE(133694)); add(t212198, Value(((num(({ const Value t212196 = T6_88911; ({ const Value t212197[] = {Value((3.0 + j_88913))}; invoke(t212196, NM(61), SITE(133695), t212197, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t212201 = get(q2_88910, NM(493), SITE(133696)); (num(t212201) - (3.0 * num(({ const Value t212199 = T6_88911; ({ const Value t212200[] = {Value((14.0 + j_88913))}; invoke(t212199, NM(61), SITE(133697), t212200, uint32_t(1)); }); })))); })), made(SHAPE(1933), {Value((less(({ const Value t212202 = T6_88911; ({ const Value t212203[] = {Value((24.0 + j_88913))}; invoke(t212202, NM(61), SITE(133698), t212203, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13427)})}; invoke(t212192, NM(1156), SITE(133699), t212193, uint32_t(4)); }); });
} }
return undefined;
}
// poolhotel 114206
Value w14939(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90463 = c[0]; Value i_90464 = c[1]; Value T6_90465 = c[2]; 
Value P15_90466 = ({ const Value t216808[] = {K2_90463, get(T6_90465, NM(477), SITE(136290)), add(({ const Value t216809 = K2_90463; ({ const Value t216810[] = {({ const Value t216811 = get(K2_90463, NM(500), SITE(136291)); ({ const Value t216812[] = {get(i_90464, NM(103), SITE(136292))}; invoke(t216811, NM(42), SITE(136293), t216812, uint32_t(1)); }); }), get(i_90464, NM(493), SITE(136294))}; invoke(t216809, NM(593), SITE(136295), t216810, uint32_t(2)); }); }), Value(1.0)), get(T6_90465, NM(302), SITE(136296)), get(T6_90465, NM(49), SITE(136297))}; call(G.pen5_3186, undefined, t216808, uint32_t(5)); }); Value mat5_90467 = ({ const Value t216813[] = {K2_90463}; call(G.near6_3183, undefined, t216813, uint32_t(1)); }); const Value t216814 = K2_90463; needObject(t216814); Value L5_90468 = get(t216814, NM(207), SITE(136298)); double w_90469 = 52.0; double a2_90470 = (-26.0); Value wall6_90471 = ({ const Value t216815[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_90467, undefined, t216815, uint32_t(1)); });
(void)({ const double t216816 = 0.9; set(get(K2_90463, NM(186), SITE(136299)), NM(290), Value(t216816), SITE(136300)); t216816; });
(void)({ const Value t216817 = P15_90466; ({ const Value t216818[] = {listed({listed({Value(a2_90470), Value(0.0)}), listed({Value(a2_90470), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_90470 + w_90469)), Value(30.0)}), listed({Value((a2_90470 + w_90469)), Value(0.0)})}), wall6_90471}; invoke(t216817, NM(747), SITE(136301), t216818, uint32_t(2)); }); });
{ double f3_90472 = 0.0;
for (; (f3_90472 < 8.0); (f3_90472 = (f3_90472 + 1.0))) {
{
double y_90473 = (5.0 + (f3_90472 * 3.2));
(void)({ const Value t216820 = P15_90466; ({ const Value t216821[] = {listed({listed({Value((a2_90470 + 1.0)), Value(y_90473)}), listed({Value((a2_90470 + 1.0)), Value((y_90473 + 1.7))}), listed({Value(0.0), Value(((y_90473 + 1.7) + ((0.4 * f3_90472) / 2.0))), Value(((a2_90470 + w_90469) - 1.0)), Value((y_90473 + 1.7))}), listed({Value(((a2_90470 + w_90469) - 1.0)), Value(y_90473)}), listed({Value(0.0), Value((y_90473 + ((0.4 * f3_90472) / 2.0))), Value((a2_90470 + 1.0)), Value(y_90473)})}), ({ const Value t216822 = K2_90463; ({ const Value t216823[] = {({ const Value t216824 = K2_90463; ({ const Value t216825[] = {({ const Value t216826 = L5_90468; ({ const Value t216827[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t216826, NM(193), SITE(136302), t216827, uint32_t(1)); }); }), get(L5_90468, NM(579), SITE(136303)), Value(0.2)}; invoke(t216824, NM(556), SITE(136304), t216825, uint32_t(3)); }); })}; invoke(t216822, NM(555), SITE(136305), t216823, uint32_t(1)); }); }), Value(false)}; invoke(t216820, NM(747), SITE(136306), t216821, uint32_t(3)); }); });
if (less(get(L5_90468, NM(65), SITE(136307)), Value(0.01), 1)) {
{ double e_90474 = 0.0;
for (; (e_90474 < 16.0); (e_90474 = (e_90474 + 1.0))) {
{
Value on14_90475 = ({ const Value t216829 = L5_90468; ({ const Value t216830[] = {({ const Value t216831[] = {get(i_90464, NM(492), SITE(136308)), Value(f3_90472), Value(e_90474)}; call(G.hash_268, undefined, t216831, uint32_t(3)); }), ({ const Value t216832[] = {get(i_90464, NM(492), SITE(136309)), Value(e_90474), Value((f3_90472 + 9.0))}; call(G.hash_268, undefined, t216832, uint32_t(3)); })}; invoke(t216829, NM(154), SITE(136310), t216830, uint32_t(2)); }); });
if (less(on14_90475, Value(0.03), 1)) {
(void)({ const Value t216833 = P15_90466; ({ const Value t216834[] = {Value(((a2_90470 + 2.0) + (e_90474 * 3.1))), Value(((y_90473 + 0.1) + ({ double t216835 = (0.2 * f3_90472); (t216835 * (1.0 - (std::fabs((e_90474 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t216836 = K2_90463; ({ const Value t216837[] = {G.WARM20_3547, Value((0.84 * num(on14_90475)))}; invoke(t216836, NM(555), SITE(136311), t216837, uint32_t(2)); }); }), Value(false)}; invoke(t216833, NM(476), SITE(136312), t216834, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t216838 = P15_90466; ({ const Value t216839[] = {({ const Value t216840 = global(NM(122), SITE(136313)); ({ const Value t216841[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14940, "", 2, {Value(a2_90470)}, 2))}; invoke(t216840, NM(123), SITE(136314), t216841, uint32_t(2)); }); }), wall6_90471, Value(1.4)}; invoke(t216838, NM(210), SITE(136315), t216839, uint32_t(3)); }); });
(void)({ const Value t216842 = P15_90466; ({ const Value t216843[] = {Value((a2_90470 - 2.0)), Value(0.0), Value((w_90469 + 4.0)), Value(3.6), ({ const Value t216844[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_90467, undefined, t216844, uint32_t(1)); })}; invoke(t216842, NM(476), SITE(136316), t216843, uint32_t(5)); }); });
(void)({ const Value t216845 = P15_90466; ({ const Value t216846[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t216847 = K2_90463; ({ const Value t216848[] = {({ const Value t216849 = K2_90463; ({ const Value t216850[] = {({ const Value t216851 = L5_90468; ({ const Value t216852[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t216851, NM(193), SITE(136317), t216852, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t216853 = L5_90468; ({ const Value t216854[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216853, NM(220), SITE(136318), t216854, uint32_t(4)); }); }))))}; invoke(t216849, NM(556), SITE(136319), t216850, uint32_t(3)); }); })}; invoke(t216847, NM(555), SITE(136320), t216848, uint32_t(1)); }); })}; invoke(t216845, NM(476), SITE(136321), t216846, uint32_t(5)); }); });
(void)({ Value t216857 = get(i_90464, NM(492), SITE(136322)); f615(K2_90463, P15_90466, Value((-9.0)), 0.0, 18.0, 3.2, t216857, ({ const Value t216855 = L5_90468; ({ const Value t216856[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216855, NM(220), SITE(136323), t216856, uint32_t(4)); }); })); });
(void)({ const Value t216858 = P15_90466; ({ const Value t216859[] = {({ Arr* t216860 = array(2); t216860->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t216860, ({ const Value t216861 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t216862[] = {Value(function(w14941, "", 1, {}, 2))}; invoke(t216861, NM(16), SITE(136324), t216862, uint32_t(1)); }); })); Value{t216860}; }), ({ const Value t216863[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_90467, undefined, t216863, uint32_t(1)); }), Value(1.4)}; invoke(t216858, NM(210), SITE(136325), t216859, uint32_t(3)); }); });
(void)({ const Value t216864[] = {K2_90463, P15_90466, TX(13492), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_3181, NM(1027), SITE(136326)), Value(1.0)}; call(G.neonText2_3189, undefined, t216864, uint32_t(8)); });
for (Walk t216865(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t216865.next();) { Value x_90479 = t216865.now();
(void)({ double t216867 = (10.0 + double(i32(num(x_90479)) & i32(3.0))); Value t216868 = add(x_90479, Value(40.0)); f3303(K2_90463, P15_90466, x_90479, Value(t216867), t216868, ({ const Value t216866[] = {G.LEAF3_3548}; call(mat5_90467, undefined, t216866, uint32_t(1)); }), TX(2240)); });
}
(void)({ const Value t216869 = P15_90466; ({ const Value t216870[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t216871[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_90467, undefined, t216871, uint32_t(1)); })}; invoke(t216869, NM(476), SITE(136327), t216870, uint32_t(5)); }); });
(void)({ const Value t216872 = P15_90466; ({ const Value t216873[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t216874[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_90467, undefined, t216874, uint32_t(1)); }), Value(false)}; invoke(t216872, NM(476), SITE(136328), t216873, uint32_t(6)); }); });
(void)({ const Value t216875 = P15_90466; ({ const Value t216876[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t216877[] = {G.CREAM6_3549}; call(mat5_90467, undefined, t216877, uint32_t(1)); }), Value(1.6)}; invoke(t216875, NM(210), SITE(136329), t216876, uint32_t(3)); }); });
if (truthy(({ const Value t216878[] = {K2_90463}; call(G.fair2_3561, undefined, t216878, uint32_t(1)); }))) {
{ double e_90480 = 0.0;
for (; (e_90480 < 4.0); (e_90480 = (e_90480 + 1.0))) {
{
(void)({ const Value t216880[] = {P15_90466, Value((13.0 + (e_90480 * 3.4))), ({ const Value t216881[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_90467, undefined, t216881, uint32_t(1)); }), Value(double(i32(e_90480) & i32(1.0)))}; call(G.lounger_3468, undefined, t216880, uint32_t(4)); });
(void)({ const Value t216882[] = {K2_90463, P15_90466, Value((14.4 + (e_90480 * 3.4))), Value(2.3), ({ const Value t216883[] = {({ Value t216884 = G.SHADE_3429; element(t216884, e_90480); })}; call(mat5_90467, undefined, t216883, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3469, undefined, t216882, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 115076
Value w15002(const Call& c) { (void)c;     Value e_90577 = c[0]; 
return Value(less(get(get(e_90577, NM(501), SITE(136394)), NM(489), SITE(136395)), Value(0.2), 0));
}
// css3 115626
Value w15053(const Call& c) { (void)c;     Value q2_90759 = c[0]; Value t217229 = c[1]; if (t217229.undef()) t217229 = Value(1.0); Value a2_90760 = t217229; 
return glue({TX(218), Value(double(i32(num(element(q2_90759, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90759, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90759, 2.0))) | i32(0.0))), TX(1), (less(a2_90760, Value(0.004), 0) ? Value(0.0) : ({ const Value t217230 = Value(num(a2_90760)); ({ const Value t217231[] = {Value(3.0)}; invoke(t217230, NM(437), SITE(136623), t217231, uint32_t(1)); }); })), TX(22)});
}
// painter 116631
Value w15174(const Call& c) { (void)c;     Value E2_91396 = c[0]; 
if ((less(get(E2_91396, NM(1136), SITE(137268)), Value(0.35), 0) || !truthy(get(E2_91396, NM(576), SITE(137269))))) {
return undefined;
}
(void)({ const Value t218597 = E2_91396; ({ const Value t218598[] = {TX(13601), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218597, NM(716), SITE(137270), t218598, uint32_t(5)); }); });
(void)({ const Value t218599 = E2_91396; ({ const Value t218600[] = {Value(1.0), Value((-0.95)), made(SHAPE(2156), {TX(1376), Value(1.0), Value(2.0), TX(13602), Value(0.0)})}; invoke(t218599, NM(425), SITE(137271), t218600, uint32_t(3)); }); });
if (less(({ const Value t218601 = E2_91396; ({ const Value t218602[] = {Value(4.0)}; invoke(t218601, NM(61), SITE(137272), t218602, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218603 = E2_91396; ({ const Value t218604[] = {Value(2.0), Value((-2.0)), made(SHAPE(56), {TX(1209), Value(1.0)})}; invoke(t218603, NM(425), SITE(137273), t218604, uint32_t(3)); }); });
}
return undefined;
}
// r4 119809
Value f15337(double n4_91928, Value i_91916) { Globals& G = *now_; 
return ({ const Value t219721[] = {get(i_91916, NM(492), SITE(137979)), Value(n4_91928)}; call(G.hash_268, undefined, t219721, uint32_t(2)); });
}
// iceblock 121651
Value w15467(const Call& c) { (void)c;     Value q2_92772 = c[0]; 
return ({ const Value t222123[] = {Value(5.0), Value(function(w15468, "", 1, {}, 2))}; call(q2_92772, undefined, t222123, uint32_t(2)); });
}
// curtain 122202
Value w15539(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93085 = c[0]; Value P15_93086 = c[1]; Value a2_93087 = c[2]; Value y_93088 = c[3]; Value w_93089 = c[4]; Value h4_93090 = c[5]; Value q2_93091 = c[6]; Value t_93092 = c[7]; 
Value f3_93093 = ({ const Value t222638[] = {K2_93085}; call(G.near6_3183, undefined, t222638, uint32_t(1)); }); double n3_93094 = Jmax(2.0, Jround((num(w_93089) / 0.5)));
(void)({ const Value t222639 = P15_93086; ({ const Value t222640[] = {listed({listed({listed({Value((num(a2_93087) - 0.1)), y_93088}), listed({add(add(a2_93087, w_93089), Value(0.1)), y_93088})})}), ({ const Value t222641[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_93093, undefined, t222641, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_93086, NM(302), SITE(139676))))))}; invoke(t222639, NM(210), SITE(139677), t222640, uint32_t(3)); }); });
{ double i_93097 = 0.0;
for (; (i_93097 < n3_93094); (i_93097 = (i_93097 + 1.0))) {
(void)({ const Value t222643 = P15_93086; ({ const Value t222644[] = {listed({listed({add(add(a2_93087, Value(((num(w_93089) * i_93097) / n3_93094))), Value(0.02)), y_93088}), listed({Value((num(add(a2_93087, Value(((num(w_93089) * (i_93097 + 1.0)) / n3_93094)))) - 0.02)), y_93088}), listed({Value(({ double t222645 = (num(add(a2_93087, Value(((num(w_93089) * (i_93097 + 1.0)) / n3_93094)))) - 0.03); (t222645 + f15540(i_93097, K2_93085, a2_93087)); })), Value((num(y_93088) - num(h4_93090)))}), listed({({ Value t222646 = add(add(a2_93087, Value(((num(w_93089) * i_93097) / n3_93094))), Value(0.03)); add(t222646, Value(f15540(i_93097, K2_93085, a2_93087))); }), Value((num(y_93088) - num(h4_93090)))})}), ({ const Value t222647[] = {q2_93091}; call(f3_93093, undefined, t222647, uint32_t(1)); }), Value(false)}; invoke(t222643, NM(562), SITE(139678), t222644, uint32_t(3)); }); });
} }
if (truthy(({ const Value t222648 = t_93092; !truthy(t222648) ? t222648 : Value(((num(h4_93090) * num(get(P15_93086, NM(302), SITE(139679)))) > 5.0)); }))) {
(void)({ const Value t222649 = P15_93086; ({ const Value t222650[] = {t_93092, add(a2_93087, Value((num(w_93089) / 2.0))), Value((num(y_93088) - (num(h4_93090) * 0.82))), Value(({ double t222653 = (num(h4_93090) * 0.72); Jmin(t222653, ({ double t222652 = (num(w_93089) * 0.9); (t222652 / num(lengthOf(({ Arr* t222651 = array(1); spread(t222651, t_93092); Value{t222651}; }), SITE(139680)))); })); })), ({ const Value t222654 = K2_93085; ({ const Value t222655[] = {({ const Value t222656 = get(K2_93085, NM(207), SITE(139681)); ({ const Value t222657[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t222656, NM(193), SITE(139682), t222657, uint32_t(1)); }); })}; invoke(t222654, NM(555), SITE(139683), t222655, uint32_t(1)); }); })}; invoke(t222649, NM(39), SITE(139684), t222650, uint32_t(5)); }); });
}
return undefined;
}
// at19 124388
Value f15646(double e_93638, Value z_93639, Value i_93629, Value x02_93630, Value x12_93631, double n3_93636, Value K2_93628) { Globals& G = *now_; 
Value X_93640 = ({ Value t223507 = get(i_93629, NM(103), SITE(140047)); add(t223507, ({ const Value t223506[] = {x02_93630, x12_93631, Value((e_93638 / n3_93636))}; call(G.mix3_265, undefined, t223506, uint32_t(3)); })); });
return listed({({ const Value t223508 = K2_93628; ({ const Value t223509[] = {X_93640, z_93639}; invoke(t223508, NM(592), SITE(140048), t223509, uint32_t(2)); }); }), add(({ const Value t223510 = K2_93628; ({ const Value t223511[] = {(less(z_93639, Value(52.0), 0) ? ({ const Value t223512 = get(K2_93628, NM(500), SITE(140049)); ({ const Value t223513[] = {X_93640}; invoke(t223512, NM(42), SITE(140050), t223513, uint32_t(1)); }); }) : ({ const Value t223514 = get(K2_93628, NM(104), SITE(140051)); ({ const Value t223515[] = {X_93640, z_93639}; invoke(t223514, NM(81), SITE(140052), t223515, uint32_t(2)); }); })), z_93639}; invoke(t223510, NM(593), SITE(140053), t223511, uint32_t(2)); }); }), Value(1.0))});
}
// function 125309
Value w15680(const Call& c) { (void)c;     Value __93901 = c[0]; Value e_93902 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_93902) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_93902) * 14.6))), Value(0.0)})});
}
// function 125761
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value __94234 = c[0]; Value e_94235 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_94235) * G.TAU54_3895) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_94235) * G.TAU54_3895) / 28.0)))))});
}
// one11 126937
Value f15839(Value X_94992, Value d_94993, Value u_94994, Value K2_94988, Value q2_94989, Value T6_94990) { Globals& G = *now_; 
Value P15_94995 = ({ const Value t227366[] = {K2_94988, ({ const Value t227367 = K2_94988; ({ const Value t227368[] = {X_94992, get(q2_94989, NM(493), SITE(142140))}; invoke(t227367, NM(592), SITE(142141), t227368, uint32_t(2)); }); }), ({ const Value t227369 = K2_94988; ({ const Value t227370[] = {({ const Value t227371 = get(K2_94988, NM(500), SITE(142142)); ({ const Value t227372[] = {X_94992}; invoke(t227371, NM(42), SITE(142143), t227372, uint32_t(1)); }); }), get(q2_94989, NM(493), SITE(142144))}; invoke(t227369, NM(593), SITE(142145), t227370, uint32_t(2)); }); }), get(T6_94990, NM(302), SITE(142146)), get(T6_94990, NM(190), SITE(142147)), d_94993}; call(G.pen6_3907, undefined, t227366, uint32_t(6)); }); Value f3_94996 = ({ const Value t227373[] = {K2_94988}; call(G.near6_3183, undefined, t227373, uint32_t(1)); }); const Value t227374 = K2_94988; needObject(t227374); Value c2_94997 = get(t227374, NM(186), SITE(142148));
(void)({ const double t227375 = 0.9; set(c2_94997, NM(290), Value(t227375), SITE(142149)); t227375; });
(void)({ const Value t227376 = P15_94995; ({ const Value t227377[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t227378[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_94996, undefined, t227378, uint32_t(1)); })}; invoke(t227376, NM(747), SITE(142150), t227377, uint32_t(2)); }); });
(void)({ const Value t227379 = P15_94995; ({ const Value t227380[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t227381[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_94996, undefined, t227381, uint32_t(1)); })}; invoke(t227379, NM(476), SITE(142151), t227380, uint32_t(5)); }); });
(void)({ const Value t227382 = get(K2_94988, NM(186), SITE(142152)); invoke(t227382, NM(35), SITE(142153), nullptr, uint32_t(0)); });
(void)({ const Value t227383 = get(K2_94988, NM(186), SITE(142154)); ({ const Value t227384[] = {Value(0.0), Value(((-0.5) * num(get(T6_94990, NM(302), SITE(142155)))))}; invoke(t227383, NM(187), SITE(142156), t227384, uint32_t(2)); }); });
(void)({ const Value t227385 = K2_94988; ({ const Value t227386[] = {Value((num(X_94992) - (num(d_94993) * 0.62))), get(q2_94989, NM(493), SITE(142157)), ({ Obj* t227387 = object(5); copyInto(t227387, ({ const Value t227388 = K2_94988; ({ const Value t227389[] = {get(q2_94989, NM(495), SITE(142158))}; invoke(t227388, NM(631), SITE(142159), t227389, uint32_t(1)); }); })); t227387->put(NM(460), ({ const Value t227390[] = {({ Value t227392 = G.SILK2_4065; element(t227392, ({ const Value t227391[] = {get(q2_94989, NM(495), SITE(142160)), Value(6.0)}; call(G.mod2_3970, undefined, t227391, uint32_t(2)); })); })}; call(G.hex7_4064, undefined, t227390, uint32_t(1)); })); t227387->put(NM(258), ({ const Value t227393[] = {({ Value t227395 = G.SILK2_4065; element(t227395, ({ const Value t227394[] = {get(q2_94989, NM(495), SITE(142161)), Value(6.0)}; call(G.mod2_3970, undefined, t227394, uint32_t(2)); })); })}; call(G.hex7_4064, undefined, t227393, uint32_t(1)); })); t227387->put(NM(361), TX(1320)); t227387->put(NM(370), d_94993); Value{t227387}; })}; invoke(t227385, NM(505), SITE(142162), t227386, uint32_t(3)); }); });
(void)({ const Value t227396 = get(K2_94988, NM(186), SITE(142163)); invoke(t227396, NM(40), SITE(142164), nullptr, uint32_t(0)); });
(void)({ const Value t227398 = ({ const Value t227397[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_94996, undefined, t227397, uint32_t(1)); }); set(c2_94997, NM(289), t227398, SITE(142165)); t227398; });
(void)({ const double t227399 = Jmax(1.2, (0.07 * num(get(P15_94995, NM(302), SITE(142166))))); set(c2_94997, NM(290), Value(t227399), SITE(142167)); t227399; });
(void)({ const Value t227400 = c2_94997; invoke(t227400, NM(119), SITE(142168), nullptr, uint32_t(0)); });
(void)({ const Value t227401 = c2_94997; ({ const Value t227402[] = {({ const Value t227403 = P15_94995; ({ const Value t227404[] = {Value((-0.85))}; invoke(t227403, NM(477), SITE(142169), t227404, uint32_t(1)); }); }), ({ const Value t227405 = P15_94995; ({ const Value t227406[] = {Value(0.55)}; invoke(t227405, NM(560), SITE(142170), t227406, uint32_t(1)); }); }), Value((0.55 * num(get(P15_94995, NM(302), SITE(142171))))), Value(0.0), Value(G.TAU54_3895)}; invoke(t227401, NM(275), SITE(142172), t227402, uint32_t(5)); }); });
{ double e_94998 = 0.0;
for (; (e_94998 < 4.0); (e_94998 = (e_94998 + 1.0))) {
{
double a2_94999 = ({ double t227408 = ((num(u_94994) / 0.55) * num(d_94993)); (t227408 + ((e_94998 * M_PI) / 4.0)); });
(void)({ const Value t227409 = c2_94997; ({ const Value t227410[] = {({ Value t227413 = ({ const Value t227411 = P15_94995; ({ const Value t227412[] = {Value((-0.85))}; invoke(t227411, NM(477), SITE(142173), t227412, uint32_t(1)); }); }); add(t227413, Value(((std::cos(a2_94999) * 0.55) * num(get(P15_94995, NM(302), SITE(142174)))))); }), ({ Value t227416 = ({ const Value t227414 = P15_94995; ({ const Value t227415[] = {Value(0.55)}; invoke(t227414, NM(560), SITE(142175), t227415, uint32_t(1)); }); }); add(t227416, Value(((std::sin(a2_94999) * 0.55) * num(get(P15_94995, NM(302), SITE(142176)))))); })}; invoke(t227409, NM(326), SITE(142177), t227410, uint32_t(2)); }); });
(void)({ const Value t227417 = c2_94997; ({ const Value t227418[] = {Value(({ Value t227421 = ({ const Value t227419 = P15_94995; ({ const Value t227420[] = {Value((-0.85))}; invoke(t227419, NM(477), SITE(142178), t227420, uint32_t(1)); }); }); (num(t227421) - ((std::cos(a2_94999) * 0.55) * num(get(P15_94995, NM(302), SITE(142179))))); })), Value(({ Value t227424 = ({ const Value t227422 = P15_94995; ({ const Value t227423[] = {Value(0.55)}; invoke(t227422, NM(560), SITE(142180), t227423, uint32_t(1)); }); }); (num(t227424) - ((std::sin(a2_94999) * 0.55) * num(get(P15_94995, NM(302), SITE(142181))))); }))}; invoke(t227417, NM(276), SITE(142182), t227418, uint32_t(2)); }); });
}
} }
(void)({ const Value t227425 = c2_94997; invoke(t227425, NM(291), SITE(142183), nullptr, uint32_t(0)); });
(void)({ const Value t227426 = P15_94995; ({ const Value t227427[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t227428[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_94996, undefined, t227428, uint32_t(1)); }), Value(1.8)}; invoke(t227426, NM(210), SITE(142184), t227427, uint32_t(3)); }); });
(void)({ const Value t227429 = K2_94988; ({ const Value t227430[] = {add(X_94992, Value((num(d_94993) * 1.2))), get(q2_94989, NM(493), SITE(142185)), ({ Obj* t227431 = object(8); copyInto(t227431, ({ const Value t227432 = K2_94988; ({ const Value t227433[] = {add(get(q2_94989, NM(495), SITE(142186)), Value(1.0))}; invoke(t227432, NM(631), SITE(142187), t227433, uint32_t(1)); }); })); t227431->put(NM(460), TX(13789)); t227431->put(NM(258), TX(12897)); t227431->put(NM(297), Value(2.0)); t227431->put(NM(469), TX(13790)); t227431->put(NM(370), d_94993); t227431->put(NM(496), Value(((num(u_94994) / 0.9) * M_PI))); t227431->put(NM(617), Value(1.0)); Value{t227431}; })}; invoke(t227429, NM(505), SITE(142188), t227430, uint32_t(3)); }); });
return undefined;
}
Value w15839(const Call& c) { (void)c; const Value K2_94988 = c.fn->held_()[0]; const Value q2_94989 = c.fn->held_()[1]; const Value T6_94990 = c.fn->held_()[2]; return Value(f15839(c[0], c[1], c[2], K2_94988, q2_94989, T6_94990)); }
// fireworks 127002
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95027 = c[0]; Value q2_95028 = c[1]; Value T6_95029 = c[2]; 
const Value t227525 = K2_95027; needObject(t227525); Value c2_95030 = get(t227525, NM(186), SITE(142245)); Value L5_95031 = get(t227525, NM(207), SITE(142246)); Value C7_95032 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t227526[] = {K2_95027}; call(G.eve3_3916, undefined, t227526, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t227527 = c2_95030; invoke(t227527, NM(35), SITE(142247), nullptr, uint32_t(0)); });
(void)({ const Value t227528 = TX(742); set(c2_95030, NM(517), t227528, SITE(142248)); t227528; });
{ Box* j_95033 = box(Value(0.0));
for (bool t227529 = false;; t227529 = true) { if (t227529) { j_95033 = box(j_95033->v); (j_95033->v = Value((num(j_95033->v) + 1.0)));
 } if (!less(j_95033->v, Value(4.0), 0)) break;
{
Value p_95034 = ({ double t227533 = ({ Value t227531 = get(K2_95027, NM(502), SITE(142249)); (num(t227531) / (3.4 + (0.7 * num(({ const Value t227530[] = {get(q2_95028, NM(495), SITE(142250)), j_95033->v}; call(G.hash_268, undefined, t227530, uint32_t(2)); }))))); }); add(Value(t227533), ({ const Value t227532[] = {get(q2_95028, NM(495), SITE(142251)), j_95033->v, Value(1.0)}; call(G.hash_268, undefined, t227532, uint32_t(3)); })); }); double k_95035 = std::floor(num(p_95034)); double u_95036 = (num(p_95034) - k_95035); Value X_95038 = ({ Value t227535 = get(T6_95029, NM(7), SITE(142252)); add(t227535, Value(({ double t227534 = ((num(f15845(1.0, q2_95028, j_95033, k_95035)) - 0.5) * 210.0); (t227534 * num(get(T6_95029, NM(302), SITE(142253)))); }))); }); double H7_95039 = ({ double t227536 = (90.0 + (130.0 * num(f15845(2.0, q2_95028, j_95033, k_95035)))); (t227536 * num(get(T6_95029, NM(302), SITE(142254)))); });
if (less(f15845(9.0, q2_95028, j_95033, k_95035), Value(0.2), 0)) {
continue;
}
if ((u_95036 < 0.25)) {
{
double e2_95049 = (u_95036 / 0.25);
(void)({ const Value t227540 = ({ const Value t227537 = K2_95027; ({ const Value t227538[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t227539[] = {K2_95027}; call(G.eve3_3916, undefined, t227539, uint32_t(1)); }))))}; invoke(t227537, NM(555), SITE(142255), t227538, uint32_t(2)); }); }); set(c2_95030, NM(27), t227540, SITE(142256)); t227540; });
(void)({ const Value t227541 = c2_95030; ({ const Value t227542[] = {Value((num(X_95038) - 0.7)), Value((num(get(T6_95029, NM(8), SITE(142257))) - (H7_95039 * (1.0 - Jpow((1.0 - e2_95049), 2.0))))), Value(1.4), Value(5.0)}; invoke(t227541, NM(46), SITE(142258), t227542, uint32_t(4)); }); });
continue;
}
}
double e_95040 = ((u_95036 - 0.25) / 0.75); double R6_95041 = (({ double t227543 = (34.0 + (40.0 * num(f15845(3.0, q2_95028, j_95033, k_95035)))); (t227543 * num(get(T6_95029, NM(302), SITE(142259)))); }) * (1.0 - Jpow((1.0 - e_95040), 3.0))); double a2_95042 = (Jpow((1.0 - e_95040), 1.2) * num(({ const Value t227544[] = {K2_95027}; call(G.eve3_3916, undefined, t227544, uint32_t(1)); }))); Value col_95043 = element(C7_95032, double(i32((num(f15845(4.0, q2_95028, j_95033, k_95035)) * 6.0)) | i32(0.0))); Value col2_95044 = element(C7_95032, double(i32((num(f15845(5.0, q2_95028, j_95033, k_95035)) * 6.0)) | i32(0.0))); double n3_95045 = 26.0; bool will_95046 = less(f15845(6.0, q2_95028, j_95033, k_95035), Value(0.3), 0); double fall3_95047 = (((e_95040 * e_95040) * (will_95046 ? 40.0 : 16.0)) * num(get(T6_95029, NM(302), SITE(142260))));
if ((e_95040 < 0.3)) {
(void)({ const Value t227545[] = {K2_95027, X_95038, Value((num(get(T6_95029, NM(8), SITE(142261))) - H7_95039)), Value(((R6_95041 * 1.6) + 8.0)), col_95043, Value(((0.5 * (1.0 - (e_95040 / 0.3))) * num(({ const Value t227546[] = {K2_95027}; call(G.eve3_3916, undefined, t227546, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t227545, uint32_t(6)); });
}
for (Walk t227547(listed({listed({Value(1.0), col_95043}), listed({Value(0.62), col2_95044})})); t227547.next();) { const Value t227548 = listOf(t227547.now()); Value rr2_95050 = element(t227548, 0.0); Value qq_95051 = element(t227548, 1.0);
{
(void)({ const Value t227549 = c2_95030; invoke(t227549, NM(119), SITE(142262), nullptr, uint32_t(0)); });
{ double s2_95052 = 0.0;
for (; (s2_95052 < n3_95045); (s2_95052 = (s2_95052 + 1.0))) {
{
Value A3_95053 = ({ double t227552 = ({ double t227551 = (s2_95052 / n3_95045); (t227551 * G.TAU54_3895); }); add(Value(t227552), f15845(7.0, q2_95028, j_95033, k_95035)); }); Value x_95054 = add(X_95038, Value(((std::cos(num(A3_95053)) * R6_95041) * num(rr2_95050)))); double y_95055 = (({ double t227553 = (num(get(T6_95029, NM(8), SITE(142263))) - H7_95039); (t227553 - ((std::sin(num(A3_95053)) * R6_95041) * num(rr2_95050))); }) + fall3_95047);
(void)({ const Value t227554 = c2_95030; ({ const Value t227555[] = {add(X_95038, Value((((std::cos(num(A3_95053)) * R6_95041) * num(rr2_95050)) * (will_95046 ? 0.5 : 0.8)))), Value((({ double t227556 = (num(get(T6_95029, NM(8), SITE(142264))) - H7_95039); (t227556 - (((std::sin(num(A3_95053)) * R6_95041) * num(rr2_95050)) * (will_95046 ? 0.5 : 0.8))); }) + (fall3_95047 * 0.8)))}; invoke(t227554, NM(326), SITE(142265), t227555, uint32_t(2)); }); });
(void)({ const Value t227557 = c2_95030; ({ const Value t227558[] = {x_95054, Value(y_95055)}; invoke(t227557, NM(276), SITE(142266), t227558, uint32_t(2)); }); });
}
} }
(void)({ const Value t227561 = ({ const Value t227559 = K2_95027; ({ const Value t227560[] = {qq_95051, Value(a2_95042)}; invoke(t227559, NM(555), SITE(142267), t227560, uint32_t(2)); }); }); set(c2_95030, NM(289), t227561, SITE(142268)); t227561; });
(void)({ const double t227562 = 1.3; set(c2_95030, NM(290), Value(t227562), SITE(142269)); t227562; });
(void)({ const Value t227563 = c2_95030; invoke(t227563, NM(291), SITE(142270), nullptr, uint32_t(0)); });
}
}
if (({ Value t227564 = get(get(K2_95027, NM(501), SITE(142271)), NM(650), SITE(142272)); !equal(t227564, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t227567 = ({ const Value t227565 = K2_95027; ({ const Value t227566[] = {col_95043, Value((0.1 * a2_95042))}; invoke(t227565, NM(555), SITE(142273), t227566, uint32_t(2)); }); }); set(c2_95030, NM(27), t227567, SITE(142274)); t227567; });
(void)({ const Value t227568 = c2_95030; ({ const Value t227569[] = {Value((num(X_95038) - 12.0)), ({ const Value t227570 = K2_95027; ({ const Value t227571[] = {Value(0.0), get(q2_95028, NM(493), SITE(142275))}; invoke(t227570, NM(593), SITE(142276), t227571, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t227568, NM(46), SITE(142277), t227569, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t227572 = c2_95030; invoke(t227572, NM(40), SITE(142278), nullptr, uint32_t(0)); });
return undefined;
}
// SHORE2 127799
Value w15932(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95487 = c[0]; Value X_95488 = c[1]; 
return Value(({ double t228527 = (92.0 + (14.0 * num(({ const Value t228525[] = {sd_95487, Value(620.0), Value((num(X_95488) / 420.0))}; call(G.noise_269, undefined, t228525, uint32_t(3)); })))); (t228527 + (5.0 * num(({ const Value t228526[] = {sd_95487, Value(621.0), Value((num(X_95488) / 120.0))}; call(G.noise_269, undefined, t228526, uint32_t(3)); })))); }));
}
// slide 128682
Value w15977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95640 = c[0]; Value d_95641 = c[1]; Value a2_95642 = c[2]; 
Value b_95643 = ({ const Value t228937[] = {d_95641}; call(G.glide_4153, undefined, t228937, uint32_t(1)); });
if (less(b_95643, Value(1.0), 0)) {
return Value(0.0);
}

Value q2_95645 = ({ const Value t228938 = self; ({ const Value t228939[] = {add(s2_95640, b_95643)}; invoke(t228938, NM(3387), SITE(142987), t228939, uint32_t(1)); }); }); Value x_95646 = ({ Value t228940 = get(self, NM(1076), SITE(142988)); Value t228941 = get(self, NM(477), SITE(142989)); f15978(t228940, t228941, q2_95645); }); Value z_95647 = ({ Value t228942 = get(self, NM(789), SITE(142990)); Value t228943 = get(self, NM(867), SITE(142991)); f15978(t228942, t228943, q2_95645); });
(void)(q2_95645 = ({ const Value t228944 = self; ({ const Value t228945[] = {Value((num(s2_95640) - num(b_95643)))}; invoke(t228944, NM(3387), SITE(142992), t228945, uint32_t(1)); }); }));
(void)(x_95646 = Value(({ Value t228948 = x_95646; (num(t228948) - num(({ Value t228946 = get(self, NM(1076), SITE(142993)); Value t228947 = get(self, NM(477), SITE(142994)); f15978(t228946, t228947, q2_95645); }))); })));
(void)(z_95647 = Value(({ Value t228951 = z_95647; (num(t228951) - num(({ Value t228949 = get(self, NM(789), SITE(142995)); Value t228950 = get(self, NM(867), SITE(142996)); f15978(t228949, t228950, q2_95645); }))); })));
Value p_95648 = ({ const Value t228952 = self; ({ const Value t228953[] = {s2_95640, G.P210_4157}; invoke(t228952, NM(81), SITE(142997), t228953, uint32_t(2)); }); });
return Value(({ double t228958 = (({ double t228955 = ({ Value t228954 = x_95646; (num(t228954) / (2.0 * num(b_95643))); }); (t228955 - num(get(p_95648, NM(7), SITE(142998)))); }) * std::sin(num(a2_95642))); (t228958 - (({ double t228957 = ({ Value t228956 = z_95647; (num(t228956) / (2.0 * num(b_95643))); }); (t228957 - num(get(p_95648, NM(493), SITE(142999)))); }) * std::cos(num(a2_95642)))); }));
}
// cones 133579
Value w16327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97656 = c[0]; Value a2_97657 = c[1]; Value b_97658 = c[2]; 
{ double X_97659 = (std::ceil((num(a2_97657) / 8.0)) * 8.0);
for (; less(Value(X_97659), b_97658, 0); (void)(X_97659 = (X_97659 + 8.0))) {
{
(void)({ const Value t232121 = K2_97656; ({ const Value t232122[] = {Value((X_97659 - 0.2)), Value((X_97659 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t232121, NM(621), SITE(144887), t232122, uint32_t(6)); }); });
(void)({ const Value t232123 = K2_97656; ({ const Value t232124[] = {listed({listed({Value((X_97659 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97659 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97659 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_97659 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232123, NM(169), SITE(144888), t232124, uint32_t(2)); }); });
(void)({ const Value t232125 = K2_97656; ({ const Value t232126[] = {Value((X_97659 - 0.09)), Value((X_97659 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_4380, NM(613), SITE(144889))}; invoke(t232125, NM(621), SITE(144890), t232126, uint32_t(6)); }); });
(void)({ const Value t232127 = K2_97656; ({ const Value t232128[] = {listed({listed({Value((X_97659 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97659 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97659 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_97659 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232127, NM(169), SITE(144891), t232128, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 134166
Value w16378(const Call& c) { (void)c;   Box* X0_97973 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97979 = c[0]; 
return Value(({ Value t233255 = element(q2_97979, 1.0); less(t233255, X0_97973->v, 1); }));
}
// function 134273
Value w16387(const Call& c) { (void)c;   const Value K2_97951 = c.fn->held_()[0];  Value a2_98006 = c[0]; 
return ({ const Value t233295 = K2_97951; ({ const Value t233296[] = {a2_98006, Value(5.0), Value(3.0), Value(2.0)}; invoke(t233295, NM(3424), SITE(145452), t233296, uint32_t(4)); }); });
}
// puffs3 134697
Value w16407(const Call& c) { Globals& G = *now_; (void)c;     Value e_98110 = c[0]; Value time_98111 = c[1]; Value t233608 = c[2]; if (t233608.undef()) t233608 = Value(0.0); Value wind_98112 = t233608; 
Value l_98113 = Value(array());
{ double i_98114 = 0.0;
for (; (i_98114 < 7.0); (i_98114 = (i_98114 + 1.0))) {
{
double u_98115 = Jmod(({ double t233611 = ({ double t233610 = (num(time_98111) * (0.32 + (0.04 * num(get(e_98110, NM(145), SITE(145633)))))); (t233610 + (i_98114 / 7.0)); }); (t233611 + (num(get(e_98110, NM(477), SITE(145634))) * 0.13)); }), 1.0);
(void)({ const Value t233612 = l_98113; ({ const Value t233613[] = {listed({Value(({ double t233619 = ({ double t233617 = (((({ double t233616 = (0.1 * std::sin(num(({ double t233614 = (i_98114 * 2.4); add(Value(t233614), get(e_98110, NM(477), SITE(145635))); })))); (t233616 + (num(({ const Value t233615[] = {wind_98112, Value((-5.0)), Value(5.0)}; call(G.clamp4_264, undefined, t233615, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_98115) * u_98115); (t233617 * num(get(e_98110, NM(145), SITE(145636)))); }); (t233619 + (0.04 * std::sin(({ double t233618 = (num(time_98111) * 1.7); (t233618 + i_98114); })))); })), ({ Value t233620 = get(e_98110, NM(8), SITE(145637)); add(t233620, Value((u_98115 * num(get(e_98110, NM(145), SITE(145638)))))); }), Value((num(get(e_98110, NM(61), SITE(145639))) * (0.6 + (3.2 * u_98115)))), Value(((num(get(e_98110, NM(60), SITE(145640))) * Jpow((1.0 - u_98115), 1.4)) * Jmin(1.0, (u_98115 * 9.0))))})}; invoke(t233612, NM(2), SITE(145641), t233613, uint32_t(1)); }); });
}
} }
return l_98113;
}
// idOf2 134950
Value w16409(const Call& c) { Globals& G = *now_; (void)c;     Value w_98117 = c[0]; 
return (truthy(({ Value t233644 = G.SITES_4394; element(t233644, ({ Value t233642; t233642 = ({ const Value t233643 = w_98117; if (t233643.none()) goto L233641; get(t233643, NM(1903), SITE(145652)); }); L233641: t233642; })); })) ? get(w_98117, NM(1903), SITE(145649)) : ({ const Value t233640 = ({ Value t233639 = G.LANDS3_4395; element(t233639, ({ Value t233637; t233637 = get(({ const Value t233638 = w_98117; if (t233638.none()) goto L233636; get(t233638, NM(104), SITE(145650)); }), NM(80), SITE(145651)); L233636: t233637; })); }); truthy(t233640) ? t233640 : TX(3335); }));
}
// constructor 136025
Value w16488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98468 = c[0]; Value w_98469 = c[1]; Value st6_98470 = c[2]; 
(void)({ const Value t234277 = gl_98468; set(self, NM(522), t234277, SITE(146106)); t234277; });
(void)({ const Value t234278 = w_98469; set(self, NM(4), t234278, SITE(146107)); t234278; });
(void)({ const Value t234279 = st6_98470; set(self, NM(268), t234279, SITE(146108)); t234279; });
(void)({ const Value t234280 = construct(global(NM(679), SITE(146109)), nullptr, uint32_t(0)); set(self, NM(2809), t234280, SITE(146110)); t234280; });
(void)({ const Value t234285 = ({ const Value t234283 = ({ const Value t234281 = global(NM(5), SITE(146111)); ({ const Value t234282[] = {TX(19)}; invoke(t234281, NM(41), SITE(146112), t234282, uint32_t(1)); }); }); ({ const Value t234284[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234283, NM(43), SITE(146113), t234284, uint32_t(2)); }); }); set(self, NM(186), t234285, SITE(146114)); t234285; });
(void)({ const Value t234290 = ({ const Value t234288 = ({ const Value t234286 = global(NM(5), SITE(146115)); ({ const Value t234287[] = {TX(19)}; invoke(t234286, NM(41), SITE(146116), t234287, uint32_t(1)); }); }); ({ const Value t234289[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234288, NM(43), SITE(146117), t234289, uint32_t(2)); }); }); set(self, NM(1803), t234290, SITE(146118)); t234290; });
(void)({ const Value t234291 = null; set(self, NM(3433), t234291, SITE(146119)); t234291; });
return self;
}
// function 136326
Value w16559(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_98788 = c.fn->held_()[0]; const Value h4_98770 = c.fn->held_()[1]; const Value F6_98775 = c.fn->held_()[2]; const Value side8_98796 = c.fn->held_()[3];  Value s2_98799 = c[0]; 
return ({ const Value t234947 = lats_98788; ({ const Value t234948[] = {Value(function(w16560, "", 1, {h4_98770, F6_98775, s2_98799, side8_98796, self}, 2))}; invoke(t234947, NM(16), SITE(146501), t234948, uint32_t(1)); }); });
}
// ro 136446
Value f16588(Value f3_98977) { 
return add(get(f3_98977, NM(1072), SITE(146568)), Value(1.55));
}
Value w16588(const Call& c) { (void)c;  return Value(f16588(c[0])); }
// dome 136517
Value w16594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99040 = c[0]; Value d_99041 = c[1]; 
const Value t235180 = k_99040; needObject(t235180); Value sc_99042 = get(t235180, NM(1249), SITE(146589)); Value L5_99043 = get(t235180, NM(207), SITE(146590)); Value F6_99044 = get(t235180, NM(586), SITE(146591)); Value pt_99045 = get(t235180, NM(3439), SITE(146592)); Value band7_99046 = get(t235180, NM(417), SITE(146593)); Value line10_99047 = get(t235180, NM(49), SITE(146594)); Value fine2_99048 = get(t235180, NM(285), SITE(146595)); Value out10_99049 = get(t235180, NM(143), SITE(146596)); Value S03_99050 = get(t235180, NM(3440), SITE(146597)); Value S110_99051 = get(t235180, NM(3441), SITE(146598)); Value M7_99052 = get(t235180, NM(1420), SITE(146599)); Value w_99053 = get(self, NM(4), SITE(146600)); double a2_99054 = Jmax(num(S03_99050), (({ Value t235181 = get(d_99041, NM(331), SITE(146601)); (num(t235181) - num(get(d_99041, NM(329), SITE(146602)))); }) + 1.0)); double b_99055 = Jmin(num(S110_99051), (num(({ Value t235182 = get(d_99041, NM(331), SITE(146603)); add(t235182, get(d_99041, NM(329), SITE(146604))); })) - 1.0)); Value G23_99056 = ({ const Value t235183 = w_99053; ({ const Value t235184[] = {get(d_99041, NM(331), SITE(146605))}; invoke(t235183, NM(42), SITE(146606), t235184, uint32_t(1)); }); }); double nu_99057 = 40.0; double nv_99058 = 7.0; Value stops2_99059 = ({ const Value t235185 = get(out10_99049, NM(100), SITE(146607)); ({ const Value t235186[] = {Value(function(w16595, "", 1, {}, 2))}; invoke(t235185, NM(70), SITE(146608), t235186, uint32_t(1)); }); }); Value stopNear_99060 = Value(function(w16596, "stopNear", 1, {stops2_99059}, 2));
if ((b_99055 > a2_99054)) {
{
Value l_99074 = ({ const Value t235187[] = {Value(a2_99054), Value(b_99055), Value((truthy(fine2_99048) ? 10.0 : 40.0)), ({ const Value t235188 = get(M7_99052, NM(3126), SITE(146609)); ({ const Value t235189[] = {Value(function(w16598, "", 1, {}, 2))}; invoke(t235188, NM(206), SITE(146610), t235189, uint32_t(1)); }); })}; call(line10_99047, undefined, t235187, uint32_t(4)); }); Value Z7_99076 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows6_99077 = ({ const Value t235192 = ({ const Value t235190 = Z7_99076; ({ const Value t235191[] = {Value(function(w16600, "", 2, {}, 2))}; invoke(t235190, NM(16), SITE(146611), t235191, uint32_t(1)); }); }); invoke(t235192, NM(59), SITE(146612), nullptr, uint32_t(0)); });
(void)({ const Value t235193 = rows6_99077; ({ const Value t235194[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t235193, NM(2), SITE(146613), t235194, uint32_t(1)); }); });
(void)({ const Value t235195 = self; ({ const Value t235196[] = {k_99040, l_99074, ({ const Value t235197[] = {made(SHAPE(1942), {w_99053}), ({ const Value t235198[] = {w_99053, d_99041, Value((-1.0))}; call(G.place32_3735, undefined, t235198, uint32_t(3)); })}; call(G.lookAt_3737, undefined, t235197, uint32_t(2)); }), rows6_99077, Value(2600.0), Value(0.0), stopNear_99060, Value(function(w16601, "", 3, {d_99041}, 2))}; invoke(t235195, NM(640), SITE(146614), t235196, uint32_t(8)); }); });
double p_99078 = Jmax(a2_99054, num(get(d_99041, NM(103), SITE(146615)))); double q2_99079 = Jmin(b_99055, num(get(d_99041, NM(101), SITE(146616))));
if ((q2_99079 > p_99078)) {
(void)({ const Value t235199 = self; ({ const Value t235200[] = {k_99040, d_99041, Value(p_99078), Value(q2_99079), Value(0.0), stopNear_99060}; invoke(t235199, NM(1818), SITE(146617), t235200, uint32_t(6)); }); });
}
(void)({ const Value t235201 = self; ({ const Value t235202[] = {k_99040, d_99041, l_99074, Value(a2_99054), Value(b_99055), Value(3.0)}; invoke(t235201, NM(484), SITE(146618), t235202, uint32_t(6)); }); });
}
}
Value C7_99062 = ({ const Value t235203[] = {({ const Value t235204[] = {get(d_99041, NM(331), SITE(146619))}; call(F6_99044, undefined, t235204, uint32_t(1)); }), Value((30.0 - num(get(d_99041, NM(1750), SITE(146620))))), Value(0.0)}; call(pt_99045, undefined, t235203, uint32_t(3)); }); Value pts3_99068 = construct(global(NM(679), SITE(146621)), nullptr, uint32_t(0));

{ double i_99125 = 0.0;
for (; (i_99125 < nu_99057); (i_99125 = (i_99125 + 1.0))) {
{
double u_99126 = ((((i_99125 + 0.5) / nu_99057) * M_PI) * 2.0);
if ((!f16608(({ Value t235206 = get(d_99041, NM(331), SITE(146622)); add(t235206, Value((num(get(d_99041, NM(329), SITE(146623))) * std::cos(u_99126)))); }), S03_99050, S110_99051) && ({ double t235208 = std::fabs(({ Value t235207 = get(d_99041, NM(331), SITE(146624)); (num(t235207) - (num(add(S03_99050, S110_99051)) / 2.0)); })); less(Value(t235208), add(get(d_99041, NM(329), SITE(146625)), Value(500.0)), 1); }))) {
continue;
}
{ double j_99127 = 0.0;
for (; (j_99127 < nv_99058); (j_99127 = (j_99127 + 1.0))) {
{
Value p_99128 = ({ double t235210 = i_99125; f16609(t235210, j_99127, nu_99057, pts3_99068, nv_99058, d_99041, F6_99044, pt_99045, G23_99056, out10_99049); }); Value q2_99129 = ({ double t235211 = (i_99125 + 1.0); f16609(t235211, j_99127, nu_99057, pts3_99068, nv_99058, d_99041, F6_99044, pt_99045, G23_99056, out10_99049); }); Value r4_99130 = ({ double t235212 = (i_99125 + 1.0); f16609(t235212, (j_99127 + 1.0), nu_99057, pts3_99068, nv_99058, d_99041, F6_99044, pt_99045, G23_99056, out10_99049); }); Value g_99131 = ({ double t235213 = i_99125; f16609(t235213, (j_99127 + 1.0), nu_99057, pts3_99068, nv_99058, d_99041, F6_99044, pt_99045, G23_99056, out10_99049); }); double X_99132 = (num(({ Value t235216 = ({ Value t235215 = ({ Value t235214 = element(p_99128, 3.0); add(t235214, element(q2_99129, 3.0)); }); add(t235215, element(r4_99130, 3.0)); }); add(t235216, element(g_99131, 3.0)); })) / 4.0);
if (!f16608(Value(X_99132), S03_99050, S110_99051)) {
continue;
}
bool main_99133 = !truthy(Jmod(i_99125, 4.0)); Value st6_99134 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_99135 = ({ const Value t235217[] = {get(d_99041, NM(492), SITE(146626)), Value(i_99125), Value(j_99127)}; call(G.hash_268, undefined, t235217, uint32_t(3)); });
if (truthy(({ const bool t235218 = main_99133; t235218 ? Value(t235218) : fine2_99048; }))) {
(void)f16610(p_99128, g_99131, (main_99133 ? (truthy(fine2_99048) ? 2.4 : 3.4) : 1.1), st6_99134, C7_99062, d_99041, L5_99043);
}
bool cut3_99137 = (((j_99127 == 0.0) && (({ Value t235219 = element(p_99128, 4.0); Jmin(num(t235219), num(element(q2_99129, 4.0))); }) < 4.6)) && (({ Value t235220 = element(p_99128, 4.0); Jmax(num(t235220), num(element(q2_99129, 4.0))); }) > (-9.6))); Value ts_99138 = (cut3_99137 ? ({ const Value t235223 = ({ const Value t235221 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t235222[] = {Value(function(w16613, "", 1, {p_99128, q2_99129}, 2))}; invoke(t235221, NM(16), SITE(146627), t235222, uint32_t(1)); }); }); ({ const Value t235224[] = {Value(function(w16614, "", 2, {}, 2))}; invoke(t235223, NM(78), SITE(146628), t235224, uint32_t(1)); }); }) : null); Value runs5_99139 = (cut3_99137 ? ({ const Value t235225 = listed({listed({Value(0.0), element(ts_99138, 0.0)}), listed({element(ts_99138, 1.0), Value(1.0)})}); ({ const Value t235226[] = {Value(function(w16615, "", 1, {}, 2))}; invoke(t235225, NM(70), SITE(146629), t235226, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t235228 = ({ const bool t235227 = (j_99127 == 0.0); t235227 ? Value(t235227) : fine2_99048; }); truthy(t235228) ? t235228 : Value((Jmod(j_99127, 2.0) == 0.0)); }))) {
for (Walk t235229(runs5_99139); t235229.next();) { const Value t235230 = listOf(t235229.now()); Value t0_99147 = element(t235230, 0.0); Value t1_99148 = element(t235230, 1.0);
(void)({ Value t235231 = f16612(p_99128, q2_99129, t0_99147); Value t235232 = f16612(p_99128, q2_99129, t1_99148); f16610(t235231, t235232, ((j_99127 == 0.0) ? 3.0 : (truthy(fine2_99048) ? 1.1 : 1.8)), st6_99134, C7_99062, d_99041, L5_99043); });
}
}
if (truthy(get(self, NM(211), SITE(146630)))) {
{
Value c2_99149 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_99150 = (0.035 + ((0.075 * num(die2_99135)) * num(die2_99135)));
if (!cut3_99137) {
(void)({ const Value t235233 = self; ({ const Value t235234[] = {p_99128, q2_99129, r4_99130, g_99131, c2_99149, Value(al_99150)}; invoke(t235233, NM(1052), SITE(146631), t235234, uint32_t(6)); }); });
} else {
{
for (Walk t235235(runs5_99139); t235235.next();) { const Value t235236 = listOf(t235235.now()); Value t02_99158 = element(t235236, 0.0); Value t12_99159 = element(t235236, 1.0);
(void)({ const Value t235237 = self; ({ const Value t235238[] = {f16612(p_99128, q2_99129, t02_99158), f16612(p_99128, q2_99129, t12_99159), f16612(g_99131, r4_99130, t12_99159), f16612(g_99131, r4_99130, t02_99158), c2_99149, Value(al_99150)}; invoke(t235237, NM(1052), SITE(146632), t235238, uint32_t(6)); }); });
}
const Value t235239 = listOf(ts_99138); Value t0_99151 = element(t235239, 0.0); Value t1_99152 = element(t235239, 1.0); Value A3_99153 = f16612(p_99128, q2_99129, t0_99151); Value B14_99154 = f16612(p_99128, q2_99129, t1_99152); Value C22_99155 = f16612(g_99131, r4_99130, t1_99152); Value D22_99156 = f16612(g_99131, r4_99130, t0_99151); double h4_99157 = (9.9 / Jmax(10.0, ({ Value t235240 = element(D22_99156, 1.0); (num(t235240) - num(element(A3_99153, 1.0))); })));
(void)({ const Value t235241 = self; ({ const Value t235242[] = {f16612(A3_99153, D22_99156, Value(h4_99157)), f16612(B14_99154, C22_99155, Value(h4_99157)), C22_99155, D22_99156, c2_99149, Value(al_99150)}; invoke(t235241, NM(1052), SITE(146633), t235242, uint32_t(6)); }); });
}
}
}
}
if ((main_99133 && (j_99127 < nv_99058))) {
(void)({ const Value t235243 = get(out10_99049, NM(197), SITE(146634)); ({ const Value t235244[] = {made(SHAPE(2288), {({ const Value t235245 = g_99131; ({ const Value t235246[] = {Value(0.0), Value(3.0)}; invoke(t235245, NM(74), SITE(146635), t235246, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t235247 = (i_99125 * 9.0); (t235247 + j_99127); }))})}; invoke(t235243, NM(2), SITE(146636), t235244, uint32_t(1)); }); });
}
if ((j_99127 == 0.0)) {
for (Walk t235248(runs5_99139); t235248.next();) { const Value t235249 = listOf(t235248.now()); Value t0_99160 = element(t235249, 0.0); Value t1_99161 = element(t235249, 1.0);
{
Value p__99162 = p_99128; Value q__99163 = q2_99129;
{
Value p2_99164 = f16612(p__99162, q__99163, t0_99160); Value q3_99165 = f16612(p__99162, q__99163, t1_99161);

(void)({ const Value t235250 = L5_99043; ({ const Value t235251[] = {f16616(p2_99164), f16616(q3_99165), f16617(q3_99165), f16617(p2_99164), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t235250, NM(1069), SITE(146637), t235251, uint32_t(6)); }); });
Value o_99168 = f16607(p2_99164, f16605(f16603(p2_99164, C7_99062)), 6.0); Value e_99169 = f16607(q3_99165, f16605(f16603(q3_99165, C7_99062)), 6.0);
(void)({ const Value t235252 = L5_99043; ({ const Value t235253[] = {f16617(p2_99164), f16617(q3_99165), listed({element(e_99169, 0.0), Value((num(element(e_99169, 1.0)) - 3.0)), element(e_99169, 2.0)}), listed({element(o_99168, 0.0), Value((num(element(o_99168, 1.0)) - 3.0)), element(o_99168, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t235252, NM(1069), SITE(146638), t235253, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// function 137165
Value w16746(const Call& c) { (void)c;   const double w_99774 = num(c.fn->held_()[0]); const double h4_99775 = num(c.fn->held_()[1]); const Value t_99776 = c.fn->held_()[2];  Value B14_99778 = c[0]; 
(void)({ const Value t236190 = B14_99778; ({ const Value t236191[] = {Value(((-w_99774) / 2.0)), Value(0.0), Value(w_99774), Value(h4_99775), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t236190, NM(476), SITE(147461), t236191, uint32_t(6)); }); });
(void)({ const Value t236192 = B14_99778; ({ const Value t236193[] = {t_99776, Value(0.0), Value((h4_99775 * 0.27)), Value(Jmin((h4_99775 * 0.72), ((w_99774 * 1.9) / num(lengthOf(t_99776, SITE(147462)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t236192, NM(39), SITE(147463), t236193, uint32_t(5)); }); });
return undefined;
}
// function 137171
Value w16747(const Call& c) { (void)c;   const Value D11_99759 = c.fn->held_()[0];  Value __99779 = c[0]; Value i_99780 = c[1]; 
return ({ Value t236194 = add(TX(13894), i_99780); f16743(t236194, 1.5, 0.0, 0.52, 50.0, f16745(1.5, 0.52, add(TX(13895), add(i_99780, Value(1.0))), undefined), undefined, D11_99759); });
}
// lum 137252
Value w16765(const Call& c) { (void)c;     Value c2_99887 = c[0]; 
return Value((truthy(c2_99887) ? ({ double t236298 = ({ double t236297 = (num(element(c2_99887, 0.0)) * 0.3); (t236297 + (num(element(c2_99887, 1.0)) * 0.59)); }); (t236298 + (num(element(c2_99887, 2.0)) * 0.11)); }) : 128.0));
}
// d 137687
double f16779(Value q2_99935, Value b_99931, Value a2_99930, Value keep4_99932) { 
return (({ double t236406 = ({ double t236402 = ({ Value t236400 = element(b_99931, 0.0); (num(t236400) - num(element(a2_99930, 0.0))); }); (t236402 * ({ Value t236401 = element(q2_99935, 1.0); (num(t236401) - num(element(a2_99930, 1.0))); })); }); (t236406 - ({ double t236405 = ({ Value t236403 = element(b_99931, 1.0); (num(t236403) - num(element(a2_99930, 1.0))); }); (t236405 * ({ Value t236404 = element(q2_99935, 0.0); (num(t236404) - num(element(a2_99930, 0.0))); })); })); }) * num(keep4_99932));
}
// constructor 137719
Value w16783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236422 = c[0]; if (t236422.undef()) t236422 = Value(400.0); Value n3_99953 = t236422; 
(void)({ const Value t236424 = ({ const Value t236423[] = {Value((num(n3_99953) * 32.0))}; construct(global(NM(1906), SITE(147636)), t236423, uint32_t(1)); }); set(self, NM(129), t236424, SITE(147637)); t236424; });
(void)({ const Value t236426 = ({ const Value t236425[] = {get(self, NM(129), SITE(147638))}; construct(global(NM(205), SITE(147639)), t236425, uint32_t(1)); }); set(self, NM(116), t236426, SITE(147640)); t236426; });
(void)({ const Value t236428 = ({ const Value t236427[] = {get(self, NM(129), SITE(147641))}; construct(global(NM(77), SITE(147642)), t236427, uint32_t(1)); }); set(self, NM(125), t236428, SITE(147643)); t236428; });
(void)({ const double t236429 = 0.0; set(self, NM(126), Value(t236429), SITE(147644)); t236429; });
return self;
}
// bit 139100
Value w16859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_100129 = c[0]; Value x_100130 = c[1]; Value y_100131 = c[2]; Value vx_100132 = c[3]; Value vy_100133 = c[4]; Value a2_100134 = c[5]; Value b_100135 = c[6]; Value t236729 = c[7]; if (t236729.undef()) t236729 = Value(0.0); Value spin_100136 = t236729; 
Value s2_100137 = get(self, NM(365), SITE(147883)); double i_100138 = (num(get(self, NM(3455), SITE(147884))) * 11.0);
(void)({ const double t236731 = ({ Value t236730 = add(get(self, NM(3455), SITE(147885)), Value(1.0)); Jmod(num(t236730), G.NB_4570); }); set(self, NM(3455), Value(t236731), SITE(147886)); t236731; });
(void)({ const Value t236732 = x_100130; put(s2_100137, Value(i_100138), t236732); t236732; });
(void)({ const Value t236733 = y_100131; put(s2_100137, Value((i_100138 + 1.0)), t236733); t236733; });
(void)({ const Value t236734 = vx_100132; put(s2_100137, Value((i_100138 + 2.0)), t236734); t236734; });
(void)({ const Value t236735 = vy_100133; put(s2_100137, Value((i_100138 + 3.0)), t236735); t236735; });
(void)({ const double t236737 = ({ Value t236736 = call(G.rnd2_4564, undefined, nullptr, uint32_t(0)); (num(t236736) * G.TAU58_4559); }); put(s2_100137, Value((i_100138 + 4.0)), Value(t236737)); t236737; });
(void)({ const Value t236739 = ({ const Value t236738 = spin_100136; truthy(t236738) ? t236738 : Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_100137, Value((i_100138 + 5.0)), t236739); t236739; });
(void)({ const Value t236740 = a2_100134; put(s2_100137, Value((i_100138 + 6.0)), t236740); t236740; });
(void)({ const Value t236741 = b_100135; put(s2_100137, Value((i_100138 + 7.0)), t236741); t236741; });
(void)({ const Value t236742 = type_100129; put(s2_100137, Value((i_100138 + 8.0)), t236742); t236742; });
(void)({ const double t236743 = 1.0; put(s2_100137, Value((i_100138 + 9.0)), Value(t236743)); t236743; });
(void)({ const double t236744 = 0.0; put(s2_100137, Value((i_100138 + 10.0)), Value(t236744)); t236744; });
{
Value Z7_100139 = get(self, NM(867), SITE(147887)); double j_100140 = ((i_100138 / 11.0) * 3.0); Value q2_100141 = ({ const Value t236745[] = {({ const Value t236747 = add(({ const Value t236746 = get(self, NM(1973), SITE(147888)); truthy(t236746) ? t236746 : Value(0.0); }), Value(1.0)); set(self, NM(1973), t236747, SITE(147889)); t236747; })}; call(G.aside3_4576, undefined, t236745, uint32_t(1)); });
(void)({ const Value t236748 = element(q2_100141, 0.0); put(Z7_100139, Value(j_100140), t236748); t236748; });
(void)({ const double t236751 = ({ Value t236750 = element(q2_100141, 1.0); (num(t236750) * num(({ const Value t236749 = element(G.WIDE11_4575, type_100129); truthy(t236749) ? t236749 : Value(1.0); }))); }); put(Z7_100139, Value((j_100140 + 1.0)), Value(t236751)); t236751; });
(void)({ const Value t236752 = element(q2_100141, 2.0); put(Z7_100139, Value((j_100140 + 2.0)), t236752); t236752; });
}
return Value(i_100138);
}
// function 140892
Value w16911(const Call& c) { Globals& G = *now_; (void)c;   const Value j_100327 = c.fn->held_()[0]; const Value d_100326 = c.fn->held_()[1];   
Value a2_100328 = j_100327; Value b_100329 = j_100327;
while (!truthy(({ const Value t237284 = G.NEARD_4695; ({ const Value t237285[] = {({ Value t237286 = G.DALED_4697; element(t237286, a2_100328); })}; invoke(t237284, NM(443), SITE(148244), t237285, uint32_t(1)); }); }))) {
(a2_100328 = Value((num(a2_100328) - 1.0)));
}
while (!truthy(({ const Value t237287 = G.NEARD_4695; ({ const Value t237288[] = {({ Value t237289 = G.DALED_4697; element(t237289, b_100329); })}; invoke(t237287, NM(443), SITE(148245), t237288, uint32_t(1)); }); }))) {
(b_100329 = Value((num(b_100329) + 1.0)));
}
return listed({a2_100328, b_100329, Value(({ double t237294 = (num(d_100326) - num(({ Value t237290 = G.DALED_4697; element(t237290, a2_100328); }))); (t237294 / ({ Value t237293 = ({ Value t237291 = G.DALED_4697; element(t237291, b_100329); }); (num(t237293) - num(({ Value t237292 = G.DALED_4697; element(t237292, a2_100328); }))); })); }))});
}
// stopAt 141664
Value f17016(Value s2_100958, Value stops2_100932) { 
return ({ const Value t238955 = stops2_100932; ({ const Value t238956[] = {Value(function(w17017, "", 1, {s2_100958}, 2))}; invoke(t238955, NM(208), SITE(149612), t238956, uint32_t(1)); }); });
}
// function 142032
Value w17088(const Call& c) { (void)c;     Value i_101241 = c[0]; 
return Value(equal(get(i_101241, NM(83), SITE(149939)), TX(495)));
}
// free 145543
Value w17429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_103125 = c[0]; 
if (truthy(m3_103125)) {
(void)({ const Value t243162 = get(self, NM(3566), SITE(153622)); ({ const Value t243163[] = {listed({TX(5044), get(m3_103125, NM(80), SITE(153623))})}; invoke(t243162, NM(2), SITE(153624), t243163, uint32_t(1)); }); });
}
return undefined;
}
// function 146078
Value w17485(const Call& c) { (void)c;     Value q2_103285 = c[0]; 
return Value(less(element(q2_103285, 3.0), Value(0.0), 3));
}
// constructor 147323
Value w17586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103961 = c[0]; 
(void)({ const Value t245308 = gl_103961; set(self, NM(522), t245308, SITE(155566)); t245308; });
(void)({ const bool t245309 = false; set(self, NM(220), Value(t245309), SITE(155567)); t245309; });
(void)({ const Value t245310 = made(SHAPE(2399), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3604), t245310, SITE(155568)); t245310; });
return self;
}
// H7 147937
Value f17620(Value X_104162, Value w_104153) { 
return ({ const Value t246128 = w_104153; ({ const Value t246129[] = {X_104162}; invoke(t246128, NM(42), SITE(156286), t246129, uint32_t(1)); }); });
}
Value w17620(const Call& c) { (void)c; const Value w_104153 = c.fn->held_()[0]; return Value(f17620(c[0], w_104153)); }
// w 149374
double f17755(double i_104877, Value L5_104865) { 
return Jmin(1.0, num(({ const Value t248145 = L5_104865; ({ const Value t248146[] = {Value(((i_104877 + 0.5) / 6.0)), Value(0.55)}; invoke(t248145, NM(154), SITE(158093), t248146, uint32_t(2)); }); })));
}
// clamp15 149921
Value w17803(const Call& c) { (void)c;     Value x_105318 = c[0]; Value t249118 = c[1]; if (t249118.undef()) t249118 = Value(0.0); Value a2_105319 = t249118; Value t249119 = c[2]; if (t249119.undef()) t249119 = Value(1.0); Value b_105320 = t249119; 
return (less(x_105318, a2_105319, 0) ? a2_105319 : (less(x_105318, b_105320, 1) ? b_105320 : x_105318));
}
// P14 151321
Value w17917(const Call& c) { (void)c;     Value kind3_106065 = c[0]; Value out10_106066 = c[1]; Value sill3_106067 = c[2]; Value top3_106068 = c[3]; Value eng_106069 = c[4]; Value deg_106070 = c[5]; Value hz_106071 = c[6]; Value shake_106072 = c[7]; Value order3_106073 = c[8]; Value more8_106074 = c[9]; 
return ({ Obj* t250762 = object(10); t250762->put(NM(83), kind3_106065); t250762->put(NM(143), out10_106066); t250762->put(NM(796), sill3_106067); t250762->put(NM(13), top3_106068); t250762->put(NM(2148), eng_106069); t250762->put(NM(2075), deg_106070); t250762->put(NM(2705), hz_106071); t250762->put(NM(2449), shake_106072); t250762->put(NM(3746), order3_106073); copyInto(t250762, more8_106074); Value{t250762}; });
}
// gap 151592
Value w17948(const Call& c) { Globals& G = *now_; (void)c;     Value o_106159 = c[0]; Value u_106160 = c[1]; 
double s2_106161 = (0.5 + ({ double t250946 = (0.5 * std::cos((num(u_106160) * 2.4))); (t250946 * (less(u_106160, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t250947[] = {o_106159, Value(G.STAND2_5036), Value((-2.0)), Value(0.0), TX(14027), TX(14027)}; call(G.pose3_5052, undefined, t250947, uint32_t(6)); });
(void)({ const double t250948 = 0.3; put(o_106159, Value(9.0), Value(t250948)); t250948; });
(void)({ const double t250949 = 0.32; put(o_106159, Value(11.0), Value(t250949)); t250949; });
(void)({ const double t250951 = (-num(({ const Value t250950[] = {Value(0.05), Value(0.18), Value(s2_106161)}; call(G.mix12_5018, undefined, t250950, uint32_t(3)); }))); put(o_106159, Value(13.0), Value(t250951)); t250951; });
return undefined;
}
// lean 154081
Value w18103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107192 = c[0]; Value a2_107193 = c[1]; Value d_107194 = c[2]; 
(void)({ const Value t254362 = p_107192; const Value t254364 = get(t254362, NM(380), SITE(163370)); const Value t254365 = add(t254364, a2_107193); set(t254362, NM(380), t254365, SITE(163371)); t254365; });
(void)({ const Value t254366 = p_107192; const Value t254368 = get(t254366, NM(145), SITE(163372)); const Value t254369 = add(t254368, Value(((-num(d_107194)) * std::sin(num(a2_107193))))); set(t254366, NM(145), t254369, SITE(163373)); t254369; });
(void)({ const Value t254370 = p_107192; const Value t254372 = get(t254370, NM(642), SITE(163374)); const Value t254373 = add(t254372, Value((num(d_107194) * (1.0 - std::cos(num(a2_107193)))))); set(t254370, NM(642), t254373, SITE(163375)); t254373; });
return undefined;
}
// function 154759
Value w18149(const Call& c) { (void)c;   const Value now4_107620 = c.fn->held_()[0];  Value t_107621 = c[0]; 
return Value(((num(now4_107620) - num(t_107621)) < 60000.0));
}
// X 155038
Value w18185(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_107784 = c[0]; 
return Value(({ double t255804 = (num(m3_107784) - num(get(self, NM(287), SITE(164727)))); (t255804 * num(get(get(self, NM(603), SITE(164728)), NM(152), SITE(164729)))); }));
}
// X 155573
double f18222(Value m3_108060, double P15_108053, Value FIN_108048, Value end2_108047, double W9_108054) { Globals& G = *now_; 
return (P15_108053 + ((less(m3_108060, FIN_108048, 2) ? (num(({ const Value t256928[] = {Value((num(m3_108060) / num(FIN_108048)))}; call(G.clamp22_5113, undefined, t256928, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t256929[] = {Value(({ double t256930 = (num(m3_108060) - num(FIN_108048)); (t256930 / (num(end2_108047) - num(FIN_108048))); }))}; call(G.clamp22_5113, undefined, t256929, uint32_t(1)); })) * 0.2))) * W9_108054));
}
// tree 155659
Value w18228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108104 = c[0]; Value l_108105 = c[1]; Value r4_108106 = c[2]; Value y_108107 = c[3]; Value H7_108108 = c[4]; Value t_108109 = c[5]; Value rival_108110 = c[6]; Value pos_108111 = c[7]; Value w_108112 = c[8]; Value h4_108113 = c[9]; 
Value low9_108114 = ({ const Value t257022 = ({ const bool t257019 = ((less(w_108112, Value(380.0), 0) && !truthy(get(G.HUD_71, NM(551), SITE(165974)))) && !truthy(get(({ const Value t257016 = self; invoke(t257016, NM(386), SITE(165975), nullptr, uint32_t(0)); }), NM(260), SITE(165976)))); !t257019 ? Value(t257019) : ({ const Value t257017 = get(get(global(NM(5), SITE(165977)), NM(6), SITE(165978)), NM(18), SITE(165979)); ({ const Value t257018[] = {TX(5118)}; invoke(t257017, NM(2096), SITE(165980), t257018, uint32_t(1)); }); }); }); !truthy(t257022) ? t257022 : ({ const Value t257020 = get(get(global(NM(5), SITE(165981)), NM(6), SITE(165982)), NM(18), SITE(165983)); ({ const Value t257021[] = {TX(5116)}; invoke(t257020, NM(2096), SITE(165984), t257021, uint32_t(1)); }); }); });
if (truthy(low9_108114)) {
(void)(r4_108106 = add(r4_108106, Value(11.0)));
}
if (truthy(({ const Value t257025 = get(self, NM(1600), SITE(165985)); !truthy(t257025) ? t257025 : ({ const Value t257023 = get(get(global(NM(5), SITE(165986)), NM(6), SITE(165987)), NM(18), SITE(165988)); ({ const Value t257024[] = {TX(5116)}; invoke(t257023, NM(2096), SITE(165989), t257024, uint32_t(1)); }); }); }))) {
(void)(H7_108108 = Value(({ Value t257032 = H7_108108; Value t257033 = (truthy(({ const bool t257027 = less(w_108112, h4_108113, 1); t257027 ? Value(t257027) : get(({ const Value t257026 = self; invoke(t257026, NM(386), SITE(165990), nullptr, uint32_t(0)); }), NM(260), SITE(165991)); })) ? H7_108108 : Value(136.0)); Jmin(Jmin(num(t257032), num(t257033)), ({ double t257031 = (truthy(low9_108114) ? 70.0 : 88.0); Jmax(t257031, ((num(({ const Value t257028 = get(self, NM(1600), SITE(165992)); ({ const Value t257029[] = {Value(({ Value t257030 = r4_108106; (num(t257030) - (num(H7_108108) * 0.37)); })), r4_108106}; invoke(t257028, NM(1960), SITE(165993), t257029, uint32_t(2)); }); })) - num(y_108107)) - 5.0)); })); })));
}
{
Value o_108119 = get(({ const Value t257034 = self; invoke(t257034, NM(386), SITE(165994), nullptr, uint32_t(0)); }), NM(159), SITE(165995));
if (less(o_108119, Value(0.0), 1)) {
(void)(H7_108108 = Value(({ Value t257035 = H7_108108; Jmin(num(t257035), Jmax(88.0, ((num(o_108119) - num(y_108107)) - 8.0))); })));
}
}
(void)({ const Value t257037 = listed({Value(({ Value t257036 = r4_108106; (num(t257036) - (num(H7_108108) * 0.37)); })), y_108107, r4_108106, add(y_108107, H7_108108)}); set(self, NM(2525), t257037, SITE(165996)); t257037; });
double W9_108115 = Jround((num(H7_108108) * 0.37)); bool up6_108116 = (equal(get(t_108109, NM(1913), SITE(165997)), Value(0.0)) && ({ Value t257038 = get(t_108109, NM(2632), SITE(165998)); !equal(t257038, ({ 0.0; undefined; })); })); double L5_108117 = ({ double t257047 = (num(r4_108106) - W9_108115); Value t257048 = H7_108108; f4778(x_108104, t257047, y_108107, t257048, made(SHAPE(2521), {({ const Value t257039[] = {pos_108111, get(t_108109, NM(1913), SITE(165999)), get(t_108109, NM(1911), SITE(166000))}; call(G.beams2_4549, undefined, t257039, uint32_t(3)); }), (truthy(rival_108110) ? ({ const Value t257040[] = {get(rival_108110, NM(1912), SITE(166001)), ({ const Value t257041 = get(rival_108110, NM(1913), SITE(166002)); !t257041.none() ? t257041 : get(t_108109, NM(1913), SITE(166003)); })}; call(G.beams2_4549, undefined, t257040, uint32_t(2)); }) : null), ({ const Value t257042 = get(t_108109, NM(574), SITE(166004)); truthy(t257042) ? t257042 : Value(0.0); }), get(self, NM(1895), SITE(166005)), Value((up6_108116 ? (less(w_108112, h4_108113, 1) ? 1.0 : 2.0) : 0.0)), Value(((up6_108116 && less(H7_108108, Value(100.0), 3)) && !truthy(({ const bool t257046 = (equal(get(self, NM(1579), SITE(166006)), Value(2.0)) && !truthy(get(({ const Value t257043 = self; invoke(t257043, NM(386), SITE(166007), nullptr, uint32_t(0)); }), NM(62), SITE(166008)))); !t257046 ? Value(t257046) : ({ const Value t257044 = get(get(global(NM(5), SITE(166009)), NM(6), SITE(166010)), NM(18), SITE(166011)); ({ const Value t257045[] = {TX(5116)}; invoke(t257044, NM(2096), SITE(166012), t257045, uint32_t(1)); }); }); }))))})); });
(void)({ L5_108117; undefined; });
double slim4_108118 = (truthy(({ const bool t257050 = !truthy(get(({ const Value t257049 = self; invoke(t257049, NM(386), SITE(166013), nullptr, uint32_t(0)); }), NM(62), SITE(166014))); !t257050 ? Value(t257050) : get(self, NM(1850), SITE(166015)); })) ? 22.0 : 0.0);
(void)({ const double t257055 = ((132.0 - slim4_108118) - (truthy(({ const Value t257054 = ({ const double t257051 = slim4_108118; !truthy(t257051) ? Value(t257051) : Value(less(w_108112, Value(380.0), 0)); }); !truthy(t257054) ? t257054 : ({ const Value t257052 = get(get(global(NM(5), SITE(166016)), NM(6), SITE(166017)), NM(18), SITE(166018)); ({ const Value t257053[] = {TX(5116)}; invoke(t257052, NM(2096), SITE(166019), t257053, uint32_t(1)); }); }); })) ? 14.0 : 0.0)); set(self, NM(146), Value(t257055), SITE(166020)); t257055; });
if ((up6_108116 && equal(get(self, NM(1579), SITE(166021)), Value(2.0)))) {
(void)({ Value t257064 = ({ Value t257056 = add(l_108105, Value(10.0)); add(t257056, get(self, NM(146), SITE(166022))); }); double t257065 = ({ double t257063 = ({ Value t257058 = add(y_108107, Value(24.0)); (num(t257058) - num(({ const Value t257057 = get(self, NM(882), SITE(166023)); truthy(t257057) ? t257057 : Value(0.0); }))); }); (t257063 + (truthy(({ const Value t257062 = get(({ const Value t257059 = self; invoke(t257059, NM(386), SITE(166025), nullptr, uint32_t(0)); }), NM(260), SITE(166026)); !truthy(t257062) ? t257062 : ({ const Value t257061 = get(self, NM(1850), SITE(166027)); truthy(t257061) ? t257061 : Value(!truthy(get(({ const Value t257060 = self; invoke(t257060, NM(386), SITE(166028), nullptr, uint32_t(0)); }), NM(159), SITE(166029)))); }); })) ? ((less(w_108112, h4_108113, 0) && less(global(NM(10), SITE(166024)), Value(680.0), 2)) ? 34.0 : 58.0) : (less(w_108112, h4_108113, 1) ? 9.0 : 0.0))); }); f4782(x_108104, t257064, t257065, get(self, NM(146), SITE(166030)), pos_108111); });
}
return undefined;
}
// long 155811
Value w18233(const Call& c) { Globals& G = *now_; (void)c;     Value i_108124 = c[0]; 
return Value(({ const double t257079 = (num(({ Value t257077; t257077 = ({ const Value t257078 = element(G.BOOK_5121, i_108124); if (t257078.none()) goto L257076; get(t257078, NM(282), SITE(166037)); }); L257076: t257077; })) / 1000.0); truthy(t257079) ? t257079 : 0.0; }));
}
// function 155827
Value w18238(const Call& c) { (void)c;     Value c2_108129 = c[0]; 
return Value(equal(get(get(c2_108129, NM(1270), SITE(166044)), NM(3876), SITE(166045)), Value(4.0)));
}
// mayRace 157773
Value w18432(const Call& c) { Globals& G = *now_; (void)c;     Value i_108715 = c[0]; 
return (equal(i_108715, Value(18.0)) ? TX(14277) : (truthy(({ const Value t258901 = G.UNDRAWN_5279; ({ const Value t258902[] = {i_108715}; invoke(t258901, NM(84), SITE(167709), t258902, uint32_t(1)); }); })) ? TX(14278) : (truthy(f5449(i_108715)) ? TX(2) : TX(14279))));
}
// highY 157876
Value w18445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108747 = c[0]; 
return Value((({ Value t258979 = element(get(get(self, NM(1561), SITE(167808)), NM(12), SITE(167809)), k_108747); (num(t258979) - (num(get(self, NM(4), SITE(167810))) / 2.0)); }) - 0.1));
}
// changed 158415
Value w18484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t259702 = false; set(self, NM(1893), Value(t259702), SITE(168521)); t259702; });
if (truthy(get(self, NM(1892), SITE(168522)))) {
(void)({ const Value t259703 = self; ({ const Value t259704[] = {Value(false)}; invoke(t259703, NM(2536), SITE(168523), t259704, uint32_t(1)); }); });
}
return undefined;
}
// function 159927
Value w18655(const Call& c) { Globals& G = *now_; (void)c;     Value e_109552 = c[0]; 
return Value(({ double t261826 = ({ double t261825 = ({ Value t261822 = ({ const Value t261819[] = {e_109552, TX(2213), TX(14434), TX(11664), TX(11730), TX(610)}; call(G.at16_5343, undefined, t261819, uint32_t(6)); }); (num(t261822) * num(({ const Value t261820 = e_109552; ({ const Value t261821[] = {Value((-3.0)), Value(2.0)}; invoke(t261820, NM(651), SITE(170733), t261821, uint32_t(2)); }); }))); }); (t261825 * num(({ const Value t261823 = e_109552; ({ const Value t261824[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t261823, NM(678), SITE(170734), t261824, uint32_t(3)); }); }))); }); (t261826 * (truthy(get(e_109552, NM(1886), SITE(170735))) ? 0.5 : 1.0)); }));
}
// function 159996
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value e_109617 = c[0]; 
return Value(({ Value t262323 = ({ const Value t262321[] = {e_109617, TX(622), TX(2100), TX(14452), TX(13073)}; call(G.at16_5343, undefined, t262321, uint32_t(5)); }); (num(t262323) * num(({ Value t262322 = get(e_109617, NM(607), SITE(170978)); add(t262322, Value((0.3 * num(get(e_109617, NM(426), SITE(170979)))))); }))); }));
}
// function 160037
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value e_109655 = c[0]; 
return Value((({ double t262557 = ({ double t262555 = ({ Value t262552 = ({ const Value t262549 = e_109655; ({ const Value t262550[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t262549, NM(678), SITE(171094), t262550, uint32_t(3)); }); }); (num(t262552) * num(({ Value t262551 = get(e_109655, NM(607), SITE(171095)); add(t262551, Value((0.8 * num(get(e_109655, NM(426), SITE(171096)))))); }))); }); (t262555 * num(({ const Value t262553 = e_109655; ({ const Value t262554[] = {TX(3653), TX(628), TX(492)}; invoke(t262553, NM(81), SITE(171097), t262554, uint32_t(3)); }); }))); }); (t262557 * num(({ const Value t262556[] = {get(e_109655, NM(490), SITE(171098)), Value(9.0), Value(14.0)}; call(G.up3_5341, undefined, t262556, uint32_t(3)); }))); }) * 1.3));
}
// function 160041
Value w18761(const Call& c) { (void)c;     Value e_109658 = c[0]; 
return Value(({ double t262582 = ({ double t262581 = ({ Value t262578 = ({ const Value t262574 = e_109658; ({ const Value t262575[] = {TX(3653), TX(628)}; invoke(t262574, NM(81), SITE(171108), t262575, uint32_t(2)); }); }); (num(t262578) * num(({ const Value t262576 = e_109658; ({ const Value t262577[] = {Value(0.0), Value(5.0)}; invoke(t262576, NM(651), SITE(171109), t262577, uint32_t(2)); }); }))); }); (t262581 * num(add(({ const Value t262579 = e_109658; ({ const Value t262580[] = {Value(262.0), Value(335.0)}; invoke(t262579, NM(678), SITE(171110), t262580, uint32_t(2)); }); }), Value(0.1)))); }); (t262582 * (truthy(get(e_109658, NM(4077), SITE(171111))) ? 1.2 : 0.6)); }));
}
// old3 160650
Value w19052(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_110039 = c.fn->held_()[0];  Value k2_110055 = c[0]; 
return Value((num(t_110039) - num(({ const Value t264866 = ({ const Value t264864 = get(self, NM(3180), SITE(172539)); ({ const Value t264865[] = {k2_110055}; invoke(t264864, NM(75), SITE(172540), t264865, uint32_t(1)); }); }); !t264866.none() ? t264866 : Value((-1000000000.0)); }))));
}
// function 161077
Value w19105(const Call& c) { (void)c;   const Value log_110248 = c.fn->held_()[0];  Value e_110260 = c[0]; 
return ({ const Value t265506[] = {({ Obj* t265507 = object(2); t265507->put(NM(4118), Value(true)); copyInto(t265507, e_110260); Value{t265507}; })}; call(log_110248, undefined, t265506, uint32_t(1)); });
}
// function 161325
Value w19128(const Call& c) { (void)c;     Value p_110375 = c[0]; 
return Value(!equal(get(p_110375, NM(2341), SITE(173585)), TX(650)));
}
// drop 161554
Value w19157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110464 = c[0]; Value t266298 = c[1]; if (t266298.undef()) t266298 = Value(0.3); Value s2_110465 = t266298; 
Value i_110466 = ({ const Value t266299 = get(self, NM(1478), SITE(173894)); ({ const Value t266300[] = {v_110464}; invoke(t266299, NM(229), SITE(173895), t266300, uint32_t(1)); }); });
if (less(i_110466, Value(0.0), 3)) {
(void)({ const Value t266301 = get(self, NM(1478), SITE(173896)); ({ const Value t266302[] = {i_110466, Value(1.0)}; invoke(t266301, NM(526), SITE(173897), t266302, uint32_t(2)); }); });
}
(void)({ const bool t266303 = true; set(v_110464, NM(2372), Value(t266303), SITE(173898)); t266303; });
if (truthy(get(v_110464, NM(870), SITE(173899)))) {
{ try {
Value a2_110467 = get(get(self, NM(2219), SITE(173900)), NM(4038), SITE(173901));
(void)({ const Value t266305 = get(get(v_110464, NM(870), SITE(173902)), NM(870), SITE(173903)); ({ const Value t266306[] = {a2_110467}; invoke(t266305, NM(4039), SITE(173904), t266306, uint32_t(1)); }); });
(void)({ const Value t266307 = get(get(v_110464, NM(870), SITE(173905)), NM(870), SITE(173906)); ({ const Value t266308[] = {Value(0.0), a2_110467, Value((num(s2_110465) / 4.0))}; invoke(t266307, NM(4040), SITE(173907), t266308, uint32_t(3)); }); });
(void)({ const Value t266309 = get(v_110464, NM(1061), SITE(173908)); ({ const Value t266310[] = {add(a2_110467, Value((num(s2_110465) * 1.3)))}; invoke(t266309, NM(1154), SITE(173909), t266310, uint32_t(1)); }); });
}
 catch (Thrown& t266304) { (void)t266304; 
} }
}
return undefined;
}
// function 162594
Value w19287(const Call& c) { (void)c;   const Value lim9_110955 = c.fn->held_()[0];  Value c2_110973 = c[0]; 
return Value(({ Value t267913 = get(c2_110973, NM(110), SITE(175352)); less(t267913, add(lim9_110955, Value(0.001)), 2); }));
}
// function 162673
Value w19317(const Call& c) { (void)c;     Value c2_111035 = c[0]; 
return get(c2_111035, NM(80), SITE(175505));
}
// one11 163549
Value w19398(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_111420 = c.fn->held_()[0]; const Value X_111411 = c.fn->held_()[1]; const Value o_111419 = c.fn->held_()[2]; const Value g_111412 = c.fn->held_()[3]; const Value k_111410 = c.fn->held_()[4]; const Value x_111409 = c.fn->held_()[5];  Value a2_111422 = c[0]; Value ya_111423 = c[1]; Value b_111424 = c[2]; Value far8_111425 = c[3]; 
double way4_111426 = (Jsign((num(a2_111422) - num(b_111424))) * num(u_111420)); double L5_111427 = Jhypot((num(a2_111422) - num(b_111424)), num(ya_111423)); double sag_111428 = ((way4_111426 < 0.0) ? std::sqrt(((0.375 * L5_111427) * (0.0015 - way4_111426))) : (0.024 * std::exp(((-way4_111426) * 90.0)))); Value tight2_111429 = ({ const Value t269254[] = {Value((way4_111426 / 0.05))}; call(G.clamp27_5418, undefined, t269254, uint32_t(1)); }); double hum2_111430 = ({ double t269256 = (num(tight2_111429) * 0.8); (t269256 * std::sin(({ double t269255 = (num(get(self, NM(502), SITE(176502))) * 173.0); (t269255 + (num(b_111424) * 9.0)); }))); }); Value xa_111431 = ({ const Value t269257[] = {add(a2_111422, o_111419)}; call(X_111411, undefined, t269257, uint32_t(1)); }); double y02_111432 = (num(g_111412) - (num(ya_111423) * num(k_111410))); Value xb_111433 = ({ const Value t269258[] = {b_111424}; call(X_111411, undefined, t269258, uint32_t(1)); }); double mx_111434 = (num(add(xa_111431, xb_111433)) / 2.0); double my_111435 = ({ Value t269260 = add(g_111412, Value(1.2)); Jmin(num(t269260), (({ double t269259 = (num(add(Value(y02_111432), g_111412)) / 2.0); (t269259 + ((2.0 * sag_111428) * num(k_111410))); }) + hum2_111430)); }); double q2_111436 = (((way4_111426 < 0.0) && less(Value(my_111435), g_111412, 1)) ? 1.1 : 1.0);
for (Walk t269261(listed({listed({TX(14594), Value((truthy(far8_111425) ? 2.4 : 3.2))}), listed({(truthy(far8_111425) ? TX(14595) : (less(tight2_111429, Value(0.5), 1) ? TX(14596) : TX(14597))), Value(((truthy(far8_111425) ? 1.2 : 1.8) * q2_111436))})})); t269261.next();) { const Value t269262 = listOf(t269261.now()); Value c2_111441 = element(t269262, 0.0); Value l_111442 = element(t269262, 1.0);
{
(void)({ const Value t269263 = c2_111441; set(x_111409, NM(289), t269263, SITE(176503)); t269263; });
(void)({ const Value t269264 = l_111442; set(x_111409, NM(290), t269264, SITE(176504)); t269264; });
(void)({ const Value t269265 = x_111409; invoke(t269265, NM(119), SITE(176505), nullptr, uint32_t(0)); });
(void)({ const Value t269266 = x_111409; ({ const Value t269267[] = {xa_111431, Value(y02_111432)}; invoke(t269266, NM(326), SITE(176506), t269267, uint32_t(2)); }); });
(void)({ const Value t269268 = x_111409; ({ const Value t269269[] = {Value(mx_111434), Value(my_111435), xb_111433, Value((num(g_111412) - 1.5))}; invoke(t269268, NM(327), SITE(176507), t269269, uint32_t(4)); }); });
(void)({ const Value t269270 = x_111409; invoke(t269270, NM(291), SITE(176508), nullptr, uint32_t(0)); });
}
}
if (truthy(far8_111425)) {
return undefined;
}
double f3_111437 = 0.7; double h4_111438 = (1.0 - f3_111437); double rx_111439 = ({ double t269271 = (((h4_111438 * h4_111438) * num(xa_111431)) + (((2.0 * h4_111438) * f3_111437) * mx_111434)); (t269271 + ((f3_111437 * f3_111437) * num(xb_111433))); }); double ry_111440 = ((((h4_111438 * h4_111438) * y02_111432) + (((2.0 * h4_111438) * f3_111437) * my_111435)) + ((f3_111437 * f3_111437) * (num(g_111412) - 1.5)));
(void)({ const Value t269272 = x_111409; invoke(t269272, NM(35), SITE(176509), nullptr, uint32_t(0)); });
(void)({ const Value t269273 = x_111409; ({ const Value t269274[] = {Value(rx_111439), Value(ry_111440)}; invoke(t269273, NM(187), SITE(176510), t269274, uint32_t(2)); }); });
(void)({ const Value t269275 = x_111409; ({ const Value t269276[] = {Value(({ double t269278 = ((h4_111438 * (my_111435 - y02_111432)) + (f3_111437 * ((num(g_111412) - 1.5) - my_111435))); std::atan2(t269278, ({ double t269277 = (h4_111438 * (mx_111434 - num(xa_111431))); (t269277 + (f3_111437 * (num(xb_111433) - mx_111434))); })); }))}; invoke(t269275, NM(279), SITE(176511), t269276, uint32_t(1)); }); });
(void)({ const Value t269279 = TX(14059); set(x_111409, NM(27), t269279, SITE(176512)); t269279; });
(void)({ const Value t269280 = G.INK8_5421; set(x_111409, NM(289), t269280, SITE(176513)); t269280; });
(void)({ const double t269281 = 0.7; set(x_111409, NM(290), Value(t269281), SITE(176514)); t269281; });
(void)({ const Value t269282 = x_111409; invoke(t269282, NM(119), SITE(176515), nullptr, uint32_t(0)); });
(void)({ const Value t269283 = x_111409; ({ const Value t269284[] = {Value(((-0.08) * num(k_111410))), Value(((-0.055) * num(k_111410))), Value((0.16 * num(k_111410))), Value((0.1 * num(k_111410)))}; invoke(t269283, NM(120), SITE(176516), t269284, uint32_t(4)); }); });
(void)({ const Value t269285 = x_111409; invoke(t269285, NM(204), SITE(176517), nullptr, uint32_t(0)); });
(void)({ const Value t269286 = x_111409; invoke(t269286, NM(291), SITE(176518), nullptr, uint32_t(0)); });
(void)({ const Value t269287 = x_111409; invoke(t269287, NM(40), SITE(176519), nullptr, uint32_t(0)); });
(void)({ const Value t269288 = TX(14582); set(x_111409, NM(289), t269288, SITE(176520)); t269288; });
(void)({ const double t269289 = 1.4; set(x_111409, NM(290), Value(t269289), SITE(176521)); t269289; });
(void)({ const Value t269290 = x_111409; invoke(t269290, NM(119), SITE(176522), nullptr, uint32_t(0)); });
(void)({ const Value t269291 = x_111409; ({ const Value t269292[] = {xb_111433, Value((num(g_111412) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_111410)))), Value(M_PI), Value(G.TAU66_5419)}; invoke(t269291, NM(275), SITE(176523), t269292, uint32_t(5)); }); });
(void)({ const Value t269293 = x_111409; invoke(t269293, NM(291), SITE(176524), nullptr, uint32_t(0)); });
return undefined;
}
// clouds 164273
Value w19465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111756 = c[0]; 
const Value t270357 = K2_111756; needObject(t270357); Value c2_111757 = get(t270357, NM(186), SITE(177440)); Value box11_111758 = get(t270357, NM(476), SITE(177441)); Value right2_111759 = get(t270357, NM(595), SITE(177442)); Value L5_111760 = get(t270357, NM(207), SITE(177443)); Value yh_111761 = get(t270357, NM(856), SITE(177444)); Value here3_111762 = get(t270357, NM(501), SITE(177445)); double H7_111763 = (num(yh_111761) - num(get(box11_111758, NM(8), SITE(177446)))); double n3_111764 = 9.0; Value body3_111765 = ({ const Value t270358[] = {({ const Value t270359[] = {get(L5_111760, NM(579), SITE(177447)), get(L5_111760, NM(13), SITE(177448)), Value(0.35)}; call(G.mixc3_2567, undefined, t270359, uint32_t(3)); }), G.WHITE34_5433, Value((0.3 * num(get(L5_111760, NM(576), SITE(177449)))))}; call(G.mixc3_2567, undefined, t270358, uint32_t(3)); }); double a2_111766 = ({ double t270362 = (0.55 * num(({ const Value t270360[] = {get(here3_111762, NM(533), SITE(177450)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t270360, uint32_t(3)); }))); (t270362 * (1.0 - (0.6 * num(({ const Value t270361[] = {get(here3_111762, NM(533), SITE(177451)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t270361, uint32_t(3)); }))))); });
if ((a2_111766 < 0.02)) {
return undefined;
}
{ double i_111767 = 0.0;
for (; (i_111767 < n3_111764); (i_111767 = (i_111767 + 1.0))) {
{
if (({ Value t270365 = ({ const Value t270364[] = {Value(5.0), Value(31.0), Value(i_111767)}; call(G.hash_268, undefined, t270364, uint32_t(3)); }); less(t270365, add(Value(0.25), get(here3_111762, NM(533), SITE(177452))), 1); })) {
continue;
}
double G23_111768 = (num(get(box11_111758, NM(4), SITE(177453))) * 1.9); double sp_111769 = (0.4 + (0.6 * num(({ const Value t270366[] = {Value(5.0), Value(32.0), Value(i_111767)}; call(G.hash_268, undefined, t270366, uint32_t(3)); })))); Value x_111770 = ({ double t270375 = ({ double t270374 = Jmod((Jmod(({ double t270373 = ({ double t270372 = (num(({ const Value t270367[] = {Value(5.0), Value(33.0), Value(i_111767)}; call(G.hash_268, undefined, t270367, uint32_t(3)); })) * G23_111768); (t270372 + (num(({ const Value t270370 = ({ const Value t270369 = self; Value t270368 = get(t270369, NM(1139), SITE(177454)); if (!truthy(t270368)) { t270368 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t270369, NM(1139), t270368, SITE(177455)); } t270368; }); ({ const Value t270371[] = {TX(1718), Value((num(get(here3_111762, NM(600), SITE(177456))) * 0.5))}; invoke(t270370, NM(639), SITE(177457), t270371, uint32_t(2)); }); })) * sp_111769)); }); (t270373 - ((num(get(K2_111756, NM(103), SITE(177458))) * 0.02) * sp_111769)); }), G23_111768) + G23_111768), G23_111768); (t270374 - (num(get(box11_111758, NM(4), SITE(177459))) * 0.45)); }); add(Value(t270375), get(box11_111758, NM(7), SITE(177460))); }); Value y_111771 = ({ Value t270377 = get(box11_111758, NM(8), SITE(177461)); add(t270377, Value((H7_111763 * (0.12 + (0.6 * num(({ const Value t270376[] = {Value(5.0), Value(34.0), Value(i_111767)}; call(G.hash_268, undefined, t270376, uint32_t(3)); }))))))); }); double r4_111772 = ({ Value t270379 = get(box11_111758, NM(4), SITE(177462)); (num(t270379) * (0.09 + (0.13 * num(({ const Value t270378[] = {Value(5.0), Value(35.0), Value(i_111767)}; call(G.hash_268, undefined, t270378, uint32_t(3)); }))))); });
{ double e_111773 = 0.0;
for (; (e_111773 < 5.0); (e_111773 = (e_111773 + 1.0))) {
{
Value q2_111774 = ({ const Value t270381[] = {Value(i_111767), Value(36.0), Value(e_111773)}; call(G.hash_268, undefined, t270381, uint32_t(3)); });
(void)({ Value t270382 = add(x_111770, Value((((e_111773 - 2.0) * r4_111772) * 0.5))); double t270383 = (num(y_111771) - ((r4_111772 * 0.1) * num(q2_111774))); double t270384 = (r4_111772 * (0.45 + (0.4 * num(q2_111774)))); double t270385 = (r4_111772 * (0.1 + (0.1 * num(q2_111774)))); f2044(c2_111757, t270382, Value(t270383), Value(t270384), Value(t270385), body3_111765, Value((a2_111766 * (0.5 + (0.4 * num(q2_111774)))))); });
}
} }
}
} }
(void)({ right2_111759; undefined; });
return undefined;
}
// place 164457
Value w19486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_111905 = c[0]; Value finish2_111906 = c[1]; Value m3_111907 = c[2]; 
Value K2_111908 = get(self, NM(1199), SITE(177685)); const Value t270657 = K2_111908; needObject(t270657); Value c2_111909 = get(t270657, NM(186), SITE(177686)); Value box11_111910 = get(t270657, NM(476), SITE(177687)); Value right2_111911 = get(t270657, NM(595), SITE(177688)); Value L5_111912 = get(t270657, NM(207), SITE(177689)); Value here3_111913 = get(t270657, NM(501), SITE(177690)); Value s2_111914 = get(t270657, NM(103), SITE(177691)); Value lit8_111915 = get(t270657, NM(66), SITE(177692)); Value yh_111916 = get(t270657, NM(856), SITE(177693)); Value S44_111917 = get(t270657, NM(1903), SITE(177694)); Value snow2_111918 = get(t270657, NM(561), SITE(177695)); double lift6_111919 = (num(foot8_111905) - num(yh_111916)); Value x02_111920 = ({ Value t270659 = get(box11_111910, NM(7), SITE(177696)); add(t270659, Value(({ Value t270658 = get(box11_111910, NM(4), SITE(177697)); (num(t270658) * num(get(K2_111908, NM(81), SITE(177698)))); }))); }); Value sc_111921 = Value(function(w19487, "sc", 1, {m3_111907}, 2)); Value PX_111922 = Value(function(w19488, "PX", 2, {x02_111920, s2_111914, sc_111921, m3_111907}, 2)); Value PY_111923 = Value(function(w19489, "PY", 2, {foot8_111905, Value(lift6_111919), sc_111921, m3_111907}, 2)); Value hz_111924 = Value(function(w19490, "hz", 1, {here3_111913}, 2)); Value cover3_111925 = get(K2_111908, NM(613), SITE(177699)); Value now4_111926 = get(self, NM(502), SITE(177700)); double warm16_111927 = (truthy(get(S44_111917, NM(607), SITE(177701))) ? 0.58 : 0.46);
Value q8_111928 = Value(function(w19491, "q8", 1, {}, 2)); Value key7_111929 = ({ Value t270669 = add(({ Value t270668 = add(({ Value t270667 = add(({ Value t270666 = add(({ const Value t270665 = ({ const Value t270663 = ({ Arr* t270660 = array(2); spread(t270660, ({ const Value t270661 = L5_111912; ({ const Value t270662[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t270661, NM(193), SITE(177702), t270662, uint32_t(1)); }); })); spread(t270660, get(L5_111912, NM(579), SITE(177703))); Value{t270660}; }); ({ const Value t270664[] = {q8_111928}; invoke(t270663, NM(16), SITE(177704), t270664, uint32_t(1)); }); }); invoke(t270665, NM(17), SITE(177705), nullptr, uint32_t(0)); }), TX(254)); add(t270666, Value(Jround((num(lit8_111915) * 12.0)))); }), TX(254)); add(t270667, Value(Jround((num(cover3_111925) * 10.0)))); }), TX(254)); add(t270668, Value(Jround((num(f19490(Value(0.0), here3_111913)) * 30.0)))); }), TX(254)); add(t270669, Value(Jround((num(f19490(Value(60.0), here3_111913)) * 30.0)))); });
if ((!equal(get(self, NM(4183), SITE(177706)), key7_111929) || !equal(get(self, NM(4184), SITE(177707)), S44_111917))) {
{
(void)({ const Value t270670 = key7_111929; set(self, NM(4183), t270670, SITE(177708)); t270670; });
(void)({ const Value t270671 = S44_111917; set(self, NM(4184), t270671, SITE(177709)); t270671; });
(void)({ const Value t270672 = construct(global(NM(679), SITE(177710)), nullptr, uint32_t(0)); set(self, NM(4185), t270672, SITE(177711)); t270672; });
}
}
Value I2_111930 = get(self, NM(4185), SITE(177712));
(void)({ const Value t270673 = made(SHAPE(2693), {PX_111922, PY_111923, sc_111921, m3_111907, foot8_111905, hz_111924}); set(self, NM(876), t270673, SITE(177713)); t270673; });
if (truthy(get(S44_111917, NM(565), SITE(177714)))) {
(void)({ const Value t270674 = self; ({ const Value t270675[] = {PX_111922, PY_111923, m3_111907, foot8_111905}; invoke(t270674, NM(4186), SITE(177715), t270675, uint32_t(4)); }); });
}
{
Value wide4_111961 = ({ const Value t270676 = get(S44_111917, NM(62), SITE(177716)); truthy(t270676) ? t270676 : Value(12.1); }); double y12_111962 = f19489(Value(0.0), wide4_111961, foot8_111905, lift6_111919, sc_111921, m3_111907); Value g_111963 = ({ const Value t270677 = c2_111909; ({ const Value t270678[] = {Value(0.0), Value(y12_111962), Value(0.0), foot8_111905}; invoke(t270677, NM(301), SITE(177717), t270678, uint32_t(4)); }); });
(void)({ const Value t270679 = g_111963; ({ const Value t270680[] = {Value(0.0), f19494(wide4_111961, L5_111912, S44_111917, lit8_111915, cover3_111925, snow2_111918, hz_111924, here3_111913)}; invoke(t270679, NM(45), SITE(177718), t270680, uint32_t(2)); }); });
(void)({ const Value t270681 = g_111963; ({ const Value t270682[] = {Value(1.0), f19494(Value(0.0), L5_111912, S44_111917, lit8_111915, cover3_111925, snow2_111918, hz_111924, here3_111913)}; invoke(t270681, NM(45), SITE(177719), t270682, uint32_t(2)); }); });
(void)({ const Value t270683 = g_111963; set(c2_111909, NM(27), t270683, SITE(177720)); t270683; });
(void)({ const Value t270684 = c2_111909; ({ const Value t270685[] = {get(box11_111910, NM(7), SITE(177721)), Value(y12_111962), get(box11_111910, NM(4), SITE(177722)), Value(((num(foot8_111905) - y12_111962) + 1.0))}; invoke(t270684, NM(46), SITE(177723), t270685, uint32_t(4)); }); });
}
double far8_111933 = f19487(Value(60.0), m3_111907); double n0_111934 = (std::floor(({ double t270686 = (num(s2_111914) - ((num(x02_111920) - num(get(box11_111910, NM(7), SITE(177724)))) / far8_111933)); (t270686 / G.G13_4378); })) - 1.0); double n12_111935 = std::ceil(({ Value t270687 = add(s2_111914, Value(((num(right2_111911) - num(x02_111920)) / far8_111933))); (num(t270687) / G.G13_4378); })); Value P15_111936 = Value(array());
{ double n3_111967 = n0_111934;
for (; (n3_111967 <= n12_111935); (n3_111967 = (n3_111967 + 1.0))) {
{
Value q2_111968 = ({ const Value t270689 = self; ({ const Value t270690[] = {Value(n3_111967), finish2_111906}; invoke(t270689, NM(1946), SITE(177725), t270690, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_111968, NM(117), SITE(177726)), SITE(177727)))) {
(void)({ const Value t270691 = P15_111936; ({ const Value t270692[] = {q2_111968}; invoke(t270691, NM(2), SITE(177728), t270692, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t270695 = ({ const Value t270693 = P15_111936; ({ const Value t270694[] = {Value(function(w19495, "", 1, {}, 2))}; invoke(t270693, NM(206), SITE(177729), t270694, uint32_t(1)); }); }); set(self, NM(220), t270695, SITE(177730)); t270695; });
(void)({ const Value t270696 = Value(function(w19496, "", 3, {I2_111930, hz_111924, L5_111912, lit8_111915, Value(warm16_111927), cover3_111925, snow2_111918, here3_111913}, 2)); set(self, NM(372), t270696, SITE(177731)); t270696; });
double thin4_111937 = (0.65 + (0.4 * num(({ const Value t270697[] = {Value(((16.0 - num(m3_111907)) / 7.0))}; call(G.clamp4_264, undefined, t270697, uint32_t(1)); })))); Value at19_111938 = ({ const Value t270698 = P15_111936; ({ const Value t270699[] = {Value(function(w19497, "", 0, {}, 2))}; invoke(t270698, NM(16), SITE(177732), t270699, uint32_t(1)); }); }); Value fk_111939 = ({ const Value t270700 = P15_111936; ({ const Value t270701[] = {Value(function(w19498, "", 0, {}, 2))}; invoke(t270700, NM(16), SITE(177733), t270701, uint32_t(1)); }); }); double w_111940 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t270703 = (1.1 * num(m3_111907)); (t270703 * num(({ const Value t270702 = get(global(NM(2419), SITE(177734)), NM(422), SITE(177735)); truthy(t270702) ? t270702 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__111941 = Value(function(w19499, "q_", 1, {}, 2)); double li_111942 = (Jround((num(lit8_111915) * 10.0)) / 10.0); Value sheet10_111943 = (truthy(({ const Value t270713 = P15_111936; ({ const Value t270714[] = {Value(function(w19500, "", 1, {}, 2))}; invoke(t270713, NM(73), SITE(177743), t270714, uint32_t(1)); }); })) ? ({ Value t270711 = Value(function(w19501, "", 1, {L5_111912, Value(warm16_111927), Value(li_111942), hz_111924, here3_111913}, 2)); Value t270712 = ({ const Value t270704 = global(NM(2614), SITE(177736)); ({ const Value t270705[] = {listed({Value(w_111940), ({ const Value t270706 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t270707[] = {Value(function(w19502, "", 1, {L5_111912, q__111941}, 2))}; invoke(t270706, NM(16), SITE(177737), t270707, uint32_t(1)); }); }), ({ const Value t270708 = get(L5_111912, NM(579), SITE(177738)); ({ const Value t270709[] = {q__111941}; invoke(t270708, NM(16), SITE(177739), t270709, uint32_t(1)); }); }), Value(li_111942), ({ const Value t270710 = get(S44_111917, NM(607), SITE(177740)); truthy(t270710) ? t270710 : Value(0.0); })})}; invoke(t270704, NM(2615), SITE(177741), t270705, uint32_t(1)); }); }); f4443(t270711, t270712, w_111940, get(S44_111917, NM(505), SITE(177742))); }) : null); Value hop2_111944 = ({ const Value t270715[] = {({ const Value t270716 = get(self, NM(403), SITE(177744)); truthy(t270716) ? t270716 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t270715, uint32_t(3)); });
for (Walk t270717(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t270717.next();) { Value to2_111977 = t270717.now();
{ double j_111978 = 0.0;
for (; ({ double t270719 = j_111978; less(Value(t270719), lengthOf(P15_111936, SITE(177745)), 0); }); (j_111978 = (j_111978 + 1.0))) {
{
Value l_111979 = get(element(P15_111936, j_111978), NM(117), SITE(177746)); Value F6_111980 = get(element(P15_111936, j_111978), NM(505), SITE(177747));
Value i_111981 = element(at19_111938, j_111978); Value e_111982 = element(fk_111939, j_111978); Value col_111983 = null; bool open11_111984 = false;
{ for (; ; ) {
{
Value f3_111985 = element(l_111979, i_111981); Value q2_111986 = element(F6_111980, e_111982); bool a1_111987 = (!equal(f3_111985, ({ 0.0; undefined; })) && less(get(f3_111985, NM(550), SITE(177748)), to2_111977, 3)); bool b1_111988 = (!equal(q2_111986, ({ 0.0; undefined; })) && less(element(q2_111986, 1.0), to2_111977, 3));
if ((!a1_111987 && !b1_111988)) {
break;
}
if ((a1_111987 && !(b1_111988 && ({ Value t270721 = element(q2_111986, 1.0); less(t270721, get(f3_111985, NM(550), SITE(177749)), 1); })))) {
{
(i_111981 = Value((num(i_111981) + 1.0)));
Value p_112003 = get(f3_111985, NM(124), SITE(177750)); double z_112004 = f19487(get(f3_111985, NM(550), SITE(177751)), m3_111907);
if ((({ Value t270722 = get(f3_111985, NM(322), SITE(177752)); !equal(t270722, ({ 0.0; undefined; })); }) && (({ Value t270723 = add(x02_111920, Value(((num(get(f3_111985, NM(322), SITE(177753))) - num(s2_111914)) * z_112004))); less(t270723, Value((num(get(box11_111910, NM(7), SITE(177754))) - 40.0)), 0); }) || ({ Value t270724 = add(x02_111920, Value(((num(get(f3_111985, NM(321), SITE(177755))) - num(s2_111914)) * z_112004))); less(t270724, add(right2_111911, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t270725 = get(f3_111985, NM(2474), SITE(177756)); equal(t270725, ({ 0.0; undefined; })); })) {
{
const Value t270726 = listOf(p_112003); Value p0_112014 = element(t270726, 0.0); Value p1_112015 = element(t270726, 1.0); Value p2_112016 = element(t270726, 2.0); Value p3_112017 = element(t270726, 3.0);
(void)({ const double t270730 = (({ Value t270727 = element(p0_112014, 0.0); Value t270728 = element(p1_112015, 0.0); Value t270729 = element(p2_112016, 0.0); Jmax(Jmax(Jmax(num(t270727), num(t270728)), num(t270729)), num(element(p3_112017, 0.0))); }) + 1.0); set(f3_111985, NM(322), Value(t270730), SITE(177757)); t270730; });
(void)({ const double t270734 = (({ Value t270731 = element(p0_112014, 0.0); Value t270732 = element(p1_112015, 0.0); Value t270733 = element(p2_112016, 0.0); Jmin(Jmin(Jmin(num(t270731), num(t270732)), num(t270733)), num(element(p3_112017, 0.0))); }) - 1.0); set(f3_111985, NM(321), Value(t270734), SITE(177758)); t270734; });
(void)({ const double t270736 = (({ Value t270735 = get(f3_111985, NM(322), SITE(177759)); (num(t270735) - num(get(f3_111985, NM(321), SITE(177760)))); }) - 2.0); set(f3_111985, NM(2474), Value(t270736), SITE(177761)); t270736; });
(void)({ const double t270744 = ({ double t270743 = ({ Value t270737 = element(p0_112014, 1.0); Value t270738 = element(p1_112015, 1.0); Value t270739 = element(p2_112016, 1.0); Jmax(Jmax(Jmax(num(t270737), num(t270738)), num(t270739)), num(element(p3_112017, 1.0))); }); (t270743 - ({ Value t270740 = element(p0_112014, 1.0); Value t270741 = element(p1_112015, 1.0); Value t270742 = element(p2_112016, 1.0); Jmin(Jmin(Jmin(num(t270740), num(t270741)), num(t270742)), num(element(p3_112017, 1.0))); })); }); set(f3_111985, NM(4187), Value(t270744), SITE(177762)); t270744; });
(void)({ const bool t270748 = ((({ Value t270745 = element(p0_112014, 2.0); equal(t270745, element(p1_112015, 2.0)); }) && ({ Value t270746 = element(p1_112015, 2.0); equal(t270746, element(p2_112016, 2.0)); })) && ({ Value t270747 = element(p2_112016, 2.0); equal(t270747, element(p3_112017, 2.0)); })); set(f3_111985, NM(212), Value(t270748), SITE(177763)); t270748; });
}
}
if (truthy(({ const Value t270751 = ({ const Value t270749 = get(f3_111985, NM(212), SITE(177764)); !truthy(t270749) ? t270749 : Value((((num(get(f3_111985, NM(2474), SITE(177765))) * z_112004) < thin4_111937) || ((num(get(f3_111985, NM(4187), SITE(177766))) * z_112004) < thin4_111937))); }); truthy(t270751) ? t270751 : Value(((num(({ Value t270750 = get(f3_111985, NM(2474), SITE(177767)); add(t270750, get(f3_111985, NM(4187), SITE(177768))); })) * z_112004) < (1.85 * thin4_111937))); }))) {
continue;
}
Value a2_112005 = ({ Value t270752 = element(element(p_112003, 0.0), 0.0); f19488(t270752, element(element(p_112003, 0.0), 2.0), x02_111920, s2_111914, sc_111921, m3_111907); }); Value b_112006 = ({ Value t270753 = element(element(p_112003, 1.0), 0.0); f19488(t270753, element(element(p_112003, 1.0), 2.0), x02_111920, s2_111914, sc_111921, m3_111907); }); Value g_112007 = ({ Value t270754 = element(element(p_112003, 2.0), 0.0); f19488(t270754, element(element(p_112003, 2.0), 2.0), x02_111920, s2_111914, sc_111921, m3_111907); }); Value h5_112008 = ({ Value t270755 = element(element(p_112003, 3.0), 0.0); f19488(t270755, element(element(p_112003, 3.0), 2.0), x02_111920, s2_111914, sc_111921, m3_111907); });
if ((((((less(a2_112005, get(box11_111910, NM(7), SITE(177769)), 0) && less(b_112006, get(box11_111910, NM(7), SITE(177770)), 0)) && less(g_112007, get(box11_111910, NM(7), SITE(177771)), 0)) && less(h5_112008, get(box11_111910, NM(7), SITE(177772)), 0)) || (((less(a2_112005, right2_111911, 1) && less(b_112006, right2_111911, 1)) && less(g_112007, right2_111911, 1)) && less(h5_112008, right2_111911, 1))) || (({ double t270757 = ({ double t270756 = std::fabs((num(a2_112005) - num(b_112006))); (t270756 + std::fabs((num(b_112006) - num(g_112007)))); }); (t270757 + std::fabs((num(g_112007) - num(h5_112008)))); }) < 0.3))) {
continue;
}
Value k_112009 = ({ Value t270758 = get(f3_111985, NM(186), SITE(177773)); double t270759 = f19493(get(f3_111985, NM(550), SITE(177774))); Value t270760 = get(f3_111985, NM(152), SITE(177775)); f19492(t270758, t270759, t270760, get(f3_111985, NM(174), SITE(177776)), I2_111930, hz_111924, L5_111912, lit8_111915, warm16_111927, cover3_111925, snow2_111918, here3_111913); });
if (!equal(k_112009, col_111983)) {
{
if (open11_111984) {
(void)({ const Value t270761 = c2_111909; invoke(t270761, NM(204), SITE(177777), nullptr, uint32_t(0)); });
}
(void)({ const Value t270762 = (col_111983 = k_112009); set(c2_111909, NM(27), t270762, SITE(177778)); t270762; });
(void)({ const Value t270763 = c2_111909; invoke(t270763, NM(119), SITE(177779), nullptr, uint32_t(0)); });
(void)(open11_111984 = true);
}
}
if (truthy(get(f3_111985, NM(171), SITE(177780)))) {
{
double r4_112018 = ((num(b_112006) - num(a2_112005)) / 2.0); double y2_112019 = ({ double t270765 = (num(({ Value t270764 = element(element(p_112003, 0.0), 1.0); add(t270764, element(element(p_112003, 2.0), 1.0)); })) / 2.0); f19489(Value(t270765), get(f3_111985, NM(550), SITE(177781)), foot8_111905, lift6_111919, sc_111921, m3_111907); });
(void)({ const Value t270766 = c2_111909; ({ const Value t270767[] = {b_112006, Value(y2_112019)}; invoke(t270766, NM(326), SITE(177782), t270767, uint32_t(2)); }); });
(void)({ const Value t270768 = c2_111909; ({ const Value t270769[] = {add(a2_112005, Value(r4_112018)), Value(y2_112019), Value(Jmax(0.3, r4_112018)), Value(0.0), Value(G.TAU67_5432)}; invoke(t270768, NM(275), SITE(177783), t270769, uint32_t(5)); }); });
continue;
}
}
double ya_112010 = ({ Value t270770 = element(element(p_112003, 0.0), 1.0); f19489(t270770, element(element(p_112003, 0.0), 2.0), foot8_111905, lift6_111919, sc_111921, m3_111907); }); double yb_112011 = ({ Value t270771 = element(element(p_112003, 1.0), 1.0); f19489(t270771, element(element(p_112003, 1.0), 2.0), foot8_111905, lift6_111919, sc_111921, m3_111907); }); double yg_112012 = ({ Value t270772 = element(element(p_112003, 2.0), 1.0); f19489(t270772, element(element(p_112003, 2.0), 2.0), foot8_111905, lift6_111919, sc_111921, m3_111907); }); double yh2_112013 = ({ Value t270773 = element(element(p_112003, 3.0), 1.0); f19489(t270773, element(element(p_112003, 3.0), 2.0), foot8_111905, lift6_111919, sc_111921, m3_111907); });
(void)({ const Value t270774[] = {c2_111909, a2_112005, Value(ya_112010), b_112006, Value(yb_112011), g_112007, Value(yg_112012), h5_112008, Value(yh2_112013)}; call(G.four3_5443, undefined, t270774, uint32_t(9)); });
continue;
}
}
(e_111982 = Value((num(e_111982) + 1.0)));
const Value t270775 = listOf(q2_111986); Value X_111989 = element(t270775, 0.0); Value d_111990 = element(t270775, 1.0); Value y_111991 = element(t270775, 2.0); Value who3_111992 = element(t270775, 3.0); Value die2_111993 = element(t270775, 4.0); Value h4_111994 = element(t270775, 5.0); Value sit2_111995 = element(t270775, 6.0); Value a__111996 = ({ const Value t270776[] = {Value(({ Value t270777 = get(self, NM(3137), SITE(177784)); (num(t270777) - (num(h4_111994) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t270776, uint32_t(3)); }); Value x_111997 = f19488(X_111989, d_111990, x02_111920, s2_111914, sc_111921, m3_111907);
if (((less(a__111996, Value(0.02), 2) || less(x_111997, Value((num(get(box11_111910, NM(7), SITE(177785))) - 20.0)), 0)) || less(x_111997, add(right2_111911, Value(20.0)), 1))) {
continue;
}
if (open11_111984) {
{
(void)({ const Value t270778 = c2_111909; invoke(t270778, NM(204), SITE(177786), nullptr, uint32_t(0)); });
(void)(open11_111984 = false);
(void)(col_111983 = null);
}
}
double fr_111998 = f4442(now4_111926, die2_111993, ({ const Value t270779 = get(self, NM(403), SITE(177787)); truthy(t270779) ? t270779 : Value(0.0); })); double u_111999 = f19487(d_111990, m3_111907); double up6_112000 = (truthy(fr_111998) ? ({ double t270780 = ((std::fabs(std::sin(num(add(Value((num(now4_111926) * (3.0 + (2.0 * num(h4_111994))))), X_111989)))) * 0.1) * num(hop2_111944)); (t270780 - (truthy(sit2_111995) ? 0.0 : (num(y_111991) * 0.8))); }) : 0.0); double W1_112001 = ((1.1 * u_111999) * num(a__111996)); double y12_112002 = f19489(add((truthy(sit2_111995) ? Value((num(y_111991) - 0.46)) : y_111991), Value(up6_112000)), d_111990, foot8_111905, lift6_111919, sc_111921, m3_111907);
(void)({ const Value t270781 = c2_111909; ({ const Value t270782[] = {sheet10_111943, Value((num(who3_111992) * w_111940)), Value(((fr_111998 * 2.0) * w_111940)), Value(w_111940), Value((2.0 * w_111940)), Value((num(x_111997) - (W1_112001 / 2.0))), Value((y12_112002 - (2.0 * W1_112001))), Value(W1_112001), Value((2.0 * W1_112001))}; invoke(t270781, NM(47), SITE(177788), t270782, uint32_t(9)); }); });
}
} }
if (open11_111984) {
(void)({ const Value t270783 = c2_111909; invoke(t270783, NM(204), SITE(177789), nullptr, uint32_t(0)); });
}
(void)({ double t270785 = j_111978; ({ const Value t270784 = i_111981; put(at19_111938, Value(t270785), t270784); t270784; }); });
(void)({ double t270787 = j_111978; ({ const Value t270786 = e_111982; put(fk_111939, Value(t270787), t270786); t270786; }); });
}
} }
}
if (truthy(({ Value t270789; t270789 = ({ const Value t270790 = get(self, NM(234), SITE(177790)); if (t270790.none()) goto L270788; get(t270790, NM(1915), SITE(177791)); }); L270788: t270789; }))) {
(void)({ const Value t270791 = self; ({ const Value t270792[] = {c2_111909, Value(1.0)}; invoke(t270791, NM(1619), SITE(177792), t270792, uint32_t(2)); }); });
}
for (Walk t270793(P15_111936); t270793.next();) { Value q2_112020 = t270793.now();
for (Walk t270794(get(q2_112020, NM(1920), SITE(177793))); t270794.next();) { Value e_112021 = t270794.now();
{
Value x_112022 = ({ Value t270795 = get(e_112021, NM(477), SITE(177794)); f19488(t270795, get(e_112021, NM(550), SITE(177795)), x02_111920, s2_111914, sc_111921, m3_111907); });
if ((less(x_112022, Value((num(get(box11_111910, NM(7), SITE(177796))) - 90.0)), 0) || less(x_112022, add(right2_111911, Value(90.0)), 1))) {
continue;
}
for (Walk t270796(({ const Value t270798[] = {e_112021, now4_111926, ({ const Value t270799 = get(here3_111913, NM(578), SITE(177797)); truthy(t270799) ? t270799 : Value(0.0); })}; call(G.puffs3_4401, undefined, t270798, uint32_t(3)); })); t270796.next();) { const Value t270797 = listOf(t270796.now()); Value dx_112023 = element(t270797, 0.0); Value y_112024 = element(t270797, 1.0); Value r4_112025 = element(t270797, 2.0); Value a2_112026 = element(t270797, 3.0);
(void)({ Value t270803 = add(x_112022, Value((num(dx_112023) * f19487(get(e_112021, NM(550), SITE(177798)), m3_111907)))); double t270804 = f19489(y_112024, get(e_112021, NM(550), SITE(177799)), foot8_111905, lift6_111919, sc_111921, m3_111907); double t270805 = (num(r4_112025) * f19487(get(e_112021, NM(550), SITE(177800)), m3_111907)); double t270806 = (num(r4_112025) * f19487(get(e_112021, NM(550), SITE(177801)), m3_111907)); f2044(c2_111909, t270803, Value(t270804), Value(t270805), Value(t270806), ({ const Value t270800[] = {({ const Value t270801 = L5_111912; ({ const Value t270802[] = {get(e_112021, NM(186), SITE(177802))}; invoke(t270801, NM(193), SITE(177803), t270802, uint32_t(1)); }); }), get(e_112021, NM(186), SITE(177804)), Value((0.1 * num(lit8_111915)))}; call(G.mixc3_2567, undefined, t270800, uint32_t(3)); }), a2_112026); });
}
}
}
}
(void)({ const Value t270807 = Value(array()); set(self, NM(1932), t270807, SITE(177805)); t270807; });
(void)({ const Value t270808 = Value(array()); set(self, NM(766), t270808, SITE(177806)); t270808; });
for (Walk t270809(P15_111936); t270809.next();) { Value q2_112027 = t270809.now();
for (Walk t270810(get(q2_112027, NM(197), SITE(177807))); t270810.next();) { Value e_112028 = t270810.now();
{
Value x_112029 = ({ Value t270811 = get(e_112028, NM(477), SITE(177808)); f19488(t270811, get(e_112028, NM(550), SITE(177809)), x02_111920, s2_111914, sc_111921, m3_111907); });
if ((less(x_112029, Value((num(get(box11_111910, NM(7), SITE(177810))) - 40.0)), 1) && less(x_112029, add(right2_111911, Value(40.0)), 0))) {
(void)({ const Value t270812 = (truthy(get(e_112028, NM(461), SITE(177813))) ? get(self, NM(766), SITE(177811)) : get(self, NM(1932), SITE(177812))); ({ const Value t270813[] = {listed({x_112029, Value(({ Value t270814 = get(e_112028, NM(8), SITE(177814)); f19489(t270814, get(e_112028, NM(550), SITE(177815)), foot8_111905, lift6_111919, sc_111921, m3_111907); })), e_112028})}; invoke(t270812, NM(2), SITE(177816), t270813, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S44_111917, NM(565), SITE(177817)))) {
{
for (Walk t270815(get(self, NM(1932), SITE(177818))); t270815.next();) { const Value t270816 = listOf(t270815.now()); Value x_112030 = element(t270816, 0.0); Value y_112031 = element(t270816, 1.0); Value e_112032 = element(t270816, 2.0);
if (truthy(({ Value t270818; t270818 = ({ const Value t270819 = get(e_112032, NM(147), SITE(177819)); if (t270819.none()) goto L270817; get(t270819, NM(228), SITE(177820)); }); L270817: t270818; }))) {
{
double d_112033 = (num(m3_111907) * 0.5);
(void)({ const Value t270821 = ({ const Value t270820[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_2566, undefined, t270820, uint32_t(1)); }); set(c2_111909, NM(27), t270821, SITE(177821)); t270821; });
(void)({ const Value t270822 = c2_111909; ({ const Value t270823[] = {Value((num(x_112030) - (1.5 * num(m3_111907)))), Value((num(y_112031) - (0.06 * num(m3_111907)))), Value((3.0 * num(m3_111907))), Value(Jmax(1.2, (0.1 * num(m3_111907))))}; invoke(t270822, NM(46), SITE(177822), t270823, uint32_t(4)); }); });
(void)({ double t270826 = (2.4 * num(m3_111907)); f2044(c2_111909, x_112030, y_112031, Value(t270826), Value(d_112033), ({ const Value t270824 = get(e_112032, NM(186), SITE(177823)); ({ const Value t270825[] = {Value(function(w19503, "", 1, {}, 2))}; invoke(t270824, NM(16), SITE(177824), t270825, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit8_111915, Value(0.04), 1)) {
for (Walk t270827(get(self, NM(766), SITE(177825))); t270827.next();) { const Value t270828 = listOf(t270827.now()); Value x_112035 = element(t270828, 0.0); Value y_112036 = element(t270828, 1.0); Value e_112037 = element(t270828, 2.0);
(void)({ double t270831 = ((num(get(e_112037, NM(61), SITE(177826))) * num(m3_111907)) * 1.1); double t270832 = ((num(get(e_112037, NM(61), SITE(177827))) * num(m3_111907)) * 0.7); Value t270833 = ({ const Value t270829 = get(e_112037, NM(186), SITE(177828)); ({ const Value t270830[] = {Value(function(w19504, "", 1, {}, 2))}; invoke(t270829, NM(16), SITE(177829), t270830, uint32_t(1)); }); }); f2044(c2_111909, x_112035, y_112036, Value(t270831), Value(t270832), t270833, Value((((0.34 * num(get(e_112037, NM(60), SITE(177830)))) * num(lit8_111915)) * 2.0))); });
}
}
return undefined;
}
// function 164493
Value w19501(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_111912 = c.fn->held_()[0]; const double warm16_111927 = num(c.fn->held_()[1]); const double li_111942 = num(c.fn->held_()[2]); const Value hz_111924 = c.fn->held_()[3]; const Value here3_111913 = c.fn->held_()[4];  Value q2_111975 = c[0]; 
return ({ const Value t270865[] = {({ const Value t270866[] = {({ const Value t270867 = L5_111912; ({ const Value t270868[] = {q2_111975}; invoke(t270867, NM(193), SITE(177844), t270868, uint32_t(1)); }); }), q2_111975, Value(((warm16_111927 + 0.05) * li_111942))}; call(G.mixc3_2567, undefined, t270866, uint32_t(3)); }), get(L5_111912, NM(579), SITE(177845)), Value((Jround((num(f19490(Value(3.0), here3_111913)) * 20.0)) / 20.0))}; call(G.mixc3_2567, undefined, t270865, uint32_t(3)); });
}
// walls 165618
Value w19604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112498 = c[0]; Value mid6_112499 = c[1]; Value t271904 = c[2]; if (t271904.undef()) t271904 = Value(0.0); Value e_112500 = t271904; 
return ({ const Value t271909 = ({ const Value t271905[] = {kind3_112498, mid6_112499, ({ Value t271907; t271907 = ({ const Value t271908 = get(get(self, NM(4), SITE(178855)), NM(104), SITE(178856)); if (t271908.none()) goto L271906; get(t271908, NM(80), SITE(178857)); }); L271906: t271907; })}; call(G.solidAt_2042, undefined, t271905, uint32_t(3)); }); ({ const Value t271910[] = {Value(function(w19605, "", 1, {e_112500}, 2))}; invoke(t271909, NM(16), SITE(178858), t271910, uint32_t(1)); }); });
}
// feel 165932
Value w19623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112595 = c[0]; Value dt_112596 = c[1]; Value pedal2_112597 = c[2]; Value brakes2_112598 = c[3]; 
double f3_112599 = Jmin(1.0, (num(dt_112596) * 7.0));
if ((({ Value t272296 = get(self, NM(1309), SITE(179223)); equal(t272296, ({ 0.0; undefined; })); }) || less(dt_112596, Value(0.5), 1))) {
{
(void)({ const Value t272297 = v_112595; set(self, NM(1309), t272297, SITE(179224)); t272297; });
(void)({ const Value t272298 = pedal2_112597; set(self, NM(4197), t272298, SITE(179225)); t272298; });
(void)({ const double t272299 = 0.0; set(self, NM(735), Value(t272299), SITE(179226)); t272299; });
return undefined;
}
}
(void)({ const Value t272300 = self; const Value t272302 = get(t272300, NM(60), SITE(179227)); const Value t272303 = add(t272302, Value((({ Value t272305 = ({ const Value t272304[] = {Value(((num(v_112595) - num(get(self, NM(1309), SITE(179228)))) / num(dt_112596))), Value((-9.0)), Value(9.0)}; call(G.clamp30_5496, undefined, t272304, uint32_t(3)); }); (num(t272305) - num(get(self, NM(60), SITE(179229)))); }) * f3_112599))); set(t272300, NM(60), t272303, SITE(179230)); t272303; });
(void)({ const Value t272306 = self; const Value t272308 = get(t272306, NM(4197), SITE(179231)); const Value t272309 = add(t272308, Value(((num(pedal2_112597) - num(get(self, NM(4197), SITE(179232)))) * f3_112599))); set(t272306, NM(4197), t272309, SITE(179233)); t272309; });
(void)({ const Value t272310 = v_112595; set(self, NM(1309), t272310, SITE(179234)); t272310; });
(void)({ const Value t272311 = (less(brakes2_112598, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(735), SITE(179235)), dt_112596)); set(self, NM(735), t272311, SITE(179236)); t272311; });
if (less(get(self, NM(735), SITE(179237)), Value(0.3), 0)) {
return undefined;
}
Value M7_112600 = get(self, NM(1420), SITE(179238)); double w_112601 = Jmin(1.0, (num(dt_112596) * 0.5)); double p_112602 = ({ Value t272312 = get(self, NM(4197), SITE(179239)); (num(t272312) - num(get(M7_112600, NM(124), SITE(179240)))); }); double a2_112603 = ({ Value t272313 = get(self, NM(60), SITE(179241)); (num(t272313) - num(get(M7_112600, NM(60), SITE(179242)))); });
(void)({ const Value t272314 = M7_112600; const Value t272316 = get(t272314, NM(124), SITE(179243)); const Value t272317 = add(t272316, Value((p_112602 * w_112601))); set(t272314, NM(124), t272317, SITE(179244)); t272317; });
(void)({ const Value t272318 = M7_112600; const Value t272320 = get(t272318, NM(60), SITE(179245)); const Value t272321 = add(t272320, Value((a2_112603 * w_112601))); set(t272318, NM(60), t272321, SITE(179246)); t272321; });
(void)({ const Value t272322 = M7_112600; const Value t272324 = get(t272322, NM(4199), SITE(179247)); const Value t272325 = add(t272324, Value((((p_112602 * p_112602) - num(get(M7_112600, NM(4199), SITE(179248)))) * w_112601))); set(t272322, NM(4199), t272325, SITE(179249)); t272325; });
(void)({ const Value t272326 = M7_112600; const Value t272328 = get(t272326, NM(2553), SITE(179250)); const Value t272329 = add(t272328, Value((((p_112602 * a2_112603) - num(get(M7_112600, NM(2553), SITE(179251)))) * w_112601))); set(t272326, NM(2553), t272329, SITE(179252)); t272329; });
Value k_112604 = ({ const Value t272330[] = {Value(({ Value t272334 = ({ Value t272332 = get(M7_112600, NM(2553), SITE(179253)); add(t272332, Value(({ double t272331 = G.LITTLE_5500; (t272331 * num(get(self, NM(3122), SITE(179254)))); }))); }); (num(t272334) / num(({ Value t272333 = get(M7_112600, NM(4199), SITE(179255)); add(t272333, Value(G.LITTLE_5500)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp30_5496, undefined, t272330, uint32_t(3)); });
(void)({ const Value t272335 = self; const Value t272337 = get(t272335, NM(3122), SITE(179256)); const Value t272338 = add(t272337, Value(({ double t272339 = (num(k_112604) - num(get(self, NM(3122), SITE(179257)))); (t272339 * Jmin(1.0, (num(dt_112596) * 4.0))); }))); set(t272335, NM(3122), t272338, SITE(179258)); t272338; });
(void)({ const Value t272343 = ({ const Value t272340[] = {Value(({ Value t272342 = get(M7_112600, NM(60), SITE(179259)); (num(t272342) - ({ Value t272341 = get(self, NM(3122), SITE(179260)); (num(t272341) * num(get(M7_112600, NM(124), SITE(179261)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp30_5496, undefined, t272340, uint32_t(3)); }); set(self, NM(4198), t272343, SITE(179262)); t272343; });
return undefined;
}
// function 166412
Value w19658(const Call& c) { (void)c;   const Value tour2_112801 = c.fn->held_()[0];  Value k_112802 = c[0]; Value v_112803 = c[1]; 
return ({ const Value t272927 = get(tour2_112801, NM(3866), SITE(179819)); ({ const Value t272928[] = {k_112802, v_112803}; invoke(t272927, NM(2538), SITE(179820), t272928, uint32_t(2)); }); });
}
// function 167265
Value w19723(const Call& c) { (void)c;     Value n3_113156 = c[0]; 
return (equal(n3_113156, TX(12035)) ? TX(14670) : n3_113156);
}
// anew 167578
Value w19755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t274571 = false; set(self, NM(1768), Value(t274571), SITE(181529)); t274571; });
(void)({ const Value t274572 = TX(2); set(self, NM(2602), t274572, SITE(181530)); t274572; });
(void)({ const Value t274573 = self; invoke(t274573, NM(2591), SITE(181531), nullptr, uint32_t(0)); });
return undefined;
}
// X 168288
Value w19822(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_113602 = c.fn->held_()[0]; const double half6_113607 = num(c.fn->held_()[1]); const Value k_113604 = c.fn->held_()[2];  Value m4_113612 = c[0]; 
return add(px3_113602, Value((({ Value t276421 = add(Value(half6_113607), m4_113612); (num(t276421) - num(get(self, NM(1912), SITE(183869)))); }) * num(k_113604))));
}
// function 168545
Value w19860(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113540 = c.fn->held_()[0]; const Value x_113515 = c.fn->held_()[1]; const double n3_113726 = num(c.fn->held_()[2]); const double x12_113722 = num(c.fn->held_()[3]); const double y2_113723 = num(c.fn->held_()[4]); Box* X_113728 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_113557 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113558 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113560 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_113724 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_113727 = num(c.fn->held_()[10]);  const Value t276581 = listOf(c[0]); Value s2_113737 = element(t276581, 0.0); Value c2_113738 = element(t276581, 3.0); Value sign4_113739 = element(t276581, 4.0); Value k_113740 = c[1]; 
(void)({ const Value t276583 = ({ const Value t276582 = c2_113738; truthy(t276582) ? t276582 : soft9_113540; }); set(x_113515, NM(27), t276583, SITE(183974)); t276583; });
if (equal(k_113740, Value(n3_113726))) {
{
(void)({ const Value t276584 = TX(9); set(x_113515, NM(31), t276584, SITE(183975)); t276584; });
(void)({ const Value t276585[] = {x_113515, s2_113737, Value(x12_113722), Value(y2_113723), Value((equal(c2_113738, get(G.C_30, NM(32), SITE(183976))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t276585, uint32_t(5)); });
if (truthy(({ const Value t276586 = sign4_113739; !truthy(t276586) ? t276586 : s2_113737; }))) {
(void)({ const Value t276587[] = {Value(((x12_113722 - num(get(({ const Value t276588 = x_113515; ({ const Value t276589[] = {s2_113737}; invoke(t276588, NM(28), SITE(183977), t276589, uint32_t(1)); }); }), NM(29), SITE(183978)))) - 15.0)), Value(y2_113723)}; call(sign4_113739, undefined, t276587, uint32_t(2)); });
}
(void)({ const Value t276590 = TX(13); set(x_113515, NM(31), t276590, SITE(183979)); t276590; });
}
} else {
{
if (truthy(({ const Value t276591 = sign4_113739; !truthy(t276591) ? t276591 : s2_113737; }))) {
(void)({ const Value t276592[] = {X_113728->v, Value(y2_113723)}; call(sign4_113739, undefined, t276592, uint32_t(2)); });
}
if (truthy(({ const Value t276593 = pour_113557->v; !truthy(t276593) ? t276593 : Value(equal(s2_113737, fuel2_113558->v)); }))) {
{
(void)({ const Value t276594[] = {X_113728->v, Value(y2_113723)}; call(level2_113560->v, undefined, t276594, uint32_t(2)); });
(void)({ const Value t276595 = TX(12); set(x_113515, NM(27), t276595, SITE(183980)); t276595; });
}
}
(void)({ const Value t276596[] = {x_113515, s2_113737, ({ Value t276597 = X_113728->v; add(t276597, Value((truthy(sign4_113739) ? 15.0 : 0.0))); }), Value(y2_113723), Value((equal(c2_113738, get(G.C_30, NM(32), SITE(183981))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t276596, uint32_t(5)); });
}
}
(void)(X_113728->v = ({ Value t276598 = X_113728->v; add(t276598, add(f19853(element(L5_113724->v, k_113740), x_113515), Value(gap3_113727))); }));
return undefined;
}
// function 168626
Value w19869(const Call& c) { (void)c;   const double y_113537 = num(c.fn->held_()[0]); const bool tiny_113772 = truthy(c.fn->held_()[1]); const double e_113542 = num(c.fn->held_()[2]); const double a2_113771 = num(c.fn->held_()[3]); const Value L0_113570 = c.fn->held_()[4]; const Value x_113515 = c.fn->held_()[5]; const Value at19_113746 = c.fn->held_()[6]; const Value soft9_113540 = c.fn->held_()[7]; const Value range3_113576 = c.fn->held_()[8]; Box* pour_113557 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_113558 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_113560 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value L5_113776 = c[0]; Value i2_113777 = c[1]; 
return ({ double t276629 = ((y_113537 - 46.0) + (num(i2_113777) * 16.0)); f19862(t276629, L5_113776, Value(((tiny_113772 && less(i2_113777, Value(3.0), 0)) ? (e_113542 - 96.0) : a2_113771)), L0_113570, e_113542, x_113515, at19_113746, soft9_113540, range3_113576, pour_113557, fuel2_113558, level2_113560); });
}
// function 169088
Value w19909(const Call& c) { (void)c;      
return TX(14820);
}
// function 170779
Value w20057(const Call& c) { (void)c;     Value p2_114593 = c[0]; 
return get(p2_114593, NM(1227), SITE(186246));
}
// none 172101
Value w20210(const Call& c) { (void)c;      
return TX(15380);
}
// tease 172241
Value w20259(const Call& c) { (void)c;      
return TX(15525);
}
// r3 173112
Value w20395(const Call& c) { (void)c;     Value x_115042 = c[0]; 
return Value((Jround((num(x_115042) * 1000.0)) / 1000.0));
}
// shuffle 173128
Value w20406(const Call& c) { (void)c;     Value s2_115059 = c[0]; Value a2_115060 = c[1]; 
Value o_115061 = ({ Arr* t279757 = array(1); spread(t279757, a2_115060); Value{t279757}; });
{ double i_115062 = (num(lengthOf(o_115061, SITE(187312))) - 1.0);
for (; (i_115062 > 0.0); (i_115062 = (i_115062 - 1.0))) {
{
double j_115063 = std::floor(({ double t279759 = f5760(s2_115059); (t279759 * (i_115062 + 1.0)); }));
(void)({ const Value t279760 = listed({element(o_115061, j_115063), element(o_115061, i_115062)}); const Value t279761 = listOf(t279760); ({ const Value t279762 = element(t279761, 0.0); put(o_115061, Value(i_115062), t279762); t279762; }); ({ const Value t279763 = element(t279761, 1.0); put(o_115061, Value(j_115063), t279763); t279763; }); t279760; });
}
} }
return o_115061;
}
// drove 174571
Value w20707(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115597 = c[0]; Value id_115598 = c[1]; Value t281066 = c[2]; if (t281066.undef()) t281066 = Value(object()); Value trip4_115599 = t281066; 
(void)({ const Value t281067[] = {s2_115597}; call(G.free2_5916, undefined, t281067, uint32_t(1)); });
(void)f5813(s2_115597, id_115598, trip4_115599);
return undefined;
}
// finalName 174998
Value w20761(const Call& c) { Globals& G = *now_; (void)c;     Value i_115723 = c[0]; Value f3_115724 = c[1]; 
Value w_115725 = (truthy(({ const Value t281626[] = {i_115723}; call(G.bikey_5753, undefined, t281626, uint32_t(1)); })) ? (equal(({ const Value t281625[] = {i_115723}; call(G.bodyOf_127, undefined, t281625, uint32_t(1)); }), Value(12.0)) ? TX(16212) : TX(16213)) : TX(2));
return (truthy(w_115725) ? element(made(SHAPE(2837), {add(TX(16214), w_115725), add(TX(16215), w_115725), add(TX(16216), w_115725)}), f3_115724) : element(made(SHAPE(2837), {TX(16217), TX(16218), TX(16219)}), f3_115724));
}
// tripFuel 175158
Value w20788(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115774 = c[0]; Value car3_115775 = c[1]; 
return (!equal(get(q2_115774, NM(576), SITE(188785)), TX(3235)) ? Value(0.0) : ({ const Value t281728 = ({ Value t281727 = made(SHAPE(2841), {Value(40.0), Value(35.0), Value(5.0)}); element(t281727, get(({ Value t281726 = G.CARS6_5739; element(t281726, get(car3_115775, NM(495), SITE(188783))); }), NM(83), SITE(188784))); }); truthy(t281728) ? t281728 : Value(10.0); }));
}
// function 177388
Value w21098(const Call& c) { (void)c;     Value c2_116429 = c[0]; 
return ({ const Value t284069 = c2_116429; ({ const Value t284070[] = {TX(1242), Value(function(w21099, "", 1, {c2_116429}, 2))}; invoke(t284069, NM(2444), SITE(191393), t284070, uint32_t(2)); }); });
}
// function 177878
Value w21163(const Call& c) { (void)c;   const Value c2_116626 = c.fn->held_()[0];  Value p_116627 = c[0]; 
if (({ double t284598 = (3.5 * num(get(get(c2_116626, NM(789), SITE(191917)), NM(152), SITE(191918)))); less(Value(t284598), get(get(c2_116626, NM(789), SITE(191919)), NM(481), SITE(191920)), 1); })) {
return undefined;
}
(void)({ const Value t284599 = p_116627; ({ const Value t284600[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(794), Value(1.0), Value(0.03)}; invoke(t284599, NM(61), SITE(191921), t284600, uint32_t(7)); }); });
(void)({ const Value t284601 = p_116627; ({ const Value t284602[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1829), Value(0.012)}; invoke(t284601, NM(117), SITE(191922), t284602, uint32_t(3)); }); });
(void)({ const Value t284603 = p_116627; ({ const Value t284604[] = {Value(0.82), Value(0.2), Value(0.012), TX(12228), Value(0.0)}; invoke(t284603, NM(171), SITE(191923), t284604, uint32_t(5)); }); });
(void)({ const Value t284605 = get(p_116627, NM(7), SITE(191924)); invoke(t284605, NM(119), SITE(191925), nullptr, uint32_t(0)); });
(void)({ const Value t284606 = get(p_116627, NM(7), SITE(191926)); ({ const Value t284607[] = {Value(0.3), Value(0.02)}; invoke(t284606, NM(326), SITE(191927), t284607, uint32_t(2)); }); });
{ double n3_116628 = 1.0;
for (; (n3_116628 < 6.0); (n3_116628 = (n3_116628 + 1.0))) {
(void)({ const Value t284609 = get(p_116627, NM(7), SITE(191928)); ({ const Value t284610[] = {Value((0.3 + ({ double t284612 = (std::sin(({ double t284611 = (num(get(c2_116626, NM(174), SITE(191929))) * 6.0); (t284611 - n3_116628); })) * 0.012); (t284612 * n3_116628); }))), Value((0.02 - (n3_116628 * 0.045)))}; invoke(t284609, NM(276), SITE(191930), t284610, uint32_t(2)); }); });
} }
(void)({ const Value t284613 = p_116627; ({ const Value t284614[] = {TX(1938), Value(0.014)}; invoke(t284613, NM(190), SITE(191931), t284614, uint32_t(2)); }); });
return undefined;
}
// function 177916
Value w21174(const Call& c) { (void)c;     Value c2_116651 = c[0]; 
return ({ const Value t284653 = get(c2_116651, NM(124), SITE(191993)); ({ const Value t284654[] = {({ const Value t284655 = c2_116651; ({ const Value t284656[] = {add(get(get(get(get(c2_116651, NM(876), SITE(191994)), NM(81), SITE(191995)), NM(3431), SITE(191996)), NM(7), SITE(191997)), Value(0.52))}; invoke(t284655, NM(477), SITE(191998), t284656, uint32_t(1)); }); }), get(get(c2_116651, NM(789), SITE(191999)), NM(481), SITE(192000)), Value(function(w21175, "", 1, {c2_116651}, 2))}; invoke(t284653, NM(81), SITE(192001), t284654, uint32_t(3)); }); });
}
// function 179153
Value w21361(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117081 = c[0]; 
const Value t285673 = c2_117081; needObject(t285673); Value P15_117082 = get(t285673, NM(876), SITE(192704)); double x_117083 = (num(get(get(get(P15_117082, NM(81), SITE(192705)), NM(4392), SITE(192706)), NM(7), SITE(192707))) - 0.16); Value w_117084 = ({ const Value t285674[] = {TX(3159), get(P15_117082, NM(715), SITE(192708)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t285674, uint32_t(3)); });
(void)({ const Value t285677 = ({ const Value t285675 = w_117084; ({ const Value t285676[] = {Value(x_117083), Value(1.0)}; invoke(t285675, NM(1131), SITE(192709), t285676, uint32_t(2)); }); }); ({ const Value t285678[] = {Value(1.0)}; invoke(t285677, NM(169), SITE(192710), t285678, uint32_t(1)); }); });
Value t0_117085 = get(w_117084, NM(174), SITE(192711));
(void)({ const Value t285685 = ({ const Value t285683 = ({ const Value t285681 = ({ const Value t285679 = w_117084; ({ const Value t285680[] = {TX(4391), Value(3.2), made(SHAPE(1041), {made(SHAPE(1710), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t285679, NM(1135), SITE(192712), t285680, uint32_t(3)); }); }); ({ const Value t285682[] = {TX(1209), Value(1.6)}; invoke(t285681, NM(1135), SITE(192713), t285682, uint32_t(2)); }); }); ({ const Value t285684[] = {get(P15_117082, NM(715), SITE(192714)), Value(1.0)}; invoke(t285683, NM(1131), SITE(192715), t285684, uint32_t(2)); }); }); invoke(t285685, NM(101), SITE(192716), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117084, NM(174), SITE(192717)), listed({listed({add(t0_117085, Value(2.4)), TX(3159), TX(16933)})}), Value(array()), Value(function(w21362, "at", 1, {t0_117085, w_117084, P15_117082}, 2))});
}
// plan 179298
Value w21434(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_8370;
}
// function 180509
Value w21555(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117449 = c[0]; 
Value q2_117450 = get(get(get(c2_117449, NM(876), SITE(193529)), NM(81), SITE(193530)), NM(3482), SITE(193531));
if (!truthy(q2_117450)) {
return undefined;
}
(void)({ const Value t286759 = get(c2_117449, NM(124), SITE(193532)); ({ const Value t286760[] = {({ const Value t286761 = c2_117449; ({ const Value t286762[] = {add(get(q2_117450, NM(7), SITE(193533)), Value(1.28))}; invoke(t286761, NM(477), SITE(193534), t286762, uint32_t(1)); }); }), Value(({ Value t286764 = get(get(c2_117449, NM(789), SITE(193535)), NM(481), SITE(193536)); (num(t286764) - ({ double t286763 = (G.HIGH10_6170 - 0.02); (t286763 * num(get(get(c2_117449, NM(789), SITE(193537)), NM(152), SITE(193538)))); })); })), Value(function(w21556, "", 1, {c2_117449}, 2))}; invoke(t286759, NM(81), SITE(193539), t286760, uint32_t(3)); }); });
return undefined;
}
// at 180703
Value w21582(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117527 = c.fn->held_()[0]; const Value P15_117526 = c.fn->held_()[1];  Value t_117528 = c[0]; 
return made(SHAPE(2948), {({ const Value t286991 = w_117527; ({ const Value t286992[] = {t_117528}; invoke(t286991, NM(81), SITE(193697), t286992, uint32_t(1)); }); }), (truthy(({ const Value t286993[] = {t_117528, Value(5.0), Value(7.6)}; call(G.on6_6167, undefined, t286993, uint32_t(3)); })) ? listed({Value(function(w21583, "", 1, {P15_117526}, 2))}) : Value(array()))});
}
// brought 181336
Value w21706(const Call& c) { (void)c;     Value d_117863 = c[0]; 
return made(SHAPE(2970), {TX(15543), listed({({ Obj* t287953 = object(6); copyInto(t287953, d_117863); t287953->put(NM(673), TX(2385)); t287953->put(NM(1140), TX(3335)); t287953->put(NM(488), Value(3.4)); t287953->put(NM(754), Value(0.0)); t287953->put(NM(1107), Value(function(w21707, "play", 1, {d_117863}, 2))); Value{t287953}; }), ({ Obj* t287954 = object(6); copyInto(t287954, d_117863); t287954->put(NM(673), TX(2385)); t287954->put(NM(1140), TX(3335)); t287954->put(NM(488), Value(7.6)); t287954->put(NM(754), Value(0.0)); t287954->put(NM(1107), Value(function(w21708, "play", 1, {d_117863}, 2))); Value{t287954}; })})});
}
// backseat 181528
Value w21734(const Call& c) { (void)c;     Value p_117912 = c[0]; Value x_117913 = c[1]; Value y_117914 = c[2]; 
(void)({ const Value t288057 = p_117912; ({ const Value t288058[] = {Value((num(x_117913) - 0.9)), Value((num(y_117914) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t288057, NM(61), SITE(194328), t288058, uint32_t(6)); }); });
(void)({ const Value t288059 = p_117912; ({ const Value t288060[] = {x_117913, y_117914, Value(function(w21735, "", 1, {}, 2))}; invoke(t288059, NM(664), SITE(194329), t288060, uint32_t(3)); }); });
return undefined;
}
// function 182790
Value w21784(const Call& c) { (void)c;     Value l_118062 = c[0]; 
return element(l_118062, 0.0);
}
// on10 182804
Value w21786(const Call& c) { (void)c;     Value t_118066 = c[0]; Value a2_118067 = c[1]; Value b_118068 = c[2]; 
return Value((less(t_118066, a2_118067, 3) && less(t_118066, b_118068, 0)));
}
// function 182882
Value w21802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118103 = c[0]; 
const Value t288347 = c2_118103; needObject(t288347); Value P15_118104 = get(t288347, NM(876), SITE(194526)); Value G23_118105 = get(t288347, NM(703), SITE(194527)); double a2_118106 = (({ Value t288348 = get(P15_118104, NM(186), SITE(194528)); (num(t288348) - (num(get(G23_118105, NM(85), SITE(194529))) / 2.0)); }) - 0.15); Value b_118107 = add(({ Value t288349 = get(P15_118104, NM(186), SITE(194530)); add(t288349, Value((num(get(G23_118105, NM(85), SITE(194531))) / 2.0))); }), Value(0.55)); Value w_118108 = ({ const Value t288350[] = {TX(3158), get(P15_118104, NM(715), SITE(194532))}; construct(G.Way2_6055, t288350, uint32_t(2)); });
(void)({ const Value t288355 = ({ const Value t288353 = ({ const Value t288351 = w_118108; ({ const Value t288352[] = {Value((a2_118106 - 0.3))}; invoke(t288351, NM(1131), SITE(194533), t288352, uint32_t(1)); }); }); ({ const Value t288354[] = {Value(1.0)}; invoke(t288353, NM(169), SITE(194534), t288354, uint32_t(1)); }); }); ({ const Value t288356[] = {TX(1235), Value(1.0)}; invoke(t288355, NM(1135), SITE(194535), t288356, uint32_t(2)); }); });
Value t0_118109 = get(w_118108, NM(174), SITE(194536)); double slide4_118110 = Jmax(2.6, ((num(b_118107) - a2_118106) / 1.45)); Value t1_118111 = add(t0_118109, Value(slide4_118110)); Value t2_118112 = add(t1_118111, Value(2.6)); Value t3_118113 = add(t2_118112, Value(slide4_118110));
return made(SHAPE(2983), {({ Value t288357 = add(t3_118113, Value(2.0)); add(t288357, Value((std::fabs(((a2_118106 - 0.3) - num(get(P15_118104, NM(715), SITE(194537))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_118111, Value(0.4)), TX(3158), TX(17239)})}), listed({listed({add(t0_118109, Value(0.1)), TX(4248), Value(0.0), Value(0.35), Value((num(t1_118111) - 0.1))}), listed({add(t2_118112, Value(0.1)), TX(4248), Value(0.0), Value(0.6), Value((num(t3_118113) - 0.1))})}), Value(function(w21803, "at", 1, {t0_118109, w_118108, Value(a2_118106), t2_118112, t1_118111, t3_118113, b_118107, P15_118104}, 0))});
}
// at 182975
Value w21839(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118200 = c.fn->held_()[0]; const Value t0_118201 = c.fn->held_()[1]; const double x_118199 = num(c.fn->held_()[2]);  Value t_118203 = c[0]; 
return made(SHAPE(2986), {({ const Value t288560 = w_118200; ({ const Value t288561[] = {t_118203}; invoke(t288560, NM(81), SITE(194712), t288561, uint32_t(1)); }); }), made(SHAPE(2995), {(less(t_118203, add(t0_118201, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_118203, add(t0_118201, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t288562[] = {t_118203, t0_118201, add(t0_118201, Value(1.8))}; call(G.on10_6300, undefined, t288562, uint32_t(3)); })) ? listed({Value(function(w21840, "", 1, {t_118203, t0_118201, Value(x_118199)}, 2))}) : Value(array()))});
}
// function 183048
Value w21858(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118262 = c[0]; 
const Value t288722 = c2_118262; needObject(t288722); Value P15_118263 = get(t288722, NM(876), SITE(194834)); double a2_118264 = ({ Value t288723 = get(P15_118263, NM(186), SITE(194835)); (num(t288723) - (num(get(get(c2_118262, NM(703), SITE(194836)), NM(85), SITE(194837))) * 0.2)); }); Value k_118265 = ({ const Value t288724[] = {TX(1399), Value((num(get(P15_118263, NM(12), SITE(194838))) - 0.5)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t288724, uint32_t(3)); }); Value h4_118266 = ({ const Value t288725[] = {TX(3160), get(P15_118263, NM(715), SITE(194839))}; construct(G.Way2_6055, t288725, uint32_t(2)); }); double n13_118267 = double(i32(num(get(c2_118262, NM(126), SITE(194840)))) & i32(1.0));
(void)({ const Value t288728 = ({ const Value t288726 = k_118265; ({ const Value t288727[] = {Value(a2_118264), Value(1.2), made(SHAPE(182), {TX(1579)})}; invoke(t288726, NM(1131), SITE(194841), t288727, uint32_t(3)); }); }); ({ const Value t288729[] = {Value(1.0)}; invoke(t288728, NM(169), SITE(194842), t288729, uint32_t(1)); }); });
Value t0_118268 = get(k_118265, NM(174), SITE(194843));
(void)({ const Value t288736 = ({ const Value t288734 = ({ const Value t288732 = ({ const Value t288730 = k_118265; ({ const Value t288731[] = {TX(1382), Value(1.4)}; invoke(t288730, NM(1135), SITE(194844), t288731, uint32_t(2)); }); }); ({ const Value t288733[] = {TX(1234), Value(1.0)}; invoke(t288732, NM(1135), SITE(194845), t288733, uint32_t(2)); }); }); ({ const Value t288735[] = {Value((num(get(P15_118263, NM(12), SITE(194846))) - 0.5)), Value(1.5), made(SHAPE(182), {TX(1579)})}; invoke(t288734, NM(1131), SITE(194847), t288735, uint32_t(3)); }); }); ({ const Value t288737[] = {Value(1.0)}; invoke(t288736, NM(101), SITE(194848), t288737, uint32_t(1)); }); });
(void)({ const Value t288742 = ({ const Value t288740 = ({ const Value t288738 = h4_118266; ({ const Value t288739[] = {Value(1.0)}; invoke(t288738, NM(169), SITE(194849), t288739, uint32_t(1)); }); }); ({ const Value t288741[] = {TX(1376), get(k_118265, NM(174), SITE(194850)), made(SHAPE(182), {TX(31)})}; invoke(t288740, NM(1135), SITE(194851), t288741, uint32_t(3)); }); }); invoke(t288742, NM(101), SITE(194852), nullptr, uint32_t(0)); });
return made(SHAPE(3000), {add(get(k_118265, NM(174), SITE(194853)), Value(0.2)), listed({listed({add(t0_118268, Value(0.7)), TX(3160), (truthy(n13_118267) ? TX(17254) : TX(17255))}), listed({add(t0_118268, Value(1.9)), TX(1399), TX(17256)})}), listed({listed({add(t0_118268, Value(0.34)), (truthy(n13_118267) ? TX(17098) : TX(17257)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w21859, "at", 1, {t0_118268, h4_118266, k_118265, Value(a2_118264)}, 0))});
}
// at 183066
Value w21864(const Call& c) { (void)c;   const Value h4_118278 = c.fn->held_()[0]; const Value k_118277 = c.fn->held_()[1];  Value t_118281 = c[0]; 
return made(SHAPE(2949), {({ const Value t288775 = h4_118278; ({ const Value t288776[] = {t_118281}; invoke(t288775, NM(81), SITE(194875), t288776, uint32_t(1)); }); }), listed({({ const Value t288777 = k_118277; ({ const Value t288778[] = {t_118281}; invoke(t288777, NM(81), SITE(194876), t288778, uint32_t(1)); }); })})});
}
// step 184057
Value w22011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118660 = c[0]; 
if (truthy(({ const bool t290005 = !truthy(get(self, NM(673), SITE(196018))); t290005 ? Value(t290005) : ({ const Value t290004 = get(self, NM(673), SITE(196019)); !truthy(t290004) ? t290004 : Value(!truthy(get(self, NM(142), SITE(196020)))); }); }))) {
return undefined;
}
(void)(dt_118660 = Value(Jmin(0.1, num(dt_118660))));
(void)({ const Value t290006 = self; const Value t290008 = get(t290006, NM(174), SITE(196021)); const Value t290009 = add(t290008, dt_118660); set(t290006, NM(174), t290009, SITE(196022)); t290009; });
Value c2_118661 = get(self, NM(1460), SITE(196023)); Value g_118662 = (truthy(({ Value t290025; t290025 = ({ const Value t290026 = get(self, NM(617), SITE(196037)); if (t290026.none()) goto L290024; get(t290026, NM(603), SITE(196038)); }); L290024: t290025; })) ? ({ const Value t290010 = self; ({ const Value t290011[] = {get(self, NM(603), SITE(196024))}; invoke(t290010, NM(386), SITE(196025), t290011, uint32_t(1)); }); }) : ({ const Value t290023 = ({ const Value t290020 = get(self, NM(428), SITE(196026)); truthy(t290020) ? t290020 : (truthy(({ const Value t290019 = ({ Value t290017; t290017 = ({ const Value t290018 = get(self, NM(2355), SITE(196032)); if (t290018.none()) goto L290016; get(t290018, NM(603), SITE(196033)); }); L290016: t290017; }); !truthy(t290019) ? t290019 : Value(equal(get(self, NM(2583), SITE(196034)), Value(2.0))); })) ? ({ const Value t290012 = self; ({ const Value t290013[] = {({ const Value t290014 = get(self, NM(2355), SITE(196027)); ({ const Value t290015[] = {get(get(self, NM(2355), SITE(196028)), NM(174), SITE(196029))}; invoke(t290014, NM(603), SITE(196030), t290015, uint32_t(1)); }); })}; invoke(t290012, NM(386), SITE(196031), t290013, uint32_t(1)); }); }) : null); }); truthy(t290023) ? t290023 : made(SHAPE(3015), {Value(1.0), Value(({ const double t290021 = (num(get(c2_118661, NM(4), SITE(196035))) / 2.0); truthy(t290021) ? t290021 : 0.0; })), Value(({ const double t290022 = (num(get(c2_118661, NM(140), SITE(196036))) / 2.0); truthy(t290022) ? t290022 : 0.0; }))}); })); double u_118663 = (1.0 - std::exp(((-num(dt_118660)) * 7.0)));
(void)({ const Value t290027 = c2_118661; const Value t290029 = get(t290027, NM(493), SITE(196039)); const Value t290030 = add(t290029, Value((({ Value t290031 = get(g_118662, NM(493), SITE(196040)); (num(t290031) - num(get(c2_118661, NM(493), SITE(196041)))); }) * u_118663))); set(t290027, NM(493), t290030, SITE(196042)); t290030; });
(void)({ const Value t290032 = c2_118661; const Value t290034 = get(t290032, NM(7), SITE(196043)); const Value t290035 = add(t290034, Value((({ Value t290036 = get(g_118662, NM(7), SITE(196044)); (num(t290036) - num(get(c2_118661, NM(7), SITE(196045)))); }) * u_118663))); set(t290032, NM(7), t290035, SITE(196046)); t290035; });
(void)({ const Value t290037 = c2_118661; const Value t290039 = get(t290037, NM(8), SITE(196047)); const Value t290040 = add(t290039, Value((({ Value t290041 = get(g_118662, NM(8), SITE(196048)); (num(t290041) - num(get(c2_118661, NM(8), SITE(196049)))); }) * u_118663))); set(t290037, NM(8), t290040, SITE(196050)); t290040; });
if ((std::fabs(({ Value t290042 = get(c2_118661, NM(493), SITE(196051)); (num(t290042) - num(get(g_118662, NM(493), SITE(196052)))); })) < 0.004)) {
(void)({ const Value t290043 = global(NM(50), SITE(196053)); ({ const Value t290044[] = {c2_118661, made(SHAPE(3021), {get(g_118662, NM(493), SITE(196054)), get(g_118662, NM(7), SITE(196055)), get(g_118662, NM(8), SITE(196056)), Value(true)})}; invoke(t290043, NM(55), SITE(196057), t290044, uint32_t(2)); }); });
} else {
(void)({ const bool t290045 = false; set(c2_118661, NM(780), Value(t290045), SITE(196058)); t290045; });
}
if (truthy(({ const Value t290050 = get(self, NM(428), SITE(196059)); !truthy(t290050) ? t290050 : Value((({ const Value t290046 = get(self, NM(428), SITE(196060)); const Value t290048 = get(t290046, NM(103), SITE(196061)); const double t290049 = (num(t290048) - num(dt_118660)); set(t290046, NM(103), Value(t290049), SITE(196062)); t290049; }) < 0.0)); }))) {
(void)({ const Value t290051 = self; invoke(t290051, NM(158), SITE(196063), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t290057 = get(self, NM(2252), SITE(196064)); !truthy(t290057) ? t290057 : Value(({ Value t290056 = ({ const Value t290052 = get(self, NM(2252), SITE(196065)); const Value t290054 = get(t290052, NM(174), SITE(196066)); const Value t290055 = add(t290054, dt_118660); set(t290052, NM(174), t290055, SITE(196067)); t290055; }); less(t290056, get(get(self, NM(2252), SITE(196068)), NM(103), SITE(196069)), 1); })); }))) {
(void)({ const Value t290058 = null; set(self, NM(2252), t290058, SITE(196070)); t290058; });
}
Value fire4_118664 = Value(function(w22012, "fire4", 3, {self}, 2)); Value r4_118665 = get(self, NM(617), SITE(196071));
(void)({ const Value t290059 = self; ({ const Value t290060[] = {dt_118660}; invoke(t290059, NM(2197), SITE(196072), t290060, uint32_t(1)); }); });
if (truthy(r4_118665)) {
{
Value a2_118672 = get(r4_118665, NM(125), SITE(196073));
(void)({ const Value t290061 = r4_118665; const Value t290063 = get(t290061, NM(125), SITE(196074)); const Value t290064 = add(t290063, dt_118660); set(t290061, NM(125), t290064, SITE(196075)); t290064; });
if (truthy(({ const Value t290069 = ({ Value t290066; t290066 = ({ const Value t290067 = get(r4_118665, NM(2426), SITE(196076)); if (t290067.none()) goto L290065; ({ const Value t290068[] = {Value(function(w22013, "", 1, {a2_118672, r4_118665}, 2))}; invoke(t290067, NM(73), SITE(196077), t290068, uint32_t(1)); }); }); L290065: t290066; }); !truthy(t290069) ? t290069 : get(self, NM(142), SITE(196078)); }))) {
(void)({ const Value t290070 = global(NM(50), SITE(196079)); ({ const Value t290071[] = {c2_118661, ({ const Value t290072 = self; ({ const Value t290073[] = {get(self, NM(603), SITE(196080))}; invoke(t290072, NM(386), SITE(196081), t290073, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t290070, NM(55), SITE(196082), t290071, uint32_t(3)); }); });
}
(void)({ const Value t290074[] = {r4_118665, (equal(a2_118672, get(r4_118665, NM(123), SITE(196083))) ? Value((num(a2_118672) - 0.01)) : a2_118672), get(r4_118665, NM(125), SITE(196084))}; call(fire4_118664, undefined, t290074, uint32_t(3)); });
if (truthy(({ const Value t290077 = ({ const Value t290075 = get(r4_118665, NM(1143), SITE(196085)); !truthy(t290075) ? t290075 : Value(less(a2_118672, Value((num(element(get(r4_118665, NM(1143), SITE(196086)), 0.0)) - 0.6)), 0)); }); !truthy(t290077) ? t290077 : Value(({ Value t290076 = get(r4_118665, NM(125), SITE(196087)); less(t290076, Value((num(element(get(r4_118665, NM(1143), SITE(196088)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t290079; t290079 = ({ const Value t290080 = get(r4_118665, NM(171), SITE(196089)); const Value t290081 = get(t290080, NM(2001), SITE(196090)); if (t290081.none()) goto L290078; ({ const Value t290082[] = {Value(true)}; call(t290081, t290080, t290082, uint32_t(1)); }); }); L290078: t290079; });
}
if (({ Value t290083 = get(r4_118665, NM(125), SITE(196091)); less(t290083, get(r4_118665, NM(428), SITE(196092)), 3); })) {
(void)({ const Value t290084 = self; invoke(t290084, NM(225), SITE(196093), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2355), SITE(196094)))) {
{
Value s3_118674 = get(self, NM(2355), SITE(196095)); Value a2_118675 = get(s3_118674, NM(174), SITE(196096));
(void)({ const Value t290085 = s3_118674; const Value t290087 = get(t290085, NM(174), SITE(196097)); const Value t290088 = add(t290087, dt_118660); set(t290085, NM(174), t290088, SITE(196098)); t290088; });
(void)({ const Value t290089[] = {s3_118674, a2_118675, get(s3_118674, NM(174), SITE(196099))}; call(fire4_118664, undefined, t290089, uint32_t(3)); });
if (({ Value t290090 = get(s3_118674, NM(174), SITE(196100)); less(t290090, get(s3_118674, NM(85), SITE(196101)), 3); })) {
{
(void)({ const Value t290091 = null; set(self, NM(2355), t290091, SITE(196102)); t290091; });
(void)({ const Value t290092 = get(self, NM(174), SITE(196103)); set(self, NM(4003), t290092, SITE(196104)); t290092; });
}
}
return undefined;
}
}
Value n3_118666 = ({ Value t290094; t290094 = ({ const Value t290095 = get(self, NM(3390), SITE(196105)); if (t290095.none()) goto L290093; element(t290095, 0.0); }); L290093: t290094; });
if (truthy(({ const Value t290101 = ({ const Value t290100 = ({ const Value t290099 = n3_118666; !truthy(t290099) ? t290099 : Value(({ double t290098 = ({ Value t290097 = get(self, NM(174), SITE(196106)); (num(t290097) - num(({ const Value t290096 = get(self, NM(2348), SITE(196107)); truthy(t290096) ? t290096 : Value(0.0); }))); }); less(Value(t290098), get(n3_118666, NM(81), SITE(196108)), 1); })); }); !truthy(t290100) ? t290100 : Value(!truthy(get(self, NM(428), SITE(196109)))); }); !truthy(t290101) ? t290101 : Value(!truthy(get(self, NM(2252), SITE(196110)))); }))) {
{
(void)({ const Value t290102 = get(self, NM(3390), SITE(196111)); invoke(t290102, NM(224), SITE(196112), nullptr, uint32_t(0)); });
(void)({ const Value t290106 = ({ Obj* t290103 = object(2); copyInto(t290103, ({ const Value t290104[] = {get(n3_118666, NM(80), SITE(196113)), ({ const Value t290105 = self; invoke(t290105, NM(2219), SITE(196114), nullptr, uint32_t(0)); })}; call(G.story2_6310, undefined, t290104, uint32_t(2)); })); t290103->put(NM(174), Value(0.0)); Value{t290103}; }); set(self, NM(2355), t290106, SITE(196115)); t290106; });
if (truthy(get(get(self, NM(2355), SITE(196116)), NM(1126), SITE(196117)))) {
{
(void)({ Value t290109 = get(self, NM(2854), SITE(196120)); ({ const Value t290108 = add(({ const Value t290107 = get(get(self, NM(2854), SITE(196118)), NM(4424), SITE(196119)); truthy(t290107) ? t290107 : Value(0.0); }), Value(1.0)); set(t290109, NM(4424), t290108, SITE(196121)); t290108; }); });
({ const Value t290110 = get(self, NM(337), SITE(196122)); const Value t290112 = get(t290110, NM(1983), SITE(196123)); const double t290113 = (num(t290112) + 1.0); set(t290110, NM(1983), Value(t290113), SITE(196124)); t290113; });
(void)({ const Value t290114 = null; set(get(self, NM(4275), SITE(196125)), NM(424), t290114, SITE(196126)); t290114; });
(void)({ const Value t290115 = self; invoke(t290115, NM(35), SITE(196127), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_118667 = get(self, NM(76), SITE(196128));
if (truthy(({ const Value t290118 = ({ const Value t290117 = ({ const Value t290116 = s2_118667; !truthy(t290116) ? t290116 : Value(equal(get(self, NM(673), SITE(196129)), TX(3158))); }); !truthy(t290117) ? t290117 : Value(!truthy(get(self, NM(2355), SITE(196130)))); }); !truthy(t290118) ? t290118 : Value(!truthy(get(self, NM(428), SITE(196131)))); }))) {
{
Value on14_118676 = ({ const Value t290119[] = {get(self, NM(174), SITE(196132)), s2_118667}; call(G.pumping_6027, undefined, t290119, uint32_t(2)); });
if (truthy(({ const Value t290121 = ({ const Value t290120 = on14_118676; !truthy(t290120) ? t290120 : Value(!truthy(get(self, NM(1097), SITE(196133)))); }); !truthy(t290121) ? t290121 : Value(!truthy(get(self, NM(4423), SITE(196134)))); }))) {
{
(void)({ const Value t290122 = get(self, NM(174), SITE(196135)); set(self, NM(2267), t290122, SITE(196136)); t290122; });
(void)({ const double t290123 = 1.0; set(self, NM(4423), Value(t290123), SITE(196137)); t290123; });
if (!truthy(get(self, NM(2252), SITE(196138)))) {
{
Value l_118677 = ({ Value t290126 = ({ const Value t290125 = get(self, NM(2854), SITE(196141)); Value t290124 = get(t290125, NM(2252), SITE(196139)); if (!truthy(t290124)) { t290124 = Value(object()); set(t290125, NM(2252), t290124, SITE(196140)); } t290124; }); f6653(t290126, TX(3158), TX(1404), get(get(self, NM(296), SITE(196142)), NM(126), SITE(196143)), undefined); });
if (truthy(l_118677)) {
(void)({ const Value t290127 = self; ({ const Value t290128[] = {TX(3158), l_118677, Value(0.9)}; invoke(t290127, NM(4391), SITE(196144), t290128, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t290129 = on14_118676; set(self, NM(1097), t290129, SITE(196145)); t290129; });
}
}
return undefined;
}
// function 185504
Value w22267(const Call& c) { (void)c;   const Value look7_119336 = c.fn->held_()[0]; const Value m3_119335 = c.fn->held_()[1]; const Value T6_119337 = c.fn->held_()[2];  Value x_119338 = c[0]; Value k_119339 = c[1]; 
return f931(x_119338, Value(0.0), Value(0.0), k_119339, ({ Obj* t292056 = object(3); copyInto(t292056, look7_119336); copyInto(t292056, m3_119335); t292056->put(NM(502), T6_119337); Value{t292056}; }));
}
// function 185688
Value w22290(const Call& c) { Globals& G = *now_; (void)c;   const Value col_119465 = c.fn->held_()[0];  Value p2_119479 = c[0]; 
return ({ const Value t292302 = p2_119479; ({ const Value t292303[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_6445, col_119465), 1.0), Value(0.0)}; invoke(t292302, NM(549), SITE(198030), t292303, uint32_t(6)); }); });
}
// function 185756
Value w22295(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119507 = c[0]; 
(void)({ const Value t292437 = p2_119507; ({ const Value t292438[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU83_6409), TX(1900), Value(0.035)}; invoke(t292437, NM(275), SITE(198086), t292438, uint32_t(7)); }); });
return undefined;
}
// lit 185949
Value w22326(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119651 = c[0]; 
return ({ const Value t292712[] = {get(c2_119651, NM(174), SITE(198245)), Value(G.SIGN3_6449), Value((G.SIGN3_6449 + 0.3))}; call(G.st3_6414, undefined, t292712, uint32_t(3)); });
}
// constructor 186258
Value w22372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119816 = c[0]; Value take3_119817 = c[1]; 
(void)({ const Value t293165 = app_119816; set(self, NM(3866), t293165, SITE(198523)); t293165; });
(void)({ const Value t293166 = take3_119817; set(self, NM(304), t293166, SITE(198524)); t293166; });
(void)({ const double t293167 = 40.0; set(self, NM(790), Value(t293167), SITE(198525)); t293167; });
(void)({ const Value t293168 = null; set(self, NM(220), t293168, SITE(198526)); t293168; });
(void)({ const double t293169 = 0.0; set(self, NM(174), Value(t293169), SITE(198527)); t293169; });
(void)({ const Value t293170 = null; set(self, NM(1290), t293170, SITE(198528)); t293170; });
(void)({ const Value t293171 = Value(object()); set(self, NM(4006), t293171, SITE(198529)); t293171; });
(void)({ const Value t293172 = made(SHAPE(3065), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1460), t293172, SITE(198530)); t293172; });
(void)({ const Value t293173 = made(SHAPE(3066), {TX(17589), null, Value(1.0)}); set(self, NM(446), t293173, SITE(198531)); t293173; });
Value b_119818 = ({ const Value t293176 = ({ const Value t293174 = global(NM(5), SITE(198532)); ({ const Value t293175[] = {TX(17401)}; invoke(t293174, NM(41), SITE(198533), t293175, uint32_t(1)); }); }); set(self, NM(476), t293176, SITE(198534)); t293176; });
(void)({ const Value t293177 = TX(17590); set(b_119818, NM(2565), t293177, SITE(198535)); t293177; });
(void)({ const Value t293178 = b_119818; ({ const Value t293179[] = {TX(64), TX(17591)}; invoke(t293178, NM(106), SITE(198536), t293179, uint32_t(2)); }); });
(void)({ const Value t293180 = TX(17592); set(b_119818, NM(108), t293180, SITE(198537)); t293180; });
(void)({ const Value t293183 = ({ const Value t293181 = b_119818; ({ const Value t293182[] = {TX(19)}; invoke(t293181, NM(2585), SITE(198538), t293182, uint32_t(1)); }); }); set(self, NM(186), t293183, SITE(198539)); t293183; });
(void)({ const Value t293186 = ({ const Value t293184 = get(self, NM(186), SITE(198540)); ({ const Value t293185[] = {TX(20), made(SHAPE(2773), {Value(true)})}; invoke(t293184, NM(43), SITE(198541), t293185, uint32_t(2)); }); }); set(self, NM(7), t293186, SITE(198542)); t293186; });
(void)({ const Value t293189 = ({ const Value t293187 = b_119818; ({ const Value t293188[] = {TX(3004)}; invoke(t293187, NM(2585), SITE(198543), t293188, uint32_t(1)); }); }); set(self, NM(2322), t293189, SITE(198544)); t293189; });
(void)({ const Value t293190 = Value(object()); set(self, NM(4440), t293190, SITE(198545)); t293190; });
for (Walk t293191(listed({TX(3345), TX(3343), TX(3344)})); t293191.next();) { Value id_119819 = t293191.now();
{
Value q2_119820 = ({ Value t293195 = get(self, NM(4440), SITE(198548)); ({ const Value t293194 = ({ const Value t293192 = global(NM(5), SITE(198546)); ({ const Value t293193[] = {TX(14142)}; invoke(t293192, NM(41), SITE(198547), t293193, uint32_t(1)); }); }); put(t293195, id_119819, t293194); t293194; }); });
(void)({ const Value t293196 = TX(14142); set(q2_119820, NM(199), t293196, SITE(198549)); t293196; });
(void)({ const Value t293197 = id_119819; set(get(q2_119820, NM(105), SITE(198550)), NM(1289), t293197, SITE(198551)); t293197; });
(void)({ const Value t293198 = q2_119820; ({ const Value t293199[] = {TX(5169), TX(17593)}; invoke(t293198, NM(106), SITE(198552), t293199, uint32_t(2)); }); });
(void)({ const Value t293200 = b_119818; ({ const Value t293201[] = {q2_119820}; invoke(t293200, NM(2564), SITE(198553), t293201, uint32_t(1)); }); });
}
}
(void)({ const Value t293204 = ({ const Value t293202 = global(NM(5), SITE(198554)); ({ const Value t293203[] = {TX(2592)}; invoke(t293202, NM(41), SITE(198555), t293203, uint32_t(1)); }); }); set(self, NM(2337), t293204, SITE(198556)); t293204; });
(void)({ const Value t293205 = get(self, NM(2337), SITE(198557)); ({ const Value t293206[] = {TX(17594), TX(17595)}; invoke(t293205, NM(106), SITE(198558), t293206, uint32_t(2)); }); });
(void)({ const Value t293207 = b_119818; ({ const Value t293208[] = {get(self, NM(2337), SITE(198559))}; invoke(t293207, NM(2564), SITE(198560), t293208, uint32_t(1)); }); });
(void)({ const Value t293209 = b_119818; ({ const Value t293210[] = {TX(4713), Value(function(w22373, "", 1, {self}, 2))}; invoke(t293209, NM(2571), SITE(198561), t293210, uint32_t(2)); }); });
(void)({ Value t293212; t293212 = ({ const Value t293214 = ({ const Value t293213 = get(global(NM(421), SITE(198562)), NM(5), SITE(198563)); if (t293213.none()) goto L293211; get(t293213, NM(4441), SITE(198564)); }); if (t293214.none()) goto L293211; const Value t293215 = get(t293214, NM(2571), SITE(198565)); if (t293215.none()) goto L293211; ({ const Value t293216[] = {TX(17324), Value(function(w22374, "", 0, {self}, 2))}; call(t293215, t293214, t293216, uint32_t(2)); }); }); L293211: t293212; });
return self;
}
// step 186445
Value w22390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119839 = c[0]; 
if ((!looseEqual(get(self, NM(1431), SITE(198781)), null) && ({ Value t293418 = ({ const Value t293414 = self; const Value t293416 = get(t293414, NM(1431), SITE(198782)); const Value t293417 = add(t293416, dt_119839); set(t293414, NM(1431), t293417, SITE(198783)); t293417; }); less(t293418, Value(G.SIGNED_6478), 1); }))) {
return ({ const Value t293419 = self; ({ const Value t293420[] = {TX(3344)}; invoke(t293419, NM(2038), SITE(198784), t293420, uint32_t(1)); }); });
}
(void)({ const Value t293421 = self; const Value t293423 = get(t293421, NM(790), SITE(198785)); const Value t293424 = add(t293423, dt_119839); set(t293421, NM(790), t293424, SITE(198786)); t293424; });
Value id_119840 = get(self, NM(220), SITE(198787)); Value was_119841 = get(self, NM(174), SITE(198788));
if (truthy(id_119840)) {
{
Value t_119845 = add(get(self, NM(174), SITE(198789)), dt_119839);
if (equal(id_119840, TX(3345))) {
{
(void)({ const Value t293425 = self; invoke(t293425, NM(2001), SITE(198790), nullptr, uint32_t(0)); });
Value live3_119847 = ({ const Value t293427 = get(self, NM(2148), SITE(198791)); !truthy(t293427) ? t293427 : ({ const Value t293426 = get(get(self, NM(3866), SITE(198792)), NM(1143), SITE(198793)); invoke(t293426, NM(2347), SITE(198794), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(617), SITE(198795)))) {
(void)({ const Value t293428 = self; const Value t293430 = get(t293428, NM(2376), SITE(198796)); const Value t293431 = add(t293430, dt_119839); set(t293428, NM(2376), t293431, SITE(198797)); t293431; });
} else {
if (truthy((truthy(live3_119847) ? ({ const Value t293432 = get(get(self, NM(3866), SITE(198798)), NM(1143), SITE(198799)); invoke(t293432, NM(293), SITE(198800), nullptr, uint32_t(0)); }) : Value(({ Value t293433 = t_119845; less(t293433, Value((G.START5_6438 + 0.45)), 1); }))))) {
{
(void)({ const bool t293434 = true; set(self, NM(617), Value(t293434), SITE(198801)); t293434; });
(void)({ const double t293435 = 0.0; set(self, NM(2376), Value(t293435), SITE(198802)); t293435; });
(void)({ const double t293437 = ({ Value t293436 = t_119845; Jmax(num(t293436), G.START5_6438); }); set(self, NM(4446), Value(t293437), SITE(198803)); t293437; });
(void)({ const Value t293439 = (t_119845 = Value(({ Value t293438 = t_119845; Jmax(num(t293438), G.START5_6438); }))); set(self, NM(174), t293439, SITE(198804)); t293439; });
}
} else {
if (truthy(({ const Value t293442 = ({ const Value t293441 = live3_119847; !truthy(t293441) ? t293441 : Value(({ Value t293440 = t_119845; less(t293440, Value((G.START5_6438 + 0.42)), 1); })); }); !truthy(t293442) ? t293442 : Value(less(get(self, NM(1572), SITE(198805)), Value(3.0), 0)); }))) {
{
(void)({ const Value t293443 = self; const Value t293445 = get(t293443, NM(1572), SITE(198806)); const Value t293446 = add(t293445, dt_119839); set(t293443, NM(1572), t293446, SITE(198807)); t293446; });
(void)(t_119845 = Value((G.START5_6438 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t293447 = t_119845; set(self, NM(174), t293447, SITE(198808)); t293447; });
Value snd_119846 = get(get(self, NM(3866), SITE(198809)), NM(1117), SITE(198810));
while ((({ Value t293448 = get(self, NM(4035), SITE(198811)); less(t293448, lengthOf(element(G.CUES_6481, id_119840), SITE(198812)), 0); }) && ({ Value t293451 = element(({ Value t293449 = element(G.CUES_6481, id_119840); element(t293449, get(self, NM(4035), SITE(198813))); }), 0.0); less(t293451, ({ Value t293450 = t_119845; add(t293450, Value(G.AHEAD4_6327)); }), 2); }))) {
{
const Value t293457 = listOf(({ Value t293456 = element(G.CUES_6481, id_119840); element(t293456, ({ const Value t293452 = self; const double t293454 = num(get(t293452, NM(4035), SITE(198814))); const double t293455 = (t293454 + 1.0); set(t293452, NM(4035), Value(t293455), SITE(198815)); t293454; })); })); Value at19_119848 = element(t293457, 0.0); Value k_119849 = element(t293457, 1.0); Value dB_119850 = element(t293457, 2.0); Value side8_119851 = element(t293457, 3.0); Value behind6_119852 = element(t293457, 4.0);
if (truthy(snd_119846)) {
{
(void)({ const Value t293458 = (truthy(behind6_119852) ? TX(3122) : TX(4395)); set(snd_119846, NM(673), t293458, SITE(198816)); t293458; });
(void)({ const Value t293459 = snd_119846; ({ const Value t293460[] = {k_119849, dB_119850, side8_119851, Value(function(w22391, "", 0, {at19_119848, self}, 2)), null, made(SHAPE(3068), {behind6_119852})}; invoke(t293459, NM(1107), SITE(198817), t293460, uint32_t(6)); }); });
}
}
}
}
if (({ bool t293462 = less(was_119841, element(G.END_6476, id_119840), 0); !(t293462 == ({ Value t293461 = t_119845; less(t293461, element(G.END_6476, id_119840), 0); })); })) {
(void)({ const Value t293463 = self; invoke(t293463, NM(2183), SITE(198818), nullptr, uint32_t(0)); });
}
}
}
for (Walk t293464(listed({TX(3345), TX(3343), TX(3344)})); t293464.next();) { Value k_119853 = t293464.now();
{
Value a2_119854 = ({ const Value t293465 = element(get(self, NM(4006), SITE(198819)), k_119853); truthy(t293465) ? t293465 : Value(0.0); }); double to2_119855 = (equal(k_119853, id_119840) ? 1.0 : 0.0);
(void)({ Value t293468 = get(self, NM(4006), SITE(198820)); ({ const Value t293467 = ((std::fabs((to2_119855 - num(a2_119854))) < 0.004) ? Value(to2_119855) : add(a2_119854, Value(({ double t293466 = (to2_119855 - num(a2_119854)); (t293466 * (1.0 - std::exp(((-num(dt_119839)) * 7.0)))); })))); put(t293468, k_119853, t293467); t293467; }); });
}
}
Value c2_119842 = get(self, NM(1460), SITE(198821)); Value g_119843 = ({ const Value t293469 = self; invoke(t293469, NM(792), SITE(198822), nullptr, uint32_t(0)); }); double q2_119844 = (1.0 - std::exp(((-num(dt_119839)) * 3.4)));
for (Keys t293470(g_119843); t293470.next();) { Value k_119856 = t293470.now();
(void)({ const Value t293474 = ((std::fabs(({ Value t293473 = element(g_119843, k_119856); (num(t293473) - num(element(c2_119842, k_119856))); })) < 0.0008) ? element(g_119843, k_119856) : ({ Value t293472 = element(c2_119842, k_119856); add(t293472, Value((({ Value t293471 = element(g_119843, k_119856); (num(t293471) - num(element(c2_119842, k_119856))); }) * q2_119844))); })); put(c2_119842, k_119856, t293474); t293474; });
}
(void)({ Value t293477 = get(self, NM(446), SITE(198825)); ({ const double t293476 = Jmin(1.0, num(({ Value t293475 = get(get(self, NM(446), SITE(198823)), NM(829), SITE(198824)); add(t293475, Value((num(dt_119839) / 0.45))); }))); set(t293477, NM(829), Value(t293476), SITE(198826)); t293476; }); });
(void)({ const Value t293478 = self; invoke(t293478, NM(4452), SITE(198827), nullptr, uint32_t(0)); });
return undefined;
}
// function 187754
Value w22554(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_120563 = c.fn->held_()[0];  Value p2_120564 = c[0]; 
(void)({ const Value t295280 = p2_120564; ({ const Value t295281[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17800), G.INK20_6517, Value(0.006)}; invoke(t295280, NM(61), SITE(200309), t295281, uint32_t(7)); }); });
(void)({ const Value t295282 = p2_120564; ({ const Value t295283[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17652), G.INK20_6517, Value(0.006)}; invoke(t295282, NM(61), SITE(200310), t295283, uint32_t(7)); }); });
(void)({ const Value t295284 = self; ({ const Value t295285[] = {p2_120564, TX(17653), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17654), Value(700.0)}; invoke(t295284, NM(39), SITE(200311), t295285, uint32_t(8)); }); });
(void)({ const Value t295286 = p2_120564; ({ const Value t295287[] = {Value(0.5), Value(1.4), Value(0.016), TX(12099), G.INK20_6517, Value(0.006)}; invoke(t295286, NM(171), SITE(200312), t295287, uint32_t(6)); }); });
double W9_120565 = (0.92 / 4.0); double H7_120566 = (1.06 / 5.0);
{ double n3_120567 = 0.0;
for (; ({ double t295289 = n3_120567; (t295289 < G.WEEKS2_6529); }); (n3_120567 = (n3_120567 + 1.0))) {
{
double u_120568 = (0.04 + (Jmod(n3_120567, 4.0) * W9_120565)); double v_120569 = (1.1 - ((double(i32((n3_120567 / 4.0)) | i32(0.0)) + 1.0) * H7_120566));
if (truthy(({ const Value t295290 = raced3_120563; ({ const Value t295291[] = {Value((n3_120567 + 1.0))}; invoke(t295290, NM(84), SITE(200313), t295291, uint32_t(1)); }); }))) {
(void)({ const Value t295292 = p2_120564; ({ const Value t295293[] = {Value(u_120568), Value(v_120569), Value(W9_120565), Value(H7_120566), TX(17801), Value(0.0)}; invoke(t295292, NM(61), SITE(200314), t295293, uint32_t(6)); }); });
}
(void)({ const Value t295294 = p2_120564; ({ const Value t295295[] = {Value(u_120568), Value(v_120569), Value(W9_120565), Value(H7_120566), Value(0.0), TX(17655), Value(0.0), Value(0.007)}; invoke(t295294, NM(61), SITE(200315), t295295, uint32_t(8)); }); });
(void)({ const Value t295296 = p2_120564; ({ const Value t295297[] = {Value(toStr(Value((n3_120567 + 1.0)))), Value((u_120568 + (W9_120565 / 2.0))), Value(((v_120569 + (H7_120566 * 0.5)) - 0.042)), Value(0.118), TX(17656)}; invoke(t295296, NM(174), SITE(200316), t295297, uint32_t(5)); }); });
}
} }
return undefined;
}
// draw 187930
Value w22579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(200476)))) {
(void)({ const Value t295581 = self; invoke(t295581, NM(4454), SITE(200477), nullptr, uint32_t(0)); });
}
const Value t295582 = self; needObject(t295582); Value x_120721 = get(t295582, NM(7), SITE(200478)); Value k_120722 = get(t295582, NM(152), SITE(200479)); Value P15_120723 = get(t295582, NM(876), SITE(200480)); Value t_120724 = get(t295582, NM(174), SITE(200481)); Value p_120725 = ({ const Value t295583[] = {x_120721, k_120722}; construct(G.Pen7_6515, t295583, uint32_t(2)); }); Value live3_120726 = get(self, NM(1136), SITE(200482)); Value arm3_120727 = (truthy(live3_120726) ? ({ const Value t295584 = self; invoke(t295584, NM(270), SITE(200483), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t295585 = true; set(p_120725, NM(285), Value(t295585), SITE(200484)); t295585; });
(void)({ const Value t295586 = x_120721; ({ const Value t295587[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t295586, NM(118), SITE(200485), t295587, uint32_t(6)); }); });
(void)({ const Value t295588 = TX(524); set(x_120721, NM(517), t295588, SITE(200486)); t295588; });
(void)({ const Value t295589 = self; ({ const Value t295590[] = {x_120721}; invoke(t295589, NM(1398), SITE(200487), t295590, uint32_t(1)); }); });
(void)({ const Value t295591 = x_120721; ({ const Value t295592[] = {get(self, NM(481), SITE(200488)), Value(0.0), Value(0.0)}; invoke(t295591, NM(47), SITE(200489), t295592, uint32_t(3)); }); });
(void)({ const Value t295593 = p_120725; ({ const Value t295594[] = {Value(0.0), get(self, NM(368), SITE(200490)), Value(function(w22580, "", 1, {P15_120723, live3_120726, t_120724, arm3_120727, self}, 2))}; invoke(t295593, NM(81), SITE(200491), t295594, uint32_t(3)); }); });
(void)({ const Value t295595 = TX(2067); set(x_120721, NM(517), t295595, SITE(200492)); t295595; });
(void)({ const Value t295596 = x_120721; ({ const Value t295597[] = {get(self, NM(189), SITE(200493)), Value(0.0), Value(0.0)}; invoke(t295596, NM(47), SITE(200494), t295597, uint32_t(3)); }); });
(void)({ const Value t295598 = TX(524); set(x_120721, NM(517), t295598, SITE(200495)); t295598; });
return undefined;
}
// before 188741
Value w22702(const Call& c) { (void)c;     Value q2_121145 = c[0]; 
return made(SHAPE(3089), {Value(10.2), Value(9.0), listed({TX(3335), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4704), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4709), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(11917), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22703, "live", 2, {q2_121145}, 2))});
}
// function 189194
Value w22776(const Call& c) { (void)c;     Value p3_121342 = c[0]; 
return f6351(p3_121342, undefined);
}
// back 190017
Value w22885(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121727 = c.fn->held_()[0];  Value p_121728 = c[0]; Value w_121729 = c[1]; Value h4_121730 = c[2]; 
(void)({ const Value t298079[] = {p_121728, w_121729, h4_121730, ({ Obj* t298080 = object(4); t298080->put(NM(533), Value(1.0)); t298080->put(NM(2525), Value(0.8)); t298080->put(NM(2526), Value(0.2)); copyInto(t298080, o_121727); Value{t298080}; })}; call(G.strip3_6631, undefined, t298079, uint32_t(4)); });
(void)({ const Value t298081[] = {p_121728, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1195), {get(o_121727, NM(456), SITE(201637))})}; call(G.rail2_6607, undefined, t298081, uint32_t(5)); });
(void)({ const Value t298082[] = {p_121728, Value(4.15), Value(0.42)}; call(G.eye4_6608, undefined, t298082, uint32_t(3)); });
(void)({ const Value t298083[] = {p_121728, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_6609, undefined, t298083, uint32_t(4)); });
(void)({ const Value t298084[] = {p_121728, w_121729, Value(0.06), TX(18179), TX(18180), Value(70.0)}; call(G.grass2_6602, undefined, t298084, uint32_t(6)); });
return undefined;
}
// stopped 190102
Value w22899(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298181[] = {made(SHAPE(3135), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_6624, undefined, t298181, uint32_t(1)); });
}
// martas 190324
Value w22943(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4708), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(18167), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w22944, "back", 3, {}, 2)), Value(function(w22946, "live", 3, {}, 2))});
}
// live 190527
Value w22976(const Call& c) { Globals& G = *now_; (void)c;     Value p_121932 = c[0]; Value t_121933 = c[1]; Value q2_121934 = c[2]; 
Value s2_121935 = ({ const Value t298800 = q2_121934; ({ const Value t298801[] = {TX(772)}; invoke(t298800, NM(2054), SITE(201938), t298801, uint32_t(1)); }); }); double a2_121936 = (less(s2_121935, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t298802[] = {(truthy(({ const Value t298803 = get(q2_121934, NM(780), SITE(201939)); truthy(t298803) ? t298803 : get(q2_121934, NM(1821), SITE(201940)); })) ? Value(9.0) : t_121933), Value(0.2), Value(1.8)}; call(G.st5_6496, undefined, t298802, uint32_t(3)); }))))) : (truthy(get(q2_121934, NM(780), SITE(201941))) ? 5.4 : (3.1 + ((2.6 * num(s2_121935)) * num(s2_121935)))));
if (less(s2_121935, Value(0.0), 3)) {
(void)({ const Value t298804 = p_121932; ({ const Value t298805[] = {Value(4.42), Value(0.99), Value(0.05), TX(18317), Value(0.0)}; invoke(t298804, NM(171), SITE(201942), t298805, uint32_t(5)); }); });
}
if ((a2_121936 < 9.0)) {
{
(void)({ const Value t298806[] = {p_121932, made(SHAPE(1201), {Value(14.0), Value(1.0)}), Value(a2_121936), Value(1.0), made(SHAPE(3158), {Value(1.0), Value((a2_121936 * 3.0)), Value(false)})}; call(G.auto_6553, undefined, t298806, uint32_t(5)); });
(void)({ const Value t298807 = q2_121934; ({ const Value t298808[] = {p_121932, t_121933, TX(3234), Value((a2_121936 - 0.2)), made(SHAPE(3159), {Value(1.0), Value(1.0), (less(s2_121935, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1320), Value(0.0), made(SHAPE(1733), {Value(0.47), Value((less(s2_121935, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t298807, NM(2204), SITE(201943), t298808, uint32_t(6)); }); });
(void)({ const Value t298809 = p_121932; ({ const Value t298810[] = {Value((a2_121936 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t298809, NM(524), SITE(201944), t298810, uint32_t(6)); }); });
}
}
return undefined;
}
// live 190730
Value w23013(const Call& c) { Globals& G = *now_; (void)c;     Value p_122016 = c[0]; Value t_122017 = c[1]; Value q3_122018 = c[2]; 
Value a2_122019 = ({ const Value t299058 = q3_122018; ({ const Value t299059[] = {p_122016, t_122017, TX(15694), Value(2.95), made(SHAPE(3172), {TX(1375), TX(497), Value(1.0), (equal(get(q3_122018, NM(1132), SITE(202044)), TX(15727)) ? TX(1140) : Value(0.0)), TX(18239)})}; invoke(t299058, NM(2204), SITE(202045), t299059, uint32_t(5)); }); }); double roll6_122020 = 0.0;
if (!equal(a2_122019, null)) {
{
(void)({ const Value t299060 = p_122016; ({ const Value t299061[] = {listed({listed({add(a2_122019, Value(0.3)), Value(0.95)}), listed({add(a2_122019, Value(0.62)), Value(0.16)})}), TX(1840), Value(0.025)}; invoke(t299060, NM(570), SITE(202046), t299061, uint32_t(3)); }); });
(void)({ const Value t299062 = p_122016; ({ const Value t299063[] = {add(a2_122019, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18360), Value(0.03)}; invoke(t299062, NM(171), SITE(202047), t299063, uint32_t(6)); }); });
{ double i_122021 = 0.0;
for (; (i_122021 < 4.0); (i_122021 = (i_122021 + 1.0))) {
(void)({ const Value t299065 = p_122016; ({ const Value t299066[] = {listed({listed({({ Value t299068 = add(a2_122019, Value(0.64)); add(t299068, Value((num(({ const Value t299067[] = {Value(((i_122021 * 0.785) + roll6_122020))}; call(G.cos11_6598, undefined, t299067, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t299069[] = {Value(((i_122021 * 0.785) + roll6_122020))}; call(G.sin12_6597, undefined, t299069, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t299071 = add(a2_122019, Value(0.64)); (num(t299071) - (num(({ const Value t299070[] = {Value(((i_122021 * 0.785) + roll6_122020))}; call(G.cos11_6598, undefined, t299070, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t299072[] = {Value(((i_122021 * 0.785) + roll6_122020))}; call(G.sin12_6597, undefined, t299072, uint32_t(1)); })) * 0.15)))})}), TX(4470), Value(0.01)}; invoke(t299065, NM(117), SITE(202048), t299066, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t299073 = q3_122018; ({ const Value t299074[] = {p_122016, t_122017, TX(2649), Value(1.95), made(SHAPE(636), {TX(499)})}; invoke(t299073, NM(2204), SITE(202049), t299074, uint32_t(5)); }); });
(void)({ const Value t299075 = q3_122018; ({ const Value t299076[] = {p_122016, t_122017, TX(3159), Value(1.25), made(SHAPE(3173), {TX(1121), TX(1074), Value(1.0), Value((-1.0))})}; invoke(t299075, NM(2204), SITE(202050), t299076, uint32_t(5)); }); });
(void)({ const Value t299077 = q3_122018; ({ const Value t299078[] = {p_122016, t_122017, TX(15115), Value(0.6), made(SHAPE(1196), {TX(1396), Value(1.0)})}; invoke(t299077, NM(2204), SITE(202051), t299078, uint32_t(5)); }); });
if (truthy(get(get(q3_122018, NM(4464), SITE(202052)), NM(2229), SITE(202053)))) {
(void)({ const Value t299079 = q3_122018; ({ const Value t299080[] = {p_122016, t_122017, TX(2651), Value(4.5), made(SHAPE(3174), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t299079, NM(2204), SITE(202054), t299080, uint32_t(6)); }); });
}
(void)({ const Value t299081 = q3_122018; ({ const Value t299082[] = {p_122016, t_122017, TX(3492), Value(5.0), ({ Obj* t299083 = object(3); t299083->put(NM(370), Value((-1.0))); t299083->put(NM(361), TX(499)); copyInto(t299083, (truthy(get(get(q3_122018, NM(4464), SITE(202055)), NM(2231), SITE(202056))) ? Value(0.0) : made(SHAPE(2078), {Value(2.0), TX(4981)}))); Value{t299083}; })}; invoke(t299081, NM(2204), SITE(202057), t299082, uint32_t(5)); }); });
return undefined;
}
// function 191145
Value w23085(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122241 = c[0]; 
(void)({ const Value t299605 = p2_122241; ({ const Value t299606[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18451), G.INK22_6594, Value(0.002), Value(0.0015)}; invoke(t299605, NM(61), SITE(202303), t299606, uint32_t(8)); }); });
(void)({ const Value t299607 = p2_122241; ({ const Value t299608[] = {TX(18452), Value(0.0), Value(0.092), Value(0.02), TX(4132)}; invoke(t299607, NM(174), SITE(202304), t299608, uint32_t(5)); }); });
(void)({ const Value t299609 = p2_122241; ({ const Value t299610[] = {TX(4461), Value(0.0), Value(0.068), Value(0.014), TX(17731)}; invoke(t299609, NM(174), SITE(202305), t299610, uint32_t(5)); }); });
(void)({ const Value t299611 = p2_122241; ({ const Value t299612[] = {TX(18257), Value(0.0), Value(0.015), Value(0.056), TX(5699)}; invoke(t299611, NM(174), SITE(202306), t299612, uint32_t(5)); }); });
(void)({ const Value t299613 = p2_122241; ({ const Value t299614[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1840), Value(0.0012)}; invoke(t299613, NM(117), SITE(202307), t299614, uint32_t(3)); }); });
(void)({ const Value t299615 = p2_122241; ({ const Value t299616[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1840), Value(0.0012)}; invoke(t299615, NM(117), SITE(202308), t299616, uint32_t(3)); }); });
(void)({ const Value t299617 = p2_122241; ({ const Value t299618[] = {TX(18453), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1840), TX(11), Value(500.0)}; invoke(t299617, NM(174), SITE(202309), t299618, uint32_t(7)); }); });
(void)({ const Value t299619 = p2_122241; ({ const Value t299620[] = {TX(18453), Value(0.07), Value((-0.054)), Value(0.011), TX(1840), TX(11), Value(500.0)}; invoke(t299619, NM(174), SITE(202310), t299620, uint32_t(7)); }); });
(void)({ const Value t299621[] = {p2_122241, TX(18454), Value((-0.122)), Value((-0.03)), Value(0.022), TX(18193), Value(0.05)}; call(G.hand5_6638, undefined, t299621, uint32_t(7)); });
(void)({ const Value t299622[] = {p2_122241, TX(18212), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17731)}; call(G.hand5_6638, undefined, t299622, uint32_t(6)); });
return undefined;
}
// nilsnear 191315
Value w23114(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122343 = c[0]; 
return ({ const Value t299925[] = {Value(1.7), Value(0.0), Value(function(w23115, "", 3, {}, 2)), made(SHAPE(3193), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1965), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w23116, "live", 3, {}, 2)), Value(function(w23118, "over", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299925, uint32_t(4)); });
}
// function 191439
Value w23146(const Call& c) { (void)c;     Value p2_122443 = c[0]; Value h4_122444 = c[1]; 
return ({ const Value t300124 = p2_122443; ({ const Value t300125[] = {add(element(h4_122444, 0.0), Value(0.09)), Value((num(element(h4_122444, 1.0)) - 0.06)), Value(function(w23147, "", 1, {}, 2))}; invoke(t300124, NM(664), SITE(202546), t300125, uint32_t(3)); }); });
}
// function 191614
Value w23180(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122554 = c[0]; 
return ({ const Value t300402 = p2_122554; ({ const Value t300403[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1864), G.INK22_6594, Value(0.002)}; invoke(t300402, NM(549), SITE(202680), t300403, uint32_t(7)); }); });
}
// answer 192169
Value w23273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122819 = c[0]; 
Value c2_122820 = ({ Value t301201; t301201 = ({ const Value t301203 = ({ const Value t301202 = get(self, NM(774), SITE(203347)); if (t301202.none()) goto L301200; get(t301202, NM(2182), SITE(203348)); }); ({ const Value t301204[] = {Value(function(w23274, "", 1, {k_122819}, 2))}; invoke(t301203, NM(208), SITE(203349), t301204, uint32_t(1)); }); }); L301200: t301201; });
if (truthy(({ const Value t301206 = ({ const bool t301205 = !truthy(c2_122820); t301205 ? Value(t301205) : get(c2_122820, NM(442), SITE(203350)); }); truthy(t301206) ? t301206 : get(self, NM(2250), SITE(203351)); }))) {
return undefined;
}
(void)({ const Value t301207 = self; ({ const Value t301208[] = {k_122819, c2_122820}; invoke(t301207, NM(1973), SITE(203352), t301208, uint32_t(2)); }); });
(void)({ const Value t301209 = get(self, NM(1514), SITE(203353)); ({ const Value t301210[] = {k_122819}; invoke(t301209, NM(4414), SITE(203354), t301210, uint32_t(1)); }); });
(void)({ const Value t301211 = self; ({ const Value t301212[] = {listed({TX(2), (truthy(({ const Value t301213 = regex(TX(18642), ""); ({ const Value t301214[] = {get(c2_122820, NM(2183), SITE(203357))}; invoke(t301213, NM(72), SITE(203358), t301214, uint32_t(1)); }); })) ? get(c2_122820, NM(2183), SITE(203355)) : add(get(c2_122820, NM(2183), SITE(203356)), TX(2883))), TX(2), TX(16053)})}; invoke(t301211, NM(49), SITE(203359), t301212, uint32_t(1)); }); });
(void)({ const Value t301215 = self; invoke(t301215, NM(112), SITE(203360), nullptr, uint32_t(0)); });
return undefined;
}
// way 192674
Value w23377(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123202 = c[0]; 
double W9_123203 = 8.4;
return ({ const Value t302090[] = {q2_123202, Value(W9_123203), made(SHAPE(3235), {Value(6.5), listed({listed({Value(0.5), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.0), TX(1139), Value((-8.0)), Value(0.6)})}), Value(function(w23378, "back", 1, {}, 2)), Value(function(w23379, "live", 2, {q2_123202, Value(W9_123203)}, 2))})}; call(G.base10_6728, undefined, t302090, uint32_t(3)); });
}
// function 192793
Value w23402(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123270 = c[0]; 
return ({ const Value t302217[] = {p3_123270, made(SHAPE(1035), {TX(18764)})}; call(G.mug_2453, undefined, t302217, uint32_t(2)); });
}
// open 193184
Value w23480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_6007, NM(1639), SITE(204325)))) {
{
(void)({ const Value t302703 = get(G.Runs_6007, NM(1639), SITE(204326)); set(self, NM(1639), t302703, SITE(204327)); t302703; });
(void)({ const Value t302704 = TX(2); set(G.Runs_6007, NM(1639), t302704, SITE(204328)); t302704; });
}
}
(void)({ const Value t302707 = ({ const Value t302705 = get(get(self, NM(3866), SITE(204329)), NM(1642), SITE(204330)); ({ const Value t302706[] = {TX(5100), null}; invoke(t302705, NM(75), SITE(204331), t302706, uint32_t(2)); }); }); set(self, NM(103), t302707, SITE(204332)); t302707; });
if (truthy(({ const Value t302709 = get(self, NM(103), SITE(204333)); !truthy(t302709) ? t302709 : Value(({ Value t302708 = get(get(self, NM(103), SITE(204334)), NM(296), SITE(204335)); !equal(t302708, Value(G.VERSION_5721)); })); }))) {
(void)({ const Value t302710 = f5965(get(self, NM(103), SITE(204336))); set(self, NM(103), t302710, SITE(204337)); t302710; });
}
if (truthy(get(self, NM(103), SITE(204338)))) {
(void)f5959(get(self, NM(103), SITE(204339)));
}
(void)({ const Value t302711 = self; invoke(t302711, NM(1115), SITE(204340), nullptr, uint32_t(0)); });
(void)({ const Value t302712 = listed({TX(3166)}); set(self, NM(81), t302712, SITE(204341)); t302712; });
if (equal(({ Value t302714; t302714 = ({ const Value t302716 = ({ const Value t302715 = get(self, NM(103), SITE(204342)); if (t302715.none()) goto L302713; get(t302715, NM(2254), SITE(204343)); }); if (t302716.none()) goto L302713; get(t302716, NM(83), SITE(204344)); }); L302713: t302714; }), TX(3297))) {
(void)({ const Value t302717 = self; invoke(t302717, NM(4480), SITE(204345), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t302719; t302719 = ({ const Value t302721 = ({ const Value t302720 = get(self, NM(103), SITE(204346)); if (t302720.none()) goto L302718; get(t302720, NM(2254), SITE(204347)); }); if (t302721.none()) goto L302718; get(t302721, NM(176), SITE(204348)); }); L302718: t302719; }))) {
{
(void)eraseName(get(get(self, NM(103), SITE(204349)), NM(2254), SITE(204350)), NM(176));
(void)({ const Value t302723 = ({ Value t302722 = get(self, NM(103), SITE(204351)); f5915(t302722, made(SHAPE(3249), {null, Value(0.0)})); }); set(self, NM(103), t302723, SITE(204352)); t302723; });
(void)({ const Value t302724 = self; invoke(t302724, NM(35), SITE(204353), nullptr, uint32_t(0)); });
(void)({ const Value t302725 = TX(18887); set(self, NM(1639), t302725, SITE(204354)); t302725; });
}
}
}
(void)({ const Value t302726 = null; set(self, NM(596), t302726, SITE(204355)); t302726; });
(void)({ const Value t302727 = self; invoke(t302727, NM(2348), SITE(204356), nullptr, uint32_t(0)); });
(void)({ const Value t302728 = get(self, NM(4476), SITE(204357)); invoke(t302728, NM(1144), SITE(204358), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(103), SITE(204359)))) {
(void)({ const Value t302729 = self; invoke(t302729, NM(2110), SITE(204360), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(767), SITE(204361)), NM(220), SITE(204362)))) {
(void)({ const Value t302730 = get(self, NM(767), SITE(204363)); invoke(t302730, NM(1049), SITE(204364), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2250), SITE(204365)), NM(220), SITE(204366)))) {
(void)({ const Value t302731 = get(self, NM(2250), SITE(204367)); invoke(t302731, NM(1049), SITE(204368), nullptr, uint32_t(0)); });
}
(void)({ const Value t302732 = self; invoke(t302732, NM(451), SITE(204369), nullptr, uint32_t(0)); });
return undefined;
}
// function 193572
Value w23525(const Call& c) { (void)c;     Value c2_123525 = c[0]; 
return Value(!looseEqual(get(c2_123525, NM(495), SITE(205030)), null));
}
// function 193865
Value w23674(const Call& c) { (void)c;      
return null;
}
// upUp 195049
Value w23786(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305172[] = {G.inT_6869}; call(global(NM(1331), SITE(206895)), undefined, t305172, uint32_t(1)); });
if (truthy(call(G.pro_6867, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t305173 = !truthy(G.footOnly_6868); !t305173 ? Value(t305173) : Value(G.byUp_6871); }))) {
(void)({ const Value t305174 = G.host4_6763; ({ const Value t305175[] = {TX(5199), made(SHAPE(119), {Value(1.0)})}; invoke(t305174, NM(2538), SITE(206896), t305175, uint32_t(2)); }); });
}
(void)(G.footOnly_6868 = Value(false));
(void)(G.byUp_6871 = 0.0);
(void)call(G.foot7_6875, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// lampUp 195251
Value w23821(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t305344 = 0.0; set(G.lamps3_6920, NM(227), Value(t305344), SITE(207036)); t305344; });
return undefined;
}
// togLights 195255
Value w23822(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6921, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t305346 = G.lamps3_6920; ({ const bool t305345 = !truthy(get(G.lamps3_6920, NM(433), SITE(207037))); set(t305346, NM(2536), Value(t305345), SITE(207038)); t305345; }); });
(void)({ Value t305348 = G.lamps3_6920; ({ const double t305347 = num(get(G.lamps3_6920, NM(2536), SITE(207039))); set(t305348, NM(433), Value(t305347), SITE(207040)); t305347; }); });
(void)({ Value t305351 = G.lamps3_6920; ({ const bool t305350 = (!truthy(call(G.byHand_6913, undefined, nullptr, uint32_t(0))) && ({ Value t305349 = get(G.lamps3_6920, NM(2536), SITE(207041)); equal(t305349, get(G.lamps3_6920, NM(65), SITE(207042))); })); set(t305351, NM(1491), Value(t305350), SITE(207043)); t305350; }); });
(void)({ const Value t305352[] = {Value(15.0)}; call(G.buzz_6821, undefined, t305352, uint32_t(1)); });
(void)({ const Value t305353[] = {(truthy(get(G.lamps3_6920, NM(2536), SITE(207044))) ? TX(19250) : TX(19251)), TX(2), Value(1200.0)}; call(G.say4_8482, undefined, t305353, uint32_t(3)); });
return undefined;
}
// off2 195344
Value w23830(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host4_6763, NM(219), SITE(207098)), NM(2542), SITE(207099)), Value(0.0), 1) && !less(get(get(G.host4_6763, NM(219), SITE(207100)), NM(2001), SITE(207101)), Value(0.0), 2)));
}
// next2 195448
Value w23858(const Call& c) { Globals& G = *now_; (void)c;     Value d_124075 = c[0]; 
if (truthy(({ const Value t305494 = get(G.S43_6782, NM(680), SITE(207193)); truthy(t305494) ? t305494 : get(G.tour_7099, NM(2539), SITE(207194)); }))) {
return undefined;
}
Value l_124076 = ({ const Value t305495[] = {call(G.garageCars_6762, undefined, nullptr, uint32_t(0)), ({ const Value t305496 = G.store4_5148; ({ const Value t305497[] = {TX(14143), TX(2862)}; invoke(t305496, NM(75), SITE(207195), t305497, uint32_t(2)); }); })}; call(G.row5_5137, undefined, t305495, uint32_t(2)); });
(void)({ Value t305503 = G.S43_6782; ({ const Value t305502 = element(l_124076, ({ Value t305501 = ({ Value t305500 = add(({ const Value t305498 = l_124076; ({ const Value t305499[] = {get(G.S43_6782, NM(495), SITE(207196))}; invoke(t305498, NM(229), SITE(207197), t305499, uint32_t(1)); }); }), d_124075); add(t305500, lengthOf(l_124076, SITE(207198))); }); Jmod(num(t305501), num(lengthOf(l_124076, SITE(207199)))); })); set(t305503, NM(495), t305502, SITE(207200)); t305502; }); });
(void)f6821(undefined);
return undefined;
}
// race 196174
Value w24039(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S43_6782, NM(57), SITE(208072)), Value(2.0)) && !truthy(get(G.S43_6782, NM(1903), SITE(208073)))) && equal(get(G.S43_6782, NM(1914), SITE(208074)), TX(3003))) && equal(get(G.S43_6782, NM(2563), SITE(208075)), Value(1.0))) && !truthy(get(G.S43_6782, NM(1895), SITE(208076)))));
}
// function 196174
Value w24042(const Call& c) { Globals& G = *now_; (void)c;     Value k_124333 = c[0]; 
return Value(({ Value t306528 = element(get(G.tour_7099, NM(76), SITE(208091)), k_124333); equal(t306528, element(G.TOUR_5563, k_124333)); }));
}
// shift 196807
Value w24121(const Call& c) { Globals& G = *now_; (void)c;     Value v_124405 = c[0]; 
(void)({ const Value t307046 = v_124405; set(G.S43_6782, NM(2582), t307046, SITE(208554)); t307046; });
(void)({ const Value t307047 = G.store4_5148; ({ const Value t307048[] = {TX(5128), v_124405}; invoke(t307047, NM(76), SITE(208555), t307048, uint32_t(2)); }); });
(void)f6829();
(void)f6871();
return undefined;
}
// news 198487
Value w24319(const Call& c) { Globals& G = *now_; (void)c;     Value w_124635 = c[0]; Value a2_124636 = c[1]; 
return ({ const Value t307999 = G.evening2_7018; ({ const Value t308000[] = {w_124635, a2_124636}; invoke(t307999, NM(1335), SITE(209374), t308000, uint32_t(2)); }); });
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w16, "leafwork.js:27 function"},
{(const void*)w30, "leafwork.js:53 function"},
{(const void*)w67, "loads.js:39 uv"},
{(const void*)f84, "traffic.js:20 round2"},
{(const void*)f125, "traffic.js:376 stack"},
{(const void*)w242, "carart.js:1349 function"},
{(const void*)w268, "carart.js:1396 arc"},
{(const void*)w269, "carart.js:1397 function"},
{(const void*)f272, "carart.js:1401 spokes"},
{(const void*)f365, "room.js:79 outline"},
{(const void*)f400, "townfolk.js:56 dressed"},
{(const void*)w472, "mould.js:41 fillRect"},
{(const void*)f540, "germanyview.js:106 f0"},
{(const void*)w544, "germanyview.js:107 function"},
{(const void*)f605, "alpsview.js:184 H7"},
{(const void*)f677, "road.js:67 vary"},
{(const void*)w708, "road.js:143 function"},
{(const void*)f740, "road.js:19 has10"},
{(const void*)f754, "road.js:32 prev"},
{(const void*)f771, "road.js:49 could"},
{(const void*)f798, "road.js:198 of4"}, {(const void*)w798, "road.js:198 of4"},
{(const void*)w890, "roadkit.js:58 function"},
{(const void*)f900, "roadcount.js:33 often"},
{(const void*)w924, "townlight.js:24 function"},
{(const void*)w1003, "figure.js:211 pistol"},
{(const void*)w1146, "roadbeasts.js:46 function"},
{(const void*)f1163, "gallery.js:15 ro"}, {(const void*)w1163, "gallery.js:15 ro"},
{(const void*)f1221, "stationkinds.js:138 l"},
{(const void*)w1231, "stationkinds.js:144 function"},
{(const void*)f1240, "roadstop.js:16 far8"}, {(const void*)w1240, "roadstop.js:16 far8"},
{(const void*)w1304, "restplace.js:43 function"},
{(const void*)w1344, "stationlocal.js:53 function"},
{(const void*)g1380, "stationlocal.js:71 function"}, {(const void*)w1380, "stationlocal.js:71 function"},
{(const void*)w1412, "stationlocal.js:93 function"},
{(const void*)g1553, "stationwild.js:18 function"}, {(const void*)w1553, "stationwild.js:18 function"},
{(const void*)w1630, "stationwild.js:54 function"},
{(const void*)w1670, "stationwild.js:62 function"},
{(const void*)w1723, "stationrest.js:58 function"},
{(const void*)w1740, "stationrest.js:63 function"},
{(const void*)g1856, "stationmoon.js:20 function"}, {(const void*)w1856, "stationmoon.js:20 function"},
{(const void*)w1983, "cloudpaint.js:209 f3"},
{(const void*)w2067, "shopwrecks.js:42 function"},
{(const void*)f2077, "crops.js:25 leafOf"},
{(const void*)f2242, "light.js:107 up6"},
{(const void*)w2368, "roadview.js:487 function"},
{(const void*)w2405, "roadview.js:555 function"},
{(const void*)w2407, "roadview.js:557 function"},
{(const void*)f2473, "roadview.js:665 blinkOn"}, {(const void*)w2473, "roadview.js:665 blinkOn"},
{(const void*)f2531, "roadview.js:791 on14"},
{(const void*)w2586, "roadview.js:897 function"},
{(const void*)f2600, "roadview.js:205 mead"},
{(const void*)w2660, "roadview.js:329 thing"},
{(const void*)w2673, "roadview.js:344 function"},
{(const void*)f2763, "alpsland.js:77 fronts3"}, {(const void*)w2763, "alpsland.js:77 fronts3"},
{(const void*)w2801, "nevadaview.js:116 function"},
{(const void*)f2817, "nevadaview.js:136 flush2"},
{(const void*)w2883, "nevadaland.js:117 function"},
{(const void*)w2950, "nevadacity.js:126 function"},
{(const void*)w3022, "africaview.js:88 function"},
{(const void*)w3079, "africamarket.js:63 function"},
{(const void*)f3171, "asiaview.js:453 ok2"},
{(const void*)w3183, "asiaplaces.js:50 function"},
{(const void*)f3340, "floridaplaces.js:56 r4"},
{(const void*)w3360, "floridaplaces.js:98 function"},
{(const void*)f3452, "mooncity.js:50 avenue2"},
{(const void*)f3464, "mooncity.js:66 t"},
{(const void*)f3476, "mooncity.js:95 seen4"}, {(const void*)w3476, "mooncity.js:95 seen4"},
{(const void*)w3502, "mooncity.js:110 function"},
{(const void*)f3573, "mooncity.js:188 farWall"},
{(const void*)f3614, "mooncity.js:234 add11"},
{(const void*)w3821, "japantokyo.js:58 function"},
{(const void*)w4126, "earth.js:39 function"},
{(const void*)w4181, "earth.js:85 function"},
{(const void*)f4226, "gorge.js:21 rims"},
{(const void*)f4287, "sown.js:29 r4"}, {(const void*)w4287, "sown.js:29 r4"},
{(const void*)f4325, "craters.js:8 r4"},
{(const void*)w4350, "roofs.js:106 function"},
{(const void*)f4385, "portal.js:54 lerp"},
{(const void*)f4450, "sites.js:311 skin3"},
{(const void*)f4494, "mend.js:11 mend"},
{(const void*)f4517, "mend.js:25 t"},
{(const void*)w4565, "stop.js:76 function"},
{(const void*)f4576, "form3.js:22 topAt3"},
{(const void*)f4653, "form3.js:160 n3"},
{(const void*)f4724, "houses.js:11 mould"},
{(const void*)f4813, "cast.js:50 g"},
{(const void*)f4947, "tokyo.js:34 far8"}, {(const void*)w4947, "tokyo.js:34 far8"},
{(const void*)f5061, "solid.js:10 dim15"},
{(const void*)w5089, "solid.js:39 function"},
{(const void*)w5151, "solid.js:76 plan"},
{(const void*)w5156, "solid.js:80 f3"},
{(const void*)f5361, "scene.js:202 arm2"},
{(const void*)w5377, "crash.js:132 function"},
{(const void*)f5531, "tilt.js:8 turned2"},
{(const void*)f5566, "builder.js:72 answer3"}, {(const void*)w5566, "builder.js:72 answer3"},
{(const void*)f5615, "builder.js:18 worthOf"},
{(const void*)w5763, "career.js:75 function"},
{(const void*)w5794, "career.js:326 function"},
{(const void*)f5843, "career.js:440 grudgeOffers"},
{(const void*)w5948, "career.js:881 function"},
{(const void*)w5989, "career.js:933 function"},
{(const void*)w6059, "shoprudy.js:37 function"},
{(const void*)w6085, "shoprudy.js:53 function"},
{(const void*)w6108, "shopmarta.js:22 function"},
{(const void*)w6171, "shopollie.js:66 function"},
{(const void*)w6420, "shopshed.js:199 at"},
{(const void*)w6434, "shopshed.js:219 function"},
{(const void*)w6635, "shopacts.js:147 view"},
{(const void*)w6701, "shopdeal.js:100 function"},
{(const void*)w6727, "shopbig.js:24 view"},
{(const void*)f6739, "shopbig.js:39 clock5"}, {(const void*)w6739, "shopbig.js:39 clock5"},
{(const void*)w6774, "lastweek.js:19 function"},
{(const void*)w6790, "storyart.js:153 back"},
{(const void*)w6792, "storyart.js:153 function"},
{(const void*)w6846, "main.js:196 function"},
{(const void*)w6924, "main.js:814 pad"},
{(const void*)w6945, "clocks.js:1 large"},
{(const void*)w6961, "tune.js:2 at"},
{(const void*)w6976, "draw.js:43 function"},
{(const void*)w6981, "draw.js:52 fit"},
{(const void*)w7037, "draw.js:197 litres"},
{(const void*)f7094, "draw.js:269 speed"},
{(const void*)f7153, "draw.js:380 kmh"},
{(const void*)f7155, "draw.js:380 Y"},
{(const void*)w7229, "dials2.js:182 live"},
{(const void*)w7432, "dials.js:143 poly"},
{(const void*)w7466, "dials.js:196 back"},
{(const void*)w7467, "dials.js:201 live"},
{(const void*)w7483, "dials.js:252 live"},
{(const void*)w7533, "dials.js:370 live"},
{(const void*)w7554, "dials.js:398 back"},
{(const void*)w7560, "dials.js:407 T"},
{(const void*)w7630, "dials.js:504 small"},
{(const void*)w7635, "dials.js:528 draw"},
{(const void*)f7719, "clocks.js:155 a2"},
{(const void*)w7814, "report.js:17 function"},
{(const void*)w7946, "shelter.js:18 den"},
{(const void*)w8031, "threewheel.js:9 unit"},
{(const void*)w8179, "traffic.js:232 nose"},
{(const void*)w8198, "traffic.js:264 nose"},
{(const void*)w8220, "traffic.js:289 function"},
{(const void*)w8299, "traffic.js:436 lamps"},
{(const void*)w8374, "traffic.js:570 function"},
{(const void*)w8413, "traffic.js:636 nose"},
{(const void*)w8450, "traffic.js:672 first"},
{(const void*)w8491, "eight.js:287 draw"},
{(const void*)w8493, "eight.js:325 front"},
{(const void*)w8532, "edgelight.js:7 from2"},
{(const void*)w8556, "bones.js:5 dot"},
{(const void*)w8586, "bones.js:50 FACE"},
{(const void*)w8596, "dusk.js:19 function"},
{(const void*)w8604, "dusk.js:26 function"},
{(const void*)w8617, "dusk.js:40 fromSide"},
{(const void*)w8806, "bikes.js:13 function"},
{(const void*)w8816, "bikes.js:35 chain"},
{(const void*)w8858, "street.js:15 pane3"},
{(const void*)w8862, "street.js:49 slats2"},
{(const void*)w8969, "icons.js:401 front"},
{(const void*)w8979, "icons.js:509 draw"},
{(const void*)w9011, "cars3.js:42 rear"},
{(const void*)w9048, "cars3.js:378 bonnet"},
{(const void*)w9138, "hoods.js:13 raise"},
{(const void*)w9225, "room.js:23 at"},
{(const void*)w9247, "room.js:45 function"},
{(const void*)w9325, "icons.js:40 function"},
{(const void*)w9376, "peoples.js:17 tukAt"},
{(const void*)w9454, "townside.js:26 function"},
{(const void*)w9457, "townside.js:28 function"},
{(const void*)w9532, "sightnames.js:48 function"},
{(const void*)w9538, "many.js:4 words"},
{(const void*)w9543, "mould.js:7 colourOf"},
{(const void*)w9745, "pumproofs.js:24 asia"},
{(const void*)f9783, "pumproofs.js:68 rim4"},
{(const void*)w9861, "alpsview.js:44 function"},
{(const void*)w9863, "alpsview.js:50 redtrain"},
{(const void*)w9879, "alpsview.js:66 function"},
{(const void*)w10154, "germanyregions.js:75 function"},
{(const void*)w10160, "germanylittles.js:6 stripes3"},
{(const void*)w10186, "germanylittles.js:54 function"},
{(const void*)w10289, "roadfine.js:7 line4"},
{(const void*)w10334, "roadcars.js:68 lorry"},
{(const void*)w10408, "roadfast.js:27 send"},
{(const void*)w10429, "roadfast.js:71 function"},
{(const void*)w10442, "roadfast.js:82 function"},
{(const void*)w10445, "roadclose.js:9 constructor"},
{(const void*)w10476, "roadclose.js:85 function"},
{(const void*)w10569, "roadhand.js:70 word"},
{(const void*)w10577, "roadhand.js:81 past"},
{(const void*)w10641, "roadpast.js:73 tuck"},
{(const void*)w10850, "roadage.js:161 function"},
{(const void*)w10869, "figure.js:5 mix6"},
{(const void*)w11000, "figure.js:141 joint"},
{(const void*)w11056, "roadbeasts.js:41 eye3"},
{(const void*)w11070, "roadside.js:18 railOff"},
{(const void*)w11075, "roadside.js:33 constructor"},
{(const void*)w11175, "stationroom.js:22 path"},
{(const void*)w11320, "restplace.js:16 lookOf3"},
{(const void*)w11364, "stationwild.js:4 door"},
{(const void*)g11419, "stationplays.js:93 function"}, {(const void*)w11419, "stationplays.js:93 function"},
{(const void*)g11448, "stationplays.js:110 function"}, {(const void*)w11448, "stationplays.js:110 function"},
{(const void*)w11601, "stationlife.js:175 fits"},
{(const void*)f11663, "stationlife.js:246 Y"}, {(const void*)w11663, "stationlife.js:246 Y"},
{(const void*)w11799, "shopwrecks.js:1 plane"},
{(const void*)w11819, "shopthings.js:1 can"},
{(const void*)w11868, "cloudpaint.js:11 cells"},
{(const void*)w11878, "cloudpaint.js:64 function"},
{(const void*)w12069, "wild.js:77 h"},
{(const void*)f12110, "wild.js:145 yAt"},
{(const void*)w12128, "weatherview.js:48 rainAt"},
{(const void*)w12222, "shopthings.js:60 creeper"},
{(const void*)w12304, "shopwrecks.js:67 hump"},
{(const void*)w12379, "roaddust.js:7 dustOf"},
{(const void*)w12385, "roaddust.js:30 put7"},
{(const void*)w12388, "roaddust.js:37 put7"},
{(const void*)f12483, "roadview.js:67 front7"},
{(const void*)w12535, "roadview.js:159 function"},
{(const void*)w12556, "alpssights.js:12 palm2"},
{(const void*)w12610, "alpssights.js:100 function"},
{(const void*)w12634, "alpsvillage.js:18 ropeOf"},
{(const void*)w12736, "alpsregions.js:14 species"},
{(const void*)w12901, "nevadaview.js:172 function"},
{(const void*)f12943, "nevadaview.js:257 d"},
{(const void*)w12987, "nevadaview.js:301 function"},
{(const void*)w13052, "nevadaland.js:101 lightLine"},
{(const void*)w13116, "nevadacanyon.js:29 function"},
{(const void*)w13182, "nevadasights.js:55 balanced"},
{(const void*)f13555, "africaplants.js:32 grow3"},
{(const void*)w13573, "africaplants.js:35 lala"},
{(const void*)w13641, "africalittles.js:47 each"},
{(const void*)f13653, "africalittles.js:56 on14"},
{(const void*)w13683, "africalittles.js:80 brassband"},
{(const void*)w13751, "africaview.js:50 hippos"},
{(const void*)w13779, "africaview.js:73 function"},
{(const void*)w13798, "africaview.js:161 roof"},
{(const void*)w13862, "africamarket.js:27 function"},
{(const void*)f13908, "asiaview.js:11 X"}, {(const void*)w13908, "asiaview.js:11 X"},
{(const void*)f13999, "asiaview.js:242 rise"},
{(const void*)w14022, "asiaview.js:308 bay"},
{(const void*)w14030, "asiaview.js:326 dragonfruit"},
{(const void*)w14091, "asiaview.js:450 function"},
{(const void*)w14252, "africaplaces.js:132 surfers"},
{(const void*)w14356, "africa.js:16 dunes"},
{(const void*)w14415, "asiabazaar.js:9 function"},
{(const void*)w14456, "asiabazaar.js:53 function"},
{(const void*)w14489, "asia.js:7 ridge5"},
{(const void*)w14507, "asia.js:36 without2"},
{(const void*)w14589, "floridaview.js:148 function"},
{(const void*)w14618, "floridaview.js:184 function"},
{(const void*)w14653, "floridaview.js:228 function"},
{(const void*)w14689, "floridaview.js:266 whitebirds"},
{(const void*)w14939, "floridacity.js:52 poolhotel"},
{(const void*)w15002, "florida.js:109 function"},
{(const void*)w15053, "moonstamp.js:5 css3"},
{(const void*)w15174, "moontown.js:93 painter"},
{(const void*)f15337, "moonsights.js:9 r4"},
{(const void*)w15467, "dreamview.js:188 iceblock"},
{(const void*)w15539, "japankit.js:85 curtain"},
{(const void*)f15646, "japansights.js:7 at19"},
{(const void*)w15680, "japanplaces.js:36 function"},
{(const void*)w15719, "japanplaces.js:74 function"},
{(const void*)f15839, "japanlittles.js:109 one11"}, {(const void*)w15839, "japanlittles.js:109 one11"},
{(const void*)w15844, "japanlittles.js:116 fireworks"},
{(const void*)w15932, "japan.js:25 SHORE2"},
{(const void*)w15977, "track.js:44 slide"},
{(const void*)w16327, "sites.js:135 cones"},
{(const void*)w16378, "sites.js:216 function"},
{(const void*)w16387, "sites.js:229 function"},
{(const void*)w16407, "sites.js:308 puffs3"},
{(const void*)w16409, "sites.js:358 idOf2"},
{(const void*)w16488, "moon.js:21 constructor"},
{(const void*)w16559, "moon.js:91 function"},
{(const void*)f16588, "moon.js:115 ro"}, {(const void*)w16588, "moon.js:115 ro"},
{(const void*)w16594, "moon.js:125 dome"},
{(const void*)w16746, "moon.js:235 function"},
{(const void*)w16747, "moon.js:235 function"},
{(const void*)w16765, "form3.js:11 lum"},
{(const void*)f16779, "form3.js:90 d"},
{(const void*)w16783, "form3.js:95 constructor"},
{(const void*)w16859, "loose.js:45 bit"},
{(const void*)w16911, "scene.js:13 function"},
{(const void*)f17016, "scene.js:191 stopAt"},
{(const void*)w17088, "scene.js:242 function"},
{(const void*)w17429, "maker.js:10 free"},
{(const void*)w17485, "rules.js:51 function"},
{(const void*)w17586, "sunmap.js:8 constructor"},
{(const void*)f17620, "others.js:41 H7"}, {(const void*)w17620, "others.js:41 H7"},
{(const void*)f17755, "view.js:95 w"},
{(const void*)w17803, "cab.js:6 clamp15"},
{(const void*)w17917, "scene.js:21 P14"},
{(const void*)w17948, "scene.js:144 gap"},
{(const void*)w18103, "crash.js:29 lean"},
{(const void*)w18149, "ride.js:20 function"},
{(const void*)w18185, "strip.js:13 X"},
{(const void*)f18222, "strip.js:99 X"},
{(const void*)w18228, "strip.js:119 tree"},
{(const void*)w18233, "carbook.js:16 long"},
{(const void*)w18238, "order.js:4 function"},
{(const void*)w18432, "rivals.js:39 mayRace"},
{(const void*)w18445, "rivals.js:76 highY"},
{(const void*)w18484, "eveningroad.js:34 changed"},
{(const void*)w18655, "surroundlife.js:19 function"},
{(const void*)w18720, "surroundlife.js:87 function"},
{(const void*)w18758, "surroundlife.js:127 function"},
{(const void*)w18761, "surroundlife.js:130 function"},
{(const void*)w19052, "surround.js:231 old3"},
{(const void*)w19105, "station.js:37 function"},
{(const void*)w19128, "station.js:98 function"},
{(const void*)w19157, "station.js:147 drop"},
{(const void*)w19287, "announcer.js:79 function"},
{(const void*)w19317, "announcer.js:103 function"},
{(const void*)w19398, "stage.js:134 one11"},
{(const void*)w19465, "venue.js:93 clouds"},
{(const void*)w19486, "venue.js:120 place"},
{(const void*)w19501, "venue.js:128 function"},
{(const void*)w19604, "roaddock.js:62 walls"},
{(const void*)w19623, "roadaid.js:66 feel"},
{(const void*)w19658, "reins.js:9 function"},
{(const void*)w19723, "tour.js:17 function"},
{(const void*)w19755, "tour.js:73 anew"},
{(const void*)w19822, "tour.js:242 X"},
{(const void*)w19860, "tour.js:297 function"},
{(const void*)w19869, "tour.js:312 function"},
{(const void*)w19909, "hello.js:29 function"},
{(const void*)w20057, "heat.js:39 function"},
{(const void*)w20210, "story.js:237 none"},
{(const void*)w20259, "story.js:312 tease"},
{(const void*)w20395, "career.js:14 r3"},
{(const void*)w20406, "career.js:22 shuffle"},
{(const void*)w20707, "career.js:588 drove"},
{(const void*)w20761, "career.js:647 finalName"},
{(const void*)w20788, "career.js:709 tripFuel"},
{(const void*)w21098, "shoprudy.js:67 function"},
{(const void*)w21163, "shopmarta.js:38 function"},
{(const void*)w21174, "shopmarta.js:45 function"},
{(const void*)w21361, "shopollie.js:181 function"},
{(const void*)w21434, "shopdrive.js:1 plan"},
{(const void*)w21555, "shophome.js:100 function"},
{(const void*)w21582, "shophome.js:134 at"},
{(const void*)w21706, "shopshed.js:113 brought"},
{(const void*)w21734, "shopshed.js:178 backseat"},
{(const void*)w21784, "shoplines.js:37 function"},
{(const void*)w21786, "shoplife.js:4 on10"},
{(const void*)w21802, "shoplife.js:23 function"},
{(const void*)w21839, "shoplife.js:32 at"},
{(const void*)w21858, "shoplife.js:38 function"},
{(const void*)w21864, "shoplife.js:39 at"},
{(const void*)w22011, "shop.js:35 step"},
{(const void*)w22267, "firstplaces.js:12 function"},
{(const void*)w22290, "firstplaces.js:57 function"},
{(const void*)w22295, "firstplaces.js:68 function"},
{(const void*)w22326, "firstplaces.js:118 lit"},
{(const void*)w22372, "firstevening.js:36 constructor"},
{(const void*)w22390, "firstevening.js:66 step"},
{(const void*)w22554, "lastweek.js:41 function"},
{(const void*)w22579, "lastweek.js:80 draw"},
{(const void*)w22702, "weekcard.js:132 before"},
{(const void*)w22776, "weekcard.js:182 function"},
{(const void*)w22885, "storyart.js:75 back"},
{(const void*)w22899, "storyart.js:90 stopped"},
{(const void*)w22943, "storyart.js:107 martas"},
{(const void*)w22976, "storyart.js:124 live"},
{(const void*)w23013, "storyart.js:140 live"},
{(const void*)w23085, "storyart.js:184 function"},
{(const void*)w23114, "storyart.js:195 nilsnear"},
{(const void*)w23146, "storyart.js:205 function"},
{(const void*)w23180, "storyart.js:215 function"},
{(const void*)w23273, "storyview.js:62 answer"},
{(const void*)w23377, "roadcards.js:64 way"},
{(const void*)w23402, "roadcards.js:81 function"},
{(const void*)w23480, "careerview.js:76 open"},
{(const void*)w23525, "careerview.js:146 function"},
{(const void*)w23674, "storyvoice.js:15 function"},
{(const void*)w23786, "main.js:266 upUp"},
{(const void*)w23821, "main.js:287 lampUp"},
{(const void*)w23822, "main.js:288 togLights"},
{(const void*)w23830, "main.js:300 off2"},
{(const void*)w23858, "main.js:312 next2"},
{(const void*)w24039, "main.js:473 race"},
{(const void*)w24042, "main.js:473 function"},
{(const void*)w24121, "main.js:552 shift"},
{(const void*)w24319, "main.js:832 news"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
