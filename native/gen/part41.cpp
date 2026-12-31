#include "game.hpp"
// disc 9616
Value f54(Value x_7798, Value y_7799, double rx_7800, double ry_7801, Value col_7802, Value L3_7781) { 
return ({ const Value t604 = L3_7781; ({ const Value t605[] = {listed({Value(1.0), listed({x_7798, y_7799, Value(rx_7800), Value(ry_7801)}), Value(0.0), col_7802})}; invoke(t604, NM(2), SITE(492), t605, uint32_t(1)); }); });
}
// poly2 9616
Value f55(Value p_7803, Value col_7804, Value L3_7781) { 
return ({ const Value t606 = L3_7781; ({ const Value t607[] = {listed({Value(2.0), p_7803, Value(0.0), col_7804})}; invoke(t606, NM(2), SITE(493), t607, uint32_t(1)); }); });
}
// dab 10004
Value f73(Value c2_7919, Value x_7920, Value y_7921, double rx_7922, Value ry_7923, Value paint4_7924, double a2_7925) { Globals& G = *now_; 
(void)({ const Value t729 = ({ const Value t727[] = {({ const Value t728[] = {Value(a2_7925), Value(5.0)}; call(G.each_387, undefined, t728, uint32_t(2)); })}; call(paint4_7924, undefined, t727, uint32_t(1)); }); set(c2_7919, NM(25), t729, SITE(580)); t729; });
{ double e_7926 = 0.0;
for (; (e_7926 < 5.0); (e_7926 = (e_7926 + 1.0))) {
{
double k_7927 = (0.5 + (0.22 * e_7926));
(void)({ const Value t731 = c2_7919; invoke(t731, NM(174), SITE(581), nullptr, uint32_t(0)); });
(void)({ const Value t732 = c2_7919; ({ const Value t733[] = {x_7920, y_7921, Value((rx_7922 * k_7927)), Value((num(ry_7923) * k_7927)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t732, NM(175), SITE(582), t733, uint32_t(7)); }); });
(void)({ const Value t734 = c2_7919; invoke(t734, NM(176), SITE(583), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fillText 10538
Value w122(const Call& c) { (void)c; Value self = c.self;  const Value out10_8220 = c.fn->held_()[0]; const Value X_8217 = c.fn->held_()[1]; const Value Y_8218 = c.fn->held_()[2]; const Value own9_8221 = c.fn->held_()[3]; Box* M7_8222 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_8313 = c[0]; Value x_8314 = c[1]; Value y_8315 = c[2]; 
Value q2_8316 = f106(self, x_8314, y_8315, M7_8222);
Value e_8317 = f106(self, x_8314, add(y_8315, ({ const Value t1219 = ({ const Value t1215[] = {element(({ const Value t1218 = ({ const Value t1216 = regex(TX(103), ""); ({ const Value t1217[] = {get(self, NM(24), SITE(832))}; invoke(t1216, NM(244), SITE(833), t1217, uint32_t(1)); }); }); truthy(t1218) ? t1218 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(243), SITE(831)), undefined, t1215, uint32_t(1)); }); truthy(t1219) ? t1219 : Value(10.0); })), M7_8222);
(void)({ const Value t1222 = ({ const Value t1221 = out10_8220; Value t1220 = get(t1221, NM(245), SITE(834)); if (!truthy(t1220)) { t1220 = Value(array()); set(t1221, NM(245), t1220, SITE(835)); } t1220; }); ({ const Value t1223[] = {listed({({ const Value t1224[] = {element(q2_8316, 0.0)}; call(X_8217, undefined, t1224, uint32_t(1)); }), ({ const Value t1225[] = {element(q2_8316, 1.0)}; call(Y_8218, undefined, t1225, uint32_t(1)); }), Value(std::fabs(({ Value t1228 = ({ const Value t1226[] = {element(e_8317, 1.0)}; call(Y_8218, undefined, t1226, uint32_t(1)); }); (num(t1228) - num(({ const Value t1227[] = {element(q2_8316, 1.0)}; call(Y_8218, undefined, t1227, uint32_t(1)); }))); })))})}; invoke(t1222, NM(2), SITE(836), t1223, uint32_t(1)); }); });
(void)({ const Value t1229 = get(own9_8221, NM(29), SITE(837)); ({ const Value t1230[] = {self, argumentsOf(c)}; invoke(t1229, NM(242), SITE(838), t1230, uint32_t(2)); }); });
return undefined;
}
// smoke 10795
Value w155(const Call& c) { Globals& G = *now_; (void)c;   const Value K_8345 = c.fn->held_()[0]; const Value mixc17_8350 = c.fn->held_()[1]; const Value L3_8351 = c.fn->held_()[2]; const Value c2_8348 = c.fn->held_()[3]; const Value X_8359 = c.fn->held_()[4]; const double m3_8353 = num(c.fn->held_()[5]); const Value Y_8360 = c.fn->held_()[6]; const Value x_8355 = c.fn->held_()[7]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_8354 = c.fn->held_()[9]; const double y_8356 = num(c.fn->held_()[10]);  Value a2_8519 = c[0]; Value b_8520 = c[1]; Value r0_8521 = c[2]; Value r12_8522 = c[3]; Value rise_8523 = c[4]; Value t1512 = c[5]; if (t1512.undef()) t1512 = Value(0.4); Value al_8524 = t1512; Value t1513 = c[6]; if (t1513.undef()) t1513 = Value(12.0); Value n3_8525 = t1513; Value q2_8526 = c[7]; 
double d_8527 = (-Jsign(num(({ const Value t1514 = get(get(K_8345, NM(145), SITE(978)), NM(288), SITE(979)); truthy(t1514) ? t1514 : Value(1.0); })))); Value tint4_8528 = ({ const Value t1515[] = {get(L3_8351, NM(289), SITE(980)), ({ const Value t1516 = q2_8526; truthy(t1516) ? t1516 : G.WHITE2_421; }), Value((truthy(q2_8526) ? (0.6 * num(get(L3_8351, NM(278), SITE(981)))) : 0.3))}; call(mixc17_8350, undefined, t1515, uint32_t(3)); });
{ double e_8529 = (num(n3_8525) - 1.0);
for (; (e_8529 >= 0.0); (e_8529 = (e_8529 - 1.0))) {
{
Value u_8530 = ({ Value t1519 = get(K_8345, NM(148), SITE(982)); double t1520 = e_8529; f60(t1519, 0.035, t1520, n3_8525, ({ const Value t1518[] = {Value(double(i32((num(a2_8519) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t1518, uint32_t(2)); })); }); double ew_8531 = Jmin(1.0, (num(u_8530) * 7.0));
(void)({ Value t1525 = ({ Value t1521 = f129(a2_8519, x_8355, ox_8365, m3_8353, dir_8354); add(t1521, Value(((d_8527 * ((Jpow(num(u_8530), 1.35) * num(rise_8523)) * 1.1)) * m3_8353))); }); double t1526 = ({ double t1522 = f130(b_8520, y_8356, m3_8353); (t1522 - (((1.0 - Jpow((1.0 - num(u_8530)), 1.6)) * num(rise_8523)) * m3_8353)); }); double t1527 = Jmax(1.0, (num(({ const Value t1523[] = {r0_8521, r12_8522, u_8530}; call(G.mix3_225, undefined, t1523, uint32_t(3)); })) * m3_8353)); double t1528 = ({ double t1524 = (num(al_8524) * ew_8531); (t1524 * Jpow((1.0 - num(u_8530)), 1.3)); }); f68(c2_8348, t1525, Value(t1526), t1527, tint4_8528, Value(t1528), Value(e_8529)); });
}
} }
return undefined;
}
// function 12344
Value w209(const Call& c) { (void)c;     Value v_9093 = c[0]; Value e_9094 = c[1]; 
return Value((num(v_9093) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_9094))));
}
// function 12875
Value w224(const Call& c) { (void)c;     Value q2_9205 = c[0]; 
return Value(less(element(q2_9205, 1.0), Value(10.0), 0));
}
// line8 14803
Value f253(double u0_9420, double u1_9421, Value up6_9422, Value c2_9397, Value X_9401, double d_9404, double W9_9406, Value m3_9400, Value y_9402, double H6_9407, Value i_9394) { 
{ double e_9423 = 0.0;
for (; (e_9423 <= 26.0); (e_9423 = (e_9423 + 1.0))) {
{
double u_9424 = (u0_9420 + (((u1_9421 - u0_9420) * e_9423) / 26.0));
(void)({ const Value t3571 = c2_9397; ({ const Value t3572[] = {add(X_9401, Value((((d_9404 * W9_9406) * u_9424) * num(m3_9400)))), Value((num(y_9402) - (num(({ double t3574 = f252(u_9424, H6_9407, i_9394); add(Value(t3574), ({ const Value t3573[] = {Value(u_9424)}; call(up6_9422, undefined, t3573, uint32_t(1)); })); })) * num(m3_9400))))}; invoke(t3571, NM(180), SITE(2310), t3572, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 19809
Value w308(const Call& c) { (void)c;     Value i_9877 = c[0]; 
return Value(less(get(i_9877, NM(77), SITE(2844)), Value(4000.0), 1));
}
// grade 19942
Value f323(double m3_9971, Value H6_9975, Value X_9969, Value G17_9976) { 
{ double i_10046 = 0.0;
for (; (i_10046 < m3_9971); (i_10046 = (i_10046 + 1.0))) {
(void)({ double t4988 = i_10046; ({ const double t4987 = ({ double t4986 = ({ Value t4984 = element(H6_9975, (i_10046 + 1.0)); (num(t4984) - num(element(H6_9975, i_10046))); }); (t4986 / ({ Value t4985 = element(X_9969, (i_10046 + 1.0)); (num(t4985) - num(element(X_9969, i_10046))); })); }); put(G17_9976, Value(t4988), Value(t4987)); t4987; }); });
} }
return undefined;
}
// function 19873
Value w399(const Call& c) { (void)c;   Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10342 = c[0]; 
return f374(c2_10342, TX(197), REG_9886);
}
// ride2 20615
Value f467(Value o_10622, Value to_10623, double acc_10624, double top3_10625, Value kind3_10626, Value dt_10627) { Globals& G = *now_; 
if (({ Value t5606 = get(o_10622, NM(546), SITE(3622)); equal(t5606, ({ 0.0; undefined; })); })) {
(void)({ const double t5608 = ({ const double t5607 = 0.0; set(o_10622, NM(547), Value(t5607), SITE(3623)); t5607; }); set(o_10622, NM(546), Value(t5608), SITE(3624)); t5608; });
}
(void)({ const Value t5610 = o_10622; Value t5609 = get(t5610, NM(548), SITE(3625)); if (t5609.none()) { t5609 = Value(0.0); set(t5610, NM(548), t5609, SITE(3626)); } t5609; });
if (!less(dt_10627, Value(0.0), 1)) {
return undefined;
}
{
double most_10636 = (0.13 * num(({ const Value t5611 = get(o_10622, NM(182), SITE(3627)); !t5611.none() ? t5611 : Value(14.0); })));
if ((std::fabs(num(({ const Value t5612 = get(o_10622, NM(545), SITE(3628)); truthy(t5612) ? t5612 : Value(0.0); }))) > most_10636)) {
{
(void)({ const double t5613 = (Jsign(num(get(o_10622, NM(545), SITE(3629)))) * most_10636); set(o_10622, NM(545), Value(t5613), SITE(3630)); t5613; });
(void)({ const Value t5614 = null; set(o_10622, NM(501), t5614, SITE(3631)); t5614; });
}
}
}
Value C6_10628 = get(o_10622, NM(501), SITE(3632));
if (truthy(({ const Value t5621 = ({ const Value t5619 = ({ const Value t5618 = ({ const Value t5615 = C6_10628; !truthy(t5615) ? t5615 : Value(!truthy(get(C6_10628, NM(122), SITE(3633)))); }); !truthy(t5618) ? t5618 : Value((({ Value t5617 = get(C6_10628, NM(549), SITE(3634)); (num(t5617) * num(({ const Value t5616 = get(o_10622, NM(545), SITE(3635)); truthy(t5616) ? t5616 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t5619) ? t5619 : Value((std::fabs(num(get(C6_10628, NM(549), SITE(3636)))) > 0.0001)); }); !truthy(t5621) ? t5621 : Value((std::fabs(({ Value t5620 = get(C6_10628, NM(7), SITE(3637)); (num(t5620) - num(get(o_10622, NM(53), SITE(3638)))); })) > 1e-7)); }))) {
(void)({ const double t5622 = 0.4; set(o_10622, NM(399), Value(t5622), SITE(3639)); t5622; });
} else {
if (less(get(o_10622, NM(399), SITE(3640)), Value(0.0), 1)) {
(void)({ const Value t5623 = o_10622; const Value t5625 = get(t5623, NM(399), SITE(3641)); const double t5626 = (num(t5625) - num(dt_10627)); set(t5623, NM(399), Value(t5626), SITE(3642)); t5626; });
}
}
if (less(get(o_10622, NM(399), SITE(3643)), Value(0.0), 1)) {
(void)(to_10623 = ({ 0.0; undefined; }));
}
bool free4_10629 = ({ Value t5627 = to_10623; equal(t5627, ({ 0.0; undefined; })); });
if (truthy(({ const Value t5642 = ({ const Value t5639 = ({ const Value t5637 = ({ const Value t5633 = ({ const Value t5631 = ({ const Value t5629 = ({ const bool t5628 = !truthy(C6_10628); t5628 ? Value(t5628) : get(C6_10628, NM(122), SITE(3644)); }); truthy(t5629) ? t5629 : Value(!equal(get(C6_10628, NM(488), SITE(3645)), Value(free4_10629))); }); truthy(t5631) ? t5631 : Value((!free4_10629 && (std::fabs(({ Value t5630 = get(C6_10628, NM(522), SITE(3646)); (num(t5630) - num(to_10623)); })) > 0.004))); }); truthy(t5633) ? t5633 : Value(({ Value t5632 = kind3_10626; less(t5632, get(C6_10628, NM(56), SITE(3647)), 1); })); }); truthy(t5637) ? t5637 : Value(((!free4_10629 && (({ Value t5634 = get(C6_10628, NM(550), SITE(3648)); (num(t5634) - num(get(C6_10628, NM(147), SITE(3649)))); }) > 0.5)) && (({ double t5635 = top3_10625; (t5635 > (num(get(C6_10628, NM(13), SITE(3650))) * 1.25)); }) || ({ double t5636 = acc_10624; (t5636 > (num(get(C6_10628, NM(551), SITE(3651))) * 1.25)); })))); }); truthy(t5639) ? t5639 : Value((std::fabs(({ Value t5638 = get(C6_10628, NM(7), SITE(3652)); (num(t5638) - num(get(o_10622, NM(53), SITE(3653)))); })) > 0.000001)); }); truthy(t5642) ? t5642 : Value((std::fabs(({ Value t5641 = get(C6_10628, NM(549), SITE(3654)); (num(t5641) - num(({ const Value t5640 = get(o_10622, NM(545), SITE(3655)); truthy(t5640) ? t5640 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_10637 = (free4_10629 ? ({ Value t5644 = get(o_10622, NM(53), SITE(3656)); add(t5644, Value((num(({ const Value t5643 = get(o_10622, NM(545), SITE(3657)); truthy(t5643) ? t5643 : Value(0.0); })) * 0.4))); }) : to_10623); double d_10638 = ({ double t5645 = (num(goal_10637) - num(get(o_10622, NM(53), SITE(3658)))); (t5645 * G.LANE2_799); });
if (((((std::fabs(d_10638) < 0.004) && (std::fabs(num(({ const Value t5646 = get(o_10622, NM(545), SITE(3659)); truthy(t5646) ? t5646 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_10622, NM(546), SITE(3660)))) < 0.002)) && (std::fabs(num(get(o_10622, NM(547), SITE(3661)))) < 0.01))) {
{
(void)({ const Value t5647 = goal_10637; set(o_10622, NM(53), t5647, SITE(3662)); t5647; });
(void)({ const double t5651 = ({ const double t5650 = ({ const double t5649 = ({ const double t5648 = 0.0; set(o_10622, NM(548), Value(t5648), SITE(3663)); t5648; }); set(o_10622, NM(547), Value(t5649), SITE(3664)); t5649; }); set(o_10622, NM(546), Value(t5650), SITE(3665)); t5650; }); set(o_10622, NM(545), Value(t5651), SITE(3666)); t5651; });
(void)({ const Value t5652 = null; set(o_10622, NM(501), t5652, SITE(3667)); t5652; });
return undefined;
}
}
if (truthy(({ const Value t5654 = C6_10628; !truthy(t5654) ? t5654 : Value(({ Value t5653 = get(C6_10628, NM(56), SITE(3668)); less(t5653, kind3_10626, 1); })); }))) {
{
(void)(kind3_10626 = get(C6_10628, NM(56), SITE(3669)));
(void)(acc_10624 = ({ double t5655 = acc_10624; Jmax(t5655, num(get(C6_10628, NM(551), SITE(3670)))); }));
(void)(top3_10625 = ({ double t5656 = top3_10625; Jmax(t5656, num(get(C6_10628, NM(13), SITE(3671)))); }));
}
}
(void)(C6_10628 = ({ const Value t5659 = ({ double t5657 = acc_10624; double t5658 = top3_10625; f466(o_10622, d_10638, Value(t5657), t5658, kind3_10626); }); set(o_10622, NM(501), t5659, SITE(3672)); t5659; }));
(void)({ Value t5661 = C6_10628; ({ const double t5660 = acc_10624; set(t5661, NM(551), Value(t5660), SITE(3673)); t5660; }); });
(void)({ Value t5663 = C6_10628; ({ const double t5662 = top3_10625; set(t5663, NM(13), Value(t5662), SITE(3674)); t5662; }); });
(void)({ Value t5665 = C6_10628; ({ const Value t5664 = to_10623; set(t5665, NM(522), t5664, SITE(3675)); t5664; }); });
(void)({ const Value t5666 = goal_10637; set(C6_10628, NM(552), t5666, SITE(3676)); t5666; });
(void)({ const bool t5667 = free4_10629; set(C6_10628, NM(488), Value(t5667), SITE(3677)); t5667; });
(void)({ Value t5669 = C6_10628; ({ const Value t5668 = kind3_10626; set(t5669, NM(56), t5668, SITE(3678)); t5668; }); });
(void)({ Value t5671 = C6_10628; ({ const Value t5670 = get(o_10622, NM(53), SITE(3679)); set(t5671, NM(237), t5670, SITE(3680)); t5670; }); });
(void)({ const double t5672 = 0.0; set(C6_10628, NM(147), Value(t5672), SITE(3681)); t5672; });
}
}
Value p0_10630 = get(o_10622, NM(546), SITE(3682)); Value w0_10631 = ({ const Value t5673 = get(o_10622, NM(548), SITE(3683)); truthy(t5673) ? t5673 : Value(0.0); }); Value x02_10632 = get(o_10622, NM(53), SITE(3684)); Value v0_10633 = ({ const Value t5674 = get(o_10622, NM(545), SITE(3685)); truthy(t5674) ? t5674 : Value(0.0); });
(void)({ const Value t5675 = C6_10628; const Value t5677 = get(t5675, NM(147), SITE(3686)); const Value t5678 = add(t5677, dt_10627); set(t5675, NM(147), t5678, SITE(3687)); t5678; });
if (({ Value t5679 = get(C6_10628, NM(147), SITE(3688)); less(t5679, get(C6_10628, NM(550), SITE(3689)), 3); })) {
{
(void)({ const Value t5680 = get(C6_10628, NM(552), SITE(3690)); set(o_10622, NM(53), t5680, SITE(3691)); t5680; });
(void)({ const double t5683 = ({ const double t5682 = ({ const double t5681 = 0.0; set(o_10622, NM(547), Value(t5681), SITE(3692)); t5681; }); set(o_10622, NM(546), Value(t5682), SITE(3693)); t5682; }); set(o_10622, NM(545), Value(t5683), SITE(3694)); t5683; });
}
} else {
{
const Value t5686 = listOf(({ const Value t5684[] = {C6_10628, Value(({ Value t5685 = get(C6_10628, NM(147), SITE(3695)); (num(t5685) / num(get(C6_10628, NM(550), SITE(3696)))); }))}; call(G.at2_810, undefined, t5684, uint32_t(2)); })); Value x_10639 = element(t5686, 0.0); Value v_10640 = element(t5686, 1.0); Value a2_10641 = element(t5686, 2.0); Value j_10642 = element(t5686, 3.0);
(void)({ const Value t5688 = ({ Value t5687 = get(C6_10628, NM(237), SITE(3697)); add(t5687, Value((num(x_10639) / G.LANE2_799))); }); set(o_10622, NM(53), t5688, SITE(3698)); t5688; });
(void)({ const double t5689 = (num(v_10640) / G.LANE2_799); set(o_10622, NM(545), Value(t5689), SITE(3699)); t5689; });
(void)({ const double t5690 = std::atan((num(a2_10641) / G.G3_798)); set(o_10622, NM(546), Value(t5690), SITE(3700)); t5690; });
(void)({ const Value t5692 = ({ const Value t5691[] = {a2_10641, j_10642}; call(G.tipOf_811, undefined, t5691, uint32_t(2)); }); set(o_10622, NM(547), t5692, SITE(3701)); t5692; });
}
}
double w_10634 = ((num(get(o_10622, NM(546), SITE(3702))) - num(p0_10630)) / num(dt_10627)); Value k_10635 = ({ const Value t5693[] = {({ const Value t5694[] = {Value(w_10634), Value((num(w0_10631) - (G.HAND_805 * num(dt_10627)))), add(w0_10631, Value((G.HAND_805 * num(dt_10627))))}; call(G.clamp4_224, undefined, t5694, uint32_t(3)); }), Value((-G.MAX_804)), Value(G.MAX_804)}; call(G.clamp4_224, undefined, t5693, uint32_t(3)); });
(void)({ const Value t5695 = k_10635; set(o_10622, NM(548), t5695, SITE(3703)); t5695; });
if ((std::fabs((num(k_10635) - w_10634)) > 0.02)) {
{
(void)({ const Value t5696 = k_10635; set(o_10622, NM(547), t5696, SITE(3704)); t5696; });
(void)({ const Value t5697 = add(p0_10630, Value((num(k_10635) * num(dt_10627)))); set(o_10622, NM(546), t5697, SITE(3705)); t5697; });
(void)({ const Value t5700 = add(v0_10633, Value((({ double t5699 = ({ double t5698 = G.G3_798; (t5698 * std::tan(num(get(o_10622, NM(546), SITE(3706))))); }); (t5699 / G.LANE2_799); }) * num(dt_10627)))); set(o_10622, NM(545), t5700, SITE(3707)); t5700; });
(void)({ const Value t5701 = add(x02_10632, Value(((num(add(v0_10633, get(o_10622, NM(545), SITE(3708)))) / 2.0) * num(dt_10627)))); set(o_10622, NM(53), t5701, SITE(3709)); t5701; });
(void)({ const bool t5702 = true; set(C6_10628, NM(122), Value(t5702), SITE(3710)); t5702; });
return undefined;
}
}
(void)({ Value t5704 = C6_10628; ({ const Value t5703 = get(o_10622, NM(53), SITE(3711)); set(t5704, NM(7), t5703, SITE(3712)); t5703; }); });
(void)({ Value t5706 = C6_10628; ({ const Value t5705 = get(o_10622, NM(545), SITE(3713)); set(t5706, NM(549), t5705, SITE(3714)); t5705; }); });
return undefined;
}
// postsIn 22345
Value f521(Value w_11102, double k_11103) { Globals& G = *now_; 
Value m3_11104 = ({ const Value t6914 = w_11102; Value t6913 = get(t6914, NM(628), SITE(4701)); if (!truthy(t6913)) { t6913 = construct(global(NM(412), SITE(4703)), nullptr, uint32_t(0)); set(t6914, NM(628), t6913, SITE(4702)); } t6913; });
Value l_11105 = ({ const Value t6915 = m3_11104; ({ const Value t6916[] = {Value(k_11103)}; invoke(t6915, NM(191), SITE(4704), t6916, uint32_t(1)); }); });
if (truthy(l_11105)) {
return l_11105;
}
if (less(get(m3_11104, NM(192), SITE(4705)), Value(900.0), 1)) {
(void)({ const Value t6917 = m3_11104; invoke(t6917, NM(193), SITE(4706), nullptr, uint32_t(0)); });
}
(void)(l_11105 = Value(array()));
{ Value a2_11106 = Value(0.0);
for (; less(a2_11106, Value(100.0), 0); ) {
{
Value X_11107 = add(Value((k_11103 * 100.0)), a2_11106); Value kind3_11108 = ({ const Value t6919[] = {w_11102, add(X_11107, Value(5.0))}; call(G.postKind_914, undefined, t6919, uint32_t(2)); }); Value e_11109 = (equal(kind3_11108, TX(226)) ? Value(0.0) : f520(w_11102, add(X_11107, Value(5.0)), kind3_11108));
if (!truthy(e_11109)) {
{
(void)(a2_11106 = add(a2_11106, Value(10.0)));
continue;
}
}
Value at15_11110 = add(X_11107, Value((Jmin(num(e_11109), 50.0) / 2.0)));
(void)(a2_11106 = add(a2_11106, e_11109));
if ((less(at15_11110, Value(((k_11103 * 100.0) + 100.0)), 3) || ((equal(kind3_11108, TX(93)) && !truthy(get(({ Value t6922 = get(get(w_11102, NM(78), SITE(4707)), NM(408), SITE(4708)); element(t6922, element(({ const Value t6920 = w_11102; ({ const Value t6921[] = {at15_11110}; invoke(t6920, NM(416), SITE(4709), t6921, uint32_t(1)); }); }), 0.0)); }), NM(433), SITE(4710)))) && less(({ const Value t6923[] = {get(w_11102, NM(131), SITE(4711)), Value(623.0), Value((num(at15_11110) / 260.0))}; call(G.noise_229, undefined, t6923, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_11108, TX(355))) {
(void)({ const Value t6924 = l_11105; ({ const Value t6925[] = {made(SHAPE(89), {at15_11110, kind3_11108, Value((less(get(({ const Value t6926 = w_11102; ({ const Value t6927[] = {at15_11110, Value(12.0)}; invoke(t6926, NM(53), SITE(4712), t6927, uint32_t(2)); }); }), NM(501), SITE(4713)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t6924, NM(2), SITE(4714), t6925, uint32_t(1)); }); });
} else {
(void)({ const Value t6928 = l_11105; ({ const Value t6929[] = {made(SHAPE(89), {at15_11110, kind3_11108, Value(0.0), Value(false)})}; invoke(t6928, NM(2), SITE(4715), t6929, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t6930 = m3_11104; ({ const Value t6931[] = {Value(k_11103), l_11105}; invoke(t6930, NM(194), SITE(4716), t6931, uint32_t(2)); }); });
return l_11105;
}
// squeegee 27010
Value w611(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ Value t8353 = listed({listed({Value((num(x_11580) - 0.22)), Value((num(y_11581) - 0.16))}), listed({add(x_11580, Value(0.06)), add(y_11581, Value(0.05))})}); f580(t8353, 0.025, ({ const Value t8352[] = {TX(413)}; call(tint4_11572, undefined, t8352, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ Value t8355 = listed({listed({add(x_11580, Value(0.04)), add(y_11581, Value(0.13))}), listed({add(x_11580, Value(0.1)), Value((num(y_11581) - 0.06))})}); f580(t8355, 0.05, ({ const Value t8354[] = {TX(414)}; call(tint4_11572, undefined, t8354, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// nozzle 27027
Value w614(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ Value t8376 = listed({listed({Value((num(x_11580) - 0.04)), Value((num(y_11581) - 0.06))}), listed({x_11580, add(y_11581, Value(0.02))}), listed({add(x_11580, Value(0.12)), Value((num(y_11581) - 0.02))})}); f580(t8376, 0.05, ({ const Value t8375[] = {TX(79)}; call(tint4_11572, undefined, t8375, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// function 28219
Value w712(const Call& c) { (void)c;   Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_11681 = c.fn->held_()[1]; const bool fine_11676 = truthy(c.fn->held_()[2]);   
double Y_11971 = 0.98;
(void)({ const Value t9728 = c2_11661->v; invoke(t9728, NM(174), SITE(6420), nullptr, uint32_t(0)); });
(void)({ const Value t9729 = c2_11661->v; ({ const Value t9730[] = {Value((-0.28)), Value((Y_11971 + 0.02))}; invoke(t9729, NM(181), SITE(6421), t9730, uint32_t(2)); }); });
(void)({ const Value t9731 = c2_11661->v; ({ const Value t9732[] = {Value(0.12), Value((Y_11971 + 0.03))}; invoke(t9731, NM(180), SITE(6422), t9732, uint32_t(2)); }); });
(void)({ Value t9734 = c2_11661->v; ({ const Value t9733 = get(suit2_11681, NM(163), SITE(6423)); set(t9734, NM(173), t9733, SITE(6424)); t9733; }); });
(void)({ const double t9735 = 0.1; set(c2_11661->v, NM(177), Value(t9735), SITE(6425)); t9735; });
(void)({ const Value t9736 = c2_11661->v; invoke(t9736, NM(178), SITE(6426), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9737 = get(suit2_11681, NM(607), SITE(6427)); !truthy(t9737) ? t9737 : Value(fine_11676); }))) {
{
(void)({ const Value t9738 = c2_11661->v; invoke(t9738, NM(174), SITE(6428), nullptr, uint32_t(0)); });
(void)({ const Value t9739 = c2_11661->v; ({ const Value t9740[] = {Value((-0.55)), Value(0.74)}; invoke(t9739, NM(181), SITE(6429), t9740, uint32_t(2)); }); });
(void)({ const Value t9741 = c2_11661->v; ({ const Value t9742[] = {Value(0.4), Value(0.72)}; invoke(t9741, NM(180), SITE(6430), t9742, uint32_t(2)); }); });
(void)({ Value t9744 = c2_11661->v; ({ const Value t9743 = get(suit2_11681, NM(607), SITE(6431)); set(t9744, NM(173), t9743, SITE(6432)); t9743; }); });
(void)({ const double t9745 = 0.035; set(c2_11661->v, NM(177), Value(t9745), SITE(6433)); t9745; });
(void)({ const Value t9746 = c2_11661->v; invoke(t9746, NM(178), SITE(6434), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30064
Value w762(const Call& c) { (void)c;     Value l_12498 = c[0]; 
return element(l_12498, 1.0);
}
// poly 32032
Value w857(const Call& c) { (void)c; Value self = c.self;  const Value c2_13117 = c.fn->held_()[0]; const Value css12_13119 = c.fn->held_()[1]; const Value ink_13115 = c.fn->held_()[2];  Value p_13142 = c[0]; Value fill_13143 = c[1]; Value t13503 = c[2]; if (t13503.undef()) t13503 = Value(true); Value stroke_13144 = t13503; Value t13504 = c[3]; if (t13504.undef()) t13504 = Value(1.0); Value al_13145 = t13504; 
(void)({ const Value t13505 = c2_13117; invoke(t13505, NM(174), SITE(8768), nullptr, uint32_t(0)); });
(void)({ const Value t13506 = p_13142; ({ const Value t13507[] = {Value(function(w858, "", 2, {c2_13117, self}, 2))}; invoke(t13506, NM(21), SITE(8769), t13507, uint32_t(1)); }); });
(void)({ const Value t13508 = c2_13117; invoke(t13508, NM(179), SITE(8770), nullptr, uint32_t(0)); });
if (truthy(fill_13143)) {
{
(void)({ const Value t13510 = ({ const Value t13509[] = {fill_13143, al_13145}; call(css12_13119, undefined, t13509, uint32_t(2)); }); set(c2_13117, NM(25), t13510, SITE(8771)); t13510; });
(void)({ const Value t13511 = c2_13117; invoke(t13511, NM(176), SITE(8772), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_13144)) {
{
(void)({ const Value t13512 = ink_13115; set(c2_13117, NM(173), t13512, SITE(8773)); t13512; });
(void)({ const double t13513 = 1.0; set(c2_13117, NM(177), Value(t13513), SITE(8774)); t13513; });
(void)({ const Value t13514 = c2_13117; invoke(t13514, NM(178), SITE(8775), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 32114
Value w872(const Call& c) { (void)c;   const Value K_13190 = c.fn->held_()[0]; const Value i_13191 = c.fn->held_()[1]; const Value B13_13216 = c.fn->held_()[2]; const Value T5_13208 = c.fn->held_()[3]; const Value look7_13205 = c.fn->held_()[4]; const Value me_13192 = c.fn->held_()[5];   
return f875(K_13190, i_13191, B13_13216, T5_13208, look7_13205, me_13192);
}
// function 33527
Value w978(const Call& c) { (void)c;   const Value S37_13653 = c.fn->held_()[0];  Value a2_13660 = c[0]; 
return ({ const Value t15182 = a2_13660; ({ const Value t15183[] = {TX(834), ({ const Value t15184 = S37_13653; ({ const Value t15185[] = {Value(6.0), Value(11.0)}; invoke(t15184, NM(140), SITE(9767), t15185, uint32_t(2)); }); })}; invoke(t15182, NM(949), SITE(9768), t15183, uint32_t(2)); }); });
}
// function 33789
static Sleeper g1025(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13749 = c[0]; 
(void)(co_await Each{({ const Value t15751 = ({ const Value t15750[] = {TX(1053), made(SHAPE(130), {(equal(get(get(S37_13749, NM(966), SITE(10147)), NM(78), SITE(10148)), TX(35)) ? listed({TX(1055)}) : listed({TX(1056)}))})}; call(G.roofBird_1283, undefined, t15750, uint32_t(2)); }); ({ const Value t15752[] = {S37_13749}; call(t15751, undefined, t15752, uint32_t(1)); }); })});
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33839
Value w1032(const Call& c) { (void)c;     Value a2_13767 = c[0]; 
(void)({ const double t15853 = 1.0; set(a2_13767, NM(139), Value(t15853), SITE(10224)); t15853; });
(void)({ const Value t15854 = ({ 0.0; undefined; }); set(a2_13767, NM(57), t15854, SITE(10225)); t15854; });
(void)({ const Value t15855 = TX(921); set(a2_13767, NM(476), t15855, SITE(10226)); t15855; });
return undefined;
}
// function 34534
Value w1152(const Call& c) { (void)c;     Value a2_14015 = c[0]; 
return ({ const Value t17395 = a2_14015; ({ const Value t17396[] = {Value(1.0)}; invoke(t17395, NM(951), SITE(11247), t17396, uint32_t(1)); }); });
}
// function 35583
static Sleeper g1266(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14276 = c[0]; 
Value v_14277 = (co_await Each{({ const Value t19602 = S37_14276; ({ const Value t19603[] = {made(SHAPE(270), {TX(1163), TX(1216)})}; invoke(t19602, NM(957), SITE(12810), t19603, uint32_t(1)); }); })});
if (!truthy(v_14277)) {
co_return undefined;
}
Value l_14278 = Value(array());
{ Box* i_14279 = box(Value(0.0));
for (bool t19604 = false;; t19604 = true) { if (t19604) { i_14279 = box(i_14279->v); (i_14279->v = Value((num(i_14279->v) + 1.0)));
 } if (!less(i_14279->v, Value(7.0), 0)) break;
{
Value a2_14280 = ({ const Value t19605 = S37_14276; ({ const Value t19606[] = {({ const Value t19607 = S37_14276; ({ const Value t19608[] = {({ const Value t19609 = S37_14276; ({ const Value t19610[] = {TX(1000), TX(765), TX(762), TX(715), TX(943), TX(714)}; invoke(t19609, NM(946), SITE(12811), t19610, uint32_t(6)); }); })}; invoke(t19607, NM(936), SITE(12812), t19608, uint32_t(1)); }); }), Value(({ Value t19611 = add(get(v_14277, NM(7), SITE(12813)), Value(0.1)); (num(t19611) - (num(i_14279->v) * 0.08)); })), get(v_14277, NM(109), SITE(12814))}; invoke(t19605, NM(466), SITE(12815), t19606, uint32_t(3)); }); });
(void)({ const Value t19612 = l_14278; ({ const Value t19613[] = {a2_14280}; invoke(t19612, NM(2), SITE(12816), t19613, uint32_t(1)); }); });
(void)({ const Value t19614 = S37_14276; ({ const Value t19615[] = {({ const Value t19616 = Value(function(w1267, "", 0, {a2_14280, v_14277, Value(reinterpret_cast<uint64_t>(i_14279), 0), S37_14276}, 0)); call(t19616, undefined, nullptr, uint32_t(0)); })}; invoke(t19614, NM(332), SITE(12817), t19615, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19617 = S37_14276; ({ const Value t19618[] = {Value(0.8)}; invoke(t19617, NM(881), SITE(12818), t19618, uint32_t(1)); }); })});
}
} }
(void)({ const Value t19619 = S37_14276; ({ const Value t19620[] = {TX(1014), Value((-14.0)), element(l_14278, 1.0)}; invoke(t19619, NM(930), SITE(12819), t19620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19621 = S37_14276; ({ const Value t19622[] = {Value(17.0)}; invoke(t19621, NM(881), SITE(12820), t19622, uint32_t(1)); }); })});
for (Walk t19623(l_14278); t19623.next();) { Value a2_14281 = t19623.now();
(void)({ const Value t19624 = S37_14276; ({ const Value t19625[] = {({ const Value t19626 = Value(function(w1268, "", 0, {a2_14281, v_14277}, 0)); call(t19626, undefined, nullptr, uint32_t(0)); })}; invoke(t19624, NM(332), SITE(12821), t19625, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19627 = S37_14276; ({ const Value t19628[] = {Value(function(w1269, "", 0, {l_14278}, 2)), Value(20.0)}; invoke(t19627, NM(962), SITE(12822), t19628, uint32_t(2)); }); })});
(void)({ const Value t19629 = v_14277; invoke(t19629, NM(959), SITE(12823), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t19630 = S37_14276; ({ const Value t19631[] = {Value(1.2)}; invoke(t19630, NM(881), SITE(12824), t19631, uint32_t(1)); }); })});
(void)({ const Value t19632 = v_14277; invoke(t19632, NM(960), SITE(12825), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1266(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1266(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35998
static Sleeper g1318(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14408 = c[0]; 
Value a2_14409 = ({ const Value t20404 = S37_14408; ({ const Value t20405[] = {({ const Value t20406 = S37_14408; ({ const Value t20407[] = {TX(715), TX(732), TX(762), TX(943)}; invoke(t20406, NM(946), SITE(13286), t20407, uint32_t(4)); }); }), ({ const Value t20408 = S37_14408; ({ const Value t20409[] = {TX(12), TX(9)}; invoke(t20408, NM(946), SITE(13287), t20409, uint32_t(2)); }); })}; invoke(t20404, NM(947), SITE(13288), t20405, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20410 = a2_14409; ({ const Value t20411[] = {get(S37_14408, NM(7), SITE(13289)), get(S37_14408, NM(133), SITE(13290))}; invoke(t20410, NM(945), SITE(13291), t20411, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20412 = a2_14409; ({ const Value t20413[] = {TX(202), Value(1.6)}; invoke(t20412, NM(949), SITE(13292), t20413, uint32_t(2)); }); })});
Value b_14410 = ({ const Value t20414 = S37_14408; ({ const Value t20415[] = {TX(995), get(S37_14408, NM(7), SITE(13293)), add(get(S37_14408, NM(133), SITE(13294)), Value(0.1)), made(SHAPE(216), {({ const Value t20416 = S37_14408; ({ const Value t20417[] = {TX(1267), TX(1268), TX(1269)}; invoke(t20416, NM(946), SITE(13295), t20417, uint32_t(3)); }); })})}; invoke(t20414, NM(954), SITE(13296), t20415, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20418 = a2_14409; ({ const Value t20419[] = {TX(670), Value(3.0)}; invoke(t20418, NM(949), SITE(13297), t20419, uint32_t(2)); }); })});
Value t0_14411 = get(S37_14408, NM(147), SITE(13298)); Value T5_14412 = ({ const Value t20420 = S37_14408; ({ const Value t20421[] = {Value(35.0), Value(80.0)}; invoke(t20420, NM(140), SITE(13299), t20421, uint32_t(2)); }); });
while (less(Value((num(get(S37_14408, NM(147), SITE(13300))) - num(t0_14411))), T5_14412, 0)) {
{
(void)(co_await Each{({ const Value t20422 = a2_14409; ({ const Value t20423[] = {TX(1270), Value(8.0)}; invoke(t20422, NM(949), SITE(13301), t20423, uint32_t(2)); }); })});
if (truthy(({ const Value t20424 = S37_14408; ({ const Value t20425[] = {Value(0.6)}; invoke(t20424, NM(236), SITE(13302), t20425, uint32_t(1)); }); }))) {
(void)({ const Value t20426 = S37_14408; ({ const Value t20427[] = {TX(1063), Value((-28.0)), a2_14409}; invoke(t20426, NM(930), SITE(13303), t20427, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t20428 = a2_14409; ({ const Value t20429[] = {TX(670), Value(2.0)}; invoke(t20428, NM(949), SITE(13304), t20429, uint32_t(2)); }); })});
(void)({ const Value t20430 = a2_14409; ({ const Value t20431[] = {TX(1271), Value((-24.0))}; invoke(t20430, NM(994), SITE(13305), t20431, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20432 = a2_14409; ({ const Value t20433[] = {TX(775), Value(3.3)}; invoke(t20432, NM(949), SITE(13306), t20433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20434 = a2_14409; ({ const Value t20435[] = {TX(202), Value(1.6)}; invoke(t20434, NM(949), SITE(13307), t20435, uint32_t(2)); }); })});
(void)({ const bool t20436 = true; set(b_14410, NM(955), Value(t20436), SITE(13308)); t20436; });
(void)(co_await Each{({ const Value t20437 = a2_14409; invoke(t20437, NM(951), SITE(13309), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1318(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1318(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36622
static Sleeper g1383(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14626 = c.fn->held_()[0]; const Value i_14627 = c.fn->held_()[1]; const Value l_14625 = c.fn->held_()[2]; const Value S37_14624 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21730 = a2_14626; ({ const Value t21731[] = {Value(({ double t21732 = (num(get(G.WC_1262, NM(886), SITE(14157))) - 1.1); (t21732 - (num(i_14627) * 0.8)); })), Value(24.2), G.slow2_1301}; invoke(t21730, NM(945), SITE(14158), t21731, uint32_t(3)); }); })});
(void)({ const double t21733 = 1.0; set(a2_14626, NM(139), Value(t21733), SITE(14159)); t21733; });
while (truthy(({ const Value t21736 = ({ const Value t21734 = l_14625; ({ const Value t21735[] = {Value(0.0), i_14627}; invoke(t21734, NM(226), SITE(14160), t21735, uint32_t(2)); }); }); ({ const Value t21737[] = {Value(function(w1384, "", 1, {}, 2))}; invoke(t21736, NM(55), SITE(14161), t21737, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21738 = a2_14626; ({ const Value t21739[] = {({ const Value t21740 = S37_14624; ({ const Value t21741[] = {TX(64), TX(997), TX(63), TX(725)}; invoke(t21740, NM(946), SITE(14162), t21741, uint32_t(4)); }); }), ({ const Value t21742 = S37_14624; ({ const Value t21743[] = {Value(2.0), Value(4.0)}; invoke(t21742, NM(140), SITE(14163), t21743, uint32_t(2)); }); })}; invoke(t21738, NM(949), SITE(14164), t21739, uint32_t(2)); }); })});
}
if (truthy(i_14627)) {
(void)(co_await Each{({ const Value t21744 = a2_14626; ({ const Value t21745[] = {Value((num(get(G.WC_1262, NM(886), SITE(14165))) - 1.1)), Value(24.2), G.slow2_1301}; invoke(t21744, NM(945), SITE(14166), t21745, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t21746[] = {S37_14624, a2_14626, ({ const Value t21747 = S37_14624; ({ const Value t21748[] = {Value(9.0), Value(16.0)}; invoke(t21747, NM(140), SITE(14167), t21748, uint32_t(2)); }); })}; call(G.toilet_6425, undefined, t21746, uint32_t(3)); })});
(void)({ const bool t21749 = true; set(a2_14626, NM(885), Value(t21749), SITE(14168)); t21749; });
(void)(co_await Each{({ const Value t21750 = a2_14626; ({ const Value t21751[] = {({ Value t21752 = add(get(G.WC_1262, NM(886), SITE(14169)), Value(1.4)); add(t21752, Value((num(i_14627) * 0.2))); }), Value(23.7), G.slow2_1301}; invoke(t21750, NM(945), SITE(14170), t21751, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21753 = a2_14626; ({ const Value t21754[] = {Value(1.0), G.slow2_1301}; invoke(t21753, NM(951), SITE(14171), t21754, uint32_t(2)); }); })});
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38303
static Sleeper g1441(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14840 = c[0]; 
Value l_14841 = ({ const Value t23075[] = {S37_14840, listed({TX(715), TX(943), TX(1000), TX(39)}), Value(4.0)}; call(G.group4_1320, undefined, t23075, uint32_t(3)); }); Value c2_14842 = element(l_14841, 0.0);
(void)(co_await Each{({ const Value t23076 = S37_14840; ({ Arr* t23077 = array(1); spread(t23077, ({ const Value t23078 = l_14841; ({ const Value t23079[] = {Value(function(w1442, "", 2, {S37_14840}, 2))}; invoke(t23078, NM(16), SITE(15027), t23079, uint32_t(1)); }); })); const Value t23077r = invoke(t23076, NM(285), SITE(15028), t23077->a, uint32_t(t23077->n)); keep(t23077); t23077r; }); })});
(void)({ const double t23080 = 1.0; set(c2_14842, NM(139), Value(t23080), SITE(15029)); t23080; });
(void)({ const Value t23083 = ({ const Value t23081 = l_14841; ({ const Value t23082[] = {Value(1.0)}; invoke(t23081, NM(226), SITE(15030), t23082, uint32_t(1)); }); }); ({ const Value t23084[] = {Value(function(w1443, "", 1, {}, 2))}; invoke(t23083, NM(21), SITE(15031), t23084, uint32_t(1)); }); });
{ double i_14846 = 0.0;
for (; (i_14846 < 3.0); (i_14846 = (i_14846 + 1.0))) {
(void)(co_await Each{({ const Value t23086 = S37_14840; ({ Arr* t23087 = array(2); t23087->push(({ const Value t23088 = c2_14842; ({ const Value t23089[] = {TX(661), Value(2.6), made(SHAPE(118), {TX(665)})}; invoke(t23088, NM(949), SITE(15032), t23089, uint32_t(3)); }); })); spread(t23087, ({ const Value t23092 = ({ const Value t23090 = l_14841; ({ const Value t23091[] = {Value(1.0)}; invoke(t23090, NM(226), SITE(15033), t23091, uint32_t(1)); }); }); ({ const Value t23093[] = {Value(function(w1444, "", 1, {S37_14840}, 2))}; invoke(t23092, NM(16), SITE(15034), t23093, uint32_t(1)); }); })); const Value t23087r = invoke(t23086, NM(285), SITE(15035), t23087->a, uint32_t(t23087->n)); keep(t23087); t23087r; }); })});
} }
(void)(co_await Each{({ const Value t23094 = S37_14840; ({ Arr* t23095 = array(2); t23095->push(({ const Value t23096 = c2_14842; ({ const Value t23097[] = {TX(511), Value(2.4)}; invoke(t23096, NM(949), SITE(15036), t23097, uint32_t(2)); }); })); spread(t23095, ({ const Value t23100 = ({ const Value t23098 = l_14841; ({ const Value t23099[] = {Value(1.0)}; invoke(t23098, NM(226), SITE(15037), t23099, uint32_t(1)); }); }); ({ const Value t23101[] = {Value(function(w1445, "", 1, {}, 2))}; invoke(t23100, NM(16), SITE(15038), t23101, uint32_t(1)); }); })); const Value t23095r = invoke(t23094, NM(285), SITE(15039), t23095->a, uint32_t(t23095->n)); keep(t23095); t23095r; }); })});
(void)(co_await Each{({ const Value t23102 = S37_14840; ({ Arr* t23103 = array(1); spread(t23103, ({ const Value t23104 = l_14841; ({ const Value t23105[] = {Value(function(w1446, "", 1, {}, 2))}; invoke(t23104, NM(16), SITE(15040), t23105, uint32_t(1)); }); })); const Value t23103r = invoke(t23102, NM(285), SITE(15041), t23103->a, uint32_t(t23103->n)); keep(t23103); t23103r; }); })});
co_return undefined;
}
Value w1441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38431
Value w1466(const Call& c) { (void)c;     Value a2_14890 = c[0]; 
return ({ const Value t23415 = ({ 0.0; undefined; }); set(a2_14890, NM(57), t23415, SITE(15245)); t23415; });
}
// function 41445
Value w1558(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15227 = c.fn->held_()[0]; const Value C6_15230 = c.fn->held_()[1]; const Value c2_15221 = c.fn->held_()[2]; const Value o_15226 = c.fn->held_()[3]; const bool big3_15232 = truthy(c.fn->held_()[4]); const Value name_15222 = c.fn->held_()[5];   
if (truthy(get(q2_15227, NM(1026), SITE(16289)))) {
{
(void)({ const Value t24691 = get(C6_15230, NM(196), SITE(16290)); set(c2_15221, NM(25), t24691, SITE(16291)); t24691; });
(void)({ const Value t24692 = c2_15221; ({ const Value t24693[] = {get(q2_15227, NM(121), SITE(16292))}; invoke(t24692, NM(176), SITE(16293), t24693, uint32_t(1)); }); });
}
}
(void)f1555(TX(613), q2_15227, big3_15232, name_15222, c2_15221, C6_15230);
if (truthy(get(o_15226, NM(691), SITE(16294)))) {
{
(void)({ const Value t24694 = c2_15221; invoke(t24694, NM(31), SITE(16295), nullptr, uint32_t(0)); });
(void)({ const Value t24695 = c2_15221; ({ const Value t24696[] = {get(q2_15227, NM(121), SITE(16296))}; invoke(t24695, NM(305), SITE(16297), t24696, uint32_t(1)); }); });
(void)({ const Value t24697 = get(C6_15230, NM(198), SITE(16298)); set(c2_15221, NM(25), t24697, SITE(16299)); t24697; });
(void)({ const Value t24698 = c2_15221; ({ const Value t24699[] = {({ Value t24701 = G.PATCH2_1389; element(t24701, ({ Value t24700 = get(o_15226, NM(691), SITE(16300)); Jmod(num(t24700), num(lengthOf(G.PATCH2_1389, SITE(16301)))); })); })}; invoke(t24698, NM(176), SITE(16302), t24699, uint32_t(1)); }); });
(void)({ const Value t24702 = c2_15221; invoke(t24702, NM(38), SITE(16303), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t24703 = get(q2_15227, NM(1041), SITE(16304)); !truthy(t24703) ? t24703 : Value(big3_15232); }))) {
{
(void)({ const Value t24704 = get(C6_15230, NM(232), SITE(16305)); set(c2_15221, NM(173), t24704, SITE(16306)); t24704; });
(void)({ const double t24705 = 0.06; set(c2_15221, NM(177), Value(t24705), SITE(16307)); t24705; });
(void)({ const Value t24706 = c2_15221; ({ const Value t24707[] = {get(q2_15227, NM(1041), SITE(16308))}; invoke(t24706, NM(178), SITE(16309), t24707, uint32_t(1)); }); });
}
}
return undefined;
}
// pose 41843
Value f1561(Value g_15340, Value q2_15341, Value K_15342) { Globals& G = *now_; 
Value T5_15343 = get(g_15340, NM(1016), SITE(16462)); Value B13_15344 = ({ const Value t24829 = ({ Value t24826; t24826 = ({ const Value t24827 = get(get(get(K_15342, NM(144), SITE(16463)), NM(78), SITE(16464)), NM(1044), SITE(16465)); if (t24827.none()) goto L24825; element(t24827, get(q2_15341, NM(158), SITE(16466))); }); L24825: t24826; }); truthy(t24829) ? t24829 : ({ Value t24828 = G.BEASTS_1112; element(t24828, get(q2_15341, NM(158), SITE(16467))); }); }); Value wild3_15345 = ({ Value t24830 = G.WILD2_1386; element(t24830, get(q2_15341, NM(158), SITE(16468))); }); bool still12_15346 = (!truthy(get(q2_15341, NM(126), SITE(16469))) && !truthy(get(q2_15341, NM(1045), SITE(16470)))); Value sit2_15347 = ({ const Value t24833 = ({ const Value t24832 = ({ const Value t24831 = get(T5_15343, NM(1046), SITE(16471)); !truthy(t24831) ? t24831 : Value(equal(get(q2_15341, NM(1047), SITE(16472)), TX(65))); }); !truthy(t24832) ? t24832 : Value(less(get(q2_15341, NM(790), SITE(16473)), Value(0.6), 0)); }); !truthy(t24833) ? t24833 : Value(still12_15346); }); double r_15348 = std::sin(({ double t24835 = ({ Value t24834 = get(K_15342, NM(148), SITE(16474)); (num(t24834) * (0.13 + (0.1 * num(get(q2_15341, NM(790), SITE(16475)))))); }); (t24835 + (num(get(q2_15341, NM(371), SITE(16476))) * 2.1)); })); Value hide_15349 = ({ Value t24837; t24837 = ({ const Value t24839 = ({ Value t24838 = G.HIDES_1401; element(t24838, get(q2_15341, NM(158), SITE(16477))); }); if (t24839.none()) goto L24836; element(t24839, std::floor(({ Value t24841 = get(q2_15341, NM(790), SITE(16478)); (num(t24841) * num(lengthOf(({ Value t24840 = G.HIDES_1401; element(t24840, get(q2_15341, NM(158), SITE(16479))); }), SITE(16480)))); }))); }); L24836: t24837; }); double hop2_15350 = (truthy(({ const Value t24843 = get(q2_15341, NM(665), SITE(16483)); !truthy(t24843) ? t24843 : get(T5_15343, NM(1048), SITE(16484)); })) ? ({ Value t24842 = get(T5_15343, NM(1048), SITE(16481)); (num(t24842) * std::fabs(std::sin((num(get(q2_15341, NM(250), SITE(16482))) * 0.9)))); }) : 0.0);
if (!truthy(B13_15344)) {
return null;
}
return made(SHAPE(310), {B13_15344, (truthy(sit2_15347) ? get(T5_15343, NM(1046), SITE(16485)) : get(q2_15341, NM(158), SITE(16486))), made(SHAPE(311), {get(q2_15341, NM(139), SITE(16487)), (still12_15346 ? ({ 0.0; undefined; }) : (truthy(wild3_15345) ? get(q2_15341, NM(250), SITE(16488)) : Value(({ double t24846 = ((num(get(q2_15341, NM(250), SITE(16489))) * 2.0) * M_PI); (t24846 / num(({ const Value t24845 = ({ const Value t24844[] = {get(q2_15341, NM(158), SITE(16490)), Value((!!truthy(get(q2_15341, NM(351), SITE(16491))) && !!truthy(get(q2_15341, NM(126), SITE(16492))))), get(q2_15341, NM(192), SITE(16493))}; call(G.STRIDE_1065, undefined, t24844, uint32_t(3)); }); truthy(t24845) ? t24845 : Value((0.8 * num(get(B13_15344, NM(444), SITE(16494))))); }))); })))), ({ double t24847 = (num(get(g_15340, NM(140), SITE(16495))) * 31.0); add(Value(t24847), get(q2_15341, NM(371), SITE(16496))); }), Value((!!truthy(get(q2_15341, NM(351), SITE(16497))) && !!truthy(get(q2_15341, NM(126), SITE(16498))))), (truthy(({ const Value t24848 = wild3_15345; !truthy(t24848) ? t24848 : Value(hop2_15350); })) ? Value(hop2_15350) : ({ 0.0; undefined; })), Value((((still12_15346 && !equal(get(q2_15341, NM(1047), SITE(16499)), TX(1402))) && !truthy(get(g_15340, NM(1050), SITE(16500)))) ? (num(({ const Value t24849[] = {Value(r_15348), Value(0.25), Value(0.6)}; call(G.ease_227, undefined, t24849, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t24850 = (num(get(K_15342, NM(148), SITE(16501))) * 1.4); (t24850 + (num(get(q2_15341, NM(371), SITE(16502))) * 2.0)); })), get(q2_15341, NM(192), SITE(16503)), (equal(get(q2_15341, NM(158), SITE(16506)), TX(1212)) ? ({ Value t24852 = G.COATS2_1400; element(t24852, std::floor(({ Value t24851 = get(q2_15341, NM(790), SITE(16504)); (num(t24851) * num(lengthOf(G.COATS2_1400, SITE(16505)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_15341, NM(158), SITE(16508)), TX(1212)) ? Value(Jmod(num(get(q2_15341, NM(371), SITE(16507))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_15341, NM(158), SITE(16510)), TX(1403)) ? Value((Jmod(num(get(q2_15341, NM(371), SITE(16509))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t24854; t24854 = ({ const Value t24855 = hide_15349; if (t24855.none()) goto L24853; element(t24855, 0.0); }); L24853: t24854; }), ({ Value t24857; t24857 = ({ const Value t24858 = hide_15349; if (t24858.none()) goto L24856; element(t24858, 1.0); }); L24856: t24857; }), get(T5_15343, NM(813), SITE(16511)), (equal(get(q2_15341, NM(158), SITE(16514)), TX(1206)) ? Value((truthy(({ const Value t24859 = get(q2_15341, NM(1045), SITE(16512)); truthy(t24859) ? t24859 : get(g_15340, NM(1050), SITE(16513)); })) ? 0.9 : (0.3 + (0.3 * r_15348)))) : ({ 0.0; undefined; }))})});
}
// at15 46625
Value f1661(double i_16290, Value P15_16282, Value n3_16283) { 
return element(P15_16282, Jmax(0.0, Jmin((num(n3_16283) - 1.0), i_16290)));
}
// function 46675
Value w1671(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16313 = c.fn->held_()[0];  Value q2_16329 = c[0]; 
Value P15_16330 = construct(G.Points_1409, nullptr, uint32_t(0));
(void)f1622(P15_16330, get(q2_16329, NM(259), SITE(17623)), ax2_16313, undefined);
Value n3_16331 = ({ const Value t26735 = get(P15_16330, NM(285), SITE(17624)); invoke(t26735, NM(667), SITE(17625), nullptr, uint32_t(0)); }); Value X_16332 = ({ const Value t26736 = n3_16331; ({ const Value t26737[] = {Value(function(w1672, "", 1, {}, 2))}; invoke(t26736, NM(16), SITE(17626), t26737, uint32_t(1)); }); }); Value Y_16333 = ({ const Value t26738 = n3_16331; ({ const Value t26739[] = {Value(function(w1673, "", 1, {}, 2))}; invoke(t26738, NM(16), SITE(17627), t26739, uint32_t(1)); }); }); Value b_16334 = listed({({ const Value t26740 = global(NM(14), SITE(17628)); ({ Arr* t26741 = array(1); spread(t26741, X_16332); const Value t26741r = invoke(t26740, NM(302), SITE(17629), t26741->a, uint32_t(t26741->n)); keep(t26741); t26741r; }); }), ({ const Value t26742 = global(NM(14), SITE(17630)); ({ Arr* t26743 = array(1); spread(t26743, Y_16333); const Value t26743r = invoke(t26742, NM(302), SITE(17631), t26743->a, uint32_t(t26743->n)); keep(t26743); t26743r; }); }), ({ const Value t26744 = global(NM(14), SITE(17632)); ({ Arr* t26745 = array(1); spread(t26745, X_16332); const Value t26745r = invoke(t26744, NM(303), SITE(17633), t26745->a, uint32_t(t26745->n)); keep(t26745); t26745r; }); }), ({ const Value t26746 = global(NM(14), SITE(17634)); ({ Arr* t26747 = array(1); spread(t26747, Y_16333); const Value t26747r = invoke(t26746, NM(303), SITE(17635), t26747->a, uint32_t(t26747->n)); keep(t26747); t26747r; }); })}); Value p_16335 = f1666(get(q2_16329, NM(259), SITE(17636)), ax2_16313); Value o_16336 = ({ const Value t26748[] = {p_16335}; construct(global(NM(386), SITE(17637)), t26748, uint32_t(1)); });
(void)({ const Value t26749 = o_16336; ({ const Value t26750[] = {Value((num(element(b_16334, 0.0)) - 60.0)), Value((num(element(b_16334, 1.0)) - 60.0)), Value((({ Value t26751 = element(b_16334, 2.0); (num(t26751) - num(element(b_16334, 0.0))); }) + 120.0)), Value((({ Value t26752 = element(b_16334, 3.0); (num(t26752) - num(element(b_16334, 1.0))); }) + 120.0))}; invoke(t26749, NM(229), SITE(17638), t26750, uint32_t(4)); }); });
return ({ Obj* t26753 = object(4); copyInto(t26753, q2_16329); t26753->put(NM(236), p_16335); t26753->put(NM(137), o_16336); t26753->put(NM(121), b_16334); Value{t26753}; });
}
// rimOf2 47298
Value f1720(Value sp_16598, Value m3_16599, Value roll4_16397, Value dir_16379, Value base10_16398, Value ctx_16370, Value o_16375, Value tone3_16388, Value lv_16383, double fin2_16385, Value P15_16387) { Globals& G = *now_; 
double back5_16600 = (num(roll4_16397) * num(dir_16379));
(void)({ const Value t27637 = base10_16398; set(ctx_16370, NM(45), t27637, SITE(18418)); t27637; });
(void)({ const Value t27638 = ctx_16370; invoke(t27638, NM(174), SITE(18419), nullptr, uint32_t(0)); });
(void)({ const Value t27639 = ctx_16370; ({ const Value t27640[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1470)}; invoke(t27639, NM(190), SITE(18420), t27640, uint32_t(5)); }); });
(void)({ const Value t27641 = G.VOID_1475; set(ctx_16370, NM(25), t27641, SITE(18421)); t27641; });
(void)({ const Value t27642 = ctx_16370; invoke(t27642, NM(176), SITE(18422), nullptr, uint32_t(0)); });
if (({ Value t27643 = get(o_16375, NM(310), SITE(18423)); !equal(t27643, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t27645 = ({ const Value t27644[] = {TX(1589)}; call(tone3_16388, undefined, t27644, uint32_t(1)); }); set(ctx_16370, NM(173), t27645, SITE(18424)); t27645; });
(void)({ const double t27646 = 0.12; set(ctx_16370, NM(177), Value(t27646), SITE(18425)); t27646; });
(void)({ const Value t27647 = ctx_16370; invoke(t27647, NM(174), SITE(18426), nullptr, uint32_t(0)); });
(void)({ const Value t27648 = ctx_16370; ({ const Value t27649[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU23_1470)}; invoke(t27648, NM(190), SITE(18427), t27649, uint32_t(5)); }); });
(void)({ const Value t27650 = ctx_16370; invoke(t27650, NM(178), SITE(18428), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_16598, NM(1097), SITE(18429)))) {
{
double C6_16602 = (({ Value t27651 = element(get(get(sp_16598, NM(1097), SITE(18430)), NM(1149), SITE(18431)), 0.0); (num(t27651) * G.TAU23_1470); }) / 360.0);
(void)({ const Value t27653 = ({ const Value t27652[] = {TX(1590)}; call(tone3_16388, undefined, t27652, uint32_t(1)); }); set(ctx_16370, NM(25), t27653, SITE(18432)); t27653; });
(void)({ const Value t27654 = ctx_16370; invoke(t27654, NM(174), SITE(18433), nullptr, uint32_t(0)); });
(void)({ const Value t27655 = ctx_16370; ({ const Value t27656[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU23_1470)}; invoke(t27655, NM(190), SITE(18434), t27656, uint32_t(5)); }); });
(void)({ const Value t27657 = ctx_16370; invoke(t27657, NM(176), SITE(18435), nullptr, uint32_t(0)); });
if (truthy(({ const Value t27658 = get(o_16375, NM(1064), SITE(18436)); !truthy(t27658) ? t27658 : get(ctx_16370, NM(1148), SITE(18437)); }))) {
{
(void)({ const Value t27659 = f1716((back5_16600 + 0.7), 0.12, ctx_16370); set(ctx_16370, NM(25), t27659, SITE(18438)); t27659; });
(void)({ const Value t27660 = ctx_16370; invoke(t27660, NM(176), SITE(18439), nullptr, uint32_t(0)); });
}
}
if (equal(lv_16383, Value(2.0))) {
{
(void)({ const Value t27662 = ({ const Value t27661[] = {TX(1591)}; call(tone3_16388, undefined, t27661, uint32_t(1)); }); set(ctx_16370, NM(25), t27662, SITE(18440)); t27662; });
(void)({ const Value t27663 = ctx_16370; invoke(t27663, NM(174), SITE(18441), nullptr, uint32_t(0)); });
{ double k2_16604 = 0.0;
for (; (k2_16604 < 72.0); (k2_16604 = (k2_16604 + 1.0))) {
{
Value R4_16605 = ({ Value t27665 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t27665, Jmod(k2_16604, 4.0)); }); double t_16606 = (({ double t27666 = k2_16604; (t27666 * G.TAU23_1470); }) / 72.0);
(void)({ const Value t27667 = ctx_16370; ({ const Value t27668[] = {Value(((num(R4_16605) * std::cos(t_16606)) + 0.009)), Value((num(R4_16605) * std::sin(t_16606)))}; invoke(t27667, NM(181), SITE(18442), t27668, uint32_t(2)); }); });
(void)({ const Value t27669 = ctx_16370; ({ const Value t27670[] = {Value((num(R4_16605) * std::cos(t_16606))), Value((num(R4_16605) * std::sin(t_16606))), Value(0.009), Value(0.0), Value(G.TAU23_1470)}; invoke(t27669, NM(190), SITE(18443), t27670, uint32_t(5)); }); });
}
} }
(void)({ const double t27671 = (num(base10_16398) * fin2_16385); set(ctx_16370, NM(45), Value(t27671), SITE(18444)); t27671; });
(void)({ const Value t27672 = ctx_16370; invoke(t27672, NM(176), SITE(18445), nullptr, uint32_t(0)); });
(void)({ const Value t27673 = base10_16398; set(ctx_16370, NM(45), t27673, SITE(18446)); t27673; });
}
}
(void)({ const Value t27675 = ({ const Value t27674[] = {TX(1592)}; call(tone3_16388, undefined, t27674, uint32_t(1)); }); set(ctx_16370, NM(25), t27675, SITE(18447)); t27675; });
(void)({ const Value t27676 = ctx_16370; invoke(t27676, NM(174), SITE(18448), nullptr, uint32_t(0)); });
(void)({ const Value t27677 = ctx_16370; ({ const Value t27678[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU23_1470)}; invoke(t27677, NM(190), SITE(18449), t27678, uint32_t(5)); }); });
(void)({ const Value t27679 = ctx_16370; invoke(t27679, NM(176), SITE(18450), nullptr, uint32_t(0)); });
(void)({ const Value t27680 = ctx_16370; invoke(t27680, NM(31), SITE(18451), nullptr, uint32_t(0)); });
(void)({ const Value t27681 = ctx_16370; ({ const Value t27682[] = {Value(((back5_16600 + (less(dir_16379, Value(0.0), 0) ? 0.0 : 0.0)) + C6_16602))}; invoke(t27681, NM(583), SITE(18452), t27682, uint32_t(1)); }); });
(void)({ const Value t27683 = TX(706); set(ctx_16370, NM(172), t27683, SITE(18453)); t27683; });

(void)({ const Value t27684 = TX(86); set(ctx_16370, NM(171), t27684, SITE(18454)); t27684; });
(void)f1721(0.5, 0.775, 0.74, TX(1500), MISSING, ctx_16370, tone3_16388, base10_16398);
(void)f1721(0.6, 0.755, 0.71, ({ const Value t27685[] = {get(P15_16387, NM(564), SITE(18455)), TX(1545), Value(0.3)}; call(G.mix5_1502, undefined, t27685, uint32_t(3)); }), MISSING, ctx_16370, tone3_16388, base10_16398);
(void)f1721(0.515, 0.755, 0.56, get(P15_16387, NM(564), SITE(18456)), MISSING, ctx_16370, tone3_16388, base10_16398);
(void)f1721(0.7, 0.755, 0.53, ({ const Value t27686[] = {get(P15_16387, NM(564), SITE(18457)), TX(288), Value(0.45)}; call(G.mix5_1502, undefined, t27686, uint32_t(3)); }), MISSING, ctx_16370, tone3_16388, base10_16398);
(void)f1721(0.515, 0.56, 0.53, ({ const Value t27687[] = {get(P15_16387, NM(564), SITE(18458)), TX(1545), Value(0.42)}; call(G.mix5_1502, undefined, t27687, uint32_t(3)); }), MISSING, ctx_16370, tone3_16388, base10_16398);
if (equal(lv_16383, Value(2.0))) {
{
for (Walk t27688(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t27688.next();) { Value e_16612 = t27688.now();
{
(void)({ const Value t27689 = ctx_16370; invoke(t27689, NM(174), SITE(18459), nullptr, uint32_t(0)); });
(void)({ const Value t27690 = ctx_16370; ({ const Value t27691[] = {Value((0.6 * std::cos(num(e_16612)))), Value((0.6 * std::sin(num(e_16612)))), Value(0.062), Value(0.0), Value(G.TAU23_1470)}; invoke(t27690, NM(190), SITE(18460), t27691, uint32_t(5)); }); });
(void)({ const Value t27694 = ({ const Value t27692[] = {({ const Value t27693[] = {get(P15_16387, NM(564), SITE(18461)), TX(1545), Value(0.2)}; call(G.mix5_1502, undefined, t27693, uint32_t(3)); })}; call(tone3_16388, undefined, t27692, uint32_t(1)); }); set(ctx_16370, NM(25), t27694, SITE(18462)); t27694; });
(void)({ const double t27695 = ((num(base10_16398) * fin2_16385) * 0.8); set(ctx_16370, NM(45), Value(t27695), SITE(18463)); t27695; });
(void)({ const Value t27696 = ctx_16370; invoke(t27696, NM(176), SITE(18464), nullptr, uint32_t(0)); });
(void)({ const Value t27697 = ctx_16370; invoke(t27697, NM(174), SITE(18465), nullptr, uint32_t(0)); });
(void)({ const Value t27698 = ctx_16370; ({ const Value t27699[] = {Value((0.608 * std::cos(num(e_16612)))), Value((0.608 * std::sin(num(e_16612)))), Value(0.046), Value(0.0), Value(G.TAU23_1470)}; invoke(t27698, NM(190), SITE(18466), t27699, uint32_t(5)); }); });
(void)({ const Value t27702 = ({ const Value t27700[] = {({ const Value t27701[] = {get(P15_16387, NM(564), SITE(18467)), TX(288), Value(0.18)}; call(G.mix5_1502, undefined, t27701, uint32_t(3)); })}; call(tone3_16388, undefined, t27700, uint32_t(1)); }); set(ctx_16370, NM(25), t27702, SITE(18468)); t27702; });
(void)({ const Value t27703 = ctx_16370; invoke(t27703, NM(176), SITE(18469), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27705 = ({ const Value t27704[] = {TX(1500)}; call(tone3_16388, undefined, t27704, uint32_t(1)); }); set(ctx_16370, NM(25), t27705, SITE(18470)); t27705; });
for (Walk t27706(listed({Value((-0.63)), Value(0.63)})); t27706.next();) { Value e_16613 = t27706.now();
{
(void)({ const Value t27707 = ctx_16370; invoke(t27707, NM(174), SITE(18471), nullptr, uint32_t(0)); });
(void)({ const Value t27708 = ctx_16370; ({ const Value t27709[] = {Value((0.68 * std::cos(num(e_16613)))), Value((0.68 * std::sin(num(e_16613)))), Value(0.024), Value(0.0), Value(G.TAU23_1470)}; invoke(t27708, NM(190), SITE(18472), t27709, uint32_t(5)); }); });
(void)({ const Value t27710 = ctx_16370; invoke(t27710, NM(176), SITE(18473), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t27711 = base10_16398; set(ctx_16370, NM(45), t27711, SITE(18474)); t27711; });
(void)({ const Value t27712 = ctx_16370; invoke(t27712, NM(38), SITE(18475), nullptr, uint32_t(0)); });
(void)({ const Value t27713 = TX(86); set(ctx_16370, NM(172), t27713, SITE(18476)); t27713; });
}
} else {
if (truthy(({ const Value t27714 = element(sp_16598, 3.0); truthy(t27714) ? t27714 : element(sp_16598, 4.0); }))) {
{
(void)({ const Value t27716 = ({ const Value t27715[] = {TX(1593)}; call(tone3_16388, undefined, t27715, uint32_t(1)); }); set(ctx_16370, NM(25), t27716, SITE(18477)); t27716; });
(void)({ const Value t27717 = ctx_16370; invoke(t27717, NM(174), SITE(18478), nullptr, uint32_t(0)); });
(void)({ const Value t27718 = ctx_16370; ({ const Value t27719[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU23_1470)}; invoke(t27718, NM(190), SITE(18479), t27719, uint32_t(5)); }); });
(void)({ const Value t27720 = ctx_16370; invoke(t27720, NM(176), SITE(18480), nullptr, uint32_t(0)); });
if (truthy(({ const Value t27721 = get(o_16375, NM(1064), SITE(18481)); !truthy(t27721) ? t27721 : get(ctx_16370, NM(1148), SITE(18482)); }))) {
{
(void)({ const Value t27722 = f1716((back5_16600 + 0.7), 0.8, ctx_16370); set(ctx_16370, NM(25), t27722, SITE(18483)); t27722; });
(void)({ const Value t27723 = ctx_16370; invoke(t27723, NM(176), SITE(18484), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27725 = ({ const Value t27724[] = {TX(1594)}; call(tone3_16388, undefined, t27724, uint32_t(1)); }); set(ctx_16370, NM(25), t27725, SITE(18485)); t27725; });
(void)({ const Value t27726 = ctx_16370; invoke(t27726, NM(174), SITE(18486), nullptr, uint32_t(0)); });
(void)({ const Value t27727 = ctx_16370; ({ const Value t27728[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU23_1470)}; invoke(t27727, NM(190), SITE(18487), t27728, uint32_t(5)); }); });
(void)({ const Value t27729 = ctx_16370; invoke(t27729, NM(176), SITE(18488), nullptr, uint32_t(0)); });
(void)({ const Value t27730 = ctx_16370; invoke(t27730, NM(31), SITE(18489), nullptr, uint32_t(0)); });
(void)({ const Value t27731 = ctx_16370; ({ const Value t27732[] = {Value(back5_16600)}; invoke(t27731, NM(583), SITE(18490), t27732, uint32_t(1)); }); });
(void)({ const Value t27734 = ({ const Value t27733[] = {get(P15_16387, NM(564), SITE(18491))}; call(tone3_16388, undefined, t27733, uint32_t(1)); }); set(ctx_16370, NM(173), t27734, SITE(18492)); t27734; });
(void)({ const Value t27735 = TX(706); set(ctx_16370, NM(172), t27735, SITE(18493)); t27735; });
(void)({ const double t27736 = 0.24; set(ctx_16370, NM(177), Value(t27736), SITE(18494)); t27736; });
(void)({ const Value t27737 = ctx_16370; invoke(t27737, NM(174), SITE(18495), nullptr, uint32_t(0)); });
(void)({ const Value t27738 = ctx_16370; ({ const Value t27739[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t27738, NM(190), SITE(18496), t27739, uint32_t(5)); }); });
(void)({ const Value t27740 = ctx_16370; invoke(t27740, NM(178), SITE(18497), nullptr, uint32_t(0)); });
(void)({ const Value t27741 = ctx_16370; invoke(t27741, NM(38), SITE(18498), nullptr, uint32_t(0)); });
(void)({ const Value t27742 = TX(86); set(ctx_16370, NM(172), t27742, SITE(18499)); t27742; });
}
}
}
}
Value g_16601 = ({ const Value t27743 = ctx_16370; ({ const Value t27744[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t27743, NM(42), SITE(18500), t27744, uint32_t(6)); }); });
(void)({ const Value t27745 = g_16601; ({ const Value t27746[] = {Value(0.0), ({ const Value t27747[] = {({ const Value t27748[] = {m3_16599, TX(1545), Value(0.3)}; call(G.mix5_1502, undefined, t27748, uint32_t(3)); })}; call(tone3_16388, undefined, t27747, uint32_t(1)); })}; invoke(t27745, NM(43), SITE(18501), t27746, uint32_t(2)); }); });
(void)({ const Value t27749 = g_16601; ({ const Value t27750[] = {Value(0.35), ({ const Value t27751[] = {m3_16599}; call(tone3_16388, undefined, t27751, uint32_t(1)); })}; invoke(t27749, NM(43), SITE(18502), t27750, uint32_t(2)); }); });
(void)({ const Value t27752 = g_16601; ({ const Value t27753[] = {Value(0.82), ({ const Value t27754[] = {({ const Value t27755[] = {m3_16599, TX(1545), Value(0.18)}; call(G.mix5_1502, undefined, t27755, uint32_t(3)); })}; call(tone3_16388, undefined, t27754, uint32_t(1)); })}; invoke(t27752, NM(43), SITE(18503), t27753, uint32_t(2)); }); });
(void)({ const Value t27756 = g_16601; ({ const Value t27757[] = {Value(0.93), ({ const Value t27758[] = {({ const Value t27759[] = {m3_16599, TX(288), Value(0.28)}; call(G.mix5_1502, undefined, t27759, uint32_t(3)); })}; call(tone3_16388, undefined, t27758, uint32_t(1)); })}; invoke(t27756, NM(43), SITE(18504), t27757, uint32_t(2)); }); });
(void)({ const Value t27760 = g_16601; ({ const Value t27761[] = {Value(1.0), ({ const Value t27762[] = {({ const Value t27763[] = {m3_16599, TX(1545), Value(0.4)}; call(G.mix5_1502, undefined, t27763, uint32_t(3)); })}; call(tone3_16388, undefined, t27762, uint32_t(1)); })}; invoke(t27760, NM(43), SITE(18505), t27761, uint32_t(2)); }); });
if (truthy(element(sp_16598, 4.0))) {
{
(void)({ const Value t27764 = g_16601; set(ctx_16370, NM(173), t27764, SITE(18506)); t27764; });
(void)({ const Value t27765 = TX(706); set(ctx_16370, NM(172), t27765, SITE(18507)); t27765; });
(void)({ const Value t27766 = element(sp_16598, 4.0); set(ctx_16370, NM(177), t27766, SITE(18508)); t27766; });
(void)({ const Value t27767 = ctx_16370; ({ const Value t27768[] = {element(sp_16598, 0.0)}; invoke(t27767, NM(178), SITE(18509), t27768, uint32_t(1)); }); });
(void)({ const double t27769 = 0.11; set(ctx_16370, NM(177), Value(t27769), SITE(18510)); t27769; });
(void)({ const Value t27770 = ctx_16370; invoke(t27770, NM(174), SITE(18511), nullptr, uint32_t(0)); });
(void)({ const Value t27771 = ctx_16370; ({ const Value t27772[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU23_1470)}; invoke(t27771, NM(190), SITE(18512), t27772, uint32_t(5)); }); });
(void)({ const Value t27773 = ctx_16370; invoke(t27773, NM(178), SITE(18513), nullptr, uint32_t(0)); });
(void)({ const Value t27774 = TX(86); set(ctx_16370, NM(172), t27774, SITE(18514)); t27774; });
(void)({ const Value t27777 = ({ const Value t27775[] = {({ const Value t27776[] = {m3_16599, TX(1545), Value(0.25)}; call(G.mix5_1502, undefined, t27776, uint32_t(3)); })}; call(tone3_16388, undefined, t27775, uint32_t(1)); }); set(ctx_16370, NM(25), t27777, SITE(18515)); t27777; });
(void)({ const Value t27778 = ctx_16370; invoke(t27778, NM(174), SITE(18516), nullptr, uint32_t(0)); });
(void)({ const Value t27779 = ctx_16370; ({ const Value t27780[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU23_1470)}; invoke(t27779, NM(190), SITE(18517), t27780, uint32_t(5)); }); });
(void)({ const Value t27781 = ctx_16370; invoke(t27781, NM(176), SITE(18518), nullptr, uint32_t(0)); });
(void)({ const Value t27784 = ({ const Value t27782[] = {({ const Value t27783[] = {m3_16599, TX(1545), Value(0.7)}; call(G.mix5_1502, undefined, t27783, uint32_t(3)); })}; call(tone3_16388, undefined, t27782, uint32_t(1)); }); set(ctx_16370, NM(25), t27784, SITE(18519)); t27784; });
(void)({ const Value t27785 = ctx_16370; invoke(t27785, NM(174), SITE(18520), nullptr, uint32_t(0)); });
(void)({ const Value t27786 = ctx_16370; ({ const Value t27787[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU23_1470)}; invoke(t27786, NM(190), SITE(18521), t27787, uint32_t(5)); }); });
(void)({ const Value t27788 = ctx_16370; invoke(t27788, NM(176), SITE(18522), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t27789 = g_16601; set(ctx_16370, NM(25), t27789, SITE(18523)); t27789; });
if (truthy(element(sp_16598, 3.0))) {
{
(void)({ const Value t27790 = ctx_16370; ({ const Value t27791[] = {element(sp_16598, 3.0), TX(230)}; invoke(t27790, NM(176), SITE(18524), t27791, uint32_t(2)); }); });
if (truthy(({ const Value t27792 = get(o_16375, NM(1064), SITE(18525)); !truthy(t27792) ? t27792 : get(ctx_16370, NM(1148), SITE(18526)); }))) {
{
(void)({ const Value t27793 = ctx_16370; invoke(t27793, NM(31), SITE(18527), nullptr, uint32_t(0)); });
(void)({ const Value t27794 = ctx_16370; invoke(t27794, NM(174), SITE(18528), nullptr, uint32_t(0)); });
(void)({ const Value t27795 = ctx_16370; ({ const Value t27796[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1470)}; invoke(t27795, NM(190), SITE(18529), t27796, uint32_t(5)); }); });
double hub2_16614 = (truthy(get(sp_16598, NM(1097), SITE(18530))) ? 0.1 : 0.3);
(void)({ const Value t27797 = ctx_16370; ({ const Value t27798[] = {Value(hub2_16614), Value(0.0)}; invoke(t27797, NM(181), SITE(18531), t27798, uint32_t(2)); }); });
(void)({ const Value t27799 = ctx_16370; ({ const Value t27800[] = {Value(0.0), Value(0.0), Value(hub2_16614), Value(0.0), Value(G.TAU23_1470)}; invoke(t27799, NM(190), SITE(18532), t27800, uint32_t(5)); }); });
(void)({ const Value t27801 = ctx_16370; ({ const Value t27802[] = {TX(230)}; invoke(t27801, NM(305), SITE(18533), t27802, uint32_t(1)); }); });
(void)({ const Value t27805 = f1716(back5_16600, ({ Value t27804 = ({ const Value t27803[] = {m3_16599}; call(G.lumOf_1514, undefined, t27803, uint32_t(1)); }); (num(t27804) * (truthy(get(sp_16598, NM(1097), SITE(18534))) ? 0.6 : 1.0)); }), ctx_16370); set(ctx_16370, NM(25), t27805, SITE(18535)); t27805; });
(void)({ const Value t27806 = ctx_16370; ({ const Value t27807[] = {element(sp_16598, 3.0), TX(230)}; invoke(t27806, NM(176), SITE(18536), t27807, uint32_t(2)); }); });
(void)({ const Value t27808 = ctx_16370; invoke(t27808, NM(38), SITE(18537), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_16598, NM(1097), SITE(18538)))) {
{
Value S37_16615 = get(sp_16598, NM(1097), SITE(18539)); Value up6_16617 = listed({Value(std::sin(back5_16600)), Value(std::cos(back5_16600))});
if (equal(lv_16383, Value(2.0))) {
{
(void)({ const Value t27809 = ctx_16370; invoke(t27809, NM(31), SITE(18540), nullptr, uint32_t(0)); });
(void)({ const Value t27810 = ctx_16370; ({ const Value t27811[] = {element(sp_16598, 3.0), TX(230)}; invoke(t27810, NM(305), SITE(18541), t27811, uint32_t(2)); }); });
(void)({ const Value t27814 = ({ const Value t27812[] = {({ const Value t27813[] = {m3_16599, TX(1545), Value(0.62)}; call(G.mix5_1502, undefined, t27813, uint32_t(3)); })}; call(tone3_16388, undefined, t27812, uint32_t(1)); }); set(ctx_16370, NM(173), t27814, SITE(18542)); t27814; });
for (Walk t27815(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t27815.next();) { const Value t27816 = listOf(t27815.now()); Value w_16630 = element(t27816, 0.0); Value v_16631 = element(t27816, 1.0);
{
(void)({ const Value t27817 = w_16630; set(ctx_16370, NM(177), t27817, SITE(18543)); t27817; });
(void)({ const double t27818 = ((num(base10_16398) * fin2_16385) * num(v_16631)); set(ctx_16370, NM(45), Value(t27818), SITE(18544)); t27818; });
(void)({ const Value t27819 = ctx_16370; ({ const Value t27820[] = {element(sp_16598, 0.0)}; invoke(t27819, NM(178), SITE(18545), t27820, uint32_t(1)); }); });
}
}
(void)({ const double t27821 = (num(base10_16398) * fin2_16385); set(ctx_16370, NM(45), Value(t27821), SITE(18546)); t27821; });
for (Walk t27822(listed({listed({Value(0.91), Value(0.04), TX(1595), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(234), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(288), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(234), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(288), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1595), Value(0.6)})})); t27822.next();) { const Value t27823 = listOf(t27822.now()); Value R5_16632 = element(t27823, 0.0); Value w_16633 = element(t27823, 1.0); Value h4_16634 = element(t27823, 2.0); Value v_16635 = element(t27823, 3.0);
{
(void)({ const Value t27824 = ctx_16370; invoke(t27824, NM(174), SITE(18547), nullptr, uint32_t(0)); });
{ double k2_16636 = 0.0;
for (; (k2_16636 < 5.0); (k2_16636 = (k2_16636 + 1.0))) {
{
double t_16637 = ({ double t27827 = ((G.TAU23_1470 / 4.0) - (back5_16600 * 0.0)); (t27827 + (({ double t27826 = k2_16636; (t27826 * G.TAU23_1470); }) / 5.0)); }); double e_16638 = 0.0;
(void)({ const Value t27828 = ctx_16370; ({ const Value t27829[] = {Value((num(R5_16632) * std::cos((t_16637 + e_16638)))), Value((num(R5_16632) * std::sin((t_16637 + e_16638))))}; invoke(t27828, NM(181), SITE(18548), t27829, uint32_t(2)); }); });
(void)({ const Value t27830 = ctx_16370; ({ const Value t27831[] = {Value(0.0), Value(0.0), R5_16632, Value((t_16637 + e_16638)), Value(((t_16637 + (G.TAU23_1470 / 5.0)) - e_16638))}; invoke(t27830, NM(190), SITE(18549), t27831, uint32_t(5)); }); });
}
} }
(void)({ const Value t27833 = ({ const Value t27832[] = {h4_16634}; call(tone3_16388, undefined, t27832, uint32_t(1)); }); set(ctx_16370, NM(173), t27833, SITE(18550)); t27833; });
(void)({ const Value t27834 = w_16633; set(ctx_16370, NM(177), t27834, SITE(18551)); t27834; });
(void)({ const Value t27835 = TX(706); set(ctx_16370, NM(172), t27835, SITE(18552)); t27835; });
(void)({ const double t27836 = ((num(base10_16398) * fin2_16385) * num(v_16635)); set(ctx_16370, NM(45), Value(t27836), SITE(18553)); t27836; });
(void)({ const Value t27837 = ctx_16370; invoke(t27837, NM(178), SITE(18554), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27838 = TX(86); set(ctx_16370, NM(172), t27838, SITE(18555)); t27838; });
(void)({ const Value t27839 = ctx_16370; invoke(t27839, NM(38), SITE(18556), nullptr, uint32_t(0)); });
(void)({ const double t27840 = (num(base10_16398) * fin2_16385); set(ctx_16370, NM(45), Value(t27840), SITE(18557)); t27840; });
(void)({ const Value t27841 = g_16601; set(ctx_16370, NM(25), t27841, SITE(18558)); t27841; });
(void)({ const Value t27842 = ctx_16370; ({ const Value t27843[] = {get(S37_16615, NM(587), SITE(18559))}; invoke(t27842, NM(176), SITE(18560), t27843, uint32_t(1)); }); });
if (truthy(get(ctx_16370, NM(1148), SITE(18561)))) {
{
(void)({ const Value t27845 = f1716(back5_16600, (num(({ const Value t27844[] = {m3_16599}; call(G.lumOf_1514, undefined, t27844, uint32_t(1)); })) * 0.6), ctx_16370); set(ctx_16370, NM(25), t27845, SITE(18562)); t27845; });
(void)({ const Value t27846 = ctx_16370; ({ const Value t27847[] = {get(S37_16615, NM(587), SITE(18563))}; invoke(t27846, NM(176), SITE(18564), t27847, uint32_t(1)); }); });
}
}
(void)({ const double t27848 = 0.012; set(ctx_16370, NM(177), Value(t27848), SITE(18565)); t27848; });
(void)({ const Value t27851 = ({ const Value t27849[] = {({ const Value t27850[] = {m3_16599, TX(1545), Value(0.6)}; call(G.mix5_1502, undefined, t27850, uint32_t(3)); })}; call(tone3_16388, undefined, t27849, uint32_t(1)); }); set(ctx_16370, NM(173), t27851, SITE(18566)); t27851; });
(void)({ const double t27852 = ((num(base10_16398) * fin2_16385) * 0.6); set(ctx_16370, NM(45), Value(t27852), SITE(18567)); t27852; });
(void)({ const Value t27853 = ctx_16370; ({ const Value t27854[] = {get(S37_16615, NM(1096), SITE(18568))}; invoke(t27853, NM(178), SITE(18569), t27854, uint32_t(1)); }); });
for (Walk t27855(listed({listed({Value(0.042), TX(288), Value(0.2)}), listed({Value(0.013), TX(288), Value(0.55)})})); t27855.next();) { const Value t27856 = listOf(t27855.now()); Value w_16639 = element(t27856, 0.0); Value h4_16640 = element(t27856, 1.0); Value v_16641 = element(t27856, 2.0);
{
(void)({ const Value t27857 = w_16639; set(ctx_16370, NM(177), t27857, SITE(18570)); t27857; });
(void)({ const Value t27859 = ({ const Value t27858[] = {h4_16640}; call(tone3_16388, undefined, t27858, uint32_t(1)); }); set(ctx_16370, NM(173), t27859, SITE(18571)); t27859; });
(void)({ const double t27860 = ((num(base10_16398) * fin2_16385) * num(v_16641)); set(ctx_16370, NM(45), Value(t27860), SITE(18572)); t27860; });
(void)({ const Value t27861 = ctx_16370; ({ const Value t27862[] = {get(S37_16615, NM(1095), SITE(18573))}; invoke(t27861, NM(178), SITE(18574), t27862, uint32_t(1)); }); });
}
}
(void)({ const Value t27864 = ({ const Value t27863[] = {TX(234)}; call(tone3_16388, undefined, t27863, uint32_t(1)); }); set(ctx_16370, NM(173), t27864, SITE(18575)); t27864; });
(void)({ const double t27865 = 0.036; set(ctx_16370, NM(177), Value(t27865), SITE(18576)); t27865; });
(void)({ const double t27866 = ((num(base10_16398) * fin2_16385) * 0.3); set(ctx_16370, NM(45), Value(t27866), SITE(18577)); t27866; });
(void)({ const Value t27867 = ctx_16370; invoke(t27867, NM(174), SITE(18578), nullptr, uint32_t(0)); });
{ double k2_16642 = 0.0;
for (; (k2_16642 < 5.0); (k2_16642 = (k2_16642 + 1.0))) {
{
double t_16643 = ({ double t27870 = (G.TAU23_1470 / 4.0); (t27870 + (({ double t27869 = k2_16642; (t27869 * G.TAU23_1470); }) / 5.0)); });
(void)({ const Value t27871 = ctx_16370; ({ const Value t27872[] = {Value((0.36 * std::cos(t_16643))), Value((0.36 * std::sin(t_16643)))}; invoke(t27871, NM(181), SITE(18579), t27872, uint32_t(2)); }); });
(void)({ const Value t27873 = ctx_16370; ({ const Value t27874[] = {Value((0.21 * std::cos(t_16643))), Value((0.21 * std::sin(t_16643)))}; invoke(t27873, NM(180), SITE(18580), t27874, uint32_t(2)); }); });
}
} }
(void)({ const Value t27875 = ctx_16370; invoke(t27875, NM(178), SITE(18581), nullptr, uint32_t(0)); });
}
}
const Value t27876 = listOf(get(S37_16615, NM(1150), SITE(18582))); Value N8_16618 = element(t27876, 0.0); Value R4_16619 = element(t27876, 1.0); Value size3_16620 = element(t27876, 2.0); Value from3_16621 = element(t27876, 3.0);
(void)({ const double t27877 = (num(base10_16398) * (equal(lv_16383, Value(2.0)) ? fin2_16385 : 0.6)); set(ctx_16370, NM(45), Value(t27877), SITE(18583)); t27877; });
{ double k2_16644 = 0.0;
for (; less(Value(k2_16644), N8_16618, 0); (k2_16644 = (k2_16644 + 1.0))) {
{
double t_16645 = (({ Value t27879 = add(from3_16621, Value(((k2_16644 * 360.0) / num(N8_16618)))); (num(t27879) * G.TAU23_1470); }) / 360.0); double x2_16646 = ((num(R4_16619) / 100.0) * std::cos(t_16645)); double y2_16647 = ((num(R4_16619) / 100.0) * std::sin(t_16645)); double z_16648 = (num(size3_16620) / 100.0);
(void)({ const Value t27880 = ctx_16370; invoke(t27880, NM(174), SITE(18584), nullptr, uint32_t(0)); });
(void)({ const Value t27881 = ctx_16370; ({ const Value t27882[] = {Value(x2_16646), Value(y2_16647), Value((z_16648 * 1.25)), Value(0.0), Value(G.TAU23_1470)}; invoke(t27881, NM(190), SITE(18585), t27882, uint32_t(5)); }); });
(void)({ const Value t27884 = ({ const Value t27883[] = {TX(1596)}; call(tone3_16388, undefined, t27883, uint32_t(1)); }); set(ctx_16370, NM(25), t27884, SITE(18586)); t27884; });
(void)({ const Value t27885 = ctx_16370; invoke(t27885, NM(176), SITE(18587), nullptr, uint32_t(0)); });
(void)({ const Value t27886 = ctx_16370; invoke(t27886, NM(174), SITE(18588), nullptr, uint32_t(0)); });
(void)({ const Value t27887 = ctx_16370; ({ const Value t27888[] = {Value(x2_16646), Value(y2_16647), Value((z_16648 * 0.86)), Value(0.0), Value(G.TAU23_1470)}; invoke(t27887, NM(190), SITE(18589), t27888, uint32_t(5)); }); });
(void)({ const Value t27891 = ({ double t27889 = (x2_16646 + ((num(element(up6_16617, 0.0)) * z_16648) * 0.3)); double t27890 = (y2_16647 + ((num(element(up6_16617, 1.0)) * z_16648) * 0.3)); f1722(t27889, t27890, z_16648, listed({listed({Value(0.0), TX(1597)}), listed({Value(0.55), TX(1598)}), listed({Value(1.0), TX(1599)})}), ctx_16370, tone3_16388); }); set(ctx_16370, NM(25), t27891, SITE(18590)); t27891; });
(void)({ const Value t27892 = ctx_16370; invoke(t27892, NM(176), SITE(18591), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t27893 = base10_16398; set(ctx_16370, NM(45), t27893, SITE(18592)); t27893; });
double c2_16622 = (num(element(get(S37_16615, NM(103), SITE(18593)), 0.0)) / 100.0);
(void)({ const Value t27894 = ctx_16370; invoke(t27894, NM(174), SITE(18594), nullptr, uint32_t(0)); });
(void)({ const Value t27895 = ctx_16370; ({ const Value t27896[] = {Value(0.0), Value(0.0), Value((c2_16622 * 1.12)), Value(0.0), Value(G.TAU23_1470)}; invoke(t27895, NM(190), SITE(18595), t27896, uint32_t(5)); }); });
(void)({ const Value t27899 = ({ const Value t27897[] = {({ const Value t27898[] = {m3_16599, TX(1545), Value(0.55)}; call(G.mix5_1502, undefined, t27898, uint32_t(3)); })}; call(tone3_16388, undefined, t27897, uint32_t(1)); }); set(ctx_16370, NM(25), t27899, SITE(18596)); t27899; });
(void)({ const Value t27900 = ctx_16370; invoke(t27900, NM(176), SITE(18597), nullptr, uint32_t(0)); });
(void)({ const Value t27901 = ctx_16370; invoke(t27901, NM(174), SITE(18598), nullptr, uint32_t(0)); });
(void)({ const Value t27902 = ctx_16370; ({ const Value t27903[] = {Value(0.0), Value(0.0), Value(c2_16622), Value(0.0), Value(G.TAU23_1470)}; invoke(t27902, NM(190), SITE(18599), t27903, uint32_t(5)); }); });
(void)({ const Value t27908 = ({ double t27906 = ((num(element(up6_16617, 0.0)) * c2_16622) * 0.4); double t27907 = ((num(element(up6_16617, 1.0)) * c2_16622) * 0.4); f1722(t27906, t27907, (c2_16622 * 1.5), listed({listed({Value(0.0), ({ const Value t27904[] = {element(get(S37_16615, NM(103), SITE(18600)), 1.0), TX(288), Value(0.25)}; call(G.mix5_1502, undefined, t27904, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_16615, NM(103), SITE(18601)), 1.0)}), listed({Value(1.0), ({ const Value t27905[] = {element(get(S37_16615, NM(103), SITE(18602)), 1.0), TX(1545), Value(0.3)}; call(G.mix5_1502, undefined, t27905, uint32_t(3)); })})}), ctx_16370, tone3_16388); }); set(ctx_16370, NM(25), t27908, SITE(18603)); t27908; });
(void)({ const Value t27909 = ctx_16370; invoke(t27909, NM(176), SITE(18604), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t27910 = ctx_16370; invoke(t27910, NM(174), SITE(18605), nullptr, uint32_t(0)); });
(void)({ const Value t27911 = ctx_16370; ({ const Value t27912[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1470)}; invoke(t27911, NM(190), SITE(18606), t27912, uint32_t(5)); }); });
(void)({ const Value t27913 = ctx_16370; invoke(t27913, NM(176), SITE(18607), nullptr, uint32_t(0)); });
if (less(element(sp_16598, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t27914 = G.VOID_1475; set(ctx_16370, NM(25), t27914, SITE(18608)); t27914; });
(void)({ const Value t27915 = ctx_16370; ({ const Value t27916[] = {element(sp_16598, 0.0)}; invoke(t27915, NM(176), SITE(18609), t27916, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// starSide 54045
Value f1830(Value p_17884, Value s2_17885) { Globals& G = *now_; if (missing(s2_17885)) s2_17885 = Value(object()); 
Value hot3_17886 = ({ const Value t30333 = get(s2_17885, NM(82), SITE(19919)); truthy(t30333) ? t30333 : Value(0.0); });
(void)({ const Value t30334 = p_17884; ({ const Value t30335[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1730), G.INK5_1749, Value(0.06)}; invoke(t30334, NM(152), SITE(19920), t30335, uint32_t(7)); }); });
(void)({ const Value t30336 = p_17884; ({ const Value t30337[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1686), G.INK5_1749, Value(0.02)}; invoke(t30336, NM(152), SITE(19921), t30337, uint32_t(7)); }); });
(void)({ const Value t30338 = p_17884; ({ const Value t30339[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1721), Value(0.075)}; invoke(t30338, NM(270), SITE(19922), t30339, uint32_t(3)); }); });
for (Walk t30340(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t30340.next();) { Value a2_17901 = t30340.now();
if ((less(a2_17901, Value(8.0), 0) || equal(a2_17901, Value(8.0)))) {
(void)f1831(((num(a2_17901) * num(G.TAU30_1748)) / 9.0), p_17884, hot3_17886, s2_17885);
}
}
for (Walk t30341(listed({Value(4.0), Value(3.0)})); t30341.next();) { Value a2_17902 = t30341.now();
(void)f1831(((num(a2_17902) * num(G.TAU30_1748)) / 9.0), p_17884, hot3_17886, s2_17885);
}
for (Walk t30342(listed({Value(2.0)})); t30342.next();) { Value a2_17903 = t30342.now();
(void)f1831(((num(a2_17903) * num(G.TAU30_1748)) / 9.0), p_17884, hot3_17886, s2_17885);
}
(void)({ const Value t30343 = p_17884; ({ const Value t30344[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t30345 = p_17884; ({ const Value t30346[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1714)}), listed({Value(0.6), TX(1708)}), listed({Value(1.0), TX(1676)})}; invoke(t30345, NM(251), SITE(19923), t30346, uint32_t(7)); }); })}; invoke(t30343, NM(236), SITE(19924), t30344, uint32_t(2)); }); });
(void)({ const Value t30347 = p_17884; ({ const Value t30348[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_1749, Value(0.006)}; invoke(t30347, NM(198), SITE(19925), t30348, uint32_t(3)); }); });
(void)({ const Value t30349 = p_17884; ({ const Value t30350[] = {Value(0.46), Value(0.0), Value(function(w1833, "", 1, {}, 2)), Value((-0.12))}; invoke(t30349, NM(447), SITE(19926), t30350, uint32_t(4)); }); });
if (!equal(get(s2_17885, NM(1300), SITE(19927)), Value(0.0))) {
{
(void)({ const Value t30351 = p_17884; ({ const Value t30352[] = {Value((-0.02)), Value((-0.54)), Value(function(w1834, "", 1, {hot3_17886}, 2))}; invoke(t30351, NM(447), SITE(19928), t30352, uint32_t(3)); }); });
if (less(hot3_17886, Value(0.5), 0)) {
(void)({ const Value t30353 = p_17884; ({ const Value t30354[] = {Value(0.1), Value((-0.4)), Value(function(w1835, "", 1, {}, 2)), Value((-0.75))}; invoke(t30353, NM(447), SITE(19929), t30354, uint32_t(4)); }); });
} else {
(void)({ const Value t30355 = p_17884; ({ const Value t30356[] = {Value(0.1), Value((-0.4)), Value(function(w1836, "", 1, {}, 2)), Value(0.0)}; invoke(t30355, NM(447), SITE(19930), t30356, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1830(const Call& c) { (void)c;  return Value(f1830(c[0], c[1])); }
// kAt 55048
Value f1898(Value X_18384, Value parts4_18361) { 
return get(({ const Value t31333 = ({ const Value t31331 = parts4_18361; ({ const Value t31332[] = {Value(function(w1899, "", 1, {X_18384}, 2))}; invoke(t31331, NM(370), SITE(20507), t31332, uint32_t(1)); }); }); truthy(t31333) ? t31333 : element(parts4_18361, 0.0); }), NM(158), SITE(20508));
}
// marks 55230
Value f1923(Value K_18537, Value R4_18538) { Globals& G = *now_; 
Box* mid5_18579 = box();
const Value t31528 = K_18537; needObject(t31528); Value c2_18539 = get(t31528, NM(154), SITE(20625)); Value PX_18540 = get(t31528, NM(311), SITE(20626)); Value PY_18541 = get(t31528, NM(312), SITE(20627)); Value world_18542 = get(t31528, NM(144), SITE(20628)); Value css12_18543 = get(t31528, NM(248), SITE(20629)); Value mixc17_18544 = get(t31528, NM(249), SITE(20630)); Value L3_18545 = get(t31528, NM(186), SITE(20631)); Value WHITE34_18546 = get(t31528, NM(1051), SITE(20632)); Value BLACK22_18547 = get(t31528, NM(1052), SITE(20633)); Value smear_18548 = get(t31528, NM(387), SITE(20634)); Value ground5_18549 = get(t31528, NM(381), SITE(20635)); Value v_18550 = get(t31528, NM(182), SITE(20636)); const Value t31529 = R4_18538; needObject(t31529); Value Q5_18551 = get(t31529, NM(1182), SITE(20637)); Value M7_18552 = get(t31529, NM(1324), SITE(20638)); Value X02_18553 = get(t31529, NM(142), SITE(20639)); Value X12_18554 = get(t31529, NM(143), SITE(20640)); Value dX_18555 = get(t31529, NM(1321), SITE(20641)); Value P15_18556 = get(t31529, NM(663), SITE(20642)); Value H6_18557 = get(world_18542, NM(40), SITE(20643)); Value S37_18558 = f519(world_18542, Value((num(add(X02_18553, X12_18554)) / 2.0))); Value land2_18559 = get(world_18542, NM(78), SITE(20644)); bool uniform_18560 = (({ Value t31530 = element(Q5_18551, 0.0); equal(t31530, element(Q5_18551, M7_18552)); }) && ({ Value t31531 = element(Q5_18551, 0.0); equal(t31531, element(Q5_18551, double(i32(num(M7_18552)) >> (u32(1.0) & 31)))); })); Value white2_18562 = ({ const Value t31532[] = {get(L3_18545, NM(48), SITE(20645)), WHITE34_18546, Value(({ double t31533 = (0.45 + (0.3 * num(get(L3_18545, NM(278), SITE(20646))))); (t31533 - (0.27 * num(get(L3_18545, NM(218), SITE(20647))))); }))}; call(mixc17_18544, undefined, t31532, uint32_t(3)); }); Value at15_18564 = Value(function(w1926, "at15", 1, {Q5_18551, X02_18553, dX_18555, M7_18552}, 2));
Value bare6_18565 = get(R4_18538, NM(59), SITE(20648));
Value A_3_18566 = ({ const Value t31534[] = {world_18542}; call(G.ageOf_1549, undefined, t31534, uint32_t(1)); }); Value parts4_18567 = ({ const Value t31535 = A_3_18566; ({ const Value t31536[] = {X02_18553, X12_18554}; invoke(t31535, NM(368), SITE(20649), t31536, uint32_t(2)); }); });

Value kinds4_18571 = Value(array());
{ double k_18614 = std::floor((num(X02_18553) / G.PATCH_911));
for (; less(Value(({ double t31538 = k_18614; (t31538 * G.PATCH_911); })), X12_18554, 0); (k_18614 = (k_18614 + 1.0))) {
{
Value q2_18615 = f519(world_18542, Value(({ double t31539 = k_18614; (t31539 * G.PATCH_911); })));
if (!truthy(({ const Value t31540 = kinds4_18571; ({ const Value t31541[] = {q2_18615}; invoke(t31540, NM(292), SITE(20650), t31541, uint32_t(1)); }); }))) {
(void)({ const Value t31542 = kinds4_18571; ({ const Value t31543[] = {q2_18615}; invoke(t31542, NM(2), SITE(20651), t31543, uint32_t(1)); }); });
}
}
} }


Value loose3_18575 = Value(function(w1935, "loose3", 1, {S37_18558}, 2)); Value rim0_18576 = Value(function(w1936, "rim0", 1, {}, 2)); Value rim1_18577 = Value(function(w1937, "rim1", 1, {}, 2));
(void)({ Value t31544 = Value(function(w1938, "", 1, {rim0_18576, Q5_18551}, 2)); Value t31545 = get(S37_18558, NM(202), SITE(20652)); double t31546 = (0.6 * num(get(element(Q5_18551, double(i32(num(M7_18552)) >> (u32(1.0) & 31))), NM(202), SITE(20653)))); f1929(t31544, t31545, t31546, 1.0, Value(function(w1939, "", 1, {loose3_18575, S37_18558}, 2)), 2.0, parts4_18567, c2_18539, M7_18552, bare6_18565, Q5_18551, PX_18540, PY_18541, H6_18557, X02_18553, dX_18555, css12_18543, smear_18548, A_3_18566, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562); });
(void)({ Value t31547 = Value(function(w1940, "", 1, {rim1_18577, Q5_18551}, 2)); Value t31548 = get(S37_18558, NM(202), SITE(20654)); double t31549 = (0.95 * num(get(element(Q5_18551, double(i32(num(M7_18552)) >> (u32(1.0) & 31))), NM(202), SITE(20655)))); f1929(t31547, t31548, t31549, 1.6, Value(function(w1941, "", 1, {loose3_18575, S37_18558}, 2)), 0.0, parts4_18567, c2_18539, M7_18552, bare6_18565, Q5_18551, PX_18540, PY_18541, H6_18557, X02_18553, dX_18555, css12_18543, smear_18548, A_3_18566, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562); });
if (truthy(f1932(loose3_18575, uniform_18560, Q5_18551, M7_18552))) {
{
(void)f1931(rim0_18576, get(S37_18558, NM(202), SITE(20656)), 0.6, loose3_18575, 1.0, MISSING, kinds4_18571, parts4_18567, smear_18548, v_18550, c2_18539, at15_18564, X02_18553, dX_18555, M7_18552, bare6_18565, world_18542, PX_18540, PY_18541, H6_18557, css12_18543, A_3_18566, Q5_18551, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562);
(void)f1931(rim1_18577, get(S37_18558, NM(202), SITE(20657)), 0.95, loose3_18575, 1.0, MISSING, kinds4_18571, parts4_18567, smear_18548, v_18550, c2_18539, at15_18564, X02_18553, dX_18555, M7_18552, bare6_18565, world_18542, PX_18540, PY_18541, H6_18557, css12_18543, A_3_18566, Q5_18551, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562);
}
}
if (truthy(({ const bool t31550 = !truthy(f1932(Value(function(w1942, "", 1, {}, 2)), uniform_18560, Q5_18551, M7_18552)); t31550 ? Value(t31550) : f1932(Value(function(w1943, "", 1, {}, 2)), uniform_18560, Q5_18551, M7_18552); }))) {
(void)f1981(K_18537, R4_18538);
}
if (truthy(get(S37_18558, NM(830), SITE(20658)))) {
{ Box* l_18655 = box(Value(1.0));
for (bool t31551 = false;; t31551 = true) { if (t31551) { l_18655 = box(l_18655->v); (l_18655->v = Value((num(l_18655->v) + 1.0)));
 } if (!({ Value t31552 = l_18655->v; less(t31552, Value(f1934(TX(1803), M7_18552, Q5_18551)), 0); })) break;
(void)({ Value t31553 = Value(function(w1944, "", 0, {Value(reinterpret_cast<uint64_t>(l_18655), 0)}, 2)); Value t31554 = Value(function(w1945, "", 1, {Value(reinterpret_cast<uint64_t>(l_18655), 0)}, 2)); f1931(t31553, TX(1477), 0.75, t31554, num(add(Value(2.0), l_18655->v)), 1.0, kinds4_18571, parts4_18567, smear_18548, v_18550, c2_18539, at15_18564, X02_18553, dX_18555, M7_18552, bare6_18565, world_18542, PX_18540, PY_18541, H6_18557, css12_18543, A_3_18566, Q5_18551, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562); });
} }
}
{ Box* l_18657 = box(Value(1.0));
for (bool t31555 = false;; t31555 = true) { if (t31555) { l_18657 = box(l_18657->v); (l_18657->v = Value((num(l_18657->v) + 1.0)));
 } if (!({ Value t31556 = l_18657->v; less(t31556, Value(f1934(TX(1803), M7_18552, Q5_18551)), 0); })) break;
(void)({ Value t31557 = Value(function(w1946, "", 0, {Value(reinterpret_cast<uint64_t>(l_18657), 0)}, 2)); Value t31558 = Value(function(w1947, "", 1, {Value(reinterpret_cast<uint64_t>(l_18657), 0)}, 2)); f1931(t31557, TX(1628), 0.9, t31558, num(add(Value(2.0), l_18657->v)), MISSING, kinds4_18571, parts4_18567, smear_18548, v_18550, c2_18539, at15_18564, X02_18553, dX_18555, M7_18552, bare6_18565, world_18542, PX_18540, PY_18541, H6_18557, css12_18543, A_3_18566, Q5_18551, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562); });
} }
{ Box* l_18659 = box(Value(1.0));
for (bool t31559 = false;; t31559 = true) { if (t31559) { l_18659 = box(l_18659->v); (l_18659->v = Value((num(l_18659->v) + 1.0)));
 } if (!({ Value t31560 = l_18659->v; less(t31560, Value(f1934(TX(1447), M7_18552, Q5_18551)), 0); })) break;
(void)({ Value t31561 = Value(function(w1948, "", 1, {Value(reinterpret_cast<uint64_t>(l_18659), 0)}, 2)); Value t31562 = Value(function(w1949, "", 1, {Value(reinterpret_cast<uint64_t>(l_18659), 0)}, 2)); f1931(t31561, TX(1628), 0.8, t31562, num(add(Value(4.0), l_18659->v)), MISSING, kinds4_18571, parts4_18567, smear_18548, v_18550, c2_18539, at15_18564, X02_18553, dX_18555, M7_18552, bare6_18565, world_18542, PX_18540, PY_18541, H6_18557, css12_18543, A_3_18566, Q5_18551, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562); });
} }

mid5_18579->v = Value(function(w1954, "mid5", 1, {}, 2)); Value blind_18580 = get(R4_18538, NM(419), SITE(20659));
if (truthy(f1932(Value(function(w1956, "", 1, {}, 2)), uniform_18560, Q5_18551, M7_18552))) {
{
Value two8_18676 = get(S37_18558, NM(1325), SITE(20660));
{
Value K0_18677 = get(S37_18558, NM(1326), SITE(20661)); Value k_18678 = get(S37_18558, NM(1006), SITE(20662));
if (truthy(({ const Value t31563 = get(S37_18558, NM(71), SITE(20663)); !truthy(t31563) ? t31563 : f1932(Value(function(w1958, "", 1, {}, 2)), uniform_18560, Q5_18551, M7_18552); }))) {
(void)f1950(Value(function(w1959, "", 1, {}, 2)), Q5_18551, c2_18539, PX_18540, X02_18553, dX_18555, mid5_18579, PY_18541, H6_18557, css12_18543, M7_18552, bare6_18565, mixc17_18544, L3_18545);
}
(void)f1931(mid5_18579->v, K0_18677, 0.92, Value(function(w1960, "", 2, {blind_18580}, 2)), MISSING, MISSING, kinds4_18571, parts4_18567, smear_18548, v_18550, c2_18539, at15_18564, X02_18553, dX_18555, M7_18552, bare6_18565, world_18542, PX_18540, PY_18541, H6_18557, css12_18543, A_3_18566, Q5_18551, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562);
for (Walk t31564((truthy(two8_18676) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t31564.next();) { Value e_18685 = t31564.now();
(void)({ Value t31565 = Value(function(w1961, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_18579), 0), Q5_18551, e_18685}, 2)); double t31566 = (truthy(two8_18676) ? 0.95 : 1.5); f1929(t31565, k_18678, 0.9, t31566, Value(function(w1962, "", 2, {blind_18580}, 2)), MISSING, parts4_18567, c2_18539, M7_18552, bare6_18565, Q5_18551, PX_18540, PY_18541, H6_18557, X02_18553, dX_18555, css12_18543, smear_18548, A_3_18566, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562); });
}
for (Walk t31567(listed({Value((-1.0)), Value(1.0)})); t31567.next();) { Value e_18689 = t31567.now();
(void)({ Value t31568 = Value(function(w1963, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_18579), 0), Q5_18551, e_18689}, 2)); Value t31569 = (equal(K0_18677, TX(44)) ? TX(44) : k_18678); f1929(t31568, t31569, 0.85, 1.1, Value(function(w1964, "", 1, {}, 2)), MISSING, parts4_18567, c2_18539, M7_18552, bare6_18565, Q5_18551, PX_18540, PY_18541, H6_18557, X02_18553, dX_18555, css12_18543, smear_18548, A_3_18566, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562); });
}
}
if (!uniform_18560) {
{
(void)({ const Value t31570 = c2_18539; invoke(t31570, NM(174), SITE(20664), nullptr, uint32_t(0)); });
{ double j_18692 = std::floor((num(X02_18553) / 5.0));
for (; less(Value((j_18692 * 5.0)), X12_18554, 0); (j_18692 = (j_18692 + 1.0))) {
{
double X_18693 = (j_18692 * 5.0); Value i_18694 = ({ const Value t31572[] = {Value(Jround(((X_18693 - num(X02_18553)) / num(dX_18555)))), Value(0.0), M7_18552}; call(G.clamp11_1797, undefined, t31572, uint32_t(3)); }); Value q2_18695 = element(Q5_18551, i_18694);
if (truthy(({ const bool t31573 = ((!less(get(q2_18695, NM(4), SITE(20665)), Value(0.02), 1) || less(get(q2_18695, NM(523), SITE(20666)), Value(0.1), 1)) || !f1955(q2_18695)); t31573 ? Value(t31573) : element(bare6_18565, i_18694); }))) {
continue;
}
double z_18696 = f1954(q2_18695);
(void)({ const Value t31574 = c2_18539; ({ const Value t31575[] = {({ const Value t31576[] = {Value(X_18693), Value((z_18696 - 0.3))}; call(PX_18540, undefined, t31576, uint32_t(2)); }), ({ const Value t31577[] = {({ const Value t31578[] = {Value(X_18693)}; call(H6_18557, undefined, t31578, uint32_t(1)); }), Value((z_18696 - 0.3))}; call(PY_18541, undefined, t31577, uint32_t(2)); })}; invoke(t31574, NM(181), SITE(20667), t31575, uint32_t(2)); }); });
(void)({ const Value t31579 = c2_18539; ({ const Value t31580[] = {({ const Value t31581[] = {Value((X_18693 + 2.4)), Value((z_18696 + 0.5))}; call(PX_18540, undefined, t31581, uint32_t(2)); }), ({ const Value t31582[] = {({ const Value t31583[] = {Value(X_18693)}; call(H6_18557, undefined, t31583, uint32_t(1)); }), Value((z_18696 + 0.5))}; call(PY_18541, undefined, t31582, uint32_t(2)); })}; invoke(t31579, NM(180), SITE(20668), t31580, uint32_t(2)); }); });
}
} }
(void)({ const Value t31585 = ({ const Value t31584[] = {f1925(get(S37_18558, NM(1326), SITE(20669)), mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562), Value((0.6 / (1.0 + (num(smear_18548) * 0.8))))}; call(css12_18543, undefined, t31584, uint32_t(2)); }); set(c2_18539, NM(173), t31585, SITE(20670)); t31585; });
(void)({ const double t31586 = 1.2; set(c2_18539, NM(177), Value(t31586), SITE(20671)); t31586; });
(void)({ const Value t31587 = c2_18539; invoke(t31587, NM(178), SITE(20672), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1932(Value(function(w1965, "", 1, {}, 2)), uniform_18560, Q5_18551, M7_18552))) {
{
Value k_18700 = get(S37_18558, NM(1327), SITE(20673));
(void)({ Value t31588 = Value(function(w1968, "", 1, {Q5_18551}, 2)); f1929(t31588, k_18700, 0.75, 1.2, Value(function(w1969, "", 1, {}, 2)), MISSING, parts4_18567, c2_18539, M7_18552, bare6_18565, Q5_18551, PX_18540, PY_18541, H6_18557, X02_18553, dX_18555, css12_18543, smear_18548, A_3_18566, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562); });
(void)({ Value t31589 = Value(function(w1970, "", 1, {Q5_18551}, 2)); f1929(t31589, k_18700, 0.4, 0.9, Value(function(w1971, "", 1, {}, 2)), MISSING, parts4_18567, c2_18539, M7_18552, bare6_18565, Q5_18551, PX_18540, PY_18541, H6_18557, X02_18553, dX_18555, css12_18543, smear_18548, A_3_18566, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562); });

Value grass3_18702 = Value(function(w1975, "grass3", 1, {}, 2)); Value wall5_18703 = Value(function(w1976, "wall5", 1, {}, 2));
(void)({ Value t31590 = Value(function(w1977, "", 1, {}, 2)); f1972(grass3_18702, t31590, Value(function(w1978, "", 1, {}, 2)), 0.0, 0.0, c2_18539, Q5_18551, PX_18540, X02_18553, dX_18555, PY_18541, P15_18556, M7_18552); });
(void)({ const Value t31593 = ({ const Value t31591[] = {(truthy(get(R4_18538, NM(149), SITE(20675))) ? ({ const Value t31592[] = {get(R4_18538, NM(1328), SITE(20674)), BLACK22_18547, Value(0.35)}; call(mixc17_18544, undefined, t31592, uint32_t(3)); }) : ground5_18549)}; call(css12_18543, undefined, t31591, uint32_t(1)); }); set(c2_18539, NM(25), t31593, SITE(20676)); t31593; });
(void)({ const Value t31594 = c2_18539; invoke(t31594, NM(176), SITE(20677), nullptr, uint32_t(0)); });
Value zw_18704 = Value(function(w1979, "zw", 1, {}, 2));
if (truthy(f1932(wall5_18703, uniform_18560, Q5_18551, M7_18552))) {
{
(void)f1972(wall5_18703, zw_18704, zw_18704, 0.0, 0.85, c2_18539, Q5_18551, PX_18540, X02_18553, dX_18555, PY_18541, P15_18556, M7_18552);
(void)({ const Value t31599 = ({ const Value t31595[] = {({ const Value t31596[] = {({ const Value t31597 = L3_18545; ({ const Value t31598[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t31597, NM(282), SITE(20678), t31598, uint32_t(1)); }); }), get(L3_18545, NM(78), SITE(20679)), Value(0.22)}; call(mixc17_18544, undefined, t31596, uint32_t(3)); })}; call(css12_18543, undefined, t31595, uint32_t(1)); }); set(c2_18539, NM(25), t31599, SITE(20680)); t31599; });
(void)({ const Value t31600 = c2_18539; invoke(t31600, NM(176), SITE(20681), nullptr, uint32_t(0)); });
(void)f1972(wall5_18703, zw_18704, zw_18704, 0.78, 0.87, c2_18539, Q5_18551, PX_18540, X02_18553, dX_18555, PY_18541, P15_18556, M7_18552);
(void)({ const Value t31605 = ({ const Value t31601[] = {({ const Value t31602[] = {({ const Value t31603 = L3_18545; ({ const Value t31604[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t31603, NM(282), SITE(20682), t31604, uint32_t(1)); }); }), get(L3_18545, NM(78), SITE(20683)), Value(0.15)}; call(mixc17_18544, undefined, t31602, uint32_t(3)); })}; call(css12_18543, undefined, t31601, uint32_t(1)); }); set(c2_18539, NM(25), t31605, SITE(20684)); t31605; });
(void)({ const Value t31606 = c2_18539; invoke(t31606, NM(176), SITE(20685), nullptr, uint32_t(0)); });
Value fade_18729 = ({ const Value t31607[] = {Value((1.0 - (num(smear_18548) / 2.4)))}; call(G.clamp11_1797, undefined, t31607, uint32_t(1)); });
if (less(fade_18729, Value(0.05), 1)) {
{
(void)({ const Value t31608 = c2_18539; invoke(t31608, NM(174), SITE(20686), nullptr, uint32_t(0)); });
{ double X_18730 = (std::ceil((num(X02_18553) / 6.0)) * 6.0);
for (; less(Value(X_18730), X12_18554, 0); (void)(X_18730 = (X_18730 + 6.0))) {
{
Value q2_18731 = f1926(Value(X_18730), Q5_18551, X02_18553, dX_18555, M7_18552);
if (!f1976(q2_18731)) {
continue;
}
double z_18732 = f1979(q2_18731);
(void)({ const Value t31610 = c2_18539; ({ const Value t31611[] = {({ const Value t31612[] = {Value(X_18730), Value(z_18732)}; call(PX_18540, undefined, t31612, uint32_t(2)); }), ({ const Value t31613[] = {({ const Value t31614[] = {Value(X_18730)}; call(H6_18557, undefined, t31614, uint32_t(1)); }), Value(z_18732)}; call(PY_18541, undefined, t31613, uint32_t(2)); })}; invoke(t31610, NM(181), SITE(20687), t31611, uint32_t(2)); }); });
(void)({ const Value t31615 = c2_18539; ({ const Value t31616[] = {({ const Value t31617[] = {Value(X_18730), Value(z_18732)}; call(PX_18540, undefined, t31617, uint32_t(2)); }), ({ const Value t31618[] = {add(({ const Value t31619[] = {Value(X_18730)}; call(H6_18557, undefined, t31619, uint32_t(1)); }), Value(0.8)), Value(z_18732)}; call(PY_18541, undefined, t31618, uint32_t(2)); })}; invoke(t31615, NM(180), SITE(20688), t31616, uint32_t(2)); }); });
}
} }
(void)({ const Value t31621 = ({ const Value t31620[] = {BLACK22_18547, Value((0.3 * num(fade_18729)))}; call(css12_18543, undefined, t31620, uint32_t(2)); }); set(c2_18539, NM(173), t31621, SITE(20689)); t31621; });
(void)({ const double t31622 = 0.9; set(c2_18539, NM(177), Value(t31622), SITE(20690)); t31622; });
(void)({ const Value t31623 = c2_18539; invoke(t31623, NM(178), SITE(20691), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1932(grass3_18702, uniform_18560, Q5_18551, M7_18552))) {
{
if (uniform_18560) {
(void)({ const Value t31624 = R4_18538; ({ const Value t31625[] = {X02_18553, X12_18554, Value(f1979(element(Q5_18551, 0.0))), Value(0.78), Value(1.0)}; invoke(t31624, NM(523), SITE(20692), t31625, uint32_t(5)); }); });
} else {
{
Box* a2_18733 = box(null);

{ double i_18737 = 0.0;
for (; less(Value(i_18737), M7_18552, 2); (i_18737 = (i_18737 + 1.0))) {
{
Value X_18738 = add(X02_18553, Value((i_18737 * num(dX_18555))));
if (f1975(element(Q5_18551, i_18737))) {
(void)({ Value t31627 = a2_18733->v; if (t31627.none()) { t31627 = X_18738; a2_18733->v = t31627; } t31627; });
} else {
(void)f1980(X_18738, a2_18733, R4_18538, zw_18704, at15_18564, Q5_18551, X02_18553, dX_18555, M7_18552);
}
}
} }
(void)f1980(X12_18554, a2_18733, R4_18538, zw_18704, at15_18564, Q5_18551, X02_18553, dX_18555, M7_18552);
}
}
}
}
}
}
(void)f1985(K_18537, R4_18538, f1925(TX(1628), mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562), at15_18564);
(void)f1987(K_18537, R4_18538, white2_18562);
(void)({ land2_18559; undefined; });
return undefined;
}
// lean_ 58227
double f2070(double X_20005, Value i_20006, Value way4_20007, Value R4_19946, Box* land2_19430, double n3_19936, Box* f3_19433, double i0_19939, double dx_19938, Value z_19937, Value z2_19953, Value R22_19955, double dx2_19954, Value world_19414) { Globals& G = *now_; 
double a3_20008 = ((({ Value t35122 = ({ Value t35118 = get(R4_19946, NM(197), SITE(22734)); element(t35118, ({ const Value t35116 = land2_19430->v; ({ const Value t35117[] = {Value(n3_19936), f3_19433->v, add(add(Value(i0_19939), i_20006), Value(1.0))}; invoke(t35116, NM(1404), SITE(22735), t35117, uint32_t(3)); }); })); }); (num(t35122) - num(({ Value t35121 = get(R4_19946, NM(197), SITE(22736)); element(t35121, ({ const Value t35119 = land2_19430->v; ({ const Value t35120[] = {Value(n3_19936), f3_19433->v, Value((num(add(Value(i0_19939), i_20006)) - 1.0))}; invoke(t35119, NM(1404), SITE(22737), t35120, uint32_t(3)); }); })); }))); }) / (2.0 * dx_19938)) * num(way4_20007)); double t_20009 = ({ double t35129 = Jmax(0.0, ({ double t35127 = ({ Value t35126 = ({ Value t35125 = get(R4_19946, NM(197), SITE(22738)); element(t35125, ({ const Value t35123 = land2_19430->v; ({ const Value t35124[] = {Value(n3_19936), f3_19433->v, add(Value(i0_19939), i_20006)}; invoke(t35123, NM(1404), SITE(22739), t35124, uint32_t(3)); }); })); }); (num(t35126) - num(f2067(X_20005, R22_19955, land2_19430, n3_19936, f3_19433, dx2_19954, world_19414))); }); (t35127 / Jmax(4.0, (num(z_19937) - num(z2_19953)))); })); (t35129 * (1.0 + (0.9 * num(({ const Value t35128[] = {Value((num(z_19937) - num(z2_19953))), Value(12.0), Value(55.0)}; call(G.ease_227, undefined, t35128, uint32_t(3)); }))))); });
return ((a3_20008 < 0.0) ? 0.0 : Jhypot(a3_20008, t_20009));
}
// H6 58365
Value f2086(double q2_20116, Box* PY_19449, Box* land2_19430, Value z_20101, Value z2_20103, double u_20109, Box* yh_19445, Box* H0_19442, Box* f3_19433, Box* dz_19425) { Globals& G = *now_; 
return ({ const Value t35290[] = {Value(f2319(({ const Value t35291 = land2_19430->v; ({ const Value t35292[] = {Value(q2_20116), z_20101}; invoke(t35291, NM(53), SITE(22832), t35292, uint32_t(2)); }); }), z_20101, yh_19445, H0_19442, f3_19433, dz_19425)), Value(f2319(({ const Value t35293 = land2_19430->v; ({ const Value t35294[] = {Value(q2_20116), z2_20103}; invoke(t35293, NM(53), SITE(22833), t35294, uint32_t(2)); }); }), z2_20103, yh_19445, H0_19442, f3_19433, dz_19425)), Value(u_20109)}; call(G.mix3_225, undefined, t35290, uint32_t(3)); });
}
// pt 59828
Value f2196(double u_20957, double w__20958, Value x_20910, double K_20953, double S37_20952, double m3_20905, Value y_20911) { 
return listed({add(x_20910, Value((((u_20957 * K_20953) - (w__20958 * S37_20952)) * m3_20905))), Value((num(y_20911) - (((4.0 + (u_20957 * S37_20952)) + (w__20958 * K_20953)) * m3_20905)))});
}
// function 60388
Value w2231(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21172 = c.fn->held_()[2]; Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19414 = c.fn->held_()[4]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21171 = c.fn->held_()[11]; const double m3_21175 = num(c.fn->held_()[12]);  Value X_21183 = c[0]; Value i_21184 = c[1]; 
const Value t38256 = listOf(f2229(X_21183, PX_19448, zf_21172, PY_19449, world_19414, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); Value x_21185 = element(t38256, 0.0); Value y_21186 = element(t38256, 1.0);
(void)({ const Value t38257 = c2_19412->v; const Value t38258 = element(t38257, (truthy(i_21184) ? TX(106) : TX(107))); ({ const Value t38259[] = {x_21185, Value((num(y_21186) - f2230(X_21183, g_21171, m3_21175)))}; call(t38258, t38257, t38259, uint32_t(2)); }); });
return undefined;
}
// function 60442
Value w2239(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19414 = c.fn->held_()[3]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_21224 = c[0]; Value i_21225 = c[1]; 
return ({ const Value t38319 = c2_19412->v; const Value t38320 = element(t38319, (truthy(i_21225) ? TX(106) : TX(107))); ({ const Value t38321[] = {f2318(X_21224, Value(f2237(X_21224, world_19414)), carX_19443, s2_19435, f3_19433, dz_19425), Value(({ Value t38324 = ({ const Value t38322 = world_19414; ({ const Value t38323[] = {X_21224}; invoke(t38322, NM(40), SITE(24541), t38323, uint32_t(1)); }); }); f2319(t38324, Value(f2237(X_21224, world_19414)), yh_19445, H0_19442, f3_19433, dz_19425); }))}; call(t38320, t38319, t38321, uint32_t(2)); }); });
}
// turn5 57224
Value f2317(Value key7_21838, Value rate_21839, Box* gone__19428) { 
return ({ const Value t39934 = gone__19428->v; ({ const Value t39935[] = {key7_21838, rate_21839}; invoke(t39934, NM(380), SITE(25505), t39935, uint32_t(2)); }); });
}
Value w2317(const Call& c) { (void)c; Box* gone__19428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2317(c[0], c[1], gone__19428)); }
// onGround 57232
Value f2325(Value X_21853, Value z_21854, Box* land2_19430, Value world_19414) { Globals& G = *now_; 
return (less(z_21854, Value(53.0), 3) ? ({ const Value t39946 = land2_19430->v; ({ const Value t39947[] = {X_21853, z_21854}; invoke(t39946, NM(53), SITE(25506), t39947, uint32_t(2)); }); }) : (less(z_21854, Value(45.0), 2) ? ({ const Value t39948 = world_19414; ({ const Value t39949[] = {X_21853}; invoke(t39948, NM(40), SITE(25507), t39949, uint32_t(1)); }); }) : ({ const Value t39950[] = {({ const Value t39951 = world_19414; ({ const Value t39952[] = {X_21853}; invoke(t39951, NM(40), SITE(25508), t39952, uint32_t(1)); }); }), ({ const Value t39953 = land2_19430->v; ({ const Value t39954[] = {X_21853, Value(53.0)}; invoke(t39953, NM(53), SITE(25509), t39954, uint32_t(2)); }); }), Value(((num(z_21854) - 45.0) / 8.0))}; call(G.mix3_225, undefined, t39950, uint32_t(3)); })));
}
Value w2325(const Call& c) { (void)c; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19414 = c.fn->held_()[1]; return Value(f2325(c[0], c[1], land2_19430, world_19414)); }
// function 57233
Value w2326(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21855 = c[0]; Value i_21856 = c[1]; 
return Value(Jmax(num(q2_21855), ({ Value t39957 = ({ const Value t39955[] = {Value((num(own9_19420->v) - num(get(i_21856, NM(77), SITE(25510))))), Value((-3.0)), Value(12.0)}; call(G.ease_227, undefined, t39955, uint32_t(3)); }); (num(t39957) * (1.0 - num(({ const Value t39956[] = {Value((num(own9_19420->v) - num(get(i_21856, NM(75), SITE(25511))))), Value(0.0), Value(30.0)}; call(G.ease_227, undefined, t39956, uint32_t(3)); })))); })));
}
// outline4 64844
Value f2508(Value c2_22695, Value Q5_22708, Value o_22694, Value y_22691) { 
(void)({ const Value t41424 = c2_22695; invoke(t41424, NM(174), SITE(26569), nullptr, uint32_t(0)); });
(void)({ const Value t41425 = Q5_22708; ({ const Value t41426[] = {Value(function(w2509, "", 2, {c2_22695}, 2))}; invoke(t41425, NM(21), SITE(26570), t41426, uint32_t(1)); }); });
(void)({ const Value t41427 = c2_22695; ({ const Value t41428[] = {({ Value t41432 = element(({ const Value t41429 = Q5_22708; ({ const Value t41430[] = {Value((-1.0))}; invoke(t41429, NM(53), SITE(26571), t41430, uint32_t(1)); }); }), 0.0); add(t41432, ({ const Value t41431 = get(o_22694, NM(1146), SITE(26572)); truthy(t41431) ? t41431 : Value(0.0); })); }), ({ Value t41434 = add(y_22691, Value(5.0)); add(t41434, ({ const Value t41433 = get(o_22694, NM(1146), SITE(26573)); truthy(t41433) ? t41433 : Value(0.0); })); })}; invoke(t41427, NM(180), SITE(26574), t41428, uint32_t(2)); }); });
(void)({ const Value t41435 = c2_22695; ({ const Value t41436[] = {Value(({ Value t41438 = element(element(Q5_22708, 0.0), 0.0); (num(t41438) - num(({ const Value t41437 = get(o_22694, NM(1146), SITE(26575)); truthy(t41437) ? t41437 : Value(0.0); }))); })), ({ Value t41440 = add(y_22691, Value(5.0)); add(t41440, ({ const Value t41439 = get(o_22694, NM(1146), SITE(26576)); truthy(t41439) ? t41439 : Value(0.0); })); })}; invoke(t41435, NM(180), SITE(26577), t41436, uint32_t(2)); }); });
(void)({ const Value t41441 = c2_22695; invoke(t41441, NM(179), SITE(26578), nullptr, uint32_t(0)); });
return undefined;
}
// all6 65128
Value f2536(double d_22949, Value c2_22931, Value top3_22941, Value low9_22942) { if (missing(d_22949)) d_22949 = 0.0; 
(void)({ const Value t41786 = c2_22931; invoke(t41786, NM(174), SITE(26807), nullptr, uint32_t(0)); });
(void)({ const Value t41787 = top3_22941; ({ const Value t41788[] = {Value(function(w2537, "", 2, {c2_22931, Value(d_22949)}, 2))}; invoke(t41787, NM(21), SITE(26808), t41788, uint32_t(1)); }); });
{ double i_22952 = (num(lengthOf(low9_22942, SITE(26809))) - 1.0);
for (; (i_22952 >= 0.0); (i_22952 = (i_22952 - 1.0))) {
(void)({ const Value t41790 = c2_22931; ({ const Value t41791[] = {element(element(low9_22942, i_22952), 0.0), element(element(low9_22942, i_22952), 1.0)}; invoke(t41790, NM(180), SITE(26810), t41791, uint32_t(2)); }); });
} }
(void)({ const Value t41792 = c2_22931; invoke(t41792, NM(179), SITE(26811), nullptr, uint32_t(0)); });
return undefined;
}
// h4 66143
Value f2542(double n3_22995, Value sd_22989, double b_22990) { Globals& G = *now_; 
return ({ const Value t41880[] = {sd_22989, Value(1902.0), Value(((b_22990 * 40.0) + n3_22995))}; call(G.hash_228, undefined, t41880, uint32_t(3)); });
}
// crust 66599
Value f2569(Value K_23173) { Globals& G = *now_; 
const Value t42330 = K_23173; needObject(t42330); Value c2_23174 = get(t42330, NM(154), SITE(27096)); Value css12_23175 = get(t42330, NM(248), SITE(27097)); Value L3_23176 = get(t42330, NM(186), SITE(27098)); Value mixc17_23177 = get(t42330, NM(249), SITE(27099)); Value sd_23178 = get(get(K_23173, NM(144), SITE(27100)), NM(131), SITE(27101)); Value zs_23179 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_23180 = ({ const Value t42331[] = {K_23173, TX(1947)}; call(G.share2_2147, undefined, t42331, uint32_t(2)); }); Value land2_23181 = get(K_23173, NM(78), SITE(27102)); Value edge5_23182 = ({ const Value t42332[] = {({ const Value t42333 = L3_23176; ({ const Value t42334[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t42333, NM(282), SITE(27103), t42334, uint32_t(1)); }); }), get(L3_23176, NM(78), SITE(27104)), Value(0.3)}; call(mixc17_23177, undefined, t42332, uint32_t(3)); }); Value l_23183 = Value(array());

{ double e_23189 = 0.0;
for (; (e_23189 < 13.0); (e_23189 = (e_23189 + 1.0))) {
{
Value z_23190 = element(zs_23179, e_23189); double G17_23191 = (5.6 + (num(z_23190) * 0.034)); double m3_23192 = ({ Value t42336 = get(K_23173, NM(196), SITE(27105)); (num(t42336) / num(add(z_23190, get(K_23173, NM(300), SITE(27106))))); }); Value xl_23193 = ({ const Value t42337 = K_23173; ({ const Value t42338[] = {get(K_23173, NM(77), SITE(27107)), z_23190}; invoke(t42337, NM(311), SITE(27108), t42338, uint32_t(2)); }); }); double j0_23194 = (std::floor((({ Value t42339 = get(K_23173, NM(77), SITE(27109)); (num(t42339) - (((num(xl_23193) - num(get(get(K_23173, NM(107), SITE(27110)), NM(7), SITE(27111)))) + 20.0) / m3_23192)); }) / G17_23191)) - 1.0); double j1_23195 = (std::ceil((num(({ Value t42340 = get(K_23173, NM(77), SITE(27112)); add(t42340, Value(((num(add(get(K_23173, NM(315), SITE(27113)), Value(20.0))) - num(xl_23193)) / m3_23192))); })) / G17_23191)) + 1.0);
(void)({ const Value t42341 = c2_23174; invoke(t42341, NM(174), SITE(27114), nullptr, uint32_t(0)); });
double any2_23197 = 0.0;
{ double j_23200 = j0_23194;
for (; (j_23200 <= j1_23195); (j_23200 = (j_23200 + 1.0))) {
{
const Value t42344 = listOf(({ double t42343 = e_23189; f2570(t42343, j_23200, z_23190, sd_23178, zs_23179); })); Value X_23201 = element(t42344, 0.0); Value z1_23202 = element(t42344, 1.0);
if ((less(({ const Value t42345[] = {X_23201}; call(on13_23180, undefined, t42345, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_23201) - num(get(K_23173, NM(77), SITE(27115))))) > 1500.0))) {
continue;
}
const Value t42347 = listOf(({ double t42346 = e_23189; f2570(t42346, (j_23200 + 1.0), z_23190, sd_23178, zs_23179); })); Value Xb_23203 = element(t42347, 0.0); Value zb_23204 = element(t42347, 1.0); double G22_23205 = (5.6 + (num(element(zs_23179, (e_23189 + 1.0))) * 0.034)); double k_23206 = Jround(({ double t42348 = (num(X_23201) / G22_23205); (t42348 - (0.5 * double(i32((e_23189 + 1.0)) & i32(1.0)))); })); const Value t42350 = listOf(({ double t42349 = (e_23189 + 1.0); f2570(t42349, k_23206, element(zs_23179, (e_23189 + 1.0)), sd_23178, zs_23179); })); Value Xc_23207 = element(t42350, 0.0); Value zc_23208 = element(t42350, 1.0); Value x_23209 = ({ const Value t42351 = K_23173; ({ const Value t42352[] = {X_23201, z1_23202}; invoke(t42351, NM(311), SITE(27116), t42352, uint32_t(2)); }); }); Value yy_23210 = f2571(X_23201, z1_23202, K_23173, land2_23181);
(void)({ const Value t42353 = c2_23174; ({ const Value t42354[] = {({ const Value t42355 = K_23173; ({ const Value t42356[] = {Xb_23203, zb_23204}; invoke(t42355, NM(311), SITE(27117), t42356, uint32_t(2)); }); }), f2571(Xb_23203, zb_23204, K_23173, land2_23181)}; invoke(t42353, NM(181), SITE(27118), t42354, uint32_t(2)); }); });
(void)({ const Value t42357 = c2_23174; ({ const Value t42358[] = {x_23209, yy_23210}; invoke(t42357, NM(180), SITE(27119), t42358, uint32_t(2)); }); });
if ((e_23189 < 12.0)) {
(void)({ const Value t42359 = c2_23174; ({ const Value t42360[] = {({ const Value t42361 = K_23173; ({ const Value t42362[] = {Xc_23207, zc_23208}; invoke(t42361, NM(311), SITE(27120), t42362, uint32_t(2)); }); }), f2571(Xc_23207, zc_23208, K_23173, land2_23181)}; invoke(t42359, NM(180), SITE(27121), t42360, uint32_t(2)); }); });
}
(void)(any2_23197 = 1.0);
}
} }
if (!truthy(any2_23197)) {
continue;
}
(void)({ const Value t42365 = ({ const Value t42363[] = {edge5_23182, Value(({ double t42364 = (0.5 * (1.0 - (e_23189 / 17.0))); (t42364 * (1.0 - (num(get(K_23173, NM(387), SITE(27122))) * 0.5))); }))}; call(css12_23175, undefined, t42363, uint32_t(2)); }); set(c2_23174, NM(173), t42365, SITE(27123)); t42365; });
(void)({ const double t42366 = Jmax(0.7, (0.12 * m3_23192)); set(c2_23174, NM(177), Value(t42366), SITE(27124)); t42366; });
(void)({ const Value t42367 = c2_23174; invoke(t42367, NM(178), SITE(27125), nullptr, uint32_t(0)); });
}
} }
(void)({ l_23183; undefined; });
return undefined;
}
// function 67104
Value w2623(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23555 = c.fn->held_()[0]; const Value d_23556 = c.fn->held_()[1];  Value P15_23557 = c[0]; Value r_23558 = c[1]; Value i_23559 = c[2]; Value X_23560 = c[3]; Value Q5_23561 = c[4]; Value K2_23562 = c[5]; Value on13_23563 = c[6]; 
Value k_23564 = ({ const Value t42991[] = {K2_23562, i_23559}; call(G.kindOf4_2185, undefined, t42991, uint32_t(2)); }); Value C6_23565 = ({ Value t42993 = G.NEON2_2078; element(t42993, ({ Value t42992 = G.COLS2_2111; element(t42992, Jmod((Jmod(num(i_23559), 6.0) + 6.0), 6.0)); })); }); Value D10_23566 = ({ Value t42995 = G.NEON2_2078; element(t42995, ({ Value t42994 = G.COLS2_2111; element(t42994, Jmod((Jmod(((num(i_23559) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_23567 = ({ const Value t42996[] = {K2_23562}; call(G.near5_2079, undefined, t42996, uint32_t(1)); });
if (less(k_23564, Value(0.24), 0)) {
{
double w_23568 = 21.0; double h4_23569 = 5.2; Value q2_23570 = ({ Value t42998 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t42998, double(i32((num(({ const Value t42997[] = {Value(1.0)}; call(r_23558, undefined, t42997, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t42999 = P15_23557; ({ const Value t43000[] = {Value(0.0), Value(0.0), Value(w_23568), Value(h4_23569), q2_23570}; invoke(t42999, NM(107), SITE(27518), t43000, uint32_t(5)); }); });
{ double e_23571 = 0.0;
for (; (e_23571 < 3.0); (e_23571 = (e_23571 + 1.0))) {
{
double a2_23572 = (0.5 + (e_23571 * 7.0)); Value n3_23573 = ({ Value t43003 = G.SMALL3_2180; element(t43003, Jmod((Jmod(({ double t43002 = (num(i_23559) * 3.0); (t43002 + e_23571); }), 10.0) + 10.0), 10.0)); }); Value cc_23574 = ({ Value t43005 = G.NEON2_2078; element(t43005, ({ Value t43004 = G.COLS2_2111; element(t43004, Jmod((Jmod(num(add(i_23559, Value(e_23571))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t43006 = P15_23557; ({ const Value t43007[] = {Value(a2_23572), Value(0.5), Value(5.9), Value(2.4), ({ const Value t43008 = K2_23562; ({ const Value t43009[] = {({ const Value t43010 = K2_23562; ({ const Value t43011[] = {({ const Value t43012 = L3_23555; ({ const Value t43013[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t43012, NM(282), SITE(27519), t43013, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t43014 = L3_23555; ({ const Value t43015[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43014, NM(126), SITE(27520), t43015, uint32_t(4)); }); }))))}; invoke(t43010, NM(249), SITE(27521), t43011, uint32_t(3)); }); })}; invoke(t43008, NM(248), SITE(27522), t43009, uint32_t(1)); }); })}; invoke(t43006, NM(107), SITE(27523), t43007, uint32_t(5)); }); });
(void)({ const Value t43016[] = {K2_23562, P15_23557, Value(a2_23572), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(41), {n3_23573, Value(({ double t43017 = (num(i_23559) * 3.0); (t43017 + e_23571); })), ({ const Value t43018 = L3_23555; ({ const Value t43019[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43018, NM(126), SITE(27524), t43019, uint32_t(4)); }); })})}; call(G.goods_6312, undefined, t43016, uint32_t(7)); });
(void)({ const Value t43020 = P15_23557; ({ const Value t43021[] = {listed({listed({listed({Value((a2_23572 + 2.0)), Value(0.5)}), listed({Value((a2_23572 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_23572 + 4.0)), Value(0.5)}), listed({Value((a2_23572 + 4.0)), Value(2.9)})})}), get(P15_23557, NM(254), SITE(27525)), Value(0.8)}; invoke(t43020, NM(261), SITE(27526), t43021, uint32_t(3)); }); });
(void)({ const Value t43022 = P15_23557; ({ const Value t43023[] = {Value((a2_23572 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t43022, NM(107), SITE(27527), t43023, uint32_t(5)); }); });
(void)({ const Value t43024[] = {K2_23562, Q5_23561, n3_23573, Value((a2_23572 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_23573, SITE(27528)))))), cc_23574, ((e_23571 == 1.0) ? on13_23563 : Value(1.0))}; call(G.neonText_2084, undefined, t43024, uint32_t(8)); });
}
} }
(void)({ const Value t43025 = P15_23557; ({ const Value t43026[] = {Value((-0.2)), Value(h4_23569), Value((w_23568 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t43025, NM(107), SITE(27529), t43026, uint32_t(5)); }); });
}
} else {
if (less(k_23564, Value(0.42), 0)) {
{
double h4_23575 = (11.0 + (3.0 * num(({ const Value t43027[] = {Value(2.0)}; call(r_23558, undefined, t43027, uint32_t(1)); })))); double w_23576 = 7.4; Value q2_23577 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t43028 = P15_23557; ({ const Value t43029[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_23575 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43028, NM(107), SITE(27530), t43029, uint32_t(5)); }); });
(void)({ const Value t43030 = P15_23557; ({ const Value t43031[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_23575 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43030, NM(107), SITE(27531), t43031, uint32_t(5)); }); });
(void)({ const Value t43032 = P15_23557; ({ const Value t43033[] = {Value((10.0 - (w_23576 / 2.0))), Value((h4_23575 - 6.4)), Value(w_23576), Value(6.4), q2_23577}; invoke(t43032, NM(107), SITE(27532), t43033, uint32_t(5)); }); });
Value n3_23578 = ({ const Value t43034[] = {i_23559}; call(G.signName_2183, undefined, t43034, uint32_t(1)); });
(void)({ const Value t43035[] = {K2_23562, Q5_23561, n3_23578, Value(10.0), Value((h4_23575 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_23578, SITE(27533)))))), C6_23565, on13_23563}; call(G.neonText_2084, undefined, t43035, uint32_t(8)); });
(void)({ const Value t43036 = P15_23557; ({ const Value t43037[] = {Value(((10.0 - (w_23576 / 2.0)) + 0.4)), Value((h4_23575 - 5.9)), Value((w_23576 - 0.8)), Value(3.0), ({ const Value t43038 = K2_23562; ({ const Value t43039[] = {({ const Value t43040 = K2_23562; ({ const Value t43041[] = {({ const Value t43042 = L3_23555; ({ const Value t43043[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t43042, NM(282), SITE(27534), t43043, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_23556)))}; invoke(t43040, NM(249), SITE(27535), t43041, uint32_t(3)); }); })}; invoke(t43038, NM(248), SITE(27536), t43039, uint32_t(1)); }); })}; invoke(t43036, NM(107), SITE(27537), t43037, uint32_t(5)); }); });
(void)({ const Value t43044 = P15_23557; ({ const Value t43045[] = {({ Value t43047 = listed({TX(1970), TX(1971), TX(1972), TX(1973)}); element(t43047, double(i32((num(({ const Value t43046[] = {Value(3.0)}; call(r_23558, undefined, t43046, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_23575 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t43044, NM(37), SITE(27538), t43045, uint32_t(5)); }); });
(void)({ const Value t43048 = P15_23557; ({ const Value t43049[] = {({ Value t43051 = listed({TX(1974), TX(1975), TX(1976), TX(1977)}); element(t43051, double(i32((num(({ const Value t43050[] = {Value(4.0)}; call(r_23558, undefined, t43050, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_23575 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t43048, NM(37), SITE(27539), t43049, uint32_t(5)); }); });
(void)({ const Value t43052[] = {K2_23562, Q5_23561, listed({listed({listed({Value((10.0 - (w_23576 / 2.0))), Value((h4_23575 - 6.4))}), listed({Value((10.0 - (w_23576 / 2.0))), Value(h4_23575)}), listed({Value((10.0 + (w_23576 / 2.0))), Value(h4_23575)}), listed({Value((10.0 + (w_23576 / 2.0))), Value((h4_23575 - 6.4))}), listed({Value((10.0 - (w_23576 / 2.0))), Value((h4_23575 - 6.4))})})}), D10_23566, Value(1.6)}; call(G.tube3_2083, undefined, t43052, uint32_t(5)); });
(void)({ const Value t43053[] = {K2_23562, P15_23557, Value(function(w2624, "", 2, {Value(w_23576), Value(h4_23575)}, 2))}; call(G.alive_1869, undefined, t43053, uint32_t(3)); });
(void)({ const Value t43054 = P15_23557; ({ const Value t43055[] = {Value(2.0), Value(0.0), Value(1.4), TX(92), Value(double(i32(num(i_23559)) & i32(3.0)))}; invoke(t43054, NM(276), SITE(27540), t43055, uint32_t(5)); }); });
(void)({ const Value t43056[] = {P15_23557, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_23559)) & i32(15.0)))}; call(G.palm2_1962, undefined, t43056, uint32_t(5)); });
(void)({ const Value t43057[] = {P15_23557, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_23559, Value(5.0)))) & i32(15.0)))}; call(G.palm2_1962, undefined, t43057, uint32_t(5)); });
}
} else {
if (less(k_23564, Value(0.56), 0)) {
{
(void)({ const Value t43058 = P15_23557; ({ const Value t43059[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43058, NM(107), SITE(27541), t43059, uint32_t(5)); }); });
(void)({ const Value t43060 = P15_23557; ({ const Value t43061[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t43062 = P15_23557; ({ const Value t43063[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43062, NM(264), SITE(27542), t43063, uint32_t(1)); }); })}; invoke(t43060, NM(260), SITE(27543), t43061, uint32_t(2)); }); });
(void)({ const Value t43064 = P15_23557; ({ const Value t43065[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43064, NM(260), SITE(27544), t43065, uint32_t(2)); }); });
(void)({ const Value t43066 = P15_23557; ({ const Value t43067[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43066, NM(107), SITE(27545), t43067, uint32_t(5)); }); });
(void)({ const Value t43068 = P15_23557; ({ const Value t43069[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t43070 = P15_23557; ({ const Value t43071[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43070, NM(264), SITE(27546), t43071, uint32_t(1)); }); })}; invoke(t43068, NM(260), SITE(27547), t43069, uint32_t(2)); }); });
(void)({ const Value t43072 = P15_23557; ({ const Value t43073[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t43072, NM(260), SITE(27548), t43073, uint32_t(2)); }); });
(void)({ const Value t43074 = P15_23557; ({ const Value t43075[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_23559)) & i32(255.0))), made(SHAPE(453), {Value(1.0)})}; invoke(t43074, NM(269), SITE(27549), t43075, uint32_t(10)); }); });
(void)({ const Value t43076 = P15_23557; ({ const Value t43077[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_23559)) & i32(255.0))), made(SHAPE(453), {Value(1.0)})}; invoke(t43076, NM(269), SITE(27550), t43077, uint32_t(10)); }); });
Value h4_23582 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t43078[] = {K2_23562, Q5_23561, listed({h4_23582}), get(G.NEON2_2078, NM(835), SITE(27551)), Value(1.7)}; call(G.tube3_2083, undefined, t43078, uint32_t(5)); });
(void)({ const Value t43079 = P15_23557; ({ const Value t43080[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43079, NM(107), SITE(27552), t43080, uint32_t(5)); }); });
(void)({ const Value t43081 = P15_23557; ({ const Value t43082[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t43081, NM(107), SITE(27553), t43082, uint32_t(5)); }); });
(void)({ const Value t43083[] = {K2_23562, Q5_23561, TX(1978), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2078, NM(835), SITE(27554)), on13_23563}; call(G.neonText_2084, undefined, t43083, uint32_t(8)); });
(void)({ const Value t43084 = P15_23557; ({ const Value t43085[] = {Value(15.0), Value(0.0), Value(1.1), TX(92), Value(1.0)}; invoke(t43084, NM(276), SITE(27555), t43085, uint32_t(5)); }); });
}
} else {
if (less(k_23564, Value(0.7), 0)) {
{
double n3_23583 = 5.0; double h4_23584 = (2.9 * n3_23583);
{ double e_23585 = 0.0;
for (; (e_23585 < n3_23583); (e_23585 = (e_23585 + 1.0))) {
{
(void)({ const Value t43087 = P15_23557; ({ const Value t43088[] = {Value(1.0), Value((e_23585 * 2.9)), Value(21.0), Value(2.9), ({ const Value t43089 = K2_23562; ({ const Value t43090[] = {({ const Value t43091 = K2_23562; ({ const Value t43092[] = {({ const Value t43093 = L3_23555; ({ const Value t43094[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t43093, NM(282), SITE(27556), t43094, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t43095 = L3_23555; ({ const Value t43096[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t43095, NM(126), SITE(27557), t43096, uint32_t(4)); }); }))))}; invoke(t43091, NM(249), SITE(27558), t43092, uint32_t(3)); }); })}; invoke(t43089, NM(248), SITE(27559), t43090, uint32_t(1)); }); })}; invoke(t43087, NM(107), SITE(27560), t43088, uint32_t(5)); }); });
(void)({ const Value t43097 = P15_23557; ({ const Value t43098[] = {Value(0.8), Value(((e_23585 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t43097, NM(107), SITE(27561), t43098, uint32_t(5)); }); });
if (truthy(e_23585)) {
{
{ double q2_23586 = 0.0;
for (; (q2_23586 < 6.0); (q2_23586 = (q2_23586 + 1.0))) {
if (less(({ const Value t43100[] = {i_23559, Value(e_23585), Value(q2_23586)}; call(G.hash_228, undefined, t43100, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t43101 = P15_23557; ({ const Value t43102[] = {listed({listed({Value((2.0 + (q2_23586 * 3.5))), Value(((e_23585 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_23586 * 3.5))), Value(((e_23585 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_23586 * 3.5))), Value(((e_23585 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_23586 * 3.5))), Value(((e_23585 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_23586 * 3.5))), Value(((e_23585 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_23586 * 3.5))), Value(((e_23585 * 2.9) + 0.1))})}), ({ Value t43104 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t43104, double(i32((num(({ const Value t43103[] = {i_23559, Value(e_23585), Value((q2_23586 + 9.0))}; call(G.hash_228, undefined, t43103, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t43101, NM(260), SITE(27562), t43102, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t43105 = P15_23557; ({ const Value t43106[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t43105, NM(107), SITE(27563), t43106, uint32_t(5)); }); });
(void)({ const Value t43107 = P15_23557; ({ const Value t43108[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_23584 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t43107, NM(107), SITE(27564), t43108, uint32_t(5)); }); });
(void)({ const Value t43109 = P15_23557; ({ const Value t43110[] = {Value(22.2), Value((h4_23584 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t43109, NM(107), SITE(27565), t43110, uint32_t(5)); }); });
(void)({ const Value t43111 = P15_23557; ({ const Value t43112[] = {TX(1493), Value(23.0), Value((h4_23584 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t43111, NM(37), SITE(27566), t43112, uint32_t(5)); }); });
}
} else {
if (less(k_23564, Value(0.82), 0)) {
{
(void)({ const Value t43113 = P15_23557; ({ const Value t43114[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t43113, NM(107), SITE(27567), t43114, uint32_t(5)); }); });
(void)({ const Value t43115 = P15_23557; ({ const Value t43116[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t43117 = K2_23562; ({ const Value t43118[] = {({ const Value t43119 = K2_23562; ({ const Value t43120[] = {get(L3_23555, NM(289), SITE(27568)), ({ const Value t43121 = L3_23555; ({ const Value t43122[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t43121, NM(282), SITE(27569), t43122, uint32_t(1)); }); }), Value(0.6)}; invoke(t43119, NM(249), SITE(27570), t43120, uint32_t(3)); }); })}; invoke(t43117, NM(248), SITE(27571), t43118, uint32_t(1)); }); })}; invoke(t43115, NM(260), SITE(27572), t43116, uint32_t(2)); }); });
(void)({ const Value t43123[] = {K2_23562, P15_23557, Value(function(w2626, "", 2, {L3_23555, d_23556, i_23559}, 2))}; call(G.alive_1869, undefined, t43123, uint32_t(3)); });
(void)({ const Value t43124[] = {P15_23557, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_23559)) & i32(15.0)))}; call(G.palm2_1962, undefined, t43124, uint32_t(5)); });
(void)({ const Value t43125[] = {P15_23557, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_23559, Value(3.0)))) & i32(15.0)))}; call(G.palm2_1962, undefined, t43125, uint32_t(5)); });
}
} else {
if (less(k_23564, Value(0.92), 0)) {
{
(void)({ const Value t43126 = P15_23557; ({ const Value t43127[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t43126, NM(107), SITE(27573), t43127, uint32_t(5)); }); });
{ double f3_23598 = 0.0;
for (; (f3_23598 < 2.0); (f3_23598 = (f3_23598 + 1.0))) {
{ double e_23599 = 0.0;
for (; (e_23599 < 5.0); (e_23599 = (e_23599 + 1.0))) {
{
(void)({ const Value t43130 = P15_23557; ({ const Value t43131[] = {Value((0.8 + (e_23599 * 3.9))), Value(((f3_23598 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t43132 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t43132, double(i32(num(i_23559)) & i32(1.0))); })}; invoke(t43130, NM(107), SITE(27574), t43131, uint32_t(5)); }); });
(void)({ const Value t43133 = P15_23557; ({ const Value t43134[] = {Value((2.2 + (e_23599 * 3.9))), Value(((f3_23598 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t43136 = ({ double t43135 = (double(i32(num(i_23559)) & i32(127.0)) * 9.0); (t43135 + (f3_23598 * 5.0)); }); (t43136 + e_23599); }))}; invoke(t43133, NM(269), SITE(27575), t43134, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t43137 = P15_23557; ({ const Value t43138[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t43137, NM(107), SITE(27576), t43138, uint32_t(5)); }); });
(void)({ const Value t43139 = P15_23557; ({ const Value t43140[] = {({ const Value t43141 = global(NM(169), SITE(27577)); ({ const Value t43142[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w2628, "", 2, {}, 2))}; invoke(t43141, NM(125), SITE(27578), t43142, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t43139, NM(261), SITE(27579), t43140, uint32_t(3)); }); });
(void)({ const Value t43143 = P15_23557; ({ const Value t43144[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t43143, NM(107), SITE(27580), t43144, uint32_t(5)); }); });
(void)({ const Value t43145 = P15_23557; ({ const Value t43146[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t43145, NM(107), SITE(27581), t43146, uint32_t(5)); }); });
(void)({ const Value t43147 = P15_23557; ({ const Value t43148[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t43147, NM(107), SITE(27582), t43148, uint32_t(5)); }); });
(void)({ const Value t43149[] = {K2_23562, Q5_23561, TX(1933), Value(21.4), Value(8.6), Value(1.0), C6_23565, on13_23563}; call(G.neonText_2084, undefined, t43149, uint32_t(8)); });
(void)({ const Value t43150[] = {K2_23562, Q5_23561, (less(({ const Value t43151[] = {Value(5.0)}; call(r_23558, undefined, t43151, uint32_t(1)); }), Value(0.5), 0) ? TX(1979) : TX(1980)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2078, NM(1126), SITE(27583))}; call(G.neonText_2084, undefined, t43150, uint32_t(7)); });
}
} else {
{
(void)({ const Value t43152 = P15_23557; ({ const Value t43153[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t43152, NM(107), SITE(27584), t43153, uint32_t(5)); }); });
{ double e_23602 = 0.0;
for (; (e_23602 < 5.0); (e_23602 = (e_23602 + 1.0))) {
(void)({ const Value t43155 = P15_23557; ({ const Value t43156[] = {Value((2.0 + (e_23602 * 4.4))), Value(0.2), Value(1.3), TX(92), Value(e_23602)}; invoke(t43155, NM(276), SITE(27585), t43156, uint32_t(5)); }); });
} }
(void)({ const Value t43157[] = {P15_23557, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_23559)) & i32(15.0)))}; call(G.palm2_1962, undefined, t43157, uint32_t(5)); });
(void)({ const Value t43158[] = {P15_23557, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_23559, Value(2.0)))) & i32(15.0)))}; call(G.palm2_1962, undefined, t43158, uint32_t(5)); });
(void)({ const Value t43159[] = {P15_23557, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_23559, Value(7.0)))) & i32(15.0)))}; call(G.palm2_1962, undefined, t43159, uint32_t(5)); });
(void)({ const Value t43160 = P15_23557; ({ const Value t43161[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t43160, NM(107), SITE(27586), t43161, uint32_t(5)); }); });
(void)({ const Value t43162[] = {K2_23562, P15_23557, Value(function(w2629, "", 2, {i_23559}, 2))}; call(G.alive_1869, undefined, t43162, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 71833
Value w2681(const Call& c) { Globals& G = *now_; (void)c;   const Value r_23961 = c.fn->held_()[0]; const double H6_23965 = num(c.fn->held_()[1]); const double W9_23963 = num(c.fn->held_()[2]); const Value L3_23942 = c.fn->held_()[3]; Box* g_23960 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_23949 = num(c.fn->held_()[5]); const Value sd_23941 = c.fn->held_()[6]; const Value zr_23938 = c.fn->held_()[7];  Value K2_23973 = c[0]; Value P15_23974 = c[1]; 
Value q2_23975 = ({ Value t44030 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t44030, double(i32((num(f2678(Value(5.0), sd_23941, zr_23938, g_23960)) * 5.0)) | i32(0.0))); }); double k_23976 = double(i32((num(f2678(Value(4.0), sd_23941, zr_23938, g_23960)) * 5.0)) | i32(0.0));
(void)({ const Value t44031 = P15_23974; ({ const Value t44032[] = {((k_23976 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_23965 * 0.9))}), listed({Value((W9_23963 * 0.3)), Value(H6_23965)}), listed({Value((W9_23963 * 0.7)), Value(H6_23965)}), listed({Value(W9_23963), Value((H6_23965 * 0.9))}), listed({Value(W9_23963), Value((-9.0))})}) : ((k_23976 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_23965 * 0.7))}), listed({Value((W9_23963 * 0.4)), Value((H6_23965 * 0.7))}), listed({Value((W9_23963 * 0.4)), Value(H6_23965)}), listed({Value((W9_23963 * 0.8)), Value(H6_23965)}), listed({Value((W9_23963 * 0.8)), Value((H6_23965 * 0.82))}), listed({Value(W9_23963), Value((H6_23965 * 0.82))}), listed({Value(W9_23963), Value((-9.0))})}) : ((k_23976 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_23965 * 0.8))}), listed({Value((W9_23963 * 0.5)), Value(H6_23965)}), listed({Value(W9_23963), Value((H6_23965 * 0.86))}), listed({Value(W9_23963), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_23965)}), listed({Value(W9_23963), Value(H6_23965)}), listed({Value(W9_23963), Value((-9.0))})})))), q2_23975}; invoke(t44031, NM(260), SITE(28137), t44032, uint32_t(2)); }); });
if (less(get(L3_23942, NM(218), SITE(28138)), Value(0.02), 0)) {
return undefined;
}
Value l_23977 = get(get(K2_23973, NM(186), SITE(28139)), NM(218), SITE(28140));
if (less(f2678(Value(6.0), sd_23941, zr_23938, g_23960), Value(0.5), 0)) {
(void)f2682(K2_23973, P15_23974, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_23965, W9_23963);
} else {
(void)({ const Value t44033[] = {K2_23973, P15_23974, Value(function(w2683, "", 2, {Value(reinterpret_cast<uint64_t>(g_23960), 0), Value(H6_23965), Value(W9_23963)}, 2))}; call(G.alive_1869, undefined, t44033, uint32_t(3)); });
}
{ double e_23984 = 0.0;
for (; (e_23984 < 7.0); (e_23984 = (e_23984 + 1.0))) {
(void)({ const Value t44035 = P15_23974; ({ const Value t44036[] = {Value((W9_23963 * (0.1 + (0.8 * num(({ const Value t44037[] = {g_23960->v, Value(e_23984), Value(1.0)}; call(G.hash_228, undefined, t44037, uint32_t(3)); })))))), Value(((H6_23965 * 0.72) * num(({ const Value t44038[] = {g_23960->v, Value(e_23984), Value(2.0)}; call(G.hash_228, undefined, t44038, uint32_t(3)); })))), ({ const Value t44039[] = {Value(((2.4 * m3_23949) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_224, undefined, t44039, uint32_t(3)); }), G.WARM4_422, Value(0.75), ({ const Value t44040[] = {g_23960->v, Value(e_23984), Value(3.0)}; call(G.hash_228, undefined, t44040, uint32_t(3)); })}; invoke(t44035, NM(272), SITE(28141), t44036, uint32_t(6)); }); });
} }
(void)({ const Value t44041[] = {K2_23973, P15_23974, Value(function(w2684, "", 2, {Value(H6_23965), Value(W9_23963), Value(reinterpret_cast<uint64_t>(g_23960), 0), l_23977}, 2))}; call(G.alive_1869, undefined, t44041, uint32_t(3)); });
(void)({ const Value t44042 = P15_23974; ({ const Value t44043[] = {Value((W9_23963 / 2.0)), Value(H6_23965), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t44042, NM(272), SITE(28142), t44043, uint32_t(5)); }); });
return undefined;
}
// crop 75498
Value f2805(Value d_24842, Value high4_24843) { if (missing(high4_24843)) high4_24843 = Value(0.0); 
(void)(d_24842 = Value(Jmod((Jmod(num(d_24842), 365.0) + 365.0), 365.0)));
Value l_24844 = (truthy(high4_24843) ? listed({listed({Value(142.0), Value(172.0), TX(61)}), listed({Value(172.0), Value(192.0), TX(36)}), listed({Value(192.0), Value(248.0), TX(43)}), listed({Value(248.0), Value(282.0), TX(2032)})}) : listed({listed({Value(12.0), Value(28.0), TX(61)}), listed({Value(28.0), Value(48.0), TX(36)}), listed({Value(48.0), Value(108.0), TX(43)}), listed({Value(108.0), Value(138.0), TX(2032)}), listed({Value(152.0), Value(166.0), TX(61)}), listed({Value(166.0), Value(186.0), TX(36)}), listed({Value(186.0), Value(246.0), TX(43)}), listed({Value(246.0), Value(278.0), TX(2032)}), listed({Value(318.0), Value(365.0), TX(61)})}));
for (Walk t45822(l_24844); t45822.next();) { const Value t45823 = listOf(t45822.now()); Value a2_24845 = element(t45823, 0.0); Value b_24846 = element(t45823, 1.0); Value k_24847 = element(t45823, 2.0);
if ((less(d_24842, a2_24845, 3) && less(d_24842, b_24846, 0))) {
return listed({k_24847, Value(({ double t45824 = (num(d_24842) - num(a2_24845)); (t45824 / (num(b_24846) - num(a2_24845))); }))});
}
}
return listed({TX(2033), Value(0.5)});
}
Value w2805(const Call& c) { (void)c;  return Value(f2805(c[0], c[1])); }
// over10 76248
Value f2860(Value K_25272, Value n3_25273, Value z_25274, Value i0_25275, Value N8_25276, Value x02_25277, Value dx_25278, Value SP_25279, Value Y_25280) { Globals& G = *now_; 
Value A3_25281 = ({ Value t46688 = get(K_25272, NM(389), SITE(29781)); element(t46688, get(K_25272, NM(390), SITE(29782))); }); Value B13_25282 = ({ Value t46689 = get(K_25272, NM(389), SITE(29783)); element(t46689, get(K_25272, NM(392), SITE(29784))); });
if (truthy(({ const Value t46691 = ({ const Value t46690 = f2861(TX(2034), A3_25281, B13_25282); !truthy(t46690) ? t46690 : element(G.PLOT_2463, z_25274); }); !truthy(t46691) ? t46691 : Value(less(z_25274, Value(900.0), 2)); }))) {
(void)f2806(K_25272, n3_25273, z_25274, i0_25275, N8_25276, x02_25277, dx_25278, SP_25279, Y_25280);
}
if (truthy(({ const Value t46692 = f2861(TX(2035), A3_25281, B13_25282); !truthy(t46692) ? t46692 : element(G.RISE_2467, z_25274); }))) {
(void)f2826(K_25272, n3_25273, z_25274, i0_25275, N8_25276, x02_25277, dx_25278, SP_25279, Y_25280);
}
if (truthy(element(G.KARST_2464, z_25274))) {
{
if (truthy(f2861(TX(2036), A3_25281, B13_25282))) {
(void)f2822(K_25272, n3_25273, z_25274, i0_25275, N8_25276, x02_25277, dx_25278, SP_25279, Y_25280, false, undefined);
}
if (truthy(({ const Value t46693 = f2861(TX(2037), A3_25281, B13_25282); !truthy(t46693) ? t46693 : Value(less(z_25274, Value(1000.0), 1)); }))) {
(void)f2822(K_25272, n3_25273, z_25274, i0_25275, N8_25276, x02_25277, dx_25278, SP_25279, Y_25280, true, undefined);
}
}
}
if (truthy(({ const Value t46694 = element(G.STACKS_2466, z_25274); !truthy(t46694) ? t46694 : f2861(TX(2038), A3_25281, B13_25282); }))) {
(void)f2822(K_25272, n3_25273, z_25274, i0_25275, N8_25276, x02_25277, dx_25278, SP_25279, Y_25280, true, Value(true));
}
if ((equal(z_25274, Value(260.0)) && (less(({ Value t46696; t46696 = ({ const Value t46697 = get(A3_25281, NM(437), SITE(29785)); if (t46697.none()) goto L46695; get(t46697, NM(438), SITE(29786)); }); L46695: t46696; }), Value(1.0), 1) || less(({ Value t46699; t46699 = ({ const Value t46700 = get(B13_25282, NM(437), SITE(29787)); if (t46700.none()) goto L46698; get(t46700, NM(438), SITE(29788)); }); L46698: t46699; }), Value(1.0), 1)))) {
(void)f2835(K_25272);
}
if (truthy(({ const bool t46701 = (equal(z_25274, Value(95.0)) || equal(z_25274, Value(68.0))); !t46701 ? Value(t46701) : f2861(TX(2037), A3_25281, B13_25282); }))) {
(void)f2853(K_25272, z_25274, i0_25275, N8_25276, x02_25277, dx_25278, SP_25279, Y_25280, undefined);
}
if (truthy(({ const bool t46702 = ((equal(z_25274, Value(150.0)) || equal(z_25274, Value(95.0))) || equal(z_25274, Value(68.0))); !t46702 ? Value(t46702) : f2861(TX(2039), A3_25281, B13_25282); }))) {
(void)f2839(K_25272, z_25274, i0_25275, N8_25276, x02_25277, dx_25278, SP_25279, Y_25280);
}
if (truthy(({ const Value t46703 = f2861(TX(2040), A3_25281, B13_25282); !truthy(t46703) ? t46703 : Value(((equal(z_25274, Value(3600.0)) || equal(z_25274, Value(1800.0))) || equal(z_25274, Value(480.0)))); }))) {
(void)f2850(K_25272, n3_25273, z_25274, i0_25275, N8_25276, x02_25277, dx_25278, SP_25279, Y_25280, less(z_25274, Value(1000.0), 1));
}
if (truthy(({ const bool t46704 = equal(z_25274, Value(260.0)); !t46704 ? Value(t46704) : f2861(TX(2041), A3_25281, B13_25282); }))) {
{
const Value t46705 = K_25272; needObject(t46705); Value c2_25285 = get(t46705, NM(154), SITE(29789)); Value css12_25286 = get(t46705, NM(248), SITE(29790)); Value L3_25287 = get(t46705, NM(186), SITE(29791)); double m3_25288 = ({ Value t46706 = get(K_25272, NM(196), SITE(29792)); (num(t46706) / num(add(z_25274, get(K_25272, NM(300), SITE(29793))))); });
(void)f2864(0.3, c2_25285, N8_25276, i0_25275, dx_25278, x02_25277, SP_25279, Y_25280, m3_25288, K_25272);
(void)({ const Value t46712 = ({ const Value t46707[] = {({ const Value t46708 = K_25272; ({ const Value t46709[] = {z_25274, ({ const Value t46710 = L3_25287; ({ const Value t46711[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t46710, NM(282), SITE(29794), t46711, uint32_t(1)); }); })}; invoke(t46708, NM(299), SITE(29795), t46709, uint32_t(2)); }); }), Value(0.95)}; call(css12_25286, undefined, t46707, uint32_t(2)); }); set(c2_25285, NM(173), t46712, SITE(29796)); t46712; });
(void)({ const double t46713 = (1.8 * m3_25288); set(c2_25285, NM(177), Value(t46713), SITE(29797)); t46713; });
(void)({ const Value t46714 = c2_25285; invoke(t46714, NM(178), SITE(29798), nullptr, uint32_t(0)); });
(void)f2864(1.25, c2_25285, N8_25276, i0_25275, dx_25278, x02_25277, SP_25279, Y_25280, m3_25288, K_25272);
(void)({ const Value t46718 = ({ const Value t46715[] = {({ const Value t46716 = K_25272; ({ const Value t46717[] = {get(K_25272, NM(48), SITE(29799)), get(L3_25287, NM(289), SITE(29800)), Value(0.3)}; invoke(t46716, NM(249), SITE(29801), t46717, uint32_t(3)); }); }), Value(0.7)}; call(css12_25286, undefined, t46715, uint32_t(2)); }); set(c2_25285, NM(173), t46718, SITE(29802)); t46718; });
(void)({ const double t46719 = 0.8; set(c2_25285, NM(177), Value(t46719), SITE(29803)); t46719; });
(void)({ const Value t46720 = c2_25285; invoke(t46720, NM(178), SITE(29804), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2860(const Call& c) { (void)c;  return Value(f2860(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 77792
Value w2876(const Call& c) { (void)c;     Value e_25440 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_25440) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_25440) * 0.2))), Value(1.24)})});
}
// at15 92105
Value f3197(Value z_28313, Value f__28314, Value row7_28258) { 
return ({ const Value t53491 = row7_28258; ({ const Value t53492[] = {listed({z_28313, f__28314})}; invoke(t53491, NM(2), SITE(33710), t53492, uint32_t(1)); }); });
}
Value w3197(const Call& c) { (void)c; const Value row7_28258 = c.fn->held_()[0]; return Value(f3197(c[0], c[1], row7_28258)); }
// works 92299
Value f3232(Value K_28424, Value Q5_28425, Value U2_28426) { 
const Value t53737 = K_28424; needObject(t53737); Value time_28427 = get(t53737, NM(148), SITE(33845)); Value out10_28428 = Value(array());
(void)({ const Value t53738 = U2_28426; ({ const Value t53739[] = {Value(56.0), Value(26.0), Value(function(w3233, "", 2, {U2_28426, out10_28428, K_28424, Q5_28425}, 2))}; invoke(t53738, NM(1635), SITE(33846), t53739, uint32_t(3)); }); });
(void)({ const Value t53740 = U2_28426; ({ const Value t53741[] = {Value(58.0), Value(34.0), Value(function(w3237, "", 2, {U2_28426, out10_28428, K_28424, Q5_28425}, 2))}; invoke(t53740, NM(1635), SITE(33847), t53741, uint32_t(3)); }); });
(void)({ const Value t53742 = out10_28428; ({ const Value t53743[] = {listed({Value(58.2), Value(function(w3239, "", 0, {K_28424, Q5_28425, U2_28426}, 2))}), listed({Value(48.0), Value(function(w3240, "", 0, {K_28424, Q5_28425}, 2))}), listed({Value(51.4), Value(function(w3241, "", 0, {K_28424, Q5_28425}, 2))})}; invoke(t53742, NM(2), SITE(33848), t53743, uint32_t(3)); }); });
return out10_28428;
}
Value w3232(const Call& c) { (void)c;  return Value(f3232(c[0], c[1], c[2])); }
// function 97505
Value w3521(const Call& c) { (void)c;   const double a2_30606 = num(c.fn->held_()[0]);  Value __30612 = c[0]; Value e_30613 = c[1]; 
return add(Value(a2_30606), e_30613);
}
// f3 101936
Value f3745(Value q2_32290, double d_32291, Value K_32274) { Globals& G = *now_; if (missing(d_32291)) d_32291 = 0.3; 
return ({ const Value t63198 = K_32274; ({ const Value t63199[] = {({ const Value t63200 = K_32274; ({ const Value t63201[] = {({ const Value t63202 = get(K_32274, NM(186), SITE(39064)); ({ const Value t63203[] = {q2_32290}; invoke(t63202, NM(282), SITE(39065), t63203, uint32_t(1)); }); }), G.BLACK20_3142, Value(d_32291)}; invoke(t63200, NM(249), SITE(39066), t63201, uint32_t(3)); }); })}; invoke(t63198, NM(248), SITE(39067), t63199, uint32_t(1)); }); });
}
// function 104406
Value w3876(const Call& c) { (void)c;     Value b_33409 = c[0]; 
return Value((!truthy(get(b_33409, NM(388), SITE(40168))) && less(get(b_33409, NM(469), SITE(40169)), Value(7.0), 1)));
}
// tone3 104610
Value f3916(Value e_33601, Value k_33602, Value sc_33548) { Globals& G = *now_; 
return ({ const Value t65240[] = {({ const Value t65241 = sc_33548; ({ const Value t65242[] = {get(k_33602, NM(154), SITE(40401))}; invoke(t65241, NM(296), SITE(40402), t65242, uint32_t(1)); }); }), get(get(e_33601, NM(1016), SITE(40403)), NM(576), SITE(40404))}; call(G.dim3_3450, undefined, t65240, uint32_t(2)); });
}
// bush2 108514
Value f4088(Value K_34867, Value X_34868, double d_34869) { Globals& G = *now_; 
Value c2_34870 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t67210 = K_34867; ({ const Value t67211[] = {listed({listed({X_34868, Value(1.05), Value(d_34869)}), listed({add(X_34868, Value(2.2)), Value(0.85), Value(d_34869)}), listed({add(X_34868, Value(2.2)), Value(1.75), Value(d_34869)}), listed({add(X_34868, Value(0.2)), Value(1.6), Value(d_34869)})}), c2_34870}; invoke(t67210, NM(674), SITE(41553), t67211, uint32_t(2)); }); });
(void)({ const Value t67212 = K_34867; ({ const Value t67213[] = {listed({listed({add(X_34868, Value(2.2)), Value(0.85), Value(d_34869)}), listed({add(X_34868, Value(7.6)), Value(1.45), Value(d_34869)}), listed({add(X_34868, Value(7.6)), Value(1.75), Value(d_34869)}), listed({add(X_34868, Value(2.2)), Value(1.75), Value(d_34869)})}), ({ const Value t67214[] = {c2_34870, Value(0.95)}; call(G.dim8_3573, undefined, t67214, uint32_t(2)); })}; invoke(t67212, NM(674), SITE(41554), t67213, uint32_t(2)); }); });
(void)({ const Value t67215 = K_34867; ({ const Value t67216[] = {add(X_34868, Value(0.3)), add(X_34868, Value(7.4)), Value(1.32), Value(1.42), Value((d_34869 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67215, NM(356), SITE(41555), t67216, uint32_t(6)); }); });
(void)({ const Value t67217 = K_34867; ({ const Value t67218[] = {listed({listed({add(X_34868, Value(1.5)), Value(1.75), Value(d_34869)}), listed({add(X_34868, Value(3.7)), Value(1.7), Value(d_34869)}), listed({add(X_34868, Value(3.4)), Value(2.35), Value(d_34869)}), listed({add(X_34868, Value(1.9)), Value(2.35), Value(d_34869)})}), get(G.C2_3574, NM(281), SITE(41556))}; invoke(t67217, NM(674), SITE(41557), t67218, uint32_t(2)); }); });
(void)({ const Value t67219 = K_34867; ({ const Value t67220[] = {add(X_34868, Value(1.7)), add(X_34868, Value(3.3)), Value((d_34869 - 5.2)), Value((d_34869 + 5.2)), Value(2.5), Value(2.5), c2_34870}; invoke(t67219, NM(434), SITE(41558), t67220, uint32_t(7)); }); });
(void)({ const Value t67221 = K_34867; ({ const Value t67222[] = {add(X_34868, Value(1.7)), add(X_34868, Value(3.3)), Value(2.4), Value(2.52), Value((d_34869 - 5.2)), ({ const Value t67223[] = {c2_34870, Value(0.8)}; call(G.dim8_3573, undefined, t67223, uint32_t(2)); })}; invoke(t67221, NM(356), SITE(41559), t67222, uint32_t(6)); }); });
(void)({ const Value t67224 = K_34867; ({ const Value t67225[] = {listed({listed({add(X_34868, Value(6.7)), Value(1.6), Value(d_34869)}), listed({add(X_34868, Value(7.6)), Value(1.6), Value(d_34869)}), listed({add(X_34868, Value(7.8)), Value(2.9), Value(d_34869)}), listed({add(X_34868, Value(7.2)), Value(2.9), Value(d_34869)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67224, NM(674), SITE(41560), t67225, uint32_t(2)); }); });
(void)({ const Value t67226 = K_34867; ({ const Value t67227[] = {add(X_34868, Value(1.5)), Value(0.35), Value(0.35), Value((d_34869 - 0.3)), get(G.C2_3574, NM(779), SITE(41561))}; invoke(t67226, NM(246), SITE(41562), t67227, uint32_t(5)); }); });
(void)({ const Value t67228 = K_34867; ({ const Value t67229[] = {add(X_34868, Value(1.5)), Value(0.5), Value((d_34869 - 0.28)), add(X_34868, Value(2.2)), Value(0.95), Value(d_34869), Value(0.08), get(G.C2_3574, NM(1748), SITE(41563))}; invoke(t67228, NM(603), SITE(41564), t67229, uint32_t(8)); }); });
(void)({ const Value t67230 = K_34867; ({ const Value t67231[] = {add(X_34868, Value(7.4)), Value(1.05), Value(0.14), Value(d_34869), get(G.C2_3574, NM(779), SITE(41565))}; invoke(t67230, NM(246), SITE(41566), t67231, uint32_t(5)); }); });
(void)({ const Value t67232 = K_34867; ({ const Value t67233[] = {Value((num(X_34868) - 0.12)), Value((num(X_34868) - 0.04)), Value(0.5), Value(2.2), Value(d_34869), get(G.C2_3574, NM(218), SITE(41567))}; invoke(t67232, NM(356), SITE(41568), t67233, uint32_t(6)); }); });
return undefined;
}
// function 108627
Value w4101(const Call& c) { (void)c;   const Value out10_34903 = c.fn->held_()[0];  Value i_34950 = c[0]; Value X_34951 = c[1]; Value h4_34952 = c[2]; 
(void)({ const Value t67429 = out10_34903; ({ const Value t67430[] = {made(SHAPE(615), {listed({listed({X_34951, Value((-2.7))}), listed({add(X_34951, Value(0.6)), Value((-2.7))}), listed({add(X_34951, Value(0.6)), Value((-2.35))}), listed({X_34951, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t67429, NM(2), SITE(41623), t67430, uint32_t(1)); }); });
return undefined;
}
// function 111531
Value w4244(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_36040 = c.fn->held_()[0]; const Value b_36041 = c.fn->held_()[1]; const Value c2_36042 = c.fn->held_()[2];  Value q2_36044 = c[0]; 
return ({ const bool t69357 = ((!equal(q2_36044, a2_36040) && !equal(q2_36044, b_36041)) && !equal(q2_36044, c2_36042)); !t69357 ? Value(t69357) : ({ const Value t69356[] = {listed({a2_36040, b_36041, c2_36042}), element(q2_36044, 0.0), element(q2_36044, 1.0)}; call(G.inside9_3695, undefined, t69356, uint32_t(3)); }); });
}
// clip2 111626
Value f4246(Value p_36058, Value cut3_36050, Value c0_36051, Value c1_36052) { Globals& G = *now_; 
if (!truthy(cut3_36050)) {
return p_36058;
}
double x02_36059 = num(({ const Value t69534 = global(NM(14), SITE(43160)); ({ Arr* t69535 = array(1); spread(t69535, ({ const Value t69536 = p_36058; ({ const Value t69537[] = {Value(function(w4247, "", 1, {}, 2))}; invoke(t69536, NM(16), SITE(43161), t69537, uint32_t(1)); }); })); const Value t69535r = invoke(t69534, NM(302), SITE(43162), t69535->a, uint32_t(t69535->n)); keep(t69535); t69535r; }); })); double x12_36060 = num(({ const Value t69538 = global(NM(14), SITE(43163)); ({ Arr* t69539 = array(1); spread(t69539, ({ const Value t69540 = p_36058; ({ const Value t69541[] = {Value(function(w4248, "", 1, {}, 2))}; invoke(t69540, NM(16), SITE(43164), t69541, uint32_t(1)); }); })); const Value t69539r = invoke(t69538, NM(303), SITE(43165), t69539->a, uint32_t(t69539->n)); keep(t69539); t69539r; }); }));
if ((less(Value(x02_36059), c0_36051, 3) && less(Value(x12_36060), c1_36052, 2))) {
return p_36058;
}
if ((less(Value(x02_36059), c1_36052, 3) || less(Value(x12_36060), c0_36051, 2))) {
return null;
}
(void)(p_36058 = ({ const Value t69542[] = {({ const Value t69543[] = {p_36058}; call(G.ccw_3707, undefined, t69543, uint32_t(1)); }), listed({c0_36051, Value(0.0)}), listed({c0_36051, Value(1.0)}), Value((-1.0))}; call(G.half_3709, undefined, t69542, uint32_t(4)); }));
return ({ const Value t69545 = p_36058; !truthy(t69545) ? t69545 : ({ const Value t69544[] = {p_36058, listed({c1_36052, Value(0.0)}), listed({c1_36052, Value(1.0)}), Value(1.0)}; call(G.half_3709, undefined, t69544, uint32_t(4)); }); });
}
// P32 111707
Value f4278(Value t_36217, Value w2_36218, Value y2_36219, double xs_36189, Value z_36190) { 
return listed({Value((xs_36189 + (num(w2_36218) * std::sin(num(t_36217))))), y2_36219, Value((num(z_36190) - (num(w2_36218) * std::cos(num(t_36217)))))});
}
// of3 112195
Value f4358(Value s2_36654) { 
Value u_36655 = s2_36654;
while (truthy(get(u_36655, NM(900), SITE(43699)))) {
(void)(u_36655 = get(u_36655, NM(900), SITE(43700)));
}
return get(u_36655, NM(1782), SITE(43701));
}
// function 112630
Value w4413(const Call& c) { (void)c;   const Value c2_36990 = c.fn->held_()[0];  Value q2_37006 = c[0]; Value i_37007 = c[1]; 
return ({ const Value t70825 = c2_36990; const Value t70826 = element(t70825, (truthy(i_37007) ? TX(106) : TX(107))); ({ const Value t70827[] = {element(q2_37006, 0.0), element(q2_37006, 1.0)}; call(t70826, t70825, t70827, uint32_t(2)); }); });
}
// portrait 113318
Value f4438(Value c2_37173, Value x_37174, Value y_37175, Value m3_37176, Value q2_37177, Value tone3_37178, Value line8_37179, Value time_37180) { Globals& G = *now_; if (missing(time_37180)) time_37180 = Value(0.0); 
Value o_37181 = made(SHAPE(651), {({ const Value t71134 = ({ const Value t71133 = get(q2_37177, NM(139), SITE(44394)); !t71133.none() ? t71133 : get(q2_37177, NM(945), SITE(44395)); }); !t71134.none() ? t71134 : Value(1.0); }), get(q2_37177, NM(136), SITE(44396)), get(q2_37177, NM(351), SITE(44397)), time_37180, line8_37179, Value(0.75), get(q2_37177, NM(49), SITE(44398)), get(q2_37177, NM(192), SITE(44399)), Value((less(get(q2_37177, NM(137), SITE(44400)), Value(4.4), 1) && less(m3_37176, Value(18.0), 0)))});
if (((equal(get(q2_37177, NM(158), SITE(44401)), TX(1161)) || equal(get(q2_37177, NM(158), SITE(44402)), TX(739))) || equal(get(q2_37177, NM(158), SITE(44403)), TX(554)))) {
(void)({ Value t71143 = get(q2_37177, NM(158), SITE(44404)); f761(c2_37173, t71143, x_37174, y_37175, m3_37176, ({ Obj* t71135 = object(10); copyInto(t71135, o_37181); t71135->put(NM(306), tone3_37178); t71135->put(NM(282), tone3_37178); t71135->put(NM(176), ({ const Value t71136[] = {TX(2504)}; call(tone3_37178, undefined, t71136, uint32_t(1)); })); t71135->put(NM(330), ({ const Value t71137[] = {TX(2505)}; call(tone3_37178, undefined, t71137, uint32_t(1)); })); t71135->put(NM(815), ({ const Value t71138[] = {TX(2506)}; call(tone3_37178, undefined, t71138, uint32_t(1)); })); t71135->put(NM(790), (({ Value t71140 = get(q2_37177, NM(136), SITE(44406)); equal(t71140, ({ 0.0; undefined; })); }) ? ({ const Value t71139 = get(q2_37177, NM(790), SITE(44405)); truthy(t71139) ? t71139 : Value(0.0); }) : Value(0.0))); t71135->put(NM(793), get(q2_37177, NM(793), SITE(44407))); t71135->put(NM(813), ({ const Value t71142 = get(q2_37177, NM(813), SITE(44408)); !truthy(t71142) ? t71142 : ({ const Value t71141[] = {TX(1394)}; call(tone3_37178, undefined, t71141, uint32_t(1)); }); })); t71135->put(NM(783), Value((num(time_37180) * 2.0))); Value{t71135}; })); });
} else {
if ((equal(get(q2_37177, NM(158), SITE(44409)), TX(1094)) || equal(get(q2_37177, NM(158), SITE(44410)), TX(1084)))) {
{
(void)({ double t71148 = (num(m3_37176) * (equal(get(q2_37177, NM(158), SITE(44411)), TX(1094)) ? 1.18 : 1.0)); f761(c2_37173, TX(1084), x_37174, y_37175, Value(t71148), ({ Obj* t71144 = object(6); copyInto(t71144, o_37181); t71144->put(NM(306), tone3_37178); t71144->put(NM(282), tone3_37178); t71144->put(NM(176), ({ const Value t71145[] = {TX(2507)}; call(tone3_37178, undefined, t71145, uint32_t(1)); })); t71144->put(NM(330), ({ const Value t71146[] = {TX(2508)}; call(tone3_37178, undefined, t71146, uint32_t(1)); })); t71144->put(NM(790), ({ const Value t71147 = get(q2_37177, NM(790), SITE(44412)); truthy(t71147) ? t71147 : Value(0.0); })); Value{t71144}; })); });
if (equal(get(q2_37177, NM(158), SITE(44413)), TX(1094))) {
{
double e_37182 = ((num(get(o_37181, NM(139), SITE(44414))) * num(m3_37176)) * 1.18);
(void)f4439(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2509), tone3_37178, c2_37173, x_37174, e_37182, y_37175, m3_37176);
(void)f4439(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2510), tone3_37178, c2_37173, x_37174, e_37182, y_37175, m3_37176);
}
}
}
} else {
if (equal(get(q2_37177, NM(158), SITE(44415)), TX(2096))) {
{
double e_37189 = (num(get(o_37181, NM(139), SITE(44416))) * num(m3_37176)); Value g_37191 = TX(2511);
(void)({ const Value t71150 = ({ const Value t71149[] = {TX(2512)}; call(tone3_37178, undefined, t71149, uint32_t(1)); }); set(c2_37173, NM(25), t71150, SITE(44417)); t71150; });
(void)({ const Value t71151 = c2_37173; invoke(t71151, NM(174), SITE(44418), nullptr, uint32_t(0)); });
for (Walk t71152(({ const Value t71155 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t71155, NM(51), SITE(44419), nullptr, uint32_t(0)); })); t71152.next();) { const Value t71153 = listOf(t71152.now()); Value i_37198 = element(t71153, 0.0); const Value t71154 = listOf(element(t71153, 1.0)); Value a2_37199 = element(t71154, 0.0); Value b_37200 = element(t71154, 1.0);
if (truthy(i_37198)) { (void)({ const Value t71156 = c2_37173; ({ const Value t71157[] = {add(x_37174, Value((num(a2_37199) * e_37189))), Value((num(y_37175) - (num(b_37200) * num(m3_37176))))}; invoke(t71156, NM(180), SITE(44420), t71157, uint32_t(2)); }); });
 } else { (void)({ const Value t71158 = c2_37173; ({ const Value t71159[] = {add(x_37174, Value((num(a2_37199) * e_37189))), Value((num(y_37175) - (num(b_37200) * num(m3_37176))))}; invoke(t71158, NM(181), SITE(44421), t71159, uint32_t(2)); }); });
 }
}
(void)({ const Value t71160 = c2_37173; invoke(t71160, NM(176), SITE(44422), nullptr, uint32_t(0)); });
(void)({ const Value t71162 = ({ const Value t71161[] = {TX(2513)}; call(tone3_37178, undefined, t71161, uint32_t(1)); }); set(c2_37173, NM(25), t71162, SITE(44423)); t71162; });
(void)({ const Value t71163 = c2_37173; invoke(t71163, NM(174), SITE(44424), nullptr, uint32_t(0)); });
for (Walk t71164(({ const Value t71167 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t71167, NM(51), SITE(44425), nullptr, uint32_t(0)); })); t71164.next();) { const Value t71165 = listOf(t71164.now()); Value i_37201 = element(t71165, 0.0); const Value t71166 = listOf(element(t71165, 1.0)); Value a2_37202 = element(t71166, 0.0); Value b_37203 = element(t71166, 1.0);
if (truthy(i_37201)) { (void)({ const Value t71168 = c2_37173; ({ const Value t71169[] = {add(x_37174, Value((num(a2_37202) * e_37189))), Value((num(y_37175) - (num(b_37203) * num(m3_37176))))}; invoke(t71168, NM(180), SITE(44426), t71169, uint32_t(2)); }); });
 } else { (void)({ const Value t71170 = c2_37173; ({ const Value t71171[] = {add(x_37174, Value((num(a2_37202) * e_37189))), Value((num(y_37175) - (num(b_37203) * num(m3_37176))))}; invoke(t71170, NM(181), SITE(44427), t71171, uint32_t(2)); }); });
 }
}
(void)({ const Value t71172 = c2_37173; invoke(t71172, NM(176), SITE(44428), nullptr, uint32_t(0)); });
(void)({ const Value t71174 = ({ const Value t71173 = TX(86); set(c2_37173, NM(172), t71173, SITE(44429)); t71173; }); set(c2_37173, NM(171), t71174, SITE(44430)); t71174; });
(void)f4441(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_37191, tone3_37178, c2_37173, m3_37176, x_37174, e_37189, y_37175);
(void)f4441(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_37191, tone3_37178, c2_37173, m3_37176, x_37174, e_37189, y_37175);
{ double i_37204 = 1.0;
for (; (i_37204 < 7.0); (i_37204 = (i_37204 + 1.0))) {
{
double u_37205 = (i_37204 / 7.0);
(void)f4441(listed({listed({Value(((-0.4) + (0.9 * u_37205))), Value((0.95 - (0.11 * u_37205)))}), listed({Value(((-0.3) + (0.7 * u_37205))), Value((0.42 + (0.04 * u_37205)))})}), 0.011, g_37191, tone3_37178, c2_37173, m3_37176, x_37174, e_37189, y_37175);
}
} }
for (Walk t71176(listed({Value(0.3), Value(0.62)})); t71176.next();) { Value v_37206 = t71176.now();
(void)f4441(listed({listed({Value(((-0.3) - (0.1 * num(v_37206)))), Value((0.42 + (0.53 * num(v_37206))))}), listed({Value((0.4 + (0.1 * num(v_37206)))), Value((0.46 + (0.38 * num(v_37206))))})}), 0.011, g_37191, tone3_37178, c2_37173, m3_37176, x_37174, e_37189, y_37175);
}
(void)f4441(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2514), tone3_37178, c2_37173, m3_37176, x_37174, e_37189, y_37175);
for (Walk t71177(listed({Value((-0.36)), Value(0.4)})); t71177.next();) { Value a2_37207 = t71177.now();
{
(void)({ const Value t71179 = ({ const Value t71178[] = {TX(2515)}; call(tone3_37178, undefined, t71178, uint32_t(1)); }); set(c2_37173, NM(25), t71179, SITE(44431)); t71179; });
(void)({ const Value t71180 = c2_37173; invoke(t71180, NM(174), SITE(44432), nullptr, uint32_t(0)); });
(void)({ const Value t71181 = c2_37173; ({ const Value t71182[] = {add(x_37174, Value((num(a2_37207) * e_37189))), Value((num(y_37175) - (0.07 * num(m3_37176)))), Value((0.07 * num(m3_37176))), Value(0.0), Value(G.TAU58_3779)}; invoke(t71181, NM(190), SITE(44433), t71182, uint32_t(5)); }); });
(void)({ const Value t71183 = c2_37173; invoke(t71183, NM(176), SITE(44434), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_37177, NM(158), SITE(44435)), TX(2516))) {
{
double e_37208 = (num(get(o_37181, NM(139), SITE(44436))) * num(m3_37176));
(void)f4443((-0.72), 0.3, 0.16, 0.82, TX(2517), tone3_37178, c2_37173, x_37174, e_37208, y_37175, m3_37176, line8_37179);
(void)f4443(0.3, 0.78, 0.16, 0.5, TX(2517), tone3_37178, c2_37173, x_37174, e_37208, y_37175, m3_37176, line8_37179);
(void)f4443((-0.72), 0.78, 0.1, 0.18, TX(2518), tone3_37178, c2_37173, x_37174, e_37208, y_37175, m3_37176, line8_37179);
(void)f4443(0.62, 0.72, 0.5, 1.02, TX(2519), tone3_37178, c2_37173, x_37174, e_37208, y_37175, m3_37176, line8_37179);
(void)({ double t71186 = (num(x_37174) - (0.12 * e_37208)); double t71187 = (num(y_37175) - (0.4 * num(m3_37176))); f547(c2_37173, Value(t71186), Value(t71187), m3_37176, ({ Obj* t71184 = object(10); copyInto(t71184, get(G.CLOTH6_3784, NM(1682), SITE(44437))); t71184->put(NM(86), TX(2520)); t71184->put(NM(138), TX(921)); t71184->put(NM(306), tone3_37178); t71184->put(NM(139), get(o_37181, NM(139), SITE(44438))); t71184->put(NM(48), line8_37179); t71184->put(NM(148), time_37180); t71184->put(NM(49), Value(9.0)); t71184->put(NM(98), Value(1.0)); t71184->put(NM(99), ({ const Value t71185[] = {TX(2520)}; call(tone3_37178, undefined, t71185, uint32_t(1)); })); Value{t71184}; })); });
for (Walk t71188(listed({Value((-0.5)), Value(0.5)})); t71188.next();) { Value a2_37215 = t71188.now();
{
(void)({ const Value t71190 = ({ const Value t71189[] = {TX(2521)}; call(tone3_37178, undefined, t71189, uint32_t(1)); }); set(c2_37173, NM(25), t71190, SITE(44439)); t71190; });
(void)({ const Value t71191 = c2_37173; invoke(t71191, NM(174), SITE(44440), nullptr, uint32_t(0)); });
(void)({ const Value t71192 = c2_37173; ({ const Value t71193[] = {add(x_37174, Value((num(a2_37215) * e_37208))), Value((num(y_37175) - (0.15 * num(m3_37176)))), Value((0.15 * num(m3_37176))), Value(0.0), Value(G.TAU58_3779)}; invoke(t71192, NM(190), SITE(44441), t71193, uint32_t(5)); }); });
(void)({ const Value t71194 = c2_37173; invoke(t71194, NM(176), SITE(44442), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t71195 = glue({TX(2522), Value((0.35 + (0.65 * double((std::sin((num(time_37180) * 7.0)) > 0.0))))), TX(21)}); set(c2_37173, NM(25), t71195, SITE(44443)); t71195; });
(void)({ const Value t71196 = c2_37173; invoke(t71196, NM(174), SITE(44444), nullptr, uint32_t(0)); });
(void)({ const Value t71197 = c2_37173; ({ const Value t71198[] = {Value((num(x_37174) - (0.62 * e_37208))), Value((num(y_37175) - (0.92 * num(m3_37176)))), Value((0.07 * num(m3_37176))), Value(0.0), Value(G.TAU58_3779)}; invoke(t71197, NM(190), SITE(44445), t71198, uint32_t(5)); }); });
(void)({ const Value t71199 = c2_37173; invoke(t71199, NM(176), SITE(44446), nullptr, uint32_t(0)); });
(void)f4443(0.78, 0.92, 0.02, 0.2, TX(2523), tone3_37178, c2_37173, x_37174, e_37208, y_37175, m3_37176, line8_37179);
}
} else {
{
Value w_37216 = ({ const Value t71201 = ({ Value t71200 = G.CLOTH6_3784; element(t71200, get(q2_37177, NM(158), SITE(44447))); }); truthy(t71201) ? t71201 : get(G.CLOTH6_3784, NM(1796), SITE(44448)); });
(void)f547(c2_37173, x_37174, y_37175, m3_37176, ({ Obj* t71202 = object(12); copyInto(t71202, w_37216); t71202->put(NM(49), get(q2_37177, NM(49), SITE(44449))); t71202->put(NM(138), ({ const Value t71203 = get(q2_37177, NM(138), SITE(44450)); truthy(t71203) ? t71203 : (truthy(get(q2_37177, NM(70), SITE(44451))) ? TX(64) : TX(65)); })); t71202->put(NM(306), tone3_37178); t71202->put(NM(139), get(o_37181, NM(139), SITE(44452))); t71202->put(NM(136), get(q2_37177, NM(136), SITE(44453))); t71202->put(NM(351), ({ const Value t71204 = get(q2_37177, NM(351), SITE(44454)); !truthy(t71204) ? t71204 : Value(!equal(get(q2_37177, NM(158), SITE(44455)), TX(2524))); })); t71202->put(NM(148), time_37180); t71202->put(NM(48), line8_37179); t71202->put(NM(158), ({ const Value t71205 = get(w_37216, NM(158), SITE(44456)); truthy(t71205) ? t71205 : Value(1.0); })); copyInto(t71202, (truthy(({ const Value t71207 = get(q2_37177, NM(70), SITE(44457)); !truthy(t71207) ? t71207 : Value(({ Value t71206 = get(q2_37177, NM(136), SITE(44458)); !equal(t71206, ({ 0.0; undefined; })); })); })) ? made(SHAPE(652), {Value(1.0), made(SHAPE(97), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_37180) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_37180) * 9.0) + 1.0)))))})})}) : Value(0.0))); t71202->put(NM(57), (equal(get(q2_37177, NM(158), SITE(44459)), TX(2525)) ? TX(990) : ({ 0.0; undefined; }))); Value{t71202}; }));
if (equal(get(q2_37177, NM(158), SITE(44460)), TX(2526))) {
{
double e_37217 = (num(get(o_37181, NM(139), SITE(44461))) * num(m3_37176)); Value g_37218 = ({ const Value t71208[] = {TX(468)}; call(tone3_37178, undefined, t71208, uint32_t(1)); });
(void)({ const Value t71209 = g_37218; set(c2_37173, NM(25), t71209, SITE(44462)); t71209; });
(void)({ const Value t71210 = c2_37173; invoke(t71210, NM(174), SITE(44463), nullptr, uint32_t(0)); });
(void)({ const Value t71211 = c2_37173; ({ const Value t71212[] = {add(x_37174, Value((0.3 * e_37217))), Value((num(y_37175) - (1.06 * num(m3_37176))))}; invoke(t71211, NM(181), SITE(44464), t71212, uint32_t(2)); }); });
(void)({ const Value t71213 = c2_37173; ({ const Value t71214[] = {add(x_37174, Value((0.46 * e_37217))), Value((num(y_37175) - (1.06 * num(m3_37176))))}; invoke(t71213, NM(180), SITE(44465), t71214, uint32_t(2)); }); });
(void)({ const Value t71215 = c2_37173; ({ const Value t71216[] = {add(x_37174, Value((0.42 * e_37217))), Value((num(y_37175) - (1.24 * num(m3_37176))))}; invoke(t71215, NM(180), SITE(44466), t71216, uint32_t(2)); }); });
(void)({ const Value t71217 = c2_37173; ({ const Value t71218[] = {add(x_37174, Value((0.34 * e_37217))), Value((num(y_37175) - (1.24 * num(m3_37176))))}; invoke(t71217, NM(180), SITE(44467), t71218, uint32_t(2)); }); });
(void)({ const Value t71219 = c2_37173; invoke(t71219, NM(179), SITE(44468), nullptr, uint32_t(0)); });
(void)({ const Value t71220 = c2_37173; invoke(t71220, NM(176), SITE(44469), nullptr, uint32_t(0)); });
for (Walk t71221(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t71221.next();) { const Value t71222 = listOf(t71221.now()); Value a2_37219 = element(t71222, 0.0); Value b_37220 = element(t71222, 1.0);
{
(void)({ const Value t71223 = c2_37173; invoke(t71223, NM(174), SITE(44470), nullptr, uint32_t(0)); });
(void)({ const Value t71224 = c2_37173; ({ const Value t71225[] = {add(x_37174, Value((num(a2_37219) * e_37217))), Value((num(y_37175) - (num(b_37220) * num(m3_37176)))), Value((0.042 * num(m3_37176))), Value(0.0), Value(G.TAU58_3779)}; invoke(t71224, NM(190), SITE(44471), t71225, uint32_t(5)); }); });
(void)({ const Value t71227 = ({ const Value t71226[] = {TX(2527)}; call(tone3_37178, undefined, t71226, uint32_t(1)); }); set(c2_37173, NM(25), t71227, SITE(44472)); t71227; });
(void)({ const Value t71228 = c2_37173; invoke(t71228, NM(176), SITE(44473), nullptr, uint32_t(0)); });
(void)({ const Value t71229 = line8_37179; set(c2_37173, NM(173), t71229, SITE(44474)); t71229; });
(void)({ const double t71230 = 0.7; set(c2_37173, NM(177), Value(t71230), SITE(44475)); t71230; });
(void)({ const Value t71231 = c2_37173; invoke(t71231, NM(178), SITE(44476), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// function 113350
Value w4442(const Call& c) { (void)c;   const Value c2_37173 = c.fn->held_()[0]; const Value x_37174 = c.fn->held_()[1]; const double e_37189 = num(c.fn->held_()[2]); const Value y_37175 = c.fn->held_()[3]; const Value m3_37176 = c.fn->held_()[4];  const Value t71251 = listOf(c[0]); Value a2_37195 = element(t71251, 0.0); Value b_37196 = element(t71251, 1.0); Value i_37197 = c[1]; 
return (truthy(i_37197) ? ({ const Value t71252 = c2_37173; ({ const Value t71253[] = {add(x_37174, Value((num(a2_37195) * e_37189))), Value((num(y_37175) - (num(b_37196) * num(m3_37176))))}; invoke(t71252, NM(180), SITE(44489), t71253, uint32_t(2)); }); }) : ({ const Value t71254 = c2_37173; ({ const Value t71255[] = {add(x_37174, Value((num(a2_37195) * e_37189))), Value((num(y_37175) - (num(b_37196) * num(m3_37176))))}; invoke(t71254, NM(181), SITE(44490), t71255, uint32_t(2)); }); }));
}
// function 118001
Value w4750(const Call& c) { (void)c;     Value v_39005 = c[0]; Value q2_39006 = c[1]; 
return add(v_39005, element(get(q2_39006, NM(236), SITE(46360)), 1.0));
}
// wide 118057
Value w4767(const Call& c) { (void)c;   const Value X__38859 = c.fn->held_()[0]; const Value skin3_38860 = c.fn->held_()[1]; const Value W9_38835 = c.fn->held_()[2]; const Value E2_38591 = c.fn->held_()[3]; const Value len2_38603 = c.fn->held_()[4];  Value y_39055 = c[0]; 
return f4742(y_39055, ({ const Value t74607 = skin3_38860; ({ const Value t74608[] = {y_39055}; invoke(t74607, NM(582), SITE(46398), t74608, uint32_t(1)); }); }), W9_38835, E2_38591, len2_38603);
}
// function 118125
Value w4783(const Call& c) { (void)c;     Value p_39147 = c[0]; Value q2_39148 = c[1]; 
return ((!truthy(p_39147) || ({ Value t74668 = element(q2_39148, 0.0); less(t74668, element(p_39147, 0.0), 1); })) ? q2_39148 : p_39147);
}
// monowheel 122898
Value f4907(Value P15_39876, double front6_39877) { Globals& G = *now_; 
double r_39878 = 98.0; Value d_39879 = ({ const Value t75884[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_39878)), Value(7.5)}; call(G.bx_3923, undefined, t75884, uint32_t(5)); });
Value b_39880 = ({ const Value t75885[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3922, undefined, t75885, uint32_t(6)); });
if (!truthy(get(get(P15_39876, NM(137), SITE(46935)), NM(569), SITE(46936)))) {
{
Value c2_39881 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t75886 = P15_39876; ({ const Value t75887[] = {TX(2609), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t75886, NM(1855), SITE(46937), t75887, uint32_t(4)); }); });
(void)({ const Value t75888 = P15_39876; ({ const Value t75889[] = {({ const Value t75890[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3923, undefined, t75890, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t75888, NM(121), SITE(46938), t75889, uint32_t(2)); }); });
(void)({ const Value t75891 = P15_39876; ({ const Value t75892[] = {({ const Value t75893[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3922, undefined, t75893, uint32_t(4)); }), c2_39881}; invoke(t75891, NM(121), SITE(46939), t75892, uint32_t(2)); }); });
(void)({ const Value t75894 = P15_39876; ({ const Value t75895[] = {TX(2610), Value(8.0), c2_39881, Value(1.0)}; invoke(t75894, NM(1855), SITE(46940), t75895, uint32_t(4)); }); });
(void)({ const Value t75896 = P15_39876; ({ const Value t75897[] = {({ const Value t75898[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3924, undefined, t75898, uint32_t(3)); }), TX(2555)}; invoke(t75896, NM(121), SITE(46941), t75897, uint32_t(2)); }); });
}
}
(void)({ const Value t75899 = P15_39876; ({ const Value t75900[] = {b_39880, TX(1499)}; invoke(t75899, NM(196), SITE(46942), t75900, uint32_t(2)); }); });
(void)({ const Value t75901 = P15_39876; ({ const Value t75902[] = {b_39880, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3931, Value(0.45)}), listed({Value(0.5), G.SH_3931, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.28)})})}; invoke(t75901, NM(251), SITE(46943), t75902, uint32_t(4)); }); });
(void)({ const Value t75903 = P15_39876; ({ const Value t75904[] = {b_39880, Value(0.6), TX(2550), Value(0.7)}; invoke(t75903, NM(198), SITE(46944), t75904, uint32_t(4)); }); });
if (!truthy(get(get(P15_39876, NM(137), SITE(46945)), NM(569), SITE(46946)))) {
{
(void)({ const Value t75905 = P15_39876; ({ const Value t75906[] = {({ const Value t75907[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3924, undefined, t75907, uint32_t(4)); }), TX(2607)}; invoke(t75905, NM(196), SITE(46947), t75906, uint32_t(2)); }); });
if (truthy(front6_39877)) {
(void)({ const Value t75908 = P15_39876; ({ const Value t75909[] = {({ const Value t75910[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3924, undefined, t75910, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t75908, NM(196), SITE(46948), t75909, uint32_t(2)); }); });
}
(void)({ const Value t75911 = P15_39876; ({ const Value t75912[] = {({ const Value t75913[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3924, undefined, t75913, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t75911, NM(251), SITE(46949), t75912, uint32_t(4)); }); });
(void)({ const Value t75914 = P15_39876; ({ const Value t75915[] = {({ const Value t75916[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3924, undefined, t75916, uint32_t(4)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t75914, NM(198), SITE(46950), t75915, uint32_t(4)); }); });
}
}
(void)({ const Value t75917 = P15_39876; ({ const Value t75918[] = {d_39879, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t75917, NM(196), SITE(46951), t75918, uint32_t(2)); }); });
(void)({ const Value t75919 = P15_39876; ({ const Value t75920[] = {d_39879, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.3), TX(1628), Value(0.1)}), listed({Value(0.7), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t75919, NM(1854), SITE(46952), t75920, uint32_t(4)); }); });
{ double y_39882 = 8.0;
for (; (y_39882 < 192.0); (void)(y_39882 = (y_39882 + 9.0))) {
(void)({ const Value t75922 = P15_39876; ({ const Value t75923[] = {glue({TX(2611), Value(y_39882), TX(2575), Value((y_39882 + 4.0)), TX(2612), Value(y_39882)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t75922, NM(198), SITE(46953), t75923, uint32_t(4)); }); });
} }
(void)({ const Value t75924 = P15_39876; ({ const Value t75925[] = {d_39879, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.3), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t75924, NM(251), SITE(46954), t75925, uint32_t(4)); }); });
(void)({ const Value t75926 = P15_39876; ({ const Value t75927[] = {d_39879, Value(0.7), TX(1477), Value(0.8)}; invoke(t75926, NM(198), SITE(46955), t75927, uint32_t(4)); }); });
(void)({ const Value t75928 = P15_39876; ({ const Value t75929[] = {({ const Value t75930[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3923, undefined, t75930, uint32_t(5)); }), TX(1477)}; invoke(t75928, NM(121), SITE(46956), t75929, uint32_t(2)); }); });
if (truthy(front6_39877)) {
(void)({ const Value t75931 = P15_39876; ({ const Value t75932[] = {TX(202), ({ const Value t75933[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3923, undefined, t75933, uint32_t(5)); })}; invoke(t75931, NM(272), SITE(46957), t75932, uint32_t(2)); }); });
} else {
(void)({ const Value t75934 = P15_39876; ({ const Value t75935[] = {TX(46), ({ const Value t75936[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3923, undefined, t75936, uint32_t(5)); })}; invoke(t75934, NM(272), SITE(46958), t75935, uint32_t(2)); }); });
}
(void)({ const Value t75937 = P15_39876; ({ const Value t75938[] = {TX(1905), ({ const Value t75939[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3923, undefined, t75939, uint32_t(5)); })}; invoke(t75937, NM(272), SITE(46959), t75938, uint32_t(2)); }); });
return undefined;
}
// at15 123477
Value f4912(double i_39900, Value shut3_39894, Value p_39893, Value n3_39895) { 
return (truthy(shut3_39894) ? element(p_39893, Jmod(num(add(Value(i_39900), n3_39895)), num(n3_39895))) : element(p_39893, i_39900));
}
// function 138542
Value w4964(const Call& c) { (void)c;     Value a2_40317 = c[0]; Value b2_40318 = c[1]; 
return Value(({ Value t76722 = get(b2_40318, NM(232), SITE(47507)); (num(t76722) - num(get(a2_40317, NM(232), SITE(47508)))); }));
}
// foot6 142637
Value f5003(Value c2_40605, Value L3_40606, Value amp_40607, Value run9_40608) { Globals& G = *now_; 
(void)(c2_40605 = Value(({ Value t77266 = c2_40605; (num(t77266) - std::floor(num(c2_40605))); })));
double u_40609 = (num(c2_40605) * 20.0); double i_40610 = Jmin(19.0, double(i32(u_40609) | i32(0.0))); double off3_40611 = (truthy(run9_40608) ? 0.33 : 0.6); double mid5_40612 = (truthy(run9_40608) ? 0.12 : 0.26); double a2_40613 = Jmin(1.0, num(amp_40607)); double t_40614 = ({ double t77268 = (num(({ const Value t77267[] = {(truthy(run9_40608) ? G.RPITCH_4560 : G.PITCH_4557), Value(i_40610), Value((u_40609 - i_40610))}; call(G.smooth2_4563, undefined, t77267, uint32_t(3)); })) * a2_40613); (t77268 * G.D6_4525); });
(void)({ const double t77269 = t_40614; put(G._f_4566, Value(2.0), Value(t77269)); t77269; });
if (less(c2_40605, Value(off3_40611), 2)) {
{
(void)f5004((num(L3_40606) * (mid5_40612 - num(c2_40605))), t_40614);
return undefined;
}
}
if (truthy(run9_40608)) {
{
double w2_40619 = ((num(c2_40605) - 0.3) * 20.0); double j2_40620 = Jmin(13.0, double(i32(w2_40619) | i32(0.0)));
(void)({ Value t77272 = G._f_4566; ({ const Value t77271 = ({ const Value t77270[] = {G.RX_4561, Value(j2_40620), Value((w2_40619 - j2_40620))}; call(G.smooth2_4563, undefined, t77270, uint32_t(3)); }); put(t77272, Value(0.0), t77271); t77271; }); });
(void)({ Value t77275 = G._f_4566; ({ const Value t77274 = ({ const Value t77273[] = {G.RY_4562, Value(j2_40620), Value((w2_40619 - j2_40620))}; call(G.smooth2_4563, undefined, t77273, uint32_t(3)); }); put(t77275, Value(1.0), t77274); t77274; }); });
return undefined;
}
}
double w_40615 = ((num(c2_40605) - 0.6) * 20.0); double j_40616 = Jmin(7.0, double(i32(w_40615) | i32(0.0)));
(void)({ double t77277 = (num(L3_40606) * (mid5_40612 - off3_40611)); f5004(t77277, ({ double t77276 = (num(element(G.PITCH_4557, 12.0)) * a2_40613); (t77276 * G.D6_4525); })); });
Value x02_40617 = element(G._f_4566, 0.0);
(void)({ double t77279 = (num(L3_40606) * mid5_40612); f5004(t77279, ({ double t77278 = (num(element(G.PITCH_4557, 0.0)) * a2_40613); (t77278 * G.D6_4525); })); });
Value x12_40618 = element(G._f_4566, 0.0);
(void)({ Value t77283 = G._f_4566; ({ const Value t77282 = add(x02_40617, Value(({ double t77281 = (num(x12_40618) - num(x02_40617)); (t77281 * num(({ const Value t77280[] = {G.SWX_4558, Value(j_40616), Value((w_40615 - j_40616))}; call(G.smooth2_4563, undefined, t77280, uint32_t(3)); }))); }))); put(t77283, Value(0.0), t77282); t77282; }); });
(void)({ Value t77288 = G._f_4566; ({ const double t77287 = ({ double t77286 = G.AN_4547; (t77286 + (({ Value t77285 = ({ const Value t77284[] = {G.SWY_4559, Value(j_40616), Value((w_40615 - j_40616))}; call(G.smooth2_4563, undefined, t77284, uint32_t(3)); }); (num(t77285) - G.AN_4547); }) * std::sqrt(a2_40613))); }); put(t77288, Value(1.0), Value(t77287)); t77287; }); });
(void)({ const double t77289 = t_40614; put(G._f_4566, Value(2.0), Value(t77289)); t77289; });
return undefined;
}
Value w5003(const Call& c) { (void)c;  return Value(f5003(c[0], c[1], c[2], c[3])); }
// function 160316
Value w5385(const Call& c) { (void)c;     Value g_42227 = c[0]; 
return add(TX(3331), g_42227);
}
// still6 162243
Value f5544(Value x_42813, Value V4_42814, Value P15_42815, Value s2_42816) { Globals& G = *now_; 
const Value t83498 = V4_42814; needObject(t83498); Value k_42817 = get(t83498, NM(158), SITE(53393)); Value X_42818 = get(t83498, NM(108), SITE(53394)); Value g_42819 = get(t83498, NM(8), SITE(53395)); Value w_42820 = get(t83498, NM(4), SITE(53396)); Value h4_42821 = get(t83498, NM(197), SITE(53397)); Value B13_42822 = get(V4_42814, NM(113), SITE(53398)); Value p_42823 = ({ const Value t83499[] = {x_42813, k_42817}; construct(G.Pen2_1684, t83499, uint32_t(2)); }); Value R4_42824 = ({ const Value t83500[] = {Value(11.0)}; call(G.rng2_5234, undefined, t83500, uint32_t(1)); }); double top3_42825 = ({ double t83501 = (num(g_42819) - (0.42 * num(k_42817))); (t83501 - (G.HIGH5_5232 * num(k_42817))); }); double y02_42826 = Jmax(0.0, top3_42825);
Value G17_42827 = undefined;
(void)({ const Value t83502 = TX(3847); set(x_42813, NM(25), t83502, SITE(53399)); t83502; });
(void)({ const Value t83503 = x_42813; ({ const Value t83504[] = {Value(0.0), Value(0.0), w_42820, B13_42822}; invoke(t83503, NM(44), SITE(53400), t83504, uint32_t(4)); }); });
double bh_42828 = (0.075 * num(k_42817)); double bw_42829 = (0.25 * num(k_42817)); double rows4_42830 = std::ceil(((num(B13_42822) - y02_42826) / bh_42828));
{ double r_42833 = 0.0;
for (; (r_42833 < rows4_42830); (r_42833 = (r_42833 + 1.0))) {
{ double q2_42834 = (-1.0);
for (; ({ double t83507 = (q2_42834 * bw_42829); less(Value(t83507), add(w_42820, Value(bw_42829)), 0); }); (q2_42834 = (q2_42834 + 1.0))) {
{
double a2_42835 = ({ double t83508 = (q2_42834 * bw_42829); (t83508 + (truthy(double(i32(r_42833) & i32(1.0))) ? (bw_42829 / 2.0) : 0.0)); }); double b_42836 = (num(B13_42822) - ((r_42833 + 1.0) * bh_42828)); Value u_42837 = call(R4_42824, undefined, nullptr, uint32_t(0)); bool low9_42838 = ((r_42833 * 0.075) < 1.24);
(void)({ const Value t83509 = (low9_42838 ? glue({TX(2448), Value(double(i32((52.0 + (num(u_42837) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_42837) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_42837) * 12.0))) | i32(0.0))), TX(21)}) : glue({TX(2448), Value(double(i32((104.0 + (num(u_42837) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_42837) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_42837) * 16.0))) | i32(0.0))), TX(21)})); set(x_42813, NM(25), t83509, SITE(53401)); t83509; });
(void)({ const Value t83510 = x_42813; ({ const Value t83511[] = {Value((a2_42835 + 0.5)), Value((b_42836 + 0.5)), Value((bw_42829 - 1.0)), Value((bh_42828 - 1.0))}; invoke(t83510, NM(44), SITE(53402), t83511, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t83512 = TX(3848); set(x_42813, NM(25), t83512, SITE(53403)); t83512; });
(void)({ const Value t83513 = x_42813; ({ const Value t83514[] = {Value(0.0), Value((num(B13_42822) - (1.24 * num(k_42817)))), w_42820, Value(Jmax(1.0, (0.012 * num(k_42817))))}; invoke(t83513, NM(44), SITE(53404), t83514, uint32_t(4)); }); });
(void)(G17_42827 = ({ const Value t83515 = x_42813; ({ const Value t83516[] = {Value(0.0), Value(y02_42826), Value(0.0), B13_42822}; invoke(t83515, NM(280), SITE(53405), t83516, uint32_t(4)); }); }));
(void)({ const Value t83517 = G17_42827; ({ const Value t83518[] = {Value(0.0), TX(3849)}; invoke(t83517, NM(43), SITE(53406), t83518, uint32_t(2)); }); });
(void)({ const Value t83519 = G17_42827; ({ const Value t83520[] = {Value(0.35), TX(3850)}; invoke(t83519, NM(43), SITE(53407), t83520, uint32_t(2)); }); });
(void)({ const Value t83521 = G17_42827; ({ const Value t83522[] = {Value(0.8), TX(3851)}; invoke(t83521, NM(43), SITE(53408), t83522, uint32_t(2)); }); });
(void)({ const Value t83523 = G17_42827; ({ const Value t83524[] = {Value(1.0), TX(3852)}; invoke(t83523, NM(43), SITE(53409), t83524, uint32_t(2)); }); });
(void)({ const Value t83525 = G17_42827; set(x_42813, NM(25), t83525, SITE(53410)); t83525; });
(void)({ const Value t83526 = x_42813; ({ const Value t83527[] = {Value(0.0), Value(y02_42826), w_42820, Value((num(B13_42822) - y02_42826))}; invoke(t83526, NM(44), SITE(53411), t83527, uint32_t(4)); }); });
{ double n3_42839 = 0.0;
for (; (n3_42839 < 7.0); (n3_42839 = (n3_42839 + 1.0))) {
{
double a2_42840 = (num(call(R4_42824, undefined, nullptr, uint32_t(0))) * num(w_42820)); double z_42841 = ((0.04 + (num(call(R4_42824, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_42817));
(void)(G17_42827 = ({ const Value t83529 = x_42813; ({ const Value t83530[] = {Value(0.0), Value(y02_42826), Value(0.0), Value((y02_42826 + (num(add(Value(1.0), call(R4_42824, undefined, nullptr, uint32_t(0)))) * num(k_42817))))}; invoke(t83529, NM(280), SITE(53412), t83530, uint32_t(4)); }); }));
(void)({ const Value t83531 = G17_42827; ({ const Value t83532[] = {Value(0.0), TX(3853)}; invoke(t83531, NM(43), SITE(53413), t83532, uint32_t(2)); }); });
(void)({ const Value t83533 = G17_42827; ({ const Value t83534[] = {Value(1.0), TX(3854)}; invoke(t83533, NM(43), SITE(53414), t83534, uint32_t(2)); }); });
(void)({ const Value t83535 = G17_42827; set(x_42813, NM(25), t83535, SITE(53415)); t83535; });
(void)({ const Value t83536 = x_42813; ({ const Value t83537[] = {Value(a2_42840), Value(y02_42826), Value(z_42841), Value((2.2 * num(k_42817)))}; invoke(t83536, NM(44), SITE(53416), t83537, uint32_t(4)); }); });
}
} }
if ((top3_42825 > 0.0)) {
{
(void)({ const Value t83538 = TX(3855); set(x_42813, NM(25), t83538, SITE(53417)); t83538; });
(void)({ const Value t83539 = x_42813; ({ const Value t83540[] = {Value(0.0), Value(0.0), w_42820, Value(top3_42825)}; invoke(t83539, NM(44), SITE(53418), t83540, uint32_t(4)); }); });
(void)({ const Value t83541 = p_42823; ({ const Value t83542[] = {Value(0.0), Value(top3_42825), Value(function(w5545, "", 1, {w_42820, k_42817, Value(top3_42825), X_42818, P15_42815}, 2))}; invoke(t83541, NM(53), SITE(53419), t83542, uint32_t(3)); }); });
if ((top3_42825 > (0.5 * num(k_42817)))) {
{
(void)({ const Value t83543 = p_42823; ({ const Value t83544[] = {({ const Value t83545[] = {Value((num(get(P15_42815, NM(154), SITE(53420))) - 1.7))}; call(X_42818, undefined, t83545, uint32_t(1)); }), Value((top3_42825 - (0.1 * num(k_42817)))), Value(function(w5546, "", 1, {}, 2))}; invoke(t83543, NM(53), SITE(53421), t83544, uint32_t(3)); }); });
(void)({ const Value t83546 = p_42823; ({ const Value t83547[] = {({ const Value t83548[] = {add(get(P15_42815, NM(154), SITE(53422)), Value(0.7))}; call(X_42818, undefined, t83548, uint32_t(1)); }), Value((top3_42825 - (0.1 * num(k_42817)))), Value(function(w5547, "", 1, {}, 2))}; invoke(t83546, NM(53), SITE(53423), t83547, uint32_t(3)); }); });
}
}
}
}
(void)(G17_42827 = ({ const Value t83549 = x_42813; ({ const Value t83550[] = {Value(0.0), B13_42822, Value(0.0), g_42819}; invoke(t83549, NM(280), SITE(53424), t83550, uint32_t(4)); }); }));
(void)({ const Value t83551 = G17_42827; ({ const Value t83552[] = {Value(0.0), TX(3856)}; invoke(t83551, NM(43), SITE(53425), t83552, uint32_t(2)); }); });
(void)({ const Value t83553 = G17_42827; ({ const Value t83554[] = {Value(1.0), TX(3857)}; invoke(t83553, NM(43), SITE(53426), t83554, uint32_t(2)); }); });
(void)({ const Value t83555 = G17_42827; set(x_42813, NM(25), t83555, SITE(53427)); t83555; });
(void)({ const Value t83556 = x_42813; ({ const Value t83557[] = {Value(0.0), B13_42822, w_42820, Value((num(g_42819) - num(B13_42822)))}; invoke(t83556, NM(44), SITE(53428), t83557, uint32_t(4)); }); });
for (Walk t83558(listed({listed({add(get(P15_42815, NM(154), SITE(53429)), Value(0.7)), Value(0.34)}), listed({add(get(P15_42815, NM(198), SITE(53430)), Value(0.3)), Value(0.2)}), listed({add(get(P15_42815, NM(152), SITE(53431)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_42815, NM(154), SITE(53432))) - 1.3)), Value(0.18)})})); t83558.next();) { const Value t83559 = listOf(t83558.now()); Value a2_42849 = element(t83559, 0.0); Value r_42850 = element(t83559, 1.0);
{
(void)({ const Value t83560 = TX(3858); set(x_42813, NM(25), t83560, SITE(53433)); t83560; });
(void)({ const Value t83561 = x_42813; invoke(t83561, NM(174), SITE(53434), nullptr, uint32_t(0)); });
(void)({ const Value t83562 = x_42813; ({ const Value t83563[] = {({ const Value t83564[] = {a2_42849}; call(X_42818, undefined, t83564, uint32_t(1)); }), Value((num(g_42819) - (0.17 * num(k_42817)))), Value((num(r_42850) * num(k_42817))), Value((0.055 * num(k_42817))), Value(0.0), Value(0.0), G.TAU69_5226}; invoke(t83562, NM(175), SITE(53435), t83563, uint32_t(7)); }); });
(void)({ const Value t83565 = x_42813; ({ const Value t83566[] = {({ Value t83568 = ({ const Value t83567[] = {a2_42849}; call(X_42818, undefined, t83567, uint32_t(1)); }); add(t83568, Value(((num(r_42850) * 0.7) * num(k_42817)))); }), Value((num(g_42819) - (0.13 * num(k_42817)))), Value(((num(r_42850) * 0.5) * num(k_42817))), Value((0.035 * num(k_42817))), Value(0.0), Value(0.0), G.TAU69_5226}; invoke(t83565, NM(175), SITE(53436), t83566, uint32_t(7)); }); });
(void)({ const Value t83569 = x_42813; invoke(t83569, NM(176), SITE(53437), nullptr, uint32_t(0)); });
(void)({ const Value t83570 = TX(3859); set(x_42813, NM(173), t83570, SITE(53438)); t83570; });
(void)({ const double t83571 = 1.0; set(x_42813, NM(177), Value(t83571), SITE(53439)); t83571; });
(void)({ const Value t83572 = x_42813; invoke(t83572, NM(174), SITE(53440), nullptr, uint32_t(0)); });
(void)({ const Value t83573 = x_42813; ({ const Value t83574[] = {Value(({ Value t83576 = ({ const Value t83575[] = {a2_42849}; call(X_42818, undefined, t83575, uint32_t(1)); }); (num(t83576) - ((num(r_42850) * 0.15) * num(k_42817))); })), Value((num(g_42819) - (0.175 * num(k_42817)))), Value(((num(r_42850) * 0.6) * num(k_42817))), Value((0.03 * num(k_42817))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t83573, NM(175), SITE(53441), t83574, uint32_t(7)); }); });
(void)({ const Value t83577 = x_42813; invoke(t83577, NM(178), SITE(53442), nullptr, uint32_t(0)); });
}
}
(void)f5586(x_42813, V4_42814, P15_42815, s2_42816, p_42823, R4_42824);

(void)f5549(TX(3829), Value(function(w5550, "", 1, {s2_42816}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3828), Value(function(w5551, "", 1, {s2_42816}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3830), Value(function(w5552, "", 1, {s2_42816}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3831), Value(function(w5556, "", 1, {s2_42816}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3835), Value(function(w5557, "", 1, {s2_42816}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(172), Value(function(w5560, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3832), Value(function(w5561, "", 1, {s2_42816}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3833), Value(function(w5562, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3838), Value(function(w5563, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
if (!equal(get(s2_42816, NM(2232), SITE(53443)), TX(3860))) {
(void)f5549(TX(3837), Value(function(w5564, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
}
(void)f5549(TX(3843), Value(function(w5565, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3845), Value(function(w5566, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(730), Value(function(w5568, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(1864), Value(function(w5569, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3824), G.vice_1714, undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3825), Value(function(w5570, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3827), Value(function(w5571, "", 1, {s2_42816}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(698), Value(function(w5572, "", 1, {s2_42816}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(2193), Value(function(w5573, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3844), Value(function(w5575, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3846), Value(function(w5577, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3842), Value(function(w5578, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
(void)f5549(TX(3826), Value(function(w5580, "", 1, {s2_42816}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
if (truthy(({ Value t83579; t83579 = ({ const Value t83580 = get(s2_42816, NM(2233), SITE(53444)); if (t83580.none()) goto L83578; get(t83580, NM(1151), SITE(53445)); }); L83578: t83579; }))) {
(void)f5549(TX(3826), Value(function(w5582, "", 1, {}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
}
(void)f5549(TX(3841), Value(function(w5584, "", 1, {s2_42816}, 2)), undefined, p_42823, X_42818, B13_42822, k_42817, P15_42815);
return undefined;
}
Value w5544(const Call& c) { (void)c;  return Value(f5544(c[0], c[1], c[2], c[3])); }
// function 162274
Value w5545(const Call& c) { (void)c;   const Value w_42820 = c.fn->held_()[0]; const Value k_42817 = c.fn->held_()[1]; const double top3_42825 = num(c.fn->held_()[2]); const Value X_42818 = c.fn->held_()[3]; const Value P15_42815 = c.fn->held_()[4];  Value p2_42842 = c[0]; 
double L3_42843 = (num(w_42820) / num(k_42817)); double up6_42844 = (top3_42825 / num(k_42817));
{ double a2_42845 = (Jmod((num(({ const Value t83582[] = {get(P15_42815, NM(154), SITE(53446))}; call(X_42818, undefined, t83582, uint32_t(1)); })) / num(k_42817)), 1.4) - 1.4);
for (; (a2_42845 < L3_42843); (void)(a2_42845 = (a2_42845 + 1.4))) {
{
(void)({ const Value t83583 = p2_42842; ({ const Value t83584[] = {Value(a2_42845), Value(0.0), Value(0.1), Value(up6_42844), TX(3861), Value(0.0)}; invoke(t83583, NM(152), SITE(53447), t83584, uint32_t(6)); }); });
if ((up6_42844 > 0.5)) {
(void)({ const Value t83585 = p2_42842; ({ const Value t83586[] = {listed({listed({Value((a2_42845 + 0.05)), Value(0.0)}), listed({Value((a2_42845 + 0.75)), Value(Jmin(up6_42844, 0.75))}), listed({Value((a2_42845 + 1.45)), Value(0.0)})}), TX(3862), Value(0.05)}; invoke(t83585, NM(198), SITE(53448), t83586, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t83587 = p2_42842; ({ const Value t83588[] = {Value(0.0), Value(0.0), Value(L3_42843), Value(0.1), TX(3863)}; invoke(t83587, NM(152), SITE(53449), t83588, uint32_t(5)); }); });
return undefined;
}
// function 163296
Value w5646(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43155 = c[0]; 
return ({ const Value t84220[] = {p2_43155}; call(G.silencer_1708, undefined, t84220, uint32_t(1)); });
}
// bury 163634
Value f5668(Value m3_43257, double y_43258, Value f3_43259, double rot_43260, double sc_43261, Value p_43223, Value X_43218, Value g_43219, Value k_43217) { if (missing(rot_43260)) rot_43260 = 0.0; if (missing(sc_43261)) sc_43261 = 1.0; 
return ({ const Value t84443 = p_43223; ({ const Value t84444[] = {({ const Value t84445[] = {m3_43257}; call(X_43218, undefined, t84445, uint32_t(1)); }), add(g_43219, Value((y_43258 * num(k_43217)))), Value(function(w5669, "", 1, {f3_43259, Value(rot_43260), Value(sc_43261)}, 2))}; invoke(t84443, NM(53), SITE(53987), t84444, uint32_t(3)); }); });
}
// function 164642
Value w5766(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p2_43589 = c[0]; 
(void)({ const Value t85351 = p2_43589; ({ const Value t85352[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t85351, NM(330), SITE(54460), t85352, uint32_t(3)); }); });
for (Walk t85353(listed({Value(0.12), Value(0.66)})); t85353.next();) { Value a2_43590 = t85353.now();
(void)({ const Value t85354 = p2_43589; ({ const Value t85355[] = {a2_43590, Value(0.06), Value(0.055), TX(233)}; invoke(t85354, NM(137), SITE(54461), t85355, uint32_t(4)); }); });
}
(void)({ const Value t85356 = p2_43589; ({ const Value t85357[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t85358[] = {TX(1748)}; call(dim15_43503, undefined, t85358, uint32_t(1)); }), Value(0.02)}; invoke(t85356, NM(198), SITE(54462), t85357, uint32_t(3)); }); });
(void)({ const Value t85359 = p2_43589; ({ const Value t85360[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t85361[] = {TX(1748)}; call(dim15_43503, undefined, t85361, uint32_t(1)); }), Value(0.02)}; invoke(t85359, NM(198), SITE(54463), t85360, uint32_t(3)); }); });
(void)({ const Value t85362 = p2_43589; ({ const Value t85363[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t85364[] = {TX(1748)}; call(dim15_43503, undefined, t85364, uint32_t(1)); }), Value(0.016)}; invoke(t85362, NM(236), SITE(54464), t85363, uint32_t(4)); }); });
{ double n3_43591 = 1.0;
for (; (n3_43591 < 7.0); (n3_43591 = (n3_43591 + 1.0))) {
(void)({ const Value t85366 = p2_43589; ({ const Value t85367[] = {listed({listed({Value((0.04 + (n3_43591 * 0.1))), Value((0.91 - (n3_43591 * 0.017)))}), listed({Value((0.12 + (n3_43591 * 0.075))), Value(0.48)})}), ({ const Value t85368[] = {TX(1748)}; call(dim15_43503, undefined, t85368, uint32_t(1)); }), Value(0.007)}; invoke(t85366, NM(198), SITE(54465), t85367, uint32_t(3)); }); });
} }
(void)({ const Value t85369 = p2_43589; ({ const Value t85370[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t85371[] = {TX(4111)}; call(dim15_43503, undefined, t85371, uint32_t(1)); }), Value(0.026)}; invoke(t85369, NM(198), SITE(54466), t85370, uint32_t(3)); }); });
(void)({ const Value t85372 = p2_43589; ({ const Value t85373[] = {Value(0.3), Value(0.5), Value(function(w5767, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t85372, NM(447), SITE(54467), t85373, uint32_t(5)); }); });
return undefined;
}
// seizes 166672
Value f5913(Value c2_43987, Value d_43988) { 
const Value t86701 = c2_43987; needObject(t86701); Value P15_43989 = get(t86701, NM(663), SITE(55166)); Value G17_43990 = get(t86701, NM(441), SITE(55167)); Value X_43991 = add(get(G17_43990, NM(561), SITE(55168)), Value(0.42)); double dead2_43992 = 5.4; double x02_43993 = (num(get(G17_43990, NM(1980), SITE(55169))) - 0.52); double len2_43994 = 14.0; double mid5_43995 = (num(add(add(get(G17_43990, NM(563), SITE(55170)), X_43991), Value(1.05))) / 2.0);
return made(SHAPE(936), {Value(len2_43994), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_43992), Value(function(w5914, "view", 1, {Value(x02_43993), Value(mid5_43995)}, 2)), listed({listed({Value(1.5), TX(2840), TX(4438)}), listed({Value(11.2), TX(2840), TX(4439)})}), listed({listed({Value(dead2_43992), TX(1460), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4440), Value(0.0), Value(0.5), Value(len2_43994)})}), Value(function(w5915, "at", 1, {Value(dead2_43992), X_43991, G17_43990, d_43988, Value(x02_43993)}, 0))});
}
Value w5913(const Call& c) { (void)c;  return Value(f5913(c[0], c[1])); }
// caught 166897
Value f5994(Value c2_44242) { Globals& G = *now_; 
const Value t87073 = c2_44242; needObject(t87073); Value P15_44243 = get(t87073, NM(663), SITE(55446)); Value G17_44244 = get(t87073, NM(441), SITE(55447)); double hit2_44245 = 1.3; double len2_44248 = 13.6; Value d_44249 = ({ const Value t87074[] = {TX(4455), Value((num(get(G17_44244, NM(154), SITE(55448))) - 0.25)), made(SHAPE(964), {Value(4.0), Value(1.0), made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t87074, uint32_t(3)); });
(void)({ const Value t87083 = ({ const Value t87081 = ({ const Value t87079 = ({ const Value t87077 = ({ const Value t87075 = d_44249; ({ const Value t87076[] = {Value((num(get(G17_44244, NM(563), SITE(55449))) - 0.45)), Value(0.9)}; invoke(t87075, NM(945), SITE(55450), t87076, uint32_t(2)); }); }); ({ const Value t87078[] = {Value(1.0)}; invoke(t87077, NM(674), SITE(55451), t87078, uint32_t(1)); }); }); ({ const Value t87080[] = {TX(65), Value(0.8)}; invoke(t87079, NM(949), SITE(55452), t87080, uint32_t(2)); }); }); ({ const Value t87082[] = {TX(717), Value(40.0), made(SHAPE(118), {TX(664)})}; invoke(t87081, NM(949), SITE(55453), t87082, uint32_t(3)); }); }); invoke(t87083, NM(75), SITE(55454), nullptr, uint32_t(0)); });
return made(SHAPE(927), {Value(len2_44248), listed({Value(9.6)}), Value(function(w5997, "view", 1, {P15_44243, G17_44244}, 2)), Value(array()), listed({listed({Value(0.0), TX(4457), Value(0.0), Value(0.6), Value((hit2_44245 + 1.26))}), listed({Value((hit2_44245 + 0.02)), TX(4445), Value(5.0), Value(0.1), Value((hit2_44245 + 0.88))}), listed({Value((hit2_44245 + 0.02)), TX(4458), Value(4.0), Value(0.15)}), listed({Value((hit2_44245 + 0.9)), TX(3980), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1021), Value(3.0)})}), Value(function(w5998, "at", 1, {P15_44243, G17_44244, Value(hit2_44245), d_44249}, 0))});
}
Value w5994(const Call& c) { (void)c;  return Value(f5994(c[0])); }
// function 166939
Value w6011(const Call& c) { (void)c;   const Value P15_44272 = c.fn->held_()[0];  Value p_44297 = c[0]; 
(void)({ const Value t87150 = p_44297; ({ const Value t87151[] = {glue({TX(1694), Value((num(get(P15_44272, NM(12), SITE(55500))) - 0.2)), TX(4473), Value((num(get(P15_44272, NM(154), SITE(55501))) - 2.7)), TX(4474), Value((num(get(P15_44272, NM(154), SITE(55502))) - 1.9)), TX(4475), get(P15_44272, NM(154), SITE(55503)), TX(4476), add(get(P15_44272, NM(315), SITE(55504)), Value(1.0)), TX(4477), Value((num(get(P15_44272, NM(12), SITE(55505))) - 0.2)), TX(3739)}), TX(4478), Value(0.0)}; invoke(t87150, NM(232), SITE(55506), t87151, uint32_t(3)); }); });
return undefined;
}
// function 167620
Value w6156(const Call& c) { (void)c;   const Value id_44867 = c.fn->held_()[0]; const Value q2_44871 = c.fn->held_()[1];  Value l_44873 = c[0]; 
return (equal(element(l_44873, 2.0), id_44867) ? listed({element(l_44873, 0.0), element(l_44873, 1.0), q2_44871}) : l_44873);
}
// function 167919
Value w6164(const Call& c) { (void)c;   const Value mem_44885 = c.fn->held_()[0];  Value a2_44895 = c[0]; Value b_44896 = c[1]; 
return Value(({ Value t88252 = ({ const Value t88250 = element(mem_44885, a2_44895); !t88250.none() ? t88250 : Value((-99.0)); }); (num(t88252) - num(({ const Value t88251 = element(mem_44885, b_44896); !t88251.none() ? t88251 : Value((-99.0)); }))); }));
}
// weeks3 168324
Value f6165(Value room8_44897, Value q2_44898) { Globals& G = *now_; 
Value w_44899 = ({ const Value t88253 = get(q2_44898, NM(1965), SITE(56159)); truthy(t88253) ? t88253 : Value(1.0); }); Value s2_44900 = ({ const Value t88254 = get(q2_44898, NM(1365), SITE(56160)); truthy(t88254) ? t88254 : w_44899; }); Value L3_44901 = ({ const Value t88255[] = {Value(((num(w_44899) - 1.0) / 19.0))}; call(G.clamp43_5506, undefined, t88255, uint32_t(1)); });
if (truthy(element(G.OWN9_5464, room8_44897))) {
return ({ const Value t88261 = ({ Value t88257; t88257 = ({ const Value t88258 = element(G.OWN9_5464, room8_44897); const Value t88259 = get(t88258, NM(2026), SITE(56161)); if (t88259.none()) goto L88256; ({ const Value t88260[] = {q2_44898, s2_44900, L3_44901}; call(t88259, t88258, t88260, uint32_t(3)); }); }); L88256: t88257; }); truthy(t88261) ? t88261 : Value(object()); });
}
if (equal(room8_44897, TX(2929))) {
return made(SHAPE(1036), {Value(Jmod(num(add(({ const Value t88262[] = {w_44899}; call(G.monthOf_4906, undefined, t88262, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_44900), 9.0)), ({ Value t88263 = listed({TX(3879), TX(4576), TX(4577), TX(4578), TX(4579)}); element(t88263, Jmod(num(s2_44900), 5.0)); }), Value((((3.0 - Jmod(num(s2_44900), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_44900), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t88264[] = {Value((num(s2_44900) / 14.0))}; call(G.clamp43_5506, undefined, t88264, uint32_t(1)); })}), ((Jmod(num(s2_44900), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_44900), 6.0) == 3.0) ? TX(2788) : Value(true))), Value((Jmod(num(s2_44900), 6.0) == 4.0)), Value((Jmod(num(s2_44900), 4.0) == 3.0)), ((Jmod(num(s2_44900), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_44900), 40.0) < 6.0) ? made(SHAPE(1037), {Value(0.0), Value(1.0)}) : made(SHAPE(1038), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_44900), 20.0) == 19.0) ? TX(3860) : TX(4580))});
}
return made(SHAPE(1039), {Value((7.0 + std::floor((num(s2_44900) * 1.6)))), ({ const Value t88265[] = {add(Value(0.05), L3_44901)}; call(G.clamp43_5506, undefined, t88265, uint32_t(1)); }), ({ const Value t88266[] = {Value((0.15 + (num(L3_44901) * 0.85)))}; call(G.clamp43_5506, undefined, t88266, uint32_t(1)); })});
}
// newRun 178511
Value f6333() { Globals& G = *now_; 
(void)f6332(undefined);
(void)({ Value t89808 = G.S36_5921; ({ const Value t89807 = ({ Value t89805; t89805 = ({ const Value t89806 = G.place8_5924; if (t89806.none()) goto L89804; get(t89806, NM(381), SITE(57495)); }); L89804: t89805; }); set(t89808, NM(1429), t89807, SITE(57496)); t89807; }); });
(void)({ const bool t89809 = false; set(G.S36_5921, NM(1775), Value(t89809), SITE(57497)); t89809; });
(void)({ Value t89812 = G.S36_5921; ({ const Value t89811 = made(SHAPE(1102), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t89810[] = {get(G.S36_5921, NM(135), SITE(57498))}; call(G.bestKey_5927, undefined, t89810, uint32_t(1)); })}); set(t89812, NM(351), t89811, SITE(57499)); t89811; }); });
(void)f6338(false);
(void)({ const Value t89813[] = {TX(2)}; call(G.say4_7385, undefined, t89813, uint32_t(1)); });
(void)f6334();
(void)({ Value t89815 = G.S36_5921; ({ const Value t89814 = Value(object()); set(t89815, NM(2396), t89814, SITE(57500)); t89814; }); });
Value k_45607 = ({ const Value t89816[] = {get(G.S36_5921, NM(135), SITE(57501))}; call(G.track2_5926, undefined, t89816, uint32_t(1)); });
(void)({ const Value t89817 = G.stand7_5904; ({ const Value t89818[] = {made(SHAPE(1103), {get(G.S36_5921, NM(135), SITE(57502)), get(k_45607, NM(1753), SITE(57503)), ({ Value t89819 = get(k_45607, NM(1753), SITE(57504)); add(t89819, get(k_45607, NM(1924), SITE(57505))); })})}; invoke(t89817, NM(2052), SITE(57506), t89818, uint32_t(1)); }); });
(void)({ const Value t89820 = G.stand7_5904; ({ const Value t89821[] = {TX(4790)}; invoke(t89820, NM(126), SITE(57507), t89821, uint32_t(1)); }); });
return undefined;
}
// rulesChanged 179773
Value f6355(Value tuning_45713) { Globals& G = *now_; 
if (truthy(get(G.S36_5921, NM(1834), SITE(57857)))) {
{
(void)({ Value t90171 = get(G.runs4_6175, NM(1403), SITE(57869)); ({ const Value t90170 = ({ Obj* t90165 = object(5); copyInto(t90165, get(get(G.runs4_6175, NM(1403), SITE(57858)), NM(2383), SITE(57859))); t90165->put(NM(107), get(get(G.S36_5921, NM(2383), SITE(57860)), NM(107), SITE(57861))); t90165->put(NM(286), get(get(G.S36_5921, NM(2383), SITE(57862)), NM(286), SITE(57863))); t90165->put(NM(1078), get(get(G.S36_5921, NM(2383), SITE(57864)), NM(1078), SITE(57865))); copyInto(t90165, ({ const Value t90166 = global(NM(50), SITE(57866)); ({ const Value t90167[] = {({ const Value t90168 = G.TASTE_4303; ({ const Value t90169[] = {Value(function(w6356, "", 1, {}, 2))}; invoke(t90168, NM(16), SITE(57867), t90169, uint32_t(1)); }); })}; invoke(t90166, NM(1111), SITE(57868), t90167, uint32_t(1)); }); })); Value{t90165}; }); set(t90171, NM(2383), t90170, SITE(57870)); t90170; }); });
(void)({ const Value t90172 = G.store4_4662; ({ const Value t90173[] = {TX(4869), get(get(G.runs4_6175, NM(1403), SITE(57871)), NM(2383), SITE(57872))}; invoke(t90172, NM(194), SITE(57873), t90173, uint32_t(2)); }); });
(void)f6325();
(void)f6364();
return undefined;
}
}
(void)({ const Value t90174 = G.store4_4662; ({ const Value t90175[] = {TX(3019), get(G.S36_5921, NM(438), SITE(57874))}; invoke(t90174, NM(194), SITE(57875), t90175, uint32_t(2)); }); });
(void)({ const Value t90176 = G.store4_4662; ({ const Value t90177[] = {TX(4869), get(G.S36_5921, NM(2383), SITE(57876))}; invoke(t90176, NM(194), SITE(57877), t90177, uint32_t(2)); }); });
if (truthy(({ const bool t90180 = less(get(get(G.S36_5921, NM(2383), SITE(57878)), NM(2384), SITE(57879)), Value(2.0), 0); !t90180 ? Value(t90180) : lengthOf(({ const Value t90178 = global(NM(50), SITE(57880)); ({ const Value t90179[] = {get(G.S36_5921, NM(150), SITE(57881))}; invoke(t90178, NM(458), SITE(57882), t90179, uint32_t(1)); }); }), SITE(57883)); }))) {
{
(void)({ Value t90182 = G.S36_5921; ({ const Value t90181 = Value(object()); set(t90182, NM(150), t90181, SITE(57884)); t90181; }); });
(void)({ const Value t90183 = G.store4_4662; ({ const Value t90184[] = {TX(4788), Value(object())}; invoke(t90183, NM(194), SITE(57885), t90184, uint32_t(2)); }); });
}
}
(void)f6325();
if (equal(get(G.S36_5921, NM(1047), SITE(57886)), TX(38))) {
{
(void)({ const Value t90185 = G.host3_5902; ({ const Value t90186[] = {TX(4844)}; invoke(t90185, NM(2374), SITE(57887), t90186, uint32_t(1)); }); });
if (less(get(get(G.S36_5921, NM(2383), SITE(57888)), NM(2384), SITE(57889)), Value(2.0), 0)) {
(void)({ const Value t90187 = G.host3_5902; ({ const Value t90188[] = {TX(3237)}; invoke(t90187, NM(2374), SITE(57890), t90188, uint32_t(1)); }); });
}
}
}
(void)f6317(Value(false));
if (truthy(({ const bool t90189 = !equal(get(G.S36_5921, NM(1047), SITE(57891)), TX(2832)); t90189 ? Value(t90189) : get(G.S36_5921, NM(1834), SITE(57892)); }))) {
(void)({ const Value t90190 = G.host3_5902; ({ const Value t90191[] = {TX(2777), made(SHAPE(1094), {Value(13.0), get(get(get(G.S36_5921, NM(957), SITE(57893)), NM(2180), SITE(57894)), NM(457), SITE(57895))})}; invoke(t90190, NM(2374), SITE(57896), t90191, uint32_t(2)); }); });
}
if (equal(get(G.S36_5921, NM(337), SITE(57897)), TX(213))) {
(void)({ const Value t90192 = G.garage2_6173; ({ const Value t90193[] = {call(G.mineNow_5938, undefined, nullptr, uint32_t(0))}; invoke(t90192, NM(388), SITE(57898), t90193, uint32_t(1)); }); });
}
return undefined;
}
// getOut 180430
Value f6371(Value kind3_45743) { Globals& G = *now_; 
(void)(G.holdOut_6170 = Value(0.0));
if (truthy(({ const Value t90453 = ({ const Value t90452 = ({ const Value t90451 = get(G.tour_6167, NM(2436), SITE(58162)); !truthy(t90451) ? t90451 : Value(!truthy(get(G.tour_6167, NM(951), SITE(58163)))); }); !truthy(t90452) ? t90452 : get(get(G.host3_5902, NM(966), SITE(58164)), NM(35), SITE(58165)); }); !truthy(t90453) ? t90453 : Value(!truthy(get(get(G.S36_5921, NM(957), SITE(58166)), NM(954), SITE(58167)))); }))) {
{
(void)(G.inD_6171 = ({ const Value t90454 = call(G.auto2_6078, undefined, nullptr, uint32_t(0)); !truthy(t90454) ? t90454 : Value(less(get(get(G.host3_5902, NM(966), SITE(58168)), NM(35), SITE(58169)), Value(0.0), 1)); }));
(void)({ const Value t90455 = G.host3_5902; ({ const Value t90456[] = {TX(4930), made(SHAPE(67), {Value(0.0)})}; invoke(t90455, NM(2374), SITE(58170), t90456, uint32_t(2)); }); });
}
}
(void)({ const Value t90457[] = {Value(0.0)}; call(G.setGas_5979, undefined, t90457, uint32_t(1)); });
(void)({ const Value t90458[] = {Value(0.0)}; call(G.setBrake_5980, undefined, t90458, uint32_t(1)); });
(void)(G.byUp_6000 = (G.byDown_6001 = num((G.byPad_6002 = Value((G.byKey_6003 = 0.0))))));
(void)(G.downFoot_6075 = Value(false));
(void)call(G.foot7_6004, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6010)) {
{
(void)(G.handSelf_6013 = true);
(void)({ const Value t90459[] = {Value(true)}; call(G.hand6_6014, undefined, t90459, uint32_t(1)); });
}
}
(void)call(G.aUp_6060, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6081, undefined, nullptr, uint32_t(0));
(void)f6352(Value(false));
(void)({ const Value t90460[] = {Value(false)}; call(G.horn2_6037, undefined, t90460, uint32_t(1)); });
if (truthy(({ const Value t90461 = G.tour_6167; ({ const Value t90462[] = {kind3_45743}; invoke(t90461, NM(136), SITE(58171), t90462, uint32_t(1)); }); }))) {
(void)({ const Value t90463[] = {Value(15.0)}; call(G.buzz_5959, undefined, t90463, uint32_t(1)); });
}
return undefined;
}
// moved 181455
Value w6403(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t91416[] = {(truthy(get(G.pad2_6192, NM(126), SITE(59283))) ? call(G.first2_6185, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6183, undefined, t91416, uint32_t(1)); });
}
// LEAST 22
Value w6418(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_161);
}
// still 688
Value w6503(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46106 = c[0]; 
return Value((equal(c2_46106, get(G.C_30, NM(882), SITE(59988))) ? (1.0 - ({ Value t92097 = get(G.EYE_77, NM(126), SITE(59986)); (num(t92097) * (truthy(get(G.low_60, NM(2421), SITE(59987))) ? 1.0 : 0.72)); })) : 1.0));
}
// set 972
Value w6544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46311 = c[0]; Value stock_46312 = c[1]; Value tuned_46313 = c[2]; 
(void)({ const Value t92553 = car3_46311; set(self, NM(957), t92553, SITE(60375)); t92553; });
(void)({ const Value t92554 = stock_46312; set(self, NM(2535), t92554, SITE(60376)); t92554; });
(void)({ const Value t92555 = tuned_46313; set(self, NM(2368), t92555, SITE(60377)); t92555; });
Value k_46314 = Value(function(w6545, "k", 1, {}, 2)); Value all6_46315 = ({ const Value t92556 = listed({stock_46312, tuned_46313}); ({ const Value t92557[] = {global(NM(519), SITE(60378))}; invoke(t92556, NM(52), SITE(60379), t92557, uint32_t(1)); }); });
(void)({ const Value t92560 = ({ const Value t92558 = all6_46315; ({ const Value t92559[] = {k_46314}; invoke(t92558, NM(16), SITE(60380), t92559, uint32_t(1)); }); }); set(self, NM(1903), t92560, SITE(60381)); t92560; });
(void)({ const Value t92568 = listed({Value((num(({ const Value t92561 = global(NM(14), SITE(60382)); ({ Arr* t92562 = array(1); spread(t92562, ({ const Value t92563 = get(self, NM(1903), SITE(60383)); invoke(t92563, NM(667), SITE(60384), nullptr, uint32_t(0)); })); const Value t92562r = invoke(t92561, NM(303), SITE(60385), t92562->a, uint32_t(t92562->n)); keep(t92562); t92562r; }); })) * 1.15)), Value((num(({ const Value t92564 = global(NM(14), SITE(60386)); ({ Arr* t92565 = array(1); spread(t92565, ({ const Value t92566 = all6_46315; ({ const Value t92567[] = {Value(function(w6547, "", 1, {}, 2))}; invoke(t92566, NM(490), SITE(60387), t92567, uint32_t(1)); }); })); const Value t92565r = invoke(t92564, NM(303), SITE(60388), t92565->a, uint32_t(t92565->n)); keep(t92565); t92565r; }); })) * 1.15))}); set(self, NM(13), t92568, SITE(60389)); t92568; });
(void)({ const Value t92571 = ({ const Value t92569 = global(NM(14), SITE(60390)); ({ Arr* t92570 = array(2); t92570->push(Value((num(get(car3_46311, NM(1906), SITE(60391))) * 1.06))); spread(t92570, (truthy(tuned_46313) ? get(tuned_46313, NM(0), SITE(60392)) : listed({Value(0.0)}))); const Value t92570r = invoke(t92569, NM(303), SITE(60393), t92570->a, uint32_t(t92570->n)); keep(t92570); t92570r; }); }); set(self, NM(2536), t92571, SITE(60394)); t92571; });
(void)({ const bool t92572 = true; set(get(self, NM(77), SITE(60395)), NM(2417), Value(t92572), SITE(60396)); t92572; });
return undefined;
}
// function 1921
Value w6633(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46855 = c.fn->held_()[0]; const Value N8_46860 = c.fn->held_()[1];  Value f3_46864 = c[0]; Value i_46865 = c[1]; 
return ({ const Value t93916 = p_46855; ({ const Value t93917[] = {element(element(get(self, NM(1182), SITE(61233)), i_46865), 0.0), element(element(get(self, NM(1182), SITE(61234)), i_46865), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_46864, N8_46860}; invoke(t93916, NM(2571), SITE(61235), t93917, uint32_t(7)); }); });
}
// live 2401
Value w6672(const Call& c) { (void)c; Value self = c.self;  const Value clk2_46397 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1]; const Value fuel2_46403 = c.fn->held_()[2]; const Value SOFT9_46415 = c.fn->held_()[3]; const Value U2_46408 = c.fn->held_()[4];  Value p_47153 = c[0]; Value S37_47154 = c[1]; Value D10_47155 = c[2]; Value v_47156 = c[3]; 
Value t_47157 = get(v_47156, NM(147), SITE(61648)); Value O2_47158 = TX(5629); const Value t94620 = listOf(get(self, NM(186), SITE(61649))); Value l_47159 = element(t94620, 0.0); Value m3_47160 = element(t94620, 1.0); Value q2_47161 = element(t94620, 2.0); const Value t94621 = listOf(get(self, NM(115), SITE(61650))); Value a2_47162 = element(t94621, 0.0); Value b_47163 = element(t94621, 1.0); Value r_47164 = element(t94621, 2.0);
(void)({ const Value t94627 = listed({listed({TX(5518), ({ const Value t94622 = get(v_47156, NM(126), SITE(61651)); !truthy(t94622) ? t94622 : Value(!truthy(get(t_47157, NM(2378), SITE(61652)))); })}), listed({TX(5518), ({ const Value t94625 = ({ const Value t94623 = get(v_47156, NM(126), SITE(61653)); !truthy(t94623) ? t94623 : get(t_47157, NM(2378), SITE(61654)); }); !truthy(t94625) ? t94625 : Value(less(({ const Value t94624 = get(t_47157, NM(2538), SITE(61655)); truthy(t94624) ? t94624 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t94626 = get(v_47156, NM(126), SITE(61656)); !truthy(t94626) ? t94626 : Value(!!truthy(get(t_47157, NM(2579), SITE(61657)))); })})}); ({ const Value t94628[] = {Value(function(w6673, "", 2, {p_47153, l_47159, m3_47160}, 2))}; invoke(t94627, NM(21), SITE(61658), t94628, uint32_t(1)); }); });
(void)({ Value t94629 = get(v_47156, NM(927), SITE(61659)); double t94630 = (num(a2_47162) - 1.0); f6566(p_47153, t94629, Value(t94630), add(b_47163, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT9_46415); });
(void)({ Value t94633 = get(v_47156, NM(35), SITE(61660)); f6566(p_47153, t94633, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t94631 = v_47156; ({ const Value t94632[] = {TX(5201), TX(5630)}; invoke(t94631, NM(254), SITE(61661), t94632, uint32_t(2)); }); }), undefined, SOFT9_46415); });
(void)({ const Value t94634 = p_47153; ({ const Value t94635[] = {l_47159, m3_47160, ({ const Value t94636[] = {Value((218.0 - (76.0 * num(({ const Value t94637[] = {({ const Value t94638[] = {t_47157, D10_47155}; call(fuel2_46403, undefined, t94638, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t94637, uint32_t(3)); })))))}; call(clk2_46397, undefined, t94636, uint32_t(1)); }), TX(5223), Value((num(q2_47161) - 5.0)), Value(3.4), O2_47158, Value(10.0)}; invoke(t94634, NM(579), SITE(61662), t94635, uint32_t(8)); }); });
(void)({ const Value t94639 = p_47153; ({ const Value t94640[] = {l_47159, m3_47160, Value(6.4), TX(5631)}; invoke(t94639, NM(246), SITE(61663), t94640, uint32_t(4)); }); });
(void)({ const Value t94641 = p_47153; ({ const Value t94642[] = {l_47159, m3_47160, Value(6.4), Value(0.8), TX(5632)}; invoke(t94641, NM(47), SITE(61664), t94642, uint32_t(5)); }); });
for (Walk t94643(listed({listed({a2_47162, b_47163, ({ const Value t94645[] = {Value(((-162.0) + (290.0 * num(f6571(v_47156, Value(200.0), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t94645, uint32_t(1)); }), Value((num(r_47164) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t94646 = p_47153; ({ const Value t94647[] = {S37_47154, get(v_47156, NM(0), SITE(61665))}; invoke(t94646, NM(1411), SITE(61666), t94647, uint32_t(2)); }); }), Value(66.0)})})); t94643.next();) { const Value t94644 = listOf(t94643.now()); Value X_47168 = element(t94644, 0.0); Value y_47169 = element(t94644, 1.0); Value w_47170 = element(t94644, 2.0); Value n3_47171 = element(t94644, 3.0);
{
(void)({ const Value t94648 = p_47153; ({ const Value t94649[] = {X_47168, y_47169, w_47170, TX(5223), n3_47171, Value(4.6), O2_47158, Value(16.0)}; invoke(t94648, NM(579), SITE(61667), t94649, uint32_t(8)); }); });
(void)({ const Value t94650 = p_47153; ({ const Value t94651[] = {X_47168, y_47169, Value(8.4), TX(5631)}; invoke(t94650, NM(246), SITE(61668), t94651, uint32_t(4)); }); });
(void)({ const Value t94652 = p_47153; ({ const Value t94653[] = {X_47168, y_47169, Value(8.4), Value(1.0), TX(5632)}; invoke(t94652, NM(47), SITE(61669), t94653, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3144
Value w6743(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value p_47641 = c.fn->held_()[1]; const Value W9_47644 = c.fn->held_()[2]; const Value st4_47645 = c.fn->held_()[3];  const Value t95774 = listOf(c[0]); Value X_47656 = element(t95774, 0.0); Value y_47657 = element(t95774, 1.0); Value d_47658 = element(t95774, 2.0); Value a2_47659 = element(t95774, 3.0); Value b_47660 = element(t95774, 4.0); Value n3_47661 = element(t95774, 5.0); Value i_47662 = c[1]; 
{ double k_47663 = 0.0;
for (; (k_47663 <= 8.0); (k_47663 = (k_47663 + 1.0))) {
{
Value w_47664 = ({ const Value t95776[] = {Value((num(d_47658) * ((-6.0) + (12.0 * k_47663))))}; call(clk2_46397, undefined, t95776, uint32_t(1)); }); double c2_47665 = std::cos(num(w_47664)); double s2_47666 = std::sin(num(w_47664)); bool e_47667 = ((k_47663 == 0.0) || (k_47663 == 8.0));
(void)({ const Value t95777 = p_47641; ({ const Value t95778[] = {((truthy(i_47662) ? (k_47663 == 0.0) : (k_47663 == 8.0)) ? TX(5789) : W9_47644), Value((e_47667 ? 2.0 : (truthy(Jmod(k_47663, 4.0)) ? 0.8 : 1.6))), add(X_47656, Value((c2_47665 * 30.0))), add(y_47657, Value((s2_47666 * 30.0))), add(X_47656, Value((c2_47665 * ((e_47667 || (k_47663 == 4.0)) ? 24.0 : 27.0)))), add(y_47657, Value((s2_47666 * ((e_47667 || (k_47663 == 4.0)) ? 24.0 : 27.0))))}; invoke(t95777, NM(48), SITE(62307), t95778, uint32_t(6)); }); });
}
} }
(void)({ const Value t95779 = p_47641; ({ const Value t95780[] = {b_47660, add(X_47656, Value((num(d_47658) * (-1.0)))), Value((num(y_47657) - 36.0)), Value(6.4), W9_47644, st4_47645}; invoke(t95779, NM(2565), SITE(62308), t95780, uint32_t(6)); }); });
(void)({ const Value t95781 = p_47641; ({ const Value t95782[] = {a2_47659, add(X_47656, Value((num(d_47658) * 36.0))), add(y_47657, Value(1.0)), Value(6.4), W9_47644, st4_47645}; invoke(t95781, NM(2565), SITE(62309), t95782, uint32_t(6)); }); });
(void)({ const Value t95783 = p_47641; ({ const Value t95784[] = {n3_47661, X_47656, add(y_47657, Value(16.0)), Value(5.8), TX(5751), made(SHAPE(1160), {Value(28.0)})}; invoke(t95783, NM(103), SITE(62310), t95784, uint32_t(6)); }); });
return undefined;
}
// function 4441
Value w6827(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_48181 = c[0]; 
return ({ const Value t96708 = self; ({ const Value t96709[] = {q2_48181}; invoke(t96708, NM(154), SITE(62929), t96709, uint32_t(1)); }); });
}
// function 5691
Value w6935(const Call& c) { (void)c;   const Value v_48740 = c.fn->held_()[0];  Value f3_48741 = c[0]; 
return (truthy(({ const Value t98620 = v_48740; ({ const Value t98621[] = {f3_48741}; invoke(t98620, NM(219), SITE(64124), t98621, uint32_t(1)); }); })) ? TX(6176) : Value(0.0));
}
// X 6030
Value w6978(const Call& c) { (void)c;     Value f3_48908 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_48908))));
}
// function 8205
Value w7228(const Call& c) { (void)c;     Value q2_50031 = c[0]; 
return Value(!equal(q2_50031, TX(2)));
}
// n 9758
Value w7381(const Call& c) { (void)c;     Value r_50754 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t103275[] = {Value(4.0)}; call(r_50754, undefined, t103275, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// roundRect 11210
Value w7443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50997 = restArgs(c, 0); 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103596 = get(G.P2_434, NM(1532), SITE(68334)); ({ const Value t103597[] = {self, l_50997}; invoke(t103596, NM(242), SITE(68335), t103597, uint32_t(2)); }); });
return undefined;
}
// function 13557
Value w7674(const Call& c) { (void)c;   const Value S37_52131 = c.fn->held_()[0];  Value x_52146 = c[0]; 
return listed({x_52146, ({ const Value t106408 = S37_52131; ({ const Value t106409[] = {x_52146, ({ const Value t106410 = S37_52131; ({ const Value t106411[] = {x_52146}; invoke(t106410, NM(352), SITE(70233), t106411, uint32_t(1)); }); })}; invoke(t106408, NM(197), SITE(70234), t106409, uint32_t(2)); }); })});
}
// green4 14476
double f7767(Value a3_52653, double h4_52621, Value i_52618, Value K_52617, Value P15_52620, double peak3_52623, double W9_52622) { Globals& G = *now_; 
return ({ double t107836 = f7761(a3_52653, K_52617, i_52618, P15_52620); (t107836 + ({ double t107835 = f7766(a3_52653, peak3_52623, W9_52622, h4_52621, i_52618, K_52617, P15_52620); Jmin(t107835, ({ double t107834 = (h4_52621 * (0.38 + (0.15 * num(({ const Value t107831[] = {get(i_52618, NM(131), SITE(71147)), Value(11.0), Value((num(a3_52653) / 52.0))}; call(G.noise_229, undefined, t107831, uint32_t(3)); }))))); (t107834 + ({ double t107833 = (34.0 * num(({ const Value t107832[] = {get(i_52618, NM(131), SITE(71148)), Value(12.0), Value((num(a3_52653) / 13.0))}; call(G.noise_229, undefined, t107832, uint32_t(3)); }))); (t107833 * Jmin(1.0, (f7766(a3_52653, peak3_52623, W9_52622, h4_52621, i_52618, K_52617, P15_52620) / 60.0))); })); })); })); });
}
Value w7767(const Call& c) { (void)c; const double h4_52621 = num(c.fn->held_()[0]); const Value i_52618 = c.fn->held_()[1]; const Value K_52617 = c.fn->held_()[2]; const Value P15_52620 = c.fn->held_()[3]; const double peak3_52623 = num(c.fn->held_()[4]); const double W9_52622 = num(c.fn->held_()[5]); return Value(f7767(c[0], h4_52621, i_52618, K_52617, P15_52620, peak3_52623, W9_52622)); }
// storehouses 16188
Value w7870(const Call& c) { Globals& G = *now_; (void)c;     Value K_53405 = c[0]; Value i_53406 = c[1]; Value T5_53407 = c[2]; 
Value R4_53408 = ({ const Value t110140[] = {K_53405}; call(G.river2_669, undefined, t110140, uint32_t(1)); }); Value y_53409 = (truthy(R4_53408) ? ({ const Value t110141 = K_53405; ({ const Value t110142[] = {get(R4_53408, NM(438), SITE(72829)), get(i_53406, NM(133), SITE(72830))}; invoke(t110141, NM(312), SITE(72831), t110142, uint32_t(2)); }); }) : get(T5_53407, NM(8), SITE(72832))); double n3_53410 = 7.0;
{ double e_53411 = 0.0;
for (; (e_53411 < n3_53410); (e_53411 = (e_53411 + 1.0))) {
{
double w_53412 = 23.0; Value P15_53413 = ({ Value t110145 = ({ Obj* t110144 = object(2); copyInto(t110144, T5_53407); t110144->put(NM(8), y_53409); Value{t110144}; }); f128(K_53405, t110145, made(SHAPE(969), {Value(((e_53411 - (n3_53410 / 2.0)) * w_53412))})); }); Value s2_53414 = ({ Value t110146 = get(i_53406, NM(131), SITE(72833)); add(t110146, Value((e_53411 * 5.0))); }); double h4_53415 = (23.0 + (5.0 * num(({ const Value t110147 = T5_53407; ({ const Value t110148[] = {Value(2.0), Value(e_53411)}; invoke(t110147, NM(152), SITE(72834), t110148, uint32_t(2)); }); })))); Value wall5_53416 = ({ Value t110151 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t110151, double(i32((num(({ const Value t110149 = T5_53407; ({ const Value t110150[] = {Value(3.0), Value(e_53411)}; invoke(t110149, NM(152), SITE(72835), t110150, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t110152 = P15_53413; ({ const Value t110153[] = {Value(0.0), Value((-1.0)), Value(w_53412), Value(h4_53415), wall5_53416}; invoke(t110152, NM(107), SITE(72836), t110153, uint32_t(5)); }); });
(void)({ const Value t110154 = P15_53413; ({ const Value t110155[] = {Value(0.0), Value((-1.0)), Value(w_53412), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t110154, NM(107), SITE(72837), t110155, uint32_t(6)); }); });
(void)({ const Value t110156 = P15_53413; ({ const Value t110157[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_53414, made(SHAPE(1316), {Value(0.92), Value(0.75)})}; invoke(t110156, NM(269), SITE(72838), t110157, uint32_t(10)); }); });
bool gab_53417 = less(({ const Value t110158 = T5_53407; ({ const Value t110159[] = {Value(4.0), Value(e_53411)}; invoke(t110158, NM(152), SITE(72839), t110159, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_53417) {
(void)({ const Value t110160 = P15_53413; ({ const Value t110161[] = {listed({listed({Value((w_53412 * 0.3)), Value((h4_53415 - 1.0))}), listed({Value((w_53412 * 0.3)), Value((h4_53415 + 3.0))}), listed({Value((w_53412 * 0.37)), Value((h4_53415 + 3.0))}), listed({Value((w_53412 * 0.37)), Value((h4_53415 + 6.0))}), listed({Value((w_53412 * 0.44)), Value((h4_53415 + 6.0))}), listed({Value((w_53412 * 0.5)), Value((h4_53415 + 9.6))}), listed({Value((w_53412 * 0.56)), Value((h4_53415 + 6.0))}), listed({Value((w_53412 * 0.63)), Value((h4_53415 + 6.0))}), listed({Value((w_53412 * 0.63)), Value((h4_53415 + 3.0))}), listed({Value((w_53412 * 0.7)), Value((h4_53415 + 3.0))}), listed({Value((w_53412 * 0.7)), Value((h4_53415 - 1.0))})}), wall5_53416}; invoke(t110160, NM(260), SITE(72840), t110161, uint32_t(2)); }); });
}
(void)({ const Value t110162 = P15_53413; ({ const Value t110163[] = {({ Arr* t110164 = array(4); t110164->push(listed({Value((-0.2)), Value((h4_53415 - 1.0))})); t110164->push(listed({Value(2.4), Value((h4_53415 + 4.4))})); t110164->push(listed({Value((gab_53417 ? (w_53412 * 0.3) : (w_53412 - 2.4))), Value((h4_53415 + 4.4))})); spread(t110164, (gab_53417 ? listed({listed({Value((w_53412 * 0.3)), Value((h4_53415 - 1.0))})}) : listed({listed({Value((w_53412 + 0.2)), Value((h4_53415 - 1.0))})}))); Value{t110164}; }), ({ const Value t110165 = P15_53413; ({ const Value t110166[] = {G.COPPER2_675}; invoke(t110165, NM(264), SITE(72841), t110166, uint32_t(1)); }); })}; invoke(t110162, NM(260), SITE(72842), t110163, uint32_t(2)); }); });
if (gab_53417) {
(void)({ const Value t110167 = P15_53413; ({ const Value t110168[] = {listed({listed({Value((w_53412 * 0.7)), Value((h4_53415 - 1.0))}), listed({Value((w_53412 * 0.7)), Value((h4_53415 + 4.4))}), listed({Value((w_53412 - 2.4)), Value((h4_53415 + 4.4))}), listed({Value((w_53412 + 0.2)), Value((h4_53415 - 1.0))})}), ({ const Value t110169 = P15_53413; ({ const Value t110170[] = {G.COPPER2_675}; invoke(t110169, NM(264), SITE(72843), t110170, uint32_t(1)); }); })}; invoke(t110167, NM(260), SITE(72844), t110168, uint32_t(2)); }); });
}
if ((Jmod(e_53411, 3.0) == 1.0)) {
{
(void)({ const Value t110171 = P15_53413; ({ const Value t110172[] = {Value((w_53412 - 3.4)), Value(0.0), Value(5.4), Value((h4_53415 + 8.0)), wall5_53416}; invoke(t110171, NM(107), SITE(72845), t110172, uint32_t(5)); }); });
(void)({ const Value t110173 = P15_53413; ({ const Value t110174[] = {listed({listed({Value((w_53412 - 4.0)), Value((h4_53415 + 8.0))}), listed({Value((w_53412 - 0.7)), Value((h4_53415 + 17.0))}), listed({Value((w_53412 + 2.6)), Value((h4_53415 + 8.0))})}), G.COPPER2_675}; invoke(t110173, NM(260), SITE(72846), t110174, uint32_t(2)); }); });
}
}
if (less(get(T5_53407, NM(250), SITE(72847)), Value(0.9), 1)) {
{
Value l_53418 = Value(array());
{ double q2_53419 = 0.0;
for (; (q2_53419 < 5.0); (q2_53419 = (q2_53419 + 1.0))) {
(void)({ const Value t110176 = l_53418; ({ const Value t110177[] = {listed({listed({Value(((w_53412 * 0.5) - 1.4)), Value((3.5 + (q2_53419 * 4.2)))}), listed({Value(((w_53412 * 0.5) + 1.4)), Value((3.5 + (q2_53419 * 4.2)))})})}; invoke(t110176, NM(2), SITE(72848), t110177, uint32_t(1)); }); });
} }
(void)({ const Value t110178 = P15_53413; ({ const Value t110179[] = {l_53418, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t110178, NM(261), SITE(72849), t110179, uint32_t(3)); }); });
}
}
(void)({ const Value t110180 = P15_53413; ({ const Value t110181[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_53415)}), listed({Value(w_53412), Value(h4_53415)}), listed({Value(w_53412), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t110180, NM(267), SITE(72850), t110181, uint32_t(3)); }); });
}
} }
(void)({ const Value t110182[] = {K_53405, f128(K_53405, ({ Obj* t110183 = object(2); copyInto(t110183, T5_53407); t110183->put(NM(8), y_53409); Value{t110183}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_433, undefined, t110182, uint32_t(5)); });
return undefined;
}
// abbey 16454
Value w7885(const Call& c) { Globals& G = *now_; (void)c;     Value K_53548 = c[0]; Value i_53549 = c[1]; Value T5_53550 = c[2]; 
Value P15_53551 = f128(K_53548, T5_53550, made(SHAPE(1317), {Value(1.0), Value((less(({ const Value t110574 = T5_53550; ({ const Value t110575[] = {Value(1.0)}; invoke(t110574, NM(152), SITE(73094), t110575, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_53552 = element(listed({(less(({ const Value t110576 = T5_53550; ({ const Value t110577[] = {Value(2.0)}; invoke(t110576, NM(152), SITE(73095), t110577, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_53553 = (less(({ const Value t110578 = T5_53550; ({ const Value t110579[] = {Value(3.0)}; invoke(t110578, NM(152), SITE(73096), t110579, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_675 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t110580 = P15_53551; ({ const Value t110581[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall5_53552, G.TILE_426, Value(3.0)}; invoke(t110580, NM(90), SITE(73097), t110581, uint32_t(8)); }); });
(void)({ const Value t110582 = P15_53551; ({ const Value t110583[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_53549, NM(131), SITE(73098))}; invoke(t110582, NM(269), SITE(73099), t110583, uint32_t(9)); }); });
(void)({ const Value t110584 = P15_53551; ({ const Value t110585[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall5_53552, G.TILE_426, Value(3.0)}; invoke(t110584, NM(90), SITE(73100), t110585, uint32_t(8)); }); });
(void)({ const Value t110586 = P15_53551; ({ const Value t110587[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_53549, NM(131), SITE(73101)), Value(1.0))}; invoke(t110586, NM(269), SITE(73102), t110587, uint32_t(9)); }); });
(void)({ const Value t110588 = P15_53551; ({ const Value t110589[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall5_53552, G.TILE_426, Value(0.0)}; invoke(t110588, NM(90), SITE(73103), t110589, uint32_t(8)); }); });
for (Walk t110590(listed({Value((-13.0)), Value(14.0)})); t110590.next();) { Value a2_53554 = t110590.now();
{
(void)({ const Value t110591 = P15_53551; ({ const Value t110592[] = {a2_53554, Value(0.0), Value(9.0), Value(38.0), wall5_53552}; invoke(t110591, NM(107), SITE(73104), t110592, uint32_t(5)); }); });
(void)({ const Value t110593 = P15_53551; ({ const Value t110594[] = {listed({listed({listed({Value((num(a2_53554) - 0.4)), Value(21.0)}), listed({add(a2_53554, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_53554) - 0.4)), Value(31.0)}), listed({add(a2_53554, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_53550, NM(250), SITE(73105))))))}; invoke(t110593, NM(261), SITE(73106), t110594, uint32_t(3)); }); });
(void)({ const Value t110595 = P15_53551; ({ const Value t110596[] = {listed({listed({Value((num(a2_53554) - 0.6)), Value(38.0)}), listed({Value((num(a2_53554) - 0.8)), Value(41.0)}), listed({add(a2_53554, Value(1.4)), Value(46.0)}), listed({add(a2_53554, Value(3.0)), Value(47.6)}), listed({add(a2_53554, Value(3.0)), Value(50.0)}), listed({add(a2_53554, Value(4.5)), Value(56.0)}), listed({add(a2_53554, Value(6.0)), Value(50.0)}), listed({add(a2_53554, Value(6.0)), Value(47.6)}), listed({add(a2_53554, Value(7.6)), Value(46.0)}), listed({add(a2_53554, Value(9.8)), Value(41.0)}), listed({add(a2_53554, Value(9.6)), Value(38.0)})}), cap4_53553}; invoke(t110595, NM(260), SITE(73107), t110596, uint32_t(2)); }); });
(void)({ const Value t110597 = P15_53551; ({ const Value t110598[] = {add(a2_53554, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_53549, NM(131), SITE(73108)), a2_53554), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t110597, NM(269), SITE(73109), t110598, uint32_t(10)); }); });
(void)({ const Value t110599 = P15_53551; ({ const Value t110600[] = {add(a2_53554, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t110599, NM(246), SITE(73110), t110600, uint32_t(5)); }); });
}
}
(void)({ const Value t110601 = P15_53551; ({ const Value t110602[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall5_53552}; invoke(t110601, NM(260), SITE(73111), t110602, uint32_t(2)); }); });
(void)({ const Value t110603 = P15_53551; ({ const Value t110604[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t110603, NM(107), SITE(73112), t110604, uint32_t(5)); }); });
(void)({ const Value t110605 = P15_53551; ({ const Value t110606[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_53549, NM(131), SITE(73113)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t110605, NM(269), SITE(73114), t110606, uint32_t(10)); }); });
(void)({ const Value t110607 = P15_53551; ({ const Value t110608[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t110607, NM(267), SITE(73115), t110608, uint32_t(3)); }); });
(void)({ const Value t110609 = P15_53551; ({ const Value t110610[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t110609, NM(267), SITE(73116), t110610, uint32_t(3)); }); });
(void)({ const Value t110611 = P15_53551; ({ const Value t110612[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t110611, NM(267), SITE(73117), t110612, uint32_t(3)); }); });
return undefined;
}
// bikes 18768
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value K_54620 = c[0]; Value q2_54621 = c[1]; Value T5_54622 = c[2]; 
Value P15_54623 = f128(K_54620, T5_54622, undefined);
(void)({ const Value t113345 = P15_54623; ({ const Value t113346[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_54623, NM(254), SITE(74781)), Value(1.2)}; invoke(t113345, NM(261), SITE(74782), t113346, uint32_t(3)); }); });
{ double e_54624 = 0.0;
for (; (e_54624 < 7.0); (e_54624 = (e_54624 + 1.0))) {
{
double a2_54625 = ((-3.6) + (e_54624 * 1.2));
(void)({ const Value t113348 = P15_54623; ({ const Value t113349[] = {Value((a2_54625 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t113348, NM(246), SITE(74783), t113349, uint32_t(4)); }); });
(void)({ const Value t113350 = P15_54623; ({ const Value t113351[] = {Value((a2_54625 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t113350, NM(246), SITE(74784), t113351, uint32_t(4)); }); });
(void)({ const Value t113352 = P15_54623; ({ const Value t113353[] = {listed({listed({listed({Value((a2_54625 - 0.3)), Value(0.34)}), listed({Value(a2_54625), Value(0.8)}), listed({Value((a2_54625 + 0.45)), Value(0.8)}), listed({Value((a2_54625 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_54625), Value(0.8)}), listed({Value((a2_54625 + 0.2)), Value(0.34)}), listed({Value((a2_54625 + 0.45)), Value(0.8)})})}), ({ Value t113354 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t113354, Jmod(e_54624, 3.0)); }), Value(1.2)}; invoke(t113352, NM(261), SITE(74785), t113353, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t113357 = ({ const Value t113355[] = {K_54620}; call(G.out_742, undefined, t113355, uint32_t(1)); }); !truthy(t113357) ? t113357 : ({ const Value t113356[] = {K_54620}; call(G.warm3_743, undefined, t113356, uint32_t(1)); }); }))) {
{
Value g_54626 = ({ const Value t113358[] = {K_54620, Value(60.0), Value(4.2), Value((num(({ const Value t113359 = T5_54622; ({ const Value t113360[] = {Value(1.0)}; invoke(t113359, NM(152), SITE(74786), t113360, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113358, uint32_t(4)); });
(void)({ const Value t113361[] = {K_54620, q2_54621, ({ Value t113362 = get(q2_54621, NM(77), SITE(74787)); add(t113362, get(g_54626, NM(7), SITE(74788))); }), get(g_54626, NM(139), SITE(74789)), get(g_54626, NM(105), SITE(74790)), Value(1.0)}; call(G.cyc_745, undefined, t113361, uint32_t(6)); });
(void)({ const Value t113363[] = {K_54620, q2_54621, Value(({ Value t113365 = ({ Value t113364 = get(q2_54621, NM(77), SITE(74791)); add(t113364, get(g_54626, NM(7), SITE(74792))); }); (num(t113365) - (num(get(g_54626, NM(139), SITE(74793))) * 3.0)); })), get(g_54626, NM(139), SITE(74794)), get(g_54626, NM(105), SITE(74795)), Value(2.0)}; call(G.cyc_745, undefined, t113363, uint32_t(6)); });
}
}
return undefined;
}
// area2 19795
Value w8142(const Call& c) { (void)c;     Value t_55045 = c[0]; 
return Value(({ double t114488 = ((num(t_55045) * num(t_55045)) * num(t_55045)); (t114488 * (1.0 - (num(t_55045) / 2.0))); }));
}
// path 21215
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55199 = c[0]; 
(void)({ const Value t114699 = get(q2_55199, NM(251), SITE(75548)); set(q2_55199, NM(2733), t114699, SITE(75549)); t114699; });
for (Walk t114700(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717), TX(6718), TX(6719)})); t114700.next();) { Value k_55200 = t114700.now();
if (equal(Value(kindOf(element(q2_55199, k_55200))), TX(104))) {
(void)({ const Value t114702 = (truthy(element(q2_55199, k_55200)) ? ({ const Value t114701[] = {element(q2_55199, k_55200)}; call(G.P3_845, undefined, t114701, uint32_t(1)); }) : null); put(q2_55199, k_55200, t114702); t114702; });
}
}
if (truthy(get(q2_55199, NM(560), SITE(75550)))) {
(void)({ const Value t114705 = ({ const Value t114703 = get(q2_55199, NM(560), SITE(75551)); ({ const Value t114704[] = {Value(function(w8191, "", 1, {}, 2))}; invoke(t114703, NM(16), SITE(75552), t114704, uint32_t(1)); }); }); set(q2_55199, NM(560), t114705, SITE(75553)); t114705; });
}
return q2_55199;
}
// now4 21954
bool f8222(Value l_55307, Value was_55304, double ttc_55303) { 
return (less(was_55304, l_55307, 1) && less(Value(ttc_55303), l_55307, 2));
}
// put7 22605
Value f8267(Value k_55497, Value x_55498, Value prep_55499, Value T5_55473, double dir_55485, Value moto2_55481, Value st4_55472, Value L3_55490, Value V4_55484) { 
Value o_55500 = ({ const Value t115510 = T5_55473; ({ const Value t115511[] = {x_55498, Value(dir_55485), ({ const Value t115512 = get(T5_55473, NM(4), SITE(76337)); ({ const Value t115513[] = {x_55498, Value(0.0)}; invoke(t115512, NM(53), SITE(76338), t115513, uint32_t(2)); }); }), Value((truthy(moto2_55481) ? 1.0 : 0.0)), get(st4_55472, NM(1419), SITE(76339)), listed({k_55497, Value(1.0), Value(1.0)}), Value(function(w8268, "", 1, {prep_55499, L3_55490, V4_55484, moto2_55481}, 2))}; invoke(t115510, NM(247), SITE(76340), t115511, uint32_t(7)); }); });
if (truthy(o_55500)) {
(void)({ const Value t115514 = L3_55490; ({ const Value t115515[] = {o_55500}; invoke(t115514, NM(2), SITE(76341), t115515, uint32_t(1)); }); });
}
return o_55500;
}
// roomy 22971
Value w8311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55692 = c[0]; Value b_55693 = c[1]; 
Value E2_55694 = get(get(self, NM(550), SITE(76923)), NM(304), SITE(76924));
if (truthy(E2_55694)) {
{
{ Value x_55695 = a2_55692;
for (; less(x_55695, b_55693, 0); (void)(x_55695 = add(x_55695, Value(20.0)))) {
if ((less(({ const Value t116029 = E2_55694; ({ const Value t116030[] = {x_55695, Value(1.0)}; invoke(t116029, NM(1315), SITE(76925), t116030, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t116031 = E2_55694; ({ const Value t116032[] = {x_55695, Value((-1.0))}; invoke(t116031, NM(1315), SITE(76926), t116032, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// pay 23244
Value w8339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_55822 = c[0]; 
double i_55823 = (truthy(ahead3_55822) ? 0.0 : 1.0);
if (less(element(get(self, NM(2804), SITE(77293)), i_55823), Value(1.0), 0)) {
return Value(false);
}
({ const Value t116375 = get(self, NM(2804), SITE(77294)); const Value t116376 = Value(i_55823); const Value t116377 = element(t116375, t116376); const double t116378 = (num(t116377) - 1.0); put(t116375, t116376, Value(t116378)); t116378; });
return Value(true);
}
// ask 23842
Value w8404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_56153 = c[0]; 
Value T5_56154 = get(self, NM(550), SITE(77949)); Value s2_56155 = get(T5_56154, NM(77), SITE(77950)); Value v_56156 = get(T5_56154, NM(182), SITE(77951));
if (less(side7_56153, Value(0.0), 1)) {
{
if (equal(get(self, NM(158), SITE(77952)), null)) {
{
bool ok2_56157 = less(get(self, NM(198), SITE(77953)), Value(0.0), 1);
(void)({ const double t117094 = Jmax(0.0, (num(get(self, NM(198), SITE(77954))) - 1.0)); set(self, NM(198), Value(t117094), SITE(77955)); t117094; });
return Value(ok2_56157);
}
}
if (less(get(self, NM(158), SITE(77956)), Value(0.0), 1)) {
{
({ const Value t117095 = self; const Value t117097 = get(t117095, NM(158), SITE(77957)); const double t117098 = (num(t117097) - 1.0); set(t117095, NM(158), Value(t117098), SITE(77958)); t117098; });
return Value(true);
}
}
if (truthy(get(self, NM(399), SITE(77959)))) {
return Value(false);
}
(void)({ const Value t117099 = null; set(self, NM(158), t117099, SITE(77960)); t117099; });
(void)({ const double t117100 = Jmax(0.0, (num(get(self, NM(140), SITE(77961))) - 1.0)); set(self, NM(198), Value(t117100), SITE(77962)); t117100; });
return Value(true);
}
}
if (!equal(get(self, NM(158), SITE(77963)), null)) {
{
if (({ Value t117103 = add(get(self, NM(158), SITE(77964)), Value(1.0)); less(t117103, ({ const Value t117101 = self; ({ const Value t117102[] = {s2_56155, v_56156}; invoke(t117101, NM(1787), SITE(77965), t117102, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t117104 = self; const Value t117106 = get(t117104, NM(158), SITE(77966)); const double t117107 = (num(t117106) + 1.0); set(t117104, NM(158), Value(t117107), SITE(77967)); t117107; });
return Value(true);
}
}
if (({ Value t117108 = get(self, NM(198), SITE(77968)); less(t117108, Value((num(get(self, NM(140), SITE(77969))) - 1.0)), 0); })) {
{
({ const Value t117109 = self; const Value t117111 = get(t117109, NM(198), SITE(77970)); const double t117112 = (num(t117111) + 1.0); set(t117109, NM(198), Value(t117112), SITE(77971)); t117112; });
return Value(true);
}
}
if (!equal(({ const Value t117113 = self; ({ const Value t117114[] = {s2_56155, ({ const Value t117115 = self; ({ const Value t117116[] = {v_56156, Value(1.35)}; invoke(t117115, NM(414), SITE(77972), t117116, uint32_t(2)); }); })}; invoke(t117113, NM(523), SITE(77973), t117114, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t117117 = get(T5_56154, NM(148), SITE(77974)); set(self, NM(1213), t117117, SITE(77975)); t117117; });
return Value(false);
}
}
(void)({ const double t117118 = 0.0; set(self, NM(158), Value(t117118), SITE(77976)); t117118; });
return Value(true);
}
// soonAt 24455
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value y_56450 = c[0]; Value u_56451 = c[1]; Value to_56452 = c[2]; Value rate_56453 = c[3]; Value t_56454 = c[4]; 
double a2_56455 = Jmin(num(t_56454), 0.3); Value x_56456 = add(y_56450, Value((num(u_56451) * a2_56455))); double r_56457 = (num(rate_56453) * (num(t_56454) - a2_56455));
return add(x_56456, ({ const Value t118028[] = {Value((num(to_56452) - num(x_56456))), Value((-r_56457)), Value(r_56457)}; call(G.clamp4_224, undefined, t118028, uint32_t(3)); }));
}
// yields 24887
Value w8490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56672 = c[0]; Value a2_56673 = c[1]; Value dt_56674 = c[2]; 
bool w_56675 = false;
for (Walk t118681(get(self, NM(2854), SITE(79623))); t118681.next();) { Value x_56676 = t118681.now();
{
if (({ Value t118682 = get(o_56672, NM(77), SITE(79624)); less(t118682, add(get(x_56676, NM(77), SITE(79625)), Value(2.0)), 0); })) {
continue;
}
Value E2_56677 = (truthy(get(x_56676, NM(1187), SITE(79633))) ? ({ Value t118684 = add(({ Value t118683 = get(x_56676, NM(77), SITE(79626)); add(t118683, Value((num(get(x_56676, NM(58), SITE(79627))) / 2.0))); }), Value(8.0)); add(t118684, Value((2.0 * num(get(x_56676, NM(182), SITE(79628)))))); }) : Value((({ double t118689 = ({ Value t118688 = ({ const Value t118685 = self; ({ const Value t118686[] = {x_56676}; invoke(t118685, NM(2853), SITE(79629), t118686, uint32_t(1)); }); }); Jmax(num(t118688), num(({ Value t118687 = get(x_56676, NM(77), SITE(79630)); add(t118687, get(x_56676, NM(182), SITE(79631))); }))); }); (t118689 + (num(get(x_56676, NM(58), SITE(79632))) / 2.0)); }) + 3.0))); double g_56678 = (({ Value t118690 = get(o_56672, NM(77), SITE(79634)); (num(t118690) - (num(get(o_56672, NM(58), SITE(79635))) / 2.0)); }) - num(E2_56677)); Value T5_56679 = (truthy(get(x_56676, NM(1187), SITE(79644))) ? Value(6.0) : ({ const Value t118691 = self; ({ const Value t118692[] = {x_56676, Value(({ double t118697 = ({ double t118693 = (-num(get(self, NM(58), SITE(79636)))); (t118693 - num(get(x_56676, NM(58), SITE(79637)))); }); Jmax(t118697, ({ double t118696 = ({ Value t118694 = get(self, NM(77), SITE(79638)); (num(t118694) - num(get(x_56676, NM(77), SITE(79639)))); }); (t118696 - (num(({ Value t118695 = get(x_56676, NM(58), SITE(79640)); add(t118695, get(self, NM(58), SITE(79641))); })) / 2.0)); })); })), ({ const Value t118698 = self; ({ const Value t118699[] = {x_56676}; invoke(t118698, NM(2293), SITE(79642), t118699, uint32_t(1)); }); })}; invoke(t118691, NM(2855), SITE(79643), t118692, uint32_t(3)); }); }));
if ((less(get(o_56672, NM(182), SITE(79645)), Value(0.5), 1) && ({ double t118700 = (g_56678 / num(get(o_56672, NM(182), SITE(79646)))); less(Value(t118700), add(T5_56679, Value(1.0)), 1); }))) {
continue;
}
double b_56680 = 2.2; double va_56681 = std::sqrt(((2.0 * b_56680) * Jmax(0.0, g_56678)));
if (less(Value(va_56681), add(get(o_56672, NM(182), SITE(79647)), Value(3.0)), 1)) {
continue;
}
(void)(w_56675 = true);
if (less(({ const Value t118701 = get(o_56672, NM(2856), SITE(79648)); truthy(t118701) ? t118701 : Value(0.0); }), Value(20.0), 0)) {
{
(void)(a2_56673 = Value(({ Value t118704 = a2_56673; Jmin(num(t118704), num(({ const Value t118702[] = {Value(({ double t118703 = (((g_56678 > 0.0) && less(get(o_56672, NM(182), SITE(79649)), Value(0.5), 1)) ? (-b_56680) : ((g_56678 > 0.0) ? 0.0 : (-7.0))); (t118703 + ((va_56681 - num(get(o_56672, NM(182), SITE(79650)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_224, undefined, t118702, uint32_t(3)); }))); })));
(void)({ const double t118705 = 0.0; set(o_56672, NM(2857), Value(t118705), SITE(79651)); t118705; });
}
}
}
}
if (!w_56675) {
(void)({ const double t118706 = 0.0; set(o_56672, NM(2856), Value(t118706), SITE(79652)); t118706; });
} else {
if (less(get(o_56672, NM(182), SITE(79653)), Value(0.5), 0)) {
(void)({ const Value t118708 = add(({ const Value t118707 = get(o_56672, NM(2856), SITE(79654)); truthy(t118707) ? t118707 : Value(0.0); }), dt_56674); set(o_56672, NM(2856), t118708, SITE(79655)); t118708; });
}
}
return a2_56673;
}
// sitdrink 26187
Value w8563(const Call& c) { Globals& G = *now_; (void)c;     Value t_57115 = c[0]; 
Value u_57116 = ({ const Value t120256[] = {t_57115, Value(6.0), Value(1.4)}; call(G.tog_1017, undefined, t120256, uint32_t(3)); });
return made(SHAPE(1423), {Value(0.47), Value(0.0), ({ const Value t120257[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_57116}; call(G.mid2_1018, undefined, t120257, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_57116)))});
}
// wai 26281
Value w8620(const Call& c) { Globals& G = *now_; (void)c;     Value t_57178 = c[0]; 
return made(SHAPE(1441), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t120365[] = {t_57178, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1017, undefined, t120365, uint32_t(4)); })))), Value((0.1 * num(({ const Value t120366[] = {t_57178, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1017, undefined, t120366, uint32_t(4)); }))))});
}
// need 30741
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value len2_57755 = c[0]; Value t121399 = c[1]; if (t121399.undef()) t121399 = Value(1.8); Value wid_57756 = t121399; 
Value k_57757 = add(add(Value(Jround((num(len2_57755) * 5.0))), TX(220)), wid_57756);
Value n3_57758 = ({ const Value t121400 = G.need__1184; ({ const Value t121401[] = {k_57757}; invoke(t121400, NM(191), SITE(82084), t121401, uint32_t(1)); }); });
if (({ Value t121402 = n3_57758; equal(t121402, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_57758 = Value(0.3));
for (; less(n3_57758, Value(6.0), 0); (void)(n3_57758 = add(n3_57758, Value(0.1)))) {
if (!truthy(get(({ Value t121406 = made(SHAPE(1463), {Value(0.0), get(G.STOP_774, NM(879), SITE(82085)), Value(0.0), len2_57755, Value(0.0), wid_57756}); Value t121407 = get(G.YARD_1162, NM(887), SITE(82086)); f781(t121406, t121407, Value(0.0), listed({made(SHAPE(1462), {({ const Value t121404[] = {add(({ double t121405 = (num(len2_57755) / 2.0); add(Value(t121405), n3_57758); }), Value(2.2)), get(G.STOP_774, NM(879), SITE(82087)), Value(4.4), Value(1.8)}; call(G.box3_1174, undefined, t121404, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(883), SITE(82088)))) {
break;
}
} }
(void)({ const Value t121408 = G.need__1184; ({ const Value t121409[] = {k_57757, n3_57758}; invoke(t121408, NM(194), SITE(82089), t121409, uint32_t(2)); }); });
}
}
return n3_57758;
}
// scare 31015
Value w8823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_57874 = c[0]; 
(void)({ const Value t121736 = secs2_57874; set(self, NM(2883), t121736, SITE(82411)); t121736; });
return undefined;
}
// function 31040
Value w8830(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2883), SITE(82492))));
}
// cols 31419
Value w8839(const Call& c) { (void)c;     Value y02_57924 = c[0]; Value y12_57925 = c[1]; Value a2_57926 = c[2]; Value b_57927 = c[3]; Value d_57928 = c[4]; 
Value l_57929 = Value(array());
{ Value x_57930 = a2_57926;
for (; less(x_57930, b_57927, 2); (void)(x_57930 = add(x_57930, d_57928))) {
(void)({ const Value t121986 = l_57929; ({ const Value t121987[] = {listed({listed({x_57930, y02_57924}), listed({x_57930, y12_57925})})}; invoke(t121986, NM(2), SITE(82597), t121987, uint32_t(1)); }); });
} }
return l_57929;
}
// function 31727
Value w8867(const Call& c) { (void)c;   const Value k_58127 = c.fn->held_()[0];  Value v_58128 = c[0]; 
return Value((num(v_58128) * num(k_58127)));
}
// front 32204
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value B13_58224 = c[0]; Value T5_58225 = c[1]; Value L3_58226 = c[2]; 
for (Walk t122880(L3_58226); t122880.next();) { const Value t122881 = listOf(t122880.now()); Value k_58227 = element(t122881, 0.0); Value x_58228 = element(t122881, 1.0);
{
if (equal(k_58227, TX(1659))) {
{
(void)({ const Value t122882 = B13_58224; ({ const Value t122883[] = {x_58228, Value(0.0), Value(1.3), Value(1.9), ({ const Value t122884 = T5_58225; ({ const Value t122885[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t122884, NM(663), SITE(83011), t122885, uint32_t(1)); }); })}; invoke(t122882, NM(229), SITE(83012), t122883, uint32_t(5)); }); });
(void)({ const Value t122886 = B13_58224; ({ const Value t122887[] = {add(x_58228, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t122888 = T5_58225; ({ const Value t122889[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t122888, NM(663), SITE(83013), t122889, uint32_t(1)); }); }), Value(false)}; invoke(t122886, NM(229), SITE(83014), t122887, uint32_t(6)); }); });
(void)({ const Value t122890 = B13_58224; ({ const Value t122891[] = {TX(6791), add(x_58228, Value(0.65)), Value(1.48), Value(0.3), TX(6805), Value(700.0), TX(11)}; invoke(t122890, NM(37), SITE(83015), t122891, uint32_t(7)); }); });
}
} else {
if (equal(k_58227, TX(4858))) {
{
(void)({ const Value t122892 = B13_58224; ({ const Value t122893[] = {x_58228, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t122892, NM(229), SITE(83016), t122893, uint32_t(5)); }); });
{ double e_58229 = 0.0;
for (; (e_58229 < 2.0); (e_58229 = (e_58229 + 1.0))) {
{ double q2_58230 = 0.0;
for (; (q2_58230 < 4.0); (q2_58230 = (q2_58230 + 1.0))) {
(void)({ const Value t122896 = B13_58224; ({ const Value t122897[] = {({ Value t122898 = add(x_58228, Value(0.08)); add(t122898, Value((q2_58230 * 0.35))); }), Value((0.06 + (e_58229 * 0.58))), Value(0.28), Value(0.46), ({ const Value t122899 = T5_58225; ({ const Value t122900[] = {(truthy(e_58229) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t122899, NM(663), SITE(83017), t122900, uint32_t(1)); }); }), Value(false)}; invoke(t122896, NM(229), SITE(83018), t122897, uint32_t(6)); }); });
} }
} }
(void)({ const Value t122901 = B13_58224; ({ const Value t122902[] = {listed({listed({listed({x_58228, Value(0.6)}), listed({add(x_58228, Value(1.5)), Value(0.6)})})})}; invoke(t122901, NM(261), SITE(83019), t122902, uint32_t(1)); }); });
}
} else {
if (equal(k_58227, TX(682))) {
{
(void)({ const Value t122903 = B13_58224; ({ const Value t122904[] = {x_58228, Value(0.0), Value(0.8), Value(1.25), ({ const Value t122905 = T5_58225; ({ const Value t122906[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t122905, NM(663), SITE(83020), t122906, uint32_t(1)); }); })}; invoke(t122903, NM(229), SITE(83021), t122904, uint32_t(5)); }); });
{ double e_58231 = 0.0;
for (; (e_58231 < 3.0); (e_58231 = (e_58231 + 1.0))) {
(void)({ const Value t122908 = B13_58224; ({ const Value t122909[] = {add(x_58228, Value(0.08)), Value((0.18 + (e_58231 * 0.36))), Value(0.64), Value(0.28), ({ const Value t122910 = T5_58225; ({ const Value t122911[] = {(truthy(double(i32(e_58231) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t122910, NM(663), SITE(83022), t122911, uint32_t(1)); }); }), Value(false)}; invoke(t122908, NM(229), SITE(83023), t122909, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_58227, TX(6806))) {
{
(void)({ const Value t122912 = B13_58224; ({ const Value t122913[] = {x_58228, Value(0.0), Value(0.6), Value(0.38), ({ const Value t122914 = T5_58225; ({ const Value t122915[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t122914, NM(663), SITE(83024), t122915, uint32_t(1)); }); })}; invoke(t122912, NM(229), SITE(83025), t122913, uint32_t(5)); }); });
{ double q2_58232 = 0.0;
for (; (q2_58232 < 5.0); (q2_58232 = (q2_58232 + 1.0))) {
(void)({ const Value t122917 = B13_58224; ({ const Value t122918[] = {({ Value t122919 = add(x_58228, Value(0.05)); add(t122919, Value((q2_58232 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_58232) & i32(1.0))))), Value(0.1), ({ const Value t122920 = T5_58225; ({ const Value t122921[] = {(truthy(Jmod(q2_58232, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t122922 = T5_58225; ({ const Value t122923[] = {Value(80.0)}; invoke(t122922, NM(152), SITE(83026), t122923, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t122920, NM(663), SITE(83027), t122921, uint32_t(1)); }); })}; invoke(t122917, NM(246), SITE(83028), t122918, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_58227, TX(1337))) {
{
(void)({ const Value t122924 = B13_58224; ({ const Value t122925[] = {x_58228, Value(0.0), Value(0.42), Value(0.85), ({ const Value t122926 = T5_58225; ({ const Value t122927[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t122926, NM(663), SITE(83029), t122927, uint32_t(1)); }); })}; invoke(t122924, NM(229), SITE(83030), t122925, uint32_t(5)); }); });
(void)({ const Value t122928 = B13_58224; ({ const Value t122929[] = {Value((num(x_58228) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t122930 = T5_58225; ({ const Value t122931[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t122930, NM(663), SITE(83031), t122931, uint32_t(1)); }); })}; invoke(t122928, NM(229), SITE(83032), t122929, uint32_t(5)); }); });
}
} else {
if (equal(k_58227, TX(6807))) {
{
(void)({ const Value t122932 = B13_58224; ({ const Value t122933[] = {x_58228, Value(0.0), Value(0.95), Value(1.85), ({ const Value t122934 = T5_58225; ({ const Value t122935[] = {get(T5_58225, NM(892), SITE(83033))}; invoke(t122934, NM(663), SITE(83034), t122935, uint32_t(1)); }); })}; invoke(t122932, NM(229), SITE(83035), t122933, uint32_t(5)); }); });
(void)({ const Value t122936 = B13_58224; ({ const Value t122937[] = {add(x_58228, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t122938 = T5_58225; ({ const Value t122939[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t122938, NM(663), SITE(83036), t122939, uint32_t(1)); }); }), Value(false)}; invoke(t122936, NM(229), SITE(83037), t122937, uint32_t(6)); }); });
{ double e_58233 = 0.0;
for (; (e_58233 < 3.0); (e_58233 = (e_58233 + 1.0))) {
{ double q2_58234 = 0.0;
for (; (q2_58234 < 3.0); (q2_58234 = (q2_58234 + 1.0))) {
(void)({ const Value t122942 = B13_58224; ({ const Value t122943[] = {({ Value t122944 = add(x_58228, Value(0.14)); add(t122944, Value((q2_58234 * 0.17))); }), Value((0.64 + (e_58233 * 0.33))), Value(0.11), Value(0.22), ({ const Value t122945 = T5_58225; ({ const Value t122946[] = {({ Value t122948 = G.GOODS2_1239; element(t122948, Jmod(({ double t122947 = (e_58233 * 3.0); (t122947 + q2_58234); }), 7.0)); })}; invoke(t122945, NM(663), SITE(83038), t122946, uint32_t(1)); }); }), Value(false)}; invoke(t122942, NM(229), SITE(83039), t122943, uint32_t(6)); }); });
} }
} }
}
}
}
}
}
}
}
}
}
return undefined;
}
// function 32664
Value w8943(const Call& c) { (void)c;   const Value K_58466 = c.fn->held_()[0]; const Value g_58468 = c.fn->held_()[1]; const Value z_58469 = c.fn->held_()[2];   
return ({ const Value t123804 = K_58466; ({ const Value t123805[] = {g_58468, z_58469}; invoke(t123804, NM(1500), SITE(83903), t123805, uint32_t(2)); }); });
}
// ride3 34433
Value w8995(const Call& c) { (void)c;     Value S37_58627 = c[0]; Value kind3_58628 = c[1]; Value car3_58629 = c[2]; Value t124466 = c[3]; if (t124466.undef()) t124466 = Value(object()); Value o_58630 = t124466; 
Value p_58631 = ({ const Value t124467 = S37_58627; ({ const Value t124468[] = {kind3_58628, get(car3_58629, NM(7), SITE(84383)), Value((num(get(car3_58629, NM(133), SITE(84384))) - 0.1)), o_58630}; invoke(t124467, NM(954), SITE(84385), t124468, uint32_t(4)); }); });
(void)({ const Value t124469 = S37_58627; ({ const Value t124470[] = {({ const Value t124471 = Value(function(w8996, "", 0, {car3_58629, S37_58627, p_58631, o_58630}, 0)); call(t124471, undefined, nullptr, uint32_t(0)); })}; invoke(t124469, NM(332), SITE(84386), t124470, uint32_t(1)); }); });
return p_58631;
}
// function 35741
static Sleeper g8999(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_58633 = c.fn->held_()[0]; Value S37_58634 = c[0]; 
Value T5_58635 = ({ const Value t124486 = get(S37_58634, NM(896), SITE(84404)); ({ const Value t124487[] = {S37_58634, get(S37_58634, NM(7), SITE(84405))}; invoke(t124486, NM(986), SITE(84406), t124487, uint32_t(2)); }); });
if (!truthy(T5_58635)) {
co_return undefined;
}
Value n3_58636 = (truthy(get(o_58633, NM(140), SITE(84410))) ? ({ const Value t124488 = S37_58634; ({ const Value t124489[] = {get(o_58633, NM(140), SITE(84407))}; invoke(t124488, NM(946), SITE(84408), t124489, uint32_t(1)); }); }) : ({ const Value t124490 = S37_58634; ({ const Value t124491[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t124490, NM(946), SITE(84409), t124491, uint32_t(5)); }); })); Value from3_58637 = ({ const Value t124494 = get(o_58633, NM(125), SITE(84411)); truthy(t124494) ? t124494 : ({ const Value t124492 = S37_58634; ({ const Value t124493[] = {TX(12), TX(9)}; invoke(t124492, NM(946), SITE(84412), t124493, uint32_t(2)); }); }); }); Value Q5_58638 = ({ const Value t124495[] = {T5_58635}; call(G.seats_1295, undefined, t124495, uint32_t(1)); }); Value l_58639 = ({ const Value t124496 = global(NM(169), SITE(84413)); ({ const Value t124497[] = {made(SHAPE(12), {n3_58636}), Value(function(w9000, "", 2, {S37_58634, o_58633, from3_58637}, 2))}; invoke(t124496, NM(125), SITE(84414), t124497, uint32_t(2)); }); });
if (truthy(({ const Value t124498 = S37_58634; ({ const Value t124499[] = {Value(0.7)}; invoke(t124498, NM(236), SITE(84415), t124499, uint32_t(1)); }); }))) {
{
(void)({ const double t124500 = 1.0; set(element(l_58639, 0.0), NM(161), Value(t124500), SITE(84416)); t124500; });
(void)({ const Value t124501 = TX(52); set(element(l_58639, 0.0), NM(162), t124501, SITE(84417)); t124501; });
}
}
(void)(co_await Each{({ const Value t124502 = S37_58634; ({ Arr* t124503 = array(1); spread(t124503, ({ const Value t124504 = l_58639; ({ const Value t124505[] = {Value(function(w9001, "", 2, {Q5_58638}, 2))}; invoke(t124504, NM(16), SITE(84418), t124505, uint32_t(1)); }); })); const Value t124503r = invoke(t124502, NM(285), SITE(84419), t124503->a, uint32_t(t124503->n)); keep(t124503); t124503r; }); })});
Value food_58640 = listed({({ const Value t124506 = S37_58634; ({ const Value t124507[] = {(truthy(get(o_58633, NM(2897), SITE(84420))) ? TX(1351) : TX(364)), add(get(T5_58635, NM(7), SITE(84421)), Value(0.1)), Value((G.TZ_1261 - 0.05)), made(SHAPE(231), {Value(0.77), ({ const Value t124508 = S37_58634; ({ const Value t124509[] = {TX(52), TX(878), TX(1017)}; invoke(t124508, NM(946), SITE(84422), t124509, uint32_t(3)); }); })})}; invoke(t124506, NM(954), SITE(84423), t124507, uint32_t(4)); }); })});
(void)({ const double t124510 = 0.0; set(element(l_58639, 0.0), NM(161), Value(t124510), SITE(84424)); t124510; });
(void)({ const double t124511 = 0.0; set(element(l_58639, 0.0), NM(476), Value(t124511), SITE(84425)); t124511; });
(void)(co_await Each{({ const Value t124512 = element(l_58639, 0.0); ({ const Value t124513[] = {TX(202), Value(2.0)}; invoke(t124512, NM(949), SITE(84426), t124513, uint32_t(2)); }); })});
(void)({ const Value t124514 = l_58639; ({ const Value t124515[] = {Value(function(w9003, "", 1, {}, 2))}; invoke(t124514, NM(21), SITE(84427), t124515, uint32_t(1)); }); });
(void)({ const Value t124516 = food_58640; ({ const Value t124517[] = {({ const Value t124518 = S37_58634; ({ const Value t124519[] = {({ const Value t124520 = S37_58634; ({ const Value t124521[] = {TX(737), TX(880)}; invoke(t124520, NM(946), SITE(84428), t124521, uint32_t(2)); }); }), Value((num(get(T5_58635, NM(7), SITE(84429))) - 0.3)), Value((G.TZ_1261 - 0.07)), made(SHAPE(272), {Value(0.77)})}; invoke(t124518, NM(954), SITE(84430), t124519, uint32_t(4)); }); })}; invoke(t124516, NM(2), SITE(84431), t124517, uint32_t(1)); }); });
Value eat_58641 = ({ const Value t124524 = ({ const Value t124523 = get(o_58633, NM(990), SITE(84432)); truthy(t124523) ? t124523 : ({ Value t124522 = G.FARE_1296; element(t124522, get(get(S37_58634, NM(966), SITE(84433)), NM(78), SITE(84434))); }); }); truthy(t124524) ? t124524 : get(G.FARE_1296, NM(565), SITE(84435)); });
{ double r_58649 = 0.0;
for (; ({ double t124529 = r_58649; less(Value(t124529), ({ const Value t124526 = S37_58634; ({ const Value t124527[] = {({ const Value t124528 = get(o_58633, NM(989), SITE(84436)); truthy(t124528) ? t124528 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t124526, NM(946), SITE(84437), t124527, uint32_t(1)); }); }), 0); }); (r_58649 = (r_58649 + 1.0))) {
{
(void)(co_await Each{({ const Value t124530 = S37_58634; ({ Arr* t124531 = array(1); spread(t124531, ({ const Value t124532 = l_58639; ({ const Value t124533[] = {Value(function(w9004, "", 1, {S37_58634, eat_58641}, 2))}; invoke(t124532, NM(16), SITE(84438), t124533, uint32_t(1)); }); })); const Value t124531r = invoke(t124530, NM(285), SITE(84439), t124531->a, uint32_t(t124531->n)); keep(t124531); t124531r; }); })});
if (truthy(({ const bool t124536 = less(n3_58636, Value(1.0), 1); !t124536 ? Value(t124536) : ({ const Value t124534 = S37_58634; ({ const Value t124535[] = {Value(0.3)}; invoke(t124534, NM(236), SITE(84440), t124535, uint32_t(1)); }); }); }))) {
(void)({ const Value t124537 = S37_58634; ({ const Value t124538[] = {({ const Value t124539 = S37_58634; ({ const Value t124540[] = {TX(777), TX(1090)}; invoke(t124539, NM(946), SITE(84441), t124540, uint32_t(2)); }); }), Value((-23.0)), element(l_58639, 0.0)}; invoke(t124537, NM(930), SITE(84442), t124538, uint32_t(3)); }); });
}
if (truthy(({ const Value t124541 = S37_58634; ({ const Value t124542[] = {Value(0.08)}; invoke(t124541, NM(236), SITE(84443), t124542, uint32_t(1)); }); }))) {
(void)({ const Value t124543 = S37_58634; ({ const Value t124544[] = {TX(992), Value((-25.0)), element(l_58639, 0.0)}; invoke(t124543, NM(930), SITE(84444), t124544, uint32_t(3)); }); });
}
if (truthy(({ const Value t124547 = get(o_58633, NM(991), SITE(84445)); !truthy(t124547) ? t124547 : ({ const Value t124545 = S37_58634; ({ const Value t124546[] = {Value(0.45)}; invoke(t124545, NM(236), SITE(84446), t124546, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t124548 = o_58633; ({ const Value t124549[] = {S37_58634, l_58639, T5_58635}; invoke(t124548, NM(991), SITE(84447), t124549, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t124550 = 0.0; set(element(l_58639, 0.0), NM(476), Value(t124550), SITE(84448)); t124550; });
(void)(co_await Each{({ const Value t124551 = element(l_58639, 0.0); ({ const Value t124552[] = {TX(202), Value(2.4)}; invoke(t124551, NM(949), SITE(84449), t124552, uint32_t(2)); }); })});
if (less(n3_58636, Value(1.0), 1)) {
(void)({ Value t124555 = element(l_58639, 0.0); ({ const Value t124554 = ({ const Value t124553 = TX(921); set(element(l_58639, 0.0), NM(138), t124553, SITE(84450)); t124553; }); set(t124555, NM(476), t124554, SITE(84451)); t124554; }); });
}
(void)({ const Value t124556 = food_58640; ({ const Value t124557[] = {Value(function(w9005, "", 1, {}, 2))}; invoke(t124556, NM(21), SITE(84452), t124557, uint32_t(1)); }); });
Value w_58642 = element(l_58639, (num(n3_58636) - 1.0));
(void)({ const double t124558 = 0.0; set(w_58642, NM(476), Value(t124558), SITE(84453)); t124558; });
(void)({ const Value t124559 = TX(65); set(w_58642, NM(138), t124559, SITE(84454)); t124559; });
if (truthy(({ const Value t124560 = S37_58634; ({ const Value t124561[] = {Value(0.65)}; invoke(t124560, NM(236), SITE(84455), t124561, uint32_t(1)); }); }))) {
{
(void)({ const Value t124562 = TX(736); set(w_58642, NM(57), t124562, SITE(84456)); t124562; });
(void)(co_await Each{({ const Value t124563 = w_58642; ({ const Value t124564[] = {Value(G.BIN_1264), get(G.Z_1307, NM(356), SITE(84457))}; invoke(t124563, NM(945), SITE(84458), t124564, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124565 = w_58642; ({ const Value t124566[] = {TX(991), Value(1.2), made(SHAPE(118), {TX(736)})}; invoke(t124565, NM(949), SITE(84459), t124566, uint32_t(3)); }); })});
(void)({ const Value t124567 = S37_58634; ({ const Value t124568[] = {({ const Value t124569 = S37_58634; ({ const Value t124570[] = {TX(4419), TX(4419), TX(6813)}; invoke(t124569, NM(946), SITE(84460), t124570, uint32_t(3)); }); }), Value((-24.0)), w_58642}; invoke(t124567, NM(930), SITE(84461), t124568, uint32_t(3)); }); });
(void)({ const Value t124571 = ({ 0.0; undefined; }); set(w_58642, NM(57), t124571, SITE(84462)); t124571; });
}
}
(void)({ const Value t124572 = l_58639; ({ const Value t124573[] = {Value(function(w9006, "", 1, {}, 2))}; invoke(t124572, NM(21), SITE(84463), t124573, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124574 = S37_58634; ({ Arr* t124575 = array(1); spread(t124575, ({ const Value t124576 = l_58639; ({ const Value t124577[] = {Value(function(w9007, "", 1, {from3_58637}, 2))}; invoke(t124576, NM(16), SITE(84464), t124577, uint32_t(1)); }); })); const Value t124575r = invoke(t124574, NM(285), SITE(84465), t124575->a, uint32_t(t124575->n)); keep(t124575); t124575r; }); })});
co_return undefined;
}
Value w8999(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8999(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37698
Value w9056(const Call& c) { (void)c;   const Value p_58802 = c.fn->held_()[0];  Value a2_58803 = c[0]; 
return ({ const Value t125622 = a2_58803; ({ const Value t125623[] = {p_58802, Value(3.3), made(SHAPE(209), {Value(1.0)})}; invoke(t125622, NM(949), SITE(85229), t125623, uint32_t(3)); }); });
}
// when 37789
Value w9065(const Call& c) { (void)c;     Value N8_58823 = c[0]; Value P15_58824 = c[1]; 
return Value(true);
}
// function 37882
static Sleeper g9075(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58852 = c[0]; 
Value s2_58853 = ({ const Value t125998 = S37_58852; ({ const Value t125999[] = {TX(12), TX(9)}; invoke(t125998, NM(946), SITE(85484), t125999, uint32_t(2)); }); }); Value a2_58854 = ({ const Value t126000 = S37_58852; ({ const Value t126001[] = {TX(727), s2_58853}; invoke(t126000, NM(947), SITE(85485), t126001, uint32_t(2)); }); });
(void)({ const Value t126004 = ({ const Value t126002 = S37_58852; ({ const Value t126003[] = {TX(6825), TX(6826), TX(78)}; invoke(t126002, NM(946), SITE(85486), t126003, uint32_t(3)); }); }); set(a2_58854, NM(163), t126004, SITE(85487)); t126004; });
(void)({ const double t126005 = 2.0; set(a2_58854, NM(98), Value(t126005), SITE(85488)); t126005; });
(void)({ const Value t126006 = TX(981); set(a2_58854, NM(99), t126006, SITE(85489)); t126006; });
(void)({ const Value t126007 = TX(990); set(a2_58854, NM(57), t126007, SITE(85490)); t126007; });
(void)(co_await Each{({ const Value t126008 = a2_58854; ({ const Value t126009[] = {get(S37_58852, NM(7), SITE(85491)), get(S37_58852, NM(133), SITE(85492))}; invoke(t126008, NM(945), SITE(85493), t126009, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126010 = a2_58854; ({ const Value t126011[] = {TX(717), Value(5.0), made(SHAPE(118), {TX(859)})}; invoke(t126010, NM(949), SITE(85494), t126011, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126012 = a2_58854; ({ const Value t126013[] = {TX(982), Value(5.0), made(SHAPE(118), {TX(1265)})}; invoke(t126012, NM(949), SITE(85495), t126013, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126014 = a2_58854; ({ const Value t126015[] = {TX(511), Value(1.6)}; invoke(t126014, NM(949), SITE(85496), t126015, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126016 = a2_58854; ({ const Value t126017[] = {Value((equal(s2_58853, TX(12)) ? 1.0 : (-1.0)))}; invoke(t126016, NM(951), SITE(85497), t126017, uint32_t(1)); }); })});
co_return undefined;
}
Value w9075(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9075(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 38892
Value w9123(const Call& c) { (void)c;     Value s2_58995 = c[0]; 
return ({ const Value t126743 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t126744[] = {Value(function(w9124, "", 1, {s2_58995}, 2))}; invoke(t126743, NM(16), SITE(86013), t126744, uint32_t(1)); }); });
}
// shut3 39452
Value f9191(Value x_59215, Value z_59216, Value L3_59204, Value a2_59201, Value w_59205, Value h4_59206) { Globals& G = *now_; 
return ({ const Value t127570 = ({ const Value t127568[] = {L3_59204, a2_59201, x_59215, z_59216, made(SHAPE(1487), {Value(false)})}; call(G.touch_6451, undefined, t127568, uint32_t(5)); }); truthy(t127570) ? t127570 : ({ const Value t127569[] = {L3_59204, x_59215, z_59216, Value((num(w_59205) * 0.8)), h4_59206}; call(G.deepIn_1340, undefined, t127569, uint32_t(5)); }); });
}
// at15 39902
Value f9267(Value q2_59498, Box* x_59468, Value x12_59458, Box* z_59469, Value z1_59459) { Globals& G = *now_; 
return ({ Value t128330 = x_59468->v; add(t128330, Value(({ double t128329 = (num(x12_59458) - num(x_59468->v)); (t128329 * num(({ const Value t128326[] = {Value(({ double t128328 = (num(q2_59498) - num(z_59469->v)); (t128328 / ({ const double t128327 = (num(z1_59459) - num(z_59469->v)); truthy(t128327) ? t128327 : 0.000001; })); }))}; call(G.clamp6_1350, undefined, t128326, uint32_t(1)); }))); }))); });
}
// function 39917
Value w9270(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_59503 = c[0]; 
return ({ const Value t128338 = self; ({ const Value t128339[] = {a2_59503}; invoke(t128338, NM(629), SITE(87476), t128339, uint32_t(1)); }); });
}
// function 41653
Value w9397(const Call& c) { (void)c;   const double s2_60268 = num(c.fn->held_()[0]);  Value q3_60274 = c[0]; 
return Value(less(get(q3_60274, NM(75), SITE(88529)), Value((s2_60268 - 420.0)), 1));
}
// function 41665
Value w9401(const Call& c) { (void)c;   const Value e_60279 = c.fn->held_()[0];  Value q2_60291 = c[0]; 
return ({ const bool t129963 = !truthy(element(q2_60291, 2.0)); t129963 ? Value(t129963) : ({ const Value t129960 = q2_60291; const Value t129961 = element(t129960, Value(2.0)); ({ const Value t129962[] = {e_60279}; call(t129961, t129960, t129962, uint32_t(1)); }); }); });
}
// closePath 42114
Value w9428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t130238; t130238 = ({ const Value t130239 = get(self, NM(581), SITE(88849)); if (t130239.none()) goto L130237; lengthOf(t130239, SITE(88850)); }); L130237: t130238; }))) {
(void)({ const Value t130240 = get(self, NM(581), SITE(88851)); ({ const Value t130241[] = {({ Arr* t130242 = array(1); spread(t130242, element(get(self, NM(581), SITE(88852)), 0.0)); Value{t130242}; })}; invoke(t130240, NM(2), SITE(88853), t130241, uint32_t(1)); }); });
}
return undefined;
}
// function 43387
Value w9448(const Call& c) { (void)c;   const Value g_60539 = c.fn->held_()[0];  const Value t130416 = listOf(c[0]); Value c2_60540 = element(t130416, 0.0); Value p_60541 = element(t130416, 1.0); 
return ({ const Value t130417 = g_60539; ({ const Value t130418[] = {p_60541, c2_60540}; invoke(t130417, NM(43), SITE(88929), t130418, uint32_t(2)); }); });
}
// function 48503
Value w9694(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61038 = num(c.fn->held_()[0]); const Value someLane_61052 = c.fn->held_()[1]; const Value on13_61061 = c.fn->held_()[2]; const Value area5_61044 = c.fn->held_()[3]; const Value j_61034 = c.fn->held_()[4]; const Value D10_61058 = c.fn->held_()[5]; const Value w_61036 = c.fn->held_()[6]; const Value free4_61046 = c.fn->held_()[7]; const Value N8_61039 = c.fn->held_()[8]; const Value out10_61035 = c.fn->held_()[9];  Value h4_61165 = c[0]; 
double X_61166 = (S03_61038 + ({ Value t131656 = ({ const Value t131655[] = {Value(0.0)}; call(h4_61165, undefined, t131655, uint32_t(1)); }); (num(t131656) * G.CELL7_1524); })); double o_61167 = ({ double t131662 = f9686(Value(X_61166), ({ const Value t131657[] = {Value(1.0)}; call(h4_61165, undefined, t131657, uint32_t(1)); }), w_61036); (t131662 + ({ double t131661 = ({ double t131659 = (less(({ const Value t131658[] = {Value(2.0)}; call(h4_61165, undefined, t131658, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t131659 * G.TRACK_257); }); (t131661 * (0.7 + (0.6 * num(({ const Value t131660[] = {Value(3.0)}; call(h4_61165, undefined, t131660, uint32_t(1)); }))))); })); }); double n3_61168 = (less(({ const Value t131663[] = {Value(4.0)}; call(h4_61165, undefined, t131663, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9688(Value((X_61166 - 3.0)), Value((X_61166 + 5.0)), free4_61046, N8_61039))) {
{ double e_61169 = 0.0;
for (; (e_61169 < n3_61168); (e_61169 = (e_61169 + 1.0))) {
(void)({ Value t131679 = ({ const Value t131665 = self; ({ const Value t131666[] = {Value((X_61166 + ({ double t131668 = e_61169; (t131668 * (1.0 + (1.5 * num(({ const Value t131667[] = {Value(5.0)}; call(h4_61165, undefined, t131667, uint32_t(1)); }))))); }))), Value((o_61167 + (({ double t131670 = e_61169; (t131670 * (num(({ const Value t131669[] = {Value(6.0)}; call(h4_61165, undefined, t131669, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t131672 = (0.42 * num(({ const Value t131671[] = {Value(7.0)}; call(h4_61165, undefined, t131671, uint32_t(1)); }))); (t131672 / (1.0 + e_61169)); }))), Value((0.75 + (0.6 * num(({ const Value t131673[] = {Value(8.0)}; call(h4_61165, undefined, t131673, uint32_t(1)); }))))), ({ double t131677 = ({ double t131674 = (num(j_61034) * 7.0); (t131674 + (e_61169 * 3.0)); }); add(Value(t131677), ({ const Value t131675[] = {Value((num(({ const Value t131676[] = {Value(9.0)}; call(h4_61165, undefined, t131676, uint32_t(1)); })) * 900.0))}; call(G.floor4_1528, undefined, t131675, uint32_t(1)); })); })}; invoke(t131665, NM(1845), SITE(89595), t131666, uint32_t(5)); }); }); Value t131680 = add(D10_61058, Value((0.14 * num(({ const Value t131678[] = {Value(10.0)}; call(h4_61165, undefined, t131678, uint32_t(1)); }))))); f9676(t131679, t131680, made(SHAPE(1566), {Value(1.0), Value(0.8)}), out10_61035); });
} }
}
return undefined;
}
// rad 49330
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61932 = c[0]; Value ph_61933 = c[1]; Value r_61934 = c[2]; 
Value a2_61935 = ({ const Value t132774[] = {Value((-0.3)), Value(0.3)}; call(r_61934, undefined, t132774, uint32_t(2)); }); double ca_61936 = std::cos(num(a2_61935)); double sa_61937 = std::sin(num(a2_61935)); Value k_61938 = ({ const Value t132775[] = {Value(1.6), Value(2.4)}; call(r_61934, undefined, t132775, uint32_t(2)); }); Value s0_61939 = ({ const Value t132776[] = {s2_61932, Value(7.0)}; call(G.hash_228, undefined, t132776, uint32_t(2)); }); Value s1_61940 = ({ const Value t132777[] = {s2_61932, Value(8.0)}; call(G.hash_228, undefined, t132777, uint32_t(2)); }); double feather2_61941 = ({ Value t132779 = ({ const Value t132778[] = {Value(0.6), Value(1.3)}; call(r_61934, undefined, t132778, uint32_t(2)); }); (num(t132779) * (less(call(r_61934, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9794, "", 3, {s0_61939, s1_61940, Value(sa_61937), Value(ca_61936), k_61938, s2_61932, ph_61933, Value(feather2_61941)}, 2));
}
// film 50577
Value w9833(const Call& c) { (void)c;     Value i_62150 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_62150))));
}
// P15 51643
Value w9922(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62583 = c.fn->held_()[0]; const Value y_62584 = c.fn->held_()[1];  Value col_62606 = c[0]; Value a2_62607 = c[1]; 
return ({ const Value t134973 = self; ({ const Value t134974[] = {K_62583, get(y_62584, NM(133), SITE(91694)), col_62606, a2_62607}; invoke(t134973, NM(282), SITE(91695), t134974, uint32_t(4)); }); });
}
// things 52378
Value w9979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62939 = c[0]; 
if (truthy(get(self, NM(1299), SITE(92525)))) {
{
(void)({ const bool t136003 = false; set(self, NM(1299), Value(t136003), SITE(92526)); t136003; });
Value W9_62940 = get(self, NM(1071), SITE(92527));
(void)({ const Value t136004 = W9_62940; ({ const Value t136005[] = {K_62939, get(self, NM(2468), SITE(92528))}; invoke(t136004, NM(413), SITE(92529), t136005, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_62940, NM(1359), SITE(92530)), SITE(92531)))) {
(void)({ const Value t136008 = ({ const Value t136007 = get(K_62939, NM(78), SITE(92534)); Value t136006 = get(t136007, NM(1359), SITE(92532)); if (!truthy(t136006)) { t136006 = Value(array()); set(t136007, NM(1359), t136006, SITE(92533)); } t136006; }); ({ Arr* t136009 = array(1); spread(t136009, ({ const Value t136010 = get(W9_62940, NM(1359), SITE(92535)); ({ const Value t136011[] = {Value(0.0)}; invoke(t136010, NM(333), SITE(92536), t136011, uint32_t(1)); }); })); const Value t136009r = invoke(t136008, NM(2), SITE(92537), t136009->a, uint32_t(t136009->n)); keep(t136009); t136009r; }); });
}
}
}
return ({ const Value t136012 = get(self, NM(1071), SITE(92538)); ({ const Value t136013[] = {K_62939}; invoke(t136012, NM(1385), SITE(92539), t136013, uint32_t(1)); }); });
}
// head2 53883
Value w10119(const Call& c) { Globals& G = *now_; (void)c;     Value p_64058 = c[0]; Value s2_64059 = c[1]; Value f3_64060 = c[2]; Value d_64061 = c[3]; Value w_64062 = c[4]; 
(void)({ const Value t138231 = p_64058; ({ const Value t138232[] = {TX(7195), f3_64060}; invoke(t138231, NM(232), SITE(94162), t138232, uint32_t(2)); }); });
(void)({ const Value t138233 = p_64058; ({ const Value t138234[] = {TX(7196), w_64062, Value(0.0)}; invoke(t138233, NM(232), SITE(94163), t138234, uint32_t(3)); }); });
(void)({ const Value t138235 = p_64058; ({ const Value t138236[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1690, Value(0.0)}; invoke(t138235, NM(231), SITE(94164), t138236, uint32_t(6)); }); });
(void)({ const Value t138237 = p_64058; ({ const Value t138238[] = {(truthy(({ const bool t138239 = equal(get(s2_64059, NM(1767), SITE(94165)), TX(66)); t138239 ? Value(t138239) : get(s2_64059, NM(824), SITE(94166)); })) ? TX(7197) : TX(7198)), d_64061}; invoke(t138237, NM(232), SITE(94167), t138238, uint32_t(2)); }); });
if (truthy(({ const Value t138240 = get(s2_64059, NM(832), SITE(94168)); truthy(t138240) ? t138240 : get(s2_64059, NM(1767), SITE(94169)); }))) {
(void)({ const Value t138241 = p_64058; ({ const Value t138242[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1690, Value(0.0)}; invoke(t138241, NM(137), SITE(94170), t138242, uint32_t(5)); }); });
} else {
(void)({ const Value t138243 = p_64058; ({ const Value t138244[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1690, Value(0.009)}; invoke(t138243, NM(198), SITE(94171), t138244, uint32_t(3)); }); });
}
if (truthy(get(s2_64059, NM(3009), SITE(94172)))) {
(void)({ const Value t138245 = p_64058; ({ const Value t138246[] = {TX(7199), TX(7200), Value(0.0)}; invoke(t138245, NM(232), SITE(94173), t138246, uint32_t(3)); }); });
}
if (truthy(get(s2_64059, NM(2041), SITE(94174)))) {
(void)({ const Value t138247 = p_64058; ({ const Value t138248[] = {Value(0.17), Value((-0.045)), Value(function(w10120, "", 1, {}, 2)), Value(1.3)}; invoke(t138247, NM(447), SITE(94175), t138248, uint32_t(4)); }); });
}
if (truthy(get(s2_64059, NM(2344), SITE(94176)))) {
(void)({ const Value t138249 = p_64058; ({ const Value t138250[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_64061, Value(0.012)}; invoke(t138249, NM(198), SITE(94177), t138250, uint32_t(3)); }); });
}
return undefined;
}
// key 54287
Value w10181(const Call& c) { (void)c;      
return TX(7296);
}
// path2 54991
Value w10222(const Call& c) { (void)c;     Value K_64430 = c[0]; Value R4_64431 = c[1]; Value z_64432 = c[2]; Value on13_64433 = c[3]; Value t139029 = c[4]; if (t139029.undef()) t139029 = Value(0.0); Value up6_64434 = t139029; 
const Value t139030 = K_64430; needObject(t139030); Value c2_64435 = get(t139030, NM(154), SITE(94706)); Value PX_64436 = get(t139030, NM(311), SITE(94707)); Value PY_64437 = get(t139030, NM(312), SITE(94708));
bool pen7_64438 = false;
{ double i_64439 = 0.0;
for (; ({ double t139032 = i_64439; less(Value(t139032), get(R4_64431, NM(1324), SITE(94709)), 2); }); (i_64439 = (i_64439 + 1.0))) {
{
if (truthy(({ const Value t139034 = on13_64433; !truthy(t139034) ? t139034 : Value(!truthy(({ const Value t139033[] = {Value(i_64439)}; call(on13_64433, undefined, t139033, uint32_t(1)); }))); }))) {
{
(void)(pen7_64438 = false);
continue;
}
}
Value X_64440 = ({ Value t139036 = get(R4_64431, NM(142), SITE(94710)); add(t139036, Value(({ double t139035 = i_64439; (t139035 * num(get(R4_64431, NM(1321), SITE(94711)))); }))); }); Value q2_64441 = (equal(Value(kindOf(z_64432)), TX(1805)) ? z_64432 : ({ const Value t139037[] = {Value(i_64439)}; call(z_64432, undefined, t139037, uint32_t(1)); })); Value x_64442 = ({ const Value t139038[] = {X_64440, q2_64441}; call(PX_64436, undefined, t139038, uint32_t(2)); }); Value y_64443 = ({ const Value t139039[] = {add(({ Value t139040 = get(R4_64431, NM(663), SITE(94712)); element(t139040, i_64439); }), up6_64434), q2_64441}; call(PY_64437, undefined, t139039, uint32_t(2)); });
if (pen7_64438) { (void)({ const Value t139041 = c2_64435; ({ const Value t139042[] = {x_64442, y_64443}; invoke(t139041, NM(180), SITE(94713), t139042, uint32_t(2)); }); });
 } else { (void)({ const Value t139043 = c2_64435; ({ const Value t139044[] = {x_64442, y_64443}; invoke(t139043, NM(181), SITE(94714), t139044, uint32_t(2)); }); });
 }
(void)(pen7_64438 = true);
}
} }
return undefined;
}
// S6 56045
Value w10255(const Call& c) { (void)c;     Value u_64600 = c[0]; 
return Value(({ double t139270 = (num(u_64600) * num(u_64600)); (t139270 * (3.0 - (2.0 * num(u_64600)))); }));
}
// firm 56663
Value w10293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64797 = c[0]; Value z_64798 = c[1]; Value t139756 = c[2]; if (t139756.undef()) t139756 = Value(0.0); Value side7_64799 = t139756; 
Value id_64800 = add(add(Value((num(add(Value((Jround((num(X_64797) * 2.0)) * 1024.0)), z_64798)) * 3.0)), side7_64799), Value(1.0)); Value was_64801 = ({ const Value t139757 = get(self, NM(3021), SITE(95087)); ({ const Value t139758[] = {id_64800}; invoke(t139757, NM(191), SITE(95088), t139758, uint32_t(1)); }); });
if (!equal(was_64801, ({ 0.0; undefined; }))) {
return was_64801;
}
bool ok2_64802 = true;
if (less(get(get(self, NM(3021), SITE(95089)), NM(192), SITE(95090)), Value(3000.0), 1)) {
(void)({ const Value t139759 = get(self, NM(3021), SITE(95091)); invoke(t139759, NM(193), SITE(95092), nullptr, uint32_t(0)); });
}
for (Walk t139760(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t139760.next();) { const Value t139761 = listOf(t139760.now()); Value a2_64803 = element(t139761, 0.0); Value b_64804 = element(t139761, 1.0);
if (truthy(({ const bool t139767 = (ok2_64802 && less(add(z_64798, b_64804), Value(30.0), 1)); !t139767 ? Value(t139767) : ({ const bool t139766 = less(({ const Value t139762 = self; ({ const Value t139763[] = {add(X_64797, a2_64803), add(z_64798, b_64804), side7_64799}; invoke(t139762, NM(321), SITE(95093), t139763, uint32_t(3)); }); }), Value(0.6), 1); t139766 ? Value(t139766) : ({ const Value t139764 = get(self, NM(349), SITE(95094)); ({ const Value t139765[] = {add(X_64797, a2_64803), add(z_64798, b_64804)}; invoke(t139764, NM(508), SITE(95095), t139765, uint32_t(2)); }); }); }); }))) {
(void)(ok2_64802 = false);
}
}
(void)({ const Value t139768 = get(self, NM(3021), SITE(95096)); ({ const Value t139769[] = {id_64800, Value(ok2_64802)}; invoke(t139768, NM(194), SITE(95097), t139769, uint32_t(2)); }); });
return Value(ok2_64802);
}
// palm2 61835
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65224 = c[0]; Value a2_65225 = c[1]; Value b_65226 = c[2]; Value h4_65227 = c[3]; Value t140597 = c[4]; if (t140597.undef()) t140597 = Value(0.0); Value n3_65228 = t140597; 
double lean5_65229 = ((num(({ const Value t140598[] = {n3_65228, Value(71.0)}; call(G.hash_228, undefined, t140598, uint32_t(2)); })) - 0.5) * 0.5); Value X_65230 = add(a2_65225, Value(lean5_65229)); Value Y_65231 = add(b_65226, h4_65227); bool near13_65232 = less(get(P15_65224, NM(250), SITE(95623)), Value(3.0), 1); Value bark2_65233 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t140599 = P15_65224; ({ const Value t140600[] = {listed({listed({Value((num(a2_65225) - 0.27)), b_65226}), listed({Value((num(add(a2_65225, Value((lean5_65229 * 0.5)))) - 0.19)), add(b_65226, Value((num(h4_65227) * 0.5)))}), listed({Value((num(X_65230) - 0.17)), Y_65231}), listed({add(X_65230, Value(0.17)), Y_65231}), listed({add(add(a2_65225, Value((lean5_65229 * 0.5))), Value(0.19)), add(b_65226, Value((num(h4_65227) * 0.5)))}), listed({add(a2_65225, Value(0.27)), b_65226})}), bark2_65233, Value(near13_65232)}; invoke(t140599, NM(260), SITE(95624), t140600, uint32_t(3)); }); });
if (less(get(P15_65224, NM(250), SITE(95625)), Value(9.0), 1)) {
(void)({ const Value t140601 = P15_65224; ({ const Value t140602[] = {({ const Value t140603 = global(NM(169), SITE(95626)); ({ const Value t140604[] = {made(SHAPE(12), {Value(double(i32((num(h4_65227) * 2.2)) | i32(0.0)))}), Value(function(w10365, "", 2, {h4_65227, a2_65225, Value(lean5_65229), b_65226}, 2))}; invoke(t140603, NM(125), SITE(95627), t140604, uint32_t(2)); }); }), ({ const Value t140605 = get(P15_65224, NM(1016), SITE(95628)); ({ const Value t140606[] = {G.BLACK2_423, Value(0.28)}; invoke(t140605, NM(248), SITE(95629), t140606, uint32_t(2)); }); }), Value(0.8)}; invoke(t140601, NM(261), SITE(95630), t140602, uint32_t(3)); }); });
}

{ double e_65251 = 0.0;
for (; (e_65251 < 8.0); (e_65251 = (e_65251 + 1.0))) {
(void)({ double t140611 = ((-0.2) + ((1.4 * ({ double t140609 = e_65251; (t140609 + (0.5 * num(({ const Value t140608[] = {n3_65228, Value(e_65251), Value(3.0)}; call(G.hash_228, undefined, t140608, uint32_t(3)); })))); })) / 7.5)); double t140612 = (1.7 + (0.35 * num(({ const Value t140610[] = {n3_65228, Value(e_65251)}; call(G.hash_228, undefined, t140610, uint32_t(2)); })))); f10366(t140611, t140612, listed({Value(58.0), Value(84.0), Value(50.0)}), X_65230, Y_65231, P15_65224); });
} }
(void)({ const Value t140613 = P15_65224; ({ const Value t140614[] = {listed({listed({Value((num(X_65230) - 0.18)), Value((num(Y_65231) - 1.05))}), listed({Value((num(X_65230) - 0.42)), Value((num(Y_65231) - 0.3))}), listed({Value((num(X_65230) - 0.3)), add(Y_65231, Value(0.12))}), listed({add(X_65230, Value(0.3)), add(Y_65231, Value(0.12))}), listed({add(X_65230, Value(0.42)), Value((num(Y_65231) - 0.3))}), listed({add(X_65230, Value(0.18)), Value((num(Y_65231) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_65232)}; invoke(t140613, NM(260), SITE(95631), t140614, uint32_t(3)); }); });
{ double e_65252 = 0.0;
for (; (e_65252 < 9.0); (e_65252 = (e_65252 + 1.0))) {
(void)({ double t140619 = ((-0.12) + ((1.24 * ({ double t140617 = e_65252; (t140617 + (0.5 * num(({ const Value t140616[] = {n3_65228, Value(e_65252), Value(4.0)}; call(G.hash_228, undefined, t140616, uint32_t(3)); })))); })) / 8.5)); double t140620 = (1.9 + (0.4 * num(({ const Value t140618[] = {n3_65228, Value(e_65252), Value(1.0)}; call(G.hash_228, undefined, t140618, uint32_t(3)); })))); f10366(t140619, t140620, listed({Value(78.0), Value(108.0), Value(62.0)}), X_65230, Y_65231, P15_65224); });
} }
return undefined;
}
// share 63126
Value w10502(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66086 = c.fn->held_()[0]; const Value K_66077 = c.fn->held_()[1];  Value X_66094 = c[0]; 
return Value(({ Value t142987 = ({ const Value t142983[] = {({ const Value t142984[] = {sd_66086, Value(1671.0), Value((num(X_66094) / 640.0))}; call(G.noise_229, undefined, t142984, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_227, undefined, t142983, uint32_t(3)); }); (num(t142987) * num(({ const Value t142985 = get(K_66077, NM(144), SITE(97056)); ({ const Value t142986[] = {X_66094, Value(function(w10503, "", 1, {}, 2))}; invoke(t142985, NM(317), SITE(97057), t142986, uint32_t(2)); }); }))); }));
}
// middle 63308
Value w10523(const Call& c) { Globals& G = *now_; (void)c;     Value world_66198 = c[0]; Value t_66199 = c[1]; 
if (truthy(get(t_66199, NM(119), SITE(97131)))) {
return null;
}
Value look7_66200 = ({ const Value t143088[] = {world_66198, Value((num(({ Value t143089 = get(t_66199, NM(77), SITE(97132)); add(t143089, get(t_66199, NM(75), SITE(97133))); })) / 2.0))}; call(G.lookOf4_2020, undefined, t143088, uint32_t(2)); }); bool chalet2_66201 = equal(look7_66200, TX(1927)); double G17_66202 = (chalet2_66201 ? 15.5 : 60.0); double g_66203 = Jround(((num(({ Value t143090 = get(t_66199, NM(77), SITE(97134)); add(t143090, get(t_66199, NM(75), SITE(97135))); })) / 2.0) / G17_66202)); double A3_66204 = (g_66203 * G17_66202); Value l_66205 = ({ const Value t143091 = world_66198; ({ const Value t143092[] = {Value((A3_66204 - 3000.0)), Value((A3_66204 + 3000.0))}; invoke(t143091, NM(74), SITE(97136), t143092, uint32_t(2)); }); });
if (chalet2_66201) {
{
const Value t143093 = listOf(f31(world_66198, t_66199)); Value a2_66208 = element(t143093, 0.0); Value b_66209 = element(t143093, 1.0);
return (truthy(({ const bool t143095 = (less(Value(A3_66204), a2_66208, 1) && less(Value(A3_66204), b_66209, 0)); !t143095 ? Value(t143095) : ({ const Value t143094[] = {l_66205, Value((A3_66204 + 7.0)), Value(22.0)}; call(G.clear_341, undefined, t143094, uint32_t(3)); }); })) ? made(SHAPE(1639), {TX(7344), Value(1.0), Value(A3_66204), Value(94.0), Value(std::fabs(g_66203))}) : null);
}
}
if (truthy(({ const Value t143101 = ({ const Value t143099 = ({ const Value t143098 = get(get(({ const Value t143096 = world_66198; ({ const Value t143097[] = {Value(A3_66204)}; invoke(t143096, NM(112), SITE(97137), t143097, uint32_t(1)); }); }), NM(115), SITE(97138)), NM(1534), SITE(97139)); truthy(t143098) ? t143098 : Value(less(Value(A3_66204), add(get(t_66199, NM(77), SITE(97140)), Value(90.0)), 2)); }); truthy(t143099) ? t143099 : Value(((A3_66204 + G17_66202) >= (num(get(t_66199, NM(75), SITE(97141))) - 110.0))); }); truthy(t143101) ? t143101 : Value(!truthy(({ const Value t143100[] = {l_66205, Value((A3_66204 + (G17_66202 / 2.0))), Value(46.0)}; call(G.clear_341, undefined, t143100, uint32_t(3)); }))); }))) {
return null;
}
Value what_66206 = ({ const Value t143102 = element(made(SHAPE(1640), {TX(7345), TX(1922)}), look7_66200); truthy(t143102) ? t143102 : TX(7344); }); bool lift6_66207 = equal(what_66206, TX(1922));
return made(SHAPE(1641), {what_66206, Value((A3_66204 + (lift6_66207 ? 22.0 : 8.0))), Value((lift6_66207 ? 74.0 : 92.0)), Value(double(i32(g_66203) & i32(1023.0))), Value(g_66203)});
}
// skirack 64144
Value w10609(const Call& c) { Globals& G = *now_; (void)c;     Value K_66559 = c[0]; Value q2_66560 = c[1]; Value T5_66561 = c[2]; 
if (!truthy(({ const Value t143821[] = {K_66559}; call(G.snowy3_2047, undefined, t143821, uint32_t(1)); }))) {
return undefined;
}
Value P15_66562 = f128(K_66559, T5_66561, undefined);
(void)({ const Value t143822 = P15_66562; ({ const Value t143823[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t143822, NM(261), SITE(97620), t143823, uint32_t(3)); }); });
{ double e_66563 = 0.0;
for (; (e_66563 < 11.0); (e_66563 = (e_66563 + 1.0))) {
(void)({ const Value t143825 = P15_66562; ({ const Value t143826[] = {listed({listed({listed({Value(((-2.7) + (e_66563 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_66563 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_66563 * 0.5))), Value(1.85)})})}), ({ Value t143827 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t143827, double(i32(e_66563) & i32(3.0))); }), Value(1.6)}; invoke(t143825, NM(261), SITE(97621), t143826, uint32_t(3)); }); });
} }
if (truthy(({ const Value t143828[] = {K_66559}; call(G.out4_2045, undefined, t143828, uint32_t(1)); }))) {
(void)({ const Value t143829[] = {K_66559, q2_66560, Value(4.0), made(SHAPE(1351), {Value((-1.0)), TX(669), Value(3.0), TX(6654)})}; call(G.one3_2048, undefined, t143829, uint32_t(4)); });
}
return undefined;
}
// diner 65248
Value w10699(const Call& c) { Globals& G = *now_; (void)c;     Value K_66906 = c[0]; Value i_66907 = c[1]; Value T5_66908 = c[2]; 
const Value t144473 = T5_66908; needObject(t144473); Value r_66909 = get(t144473, NM(152), SITE(97956)); Value P15_66910 = ({ const Value t144474[] = {K_66906, get(T5_66908, NM(108), SITE(97957)), add(get(T5_66908, NM(8), SITE(97958)), Value(1.0)), get(T5_66908, NM(250), SITE(97959)), get(T5_66908, NM(48), SITE(97960))}; call(G.pen4_2081, undefined, t144474, uint32_t(5)); }); Value mat5_66911 = ({ const Value t144475[] = {K_66906}; call(G.near5_2079, undefined, t144475, uint32_t(1)); }); Value steel_66912 = ({ const Value t144476[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_66911, undefined, t144476, uint32_t(1)); }); Value red_66913 = ({ const Value t144477[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_66911, undefined, t144477, uint32_t(1)); }); const Value t144478 = K_66906; needObject(t144478); Value c2_66914 = get(t144478, NM(154), SITE(97961)); Value L3_66915 = get(t144478, NM(186), SITE(97962));
(void)({ const double t144479 = 0.9; set(c2_66914, NM(177), Value(t144479), SITE(97963)); t144479; });
(void)({ const Value t144480 = P15_66910; ({ const Value t144481[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t144482[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_66911, undefined, t144482, uint32_t(1)); })}; invoke(t144480, NM(107), SITE(97964), t144481, uint32_t(5)); }); });
(void)({ const Value t144483 = P15_66910; ({ const Value t144484[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_66912}; invoke(t144483, NM(260), SITE(97965), t144484, uint32_t(2)); }); });
for (Walk t144485(listed({Value(0.95), Value(3.15)})); t144485.next();) { Value b_66918 = t144485.now();
(void)({ const Value t144486 = P15_66910; ({ const Value t144487[] = {Value((-9.8)), b_66918, Value(19.6), Value(0.16), red_66913, Value(false)}; invoke(t144486, NM(107), SITE(97966), t144487, uint32_t(6)); }); });
}
if (less(get(T5_66908, NM(250), SITE(97967)), Value(3.0), 1)) {
(void)({ const Value t144488 = P15_66910; ({ const Value t144489[] = {({ const Value t144490 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t144491[] = {Value(function(w10700, "", 1, {}, 2))}; invoke(t144490, NM(16), SITE(97968), t144491, uint32_t(1)); }); }), ({ const Value t144492 = K_66906; ({ const Value t144493[] = {G.BLACK8_2076, Value(0.22)}; invoke(t144492, NM(248), SITE(97969), t144493, uint32_t(2)); }); }), Value(0.7)}; invoke(t144488, NM(261), SITE(97970), t144489, uint32_t(3)); }); });
}
Value gl_66916 = ({ const Value t144494 = K_66906; ({ const Value t144495[] = {({ const Value t144496 = K_66906; ({ const Value t144497[] = {({ const Value t144498 = L3_66915; ({ const Value t144499[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t144498, NM(282), SITE(97971), t144499, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_66915, NM(218), SITE(97972)))))}; invoke(t144496, NM(249), SITE(97973), t144497, uint32_t(3)); }); })}; invoke(t144494, NM(248), SITE(97974), t144495, uint32_t(1)); }); });
{ double e_66920 = 0.0;
for (; (e_66920 < 8.0); (e_66920 = (e_66920 + 1.0))) {
if (!(e_66920 == 4.0)) {
{
(void)({ const Value t144501 = P15_66910; ({ const Value t144502[] = {Value(((-9.2) + (e_66920 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_66916}; invoke(t144501, NM(107), SITE(97975), t144502, uint32_t(5)); }); });
if (less(({ const Value t144503[] = {Value((20.0 + e_66920))}; call(r_66909, undefined, t144503, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t144506 = ({ const Value t144504 = K_66906; ({ const Value t144505[] = {G.BLACK8_2076, Value(0.55)}; invoke(t144504, NM(248), SITE(97976), t144505, uint32_t(2)); }); }); set(c2_66914, NM(25), t144506, SITE(97977)); t144506; });
(void)({ const Value t144507 = P15_66910; ({ const Value t144508[] = {Value(((-8.2) + (e_66920 * 2.32))), Value(2.32), Value(0.17), get(c2_66914, NM(25), SITE(97978))}; invoke(t144507, NM(246), SITE(97979), t144508, uint32_t(4)); }); });
(void)({ const Value t144509 = P15_66910; ({ const Value t144510[] = {Value(((-8.44) + (e_66920 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_66914, NM(25), SITE(97980)), Value(false)}; invoke(t144509, NM(107), SITE(97981), t144510, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t144511 = P15_66910; ({ const Value t144512[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_66913}; invoke(t144511, NM(107), SITE(97982), t144512, uint32_t(5)); }); });
(void)({ const Value t144513 = P15_66910; ({ const Value t144514[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_66916}; invoke(t144513, NM(107), SITE(97983), t144514, uint32_t(5)); }); });
(void)({ const Value t144515 = P15_66910; ({ const Value t144516[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t144517[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_66911, undefined, t144517, uint32_t(1)); })}; invoke(t144515, NM(107), SITE(97984), t144516, uint32_t(5)); }); });
Value on13_66917 = ({ const Value t144518[] = {K_66906, get(i_66907, NM(131), SITE(97985))}; call(G.flick_2085, undefined, t144518, uint32_t(2)); });
(void)({ const Value t144519 = P15_66910; ({ const Value t144520[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t144519, NM(261), SITE(97986), t144520, uint32_t(1)); }); });
(void)({ const Value t144521[] = {K_66906, ({ const Value t144522 = P15_66910; ({ const Value t144523[] = {Value(0.0)}; invoke(t144522, NM(108), SITE(97987), t144523, uint32_t(1)); }); }), ({ const Value t144524 = P15_66910; ({ const Value t144525[] = {Value(5.6)}; invoke(t144524, NM(256), SITE(97988), t144525, uint32_t(1)); }); }), Value((9.0 * num(get(T5_66908, NM(250), SITE(97989))))), get(G.NEON2_2078, NM(1126), SITE(97990)), Value(((0.36 * num(get(L3_66915, NM(218), SITE(97991)))) * num(on13_66917)))}; call(G.glow2_2082, undefined, t144521, uint32_t(6)); });
(void)({ const Value t144526 = P15_66910; ({ const Value t144527[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t144528[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_66911, undefined, t144528, uint32_t(1)); })}; invoke(t144526, NM(260), SITE(97992), t144527, uint32_t(2)); }); });
(void)({ const Value t144529[] = {K_66906, P15_66910, TX(6793), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2078, NM(1126), SITE(97993)), on13_66917}; call(G.neonText_2084, undefined, t144529, uint32_t(8)); });
(void)({ const Value t144530[] = {K_66906, P15_66910, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2078, NM(1562), SITE(97994)), Value(1.0)}; call(G.tube3_2083, undefined, t144530, uint32_t(5)); });
(void)({ const Value t144531[] = {K_66906, P15_66910, (less(({ const Value t144532[] = {Value(3.0)}; call(r_66909, undefined, t144532, uint32_t(1)); }), Value(0.5), 0) ? TX(7495) : TX(6794)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2078, NM(924), SITE(97995))}; call(G.neonText_2084, undefined, t144531, uint32_t(7)); });
(void)({ const Value t144533 = P15_66910; ({ const Value t144534[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t144533, NM(261), SITE(97996), t144534, uint32_t(1)); }); });
if (less(get(L3_66915, NM(218), SITE(97997)), Value(0.01), 1)) {
{
(void)({ const Value t144537 = ({ const Value t144535 = K_66906; ({ const Value t144536[] = {G.WARM11_2075, Value((0.12 * num(get(L3_66915, NM(218), SITE(97998)))))}; invoke(t144535, NM(248), SITE(97999), t144536, uint32_t(2)); }); }); set(c2_66914, NM(25), t144537, SITE(98000)); t144537; });
(void)({ const Value t144538 = c2_66914; ({ const Value t144539[] = {({ const Value t144540 = P15_66910; ({ const Value t144541[] = {Value((-10.0))}; invoke(t144540, NM(108), SITE(98001), t144541, uint32_t(1)); }); }), ({ const Value t144542 = P15_66910; ({ const Value t144543[] = {Value(0.0)}; invoke(t144542, NM(256), SITE(98002), t144543, uint32_t(1)); }); }), Value((20.0 * num(get(T5_66908, NM(250), SITE(98003))))), Value((1.6 * num(get(T5_66908, NM(250), SITE(98004)))))}; invoke(t144538, NM(44), SITE(98005), t144539, uint32_t(4)); }); });
}
}
(void)({ const Value t144544[] = {K_66906, i_66907, Value((num(get(i_66907, NM(133), SITE(98006))) - 5.0)), ({ const Value t144545 = listed({listed({Value((-13.0)), TX(1338), TX(7496), Value(1.0)}), listed({Value(15.5), TX(1342), TX(7497), Value((-1.0))}), listed({Value(17.6), TX(1342), TX(1080), Value((-1.0))})}); ({ const Value t144546[] = {Value(function(w10701, "", 2, {r_66909}, 2))}; invoke(t144545, NM(52), SITE(98007), t144546, uint32_t(1)); }); })}; call(G.cars_2112, undefined, t144544, uint32_t(4)); });
(void)({ const Value t144547[] = {K_66906, Value((1.0 - num(({ const Value t144548[] = {K_66906, ({ const Value t144549[] = {Value(62.0)}; call(r_66909, undefined, t144549, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2113, undefined, t144548, uint32_t(4)); })))), Value(function(w10702, "", 0, {K_66906, i_66907}, 2))}; call(G.shown_2114, undefined, t144547, uint32_t(3)); });
return undefined;
}
// longhorns 65859
Value w10752(const Call& c) { (void)c;     Value K_67285 = c[0]; Value q2_67286 = c[1]; Value T5_67287 = c[2]; 
(void)({ const Value t145912 = K_67285; ({ const Value t145913[] = {q2_67286, TX(1211), made(SHAPE(1278), {Value(double(i32((3.0 + (num(({ const Value t145914 = T5_67287; ({ const Value t145915[] = {Value(1.0)}; invoke(t145914, NM(152), SITE(98892), t145915, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7537), TX(7538)}), listed({TX(7539), TX(7540)}), listed({TX(7541), TX(7542)}), listed({TX(7543), TX(7544)})})})}; invoke(t145912, NM(1473), SITE(98893), t145913, uint32_t(3)); }); });
return undefined;
}
// stall 65998
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value K_67408 = c[0]; Value q2_67409 = c[1]; Value T5_67410 = c[2]; 
Value P15_67411 = ({ const Value t146212[] = {K_67408, q2_67409, T5_67410}; call(G.straight_2118, undefined, t146212, uint32_t(3)); }); Value wood4_67412 = ({ const Value t146213 = T5_67410; ({ const Value t146214[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t146213, NM(176), SITE(99098), t146214, uint32_t(1)); }); });
(void)({ const Value t146215 = P15_67411; ({ const Value t146216[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_67412, Value(Jmax(1.5, (0.09 * num(get(T5_67410, NM(250), SITE(99099))))))}; invoke(t146215, NM(261), SITE(99100), t146216, uint32_t(3)); }); });
(void)({ const Value t146217 = P15_67411; ({ const Value t146218[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t146219 = T5_67410; ({ const Value t146220[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t146219, NM(176), SITE(99101), t146220, uint32_t(1)); }); })}; invoke(t146217, NM(260), SITE(99102), t146218, uint32_t(2)); }); });
(void)({ const Value t146221 = P15_67411; ({ const Value t146222[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_67412}; invoke(t146221, NM(107), SITE(99103), t146222, uint32_t(5)); }); });
{ double e_67413 = 0.0;
for (; (e_67413 < 5.0); (e_67413 = (e_67413 + 1.0))) {
(void)({ const Value t146224 = P15_67411; ({ const Value t146225[] = {Value(((-2.0) + (e_67413 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t146226 = T5_67410; ({ const Value t146227[] = {({ Value t146228 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t146228, Jmod(e_67413, 3.0)); })}; invoke(t146226, NM(176), SITE(99104), t146227, uint32_t(1)); }); }), Value(false)}; invoke(t146224, NM(107), SITE(99105), t146225, uint32_t(6)); }); });
} }
{ double e_67414 = 0.0;
for (; (e_67414 < 9.0); (e_67414 = (e_67414 + 1.0))) {
(void)({ const Value t146230 = P15_67411; ({ const Value t146231[] = {Value(((-1.9) + (e_67414 * 0.46))), Value(0.86), Value(0.06), ({ const Value t146232 = T5_67410; ({ const Value t146233[] = {(truthy(double(i32(e_67414) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t146232, NM(176), SITE(99106), t146233, uint32_t(1)); }); })}; invoke(t146230, NM(246), SITE(99107), t146231, uint32_t(4)); }); });
} }
(void)({ const Value t146234 = P15_67411; ({ const Value t146235[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t146236 = T5_67410; ({ const Value t146237[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t146236, NM(176), SITE(99108), t146237, uint32_t(1)); }); })}; invoke(t146234, NM(107), SITE(99109), t146235, uint32_t(5)); }); });
(void)({ const Value t146238 = P15_67411; ({ const Value t146239[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t146240 = T5_67410; ({ const Value t146241[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t146240, NM(176), SITE(99110), t146241, uint32_t(1)); }); }), Value(1.2)}; invoke(t146238, NM(261), SITE(99111), t146239, uint32_t(3)); }); });
(void)({ const Value t146242 = K_67408; ({ const Value t146243[] = {Value((num(get(q2_67409, NM(77), SITE(99112))) - 1.2)), add(get(q2_67409, NM(133), SITE(99113)), Value(0.5)), ({ Obj* t146244 = object(4); copyInto(t146244, ({ const Value t146245 = K_67408; ({ const Value t146246[] = {get(q2_67409, NM(135), SITE(99114))}; invoke(t146245, NM(368), SITE(99115), t146246, uint32_t(1)); }); })); t146244->put(NM(156), TX(489)); t146244->put(NM(138), TX(921)); t146244->put(NM(567), TX(985)); Value{t146244}; })}; invoke(t146242, NM(151), SITE(99116), t146243, uint32_t(3)); }); });
if (less(({ const Value t146247 = T5_67410; ({ const Value t146248[] = {Value(1.0)}; invoke(t146247, NM(152), SITE(99117), t146248, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t146249 = K_67408; ({ const Value t146250[] = {add(get(q2_67409, NM(77), SITE(99118)), Value(3.4)), Value((num(get(q2_67409, NM(133), SITE(99119))) - 0.4)), ({ Obj* t146251 = object(3); copyInto(t146251, ({ const Value t146252 = K_67408; ({ const Value t146253[] = {add(get(q2_67409, NM(135), SITE(99120)), Value(9.0))}; invoke(t146252, NM(368), SITE(99121), t146253, uint32_t(1)); }); })); t146251->put(NM(139), Value((-1.0))); t146251->put(NM(57), TX(665)); Value{t146251}; })}; invoke(t146249, NM(151), SITE(99122), t146250, uint32_t(3)); }); });
}
return undefined;
}
// reservoir 66390
Value w10806(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67574 = c[0]; Value X_67575 = c[1]; 
return Value(({ double t146744 = (520.0 + (300.0 * num(({ const Value t146742[] = {sd_67574, Value(1426.0), Value((num(X_67575) / 2600.0))}; call(G.noise_229, undefined, t146742, uint32_t(3)); })))); (t146744 + (60.0 * num(({ const Value t146743[] = {sd_67574, Value(1427.0), Value((num(X_67575) / 500.0))}; call(G.noise_229, undefined, t146743, uint32_t(3)); })))); }));
}
// slotgate 68598
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value K_68291 = c[0]; Value i_68292 = c[1]; Value T5_68293 = c[2]; 
Value P15_68294 = ({ const Value t147957[] = {K_68291, T5_68293, made(SHAPE(209), {Value((less(({ const Value t147958 = T5_68293; ({ const Value t147959[] = {Value(1.0)}; invoke(t147958, NM(152), SITE(100088), t147959, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t147957, uint32_t(3)); }); Value s2_68295 = get(i_68292, NM(131), SITE(100089)); Value top3_68296 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_68297 = 0.0;
for (; (e_68297 <= 26.0); (e_68297 = (e_68297 + 1.0))) {
{
double u_68298 = (e_68297 / 26.0);
(void)({ const Value t147961 = top3_68296; ({ const Value t147962[] = {listed({Value(((-62.0) + (124.0 * u_68298))), Value(({ double t147969 = ({ double t147967 = ({ double t147965 = ({ double t147963 = (11.0 + (3.0 * std::sin(num(add(Value((u_68298 * 7.0)), s2_68295))))); (t147963 + (2.4 * std::sin(((u_68298 * 17.0) + (num(s2_68295) * 2.0))))); }); (t147965 * num(({ const Value t147964[] = {Value(u_68298), Value(0.0), Value(0.16)}; call(G.ease_227, undefined, t147964, uint32_t(3)); }))); }); (t147967 * (1.0 - num(({ const Value t147966[] = {Value(u_68298), Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t147966, uint32_t(3)); })))); }); (t147969 + (1.1 * num(({ const Value t147968[] = {s2_68295, Value(e_68297)}; call(G.hash_228, undefined, t147968, uint32_t(2)); })))); }))})}; invoke(t147961, NM(2), SITE(100090), t147962, uint32_t(1)); }); });
}
} }
(void)({ const Value t147970 = top3_68296; ({ const Value t147971[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t147970, NM(2), SITE(100091), t147971, uint32_t(1)); }); });
(void)({ const Value t147972[] = {K_68291, P15_68294, top3_68296, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2245, undefined, t147972, uint32_t(6)); });
(void)({ const Value t147973 = get(K_68291, NM(154), SITE(100092)); invoke(t147973, NM(31), SITE(100093), nullptr, uint32_t(0)); });
(void)({ const Value t147974 = P15_68294; ({ const Value t147975[] = {({ const Value t147976 = top3_68296; ({ const Value t147977[] = {Value(function(w10977, "", 1, {}, 2))}; invoke(t147976, NM(16), SITE(100094), t147977, uint32_t(1)); }); })}; invoke(t147974, NM(259), SITE(100095), t147975, uint32_t(1)); }); });
(void)({ const Value t147978 = get(K_68291, NM(154), SITE(100096)); invoke(t147978, NM(305), SITE(100097), nullptr, uint32_t(0)); });
(void)({ const Value t147979 = P15_68294; ({ const Value t147980[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t147979, NM(260), SITE(100098), t147980, uint32_t(3)); }); });
(void)({ const Value t147981 = P15_68294; ({ const Value t147982[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t147983 = K_68291; ({ const Value t147984[] = {({ const Value t147985 = get(K_68291, NM(186), SITE(100099)); ({ const Value t147986[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t147985, NM(282), SITE(100100), t147986, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_68291, NM(186), SITE(100101)), NM(278), SITE(100102))))))}; invoke(t147983, NM(248), SITE(100103), t147984, uint32_t(2)); }); }), Value(false)}; invoke(t147981, NM(260), SITE(100104), t147982, uint32_t(3)); }); });
(void)({ const Value t147987 = get(K_68291, NM(154), SITE(100105)); invoke(t147987, NM(38), SITE(100106), nullptr, uint32_t(0)); });
(void)({ const Value t147988[] = {K_68291, i_68292, Value((num(get(i_68292, NM(133), SITE(100107))) - 1.0)), listed({listed({Value((-17.0)), TX(1338), TX(7589)}), listed({Value((-24.0)), TX(1338), TX(7589)}), listed({Value(16.0), TX(6621), TX(7829)})})}; call(G.cars2_2240, undefined, t147988, uint32_t(4)); });
(void)({ const Value t147989[] = {K_68291, i_68292, Value((num(get(i_68292, NM(133), SITE(100108))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(235), {TX(665), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1691), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(213), {Value(1.0), TX(76)})}), listed({Value(2.6), made(SHAPE(1690), {TX(1015), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(209), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1692), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2239, undefined, t147989, uint32_t(4)); });
(void)({ const Value t147990 = P15_68294; ({ const Value t147991[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t147990, NM(107), SITE(100109), t147991, uint32_t(5)); }); });
(void)({ const Value t147992 = P15_68294; ({ const Value t147993[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t147992, NM(107), SITE(100110), t147993, uint32_t(5)); }); });
(void)({ const Value t147994 = P15_68294; ({ const Value t147995[] = {TX(7830), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t147994, NM(37), SITE(100111), t147995, uint32_t(4)); }); });
return undefined;
}
// function 68873
Value w10997(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68446 = c.fn->held_()[0]; const Value T5_68448 = c.fn->held_()[1]; const Value i_68447 = c.fn->held_()[2];   
Value P15_68449 = ({ const Value t148433[] = {K_68446, T5_68448}; call(G.kit3_2233, undefined, t148433, uint32_t(2)); }); Value Q5_68450 = ({ const Value t148434[] = {K_68446, get(T5_68448, NM(108), SITE(100394)), get(T5_68448, NM(8), SITE(100395)), get(T5_68448, NM(250), SITE(100396)), get(T5_68448, NM(48), SITE(100397))}; call(G.pen4_2081, undefined, t148434, uint32_t(5)); }); Value C6_68451 = ({ Value t148436 = G.NEON2_2078; element(t148436, ({ Value t148435 = listed({TX(2109), TX(2032), TX(2107)}); element(t148435, Jmod(num(get(i_68447, NM(131), SITE(100398))), 3.0)); })); }); Value q2_68452 = ({ Value t148437 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t148437, Jmod(num(get(i_68447, NM(131), SITE(100399))), 3.0)); });
(void)({ const Value t148438 = P15_68449; ({ const Value t148439[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_68452}; invoke(t148438, NM(107), SITE(100400), t148439, uint32_t(5)); }); });
(void)({ const Value t148440 = P15_68449; ({ const Value t148441[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t148440, NM(107), SITE(100401), t148441, uint32_t(5)); }); });
(void)({ const Value t148442 = P15_68449; ({ const Value t148443[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_68452}; invoke(t148442, NM(107), SITE(100402), t148443, uint32_t(5)); }); });
(void)({ const Value t148444 = P15_68449; ({ const Value t148445[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t148444, NM(266), SITE(100403), t148445, uint32_t(5)); }); });
(void)({ const Value t148446 = P15_68449; ({ const Value t148447[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_68447, NM(131), SITE(100404))}; invoke(t148446, NM(269), SITE(100405), t148447, uint32_t(9)); }); });
(void)({ const Value t148448 = P15_68449; ({ const Value t148449[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t148448, NM(107), SITE(100406), t148449, uint32_t(5)); }); });
(void)({ const Value t148450 = P15_68449; ({ const Value t148451[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t148450, NM(107), SITE(100407), t148451, uint32_t(5)); }); });
(void)({ const Value t148452[] = {K_68446, Q5_68450, ({ Value t148453 = listed({TX(7851), TX(7852), TX(7853)}); element(t148453, Jmod(num(get(i_68447, NM(131), SITE(100408))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C6_68451, Value(1.0)}; call(G.neonText_2084, undefined, t148452, uint32_t(8)); });
(void)({ const Value t148454 = P15_68449; ({ const Value t148455[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t148456 = K_68446; ({ const Value t148457[] = {({ const Value t148458 = K_68446; ({ const Value t148459[] = {({ const Value t148460 = get(K_68446, NM(186), SITE(100409)); ({ const Value t148461[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t148460, NM(282), SITE(100410), t148461, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t148462 = get(K_68446, NM(186), SITE(100411)); ({ const Value t148463[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t148462, NM(126), SITE(100412), t148463, uint32_t(4)); }); }))))}; invoke(t148458, NM(249), SITE(100413), t148459, uint32_t(3)); }); })}; invoke(t148456, NM(248), SITE(100414), t148457, uint32_t(1)); }); })}; invoke(t148454, NM(107), SITE(100415), t148455, uint32_t(5)); }); });
{ double e_68453 = 0.0;
for (; (e_68453 < 12.0); (e_68453 = (e_68453 + 1.0))) {
(void)({ const Value t148465 = P15_68449; ({ const Value t148466[] = {Value(((-9.4) + (e_68453 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t148467 = (num(get(K_68446, NM(148), SITE(100416))) * 2.0); (t148467 - e_68453); })))))}; invoke(t148465, NM(272), SITE(100417), t148466, uint32_t(5)); }); });
} }
for (Walk t148468(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t148468.next();) { Value a2_68454 = t148468.now();
(void)({ const Value t148469[] = {P15_68449, a2_68454, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_68454)) & i32(15.0)))}; call(G.palm2_1962, undefined, t148469, uint32_t(5)); });
}
(void)({ const Value t148470 = P15_68449; ({ const Value t148471[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_68449, NM(254), SITE(100418))}; invoke(t148470, NM(107), SITE(100419), t148471, uint32_t(5)); }); });
(void)({ const Value t148472 = P15_68449; ({ const Value t148473[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_68449, NM(254), SITE(100420))}; invoke(t148472, NM(107), SITE(100421), t148473, uint32_t(5)); }); });
(void)({ const Value t148474 = P15_68449; ({ const Value t148475[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t148474, NM(107), SITE(100422), t148475, uint32_t(5)); }); });
(void)({ const Value t148476[] = {K_68446, Q5_68450, TX(7854), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2078, NM(924), SITE(100423))}; call(G.neonText_2084, undefined, t148476, uint32_t(7)); });
(void)({ const Value t148477[] = {K_68446, Q5_68450, TX(7855), Value(47.2), Value(14.6), Value(2.4), C6_68451, ({ const Value t148478[] = {K_68446, get(i_68447, NM(131), SITE(100424))}; call(G.flick_2085, undefined, t148478, uint32_t(2)); })}; call(G.neonText_2084, undefined, t148477, uint32_t(8)); });
return undefined;
}
// function 69811
Value w11096(const Call& c) { (void)c;     Value v_69041 = c[0]; 
return Value((num(v_69041) * 0.5));
}
// reed 72456
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70446 = c[0]; 
Value L3_70447 = Value(array());
{ double i_70448 = 0.0;
for (; (i_70448 < 13.0); (i_70448 = (i_70448 + 1.0))) {
{
double x_70449 = ({ double t153399 = ((i_70448 - 6.0) * 0.1); (t153399 + (0.05 * num(({ const Value t153398[] = {s2_70446, Value(i_70448)}; call(G.hash_228, undefined, t153398, uint32_t(2)); })))); }); double t_70450 = (0.7 + (0.3 * num(({ const Value t153400[] = {s2_70446, Value(i_70448), Value(2.0)}; call(G.hash_228, undefined, t153400, uint32_t(3)); })))); double d_70451 = (0.16 * (num(({ const Value t153401[] = {s2_70446, Value(i_70448), Value(3.0)}; call(G.hash_228, undefined, t153401, uint32_t(3)); })) - 0.4));
(void)({ const Value t153402 = L3_70447; ({ const Value t153403[] = {({ const Value t153404[] = {Value(x_70449), Value(0.0), Value((x_70449 + d_70451)), Value(t_70450), Value(0.013), Value(0.005)}; call(G.stick2_2310, undefined, t153404, uint32_t(6)); })}; invoke(t153402, NM(2), SITE(103390), t153403, uint32_t(1)); }); });
if ((Jmod(i_70448, 3.0) == 0.0)) {
(void)({ const Value t153405 = L3_70447; ({ const Value t153406[] = {listed({listed({Value(((x_70449 + d_70451) - 0.02)), Value((t_70450 - 0.14))}), listed({Value(((x_70449 + d_70451) - 0.035)), Value(t_70450)}), listed({Value((x_70449 + d_70451)), Value((t_70450 + 0.06))}), listed({Value(((x_70449 + d_70451) + 0.035)), Value(t_70450)}), listed({Value(((x_70449 + d_70451) + 0.02)), Value((t_70450 - 0.14))})})}; invoke(t153405, NM(2), SITE(103391), t153406, uint32_t(1)); }); });
}
}
} }
return ({ const Value t153407[] = {({ const Value t153408[] = {L3_70447}; call(G.many2_2309, undefined, t153408, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2313, undefined, t153407, uint32_t(2)); });
}
// h4 72488
Value f11345(Value n3_70477, Value s2_70472) { Globals& G = *now_; 
return ({ const Value t153435[] = {s2_70472, n3_70477}; call(G.hash_228, undefined, t153435, uint32_t(2)); });
}
// spot 72554
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value K_70526 = c[0]; Value X_70527 = c[1]; Value z_70528 = c[2]; Value t153509 = c[3]; if (t153509.undef()) t153509 = get(K_70526, NM(254), SITE(103421)); Value ink_70529 = t153509; Value t153510 = c[4]; if (t153510.undef()) t153510 = Value(1.0); Value dir_70530 = t153510; Value y_70531 = c[5]; 
return ({ const Value t153511[] = {K_70526, ({ const Value t153512 = K_70526; ({ const Value t153513[] = {X_70527, z_70528}; invoke(t153512, NM(311), SITE(103422), t153513, uint32_t(2)); }); }), ({ const Value t153515 = y_70531; !t153515.none() ? t153515 : ({ const Value t153514[] = {K_70526, X_70527, z_70528}; call(G.floor5_2345, undefined, t153514, uint32_t(3)); }); }), Value(({ Value t153516 = get(K_70526, NM(196), SITE(103423)); (num(t153516) / num(add(z_70528, get(K_70526, NM(300), SITE(103424))))); })), ink_70529, dir_70530}; call(G.pen4_2081, undefined, t153511, uint32_t(6)); });
}
// sees 72793
Value w11391(const Call& c) { (void)c;     Value K_70595 = c[0]; Value X_70596 = c[1]; Value z_70597 = c[2]; 
Value x_70598 = ({ const Value t153628 = K_70595; ({ const Value t153629[] = {X_70596, z_70597}; invoke(t153628, NM(311), SITE(103473), t153629, uint32_t(2)); }); });
return Value((less(x_70598, Value((num(get(get(K_70595, NM(107), SITE(103474)), NM(7), SITE(103475))) - 60.0)), 1) && less(x_70598, add(get(K_70595, NM(315), SITE(103476)), Value(60.0)), 0)));
}
// each 72867
Value w11406(const Call& c) { (void)c;   const Value K_70657 = c.fn->held_()[0]; const Value l_70661 = c.fn->held_()[1]; const Value T5_70659 = c.fn->held_()[2];  Value j_70664 = c[0]; 
return made(SHAPE(1765), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_70657, NM(148), SITE(103517))) * 0.7)), j_70664)))))), Value((equal(element(l_70661, j_70664), TX(1206)) ? (0.86 + (0.22 * num(({ const Value t153698 = T5_70659; ({ const Value t153699[] = {add(Value(20.0), j_70664)}; invoke(t153698, NM(152), SITE(103518), t153699, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t153700 = T5_70659; ({ const Value t153701[] = {add(Value(20.0), j_70664)}; invoke(t153700, NM(152), SITE(103519), t153701, uint32_t(1)); }); }))))))});
}
// brassband 73214
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_70964 = c[0]; Value q2_70965 = c[1]; Value T5_70966 = c[2]; 
{ double j_70969 = 0.0;
for (; (j_70969 < 5.0); (j_70969 = (j_70969 + 1.0))) {
(void)({ const Value t154482 = K_70964; ({ const Value t154483[] = {({ Value t154484 = get(q2_70965, NM(77), SITE(104002)); add(t154484, Value((j_70969 * 1.3))); }), get(q2_70965, NM(133), SITE(104003)), ({ Obj* t154485 = object(8); copyInto(t154485, ({ const Value t154486 = K_70964; ({ const Value t154487[] = {({ Value t154488 = get(q2_70965, NM(135), SITE(104004)); add(t154488, Value(j_70969)); })}; invoke(t154486, NM(368), SITE(104005), t154487, uint32_t(1)); }); })); t154485->put(NM(86), TX(8057)); t154485->put(NM(92), TX(7920)); t154485->put(NM(98), Value(1.0)); t154485->put(NM(99), TX(8057)); t154485->put(NM(57), TX(358)); t154485->put(NM(136), Value(({ double t154489 = (num(get(K_70964, NM(148), SITE(104006))) * 3.0); (t154489 + j_70969); }))); t154485->put(NM(139), Value(1.0)); Value{t154485}; })}; invoke(t154482, NM(151), SITE(104007), t154483, uint32_t(3)); }); });
} }
Value P15_70967 = ({ const Value t154490[] = {K_70964, add(get(q2_70965, NM(77), SITE(104008)), Value(6.6)), get(q2_70965, NM(133), SITE(104009)), get(T5_70966, NM(254), SITE(104010))}; call(G.spot_2346, undefined, t154490, uint32_t(4)); }); Value g_70968 = ({ const Value t154491 = K_70964; ({ const Value t154492[] = {({ const Value t154493 = K_70964; ({ const Value t154494[] = {({ const Value t154495 = get(K_70964, NM(186), SITE(104011)); ({ const Value t154496[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t154495, NM(282), SITE(104012), t154496, uint32_t(1)); }); }), get(get(K_70964, NM(186), SITE(104013)), NM(78), SITE(104014)), Value(0.1)}; invoke(t154493, NM(249), SITE(104015), t154494, uint32_t(3)); }); })}; invoke(t154491, NM(248), SITE(104016), t154492, uint32_t(1)); }); });
{ double j_70970 = 0.0;
for (; (j_70970 < 4.0); (j_70970 = (j_70970 + 1.0))) {
{
Value Q5_70971 = ({ const Value t154498[] = {K_70964, ({ Value t154499 = get(q2_70965, NM(77), SITE(104017)); add(t154499, Value((j_70970 * 1.3))); }), get(q2_70965, NM(133), SITE(104018)), get(T5_70966, NM(254), SITE(104019))}; call(G.spot_2346, undefined, t154498, uint32_t(4)); });
(void)({ const Value t154500 = Q5_70971; ({ const Value t154501[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_70968, Value(Jmax(1.6, (0.06 * num(get(Q5_70971, NM(250), SITE(104020))))))}; invoke(t154500, NM(261), SITE(104021), t154501, uint32_t(3)); }); });
(void)({ const Value t154502 = Q5_70971; ({ const Value t154503[] = {Value(0.62), Value(1.43), Value(0.12), g_70968, Value(true)}; invoke(t154502, NM(246), SITE(104022), t154503, uint32_t(5)); }); });
}
} }
(void)({ const Value t154504 = P15_70967; ({ const Value t154505[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t154506 = T5_70966; ({ const Value t154507[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t154506, NM(176), SITE(104023), t154507, uint32_t(1)); }); }), Value(true)}; invoke(t154504, NM(246), SITE(104024), t154505, uint32_t(5)); }); });
(void)({ const Value t154508 = K_70964; ({ const Value t154509[] = {add(get(q2_70965, NM(77), SITE(104025)), Value(6.1)), add(get(q2_70965, NM(133), SITE(104026)), Value(0.1)), ({ Obj* t154510 = object(4); copyInto(t154510, ({ const Value t154511 = K_70964; ({ const Value t154512[] = {add(get(q2_70965, NM(135), SITE(104027)), Value(9.0))}; invoke(t154511, NM(368), SITE(104028), t154512, uint32_t(1)); }); })); t154510->put(NM(86), TX(8057)); t154510->put(NM(92), TX(7920)); t154510->put(NM(136), Value((num(get(K_70964, NM(148), SITE(104029))) * 3.0))); Value{t154510}; })}; invoke(t154508, NM(151), SITE(104030), t154509, uint32_t(3)); }); });
return undefined;
}
// nightgrill 73267
Value w11480(const Call& c) { Globals& G = *now_; (void)c;     Value K_70998 = c[0]; Value q2_70999 = c[1]; Value T5_71000 = c[2]; 
Value P15_71001 = ({ const Value t154635[] = {K_70998, q2_70999, T5_71000}; call(G.straight2_2352, undefined, t154635, uint32_t(3)); });
(void)({ const Value t154636[] = {K_70998, P15_71001, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2348, undefined, t154636, uint32_t(6)); });
(void)({ const Value t154637[] = {K_70998, P15_71001, Value(0.0), ({ const Value t154638 = T5_71000; ({ const Value t154639[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t154638, NM(176), SITE(104107), t154639, uint32_t(1)); }); })}; call(G.parasol_2363, undefined, t154637, uint32_t(4)); });
(void)({ const Value t154640 = P15_71001; ({ const Value t154641[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t154642 = T5_71000; ({ const Value t154643[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t154642, NM(176), SITE(104108), t154643, uint32_t(1)); }); })}; invoke(t154640, NM(107), SITE(104109), t154641, uint32_t(5)); }); });
(void)({ const Value t154644 = P15_71001; ({ const Value t154645[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T5_71000, NM(254), SITE(104110)), Value(1.4)}; invoke(t154644, NM(261), SITE(104111), t154645, uint32_t(3)); }); });
(void)({ const Value t154646 = P15_71001; ({ const Value t154647[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t154648 = K_70998; ({ const Value t154649[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t154648, NM(248), SITE(104112), t154649, uint32_t(2)); }); }), Value(false)}; invoke(t154646, NM(107), SITE(104113), t154647, uint32_t(6)); }); });
(void)({ const Value t154650[] = {K_70998, ({ const Value t154651 = P15_71001; ({ const Value t154652[] = {Value(0.0)}; invoke(t154651, NM(108), SITE(104114), t154652, uint32_t(1)); }); }), ({ const Value t154653 = P15_71001; ({ const Value t154654[] = {Value(1.0)}; invoke(t154653, NM(256), SITE(104115), t154654, uint32_t(1)); }); }), Value((4.0 * num(get(P15_71001, NM(250), SITE(104116))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2082, undefined, t154650, uint32_t(6)); });
{ double e_71002 = 0.0;
for (; (e_71002 < 5.0); (e_71002 = (e_71002 + 1.0))) {
(void)({ const Value t154656 = P15_71001; ({ const Value t154657[] = {Value(((-0.7) + (e_71002 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t154658 = T5_71000; ({ const Value t154659[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t154658, NM(176), SITE(104117), t154659, uint32_t(1)); }); }), Value(false)}; invoke(t154656, NM(107), SITE(104118), t154657, uint32_t(6)); }); });
} }
(void)({ const Value t154660 = K_70998; ({ const Value t154661[] = {Value((num(get(q2_70999, NM(77), SITE(104119))) - 1.3)), get(q2_70999, NM(133), SITE(104120)), ({ Obj* t154662 = object(2); copyInto(t154662, ({ const Value t154663 = K_70998; ({ const Value t154664[] = {get(q2_70999, NM(135), SITE(104121))}; invoke(t154663, NM(368), SITE(104122), t154664, uint32_t(1)); }); })); t154662->put(NM(138), TX(666)); Value{t154662}; })}; invoke(t154660, NM(151), SITE(104123), t154661, uint32_t(3)); }); });
{ double j_71003 = 0.0;
for (; (j_71003 < 3.0); (j_71003 = (j_71003 + 1.0))) {
(void)({ const Value t154666 = K_70998; ({ const Value t154667[] = {({ Value t154668 = add(get(q2_70999, NM(77), SITE(104124)), Value(1.5)); add(t154668, Value((j_71003 * 0.8))); }), ({ Value t154669 = get(q2_70999, NM(133), SITE(104125)); add(t154669, Value((0.2 * j_71003))); }), ({ Obj* t154670 = object(3); copyInto(t154670, ({ const Value t154671 = K_70998; ({ const Value t154672[] = {add(({ Value t154673 = get(q2_70999, NM(135), SITE(104126)); add(t154673, Value(j_71003)); }), Value(2.0))}; invoke(t154671, NM(368), SITE(104127), t154672, uint32_t(1)); }); })); t154670->put(NM(139), Value((-1.0))); t154670->put(NM(57), (truthy(j_71003) ? ({ 0.0; undefined; }) : TX(664))); Value{t154670}; })}; invoke(t154666, NM(151), SITE(104128), t154667, uint32_t(3)); }); });
} }
{
(void)({ const Value t154674 = P15_71001; ({ const Value t154675[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T5_71000, NM(254), SITE(104129)), Value(0.6)}; invoke(t154674, NM(261), SITE(104130), t154675, uint32_t(3)); }); });
{ double e_71004 = 0.0;
for (; (e_71004 < 4.0); (e_71004 = (e_71004 + 1.0))) {
(void)({ const Value t154677 = P15_71001; ({ const Value t154678[] = {Value(((-0.9) + (e_71004 * 0.6))), Value(2.2), Value(0.07), ({ const Value t154679 = K_70998; ({ const Value t154680[] = {({ const Value t154681 = K_70998; ({ const Value t154682[] = {({ const Value t154683 = get(K_70998, NM(186), SITE(104131)); ({ const Value t154684[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t154683, NM(282), SITE(104132), t154684, uint32_t(1)); }); }), G.WARM12_2341, ({ const Value t154685[] = {K_70998, get(q2_70999, NM(135), SITE(104133))}; call(G.lamp4_2336, undefined, t154685, uint32_t(2)); })}; invoke(t154681, NM(249), SITE(104134), t154682, uint32_t(3)); }); })}; invoke(t154679, NM(248), SITE(104135), t154680, uint32_t(1)); }); })}; invoke(t154677, NM(246), SITE(104136), t154678, uint32_t(4)); }); });
} }
}
return undefined;
}
// lodge 73616
Value w11523(const Call& c) { Globals& G = *now_; (void)c;     Value K_71233 = c[0]; Value i_71234 = c[1]; Value T5_71235 = c[2]; 
if (!truthy(({ const Value t155246[] = {K_71233, i_71234, Value((-44.0)), Value(44.0)}; call(G.wide2_2373, undefined, t155246, uint32_t(4)); }))) {
return undefined;
}
Value P15_71236 = ({ const Value t155247[] = {K_71233, i_71234, T5_71235}; call(G.at6_2372, undefined, t155247, uint32_t(3)); }); Value th2_71237 = ({ const Value t155248 = T5_71235; ({ const Value t155249[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t155248, NM(255), SITE(104509), t155249, uint32_t(1)); }); }); Value wood4_71238 = ({ const Value t155250 = T5_71235; ({ const Value t155251[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t155250, NM(255), SITE(104510), t155251, uint32_t(1)); }); }); Value n3_71239 = ({ const Value t155252[] = {K_71233, get(i_71234, NM(131), SITE(104511))}; call(G.lamp4_2336, undefined, t155252, uint32_t(2)); });
for (Walk t155253(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t155253.next();) { Value x_71240 = t155253.now();
{
(void)({ const Value t155254 = P15_71236; ({ const Value t155255[] = {Value((num(x_71240) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_71238}; invoke(t155254, NM(107), SITE(104512), t155255, uint32_t(5)); }); });
(void)({ const Value t155256 = P15_71236; ({ const Value t155257[] = {listed({listed({Value((num(x_71240) - 2.5)), Value(0.5)}), listed({Value((num(x_71240) - 2.6)), Value(2.4)}), listed({x_71240, Value(3.7)}), listed({add(x_71240, Value(2.6)), Value(2.4)}), listed({add(x_71240, Value(2.5)), Value(0.5)})}), ({ const Value t155258 = K_71233; ({ const Value t155259[] = {({ const Value t155260 = K_71233; ({ const Value t155261[] = {({ const Value t155262 = K_71233; ({ const Value t155263[] = {({ const Value t155264 = get(K_71233, NM(186), SITE(104513)); ({ const Value t155265[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t155264, NM(282), SITE(104514), t155265, uint32_t(1)); }); }), get(get(K_71233, NM(186), SITE(104515)), NM(78), SITE(104516)), Value((0.16 * (1.0 - num(n3_71239))))}; invoke(t155262, NM(249), SITE(104517), t155263, uint32_t(3)); }); }), G.WARM12_2341, Value((0.55 * num(n3_71239)))}; invoke(t155260, NM(249), SITE(104518), t155261, uint32_t(3)); }); })}; invoke(t155258, NM(248), SITE(104519), t155259, uint32_t(1)); }); })}; invoke(t155256, NM(260), SITE(104520), t155257, uint32_t(2)); }); });
(void)({ const Value t155266 = P15_71236; ({ const Value t155267[] = {listed({listed({Value((num(x_71240) - 0.6)), Value(0.5)}), listed({x_71240, Value(2.6)}), listed({add(x_71240, Value(0.6)), Value(0.5)})}), ({ const Value t155268 = T5_71235; ({ const Value t155269[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t155268, NM(255), SITE(104521), t155269, uint32_t(1)); }); })}; invoke(t155266, NM(260), SITE(104522), t155267, uint32_t(2)); }); });
}
}
(void)({ const Value t155270 = P15_71236; ({ const Value t155271[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_71238}; invoke(t155270, NM(107), SITE(104523), t155271, uint32_t(5)); }); });
(void)({ const Value t155272 = P15_71236; ({ const Value t155273[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t155274 = K_71233; ({ const Value t155275[] = {({ const Value t155276 = K_71233; ({ const Value t155277[] = {({ const Value t155278 = K_71233; ({ const Value t155279[] = {({ const Value t155280 = get(K_71233, NM(186), SITE(104524)); ({ const Value t155281[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t155280, NM(282), SITE(104525), t155281, uint32_t(1)); }); }), get(get(K_71233, NM(186), SITE(104526)), NM(78), SITE(104527)), Value((0.16 * (1.0 - num(n3_71239))))}; invoke(t155278, NM(249), SITE(104528), t155279, uint32_t(3)); }); }), G.WARM12_2341, Value((0.75 * num(n3_71239)))}; invoke(t155276, NM(249), SITE(104529), t155277, uint32_t(3)); }); })}; invoke(t155274, NM(248), SITE(104530), t155275, uint32_t(1)); }); })}; invoke(t155272, NM(107), SITE(104531), t155273, uint32_t(5)); }); });
(void)({ const Value t155282 = P15_71236; ({ const Value t155283[] = {({ const Value t155284 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t155285[] = {Value(function(w11524, "", 1, {}, 2))}; invoke(t155284, NM(16), SITE(104532), t155285, uint32_t(1)); }); }), wood4_71238, Value(Jmax(1.3, (0.24 * num(get(P15_71236, NM(250), SITE(104533))))))}; invoke(t155282, NM(261), SITE(104534), t155283, uint32_t(3)); }); });
(void)({ const Value t155286 = P15_71236; ({ const Value t155287[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_71237}; invoke(t155286, NM(260), SITE(104535), t155287, uint32_t(2)); }); });
(void)({ const Value t155288 = P15_71236; ({ const Value t155289[] = {({ const Value t155290 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t155291[] = {Value(function(w11525, "", 1, {}, 2))}; invoke(t155290, NM(16), SITE(104536), t155291, uint32_t(1)); }); }), ({ const Value t155292[] = {K_71233}; call(G.SKIRT_2369, undefined, t155292, uint32_t(1)); }), Value(0.8)}; invoke(t155288, NM(261), SITE(104537), t155289, uint32_t(3)); }); });
{ double j_71243 = 0.0;
for (; (j_71243 < 4.0); (j_71243 = (j_71243 + 1.0))) {
(void)({ const Value t155294 = K_71233; ({ const Value t155295[] = {Value(({ double t155296 = (num(get(i_71234, NM(77), SITE(104538))) - 9.0); (t155296 + (j_71243 * 5.0)); })), Value((num(get(i_71234, NM(133), SITE(104539))) - 1.0)), ({ Obj* t155297 = object(5); copyInto(t155297, ({ const Value t155298 = K_71233; ({ const Value t155299[] = {Value(Jmod(num(({ Value t155300 = get(i_71234, NM(131), SITE(104540)); add(t155300, Value(j_71243)); })), 71.0))}; invoke(t155298, NM(368), SITE(104541), t155299, uint32_t(1)); }); })); t155297->put(NM(138), TX(921)); t155297->put(NM(567), TX(985)); t155297->put(NM(98), Value((truthy(double(i32(j_71243) & i32(1.0))) ? 2.0 : 0.0))); t155297->put(NM(99), TX(2024)); Value{t155297}; })}; invoke(t155294, NM(151), SITE(104542), t155295, uint32_t(3)); }); });
} }
(void)({ const Value t155301 = K_71233; ({ const Value t155302[] = {made(SHAPE(460), {TX(260), add(get(i_71234, NM(77), SITE(104543)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2022), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_71234, NM(133), SITE(104544))) - 2.0)), get(get(K_71233, NM(144), SITE(104545)), NM(40), SITE(104546))}; invoke(t155301, NM(1501), SITE(104547), t155302, uint32_t(3)); }); });
if (less(n3_71239, Value(0.01), 1)) {
for (Walk t155303(listed({Value((-15.0)), Value(15.0)})); t155303.next();) { Value x_71244 = t155303.now();
(void)({ const Value t155304[] = {K_71233, ({ const Value t155305 = P15_71236; ({ const Value t155306[] = {x_71244}; invoke(t155305, NM(108), SITE(104548), t155306, uint32_t(1)); }); }), ({ const Value t155307 = P15_71236; ({ const Value t155308[] = {Value(2.2)}; invoke(t155307, NM(256), SITE(104549), t155308, uint32_t(1)); }); }), Value((3.0 * num(get(P15_71236, NM(250), SITE(104550))))), G.WARM12_2341, Value((0.5 * num(n3_71239)))}; call(G.glow2_2082, undefined, t155304, uint32_t(6)); });
}
}
(void)({ double t155309 = (num(get(i_71234, NM(77), SITE(104551))) - 18.5); Value t155310 = get(i_71234, NM(133), SITE(104552)); Value t155311 = get(i_71234, NM(131), SITE(104553)); f2711(K_71233, TX(77), Value(t155309), t155310, Value(9.0), t155311, get(T5_71235, NM(255), SITE(104554)), undefined, undefined); });
return undefined;
}
// ferry 73809
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value K_71354 = c[0]; Value i_71355 = c[1]; Value T5_71356 = c[2]; 
if (!truthy(({ const Value t155713[] = {K_71354, i_71355, Value((-230.0)), Value(230.0)}; call(G.wide2_2373, undefined, t155713, uint32_t(4)); }))) {
return undefined;
}
double t_71357 = Jmod(num(({ double t155716 = (num(get(K_71354, NM(148), SITE(104849))) / 130.0); add(Value(t155716), ({ const Value t155714 = T5_71356; ({ const Value t155715[] = {Value(1.0)}; invoke(t155714, NM(152), SITE(104850), t155715, uint32_t(1)); }); })); })), 2.0); Value u_71358 = ({ const Value t155717[] = {Value(((t_71357 < 1.0) ? t_71357 : (2.0 - t_71357))), Value(0.06), Value(0.94)}; call(G.ease_227, undefined, t155717, uint32_t(3)); }); double a2_71359 = ((num(u_71358) - 0.5) * 380.0); Value y_71360 = ({ const Value t155718 = K_71354; ({ const Value t155719[] = {Value(G.RIVER2_2381), get(i_71355, NM(133), SITE(104851))}; invoke(t155718, NM(312), SITE(104852), t155719, uint32_t(2)); }); }); Value P15_71361 = ({ const Value t155720[] = {K_71354, ({ const Value t155721 = K_71354; ({ const Value t155722[] = {add(get(i_71355, NM(77), SITE(104853)), Value(a2_71359)), get(i_71355, NM(133), SITE(104854))}; invoke(t155721, NM(311), SITE(104855), t155722, uint32_t(2)); }); }), y_71360, get(T5_71356, NM(250), SITE(104856)), get(T5_71356, NM(48), SITE(104857))}; call(G.pen4_2081, undefined, t155720, uint32_t(5)); });
(void)({ const Value t155723[] = {K_71354, ({ const Value t155724 = P15_71361; ({ const Value t155725[] = {Value(0.0)}; invoke(t155724, NM(108), SITE(104858), t155725, uint32_t(1)); }); }), add(y_71360, Value(2.0)), Value((10.0 * num(get(T5_71356, NM(250), SITE(104859))))), Value(3.0)}; call(G.ripple_2379, undefined, t155723, uint32_t(5)); });
(void)({ const Value t155726 = P15_71361; ({ const Value t155727[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t155728 = T5_71356; ({ const Value t155729[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t155728, NM(255), SITE(104860), t155729, uint32_t(1)); }); })}; invoke(t155726, NM(260), SITE(104861), t155727, uint32_t(2)); }); });
for (Walk t155730(listed({listed({TX(1106), Value((-4.6)), TX(7826)}), listed({TX(1341), Value(2.2), TX(8052)})})); t155730.next();) { const Value t155731 = listOf(t155730.now()); Value k_71362 = element(t155731, 0.0); Value x_71363 = element(t155731, 1.0); Value c2_71364 = element(t155731, 2.0);
(void)({ const Value t155732 = K_71354; ({ const Value t155733[] = {made(SHAPE(1799), {k_71362, add(add(get(i_71355, NM(77), SITE(104862)), Value(a2_71359)), x_71363), Value(1.0), Value(0.0), Value(5.0), c2_71364, Value(0.0), Value(1.0), Value(true), (equal(k_71362, TX(1106)) ? TX(8056) : TX(8053))}), get(i_71355, NM(133), SITE(104863)), Value(function(w11545, "", 0, {}, 2))}; invoke(t155732, NM(1501), SITE(104864), t155733, uint32_t(3)); }); });
}
(void)({ const Value t155734 = P15_71361; ({ const Value t155735[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t155736 = T5_71356; ({ const Value t155737[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t155736, NM(255), SITE(104865), t155737, uint32_t(1)); }); })}; invoke(t155734, NM(107), SITE(104866), t155735, uint32_t(5)); }); });
(void)({ const Value t155738 = P15_71361; ({ const Value t155739[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t155740 = T5_71356; ({ const Value t155741[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t155740, NM(255), SITE(104867), t155741, uint32_t(1)); }); })}; invoke(t155738, NM(107), SITE(104868), t155739, uint32_t(5)); }); });
(void)({ const Value t155742 = P15_71361; ({ const Value t155743[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t155744 = K_71354; ({ const Value t155745[] = {G.WARM12_2341, Value((0.85 * num(({ const Value t155746[] = {K_71354, get(i_71355, NM(131), SITE(104869))}; call(G.lamp4_2336, undefined, t155746, uint32_t(2)); }))))}; invoke(t155744, NM(248), SITE(104870), t155745, uint32_t(2)); }); }), Value(false)}; invoke(t155742, NM(107), SITE(104871), t155743, uint32_t(6)); }); });
(void)({ const Value t155747 = P15_71361; ({ const Value t155748[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T5_71356, NM(48), SITE(104872)), Value(0.9)}; invoke(t155747, NM(261), SITE(104873), t155748, uint32_t(3)); }); });
return undefined;
}
// function 74574
Value w11585(const Call& c) { (void)c;     Value __71623 = c[0]; Value e_71624 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_71624) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_71624) * 0.73))), Value(7.1)})});
}
// function 74737
Value w11613(const Call& c) { (void)c;   const Value K2_71735 = c.fn->held_()[0]; const Value X_71732 = c.fn->held_()[1]; const Value z_71733 = c.fn->held_()[2]; const Value o_71734 = c.fn->held_()[3];   
return ({ const Value t156900 = K2_71735; ({ const Value t156901[] = {X_71732, z_71733, o_71734}; invoke(t156900, NM(151), SITE(105649), t156901, uint32_t(3)); }); });
}
// mats 75203
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71926 = c[0]; 
const Value t157504 = S37_71926; needObject(t157504); Value P15_71927 = get(t157504, NM(663), SITE(105988)); Value mat5_71928 = get(t157504, NM(255), SITE(105989));
{ double e_71929 = 0.0;
for (; (e_71929 < 5.0); (e_71929 = (e_71929 + 1.0))) {
{
double x_71930 = ((-1.8) + (e_71929 * 0.5)); double h4_71931 = (1.5 + (0.3 * num(({ const Value t157506 = S37_71926; ({ const Value t157507[] = {Value((10.0 + e_71929))}; invoke(t157506, NM(152), SITE(105990), t157507, uint32_t(1)); }); }))));
(void)({ const Value t157508 = P15_71927; ({ const Value t157509[] = {listed({listed({Value((x_71930 - 0.17)), Value(0.0)}), listed({Value((x_71930 - 0.13)), Value(h4_71931)}), listed({Value((x_71930 + 0.15)), Value(h4_71931)}), listed({Value((x_71930 + 0.19)), Value(0.0)})}), ({ const Value t157510[] = {({ Value t157512 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t157512, Jmod(num(({ double t157511 = e_71929; add(Value(t157511), get(S37_71926, NM(135), SITE(105991))); })), 4.0)); })}; call(mat5_71928, undefined, t157510, uint32_t(1)); })}; invoke(t157508, NM(260), SITE(105992), t157509, uint32_t(2)); }); });
}
} }
(void)({ const Value t157513 = S37_71926; ({ const Value t157514[] = {Value(function(w11676, "", 0, {P15_71927, mat5_71928, S37_71926}, 2))}; invoke(t157513, NM(1064), SITE(105993), t157514, uint32_t(1)); }); });
(void)({ const Value t157515[] = {S37_71926, Value(0.4)}; call(G.seller_2407, undefined, t157515, uint32_t(2)); });
(void)({ const Value t157516[] = {S37_71926, listed({Value(3.0)})}; call(G.buyers_2408, undefined, t157516, uint32_t(2)); });
return undefined;
}
// mid3 75732
Value w11739(const Call& c) { (void)c;     Value f3_72266 = c[0]; 
return Value(function(w11740, "", 1, {f3_72266}, 2));
}
// function 77944
Value w11869(const Call& c) { (void)c;     const Value t161239 = listOf(c[0]); Value k_73305 = element(t161239, 0.0); Value g_73306 = element(t161239, 1.0); 
return listed({k_73305, Value(function(w11870, "", 0, {g_73306}, 2))});
}
// coralruins 80874
Value w12071(const Call& c) { Globals& G = *now_; (void)c;     Value K_74761 = c[0]; Value i_74762 = c[1]; Value T5_74763 = c[2]; 
const Value t165414 = T5_74763; needObject(t165414); Value r_74764 = get(t165414, NM(152), SITE(110840)); Value P15_74765 = ({ const Value t165415[] = {K_74761, T5_74763, ({ const Value t165416[] = {T5_74763}; call(G.flip_2545, undefined, t165416, uint32_t(1)); }), Value(2.0)}; call(G.P02_2542, undefined, t165415, uint32_t(4)); }); Value st4_74766 = ({ const Value t165417 = T5_74763; ({ const Value t165418[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t165417, NM(255), SITE(110841), t165418, uint32_t(1)); }); }); Value dk_74767 = ({ const Value t165419 = K_74761; ({ const Value t165420[] = {({ const Value t165421 = K_74761; ({ const Value t165422[] = {G.BLACK13_2539, get(get(K_74761, NM(186), SITE(110842)), NM(78), SITE(110843)), Value(0.5)}; invoke(t165421, NM(249), SITE(110844), t165422, uint32_t(3)); }); }), Value(0.8)}; invoke(t165419, NM(248), SITE(110845), t165420, uint32_t(2)); }); });
(void)({ const Value t165423 = P15_74765; ({ const Value t165424[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_74766}; invoke(t165423, NM(260), SITE(110846), t165424, uint32_t(2)); }); });
for (Walk t165425(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t165425.next();) { const Value t165426 = listOf(t165425.now()); Value a2_74768 = element(t165426, 0.0); Value w_74769 = element(t165426, 1.0); Value h4_74770 = element(t165426, 2.0);
(void)({ const Value t165427 = P15_74765; ({ const Value t165428[] = {listed({listed({Value((num(a2_74768) - num(w_74769))), Value(0.0)}), listed({Value((num(a2_74768) - num(w_74769))), Value((num(h4_74770) - num(w_74769)))}), listed({Value((num(a2_74768) - (num(w_74769) * 0.7))), Value((num(h4_74770) - (num(w_74769) * 0.3)))}), listed({a2_74768, h4_74770}), listed({add(a2_74768, Value((num(w_74769) * 0.7))), Value((num(h4_74770) - (num(w_74769) * 0.3)))}), listed({add(a2_74768, w_74769), Value((num(h4_74770) - num(w_74769)))}), listed({add(a2_74768, w_74769), Value(0.0)})}), dk_74767}; invoke(t165427, NM(260), SITE(110847), t165428, uint32_t(2)); }); });
}
(void)({ const Value t165429 = P15_74765; ({ const Value t165430[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_74766}; invoke(t165429, NM(107), SITE(110848), t165430, uint32_t(5)); }); });
{ double e_74771 = 0.0;
for (; (e_74771 < 3.0); (e_74771 = (e_74771 + 1.0))) {
(void)({ const Value t165432 = P15_74765; ({ const Value t165433[] = {Value(20.7), Value((5.0 + (e_74771 * 0.8))), Value(0.2), ({ const Value t165434 = T5_74763; ({ const Value t165435[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t165434, NM(255), SITE(110849), t165435, uint32_t(1)); }); })}; invoke(t165432, NM(246), SITE(110850), t165433, uint32_t(4)); }); });
} }
(void)({ const Value t165436 = P15_74765; ({ const Value t165437[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_74766}; invoke(t165436, NM(260), SITE(110851), t165437, uint32_t(2)); }); });
for (Walk t165438(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t165438.next();) { const Value t165439 = listOf(t165438.now()); Value a2_74772 = element(t165439, 0.0); Value b_74773 = element(t165439, 1.0); Value w_74774 = element(t165439, 2.0);
(void)({ const Value t165440 = P15_74765; ({ const Value t165441[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_74772, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_74772, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_74772, b_74773})})}), ({ const Value t165442 = T5_74763; ({ const Value t165443[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t165442, NM(255), SITE(110852), t165443, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_74774) * num(get(P15_74765, NM(250), SITE(110853))))))}; invoke(t165440, NM(261), SITE(110854), t165441, uint32_t(3)); }); });
}
(void)({ double t165447 = ({ Value t165444 = get(i_74762, NM(77), SITE(110855)); (num(t165444) - (num(get(P15_74765, NM(139), SITE(110856))) * 11.0)); }); Value t165448 = add(get(i_74762, NM(133), SITE(110857)), Value(0.4)); double t165449 = double(i32(num(get(i_74762, NM(131), SITE(110858)))) & i32(7.0)); Value t165450 = get(T5_74763, NM(255), SITE(110859)); Value t165451 = ({ 0.0; undefined; }); f2711(K_74761, TX(8064), Value(t165447), t165448, Value(12.0), Value(t165449), t165450, t165451, ({ const Value t165445 = P15_74765; ({ const Value t165446[] = {Value(3.4)}; invoke(t165445, NM(256), SITE(110860), t165446, uint32_t(1)); }); })); });
{ double e_74775 = 0.0;
for (; (e_74775 < 6.0); (e_74775 = (e_74775 + 1.0))) {
(void)({ const Value t165453 = P15_74765; ({ const Value t165454[] = {({ const Value t165455[] = {({ Value t165456 = get(i_74762, NM(131), SITE(110861)); add(t165456, Value(e_74775)); }), Value(((-18.0) + (e_74775 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2443, undefined, t165455, uint32_t(7)); }), ({ const Value t165457 = T5_74763; ({ const Value t165458[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t165457, NM(255), SITE(110862), t165458, uint32_t(1)); }); }), Value(false)}; invoke(t165453, NM(260), SITE(110863), t165454, uint32_t(3)); }); });
} }
(void)({ r_74764; undefined; });
return undefined;
}
// teeth 80903
Value f12074(double a2_74792, Value b_74793, Value y_74794, Value q2_74795, Value P15_74788) { 
{ double x_74796 = a2_74792;
for (; ({ double t165519 = x_74796; (t165519 < (num(b_74793) - 0.5)); }); (void)(x_74796 = (x_74796 + 1.6))) {
(void)({ const Value t165520 = P15_74788; ({ const Value t165521[] = {Value(x_74796), y_74794, Value(0.9), Value(1.0), q2_74795}; invoke(t165520, NM(107), SITE(110893), t165521, uint32_t(5)); }); });
} }
return undefined;
}
// function 80926
Value w12077(const Call& c) { (void)c;     Value __74812 = c[0]; Value e_74813 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_74813) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_74813) * 3.44))), Value(14.6)})});
}
// function 81103
Value w12098(const Call& c) { (void)c;   const double n3_74933 = num(c.fn->held_()[0]); const Value K_74927 = c.fn->held_()[1]; const Value q2_74928 = c.fn->held_()[2]; const double dir_74930 = num(c.fn->held_()[3]); const Value u_74931 = c.fn->held_()[4]; const Value S37_74934 = c.fn->held_()[5];   
{ double j_74935 = 0.0;
for (; (j_74935 < n3_74933); (j_74935 = (j_74935 + 1.0))) {
(void)({ const Value t165924 = K_74927; ({ const Value t165925[] = {({ Value t165926 = get(q2_74928, NM(77), SITE(111145)); add(t165926, Value((dir_74930 * (num(u_74931) - (j_74935 * 1.5))))); }), ({ Value t165927 = get(q2_74928, NM(133), SITE(111146)); add(t165927, Value((double(i32(j_74935) & i32(1.0)) * 0.8))); }), ({ Obj* t165928 = object(7); copyInto(t165928, ({ const Value t165929 = K_74927; ({ const Value t165930[] = {({ Value t165931 = get(q2_74928, NM(135), SITE(111147)); add(t165931, Value(j_74935)); })}; invoke(t165929, NM(368), SITE(111148), t165930, uint32_t(1)); }); })); t165928->put(NM(86), element(S37_74934, Jmod(double(i32(num(({ Value t165932 = get(q2_74928, NM(135), SITE(111149)); add(t165932, Value(j_74935)); }))) & i32(255.0)), 5.0))); t165928->put(NM(92), TX(1035)); t165928->put(NM(139), Value(dir_74930)); t165928->put(NM(136), Value(({ double t165933 = (num(u_74931) * 2.4); (t165933 + (j_74935 * 0.6)); }))); t165928->put(NM(351), Value(true)); t165928->put(NM(158), Value(0.98)); Value{t165928}; })}; invoke(t165924, NM(151), SITE(111150), t165925, uint32_t(3)); }); });
} }
return undefined;
}
// honeystand 81108
Value w12099(const Call& c) { Globals& G = *now_; (void)c;     Value K_74936 = c[0]; Value q2_74937 = c[1]; Value T5_74938 = c[2]; 
Value P15_74939 = ({ const Value t165934[] = {K_74936, get(T5_74938, NM(7), SITE(111151)), get(T5_74938, NM(8), SITE(111152)), get(T5_74938, NM(250), SITE(111153)), get(T5_74938, NM(254), SITE(111154))}; call(G.pen5_2429, undefined, t165934, uint32_t(5)); }); Value f3_74940 = get(T5_74938, NM(176), SITE(111155));
(void)({ const Value t165935 = T5_74938; ({ const Value t165936[] = {get(T5_74938, NM(7), SITE(111156)), get(T5_74938, NM(8), SITE(111157)), Value(1.6)}; invoke(t165935, NM(330), SITE(111158), t165936, uint32_t(3)); }); });
(void)({ const Value t165937 = P15_74939; ({ const Value t165938[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t165939[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_74940, undefined, t165939, uint32_t(1)); })}; invoke(t165937, NM(107), SITE(111159), t165938, uint32_t(5)); }); });
(void)({ const Value t165940 = P15_74939; ({ const Value t165941[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t165942[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_74940, undefined, t165942, uint32_t(1)); }), Value(1.3)}; invoke(t165940, NM(261), SITE(111160), t165941, uint32_t(3)); }); });
{ double e_74941 = 0.0;
for (; (e_74941 < 9.0); (e_74941 = (e_74941 + 1.0))) {
{
(void)({ const Value t165944 = P15_74939; ({ const Value t165945[] = {Value(((-1.45) + (e_74941 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t165946[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_74940, undefined, t165946, uint32_t(1)); })}; invoke(t165944, NM(107), SITE(111161), t165945, uint32_t(5)); }); });
(void)({ const Value t165947 = P15_74939; ({ const Value t165948[] = {Value(((-1.45) + (e_74941 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t165949[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_74940, undefined, t165949, uint32_t(1)); }), Value(false)}; invoke(t165947, NM(107), SITE(111162), t165948, uint32_t(6)); }); });
}
} }
{ double e_74942 = 0.0;
for (; (e_74942 < 3.0); (e_74942 = (e_74942 + 1.0))) {
{
(void)({ const Value t165951 = P15_74939; ({ const Value t165952[] = {listed({listed({Value((2.0 + (e_74942 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_74942 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_74942 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_74942 * 0.7))), Value(0.0)})}), ({ const Value t165953[] = {({ Value t165955 = G.STRONG_2343; element(t165955, Jmod(double(i32(num(({ double t165954 = e_74942; add(Value(t165954), get(q2_74937, NM(135), SITE(111163))); }))) & i32(255.0)), 9.0)); })}; call(f3_74940, undefined, t165953, uint32_t(1)); })}; invoke(t165951, NM(260), SITE(111164), t165952, uint32_t(2)); }); });
(void)({ const Value t165956 = P15_74939; ({ const Value t165957[] = {({ const Value t165958[] = {Value(e_74942), Value((2.2 + (e_74942 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t165958, uint32_t(7)); }), ({ const Value t165959[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_74940, undefined, t165959, uint32_t(1)); }), Value(false)}; invoke(t165956, NM(260), SITE(111165), t165957, uint32_t(3)); }); });
}
} }
(void)({ const Value t165960 = K_74936; ({ const Value t165961[] = {Value((num(get(q2_74937, NM(77), SITE(111166))) - 2.2)), get(q2_74937, NM(133), SITE(111167)), ({ Obj* t165962 = object(3); copyInto(t165962, ({ const Value t165963 = K_74936; ({ const Value t165964[] = {get(q2_74937, NM(135), SITE(111168))}; invoke(t165963, NM(368), SITE(111169), t165964, uint32_t(1)); }); })); t165962->put(NM(138), TX(1015)); t165962->put(NM(139), Value(1.0)); Value{t165962}; })}; invoke(t165960, NM(151), SITE(111170), t165961, uint32_t(3)); }); });
(void)({ const Value t165965 = K_74936; ({ const Value t165966[] = {add(get(q2_74937, NM(77), SITE(111171)), Value(0.2)), add(get(q2_74937, NM(133), SITE(111172)), Value(0.4)), ({ Obj* t165967 = object(3); copyInto(t165967, ({ const Value t165968 = K_74936; ({ const Value t165969[] = {add(get(q2_74937, NM(135), SITE(111173)), Value(1.0))}; invoke(t165968, NM(368), SITE(111174), t165969, uint32_t(1)); }); })); t165967->put(NM(138), TX(921)); t165967->put(NM(567), TX(985)); Value{t165967}; })}; invoke(t165965, NM(151), SITE(111175), t165966, uint32_t(3)); }); });
return undefined;
}
// function 82750
Value w12207(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_75313 = c.fn->held_()[0]; const Value S37_75312 = c.fn->held_()[1]; const Value mat5_75314 = c.fn->held_()[2];   
(void)({ const Value t166723 = P15_75313; ({ const Value t166724[] = {({ const Value t166725 = global(NM(169), SITE(111611)); ({ const Value t166726[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12208, "", 2, {S37_75312}, 2))}; invoke(t166725, NM(125), SITE(111612), t166726, uint32_t(2)); }); }), ({ const Value t166727[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_75314, undefined, t166727, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_75312, NM(250), SITE(111613))))))}; invoke(t166723, NM(261), SITE(111614), t166724, uint32_t(3)); }); });
(void)({ const Value t166728 = P15_75313; ({ const Value t166729[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t166730[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_75314, undefined, t166730, uint32_t(1)); })}; invoke(t166728, NM(107), SITE(111615), t166729, uint32_t(5)); }); });
(void)({ const Value t166731 = S37_75312; ({ const Value t166732[] = {Value((-1.3)), made(SHAPE(1814), {Value(0.1), TX(666), Value(1.0)})}; invoke(t166731, NM(151), SITE(111616), t166732, uint32_t(2)); }); });
(void)({ const Value t166733[] = {S37_75312, Value(2.6), Value(2.0), made(SHAPE(213), {Value((-1.0)), TX(664)})}; call(G.sit_2609, undefined, t166733, uint32_t(4)); });
return undefined;
}
// function 82943
Value w12238(const Call& c) { (void)c;   const Value f3_75407 = c.fn->held_()[0];  Value S37_75408 = c[0]; 
(void)({ const bool t166971 = true; set(S37_75408, NM(3095), Value(t166971), SITE(111774)); t166971; });
(void)({ const Value t166972[] = {S37_75408}; call(f3_75407, undefined, t166972, uint32_t(1)); });
return undefined;
}
// function 83102
Value w12259(const Call& c) { (void)c;     Value e_75516 = c[0]; 
return Value(less(get(e_75516, NM(218), SITE(111927)), Value(0.5), 0));
}
// function 84198
Value w12348(const Call& c) { (void)c;     Value x_75791 = c[0]; 
return glue({TX(1694), Value((num(x_75791) - 0.18)), TX(8329), x_75791, TX(8330), add(x_75791, Value(0.18)), TX(8331), add(x_75791, Value(0.13)), TX(8332), add(x_75791, Value(0.13)), TX(8333)});
}
// g 85169
double f12407(double u_76266) { 
return (std::sin((((u_76266 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// guardtower 85441
Value w12426(const Call& c) { Globals& G = *now_; (void)c;     Value K_76430 = c[0]; Value q2_76431 = c[1]; Value T5_76432 = c[2]; 
const Value t169804 = T5_76432; needObject(t169804); Value r_76433 = get(t169804, NM(152), SITE(113370)); Value m3_76434 = get(t169804, NM(250), SITE(113371)); Value P15_76435 = ({ const Value t169805[] = {K_76430, T5_76432}; call(G.small6_2674, undefined, t169805, uint32_t(2)); }); Value f3_76436 = get(T5_76432, NM(176), SITE(113372)); Value a2_76437 = ({ Value t169807 = G.SHADE_2669; element(t169807, double(i32((num(({ const Value t169806[] = {Value(1.0)}; call(r_76433, undefined, t169806, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_76438 = ({ Value t169809 = G.PASTEL_2666; element(t169809, double(i32((num(({ const Value t169808[] = {Value(2.0)}; call(r_76433, undefined, t169808, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_76439 = (less(get(get(K_76430, NM(186), SITE(113373)), NM(218), SITE(113374)), Value(0.4), 0) && less(get(get(K_76430, NM(145), SITE(113375)), NM(128), SITE(113376)), Value(0.4), 0));
(void)({ const Value t169810 = T5_76432; ({ const Value t169811[] = {get(T5_76432, NM(7), SITE(113377)), get(T5_76432, NM(8), SITE(113378)), Value(2.4)}; invoke(t169810, NM(330), SITE(113379), t169811, uint32_t(3)); }); });
(void)({ const Value t169812 = P15_76435; ({ const Value t169813[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t169814[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_76436, undefined, t169814, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_76434))))}; invoke(t169812, NM(261), SITE(113380), t169813, uint32_t(3)); }); });
(void)({ const Value t169815 = P15_76435; ({ const Value t169816[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t169817[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_76436, undefined, t169817, uint32_t(1)); })}; invoke(t169815, NM(107), SITE(113381), t169816, uint32_t(5)); }); });
(void)({ const Value t169818 = P15_76435; ({ const Value t169819[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t169820[] = {b_76438}; call(f3_76436, undefined, t169820, uint32_t(1)); })}; invoke(t169818, NM(107), SITE(113382), t169819, uint32_t(5)); }); });
{ double e_76440 = 0.0;
for (; (e_76440 < 3.0); (e_76440 = (e_76440 + 1.0))) {
(void)({ const Value t169822 = P15_76435; ({ const Value t169823[] = {Value(((-1.3) + (e_76440 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t169824[] = {a2_76437}; call(f3_76436, undefined, t169824, uint32_t(1)); }), Value(false)}; invoke(t169822, NM(107), SITE(113383), t169823, uint32_t(6)); }); });
} }
(void)({ const Value t169825 = P15_76435; ({ const Value t169826[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t169827 = K_76430; ({ const Value t169828[] = {({ const Value t169829 = K_76430; ({ const Value t169830[] = {({ const Value t169831 = get(K_76430, NM(186), SITE(113384)); ({ const Value t169832[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t169831, NM(282), SITE(113385), t169832, uint32_t(1)); }); }), get(get(K_76430, NM(186), SITE(113386)), NM(78), SITE(113387)), Value(0.3)}; invoke(t169829, NM(249), SITE(113388), t169830, uint32_t(3)); }); })}; invoke(t169827, NM(248), SITE(113389), t169828, uint32_t(1)); }); }), Value(true)}; invoke(t169825, NM(107), SITE(113390), t169826, uint32_t(6)); }); });
if (less(({ const Value t169833[] = {Value(3.0)}; call(r_76433, undefined, t169833, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t169834 = P15_76435; ({ const Value t169835[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t169836[] = {a2_76437}; call(f3_76436, undefined, t169836, uint32_t(1)); })}; invoke(t169834, NM(260), SITE(113391), t169835, uint32_t(2)); }); });
 } else { (void)({ const Value t169837 = P15_76435; ({ const Value t169838[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t169839[] = {a2_76437}; call(f3_76436, undefined, t169839, uint32_t(1)); })}; invoke(t169837, NM(260), SITE(113392), t169838, uint32_t(2)); }); });
 }
(void)({ const Value t169840 = P15_76435; ({ const Value t169841[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T5_76432, NM(254), SITE(113393))}; invoke(t169840, NM(261), SITE(113394), t169841, uint32_t(2)); }); });
(void)({ const Value t169842 = P15_76435; ({ const Value t169843[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_76430, NM(148), SITE(113395))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t169844[] = {(less(({ const Value t169845[] = {Value(4.0)}; call(r_76433, undefined, t169845, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_76436, undefined, t169844, uint32_t(1)); }), Value(false)}; invoke(t169842, NM(260), SITE(113396), t169843, uint32_t(3)); }); });
if (day_2_76439) {
{
const Value t169850 = listOf(listed({({ const Value t169846 = P15_76435; ({ const Value t169847[] = {Value(1.7)}; invoke(t169846, NM(108), SITE(113397), t169847, uint32_t(1)); }); }), ({ const Value t169848 = P15_76435; ({ const Value t169849[] = {Value(1.8)}; invoke(t169848, NM(256), SITE(113398), t169849, uint32_t(1)); }); })})); Value x_76441 = element(t169850, 0.0); Value y_76442 = element(t169850, 1.0);
(void)({ x_76441; undefined; });
(void)({ y_76442; undefined; });
(void)({ const Value t169851 = P15_76435; ({ const Value t169852[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t169853[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_76436, undefined, t169853, uint32_t(1)); }), Value(false)}; invoke(t169851, NM(107), SITE(113399), t169852, uint32_t(6)); }); });
(void)({ const Value t169854 = P15_76435; ({ const Value t169855[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t169856[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_76436, undefined, t169856, uint32_t(1)); }), Value(false)}; invoke(t169854, NM(246), SITE(113400), t169855, uint32_t(5)); }); });
}
}
(void)({ const Value t169857 = P15_76435; ({ const Value t169858[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t169859[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_76436, undefined, t169859, uint32_t(1)); })}; invoke(t169857, NM(260), SITE(113401), t169858, uint32_t(2)); }); });
return undefined;
}
// gator 85792
Value w12463(const Call& c) { (void)c;     Value K_76709 = c[0]; Value q2_76710 = c[1]; Value T5_76711 = c[2]; 
double n3_76712 = (1.0 + double(i32((num(({ const Value t170593 = T5_76711; ({ const Value t170594[] = {Value(1.0)}; invoke(t170593, NM(152), SITE(113895), t170594, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_76713 = 0.0;
for (; (j_76713 < n3_76712); (j_76713 = (j_76713 + 1.0))) {
(void)({ const Value t170596 = K_76709; ({ const Value t170597[] = {TX(1052), ({ Value t170598 = get(q2_76710, NM(77), SITE(113896)); add(t170598, Value((j_76713 * 3.6))); }), ({ Value t170599 = get(q2_76710, NM(133), SITE(113897)); add(t170599, Value((0.5 * j_76713))); }), made(SHAPE(1867), {Value((less(({ const Value t170600 = T5_76711; ({ const Value t170601[] = {Value((3.0 + j_76713))}; invoke(t170600, NM(152), SITE(113898), t170601, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t170602 = listed({TX(8422), TX(8423), TX(8424)}); element(t170602, Jmod(j_76713, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t170603 = T5_76711; ({ const Value t170604[] = {Value((6.0 + j_76713))}; invoke(t170603, NM(152), SITE(113899), t170604, uint32_t(1)); }); })))))})}; invoke(t170596, NM(973), SITE(113900), t170597, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 86251
Value f12504(Value q2_76944, Value K_76933, Value T5_76936) { 
return ({ const Value t171334 = K_76933; ({ const Value t171335[] = {({ const Value t171336 = T5_76936; ({ const Value t171337[] = {q2_76944}; invoke(t171336, NM(663), SITE(114416), t171337, uint32_t(1)); }); })}; invoke(t171334, NM(248), SITE(114417), t171335, uint32_t(1)); }); });
}
// B5 86274
Value w12505(const Call& c) { (void)c;     Value w_76947 = c[0]; Value d_76948 = c[1]; Value h4_76949 = c[2]; Value m3_76950 = restArgs(c, 3); 
return made(SHAPE(1835), {listed({w_76947, d_76948, h4_76949}), m3_76950});
}
// crawler 87994
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_77787 = c[0]; Value i_77788 = c[1]; Value T5_77789 = c[2]; 
const Value t173847 = T5_77789; needObject(t173847); Value mat5_77790 = get(t173847, NM(255), SITE(115708)); Value r_77791 = get(t173847, NM(152), SITE(115709)); Value m3_77792 = get(t173847, NM(250), SITE(115710)); Value u_77793 = element(({ const Value t173848[] = {({ Value t173850 = get(K_77787, NM(148), SITE(115711)); add(t173850, Value((num(({ const Value t173849[] = {Value(1.0)}; call(r_77791, undefined, t173849, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2706, undefined, t173848, uint32_t(3)); }), 0.0); Value P15_77794 = ({ const Value t173851[] = {K_77787, ({ Value t173852 = get(T5_77789, NM(108), SITE(115712)); add(t173852, Value((num(u_77793) * num(m3_77792)))); }), add(get(T5_77789, NM(8), SITE(115713)), Value(1.0)), m3_77792, get(T5_77789, NM(48), SITE(115714))}; call(G.pen5_2429, undefined, t173851, uint32_t(5)); }); Value st4_77795 = ({ const Value t173853[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_77790, undefined, t173853, uint32_t(1)); }); Value or_77796 = ({ const Value t173854[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_77790, undefined, t173854, uint32_t(1)); }); Value w_77797 = ({ const Value t173855[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_77790, undefined, t173855, uint32_t(1)); });
for (Walk t173856(listed({Value((-17.0)), Value(9.0)})); t173856.next();) { Value x_77798 = t173856.now();
{
(void)({ const Value t173857 = P15_77794; ({ const Value t173858[] = {x_77798, Value(0.4), Value(9.0), Value(3.0), ({ const Value t173859[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_77790, undefined, t173859, uint32_t(1)); })}; invoke(t173857, NM(107), SITE(115715), t173858, uint32_t(5)); }); });
(void)({ const Value t173860 = P15_77794; ({ const Value t173861[] = {listed({listed({listed({add(x_77798, Value(0.6)), Value(1.9)}), listed({add(x_77798, Value(8.4)), Value(1.9)})})}), ({ const Value t173862[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_77790, undefined, t173862, uint32_t(1)); }), Value(1.4)}; invoke(t173860, NM(261), SITE(115716), t173861, uint32_t(3)); }); });
}
}
(void)({ const Value t173863 = P15_77794; ({ const Value t173864[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_77795}; invoke(t173863, NM(107), SITE(115717), t173864, uint32_t(5)); }); });
(void)({ const Value t173865 = P15_77794; ({ const Value t173866[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_77795}; invoke(t173865, NM(107), SITE(115718), t173866, uint32_t(5)); }); });
if (less(m3_77792, Value(0.7), 1)) {
(void)({ const Value t173867 = P15_77794; ({ const Value t173868[] = {({ const Value t173869[] = {P15_77794, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2777, undefined, t173869, uint32_t(6)); }), ({ const Value t173870[] = {K_77787, Value(0.2)}; call(G.dark2_2739, undefined, t173870, uint32_t(2)); }), Value(0.8)}; invoke(t173867, NM(261), SITE(115719), t173868, uint32_t(3)); }); });
}
(void)({ const Value t173871 = P15_77794; ({ const Value t173872[] = {({ Arr* t173873 = array(4); t173873->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t173873->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t173873, ({ const Value t173874 = global(NM(169), SITE(115720)); ({ const Value t173875[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12627, "", 2, {}, 2))}; invoke(t173874, NM(125), SITE(115721), t173875, uint32_t(2)); }); })); spread(t173873, ({ const Value t173876 = global(NM(169), SITE(115722)); ({ const Value t173877[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w12628, "", 2, {}, 2))}; invoke(t173876, NM(125), SITE(115723), t173877, uint32_t(2)); }); })); Value{t173873}; }), st4_77795, Value(Jmax(1.1, (0.9 * num(m3_77792))))}; invoke(t173871, NM(261), SITE(115724), t173872, uint32_t(3)); }); });
(void)({ const Value t173878 = P15_77794; ({ const Value t173879[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_77795, Value(Jmax(1.1, (1.2 * num(m3_77792))))}; invoke(t173878, NM(261), SITE(115725), t173879, uint32_t(3)); }); });
(void)({ const Value t173880 = P15_77794; ({ const Value t173881[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_77796}; invoke(t173880, NM(260), SITE(115726), t173881, uint32_t(2)); }); });
(void)({ const Value t173882 = P15_77794; ({ const Value t173883[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_77797}; invoke(t173882, NM(260), SITE(115727), t173883, uint32_t(2)); }); });
(void)({ const Value t173884 = P15_77794; ({ const Value t173885[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_77797}; invoke(t173884, NM(260), SITE(115728), t173885, uint32_t(2)); }); });
for (Walk t173886(listed({Value((-2.6)), Value(11.9)})); t173886.next();) { Value x_77803 = t173886.now();
{
(void)({ const Value t173887 = P15_77794; ({ const Value t173888[] = {x_77803, Value(15.0), Value(3.9), Value(50.0), w_77797}; invoke(t173887, NM(107), SITE(115729), t173888, uint32_t(5)); }); });
(void)({ const Value t173889 = P15_77794; ({ const Value t173890[] = {listed({listed({x_77803, Value(65.0)}), listed({add(x_77803, Value(1.95)), Value(71.0)}), listed({add(x_77803, Value(3.9)), Value(65.0)})}), w_77797}; invoke(t173889, NM(260), SITE(115730), t173890, uint32_t(2)); }); });
(void)({ const Value t173891 = P15_77794; ({ const Value t173892[] = {x_77803, Value(40.0), Value(3.9), Value(1.4), ({ const Value t173893[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_77790, undefined, t173893, uint32_t(1)); }), Value(false)}; invoke(t173891, NM(107), SITE(115731), t173892, uint32_t(6)); }); });
}
}
(void)({ const Value t173894 = P15_77794; ({ const Value t173895[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t173896[] = {K_77787, Value(0.1)}; call(G.dark2_2739, undefined, t173896, uint32_t(2)); }), Value(false)}; invoke(t173894, NM(260), SITE(115732), t173895, uint32_t(3)); }); });
(void)({ const Value t173897 = P15_77794; ({ const Value t173898[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t173899[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_77790, undefined, t173899, uint32_t(1)); }), Value(false)}; invoke(t173897, NM(260), SITE(115733), t173898, uint32_t(3)); }); });
if (less(get(get(K_77787, NM(186), SITE(115734)), NM(218), SITE(115735)), Value(0.01), 1)) {
{
(void)({ const Value t173900[] = {K_77787, ({ const Value t173901 = P15_77794; ({ const Value t173902[] = {Value(5.0)}; invoke(t173901, NM(108), SITE(115736), t173902, uint32_t(1)); }); }), ({ const Value t173903 = P15_77794; ({ const Value t173904[] = {Value(50.0)}; invoke(t173903, NM(256), SITE(115737), t173904, uint32_t(1)); }); }), Value((56.0 * num(m3_77792))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_77787, NM(186), SITE(115738)), NM(218), SITE(115739)))))}; call(G.glow3_2430, undefined, t173900, uint32_t(6)); });
(void)({ const Value t173905[] = {K_77787, P15_77794, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED14_2732}; call(G.lampRow_2484, undefined, t173905, uint32_t(4)); });
}
}
return undefined;
}
// padrow 88021
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K_77804 = c[0]; Value i_77805 = c[1]; Value T5_77806 = c[2]; 
Value P15_77807 = ({ const Value t173906[] = {K_77804, T5_77806}; call(G.P04_2737, undefined, t173906, uint32_t(2)); }); const Value t173907 = T5_77806; needObject(t173907); Value mat5_77808 = get(t173907, NM(255), SITE(115740)); Value m3_77809 = get(t173907, NM(250), SITE(115741)); Value r_77810 = get(t173907, NM(152), SITE(115742)); Value st4_77811 = ({ const Value t173908[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_77808, undefined, t173908, uint32_t(1)); }); Value con_77812 = ({ const Value t173909[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_77808, undefined, t173909, uint32_t(1)); });
for (Walk t173910(listed({Value((-150.0)), Value(60.0)})); t173910.next();) { Value x_77813 = t173910.now();
{
(void)({ const Value t173911 = P15_77807; ({ const Value t173912[] = {listed({listed({Value((num(x_77813) - 70.0)), Value(0.0)}), listed({Value((num(x_77813) - 30.0)), Value(11.0)}), listed({add(x_77813, Value(30.0)), Value(11.0)}), listed({add(x_77813, Value(56.0)), Value(0.0)})}), con_77812}; invoke(t173911, NM(260), SITE(115743), t173912, uint32_t(2)); }); });
(void)({ const Value t173913 = P15_77807; ({ const Value t173914[] = {listed({listed({listed({Value((num(x_77813) - 34.0)), Value(6.0)}), listed({Value((num(x_77813) - 34.0)), Value(150.0)})}), listed({listed({add(x_77813, Value(34.0)), Value(6.0)}), listed({add(x_77813, Value(34.0)), Value(150.0)})}), listed({listed({x_77813, Value((150.0 * 0.6))}), listed({x_77813, Value(11.0)})})}), st4_77811, Value(Jmax(1.1, (1.3 * num(m3_77809))))}; invoke(t173913, NM(261), SITE(115744), t173914, uint32_t(3)); }); });
(void)({ const Value t173915 = P15_77807; ({ const Value t173916[] = {listed({listed({listed({Value((num(x_77813) - 34.0)), Value(150.0)}), listed({x_77813, Value((160.0 * 0.75))}), listed({add(x_77813, Value(34.0)), Value(150.0)})})}), st4_77811, Value(0.7)}; invoke(t173915, NM(261), SITE(115745), t173916, uint32_t(3)); }); });
(void)({ const Value t173917 = P15_77807; ({ const Value t173918[] = {({ Arr* t173919 = array(3); t173919->push(listed({listed({Value((num(x_77813) - 12.0)), Value(11.0)}), listed({Value((num(x_77813) - 12.0)), Value(92.0)})})); t173919->push(listed({listed({Value((num(x_77813) - 4.0)), Value(11.0)}), listed({Value((num(x_77813) - 4.0)), Value(92.0)})})); spread(t173919, ({ const Value t173920 = global(NM(169), SITE(115746)); ({ const Value t173921[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12630, "", 2, {x_77813}, 2))}; invoke(t173920, NM(125), SITE(115747), t173921, uint32_t(2)); }); })); Value{t173919}; }), st4_77811, Value(Jmax(1.0, (0.9 * num(m3_77809))))}; invoke(t173917, NM(261), SITE(115748), t173918, uint32_t(3)); }); });
if (({ bool t173922 = less(x_77813, Value(0.0), 0); (t173922 == !!truthy(double(i32(num(get(i_77805, NM(131), SITE(115749)))) & i32(1.0)))); })) {
{
(void)({ const Value t173923 = P15_77807; ({ const Value t173924[] = {listed({listed({add(x_77813, Value(1.0)), Value(12.0)}), listed({add(x_77813, Value(1.0)), Value(66.0)}), listed({add(x_77813, Value(3.0)), Value(74.0)}), listed({add(x_77813, Value(5.0)), Value(66.0)}), listed({add(x_77813, Value(5.0)), Value(12.0)})}), ({ const Value t173925[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_77808, undefined, t173925, uint32_t(1)); })}; invoke(t173923, NM(260), SITE(115750), t173924, uint32_t(2)); }); });
(void)({ const Value t173926 = P15_77807; ({ const Value t173927[] = {add(x_77813, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t173928[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_77808, undefined, t173928, uint32_t(1)); }), Value(false)}; invoke(t173926, NM(107), SITE(115751), t173927, uint32_t(6)); }); });
}
}
(void)({ const Value t173929 = P15_77807; ({ const Value t173930[] = {listed({listed({listed({add(x_77813, Value(62.0)), Value(0.0)}), listed({add(x_77813, Value(62.0)), Value(74.0)})}), listed({listed({add(x_77813, Value(74.0)), Value(0.0)}), listed({add(x_77813, Value(74.0)), Value(74.0)})})}), st4_77811, Value(Jmax(1.0, num(m3_77809)))}; invoke(t173929, NM(261), SITE(115752), t173930, uint32_t(3)); }); });
(void)({ const Value t173931 = P15_77807; ({ const Value t173932[] = {listed({listed({add(x_77813, Value(56.0)), Value(76.0)}), listed({add(x_77813, Value(58.0)), Value(92.0), add(x_77813, Value(68.0)), Value(92.0)}), listed({add(x_77813, Value(78.0)), Value(92.0), add(x_77813, Value(80.0)), Value(76.0)}), listed({add(x_77813, Value(68.0)), Value(70.0), add(x_77813, Value(56.0)), Value(76.0)})}), ({ const Value t173933[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_77808, undefined, t173933, uint32_t(1)); })}; invoke(t173931, NM(501), SITE(115753), t173932, uint32_t(2)); }); });
if (less(get(get(K_77804, NM(186), SITE(115754)), NM(218), SITE(115755)), Value(0.01), 1)) {
(void)({ const Value t173934[] = {K_77804, ({ const Value t173935 = P15_77807; ({ const Value t173936[] = {x_77813}; invoke(t173935, NM(108), SITE(115756), t173936, uint32_t(1)); }); }), ({ const Value t173937 = P15_77807; ({ const Value t173938[] = {Value(40.0)}; invoke(t173937, NM(256), SITE(115757), t173938, uint32_t(1)); }); }), Value((70.0 * num(m3_77809))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_77804, NM(186), SITE(115758)), NM(218), SITE(115759)))))}; call(G.glow3_2430, undefined, t173934, uint32_t(6)); });
}
(void)({ const Value t173939[] = {K_77804, P15_77807, listed({listed({Value((num(x_77813) - 34.0)), Value(150.0)}), listed({add(x_77813, Value(34.0)), Value(150.0)}), listed({add(x_77813, Value(68.0)), Value(92.0)})}), G.RED14_2732}; call(G.lampRow_2484, undefined, t173939, uint32_t(4)); });
}
}
return undefined;
}
// stiltcabin 88136
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_77893 = c[0]; Value i_77894 = c[1]; Value T5_77895 = c[2]; 
Value P15_77896 = ({ const Value t174201[] = {K_77893, T5_77895}; call(G.P04_2737, undefined, t174201, uint32_t(2)); }); const Value t174202 = T5_77895; needObject(t174202); Value mat5_77897 = get(t174202, NM(255), SITE(115926)); Value r_77898 = get(t174202, NM(152), SITE(115927)); Value wd_77899 = ({ const Value t174203[] = {({ Value t174204 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t174204, Jmod(num(get(i_77894, NM(131), SITE(115928))), 3.0)); })}; call(mat5_77897, undefined, t174203, uint32_t(1)); }); Value tin_77900 = ({ const Value t174205[] = {({ Value t174206 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t174206, Jmod(double(i32(num(get(i_77894, NM(131), SITE(115929)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_77897, undefined, t174205, uint32_t(1)); });
(void)({ const double t174207 = 0.9; set(get(K_77893, NM(154), SITE(115930)), NM(177), Value(t174207), SITE(115931)); t174207; });
(void)({ const Value t174208 = P15_77896; ({ const Value t174209[] = {({ const Value t174210 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t174211[] = {Value(function(w12646, "", 1, {}, 2))}; invoke(t174210, NM(16), SITE(115932), t174211, uint32_t(1)); }); }), wd_77899, Value(Jmax(1.6, (0.3 * num(get(P15_77896, NM(250), SITE(115933))))))}; invoke(t174208, NM(261), SITE(115934), t174209, uint32_t(3)); }); });
(void)({ const Value t174212 = P15_77896; ({ const Value t174213[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_77899}; invoke(t174212, NM(107), SITE(115935), t174213, uint32_t(5)); }); });
(void)({ const Value t174214 = P15_77896; ({ const Value t174215[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_77899}; invoke(t174214, NM(107), SITE(115936), t174215, uint32_t(5)); }); });
if (less(get(P15_77896, NM(250), SITE(115937)), Value(3.0), 1)) {
(void)({ const Value t174216 = P15_77896; ({ const Value t174217[] = {({ const Value t174218[] = {P15_77896, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2777, undefined, t174218, uint32_t(6)); }), ({ const Value t174219[] = {K_77893, Value(0.14)}; call(G.dark2_2739, undefined, t174219, uint32_t(2)); }), Value(0.7)}; invoke(t174216, NM(261), SITE(115938), t174217, uint32_t(3)); }); });
}
(void)({ const Value t174220 = P15_77896; ({ const Value t174221[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_77900}; invoke(t174220, NM(260), SITE(115939), t174221, uint32_t(2)); }); });
(void)({ const Value t174222 = P15_77896; ({ const Value t174223[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_77899, Value(1.5)}; invoke(t174222, NM(261), SITE(115940), t174223, uint32_t(3)); }); });
for (Walk t174224(listed({Value((-4.8)), Value(1.4)})); t174224.next();) { Value x_77902 = t174224.now();
(void)({ const Value t174225 = P15_77896; ({ const Value t174226[] = {x_77902, Value(3.2), Value(1.4), Value(1.2), ({ const Value t174227[] = {K_77893, ({ const Value t174228[] = {add(x_77902, Value(9.0))}; call(r_77898, undefined, t174228, uint32_t(1)); })}; call(G.pane3_2428, undefined, t174227, uint32_t(2)); })}; invoke(t174225, NM(107), SITE(115941), t174226, uint32_t(5)); }); });
}
(void)({ const Value t174229 = P15_77896; ({ const Value t174230[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t174231[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_77897, undefined, t174231, uint32_t(1)); })}; invoke(t174229, NM(107), SITE(115942), t174230, uint32_t(5)); }); });
(void)({ const Value t174232 = P15_77896; ({ const Value t174233[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t174234[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_77897, undefined, t174234, uint32_t(1)); })}; invoke(t174232, NM(501), SITE(115943), t174233, uint32_t(3)); }); });
(void)({ const Value t174235 = P15_77896; ({ const Value t174236[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_77899, Value(Jmax(1.5, (0.3 * num(get(P15_77896, NM(250), SITE(115944))))))}; invoke(t174235, NM(261), SITE(115945), t174236, uint32_t(3)); }); });
(void)({ const Value t174237[] = {K_77893, P15_77896, Value((-21.0)), Value(5.0), ({ const Value t174238[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_77897, undefined, t174238, uint32_t(1)); }), made(SHAPE(515), {Value(0.5)})}; call(G.boat2_2660, undefined, t174237, uint32_t(6)); });
(void)({ const Value t174239[] = {K_77893, P15_77896, listed({listed({Value(4.6), Value(4.7)})}), G.WARM18_2730, Value(1.0), Value(4.0)}; call(G.lampRow_2484, undefined, t174239, uint32_t(6)); });
if (less(get(get(K_77893, NM(186), SITE(115946)), NM(218), SITE(115947)), Value(0.02), 1)) {
{
(void)({ Value t174243 = get(K_77893, NM(154), SITE(115951)); ({ const Value t174242 = ({ const Value t174240 = K_77893; ({ const Value t174241[] = {G.WARM18_2730, Value((0.14 * num(get(get(K_77893, NM(186), SITE(115948)), NM(218), SITE(115949)))))}; invoke(t174240, NM(248), SITE(115950), t174241, uint32_t(2)); }); }); set(t174243, NM(25), t174242, SITE(115952)); t174242; }); });
(void)({ const Value t174244 = get(K_77893, NM(154), SITE(115953)); ({ const Value t174245[] = {({ const Value t174246 = P15_77896; ({ const Value t174247[] = {Value(3.6)}; invoke(t174246, NM(108), SITE(115954), t174247, uint32_t(1)); }); }), ({ const Value t174248 = P15_77896; ({ const Value t174249[] = {Value(0.0)}; invoke(t174248, NM(256), SITE(115955), t174249, uint32_t(1)); }); }), Value((2.0 * num(get(P15_77896, NM(250), SITE(115956))))), Value((3.0 * num(get(P15_77896, NM(250), SITE(115957)))))}; invoke(t174244, NM(44), SITE(115958), t174245, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t174252 = less(({ const Value t174250[] = {Value(3.0)}; call(r_77898, undefined, t174250, uint32_t(1)); }), Value(0.7), 0); !t174252 ? Value(t174252) : ({ const Value t174251[] = {K_77893}; call(G.day13_2742, undefined, t174251, uint32_t(1)); }); }))) {
{
(void)({ const Value t174253[] = {K_77893, P15_77896, Value((-15.6)), Value(0.6), ({ const Value t174254[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_77897, undefined, t174254, uint32_t(1)); }), ({ const Value t174255[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_77897, undefined, t174255, uint32_t(1)); })}; call(G.body_2747, undefined, t174253, uint32_t(6)); });
(void)({ const Value t174256 = P15_77896; ({ const Value t174257[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t174258[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_77897, undefined, t174258, uint32_t(1)); }), Value(0.9)}; invoke(t174256, NM(261), SITE(115959), t174257, uint32_t(3)); }); });
}
}
for (Walk t174259(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t174259.next();) { const Value t174260 = listOf(t174259.now()); Value x_77903 = element(t174260, 0.0); Value h4_77904 = element(t174260, 1.0);
(void)({ double t174262 = double(i32(num(add(get(i_77894, NM(131), SITE(115960)), x_77903))) & i32(1023.0)); f3015(K_77893, P15_77896, x_77903, h4_77904, Value(t174262), ({ const Value t174261[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_77897, undefined, t174261, uint32_t(1)); }), TX(8480)); });
}
return undefined;
}
// yachtrow 88780
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value K_78266 = c[0]; Value i_78267 = c[1]; Value T5_78268 = c[2]; 
Value mat5_78269 = ({ const Value t175202[] = {K_78266}; call(G.near6_2426, undefined, t175202, uint32_t(1)); }); Value z_78270 = get(i_78267, NM(133), SITE(116492)); double m3_78271 = ({ Value t175203 = get(K_78266, NM(196), SITE(116493)); (num(t175203) / num(add(z_78270, get(K_78266, NM(300), SITE(116494))))); }); const Value t175204 = K_78266; needObject(t175204); Value L3_78272 = get(t175204, NM(186), SITE(116495)); Value night11_78273 = ({ const Value t175205 = L3_78272; ({ const Value t175206[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t175205, NM(126), SITE(116496), t175206, uint32_t(4)); }); });
{ Box* e_78274 = box(Value(3.0));
for (bool t175207 = false;; t175207 = true) { if (t175207) { e_78274 = box(e_78274->v); (e_78274->v = Value((num(e_78274->v) - 1.0)));
 } if (!less(e_78274->v, Value(0.0), 3)) break;
{
double len2_78276 = (30.0 + (26.0 * num(f12715(1.0, i_78267, e_78274)))); double a2_78277 = ((-96.0) + (num(e_78274->v) * 58.0)); double h4_78278 = (len2_78276 / 34.0); Value P15_78279 = ({ const Value t175208[] = {K_78266, ({ const Value t175209 = K_78266; ({ const Value t175210[] = {add(get(i_78267, NM(77), SITE(116497)), Value(a2_78277)), z_78270}; invoke(t175209, NM(311), SITE(116498), t175210, uint32_t(2)); }); }), ({ const Value t175211 = K_78266; ({ const Value t175212[] = {Value((0.08 * std::sin(num(({ double t175213 = (num(get(K_78266, NM(148), SITE(116499))) * 0.7); add(Value(t175213), e_78274->v); }))))), z_78270}; invoke(t175211, NM(312), SITE(116500), t175212, uint32_t(2)); }); }), Value(m3_78271), get(T5_78268, NM(48), SITE(116501)), Value((truthy(double(i32(num(e_78274->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2429, undefined, t175208, uint32_t(6)); }); Value hull6_78280 = ({ const Value t175214[] = {(less(f12715(2.0, i_78267, e_78274), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12715(2.0, i_78267, e_78274), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_78269, undefined, t175214, uint32_t(1)); }); Value white2_78281 = ({ const Value t175215[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_78269, undefined, t175215, uint32_t(1)); }); Value win3_78282 = ({ const Value t175216 = K_78266; ({ const Value t175217[] = {({ const Value t175218 = K_78266; ({ const Value t175219[] = {({ const Value t175220 = L3_78272; ({ const Value t175221[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t175220, NM(282), SITE(116502), t175221, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_78273)))}; invoke(t175218, NM(249), SITE(116503), t175219, uint32_t(3)); }); })}; invoke(t175216, NM(248), SITE(116504), t175217, uint32_t(1)); }); });
(void)({ const double t175222 = 0.9; set(get(K_78266, NM(154), SITE(116505)), NM(177), Value(t175222), SITE(116506)); t175222; });
if ((({ Value t175225 = ({ const Value t175223 = P15_78279; ({ const Value t175224[] = {Value((-60.0))}; invoke(t175223, NM(108), SITE(116507), t175224, uint32_t(1)); }); }); less(t175225, add(get(K_78266, NM(315), SITE(116508)), Value(300.0)), 1); }) || ({ Value t175228 = ({ const Value t175226 = P15_78279; ({ const Value t175227[] = {Value(60.0)}; invoke(t175226, NM(108), SITE(116509), t175227, uint32_t(1)); }); }); less(t175228, Value((num(get(get(K_78266, NM(107), SITE(116510)), NM(7), SITE(116511))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t175229 = P15_78279; ({ const Value t175230[] = {listed({listed({Value(((-len2_78276) / 2.0)), Value((-0.4))}), listed({Value((((-len2_78276) / 2.0) - 0.4)), Value((2.4 * h4_78278))}), listed({Value((len2_78276 * 0.28)), Value((2.8 * h4_78278))}), listed({Value((len2_78276 / 2.0)), Value((4.0 * h4_78278))}), listed({Value((len2_78276 * 0.4)), Value(0.4)}), listed({Value((len2_78276 * 0.36)), Value((-0.4))})}), hull6_78280}; invoke(t175229, NM(260), SITE(116512), t175230, uint32_t(2)); }); });
(void)({ const Value t175231 = P15_78279; ({ const Value t175232[] = {listed({listed({listed({Value(((-len2_78276) / 2.0)), Value(0.5)}), listed({Value((len2_78276 * 0.39)), Value(0.7)})})}), ({ const Value t175233[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_78269, undefined, t175233, uint32_t(1)); }), Value(1.0)}; invoke(t175231, NM(261), SITE(116513), t175232, uint32_t(3)); }); });
(void)({ const Value t175234 = P15_78279; ({ const Value t175235[] = {listed({listed({listed({Value(((-len2_78276) * 0.4)), Value((1.6 * h4_78278))}), listed({Value((len2_78276 * 0.26)), Value((1.9 * h4_78278))})})}), win3_78282, Value(Jmax(1.2, (0.5 * m3_78271)))}; invoke(t175234, NM(261), SITE(116514), t175235, uint32_t(3)); }); });
(void)({ const Value t175236 = P15_78279; ({ const Value t175237[] = {listed({listed({Value(((-len2_78276) * 0.42)), Value((2.5 * h4_78278))}), listed({Value(((-len2_78276) * 0.4)), Value((4.7 * h4_78278))}), listed({Value((len2_78276 * 0.16)), Value((4.7 * h4_78278))}), listed({Value((len2_78276 * 0.27)), Value((2.8 * h4_78278))})}), white2_78281}; invoke(t175236, NM(260), SITE(116515), t175237, uint32_t(2)); }); });
(void)({ const Value t175238 = P15_78279; ({ const Value t175239[] = {listed({listed({Value(((-len2_78276) * 0.36)), Value((3.0 * h4_78278))}), listed({Value(((-len2_78276) * 0.36)), Value((4.2 * h4_78278))}), listed({Value((len2_78276 * 0.14)), Value((4.2 * h4_78278))}), listed({Value((len2_78276 * 0.22)), Value((3.1 * h4_78278))})}), win3_78282}; invoke(t175238, NM(260), SITE(116516), t175239, uint32_t(2)); }); });
(void)({ const Value t175240 = P15_78279; ({ const Value t175241[] = {listed({listed({Value(((-len2_78276) * 0.3)), Value((4.7 * h4_78278))}), listed({Value(((-len2_78276) * 0.28)), Value((6.7 * h4_78278))}), listed({Value((len2_78276 * 0.04)), Value((6.7 * h4_78278))}), listed({Value((len2_78276 * 0.13)), Value((4.7 * h4_78278))})}), white2_78281}; invoke(t175240, NM(260), SITE(116517), t175241, uint32_t(2)); }); });
(void)({ const Value t175242 = P15_78279; ({ const Value t175243[] = {listed({listed({Value(((-len2_78276) * 0.22)), Value((5.1 * h4_78278))}), listed({Value(((-len2_78276) * 0.22)), Value((6.2 * h4_78278))}), listed({Value((len2_78276 * 0.02)), Value((6.2 * h4_78278))}), listed({Value((len2_78276 * 0.09)), Value((5.1 * h4_78278))})}), win3_78282}; invoke(t175242, NM(260), SITE(116518), t175243, uint32_t(2)); }); });
if ((len2_78276 > 42.0)) {
{
(void)({ const Value t175244 = P15_78279; ({ const Value t175245[] = {listed({listed({Value(((-len2_78276) * 0.2)), Value((6.7 * h4_78278))}), listed({Value(((-len2_78276) * 0.18)), Value((8.2 * h4_78278))}), listed({Value(((-len2_78276) * 0.02)), Value((8.2 * h4_78278))}), listed({Value((len2_78276 * 0.02)), Value((6.7 * h4_78278))})}), white2_78281}; invoke(t175244, NM(260), SITE(116519), t175245, uint32_t(2)); }); });
}
}
(void)({ const Value t175246 = P15_78279; ({ const Value t175247[] = {listed({listed({listed({Value(((-len2_78276) * 0.1)), Value((6.7 * h4_78278))}), listed({Value(((-len2_78276) * 0.13)), Value((11.0 * h4_78278))})}), listed({listed({Value(((-len2_78276) * 0.16)), Value((9.4 * h4_78278))}), listed({Value(((-len2_78276) * 0.08)), Value((9.4 * h4_78278))})})}), white2_78281, Value(1.4)}; invoke(t175246, NM(261), SITE(116520), t175247, uint32_t(3)); }); });
(void)({ const Value t175248 = P15_78279; ({ const Value t175249[] = {Value(((-len2_78276) * 0.13)), Value((11.0 * h4_78278)), Value(0.2), ({ const Value t175250 = K_78266; ({ const Value t175251[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_78272, NM(218), SITE(116521))}; invoke(t175250, NM(248), SITE(116522), t175251, uint32_t(2)); }); }), Value(false)}; invoke(t175248, NM(246), SITE(116523), t175249, uint32_t(5)); }); });
if (less(night11_78273, Value(0.02), 1)) {
{
(void)({ const Value t175252 = P15_78279; ({ const Value t175253[] = {Value(((-len2_78276) * 0.45)), Value((-0.5)), Value((len2_78276 * 0.8)), Value(0.5), ({ const Value t175254 = K_78266; ({ const Value t175255[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_78273)))}; invoke(t175254, NM(248), SITE(116524), t175255, uint32_t(2)); }); }), Value(false)}; invoke(t175252, NM(107), SITE(116525), t175253, uint32_t(6)); }); });
(void)({ const Value t175256[] = {K_78266, ({ const Value t175257 = P15_78279; ({ const Value t175258[] = {Value(0.0)}; invoke(t175257, NM(108), SITE(116526), t175258, uint32_t(1)); }); }), ({ const Value t175259 = P15_78279; ({ const Value t175260[] = {Value((-0.4))}; invoke(t175259, NM(256), SITE(116527), t175260, uint32_t(1)); }); }), Value(((len2_78276 * 0.4) * m3_78271)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_78273)))}; call(G.glow3_2430, undefined, t175256, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// snow 88934
Value w12736(const Call& c) { (void)c;      
return Value(9000.0);
}
// lamp5 91116
Value w12935(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79148 = c[0]; Value x_79149 = c[1]; Value y_79150 = c[2]; Value t176866 = c[3]; if (t176866.undef()) t176866 = Value(2.2); Value r_79151 = t176866; Value t176867 = c[4]; if (t176867.undef()) t176867 = Value(0.5); Value a2_79152 = t176867; 
if (less(get(get(get(E2_79148, NM(1016), SITE(117368)), NM(186), SITE(117369)), NM(218), SITE(117370)), Value(0.03), 1)) {
(void)({ const Value t176868[] = {get(E2_79148, NM(1016), SITE(117371)), ({ const Value t176869 = get(E2_79148, NM(663), SITE(117372)); ({ const Value t176870[] = {x_79149}; invoke(t176869, NM(108), SITE(117373), t176870, uint32_t(1)); }); }), ({ const Value t176871 = get(E2_79148, NM(663), SITE(117374)); ({ const Value t176872[] = {y_79150}; invoke(t176871, NM(256), SITE(117375), t176872, uint32_t(1)); }); }), Value((num(r_79151) * num(get(E2_79148, NM(250), SITE(117376))))), G.WARM20_2877, Value((num(a2_79152) * num(get(get(get(E2_79148, NM(1016), SITE(117377)), NM(186), SITE(117378)), NM(218), SITE(117379)))))}; call(G.glow3_2430, undefined, t176868, uint32_t(6)); });
}
return undefined;
}
// function 92924
Value w13037(const Call& c) { (void)c;   const Value K_79483 = c.fn->held_()[0];  Value h4_79485 = c[0]; 
return Value((({ Value t177582 = get(K_79483, NM(142), SITE(117902)); less(t177582, add(get(h4_79485, NM(120), SITE(117903)), Value(14.0)), 1); }) && ({ Value t177583 = get(K_79483, NM(143), SITE(117904)); less(t177583, Value((num(get(h4_79485, NM(121), SITE(117905))) - 14.0)), 0); })));
}
// vents 93737
Value w13072(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79569 = c[0]; 
(void)({ const Value t177717[] = {B13_79569, G.HULL2_3017, G.DADO_3018}; call(G.base5_3016, undefined, t177717, uint32_t(3)); });
for (Walk t177718(listed({Value((-4.4)), Value(0.6)})); t177718.next();) { Value x_79570 = t177718.now();
{
(void)({ const Value t177719 = B13_79569; ({ const Value t177720[] = {x_79570, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t177719, NM(107), SITE(118001), t177720, uint32_t(6)); }); });
{ double y_79571 = 1.85;
for (; (y_79571 < 4.1); (void)(y_79571 = (y_79571 + 0.26))) {
(void)({ const Value t177722 = B13_79569; ({ const Value t177723[] = {add(x_79570, Value(0.14)), Value(y_79571), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t177722, NM(107), SITE(118002), t177723, uint32_t(6)); }); });
} }
(void)({ const Value t177724[] = {B13_79569, x_79570, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3020, undefined, t177724, uint32_t(5)); });
}
}
(void)({ const Value t177725[] = {B13_79569, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_3019, undefined, t177725, uint32_t(4)); });
(void)({ const Value t177726[] = {B13_79569, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3019, undefined, t177726, uint32_t(4)); });
(void)({ const Value t177727[] = {B13_79569, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3015, undefined, t177727, uint32_t(2)); });
return undefined;
}
// function 96611
Value w13265(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_80665 = c.fn->held_()[0]; const Value K_80662 = c.fn->held_()[1]; const Value P15_80668 = c.fn->held_()[2];  Value t_80669 = c[0]; Value a2_80670 = c[1]; Value b_80671 = c[2]; Value h4_80672 = c[3]; Value col_80673 = c[4]; Value t180673 = c[5]; if (t180673.undef()) t180673 = TX(11); Value al_80674 = t180673; Value t180674 = c[6]; if (t180674.undef()) t180674 = Value(700.0); Value w_80675 = t180674; 
if (((num(h4_80672) * num(m3_80665)) < 3.2)) {
return undefined;
}
const Value t180675 = K_80662; needObject(t180675); Value c2_80676 = get(t180675, NM(154), SITE(119707));
(void)({ const Value t180677 = ({ const Value t180676[] = {Value((num(h4_80672) * num(m3_80665))), w_80675}; call(G.JF_3149, undefined, t180676, uint32_t(2)); }); set(c2_80676, NM(24), t180677, SITE(119708)); t180677; });
(void)({ const Value t180678 = al_80674; set(c2_80676, NM(28), t180678, SITE(119709)); t180678; });
(void)({ const Value t180679 = col_80673; set(c2_80676, NM(25), t180679, SITE(119710)); t180679; });
(void)({ const Value t180680 = c2_80676; ({ const Value t180681[] = {t_80669, ({ const Value t180682 = P15_80668; ({ const Value t180683[] = {a2_80670}; invoke(t180682, NM(108), SITE(119711), t180683, uint32_t(1)); }); }), ({ const Value t180684 = P15_80668; ({ const Value t180685[] = {b_80671}; invoke(t180684, NM(256), SITE(119712), t180685, uint32_t(1)); }); })}; invoke(t180680, NM(29), SITE(119713), t180681, uint32_t(3)); }); });
(void)({ const Value t180686 = TX(12); set(c2_80676, NM(28), t180686, SITE(119714)); t180686; });
return undefined;
}
// diamond 100876
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value K_82337 = c[0]; Value P15_82338 = c[1]; Value a2_82339 = c[2]; Value b_82340 = c[3]; Value r_82341 = c[4]; Value draw4_82342 = c[5]; 
(void)({ const Value t184381 = P15_82338; ({ const Value t184382[] = {listed({listed({Value((num(a2_82339) - num(r_82341))), b_82340}), listed({a2_82339, add(b_82340, r_82341)}), listed({add(a2_82339, r_82341), b_82340}), listed({a2_82339, Value((num(b_82340) - num(r_82341)))})}), ({ const Value t184384 = ({ const Value t184383[] = {K_82337}; call(G.near6_2426, undefined, t184383, uint32_t(1)); }); ({ const Value t184385[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t184384, undefined, t184385, uint32_t(1)); }); })}; invoke(t184381, NM(260), SITE(121545), t184382, uint32_t(2)); }); });
(void)({ Value t184387; t184387 = ({ const Value t184388 = draw4_82342; if (t184388.none()) goto L184386; call(t184388, undefined, nullptr, uint32_t(0)); }); L184386: t184387; });
return undefined;
}
// mirror 100970
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value K_82388 = c[0]; Value q2_82389 = c[1]; Value T5_82390 = c[2]; 
Value P15_82391 = ({ const Value t184536[] = {K_82388, T5_82390}; call(G.at8_3305, undefined, t184536, uint32_t(2)); }); Value f3_82392 = ({ const Value t184537[] = {K_82388}; call(G.near6_2426, undefined, t184537, uint32_t(1)); }); Value o_82393 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two8_82394 = (less(({ const Value t184538 = T5_82390; ({ const Value t184539[] = {Value(1.0)}; invoke(t184538, NM(152), SITE(121621), t184539, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t184540 = P15_82391; ({ const Value t184541[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t184542[] = {o_82393}; call(f3_82392, undefined, t184542, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_82391, NM(250), SITE(121622))))))}; invoke(t184540, NM(261), SITE(121623), t184541, uint32_t(3)); }); });
{ double e_82395 = 0.0;
for (; (e_82395 < two8_82394); (e_82395 = (e_82395 + 1.0))) {
{
double a2_82396 = ((two8_82394 == 1.0) ? 0.0 : (truthy(e_82395) ? 0.42 : (-0.42)));
(void)({ const Value t184544 = P15_82391; ({ const Value t184545[] = {Value(a2_82396), Value(2.9), Value(0.42), ({ const Value t184546[] = {o_82393}; call(f3_82392, undefined, t184546, uint32_t(1)); })}; invoke(t184544, NM(246), SITE(121624), t184545, uint32_t(4)); }); });
(void)({ const Value t184547 = P15_82391; ({ const Value t184548[] = {Value(a2_82396), Value(2.9), Value(0.35), ({ const Value t184549 = K_82388; ({ const Value t184550[] = {({ const Value t184551 = K_82388; ({ const Value t184552[] = {get(get(K_82388, NM(186), SITE(121625)), NM(289), SITE(121626)), ({ const Value t184553 = get(K_82388, NM(186), SITE(121627)); ({ const Value t184554[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t184553, NM(282), SITE(121628), t184554, uint32_t(1)); }); }), Value(0.4)}; invoke(t184551, NM(249), SITE(121629), t184552, uint32_t(3)); }); })}; invoke(t184549, NM(248), SITE(121630), t184550, uint32_t(1)); }); }), Value(false)}; invoke(t184547, NM(246), SITE(121631), t184548, uint32_t(5)); }); });
(void)({ const Value t184555 = P15_82391; ({ const Value t184556[] = {listed({listed({Value((a2_82396 - 0.33)), Value(2.8)}), listed({Value((a2_82396 + 0.33)), Value(2.86)}), listed({Value((a2_82396 + 0.2)), Value(2.62)}), listed({Value((a2_82396 - 0.2)), Value(2.6)})}), ({ const Value t184557 = K_82388; ({ const Value t184558[] = {({ const Value t184559 = K_82388; ({ const Value t184560[] = {get(get(K_82388, NM(186), SITE(121632)), NM(78), SITE(121633)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t184559, NM(249), SITE(121634), t184560, uint32_t(3)); }); })}; invoke(t184557, NM(248), SITE(121635), t184558, uint32_t(1)); }); }), Value(false)}; invoke(t184555, NM(260), SITE(121636), t184556, uint32_t(3)); }); });
}
} }
(void)({ const Value t184561 = P15_82391; ({ const Value t184562[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t184563[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_82392, undefined, t184563, uint32_t(1)); })}; invoke(t184561, NM(107), SITE(121637), t184562, uint32_t(5)); }); });
return undefined;
}
// routesign 101061
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value K_82462 = c[0]; Value q2_82463 = c[1]; Value T5_82464 = c[2]; 
Value P15_82465 = ({ const Value t184761[] = {K_82462, T5_82464}; call(G.at8_3305, undefined, t184761, uint32_t(2)); }); Value f3_82466 = ({ const Value t184762[] = {K_82462}; call(G.near6_2426, undefined, t184762, uint32_t(1)); }); const Value t184765 = listOf(({ Value t184764 = G.ROUTES_3319; element(t184764, ({ const Value t184763[] = {get(q2_82463, NM(135), SITE(121760)), Value(8.0)}; call(G.mod2_3213, undefined, t184763, uint32_t(2)); })); })); Value near1_82467 = element(t184765, 0.0); Value far1_82468 = element(t184765, 1.0); Value gap3_82469 = element(t184765, 2.0); Value no_82470 = element(t184765, 3.0); Value n3_82471 = ({ Value t184767; t184767 = ({ const Value t184771 = ({ Value t184770 = get(get(get(K_82462, NM(144), SITE(121761)), NM(78), SITE(121762)), NM(408), SITE(121763)); element(t184770, get(({ const Value t184768 = get(K_82462, NM(144), SITE(121764)); ({ const Value t184769[] = {get(q2_82463, NM(77), SITE(121765))}; invoke(t184768, NM(53), SITE(121766), t184769, uint32_t(1)); }); }), NM(393), SITE(121767))); }); if (t184771.none()) goto L184766; get(t184771, NM(430), SITE(121768)); }); L184766: t184767; });
double w_82472 = 3.4; Value col_82473 = (truthy(n3_82471) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_82474 = ({ const Value t184772[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82466, undefined, t184772, uint32_t(1)); });
(void)({ const Value t184773 = P15_82465; ({ const Value t184774[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t184775[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_82466, undefined, t184775, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_82465, NM(250), SITE(121769))))))}; invoke(t184773, NM(261), SITE(121770), t184774, uint32_t(3)); }); });
(void)({ const Value t184776[] = {K_82462, P15_82465, Value(((-w_82472) / 2.0)), Value(2.3), Value(w_82472), Value(1.7), col_82473}; call(G.blue_3316, undefined, t184776, uint32_t(7)); });
{ double e_82475 = 0.0;
for (; (e_82475 < 2.0); (e_82475 = (e_82475 + 1.0))) {
{
const Value t184779 = listOf(({ Value t184778 = G.PLACES4_3318; element(t184778, (truthy(e_82475) ? far1_82468 : near1_82467)); })); Value jp_82476 = element(t184779, 0.0); Value en_82477 = element(t184779, 1.0); double y_82478 = (3.32 - (e_82475 * 0.74)); double km_82479 = ({ double t184781 = (3.0 + double(i32((num(({ const Value t184780[] = {get(q2_82463, NM(135), SITE(121771)), Value(8.0)}; call(G.hash_228, undefined, t184780, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t184781 + (e_82475 * num(gap3_82469))); });
(void)({ const Value t184782 = P15_82465; ({ const Value t184783[] = {jp_82476, Value((-1.5)), Value(y_82478), Value(0.42), W9_82474, TX(12)}; invoke(t184782, NM(37), SITE(121772), t184783, uint32_t(6)); }); });
(void)({ const Value t184784 = P15_82465; ({ const Value t184785[] = {en_82477, Value((-0.42)), Value((y_82478 + 0.04)), Value(0.22), W9_82474, TX(12)}; invoke(t184784, NM(37), SITE(121773), t184785, uint32_t(6)); }); });
(void)({ const Value t184786 = P15_82465; ({ const Value t184787[] = {add(Value(km_82479), TX(2)), Value(1.52), Value(y_82478), Value(0.36), W9_82474, TX(9)}; invoke(t184786, NM(37), SITE(121774), t184787, uint32_t(6)); }); });
}
} }
(void)({ const Value t184788 = P15_82465; ({ const Value t184789[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t184790[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_82466, undefined, t184790, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_82465, NM(250), SITE(121775))))))}; invoke(t184788, NM(261), SITE(121776), t184789, uint32_t(3)); }); });
(void)({ const Value t184791 = P15_82465; ({ const Value t184792[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t184793[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_82466, undefined, t184793, uint32_t(1)); })}; invoke(t184791, NM(260), SITE(121777), t184792, uint32_t(2)); }); });
(void)({ const Value t184794 = P15_82465; ({ const Value t184795[] = {Value(toStr(no_82470)), Value(0.0), Value(1.78), Value(0.27), W9_82474}; invoke(t184794, NM(37), SITE(121778), t184795, uint32_t(5)); }); });
return undefined;
}
// monkwalk 101246
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value K_82594 = c[0]; Value q2_82595 = c[1]; Value T5_82596 = c[2]; 
bool still12_82597 = less(({ const Value t185181 = T5_82596; ({ const Value t185182[] = {Value(4.0)}; invoke(t185181, NM(152), SITE(122002), t185182, uint32_t(1)); }); }), Value(0.4), 0); Value one9_82598 = Value(function(w13578, "one9", 3, {K_82594, q2_82595, Value(still12_82597), T5_82596}, 2));
if (still12_82597) { (void)({ Value t185185 = get(q2_82595, NM(77), SITE(122003)); f13578(t185185, Value((less(({ const Value t185183 = T5_82596; ({ const Value t185184[] = {Value(1.0)}; invoke(t185183, NM(152), SITE(122004), t185184, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_82594, q2_82595, still12_82597, T5_82596); });
 } else { (void)({ const Value t185186[] = {K_82594, get(q2_82595, NM(77), SITE(122005)), get(q2_82595, NM(133), SITE(122006)), get(q2_82595, NM(135), SITE(122007)), Value(44.0), Value(0.9), Value(object()), one9_82598}; call(G.goes_3270, undefined, t185186, uint32_t(8)); });
 }
return undefined;
}
// species 102966
Value w13726(const Call& c) { (void)c;     Value r_83338 = c[0]; 
return (less(r_83338, Value(0.34), 0) ? listed({TX(2335), Value(5.0), Value(10.0)}) : (less(r_83338, Value(0.66), 0) ? listed({TX(8660), Value(7.0), Value(13.0)}) : (less(r_83338, Value(0.92), 0) ? listed({TX(2372), Value(11.0), Value(20.0)}) : listed({TX(2296), Value(5.0), Value(9.0)}))));
}
// function 103281
Value w13762(const Call& c) { (void)c;   const Value k2_83512 = c.fn->held_()[0]; const Value ox2_83510 = c.fn->held_()[1]; const Value m4_83509 = c.fn->held_()[2];  Value X_83521 = c[0]; 
return Value((((num(X_83521) / num(k2_83512)) - num(ox2_83510)) / num(m4_83509)));
}
// tone3 104795
double f13844(double n3_83811) { 
return (0.9 + (0.2 * Jmod((n3_83811 * 0.618), 1.0)));
}
// h4 104978
Value f13871(Value x2_84081, Value y_84064, Value W9_84058) { 
return add(y_84064, ({ const Value t188318 = W9_84058; ({ const Value t188319[] = {x2_84081}; invoke(t188318, NM(1028), SITE(123877), t188319, uint32_t(1)); }); }));
}
// function 105100
Value w13878(const Call& c) { (void)c;   const Value T5_84122 = c.fn->held_()[0]; const double m3_84128 = num(c.fn->held_()[1]); const Value x_84134 = c.fn->held_()[2]; const double O2_84129 = num(c.fn->held_()[3]);  Value z_84135 = c[0]; 
return ({ const Value t188371 = T5_84122; ({ const Value t188372[] = {add(Value(m3_84128), x_84134), add(Value(O2_84129), z_84135)}; invoke(t188371, NM(665), SITE(123895), t188372, uint32_t(2)); }); });
}
// near9 105388
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value w_84201 = c[0]; Value X_84202 = c[1]; 
if (truthy(({ const bool t188427 = !equal(get(get(w_84201, NM(78), SITE(123913)), NM(49), SITE(123914)), TX(42)); t188427 ? Value(t188427) : get(w_84201, NM(117), SITE(123915)); }))) {
return G.NONE4_3508;
}
Value m3_84203 = ({ const Value t188428 = G.M4_3507; ({ const Value t188429[] = {w_84201}; invoke(t188428, NM(191), SITE(123916), t188429, uint32_t(1)); }); });
if (!truthy(m3_84203)) {
(void)({ const Value t188430 = G.M4_3507; ({ const Value t188431[] = {w_84201, (m3_84203 = construct(global(NM(412), SITE(123917)), nullptr, uint32_t(0)))}; invoke(t188430, NM(194), SITE(123918), t188431, uint32_t(2)); }); });
}
double k_84204 = std::floor((num(X_84202) / G.CELL11_3500));
Value l_84205 = ({ const Value t188432 = m3_84203; ({ const Value t188433[] = {Value(k_84204)}; invoke(t188432, NM(191), SITE(123919), t188433, uint32_t(1)); }); });
if (!truthy(l_84205)) {
{
if (less(get(m3_84203, NM(192), SITE(123920)), Value(400.0), 1)) {
(void)({ const Value t188434 = m3_84203; invoke(t188434, NM(193), SITE(123921), nullptr, uint32_t(0)); });
}
(void)({ const Value t188435 = m3_84203; ({ const Value t188436[] = {Value(k_84204), (l_84205 = ({ const Value t188437 = w_84201; ({ const Value t188438[] = {Value((({ double t188439 = (k_84204 * G.CELL11_3500); (t188439 - G.REACH5_3501); }) - 2.0)), Value((({ double t188440 = ((k_84204 + 1.0) * G.CELL11_3500); (t188440 + G.REACH5_3501); }) + 2.0)), TX(48)}; invoke(t188437, NM(74), SITE(123922), t188438, uint32_t(3)); }); }))}; invoke(t188435, NM(194), SITE(123923), t188436, uint32_t(2)); }); });
}
}
return l_84205;
}
// lamp8 105713
Value w13941(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_84452 = c.fn->held_()[0]; const Value m3_84446 = c.fn->held_()[1]; const Value U2_84444 = c.fn->held_()[2]; const Value V4_84445 = c.fn->held_()[3];  Value u_84499 = c[0]; Value y_84500 = c[1]; 
if (less(dim15_84452, Value(0.05), 1)) {
(void)({ const Value t188879 = get(self, NM(273), SITE(124226)); ({ const Value t188880[] = {listed({f13934(u_84499, y_84500, Value(0.0), m3_84446, U2_84444, V4_84445), (less(u_84499, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_84499, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t188879, NM(2), SITE(124227), t188880, uint32_t(1)); }); });
}
return undefined;
}
// seat 107004
Value w14006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84892 = c[0]; Value d_84893 = c[1]; Value c2_84894 = c[2]; Value t189450 = c[3]; if (t189450.undef()) t189450 = Value(1.0); Value full_84895 = t189450; 
(void)({ const Value t189451 = self; ({ const Value t189452[] = {X_84892, d_84893}; invoke(t189451, NM(53), SITE(124553), t189452, uint32_t(2)); }); });
for (Walk t189453(listed({Value((-0.2)), Value(0.2)})); t189453.next();) { Value q2_84896 = t189453.now();
{
(void)({ const Value t189454 = self; ({ const Value t189455[] = {add(X_84892, q2_84896), d_84893, Value(0.0), Value(0.42), Value(0.045), ({ const Value t189456[] = {c2_84894, Value(0.8)}; call(G.dim8_3573, undefined, t189456, uint32_t(2)); })}; invoke(t189454, NM(478), SITE(124554), t189455, uint32_t(6)); }); });
(void)({ const Value t189457 = self; ({ const Value t189458[] = {add(X_84892, q2_84896), add(d_84893, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t189459[] = {c2_84894, Value(0.7)}; call(G.dim8_3573, undefined, t189459, uint32_t(2)); })}; invoke(t189457, NM(478), SITE(124555), t189458, uint32_t(6)); }); });
}
}
(void)({ const Value t189460 = self; ({ const Value t189461[] = {Value((num(X_84892) - 0.24)), add(X_84892, Value(0.24)), Value((num(d_84893) - 0.02)), add(d_84893, Value(0.42)), Value(0.42), Value(0.42), c2_84894}; invoke(t189460, NM(434), SITE(124556), t189461, uint32_t(7)); }); });
(void)({ const Value t189462 = self; ({ const Value t189463[] = {Value((num(X_84892) - 0.24)), add(X_84892, Value(0.24)), Value(0.46), Value(0.86), add(d_84893, Value(0.42)), ({ const Value t189464[] = {c2_84894, Value(0.92)}; call(G.dim8_3573, undefined, t189464, uint32_t(2)); })}; invoke(t189462, NM(356), SITE(124557), t189463, uint32_t(6)); }); });
if (truthy(full_84895)) {
(void)({ const Value t189465 = self; ({ const Value t189466[] = {X_84892, add(d_84893, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t189465, NM(1682), SITE(124558), t189466, uint32_t(4)); }); });
}
return undefined;
}
// function 108156
Value w14104(const Call& c) { (void)c;   const Value K_85520 = c.fn->held_()[0];  Value a2_85574 = c[0]; 
return ({ const Value t191355 = K_85520; ({ const Value t191356[] = {a2_85574, Value(5.4), Value(2.8), Value(3.0)}; invoke(t191355, NM(3179), SITE(125432), t191356, uint32_t(4)); }); });
}
// function 109033
Value w14134(const Call& c) { (void)c;   const Value s2_85707 = c.fn->held_()[0];  Value a2_85714 = c[0]; Value b_85715 = c[1]; 
return Value(({ double t191786 = std::fabs((num(get(a2_85714, NM(108), SITE(125698))) - num(s2_85707))); (t191786 - std::fabs((num(get(b_85715, NM(108), SITE(125699))) - num(s2_85707)))); }));
}
// florida 109557
Value w14158(const Call& c) { Globals& G = *now_; (void)c;     Value R4_85800 = c[0]; 
return ({ Arr* t191843 = array(2); spread(t191843, (truthy(get(R4_85800, NM(3102), SITE(125737))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t191843, (truthy(get(R4_85800, NM(1594), SITE(125738))) ? G.FARS_3654 : Value(array()))); Value{t191843}; });
}
// function 110518
Value w14353(const Call& c) { (void)c;   const Value o_86818 = c.fn->held_()[0]; const Value e_86827 = c.fn->held_()[1];  Value f3_86831 = c[0]; 
return add(({ const Value t193500[] = {f3_86831}; call(o_86818, undefined, t193500, uint32_t(1)); }), e_86827);
}
// function 111021
Value w14462(const Call& c) { (void)c;   const double w_87331 = num(c.fn->held_()[0]); const double h4_87332 = num(c.fn->held_()[1]); const Value t_87333 = c.fn->held_()[2];  Value B13_87335 = c[0]; 
(void)({ const Value t194202 = B13_87335; ({ const Value t194203[] = {Value(((-w_87331) / 2.0)), Value(0.0), Value(w_87331), Value(h4_87332), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t194202, NM(107), SITE(127432), t194203, uint32_t(6)); }); });
(void)({ const Value t194204 = B13_87335; ({ const Value t194205[] = {t_87333, Value(0.0), Value((h4_87332 * 0.27)), Value(Jmin((h4_87332 * 0.72), ((w_87331 * 1.9) / num(lengthOf(t_87333, SITE(127433)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t194204, NM(37), SITE(127434), t194205, uint32_t(5)); }); });
return undefined;
}
// lum 111108
Value w14481(const Call& c) { (void)c;     Value c2_87444 = c[0]; 
return Value((truthy(c2_87444) ? ({ double t194310 = ({ double t194309 = (num(element(c2_87444, 0.0)) * 0.3); (t194309 + (num(element(c2_87444, 1.0)) * 0.59)); }); (t194310 + (num(element(c2_87444, 2.0)) * 0.11)); }) : 128.0));
}
// aside2 112758
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value n3_87624 = c[0]; 
double a2_87626 = ((f14562(1.0, n3_87624) * 2.0) - 1.0);
return listed({Value((a2_87626 * 0.75)), Value(((a2_87626 * 1.2) + (((f14562(2.0, n3_87624) * 2.0) - 1.0) * 1.6))), Value(({ double t194645 = f14562(3.0, n3_87624); (t194645 * G.TAU57_3749); }))});
}
// constructor 112833
Value w14567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t194668 = ({ const Value t194667[] = {Value((G.NS2_3758 * 9.0))}; construct(global(NM(528), SITE(127795)), t194667, uint32_t(1)); }); set(self, NM(631), t194668, SITE(127796)); t194668; });
(void)({ const Value t194670 = ({ const Value t194669[] = {Value((G.NK_3759 * 6.0))}; construct(global(NM(528), SITE(127797)), t194669, uint32_t(1)); }); set(self, NM(1016), t194670, SITE(127798)); t194670; });
(void)({ const Value t194672 = ({ const Value t194671[] = {Value((G.NB_3760 * 11.0))}; construct(global(NM(528), SITE(127799)), t194671, uint32_t(1)); }); set(self, NM(826), t194672, SITE(127800)); t194672; });
(void)({ const Value t194674 = ({ const Value t194673[] = {Value((G.NB_3760 * 3.0))}; construct(global(NM(528), SITE(127801)), t194673, uint32_t(1)); }); set(self, NM(653), t194674, SITE(127802)); t194674; });
(void)({ const Value t194676 = ({ const Value t194675[] = {Value((G.NM3_3761 * 4.0))}; construct(global(NM(528), SITE(127803)), t194675, uint32_t(1)); }); set(self, NM(1324), t194676, SITE(127804)); t194676; });
(void)({ const Value t194678 = ({ const Value t194677[] = {Value((G.NM3_3761 * 2.0))}; construct(global(NM(528), SITE(127805)), t194677, uint32_t(1)); }); set(self, NM(1411), t194678, SITE(127806)); t194678; });
(void)({ const double t194679 = 0.0; set(self, NM(133), Value(t194679), SITE(127807)); t194679; });
(void)({ const double t194680 = 0.0; set(self, NM(1), Value(t194680), SITE(127808)); t194680; });
(void)({ const double t194683 = ({ const double t194682 = ({ const double t194681 = 0.0; set(self, NM(3216), Value(t194681), SITE(127809)); t194681; }); set(self, NM(3217), Value(t194682), SITE(127810)); t194682; }); set(self, NM(2609), Value(t194683), SITE(127811)); t194683; });
(void)({ const Value t194685 = ({ const Value t194684[] = {Value(12.0)}; construct(global(NM(528), SITE(127812)), t194684, uint32_t(1)); }); set(self, NM(551), t194685, SITE(127813)); t194685; });
(void)({ const double t194686 = (-0.5); set(self, NM(288), Value(t194686), SITE(127814)); t194686; });
(void)({ const double t194687 = 0.0; set(self, NM(252), Value(t194687), SITE(127815)); t194687; });
return self;
}
// function 114364
Value w14614(const Call& c) { (void)c;     Value q2_87857 = c[0]; 
return Value((truthy(get(q2_87857, NM(3098), SITE(128172))) ? 1.0 : 0.0));
}
// ready 114917
Value w14677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88145 = c[0]; 
if (!truthy(({ const Value t195950 = self; ({ const Value t195951[] = {k_88145}; invoke(t195950, NM(1708), SITE(128748), t195951, uint32_t(1)); }); }))) {
return Value(true);
}
Value D10_88146 = ({ const Value t195952 = self; ({ const Value t195953[] = {k_88145}; invoke(t195952, NM(3245), SITE(128749), t195953, uint32_t(1)); }); });
double n3_88147 = 0.0;
for (Walk t195954(({ const Value t195955 = self; ({ const Value t195956[] = {k_88145}; invoke(t195955, NM(3247), SITE(128750), t195956, uint32_t(1)); }); })); t195954.next();) { Value q2_88148 = t195954.now();
for (Walk t195957(listed({Value((-1.0)), Value(1.0)})); t195957.next();) { Value side7_88149 = t195957.now();
{ double j_88150 = 0.0;
for (; ({ double t195959 = j_88150; less(Value(t195959), lengthOf(D10_88146, SITE(128751)), 0); }); (j_88150 = (j_88150 + 1.0))) {
if (({ Value t195962 = ({ Value t195961 = ({ Value t195960 = get(q2_88148, NM(197), SITE(128752)); element(t195960, (less(side7_88149, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t195961, j_88150); }); equal(t195962, ({ 0.0; undefined; })); })) {
{
if ((n3_88147 == 220.0)) {
return Value(false);
}
(void)({ const Value t195963 = self; ({ const Value t195964[] = {q2_88148, side7_88149, Value(j_88150)}; invoke(t195963, NM(3246), SITE(128753), t195964, uint32_t(3)); }); });
Value p_88151 = get(q2_88148, NM(236), SITE(128754));
if (truthy(({ const Value t195965 = p_88151; !truthy(t195965) ? t195965 : Value(less(element(D10_88146, j_88150), Value(420.0), 0)); }))) {
{
Value o_88152 = ({ Value t195969 = (less(side7_88149, Value(0.0), 0) ? get(p_88151, NM(1688), SITE(128755)) : get(p_88151, NM(1689), SITE(128756))); add(t195969, (((j_88150 == 2.0) && !truthy(get(self, NM(340), SITE(128761)))) ? (!equal(({ const Value t195968[] = {get(self, NM(4), SITE(128759)), get(p_88151, NM(77), SITE(128760))}; call(G.front4_3539, undefined, t195968, uint32_t(2)); }), null) ? ({ const Value t195966[] = {({ const Value t195967[] = {get(self, NM(4), SITE(128757)), get(p_88151, NM(77), SITE(128758))}; call(G.front4_3539, undefined, t195967, uint32_t(2)); })}; call(G.wing_3538, undefined, t195966, uint32_t(1)); }) : element(D10_88146, j_88150)) : element(D10_88146, j_88150))); });
(void)({ const Value t195970 = self; ({ const Value t195971[] = {q2_88148, side7_88149, Value(j_88150), get(p_88151, NM(77), SITE(128762)), ({ const Value t195972 = self; ({ const Value t195973[] = {p_88151, Value((num(side7_88149) * num(o_88152)))}; invoke(t195972, NM(1697), SITE(128763), t195973, uint32_t(2)); }); }), element(D10_88146, j_88150)}; invoke(t195970, NM(868), SITE(128764), t195971, uint32_t(6)); }); });
}
}
(n3_88147 = (n3_88147 + 1.0));
}
}
} }
}
}
return Value((n3_88147 == 0.0));
}
// function 115098
Value w14700(const Call& c) { (void)c;     Value q2_88343 = c[0]; 
return ({ const Value t196268 = get(q2_88343, NM(926), SITE(129001)); truthy(t196268) ? t196268 : Value(0.0); });
}
// keep4 115231
Value f14731(Value p_88494, Value l_88495, Value K_88489, Value fine_88350, Value D10_88349, Value side7_88416) { 
return ({ const Value t196881 = K_88489; ({ const Value t196882[] = {f14730(get(p_88494, NM(77), SITE(129594)), fine_88350, D10_88349, side7_88416), ({ const Value t196883 = l_88495; ({ const Value t196884[] = {Value(function(w14732, "", 1, {}, 2))}; invoke(t196883, NM(16), SITE(129595), t196884, uint32_t(1)); }); })}; invoke(t196881, NM(194), SITE(129596), t196882, uint32_t(2)); }); });
}
// function 116539
Value w14941(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_89738 = c.fn->held_()[0]; const Value sg_89766 = c.fn->held_()[1]; const Value out10_89739 = c.fn->held_()[2]; const Value off3_89745 = c.fn->held_()[3];  Value m3_89769 = c[0]; Value b_89770 = c[1]; 
Value p_89771 = ({ const Value t199150 = self; ({ const Value t199151[] = {Value(({ Value t199152 = add(get(i_89738, NM(108), SITE(131922)), Value(25.0)); (num(t199152) - (num(sg_89766) * num(m3_89769))); })), out10_89739}; invoke(t199150, NM(188), SITE(131923), t199151, uint32_t(2)); }); }); Value o_89772 = ({ const Value t199153[] = {p_89771, ({ Value t199154 = f14938(p_89771, i_89738, off3_89745); add(t199154, Value((num(sg_89766) * num(b_89770)))); })}; call(G.bow2_3389, undefined, t199153, uint32_t(2)); });
return listed({({ Value t199155 = get(p_89771, NM(7), SITE(131924)); add(t199155, Value((num(get(p_89771, NM(154), SITE(131925))) * num(o_89772)))); }), Value(({ Value t199156 = get(p_89771, NM(215), SITE(131926)); (num(t199156) - num(get(out10_89739, NM(8), SITE(131927)))); })), ({ Value t199157 = get(p_89771, NM(133), SITE(131928)); add(t199157, Value((num(get(p_89771, NM(140), SITE(131929))) * num(o_89772)))); })});
}
// function 116604
Value w14949(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_89830 = c[0]; 
return (truthy(({ const Value t199222 = self; ({ const Value t199223[] = {k_89830}; invoke(t199222, NM(1942), SITE(131982), t199223, uint32_t(1)); }); })) ? ({ const Value t199218 = self; ({ const Value t199219[] = {k_89830, Value(G.PIECE_3850), Value(10.0), ({ const Value t199220 = self; ({ const Value t199221[] = {k_89830}; invoke(t199220, NM(3245), SITE(131980), t199221, uint32_t(1)); }); }), Value(true)}; invoke(t199218, NM(3280), SITE(131981), t199219, uint32_t(5)); }); }) : null);
}
// got 116855
Value w14969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_89924 = c[0]; Value q2_89925 = c[1]; 
if (equal(n3_89924, get(self, NM(2769), SITE(132390)))) {
{
(void)({ const Value t199563 = q2_89925; set(self, NM(1654), t199563, SITE(132391)); t199563; });
(void)({ const double t199564 = 0.0; set(self, NM(1404), Value(t199564), SITE(132392)); t199564; });
}
}
return undefined;
}
// nose 119104
Value w15095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90393 = c[0]; 
(void)({ Value t200829 = ({ const Value t200828[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3922, undefined, t200828, uint32_t(4)); }); f4855(P15_90393, t200829, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t200830 = P15_90393; ({ const Value t200831[] = {({ const Value t200832[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3924, undefined, t200832, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.7)}; invoke(t200830, NM(1855), SITE(133157), t200831, uint32_t(4)); }); });
(void)({ const Value t200833 = P15_90393; ({ const Value t200834[] = {TX(1905), ({ const Value t200835[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3922, undefined, t200835, uint32_t(4)); })}; invoke(t200833, NM(272), SITE(133158), t200834, uint32_t(2)); }); });
Value d_90394 = ({ const Value t200836[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t200836, uint32_t(7)); });
(void)({ const Value t200837[] = {P15_90393, d_90394, Value(56.0), Value(69.0)}; call(G.hole2_3948, undefined, t200837, uint32_t(4)); });
(void)({ const Value t200838[] = {P15_90393, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2577), Value(0.8)}; call(G.slats_3947, undefined, t200838, uint32_t(8)); });
(void)({ const Value t200839 = P15_90393; ({ const Value t200840[] = {d_90394, Value(1.1), TX(2594), Value(0.8)}; invoke(t200839, NM(198), SITE(133159), t200840, uint32_t(4)); }); });
(void)({ const Value t200841[] = {P15_90393, ({ const Value t200842[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3925, undefined, t200842, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3948, undefined, t200841, uint32_t(4)); });
(void)({ const Value t200843 = P15_90393; ({ const Value t200844[] = {({ const Value t200845[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3924, undefined, t200845, uint32_t(4)); }), TX(1477)}; invoke(t200843, NM(121), SITE(133160), t200844, uint32_t(2)); }); });
(void)f4867(P15_90393, 70.0, 32.0, 3.5);
return undefined;
}
// back 120106
Value w15168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90574 = c[0]; 
(void)({ const Value t201933 = P15_90574; ({ const Value t201934[] = {({ const Value t201935[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3923, undefined, t201935, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.8)}; invoke(t201933, NM(198), SITE(133471), t201934, uint32_t(4)); }); });
(void)({ const Value t201936 = P15_90574; ({ const Value t201937[] = {({ const Value t201938[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3923, undefined, t201938, uint32_t(5)); }), TX(2555)}; invoke(t201936, NM(121), SITE(133472), t201937, uint32_t(2)); }); });
(void)({ const Value t201939[] = {P15_90574, Value(20.0), Value(104.0), Value(36.0), TX(2577)}; call(G.spare_3969, undefined, t201939, uint32_t(5)); });
(void)({ const Value t201940[] = {P15_90574, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(9048), Value(true), Value(1.2), TX(2555)}; call(G.lam_7076, undefined, t201940, uint32_t(6)); });
(void)({ const Value t201941 = P15_90574; ({ const Value t201942[] = {({ const Value t201943[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3923, undefined, t201943, uint32_t(5)); }), TX(2555)}; invoke(t201941, NM(196), SITE(133473), t201942, uint32_t(2)); }); });
(void)({ const Value t201944[] = {P15_90574, Value(92.0), TX(2572), Value((-46.0))}; call(G.plate5_7080, undefined, t201944, uint32_t(4)); });
(void)({ const Value t201945 = P15_90574; ({ const Value t201946[] = {({ const Value t201947[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3923, undefined, t201947, uint32_t(5)); }), TX(2576), Value(0.8)}; invoke(t201945, NM(196), SITE(133474), t201946, uint32_t(3)); }); });
(void)({ const Value t201948 = P15_90574; ({ const Value t201949[] = {TX(9057), Value(2.6), TX(2555), Value(1.0)}; invoke(t201948, NM(198), SITE(133475), t201949, uint32_t(4)); }); });
(void)({ const Value t201950[] = {P15_90574, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3938, undefined, t201950, uint32_t(4)); });
return undefined;
}
// lid 120147
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90578 = c[0]; 
for (Walk t201989(listed({Value(98.0), Value(128.0), Value(158.0)})); t201989.next();) { Value y_90579 = t201989.now();
{
(void)({ const Value t201990 = P15_90578; ({ const Value t201991[] = {({ const Value t201992[] = {Value((-122.0)), y_90579, Value(122.0), add(y_90579, Value(5.0))}; call(G.bx_3923, undefined, t201992, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201990, NM(196), SITE(133485), t201991, uint32_t(2)); }); });
}
}
return undefined;
}
// first 120328
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90609 = c[0]; 
(void)({ const Value t202252 = P15_90609; ({ const Value t202253[] = {({ const Value t202254[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3925, undefined, t202254, uint32_t(5)); }), TX(2594)}; invoke(t202252, NM(196), SITE(133560), t202253, uint32_t(2)); }); });
(void)({ const Value t202255 = P15_90609; ({ const Value t202256[] = {({ const Value t202257[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3925, undefined, t202257, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t202255, NM(251), SITE(133561), t202256, uint32_t(4)); }); });
return undefined;
}
// ustape 121485
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90811 = c[0]; Value x_90812 = c[1]; Value y02_90813 = c[2]; Value y12_90814 = c[3]; 
{ double q2_90815 = 0.0;
for (; ({ double t203326 = q2_90815; (t203326 < (num(x_90812) - 14.0)); }); (void)(q2_90815 = (q2_90815 + 30.0))) {
{
(void)({ const Value t203327 = P15_90811; ({ const Value t203328[] = {({ const Value t203329[] = {Value(({ double t203330 = q2_90815; (t203330 + (truthy(q2_90815) ? 0.0 : 1.0)); })), y02_90813, Value((q2_90815 + 15.0)), add(y02_90813, Value(5.0))}; call(G.bx_3923, undefined, t203329, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t203327, NM(121), SITE(133879), t203328, uint32_t(2)); }); });
(void)({ const Value t203331 = P15_90811; ({ const Value t203332[] = {({ const Value t203333[] = {Value((q2_90815 + 15.0)), y02_90813, Value(Jmin((q2_90815 + 30.0), num(x_90812))), add(y02_90813, Value(5.0))}; call(G.bx_3923, undefined, t203333, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t203331, NM(121), SITE(133880), t203332, uint32_t(2)); }); });
}
} }
(void)({ const Value t203334 = P15_90811; ({ const Value t203335[] = {({ const Value t203336[] = {Value((num(x_90812) - 26.0)), Value((num(y12_90814) - 5.0)), x_90812, y12_90814}; call(G.bx_3923, undefined, t203336, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t203334, NM(121), SITE(133881), t203335, uint32_t(3)); }); });
(void)({ const Value t203337 = P15_90811; ({ const Value t203338[] = {({ const Value t203339[] = {Value((num(x_90812) - 5.0)), Value((num(y12_90814) - 28.0)), x_90812, Value((num(y12_90814) - 5.0))}; call(G.bx_3923, undefined, t203339, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t203337, NM(121), SITE(133882), t203338, uint32_t(3)); }); });
return undefined;
}
// function 121954
Value w15316(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90905 = c.fn->held_()[0];   
return ({ const Value t203863 = P15_90905; ({ const Value t203864[] = {({ const Value t203865[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3922, undefined, t203865, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t203863, NM(121), SITE(134042), t203864, uint32_t(3)); }); });
}
// lid 123335
Value w15416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91175 = c[0]; 
(void)({ const Value t205527 = P15_91175; ({ const Value t205528[] = {({ const Value t205529[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3923, undefined, t205529, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t205527, NM(196), SITE(134585), t205528, uint32_t(3)); }); });
return undefined;
}
// bonnet 123640
Value w15446(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91259 = c[0]; 
Value d_91260 = ({ const Value t205957[] = {TX(9345)}; call(G.s_4052, undefined, t205957, uint32_t(1)); });
(void)({ const Value t205958 = P15_91259; ({ const Value t205959[] = {d_91260}; invoke(t205958, NM(196), SITE(134730), t205959, uint32_t(1)); }); });
(void)({ const Value t205960 = P15_91259; ({ const Value t205961[] = {d_91260, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1470), Value(0.6)}), listed({Value(0.6), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t205960, NM(251), SITE(134731), t205961, uint32_t(4)); }); });
(void)({ const Value t205962 = P15_91259; ({ const Value t205963[] = {({ const Value t205964[] = {TX(9346)}; call(G.s_4052, undefined, t205964, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t205962, NM(198), SITE(134732), t205963, uint32_t(4)); }); });
(void)({ const Value t205965 = P15_91259; ({ const Value t205966[] = {({ const Value t205967[] = {TX(9347)}; call(G.s_4052, undefined, t205967, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t205965, NM(198), SITE(134733), t205966, uint32_t(4)); }); });
return undefined;
}
// draw 124013
Value w15458(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91324 = c[0]; 
(void)({ const Value t206766 = P15_91324; ({ const Value t206767[] = {({ const Value t206768[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring4_4055, undefined, t206768, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t206766, NM(198), SITE(135008), t206767, uint32_t(4)); }); });
(void)({ const Value t206769 = P15_91324; ({ const Value t206770[] = {({ const Value t206771[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4055, undefined, t206771, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t206769, NM(198), SITE(135009), t206770, uint32_t(4)); }); });
(void)({ const Value t206772 = P15_91324; ({ const Value t206773[] = {({ const Value t206774[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring4_4055, undefined, t206774, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t206772, NM(198), SITE(135010), t206773, uint32_t(4)); }); });
(void)({ const Value t206775 = P15_91324; ({ const Value t206776[] = {({ const Value t206777[] = {TX(9535)}; call(G.s_4052, undefined, t206777, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t206775, NM(121), SITE(135011), t206776, uint32_t(2)); }); });
(void)({ const Value t206778 = P15_91324; ({ const Value t206779[] = {({ const Value t206780[] = {TX(9536)}; call(G.s_4052, undefined, t206780, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t206778, NM(121), SITE(135012), t206779, uint32_t(2)); }); });
Value H6_91325 = ({ const Value t206781[] = {TX(9537)}; call(G.m_4053, undefined, t206781, uint32_t(1)); });
(void)({ const Value t206782 = P15_91324; ({ const Value t206783[] = {H6_91325, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t206782, NM(196), SITE(135013), t206783, uint32_t(2)); }); });
(void)({ const Value t206784 = P15_91324; ({ const Value t206785[] = {H6_91325, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t206784, NM(251), SITE(135014), t206785, uint32_t(4)); }); });
(void)({ const Value t206786 = P15_91324; ({ const Value t206787[] = {H6_91325, Value(0.35), TX(1477), Value(0.8)}; invoke(t206786, NM(198), SITE(135015), t206787, uint32_t(4)); }); });
(void)({ const Value t206788 = P15_91324; ({ const Value t206789[] = {({ const Value t206790[] = {TX(9538)}; call(G.s_4052, undefined, t206790, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t206788, NM(198), SITE(135016), t206789, uint32_t(4)); }); });
return undefined;
}
// knob2 125093
Value f15491(double x_91606, double y_91607, Value c2_91608, double r_91609, Value P15_91599) { Globals& G = *now_; if (missing(r_91609)) r_91609 = 1.7; 
(void)({ const Value t209021 = P15_91599; ({ const Value t209022[] = {({ const Value t209023[] = {Value(x_91606), Value(y_91607), Value(r_91609)}; call(G.ring4_4055, undefined, t209023, uint32_t(3)); }), c2_91608}; invoke(t209021, NM(196), SITE(135794), t209022, uint32_t(2)); }); });
(void)({ const Value t209024 = P15_91599; ({ const Value t209025[] = {({ const Value t209026[] = {Value(x_91606), Value(y_91607), Value((r_91609 * 0.55))}; call(G.ring4_4055, undefined, t209026, uint32_t(3)); }), TX(1477)}; invoke(t209024, NM(196), SITE(135795), t209025, uint32_t(2)); }); });
(void)({ const Value t209027 = P15_91599; ({ const Value t209028[] = {glue({TX(1694), Value(x_91606), TX(1), Value(y_91607), TX(2547), Value((x_91606 - (r_91609 * 0.5))), TX(1), Value((y_91607 + (r_91609 * 0.75)))}), Value(0.35), TX(1628), Value(0.9)}; invoke(t209027, NM(198), SITE(135796), t209028, uint32_t(4)); }); });
return undefined;
}
// bonnet 126851
Value w15575(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92107 = c[0]; 
Value b_92108 = ({ const Value t212621[] = {TX(10644)}; call(G.shut_4079, undefined, t212621, uint32_t(1)); });
(void)({ const Value t212622 = P15_92107; ({ const Value t212623[] = {b_92108, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t212622, NM(251), SITE(137002), t212623, uint32_t(4)); }); });
(void)({ const Value t212624 = P15_92107; ({ const Value t212625[] = {({ const Value t212626[] = {TX(10645)}; call(G.run4_4080, undefined, t212626, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t212624, NM(198), SITE(137003), t212625, uint32_t(4)); }); });
(void)({ const Value t212627 = P15_92107; ({ const Value t212628[] = {({ const Value t212629[] = {TX(10646)}; call(G.run4_4080, undefined, t212629, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t212627, NM(198), SITE(137004), t212628, uint32_t(4)); }); });
(void)({ const Value t212630 = P15_92107; ({ const Value t212631[] = {({ const Value t212632[] = {TX(10647)}; call(G.run4_4080, undefined, t212632, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t212630, NM(198), SITE(137005), t212631, uint32_t(4)); }); });
(void)({ const Value t212633 = P15_92107; ({ const Value t212634[] = {({ const Value t212635[] = {TX(10648)}; call(G.run4_4080, undefined, t212635, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t212633, NM(198), SITE(137006), t212634, uint32_t(4)); }); });
return undefined;
}
// rear 128300
Value w15640(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92432 = c[0]; 
Value D10_92433 = ({ const Value t215322[] = {G.B10_4140}; call(G.sym_4128, undefined, t215322, uint32_t(1)); });
(void)({ const Value t215323 = P15_92432; ({ const Value t215324[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t215323, NM(568), SITE(137917), t215324, uint32_t(3)); }); });
(void)({ const Value t215325[] = {P15_92432, Value(124.0), Value(14.0), Value(33.0)}; call(G.under9_4134, undefined, t215325, uint32_t(4)); });
(void)({ const Value t215326 = P15_92432; ({ const Value t215327[] = {D10_92433}; invoke(t215326, NM(196), SITE(137918), t215327, uint32_t(1)); }); });
(void)({ const Value t215328[] = {P15_92432, D10_92433, Value(87.0), Value(25.0), Value(144.0)}; call(G.round12_4132, undefined, t215328, uint32_t(5)); });
(void)({ const Value t215329[] = {P15_92432, D10_92433, Value(57.0), Value(62.6), Value(65.4), TX(1409), Value(0.55)}; call(G.band5_4133, undefined, t215329, uint32_t(7)); });
(void)({ const Value t215330[] = {P15_92432, D10_92433, Value(34.0), Value(46.0), Value(58.0), TX(1470), Value(0.4)}; call(G.band5_4133, undefined, t215330, uint32_t(7)); });
(void)({ const Value t215331[] = {P15_92432, TX(11121), TX(11122), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_4135, undefined, t215331, uint32_t(6)); });
(void)({ const Value t215332 = P15_92432; ({ const Value t215333[] = {TX(11123), Value(0.4), TX(2550), Value(0.3)}; invoke(t215332, NM(1855), SITE(137919), t215333, uint32_t(4)); }); });
(void)({ const Value t215334 = P15_92432; ({ const Value t215335[] = {TX(11124), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.4), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t215334, NM(251), SITE(137920), t215335, uint32_t(4)); }); });
(void)({ const Value t215336 = P15_92432; ({ const Value t215337[] = {TX(11125), Value(0.5), TX(2550), Value(0.55)}; invoke(t215336, NM(198), SITE(137921), t215337, uint32_t(4)); }); });
(void)({ const Value t215338 = P15_92432; ({ const Value t215339[] = {TX(11126), Value(0.55), TX(2550), Value(0.85)}; invoke(t215338, NM(1855), SITE(137922), t215339, uint32_t(4)); }); });
(void)({ const Value t215340 = P15_92432; ({ const Value t215341[] = {TX(11127), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.5), TX(1470), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.22)})})}; invoke(t215340, NM(1856), SITE(137923), t215341, uint32_t(4)); }); });
(void)({ const Value t215342 = P15_92432; ({ const Value t215343[] = {({ const Value t215344[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_4130, undefined, t215344, uint32_t(3)); }), TX(1470)}; invoke(t215342, NM(196), SITE(137924), t215343, uint32_t(2)); }); });
(void)({ const Value t215345 = P15_92432; ({ const Value t215346[] = {({ const Value t215347[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_4130, undefined, t215347, uint32_t(3)); }), TX(2594)}; invoke(t215345, NM(196), SITE(137925), t215346, uint32_t(2)); }); });
(void)({ const Value t215348 = P15_92432; ({ const Value t215349[] = {TX(11128), Value(0.9), TX(1477)}; invoke(t215348, NM(198), SITE(137926), t215349, uint32_t(3)); }); });
(void)({ const Value t215350 = P15_92432; ({ const Value t215351[] = {TX(11129), Value(0.7), TX(1477), Value(0.9)}; invoke(t215350, NM(198), SITE(137927), t215351, uint32_t(4)); }); });
(void)({ const Value t215352 = P15_92432; ({ const Value t215353[] = {({ const Value t215354[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_4130, undefined, t215354, uint32_t(4)); }), TX(1477)}; invoke(t215352, NM(196), SITE(137928), t215353, uint32_t(2)); }); });
Value L3_92434 = TX(11130);
(void)({ const Value t215355 = P15_92432; ({ const Value t215356[] = {L3_92434, TX(1477)}; invoke(t215355, NM(121), SITE(137929), t215356, uint32_t(2)); }); });
(void)({ const Value t215357 = P15_92432; ({ const Value t215358[] = {TX(46), TX(11131), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t215357, NM(272), SITE(137930), t215358, uint32_t(3)); }); });
Value C6_92435 = TX(11132);
(void)({ const Value t215359 = P15_92432; ({ const Value t215360[] = {C6_92435, TX(1648)}; invoke(t215359, NM(121), SITE(137931), t215360, uint32_t(2)); }); });
(void)({ const Value t215361 = P15_92432; ({ const Value t215362[] = {TX(1905), TX(11133), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t215361, NM(272), SITE(137932), t215362, uint32_t(3)); }); });
(void)({ const Value t215363 = P15_92432; ({ const Value t215364[] = {TX(2569), TX(11134)}; invoke(t215363, NM(272), SITE(137933), t215364, uint32_t(2)); }); });
(void)({ const Value t215365 = P15_92432; ({ const Value t215366[] = {({ const Value t215367[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_4130, undefined, t215367, uint32_t(3)); }), TX(1479), Value(0.6)}; invoke(t215365, NM(121), SITE(137934), t215366, uint32_t(3)); }); });
(void)({ const Value t215368 = P15_92432; ({ const Value t215369[] = {({ const Value t215370[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_4130, undefined, t215370, uint32_t(3)); }), TX(2577), Value(0.5)}; invoke(t215368, NM(121), SITE(137935), t215369, uint32_t(3)); }); });
(void)({ const Value t215371 = P15_92432; ({ const Value t215372[] = {C6_92435, Value(0.4), TX(8930), Value(0.9)}; invoke(t215371, NM(1855), SITE(137936), t215372, uint32_t(4)); }); });
(void)({ const Value t215373 = P15_92432; ({ const Value t215374[] = {({ const Value t215375[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_4130, undefined, t215375, uint32_t(3)); }), Value(0.5), TX(8930), Value(0.9)}; invoke(t215373, NM(1855), SITE(137937), t215374, uint32_t(4)); }); });
(void)({ const Value t215376 = P15_92432; ({ const Value t215377[] = {({ const Value t215378[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_4130, undefined, t215378, uint32_t(3)); }), TX(8930), Value(0.35)}; invoke(t215376, NM(121), SITE(137938), t215377, uint32_t(3)); }); });
(void)({ const Value t215379 = P15_92432; ({ const Value t215380[] = {({ const Value t215381[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_4130, undefined, t215381, uint32_t(3)); }), Value(0.5), TX(8930), Value(0.8)}; invoke(t215379, NM(1855), SITE(137939), t215380, uint32_t(4)); }); });
(void)({ const Value t215382 = P15_92432; ({ const Value t215383[] = {({ const Value t215384[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_4130, undefined, t215384, uint32_t(3)); }), TX(8930), Value(0.3)}; invoke(t215382, NM(121), SITE(137940), t215383, uint32_t(3)); }); });
(void)({ const Value t215385 = P15_92432; ({ const Value t215386[] = {L3_92434, Value(0.5), TX(2550), Value(0.8)}; invoke(t215385, NM(1855), SITE(137941), t215386, uint32_t(4)); }); });
(void)({ const Value t215387 = P15_92432; ({ const Value t215388[] = {TX(11135), Value(0.5), TX(2550), Value(0.75)}; invoke(t215387, NM(1855), SITE(137942), t215388, uint32_t(4)); }); });
Value N8_92436 = TX(11136);
(void)({ const Value t215389 = P15_92432; ({ const Value t215390[] = {N8_92436, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1470), Value(0.25)}), listed({Value(0.8), TX(1470), Value(0.75)}), listed({Value(1.0), TX(1816), Value(0.85)})})}; invoke(t215389, NM(251), SITE(137943), t215390, uint32_t(4)); }); });
(void)({ const Value t215391 = P15_92432; ({ const Value t215392[] = {N8_92436, Value(0.4), TX(2550), Value(0.5)}; invoke(t215391, NM(198), SITE(137944), t215392, uint32_t(4)); }); });
(void)({ const Value t215393 = P15_92432; ({ const Value t215394[] = {({ const Value t215395[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_4131, undefined, t215395, uint32_t(5)); }), TX(1477)}; invoke(t215393, NM(196), SITE(137945), t215394, uint32_t(2)); }); });
(void)({ const Value t215396 = P15_92432; ({ const Value t215397[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t215396, NM(600), SITE(137946), t215397, uint32_t(4)); }); });
(void)({ const Value t215398 = P15_92432; ({ const Value t215399[] = {TX(11137), TX(1477)}; invoke(t215398, NM(196), SITE(137947), t215399, uint32_t(2)); }); });
(void)({ const Value t215400 = P15_92432; ({ const Value t215401[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t215400, NM(772), SITE(137948), t215401, uint32_t(5)); }); });
(void)({ const Value t215402 = P15_92432; ({ const Value t215403[] = {TX(11138), Value(0.5), TX(2550), Value(0.6)}; invoke(t215402, NM(1855), SITE(137949), t215403, uint32_t(4)); }); });
Value G17_92437 = TX(11139);
(void)({ const Value t215404 = P15_92432; ({ const Value t215405[] = {G17_92437}; invoke(t215404, NM(196), SITE(137950), t215405, uint32_t(1)); }); });
(void)({ const Value t215406 = P15_92432; ({ const Value t215407[] = {G17_92437, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.6), TX(1499), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t215406, NM(251), SITE(137951), t215407, uint32_t(4)); }); });
(void)({ const Value t215408 = P15_92432; ({ const Value t215409[] = {TX(11140), Value(0.5), TX(2550), Value(0.8)}; invoke(t215408, NM(198), SITE(137952), t215409, uint32_t(4)); }); });
(void)({ const Value t215410 = P15_92432; ({ const Value t215411[] = {TX(1475), TX(11141)}; invoke(t215410, NM(272), SITE(137953), t215411, uint32_t(2)); }); });
if (!truthy(get(get(P15_92432, NM(137), SITE(137954)), NM(1006), SITE(137955)))) {
{
Value U2_92438 = TX(11142);
(void)({ const Value t215412 = P15_92432; ({ const Value t215413[] = {U2_92438}; invoke(t215412, NM(121), SITE(137956), t215413, uint32_t(1)); }); });
(void)({ const Value t215414 = P15_92432; ({ const Value t215415[] = {TX(11142), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.45), TX(1816), Value(0.15)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t215414, NM(1854), SITE(137957), t215415, uint32_t(4)); }); });
(void)({ const Value t215416 = P15_92432; ({ const Value t215417[] = {TX(11143), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.45), TX(1816), Value(0.15)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t215416, NM(1854), SITE(137958), t215417, uint32_t(4)); }); });
(void)({ const Value t215418 = P15_92432; ({ const Value t215419[] = {U2_92438, Value(0.4), TX(2550), Value(0.6)}; invoke(t215418, NM(1855), SITE(137959), t215419, uint32_t(4)); }); });
Value W9_92439 = TX(11144);
(void)({ const Value t215420 = P15_92432; ({ const Value t215421[] = {W9_92439}; invoke(t215420, NM(196), SITE(137960), t215421, uint32_t(1)); }); });
(void)({ const Value t215422 = P15_92432; ({ const Value t215423[] = {W9_92439, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.5), TX(1470), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t215422, NM(251), SITE(137961), t215423, uint32_t(4)); }); });
(void)({ const Value t215424 = P15_92432; ({ const Value t215425[] = {W9_92439, Value(0.4), TX(2550), Value(0.6)}; invoke(t215424, NM(198), SITE(137962), t215425, uint32_t(4)); }); });
}
}
return undefined;
}
// front 128853
Value w15657(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92523 = c[0]; 
Value D10_92524 = ({ const Value t216251[] = {G.F24_4147}; call(G.sym_4128, undefined, t216251, uint32_t(1)); });
(void)({ const Value t216252 = P15_92523; ({ const Value t216253[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t216252, NM(568), SITE(138297), t216253, uint32_t(3)); }); });
(void)({ const Value t216254[] = {P15_92523, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4134, undefined, t216254, uint32_t(4)); });
(void)({ const Value t216255 = P15_92523; ({ const Value t216256[] = {D10_92524}; invoke(t216255, NM(196), SITE(138298), t216256, uint32_t(1)); }); });
(void)({ const Value t216257[] = {P15_92523, D10_92524, Value(89.0), Value(35.0), Value(131.4)}; call(G.round12_4132, undefined, t216257, uint32_t(5)); });
Value W9_92525 = TX(11348);
(void)({ const Value t216258[] = {P15_92523, W9_92525, TX(11349), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_4135, undefined, t216258, uint32_t(6)); });
(void)({ const Value t216259 = P15_92523; ({ const Value t216260[] = {W9_92525, Value(1.0), TX(2594), Value(0.95)}; invoke(t216259, NM(198), SITE(138299), t216260, uint32_t(4)); }); });
(void)({ const Value t216261 = P15_92523; ({ const Value t216262[] = {W9_92525, Value(0.3), TX(2550), Value(0.4)}; invoke(t216261, NM(198), SITE(138300), t216262, uint32_t(4)); }); });
(void)({ const Value t216263 = P15_92523; ({ const Value t216264[] = {({ const Value t216265[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_4131, undefined, t216265, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t216263, NM(196), SITE(138301), t216264, uint32_t(3)); }); });
(void)({ const Value t216266 = P15_92523; ({ const Value t216267[] = {TX(11350), Value(0.8), TX(2594), Value(0.9)}; invoke(t216266, NM(198), SITE(138302), t216267, uint32_t(4)); }); });
(void)({ const Value t216268 = P15_92523; ({ const Value t216269[] = {TX(11351), Value(0.8), TX(2594), Value(0.9)}; invoke(t216268, NM(198), SITE(138303), t216269, uint32_t(4)); }); });
Value N8_92526 = TX(11352);
(void)({ const Value t216270 = P15_92523; ({ const Value t216271[] = {N8_92526, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1409), Value(0.75)}), listed({Value(0.4), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.25)})})}; invoke(t216270, NM(251), SITE(138304), t216271, uint32_t(4)); }); });
(void)({ const Value t216272 = P15_92523; ({ const Value t216273[] = {TX(11353), Value(0.5), TX(2550), Value(0.85)}; invoke(t216272, NM(1855), SITE(138305), t216273, uint32_t(4)); }); });
(void)({ const Value t216274 = P15_92523; ({ const Value t216275[] = {TX(11354), Value(0.6), TX(1470), Value(0.4)}; invoke(t216274, NM(198), SITE(138306), t216275, uint32_t(4)); }); });
(void)({ const Value t216276 = P15_92523; ({ const Value t216277[] = {TX(11355), Value(1.4), TX(1470), Value(0.22)}; invoke(t216276, NM(1855), SITE(138307), t216277, uint32_t(4)); }); });

(void)({ const Value t216278 = P15_92523; ({ const Value t216279[] = {f15658((-0.2)), TX(1476)}; invoke(t216278, NM(196), SITE(138308), t216279, uint32_t(2)); }); });
(void)({ const Value t216280 = P15_92523; ({ const Value t216281[] = {f15658((-0.3)), Value(0.4), TX(2550), Value(0.8)}; invoke(t216280, NM(198), SITE(138309), t216281, uint32_t(4)); }); });
(void)({ const Value t216282 = P15_92523; ({ const Value t216283[] = {f15658(1.3), TX(1499)}; invoke(t216282, NM(196), SITE(138310), t216283, uint32_t(2)); }); });
(void)({ const Value t216284 = P15_92523; ({ const Value t216285[] = {f15658(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t216284, NM(251), SITE(138311), t216285, uint32_t(4)); }); });
Value q2_92528 = ({ const Value t216286[] = {TX(11356)}; call(G.sym_4128, undefined, t216286, uint32_t(1)); });
(void)({ const Value t216287 = P15_92523; ({ const Value t216288[] = {q2_92528, TX(1477)}; invoke(t216287, NM(196), SITE(138312), t216288, uint32_t(2)); }); });
(void)({ const Value t216289 = P15_92523; ({ const Value t216290[] = {q2_92528, Value(0.5), TX(2577), Value(0.8)}; invoke(t216289, NM(198), SITE(138313), t216290, uint32_t(4)); }); });
{ double x_92532 = 1.6;
for (; (x_92532 < 56.0); (void)(x_92532 = (x_92532 + 2.4))) {
(void)({ const Value t216292 = P15_92523; ({ const Value t216293[] = {glue({TX(1694), Value(x_92532), TX(1), Value(((x_92532 > 47.0) ? (59.4 + ((x_92532 - 47.0) * 0.45)) : 58.9)), TX(2547), Value(x_92532), TX(1), Value((76.6 - (x_92532 * 0.035)))}), Value(0.28), TX(2577), Value(0.5)}; invoke(t216292, NM(1855), SITE(138314), t216293, uint32_t(4)); }); });
} }
{ double y_92533 = 60.4;
for (; (y_92533 < 75.0); (void)(y_92533 = (y_92533 + 2.1))) {
(void)({ const Value t216295 = P15_92523; ({ const Value t216296[] = {glue({TX(1694), Value((-(51.0 + ((y_92533 - 60.0) * 0.5)))), TX(1), Value(y_92533), TX(2547), Value((51.0 + ((y_92533 - 60.0) * 0.5))), TX(1), Value(y_92533)}), Value(0.28), TX(2577), Value(0.5)}; invoke(t216295, NM(198), SITE(138315), t216296, uint32_t(4)); }); });
} }
(void)({ const Value t216297 = P15_92523; ({ const Value t216298[] = {TX(11357), TX(2594)}; invoke(t216297, NM(121), SITE(138316), t216298, uint32_t(2)); }); });
Value C6_92529 = ({ const Value t216299[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_4131, undefined, t216299, uint32_t(5)); });
(void)({ const Value t216300 = P15_92523; ({ const Value t216301[] = {C6_92529, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t216300, NM(196), SITE(138317), t216301, uint32_t(2)); }); });
(void)({ const Value t216302 = P15_92523; ({ const Value t216303[] = {C6_92529, Value(0.8), TX(1476), Value(0.95)}; invoke(t216302, NM(198), SITE(138318), t216303, uint32_t(4)); }); });
(void)({ const Value t216304 = P15_92523; ({ const Value t216305[] = {({ const Value t216306[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4131, undefined, t216306, uint32_t(5)); }), TX(1477)}; invoke(t216304, NM(196), SITE(138319), t216305, uint32_t(2)); }); });
(void)({ const Value t216307 = P15_92523; ({ const Value t216308[] = {({ const Value t216309[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4131, undefined, t216309, uint32_t(5)); }), Value(0.4), TX(2594), Value(0.8)}; invoke(t216307, NM(198), SITE(138320), t216308, uint32_t(4)); }); });
(void)({ const Value t216310 = P15_92523; ({ const Value t216311[] = {({ const Value t216312[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_4130, undefined, t216312, uint32_t(3)); }), TX(1477)}; invoke(t216310, NM(121), SITE(138321), t216311, uint32_t(2)); }); });
(void)({ const Value t216313 = P15_92523; ({ const Value t216314[] = {({ const Value t216315[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_4130, undefined, t216315, uint32_t(3)); }), TX(1476)}; invoke(t216313, NM(121), SITE(138322), t216314, uint32_t(2)); }); });
(void)({ const Value t216316 = P15_92523; ({ const Value t216317[] = {TX(8932), ({ const Value t216318[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_4130, undefined, t216318, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t216316, NM(272), SITE(138323), t216317, uint32_t(3)); }); });
{ double x_92534 = 43.0;
for (; (x_92534 < 52.0); (void)(x_92534 = (x_92534 + 1.6))) {
(void)({ const Value t216320 = P15_92523; ({ const Value t216321[] = {glue({TX(1694), Value(x_92534), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_92534 - 47.0), 2.0))))), TX(2547), Value(x_92534), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_92534 - 47.0), 2.0)))))}), Value(0.25), TX(2577), Value(0.6)}; invoke(t216320, NM(1855), SITE(138324), t216321, uint32_t(4)); }); });
} }
(void)({ const Value t216322 = P15_92523; ({ const Value t216323[] = {({ const Value t216324[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_4130, undefined, t216324, uint32_t(4)); }), TX(1470), Value(0.6)}; invoke(t216322, NM(121), SITE(138325), t216323, uint32_t(3)); }); });
(void)({ const Value t216325 = P15_92523; ({ const Value t216326[] = {({ const Value t216327[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_4130, undefined, t216327, uint32_t(4)); }), TX(1477), Value(0.85)}; invoke(t216325, NM(121), SITE(138326), t216326, uint32_t(3)); }); });
(void)({ const Value t216328 = P15_92523; ({ const Value t216329[] = {({ const Value t216330[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4130, undefined, t216330, uint32_t(3)); }), TX(1476)}; invoke(t216328, NM(121), SITE(138327), t216329, uint32_t(2)); }); });
(void)({ const Value t216331 = P15_92523; ({ const Value t216332[] = {({ const Value t216333[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4130, undefined, t216333, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t216331, NM(1855), SITE(138328), t216332, uint32_t(4)); }); });
(void)({ const Value t216334 = P15_92523; ({ const Value t216335[] = {({ const Value t216336[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_4130, undefined, t216336, uint32_t(3)); }), TX(2577)}; invoke(t216334, NM(121), SITE(138329), t216335, uint32_t(2)); }); });
(void)({ const Value t216337 = P15_92523; ({ const Value t216338[] = {TX(202), ({ const Value t216339[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_4130, undefined, t216339, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t216337, NM(272), SITE(138330), t216338, uint32_t(3)); }); });
{ double x_92535 = 70.6;
for (; (x_92535 < 83.0); (void)(x_92535 = (x_92535 + 2.0))) {
(void)({ const Value t216341 = P15_92523; ({ const Value t216342[] = {glue({TX(1694), Value(x_92535), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_92535 - 76.2), 2.0))))), TX(2547), Value(x_92535), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_92535 - 76.2), 2.0)))))}), Value(0.25), TX(2577), Value(0.55)}; invoke(t216341, NM(1855), SITE(138331), t216342, uint32_t(4)); }); });
} }
(void)({ const Value t216343 = P15_92523; ({ const Value t216344[] = {TX(11358), Value(0.5), TX(1470), Value(0.5)}; invoke(t216343, NM(1855), SITE(138332), t216344, uint32_t(4)); }); });
(void)({ const Value t216345 = P15_92523; ({ const Value t216346[] = {({ const Value t216347[] = {TX(11359)}; call(G.sym_4128, undefined, t216347, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t216345, NM(251), SITE(138333), t216346, uint32_t(4)); }); });
(void)({ const Value t216348 = P15_92523; ({ const Value t216349[] = {({ const Value t216350[] = {TX(11360)}; call(G.sym_4128, undefined, t216350, uint32_t(1)); }), TX(1477), Value(0.7)}; invoke(t216348, NM(196), SITE(138334), t216349, uint32_t(3)); }); });
(void)({ const Value t216351 = P15_92523; ({ const Value t216352[] = {({ const Value t216353[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_4130, undefined, t216353, uint32_t(4)); }), TX(1477)}; invoke(t216351, NM(121), SITE(138335), t216352, uint32_t(2)); }); });
(void)({ const Value t216354 = P15_92523; ({ const Value t216355[] = {TX(1905), ({ const Value t216356[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_4130, undefined, t216356, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t216354, NM(272), SITE(138336), t216355, uint32_t(3)); }); });
(void)({ const Value t216357 = P15_92523; ({ const Value t216358[] = {TX(11361), TX(2555)}; invoke(t216357, NM(121), SITE(138337), t216358, uint32_t(2)); }); });
(void)({ const Value t216359 = P15_92523; ({ const Value t216360[] = {TX(11362), Value(0.5), TX(2577), Value(0.8)}; invoke(t216359, NM(1855), SITE(138338), t216360, uint32_t(4)); }); });
Value M7_92530 = ({ const Value t216361[] = {TX(11363)}; call(G.sym_4128, undefined, t216361, uint32_t(1)); });
(void)({ const Value t216362 = P15_92523; ({ const Value t216363[] = {M7_92530, TX(1476)}; invoke(t216362, NM(196), SITE(138339), t216363, uint32_t(2)); }); });
(void)({ const Value t216364 = P15_92523; ({ const Value t216365[] = {M7_92530, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2550), Value(0.7)}), listed({Value(0.14), TX(2577), Value(0.5)}), listed({Value(0.3), TX(1628), Value(0.4)}), listed({Value(0.42), TX(2550), Value(0.35)}), listed({Value(0.52), TX(1628), Value(0.7)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t216364, NM(251), SITE(138340), t216365, uint32_t(4)); }); });
(void)({ const Value t216366 = P15_92523; ({ const Value t216367[] = {M7_92530, Value(0.4), TX(2550), Value(0.8)}; invoke(t216366, NM(198), SITE(138341), t216367, uint32_t(4)); }); });
(void)({ const Value t216368 = P15_92523; ({ const Value t216369[] = {TX(11364), Value(0.4), TX(1628), Value(0.8)}; invoke(t216368, NM(1855), SITE(138342), t216369, uint32_t(4)); }); });
return undefined;
}
// front 130896
Value w15752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93051 = c[0]; 
(void)({ const Value t219810 = P15_93051; ({ const Value t219811[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t219810, NM(568), SITE(139694), t219811, uint32_t(3)); }); });
(void)({ const Value t219812 = P15_93051; ({ const Value t219813[] = {TX(12057), TX(1477)}; invoke(t219812, NM(196), SITE(139695), t219813, uint32_t(2)); }); });
(void)({ const Value t219814 = P15_93051; ({ const Value t219815[] = {TX(12058), TX(1470)}; invoke(t219814, NM(121), SITE(139696), t219815, uint32_t(2)); }); });
Value O2_93052 = ({ const Value t219816[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_4160, undefined, t219816, uint32_t(1)); });
(void)({ const Value t219817[] = {P15_93051, O2_93052, Value(86.0), Value(134.2), made(SHAPE(2131), {Value(0.28)})}; call(G.shell3_4164, undefined, t219817, uint32_t(5)); });
(void)({ const Value t219818[] = {P15_93051, ({ const Value t219819[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_4160, undefined, t219819, uint32_t(1)); }), ({ const Value t219820[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4160, undefined, t219820, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_4165, undefined, t219818, uint32_t(6)); });
(void)({ const Value t219821 = P15_93051; ({ const Value t219822[] = {TX(12059), Value(1.0), TX(1477)}; invoke(t219821, NM(198), SITE(139697), t219822, uint32_t(3)); }); });
(void)({ const Value t219823 = P15_93051; ({ const Value t219824[] = {({ const Value t219825[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_4160, undefined, t219825, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.5), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t219823, NM(251), SITE(139698), t219824, uint32_t(4)); }); });
(void)({ const Value t219826 = P15_93051; ({ const Value t219827[] = {TX(12060), Value(0.5), TX(2550), Value(0.8)}; invoke(t219826, NM(1855), SITE(139699), t219827, uint32_t(4)); }); });
(void)({ const Value t219828 = P15_93051; ({ const Value t219829[] = {TX(12061), Value(0.6), TX(1409), Value(0.6)}; invoke(t219828, NM(1855), SITE(139700), t219829, uint32_t(4)); }); });
(void)({ const Value t219830 = P15_93051; ({ const Value t219831[] = {TX(12062), Value(0.4), TX(2550), Value(0.5)}; invoke(t219830, NM(1855), SITE(139701), t219831, uint32_t(4)); }); });
(void)({ const Value t219832[] = {P15_93051, TX(12063), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; call(G.side4_4168, undefined, t219832, uint32_t(5)); });
(void)({ const Value t219833[] = {P15_93051, TX(12064), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; call(G.side4_4168, undefined, t219833, uint32_t(5)); });
Value L3_93053 = TX(12065);
(void)({ const Value t219834 = P15_93051; ({ const Value t219835[] = {L3_93053, TX(1477)}; invoke(t219834, NM(121), SITE(139702), t219835, uint32_t(2)); }); });
(void)({ const Value t219836 = P15_93051; ({ const Value t219837[] = {TX(202), TX(12066), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t219836, NM(272), SITE(139703), t219837, uint32_t(3)); }); });
(void)({ const Value t219838 = P15_93051; ({ const Value t219839[] = {TX(1905), TX(12067), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t219838, NM(272), SITE(139704), t219839, uint32_t(3)); }); });
if (!truthy(({ const Value t219840[] = {P15_93051, TX(202)}; call(G.on2_4166, undefined, t219840, uint32_t(2)); }))) {
{
(void)({ const Value t219841 = P15_93051; ({ const Value t219842[] = {TX(12066), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1628), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t219841, NM(1856), SITE(139705), t219842, uint32_t(4)); }); });
(void)({ const Value t219843 = P15_93051; ({ const Value t219844[] = {({ const Value t219845[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_4163, undefined, t219845, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t219843, NM(121), SITE(139706), t219844, uint32_t(3)); }); });
(void)({ const Value t219846 = P15_93051; ({ const Value t219847[] = {({ const Value t219848[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_4163, undefined, t219848, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t219846, NM(121), SITE(139707), t219847, uint32_t(3)); }); });
(void)({ const Value t219849 = P15_93051; ({ const Value t219850[] = {({ const Value t219851[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4162, undefined, t219851, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t219849, NM(121), SITE(139708), t219850, uint32_t(3)); }); });
(void)({ const Value t219852 = P15_93051; ({ const Value t219853[] = {({ const Value t219854[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4162, undefined, t219854, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t219852, NM(1855), SITE(139709), t219853, uint32_t(4)); }); });
(void)({ const Value t219855 = P15_93051; ({ const Value t219856[] = {({ const Value t219857[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_4163, undefined, t219857, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t219855, NM(121), SITE(139710), t219856, uint32_t(3)); }); });
}
}
{ double x_93058 = 35.4;
for (; (x_93058 < 63.0); (void)(x_93058 = (x_93058 + 1.7))) {
(void)({ const Value t219859 = P15_93051; ({ const Value t219860[] = {glue({TX(1694), Value(x_93058), TX(12068), Value(x_93058), TX(12069)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t219859, NM(1855), SITE(139711), t219860, uint32_t(4)); }); });
} }
for (Walk t219861(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t219861.next();) { Value y_93059 = t219861.now();
(void)({ const Value t219862 = P15_93051; ({ const Value t219863[] = {glue({TX(12070), y_93059, TX(9224), y_93059}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t219862, NM(1855), SITE(139712), t219863, uint32_t(4)); }); });
}
(void)({ const Value t219864 = P15_93051; ({ const Value t219865[] = {L3_93053, Value(0.4), TX(1477), Value(0.8)}; invoke(t219864, NM(1855), SITE(139713), t219865, uint32_t(4)); }); });
Value f3_93054 = TX(12071); Value i_93055 = TX(12072);
(void)({ const Value t219866 = P15_93051; ({ const Value t219867[] = {f3_93054, TX(1476)}; invoke(t219866, NM(196), SITE(139714), t219867, uint32_t(2)); }); });
(void)({ const Value t219868 = P15_93051; ({ const Value t219869[] = {f3_93054, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.4), TX(1476), Value(0.0)}), listed({Value(0.82), TX(1628), Value(0.55)}), listed({Value(0.9), TX(2576), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t219868, NM(251), SITE(139715), t219869, uint32_t(4)); }); });
(void)({ const Value t219870 = P15_93051; ({ const Value t219871[] = {f3_93054, Value(0.45), TX(1477), Value(0.8)}; invoke(t219870, NM(198), SITE(139716), t219871, uint32_t(4)); }); });
(void)({ const Value t219872 = P15_93051; ({ const Value t219873[] = {i_93055, TX(1477)}; invoke(t219872, NM(196), SITE(139717), t219873, uint32_t(2)); }); });
{ double k_93060 = 0.0;
for (; (k_93060 < 20.0); (k_93060 = (k_93060 + 1.0))) {
if (truthy(Jmod(k_93060, 4.0))) {
(void)({ const Value t219875 = P15_93051; ({ const Value t219876[] = {glue({TX(12073), Value((52.8 + (k_93060 * 0.95))), TX(12074), Value((52.8 + (k_93060 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t219875, NM(198), SITE(139718), t219876, uint32_t(4)); }); });
}
} }
{ double k_93061 = 1.0;
for (; (k_93061 < 5.0); (k_93061 = (k_93061 + 1.0))) {
{
double y_93062 = (52.8 + (k_93061 * 3.8)); double x_93063 = (27.8 + (k_93061 * 0.32));
(void)({ const Value t219878 = P15_93051; ({ const Value t219879[] = {glue({TX(1694), Value((-x_93063)), TX(1), Value(y_93062), TX(2547), Value(x_93063), TX(1), Value(y_93062)}), Value(0.7), TX(2594), Value(1.0)}; invoke(t219878, NM(198), SITE(139719), t219879, uint32_t(4)); }); });
}
} }
(void)({ const Value t219880 = P15_93051; ({ const Value t219881[] = {TX(12075), Value(1.1), TX(1476), Value(1.0)}; invoke(t219880, NM(198), SITE(139720), t219881, uint32_t(4)); }); });
(void)({ const Value t219882 = P15_93051; ({ const Value t219883[] = {i_93055, Value(0.4), TX(1477), Value(0.8)}; invoke(t219882, NM(198), SITE(139721), t219883, uint32_t(4)); }); });
(void)({ const Value t219884 = P15_93051; ({ const Value t219885[] = {({ const Value t219886[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_4160, undefined, t219886, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(0.88), TX(1409), Value(0.55)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t219884, NM(251), SITE(139722), t219885, uint32_t(4)); }); });
(void)({ const Value t219887 = P15_93051; ({ const Value t219888[] = {TX(12076), Value(0.7), TX(1477), Value(0.8)}; invoke(t219887, NM(198), SITE(139723), t219888, uint32_t(4)); }); });
(void)({ const Value t219889 = P15_93051; ({ const Value t219890[] = {TX(12077), Value(0.7), TX(1477), Value(0.75)}; invoke(t219889, NM(198), SITE(139724), t219890, uint32_t(4)); }); });
(void)({ const Value t219891 = P15_93051; ({ const Value t219892[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t219891, NM(600), SITE(139725), t219892, uint32_t(4)); }); });
(void)({ const Value t219893 = P15_93051; ({ const Value t219894[] = {({ const Value t219895[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_4160, undefined, t219895, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.65)})})}; invoke(t219893, NM(251), SITE(139726), t219894, uint32_t(4)); }); });
Value m3_93056 = TX(12078);
(void)({ const Value t219896 = P15_93051; ({ const Value t219897[] = {m3_93056, TX(1477)}; invoke(t219896, NM(196), SITE(139727), t219897, uint32_t(2)); }); });
for (Walk t219898(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t219898.next();) { Value y_93064 = t219898.now();
(void)({ const Value t219899 = P15_93051; ({ const Value t219900[] = {glue({TX(12079), y_93064, TX(12080), y_93064}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t219899, NM(198), SITE(139728), t219900, uint32_t(4)); }); });
}
{ double x_93065 = (-38.0);
for (; (x_93065 < 40.0); (void)(x_93065 = (x_93065 + 2.4))) {
(void)({ const Value t219902 = P15_93051; ({ const Value t219903[] = {glue({TX(1694), Value(x_93065), TX(12081), Value(x_93065), TX(12082)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t219902, NM(198), SITE(139729), t219903, uint32_t(4)); }); });
} }
for (Walk t219904(listed({Value(14.0), Value(30.0)})); t219904.next();) { Value x_93066 = t219904.now();
(void)({ const Value t219905 = P15_93051; ({ const Value t219906[] = {glue({TX(1694), Value((num(x_93066) - 0.7)), TX(12083)}), TX(1470)}; invoke(t219905, NM(121), SITE(139730), t219906, uint32_t(2)); }); });
}
Value s2_93057 = TX(12084);
(void)({ const Value t219907 = P15_93051; ({ const Value t219908[] = {s2_93057, TX(1470)}; invoke(t219907, NM(196), SITE(139731), t219908, uint32_t(2)); }); });
(void)({ const Value t219909 = P15_93051; ({ const Value t219910[] = {s2_93057, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.35), TX(1816), Value(0.5)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t219909, NM(251), SITE(139732), t219910, uint32_t(4)); }); });
(void)({ const Value t219911 = P15_93051; ({ const Value t219912[] = {TX(12085), Value(0.4), TX(2550), Value(0.6)}; invoke(t219911, NM(198), SITE(139733), t219912, uint32_t(4)); }); });
(void)({ const Value t219913 = P15_93051; ({ const Value t219914[] = {TX(12086), Value(0.5), TX(2550), Value(0.6)}; invoke(t219913, NM(1855), SITE(139734), t219914, uint32_t(4)); }); });
return undefined;
}
// pump 131390
Value w15770(const Call& c) { (void)c;     Value t_93170 = c[0]; 
return Value(!!truthy(get(t_93170, NM(2579), SITE(140027))));
}
// two7 135053
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value x02_94210 = c[0]; Value y02_94211 = c[1]; Value x12_94212 = c[2]; Value y12_94213 = c[3]; Value t227397 = c[4]; if (t227397.undef()) t227397 = Value(0.0); Value b_94214 = t227397; 
return glue({TX(1694), ({ const Value t227398[] = {x02_94210}; call(G.N5_4247, undefined, t227398, uint32_t(1)); }), TX(1), ({ const Value t227399[] = {y02_94211}; call(G.N5_4247, undefined, t227399, uint32_t(1)); }), TX(8934), ({ const Value t227400[] = {add(Value((num(add(x02_94210, x12_94212)) / 2.0)), b_94214)}; call(G.N5_4247, undefined, t227400, uint32_t(1)); }), TX(1), ({ const Value t227401[] = {Value((num(add(y02_94211, y12_94213)) / 2.0))}; call(G.N5_4247, undefined, t227401, uint32_t(1)); }), TX(220), ({ const Value t227402[] = {x12_94212}; call(G.N5_4247, undefined, t227402, uint32_t(1)); }), TX(1), ({ const Value t227403[] = {y12_94213}; call(G.N5_4247, undefined, t227403, uint32_t(1)); })});
}
// function 135582
Value w15992(const Call& c) { (void)c;   const double g_94560 = num(c.fn->held_()[0]);  Value t_94561 = c[0]; 
return Value((num(t_94561) / g_94560));
}
// function 135823
Value w16044(const Call& c) { (void)c;   const Value q2_94786 = c.fn->held_()[0];  Value i_94787 = c[0]; 
return ({ const Value t228497[] = {({ const Value t228498 = element(q2_94786, 1.0); ({ const Value t228499[] = {i_94787, add(i_94787, Value(2.0))}; invoke(t228498, NM(226), SITE(142762), t228499, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(142761)), undefined, t228497, uint32_t(2)); });
}
// air 135938
Value f16058(Value o_94827, Value F6_94825) { 
for (Keys t228588(F6_94825); t228588.next();) { Value k_94828 = t228588.now();
(void)({ const Value t228589 = element(F6_94825, k_94828); put(o_94827, k_94828, t228589); t228589; });
}
return o_94827;
}
Value w16058(const Call& c) { (void)c; const Value F6_94825 = c.fn->held_()[0]; return Value(f16058(c[0], F6_94825)); }
// function 136183
Value w16086(const Call& c) { (void)c;     Value a2_94897 = c[0]; Value b_94898 = c[1]; 
return Value(({ Value t228890 = get(element(a2_94897, 1.0), NM(1154), SITE(143258)); (num(t228890) - num(get(element(b_94898, 1.0), NM(1154), SITE(143259)))); }));
}
// end 136202
Value w16089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4288 = ({ Value t228899 = get(self, NM(158), SITE(143271)); f16090(t228899, G.spare2_4288); }));
(void)(G.spare22_4289 = ({ Value t228900 = get(self, NM(665), SITE(143272)); f16090(t228900, G.spare22_4289); }));
(void)({ const Value t228902 = ({ const Value t228901 = null; set(self, NM(665), t228901, SITE(143273)); t228901; }); set(self, NM(158), t228902, SITE(143274)); t228902; });
(void)({ const Value t228903[] = {G.tired_4291}; call(global(NM(1240), SITE(143275)), undefined, t228903, uint32_t(1)); });
(void)(G.tired_4291 = ({ const Value t228904[] = {Value(function(w16091, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1060), SITE(143276)), undefined, t228904, uint32_t(2)); }));
return undefined;
}
// widthOf 136352
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value s2_94950 = c[0]; 
Value w_94951 = ({ const Value t229112 = G.wide3_4298; ({ const Value t229113[] = {s2_94950}; invoke(t229112, NM(191), SITE(143454), t229113, uint32_t(1)); }); });
if (({ Value t229114 = w_94951; equal(t229114, ({ 0.0; undefined; })); })) {
{
(void)({ Value t229115 = G.ruler_4297; if (!truthy(t229115)) { t229115 = ({ const Value t229118 = ({ const Value t229116 = global(NM(5), SITE(143455)); ({ const Value t229117[] = {TX(18)}; invoke(t229116, NM(39), SITE(143456), t229117, uint32_t(1)); }); }); ({ const Value t229119[] = {TX(19)}; invoke(t229118, NM(41), SITE(143457), t229119, uint32_t(1)); }); }); G.ruler_4297 = t229115; } t229115; });
(void)({ const Value t229120 = TX(13512); set(G.ruler_4297, NM(24), t229120, SITE(143458)); t229120; });
(void)({ const Value t229121 = G.wide3_4298; ({ const Value t229122[] = {s2_94950, (w_94951 = get(({ const Value t229123 = G.ruler_4297; ({ const Value t229124[] = {s2_94950}; invoke(t229123, NM(26), SITE(143459), t229124, uint32_t(1)); }); }), NM(27), SITE(143460)))}; invoke(t229121, NM(194), SITE(143461), t229122, uint32_t(2)); }); });
}
}
return w_94951;
}
// function 139342
Value w16347(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_96329 = c.fn->held_()[0]; const Value near13_96383 = c.fn->held_()[1]; const Value s2_96328 = c.fn->held_()[2]; const Value f3_96357 = c.fn->held_()[3]; const Value O2_96382 = c.fn->held_()[4]; const Value lit7_96368 = c.fn->held_()[5]; const Value ex_96352 = c.fn->held_()[6]; const Value ey_96353 = c.fn->held_()[7]; const Value ez_96354 = c.fn->held_()[8];  Value w2_96452 = c[0]; 
(void)({ const Value t233183 = gl_96329; ({ const Value t233184[] = {TX(13517), listed({Value(0.0), Value(0.0), Value((G.SEE2_3851 * 0.98)), w2_96452})}; invoke(t233183, NM(194), SITE(146953), t233184, uint32_t(2)); }); });
for (Walk t233185(near13_96383); t233185.next();) { Value q2_96453 = t233185.now();
if ((less(w2_96452, Value(2.0), 0) || ((num(get(q2_96453, NM(77), SITE(146954))) - num(s2_96328)) < 420.0))) {
{
for (Walk t233186(get(q2_96453, NM(456), SITE(146955))); t233186.next();) { Value i_96454 = t233186.now();
if (truthy(({ const Value t233194 = ({ const Value t233191 = ({ const Value t233190 = ({ Value t233188; t233188 = ({ const Value t233189 = i_96454; if (t233189.none()) goto L233187; get(t233189, NM(250), SITE(146956)); }); L233187: t233188; }); !truthy(t233190) ? t233190 : get(i_96454, NM(147), SITE(146957)); }); !truthy(t233191) ? t233191 : Value(equal(get(get(i_96454, NM(250), SITE(146958)), NM(56), SITE(146959)), TX(2466))); }); !truthy(t233194) ? t233194 : Value(!truthy(({ const Value t233193 = get(i_96454, NM(1029), SITE(146960)); !truthy(t233193) ? t233193 : Value(({ double t233192 = (num(get(i_96454, NM(1029), SITE(146961))) * num(f3_96357)); (t233192 < (0.42 * (num(get(q2_96453, NM(77), SITE(146962))) - num(s2_96328)))); })); }))); }))) {
{
(void)({ const Value t233195 = gl_96329; ({ const Value t233196[] = {get(i_96454, NM(147), SITE(146963))}; invoke(t233195, NM(946), SITE(146964), t233196, uint32_t(1)); }); });
(void)f16341(i_96454, gl_96329, lit7_96368);
(void)({ const Value t233197 = gl_96329; ({ const Value t233198[] = {TX(351), f16328(q2_96453, ex_96352, ey_96353, ez_96354)}; invoke(t233197, NM(194), SITE(146965), t233198, uint32_t(2)); }); });
(void)({ const Value t233199 = gl_96329; ({ const Value t233200[] = {get(i_96454, NM(250), SITE(146966))}; invoke(t233199, NM(322), SITE(146967), t233200, uint32_t(1)); }); });
if (truthy(get(i_96454, NM(2611), SITE(146968)))) {
{
(void)({ const Value t233201 = gl_96329; ({ const Value t233202[] = {TX(3047), ({ const Value t233204 = ({ const Value t233203 = get(i_96454, NM(219), SITE(146969)); truthy(t233203) ? t233203 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t233205[] = {Value(function(w16348, "", 2, {lit7_96368}, 2))}; invoke(t233204, NM(16), SITE(146970), t233205, uint32_t(1)); }); })}; invoke(t233201, NM(194), SITE(146971), t233202, uint32_t(2)); }); });
(void)({ const Value t233206 = gl_96329; ({ const Value t233207[] = {get(i_96454, NM(2611), SITE(146972))}; invoke(t233206, NM(322), SITE(146973), t233207, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// function 139412
Value w16359(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_96329 = c.fn->held_()[0]; const Value g_96330 = c.fn->held_()[1]; const Value s2_96328 = c.fn->held_()[2]; const Value me_96342 = c.fn->held_()[3]; const bool hood_96337 = truthy(c.fn->held_()[4]); Box* hd_96339 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_96336 = truthy(c.fn->held_()[6]); const Value off3_96349 = c.fn->held_()[7]; const Value f3_96357 = c.fn->held_()[8]; const Value h4_96327 = c.fn->held_()[9];   
return ({ const Value t233223 = self; ({ const Value t233224[] = {gl_96329, g_96330, s2_96328, me_96342, ({ const bool t233225 = hood_96337; !t233225 ? Value(t233225) : hd_96339->v; }), Value(cock_96336), off3_96349, Value((num(f3_96357) / num(h4_96327)))}; invoke(t233223, NM(865), SITE(146985), t233224, uint32_t(8)); }); });
}
// farSpot 139850
Value w16399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96802 = c[0]; Value e_96803 = c[1]; 
Value T5_96804 = get(self, NM(1459), SITE(147615));
if ((!equal(get(q2_96802, NM(126), SITE(147616)), T5_96804) || ({ Value t233976 = get(q2_96802, NM(123), SITE(147617)); !equal(t233976, get(T5_96804, NM(123), SITE(147618))); }))) {
{
Value p_96805 = ({ const Value t233977 = T5_96804; ({ const Value t233978[] = {get(q2_96802, NM(108), SITE(147619)), Value(object())}; invoke(t233977, NM(53), SITE(147620), t233978, uint32_t(2)); }); }); Value l_96806 = ({ const Value t233979[] = {({ const Value t233980 = T5_96804; ({ const Value t233981[] = {get(q2_96802, NM(108), SITE(147621)), Value(object())}; invoke(t233980, NM(1009), SITE(147622), t233981, uint32_t(2)); }); }), Value((30.0 - num(get(q2_96802, NM(133), SITE(147623)))))}; call(G.bow2_3389, undefined, t233979, uint32_t(2)); });
(void)({ const Value t233982 = T5_96804; set(q2_96802, NM(126), t233982, SITE(147624)); t233982; });
(void)({ const Value t233983 = get(T5_96804, NM(123), SITE(147625)); set(q2_96802, NM(123), t233983, SITE(147626)); t233983; });
(void)({ const Value t233984 = get(p_96805, NM(120), SITE(147627)); set(q2_96802, NM(120), t233984, SITE(147628)); t233984; });
(void)({ const Value t233986 = ({ Value t233985 = get(p_96805, NM(7), SITE(147629)); add(t233985, Value((std::cos(num(get(p_96805, NM(120), SITE(147630)))) * num(l_96806)))); }); set(q2_96802, NM(7), t233986, SITE(147631)); t233986; });
(void)({ const Value t233988 = ({ Value t233987 = get(p_96805, NM(133), SITE(147632)); add(t233987, Value((std::sin(num(get(p_96805, NM(120), SITE(147633)))) * num(l_96806)))); }); set(q2_96802, NM(1312), t233988, SITE(147634)); t233988; });
if (truthy(get(q2_96802, NM(667), SITE(147635)))) {
{
double R4_96807 = Jmax(400.0, (({ Value t233989 = get(q2_96802, NM(238), SITE(147636)); (num(t233989) - num(get(q2_96802, NM(237), SITE(147637)))); }) * 0.4)); Value A3_96808 = ({ const Value t233990 = T5_96804; ({ const Value t233991[] = {Value((num(get(q2_96802, NM(108), SITE(147638))) - R4_96807)), Value(object())}; invoke(t233990, NM(53), SITE(147639), t233991, uint32_t(2)); }); }); Value B13_96809 = ({ const Value t233992 = T5_96804; ({ const Value t233993[] = {add(get(q2_96802, NM(108), SITE(147640)), Value(R4_96807)), Value(object())}; invoke(t233992, NM(53), SITE(147641), t233993, uint32_t(2)); }); }); double a2_96810 = ({ const double t233997 = ({ double t233996 = ({ Value t233994 = get(B13_96809, NM(7), SITE(147642)); (num(t233994) - num(get(A3_96808, NM(7), SITE(147643)))); }); std::atan2(t233996, ({ Value t233995 = get(A3_96808, NM(133), SITE(147644)); (num(t233995) - num(get(B13_96809, NM(133), SITE(147645)))); })); }); set(q2_96802, NM(120), Value(t233997), SITE(147646)); t233997; });
double far7_96811 = 0.0;
{ double e2_96813 = (-1.0);
for (; (e2_96813 <= 1.0); (void)(e2_96813 = (e2_96813 + 0.1))) {
{
Value w_96814 = ({ const Value t233999 = T5_96804; ({ const Value t234000[] = {({ Value t234001 = get(q2_96802, NM(108), SITE(147647)); add(t234001, Value((e2_96813 * R4_96807))); }), Value(object())}; invoke(t233999, NM(53), SITE(147648), t234000, uint32_t(2)); }); });
(void)(far7_96811 = ({ double t234005 = far7_96811; Jmin(t234005, ({ double t234004 = (({ Value t234002 = get(w_96814, NM(7), SITE(147649)); (num(t234002) - num(get(p_96805, NM(7), SITE(147650)))); }) * std::cos(a2_96810)); (t234004 + (({ Value t234003 = get(w_96814, NM(133), SITE(147651)); (num(t234003) - num(get(p_96805, NM(133), SITE(147652)))); }) * std::sin(a2_96810))); })); }));
}
} }
double o_96812 = ({ double t234006 = (30.0 - num(get(q2_96802, NM(133), SITE(147653)))); Jmin(t234006, (far7_96811 - 300.0)); });
(void)({ const Value t234007 = add(get(p_96805, NM(7), SITE(147654)), Value((std::cos(a2_96810) * o_96812))); set(q2_96802, NM(7), t234007, SITE(147655)); t234007; });
(void)({ const Value t234008 = add(get(p_96805, NM(133), SITE(147656)), Value((std::sin(a2_96810) * o_96812))); set(q2_96802, NM(1312), t234008, SITE(147657)); t234008; });
}
}
}
}
return listed({Value(({ Value t234009 = get(q2_96802, NM(7), SITE(147658)); (num(t234009) - num(element(e_96803, 0.0))); })), Value(({ Value t234010 = get(q2_96802, NM(215), SITE(147659)); (num(t234010) - num(element(e_96803, 1.0))); })), Value(({ Value t234011 = get(q2_96802, NM(1312), SITE(147660)); (num(t234011) - num(element(e_96803, 2.0))); }))});
}
// unlike 141729
Value w16565(const Call& c) { (void)c;     Value a2_97428 = c[0]; Value b_97429 = c[1]; 
if (({ Value t236403 = get(a2_97428, NM(447), SITE(148869)); !equal(t236403, get(b_97429, NM(447), SITE(148870))); })) {
return Value(true);
}
if (truthy(get(a2_97428, NM(447), SITE(148871)))) {
return Value(false);
}
double most_97430 = 0.0;
for (Walk t236404(listed({TX(1321), TX(13833), TX(1813), TX(2832)})); t236404.next();) { Value k_97431 = t236404.now();
(void)(most_97430 = ({ double t236410 = most_97430; Jmax(t236410, ({ double t236409 = ({ double t236407 = std::fabs(({ Value t236405 = element(element(a2_97428, k_97431), 0.0); (num(t236405) - num(element(element(b_97429, k_97431), 0.0))); })); (t236407 + std::fabs(({ Value t236406 = element(element(a2_97428, k_97431), 1.0); (num(t236406) - num(element(element(b_97429, k_97431), 1.0))); }))); }); (t236409 + std::fabs(({ Value t236408 = element(element(a2_97428, k_97431), 2.0); (num(t236408) - num(element(element(b_97429, k_97431), 2.0))); }))); })); }));
}
return Value((most_97430 > 24.0));
}
// m3 142597
Value f16630(Value s2_97805) { 
return (truthy(s2_97805) ? ({ const Value t237332 = ({ const Value t237330 = s2_97805; ({ const Value t237331[] = {TX(220)}; invoke(t237330, NM(20), SITE(149748), t237331, uint32_t(1)); }); }); ({ const Value t237333[] = {Value(function(w16631, "", 1, {}, 2))}; invoke(t237332, NM(16), SITE(149749), t237333, uint32_t(1)); }); }) : null);
}
// climbs 144934
Value w16802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98811 = c[0]; 
return Value((!!truthy(get(a2_98811, NM(236), SITE(152234))) && equal(get(get(a2_98811, NM(236), SITE(152235)), NM(945), SITE(152236)), TX(13844))));
}
// constructor 145260
Value w16823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240882 = ({ Obj* t240881 = object(1); copyInto(t240881, G.REST2_4613); Value{t240881}; }); set(self, NM(236), t240882, SITE(152582)); t240882; });
(void)({ const double t240883 = (-1.0); set(self, NM(147), Value(t240883), SITE(152583)); t240883; });
(void)({ const Value t240884 = TX(2); set(self, NM(56), t240884, SITE(152584)); t240884; });
(void)({ const Value t240885 = null; set(self, NM(527), t240885, SITE(152585)); t240885; });
(void)({ const Value t240887 = ({ const Value t240886[] = {Value(340.0)}; construct(global(NM(528), SITE(152586)), t240886, uint32_t(1)); }); set(self, NM(537), t240887, SITE(152587)); t240887; });
(void)({ const bool t240888 = false; set(self, NM(499), Value(t240888), SITE(152588)); t240888; });
(void)({ const Value t240889 = Value(array()); set(self, NM(3565), t240889, SITE(152589)); t240889; });
(void)({ const double t240890 = 0.0; set(self, NM(1232), Value(t240890), SITE(152590)); t240890; });
(void)({ const double t240891 = 0.0; set(self, NM(1151), Value(t240891), SITE(152591)); t240891; });
(void)({ const Value t240892 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(131), t240892, SITE(152592)); t240892; });
return self;
}
// ease11 146234
Value w16905(const Call& c) { (void)c;     Value x_99532 = c[0]; 
return Value(({ double t242324 = (num(x_99532) * num(x_99532)); (t242324 * (3.0 - (2.0 * num(x_99532)))); }));
}
// function 146320
Value w16919(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_99542 = c.fn->held_()[0];  Value o_99552 = c[0]; 
Value h4_99553 = get(ve_99542, NM(145), SITE(154090));
if (truthy(h4_99553)) {
{
for (Keys t242406(h4_99553); t242406.next();) { Value k_99554 = t242406.now();
if (!truthy(({ const Value t242407 = G.PLACE2_4632; ({ const Value t242408[] = {k_99554}; invoke(t242407, NM(57), SITE(154091), t242408, uint32_t(1)); }); }))) {
(void)({ const Value t242409 = element(h4_99553, k_99554); put(o_99552, k_99554, t242409); t242409; });
}
}
}
}
return o_99552;
}
// naming 147377
Value w17033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_99974 = ({ Value t243919 = get(get(self, NM(3602), SITE(155571)), NM(1417), SITE(155572)); element(t243919, get(self, NM(135), SITE(155573))); }); Value s2_99975 = get(c2_99974, NM(1196), SITE(155574)); Value el2_99976 = ({ const Value t243920 = get(self, NM(107), SITE(155575)); ({ const Value t243921[] = {TX(14066)}; invoke(t243920, NM(2425), SITE(155576), t243921, uint32_t(1)); }); });
(void)({ const Value t243925 = glue({TX(14067), Value(G.LONG8_4665), TX(14068), ({ const Value t243922[] = {get(s2_99975, NM(64), SITE(155577))}; call(G.h_4670, undefined, t243922, uint32_t(1)); }), TX(14069), ({ const Value t243923[] = {({ const Value t243924[] = {get(c2_99974, NM(135), SITE(155578))}; call(G.own7_4668, undefined, t243924, uint32_t(1)); })}; call(G.h_4670, undefined, t243923, uint32_t(1)); }), TX(4839)}); set(el2_99976, NM(2407), t243925, SITE(155579)); t243925; });
Value f3_99977 = get(el2_99976, NM(3621), SITE(155580));
Box* over22_99978 = box(Value(false));
(void)({ const Value t243926 = f3_99977; invoke(t243926, NM(3488), SITE(155581), nullptr, uint32_t(0)); });
(void)({ const Value t243927 = f3_99977; invoke(t243927, NM(3644), SITE(155582), nullptr, uint32_t(0)); });
Value done2_99979 = Value(function(w17034, "done2", 1, {Value(reinterpret_cast<uint64_t>(over22_99978), 0), c2_99974, f3_99977, self}, 2));
(void)({ const Value t243928 = Value(function(w17035, "", 1, {done2_99979}, 2)); set(f3_99977, NM(3645), t243928, SITE(155583)); t243928; });
(void)({ const Value t243929 = Value(function(w17036, "", 0, {done2_99979}, 2)); set(f3_99977, NM(3646), t243929, SITE(155584)); t243929; });
return undefined;
}
// work 148750
Value w17171(const Call& c) { Globals& G = *now_; (void)c;     Value e_100399 = c[0]; 
return Value(({ double t245643 = (equal(get(e_100399, NM(1965), SITE(157253)), Value(6.0)) ? (0.35 * num(({ const Value t245636[] = {e_100399, Value(8.0), Value(13.0)}; call(G.hours_4715, undefined, t245636, uint32_t(3)); }))) : ({ Value t245641 = ({ const Value t245637[] = {e_100399}; call(G.week_4716, undefined, t245637, uint32_t(1)); }); (num(t245641) * num(({ Value t245640 = ({ const Value t245638[] = {e_100399, Value(7.2), Value(11.9)}; call(G.hours_4715, undefined, t245638, uint32_t(3)); }); add(t245640, ({ const Value t245639[] = {e_100399, Value(13.0), Value(16.9)}; call(G.hours_4715, undefined, t245639, uint32_t(3)); })); }))); })); (t245643 * num(({ const Value t245642[] = {get(e_100399, NM(277), SITE(157254)), Value(0.0), Value(4.0)}; call(G.up3_4712, undefined, t245642, uint32_t(3)); }))); }));
}
// function 148763
Value w17181(const Call& c) { Globals& G = *now_; (void)c;     Value e_100411 = c[0]; 
return Value(({ double t245717 = ({ double t245716 = ({ Value t245713 = ({ const Value t245710[] = {e_100411, TX(2064), TX(14122), TX(6573), TX(6640), TX(188)}; call(G.at13_4714, undefined, t245710, uint32_t(6)); }); (num(t245713) * num(({ const Value t245711 = e_100411; ({ const Value t245712[] = {Value((-3.0)), Value(2.0)}; invoke(t245711, NM(394), SITE(157289), t245712, uint32_t(2)); }); }))); }); (t245716 * num(({ const Value t245714 = e_100411; ({ const Value t245715[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t245714, NM(411), SITE(157290), t245715, uint32_t(3)); }); }))); }); (t245717 * (truthy(get(e_100411, NM(3156), SITE(157291))) ? 0.5 : 1.0)); }));
}
// function 148792
Value w17209(const Call& c) { Globals& G = *now_; (void)c;     Value e_100439 = c[0]; 
return Value((({ Value t245958 = ({ const Value t245955[] = {e_100439, TX(6785), TX(1955), TX(855)}; call(G.at13_4714, undefined, t245955, uint32_t(4)); }); (num(t245958) * num(({ const Value t245956 = e_100439; ({ const Value t245957[] = {Value(0.0), Value(6.0)}; invoke(t245956, NM(394), SITE(157414), t245957, uint32_t(2)); }); }))); }) * 0.6));
}
// function 148804
Value w17221(const Call& c) { Globals& G = *now_; (void)c;     Value e_100451 = c[0]; 
return Value((({ double t246052 = ({ Value t246049 = ({ const Value t246046[] = {e_100451, TX(1956)}; call(G.at13_4714, undefined, t246046, uint32_t(2)); }); (num(t246049) * num(({ const Value t246047 = e_100451; ({ const Value t246048[] = {Value((-1.0)), Value(4.0)}; invoke(t246047, NM(394), SITE(157457), t246048, uint32_t(2)); }); }))); }); (t246052 * num(({ const Value t246050 = e_100451; ({ const Value t246051[] = {Value(100.0), Value(200.0)}; invoke(t246050, NM(411), SITE(157458), t246051, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148831
Value w17245(const Call& c) { Globals& G = *now_; (void)c;     Value e_100475 = c[0]; 
return Value((({ Value t246211 = ({ const Value t246208[] = {e_100475, TX(1950), TX(8066), TX(197), TX(14140)}; call(G.at13_4714, undefined, t246208, uint32_t(5)); }); (num(t246211) * num(({ const Value t246209 = e_100475; ({ const Value t246210[] = {Value((-2.0)), Value(3.0)}; invoke(t246209, NM(394), SITE(157533), t246210, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148855
Value w17267(const Call& c) { (void)c;     Value e_100497 = c[0]; 
return Value((({ Value t246339 = ({ const Value t246335 = e_100497; ({ const Value t246336[] = {TX(3378), TX(8310), TX(204)}; invoke(t246335, NM(53), SITE(157599), t246336, uint32_t(3)); }); }); (num(t246339) * num(({ const Value t246337 = e_100497; ({ const Value t246338[] = {Value((-3.0)), Value(2.0)}; invoke(t246337, NM(394), SITE(157600), t246338, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148906
Value w17314(const Call& c) { (void)c;     Value e_100544 = c[0]; 
return Value((({ double t246719 = ({ double t246716 = ({ Value t246715 = ({ const Value t246711 = e_100544; ({ const Value t246712[] = {TX(1849)}; invoke(t246711, NM(53), SITE(157759), t246712, uint32_t(1)); }); }); (num(t246715) * num(({ Value t246714 = get(e_100544, NM(3739), SITE(157760)); add(t246714, Value(({ double t246713 = (0.6 * num(get(e_100544, NM(278), SITE(157761)))); (t246713 * num(get(e_100544, NM(3741), SITE(157762)))); }))); }))); }); (t246716 * (equal(get(e_100544, NM(1965), SITE(157763)), Value(0.0)) ? 0.0 : 1.0)); }); (t246719 * num(({ const Value t246717 = e_100544; ({ const Value t246718[] = {Value(155.0), Value(245.0)}; invoke(t246717, NM(411), SITE(157764), t246718, uint32_t(2)); }); }))); }) * 0.3));
}
// function 148907
Value w17315(const Call& c) { Globals& G = *now_; (void)c;     Value e_100545 = c[0]; 
return Value((({ double t246731 = ({ double t246729 = ({ double t246726 = ({ Value t246724 = ({ const Value t246720 = e_100545; ({ const Value t246721[] = {TX(228)}; invoke(t246720, NM(53), SITE(157765), t246721, uint32_t(1)); }); }); (num(t246724) * (truthy(({ const Value t246722 = e_100545; ({ const Value t246723[] = {TX(177)}; invoke(t246722, NM(53), SITE(157766), t246723, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t246726 * num(({ const Value t246725[] = {e_100545, Value(10.5), Value(21.8)}; call(G.hours_4715, undefined, t246725, uint32_t(3)); }))); }); (t246729 * num(({ const Value t246727 = e_100545; ({ const Value t246728[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t246727, NM(411), SITE(157767), t246728, uint32_t(3)); }); }))); }); (t246731 * num(({ const Value t246730[] = {get(e_100545, NM(129), SITE(157768)), Value(15.0), Value(20.0)}; call(G.up3_4712, undefined, t246730, uint32_t(3)); }))); }) * 0.6));
}
// function 148924
Value w17332(const Call& c) { Globals& G = *now_; (void)c;     Value e_100562 = c[0]; 
return Value((({ Value t246872 = ({ const Value t246869[] = {e_100562, TX(8540), TX(7441)}; call(G.at13_4714, undefined, t246869, uint32_t(3)); }); (num(t246872) * num(({ const Value t246870 = e_100562; ({ const Value t246871[] = {Value(6.0), Value(14.0)}; invoke(t246870, NM(394), SITE(157827), t246871, uint32_t(2)); }); }))); }) * 0.4));
}
// function 148949
Value w17356(const Call& c) { Globals& G = *now_; (void)c;     Value e_100586 = c[0]; 
return Value(({ double t247011 = ({ double t247008 = ({ double t247007 = ({ double t247004 = ({ Value t247002 = ({ const Value t246998 = e_100586; ({ const Value t246999[] = {Value(195.0), Value(272.0)}; invoke(t246998, NM(411), SITE(157900), t246999, uint32_t(2)); }); }); (num(t247002) * num(({ const Value t247000 = e_100586; ({ const Value t247001[] = {Value(16.0), Value(30.0)}; invoke(t247000, NM(394), SITE(157901), t247001, uint32_t(2)); }); }))); }); (t247004 * num(({ const Value t247003[] = {get(e_100586, NM(129), SITE(157902)), Value(14.0), Value(19.0)}; call(G.up3_4712, undefined, t247003, uint32_t(3)); }))); }); (t247007 * num(({ const Value t247005 = e_100586; ({ const Value t247006[] = {TX(1849), TX(14126)}; invoke(t247005, NM(53), SITE(157903), t247006, uint32_t(2)); }); }))); }); (t247008 * double(less(get(e_100586, NM(197), SITE(157904)), Value(2200.0), 0))); }); (t247011 * (0.4 + (0.6 * num(({ const Value t247009 = e_100586; ({ const Value t247010[] = {Value(37.0)}; invoke(t247009, NM(70), SITE(157905), t247010, uint32_t(1)); }); }))))); }));
}
// up4 149006
Value w17395(const Call& c) { Globals& G = *now_; (void)c;     Value x_100630 = c[0]; Value a2_100631 = c[1]; Value b_100632 = c[2]; 
Value t_100633 = ({ const Value t247100[] = {Value(({ double t247101 = (num(x_100630) - num(a2_100631)); (t247101 / (num(b_100632) - num(a2_100631))); }))}; call(G.lim4_4733, undefined, t247100, uint32_t(1)); });
return Value(({ double t247102 = (num(t_100633) * num(t_100633)); (t247102 * (3.0 - (2.0 * num(t_100633)))); }));
}
// function 149134
Value w17478(const Call& c) { (void)c;     Value e_100716 = c[0]; 
return Value((({ Value t247684 = ({ Value t247681 = get(e_100716, NM(341), SITE(158257)); add(t247681, get(e_100716, NM(3740), SITE(158258))); }); (num(t247684) * num(({ const Value t247682 = e_100716; ({ const Value t247683[] = {TX(3378), TX(8310), TX(204)}; invoke(t247682, NM(53), SITE(158259), t247683, uint32_t(3)); }); }))); }) * 0.9));
}
// constructor 149190
Value w17541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_100780 = c[0]; Value t248126 = c[1]; if (t248126.undef()) t248126 = Value(object()); const Value t248127 = t248126; needObject(t248127); Value t248128 = get(t248127, NM(1296), SITE(158508)); if (t248128.undef()) t248128 = get(global(NM(14), SITE(158509)), NM(1296), SITE(158510)); Value random_100781 = t248128; Value t248129 = get(t248127, NM(1977), SITE(158511)); if (t248129.undef()) t248129 = null; Value log_100782 = t248129; 
(void)({ const Value t248130 = host4_100780; set(self, NM(137), t248130, SITE(158512)); t248130; });
(void)({ const Value t248131 = random_100781; set(self, NM(1295), t248131, SITE(158513)); t248131; });
(void)({ const Value t248132 = log_100782; set(self, NM(1977), t248132, SITE(158514)); t248132; });
(void)({ const Value t248133 = self; invoke(t248133, NM(193), SITE(158515), nullptr, uint32_t(0)); });
return self;
}
// function 149473
Value w17577(const Call& c) { (void)c;   const Value spl_100903 = c.fn->held_()[0];  Value q2_100913 = c[0]; 
return Value((({ Value t248754 = get(q2_100913, NM(3766), SITE(159093)); less(t248754, Value((num(spl_100903) - 9.0)), 1); }) && less(get(q2_100913, NM(3766), SITE(159094)), Value(40.0), 1)));
}
// takes_ 149611
Value w17599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100995 = c[0]; 
return ({ const Value t248946 = get(self, NM(137), SITE(159261)); ({ const Value t248947[] = {k_100995}; invoke(t248946, NM(2873), SITE(159262), t248947, uint32_t(1)); }); });
}
// function 149954
Value w17636(const Call& c) { (void)c;     const Value t249452 = c[0]; needObject(t249452); Value title_101131 = get(t249452, NM(2002), SITE(159760)); Value by3_101132 = get(t249452, NM(1531), SITE(159761)); Value land2_101133 = get(t249452, NM(78), SITE(159762)); 
return made(SHAPE(2375), {title_101131, by3_101132, land2_101133});
}
// function 150001
Value w17638(const Call& c) { (void)c;     Value v_101164 = c[0]; 
return Value((less(get(v_101164, NM(56), SITE(159875)), Value(10.0), 3) && less(get(v_101164, NM(56), SITE(159876)), Value(13.0), 2)));
}
// bedOn 150724
static Sleeper g17711(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_101454 = c[0]; 
Value id_101455 = k_101454; Value c2_101456 = get(self, NM(2055), SITE(160959)); Value b_101457 = ({ Value t250677 = get(self, NM(304), SITE(160961)); Value t250678 = k_101454; ({ const Value t250676 = made(SHAPE(2399), {k_101454, get(self, NM(147), SITE(160960))}); put(t250677, t250678, t250676); t250676; }); }); Value dr_101458 = ({ Value t250680; t250680 = ({ const Value t250682 = ({ Value t250681 = get(self, NM(1431), SITE(160962)); element(t250681, k_101454); }); if (t250682.none()) goto L250679; get(t250682, NM(232), SITE(160963)); }); L250679: t250680; });
if (truthy(dr_101458)) {
(void)(k_101454 = (equal(get(dr_101458, NM(158), SITE(160965)), TX(3825)) ? null : get(dr_101458, NM(158), SITE(160964))));
} else {
if (!truthy(({ Value t250683 = get(self, NM(3653), SITE(160966)); element(t250683, k_101454); }))) {
(void)(k_101454 = element(({ const Value t250684 = self; ({ const Value t250685[] = {k_101454}; invoke(t250684, NM(2873), SITE(160967), t250685, uint32_t(1)); }); }), 0.0));
}
}
Value tune_101459 = (equal(({ Value t250691; t250691 = ({ const Value t250692 = dr_101458; if (t250692.none()) goto L250690; get(t250692, NM(158), SITE(160972)); }); L250690: t250691; }), TX(3825)) ? ({ const Value t250688 = ({ const Value t250686 = global(NM(50), SITE(160968)); ({ const Value t250687[] = {get(self, NM(3782), SITE(160969))}; invoke(t250686, NM(458), SITE(160970), t250687, uint32_t(1)); }); }); ({ const Value t250689[] = {Value(function(w17712, "", 1, {self}, 2))}; invoke(t250688, NM(52), SITE(160971), t250689, uint32_t(1)); }); }) : null); Value m3_101460 = (truthy(tune_101459) ? made(SHAPE(2400), {listed({Value(1.0), Value(80.0)})}) : ({ Value t250693 = get(self, NM(3653), SITE(160973)); element(t250693, k_101454); }));
if (truthy(({ const bool t250695 = !truthy(m3_101460); t250695 ? Value(t250695) : ({ const Value t250694 = tune_101459; !truthy(t250694) ? t250694 : Value(!truthy(lengthOf(tune_101459, SITE(160974)))); }); }))) {
{
(void)({ const Value t250696 = add(get(self, NM(147), SITE(160975)), Value(60.0)); set(b_101457, NM(1583), t250696, SITE(160976)); t250696; });
co_return undefined;
}
}
Value buf2_101461 = (co_await Wait{({ const Value t250697 = self; ({ const Value t250698[] = {(truthy(tune_101459) ? add(TX(14224), element(tune_101459, ({ double t250699 = std::fabs(Jround(num(get(dr_101458, NM(7), SITE(160977))))); Jmod(t250699, num(lengthOf(tune_101459, SITE(160978)))); }))) : k_101454)}; invoke(t250697, NM(3723), SITE(160979), t250698, uint32_t(1)); }); })});
(void)({ id_101455; undefined; });
if (truthy(({ const Value t250700 = get(b_101457, NM(2195), SITE(160980)); truthy(t250700) ? t250700 : Value(!equal(c2_101456, get(self, NM(2055), SITE(160981)))); }))) {
co_return undefined;
}
if (!truthy(buf2_101461)) {
{
(void)({ const Value t250701 = add(get(self, NM(147), SITE(160982)), Value(20.0)); set(b_101457, NM(1583), t250701, SITE(160983)); t250701; });
co_return undefined;
}
}
if (truthy(({ const Value t250704 = dr_101458; truthy(t250704) ? t250704 : ({ const Value t250702 = get(get(self, NM(3786), SITE(160984)), NM(3744), SITE(160985)); ({ const Value t250703[] = {Value(function(w17713, "", 1, {b_101457}, 2))}; invoke(t250702, NM(55), SITE(160986), t250703, uint32_t(1)); }); }); }))) {
co_return ({ const Value t250705 = self; ({ const Value t250706[] = {b_101457, buf2_101461, ({ const Value t250707 = get(m3_101460, NM(964), SITE(160987)); truthy(t250707) ? t250707 : listed({Value(0.02), Value((num(get(buf2_101461, NM(3728), SITE(160988))) - 0.02))}); }), dr_101458}; invoke(t250705, NM(314), SITE(160989), t250706, uint32_t(4)); }); });
}
Value s2_101462 = ({ const Value t250708 = c2_101456; invoke(t250708, NM(3724), SITE(160990), nullptr, uint32_t(0)); }); Value g_101463 = ({ const Value t250709 = c2_101456; invoke(t250709, NM(3719), SITE(160991), nullptr, uint32_t(0)); }); const Value t250710 = listOf(get(m3_101460, NM(964), SITE(160992))); Value i_101464 = element(t250710, 0.0); Value o_101465 = element(t250710, 1.0);
(void)({ const Value t250711 = buf2_101461; set(s2_101462, NM(1685), t250711, SITE(160993)); t250711; });
(void)({ const bool t250712 = true; set(s2_101462, NM(964), Value(t250712), SITE(160994)); t250712; });
(void)({ const Value t250713 = i_101464; set(s2_101462, NM(3733), t250713, SITE(160995)); t250713; });
(void)({ const Value t250714 = o_101465; set(s2_101462, NM(3734), t250714, SITE(160996)); t250714; });
(void)({ const double t250715 = 0.0; set(get(g_101463, NM(657), SITE(160997)), NM(515), Value(t250715), SITE(160998)); t250715; });
Value end_101466 = s2_101462;
if (truthy(get(self, NM(944), SITE(160999)))) {
{
(void)(end_101466 = ({ const Value t250716 = c2_101456; invoke(t250716, NM(3720), SITE(161000), nullptr, uint32_t(0)); }));
(void)({ const Value t250717 = TX(14117); set(end_101466, NM(114), t250717, SITE(161001)); t250717; });
(void)({ const double t250718 = 420.0; set(get(end_101466, NM(3721), SITE(161002)), NM(515), Value(t250718), SITE(161003)); t250718; });
(void)({ const Value t250719 = s2_101462; ({ const Value t250720[] = {end_101466}; invoke(t250719, NM(3711), SITE(161004), t250720, uint32_t(1)); }); });
}
}
(void)({ const Value t250721 = end_101466; ({ const Value t250722[] = {g_101463}; invoke(t250721, NM(3711), SITE(161005), t250722, uint32_t(1)); }); });
(void)({ const Value t250723 = g_101463; ({ const Value t250724[] = {get(self, NM(2215), SITE(161006))}; invoke(t250723, NM(3711), SITE(161007), t250724, uint32_t(1)); }); });
(void)({ const Value t250725 = Value(function(w17714, "", 0, {g_101463, s2_101462}, 2)); set(s2_101462, NM(3731), t250725, SITE(161008)); t250725; });
(void)({ const Value t250726 = s2_101462; ({ const Value t250727[] = {Value(0.0), add(i_101464, Value(({ Value t250729 = ({ const Value t250728 = self; invoke(t250728, NM(1295), SITE(161009), nullptr, uint32_t(0)); }); (num(t250729) * (num(o_101465) - num(i_101464))); })))}; invoke(t250726, NM(959), SITE(161010), t250727, uint32_t(2)); }); });
(void)({ const Value t250730 = s2_101462; set(b_101457, NM(871), t250730, SITE(161011)); t250730; });
(void)({ const Value t250731 = g_101463; set(b_101457, NM(657), t250731, SITE(161012)); t250731; });
co_return undefined;
}
Value w17711(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17711(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// breeze 150821
Value w17719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_101490 = c[0]; 
Value e_101491 = get(get(self, NM(3786), SITE(161087)), NM(231), SITE(161088)); Value c2_101492 = get(self, NM(2055), SITE(161089));
if (!truthy(e_101491)) {
return undefined;
}
Value q2_101493 = get(self, NM(3825), SITE(161090));
if ((!truthy(q2_101493) || !equal(get(q2_101493, NM(317), SITE(161091)), c2_101492))) {
(void)(q2_101493 = ({ const Value t250826 = ({ const Value t250824 = self; ({ const Value t250825[] = {c2_101492}; invoke(t250824, NM(3826), SITE(161092), t250825, uint32_t(1)); }); }); set(self, NM(3825), t250826, SITE(161093)); t250826; }));
}

double leaf4_101495 = ({ Value t250832 = ({ const Value t250827 = e_101491; ({ const Value t250828[] = {TX(1902), TX(8310), TX(2089)}; invoke(t250827, NM(53), SITE(161094), t250828, uint32_t(3)); }); }); (num(t250832) * (truthy(({ const Value t250831 = ({ const Value t250829 = e_101491; ({ const Value t250830[] = {Value(118.0), Value(300.0)}; invoke(t250829, NM(411), SITE(161095), t250830, uint32_t(2)); }); }); truthy(t250831) ? t250831 : Value(!equal(get(e_101491, NM(78), SITE(161096)), TX(35))); })) ? 1.0 : 0.35)); }); Value w_101496 = get(e_101491, NM(288), SITE(161097)); Value t_101497 = ({ Value t250836 = get(self, NM(147), SITE(161098)); add(t250836, ({ const Value t250834 = self; Value t250833 = get(t250834, NM(1282), SITE(161099)); if (t250833.none()) { t250833 = Value((5000.0 * num(({ const Value t250835 = self; invoke(t250835, NM(1295), SITE(161101), nullptr, uint32_t(0)); })))); set(t250834, NM(1282), t250833, SITE(161100)); } t250833; })); }); double hand7_101500 = (truthy(get(self, NM(1787), SITE(161102))) ? (1.0 - num(({ const Value t250837[] = {Value(((num(w_101496) - 4.0) / 3.0))}; call(G.lim5_4746, undefined, t250837, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t250838[] = {Value(((num(w_101496) - 8.0) / 6.0))}; call(G.lim5_4746, undefined, t250838, uint32_t(1)); }))))); bool moon3_101501 = equal(get(self, NM(78), SITE(161103)), TX(354)); double all6_101502 = (truthy(get(self, NM(944), SITE(161111))) ? 0.0 : (moon3_101501 ? ({ Value t250840 = ({ const Value t250839[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3786), SITE(161104)), NM(824), SITE(161105))))))}; call(G.db2_4747, undefined, t250839, uint32_t(1)); }); (num(t250840) * num(get(self, NM(873), SITE(161106)))); }) : ({ double t250845 = (num(({ const Value t250841[] = {Value(({ double t250844 = ({ double t250843 = ((-41.0) + (9.0 * num(({ const Value t250842[] = {Value((num(w_101496) / 6.0))}; call(G.lim5_4746, undefined, t250842, uint32_t(1)); })))); (t250843 - (4.0 * num(get(e_101491, NM(341), SITE(161107))))); }); (t250844 + (8.0 * num(get(get(self, NM(3786), SITE(161108)), NM(824), SITE(161109))))); }))}; call(G.db2_4747, undefined, t250841, uint32_t(1)); })) * hand7_101500); (t250845 * num(get(self, NM(873), SITE(161110)))); })));
(void)({ const Value t250846 = get(get(q2_101493, NM(654), SITE(161112)), NM(3721), SITE(161113)); ({ const Value t250847[] = {Value((moon3_101501 ? 90.0 : (truthy(leaf4_101495) ? 520.0 : 230.0))), a2_101490, Value(2.0)}; invoke(t250846, NM(3703), SITE(161114), t250847, uint32_t(3)); }); });
(void)({ const Value t250848 = get(get(q2_101493, NM(1084), SITE(161115)), NM(3721), SITE(161116)); ({ const Value t250849[] = {Value(((moon3_101501 ? 420.0 : (truthy(leaf4_101495) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f17721(1.0, 3.1, t_101497)))))), a2_101490, Value(0.6)}; invoke(t250848, NM(3703), SITE(161117), t250849, uint32_t(3)); }); });
(void)({ Value t250852 = get(q2_101493, NM(468), SITE(161118)); f17720(t250852, ((all6_101502 * 0.55) * num(({ const Value t250850[] = {Value(({ double t250851 = ((-4.0) + (12.0 * f17722(2.0, 6.1, t_101497))); (t250851 + (4.0 * num(f17721(3.0, 1.7, t_101497)))); }))}; call(G.db2_4747, undefined, t250850, uint32_t(1)); }))), 0.2, a2_101490); });
(void)({ Value t250855 = get(q2_101493, NM(198), SITE(161119)); f17720(t250855, ((all6_101502 * 0.75) * num(({ const Value t250853[] = {Value(({ double t250854 = ((-3.0) + (11.0 * f17722(4.0, 7.3, t_101497))); (t250854 + (3.0 * num(f17721(5.0, 0.9, t_101497)))); }))}; call(G.db2_4747, undefined, t250853, uint32_t(1)); }))), 0.18, a2_101490); });
(void)({ Value t250858 = get(q2_101493, NM(152), SITE(161120)); f17720(t250858, ((all6_101502 * 0.75) * num(({ const Value t250856[] = {Value(({ double t250857 = ((-3.0) + (11.0 * f17722(6.0, 8.7, t_101497))); (t250857 + (3.0 * num(f17721(7.0, 1.1, t_101497)))); }))}; call(G.db2_4747, undefined, t250856, uint32_t(1)); }))), 0.18, a2_101490); });
(void)({ Value t250865 = get(q2_101493, NM(365), SITE(161121)); f17720(t250865, ({ double t250864 = ({ double t250861 = (all6_101502 * (moon3_101501 ? 0.06 : (truthy(leaf4_101495) ? 1.5 : (truthy(({ const Value t250859 = e_101491; ({ const Value t250860[] = {TX(1797), TX(212), TX(1794), TX(222)}; invoke(t250859, NM(53), SITE(161122), t250860, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t250861 * (truthy(get(e_101491, NM(3752), SITE(161123))) ? 0.1 : 1.0)); }); (t250864 * num(({ const Value t250862[] = {Value(({ double t250863 = ((-8.0) + (15.0 * f17722(4.0, 7.3, t_101497))); (t250863 + (6.0 * num(f17721(9.0, 0.7, t_101497)))); }))}; call(G.db2_4747, undefined, t250862, uint32_t(1)); }))); }), 0.15, a2_101490); });
return undefined;
}
// q_ 153188
double f17997(Value v_102701) { 
return (Jround((num(v_102701) / 10.0)) * 10.0);
}
Value w17997(const Call& c) { (void)c;  return Value(f17997(c[0])); }
// lamp8 153204
Value f18003(Value q2_102725, Value L3_102649, Value lit7_102653, double hazy2_102657) { Globals& G = *now_; 
return ({ const Value t254503[] = {({ const Value t254504[] = {({ const Value t254505[] = {({ const Value t254506 = L3_102649; ({ const Value t254507[] = {({ const Value t254508[] = {q2_102725, Value(0.86)}; call(G.dim14_4812, undefined, t254508, uint32_t(2)); })}; invoke(t254506, NM(282), SITE(164197), t254507, uint32_t(1)); }); }), q2_102725, lit7_102653}; call(G.mixc2_1816, undefined, t254505, uint32_t(3)); }), get(L3_102649, NM(289), SITE(164198)), Value(hazy2_102657)}; call(G.mixc2_1816, undefined, t254504, uint32_t(3)); })}; call(G.css2_1815, undefined, t254503, uint32_t(1)); });
}
// function 153760
Value w18080(const Call& c) { (void)c;     Value p_103173 = c[0]; Value q2_103174 = c[1]; 
return Value(({ Value t255460 = get(p_103173, NM(77), SITE(165067)); (num(t255460) - num(get(q2_103174, NM(77), SITE(165068)))); }));
}
// function 155066
Value w18194(const Call& c) { (void)c;     Value q3_103697 = c[0]; 
return ({ const Value t257487 = ({ const Value t257485 = global(NM(169), SITE(167515)); ({ const Value t257486[] = {q3_103697}; invoke(t257485, NM(1492), SITE(167516), t257486, uint32_t(1)); }); }); !truthy(t257487) ? t257487 : Value((num(element(q3_103697, 0.0)) >= 0.0)); });
}
// poll 156312
Value w18326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104246 = c[0]; 
Value p_104247 = ({ const Value t258736 = self; invoke(t258736, NM(370), SITE(168555), nullptr, uint32_t(0)); });
if (!truthy(p_104247)) {
{
if (truthy(get(self, NM(126), SITE(168556)))) {
{
(void)({ const bool t258737 = false; set(self, NM(126), Value(t258737), SITE(168557)); t258737; });
(void)({ const Value t258738 = self; invoke(t258738, NM(3939), SITE(168558), nullptr, uint32_t(0)); });
(void)({ const Value t258739 = get(self, NM(197), SITE(168559)); ({ const Value t258740[] = {Value(false)}; invoke(t258739, NM(1154), SITE(168560), t258740, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(126), SITE(168561))) || ({ Value t258741 = get(p_104247, NM(49), SITE(168562)); !equal(t258741, get(self, NM(49), SITE(168563))); }))) {
{
(void)({ const Value t258742 = get(p_104247, NM(49), SITE(168564)); set(self, NM(49), t258742, SITE(168565)); t258742; });
(void)({ const bool t258743 = true; set(self, NM(126), Value(t258743), SITE(168566)); t258743; });
(void)({ const bool t258744 = equal(get(p_104247, NM(3940), SITE(168567)), TX(14552)); set(self, NM(2498), Value(t258744), SITE(168568)); t258744; });
(void)({ const Value t258745 = Value(object()); set(self, NM(476), t258745, SITE(168569)); t258745; });
(void)({ const Value t258746 = get(p_104247, NM(3938), SITE(168570)); ({ const Value t258747[] = {Value(function(w18327, "", 2, {self}, 2))}; invoke(t258746, NM(21), SITE(168571), t258747, uint32_t(1)); }); });
(void)({ const Value t258748 = Value(object()); set(self, NM(1226), t258748, SITE(168572)); t258748; });
(void)({ const Value t258751 = ({ const Value t258749 = get(p_104247, NM(2510), SITE(168573)); ({ const Value t258750[] = {Value(function(w18328, "", 1, {}, 2))}; invoke(t258749, NM(16), SITE(168574), t258750, uint32_t(1)); }); }); set(self, NM(3941), t258751, SITE(168575)); t258751; });
(void)({ const Value t258752 = get(self, NM(197), SITE(168576)); ({ const Value t258753[] = {Value(true)}; invoke(t258752, NM(1154), SITE(168577), t258753, uint32_t(1)); }); });
}
}
Value now4_104248 = Value(object()); Value side7_104249 = Value(function(w18329, "side7", 1, {p_104247}, 2)); Value code_104250 = Value(function(w18330, "code", 1, {side7_104249, p_104247, self}, 2));
if (truthy(get(self, NM(881), SITE(168578)))) {
{
(void)({ const Value t258755 = self; Value t258754 = get(t258755, NM(113), SITE(168579)); if (!truthy(t258754)) { t258754 = made(SHAPE(2501), {({ const Value t258756 = get(p_104247, NM(2510), SITE(168581)); ({ const Value t258757[] = {Value(function(w18332, "", 1, {}, 2))}; invoke(t258756, NM(16), SITE(168582), t258757, uint32_t(1)); }); }), ({ Arr* t258758 = array(1); spread(t258758, get(p_104247, NM(3938), SITE(168583))); Value{t258758}; })}); set(t258755, NM(113), t258754, SITE(168580)); } t258754; });
Box* hit2_104258 = box(null);
(void)({ const Value t258759 = get(p_104247, NM(2510), SITE(168584)); ({ const Value t258760[] = {Value(function(w18333, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_104258), 0), self}, 2))}; invoke(t258759, NM(21), SITE(168585), t258760, uint32_t(1)); }); });
(void)({ const Value t258761 = get(p_104247, NM(3938), SITE(168586)); ({ const Value t258762[] = {Value(function(w18334, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_104258), 0), self}, 2))}; invoke(t258761, NM(21), SITE(168587), t258762, uint32_t(1)); }); });
if (truthy(hit2_104258->v)) {
{
Value f3_104264 = get(self, NM(881), SITE(168588));
(void)({ const Value t258763 = null; set(self, NM(881), t258763, SITE(168589)); t258763; });
(void)({ const bool t258764 = true; set(self, NM(518), Value(t258764), SITE(168590)); t258764; });
(void)({ const Value t258765[] = {hit2_104258->v}; call(f3_104264, undefined, t258765, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(197), SITE(168591)), NM(219), SITE(168592)))) {
{
Value l_104265 = ({ const Value t258770 = ({ const Value t258768 = ({ const Value t258766 = get(p_104247, NM(2510), SITE(168593)); ({ const Value t258767[] = {Value(function(w18335, "", 2, {}, 2))}; invoke(t258766, NM(16), SITE(168594), t258767, uint32_t(1)); }); }); ({ const Value t258769[] = {Value(function(w18336, "", 1, {}, 2))}; invoke(t258768, NM(52), SITE(168595), t258769, uint32_t(1)); }); }); invoke(t258770, NM(17), SITE(168596), nullptr, uint32_t(0)); });
if (!equal(l_104265, get(self, NM(219), SITE(168597)))) {
{
(void)({ const Value t258771 = l_104265; set(self, NM(219), t258771, SITE(168598)); t258771; });
(void)({ const Value t258772 = get(self, NM(197), SITE(168599)); ({ const Value t258773[] = {(truthy(l_104265) ? ({ const Value t258774 = l_104265; ({ const Value t258775[] = {TX(1)}; invoke(t258774, NM(20), SITE(168600), t258775, uint32_t(1)); }); }) : Value(array()))}; invoke(t258772, NM(219), SITE(168601), t258773, uint32_t(1)); }); });
}
}
}
}
Value any2_104251 = ({ const Value t258776 = get(p_104247, NM(2510), SITE(168602)); ({ const Value t258777[] = {Value(function(w18337, "", 1, {}, 2))}; invoke(t258776, NM(55), SITE(168603), t258777, uint32_t(1)); }); });
if (truthy(get(self, NM(518), SITE(168604)))) {
{
if (truthy(any2_104251)) {
return undefined;
}
(void)({ const bool t258778 = false; set(self, NM(518), Value(t258778), SITE(168605)); t258778; });
}
}
if (truthy(({ const Value t258779 = get(self, NM(197), SITE(168606)); invoke(t258779, NM(2438), SITE(168607), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3942), SITE(168608)))) {
{
(void)({ const bool t258780 = true; set(self, NM(3942), Value(t258780), SITE(168609)); t258780; });
(void)({ const Value t258781 = self; invoke(t258781, NM(3939), SITE(168610), nullptr, uint32_t(0)); });
(void)({ const Value t258782 = any2_104251; set(self, NM(518), t258782, SITE(168611)); t258782; });
if (truthy(any2_104251)) {
return undefined;
}
}
}
(void)({ const Value t258783 = self; ({ const Value t258784[] = {p_104247, dt_104246}; invoke(t258783, NM(2438), SITE(168612), t258784, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3942), SITE(168613)))) {
{
(void)({ const bool t258785 = false; set(self, NM(3942), Value(t258785), SITE(168614)); t258785; });
(void)({ const Value t258786 = Value(object()); set(self, NM(1226), t258786, SITE(168615)); t258786; });
(void)({ const Value t258787 = any2_104251; set(self, NM(518), t258787, SITE(168616)); t258787; });
if (truthy(any2_104251)) {
return undefined;
}
}
}
for (Walk t258788(listed({TX(4858), TX(4933)})); t258788.next();) { Value n3_104270 = t258788.now();
{
Value v_104271 = ({ const Value t258789 = self; ({ const Value t258790[] = {p_104247, n3_104270, dt_104246}; invoke(t258789, NM(3943), SITE(168617), t258790, uint32_t(3)); }); });
if (((std::fabs((num(v_104271) - num(({ const Value t258791 = element(get(self, NM(182), SITE(168618)), n3_104270); truthy(t258791) ? t258791 : Value(0.0); })))) > 0.004) || (!equal(v_104271, element(get(self, NM(182), SITE(168619)), n3_104270)) && (equal(v_104271, Value(0.0)) || equal(v_104271, Value(1.0)))))) {
{
(void)({ const Value t258792 = v_104271; put(get(self, NM(182), SITE(168620)), n3_104270, t258792); t258792; });
(void)({ const Value t258793 = get(self, NM(197), SITE(168621)); ({ const Value t258794[] = {n3_104270, v_104271}; invoke(t258793, NM(574), SITE(168622), t258794, uint32_t(2)); }); });
}
}
}
}
{
Value v_104272 = ({ const Value t258795[] = {Value(((num(({ const Value t258796 = global(NM(14), SITE(168623)); ({ Arr* t258797 = array(2); t258797->push(Value(0.0)); spread(t258797, ({ const Value t258801 = ({ const Value t258799 = ({ const Value t258798[] = {get(get(self, NM(16), SITE(168624)), NM(579), SITE(168625))}; call(G.codes_4888, undefined, t258798, uint32_t(1)); }); ({ const Value t258800[] = {side7_104249}; invoke(t258799, NM(52), SITE(168626), t258800, uint32_t(1)); }); }); ({ const Value t258802[] = {Value(function(w18338, "", 1, {p_104247, self}, 2))}; invoke(t258801, NM(16), SITE(168627), t258802, uint32_t(1)); }); })); const Value t258797r = invoke(t258796, NM(303), SITE(168628), t258797->a, uint32_t(t258797->n)); keep(t258797); t258797r; }); })) - 0.12) / 0.8))}; call(G.clamp29_4897, undefined, t258795, uint32_t(1)); });
if (((std::fabs((num(v_104272) - num(({ const Value t258803 = get(get(self, NM(182), SITE(168629)), NM(579), SITE(168630)); truthy(t258803) ? t258803 : Value(0.0); })))) > 0.02) || (!equal(v_104272, ({ const Value t258804 = get(get(self, NM(182), SITE(168631)), NM(579), SITE(168632)); truthy(t258804) ? t258804 : Value(0.0); })) && (equal(v_104272, Value(0.0)) || equal(v_104272, Value(1.0)))))) {
{
(void)({ const Value t258805 = v_104272; set(get(self, NM(182), SITE(168633)), NM(579), t258805, SITE(168634)); t258805; });
(void)({ const Value t258806 = get(self, NM(197), SITE(168635)); ({ const Value t258807[] = {TX(4664), v_104272}; invoke(t258806, NM(574), SITE(168636), t258807, uint32_t(2)); }); });
}
}
}
{
Value r_104274 = ({ const Value t258808 = self; ({ const Value t258809[] = {p_104247, get(get(self, NM(16), SITE(168637)), NM(1983), SITE(168638))}; invoke(t258808, NM(1654), SITE(168639), t258809, uint32_t(2)); }); }); Value v_104275 = (less(r_104274, Value(0.97), 1) ? Value(1.0) : ({ const Value t258810[] = {({ const Value t258811[] = {Value(((num(r_104274) - 0.06) / 0.9))}; call(G.clamp29_4897, undefined, t258811, uint32_t(1)); })}; call(G.clutch2_4895, undefined, t258810, uint32_t(1)); }));
if (((std::fabs((num(v_104275) - num(({ const Value t258812 = get(get(self, NM(182), SITE(168640)), NM(1983), SITE(168641)); truthy(t258812) ? t258812 : Value(0.0); })))) > 0.008) || (!equal(v_104275, ({ const Value t258813 = get(get(self, NM(182), SITE(168642)), NM(1983), SITE(168643)); truthy(t258813) ? t258813 : Value(0.0); })) && (equal(v_104275, Value(0.0)) || equal(v_104275, Value(1.0)))))) {
{
(void)({ const Value t258814 = v_104275; set(get(self, NM(182), SITE(168644)), NM(1983), t258814, SITE(168645)); t258814; });
(void)({ const Value t258815 = get(self, NM(197), SITE(168646)); ({ const Value t258816[] = {TX(2774), v_104275}; invoke(t258815, NM(574), SITE(168647), t258816, uint32_t(2)); }); });
}
}
}
for (Keys t258817(get(self, NM(16), SITE(168648))); t258817.next();) { Value a2_104276 = t258817.now();
if ((((!equal(a2_104276, TX(4858)) && !equal(a2_104276, TX(4933))) && !equal(a2_104276, TX(4664))) && !equal(a2_104276, TX(2774)))) {
{
(void)({ const Value t258819 = ({ const Value t258818[] = {element(get(self, NM(16), SITE(168649)), a2_104276)}; call(code_104250, undefined, t258818, uint32_t(1)); }); put(now4_104248, a2_104276, t258819); t258819; });
if (truthy(({ const Value t258820 = element(now4_104248, a2_104276); !truthy(t258820) ? t258820 : Value(!truthy(element(get(self, NM(1226), SITE(168650)), a2_104276))); }))) {
(void)({ Value t258822; t258822 = ({ const Value t258823 = element(get(get(self, NM(197), SITE(168651)), NM(2040), SITE(168652)), a2_104276); if (t258823.none()) goto L258821; const Value t258824 = get(t258823, NM(793), SITE(168653)); if (t258824.none()) goto L258821; call(t258824, t258823, nullptr, uint32_t(0)); }); L258821: t258822; });
}
if (truthy(({ const bool t258825 = !truthy(element(now4_104248, a2_104276)); !t258825 ? Value(t258825) : element(get(self, NM(1226), SITE(168654)), a2_104276); }))) {
(void)({ Value t258827; t258827 = ({ const Value t258828 = element(get(get(self, NM(197), SITE(168655)), NM(2040), SITE(168656)), a2_104276); if (t258828.none()) goto L258826; const Value t258829 = get(t258828, NM(665), SITE(168657)); if (t258829.none()) goto L258826; call(t258829, t258828, nullptr, uint32_t(0)); }); L258826: t258827; });
}
}
}
}
(void)({ const Value t258830 = now4_104248; set(self, NM(1226), t258830, SITE(168658)); t258830; });
return undefined;
}
// then 157477
Value w18449(const Call& c) { Globals& G = *now_; (void)c;     Value x_104425 = c[0]; Value k_104426 = c[1]; 
return (equal(k_104426, TX(2528)) ? listed({listed({TX(14587), TX(14861), TX(14862)}), listed({TX(2), TX(14863)})}) : (equal(k_104426, TX(8599)) ? listed({listed({TX(2930), TX(14864), TX(2426)}), listed({TX(2), TX(14865)})}) : listed({listed({TX(2), TX(14866)}), listed({TX(14587), TX(14867), TX(14868)}), listed({TX(2931), TX(14869), TX(14870)}), listed({TX(1446), TX(3015)}), listed({TX(2), TX(14871)}), listed({TX(2), TX(14872)}), listed({TX(2), TX(14873)}), listed({TX(2), glue({({ const Value t259131[] = {G.FOOT3_4913}; call(G.cap2_4915, undefined, t259131, uint32_t(1)); }), TX(14874)})})})));
}
// log 157481
Value w18451(const Call& c) { Globals& G = *now_; (void)c;     Value x_104429 = c[0]; Value k_104430 = c[1]; 
return (equal(k_104430, TX(38)) ? glue({TX(14875), G.FOOT3_4913, TX(14876)}) : glue({TX(14877), k_104430, TX(2807), (equal(k_104430, TX(2528)) ? TX(14878) : TX(14879))}));
}
// ask 157528
Value w18462(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14630), TX(14958), TX(14959)}), listed({TX(921), TX(14960), TX(14961)})})});
}
// none 157595
Value w18488(const Call& c) { (void)c;      
return TX(15035);
}
// ask 157726
Value w18531(const Call& c) { (void)c;      
return listed({TX(15180), listed({listed({TX(3009), TX(15181), TX(15182)}), listed({TX(3008), TX(15183), TX(15184)}), listed({TX(2441), TX(15185), TX(15186)}), listed({TX(2828), TX(15187), TX(15188)})})});
}
// tease 157828
Value w18554(const Call& c) { (void)c;      
return TX(15278);
}
// faultCost 158490
Value w18685(const Call& c) { Globals& G = *now_; (void)c;     Value x_104696 = c[0]; Value b_104697 = c[1]; 
return Value(({ double t259386 = ({ Value t259382 = get(({ Value t259379 = G.FAULTS_4974; element(t259379, get(x_104696, NM(196), SITE(169292))); }), NM(543), SITE(169293)); (num(t259382) * num(({ const Value t259381 = element(b_104697, get(({ Value t259380 = G.FAULTS_4974; element(t259380, get(x_104696, NM(196), SITE(169294))); }), NM(1836), SITE(169295))); truthy(t259381) ? t259381 : Value(0.0); }))); }); (t259386 * num((truthy(({ const Value t259384 = G.ONCE3_4977; ({ const Value t259385[] = {get(x_104696, NM(196), SITE(169296))}; invoke(t259384, NM(292), SITE(169297), t259385, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t259383[] = {x_104696}; call(G.grown3_4976, undefined, t259383, uint32_t(1)); })))); }));
}
// die 158644
Value w18714(const Call& c) { (void)c;     Value a2_104745 = c[0]; Value b_104746 = c[1]; Value c2_104747 = c[2]; 
double h4_104748 = double(i32(({ double t259464 = ({ double t259463 = (num(a2_104745) * 374761393.0); (t259463 + (num(b_104746) * 668265263.0)); }); (t259464 + (num(c2_104747) * 2147483647.0)); })) | i32(0.0));
(void)(h4_104748 = Jimul(({ double t259465 = h4_104748; double(i32(t259465) ^ i32(double(u32(h4_104748) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t259466 = h4_104748; double(i32(t259466) ^ i32(double(u32(h4_104748) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// ok 159274
Value w18855(const Call& c) { (void)c;     Value s2_104976 = c[0]; 
return ({ const bool t259900 = less(get(s2_104976, NM(1950), SITE(169673)), Value(300.0), 1); !t259900 ? Value(t259900) : lengthOf(get(s2_104976, NM(1417), SITE(169674)), SITE(169675)); });
}
// ok 159283
Value w18887(const Call& c) { (void)c;     Value s2_104991 = c[0]; 
return ({ const bool t259930 = (!truthy(get(get(s2_104991, NM(1990), SITE(169702)), NM(2140), SITE(169703))) && !truthy(get(get(s2_104991, NM(1990), SITE(169704)), NM(1005), SITE(169705)))); !t259930 ? Value(t259930) : lengthOf(get(s2_104991, NM(1417), SITE(169706)), SITE(169707)); });
}
// function 159498
Value w18940(const Call& c) { (void)c;   const Value v_105072 = c.fn->held_()[0];  Value p2_105076 = c[0]; 
return Value(equal(get(p2_105076, NM(154), SITE(169889)), v_105072));
}
// check 159629
Value w18953(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105120 = c[0]; Value id_105121 = c[1]; Value who4_105122 = c[2]; 
(void)({ const Value t260369[] = {s2_105120}; call(G.free2_5129, undefined, t260369, uint32_t(1)); });
Value c2_105123 = ({ const Value t260370[] = {s2_105120, id_105121}; call(G.own8_5056, undefined, t260370, uint32_t(2)); }); double p_105124 = (equal(who4_105122, TX(2929)) ? 50.0 : 140.0);
(void)({ const Value t260371[] = {({ const Value t260375 = ({ const Value t260372 = c2_105123; !truthy(t260372) ? t260372 : Value(!truthy(get(c2_105123, NM(1979), SITE(170032)))); }); !truthy(t260375) ? t260375 : Value(({ Value t260374 = get(c2_105123, NM(951), SITE(170033)); less(t260374, ({ const Value t260373[] = {s2_105120}; call(G.stamp2_5055, undefined, t260373, uint32_t(1)); }), 2); })); }), TX(2856)}; call(G.need2_5128, undefined, t260371, uint32_t(2)); });
(void)({ const Value t260376[] = {s2_105120, Value(p_105124)}; call(G.cash_5131, undefined, t260376, uint32_t(2)); });
(void)f5281(s2_105120, Value((-p_105124)), TX(2976));
(void)({ const Value t260377[] = {c2_105123, Value(0.03)}; call(G.learn_5074, undefined, t260377, uint32_t(2)); });
Value found2_105125 = Value(array());
for (Walk t260378(get(c2_105123, NM(1976), SITE(170034))); t260378.next();) { Value x_105126 = t260378.now();
if ((!truthy(get(x_105126, NM(1940), SITE(170035))) && !truthy(({ const Value t260379[] = {s2_105120, get(element(G.HANDS_4986, who4_105122), NM(2818), SITE(170036))}; call(G.hit_4948, undefined, t260379, uint32_t(2)); })))) {
{
(void)({ const bool t260381 = ({ const bool t260380 = true; set(x_105126, NM(1960), Value(t260380), SITE(170037)); t260380; }); set(x_105126, NM(1940), Value(t260381), SITE(170038)); t260381; });
(void)({ const Value t260382 = found2_105125; ({ const Value t260383[] = {get(({ const Value t260384[] = {get(x_105126, NM(196), SITE(170039)), get(c2_105123, NM(135), SITE(170040))}; call(G.faultOf_4984, undefined, t260384, uint32_t(2)); }), NM(64), SITE(170041))}; invoke(t260382, NM(2), SITE(170042), t260383, uint32_t(1)); }); });
}
}
}
(void)({ const Value t260386 = ({ const Value t260385[] = {s2_105120}; call(G.stamp2_5055, undefined, t260385, uint32_t(1)); }); set(c2_105123, NM(1988), t260386, SITE(170043)); t260386; });
(void)({ const Value t260387[] = {s2_105120, (truthy(lengthOf(found2_105125, SITE(170050))) ? glue({get(element(G.HANDS_4986, who4_105122), NM(64), SITE(170044)), TX(3455), ({ const Value t260388[] = {get(c2_105123, NM(135), SITE(170045))}; call(G.the_4962, undefined, t260388, uint32_t(1)); }), TX(2810), ({ const Value t260391 = ({ const Value t260389 = found2_105125; ({ const Value t260390[] = {TX(15685)}; invoke(t260389, NM(17), SITE(170046), t260390, uint32_t(1)); }); }); invoke(t260391, NM(2043), SITE(170047), nullptr, uint32_t(0)); }), TX(2846)}) : glue({get(element(G.HANDS_4986, who4_105122), NM(64), SITE(170048)), TX(15686), ({ const Value t260392[] = {get(c2_105123, NM(135), SITE(170049))}; call(G.the_4962, undefined, t260392, uint32_t(1)); }), TX(2807), (equal(who4_105122, TX(2929)) ? TX(15687) : TX(15688))}))}; call(G.note_5018, undefined, t260387, uint32_t(2)); });
return undefined;
}
// scenelater 159857
Value w18978(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105212 = c[0]; Value id_105213 = c[1]; 
(void)({ const Value t260725[] = {s2_105212}; call(G.free2_5129, undefined, t260725, uint32_t(1)); });
if (truthy(get(s2_105212, NM(2047), SITE(170260)))) {
(void)({ const Value t260726 = id_105213; set(get(s2_105212, NM(2047), SITE(170261)), NM(2010), t260726, SITE(170262)); t260726; });
}
return undefined;
}
// function 160055
Value w18991(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105214 = c.fn->held_()[0];  Value c3_105246 = c[0]; 
return ({ const bool t260998 = (!truthy(get(c3_105246, NM(1979), SITE(170477))) && ({ Value t260995 = get(c3_105246, NM(951), SITE(170478)); less(t260995, ({ const Value t260994[] = {s2_105214}; call(G.stamp2_5055, undefined, t260994, uint32_t(1)); }), 2); })); !t260998 ? Value(t260998) : ({ const Value t260996 = get(c3_105246, NM(1976), SITE(170479)); ({ const Value t260997[] = {Value(function(w18992, "", 1, {}, 2))}; invoke(t260996, NM(55), SITE(170480), t260997, uint32_t(1)); }); }); });
}
// stage 160132
Value w19001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105277 = c[0]; Value v_105278 = c[1]; 
Value e_105279 = get(s2_105277, NM(2098), SITE(170575));
(void)({ const Value t261100[] = {({ const Value t261101 = e_105279; !truthy(t261101) ? t261101 : Value(equal(get(e_105279, NM(1807), SITE(170576)), TX(3360))); }), TX(15673)}; call(G.need2_5128, undefined, t261100, uint32_t(2)); });
if (truthy(({ const bool t261102 = !looseEqual(v_105278, null); !t261102 ? Value(t261102) : get(e_105279, NM(2116), SITE(170577)); }))) {
(void)({ const Value t261103 = G.A2_5132; ({ const Value t261104[] = {s2_105277, v_105278}; invoke(t261103, NM(2117), SITE(170578), t261104, uint32_t(2)); }); });
}
(void)({ const Value t261105 = TX(3070); set(e_105279, NM(1047), t261105, SITE(170579)); t261105; });
(void)({ const Value t261106 = TX(553); set(e_105279, NM(1807), t261106, SITE(170580)); t261106; });
return undefined;
}
// roadSky 160255
Value w19031(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105332 = c[0]; Value id_105333 = c[1]; 
double n3_105334 = ({ double t261218 = G.EVENINGS_4936; (t261218 - num(get(s2_105332, NM(2021), SITE(170692)))); }); Value day17_105335 = ({ const Value t261219[] = {get(s2_105332, NM(1965), SITE(170693)), Value(Jmax(0.0, n3_105334))}; call(G.yearDay_4904, undefined, t261219, uint32_t(2)); });
return made(SHAPE(2544), {TX(15863), ({ const Value t261220[] = {Value((16.8 + (3.2 * num(f19032(1.0, s2_105332, day17_105335, id_105333)))))}; call(G.r2_4938, undefined, t261220, uint32_t(1)); }), day17_105335, ({ const Value t261221[] = {s2_105332}; call(G.landSeed_5148, undefined, t261221, uint32_t(1)); }), Value(std::floor((num(f19032(2.0, s2_105332, day17_105335, id_105333)) * 1000000.0)))});
}
// function 161442
Value w19144(const Call& c) { (void)c;     Value x_105581 = c[0]; 
return element(x_105581, 1.0);
}
// function 161466
Value w19169(const Call& c) { (void)c;     Value x_105626 = c[0]; 
return get(get(x_105626, NM(581), SITE(171928)), NM(543), SITE(171929));
}
// function 161513
Value w19198(const Call& c) { (void)c;   const Value c2_105669 = c.fn->held_()[0]; const Value now4_105670 = c.fn->held_()[1]; const Value s2_105667 = c.fn->held_()[2];  const Value t262588 = listOf(c[0]); Value k_105676 = element(t262588, 0.0); Value p_105677 = element(t262588, 1.0); 
return ({ Value t262589 = add(TX(4503), k_105676); f19196(t262589, get(p_105677, NM(140), SITE(172069)), c2_105669, now4_105670, s2_105667); });
}
// tick 161723
Value w19270(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263070 = get(self, NM(3602), SITE(172609)); needObject(t263070); Value S37_105821 = get(t263070, NM(631), SITE(172610)); Value host4_105822 = get(t263070, NM(2253), SITE(172611)); Value r_105823 = get(S37_105821, NM(1834), SITE(172612)); Value t_105824 = get(host4_105822, NM(966), SITE(172613));
if ((!truthy(r_105823) || ({ Value t263071 = get(t_105824, NM(2434), SITE(172614)); equal(t263071, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t263072 = self; ({ const Value t263073[] = {r_105823, t_105824}; invoke(t263072, NM(1875), SITE(172615), t263073, uint32_t(2)); }); });
if ((less(get(t_105824, NM(2378), SITE(172616)), Value(0.0), 1) && less(get(t_105824, NM(1891), SITE(172617)), Value(5.0), 1))) {
{
({ const Value t263074 = r_105823; const Value t263076 = get(t263074, NM(140), SITE(172618)); const double t263077 = (num(t263076) + 1.0); set(t263074, NM(140), Value(t263077), SITE(172619)); t263077; });
if (({ Value t263078 = get(t_105824, NM(0), SITE(172620)); less(t263078, Value((num(get(t_105824, NM(1906), SITE(172621))) * 0.82)), 1); })) {
({ const Value t263079 = r_105823; const Value t263081 = get(t263079, NM(1330), SITE(172622)); const double t263082 = (num(t263081) + 1.0); set(t263079, NM(1330), Value(t263082), SITE(172623)); t263082; });
}
}
}
if (truthy(({ const bool t263085 = ((!truthy(get(r_105823, NM(2442), SITE(172624))) && !truthy(get(r_105823, NM(2396), SITE(172625)))) && less(get(t_105824, NM(1807), SITE(172626)), Value(1.0), 0)); !t263085 ? Value(t263085) : ({ const Value t263083 = self; ({ const Value t263084[] = {r_105823, t_105824}; invoke(t263083, NM(499), SITE(172627), t263084, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t263086 = true; set(r_105823, NM(2442), Value(t263086), SITE(172628)); t263086; });
(void)({ const Value t263087 = get(self, NM(3602), SITE(172629)); ({ const Value t263088[] = {TX(16364), TX(5008), Value(9000.0)}; invoke(t263087, NM(994), SITE(172630), t263088, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_105823, NM(428), SITE(172631))) && !truthy(get(r_105823, NM(2954), SITE(172632)))) && !truthy(get(r_105823, NM(2396), SITE(172633)))) && less(get(t_105824, NM(1807), SITE(172634)), Value(1.0), 3)) && (({ Value t263090 = ({ const Value t263089 = global(NM(1058), SITE(172635)); invoke(t263089, NM(966), SITE(172636), nullptr, uint32_t(0)); }); (num(t263090) - num(get(S37_105821, NM(2381), SITE(172637)))); }) > 600.0))) {
{
(void)({ const bool t263091 = true; set(r_105823, NM(2954), Value(t263091), SITE(172638)); t263091; });
(void)({ Value t263093; t263093 = ({ const Value t263094 = r_105823; const Value t263095 = get(t263094, NM(2845), SITE(172639)); if (t263095.none()) goto L263092; call(t263095, t263094, nullptr, uint32_t(0)); }); L263092: t263093; });
}
}
if (truthy(({ const Value t263098 = get(r_105823, NM(1967), SITE(172640)); !truthy(t263098) ? t263098 : Value((({ Value t263097 = ({ const Value t263096 = global(NM(1058), SITE(172641)); invoke(t263096, NM(966), SITE(172642), nullptr, uint32_t(0)); }); (num(t263097) - num(get(S37_105821, NM(2381), SITE(172643)))); }) > 1500.0)); }))) {
(void)({ const Value t263099 = self; ({ const Value t263100[] = {r_105823, t_105824}; invoke(t263099, NM(2036), SITE(172644), t263100, uint32_t(2)); }); });
}
return undefined;
}
// function 162469
Value w19325(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105946 = c[0]; 
return ({ const Value t263438[] = {p3_105946, listed({listed({TX(16398), Value(0.15), Value(0.12)}), listed({TX(16399), Value(0.055), Value(0.062), TX(7164)})})}; call(G.plate3_1729, undefined, t263438, uint32_t(2)); });
}
// function 162552
Value w19354(const Call& c) { Globals& G = *now_; (void)c;   const double L3_106002 = num(c.fn->held_()[0]); const Value c2_106000 = c.fn->held_()[1];  Value p2_106006 = c[0]; 
(void)({ const Value t263573 = p2_106006; ({ const Value t263574[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_106002))})}), TX(3756), Value(0.014)}; invoke(t263573, NM(198), SITE(173272), t263574, uint32_t(3)); }); });
(void)({ const Value t263575 = p2_106006; ({ const Value t263576[] = {Value(0.0), Value(((-L3_106002) - 0.12)), G.lamp3_1744}; invoke(t263575, NM(447), SITE(173273), t263576, uint32_t(3)); }); });
if (!equal(get(get(c2_106000, NM(77), SITE(173274)), NM(1572), SITE(173275)), Value(false))) {
(void)({ const Value t263577 = p2_106006; ({ const Value t263578[] = {Value(0.0), Value(((-L3_106002) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t263577, NM(329), SITE(173276), t263578, uint32_t(5)); }); });
}
return undefined;
}
// sparks2 162850
Value w19387(const Call& c) { (void)c;     Value x_106133 = c[0]; Value X_106134 = c[1]; Value Y_106135 = c[2]; Value k_106136 = c[3]; Value t_106137 = c[4]; Value n3_106138 = c[5]; Value t263960 = c[6]; if (t263960.undef()) t263960 = Value(0.9); Value reach7_106139 = t263960; 
(void)({ const Value t263961 = TX(86); set(x_106133, NM(172), t263961, SITE(173613)); t263961; });
{ double i_106140 = 0.0;
for (; less(Value(i_106140), n3_106138, 0); (i_106140 = (i_106140 + 1.0))) {
{
const Value t263963 = listOf(f61(t_106137, Value(2.3), Value(i_106140), Value(5.0))); Value u_106141 = element(t263963, 0.0); Value r_106142 = element(t263963, 1.0); double vx_106143 = (((num(({ const Value t263964[] = {Value(1.0)}; call(r_106142, undefined, t263964, uint32_t(1)); })) - 0.5) * 2.4) * num(reach7_106139)); double vy_106144 = (num(({ const Value t263965[] = {Value(2.0)}; call(r_106142, undefined, t263965, uint32_t(1)); })) * 1.6); double a2_106145 = (vx_106143 * num(u_106141)); double b_106146 = ({ double t263966 = (vy_106144 * num(u_106141)); (t263966 - ((2.6 * num(u_106141)) * num(u_106141))); }); double d_106147 = 0.03;
(void)({ const Value t263967 = glue({TX(1533), Value(double(i32((200.0 - (90.0 * num(u_106141)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_106141)))) | i32(0.0))), TX(1), Value((1.0 - num(u_106141))), TX(21)}); set(x_106133, NM(173), t263967, SITE(173614)); t263967; });
(void)({ const double t263968 = Jmax(1.0, (0.014 * num(k_106136))); set(x_106133, NM(177), Value(t263968), SITE(173615)); t263968; });
(void)({ const Value t263969 = x_106133; invoke(t263969, NM(174), SITE(173616), nullptr, uint32_t(0)); });
(void)({ const Value t263970 = x_106133; ({ const Value t263971[] = {add(X_106134, Value((a2_106145 * num(k_106136)))), Value((num(Y_106135) - (b_106146 * num(k_106136))))}; invoke(t263970, NM(181), SITE(173617), t263971, uint32_t(2)); }); });
(void)({ const Value t263972 = x_106133; ({ const Value t263973[] = {add(X_106134, Value(((a2_106145 + (vx_106143 * d_106147)) * num(k_106136)))), Value((num(Y_106135) - ((b_106146 + ((vy_106144 - (5.2 * num(u_106141))) * d_106147)) * num(k_106136))))}; invoke(t263972, NM(180), SITE(173618), t263973, uint32_t(2)); }); });
(void)({ const Value t263974 = x_106133; invoke(t263974, NM(178), SITE(173619), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// host 163178
Value w19454(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_5290;
}
// function 163917
Value w19528(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106428 = c[0]; 
Value d_106429 = ({ const Value t264660[] = {({ const Value t264661 = get(get(c2_106428, NM(77), SITE(174115)), NM(127), SITE(174116)); !t264661.none() ? t264661 : Value(14.0); })}; call(G.dayOf4_5225, undefined, t264660, uint32_t(1)); });
if (truthy(({ const bool t264662 = less(d_106429, Value(0.5), 0); t264662 ? Value(t264662) : get(get(c2_106428, NM(77), SITE(174117)), NM(508), SITE(174118)); }))) {
return undefined;
}
Value x_106430 = get(c2_106428, NM(7), SITE(174119)); Value w_106431 = get(get(get(c2_106428, NM(663), SITE(174120)), NM(53), SITE(174121)), NM(4016), SITE(174122)); Value a2_106432 = ({ const Value t264663 = c2_106428; ({ const Value t264664[] = {add(get(w_106431, NM(7), SITE(174123)), Value(0.1))}; invoke(t264663, NM(108), SITE(174124), t264664, uint32_t(1)); }); }); Value b_106433 = ({ const Value t264665 = c2_106428; ({ const Value t264666[] = {({ Value t264667 = get(w_106431, NM(7), SITE(174125)); add(t264667, get(w_106431, NM(4), SITE(174126))); })}; invoke(t264665, NM(108), SITE(174127), t264666, uint32_t(1)); }); }); double Y_106434 = ({ Value t264670 = get(get(c2_106428, NM(549), SITE(174128)), NM(113), SITE(174129)); (num(t264670) - ({ Value t264669 = ({ Value t264668 = get(w_106431, NM(8), SITE(174130)); add(t264668, get(w_106431, NM(197), SITE(174131))); }); (num(t264669) * num(get(get(c2_106428, NM(549), SITE(174132)), NM(158), SITE(174133)))); })); }); Value k_106435 = get(get(c2_106428, NM(549), SITE(174134)), NM(158), SITE(174135));
(void)({ const Value t264671 = glue({TX(16541), Value((0.12 * num(d_106429))), TX(21)}); set(x_106430, NM(25), t264671, SITE(174136)); t264671; });
(void)({ const Value t264672 = x_106430; invoke(t264672, NM(174), SITE(174137), nullptr, uint32_t(0)); });
(void)({ const Value t264673 = x_106430; ({ const Value t264674[] = {a2_106432, Value(Y_106434)}; invoke(t264673, NM(181), SITE(174138), t264674, uint32_t(2)); }); });
(void)({ const Value t264675 = x_106430; ({ const Value t264676[] = {b_106433, Value(Y_106434)}; invoke(t264675, NM(180), SITE(174139), t264676, uint32_t(2)); }); });
(void)({ const Value t264677 = x_106430; ({ const Value t264678[] = {add(b_106433, Value((1.7 * num(k_106435)))), get(get(c2_106428, NM(549), SITE(174140)), NM(8), SITE(174141))}; invoke(t264677, NM(180), SITE(174142), t264678, uint32_t(2)); }); });
(void)({ const Value t264679 = x_106430; ({ const Value t264680[] = {add(a2_106432, Value((1.2 * num(k_106435)))), get(get(c2_106428, NM(549), SITE(174143)), NM(8), SITE(174144))}; invoke(t264679, NM(180), SITE(174145), t264680, uint32_t(2)); }); });
(void)({ const Value t264681 = x_106430; invoke(t264681, NM(179), SITE(174146), nullptr, uint32_t(0)); });
(void)({ const Value t264682 = x_106430; invoke(t264682, NM(176), SITE(174147), nullptr, uint32_t(0)); });
{ double n3_106436 = 0.0;
for (; (n3_106436 < 18.0); (n3_106436 = (n3_106436 + 1.0))) {
{
const Value t264685 = listOf(({ Value t264684 = get(c2_106428, NM(147), SITE(174148)); f61(t264684, Value(0.02), Value(n3_106436), Value(11.0)); })); Value u_106437 = element(t264685, 0.0); Value r_106438 = element(t264685, 1.0);
(void)({ const Value t264686 = glue({TX(16403), Value((0.6 * std::sin((num(u_106437) * M_PI)))), TX(21)}); set(x_106430, NM(25), t264686, SITE(174149)); t264686; });
(void)({ const Value t264687 = x_106430; ({ const Value t264688[] = {({ Value t264692 = ({ const Value t264689[] = {a2_106432, add(b_106433, Value((1.3 * num(k_106435)))), ({ const Value t264690[] = {Value(1.0)}; call(r_106438, undefined, t264690, uint32_t(1)); })}; call(G.mix22_5284, undefined, t264689, uint32_t(3)); }); add(t264692, Value(((std::sin(({ double t264691 = (num(get(c2_106428, NM(147), SITE(174150))) * 0.3); (t264691 + n3_106436); })) * 0.06) * num(k_106435)))); }), ({ const Value t264693[] = {Value(Y_106434), get(get(c2_106428, NM(549), SITE(174151)), NM(8), SITE(174152)), u_106437}; call(G.mix22_5284, undefined, t264693, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t264687, NM(44), SITE(174153), t264688, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 163935
Value w19529(const Call& c) { (void)c;     Value c2_106439 = c[0]; 
return ({ const Value t264694 = c2_106439; ({ const Value t264695[] = {TX(3986), Value(function(w19530, "", 1, {c2_106439}, 2))}; invoke(t264694, NM(2272), SITE(174154), t264695, uint32_t(2)); }); });
}
// function 163950
Value w19536(const Call& c) { (void)c;   const Value o_106453 = c.fn->held_()[0];  Value p2_106456 = c[0]; 
(void)({ const Value t264742 = p2_106456; ({ const Value t264743[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6207), Value(0.014)}; invoke(t264742, NM(198), SITE(174190), t264743, uint32_t(3)); }); });
(void)({ const Value t264744 = p2_106456; ({ const Value t264745[] = {TX(16544), TX(16545)}; invoke(t264744, NM(232), SITE(174191), t264745, uint32_t(2)); }); });
(void)({ const Value t264746 = p2_106456; ({ const Value t264747[] = {TX(16546), (less(o_106453, Value(0.1), 1) ? TX(16547) : TX(16402))}; invoke(t264746, NM(232), SITE(174192), t264747, uint32_t(2)); }); });
if (less(o_106453, Value(0.1), 1)) {
{
(void)({ const Value t264748 = p2_106456; ({ const Value t264749[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_106453))), Value(0.5)}; invoke(t264748, NM(329), SITE(174193), t264749, uint32_t(6)); }); });
(void)({ const Value t264750 = p2_106456; ({ const Value t264751[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_106453))), Value(1.4)}; invoke(t264750, NM(329), SITE(174194), t264751, uint32_t(6)); }); });
}
}
return undefined;
}
// at 164272
Value w19597(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106623 = c.fn->held_()[0]; const Value t0_106624 = c.fn->held_()[1]; const Value P15_106622 = c.fn->held_()[2];  Value t_106625 = c[0]; 
return made(SHAPE(2641), {({ const Value t265101 = w_106623; ({ const Value t265102[] = {t_106625}; invoke(t265101, NM(53), SITE(174494), t265102, uint32_t(1)); }); }), made(SHAPE(2636), {({ const Value t265105 = ({ const Value t265103[] = {t_106625, Value(0.4), Value(4.4)}; call(G.on4_5289, undefined, t265103, uint32_t(3)); }); truthy(t265105) ? t265105 : ({ const Value t265104[] = {t_106625, add(t0_106624, Value(2.8)), add(t0_106624, Value(4.2))}; call(G.on4_5289, undefined, t265104, uint32_t(3)); }); })}), (truthy(({ const Value t265106[] = {t_106625, t0_106624, add(t0_106624, Value(2.6))}; call(G.on4_5289, undefined, t265106, uint32_t(3)); })) ? listed({Value(function(w19598, "", 1, {P15_106622}, 2))}) : Value(array()))});
}
// OWNED 164389
Value w19644(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5388;
}
// at 165822
Value w19819(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107068 = c.fn->held_()[0]; const Value t0_107070 = c.fn->held_()[1];  Value t_107071 = c[0]; 
return made(SHAPE(2653), {({ const Value t266413 = w_107068; ({ const Value t266414[] = {t_107071}; invoke(t266413, NM(53), SITE(175481), t266414, uint32_t(1)); }); }), made(SHAPE(2664), {({ const Value t266415[] = {t_107071, add(t0_107070, Value(0.2)), add(t0_107070, Value(3.5))}; call(G.on5_5378, undefined, t266415, uint32_t(3)); })})});
}
// loader 166396
Value w19918(const Call& c) { Globals& G = *now_; (void)c;     Value p_107337 = c[0]; Value t_107338 = c[1]; Value u_107339 = c[2]; Value load_107340 = c[3]; Value t267231 = c[4]; if (t267231.undef()) t267231 = Value(function(w19919, "what", 1, {}, 2)); Value what_107341 = t267231; 
double hy2_107343 = (0.5 + (num(u_107339) * 1.5)); Value lamp8_107344 = TX(7222);
(void)({ const Value t267232 = p_107337; ({ const Value t267233[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t267232, NM(330), SITE(175978), t267233, uint32_t(3)); }); });
(void)({ const Value t267234 = p_107337; ({ const Value t267235[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_107343 + 0.22))})}), TX(16840), Value(0.13)}; invoke(t267234, NM(270), SITE(175979), t267235, uint32_t(3)); }); });
(void)({ const Value t267236 = p_107337; ({ const Value t267237[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t267238[] = {Value(1.15), Value((hy2_107343 + 0.22)), Value(0.5)}; call(G.mix25_5420, undefined, t267238, uint32_t(3)); })) - 0.06))})}), TX(4205), Value(0.07)}; invoke(t267236, NM(270), SITE(175980), t267237, uint32_t(3)); }); });
(void)({ const Value t267239 = p_107337; ({ const Value t267240[] = {Value((-1.5)), Value((hy2_107343 + 0.1)), Value(0.32), Value(0.3), TX(16841)}; invoke(t267239, NM(152), SITE(175981), t267240, uint32_t(5)); }); });
for (Walk t267241(listed({Value(0.0)})); t267241.next();) { Value a2_107345 = t267241.now();
(void)({ const Value t267242 = p_107337; ({ const Value t267243[] = {listed({listed({Value((-1.45)), Value((hy2_107343 + 0.1))}), listed({Value((-2.35)), Value((hy2_107343 + 0.02))}), listed({Value((-2.35)), Value((hy2_107343 - 0.03))}), listed({Value((-1.45)), Value((hy2_107343 - 0.03))})}), TX(1687)}; invoke(t267242, NM(236), SITE(175982), t267243, uint32_t(2)); }); });
}
if (truthy(load_107340)) {
(void)({ const Value t267244 = p_107337; ({ const Value t267245[] = {Value((-1.95)), Value((hy2_107343 - 0.02)), Value(function(w19920, "", 1, {what_107341, t_107338}, 2))}; invoke(t267244, NM(447), SITE(175983), t267245, uint32_t(3)); }); });
}
(void)({ const Value t267246 = p_107337; ({ const Value t267247[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16842), G.INK14_5424, Value(0.06)}; invoke(t267246, NM(152), SITE(175984), t267247, uint32_t(7)); }); });
(void)({ const Value t267248 = p_107337; ({ const Value t267249[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(233), Value(0.07)}; invoke(t267248, NM(152), SITE(175985), t267249, uint32_t(7)); }); });
(void)({ const Value t267250 = p_107337; ({ const Value t267251[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16843), G.INK14_5424, Value(0.02)}; invoke(t267250, NM(236), SITE(175986), t267251, uint32_t(4)); }); });
(void)({ const Value t267252 = p_107337; ({ const Value t267253[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16842), G.INK14_5424, Value(0.03)}; invoke(t267252, NM(152), SITE(175987), t267253, uint32_t(7)); }); });
(void)({ const Value t267254 = p_107337; ({ const Value t267255[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(233), Value(0.06)}; invoke(t267254, NM(270), SITE(175988), t267255, uint32_t(3)); }); });
(void)({ const Value t267256 = p_107337; ({ const Value t267257[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_107344}; invoke(t267256, NM(137), SITE(175989), t267257, uint32_t(4)); }); });
(void)({ const Value t267258 = p_107337; ({ const Value t267259[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t267258, NM(329), SITE(175990), t267259, uint32_t(5)); }); });
for (Walk t267260(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t267260.next();) { const Value t267261 = listOf(t267260.now()); Value x_107348 = element(t267261, 0.0); Value r_107349 = element(t267261, 1.0);
(void)({ const Value t267262 = p_107337; ({ const Value t267263[] = {x_107348, r_107349, Value(function(w19922, "", 1, {r_107349, t_107338}, 2))}; invoke(t267262, NM(447), SITE(175991), t267263, uint32_t(3)); }); });
}
return undefined;
}
// eased 166822
Value w19983(const Call& c) { (void)c;     Value d_107497 = c[0]; 
return Value((equal(get(d_107497, NM(158), SITE(176145)), TX(1339)) || equal(get(d_107497, NM(158), SITE(176146)), TX(4435))));
}
// close2 167041
Value w19987(const Call& c) { (void)c;     Value G17_107507 = c[0]; 
return Value(({ double t267564 = (Jmax(3.9, num(get(G17_107507, NM(58), SITE(176150)))) + 4.5); (t267564 / (({ Value t267563 = get(G17_107507, NM(58), SITE(176151)); Jmax(num(t267563), (num(get(G17_107507, NM(444), SITE(176152))) * 1.72)); }) + 1.75)); }));
}
// function 167615
Value w20006(const Call& c) { Globals& G = *now_; (void)c;     Value t_107585 = c[0]; 
return Value((num(t_107585) - G.HALF8_5498));
}
// at 168076
Value w20068(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107721 = c.fn->held_()[0]; const double x_107720 = num(c.fn->held_()[1]); const Value P15_107719 = c.fn->held_()[2];  Value t_107723 = c[0]; 
return made(SHAPE(2653), {({ const Value t267938 = w_107721; ({ const Value t267939[] = {t_107723}; invoke(t267938, NM(53), SITE(176454), t267939, uint32_t(1)); }); }), made(SHAPE(2694), {({ const Value t267940[] = {Value((-0.07)), Value(0.1), ({ const Value t267941[] = {t_107723, Value((((x_107720 - num(get(P15_107719, NM(465), SITE(176455)))) / 1.15) + 1.6)), Value((((x_107720 - num(get(P15_107719, NM(465), SITE(176456)))) / 1.15) + 2.8))}; call(G.S23_5510, undefined, t267941, uint32_t(3)); })}; call(G.mix28_5507, undefined, t267940, uint32_t(3)); })})});
}
// function 168124
Value w20083(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107764 = c[0]; 
const Value t268031 = c2_107764; needObject(t268031); Value P15_107765 = get(t268031, NM(663), SITE(176533)); Value w_107766 = ({ const Value t268032[] = {TX(2929), Value((num(get(P15_107765, NM(12), SITE(176534))) - 0.4)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t268032, uint32_t(3)); }); double a2_107767 = (num(get(P15_107765, NM(154), SITE(176535))) - 0.5); Value h4_107768 = ({ const Value t268033[] = {TX(2931), get(P15_107765, NM(465), SITE(176536))}; construct(G.Way2_5266, t268033, uint32_t(2)); }); Value k_107769 = ({ const Value t268034[] = {TX(1000), Value((num(get(P15_107765, NM(12), SITE(176537))) - 0.4)), made(SHAPE(964), {Value(9.5), Value(1.0), made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t268034, uint32_t(3)); });
(void)({ const Value t268037 = ({ const Value t268035 = w_107766; ({ const Value t268036[] = {Value(a2_107767), Value(0.95)}; invoke(t268035, NM(945), SITE(176538), t268036, uint32_t(2)); }); }); ({ const Value t268038[] = {Value(1.0)}; invoke(t268037, NM(674), SITE(176539), t268038, uint32_t(1)); }); });
Value t0_107770 = get(w_107766, NM(147), SITE(176540));
(void)({ const Value t268043 = ({ const Value t268041 = ({ const Value t268039 = w_107766; ({ const Value t268040[] = {TX(717), Value(2.6), made(SHAPE(121), {TX(664), TX(3899)})}; invoke(t268039, NM(949), SITE(176541), t268040, uint32_t(3)); }); }); ({ const Value t268042[] = {Value((num(get(P15_107765, NM(12), SITE(176542))) - 0.5)), Value(1.05)}; invoke(t268041, NM(945), SITE(176543), t268042, uint32_t(2)); }); }); ({ const Value t268044[] = {Value(1.0)}; invoke(t268043, NM(75), SITE(176544), t268044, uint32_t(1)); }); });
Value n0_107771 = add(t0_107770, Value(2.6));
(void)({ const double t268046 = ({ Value t268045 = get(k_107769, NM(147), SITE(176545)); Jmax(num(t268045), num(add(get(w_107766, NM(147), SITE(176546)), Value(0.3)))); }); set(k_107769, NM(147), Value(t268046), SITE(176547)); t268046; });
(void)({ Value t268048 = get(k_107769, NM(158), SITE(176549)); ({ const Value t268047 = listed({Value(0.0), Value((num(get(P15_107765, NM(12), SITE(176548))) - 0.4)), TX(65), made(SHAPE(945), {Value(1.0)})}); put(t268048, Value(0.0), t268047); t268047; }); });
(void)({ const Value t268053 = ({ const Value t268051 = ({ const Value t268049 = k_107769; ({ const Value t268050[] = {Value(a2_107767), Value(0.62), made(SHAPE(118), {TX(667)})}; invoke(t268049, NM(945), SITE(176550), t268050, uint32_t(3)); }); }); ({ const Value t268052[] = {Value((num(get(P15_107765, NM(12), SITE(176551))) - 0.5)), Value(1.3), made(SHAPE(118), {TX(667)})}; invoke(t268051, NM(945), SITE(176552), t268052, uint32_t(3)); }); }); ({ const Value t268054[] = {Value(1.0)}; invoke(t268053, NM(75), SITE(176553), t268054, uint32_t(1)); }); });
(void)({ const Value t268065 = ({ const Value t268063 = ({ const Value t268061 = ({ const Value t268059 = ({ const Value t268057 = ({ const Value t268055 = h4_107768; ({ const Value t268056[] = {Value((num(t0_107770) - 0.6))}; invoke(t268055, NM(962), SITE(176554), t268056, uint32_t(1)); }); }); ({ const Value t268058[] = {Value((-1.0))}; invoke(t268057, NM(674), SITE(176555), t268058, uint32_t(1)); }); }); ({ const Value t268060[] = {TX(807), Value(3.4)}; invoke(t268059, NM(949), SITE(176556), t268060, uint32_t(2)); }); }); ({ const Value t268062[] = {TX(511), Value(1.6)}; invoke(t268061, NM(949), SITE(176557), t268062, uint32_t(2)); }); }); ({ const Value t268064[] = {TX(997), Value(2.0)}; invoke(t268063, NM(949), SITE(176558), t268064, uint32_t(2)); }); }); invoke(t268065, NM(75), SITE(176559), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {Value(({ Value t268066 = get(k_107769, NM(147), SITE(176560)); Jmax(num(t268066), num(get(h4_107768, NM(147), SITE(176561)))); })), listed({listed({add(t0_107770, Value(0.5)), TX(2931), TX(16892)})}), Value(array()), Value(function(w20084, "at", 1, {w_107766, k_107769, t0_107770, Value(a2_107767), P15_107765, h4_107768}, 0))});
}
// function 168453
Value w20166(const Call& c) { (void)c;     Value r_107959 = c[0]; 
if (!truthy(get(r_107959, NM(1241), SITE(176963)))) {
throw Thrown{get(r_107959, NM(2689), SITE(176964))};
}
return ({ const Value t268554 = r_107959; invoke(t268554, NM(1242), SITE(176965), nullptr, uint32_t(0)); });
}
// h 169293
Value w20267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269681 = ({ const Value t269680 = ({ Value t269675; t269675 = ({ const Value t269676 = get(self, NM(77), SITE(178039)); if (t269676.none()) goto L269674; get(t269676, NM(197), SITE(178040)); }); L269674: t269675; }); truthy(t269680) ? t269680 : ({ Value t269678; t269678 = ({ const Value t269679 = get(self, NM(192), SITE(178041)); if (t269679.none()) goto L269677; element(t269679, 1.0); }); L269677: t269678; }); }); truthy(t269681) ? t269681 : Value(0.0); });
}
// back 170005
Value w20405(const Call& c) { (void)c;     Value p_108651 = c[0]; Value P15_108652 = c[1]; 
return ({ const Value t270935 = p_108651; ({ const Value t270936[] = {add(get(P15_108652, NM(152), SITE(179274)), Value(0.15)), Value(0.02), Value(function(w20406, "", 1, {}, 2))}; invoke(t270935, NM(447), SITE(179275), t270936, uint32_t(3)); }); });
}
// props 170012
Value w20407(const Call& c) { (void)c;     Value q2_108658 = c[0]; Value c2_108659 = c[1]; Value t_108660 = c[2]; Value kick_108661 = c[3]; 
return made(SHAPE(2745), {({ Arr* t270947 = array(2); t270947->push(Value(function(w20408, "", 1, {q2_108658, c2_108659, t_108660}, 2))); spread(t270947, (truthy(get(q2_108658, NM(542), SITE(179280))) ? listed({Value(function(w20409, "", 1, {c2_108659, t_108660, kick_108661}, 2))}) : Value(array()))); Value{t270947}; }), (truthy(get(q2_108658, NM(1898), SITE(179282))) ? listed({Value(function(w20412, "", 1, {c2_108659}, 2))}) : (truthy(get(q2_108658, NM(2329), SITE(179281))) ? listed({Value(function(w20413, "", 1, {c2_108659, t_108660, kick_108661}, 2))}) : Value(array()))), (truthy(get(q2_108658, NM(4084), SITE(179292))) ? listed({made(SHAPE(1053), {TX(4470), (truthy(get(get(get(c2_108659, NM(663), SITE(179289)), NM(53), SITE(179290)), NM(2295), SITE(179291))) ? add(get(get(get(get(c2_108659, NM(663), SITE(179283)), NM(53), SITE(179284)), NM(2295), SITE(179285)), NM(7), SITE(179286)), Value(0.42)) : get(get(c2_108659, NM(663), SITE(179287)), NM(152), SITE(179288))), Value(1.0), ((Jmod(num(t_108660), 6.0) < 4.4) ? TX(997) : TX(511)), Value(Jmod(num(t_108660), 6.0)), Value(1.0)})}) : Value(array()))});
}
// open 170511
Value w20484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_108843 = c[0]; Value done2_108844 = c[1]; 
Value F6_108845 = ({ Value t271330; t271330 = ({ const Value t271331 = G.FILMS4_5611; const Value t271332 = element(t271331, ({ Value t271334; t271334 = ({ const Value t271335 = f3_108843; if (t271335.none()) goto L271333; get(t271335, NM(49), SITE(179583)); }); L271333: t271334; })); if (t271332.none()) goto L271329; ({ const Value t271336[] = {get(f3_108843, NM(232), SITE(179584))}; call(t271332, t271331, t271336, uint32_t(1)); }); }); L271329: t271330; });
if ((!truthy(F6_108845) || !truthy(({ const Value t271341 = ({ Value t271338; t271338 = ({ const Value t271339 = get(self, NM(3602), SITE(179585)); const Value t271340 = get(t271339, NM(2423), SITE(179586)); if (t271340.none()) goto L271337; call(t271340, t271339, nullptr, uint32_t(0)); }); L271337: t271338; }); !t271341.none() ? t271341 : Value(2.0); })))) {
{
(void)({ Value t271343; t271343 = ({ const Value t271344 = done2_108844; if (t271344.none()) goto L271342; call(t271344, undefined, nullptr, uint32_t(0)); }); L271342: t271343; });
return Value(false);
}
}
(void)({ const Value t271345 = done2_108844; set(self, NM(1351), t271345, SITE(179587)); t271345; });
(void)({ Value t271347; t271347 = ({ const Value t271348 = get(self, NM(930), SITE(179588)); if (t271348.none()) goto L271346; invoke(t271348, NM(4055), SITE(179589), nullptr, uint32_t(0)); }); L271346: t271347; });
(void)({ const Value t271350 = ({ const Value t271349 = get(F6_108845, NM(4041), SITE(179590)); invoke(t271349, NM(226), SITE(179591), nullptr, uint32_t(0)); }); set(self, NM(4041), t271350, SITE(179592)); t271350; });
(void)({ const Value t271353 = ({ const Value t271351 = get(self, NM(4041), SITE(179593)); ({ const Value t271352[] = {Value(function(w20485, "", 1, {self}, 2))}; invoke(t271351, NM(16), SITE(179594), t271352, uint32_t(1)); }); }); set(self, NM(1395), t271353, SITE(179595)); t271353; });
(void)({ const double t271354 = (-1.0); set(self, NM(2027), Value(t271354), SITE(179596)); t271354; });
(void)({ const Value t271355 = f3_108843; set(self, NM(196), t271355, SITE(179597)); t271355; });
(void)({ const bool t271356 = true; set(self, NM(126), Value(t271356), SITE(179598)); t271356; });
(void)({ Value t271360 = ({ const Value t271357 = get(self, NM(107), SITE(179600)); ({ const Value t271358[] = {TX(13547)}; invoke(t271357, NM(2425), SITE(179601), t271358, uint32_t(1)); }); }); ({ const Value t271359 = get(F6_108845, NM(2002), SITE(179599)); set(t271360, NM(2373), t271359, SITE(179602)); t271359; }); });
(void)({ const Value t271361 = get(self, NM(107), SITE(179603)); ({ const Value t271362[] = {TX(4863), get(F6_108845, NM(2002), SITE(179604))}; invoke(t271361, NM(2412), SITE(179605), t271362, uint32_t(2)); }); });
(void)({ Value t271365 = get(self, NM(2151), SITE(179607)); ({ const Value t271364 = ({ const Value t271363 = get(F6_108845, NM(37), SITE(179606)); truthy(t271363) ? t271363 : TX(2); }); set(t271365, NM(2373), t271364, SITE(179608)); t271364; }); });
(void)({ const Value t271366 = get(get(self, NM(339), SITE(179609)), NM(18), SITE(179610)); ({ const Value t271367[] = {TX(4661)}; invoke(t271366, NM(247), SITE(179611), t271367, uint32_t(1)); }); });
(void)({ const Value t271368 = get(self, NM(339), SITE(179612)); ({ const Value t271369[] = {get(self, NM(107), SITE(179613))}; invoke(t271368, NM(2402), SITE(179614), t271369, uint32_t(1)); }); });
(void)({ const Value t271372 = ({ const Value t271370 = get(self, NM(107), SITE(179615)); ({ const Value t271371[] = {TX(13958)}; invoke(t271370, NM(2425), SITE(179616), t271371, uint32_t(1)); }); }); ({ const Value t271373[] = {made(SHAPE(2757), {Value(true)})}; invoke(t271372, NM(3488), SITE(179617), t271373, uint32_t(1)); }); });
(void)({ const Value t271374 = self; invoke(t271374, NM(514), SITE(179618), nullptr, uint32_t(0)); });
return Value(true);
}
// out10 170981
Value f20546(Value b_109121, double n3_109122, double big3_109123, Value col_109124, double al_109125, Value life_109126, Value t_109104, Value ex_109108, Value p_109101) { Globals& G = *now_; 
double a2_109127 = (num(t_109104) - num(b_109121));
if (((a2_109127 <= 0.0) || less(Value(a2_109127), life_109126, 1))) {
return undefined;
}
double q2_109128 = (a2_109127 / num(life_109126)); double s2_109129 = (1.0 - std::exp(((-a2_109127) * 1.9))); double X_109130 = (({ double t272002 = (num(get(ex_109108, NM(7), SITE(179947))) - 0.05); (t272002 - (((big3_109123 * 1.15) * s2_109129) * (0.7 + (0.5 * num(({ const Value t272001[] = {Value(9.0), Value(n3_109122)}; call(G.hash_228, undefined, t272001, uint32_t(2)); })))))); }) - (0.1 * a2_109127)); Value Y_109131 = add(({ Value t272004 = get(ex_109108, NM(8), SITE(179948)); add(t272004, Value(((0.16 + (0.3 * num(({ const Value t272003[] = {Value(8.0), Value(n3_109122)}; call(G.hash_228, undefined, t272003, uint32_t(2)); })))) * a2_109127))); }), Value((0.05 * std::sin(((a2_109127 * 2.0) + n3_109122))))); double g_109132 = f20545(X_109130, Y_109131);
(void)({ const Value t272005[] = {p_109101, Value(X_109130), Value(Jmax(num(Y_109131), 0.05)), Value(((0.05 + ((big3_109123 * 0.5) * std::sqrt(q2_109128))) * (0.7 + (0.5 * num(({ const Value t272006[] = {Value(7.0), Value(n3_109122)}; call(G.hash_228, undefined, t272006, uint32_t(2)); })))))), ({ const Value t272007 = col_109124; ({ const Value t272008[] = {Value(function(w20547, "", 1, {Value(g_109132)}, 2))}; invoke(t272007, NM(16), SITE(179949), t272008, uint32_t(1)); }); }), Value(((al_109125 * Jmin(1.0, (a2_109127 * 9.0))) * Jpow((1.0 - q2_109128), 1.1))), Value(n3_109122)}; call(G.smoke4_5635, undefined, t272005, uint32_t(7)); });
return undefined;
}
// shine 173095
Value w20821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_110282 = c[0]; 
return (less(u_110282, Value(0.0), 0) ? Value(0.0) : ({ const Value t275084 = global(NM(14), SITE(182332)); ({ Arr* t275085 = array(2); t275085->push(Value(0.0)); spread(t275085, ({ const Value t275086 = G.FIRE_5746; ({ const Value t275087[] = {Value(function(w20822, "", 1, {u_110282}, 2))}; invoke(t275086, NM(16), SITE(182333), t275087, uint32_t(1)); }); })); const Value t275085r = invoke(t275084, NM(303), SITE(182334), t275085->a, uint32_t(t275085->n)); keep(t275085); t275085r; }); }));
}
// function 173096
Value w20822(const Call& c) { Globals& G = *now_; (void)c;   const Value u_110282 = c.fn->held_()[0];  const Value t275088 = listOf(c[0]); Value a2_110283 = element(t275088, 0.0); 
return Value((less(u_110282, a2_110283, 1) ? ({ Value t275091 = ({ const Value t275089[] = {Value((num(u_110282) - num(a2_110283))), Value(0.0), Value(0.14)}; call(G.st3_5707, undefined, t275089, uint32_t(3)); }); (num(t275091) * (1.0 - num(({ const Value t275090[] = {Value((num(u_110282) - num(a2_110283))), Value(0.3), Value(1.8)}; call(G.st3_5707, undefined, t275090, uint32_t(3)); })))); }) : 0.0));
}
// cup3 173185
Value w20837(const Call& c) { (void)c;     Value p_110364 = c[0]; Value a2_110365 = c[1]; Value y_110366 = c[2]; Value c2_110367 = c[3]; 
return ({ const Value t275183 = p_110364; ({ const Value t275184[] = {a2_110365, y_110366, Value(function(w20838, "", 1, {c2_110367}, 2))}; invoke(t275183, NM(447), SITE(182373), t275184, uint32_t(3)); }); });
}
// function 173464
Value w20870(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_110518 = truthy(c.fn->held_()[0]); const double hit2_110520 = num(c.fn->held_()[1]); const Value on13_110519 = c.fn->held_()[2];  Value p2_110521 = c[0]; 
(void)({ const Value t275621 = p2_110521; ({ const Value t275622[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17547)}; invoke(t275621, NM(152), SITE(182539), t275622, uint32_t(5)); }); });
for (Walk t275623(listed({Value(0.1), Value(1.36)})); t275623.next();) { Value a2_110522 = t275623.now();
(void)({ const Value t275624 = p2_110521; ({ const Value t275625[] = {a2_110522, Value(0.0), Value(0.05), Value(0.72), TX(1687)}; invoke(t275624, NM(152), SITE(182540), t275625, uint32_t(5)); }); });
}
(void)({ const Value t275626 = p2_110521; ({ const Value t275627[] = {Value(0.5), Value(0.77), Value(function(w20871, "", 1, {Value(dead2_110518), Value(hit2_110520), on13_110519}, 2))}; invoke(t275626, NM(447), SITE(182541), t275627, uint32_t(3)); }); });
(void)({ const Value t275628 = p2_110521; ({ const Value t275629[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6163), G.INK21_5750, Value(0.006)}; invoke(t275628, NM(152), SITE(182542), t275629, uint32_t(7)); }); });
(void)({ const Value t275630 = p2_110521; ({ const Value t275631[] = {Value(1.28), Value(0.77), Value(function(w20873, "", 1, {}, 2))}; invoke(t275630, NM(447), SITE(182543), t275631, uint32_t(3)); }); });
return undefined;
}
// function 174395
Value w21030(const Call& c) { Globals& G = *now_; (void)c;   const double W9_110910 = num(c.fn->held_()[0]); const double H6_110911 = num(c.fn->held_()[1]);  Value p3_110920 = c[0]; 
(void)({ const Value t276775 = p3_110920; ({ const Value t276776[] = {TX(17695), Value((W9_110910 / 2.0)), Value((H6_110911 - 0.052)), Value(0.026), TX(17696)}; invoke(t276775, NM(147), SITE(182983), t276776, uint32_t(5)); }); });
for (Walk t276777(listed({Value(0.02), Value(0.19), Value(0.36)})); t276777.next();) { Value a2_110921 = t276777.now();
(void)({ const Value t276778[] = {p3_110920, a2_110921, Value((H6_110911 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines4_5784, undefined, t276778, uint32_t(5)); });
}
return undefined;
}
// X 174501
Value w21049(const Call& c) { (void)c;   const Value P15_110967 = c.fn->held_()[0]; const double M7_110956 = num(c.fn->held_()[1]);  Value a2_110968 = c[0]; 
return Value(((num(a2_110968) - num(get(P15_110967, NM(12), SITE(183113)))) * M7_110956));
}
// function 175737
Value w21230(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111516 = c[0]; 
return ({ const Value t278361[] = {p2_111516}; call(G.pegboard_1719, undefined, t278361, uint32_t(1)); });
}
// inspect 175847
Value w21250(const Call& c) { (void)c;     Value q2_111559 = c[0]; 
return made(SHAPE(2851), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4449), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4449), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4449), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4449), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18005), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w21251, "back", 3, {q2_111559}, 2)), Value(function(w21252, "live", 3, {}, 2))});
}
// finger 176304
Value w21326(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111801 = c[0]; 
return ({ const Value t279100[] = {Value(0.78), Value(0.0), Value(function(w21327, "", 3, {}, 2)), made(SHAPE(2885), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(3980), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4457), Value((-16.0)), Value(0.5)})}), Value(function(w21328, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279100, uint32_t(4)); });
}
// live 176491
Value w21367(const Call& c) { Globals& G = *now_; (void)c;     Value p_111935 = c[0]; Value t_111936 = c[1]; Value q3_111937 = c[2]; 
double y_111938 = (num(get(q3_111937, NM(215), SITE(184273))) / 2.0); double j_111939 = ({ double t279443 = (0.003 * num(({ const Value t279442[] = {Value((num(t_111936) * 17.0))}; call(G.sin11_5808, undefined, t279442, uint32_t(1)); }))); (t279443 * (truthy(get(q3_111937, NM(541), SITE(184274))) ? 0.0 : 1.0)); });
(void)f6293(p_111935, TX(228), Value((0.42 + j_111939)), Value((y_111938 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5857, NM(2058), SITE(184275)));
(void)({ const Value t279444 = p_111935; ({ const Value t279445[] = {listed({listed({Value(0.42), Value((y_111938 - 0.07))}), listed({Value(0.52), Value((y_111938 - 0.1))}), listed({Value(0.53), Value((y_111938 - 0.02))}), listed({Value(0.43), Value((y_111938 + 0.02))})}), TX(18161), Value(0.0)}; invoke(t279444, NM(236), SITE(184276), t279445, uint32_t(3)); }); });
(void)f6293(p_111935, TX(4721), Value((0.5 + j_111939)), Value((y_111938 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t279446 = object(1); copyInto(t279446, get(G.CUFF_5857, NM(2058), SITE(184277))); Value{t279446}; }));
return undefined;
}
// function 176673
Value w21408(const Call& c) { (void)c;     Value p3_112059 = c[0]; 
(void)({ const Value t279741 = p3_112059; ({ const Value t279742[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17840), Value(0.006), Value(0.003)}; invoke(t279741, NM(152), SITE(184425), t279742, uint32_t(8)); }); });
(void)({ const Value t279743 = p3_112059; ({ const Value t279744[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17840), Value(0.004), Value(0.003)}; invoke(t279743, NM(152), SITE(184426), t279744, uint32_t(8)); }); });
(void)({ const Value t279745 = p3_112059; ({ const Value t279746[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17840), Value(0.003)}; invoke(t279745, NM(198), SITE(184427), t279746, uint32_t(3)); }); });
return undefined;
}
// function 176809
Value w21435(const Call& c) { Globals& G = *now_; (void)c;     Value p_112145 = c[0]; Value w_112146 = c[1]; Value h4_112147 = c[2]; 
(void)({ const Value t279936[] = {p_112145, w_112146, h4_112147, TX(4770), TX(18238)}; call(G.night10_5769, undefined, t279936, uint32_t(5)); });
(void)({ const Value t279937 = p_112145; ({ const Value t279938[] = {Value((-0.1)), Value((-0.1)), add(w_112146, Value(0.2)), Value((num(h4_112147) * 0.3)), TX(18015), Value(0.0)}; invoke(t279937, NM(152), SITE(184506), t279938, uint32_t(6)); }); });
return undefined;
}
// h3 177354
Value w21529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_112388 = c[0]; 
return ({ const Value t280734 = ({ const Value t280731[] = {({ const Value t280732[] = {Value(toStr(({ const Value t280733 = s2_112388; !t280733.none() ? t280733 : TX(2); })))}; call(G.inUnits_5879, undefined, t280732, uint32_t(1)); })}; call(G.perGal_5880, undefined, t280731, uint32_t(1)); }); ({ const Value t280735[] = {regex(TX(13950), "g"), Value(function(w21530, "", 1, {}, 2))}; invoke(t280734, NM(1561), SITE(185236), t280735, uint32_t(2)); }); });
}
// function 177572
Value w21562(const Call& c) { (void)c;     Value d_112431 = c[0]; 
return get(d_112431, NM(147), SITE(185505));
}
// function 177704
Value w21577(const Call& c) { (void)c;   const Value c2_112454 = c.fn->held_()[0];  Value x_112460 = c[0]; 
return Value(({ Value t281187 = get(x_112460, NM(49), SITE(185707)); equal(t281187, get(c2_112454, NM(428), SITE(185708))); }));
}
// race 177713
Value w21579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_112463 = f5423(get(self, NM(77), SITE(185717)));
if (!truthy(run9_112463)) {
return undefined;
}
(void)({ const Value t281196 = self; invoke(t281196, NM(2166), SITE(185718), nullptr, uint32_t(0)); });
(void)({ const Value t281197 = listed({TX(2937)}); set(self, NM(53), t281197, SITE(185719)); t281197; });
(void)({ const Value t281198 = get(self, NM(3602), SITE(185720)); ({ const Value t281199[] = {run9_112463, made(SHAPE(2932), {Value(function(w21580, "began", 0, {self}, 2)), Value(function(w21581, "done", 1, {self}, 2))})}; invoke(t281198, NM(1834), SITE(185721), t281199, uint32_t(2)); }); });
return undefined;
}
// function 177924
Value w21650(const Call& c) { (void)c;   const Value m3_112621 = c.fn->held_()[0];  Value c2_112624 = c[0]; 
return Value(!equal(c2_112624, m3_112621));
}
// function 178014
Value w21692(const Call& c) { Globals& G = *now_; (void)c;     const Value t282063 = listOf(c[0]); Value a2_112729 = element(t282063, 0.0); Value b_112730 = element(t282063, 1.0); 
return glue({TX(18542), (equal(a2_112729, TX(16132)) ? TX(674) : TX(2)), TX(18543), ({ const Value t282064[] = {a2_112729}; call(G.h3_5881, undefined, t282064, uint32_t(1)); }), TX(18544), ({ const Value t282065[] = {b_112730}; call(G.h3_5881, undefined, t282065, uint32_t(1)); }), TX(2748)});
}
// lampDown 179346
Value w21856(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6042, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t283245 = 1.0; set(G.lamps2_6041, NM(444), Value(t283245), SITE(187780)); t283245; });
}
return undefined;
}
// burnable 179460
Value w21872(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5921, NM(1047), SITE(187860)), TX(38)) && equal(call(G.phase_6082, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6061, undefined, nullptr, uint32_t(0)))));
}
// function 179903
Value w21962(const Call& c) { Globals& G = *now_; (void)c;     Value l_113067 = c[0]; Value n3_113068 = c[1]; 
return glue({TX(18789), n3_113068, TX(4881), (equal(n3_113068, get(G.S36_5921, NM(438), SITE(188253))) ? TX(2461) : TX(2)), TX(18272), get(l_113067, NM(64), SITE(188254)), (truthy(({ const bool t283693 = equal(n3_113068, get(G.S36_5921, NM(438), SITE(188255))); !t283693 ? Value(t283693) : lengthOf(({ const Value t283692[] = {n3_113068, call(G.ruled2_5995, undefined, nullptr, uint32_t(0))}; call(G.changed_4305, undefined, t283692, uint32_t(2)); }), SITE(188256)); })) ? TX(18790) : TX(2)), TX(14467), get(l_113067, NM(48), SITE(188257)), TX(18405)});
}
// race 180042
Value w22027(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_5921, NM(352), SITE(188593)), Value(2.0)) && !truthy(get(G.S36_5921, NM(1797), SITE(188594)))) && equal(get(G.S36_5921, NM(1808), SITE(188595)), TX(4791))) && equal(get(G.S36_5921, NM(2399), SITE(188596)), Value(1.0))) && !truthy(get(G.S36_5921, NM(1789), SITE(188597)))));
}
// function 180289
Value w22057(const Call& c) { Globals& G = *now_; (void)c;     Value e_113199 = c[0]; 
if (equal(get(get(e_113199, NM(3624), SITE(188862)), NM(49), SITE(188863)), TX(19103))) {
{
(void)({ const Value t284383 = G.drivers_4664; ({ const Value t284384[] = {get(get(e_113199, NM(3624), SITE(188864)), NM(515), SITE(188865))}; invoke(t284383, NM(4153), SITE(188866), t284384, uint32_t(1)); }); });
(void)f6363();
(void)f6361(G.sheet9_6118, Value(true));
}
}
return undefined;
}
// function 180585
Value w22113(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t284537 = G.held5_6177; invoke(t284537, NM(193), SITE(189009), nullptr, uint32_t(0)); });
(void)({ const Value t284538[] = {Value(0.0)}; call(G.setGas_5979, undefined, t284538, uint32_t(1)); });
(void)({ const Value t284539[] = {Value(0.0)}; call(G.setBrake_5980, undefined, t284539, uint32_t(1)); });
(void)call(G.aUp_6060, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6081, undefined, nullptr, uint32_t(0));
(void)f6352(Value(false));
(void)({ const Value t284540[] = {Value(false)}; call(G.horn2_6037, undefined, t284540, uint32_t(1)); });
(void)call(G.lampUp_6044, undefined, nullptr, uint32_t(0));
return undefined;
}
// keep3 180617
Value w22123(const Call& c) { Globals& G = *now_; (void)c;     Value f3_113242 = c[0]; 
Value o_113243 = G.focusOn_6182; Value d_113244 = ({ const Value t284578 = o_113243; !truthy(t284578) ? t284578 : ({ Obj* t284577 = object(1); copyInto(t284577, get(o_113243, NM(2418), SITE(189029))); Value{t284577}; }); }); Value n3_113245 = ({ const Value t284579 = call(G.things20_6181, undefined, nullptr, uint32_t(0)); ({ const Value t284580[] = {o_113243}; invoke(t284579, NM(372), SITE(189030), t284580, uint32_t(1)); }); });
(void)call(f3_113242, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_6179, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t284581[] = {null}; call(G.point_6183, undefined, t284581, uint32_t(1)); });
}
Value l_113246 = call(G.things20_6181, undefined, nullptr, uint32_t(0));
(void)({ const Value t284582[] = {(truthy(({ const Value t284587 = l_113246; ({ const Value t284588[] = {o_113243}; invoke(t284587, NM(292), SITE(189033), t284588, uint32_t(1)); }); })) ? o_113243 : ({ const Value t284586 = ({ const Value t284585 = ({ const Value t284583 = l_113246; ({ const Value t284584[] = {Value(function(w22124, "", 1, {d_113244}, 2))}; invoke(t284583, NM(370), SITE(189031), t284584, uint32_t(1)); }); }); truthy(t284585) ? t284585 : element(l_113246, Jmin(Jmax(0.0, num(n3_113245)), (num(lengthOf(l_113246, SITE(189032))) - 1.0))); }); truthy(t284586) ? t284586 : call(G.first2_6185, undefined, nullptr, uint32_t(0)); }))}; call(G.point_6183, undefined, t284582, uint32_t(1)); });
return undefined;
}
// wake5 181604
Value w22208(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_6227) {
{
(void)(G.on12_6227 = true);
(void)({ const Value t284873[] = {G.go3_6233, Value(0.0)}; call(global(NM(1060), SITE(189343)), undefined, t284873, uint32_t(2)); });
}
}
return undefined;
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f54, "townfolk.js:66 disc"},
{(const void*)f55, "townfolk.js:66 poly2"},
{(const void*)f73, "shadows.js:14 dab"},
{(const void*)w122, "mould.js:28 fillText"},
{(const void*)w155, "germanykit.js:33 smoke"},
{(const void*)w209, "germanyview.js:120 function"},
{(const void*)w224, "germanydom.js:26 function"},
{(const void*)f253, "alpsview.js:115 line8"},
{(const void*)w308, "road.js:10 function"},
{(const void*)f323, "road.js:75 grade"},
{(const void*)w399, "road.js:43 function"},
{(const void*)f467, "roadlean.js:21 ride2"},
{(const void*)f521, "roadkit.js:43 postsIn"},
{(const void*)w611, "figure.js:210 squeegee"},
{(const void*)w614, "figure.js:211 nozzle"},
{(const void*)w712, "fauna.js:218 function"},
{(const void*)w762, "roadbeasts.js:46 function"},
{(const void*)w857, "roadstop.js:36 poly"},
{(const void*)w872, "roadstop.js:55 function"},
{(const void*)w978, "stationlocal.js:70 function"},
{(const void*)g1025, "stationlocal.js:103 function"}, {(const void*)w1025, "stationlocal.js:103 function"},
{(const void*)w1032, "stationlocal.js:110 function"},
{(const void*)w1152, "stationwild.js:17 function"},
{(const void*)g1266, "stationwild.js:62 function"}, {(const void*)w1266, "stationwild.js:62 function"},
{(const void*)g1318, "stationrest.js:57 function"}, {(const void*)w1318, "stationrest.js:57 function"},
{(const void*)g1383, "stationmoonrest.js:30 function"}, {(const void*)w1383, "stationmoonrest.js:30 function"},
{(const void*)g1441, "stationmoon.js:16 function"}, {(const void*)w1441, "stationmoon.js:16 function"},
{(const void*)w1466, "stationmoon.js:25 function"},
{(const void*)w1558, "africabeasts.js:107 function"},
{(const void*)f1561, "roadherd.js:71 pose"},
{(const void*)f1661, "carart.js:1287 at15"},
{(const void*)w1671, "carart.js:1297 function"},
{(const void*)f1720, "carart.js:1415 rimOf2"},
{(const void*)f1830, "shopwrecks.js:34 starSide"}, {(const void*)w1830, "shopwrecks.js:34 starSide"},
{(const void*)f1898, "roadpaint.js:22 kAt"},
{(const void*)f1923, "roadpaint.js:56 marks"},
{(const void*)f2070, "roadview.js:377 lean_"},
{(const void*)f2086, "roadview.js:395 H6"},
{(const void*)f2196, "roadview.js:579 pt"},
{(const void*)w2231, "roadview.js:671 function"},
{(const void*)w2239, "roadview.js:682 function"},
{(const void*)f2317, "roadview.js:189 turn5"}, {(const void*)w2317, "roadview.js:189 turn5"},
{(const void*)f2325, "roadview.js:199 onGround"}, {(const void*)w2325, "roadview.js:199 onGround"},
{(const void*)w2326, "roadview.js:201 function"},
{(const void*)f2508, "nevadaview.js:78 outline4"},
{(const void*)f2536, "nevadaview.js:131 all6"},
{(const void*)f2542, "nevadaview.js:309 h4"},
{(const void*)f2569, "nevadaland.js:51 crust"},
{(const void*)w2623, "nevadaland.js:157 function"},
{(const void*)w2681, "nevadacity.js:155 function"},
{(const void*)f2805, "asiaview.js:28 crop"}, {(const void*)w2805, "asiaview.js:28 crop"},
{(const void*)f2860, "asiaview.js:165 over10"}, {(const void*)w2860, "asiaview.js:165 over10"},
{(const void*)w2876, "asiaview.js:395 function"},
{(const void*)f3197, "mooncity.js:104 at15"}, {(const void*)w3197, "mooncity.js:104 at15"},
{(const void*)f3232, "mooncity.js:128 works"}, {(const void*)w3232, "mooncity.js:128 works"},
{(const void*)w3521, "japantokyo.js:15 function"},
{(const void*)f3745, "japancars.js:23 f3"},
{(const void*)w3876, "earth.js:32 function"},
{(const void*)f3916, "earth.js:75 tone3"},
{(const void*)f4088, "sites.js:294 bush2"},
{(const void*)w4101, "sites.js:315 function"},
{(const void*)w4244, "form3.js:89 function"},
{(const void*)f4246, "form3.js:106 clip2"},
{(const void*)f4278, "form3.js:152 P32"},
{(const void*)f4358, "houses.js:13 of3"},
{(const void*)w4413, "lineup.js:42 function"},
{(const void*)f4438, "cast.js:47 portrait"},
{(const void*)w4442, "cast.js:51 function"},
{(const void*)w4750, "solid.js:75 function"},
{(const void*)w4767, "solid.js:79 wide"},
{(const void*)w4783, "solid.js:93 function"},
{(const void*)f4907, "traffic.js:623 monowheel"},
{(const void*)f4912, "eight.js:6 at15"},
{(const void*)w4964, "rear.js:27 function"},
{(const void*)f5003, "scene.js:107 foot6"}, {(const void*)w5003, "scene.js:107 foot6"},
{(const void*)w5385, "career.js:690 function"},
{(const void*)f5544, "shoprudy.js:18 still6"}, {(const void*)w5544, "shoprudy.js:18 still6"},
{(const void*)w5545, "shoprudy.js:25 function"},
{(const void*)w5646, "shopunder.js:39 function"},
{(const void*)f5668, "shopollie.js:62 bury"},
{(const void*)w5766, "shopdrive.js:42 function"},
{(const void*)f5913, "shopshed.js:182 seizes"}, {(const void*)w5913, "shopshed.js:182 seizes"},
{(const void*)f5994, "shopshed.js:267 caught"}, {(const void*)w5994, "shopshed.js:267 caught"},
{(const void*)w6011, "shopshed.js:280 function"},
{(const void*)w6156, "shopacts.js:174 function"},
{(const void*)w6164, "shoplines.js:39 function"},
{(const void*)f6165, "shoplife.js:63 weeks3"},
{(const void*)f6333, "main.js:108 newRun"},
{(const void*)f6355, "main.js:328 rulesChanged"},
{(const void*)f6371, "main.js:469 getOut"},
{(const void*)w6403, "main.js:662 moved"},
{(const void*)w6418, "clocks.js:1 LEAST"},
{(const void*)w6503, "draw.js:179 still"},
{(const void*)w6544, "draw.js:251 set"},
{(const void*)w6633, "dials2.js:171 function"},
{(const void*)w6672, "dials2.js:276 live"},
{(const void*)w6743, "dials2.js:437 function"},
{(const void*)w6827, "dials.js:137 function"},
{(const void*)w6935, "dials.js:370 function"},
{(const void*)w6978, "dials.js:421 X"},
{(const void*)w7228, "report.js:37 function"},
{(const void*)w7381, "trains.js:6 n"},
{(const void*)w7443, "form.js:43 roundRect"},
{(const void*)w7674, "pumproofs.js:63 function"},
{(const void*)f7767, "alpsview.js:63 green4"}, {(const void*)w7767, "alpsview.js:63 green4"},
{(const void*)w7870, "germanysights.js:49 storehouses"},
{(const void*)w7885, "germanysights.js:79 abbey"},
{(const void*)w8069, "germanylittles.js:36 bikes"},
{(const void*)w8142, "road.js:5 area2"},
{(const void*)w8190, "roadcars.js:67 path"},
{(const void*)f8222, "roadhorn.js:36 now4"},
{(const void*)f8267, "roadfast.js:49 put7"},
{(const void*)w8311, "roadclose.js:44 roomy"},
{(const void*)w8339, "roadknown.js:11 pay"},
{(const void*)w8404, "roadhand.js:23 ask"},
{(const void*)w8439, "roadhand.js:148 soonAt"},
{(const void*)w8490, "traffic.js:80 yields"},
{(const void*)w8563, "figure.js:41 sitdrink"},
{(const void*)w8620, "figure.js:99 wai"},
{(const void*)w8782, "roadyard.js:49 need"},
{(const void*)w8823, "stationroom.js:42 scare"},
{(const void*)w8830, "stationroom.js:52 function"},
{(const void*)w8839, "stationkinds.js:21 cols"},
{(const void*)w8867, "stationkinds.js:110 function"},
{(const void*)w8888, "roadstop.js:80 front"},
{(const void*)w8943, "roadstop.js:185 function"},
{(const void*)w8995, "stationwild.js:7 ride3"},
{(const void*)g8999, "stationrest.js:28 function"}, {(const void*)w8999, "stationrest.js:28 function"},
{(const void*)w9056, "stationplays.js:98 function"},
{(const void*)w9065, "stationplays.js:105 when"},
{(const void*)g9075, "stationplays.js:109 function"}, {(const void*)w9075, "stationplays.js:109 function"},
{(const void*)w9123, "stationlife.js:17 hx4"},
{(const void*)f9191, "stationlife.js:115 shut3"},
{(const void*)f9267, "stationlife.js:213 at15"},
{(const void*)w9270, "stationlife.js:217 function"},
{(const void*)w9397, "roadherd.js:17 function"},
{(const void*)w9401, "roadherd.js:22 function"},
{(const void*)w9428, "carlines.js:71 closePath"},
{(const void*)w9448, "paint.js:77 function"},
{(const void*)w9694, "roadage.js:113 function"},
{(const void*)w9793, "cloudpaint.js:180 rad"},
{(const void*)w9833, "weather.js:53 film"},
{(const void*)w9922, "wild.js:83 P15"},
{(const void*)w9979, "weatherview.js:55 things"},
{(const void*)w10119, "shopthings.js:130 head2"},
{(const void*)w10181, "shopwrecks.js:107 key"},
{(const void*)w10222, "roadpaint.js:8 path2"},
{(const void*)w10255, "light.js:148 S6"},
{(const void*)w10293, "roadview.js:68 firm"},
{(const void*)w10364, "alpssights.js:12 palm2"},
{(const void*)w10502, "alpsland.js:25 share"},
{(const void*)w10523, "alpsland.js:69 middle"},
{(const void*)w10609, "alpslittles.js:85 skirack"},
{(const void*)w10699, "nevadaview.js:163 diner"},
{(const void*)w10752, "nevadaview.js:266 longhorns"},
{(const void*)w10777, "nevadaview.js:287 stall"},
{(const void*)w10806, "nevadaland.js:4 reservoir"},
{(const void*)w10976, "nevadasights.js:51 slotgate"},
{(const void*)w10997, "nevadasights.js:79 function"},
{(const void*)w11096, "nevadalittles.js:22 function"},
{(const void*)w11340, "africaplants.js:25 reed"},
{(const void*)f11345, "africaplants.js:29 h4"},
{(const void*)w11379, "africahouses.js:10 spot"},
{(const void*)w11391, "africalittles.js:11 sees"},
{(const void*)w11406, "africalittles.js:33 each"},
{(const void*)w11474, "africalittles.js:80 brassband"},
{(const void*)w11480, "africalittles.js:85 nightgrill"},
{(const void*)w11523, "africaview.js:33 lodge"},
{(const void*)w11544, "africaview.js:54 ferry"},
{(const void*)w11585, "africaview.js:160 function"},
{(const void*)w11613, "stalls.js:22 function"},
{(const void*)w11675, "africamarket.js:44 mats"},
{(const void*)w11739, "asiaview.js:60 mid3"},
{(const void*)w11869, "asiaview.js:426 function"},
{(const void*)w12071, "africaplaces.js:176 coralruins"},
{(const void*)f12074, "africaplaces.js:180 teeth"},
{(const void*)w12077, "africaplaces.js:182 function"},
{(const void*)w12098, "africaplaces.js:209 function"},
{(const void*)w12099, "africaplaces.js:211 honeystand"},
{(const void*)w12207, "asiabazaar.js:23 function"},
{(const void*)w12238, "asiabazaar.js:55 function"},
{(const void*)w12259, "asiabazaar.js:82 function"},
{(const void*)w12348, "floridaview.js:57 function"},
{(const void*)f12407, "floridaview.js:199 g"},
{(const void*)w12426, "floridaview.js:227 guardtower"},
{(const void*)w12463, "floridaview.js:264 gator"},
{(const void*)f12504, "floridaview.js:354 mat5"},
{(const void*)w12505, "floridaview.js:359 B5"},
{(const void*)w12626, "floridaplaces.js:231 crawler"},
{(const void*)w12629, "floridaplaces.js:233 padrow"},
{(const void*)w12645, "floridaplaces.js:245 stiltcabin"},
{(const void*)w12714, "floridacity.js:48 yachtrow"},
{(const void*)w12736, "florida.js:26 snow"},
{(const void*)w12935, "moontown.js:73 lamp5"},
{(const void*)w13037, "mooncity.js:196 function"},
{(const void*)w13072, "moonlockview.js:20 vents"},
{(const void*)w13265, "japankit.js:10 function"},
{(const void*)w13539, "japanlittles.js:31 diamond"},
{(const void*)w13551, "japanlittles.js:53 mirror"},
{(const void*)w13564, "japanlittles.js:64 routesign"},
{(const void*)w13577, "japanlittles.js:79 monkwalk"},
{(const void*)w13726, "japan.js:94 species"},
{(const void*)w13762, "stamps.js:24 function"},
{(const void*)f13844, "roofs.js:13 tone3"},
{(const void*)f13871, "roofs.js:66 h4"},
{(const void*)w13878, "roofs.js:103 function"},
{(const void*)w13893, "gallery.js:5 near9"},
{(const void*)w13941, "rails.js:78 lamp8"},
{(const void*)w14006, "sites.js:74 seat"},
{(const void*)w14104, "sites.js:229 function"},
{(const void*)w14134, "alive.js:11 function"},
{(const void*)w14158, "backs.js:7 florida"},
{(const void*)w14353, "moon.js:152 function"},
{(const void*)w14462, "moon.js:235 function"},
{(const void*)w14481, "form3.js:11 lum"},
{(const void*)w14561, "loose.js:23 aside2"},
{(const void*)w14567, "loose.js:40 constructor"},
{(const void*)w14614, "wetland.js:6 function"},
{(const void*)w14677, "scene.js:113 ready"},
{(const void*)w14700, "scene.js:154 function"},
{(const void*)f14731, "scene.js:176 keep4"},
{(const void*)w14941, "scene.js:412 function"},
{(const void*)w14949, "scene.js:423 function"},
{(const void*)w14969, "sky.js:35 got"},
{(const void*)w15095, "traffic.js:131 nose"},
{(const void*)w15168, "traffic.js:268 back"},
{(const void*)w15171, "traffic.js:272 lid"},
{(const void*)w15185, "traffic.js:288 first"},
{(const void*)w15271, "traffic.js:443 ustape"},
{(const void*)w15316, "traffic.js:510 function"},
{(const void*)w15416, "traffic.js:669 lid"},
{(const void*)w15446, "eight.js:79 bonnet"},
{(const void*)w15458, "eight.js:215 draw"},
{(const void*)f15491, "eight.js:577 knob2"},
{(const void*)w15575, "young.js:417 bonnet"},
{(const void*)w15640, "street.js:110 rear"},
{(const void*)w15657, "street.js:286 front"},
{(const void*)w15752, "icons.js:543 front"},
{(const void*)w15770, "tells.js:5 pump"},
{(const void*)w15920, "hoods.js:28 two7"},
{(const void*)w15992, "out.js:6 function"},
{(const void*)w16044, "fleet.js:6 function"},
{(const void*)f16058, "maker.js:18 air"}, {(const void*)w16058, "maker.js:18 air"},
{(const void*)w16086, "mirror.js:21 function"},
{(const void*)w16089, "mirror.js:24 end"},
{(const void*)w16097, "rows.js:4 widthOf"},
{(const void*)w16347, "view.js:73 function"},
{(const void*)w16359, "view.js:82 function"},
{(const void*)w16399, "view.js:171 farSpot"},
{(const void*)w16565, "cab.js:38 unlike"},
{(const void*)f16630, "scene.js:87 m3"},
{(const void*)w16802, "scene.js:638 climbs"},
{(const void*)w16823, "crash.js:12 constructor"},
{(const void*)w16905, "strip.js:4 ease11"},
{(const void*)w16919, "strip.js:24 function"},
{(const void*)w17033, "garage.js:69 naming"},
{(const void*)w17171, "surroundlife.js:8 work"},
{(const void*)w17181, "surroundlife.js:19 function"},
{(const void*)w17209, "surroundlife.js:48 function"},
{(const void*)w17221, "surroundlife.js:60 function"},
{(const void*)w17245, "surroundlife.js:86 function"},
{(const void*)w17267, "surroundlife.js:109 function"},
{(const void*)w17314, "surroundlife.js:159 function"},
{(const void*)w17315, "surroundlife.js:160 function"},
{(const void*)w17332, "surroundlife.js:177 function"},
{(const void*)w17356, "surroundlife.js:200 function"},
{(const void*)w17395, "surround.js:6 up4"},
{(const void*)w17478, "surround.js:120 function"},
{(const void*)w17541, "surround.js:176 constructor"},
{(const void*)w17577, "surround.js:229 function"},
{(const void*)w17599, "surround.js:257 takes_"},
{(const void*)w17636, "station.js:47 function"},
{(const void*)w17638, "station.js:62 function"},
{(const void*)g17711, "station.js:205 bedOn"}, {(const void*)w17711, "station.js:205 bedOn"},
{(const void*)w17719, "station.js:216 breeze"},
{(const void*)f17997, "venue.js:107 q_"}, {(const void*)w17997, "venue.js:107 q_"},
{(const void*)f18003, "venue.js:108 lamp8"},
{(const void*)w18080, "roaddock.js:24 function"},
{(const void*)w18194, "tour.js:186 function"},
{(const void*)w18326, "pad.js:39 poll"},
{(const void*)w18449, "story.js:175 then"},
{(const void*)w18451, "story.js:179 log"},
{(const void*)w18462, "story.js:208 ask"},
{(const void*)w18488, "story.js:249 none"},
{(const void*)w18531, "story.js:318 ask"},
{(const void*)w18554, "story.js:353 tease"},
{(const void*)w18685, "career.js:113 faultCost"},
{(const void*)w18714, "career.js:209 die"},
{(const void*)w18855, "career.js:491 ok"},
{(const void*)w18887, "career.js:500 ok"},
{(const void*)w18940, "career.js:559 function"},
{(const void*)w18953, "career.js:570 check"},
{(const void*)w18978, "career.js:596 scenelater"},
{(const void*)w18991, "career.js:618 function"},
{(const void*)w19001, "career.js:629 stage"},
{(const void*)w19031, "career.js:665 roadSky"},
{(const void*)w19144, "career.js:1006 function"},
{(const void*)w19169, "career.js:1016 function"},
{(const void*)w19198, "career.js:1036 function"},
{(const void*)w19270, "careerrun.js:54 tick"},
{(const void*)w19325, "shoprudy.js:61 function"},
{(const void*)w19354, "shoprudy.js:72 function"},
{(const void*)w19387, "shopcar.js:55 sparks2"},
{(const void*)w19454, "shopollie.js:1 host"},
{(const void*)w19528, "shopollie.js:101 function"},
{(const void*)w19529, "shopollie.js:102 function"},
{(const void*)w19536, "shopollie.js:103 function"},
{(const void*)w19597, "shopollie.js:180 at"},
{(const void*)w19644, "shophome.js:1 OWNED"},
{(const void*)w19819, "shophome.js:133 at"},
{(const void*)w19918, "shopshed.js:94 loader"},
{(const void*)w19983, "shopshed.js:244 eased"},
{(const void*)w19987, "shoppaint.js:6 close2"},
{(const void*)w20006, "shopacts.js:169 function"},
{(const void*)w20068, "shoplife.js:29 at"},
{(const void*)w20083, "shoplife.js:35 function"},
{(const void*)w20166, "shopvoice.js:40 function"},
{(const void*)w20267, "shop.js:56 h"},
{(const void*)w20405, "shopdeal.js:50 back"},
{(const void*)w20407, "shopdeal.js:53 props"},
{(const void*)w20484, "shopfilm.js:40 open"},
{(const void*)f20546, "firstplaces.js:92 out10"},
{(const void*)w20821, "lastweek.js:91 shine"},
{(const void*)w20822, "lastweek.js:91 function"},
{(const void*)w20837, "weekcard.js:33 cup3"},
{(const void*)w20870, "weekcard.js:84 function"},
{(const void*)w21030, "weekcard.js:191 function"},
{(const void*)w21049, "weekcard.js:209 X"},
{(const void*)w21230, "storyart.js:131 function"},
{(const void*)w21250, "storyart.js:138 inspect"},
{(const void*)w21326, "storyart.js:185 finger"},
{(const void*)w21367, "storyart.js:196 live"},
{(const void*)w21408, "storyart.js:211 function"},
{(const void*)w21435, "storyart.js:221 function"},
{(const void*)w21529, "careerview.js:14 h3"},
{(const void*)w21562, "careerview.js:96 function"},
{(const void*)w21577, "careerview.js:119 function"},
{(const void*)w21579, "careerview.js:122 race"},
{(const void*)w21650, "careerview.js:198 function"},
{(const void*)w21692, "careerview.js:250 function"},
{(const void*)w21856, "main.js:272 lampDown"},
{(const void*)w21872, "main.js:287 burnable"},
{(const void*)w21962, "main.js:366 function"},
{(const void*)w22027, "main.js:413 race"},
{(const void*)w22057, "main.js:444 function"},
{(const void*)w22113, "main.js:489 function"},
{(const void*)w22123, "main.js:497 keep3"},
{(const void*)w22208, "makerwork.js:4 wake5"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
